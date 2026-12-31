#include "game.hpp"
// fittings 9368
Value f28(Value w_7583, Value t_7584, double a2_7585, double b_7586, Value K_7587) { Globals& G = *now_; if (missing(K_7587)) K_7587 = ({ const Value t331[] = {w_7583, t_7584}; call(G.kitOf2_326, undefined, t331, uint32_t(2)); }); 
Value l_7588 = Value(array()); double len2_7589 = ({ Value t332 = get(t_7584, NM(75), SITE(230)); (num(t332) - num(get(t_7584, NM(77), SITE(231)))); });
if ((len2_7589 > 180.0)) {
(void)({ Value t333 = get(K_7587, NM(104), SITE(232)); double t334 = Jmin((num(get(K_7587, NM(104), SITE(233))) * 0.5), (len2_7589 * 0.5)); f29(t333, t334, listed({get(K_7587, NM(105), SITE(234))}), TX(53), a2_7585, t_7584, len2_7589, b_7586, l_7588); });
}
(void)({ Value t335 = get(K_7587, NM(106), SITE(235)); f29(t335, Jmin(64.0, (len2_7589 * 0.32)), listed({Value((-1.0)), Value(1.0)}), TX(54), a2_7585, t_7584, len2_7589, b_7586, l_7588); });
(void)({ Value t336 = get(K_7587, NM(107), SITE(236)); f29(t336, 25.0, listed({Value((-1.0)), Value(1.0)}), TX(55), a2_7585, t_7584, len2_7589, b_7586, l_7588); });
return l_7588;
}
// function 10290
Value w99(const Call& c) { Globals& G = *now_; (void)c;   const double mid5_8097 = num(c.fn->held_()[0]); Box* y02_8009 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value leafy_8005 = c.fn->held_()[2];  Value p_8105 = c[0]; 
return (truthy(({ Value t1032 = element(p_8105, 0.0); f91(t1032, element(p_8105, 1.0), y02_8009, leafy_8005); })) ? p_8105 : listed({({ const Value t1030[] = {element(p_8105, 0.0), Value(mid5_8097), Value(0.12)}; call(G.mix3_225, undefined, t1030, uint32_t(3)); }), Value(({ Value t1031 = y02_8009->v; Jmax(num(t1031), num(element(p_8105, 1.0))); }))}));
}
// quadraticCurveTo 10496
Value w114(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;  Box* cur_8194 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own9_8191 = c.fn->held_()[1]; Box* M7_8192 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* subs_8193 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value a2_8239 = c[0]; Value b_8240 = c[1]; Value x_8241 = c[2]; Value y_8242 = c[3]; 
Value o_8243 = ({ Value t1159; t1159 = ({ const Value t1160 = cur_8194->v; if (t1160.none()) goto L1158; element(t1160, (num(lengthOf(cur_8194->v, SITE(801))) - 1.0)); }); L1158: t1159; });
if (truthy(o_8243)) {
{
Value m3_8244 = f106(self, a2_8239, b_8240, M7_8192); Value e_8245 = f106(self, x_8241, y_8242, M7_8192);
if (({ Value t1161 = lengthOf(cur_8194->v, SITE(802)); less(t1161, Value(G.MOST3_409), 0); })) {
for (Walk t1162(listed({Value(0.33), Value(0.67), Value(1.0)})); t1162.next();) { Value t_8246 = t1162.now();
(void)({ const Value t1163 = cur_8194->v; ({ const Value t1164[] = {({ const Value t1165 = listed({Value(0.0), Value(1.0)}); ({ const Value t1166[] = {Value(function(w115, "", 1, {t_8246, o_8243, m3_8244, e_8245}, 2))}; invoke(t1165, NM(16), SITE(803), t1166, uint32_t(1)); }); })}; invoke(t1163, NM(2), SITE(804), t1164, uint32_t(1)); }); });
}
} else {
(void)({ const double t1167 = 1.0; set(cur_8194->v, NM(233), Value(t1167), SITE(805)); t1167; });
}
(void)({ const double t1168 = 1.0; set(cur_8194->v, NM(15), Value(t1168), SITE(806)); t1168; });
}
} else {
(void)f107(self, x_8241, y_8242, Value(1.0), cur_8194, subs_8193, M7_8192);
}
(void)({ const Value t1169 = get(own9_8191, NM(227), SITE(807)); ({ const Value t1170[] = {self, a2_8239, b_8240, x_8241, y_8242}; invoke(t1169, NM(241), SITE(808), t1170, uint32_t(5)); }); });
return undefined;
}
// driftOf 11587
Value f176(Value K_8695) { Globals& G = *now_; 
if (!truthy(get(K_8695, NM(144), SITE(1307)))) {
return Value(0.0);
}
Value d_8696 = ({ const Value t1971 = G.DRIFT_484; ({ const Value t1972[] = {get(K_8695, NM(144), SITE(1308))}; invoke(t1971, NM(191), SITE(1309), t1972, uint32_t(1)); }); });
if (!truthy(d_8696)) {
(void)({ const Value t1973 = G.DRIFT_484; ({ const Value t1974[] = {get(K_8695, NM(144), SITE(1310)), (d_8696 = made(SHAPE(27), {get(K_8695, NM(148), SITE(1311)), Value(0.0)}))}; invoke(t1973, NM(194), SITE(1312), t1974, uint32_t(2)); }); });
}
if (({ Value t1975 = get(K_8695, NM(148), SITE(1313)); !equal(t1975, get(d_8696, NM(147), SITE(1314))); })) {
{
(void)({ const Value t1976 = d_8696; const Value t1978 = get(t1976, NM(7), SITE(1315)); const double t1979 = (num(t1978) - ({ double t1983 = (num(({ const Value t1980 = get(get(K_8695, NM(145), SITE(1316)), NM(288), SITE(1317)); truthy(t1980) ? t1980 : Value(0.0); })) * 0.22); (t1983 * num(({ const Value t1981[] = {Value(({ Value t1982 = get(K_8695, NM(148), SITE(1318)); (num(t1982) - num(get(d_8696, NM(147), SITE(1319)))); })), Value(0.0), Value(0.5)}; call(G.clamp4_224, undefined, t1981, uint32_t(3)); }))); })); set(t1976, NM(7), Value(t1979), SITE(1320)); t1979; });
(void)({ Value t1985 = d_8696; ({ const Value t1984 = get(K_8695, NM(148), SITE(1321)); set(t1985, NM(147), t1984, SITE(1322)); t1984; }); });
}
}
return get(d_8696, NM(7), SITE(1323));
}
// function 12343
Value w209(const Call& c) { (void)c;     Value v_9063 = c[0]; Value e_9064 = c[1]; 
return Value((num(v_9063) * num(element(listed({Value(0.78), Value(0.88), Value(0.84)}), e_9064))));
}
// tempAt 20348
double f437(Value s2_10424, Value h4_10425, Value t_10426, Value w_10427, Box* day0_9861, Box* of3_9907, Box* land2_9855, Box* blend4_9897, Box* REG_9856, Box* find2_9893, Box* EDGE6_9896, Box* here3_9892, Box* journeys9_9863, Box* JOURNEYS_9857, Box* seed2_9853, Box* N8_9871, Box* chapters_9865, Box* build9_9889) { Globals& G = *now_; 
double day17_10428 = Jmod(num(add(day0_9861->v, Value((num(t_10426) / 24.0)))), 365.0); Value dry6_10429 = f432(s2_10424, Value(function(w438, "", 1, {}, 2)), blend4_9897, REG_9856, find2_9893, EDGE6_9896, here3_9892, journeys9_9863, JOURNEYS_9857, seed2_9853, N8_9871, chapters_9865, build9_9889); Value warm16_10430 = f432(s2_10424, Value(function(w439, "", 1, {}, 2)), blend4_9897, REG_9856, find2_9893, EDGE6_9896, here3_9892, journeys9_9863, JOURNEYS_9857, seed2_9853, N8_9871, chapters_9865, build9_9889); Value sea_10431 = f432(s2_10424, Value(function(w440, "", 1, {}, 2)), blend4_9897, REG_9856, find2_9893, EDGE6_9896, here3_9892, journeys9_9863, JOURNEYS_9857, seed2_9853, N8_9871, chapters_9865, build9_9889); Value clim_10432 = ({ const Value t5487 = get(land2_9855->v, NM(525), SITE(3553)); truthy(t5487) ? t5487 : listed({Value(9.0), Value(9.5)}); });
double season5_10433 = ({ Value t5491 = element(clim_10432, 0.0); (num(t5491) - ({ double t5490 = ({ Value t5488 = element(clim_10432, 1.0); (num(t5488) * std::cos(((((day17_10428 - 20.0) / 365.0) * 2.0) * G.PI2_759))); }); (t5490 * num(({ const Value t5489[] = {Value(1.0), Value(0.65), sea_10431}; call(G.mix3_225, undefined, t5489, uint32_t(3)); }))); })); }); double daily_10434 = ({ double t5497 = ({ double t5496 = ({ double t5494 = (-std::cos(({ double t5492 = (((Jmod(num(t_10426), 24.0) - 3.0) / 24.0) * 2.0); (t5492 * G.PI2_759); }))); (t5494 * num(({ const Value t5493[] = {Value(4.5), Value(9.0), dry6_10429}; call(G.mix3_225, undefined, t5493, uint32_t(3)); }))); }); (t5496 * num(({ const Value t5495[] = {Value(1.0), Value(0.55), sea_10431}; call(G.mix3_225, undefined, t5495, uint32_t(3)); }))); }); (t5497 * (1.0 - (0.6 * num(get(w_10427, NM(201), SITE(3554)))))); });
double T5_10435 = ({ double t5499 = ({ Value t5498 = add(add(Value(season5_10433), warm16_10430), Value(daily_10434)); (num(t5498) - (0.0065 * num(h4_10425))); }); (t5499 - (2.5 * num(get(w_10427, NM(128), SITE(3555))))); });
return ((T5_10435 > 3.0) ? (T5_10435 - ((0.8 * (T5_10435 - 3.0)) * num(({ const Value t5500[] = {h4_10425, Value((num(({ const Value t5501[] = {land2_9855->v, Value(day17_10428)}; call(G.snowAt_771, undefined, t5501, uint32_t(2)); })) - 160.0)), add(({ const Value t5502[] = {land2_9855->v, Value(day17_10428)}; call(G.snowAt_771, undefined, t5502, uint32_t(2)); }), Value(120.0))}; call(G.ease_227, undefined, t5500, uint32_t(3)); })))) : T5_10435);
}
// ride2 20596
Value f467(Value o_10592, Value to_10593, double acc_10594, double top3_10595, Value kind3_10596, Value dt_10597) { Globals& G = *now_; 
if (({ Value t5606 = get(o_10592, NM(546), SITE(3622)); equal(t5606, ({ 0.0; undefined; })); })) {
(void)({ const double t5608 = ({ const double t5607 = 0.0; set(o_10592, NM(547), Value(t5607), SITE(3623)); t5607; }); set(o_10592, NM(546), Value(t5608), SITE(3624)); t5608; });
}
(void)({ const Value t5610 = o_10592; Value t5609 = get(t5610, NM(548), SITE(3625)); if (t5609.none()) { t5609 = Value(0.0); set(t5610, NM(548), t5609, SITE(3626)); } t5609; });
if (!less(dt_10597, Value(0.0), 1)) {
return undefined;
}
{
double most_10606 = (0.13 * num(({ const Value t5611 = get(o_10592, NM(182), SITE(3627)); !t5611.none() ? t5611 : Value(14.0); })));
if ((std::fabs(num(({ const Value t5612 = get(o_10592, NM(545), SITE(3628)); truthy(t5612) ? t5612 : Value(0.0); }))) > most_10606)) {
{
(void)({ const double t5613 = (Jsign(num(get(o_10592, NM(545), SITE(3629)))) * most_10606); set(o_10592, NM(545), Value(t5613), SITE(3630)); t5613; });
(void)({ const Value t5614 = null; set(o_10592, NM(501), t5614, SITE(3631)); t5614; });
}
}
}
Value C6_10598 = get(o_10592, NM(501), SITE(3632));
if (truthy(({ const Value t5621 = ({ const Value t5619 = ({ const Value t5618 = ({ const Value t5615 = C6_10598; !truthy(t5615) ? t5615 : Value(!truthy(get(C6_10598, NM(122), SITE(3633)))); }); !truthy(t5618) ? t5618 : Value((({ Value t5617 = get(C6_10598, NM(549), SITE(3634)); (num(t5617) * num(({ const Value t5616 = get(o_10592, NM(545), SITE(3635)); truthy(t5616) ? t5616 : Value(0.0); }))); }) <= 0.0)); }); !truthy(t5619) ? t5619 : Value((std::fabs(num(get(C6_10598, NM(549), SITE(3636)))) > 0.0001)); }); !truthy(t5621) ? t5621 : Value((std::fabs(({ Value t5620 = get(C6_10598, NM(7), SITE(3637)); (num(t5620) - num(get(o_10592, NM(53), SITE(3638)))); })) > 1e-7)); }))) {
(void)({ const double t5622 = 0.4; set(o_10592, NM(399), Value(t5622), SITE(3639)); t5622; });
} else {
if (less(get(o_10592, NM(399), SITE(3640)), Value(0.0), 1)) {
(void)({ const Value t5623 = o_10592; const Value t5625 = get(t5623, NM(399), SITE(3641)); const double t5626 = (num(t5625) - num(dt_10597)); set(t5623, NM(399), Value(t5626), SITE(3642)); t5626; });
}
}
if (less(get(o_10592, NM(399), SITE(3643)), Value(0.0), 1)) {
(void)(to_10593 = ({ 0.0; undefined; }));
}
bool free4_10599 = ({ Value t5627 = to_10593; equal(t5627, ({ 0.0; undefined; })); });
if (truthy(({ const Value t5642 = ({ const Value t5639 = ({ const Value t5637 = ({ const Value t5633 = ({ const Value t5631 = ({ const Value t5629 = ({ const bool t5628 = !truthy(C6_10598); t5628 ? Value(t5628) : get(C6_10598, NM(122), SITE(3644)); }); truthy(t5629) ? t5629 : Value(!equal(get(C6_10598, NM(488), SITE(3645)), Value(free4_10599))); }); truthy(t5631) ? t5631 : Value((!free4_10599 && (std::fabs(({ Value t5630 = get(C6_10598, NM(522), SITE(3646)); (num(t5630) - num(to_10593)); })) > 0.004))); }); truthy(t5633) ? t5633 : Value(({ Value t5632 = kind3_10596; less(t5632, get(C6_10598, NM(56), SITE(3647)), 1); })); }); truthy(t5637) ? t5637 : Value(((!free4_10599 && (({ Value t5634 = get(C6_10598, NM(550), SITE(3648)); (num(t5634) - num(get(C6_10598, NM(147), SITE(3649)))); }) > 0.5)) && (({ double t5635 = top3_10595; (t5635 > (num(get(C6_10598, NM(13), SITE(3650))) * 1.25)); }) || ({ double t5636 = acc_10594; (t5636 > (num(get(C6_10598, NM(551), SITE(3651))) * 1.25)); })))); }); truthy(t5639) ? t5639 : Value((std::fabs(({ Value t5638 = get(C6_10598, NM(7), SITE(3652)); (num(t5638) - num(get(o_10592, NM(53), SITE(3653)))); })) > 0.000001)); }); truthy(t5642) ? t5642 : Value((std::fabs(({ Value t5641 = get(C6_10598, NM(549), SITE(3654)); (num(t5641) - num(({ const Value t5640 = get(o_10592, NM(545), SITE(3655)); truthy(t5640) ? t5640 : Value(0.0); }))); })) > 0.000001)); }))) {
{
Value goal_10607 = (free4_10599 ? ({ Value t5644 = get(o_10592, NM(53), SITE(3656)); add(t5644, Value((num(({ const Value t5643 = get(o_10592, NM(545), SITE(3657)); truthy(t5643) ? t5643 : Value(0.0); })) * 0.4))); }) : to_10593); double d_10608 = ({ double t5645 = (num(goal_10607) - num(get(o_10592, NM(53), SITE(3658)))); (t5645 * G.LANE2_799); });
if (((((std::fabs(d_10608) < 0.004) && (std::fabs(num(({ const Value t5646 = get(o_10592, NM(545), SITE(3659)); truthy(t5646) ? t5646 : Value(0.0); }))) < 0.002)) && (std::fabs(num(get(o_10592, NM(546), SITE(3660)))) < 0.002)) && (std::fabs(num(get(o_10592, NM(547), SITE(3661)))) < 0.01))) {
{
(void)({ const Value t5647 = goal_10607; set(o_10592, NM(53), t5647, SITE(3662)); t5647; });
(void)({ const double t5651 = ({ const double t5650 = ({ const double t5649 = ({ const double t5648 = 0.0; set(o_10592, NM(548), Value(t5648), SITE(3663)); t5648; }); set(o_10592, NM(547), Value(t5649), SITE(3664)); t5649; }); set(o_10592, NM(546), Value(t5650), SITE(3665)); t5650; }); set(o_10592, NM(545), Value(t5651), SITE(3666)); t5651; });
(void)({ const Value t5652 = null; set(o_10592, NM(501), t5652, SITE(3667)); t5652; });
return undefined;
}
}
if (truthy(({ const Value t5654 = C6_10598; !truthy(t5654) ? t5654 : Value(({ Value t5653 = get(C6_10598, NM(56), SITE(3668)); less(t5653, kind3_10596, 1); })); }))) {
{
(void)(kind3_10596 = get(C6_10598, NM(56), SITE(3669)));
(void)(acc_10594 = ({ double t5655 = acc_10594; Jmax(t5655, num(get(C6_10598, NM(551), SITE(3670)))); }));
(void)(top3_10595 = ({ double t5656 = top3_10595; Jmax(t5656, num(get(C6_10598, NM(13), SITE(3671)))); }));
}
}
(void)(C6_10598 = ({ const Value t5659 = ({ double t5657 = acc_10594; double t5658 = top3_10595; f466(o_10592, d_10608, Value(t5657), t5658, kind3_10596); }); set(o_10592, NM(501), t5659, SITE(3672)); t5659; }));
(void)({ Value t5661 = C6_10598; ({ const double t5660 = acc_10594; set(t5661, NM(551), Value(t5660), SITE(3673)); t5660; }); });
(void)({ Value t5663 = C6_10598; ({ const double t5662 = top3_10595; set(t5663, NM(13), Value(t5662), SITE(3674)); t5662; }); });
(void)({ Value t5665 = C6_10598; ({ const Value t5664 = to_10593; set(t5665, NM(522), t5664, SITE(3675)); t5664; }); });
(void)({ const Value t5666 = goal_10607; set(C6_10598, NM(552), t5666, SITE(3676)); t5666; });
(void)({ const bool t5667 = free4_10599; set(C6_10598, NM(488), Value(t5667), SITE(3677)); t5667; });
(void)({ Value t5669 = C6_10598; ({ const Value t5668 = kind3_10596; set(t5669, NM(56), t5668, SITE(3678)); t5668; }); });
(void)({ Value t5671 = C6_10598; ({ const Value t5670 = get(o_10592, NM(53), SITE(3679)); set(t5671, NM(237), t5670, SITE(3680)); t5670; }); });
(void)({ const double t5672 = 0.0; set(C6_10598, NM(147), Value(t5672), SITE(3681)); t5672; });
}
}
Value p0_10600 = get(o_10592, NM(546), SITE(3682)); Value w0_10601 = ({ const Value t5673 = get(o_10592, NM(548), SITE(3683)); truthy(t5673) ? t5673 : Value(0.0); }); Value x02_10602 = get(o_10592, NM(53), SITE(3684)); Value v0_10603 = ({ const Value t5674 = get(o_10592, NM(545), SITE(3685)); truthy(t5674) ? t5674 : Value(0.0); });
(void)({ const Value t5675 = C6_10598; const Value t5677 = get(t5675, NM(147), SITE(3686)); const Value t5678 = add(t5677, dt_10597); set(t5675, NM(147), t5678, SITE(3687)); t5678; });
if (({ Value t5679 = get(C6_10598, NM(147), SITE(3688)); less(t5679, get(C6_10598, NM(550), SITE(3689)), 3); })) {
{
(void)({ const Value t5680 = get(C6_10598, NM(552), SITE(3690)); set(o_10592, NM(53), t5680, SITE(3691)); t5680; });
(void)({ const double t5683 = ({ const double t5682 = ({ const double t5681 = 0.0; set(o_10592, NM(547), Value(t5681), SITE(3692)); t5681; }); set(o_10592, NM(546), Value(t5682), SITE(3693)); t5682; }); set(o_10592, NM(545), Value(t5683), SITE(3694)); t5683; });
}
} else {
{
const Value t5686 = listOf(({ const Value t5684[] = {C6_10598, Value(({ Value t5685 = get(C6_10598, NM(147), SITE(3695)); (num(t5685) / num(get(C6_10598, NM(550), SITE(3696)))); }))}; call(G.at2_810, undefined, t5684, uint32_t(2)); })); Value x_10609 = element(t5686, 0.0); Value v_10610 = element(t5686, 1.0); Value a2_10611 = element(t5686, 2.0); Value j_10612 = element(t5686, 3.0);
(void)({ const Value t5688 = ({ Value t5687 = get(C6_10598, NM(237), SITE(3697)); add(t5687, Value((num(x_10609) / G.LANE2_799))); }); set(o_10592, NM(53), t5688, SITE(3698)); t5688; });
(void)({ const double t5689 = (num(v_10610) / G.LANE2_799); set(o_10592, NM(545), Value(t5689), SITE(3699)); t5689; });
(void)({ const double t5690 = std::atan((num(a2_10611) / G.G3_798)); set(o_10592, NM(546), Value(t5690), SITE(3700)); t5690; });
(void)({ const Value t5692 = ({ const Value t5691[] = {a2_10611, j_10612}; call(G.tipOf_811, undefined, t5691, uint32_t(2)); }); set(o_10592, NM(547), t5692, SITE(3701)); t5692; });
}
}
double w_10604 = ((num(get(o_10592, NM(546), SITE(3702))) - num(p0_10600)) / num(dt_10597)); Value k_10605 = ({ const Value t5693[] = {({ const Value t5694[] = {Value(w_10604), Value((num(w0_10601) - (G.HAND_805 * num(dt_10597)))), add(w0_10601, Value((G.HAND_805 * num(dt_10597))))}; call(G.clamp4_224, undefined, t5694, uint32_t(3)); }), Value((-G.MAX_804)), Value(G.MAX_804)}; call(G.clamp4_224, undefined, t5693, uint32_t(3)); });
(void)({ const Value t5695 = k_10605; set(o_10592, NM(548), t5695, SITE(3703)); t5695; });
if ((std::fabs((num(k_10605) - w_10604)) > 0.02)) {
{
(void)({ const Value t5696 = k_10605; set(o_10592, NM(547), t5696, SITE(3704)); t5696; });
(void)({ const Value t5697 = add(p0_10600, Value((num(k_10605) * num(dt_10597)))); set(o_10592, NM(546), t5697, SITE(3705)); t5697; });
(void)({ const Value t5700 = add(v0_10603, Value((({ double t5699 = ({ double t5698 = G.G3_798; (t5698 * std::tan(num(get(o_10592, NM(546), SITE(3706))))); }); (t5699 / G.LANE2_799); }) * num(dt_10597)))); set(o_10592, NM(545), t5700, SITE(3707)); t5700; });
(void)({ const Value t5701 = add(x02_10602, Value(((num(add(v0_10603, get(o_10592, NM(545), SITE(3708)))) / 2.0) * num(dt_10597)))); set(o_10592, NM(53), t5701, SITE(3709)); t5701; });
(void)({ const bool t5702 = true; set(C6_10598, NM(122), Value(t5702), SITE(3710)); t5702; });
return undefined;
}
}
(void)({ Value t5704 = C6_10598; ({ const Value t5703 = get(o_10592, NM(53), SITE(3711)); set(t5704, NM(7), t5703, SITE(3712)); t5703; }); });
(void)({ Value t5706 = C6_10598; ({ const Value t5705 = get(o_10592, NM(545), SITE(3713)); set(t5706, NM(549), t5705, SITE(3714)); t5705; }); });
return undefined;
}
// function 21343
Value w499(const Call& c) { (void)c;     Value x_10870 = c[0]; 
return x_10870;
}
// veil 29163
Value w735(const Call& c) { (void)c;   const bool fine_12183 = truthy(c.fn->held_()[0]); Box* c2_12170 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value top3_12192 = c[0]; Value t11012 = c[1]; if (t11012.undef()) t11012 = Value(0.26); Value low9_12193 = t11012; Value t11013 = c[2]; if (t11013.undef()) t11013 = Value(0.0); Value hi_12194 = t11013; 
if (!fine_12183) {
return undefined;
}
Value g_12195 = ({ const Value t11014 = c2_12170->v; ({ const Value t11015[] = {Value(0.0), top3_12192, Value(0.0), Value(0.0)}; invoke(t11014, NM(280), SITE(7199), t11015, uint32_t(4)); }); });
(void)({ const Value t11016 = g_12195; ({ const Value t11017[] = {Value(0.0), glue({TX(607), hi_12194, TX(21)})}; invoke(t11016, NM(43), SITE(7200), t11017, uint32_t(2)); }); });
(void)({ const Value t11018 = g_12195; ({ const Value t11019[] = {Value(0.34), TX(541)}; invoke(t11018, NM(43), SITE(7201), t11019, uint32_t(2)); }); });
(void)({ const Value t11020 = g_12195; ({ const Value t11021[] = {Value(0.45), TX(503)}; invoke(t11020, NM(43), SITE(7202), t11021, uint32_t(2)); }); });
(void)({ const Value t11022 = g_12195; ({ const Value t11023[] = {Value(1.0), glue({TX(608), low9_12193, TX(21)})}; invoke(t11022, NM(43), SITE(7203), t11023, uint32_t(2)); }); });
(void)({ const Value t11024 = g_12195; set(c2_12170->v, NM(25), t11024, SITE(7204)); t11024; });
(void)({ const Value t11025 = c2_12170->v; invoke(t11025, NM(176), SITE(7205), nullptr, uint32_t(0)); });
return undefined;
}
// function 29304
Value w743(const Call& c) { (void)c;   Box* c2_12201 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value al_12216 = c.fn->held_()[1]; Box* A3_12236 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value K_12208 = c.fn->held_()[3]; const Value f3_12280 = c.fn->held_()[4];  Value g_12281 = c[0]; 
Value k_12282 = c2_12201->v;
(void)(A3_12236->v = (equal(g_12281, c2_12201->v) ? al_12216 : Value(1.0)));
(void)(c2_12201->v = g_12281);
(void)({ const Value t11281 = K_12208; ({ const Value t11282[] = {g_12281}; invoke(t11281, NM(126), SITE(7327), t11282, uint32_t(1)); }); });
(void)call(f3_12280, undefined, nullptr, uint32_t(0));
(void)(c2_12201->v = k_12282);
(void)({ const Value t11283 = K_12208; ({ const Value t11284[] = {k_12282}; invoke(t11283, NM(126), SITE(7328), t11284, uint32_t(1)); }); });
return undefined;
}
// function 30572
Value w778(const Call& c) { (void)c;   const Value c2_12597 = c.fn->held_()[0];   
return ({ const Value t12349 = c2_12597; invoke(t12349, NM(176), SITE(8017), nullptr, uint32_t(0)); });
}
// drawRoom 31063
Value w792(const Call& c) { Globals& G = *now_; (void)c;     Value K_12714 = c[0]; Value B13_12715 = c[1]; Value T5_12716 = c[2]; Value R4_12717 = c[3]; const Value t12562 = c[4]; needObject(t12562); Value t12563 = get(t12562, NM(131), SITE(8172)); if (t12563.undef()) t12563 = Value(1.0); Value seed2_12718 = t12563; Value t12564 = get(t12562, NM(818), SITE(8173)); if (t12564.undef()) t12564 = null; Value live3_12719 = t12564; Value t12565 = get(t12562, NM(155), SITE(8174)); if (t12565.undef()) t12565 = Value(array()); Value people9_12720 = t12565; Value box10_12721 = get(t12562, NM(107), SITE(8175)); 
const Value t12566 = K_12714; needObject(t12566); Value c2_12722 = get(t12566, NM(154), SITE(8176)); Value css12_12723 = get(t12566, NM(248), SITE(8177)); Value mixc17_12724 = get(t12566, NM(249), SITE(8178)); Value L3_12725 = get(t12566, NM(186), SITE(8179)); Value p_12726 = f785(R4_12717, seed2_12718); Value land2_12727 = get(get(get(K_12714, NM(144), SITE(8180)), NM(78), SITE(8181)), NM(49), SITE(8182)); Value n3_12728 = ({ const Value t12567[] = {get(L3_12725, NM(218), SITE(8183)), ({ const Value t12568 = get(R4_12717, NM(219), SITE(8184)); truthy(t12568) ? t12568 : Value(0.0); })}; call(G.max6_1201, undefined, t12567, uint32_t(2)); }); Value q2_12729 = ({ const Value t12569[] = {get(B13_12715, NM(250), SITE(8185)), Value(9.0), Value(13.5)}; call(G.ease3_1208, undefined, t12569, uint32_t(3)); }); Value W9_12730 = get(R4_12717, NM(284), SITE(8186)); const Value t12570 = listOf(get(R4_12717, NM(886), SITE(8187))); Value dx_12731 = element(t12570, 0.0); Value dw_12732 = element(t12570, 1.0); Value dh_12733 = element(t12570, 2.0); Value t12571 = element(t12570, 3.0); if (t12571.undef()) t12571 = TX(684); Value kind3_12734 = t12571; Value G17_12735 = ({ const Value t12572 = element(G.GOODS_1212, land2_12727); truthy(t12572) ? t12572 : get(G.GOODS_1212, NM(565), SITE(8188)); }); Value r_12736 = Value(function(w793, "r", 0, {seed2_12718}, 2)); Value al_12737 = get(c2_12722, NM(45), SITE(8189));
Value I2_12738 = Value(function(w794, "I2", 1, {T5_12716, n3_12728}, 2)); Value wall5_12740 = ({ const Value t12573 = get(R4_12717, NM(356), SITE(8190)); truthy(t12573) ? t12573 : listed({Value(206.0), Value(196.0), Value(172.0)}); }); Value wood4_12741 = ({ const Value t12574 = get(R4_12717, NM(651), SITE(8191)); truthy(t12574) ? t12574 : listed({Value(128.0), Value(98.0), Value(70.0)}); });
if (less(n3_12728, Value(0.03), 1)) {
{
Value S37_12750 = ({ const Value t12575[] = {Value(22.6)}; call(box10_12721, undefined, t12575, uint32_t(1)); });
for (Walk t12576(({ Arr* t12578 = array(2); spread(t12578, W9_12730); t12578->push(listed({dx_12731, Value(0.0), dw_12732})); Value{t12578}; })); t12576.next();) { const Value t12577 = listOf(t12576.now()); Value x_12751 = element(t12577, 0.0); Value w_12752 = element(t12577, 2.0);
{
Value g_12753 = ({ const Value t12579 = c2_12722; ({ const Value t12580[] = {Value(0.0), ({ const Value t12581 = B13_12715; ({ const Value t12582[] = {Value(0.0), x_12751}; invoke(t12581, NM(256), SITE(8192), t12582, uint32_t(2)); }); }), Value(0.0), ({ const Value t12583 = S37_12750; ({ const Value t12584[] = {Value(0.0), x_12751}; invoke(t12583, NM(256), SITE(8193), t12584, uint32_t(2)); }); })}; invoke(t12579, NM(280), SITE(8194), t12580, uint32_t(4)); }); });
(void)({ const Value t12585 = g_12753; ({ const Value t12586[] = {Value(0.0), glue({TX(685), Value((0.42 * num(n3_12728))), TX(21)})}; invoke(t12585, NM(43), SITE(8195), t12586, uint32_t(2)); }); });
(void)({ const Value t12587 = g_12753; ({ const Value t12588[] = {Value(1.0), TX(686)}; invoke(t12587, NM(43), SITE(8196), t12588, uint32_t(2)); }); });
(void)({ const Value t12589 = g_12753; set(c2_12722, NM(25), t12589, SITE(8197)); t12589; });
(void)({ const Value t12590 = c2_12722; invoke(t12590, NM(174), SITE(8198), nullptr, uint32_t(0)); });
(void)({ const Value t12591 = c2_12722; ({ const Value t12592[] = {({ const Value t12593 = B13_12715; ({ const Value t12594[] = {x_12751}; invoke(t12593, NM(108), SITE(8199), t12594, uint32_t(1)); }); }), ({ const Value t12595 = B13_12715; ({ const Value t12596[] = {Value(0.0), x_12751}; invoke(t12595, NM(256), SITE(8200), t12596, uint32_t(2)); }); })}; invoke(t12591, NM(181), SITE(8201), t12592, uint32_t(2)); }); });
(void)({ const Value t12597 = c2_12722; ({ const Value t12598[] = {({ const Value t12599 = B13_12715; ({ const Value t12600[] = {add(x_12751, w_12752)}; invoke(t12599, NM(108), SITE(8202), t12600, uint32_t(1)); }); }), ({ const Value t12601 = B13_12715; ({ const Value t12602[] = {Value(0.0), add(x_12751, w_12752)}; invoke(t12601, NM(256), SITE(8203), t12602, uint32_t(2)); }); })}; invoke(t12597, NM(180), SITE(8204), t12598, uint32_t(2)); }); });
(void)({ const Value t12603 = c2_12722; ({ const Value t12604[] = {({ const Value t12605 = S37_12750; ({ const Value t12606[] = {add(add(x_12751, w_12752), Value(0.5))}; invoke(t12605, NM(108), SITE(8205), t12606, uint32_t(1)); }); }), ({ const Value t12607 = S37_12750; ({ const Value t12608[] = {Value(0.0), add(x_12751, w_12752)}; invoke(t12607, NM(256), SITE(8206), t12608, uint32_t(2)); }); })}; invoke(t12603, NM(180), SITE(8207), t12604, uint32_t(2)); }); });
(void)({ const Value t12609 = c2_12722; ({ const Value t12610[] = {({ const Value t12611 = S37_12750; ({ const Value t12612[] = {Value((num(x_12751) - 0.5))}; invoke(t12611, NM(108), SITE(8208), t12612, uint32_t(1)); }); }), ({ const Value t12613 = S37_12750; ({ const Value t12614[] = {Value(0.0), x_12751}; invoke(t12613, NM(256), SITE(8209), t12614, uint32_t(2)); }); })}; invoke(t12609, NM(180), SITE(8210), t12610, uint32_t(2)); }); });
(void)({ const Value t12615 = c2_12722; invoke(t12615, NM(176), SITE(8211), nullptr, uint32_t(0)); });
}
}
}
}
for (Walk t12616(({ Arr* t12618 = array(2); spread(t12618, W9_12730); t12618->push(listed({dx_12731, Value(0.0), dw_12732, dh_12733})); Value{t12618}; })); t12616.next();) { const Value t12617 = listOf(t12616.now()); Value x_12754 = element(t12617, 0.0); Value y_12755 = element(t12617, 1.0); Value w_12756 = element(t12617, 2.0); Value h4_12757 = element(t12617, 3.0);
{
(void)({ const Value t12619 = B13_12715; ({ const Value t12620[] = {x_12754, y_12755, w_12756, h4_12757, ({ const Value t12621 = T5_12716; ({ const Value t12622[] = {listed({Value(54.0), Value(66.0), Value(74.0)})}; invoke(t12621, NM(663), SITE(8212), t12622, uint32_t(1)); }); }), Value(false)}; invoke(t12619, NM(229), SITE(8213), t12620, uint32_t(6)); }); });
(void)({ const Value t12623 = B13_12715; ({ const Value t12624[] = {x_12754, y_12755, w_12756, h4_12757, ({ const Value t12625 = T5_12716; ({ const Value t12626[] = {Value(0.95)}; invoke(t12625, NM(329), SITE(8214), t12626, uint32_t(1)); }); }), Value(false)}; invoke(t12623, NM(229), SITE(8215), t12624, uint32_t(6)); }); });
}
}
if (less(q2_12729, Value(0.01), 1)) {
{
(void)({ const Value t12627 = c2_12722; invoke(t12627, NM(31), SITE(8216), nullptr, uint32_t(0)); });
(void)({ const Value t12628 = c2_12722; invoke(t12628, NM(174), SITE(8217), nullptr, uint32_t(0)); });
for (Walk t12629(({ Arr* t12631 = array(2); spread(t12631, W9_12730); t12631->push(listed({dx_12731, Value(0.0), dw_12732, dh_12733})); Value{t12631}; })); t12629.next();) { const Value t12630 = listOf(t12629.now()); Value x_12774 = element(t12630, 0.0); Value y_12775 = element(t12630, 1.0); Value w_12776 = element(t12630, 2.0); Value h4_12777 = element(t12630, 3.0);
(void)({ const Value t12632 = c2_12722; ({ const Value t12633[] = {({ const Value t12634 = B13_12715; ({ const Value t12635[] = {x_12774}; invoke(t12634, NM(108), SITE(8218), t12635, uint32_t(1)); }); }), ({ const Value t12636 = B13_12715; ({ const Value t12637[] = {add(y_12775, h4_12777), x_12774}; invoke(t12636, NM(256), SITE(8219), t12637, uint32_t(2)); }); }), Value((num(w_12776) * num(get(B13_12715, NM(250), SITE(8220))))), Value((num(h4_12777) * num(get(B13_12715, NM(250), SITE(8221)))))}; invoke(t12632, NM(229), SITE(8222), t12633, uint32_t(4)); }); });
}
(void)({ const Value t12638 = c2_12722; invoke(t12638, NM(305), SITE(8223), nullptr, uint32_t(0)); });
(void)({ const double t12639 = (num(al_12737) * num(q2_12729)); set(c2_12722, NM(45), Value(t12639), SITE(8224)); t12639; });
Value Z6_12758 = ({ const Value t12640[] = {get(G.IN_1209, NM(356), SITE(8225))}; call(box10_12721, undefined, t12640, uint32_t(1)); }); Value S37_12759 = ({ const Value t12641[] = {Value((num(get(G.IN_1209, NM(356), SITE(8226))) - 0.25))}; call(box10_12721, undefined, t12641, uint32_t(1)); }); Value H6_12760 = get(R4_12717, NM(197), SITE(8227)); Value a2_12761 = get(R4_12717, NM(120), SITE(8228)); Value b_12762 = get(R4_12717, NM(121), SITE(8229));
(void)({ Value t12642 = listed({listed({Z6_12758, a2_12761, Value(0.0)}), listed({Z6_12758, b_12762, Value(0.0)}), listed({Z6_12758, b_12762, H6_12760}), listed({Z6_12758, a2_12761, H6_12760})}); f797(t12642, f796(wall5_12740, undefined, css12_12723, I2_12738, T5_12716, n3_12728), c2_12722); });
(void)({ Value t12644 = listed({listed({B13_12715, a2_12761, Value(0.0)}), listed({B13_12715, b_12762, Value(0.0)}), listed({Z6_12758, b_12762, Value(0.0)}), listed({Z6_12758, a2_12761, Value(0.0)})}); f797(t12644, f796(({ const Value t12643 = get(R4_12717, NM(439), SITE(8230)); truthy(t12643) ? t12643 : listed({Value(150.0), Value(144.0), Value(132.0)}); }), undefined, css12_12723, I2_12738, T5_12716, n3_12728), c2_12722); });
(void)({ Value t12647 = listed({listed({B13_12715, a2_12761, H6_12760}), listed({B13_12715, b_12762, H6_12760}), listed({Z6_12758, b_12762, H6_12760}), listed({Z6_12758, a2_12761, H6_12760})}); f797(t12647, f796(({ const Value t12645 = wall5_12740; ({ const Value t12646[] = {Value(function(w799, "", 1, {}, 2))}; invoke(t12645, NM(16), SITE(8231), t12646, uint32_t(1)); }); }), undefined, css12_12723, I2_12738, T5_12716, n3_12728), c2_12722); });
(void)({ Value t12650 = listed({listed({B13_12715, a2_12761, Value(0.0)}), listed({Z6_12758, a2_12761, Value(0.0)}), listed({Z6_12758, a2_12761, H6_12760}), listed({B13_12715, a2_12761, H6_12760})}); f797(t12650, f796(({ const Value t12648 = wall5_12740; ({ const Value t12649[] = {Value(function(w800, "", 1, {}, 2))}; invoke(t12648, NM(16), SITE(8232), t12649, uint32_t(1)); }); }), undefined, css12_12723, I2_12738, T5_12716, n3_12728), c2_12722); });
(void)({ Value t12653 = listed({listed({B13_12715, b_12762, Value(0.0)}), listed({Z6_12758, b_12762, Value(0.0)}), listed({Z6_12758, b_12762, H6_12760}), listed({B13_12715, b_12762, H6_12760})}); f797(t12653, f796(({ const Value t12651 = wall5_12740; ({ const Value t12652[] = {Value(function(w801, "", 1, {}, 2))}; invoke(t12651, NM(16), SITE(8233), t12652, uint32_t(1)); }); }), undefined, css12_12723, I2_12738, T5_12716, n3_12728), c2_12722); });
if (equal(get(R4_12717, NM(891), SITE(8234)), TX(687))) {
(void)({ const Value t12654 = Z6_12758; ({ const Value t12655[] = {({ const Value t12656 = global(NM(169), SITE(8235)); ({ const Value t12657[] = {made(SHAPE(12), {Value(std::floor(((num(b_12762) - num(a2_12761)) / 1.4)))}), Value(function(w802, "", 2, {a2_12761, H6_12760}, 2))}; invoke(t12656, NM(125), SITE(8236), t12657, uint32_t(2)); }); }), Value(0.8), Value(0.3)}; invoke(t12654, NM(261), SITE(8237), t12655, uint32_t(3)); }); });
} else {
if (equal(get(R4_12717, NM(891), SITE(8238)), TX(93))) {
{
{ Value x_12789 = a2_12761; Box* e_12790 = box(Value(0.0));
for (bool t12658 = false;; t12658 = true) { if (t12658) { e_12790 = box(e_12790->v); (void)(x_12789 = add(x_12789, Value(0.8)));
(e_12790->v = Value((num(e_12790->v) + 1.0)));
 } if (!less(x_12789, b_12762, 0)) break;
(void)({ const Value t12659 = Z6_12758; ({ const Value t12660[] = {x_12789, Value(0.0), Value(0.78), H6_12760, f796(({ const Value t12661 = wall5_12740; ({ const Value t12662[] = {Value(function(w803, "", 1, {r_12736, Value(reinterpret_cast<uint64_t>(e_12790), 0)}, 2))}; invoke(t12661, NM(16), SITE(8239), t12662, uint32_t(1)); }); }), undefined, css12_12723, I2_12738, T5_12716, n3_12728), Value(false)}; invoke(t12659, NM(229), SITE(8240), t12660, uint32_t(6)); }); });
} }
}
} else {
if (equal(get(R4_12717, NM(891), SITE(8241)), TX(43))) {
{ double e_12792 = 0.0;
for (; (e_12792 < 3.0); (e_12792 = (e_12792 + 1.0))) {
{
(void)({ const Value t12664 = c2_12722; invoke(t12664, NM(174), SITE(8242), nullptr, uint32_t(0)); });
{ Value x_12793 = add(a2_12761, Value((e_12792 * 0.13))); double i_12794 = 0.0;
for (; less(x_12793, b_12762, 0); (void)(x_12793 = add(x_12793, Value(0.42))), (i_12794 = (i_12794 + 1.0))) {
{
double g_12795 = ({ double t12667 = (0.12 + (0.1 * num(({ const Value t12666[] = {Value(71.0), Value(i_12794), Value(e_12792)}; call(r_12736, undefined, t12666, uint32_t(3)); })))); (t12667 * num(get(Z6_12758, NM(250), SITE(8243)))); }); double y_12796 = ({ double t12669 = (num(H6_12760) - 0.1); (t12669 - (0.42 * num(({ const Value t12668[] = {Value(72.0), Value(i_12794), Value(e_12792)}; call(r_12736, undefined, t12668, uint32_t(3)); })))); });
(void)({ const Value t12670 = c2_12722; ({ const Value t12671[] = {add(({ const Value t12672 = Z6_12758; ({ const Value t12673[] = {x_12793}; invoke(t12672, NM(108), SITE(8244), t12673, uint32_t(1)); }); }), Value(g_12795)), ({ const Value t12674 = Z6_12758; ({ const Value t12675[] = {Value(y_12796), x_12793}; invoke(t12674, NM(256), SITE(8245), t12675, uint32_t(2)); }); })}; invoke(t12670, NM(181), SITE(8246), t12671, uint32_t(2)); }); });
(void)({ const Value t12676 = c2_12722; ({ const Value t12677[] = {({ const Value t12678 = Z6_12758; ({ const Value t12679[] = {x_12793}; invoke(t12678, NM(108), SITE(8247), t12679, uint32_t(1)); }); }), ({ const Value t12680 = Z6_12758; ({ const Value t12681[] = {Value(y_12796), x_12793}; invoke(t12680, NM(256), SITE(8248), t12681, uint32_t(2)); }); }), Value(g_12795), Value(0.0), Value(7.0)}; invoke(t12676, NM(190), SITE(8249), t12677, uint32_t(5)); }); });
}
} }
(void)({ const Value t12683 = f796(({ Value t12682 = listed({listed({Value(78.0), Value(124.0), Value(70.0)}), listed({Value(98.0), Value(142.0), Value(80.0)}), listed({Value(66.0), Value(106.0), Value(72.0)})}); element(t12682, e_12792); }), undefined, css12_12723, I2_12738, T5_12716, n3_12728); set(c2_12722, NM(25), t12683, SITE(8250)); t12683; });
(void)({ const Value t12684 = c2_12722; invoke(t12684, NM(176), SITE(8251), nullptr, uint32_t(0)); });
}
} }
}
}
}
Value heap5_12764 = ({ const Value t12685 = G17_12735; ({ const Value t12686[] = {Value(function(w804, "", 0, {}, 2))}; invoke(t12685, NM(16), SITE(8252), t12686, uint32_t(1)); }); });

for (Walk t12687(get(p_12726, NM(890), SITE(8253))); t12687.next();) { Value u_12823 = t12687.now();
{
const Value t12688 = u_12823; needObject(t12688); Value x_12824 = get(t12688, NM(7), SITE(8254)); Value w_12825 = get(t12688, NM(4), SITE(8255)); Value k_12826 = get(t12688, NM(158), SITE(8256));
if (equal(k_12826, TX(683))) {
{
(void)({ const Value t12689 = S37_12759; ({ const Value t12690[] = {Value((num(add(x_12824, Value((num(w_12825) / 2.0)))) - 0.5)), Value(0.0), Value(1.0), Value(2.1), f796(listed({Value(112.0), Value(96.0), Value(80.0)}), undefined, css12_12723, I2_12738, T5_12716, n3_12728)}; invoke(t12689, NM(229), SITE(8257), t12690, uint32_t(5)); }); });
(void)({ const Value t12691 = S37_12759; ({ const Value t12692[] = {Value((num(add(x_12824, Value((num(w_12825) / 2.0)))) - 0.3)), Value(1.75), Value(0.6), Value(0.2), f796(listed({Value(226.0), Value(222.0), Value(206.0)}), undefined, css12_12723, I2_12738, T5_12716, n3_12728), Value(false)}; invoke(t12691, NM(229), SITE(8258), t12692, uint32_t(6)); }); });
(void)({ const Value t12693 = S37_12759; ({ const Value t12694[] = {add(add(x_12824, Value((num(w_12825) / 2.0))), Value(0.36)), Value(1.0), Value(0.05), f796(listed({Value(210.0), Value(200.0), Value(160.0)}), undefined, css12_12723, I2_12738, T5_12716, n3_12728)}; invoke(t12693, NM(246), SITE(8259), t12694, uint32_t(4)); }); });
}
} else {
if (equal(k_12826, TX(680))) {
{
(void)({ const Value t12695 = S37_12759; ({ const Value t12696[] = {x_12824, Value(0.0), w_12825, Value(2.15), f796(listed({Value(92.0), Value(98.0), Value(104.0)}), undefined, css12_12723, I2_12738, T5_12716, n3_12728)}; invoke(t12695, NM(229), SITE(8260), t12696, uint32_t(5)); }); });
(void)({ const Value t12697 = S37_12759; ({ const Value t12698[] = {add(x_12824, Value(0.05)), Value(0.22), Value((num(w_12825) - 0.1)), Value(1.66), ({ const Value t12699[] = {listed({Value(214.0), Value(232.0), Value(240.0)}), Value((0.72 + (0.28 * num(n3_12728))))}; call(css12_12723, undefined, t12699, uint32_t(2)); }), Value(false)}; invoke(t12697, NM(229), SITE(8261), t12698, uint32_t(6)); }); });
(void)({ Value t12700 = add(x_12824, Value(0.05)); double t12701 = (num(w_12825) - 0.1); f809(S37_12759, t12700, 0.24, t12701, 1.62, 5.0, add(get(u_12823, NM(140), SITE(8262)), Value(40.0)), Value(1.0), r_12736, heap5_12764); });
(void)f806(1.12, heap5_12764, c2_12722, G17_12735, css12_12723, I2_12738, T5_12716, n3_12728);
(void)({ const Value t12702 = S37_12759; ({ const Value t12703[] = {x_12824, Value(1.9), w_12825, Value(0.25), f796(get(T5_12716, NM(892), SITE(8263)), undefined, css12_12723, I2_12738, T5_12716, n3_12728), Value(false)}; invoke(t12702, NM(229), SITE(8264), t12703, uint32_t(6)); }); });
(void)({ const Value t12704 = S37_12759; ({ const Value t12705[] = {listed({listed({listed({add(x_12824, Value((num(w_12825) / 2.0))), Value(0.2)}), listed({add(x_12824, Value((num(w_12825) / 2.0))), Value(1.88)})}), listed({listed({Value((num(add(x_12824, Value((num(w_12825) / 2.0)))) - 0.07)), Value(0.8)}), listed({Value((num(add(x_12824, Value((num(w_12825) / 2.0)))) - 0.07)), Value(1.25)})}), listed({listed({add(add(x_12824, Value((num(w_12825) / 2.0))), Value(0.07)), Value(0.8)}), listed({add(add(x_12824, Value((num(w_12825) / 2.0))), Value(0.07)), Value(1.25)})})}), Value(1.0), Value(0.75)}; invoke(t12704, NM(261), SITE(8265), t12705, uint32_t(3)); }); });
(void)({ const Value t12706 = glue({TX(688), Value((0.1 + (0.1 * num(n3_12728)))), TX(21)}); set(c2_12722, NM(25), t12706, SITE(8266)); t12706; });
(void)({ const Value t12707 = c2_12722; ({ const Value t12708[] = {({ const Value t12709 = S37_12759; ({ const Value t12710[] = {x_12824}; invoke(t12709, NM(108), SITE(8267), t12710, uint32_t(1)); }); }), ({ const Value t12711 = S37_12759; ({ const Value t12712[] = {Value(2.1), x_12824}; invoke(t12711, NM(256), SITE(8268), t12712, uint32_t(2)); }); }), Value((num(w_12825) * num(get(S37_12759, NM(250), SITE(8269))))), Value((2.1 * num(get(S37_12759, NM(250), SITE(8270)))))}; invoke(t12707, NM(44), SITE(8271), t12708, uint32_t(4)); }); });
}
} else {
if (equal(k_12826, TX(681))) {
{
(void)({ const Value t12713 = S37_12759; ({ const Value t12714[] = {x_12824, Value(0.0), w_12825, Value(0.9), f796(wood4_12741, undefined, css12_12723, I2_12738, T5_12716, n3_12728)}; invoke(t12713, NM(229), SITE(8272), t12714, uint32_t(5)); }); });
(void)({ const Value t12715 = S37_12759; ({ const Value t12716[] = {add(x_12824, Value(0.12)), Value(0.9), Value(0.55), Value(0.62), f796(listed({Value(54.0), Value(56.0), Value(60.0)}), undefined, css12_12723, I2_12738, T5_12716, n3_12728)}; invoke(t12715, NM(229), SITE(8273), t12716, uint32_t(5)); }); });
(void)({ const Value t12717 = S37_12759; ({ const Value t12718[] = {add(x_12824, Value(0.2)), Value(1.28), Value(0.38), Value(0.16), ({ const Value t12719[] = {listed({Value(255.0), Value(190.0), Value(96.0)}), Value(0.9)}; call(css12_12723, undefined, t12719, uint32_t(2)); }), Value(false)}; invoke(t12717, NM(229), SITE(8274), t12718, uint32_t(6)); }); });
(void)({ const Value t12720 = S37_12759; ({ const Value t12721[] = {add(x_12824, Value(0.28)), Value(0.92), Value(0.1), Value(0.12), f796(listed({Value(236.0), Value(232.0), Value(220.0)}), undefined, css12_12723, I2_12738, T5_12716, n3_12728), Value(false)}; invoke(t12720, NM(229), SITE(8275), t12721, uint32_t(6)); }); });
{ double e_12828 = 0.0;
for (; (e_12828 < 4.0); (e_12828 = (e_12828 + 1.0))) {
(void)({ const Value t12723 = S37_12759; ({ const Value t12724[] = {({ Value t12725 = add(x_12824, Value(0.78)); add(t12725, Value((double(i32(e_12828) & i32(1.0)) * 0.13))); }), Value((0.9 + (double(i32(e_12828) >> (u32(1.0) & 31)) * 0.13))), Value(0.11), Value(0.12), f796(listed({Value(232.0), Value(226.0), Value(210.0)}), undefined, css12_12723, I2_12738, T5_12716, n3_12728), Value(false)}; invoke(t12723, NM(229), SITE(8276), t12724, uint32_t(6)); }); });
} }
(void)({ const Value t12726 = S37_12759; ({ const Value t12727[] = {add(x_12824, Value(0.05)), Value(1.6), Value((num(w_12825) - 0.1)), Value(0.4), f796(listed({Value(44.0), Value(40.0), Value(38.0)}), undefined, css12_12723, I2_12738, T5_12716, n3_12728)}; invoke(t12726, NM(229), SITE(8277), t12727, uint32_t(5)); }); });
Value drink_12827 = ({ const Value t12729 = ({ const Value t12728[] = {get(K_12714, NM(144), SITE(8278)), get(K_12714, NM(77), SITE(8279)), TX(681)}; call(G.wordAt_307, undefined, t12728, uint32_t(3)); }); truthy(t12729) ? t12729 : (equal(land2_12727, TX(35)) ? TX(689) : (equal(land2_12727, TX(136)) ? TX(690) : TX(691))); });
(void)({ const Value t12730 = S37_12759; ({ const Value t12731[] = {drink_12827, add(x_12824, Value((num(w_12825) / 2.0))), Value(1.7), ({ const Value t12732[] = {drink_12827, Value((num(w_12825) - 0.15)), Value(0.26)}; call(G.fitOf_316, undefined, t12732, uint32_t(3)); }), TX(692), Value(700.0), TX(11)}; invoke(t12730, NM(37), SITE(8280), t12731, uint32_t(7)); }); });
if (less(get(S37_12759, NM(250), SITE(8281)), Value(12.0), 1)) {
{
(void)({ const Value t12733 = c2_12722; invoke(t12733, NM(31), SITE(8282), nullptr, uint32_t(0)); });
{ double e_12829 = 0.0;
for (; (e_12829 < 3.0); (e_12829 = (e_12829 + 1.0))) {
{
Value t_12830 = ({ Value t12735 = get(K_12714, NM(148), SITE(8283)); f60(t12735, 0.4, e_12829, Value(3.0), undefined); });
(void)({ const double t12737 = ({ double t12736 = ((num(al_12737) * num(q2_12729)) * 0.3); (t12736 * (1.0 - num(t_12830))); }); set(c2_12722, NM(45), Value(t12737), SITE(8284)); t12737; });
(void)({ const Value t12738 = S37_12759; ({ const Value t12739[] = {({ Value t12742 = add(x_12824, Value(0.33)); add(t12742, Value((0.05 * num(({ const Value t12740[] = {Value(({ double t12741 = (num(t_12830) * 7.0); (t12741 + e_12829); }))}; call(G.sin6_1203, undefined, t12740, uint32_t(1)); }))))); }), Value((1.05 + (num(t_12830) * 0.5))), Value((0.05 + (0.06 * num(t_12830)))), listed({Value(236.0), Value(240.0), Value(240.0)})}; invoke(t12738, NM(246), SITE(8285), t12739, uint32_t(4)); }); });
}
} }
(void)({ const Value t12743 = c2_12722; invoke(t12743, NM(38), SITE(8286), nullptr, uint32_t(0)); });
}
}
}
} else {
if (equal(k_12826, TX(682))) {
{
(void)({ const Value t12744 = S37_12759; ({ const Value t12745[] = {add(x_12824, Value(0.05)), Value(0.0), Value((num(w_12825) - 0.1)), Value(1.75), f796(wood4_12741, undefined, css12_12723, I2_12738, T5_12716, n3_12728)}; invoke(t12744, NM(229), SITE(8287), t12745, uint32_t(5)); }); });
{ double e_12831 = 0.0;
for (; (e_12831 < 4.0); (e_12831 = (e_12831 + 1.0))) {
{ double g_12832 = 0.0;
for (; (g_12832 < 4.0); (g_12832 = (g_12832 + 1.0))) {
(void)({ const Value t12748 = S37_12759; ({ const Value t12749[] = {({ Value t12751 = add(x_12824, Value(0.1)); add(t12751, Value((({ double t12750 = g_12832; (t12750 * (num(w_12825) - 0.2)); }) / 4.0))); }), Value((0.2 + (e_12831 * 0.38))), Value((((num(w_12825) - 0.2) / 4.0) - 0.03)), Value(0.3), f796((less(({ const Value t12753[] = {get(u_12823, NM(140), SITE(8289)), Value(e_12831), Value(g_12832)}; call(r_12736, undefined, t12753, uint32_t(3)); }), Value(0.5), 0) ? listed({Value(226.0), Value(220.0), Value(202.0)}) : element(G17_12735, double(i32((num(({ const Value t12752[] = {Value(e_12831), Value(g_12832), get(u_12823, NM(140), SITE(8288))}; call(r_12736, undefined, t12752, uint32_t(3)); })) * 7.0)) | i32(0.0)))), undefined, css12_12723, I2_12738, T5_12716, n3_12728), Value(false)}; invoke(t12748, NM(229), SITE(8290), t12749, uint32_t(6)); }); });
} }
} }
}
} else {
{
bool till2_12833 = equal(k_12826, TX(679)); double y02_12834 = (till2_12833 ? 1.05 : 0.08); double h4_12835 = (till2_12833 ? 1.1 : 1.95);
(void)({ const Value t12754 = S37_12759; ({ const Value t12755[] = {x_12824, Value((till2_12833 ? 0.0 : 0.0)), w_12825, Value((till2_12833 ? 0.95 : 2.06)), f796(wood4_12741, undefined, css12_12723, I2_12738, T5_12716, n3_12728)}; invoke(t12754, NM(229), SITE(8291), t12755, uint32_t(5)); }); });
if (till2_12833) {
(void)({ const Value t12756 = S37_12759; ({ const Value t12757[] = {x_12824, Value(1.0), w_12825, Value(1.2), f796(({ const Value t12758 = wood4_12741; ({ const Value t12759[] = {Value(function(w810, "", 1, {}, 2))}; invoke(t12758, NM(16), SITE(8292), t12759, uint32_t(1)); }); }), undefined, css12_12723, I2_12738, T5_12716, n3_12728), Value(false)}; invoke(t12756, NM(229), SITE(8293), t12757, uint32_t(6)); }); });
}
(void)({ Value t12760 = add(x_12824, Value(0.03)); double t12761 = (num(w_12825) - 0.06); f809(S37_12759, t12760, y02_12834, t12761, h4_12835, (till2_12833 ? 4.0 : 5.0), add(get(u_12823, NM(140), SITE(8294)), Value(20.0)), Value(till2_12833), r_12736, heap5_12764); });
(void)f806(MISSING, heap5_12764, c2_12722, G17_12735, css12_12723, I2_12738, T5_12716, n3_12728);
(void)({ const Value t12762 = S37_12759; ({ const Value t12763[] = {({ const Value t12766 = ({ const Value t12764 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t12765[] = {Value(0.0), Value((till2_12833 ? 4.0 : 5.0))}; invoke(t12764, NM(226), SITE(8295), t12765, uint32_t(2)); }); }); ({ const Value t12767[] = {Value(function(w811, "", 1, {x_12824, Value(y02_12834), Value(h4_12835), Value(till2_12833), w_12825}, 2))}; invoke(t12766, NM(16), SITE(8296), t12767, uint32_t(1)); }); }), Value(0.7), Value(0.4)}; invoke(t12762, NM(261), SITE(8297), t12763, uint32_t(3)); }); });
}
}
}
}
}
}
}
Value high4_12768 = ({ const Value t12768[] = {Value((num(H6_12760) - 0.28)), Value(2.5)}; call(G.min6_1200, undefined, t12768, uint32_t(2)); }); Value cx_12769 = ({ Value t12769 = get(p_12726, NM(887), SITE(8298)); add(t12769, Value((num(get(p_12726, NM(77), SITE(8299))) * 0.4))); }); Value Q4_12770 = listed({({ const Value t12770 = Z6_12758; ({ const Value t12771[] = {cx_12769}; invoke(t12770, NM(108), SITE(8300), t12771, uint32_t(1)); }); }), ({ const Value t12772 = Z6_12758; ({ const Value t12773[] = {high4_12768, cx_12769}; invoke(t12772, NM(256), SITE(8301), t12773, uint32_t(2)); }); })}); double hr_12771 = Jmod(num(get(get(K_12714, NM(146), SITE(8302)), NM(147), SITE(8303))), 24.0);
if (less(H6_12760, Value(2.55), 1)) {
{
(void)({ const Value t12774 = Z6_12758; ({ const Value t12775[] = {cx_12769, high4_12768, Value(0.2), f796(listed({Value(236.0), Value(234.0), Value(224.0)}), undefined, css12_12723, I2_12738, T5_12716, n3_12728)}; invoke(t12774, NM(246), SITE(8304), t12775, uint32_t(4)); }); });
(void)({ const Value t12776 = f796(listed({Value(40.0), Value(40.0), Value(44.0)}), undefined, css12_12723, I2_12738, T5_12716, n3_12728); set(c2_12722, NM(173), t12776, SITE(8305)); t12776; });
(void)({ const Value t12778 = ({ const Value t12777[] = {Value(0.8), Value((0.035 * num(get(Z6_12758, NM(250), SITE(8306)))))}; call(G.max6_1201, undefined, t12777, uint32_t(2)); }); set(c2_12722, NM(177), t12778, SITE(8307)); t12778; });
(void)({ const Value t12779 = c2_12722; invoke(t12779, NM(174), SITE(8308), nullptr, uint32_t(0)); });
for (Walk t12780(listed({listed({Value((hr_12771 / 12.0)), Value(0.1)}), listed({Value(Jmod(hr_12771, 1.0)), Value(0.155)})})); t12780.next();) { const Value t12781 = listOf(t12780.now()); Value ang_12838 = element(t12781, 0.0); Value l_12839 = element(t12781, 1.0);
{
(void)({ const Value t12782 = c2_12722; ({ Arr* t12783 = array(1); spread(t12783, Q4_12770); const Value t12783r = invoke(t12782, NM(181), SITE(8309), t12783->a, uint32_t(t12783->n)); keep(t12783); t12783r; }); });
(void)({ const Value t12784 = c2_12722; ({ const Value t12785[] = {({ Value t12789 = element(Q4_12770, 0.0); add(t12789, Value(({ double t12788 = (num(({ const Value t12786[] = {Value(({ double t12787 = (num(ang_12838) * 2.0); (t12787 * num(G.PI6_1206)); }))}; call(G.sin6_1203, undefined, t12786, uint32_t(1)); })) * num(l_12839)); (t12788 * num(get(Z6_12758, NM(250), SITE(8310)))); }))); }), Value(({ Value t12793 = element(Q4_12770, 1.0); (num(t12793) - ({ double t12792 = (num(({ const Value t12790[] = {Value(({ double t12791 = (num(ang_12838) * 2.0); (t12791 * num(G.PI6_1206)); }))}; call(G.cos6_1204, undefined, t12790, uint32_t(1)); })) * num(l_12839)); (t12792 * num(get(Z6_12758, NM(250), SITE(8311)))); })); }))}; invoke(t12784, NM(180), SITE(8312), t12785, uint32_t(2)); }); });
}
}
(void)({ const Value t12794 = c2_12722; invoke(t12794, NM(178), SITE(8313), nullptr, uint32_t(0)); });
}
}
if (less(H6_12760, Value(2.7), 1)) {
{
Value tx_12840 = ({ Value t12795 = get(p_12726, NM(889), SITE(8314)); add(t12795, Value((num(get(p_12726, NM(77), SITE(8315))) * 0.2))); }); double f3_12841 = double(i32((num(get(K_12714, NM(148), SITE(8316))) * 0.7)) | i32(0.0));
(void)({ const Value t12796 = S37_12759; ({ const Value t12797[] = {Value((num(tx_12840) - 0.5)), Value((num(H6_12760) - 0.8)), Value(1.0), Value(0.58), f796(listed({Value(24.0), Value(26.0), Value(30.0)}), undefined, css12_12723, I2_12738, T5_12716, n3_12728)}; invoke(t12796, NM(229), SITE(8317), t12797, uint32_t(5)); }); });
(void)({ const Value t12798 = S37_12759; ({ const Value t12799[] = {Value((num(tx_12840) - 0.45)), Value((num(H6_12760) - 0.75)), Value(0.9), Value(0.48), ({ const Value t12800[] = {({ const Value t12803 = ({ Value t12802 = listed({listed({Value(96.0), Value(150.0), Value(200.0)}), listed({Value(120.0), Value(170.0), Value(90.0)}), listed({Value(206.0), Value(180.0), Value(120.0)}), listed({Value(180.0), Value(90.0), Value(90.0)})}); element(t12802, double(i32((num(({ const Value t12801[] = {Value(f3_12841)}; call(G.hash2_1210, undefined, t12801, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); ({ const Value t12804[] = {Value(function(w812, "", 1, {Value(f3_12841)}, 2))}; invoke(t12803, NM(16), SITE(8318), t12804, uint32_t(1)); }); }), Value(1.0)}; call(css12_12723, undefined, t12800, uint32_t(2)); }), Value(false)}; invoke(t12798, NM(229), SITE(8319), t12799, uint32_t(6)); }); });
}
}
for (Walk t12805(listed({Value(26.2), Value(27.7)})); t12805.next();) { Value z_12843 = t12805.now();
{
Value V4_12844 = ({ const Value t12806[] = {z_12843}; call(box10_12721, undefined, t12806, uint32_t(1)); }); Value m3_12845 = ({ const Value t12807[] = {Value(2.0), Value(Jround(((num(b_12762) - num(a2_12761)) / 3.0)))}; call(G.max6_1201, undefined, t12807, uint32_t(2)); });
{ double e_12846 = 0.0;
for (; less(Value(e_12846), m3_12845, 0); (e_12846 = (e_12846 + 1.0))) {
{
Value x_12847 = add(a2_12761, Value((({ double t12809 = (e_12846 + 0.5); (t12809 * (num(b_12762) - num(a2_12761))); }) / num(m3_12845))));
(void)({ const Value t12810 = V4_12844; ({ const Value t12811[] = {Value((num(x_12847) - 0.6)), Value((num(H6_12760) - 0.09)), Value(1.2), Value(0.07), ({ const Value t12812[] = {listed({Value(255.0), Value(240.0), Value(208.0)}), Value((0.55 + (0.45 * num(n3_12728))))}; call(css12_12723, undefined, t12812, uint32_t(2)); }), Value(false)}; invoke(t12810, NM(229), SITE(8320), t12811, uint32_t(6)); }); });
}
} }
}
}
if (truthy(({ const bool t12815 = less(H6_12760, Value(2.6), 1); !t12815 ? Value(t12815) : ({ const Value t12813 = listed({TX(74), TX(57), TX(33), TX(34)}); ({ const Value t12814[] = {land2_12727}; invoke(t12813, NM(292), SITE(8321), t12814, uint32_t(1)); }); }); }))) {
{
Value V4_12848 = ({ const Value t12816[] = {Value(27.1)}; call(box10_12721, undefined, t12816, uint32_t(1)); }); Value x_12849 = (truthy(get(p_12726, NM(441), SITE(8325))) ? Value((num(({ Value t12817 = element(get(p_12726, NM(441), SITE(8322)), 0.0); add(t12817, element(get(p_12726, NM(441), SITE(8323)), 1.0)); })) / 2.0)) : get(p_12726, NM(887), SITE(8324))); double l_12850 = (0.75 * num(({ const Value t12818[] = {({ const Value t12819[] = {Value((num(get(K_12714, NM(148), SITE(8326))) * 5.0))}; call(G.cos6_1204, undefined, t12819, uint32_t(1)); })}; call(G.abs5_1202, undefined, t12818, uint32_t(1)); })));
(void)({ const Value t12820 = V4_12848; ({ const Value t12821[] = {Value((num(x_12849) - 0.02)), Value((num(H6_12760) - 0.34)), Value(0.04), Value(0.34), f796(listed({Value(80.0), Value(80.0), Value(80.0)}), undefined, css12_12723, I2_12738, T5_12716, n3_12728), Value(false)}; invoke(t12820, NM(229), SITE(8327), t12821, uint32_t(6)); }); });
(void)({ const Value t12822 = V4_12848; ({ const Value t12823[] = {Value((num(x_12849) - l_12850)), Value((num(H6_12760) - 0.38)), Value((2.0 * l_12850)), Value(0.05), f796(listed({Value(120.0), Value(92.0), Value(66.0)}), undefined, css12_12723, I2_12738, T5_12716, n3_12728), Value(false)}; invoke(t12822, NM(229), SITE(8328), t12823, uint32_t(6)); }); });
}
}
Value row7_12772 = Value(array());
if (truthy(get(p_12726, NM(441), SITE(8329)))) {
(void)({ const Value t12824 = row7_12772; ({ const Value t12825[] = {listed({get(G.IN_1209, NM(893), SITE(8330)), Value(function(w813, "", 0, {box10_12721, p_12726, T5_12716, css12_12723, I2_12738, n3_12728, r_12736, heap5_12764, c2_12722, G17_12735}, 2))})}; invoke(t12824, NM(2), SITE(8331), t12825, uint32_t(1)); }); });
}
(void)({ const Value t12826 = row7_12772; ({ const Value t12827[] = {listed({add(get(G.IN_1209, NM(894), SITE(8332)), Value(0.02)), Value(function(w815, "", 0, {box10_12721, p_12726, wood4_12741, T5_12716, css12_12723, n3_12728, G17_12735, seed2_12718, land2_12727, K_12714, I2_12738}, 2))})}; invoke(t12826, NM(2), SITE(8333), t12827, uint32_t(1)); }); });
if (!looseEqual(get(p_12726, NM(550), SITE(8334)), null)) {
(void)({ const Value t12828 = row7_12772; ({ const Value t12829[] = {listed({add(get(G.IN_1209, NM(376), SITE(8335)), Value(0.32)), Value(function(w816, "", 0, {box10_12721, p_12726, css12_12723, I2_12738, T5_12716, n3_12728}, 2))}), listed({add(get(G.IN_1209, NM(376), SITE(8336)), Value(0.28)), Value(function(w817, "", 0, {box10_12721, p_12726, css12_12723, I2_12738, T5_12716, n3_12728}, 2))})}; invoke(t12828, NM(2), SITE(8337), t12829, uint32_t(2)); }); });
}
Value kit5_12773 = ({ Obj* t12830 = object(2); copyInto(t12830, K_12714); t12830->put(NM(895), I2_12738); Value{t12830}; });
for (Walk t12831(people9_12720); t12831.next();) { Value f3_12865 = t12831.now();
{
Value g_12866 = ({ const Value t12832[] = {kit5_12773}; call(f3_12865, undefined, t12832, uint32_t(1)); });
if (truthy(g_12866)) {
(void)({ const Value t12833 = row7_12772; ({ const Value t12834[] = {g_12866}; invoke(t12833, NM(2), SITE(8338), t12834, uint32_t(1)); }); });
}
}
}
(void)({ const Value t12835 = row7_12772; ({ const Value t12836[] = {Value(function(w818, "", 2, {}, 2))}; invoke(t12835, NM(67), SITE(8339), t12836, uint32_t(1)); }); });
for (Walk t12837(row7_12772); t12837.next();) { Value e_12869 = t12837.now();
(void)({ const Value t12838 = e_12869; const Value t12839 = element(t12838, Value(1.0)); call(t12839, t12838, nullptr, uint32_t(0)); });
}
if (less(n3_12728, Value(0.9), 0)) {
{
(void)({ const double t12841 = (({ double t12840 = (num(al_12737) * num(q2_12729)); (t12840 * (1.0 - num(n3_12728))); }) * 0.13); set(c2_12722, NM(45), Value(t12841), SITE(8340)); t12841; });
(void)({ const Value t12844 = ({ const Value t12842[] = {({ const Value t12843[] = {get(L3_12725, NM(289), SITE(8341)), listed({Value(235.0), Value(242.0), Value(246.0)}), Value(0.5)}; call(mixc17_12724, undefined, t12843, uint32_t(3)); })}; call(css12_12723, undefined, t12842, uint32_t(1)); }); set(c2_12722, NM(25), t12844, SITE(8342)); t12844; });
for (Walk t12845(W9_12730); t12845.next();) { const Value t12846 = listOf(t12845.now()); Value x_12870 = element(t12846, 0.0); Value y_12871 = element(t12846, 1.0); Value w_12872 = element(t12846, 2.0); Value h4_12873 = element(t12846, 3.0);
{
(void)({ const Value t12847 = c2_12722; invoke(t12847, NM(174), SITE(8343), nullptr, uint32_t(0)); });
{ double e_12874 = 0.15;
for (; less(Value(e_12874), w_12872, 0); (void)(e_12874 = (e_12874 + 2.6))) {
{
(void)({ const Value t12849 = c2_12722; ({ const Value t12850[] = {({ const Value t12851 = B13_12715; ({ const Value t12852[] = {add(x_12870, Value(e_12874))}; invoke(t12851, NM(108), SITE(8344), t12852, uint32_t(1)); }); }), ({ const Value t12853 = B13_12715; ({ const Value t12854[] = {y_12871, x_12870}; invoke(t12853, NM(256), SITE(8345), t12854, uint32_t(2)); }); })}; invoke(t12849, NM(181), SITE(8346), t12850, uint32_t(2)); }); });
(void)({ const Value t12855 = c2_12722; ({ const Value t12856[] = {({ const Value t12857 = B13_12715; ({ const Value t12858[] = {add(add(x_12870, Value(e_12874)), Value(0.7))}; invoke(t12857, NM(108), SITE(8347), t12858, uint32_t(1)); }); }), ({ const Value t12859 = B13_12715; ({ const Value t12860[] = {y_12871, x_12870}; invoke(t12859, NM(256), SITE(8348), t12860, uint32_t(2)); }); })}; invoke(t12855, NM(180), SITE(8349), t12856, uint32_t(2)); }); });
(void)({ const Value t12861 = c2_12722; ({ const Value t12862[] = {({ const Value t12863 = B13_12715; ({ const Value t12864[] = {({ Value t12865 = add(add(x_12870, Value(e_12874)), Value(0.7)); add(t12865, Value((num(h4_12873) * 0.4))); })}; invoke(t12863, NM(108), SITE(8350), t12864, uint32_t(1)); }); }), ({ const Value t12866 = B13_12715; ({ const Value t12867[] = {add(y_12871, h4_12873), x_12870}; invoke(t12866, NM(256), SITE(8351), t12867, uint32_t(2)); }); })}; invoke(t12861, NM(180), SITE(8352), t12862, uint32_t(2)); }); });
(void)({ const Value t12868 = c2_12722; ({ const Value t12869[] = {({ const Value t12870 = B13_12715; ({ const Value t12871[] = {({ Value t12872 = add(x_12870, Value(e_12874)); add(t12872, Value((num(h4_12873) * 0.4))); })}; invoke(t12870, NM(108), SITE(8353), t12871, uint32_t(1)); }); }), ({ const Value t12873 = B13_12715; ({ const Value t12874[] = {add(y_12871, h4_12873), x_12870}; invoke(t12873, NM(256), SITE(8354), t12874, uint32_t(2)); }); })}; invoke(t12868, NM(180), SITE(8355), t12869, uint32_t(2)); }); });
}
} }
(void)({ const Value t12875 = c2_12722; invoke(t12875, NM(176), SITE(8356), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t12876 = c2_12722; invoke(t12876, NM(38), SITE(8357), nullptr, uint32_t(0)); });
}
}
for (Walk t12877(({ const Value t12882 = W9_12730; invoke(t12882, NM(51), SITE(8358), nullptr, uint32_t(0)); })); t12877.next();) { const Value t12878 = listOf(t12877.now()); Value i_12875 = element(t12878, 0.0); const Value t12879 = listOf(element(t12878, 1.0)); Value x_12876 = element(t12879, 0.0); Value y_12877 = element(t12879, 1.0); Value w_12878 = element(t12879, 2.0); Value h4_12879 = element(t12879, 3.0); Value t12880 = element(t12879, 4.0); if (t12880.undef()) t12880 = ({ const Value t12881[] = {Value(1.0), Value(Jround((num(w_12878) / 2.1)))}; call(G.max6_1201, undefined, t12881, uint32_t(2)); }); Value m3_12880 = t12880;
{
(void)({ const Value t12883 = B13_12715; ({ const Value t12884[] = {x_12876, y_12877, w_12878, h4_12879, null}; invoke(t12883, NM(229), SITE(8359), t12884, uint32_t(5)); }); });
(void)({ const Value t12885 = B13_12715; ({ const Value t12886[] = {({ const Value t12887 = global(NM(169), SITE(8360)); ({ const Value t12888[] = {made(SHAPE(12), {Value((num(m3_12880) - 1.0))}), Value(function(w819, "", 2, {x_12876, w_12878, m3_12880, y_12877, h4_12879}, 2))}; invoke(t12887, NM(125), SITE(8361), t12888, uint32_t(2)); }); }), ({ const Value t12889[] = {Value(1.0), Value((0.05 * num(get(B13_12715, NM(250), SITE(8362)))))}; call(G.max6_1201, undefined, t12889, uint32_t(2)); }), Value(0.85)}; invoke(t12885, NM(261), SITE(8363), t12886, uint32_t(3)); }); });
if ((less(q2_12729, Value(0.3), 1) && less(({ const Value t12890[] = {i_12875, Value(60.0)}; call(r_12736, undefined, t12890, uint32_t(2)); }), Value(0.6), 0))) {
{
Value s2_12883 = add(add(x_12876, Value(((double(i32((num(({ const Value t12891[] = {i_12875, Value(61.0)}; call(r_12736, undefined, t12891, uint32_t(2)); })) * num(m3_12880))) | i32(0.0)) * num(w_12878)) / num(m3_12880)))), Value(0.1));
(void)({ const Value t12892 = B13_12715; ({ const Value t12893[] = {s2_12883, add(y_12877, Value(0.06)), Value(0.5), Value(0.66), ({ const Value t12894 = T5_12716; ({ const Value t12895[] = {(less(({ const Value t12896[] = {i_12875, Value(62.0)}; call(r_12736, undefined, t12896, uint32_t(2)); }), Value(0.5), 0) ? get(T5_12716, NM(892), SITE(8364)) : listed({Value(226.0), Value(218.0), Value(196.0)}))}; invoke(t12894, NM(663), SITE(8365), t12895, uint32_t(1)); }); })}; invoke(t12892, NM(229), SITE(8366), t12893, uint32_t(5)); }); });
(void)({ const Value t12897 = B13_12715; ({ const Value t12898[] = {add(s2_12883, Value(0.08)), add(y_12877, Value(0.3)), Value(0.34), Value(0.3), ({ const Value t12899 = T5_12716; ({ const Value t12900[] = {element(G17_12735, double(i32((num(({ const Value t12901[] = {i_12875, Value(63.0)}; call(r_12736, undefined, t12901, uint32_t(2)); })) * 7.0)) | i32(0.0)))}; invoke(t12899, NM(663), SITE(8367), t12900, uint32_t(1)); }); }), Value(false)}; invoke(t12897, NM(229), SITE(8368), t12898, uint32_t(6)); }); });
}
}
}
}
Value o_12742 = ({ const Value t12905 = ({ Value t12903; t12903 = ({ const Value t12904 = live3_12719; if (t12904.none()) goto L12902; get(t12904, NM(388), SITE(8369)); }); L12902: t12903; }); truthy(t12905) ? t12905 : Value(0.0); });
if (equal(kind3_12734, TX(684))) {
{
double w_12884 = (num(dw_12732) / 2.0);
for (Walk t12906(listed({Value((-1.0)), Value(1.0)})); t12906.next();) { Value s2_12885 = t12906.now();
{
Value x_12886 = ({ Value t12907 = add(dx_12731, Value((less(s2_12885, Value(0.0), 1) ? w_12884 : 0.0))); add(t12907, Value((((num(s2_12885) * num(o_12742)) * w_12884) * 0.86))); });
(void)({ const Value t12908 = B13_12715; ({ const Value t12909[] = {x_12886, Value(0.0), Value(w_12884), dh_12733, listed({Value(206.0), Value(224.0), Value(232.0)}), Value(true), Value(0.1)}; invoke(t12908, NM(229), SITE(8370), t12909, uint32_t(7)); }); });
(void)({ const Value t12910 = B13_12715; ({ const Value t12911[] = {listed({listed({listed({add(x_12886, Value((less(s2_12885, Value(0.0), 0) ? (w_12884 - 0.12) : 0.12))), Value(0.9)}), listed({add(x_12886, Value((less(s2_12885, Value(0.0), 0) ? (w_12884 - 0.12) : 0.12))), Value(1.3)})})}), Value(1.5), Value(0.9)}; invoke(t12910, NM(261), SITE(8371), t12911, uint32_t(3)); }); });
}
}
(void)({ const Value t12912 = B13_12715; ({ const Value t12913[] = {Value((num(dx_12731) - 0.06)), dh_12733, add(dw_12732, Value(0.12)), Value(0.14), ({ const Value t12914 = T5_12716; ({ const Value t12915[] = {listed({Value(70.0), Value(76.0), Value(82.0)})}; invoke(t12914, NM(663), SITE(8372), t12915, uint32_t(1)); }); })}; invoke(t12912, NM(229), SITE(8373), t12913, uint32_t(5)); }); });
}
} else {
if (equal(kind3_12734, TX(693))) {
{
(void)({ const Value t12916 = c2_12722; invoke(t12916, NM(31), SITE(8374), nullptr, uint32_t(0)); });
(void)({ const Value t12917 = al_12737; set(c2_12722, NM(45), t12917, SITE(8375)); t12917; });
(void)({ const Value t12918 = c2_12722; invoke(t12918, NM(174), SITE(8376), nullptr, uint32_t(0)); });
(void)({ const Value t12919 = c2_12722; ({ const Value t12920[] = {({ const Value t12921 = B13_12715; ({ const Value t12922[] = {dx_12731}; invoke(t12921, NM(108), SITE(8377), t12922, uint32_t(1)); }); }), ({ const Value t12923 = B13_12715; ({ const Value t12924[] = {dh_12733, dx_12731}; invoke(t12923, NM(256), SITE(8378), t12924, uint32_t(2)); }); }), Value((num(dw_12732) * num(get(B13_12715, NM(250), SITE(8379))))), Value((num(dh_12733) * num(get(B13_12715, NM(250), SITE(8380)))))}; invoke(t12919, NM(229), SITE(8381), t12920, uint32_t(4)); }); });
(void)({ const Value t12925 = c2_12722; invoke(t12925, NM(305), SITE(8382), nullptr, uint32_t(0)); });
(void)({ const Value t12926 = B13_12715; ({ const Value t12927[] = {dx_12731, Value(0.0), dw_12732, dh_12733, f796(listed({Value(176.0), Value(186.0), Value(190.0)}), undefined, css12_12723, I2_12738, T5_12716, n3_12728)}; invoke(t12926, NM(229), SITE(8383), t12927, uint32_t(5)); }); });
(void)({ const Value t12928 = B13_12715; ({ const Value t12929[] = {add(dx_12731, Value(0.3)), Value(0.06), Value((num(dw_12732) - 0.6)), Value((num(dh_12733) - 0.34)), f796(listed({Value(128.0), Value(138.0), Value(144.0)}), undefined, css12_12723, I2_12738, T5_12716, n3_12728)}; invoke(t12928, NM(229), SITE(8384), t12929, uint32_t(5)); }); });
(void)({ const Value t12930 = B13_12715; ({ const Value t12931[] = {add(dx_12731, Value((num(dw_12732) / 2.0))), Value(1.62), Value(0.2), ({ const Value t12932[] = {listed({Value(255.0), Value(226.0), Value(180.0)}), Value(0.9)}; call(css12_12723, undefined, t12932, uint32_t(2)); })}; invoke(t12930, NM(246), SITE(8385), t12931, uint32_t(4)); }); });
(void)({ const Value t12933 = B13_12715; ({ const Value t12934[] = {dx_12731, Value(0.0), dw_12732, Value(0.07), f796(listed({Value(90.0), Value(96.0), Value(100.0)}), undefined, css12_12723, I2_12738, T5_12716, n3_12728), Value(false)}; invoke(t12933, NM(229), SITE(8386), t12934, uint32_t(6)); }); });
(void)({ const Value t12935 = B13_12715; ({ const Value t12936[] = {dx_12731, Value((num(dh_12733) - 0.12)), dw_12732, Value(0.08), ({ const Value t12937[] = {listed({Value(236.0), Value(246.0), Value(255.0)}), Value(0.9)}; call(css12_12723, undefined, t12937, uint32_t(2)); }), Value(false)}; invoke(t12935, NM(229), SITE(8387), t12936, uint32_t(6)); }); });
if (less(o_12742, Value(0.004), 1)) {
for (Walk t12938(({ const Value t12944 = ({ Value t12940; t12940 = ({ const Value t12942 = ({ const Value t12941 = live3_12719; if (t12941.none()) goto L12939; get(t12941, NM(896), SITE(8388)); }); if (t12942.none()) goto L12939; const Value t12943 = get(t12942, NM(897), SITE(8389)); if (t12943.none()) goto L12939; call(t12943, t12942, nullptr, uint32_t(0)); }); L12939: t12940; }); truthy(t12944) ? t12944 : Value(array()); })); t12938.next();) { Value f3_12888 = t12938.now();
(void)({ const Value t12947 = ({ const Value t12945[] = {({ Obj* t12946 = object(2); copyInto(t12946, K_12714); t12946->put(NM(895), I2_12738); Value{t12946}; })}; call(f3_12888, undefined, t12945, uint32_t(1)); }); const Value t12948 = element(t12947, Value(1.0)); call(t12948, t12947, nullptr, uint32_t(0)); });
}
}
double w_12887 = (num(dw_12732) / 2.0);
for (Walk t12949(listed({Value((-1.0)), Value(1.0)})); t12949.next();) { Value s2_12889 = t12949.now();
{
Value x_12890 = ({ Value t12951 = add(dx_12731, Value((less(s2_12889, Value(0.0), 1) ? w_12887 : 0.0))); add(t12951, Value(((num(s2_12889) * num(({ const Value t12950[] = {o_12742, Value(0.0), Value(1.0)}; call(G.ease3_1208, undefined, t12950, uint32_t(3)); }))) * w_12887))); });
(void)({ const Value t12952 = B13_12715; ({ const Value t12953[] = {x_12890, Value(0.0), Value(w_12887), dh_12733, ({ const Value t12954 = T5_12716; ({ const Value t12955[] = {listed({Value(168.0), Value(174.0), Value(178.0)})}; invoke(t12954, NM(663), SITE(8390), t12955, uint32_t(1)); }); })}; invoke(t12952, NM(229), SITE(8391), t12953, uint32_t(5)); }); });
(void)({ const Value t12956 = B13_12715; ({ const Value t12957[] = {x_12890, Value(1.0), Value(w_12887), Value(0.16), ({ const Value t12958[] = {({ const Value t12959 = T5_12716; ({ const Value t12960[] = {get(T5_12716, NM(892), SITE(8392))}; invoke(t12959, NM(663), SITE(8393), t12960, uint32_t(1)); }); })}; call(css12_12723, undefined, t12958, uint32_t(1)); }), Value(false)}; invoke(t12956, NM(229), SITE(8394), t12957, uint32_t(6)); }); });
(void)({ const Value t12961 = B13_12715; ({ const Value t12962[] = {listed({listed({listed({add(x_12890, Value(0.1)), Value(0.12)}), listed({Value((num(add(x_12890, Value(w_12887))) - 0.1)), Value(0.12)}), listed({Value((num(add(x_12890, Value(w_12887))) - 0.1)), Value((num(dh_12733) - 0.14))}), listed({add(x_12890, Value(0.1)), Value((num(dh_12733) - 0.14))}), listed({add(x_12890, Value(0.1)), Value(0.12)})})}), Value(0.8), Value(0.5)}; invoke(t12961, NM(261), SITE(8395), t12962, uint32_t(3)); }); });
(void)({ const Value t12963 = B13_12715; ({ const Value t12964[] = {add(x_12890, Value((w_12887 / 2.0))), Value(1.66), Value(0.21), ({ const Value t12965 = T5_12716; ({ const Value t12966[] = {listed({Value(96.0), Value(102.0), Value(106.0)})}; invoke(t12965, NM(663), SITE(8396), t12966, uint32_t(1)); }); })}; invoke(t12963, NM(246), SITE(8397), t12964, uint32_t(4)); }); });
(void)({ const Value t12967 = B13_12715; ({ const Value t12968[] = {add(x_12890, Value((w_12887 / 2.0))), Value(1.66), Value(0.16), ({ const Value t12969[] = {({ const Value t12970[] = {listed({Value(214.0), Value(232.0), Value(238.0)}), listed({Value(255.0), Value(222.0), Value(170.0)}), n3_12728}; call(mixc17_12724, undefined, t12970, uint32_t(3)); }), Value(0.95)}; call(css12_12723, undefined, t12969, uint32_t(2)); })}; invoke(t12967, NM(246), SITE(8398), t12968, uint32_t(4)); }); });
}
}
(void)({ const Value t12971 = c2_12722; invoke(t12971, NM(38), SITE(8399), nullptr, uint32_t(0)); });
(void)({ const Value t12972 = B13_12715; ({ const Value t12973[] = {Value((num(dx_12731) - 0.06)), dh_12733, add(dw_12732, Value(0.12)), Value(0.1), ({ const Value t12974 = T5_12716; ({ const Value t12975[] = {listed({Value(70.0), Value(76.0), Value(82.0)})}; invoke(t12974, NM(663), SITE(8400), t12975, uint32_t(1)); }); })}; invoke(t12972, NM(229), SITE(8401), t12973, uint32_t(5)); }); });
}
} else {
{
double w_12891 = (num(dw_12732) * (1.0 - (0.8 * num(({ const Value t12976[] = {o_12742, Value(0.0), Value(1.0)}; call(G.ease3_1208, undefined, t12976, uint32_t(3)); }))))); Value D22_12892 = ({ const Value t12977 = get(R4_12717, NM(877), SITE(8402)); truthy(t12977) ? t12977 : listed({Value(96.0), Value(72.0), Value(52.0)}); }); Value f3_12893 = ({ const Value t12978 = T5_12716; ({ const Value t12979[] = {D22_12892}; invoke(t12978, NM(663), SITE(8403), t12979, uint32_t(1)); }); });
(void)({ const Value t12980 = B13_12715; ({ const Value t12981[] = {listed({listed({dx_12731, Value(0.0)}), listed({add(dx_12731, Value(w_12891)), Value((0.1 * num(o_12742)))}), listed({add(dx_12731, Value(w_12891)), Value((num(dh_12733) - (0.1 * num(o_12742))))}), listed({dx_12731, dh_12733})}), null}; invoke(t12980, NM(293), SITE(8404), t12981, uint32_t(2)); }); });
(void)({ const Value t12982 = B13_12715; ({ const Value t12983[] = {dx_12731, Value(0.0), Value(w_12891), Value(0.7), f3_12893}; invoke(t12982, NM(229), SITE(8405), t12983, uint32_t(5)); }); });
(void)({ const Value t12984 = B13_12715; ({ const Value t12985[] = {dx_12731, Value((num(dh_12733) - 0.16)), Value(w_12891), Value(0.16), f3_12893, Value(false)}; invoke(t12984, NM(229), SITE(8406), t12985, uint32_t(6)); }); });
(void)({ const Value t12986 = B13_12715; ({ const Value t12987[] = {dx_12731, Value(0.0), Value((w_12891 * 0.13)), dh_12733, f3_12893, Value(false)}; invoke(t12986, NM(229), SITE(8407), t12987, uint32_t(6)); }); });
(void)({ const Value t12988 = B13_12715; ({ const Value t12989[] = {add(dx_12731, Value((w_12891 * 0.87))), Value(0.0), Value((w_12891 * 0.13)), dh_12733, f3_12893, Value(false)}; invoke(t12988, NM(229), SITE(8408), t12989, uint32_t(6)); }); });
(void)({ const Value t12990 = B13_12715; ({ const Value t12991[] = {add(dx_12731, Value((w_12891 * 0.92))), Value(1.02), Value(0.05), ({ const Value t12992 = T5_12716; ({ const Value t12993[] = {listed({Value(214.0), Value(196.0), Value(130.0)})}; invoke(t12992, NM(663), SITE(8409), t12993, uint32_t(1)); }); })}; invoke(t12990, NM(246), SITE(8410), t12991, uint32_t(4)); }); });
(void)({ const Value t12994 = B13_12715; ({ const Value t12995[] = {Value((num(dx_12731) - 0.07)), Value(0.0), Value(0.07), dh_12733, f3_12893, Value(false)}; invoke(t12994, NM(229), SITE(8411), t12995, uint32_t(6)); }); });
(void)({ const Value t12996 = B13_12715; ({ const Value t12997[] = {add(dx_12731, dw_12732), Value(0.0), Value(0.07), dh_12733, f3_12893, Value(false)}; invoke(t12996, NM(229), SITE(8412), t12997, uint32_t(6)); }); });
}
}
}
return undefined;
}
// quad2 31094
Value f797(Value l_12778, Value f3_12779, Value c2_12722) { 
(void)({ const Value t13007 = c2_12722; invoke(t13007, NM(174), SITE(8415), nullptr, uint32_t(0)); });
(void)({ const Value t13008 = l_12778; ({ const Value t13009[] = {Value(function(w798, "", 2, {c2_12722}, 2))}; invoke(t13008, NM(21), SITE(8416), t13009, uint32_t(1)); }); });
(void)({ const Value t13010 = c2_12722; invoke(t13010, NM(179), SITE(8417), nullptr, uint32_t(0)); });
(void)({ const Value t13011 = f3_12779; set(c2_12722, NM(25), t13011, SITE(8418)); t13011; });
(void)({ const Value t13012 = c2_12722; invoke(t13012, NM(176), SITE(8419), nullptr, uint32_t(0)); });
return undefined;
}
// tint4 32627
Value f882(Value q2_13253, Value K_13229) { Globals& G = *now_; 
return ({ const Value t13850 = K_13229; ({ const Value t13851[] = {({ const Value t13852 = K_13229; ({ const Value t13853[] = {({ const Value t13854 = K_13229; ({ const Value t13855[] = {({ const Value t13856 = get(K_13229, NM(186), SITE(9013)); ({ const Value t13857[] = {({ const Value t13858[] = {q2_13253}; call(G.hx3_1231, undefined, t13858, uint32_t(1)); })}; invoke(t13856, NM(282), SITE(9014), t13857, uint32_t(1)); }); }), get(get(K_13229, NM(186), SITE(9015)), NM(78), SITE(9016)), Value((0.25 * num(get(get(K_13229, NM(186), SITE(9017)), NM(218), SITE(9018)))))}; invoke(t13854, NM(249), SITE(9019), t13855, uint32_t(3)); }); }), ({ const Value t13859[] = {({ const Value t13860[] = {q2_13253}; call(G.hx3_1231, undefined, t13860, uint32_t(1)); })}; call(G.lampOn_1234, undefined, t13859, uint32_t(1)); }), Value((0.8 * num(get(get(K_13229, NM(186), SITE(9020)), NM(218), SITE(9021)))))}; invoke(t13852, NM(249), SITE(9022), t13853, uint32_t(3)); }); })}; invoke(t13850, NM(248), SITE(9023), t13851, uint32_t(1)); }); });
}
Value w882(const Call& c) { (void)c; const Value K_13229 = c.fn->held_()[0]; return Value(f882(c[0], K_13229)); }
// function 34278
Value w1124(const Call& c) { (void)c;   const Value S37_13925 = c.fn->held_()[0]; const Value KIMONO_13540 = c.fn->held_()[1];  Value i_13927 = c[0]; 
return ({ const Value t16997 = S37_13925; ({ const Value t16998[] = {({ const Value t16999 = S37_13925; ({ const Value t17000[] = {TX(943), made(SHAPE(236), {element(KIMONO_13540, Jmod(num(({ double t17003 = (num(i_13927) * 2.0); add(Value(t17003), ({ const Value t17001 = S37_13925; ({ const Value t17002[] = {Value(0.0), Value(1.0)}; invoke(t17001, NM(946), SITE(11016), t17002, uint32_t(2)); }); })); })), 5.0)), Value(1.05), element(KIMONO_13540, Jmod(num(({ double t17006 = (num(i_13927) * 2.0); add(Value(t17006), ({ const Value t17004 = S37_13925; ({ const Value t17005[] = {Value(0.0), Value(1.0)}; invoke(t17004, NM(946), SITE(11017), t17005, uint32_t(2)); }); })); })), 5.0)), Value(1.0), Value(0.0), Value(0.0), Value(0.0), Value(0.75)})}; invoke(t16999, NM(936), SITE(11018), t17000, uint32_t(2)); }); }), TX(12)}; invoke(t16997, NM(947), SITE(11019), t16998, uint32_t(2)); }); });
}
// function 34290
Value w1128(const Call& c) { (void)c;   const Value S37_13928 = c.fn->held_()[0];  Value a2_13932 = c[0]; Value i_13933 = c[1]; 
return ({ const Value t17037 = a2_13932; ({ const Value t17038[] = {element(listed({TX(1011), TX(718), TX(717)}), i_13933), ({ const Value t17039 = S37_13928; ({ const Value t17040[] = {Value(9.0), Value(14.0)}; invoke(t17039, NM(140), SITE(11037), t17040, uint32_t(2)); }); }), made(SHAPE(118), {element(listed({TX(587), TX(719), TX(737)}), i_13933)})}; invoke(t17037, NM(949), SITE(11038), t17038, uint32_t(3)); }); });
}
// function 35639
Value w1288(const Call& c) { (void)c;   const Value S37_14282 = c.fn->held_()[0]; const Value t0_14297 = c.fn->held_()[1]; const Value secs2_14295 = c.fn->held_()[2];   
return ({ const Value t19908 = get(S37_14282, NM(562), SITE(13020)); truthy(t19908) ? t19908 : Value(less(Value((num(get(S37_14282, NM(147), SITE(13021))) - num(t0_14297))), secs2_14295, 1)); });
}
// function 35849
Value w1304(const Call& c) { (void)c;   const Value l_14345 = c.fn->held_()[0]; const Value S37_14343 = c.fn->held_()[1];  Value a2_14349 = c[0]; Value i_14350 = c[1]; 
return ({ const Value t20199 = Value(function(w1305, "", 0, {a2_14349, i_14350, l_14345, S37_14343}, 0)); call(t20199, undefined, nullptr, uint32_t(0)); });
}
// function 36242
static Sleeper g1350(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14479 = c[0]; 
Value l_14480 = ({ const Value t21088 = global(NM(169), SITE(13750)); ({ const Value t21089[] = {made(SHAPE(12), {Value(5.0)}), Value(function(w1351, "", 2, {S37_14479}, 2))}; invoke(t21088, NM(125), SITE(13751), t21089, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21090 = S37_14479; ({ Arr* t21091 = array(1); spread(t21091, ({ const Value t21092 = l_14480; ({ const Value t21093[] = {Value(function(w1352, "", 1, {S37_14479}, 2))}; invoke(t21092, NM(16), SITE(13752), t21093, uint32_t(1)); }); })); const Value t21091r = invoke(t21090, NM(285), SITE(13753), t21091->a, uint32_t(t21091->n)); keep(t21091); t21091r; }); })});
Value c2_14481 = ({ const Value t21094 = S37_14479; ({ const Value t21095[] = {TX(969), TX(9)}; invoke(t21094, NM(947), SITE(13754), t21095, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21096 = c2_14481; ({ const Value t21097[] = {add(get(S37_14479, NM(7), SITE(13755)), Value(3.2)), get(S37_14479, NM(133), SITE(13756))}; invoke(t21096, NM(945), SITE(13757), t21097, uint32_t(2)); }); })});
(void)({ const double t21098 = (-1.0); set(c2_14481, NM(139), Value(t21098), SITE(13758)); t21098; });
(void)({ const Value t21099 = TX(788); set(element(l_14480, 2.0), NM(57), t21099, SITE(13759)); t21099; });
Value off3_14482 = ({ const Value t21100 = S37_14479; ({ const Value t21101[] = {TX(788), element(l_14480, 2.0), Value((-16.0))}; invoke(t21100, NM(964), SITE(13760), t21101, uint32_t(3)); }); });
(void)({ const Value t21102 = l_14480; ({ const Value t21103[] = {Value(function(w1353, "", 2, {}, 2))}; invoke(t21102, NM(21), SITE(13761), t21103, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21104 = c2_14481; ({ const Value t21105[] = {TX(62), ({ const Value t21106 = S37_14479; ({ const Value t21107[] = {Value(18.0), Value(30.0)}; invoke(t21106, NM(140), SITE(13762), t21107, uint32_t(2)); }); })}; invoke(t21104, NM(949), SITE(13763), t21105, uint32_t(2)); }); })});
(void)call(off3_14482, undefined, nullptr, uint32_t(0));
(void)({ const Value t21108 = l_14480; ({ const Value t21109[] = {Value(function(w1354, "", 1, {}, 2))}; invoke(t21108, NM(21), SITE(13764), t21109, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21110 = S37_14479; ({ Arr* t21111 = array(2); t21111->push(({ const Value t21112 = c2_14481; ({ const Value t21113[] = {TX(1030), Value(3.0)}; invoke(t21112, NM(949), SITE(13765), t21113, uint32_t(2)); }); })); spread(t21111, ({ const Value t21114 = l_14480; ({ const Value t21115[] = {Value(function(w1355, "", 1, {}, 2))}; invoke(t21114, NM(16), SITE(13766), t21115, uint32_t(1)); }); })); const Value t21111r = invoke(t21110, NM(285), SITE(13767), t21111->a, uint32_t(t21111->n)); keep(t21111); t21111r; }); })});
(void)(co_await Each{({ const Value t21116 = S37_14479; ({ Arr* t21117 = array(2); t21117->push(({ const Value t21118 = c2_14481; ({ const Value t21119[] = {Value(1.0)}; invoke(t21118, NM(951), SITE(13768), t21119, uint32_t(1)); }); })); spread(t21117, ({ const Value t21120 = l_14480; ({ const Value t21121[] = {Value(function(w1356, "", 1, {}, 2))}; invoke(t21120, NM(16), SITE(13769), t21121, uint32_t(1)); }); })); const Value t21117r = invoke(t21116, NM(285), SITE(13770), t21117->a, uint32_t(t21117->n)); keep(t21117); t21117r; }); })});
co_return undefined;
}
Value w1350(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1350(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// sniff 36827
static Sleeper g1417(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14681 = c[0]; Value d_14682 = c[1]; Value t22326 = c[2]; if (t22326.undef()) t22326 = Value(2.0); Value n3_14683 = t22326; 
(void)({ const bool t22327 = true; set(d_14682, NM(950), Value(t22327), SITE(14535)); t22327; });
{ double i_14684 = 0.0;
for (; less(Value(i_14684), n3_14683, 0); (i_14684 = (i_14684 + 1.0))) {
{
(void)(co_await Each{({ const Value t22329 = d_14682; ({ const Value t22330[] = {({ Value t22333 = get(d_14682, NM(7), SITE(14536)); add(t22333, ({ const Value t22331 = S37_14681; ({ const Value t22332[] = {Value((-0.9)), Value(0.9)}; invoke(t22331, NM(140), SITE(14537), t22332, uint32_t(2)); }); })); }), ({ Value t22336 = get(d_14682, NM(133), SITE(14538)); add(t22336, ({ const Value t22334 = S37_14681; ({ const Value t22335[] = {Value((-0.2)), Value(0.2)}; invoke(t22334, NM(140), SITE(14539), t22335, uint32_t(2)); }); })); }), made(SHAPE(207), {Value(0.7)})}; invoke(t22329, NM(945), SITE(14540), t22330, uint32_t(3)); }); })});
(void)({ const double t22337 = 1.0; set(d_14682, NM(790), Value(t22337), SITE(14541)); t22337; });
(void)(co_await Each{({ const Value t22338 = S37_14681; ({ const Value t22339[] = {({ const Value t22340 = S37_14681; ({ const Value t22341[] = {Value(0.8), Value(2.2)}; invoke(t22340, NM(140), SITE(14542), t22341, uint32_t(2)); }); })}; invoke(t22338, NM(881), SITE(14543), t22339, uint32_t(1)); }); })});
(void)({ const double t22342 = 0.0; set(d_14682, NM(790), Value(t22342), SITE(14544)); t22342; });
}
} }
co_return undefined;
}
Value w1417(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1417(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38295
static Sleeper g1456(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14842 = c[0]; 
Value l_14843 = ({ const Value t23243[] = {S37_14842, listed({TX(715), TX(943), TX(722)}), Value(3.0), TX(12), Value(1.2)}; call(G.group4_1318, undefined, t23243, uint32_t(5)); });
(void)(co_await Each{({ const Value t23244 = S37_14842; ({ Arr* t23245 = array(1); spread(t23245, ({ const Value t23246 = l_14843; ({ const Value t23247[] = {Value(function(w1457, "", 2, {S37_14842}, 2))}; invoke(t23246, NM(16), SITE(15131), t23247, uint32_t(1)); }); })); const Value t23245r = invoke(t23244, NM(285), SITE(15132), t23245->a, uint32_t(t23245->n)); keep(t23245); t23245r; }); })});
(void)(co_await Each{({ const Value t23248 = element(l_14843, 0.0); ({ const Value t23249[] = {TX(511), Value(3.0), made(SHAPE(209), {Value(1.0)})}; invoke(t23248, NM(949), SITE(15133), t23249, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t23250 = S37_14842; ({ Arr* t23251 = array(1); spread(t23251, ({ const Value t23252 = l_14843; ({ const Value t23253[] = {Value(function(w1458, "", 1, {}, 2))}; invoke(t23252, NM(16), SITE(15134), t23253, uint32_t(1)); }); })); const Value t23251r = invoke(t23250, NM(285), SITE(15135), t23251->a, uint32_t(t23251->n)); keep(t23251); t23251r; }); })});
(void)(co_await Each{({ const Value t23254 = S37_14842; ({ const Value t23255[] = {({ const Value t23256 = element(l_14843, 0.0); ({ const Value t23257[] = {TX(511), Value(3.0)}; invoke(t23256, NM(949), SITE(15136), t23257, uint32_t(2)); }); }), ({ const Value t23258 = element(l_14843, 1.0); ({ const Value t23259[] = {TX(661), Value(5.0), made(SHAPE(118), {TX(665)})}; invoke(t23258, NM(949), SITE(15137), t23259, uint32_t(3)); }); }), ({ const Value t23260 = element(l_14843, 2.0); ({ const Value t23261[] = {TX(837), Value(3.0)}; invoke(t23260, NM(949), SITE(15138), t23261, uint32_t(2)); }); })}; invoke(t23254, NM(285), SITE(15139), t23255, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t23262 = S37_14842; ({ Arr* t23263 = array(1); spread(t23263, ({ const Value t23264 = l_14843; ({ const Value t23265[] = {Value(function(w1459, "", 1, {}, 2))}; invoke(t23264, NM(16), SITE(15140), t23265, uint32_t(1)); }); })); const Value t23263r = invoke(t23262, NM(285), SITE(15141), t23263->a, uint32_t(t23263->n)); keep(t23263); t23263r; }); })});
(void)(co_await Each{({ const Value t23266[] = {S37_14842, element(l_14843, 0.0), element(l_14843, 1.0), Value(9.0)}; call(G.chat_6414, undefined, t23266, uint32_t(4)); })});
(void)(co_await Each{({ const Value t23267 = S37_14842; ({ Arr* t23268 = array(1); spread(t23268, ({ const Value t23269 = l_14843; ({ const Value t23270[] = {Value(function(w1460, "", 1, {}, 2))}; invoke(t23269, NM(16), SITE(15142), t23270, uint32_t(1)); }); })); const Value t23268r = invoke(t23267, NM(285), SITE(15143), t23268->a, uint32_t(t23268->n)); keep(t23268); t23268r; }); })});
co_return undefined;
}
Value w1456(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1456(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38453
Value w1479(const Call& c) { (void)c;     Value a2_14898 = c[0]; 
return Value(({ const double t23646 = 1.0; set(a2_14898, NM(139), Value(t23646), SITE(15411)); t23646; }));
}
// hit2 38711
Value f1522(Value X_15042, Value Z6_15043, Value L3_15030, Value a2_15031, Value sit2_15034, Value w_15035, Value d_15036) { Globals& G = *now_; 
Value h4_15044 = ({ const Value t24038[] = {L3_15030, a2_15031, X_15042, Z6_15043, made(SHAPE(304), {Value(true)})}; call(G.touch_6427, undefined, t24038, uint32_t(5)); });
return (truthy(h4_15044) ? (truthy(({ const Value t24039 = sit2_15034; !truthy(t24039) ? t24039 : Value((equal(get(h4_15044, NM(64), SITE(15679)), TX(1386)) || equal(get(h4_15044, NM(64), SITE(15680)), TX(703)))); })) ? null : h4_15044) : (truthy(({ const Value t24040[] = {L3_15030, X_15042, Z6_15043, Value((num(w_15035) * 0.8)), Value((num(d_15036) * 0.5))}; call(G.deepIn_1338, undefined, t24040, uint32_t(5)); })) ? made(SHAPE(54), {TX(1392)}) : null));
}
// function 50314
Value w1788(const Call& c) { (void)c;   const Value z_17505 = c.fn->held_()[0]; const Value f3_17398 = c.fn->held_()[1]; const Value dz_17399 = c.fn->held_()[2]; const Value r_17500 = c.fn->held_()[3]; const double id_17524 = num(c.fn->held_()[4]); const double seed2_17525 = num(c.fn->held_()[5]); const Value stay_17412 = c.fn->held_()[6]; const Value X_17522 = c.fn->held_()[7]; const double m3_17506 = num(c.fn->held_()[8]); const Value carX_17405 = c.fn->held_()[9]; const double at15_17519 = num(c.fn->held_()[10]); const double dr_17510 = num(c.fn->held_()[11]); const Value s2_17400 = c.fn->held_()[12]; const double come_17523 = num(c.fn->held_()[13]); const Value yh_17397 = c.fn->held_()[14]; const Value box10_17394 = c.fn->held_()[15]; const double soon2_17417 = num(c.fn->held_()[16]); const Value right_17395 = c.fn->held_()[17]; const Value here3_17403 = c.fn->held_()[18]; const double clear2_17410 = num(c.fn->held_()[19]); const Value L3_17393 = c.fn->held_()[20]; const Value H6_17406 = c.fn->held_()[21]; const Value K_17391 = c.fn->held_()[22]; const Value cx_17408 = c.fn->held_()[23]; const Value rain2_17411 = c.fn->held_()[24]; Box* SPOT2_17426 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* drawn2_17421 = reinterpret_cast<Box*>(c.fn->held_()[26].b); const Value time_17402 = c.fn->held_()[27]; const Value c2_17392 = c.fn->held_()[28];  Value q2_17542 = c[0]; Value n3_17543 = c[1]; 
if (less(element(q2_17542, 2.0), Value(0.0), 1)) {
(void)f1787(q2_17542, n3_17543, z_17505, f3_17398, dz_17399, r_17500, id_17524, seed2_17525, stay_17412, X_17522, m3_17506, carX_17405, at15_17519, dr_17510, s2_17400, come_17523, yh_17397, box10_17394, soon2_17417, right_17395, here3_17403, clear2_17410, L3_17393, H6_17406, K_17391, cx_17408, rain2_17411, SPOT2_17426, drawn2_17421, time_17402, c2_17392);
}
return undefined;
}
// function 55927
Value w2013(const Call& c) { (void)c;   const Value M22_18959 = c.fn->held_()[0]; const double grey_18936 = num(c.fn->held_()[1]); const Value land2_18960 = c.fn->held_()[2]; const Value dusty2_18938 = c.fn->held_()[3]; const Value share__18945 = c.fn->held_()[4];  Value o_19097 = c[0]; 
return f2010(o_19097, M22_18959, grey_18936, land2_18960, dusty2_18938, share__18945);
}
// top3 59947
double f2213(Value X_21067, Value q2_21050, Value world_19384) { Globals& G = *now_; 
return (({ double t38097 = ({ Value t38096 = get(q2_21050, NM(444), SITE(24419)); (num(t38096) * num(({ const Value t38094[] = {Value(({ double t38095 = (num(X_21067) - num(get(q2_21050, NM(120), SITE(24420)))); Jmin(t38095, (num(get(q2_21050, NM(121), SITE(24421))) - num(X_21067))); })), Value(0.0), Value(26.0)}; call(G.ease_227, undefined, t38094, uint32_t(3)); }))); }); (t38097 * (1.0 + (0.3 * f2212(X_21067, MISSING, world_19384)))); }) + 0.15);
}
Value w2213(const Call& c) { (void)c; const Value q2_21050 = c.fn->held_()[0]; const Value world_19384 = c.fn->held_()[1]; return Value(f2213(c[0], q2_21050, world_19384)); }
// function 60867
Value w2276(const Call& c) { (void)c;   Box* c2_19382 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_21469 = c[0]; Value i_21470 = c[1]; 
return (truthy(i_21470) ? ({ const Value t39098 = c2_19382->v; ({ Arr* t39099 = array(1); spread(t39099, q2_21469); const Value t39099r = invoke(t39098, NM(180), SITE(25015), t39099->a, uint32_t(t39099->n)); keep(t39099); t39099r; }); }) : ({ const Value t39100 = c2_19382->v; ({ Arr* t39101 = array(1); spread(t39101, q2_21469); const Value t39101r = invoke(t39100, NM(181), SITE(25016), t39101->a, uint32_t(t39101->n)); keep(t39101); t39101r; }); }));
}
// part_ 57854
Value f2396(Value k2_22086, Value way3_22087, double u2_22077, double q2_22078) { Globals& G = *now_; 
double u_22088 = (u2_22077 + (num(k2_22086) * q2_22078)); double m3_22089 = Jround(u_22088);
return ({ const Value t40304[] = {Value(((less(way3_22087, Value(0.0), 1) ? ((u_22088 - m3_22089) + 0.5) : ((m3_22089 + 0.5) - u_22088)) / q2_22078)), Value(0.001), Value(1.0)}; call(G.clamp4_224, undefined, t40304, uint32_t(3)); });
}
// function 64745
Value w2501(const Call& c) { Globals& G = *now_; (void)c;   const Value o_22652 = c.fn->held_()[0]; const Value q2_22655 = c.fn->held_()[1]; const Value K_22651 = c.fn->held_()[2]; const Value z_22653 = c.fn->held_()[3];  Value c2_22656 = c[0]; Value dim15_22657 = c[1]; Value x02_22658 = c[2]; 
(void)({ const Value t41258 = c2_22656; ({ const Value t41259[] = {Value((-num(x02_22658))), Value(0.0)}; invoke(t41258, NM(195), SITE(26463), t41259, uint32_t(2)); }); });
(void)({ const Value t41265 = ({ const Value t41260[] = {({ const Value t41261[] = {(equal(({ Value t41263; t41263 = ({ const Value t41264 = get(o_22652, NM(282), SITE(26465)); if (t41264.none()) goto L41262; element(t41264, 0.0); }); L41262: t41263; }), TX(1395)) ? get(o_22652, NM(282), SITE(26464)) : TX(1929))}; call(G.hexed_2070, undefined, t41261, uint32_t(1)); })}; call(dim15_22657, undefined, t41260, uint32_t(1)); }); set(c2_22656, NM(25), t41265, SITE(26466)); t41265; });
(void)({ const Value t41266 = c2_22656; ({ const Value t41267[] = {element(q2_22655, 0.0)}; invoke(t41266, NM(176), SITE(26467), t41267, uint32_t(1)); }); });
(void)({ const Value t41268 = c2_22656; ({ const Value t41269[] = {element(q2_22655, 0.0)}; invoke(t41268, NM(178), SITE(26468), t41269, uint32_t(1)); }); });
if ((({ Value t41270 = get(K_22651, NM(196), SITE(26469)); (num(t41270) / num(add(z_22653, get(K_22651, NM(300), SITE(26470))))); }) > 5.0)) {
{
(void)({ const Value t41271 = c2_22656; const Value t41273 = get(t41271, NM(177), SITE(26471)); const double t41274 = (num(t41273) * 0.7); set(t41271, NM(177), Value(t41274), SITE(26472)); t41274; });
(void)({ const Value t41275 = c2_22656; const Value t41277 = get(t41275, NM(45), SITE(26473)); const double t41278 = (num(t41277) * 0.5); set(t41275, NM(45), Value(t41278), SITE(26474)); t41278; });
(void)({ const Value t41279 = c2_22656; ({ const Value t41280[] = {element(q2_22655, 1.0)}; invoke(t41279, NM(178), SITE(26475), t41280, uint32_t(1)); }); });
(void)({ const Value t41281 = c2_22656; const Value t41283 = get(t41281, NM(45), SITE(26476)); const double t41284 = (num(t41283) / 0.5); set(t41281, NM(45), Value(t41284), SITE(26477)); t41284; });
}
}
return undefined;
}
// at15 64973
Value f2521(Value x_22839, Value Y_22817, Value x02_22814, Value SP_22816, Value N8_22813) { Globals& G = *now_; 
return element(Y_22817, ({ const Value t41664[] = {Value(Jround(((num(x_22839) - num(x02_22814)) / num(SP_22816)))), Value(0.0), Value((num(N8_22813) - 1.0))}; call(G.clamp4_224, undefined, t41664, uint32_t(3)); }));
}
// X 66726
Value f2593(Value a2_23374, Value x_23355, Value m3_23357) { 
return add(x_23355, Value((num(a2_23374) * num(m3_23357))));
}
// function 67059
Value w2624(const Call& c) { (void)c;   const double w_23546 = num(c.fn->held_()[0]); const double h4_23545 = num(c.fn->held_()[1]);  Value K3_23549 = c[0]; Value P16_23550 = c[1]; 
return ({ const Value t43162 = P16_23550; ({ const Value t43163[] = {Value(7.0), Value(function(w2625, "", 1, {Value(w_23546), Value(h4_23545), K3_23549}, 2)), Value(2.0), listed({Value(255.0), Value(226.0), Value(150.0)})}; invoke(t43162, NM(273), SITE(27586), t43163, uint32_t(4)); }); });
}
// on13 71784
double f2686(double X_23980, Value K_23961) { 
return (equal(get(({ const Value t44121 = get(K_23961, NM(144), SITE(28201)); ({ const Value t44122[] = {Value(X_23980)}; invoke(t44121, NM(112), SITE(28202), t44122, uint32_t(1)); }); }), NM(114), SITE(28203)), TX(38)) ? 1.0 : 0.0);
}
// function 75209
Value w2793(const Call& c) { (void)c;   const Value w_24742 = c.fn->held_()[0];  Value a2_24769 = c[0]; 
return listed({listed({Value((num(a2_24769) * num(w_24742))), Value(0.1)}), listed({Value((num(a2_24769) * num(w_24742))), Value(3.05)})});
}
// wall 76024
Value f2839(Value K_25086, Value z_25087, Value i0_25088, Value N8_25089, Value x02_25090, Value dx_25091, Value SP_25092, Value Y_25093) { Globals& G = *now_; 
const Value t46362 = K_25086; needObject(t46362); Value c2_25094 = get(t46362, NM(154), SITE(29577)); Value L3_25095 = get(t46362, NM(186), SITE(29578)); Value css12_25096 = get(t46362, NM(248), SITE(29579)); Value mixc17_25097 = get(t46362, NM(249), SITE(29580)); Value tone3_25098 = get(t46362, NM(299), SITE(29581)); Value world_25099 = get(t46362, NM(144), SITE(29582)); Value sd_25100 = add(get(world_25099, NM(131), SITE(29583)), z_25087); double m3_25101 = ({ Value t46363 = get(K_25086, NM(196), SITE(29584)); (num(t46363) / num(add(z_25087, get(K_25086, NM(300), SITE(29585))))); }); bool deepRow_25102 = less(z_25087, Value(100.0), 1); double G17_25103 = (deepRow_25102 ? 7.5 : (less(z_25087, Value(80.0), 1) ? 4.6 : 2.3)); Value tall2_25104 = (deepRow_25102 ? listed({Value(9.0), Value(8.5)}) : (less(z_25087, Value(80.0), 1) ? listed({Value(2.0), Value(3.4)}) : listed({Value(0.7), Value(2.8)}))); Value l_25105 = Value(array()); Value share8_25106 = ({ const Value t46365 = get(K_25086, NM(78), SITE(29588)); Value t46364 = get(t46365, NM(1581), SITE(29586)); if (!truthy(t46364)) { t46364 = construct(global(NM(412), SITE(29589)), nullptr, uint32_t(0)); set(t46365, NM(1581), t46364, SITE(29587)); } t46364; }); Value block7_25107 = ({ const Value t46368 = ({ const Value t46366 = get(K_25086, NM(212), SITE(29590)); ({ const Value t46367[] = {Value(function(w2840, "", 1, {z_25087}, 2))}; invoke(t46366, NM(52), SITE(29591), t46367, uint32_t(1)); }); }); ({ const Value t46369[] = {Value(function(w2841, "", 1, {}, 2))}; invoke(t46368, NM(16), SITE(29592), t46369, uint32_t(1)); }); });
{ double k_25116 = (std::floor(((num(i0_25088) * num(dx_25091)) / G17_25103)) - 1.0);
for (; ({ double t46371 = k_25116; (t46371 <= (std::ceil(((num(add(i0_25088, N8_25089)) * num(dx_25091)) / G17_25103)) + 1.0)); }); (k_25116 = (k_25116 + 1.0))) {
{
double X_25117 = (k_25116 * G17_25103); Value key7_25118 = add(add(Value(k_25116), TX(119)), z_25087);
Value h4_25119 = ({ const Value t46372 = share8_25106; ({ const Value t46373[] = {key7_25118}; invoke(t46372, NM(191), SITE(29593), t46373, uint32_t(1)); }); });
if (({ Value t46374 = h4_25119; equal(t46374, ({ 0.0; undefined; })); })) {
{
Value a2_25120 = ({ const Value t46375 = world_25099; ({ const Value t46376[] = {Value(X_25117), Value(function(w2842, "", 1, {}, 2))}; invoke(t46375, NM(317), SITE(29594), t46376, uint32_t(2)); }); }); double g2_25121 = ({ double t46379 = (num(({ const Value t46377[] = {sd_25100, Value(1940.0), Value((X_25117 / 150.0))}; call(G.noise_229, undefined, t46377, uint32_t(3)); })) * 0.9); (t46379 + (num(({ const Value t46378[] = {sd_25100, Value(1941.0), Value((X_25117 / 47.0))}; call(G.noise_229, undefined, t46378, uint32_t(3)); })) * 0.4)); });
(void)(h4_25119 = Value((less(a2_25120, Value(0.05), 0) ? 0.0 : ({ double t46393 = ({ double t46389 = ({ Value t46384 = ({ const Value t46380[] = {Value(g2_25121), Value((0.62 - (1.25 * num(a2_25120)))), Value((0.95 - (1.25 * num(a2_25120))))}; call(G.ease_227, undefined, t46380, uint32_t(3)); }); (num(t46384) * num(({ const Value t46381[] = {({ const Value t46382 = get(K_25086, NM(78), SITE(29595)); ({ const Value t46383[] = {Value(X_25117), z_25087}; invoke(t46382, NM(388), SITE(29596), t46383, uint32_t(2)); }); })}; call(G.clamp4_224, undefined, t46381, uint32_t(1)); }))); }); (t46389 * ((less(({ const Value t46385 = get(K_25086, NM(78), SITE(29597)); ({ const Value t46386[] = {Value(X_25117), z_25087}; invoke(t46385, NM(321), SITE(29598), t46386, uint32_t(2)); }); }), Value(1.0), 1) || less(({ const Value t46387 = get(K_25086, NM(78), SITE(29599)); ({ const Value t46388[] = {Value(X_25117), z_25087}; invoke(t46387, NM(53), SITE(29600), t46388, uint32_t(2)); }); }), Value(0.6), 0)) ? 0.0 : 1.0)); }); (t46393 * num(({ Value t46392 = element(tall2_25104, 0.0); add(t46392, Value(({ Value t46391 = element(tall2_25104, 1.0); (num(t46391) * num(({ const Value t46390[] = {sd_25100, Value(1942.0), Value(k_25116)}; call(G.hash_228, undefined, t46390, uint32_t(3)); }))); }))); }))); }))));
if (less(get(share8_25106, NM(192), SITE(29601)), Value(4000.0), 1)) {
(void)({ const Value t46394 = share8_25106; invoke(t46394, NM(193), SITE(29602), nullptr, uint32_t(0)); });
}
(void)({ const Value t46395 = share8_25106; ({ const Value t46396[] = {key7_25118, h4_25119}; invoke(t46395, NM(194), SITE(29603), t46396, uint32_t(2)); }); });
}
}
for (Walk t46397(block7_25107); t46397.next();) { const Value t46398 = listOf(t46397.now()); Value p_25123 = element(t46398, 0.0); Value q2_25124 = element(t46398, 1.0);
{
double e_25125 = ({ double t46399 = (num(p_25123) - X_25117); Jmax(t46399, (X_25117 - num(q2_25124))); });
if ((e_25125 < 26.0)) {
(void)(h4_25119 = Value(({ Value t46401 = h4_25119; (num(t46401) * num(({ const Value t46400[] = {Value((e_25125 / 26.0))}; call(G.clamp4_224, undefined, t46400, uint32_t(1)); }))); })));
}
}
}
(void)({ const Value t46402 = l_25105; ({ const Value t46403[] = {listed({({ const Value t46404 = K_25086; ({ const Value t46405[] = {Value(X_25117), z_25087}; invoke(t46404, NM(311), SITE(29604), t46405, uint32_t(2)); }); }), element(Y_25093, ({ const Value t46406[] = {Value((Jround((X_25117 / num(dx_25091))) - num(i0_25088))), Value(0.0), Value((num(N8_25089) - 1.0))}; call(G.clamp4_224, undefined, t46406, uint32_t(3)); })), h4_25119, Value(k_25116)})}; invoke(t46402, NM(2), SITE(29605), t46403, uint32_t(1)); }); });
}
} }
if (!truthy(({ const Value t46407 = l_25105; ({ const Value t46408[] = {Value(function(w2843, "", 1, {tall2_25104}, 2))}; invoke(t46407, NM(55), SITE(29606), t46408, uint32_t(1)); }); }))) {
return undefined;
}
double W9_25108 = (G17_25103 * m3_25101); Value leaf4_25109 = ({ const Value t46409[] = {({ const Value t46410[] = {z_25087, ({ const Value t46411 = L3_25095; ({ const Value t46412[] = {(deepRow_25102 ? listed({Value(69.0), Value(85.0), Value(53.0)}) : (less(z_25087, Value(80.0), 1) ? listed({Value(81.0), Value(98.0), Value(59.0)}) : listed({Value(98.0), Value(118.0), Value(70.0)})))}; invoke(t46411, NM(282), SITE(29607), t46412, uint32_t(1)); }); })}; call(tone3_25098, undefined, t46410, uint32_t(2)); }), get(L3_25095, NM(78), SITE(29608)), Value((0.12 + (0.4 * (1.0 - num(get(L3_25095, NM(278), SITE(29609)))))))}; call(mixc17_25097, undefined, t46409, uint32_t(3)); }); Value deep4_25110 = ({ const Value t46413[] = {leaf4_25109, ({ const Value t46414[] = {get(L3_25095, NM(78), SITE(29610)), G.BLACK11_2419, Value(0.3)}; call(mixc17_25097, undefined, t46414, uint32_t(3)); }), Value(0.48)}; call(mixc17_25097, undefined, t46413, uint32_t(3)); }); double ys_25111 = num(({ const Value t46415 = global(NM(14), SITE(29611)); ({ Arr* t46416 = array(1); spread(t46416, ({ const Value t46417 = l_25105; ({ const Value t46418[] = {Value(function(w2844, "", 1, {Value(m3_25101)}, 2))}; invoke(t46417, NM(16), SITE(29612), t46418, uint32_t(1)); }); })); const Value t46416r = invoke(t46415, NM(302), SITE(29613), t46416->a, uint32_t(t46416->n)); keep(t46416); t46416r; }); })); Value g_25112 = ({ const Value t46419 = c2_25094; ({ const Value t46420[] = {Value(0.0), Value(ys_25111), Value(0.0), ({ const Value t46421 = global(NM(14), SITE(29614)); ({ Arr* t46422 = array(1); spread(t46422, ({ const Value t46423 = l_25105; ({ const Value t46424[] = {Value(function(w2845, "", 1, {}, 2))}; invoke(t46423, NM(16), SITE(29615), t46424, uint32_t(1)); }); })); const Value t46422r = invoke(t46421, NM(303), SITE(29616), t46422->a, uint32_t(t46422->n)); keep(t46422); t46422r; }); })}; invoke(t46419, NM(280), SITE(29617), t46420, uint32_t(4)); }); });
(void)({ const Value t46425 = g_25112; ({ const Value t46426[] = {Value(0.0), ({ const Value t46427[] = {leaf4_25109}; call(css12_25096, undefined, t46427, uint32_t(1)); })}; invoke(t46425, NM(43), SITE(29618), t46426, uint32_t(2)); }); });
(void)({ const Value t46428 = g_25112; ({ const Value t46429[] = {Value(0.45), ({ const Value t46430[] = {({ const Value t46431[] = {leaf4_25109, deep4_25110, Value(0.4)}; call(mixc17_25097, undefined, t46431, uint32_t(3)); })}; call(css12_25096, undefined, t46430, uint32_t(1)); })}; invoke(t46428, NM(43), SITE(29619), t46429, uint32_t(2)); }); });
(void)({ const Value t46432 = g_25112; ({ const Value t46433[] = {Value(1.0), ({ const Value t46434[] = {deep4_25110}; call(css12_25096, undefined, t46434, uint32_t(1)); })}; invoke(t46432, NM(43), SITE(29620), t46433, uint32_t(2)); }); });

(void)({ const Value t46435 = c2_25094; invoke(t46435, NM(174), SITE(29621), nullptr, uint32_t(0)); });
for (Walk t46436(l_25105); t46436.next();) { const Value t46437 = listOf(t46436.now()); Value x_25130 = element(t46437, 0.0); Value y_25131 = element(t46437, 1.0); Value h4_25132 = element(t46437, 2.0); Value k_25133 = element(t46437, 3.0);
{
if (((less(h4_25132, Value((num(element(tall2_25104, 0.0)) * 0.5)), 0) || less(x_25130, Value((num(get(get(K_25086, NM(107), SITE(29622)), NM(7), SITE(29623))) - (W9_25108 * 2.0))), 0)) || less(x_25130, add(get(K_25086, NM(315), SITE(29624)), Value((W9_25108 * 2.0))), 1))) {
continue;
}
double b_25135 = (num(h4_25132) * m3_25101);
(void)({ const Value t46438 = c2_25094; ({ const Value t46439[] = {Value((num(x_25130) - (W9_25108 * 0.75))), add(y_25131, Value(2.0))}; invoke(t46438, NM(181), SITE(29625), t46439, uint32_t(2)); }); });
(void)({ const Value t46440 = c2_25094; ({ const Value t46441[] = {Value((num(x_25130) - (W9_25108 * 0.5))), Value((num(y_25131) - (b_25135 * 0.6)))}; invoke(t46440, NM(180), SITE(29626), t46441, uint32_t(2)); }); });
(void)({ const Value t46442 = c2_25094; ({ const Value t46443[] = {add(x_25130, Value((W9_25108 * 0.5))), Value((num(y_25131) - (b_25135 * 0.6)))}; invoke(t46442, NM(180), SITE(29627), t46443, uint32_t(2)); }); });
(void)({ const Value t46444 = c2_25094; ({ const Value t46445[] = {add(x_25130, Value((W9_25108 * 0.75))), add(y_25131, Value(2.0))}; invoke(t46444, NM(180), SITE(29628), t46445, uint32_t(2)); }); });
(void)({ const Value t46446 = c2_25094; invoke(t46446, NM(179), SITE(29629), nullptr, uint32_t(0)); });
{ double e_25137 = 0.0;
for (; (e_25137 < 3.0); (e_25137 = (e_25137 + 1.0))) {
{
double w_25138 = (W9_25108 * (0.42 + (0.4 * num(f2847(e_25137, sd_25100, k_25133))))); double v_25139 = (b_25135 * (0.16 + (0.12 * num(f2847((e_25137 + 3.0), sd_25100, k_25133))))); Value X_25140 = ({ Value t46448 = add(x_25130, Value((((e_25137 - 1.0) * W9_25108) * 0.42))); add(t46448, Value((((num(f2847((e_25137 + 6.0), sd_25100, k_25133)) - 0.5) * W9_25108) * 0.3))); }); double T5_25141 = (num(y_25131) - (b_25135 * ((e_25137 == 1.0) ? 0.84 : (0.6 + (0.14 * num(f2847((e_25137 + 9.0), sd_25100, k_25133)))))));
(void)({ const Value t46449 = c2_25094; ({ const Value t46450[] = {add(X_25140, Value(w_25138)), Value(T5_25141)}; invoke(t46449, NM(181), SITE(29630), t46450, uint32_t(2)); }); });
(void)({ const Value t46451 = c2_25094; ({ const Value t46452[] = {X_25140, Value(T5_25141), Value(w_25138), Value(v_25139), Value(0.0), Value(0.0), Value(G.TAU40_2416)}; invoke(t46451, NM(175), SITE(29631), t46452, uint32_t(7)); }); });
}
} }
}
}
(void)({ const Value t46453 = g_25112; set(c2_25094, NM(25), t46453, SITE(29632)); t46453; });
(void)({ const Value t46454 = c2_25094; invoke(t46454, NM(176), SITE(29633), nullptr, uint32_t(0)); });
(void)({ const Value t46455 = c2_25094; invoke(t46455, NM(174), SITE(29634), nullptr, uint32_t(0)); });
for (Walk t46456(l_25105); t46456.next();) { Value q2_25142 = t46456.now();
{
if (((less(z_25087, Value(80.0), 0) || less(element(q2_25142, 2.0), Value(2.4), 0)) || !f2846(q2_25142, K_25086, W9_25108))) {
continue;
}
{ Box* e_25143 = box(Value(0.0));
for (bool t46457 = false;; t46457 = true) { if (t46457) { e_25143 = box(e_25143->v); (e_25143->v = Value((num(e_25143->v) + 1.0)));
 } if (!less(e_25143->v, Value(2.0), 0)) break;
{

if (less(f2848(0.0, sd_25100, q2_25142, e_25143), Value(0.72), 1)) {
continue;
}
double w_25145 = (W9_25108 * (0.3 + (0.28 * num(f2848(1.0, sd_25100, q2_25142, e_25143))))); Value x_25146 = ({ Value t46458 = element(q2_25142, 0.0); add(t46458, Value(((num(f2848(2.0, sd_25100, q2_25142, e_25143)) - 0.5) * W9_25108))); }); double y_25147 = ({ Value t46460 = element(q2_25142, 1.0); (num(t46460) - ({ double t46459 = (num(element(q2_25142, 2.0)) * m3_25101); (t46459 * (0.24 + (0.42 * num(f2848(3.0, sd_25100, q2_25142, e_25143))))); })); });
(void)({ const Value t46461 = c2_25094; ({ const Value t46462[] = {Value((num(x_25146) - w_25145)), Value((y_25147 + (w_25145 * 0.4)))}; invoke(t46461, NM(181), SITE(29635), t46462, uint32_t(2)); }); });
(void)({ const Value t46463 = c2_25094; ({ const Value t46464[] = {Value((num(x_25146) - (w_25145 * 0.9))), Value((y_25147 - (w_25145 * 0.3))), Value((num(x_25146) - (w_25145 * 0.3))), Value((y_25147 - (w_25145 * 0.5))), add(x_25146, Value((w_25145 * 0.1))), Value((y_25147 - (w_25145 * 0.44)))}; invoke(t46463, NM(228), SITE(29636), t46464, uint32_t(6)); }); });
(void)({ const Value t46465 = c2_25094; ({ const Value t46466[] = {add(x_25146, Value((w_25145 * 0.6))), Value((y_25147 - (w_25145 * 0.4))), add(x_25146, Value(w_25145)), Value(y_25147), add(x_25146, Value(w_25145)), Value((y_25147 + (w_25145 * 0.3)))}; invoke(t46465, NM(228), SITE(29637), t46466, uint32_t(6)); }); });
}
} }
}
}
(void)({ const Value t46471 = ({ const Value t46467[] = {({ const Value t46468[] = {leaf4_25109, ({ const Value t46469 = L3_25095; ({ const Value t46470[] = {listed({Value(158.0), Value(182.0), Value(115.0)})}; invoke(t46469, NM(282), SITE(29638), t46470, uint32_t(1)); }); }), Value(0.3)}; call(mixc17_25097, undefined, t46468, uint32_t(3)); }), Value(((0.5 * num(get(L3_25095, NM(278), SITE(29639)))) + 0.08))}; call(css12_25096, undefined, t46467, uint32_t(2)); }); set(c2_25094, NM(173), t46471, SITE(29640)); t46471; });
(void)({ const double t46472 = 0.9; set(c2_25094, NM(177), Value(t46472), SITE(29641)); t46472; });
(void)({ const Value t46473 = c2_25094; invoke(t46473, NM(178), SITE(29642), nullptr, uint32_t(0)); });
if (!deepRow_25102) {
return undefined;
}
(void)({ const Value t46474 = c2_25094; invoke(t46474, NM(174), SITE(29643), nullptr, uint32_t(0)); });
for (Walk t46475(l_25105); t46475.next();) { Value q2_25149 = t46475.now();
{
if (((less(element(q2_25149, 2.0), Value(6.0), 0) || !f2846(q2_25149, K_25086, W9_25108)) || less(({ const Value t46476[] = {sd_25100, Value(1947.0), element(q2_25149, 3.0)}; call(G.hash_228, undefined, t46476, uint32_t(3)); }), Value(0.5), 1))) {
continue;
}
Value x_25150 = ({ Value t46478 = element(q2_25149, 0.0); add(t46478, Value(((num(({ const Value t46477[] = {sd_25100, Value(1948.0), element(q2_25149, 3.0)}; call(G.hash_228, undefined, t46477, uint32_t(3)); })) - 0.5) * W9_25108))); }); double w_25151 = ((0.14 + (0.2 * num(({ const Value t46479[] = {sd_25100, Value(1949.0), element(q2_25149, 3.0)}; call(G.hash_228, undefined, t46479, uint32_t(3)); })))) * m3_25101); double h4_25152 = ({ double t46481 = (num(element(q2_25149, 2.0)) * m3_25101); (t46481 * (0.42 + (0.2 * num(({ const Value t46480[] = {sd_25100, Value(1938.0), element(q2_25149, 3.0)}; call(G.hash_228, undefined, t46480, uint32_t(3)); }))))); });
(void)({ const Value t46482 = c2_25094; ({ const Value t46483[] = {Value((num(x_25150) - (w_25151 * 1.8))), add(element(q2_25149, 1.0), Value(2.0))}; invoke(t46482, NM(181), SITE(29644), t46483, uint32_t(2)); }); });
(void)({ const Value t46484 = c2_25094; ({ const Value t46485[] = {Value((num(x_25150) - (w_25151 * 0.7))), Value((num(element(q2_25149, 1.0)) - (h4_25152 * 0.3)))}; invoke(t46484, NM(180), SITE(29645), t46485, uint32_t(2)); }); });
(void)({ const Value t46486 = c2_25094; ({ const Value t46487[] = {Value((num(x_25150) - (w_25151 * 0.5))), Value((num(element(q2_25149, 1.0)) - h4_25152))}; invoke(t46486, NM(180), SITE(29646), t46487, uint32_t(2)); }); });
(void)({ const Value t46488 = c2_25094; ({ const Value t46489[] = {add(x_25150, Value((w_25151 * 0.5))), Value((num(element(q2_25149, 1.0)) - h4_25152))}; invoke(t46488, NM(180), SITE(29647), t46489, uint32_t(2)); }); });
(void)({ const Value t46490 = c2_25094; ({ const Value t46491[] = {add(x_25150, Value((w_25151 * 0.7))), Value((num(element(q2_25149, 1.0)) - (h4_25152 * 0.3)))}; invoke(t46490, NM(180), SITE(29648), t46491, uint32_t(2)); }); });
(void)({ const Value t46492 = c2_25094; ({ const Value t46493[] = {add(x_25150, Value((w_25151 * 1.8))), add(element(q2_25149, 1.0), Value(2.0))}; invoke(t46492, NM(180), SITE(29649), t46493, uint32_t(2)); }); });
}
}
(void)({ const Value t46499 = ({ const Value t46494[] = {({ const Value t46495[] = {({ const Value t46496[] = {z_25087, ({ const Value t46497 = L3_25095; ({ const Value t46498[] = {listed({Value(140.0), Value(126.0), Value(104.0)})}; invoke(t46497, NM(282), SITE(29650), t46498, uint32_t(1)); }); })}; call(tone3_25098, undefined, t46496, uint32_t(2)); }), get(L3_25095, NM(78), SITE(29651)), Value((0.34 + (0.4 * (1.0 - num(get(L3_25095, NM(278), SITE(29652)))))))}; call(mixc17_25097, undefined, t46495, uint32_t(3)); }), Value(0.75)}; call(css12_25096, undefined, t46494, uint32_t(2)); }); set(c2_25094, NM(25), t46499, SITE(29653)); t46499; });
(void)({ const Value t46500 = c2_25094; invoke(t46500, NM(176), SITE(29654), nullptr, uint32_t(0)); });
(void)({ const Value t46501 = c2_25094; invoke(t46501, NM(174), SITE(29655), nullptr, uint32_t(0)); });
for (Walk t46502(l_25105); t46502.next();) { Value q2_25153 = t46502.now();
{
if ((less(element(q2_25153, 2.0), Value(5.0), 0) || !f2846(q2_25153, K_25086, W9_25108))) {
continue;
}
{ Box* e_25154 = box(Value(0.0));
for (bool t46503 = false;; t46503 = true) { if (t46503) { e_25154 = box(e_25154->v); (e_25154->v = Value((num(e_25154->v) + 1.0)));
 } if (!less(e_25154->v, Value(2.0), 0)) break;
{

if (less(f2849(0.0, sd_25100, q2_25153, e_25154), Value(0.4), 1)) {
continue;
}
Value x_25156 = ({ Value t46504 = element(q2_25153, 0.0); add(t46504, Value(((num(f2849(1.0, sd_25100, q2_25153, e_25154)) - 0.5) * W9_25108))); }); double y_25157 = ({ Value t46506 = element(q2_25153, 1.0); (num(t46506) - ({ double t46505 = (num(element(q2_25153, 2.0)) * m3_25101); (t46505 * (0.55 + (0.2 * num(f2849(2.0, sd_25100, q2_25153, e_25154))))); })); }); double h4_25158 = ({ double t46507 = (num(element(q2_25153, 2.0)) * m3_25101); (t46507 * (0.2 + (0.3 * num(f2849(3.0, sd_25100, q2_25153, e_25154))))); });
(void)({ const Value t46508 = c2_25094; ({ const Value t46509[] = {x_25156, Value(y_25157)}; invoke(t46508, NM(181), SITE(29656), t46509, uint32_t(2)); }); });
(void)({ const Value t46510 = c2_25094; ({ const Value t46511[] = {add(x_25156, Value(1.5)), Value((y_25157 + (h4_25158 * 0.5))), add(x_25156, Value((0.8 * std::sin(num(({ double t46512 = (num(get(K_25086, NM(148), SITE(29657))) * 0.7); add(Value(t46512), element(q2_25153, 3.0)); })))))), Value((y_25157 + h4_25158))}; invoke(t46510, NM(227), SITE(29658), t46511, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t46515 = ({ const Value t46513[] = {({ const Value t46514[] = {leaf4_25109, G.BLACK11_2419, Value(0.45)}; call(mixc17_25097, undefined, t46514, uint32_t(3)); }), Value(0.7)}; call(css12_25096, undefined, t46513, uint32_t(2)); }); set(c2_25094, NM(173), t46515, SITE(29659)); t46515; });
(void)({ const double t46516 = 0.8; set(c2_25094, NM(177), Value(t46516), SITE(29660)); t46516; });
(void)({ const Value t46517 = c2_25094; invoke(t46517, NM(178), SITE(29661), nullptr, uint32_t(0)); });
return undefined;
}
// function 76025
Value w2840(const Call& c) { (void)c;   const Value z_25087 = c.fn->held_()[0];  Value q2_25114 = c[0]; 
return Value((((!equal(get(q2_25114, NM(56), SITE(29662)), TX(56)) && !equal(get(q2_25114, NM(56), SITE(29663)), TX(1282))) && !equal(get(q2_25114, NM(56), SITE(29664)), TX(195))) && !(equal(get(q2_25114, NM(56), SITE(29665)), TX(194)) && ({ Value t46518 = get(q2_25114, NM(133), SITE(29666)); less(t46518, add(z_25087, Value(20.0)), 1); }))));
}
// at15 84422
Value f3013(double e_26797, Value x_26792, Value g_26795, double R4_26794, Value y_26793) { 
return listed({add(x_26792, Value((num(element(element(g_26795, e_26797), 0.0)) * R4_26794))), Value((num(y_26793) - (num(element(element(g_26795, e_26797), 1.0)) * R4_26794)))});
}
// function 86853
Value w3079(const Call& c) { (void)c;   const Value w_27358 = c.fn->held_()[0];  Value __27384 = c[0]; Value e_27385 = c[1]; 
return listed({listed({Value((0.6 + ((num(e_27385) * (num(w_27358) - 1.0)) / 9.0))), Value(2.9)}), listed({Value((0.5 + ((num(e_27385) * (num(w_27358) - 0.8)) / 9.0))), Value(2.35)})});
}
// function 91577
Value w3155(const Call& c) { Globals& G = *now_; (void)c;   const Value D10_27952 = c.fn->held_()[0];  Value B13_27954 = c[0]; 
return ({ const Value t52675 = G.TOWER2_2892; const Value t52676 = element(t52675, get(D10_27952, NM(56), SITE(33183))); ({ const Value t52677[] = {B13_27954, get(D10_27952, NM(4), SITE(33184)), get(D10_27952, NM(197), SITE(33185)), get(D10_27952, NM(1623), SITE(33186))}; call(t52676, t52675, t52677, uint32_t(4)); }); });
}
// floor6 91589
Value f3157(Value K_27965, Value Q4_27966, Value z_27967, Value col_27968, double drop3_27969) { Globals& G = *now_; if (missing(drop3_27969)) drop3_27969 = 0.0; 
if (truthy(get(K_27965, NM(1619), SITE(33197)))) {
return undefined;
}
const Value t52697 = listOf(({ const Value t52696[] = {K_27965, z_27967, Value(4.0)}; call(G.span3_2932, undefined, t52696, uint32_t(3)); })); Value x02_27970 = element(t52697, 0.0); Value x12_27971 = element(t52697, 1.0); double a2_27972 = Jmax(num(x02_27970), (num(({ const Value t52698 = Q4_27966; ({ const Value t52699[] = {z_27967}; invoke(t52698, NM(120), SITE(33198), t52699, uint32_t(1)); }); })) - 9.0)); double b_27973 = Jmin(num(x12_27971), num(add(({ const Value t52700 = Q4_27966; ({ const Value t52701[] = {z_27967}; invoke(t52700, NM(121), SITE(33199), t52701, uint32_t(1)); }); }), Value(9.0))));
if ((b_27973 <= a2_27972)) {
return undefined;
}
const Value t52702 = K_27965; needObject(t52702); Value c2_27974 = get(t52702, NM(154), SITE(33200)); double G17_27975 = Jmax(6.0, (num(z_27967) * 0.06));
(void)({ const Value t52703 = c2_27974; invoke(t52703, NM(174), SITE(33201), nullptr, uint32_t(0)); });

(void)({ const Value t52704 = c2_27974; ({ const Value t52705[] = {({ const Value t52706 = K_27965; ({ const Value t52707[] = {Value(a2_27972), z_27967}; invoke(t52706, NM(311), SITE(33202), t52707, uint32_t(2)); }); }), f3158(a2_27972, K_27965, Q4_27966, drop3_27969, z_27967)}; invoke(t52704, NM(181), SITE(33203), t52705, uint32_t(2)); }); });
{ double X_27979 = (std::ceil((a2_27972 / G17_27975)) * G17_27975);
for (; (X_27979 < b_27973); (void)(X_27979 = (X_27979 + G17_27975))) {
(void)({ const Value t52709 = c2_27974; ({ const Value t52710[] = {({ const Value t52711 = K_27965; ({ const Value t52712[] = {Value(X_27979), z_27967}; invoke(t52711, NM(311), SITE(33204), t52712, uint32_t(2)); }); }), f3158(X_27979, K_27965, Q4_27966, drop3_27969, z_27967)}; invoke(t52709, NM(180), SITE(33205), t52710, uint32_t(2)); }); });
} }
(void)({ const Value t52713 = c2_27974; ({ const Value t52714[] = {({ const Value t52715 = K_27965; ({ const Value t52716[] = {Value(b_27973), z_27967}; invoke(t52715, NM(311), SITE(33206), t52716, uint32_t(2)); }); }), f3158(b_27973, K_27965, Q4_27966, drop3_27969, z_27967)}; invoke(t52713, NM(180), SITE(33207), t52714, uint32_t(2)); }); });
double zb_27977 = Jmax(37.0, (num(z_27967) * 0.45));
(void)({ const Value t52717 = c2_27974; ({ const Value t52718[] = {({ Value t52723 = ({ const Value t52719 = K_27965; ({ const Value t52720[] = {Value(Jmin(b_27973, num(({ const Value t52721 = Q4_27966; ({ const Value t52722[] = {Value(zb_27977)}; invoke(t52721, NM(121), SITE(33208), t52722, uint32_t(1)); }); })))), Value(zb_27977)}; invoke(t52719, NM(311), SITE(33209), t52720, uint32_t(2)); }); }); add(t52723, Value((less(Value(b_27973), x12_27971, 0) ? 0.0 : 60.0))); }), add(get(K_27965, NM(309), SITE(33210)), Value(2.0))}; invoke(t52717, NM(180), SITE(33211), t52718, uint32_t(2)); }); });
(void)({ const Value t52724 = c2_27974; ({ const Value t52725[] = {Value(({ Value t52730 = ({ const Value t52726 = K_27965; ({ const Value t52727[] = {Value(Jmax(a2_27972, num(({ const Value t52728 = Q4_27966; ({ const Value t52729[] = {Value(zb_27977)}; invoke(t52728, NM(120), SITE(33212), t52729, uint32_t(1)); }); })))), Value(zb_27977)}; invoke(t52726, NM(311), SITE(33213), t52727, uint32_t(2)); }); }); (num(t52730) - (less(Value(a2_27972), x02_27970, 1) ? 0.0 : 60.0)); })), add(get(K_27965, NM(309), SITE(33214)), Value(2.0))}; invoke(t52724, NM(180), SITE(33215), t52725, uint32_t(2)); }); });
(void)({ const Value t52731 = c2_27974; invoke(t52731, NM(179), SITE(33216), nullptr, uint32_t(0)); });
(void)({ const Value t52734 = (equal(Value(kindOf(col_27968)), TX(104)) ? col_27968 : ({ const Value t52732 = K_27965; ({ const Value t52733[] = {col_27968}; invoke(t52732, NM(248), SITE(33217), t52733, uint32_t(1)); }); })); set(c2_27974, NM(25), t52734, SITE(33218)); t52734; });
(void)({ const Value t52735[] = {Value(function(w3159, "", 0, {c2_27974}, 2))}; call(G.plain_468, undefined, t52735, uint32_t(1)); });
return undefined;
}
// function 91902
Value w3185(const Call& c) { (void)c;     Value v_28213 = c[0]; 
return Value((num(v_28213) * 0.35));
}
// cave 92814
Value f3288(Value K_28798, Value t_28799) { Globals& G = *now_; 
const Value t54836 = K_28798; needObject(t54836); Value c2_28800 = get(t54836, NM(154), SITE(34446)); Value PX_28801 = get(t54836, NM(311), SITE(34447)); Value PY_28802 = get(t54836, NM(312), SITE(34448)); Value world_28803 = get(t54836, NM(144), SITE(34449)); Value box10_28804 = get(t54836, NM(107), SITE(34450)); Value right_28805 = get(t54836, NM(315), SITE(34451)); Value bot_28806 = get(t54836, NM(309), SITE(34452)); Value X02_28807 = get(t54836, NM(142), SITE(34453)); Value X12_28808 = get(t54836, NM(143), SITE(34454)); double TZ2_28809 = 29.0;
(void)f3294(K_28798, t_28799);
for (Walk t54837(get(t_28799, NM(76), SITE(34455))); t54837.next();) { Value h4_28810 = t54837.now();
{
if ((({ Value t54838 = get(h4_28810, NM(121), SITE(34456)); less(t54838, Value((num(X02_28807) - 40.0)), 0); }) || ({ Value t54839 = get(h4_28810, NM(120), SITE(34457)); less(t54839, add(X12_28808, Value(40.0)), 1); }))) {
{
if (((({ Value t54840 = get(h4_28810, NM(120), SITE(34458)); (num(t54840) - num(get(K_28798, NM(77), SITE(34459)))); }) > 0.0) && (({ Value t54841 = get(h4_28810, NM(120), SITE(34460)); (num(t54841) - num(get(K_28798, NM(77), SITE(34461)))); }) < 900.0))) {
(void)(void)(({ const Value t54842[] = {world_28803, h4_28810}; call(G.hallPlace_2939, undefined, t54842, uint32_t(2)); })), f3293();
}
continue;
}
}
Value Q4_28811 = ({ const Value t54843[] = {world_28803, h4_28810}; call(G.hallPlace_2939, undefined, t54843, uint32_t(2)); });
Value l_28813 = Value(array());
(void)f3290(get(h4_28810, NM(120), SITE(34462)), 1.0, 0.0, l_28813, h4_28810, world_28803);
Value n3_28815 = lengthOf(l_28813, SITE(34463));
(void)f3290(get(h4_28810, NM(121), SITE(34464)), (-1.0), 1.0, l_28813, h4_28810, world_28803);
Value p_28816 = ({ const Value t54850 = ({ Arr* t54844 = array(2); spread(t54844, ({ const Value t54845 = l_28813; ({ const Value t54846[] = {Value(0.0), n3_28815}; invoke(t54845, NM(226), SITE(34465), t54846, uint32_t(2)); }); })); spread(t54844, ({ const Value t54849 = ({ const Value t54847 = l_28813; ({ const Value t54848[] = {n3_28815}; invoke(t54847, NM(226), SITE(34466), t54848, uint32_t(1)); }); }); invoke(t54849, NM(216), SITE(34467), nullptr, uint32_t(0)); })); Value{t54844}; }); ({ const Value t54851[] = {Value(function(w3291, "", 1, {PX_28801, Value(TZ2_28809), PY_28802}, 2))}; invoke(t54850, NM(16), SITE(34468), t54851, uint32_t(1)); }); });
(void)({ const Value t54852 = c2_28800; invoke(t54852, NM(31), SITE(34469), nullptr, uint32_t(0)); });
(void)({ const Value t54853 = c2_28800; invoke(t54853, NM(174), SITE(34470), nullptr, uint32_t(0)); });
(void)({ const Value t54854 = p_28816; ({ const Value t54855[] = {Value(function(w3292, "", 2, {c2_28800}, 2))}; invoke(t54854, NM(21), SITE(34471), t54855, uint32_t(1)); }); });
(void)({ const Value t54856 = c2_28800; invoke(t54856, NM(179), SITE(34472), nullptr, uint32_t(0)); });
(void)({ const Value t54857 = c2_28800; invoke(t54857, NM(305), SITE(34473), nullptr, uint32_t(0)); });
(void)f3254(K_28798, Q4_28811);
(void)({ const Value t54858 = c2_28800; invoke(t54858, NM(38), SITE(34474), nullptr, uint32_t(0)); });
for (Walk t54859(listed({listed({Value(1.0), n3_28815}), listed({n3_28815, Value((num(lengthOf(p_28816, SITE(34475))) - 1.0))})})); t54859.next();) { const Value t54860 = listOf(t54859.now()); Value a2_28827 = element(t54860, 0.0); Value b_28828 = element(t54860, 1.0);
{
(void)({ const Value t54861 = c2_28800; invoke(t54861, NM(174), SITE(34476), nullptr, uint32_t(0)); });
{ Value i_28829 = a2_28827;
for (; less(i_28829, b_28828, 0); (i_28829 = Value((num(i_28829) + 1.0)))) {
(void)({ const Value t54863 = c2_28800; ({ const Value t54864[] = {element(element(p_28816, i_28829), 0.0), element(element(p_28816, i_28829), 1.0)}; invoke(t54863, NM(180), SITE(34477), t54864, uint32_t(2)); }); });
} }
(void)({ const Value t54871 = ({ const Value t54865 = K_28798; ({ const Value t54866[] = {({ const Value t54867 = K_28798; ({ const Value t54868[] = {({ const Value t54869 = get(K_28798, NM(186), SITE(34478)); ({ const Value t54870[] = {listed({Value(150.0), Value(146.0), Value(140.0)})}; invoke(t54869, NM(282), SITE(34479), t54870, uint32_t(1)); }); }), get(get(K_28798, NM(186), SITE(34480)), NM(78), SITE(34481)), Value(0.1)}; invoke(t54867, NM(249), SITE(34482), t54868, uint32_t(3)); }); }), Value(0.9)}; invoke(t54865, NM(248), SITE(34483), t54866, uint32_t(2)); }); }); set(c2_28800, NM(173), t54871, SITE(34484)); t54871; });
(void)({ const double t54872 = 2.4; set(c2_28800, NM(177), Value(t54872), SITE(34485)); t54872; });
(void)({ const Value t54873 = c2_28800; invoke(t54873, NM(178), SITE(34486), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ box10_28804; undefined; });
(void)({ right_28805; undefined; });
(void)({ bot_28806; undefined; });
return undefined;
}
Value w3288(const Call& c) { (void)c;  return Value(f3288(c[0], c[1])); }
// streetGlass 93079
Value f3314(Value K_28995) { Globals& G = *now_; 
for (Walk t55268(({ const Value t55269[] = {get(K_28995, NM(144), SITE(34747)), Value((num(get(K_28995, NM(77), SITE(34748))) - 3200.0)), add(get(K_28995, NM(77), SITE(34749)), Value(3200.0))}; call(G.domesNear_2868, undefined, t55269, uint32_t(3)); })); t55268.next();) { Value d_28996 = t55268.now();
{
Value Q4_28997 = ({ const Value t55270[] = {get(K_28995, NM(144), SITE(34750)), d_28996}; call(G.domePlace_2940, undefined, t55270, uint32_t(2)); }); const Value t55272 = listOf(({ const Value t55271[] = {K_28995, Value(60.0), Value(60.0)}; call(G.span3_2932, undefined, t55271, uint32_t(3)); })); Value x02_28998 = element(t55272, 0.0); Value x12_28999 = element(t55272, 1.0);
if ((less(get(d_28996, NM(75), SITE(34751)), x02_28998, 1) && less(get(d_28996, NM(77), SITE(34752)), x12_28999, 0))) {
(void)f3186(K_28995, Q4_28997);
}
(void)f3302(K_28995, Q4_28997, TX(704));
}
}
return undefined;
}
// r 94228
Value f3397(double k_29628, double sd_29624, Box* e_29625) { Globals& G = *now_; 
return ({ const Value t56572[] = {Value(sd_29624), add(Value(40.0), e_29625->v), Value(k_29628)}; call(G.hash_228, undefined, t56572, uint32_t(3)); });
}
// function 95313
Value w3427(const Call& c) { Globals& G = *now_; (void)c;   const Value K_29817 = c.fn->held_()[0];  Value v_29829 = c[0]; 
return ({ const Value t57084 = K_29817; ({ const Value t57085[] = {({ const Value t57086 = K_29817; ({ const Value t57087[] = {({ const Value t57088[] = {v_29829}; call(G.hx6_3099, undefined, t57088, uint32_t(1)); }), listed({Value(30.0), Value(24.0), Value(20.0)}), Value(0.25)}; invoke(t57086, NM(249), SITE(35857), t57087, uint32_t(3)); }); })}; invoke(t57084, NM(248), SITE(35858), t57085, uint32_t(1)); }); });
}
// function 97615
Value w3535(const Call& c) { (void)c;   const Value css12_30670 = c.fn->held_()[0]; const Value mixc17_30671 = c.fn->held_()[1]; const Value tone3_30672 = c.fn->held_()[2]; const Value z_30660 = c.fn->held_()[3]; const Value L3_30669 = c.fn->held_()[4]; const double dim15_30678 = num(c.fn->held_()[5]);  Value q2_30691 = c[0]; 
return ({ const Value t58817[] = {({ const Value t58818[] = {({ const Value t58819[] = {z_30660, ({ const Value t58820 = L3_30669; ({ const Value t58821[] = {q2_30691}; invoke(t58820, NM(282), SITE(36986), t58821, uint32_t(1)); }); })}; call(tone3_30672, undefined, t58819, uint32_t(2)); }), get(L3_30669, NM(78), SITE(36987)), Value(dim15_30678)}; call(mixc17_30671, undefined, t58818, uint32_t(3)); })}; call(css12_30670, undefined, t58817, uint32_t(1)); });
}
// at15 103859
Value f3801(double dx__32742, double dn__32743, double y_32744, double mx_32730, double mn_32731, Value p_32705, Value side7_32706, Value o_32707, Value h4_32710, Value out10_32704, Value hx7_32711, Value hd_32712, double flat11_32717, double sunk_32727) { Globals& G = *now_; 
double dx_32745 = (dx__32742 + mx_32730); double dn_32746 = (dn__32743 + mn_32731);
Value b_32747 = ({ const Value t63806[] = {p_32705, Value((num(side7_32706) * num(add(o_32707, Value(dn_32746)))))}; call(G.bow2_3387, undefined, t63806, uint32_t(2)); });
return listed({({ Value t63808 = ({ Value t63807 = get(p_32705, NM(7), SITE(39349)); add(t63807, Value((num(get(p_32705, NM(154), SITE(39350))) * num(b_32747)))); }); add(t63808, Value((num(get(p_32705, NM(140), SITE(39351))) * dx_32745))); }), Value(((({ double t63812 = ({ double t63811 = ({ double t63810 = (num(h4_32710) - num(get(out10_32704, NM(8), SITE(39352)))); (t63810 + (({ double t63809 = (num(hx7_32711) * dx__32742); (t63809 + (num(hd_32712) * dn__32743)); }) * flat11_32717)); }); (t63811 + (num(hx7_32711) * mx_32730)); }); (t63812 + (num(hd_32712) * mn_32731)); }) + y_32744) - sunk_32727)), Value(({ Value t63814 = ({ Value t63813 = get(p_32705, NM(133), SITE(39353)); add(t63813, Value((num(get(p_32705, NM(140), SITE(39354))) * num(b_32747)))); }); (num(t63814) - (num(get(p_32705, NM(154), SITE(39355))) * dx_32745)); }))});
}
// tri2 103871
Value w3803(const Call& c) { (void)c;   const Value L3_32718 = c.fn->held_()[0]; const Value w_32735 = c.fn->held_()[1];  Value l_32758 = restArgs(c, 0); 
(void)({ const Value t63820 = l_32758; ({ const Value t63821[] = {Value(function(w3804, "", 2, {L3_32718, w_32735}, 2))}; invoke(t63820, NM(21), SITE(39357), t63821, uint32_t(1)); }); });
return undefined;
}
// pier 104153
Value f3850(Value sc_33171, Value L3_33172, Value F6_33173, Value R4_33174, Value b_33175, Value s2_33176, double deep4_33177, Value out10_33178) { Globals& G = *now_; 
Value p_33179 = ({ const Value t64482[] = {s2_33176}; call(F6_33173, undefined, t64482, uint32_t(1)); }); double bed3_33180 = num(({ const Value t64483 = global(NM(14), SITE(39770)); ({ Arr* t64484 = array(1); spread(t64484, ({ const Value t64485 = listed({Value((-1.0)), Value(1.0)}); ({ const Value t64486[] = {Value(function(w3851, "", 1, {p_33179, sc_33171, s2_33176}, 2))}; invoke(t64485, NM(16), SITE(39771), t64486, uint32_t(1)); }); })); const Value t64484r = invoke(t64483, NM(302), SITE(39772), t64484->a, uint32_t(t64484->n)); keep(t64484); t64484r; }); })); Value sea_33181 = (truthy(get(b_33175, NM(388), SITE(39774))) ? Value(0.0) : ({ const Value t64487 = sc_33171; ({ const Value t64488[] = {s2_33176, Value(40.0), Value(bed3_33180)}; invoke(t64487, NM(1497), SITE(39773), t64488, uint32_t(3)); }); })); double low9_33182 = (equal(sea_33181, null) ? bed3_33180 : Jmax(bed3_33180, num(sea_33181))); Value H6_33183 = get(p_33179, NM(215), SITE(39775)); double l_33184 = ((-num(get(p_33179, NM(1688), SITE(39776)))) + 0.9); double r_33185 = (num(get(p_33179, NM(1703), SITE(39777))) - 0.9); double W9_33186 = (r_33185 - l_33184); double tall2_33187 = ((num(H6_33183) - low9_33182) - deep4_33177); bool wide4_33188 = (W9_33186 > 12.0); double one9_33189 = (wide4_33188 ? 1.5 : (W9_33186 * 0.62)); Value X_33190 = (wide4_33188 ? ({ Arr* t64489 = array(3); t64489->push(Value((l_33184 + 1.6))); spread(t64489, ((W9_33186 > 20.0) ? listed({Value(((l_33184 + r_33185) / 2.0))}) : Value(array()))); t64489->push(Value((r_33185 - 1.6))); Value{t64489}; }) : listed({Value(((l_33184 + r_33185) / 2.0))})); Value T5_33191 = ({ const Value t64490[] = {Value((tall2_33187 * 0.035)), Value(1.3), Value(2.8)}; call(G.clamp4_224, undefined, t64490, uint32_t(3)); }); double grow3_33192 = (1.0 + (num(({ const Value t64491[] = {Value((tall2_33187 / 90.0))}; call(G.clamp4_224, undefined, t64491, uint32_t(1)); })) * 0.5));

double foot8_33195 = ((low9_33182 - num(H6_33183)) - 3.0);
for (Walk t64492(X_33190); t64492.next();) { Value x_33222 = t64492.now();
(void)({ double t64493 = (num(x_33222) - (one9_33189 / 2.0)); Value t64494 = add(x_33222, Value((one9_33189 / 2.0))); f3853(t64493, t64494, foot8_33195, ((-deep4_33177) - (wide4_33188 ? 1.1 : 0.9)), T5_33191, G.CONCRETE2_3437, grow3_33192, F6_33173, s2_33176, R4_33174, H6_33183, out10_33178, L3_33172); });
}
(void)({ Value t64495 = add(T5_33191, Value(0.4)); f3853((l_33184 + (wide4_33188 ? 0.2 : (W9_33186 * 0.06))), Value((r_33185 - (wide4_33188 ? 0.2 : (W9_33186 * 0.06)))), ((-deep4_33177) - (wide4_33188 ? 1.1 : 0.9)), (-deep4_33177), t64495, G.CONCRETE2_3437, MISSING, F6_33173, s2_33176, R4_33174, H6_33183, out10_33178, L3_33172); });
if (!equal(sea_33181, null)) {
for (Walk t64496(X_33190); t64496.next();) { Value x_33223 = t64496.now();
{
double y_33224 = (low9_33182 - num(H6_33183));
(void)({ double t64497 = ((num(x_33223) - (one9_33189 / 2.0)) - 0.8); Value t64498 = add(add(x_33223, Value((one9_33189 / 2.0))), Value(0.8)); Value t64499 = add(T5_33191, Value(1.8)); f3853(t64497, t64498, (y_33224 - 1.0), (y_33224 + 0.7), t64499, listed({Value(126.0), Value(124.0), Value(114.0)}), MISSING, F6_33173, s2_33176, R4_33174, H6_33183, out10_33178, L3_33172); });
}
}
}
return undefined;
}
// free4 106166
bool f4055(Value e_34571, Value s2_34572, Value list5_34308) { 
return !truthy(({ const Value t66855 = list5_34308; ({ const Value t66856[] = {Value(function(w4056, "", 1, {e_34571, s2_34572}, 2))}; invoke(t66855, NM(55), SITE(41322), t66856, uint32_t(1)); }); }));
}
// P15 106299
Value f4072(double u_34719, double v_34720, double x02_34714, double d_34672, double y12_34716, Box* frame5_34650) { 
return listed({Value((x02_34714 - ((d_34672 * u_34719) * 0.52))), Value((((y12_34716 - 0.02) - (v_34720 * 0.32)) + (0.05 * std::sin(num(add(Value((u_34719 * 5.0)), frame5_34650->v))))))});
}
// function 111250
Value w4220(const Call& c) { (void)c;     Value q2_35826 = c[0]; 
return get(q2_35826, NM(121), SITE(42778));
}
// function 111596
Value w4289(const Call& c) { (void)c;   const Value sx_36157 = c.fn->held_()[0]; Box* B13_35879 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* D10_35880 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* nc_36096 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* y02_36094 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dy_36095 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value a2_36176 = c[0]; Value y_36177 = c[1]; Value b_36178 = c[2]; 
return listed({Value(({ double t69556 = ((less(sx_36157, Value(0.0), 1) ? (num(b_36178) - num(B13_35879->v)) : (num(add(B13_35879->v, D10_35880->v)) - num(b_36178))) / num(D10_35880->v)); (t69556 * num(nc_36096->v)); })), Value(({ double t69557 = (num(y_36177) - num(y02_36094->v)); (t69557 / num(dy_36095->v)); }))});
}
// function 111647
Value w4298(const Call& c) { (void)c;   Box* B13_35879 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* D10_35880 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double o_36209 = num(c.fn->held_()[2]);  Value q2_36238 = c[0]; 
return listed({element(q2_36238, 0.0), element(q2_36238, 1.0), add(add(B13_35879->v, D10_35880->v), Value(o_36209))});
}
// function 111681
Value w4304(const Call& c) { (void)c;     Value a2_36267 = c[0]; Value q2_36268 = c[1]; 
return listed({Value(({ Value t69718 = element(a2_36267, 0.0); Jmin(num(t69718), num(element(q2_36268, 0.0))); })), Value(({ Value t69719 = element(a2_36267, 1.0); Jmin(num(t69719), num(element(q2_36268, 1.0))); })), Value(({ Value t69720 = element(a2_36267, 2.0); Jmax(num(t69720), num(element(q2_36268, 2.0))); })), Value(({ Value t69721 = element(a2_36267, 3.0); Jmax(num(t69721), num(element(q2_36268, 3.0))); }))});
}
// slope2 112009
Value f4346(double dx_36526, double dz_36527, Value swim2_36462, Value sc_36457, Value out10_36459, Value X_36482, Value ex_36488, Value eb_36489, Value Z6_36483, Value i_36458, Value sg_36465, double cs2_36474, double sn_36475) { Globals& G = *now_; 
return ({ const Value t70093[] = {Value((({ Value t70094 = f4344(Value(dx_36526), Value(dz_36527), swim2_36462, sc_36457, out10_36459, X_36482, ex_36488, eb_36489, Z6_36483, i_36458, sg_36465, cs2_36474, sn_36475); (num(t70094) - num(f4344(Value((-dx_36526)), Value((-dz_36527)), swim2_36462, sc_36457, out10_36459, X_36482, ex_36488, eb_36489, Z6_36483, i_36458, sg_36465, cs2_36474, sn_36475))); }) / 8.0)), Value((-0.3)), Value(0.3)}; call(G.clamp4_224, undefined, t70093, uint32_t(3)); });
}
// e 112185
Value f4382(Value x_36740, Value g_36725, Value P15_36701, Value mid5_36722) { 
return listed({({ Value t70326 = element(g_36725, 0.0); add(t70326, Value(({ Value t70325 = element(get(P15_36701, NM(109), SITE(43817)), 0.0); (num(t70325) * (num(x_36740) - num(mid5_36722))); }))); }), ({ Value t70328 = element(g_36725, 2.0); add(t70328, Value(({ Value t70327 = element(get(P15_36701, NM(109), SITE(43818)), 1.0); (num(t70327) * (num(x_36740) - num(mid5_36722))); }))); })});
}
// function 114053
Value w4542(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_37754 = c.fn->held_()[0]; const Value id_37748 = c.fn->held_()[1];  const Value t72326 = listOf(c[0]); Value zr_37761 = element(t72326, 0.0); Value W9_37762 = element(t72326, 1.0); Value high4_37763 = element(t72326, 2.0); Value per_37764 = element(t72326, 3.0); Value t72327 = element(t72326, 4.0); if (t72327.undef()) t72327 = zr_37761; Value z_37765 = t72327; 
Value q2_37766 = Value(array());
{ Box* x_37767 = box(Value((std::ceil(((num(get(c2_37754, NM(123), SITE(45085))) / num(W9_37762)) - 0.5)) * num(W9_37762))));
for (bool t72328 = false;; t72328 = true) { if (t72328) { x_37767 = box(x_37767->v); (void)(x_37767->v = add(x_37767->v, W9_37762));
 } if (!({ Value t72330 = ({ Value t72329 = x_37767->v; add(t72329, Value((num(W9_37762) / 2.0))); }); less(t72330, get(c2_37754, NM(75), SITE(45086)), 2); })) break;
{
Value i_37768 = made(SHAPE(660), {zr_37761, z_37765, W9_37762, Value((-1.0)), element(G.DRAW2_3821, id_37748)});
(void)({ const Value t72331 = q2_37766; ({ const Value t72332[] = {made(SHAPE(661), {({ Value t72333 = x_37767->v; add(t72333, Value((num(W9_37762) / 2.0))); }), z_37765, listed({add(W9_37762, Value(1.0)), high4_37763, per_37764}), Value(function(w4543, "paint", 1, {i_37768, Value(reinterpret_cast<uint64_t>(x_37767), 0), W9_37762}, 2))})}; invoke(t72331, NM(2), SITE(45087), t72332, uint32_t(1)); }); });
}
} }
return q2_37766;
}
// X 114099
double f4551(double i2_37833, double s0_37778, Value l_37790, Value P15_37773) { 
return ({ Value t72402 = add(Value(s0_37778), get(element(l_37790, i2_37833), NM(77), SITE(45131))); (num(t72402) - num(get(element(P15_37773, 0.0), NM(77), SITE(45132)))); });
}
// function 117126
Value w4642(const Call& c) { (void)c;   const Value K_38294 = c.fn->held_()[0]; const Value k_38322 = c.fn->held_()[1];  Value X_38324 = c[0]; 
return Value(((num(add(X_38324, Value((num(get(K_38294, NM(58), SITE(45469))) / 2.0)))) * 100.0) * num(k_38322)));
}
// function 117367
Value w4681(const Call& c) { Globals& G = *now_; (void)c;   const Value Lh_38423 = c.fn->held_()[0]; const Value wideOf3_38435 = c.fn->held_()[1]; const Value form2_38432 = c.fn->held_()[2]; const Value E2_38391 = c.fn->held_()[3];  Value x_38518 = c[0]; Value y_38519 = c[1]; 
Value v_38520 = ({ const Value t74007[] = {y_38519, Value(0.0), Value((num(Lh_38423) - 1.0))}; call(G.clamp4_224, undefined, t74007, uint32_t(3)); }); Value W9_38521 = ({ const Value t74008[] = {element(wideOf3_38435, std::floor(num(v_38520))), element(wideOf3_38435, (std::floor(num(v_38520)) + 1.0)), Value(Jmod(num(v_38520), 1.0))}; call(G.mix3_225, undefined, t74008, uint32_t(3)); }); double a2_38522 = std::fabs(num(x_38518)); double q2_38523 = Jmin(1.0, (a2_38522 / num(W9_38521)));
double h5_38524 = 0.0;
for (Walk t74009(form2_38432); t74009.next();) { Value e_38525 = t74009.now();
{
Value t_38526 = ({ const Value t74010[] = {Value(({ double t74012 = (num(y_38519) - num(get(e_38525, NM(239), SITE(46039)))); (t74012 / ({ Value t74011 = get(e_38525, NM(240), SITE(46040)); (num(t74011) - num(get(e_38525, NM(239), SITE(46041)))); })); }))}; call(G.clamp4_224, undefined, t74010, uint32_t(1)); }); Value m3_38527 = ({ Value t74017 = ({ const Value t74013[] = {get(e_38525, NM(237), SITE(46042)), get(e_38525, NM(238), SITE(46043)), t_38526}; call(G.mix3_225, undefined, t74013, uint32_t(3)); }); add(t74017, Value(({ double t74016 = ({ double t74014 = (2.0 * num(t_38526)); (t74014 * (1.0 - num(t_38526))); }); (t74016 * num(({ const Value t74015 = get(e_38525, NM(1841), SITE(46044)); truthy(t74015) ? t74015 : Value(0.0); }))); }))); }); double b_38528 = (truthy(get(e_38525, NM(53), SITE(46046))) ? ({ double t74018 = std::fabs((a2_38522 - num(m3_38527))); (t74018 / num(get(e_38525, NM(77), SITE(46045)))); }) : 0.0);
(void)(h5_38524 = ({ double t74027 = h5_38524; (t74027 + ({ double t74026 = ({ double t74023 = ({ Value t74020 = get(e_38525, NM(197), SITE(46047)); (num(t74020) * (truthy(get(e_38525, NM(53), SITE(46049))) ? ((b_38528 < 1.0) ? ((1.0 + std::cos((b_38528 * M_PI))) / 2.0) : 0.0) : (1.0 - f4678(Value((({ double t74019 = (a2_38522 - num(m3_38527)); (t74019 / num(get(e_38525, NM(77), SITE(46048)))); }) + 0.5)))))); }); (t74023 * (less(get(e_38525, NM(239), SITE(46052)), Value(0.0), 1) ? f4678(Value(({ double t74022 = (num(y_38519) - num(get(e_38525, NM(239), SITE(46050)))); (t74022 / num(({ const Value t74021 = get(e_38525, NM(1842), SITE(46051)); truthy(t74021) ? t74021 : Value(8.0); }))); }))) : 1.0)); }); (t74026 * f4678(Value(({ double t74025 = (num(get(e_38525, NM(240), SITE(46053))) - num(y_38519)); (t74025 / num(({ const Value t74024 = get(e_38525, NM(231), SITE(46054)); truthy(t74024) ? t74024 : Value(12.0); }))); })))); })); }));
}
}
return Value(({ double t74031 = ({ double t74029 = h5_38524; (t74029 * num(({ const Value t74028[] = {Value(((num(W9_38521) - a2_38522) / 5.0))}; call(G.clamp4_224, undefined, t74028, uint32_t(1)); }))); }); (t74031 + (num(({ const Value t74030 = get(get(E2_38391, NM(1304), SITE(46055)), NM(1843), SITE(46056)); !t74030.none() ? t74030 : Value(2.4); })) * (1.0 - (q2_38523 * q2_38523)))); }));
}
// function 117929
Value w4801(const Call& c) { (void)c;   const Value m4_39260 = c.fn->held_()[0]; const Value rim4_39249 = c.fn->held_()[1]; const Value L3_39261 = c.fn->held_()[2]; const Value s2_39259 = c.fn->held_()[3];  const Value t74511 = listOf(c[0]); Value a2_39273 = element(t74511, 0.0); Value b_39274 = element(t74511, 1.0); 
return f4799(({ Arr* t74512 = array(2); spread(t74512, element(L3_39261, b_39274)); t74512->push(a2_39273); const Value t74512r = call(rim4_39249, undefined, t74512->a, uint32_t(t74512->n)); keep(t74512); t74512r; }), s2_39259);
}
// function 118247
Value w4845(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_39458 = c.fn->held_()[0]; const Value v_39459 = c.fn->held_()[1]; const Value q2_39442 = c.fn->held_()[2]; const double at15_39463 = num(c.fn->held_()[3]);   
(void)({ const Value t74866[] = {P15_39458, Value((num(element(v_39459, 1.0)) * 0.5)), add(element(v_39459, 0.0), Value(14.0)), Value(1.0), Value(0.95)}; call(G.seat_3911, undefined, t74866, uint32_t(5)); });
if (truthy(get(q2_39442, NM(1856), SITE(46431)))) { (void)({ const Value t74867 = q2_39442; ({ const Value t74868[] = {P15_39458}; invoke(t74867, NM(1856), SITE(46432), t74868, uint32_t(1)); }); });
 } else { (void)({ Value t74870 = ({ const Value t74869[] = {element(v_39459, 0.0), element(v_39459, 2.0), Value(0.62)}; call(G.I_3898, undefined, t74869, uint32_t(3)); }); Value t74871 = ({ 0.0; undefined; }); f4848(P15_39458, Value((at15_39463 * 1.06)), t74870, 1.0, TX(2555), t74871, ({ 0.0; undefined; }), Value(true)); });
 }
return undefined;
}
// function 118822
Value w4850(const Call& c) { (void)c;     Value p_39483 = c[0]; 
return element(p_39483, 0.0);
}
// taxi 120234
Value f4857(Value P15_39494) { Globals& G = *now_; 
Value d_39495 = ({ const Value t75028[] = {Value(177.0), Value(26.0), Value(194.0), Value(18.0), Value(6.0), Value(0.0), Value(1.0)}; call(G.pan2_3902, undefined, t75028, uint32_t(7)); });
(void)({ const Value t75029 = P15_39494; ({ const Value t75030[] = {({ const Value t75031[] = {Value((-24.0)), Value(172.0), Value(24.0), Value(178.0), Value(1.5)}; call(G.bx_3900, undefined, t75031, uint32_t(5)); }), TX(2555)}; invoke(t75029, NM(196), SITE(46509), t75030, uint32_t(2)); }); });
(void)({ const Value t75032 = P15_39494; ({ const Value t75033[] = {d_39495, listed({Value(226.0), Value(224.0), Value(208.0)})}; invoke(t75032, NM(196), SITE(46510), t75033, uint32_t(2)); }); });
(void)({ const Value t75034 = P15_39494; ({ const Value t75035[] = {d_39495, Value(177.0), Value(195.0), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(1.0), TX(1628), Value(0.2)})})}; invoke(t75034, NM(251), SITE(46511), t75035, uint32_t(4)); }); });
(void)({ const Value t75036 = P15_39494; ({ const Value t75037[] = {({ const Value t75038[] = {Value((-19.0)), Value(182.0), Value(19.0), Value(185.0), Value(1.0)}; call(G.bx_3900, undefined, t75038, uint32_t(5)); }), listed({Value(44.0), Value(74.0), Value(130.0)})}; invoke(t75036, NM(196), SITE(46512), t75037, uint32_t(2)); }); });
(void)({ const Value t75039 = P15_39494; ({ const Value t75040[] = {d_39495, Value(0.5), TX(1477), Value(0.6)}; invoke(t75039, NM(198), SITE(46513), t75040, uint32_t(4)); }); });
return undefined;
}
// wallfront 120294
Value f4860(Value P15_39514, Value s2_39515, Value unit3_39516) { Globals& G = *now_; 
Value w_39517 = element(element(s2_39515, 1.0), 0.0); Value h4_39518 = element(element(s2_39515, (num(lengthOf(s2_39515, SITE(46543))) - 1.0)), 1.0);
(void)({ const Value t75125 = P15_39514; ({ const Value t75126[] = {({ const Value t75127[] = {Value(30.0), Value(88.0), Value(46.0), Value(118.0)}; call(G.bx_3900, undefined, t75127, uint32_t(4)); }), TX(2555)}; invoke(t75125, NM(121), SITE(46544), t75126, uint32_t(2)); }); });
for (Walk t75128(listed({Value(40.0), Value(80.0)})); t75128.next();) { Value x_39519 = t75128.now();
(void)({ const Value t75129 = P15_39514; ({ const Value t75130[] = {glue({TX(1694), x_39519, TX(2579), x_39519, TX(1), Value((num(h4_39518) - 12.0))}), Value(0.8), TX(2550), Value(0.4)}; invoke(t75129, NM(1847), SITE(46545), t75130, uint32_t(4)); }); });
}
(void)({ const Value t75131[] = {P15_39514, Value((num(w_39517) - 12.0)), Value((num(h4_39518) - 9.0)), TX(1648)}; call(G.tops_3979, undefined, t75131, uint32_t(4)); });
if (truthy(unit3_39516)) {
{
Value d_39520 = ({ const Value t75132[] = {Value(250.0), Value(96.0), Value(376.0), Value(92.0), Value(10.0), Value(0.0), Value(2.0)}; call(G.pan2_3902, undefined, t75132, uint32_t(7)); });
(void)({ const Value t75133 = P15_39514; ({ const Value t75134[] = {d_39520, listed({Value(214.0), Value(218.0), Value(218.0)})}; invoke(t75133, NM(196), SITE(46546), t75134, uint32_t(2)); }); });
(void)({ const Value t75135 = P15_39514; ({ const Value t75136[] = {d_39520, Value(250.0), Value(378.0), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(0.5), TX(1477), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.1)})})}; invoke(t75135, NM(251), SITE(46547), t75136, uint32_t(4)); }); });
(void)({ const Value t75137 = P15_39514; ({ const Value t75138[] = {d_39520, Value(0.7), TX(1477), Value(0.7)}; invoke(t75137, NM(198), SITE(46548), t75138, uint32_t(4)); }); });
(void)({ const Value t75139[] = {P15_39514, Value((-80.0)), Value(80.0), Value(262.0), Value(310.0), Value(9.0)}; call(G.vents2_3963, undefined, t75139, uint32_t(6)); });
(void)({ const Value t75140[] = {P15_39514, Value((-76.0)), Value(76.0), Value(330.0), Value(362.0), Value(6.0)}; call(G.vents2_3963, undefined, t75140, uint32_t(6)); });
}
}
return undefined;
}
// brush2 123036
Value f4889(Value P15_39686) { Globals& G = *now_; 
double x_39687 = 82.0;
{ double i_39688 = 0.0;
for (; (i_39688 < 15.0); (i_39688 = (i_39688 + 1.0))) {
{
double a2_39689 = (((i_39688 / 14.0) - 0.5) * 2.0);
(void)({ const Value t75694 = P15_39686; ({ const Value t75695[] = {glue({TX(1694), ({ const Value t75696[] = {Value((x_39687 + (a2_39689 * 9.0)))}; call(G.N4_3897, undefined, t75696, uint32_t(1)); }), TX(2616), ({ const Value t75697[] = {Value((x_39687 + (a2_39689 * 22.0)))}; call(G.N4_3897, undefined, t75697, uint32_t(1)); }), TX(1), ({ const Value t75698[] = {Value((2.0 + ((2.0 * a2_39689) * a2_39689)))}; call(G.N4_3897, undefined, t75698, uint32_t(1)); })}), Value(1.8), (truthy(double(i32(i_39688) & i32(1.0))) ? listed({Value(150.0), Value(112.0), Value(48.0)}) : listed({Value(104.0), Value(80.0), Value(40.0)})), Value(1.0)}; invoke(t75694, NM(1847), SITE(46767), t75695, uint32_t(4)); }); });
}
} }
(void)({ const Value t75699 = P15_39686; ({ const Value t75700[] = {({ const Value t75701[] = {Value(x_39687), Value(23.0), Value(11.0), Value(4.0)}; call(G.ov_3901, undefined, t75701, uint32_t(4)); }), TX(2577)}; invoke(t75699, NM(121), SITE(46768), t75700, uint32_t(2)); }); });
(void)({ const Value t75702 = P15_39686; ({ const Value t75703[] = {({ const Value t75704[] = {Value(x_39687), Value(23.0), Value(11.0), Value(4.0)}; call(G.ov_3901, undefined, t75704, uint32_t(4)); }), Value(0.6), TX(1477), Value(0.7)}; invoke(t75702, NM(1847), SITE(46769), t75703, uint32_t(4)); }); });
return undefined;
}
// moonPools 136294
Value f4924(Value w_39881, double a2_39882, Value b_39883) { Globals& G = *now_; 
Value out10_39884 = Value(array()); Value T5_39885 = ({ const Value t75996 = get(({ const Value t75992 = w_39881; ({ const Value t75993[] = {Value((a2_39882 + 40.0))}; invoke(t75992, NM(112), SITE(46956), t75993, uint32_t(1)); }); }), NM(900), SITE(46957)); truthy(t75996) ? t75996 : get(({ const Value t75994 = w_39881; ({ const Value t75995[] = {b_39883}; invoke(t75994, NM(112), SITE(46958), t75995, uint32_t(1)); }); }), NM(900), SITE(46959)); }); Value C6_39886 = listed({listed({Value(255.0), Value(214.0), Value(150.0)}), listed({Value(255.0), Value(226.0), Value(180.0)}), listed({Value(214.0), Value(232.0), Value(240.0)})}); Value stops2_39887 = ({ const Value t75999 = ({ const Value t75997 = w_39881; ({ const Value t75998[] = {Value((a2_39882 - 300.0)), add(b_39883, Value(300.0))}; invoke(t75997, NM(74), SITE(46960), t75998, uint32_t(2)); }); }); ({ const Value t76000[] = {Value(function(w4925, "", 1, {}, 2))}; invoke(t75999, NM(52), SITE(46961), t76000, uint32_t(1)); }); });
for (Walk t76001(({ Arr* t76003 = array(2); spread(t76003, ({ const Value t76006 = ({ const Value t76004 = (truthy(T5_39885) ? get(T5_39885, NM(76), SITE(46962)) : Value(array())); ({ const Value t76005[] = {Value(function(w4926, "", 1, {}, 2))}; invoke(t76004, NM(52), SITE(46963), t76005, uint32_t(1)); }); }); ({ const Value t76007[] = {Value(function(w4927, "", 1, {}, 2))}; invoke(t76006, NM(16), SITE(46964), t76007, uint32_t(1)); }); })); spread(t76003, ({ const Value t76009 = ({ const Value t76008[] = {w_39881, Value(a2_39882), b_39883}; call(G.domesNear_2868, undefined, t76008, uint32_t(3)); }); ({ const Value t76010[] = {Value(function(w4928, "", 1, {}, 2))}; invoke(t76009, NM(16), SITE(46965), t76010, uint32_t(1)); }); })); Value{t76003}; })); t76001.next();) { const Value t76002 = listOf(t76001.now()); Value x_39892 = element(t76002, 0.0); Value y_39893 = element(t76002, 1.0);
{ Box* i_39894 = box(Value(std::ceil((Jmax(a2_39882, num(x_39892)) / 11.0))));
for (bool t76011 = false;; t76011 = true) { if (t76011) { i_39894 = box(i_39894->v); (i_39894->v = Value((num(i_39894->v) + 1.0)));
 } if (!((num(i_39894->v) * 11.0) < Jmin(num(b_39883), num(y_39893)))) break;
{
double X_39895 = (num(i_39894->v) * 11.0);
if (truthy(lengthOf(({ const Value t76012[] = {w_39881, Value((X_39895 - 12.0)), Value((X_39895 + 12.0))}; call(G.locksNear_2841, undefined, t76012, uint32_t(3)); }), SITE(46966)))) {
continue;
}
Value S37_39896 = ({ const Value t76013 = w_39881; ({ const Value t76014[] = {Value(X_39895)}; invoke(t76013, NM(141), SITE(46967), t76014, uint32_t(1)); }); }); double near13_39897 = (30.0 - num(({ const Value t76015[] = {S37_39896}; call(G.nearOf_242, undefined, t76015, uint32_t(1)); })));
for (Walk t76016(listed({Value((-1.0)), Value(1.0)})); t76016.next();) { Value side7_39898 = t76016.now();
{

if (truthy(({ const bool t76020 = less(f4929(0.0, w_39881, side7_39898, i_39894), Value(0.7), 1); t76020 ? Value(t76020) : ({ const bool t76019 = less(side7_39898, Value(0.0), 1); !t76019 ? Value(t76019) : ({ const Value t76017 = stops2_39887; ({ const Value t76018[] = {Value(function(w4930, "", 1, {Value(X_39895)}, 2))}; invoke(t76017, NM(55), SITE(46968), t76018, uint32_t(1)); }); }); }); }))) {
continue;
}
(void)({ const Value t76021 = out10_39884; ({ const Value t76022[] = {made(SHAPE(9), {Value((X_39895 + (6.0 * (num(f4929(1.0, w_39881, side7_39898, i_39894)) - 0.5)))), Value((less(side7_39898, Value(0.0), 0) ? (-(18.0 + (3.0 * num(f4929(2.0, w_39881, side7_39898, i_39894))))) : ((near13_39897 + 12.5) + (3.0 * num(f4929(2.0, w_39881, side7_39898, i_39894)))))), Value((6.0 + (5.0 * num(f4929(3.0, w_39881, side7_39898, i_39894))))), Value((5.0 + (2.5 * num(f4929(4.0, w_39881, side7_39898, i_39894))))), element(C6_39886, double(i32((num(f4929(5.0, w_39881, side7_39898, i_39894)) * 3.0)) | i32(0.0))), Value((0.2 + (0.2 * num(f4929(6.0, w_39881, side7_39898, i_39894)))))})}; invoke(t76021, NM(2), SITE(46969), t76022, uint32_t(1)); }); });
}
}
if ((Jmod(num(i_39894->v), 2.0) == 0.0)) {
(void)({ const Value t76023 = out10_39884; ({ const Value t76024[] = {made(SHAPE(9), {Value(X_39895), Value(((near13_39897 - 6.0) / 2.0)), Value(25.0), Value(((near13_39897 / 2.0) + 14.0)), listed({Value(255.0), Value(222.0), Value(178.0)}), Value(0.17)})}; invoke(t76023, NM(2), SITE(46970), t76024, uint32_t(1)); }); });
}
}
} }
}
return out10_39884;
}
// function 137165
Value w4932(const Call& c) { (void)c;   const double cr_39914 = num(c.fn->held_()[0]); Box* Y_39918 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double sr_39915 = num(c.fn->held_()[2]);  Value q2_39924 = c[0]; Value i_39925 = c[1]; 
return Value(({ double t76054 = (num(q2_39924) * cr_39914); (t76054 + (num(element(Y_39918->v, i_39925)) * sr_39915)); }));
}
// Y 138285
Value f4956(Value d_40178, Value G17_40170, double F6_40171, Value R4_40163, double h4_40172) { Globals& G = *now_; 
return ({ Value t76736 = get(G17_40170, NM(8), SITE(47529)); add(t76736, Value(((F6_40171 * (num(({ const Value t76735[] = {R4_40163, get(R4_40163, NM(8), SITE(47530)), d_40178}; call(G.lay2_4403, undefined, t76735, uint32_t(3)); })) - h4_40172)) / num(d_40178)))); });
}
Value w4956(const Call& c) { (void)c; const Value G17_40170 = c.fn->held_()[0]; const double F6_40171 = num(c.fn->held_()[1]); const Value R4_40163 = c.fn->held_()[2]; const double h4_40172 = num(c.fn->held_()[3]); return Value(f4956(c[0], G17_40170, F6_40171, R4_40163, h4_40172)); }
// bag 145466
Value w5010(const Call& c) { Globals& G = *now_; (void)c;     Value x_40669 = c[0]; Value w_40670 = c[1]; const Value t77579 = c[2]; needObject(t77579); Value k_40671 = get(t77579, NM(158), SITE(47989)); Value X_40672 = get(t77579, NM(108), SITE(47990)); Value Y_40673 = get(t77579, NM(256), SITE(47991)); Value light5_40674 = get(t77579, NM(286), SITE(47992)); 
if ((((!less(get(get(w_40670, NM(154), SITE(47993)), NM(411), SITE(47994)), Value(1993.0), 3) || !equal(get(get(w_40670, NM(154), SITE(47995)), NM(56), SITE(47996)), TX(2570))) || !equal(get(w_40670, NM(56), SITE(47997)), TX(2679))) || less(({ Value t77581; t77581 = ({ const Value t77582 = get(w_40670, NM(1109), SITE(47998)); if (t77582.none()) goto L77580; get(t77582, NM(1883), SITE(47999)); }); L77580: t77581; }), Value(25.0), 0))) {
return undefined;
}
double u_40675 = (num(get(w_40670, NM(147), SITE(48000))) - 0.015);
if ((u_40675 < 0.0)) {
return undefined;
}
Value f3_40676 = ((u_40675 < 0.035) ? ({ const Value t77583[] = {Value((u_40675 / 0.035))}; call(G.ease10_4583, undefined, t77583, uint32_t(1)); }) : ({ const Value t77584[] = {Value(1.0), Value(0.42), ({ const Value t77585[] = {Value(((u_40675 - 0.1) / 1.1))}; call(G.ease10_4583, undefined, t77585, uint32_t(1)); })}; call(G.mix14_4582, undefined, t77584, uint32_t(3)); })); double R4_40677 = ((33.0 * num(k_40671)) * std::sqrt(num(f3_40676))); Value sag_40678 = ({ const Value t77586[] = {Value(((u_40675 - 0.12) / 1.2))}; call(G.ease10_4583, undefined, t77586, uint32_t(1)); }); Value c2_40679 = ({ const Value t77587 = light5_40674; ({ const Value t77588[] = {listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t77587, NM(282), SITE(48001), t77588, uint32_t(1)); }); }); Value d_40680 = ({ const Value t77589 = light5_40674; ({ const Value t77590[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t77589, NM(282), SITE(48002), t77590, uint32_t(1)); }); }); double rx_40681 = (R4_40677 * (1.0 + (0.06 * num(sag_40678)))); double ry_40682 = (R4_40677 * (1.0 - (0.38 * num(sag_40678)))); Value cy_40683 = add(Y_40673, Value(((13.0 * num(k_40671)) * num(sag_40678))));
if ((R4_40677 < 2.0)) {
return undefined;
}
(void)({ const Value t77591 = x_40669; invoke(t77591, NM(31), SITE(48003), nullptr, uint32_t(0)); });
(void)({ const Value t77592 = x_40669; invoke(t77592, NM(174), SITE(48004), nullptr, uint32_t(0)); });
double N8_40684 = 26.0;
{ double i_40686 = 0.0;
for (; (i_40686 <= N8_40684); (i_40686 = (i_40686 + 1.0))) {
{
double a2_40687 = ({ double t77594 = (i_40686 / N8_40684); (t77594 * G.TAU64_4584); }); double q2_40688 = (1.0 + (num(sag_40678) * ((0.05 * std::sin(((a2_40687 * 5.0) + (num(element(get(w_40670, NM(131), SITE(48005)), 1.0)) * 6.0)))) + (0.035 * std::sin(((a2_40687 * 9.0) + 2.0))))));
(void)({ const Value t77595 = x_40669; const Value t77596 = element(t77595, (truthy(i_40686) ? TX(106) : TX(107))); ({ const Value t77597[] = {add(X_40672, Value(((std::cos(a2_40687) * rx_40681) * q2_40688))), add(cy_40683, Value(((std::sin(a2_40687) * ry_40682) * q2_40688)))}; call(t77596, t77595, t77597, uint32_t(2)); }); });
}
} }
(void)({ const Value t77598 = x_40669; invoke(t77598, NM(179), SITE(48006), nullptr, uint32_t(0)); });
Value g_40685 = ({ const Value t77599 = x_40669; ({ const Value t77600[] = {Value((num(X_40672) - (R4_40677 * 0.25))), Value((num(cy_40683) - (ry_40682 * 0.3))), Value((R4_40677 * 0.1)), X_40672, cy_40683, Value((R4_40677 * 1.12))}; invoke(t77599, NM(42), SITE(48007), t77600, uint32_t(6)); }); });
(void)({ const Value t77601 = g_40685; ({ const Value t77602[] = {Value(0.0), ({ const Value t77603[] = {({ const Value t77604 = c2_40679; ({ const Value t77605[] = {Value(function(w5011, "", 1, {}, 2))}; invoke(t77604, NM(16), SITE(48008), t77605, uint32_t(1)); }); })}; call(G.css8_4592, undefined, t77603, uint32_t(1)); })}; invoke(t77601, NM(43), SITE(48009), t77602, uint32_t(2)); }); });
(void)({ const Value t77606 = g_40685; ({ const Value t77607[] = {Value(0.6), ({ const Value t77608[] = {({ const Value t77609 = c2_40679; ({ const Value t77610[] = {Value(function(w5012, "", 1, {}, 2))}; invoke(t77609, NM(16), SITE(48010), t77610, uint32_t(1)); }); })}; call(G.css8_4592, undefined, t77608, uint32_t(1)); })}; invoke(t77606, NM(43), SITE(48011), t77607, uint32_t(2)); }); });
(void)({ const Value t77611 = g_40685; ({ const Value t77612[] = {Value(1.0), ({ const Value t77613[] = {({ const Value t77614 = d_40680; ({ const Value t77615[] = {Value(function(w5013, "", 1, {}, 2))}; invoke(t77614, NM(16), SITE(48012), t77615, uint32_t(1)); }); })}; call(G.css8_4592, undefined, t77613, uint32_t(1)); })}; invoke(t77611, NM(43), SITE(48013), t77612, uint32_t(2)); }); });
(void)({ const Value t77616 = g_40685; set(x_40669, NM(25), t77616, SITE(48014)); t77616; });
(void)({ const Value t77617 = x_40669; invoke(t77617, NM(176), SITE(48015), nullptr, uint32_t(0)); });
(void)({ const Value t77618 = TX(2683); set(x_40669, NM(173), t77618, SITE(48016)); t77618; });
(void)({ const double t77619 = Jmax(1.0, (0.2 * num(k_40671))); set(x_40669, NM(177), Value(t77619), SITE(48017)); t77619; });
(void)({ const Value t77620 = x_40669; invoke(t77620, NM(178), SITE(48018), nullptr, uint32_t(0)); });
(void)({ const Value t77621 = x_40669; invoke(t77621, NM(305), SITE(48019), nullptr, uint32_t(0)); });
(void)({ const Value t77625 = ({ const Value t77622[] = {({ const Value t77623 = d_40680; ({ const Value t77624[] = {Value(function(w5014, "", 1, {}, 2))}; invoke(t77623, NM(16), SITE(48020), t77624, uint32_t(1)); }); }), Value(0.55)}; call(G.css8_4592, undefined, t77622, uint32_t(2)); }); set(x_40669, NM(173), t77625, SITE(48021)); t77625; });
(void)({ const double t77626 = Jmax(0.7, (0.16 * num(k_40671))); set(x_40669, NM(177), Value(t77626), SITE(48022)); t77626; });
(void)({ const Value t77627 = x_40669; invoke(t77627, NM(174), SITE(48023), nullptr, uint32_t(0)); });
(void)({ const Value t77628 = x_40669; ({ const Value t77629[] = {X_40672, cy_40683, Value((rx_40681 * 0.78)), Value((ry_40682 * 0.78)), Value(0.0), Value(0.0), Value(G.TAU64_4584)}; invoke(t77628, NM(175), SITE(48024), t77629, uint32_t(7)); }); });
{ double i_40693 = 0.0;
for (; (i_40693 < 8.0); (i_40693 = (i_40693 + 1.0))) {
{
double a2_40694 = (({ double t77631 = (i_40693 / 8.0); (t77631 * G.TAU64_4584); }) + 0.3); double r_40695 = (0.3 + (0.25 * num(({ const Value t77632[] = {Value((i_40693 + 4.0))}; call(G.rand_4587, undefined, t77632, uint32_t(1)); }))));
(void)({ const Value t77633 = x_40669; ({ const Value t77634[] = {add(X_40672, Value(((std::cos(a2_40694) * rx_40681) * 0.96))), add(cy_40683, Value(((std::sin(a2_40694) * ry_40682) * 0.96)))}; invoke(t77633, NM(181), SITE(48025), t77634, uint32_t(2)); }); });
(void)({ const Value t77635 = x_40669; ({ const Value t77636[] = {add(X_40672, Value(((std::cos((a2_40694 + 0.12)) * rx_40681) * 0.7))), add(cy_40683, Value(((std::sin((a2_40694 + 0.12)) * ry_40682) * 0.7))), add(X_40672, Value(((std::cos(a2_40694) * rx_40681) * num(({ const Value t77637[] = {Value(0.86), Value(r_40695), sag_40678}; call(G.mix14_4582, undefined, t77637, uint32_t(3)); }))))), add(cy_40683, Value(((std::sin(a2_40694) * ry_40682) * num(({ const Value t77638[] = {Value(0.86), Value(r_40695), sag_40678}; call(G.mix14_4582, undefined, t77638, uint32_t(3)); })))))}; invoke(t77635, NM(227), SITE(48026), t77636, uint32_t(4)); }); });
}
} }
(void)({ const Value t77639 = x_40669; invoke(t77639, NM(178), SITE(48027), nullptr, uint32_t(0)); });
(void)({ const Value t77640 = x_40669; invoke(t77640, NM(38), SITE(48028), nullptr, uint32_t(0)); });
return undefined;
}
// t 147065
double f5047(double d_40828, Value g_40824) { 
Value k_40829 = ({ const Value t77953 = g_40824; ({ const Value t77954[] = {Value(function(w5048, "", 1, {Value(d_40828)}, 2))}; invoke(t77953, NM(460), SITE(48289), t77954, uint32_t(1)); }); });
return (less(k_40829, Value(1.0), 0) ? NAN : ((num(k_40829) - ({ double t77956 = (num(element(g_40824, k_40829)) - d_40828); (t77956 / Jmax(0.000001, ({ Value t77955 = element(g_40824, k_40829); (num(t77955) - num(element(g_40824, (num(k_40829) - 1.0)))); }))); })) / 10.0));
}
// corner2 148550
double f5061(Value d_40914, Value T5_40915, Value hum2_40916) { 
double a2_40917 = 200.0; double b_40918 = 20000.0;
if (((f5060(b_40918, T5_40915, hum2_40916) * num(d_40914)) < 12.0)) {
return b_40918;
}
{ double i_40919 = 0.0;
for (; (i_40919 < 18.0); (i_40919 = (i_40919 + 1.0))) {
{
double m3_40920 = std::sqrt(({ double t78084 = a2_40917; (t78084 * b_40918); }));
if (((f5060(m3_40920, T5_40915, hum2_40916) * num(d_40914)) < 12.0)) {
(void)(a2_40917 = m3_40920);
} else {
(void)(b_40918 = m3_40920);
}
}
} }
return a2_40917;
}
// function 150538
Value w5067(const Call& c) { (void)c;   Box* n3_40941 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value g2_40944 = c[0]; 
return Value((((((num(n3_40941->v) - num(g2_40944)) == 0.0) || ((num(n3_40941->v) - num(g2_40944)) == 3.0)) || ((num(n3_40941->v) - num(g2_40944)) == 4.0)) || ((num(n3_40941->v) - num(g2_40944)) > 5.0)));
}
// function 160812
Value w5469(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_42366 = c.fn->held_()[0]; const Value q2_42388 = c.fn->held_()[1];  Value r_42400 = c[0]; 
return ({ const Value t82760[] = {s2_42366, q2_42388, made(SHAPE(524), {r_42400})}; call(G.isThere_5136, undefined, t82760, uint32_t(3)); });
}
// function 161889
Value w5548(const Call& c) { (void)c;     Value p2_42680 = c[0]; 
(void)({ const Value t83403 = p2_42680; ({ const Value t83404[] = {Value((-0.05)), Value(0.0), Value(1.02), Value(2.12), TX(3861)}; invoke(t83403, NM(152), SITE(53296), t83404, uint32_t(5)); }); });
(void)({ const Value t83405 = p2_42680; ({ const Value t83406[] = {Value(0.0), Value(0.0), Value(0.92), Value(2.05), TX(3890)}; invoke(t83405, NM(152), SITE(53297), t83406, uint32_t(5)); }); });
(void)({ const Value t83407 = p2_42680; ({ const Value t83408[] = {Value(0.12), Value(1.2), Value(0.68), Value(0.62), TX(3891)}; invoke(t83407, NM(152), SITE(53298), t83408, uint32_t(5)); }); });
(void)({ const Value t83409 = p2_42680; ({ const Value t83410[] = {TX(3892), Value(0.46), Value(1.45), Value(0.12), TX(3893)}; invoke(t83409, NM(147), SITE(53299), t83410, uint32_t(5)); }); });
(void)({ const Value t83411 = p2_42680; ({ const Value t83412[] = {TX(3894), Value(0.46), Value(1.32), Value(0.055), TX(3893), TX(11), Value(500.0)}; invoke(t83411, NM(147), SITE(53300), t83412, uint32_t(7)); }); });
(void)({ const Value t83413 = p2_42680; ({ const Value t83414[] = {Value(0.83), Value(1.0), Value(0.028), TX(3895)}; invoke(t83413, NM(137), SITE(53301), t83414, uint32_t(4)); }); });
return undefined;
}
// function 161912
Value w5557(const Call& c) { Globals& G = *now_; (void)c;     Value p2_42689 = c[0]; 
return ({ const Value t83429 = p2_42689; ({ const Value t83430[] = {Value(0.28), Value(0.0), G.bottles_1713}; invoke(t83429, NM(447), SITE(53309), t83430, uint32_t(3)); }); });
}
// function 162436
Value w5587(const Call& c) { (void)c;     Value q2_42815 = c[0]; 
return listed({get(q2_42815, NM(49), SITE(53504)), q2_42815});
}
// function 162855
Value w5635(const Call& c) { (void)c;   const Value c2_42959 = c.fn->held_()[0];  const Value t84010 = listOf(c[0]); Value t_42987 = element(t84010, 0.0); Value q2_42988 = element(t84010, 2.0); 
return listed({t_42987, ({ const Value t84011 = get(c2_42959, NM(1381), SITE(53692)); truthy(t84011) ? t84011 : get(c2_42959, NM(936), SITE(53693)); }), q2_42988});
}
// function 163413
Value w5684(const Call& c) { (void)c;   const Value n3_43146 = c.fn->held_()[0]; const Value c2_43145 = c.fn->held_()[1]; const Value d_43128 = c.fn->held_()[2];  Value p3_43147 = c[0]; 
return ({ const Value t84476 = p3_43147; ({ const Value t84477[] = {(equal(n3_43146, Value(0.0)) ? TX(4108) : TX(4109)), f5677(c2_43145, d_43128), Value(0.0)}; invoke(t84476, NM(232), SITE(53916), t84477, uint32_t(3)); }); });
}
// function 165015
Value w5818(const Call& c) { (void)c;     Value p3_43570 = c[0]; 
(void)({ const Value t85826 = p3_43570; ({ const Value t85827[] = {listed({listed({Value(0.0), Value(0.06)}), listed({Value(0.0), Value(1.42)})}), TX(4115), Value(0.07)}; invoke(t85826, NM(270), SITE(54631), t85827, uint32_t(3)); }); });
(void)({ const Value t85828 = p3_43570; ({ const Value t85829[] = {listed({listed({Value(0.09), Value(0.1)}), listed({Value(0.09), Value(1.24)})}), TX(4115), Value(0.055)}; invoke(t85828, NM(270), SITE(54632), t85829, uint32_t(3)); }); });
(void)({ const Value t85830 = p3_43570; ({ const Value t85831[] = {Value((-0.06)), Value(0.02), Value(0.24), Value(0.06), TX(4350)}; invoke(t85830, NM(152), SITE(54633), t85831, uint32_t(5)); }); });
(void)({ const Value t85832 = p3_43570; ({ const Value t85833[] = {Value(0.15), Value(0.035), Value(0.035), TX(233)}; invoke(t85832, NM(137), SITE(54634), t85833, uint32_t(4)); }); });
(void)({ const Value t85834 = p3_43570; ({ const Value t85835[] = {TX(4351), Value(0.045), Value(0.7), Value(0.05), TX(4352)}; invoke(t85834, NM(147), SITE(54635), t85835, uint32_t(5)); }); });
return undefined;
}
// view 166460
Value w5987(const Call& c) { (void)c;   const Value P15_44072 = c.fn->held_()[0];  Value t_44081 = c[0]; 
return (less(t_44081, Value(6.8), 0) ? listed({Value((num(get(P15_44072, NM(154), SITE(55295))) - 0.25)), Value(1.15), Value(1.5)}) : listed({Value((num(get(P15_44072, NM(154), SITE(55296))) - 0.1)), Value(1.25), Value(1.42)}));
}
// actFor 167171
Value f6141(Value a2_44682) { 
const Value t87981 = listOf(a2_44682); Value n3_44683 = element(t87981, 0.0); Value x_44684 = element(t87981, 2.0);
if (equal(n3_44683, TX(666))) {
return ({ const Value t87982 = element(made(SHAPE(1031), {TX(3973), TX(1165), TX(1165), TX(2773), TX(2774), TX(2772), TX(499), TX(3973), TX(3973), TX(1165), TX(1165), TX(1165), TX(1165), TX(2773), TX(2773), TX(2774), TX(2772), TX(3973), TX(499)}), x_44684); truthy(t87982) ? t87982 : TX(3973); });
}
if (equal(n3_44683, TX(811))) {
return TX(133);
}
if ((equal(n3_44683, TX(3138)) || equal(n3_44683, TX(2787)))) {
return TX(3138);
}
if (equal(n3_44683, TX(2676))) {
return (truthy(({ const Value t87983 = listed({TX(3079), TX(3078), TX(3076)}); ({ const Value t87984[] = {element(a2_44682, 1.0)}; invoke(t87983, NM(292), SITE(55955), t87984, uint32_t(1)); }); })) ? TX(4559) : TX(4554));
}
if (equal(n3_44683, TX(2536))) {
return (equal(x_44684, TX(4572)) ? TX(3138) : TX(4554));
}
if (equal(n3_44683, TX(4573))) {
return TX(2773);
}
if (equal(n3_44683, TX(4574))) {
return TX(2417);
}
if (equal(n3_44683, TX(2429))) {
return TX(2429);
}
if (equal(n3_44683, TX(4575))) {
return TX(2787);
}
return null;
}
// function 169400
Value w6161(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_44797 = c.fn->held_()[0]; const double x12_44798 = num(c.fn->held_()[1]); const Value G17_44790 = c.fn->held_()[2]; const Value R4_44795 = c.fn->held_()[3];  Value a2_44802 = c[0]; Value r_44803 = c[1]; 
return listed({({ const Value t88177[] = {x02_44797, Value(x12_44798), Value(((num(a2_44802) - 0.3) / 2.4))}; call(G.mix30_5542, undefined, t88177, uint32_t(3)); }), Value((num(add(get(G17_44790, NM(557), SITE(56070)), r_44803)) - num(R4_44795)))});
}
// function 169449
Value w6169(const Call& c) { (void)c;     Value a3_44841 = c[0]; Value b2_44842 = c[1]; 
return Value(({ Value t88265 = element(a3_44841, 1.0); (num(t88265) - num(element(b2_44842, 1.0))); }));
}
// function 701
Value w6487(const Call& c) { (void)c;     Value g_45915 = c[0]; 
return element(g_45915, 1.0);
}
// wide4 725
Value f6496(Value v_45945, Value dec_45941, double dot3_45938, double minus_45939, double n3_45937) { Globals& G = *now_; 
Value s2_45946 = ({ const Value t91929[] = {v_45945, dec_45941}; call(G.fix_32, undefined, t91929, uint32_t(2)); });
return ({ const Value t91931 = ({ Arr* t91930 = array(1); spread(t91930, s2_45946); Value{t91930}; }); ({ const Value t91932[] = {Value(function(w6497, "", 2, {Value(dot3_45938), Value(minus_45939), Value(n3_45937)}, 2)), Value(0.0)}; invoke(t91931, NM(459), SITE(59876), t91932, uint32_t(2)); }); });
}
// function 790
Value w6505(const Call& c) { Globals& G = *now_; (void)c;   const double far7_45999 = num(c.fn->held_()[0]); const double L3_45994 = num(c.fn->held_()[1]); const Value w_45980 = c.fn->held_()[2]; const Value cw_45989 = c.fn->held_()[3]; const double n3_45993 = num(c.fn->held_()[4]); const double up6_45979 = num(c.fn->held_()[5]); const double h4_45981 = num(c.fn->held_()[6]); const double side7_45995 = num(c.fn->held_()[7]); const double y02_46000 = num(c.fn->held_()[8]); const double ch2_45997 = num(c.fn->held_()[9]);  Value i_46009 = c[0]; 
return (truthy(({ const double t92088 = far7_45999; !truthy(t92088) ? Value(t92088) : Value(less(i_46009, Value(L3_45994), 3)); })) ? listed({Value((far7_45999 + (({ double t92085 = (num(i_46009) - L3_45994); (t92085 * ((num(w_45980) - far7_45999) - num(cw_45989))); }) / Jmax(1.0, ((n3_45993 - L3_45994) - 1.0))))), Value(({ double t92087 = (((up6_45979 + h4_45981) - 104.0) - num(call(G.keys_68, undefined, nullptr, uint32_t(0)))); (t92087 + (truthy(({ const Value t92086 = call(G.keys_68, undefined, nullptr, uint32_t(0)); !truthy(t92086) ? t92086 : call(G.lens_66, undefined, nullptr, uint32_t(0)); })) ? 10.0 : 0.0)); }))}) : listed({Value((less(i_46009, Value(L3_45994), 0) ? 0.0 : side7_45995)), Value((y02_46000 + (num((less(i_46009, Value(L3_45994), 0) ? i_46009 : Value((num(i_46009) - L3_45994)))) * ch2_45997)))}));
}
// function 1014
Value w6536(const Call& c) { (void)c;   const Value d_46151 = c.fn->held_()[0];  Value n22_46152 = c[0]; Value i_46153 = c[1]; 
return Value((((num(n22_46152) * num(element(get(d_46151, NM(0), SITE(60282)), i_46153))) * M_PI) / 30000.0));
}
// line 4446
Value w6809(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value c2_47989 = c[0]; Value w_47990 = c[1]; Value q2_47991 = restArgs(c, 2); 
if (truthy(({ const bool t96460 = equal(Value(kindOf(c2_47989)), TX(104)); !t96460 ? Value(t96460) : ({ const Value t96459 = get(self, NM(32), SITE(62735)); truthy(t96459) ? t96459 : Value(less(get(({ const Value t96458[] = {c2_47989}; call(G.hue_113, undefined, t96458, uint32_t(1)); }), NM(198), SITE(62736)), Value(0.3), 1)); }); }))) {
(void)({ Arr* t96461 = array(3); t96461->push(({ const Value t96462 = self; ({ const Value t96463[] = {c2_47989}; invoke(t96462, NM(154), SITE(62737), t96463, uint32_t(1)); }); })); t96461->push(w_47990); spread(t96461, q2_47991); const Value t96461r = call(superGet(HOMECLASS, NM(48), false, self), self, t96461->a, uint32_t(t96461->n)); keep(t96461); t96461r; });
}
return undefined;
}
// fuel 4511
Value w6826(const Call& c) { Globals& G = *now_; (void)c;     Value t_48047 = c[0]; Value D10_48048 = c[1]; 
return ({ const Value t96555[] = {Value(({ Value t96561 = ({ const Value t96556 = get(t_48047, NM(2426), SITE(62797)); truthy(t96556) ? t96556 : Value(0.0); }); (num(t96561) / num(({ const Value t96560 = ({ Value t96558; t96558 = ({ const Value t96559 = get(get(D10_48048, NM(957), SITE(62798)), NM(536), SITE(62799)); if (t96559.none()) goto L96557; get(t96559, NM(303), SITE(62800)); }); L96557: t96558; }); truthy(t96560) ? t96560 : Value(60.0); }))); }))}; call(G.clamp2_100, undefined, t96555, uint32_t(1)); });
}
// max 5304
Value w6885(const Call& c) { (void)c;     Value r_48359 = c[0]; 
return Value((less(r_48359, Value(3300.0), 2) ? 5000.0 : 0.0));
}
// back 5949
Value w6947(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_48657 = c[0]; Value S37_48658 = c[1]; Value D10_48659 = c[2]; 
(void)({ const Value t98703 = p_48657; ({ const Value t98704[] = {row({-140.0, 99.0, -140.0, -52.0, -106.0, -99.0, 106.0, -99.0, 140.0, -52.0, 140.0, 99.0}), Value(11.0), TX(6241), TX(6242), Value(1.4)}; invoke(t98703, NM(293), SITE(64147), t98704, uint32_t(5)); }); });
(void)({ const Value t98705 = p_48657; ({ const Value t98706[] = {Value((-92.0)), Value((-90.0)), Value(184.0), Value(42.0), Value(4.0), TX(6243), TX(6244)}; invoke(t98705, NM(107), SITE(64148), t98706, uint32_t(7)); }); });
(void)({ const Value t98707 = p_48657; ({ const Value t98708[] = {row({-130.0, 90.0, -130.0, -34.0, -122.0, -42.0, 122.0, -42.0, 130.0, -34.0, 130.0, 90.0}), Value(5.0), ({ const Value t98709 = p_48657; ({ const Value t98710[] = {Value(0.0), Value((-42.0)), Value(0.0), Value(90.0), TX(6245), TX(6246)}; invoke(t98709, NM(1092), SITE(64149), t98710, uint32_t(6)); }); }), TX(4098)}; invoke(t98707, NM(293), SITE(64150), t98708, uint32_t(4)); }); });
(void)({ const Value t98711 = get(p_48657, NM(7), SITE(64151)); invoke(t98711, NM(31), SITE(64152), nullptr, uint32_t(0)); });
(void)({ const Value t98712 = get(p_48657, NM(7), SITE(64153)); invoke(t98712, NM(305), SITE(64154), nullptr, uint32_t(0)); });
for (Walk t98713(listed({Value((-1.0)), Value(1.0)})); t98713.next();) { Value m3_48662 = t98713.now();
(void)({ const Value t98714 = p_48657; ({ const Value t98715[] = {TX(6247), Value(1.4), Value((num(m3_48662) * 12.0)), Value((-32.0)), Value((num(m3_48662) * 66.0)), Value(92.0)}; invoke(t98714, NM(48), SITE(64155), t98715, uint32_t(6)); }); });
}
(void)({ const Value t98716 = p_48657; ({ const Value t98717[] = {TX(6248), Value(1.0), Value((-130.0)), Value((-32.0)), Value(130.0), Value((-32.0))}; invoke(t98716, NM(48), SITE(64156), t98717, uint32_t(6)); }); });
(void)({ const Value t98718 = get(p_48657, NM(7), SITE(64157)); invoke(t98718, NM(38), SITE(64158), nullptr, uint32_t(0)); });
(void)({ const Value t98719[] = {Value(26.0), Value(function(w6948, "", 2, {p_48657, S37_48658, self}, 2))}; call(G.rowOf_139, undefined, t98719, uint32_t(2)); });
(void)({ const Value t98720[] = {Value(14.0), Value(function(w6949, "", 2, {p_48657, self}, 2))}; call(G.rowOf_139, undefined, t98720, uint32_t(2)); });
double n3_48660 = ({ Value t98721 = get(S37_48658, NM(303), SITE(64159)); (num(t98721) / num(get(S37_48658, NM(2583), SITE(64160)))); }); double e_48661 = Jmax(num(({ const Value t98722 = p_48657; ({ const Value t98723[] = {S37_48658, Value((108.0 / n3_48660)), Value(9.0), Value(0.75)}; invoke(t98722, NM(319), SITE(64161), t98723, uint32_t(4)); }); })), 1.0);
{ double i_48667 = 0.0;
for (; (i_48667 <= n3_48660); (void)(i_48667 = (i_48667 + e_48661))) {
(void)({ const Value t98725 = p_48657; ({ const Value t98726[] = {Value(({ double t98728 = ({ double t98727 = i_48667; (t98727 * num(get(S37_48658, NM(2583), SITE(64162)))); }); (t98728 / num(get(S37_48658, NM(2560), SITE(64163)))); })), Value((((-42.0) - (62.0 * (1.0 - (i_48667 / n3_48660)))) - 13.0)), Value((79.0 - (98.0 * (i_48667 / n3_48660)))), Value(9.0), (({ double t98730 = ({ double t98729 = i_48667; (t98729 * num(get(S37_48658, NM(2583), SITE(64164)))); }); less(Value(t98730), get(S37_48658, NM(1126), SITE(64165)), 3); }) ? TX(6249) : TX(6250)), ({ Obj* t98731 = object(2); copyInto(t98731, G.SQUARE_133); t98731->put(NM(287), Value(1.0)); Value{t98731}; })}; invoke(t98725, NM(2557), SITE(64166), t98726, uint32_t(6)); }); });
} }
(void)({ const Value t98732 = p_48657; ({ const Value t98733[] = {({ const Value t98734[] = {D10_48659}; call(G.two_124, undefined, t98734, uint32_t(1)); }), Value(110.0), Value(40.0), Value(7.8), TX(6251), made(SHAPE(1156), {Value(32.0)})}; invoke(t98732, NM(103), SITE(64167), t98733, uint32_t(6)); }); });
return undefined;
}
// rgb 6908
Value w7045(const Call& c) { Globals& G = *now_; (void)c;     Value c2_49150 = c[0]; 
if (truthy(({ const Value t100015 = global(NM(169), SITE(65314)); ({ const Value t100016[] = {c2_49150}; invoke(t100015, NM(1492), SITE(65315), t100016, uint32_t(1)); }); }))) {
return c2_49150;
}
Value q2_49151 = ({ const Value t100017 = G.HEX_155; ({ const Value t100018[] = {c2_49150}; invoke(t100017, NM(191), SITE(65316), t100018, uint32_t(1)); }); });
if (!truthy(q2_49151)) {
(void)({ const Value t100019 = G.HEX_155; ({ const Value t100020[] = {c2_49150, (q2_49151 = ({ const Value t100021 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t100022[] = {Value(function(w7046, "", 1, {c2_49150}, 2))}; invoke(t100021, NM(16), SITE(65317), t100022, uint32_t(1)); }); }))}; invoke(t100019, NM(194), SITE(65318), t100020, uint32_t(2)); }); });
}
return q2_49151;
}
// trip 7551
Value w7133(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
double w_49467 = ({ Value t100575 = get(self, NM(105), SITE(65824)); (num(t100575) * num(get(G.U_21, NM(158), SITE(65825)))); });
return ((w_49467 < 1000.0) ? ({ const Value t100576 = Value(w_49467); ({ const Value t100577[] = {Value(1.0)}; invoke(t100576, NM(189), SITE(65826), t100577, uint32_t(1)); }); }) : Value(toStr(Value(std::floor(w_49467)))));
}
// mixc 8391
Value w7238(const Call& c) { (void)c;     Value a2_49908 = c[0]; Value b_49909 = c[1]; Value k_49910 = c[2]; 
return ({ const Value t101864 = a2_49908; ({ const Value t101865[] = {Value(function(w7239, "", 2, {b_49909, k_49910}, 2))}; invoke(t101864, NM(16), SITE(67064), t101865, uint32_t(1)); }); });
}
// blend2 8503
Value w7255(const Call& c) { Globals& G = *now_; (void)c;     Value a2_49990 = c[0]; Value b_49991 = c[1]; Value t_49992 = c[2]; 
if ((equal(a2_49990, b_49991) || less(t_49992, Value(0.0), 2))) {
return a2_49990;
}
if (less(t_49992, Value(1.0), 3)) {
return b_49991;
}
Value o_49993 = made(SHAPE(1259), {(less(t_49992, Value(0.5), 0) ? get(a2_49990, NM(49), SITE(67139)) : get(b_49991, NM(49), SITE(67140))), get(a2_49990, NM(49), SITE(67141)), get(b_49991, NM(49), SITE(67142)), t_49992});
for (Walk t102015(G.FIELDS_237); t102015.next();) { Value k_49994 = t102015.now();
(void)({ const Value t102017 = ({ const Value t102016[] = {element(a2_49990, k_49994), element(b_49991, k_49994), t_49992}; call(G.mix3_225, undefined, t102016, uint32_t(3)); }); put(o_49993, k_49994, t102017); t102017; });
}
return o_49993;
}
// in 9206
Value w7320(const Call& c) { (void)c;     Value p_50449 = c[0]; 
return ({ const Value t102865 = Value((num(p_50449) * 58.2)); ({ const Value t102866[] = {Value(1.0)}; invoke(t102865, NM(189), SITE(67809), t102866, uint32_t(1)); }); });
}
// n 9756
Value w7360(const Call& c) { (void)c;     Value r_50551 = c[0]; 
return Value((7.0 + double(i32((num(({ const Value t103019[] = {Value(4.0)}; call(r_50551, undefined, t103019, uint32_t(1)); })) * 5.0)) | i32(0.0))));
}
// ball 9815
Value w7371(const Call& c) { Globals& G = *now_; (void)c;     Value c2_50588 = c[0]; Value x_50589 = c[1]; Value y_50590 = c[2]; Value r_50591 = c[3]; Value col_50592 = c[4]; Value a2_50593 = c[5]; Value n3_50594 = c[6]; 
Value M7_50595 = ({ const Value t103067 = c2_50588; invoke(t103067, NM(230), SITE(67979), nullptr, uint32_t(0)); }); double k_50596 = ({ Value t103068 = get(M7_50595, NM(120), SITE(67980)); Jhypot(num(t103068), num(get(M7_50595, NM(121), SITE(67981)))); }); Value X_50597 = ({ double t103070 = ({ double t103069 = (num(get(M7_50595, NM(120), SITE(67982))) * num(x_50589)); (t103069 + (num(get(M7_50595, NM(154), SITE(67983))) * num(y_50590))); }); add(Value(t103070), get(M7_50595, NM(231), SITE(67984))); }); Value Y_50598 = ({ double t103072 = ({ double t103071 = (num(get(M7_50595, NM(121), SITE(67985))) * num(x_50589)); (t103071 + (num(get(M7_50595, NM(232), SITE(67986))) * num(y_50590))); }); add(Value(t103072), get(M7_50595, NM(196), SITE(67987))); }); double R4_50599 = (num(r_50591) * k_50596); double A3_50600 = (num(a2_50593) * num(get(c2_50588, NM(45), SITE(67988))));
if (truthy(({ const Value t103076 = ({ const Value t103073 = G.last_373; !truthy(t103073) ? t103073 : Value((std::fabs((num(n3_50594) - num(get(G.last_373, NM(140), SITE(67989))))) == 1.0)); }); !truthy(t103076) ? t103076 : Value(({ Value t103075 = ({ Value t103074 = G.list_372; element(t103074, (num(lengthOf(G.list_372, SITE(67990))) - 1.0)); }); equal(t103075, get(G.last_373, NM(581), SITE(67991))); })); }))) {
{
Value q3_50602 = get(G.last_373, NM(581), SITE(67992)); Value l_50603 = get(G.last_373, NM(198), SITE(67993));
(void)({ const Value t103077 = l_50603; ({ const Value t103078[] = {listed({X_50597, Y_50598, Value(R4_50599)})}; invoke(t103077, NM(2), SITE(67994), t103078, uint32_t(1)); }); });
Value a0_50604 = element(l_50603, 0.0); Value b0_50605 = element(l_50603, 0.0);
for (Walk t103079(l_50603); t103079.next();) { Value p_50606 = t103079.now();
if (({ Value t103080 = element(p_50606, 2.0); less(t103080, element(a0_50604, 2.0), 0); })) {
(void)(a0_50604 = p_50606);
}
}
for (Walk t103081(l_50603); t103081.next();) { Value p_50607 = t103081.now();
if (({ double t103088 = ({ double t103084 = ({ Value t103082 = element(p_50607, 0.0); (num(t103082) - num(element(a0_50604, 0.0))); }); Jhypot(t103084, ({ Value t103083 = element(p_50607, 1.0); (num(t103083) - num(element(a0_50604, 1.0))); })); }); (t103088 > ({ double t103087 = ({ Value t103085 = element(b0_50605, 0.0); (num(t103085) - num(element(a0_50604, 0.0))); }); Jhypot(t103087, ({ Value t103086 = element(b0_50605, 1.0); (num(t103086) - num(element(a0_50604, 1.0))); })); })); })) {
(void)(b0_50605 = p_50607);
}
}
(void)({ const Value t103089 = element(a0_50604, 0.0); put(q3_50602, Value(0.0), t103089); t103089; });
(void)({ const Value t103090 = element(a0_50604, 1.0); put(q3_50602, Value(1.0), t103090); t103090; });
(void)({ const double t103092 = ({ Value t103091 = element(b0_50605, 0.0); (num(t103091) - num(element(a0_50604, 0.0))); }); put(q3_50602, Value(2.0), Value(t103092)); t103092; });
(void)({ const double t103094 = ({ Value t103093 = element(b0_50605, 1.0); (num(t103093) - num(element(a0_50604, 1.0))); }); put(q3_50602, Value(3.0), Value(t103094)); t103094; });
(void)({ const Value t103095 = element(a0_50604, 2.0); put(q3_50602, Value(4.0), t103095); t103095; });
(void)({ const double t103097 = ({ Value t103096 = element(a0_50604, 2.0); Jmax(num(t103096), num(element(b0_50605, 2.0))); }); put(q3_50602, Value(5.0), Value(t103097)); t103097; });
(void)({ const double t103098 = Jmax(num(element(q3_50602, 7.0)), A3_50600); put(q3_50602, Value(7.0), Value(t103098)); t103098; });
(void)({ const Value t103099 = n3_50594; set(G.last_373, NM(140), t103099, SITE(67995)); t103099; });
return undefined;
}
}
Value q2_50601 = listed({X_50597, Y_50598, Value(0.0), Value(((-2.0) * R4_50599)), Value(R4_50599), Value((R4_50599 * 1.6)), col_50592, Value(A3_50600)});
(void)({ const Value t103100 = G.list_372; ({ const Value t103101[] = {q2_50601}; invoke(t103100, NM(2), SITE(67996), t103101, uint32_t(1)); }); });
(void)(G.last_373 = made(SHAPE(1268), {n3_50594, q2_50601, listed({listed({X_50597, Y_50598, Value(R4_50599)})})}));
return undefined;
}
// frisian 12056
Value w7483(const Call& c) { Globals& G = *now_; (void)c;     Value K_51128 = c[0]; Value i_51129 = c[1]; Value T5_51130 = c[2]; 
const Value t104129 = T5_51130; needObject(t104129); Value r_51131 = get(t104129, NM(152), SITE(68734)); Value m3_51132 = get(T5_51130, NM(250), SITE(68735)); Value P15_51133 = ({ const Value t104130[] = {K_51128, get(T5_51130, NM(108), SITE(68736)), add(get(T5_51130, NM(8), SITE(68737)), Value(1.0)), m3_51132, get(T5_51130, NM(48), SITE(68738)), Value((less(({ const Value t104131[] = {Value(1.0)}; call(r_51131, undefined, t104131, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen_493, undefined, t104130, uint32_t(6)); }); Value brick2_51134 = ({ const Value t104132 = T5_51130; ({ const Value t104133[] = {(less(({ const Value t104134[] = {Value(2.0)}; call(r_51131, undefined, t104134, uint32_t(1)); }), Value(0.6), 0) ? listed({Value(130.0), Value(78.0), Value(64.0)}) : listed({Value(212.0), Value(206.0), Value(194.0)}))}; invoke(t104132, NM(255), SITE(68739), t104133, uint32_t(1)); }); }); Value reed3_51135 = (less(get(K_51128, NM(347), SITE(68742)), Value(0.4), 1) ? ({ const Value t104135 = T5_51130; ({ const Value t104136[] = {listed({Value(214.0), Value(221.0), Value(228.0)})}; invoke(t104135, NM(255), SITE(68740), t104136, uint32_t(1)); }); }) : ({ const Value t104137 = T5_51130; ({ const Value t104138[] = {listed({Value(122.0), Value(112.0), Value(92.0)})}; invoke(t104137, NM(255), SITE(68741), t104138, uint32_t(1)); }); })); double w_51136 = 19.0;
(void)({ Value t104140 = get(K_51128, NM(154), SITE(68743)); ({ const double t104139 = (less(m3_51132, Value(2.5), 1) ? 1.0 : 0.8); set(t104140, NM(177), Value(t104139), SITE(68744)); t104139; }); });
(void)({ const Value t104141 = P15_51133; ({ const Value t104142[] = {Value(0.0), Value((-0.3)), Value(w_51136), Value(3.0), brick2_51134}; invoke(t104141, NM(107), SITE(68745), t104142, uint32_t(5)); }); });
(void)({ const Value t104143[] = {K_51128, P15_51133, Value(0.0), Value(w_51136), Value(2.5), Value(8.6), Value(2.6), reed3_51135, Value(0.0)}; call(G.longRoof_495, undefined, t104143, uint32_t(9)); });
(void)({ const Value t104144 = P15_51133; ({ const Value t104145[] = {listed({listed({Value(7.0), Value(2.6)}), listed({Value(7.0), Value(5.0)}), listed({Value(9.3), Value(8.0)}), listed({Value(11.6), Value(5.0)}), listed({Value(11.6), Value(2.6)})}), brick2_51134}; invoke(t104144, NM(260), SITE(68746), t104145, uint32_t(2)); }); });
(void)({ const Value t104146 = P15_51133; ({ const Value t104147[] = {listed({listed({Value(6.4), Value(4.6)}), listed({Value(9.3), Value(8.6)}), listed({Value(12.2), Value(4.6)}), listed({Value(11.6), Value(4.5)}), listed({Value(9.3), Value(7.7)}), listed({Value(7.0), Value(4.5)})}), reed3_51135}; invoke(t104146, NM(260), SITE(68747), t104147, uint32_t(2)); }); });
if (less(m3_51132, Value(0.9), 1)) {
{
(void)({ const Value t104148 = P15_51133; ({ const Value t104149[] = {Value(8.7), Value(0.0), Value(1.2), Value(2.2), ({ const Value t104150 = T5_51130; ({ const Value t104151[] = {listed({Value(52.0), Value(96.0), Value(92.0)})}; invoke(t104150, NM(255), SITE(68748), t104151, uint32_t(1)); }); })}; invoke(t104148, NM(107), SITE(68749), t104149, uint32_t(5)); }); });
for (Walk t104152(listed({Value(1.4), Value(4.2), Value(13.0), Value(15.8)})); t104152.next();) { Value a2_51137 = t104152.now();
(void)({ const Value t104153 = P15_51133; ({ const Value t104154[] = {a2_51137, Value(0.9), Value(1.4), Value(1.2), ({ const Value t104155[] = {K_51128, ({ const Value t104156[] = {Value(double(i32((num(a2_51137) * 9.0)) | i32(0.0)))}; call(r_51131, undefined, t104156, uint32_t(1)); })}; call(G.pane_494, undefined, t104155, uint32_t(2)); })}; invoke(t104153, NM(107), SITE(68750), t104154, uint32_t(5)); }); });
}
(void)({ const Value t104157 = P15_51133; ({ const Value t104158[] = {Value(8.8), Value(4.7), Value(1.0), Value(1.1), ({ const Value t104159[] = {K_51128, ({ const Value t104160[] = {Value(40.0)}; call(r_51131, undefined, t104160, uint32_t(1)); })}; call(G.pane_494, undefined, t104159, uint32_t(2)); })}; invoke(t104157, NM(107), SITE(68751), t104158, uint32_t(5)); }); });
}
}
(void)({ const Value t104161 = P15_51133; ({ const Value t104162[] = {Value(3.4), Value(8.2), Value(1.0), Value(1.6), brick2_51134}; invoke(t104161, NM(107), SITE(68752), t104162, uint32_t(5)); }); });
if (less(({ const Value t104163[] = {Value(6.0)}; call(r_51131, undefined, t104163, uint32_t(1)); }), Value(0.8), 0)) {
{
const Value t104164 = K_51128; needObject(t104164); Value c2_51138 = get(t104164, NM(154), SITE(68753));
(void)({ const Value t104169 = ({ const Value t104165 = T5_51130; ({ const Value t104166[] = {({ const Value t104167 = K_51128; ({ const Value t104168[] = {listed({Value(70.0), Value(92.0), Value(58.0)}), Value(0.45)}; invoke(t104167, NM(296), SITE(68754), t104168, uint32_t(2)); }); })}; invoke(t104165, NM(255), SITE(68755), t104166, uint32_t(1)); }); }); set(c2_51138, NM(25), t104169, SITE(68756)); t104169; });
(void)({ const Value t104170 = c2_51138; invoke(t104170, NM(174), SITE(68757), nullptr, uint32_t(0)); });
{ double e_51139 = 0.0;
for (; (e_51139 < 6.0); (e_51139 = (e_51139 + 1.0))) {
(void)({ const Value t104172 = c2_51138; ({ const Value t104173[] = {({ const Value t104174 = P15_51133; ({ const Value t104175[] = {Value(((-3.0) - (e_51139 * 2.3)))}; invoke(t104174, NM(108), SITE(68758), t104175, uint32_t(1)); }); }), ({ const Value t104176 = P15_51133; ({ const Value t104177[] = {add(Value(1.6), ({ const Value t104178[] = {Value((20.0 + e_51139))}; call(r_51131, undefined, t104178, uint32_t(1)); }))}; invoke(t104176, NM(256), SITE(68759), t104177, uint32_t(1)); }); }), Value((num(add(Value(1.5), ({ const Value t104179[] = {Value((30.0 + e_51139))}; call(r_51131, undefined, t104179, uint32_t(1)); }))) * num(m3_51132))), Value(0.0), Value(G.TAU10_488)}; invoke(t104172, NM(190), SITE(68760), t104173, uint32_t(5)); }); });
} }
(void)({ const Value t104180 = c2_51138; invoke(t104180, NM(176), SITE(68761), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// heartOf 12702
Value w7544(const Call& c) { Globals& G = *now_; (void)c;     Value world_51475 = c[0]; Value lookAt3_51476 = c[1]; Value X_51477 = c[2]; 
double j_51478 = std::floor((num(X_51477) / G.J_536)); Value id_51479 = add(add(get(world_51475, NM(131), SITE(69254)), TX(119)), Value(j_51478));
Value m3_51480 = ({ const Value t104998 = G.hearts_535; ({ const Value t104999[] = {id_51479}; invoke(t104998, NM(191), SITE(69255), t104999, uint32_t(1)); }); });
if (!truthy(m3_51480)) {
{
(void)(m3_51480 = construct(global(NM(412), SITE(69256)), nullptr, uint32_t(0)));
Value used_51481 = Value(array());
{ Value x_51482 = Value(((j_51478 * G.J_536) + 1.0)); double n3_51483 = 0.0;
for (; (({ Value t105001 = x_51482; less(t105001, Value(((j_51478 + 1.0) * G.J_536)), 0); }) && (n3_51483 < 60.0)); (n3_51483 = (n3_51483 + 1.0))) {
{
Value c2_51484 = ({ const Value t105002 = world_51475; ({ const Value t105003[] = {x_51482}; invoke(t105002, NM(112), SITE(69257), t105003, uint32_t(1)); }); }); double mid5_51485 = (num(({ Value t105004 = get(c2_51484, NM(123), SITE(69258)); add(t105004, get(c2_51484, NM(75), SITE(69259))); })) / 2.0); Value look7_51486 = ({ const Value t105005[] = {Value(mid5_51485)}; call(lookAt3_51476, undefined, t105005, uint32_t(1)); });
if (truthy(({ const Value t105006 = look7_51486; !truthy(t105006) ? t105006 : element(G.HEARTS_534, look7_51486); }))) {
{
Value l_51487 = element(G.HEARTS_534, look7_51486); double at15_51488 = double(i32(({ Value t105008 = ({ const Value t105007[] = {get(world_51475, NM(131), SITE(69260)), Value(1830.0), Value(j_51478), Value(n3_51483)}; call(G.hash_228, undefined, t105007, uint32_t(4)); }); (num(t105008) * num(lengthOf(l_51487, SITE(69261)))); })) | i32(0.0)); Value turn5_51489 = ({ const Value t105009 = l_51487; ({ const Value t105010[] = {Value(function(w7545, "", 2, {l_51487, Value(at15_51488)}, 2))}; invoke(t105009, NM(16), SITE(69262), t105010, uint32_t(1)); }); }); Value k_51491 = ({ const Value t105011 = turn5_51489; ({ const Value t105012[] = {Value(function(w7547, "", 2, {used_51481}, 2))}; invoke(t105011, NM(459), SITE(69263), t105012, uint32_t(1)); }); });
(void)({ const Value t105013 = used_51481; ({ const Value t105014[] = {k_51491}; invoke(t105013, NM(2), SITE(69264), t105014, uint32_t(1)); }); });
(void)({ const Value t105015 = m3_51480; ({ const Value t105016[] = {get(c2_51484, NM(123), SITE(69265)), k_51491}; invoke(t105015, NM(194), SITE(69266), t105016, uint32_t(2)); }); });
}
}
(void)(x_51482 = add(get(c2_51484, NM(75), SITE(69267)), Value(1.0)));
}
} }
if (less(get(G.hearts_535, NM(192), SITE(69268)), Value(20.0), 1)) {
(void)({ const Value t105017 = G.hearts_535; invoke(t105017, NM(193), SITE(69269), nullptr, uint32_t(0)); });
}
(void)({ const Value t105018 = G.hearts_535; ({ const Value t105019[] = {id_51479, m3_51480}; invoke(t105018, NM(194), SITE(69270), t105019, uint32_t(2)); }); });
}
}
return ({ const Value t105024 = ({ const Value t105020 = m3_51480; ({ const Value t105021[] = {get(({ const Value t105022 = world_51475; ({ const Value t105023[] = {X_51477}; invoke(t105022, NM(112), SITE(69271), t105023, uint32_t(1)); }); }), NM(123), SITE(69272))}; invoke(t105020, NM(191), SITE(69273), t105021, uint32_t(1)); }); }); truthy(t105024) ? t105024 : TX(4860); });
}
// sawmill 14540
Value w7757(const Call& c) { Globals& G = *now_; (void)c;     Value K_52501 = c[0]; Value i_52502 = c[1]; Value T5_52503 = c[2]; 
const Value t107664 = K_52501; needObject(t107664); Value c2_52504 = get(t107664, NM(154), SITE(71015)); const Value t107665 = T5_52503; needObject(t107665); Value m3_52505 = get(t107665, NM(250), SITE(71016)); Value X_52506 = get(t107665, NM(108), SITE(71017)); Value y_52507 = get(t107665, NM(8), SITE(71018)); Value mat5_52508 = get(t107665, NM(255), SITE(71019));
(void)({ const Value t107666 = get(T5_52503, NM(48), SITE(71020)); set(c2_52504, NM(173), t107666, SITE(71021)); t107666; });
(void)({ const double t107667 = 0.8; set(c2_52504, NM(177), Value(t107667), SITE(71022)); t107667; });
(void)({ const Value t107668 = c2_52504; invoke(t107668, NM(174), SITE(71023), nullptr, uint32_t(0)); });
(void)({ const Value t107669 = c2_52504; ({ const Value t107670[] = {X_52506, Value((num(y_52507) - (5.0 * num(m3_52505)))), Value((24.0 * num(m3_52505))), Value((5.4 * num(m3_52505)))}; invoke(t107669, NM(229), SITE(71024), t107670, uint32_t(4)); }); });
(void)({ const Value t107672 = ({ const Value t107671[] = {listed({Value(124.0), Value(92.0), Value(64.0)})}; call(mat5_52508, undefined, t107671, uint32_t(1)); }); set(c2_52504, NM(25), t107672, SITE(71025)); t107672; });
(void)({ const Value t107673 = c2_52504; invoke(t107673, NM(176), SITE(71026), nullptr, uint32_t(0)); });
(void)({ const Value t107674 = c2_52504; invoke(t107674, NM(178), SITE(71027), nullptr, uint32_t(0)); });
(void)({ const Value t107675 = c2_52504; invoke(t107675, NM(174), SITE(71028), nullptr, uint32_t(0)); });
(void)({ const Value t107676 = c2_52504; ({ const Value t107677[] = {Value((num(X_52506) - num(m3_52505))), Value((num(y_52507) - (4.8 * num(m3_52505))))}; invoke(t107676, NM(181), SITE(71029), t107677, uint32_t(2)); }); });
(void)({ const Value t107678 = c2_52504; ({ const Value t107679[] = {add(X_52506, Value((2.0 * num(m3_52505)))), Value((num(y_52507) - (8.4 * num(m3_52505))))}; invoke(t107678, NM(180), SITE(71030), t107679, uint32_t(2)); }); });
(void)({ const Value t107680 = c2_52504; ({ const Value t107681[] = {add(X_52506, Value((22.0 * num(m3_52505)))), Value((num(y_52507) - (8.4 * num(m3_52505))))}; invoke(t107680, NM(180), SITE(71031), t107681, uint32_t(2)); }); });
(void)({ const Value t107682 = c2_52504; ({ const Value t107683[] = {add(X_52506, Value((25.0 * num(m3_52505)))), Value((num(y_52507) - (4.8 * num(m3_52505))))}; invoke(t107682, NM(180), SITE(71032), t107683, uint32_t(2)); }); });
(void)({ const Value t107684 = c2_52504; invoke(t107684, NM(179), SITE(71033), nullptr, uint32_t(0)); });
(void)({ const Value t107687 = (less(get(K_52501, NM(347), SITE(71034)), Value(0.3), 1) ? ({ const Value t107685[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(mat5_52508, undefined, t107685, uint32_t(1)); }) : ({ const Value t107686[] = {listed({Value(116.0), Value(112.0), Value(108.0)})}; call(mat5_52508, undefined, t107686, uint32_t(1)); })); set(c2_52504, NM(25), t107687, SITE(71035)); t107687; });
(void)({ const Value t107688 = c2_52504; invoke(t107688, NM(176), SITE(71036), nullptr, uint32_t(0)); });
(void)({ const Value t107689 = c2_52504; invoke(t107689, NM(178), SITE(71037), nullptr, uint32_t(0)); });
(void)({ const Value t107691 = ({ const Value t107690[] = {listed({Value(44.0), Value(38.0), Value(34.0)})}; call(mat5_52508, undefined, t107690, uint32_t(1)); }); set(c2_52504, NM(25), t107691, SITE(71038)); t107691; });
(void)({ const Value t107692 = c2_52504; ({ const Value t107693[] = {add(X_52506, Value((3.0 * num(m3_52505)))), Value((num(y_52507) - (3.8 * num(m3_52505)))), Value((9.0 * num(m3_52505))), Value((4.0 * num(m3_52505)))}; invoke(t107692, NM(44), SITE(71039), t107693, uint32_t(4)); }); });
for (Walk t107694(listed({listed({Value(28.0), Value(6.0)}), listed({Value(42.0), Value(5.0)}), listed({Value((-14.0)), Value(5.0)})})); t107694.next();) { const Value t107695 = listOf(t107694.now()); Value a2_52509 = element(t107695, 0.0); Value n3_52510 = element(t107695, 1.0);
{ double b_52511 = 0.0;
for (; (b_52511 < 4.0); (b_52511 = (b_52511 + 1.0))) {
{ double e_52512 = 0.0;
for (; ({ double t107698 = e_52512; (t107698 < (num(n3_52510) - b_52511)); }); (e_52512 = (e_52512 + 1.0))) {
{
(void)({ const Value t107699 = c2_52504; invoke(t107699, NM(174), SITE(71040), nullptr, uint32_t(0)); });
(void)({ const Value t107700 = c2_52504; ({ const Value t107701[] = {add(X_52506, Value((num(add(a2_52509, Value((({ double t107702 = e_52512; (t107702 + (b_52511 / 2.0)); }) * 1.05)))) * num(m3_52505)))), Value((num(y_52507) - ((0.5 + (b_52511 * 0.9)) * num(m3_52505)))), Value((0.5 * num(m3_52505))), Value(0.0), Value(G.TAU11_637)}; invoke(t107700, NM(190), SITE(71041), t107701, uint32_t(5)); }); });
(void)({ const Value t107705 = ({ const Value t107703[] = {(truthy(double(i32(({ double t107704 = e_52512; (t107704 + b_52511); })) & i32(1.0))) ? listed({Value(176.0), Value(132.0), Value(88.0)}) : listed({Value(156.0), Value(114.0), Value(76.0)}))}; call(mat5_52508, undefined, t107703, uint32_t(1)); }); set(c2_52504, NM(25), t107705, SITE(71042)); t107705; });
(void)({ const Value t107706 = c2_52504; invoke(t107706, NM(176), SITE(71043), nullptr, uint32_t(0)); });
(void)({ const Value t107707 = c2_52504; invoke(t107707, NM(178), SITE(71044), nullptr, uint32_t(0)); });
}
} }
} }
}
return undefined;
}
// tallship 16316
Value w7849(const Call& c) { Globals& G = *now_; (void)c;     Value K_53257 = c[0]; Value i_53258 = c[1]; Value T5_53259 = c[2]; 
Value R4_53260 = ({ const Value t110084[] = {K_53257}; call(G.river2_669, undefined, t110084, uint32_t(1)); }); Value y_53261 = (truthy(R4_53260) ? ({ const Value t110085 = K_53257; ({ const Value t110086[] = {get(R4_53260, NM(438), SITE(72751)), get(i_53258, NM(133), SITE(72752))}; invoke(t110085, NM(312), SITE(72753), t110086, uint32_t(2)); }); }) : get(T5_53259, NM(8), SITE(72754))); Value P15_53262 = ({ Value t110090 = ({ Obj* t110087 = object(2); copyInto(t110087, T5_53259); t110087->put(NM(8), y_53261); Value{t110087}; }); f128(K_53257, t110090, made(SHAPE(209), {Value((less(({ const Value t110088 = T5_53259; ({ const Value t110089[] = {Value(1.0)}; invoke(t110088, NM(152), SITE(72755), t110089, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); double n3_53263 = (3.0 + (less(({ const Value t110091 = T5_53259; ({ const Value t110092[] = {Value(2.0)}; invoke(t110091, NM(152), SITE(72756), t110092, uint32_t(1)); }); }), Value(0.4), 0) ? 1.0 : 0.0)); double L__53264 = 46.0; Value q2_53265 = (less(({ const Value t110093 = T5_53259; ({ const Value t110094[] = {Value(3.0)}; invoke(t110093, NM(152), SITE(72757), t110094, uint32_t(1)); }); }), Value(0.5), 0) ? listed({Value(218.0), Value(214.0), Value(202.0)}) : listed({Value(62.0), Value(98.0), Value(82.0)}));
(void)({ const Value t110095 = P15_53262; ({ const Value t110096[] = {listed({listed({Value((-L__53264)), Value(5.6)}), listed({Value(((-L__53264) + 4.0)), Value(0.0)}), listed({Value((L__53264 - 7.0)), Value(0.0)}), listed({Value((L__53264 + 1.0)), Value(6.0)}), listed({Value((L__53264 + 1.0)), Value(7.0)}), listed({Value((-L__53264)), Value(6.6)})}), q2_53265}; invoke(t110095, NM(260), SITE(72758), t110096, uint32_t(2)); }); });
(void)({ const Value t110097 = P15_53262; ({ const Value t110098[] = {listed({listed({Value(((-L__53264) + 3.4)), Value(1.4)}), listed({Value(((-L__53264) + 4.0)), Value(0.0)}), listed({Value((L__53264 - 7.0)), Value(0.0)}), listed({Value((L__53264 - 5.4)), Value(1.4)})}), listed({Value(140.0), Value(58.0), Value(48.0)}), Value(false)}; invoke(t110097, NM(260), SITE(72759), t110098, uint32_t(3)); }); });
(void)({ const Value t110099 = P15_53262; ({ const Value t110100[] = {listed({listed({listed({Value(L__53264), Value(6.6)}), listed({Value((L__53264 + 15.0)), Value(11.4)})})}), listed({Value(150.0), Value(112.0), Value(72.0)}), Value(Jmax(1.2, (0.7 * num(get(T5_53259, NM(250), SITE(72760))))))}; invoke(t110099, NM(261), SITE(72761), t110100, uint32_t(3)); }); });
Value l_53266 = Value(array()); Value y__53267 = Value(array());
{ double e_53268 = 0.0;
for (; (e_53268 < n3_53263); (e_53268 = (e_53268 + 1.0))) {
{
double a2_53269 = ((L__53264 - 22.0) - ({ double t110103 = (e_53268 * ((L__53264 * 2.0) - 32.0)); (t110103 / ({ const double t110102 = (n3_53263 - 1.0); truthy(t110102) ? t110102 : 1.0; })); })); double h4_53270 = (44.0 - (5.0 * double((e_53268 == (n3_53263 - 1.0)))));
(void)({ const Value t110104 = l_53266; ({ const Value t110105[] = {listed({listed({Value(a2_53269), Value(6.0)}), listed({Value(a2_53269), Value(h4_53270)})})}; invoke(t110104, NM(2), SITE(72762), t110105, uint32_t(1)); }); });
if (((e_53268 < (n3_53263 - 1.0)) || (n3_53263 == 3.0))) {
for (Walk t110106(listed({Value(15.0), Value(23.0), Value(30.0), Value(36.0)})); t110106.next();) { Value b_53271 = t110106.now();
(void)({ const Value t110107 = y__53267; ({ const Value t110108[] = {listed({listed({Value(((a2_53269 - 10.0) + (num(b_53271) * 0.17))), b_53271}), listed({Value(((a2_53269 + 10.0) - (num(b_53271) * 0.17))), b_53271})})}; invoke(t110107, NM(2), SITE(72763), t110108, uint32_t(1)); }); });
}
}
(void)({ const Value t110109 = P15_53262; ({ const Value t110110[] = {listed({listed({listed({Value(a2_53269), Value(h4_53270)}), listed({Value((a2_53269 - 11.0)), Value(7.0)})}), listed({listed({Value(a2_53269), Value(h4_53270)}), listed({Value((a2_53269 + 13.0)), Value(7.0)})}), listed({listed({Value(a2_53269), Value((h4_53270 - 14.0))}), listed({Value((a2_53269 + 11.0)), Value(7.0)})}), listed({listed({Value(a2_53269), Value((h4_53270 - 14.0))}), listed({Value((a2_53269 - 8.0)), Value(7.0)})})}), get(P15_53262, NM(254), SITE(72764)), Value(0.55)}; invoke(t110109, NM(261), SITE(72765), t110110, uint32_t(3)); }); });
}
} }
(void)({ const Value t110111 = P15_53262; ({ const Value t110112[] = {l_53266, listed({Value(168.0), Value(130.0), Value(86.0)}), Value(Jmax(1.2, (0.75 * num(get(T5_53259, NM(250), SITE(72766))))))}; invoke(t110111, NM(261), SITE(72767), t110112, uint32_t(3)); }); });
(void)({ const Value t110113 = P15_53262; ({ const Value t110114[] = {y__53267, listed({Value(150.0), Value(116.0), Value(80.0)}), Value(Jmax(1.0, (0.45 * num(get(T5_53259, NM(250), SITE(72768))))))}; invoke(t110113, NM(261), SITE(72769), t110114, uint32_t(3)); }); });
(void)({ const Value t110115 = P15_53262; ({ const Value t110116[] = {Value(((-L__53264) + 8.0)), Value(6.4), Value(12.0), Value(2.4), listed({Value(150.0), Value(104.0), Value(66.0)})}; invoke(t110115, NM(107), SITE(72770), t110116, uint32_t(5)); }); });
(void)({ const Value t110117 = P15_53262; ({ const Value t110118[] = {Value(((-L__53264) + 8.0)), Value(2.8), Value(10.0), Value(1.0), Value(7.0), Value(0.0), Value(0.8), Value(0.8), get(i_53258, NM(131), SITE(72771)), made(SHAPE(453), {Value(1.0)})}; invoke(t110117, NM(269), SITE(72772), t110118, uint32_t(10)); }); });
{ double e_53272 = 0.0;
for (; (e_53272 <= 22.0); (e_53272 = (e_53272 + 1.0))) {
{
double u_53273 = (e_53272 / 22.0);
(void)({ const Value t110120 = P15_53262; ({ const Value t110121[] = {({ const Value t110122[] = {Value((-L__53264)), Value((L__53264 + 15.0)), Value(u_53273)}; call(G.mix3_225, undefined, t110122, uint32_t(3)); }), Value(((40.0 - (30.0 * std::fabs((u_53273 - 0.5)))) + (3.0 * std::sin((e_53272 * 2.2))))), Value(1.3), listed({Value(255.0), Value(226.0), Value(160.0)}), Value((less(({ const Value t110123 = T5_53259; ({ const Value t110124[] = {Value(4.0)}; invoke(t110123, NM(152), SITE(72773), t110124, uint32_t(1)); }); }), Value(0.6), 0) ? 0.8 : 0.0))}; invoke(t110120, NM(272), SITE(72774), t110121, uint32_t(5)); }); });
}
} }
(void)({ const Value t110125[] = {K_53257, P15_53262, Value((-L__53264)), Value(L__53264), Value(2.0)}; call(G.mirror_433, undefined, t110125, uint32_t(5)); });
return undefined;
}
// function 16363
Value w7851(const Call& c) { (void)c;     Value e_53289 = c[0]; 
return listed({listed({Value(((-8.2) + (num(e_53289) * 0.7))), Value(0.0)}), listed({Value(((-8.2) + (num(e_53289) * 0.7))), Value(2.2)})});
}
// function 17094
Value w7901(const Call& c) { Globals& G = *now_; (void)c;     Value K_53703 = c[0]; Value i_53704 = c[1]; Value T5_53705 = c[2]; 
Value P15_53706 = f128(K_53703, T5_53705, made(SHAPE(1313), {Value(1.0), Value((less(({ const Value t111523 = T5_53705; ({ const Value t111524[] = {Value(1.0)}; invoke(t111523, NM(152), SITE(73626), t111524, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wall5_53707 = ({ Value t111527 = G.PALE_678; element(t111527, double(i32((num(({ const Value t111525 = T5_53705; ({ const Value t111526[] = {Value(2.0)}; invoke(t111525, NM(152), SITE(73627), t111526, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); Value roof5_53708 = (less(({ const Value t111528 = T5_53705; ({ const Value t111529[] = {Value(3.0)}; invoke(t111528, NM(152), SITE(73628), t111529, uint32_t(1)); }); }), Value(0.5), 0) ? G.TILE_426 : G.SLATE_425); double w_53709 = (9.0 + (2.0 * num(({ const Value t111530 = T5_53705; ({ const Value t111531[] = {Value(4.0)}; invoke(t111530, NM(152), SITE(73629), t111531, uint32_t(1)); }); })))); bool cap4_53710 = less(({ const Value t111532 = T5_53705; ({ const Value t111533[] = {Value(5.0)}; invoke(t111532, NM(152), SITE(73630), t111533, uint32_t(1)); }); }), Value(0.5), 0);
(void)({ const Value t111534 = P15_53706; ({ const Value t111535[] = {Value((-4.4)), Value(0.0), Value((12.0 + (3.0 * num(({ const Value t111536 = T5_53705; ({ const Value t111537[] = {Value(6.0)}; invoke(t111536, NM(152), SITE(73631), t111537, uint32_t(1)); }); }))))), TX(86), Value(Jmod(num(get(i_53704, NM(131), SITE(73632))), 5.0))}; invoke(t111534, NM(276), SITE(73633), t111535, uint32_t(5)); }); });
(void)({ const Value t111538 = P15_53706; ({ const Value t111539[] = {Value(0.0), Value((-0.3)), Value(w_53709), Value(4.4), Value(4.0), wall5_53707, roof5_53708, Value(0.0)}; invoke(t111538, NM(90), SITE(73634), t111539, uint32_t(8)); }); });
(void)({ const Value t111540 = P15_53706; ({ const Value t111541[] = {listed({listed({Value((w_53709 - 0.2)), Value((-0.3))}), listed({Value((w_53709 - 0.2)), Value(3.8)}), listed({Value((w_53709 + 2.4)), Value(3.4)}), listed({Value((w_53709 + 3.0)), Value((-0.3))})}), wall5_53707}; invoke(t111540, NM(260), SITE(73635), t111541, uint32_t(2)); }); });
(void)({ const Value t111542 = P15_53706; ({ const Value t111543[] = {listed({listed({Value((w_53709 - 0.4)), Value(3.7)}), listed({Value((w_53709 - 0.2)), Value(6.6)}), listed({Value((w_53709 + 1.4)), Value(5.4)}), listed({Value((w_53709 + 3.3)), Value(3.2)})}), ({ const Value t111544 = P15_53706; ({ const Value t111545[] = {roof5_53708}; invoke(t111544, NM(264), SITE(73636), t111545, uint32_t(1)); }); })}; invoke(t111542, NM(260), SITE(73637), t111543, uint32_t(2)); }); });
(void)({ const Value t111546 = P15_53706; ({ const Value t111547[] = {Value(0.9), Value(7.4), Value(1.8), Value(2.6), wall5_53707}; invoke(t111546, NM(107), SITE(73638), t111547, uint32_t(5)); }); });
(void)({ const Value t111548 = P15_53706; ({ const Value t111549[] = {Value(1.4), Value(8.1), Value(0.8), Value(1.2), listed({Value(62.0), Value(60.0), Value(58.0)}), Value(false)}; invoke(t111548, NM(107), SITE(73639), t111549, uint32_t(6)); }); });
if (cap4_53710) {
(void)({ const Value t111550 = P15_53706; ({ const Value t111551[] = {listed({listed({Value(0.6), Value(9.9)}), listed({Value(1.1), Value(11.0)}), listed({Value(0.8), Value(12.0)}), listed({Value(1.8), Value(14.2)}), listed({Value(2.8), Value(12.0)}), listed({Value(2.5), Value(11.0)}), listed({Value(3.0), Value(9.9)})}), ({ const Value t111552 = P15_53706; ({ const Value t111553[] = {G.COPPER2_675}; invoke(t111552, NM(264), SITE(73640), t111553, uint32_t(1)); }); })}; invoke(t111550, NM(260), SITE(73641), t111551, uint32_t(2)); }); });
} else {
(void)({ const Value t111554 = P15_53706; ({ const Value t111555[] = {listed({listed({Value(0.5), Value(9.9)}), listed({Value(1.8), Value(14.0)}), listed({Value(3.1), Value(9.9)})}), ({ const Value t111556 = P15_53706; ({ const Value t111557[] = {G.SLATE_425}; invoke(t111556, NM(264), SITE(73642), t111557, uint32_t(1)); }); })}; invoke(t111554, NM(260), SITE(73643), t111555, uint32_t(2)); }); });
}
(void)({ const Value t111558 = P15_53706; ({ const Value t111559[] = {listed({listed({listed({Value(1.8), Value(14.0)}), listed({Value(1.8), Value(15.4)})}), listed({listed({Value(1.35), Value(14.9)}), listed({Value(2.25), Value(14.9)})})}), get(P15_53706, NM(254), SITE(73644)), Value(1.0)}; invoke(t111558, NM(261), SITE(73645), t111559, uint32_t(3)); }); });
(void)({ const Value t111560 = P15_53706; ({ const Value t111561[] = {listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(1.8)}), listed({Value(1.8), Value(2.5)}), listed({Value(2.4), Value(1.8)}), listed({Value(2.4), Value(0.0)})}), listed({Value(96.0), Value(72.0), Value(54.0)})}; invoke(t111560, NM(260), SITE(73646), t111561, uint32_t(2)); }); });
(void)({ const Value t111562 = P15_53706; ({ const Value t111563[] = {Value(4.0), Value(1.5), Value(3.0), Value(1.0), Value((w_53709 * 0.2)), Value(0.0), Value(0.8), Value(1.8), get(i_53704, NM(131), SITE(73647)), made(SHAPE(450), {Value(1.0), Value(0.5)})}; invoke(t111562, NM(269), SITE(73648), t111563, uint32_t(10)); }); });
(void)({ const Value t111564 = P15_53706; ({ const Value t111565[] = {Value((w_53709 + 6.4)), Value(0.0), Value((9.0 + (3.0 * num(({ const Value t111566 = T5_53705; ({ const Value t111567[] = {Value(7.0)}; invoke(t111566, NM(152), SITE(73649), t111567, uint32_t(1)); }); }))))), TX(86), Value((2.0 + Jmod(num(get(i_53704, NM(131), SITE(73650))), 3.0)))}; invoke(t111564, NM(276), SITE(73651), t111565, uint32_t(5)); }); });
(void)({ const Value t111568 = P15_53706; ({ const Value t111569[] = {Value((-2.8)), Value(0.0), Value(0.16), Value(0.45), listed({Value(120.0), Value(92.0), Value(66.0)}), Value(false)}; invoke(t111568, NM(107), SITE(73652), t111569, uint32_t(6)); }); });
(void)({ const Value t111570 = P15_53706; ({ const Value t111571[] = {Value((-1.4)), Value(0.0), Value(0.16), Value(0.45), listed({Value(120.0), Value(92.0), Value(66.0)}), Value(false)}; invoke(t111570, NM(107), SITE(73653), t111571, uint32_t(6)); }); });
(void)({ const Value t111572 = P15_53706; ({ const Value t111573[] = {Value((-3.0)), Value(0.42), Value(1.9), Value(0.14), listed({Value(140.0), Value(108.0), Value(78.0)}), Value(false)}; invoke(t111572, NM(107), SITE(73654), t111573, uint32_t(6)); }); });
(void)({ const Value t111574 = P15_53706; ({ const Value t111575[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(4.0)}), listed({Value(w_53709), Value(4.0)}), listed({Value(w_53709), Value(0.0)})}), Value(0.35), Value(0.3)}; invoke(t111574, NM(267), SITE(73655), t111575, uint32_t(3)); }); });
return undefined;
}
// function 17114
Value w7903(const Call& c) { (void)c;     Value v_53726 = c[0]; 
return Value((num(v_53726) * 0.9));
}
// share 17238
Value w7918(const Call& c) { Globals& G = *now_; (void)c;     Value sd_53795 = c[0]; Value X_53796 = c[1]; Value z_53797 = c[2]; 
return ({ const Value t111843[] = {({ const Value t111844[] = {sd_53795, Value((1670.0 + (less(z_53797, Value(600.0), 1) ? 1.0 : 0.0))), Value((num(X_53796) / 420.0))}; call(G.noise_229, undefined, t111844, uint32_t(3)); }), Value(0.06), Value(0.2)}; call(G.ease_227, undefined, t111843, uint32_t(3)); });
}
// sandstone 17256
Value w7921(const Call& c) { Globals& G = *now_; (void)c;     Value X_53818 = c[0]; Value z_53819 = c[1]; Value base10_53820 = c[2]; Value k_53821 = c[3]; Value sd_53822 = c[4]; Value w_53823 = c[5]; 
Value V4_53824 = get(G.LEVEL2_684, NM(2713), SITE(73799)); Value B13_53825 = ({ const Value t111870[] = {w_53823, X_53818}; call(G.far2_505, undefined, t111870, uint32_t(2)); }); Value R4_53826 = ({ const Value t111871[] = {sd_53822, add(Value(1430.0), k_53821), Value((num(X_53818) / ((num(z_53819) * 0.9) + 300.0)))}; call(G.noise_229, undefined, t111871, uint32_t(3)); }); Value q2_53827 = ({ const Value t111872[] = {sd_53822, add(Value(1440.0), k_53821), Value((num(X_53818) / ((num(z_53819) * 0.16) + 60.0)))}; call(G.noise_229, undefined, t111872, uint32_t(3)); });
if (less(z_53819, Value(62.0), 0)) {
return Value(({ double t111874 = ({ Value t111873 = add(V4_53824, Value(2.0)); Jmax(num(t111873), (num(base10_53820) - 5.0)); }); (t111874 + (0.4 * num(q2_53827))); }));
}
if (less(z_53819, Value(80.0), 0)) {
return Value(({ double t111876 = ({ Value t111875 = add(V4_53824, Value(1.6)); Jmax(num(t111875), (num(base10_53820) - 7.0)); }); (t111876 + (0.4 * num(q2_53827))); }));
}
if ((less(z_53819, Value(262.0), 0) && less(z_53819, B13_53825, 0))) {
return Value((num(V4_53824) - 4.0));
}
if (less(z_53819, Value(400.0), 0)) {
return ({ Value t111877 = add(V4_53824, Value(4.0)); add(t111877, Value((2.0 * num(q2_53827)))); });
}
if (less(z_53819, Value(700.0), 0)) {
return ({ Value t111879 = ({ Value t111878 = add(V4_53824, Value(15.0)); add(t111878, Value((9.0 * num(add(R4_53826, Value(0.5)))))); }); add(t111879, Value((3.0 * num(q2_53827)))); });
}
Value M7_53828 = ({ const Value t111880[] = {sd_53822, X_53818, z_53819}; call(G.mesa_687, undefined, t111880, uint32_t(3)); });
if (less(z_53819, Value(1200.0), 0)) {
return ({ Value t111883 = ({ Value t111882 = ({ Value t111881 = add(V4_53824, Value(44.0)); add(t111881, Value((18.0 * num(R4_53826)))); }); add(t111882, Value((116.0 * num(M7_53828)))); }); add(t111883, Value((7.0 * num(q2_53827)))); });
}
if (less(z_53819, Value(2400.0), 0)) {
return ({ Value t111886 = ({ Value t111885 = ({ Value t111884 = add(V4_53824, Value(105.0)); add(t111884, Value((26.0 * num(R4_53826)))); }); add(t111885, Value((100.0 * num(M7_53828)))); }); add(t111886, Value((6.0 * num(q2_53827)))); });
}
return ({ Value t111889 = ({ Value t111888 = ({ Value t111887 = add(V4_53824, Value(190.0)); add(t111887, Value((30.0 * num(R4_53826)))); }); add(t111888, Value((((less(z_53819, Value(5000.0), 0) ? 130.0 : 170.0) * num(M7_53828)) * num(M7_53828)))); }); add(t111889, Value((7.0 * num(q2_53827)))); });
}
// function 17623
Value w7967(const Call& c) { (void)c;   const Value k_54116 = c.fn->held_()[0];  Value R4_54120 = c[0]; 
return Value((truthy(element(R4_54120, k_54116)) ? 1.0 : 0.0));
}
// bikes 18749
Value w8041(const Call& c) { Globals& G = *now_; (void)c;     Value K_54393 = c[0]; Value q2_54394 = c[1]; Value T5_54395 = c[2]; 
Value P15_54396 = f128(K_54393, T5_54395, undefined);
(void)({ const Value t113047 = P15_54396; ({ const Value t113048[] = {listed({listed({listed({Value((-4.0)), Value(0.7)}), listed({Value(4.0), Value(0.7)})})}), get(P15_54396, NM(254), SITE(74568)), Value(1.2)}; invoke(t113047, NM(261), SITE(74569), t113048, uint32_t(3)); }); });
{ double e_54397 = 0.0;
for (; (e_54397 < 7.0); (e_54397 = (e_54397 + 1.0))) {
{
double a2_54398 = ((-3.6) + (e_54397 * 1.2));
(void)({ const Value t113050 = P15_54396; ({ const Value t113051[] = {Value((a2_54398 - 0.3)), Value(0.34), Value(0.33), null}; invoke(t113050, NM(246), SITE(74570), t113051, uint32_t(4)); }); });
(void)({ const Value t113052 = P15_54396; ({ const Value t113053[] = {Value((a2_54398 + 0.55)), Value(0.34), Value(0.33), null}; invoke(t113052, NM(246), SITE(74571), t113053, uint32_t(4)); }); });
(void)({ const Value t113054 = P15_54396; ({ const Value t113055[] = {listed({listed({listed({Value((a2_54398 - 0.3)), Value(0.34)}), listed({Value(a2_54398), Value(0.8)}), listed({Value((a2_54398 + 0.45)), Value(0.8)}), listed({Value((a2_54398 + 0.55)), Value(0.34)})}), listed({listed({Value(a2_54398), Value(0.8)}), listed({Value((a2_54398 + 0.2)), Value(0.34)}), listed({Value((a2_54398 + 0.45)), Value(0.8)})})}), ({ Value t113056 = listed({listed({Value(180.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(100.0), Value(150.0)}), listed({Value(200.0), Value(170.0), Value(70.0)})}); element(t113056, Jmod(e_54397, 3.0)); }), Value(1.2)}; invoke(t113054, NM(261), SITE(74572), t113055, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t113059 = ({ const Value t113057[] = {K_54393}; call(G.out_742, undefined, t113057, uint32_t(1)); }); !truthy(t113059) ? t113059 : ({ const Value t113058[] = {K_54393}; call(G.warm3_743, undefined, t113058, uint32_t(1)); }); }))) {
{
Value g_54399 = ({ const Value t113060[] = {K_54393, Value(60.0), Value(4.2), Value((num(({ const Value t113061 = T5_54395; ({ const Value t113062[] = {Value(1.0)}; invoke(t113061, NM(152), SITE(74573), t113062, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_429, undefined, t113060, uint32_t(4)); });
(void)({ const Value t113063[] = {K_54393, q2_54394, ({ Value t113064 = get(q2_54394, NM(77), SITE(74574)); add(t113064, get(g_54399, NM(7), SITE(74575))); }), get(g_54399, NM(139), SITE(74576)), get(g_54399, NM(105), SITE(74577)), Value(1.0)}; call(G.cyc_745, undefined, t113063, uint32_t(6)); });
(void)({ const Value t113065[] = {K_54393, q2_54394, Value(({ Value t113067 = ({ Value t113066 = get(q2_54394, NM(77), SITE(74578)); add(t113066, get(g_54399, NM(7), SITE(74579))); }); (num(t113067) - (num(get(g_54399, NM(139), SITE(74580))) * 3.0)); })), get(g_54399, NM(139), SITE(74581)), get(g_54399, NM(105), SITE(74582)), Value(2.0)}; call(G.cyc_745, undefined, t113065, uint32_t(6)); });
}
}
return undefined;
}
// bonfire 19236
Value w8083(const Call& c) { Globals& G = *now_; (void)c;     Value K_54680 = c[0]; Value q2_54681 = c[1]; Value T5_54682 = c[2]; 
Value P15_54683 = f128(K_54680, T5_54682, undefined);
(void)({ const Value t113850 = T5_54682; ({ const Value t113851[] = {get(T5_54682, NM(7), SITE(75085)), get(T5_54682, NM(8), SITE(75086)), Value(4.0)}; invoke(t113850, NM(330), SITE(75087), t113851, uint32_t(3)); }); });
{ double e_54686 = 0.0;
for (; (e_54686 < 26.0); (e_54686 = (e_54686 + 1.0))) {
{
double u_54687 = Jmod((e_54686 * 0.618), 1.0); double a2_54688 = ((-3.7) + (7.4 * u_54687)); double h4_54689 = (1.0 + ({ double t113856 = (2.7 * std::sin((M_PI * num(({ const Value t113853[] = {Value((0.06 + (0.88 * u_54687)))}; call(G.clamp4_224, undefined, t113853, uint32_t(1)); }))))); (t113856 * (0.75 + (0.35 * num(({ const Value t113854 = T5_54682; ({ const Value t113855[] = {Value(e_54686)}; invoke(t113854, NM(152), SITE(75088), t113855, uint32_t(1)); }); }))))); })); double lean5_54690 = ({ double t113861 = ((0.5 - u_54687) * num(add(Value(1.6), ({ const Value t113857 = T5_54682; ({ const Value t113858[] = {Value((e_54686 + 30.0))}; invoke(t113857, NM(152), SITE(75089), t113858, uint32_t(1)); }); })))); (t113861 + ((num(({ const Value t113859 = T5_54682; ({ const Value t113860[] = {Value((e_54686 + 60.0))}; invoke(t113859, NM(152), SITE(75090), t113860, uint32_t(1)); }); })) - 0.5) * 0.9)); });
(void)({ const Value t113862 = P15_54683; ({ const Value t113863[] = {listed({listed({listed({Value(a2_54688), Value(0.0)}), listed({Value((a2_54688 + lean5_54690)), Value(h4_54689)})})}), ({ Value t113864 = listed({listed({Value(104.0), Value(84.0), Value(66.0)}), listed({Value(124.0), Value(98.0), Value(72.0)}), listed({Value(84.0), Value(70.0), Value(58.0)}), listed({Value(96.0), Value(92.0), Value(78.0)})}); element(t113864, double(i32(e_54686) & i32(3.0))); }), Value(Jmax(1.2, ({ double t113867 = (0.12 + (0.14 * num(({ const Value t113865 = T5_54682; ({ const Value t113866[] = {Value((e_54686 + 90.0))}; invoke(t113865, NM(152), SITE(75091), t113866, uint32_t(1)); }); })))); (t113867 * num(get(T5_54682, NM(250), SITE(75092)))); })))}; invoke(t113862, NM(261), SITE(75093), t113863, uint32_t(3)); }); });
}
} }
(void)({ const Value t113868 = P15_54683; ({ const Value t113869[] = {listed({listed({Value((-3.6)), Value(0.0)}), listed({Value((-2.7)), Value(0.8)}), listed({Value((-1.4)), Value(1.7)}), listed({Value((-0.2)), Value(2.3)}), listed({Value(1.2), Value(1.8)}), listed({Value(2.6), Value(0.9)}), listed({Value(3.7), Value(0.0)})}), listed({Value(92.0), Value(76.0), Value(60.0)}), Value(false)}; invoke(t113868, NM(260), SITE(75094), t113869, uint32_t(3)); }); });
{ double e_54691 = 0.0;
for (; (e_54691 < 14.0); (e_54691 = (e_54691 + 1.0))) {
{
Value u_54692 = ({ const Value t113871 = T5_54682; ({ const Value t113872[] = {Value((e_54691 + 120.0))}; invoke(t113871, NM(152), SITE(75095), t113872, uint32_t(1)); }); }); double a2_54693 = ((-3.0) + (5.2 * num(u_54692)));
(void)({ const Value t113873 = P15_54683; ({ const Value t113874[] = {listed({listed({listed({Value(a2_54693), Value((0.15 + ({ double t113877 = (1.5 * std::sin((M_PI * num(u_54692)))); (t113877 * num(({ const Value t113875 = T5_54682; ({ const Value t113876[] = {Value((e_54691 + 140.0))}; invoke(t113875, NM(152), SITE(75096), t113876, uint32_t(1)); }); }))); })))}), listed({add(Value((a2_54693 + 0.9)), ({ const Value t113878 = T5_54682; ({ const Value t113879[] = {Value(e_54691)}; invoke(t113878, NM(152), SITE(75097), t113879, uint32_t(1)); }); })), Value((0.3 + ({ double t113882 = (1.7 * std::sin((M_PI * num(u_54692)))); (t113882 * num(({ const Value t113880 = T5_54682; ({ const Value t113881[] = {Value((e_54691 + 160.0))}; invoke(t113880, NM(152), SITE(75098), t113881, uint32_t(1)); }); }))); })))})})}), ({ Value t113883 = listed({listed({Value(122.0), Value(98.0), Value(74.0)}), listed({Value(78.0), Value(64.0), Value(52.0)}), listed({Value(104.0), Value(98.0), Value(82.0)})}); element(t113883, Jmod(e_54691, 3.0)); }), Value(Jmax(1.0, (0.1 * num(get(T5_54682, NM(250), SITE(75099))))))}; invoke(t113873, NM(261), SITE(75100), t113874, uint32_t(3)); }); });
}
} }
double on13_54684 = ({ double t113890 = ({ double t113888 = ({ Value t113887 = ({ const Value t113884 = get(K_54680, NM(186), SITE(75101)); ({ const Value t113885[] = {Value(0.4), Value((-2.0)), Value((-6.0)), Value(1.0)}; invoke(t113884, NM(126), SITE(75102), t113885, uint32_t(4)); }); }); (num(t113887) * (1.0 - num(({ const Value t113886[] = {get(K_54680, NM(127), SITE(75103)), Value(23.0), Value(23.9)}; call(G.ease_227, undefined, t113886, uint32_t(3)); })))); }); (t113888 * (less(get(K_54680, NM(127), SITE(75104)), Value(5.0), 0) ? 0.0 : 1.0)); }); (t113890 * (1.0 - num(({ const Value t113889[] = {get(get(K_54680, NM(145), SITE(75105)), NM(128), SITE(75106)), Value(0.1), Value(0.4)}; call(G.ease_227, undefined, t113889, uint32_t(3)); })))); });
if ((on13_54684 < 0.02)) {
return undefined;
}
(void)({ const Value t113891 = P15_54683; ({ const Value t113892[] = {Value(0.0), Value(2.0), Value(15.0), listed({Value(255.0), Value(150.0), Value(60.0)}), Value((0.7 * on13_54684)), Value(0.1)}; invoke(t113891, NM(274), SITE(75107), t113892, uint32_t(6)); }); });
const Value t113893 = K_54680; needObject(t113893); Value c2_54685 = get(t113893, NM(154), SITE(75108));
for (Walk t113894(listed({listed({Value(2.6), Value(5.4), listed({Value(236.0), Value(110.0), Value(40.0)})}), listed({Value(1.8), Value(4.0), listed({Value(250.0), Value(170.0), Value(60.0)})}), listed({Value(1.0), Value(2.6), listed({Value(255.0), Value(226.0), Value(140.0)})})})); t113894.next();) { const Value t113895 = listOf(t113894.now()); Value w_54694 = element(t113895, 0.0); Value h4_54695 = element(t113895, 1.0); Value q1_54696 = element(t113895, 2.0);
{
(void)({ const Value t113896 = c2_54685; invoke(t113896, NM(174), SITE(75109), nullptr, uint32_t(0)); });
(void)({ const Value t113897 = c2_54685; ({ const Value t113898[] = {({ const Value t113899 = P15_54683; ({ const Value t113900[] = {Value((-num(w_54694)))}; invoke(t113899, NM(108), SITE(75110), t113900, uint32_t(1)); }); }), ({ const Value t113901 = P15_54683; ({ const Value t113902[] = {Value(0.4)}; invoke(t113901, NM(256), SITE(75111), t113902, uint32_t(1)); }); })}; invoke(t113897, NM(181), SITE(75112), t113898, uint32_t(2)); }); });
{ double e_54697 = 0.0;
for (; (e_54697 <= 8.0); (e_54697 = (e_54697 + 1.0))) {
{
double u_54698 = (e_54697 / 8.0);
(void)({ const Value t113904 = c2_54685; ({ const Value t113905[] = {({ const Value t113906 = P15_54683; ({ const Value t113907[] = {({ Value t113910 = ({ const Value t113908[] = {Value((-num(w_54694))), w_54694, Value(u_54698)}; call(G.mix3_225, undefined, t113908, uint32_t(3)); }); add(t113910, Value((0.14 * std::sin(({ double t113909 = (num(get(K_54680, NM(148), SITE(75113))) * 9.0); (t113909 + e_54697); }))))); })}; invoke(t113906, NM(108), SITE(75114), t113907, uint32_t(1)); }); }), ({ const Value t113911 = P15_54683; ({ const Value t113912[] = {Value((0.4 + ({ double t113914 = (num(h4_54695) * Jpow(std::sin((M_PI * u_54698)), 0.7)); (t113914 * (truthy(double(i32(e_54697) & i32(1.0))) ? 1.0 : (0.62 + (0.16 * std::sin(({ double t113913 = (num(get(K_54680, NM(148), SITE(75115))) * 11.0); (t113913 + (e_54697 * 2.0)); })))))); })))}; invoke(t113911, NM(256), SITE(75116), t113912, uint32_t(1)); }); })}; invoke(t113904, NM(180), SITE(75117), t113905, uint32_t(2)); }); });
}
} }
(void)({ const Value t113915 = c2_54685; ({ const Value t113916[] = {({ const Value t113917 = P15_54683; ({ const Value t113918[] = {w_54694}; invoke(t113917, NM(108), SITE(75118), t113918, uint32_t(1)); }); }), ({ const Value t113919 = P15_54683; ({ const Value t113920[] = {Value(0.4)}; invoke(t113919, NM(256), SITE(75119), t113920, uint32_t(1)); }); })}; invoke(t113915, NM(180), SITE(75120), t113916, uint32_t(2)); }); });
(void)({ const Value t113921 = c2_54685; invoke(t113921, NM(179), SITE(75121), nullptr, uint32_t(0)); });
(void)({ const Value t113924 = ({ const Value t113922 = K_54680; ({ const Value t113923[] = {q1_54696, Value((0.82 * on13_54684))}; invoke(t113922, NM(248), SITE(75122), t113923, uint32_t(2)); }); }); set(c2_54685, NM(25), t113924, SITE(75123)); t113924; });
(void)({ const Value t113925 = c2_54685; invoke(t113925, NM(176), SITE(75124), nullptr, uint32_t(0)); });
}
}
{ double e_54699 = 0.0;
for (; (e_54699 < 8.0); (e_54699 = (e_54699 + 1.0))) {
(void)({ const Value t113927[] = {K_54680, q2_54681, Value(({ double t113928 = ((e_54699 < 4.0) ? (-9.0) : 4.4); (t113928 + (Jmod(e_54699, 4.0) * 1.2)); })), made(SHAPE(1347), {Value(((e_54699 < 4.0) ? 1.0 : (-1.0))), ((Jmod(e_54699, 3.0) == 1.0) ? TX(664) : ({ 0.0; undefined; })), Value(3.0), ({ Value t113929 = listed({TX(6607), TX(6664), TX(6693)}); element(t113929, Jmod(e_54699, 3.0)); })}), Value(e_54699)}; call(G.one2_744, undefined, t113927, uint32_t(5)); });
} }
return undefined;
}
// valley 19383
Value w8097(const Call& c) { Globals& G = *now_; (void)c;     Value X_54762 = c[0]; Value z_54763 = c[1]; Value base10_54764 = c[2]; Value k_54765 = c[3]; Value sd_54766 = c[4]; Value w_54767 = c[5]; Value land2_54768 = c[6]; 
Value R4_54769 = ({ const Value t114118[] = {sd_54766, add(Value(1430.0), k_54765), Value((num(X_54762) / ((num(z_54763) * 0.9) + 300.0)))}; call(G.noise_229, undefined, t114118, uint32_t(3)); }); Value q2_54770 = ({ const Value t114119[] = {sd_54766, add(Value(1440.0), k_54765), Value((num(X_54762) / ((num(z_54763) * 0.22) + 90.0)))}; call(G.noise_229, undefined, t114119, uint32_t(3)); }); Value B13_54771 = ({ const Value t114120[] = {w_54767, X_54762}; call(G.far2_505, undefined, t114120, uint32_t(2)); });
Value T5_54772 = ({ const Value t114121[] = {sd_54766, X_54762}; call(G.terrace_755, undefined, t114121, uint32_t(2)); });
if (less(z_54763, Value(60.0), 0)) {
return ({ Value t114124 = ({ const Value t114122[] = {Value(({ double t114123 = (G.WATER_753 + 2.0); Jmax(t114123, (num(base10_54764) - 7.0)); })), Value((num(base10_54764) - 0.5)), T5_54772}; call(G.mix3_225, undefined, t114122, uint32_t(3)); }); add(t114124, Value((0.5 * num(q2_54770)))); });
}
if (less(z_54763, Value(80.0), 0)) {
return ({ Value t114127 = ({ const Value t114125[] = {Value((G.WATER_753 + 2.0)), Value(({ double t114126 = (G.WATER_753 + 2.0); Jmax(t114126, (num(base10_54764) - 5.0)); })), T5_54772}; call(G.mix3_225, undefined, t114125, uint32_t(3)); }); add(t114127, Value((0.6 * num(q2_54770)))); });
}
if (less(z_54763, Value(120.0), 0)) {
return ({ double t114129 = G.WATER_753; add(Value(t114129), (less(({ const Value t114128[] = {sd_54766, Value(1450.0), Value((num(X_54762) / 700.0))}; call(G.noise_229, undefined, t114128, uint32_t(3)); }), Value(0.12), 1) ? add(Value(1.4), q2_54770) : Value((-3.0)))); });
}
if (less(z_54763, Value(200.0), 0)) {
return Value((G.WATER_753 - 4.0));
}
if (less(z_54763, Value(300.0), 0)) {
return Value((less(B13_54771, Value(262.0), 0) ? ({ double t114130 = (G.WATER_753 + 2.5); (t114130 + (1.5 * num(q2_54770))); }) : (G.WATER_753 - 4.0)));
}
if (less(z_54763, Value(600.0), 0)) {
return Value(({ double t114132 = ({ double t114131 = (G.WATER_753 + 6.0); (t114131 + (9.0 * num(add(R4_54769, Value(0.5))))); }); (t114132 + (2.0 * num(q2_54770))); }));
}
Value hill2_54773 = ({ const Value t114133[] = {sd_54766, Value(1460.0), Value((num(X_54762) / 2300.0))}; call(G.noise_229, undefined, t114133, uint32_t(3)); });
if (less(z_54763, Value(1200.0), 0)) {
return Value(({ double t114135 = ({ double t114134 = (G.WATER_753 + 66.0); (t114134 + (30.0 * num(add(R4_54769, Value((num(hill2_54773) * 0.7)))))); }); (t114135 + (7.0 * num(q2_54770))); }));
}
if (less(z_54763, Value(2400.0), 0)) {
return Value(({ double t114137 = ({ double t114136 = (G.WATER_753 + 138.0); (t114136 + (34.0 * num(R4_54769))); }); (t114137 + (9.0 * num(q2_54770))); }));
}
return Value(({ double t114141 = ({ double t114140 = ({ double t114139 = ({ double t114138 = G.WATER_753; (t114138 + (less(z_54763, Value(5000.0), 0) ? 262.0 : 300.0)); }); (t114139 + (22.0 * num(R4_54769))); }); (t114140 + (8.0 * num(q2_54770))); }); (t114141 + (Jmax(0.0, (num(z_54763) - 6000.0)) * 0.004)); }));
}
// juniper 19410
Value w8098(const Call& c) { (void)c;     Value set8_54774 = c[0]; Value h4_54775 = c[1]; 
return ({ const Value t114142[] = {Value(5.0), Value(function(w8099, "", 1, {h4_54775}, 2))}; call(set8_54774, undefined, t114142, uint32_t(2)); });
}
// function 22747
Value w8264(const Call& c) { (void)c;     Value q2_55357 = c[0]; 
return Value((({ const Value t115473 = q2_55357; const Value t115475 = get(t115473, NM(140), SITE(76400)); const double t115476 = (num(t115475) - 1.0); set(t115473, NM(140), Value(t115476), SITE(76401)); t115476; }) > 0.0));
}
// fresh 23360
Value w8318(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t116175 = null; set(self, NM(1749), t116175, SITE(77172)); t116175; });
(void)({ const double t116176 = 0.0; set(self, NM(2748), Value(t116176), SITE(77173)); t116176; });
(void)({ const double t116177 = 0.0; set(self, NM(894), Value(t116177), SITE(77174)); t116177; });
return undefined;
}
// edge 23665
Value w8351(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_55831 = c[0]; Value side7_55832 = c[1]; 
Value T5_55833 = get(self, NM(550), SITE(77552)); Value h4_55834 = ({ const Value t116573[] = {o_55831}; call(G.halfOf_957, undefined, t116573, uint32_t(1)); });
double free4_55835 = 9.0;
{ double k_55837 = 0.0;
for (; (k_55837 < 5.0); (k_55837 = (k_55837 + 1.0))) {
(void)(free4_55835 = ({ double t116580 = free4_55835; Jmin(t116580, num((truthy(get(T5_55833, NM(304), SITE(77558))) ? ({ const Value t116575 = get(T5_55833, NM(304), SITE(77553)); ({ const Value t116576[] = {({ Value t116579 = get(o_55831, NM(77), SITE(77554)); add(t116579, Value((({ double t116578 = ({ double t116577 = k_55837; (t116577 * num(get(o_55831, NM(182), SITE(77555)))); }); (t116578 * num(get(o_55831, NM(139), SITE(77556)))); }) * 0.7))); }), side7_55832}; invoke(t116575, NM(1315), SITE(77557), t116576, uint32_t(2)); }); }) : Value(9.0)))); }));
} }
Value q2_55836 = ({ const Value t116581 = get(T5_55833, NM(4), SITE(77559)); ({ const Value t116582[] = {get(o_55831, NM(77), SITE(77560))}; invoke(t116581, NM(141), SITE(77561), t116582, uint32_t(1)); }); });
return (less(side7_55832, Value(0.0), 1) ? add(Value(({ Value t116584 = ({ const Value t116583[] = {q2_55836}; call(G.nearOf_242, undefined, t116583, uint32_t(1)); }); (num(t116584) - free4_55835); })), h4_55834) : Value((num(({ Value t116586 = ({ const Value t116585[] = {q2_55836}; call(G.farOf_243, undefined, t116585, uint32_t(1)); }); add(t116586, Value(free4_55835)); })) - num(h4_55834))));
}
// word 23895
Value w8378(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value far7_55941 = c[0]; Value t116865 = c[1]; if (t116865.undef()) t116865 = TX(9); Value right_55942 = t116865; 
if (((({ Value t116866 = get(self, NM(1213), SITE(77821)); !equal(t116866, ({ 0.0; undefined; })); }) && (({ Value t116867 = get(get(self, NM(550), SITE(77822)), NM(148), SITE(77823)); (num(t116867) - num(get(self, NM(1213), SITE(77824)))); }) < 2.0)) && ({ Value t116868 = get(get(self, NM(550), SITE(77825)), NM(148), SITE(77826)); less(t116868, get(self, NM(1213), SITE(77827)), 3); }))) {
return listed({TX(6739), TX(2)});
}
if (!truthy(get(self, NM(126), SITE(77828)))) {
return null;
}
if (truthy(get(self, NM(399), SITE(77829)))) {
return listed({glue({TX(6740)}), TX(2799)});
}
if ((!equal(get(self, NM(603), SITE(77830)), null) && less(get(self, NM(603), SITE(77831)), Value(0.0), 1))) {
return listed({glue({TX(6741), ({ const Value t116869[] = {get(self, NM(603), SITE(77832))}; call(far7_55941, undefined, t116869, uint32_t(1)); }), TX(6742), (truthy(right_55942) ? glue({TX(3364), right_55942}) : TX(6743))}), (equal(get(self, NM(158), SITE(77833)), null) ? TX(5008) : TX(2799))});
}
return null;
}
// function 24357
Value w8409(const Call& c) { (void)c;     Value a2_56193 = c[0]; Value b_56194 = c[1]; 
return Value(({ Value t117626 = get(a2_56193, NM(77), SITE(78647)); (num(t117626) - num(get(b_56194, NM(77), SITE(78648)))); }));
}
// takes 24809
Value w8451(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_56402 = c[0]; Value D10_56403 = c[1]; Value up6_56404 = c[2]; Value u0_56405 = c[3]; 
double acc_56406 = (less(get(o_56402, NM(58), SITE(79370)), Value(6.0), 1) ? 0.8 : 1.6); double w_56407 = Jmax(0.0, Jmin(num(up6_56404), num(u0_56405))); double t_56408 = ((num(up6_56404) - w_56407) / acc_56406); double x_56409 = ((num(add(up6_56404, Value(w_56407))) / 2.0) * t_56408); double T5_56410 = (less(Value(x_56409), D10_56403, 1) ? ((std::sqrt(((w_56407 * w_56407) + ((2.0 * acc_56406) * num(D10_56403)))) - w_56407) / acc_56406) : (t_56408 + ((num(D10_56403) - x_56409) / num(up6_56404))));
return listed({Value(T5_56410), Value((truthy(({ const Value t118323[] = {o_56402}; call(G.slimmer_982, undefined, t118323, uint32_t(1)); })) ? 0.8 : (1.0 + (2.0 / Jmax(0.3, (0.7 * num(({ const Value t118321[] = {made(SHAPE(1398), {get(o_56402, NM(58), SITE(79371)), ({ Value t118322 = get(o_56402, NM(182), SITE(79372)); add(t118322, Value((num(up6_56404) * 0.6))); })})}; call(G.slide_963, undefined, t118321, uint32_t(1)); }))))))))});
}
// near13 24857
Value w8459(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value o_56429 = c.fn->held_()[0];  Value x_56443 = c[0]; Value at15_56444 = c[1]; Value wide4_56445 = c[2]; 
return Value(((!equal(x_56443, o_56429) && !truthy(get(x_56443, NM(541), SITE(79416)))) && ({ double t118389 = std::fabs(({ Value t118388 = ({ const Value t118384 = get(self, NM(4), SITE(79417)); ({ const Value t118385[] = {get(x_56443, NM(77), SITE(79418)), get(x_56443, NM(53), SITE(79419)), get(x_56443, NM(139), SITE(79420))}; invoke(t118384, NM(133), SITE(79421), t118385, uint32_t(3)); }); }); (num(t118388) - num(({ const Value t118386 = get(self, NM(4), SITE(79422)); ({ const Value t118387[] = {get(o_56429, NM(77), SITE(79423)), at15_56444, get(o_56429, NM(139), SITE(79424))}; invoke(t118386, NM(133), SITE(79425), t118387, uint32_t(3)); }); }))); })); (t118389 < (num(wide4_56445) * 3.7)); })));
}
// mid2 26049
Value w8497(const Call& c) { Globals& G = *now_; (void)c;     Value a2_56816 = c[0]; Value b_56817 = c[1]; Value u_56818 = c[2]; 
return listed({({ const Value t119791[] = {element(a2_56816, 0.0), element(b_56817, 0.0), u_56818}; call(G.mix4_1013, undefined, t119791, uint32_t(3)); }), ({ const Value t119792[] = {element(a2_56816, 1.0), element(b_56817, 1.0), u_56818}; call(G.mix4_1013, undefined, t119792, uint32_t(3)); })});
}
// wait 26054
Value w8499(const Call& c) { Globals& G = *now_; (void)c;     Value t_56820 = c[0]; 
return made(SHAPE(1408), {Value((0.03 * num(({ const Value t119794[] = {Value((num(t_56820) * 0.5))}; call(G.sin2_1004, undefined, t119794, uint32_t(1)); })))), Value((0.03 * num(({ const Value t119795[] = {Value((num(t_56820) * 0.35))}; call(G.sin2_1004, undefined, t119795, uint32_t(1)); })))), listed({Value(0.02), Value((-0.5))}), G.E_1018, Value((0.12 * num(({ const Value t119796[] = {Value((num(t_56820) * 0.4))}; call(G.sin2_1004, undefined, t119796, uint32_t(1)); }))))});
}
// cuffed 26185
Value w8562(const Call& c) { Globals& G = *now_; (void)c;     Value t_56906 = c[0]; 
return made(SHAPE(1432), {listed({Value((-0.17)), Value((-0.4))}), listed({Value((-0.16)), Value((-0.42))}), Value(1.0), Value(0.1), Value((0.35 + (0.04 * num(({ const Value t119956[] = {t_56906}; call(G.sin2_1004, undefined, t119956, uint32_t(1)); })))))});
}
// dustoff 26244
Value w8603(const Call& c) { Globals& G = *now_; (void)c;     Value t_56948 = c[0]; 
return made(SHAPE(1423), {listed({Value(0.1), Value(((-0.36) + (0.1 * num(({ const Value t120024[] = {Value((num(t_56948) * 12.0))}; call(G.sin2_1004, undefined, t120024, uint32_t(1)); })))))}), listed({Value(0.06), Value(((-0.3) + (0.1 * num(({ const Value t120025[] = {Value(((num(t_56948) * 12.0) + 2.0))}; call(G.sin2_1004, undefined, t120025, uint32_t(1)); })))))}), Value(0.14), Value(0.3)});
}
// board 26257
Value w8610(const Call& c) { (void)c;     Value t_56957 = c[0]; 
return made(SHAPE(640), {listed({Value(0.05), Value((-0.3))}), listed({Value(0.1), Value(0.1)}), Value((-0.05))});
}
// macaque 29870
Value w8666(const Call& c) { Globals& G = *now_; (void)c;     Value c2_57191 = c[0]; Value x_57192 = c[1]; Value y_57193 = c[2]; Value m3_57194 = c[3]; Value o_57195 = c[4]; 
return f737(c2_57191, x_57192, y_57193, m3_57194, o_57195, get(G.KINDS3_1096, NM(2865), SITE(81377)), 0.0);
}
// out2 30223
Value w8684(const Call& c) { Globals& G = *now_; (void)c;     Value v_57250 = c[0]; 
return Value((255.0 * num(({ const Value t120528[] = {Value((less(v_57250, Value(0.0031308), 2) ? (12.92 * num(v_57250)) : ((1.055 * Jpow(num(v_57250), (1.0 / 2.4))) - 0.055)))}; call(G.clamp4_224, undefined, t120528, uint32_t(1)); }))));
}
// function 31387
Value w8809(const Call& c) { (void)c;   const Value x_57705 = c.fn->held_()[0]; const Value r_57706 = c.fn->held_()[1];  Value a2_57707 = c[0]; 
return listed({listed({Value((num(x_57705) - (num(r_57706) * std::cos(num(a2_57707))))), Value((num(r_57706) - (num(r_57706) * std::sin(num(a2_57707)))))}), listed({add(x_57705, Value((num(r_57706) * std::cos(num(a2_57707))))), add(r_57706, Value((num(r_57706) * std::sin(num(a2_57707)))))})});
}
// function 31425
Value w8811(const Call& c) { (void)c;   const Value k_57726 = c.fn->held_()[0];  Value v_57727 = c[0]; 
return Value((num(v_57727) * num(k_57726)));
}
// function 32335
Value w8885(const Call& c) { (void)c;   const Value x_58082 = c.fn->held_()[0];  const Value t122920 = listOf(c[0]); Value s2_58084 = element(t122920, 0.0); 
return Value(less(s2_58084, x_58082, 1));
}
// table3 33161
Value w8945(const Call& c) { (void)c;     Value S37_58332 = c[0]; Value t123943 = c[1]; if (t123943.undef()) t123943 = Value(1.8); Value w_58333 = t123943; 
return ({ const Value t123944 = S37_58332; ({ const Value t123945[] = {(equal(get(get(S37_58332, NM(956), SITE(84001)), NM(56), SITE(84002)), TX(41)) ? TX(703) : ({ const Value t123946 = S37_58332; ({ const Value t123947[] = {TX(6811), TX(703)}; invoke(t123946, NM(946), SITE(84000), t123947, uint32_t(2)); }); })), get(S37_58332, NM(7), SITE(84003)), Value((num(get(S37_58332, NM(133), SITE(84004))) - 0.04)), made(SHAPE(1479), {({ const Value t123948 = S37_58332; ({ const Value t123949[] = {Value(3.0), Value(4.0), Value(5.0)}; invoke(t123948, NM(946), SITE(84005), t123949, uint32_t(3)); }); })})}; invoke(t123944, NM(954), SITE(84006), t123945, uint32_t(4)); }); });
}
// function 37775
static Sleeper g9039(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_58593 = c[0]; 
if ((({ double t125565 = G.BINS_1310; less(Value(t125565), add(element(get(S37_58593, NM(337), SITE(85151)), 0.0), Value(0.5)), 0); }) || ({ double t125566 = G.BINS_1310; (t125566 > (num(element(get(S37_58593, NM(337), SITE(85152)), 1.0)) - 2.0)); }))) {
co_return undefined;
}
Value a2_58594 = ({ const Value t125567 = S37_58593; ({ const Value t125568[] = {TX(727)}; invoke(t125567, NM(947), SITE(85153), t125568, uint32_t(1)); }); });
(void)({ const Value t125569 = TX(737); set(a2_58594, NM(57), t125569, SITE(85154)); t125569; });
(void)(co_await Each{({ const Value t125570 = a2_58594; ({ const Value t125571[] = {Value((G.BINS_1310 + 1.8)), get(S37_58593, NM(133), SITE(85155))}; invoke(t125570, NM(945), SITE(85156), t125571, uint32_t(2)); }); })});
(void)({ const double t125572 = (-1.0); set(a2_58594, NM(139), Value(t125572), SITE(85157)); t125572; });
Value hit2_58595 = ({ const Value t125573 = S37_58593; ({ const Value t125574[] = {Value(0.35)}; invoke(t125573, NM(236), SITE(85158), t125574, uint32_t(1)); }); }); Value c2_58596 = ({ const Value t125575 = S37_58593; ({ const Value t125576[] = {TX(737), get(a2_58594, NM(7), SITE(85159)), get(S37_58593, NM(133), SITE(85160)), made(SHAPE(296), {Value(true)})}; invoke(t125575, NM(954), SITE(85161), t125576, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t125577 = a2_58594; ({ const Value t125578[] = {TX(991), Value(1.1)}; invoke(t125577, NM(949), SITE(85162), t125578, uint32_t(2)); }); })});
(void)({ const Value t125579 = ({ 0.0; undefined; }); set(a2_58594, NM(57), t125579, SITE(85163)); t125579; });
(void)({ const bool t125580 = false; set(c2_58596, NM(979), Value(t125580), SITE(85164)); t125580; });
double t_58597 = 0.0;
while ((t_58597 < 1.0)) {
{
(void)(t_58597 = ({ double t125581 = t_58597; (t125581 + (num((co_await Rest{undefined})) / 0.7)); }));
(void)({ const double t125584 = ({ double t125583 = (num(get(a2_58594, NM(7), SITE(85165))) - 0.3); (t125583 - ({ double t125582 = t_58597; (t125582 * (truthy(hit2_58595) ? 1.5 : 0.95)); })); }); set(c2_58596, NM(7), Value(t125584), SITE(85166)); t125584; });
(void)({ const double t125587 = Jmax(0.0, ({ double t125586 = (1.4 + (1.6 * t_58597)); (t125586 - ({ double t125585 = (3.0 * t_58597); (t125585 * t_58597); })); })); set(c2_58596, NM(665), Value(t125587), SITE(85167)); t125587; });
}
}
(void)({ const Value t125588 = S37_58593; ({ const Value t125589[] = {(truthy(hit2_58595) ? TX(987) : TX(1023)), Value((-22.0)), c2_58596}; invoke(t125588, NM(930), SITE(85168), t125589, uint32_t(3)); }); });
if (truthy(hit2_58595)) {
{
(void)({ const bool t125590 = true; set(c2_58596, NM(955), Value(t125590), SITE(85169)); t125590; });
(void)(co_await Each{({ const Value t125591 = a2_58594; ({ const Value t125592[] = {TX(836), Value(1.8)}; invoke(t125591, NM(949), SITE(85170), t125592, uint32_t(2)); }); })});
}
} else {
{
(void)({ const double t125593 = 0.0; set(c2_58596, NM(665), Value(t125593), SITE(85171)); t125593; });
(void)(co_await Each{({ const Value t125594 = a2_58594; ({ const Value t125595[] = {TX(983), Value(1.4)}; invoke(t125594, NM(949), SITE(85172), t125595, uint32_t(2)); }); })});
if (truthy(({ const Value t125596 = S37_58593; ({ const Value t125597[] = {Value(0.7)}; invoke(t125596, NM(236), SITE(85173), t125597, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t125598 = a2_58594; ({ const Value t125599[] = {add(get(c2_58596, NM(7), SITE(85174)), Value(0.3)), get(S37_58593, NM(133), SITE(85175))}; invoke(t125598, NM(945), SITE(85176), t125599, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t125600 = a2_58594; ({ const Value t125601[] = {TX(833), Value(1.2)}; invoke(t125600, NM(949), SITE(85177), t125601, uint32_t(2)); }); })});
(void)({ const bool t125602 = true; set(c2_58596, NM(955), Value(t125602), SITE(85178)); t125602; });
(void)(co_await Each{({ const Value t125603 = a2_58594; ({ const Value t125604[] = {Value((G.BINS_1310 + 0.6)), get(S37_58593, NM(133), SITE(85179))}; invoke(t125603, NM(945), SITE(85180), t125604, uint32_t(2)); }); })});
(void)({ const double t125605 = (-1.0); set(a2_58594, NM(139), Value(t125605), SITE(85181)); t125605; });
(void)(co_await Each{({ const Value t125606 = a2_58594; ({ const Value t125607[] = {TX(202), Value(1.0)}; invoke(t125606, NM(949), SITE(85182), t125607, uint32_t(2)); }); })});
}
} else {
{
(void)({ const bool t125608 = true; set(c2_58596, NM(955), Value(t125608), SITE(85183)); t125608; });
(void)({ const Value t125609 = S37_58593; ({ const Value t125610[] = {TX(737), get(c2_58596, NM(7), SITE(85184)), get(S37_58593, NM(133), SITE(85185)), Value(90.0)}; invoke(t125609, NM(960), SITE(85186), t125610, uint32_t(4)); }); });
}
}
}
}
(void)(co_await Each{({ const Value t125611 = a2_58594; invoke(t125611, NM(951), SITE(85187), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9039(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9039(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// constructor 39102
Value w9108(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value life_58846 = c[0]; Value play_58847 = c[1]; Value spot6_58848 = c[2]; 
(void)({ const Value t126695 = life_58846; set(self, NM(896), t126695, SITE(86018)); t126695; });
(void)({ const Value t126696 = play_58847; set(self, NM(919), t126696, SITE(86019)); t126696; });
(void)({ const Value t126697 = spot6_58848; set(self, NM(853), t126697, SITE(86020)); t126697; });
(void)({ const Value t126702 = ({ const Value t126701 = ({ Value t126699; t126699 = ({ const Value t126700 = spot6_58848; if (t126700.none()) goto L126698; get(t126700, NM(7), SITE(86021)); }); L126698: t126699; }); !t126701.none() ? t126701 : Value(0.0); }); set(self, NM(7), t126702, SITE(86022)); t126702; });
(void)({ const Value t126707 = ({ const Value t126706 = ({ Value t126704; t126704 = ({ const Value t126705 = spot6_58848; if (t126705.none()) goto L126703; get(t126705, NM(133), SITE(86023)); }); L126703: t126704; }); !t126706.none() ? t126706 : get(G.Z2_1350, NM(136), SITE(86024)); }); set(self, NM(133), t126707, SITE(86025)); t126707; });
(void)({ const Value t126708 = Value(array()); set(self, NM(198), t126708, SITE(86026)); t126708; });
(void)({ const Value t126709 = Value(array()); set(self, NM(1520), t126709, SITE(86027)); t126709; });
(void)({ const double t126710 = 0.0; set(self, NM(147), Value(t126710), SITE(86028)); t126710; });
(void)({ const Value t126711 = Value(array()); set(self, NM(1417), t126711, SITE(86029)); t126711; });
return self;
}
// now 39116
Value w9110(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(896), SITE(86032)), NM(966), SITE(86033));
}
// prop 39231
Value w9126(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_58894 = c[0]; Value t126907 = c[1]; if (t126907.undef()) t126907 = get(self, NM(7), SITE(86182)); Value x_58895 = t126907; Value t126908 = c[2]; if (t126908.undef()) t126908 = get(self, NM(133), SITE(86183)); Value z_58896 = t126908; Value t126909 = c[3]; if (t126909.undef()) t126909 = Value(object()); Value o_58897 = t126909; 
return ({ const Value t126910 = self; ({ const Value t126911[] = {({ Obj* t126912 = object(2); t126912->put(NM(963), kind3_58894); copyInto(t126912, o_58897); Value{t126912}; }), x_58895, z_58896}; invoke(t126910, NM(466), SITE(86184), t126911, uint32_t(3)); }); });
}
// x 39288
Value w9139(const Call& c) { (void)c;   const Value g_58922 = c.fn->held_()[0]; const Value L3_58923 = c.fn->held_()[1];   
return Value(({ Value t126964 = get(g_58922, NM(77), SITE(86235)); (num(t126964) - num(get(get(L3_58923, NM(956), SITE(86236)), NM(77), SITE(86237)))); }));
}
// n3 39641
double f9189(double a2_59074, double b_59075, Value R4_59065) { 
return (a2_59074 + ((b_59075 - a2_59074) * num(call(R4_59065, undefined, nullptr, uint32_t(0)))));
}
// covered 40048
Value w9271(const Call& c) { Globals& G = *now_; (void)c;     Value K_59384 = c[0]; Value a2_59385 = c[1]; Value x_59386 = c[2]; Value y_59387 = c[3]; Value m3_59388 = c[4]; Value t_59389 = c[5]; Value line8_59390 = c[6]; 
Value P15_59391 = ({ const Value t128206[] = {K_59384, a2_59385, x_59386, y_59387, m3_59388, line8_59390}; call(G.pen2_1366, undefined, t128206, uint32_t(6)); }); double u_59392 = (truthy(get(a2_59385, NM(219), SITE(87353))) ? 0.75 : 0.22);
(void)({ const Value t128207 = P15_59391; ({ const Value t128208[] = {Value(0.05), Value(0.3), Value(0.9), Value(0.34), glue({TX(6877), ({ const Value t128209 = Value((u_59392 * 0.3)); ({ const Value t128210[] = {Value(3.0)}; invoke(t128209, NM(189), SITE(87354), t128210, uint32_t(1)); }); }), TX(21)})}; invoke(t128207, NM(263), SITE(87355), t128208, uint32_t(5)); }); });
(void)({ const Value t128211 = P15_59391; ({ const Value t128212[] = {listed({listed({Value((-0.72)), Value(0.0)}), listed({Value((-0.66)), Value(0.34)}), listed({Value((-0.3)), Value(0.52)}), listed({Value(0.1), Value(0.66)}), listed({Value(0.5), Value(0.4)}), listed({Value(0.7), Value(0.26)}), listed({Value(0.74), Value(0.0)})}), ({ const Value t128213[] = {TX(6878)}; call(t_59389, undefined, t128213, uint32_t(1)); })}; invoke(t128211, NM(293), SITE(87356), t128212, uint32_t(2)); }); });
(void)({ const Value t128214 = P15_59391; ({ const Value t128215[] = {listed({listed({Value((-0.5)), Value(0.4)}), listed({Value((-0.42)), Value(0.0)})}), ({ const Value t128216[] = {TX(6879)}; call(t_59389, undefined, t128216, uint32_t(1)); }), Value(0.02)}; invoke(t128214, NM(48), SITE(87357), t128215, uint32_t(3)); }); });
(void)({ const Value t128217 = P15_59391; ({ const Value t128218[] = {listed({listed({Value(0.24), Value(0.56)}), listed({Value(0.2), Value(0.0)})}), ({ const Value t128219[] = {TX(6879)}; call(t_59389, undefined, t128219, uint32_t(1)); }), Value(0.02)}; invoke(t128217, NM(48), SITE(87358), t128218, uint32_t(3)); }); });
(void)({ const Value t128220 = P15_59391; ({ const Value t128221[] = {listed({listed({Value((-0.72)), Value(0.03)}), listed({Value(0.74), Value(0.03)})}), glue({TX(6880), ({ const Value t128222 = Value(u_59392); ({ const Value t128223[] = {Value(2.0)}; invoke(t128222, NM(189), SITE(87359), t128223, uint32_t(1)); }); }), TX(21)}), Value(0.035)}; invoke(t128220, NM(48), SITE(87360), t128221, uint32_t(3)); }); });
return undefined;
}
// dots2 40840
Value w9348(const Call& c) { Globals& G = *now_; (void)c;     Value x02_59958 = c[0]; Value x12_59959 = c[1]; Value y02_59960 = c[2]; Value y12_59961 = c[3]; Value g_59962 = c[4]; Value sd_59963 = c[5]; 
Value t_59964 = TX(2);
{ double j_59965 = 0.0; Value y_59966 = y02_59960;
for (; less(y_59966, y12_59961, 0); (void)(y_59966 = ({ Value t129433 = y_59966; add(t129433, Value((num(g_59962) * 0.8))); })), (j_59965 = (j_59965 + 1.0))) {
{ double i_59967 = 0.0; Value x_59968 = add(x02_59958, Value(((double(i32(j_59965) & i32(1.0)) * num(g_59962)) / 2.0)));
for (; less(x_59968, x12_59959, 0); (void)(x_59968 = add(x_59968, g_59962)), (i_59967 = (i_59967 + 1.0))) {
{
Value X_59969 = ({ Value t129438 = x_59968; add(t129438, Value(({ double t129437 = (num(g_59962) * 0.4); (t129437 * (num(({ const Value t129436[] = {sd_59963, Value(i_59967), Value(j_59965)}; call(G.hash_228, undefined, t129436, uint32_t(3)); })) - 0.5)); }))); }); Value Y_59970 = ({ Value t129441 = y_59966; add(t129441, Value(({ double t129440 = (num(g_59962) * 0.3); (t129440 * (num(({ const Value t129439[] = {sd_59963, Value(i_59967), Value(j_59965), Value(2.0)}; call(G.hash_228, undefined, t129439, uint32_t(4)); })) - 0.5)); }))); }); double r_59971 = (num(g_59962) * (0.2 + (0.1 * num(({ const Value t129442[] = {sd_59963, Value(i_59967), Value(j_59965), Value(3.0)}; call(G.hash_228, undefined, t129442, uint32_t(4)); })))));
(void)(t_59964 = ({ Value t129459 = t_59964; add(t129459, glue({TX(1694), ({ const Value t129443 = add(X_59969, Value(r_59971)); ({ const Value t129444[] = {Value(3.0)}; invoke(t129443, NM(189), SITE(88140), t129444, uint32_t(1)); }); }), TX(220), ({ const Value t129445 = Y_59970; ({ const Value t129446[] = {Value(3.0)}; invoke(t129445, NM(189), SITE(88141), t129446, uint32_t(1)); }); }), TX(1941), ({ const Value t129447 = X_59969; ({ const Value t129448[] = {Value(3.0)}; invoke(t129447, NM(189), SITE(88142), t129448, uint32_t(1)); }); }), TX(220), ({ const Value t129449 = add(Y_59970, Value((r_59971 * 0.8))); ({ const Value t129450[] = {Value(3.0)}; invoke(t129449, NM(189), SITE(88143), t129450, uint32_t(1)); }); }), TX(1941), ({ const Value t129451 = Value((num(X_59969) - r_59971)); ({ const Value t129452[] = {Value(3.0)}; invoke(t129451, NM(189), SITE(88144), t129452, uint32_t(1)); }); }), TX(220), ({ const Value t129453 = Y_59970; ({ const Value t129454[] = {Value(3.0)}; invoke(t129453, NM(189), SITE(88145), t129454, uint32_t(1)); }); }), TX(1941), ({ const Value t129455 = X_59969; ({ const Value t129456[] = {Value(3.0)}; invoke(t129455, NM(189), SITE(88146), t129456, uint32_t(1)); }); }), TX(220), ({ const Value t129457 = Value((num(Y_59970) - (r_59971 * 0.8))); ({ const Value t129458[] = {Value(3.0)}; invoke(t129457, NM(189), SITE(88147), t129458, uint32_t(1)); }); }), TX(3739)})); }));
}
} }
} }
return t_59964;
}
// function 41163
Value w9352(const Call& c) { Globals& G = *now_; (void)c;     const Value t129482 = listOf(c[0]); Value w_59980 = element(t129482, 0.0); Value h4_59981 = element(t129482, 1.0); Value p_59982 = element(t129482, 2.0); Value col_59983 = element(t129482, 3.0); Value T5_59984 = element(t129482, 4.0); 
return listed({w_59980, h4_59981, ({ const Value t129483[] = {p_59982}; call(G.P9_1378, undefined, t129483, uint32_t(1)); }), col_59983, T5_59984});
}
// herd 41645
Value w9369(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_60069 = c[0]; Value dt_60070 = c[1]; Value s2_60071 = c[2]; Value v_60072 = c[3]; Value len2_60073 = c[4]; Value cars6_60074 = c[5]; Value honk_60075 = c[6]; 
(void)({ const Value t129624 = g_60069; const Value t129626 = get(t129624, NM(147), SITE(88312)); const Value t129627 = add(t129626, dt_60070); set(t129624, NM(147), t129627, SITE(88313)); t129627; });
const Value t129628 = g_60069; needObject(t129628); Value K_60076 = get(t129628, NM(1016), SITE(88314)); double d_60077 = ({ double t129630 = ({ Value t129629 = get(g_60069, NM(77), SITE(88315)); (num(t129629) - num(get(g_60069, NM(360), SITE(88316)))); }); (t129630 - num(add(s2_60071, Value((num(len2_60073) / 2.0))))); });
if ((((std::fabs(d_60077) < 60.0) && (std::fabs(num(v_60072)) < 4.0)) || less(get(g_60069, NM(147), SITE(88317)), Value(150.0), 1))) {
(void)({ const bool t129631 = true; set(g_60069, NM(2053), Value(t129631), SITE(88318)); t129631; });
}
if (truthy(({ const Value t129632 = honk_60075; !truthy(t129632) ? t129632 : Value((std::fabs((num(get(g_60069, NM(77), SITE(88319))) - num(s2_60071))) < 160.0)); }))) {
(void)({ const bool t129634 = ({ const bool t129633 = true; set(g_60069, NM(1050), Value(t129633), SITE(88320)); t129633; }); set(g_60069, NM(2053), Value(t129634), SITE(88321)); t129634; });
}
if (truthy(get(g_60069, NM(2053), SITE(88322)))) {
(void)({ const Value t129635 = g_60069; const Value t129637 = get(t129635, NM(2054), SITE(88323)); const Value t129638 = add(t129637, Value((num(dt_60070) * (truthy(({ const Value t129639 = get(g_60069, NM(1050), SITE(88325)); !truthy(t129639) ? t129639 : honk_60075; })) ? 3.0 : (truthy(get(g_60069, NM(1050), SITE(88324))) ? 1.6 : 1.0))))); set(t129635, NM(2054), t129638, SITE(88326)); t129638; });
}
Value soon2_60078 = Value(function(w9370, "soon2", 2, {s2_60071, v_60072, len2_60073, cars6_60074, self}, 2));
double left_60079 = 0.0; bool ours3_60080 = false; bool other2_60081 = false;
Value all6_60082 = get(g_60069, NM(198), SITE(88327));
for (Walk t129640(all6_60082); t129640.next();) { Value q2_60092 = t129640.now();
{
Value want_60093 = (equal(get(q2_60092, NM(1047), SITE(88333)), TX(6747)) ? get(q2_60092, NM(133), SITE(88328)) : ((equal(get(q2_60092, NM(1047), SITE(88331)), TX(2788)) || equal(get(q2_60092, NM(1047), SITE(88332)), TX(3279))) ? get(q2_60092, NM(951), SITE(88329)) : get(q2_60092, NM(913), SITE(88330)))); double lane3_60094 = (({ double t129644 = std::fabs(({ Value t129643 = get(q2_60092, NM(133), SITE(88335)); (num(t129643) - G.OURS2_1392); })); (t129644 < G.CLEAR2_1395); }) ? 1.0 : (({ double t129642 = std::fabs(({ Value t129641 = get(q2_60092, NM(133), SITE(88334)); (num(t129641) - G.THEIRS_1393); })); (t129642 < G.CLEAR2_1395); }) ? 2.0 : 0.0));
Value fast_60095 = Value(({ Value t129646 = get(K_60076, NM(136), SITE(88336)); (num(t129646) * (truthy(({ const bool t129645 = equal(get(q2_60092, NM(1047), SITE(88337)), TX(2788)); !t129645 ? Value(t129645) : get(g_60069, NM(1050), SITE(88338)); })) ? 2.1 : 1.0)); })); Value goal_60096 = want_60093;
if (((equal(get(q2_60092, NM(1047), SITE(88339)), TX(6747)) && ({ Value t129647 = get(g_60069, NM(147), SITE(88340)); less(t129647, get(q2_60092, NM(53), SITE(88341)), 1); })) && !truthy(get(g_60069, NM(2053), SITE(88342))))) {
(void)({ const Value t129648 = TX(1402); set(q2_60092, NM(1047), t129648, SITE(88343)); t129648; });
}
if ((equal(get(q2_60092, NM(1047), SITE(88344)), TX(1402)) && (std::fabs(({ Value t129649 = get(q2_60092, NM(133), SITE(88345)); (num(t129649) - num(get(q2_60092, NM(913), SITE(88346)))); })) < 0.15))) {
(void)({ const Value t129650 = TX(65); set(q2_60092, NM(1047), t129650, SITE(88347)); t129650; });
}
if (((({ Value t129651 = get(g_60069, NM(2054), SITE(88348)); less(t129651, get(q2_60092, NM(945), SITE(88349)), 1); }) && !equal(get(q2_60092, NM(1047), SITE(88350)), TX(3279))) && (!equal(get(q2_60092, NM(1047), SITE(88351)), TX(6747)) || less(get(g_60069, NM(125), SITE(88352)), Value(0.0), 0)))) {
(void)({ const Value t129652 = TX(2788); set(q2_60092, NM(1047), t129652, SITE(88353)); t129652; });
}
if ((equal(get(q2_60092, NM(1047), SITE(88354)), TX(2788)) && (std::fabs(({ Value t129653 = get(q2_60092, NM(133), SITE(88355)); (num(t129653) - num(get(q2_60092, NM(951), SITE(88356)))); })) < 0.2))) {
(void)({ const Value t129654 = TX(3279); set(q2_60092, NM(1047), t129654, SITE(88357)); t129654; });
}
Value a2_60097 = (({ double t129657 = std::fabs(({ Value t129656 = get(q2_60092, NM(133), SITE(88359)); (num(t129656) - G.OURS2_1392); })); (t129657 < (G.CLEAR2_1395 + 1.2)); }) ? ({ const Value t129655[] = {get(q2_60092, NM(108), SITE(88358)), Value(true)}; call(soon2_60078, undefined, t129655, uint32_t(2)); }) : Value(99.0)); Value b_60098 = (({ double t129660 = std::fabs(({ Value t129659 = get(q2_60092, NM(133), SITE(88361)); (num(t129659) - G.THEIRS_1393); })); (t129660 < (G.CLEAR2_1395 + 1.2)); }) ? ({ const Value t129658[] = {get(q2_60092, NM(108), SITE(88360)), Value(false)}; call(soon2_60078, undefined, t129658, uint32_t(2)); }) : Value(99.0));
(void)({ const double t129661 = 0.0; set(q2_60092, NM(2826), Value(t129661), SITE(88362)); t129661; });
if (truthy(({ const bool t129663 = (Jmin(num(a2_60097), num(b_60098)) < 2.4); !t129663 ? Value(t129663) : ({ const double t129662 = lane3_60094; truthy(t129662) ? Value(t129662) : get(q2_60092, NM(1045), SITE(88363)); }); }))) {
{
(void)({ const double t129664 = 1.0; set(q2_60092, NM(2826), Value(t129664), SITE(88364)); t129664; });
(void)(fast_60095 = get(K_60076, NM(351), SITE(88365)));
if (!truthy(get(q2_60092, NM(1045), SITE(88366)))) {
{
double T5_60103 = Jmin(num(a2_60097), num(b_60098));
(void)({ const Value t129669 = element(({ const Value t129667 = listed({Value((({ double t129665 = G.OURS2_1392; (t129665 - G.CLEAR2_1395); }) - 0.6)), Value(G.MID_1396), Value((({ double t129666 = G.THEIRS_1393; (t129666 + G.CLEAR2_1395); }) + 0.5))}); ({ const Value t129668[] = {Value(function(w9373, "", 2, {q2_60092, a2_60097, b_60098, K_60076, Value(T5_60103)}, 2))}; invoke(t129667, NM(67), SITE(88367), t129668, uint32_t(1)); }); }), 0.0); set(q2_60092, NM(522), t129669, SITE(88368)); t129669; });
}
}
(void)(goal_60096 = get(q2_60092, NM(522), SITE(88369)));
(void)({ const double t129670 = 1.6; set(q2_60092, NM(1045), Value(t129670), SITE(88370)); t129670; });
}
} else {
if (truthy(get(q2_60092, NM(1045), SITE(88371)))) {
(void)(goal_60096 = get(q2_60092, NM(133), SITE(88372)));
} else {
if (({ Value t129671 = goal_60096; !equal(t129671, get(q2_60092, NM(133), SITE(88373))); })) {
{
double into2_60108 = (({ Value t129672 = goal_60096; less(t129672, get(q2_60092, NM(133), SITE(88374)), 1); }) ? 1.0 : (-1.0)); double stop1_60109 = ({ double t129673 = G.OURS2_1392; (t129673 - (into2_60108 * (G.CLEAR2_1395 + 0.4))); }); double stop2_60110 = ({ double t129674 = G.THEIRS_1393; (t129674 - (into2_60108 * (G.CLEAR2_1395 + 0.1))); });
if (!truthy(lane3_60094)) {
{
if (((((((num(get(q2_60092, NM(133), SITE(88375))) - stop1_60109) * into2_60108) <= 0.05) && (((num(goal_60096) - stop1_60109) * into2_60108) > 0.0)) && (std::fabs((num(get(q2_60092, NM(133), SITE(88376))) - stop1_60109)) < 0.5)) && less(({ const Value t129675[] = {get(q2_60092, NM(108), SITE(88377)), Value(true)}; call(soon2_60078, undefined, t129675, uint32_t(2)); }), Value(6.0), 0))) {
(void)(goal_60096 = get(q2_60092, NM(133), SITE(88378)));
}
if ((((into2_60108 < 0.0) && (std::fabs((num(get(q2_60092, NM(133), SITE(88379))) - stop2_60110)) < 0.5)) && less(({ const Value t129676[] = {get(q2_60092, NM(108), SITE(88380)), Value(false)}; call(soon2_60078, undefined, t129676, uint32_t(2)); }), Value(6.0), 0))) {
(void)(goal_60096 = get(q2_60092, NM(133), SITE(88381)));
}
}
}
}
}
}
}
(void)({ const double t129678 = Jmax(0.0, (num(({ const Value t129677 = get(q2_60092, NM(1045), SITE(88382)); truthy(t129677) ? t129677 : Value(0.0); })) - num(dt_60070))); set(q2_60092, NM(1045), Value(t129678), SITE(88383)); t129678; });
double dz_60099 = ({ Value t129679 = goal_60096; (num(t129679) - num(get(q2_60092, NM(133), SITE(88384)))); }); double st4_60100 = Jmin(std::fabs(dz_60099), (({ Value t129680 = fast_60095; (num(t129680) * (truthy(get(q2_60092, NM(2826), SITE(88385))) ? 1.0 : 0.72)); }) * num(dt_60070)));
(void)({ const Value t129681 = q2_60092; const Value t129683 = get(t129681, NM(133), SITE(88386)); const Value t129684 = add(t129683, Value((Jsign(dz_60099) * st4_60100))); set(t129681, NM(133), t129684, SITE(88387)); t129684; });
bool on13_60101 = (st4_60100 > 0.00001);
if (on13_60101) {
{
double x_60111 = (truthy(get(q2_60092, NM(2826), SITE(88388))) ? (0.35 * st4_60100) : (0.9 * st4_60100));
(void)({ const Value t129685 = q2_60092; const Value t129687 = get(t129685, NM(108), SITE(88389)); const Value t129688 = add(t129687, Value((num(get(q2_60092, NM(139), SITE(88390))) * x_60111))); set(t129685, NM(108), t129688, SITE(88391)); t129688; });
(void)({ const Value t129689 = q2_60092; const Value t129691 = get(t129689, NM(250), SITE(88392)); const Value t129692 = add(t129691, Value((st4_60100 + x_60111))); set(t129689, NM(250), t129692, SITE(88393)); t129692; });
(void)({ const Value t129695 = ({ const Value t129694 = get(q2_60092, NM(2826), SITE(88394)); truthy(t129694) ? t129694 : ({ const Value t129693 = get(g_60069, NM(1050), SITE(88395)); !truthy(t129693) ? t129693 : get(K_60076, NM(1048), SITE(88396)); }); }); set(q2_60092, NM(351), t129695, SITE(88397)); t129695; });
}
}
(void)({ const double t129697 = (truthy(({ const bool t129696 = on13_60101; !t129696 ? Value(t129696) : dt_60070; })) ? (st4_60100 / num(dt_60070)) : 0.0); set(q2_60092, NM(182), Value(t129697), SITE(88398)); t129697; });
(void)({ const bool t129698 = on13_60101; set(q2_60092, NM(126), Value(t129698), SITE(88399)); t129698; });
(void)({ const double t129701 = (truthy(get(q2_60092, NM(2826), SITE(88402))) ? Jmin(1.0, num(({ Value t129699 = get(q2_60092, NM(665), SITE(88400)); add(t129699, Value((num(dt_60070) * 7.0))); }))) : Jmax(0.0, ({ Value t129700 = get(q2_60092, NM(665), SITE(88401)); (num(t129700) - (num(dt_60070) * 4.0)); }))); set(q2_60092, NM(665), Value(t129701), SITE(88403)); t129701; });
if (!equal(get(q2_60092, NM(1047), SITE(88404)), TX(3279))) {
(left_60079 = (left_60079 + 1.0));
}

if (f9374(G.OURS2_1392, q2_60092)) {
(void)(ours3_60080 = true);
}
if (f9374(G.THEIRS_1393, q2_60092)) {
(void)(other2_60081 = true);
}
}
}
if (truthy(get(g_60069, NM(1682), SITE(88405)))) {
{
Value m3_60113 = get(g_60069, NM(1682), SITE(88406)); double last4_60114 = (num(({ const Value t129702 = global(NM(14), SITE(88407)); ({ Arr* t129703 = array(1); spread(t129703, ({ const Value t129704 = all6_60082; ({ const Value t129705[] = {Value(function(w9375, "", 1, {}, 2))}; invoke(t129704, NM(16), SITE(88408), t129705, uint32_t(1)); }); })); const Value t129703r = invoke(t129702, NM(302), SITE(88409), t129703->a, uint32_t(t129703->n)); keep(t129703); t129703r; }); })) - 1.6); Value z_60115 = (truthy(get(g_60069, NM(2053), SITE(88414))) ? ({ const Value t129706[] = {Value((num(({ const Value t129707 = global(NM(14), SITE(88410)); ({ Arr* t129708 = array(1); spread(t129708, ({ const Value t129709 = all6_60082; ({ const Value t129710[] = {Value(function(w9376, "", 1, {}, 2))}; invoke(t129709, NM(16), SITE(88411), t129710, uint32_t(1)); }); })); const Value t129708r = invoke(t129707, NM(302), SITE(88412), t129708->a, uint32_t(t129708->n)); keep(t129708); t129708r; }); })) - 0.8)), Value(25.6), Value(40.0)}; call(G.clamp4_224, undefined, t129706, uint32_t(3)); }) : get(m3_60113, NM(133), SITE(88413))); Value zz_60116 = ((({ double t129711 = std::fabs((num(z_60115) - G.OURS2_1392)); (t129711 < G.CLEAR2_1395); }) && less(({ const Value t129712[] = {Value(last4_60114), Value(true)}; call(soon2_60078, undefined, t129712, uint32_t(2)); }), Value(6.0), 0)) ? Value(26.6) : z_60115); Value dz_60117 = ({ const Value t129713[] = {Value((num(zz_60116) - num(get(m3_60113, NM(133), SITE(88415))))), Value(((-3.0) * num(dt_60070))), Value((3.0 * num(dt_60070)))}; call(G.clamp4_224, undefined, t129713, uint32_t(3)); }); Value dx_60118 = ({ const Value t129714[] = {Value((last4_60114 - num(get(m3_60113, NM(108), SITE(88416))))), Value(((-1.4) * num(dt_60070))), Value((1.4 * num(dt_60070)))}; call(G.clamp4_224, undefined, t129714, uint32_t(3)); });
(void)({ const Value t129715 = m3_60113; const Value t129717 = get(t129715, NM(133), SITE(88417)); const Value t129718 = add(t129717, dz_60117); set(t129715, NM(133), t129718, SITE(88418)); t129718; });
(void)({ const Value t129719 = m3_60113; const Value t129721 = get(t129719, NM(108), SITE(88419)); const Value t129722 = add(t129721, dx_60118); set(t129719, NM(108), t129722, SITE(88420)); t129722; });
(void)({ const Value t129723 = m3_60113; const Value t129725 = get(t129723, NM(250), SITE(88421)); const Value t129726 = add(t129725, Value((std::fabs(num(dz_60117)) + std::fabs(num(dx_60118))))); set(t129723, NM(250), t129726, SITE(88422)); t129726; });
(void)({ const bool t129727 = ((std::fabs(num(dz_60117)) + std::fabs(num(dx_60118))) > (0.2 * num(dt_60070))); set(m3_60113, NM(126), Value(t129727), SITE(88423)); t129727; });
if ((std::fabs(({ Value t129728 = get(m3_60113, NM(133), SITE(88424)); (num(t129728) - G.OURS2_1392); })) < 1.8)) {
(void)(ours3_60080 = true);
}
}
}
(void)({ const double t129729 = left_60079; set(g_60069, NM(12), Value(t129729), SITE(88425)); t129729; });
(void)({ const bool t129730 = ours3_60080; set(g_60069, NM(130), Value(t129730), SITE(88426)); t129730; });
(void)({ const bool t129731 = other2_60081; set(g_60069, NM(1618), Value(t129731), SITE(88427)); t129731; });
if (!truthy(left_60079)) {
(void)({ const bool t129732 = true; set(g_60069, NM(488), Value(t129732), SITE(88428)); t129732; });
}
return undefined;
}
// function 43445
Value w9426(const Call& c) { Globals& G = *now_; (void)c;     const Value t130179 = listOf(c[0]); Value n3_60362 = element(t130179, 0.0); Value c2_60363 = element(t130179, 1.0); 
return made(SHAPE(1535), {n3_60362, c2_60363, G.SILVER_1430, TX(6932)});
}
// worn 43453
Value w9431(const Call& c) { Globals& G = *now_; (void)c;     Value i_60370 = c[0]; 
return ({ const Value t130199[] = {i_60370, ({ const Value t130201 = element(G.mine2_1448, i_60370); !t130201.none() ? t130201 : ({ const Value t130200[] = {i_60370}; call(G.first_1447, undefined, t130200, uint32_t(1)); }); })}; call(G.paintOf2_1445, undefined, t130199, uint32_t(2)); });
}
// dog 48110
Value w9556(const Call& c) { Globals& G = *now_; (void)c;      
return G.dog_1732;
}
// radio 48137
Value w9583(const Call& c) { Globals& G = *now_; (void)c;      
return G.radio_1723;
}
// function 48321
Value w9639(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value j_60775 = c.fn->held_()[0];   
if (truthy(get(get(self, NM(4), SITE(89189)), NM(117), SITE(89190)))) {
return Value(array());
}
Value l_60776 = ({ const Value t131027 = self; ({ const Value t131028[] = {j_60775}; invoke(t131027, NM(1059), SITE(89191), t131028, uint32_t(1)); }); });
for (Walk t131029(l_60776); t131029.next();) { Value m3_60777 = t131029.now();
for (Walk t131030(get(m3_60777, NM(236), SITE(89192))); t131030.next();) { Value p_60778 = t131030.now();
{
Value q2_60779 = ({ const Value t131031 = get(self, NM(4), SITE(89193)); ({ const Value t131032[] = {element(p_60778, 0.0)}; invoke(t131031, NM(141), SITE(89194), t131032, uint32_t(1)); }); });
(void)({ const Value t131038 = ({ const Value t131033[] = {element(p_60778, 1.0), Value((({ Value t131035 = ({ const Value t131034[] = {q2_60779}; call(G.nearOf_242, undefined, t131034, uint32_t(1)); }); (num(t131035) - G.OURS_233); }) - 0.05)), Value((({ Value t131037 = ({ const Value t131036[] = {q2_60779}; call(G.farOf_243, undefined, t131036, uint32_t(1)); }); (num(t131037) - G.OURS_233); }) + 0.05))}; call(G.clamp4_224, undefined, t131033, uint32_t(3)); }); put(p_60778, Value(1.0), t131038); t131038; });
}
}
}
return l_60776;
}
// pick 50616
Value w9808(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_61927 = c[0]; 
double r_61928 = ({ Value t133075 = ({ const Value t133072 = self; invoke(t133072, NM(1295), SITE(90135), nullptr, uint32_t(0)); }); (num(t133075) * num(({ const Value t133073 = l_61927; ({ const Value t133074[] = {Value(function(w9809, "", 2, {}, 2)), Value(0.0)}; invoke(t133073, NM(459), SITE(90136), t133074, uint32_t(2)); }); }))); });
for (Walk t133076(l_61927); t133076.next();) { Value e_61931 = t133076.now();
if (((r_61928 = ({ double t133077 = r_61928; (t133077 - num(element(e_61931, 1.0))); })) <= 0.0)) {
return element(e_61931, 0.0);
}
}
return ({ Value t133079; t133079 = ({ const Value t133080 = element(l_61927, 0.0); if (t133080.none()) goto L133078; element(t133080, 0.0); }); L133078: t133079; });
}
// function 51667
Value w9894(const Call& c) { (void)c;   const Value P15_62338 = c.fn->held_()[0]; const Value c2_62333 = c.fn->held_()[1]; const double side7_62351 = num(c.fn->held_()[2]); const Value fallen_62350 = c.fn->held_()[3]; const Value st4_62341 = c.fn->held_()[4]; const bool white2_62348 = truthy(c.fn->held_()[5]); const Value snow2_62349 = c.fn->held_()[6];   
(void)({ const Value t134720 = ({ const Value t134719[] = {listed({Value(222.0), Value(222.0), Value(214.0)})}; call(P15_62338, undefined, t134719, uint32_t(1)); }); set(c2_62333, NM(25), t134720, SITE(91472)); t134720; });
(void)({ const Value t134721 = c2_62333; invoke(t134721, NM(31), SITE(91473), nullptr, uint32_t(0)); });
(void)({ const Value t134722 = c2_62333; ({ const Value t134723[] = {Value(({ double t134724 = (side7_62351 * num(fallen_62350)); (t134724 * (less(st4_62341, Value(0.55), 1) ? 1.6 : 0.05)); }))}; invoke(t134722, NM(583), SITE(91474), t134723, uint32_t(1)); }); });
(void)({ const Value t134725 = c2_62333; invoke(t134725, NM(174), SITE(91475), nullptr, uint32_t(0)); });
(void)({ const Value t134726 = c2_62333; ({ const Value t134727[] = {Value((-0.55)), Value(0.66), Value(1.1), Value(0.07)}; invoke(t134726, NM(229), SITE(91476), t134727, uint32_t(4)); }); });
(void)({ const Value t134728 = c2_62333; ({ const Value t134729[] = {Value(0.0), Value(0.66)}; invoke(t134728, NM(181), SITE(91477), t134729, uint32_t(2)); }); });
(void)({ const Value t134730 = c2_62333; ({ const Value t134731[] = {Value(0.0), Value(0.0)}; invoke(t134730, NM(180), SITE(91478), t134731, uint32_t(2)); }); });
(void)({ const Value t134732 = c2_62333; ({ const Value t134733[] = {Value((-0.3)), Value(0.0)}; invoke(t134732, NM(181), SITE(91479), t134733, uint32_t(2)); }); });
(void)({ const Value t134734 = c2_62333; ({ const Value t134735[] = {Value(0.3), Value(0.0)}; invoke(t134734, NM(180), SITE(91480), t134735, uint32_t(2)); }); });
(void)({ const Value t134736 = c2_62333; invoke(t134736, NM(176), SITE(91481), nullptr, uint32_t(0)); });
(void)({ const Value t134737 = c2_62333; invoke(t134737, NM(178), SITE(91482), nullptr, uint32_t(0)); });
(void)({ const Value t134738 = c2_62333; invoke(t134738, NM(38), SITE(91483), nullptr, uint32_t(0)); });
if (white2_62348) {
{
(void)({ const Value t134739 = snow2_62349; set(c2_62333, NM(25), t134739, SITE(91484)); t134739; });
(void)({ const Value t134740 = c2_62333; invoke(t134740, NM(174), SITE(91485), nullptr, uint32_t(0)); });
(void)({ const Value t134741 = c2_62333; ({ const Value t134742[] = {Value((-0.55)), Value(0.73)}; invoke(t134741, NM(181), SITE(91486), t134742, uint32_t(2)); }); });
(void)({ const Value t134743 = c2_62333; ({ const Value t134744[] = {Value(0.0), Value(1.05), Value(0.55), Value(0.73)}; invoke(t134743, NM(227), SITE(91487), t134744, uint32_t(4)); }); });
(void)({ const Value t134745 = c2_62333; invoke(t134745, NM(176), SITE(91488), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// from3 52817
double f9986(Value z_63168, Value K_63147, Value box10_63148, Value c0_63157, Value dz_63150, Value f3_63149) { 
return (num(({ Value t136493 = get(K_63147, NM(77), SITE(93029)); add(t136493, Value((({ double t136492 = (num(get(box10_63148, NM(7), SITE(93030))) - num(c0_63157)); (t136492 * num(add(z_63168, dz_63150))); }) / num(f3_63149)))); })) - 3.0);
}
// more 52818
Value w9987(const Call& c) { (void)c;   const Value box10_63148 = c.fn->held_()[0]; const Value f3_63149 = c.fn->held_()[1]; const double E2_63154 = num(c.fn->held_()[2]);  Value z_63169 = c[0]; 
return Value(({ double t136496 = ({ double t136494 = f9983(z_63169, box10_63148, E2_63154, f3_63149); (t136494 * f9984(z_63169, box10_63148, E2_63154, f3_63149)); }); (t136496 / ({ double t136495 = (((num(get(box10_63148, NM(4), SITE(93031))) * num(z_63169)) / num(f3_63149)) + 6.0); (t136495 * (((num(get(box10_63148, NM(197), SITE(93032))) * num(z_63169)) / num(f3_63149)) + 4.0)); })); }));
}
// wheel4 53259
Value w10023(const Call& c) { Globals& G = *now_; (void)c;     Value p_63587 = c[0]; Value i_63588 = c[1]; Value n3_63589 = c[2]; Value t137094 = c[3]; if (t137094.undef()) t137094 = Value(0.0); Value roll4_63590 = t137094; Value t137095 = c[4]; if (t137095.undef()) t137095 = Value(0.0); Value coat3_63591 = t137095; 
Value w_63592 = element(get(element(G.ART_1497, i_63588), NM(610), SITE(93462)), n3_63589);
(void)({ const Value t137096 = p_63587; ({ const Value t137097[] = {i_63588, Value((-num(get(w_63592, NM(7), SITE(93463))))), Value((-num(get(w_63592, NM(152), SITE(93464))))), Value(1.0), made(SHAPE(1611), {coat3_63591, roll4_63590, roll4_63590, n3_63589})}; invoke(t137096, NM(957), SITE(93465), t137097, uint32_t(5)); }); });
return undefined;
}
// function 53530
Value w10047(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_63674 = c.fn->held_()[0];  Value p2_63676 = c[0]; 
(void)({ const Value t137372 = p2_63676; ({ const Value t137373[] = {Value(0.02), Value(0.13), Value(0.95), Value(0.3), ({ const Value t137374 = p2_63676; ({ const Value t137375[] = {Value(0.0), Value(0.13), Value(0.0), Value(0.43), listed({Value(0.0), TX(7096)}), listed({Value(0.6), TX(7097)}), listed({Value(1.0), TX(7098)})}; invoke(t137374, NM(251), SITE(93609), t137375, uint32_t(7)); }); }), Value(1.0), Value(0.13)}; invoke(t137372, NM(152), SITE(93610), t137373, uint32_t(7)); }); });
(void)({ const Value t137376 = p2_63676; ({ const Value t137377[] = {Value(0.12), Value(0.43), Value(0.74), Value(0.025), TX(5617)}; invoke(t137376, NM(152), SITE(93611), t137377, uint32_t(5)); }); });
(void)({ const Value t137378 = p2_63676; ({ const Value t137379[] = {Value(0.16), Value(0.455), Value(0.24), Value(0.15), TX(1687), Value(1.0), Value(0.02)}; invoke(t137378, NM(152), SITE(93612), t137379, uint32_t(7)); }); });
{ double n3_63677 = 0.0;
for (; (n3_63677 < 5.0); (n3_63677 = (n3_63677 + 1.0))) {
(void)({ const Value t137381 = p2_63676; ({ const Value t137382[] = {listed({listed({Value(0.17), Value((0.48 + (n3_63677 * 0.024)))}), listed({Value(0.39), Value((0.48 + (n3_63677 * 0.024)))})}), G.BLACK5_1688, Value(0.007)}; invoke(t137381, NM(198), SITE(93613), t137382, uint32_t(3)); }); });
} }
(void)({ const Value t137383 = p2_63676; ({ const Value t137384[] = {Value(0.2), Value(0.6), Value(0.15), Value(0.1), TX(1676), Value(1.0), Value(0.02)}; invoke(t137383, NM(152), SITE(93614), t137384, uint32_t(7)); }); });
(void)({ const Value t137385 = p2_63676; ({ const Value t137386[] = {Value(0.6), Value(0.455), Value(0.24), Value(0.17), TX(1680), Value(1.0), Value(0.05)}; invoke(t137385, NM(152), SITE(93615), t137386, uint32_t(7)); }); });
(void)({ const Value t137387 = p2_63676; ({ const Value t137388[] = {Value(0.47), Value(0.56), Value(0.13), TX(1679)}; invoke(t137387, NM(137), SITE(93616), t137388, uint32_t(4)); }); });
(void)({ const Value t137389 = p2_63676; ({ const Value t137390[] = {Value(0.47), Value(0.56), Value(0.1), TX(7063), Value(0.0)}; invoke(t137389, NM(137), SITE(93617), t137390, uint32_t(5)); }); });
(void)({ const Value t137391 = p2_63676; ({ const Value t137392[] = {Value(0.47), Value(0.56), Value(function(w10048, "", 1, {}, 2)), Value((truthy(get(s2_63674, NM(126), SITE(93619))) ? (num(get(s2_63674, NM(147), SITE(93618))) * 41.0) : 0.4))}; invoke(t137391, NM(447), SITE(93620), t137392, uint32_t(4)); }); });
(void)({ const Value t137393 = p2_63676; ({ const Value t137394[] = {Value(0.95), Value(0.5), Value(0.045), TX(378)}; invoke(t137393, NM(137), SITE(93621), t137394, uint32_t(4)); }); });
(void)({ const Value t137395 = p2_63676; ({ const Value t137396[] = {listed({listed({Value(0.95), Value(0.5)}), listed({Value((0.95 + (std::cos((2.4 - (2.6 * num(({ const Value t137397 = get(s2_63674, NM(603), SITE(93622)); !t137397.none() ? t137397 : Value(0.6); }))))) * 0.035))), Value((0.5 + (std::sin((2.4 - (2.6 * num(({ const Value t137398 = get(s2_63674, NM(603), SITE(93623)); !t137398.none() ? t137398 : Value(0.6); }))))) * 0.035)))})}), G.RED7_1689, Value(0.008)}; invoke(t137395, NM(198), SITE(93624), t137396, uint32_t(3)); }); });
return undefined;
}
// due2 54794
double f10174(double i_64065, Value e_64062, Value rnd5_64059) { 
double n3_64066 = 0.0;
while (less(element(e_64062, i_64065), Value(0.0), 1)) {
{
(void)({ const Value t138407 = e_64062; const Value t138408 = Value(i_64065); const Value t138409 = element(t138407, t138408); const double t138410 = (num(t138409) - (0.3 - (0.72 * std::log((1.0 - (0.985 * num(call(rnd5_64059, undefined, nullptr, uint32_t(0))))))))); put(t138407, t138408, Value(t138410)); t138410; });
(n3_64066 = (n3_64066 + 1.0));
}
}
return Jmin(n3_64066, 12.0);
}
// cloud 54871
Value w10177(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_64117 = c[0]; 
const Value t138558 = K_64117; needObject(t138558); Value L3_64118 = get(t138558, NM(186), SITE(94304)); Value mixc17_64119 = get(t138558, NM(249), SITE(94305)); Value world_64120 = get(t138558, NM(144), SITE(94306)); Value S37_64121 = get(world_64120, NM(1789), SITE(94307)); Value t_64122 = get(S37_64121, NM(306), SITE(94308)); bool salt_64123 = equal(get(S37_64121, NM(503), SITE(94309)), TX(2454)); Value c2_64124 = ({ const Value t138559[] = {({ const Value t138560 = L3_64118; ({ const Value t138561[] = {(salt_64123 ? listed({Value(255.0), Value(253.0), Value(246.0)}) : ({ const Value t138562 = t_64122; ({ const Value t138563[] = {Value(function(w10178, "", 2, {}, 2))}; invoke(t138562, NM(16), SITE(94310), t138563, uint32_t(1)); }); }))}; invoke(t138560, NM(282), SITE(94311), t138561, uint32_t(1)); }); }), get(L3_64118, NM(289), SITE(94312)), Value((salt_64123 ? 0.06 : 0.08))}; call(mixc17_64119, undefined, t138559, uint32_t(3)); });
return ({ const Value t138564[] = {c2_64124, ({ const Value t138565 = t_64122; ({ const Value t138566[] = {Value(function(w10179, "", 1, {}, 2))}; invoke(t138565, NM(16), SITE(94313), t138566, uint32_t(1)); }); }), Value((0.8 * num(get(L3_64118, NM(218), SITE(94314)))))}; call(mixc17_64119, undefined, t138564, uint32_t(3)); });
}
// un 55522
Value w10196(const Call& c) { (void)c;     Value s2_64242 = c[0]; Value r_64243 = c[1]; 
Value b_64244 = ({ const Value t138720[] = {s2_64242}; call(global(NM(3003), SITE(94464)), undefined, t138720, uint32_t(1)); }); Value n3_64245 = lengthOf(r_64243, SITE(94465)); Value f3_64246 = ({ const Value t138721[] = {lengthOf(b_64244, SITE(94466))}; construct(global(NM(528), SITE(94467)), t138721, uint32_t(1)); });
{ double i_64247 = 0.0;
for (; ({ double t138723 = i_64247; less(Value(t138723), lengthOf(b_64244, SITE(94468)), 0); }); (i_64247 = (i_64247 + 1.0))) {
{
const Value t138724 = listOf(element(r_64243, Jmod(i_64247, num(n3_64245)))); Value lo_64248 = element(t138724, 0.0); Value hi_64249 = element(t138724, 1.0);
(void)({ double t138729 = i_64247; ({ const Value t138728 = add(lo_64248, Value((({ double t138727 = (num(hi_64249) - num(lo_64248)); (t138727 * num(({ const Value t138725 = b_64244; ({ const Value t138726[] = {Value(i_64247)}; invoke(t138725, NM(166), SITE(94469), t138726, uint32_t(1)); }); }))); }) / 255.0))); put(f3_64246, Value(t138729), t138728); t138728; }); });
}
} }
return f3_64246;
}
// gorge 56507
Value w10252(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_64454 = c[0]; Value X_64455 = c[1]; Value z_64456 = c[2]; Value side7_64457 = c[3]; 
double id_64458 = double(i32(num(get(b_64454, NM(77), SITE(94724)))) | i32(0.0)); double half5_64459 = ({ double t139182 = (num(get(b_64454, NM(58), SITE(94725))) / 2.0); (t139182 + ((num(z_64456) - 60.0) * 0.06)); });
if (({ double t139184 = std::fabs((num(X_64455) - (num(({ Value t139183 = get(b_64454, NM(77), SITE(94726)); add(t139183, get(b_64454, NM(75), SITE(94727))); })) / 2.0))); (t139184 > (((half5_64459 * 2.3) + (0.5 * num(z_64456))) + 70.0)); })) {
return Value(0.0);
}
double sg_64460 = (less(side7_64457, Value(0.0), 1) ? 20.0 : 0.0); Value zz_64461 = (less(side7_64457, Value(0.0), 1) ? Value((num(z_64456) - 13.0)) : z_64456);
Value T5_64462 = ({ const Value t139186 = self; Value t139185 = get(t139186, NM(3012), SITE(94728)); if (!truthy(t139185)) { t139185 = construct(global(NM(412), SITE(94730)), nullptr, uint32_t(0)); set(t139186, NM(3012), t139185, SITE(94729)); } t139185; }); Value t_64463 = ({ const Value t139187 = T5_64462; ({ const Value t139188[] = {Value(({ double t139189 = ((id_64458 * 2.0) + (less(side7_64457, Value(0.0), 1) ? 1.0 : 0.0)); (t139189 + (truthy(side7_64457) ? 0.0 : 0.5)); }))}; invoke(t139187, NM(191), SITE(94731), t139188, uint32_t(1)); }); });
if (!truthy(t_64463)) {
{
if (less(get(T5_64462, NM(192), SITE(94732)), Value(40.0), 1)) {
(void)({ const Value t139190 = T5_64462; invoke(t139190, NM(193), SITE(94733), nullptr, uint32_t(0)); });
}
(void)({ const Value t139191 = T5_64462; ({ const Value t139192[] = {Value(({ double t139193 = ((id_64458 * 2.0) + (less(side7_64457, Value(0.0), 1) ? 1.0 : 0.0)); (t139193 + (truthy(side7_64457) ? 0.0 : 0.5)); })), (t_64463 = Value(array()))}; invoke(t139191, NM(194), SITE(94734), t139192, uint32_t(2)); }); });
}
}
Value u_64464 = (less(z_64456, Value(400.0), 0) ? z_64456 : Value((400.0 + ((num(z_64456) - 400.0) / 6.0)))); double i_64465 = std::floor(num(u_64464)); Value g0_64466 = ({ const Value t139195 = t_64463; const Value t139196 = Value(i_64465); Value t139194 = element(t139195, t139196); if (!truthy(t139194)) { t139194 = ({ const Value t139197 = self; ({ const Value t139198[] = {b_64454, Value(((i_64465 < 400.0) ? i_64465 : (400.0 + ((i_64465 - 400.0) * 6.0)))), side7_64457}; invoke(t139197, NM(3013), SITE(94735), t139198, uint32_t(3)); }); }); put(t139195, t139196, t139194); } t139194; }); Value g1_64467 = ({ const Value t139200 = t_64463; const Value t139201 = Value((i_64465 + 1.0)); Value t139199 = element(t139200, t139201); if (!truthy(t139199)) { t139199 = ({ const Value t139202 = self; ({ const Value t139203[] = {b_64454, Value((((i_64465 + 1.0) < 400.0) ? (i_64465 + 1.0) : (400.0 + ((i_64465 - 399.0) * 6.0)))), side7_64457}; invoke(t139202, NM(3013), SITE(94736), t139203, uint32_t(3)); }); }); put(t139200, t139201, t139199); } t139199; }); double w_64468 = (num(u_64464) - i_64465); double dx_64469 = ({ double t139206 = (num(X_64455) - (num(({ Value t139204 = get(b_64454, NM(77), SITE(94737)); add(t139204, get(b_64454, NM(75), SITE(94738))); })) / 2.0)); (t139206 - num(({ const Value t139205[] = {element(g0_64466, 0.0), element(g1_64467, 0.0), Value(w_64468)}; call(G.mix3_225, undefined, t139205, uint32_t(3)); }))); }); double e_64470 = ((dx_64469 < 0.0) ? 1.0 : 4.0);
Value wide4_64471 = ({ const Value t139207[] = {element(g0_64466, e_64470), element(g1_64467, e_64470), Value(w_64468)}; call(G.mix3_225, undefined, t139207, uint32_t(3)); }); Value floor9_64472 = ({ const Value t139208[] = {element(g0_64466, (e_64470 + 1.0)), element(g1_64467, (e_64470 + 1.0)), Value(w_64468)}; call(G.mix3_225, undefined, t139208, uint32_t(3)); }); Value pow_64473 = ({ const Value t139209[] = {element(g0_64466, (e_64470 + 2.0)), element(g1_64467, (e_64470 + 2.0)), Value(w_64468)}; call(G.mix3_225, undefined, t139209, uint32_t(3)); }); double n3_64474 = ((1730.0 + ((dx_64469 < 0.0) ? 0.0 : 10.0)) + sg_64460); double lz_64475 = std::log(Jmax(20.0, num(zz_64461))); Value near13_64476 = ({ const Value t139210[] = {zz_64461, Value(32.0), Value(52.0)}; call(G.ease_227, undefined, t139210, uint32_t(3)); }); double t__64477 = (1.0 - ((std::fabs(dx_64469) + ({ Value t139215 = ({ const Value t139211[] = {zz_64461, Value(35.0), Value(42.0)}; call(G.ease_227, undefined, t139211, uint32_t(3)); }); (num(t139215) * ({ double t139214 = (2.8 * num(({ const Value t139212[] = {Value(id_64458), Value((n3_64474 + 18.0)), Value((num(zz_64461) / 13.0))}; call(G.noise_229, undefined, t139212, uint32_t(3)); }))); (t139214 + (1.7 * num(({ const Value t139213[] = {Value(id_64458), Value((n3_64474 + 19.0)), Value((num(zz_64461) / 5.5))}; call(G.noise_229, undefined, t139213, uint32_t(3)); })))); })); })) / num(wide4_64471))); double lip_64478 = ((less(get(b_64454, NM(469), SITE(94740)), Value(15.0), 0) || equal(get(get(get(self, NM(4), SITE(94741)), NM(78), SITE(94742)), NM(49), SITE(94743)), TX(34))) ? 0.0 : ({ double t139221 = ({ double t139220 = ({ Value t139218 = ({ const Value t139216[] = {zz_64461, Value(37.0), Value(43.0)}; call(G.ease_227, undefined, t139216, uint32_t(3)); }); (num(t139218) * (1.0 - num(({ const Value t139217[] = {zz_64461, Value(150.0), Value(230.0)}; call(G.ease_227, undefined, t139217, uint32_t(3)); })))); }); (t139220 * Jmax(0.0, (0.8 + (4.6 * num(({ const Value t139219[] = {Value(id_64458), Value((n3_64474 + 20.0)), Value((num(zz_64461) / 10.0))}; call(G.noise_229, undefined, t139219, uint32_t(3)); })))))); }); (t139221 / num(get(b_64454, NM(469), SITE(94739)))); }));
if ((t__64477 <= 0.0)) {
{
double q2_64494 = (1.0 + ((t__64477 * num(wide4_64471)) / 15.0));
return Value(((q2_64494 > 0.0) ? ((lip_64478 * q2_64494) * q2_64494) : 0.0));
}
}
double arm3_64479 = ({ double t139227 = (Jhypot(num(({ const Value t139222[] = {Value(id_64458), Value((n3_64474 + 2.0)), Value(({ double t139225 = ((lz_64475 * 2.9) + (1.5 * num(({ const Value t139223[] = {Value(id_64458), Value((n3_64474 + 11.0)), Value((lz_64475 * 1.35))}; call(G.noise_229, undefined, t139223, uint32_t(3)); })))); (t139225 + (0.22 * num(({ const Value t139224[] = {Value(id_64458), Value((n3_64474 + 3.0)), Value((num(X_64455) / 26.0))}; call(G.noise_229, undefined, t139224, uint32_t(3)); })))); }))}; call(G.noise_229, undefined, t139222, uint32_t(3)); })), 0.16) - 0.16); (t139227 - (0.3 * (1.0 - num(({ const Value t139226[] = {Value(t__64477), Value(0.05), Value(0.6)}; call(G.ease_227, undefined, t139226, uint32_t(3)); }))))); }); double r_64480 = (arm3_64479 / (0.21 + (0.12 * t__64477))); double g_64481 = ({ double t139230 = (std::exp(((-r_64480) * r_64480)) * num(near13_64476)); (t139230 * (0.12 + (0.95 * num(({ const Value t139228[] = {({ const Value t139229[] = {Value(id_64458), Value((n3_64474 + 9.0)), Value((lz_64475 * 2.3))}; call(G.noise_229, undefined, t139229, uint32_t(3)); }), Value((-0.45)), Value(0.5)}; call(G.ease_227, undefined, t139228, uint32_t(3)); }))))); }); Value v_64482 = ({ const Value t139231[] = {Value(({ double t139232 = (t__64477 + (((((0.42 * g_64481) - (0.06 * num(near13_64476))) * t__64477) * (1.0 - t__64477)) * 2.0)); (t139232 / (1.0 - num(floor9_64472))); }))}; call(G.clamp4_224, undefined, t139231, uint32_t(1)); });
bool dry6_64483 = equal(get(get(get(self, NM(4), SITE(94744)), NM(78), SITE(94745)), NM(49), SITE(94746)), TX(34));
if (((dry6_64483 && less(get(b_64454, NM(469), SITE(94747)), Value(5.0), 1)) && less(near13_64476, Value(0.99), 1))) {
{
double y2_64495 = Jmax(0.0, ({ double t139234 = ((((t__64477 * num(wide4_64471)) * 0.9) + (7.0 * g_64481)) - 1.5); (t139234 + (1.2 * num(({ const Value t139233[] = {Value(id_64458), Value((n3_64474 + 6.0)), Value((num(X_64455) / 14.0)), Value((num(z_64456) / 17.0))}; call(G.noise2_230, undefined, t139233, uint32_t(4)); })))); })); Value D10_64496 = get(b_64454, NM(469), SITE(94748)); double k2_64497 = (0.66 + (0.06 * num(({ const Value t139235[] = {Value(id_64458), Value((n3_64474 + 14.0)), Value((lz_64475 * 5.0))}; call(G.noise_229, undefined, t139235, uint32_t(3)); }))));
double cut3_64498 = ({ double t139242 = ({ double t139237 = (0.46 * num(D10_64496)); Jmin(t139237, (3.0 + (1.6 * num(({ const Value t139236[] = {Value(id_64458), Value((n3_64474 + 20.0)), Value((lz_64475 * 7.0))}; call(G.noise_229, undefined, t139236, uint32_t(3)); }))))); }); (t139242 * num(({ const Value t139238[] = {({ Value t139241 = ({ const Value t139239[] = {Value(id_64458), Value((n3_64474 + 21.0)), Value((lz_64475 * 4.3))}; call(G.noise_229, undefined, t139239, uint32_t(3)); }); add(t139241, Value((0.35 * num(({ const Value t139240[] = {Value(id_64458), Value((n3_64474 + 22.0)), Value((lz_64475 * 15.0))}; call(G.noise_229, undefined, t139240, uint32_t(3)); }))))); }), Value((-0.22)), Value(0.12)}; call(G.ease_227, undefined, t139238, uint32_t(3)); }))); });
double h5_64499 = ((cut3_64498 * num(({ const Value t139243[] = {Value(y2_64495), Value(0.0), Value(1.3)}; call(G.ease_227, undefined, t139243, uint32_t(3)); }))) + (Jmax(0.0, (y2_64495 - 1.0)) * k2_64497));
if (less(D10_64496, Value(34.0), 1)) {
{
double A3_64501 = (num(D10_64496) * (0.45 + (0.06 * num(({ const Value t139244[] = {Value(id_64458), Value((n3_64474 + 16.0)), Value((lz_64475 * 2.0))}; call(G.noise_229, undefined, t139244, uint32_t(3)); }))))); double bench2_64502 = (9.0 + (5.0 * num(({ const Value t139245[] = {Value(id_64458), Value((n3_64474 + 17.0)), Value((lz_64475 * 4.0))}; call(G.noise_229, undefined, t139245, uint32_t(3)); }))));
if ((h5_64499 > A3_64501)) {
(void)(h5_64499 = ((A3_64501 + (Jmax(0.0, ((y2_64495 - (A3_64501 / k2_64497)) - bench2_64502)) * k2_64497)) + (0.06 * Jmin(bench2_64502, (y2_64495 - (A3_64501 / k2_64497))))));
}
}
}
(void)({ const double t139246 = 0.0; set(self, NM(3014), Value(t139246), SITE(94749)); t139246; });
double q2_64500 = (h5_64499 / num(D10_64496));
return Value(((q2_64500 < 0.86) ? q2_64500 : (0.86 + (0.14 * (1.0 - std::exp(((-(q2_64500 - 0.86)) / 0.14)))))));
}
}
double edge5_64484 = (({ double t139247 = (num(v_64482) * num(v_64482)); (t139247 / num(add(v_64482, Value(0.15)))); }) * 1.15);
Value f3_64485 = Value((1.0 - Jpow((1.0 - edge5_64484), num(pow_64473))));
if (less(get(b_64454, NM(469), SITE(94750)), Value((dry6_64483 ? 9.0 : 18.0)), 1)) {
{
double H6_64503 = (dry6_64483 ? 11.0 : 19.0); double T03_64504 = ((dx_64469 < 0.0) ? 7.0 : 14.0); Value s2_64506 = ({ double t139250 = (({ Value t139248 = f3_64485; (num(t139248) * num(get(b_64454, NM(469), SITE(94751)))); }) / H6_64503); add(Value(t139250), ({ const Value t139249[] = {element(g0_64466, T03_64504), element(g1_64467, T03_64504), Value(w_64468)}; call(G.mix3_225, undefined, t139249, uint32_t(3)); })); }); double i2_64507 = std::floor(num(s2_64506)); double u2_64508 = (num(s2_64506) - i2_64507); double k2_64509 = ({ double t139254 = (num(near13_64476) * num((dry6_64483 ? Value((1.0 - num(({ const Value t139251[] = {zz_64461, Value(120.0), Value(210.0)}; call(G.ease_227, undefined, t139251, uint32_t(3)); })))) : ({ const Value t139252[] = {get(b_64454, NM(469), SITE(94752)), Value(18.0), Value(40.0)}; call(G.ease_227, undefined, t139252, uint32_t(3)); })))); (t139254 * (1.0 - num(({ const Value t139253[] = {f3_64485, Value(0.8), Value(0.95)}; call(G.ease_227, undefined, t139253, uint32_t(3)); })))); });
if ((k2_64509 > 0.0)) {
(void)(f3_64485 = ({ Value t139263 = f3_64485; add(t139263, Value(({ double t139262 = (({ double t139261 = (k2_64509 * num(({ const Value t139255[] = {({ const Value t139256[] = {element(g0_64466, f10253(i2_64507, T03_64504)), element(g1_64467, f10253(i2_64507, T03_64504)), Value(w_64468)}; call(G.mix3_225, undefined, t139256, uint32_t(3)); }), ({ const Value t139257[] = {element(g0_64466, f10253((i2_64507 + 1.0), T03_64504)), element(g1_64467, f10253((i2_64507 + 1.0), T03_64504)), Value(w_64468)}; call(G.mix3_225, undefined, t139257, uint32_t(3)); }), ({ const Value t139258[] = {Value(u2_64508), Value(0.3), Value(0.7)}; call(G.ease_227, undefined, t139258, uint32_t(3)); })}; call(G.mix3_225, undefined, t139255, uint32_t(3)); }))); (t139261 * (num((dry6_64483 ? ({ const Value t139259[] = {Value(u2_64508), Value(0.32), Value(0.68)}; call(G.ease_227, undefined, t139259, uint32_t(3)); }) : ({ const Value t139260[] = {Value(u2_64508), Value(0.13), Value(0.87)}; call(G.ease_227, undefined, t139260, uint32_t(3)); }))) - u2_64508)); }) * H6_64503); (t139262 / num(get(b_64454, NM(469), SITE(94753)))); }))); }));
}
}
}
double mid5_64486 = ({ double t139264 = (4.0 * num(f3_64485)); (t139264 * (1.0 - num(f3_64485))); });
(void)(f3_64485 = ({ const Value t139265[] = {Value(({ double t139277 = ({ Value t139273 = ({ Value t139269 = f3_64485; add(t139269, Value((mid5_64486 * ({ double t139268 = (0.1 * num(({ const Value t139266[] = {Value(id_64458), Value((n3_64474 + 6.0)), Value((dx_64469 / 12.0)), Value((num(z_64456) / 34.0))}; call(G.noise2_230, undefined, t139266, uint32_t(4)); }))); (t139268 + (0.05 * num(({ const Value t139267[] = {Value(id_64458), Value((n3_64474 + 7.0)), Value((dx_64469 / 9.0)), Value((num(z_64456) / 27.0))}; call(G.noise2_230, undefined, t139267, uint32_t(4)); })))); })))); }); (num(t139273) - ({ double t139272 = ((0.16 * g_64481) * num(({ const Value t139270[] = {v_64482, Value(0.5), Value(0.8)}; call(G.ease_227, undefined, t139270, uint32_t(3)); }))); (t139272 * (1.0 - num(({ const Value t139271[] = {v_64482, Value(0.82), Value(1.0)}; call(G.ease_227, undefined, t139271, uint32_t(3)); })))); })); }); (t139277 - ({ double t139276 = (0.025 * num(add(Value(1.0), ({ const Value t139274[] = {Value(id_64458), Value((n3_64474 + 8.0)), Value((num(X_64455) / 17.0)), Value((num(z_64456) / 23.0))}; call(G.noise2_230, undefined, t139274, uint32_t(4)); })))); (t139276 * num(({ const Value t139275[] = {v_64482, Value(0.8), Value(1.0)}; call(G.ease_227, undefined, t139275, uint32_t(3)); }))); })); }))}; call(G.clamp4_224, undefined, t139265, uint32_t(1)); }));
(void)({ const double t139278 = 0.0; set(self, NM(3014), Value(t139278), SITE(94754)); t139278; });
if (truthy(({ const Value t139280 = ({ const bool t139279 = less(get(b_64454, NM(469), SITE(94755)), Value(18.0), 0); t139279 ? Value(t139279) : get(b_64454, NM(388), SITE(94756)); }); truthy(t139280) ? t139280 : Value(less(near13_64476, Value(0.5), 0)); }))) {
return Value(Jmax(num(f3_64485), lip_64478));
}
double some2_64487 = (num(({ const Value t139281[] = {add(({ Value t139284 = ({ const Value t139282[] = {Value(id_64458), Value((n3_64474 + 13.0)), Value(((lz_64475 * 3.1) + 5.0))}; call(G.noise_229, undefined, t139282, uint32_t(3)); }); add(t139284, Value((0.5 * num(({ const Value t139283[] = {Value(id_64458), Value((n3_64474 + 14.0)), Value((lz_64475 * 8.7))}; call(G.noise_229, undefined, t139283, uint32_t(3)); }))))); }), Value((0.8 * (g_64481 - 0.2)))), Value((-0.4)), Value(0.4)}; call(G.ease_227, undefined, t139281, uint32_t(3)); })) * num(near13_64476)); double out10_64488 = Jmin(14.0, Jmax(0.0, ((num(floor9_64472) * num(wide4_64471)) - 9.0))); Value y_64489 = ({ Value t139289 = ({ double t139287 = ({ double t139285 = (num(wide4_64471) * (1.0 - num(floor9_64472))); (t139285 - (t__64477 * num(wide4_64471))); }); add(Value(t139287), ({ const Value t139286[] = {Value((-26.0)), Value(out10_64488), Value(some2_64487)}; call(G.mix3_225, undefined, t139286, uint32_t(3)); })); }); add(t139289, Value((1.6 * num(({ const Value t139288[] = {Value(id_64458), Value((n3_64474 + 15.0)), Value((num(X_64455) / 9.0)), Value((num(z_64456) / 11.0))}; call(G.noise2_230, undefined, t139288, uint32_t(4)); }))))); });
if (less(y_64489, Value(0.0), 2)) {
return Value(Jmax(num(f3_64485), lip_64478));
}
double h4_64490 = ({ double t139290 = (0.62 * num(y_64489)); (t139290 + ((0.0022 * num(y_64489)) * num(y_64489))); }); double hw_64491 = ({ double t139291 = (1.0 - num(f3_64485)); (t139291 * num(get(b_64454, NM(469), SITE(94757)))); });
if (((h4_64490 <= (hw_64491 - 1.5)) || (h4_64490 > ((0.55 * num(get(b_64454, NM(469), SITE(94758)))) + 6.0)))) {
return Value(Jmax(num(f3_64485), lip_64478));
}
Value k_64492 = ({ const Value t139292[] = {Value((h4_64490 - hw_64491)), Value((-1.5)), Value(2.5)}; call(G.ease_227, undefined, t139292, uint32_t(3)); }); double top3_64493 = (1.0 - num(({ const Value t139293[] = {Value(h4_64490), Value((0.4 * num(get(b_64454, NM(469), SITE(94759))))), Value((0.55 * num(get(b_64454, NM(469), SITE(94760)))))}; call(G.ease_227, undefined, t139293, uint32_t(3)); })));
(void)({ const double t139298 = ({ double t139297 = ({ double t139295 = (num(k_64492) * top3_64493); (t139295 * num(({ const Value t139294[] = {y_64489, Value(0.0), Value(6.0)}; call(G.ease_227, undefined, t139294, uint32_t(3)); }))); }); (t139297 * (1.0 - num(({ const Value t139296[] = {zz_64461, Value(170.0), Value(260.0)}; call(G.ease_227, undefined, t139296, uint32_t(3)); })))); }); set(self, NM(3014), Value(t139298), SITE(94761)); t139298; });
return ((h4_64490 > hw_64491) ? Value((1.0 - ({ Value t139300 = ({ const Value t139299[] = {Value(hw_64491), Value(h4_64490), Value(top3_64493)}; call(G.mix3_225, undefined, t139299, uint32_t(3)); }); (num(t139300) / num(get(b_64454, NM(469), SITE(94762)))); }))) : f3_64485);
}
// function 63210
Value w10485(const Call& c) { (void)c;     Value v_65933 = c[0]; 
return Value((num(v_65933) * 0.62));
}
// function 63821
Value w10547(const Call& c) { (void)c;   const Value K_66148 = c.fn->held_()[0]; const Value q2_66149 = c.fn->held_()[1];  Value X_66154 = c[0]; 
return ({ const Value t143083 = get(K_66148, NM(78), SITE(97095)); ({ const Value t143084[] = {X_66154, get(q2_66149, NM(133), SITE(97096))}; invoke(t143083, NM(53), SITE(97097), t143084, uint32_t(2)); }); });
}
// warm7 64084
Value w10575(const Call& c) { (void)c;     Value e_66310 = c[0]; 
return Value(less(get(e_66310, NM(347), SITE(97326)), Value(0.25), 0));
}
// larch 64371
Value w10596(const Call& c) { (void)c;     Value set8_66360 = c[0]; Value h4_66361 = c[1]; Value S37_66362 = c[2]; 
return get(S37_66362, NM(384), SITE(97344));
}
// diner 65178
Value w10664(const Call& c) { Globals& G = *now_; (void)c;     Value K_66652 = c[0]; Value i_66653 = c[1]; Value T5_66654 = c[2]; 
const Value t144087 = T5_66654; needObject(t144087); Value r_66655 = get(t144087, NM(152), SITE(97660)); Value P15_66656 = ({ const Value t144088[] = {K_66652, get(T5_66654, NM(108), SITE(97661)), add(get(T5_66654, NM(8), SITE(97662)), Value(1.0)), get(T5_66654, NM(250), SITE(97663)), get(T5_66654, NM(48), SITE(97664))}; call(G.pen4_2079, undefined, t144088, uint32_t(5)); }); Value mat5_66657 = ({ const Value t144089[] = {K_66652}; call(G.near5_2077, undefined, t144089, uint32_t(1)); }); Value steel_66658 = ({ const Value t144090[] = {listed({Value(188.0), Value(196.0), Value(200.0)})}; call(mat5_66657, undefined, t144090, uint32_t(1)); }); Value red_66659 = ({ const Value t144091[] = {listed({Value(176.0), Value(50.0), Value(44.0)})}; call(mat5_66657, undefined, t144091, uint32_t(1)); }); const Value t144092 = K_66652; needObject(t144092); Value c2_66660 = get(t144092, NM(154), SITE(97665)); Value L3_66661 = get(t144092, NM(186), SITE(97666));
(void)({ const double t144093 = 0.9; set(c2_66660, NM(177), Value(t144093), SITE(97667)); t144093; });
(void)({ const Value t144094 = P15_66656; ({ const Value t144095[] = {Value((-9.5)), Value(0.0), Value(19.0), Value(0.7), ({ const Value t144096[] = {listed({Value(120.0), Value(70.0), Value(58.0)})}; call(mat5_66657, undefined, t144096, uint32_t(1)); })}; invoke(t144094, NM(107), SITE(97668), t144095, uint32_t(5)); }); });
(void)({ const Value t144097 = P15_66656; ({ const Value t144098[] = {listed({listed({Value((-9.6)), Value(0.7)}), listed({Value((-9.8)), Value(1.2)}), listed({Value((-9.8)), Value(3.2)}), listed({Value((-9.2)), Value(3.8)}), listed({Value(9.2), Value(3.8)}), listed({Value(9.8), Value(3.2)}), listed({Value(9.8), Value(1.2)}), listed({Value(9.6), Value(0.7)})}), steel_66658}; invoke(t144097, NM(260), SITE(97669), t144098, uint32_t(2)); }); });
for (Walk t144099(listed({Value(0.95), Value(3.15)})); t144099.next();) { Value b_66664 = t144099.now();
(void)({ const Value t144100 = P15_66656; ({ const Value t144101[] = {Value((-9.8)), b_66664, Value(19.6), Value(0.16), red_66659, Value(false)}; invoke(t144100, NM(107), SITE(97670), t144101, uint32_t(6)); }); });
}
if (less(get(T5_66654, NM(250), SITE(97671)), Value(3.0), 1)) {
(void)({ const Value t144102 = P15_66656; ({ const Value t144103[] = {({ const Value t144104 = listed({Value(1.16), Value(1.3), Value(1.44)}); ({ const Value t144105[] = {Value(function(w10665, "", 1, {}, 2))}; invoke(t144104, NM(16), SITE(97672), t144105, uint32_t(1)); }); }), ({ const Value t144106 = K_66652; ({ const Value t144107[] = {G.BLACK8_2074, Value(0.22)}; invoke(t144106, NM(248), SITE(97673), t144107, uint32_t(2)); }); }), Value(0.7)}; invoke(t144102, NM(261), SITE(97674), t144103, uint32_t(3)); }); });
}
Value gl_66662 = ({ const Value t144108 = K_66652; ({ const Value t144109[] = {({ const Value t144110 = K_66652; ({ const Value t144111[] = {({ const Value t144112 = L3_66661; ({ const Value t144113[] = {listed({Value(96.0), Value(116.0), Value(124.0)})}; invoke(t144112, NM(282), SITE(97675), t144113, uint32_t(1)); }); }), listed({Value(255.0), Value(222.0), Value(164.0)}), Value((0.9 * num(get(L3_66661, NM(218), SITE(97676)))))}; invoke(t144110, NM(249), SITE(97677), t144111, uint32_t(3)); }); })}; invoke(t144108, NM(248), SITE(97678), t144109, uint32_t(1)); }); });
{ double e_66666 = 0.0;
for (; (e_66666 < 8.0); (e_66666 = (e_66666 + 1.0))) {
if (!(e_66666 == 4.0)) {
{
(void)({ const Value t144115 = P15_66656; ({ const Value t144116[] = {Value(((-9.2) + (e_66666 * 2.32))), Value(1.65), Value(2.05), Value(1.3), gl_66662}; invoke(t144115, NM(107), SITE(97679), t144116, uint32_t(5)); }); });
if (less(({ const Value t144117[] = {Value((20.0 + e_66666))}; call(r_66655, undefined, t144117, uint32_t(1)); }), Value(0.62), 0)) {
{
(void)({ const Value t144120 = ({ const Value t144118 = K_66652; ({ const Value t144119[] = {G.BLACK8_2074, Value(0.55)}; invoke(t144118, NM(248), SITE(97680), t144119, uint32_t(2)); }); }); set(c2_66660, NM(25), t144120, SITE(97681)); t144120; });
(void)({ const Value t144121 = P15_66656; ({ const Value t144122[] = {Value(((-8.2) + (e_66666 * 2.32))), Value(2.32), Value(0.17), get(c2_66660, NM(25), SITE(97682))}; invoke(t144121, NM(246), SITE(97683), t144122, uint32_t(4)); }); });
(void)({ const Value t144123 = P15_66656; ({ const Value t144124[] = {Value(((-8.44) + (e_66666 * 2.32))), Value(1.67), Value(0.5), Value(0.52), get(c2_66660, NM(25), SITE(97684)), Value(false)}; invoke(t144123, NM(107), SITE(97685), t144124, uint32_t(6)); }); });
}
}
}
}
} }
(void)({ const Value t144125 = P15_66656; ({ const Value t144126[] = {Value(0.2), Value(0.5), Value(1.5), Value(2.5), red_66659}; invoke(t144125, NM(107), SITE(97686), t144126, uint32_t(5)); }); });
(void)({ const Value t144127 = P15_66656; ({ const Value t144128[] = {Value(0.45), Value(1.5), Value(1.0), Value(1.2), gl_66662}; invoke(t144127, NM(107), SITE(97687), t144128, uint32_t(5)); }); });
(void)({ const Value t144129 = P15_66656; ({ const Value t144130[] = {Value((-0.2)), Value(0.0), Value(2.3), Value(0.28), ({ const Value t144131[] = {listed({Value(150.0), Value(146.0), Value(140.0)})}; call(mat5_66657, undefined, t144131, uint32_t(1)); })}; invoke(t144129, NM(107), SITE(97688), t144130, uint32_t(5)); }); });
Value on13_66663 = ({ const Value t144132[] = {K_66652, get(i_66653, NM(131), SITE(97689))}; call(G.flick_2083, undefined, t144132, uint32_t(2)); });
(void)({ const Value t144133 = P15_66656; ({ const Value t144134[] = {listed({listed({listed({Value((-3.4)), Value(3.8)}), listed({Value((-3.4)), Value(4.6)})}), listed({listed({Value(3.4), Value(3.8)}), listed({Value(3.4), Value(4.6)})})})}; invoke(t144133, NM(261), SITE(97690), t144134, uint32_t(1)); }); });
(void)({ const Value t144135[] = {K_66652, ({ const Value t144136 = P15_66656; ({ const Value t144137[] = {Value(0.0)}; invoke(t144136, NM(108), SITE(97691), t144137, uint32_t(1)); }); }), ({ const Value t144138 = P15_66656; ({ const Value t144139[] = {Value(5.6)}; invoke(t144138, NM(256), SITE(97692), t144139, uint32_t(1)); }); }), Value((9.0 * num(get(T5_66654, NM(250), SITE(97693))))), get(G.NEON2_2076, NM(1126), SITE(97694)), Value(((0.36 * num(get(L3_66661, NM(218), SITE(97695)))) * num(on13_66663)))}; call(G.glow2_2080, undefined, t144135, uint32_t(6)); });
(void)({ const Value t144140 = P15_66656; ({ const Value t144141[] = {listed({listed({Value((-4.8)), Value(4.5)}), listed({Value((-5.3)), Value(5.6)}), listed({Value((-4.8)), Value(6.7)}), listed({Value(4.8), Value(6.7)}), listed({Value(5.3), Value(5.6)}), listed({Value(4.8), Value(4.5)})}), ({ const Value t144142[] = {listed({Value(40.0), Value(46.0), Value(54.0)})}; call(mat5_66657, undefined, t144142, uint32_t(1)); })}; invoke(t144140, NM(260), SITE(97696), t144141, uint32_t(2)); }); });
(void)({ const Value t144143[] = {K_66652, P15_66656, TX(6793), Value(0.0), Value(4.95), Value(1.75), get(G.NEON2_2076, NM(1126), SITE(97697)), on13_66663}; call(G.neonText_2082, undefined, t144143, uint32_t(8)); });
(void)({ const Value t144144[] = {K_66652, P15_66656, listed({listed({listed({Value((-4.6)), Value(4.7)}), listed({Value((-5.0)), Value(5.6)}), listed({Value((-4.6)), Value(6.5)}), listed({Value(4.6), Value(6.5)}), listed({Value(5.0), Value(5.6)}), listed({Value(4.6), Value(4.7)}), listed({Value((-4.6)), Value(4.7)})})}), get(G.NEON2_2076, NM(1562), SITE(97698)), Value(1.0)}; call(G.tube3_2081, undefined, t144144, uint32_t(5)); });
(void)({ const Value t144145[] = {K_66652, P15_66656, (less(({ const Value t144146[] = {Value(3.0)}; call(r_66655, undefined, t144146, uint32_t(1)); }), Value(0.5), 0) ? TX(7495) : TX(6794)), Value(12.6), Value(3.4), Value(1.5), get(G.NEON2_2076, NM(924), SITE(97699))}; call(G.neonText_2082, undefined, t144145, uint32_t(7)); });
(void)({ const Value t144147 = P15_66656; ({ const Value t144148[] = {listed({listed({listed({Value(12.6), Value(0.0)}), listed({Value(12.6), Value(3.2)})})})}; invoke(t144147, NM(261), SITE(97700), t144148, uint32_t(1)); }); });
if (less(get(L3_66661, NM(218), SITE(97701)), Value(0.01), 1)) {
{
(void)({ const Value t144151 = ({ const Value t144149 = K_66652; ({ const Value t144150[] = {G.WARM11_2073, Value((0.12 * num(get(L3_66661, NM(218), SITE(97702)))))}; invoke(t144149, NM(248), SITE(97703), t144150, uint32_t(2)); }); }); set(c2_66660, NM(25), t144151, SITE(97704)); t144151; });
(void)({ const Value t144152 = c2_66660; ({ const Value t144153[] = {({ const Value t144154 = P15_66656; ({ const Value t144155[] = {Value((-10.0))}; invoke(t144154, NM(108), SITE(97705), t144155, uint32_t(1)); }); }), ({ const Value t144156 = P15_66656; ({ const Value t144157[] = {Value(0.0)}; invoke(t144156, NM(256), SITE(97706), t144157, uint32_t(1)); }); }), Value((20.0 * num(get(T5_66654, NM(250), SITE(97707))))), Value((1.6 * num(get(T5_66654, NM(250), SITE(97708)))))}; invoke(t144152, NM(44), SITE(97709), t144153, uint32_t(4)); }); });
}
}
(void)({ const Value t144158[] = {K_66652, i_66653, Value((num(get(i_66653, NM(133), SITE(97710))) - 5.0)), ({ const Value t144159 = listed({listed({Value((-13.0)), TX(1338), TX(7496), Value(1.0)}), listed({Value(15.5), TX(1342), TX(7497), Value((-1.0))}), listed({Value(17.6), TX(1342), TX(1080), Value((-1.0))})}); ({ const Value t144160[] = {Value(function(w10666, "", 2, {r_66655}, 2))}; invoke(t144159, NM(52), SITE(97711), t144160, uint32_t(1)); }); })}; call(G.cars_2110, undefined, t144158, uint32_t(4)); });
(void)({ const Value t144161[] = {K_66652, Value((1.0 - num(({ const Value t144162[] = {K_66652, ({ const Value t144163[] = {Value(62.0)}; call(r_66655, undefined, t144163, uint32_t(1)); }), Value((-3.0)), Value((-9.0))}; call(G.night__2111, undefined, t144162, uint32_t(4)); })))), Value(function(w10667, "", 0, {K_66652, i_66653}, 2))}; call(G.shown_2112, undefined, t144161, uint32_t(3)); });
return undefined;
}
// mesa2 66343
Value w10782(const Call& c) { Globals& G = *now_; (void)c;     Value sd_67367 = c[0]; Value X_67368 = c[1]; Value z_67369 = c[2]; 
return ({ const Value t146393[] = {({ Value t146396 = ({ const Value t146394[] = {sd_67367, Value((1760.0 + double(i32((num(z_67369) / 700.0)) | i32(0.0)))), Value((num(X_67368) / ((num(z_67369) * 0.55) + 300.0)))}; call(G.noise_229, undefined, t146394, uint32_t(3)); }); add(t146396, Value((0.1 * num(({ const Value t146395[] = {sd_67367, Value(1761.0), Value((num(X_67368) / ((num(z_67369) * 0.07) + 40.0)))}; call(G.noise_229, undefined, t146395, uint32_t(3)); }))))); }), Value((-0.1)), Value((-0.02))}; call(G.ease_227, undefined, t146393, uint32_t(3)); });
}
// digsite 69468
Value w11023(const Call& c) { Globals& G = *now_; (void)c;     Value K_68580 = c[0]; Value i_68581 = c[1]; Value T5_68582 = c[2]; 
Value P15_68583 = ({ const Value t149213[] = {K_68580, T5_68582, made(SHAPE(209), {Value((less(({ const Value t149214 = T5_68582; ({ const Value t149215[] = {Value(1.0)}; invoke(t149214, NM(152), SITE(100791), t149215, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2231, undefined, t149213, uint32_t(3)); });
(void)({ const Value t149216 = P15_68583; ({ const Value t149217[] = {listed({listed({Value((-22.0)), Value((-2.0))}), listed({Value((-14.0)), Value(3.0)}), listed({Value((-4.0)), Value(5.0)}), listed({Value(10.0), Value(3.6)}), listed({Value(22.0), Value((-2.0))})}), ({ const Value t149218 = K_68580; ({ const Value t149219[] = {listed({Value(196.0), Value(168.0), Value(150.0)}), Value(0.6)}; invoke(t149218, NM(296), SITE(100792), t149219, uint32_t(2)); }); })}; invoke(t149216, NM(260), SITE(100793), t149217, uint32_t(2)); }); });
(void)({ const Value t149220 = P15_68583; ({ const Value t149221[] = {listed({listed({Value((-10.0)), Value((-1.0))}), listed({Value((-8.0)), Value(2.4)}), listed({Value(6.0), Value(2.4)}), listed({Value(9.0), Value((-1.0))})}), listed({Value(166.0), Value(132.0), Value(116.0)}), Value(false)}; invoke(t149220, NM(260), SITE(100794), t149221, uint32_t(3)); }); });
(void)({ const Value t149222 = P15_68583; ({ const Value t149223[] = {listed({listed({listed({Value((-9.4)), Value(0.0)}), listed({Value(8.4), Value(0.0)})}), listed({listed({Value((-8.6)), Value(1.4)}), listed({Value(7.0), Value(1.4)})}), listed({listed({Value((-5.0)), Value((-1.0))}), listed({Value((-4.0)), Value(2.4)})}), listed({listed({Value(0.0), Value((-1.0))}), listed({Value(0.0), Value(2.4)})}), listed({listed({Value(5.0), Value((-1.0))}), listed({Value(4.0), Value(2.4)})})}), listed({Value(236.0), Value(226.0), Value(200.0)}), Value(0.8)}; invoke(t149222, NM(261), SITE(100795), t149223, uint32_t(3)); }); });
(void)({ const Value t149224 = P15_68583; ({ const Value t149225[] = {listed({listed({listed({Value((-3.4)), Value(0.7)}), listed({Value(2.8), Value(0.9)})})}), listed({Value(232.0), Value(220.0), Value(196.0)}), Value(Jmax(2.0, (0.5 * num(get(P15_68583, NM(250), SITE(100796))))))}; invoke(t149224, NM(261), SITE(100797), t149225, uint32_t(3)); }); });
for (Walk t149226(listed({listed({Value((-3.5)), Value(0.6)}), listed({Value((-3.4)), Value(1.0)}), listed({Value(2.9), Value(0.7)}), listed({Value(2.9), Value(1.1)})})); t149226.next();) { const Value t149227 = listOf(t149226.now()); Value a2_68584 = element(t149227, 0.0); Value b_68585 = element(t149227, 1.0);
(void)({ const Value t149228 = P15_68583; ({ const Value t149229[] = {a2_68584, b_68585, Value(0.34), listed({Value(232.0), Value(220.0), Value(196.0)}), Value(false)}; invoke(t149228, NM(246), SITE(100798), t149229, uint32_t(5)); }); });
}
(void)({ const Value t149230 = P15_68583; ({ const Value t149231[] = {listed({listed({listed({Value((-11.0)), Value((-1.0))}), listed({Value((-11.0)), Value(5.4)})}), listed({listed({Value(10.0), Value((-1.0))}), listed({Value(10.0), Value(5.4)})})}), get(P15_68583, NM(254), SITE(100799)), Value(1.2)}; invoke(t149230, NM(261), SITE(100800), t149231, uint32_t(3)); }); });
(void)({ const Value t149232 = P15_68583; ({ const Value t149233[] = {listed({listed({Value((-12.4)), Value(5.2)}), listed({Value((-1.0)), Value(7.0)}), listed({Value(11.6), Value(5.2)}), listed({Value((-1.0)), Value(6.2)})}), listed({Value(226.0), Value(218.0), Value(196.0)})}; invoke(t149232, NM(260), SITE(100801), t149233, uint32_t(2)); }); });
(void)({ const Value t149234 = P15_68583; ({ const Value t149235[] = {listed({listed({Value(14.0), Value(0.0)}), listed({Value(15.8), Value(2.4)}), listed({Value(18.0), Value(0.0)})}), listed({Value(92.0), Value(130.0), Value(140.0)})}; invoke(t149234, NM(260), SITE(100802), t149235, uint32_t(2)); }); });
(void)({ const Value t149236[] = {K_68580, i_68581, Value((num(get(i_68581, NM(133), SITE(100803))) - 1.0)), listed({listed({Value((-22.0)), TX(1338), TX(7589)}), listed({Value(21.0), TX(2098), element(G.PAINT_2241, 5.0), Value((-1.0))})})}; call(G.cars2_2238, undefined, t149236, uint32_t(4)); });
(void)({ const Value t149237[] = {K_68580, i_68581, Value((num(get(i_68581, NM(133), SITE(100804))) - 1.0)), listed({listed({Value((-6.0)), made(SHAPE(1334), {TX(666), Value(1.0), Value(2.0), TX(6692)})}), listed({Value(5.0), made(SHAPE(1334), {TX(666), Value((-1.0)), Value(2.0), TX(6692)})}), listed({Value(13.0), made(SHAPE(4), {TX(63), Value((-1.0))})})})}; call(G.people3_2237, undefined, t149237, uint32_t(4)); });
return undefined;
}
// beachchairs 70432
Value w11138(const Call& c) { Globals& G = *now_; (void)c;     Value K_69212 = c[0]; Value q2_69213 = c[1]; Value T5_69214 = c[2]; 
if (!truthy(({ const Value t150767[] = {K_69212, q2_69213}; call(G.byWater_2252, undefined, t150767, uint32_t(2)); }))) {
return undefined;
}
if ((!truthy(({ const Value t150768[] = {K_69212}; call(G.day7_2256, undefined, t150768, uint32_t(1)); })) || less(get(get(K_69212, NM(145), SITE(101799)), NM(128), SITE(101800)), Value(0.3), 1))) {
return undefined;
}
Value P15_69215 = f128(K_69212, T5_69214, undefined);
{ double e_69216 = 0.0;
for (; (e_69216 < 4.0); (e_69216 = (e_69216 + 1.0))) {
{
double a2_69217 = ((-4.0) + (e_69216 * 2.2));
(void)({ const Value t150770 = P15_69215; ({ const Value t150771[] = {listed({listed({listed({Value((a2_69217 - 0.44)), Value(0.42)}), listed({Value((a2_69217 + 0.26)), Value(0.34)}), listed({Value((a2_69217 + 0.56)), Value(1.15)})}), listed({listed({Value((a2_69217 - 0.4)), Value(0.0)}), listed({Value((a2_69217 - 0.4)), Value(0.42)})}), listed({listed({Value((a2_69217 + 0.3)), Value(0.0)}), listed({Value((a2_69217 + 0.24)), Value(0.36)})}), listed({listed({Value((a2_69217 - 0.44)), Value(0.66)}), listed({Value((a2_69217 + 0.38)), Value(0.62)})})}), ({ Value t150772 = listed({listed({Value(200.0), Value(100.0), Value(70.0)}), listed({Value(110.0), Value(140.0), Value(120.0)})}); element(t150772, double(i32(e_69216) & i32(1.0))); }), Value(Jmax(1.4, (0.07 * num(get(T5_69214, NM(250), SITE(101801))))))}; invoke(t150770, NM(261), SITE(101802), t150771, uint32_t(3)); }); });
if (!(e_69216 == 2.0)) {
(void)({ const Value t150773[] = {K_69212, q2_69213, Value((a2_69217 + 0.06)), made(SHAPE(1735), {({ Value t150774 = listed({TX(1067), TX(921), TX(921), TX(1065)}); element(t150774, e_69216); }), ((e_69216 == 3.0) ? TX(859) : ({ 0.0; undefined; })), Value((-1.0)), Value((truthy(double(i32(e_69216) & i32(1.0))) ? 2.0 : 0.0))}), Value(e_69216)}; call(G.doer_2259, undefined, t150773, uint32_t(5)); });
}
}
} }
return undefined;
}
// blast 70642
Value w11163(const Call& c) { Globals& G = *now_; (void)c;     Value K_69333 = c[0]; Value q2_69334 = c[1]; Value T5_69335 = c[2]; 
double t_69336 = Jmod(num(({ Value t151064 = get(K_69333, NM(148), SITE(101977)); add(t151064, Value((num(({ const Value t151062 = T5_69335; ({ const Value t151063[] = {Value(1.0)}; invoke(t151062, NM(152), SITE(101978), t151063, uint32_t(1)); }); })) * 60.0))); })), 60.0); Value x_69337 = get(T5_69335, NM(7), SITE(101979)); Value m3_69338 = get(T5_69335, NM(250), SITE(101980));
if ((t_69336 > 30.0)) {
return undefined;
}
Value col_69339 = ({ const Value t151065 = K_69333; ({ const Value t151066[] = {get(get(K_69333, NM(186), SITE(101981)), NM(289), SITE(101982)), ({ const Value t151067 = get(K_69333, NM(186), SITE(101983)); ({ const Value t151068[] = {listed({Value(196.0), Value(146.0), Value(110.0)})}; invoke(t151067, NM(282), SITE(101984), t151068, uint32_t(1)); }); }), Value(0.7)}; invoke(t151065, NM(249), SITE(101985), t151066, uint32_t(3)); }); });
{ double e_69340 = 0.0;
for (; (e_69340 < 9.0); (e_69340 = (e_69340 + 1.0))) {
{
Value u_69341 = ({ const Value t151070[] = {Value(((t_69336 - (e_69340 * 0.22)) / 24.0)), Value(0.0), Value(1.0)}; call(G.clamp4_224, undefined, t151070, uint32_t(3)); });
if (less(u_69341, Value(0.0), 2)) {
continue;
}
double h4_69342 = (34.0 * (1.0 - Jpow((1.0 - Jmin(1.0, (num(u_69341) * 3.4))), 3.0))); double a2_69343 = ((e_69340 - 4.0) * 15.0);
(void)({ Value t151075 = get(K_69333, NM(154), SITE(101986)); Value t151076 = add(x_69337, Value(((a2_69343 + (26.0 * num(u_69341))) * num(m3_69338)))); double t151077 = ({ Value t151072 = get(T5_69335, NM(8), SITE(101987)); (num(t151072) - ((6.0 + (h4_69342 * (0.7 + (0.5 * num(({ const Value t151071[] = {Value(e_69340), Value(3.0)}; call(G.hash_228, undefined, t151071, uint32_t(2)); })))))) * num(m3_69338))); }); double t151078 = ((9.0 + (22.0 * num(u_69341))) * num(m3_69338)); double t151079 = ({ double t151074 = (0.62 * (1.0 - num(u_69341))); (t151074 * num(({ const Value t151073[] = {u_69341, Value(0.0), Value(0.02)}; call(G.ease_227, undefined, t151073, uint32_t(3)); }))); }); f68(t151075, t151076, Value(t151077), t151078, col_69339, Value(t151079), Value(e_69340)); });
}
} }
return undefined;
}
// function 71180
Value w11222(const Call& c) { (void)c;     const Value t152031 = listOf(c[0]); Value a2_69702 = element(t152031, 0.0); Value b_69703 = element(t152031, 1.0); 
return listed({Value((-num(a2_69702))), b_69703});
}
// raft 71521
Value f11250(double a2_69924, Value q2_69925, Value P15_69922) { 
(void)({ const Value t152684 = P15_69922; ({ const Value t152685[] = {listed({listed({Value((a2_69924 - 3.0)), Value(0.1)}), listed({Value((a2_69924 - 3.2)), Value(0.7)}), listed({Value((a2_69924 - 2.6)), Value(1.0)}), listed({Value((a2_69924 + 2.6)), Value(1.0)}), listed({Value((a2_69924 + 3.3)), Value(0.8)}), listed({Value((a2_69924 + 3.0)), Value(0.1)})}), q2_69925}; invoke(t152684, NM(260), SITE(102968), t152685, uint32_t(2)); }); });
(void)({ const Value t152686 = P15_69922; ({ const Value t152687[] = {listed({listed({listed({Value((a2_69924 - 2.8)), Value(0.55)}), listed({Value((a2_69924 + 2.9)), Value(0.55)})})}), ({ const Value t152688 = q2_69925; ({ const Value t152689[] = {Value(function(w11251, "", 1, {}, 2))}; invoke(t152688, NM(16), SITE(102969), t152689, uint32_t(1)); }); }), Value(1.0)}; invoke(t152686, NM(261), SITE(102970), t152687, uint32_t(3)); }); });
(void)({ const Value t152690 = P15_69922; ({ const Value t152691[] = {Value((a2_69924 - 1.2)), Value(0.9), Value(1.4), Value(0.55), listed({Value(226.0), Value(226.0), Value(220.0)})}; invoke(t152690, NM(107), SITE(102971), t152691, uint32_t(5)); }); });
(void)({ const Value t152692 = P15_69922; ({ const Value t152693[] = {Value((a2_69924 + 0.3)), Value(0.9), Value(1.1), Value(0.5), listed({Value(66.0), Value(104.0), Value(150.0)})}; invoke(t152692, NM(107), SITE(102972), t152693, uint32_t(5)); }); });
(void)({ const Value t152694 = P15_69922; ({ const Value t152695[] = {listed({listed({listed({Value((a2_69924 - 1.8)), Value(1.1)}), listed({Value((a2_69924 - 4.4)), Value(0.3)})}), listed({listed({Value((a2_69924 + 1.4)), Value(1.1)}), listed({Value((a2_69924 + 4.2)), Value(0.3)})})}), listed({Value(206.0), Value(178.0), Value(90.0)}), Value(1.4)}; invoke(t152694, NM(261), SITE(102973), t152695, uint32_t(3)); }); });
return undefined;
}
// species 71894
Value w11267(const Call& c) { (void)c;     Value r_69992 = c[0]; 
return (less(r_69992, Value(0.8), 0) ? listed({TX(1879), Value(0.5), Value(1.3)}) : (less(r_69992, Value(0.94), 0) ? listed({TX(1860), Value(0.6), Value(1.6)}) : listed({TX(7798), Value(2.4), Value(5.0)})));
}
// quiver 72443
Value w11337(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t153093[] = {Value(5.0), G.quiver_2328}; call(G.set6_2306, undefined, t153093, uint32_t(2)); });
}
// add2 72631
Value w11348(const Call& c) { Globals& G = *now_; (void)c;     Value name_70290 = c[0]; Value q2_70291 = c[1]; 
for (Walk t153152(listed({TX(613), TX(6715), TX(1410), TX(2421), TX(2254), TX(6716), TX(6717)})); t153152.next();) { Value k_70292 = t153152.now();
if (equal(Value(kindOf(element(q2_70291, k_70292))), TX(104))) {
(void)({ const Value t153154 = ({ const Value t153153[] = {element(q2_70291, k_70292)}; call(G.P25_2347, undefined, t153153, uint32_t(1)); }); put(q2_70291, k_70292, t153154); t153154; });
}
}
(void)({ const Value t153156 = G.CARS_856; const Value t153157 = name_70290; Value t153155 = element(t153156, t153157); if (!truthy(t153155)) { t153155 = q2_70291; put(t153156, t153157, t153155); } t153155; });
return undefined;
}
// brassband 73144
Value w11439(const Call& c) { Globals& G = *now_; (void)c;     Value K_70710 = c[0]; Value q2_70711 = c[1]; Value T5_70712 = c[2]; 
{ double j_70715 = 0.0;
for (; (j_70715 < 5.0); (j_70715 = (j_70715 + 1.0))) {
(void)({ const Value t154096 = K_70710; ({ const Value t154097[] = {({ Value t154098 = get(q2_70711, NM(77), SITE(103706)); add(t154098, Value((j_70715 * 1.3))); }), get(q2_70711, NM(133), SITE(103707)), ({ Obj* t154099 = object(8); copyInto(t154099, ({ const Value t154100 = K_70710; ({ const Value t154101[] = {({ Value t154102 = get(q2_70711, NM(135), SITE(103708)); add(t154102, Value(j_70715)); })}; invoke(t154100, NM(368), SITE(103709), t154101, uint32_t(1)); }); })); t154099->put(NM(86), TX(8057)); t154099->put(NM(92), TX(7920)); t154099->put(NM(98), Value(1.0)); t154099->put(NM(99), TX(8057)); t154099->put(NM(57), TX(358)); t154099->put(NM(136), Value(({ double t154103 = (num(get(K_70710, NM(148), SITE(103710))) * 3.0); (t154103 + j_70715); }))); t154099->put(NM(139), Value(1.0)); Value{t154099}; })}; invoke(t154096, NM(151), SITE(103711), t154097, uint32_t(3)); }); });
} }
Value P15_70713 = ({ const Value t154104[] = {K_70710, add(get(q2_70711, NM(77), SITE(103712)), Value(6.6)), get(q2_70711, NM(133), SITE(103713)), get(T5_70712, NM(254), SITE(103714))}; call(G.spot_2344, undefined, t154104, uint32_t(4)); }); Value g_70714 = ({ const Value t154105 = K_70710; ({ const Value t154106[] = {({ const Value t154107 = K_70710; ({ const Value t154108[] = {({ const Value t154109 = get(K_70710, NM(186), SITE(103715)); ({ const Value t154110[] = {listed({Value(222.0), Value(176.0), Value(70.0)})}; invoke(t154109, NM(282), SITE(103716), t154110, uint32_t(1)); }); }), get(get(K_70710, NM(186), SITE(103717)), NM(78), SITE(103718)), Value(0.1)}; invoke(t154107, NM(249), SITE(103719), t154108, uint32_t(3)); }); })}; invoke(t154105, NM(248), SITE(103720), t154106, uint32_t(1)); }); });
{ double j_70716 = 0.0;
for (; (j_70716 < 4.0); (j_70716 = (j_70716 + 1.0))) {
{
Value Q4_70717 = ({ const Value t154112[] = {K_70710, ({ Value t154113 = get(q2_70711, NM(77), SITE(103721)); add(t154113, Value((j_70716 * 1.3))); }), get(q2_70711, NM(133), SITE(103722)), get(T5_70712, NM(254), SITE(103723))}; call(G.spot_2344, undefined, t154112, uint32_t(4)); });
(void)({ const Value t154114 = Q4_70717; ({ const Value t154115[] = {listed({listed({listed({Value(0.12), Value(1.36)}), listed({Value(0.55), Value(1.42)})})}), g_70714, Value(Jmax(1.6, (0.06 * num(get(Q4_70717, NM(250), SITE(103724))))))}; invoke(t154114, NM(261), SITE(103725), t154115, uint32_t(3)); }); });
(void)({ const Value t154116 = Q4_70717; ({ const Value t154117[] = {Value(0.62), Value(1.43), Value(0.12), g_70714, Value(true)}; invoke(t154116, NM(246), SITE(103726), t154117, uint32_t(5)); }); });
}
} }
(void)({ const Value t154118 = P15_70713; ({ const Value t154119[] = {Value((-0.3)), Value(0.95), Value(0.36), ({ const Value t154120 = T5_70712; ({ const Value t154121[] = {listed({Value(232.0), Value(226.0), Value(210.0)})}; invoke(t154120, NM(176), SITE(103727), t154121, uint32_t(1)); }); }), Value(true)}; invoke(t154118, NM(246), SITE(103728), t154119, uint32_t(5)); }); });
(void)({ const Value t154122 = K_70710; ({ const Value t154123[] = {add(get(q2_70711, NM(77), SITE(103729)), Value(6.1)), add(get(q2_70711, NM(133), SITE(103730)), Value(0.1)), ({ Obj* t154124 = object(4); copyInto(t154124, ({ const Value t154125 = K_70710; ({ const Value t154126[] = {add(get(q2_70711, NM(135), SITE(103731)), Value(9.0))}; invoke(t154125, NM(368), SITE(103732), t154126, uint32_t(1)); }); })); t154124->put(NM(86), TX(8057)); t154124->put(NM(92), TX(7920)); t154124->put(NM(136), Value((num(get(K_70710, NM(148), SITE(103733))) * 3.0))); Value{t154124}; })}; invoke(t154122, NM(151), SITE(103734), t154123, uint32_t(3)); }); });
return undefined;
}
// domes 73655
Value w11500(const Call& c) { Globals& G = *now_; (void)c;     Value K_71043 = c[0]; Value i_71044 = c[1]; Value T5_71045 = c[2]; 
Value P15_71046 = ({ const Value t155129[] = {K_71043, i_71044, T5_71045}; call(G.at6_2370, undefined, t155129, uint32_t(3)); }); double n3_71047 = (3.0 + double(i32((num(({ const Value t155130 = T5_71045; ({ const Value t155131[] = {Value(1.0)}; invoke(t155130, NM(152), SITE(104409), t155131, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double k_71048 = 1.5;
{ double e_71049 = 0.0;
for (; (e_71049 < n3_71047); (e_71049 = (e_71049 + 1.0))) {
{
double x_71050 = ({ double t155135 = ((e_71049 - (n3_71047 / 2.0)) * 34.0); (t155135 + (10.0 * num(({ const Value t155133 = T5_71045; ({ const Value t155134[] = {Value((e_71049 + 4.0))}; invoke(t155133, NM(152), SITE(104410), t155134, uint32_t(1)); }); })))); }); double R4_71051 = ((6.0 + (5.0 * num(({ const Value t155136 = T5_71045; ({ const Value t155137[] = {Value((e_71049 + 9.0))}; invoke(t155136, NM(152), SITE(104411), t155137, uint32_t(1)); }); })))) * k_71048); Value l_71052 = Value(array());
{ double q2_71053 = 0.0;
for (; (q2_71053 <= 10.0); (q2_71053 = (q2_71053 + 1.0))) {
{
double a2_71054 = (M_PI * (1.0 - (q2_71053 / 10.0)));
(void)({ const Value t155139 = l_71052; ({ const Value t155140[] = {listed({Value((x_71050 + (std::cos(a2_71054) * R4_71051))), Value(((R4_71051 * 0.7) + (std::sin(a2_71054) * R4_71051)))})}; invoke(t155139, NM(2), SITE(104412), t155140, uint32_t(1)); }); });
}
} }
(void)({ const Value t155141 = P15_71046; ({ const Value t155142[] = {Value((x_71050 - (R4_71051 * 0.96))), Value((-4.0)), Value((R4_71051 * 1.92)), Value(((R4_71051 * 0.7) + 4.0)), ({ const Value t155143 = T5_71045; ({ const Value t155144[] = {listed({Value(204.0), Value(202.0), Value(194.0)})}; invoke(t155143, NM(255), SITE(104413), t155144, uint32_t(1)); }); }), Value(false)}; invoke(t155141, NM(107), SITE(104414), t155142, uint32_t(6)); }); });
(void)({ const Value t155145 = P15_71046; ({ const Value t155146[] = {l_71052, ({ const Value t155147 = T5_71045; ({ const Value t155148[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; invoke(t155147, NM(255), SITE(104415), t155148, uint32_t(1)); }); }), Value(false)}; invoke(t155145, NM(260), SITE(104416), t155146, uint32_t(3)); }); });
(void)({ const Value t155149 = P15_71046; ({ const Value t155150[] = {({ Arr* t155151 = array(4); t155151->push(listed({Value((x_71050 + (R4_71051 * 0.3))), Value((-4.0))})); t155151->push(listed({Value((x_71050 + (R4_71051 * 0.3))), Value((R4_71051 * 0.7))})); spread(t155151, ({ const Value t155152 = l_71052; ({ const Value t155153[] = {Value(function(w11501, "", 1, {Value(x_71050), Value(R4_71051)}, 2))}; invoke(t155152, NM(52), SITE(104417), t155153, uint32_t(1)); }); })); t155151->push(listed({Value((x_71050 + (R4_71051 * 0.96))), Value((-4.0))})); Value{t155151}; }), ({ const Value t155154[] = {K_71043}; call(G.SKIRT_2367, undefined, t155154, uint32_t(1)); }), Value(false)}; invoke(t155149, NM(260), SITE(104418), t155150, uint32_t(3)); }); });
(void)({ const Value t155155 = P15_71046; ({ const Value t155156[] = {listed({listed({listed({Value(x_71050), Value((R4_71051 * 0.75))}), listed({Value(x_71050), Value((R4_71051 * 1.7))})})}), ({ const Value t155157[] = {K_71043}; call(G.SKIRT_2367, undefined, t155157, uint32_t(1)); }), Value(0.8)}; invoke(t155155, NM(261), SITE(104419), t155156, uint32_t(3)); }); });
(void)({ const Value t155158[] = {K_71043, ({ const Value t155159 = get(K_71043, NM(186), SITE(104420)); ({ const Value t155160[] = {({ const Value t155161 = T5_71045; ({ const Value t155162[] = {Value((e_71049 + 30.0))}; invoke(t155161, NM(152), SITE(104421), t155162, uint32_t(1)); }); }), Value((-2.0)), Value((-4.0)), Value(1.5)}; invoke(t155159, NM(126), SITE(104422), t155160, uint32_t(4)); }); }), Value(function(w11502, "", 0, {P15_71046, Value(x_71050), Value(R4_71051), K_71043}, 2))}; call(G.show_2335, undefined, t155158, uint32_t(3)); });
}
} }
return undefined;
}
// function 74823
Value w11595(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_71525 = c.fn->held_()[0];   
{ double e_71528 = 0.0;
for (; (e_71528 < 6.0); (e_71528 = (e_71528 + 1.0))) {
(void)({ double t156632 = ((-1.4) + (e_71528 * 0.56)); Value t156633 = ((Jmod(e_71528, 3.0) == 2.0) ? G.ONION_2399 : ((e_71528 == 4.0) ? G.GREEN2_2401 : G.TOMATO_2398)); f2777(S37_71525, t156632, 0.68, 0.46, 0.32, t156633, 3.0, (e_71528 * 9.0)); });
} }
{ double e_71529 = 0.0;
for (; (e_71529 < 4.0); (e_71529 = (e_71529 + 1.0))) {
{
(void)({ double t156637 = ((-1.35) + (e_71529 * 0.72)); f2779(S37_71525, t156637, 0.0, 0.52, 0.36, ({ Value t156636 = G.PLASTIC_2390; element(t156636, Jmod(double(i32(num(({ double t156635 = e_71529; add(Value(t156635), get(S37_71525, NM(135), SITE(105408))); }))) & i32(7.0)), 6.0)); })); });
(void)({ double t156638 = ((-1.35) + (e_71529 * 0.72)); Value t156639 = (truthy(double(i32(e_71529) & i32(1.0))) ? G.TOMATO_2398 : listed({Value(232.0), Value(196.0), Value(92.0)})); f2777(S37_71525, t156638, 0.35, 0.46, 0.18, t156639, 3.0, ((e_71529 * 5.0) + 3.0)); });
}
} }
return undefined;
}
// function 74949
Value w11615(const Call& c) { (void)c;   const Value K_71592 = c.fn->held_()[0]; const Value S37_71589 = c.fn->held_()[1]; const Value P15_71590 = c.fn->held_()[2]; const Value mat5_71591 = c.fn->held_()[3];   
(void)({ const Value t156811 = K_71592; ({ const Value t156812[] = {made(SHAPE(1629), {Value((num(get(S37_71589, NM(108), SITE(105511))) - 0.2)), get(S37_71589, NM(133), SITE(105512)), Value(double(i32(num(get(S37_71589, NM(135), SITE(105513)))) & i32(4095.0))), get(S37_71589, NM(152), SITE(105514))}), TX(739), made(SHAPE(1296), {Value(4.0), Value(4.4)})}; invoke(t156811, NM(1473), SITE(105515), t156812, uint32_t(3)); }); });
(void)f2777(S37_71589, (-1.5), 0.0, 1.1, 0.3, listed({Value(112.0), Value(148.0), Value(72.0)}), 5.0, MISSING);
(void)({ const Value t156813 = P15_71590; ({ const Value t156814[] = {listed({listed({Value(1.5), Value(0.0)}), listed({Value(1.4), Value(0.24)}), listed({Value(2.7), Value(0.24)}), listed({Value(2.6), Value(0.0)})}), ({ const Value t156815[] = {listed({Value(120.0), Value(132.0), Value(138.0)})}; call(mat5_71591, undefined, t156815, uint32_t(1)); })}; invoke(t156813, NM(260), SITE(105516), t156814, uint32_t(2)); }); });
(void)({ const Value t156816 = P15_71590; ({ const Value t156817[] = {Value(1.5), Value(0.2), Value(1.1), Value(0.04), ({ const Value t156818 = K_71592; ({ const Value t156819[] = {({ const Value t156820 = K_71592; ({ const Value t156821[] = {get(get(K_71592, NM(186), SITE(105517)), NM(289), SITE(105518)), get(get(K_71592, NM(186), SITE(105519)), NM(13), SITE(105520)), Value(0.4)}; invoke(t156820, NM(249), SITE(105521), t156821, uint32_t(3)); }); })}; invoke(t156818, NM(248), SITE(105522), t156819, uint32_t(1)); }); }), Value(false)}; invoke(t156816, NM(107), SITE(105523), t156817, uint32_t(6)); }); });
(void)({ const Value t156822 = K_71592; ({ const Value t156823[] = {add(get(S37_71589, NM(108), SITE(105524)), Value(3.0)), Value((num(get(S37_71589, NM(133), SITE(105525))) - 0.4)), ({ Obj* t156824 = object(5); copyInto(t156824, ({ const Value t156825 = K_71592; ({ const Value t156826[] = {Value(double(i32(num(get(S37_71589, NM(135), SITE(105526)))) & i32(1023.0)))}; invoke(t156825, NM(368), SITE(105527), t156826, uint32_t(1)); }); })); t156824->put(NM(57), TX(990)); t156824->put(NM(139), Value((-1.0))); t156824->put(NM(98), Value(2.0)); t156824->put(NM(99), TX(2024)); Value{t156824}; })}; invoke(t156822, NM(151), SITE(105528), t156823, uint32_t(3)); }); });
return undefined;
}
// coconuts 75069
Value w11632(const Call& c) { Globals& G = *now_; (void)c;     Value S37_71647 = c[0]; 
const Value t157018 = S37_71647; needObject(t157018); Value P15_71648 = get(t157018, NM(663), SITE(105636)); Value mat5_71649 = get(t157018, NM(255), SITE(105637)); Value K_71650 = get(t157018, NM(1016), SITE(105638));
(void)({ const Value t157019[] = {S37_71647, Value((-0.5)), ({ const Value t157020 = S37_71647; ({ const Value t157021[] = {G.CLOTHS_2391, Value(2.0)}; invoke(t157020, NM(946), SITE(105639), t157021, uint32_t(2)); }); })}; call(G.sunshade_6604, undefined, t157019, uint32_t(3)); });
(void)({ const Value t157022 = P15_71648; ({ const Value t157023[] = {Value(0.2), Value(0.5), Value(1.8), Value(0.5), ({ const Value t157024[] = {listed({Value(64.0), Value(118.0), Value(140.0)})}; call(mat5_71649, undefined, t157024, uint32_t(1)); })}; invoke(t157022, NM(107), SITE(105640), t157023, uint32_t(5)); }); });
(void)({ const Value t157025 = P15_71648; ({ const Value t157026[] = {Value(0.6), Value(0.3), Value(0.3), ({ const Value t157027[] = {listed({Value(60.0), Value(58.0), Value(60.0)})}; call(mat5_71649, undefined, t157027, uint32_t(1)); })}; invoke(t157025, NM(246), SITE(105641), t157026, uint32_t(4)); }); });
(void)({ const Value t157028 = P15_71648; ({ const Value t157029[] = {Value(1.6), Value(0.3), Value(0.3), ({ const Value t157030[] = {listed({Value(60.0), Value(58.0), Value(60.0)})}; call(mat5_71649, undefined, t157030, uint32_t(1)); })}; invoke(t157028, NM(246), SITE(105642), t157029, uint32_t(4)); }); });
(void)({ const Value t157031 = S37_71647; ({ const Value t157032[] = {Value(function(w11633, "", 0, {S37_71647}, 2))}; invoke(t157031, NM(1064), SITE(105643), t157032, uint32_t(1)); }); });
(void)({ const Value t157033[] = {S37_71647, listed({Value(0.0)})}; call(G.buyers_2406, undefined, t157033, uint32_t(2)); });
(void)({ K_71650; undefined; });
return undefined;
}
// function 75139
Value w11641(const Call& c) { (void)c;   const Value P15_71673 = c.fn->held_()[0]; const Value mat5_71674 = c.fn->held_()[1]; const Value S37_71672 = c.fn->held_()[2];   
(void)({ const Value t157131 = P15_71673; ({ const Value t157132[] = {listed({listed({Value(0.9), Value(0.0)}), listed({Value(1.0), Value(0.7)}), listed({Value(2.6), Value(0.74)}), listed({Value(2.7), Value(0.0)})}), ({ const Value t157133[] = {listed({Value(206.0), Value(172.0), Value(110.0)})}; call(mat5_71674, undefined, t157133, uint32_t(1)); })}; invoke(t157131, NM(260), SITE(105698), t157132, uint32_t(2)); }); });
if (truthy(get(S37_71672, NM(30), SITE(105699)))) {
(void)({ const Value t157134 = P15_71673; ({ const Value t157135[] = {listed({listed({listed({Value(0.95), Value(0.35)}), listed({Value(2.65), Value(0.37)})}), listed({listed({Value(1.4), Value(0.0)}), listed({Value(1.45), Value(0.72)})}), listed({listed({Value(2.1), Value(0.0)}), listed({Value(2.15), Value(0.73)})})}), ({ const Value t157136[] = {listed({Value(170.0), Value(82.0), Value(58.0)})}; call(mat5_71674, undefined, t157136, uint32_t(1)); }), Value(1.1)}; invoke(t157134, NM(261), SITE(105700), t157135, uint32_t(3)); }); });
}
return undefined;
}
// mid3 75662
Value w11704(const Call& c) { (void)c;     Value f3_72012 = c[0]; 
return Value(function(w11705, "", 1, {f3_72012}, 2));
}
// tinhouses 76688
Value w11757(const Call& c) { Globals& G = *now_; (void)c;     Value K_72314 = c[0]; Value i_72315 = c[1]; Value T5_72316 = c[2]; 
const Value t158662 = T5_72316; needObject(t158662); Value r_72317 = get(t158662, NM(152), SITE(106571)); Value sea_72318 = get(({ Value t158665 = get(K_72314, NM(389), SITE(106572)); element(t158665, get(({ const Value t158663 = get(K_72314, NM(144), SITE(106573)); ({ const Value t158664[] = {get(i_72315, NM(77), SITE(106574)), Value(12.0)}; invoke(t158663, NM(53), SITE(106575), t158664, uint32_t(2)); }); }), NM(393), SITE(106576))); }), NM(477), SITE(106577)); Value lev_72319 = (less(({ Value t158667; t158667 = ({ const Value t158671 = get(({ Value t158670 = get(K_72314, NM(389), SITE(106578)); element(t158670, get(({ const Value t158668 = get(K_72314, NM(144), SITE(106579)); ({ const Value t158669[] = {get(i_72315, NM(77), SITE(106580)), Value(12.0)}; invoke(t158668, NM(53), SITE(106581), t158669, uint32_t(2)); }); }), NM(393), SITE(106582))); }), NM(437), SITE(106583)); if (t158671.none()) goto L158666; get(t158671, NM(438), SITE(106584)); }); L158666: t158667; }), Value(1.0), 1) ? Value(3.0) : null); Value B13_72320 = (truthy(({ const Value t158673 = lev_72319; !truthy(t158673) ? t158673 : Value(less(get(i_72315, NM(133), SITE(106588)), Value(150.0), 1)); })) ? Value((num(({ const Value t158672[] = {get(K_72314, NM(144), SITE(106585)), get(i_72315, NM(77), SITE(106586))}; call(G.far2_505, undefined, t158672, uint32_t(2)); })) - 5.0)) : get(i_72315, NM(133), SITE(106587))); Value y_72321 = (!equal(B13_72320, get(i_72315, NM(133), SITE(106591))) ? ({ const Value t158674 = K_72314; ({ const Value t158675[] = {lev_72319, B13_72320}; invoke(t158674, NM(312), SITE(106589), t158675, uint32_t(2)); }); }) : get(T5_72316, NM(8), SITE(106590))); Value P15_72322 = ({ const Value t158676[] = {K_72314, (!equal(B13_72320, get(i_72315, NM(133), SITE(106595))) ? ({ const Value t158677 = K_72314; ({ const Value t158678[] = {get(i_72315, NM(77), SITE(106592)), B13_72320}; invoke(t158677, NM(311), SITE(106593), t158678, uint32_t(2)); }); }) : get(T5_72316, NM(108), SITE(106594))), y_72321, Value(({ Value t158679 = get(K_72314, NM(196), SITE(106596)); (num(t158679) / num(add(B13_72320, get(K_72314, NM(300), SITE(106597))))); })), get(T5_72316, NM(48), SITE(106598))}; call(G.pen5_2427, undefined, t158676, uint32_t(5)); }); double n3_72323 = (5.0 + double(i32((num(({ const Value t158680[] = {Value(1.0)}; call(r_72317, undefined, t158680, uint32_t(1)); })) * 3.0)) | i32(0.0))); const Value t158681 = K_72314; needObject(t158681); Value c2_72324 = get(t158681, NM(154), SITE(106599));
(void)({ const double t158682 = 0.9; set(c2_72324, NM(177), Value(t158682), SITE(106600)); t158682; });
double a2_72325 = ((-n3_72323) * 4.6);
(void)({ const Value t158683[] = {K_72314, P15_72322, Value((a2_72325 - 3.0)), Value(12.0), Value(4.0), ({ const Value t158684 = T5_72316; ({ const Value t158685[] = {listed({Value(85.0), Value(102.0), Value(64.0)})}; invoke(t158684, NM(255), SITE(106601), t158685, uint32_t(1)); }); })}; call(G.plant4_2476, undefined, t158683, uint32_t(6)); });
(void)({ const Value t158686[] = {K_72314, P15_72322, Value((a2_72325 + (n3_72323 * 5.0))), Value(14.0), Value(6.0), ({ const Value t158687 = T5_72316; ({ const Value t158688[] = {listed({Value(91.0), Value(108.0), Value(67.0)})}; invoke(t158687, NM(255), SITE(106602), t158688, uint32_t(1)); }); })}; call(G.plant4_2476, undefined, t158686, uint32_t(6)); });
{ Box* j_72326 = box(Value(0.0));
for (bool t158689 = false;; t158689 = true) { if (t158689) { j_72326 = box(j_72326->v); (j_72326->v = Value((num(j_72326->v) + 1.0)));
 } if (!less(j_72326->v, Value(n3_72323), 0)) break;
{
double w_72327 = (5.4 + (2.6 * num(({ const Value t158690[] = {add(Value(10.0), j_72326->v)}; call(r_72317, undefined, t158690, uint32_t(1)); })))); double up6_72328 = (2.5 + (0.5 * num(({ const Value t158691[] = {add(Value(16.0), j_72326->v)}; call(r_72317, undefined, t158691, uint32_t(1)); }))));
if (less(({ const Value t158692[] = {add(Value(80.0), j_72326->v)}; call(r_72317, undefined, t158692, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t158693[] = {K_72314, P15_72322, Value((a2_72325 + (w_72327 * 0.5))), Value((11.0 + (4.0 * num(({ const Value t158694[] = {add(Value(84.0), j_72326->v)}; call(r_72317, undefined, t158694, uint32_t(1)); }))))), add(Value(2.0), j_72326->v), ({ const Value t158695 = T5_72316; ({ const Value t158696[] = {listed({Value(83.0), Value(100.0), Value(62.0)})}; invoke(t158695, NM(255), SITE(106603), t158696, uint32_t(1)); }); })}; call(G.plant4_2476, undefined, t158693, uint32_t(6)); });
}
(void)({ double t158699 = a2_72325; Value t158700 = ({ const Value t158697 = Value(function(w11758, "", 1, {Value(reinterpret_cast<uint64_t>(j_72326), 0)}, 2)); ({ const Value t158698[] = {r_72317}; call(t158697, undefined, t158698, uint32_t(1)); }); }); Value t158701 = get(T5_72316, NM(255), SITE(106604)); f2870(K_72314, P15_72322, t158699, w_72327, up6_72328, t158700, 30.0, t158701, made(SHAPE(578), {Value(0.6)})); });
if (truthy(({ const Value t158703 = lev_72319; !truthy(t158703) ? t158703 : Value(less(({ const Value t158702[] = {add(Value(60.0), j_72326->v)}; call(r_72317, undefined, t158702, uint32_t(1)); }), Value(0.5), 0)); }))) {
(void)({ const Value t158704[] = {K_72314, P15_72322, Value((a2_72325 + (w_72327 * 0.5))), Value(4.4), ({ const Value t158705 = T5_72316; ({ const Value t158706[] = {listed({Value(92.0), Value(72.0), Value(58.0)})}; invoke(t158705, NM(255), SITE(106605), t158706, uint32_t(1)); }); })}; call(G.boat_2478, undefined, t158704, uint32_t(5)); });
}
(void)(a2_72325 = ({ double t158708 = a2_72325; (t158708 + ((w_72327 + 1.0) + (1.6 * num(({ const Value t158707[] = {add(Value(70.0), j_72326->v)}; call(r_72317, undefined, t158707, uint32_t(1)); }))))); }));
}
} }
if (truthy(lev_72319)) {
(void)({ const Value t158709[] = {K_72314, ({ const Value t158710 = P15_72322; ({ const Value t158711[] = {Value((((-n3_72323) * 4.6) + (n3_72323 * 4.0)))}; invoke(t158710, NM(108), SITE(106606), t158711, uint32_t(1)); }); }), add(y_72321, Value(1.0)), Value(((n3_72323 * 8.4) * num(get(P15_72322, NM(250), SITE(106607))))), Value((2.0 * num(get(P15_72322, NM(250), SITE(106608))))), Value(0.22)}; call(G.mirrorOf_2479, undefined, t158709, uint32_t(6)); });
}
if (less(get(get(K_72314, NM(186), SITE(106609)), NM(218), SITE(106610)), Value(0.01), 1)) {
{
Value l_72332 = Value(array());
{ double j_72333 = 0.0;
for (; (j_72333 < n3_72323); (j_72333 = (j_72333 + 1.0))) {
(void)({ const Value t158713 = l_72332; ({ const Value t158714[] = {listed({Value(((((-n3_72323) * 4.6) + 3.0) + (j_72333 * 8.0))), Value(4.2)})}; invoke(t158713, NM(2), SITE(106611), t158714, uint32_t(1)); }); });
} }
(void)({ const Value t158715[] = {K_72314, P15_72322, l_72332, G.KEROSENE_2468, Value(0.9), Value(2.6)}; call(G.lampRow_2482, undefined, t158715, uint32_t(6)); });
(void)({ const Value t158718 = ({ const Value t158716 = K_72314; ({ const Value t158717[] = {G.KEROSENE_2468, Value((0.2 * num(get(get(K_72314, NM(186), SITE(106612)), NM(218), SITE(106613)))))}; invoke(t158716, NM(248), SITE(106614), t158717, uint32_t(2)); }); }); set(c2_72324, NM(25), t158718, SITE(106615)); t158718; });
for (Walk t158719(l_72332); t158719.next();) { const Value t158720 = listOf(t158719.now()); Value x_72334 = element(t158720, 0.0);
(void)({ const Value t158721 = c2_72324; ({ const Value t158722[] = {Value((num(({ const Value t158723 = P15_72322; ({ const Value t158724[] = {x_72334}; invoke(t158723, NM(108), SITE(106616), t158724, uint32_t(1)); }); })) - 0.6)), add(y_72321, Value(2.0)), Value(1.2), Value(7.0)}; invoke(t158721, NM(44), SITE(106617), t158722, uint32_t(4)); }); });
}
}
}
(void)({ sea_72318; undefined; });
return undefined;
}
// junk 76823
Value w11765(const Call& c) { Globals& G = *now_; (void)c;     Value K_72421 = c[0]; Value i_72422 = c[1]; Value T5_72423 = c[2]; 
const Value t158998 = T5_72423; needObject(t158998); Value r_72424 = get(t158998, NM(152), SITE(106807)); const Value t158999 = K_72421; needObject(t158999); Value c2_72425 = get(t158999, NM(154), SITE(106808)); Value css12_72426 = get(t158999, NM(248), SITE(106809)); Value L3_72427 = get(t158999, NM(186), SITE(106810)); const Value t159003 = listOf(({ const Value t159000[] = {({ Value t159002 = get(K_72421, NM(148), SITE(106811)); add(t159002, Value((400.0 * num(({ const Value t159001[] = {Value(1.0)}; call(r_72424, undefined, t159001, uint32_t(1)); }))))); }), Value(1.2), Value(115.0), Value(14.0)}; call(G.lap_2225, undefined, t159000, uint32_t(4)); })); Value u_72428 = element(t159003, 0.0); Value off3_72429 = element(t159003, 1.0); Value turned3_72430 = element(t159003, 2.0); Value y_72431 = ({ const Value t159004 = K_72421; ({ const Value t159005[] = {Value(0.0), add(get(i_72422, NM(133), SITE(106812)), off3_72429)}; invoke(t159004, NM(312), SITE(106813), t159005, uint32_t(2)); }); }); Value x_72432 = ({ const Value t159006 = K_72421; ({ const Value t159007[] = {add(get(i_72422, NM(77), SITE(106814)), u_72428), add(get(i_72422, NM(133), SITE(106815)), off3_72429)}; invoke(t159006, NM(311), SITE(106816), t159007, uint32_t(2)); }); }); double m3_72433 = Jmax((({ Value t159009 = get(K_72421, NM(196), SITE(106817)); (num(t159009) / num(({ Value t159008 = add(get(i_72422, NM(133), SITE(106818)), off3_72429); add(t159008, get(K_72421, NM(300), SITE(106819))); }))); }) * 1.25), 0.5); Value P15_72434 = ({ const Value t159010[] = {K_72421, x_72432, y_72431, Value(m3_72433), get(T5_72423, NM(48), SITE(106820)), ({ const Value t159011[] = {turned3_72430, Value(0.3)}; call(G.broad_2227, undefined, t159011, uint32_t(2)); })}; call(G.pen5_2427, undefined, t159010, uint32_t(6)); });
(void)({ const double t159012 = 0.9; set(c2_72425, NM(177), Value(t159012), SITE(106821)); t159012; });
(void)({ const Value t159013[] = {K_72421, x_72432, y_72431, Value((27.0 * m3_72433)), Value((3.0 * m3_72433)), Value(0.3)}; call(G.mirrorOf_2479, undefined, t159013, uint32_t(6)); });
(void)({ const Value t159014 = P15_72434; ({ const Value t159015[] = {listed({listed({Value((-15.0)), Value(5.6)}), listed({Value((-14.0)), Value(0.4), Value((-11.0)), Value((-0.2))}), listed({Value(9.0), Value((-0.2))}), listed({Value(13.0), Value(0.6), Value(16.0), Value(5.0)}), listed({Value(11.0), Value(3.4)}), listed({Value((-9.0)), Value(3.2)}), listed({Value((-10.0)), Value(5.0)})}), ({ const Value t159016 = T5_72423; ({ const Value t159017[] = {listed({Value(106.0), Value(72.0), Value(52.0)})}; invoke(t159016, NM(255), SITE(106822), t159017, uint32_t(1)); }); })}; invoke(t159014, NM(501), SITE(106823), t159015, uint32_t(2)); }); });
(void)({ const Value t159018 = P15_72434; ({ const Value t159019[] = {Value((-9.4)), Value(3.2), Value(17.0), Value(2.3), ({ const Value t159020 = T5_72423; ({ const Value t159021[] = {listed({Value(150.0), Value(112.0), Value(78.0)})}; invoke(t159020, NM(255), SITE(106824), t159021, uint32_t(1)); }); })}; invoke(t159018, NM(107), SITE(106825), t159019, uint32_t(5)); }); });
if ((m3_72433 > 0.8)) {
{ double e_72440 = 0.0;
for (; (e_72440 < 7.0); (e_72440 = (e_72440 + 1.0))) {
(void)({ const Value t159023 = P15_72434; ({ const Value t159024[] = {Value(((-8.4) + (e_72440 * 2.3))), Value(3.9), Value(1.1), Value(0.9), ({ const Value t159025[] = {K_72421, ({ const Value t159026[] = {Value((10.0 + e_72440))}; call(r_72424, undefined, t159026, uint32_t(1)); })}; call(G.pane3_2426, undefined, t159025, uint32_t(2)); }), Value(false)}; invoke(t159023, NM(107), SITE(106826), t159024, uint32_t(6)); }); });
} }
}
(void)f11766((-7.0), 14.0, 6.5, P15_72434, T5_72423, m3_72433, css12_72426);
(void)f11766(0.6, 19.0, 8.6, P15_72434, T5_72423, m3_72433, css12_72426);
(void)f11766(8.8, 13.0, 6.0, P15_72434, T5_72423, m3_72433, css12_72426);
if (less(get(L3_72427, NM(218), SITE(106827)), Value(0.01), 1)) {
{
(void)({ const Value t159027[] = {K_72421, P15_72434, ({ const Value t159028 = listed({Value((-10.0)), Value((-6.0)), Value((-2.0)), Value(2.0), Value(6.0), Value(10.0)}); ({ const Value t159029[] = {Value(function(w11768, "", 1, {}, 2))}; invoke(t159028, NM(16), SITE(106828), t159029, uint32_t(1)); }); }), G.WARM14_2418, Value(1.0), Value(1.4)}; call(G.lampRow_2482, undefined, t159027, uint32_t(6)); });
(void)({ const Value t159031 = ({ const Value t159030[] = {G.WARM14_2418, Value((0.2 * num(get(L3_72427, NM(218), SITE(106829)))))}; call(css12_72426, undefined, t159030, uint32_t(2)); }); set(c2_72425, NM(25), t159031, SITE(106830)); t159031; });
for (Walk t159032(listed({Value((-8.0)), Value((-3.0)), Value(2.0), Value(7.0)})); t159032.next();) { Value a2_72442 = t159032.now();
(void)({ const Value t159033 = c2_72425; ({ const Value t159034[] = {({ const Value t159035 = P15_72434; ({ const Value t159036[] = {a2_72442}; invoke(t159035, NM(108), SITE(106831), t159036, uint32_t(1)); }); }), add(y_72431, Value(1.0)), Value(1.3), Value(7.0)}; invoke(t159033, NM(44), SITE(106832), t159034, uint32_t(4)); }); });
}
}
}
return undefined;
}
// stall 77101
Value w11790(const Call& c) { Globals& G = *now_; (void)c;     Value K_72628 = c[0]; Value q2_72629 = c[1]; Value T5_72630 = c[2]; 
const Value t159649 = T5_72630; needObject(t159649); Value r_72631 = get(t159649, NM(152), SITE(107213)); Value m3_72632 = get(t159649, NM(250), SITE(107214)); Value P15_72633 = ({ const Value t159650[] = {K_72628, get(T5_72630, NM(7), SITE(107215)), get(T5_72630, NM(8), SITE(107216)), m3_72632, get(T5_72630, NM(254), SITE(107217))}; call(G.pen5_2427, undefined, t159650, uint32_t(5)); }); Value f3_72634 = get(T5_72630, NM(176), SITE(107218)); const Value t159651 = K_72628; needObject(t159651); Value L3_72635 = get(t159651, NM(186), SITE(107219)); Value blue2_72636 = (less(({ const Value t159652[] = {Value(1.0)}; call(r_72631, undefined, t159652, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(70.0), Value(122.0), Value(160.0)}) : listed({Value(196.0), Value(92.0), Value(66.0)}));
(void)({ const Value t159653 = T5_72630; ({ const Value t159654[] = {get(T5_72630, NM(7), SITE(107220)), get(T5_72630, NM(8), SITE(107221)), Value(2.0)}; invoke(t159653, NM(330), SITE(107222), t159654, uint32_t(3)); }); });
(void)({ const double t159655 = 0.9; set(get(K_72628, NM(154), SITE(107223)), NM(177), Value(t159655), SITE(107224)); t159655; });
(void)({ const Value t159656 = P15_72633; ({ const Value t159657[] = {listed({listed({listed({Value((-1.9)), Value(0.0)}), listed({Value((-1.9)), Value(2.3)})}), listed({listed({Value(1.9), Value(0.0)}), listed({Value(1.9), Value(2.45)})})}), ({ const Value t159658[] = {listed({Value(150.0), Value(126.0), Value(92.0)})}; call(f3_72634, undefined, t159658, uint32_t(1)); }), Value(Jmax(1.0, (0.07 * num(m3_72632))))}; invoke(t159656, NM(261), SITE(107225), t159657, uint32_t(3)); }); });
(void)({ const Value t159659[] = {K_72628, P15_72633, Value((-2.2)), Value(4.4), Value(2.3), ({ const Value t159660[] = {blue2_72636}; call(f3_72634, undefined, t159660, uint32_t(1)); })}; call(G.tarp2_2486, undefined, t159659, uint32_t(6)); });
(void)({ const Value t159661 = K_72628; ({ const Value t159662[] = {add(get(q2_72629, NM(77), SITE(107226)), Value(0.4)), add(get(q2_72629, NM(133), SITE(107227)), Value(0.4)), ({ Obj* t159663 = object(3); copyInto(t159663, ({ const Value t159664 = K_72628; ({ const Value t159665[] = {get(q2_72629, NM(135), SITE(107228))}; invoke(t159664, NM(368), SITE(107229), t159665, uint32_t(1)); }); })); t159663->put(NM(138), TX(65)); t159663->put(NM(139), Value((-1.0))); Value{t159663}; })}; invoke(t159661, NM(151), SITE(107230), t159662, uint32_t(3)); }); });
if (equal(({ const Value t159666[] = {get(K_72628, NM(144), SITE(107231)), get(q2_72629, NM(77), SITE(107232))}; call(G.peopleAt_302, undefined, t159666, uint32_t(2)); }), TX(874))) {
(void)({ const Value t159667[] = {K_72628, ({ const Value t159668 = K_72628; ({ const Value t159669[] = {add(get(q2_72629, NM(77), SITE(107233)), Value(0.4)), add(get(q2_72629, NM(133), SITE(107234)), Value(0.4))}; invoke(t159668, NM(311), SITE(107235), t159669, uint32_t(2)); }); }), get(T5_72630, NM(8), SITE(107236)), m3_72632, Value(1.74), Value(0.27)}; call(G.cone4_2472, undefined, t159667, uint32_t(6)); });
}
(void)({ const Value t159670 = P15_72633; ({ const Value t159671[] = {Value((-1.7)), Value(0.0), Value(3.4), Value(0.75), ({ const Value t159672[] = {listed({Value(140.0), Value(108.0), Value(78.0)})}; call(f3_72634, undefined, t159672, uint32_t(1)); })}; invoke(t159670, NM(107), SITE(107237), t159671, uint32_t(5)); }); });
{ double j_72637 = 0.0;
for (; (j_72637 < 4.0); (j_72637 = (j_72637 + 1.0))) {
for (Walk t159674(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.18), Value(0.0)}), listed({Value(0.36), Value(0.0)}), listed({Value(0.09), Value(0.15)}), listed({Value(0.27), Value(0.15)}), listed({Value(0.18), Value(0.3)})})); t159674.next();) { const Value t159675 = listOf(t159674.now()); Value a2_72638 = element(t159675, 0.0); Value b_72639 = element(t159675, 1.0);
(void)({ const Value t159676 = P15_72633; ({ const Value t159677[] = {add(Value(((-1.55) + (j_72637 * 0.8))), a2_72638), add(Value(0.84), b_72639), Value(0.1), ({ const Value t159678[] = {({ Value t159680 = G.FRUIT3_2484; element(t159680, Jmod(num(({ double t159679 = j_72637; add(Value(t159679), get(q2_72629, NM(135), SITE(107238))); })), 5.0)); })}; call(f3_72634, undefined, t159678, uint32_t(1)); }), Value(less(m3_72632, Value(14.0), 1))}; invoke(t159676, NM(246), SITE(107239), t159677, uint32_t(5)); }); });
}
} }
if (less(({ const Value t159681[] = {Value(2.0)}; call(r_72631, undefined, t159681, uint32_t(1)); }), Value(0.6), 0)) {
{ double e_72640 = 0.0;
for (; (e_72640 < 5.0); (e_72640 = (e_72640 + 1.0))) {
(void)({ const Value t159683 = P15_72633; ({ const Value t159684[] = {Value(((-2.7) + (e_72640 * 0.2))), Value((0.16 + (double(i32(e_72640) & i32(1.0)) * 0.2))), Value(0.15), ({ const Value t159685[] = {listed({Value(126.0), Value(148.0), Value(95.0)})}; call(f3_72634, undefined, t159685, uint32_t(1)); }), Value(less(m3_72632, Value(14.0), 1))}; invoke(t159683, NM(246), SITE(107240), t159684, uint32_t(5)); }); });
} }
}
if (less(get(L3_72635, NM(218), SITE(107241)), Value(0.01), 1)) {
(void)({ const Value t159686[] = {K_72628, P15_72633, listed({listed({Value((-0.6)), Value(2.0)}), listed({Value(0.9), Value(2.05)})}), G.WARM14_2418, Value(1.0), Value(1.8)}; call(G.lampRow_2482, undefined, t159686, uint32_t(6)); });
}
if (less(({ const Value t159687[] = {Value(3.0)}; call(r_72631, undefined, t159687, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t159688[] = {K_72628, add(get(q2_72629, NM(77), SITE(107242)), Value(3.6)), get(q2_72629, NM(133), SITE(107243)), get(q2_72629, NM(135), SITE(107244))}; call(G.scoot_2489, undefined, t159688, uint32_t(4)); });
}
return undefined;
}
// buffalo 77283
Value w11803(const Call& c) { Globals& G = *now_; (void)c;     Value K_72770 = c[0]; Value q2_72771 = c[1]; Value T5_72772 = c[2]; 
const Value t160059 = T5_72772; needObject(t160059); Value r_72773 = get(t160059, NM(152), SITE(107511)); double n3_72774 = (1.0 + double(i32((num(({ const Value t160060[] = {Value(1.0)}; call(r_72773, undefined, t160060, uint32_t(1)); })) * 4.0)) | i32(0.0)));
{ double j_72775 = 0.0;
for (; (j_72775 < 3.0); (j_72775 = (j_72775 + 1.0))) {
if (less(({ const Value t160062[] = {Value((12.0 + j_72775))}; call(r_72773, undefined, t160062, uint32_t(1)); }), Value(0.75), 0)) {
(void)({ const Value t160063 = K_72770; ({ const Value t160064[] = {TX(8134), ({ double t160067 = ({ double t160065 = (num(get(q2_72771, NM(77), SITE(107512))) - 6.0); (t160065 + (j_72775 * 4.0)); }); add(Value(t160067), ({ const Value t160066[] = {Value((15.0 + j_72775))}; call(r_72773, undefined, t160066, uint32_t(1)); })); }), add(get(q2_72771, NM(133), SITE(107513)), Value(1.0)), made(SHAPE(1670), {Value((truthy(double(i32(j_72775) & i32(1.0))) ? 1.0 : (-1.0))), TX(8135)})}; invoke(t160063, NM(973), SITE(107514), t160064, uint32_t(4)); }); });
}
} }
{ double j_72776 = 0.0;
for (; (j_72776 < n3_72774); (j_72776 = (j_72776 + 1.0))) {
{
Value X_72777 = ({ Value t160071 = ({ Value t160069 = get(q2_72771, NM(77), SITE(107515)); add(t160069, Value(((j_72776 - (n3_72774 / 2.0)) * 4.4))); }); add(t160071, Value((2.0 * num(({ const Value t160070[] = {Value((3.0 + j_72776))}; call(r_72773, undefined, t160070, uint32_t(1)); }))))); }); double dir_72778 = (less(({ const Value t160072[] = {Value((6.0 + j_72776))}; call(r_72773, undefined, t160072, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t160073 = K_72770; ({ const Value t160074[] = {TX(1161), X_72777, get(q2_72771, NM(133), SITE(107516)), made(SHAPE(1821), {Value(dir_72778), ({ const Value t160075[] = {Value(std::sin(({ double t160078 = ({ double t160076 = (num(get(K_72770, NM(148), SITE(107517))) * 0.13); (t160076 + (j_72776 * 2.0)); }); (t160078 + (num(({ const Value t160077[] = {Value(2.0)}; call(r_72773, undefined, t160077, uint32_t(1)); })) * 6.0)); }))), Value((-0.4)), Value(0.2)}; call(G.ease_227, undefined, t160075, uint32_t(3)); }), ((Jmod(j_72776, 3.0) == 2.0) ? TX(8136) : TX(7535)), Value(({ double t160079 = (num(get(K_72770, NM(148), SITE(107518))) * 1.4); (t160079 + j_72776); })), TX(8137)})}; invoke(t160073, NM(973), SITE(107519), t160074, uint32_t(4)); }); });
if ((!truthy(j_72776) && less(({ const Value t160080[] = {Value(9.0)}; call(r_72773, undefined, t160080, uint32_t(1)); }), Value(0.55), 0))) {
{
const Value t160082 = listOf(({ const Value t160081[] = {K_72770, X_72777, get(q2_72771, NM(133), SITE(107520))}; call(G.foot4_2473, undefined, t160081, uint32_t(3)); })); Value x_72779 = element(t160082, 0.0); Value y_72780 = element(t160082, 1.0); Value m3_72781 = element(t160082, 2.0); Value P15_72782 = ({ const Value t160083[] = {K_72770, x_72779, y_72780, m3_72781, get(T5_72772, NM(254), SITE(107521)), Value(dir_72778)}; call(G.pen5_2427, undefined, t160083, uint32_t(6)); });
if (less(m3_72781, Value(3.0), 1)) {
{
(void)({ const Value t160084 = P15_72782; ({ const Value t160085[] = {listed({listed({listed({Value((-0.2)), Value(1.5)}), listed({Value(0.1), Value(1.3)}), listed({Value(0.04), Value(0.95)})}), listed({listed({Value((-0.24)), Value(1.5)}), listed({Value(0.16), Value(1.36)}), listed({Value(0.18), Value(1.0)})})}), ({ const Value t160086 = T5_72772; ({ const Value t160087[] = {listed({Value(74.0), Value(92.0), Value(128.0)})}; invoke(t160086, NM(176), SITE(107522), t160087, uint32_t(1)); }); }), Value(Jmax(1.3, (0.12 * num(m3_72781))))}; invoke(t160084, NM(261), SITE(107523), t160085, uint32_t(3)); }); });
(void)({ const Value t160088 = P15_72782; ({ const Value t160089[] = {listed({listed({Value((-0.36)), Value(1.42)}), listed({Value((-0.3)), Value(1.95)}), listed({Value(0.02), Value(1.95)}), listed({Value(0.06), Value(1.42)})}), ({ const Value t160090 = T5_72772; ({ const Value t160091[] = {listed({Value(188.0), Value(84.0), Value(66.0)})}; invoke(t160090, NM(176), SITE(107524), t160091, uint32_t(1)); }); })}; invoke(t160088, NM(260), SITE(107525), t160089, uint32_t(2)); }); });
(void)({ const Value t160092 = P15_72782; ({ const Value t160093[] = {Value((-0.1)), Value(2.1), Value(0.13), ({ const Value t160094 = T5_72772; ({ const Value t160095[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; invoke(t160094, NM(176), SITE(107526), t160095, uint32_t(1)); }); })}; invoke(t160092, NM(246), SITE(107527), t160093, uint32_t(4)); }); });
(void)({ const Value t160096[] = {K_72770, ({ const Value t160097 = P15_72782; ({ const Value t160098[] = {Value((-0.1))}; invoke(t160097, NM(108), SITE(107528), t160098, uint32_t(1)); }); }), y_72780, m3_72781, Value(2.2), Value(0.24), get(q2_72771, NM(133), SITE(107529))}; call(G.cone4_2472, undefined, t160096, uint32_t(7)); });
}
}
}
}
}
} }
return undefined;
}
// liondance 77616
Value w11829(const Call& c) { Globals& G = *now_; (void)c;     Value K_73023 = c[0]; Value q2_73024 = c[1]; Value T5_73025 = c[2]; 
Value P15_73026 = ({ const Value t160741[] = {K_73023, get(T5_73025, NM(7), SITE(108037)), get(T5_73025, NM(8), SITE(108038)), get(T5_73025, NM(250), SITE(108039)), get(T5_73025, NM(254), SITE(108040))}; call(G.pen5_2427, undefined, t160741, uint32_t(5)); }); Value f3_73027 = get(T5_73025, NM(176), SITE(108041)); Value t_73028 = get(K_73023, NM(148), SITE(108042)); double hop2_73029 = (std::fabs(std::sin((num(t_73028) * 2.4))) * 0.3); Value red_73030 = ({ const Value t160742[] = {listed({Value(206.0), Value(58.0), Value(46.0)})}; call(f3_73027, undefined, t160742, uint32_t(1)); }); Value gold2_73031 = ({ const Value t160743[] = {listed({Value(232.0), Value(182.0), Value(70.0)})}; call(f3_73027, undefined, t160743, uint32_t(1)); });
for (Walk t160744(listed({Value((-1.2)), Value((-0.95)), Value(0.55), Value(0.8)})); t160744.next();) { Value a2_73033 = t160744.now();
(void)({ const Value t160745 = P15_73026; ({ const Value t160746[] = {listed({listed({listed({a2_73033, Value(0.85)}), listed({add(a2_73033, Value((0.12 * std::sin(({ double t160747 = (num(t_73028) * 7.0); (t160747 + (num(a2_73033) * 5.0)); }))))), Value(0.0)})})}), gold2_73031, Value(Jmax(2.0, (0.16 * num(get(T5_73025, NM(250), SITE(108043))))))}; invoke(t160745, NM(261), SITE(108044), t160746, uint32_t(3)); }); });
}
(void)({ const Value t160748 = P15_73026; ({ const Value t160749[] = {listed({listed({Value((-1.6)), Value(0.8)}), listed({Value((-1.7)), Value(1.6), Value((-0.6)), Value((1.6 + (hop2_73029 * 0.3)))}), listed({Value(0.4), Value((1.7 + hop2_73029)), Value(0.9), Value((1.5 + hop2_73029))}), listed({Value(0.9), Value((0.8 + hop2_73029))}), listed({Value((-0.4)), Value(0.65), Value((-1.6)), Value(0.8)})}), red_73030}; invoke(t160748, NM(501), SITE(108045), t160749, uint32_t(2)); }); });
(void)({ const Value t160750 = P15_73026; ({ const Value t160751[] = {({ const Value t160752 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t160753[] = {Value(function(w11830, "", 1, {Value(hop2_73029)}, 2))}; invoke(t160752, NM(16), SITE(108046), t160753, uint32_t(1)); }); }), gold2_73031, Value(1.4)}; invoke(t160750, NM(261), SITE(108047), t160751, uint32_t(3)); }); });
Value h4_73032 = ({ const Value t160754[] = {K_73023, ({ const Value t160755 = P15_73026; ({ const Value t160756[] = {Value(1.15)}; invoke(t160755, NM(108), SITE(108048), t160756, uint32_t(1)); }); }), ({ const Value t160757 = P15_73026; ({ const Value t160758[] = {Value((1.3 + hop2_73029))}; invoke(t160757, NM(256), SITE(108049), t160758, uint32_t(1)); }); }), get(T5_73025, NM(250), SITE(108050)), get(T5_73025, NM(254), SITE(108051))}; call(G.pen5_2427, undefined, t160754, uint32_t(5)); });
(void)({ const Value t160759 = h4_73032; ({ const Value t160760[] = {Value(0.0), Value(0.15), Value(0.52), red_73030, Value(true)}; invoke(t160759, NM(246), SITE(108052), t160760, uint32_t(5)); }); });
(void)({ const Value t160761 = h4_73032; ({ const Value t160762[] = {Value(0.2), Value(0.3), Value(0.15), ({ const Value t160763[] = {listed({Value(240.0), Value(240.0), Value(230.0)})}; call(f3_73027, undefined, t160763, uint32_t(1)); }), Value(true)}; invoke(t160761, NM(246), SITE(108053), t160762, uint32_t(5)); }); });
(void)({ const Value t160764 = h4_73032; ({ const Value t160765[] = {Value(0.24), Value(0.3), Value(0.06), ({ const Value t160766[] = {listed({Value(20.0), Value(20.0), Value(20.0)})}; call(f3_73027, undefined, t160766, uint32_t(1)); })}; invoke(t160764, NM(246), SITE(108054), t160765, uint32_t(4)); }); });
(void)({ const Value t160767 = h4_73032; ({ const Value t160768[] = {listed({listed({Value(0.1), Value((-0.1))}), listed({Value(0.62), Value(((-0.02) + (0.1 * std::sin((num(t_73028) * 9.0)))))}), listed({Value(0.62), Value((-0.3))}), listed({Value(0.1), Value((-0.32))})}), gold2_73031}; invoke(t160767, NM(260), SITE(108055), t160768, uint32_t(2)); }); });
(void)({ const Value t160769 = h4_73032; ({ const Value t160770[] = {listed({listed({listed({Value((-0.1)), Value(0.6)}), listed({Value((-0.2)), Value(1.0)}), listed({Value(0.0), Value(0.66)}), listed({Value(0.1), Value(1.0)}), listed({Value(0.2), Value(0.6)})})}), gold2_73031, Value(1.6)}; invoke(t160769, NM(261), SITE(108056), t160770, uint32_t(3)); }); });
(void)({ const Value t160771 = K_73023; ({ const Value t160772[] = {add(get(q2_73024, NM(77), SITE(108057)), Value(3.4)), get(q2_73024, NM(133), SITE(108058)), ({ Obj* t160773 = object(3); copyInto(t160773, ({ const Value t160774 = K_73023; ({ const Value t160775[] = {get(q2_73024, NM(135), SITE(108059))}; invoke(t160774, NM(368), SITE(108060), t160775, uint32_t(1)); }); })); t160773->put(NM(138), TX(666)); t160773->put(NM(139), Value(1.0)); Value{t160773}; })}; invoke(t160771, NM(151), SITE(108061), t160772, uint32_t(3)); }); });
(void)({ const Value t160776 = P15_73026; ({ const Value t160777[] = {Value(3.9), Value(0.3), Value(0.7), Value(0.5), red_73030}; invoke(t160776, NM(107), SITE(108062), t160777, uint32_t(5)); }); });
{ double e_73035 = 0.0;
for (; (e_73035 < 6.0); (e_73035 = (e_73035 + 1.0))) {
(void)({ const Value t160779 = K_73023; ({ const Value t160780[] = {Value(({ double t160781 = (num(get(q2_73024, NM(77), SITE(108063))) - 3.0); (t160781 - (e_73035 * 0.7)); })), add(get(q2_73024, NM(133), SITE(108064)), Value(0.3)), ({ Obj* t160782 = object(4); copyInto(t160782, ({ const Value t160783 = K_73023; ({ const Value t160784[] = {({ Value t160785 = get(q2_73024, NM(135), SITE(108065)); add(t160785, Value(e_73035)); })}; invoke(t160783, NM(368), SITE(108066), t160784, uint32_t(1)); }); })); t160782->put(NM(158), Value(((Jmod(e_73035, 3.0) == 2.0) ? 0.64 : 1.0))); t160782->put(NM(139), Value(1.0)); t160782->put(NM(138), (truthy(double(i32(e_73035) & i32(1.0))) ? TX(1015) : TX(65))); Value{t160782}; })}; invoke(t160779, NM(151), SITE(108067), t160780, uint32_t(3)); }); });
} }
return undefined;
}
// mat5 77902
Value f11843(Value q2_73086, Value K_73073, Value T5_73076) { 
return ({ const Value t160993 = K_73073; ({ const Value t160994[] = {({ const Value t160995 = T5_73076; ({ const Value t160996[] = {q2_73086}; invoke(t160995, NM(663), SITE(108195), t160996, uint32_t(1)); }); })}; invoke(t160993, NM(248), SITE(108196), t160994, uint32_t(1)); }); });
}
// function 78777
Value w11874(const Call& c) { (void)c;   const double cy_73268 = num(c.fn->held_()[0]);  Value __73285 = c[0]; Value e_73286 = c[1]; 
return listed({listed({Value(((-4.6) - (num(e_73286) * 1.24))), Value((cy_73268 - (num(e_73286) * 0.84)))}), listed({Value(((-4.6) - (num(e_73286) * 1.24))), Value(((cy_73268 + 1.0) - (num(e_73286) * 0.84)))})});
}
// horsemen 79420
Value w11935(const Call& c) { Globals& G = *now_; (void)c;     Value K_73768 = c[0]; Value q2_73769 = c[1]; Value T5_73770 = c[2]; 
double n3_73771 = (1.0 + double(i32((num(({ const Value t162942 = T5_73770; ({ const Value t162943[] = {Value(1.0)}; invoke(t162942, NM(152), SITE(109312), t162943, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double dir_73772 = (less(({ const Value t162944 = T5_73770; ({ const Value t162945[] = {Value(2.0)}; invoke(t162944, NM(152), SITE(109313), t162945, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); bool run9_73773 = less(({ const Value t162946 = T5_73770; ({ const Value t162947[] = {Value(3.0)}; invoke(t162946, NM(152), SITE(109314), t162947, uint32_t(1)); }); }), Value(0.45), 0); double u_73774 = (run9_73773 ? (Jmod((Jmod(({ double t162950 = (num(get(K_73768, NM(148), SITE(109315))) * 2.0); (t162950 + (num(({ const Value t162948 = T5_73770; ({ const Value t162949[] = {Value(4.0)}; invoke(t162948, NM(152), SITE(109316), t162949, uint32_t(1)); }); })) * 70.0)); }), 72.0) + 72.0), 72.0) - 36.0) : 0.0);
{ double j_73775 = 0.0;
for (; (j_73775 < n3_73771); (j_73775 = (j_73775 + 1.0))) {
{
Value X_73776 = ({ Value t162952 = get(q2_73769, NM(77), SITE(109317)); add(t162952, Value((dir_73772 * (u_73774 - (j_73775 * 3.4))))); }); const Value t162954 = listOf(({ const Value t162953[] = {K_73768, X_73776, get(q2_73769, NM(133), SITE(109318))}; call(G.foot4_2473, undefined, t162953, uint32_t(3)); })); Value x_73777 = element(t162954, 0.0); Value y_73778 = element(t162954, 1.0); Value m3_73779 = element(t162954, 2.0); Value P15_73780 = ({ const Value t162955[] = {K_73768, x_73777, y_73778, m3_73779, get(T5_73770, NM(254), SITE(109319)), Value(dir_73772)}; call(G.pen5_2427, undefined, t162955, uint32_t(6)); }); Value f3_73781 = get(T5_73770, NM(176), SITE(109320)); Value a2_73782 = get(get(K_73768, NM(154), SITE(109321)), NM(45), SITE(109322));
if (run9_73773) {
(void)({ Value t162958 = get(K_73768, NM(154), SITE(109323)); ({ const double t162957 = (num(a2_73782) * num(({ const Value t162956[] = {Value(std::fabs(u_73774)), Value(36.0), Value(31.0)}; call(G.ease_227, undefined, t162956, uint32_t(3)); }))); set(t162958, NM(45), Value(t162957), SITE(109324)); t162957; }); });
}
(void)({ const Value t162959 = K_73768; ({ const Value t162960[] = {TX(1033), X_73776, get(q2_73769, NM(133), SITE(109325)), made(SHAPE(1834), {Value(dir_73772), (run9_73773 ? Value(((u_73774 * 1.5) + j_73775)) : ({ 0.0; undefined; })), Value((run9_73773 ? 0.0 : (truthy(j_73775) ? 0.8 : 0.1))), ({ Value t162962 = listed({TX(8172), TX(6688), TX(8173), TX(8174)}); element(t162962, Jmod(double(i32(num(({ Value t162961 = get(q2_73769, NM(135), SITE(109326)); add(t162961, Value(j_73775)); }))) & i32(255.0)), 4.0)); }), ({ Value t162963 = get(K_73768, NM(148), SITE(109327)); add(t162963, Value(j_73775)); }), Value(0.84)})}; invoke(t162959, NM(973), SITE(109328), t162960, uint32_t(4)); }); });
double b_73783 = (run9_73773 ? (0.03 * std::sin((u_73774 * 3.0))) : 0.0);
(void)({ const Value t162964 = P15_73780; ({ const Value t162965[] = {listed({listed({Value((-0.34)), Value((1.3 + b_73783))}), listed({Value(0.0), Value((1.18 + b_73783)), Value(0.34), Value((1.3 + b_73783))}), listed({Value(0.3), Value((0.82 + b_73783))}), listed({Value((-0.3)), Value((0.82 + b_73783))})}), ({ const Value t162966[] = {({ Value t162967 = listed({listed({Value(196.0), Value(66.0), Value(58.0)}), listed({Value(72.0), Value(118.0), Value(160.0)}), listed({Value(214.0), Value(168.0), Value(70.0)})}); element(t162967, Jmod(j_73775, 3.0)); })}; call(f3_73781, undefined, t162966, uint32_t(1)); })}; invoke(t162964, NM(501), SITE(109329), t162965, uint32_t(2)); }); });
if ((run9_73773 || !truthy(j_73775))) {
{
(void)({ const Value t162968 = P15_73780; ({ const Value t162969[] = {listed({listed({listed({Value(0.0), Value((1.4 + b_73783))}), listed({Value(0.26), Value((1.08 + b_73783))}), listed({Value(0.16), Value((0.7 + b_73783))})})}), ({ const Value t162970[] = {listed({Value(48.0), Value(52.0), Value(62.0)})}; call(f3_73781, undefined, t162970, uint32_t(1)); }), Value(Jmax(1.5, (0.15 * num(m3_73779))))}; invoke(t162968, NM(261), SITE(109330), t162969, uint32_t(3)); }); });
(void)({ const Value t162971 = P15_73780; ({ const Value t162972[] = {listed({listed({Value((-0.2)), Value((1.3 + b_73783))}), listed({Value((-0.2)), Value((1.92 + b_73783))}), listed({Value(0.12), Value((1.94 + b_73783))}), listed({Value(0.18), Value((1.3 + b_73783))})}), ({ const Value t162973[] = {({ Value t162975 = listed({listed({Value(110.0), Value(74.0), Value(60.0)}), listed({Value(70.0), Value(92.0), Value(84.0)}), listed({Value(150.0), Value(110.0), Value(70.0)})}); element(t162975, Jmod(double(i32(num(({ Value t162974 = get(q2_73769, NM(135), SITE(109331)); add(t162974, Value(j_73775)); }))) & i32(255.0)), 3.0)); })}; call(f3_73781, undefined, t162973, uint32_t(1)); })}; invoke(t162971, NM(260), SITE(109332), t162972, uint32_t(2)); }); });
(void)({ const Value t162976 = P15_73780; ({ const Value t162977[] = {Value(0.0), Value((2.1 + b_73783)), Value(0.13), ({ const Value t162978[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_73781, undefined, t162978, uint32_t(1)); })}; invoke(t162976, NM(246), SITE(109333), t162977, uint32_t(4)); }); });
(void)({ const Value t162979 = P15_73780; ({ const Value t162980[] = {listed({listed({Value((-0.15)), Value((2.08 + b_73783))}), listed({Value((-0.13)), Value((2.28 + b_73783))}), listed({Value(0.13), Value((2.28 + b_73783))}), listed({Value(0.15), Value((2.1 + b_73783))})}), ({ const Value t162981[] = {listed({Value(58.0), Value(54.0), Value(62.0)})}; call(f3_73781, undefined, t162981, uint32_t(1)); })}; invoke(t162979, NM(260), SITE(109334), t162980, uint32_t(2)); }); });
(void)({ const Value t162982 = P15_73780; ({ const Value t162983[] = {listed({listed({listed({Value(0.1), Value((1.74 + b_73783))}), listed({Value(0.5), Value((1.5 + b_73783))})})}), ({ const Value t162984[] = {listed({Value(110.0), Value(74.0), Value(60.0)})}; call(f3_73781, undefined, t162984, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(m3_73779))))}; invoke(t162982, NM(261), SITE(109335), t162983, uint32_t(3)); }); });
}
}
(void)({ const Value t162985 = a2_73782; set(get(K_73768, NM(154), SITE(109336)), NM(45), t162985, SITE(109337)); t162985; });
}
} }
return undefined;
}
// function 79656
Value w11953(const Call& c) { (void)c;     Value e_73937 = c[0]; 
return listed({listed({Value((0.5 + (num(e_73937) * 0.12))), Value(1.2)}), listed({Value((0.6 + (num(e_73937) * 0.12))), Value(2.1)})});
}
// rift 79829
Value w11977(const Call& c) { Globals& G = *now_; (void)c;     Value X_74063 = c[0]; Value z_74064 = c[1]; Value base10_74065 = c[2]; Value k_74066 = c[3]; Value sd_74067 = c[4]; 
Value n3_74068 = ({ const Value t163682[] = {sd_74067, k_74066, X_74063, z_74064}; call(G.roll_2547, undefined, t163682, uint32_t(4)); }); double h4_74069 = ({ double t163687 = (num(base10_74065) - ({ double t163684 = G.LAKE_2551; (t163684 * num(({ const Value t163683[] = {z_74064, Value(90.0), Value(900.0)}; call(G.ease_227, undefined, t163683, uint32_t(3)); }))); })); (t163687 + (less(z_74064, Value(700.0), 0) ? ({ double t163686 = (2.6 * num(n3_74068)); (t163686 * num(({ const Value t163685[] = {z_74064, Value(45.0), Value(160.0)}; call(G.ease_227, undefined, t163685, uint32_t(3)); }))); }) : (3.0 * num(n3_74068)))); });
if (less(z_74064, Value(3400.0), 0)) {
return Value(h4_74069);
}
Value w_74070 = ({ const Value t163688[] = {sd_74067, add(k_74066, Value(300.0)), Value((num(X_74063) / ((num(z_74064) * 0.3) + 900.0)))}; call(G.noise_229, undefined, t163688, uint32_t(3)); }); Value cut3_74071 = ({ const Value t163689[] = {sd_74067, add(k_74066, Value(320.0)), Value((num(X_74063) / ((num(z_74064) * 0.06) + 260.0)))}; call(G.noise_229, undefined, t163689, uint32_t(3)); }); Value step4_74072 = ({ const Value t163690[] = {({ const Value t163691[] = {sd_74067, add(k_74066, Value(330.0)), Value((num(X_74063) / 5200.0))}; call(G.noise_229, undefined, t163691, uint32_t(3)); }), Value((-0.45)), Value((-0.1))}; call(G.ease_227, undefined, t163690, uint32_t(3)); }); double wall5_74073 = (less(z_74064, Value(6500.0), 0) ? 0.0 : (less(z_74064, Value(12000.0), 0) ? (num(step4_74072) * ({ double t163694 = (470.0 + (60.0 * num(({ const Value t163692[] = {cut3_74071, Value((-0.1)), Value(0.2)}; call(G.ease_227, undefined, t163692, uint32_t(3)); })))); (t163694 - (210.0 * num(({ const Value t163693[] = {Value((-num(cut3_74071))), Value(0.3), Value(0.5)}; call(G.ease_227, undefined, t163693, uint32_t(3)); })))); })) : ({ double t163697 = (1120.0 - (160.0 * num(({ const Value t163695[] = {Value((-num(cut3_74071))), Value(0.25), Value(0.5)}; call(G.ease_227, undefined, t163695, uint32_t(3)); })))); (t163697 + (70.0 * num(({ const Value t163696[] = {cut3_74071, Value(0.1), Value(0.2)}; call(G.ease_227, undefined, t163696, uint32_t(3)); })))); }))); double cone5_74074 = ((less(z_74064, Value(6000.0), 1) && less(z_74064, Value(9000.0), 0)) ? (520.0 * Jpow(Jmax(0.0, (1.0 - ((std::fabs((Jmod((Jmod(((num(X_74063) / 15000.0) + 0.3), 1.0) + 1.0), 1.0) - 0.5)) * 15000.0) / 2100.0))), 1.25)) : 0.0);
return Value(({ double t163699 = (h4_74069 + Jmax((wall5_74073 * ({ double t163698 = (0.92 + (0.16 * num(w_74070))); (t163698 + (0.06 * num(n3_74068))); })), cone5_74074)); (t163699 + (less(z_74064, Value(6500.0), 0) ? (30.0 * Jmax(0.0, num(n3_74068))) : 0.0)); }));
}
// byCape 81302
Value w12107(const Call& c) { (void)c;     Value a2_74945 = c[0]; Value b_74946 = c[1]; Value t166079 = c[2]; if (t166079.undef()) t166079 = Value(1.0); Value most_74947 = t166079; 
return Value(function(w12108, "", 1, {a2_74945, b_74946, most_74947}, 2));
}
// function 82659
Value w12169(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_75054 = c.fn->held_()[0]; const Value K_75056 = c.fn->held_()[1]; const Value S37_75053 = c.fn->held_()[2]; const Value mat5_75055 = c.fn->held_()[3];   
(void)({ const Value t166303 = P15_75054; ({ const Value t166304[] = {Value((-0.8)), Value(1.26), Value(1.6), Value(0.05), ({ const Value t166305 = K_75056; ({ const Value t166306[] = {({ const Value t166307 = K_75056; ({ const Value t166308[] = {listed({Value(176.0), Value(66.0), Value(36.0)}), listed({Value(255.0), Value(150.0), Value(60.0)}), Value((0.5 + (0.3 * std::sin(num(({ double t166309 = (num(get(K_75056, NM(148), SITE(111295))) * 5.0); add(Value(t166309), get(S37_75053, NM(135), SITE(111296))); }))))))}; invoke(t166307, NM(249), SITE(111297), t166308, uint32_t(3)); }); }), Value(0.9)}; invoke(t166305, NM(248), SITE(111298), t166306, uint32_t(2)); }); }), Value(false)}; invoke(t166303, NM(107), SITE(111299), t166304, uint32_t(6)); }); });
{ double e_75057 = 0.0;
for (; (e_75057 < 7.0); (e_75057 = (e_75057 + 1.0))) {
(void)({ const Value t166311 = P15_75054; ({ const Value t166312[] = {listed({listed({listed({Value(((-0.7) + (e_75057 * 0.22))), Value(1.28)}), listed({Value(((-0.6) + (e_75057 * 0.22))), Value(1.5)})})}), ({ const Value t166313[] = {listed({Value(148.0), Value(82.0), Value(50.0)})}; call(mat5_75055, undefined, t166313, uint32_t(1)); }), Value(Jmax(1.4, (0.08 * num(get(S37_75053, NM(250), SITE(111300))))))}; invoke(t166311, NM(261), SITE(111301), t166312, uint32_t(3)); }); });
} }
(void)({ const Value t166314 = S37_75053; ({ const Value t166315[] = {Value(1.6), made(SHAPE(1810), {Value(0.1), TX(666), Value((-1.0))})}; invoke(t166314, NM(151), SITE(111302), t166315, uint32_t(2)); }); });
(void)({ const Value t166316[] = {S37_75053, Value((-1.9)), Value(3.0), made(SHAPE(209), {Value(1.0)})}; call(G.sit_2607, undefined, t166316, uint32_t(4)); });
return undefined;
}
// poultry 82746
Value w12182(const Call& c) { Globals& G = *now_; (void)c;     Value S37_75092 = c[0]; 
const Value t166447 = S37_75092; needObject(t166447); Value P15_75093 = get(t166447, NM(663), SITE(111371)); Value mat5_75094 = get(t166447, NM(255), SITE(111372)); Value K_75095 = get(t166447, NM(1016), SITE(111373)); Value cane2_75096 = ({ const Value t166448[] = {listed({Value(196.0), Value(160.0), Value(104.0)})}; call(mat5_75094, undefined, t166448, uint32_t(1)); });
(void)({ const Value t166449 = S37_75092; ({ const Value t166450[] = {Value(function(w12183, "", 0, {P15_75093, K_75095, S37_75092, cane2_75096, mat5_75094}, 2))}; invoke(t166449, NM(1064), SITE(111374), t166450, uint32_t(1)); }); });
if (less(({ const Value t166451 = S37_75092; ({ const Value t166452[] = {Value(3.0)}; invoke(t166451, NM(152), SITE(111375), t166452, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t166453[] = {S37_75092, Value(0.0), ({ const Value t166454 = S37_75092; ({ const Value t166455[] = {G.CLOTHS_2391, Value(2.0)}; invoke(t166454, NM(946), SITE(111376), t166455, uint32_t(2)); }); })}; call(G.sunshade_6604, undefined, t166453, uint32_t(3)); });
}
(void)({ const Value t166456[] = {S37_75092, listed({Value((-2.7))})}; call(G.buyers2_2609, undefined, t166456, uint32_t(2)); });
return undefined;
}
// blimp 84996
Value w12365(const Call& c) { Globals& G = *now_; (void)c;     Value K_75946 = c[0]; Value i_75947 = c[1]; Value T5_75948 = c[2]; 
const Value t168590 = K_75946; needObject(t168590); Value c2_75949 = get(t168590, NM(154), SITE(112573)); Value css12_75950 = get(t168590, NM(248), SITE(112574)); Value L3_75951 = get(t168590, NM(186), SITE(112575)); Value time_75952 = get(t168590, NM(148), SITE(112576)); Value z_75953 = get(i_75947, NM(133), SITE(112577)); const Value t168594 = listOf(({ const Value t168591[] = {add(time_75952, Value((num(({ const Value t168592 = T5_75948; ({ const Value t168593[] = {Value(2.0)}; invoke(t168592, NM(152), SITE(112578), t168593, uint32_t(1)); }); })) * 200.0))), Value(9.0), Value(420.0), Value(70.0)}; call(G.lap_2225, undefined, t168591, uint32_t(4)); })); Value u_75954 = element(t168594, 0.0); Value off3_75955 = element(t168594, 1.0); Value h4_75956 = element(t168594, 2.0); double dir_75957 = (less(h4_75956, Value(0.0), 0) ? (-1.0) : 1.0); double m3_75958 = ({ Value t168596 = get(K_75946, NM(196), SITE(112579)); (num(t168596) / num(({ Value t168595 = add(z_75953, off3_75955); add(t168595, get(K_75946, NM(300), SITE(112580))); }))); }); Value x_75959 = ({ const Value t168597 = K_75946; ({ const Value t168598[] = {add(get(i_75947, NM(77), SITE(112581)), u_75954), add(z_75953, off3_75955)}; invoke(t168597, NM(311), SITE(112582), t168598, uint32_t(2)); }); }); double calm2_75960 = (1.0 - num(({ const Value t168599[] = {get(get(K_75946, NM(145), SITE(112583)), NM(334), SITE(112584)), Value(13.0), Value(15.0)}; call(G.ease_227, undefined, t168599, uint32_t(3)); }))); double y_75961 = ({ Value t168605 = add(get(get(K_75946, NM(107), SITE(112585)), NM(8), SITE(112586)), Value(104.0)); Jmax(num(t168605), ({ Value t168604 = ({ const Value t168600 = K_75946; ({ const Value t168601[] = {add(({ const Value t168602 = get(K_75946, NM(144), SITE(112587)); ({ const Value t168603[] = {get(i_75947, NM(77), SITE(112588))}; invoke(t168602, NM(40), SITE(112589), t168603, uint32_t(1)); }); }), Value(10.0)), z_75953}; invoke(t168600, NM(312), SITE(112590), t168601, uint32_t(2)); }); }); (num(t168604) - ((0.062 * num(z_75953)) * m3_75958)); })); }); Value P15_75962 = ({ const Value t168606[] = {K_75946, Value(0.0), Value(0.0), Value(Jmax((m3_75958 * 1.5), 1.0)), get(T5_75948, NM(48), SITE(112591)), Value(dir_75957)}; call(G.pen5_2427, undefined, t168606, uint32_t(6)); });
if (((less(x_75959, Value(({ Value t168607 = get(get(K_75946, NM(107), SITE(112592)), NM(7), SITE(112593)); (num(t168607) - (40.0 * num(get(P15_75962, NM(250), SITE(112594))))); })), 0) || less(x_75959, ({ Value t168608 = get(K_75946, NM(315), SITE(112595)); add(t168608, Value((40.0 * num(get(P15_75962, NM(250), SITE(112596)))))); }), 1)) || (calm2_75960 < 0.02))) {
return undefined;
}
(void)({ const Value t168609 = c2_75949; invoke(t168609, NM(31), SITE(112597), nullptr, uint32_t(0)); });
(void)({ const Value t168610 = c2_75949; ({ const Value t168611[] = {x_75959, Value((y_75961 + (2.0 * std::sin((num(time_75952) * 0.3)))))}; invoke(t168610, NM(195), SITE(112598), t168611, uint32_t(2)); }); });
(void)({ const Value t168612 = c2_75949; ({ const Value t168613[] = {Value(Jmax(0.3, std::fabs(num(h4_75956)))), Value(1.0)}; invoke(t168612, NM(170), SITE(112599), t168613, uint32_t(2)); }); });
(void)({ const double t168614 = calm2_75960; set(c2_75949, NM(45), Value(t168614), SITE(112600)); t168614; });
(void)({ const double t168615 = 0.9; set(c2_75949, NM(177), Value(t168615), SITE(112601)); t168615; });
for (Walk t168616(listed({Value((-1.0)), Value(1.0)})); t168616.next();) { Value d_75964 = t168616.now();
(void)({ const Value t168617 = P15_75962; ({ const Value t168618[] = {listed({listed({Value((-15.0)), Value((6.0 * num(d_75964)))}), listed({Value((-27.0)), Value((10.6 * num(d_75964)))}), listed({Value((-33.0)), Value((10.6 * num(d_75964)))}), listed({Value((-30.5)), Value((2.0 * num(d_75964)))}), listed({Value((-22.0)), Value((2.0 * num(d_75964)))})}), ({ const Value t168619 = T5_75948; ({ const Value t168620[] = {listed({Value(196.0), Value(92.0), Value(76.0)})}; invoke(t168619, NM(255), SITE(112602), t168620, uint32_t(1)); }); })}; invoke(t168617, NM(260), SITE(112603), t168618, uint32_t(2)); }); });
}
(void)({ const Value t168621 = c2_75949; invoke(t168621, NM(174), SITE(112604), nullptr, uint32_t(0)); });
(void)({ const Value t168622 = c2_75949; ({ const Value t168623[] = {({ const Value t168624 = P15_75962; ({ const Value t168625[] = {Value(0.0)}; invoke(t168624, NM(108), SITE(112605), t168625, uint32_t(1)); }); }), ({ const Value t168626 = P15_75962; ({ const Value t168627[] = {Value(0.0)}; invoke(t168626, NM(256), SITE(112606), t168627, uint32_t(1)); }); }), Value((30.0 * num(get(P15_75962, NM(250), SITE(112607))))), Value((8.4 * num(get(P15_75962, NM(250), SITE(112608))))), Value(0.0), Value(0.0), Value(G.TAU43_2659)}; invoke(t168622, NM(175), SITE(112609), t168623, uint32_t(7)); }); });
Value g_75963 = ({ const Value t168628 = c2_75949; ({ const Value t168629[] = {Value(0.0), ({ const Value t168630 = P15_75962; ({ const Value t168631[] = {Value(8.0)}; invoke(t168630, NM(256), SITE(112610), t168631, uint32_t(1)); }); }), Value(0.0), ({ const Value t168632 = P15_75962; ({ const Value t168633[] = {Value((-8.0))}; invoke(t168632, NM(256), SITE(112611), t168633, uint32_t(1)); }); })}; invoke(t168628, NM(280), SITE(112612), t168629, uint32_t(4)); }); });
(void)({ const Value t168634 = g_75963; ({ const Value t168635[] = {Value(0.0), ({ const Value t168636 = T5_75948; ({ const Value t168637[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t168636, NM(255), SITE(112613), t168637, uint32_t(1)); }); })}; invoke(t168634, NM(43), SITE(112614), t168635, uint32_t(2)); }); });
(void)({ const Value t168638 = g_75963; ({ const Value t168639[] = {Value(1.0), ({ const Value t168640[] = {({ const Value t168641 = K_75946; ({ const Value t168642[] = {({ const Value t168643 = L3_75951; ({ const Value t168644[] = {listed({Value(170.0), Value(172.0), Value(172.0)})}; invoke(t168643, NM(282), SITE(112615), t168644, uint32_t(1)); }); }), get(L3_75951, NM(78), SITE(112616)), Value(0.25)}; invoke(t168641, NM(249), SITE(112617), t168642, uint32_t(3)); }); })}; call(css12_75950, undefined, t168640, uint32_t(1)); })}; invoke(t168638, NM(43), SITE(112618), t168639, uint32_t(2)); }); });
(void)({ const Value t168645 = g_75963; set(c2_75949, NM(25), t168645, SITE(112619)); t168645; });
(void)({ const Value t168646 = c2_75949; invoke(t168646, NM(176), SITE(112620), nullptr, uint32_t(0)); });
(void)({ const Value t168647 = get(P15_75962, NM(254), SITE(112621)); set(c2_75949, NM(173), t168647, SITE(112622)); t168647; });
(void)({ const Value t168648 = c2_75949; invoke(t168648, NM(178), SITE(112623), nullptr, uint32_t(0)); });
(void)({ const Value t168649 = P15_75962; ({ const Value t168650[] = {Value((-5.0)), Value((-11.0)), Value(11.0), Value(3.0), ({ const Value t168651 = T5_75948; ({ const Value t168652[] = {listed({Value(80.0), Value(92.0), Value(100.0)})}; invoke(t168651, NM(255), SITE(112624), t168652, uint32_t(1)); }); })}; invoke(t168649, NM(107), SITE(112625), t168650, uint32_t(5)); }); });
(void)({ const Value t168653 = P15_75962; ({ const Value t168654[] = {listed({listed({listed({Value((-28.0)), Value(2.6)}), listed({Value(0.0), Value(3.4)}), listed({Value(28.0), Value(2.0)})}), listed({listed({Value((-28.0)), Value((-2.6))}), listed({Value(0.0), Value((-3.4))}), listed({Value(28.0), Value((-2.0))})})}), ({ const Value t168655[] = {get(K_75946, NM(48), SITE(112626)), Value(0.25)}; call(css12_75950, undefined, t168655, uint32_t(2)); }), Value(0.7)}; invoke(t168653, NM(261), SITE(112627), t168654, uint32_t(3)); }); });
if (less(get(L3_75951, NM(218), SITE(112628)), Value(0.1), 1)) {
(void)({ const Value t168656[] = {K_75946, P15_75962, ({ Value t168658 = listed({TX(8360), TX(8361), TX(8362)}); element(t168658, Jmod(std::floor(num(({ double t168657 = (num(time_75952) / 6.0); add(Value(t168657), get(i_75947, NM(131), SITE(112629))); }))), 3.0)); }), Value(0.0), Value((-1.6)), Value(4.4), get(G.NEON3_2422, NM(924), SITE(112630))}; call(G.neonText2_2430, undefined, t168656, uint32_t(7)); });
}
(void)({ const Value t168659[] = {K_75946, P15_75962, listed({listed({Value((-33.0)), Value(9.0)})}), listed({Value(255.0), Value(70.0), Value(60.0)})}; call(G.lampRow_2482, undefined, t168659, uint32_t(4)); });
(void)({ const Value t168660 = c2_75949; invoke(t168660, NM(38), SITE(112631), nullptr, uint32_t(0)); });
return undefined;
}
// bridgefishers 85597
Value w12416(const Call& c) { Globals& G = *now_; (void)c;     Value K_76377 = c[0]; Value q2_76378 = c[1]; Value T5_76379 = c[2]; 
{ double j_76380 = 0.0;
for (; (j_76380 < 3.0); (j_76380 = (j_76380 + 1.0))) {
{
double a2_76381 = ((-3.0) + (j_76380 * 3.0)); Value P15_76382 = ({ const Value t169921[] = {K_76377, T5_76379}; call(G.small6_2672, undefined, t169921, uint32_t(2)); });
(void)({ const Value t169922 = K_76377; ({ const Value t169923[] = {add(get(q2_76378, NM(77), SITE(113409)), Value(a2_76381)), get(q2_76378, NM(133), SITE(113410)), ({ Obj* t169924 = object(4); copyInto(t169924, ({ const Value t169925 = K_76377; ({ const Value t169926[] = {({ Value t169927 = get(q2_76378, NM(135), SITE(113411)); add(t169927, Value(j_76380)); })}; invoke(t169925, NM(368), SITE(113412), t169926, uint32_t(1)); }); })); t169924->put(NM(98), Value((truthy(double(i32(j_76380) & i32(1.0))) ? 2.0 : 1.0))); t169924->put(NM(99), TX(8085)); t169924->put(NM(138), ((j_76380 == 1.0) ? TX(921) : TX(65))); Value{t169924}; })}; invoke(t169922, NM(151), SITE(113413), t169923, uint32_t(3)); }); });
double Y_76383 = ((j_76380 == 1.0) ? (-0.4) : 0.0); Value tip2_76384 = listed({({ const Value t169928 = P15_76382; ({ const Value t169929[] = {Value((a2_76381 + 1.5))}; invoke(t169928, NM(108), SITE(113414), t169929, uint32_t(1)); }); }), ({ const Value t169930 = P15_76382; ({ const Value t169931[] = {Value((2.9 + Y_76383))}; invoke(t169930, NM(256), SITE(113415), t169931, uint32_t(1)); }); })}); Value far7_76385 = listed({({ const Value t169932 = K_76377; ({ const Value t169933[] = {add(add(get(q2_76378, NM(77), SITE(113416)), Value(a2_76381)), Value(3.4)), Value(104.0)}; invoke(t169932, NM(311), SITE(113417), t169933, uint32_t(2)); }); }), ({ const Value t169934 = K_76377; ({ const Value t169935[] = {Value(0.0), Value(104.0)}; invoke(t169934, NM(312), SITE(113418), t169935, uint32_t(2)); }); })});
(void)({ const Value t169936 = P15_76382; ({ const Value t169937[] = {listed({listed({listed({Value((a2_76381 + 0.22)), Value((1.0 + Y_76383))}), listed({Value((a2_76381 + 1.5)), Value((2.9 + Y_76383))})})}), ({ const Value t169938 = K_76377; ({ const Value t169939[] = {get(K_76377, NM(48), SITE(113419)), Value(0.8)}; invoke(t169938, NM(248), SITE(113420), t169939, uint32_t(2)); }); }), Value(0.9)}; invoke(t169936, NM(261), SITE(113421), t169937, uint32_t(3)); }); });
(void)({ Value t169943 = get(K_76377, NM(154), SITE(113424)); ({ const Value t169942 = ({ const Value t169940 = K_76377; ({ const Value t169941[] = {get(K_76377, NM(48), SITE(113422)), Value(0.45)}; invoke(t169940, NM(248), SITE(113423), t169941, uint32_t(2)); }); }); set(t169943, NM(173), t169942, SITE(113425)); t169942; }); });
(void)({ const double t169944 = 0.6; set(get(K_76377, NM(154), SITE(113426)), NM(177), Value(t169944), SITE(113427)); t169944; });
(void)({ const Value t169945 = get(K_76377, NM(154), SITE(113428)); invoke(t169945, NM(174), SITE(113429), nullptr, uint32_t(0)); });
(void)({ const Value t169946 = get(K_76377, NM(154), SITE(113430)); ({ Arr* t169947 = array(1); spread(t169947, tip2_76384); const Value t169947r = invoke(t169946, NM(181), SITE(113431), t169947->a, uint32_t(t169947->n)); keep(t169947); t169947r; }); });
(void)({ const Value t169948 = get(K_76377, NM(154), SITE(113432)); ({ Arr* t169949 = array(3); t169949->push(({ Value t169951 = element(tip2_76384, 0.0); add(t169951, Value((({ Value t169950 = element(far7_76385, 0.0); (num(t169950) - num(element(tip2_76384, 0.0))); }) * 0.7))); })); t169949->push(element(tip2_76384, 1.0)); spread(t169949, far7_76385); const Value t169949r = invoke(t169948, NM(227), SITE(113433), t169949->a, uint32_t(t169949->n)); keep(t169949); t169949r; }); });
(void)({ const Value t169952 = get(K_76377, NM(154), SITE(113434)); invoke(t169952, NM(178), SITE(113435), nullptr, uint32_t(0)); });
(void)({ const Value t169953 = P15_76382; ({ const Value t169954[] = {Value((a2_76381 - 0.8)), Value(0.0), Value(0.5), Value(0.4), ({ const Value t169955 = T5_76379; ({ const Value t169956[] = {({ Value t169958 = G.SHADE_2667; element(t169958, Jmod(num(({ double t169957 = j_76380; add(Value(t169957), get(q2_76378, NM(135), SITE(113436))); })), 6.0)); })}; invoke(t169955, NM(176), SITE(113437), t169956, uint32_t(1)); }); })}; invoke(t169953, NM(107), SITE(113438), t169954, uint32_t(5)); }); });
}
} }
return undefined;
}
// buoyqueue 85915
Value w12457(const Call& c) { Globals& G = *now_; (void)c;     Value K_76640 = c[0]; Value q2_76641 = c[1]; Value T5_76642 = c[2]; 
Value P15_76643 = ({ const Value t170720[] = {K_76640, T5_76642}; call(G.small6_2672, undefined, t170720, uint32_t(2)); }); Value f3_76644 = get(T5_76642, NM(176), SITE(113957));
(void)({ const Value t170721 = P15_76643; ({ const Value t170722[] = {listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.6)), Value(2.4)}), listed({Value((-1.2)), Value(3.6), Value(0.0), Value(3.8)}), listed({Value(1.2), Value(3.6), Value(1.6), Value(2.4)}), listed({Value(1.5), Value(0.0)})}), ({ const Value t170723[] = {listed({Value(44.0), Value(48.0), Value(54.0)})}; call(f3_76644, undefined, t170723, uint32_t(1)); })}; invoke(t170721, NM(501), SITE(113958), t170722, uint32_t(2)); }); });
(void)({ const Value t170724 = P15_76643; ({ const Value t170725[] = {Value((-1.55)), Value(0.5), Value(3.1), Value(0.5), ({ const Value t170726[] = {listed({Value(206.0), Value(62.0), Value(54.0)})}; call(f3_76644, undefined, t170726, uint32_t(1)); }), Value(false)}; invoke(t170724, NM(107), SITE(113959), t170725, uint32_t(6)); }); });
(void)({ const Value t170727 = P15_76643; ({ const Value t170728[] = {Value((-1.6)), Value(1.1), Value(3.2), Value(1.0), ({ const Value t170729[] = {listed({Value(232.0), Value(196.0), Value(84.0)})}; call(f3_76644, undefined, t170729, uint32_t(1)); }), Value(false)}; invoke(t170727, NM(107), SITE(113960), t170728, uint32_t(6)); }); });
(void)({ const Value t170730 = P15_76643; ({ const Value t170731[] = {Value((-1.6)), Value(2.2), Value(3.2), Value(0.4), ({ const Value t170732[] = {listed({Value(206.0), Value(62.0), Value(54.0)})}; call(f3_76644, undefined, t170732, uint32_t(1)); }), Value(false)}; invoke(t170730, NM(107), SITE(113961), t170731, uint32_t(6)); }); });
(void)({ const Value t170733 = P15_76643; ({ const Value t170734[] = {TX(8444), Value(0.0), Value(1.7), Value(0.32), ({ const Value t170735 = K_76640; ({ const Value t170736[] = {G.BLACK14_2662}; invoke(t170735, NM(248), SITE(113962), t170736, uint32_t(1)); }); })}; invoke(t170733, NM(37), SITE(113963), t170734, uint32_t(5)); }); });
(void)({ const Value t170737 = P15_76643; ({ const Value t170738[] = {TX(8445), Value(0.0), Value(1.24), Value(0.36), ({ const Value t170739 = K_76640; ({ const Value t170740[] = {G.BLACK14_2662}; invoke(t170739, NM(248), SITE(113964), t170740, uint32_t(1)); }); })}; invoke(t170737, NM(37), SITE(113965), t170738, uint32_t(5)); }); });
{ double j_76645 = 0.0;
for (; (j_76645 < 7.0); (j_76645 = (j_76645 + 1.0))) {
(void)({ const Value t170742 = K_76640; ({ const Value t170743[] = {({ Value t170744 = add(get(q2_76641, NM(77), SITE(113966)), Value(2.6)); add(t170744, Value((j_76645 * 0.95))); }), add(get(q2_76641, NM(133), SITE(113967)), Value(0.3)), ({ Obj* t170745 = object(5); copyInto(t170745, ({ const Value t170746 = K_76640; ({ const Value t170747[] = {({ Value t170748 = get(q2_76641, NM(135), SITE(113968)); add(t170748, Value((j_76645 * 5.0))); })}; invoke(t170746, NM(368), SITE(113969), t170747, uint32_t(1)); }); })); t170745->put(NM(158), Value(((j_76645 == 3.0) ? 0.66 : 1.0))); t170745->put(NM(139), Value((-1.0))); t170745->put(NM(138), ((j_76645 == 5.0) ? TX(63) : TX(65))); t170745->put(NM(57), ((j_76645 == 0.0) ? TX(665) : TX(2))); Value{t170745}; })}; invoke(t170742, NM(151), SITE(113970), t170743, uint32_t(3)); }); });
} }
(void)({ const Value t170749 = K_76640; ({ const Value t170750[] = {Value((num(get(q2_76641, NM(77), SITE(113971))) - 2.1)), get(q2_76641, NM(133), SITE(113972)), ({ Obj* t170751 = object(3); copyInto(t170751, ({ const Value t170752 = K_76640; ({ const Value t170753[] = {add(get(q2_76641, NM(135), SITE(113973)), Value(60.0))}; invoke(t170752, NM(368), SITE(113974), t170753, uint32_t(1)); }); })); t170751->put(NM(138), TX(1015)); t170751->put(NM(148), Value((num(get(K_76640, NM(148), SITE(113975))) * 0.4))); Value{t170751}; })}; invoke(t170749, NM(151), SITE(113976), t170750, uint32_t(3)); }); });
return undefined;
}
// doyOf2 86321
Value w12475(const Call& c) { (void)c;     Value K_76711 = c[0]; 
return Value(Jmod(num(({ Value t170964 = get(get(K_76711, NM(144), SITE(114139)), NM(366), SITE(114140)); add(t170964, Value((num(get(get(K_76711, NM(146), SITE(114141)), NM(147), SITE(114142))) / 24.0))); })), 365.0));
}
// rows_ 86967
Value w12503(const Call& c) { (void)c;     Value P15_76861 = c[0]; Value a2_76862 = c[1]; Value b_76863 = c[2]; Value n3_76864 = c[3]; Value y02_76865 = c[4]; Value y12_76866 = c[5]; 
return ({ const Value t171196 = global(NM(169), SITE(114238)); ({ const Value t171197[] = {made(SHAPE(12), {add(n3_76864, Value(1.0))}), Value(function(w12504, "", 2, {a2_76862, b_76863, n3_76864, y02_76865, y12_76866}, 2))}; invoke(t171196, NM(125), SITE(114239), t171197, uint32_t(2)); }); });
}
// w 87634
Value f12560(double y_77328, double H6_77326) { Globals& G = *now_; 
return ({ const Value t172753[] = {Value(4.4), Value(1.7), Value((y_77328 / H6_77326))}; call(G.mix3_225, undefined, t172753, uint32_t(3)); });
}
// function 87671
Value w12573(const Call& c) { (void)c;   const double x02_77347 = num(c.fn->held_()[0]);  Value __77369 = c[0]; Value e_77370 = c[1]; 
return Value((num(add(Value(std::ceil((x02_77347 / 45.0))), e_77370)) * 45.0));
}
// sugarmill 87756
Value w12579(const Call& c) { Globals& G = *now_; (void)c;     Value K_77428 = c[0]; Value i_77429 = c[1]; Value T5_77430 = c[2]; 
Value P15_77431 = ({ const Value t173045[] = {K_77428, T5_77430}; call(G.P04_2735, undefined, t173045, uint32_t(2)); }); const Value t173046 = T5_77430; needObject(t173046); Value mat5_77432 = get(t173046, NM(255), SITE(115228)); Value r_77433 = get(t173046, NM(152), SITE(115229)); Value m3_77434 = get(t173046, NM(250), SITE(115230)); Value w_77435 = ({ const Value t173047[] = {listed({Value(198.0), Value(202.0), Value(198.0)})}; call(mat5_77432, undefined, t173047, uint32_t(1)); }); Value dk_77436 = ({ const Value t173048[] = {listed({Value(150.0), Value(158.0), Value(158.0)})}; call(mat5_77432, undefined, t173048, uint32_t(1)); }); Value on13_77437 = ({ const Value t173049[] = {K_77428}; call(G.season2_2739, undefined, t173049, uint32_t(1)); });
(void)({ const Value t173050 = P15_77431; ({ const Value t173051[] = {Value((-70.0)), Value(0.0), Value(66.0), Value(17.0), w_77435}; invoke(t173050, NM(107), SITE(115231), t173051, uint32_t(5)); }); });
(void)({ const Value t173052 = P15_77431; ({ const Value t173053[] = {listed({listed({Value((-71.0)), Value(16.8)}), listed({Value((-60.0)), Value(23.0)}), listed({Value((-14.0)), Value(23.0)}), listed({Value((-3.0)), Value(16.8)})}), dk_77436}; invoke(t173052, NM(260), SITE(115232), t173053, uint32_t(2)); }); });
(void)({ const Value t173054 = P15_77431; ({ const Value t173055[] = {Value((-4.0)), Value(0.0), Value(28.0), Value(29.0), w_77435}; invoke(t173054, NM(107), SITE(115233), t173055, uint32_t(5)); }); });
(void)({ const Value t173056 = P15_77431; ({ const Value t173057[] = {Value((-4.0)), Value(28.0), Value(28.0), Value(1.6), dk_77436}; invoke(t173056, NM(107), SITE(115234), t173057, uint32_t(5)); }); });
(void)({ const Value t173058 = P15_77431; ({ const Value t173059[] = {Value(24.0), Value(0.0), Value(48.0), Value(13.0), ({ const Value t173060[] = {listed({Value(186.0), Value(176.0), Value(156.0)})}; call(mat5_77432, undefined, t173060, uint32_t(1)); })}; invoke(t173058, NM(107), SITE(115235), t173059, uint32_t(5)); }); });
(void)({ const Value t173061 = P15_77431; ({ const Value t173062[] = {listed({listed({Value(23.0), Value(12.8)}), listed({Value(48.0), Value(19.0)}), listed({Value(73.0), Value(12.8)})}), dk_77436}; invoke(t173061, NM(260), SITE(115236), t173062, uint32_t(2)); }); });
{ double e_77438 = 0.0;
for (; (e_77438 < 14.0); (e_77438 = (e_77438 + 1.0))) {
(void)({ const Value t173064 = P15_77431; ({ const Value t173065[] = {Value(((-66.0) + (e_77438 * 4.4))), Value(10.0), Value(2.6), Value(2.0), ({ const Value t173066[] = {K_77428, ({ const Value t173067[] = {Value(e_77438)}; call(r_77433, undefined, t173067, uint32_t(1)); })}; call(G.pane3_2426, undefined, t173066, uint32_t(2)); }), Value(less(m3_77434, Value(1.0), 1))}; invoke(t173064, NM(107), SITE(115237), t173065, uint32_t(6)); }); });
} }
(void)({ const Value t173068[] = {K_77428, P15_77431, Value((-3.0)), Value(3.0), Value(26.0), Value(24.0), Value(5.0), Value(6.0), listed({Value(80.0), Value(92.0), Value(98.0)}), Value(double(i32(num(get(i_77429, NM(131), SITE(115238)))) & i32(1023.0))), Value(0.5), Value(0.4)}; call(G.grid_2744, undefined, t173068, uint32_t(12)); });
for (Walk t173069(listed({listed({Value((-52.0)), Value(46.0)}), listed({Value((-40.0)), Value(52.0)}), listed({Value((-28.0)), Value(46.0)})})); t173069.next();) { const Value t173070 = listOf(t173069.now()); Value x_77439 = element(t173070, 0.0); Value H6_77440 = element(t173070, 1.0);
{
(void)({ const Value t173071 = P15_77431; ({ const Value t173072[] = {listed({listed({Value((num(x_77439) - 1.8)), Value(16.0)}), listed({Value((num(x_77439) - 1.4)), H6_77440}), listed({add(x_77439, Value(1.4)), H6_77440}), listed({add(x_77439, Value(1.8)), Value(16.0)})}), ({ const Value t173073[] = {listed({Value(176.0), Value(172.0), Value(164.0)})}; call(mat5_77432, undefined, t173073, uint32_t(1)); })}; invoke(t173071, NM(260), SITE(115239), t173072, uint32_t(2)); }); });
(void)({ const Value t173074 = P15_77431; ({ const Value t173075[] = {Value((num(x_77439) - 1.6)), Value((num(H6_77440) - 4.0)), Value(3.2), Value(2.0), ({ const Value t173076[] = {listed({Value(186.0), Value(72.0), Value(60.0)})}; call(mat5_77432, undefined, t173076, uint32_t(1)); }), Value(false)}; invoke(t173074, NM(107), SITE(115240), t173075, uint32_t(6)); }); });
if (less(on13_77437, Value(0.1), 1)) {
{ double e_77441 = 0.0;
for (; (e_77441 < 6.0); (e_77441 = (e_77441 + 1.0))) {
{
Value u_77442 = ({ Value t173078 = get(K_77428, NM(148), SITE(115241)); double t173079 = e_77441; f60(t173078, 0.05, t173079, Value(6.0), Value((num(x_77439) * 0.01))); });
(void)({ Value t173090 = get(K_77428, NM(154), SITE(115242)); Value t173091 = ({ Value t173082 = ({ const Value t173080 = P15_77431; ({ const Value t173081[] = {x_77439}; invoke(t173080, NM(108), SITE(115243), t173081, uint32_t(1)); }); }); add(t173082, Value((((num(u_77442) * 34.0) + 2.0) * num(m3_77434)))); }); Value t173092 = ({ const Value t173083 = P15_77431; ({ const Value t173084[] = {({ Value t173085 = add(H6_77440, Value(3.0)); add(t173085, Value((num(u_77442) * 20.0))); })}; invoke(t173083, NM(256), SITE(115244), t173084, uint32_t(1)); }); }); double t173093 = ((2.4 + (8.0 * num(u_77442))) * num(m3_77434)); Value t173094 = ({ const Value t173086 = K_77428; ({ const Value t173087[] = {get(get(K_77428, NM(186), SITE(115245)), NM(289), SITE(115246)), G.WHITE17_2727, Value((0.5 * num(get(get(K_77428, NM(186), SITE(115247)), NM(278), SITE(115248)))))}; invoke(t173086, NM(249), SITE(115249), t173087, uint32_t(3)); }); }); double t173095 = ({ double t173089 = ({ double t173088 = (0.46 * num(on13_77437)); (t173088 * (1.0 - num(u_77442))); }); (t173089 * Jmin(1.0, (num(u_77442) * 8.0))); }); f68(t173090, t173091, t173092, t173093, t173094, Value(t173095), Value(e_77441)); });
}
} }
}
}
}
(void)({ const Value t173096 = P15_77431; ({ const Value t173097[] = {listed({listed({listed({Value(24.0), Value(27.0)}), listed({Value(62.0), Value(14.0)})}), listed({listed({Value(24.0), Value(24.0)}), listed({Value(62.0), Value(11.0)})})}), dk_77436, Value(Jmax(1.4, (1.4 * num(m3_77434))))}; invoke(t173096, NM(261), SITE(115250), t173097, uint32_t(3)); }); });
(void)({ const Value t173098 = P15_77431; ({ const Value t173099[] = {Value(48.0), Value(5.0), Value(20.0), Value(3.0), ({ const Value t173100[] = {listed({Value(105.0), Value(130.0), Value(94.0)})}; call(mat5_77432, undefined, t173100, uint32_t(1)); })}; invoke(t173098, NM(107), SITE(115251), t173099, uint32_t(5)); }); });
(void)({ const Value t173101 = P15_77431; ({ const Value t173102[] = {TX(8474), Value(58.0), Value(5.7), Value(1.7), ({ const Value t173103 = K_77428; ({ const Value t173104[] = {G.WHITE17_2727, Value(0.95)}; invoke(t173103, NM(248), SITE(115252), t173104, uint32_t(2)); }); })}; invoke(t173101, NM(37), SITE(115253), t173102, uint32_t(5)); }); });
if (less(on13_77437, Value(0.3), 1)) {
{ double e_77443 = 0.0;
for (; (e_77443 < 3.0); (e_77443 = (e_77443 + 1.0))) {
{
double x_77444 = (84.0 + (e_77443 * 17.0));
(void)({ const Value t173106 = P15_77431; ({ const Value t173107[] = {Value((x_77444 - 6.0)), Value(1.2), Value(12.0), Value(3.0), ({ const Value t173108[] = {listed({Value(120.0), Value(128.0), Value(126.0)})}; call(mat5_77432, undefined, t173108, uint32_t(1)); })}; invoke(t173106, NM(107), SITE(115254), t173107, uint32_t(5)); }); });
(void)({ const Value t173109 = P15_77431; ({ const Value t173110[] = {listed({listed({Value((x_77444 - 6.0)), Value(4.2)}), listed({Value((x_77444 - 3.0)), Value(5.2)}), listed({Value((x_77444 + 3.0)), Value(5.4)}), listed({Value((x_77444 + 6.0)), Value(4.2)})}), ({ const Value t173111[] = {listed({Value(145.0), Value(145.0), Value(96.0)})}; call(mat5_77432, undefined, t173111, uint32_t(1)); })}; invoke(t173109, NM(260), SITE(115255), t173110, uint32_t(2)); }); });
(void)({ const Value t173112 = P15_77431; ({ const Value t173113[] = {Value((x_77444 - 9.6)), Value(0.8), Value(2.8), Value(2.6), ({ const Value t173114[] = {({ Value t173115 = G.SHADE_2667; element(t173115, e_77443); })}; call(mat5_77432, undefined, t173114, uint32_t(1)); })}; invoke(t173112, NM(107), SITE(115256), t173113, uint32_t(5)); }); });
}
} }
}
(void)({ const Value t173116[] = {K_77428, P15_77431, ({ const Value t173117 = global(NM(169), SITE(115257)); ({ const Value t173118[] = {made(SHAPE(12), {Value(10.0)}), Value(function(w12580, "", 2, {}, 2))}; invoke(t173117, NM(125), SITE(115258), t173118, uint32_t(2)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(1.0), Value(5.0)}; call(G.lampRow_2482, undefined, t173116, uint32_t(6)); });
if (less(get(get(K_77428, NM(186), SITE(115259)), NM(218), SITE(115260)), Value(0.01), 1)) {
(void)({ const Value t173119[] = {K_77428, ({ const Value t173120 = P15_77431; ({ const Value t173121[] = {Value(8.0)}; invoke(t173120, NM(108), SITE(115261), t173121, uint32_t(1)); }); }), ({ const Value t173122 = P15_77431; ({ const Value t173123[] = {Value(16.0)}; invoke(t173122, NM(256), SITE(115262), t173123, uint32_t(1)); }); }), Value((40.0 * num(m3_77434))), listed({Value(255.0), Value(206.0), Value(140.0)}), Value((0.3 * num(get(get(K_77428, NM(186), SITE(115263)), NM(218), SITE(115264)))))}; call(G.glow3_2428, undefined, t173119, uint32_t(6)); });
}
return undefined;
}
// birdwatchers 88197
Value w12625(const Call& c) { Globals& G = *now_; (void)c;     Value K_77737 = c[0]; Value q2_77738 = c[1]; Value T5_77739 = c[2]; 
{ double e_77742 = 0.0;
for (; (e_77742 < 4.0); (e_77742 = (e_77742 + 1.0))) {
(void)({ const Value t174066 = K_77737; ({ const Value t174067[] = {({ Value t174068 = get(q2_77738, NM(77), SITE(115762)); add(t174068, Value((e_77742 * 1.3))); }), ({ Value t174069 = get(q2_77738, NM(133), SITE(115763)); add(t174069, Value((double(i32(e_77742) & i32(1.0)) * 0.5))); }), ({ Obj* t174070 = object(6); copyInto(t174070, ({ const Value t174071 = K_77737; ({ const Value t174072[] = {({ Value t174073 = get(q2_77738, NM(135), SITE(115764)); add(t174073, Value(e_77742)); })}; invoke(t174071, NM(368), SITE(115765), t174072, uint32_t(1)); }); })); t174070->put(NM(139), Value(1.0)); t174070->put(NM(98), Value(1.0)); t174070->put(NM(99), ({ Value t174074 = listed({TX(7587), TX(6632), TX(7589)}); element(t174074, Jmod(e_77742, 3.0)); })); t174070->put(NM(57), ((e_77742 < 3.0) ? TX(665) : ({ 0.0; undefined; }))); t174070->put(NM(92), TX(640)); Value{t174070}; })}; invoke(t174066, NM(151), SITE(115766), t174067, uint32_t(3)); }); });
} }
Value P15_77740 = ({ const Value t174075[] = {K_77737, T5_77739}; call(G.S0_2777, undefined, t174075, uint32_t(2)); }); Value f3_77741 = get(T5_77739, NM(176), SITE(115767));
(void)({ const Value t174076 = P15_77740; ({ const Value t174077[] = {listed({listed({listed({Value(4.6), Value(0.0)}), listed({Value(5.0), Value(1.4)})}), listed({listed({Value(5.4), Value(0.0)}), listed({Value(5.0), Value(1.4)})}), listed({listed({Value(5.0), Value(0.0)}), listed({Value(5.0), Value(1.4)})})}), ({ const Value t174078[] = {listed({Value(70.0), Value(72.0), Value(72.0)})}; call(f3_77741, undefined, t174078, uint32_t(1)); }), Value(1.3)}; invoke(t174076, NM(261), SITE(115768), t174077, uint32_t(3)); }); });
(void)({ const Value t174079 = P15_77740; ({ const Value t174080[] = {listed({listed({listed({Value(4.7), Value(1.38)}), listed({Value(5.5), Value(1.62)})})}), ({ const Value t174081[] = {listed({Value(62.0), Value(74.0), Value(66.0)})}; call(f3_77741, undefined, t174081, uint32_t(1)); }), Value(Jmax(2.0, (0.16 * num(get(P15_77740, NM(250), SITE(115769))))))}; invoke(t174079, NM(261), SITE(115770), t174080, uint32_t(3)); }); });
return undefined;
}
// clear2 89677
Value f12746(Value K_78148, Value q2_78149, Value memo2_78146) { 
Value key7_78150 = ({ double t175027 = (num(get(q2_78149, NM(77), SITE(116339))) * 1000.0); add(Value(t175027), get(q2_78149, NM(133), SITE(116340))); });
Value v_78151 = ({ const Value t175028 = memo2_78146; ({ const Value t175029[] = {key7_78150}; invoke(t175028, NM(191), SITE(116341), t175029, uint32_t(1)); }); });
if (({ Value t175030 = v_78151; equal(t175030, ({ 0.0; undefined; })); })) {
{
if (less(get(memo2_78146, NM(192), SITE(116342)), Value(400.0), 1)) {
(void)({ const Value t175031 = memo2_78146; invoke(t175031, NM(193), SITE(116343), nullptr, uint32_t(0)); });
}
Value eye4_78152 = add(({ const Value t175032 = get(K_78148, NM(144), SITE(116344)); ({ const Value t175033[] = {get(q2_78149, NM(77), SITE(116345))}; invoke(t175032, NM(40), SITE(116346), t175033, uint32_t(1)); }); }), Value(4.6)); double foot8_78154 = ({ double t175035 = f12747(get(q2_78149, NM(133), SITE(116347)), K_78148, q2_78149, eye4_78152); (t175035 + (0.35 / num(({ Value t175034 = get(q2_78149, NM(133), SITE(116348)); add(t175034, get(K_78148, NM(300), SITE(116349))); })))); });
(void)(v_78151 = Value(true));
{ double z_78156 = 54.0;
for (; truthy(({ const bool t175038 = ({ double t175037 = z_78156; (t175037 < (num(get(q2_78149, NM(133), SITE(116350))) - 1.0)); }); !t175038 ? Value(t175038) : v_78151; })); (void)(z_78156 = (z_78156 + 3.0))) {
if ((f12747(Value(z_78156), K_78148, q2_78149, eye4_78152) > foot8_78154)) {
(void)(v_78151 = Value(false));
}
} }
(void)({ const Value t175039 = memo2_78146; ({ const Value t175040[] = {key7_78150, v_78151}; invoke(t175039, NM(194), SITE(116351), t175040, uint32_t(2)); }); });
}
}
return v_78151;
}
// function 90047
Value w12774(const Call& c) { Globals& G = *now_; (void)c;   const double free4_78227 = num(c.fn->held_()[0]); const Value sum5_78228 = c.fn->held_()[1]; const Value halls_78229 = c.fn->held_()[2]; const Value c2_78216 = c.fn->held_()[3]; Box* x_78230 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value seed2_78219 = c.fn->held_()[5];  Value kind3_78238 = c[0]; Value i_78239 = c[1]; 
double len2_78240 = ((free4_78227 * num(get(element(G.HALL_2852, kind3_78238), NM(60), SITE(116456)))) / num(sum5_78228)); Value H6_78241 = element(G.HALL_2852, kind3_78238);
(void)({ const Value t175158 = halls_78229; ({ const Value t175159[] = {made(SHAPE(1878), {({ Value t175160 = get(c2_78216, NM(123), SITE(116457)); add(t175160, x_78230->v); }), add(({ Value t175161 = get(c2_78216, NM(123), SITE(116458)); add(t175161, x_78230->v); }), Value(len2_78240)), kind3_78238, Value(({ Value t175164 = get(H6_78241, NM(444), SITE(116459)); (num(t175164) * num(({ const Value t175162[] = {Value(0.88), Value(1.14), ({ const Value t175163[] = {seed2_78219, Value(7001.0), get(c2_78216, NM(49), SITE(116460)), i_78239}; call(G.hash_228, undefined, t175163, uint32_t(4)); })}; call(G.mix3_225, undefined, t175162, uint32_t(3)); }))); })), get(H6_78241, NM(153), SITE(116461)), Value(std::floor((1000000.0 * num(({ const Value t175165[] = {seed2_78219, Value(7002.0), get(c2_78216, NM(49), SITE(116462)), i_78239}; call(G.hash_228, undefined, t175165, uint32_t(4)); })))))})}; invoke(t175158, NM(2), SITE(116463), t175159, uint32_t(1)); }); });
(void)(x_78230->v = ({ Value t175166 = x_78230->v; add(t175166, Value((len2_78240 + G.WALL3_2851))); }));
return undefined;
}
// sport 90879
Value w12876(const Call& c) { (void)c;     Value r_78810 = c[0]; 
return Value((8.0 + (2.4 * num(r_78810))));
}
// crates 91206
Value w12922(const Call& c) { (void)c;     Value E2_78984 = c[0]; 
(void)({ const Value t176730 = E2_78984; ({ const Value t176731[] = {TX(2180), Value(0.0), Value(0.0), Value(3.4), Value(1.5), Value(double(i32(num(get(E2_78984, NM(135), SITE(117263)))) & i32(3.0)))}; invoke(t176730, NM(466), SITE(117264), t176731, uint32_t(6)); }); });
if (less(get(E2_78984, NM(950), SITE(117265)), Value(0.3), 1)) {
(void)({ const Value t176732 = E2_78984; ({ const Value t176733[] = {Value(1.0), Value(1.9), made(SHAPE(1897), {TX(976), TX(985), Value((-1.0)), TX(6632), Value(0.0)})}; invoke(t176732, NM(936), SITE(117266), t176733, uint32_t(3)); }); });
}
return undefined;
}
// function 92854
Value w13002(const Call& c) { (void)c;   const Value K_79229 = c.fn->held_()[0];  Value h4_79231 = c[0]; 
return Value((({ Value t177196 = get(K_79229, NM(142), SITE(117606)); less(t177196, add(get(h4_79231, NM(120), SITE(117607)), Value(14.0)), 1); }) && ({ Value t177197 = get(K_79229, NM(143), SITE(117608)); less(t177197, Value((num(get(h4_79231, NM(121), SITE(117609))) - 14.0)), 0); })));
}
// ground 93140
Value w13007(const Call& c) { Globals& G = *now_; (void)c;   const Value w_79232 = c.fn->held_()[0]; const Value s2_79238 = c.fn->held_()[1]; const Value q2_79233 = c.fn->held_()[2]; const Value sum5_79237 = c.fn->held_()[3];  Value X_79244 = c[0]; 
return Value((num(({ const Value t177214 = w_79232; ({ const Value t177215[] = {({ const Value t177216[] = {Value(f13006(X_79244, sum5_79237)), get(q2_79233, NM(120), SITE(117629)), get(q2_79233, NM(121), SITE(117630))}; call(G.clamp4_224, undefined, t177216, uint32_t(3)); })}; invoke(t177214, NM(40), SITE(117631), t177215, uint32_t(1)); }); })) - 0.3));
}
// p 94028
Value f13057(Value z_79426, Value h4_79427, Value d_79428, Value K_79422, Value X_79423, Value G17_79424) { if (missing(d_79428)) d_79428 = Value(0.0); 
return listed({({ const Value t177643 = K_79422; ({ const Value t177644[] = {add(X_79423, d_79428), z_79426}; invoke(t177643, NM(311), SITE(117834), t177644, uint32_t(2)); }); }), ({ const Value t177645 = K_79422; ({ const Value t177646[] = {add(G17_79424, h4_79427), z_79426}; invoke(t177645, NM(312), SITE(117835), t177646, uint32_t(2)); }); })});
}
Value w13057(const Call& c) { (void)c; const Value K_79422 = c.fn->held_()[0]; const Value X_79423 = c.fn->held_()[1]; const Value G17_79424 = c.fn->held_()[2]; return Value(f13057(c[0], c[1], c[2], K_79422, X_79423, G17_79424)); }
// H6 94997
double f13117(Value u_79810) { 
return (5.1 + (0.7 * num(u_79810)));
}
Value w13117(const Call& c) { (void)c;  return Value(f13117(c[0])); }
// glowAt 95106
Value w13130(const Call& c) { (void)c;     Value K_79878 = c[0]; Value X_79879 = c[1]; Value Y_79880 = c[2]; Value r_79881 = c[3]; Value q2_79882 = c[4]; Value a2_79883 = c[5]; 
const Value t179039 = K_79878; needObject(t179039); Value c2_79884 = get(t179039, NM(154), SITE(118637)); Value g_79885 = ({ const Value t179040 = c2_79884; ({ const Value t179041[] = {X_79879, Y_79880, Value(0.0), X_79879, Y_79880, r_79881}; invoke(t179040, NM(42), SITE(118638), t179041, uint32_t(6)); }); });
(void)({ const Value t179042 = g_79885; ({ const Value t179043[] = {Value(0.0), ({ const Value t179044 = K_79878; ({ const Value t179045[] = {q2_79882, a2_79883}; invoke(t179044, NM(248), SITE(118639), t179045, uint32_t(2)); }); })}; invoke(t179042, NM(43), SITE(118640), t179043, uint32_t(2)); }); });
(void)({ const Value t179046 = g_79885; ({ const Value t179047[] = {Value(1.0), ({ const Value t179048 = K_79878; ({ const Value t179049[] = {q2_79882, Value(0.0)}; invoke(t179048, NM(248), SITE(118641), t179049, uint32_t(2)); }); })}; invoke(t179046, NM(43), SITE(118642), t179047, uint32_t(2)); }); });
(void)({ const Value t179050 = g_79885; set(c2_79884, NM(25), t179050, SITE(118643)); t179050; });
(void)({ const Value t179051 = c2_79884; ({ const Value t179052[] = {Value((num(X_79879) - num(r_79881))), Value((num(Y_79880) - num(r_79881))), Value((2.0 * num(r_79881))), Value((2.0 * num(r_79881)))}; invoke(t179051, NM(44), SITE(118644), t179052, uint32_t(4)); }); });
return undefined;
}
// yukata 96567
Value w13245(const Call& c) { (void)c;     Value d_80441 = c[0]; 
return Value((less(d_80441, Value(182.0), 1) && less(d_80441, Value(246.0), 0)));
}
// bare 96570
Value w13248(const Call& c) { Globals& G = *now_; (void)c;     Value d_80444 = c[0]; 
return Value(({ double t180317 = (1.0 - num(({ const Value t180315[] = {d_80444, Value(84.0), Value(108.0)}; call(G.ease_227, undefined, t180315, uint32_t(3)); }))); Jmax(t180317, num(({ const Value t180316[] = {d_80444, Value(340.0), Value(352.0)}; call(G.ease_227, undefined, t180316, uint32_t(3)); }))); }));
}
// function 98097
Value w13349(const Call& c) { Globals& G = *now_; (void)c;   const Value K_81039 = c.fn->held_()[0]; const Value P15_81040 = c.fn->held_()[1]; const Value G17_81043 = c.fn->held_()[2]; const double w_81049 = num(c.fn->held_()[3]); const double n3_81046 = num(c.fn->held_()[4]); const Value X_81044 = c.fn->held_()[5];   
return ({ const Value t181337[] = {K_81039, P15_81040, Value(0.0), Value((num(G17_81043) * w_81049)), Value((n3_81046 + 1.0)), X_81044, f13348(1.0, n3_81046)}; call(G.pencil_3235, undefined, t181337, uint32_t(7)); });
}
// pleasureship 100076
Value w13437(const Call& c) { Globals& G = *now_; (void)c;     Value K_81624 = c[0]; Value i_81625 = c[1]; Value T5_81626 = c[2]; 
const Value t182705 = listOf(({ const Value t182701[] = {({ Value t182704 = get(K_81624, NM(148), SITE(120567)); add(t182704, Value((300.0 * num(({ const Value t182702 = T5_81626; ({ const Value t182703[] = {Value(1.0)}; invoke(t182702, NM(152), SITE(120568), t182703, uint32_t(1)); }); }))))); }), Value(3.4), Value(420.0), Value(40.0)}; call(G.lap_2225, undefined, t182701, uint32_t(4)); })); Value u_81627 = element(t182705, 0.0); Value off3_81628 = element(t182705, 1.0); Value h4_81629 = element(t182705, 2.0); Value z_81630 = add(get(i_81625, NM(133), SITE(120569)), off3_81628); Value P15_81631 = ({ const Value t182706[] = {K_81624, ({ const Value t182707 = K_81624; ({ const Value t182708[] = {add(get(i_81625, NM(77), SITE(120570)), u_81627), z_81630}; invoke(t182707, NM(311), SITE(120571), t182708, uint32_t(2)); }); }), ({ const Value t182709 = K_81624; ({ const Value t182710[] = {Value(0.0), z_81630}; invoke(t182709, NM(312), SITE(120572), t182710, uint32_t(2)); }); }), Value(({ Value t182711 = get(K_81624, NM(196), SITE(120573)); (num(t182711) / num(add(z_81630, get(K_81624, NM(300), SITE(120574))))); })), get(T5_81626, NM(48), SITE(120575)), ({ const Value t182712[] = {h4_81629, Value(0.26)}; call(G.broad_2227, undefined, t182712, uint32_t(2)); })}; call(G.pen6_3148, undefined, t182706, uint32_t(6)); }); Value q2_81632 = get(T5_81626, NM(255), SITE(120576));
(void)({ const Value t182713 = P15_81631; ({ const Value t182714[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-18.0)), Value(3.0)}), listed({Value(15.0), Value(3.0)}), listed({Value(20.0), Value(4.4)}), listed({Value(16.0), Value(0.0)})}), ({ const Value t182715[] = {listed({Value(240.0), Value(240.0), Value(234.0)})}; call(q2_81632, undefined, t182715, uint32_t(1)); })}; invoke(t182713, NM(260), SITE(120577), t182714, uint32_t(2)); }); });
(void)({ const Value t182716 = P15_81631; ({ const Value t182717[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-17.4)), Value(1.0)}), listed({Value(17.0), Value(1.0)}), listed({Value(16.0), Value(0.0)})}), ({ const Value t182718[] = {listed({Value(40.0), Value(96.0), Value(90.0)})}; call(q2_81632, undefined, t182718, uint32_t(1)); })}; invoke(t182716, NM(260), SITE(120578), t182717, uint32_t(2)); }); });
(void)({ const Value t182719 = P15_81631; ({ const Value t182720[] = {Value((-15.0)), Value(3.0), Value(26.0), Value(2.8), ({ const Value t182721[] = {listed({Value(244.0), Value(242.0), Value(232.0)})}; call(q2_81632, undefined, t182721, uint32_t(1)); })}; invoke(t182719, NM(107), SITE(120579), t182720, uint32_t(5)); }); });
(void)({ const Value t182722 = P15_81631; ({ const Value t182723[] = {Value((-13.0)), Value(5.8), Value(20.0), Value(2.6), ({ const Value t182724[] = {listed({Value(244.0), Value(242.0), Value(232.0)})}; call(q2_81632, undefined, t182724, uint32_t(1)); })}; invoke(t182722, NM(107), SITE(120580), t182723, uint32_t(5)); }); });
(void)({ const Value t182725[] = {K_81624, P15_81631, Value((-14.6)), Value(3.2), Value(25.0), Value(2.3), Value(13.0), Value(1.0), get(i_81625, NM(131), SITE(120581)), made(SHAPE(557), {Value(0.7), Value(0.6), Value(1.0)})}; call(G.panes4_3164, undefined, t182725, uint32_t(10)); });
(void)({ const Value t182726[] = {K_81624, P15_81631, Value((-12.6)), Value(6.0), Value(19.0), Value(2.1), Value(10.0), Value(1.0), add(get(i_81625, NM(131), SITE(120582)), Value(1.0)), made(SHAPE(557), {Value(0.7), Value(0.6), Value(1.0)})}; call(G.panes4_3164, undefined, t182726, uint32_t(10)); });
(void)({ const Value t182727 = P15_81631; ({ const Value t182728[] = {Value((-4.0)), Value(8.4), Value(3.0), Value(4.0), ({ const Value t182729[] = {listed({Value(206.0), Value(70.0), Value(52.0)})}; call(q2_81632, undefined, t182729, uint32_t(1)); })}; invoke(t182727, NM(107), SITE(120583), t182728, uint32_t(5)); }); });
(void)({ const Value t182730 = P15_81631; ({ const Value t182731[] = {listed({listed({listed({Value(12.0), Value(5.6)}), listed({Value(12.0), Value(11.0)})})}), get(T5_81626, NM(48), SITE(120584)), Value(1.0)}; invoke(t182730, NM(261), SITE(120585), t182731, uint32_t(3)); }); });
(void)({ const Value t182732 = P15_81631; ({ const Value t182733[] = {Value((-15.5)), Value(5.7), Value(27.0), Value(0.3), ({ const Value t182734[] = {listed({Value(200.0), Value(70.0), Value(60.0)})}; call(q2_81632, undefined, t182734, uint32_t(1)); }), Value(false)}; invoke(t182732, NM(107), SITE(120586), t182733, uint32_t(6)); }); });
return undefined;
}
// pilgrims 101185
Value w13544(const Call& c) { Globals& G = *now_; (void)c;     Value K_82349 = c[0]; Value q2_82350 = c[1]; Value T5_82351 = c[2]; 
(void)({ const Value t184821[] = {K_82349, q2_82350, T5_82351, Value((2.0 + double(i32((num(({ const Value t184822 = T5_82351; ({ const Value t184823[] = {Value(3.0)}; invoke(t184822, NM(152), SITE(121723), t184823, uint32_t(1)); }); })) * 3.0)) | i32(0.0)))), Value(54.0), Value(0.95), Value(function(w13545, "", 4, {K_82349, q2_82350, T5_82351}, 2))}; call(G.walkers3_3307, undefined, t184821, uint32_t(7)); });
return undefined;
}
// one9 101263
Value f13555(Value X_82422, Value j_82423, Value dir_82424, Value u_82425, Value K_82414, Value q2_82415, Value summer3_82418, bool par_82420, Value T5_82416) { Globals& G = *now_; 
(void)({ Value t185002 = get(q2_82415, NM(133), SITE(121829)); Value t185003 = add(Value((num(get(q2_82415, NM(135), SITE(121830))) * 3.0)), j_82423); f3739(K_82414, X_82422, t185002, t185003, made(SHAPE(1964), {summer3_82418, dir_82424, (equal(u_82425, ({ 0.0; undefined; })) ? ({ 0.0; undefined; }) : add(Value((num(({ const Value t185001[] = {u_82425}; call(G.step3_3308, undefined, t185001, uint32_t(1)); })) * 1.25)), j_82423)), Value((equal(j_82423, Value(1.0)) ? 1.0 : 0.0))})); });
if ((par_82420 && !truthy(j_82423))) {
{
Value P15_82426 = ({ const Value t185004[] = {K_82414, ({ const Value t185005 = K_82414; ({ const Value t185006[] = {X_82422, get(q2_82415, NM(133), SITE(121831))}; invoke(t185005, NM(311), SITE(121832), t185006, uint32_t(2)); }); }), ({ const Value t185007 = K_82414; ({ const Value t185008[] = {({ const Value t185009 = get(K_82414, NM(144), SITE(121833)); ({ const Value t185010[] = {X_82422}; invoke(t185009, NM(40), SITE(121834), t185010, uint32_t(1)); }); }), get(q2_82415, NM(133), SITE(121835))}; invoke(t185007, NM(312), SITE(121836), t185008, uint32_t(2)); }); }), get(T5_82416, NM(250), SITE(121837)), get(T5_82416, NM(254), SITE(121838)), dir_82424}; call(G.pen6_3148, undefined, t185004, uint32_t(6)); }); Value f3_82427 = ({ const Value t185011[] = {K_82414}; call(G.near6_2424, undefined, t185011, uint32_t(1)); }); Value c2_82428 = ({ Value t185013 = listed({listed({Value(196.0), Value(50.0), Value(56.0)}), listed({Value(110.0), Value(80.0), Value(140.0)}), listed({Value(230.0), Value(214.0), Value(190.0)})}); element(t185013, ({ const Value t185012[] = {get(q2_82415, NM(135), SITE(121839)), Value(3.0)}; call(G.mod2_3211, undefined, t185012, uint32_t(2)); })); });
(void)({ const Value t185014 = P15_82426; ({ const Value t185015[] = {listed({listed({listed({Value(0.14), Value(1.1)}), listed({Value((-0.06)), Value(2.1)})})}), ({ const Value t185016[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_82427, undefined, t185016, uint32_t(1)); }), Value(1.0)}; invoke(t185014, NM(261), SITE(121840), t185015, uint32_t(3)); }); });
(void)({ const Value t185017 = P15_82426; ({ const Value t185018[] = {listed({listed({Value((-0.66)), Value(1.78)}), listed({Value((-0.44)), Value(2.16), Value((-0.02)), Value(2.24)}), listed({Value(0.42), Value(2.1), Value(0.56), Value(1.72)})}), ({ const Value t185019[] = {c2_82428}; call(f3_82427, undefined, t185019, uint32_t(1)); })}; invoke(t185017, NM(501), SITE(121841), t185018, uint32_t(2)); }); });
(void)({ const Value t185020 = P15_82426; ({ const Value t185021[] = {listed({listed({listed({Value((-0.3)), Value(1.86)}), listed({Value((-0.02)), Value(2.24)})}), listed({listed({Value(0.2), Value(1.86)}), listed({Value((-0.02)), Value(2.24)})})}), ({ const Value t185022[] = {({ const Value t185023[] = {c2_82428, G.WHITE24_3137, Value(0.4)}; call(G.rgb7_3152, undefined, t185023, uint32_t(3)); })}; call(f3_82427, undefined, t185022, uint32_t(1)); }), Value(0.8)}; invoke(t185020, NM(261), SITE(121842), t185021, uint32_t(3)); }); });
}
}
return undefined;
}
Value w13555(const Call& c) { (void)c; const Value K_82414 = c.fn->held_()[0]; const Value q2_82415 = c.fn->held_()[1]; const Value summer3_82418 = c.fn->held_()[2]; const bool par_82420 = truthy(c.fn->held_()[3]); const Value T5_82416 = c.fn->held_()[4]; return Value(f13555(c[0], c[1], c[2], c[3], K_82414, q2_82415, summer3_82418, par_82420, T5_82416)); }
// foxshrine 101671
Value w13601(const Call& c) { Globals& G = *now_; (void)c;     Value K_82717 = c[0]; Value q2_82718 = c[1]; Value T5_82719 = c[2]; 
Value P15_82720 = ({ const Value t185922[] = {K_82717, T5_82719}; call(G.at8_3303, undefined, t185922, uint32_t(2)); });
(void)({ const Value t185923 = T5_82719; ({ const Value t185924[] = {get(T5_82719, NM(7), SITE(122361)), get(T5_82719, NM(8), SITE(122362)), Value(1.6)}; invoke(t185923, NM(330), SITE(122363), t185924, uint32_t(3)); }); });
{ double e_82722 = 3.0;
for (; (e_82722 >= 0.0); (e_82722 = (e_82722 - 1.0))) {
(void)({ const Value t185926[] = {K_82717, P15_82720, Value(((-0.9) + (e_82722 * 0.62))), Value((2.5 - (e_82722 * 0.14))), G.VERM_3142, Value(object())}; call(G.torii_3168, undefined, t185926, uint32_t(6)); });
} }
(void)({ const Value t185927[] = {K_82717, P15_82720, Value(2.6), Value(1.0)}; call(G.foxes_3290, undefined, t185927, uint32_t(4)); });
Value f3_82721 = ({ const Value t185928[] = {K_82717}; call(G.near6_2424, undefined, t185928, uint32_t(1)); });
(void)({ const Value t185929 = P15_82720; ({ const Value t185930[] = {Value(1.9), Value(0.0), Value(1.4), Value(1.0), ({ const Value t185931[] = {listed({Value(160.0), Value(156.0), Value(146.0)})}; call(f3_82721, undefined, t185931, uint32_t(1)); })}; invoke(t185929, NM(107), SITE(122364), t185930, uint32_t(5)); }); });
(void)({ const Value t185932 = P15_82720; ({ const Value t185933[] = {Value(2.1), Value(1.0), Value(1.0), Value(0.8), ({ const Value t185934[] = {listed({Value(196.0), Value(60.0), Value(44.0)})}; call(f3_82721, undefined, t185934, uint32_t(1)); })}; invoke(t185932, NM(107), SITE(122365), t185933, uint32_t(5)); }); });
(void)({ const Value t185935 = P15_82720; ({ const Value t185936[] = {listed({listed({Value(1.7), Value(1.75)}), listed({Value(2.6), Value(2.4)}), listed({Value(3.5), Value(1.75)})}), ({ const Value t185937[] = {listed({Value(96.0), Value(100.0), Value(102.0)})}; call(f3_82721, undefined, t185937, uint32_t(1)); })}; invoke(t185935, NM(260), SITE(122366), t185936, uint32_t(2)); }); });
return undefined;
}
// shovellers 101769
Value w13614(const Call& c) { Globals& G = *now_; (void)c;     Value K_82796 = c[0]; Value q2_82797 = c[1]; Value T5_82798 = c[2]; 
Value P15_82799 = ({ const Value t186132[] = {K_82796, T5_82798}; call(G.at8_3303, undefined, t186132, uint32_t(2)); }); Value w_82800 = ({ const Value t186133 = K_82796; ({ const Value t186134[] = {({ const Value t186135 = K_82796; ({ const Value t186136[] = {({ const Value t186137 = get(K_82796, NM(186), SITE(122471)); ({ const Value t186138[] = {listed({Value(232.0), Value(238.0), Value(244.0)})}; invoke(t186137, NM(282), SITE(122472), t186138, uint32_t(1)); }); }), get(get(K_82796, NM(186), SITE(122473)), NM(78), SITE(122474)), Value(0.1)}; invoke(t186135, NM(249), SITE(122475), t186136, uint32_t(3)); }); })}; invoke(t186133, NM(248), SITE(122476), t186134, uint32_t(1)); }); }); Value f3_82801 = ({ const Value t186139[] = {K_82796}; call(G.near6_2424, undefined, t186139, uint32_t(1)); });
(void)({ const Value t186140 = P15_82799; ({ const Value t186141[] = {listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.8), Value(1.1), Value(2.8), Value(1.2)}), listed({Value(3.8), Value(1.1), Value(4.4), Value(0.0)})}), w_82800}; invoke(t186140, NM(501), SITE(122477), t186141, uint32_t(2)); }); });
{ double j_82802 = 0.0;
for (; (j_82802 < 2.0); (j_82802 = (j_82802 + 1.0))) {
{
(void)({ const Value t186143 = K_82796; ({ const Value t186144[] = {({ Value t186145 = get(q2_82797, NM(77), SITE(122478)); add(t186145, Value((j_82802 * (-1.8)))); }), get(q2_82797, NM(133), SITE(122479)), ({ Obj* t186146 = object(6); copyInto(t186146, ({ const Value t186147 = K_82796; ({ const Value t186148[] = {({ Value t186149 = get(q2_82797, NM(135), SITE(122480)); add(t186149, Value(j_82802)); })}; invoke(t186147, NM(368), SITE(122481), t186148, uint32_t(1)); }); })); t186146->put(NM(138), TX(666)); t186146->put(NM(148), Value(({ double t186150 = (num(get(K_82796, NM(148), SITE(122482))) * 0.5); (t186150 + (j_82802 * 1.6)); }))); t186146->put(NM(139), Value(1.0)); t186146->put(NM(98), Value(3.0)); t186146->put(NM(99), ({ Value t186151 = listed({TX(8752), TX(8814)}); element(t186151, j_82802); })); Value{t186146}; })}; invoke(t186143, NM(151), SITE(122483), t186144, uint32_t(3)); }); });
(void)({ const Value t186152 = P15_82799; ({ const Value t186153[] = {listed({listed({listed({Value(((j_82802 * (-1.8)) + 0.2)), Value(1.0)}), listed({Value(((j_82802 * (-1.8)) + 1.0)), Value(0.3)})})}), ({ const Value t186154[] = {listed({Value(190.0), Value(160.0), Value(116.0)})}; call(f3_82801, undefined, t186154, uint32_t(1)); }), Value(1.3)}; invoke(t186152, NM(261), SITE(122484), t186153, uint32_t(3)); }); });
(void)({ const Value t186155 = P15_82799; ({ const Value t186156[] = {Value(((j_82802 * (-1.8)) + 0.86)), Value(0.1), Value(0.4), Value(0.34), ({ const Value t186157[] = {listed({Value(226.0), Value(90.0), Value(44.0)})}; call(f3_82801, undefined, t186157, uint32_t(1)); })}; invoke(t186155, NM(107), SITE(122485), t186156, uint32_t(5)); }); });
}
} }
return undefined;
}
// R_ 104426
Value w13795(const Call& c) { Globals& G = *now_; (void)c;     Value sc_83489 = c[0]; Value K_83490 = c[1]; 
return ({ const Value t187312 = K_83490; Value t187311 = get(t187312, NM(826), SITE(123284)); if (t187311.none()) { t187311 = ({ const Value t187313[] = {({ const Value t187314 = sc_83489; ({ const Value t187315[] = {get(K_83490, NM(354), SITE(123286)), Value(0.7)}; invoke(t187314, NM(296), SITE(123287), t187315, uint32_t(2)); }); }), get(K_83490, NM(576), SITE(123288))}; call(G.dim3_3448, undefined, t187313, uint32_t(2)); }); set(t187312, NM(826), t187311, SITE(123285)); } t187311; });
}
// wall 106582
Value w13930(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X02_84343 = c[0]; Value X12_84344 = c[1]; Value y02_84345 = c[2]; Value y12_84346 = c[3]; Value d_84347 = c[4]; Value c2_84348 = c[5]; Value k_84349 = c[6]; 
(void)({ const Value t188564 = self; ({ const Value t188565[] = {listed({listed({X02_84343, y02_84345, d_84347}), listed({X12_84344, y02_84345, d_84347}), listed({X12_84344, y12_84346, d_84347}), listed({X02_84343, y12_84346, d_84347})}), c2_84348, k_84349}; invoke(t188564, NM(674), SITE(123985), t188565, uint32_t(3)); }); });
return undefined;
}
// truck 106779
Value w13952(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_84521 = c[0]; Value d_84522 = c[1]; Value c2_84523 = c[2]; 
(void)({ const Value t188884 = self; ({ const Value t188885[] = {X_84521, d_84522}; invoke(t188884, NM(53), SITE(124153), t188885, uint32_t(2)); }); });
(void)({ const Value t188886 = self; ({ const Value t188887[] = {X_84521, d_84522, c2_84523, Value(6.2), Value(2.75)}; invoke(t188886, NM(1740), SITE(124154), t188887, uint32_t(5)); }); });
(void)({ const Value t188888 = self; ({ const Value t188889[] = {add(X_84521, Value(0.9)), add(X_84521, Value(3.7)), Value(1.25), Value(2.2), Value((num(d_84522) - 0.025)), ({ const Value t188890[] = {get(G.C2_3569, NM(218), SITE(124155)), Value(1.1)}; call(G.dim8_3568, undefined, t188890, uint32_t(2)); })}; invoke(t188888, NM(356), SITE(124156), t188889, uint32_t(6)); }); });
(void)({ const Value t188891 = self; ({ const Value t188892[] = {add(X_84521, Value(0.9)), add(X_84521, Value(3.7)), Value(2.08), Value(2.14), Value((num(d_84522) - 0.035)), get(G.C2_3569, NM(272), SITE(124157)), Value(2.0)}; invoke(t188891, NM(356), SITE(124158), t188892, uint32_t(7)); }); });
(void)({ const Value t188893 = self; ({ const Value t188894[] = {add(X_84521, Value(0.8)), add(X_84521, Value(3.8)), Value((num(d_84522) - 1.0)), Value((num(d_84522) - 0.02)), Value(2.3), Value(2.45), ({ const Value t188895[] = {({ const Value t188896 = self; ({ const Value t188897[] = {G.TENTS_3570}; invoke(t188896, NM(946), SITE(124159), t188897, uint32_t(1)); }); }), Value(1.0)}; call(G.dim8_3568, undefined, t188895, uint32_t(2)); })}; invoke(t188893, NM(434), SITE(124160), t188894, uint32_t(7)); }); });
(void)({ const Value t188898 = self; ({ const Value t188899[] = {add(X_84521, Value(0.8)), add(X_84521, Value(3.8)), Value(1.14), Value(1.25), Value((num(d_84522) - 0.22)), get(G.C2_3569, NM(1745), SITE(124161))}; invoke(t188898, NM(356), SITE(124162), t188899, uint32_t(6)); }); });
(void)({ const Value t188900 = self; ({ const Value t188901[] = {add(X_84521, Value(1.7)), add(d_84522, Value(0.1)), Value(0.92)}; invoke(t188900, NM(1682), SITE(124163), t188901, uint32_t(3)); }); });
(void)({ const Value t188902 = get(self, NM(273), SITE(124164)); ({ const Value t188903[] = {made(SHAPE(1987), {add(X_84521, Value(2.3)), Value((num(d_84522) - 0.3)), Value(2.1), Value(2.8), listed({Value(1.0), Value(0.88), Value(0.66)}), Value(0.42), Value(1.2), Value(1.0)})}; invoke(t188902, NM(2), SITE(124165), t188903, uint32_t(1)); }); });
return undefined;
}
// hall 107465
Value w14033(const Call& c) { Globals& G = *now_; (void)c;     Value K_85091 = c[0]; Value a2_85092 = c[1]; Value b_85093 = c[2]; 
Value g_85094 = get(get(K_85091, NM(1789), SITE(124606)), NM(318), SITE(124607));
if (truthy(({ const Value t189956 = ({ const Value t189955 = g_85094; !truthy(t189955) ? t189955 : Value(less(a2_85092, element(g_85094, 1.0), 0)); }); !truthy(t189956) ? t189956 : Value(less(b_85093, element(g_85094, 0.0), 1)); }))) {
{
if (less(a2_85092, element(g_85094, 0.0), 0)) {
(void)({ const Value t189957 = G.FENCE_3580; ({ const Value t189958[] = {K_85091, a2_85092, element(g_85094, 0.0)}; invoke(t189957, NM(1608), SITE(124608), t189958, uint32_t(3)); }); });
}
if (less(b_85093, element(g_85094, 1.0), 1)) {
(void)({ const Value t189959 = G.FENCE_3580; ({ const Value t189960[] = {K_85091, element(g_85094, 1.0), b_85093}; invoke(t189959, NM(1608), SITE(124609), t189960, uint32_t(3)); }); });
}
return undefined;
}
}
(void)({ const Value t189961 = K_85091; ({ const Value t189962[] = {a2_85092, b_85093, Value(0.0), Value(0.16), Value(0.12), listed({Value(186.0), Value(158.0), Value(60.0)})}; invoke(t189961, NM(356), SITE(124610), t189962, uint32_t(6)); }); });
(void)({ const Value t189963 = K_85091; ({ const Value t189964[] = {a2_85092, b_85093, Value(0.12), Value(0.34), Value(0.16), Value(0.16), ({ const Value t189965[] = {get(G.C2_3569, NM(3156), SITE(124611)), Value(0.9)}; call(G.dim8_3568, undefined, t189965, uint32_t(2)); })}; invoke(t189963, NM(434), SITE(124612), t189964, uint32_t(7)); }); });
return undefined;
}
// up 107736
Value w14049(const Call& c) { (void)c;      
return TX(8854);
}
// function 108053
Value w14072(const Call& c) { Globals& G = *now_; (void)c;   const Value K_85253 = c.fn->held_()[0];  Value a2_85315 = c[0]; 
(void)({ const Value t190984 = K_85253; ({ const Value t190985[] = {add(a2_85315, Value(4.0)), Value(3.8), ({ const Value t190986 = K_85253; ({ const Value t190987[] = {listed({listed({Value(70.0), Value(104.0), Value(140.0)}), listed({Value(84.0), Value(116.0), Value(76.0)})})}; invoke(t190986, NM(946), SITE(125137), t190987, uint32_t(1)); }); })}; invoke(t190984, NM(2728), SITE(125138), t190985, uint32_t(3)); }); });
(void)({ const Value t190988 = K_85253; ({ const Value t190989[] = {Value((num(a2_85315) - 0.1)), add(a2_85315, Value(3.7)), Value(3.8), Value(5.8), Value(0.8), Value(1.05), get(G.C2_3569, NM(651), SITE(125139))}; invoke(t190988, NM(107), SITE(125140), t190989, uint32_t(7)); }); });
(void)({ const Value t190990 = K_85253; ({ const Value t190991[] = {listed({add(a2_85315, Value(1.8))}), Value(3.75), Value(0.44)}; invoke(t190990, NM(1458), SITE(125141), t190991, uint32_t(3)); }); });
{ double i_85316 = 0.0;
for (; (i_85316 < 5.0); (i_85316 = (i_85316 + 1.0))) {
(void)({ const Value t190993 = K_85253; ({ const Value t190994[] = {({ Value t190995 = add(a2_85315, Value(0.3)); add(t190995, Value((i_85316 * 0.7))); }), Value(4.4), Value(1.06), Value(1.0)}; invoke(t190993, NM(1682), SITE(125142), t190994, uint32_t(4)); }); });
} }
(void)({ const Value t190996 = K_85253; ({ const Value t190997[] = {add(a2_85315, Value(4.5)), Value(4.6), Value(0.95), Value(1.0)}; invoke(t190996, NM(1682), SITE(125143), t190997, uint32_t(4)); }); });
return undefined;
}
// function 109469
Value w14139(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_85578 = c.fn->held_()[0]; const double k_85583 = num(c.fn->held_()[1]);  const Value t191624 = listOf(c[0]); Value x_85593 = element(t191624, 0.0); Value y_85594 = element(t191624, 1.0); Value i_85595 = c[1]; 
return ({ const Value t191625 = c2_85578; const Value t191626 = element(t191625, (truthy(i_85595) ? TX(106) : TX(107))); ({ const Value t191627[] = {Value(({ double t191628 = (G.CELL14_3640 / 2.0); (t191628 + (num(x_85593) * k_85583)); })), Value(({ double t191629 = (G.CELL14_3640 - 1.0); (t191629 - (num(y_85594) * k_85583)); }))}; call(t191626, t191625, t191627, uint32_t(2)); }); });
}
// now4 109517
Value f14143(Value q2_85640, Value sc_85622) { 
return ({ const Value t191807 = sc_85622; ({ const Value t191808[] = {q2_85640}; invoke(t191807, NM(966), SITE(125688), t191808, uint32_t(1)); }); });
}
// function 109861
Value w14212(const Call& c) { (void)c;     Value f3_85981 = c[0]; 
return Value((-num(get(f3_85981, NM(1688), SITE(126053)))));
}
// function 109968
Value w14239(const Call& c) { (void)c;     Value p_86125 = c[0]; Value q2_86126 = c[1]; 
return Value((num(p_86125) - num(q2_86126)));
}
// belt 110305
Value w14324(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_86599 = c[0]; Value h4_86600 = c[1]; Value Q4_86601 = c[2]; Value l_86602 = c[3]; const Value t193130 = c[4]; needObject(t193130); Value z_86603 = get(t193130, NM(133), SITE(126494)); Value H6_86604 = get(t193130, NM(215), SITE(126495)); Value a2_86605 = c[5]; Value b_86606 = c[6]; 
const Value t193131 = k_86599; needObject(t193131); Value L3_86607 = get(t193131, NM(186), SITE(126496)); Value F6_86608 = get(t193131, NM(298), SITE(126497)); Value pt_86609 = get(t193131, NM(3190), SITE(126498)); Value band6_86610 = get(t193131, NM(595), SITE(126499)); Value fine_86611 = get(t193131, NM(858), SITE(126500)); Value o_86612 = Value(function(w14325, "o", 1, {Q4_86601, z_86603, self}, 2)); Value m3_86613 = ({ const Value t193132 = l_86602; ({ const Value t193133[] = {Value(function(w14326, "", 1, {h4_86600}, 2))}; invoke(t193132, NM(52), SITE(126501), t193133, uint32_t(1)); }); });
if ((!truthy(fine_86611) || less(lengthOf(m3_86613, SITE(126502)), Value(2.0), 0))) {
return undefined;
}
for (Walk t193134(listed({Value((-0.7)), Value(0.7)})); t193134.next();) { Value e_86616 = t193134.now();
(void)({ const Value t193135[] = {m3_86613, Value(function(w14327, "", 1, {o_86612, e_86616}, 2)), Value((num(H6_86604) - 0.3)), Value(function(w14328, "", 1, {o_86612, e_86616}, 2)), add(H6_86604, Value(0.3)), (((num(e_86616) * num(get(Q4_86601, NM(109), SITE(126503)))) < 0.0) ? listed({Value(214.0), Value(164.0), Value(62.0)}) : listed({Value(62.0), Value(66.0), Value(72.0)})), get(self, NM(3196), SITE(126504))}; call(band6_86610, undefined, t193135, uint32_t(7)); });
}
(void)({ const Value t193136[] = {m3_86613, Value(function(w14329, "", 1, {o_86612}, 2)), add(H6_86604, Value(0.1)), Value(function(w14330, "", 1, {o_86612}, 2)), add(H6_86604, Value(0.1)), listed({Value(92.0), Value(84.0), Value(78.0)}), get(self, NM(3196), SITE(126505))}; call(band6_86610, undefined, t193136, uint32_t(7)); });
(void)({ const Value t193137[] = {m3_86613, Value(function(w14331, "", 1, {o_86612}, 2)), Value((num(H6_86604) - 0.3)), Value(function(w14332, "", 1, {o_86612}, 2)), Value((num(H6_86604) - 0.3)), listed({Value(40.0), Value(42.0), Value(46.0)}), get(self, NM(3196), SITE(126506))}; call(band6_86610, undefined, t193137, uint32_t(7)); });
{ double s2_86623 = (std::ceil((num(a2_86605) / 9.0)) * 9.0);
for (; less(Value(s2_86623), b_86606, 0); (void)(s2_86623 = (s2_86623 + 9.0))) {
if ((({ double t193139 = s2_86623; less(Value(t193139), add(get(h4_86600, NM(120), SITE(126507)), Value(20.0)), 1); }) && ({ double t193140 = s2_86623; (t193140 < (num(get(h4_86600, NM(121), SITE(126508))) - 20.0)); }))) {
{
Value f3_86624 = ({ const Value t193141[] = {Value(s2_86623)}; call(F6_86608, undefined, t193141, uint32_t(1)); }); Value g_86625 = ({ const Value t193142[] = {Value((s2_86623 + 1.4))}; call(F6_86608, undefined, t193142, uint32_t(1)); }); Value e_86626 = ({ const Value t193143[] = {Value((s2_86623 - 1.4))}; call(F6_86608, undefined, t193143, uint32_t(1)); }); Value q2_86627 = listed({Value(112.0), Value(118.0), Value(124.0)});
for (Walk t193144(listed({g_86625, e_86626})); t193144.next();) { Value x_86628 = t193144.now();
(void)({ const Value t193145 = L3_86607; ({ const Value t193146[] = {({ const Value t193147[] = {x_86628, Value((num(({ const Value t193148[] = {x_86628}; call(o_86612, undefined, t193148, uint32_t(1)); })) - 0.1)), Value((-0.3))}; call(pt_86609, undefined, t193147, uint32_t(3)); }), ({ const Value t193149[] = {x_86628, add(({ const Value t193150[] = {x_86628}; call(o_86612, undefined, t193150, uint32_t(1)); }), Value(0.1)), Value((-0.3))}; call(pt_86609, undefined, t193149, uint32_t(3)); }), ({ const Value t193151[] = {f3_86624, add(({ const Value t193152[] = {f3_86624}; call(o_86612, undefined, t193152, uint32_t(1)); }), Value(0.1)), H6_86604}; call(pt_86609, undefined, t193151, uint32_t(3)); }), ({ const Value t193153[] = {f3_86624, Value((num(({ const Value t193154[] = {f3_86624}; call(o_86612, undefined, t193154, uint32_t(1)); })) - 0.1)), H6_86604}; call(pt_86609, undefined, t193153, uint32_t(3)); }), q2_86627, get(self, NM(3196), SITE(126509))}; invoke(t193145, NM(1650), SITE(126510), t193146, uint32_t(6)); }); });
}
}
}
} }
return undefined;
}
// function 110317
Value w14335(const Call& c) { (void)c;   const Value h4_86630 = c.fn->held_()[0];  Value s2_86640 = c[0]; 
return Value((less(s2_86640, add(get(h4_86630, NM(120), SITE(126528)), Value(12.0)), 1) && less(s2_86640, Value((num(get(h4_86630, NM(121), SITE(126529))) - 12.0)), 0)));
}
// chute 112213
Value w14489(const Call& c) { Globals& G = *now_; (void)c;      
return G.chute_7024;
}
// aside2 112516
Value w14518(const Call& c) { Globals& G = *now_; (void)c;     Value n3_87343 = c[0]; 
double a2_87345 = ((f14519(1.0, n3_87343) * 2.0) - 1.0);
return listed({Value((a2_87345 * 0.75)), Value(((a2_87345 * 1.2) + (((f14519(2.0, n3_87343) * 2.0) - 1.0) * 1.6))), Value(({ double t194230 = f14519(3.0, n3_87343); (t194230 * G.TAU57_3728); }))});
}
// boards9 113494
Value w14548(const Call& c) { (void)c;     Value m3_87510 = c[0]; Value a2_87511 = c[1]; Value b_87512 = c[2]; 
Value l_87513 = Value(array());
{ double X_87514 = 100.0;
for (; ({ double t194750 = X_87514; (t194750 < (num(get(m3_87510, NM(1750), SITE(127774))) - 20.0)); }); (void)(X_87514 = (X_87514 + 100.0))) {
(void)({ const Value t194751 = l_87513; ({ const Value t194752[] = {listed({Value(X_87514), add(Value(X_87514), TX(1809)), Value(0.0)})}; invoke(t194751, NM(2), SITE(127775), t194752, uint32_t(1)); }); });
} }
for (Walk t194753(listed({Value(100.0), Value(50.0)})); t194753.next();) { Value q2_87515 = t194753.now();
if (({ double t194754 = (num(get(m3_87510, NM(75), SITE(127776))) - num(q2_87515)); less(Value(t194754), add(get(m3_87510, NM(1750), SITE(127777)), Value(20.0)), 1); })) {
(void)({ const Value t194755 = l_87513; ({ const Value t194756[] = {listed({Value((num(get(m3_87510, NM(75), SITE(127778))) - num(q2_87515))), add(q2_87515, TX(1809)), Value(1.0)})}; invoke(t194755, NM(2), SITE(127779), t194756, uint32_t(1)); }); });
}
}
return ({ const Value t194757 = l_87513; ({ const Value t194758[] = {Value(function(w14549, "", 1, {m3_87510, a2_87511, b_87512}, 2))}; invoke(t194757, NM(52), SITE(127780), t194758, uint32_t(1)); }); });
}
// W9 115231
Value f14749(double a2_88426, double b2_88427, double y02_88428, double y12_88429, Value c3_88430, Value col_88419, Value L3_88381, Value R02_88393, Value p_88416) { if (missing(c3_88430)) c3_88430 = col_88419; 
return ({ const Value t196702 = L3_88381; ({ const Value t196703[] = {({ const Value t196704[] = {p_88416, Value(a2_88426), Value(y02_88428)}; call(R02_88393, undefined, t196704, uint32_t(3)); }), ({ const Value t196705[] = {p_88416, Value(b2_88427), Value(y02_88428)}; call(R02_88393, undefined, t196705, uint32_t(3)); }), ({ const Value t196706[] = {p_88416, Value(b2_88427), Value(y12_88429)}; call(R02_88393, undefined, t196706, uint32_t(3)); }), ({ const Value t196707[] = {p_88416, Value(a2_88426), Value(y12_88429)}; call(R02_88393, undefined, t196707, uint32_t(3)); }), c3_88430, Value(3.0)}; invoke(t196702, NM(1650), SITE(129495), t196703, uint32_t(6)); }); });
}
// function 116197
Value w14894(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_89426 = c[0]; 
return ({ const Value t198520 = self; ({ const Value t198521[] = {k_89426}; invoke(t198520, NM(2311), SITE(131449), t198521, uint32_t(1)); }); });
}
// footAt 116205
Value w14898(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_89430 = c[0]; Value o_89431 = c[1]; 
Value p_89432 = ({ Obj* t198532 = object(2); t198532->put(NM(77), s2_89430); copyInto(t198532, ({ const Value t198533 = get(self, NM(147), SITE(131455)); ({ const Value t198534[] = {s2_89430, Value(object())}; invoke(t198533, NM(1009), SITE(131456), t198534, uint32_t(2)); }); })); Value{t198532}; }); double z_89433 = (30.0 - num(({ const Value t198535[] = {p_89432, o_89431}; call(G.bow2_3387, undefined, t198535, uint32_t(2)); })));
double low9_89434 = 1000000000.0;
for (Walk t198536(listed({Value((-60.0)), Value(0.0), Value(60.0)})); t198536.next();) { Value e_89435 = t198536.now();
(void)(low9_89434 = ({ double t198546 = low9_89434; Value t198547 = ({ const Value t198537 = self; ({ const Value t198538[] = {({ Obj* t198539 = object(2); copyInto(t198539, p_89432); t198539->put(NM(77), add(s2_89430, e_89435)); Value{t198539}; }), Value((-1.0)), Value((-num(o_89431))), Value(z_89433)}; invoke(t198537, NM(789), SITE(131457), t198538, uint32_t(4)); }); }); Jmin(Jmin(t198546, num(t198547)), num(({ const Value t198540 = self; ({ const Value t198541[] = {({ const Value t198542 = self; ({ const Value t198543[] = {add(s2_89430, e_89435), ({ const Value t198545 = self; Value t198544 = get(t198545, NM(3272), SITE(131458)); if (!truthy(t198544)) { t198544 = made(SHAPE(2045), {Value(array()), Value(0.0), Value(0.0), Value(0.0)}); set(t198545, NM(3272), t198544, SITE(131459)); } t198544; })}; invoke(t198542, NM(188), SITE(131460), t198543, uint32_t(2)); }); }), Value((-1.0)), Value((-num(o_89431))), add(s2_89430, e_89435)}; invoke(t198540, NM(1194), SITE(131461), t198541, uint32_t(4)); }); }))); }));
}
return Value(low9_89434);
}
// function 116515
Value w14918(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value F6_89534 = c.fn->held_()[0]; const Value q2_89532 = c.fn->held_()[1]; const bool first3_89533 = truthy(c.fn->held_()[2]);  Value n3_89536 = c[0]; Value i_89537 = c[1]; 
Value t_89538 = ({ const Value t198942 = get(self, NM(1344), SITE(131949)); ({ const Value t198943[] = {get(n3_89536, NM(147), SITE(131950))}; invoke(t198942, NM(191), SITE(131951), t198943, uint32_t(1)); }); });
if (!truthy(t_89538)) {
return undefined;
}
Value e_89539 = ({ const Value t198944 = F6_89534; ({ const Value t198945[] = {get(n3_89536, NM(49), SITE(131952))}; invoke(t198944, NM(191), SITE(131953), t198945, uint32_t(1)); }); });
if (!truthy(e_89539)) {
(void)({ const Value t198946 = F6_89534; ({ const Value t198947[] = {get(n3_89536, NM(49), SITE(131954)), (e_89539 = made(SHAPE(2094), {({ Value t198948 = get(q2_89532, NM(120), SITE(131955)); add(t198948, get(n3_89536, NM(1229), SITE(131956))); }), get(n3_89536, NM(133), SITE(131957)), get(q2_89532, NM(77), SITE(131958)), t_89538, null, get(n3_89536, NM(147), SITE(131959)), Value(0.0), Value(0.0), (first3_89533 ? get(n3_89536, NM(287), SITE(131960)) : Value(0.0)), get(n3_89536, NM(236), SITE(131961)), ({ const Value t198949[] = {get(n3_89536, NM(236), SITE(131962))}; call(G.lifeOf_3870, undefined, t198949, uint32_t(1)); }), get(n3_89536, NM(4), SITE(131963)), get(n3_89536, NM(197), SITE(131964)), get(n3_89536, NM(1224), SITE(131965)), Value(0.0), Value(0.0)}))}; invoke(t198946, NM(194), SITE(131966), t198947, uint32_t(2)); }); });
} else {
{
(void)({ const Value t198950 = self; ({ const Value t198951[] = {e_89539, Value(({ Value t198952 = get(self, NM(53), SITE(131967)); (num(t198952) - num(get(e_89539, NM(77), SITE(131968)))); })), Value(0.0), get(self, NM(105), SITE(131969))}; invoke(t198950, NM(2553), SITE(131970), t198951, uint32_t(4)); }); });
double Z6_89540 = Jmax(600.0, ({ Value t198954 = get(n3_89536, NM(133), SITE(131971)); (num(t198954) - ({ Value t198953 = get(e_89539, NM(77), SITE(131972)); (num(t198953) - num(get(q2_89532, NM(77), SITE(131973)))); })); })); Value A3_89541 = ({ Value t198959 = get(self, NM(105), SITE(131974)); add(t198959, Value((({ Value t198958 = ({ const Value t198955[] = {Value(({ Value t198957 = ({ Value t198956 = get(q2_89532, NM(120), SITE(131975)); add(t198956, get(n3_89536, NM(1229), SITE(131976))); }); (num(t198957) - num(get(self, NM(105), SITE(131977)))); }))}; call(G.wrap_3865, undefined, t198955, uint32_t(1)); }); (num(t198958) * num(get(n3_89536, NM(133), SITE(131978)))); }) / Z6_89540))); });
(void)({ Value t198962 = e_89539; ({ const Value t198961 = ({ const Value t198960[] = {Value((num(A3_89541) - num(get(e_89539, NM(1411), SITE(131979)))))}; call(G.wrap_3865, undefined, t198960, uint32_t(1)); }); set(t198962, NM(953), t198961, SITE(131980)); t198961; }); });
(void)({ Value t198964 = e_89539; ({ const double t198963 = (Z6_89540 - num(get(e_89539, NM(133), SITE(131981)))); set(t198964, NM(562), Value(t198963), SITE(131982)); t198963; }); });
if (!equal(t_89538, ({ const Value t198965 = get(e_89539, NM(3292), SITE(131983)); truthy(t198965) ? t198965 : get(e_89539, NM(147), SITE(131984)); }))) {
{
if (truthy(get(e_89539, NM(3292), SITE(131985)))) {
{
(void)({ Value t198967 = e_89539; ({ const Value t198966 = get(e_89539, NM(3292), SITE(131986)); set(t198967, NM(147), t198966, SITE(131987)); t198966; }); });
(void)({ Value t198969 = e_89539; ({ const Value t198968 = get(e_89539, NM(2251), SITE(131988)); set(t198969, NM(135), t198968, SITE(131989)); t198968; }); });
}
}
(void)({ const Value t198970 = t_89538; set(e_89539, NM(3292), t198970, SITE(131990)); t198970; });
(void)({ Value t198972 = e_89539; ({ const Value t198971 = get(n3_89536, NM(147), SITE(131991)); set(t198972, NM(2251), t198971, SITE(131992)); t198971; }); });
(void)({ const double t198973 = 0.0; set(e_89539, NM(250), Value(t198973), SITE(131993)); t198973; });
}
}
}
}
(void)({ const Value t198974 = i_89537; set(e_89539, NM(140), t198974, SITE(131994)); t198974; });
(void)({ Value t198976 = e_89539; ({ const Value t198975 = get(n3_89536, NM(287), SITE(131995)); set(t198976, NM(126), t198975, SITE(131996)); t198975; }); });
(void)({ Value t198981 = e_89539; ({ const Value t198980 = ({ Value t198979 = get(n3_89536, NM(236), SITE(131997)); add(t198979, Value(({ double t198978 = ({ Value t198977 = get(e_89539, NM(77), SITE(131998)); (num(t198977) - num(get(q2_89532, NM(77), SITE(131999)))); }); (t198978 / num(get(n3_89536, NM(183), SITE(132000)))); }))); }); set(t198981, NM(236), t198980, SITE(132001)); t198980; }); });
(void)({ Value t198983 = e_89539; ({ const Value t198982 = get(n3_89536, NM(183), SITE(132002)); set(t198983, NM(183), t198982, SITE(132003)); t198982; }); });
(void)({ Value t198985 = e_89539; ({ const Value t198984 = get(n3_89536, NM(4), SITE(132004)); set(t198985, NM(3293), t198984, SITE(132005)); t198984; }); });
(void)({ Value t198987 = e_89539; ({ const Value t198986 = get(n3_89536, NM(197), SITE(132006)); set(t198987, NM(2971), t198986, SITE(132007)); t198986; }); });
(void)({ Value t198989 = e_89539; ({ const Value t198988 = get(n3_89536, NM(1224), SITE(132008)); set(t198989, NM(3294), t198988, SITE(132009)); t198988; }); });
(void)({ Value t198991 = e_89539; ({ const Value t198990 = get(n3_89536, NM(1202), SITE(132010)); set(t198991, NM(1202), t198990, SITE(132011)); t198990; }); });
return undefined;
}
// nose 118696
Value w15039(const Call& c) { Globals& G = *now_; (void)c;     Value P15_89988 = c[0]; 
(void)({ Value t200125 = ({ const Value t200124[] = {listed({Value(48.0), Value(57.0), Value(3.0)}), listed({Value(80.0), Value(60.0), Value(5.0)}), listed({Value(84.6), Value(71.0), Value(6.0)}), listed({Value(52.0), Value(69.0), Value(4.0)})}; call(G.pp_3899, undefined, t200124, uint32_t(4)); }); f4835(P15_89988, t200125, Value(57.0), Value(71.0), Value(60.0), Value(63.4), 5.2, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t200126 = P15_89988; ({ const Value t200127[] = {({ const Value t200128[] = {Value(71.0), Value(65.0), Value(4.0)}; call(G.ov_3901, undefined, t200128, uint32_t(3)); }), Value(0.5), TX(2577), Value(0.7)}; invoke(t200126, NM(1847), SITE(132623), t200127, uint32_t(4)); }); });
(void)({ const Value t200129 = P15_89988; ({ const Value t200130[] = {TX(1905), ({ const Value t200131[] = {listed({Value(79.0), Value(60.0), Value(2.0)}), listed({Value(86.6), Value(62.0), Value(3.0)}), listed({Value(85.0), Value(71.0), Value(3.0)}), listed({Value(80.4), Value(70.4), Value(2.0)})}; call(G.pp_3899, undefined, t200131, uint32_t(4)); })}; invoke(t200129, NM(272), SITE(132624), t200130, uint32_t(2)); }); });
Value d_89989 = ({ const Value t200132[] = {Value(56.0), Value(38.0), Value(69.0), Value(43.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_3902, undefined, t200132, uint32_t(7)); });
(void)({ const Value t200133[] = {P15_89988, d_89989, Value(56.0), Value(69.0)}; call(G.hole2_3925, undefined, t200133, uint32_t(4)); });
(void)({ const Value t200134[] = {P15_89988, Value(57.0), Value(69.0), Value(4.0), Value(37.0), Value(42.0), TX(2577), Value(0.8)}; call(G.slats_3924, undefined, t200134, uint32_t(8)); });
(void)({ const Value t200135 = P15_89988; ({ const Value t200136[] = {d_89989, Value(1.1), TX(2594), Value(0.8)}; invoke(t200135, NM(198), SITE(132625), t200136, uint32_t(4)); }); });
(void)({ const Value t200137[] = {P15_89988, ({ const Value t200138[] = {Value(25.0), Value(44.0), Value(35.0), Value(48.0), Value(3.0)}; call(G.pan2_3902, undefined, t200138, uint32_t(5)); }), Value(25.0), Value(35.0)}; call(G.hole2_3925, undefined, t200137, uint32_t(4)); });
(void)({ const Value t200139 = P15_89988; ({ const Value t200140[] = {({ const Value t200141[] = {Value(70.0), Value(32.0), Value(6.6), Value(4.4)}; call(G.ov_3901, undefined, t200141, uint32_t(4)); }), TX(1477)}; invoke(t200139, NM(121), SITE(132626), t200140, uint32_t(2)); }); });
(void)f4847(P15_89988, 70.0, 32.0, 3.5);
return undefined;
}
// nose 119944
Value w15134(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90210 = c[0]; 
Value v_90211 = listed({Value(120.0), Value(117.0), Value(290.0), Value(104.0), Value(30.0), Value(0.0), Value(3.0)});
(void)f4855(P15_90210, v_90211, TX(12), made(SHAPE(2104), {Value(186.0), Value(58.0), Value(1.2), Value(3.0), Value(0.0)}));
(void)({ const Value t201586[] = {P15_90210, ({ Arr* t201587 = array(1); spread(t201587, v_90211); const Value t201587r = call(G.pan2_3902, undefined, t201587->a, uint32_t(t201587->n)); keep(t201587); t201587r; }), Value(function(w15135, "", 0, {P15_90210}, 2))}; call(G.inside10_3907, undefined, t201586, uint32_t(3)); });
(void)({ const Value t201588 = P15_90210; ({ const Value t201589[] = {({ const Value t201590[] = {Value((-52.0)), Value(266.0), Value(52.0), Value(278.0), Value(2.0)}; call(G.bx_3900, undefined, t201590, uint32_t(5)); }), listed({Value(150.0), Value(220.0), Value(200.0)}), Value(0.3)}; invoke(t201588, NM(196), SITE(133037), t201589, uint32_t(3)); }); });
(void)({ Value t201592 = ({ const Value t201591[] = {Value(62.0), Value(96.0), Value(118.0), Value(106.0), Value(5.0)}; call(G.bx_3900, undefined, t201591, uint32_t(5)); }); f4835(P15_90210, t201592, Value(96.0), Value(106.0), Value(78.0), Value(101.0), 3.6, listed({Value(160.0), Value(172.0), Value(178.0)})); });
(void)({ const Value t201593 = P15_90210; ({ const Value t201594[] = {TX(1905), ({ const Value t201595[] = {Value(108.0), Value(88.0), Value(118.0), Value(93.0), Value(2.0)}; call(G.bx_3900, undefined, t201595, uint32_t(5)); })}; invoke(t201593, NM(272), SITE(133038), t201594, uint32_t(2)); }); });
(void)({ const Value t201596 = P15_90210; ({ const Value t201597[] = {TX(9064), Value(0.6), TX(2550), Value(0.4)}; invoke(t201596, NM(198), SITE(133039), t201597, uint32_t(4)); }); });
(void)({ const Value t201598[] = {P15_90210, ({ const Value t201599[] = {Value(38.0), Value(66.0), Value(54.0), Value(72.0), Value(6.0)}; call(G.pan2_3902, undefined, t201599, uint32_t(5)); }), Value(38.0), Value(54.0)}; call(G.hole2_3925, undefined, t201598, uint32_t(4)); });
(void)({ const Value t201600[] = {P15_90210, Value(124.0), Value(106.0), Value(false)}; call(G.wipe2_3917, undefined, t201600, uint32_t(4)); });
return undefined;
}
// arm 121718
Value w15270(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90536 = c[0]; Value s2_90537 = c[1]; Value e_90538 = c[2]; Value h4_90539 = c[3]; Value col_90540 = c[4]; Value t203337 = c[5]; if (t203337.undef()) t203337 = Value(10.0); Value w_90541 = t203337; Value t203338 = c[6]; if (t203338.undef()) t203338 = TX(2555); Value glove_90542 = t203338; 
(void)({ const Value t203339 = P15_90536; ({ const Value t203340[] = {glue({TX(1694), element(s2_90537, 0.0), TX(1), element(s2_90537, 1.0), TX(2547), element(e_90538, 0.0), TX(1), element(e_90538, 1.0), TX(2547), element(h4_90539, 0.0), TX(1), element(h4_90539, 1.0)}), w_90541, col_90540, Value(1.0)}; invoke(t203339, NM(1847), SITE(133569), t203340, uint32_t(4)); }); });
(void)({ const Value t203341 = P15_90536; ({ const Value t203342[] = {glue({TX(1694), ({ Value t203343 = element(s2_90537, 0.0); add(t203343, Value((num(w_90541) * 0.2))); }), TX(1), Value((num(element(s2_90537, 1.0)) - 1.0)), TX(2547), ({ Value t203344 = element(e_90538, 0.0); add(t203344, Value((num(w_90541) * 0.2))); }), TX(1), Value((num(element(e_90538, 1.0)) - 1.0)), TX(2547), element(h4_90539, 0.0), TX(1), Value(({ Value t203345 = element(h4_90539, 1.0); (num(t203345) - (num(w_90541) * 0.3)); }))}), Value((num(w_90541) * 0.3)), TX(1477), Value(0.22)}; invoke(t203341, NM(1847), SITE(133570), t203342, uint32_t(4)); }); });
(void)({ const Value t203346 = P15_90536; ({ const Value t203347[] = {({ const Value t203348[] = {element(h4_90539, 0.0), element(h4_90539, 1.0), Value((num(w_90541) * 0.5)), Value((num(w_90541) * 0.46))}; call(G.ov_3901, undefined, t203348, uint32_t(4)); }), glove_90542}; invoke(t203346, NM(121), SITE(133571), t203347, uint32_t(2)); }); });
return undefined;
}
// first 122734
Value w15340(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90734 = c[0]; 
(void)({ const Value t204617[] = {P15_90734, Value(0.0), Value(217.0)}; call(G.beacon2_4021, undefined, t204617, uint32_t(3)); });
return undefined;
}
// box5 123093
Value w15385(const Call& c) { (void)c;     Value x_90815 = c[0]; Value y_90816 = c[1]; Value w_90817 = c[2]; Value h4_90818 = c[3]; Value t204977 = c[4]; if (t204977.undef()) t204977 = Value(0.0); Value r_90819 = t204977; 
return glue({TX(1694), add(Value((num(x_90815) - (num(w_90817) / 2.0))), r_90819), TX(1), Value((num(y_90816) - (num(h4_90818) / 2.0))), TX(2551), Value((num(w_90817) - (2.0 * num(r_90819)))), TX(2659), r_90819, TX(2660), r_90819, TX(1), r_90819, TX(2552), Value((num(h4_90818) - (2.0 * num(r_90819)))), TX(9265), r_90819, TX(220), Value((-num(r_90819))), TX(1), r_90819, TX(2551), Value(((2.0 * num(r_90819)) - num(w_90817))), TX(2659), Value((-num(r_90819))), TX(2660), Value((-num(r_90819))), TX(1), Value((-num(r_90819))), TX(2552), Value(((2.0 * num(r_90819)) - num(h4_90818))), TX(9265), Value((-num(r_90819))), TX(220), r_90819, TX(1), Value((-num(r_90819))), TX(2548)});
}
// v 123766
Value f15407(Value q2_90963, Value x_90957, Value z_90959, Value y_90958) { Globals& G = *now_; 
return ({ const Value t206448[] = {add(({ const Value t206453 = ({ const Value t206451 = ({ const Value t206449 = q2_90963; ({ const Value t206450[] = {TX(220)}; invoke(t206449, NM(20), SITE(134604), t206450, uint32_t(1)); }); }); ({ const Value t206452[] = {Value(function(w15408, "", 1, {x_90957, z_90959, y_90958}, 2))}; invoke(t206451, NM(16), SITE(134605), t206452, uint32_t(1)); }); }); ({ const Value t206454[] = {TX(220)}; invoke(t206453, NM(17), SITE(134606), t206454, uint32_t(1)); }); }), TX(9619))}; call(G.s_4029, undefined, t206448, uint32_t(1)); });
}
// front 124157
Value w15420(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91074 = c[0]; 
(void)({ const Value t207227 = P15_91074; ({ const Value t207228[] = {({ const Value t207229[] = {TX(9781)}; call(G.s_4029, undefined, t207229, uint32_t(1)); }), TX(1470)}; invoke(t207227, NM(121), SITE(134870), t207228, uint32_t(2)); }); });
(void)({ const Value t207230 = P15_91074; ({ const Value t207231[] = {({ const Value t207232[] = {TX(9782)}; call(G.m_4030, undefined, t207232, uint32_t(1)); }), TX(1470)}; invoke(t207230, NM(196), SITE(134871), t207231, uint32_t(2)); }); });
Value B13_91075 = ({ const Value t207233[] = {G.S72_4040, TX(9783)}; call(G.hull4_4031, undefined, t207233, uint32_t(2)); });
(void)({ const Value t207234 = P15_91074; ({ const Value t207235[] = {Value(75.6), Value(32.0), Value(23.5)}; invoke(t207234, NM(568), SITE(134872), t207235, uint32_t(3)); }); });
(void)({ const Value t207236 = P15_91074; ({ const Value t207237[] = {({ const Value t207238[] = {TX(9784)}; call(G.m_4030, undefined, t207238, uint32_t(1)); }), TX(1477)}; invoke(t207236, NM(196), SITE(134873), t207237, uint32_t(2)); }); });
(void)({ const Value t207239 = P15_91074; ({ const Value t207240[] = {B13_91075}; invoke(t207239, NM(196), SITE(134874), t207240, uint32_t(1)); }); });
(void)({ const Value t207241[] = {P15_91074, B13_91075, Value(181.0), Value(127.8), Value(22.0), Value(58.0)}; call(G.round10_4034, undefined, t207241, uint32_t(6)); });
(void)({ const Value t207242 = P15_91074; ({ const Value t207243[] = {({ const Value t207244[] = {TX(9785)}; call(G.m_4030, undefined, t207244, uint32_t(1)); }), TX(1477)}; invoke(t207242, NM(196), SITE(134875), t207243, uint32_t(2)); }); });
(void)({ const Value t207245 = P15_91074; ({ const Value t207246[] = {({ const Value t207247[] = {TX(9786)}; call(G.m_4030, undefined, t207247, uint32_t(1)); }), Value(89.0), Value(123.0), listed({listed({Value(0.0), TX(1464)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t207245, NM(251), SITE(134876), t207246, uint32_t(4)); }); });
(void)({ const Value t207248 = P15_91074; ({ const Value t207249[] = {({ const Value t207250[] = {TX(9787)}; call(G.s_4029, undefined, t207250, uint32_t(1)); }), Value(0.35), TX(2550), Value(0.4)}; invoke(t207248, NM(1847), SITE(134877), t207249, uint32_t(4)); }); });
(void)({ const Value t207251 = P15_91074; ({ const Value t207252[] = {({ const Value t207253[] = {Value(0.0), Value(116.6), Value(15.0), Value(4.6), Value(1.6)}; call(G.box5_4033, undefined, t207253, uint32_t(5)); }), TX(1477), Value(0.55)}; invoke(t207251, NM(196), SITE(134878), t207252, uint32_t(3)); }); });
(void)({ const Value t207254 = P15_91074; ({ const Value t207255[] = {({ const Value t207256[] = {TX(9788)}; call(G.s_4029, undefined, t207256, uint32_t(1)); }), Value(0.6), TX(1477), Value(0.85)}; invoke(t207254, NM(198), SITE(134879), t207255, uint32_t(4)); }); });
(void)({ const Value t207257 = P15_91074; ({ const Value t207258[] = {({ const Value t207259[] = {TX(9789)}; call(G.s_4029, undefined, t207259, uint32_t(1)); }), Value(0.6), TX(1477), Value(0.85)}; invoke(t207257, NM(198), SITE(134880), t207258, uint32_t(4)); }); });
Value K_91076 = ({ const Value t207260[] = {TX(9790)}; call(G.m_4030, undefined, t207260, uint32_t(1)); });
(void)({ const Value t207261 = P15_91074; ({ const Value t207262[] = {K_91076, Value(62.0), Value(91.0), listed({listed({Value(0.0), TX(1470), Value(0.14)}), listed({Value(0.35), TX(1409), Value(0.04)}), listed({Value(1.0), TX(1409), Value(0.46)})})}; invoke(t207261, NM(251), SITE(134881), t207262, uint32_t(4)); }); });
(void)({ const Value t207263 = P15_91074; ({ const Value t207264[] = {({ const Value t207265[] = {TX(9791)}; call(G.s_4029, undefined, t207265, uint32_t(1)); }), Value(67.0), Value(90.0), listed({listed({Value(0.0), TX(1470), Value(0.0)}), listed({Value(0.5), TX(1470), Value(0.07)}), listed({Value(1.0), TX(1470), Value(0.0)})})}; invoke(t207263, NM(1848), SITE(134882), t207264, uint32_t(4)); }); });
(void)({ const Value t207266 = P15_91074; ({ const Value t207267[] = {({ const Value t207268[] = {TX(9792)}; call(G.s_4029, undefined, t207268, uint32_t(1)); }), Value(0.45), TX(2550), Value(0.8)}; invoke(t207266, NM(1847), SITE(134883), t207267, uint32_t(4)); }); });
(void)({ const Value t207269 = P15_91074; ({ const Value t207270[] = {TX(9793), Value(0.5), TX(2550), Value(0.85)}; invoke(t207269, NM(198), SITE(134884), t207270, uint32_t(4)); }); });
(void)({ const Value t207271 = P15_91074; ({ const Value t207272[] = {({ const Value t207273[] = {TX(9794)}; call(G.s_4029, undefined, t207273, uint32_t(1)); }), Value(70.0), Value(92.0), listed({listed({Value(0.0), TX(1409), Value(0.0)}), listed({Value(0.6), TX(1409), Value(0.2)}), listed({Value(1.0), TX(1409), Value(0.52)})})}; invoke(t207271, NM(1848), SITE(134885), t207272, uint32_t(4)); }); });
Value L3_91077 = ({ const Value t207274[] = {TX(9795)}; call(G.s_4029, undefined, t207274, uint32_t(1)); });
(void)({ const Value t207275 = P15_91074; ({ const Value t207276[] = {L3_91077, listed({Value(38.0), Value(43.0), Value(47.0)})}; invoke(t207275, NM(121), SITE(134886), t207276, uint32_t(2)); }); });
(void)({ const Value t207277 = P15_91074; ({ const Value t207278[] = {L3_91077, Value(52.0), Value(68.0), listed({listed({Value(0.0), listed({Value(116.0), Value(126.0), Value(133.0)}), Value(0.45)}), listed({Value(0.6), listed({Value(116.0), Value(126.0), Value(133.0)}), Value(0.1)}), listed({Value(1.0), listed({Value(140.0), Value(150.0), Value(157.0)}), Value(0.5)})})}; invoke(t207277, NM(1848), SITE(134887), t207278, uint32_t(4)); }); });
(void)({ const Value t207279 = P15_91074; ({ const Value t207280[] = {L3_91077, Value(0.8), TX(1477), Value(0.95)}; invoke(t207279, NM(1847), SITE(134888), t207280, uint32_t(4)); }); });
{ double x_91081 = 38.0;
for (; (x_91081 < 64.0); (void)(x_91081 = (x_91081 + 2.2))) {
(void)({ const Value t207282 = P15_91074; ({ const Value t207283[] = {glue({TX(1694), Value(x_91081), TX(9796), Value((x_91081 + 0.3)), TX(9797)}), Value(0.3), listed({Value(160.0), Value(168.0), Value(173.0)}), Value(0.5)}; invoke(t207282, NM(1847), SITE(134889), t207283, uint32_t(4)); }); });
} }
(void)({ const Value t207284 = P15_91074; ({ const Value t207285[] = {({ const Value t207286[] = {Value(43.0), Value(58.8), Value(7.0)}; call(G.ring4_4032, undefined, t207286, uint32_t(3)); }), listed({Value(92.0), Value(100.0), Value(106.0)})}; invoke(t207284, NM(121), SITE(134890), t207285, uint32_t(2)); }); });
(void)({ const Value t207287 = P15_91074; ({ const Value t207288[] = {({ const Value t207289[] = {Value(43.0), Value(58.8), Value(6.9)}; call(G.ring4_4032, undefined, t207289, uint32_t(3)); }), Value(0.4), TX(1476), Value(0.6)}; invoke(t207287, NM(1847), SITE(134891), t207288, uint32_t(4)); }); });
(void)({ const Value t207290 = P15_91074; ({ const Value t207291[] = {TX(8928), ({ const Value t207292[] = {Value(43.0), Value(58.8), Value(3.0)}; call(G.ring4_4032, undefined, t207292, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(164.0)})}; invoke(t207290, NM(272), SITE(134892), t207291, uint32_t(3)); }); });
{ double x_91082 = 38.0;
for (; (x_91082 < 49.0); (void)(x_91082 = (x_91082 + 1.6))) {
{
double h4_91083 = std::sqrt((46.0 - Jpow((x_91082 - 43.0), 2.0)));
(void)({ const Value t207294 = P15_91074; ({ const Value t207295[] = {glue({TX(1694), Value(x_91082), TX(1), Value((58.8 - h4_91083)), TX(9694), Value((58.8 + h4_91083))}), Value(0.2), listed({Value(40.0), Value(45.0), Value(49.0)}), Value(0.5)}; invoke(t207294, NM(1847), SITE(134893), t207295, uint32_t(4)); }); });
}
} }
(void)({ const Value t207296 = P15_91074; ({ const Value t207297[] = {({ const Value t207298[] = {Value(56.6), Value(59.0), Value(5.0)}; call(G.ring4_4032, undefined, t207298, uint32_t(3)); }), TX(1477)}; invoke(t207296, NM(121), SITE(134894), t207297, uint32_t(2)); }); });
(void)({ const Value t207299 = P15_91074; ({ const Value t207300[] = {TX(202), ({ const Value t207301[] = {Value(56.6), Value(59.0), Value(3.9)}; call(G.ring4_4032, undefined, t207301, uint32_t(3)); }), listed({Value(122.0), Value(132.0), Value(139.0)})}; invoke(t207299, NM(272), SITE(134895), t207300, uint32_t(3)); }); });
(void)({ const Value t207302 = P15_91074; ({ const Value t207303[] = {({ const Value t207304[] = {Value(56.6), Value(59.0), Value(4.7)}; call(G.ring4_4032, undefined, t207304, uint32_t(3)); }), Value(0.5), TX(1476), Value(0.7)}; invoke(t207302, NM(1847), SITE(134896), t207303, uint32_t(4)); }); });
(void)({ const Value t207305 = P15_91074; ({ const Value t207306[] = {({ const Value t207307[] = {Value(65.4), Value(58.6), Value(3.4)}; call(G.ring4_4032, undefined, t207307, uint32_t(3)); }), listed({Value(70.0), Value(77.0), Value(82.0)})}; invoke(t207305, NM(121), SITE(134897), t207306, uint32_t(2)); }); });
(void)({ const Value t207308 = P15_91074; ({ const Value t207309[] = {({ const Value t207310[] = {Value(65.4), Value(58.6), Value(3.3)}; call(G.ring4_4032, undefined, t207310, uint32_t(3)); }), Value(0.4), TX(1476), Value(0.6)}; invoke(t207308, NM(1847), SITE(134898), t207309, uint32_t(4)); }); });
(void)({ const Value t207311 = P15_91074; ({ const Value t207312[] = {TX(202), ({ const Value t207313[] = {Value(65.4), Value(58.6), Value(1.8)}; call(G.ring4_4032, undefined, t207313, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(164.0)})}; invoke(t207311, NM(272), SITE(134899), t207312, uint32_t(3)); }); });
(void)({ const Value t207314 = P15_91074; ({ const Value t207315[] = {({ const Value t207316[] = {TX(9798)}; call(G.s_4029, undefined, t207316, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.65)}; invoke(t207314, NM(1847), SITE(134900), t207315, uint32_t(4)); }); });
(void)({ const Value t207317[] = {P15_91074, B13_91075, Value(40.0), Value(51.0), TX(1409), Value(0.42)}; call(G.band4_4035, undefined, t207317, uint32_t(6)); });
Value U2_91078 = ({ const Value t207318[] = {TX(9799)}; call(G.s_4029, undefined, t207318, uint32_t(1)); });
(void)({ const Value t207319 = P15_91074; ({ const Value t207320[] = {U2_91078, TX(1477)}; invoke(t207319, NM(121), SITE(134901), t207320, uint32_t(2)); }); });
(void)({ const Value t207321 = P15_91074; ({ const Value t207322[] = {U2_91078, Value(25.0), Value(45.0), listed({listed({Value(0.0), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.7)}), listed({Value(0.5), TX(1477), Value(0.0)})})}; invoke(t207321, NM(1848), SITE(134902), t207322, uint32_t(4)); }); });
(void)({ const Value t207323 = P15_91074; ({ const Value t207324[] = {U2_91078, Value(0.4), TX(2550), Value(0.7)}; invoke(t207323, NM(1847), SITE(134903), t207324, uint32_t(4)); }); });
(void)({ const Value t207325 = P15_91074; ({ const Value t207326[] = {({ const Value t207327[] = {TX(9800)}; call(G.s_4029, undefined, t207327, uint32_t(1)); }), listed({Value(186.0), Value(192.0), Value(196.0)})}; invoke(t207325, NM(121), SITE(134904), t207326, uint32_t(2)); }); });
(void)({ const Value t207328 = P15_91074; ({ const Value t207329[] = {TX(1905), ({ const Value t207330[] = {TX(9801)}; call(G.s_4029, undefined, t207330, uint32_t(1)); })}; invoke(t207328, NM(272), SITE(134905), t207329, uint32_t(2)); }); });
{ double i_91084 = 0.0;
for (; (i_91084 < 5.0); (i_91084 = (i_91084 + 1.0))) {
(void)({ const Value t207332 = P15_91074; ({ const Value t207333[] = {glue({TX(1694), Value((62.4 + (i_91084 * 1.5))), TX(9802)}), Value(0.2), TX(1477), Value(0.3)}; invoke(t207332, NM(1847), SITE(134906), t207333, uint32_t(4)); }); });
} }
(void)({ const Value t207334 = P15_91074; ({ const Value t207335[] = {({ const Value t207336[] = {TX(9800)}; call(G.s_4029, undefined, t207336, uint32_t(1)); }), Value(0.4), TX(1477), Value(0.8)}; invoke(t207334, NM(1847), SITE(134907), t207335, uint32_t(4)); }); });
Value M7_91079 = ({ const Value t207337[] = {TX(9803)}; call(G.m_4030, undefined, t207337, uint32_t(1)); });
(void)({ const Value t207338 = P15_91074; ({ const Value t207339[] = {M7_91079, TX(1477)}; invoke(t207338, NM(196), SITE(134908), t207339, uint32_t(2)); }); });
(void)({ const Value t207340 = P15_91074; ({ const Value t207341[] = {({ const Value t207342[] = {TX(9804)}; call(G.s_4029, undefined, t207342, uint32_t(1)); })}; invoke(t207340, NM(121), SITE(134909), t207341, uint32_t(1)); }); });
(void)({ const Value t207343 = P15_91074; ({ const Value t207344[] = {({ const Value t207345[] = {TX(9804)}; call(G.s_4029, undefined, t207345, uint32_t(1)); }), Value(26.0), Value(38.0), listed({listed({Value(0.0), TX(1470), Value(0.45)}), listed({Value(1.0), TX(1816), Value(0.8)})})}; invoke(t207343, NM(1848), SITE(134910), t207344, uint32_t(4)); }); });
(void)({ const Value t207346 = P15_91074; ({ const Value t207347[] = {({ const Value t207348[] = {TX(9805)}; call(G.m_4030, undefined, t207348, uint32_t(1)); }), Value(27.0), Value(37.0), listed({listed({Value(0.0), listed({Value(58.0), Value(63.0), Value(67.0)})}), listed({Value(1.0), listed({Value(24.0), Value(27.0), Value(30.0)})})})}; invoke(t207346, NM(251), SITE(134911), t207347, uint32_t(4)); }); });
{ double y_91085 = 28.2;
for (; (y_91085 < 36.4); (void)(y_91085 = (y_91085 + 1.3))) {
(void)({ const Value t207350 = P15_91074; ({ const Value t207351[] = {glue({TX(9806), Value(y_91085), TX(9807)}), Value(0.25), TX(1477), Value(0.7)}; invoke(t207350, NM(198), SITE(134912), t207351, uint32_t(4)); }); });
} }
(void)({ const Value t207352 = P15_91074; ({ const Value t207353[] = {M7_91079, Value(0.4), TX(2550), Value(0.8)}; invoke(t207352, NM(198), SITE(134913), t207353, uint32_t(4)); }); });
(void)({ const Value t207354[] = {P15_91074, B13_91075, Value(19.0), Value(25.0), TX(1409), Value(0.34)}; call(G.band4_4035, undefined, t207354, uint32_t(6)); });
(void)({ const Value t207355 = P15_91074; ({ const Value t207356[] = {Value(0.0), Value(40.4), Value(33.0), Value(16.5)}; invoke(t207355, NM(600), SITE(134914), t207356, uint32_t(4)); }); });
Value E2_91080 = ({ const Value t207357[] = {TX(9808)}; call(G.m_4030, undefined, t207357, uint32_t(1)); });
(void)({ const Value t207358 = P15_91074; ({ const Value t207359[] = {E2_91080, listed({Value(28.0), Value(31.0), Value(34.0)})}; invoke(t207358, NM(196), SITE(134915), t207359, uint32_t(2)); }); });
(void)({ const Value t207360 = P15_91074; ({ const Value t207361[] = {E2_91080, Value(14.0), Value(26.0), listed({listed({Value(0.0), TX(1477), Value(0.6)}), listed({Value(0.6), TX(1477), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.5)})})}; invoke(t207360, NM(251), SITE(134916), t207361, uint32_t(4)); }); });
(void)({ const Value t207362 = P15_91074; ({ const Value t207363[] = {({ const Value t207364[] = {TX(9809)}; call(G.s_4029, undefined, t207364, uint32_t(1)); }), Value(0.35), TX(2550), Value(0.7)}; invoke(t207362, NM(198), SITE(134917), t207363, uint32_t(4)); }); });
return undefined;
}
// function 128547
Value w15607(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_92138 = c.fn->held_()[0]; const double c2_92140 = num(c.fn->held_()[1]); const double s2_92141 = num(c.fn->held_()[2]);  const Value t215750 = listOf(c[0]); Value r_92146 = element(t215750, 0.0); Value q2_92147 = element(t215750, 1.0); 
return ({ const Value t215751 = P15_92138; ({ const Value t215752[] = {({ Arr* t215753 = array(2); spread(t215753, ({ const Value t215756 = ({ const Value t215754 = f15606(r_92146, 0.0, c2_92140, s2_92141); ({ const Value t215755[] = {TX(1)}; invoke(t215754, NM(20), SITE(137842), t215755, uint32_t(1)); }); }); ({ const Value t215757[] = {global(NM(1073), SITE(137843))}; invoke(t215756, NM(16), SITE(137844), t215757, uint32_t(1)); }); })); t215753->push(q2_92147); const Value t215753r = call(G.ell_4107, undefined, t215753->a, uint32_t(t215753->n)); keep(t215753); t215753r; }), TX(1477)}; invoke(t215751, NM(196), SITE(137845), t215752, uint32_t(2)); }); });
}
// rear 130431
Value w15695(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92639 = c[0]; 
(void)({ const Value t219003 = P15_92639; ({ const Value t219004[] = {Value(73.6), Value(31.4), Value(23.2)}; invoke(t219003, NM(568), SITE(139115), t219004, uint32_t(3)); }); });
(void)({ const Value t219005 = P15_92639; ({ const Value t219006[] = {TX(12031), TX(1477)}; invoke(t219005, NM(196), SITE(139116), t219006, uint32_t(2)); }); });
(void)({ const Value t219007[] = {P15_92639, ({ const Value t219008[] = {G.S322_4162}; call(G.hull5_4137, undefined, t219008, uint32_t(1)); }), Value(86.0), Value(134.2), made(SHAPE(2127), {Value(0.3)})}; call(G.shell3_4141, undefined, t219007, uint32_t(5)); });
(void)({ const Value t219009[] = {P15_92639, ({ const Value t219010[] = {listed({listed({Value(0.0), Value(90.0)}), listed({Value(66.0), Value(89.0), Value(1.0)}), listed({Value(67.4), Value(91.4), Value(1.0)}), listed({Value(58.0), Value(115.6)}), listed({Value(54.0), Value(123.6)}), listed({Value(49.0), Value(126.4)}), listed({Value(0.0), Value(128.0)})})}; call(G.hull5_4137, undefined, t219010, uint32_t(1)); }), ({ const Value t219011[] = {listed({listed({Value(0.0), Value(92.0)}), listed({Value(63.4), Value(91.0), Value(1.0)}), listed({Value(55.4), Value(113.4)}), listed({Value(51.4), Value(121.8)}), listed({Value(47.0), Value(124.4)}), listed({Value(0.0), Value(126.0)})})}; call(G.hull5_4137, undefined, t219011, uint32_t(1)); }), Value(91.0), Value(126.0), listed({listed({Value(20.0), Value(92.0), Value(21.0), Value(14.0)})})}; call(G.pane7_4142, undefined, t219009, uint32_t(6)); });
Value l_92640 = ({ const Value t219012[] = {listed({listed({Value(0.0), Value(120.4)}), listed({Value(40.0), Value(119.8)}), listed({Value(53.4), Value(118.6), Value(1.0)}), listed({Value(51.0), Value(125.0)}), listed({Value(47.0), Value(127.0)}), listed({Value(0.0), Value(128.4)})})}; call(G.hull5_4137, undefined, t219012, uint32_t(1)); });
(void)({ const Value t219013 = P15_92639; ({ const Value t219014[] = {l_92640, TX(1499)}; invoke(t219013, NM(196), SITE(139117), t219014, uint32_t(2)); }); });
(void)({ const Value t219015 = P15_92639; ({ const Value t219016[] = {l_92640, Value(118.0), Value(128.4), listed({listed({Value(0.0), TX(1816), Value(0.7)}), listed({Value(0.5), TX(1470), Value(0.1)}), listed({Value(1.0), TX(1409), Value(0.7)})})}; invoke(t219015, NM(251), SITE(139118), t219016, uint32_t(4)); }); });
(void)({ const Value t219017 = P15_92639; ({ const Value t219018[] = {l_92640, Value(0.4), TX(2550), Value(0.7)}; invoke(t219017, NM(198), SITE(139119), t219018, uint32_t(4)); }); });
(void)({ const Value t219019 = P15_92639; ({ const Value t219020[] = {({ const Value t219021[] = {listed({listed({Value(0.0), Value(72.8)}), listed({Value(79.0), Value(72.8), Value(1.0)}), listed({Value(77.4), Value(82.0)}), listed({Value(73.6), Value(88.6), Value(1.0)}), listed({Value(0.0), Value(90.0)})})}; call(G.hull5_4137, undefined, t219021, uint32_t(1)); }), Value(72.8), Value(90.0), listed({listed({Value(0.0), TX(1470), Value(0.3)}), listed({Value(0.7), TX(1409), Value(0.15)}), listed({Value(1.0), TX(1409), Value(0.6)})})}; invoke(t219019, NM(251), SITE(139120), t219020, uint32_t(4)); }); });
(void)({ const Value t219022 = P15_92639; ({ const Value t219023[] = {TX(12032), Value(0.5), TX(2550), Value(0.8)}; invoke(t219022, NM(1847), SITE(139121), t219023, uint32_t(4)); }); });
(void)({ const Value t219024 = P15_92639; ({ const Value t219025[] = {TX(12033), Value(0.45), TX(2550), Value(0.6)}; invoke(t219024, NM(198), SITE(139122), t219025, uint32_t(4)); }); });
(void)({ const Value t219026 = P15_92639; ({ const Value t219027[] = {({ const Value t219028[] = {Value(0.0), Value(77.4), Value(1.5)}; call(G.el_4140, undefined, t219028, uint32_t(3)); }), TX(1477)}; invoke(t219026, NM(196), SITE(139123), t219027, uint32_t(2)); }); });
(void)({ const Value t219029 = P15_92639; ({ const Value t219030[] = {({ const Value t219031[] = {Value(0.0), Value(77.4), Value(1.0)}; call(G.el_4140, undefined, t219031, uint32_t(3)); }), TX(2594)}; invoke(t219029, NM(196), SITE(139124), t219030, uint32_t(2)); }); });
(void)({ const Value t219032 = P15_92639; ({ const Value t219033[] = {({ const Value t219034[] = {listed({listed({Value(0.0), Value(50.6)}), listed({Value(84.0), Value(50.6), Value(1.0)}), listed({Value(84.6), Value(57.0), Value(1.0)}), listed({Value(0.0), Value(57.0)})})}; call(G.hull5_4137, undefined, t219034, uint32_t(1)); }), Value(50.0), Value(57.0), listed({listed({Value(0.0), TX(1816), Value(0.5)}), listed({Value(1.0), TX(1816), Value(0.1)})})}; invoke(t219032, NM(251), SITE(139125), t219033, uint32_t(4)); }); });
(void)({ const Value t219035 = P15_92639; ({ const Value t219036[] = {TX(12034), TX(1470)}; invoke(t219035, NM(196), SITE(139126), t219036, uint32_t(2)); }); });
(void)({ const Value t219037 = P15_92639; ({ const Value t219038[] = {TX(12034), Value(53.0), Value(72.0), listed({listed({Value(0.0), TX(1409), Value(0.3)}), listed({Value(0.5), TX(1470), Value(0.0)}), listed({Value(1.0), TX(1816), Value(0.85)})})}; invoke(t219037, NM(251), SITE(139127), t219038, uint32_t(4)); }); });
(void)({ const Value t219039 = P15_92639; ({ const Value t219040[] = {TX(12035), Value(0.4), TX(2550), Value(0.6)}; invoke(t219039, NM(1847), SITE(139128), t219040, uint32_t(4)); }); });
(void)({ const Value t219041 = P15_92639; ({ const Value t219042[] = {Value(0.0), Value(62.6), Value(52.0), Value(11.0)}; invoke(t219041, NM(600), SITE(139129), t219042, uint32_t(4)); }); });
Value L3_92641 = TX(12036);
(void)({ const Value t219043 = P15_92639; ({ const Value t219044[] = {L3_92641, TX(1477)}; invoke(t219043, NM(121), SITE(139130), t219044, uint32_t(2)); }); });
(void)({ const Value t219045 = P15_92639; ({ const Value t219046[] = {TX(12037), listed({Value(150.0), Value(24.0), Value(22.0)})}; invoke(t219045, NM(121), SITE(139131), t219046, uint32_t(2)); }); });
(void)({ const Value t219047 = P15_92639; ({ const Value t219048[] = {TX(182), TX(12038), listed({Value(150.0), Value(24.0), Value(22.0)})}; invoke(t219047, NM(272), SITE(139132), t219048, uint32_t(3)); }); });
(void)({ const Value t219049 = P15_92639; ({ const Value t219050[] = {TX(2569), TX(12039), listed({Value(206.0), Value(208.0), Value(206.0)})}; invoke(t219049, NM(272), SITE(139133), t219050, uint32_t(3)); }); });
(void)({ const Value t219051 = P15_92639; ({ const Value t219052[] = {TX(4933), TX(12040)}; invoke(t219051, NM(272), SITE(139134), t219052, uint32_t(2)); }); });
(void)({ const Value t219053 = P15_92639; ({ const Value t219054[] = {TX(1905), TX(12041)}; invoke(t219053, NM(272), SITE(139135), t219054, uint32_t(2)); }); });
for (Walk t219055(listed({Value(60.5), Value(63.4), Value(66.3), Value(69.2)})); t219055.next();) { Value y_92643 = t219055.now();
{
(void)({ const Value t219056 = P15_92639; ({ const Value t219057[] = {glue({TX(12042), y_92643, TX(9220), y_92643}), Value(0.75), listed({Value(38.0), Value(14.0), Value(14.0)}), Value(0.85)}; invoke(t219056, NM(1847), SITE(139136), t219057, uint32_t(4)); }); });
(void)({ const Value t219058 = P15_92639; ({ const Value t219059[] = {glue({TX(12042), add(y_92643, Value(0.55)), TX(9220), add(y_92643, Value(0.55))}), Value(0.25), TX(1628), Value(0.22)}; invoke(t219058, NM(1847), SITE(139137), t219059, uint32_t(4)); }); });
}
}
(void)({ const Value t219060 = P15_92639; ({ const Value t219061[] = {L3_92641, Value(0.4), TX(1477), Value(0.8)}; invoke(t219060, NM(1847), SITE(139138), t219061, uint32_t(4)); }); });
(void)({ const Value t219062 = P15_92639; ({ const Value t219063[] = {({ const Value t219064[] = {listed({listed({Value(0.0), Value(40.0)}), listed({Value(85.4), Value(40.0), Value(1.0)}), listed({Value(86.0), Value(49.6), Value(1.0)}), listed({Value(0.0), Value(50.4)})})}; call(G.hull5_4137, undefined, t219064, uint32_t(1)); }), Value(40.0), Value(50.4), listed({listed({Value(0.0), TX(1470), Value(0.5)}), listed({Value(0.55), TX(1409), Value(0.05)}), listed({Value(0.85), TX(1409), Value(0.55)}), listed({Value(1.0), TX(1409), Value(0.15)})})}; invoke(t219062, NM(251), SITE(139139), t219063, uint32_t(4)); }); });
(void)({ const Value t219065 = P15_92639; ({ const Value t219066[] = {TX(12043), Value(0.8), TX(1477), Value(0.8)}; invoke(t219065, NM(198), SITE(139140), t219066, uint32_t(4)); }); });
(void)({ const Value t219067 = P15_92639; ({ const Value t219068[] = {TX(12044), Value(0.7), TX(2550), Value(0.8)}; invoke(t219067, NM(198), SITE(139141), t219068, uint32_t(4)); }); });
(void)({ const Value t219069 = P15_92639; ({ const Value t219070[] = {({ const Value t219071[] = {listed({listed({Value(0.0), Value(28.6)}), listed({Value(82.0), Value(28.6), Value(1.0)}), listed({Value(85.0), Value(39.4), Value(1.0)}), listed({Value(0.0), Value(39.4)})})}; call(G.hull5_4137, undefined, t219071, uint32_t(1)); }), Value(28.6), Value(39.4), listed({listed({Value(0.0), TX(1816), Value(0.15)}), listed({Value(1.0), TX(1816), Value(0.75)})})}; invoke(t219069, NM(251), SITE(139142), t219070, uint32_t(4)); }); });
Value s2_92642 = TX(12045);
(void)({ const Value t219072 = P15_92639; ({ const Value t219073[] = {s2_92642, TX(1470)}; invoke(t219072, NM(196), SITE(139143), t219073, uint32_t(2)); }); });
(void)({ const Value t219074 = P15_92639; ({ const Value t219075[] = {s2_92642, Value(21.6), Value(28.4), listed({listed({Value(0.0), TX(1816), Value(0.8)}), listed({Value(0.5), TX(1470), Value(0.1)}), listed({Value(1.0), TX(1409), Value(0.75)})})}; invoke(t219074, NM(251), SITE(139144), t219075, uint32_t(4)); }); });
(void)({ const Value t219076 = P15_92639; ({ const Value t219077[] = {TX(12046), Value(0.4), TX(2550), Value(0.6)}; invoke(t219076, NM(198), SITE(139145), t219077, uint32_t(4)); }); });
(void)({ const Value t219078 = P15_92639; ({ const Value t219079[] = {TX(12047), TX(1477)}; invoke(t219078, NM(196), SITE(139146), t219079, uint32_t(2)); }); });
(void)({ const Value t219080 = P15_92639; ({ const Value t219081[] = {({ const Value t219082[] = {Value((-41.4)), Value(23.6), Value(7.4), Value(3.7)}; call(G.el_4140, undefined, t219082, uint32_t(4)); }), listed({Value(58.0), Value(61.0), Value(64.0)})}; invoke(t219080, NM(196), SITE(139147), t219081, uint32_t(2)); }); });
(void)({ const Value t219083 = P15_92639; ({ const Value t219084[] = {({ const Value t219085[] = {Value((-41.4)), Value(23.6), Value(6.5), Value(2.9)}; call(G.el_4140, undefined, t219085, uint32_t(4)); }), TX(1477)}; invoke(t219083, NM(196), SITE(139148), t219084, uint32_t(2)); }); });
(void)({ const Value t219086 = P15_92639; ({ const Value t219087[] = {({ const Value t219088[] = {Value((-41.4)), Value(23.6), Value(7.0), Value(3.3)}; call(G.el_4140, undefined, t219088, uint32_t(4)); }), Value(0.5), TX(2594), Value(0.7)}; invoke(t219086, NM(198), SITE(139149), t219087, uint32_t(4)); }); });
(void)({ const Value t219089 = P15_92639; ({ const Value t219090[] = {TX(12048), Value(0.4), TX(2550), Value(0.4)}; invoke(t219089, NM(1847), SITE(139150), t219090, uint32_t(4)); }); });
(void)({ const Value t219091[] = {P15_92639, TX(12049), Value(77.0), Value(86.0), listed({listed({Value(0.0), TX(1409), Value(0.0)}), listed({Value(0.6), TX(1409), Value(0.3)}), listed({Value(1.0), TX(1470), Value(0.3)})})}; call(G.side4_4145, undefined, t219091, uint32_t(5)); });
if (!truthy(get(get(P15_92639, NM(137), SITE(139151)), NM(1006), SITE(139152)))) {
{
Value u_92644 = TX(12050);
(void)({ const Value t219092 = P15_92639; ({ const Value t219093[] = {u_92644, TX(1499)}; invoke(t219092, NM(121), SITE(139153), t219093, uint32_t(2)); }); });
(void)({ const Value t219094 = P15_92639; ({ const Value t219095[] = {u_92644, Value(88.0), Value(118.0), listed({listed({Value(0.0), TX(1409), Value(0.3)}), listed({Value(0.2), TX(1470), Value(0.1)}), listed({Value(1.0), TX(1816), Value(0.4)})})}; invoke(t219094, NM(1848), SITE(139154), t219095, uint32_t(4)); }); });
(void)({ const Value t219096 = P15_92639; ({ const Value t219097[] = {u_92644, Value(0.45), TX(2550), Value(0.8)}; invoke(t219096, NM(1847), SITE(139155), t219097, uint32_t(4)); }); });
(void)({ const Value t219098 = P15_92639; ({ const Value t219099[] = {TX(12051), Value(0.5), TX(1409), Value(0.45)}; invoke(t219098, NM(1847), SITE(139156), t219099, uint32_t(4)); }); });
Value b_92645 = TX(12052);
(void)({ const Value t219100 = P15_92639; ({ const Value t219101[] = {b_92645, TX(1499)}; invoke(t219100, NM(196), SITE(139157), t219101, uint32_t(2)); }); });
(void)({ const Value t219102 = P15_92639; ({ const Value t219103[] = {b_92645, Value(113.6), Value(118.6), listed({listed({Value(0.0), TX(1816), Value(0.75)}), listed({Value(0.5), TX(1470), Value(0.1)}), listed({Value(1.0), TX(1409), Value(0.75)})})}; invoke(t219102, NM(251), SITE(139158), t219103, uint32_t(4)); }); });
(void)({ const Value t219104 = P15_92639; ({ const Value t219105[] = {b_92645, Value(0.45), TX(2550), Value(0.8)}; invoke(t219104, NM(198), SITE(139159), t219105, uint32_t(4)); }); });
}
}
return undefined;
}
// function 133951
Value w15828(const Call& c) { (void)c;   const Value h4_93542 = c.fn->held_()[0];  Value n3_93543 = c[0]; 
return ({ const Value t225405[] = {({ const Value t225406 = h4_93542; ({ const Value t225407[] = {n3_93543, add(n3_93543, Value(2.0))}; invoke(t225406, NM(226), SITE(141490), t225407, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1135), SITE(141489)), undefined, t225405, uint32_t(2)); });
}
// COLOUR 135161
Value w15928(const Call& c) { Globals& G = *now_; (void)c;     Value i_94138 = c[0]; Value v_94139 = c[1]; 
Value p_94140 = ({ const Value t227446 = ({ const Value t227445[] = {i_94138, v_94139}; call(G.paintOf2_1445, undefined, t227445, uint32_t(2)); }); truthy(t227446) ? t227446 : Value(object()); });
return listed({({ const Value t227447[] = {(truthy(({ const Value t227448 = regex(TX(13486), ""); ({ const Value t227449[] = {({ const Value t227450 = get(p_94140, NM(154), SITE(142060)); truthy(t227450) ? t227450 : TX(2); })}; invoke(t227448, NM(225), SITE(142061), t227449, uint32_t(1)); }); })) ? get(p_94140, NM(154), SITE(142059)) : TX(13485))}; call(G.hex7_4244, undefined, t227447, uint32_t(1)); }), (truthy(get(p_94140, NM(13), SITE(142065))) ? ({ const Value t227451[] = {get(p_94140, NM(13), SITE(142062))}; call(G.hex7_4244, undefined, t227451, uint32_t(1)); }) : (truthy(get(p_94140, NM(517), SITE(142064))) ? ({ const Value t227452[] = {get(p_94140, NM(517), SITE(142063))}; call(G.hex7_4244, undefined, t227452, uint32_t(1)); }) : null))});
}
// mesh 135458
Value w15992(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_94387 = c[0]; Value data_94388 = c[1]; 
Value m3_94389 = made(SHAPE(524), {(G.ids_4260 = Value((num(G.ids_4260) + 1.0)))});
(void)({ const Value t227807 = self; ({ const Value t227808[] = {TX(1458), get(m3_94389, NM(49), SITE(142252)), kind3_94387, ((instanceOf(data_94388, global(NM(528), SITE(142254))) || ({ Value t227810 = get(data_94388, NM(3180), SITE(142255)); !equal(t227810, get(get(data_94388, NM(1685), SITE(142256)), NM(3180), SITE(142257))); })) ? ({ const Value t227809 = data_94388; invoke(t227809, NM(226), SITE(142253), nullptr, uint32_t(0)); }) : data_94388)}; invoke(t227807, NM(994), SITE(142258), t227808, uint32_t(4)); }); });
return m3_94389;
}
// beside4 138052
Value w16221(const Call& c) { Globals& G = *now_; (void)c;     Value w_95678 = c[0]; Value s2_95679 = c[1]; Value A3_95680 = c[2]; 
double k_95681 = std::floor((num(s2_95679) / G.LOT_4398)); Value S37_95682 = get(A3_95680, NM(2902), SITE(145248));
if ((equal(({ Value t231153; t231153 = ({ const Value t231154 = S37_95682; if (t231154.none()) goto L231152; get(t231154, NM(158), SITE(145249)); }); L231152: t231153; }), Value(k_95681)) && equal(get(S37_95682, NM(4), SITE(145250)), w_95678))) {
return S37_95682;
}
Value n3_95683 = ({ const Value t231155 = made(SHAPE(2204), {Value(k_95681), w_95678, Value(array()), Value(array()), Value(array()), null, null, Value(1.0)}); set(A3_95680, NM(2902), t231155, SITE(145251)); t231155; }); Value id_95684 = get(get(w_95678, NM(78), SITE(145252)), NM(49), SITE(145253)); double a2_95685 = ((num(s2_95679) - G.BACK3_4397) - 6.0); Value b_95686 = add(s2_95679, Value(G.LOT_4398)); Value G17_95687 = element(G.GROWS_4396, id_95684);
if ((!truthy(G17_95687) || !truthy(element(G.TOWN3_4394, id_95684)))) {
return n3_95683;
}
Value shut3_95688 = ({ Arr* t231156 = array(2); spread(t231156, ({ const Value t231157 = w_95678; ({ const Value t231158[] = {Value(a2_95685), b_95686, TX(47)}; invoke(t231157, NM(74), SITE(145254), t231158, uint32_t(3)); }); })); spread(t231156, ({ const Value t231159 = w_95678; ({ const Value t231160[] = {Value(a2_95685), b_95686, TX(60)}; invoke(t231159, NM(74), SITE(145255), t231160, uint32_t(3)); }); })); Value{t231156}; });
(void)({ const Value t231161 = element(G17_95687, 2.0); set(n3_95683, NM(71), t231161, SITE(145256)); t231161; });
(void)({ const Value t231162 = element(G17_95687, 3.0); set(n3_95683, NM(3376), t231162, SITE(145257)); t231162; });
Value rows4_95690 = f32(w_95678, Value(a2_95685), b_95686);
for (Walk t231163(rows4_95690); t231163.next();) { Value t_95698 = t231163.now();
{
Value type_95699 = ({ const Value t231168 = ({ const Value t231167 = get(t_95698, NM(116), SITE(145258)); truthy(t231167) ? t231167 : get(({ const Value t231164 = w_95678; ({ const Value t231165[] = {Value((({ double t231166 = Jmax(num(get(t_95698, NM(120), SITE(145259))), a2_95685); (t231166 + Jmin(num(get(t_95698, NM(121), SITE(145260))), num(b_95686))); }) / 2.0))}; invoke(t231164, NM(112), SITE(145261), t231165, uint32_t(1)); }); }), NM(114), SITE(145262)); }); truthy(t231168) ? t231168 : TX(2); }); Value H6_95700 = (truthy(({ const Value t231169 = G.HIGH3_4395; ({ const Value t231170[] = {type_95699}; invoke(t231169, NM(225), SITE(145263), t231170, uint32_t(1)); }); })) ? listed({Value(16.0), Value(34.0), G.TOWER4_4392}) : element(G.TOWN3_4394, id_95684)); Value g_95701 = ({ const Value t231171[] = {get(t_95698, NM(116), SITE(145264))}; call(G.lotOf_336, undefined, t231171, uint32_t(1)); });
(void)({ const Value t231172 = element(H6_95700, 2.0); set(n3_95683, NM(1018), t231172, SITE(145265)); t231172; });
{ double i_95702 = std::floor((Jmax(num(get(t_95698, NM(120), SITE(145266))), a2_95685) / num(g_95701)));
for (; ({ double t231174 = (i_95702 * num(g_95701)); (t231174 < Jmin(num(get(t_95698, NM(121), SITE(145267))), num(b_95686))); }); (i_95702 = (i_95702 + 1.0))) {
for (Walk t231175(listed({Value((-1.0)), Value(1.0)})); t231175.next();) { Value side7_95703 = t231175.now();
{
double p_95704 = ({ Value t231176 = get(t_95698, NM(120), SITE(145268)); Jmax(num(t231176), (i_95702 * num(g_95701))); }); double q2_95705 = ({ Value t231177 = get(t_95698, NM(121), SITE(145269)); Jmin(num(t231177), num(add(Value((i_95702 * num(g_95701))), g_95701))); });
if (truthy(({ const Value t231180 = ({ const bool t231178 = ((q2_95705 - p_95704) < 3.0); t231178 ? Value(t231178) : f16222(((p_95704 + q2_95705) / 2.0), shut3_95688); }); truthy(t231180) ? t231180 : Value(less(({ const Value t231179[] = {get(w_95678, NM(131), SITE(145270)), Value(881.0), Value(i_95702), side7_95703}; call(G.hash_228, undefined, t231179, uint32_t(4)); }), Value(0.06), 0)); }))) {
continue;
}
(void)({ const Value t231181 = get(n3_95683, NM(111), SITE(145271)); ({ const Value t231182[] = {listed({Value(p_95704), Value(q2_95705), side7_95703, ({ const Value t231183[] = {element(H6_95700, 0.0), element(H6_95700, 1.0), ({ const Value t231184[] = {get(w_95678, NM(131), SITE(145272)), Value(882.0), Value(i_95702), side7_95703}; call(G.hash_228, undefined, t231184, uint32_t(4)); })}; call(G.mix3_225, undefined, t231183, uint32_t(3)); }), Value(double(i32((num(({ const Value t231185[] = {get(w_95678, NM(131), SITE(145273)), Value(883.0), Value(i_95702), side7_95703}; call(G.hash_228, undefined, t231185, uint32_t(4)); })) * 4.0)) | i32(0.0)))})}; invoke(t231181, NM(2), SITE(145274), t231182, uint32_t(1)); }); });
}
}
} }
{ double X_95706 = (std::ceil((Jmax(num(get(t_95698, NM(120), SITE(145275))), a2_95685) / 35.0)) * 35.0);
for (; ({ double t231187 = X_95706; (t231187 < Jmin(num(get(t_95698, NM(121), SITE(145276))), num(b_95686))); }); (void)(X_95706 = (X_95706 + 35.0))) {
(void)({ const Value t231188 = get(n3_95683, NM(273), SITE(145277)); ({ const Value t231189[] = {Value(X_95706)}; invoke(t231188, NM(2), SITE(145278), t231189, uint32_t(1)); }); });
} }
}
}
const Value t231192 = listOf(({ const Value t231190 = w_95678; ({ const Value t231191[] = {Value((num(s2_95679) - 40.0))}; invoke(t231190, NM(416), SITE(145279), t231191, uint32_t(1)); }); })); Value ra_95691 = element(t231192, 0.0); Value rb_95692 = element(t231192, 1.0); Value u_95693 = element(t231192, 2.0); Value R4_95694 = get(get(w_95678, NM(78), SITE(145280)), NM(408), SITE(145281)); double thick_95695 = Jmin(1.0, num(({ const Value t231193[] = {({ const Value t231197 = ({ Value t231195; t231195 = ({ const Value t231196 = element(R4_95694, ra_95691); if (t231196.none()) goto L231194; get(t231196, NM(234), SITE(145282)); }); L231194: t231195; }); truthy(t231197) ? t231197 : Value(0.0); }), ({ const Value t231201 = ({ Value t231199; t231199 = ({ const Value t231200 = element(R4_95694, rb_95692); if (t231200.none()) goto L231198; get(t231200, NM(234), SITE(145283)); }); L231198: t231199; }); truthy(t231201) ? t231201 : Value(0.0); }), u_95693}; call(G.mix3_225, undefined, t231193, uint32_t(3)); })));
{ double i_95707 = std::floor((a2_95685 / 8.0));
for (; less(Value((i_95707 * 8.0)), b_95686, 0); (i_95707 = (i_95707 + 1.0))) {
for (Walk t231203(listed({Value((-1.0)), Value(1.0)})); t231203.next();) { Value side7_95708 = t231203.now();
{ double r_95709 = 0.0;
for (; (r_95709 < 2.0); (r_95709 = (r_95709 + 1.0))) {
{
double X_95710 = (num(({ double t231206 = i_95707; add(Value(t231206), ({ const Value t231205[] = {get(w_95678, NM(131), SITE(145284)), Value((884.0 + r_95709)), Value(i_95707), side7_95708}; call(G.hash_228, undefined, t231205, uint32_t(4)); })); })) * 8.0);
if (truthy(({ const Value t231211 = ({ const bool t231208 = less(({ const Value t231207[] = {get(w_95678, NM(131), SITE(145285)), Value((886.0 + r_95709)), Value(i_95707), side7_95708}; call(G.hash_228, undefined, t231207, uint32_t(4)); }), Value((thick_95695 * 0.92)), 1); t231208 ? Value(t231208) : f16222(X_95710, shut3_95688); }); truthy(t231211) ? t231211 : ({ const Value t231209 = rows4_95690; ({ const Value t231210[] = {Value(function(w16224, "", 1, {Value(X_95710)}, 2))}; invoke(t231209, NM(55), SITE(145286), t231210, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ const Value t231212 = get(n3_95683, NM(234), SITE(145287)); ({ const Value t231213[] = {listed({Value(X_95710), side7_95708, Value(({ double t231215 = (7.0 + (13.0 * r_95709)); (t231215 + (8.0 * num(({ const Value t231214[] = {get(w_95678, NM(131), SITE(145288)), Value((888.0 + r_95709)), Value(i_95707), side7_95708}; call(G.hash_228, undefined, t231214, uint32_t(4)); })))); })), ({ const Value t231216[] = {element(G17_95687, 0.0), element(G17_95687, 1.0), ({ const Value t231217[] = {get(w_95678, NM(131), SITE(145289)), Value((890.0 + r_95709)), Value(i_95707), side7_95708}; call(G.hash_228, undefined, t231217, uint32_t(4)); })}; call(G.mix3_225, undefined, t231216, uint32_t(3)); })})}; invoke(t231212, NM(2), SITE(145290), t231213, uint32_t(1)); }); });
}
} }
}
} }
return n3_95683;
}
// function 138941
Value w16293(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K_95951 = c.fn->held_()[0]; const Value st4_95917 = c.fn->held_()[1]; const Value s2_95920 = c.fn->held_()[2];   
return ({ const Value t232481 = get(self, NM(1441), SITE(146403)); ({ const Value t232482[] = {self, K_95951, st4_95917, s2_95920}; invoke(t232481, NM(74), SITE(146404), t232482, uint32_t(4)); }); });
}
// stir 139118
Value w16314(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_96115 = c[0]; Value L3_96116 = c[1]; Value st4_96117 = c[2]; Value s2_96118 = c[3]; Value side7_96119 = c[4]; Value wind_96120 = c[5]; Value time_96121 = c[6]; 
Value C6_96122 = get(self, NM(2926), SITE(146559)); Value T5_96123 = get(self, NM(1459), SITE(146560)); Value W9_96124 = get(self, NM(4), SITE(146561)); Value here3_96125 = get(K_96115, NM(145), SITE(146562)); Value O2_96126 = get(self, NM(1007), SITE(146563)); Value D10_96127 = ({ const Value t232659[] = {W9_96124}; call(G.dustOf_1789, undefined, t232659, uint32_t(1)); });
(void)({ const Value t232660 = C6_96122; ({ const Value t232661[] = {self}; invoke(t232660, NM(1215), SITE(146564), t232661, uint32_t(1)); }); });
(void)({ const Value t232662 = D10_96127; ({ const Value t232663[] = {K_96115, get(O2_96126, NM(550), SITE(146565)), made(SHAPE(402), {s2_96118, ({ const Value t232664 = get(st4_96117, NM(182), SITE(146566)); truthy(t232664) ? t232664 : Value(0.0); }), Value((30.0 - num(side7_96119))), ({ const Value t232665 = get(st4_96117, NM(58), SITE(146567)); truthy(t232665) ? t232665 : Value(4.5); }), Value(less(({ const Value t232666 = get(st4_96117, NM(879), SITE(146568)); truthy(t232666) ? t232666 : Value(0.0); }), Value(0.4), 1)), get(K_96115, NM(347), SITE(146569)), ({ const Value t232667 = get(st4_96117, NM(141), SITE(146570)); truthy(t232667) ? t232667 : Value(0.0); })})}; invoke(t232662, NM(413), SITE(146571), t232663, uint32_t(3)); }); });
for (Walk t232668(get(D10_96127, NM(198), SITE(146572))); t232668.next();) { Value p_96132 = t232668.now();
{
if (equal(get(p_96132, NM(56), SITE(146573)), TX(811))) {
continue;
}
Value q2_96133 = ({ const Value t232669 = T5_96123; ({ const Value t232670[] = {get(p_96132, NM(108), SITE(146574)), Value(object())}; invoke(t232669, NM(53), SITE(146575), t232670, uint32_t(2)); }); }); double l_96134 = (30.0 - num(get(p_96132, NM(133), SITE(146576)))); Value x_96135 = ({ Value t232671 = get(q2_96133, NM(7), SITE(146577)); add(t232671, Value((std::cos(num(get(q2_96133, NM(120), SITE(146578)))) * l_96134))); }); Value z_96136 = ({ Value t232672 = get(q2_96133, NM(133), SITE(146579)); add(t232672, Value((std::sin(num(get(q2_96133, NM(120), SITE(146580)))) * l_96134))); }); double u_96137 = ({ Value t232673 = get(p_96132, NM(147), SITE(146581)); (num(t232673) / num(get(p_96132, NM(75), SITE(146582)))); });
if (truthy(get(p_96132, NM(1330), SITE(146583)))) {
(void)({ const Value t232674 = C6_96122; ({ const Value t232675[] = {x_96135, ({ Value t232676 = get(q2_96133, NM(8), SITE(146584)); add(t232676, get(p_96132, NM(197), SITE(146585))); }), z_96136, Value(Jmax(0.03, (num(get(p_96132, NM(152), SITE(146586))) * 1.5))), ({ const Value t232677 = K_96115; ({ const Value t232678[] = {get(p_96132, NM(188), SITE(146587)), listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.3)}; invoke(t232677, NM(249), SITE(146588), t232678, uint32_t(3)); }); }), Value(0.95)}; invoke(t232674, NM(738), SITE(146589), t232675, uint32_t(6)); }); });
} else {
if (equal(get(p_96132, NM(56), SITE(146590)), TX(7314))) {
{
double deep4_96138 = ({ double t232681 = ({ double t232679 = (num(x_96135) - num(element(get(self, NM(832), SITE(146591)), 0.0))); (t232679 * num(element(get(self, NM(1720), SITE(146592)), 0.0))); }); (t232681 + ({ double t232680 = (num(z_96136) - num(element(get(self, NM(832), SITE(146593)), 2.0))); (t232680 * num(element(get(self, NM(1720), SITE(146594)), 2.0))); })); });
(void)({ const Value t232682 = C6_96122; ({ const Value t232683[] = {x_96135, ({ Value t232685 = get(q2_96133, NM(8), SITE(146595)); add(t232685, Value(({ Value t232684 = get(p_96132, NM(197), SITE(146596)); Jmax(num(t232684), (num(get(p_96132, NM(152), SITE(146597))) * 0.55)); }))); }), z_96136, Value((num(get(p_96132, NM(152), SITE(146598))) * 1.25)), get(p_96132, NM(188), SITE(146599)), Value(({ double t232691 = (({ Value t232686 = get(p_96132, NM(158), SITE(146600)); (num(t232686) * Jmin(1.0, (num(get(p_96132, NM(147), SITE(146601))) * 30.0))); }) * Jpow((1.0 - u_96137), 1.2)); (t232691 * (less(get(p_96132, NM(152), SITE(146602)), Value(0.9), 1) ? (0.3 + (0.7 * num(({ const Value t232687[] = {Value(((deep4_96138 - 5.0) / 14.0))}; call(G.clamp4_224, undefined, t232687, uint32_t(1)); })))) : ({ Value t232690 = ({ const Value t232688[] = {Value(((deep4_96138 - 0.9) / 0.9))}; call(G.clamp4_224, undefined, t232688, uint32_t(1)); }); (num(t232690) / Jmax(0.05, num(({ const Value t232689[] = {Value(((deep4_96138 - 0.6) / 2.4))}; call(G.clamp4_224, undefined, t232689, uint32_t(1)); })))); }))); }))}; invoke(t232682, NM(738), SITE(146603), t232683, uint32_t(6)); }); });
}
} else {
(void)({ const Value t232692 = C6_96122; ({ const Value t232693[] = {x_96135, ({ Value t232695 = ({ Value t232694 = get(q2_96133, NM(8), SITE(146604)); add(t232694, get(p_96132, NM(197), SITE(146605))); }); add(t232695, Value((num(get(p_96132, NM(152), SITE(146606))) * 0.4))); }), z_96136, Value((num(get(p_96132, NM(152), SITE(146607))) * 1.1)), get(p_96132, NM(188), SITE(146608)), Value((({ Value t232696 = get(p_96132, NM(158), SITE(146609)); (num(t232696) * Jmin(1.0, (num(get(p_96132, NM(147), SITE(146610))) * 14.0))); }) * Jpow((1.0 - u_96137), 1.3)))}; invoke(t232692, NM(738), SITE(146611), t232693, uint32_t(6)); }); });
}
}
}
}
for (Walk t232697(({ const Value t232699 = get(st4_96117, NM(3401), SITE(146612)); truthy(t232699) ? t232699 : Value(array()); })); t232697.next();) { const Value t232698 = listOf(t232697.now()); Value w_96139 = element(t232698, 0.0); Value q2_96140 = element(t232698, 1.0);
{
(void)({ const Value t232700 = w_96139; ({ const Value t232701[] = {self, q2_96140, L3_96116}; invoke(t232700, NM(275), SITE(146613), t232701, uint32_t(3)); }); });
(void)({ const Value t232702 = w_96139; ({ const Value t232703[] = {self, q2_96140, L3_96116}; invoke(t232702, NM(938), SITE(146614), t232703, uint32_t(3)); }); });
}
}
double wet7_96128 = ({ Value t232708 = ({ const Value t232704[] = {({ const Value t232705 = get(here3_96125, NM(508), SITE(146615)); truthy(t232705) ? t232705 : Value(0.0); }), Value(0.35), Value(0.8)}; call(G.ease_227, undefined, t232704, uint32_t(3)); }); (num(t232708) * (1.0 - num(({ const Value t232706[] = {({ const Value t232707 = get(here3_96125, NM(2958), SITE(146616)); truthy(t232707) ? t232707 : Value(0.0); }), Value(0.1), Value(0.4)}; call(G.ease_227, undefined, t232706, uint32_t(3)); })))); }); Value snow2_96129 = ({ const Value t232709[] = {({ const Value t232710 = get(here3_96125, NM(2958), SITE(146617)); truthy(t232710) ? t232710 : Value(0.0); }), Value(0.1), Value(0.6)}; call(G.ease_227, undefined, t232709, uint32_t(3)); }); Value sand3_96130 = ({ const Value t232711 = get(here3_96125, NM(695), SITE(146618)); truthy(t232711) ? t232711 : Value(0.0); }); double much2_96131 = (truthy(({ const Value t232712 = get(here3_96125, NM(471), SITE(146619)); truthy(t232712) ? t232712 : get(here3_96125, NM(264), SITE(146620)); })) ? (0.2 * wet7_96128) : Jmax(Jmax(wet7_96128, num(snow2_96129)), (0.7 * num(sand3_96130))));
if ((much2_96131 > 0.04)) {
{
Value col_96141 = ((less(snow2_96129, Value(wet7_96128), 3) && less(snow2_96129, sand3_96130, 3)) ? ({ const Value t232713 = K_96115; ({ const Value t232714[] = {get(L3_96116, NM(289), SITE(146621)), ({ const Value t232715 = L3_96116; ({ const Value t232716[] = {listed({Value(236.0), Value(240.0), Value(245.0)})}; invoke(t232715, NM(282), SITE(146622), t232716, uint32_t(1)); }); }), Value(0.6)}; invoke(t232713, NM(249), SITE(146623), t232714, uint32_t(3)); }); }) : (less(sand3_96130, Value(wet7_96128), 1) ? ({ const Value t232717 = L3_96116; ({ const Value t232718[] = {listed({Value(204.0), Value(164.0), Value(114.0)})}; invoke(t232717, NM(282), SITE(146624), t232718, uint32_t(1)); }); }) : ({ const Value t232719 = K_96115; ({ const Value t232720[] = {get(L3_96116, NM(289), SITE(146625)), listed({Value(255.0), Value(255.0), Value(255.0)}), Value((0.16 + (0.12 * num(get(L3_96116, NM(278), SITE(146626))))))}; invoke(t232719, NM(249), SITE(146627), t232720, uint32_t(3)); }); })));
for (Walk t232721((truthy(get(O2_96126, NM(872), SITE(146631))) ? ({ Arr* t232722 = array(2); spread(t232722, get(O2_96126, NM(198), SITE(146628))); t232722->push(get(O2_96126, NM(872), SITE(146629))); Value{t232722}; }) : get(O2_96126, NM(198), SITE(146630)))); t232721.next();) { Value q2_96142 = t232721.now();
{
Value o_96143 = get(q2_96142, NM(137), SITE(146632)); Value v_96144 = (truthy(o_96143) ? Value(({ Value t232723 = get(o_96143, NM(182), SITE(146633)); (num(t232723) * num(get(o_96143, NM(139), SITE(146634)))); })) : ({ const Value t232724 = get(st4_96117, NM(182), SITE(146635)); truthy(t232724) ? t232724 : Value(0.0); }));
if (truthy(({ const bool t232728 = (((std::fabs(num(v_96144)) < 6.0) || less(get(q2_96142, NM(232), SITE(146636)), Value(190.0), 1)) || less(get(q2_96142, NM(232), SITE(146637)), Value((-30.0)), 0)); t232728 ? Value(t232728) : ({ Value t232726; t232726 = ({ const Value t232727 = o_96143; if (t232727.none()) goto L232725; get(t232727, NM(541), SITE(146638)); }); L232725: t232726; }); }))) {
continue;
}
Value big3_96145 = ({ const Value t232729 = o_96143; !truthy(t232729) ? t232729 : Value(less(get(get(q2_96142, NM(236), SITE(146639)), NM(197), SITE(146640)), Value(2.3), 1)); });
(void)({ const Value t232730 = C6_96122; ({ const Value t232731[] = {Value(0.0), listed({get(q2_96142, NM(7), SITE(146641)), get(q2_96142, NM(8), SITE(146642)), get(q2_96142, NM(133), SITE(146643))}), listed({Value((std::sin(num(get(({ const Value t232732 = T5_96123; ({ const Value t232733[] = {add(s2_96118, get(q2_96142, NM(232), SITE(146644))), Value(object())}; invoke(t232732, NM(53), SITE(146645), t232733, uint32_t(2)); }); }), NM(120), SITE(146646)))) * num(v_96144))), Value(0.0), Value(((-std::cos(num(get(({ const Value t232734 = T5_96123; ({ const Value t232735[] = {add(s2_96118, get(q2_96142, NM(232), SITE(146647))), Value(object())}; invoke(t232734, NM(53), SITE(146648), t232735, uint32_t(2)); }); }), NM(120), SITE(146649))))) * num(v_96144)))}), made(SHAPE(2221), {get(get(q2_96142, NM(236), SITE(146650)), NM(58), SITE(146651)), get(get(q2_96142, NM(236), SITE(146652)), NM(4), SITE(146653)), Value(({ double t232737 = (much2_96131 * num(({ const Value t232736[] = {Value(std::fabs(num(v_96144))), Value(7.0), Value(26.0)}; call(G.ease_227, undefined, t232736, uint32_t(3)); }))); (t232737 * (truthy(o_96143) ? 1.0 : 0.55)); })), col_96141, time_96121, wind_96120, Value((truthy(big3_96145) ? 2.1 : (truthy(o_96143) ? 0.85 : 0.5))), Value((truthy(o_96143) ? ({ double t232738 = Jmod(double(i32(num(get(o_96143, NM(49), SITE(146654)))) | i32(0.0)), 97.0); (t232738 + (num(get(q2_96142, NM(140), SITE(146655))) * 7.0)); }) : 3.0))})}; invoke(t232730, NM(1484), SITE(146656), t232731, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t232739 = self; ({ const Value t232740[] = {TX(13568), Value(function(w16315, "", 0, {C6_96122, K_96115, L3_96116, s2_96118, time_96121, self}, 2))}; invoke(t232739, NM(316), SITE(146657), t232740, uint32_t(2)); }); });
(void)({ const Value t232741 = C6_96122; ({ const Value t232742[] = {get(self, NM(327), SITE(146658))}; invoke(t232741, NM(322), SITE(146659), t232742, uint32_t(1)); }); });
return undefined;
}
// D10 139428
double f16347(Value p_96386, Value q2_96387) { 
return ({ const double t233259 = ({ double t233258 = ({ Value t233256 = element(p_96386, 0.0); (num(t233256) - num(element(q2_96387, 0.0))); }); Jhypot(t233258, ({ Value t233257 = element(p_96386, 1.0); (num(t233257) - num(element(q2_96387, 1.0))); })); }); truthy(t233259) ? t233259 : 0.000001; });
}
// speaker2 139915
Value w16408(const Call& c) { (void)c;     Value D10_96677 = c[0]; Value b_96678 = c[1]; Value h4_96679 = c[2]; Value r_96680 = c[3]; Value t234015 = c[4]; if (t234015.undef()) t234015 = listed({Value(16.0), Value(18.0), Value(19.0)}); Value col_96681 = t234015; 
(void)({ const Value t234016 = D10_96677; ({ const Value t234017[] = {({ const Value t234018 = D10_96677; ({ const Value t234019[] = {b_96678, h4_96679, r_96680}; invoke(t234018, NM(15), SITE(147476), t234019, uint32_t(3)); }); }), col_96681}; invoke(t234016, NM(196), SITE(147477), t234017, uint32_t(2)); }); });
(void)({ const Value t234020 = D10_96677; ({ const Value t234021[] = {({ const Value t234022 = D10_96677; ({ const Value t234023[] = {b_96678, h4_96679, r_96680}; invoke(t234022, NM(15), SITE(147478), t234023, uint32_t(3)); }); }), Value(0.45), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.55)}; invoke(t234020, NM(47), SITE(147479), t234021, uint32_t(4)); }); });
(void)({ const Value t234024 = D10_96677; ({ const Value t234025[] = {({ const Value t234026 = D10_96677; ({ const Value t234027[] = {b_96678, h4_96679, Value((num(r_96680) * 0.72))}; invoke(t234026, NM(15), SITE(147480), t234027, uint32_t(3)); }); }), Value(0.3), TX(1477), Value(0.8)}; invoke(t234024, NM(47), SITE(147481), t234025, uint32_t(4)); }); });
return undefined;
}
// door 140269
Value w16428(const Call& c) { (void)c;     Value D10_96738 = c[0]; 
Value T5_96739 = TX(13686);
(void)({ const Value t234421 = D10_96738; ({ const Value t234422[] = {T5_96739, listed({Value(168.0), Value(108.0), Value(66.0)})}; invoke(t234421, NM(196), SITE(147663), t234422, uint32_t(2)); }); });
(void)({ const Value t234423 = D10_96738; ({ const Value t234424[] = {T5_96739, listed({listed({Value(0.0), TX(1477), Value(0.8)}), listed({Value(0.55), TX(1477), Value(0.42)}), listed({Value(1.0), TX(1477), Value(0.06)})})}; invoke(t234423, NM(251), SITE(147664), t234424, uint32_t(2)); }); });
(void)({ const Value t234425 = D10_96738; ({ const Value t234426[] = {TX(13687), Value(0.45), TX(1477), Value(0.8)}; invoke(t234425, NM(198), SITE(147665), t234426, uint32_t(4)); }); });
(void)({ const Value t234427 = D10_96738; ({ const Value t234428[] = {TX(13667), Value(0.3), listed({Value(160.0), Value(104.0), Value(66.0)}), Value(0.8)}; invoke(t234427, NM(198), SITE(147666), t234428, uint32_t(4)); }); });
(void)({ const Value t234429 = D10_96738; ({ const Value t234430[] = {({ const Value t234431 = D10_96738; ({ const Value t234432[] = {Value(9.0), Value(8.8), Value(20.0), Value(13.4), Value(2.0)}; invoke(t234431, NM(107), SITE(147667), t234432, uint32_t(5)); }); }), TX(1477)}; invoke(t234429, NM(196), SITE(147668), t234430, uint32_t(2)); }); });
(void)({ const Value t234433 = D10_96738; ({ const Value t234434[] = {TX(13688), listed({listed({Value(0.0), listed({Value(104.0), Value(110.0), Value(115.0)})}), listed({Value(1.0), listed({Value(178.0), Value(184.0), Value(188.0)})})}), Value(1.4)}; invoke(t234433, NM(251), SITE(147669), t234434, uint32_t(3)); }); });
(void)({ const Value t234435 = D10_96738; ({ const Value t234436[] = {TX(13689), listed({Value(26.0), Value(28.0), Value(31.0)}), Value(1.0), Value(4.0)}; invoke(t234435, NM(196), SITE(147670), t234436, uint32_t(4)); }); });
(void)({ const Value t234437 = D10_96738; ({ const Value t234438[] = {TX(13690), Value(0.6), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.6), Value(4.0)}; invoke(t234437, NM(198), SITE(147671), t234438, uint32_t(5)); }); });
return undefined;
}
// door 140874
Value w16467(const Call& c) { Globals& G = *now_; (void)c;     Value D10_96866 = c[0]; 
(void)({ const Value t235205 = D10_96866; ({ const Value t235206[] = {TX(13790), TX(1499)}; invoke(t235205, NM(196), SITE(148037), t235206, uint32_t(2)); }); });
(void)({ const Value t235207 = D10_96866; ({ const Value t235208[] = {TX(13791), Value(0.5), TX(1477), Value(0.7)}; invoke(t235207, NM(198), SITE(148038), t235208, uint32_t(4)); }); });
Value I2_96867 = TX(13792);
(void)({ const Value t235209 = D10_96866; ({ const Value t235210[] = {I2_96867, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t235209, NM(196), SITE(148039), t235210, uint32_t(2)); }); });
(void)({ const Value t235211 = D10_96866; ({ const Value t235212[] = {I2_96867, Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.5)}; invoke(t235211, NM(47), SITE(148040), t235212, uint32_t(4)); }); });
for (Walk t235213(listed({listed({Value(14.0), Value(22.0)}), listed({Value(30.0), Value(17.0)}), listed({Value(48.0), Value(33.0)}), listed({Value(22.0), Value(33.0)})})); t235213.next();) { const Value t235214 = listOf(t235213.now()); Value b_96868 = element(t235214, 0.0); Value h4_96869 = element(t235214, 1.0);
{
(void)({ const Value t235215 = D10_96866; ({ const Value t235216[] = {({ const Value t235217 = D10_96866; ({ const Value t235218[] = {b_96868, h4_96869, Value(1.0)}; invoke(t235217, NM(15), SITE(148041), t235218, uint32_t(3)); }); }), TX(1477), Value(1.0), Value(1.0)}; invoke(t235215, NM(196), SITE(148042), t235216, uint32_t(4)); }); });
(void)({ const Value t235219 = D10_96866; ({ const Value t235220[] = {({ const Value t235221 = D10_96866; ({ const Value t235222[] = {b_96868, h4_96869, Value(1.0)}; invoke(t235221, NM(15), SITE(148043), t235222, uint32_t(3)); }); }), Value(0.3), TX(2577), Value(0.6), Value(1.0)}; invoke(t235219, NM(47), SITE(148044), t235220, uint32_t(5)); }); });
}
}
(void)({ const Value t235223[] = {D10_96866, Value(15.0), Value(26.0), Value(6.0), Value((-4.0)), listed({Value(120.0), Value(126.0), Value(130.0)})}; call(G.crank5_4446, undefined, t235223, uint32_t(6)); });
(void)({ const Value t235224 = D10_96866; ({ const Value t235225[] = {({ const Value t235226 = D10_96866; ({ const Value t235227[] = {Value(38.0), Value(5.0), Value(49.0), Value(7.4), Value(1.0)}; invoke(t235226, NM(107), SITE(148045), t235227, uint32_t(5)); }); }), TX(1477)}; invoke(t235224, NM(196), SITE(148046), t235225, uint32_t(2)); }); });
(void)({ const Value t235228 = D10_96866; ({ const Value t235229[] = {({ const Value t235230 = D10_96866; ({ const Value t235231[] = {Value(39.0), Value(5.6), Value(48.0), Value(6.8), Value(0.6)}; invoke(t235230, NM(107), SITE(148047), t235231, uint32_t(5)); }); }), TX(2594), Value(0.8), Value(1.0)}; invoke(t235228, NM(196), SITE(148048), t235229, uint32_t(4)); }); });
(void)({ const Value t235232 = D10_96866; ({ const Value t235233[] = {TX(13793), listed({Value(120.0), Value(127.0), Value(131.0)})}; invoke(t235232, NM(196), SITE(148049), t235233, uint32_t(2)); }); });
(void)({ const Value t235234 = D10_96866; ({ const Value t235235[] = {TX(13794), Value(0.8), listed({Value(196.0), Value(201.0), Value(204.0)}), Value(0.9)}; invoke(t235234, NM(198), SITE(148050), t235235, uint32_t(4)); }); });
(void)({ const Value t235236 = D10_96866; ({ const Value t235237[] = {TX(13795), Value(0.4), TX(1477), Value(0.6)}; invoke(t235236, NM(198), SITE(148051), t235237, uint32_t(4)); }); });
return undefined;
}
// door 141048
Value w16476(const Call& c) { Globals& G = *now_; (void)c;     Value D10_96894 = c[0]; 
(void)({ const Value t235409 = D10_96894; ({ const Value t235410[] = {TX(13711), Value(0.5), TX(1477), Value(0.7)}; invoke(t235409, NM(198), SITE(148134), t235410, uint32_t(4)); }); });
Value I2_96895 = TX(13819);
(void)({ const Value t235411 = D10_96894; ({ const Value t235412[] = {I2_96895, listed({Value(128.0), Value(131.0), Value(128.0)})}; invoke(t235411, NM(196), SITE(148135), t235412, uint32_t(2)); }); });
{ double h4_96896 = 12.0;
for (; (h4_96896 < 27.0); (void)(h4_96896 = (h4_96896 + 2.0))) {
(void)({ const Value t235414 = D10_96894; ({ const Value t235415[] = {listed({listed({Value(7.0), Value(h4_96896)}), listed({Value(60.0), Value(h4_96896)})}), Value(0.3), listed({Value(96.0), Value(99.0), Value(97.0)}), Value(0.4)}; invoke(t235414, NM(198), SITE(148136), t235415, uint32_t(4)); }); });
} }
(void)({ const Value t235416 = D10_96894; ({ const Value t235417[] = {I2_96895, Value(0.4), TX(1477), Value(0.7)}; invoke(t235416, NM(47), SITE(148137), t235417, uint32_t(4)); }); });
(void)({ const Value t235418 = D10_96894; ({ const Value t235419[] = {({ const Value t235420 = D10_96894; ({ const Value t235421[] = {Value(10.0), Value(13.0), Value(20.0), Value(20.4), Value(1.0)}; invoke(t235420, NM(107), SITE(148138), t235421, uint32_t(5)); }); }), TX(1477)}; invoke(t235418, NM(196), SITE(148139), t235419, uint32_t(2)); }); });
(void)({ const Value t235422 = D10_96894; ({ const Value t235423[] = {({ const Value t235424 = D10_96894; ({ const Value t235425[] = {Value(11.4), Value(14.4), Value(18.6), Value(19.0), Value(0.7)}; invoke(t235424, NM(107), SITE(148140), t235425, uint32_t(5)); }); }), TX(2594), Value(0.8), Value(1.0)}; invoke(t235422, NM(196), SITE(148141), t235423, uint32_t(4)); }); });
(void)({ const Value t235426[] = {D10_96894, Value(24.0), Value(21.0), Value(8.0), Value((-3.0))}; call(G.crank5_4446, undefined, t235426, uint32_t(5)); });
(void)({ const Value t235427 = D10_96894; ({ const Value t235428[] = {TX(13820), listed({Value(30.0), Value(32.0), Value(34.0)}), Value(1.0), Value(3.0)}; invoke(t235427, NM(196), SITE(148142), t235428, uint32_t(4)); }); });
(void)({ const Value t235429 = D10_96894; ({ const Value t235430[] = {TX(13821), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t235429, NM(196), SITE(148143), t235430, uint32_t(2)); }); });
(void)({ const Value t235431 = D10_96894; ({ const Value t235432[] = {TX(13821), Value(0.4), TX(1477), Value(0.8)}; invoke(t235431, NM(47), SITE(148144), t235432, uint32_t(4)); }); });
(void)({ const Value t235433[] = {D10_96894, Value(5.0), Value(44.0), Value(5.0)}; call(G.speaker4_4445, undefined, t235433, uint32_t(4)); });
return undefined;
}
// waveBoth 142249
Value w16592(const Call& c) { Globals& G = *now_; (void)c;     Value o_97406 = c[0]; Value u_97407 = c[1]; 
(void)({ const Value t236619[] = {o_97406, Value(G.STAND2_4527), Value((-3.0)), Value((-10.0)), TX(1015), TX(1015)}; call(G.pose2_4543, undefined, t236619, uint32_t(6)); });
double s2_97408 = std::sin(((num(u_97407) * G.TAU63_4500) * 1.1));
(void)({ const Value t236620 = o_97406; const Value t236621 = Value(11.0); const Value t236622 = element(t236620, t236621); const Value t236623 = add(t236622, Value((0.14 * s2_97408))); put(t236620, t236621, t236623); t236623; });
(void)({ const Value t236624 = o_97406; const Value t236625 = Value(9.0); const Value t236626 = element(t236624, t236625); const Value t236627 = add(t236626, Value((0.14 * s2_97408))); put(t236624, t236625, t236627); t236627; });
(void)({ const double t236628 = 1.0; put(o_97406, Value(13.0), Value(t236628)); t236628; });
return undefined;
}
// billow2 142893
Value w16637(const Call& c) { Globals& G = *now_; (void)c;     Value ty_97560 = c[0]; Value n3_97561 = c[1]; Value t237034 = c[2]; if (t237034.undef()) t237034 = element(element(G.SM_3736, ty_97560), 0.0); Value col_97562 = t237034; 
Value kind3_97563 = add(Value((num(ty_97560) * 4.0)), n3_97561); Value key7_97564 = add(kind3_97563, col_97562);
if (isIn(key7_97564, G.BILLOWS_4567)) {
return element(G.BILLOWS_4567, key7_97564);
}
if (((G.held4_4568 = (G.held4_4568 + 1.0)) > 90.0)) {
{
(void)(G.BILLOWS_4567 = Value(object()));
(void)(G.held4_4568 = 1.0);
}
}
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return ({ const Value t237035 = null; put(G.BILLOWS_4567, key7_97564, t237035); t237035; });
}
Value c2_97565 = ({ const Value t237036 = global(NM(5), SITE(149357)); ({ const Value t237037[] = {TX(18)}; invoke(t237036, NM(39), SITE(149358), t237037, uint32_t(1)); }); }); Value g_97566 = ({ const Value t237038 = c2_97565; ({ const Value t237039[] = {TX(19)}; invoke(t237038, NM(41), SITE(149359), t237039, uint32_t(1)); }); }); Value h4_97567 = ({ const Value t237040[] = {({ const Value t237041 = col_97562; ({ const Value t237042[] = {Value(1.0)}; invoke(t237041, NM(226), SITE(149361), t237042, uint32_t(1)); }); }), Value(16.0)}; call(global(NM(1135), SITE(149360)), undefined, t237040, uint32_t(2)); }); Value rgb10_97568 = listed({Value(double(i32(num(h4_97567)) >> (u32(16.0) & 31))), Value(double(i32(double(i32(num(h4_97567)) >> (u32(8.0) & 31))) & i32(255.0))), Value(double(i32(num(h4_97567)) & i32(255.0)))});
(void)({ const double t237044 = ({ const double t237043 = 96.0; set(c2_97565, NM(40), Value(t237043), SITE(149362)); t237043; }); set(c2_97565, NM(27), Value(t237044), SITE(149363)); t237044; });
Box* q2_97569 = box(Value(((num(kind3_97563) * 7.13) + 1.0)));

{ double i_97571 = 0.0;
for (; (i_97571 < 9.0); (i_97571 = (i_97571 + 1.0))) {
{
double a2_97572 = ({ double t237046 = (i_97571 * 2.4); (t237046 + f16638(q2_97569)); }); double d_97573 = (truthy(i_97571) ? (12.0 + (13.0 * f16638(q2_97569))) : 0.0); double X_97574 = (48.0 + (std::cos(a2_97572) * d_97573)); double Y_97575 = (48.0 + (std::sin(a2_97572) * d_97573)); double R4_97576 = (truthy(i_97571) ? (13.0 + (9.0 * f16638(q2_97569))) : 27.0); double up6_97577 = (1.0 + (0.14 * (f16638(q2_97569) - 0.5))); Value G17_97578 = ({ const Value t237047 = g_97566; ({ const Value t237048[] = {Value(X_97574), Value(Y_97575), Value(0.0), Value(X_97574), Value(Y_97575), Value(R4_97576)}; invoke(t237047, NM(42), SITE(149364), t237048, uint32_t(6)); }); }); Value t_97579 = ({ const Value t237051 = ({ const Value t237049 = rgb10_97568; ({ const Value t237050[] = {Value(function(w16639, "", 1, {Value(up6_97577)}, 2))}; invoke(t237049, NM(16), SITE(149365), t237050, uint32_t(1)); }); }); invoke(t237051, NM(17), SITE(149366), nullptr, uint32_t(0)); });
for (Walk t237052(listed({listed({Value(0.0), Value(0.42)}), listed({Value(0.45), Value(0.3)}), listed({Value(0.8), Value(0.08)}), listed({Value(1.0), Value(0.0)})})); t237052.next();) { const Value t237053 = listOf(t237052.now()); Value p_97581 = element(t237053, 0.0); Value o_97582 = element(t237053, 1.0);
(void)({ const Value t237054 = G17_97578; ({ const Value t237055[] = {p_97581, glue({TX(89), t_97579, TX(1), o_97582, TX(21)})}; invoke(t237054, NM(43), SITE(149367), t237055, uint32_t(2)); }); });
}
(void)({ const Value t237056 = G17_97578; set(g_97566, NM(25), t237056, SITE(149368)); t237056; });
(void)({ const Value t237057 = g_97566; ({ const Value t237058[] = {Value(0.0), Value(0.0), Value(96.0), Value(96.0)}; invoke(t237057, NM(44), SITE(149369), t237058, uint32_t(4)); }); });
}
} }
return ({ const Value t237059 = c2_97565; put(G.BILLOWS_4567, key7_97564, t237059); t237059; });
}
// floor 145624
Value w16824(const Call& c) { (void)c;   const Value foot8_98973 = c.fn->held_()[0]; const Value box10_98971 = c.fn->held_()[1];  Value a2_98980 = c[0]; Value b_98981 = c[1]; 
return Value(((less(b_98981, Value(0.06), 0) || less(a2_98980, Value(0.94), 1)) ? 9.0 : (1.0 - ({ Value t241218 = add(foot8_98973, Value(2.0)); (num(t241218) / num(get(box10_98971, NM(197), SITE(153042)))); }))));
}
// frame 146223
Value w16877(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value q2_99279 = get(self, NM(77), SITE(154226));
if ((({ Value t242355 = get(self, NM(1720), SITE(154227)); equal(t242355, get(q2_99279, NM(4), SITE(154228))); }) && ({ Value t242356 = get(self, NM(2612), SITE(154229)); equal(t242356, get(q2_99279, NM(197), SITE(154230))); }))) {
return get(self, NM(3593), SITE(154231));
}
(void)({ const Value t242357 = get(q2_99279, NM(4), SITE(154232)); set(self, NM(1720), t242357, SITE(154233)); t242357; });
(void)({ const Value t242358 = get(q2_99279, NM(197), SITE(154234)); set(self, NM(2612), t242358, SITE(154235)); t242358; });
Value r_99280 = ({ const Value t242359 = get(q2_99279, NM(339), SITE(154236)); invoke(t242359, NM(11), SITE(154237), nullptr, uint32_t(0)); }); bool full_99281 = ({ Value t242360 = get(r_99280, NM(27), SITE(154238)); less(t242360, Value((num(global(NM(9), SITE(154239))) - 2.0)), 3); }); bool wide4_99282 = (full_99281 && less(global(NM(10), SITE(154240)), Value(520.0), 2)); Value hands2_99284 = ({ const Value t242366 = ({ const Value t242361 = get(get(global(NM(5), SITE(154241)), NM(6), SITE(154242)), NM(18), SITE(154243)); ({ const Value t242362[] = {TX(4795)}; invoke(t242361, NM(2393), SITE(154244), t242362, uint32_t(1)); }); }); truthy(t242366) ? t242366 : ({ const bool t242365 = !wide4_99282; !t242365 ? Value(t242365) : ({ const Value t242363 = get(get(global(NM(5), SITE(154245)), NM(6), SITE(154246)), NM(18), SITE(154247)); ({ const Value t242364[] = {TX(1794)}; invoke(t242363, NM(2393), SITE(154248), t242364, uint32_t(1)); }); }); }); });
Value open11_99285 = ({ const bool t242367 = wide4_99282; !t242367 ? Value(t242367) : call(G.roomy_67, undefined, nullptr, uint32_t(0)); }); Value L3_99286 = (wide4_99282 ? f16878(TX(4847)) : null); Value R4_99287 = (wide4_99282 ? f16878(TX(4848)) : null); Value both_99288 = (truthy(({ const Value t242370 = L3_99286; !truthy(t242370) ? t242370 : Value(!truthy(hands2_99284)); })) ? listed({Value(({ Value t242368 = get(L3_99286, NM(315), SITE(154249)); Jmin(num(t242368), num(get(R4_99287, NM(315), SITE(154250)))); })), Value(({ Value t242369 = get(L3_99286, NM(12), SITE(154251)); Jmax(num(t242369), num(get(R4_99287, NM(12), SITE(154252)))); }))}) : listed({Value(6.0), Value((num(global(NM(9), SITE(154253))) - 6.0))}));
return ({ const Value t242398 = made(SHAPE(2303), {get(r_99280, NM(12), SITE(154254)), get(r_99280, NM(13), SITE(154255)), Value(wide4_99282), hands2_99284, Value(full_99281), Value((truthy(({ const bool t242374 = !wide4_99282; !t242374 ? Value(t242374) : ({ const Value t242372 = get(get(global(NM(5), SITE(154258)), NM(6), SITE(154259)), NM(18), SITE(154260)); ({ const Value t242373[] = {TX(1794)}; invoke(t242372, NM(2393), SITE(154261), t242373, uint32_t(1)); }); }); })) ? ({ Value t242371 = get(f16878(TX(4847)), NM(13), SITE(154256)); (num(t242371) - num(get(r_99280, NM(13), SITE(154257)))); }) : 0.0)), (truthy(({ const bool t242376 = wide4_99282; !t242376 ? Value(t242376) : hands2_99284; })) ? get(f16878(TX(13915)), NM(12), SITE(154262)) : ({ Value t242375 = element(both_99288, 0.0); add(t242375, Value(((wide4_99282 && !truthy(hands2_99284)) ? 8.0 : 0.0))); })), Value((truthy(({ const bool t242380 = wide4_99282; !t242380 ? Value(t242380) : hands2_99284; })) ? ({ Value t242377 = global(NM(9), SITE(154263)); (num(t242377) - num(get(f16878(TX(13915)), NM(315), SITE(154264)))); }) : ({ double t242379 = ({ Value t242378 = global(NM(9), SITE(154265)); (num(t242378) - num(element(both_99288, 1.0))); }); (t242379 + ((wide4_99282 && !truthy(hands2_99284)) ? 8.0 : 0.0)); }))), (wide4_99282 ? add(get(f16878(TX(13916)), NM(12), SITE(154266)), Value(2.0)) : Value((full_99281 ? 14.0 : 6.0))), Value((wide4_99282 ? (({ Value t242381 = global(NM(9), SITE(154267)); (num(t242381) - num(get(f16878(TX(13916)), NM(315), SITE(154268)))); }) + 2.0) : (full_99281 ? 14.0 : 6.0))), (wide4_99282 ? get(f16878(TX(13915)), NM(1925), SITE(154269)) : Value(((full_99281 && less(global(NM(9), SITE(154272)), Value(760.0), 2)) ? Jmax(0.0, ({ Value t242382 = get(f16878(TX(13915)), NM(1925), SITE(154270)); (num(t242382) - num(get(r_99280, NM(13), SITE(154271)))); })) : 0.0))), ({ const Value t242386 = ({ Value t242384; t242384 = ({ const Value t242385 = f16878(TX(13915)); if (t242385.none()) goto L242383; get(t242385, NM(40), SITE(154273)); }); L242383: t242384; }); truthy(t242386) ? t242386 : Value(0.0); }), ({ const Value t242391 = ({ const bool t242390 = wide4_99282; !t242390 ? Value(t242390) : ({ Value t242388; t242388 = ({ const Value t242389 = f16878(TX(13917)); if (t242389.none()) goto L242387; get(t242389, NM(315), SITE(154274)); }); L242387: t242388; }); }); truthy(t242391) ? t242391 : global(NM(9), SITE(154275)); }), Value(0.597), (truthy(open11_99285) ? add(({ Value t242392 = get(f16878(TX(13918)), NM(12), SITE(154276)); add(t242392, call(G.block_70, undefined, nullptr, uint32_t(0))); }), Value(12.0)) : Value(0.0)), Value((wide4_99282 ? ({ double t242395 = ({ Value t242393 = global(NM(10), SITE(154277)); (num(t242393) - num(get(f16878(TX(13916)), NM(1925), SITE(154278)))); }); (t242395 + (truthy(({ const Value t242394 = open11_99285; !truthy(t242394) ? t242394 : hands2_99284; })) ? 58.0 : 96.0)); }) : 0.0)), Value((wide4_99282 ? ({ Value t242397 = global(NM(10), SITE(154279)); (num(t242397) - num((truthy(({ const Value t242396 = open11_99285; !truthy(t242396) ? t242396 : hands2_99284; })) ? add(get(f16878(TX(13916)), NM(1925), SITE(154280)), Value(5.0)) : Value((num(get(f16878(TX(13919)), NM(13), SITE(154281))) - 5.0))))); }) : 0.0))}); set(self, NM(3593), t242398, SITE(154282)); t242398; });
}
// dot3 146259
Value f16883(Value m3_99314, Value y_99315, Value c2_99316, Value big3_99317, Value x_99290, double P15_99299, Value FIN_99294, Value end_99293, double W9_99300) { 
double p_99318 = f16880(m3_99314, P15_99299, FIN_99294, end_99293, W9_99300);
(void)({ const Value t242465 = c2_99316; set(x_99290, NM(25), t242465, SITE(154331)); t242465; });
(void)({ const Value t242466 = x_99290; ({ const Value t242467[] = {Value(f16880(Value(0.0), P15_99299, FIN_99294, end_99293, W9_99300)), Value((num(y_99315) - (truthy(big3_99317) ? 0.5 : 0.0))), Value((p_99318 - f16880(Value(0.0), P15_99299, FIN_99294, end_99293, W9_99300))), Value((truthy(big3_99317) ? 3.0 : 2.0))}; invoke(t242466, NM(44), SITE(154332), t242467, uint32_t(4)); }); });
double q2_99319 = (truthy(big3_99317) ? 1.35 : 1.1);
(void)({ const Value t242468 = x_99290; invoke(t242468, NM(174), SITE(154333), nullptr, uint32_t(0)); });
(void)({ const Value t242469 = x_99290; ({ const Value t242470[] = {Value((p_99318 + (6.0 * q2_99319))), add(y_99315, Value(0.7))}; invoke(t242469, NM(181), SITE(154334), t242470, uint32_t(2)); }); });
(void)({ const Value t242471 = x_99290; ({ const Value t242472[] = {Value((p_99318 - (5.0 * q2_99319))), Value((num(add(y_99315, Value(0.7))) - (4.5 * q2_99319)))}; invoke(t242471, NM(180), SITE(154335), t242472, uint32_t(2)); }); });
(void)({ const Value t242473 = x_99290; ({ const Value t242474[] = {Value((p_99318 - (5.0 * q2_99319))), add(add(y_99315, Value(0.7)), Value((4.5 * q2_99319)))}; invoke(t242473, NM(180), SITE(154336), t242474, uint32_t(2)); }); });
(void)({ const Value t242475 = x_99290; invoke(t242475, NM(176), SITE(154337), nullptr, uint32_t(0)); });
return undefined;
}
// save 146970
Value w16981(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(get(get(get(self, NM(3587), SITE(155048)), NM(3611), SITE(155049)), NM(2375), SITE(155050)), NM(2172), SITE(155051)))) {
(void)({ const Value t243194 = get(get(self, NM(3587), SITE(155052)), NM(1543), SITE(155053)); ({ const Value t243195[] = {add(TX(14061), get(self, NM(135), SITE(155054))), (truthy(get(get(get(get(self, NM(3587), SITE(155063)), NM(3611), SITE(155064)), NM(2375), SITE(155065)), NM(457), SITE(155066))) ? get(self, NM(147), SITE(155055)) : ({ Obj* t243196 = object(2); copyInto(t243196, get(self, NM(147), SITE(155056))); t243196->put(NM(457), ({ const Value t243199 = get(({ const Value t243197 = get(self, NM(3587), SITE(155057)); ({ const Value t243198[] = {get(self, NM(135), SITE(155058))}; invoke(t243197, NM(3634), SITE(155059), t243198, uint32_t(1)); }); }), NM(457), SITE(155060)); !t243199.none() ? t243199 : get(get(self, NM(147), SITE(155061)), NM(457), SITE(155062)); })); Value{t243196}; }))}; invoke(t243194, NM(194), SITE(155067), t243195, uint32_t(2)); }); });
} else {
(void)({ const Value t243200 = get(get(self, NM(3587), SITE(155068)), NM(1543), SITE(155069)); ({ const Value t243201[] = {add(TX(14061), get(self, NM(135), SITE(155070))), ({ Obj* t243202 = object(2); copyInto(t243202, ({ const Value t243203 = get(self, NM(3587), SITE(155071)); ({ const Value t243204[] = {get(self, NM(135), SITE(155072))}; invoke(t243203, NM(3634), SITE(155073), t243204, uint32_t(1)); }); })); t243202->put(NM(457), get(get(self, NM(147), SITE(155074)), NM(457), SITE(155075))); Value{t243202}; })}; invoke(t243200, NM(194), SITE(155076), t243201, uint32_t(2)); }); });
}
(void)({ const Value t243205 = get(self, NM(3587), SITE(155077)); invoke(t243205, NM(3613), SITE(155078), nullptr, uint32_t(0)); });
(void)({ const Value t243206 = self; invoke(t243206, NM(3612), SITE(155079), nullptr, uint32_t(0)); });
(void)({ const Value t243207[] = {get(self, NM(3635), SITE(155081))}; call(global(NM(1240), SITE(155080)), undefined, t243207, uint32_t(1)); });
(void)({ const Value t243209 = ({ const Value t243208[] = {Value(function(w16982, "", 0, {self}, 2)), Value(220.0)}; call(global(NM(1060), SITE(155082)), undefined, t243208, uint32_t(2)); }); set(self, NM(3635), t243209, SITE(155083)); t243209; });
return undefined;
}
// function 147904
Value w17054(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t244200 = listOf(c[0]); Value s2_99769 = element(t244200, 0.0); Value n3_99770 = element(t244200, 1.0); 
return Value(less(lengthOf(({ const Value t244201 = get(self, NM(3642), SITE(155979)); ({ const Value t244202[] = {Value(function(w17055, "", 1, {s2_99769, self}, 2))}; invoke(t244201, NM(52), SITE(155980), t244202, uint32_t(1)); }); }), SITE(155981)), n3_99770, 3));
}
// fetch 148010
Value w17079(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_99850 = c[0]; 
if (!truthy(({ const Value t244438 = self; invoke(t244438, NM(3690), SITE(156242), nullptr, uint32_t(0)); }))) {
return ({ const Value t244439 = global(NM(2999), SITE(156243)); ({ const Value t244440[] = {null}; invoke(t244439, NM(3000), SITE(156244), t244440, uint32_t(1)); }); });
}
Value b_99851 = ({ const Value t244441 = get(self, NM(3005), SITE(156245)); ({ const Value t244442[] = {id_99850}; invoke(t244441, NM(191), SITE(156246), t244442, uint32_t(1)); }); });
if (truthy(b_99851)) {
{
(void)({ const Value t244443 = get(self, NM(3005), SITE(156247)); ({ const Value t244444[] = {id_99850}; invoke(t244443, NM(516), SITE(156248), t244444, uint32_t(1)); }); });
(void)({ const Value t244445 = get(self, NM(3005), SITE(156249)); ({ const Value t244446[] = {id_99850, b_99851}; invoke(t244445, NM(194), SITE(156250), t244446, uint32_t(2)); }); });
return b_99851;
}
}
(void)(b_99851 = ({ const Value t244453 = ({ const Value t244451 = ({ const Value t244449 = ({ const Value t244447[] = {({ const Value t244448[] = {glue({TX(14111), id_99850, TX(14112)}), TX(13504)}; construct(global(NM(3320), SITE(156252)), t244448, uint32_t(2)); })}; call(global(NM(1234), SITE(156251)), undefined, t244447, uint32_t(1)); }); ({ const Value t244450[] = {Value(function(w17080, "", 1, {}, 2))}; invoke(t244449, NM(1245), SITE(156253), t244450, uint32_t(1)); }); }); ({ const Value t244452[] = {Value(function(w17081, "", 0, {}, 2))}; invoke(t244451, NM(2643), SITE(156254), t244452, uint32_t(1)); }); }); ({ const Value t244454[] = {Value(function(w17082, "", 1, {id_99850, self}, 2))}; invoke(t244453, NM(1245), SITE(156255), t244454, uint32_t(1)); }); }));
(void)({ const Value t244455 = get(self, NM(3005), SITE(156256)); ({ const Value t244456[] = {id_99850, b_99851}; invoke(t244455, NM(194), SITE(156257), t244456, uint32_t(2)); }); });
if (less(get(get(self, NM(3005), SITE(156258)), NM(192), SITE(156259)), Value(64.0), 1)) {
(void)({ const Value t244457 = get(self, NM(3005), SITE(156260)); ({ const Value t244458[] = {get(({ const Value t244460 = ({ const Value t244459 = get(self, NM(3005), SITE(156261)); invoke(t244459, NM(458), SITE(156262), nullptr, uint32_t(0)); }); invoke(t244460, NM(514), SITE(156263), nullptr, uint32_t(0)); }), NM(515), SITE(156264))}; invoke(t244457, NM(516), SITE(156265), t244458, uint32_t(1)); }); });
}
return b_99851;
}
// sound 148118
static Sleeper g17095(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value v_99887 = c[0]; 
if (!truthy(({ const Value t244598 = self; invoke(t244598, NM(3690), SITE(156400), nullptr, uint32_t(0)); }))) {
co_return undefined;
}
(void)({ const Value t244599 = self; invoke(t244599, NM(3507), SITE(156401), nullptr, uint32_t(0)); });
Value c2_99888 = get(self, NM(2047), SITE(156402)); Value p_99889 = get(v_99887, NM(236), SITE(156403)); Value t0_99890 = get(self, NM(147), SITE(156404)); Value buf2_99891 = (co_await Wait{({ const Value t244600 = self; ({ const Value t244601[] = {get(v_99887, NM(49), SITE(156405))}; invoke(t244600, NM(3708), SITE(156406), t244601, uint32_t(1)); }); })});
if (truthy(({ const Value t244606 = ({ const Value t244605 = ({ const Value t244603 = ({ const bool t244602 = (!truthy(buf2_99891) || !equal(c2_99888, get(self, NM(2047), SITE(156407)))); t244602 ? Value(t244602) : get(v_99887, NM(2187), SITE(156408)); }); truthy(t244603) ? t244603 : Value(((num(get(self, NM(147), SITE(156409))) - num(t0_99890)) > 1.3)); }); truthy(t244605) ? t244605 : Value(!truthy(({ const Value t244604 = self; invoke(t244604, NM(3653), SITE(156410), nullptr, uint32_t(0)); }))); }); truthy(t244606) ? t244606 : Value(!equal(get(c2_99888, NM(538), SITE(156411)), TX(14115))); }))) {
co_return undefined;
}
Value over21_99892 = ({ const Value t244609 = get(get(p_99889, NM(154), SITE(156412)), NM(936), SITE(156413)); !truthy(t244609) ? t244609 : ({ const Value t244607 = get(self, NM(1382), SITE(156414)); ({ const Value t244608[] = {Value(function(w17096, "", 1, {}, 2))}; invoke(t244607, NM(55), SITE(156415), t244608, uint32_t(1)); }); }); });
Value s2_99893 = ({ const Value t244610 = c2_99888; invoke(t244610, NM(3709), SITE(156416), nullptr, uint32_t(0)); }); Value f3_99894 = ({ const Value t244611 = c2_99888; invoke(t244611, NM(3705), SITE(156417), nullptr, uint32_t(0)); }); Value g_99895 = ({ const Value t244612 = c2_99888; invoke(t244612, NM(3704), SITE(156418), nullptr, uint32_t(0)); }); Value at15_99896 = add(get(c2_99888, NM(3686), SITE(156419)), Value(0.01));
(void)({ const Value t244613 = buf2_99891; set(s2_99893, NM(1685), t244613, SITE(156420)); t244613; });
(void)({ Value t244615 = get(s2_99893, NM(3710), SITE(156422)); ({ const Value t244614 = get(p_99889, NM(1614), SITE(156421)); set(t244615, NM(515), t244614, SITE(156423)); t244614; }); });
(void)({ const Value t244616 = TX(14113); set(f3_99894, NM(114), t244616, SITE(156424)); t244616; });
(void)({ Value t244619 = get(f3_99894, NM(3706), SITE(156429)); ({ const double t244618 = (truthy(get(get(p_99889, NM(154), SITE(156427)), NM(936), SITE(156428))) ? ({ double t244617 = (2600.0 * (1.0 - num(get(p_99889, NM(352), SITE(156425))))); (t244617 + (truthy(over21_99892) ? 2600.0 : 900.0)); }) : ((15000.0 * Jpow((1.0 - num(get(p_99889, NM(352), SITE(156426)))), 1.5)) + 1700.0)); set(t244619, NM(515), Value(t244618), SITE(156430)); t244618; }); });
(void)({ const Value t244620 = get(g_99895, NM(657), SITE(156431)); ({ const Value t244621[] = {Value(0.0), at15_99896}; invoke(t244620, NM(3711), SITE(156432), t244621, uint32_t(2)); }); });
(void)({ const Value t244622 = get(g_99895, NM(657), SITE(156433)); ({ const Value t244623[] = {({ const Value t244624[] = {({ Value t244625 = get(p_99889, NM(931), SITE(156434)); add(t244625, Value((truthy(over21_99892) ? 12.0 : 0.0))); })}; call(G.db_4683, undefined, t244624, uint32_t(1)); }), add(at15_99896, Value(0.008))}; invoke(t244622, NM(3712), SITE(156435), t244623, uint32_t(2)); }); });
(void)({ const Value t244626 = s2_99893; ({ const Value t244627[] = {f3_99894}; invoke(t244626, NM(3696), SITE(156436), t244627, uint32_t(1)); }); });
(void)({ const Value t244628 = f3_99894; ({ const Value t244629[] = {g_99895}; invoke(t244628, NM(3696), SITE(156437), t244629, uint32_t(1)); }); });
(void)({ const Value t244630 = s2_99893; set(v_99887, NM(871), t244630, SITE(156438)); t244630; });
(void)({ const Value t244631 = g_99895; set(v_99887, NM(657), t244631, SITE(156439)); t244631; });
double len2_99897 = ({ Value t244632 = get(buf2_99891, NM(3713), SITE(156440)); (num(t244632) / num(get(p_99889, NM(1614), SITE(156441)))); }); double held6_99898 = Jmin(len2_99897, num(get(p_99889, NM(941), SITE(156442))));
(void)({ const Value t244633 = add(get(self, NM(147), SITE(156443)), Value(held6_99898)); set(v_99887, NM(522), t244633, SITE(156444)); t244633; });
Value till2_99899 = add(at15_99896, Value(held6_99898));
Box* end_99900 = box(g_99895);
if (truthy(({ const Value t244634 = get(c2_99888, NM(3714), SITE(156445)); !truthy(t244634) ? t244634 : Value((std::fabs(num(get(p_99889, NM(770), SITE(156446)))) > 0.05)); }))) {
{
(void)(end_99900->v = ({ const Value t244635 = c2_99888; invoke(t244635, NM(3714), SITE(156447), nullptr, uint32_t(0)); }));
(void)({ Value t244637 = get(end_99900->v, NM(770), SITE(156449)); ({ const Value t244636 = get(p_99889, NM(770), SITE(156448)); set(t244637, NM(515), t244636, SITE(156450)); t244636; }); });
(void)({ const Value t244638 = g_99895; ({ const Value t244639[] = {end_99900->v}; invoke(t244638, NM(3696), SITE(156451), t244639, uint32_t(1)); }); });
}
}
(void)({ const Value t244640 = end_99900->v; ({ const Value t244641[] = {(truthy(({ const Value t244643 = ({ const Value t244642 = get(v_99887, NM(223), SITE(156454)); !truthy(t244642) ? t244642 : Value(equal(get(buf2_99891, NM(3715), SITE(156455)), Value(1.0))); }); !truthy(t244643) ? t244643 : Value(less(get(get(p_99889, NM(154), SITE(156456)), NM(192), SITE(156457)), Value(1.0), 1)); })) ? get(self, NM(314), SITE(156452)) : get(self, NM(212), SITE(156453)))}; invoke(t244640, NM(3696), SITE(156458), t244641, uint32_t(1)); }); });
(void)({ const Value t244644 = Value(function(w17097, "", 0, {Value(reinterpret_cast<uint64_t>(end_99900), 0), g_99895, f3_99894, s2_99893}, 2)); set(s2_99893, NM(3716), t244644, SITE(156459)); t244644; });
(void)({ const Value t244645 = s2_99893; ({ const Value t244646[] = {at15_99896}; invoke(t244645, NM(959), SITE(156460), t244646, uint32_t(1)); }); });
if ((held6_99898 < (len2_99897 - 0.3))) {
{
(void)({ const Value t244647 = get(g_99895, NM(657), SITE(156461)); ({ const Value t244648[] = {Value(0.0), Value((num(till2_99899) - 1.8)), Value(0.5)}; invoke(t244647, NM(3688), SITE(156462), t244648, uint32_t(3)); }); });
(void)({ const Value t244649 = s2_99893; ({ const Value t244650[] = {add(till2_99899, Value(0.3))}; invoke(t244649, NM(971), SITE(156463), t244650, uint32_t(1)); }); });
}
} else {
(void)({ const Value t244651 = get(g_99895, NM(657), SITE(156464)); ({ const Value t244652[] = {Value(0.0), Value((num(add(at15_99896, Value(len2_99897))) - 0.025)), Value(0.006)}; invoke(t244651, NM(3688), SITE(156465), t244652, uint32_t(3)); }); });
}
co_return undefined;
}
Value w17095(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g17095(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 148438
Value w17252(const Call& c) { Globals& G = *now_; (void)c;     Value e_100095 = c[0]; 
return Value(({ double t245898 = (({ double t245897 = ({ double t245894 = ({ double t245891 = ({ double t245889 = ({ double t245885 = ({ Value t245884 = ({ Value t245882 = ({ const Value t245878 = e_100095; ({ const Value t245879[] = {Value(1500.0)}; invoke(t245878, NM(212), SITE(157141), t245879, uint32_t(1)); }); }); add(t245882, Value((0.5 * num(({ const Value t245880 = e_100095; ({ const Value t245881[] = {TX(56)}; invoke(t245880, NM(53), SITE(157142), t245881, uint32_t(1)); }); }))))); }); (num(t245884) * (truthy(({ const Value t245883[] = {e_100095, TX(14127), TX(14124), TX(2097)}; call(G.at13_4690, undefined, t245883, uint32_t(4)); })) ? 0.0 : 1.0)); }); (t245885 * (((less(get(e_100095, NM(1957), SITE(157143)), Value(0.0), 1) || equal(get(e_100095, NM(78), SITE(157144)), TX(34))) || equal(get(e_100095, NM(78), SITE(157145)), TX(33))) ? 1.0 : 0.0)); }); (t245889 * num(({ Value t245888 = ({ const Value t245886[] = {e_100095, Value(9.0), Value(12.0)}; call(G.hours_4691, undefined, t245886, uint32_t(3)); }); add(t245888, ({ const Value t245887[] = {e_100095, Value(14.0), Value(19.0)}; call(G.hours_4691, undefined, t245887, uint32_t(3)); })); }))); }); (t245891 * num(({ const Value t245890[] = {get(e_100095, NM(129), SITE(157146)), Value(10.0), Value(15.0)}; call(G.up3_4688, undefined, t245890, uint32_t(3)); }))); }); (t245894 * num((equal(get(e_100095, NM(78), SITE(157148)), TX(33)) ? Value(1.0) : ({ const Value t245892 = e_100095; ({ const Value t245893[] = {Value(98.0), Value(290.0)}; invoke(t245892, NM(411), SITE(157147), t245893, uint32_t(2)); }); })))); }); (t245897 * num(({ const Value t245895 = e_100095; ({ const Value t245896[] = {Value(3.0), Value(10.0)}; invoke(t245895, NM(394), SITE(157149), t245896, uint32_t(2)); }); }))); }) * 0.4); (t245898 * double(less(get(e_100095, NM(197), SITE(157150)), Value(1500.0), 0))); }));
}
// function 148444
Value w17258(const Call& c) { Globals& G = *now_; (void)c;     Value e_100101 = c[0]; 
return Value((({ Value t245952 = ({ Value t245948 = ({ const Value t245944 = e_100101; ({ const Value t245945[] = {TX(56)}; invoke(t245944, NM(53), SITE(157172), t245945, uint32_t(1)); }); }); add(t245948, Value((0.4 * num(({ const Value t245946 = e_100101; ({ const Value t245947[] = {Value(500.0)}; invoke(t245946, NM(212), SITE(157173), t245947, uint32_t(1)); }); }))))); }); (num(t245952) * num(({ Value t245951 = ({ const Value t245949[] = {e_100101, Value(6.5), Value(9.2)}; call(G.hours_4691, undefined, t245949, uint32_t(3)); }); add(t245951, ({ const Value t245950[] = {e_100101, Value(18.0), Value(20.6)}; call(G.hours_4691, undefined, t245950, uint32_t(3)); })); }))); }) * 0.5));
}
// function 148483
Value w17293(const Call& c) { Globals& G = *now_; (void)c;     Value e_100136 = c[0]; 
return Value(({ double t246173 = ({ double t246170 = ({ double t246167 = ({ Value t246165 = ({ const Value t246161 = e_100136; ({ const Value t246162[] = {Value(186.0), Value(276.0)}; invoke(t246161, NM(411), SITE(157282), t246162, uint32_t(2)); }); }); (num(t246165) * num(({ const Value t246163 = e_100136; ({ const Value t246164[] = {Value(14.0), Value(28.0)}; invoke(t246163, NM(394), SITE(157283), t246164, uint32_t(2)); }); }))); }); (t246167 * num(({ const Value t246166[] = {get(e_100136, NM(129), SITE(157284)), Value(17.0), Value(22.0)}; call(G.up3_4688, undefined, t246166, uint32_t(3)); }))); }); (t246170 * num(({ const Value t246168 = e_100136; ({ const Value t246169[] = {TX(228), TX(14121), TX(14117), TX(1849)}; invoke(t246168, NM(53), SITE(157285), t246169, uint32_t(4)); }); }))); }); (t246173 * (0.4 + (0.6 * num(({ const Value t246171 = e_100136; ({ const Value t246172[] = {Value(37.0)}; invoke(t246171, NM(70), SITE(157286), t246172, uint32_t(1)); }); }))))); }));
}
// function 148637
Value w17388(const Call& c) { (void)c;     Value e_100239 = c[0]; 
return Value(({ Value t246708 = ({ const Value t246704 = e_100239; ({ const Value t246705[] = {TX(56), TX(204), TX(8070), TX(1849)}; invoke(t246704, NM(53), SITE(157551), t246705, uint32_t(4)); }); }); (num(t246708) * num(({ const Value t246706 = e_100239; ({ const Value t246707[] = {Value((-2.0)), Value(3.0)}; invoke(t246706, NM(394), SITE(157552), t246707, uint32_t(2)); }); }))); }));
}
// function 148824
Value w17494(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value what_100370 = c.fn->held_()[0]; const Value r_100371 = c.fn->held_()[1];  Value i_100372 = c[0]; 
return Value((equal(get(i_100372, NM(110), SITE(158042)), what_100370) && less(Value(({ double t247512 = ({ Value t247511 = get(i_100372, NM(77), SITE(158043)); (num(t247511) - num(get(self, NM(1798), SITE(158044)))); }); Jhypot(t247512, num(get(i_100372, NM(133), SITE(158045)))); })), r_100371, 0)));
}
// function 148941
Value w17506(const Call& c) { (void)c;     Value r_100418 = c[0]; 
return get(element(get(r_100418, NM(549), SITE(158269)), 7.0), NM(1971), SITE(158270));
}
// do 149125
Value w17538(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value k_100538 = c.fn->held_()[0]; const Value C6_100520 = c.fn->held_()[1]; const Value L3_100541 = c.fn->held_()[2]; const Value rate_100540 = c.fn->held_()[3];   
return ({ const Value t248138 = get(self, NM(137), SITE(158647)); ({ const Value t248139[] = {made(SHAPE(2348), {k_100538, TX(14103), get(C6_100520, NM(77), SITE(158648)), get(C6_100520, NM(133), SITE(158649)), Value(25.0), Value(({ Value t248143 = ({ const Value t248140 = self; ({ const Value t248141[] = {L3_100541, get(C6_100520, NM(77), SITE(158650)), get(C6_100520, NM(133), SITE(158651)), Value(25.0)}; invoke(t248140, NM(3752), SITE(158652), t248141, uint32_t(4)); }); }); (num(t248143) - (0.8 * num(({ const Value t248142 = self; invoke(t248142, NM(1295), SITE(158653), nullptr, uint32_t(0)); })))); })), rate_100540})}; invoke(t248138, NM(919), SITE(158654), t248139, uint32_t(1)); }); });
}
// function 149171
Value w17542(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value i_100568 = c[0]; 
return Value((equal(get(i_100568, NM(110), SITE(158715)), TX(2432)) && (({ double t248206 = ({ Value t248205 = get(i_100568, NM(77), SITE(158716)); (num(t248205) - num(get(self, NM(1798), SITE(158717)))); }); Jhypot(t248206, num(get(i_100568, NM(133), SITE(158718)))); }) < 1500.0)));
}
// function 149448
Value w17567(const Call& c) { (void)c;     Value v_100665 = c[0]; 
return made(SHAPE(2368), {get(get(v_100665, NM(236), SITE(159102)), NM(182), SITE(159103)), get(get(v_100665, NM(236), SITE(159104)), NM(3752), SITE(159105))});
}
// function 149813
Value w17605(const Call& c) { (void)c;   const Value H6_100814 = c.fn->held_()[0];  Value k2_100827 = c[0]; 
return element(element(H6_100814, k2_100827), 0.0);
}
// pick 150950
Value w17751(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_101364 = c[0]; Box* g_101365 = box(c[1]); 
if (truthy(({ Value t250934; t250934 = ({ const Value t250935 = get(self, NM(663), SITE(161263)); if (t250935.none()) goto L250933; get(t250935, NM(119), SITE(161264)); }); L250933: t250934; }))) {
return ({ const Value t250945 = ({ const Value t250936 = self; ({ const Value t250937[] = {g_101365->v}; invoke(t250936, NM(3324), SITE(161265), t250937, uint32_t(1)); }); }); truthy(t250945) ? t250945 : (truthy(({ const Value t250944 = ({ Value t250941 = G.ELSE_4756; element(t250941, g_101365->v); }); !truthy(t250944) ? t250944 : Value(!truthy(({ const Value t250942 = G.NOELSE_4762; ({ const Value t250943[] = {g_101365->v}; invoke(t250942, NM(57), SITE(161267), t250943, uint32_t(1)); }); }))); })) ? ({ const Value t250938 = self; ({ const Value t250939[] = {({ Value t250940 = G.ELSE_4756; element(t250940, g_101365->v); })}; invoke(t250938, NM(3324), SITE(161266), t250939, uint32_t(1)); }); }) : null); });
}
Value V4_101366 = element(get(self, NM(182), SITE(161268)), who4_101364);
if (!truthy(V4_101366)) {
return null;
}
if (truthy(({ const Value t250946 = g_101365->v; ({ const Value t250947[] = {TX(2846)}; invoke(t250946, NM(292), SITE(161269), t250947, uint32_t(1)); }); }))) {
{
const Value t250950 = listOf(({ const Value t250948 = g_101365->v; ({ const Value t250949[] = {TX(2846)}; invoke(t250948, NM(20), SITE(161270), t250949, uint32_t(1)); }); })); Value grp_101381 = element(t250950, 0.0); Value c2_101382 = ({ Value t250952; t250952 = ({ const Value t250953 = element(V4_101366, grp_101381); if (t250953.none()) goto L250951; ({ const Value t250954[] = {Value(function(w17752, "", 1, {Value(reinterpret_cast<uint64_t>(g_101365), 0)}, 2))}; invoke(t250953, NM(370), SITE(161271), t250954, uint32_t(1)); }); }); L250951: t250952; });
if (truthy(c2_101382)) {
return c2_101382;
}
(void)(g_101365->v = grp_101381);
}
}
Value l_101367 = element(V4_101366, g_101365->v);
if (!truthy(l_101367)) {
return (truthy(({ Value t250958 = G.ELSE_4756; element(t250958, g_101365->v); })) ? ({ const Value t250955 = self; ({ const Value t250956[] = {who4_101364, ({ Value t250957 = G.ELSE_4756; element(t250957, g_101365->v); })}; invoke(t250955, NM(946), SITE(161272), t250956, uint32_t(2)); }); }) : null);
}
{
Value q2_101384 = ({ const Value t250959 = l_101367; ({ const Value t250960[] = {Value(function(w17753, "", 1, {who4_101364, self}, 2))}; invoke(t250959, NM(52), SITE(161273), t250960, uint32_t(1)); }); });
if (truthy(lengthOf(q2_101384, SITE(161274)))) {
(void)(l_101367 = q2_101384);
}
}
Value lim9_101368 = ({ Value t250961 = G.LIMIT_4755; element(t250961, get(get(self, NM(194), SITE(161275)), NM(1071), SITE(161276))); }); Value tame2_101369 = ({ const Value t250962 = l_101367; ({ const Value t250963[] = {Value(function(w17754, "", 1, {lim9_101368}, 2))}; invoke(t250962, NM(52), SITE(161277), t250963, uint32_t(1)); }); }); double low9_101370 = num(({ const Value t250964 = global(NM(14), SITE(161278)); ({ Arr* t250965 = array(1); spread(t250965, ({ const Value t250966 = l_101367; ({ const Value t250967[] = {Value(function(w17755, "", 1, {}, 2))}; invoke(t250966, NM(16), SITE(161279), t250967, uint32_t(1)); }); })); const Value t250965r = invoke(t250964, NM(302), SITE(161280), t250965->a, uint32_t(t250965->n)); keep(t250965); t250965r; }); }));
(void)(l_101367 = (truthy(lengthOf(tame2_101369, SITE(161282))) ? tame2_101369 : ({ const Value t250968 = l_101367; ({ const Value t250969[] = {Value(function(w17756, "", 1, {Value(low9_101370)}, 2))}; invoke(t250968, NM(52), SITE(161281), t250969, uint32_t(1)); }); })));
Value past_101371 = ({ const Value t250971 = get(self, NM(2809), SITE(161283)); const Value t250972 = add(who4_101364, g_101365->v); Value t250970 = element(t250971, t250972); if (!truthy(t250970)) { t250970 = Value(array()); put(t250971, t250972, t250970); } t250970; }); double rare4_101372 = Jmin(1.0, ({ Value t250979 = lengthOf(l_101367, SITE(161284)); (num(t250979) / num(({ const Value t250978 = ({ Value t250974; t250974 = lengthOf(({ const Value t250976 = ({ const Value t250975 = get(self, NM(285), SITE(161285)); if (t250975.none()) goto L250973; element(t250975, add(who4_101364, g_101365->v)); }); if (t250976.none()) goto L250973; ({ const Value t250977[] = {Value(function(w17757, "", 1, {lim9_101368}, 2))}; invoke(t250976, NM(52), SITE(161286), t250977, uint32_t(1)); }); }), SITE(161287)); L250973: t250974; }); truthy(t250978) ? t250978 : Value(1.0); }))); })); Value ago_101373 = Value(function(w17758, "ago", 1, {past_101371, Value(rare4_101372)}, 2)); Value old3_101374 = ({ Value t250984 = ({ const Value t250982 = ({ const Value t250980 = l_101367; ({ const Value t250981[] = {ago_101373}; invoke(t250980, NM(16), SITE(161288), t250981, uint32_t(1)); }); }); ({ const Value t250983[] = {Value(function(w17759, "", 2, {}, 2))}; invoke(t250982, NM(67), SITE(161289), t250983, uint32_t(1)); }); }); element(t250984, Jmax(0.0, (std::ceil((num(lengthOf(l_101367, SITE(161290))) * 0.3)) - 1.0))); }); Value pool4_101375 = ({ const Value t250985 = l_101367; ({ const Value t250986[] = {Value(function(w17760, "", 1, {ago_101373, old3_101374, past_101371, Value(rare4_101372)}, 2))}; invoke(t250985, NM(52), SITE(161291), t250986, uint32_t(1)); }); }); Value w_101376 = ({ const Value t250987 = pool4_101375; ({ const Value t250988[] = {Value(function(w17761, "", 1, {self}, 2))}; invoke(t250987, NM(16), SITE(161292), t250988, uint32_t(1)); }); });
double r_101377 = ({ Value t250992 = ({ const Value t250989 = self; invoke(t250989, NM(1295), SITE(161293), nullptr, uint32_t(0)); }); (num(t250992) * num(({ const Value t250990 = w_101376; ({ const Value t250991[] = {Value(function(w17762, "", 2, {}, 2)), Value(0.0)}; invoke(t250990, NM(459), SITE(161294), t250991, uint32_t(2)); }); }))); }); double k_101378 = 0.0;
while ((({ double t250993 = k_101378; (t250993 < (num(lengthOf(pool4_101375, SITE(161295))) - 1.0)); }) && ((r_101377 = ({ double t250994 = r_101377; (t250994 - num(element(w_101376, k_101378))); })) > 0.0))) {
(k_101378 = (k_101378 + 1.0));
}
Value id_101379 = get(element(pool4_101375, k_101378), NM(49), SITE(161296)); Value n3_101380 = ({ const Value t250995 = past_101371; ({ const Value t250996[] = {id_101379}; invoke(t250995, NM(372), SITE(161297), t250996, uint32_t(1)); }); });
if (less(n3_101380, Value(0.0), 3)) {
(void)({ const Value t250997 = past_101371; ({ const Value t250998[] = {n3_101380, Value(1.0)}; invoke(t250997, NM(333), SITE(161298), t250998, uint32_t(2)); }); });
}
(void)({ const Value t250999 = past_101371; ({ const Value t251000[] = {id_101379}; invoke(t250999, NM(1002), SITE(161299), t251000, uint32_t(1)); }); });
(void)({ const double t251001 = Jmin(num(lengthOf(past_101371, SITE(161300))), 40.0); set(past_101371, NM(54), Value(t251001), SITE(161301)); t251001; });
(void)({ const Value t251002 = self; invoke(t251002, NM(668), SITE(161302), nullptr, uint32_t(0)); });
return element(pool4_101375, k_101378);
}
// function 150970
Value w17759(const Call& c) { (void)c;     Value a2_101392 = c[0]; Value b_101393 = c[1]; 
return Value((num(b_101393) - num(a2_101392)));
}
// function 150971
Value w17762(const Call& c) { (void)c;     Value a2_101396 = c[0]; Value b_101397 = c[1]; 
return add(a2_101396, b_101397);
}
// function 151273
Value w17823(const Call& c) { (void)c;     Value q2_101551 = c[0]; 
return q2_101551;
}
// roofed 152459
Value w17896(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(!!truthy(({ Value t253097; t253097 = ({ const Value t253098 = get(self, NM(3837), SITE(163061)); if (t253098.none()) goto L253096; get(t253098, NM(264), SITE(163062)); }); L253096: t253097; })));
}
// function 152478
Value w17902(const Call& c) { (void)c;     Value v_102046 = c[0]; 
return ({ const Value t253137 = ({ const Value t253135 = Value(num(v_102046)); ({ const Value t253136[] = {Value(16.0)}; invoke(t253135, NM(1014), SITE(163093), t253136, uint32_t(1)); }); }); ({ const Value t253138[] = {Value(2.0), TX(10)}; invoke(t253137, NM(1015), SITE(163094), t253138, uint32_t(2)); }); });
}
// white2 152575
Value f17926(Value q2_102131, Value cover3_102113, Value snow2_102114) { Globals& G = *now_; 
return (less(cover3_102113, Value(0.01), 1) ? ({ const Value t253402[] = {q2_102131, snow2_102114, Value((0.9 * num(cover3_102113)))}; call(G.mixc2_1814, undefined, t253402, uint32_t(3)); }) : q2_102131);
}
// function 155042
Value w18180(const Call& c) { (void)c;   const Value b_103386 = c.fn->held_()[0]; Box* i_103399 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* k_103415 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q2_103418 = c[0]; 
return Value(({ Value t257024 = get(q2_103418, NM(49), SITE(167172)); equal(t257024, element(b_103386, ({ Value t257023 = add(i_103399->v, Value(1.0)); add(t257023, Value((num(k_103415->v) * 2.0))); }))); }));
}
// take 155094
Value w18185(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_103428 = c[0]; 
if (!truthy(k_103428)) {
return Value(0.0);
}
if (less(get(self, NM(140), SITE(167206)), k_103428, 0)) {
(void)({ const Value t257064 = self; invoke(t257064, NM(1639), SITE(167207), nullptr, uint32_t(0)); });
}
(void)({ const Value t257065 = self; const Value t257067 = get(t257065, NM(140), SITE(167208)); const double t257068 = (num(t257067) - num(k_103428)); set(t257065, NM(140), Value(t257068), SITE(167209)); t257068; });
double v_103429 = ({ double t257070 = ({ Value t257069 = get(self, NM(3001), SITE(167210)); double(i32(num(t257069)) >> (u32(num(get(self, NM(140), SITE(167211)))) & 31)); }); double(i32(t257070) & i32((double(int32_t(u32(1.0) << (u32(num(k_103428)) & 31))) - 1.0))); });
return Value(((v_103429 < double(int32_t(u32(1.0) << (u32((num(k_103428) - 1.0)) & 31)))) ? ((v_103429 - double(int32_t(u32(1.0) << (u32(num(k_103428)) & 31)))) + 1.0) : v_103429));
}
// name 155814
Value w18261(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value code_103782 = c[0]; 
if (!truthy(code_103782)) {
return TX(2);
}
if (truthy(({ const Value t257887 = code_103782; ({ const Value t257888[] = {TX(1)}; invoke(t257887, NM(292), SITE(167922), t257888, uint32_t(1)); }); }))) {
return ({ const Value t257892 = ({ const Value t257890 = ({ const Value t257889[] = {code_103782}; call(G.codes_4864, undefined, t257889, uint32_t(1)); }); ({ const Value t257891[] = {Value(function(w18262, "", 1, {self}, 2))}; invoke(t257890, NM(16), SITE(167923), t257891, uint32_t(1)); }); }); ({ const Value t257893[] = {TX(14540)}; invoke(t257892, NM(17), SITE(167924), t257893, uint32_t(1)); }); });
}
if (equal(element(code_103782, 0.0), TX(613))) {
return ({ const Value t257900 = ({ Value t257897 = ({ const Value t257894 = self; invoke(t257894, NM(3923), SITE(167925), nullptr, uint32_t(0)); }); element(t257897, num(({ const Value t257895 = code_103782; ({ const Value t257896[] = {Value(1.0)}; invoke(t257895, NM(226), SITE(167926), t257896, uint32_t(1)); }); }))); }); truthy(t257900) ? t257900 : glue({TX(14541), Value((num(({ const Value t257898 = code_103782; ({ const Value t257899[] = {Value(1.0)}; invoke(t257898, NM(226), SITE(167927), t257899, uint32_t(1)); }); })) + 1.0))}); });
}
double n3_103783 = num(element(code_103782, 1.0)); Value d_103784 = element(code_103782, 2.0);
return (truthy(element(listed({TX(14546), TX(14546), TX(14547), TX(14547)}), n3_103783)) ? glue({((n3_103783 < 2.0) ? TX(14542) : TX(14543)), TX(14544), (truthy(Jmod(n3_103783, 2.0)) ? (equal(d_103784, TX(1426)) ? TX(835) : TX(2770)) : (equal(d_103784, TX(1426)) ? TX(12) : TX(9)))}) : glue({TX(14545), Value((n3_103783 + 1.0)), d_103784}));
}
// poll 155847
Value w18267(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_103800 = c[0]; 
Value p_103801 = ({ const Value t257938 = self; invoke(t257938, NM(370), SITE(167952), nullptr, uint32_t(0)); });
if (!truthy(p_103801)) {
{
if (truthy(get(self, NM(126), SITE(167953)))) {
{
(void)({ const bool t257939 = false; set(self, NM(126), Value(t257939), SITE(167954)); t257939; });
(void)({ const Value t257940 = self; invoke(t257940, NM(3925), SITE(167955), nullptr, uint32_t(0)); });
(void)({ const Value t257941 = get(self, NM(197), SITE(167956)); ({ const Value t257942[] = {Value(false)}; invoke(t257941, NM(1154), SITE(167957), t257942, uint32_t(1)); }); });
}
}
return undefined;
}
}
if ((!truthy(get(self, NM(126), SITE(167958))) || ({ Value t257943 = get(p_103801, NM(49), SITE(167959)); !equal(t257943, get(self, NM(49), SITE(167960))); }))) {
{
(void)({ const Value t257944 = get(p_103801, NM(49), SITE(167961)); set(self, NM(49), t257944, SITE(167962)); t257944; });
(void)({ const bool t257945 = true; set(self, NM(126), Value(t257945), SITE(167963)); t257945; });
(void)({ const bool t257946 = equal(get(p_103801, NM(3926), SITE(167964)), TX(14548)); set(self, NM(2490), Value(t257946), SITE(167965)); t257946; });
(void)({ const Value t257947 = Value(object()); set(self, NM(476), t257947, SITE(167966)); t257947; });
(void)({ const Value t257948 = get(p_103801, NM(3924), SITE(167967)); ({ const Value t257949[] = {Value(function(w18268, "", 2, {self}, 2))}; invoke(t257948, NM(21), SITE(167968), t257949, uint32_t(1)); }); });
(void)({ const Value t257950 = Value(object()); set(self, NM(1226), t257950, SITE(167969)); t257950; });
(void)({ const Value t257953 = ({ const Value t257951 = get(p_103801, NM(2502), SITE(167970)); ({ const Value t257952[] = {Value(function(w18269, "", 1, {}, 2))}; invoke(t257951, NM(16), SITE(167971), t257952, uint32_t(1)); }); }); set(self, NM(3927), t257953, SITE(167972)); t257953; });
(void)({ const Value t257954 = get(self, NM(197), SITE(167973)); ({ const Value t257955[] = {Value(true)}; invoke(t257954, NM(1154), SITE(167974), t257955, uint32_t(1)); }); });
}
}
Value now4_103802 = Value(object()); Value side7_103803 = Value(function(w18270, "side7", 1, {p_103801}, 2)); Value code_103804 = Value(function(w18271, "code", 1, {side7_103803, p_103801, self}, 2));
if (truthy(get(self, NM(881), SITE(167975)))) {
{
(void)({ const Value t257957 = self; Value t257956 = get(t257957, NM(113), SITE(167976)); if (!truthy(t257956)) { t257956 = made(SHAPE(2496), {({ const Value t257958 = get(p_103801, NM(2502), SITE(167978)); ({ const Value t257959[] = {Value(function(w18273, "", 1, {}, 2))}; invoke(t257958, NM(16), SITE(167979), t257959, uint32_t(1)); }); }), ({ Arr* t257960 = array(1); spread(t257960, get(p_103801, NM(3924), SITE(167980))); Value{t257960}; })}); set(t257957, NM(113), t257956, SITE(167977)); } t257956; });
Box* hit2_103812 = box(null);
(void)({ const Value t257961 = get(p_103801, NM(2502), SITE(167981)); ({ const Value t257962[] = {Value(function(w18274, "", 2, {Value(reinterpret_cast<uint64_t>(hit2_103812), 0), self}, 2))}; invoke(t257961, NM(21), SITE(167982), t257962, uint32_t(1)); }); });
(void)({ const Value t257963 = get(p_103801, NM(3924), SITE(167983)); ({ const Value t257964[] = {Value(function(w18275, "", 2, {Value(reinterpret_cast<uint64_t>(hit2_103812), 0), self}, 2))}; invoke(t257963, NM(21), SITE(167984), t257964, uint32_t(1)); }); });
if (truthy(hit2_103812->v)) {
{
Value f3_103818 = get(self, NM(881), SITE(167985));
(void)({ const Value t257965 = null; set(self, NM(881), t257965, SITE(167986)); t257965; });
(void)({ const bool t257966 = true; set(self, NM(518), Value(t257966), SITE(167987)); t257966; });
(void)({ const Value t257967[] = {hit2_103812->v}; call(f3_103818, undefined, t257967, uint32_t(1)); });
}
}
return undefined;
}
}
if (truthy(get(get(self, NM(197), SITE(167988)), NM(219), SITE(167989)))) {
{
Value l_103819 = ({ const Value t257972 = ({ const Value t257970 = ({ const Value t257968 = get(p_103801, NM(2502), SITE(167990)); ({ const Value t257969[] = {Value(function(w18276, "", 2, {}, 2))}; invoke(t257968, NM(16), SITE(167991), t257969, uint32_t(1)); }); }); ({ const Value t257971[] = {Value(function(w18277, "", 1, {}, 2))}; invoke(t257970, NM(52), SITE(167992), t257971, uint32_t(1)); }); }); invoke(t257972, NM(17), SITE(167993), nullptr, uint32_t(0)); });
if (!equal(l_103819, get(self, NM(219), SITE(167994)))) {
{
(void)({ const Value t257973 = l_103819; set(self, NM(219), t257973, SITE(167995)); t257973; });
(void)({ const Value t257974 = get(self, NM(197), SITE(167996)); ({ const Value t257975[] = {(truthy(l_103819) ? ({ const Value t257976 = l_103819; ({ const Value t257977[] = {TX(1)}; invoke(t257976, NM(20), SITE(167997), t257977, uint32_t(1)); }); }) : Value(array()))}; invoke(t257974, NM(219), SITE(167998), t257975, uint32_t(1)); }); });
}
}
}
}
Value any2_103805 = ({ const Value t257978 = get(p_103801, NM(2502), SITE(167999)); ({ const Value t257979[] = {Value(function(w18278, "", 1, {}, 2))}; invoke(t257978, NM(55), SITE(168000), t257979, uint32_t(1)); }); });
if (truthy(get(self, NM(518), SITE(168001)))) {
{
if (truthy(any2_103805)) {
return undefined;
}
(void)({ const bool t257980 = false; set(self, NM(518), Value(t257980), SITE(168002)); t257980; });
}
}
if (truthy(({ const Value t257981 = get(self, NM(197), SITE(168003)); invoke(t257981, NM(2430), SITE(168004), nullptr, uint32_t(0)); }))) {
{
if (!truthy(get(self, NM(3928), SITE(168005)))) {
{
(void)({ const bool t257982 = true; set(self, NM(3928), Value(t257982), SITE(168006)); t257982; });
(void)({ const Value t257983 = self; invoke(t257983, NM(3925), SITE(168007), nullptr, uint32_t(0)); });
(void)({ const Value t257984 = any2_103805; set(self, NM(518), t257984, SITE(168008)); t257984; });
if (truthy(any2_103805)) {
return undefined;
}
}
}
(void)({ const Value t257985 = self; ({ const Value t257986[] = {p_103801, dt_103800}; invoke(t257985, NM(2430), SITE(168009), t257986, uint32_t(2)); }); });
return undefined;
}
}
if (truthy(get(self, NM(3928), SITE(168010)))) {
{
(void)({ const bool t257987 = false; set(self, NM(3928), Value(t257987), SITE(168011)); t257987; });
(void)({ const Value t257988 = Value(object()); set(self, NM(1226), t257988, SITE(168012)); t257988; });
(void)({ const Value t257989 = any2_103805; set(self, NM(518), t257989, SITE(168013)); t257989; });
if (truthy(any2_103805)) {
return undefined;
}
}
}
for (Walk t257990(listed({TX(4858), TX(4933)})); t257990.next();) { Value n3_103824 = t257990.now();
{
Value v_103825 = ({ const Value t257991 = self; ({ const Value t257992[] = {p_103801, n3_103824, dt_103800}; invoke(t257991, NM(3929), SITE(168014), t257992, uint32_t(3)); }); });
if (((std::fabs((num(v_103825) - num(({ const Value t257993 = element(get(self, NM(182), SITE(168015)), n3_103824); truthy(t257993) ? t257993 : Value(0.0); })))) > 0.004) || (!equal(v_103825, element(get(self, NM(182), SITE(168016)), n3_103824)) && (equal(v_103825, Value(0.0)) || equal(v_103825, Value(1.0)))))) {
{
(void)({ const Value t257994 = v_103825; put(get(self, NM(182), SITE(168017)), n3_103824, t257994); t257994; });
(void)({ const Value t257995 = get(self, NM(197), SITE(168018)); ({ const Value t257996[] = {n3_103824, v_103825}; invoke(t257995, NM(574), SITE(168019), t257996, uint32_t(2)); }); });
}
}
}
}
{
Value v_103826 = ({ const Value t257997[] = {Value(((num(({ const Value t257998 = global(NM(14), SITE(168020)); ({ Arr* t257999 = array(2); t257999->push(Value(0.0)); spread(t257999, ({ const Value t258003 = ({ const Value t258001 = ({ const Value t258000[] = {get(get(self, NM(16), SITE(168021)), NM(579), SITE(168022))}; call(G.codes_4864, undefined, t258000, uint32_t(1)); }); ({ const Value t258002[] = {side7_103803}; invoke(t258001, NM(52), SITE(168023), t258002, uint32_t(1)); }); }); ({ const Value t258004[] = {Value(function(w18279, "", 1, {p_103801, self}, 2))}; invoke(t258003, NM(16), SITE(168024), t258004, uint32_t(1)); }); })); const Value t257999r = invoke(t257998, NM(303), SITE(168025), t257999->a, uint32_t(t257999->n)); keep(t257999); t257999r; }); })) - 0.12) / 0.8))}; call(G.clamp29_4873, undefined, t257997, uint32_t(1)); });
if (((std::fabs((num(v_103826) - num(({ const Value t258005 = get(get(self, NM(182), SITE(168026)), NM(579), SITE(168027)); truthy(t258005) ? t258005 : Value(0.0); })))) > 0.02) || (!equal(v_103826, ({ const Value t258006 = get(get(self, NM(182), SITE(168028)), NM(579), SITE(168029)); truthy(t258006) ? t258006 : Value(0.0); })) && (equal(v_103826, Value(0.0)) || equal(v_103826, Value(1.0)))))) {
{
(void)({ const Value t258007 = v_103826; set(get(self, NM(182), SITE(168030)), NM(579), t258007, SITE(168031)); t258007; });
(void)({ const Value t258008 = get(self, NM(197), SITE(168032)); ({ const Value t258009[] = {TX(4664), v_103826}; invoke(t258008, NM(574), SITE(168033), t258009, uint32_t(2)); }); });
}
}
}
{
Value r_103828 = ({ const Value t258010 = self; ({ const Value t258011[] = {p_103801, get(get(self, NM(16), SITE(168034)), NM(1975), SITE(168035))}; invoke(t258010, NM(1654), SITE(168036), t258011, uint32_t(2)); }); }); Value v_103829 = (less(r_103828, Value(0.97), 1) ? Value(1.0) : ({ const Value t258012[] = {({ const Value t258013[] = {Value(((num(r_103828) - 0.06) / 0.9))}; call(G.clamp29_4873, undefined, t258013, uint32_t(1)); })}; call(G.clutch2_4871, undefined, t258012, uint32_t(1)); }));
if (((std::fabs((num(v_103829) - num(({ const Value t258014 = get(get(self, NM(182), SITE(168037)), NM(1975), SITE(168038)); truthy(t258014) ? t258014 : Value(0.0); })))) > 0.008) || (!equal(v_103829, ({ const Value t258015 = get(get(self, NM(182), SITE(168039)), NM(1975), SITE(168040)); truthy(t258015) ? t258015 : Value(0.0); })) && (equal(v_103829, Value(0.0)) || equal(v_103829, Value(1.0)))))) {
{
(void)({ const Value t258016 = v_103829; set(get(self, NM(182), SITE(168041)), NM(1975), t258016, SITE(168042)); t258016; });
(void)({ const Value t258017 = get(self, NM(197), SITE(168043)); ({ const Value t258018[] = {TX(2774), v_103829}; invoke(t258017, NM(574), SITE(168044), t258018, uint32_t(2)); }); });
}
}
}
for (Keys t258019(get(self, NM(16), SITE(168045))); t258019.next();) { Value a2_103830 = t258019.now();
if ((((!equal(a2_103830, TX(4858)) && !equal(a2_103830, TX(4933))) && !equal(a2_103830, TX(4664))) && !equal(a2_103830, TX(2774)))) {
{
(void)({ const Value t258021 = ({ const Value t258020[] = {element(get(self, NM(16), SITE(168046)), a2_103830)}; call(code_103804, undefined, t258020, uint32_t(1)); }); put(now4_103802, a2_103830, t258021); t258021; });
if (truthy(({ const Value t258022 = element(now4_103802, a2_103830); !truthy(t258022) ? t258022 : Value(!truthy(element(get(self, NM(1226), SITE(168047)), a2_103830))); }))) {
(void)({ Value t258024; t258024 = ({ const Value t258025 = element(get(get(self, NM(197), SITE(168048)), NM(2032), SITE(168049)), a2_103830); if (t258025.none()) goto L258023; const Value t258026 = get(t258025, NM(793), SITE(168050)); if (t258026.none()) goto L258023; call(t258026, t258025, nullptr, uint32_t(0)); }); L258023: t258024; });
}
if (truthy(({ const bool t258027 = !truthy(element(now4_103802, a2_103830)); !t258027 ? Value(t258027) : element(get(self, NM(1226), SITE(168051)), a2_103830); }))) {
(void)({ Value t258029; t258029 = ({ const Value t258030 = element(get(get(self, NM(197), SITE(168052)), NM(2032), SITE(168053)), a2_103830); if (t258030.none()) goto L258028; const Value t258031 = get(t258030, NM(665), SITE(168054)); if (t258031.none()) goto L258028; call(t258031, t258030, nullptr, uint32_t(0)); }); L258028: t258029; });
}
}
}
}
(void)({ const Value t258032 = now4_103802; set(self, NM(1226), t258032, SITE(168055)); t258032; });
return undefined;
}
// function 155862
Value w18268(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_103806 = c[0]; Value i_103807 = c[1]; 
if (less(v_103806, Value((-0.9)), 0)) {
(void)({ const double t258033 = (-1.0); put(get(self, NM(476), SITE(168056)), i_103807, Value(t258033)); t258033; });
}
return undefined;
}
// none 157217
Value w18461(const Call& c) { (void)c;      
return TX(15124);
}
// act 157234
Value w18466(const Call& c) { (void)c;     Value x_104048 = c[0]; 
(void)({ const double t258383 = 1.0; set(get(x_104048, NM(196), SITE(168415)), NM(2060), Value(t258383), SITE(168416)); t258383; });
return undefined;
}
// tease 157492
Value w18526(const Call& c) { (void)c;      
return TX(15423);
}
// jobOf 158032
Value w18631(const Call& c) { Globals& G = *now_; (void)c;     Value j_104258 = c[0]; Value i_104259 = c[1]; 
return ({ const Value t258612 = ({ const Value t258610[] = {element(G.JOBS_5098, j_104258), i_104259}; call(G.worded_4959, undefined, t258610, uint32_t(2)); }); truthy(t258612) ? t258612 : ({ const Value t258611[] = {j_104258, i_104259}; call(G.faultOf_4960, undefined, t258611, uint32_t(2)); }); });
}
// labour 158372
Value w18713(const Call& c) { (void)c;     Value car3_104420 = c[0]; 
return Value((less(({ const Value t258897 = get(car3_104420, NM(2028), SITE(168909)); truthy(t258897) ? t258897 : Value(0.0); }), Value(70.0), 3) ? 0.75 : (less(({ const Value t258896 = get(car3_104420, NM(2028), SITE(168908)); truthy(t258896) ? t258896 : Value(0.0); }), Value(45.0), 3) ? 0.85 : 1.0)));
}
// function 158385
Value w18725(const Call& c) { (void)c;     Value q2_104439 = c[0]; 
return Value(!truthy(({ const Value t258930 = regex(TX(15558), ""); ({ const Value t258931[] = {get(q2_104439, NM(879), SITE(168938))}; invoke(t258930, NM(225), SITE(168939), t258931, uint32_t(1)); }); })));
}
// beat 158736
Value w18764(const Call& c) { Globals& G = *now_; (void)c;     Value s2_104496 = c[0]; 
Value cls_104497 = ({ const Value t259046[] = {s2_104496}; call(G.classFor_5093, undefined, t259046, uint32_t(1)); }); Value l_104498 = ({ const Value t259049 = ({ const Value t259047 = global(NM(50), SITE(169026)); ({ const Value t259048[] = {G.RIVALS_4981}; invoke(t259047, NM(458), SITE(169027), t259048, uint32_t(1)); }); }); ({ const Value t259050[] = {Value(function(w18765, "", 1, {cls_104497}, 2))}; invoke(t259049, NM(52), SITE(169028), t259050, uint32_t(1)); }); }); Value id_104499 = ({ const Value t259051[] = {s2_104496, l_104498}; call(G.pick4_4922, undefined, t259051, uint32_t(2)); });
return made(SHAPE(2527), {TX(3220), id_104499, Value(2.0), glue({TX(3547), get(element(G.RIVALS_4981, id_104499), NM(140), SITE(169029)), TX(15574)})});
}
// function 158960
Value w18861(const Call& c) { (void)c;   const Value id_104581 = c.fn->held_()[0];  Value x_104583 = c[0]; 
return Value(({ Value t259211 = get(x_104583, NM(49), SITE(169161)); equal(t259211, Value(num(id_104581))); }));
}
// function 158962
Value w18863(const Call& c) { (void)c;     Value x_104585 = c[0]; 
return get(x_104585, NM(196), SITE(169164));
}
// price 159734
Value w18950(const Call& c) { (void)c;      
return Value(750.0);
}
// isThere 159897
Value w18985(const Call& c) { Globals& G = *now_; (void)c;     Value s2_104912 = c[0]; Value q2_104913 = c[1]; Value car3_104914 = c[2]; 
return Value((((!!truthy(get(q2_104913, NM(1474), SITE(170127))) && ({ Value t260484 = ({ Value t260481; t260481 = ({ const Value t260482 = get(get(s2_104912, NM(1982), SITE(170128)), NM(2130), SITE(170129)); if (t260482.none()) goto L260480; get(t260482, NM(4), SITE(170130)); }); L260480: t260481; }); equal(t260484, ({ const Value t260483[] = {s2_104912}; call(G.stamp2_5031, undefined, t260483, uint32_t(1)); })); })) && ({ Value t260485 = get(get(get(s2_104912, NM(1982), SITE(170131)), NM(2130), SITE(170132)), NM(78), SITE(170133)); equal(t260485, get(q2_104913, NM(1474), SITE(170134))); })) && ({ Value t260486 = get(get(get(s2_104912, NM(1982), SITE(170135)), NM(2130), SITE(170136)), NM(957), SITE(170137)); equal(t260486, get(car3_104914, NM(49), SITE(170138))); })));
}
// people 161062
Value w19155(const Call& c) { Globals& G = *now_; (void)c;     Value s2_105258 = c[0]; 
return made(SHAPE(2600), {TX(3690), TX(3692), ({ Value t261925 = listed({TX(16297), TX(16298), TX(16299), TX(16300)}); element(t261925, ({ const Value t261924[] = {s2_105258}; call(G.tier_5087, undefined, t261924, uint32_t(1)); })); }), G.SCREENS_5177, ({ const Value t261928 = ({ const Value t261926 = global(NM(50), SITE(171631)); ({ const Value t261927[] = {G.RIVALS_4981}; invoke(t261926, NM(51), SITE(171632), t261927, uint32_t(1)); }); }); ({ const Value t261929[] = {Value(function(w19156, "", 1, {s2_105258}, 2))}; invoke(t261928, NM(16), SITE(171633), t261929, uint32_t(1)); }); })});
}
// trap 161083
Value w19173(const Call& c) { Globals& G = *now_; (void)c;     Value i_105287 = c[0]; 
return element(get(element(G.T4_4933, i_105287), NM(1915), SITE(171728)), 2.0);
}
// function 162550
Value w19345(const Call& c) { (void)c;   const Value c2_105730 = c.fn->held_()[0];  Value p_105731 = c[0]; 
return ({ Value t263261 = get(c2_105730, NM(147), SITE(173128)); f5601(p_105731, t263261, get(c2_105730, NM(77), SITE(173129))); });
}
// function 163521
Value w19490(const Call& c) { (void)c;   const double a2_106024 = num(c.fn->held_()[0]);  Value q2_106036 = c[0]; Value r_106037 = c[1]; 
return Value(({ double t263997 = std::sin(num(add(Value(a2_106024), r_106037))); (t263997 - std::sin(num(add(Value(a2_106024), q2_106036)))); }));
}
// handchain 163714
Value w19523(const Call& c) { (void)c;     Value x_106147 = c[0]; Value a2_106148 = c[1]; Value t_106149 = c[2]; 
return Value(function(w19524, "", 1, {t_106149, x_106147, a2_106148}, 2));
}
// function 164433
Value w19650(const Call& c) { (void)c;   const Value u_106340 = c.fn->held_()[0]; const Value c2_106338 = c.fn->held_()[1]; Box* n3_106339 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value p_106341 = c[0]; 
return ({ const Value t264762 = p_106341; ({ const Value t264763[] = {Value(({ double t264765 = (num(u_106340) * 0.5); (t264765 + (0.05 * std::sin(num(({ Value t264764 = get(c2_106338, NM(147), SITE(174281)); add(t264764, Value((num(n3_106339->v) * 2.0))); }))))); })), Value(0.0), Value((0.08 + (num(u_106340) * 0.2))), listed({Value(210.0), Value(214.0), Value(216.0)}), Value((0.3 * (1.0 - num(u_106340))))}; invoke(t264762, NM(329), SITE(174282), t264763, uint32_t(5)); }); });
}
// key6 165029
Value w19695(const Call& c) { (void)c;     Value s2_106457 = c[0]; 
return ({ const Value t265176 = listed({get(s2_106457, NM(2228), SITE(174523)), get(s2_106457, NM(2278), SITE(174524)), get(s2_106457, NM(2279), SITE(174525)), get(s2_106457, NM(4016), SITE(174526)), get(s2_106457, NM(4017), SITE(174527)), get(s2_106457, NM(2275), SITE(174528))}); invoke(t265176, NM(17), SITE(174529), nullptr, uint32_t(0)); });
}
// function 165119
Value w19715(const Call& c) { (void)c;     Value c2_106518 = c[0]; 
return ({ const Value t265316 = c2_106518; ({ const Value t265317[] = {TX(4226), Value(function(w19716, "", 1, {c2_106518}, 2))}; invoke(t265316, NM(2264), SITE(174618), t265317, uint32_t(2)); }); });
}
// things19 165187
Value w19739(const Call& c) { Globals& G = *now_; (void)c;     Value shop2_106567 = c[0]; 
Value V4_106568 = get(shop2_106567, NM(549), SITE(174764)); Value P15_106569 = get(shop2_106567, NM(463), SITE(174765));
if (truthy(get(P15_106569, NM(951), SITE(174766)))) {
return Value(array());
}
return listed({(truthy(({ const Value t265462[] = {get(P15_106569, NM(215), SITE(174779)), TX(4238)}; call(G.has8_5365, undefined, t265462, uint32_t(2)); })) ? made(SHAPE(2634), {TX(1388), ({ const Value t265454 = V4_106568; ({ const Value t265455[] = {Value((num(get(P15_106569, NM(154), SITE(174767))) - 1.78))}; invoke(t265454, NM(108), SITE(174768), t265455, uint32_t(1)); }); }), Value(({ Value t265457 = get(V4_106568, NM(113), SITE(174769)); (num(t265457) - ({ double t265456 = (G.HIGH8_5357 - 0.0); (t265456 * num(get(V4_106568, NM(158), SITE(174770)))); })); })), Value((1.26 * num(get(V4_106568, NM(158), SITE(174771))))), Value((0.2 * num(get(V4_106568, NM(158), SITE(174772)))))}) : made(SHAPE(2634), {TX(1388), ({ const Value t265458 = V4_106568; ({ const Value t265459[] = {Value((num(get(P15_106569, NM(272), SITE(174773))) - 0.12))}; invoke(t265458, NM(108), SITE(174774), t265459, uint32_t(1)); }); }), Value(({ Value t265461 = get(V4_106568, NM(113), SITE(174775)); (num(t265461) - ({ double t265460 = G.HIGH8_5357; (t265460 * num(get(V4_106568, NM(158), SITE(174776)))); })); })), Value((0.28 * num(get(V4_106568, NM(158), SITE(174777))))), Value((0.6 * num(get(V4_106568, NM(158), SITE(174778)))))})), made(SHAPE(2634), {TX(670), ({ const Value t265463 = V4_106568; ({ const Value t265464[] = {Value((num(get(P15_106569, NM(154), SITE(174780))) - 1.55))}; invoke(t265463, NM(108), SITE(174781), t265464, uint32_t(1)); }); }), ({ Value t265465 = get(V4_106568, NM(8), SITE(174782)); add(t265465, Value((0.14 * num(get(V4_106568, NM(158), SITE(174783)))))); }), Value((0.9 * num(get(V4_106568, NM(158), SITE(174784))))), Value((0.34 * num(get(V4_106568, NM(158), SITE(174785)))))})});
}
// at 165349
Value w19758(const Call& c) { Globals& G = *now_; (void)c;   const Value w_106616 = c.fn->held_()[0]; const Value t0_106618 = c.fn->held_()[1];  Value t_106619 = c[0]; 
return made(SHAPE(2656), {({ const Value t265595 = w_106616; ({ const Value t265596[] = {t_106619}; invoke(t265595, NM(53), SITE(174862), t265596, uint32_t(1)); }); }), made(SHAPE(2657), {Value(less(t_106619, add(t0_106618, Value(0.4)), 3))}), made(SHAPE(2658), {Value((less(t_106619, add(t0_106618, Value(2.4)), 0) ? 1.0 : 0.0)), Value((less(t_106619, add(t0_106618, Value(0.4)), 0) ? ({ double t265598 = ((-0.24) * num(({ const Value t265597[] = {Value((num(t_106619) / num(t0_106618)))}; call(G.clamp39_5348, undefined, t265597, uint32_t(1)); }))); (t265598 + (0.012 * std::sin((num(t_106619) * 50.0)))); }) : ((-0.24) * (1.0 - num(({ const Value t265599[] = {t_106619, add(t0_106618, Value(0.4)), add(t0_106618, Value(2.0))}; call(G.S18_5353, undefined, t265599, uint32_t(3)); }))))))})});
}
// lean4 166857
Value w19941(const Call& c) { (void)c;     Value G17_107110 = c[0]; 
return (equal(get(G17_107110, NM(56), SITE(175607)), TX(1279)) ? add(get(G17_107110, NM(1972), SITE(175598)), Value(0.5)) : Value((truthy(({ const Value t266835 = get(G17_107110, NM(582), SITE(175604)); !truthy(t266835) ? t266835 : ({ const Value t266834 = get(G17_107110, NM(2223), SITE(175605)); truthy(t266834) ? t266834 : Value(less(get(G17_107110, NM(1972), SITE(175606)), Value(0.4), 1)); }); })) ? (num(get(G17_107110, NM(563), SITE(175599))) - 0.2) : (truthy(get(G17_107110, NM(582), SITE(175603))) ? (num(get(G17_107110, NM(1972), SITE(175600))) - 0.55) : ({ double t266833 = (num(get(G17_107110, NM(561), SITE(175601))) - 0.15); Jmin(t266833, num(add(get(G17_107110, NM(1972), SITE(175602)), Value(0.62)))); })))));
}
// function 167542
Value w19982(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107204 = c[0]; 
const Value t266991 = c2_107204; needObject(t266991); Value P15_107205 = get(t266991, NM(663), SITE(175719)); Value G17_107206 = get(t266991, NM(441), SITE(175720)); double a2_107207 = (({ Value t266992 = get(P15_107205, NM(154), SITE(175721)); (num(t266992) - (num(get(G17_107206, NM(58), SITE(175722))) / 2.0)); }) - 0.15); Value b_107208 = add(({ Value t266993 = get(P15_107205, NM(154), SITE(175723)); add(t266993, Value((num(get(G17_107206, NM(58), SITE(175724))) / 2.0))); }), Value(0.55)); Value w_107209 = ({ const Value t266994[] = {TX(2929), get(P15_107205, NM(465), SITE(175725))}; construct(G.Way2_5242, t266994, uint32_t(2)); });
(void)({ const Value t266999 = ({ const Value t266997 = ({ const Value t266995 = w_107209; ({ const Value t266996[] = {Value((a2_107207 - 0.3))}; invoke(t266995, NM(945), SITE(175726), t266996, uint32_t(1)); }); }); ({ const Value t266998[] = {Value(1.0)}; invoke(t266997, NM(674), SITE(175727), t266998, uint32_t(1)); }); }); ({ const Value t267000[] = {TX(834), Value(1.0)}; invoke(t266999, NM(949), SITE(175728), t267000, uint32_t(2)); }); });
Value t0_107210 = get(w_107209, NM(147), SITE(175729)); double slide4_107211 = Jmax(2.6, ((num(b_107208) - a2_107207) / 1.45)); Value t1_107212 = add(t0_107210, Value(slide4_107211)); Value t2_107213 = add(t1_107212, Value(2.6)); Value t3_107214 = add(t2_107213, Value(slide4_107211));
return made(SHAPE(2680), {({ Value t267001 = add(t3_107214, Value(2.0)); add(t267001, Value((std::fabs(((a2_107207 - 0.3) - num(get(P15_107205, NM(465), SITE(175730))))) / 1.15))); }), Value(0.34), listed({listed({add(t1_107212, Value(0.4)), TX(2929), TX(16877)})}), listed({listed({add(t0_107210, Value(0.1)), TX(3982), Value(0.0), Value(0.35), Value((num(t1_107212) - 0.1))}), listed({add(t2_107213, Value(0.1)), TX(3982), Value(0.0), Value(0.6), Value((num(t3_107214) - 0.1))})}), Value(function(w19983, "at", 1, {t0_107210, w_107209, Value(a2_107207), t2_107213, t1_107212, t3_107214, b_107208, P15_107205}, 0))});
}
// function 167549
Value w19987(const Call& c) { Globals& G = *now_; (void)c;     Value p2_107222 = c[0]; 
return ({ const Value t267013[] = {p2_107222}; call(G.creeper_1697, undefined, t267013, uint32_t(1)); });
}
// at 167795
Value w20062(const Call& c) { Globals& G = *now_; (void)c;   const Value w_107440 = c.fn->held_()[0]; const Value t0_107441 = c.fn->held_()[1]; const Value x_107439 = c.fn->held_()[2];  Value t_107442 = c[0]; 
Value m3_107443 = ({ const Value t267588 = w_107440; ({ const Value t267589[] = {t_107442}; invoke(t267588, NM(53), SITE(176209), t267589, uint32_t(1)); }); });
return made(SHAPE(2639), {m3_107443, (truthy(({ const Value t267590[] = {t_107442, t0_107441, add(t0_107441, Value(3.2))}; call(G.on9_5487, undefined, t267590, uint32_t(3)); })) ? listed({Value(function(w20063, "", 1, {x_107439, t_107442}, 2))}) : Value(array()))});
}
// function 167837
Value w20076(const Call& c) { Globals& G = *now_; (void)c;     Value k_107479 = c[0]; 
return Value(equal(element(element(G.STORIES3_5490, k_107479), 0.0), TX(2931)));
}
// part 168008
Value w20109(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_107518 = c[0]; 
return ({ const Value t267764 = get(self, NM(950), SITE(176367)); const Value t267765 = k_107518; Value t267763 = element(t267764, t267765); if (!truthy(t267763)) { t267763 = ({ const Value t267766 = self; ({ const Value t267767[] = {get(self, NM(16), SITE(176368)), element(get(get(self, NM(16), SITE(176369)), NM(560), SITE(176370)), k_107518), k_107518}; invoke(t267766, NM(1072), SITE(176371), t267767, uint32_t(3)); }); }); put(t267764, t267765, t267763); } t267763; });
}
// stop 168146
Value w20122(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t267969 = null; set(self, NM(1668), t267969, SITE(176544)); t267969; });
for (Walk t267970(({ Arr* t267971 = array(1); spread(t267971, ({ const Value t267972 = get(self, NM(126), SITE(176545)); invoke(t267972, NM(458), SITE(176546), nullptr, uint32_t(0)); })); Value{t267971}; })); t267970.next();) { Value w_107580 = t267970.now();
(void)({ const Value t267973 = self; ({ const Value t267974[] = {w_107580}; invoke(t267973, NM(2425), SITE(176547), t267974, uint32_t(1)); }); });
}
return undefined;
}
// quiet3 168174
Value w20124(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t267976[] = {G.soon_5509}; call(global(NM(1240), SITE(176550)), undefined, t267976, uint32_t(1)); });
(void)(G.until_5508 = Value(0.0));
(void)({ const Value t267977 = G.voice2_5507; invoke(t267977, NM(971), SITE(176551), nullptr, uint32_t(0)); });
return undefined;
}
// function 169698
Value w20371(const Call& c) { (void)c;   const Value d_108268 = c.fn->held_()[0];  Value c2_108269 = c[0]; 
return f6172(c2_108269, d_108268);
}
// box 170363
Value w20471(const Call& c) { (void)c;     Value v_108585 = c[0]; 
return listed({Value(((0.62 - (num(v_108585) / 2.0)) - 0.4)), Value(((0.62 + (num(v_108585) / 2.0)) + 0.4))});
}
// function 171605
Value w20611(const Call& c) { Globals& G = *now_; (void)c;   const double y_109246 = num(c.fn->held_()[0]); const Value q2_109245 = c.fn->held_()[1];  Value p2_109249 = c[0]; 
(void)({ const Value t272856 = p2_109249; ({ const Value t272857[] = {Value(0.0), Value((-0.42)), Value(2.3), G.WARM27_5660, Value(0.3)}; invoke(t272856, NM(329), SITE(180751), t272857, uint32_t(5)); }); });
(void)({ const Value t272858 = p2_109249; ({ const Value t272859[] = {Value((-0.018)), Value(0.5), Value(0.036), Value(((y_109246 + 60.0) / num(get(q2_109245, NM(152), SITE(180752))))), TX(17302), Value(0.0)}; invoke(t272858, NM(152), SITE(180753), t272859, uint32_t(6)); }); });
(void)({ const Value t272860 = p2_109249; ({ const Value t272861[] = {TX(17303), TX(16444)}; invoke(t272860, NM(232), SITE(180754), t272861, uint32_t(2)); }); });
(void)({ const Value t272862 = p2_109249; ({ const Value t272863[] = {Value(0.0), Value((-0.05)), Value(1.0), Value(0.15), TX(17304), G.INK18_5653, Value(0.02)}; invoke(t272862, NM(231), SITE(180755), t272863, uint32_t(7)); }); });
(void)({ const Value t272864 = p2_109249; ({ const Value t272865[] = {Value(0.0), Value((-0.06)), Value(0.17), TX(17305), Value(0.0)}; invoke(t272864, NM(137), SITE(180756), t272865, uint32_t(5)); }); });
(void)({ const Value t272866 = p2_109249; ({ const Value t272867[] = {Value(0.0), Value((-0.08)), Value(0.5), listed({Value(255.0), Value(246.0), Value(220.0)}), Value(0.9)}; invoke(t272866, NM(329), SITE(180757), t272867, uint32_t(5)); }); });
(void)({ const Value t272868 = get(p2_109249, NM(7), SITE(180758)); invoke(t272868, NM(174), SITE(180759), nullptr, uint32_t(0)); });
(void)({ const Value t272869 = get(p2_109249, NM(7), SITE(180760)); ({ const Value t272870[] = {Value((-1.0)), Value((-0.05))}; invoke(t272869, NM(181), SITE(180761), t272870, uint32_t(2)); }); });
(void)({ const Value t272871 = get(p2_109249, NM(7), SITE(180762)); ({ const Value t272872[] = {Value((-0.92)), Value(0.28), Value((-0.3)), Value(0.3), Value((-0.16)), Value(0.52)}; invoke(t272871, NM(228), SITE(180763), t272872, uint32_t(6)); }); });
(void)({ const Value t272873 = get(p2_109249, NM(7), SITE(180764)); ({ const Value t272874[] = {Value(0.16), Value(0.52)}; invoke(t272873, NM(180), SITE(180765), t272874, uint32_t(2)); }); });
(void)({ const Value t272875 = get(p2_109249, NM(7), SITE(180766)); ({ const Value t272876[] = {Value(0.3), Value(0.3), Value(0.92), Value(0.28), Value(1.0), Value((-0.05))}; invoke(t272875, NM(228), SITE(180767), t272876, uint32_t(6)); }); });
(void)({ const Value t272877 = get(p2_109249, NM(7), SITE(180768)); ({ const Value t272878[] = {Value(0.7), Value(0.08), Value((-0.7)), Value(0.08), Value((-1.0)), Value((-0.05))}; invoke(t272877, NM(228), SITE(180769), t272878, uint32_t(6)); }); });
(void)({ const Value t272879 = get(p2_109249, NM(7), SITE(180770)); invoke(t272879, NM(179), SITE(180771), nullptr, uint32_t(0)); });
(void)({ Value t272883 = get(p2_109249, NM(7), SITE(180773)); ({ const Value t272882 = ({ const Value t272880 = p2_109249; ({ const Value t272881[] = {Value((-1.0)), Value(0.0), Value(1.0), Value(0.0), listed({Value(0.0), TX(17306)}), listed({Value(0.32), TX(17307)}), listed({Value(0.55), TX(17308)}), listed({Value(1.0), TX(17309)})}; invoke(t272880, NM(251), SITE(180772), t272881, uint32_t(8)); }); }); set(t272883, NM(25), t272882, SITE(180774)); t272882; }); });
(void)({ const Value t272884 = get(p2_109249, NM(7), SITE(180775)); invoke(t272884, NM(176), SITE(180776), nullptr, uint32_t(0)); });
(void)({ const Value t272885 = p2_109249; ({ const Value t272886[] = {Value(1.0), Value(0.02)}; invoke(t272885, NM(254), SITE(180777), t272886, uint32_t(2)); }); });
return undefined;
}
// function 171758
Value w20645(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p2_109376 = c[0]; 
return ({ const Value t273128 = self; ({ const Value t273129[] = {p2_109376, Value(true)}; invoke(t273128, NM(495), SITE(180902), t273129, uint32_t(2)); }); });
}
// heardpump 173145
Value w20839(const Call& c) { Globals& G = *now_; (void)c;     Value q2_110125 = c[0]; 
return made(SHAPE(2795), {Value(10.6), Value(7.6), listed({Value(150.0), Value(146.0), Value(158.0)}), G.UNDER5_5753, listed({listed({Value(0.4), TX(14216), Value((-5.0)), Value(0.3)}), listed({Value(1.0), TX(14217), Value((-6.0)), Value(0.3)}), listed({Value(5.6), TX(14218), Value((-5.0)), Value(0.3)}), listed({Value(3.0), TX(4767), Value((-13.0)), Value(0.9), Value(0.6)})}), Value(function(w20840, "back", 3, {q2_110125}, 2)), Value(function(w20841, "live", 2, {q2_110125}, 2))});
}
// back 173364
Value w20872(const Call& c) { Globals& G = *now_; (void)c;     Value p_110226 = c[0]; 
return ({ const Value t275203[] = {p_110226, Value(5.0), Value(0.6), Value(2.1)}; call(G.counter_5754, undefined, t275203, uint32_t(4)); });
}
// live 173428
Value w20885(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_110251 = c.fn->held_()[0];  Value p_110252 = c[0]; Value t_110253 = c[1]; 
(void)({ const Value t275271[] = {p_110252, get(q2_110251, NM(872), SITE(182138)), Value(7.0)}; call(G.auto_5740, undefined, t275271, uint32_t(3)); });
Value u_110254 = ({ const Value t275272[] = {Value((num(t_110253) / 3.0))}; call(G.clamp52_5727, undefined, t275272, uint32_t(1)); }); Value x_110255 = ({ const Value t275273[] = {Value((-1.1)), Value(2.1), u_110254}; call(G.mix38_5728, undefined, t275273, uint32_t(3)); }); double tilt2_110256 = (less(t_110253, Value(3.0), 0) ? 0.32 : (0.32 * (1.0 - num(({ const Value t275274[] = {t_110253, Value(3.0), Value(3.25)}; call(G.st3_5683, undefined, t275274, uint32_t(3)); })))));
(void)({ const Value t275275[] = {p_110252, Value((num(x_110255) - 0.72)), TX(17591), ({ Obj* t275276 = object(3); t275276->put(NM(147), t_110253); t275276->put(NM(139), Value(1.0)); copyInto(t275276, (less(t_110253, Value(3.0), 0) ? made(SHAPE(2805), {Value((num(x_110255) * 4.8)), Value(1.0), made(SHAPE(640), {listed({Value(0.4), Value((-0.34))}), listed({Value(0.36), Value((-0.36))}), Value(0.12)})}) : (less(t_110253, Value(5.8), 0) ? made(SHAPE(921), {made(SHAPE(1423), {listed({Value((0.46 + ({ double t275278 = (0.05 * num(({ const Value t275277[] = {Value((num(t_110253) * 9.0))}; call(G.sin9_5731, undefined, t275277, uint32_t(1)); }))); (t275278 * (less(t_110253, Value(4.5), 1) ? 1.0 : 0.0)); }))), Value(((-0.5) + ({ double t275280 = (0.1 * num(({ const Value t275279[] = {Value((num(t_110253) * 6.0))}; call(G.sin9_5731, undefined, t275279, uint32_t(1)); }))); (t275280 * (less(t_110253, Value(4.5), 1) ? 1.0 : 0.0)); })))}), listed({Value(0.3), Value((-0.4))}), Value(0.24), Value(0.15)})}) : made(SHAPE(921), {made(SHAPE(1412), {listed({({ const Value t275281[] = {Value(0.4), Value(0.46), ({ const Value t275282[] = {t_110253, Value(5.8), Value(6.3)}; call(G.st3_5683, undefined, t275282, uint32_t(3)); })}; call(G.mix38_5728, undefined, t275281, uint32_t(3)); }), ({ const Value t275283[] = {Value((-0.4)), Value(0.0), ({ const Value t275284[] = {t_110253, Value(5.8), Value(6.3)}; call(G.st3_5683, undefined, t275284, uint32_t(3)); })}; call(G.mix38_5728, undefined, t275283, uint32_t(3)); })}), listed({Value(0.1), Value((-0.44))}), Value((-0.05))})})))); Value{t275276}; })}; call(G.man2_5736, undefined, t275275, uint32_t(4)); });
(void)({ const Value t275285 = p_110252; ({ const Value t275286[] = {x_110255, Value(0.02), Value(function(w20886, "", 1, {}, 2)), Value(tilt2_110256)}; invoke(t275285, NM(447), SITE(182139), t275286, uint32_t(4)); }); });
return undefined;
}
// function 173601
Value w20916(const Call& c) { Globals& G = *now_; (void)c;     Value p2_110325 = c[0]; 
(void)({ const Value t275515 = p2_110325; ({ const Value t275516[] = {Value((-0.2)), Value(0.0), Value(0.42), Value(0.36), TX(17581), G.INK21_5726, Value(0.01)}; invoke(t275515, NM(152), SITE(182221), t275516, uint32_t(7)); }); });
(void)({ const Value t275517 = p2_110325; ({ const Value t275518[] = {Value((-0.17)), Value(0.1), Value(0.36), Value(0.04), TX(4154), Value(0.0)}; invoke(t275517, NM(152), SITE(182222), t275518, uint32_t(6)); }); });
return undefined;
}
// function 173764
Value w20943(const Call& c) { Globals& G = *now_; (void)c;     Value p2_110404 = c[0]; 
(void)({ const Value t275770 = p2_110404; ({ const Value t275771[] = {Value((-0.03)), Value(0.0), Value(0.06), Value(0.1), TX(17669), G.INK21_5726, Value(0.01)}; invoke(t275770, NM(152), SITE(182300), t275771, uint32_t(7)); }); });
(void)({ const Value t275772 = p2_110404; ({ const Value t275773[] = {Value((-0.03)), Value(0.09), Value(0.06), Value(0.03), TX(4205), G.INK21_5726, Value(0.008)}; invoke(t275772, NM(152), SITE(182301), t275773, uint32_t(7)); }); });
return undefined;
}
// X 174030
Value w20989(const Call& c) { (void)c;   const Value P15_110517 = c.fn->held_()[0]; const Value cx_110514 = c.fn->held_()[1]; const double M7_110510 = num(c.fn->held_()[2]);  Value a2_110518 = c[0]; 
return Value((num(add(Value((num(a2_110518) - num(get(P15_110517, NM(154), SITE(182509))))), cx_110514)) * M7_110510));
}
// function 174784
Value w21083(const Call& c) { Globals& G = *now_; (void)c;     Value p2_110874 = c[0]; 
(void)({ const Value t276862 = p2_110874; ({ const Value t276863[] = {Value(0.0), Value(0.0), Value(0.085), TX(17364), G.INK22_5781, Value(0.002)}; invoke(t276862, NM(137), SITE(182895), t276863, uint32_t(6)); }); });
(void)({ const Value t276864 = p2_110874; ({ const Value t276865[] = {Value(0.0), Value(0.0), Value(0.068), TX(17500), G.INK22_5781, Value(0.001)}; invoke(t276864, NM(137), SITE(182896), t276865, uint32_t(6)); }); });
(void)({ const Value t276866 = p2_110874; ({ const Value t276867[] = {Value((-0.03)), Value((-0.03)), Value(0.06), Value(0.05), TX(4521), G.INK22_5781, Value(0.002)}; invoke(t276866, NM(152), SITE(182897), t276867, uint32_t(7)); }); });
(void)({ const Value t276868 = p2_110874; ({ const Value t276869[] = {Value((-0.022)), Value((-0.012)), Value(0.044), Value(0.016), TX(17078), Value(0.0)}; invoke(t276868, NM(152), SITE(182898), t276869, uint32_t(6)); }); });
return undefined;
}
// back 175098
Value w21140(const Call& c) { Globals& G = *now_; (void)c;     Value p_110991 = c[0]; Value w_110992 = c[1]; Value h4_110993 = c[2]; 
(void)({ const Value t277319 = p_110991; ({ const Value t277320[] = {Value((-0.1)), Value(0.0), add(w_110992, Value(0.2)), add(h4_110993, Value(0.2)), TX(17938), Value(0.0)}; invoke(t277319, NM(152), SITE(183082), t277320, uint32_t(6)); }); });
(void)({ const Value t277321 = p_110991; ({ const Value t277322[] = {Value((-0.1)), Value(2.62), add(w_110992, Value(0.2)), Value(4.0), TX(17939), Value(0.0)}; invoke(t277321, NM(152), SITE(183083), t277322, uint32_t(6)); }); });
(void)({ const Value t277323 = p_110991; ({ const Value t277324[] = {Value((-0.1)), Value(2.6), add(w_110992, Value(0.2)), Value(0.14), TX(17940)}; invoke(t277323, NM(152), SITE(183084), t277324, uint32_t(5)); }); });
(void)({ const Value t277325 = p_110991; ({ const Value t277326[] = {Value((-0.1)), Value(0.0), add(w_110992, Value(0.2)), Value(0.9), TX(17941), Value(0.0)}; invoke(t277325, NM(152), SITE(183085), t277326, uint32_t(6)); }); });
(void)({ const Value t277327 = p_110991; ({ const Value t277328[] = {Value((-0.1)), Value(0.84), add(w_110992, Value(0.2)), Value(0.1), TX(4277), Value(0.0)}; invoke(t277327, NM(152), SITE(183086), t277328, uint32_t(6)); }); });
(void)({ const Value t277329 = p_110991; ({ const Value t277330[] = {TX(17942), Value(2.8), Value(1.32), Value(0.8), TX(4277)}; invoke(t277329, NM(147), SITE(183087), t277330, uint32_t(5)); }); });
for (Walk t277331(listed({Value(0.4), Value(5.55)})); t277331.next();) { Value a2_110994 = t277331.now();
(void)({ const Value t277332 = p_110991; ({ const Value t277333[] = {Value((less(a2_110994, Value(1.0), 0) ? 10.0 : 9.0)), a2_110994, Value(0.1), Value(0.86), made(SHAPE(866), {Value((less(a2_110994, Value(1.0), 0) ? 1.0 : 2.0)), Value(1.0)})}; invoke(t277332, NM(957), SITE(183088), t277333, uint32_t(5)); }); });
}
(void)({ const Value t277334 = p_110991; ({ const Value t277335[] = {Value((-0.1)), Value((-2.0)), add(w_110992, Value(0.2)), Value(2.08), ({ const Value t277336 = p_110991; ({ const Value t277337[] = {Value(0.0), Value(0.08), Value(0.0), Value((-0.7)), listed({Value(0.0), TX(17943)}), listed({Value(1.0), TX(17944)})}; invoke(t277336, NM(251), SITE(183089), t277337, uint32_t(6)); }); }), Value(0.0)}; invoke(t277334, NM(152), SITE(183090), t277335, uint32_t(6)); }); });
{ double a2_110995 = 0.1;
for (; less(Value(a2_110995), w_110992, 0); (void)(a2_110995 = (a2_110995 + 2.4))) {
(void)({ const Value t277339 = p_110991; ({ const Value t277340[] = {listed({listed({Value(a2_110995), Value(0.08)}), listed({Value((a2_110995 - 0.3)), Value((-0.12))})}), TX(17945), Value(0.04)}; invoke(t277339, NM(198), SITE(183091), t277340, uint32_t(3)); }); });
} }
for (Walk t277341(listed({Value(2.15), Value(5.0)})); t277341.next();) { Value a2_110996 = t277341.now();
{
(void)({ const Value t277342 = p_110991; ({ const Value t277343[] = {a2_110996, Value(0.0), Value(0.5), Value(2.7), ({ const Value t277344 = p_110991; ({ const Value t277345[] = {a2_110996, Value(0.0), add(a2_110996, Value(0.5)), Value(0.0), listed({Value(0.0), TX(17946)}), listed({Value(0.5), TX(17947)}), listed({Value(1.0), TX(17948)})}; invoke(t277344, NM(251), SITE(183092), t277345, uint32_t(7)); }); }), G.INK22_5781}; invoke(t277342, NM(152), SITE(183093), t277343, uint32_t(6)); }); });
{ double i_110997 = 0.0;
for (; (i_110997 < 4.0); (i_110997 = (i_110997 + 1.0))) {
(void)({ const Value t277347 = p_110991; ({ const Value t277348[] = {listed({listed({a2_110996, Value((0.1 + (i_110997 * 0.3)))}), listed({add(a2_110996, Value(0.5)), Value((0.25 + (i_110997 * 0.3)))}), listed({add(a2_110996, Value(0.5)), Value((0.4 + (i_110997 * 0.3)))}), listed({a2_110996, Value((0.25 + (i_110997 * 0.3)))})}), (truthy(Jmod(i_110997, 2.0)) ? TX(4521) : TX(4277)), Value(0.0)}; invoke(t277347, NM(236), SITE(183094), t277348, uint32_t(3)); }); });
} }
}
}
for (Walk t277349(listed({Value(0.8), Value(3.6), Value(6.4)})); t277349.next();) { Value a2_110998 = t277349.now();
{
(void)({ const Value t277350 = p_110991; ({ const Value t277351[] = {a2_110998, Value(2.5), Value(1.2), Value(0.1), TX(17949)}; invoke(t277350, NM(152), SITE(183095), t277351, uint32_t(5)); }); });
(void)({ const Value t277352 = p_110991; ({ const Value t277353[] = {add(a2_110998, Value(0.04)), Value(2.47), Value(1.12), Value(0.035), TX(17950), Value(0.0)}; invoke(t277352, NM(152), SITE(183096), t277353, uint32_t(6)); }); });
}
}
(void)({ const Value t277354 = p_110991; ({ const Value t277355[] = {listed({listed({Value(3.05), Value((-0.08))}), listed({Value(4.6), Value((-0.08))}), listed({Value(4.45), Value((-0.02))}), listed({Value(3.2), Value((-0.02))})}), TX(17766), Value(0.0)}; invoke(t277354, NM(236), SITE(183097), t277355, uint32_t(3)); }); });
return undefined;
}
// function 175285
Value w21174(const Call& c) { (void)c;     Value p2_111077 = c[0]; 
(void)({ const Value t277583 = p2_111077; ({ const Value t277584[] = {Value(0.0), Value(0.0), Value(0.22), Value(0.015), TX(17060)}; invoke(t277583, NM(152), SITE(183187), t277584, uint32_t(5)); }); });
(void)({ const Value t277585 = p2_111077; ({ const Value t277586[] = {Value(0.05), Value(0.015), Value(0.22), Value(0.012), TX(17060)}; invoke(t277585, NM(152), SITE(183188), t277586, uint32_t(5)); }); });
return undefined;
}
// live 175501
Value w21205(const Call& c) { Globals& G = *now_; (void)c;     Value p_111157 = c[0]; Value t_111158 = c[1]; Value q2_111159 = c[2]; 
if (truthy(get(q2_111159, NM(872), SITE(183309)))) {
(void)({ const Value t277863[] = {p_111157, get(q2_111159, NM(872), SITE(183310)), Value(5.2), Value(1.0), made(SHAPE(868), {Value(1.0)})}; call(G.auto_5740, undefined, t277863, uint32_t(5)); });
}
(void)({ const Value t277864 = q2_111159; ({ const Value t277865[] = {p_111157, t_111158, TX(3612), Value(2.4), made(SHAPE(577), {TX(997)})}; invoke(t277864, NM(2032), SITE(183311), t277865, uint32_t(5)); }); });
double y_111160 = (2.1 + (0.1 * num(({ const Value t277866[] = {Value((num(t_111158) * 0.5))}; call(G.sin11_5784, undefined, t277866, uint32_t(1)); }))));
(void)({ const Value t277867 = p_111157; ({ const Value t277868[] = {listed({listed({Value(4.9), Value(3.4)}), listed({Value(4.9), Value((y_111160 + 0.2))})}), TX(4521), Value(0.015)}; invoke(t277867, NM(198), SITE(183312), t277868, uint32_t(3)); }); });
(void)({ const Value t277869 = p_111157; ({ const Value t277870[] = {Value(4.78), Value(y_111160), Value(0.24), Value(0.2), TX(4115)}; invoke(t277869, NM(152), SITE(183313), t277870, uint32_t(5)); }); });
return undefined;
}
// bolt 175682
Value w21227(const Call& c) { Globals& G = *now_; (void)c;     Value p_111229 = c[0]; Value a2_111230 = c[1]; Value b_111231 = c[2]; Value r_111232 = c[3]; Value t278031 = c[4]; if (t278031.undef()) t278031 = TX(1712); Value c2_111233 = t278031; 
(void)({ const Value t278032 = p_111229; ({ const Value t278033[] = {a2_111230, b_111231, Value((num(r_111232) * 1.5)), TX(18041), G.INK22_5781, Value(0.0016)}; invoke(t278032, NM(137), SITE(183399), t278033, uint32_t(6)); }); });
(void)({ const Value t278034 = p_111229; ({ const Value t278035[] = {({ const Value t278036 = global(NM(169), SITE(183400)); ({ const Value t278037[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w21228, "", 2, {a2_111230, r_111232, b_111231}, 2))}; invoke(t278036, NM(125), SITE(183401), t278037, uint32_t(2)); }); }), c2_111233, G.INK22_5781, Value(0.002)}; invoke(t278034, NM(236), SITE(183402), t278035, uint32_t(4)); }); });
(void)({ const Value t278038 = p_111229; ({ const Value t278039[] = {({ const Value t278040 = global(NM(169), SITE(183403)); ({ const Value t278041[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w21229, "", 2, {a2_111230, r_111232, b_111231}, 2))}; invoke(t278040, NM(125), SITE(183404), t278041, uint32_t(2)); }); }), TX(1700), Value(0.0)}; invoke(t278038, NM(236), SITE(183405), t278039, uint32_t(3)); }); });
return undefined;
}
// helmet2 175687
Value w21230(const Call& c) { (void)c;     Value p_111238 = c[0]; Value a2_111239 = c[1]; Value b_111240 = c[2]; Value s2_111241 = c[3]; Value t_111242 = c[4]; Value wet7_111243 = c[5]; 
return ({ const Value t278052 = p_111238; ({ const Value t278053[] = {a2_111239, b_111240, Value(function(w21231, "", 1, {wet7_111243, t_111242}, 2)), Value(0.0), s2_111241}; invoke(t278052, NM(447), SITE(183406), t278053, uint32_t(5)); }); });
}
// hushed 175750
Value w21249(const Call& c) { Globals& G = *now_; (void)c;     Value q2_111297 = c[0]; 
return ({ const Value t278153[] = {Value(1.7), Value(0.0), Value(function(w21250, "", 3, {}, 2)), made(SHAPE(2880), {listed({Value(198.0), Value(202.0), Value(208.0)}), listed({listed({Value(0.6), TX(17913), Value((-18.0)), Value(0.8), Value(0.8)}), listed({Value(2.6), TX(3980), Value((-22.0)), Value(0.4)})}), Value(function(w21251, "live", 3, {}, 2))})}; call(G.FLAT3_5824, undefined, t278153, uint32_t(4)); });
}
// function 175896
Value w21279(const Call& c) { Globals& G = *now_; (void)c;     Value p3_111400 = c[0]; 
(void)({ const Value t278428 = p3_111400; ({ const Value t278429[] = {Value(0.0), Value(0.0), Value(0.15), Value(0.035), TX(17376), G.INK22_5781, Value(0.003)}; invoke(t278428, NM(231), SITE(183576), t278429, uint32_t(7)); }); });
(void)({ const Value t278430 = p3_111400; ({ const Value t278431[] = {TX(18125), TX(17376), G.INK22_5781, Value(0.003)}; invoke(t278430, NM(232), SITE(183577), t278431, uint32_t(4)); }); });
(void)({ const Value t278432 = p3_111400; ({ const Value t278433[] = {Value((-0.084)), Value(0.008), Value(0.168), Value(0.024), TX(3765), Value(0.0)}; invoke(t278432, NM(152), SITE(183578), t278433, uint32_t(6)); }); });
return undefined;
}
// over 176113
Value w21329(const Call& c) { (void)c;     Value p_111548 = c[0]; Value t_111549 = c[1]; Value q3_111550 = c[2]; 
return ({ const Value t278786 = p_111548; ({ const Value t278787[] = {Value(0.94), add(get(q3_111550, NM(215), SITE(183749)), Value(0.02)), Value(0.6), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.55)}; invoke(t278786, NM(329), SITE(183750), t278787, uint32_t(5)); }); });
}
// function 176267
Value w21356(const Call& c) { (void)c;     Value p_111641 = c[0]; Value t_111642 = c[1]; Value q3_111643 = c[2]; 
return ({ const Value t279023 = p_111641; ({ const Value t279024[] = {Value(0.9), Value((num(get(q3_111643, NM(215), SITE(183862))) * 0.4)), Value(0.5), listed({Value(255.0), Value(246.0), Value(214.0)}), Value((equal(get(q3_111643, NM(946), SITE(183863)), TX(2913)) ? 0.06 : 0.35))}; invoke(t279023, NM(329), SITE(183864), t279024, uint32_t(5)); }); });
}
// done 177240
Value w21519(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value c2_112008 = c.fn->held_()[0]; const Value extra2_112012 = c.fn->held_()[1];  Value r_112015 = c[0]; 
Value was_112016 = get(self, NM(77), SITE(185106));
(void)({ const Value t280392 = ({ const Value t280390[] = {get(self, NM(77), SITE(185107)), TX(4499), get(c2_112008, NM(428), SITE(185108)), ({ Obj* t280391 = object(2); copyInto(t280391, r_112015); copyInto(t280391, extra2_112012); Value{t280391}; })}; call(G.act2_7174, undefined, t280390, uint32_t(4)); }); set(self, NM(77), t280392, SITE(185109)); t280392; });
(void)({ const Value t280393 = self; ({ const Value t280394[] = {was_112016}; invoke(t280393, NM(2167), SITE(185110), t280394, uint32_t(1)); }); });
(void)({ const Value t280395 = self; ({ const Value t280396[] = {TX(4499), was_112016, get(self, NM(77), SITE(185111))}; invoke(t280395, NM(1154), SITE(185112), t280396, uint32_t(3)); }); });
(void)({ const Value t280397 = self; invoke(t280397, NM(31), SITE(185113), nullptr, uint32_t(0)); });
return undefined;
}
// purse 177339
Value w21527(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_112034 = get(self, NM(77), SITE(185299));
return glue({TX(18342), (less(get(s2_112034, NM(1942), SITE(185300)), Value(0.0), 0) ? TX(18315) : TX(2)), TX(4839), ({ const Value t280521[] = {get(s2_112034, NM(1942), SITE(185301))}; call(G.___5858, undefined, t280521, uint32_t(1)); }), TX(18343), get(s2_112034, NM(2013), SITE(185302)), TX(18344), ({ const Value t280524 = ({ const Value t280522 = global(NM(169), SITE(185303)); ({ const Value t280523[] = {made(SHAPE(12), {Value(G.EVENINGS_4912)}), Value(function(w21528, "", 2, {s2_112034}, 2))}; invoke(t280522, NM(125), SITE(185304), t280523, uint32_t(2)); }); }); ({ const Value t280525[] = {TX(2)}; invoke(t280524, NM(17), SITE(185305), t280525, uint32_t(1)); }); }), TX(18345)});
}
// load 177637
Value w21669(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value people9_112343 = c[0]; 
Value x_112344 = ({ const Value t281554 = self; invoke(t281554, NM(125), SITE(186332), nullptr, uint32_t(0)); });
return (truthy(x_112344) ? ({ const Value t281555 = get(self, NM(182), SITE(186333)); ({ const Value t281556[] = {x_112344, ({ Arr* t281557 = array(1); spread(t281557, people9_112343); Value{t281557}; })}; invoke(t281555, NM(597), SITE(186334), t281556, uint32_t(2)); }); }) : ({ const Value t281558 = global(NM(2999), SITE(186335)); ({ const Value t281559[] = {Value(false)}; invoke(t281558, NM(3000), SITE(186336), t281559, uint32_t(1)); }); }));
}
// function 178936
Value w21802(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.keyT_6026 = Value(0.0));
(void)({ const Value t282486[] = {Value(true)}; call(G.crank6_6040, undefined, t282486, uint32_t(1)); });
return undefined;
}
// function 179099
Value w21840(const Call& c) { Globals& G = *now_; (void)c;     Value b_112552 = c[0]; Value i_112553 = c[1]; 
return ({ const Value t282614[] = {b_112552, Value(function(w21841, "", 0, {i_112553}, 2)), Value(function(w21842, "", 0, {}, 2))}; call(G.press2_5957, undefined, t282614, uint32_t(3)); });
}
// controls 179468
Value w21924(const Call& c) { Globals& G = *now_; (void)c;      
return glue({(truthy(get(G.pad2_6168, NM(126), SITE(187828))) ? add(({ Value t283059 = ({ const Value t283058[] = {TX(18746), TX(18747), (equal(get(G.S36_5897, NM(1047), SITE(187827)), TX(38)) ? listed({listed({Value(1.0), TX(4887)}), listed({Value(2.0), TX(4888)})}) : listed({TX(4890), TX(4887), TX(4888)})), call(G.boxNow_5970, undefined, nullptr, uint32_t(0))}; call(G.ask_6106, undefined, t283058, uint32_t(4)); }); add(t283059, call(G.padPage_6125, undefined, nullptr, uint32_t(0))); }), TX(18920)) : TX(2)), ({ const Value t283060[] = {TX(18921), TX(18922), listed({listed({Value(1.0), TX(18923)}), listed({Value(0.0), TX(18924)})}), get(get(G.S36_5897, NM(2408), SITE(187829)), NM(1471), SITE(187830)), TX(18925)}; call(G.ask_6106, undefined, t283060, uint32_t(5)); }), ({ const Value t283061[] = {TX(18703), TX(18926), listed({TX(18828), TX(18874)}), get(get(G.S36_5897, NM(2408), SITE(187831)), NM(1054), SITE(187832)), ({ const Value t283063 = ({ Value t283062 = G.TILTED_6090; element(t283062, get(G.tilt_6092, NM(538), SITE(187833))); }); truthy(t283063) ? t283063 : TX(18927); })}; call(G.ask_6106, undefined, t283061, uint32_t(5)); }), ({ const Value t283064[] = {TX(18928), TX(18929), listed({listed({Value(1.0), TX(14542)}), listed({Value(0.0), TX(14543)})}), get(get(G.S36_5897, NM(2408), SITE(187834)), NM(12), SITE(187835))}; call(G.ask_6106, undefined, t283064, uint32_t(4)); }), ({ const Value t283065[] = {TX(18930), TX(18931), listed({TX(18932), TX(18751), TX(18933)}), get(get(G.S36_5897, NM(2408), SITE(187836)), NM(444), SITE(187837)), TX(18934)}; call(G.ask_6106, undefined, t283065, uint32_t(5)); }), ({ const Value t283066[] = {TX(18935), TX(18936), listed({TX(5153), TX(18937)}), get(get(G.S36_5897, NM(2408), SITE(187838)), NM(212), SITE(187839))}; call(G.ask_6106, undefined, t283066, uint32_t(4)); }), (truthy(get(G.pad2_6168, NM(126), SITE(187840))) ? TX(2) : call(G.rumbleAsk_6121, undefined, nullptr, uint32_t(0))), (truthy(get(G.pad2_6168, NM(126), SITE(187841))) ? TX(2) : call(G.padPage_6125, undefined, nullptr, uint32_t(0)))});
}
// function 179577
Value w21971(const Call& c) { Globals& G = *now_; (void)c;     Value k_112717 = c[0]; 
return Value(({ Value t283303 = element(get(G.tour_6143, NM(194), SITE(188009)), k_112717); equal(t283303, element(G.TOUR_4822, k_112717)); }));
}
// labels 179594
Value w21982(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t283350 = ({ const Value t283348 = G.shEl_6097; ({ const Value t283349[] = {TX(14459)}; invoke(t283348, NM(2420), SITE(188065), t283349, uint32_t(1)); }); }); ({ const Value t283351[] = {Value(function(w21983, "", 1, {}, 2))}; invoke(t283350, NM(21), SITE(188066), t283351, uint32_t(1)); }); });
}
// anim 180016
Value w22019(const Call& c) { Globals& G = *now_; (void)c;      
return get(get(G.S36_5897, NM(1064), SITE(188301)), NM(2415), SITE(188302));
}
// spoken 180294
Value w22118(const Call& c) { Globals& G = *now_; (void)c;     Value s2_112822 = c[0]; 
for (Walk t283901(G.KEYS3_6171); t283901.next();) { const Value t283902 = listOf(t283901.now()); Value q2_112823 = element(t283902, 0.0); Value a2_112824 = element(t283902, 1.0); Value w_112825 = element(t283902, 2.0); Value t283903 = element(t283902, 3.0); if (t283903.undef()) t283903 = TX(2); Value z_112826 = t283903;
if (truthy(({ const Value t283904 = q2_112823; ({ const Value t283905[] = {s2_112822}; invoke(t283904, NM(225), SITE(188518), t283905, uint32_t(1)); }); }))) {
{
Value n3_112827 = ({ const Value t283906 = G.pad2_6168; ({ const Value t283907[] = {element(({ const Value t283908[] = {element(get(G.pad2_6168, NM(16), SITE(188519)), a2_112824)}; call(G.codes_4864, undefined, t283908, uint32_t(1)); }), 0.0)}; invoke(t283906, NM(64), SITE(188520), t283907, uint32_t(1)); }); });
return (truthy(n3_112827) ? ({ const Value t283909 = s2_112822; ({ const Value t283910[] = {q2_112823, add(add(w_112825, n3_112827), z_112826)}; invoke(t283909, NM(1561), SITE(188521), t283910, uint32_t(2)); }); }) : s2_112822);
}
}
}
return s2_112822;
}
void endOf11() {}
extern const Place PLACES11[] = {{(const void*)f28, "tunnelwall.js:20 fittings"},
{(const void*)w99, "leafwork.js:31 function"},
{(const void*)w114, "mould.js:23 quadraticCurveTo"},
{(const void*)f176, "waterface.js:10 driftOf"},
{(const void*)w209, "germanyview.js:120 function"},
{(const void*)f437, "road.js:196 tempAt"},
{(const void*)f467, "roadlean.js:21 ride2"},
{(const void*)w499, "roadcars.js:96 function"},
{(const void*)w735, "wildkin.js:20 veil"},
{(const void*)w743, "wildkin.js:55 function"},
{(const void*)w778, "roadyard.js:18 function"},
{(const void*)w792, "stationroom.js:70 drawRoom"},
{(const void*)f797, "stationroom.js:78 quad2"},
{(const void*)f882, "roadstop.js:193 tint4"}, {(const void*)w882, "roadstop.js:193 tint4"},
{(const void*)w1124, "stationlocal.js:162 function"},
{(const void*)w1128, "stationlocal.js:163 function"},
{(const void*)w1288, "stationrest.js:16 function"},
{(const void*)w1304, "stationrest.js:51 function"},
{(const void*)g1350, "stationrest.js:71 function"}, {(const void*)w1350, "stationrest.js:71 function"},
{(const void*)g1417, "stationplays.js:23 sniff"}, {(const void*)w1417, "stationplays.js:23 sniff"},
{(const void*)g1456, "stationmoon.js:20 function"}, {(const void*)w1456, "stationmoon.js:20 function"},
{(const void*)w1479, "stationmoon.js:30 function"},
{(const void*)f1522, "stationway.js:44 hit2"},
{(const void*)w1788, "clouds.js:220 function"},
{(const void*)w2013, "light.js:127 function"},
{(const void*)f2213, "roadview.js:608 top3"}, {(const void*)w2213, "roadview.js:608 top3"},
{(const void*)w2276, "roadview.js:745 function"},
{(const void*)f2396, "roadview.js:328 part_"},
{(const void*)w2501, "nevadaview.js:63 function"},
{(const void*)f2521, "nevadaview.js:113 at15"},
{(const void*)f2593, "nevadaland.js:90 X"},
{(const void*)w2624, "nevadaland.js:159 function"},
{(const void*)f2686, "nevadacity.js:160 on13"},
{(const void*)w2793, "africamarket.js:65 function"},
{(const void*)f2839, "asiaview.js:141 wall"},
{(const void*)w2840, "asiaview.js:142 function"},
{(const void*)f3013, "floridaview.js:117 at15"},
{(const void*)w3079, "floridaplaces.js:116 function"},
{(const void*)w3155, "mooncity.js:38 function"},
{(const void*)f3157, "mooncity.js:42 floor6"},
{(const void*)w3185, "mooncity.js:84 function"},
{(const void*)f3288, "mooncity.js:191 cave"}, {(const void*)w3288, "mooncity.js:191 cave"},
{(const void*)f3314, "mooncity.js:228 streetGlass"},
{(const void*)f3397, "moonlockview.js:107 r"},
{(const void*)w3427, "dreamview.js:18 function"},
{(const void*)w3535, "japantokyo.js:58 function"},
{(const void*)f3801, "gorge.js:14 at15"},
{(const void*)w3803, "gorge.js:16 tri2"},
{(const void*)f3850, "bridges.js:29 pier"},
{(const void*)f4055, "borewall.js:55 free4"},
{(const void*)f4072, "fans.js:34 P15"},
{(const void*)w4220, "form3.js:84 function"},
{(const void*)w4289, "form3.js:127 function"},
{(const void*)w4298, "form3.js:131 function"},
{(const void*)w4304, "form3.js:165 function"},
{(const void*)f4346, "houses.js:22 slope2"},
{(const void*)f4382, "houses.js:54 e"},
{(const void*)w4542, "skyline.js:14 function"},
{(const void*)f4551, "cliffs.js:15 X"},
{(const void*)w4642, "solid.js:12 function"},
{(const void*)w4681, "solid.js:47 function"},
{(const void*)w4801, "solid.js:137 function"},
{(const void*)w4845, "traffic.js:57 function"},
{(const void*)w4850, "traffic.js:151 function"},
{(const void*)f4857, "traffic.js:327 taxi"},
{(const void*)f4860, "traffic.js:347 wallfront"},
{(const void*)f4889, "traffic.js:678 brush2"},
{(const void*)f4924, "moonview.js:37 moonPools"},
{(const void*)w4932, "gl.js:286 function"},
{(const void*)f4956, "rear.js:58 Y"}, {(const void*)w4956, "rear.js:58 Y"},
{(const void*)w5010, "crash.js:141 bag"},
{(const void*)f5047, "ground.js:34 t"},
{(const void*)f5061, "surround.js:15 corner2"},
{(const void*)w5067, "radio.js:23 function"},
{(const void*)w5469, "career.js:923 function"},
{(const void*)w5548, "shoprudy.js:37 function"},
{(const void*)w5557, "shoprudy.js:39 function"},
{(const void*)w5587, "shopmarta.js:13 function"},
{(const void*)w5635, "shopunder.js:49 function"},
{(const void*)w5684, "shopollie.js:92 function"},
{(const void*)w5818, "shophome.js:71 function"},
{(const void*)w5987, "shopshed.js:277 view"},
{(const void*)f6141, "shopacts.js:181 actFor"},
{(const void*)w6161, "shopdeal.js:9 function"},
{(const void*)w6169, "shopdeal.js:27 function"},
{(const void*)w6487, "draw.js:186 function"},
{(const void*)f6496, "draw.js:190 wide4"},
{(const void*)w6505, "draw.js:201 function"},
{(const void*)w6536, "draw.js:262 function"},
{(const void*)w6809, "dials.js:139 line"},
{(const void*)w6826, "dials.js:151 fuel"},
{(const void*)w6885, "dials.js:307 max"},
{(const void*)w6947, "dials.js:410 back"},
{(const void*)w7045, "clocks.js:7 rgb"},
{(const void*)w7133, "clocks.js:235 trip"},
{(const void*)w7238, "ready.js:26 mixc"},
{(const void*)w7255, "roadshape.js:16 blend2"},
{(const void*)w7320, "peoples.js:19 in"},
{(const void*)w7360, "trains.js:6 n"},
{(const void*)w7371, "puff.js:14 ball"},
{(const void*)w7483, "germanyview.js:71 frisian"},
{(const void*)w7544, "germanchurches.js:61 heartOf"},
{(const void*)w7757, "alpsview.js:76 sawmill"},
{(const void*)w7849, "germanysights.js:66 tallship"},
{(const void*)w7851, "germanysights.js:69 function"},
{(const void*)w7901, "germanysights.js:155 function"},
{(const void*)w7903, "germanysights.js:161 function"},
{(const void*)w7918, "germanyland.js:12 share"},
{(const void*)w7921, "germanyland.js:17 sandstone"},
{(const void*)w7967, "germanyland.js:71 function"},
{(const void*)w8041, "germanylittles.js:36 bikes"},
{(const void*)w8083, "germanylittles.js:105 bonfire"},
{(const void*)w8097, "europe.js:17 valley"},
{(const void*)w8098, "europe.js:23 juniper"},
{(const void*)w8264, "roadfast.js:78 function"},
{(const void*)w8318, "roadsolid.js:35 fresh"},
{(const void*)w8351, "roadroom.js:53 edge"},
{(const void*)w8378, "roadhand.js:35 word"},
{(const void*)w8409, "roadhand.js:136 function"},
{(const void*)w8451, "traffic.js:58 takes"},
{(const void*)w8459, "traffic.js:76 near13"},
{(const void*)w8497, "figure.js:6 mid2"},
{(const void*)w8499, "figure.js:11 wait"},
{(const void*)w8562, "figure.js:76 cuffed"},
{(const void*)w8603, "figure.js:117 dustoff"},
{(const void*)w8610, "figure.js:124 board"},
{(const void*)w8666, "wildkin.js:137 macaque"},
{(const void*)w8684, "nature.js:6 out2"},
{(const void*)w8809, "stationkinds.js:34 function"},
{(const void*)w8811, "stationkinds.js:44 function"},
{(const void*)w8885, "roadstop.js:130 function"},
{(const void*)w8945, "stationlocal.js:33 table3"},
{(const void*)g9039, "stationplays.js:108 function"}, {(const void*)w9039, "stationplays.js:108 function"},
{(const void*)w9108, "stationlife.js:71 constructor"},
{(const void*)w9110, "stationlife.js:72 now"},
{(const void*)w9126, "stationlife.js:93 prop"},
{(const void*)w9139, "stationlife.js:106 x"},
{(const void*)f9189, "stationlife.js:167 n3"},
{(const void*)w9271, "stationlife.js:257 covered"},
{(const void*)w9348, "africabeasts.js:9 dots2"},
{(const void*)w9352, "africabeasts.js:78 function"},
{(const void*)w9369, "roadherd.js:37 herd"},
{(const void*)w9426, "paint.js:90 function"},
{(const void*)w9431, "paint.js:95 worn"},
{(const void*)w9556, "shopthings.js:1 dog"},
{(const void*)w9583, "shopthings.js:1 radio"},
{(const void*)w9639, "roadage.js:85 function"},
{(const void*)w9808, "weather.js:83 pick"},
{(const void*)w9894, "wild.js:91 function"},
{(const void*)f9986, "weatherview.js:147 from3"},
{(const void*)w9987, "weatherview.js:147 more"},
{(const void*)w10023, "shopthings.js:44 wheel4"},
{(const void*)w10047, "shopthings.js:95 function"},
{(const void*)f10174, "roaddust.js:28 due2"},
{(const void*)w10177, "roaddust.js:47 cloud"},
{(const void*)w10196, "skytable.js:5 un"},
{(const void*)w10252, "roadview.js:46 gorge"},
{(const void*)w10485, "alpsland.js:65 function"},
{(const void*)w10547, "alpslittles.js:40 function"},
{(const void*)w10575, "alps.js:4 warm7"},
{(const void*)w10596, "alps.js:65 larch"},
{(const void*)w10664, "nevadaview.js:163 diner"},
{(const void*)w10782, "nevadaland.js:11 mesa2"},
{(const void*)w11023, "nevadasights.js:148 digsite"},
{(const void*)w11138, "nevadalittles.js:125 beachchairs"},
{(const void*)w11163, "nevadalittles.js:151 blast"},
{(const void*)w11222, "nevadacity.js:51 function"},
{(const void*)f11250, "nevadacity.js:114 raft"},
{(const void*)w11267, "nevada.js:27 species"},
{(const void*)w11337, "africaplants.js:32 quiver"},
{(const void*)w11348, "africahouses.js:39 add2"},
{(const void*)w11439, "africalittles.js:80 brassband"},
{(const void*)w11500, "africaview.js:45 domes"},
{(const void*)w11595, "africamarket.js:10 function"},
{(const void*)w11615, "africamarket.js:25 function"},
{(const void*)w11632, "africamarket.js:38 coconuts"},
{(const void*)w11641, "africamarket.js:44 function"},
{(const void*)w11704, "asiaview.js:60 mid3"},
{(const void*)w11757, "asiaview.js:260 tinhouses"},
{(const void*)w11765, "asiaview.js:281 junk"},
{(const void*)w11790, "asiaview.js:315 stall"},
{(const void*)w11803, "asiaview.js:336 buffalo"},
{(const void*)w11829, "asiaview.js:380 liondance"},
{(const void*)f11843, "asiaview.js:431 mat5"},
{(const void*)w11874, "asiaplaces.js:161 function"},
{(const void*)w11935, "asiaplaces.js:225 horsemen"},
{(const void*)w11953, "asiaplaces.js:247 function"},
{(const void*)w11977, "africaplaces.js:25 rift"},
{(const void*)w12107, "africa.js:32 byCape"},
{(const void*)w12169, "asiabazaar.js:21 function"},
{(const void*)w12182, "asiabazaar.js:32 poultry"},
{(const void*)w12365, "floridaview.js:191 blimp"},
{(const void*)w12416, "floridaview.js:251 bridgefishers"},
{(const void*)w12457, "floridaview.js:296 buoyqueue"},
{(const void*)w12475, "floridaplaces.js:9 doyOf2"},
{(const void*)w12503, "floridaplaces.js:142 rows_"},
{(const void*)f12560, "floridaplaces.js:206 w"},
{(const void*)w12573, "floridaplaces.js:209 function"},
{(const void*)w12579, "floridaplaces.js:218 sugarmill"},
{(const void*)w12625, "floridaplaces.js:264 birdwatchers"},
{(const void*)f12746, "florida.js:152 clear2"},
{(const void*)w12774, "moonplace.js:12 function"},
{(const void*)w12876, "moontown.js:46 sport"},
{(const void*)w12922, "moontown.js:101 crates"},
{(const void*)w13002, "mooncity.js:196 function"},
{(const void*)w13007, "mooncity.js:241 ground"},
{(const void*)f13057, "moonlockview.js:73 p"}, {(const void*)w13057, "moonlockview.js:73 p"},
{(const void*)f13117, "moonstation.js:62 H6"}, {(const void*)w13117, "moonstation.js:62 H6"},
{(const void*)w13130, "moonrest.js:7 glowAt"},
{(const void*)w13245, "japankit.js:16 yukata"},
{(const void*)w13248, "japankit.js:17 bare"},
{(const void*)w13349, "japantokyo.js:153 function"},
{(const void*)w13437, "japanplaces.js:53 pleasureship"},
{(const void*)w13544, "japanlittles.js:80 pilgrims"},
{(const void*)f13555, "japanlittles.js:89 one9"}, {(const void*)w13555, "japanlittles.js:89 one9"},
{(const void*)w13601, "japanlittles.js:135 foxshrine"},
{(const void*)w13614, "japanlittles.js:148 shovellers"},
{(const void*)w13795, "earth.js:43 R_"},
{(const void*)w13930, "sites.js:24 wall"},
{(const void*)w13952, "sites.js:55 truck"},
{(const void*)w14033, "sites.js:152 hall"},
{(const void*)w14049, "sites.js:194 up"},
{(const void*)w14072, "sites.js:232 function"},
{(const void*)w14139, "close.js:19 function"},
{(const void*)f14143, "close.js:23 now4"},
{(const void*)w14212, "moon.js:74 function"},
{(const void*)w14239, "moon.js:96 function"},
{(const void*)w14324, "moon.js:157 belt"},
{(const void*)w14335, "moon.js:158 function"},
{(const void*)w14489, "meet.js:1 chute"},
{(const void*)w14518, "loose.js:23 aside2"},
{(const void*)w14548, "meet.js:76 boards9"},
{(const void*)f14749, "scene.js:221 W9"},
{(const void*)w14894, "scene.js:399 function"},
{(const void*)w14898, "scene.js:403 footAt"},
{(const void*)w14918, "sky.js:45 function"},
{(const void*)w15039, "traffic.js:131 nose"},
{(const void*)w15134, "traffic.js:290 nose"},
{(const void*)w15270, "traffic.js:535 arm"},
{(const void*)w15340, "traffic.js:653 first"},
{(const void*)w15385, "eight.js:17 box5"},
{(const void*)f15407, "eight.js:276 v"},
{(const void*)w15420, "eight.js:406 front"},
{(const void*)w15607, "street.js:318 function"},
{(const void*)w15695, "icons.js:521 rear"},
{(const void*)w15828, "groupc.js:13 function"},
{(const void*)w15928, "ends.js:5 COLOUR"},
{(const void*)w15992, "maker.js:6 mesh"},
{(const void*)w16221, "rear.js:12 beside4"},
{(const void*)w16293, "view.js:75 function"},
{(const void*)w16314, "view.js:102 stir"},
{(const void*)f16347, "room.js:12 D10"},
{(const void*)w16408, "street.js:4 speaker2"},
{(const void*)w16428, "eight.js:48 door"},
{(const void*)w16467, "cars2.js:9 door"},
{(const void*)w16476, "cars2.js:57 door"},
{(const void*)w16592, "scene.js:131 waveBoth"},
{(const void*)w16637, "scene.js:257 billow2"},
{(const void*)w16824, "ride.js:35 floor"},
{(const void*)w16877, "strip.js:79 frame"},
{(const void*)f16883, "strip.js:89 dot3"},
{(const void*)w16981, "garage.js:79 save"},
{(const void*)w17054, "crowd.js:227 function"},
{(const void*)w17079, "crowd.js:258 fetch"},
{(const void*)g17095, "crowd.js:280 sound"}, {(const void*)w17095, "crowd.js:280 sound"},
{(const void*)w17252, "surroundlife.js:156 function"},
{(const void*)w17258, "surroundlife.js:162 function"},
{(const void*)w17293, "surroundlife.js:199 function"},
{(const void*)w17388, "surround.js:88 function"},
{(const void*)w17494, "surround.js:189 function"},
{(const void*)w17506, "surround.js:218 function"},
{(const void*)w17538, "surround.js:253 do"},
{(const void*)w17542, "surround.js:262 function"},
{(const void*)w17567, "station.js:37 function"},
{(const void*)w17605, "station.js:126 function"},
{(const void*)w17751, "announcer.js:76 pick"},
{(const void*)w17759, "announcer.js:82 function"},
{(const void*)w17762, "announcer.js:82 function"},
{(const void*)w17823, "stage.js:35 function"},
{(const void*)w17896, "venue.js:36 roofed"},
{(const void*)w17902, "venue.js:43 function"},
{(const void*)f17926, "venue.js:76 white2"},
{(const void*)w18180, "jpg.js:20 function"},
{(const void*)w18185, "jpg.js:33 take"},
{(const void*)w18261, "pad.js:31 name"},
{(const void*)w18267, "pad.js:39 poll"},
{(const void*)w18268, "pad.js:41 function"},
{(const void*)w18461, "story.js:296 none"},
{(const void*)w18466, "story.js:306 act"},
{(const void*)w18526, "story.js:410 tease"},
{(const void*)w18631, "career.js:119 jobOf"},
{(const void*)w18713, "career.js:313 labour"},
{(const void*)w18725, "career.js:320 function"},
{(const void*)w18764, "career.js:461 beat"},
{(const void*)w18861, "career.js:552 function"},
{(const void*)w18863, "career.js:552 function"},
{(const void*)w18950, "career.js:638 price"},
{(const void*)w18985, "career.js:702 isThere"},
{(const void*)w19155, "career.js:1046 people"},
{(const void*)w19173, "career.js:1052 trap"},
{(const void*)w19345, "shopmarta.js:39 function"},
{(const void*)w19490, "shopollie.js:108 function"},
{(const void*)w19523, "shopollie.js:151 handchain"},
{(const void*)w19650, "shopdrive.js:66 function"},
{(const void*)w19695, "shophome.js:74 key6"},
{(const void*)w19715, "shophome.js:91 function"},
{(const void*)w19739, "shophome.js:104 things19"},
{(const void*)w19758, "shophome.js:132 at"},
{(const void*)w19941, "shopacts.js:43 lean4"},
{(const void*)w19982, "shoplife.js:23 function"},
{(const void*)w19987, "shoplife.js:23 function"},
{(const void*)w20062, "shoplife.js:46 at"},
{(const void*)w20076, "shoplife.js:52 function"},
{(const void*)w20109, "shopvoice.js:44 part"},
{(const void*)w20122, "shopvoice.js:71 stop"},
{(const void*)w20124, "shopvoice.js:81 quiet3"},
{(const void*)w20371, "shopdeal.js:104 function"},
{(const void*)w20471, "firstplaces.js:61 box"},
{(const void*)w20611, "firstevening.js:156 function"},
{(const void*)w20645, "firstevening.js:182 function"},
{(const void*)w20839, "weekcard.js:104 heardpump"},
{(const void*)w20872, "weekcard.js:126 back"},
{(const void*)w20885, "weekcard.js:135 live"},
{(const void*)w20916, "weekcard.js:152 function"},
{(const void*)w20943, "weekcard.js:175 function"},
{(const void*)w20989, "weekcard.js:208 X"},
{(const void*)w21083, "storyart.js:90 function"},
{(const void*)w21140, "storyart.js:118 back"},
{(const void*)w21174, "storyart.js:131 function"},
{(const void*)w21205, "storyart.js:143 live"},
{(const void*)w21227, "storyart.js:165 bolt"},
{(const void*)w21230, "storyart.js:166 helmet2"},
{(const void*)w21249, "storyart.js:177 hushed"},
{(const void*)w21279, "storyart.js:188 function"},
{(const void*)w21329, "storyart.js:204 over"},
{(const void*)w21356, "storyart.js:213 function"},
{(const void*)w21519, "careerview.js:120 done"},
{(const void*)w21527, "careerview.js:137 purse"},
{(const void*)w21669, "storyvoice.js:17 load"},
{(const void*)w21802, "main.js:281 function"},
{(const void*)w21840, "main.js:300 function"},
{(const void*)w21924, "main.js:377 controls"},
{(const void*)w21971, "main.js:413 function"},
{(const void*)w21982, "main.js:423 labels"},
{(const void*)w22019, "main.js:475 anim"},
{(const void*)w22118, "main.js:515 spoken"},
{(const void*)endOf11, nullptr}};
extern const size_t PLACED11 = sizeof PLACES11 / sizeof(Place);
