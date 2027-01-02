#include "game.hpp"
// inside2 10178
double f60(Value w_9114, Value s2_9115) { Globals& G = *now_; 
double k_9116 = 0.0;
for (Walk t711(({ const Value t712 = w_9114; ({ const Value t713[] = {Value((num(s2_9115) - 20.0)), add(s2_9115, Value(20.0)), TX(61)}; invoke(t712, NM(100), SITE(350), t713, uint32_t(3)); }); })); t711.next();) { Value t_9117 = t711.now();
if (!truthy(get(t_9117, NM(102), SITE(351)))) {
(void)(k_9116 = ({ double t717 = k_9116; Jmax(t717, ({ Value t716 = ({ const Value t714[] = {Value((num(s2_9115) - num(get(t_9117, NM(103), SITE(352))))), Value((-1.0)), Value(15.0)}; call(G.ease_267, undefined, t714, uint32_t(3)); }); (num(t716) * (1.0 - num(({ const Value t715[] = {Value((num(s2_9115) - num(get(t_9117, NM(101), SITE(353))))), Value((-15.0)), Value(1.0)}; call(G.ease_267, undefined, t715, uint32_t(3)); })))); })); }));
}
}
if ((equal(get(get(w_9114, NM(104), SITE(354)), NM(80), SITE(355)), TX(56)) && (k_9116 < 0.4))) {
for (Walk t718(({ const Value t719 = w_9114; ({ const Value t720[] = {Value((num(s2_9115) - 20.0)), add(s2_9115, Value(20.0)), TX(62)}; invoke(t719, NM(100), SITE(356), t720, uint32_t(3)); }); })); t718.next();) { Value g_9118 = t718.now();
(void)(k_9116 = ({ double t724 = k_9116; Jmax(t724, ({ double t723 = (0.4 * num(({ const Value t721[] = {Value((num(s2_9115) - num(get(g_9118, NM(103), SITE(357))))), Value((-1.0)), Value(9.0)}; call(G.ease_267, undefined, t721, uint32_t(3)); }))); (t723 * (1.0 - num(({ const Value t722[] = {Value((num(s2_9115) - num(get(g_9118, NM(101), SITE(358))))), Value((-9.0)), Value(1.0)}; call(G.ease_267, undefined, t722, uint32_t(3)); })))); })); }));
}
}
return k_9116;
}
// Y 19430
double f177(double r4_9887, Value high4_9841, double cm_9844) { 
return (num(high4_9841) - (r4_9887 * cm_9844));
}
// parts3 19728
Value f188(Value J4_10037, Value o_10038) { Globals& G = *now_; if (missing(o_10038)) o_10038 = Value(object()); 
Value top3_10039 = ({ const Value t2699 = get(o_10038, NM(13), SITE(1235)); truthy(t2699) ? t2699 : Value(!truthy(lengthOf(get(J4_10037, NM(258), SITE(1236)), SITE(1237)))); }); Value l_10040 = Value(array()); const Value t2701 = listOf(({ const Value t2700[] = {J4_10037}; call(G.TORSO_642, undefined, t2700, uint32_t(1)); })); Value hips2_10041 = element(t2701, 0.0); Value back6_10042 = element(t2701, 1.0);
if (!truthy(top3_10039)) {
(void)f189(1.0, l_10040, hips2_10041, J4_10037, o_10038);
}
(void)f190(1.0, undefined, J4_10037, l_10040);
if (!truthy(top3_10039)) {
(void)f189(0.0, l_10040, hips2_10041, J4_10037, o_10038);
}
(void)({ const Value t2702 = l_10040; ({ const Value t2703[] = {made(SHAPE(20), {TX(201), listed({({ const Value t2704[] = {({ const Value t2705[] = {get(J4_10037, NM(254), SITE(1238)), get(J4_10037, NM(255), SITE(1239)), Value((-0.05))}; call(G.at2_635, undefined, t2705, uint32_t(3)); }), Value(6.0), Value(6.4)}; call(G.st_636, undefined, t2704, uint32_t(3)); }), ({ const Value t2706[] = {({ const Value t2707[] = {get(J4_10037, NM(254), SITE(1240)), get(J4_10037, NM(255), SITE(1241)), Value(0.62)}; call(G.at2_635, undefined, t2707, uint32_t(3)); }), Value(5.2), Value(5.4)}; call(G.st_636, undefined, t2706, uint32_t(3)); })})}), made(SHAPE(21), {TX(202), Value(1.0), (truthy(top3_10039) ? ({ const Value t2708 = back6_10042; ({ const Value t2709[] = {Value(1.0)}; invoke(t2708, NM(74), SITE(1242), t2709, uint32_t(1)); }); }) : back6_10042)})}; invoke(t2702, NM(2), SITE(1243), t2703, uint32_t(2)); }); });
(void)f190(0.0, get(o_10038, NM(270), SITE(1244)), J4_10037, l_10040);
return l_10040;
}
// f3 23653
Value f274(Value r4_10638, Value w_10639, double c2_10635, double s2_10636) { 
return listed({Value(({ double t3787 = (num(r4_10638) * c2_10635); (t3787 - (num(w_10639) * s2_10636)); })), Value(({ double t3788 = (num(r4_10638) * s2_10636); (t3788 + (num(w_10639) * c2_10635)); }))});
}
// grad 24780
Value f341(Value S44_11073, Value R6_11074, Value ctx_10777, Value tone3_10795) { 
Value g_11075 = ({ const Value t5279 = ctx_10777; ({ const Value t5280[] = {Value(0.0), R6_11074, Value(0.0), Value((-num(R6_11074)))}; invoke(t5279, NM(301), SITE(3141), t5280, uint32_t(4)); }); });
(void)({ const Value t5281 = S44_11073; ({ const Value t5282[] = {Value(function(w342, "", 2, {g_11075, S44_11073, tone3_10795}, 2))}; invoke(t5281, NM(21), SITE(3142), t5282, uint32_t(1)); }); });
return g_11075;
}
// function 35849
Value w367(const Call& c) { (void)c;   const Value a2_11256 = c.fn->held_()[0]; const Value n3_11258 = c.fn->held_()[1]; const Value e_11257 = c.fn->held_()[2];  Value p_11259 = c[0]; Value i_11260 = c[1]; 
Value b_11261 = element(a2_11256, Jmod(num(add(i_11260, Value(1.0))), num(n3_11258))); Value c2_11262 = element(a2_11256, Jmod((num(add(i_11260, n3_11258)) - 1.0), num(n3_11258))); double x_11263 = ({ Value t5759 = element(b_11261, 0.0); (num(t5759) - num(element(c2_11262, 0.0))); }); double y_11264 = ({ Value t5760 = element(b_11261, 1.0); (num(t5760) - num(element(c2_11262, 1.0))); }); double l_11265 = ({ const double t5761 = Jhypot(x_11263, y_11264); truthy(t5761) ? t5761 : 1.0; });
return listed({Value(({ Value t5762 = element(p_11259, 0.0); (num(t5762) - ((y_11264 / l_11265) * num(e_11257))); })), ({ Value t5763 = element(p_11259, 1.0); add(t5763, Value(((x_11263 / l_11265) * num(e_11257)))); })});
}
// disc 38127
Value w429(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_11528 = c.fn->held_()[0]; const Value X_11539 = c.fn->held_()[1]; const Value Y_11540 = c.fn->held_()[2]; const double m3_11533 = num(c.fn->held_()[3]); const Value col_11544 = c.fn->held_()[4]; const bool edge8_11542 = truthy(c.fn->held_()[5]); const Value ink2_11537 = c.fn->held_()[6]; const double w0_11541 = num(c.fn->held_()[7]); const Value x_11535 = c.fn->held_()[8]; Box* ox_11545 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value dir_11534 = c.fn->held_()[10]; const double y_11536 = num(c.fn->held_()[11]); const Value mat5_11538 = c.fn->held_()[12];  Value a2_11577 = c[0]; Value b_11578 = c[1]; Value r4_11579 = c[2]; Value q2_11580 = c[3]; Value t6143 = c[4]; if (t6143.undef()) t6143 = Value(true); Value s2_11581 = t6143; 
(void)({ const Value t6144 = c2_11528; invoke(t6144, NM(119), SITE(3708), nullptr, uint32_t(0)); });
(void)({ const Value t6145 = c2_11528; ({ const Value t6146[] = {f420(a2_11577, x_11535, ox_11545, m3_11533, dir_11534), Value(f421(b_11578, y_11536, m3_11533)), Value(Jmax(0.6, (num(r4_11579) * m3_11533))), Value(0.0), Value(G.TAU7_1029)}; invoke(t6145, NM(275), SITE(3709), t6146, uint32_t(5)); }); });
if (truthy(q2_11580)) {
{
(void)({ const Value t6147 = f422(q2_11580, mat5_11538); set(c2_11528, NM(27), t6147, SITE(3710)); t6147; });
(void)({ const Value t6148 = c2_11528; invoke(t6148, NM(204), SITE(3711), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t6149 = s2_11581; !truthy(t6149) ? t6149 : Value((edge8_11542 || !truthy(q2_11580))); }))) {
{
(void)({ const Value t6150 = ink2_11537; set(c2_11528, NM(289), t6150, SITE(3712)); t6150; });
(void)({ const double t6151 = w0_11541; set(c2_11528, NM(290), Value(t6151), SITE(3713)); t6151; });
(void)({ const Value t6152 = c2_11528; invoke(t6152, NM(291), SITE(3714), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// goods 43547
Value w561(const Call& c) { Globals& G = *now_; (void)c;     Value K2_12768 = c[0]; Value P15_12769 = c[1]; Value a2_12770 = c[2]; Value b_12771 = c[3]; Value w_12772 = c[4]; Value h4_12773 = c[5]; Value t8679 = c[6]; if (t8679.undef()) t8679 = Value(object()); const Value t8680 = t8679; needObject(t8680); Value t8681 = get(t8680, NM(603), SITE(5351)); if (t8681.undef()) t8681 = TX(2); Value what_12774 = t8681; Value t8682 = get(t8680, NM(516), SITE(5352)); if (t8682.undef()) t8682 = Value(1.0); Value seed2_12775 = t8682; Value t8683 = get(t8680, NM(137), SITE(5353)); if (t8683.undef()) t8683 = Value(1.0); Value open11_12776 = t8683; 
if (((less(get(P15_12769, NM(302), SITE(5354)), Value(4.0), 0) || less(w_12772, Value(1.0), 0)) || less(h4_12773, Value(1.0), 0))) {
return undefined;
}
const Value t8684 = K2_12768; needObject(t8684); Value L5_12777 = get(t8684, NM(207), SITE(5355)); double on14_12779 = (num(open11_12776) * num(get(L5_12777, NM(65), SITE(5356)))); Value kind3_12780 = ({ const Value t8685[] = {what_12774, seed2_12775}; call(G.kindOf3_1312, undefined, t8685, uint32_t(2)); });

const Value t8686 = K2_12768; needObject(t8686); Value c2_12783 = get(t8686, NM(186), SITE(5357)); Value x02_12784 = ({ const Value t8687 = P15_12769; ({ const Value t8688[] = {a2_12770}; invoke(t8687, NM(481), SITE(5358), t8688, uint32_t(1)); }); }); Value x12_12785 = ({ const Value t8689 = P15_12769; ({ const Value t8690[] = {add(a2_12770, w_12772)}; invoke(t8689, NM(481), SITE(5359), t8690, uint32_t(1)); }); }); Value y02_12786 = ({ const Value t8691 = P15_12769; ({ const Value t8692[] = {add(b_12771, h4_12773)}; invoke(t8691, NM(485), SITE(5360), t8692, uint32_t(1)); }); }); Value y12_12787 = ({ const Value t8693 = P15_12769; ({ const Value t8694[] = {b_12771}; invoke(t8693, NM(485), SITE(5361), t8694, uint32_t(1)); }); }); Value G23_12788 = ({ const Value t8695 = c2_12783; ({ const Value t8696[] = {Value(0.0), y02_12786, Value(0.0), y12_12787}; invoke(t8695, NM(301), SITE(5362), t8696, uint32_t(4)); }); });
(void)({ const Value t8697 = G23_12788; ({ const Value t8698[] = {Value(0.0), ({ const Value t8699 = K2_12768; ({ const Value t8700[] = {G.LAMP_1302, Value((0.34 * on14_12779))}; invoke(t8699, NM(479), SITE(5363), t8700, uint32_t(2)); }); })}; invoke(t8697, NM(45), SITE(5364), t8698, uint32_t(2)); }); });
(void)({ const Value t8701 = G23_12788; ({ const Value t8702[] = {Value(0.3), ({ const Value t8703 = K2_12768; ({ const Value t8704[] = {listed({Value(120.0), Value(84.0), Value(52.0)}), Value((0.1 * on14_12779))}; invoke(t8703, NM(479), SITE(5365), t8704, uint32_t(2)); }); })}; invoke(t8701, NM(45), SITE(5366), t8702, uint32_t(2)); }); });
(void)({ const Value t8705 = G23_12788; ({ const Value t8706[] = {Value(1.0), ({ const Value t8707 = K2_12768; ({ const Value t8708[] = {listed({Value(74.0), Value(48.0), Value(34.0)}), Value(((0.5 * on14_12779) + 0.08))}; invoke(t8707, NM(479), SITE(5367), t8708, uint32_t(2)); }); })}; invoke(t8705, NM(45), SITE(5368), t8706, uint32_t(2)); }); });
(void)({ const Value t8709 = G23_12788; set(c2_12783, NM(27), t8709, SITE(5369)); t8709; });
(void)({ const Value t8710 = c2_12783; invoke(t8710, NM(119), SITE(5370), nullptr, uint32_t(0)); });
(void)({ const Value t8711 = c2_12783; ({ const Value t8712[] = {x02_12784, y02_12786}; invoke(t8711, NM(326), SITE(5371), t8712, uint32_t(2)); }); });
(void)({ const Value t8713 = c2_12783; ({ const Value t8714[] = {x12_12785, y02_12786}; invoke(t8713, NM(276), SITE(5372), t8714, uint32_t(2)); }); });
(void)({ const Value t8715 = c2_12783; ({ const Value t8716[] = {x12_12785, y12_12787}; invoke(t8715, NM(276), SITE(5373), t8716, uint32_t(2)); }); });
(void)({ const Value t8717 = c2_12783; ({ const Value t8718[] = {x02_12784, y12_12787}; invoke(t8717, NM(276), SITE(5374), t8718, uint32_t(2)); }); });
(void)({ const Value t8719 = c2_12783; invoke(t8719, NM(277), SITE(5375), nullptr, uint32_t(0)); });
(void)({ const Value t8720 = c2_12783; invoke(t8720, NM(204), SITE(5376), nullptr, uint32_t(0)); });

if (equal(kind3_12780, TX(567))) {
{
double n3_12809 = Jmax(2.0, Jround((num(h4_12773) / 0.55))); double d_12810 = ((num(h4_12773) * 0.86) / n3_12809);
{ double j_12811 = 0.0;
for (; (j_12811 < n3_12809); (j_12811 = (j_12811 + 1.0))) {
{
double y_12812 = (0.08 + (j_12811 * d_12810));
(void)({ double t8722 = (num(w_12772) - 0.24); f566(0.12, y_12812, Value(t8722), 0.05, G.WOOD2_1307, 0.75, P15_12769, a2_12770, b_12771, K2_12768, L5_12777, on14_12779); });
{ double x_12813 = 0.2; double e_12814 = 0.0;
for (; ({ double t8724 = x_12813; (t8724 < (num(w_12772) - 0.4)); }); (e_12814 = (e_12814 + 1.0))) {
{
double u_12815 = (0.1 + (0.16 * num(({ double t8725 = e_12814; f562(t8725, j_12811, seed2_12775); })))); double v_12816 = (d_12810 * (0.42 + (0.38 * num(({ double t8726 = e_12814; f562(t8726, (j_12811 + 9.0), seed2_12775); })))));
if (less(({ double t8727 = e_12814; f562(t8727, (j_12811 + 20.0), seed2_12775); }), Value(0.86), 0)) {
(void)({ double t8730 = x_12813; f566(t8730, (y_12812 + 0.05), Value(u_12815), v_12816, ({ Value t8729 = G.BOOKS_1304; element(t8729, double(i32((num(({ double t8728 = e_12814; f562(t8728, (j_12811 + 30.0), seed2_12775); })) * 6.0)) | i32(0.0))); }), 0.82, P15_12769, a2_12770, b_12771, K2_12768, L5_12777, on14_12779); });
}
(void)(x_12813 = (x_12813 + (u_12815 + 0.035)));
}
} }
}
} }
if ((less(w_12772, Value(2.4), 1) && less(f562(5.0, MISSING, seed2_12775), Value(0.7), 0))) {
(void)f567((num(w_12772) * (0.25 + (0.5 * num(f562(6.0, MISSING, seed2_12775))))), 7.0, MISSING, P15_12769, a2_12770, b_12771, seed2_12775, K2_12768, L5_12777, on14_12779);
}
}
} else {
if (equal(kind3_12780, TX(568))) {
{
{ double j_12817 = 0.0;
for (; (j_12817 < 3.0); (j_12817 = (j_12817 + 1.0))) {
{
double y_12818 = (0.3 + ((j_12817 * num(h4_12773)) * 0.27));
(void)({ double t8732 = (num(w_12772) - 0.3); f566(0.15, y_12818, Value(t8732), 0.045, listed({Value(196.0), Value(190.0), Value(176.0)}), 0.8, P15_12769, a2_12770, b_12771, K2_12768, L5_12777, on14_12779); });
{ double x_12819 = 0.3; double e_12820 = 0.0;
for (; ({ double t8734 = x_12819; (t8734 < (num(w_12772) - 0.35)); }); (e_12820 = (e_12820 + 1.0)), (void)(x_12819 = (x_12819 + 0.34))) {
if (less(({ double t8735 = e_12820; f562(t8735, j_12817, seed2_12775); }), Value(0.74), 0)) {
{
(void)({ double t8739 = x_12819; double t8740 = (0.1 + (0.1 * num(({ double t8736 = e_12820; f562(t8736, (j_12817 + 4.0), seed2_12775); })))); f566(t8739, (y_12818 + 0.045), Value(0.2), t8740, ({ Value t8738 = listed({listed({Value(92.0), Value(34.0), Value(44.0)}), listed({Value(40.0), Value(48.0), Value(72.0)}), listed({Value(226.0), Value(222.0), Value(210.0)})}); element(t8738, double(i32((num(({ double t8737 = double(i32(e_12820) >> (u32(2.0) & 31)); f562(t8737, (j_12817 + 8.0), seed2_12775); })) * 3.0)) | i32(0.0))); }), 0.8, P15_12769, a2_12770, b_12771, K2_12768, L5_12777, on14_12779); });
(void)({ double t8742 = (x_12819 + 0.06); double t8743 = ((y_12818 + 0.13) + (0.1 * num(({ double t8741 = e_12820; f562(t8741, (j_12817 + 4.0), seed2_12775); })))); f566(t8742, t8743, Value(0.08), 0.06, listed({Value(246.0), Value(222.0), Value(150.0)}), 1.0, P15_12769, a2_12770, b_12771, K2_12768, L5_12777, on14_12779); });
}
}
} }
}
} }
if (less(w_12772, Value(2.2), 1)) {
(void)f567((num(w_12772) * (0.3 + (0.5 * num(f562(6.0, MISSING, seed2_12775))))), 7.0, MISSING, P15_12769, a2_12770, b_12771, seed2_12775, K2_12768, L5_12777, on14_12779);
}
}
} else {
if (equal(kind3_12780, TX(569))) {
{
double n3_12821 = Jmax(1.0, Jround((num(w_12772) / 1.25)));
(void)f566(0.0, 0.0, w_12772, 0.16, G.WOOD2_1307, 0.7, P15_12769, a2_12770, b_12771, K2_12768, L5_12777, on14_12779);
{ double e_12822 = 0.0;
for (; (e_12822 < n3_12821); (e_12822 = (e_12822 + 1.0))) {
{
double x_12823 = ((num(w_12772) * (e_12822 + 0.5)) / n3_12821); Value q2_12824 = ({ Value t8745 = G.CLOTH2_1305; element(t8745, double(i32((num(f562(e_12822, 1.0, seed2_12775)) * 6.0)) | i32(0.0))); }); double t_12825 = Jmin((num(h4_12773) - 0.1), 1.62);
if (less(f562(e_12822, 2.0, seed2_12775), Value(0.78), 0)) {
{
(void)({ const Value t8746 = P15_12769; ({ const Value t8747[] = {listed({listed({Value((num(add(a2_12770, Value(x_12823))) - 0.24)), add(b_12771, Value((t_12825 * 0.84)))}), listed({add(add(a2_12770, Value(x_12823)), Value(0.24)), add(b_12771, Value((t_12825 * 0.84)))}), listed({add(add(a2_12770, Value(x_12823)), Value(0.17)), add(b_12771, Value((t_12825 * 0.58)))}), listed({add(add(a2_12770, Value(x_12823)), Value(0.26)), add(b_12771, Value((t_12825 * 0.34)))}), listed({Value((num(add(a2_12770, Value(x_12823))) - 0.26)), add(b_12771, Value((t_12825 * 0.34)))}), listed({Value((num(add(a2_12770, Value(x_12823))) - 0.17)), add(b_12771, Value((t_12825 * 0.58)))})}), f563(q2_12824, 0.85, K2_12768, L5_12777, on14_12779), Value(false)}; invoke(t8746, NM(487), SITE(5377), t8747, uint32_t(3)); }); });
(void)f566((x_12823 - 0.07), (t_12825 * 0.84), Value(0.14), (t_12825 * 0.15), listed({Value(224.0), Value(214.0), Value(200.0)}), 0.9, P15_12769, a2_12770, b_12771, K2_12768, L5_12777, on14_12779);
(void)f566((x_12823 - 0.03), 0.16, Value(0.06), ((t_12825 * 0.34) - 0.16), G.DARK5_1308, 0.6, P15_12769, a2_12770, b_12771, K2_12768, L5_12777, on14_12779);
}
} else {
{
(void)f566((x_12823 - 0.4), 0.16, Value(0.8), 0.5, G.WOOD2_1307, 0.8, P15_12769, a2_12770, b_12771, K2_12768, L5_12777, on14_12779);
{ double i_12826 = 0.0;
for (; (i_12826 < 3.0); (i_12826 = (i_12826 + 1.0))) {
(void)({ double t8752 = ((x_12823 - 0.34) + (i_12826 * 0.24)); double t8753 = (0.12 + (0.2 * num(({ double t8749 = e_12822; f562(t8749, (i_12826 + 5.0), seed2_12775); })))); f566(t8752, 0.66, Value(0.18), t8753, ({ Value t8751 = G.CLOTH2_1305; element(t8751, double(i32((num(({ double t8750 = e_12822; f562(t8750, (i_12826 + 11.0), seed2_12775); })) * 6.0)) | i32(0.0))); }), 0.9, P15_12769, a2_12770, b_12771, K2_12768, L5_12777, on14_12779); });
} }
}
}
}
} }
}
} else {
if (equal(kind3_12780, TX(86))) {
{
{ double x_12827 = 0.25; double e_12828 = 0.0;
for (; ({ double t8755 = x_12827; (t8755 < (num(w_12772) - 0.3)); }); (e_12828 = (e_12828 + 1.0)), (void)(x_12827 = (x_12827 + 0.42))) {
{
double v_12829 = ({ double t8756 = (0.28 + (0.5 * double(i32(e_12828) & i32(1.0)))); (t8756 + (0.2 * num(f562(e_12828, 1.0, seed2_12775)))); }); Value q2_12830 = ({ Value t8757 = G.BLOOM_1306; element(t8757, double(i32((num(f562(e_12828, 2.0, seed2_12775)) * 4.0)) | i32(0.0))); });
(void)({ double t8758 = (x_12827 - 0.13); f566(t8758, 0.0, Value(0.26), v_12829, listed({Value(126.0), Value(132.0), Value(130.0)}), 0.7, P15_12769, a2_12770, b_12771, K2_12768, L5_12777, on14_12779); });
(void)({ const Value t8759 = P15_12769; ({ const Value t8760[] = {listed({listed({Value((num(add(a2_12770, Value(x_12827))) - 0.1)), add(b_12771, Value(v_12829))}), listed({add(add(a2_12770, Value(x_12827)), Value(0.1)), add(b_12771, Value(v_12829))}), listed({add(add(a2_12770, Value(x_12827)), Value(0.27)), add(add(b_12771, Value(v_12829)), Value(0.36))}), listed({Value((num(add(a2_12770, Value(x_12827))) - 0.27)), add(add(b_12771, Value(v_12829)), Value(0.36))})}), f563(listed({Value(92.0), Value(122.0), Value(74.0)}), 0.8, K2_12768, L5_12777, on14_12779), Value(false)}; invoke(t8759, NM(487), SITE(5378), t8760, uint32_t(3)); }); });
for (Walk t8761(listed({Value((-0.18)), Value(0.0), Value(0.17)})); t8761.next();) { Value d_12831 = t8761.now();
(void)({ double t8763 = (num(add(Value(x_12827), d_12831)) - 0.08); f566(t8763, ((v_12829 + 0.3) + (0.1 * num(({ double t8762 = e_12828; f562(t8762, ((num(d_12831) * 9.0) + 4.0), seed2_12775); })))), Value(0.16), 0.15, q2_12830, 0.95, P15_12769, a2_12770, b_12771, K2_12768, L5_12777, on14_12779); });
}
}
} }
if (less(w_12772, Value(2.2), 1)) {
(void)f567((num(w_12772) * 0.7), 5.0, MISSING, P15_12769, a2_12770, b_12771, seed2_12775, K2_12768, L5_12777, on14_12779);
}
}
} else {
if (equal(kind3_12780, TX(570))) {
{
{ double x_12832 = 0.8; double e_12833 = 0.0;
for (; ({ double t8765 = x_12832; (t8765 < (num(w_12772) - 0.4)); }); (e_12833 = (e_12833 + 1.0)), (void)(x_12832 = (x_12832 + 1.75))) {
{
(void)({ double t8766 = (x_12832 - 0.4); f566(t8766, 0.42, Value(0.8), 0.06, G.WOOD2_1307, 0.8, P15_12769, a2_12770, b_12771, K2_12768, L5_12777, on14_12779); });
(void)({ double t8767 = (x_12832 - 0.03); f566(t8767, 0.0, Value(0.06), 0.42, G.DARK5_1308, 0.7, P15_12769, a2_12770, b_12771, K2_12768, L5_12777, on14_12779); });
for (Walk t8768(listed({Value((-0.56)), Value(0.56)})); t8768.next();) { Value d_12834 = t8768.now();
if (((less(({ double t8769 = e_12833; f562(t8769, ((num(d_12834) * 9.0) + 9.0), seed2_12775); }), Value(0.66), 0) && less(add(Value(x_12832), d_12834), Value(0.2), 1)) && ({ Value t8770 = add(Value(x_12832), d_12834); less(t8770, Value((num(w_12772) - 0.2)), 0); }))) {
{
(void)({ Value t8772; t8772 = ({ const Value t8773 = P15_12769; const Value t8774 = get(t8773, NM(349), SITE(5379)); if (t8774.none()) goto L8771; ({ const Value t8775[] = {add(add(a2_12770, Value(x_12832)), d_12834), add(b_12771, Value(0.94)), Value(0.12), f563(G.SKIN_1309, 0.7, K2_12768, L5_12777, on14_12779), Value(false)}; call(t8774, t8773, t8775, uint32_t(5)); }); }); L8771: t8772; });
(void)({ double t8778 = (num(add(Value(x_12832), d_12834)) - 0.19); f566(t8778, 0.1, Value(0.38), 0.72, ({ Value t8777 = G.CLOTH2_1305; element(t8777, double(i32((num(({ double t8776 = e_12833; f562(t8776, ((num(d_12834) * 9.0) + 20.0), seed2_12775); })) * 6.0)) | i32(0.0))); }), 0.6, P15_12769, a2_12770, b_12771, K2_12768, L5_12777, on14_12779); });
}
}
}
(void)({ const Value t8779 = P15_12769; ({ const Value t8780[] = {listed({listed({listed({add(a2_12770, Value(x_12832)), add(b_12771, h4_12773)}), listed({add(a2_12770, Value(x_12832)), Value((num(add(b_12771, h4_12773)) - 0.36))})})}), f563(G.DARK5_1308, 0.6, K2_12768, L5_12777, on14_12779), Value(0.7)}; invoke(t8779, NM(210), SITE(5380), t8780, uint32_t(3)); }); });
(void)({ double t8781 = (x_12832 - 0.16); double t8782 = (num(h4_12773) - 0.5); f566(t8781, t8782, Value(0.32), 0.16, G.LAMP_1302, 1.05, P15_12769, a2_12770, b_12771, K2_12768, L5_12777, on14_12779); });
}
} }
}
} else {
{
(void)f566(0.0, 0.0, w_12772, 0.78, listed({Value(150.0), Value(116.0), Value(84.0)}), 0.74, P15_12769, a2_12770, b_12771, K2_12768, L5_12777, on14_12779);
(void)f566(0.0, 0.78, w_12772, 0.06, listed({Value(220.0), Value(212.0), Value(196.0)}), 0.95, P15_12769, a2_12770, b_12771, K2_12768, L5_12777, on14_12779);
{ double x_12835 = 0.14; double e_12836 = 0.0;
for (; ({ double t8784 = x_12835; (t8784 < (num(w_12772) - 0.3)); }); (e_12836 = (e_12836 + 1.0)), (void)(x_12835 = (x_12835 + 0.36))) {
if (less(f562(e_12836, 1.0, seed2_12775), Value(0.85), 0)) {
(void)({ double t8786 = x_12835; double t8787 = (0.1 + (0.14 * num(f562(e_12836, 2.0, seed2_12775)))); f566(t8786, 0.84, Value(0.28), t8787, ({ Value t8785 = listed({listed({Value(196.0), Value(138.0), Value(78.0)}), listed({Value(214.0), Value(168.0), Value(104.0)}), listed({Value(168.0), Value(104.0), Value(66.0)}), listed({Value(220.0), Value(200.0), Value(160.0)})}); element(t8785, double(i32((num(f562(e_12836, 3.0, seed2_12775)) * 4.0)) | i32(0.0))); }), 0.9, P15_12769, a2_12770, b_12771, K2_12768, L5_12777, on14_12779); });
}
} }
(void)({ double t8788 = (num(w_12772) * 0.08); double t8789 = (num(h4_12773) * 0.78); double t8790 = (num(w_12772) * 0.84); f566(t8788, t8789, Value(t8790), 0.05, G.WOOD2_1307, 0.7, P15_12769, a2_12770, b_12771, K2_12768, L5_12777, on14_12779); });
{ double x_12837 = (num(w_12772) * 0.1); double e_12838 = 0.0;
for (; ({ double t8792 = x_12837; (t8792 < (num(w_12772) * 0.88)); }); (e_12838 = (e_12838 + 1.0)), (void)(x_12837 = (x_12837 + 0.24))) {
(void)({ double t8794 = x_12837; double t8795 = ((num(h4_12773) * 0.78) + 0.05); double t8796 = (0.14 + (0.12 * num(f562(e_12838, 6.0, seed2_12775)))); f566(t8794, t8795, Value(0.16), t8796, ({ Value t8793 = G.BOOKS_1304; element(t8793, double(i32((num(f562(e_12838, 7.0, seed2_12775)) * 6.0)) | i32(0.0))); }), 0.8, P15_12769, a2_12770, b_12771, K2_12768, L5_12777, on14_12779); });
} }
if (less(w_12772, Value(1.8), 1)) {
(void)f567((num(w_12772) * num(({ const Value t8797[] = {Value(0.25), Value(0.7), f562(8.0, MISSING, seed2_12775)}; call(G.mix3_265, undefined, t8797, uint32_t(3)); }))), 9.0, 0.62, P15_12769, a2_12770, b_12771, seed2_12775, K2_12768, L5_12777, on14_12779);
}
}
}
}
}
}
}
return undefined;
}
// function 47840
Value w649(const Call& c) { (void)c;   const Value high4_13252 = c.fn->held_()[0]; const Value a2_13420 = c.fn->held_()[1]; const Value humps_13250 = c.fn->held_()[2]; const double m3_13241 = num(c.fn->held_()[3]); const Value X_13239 = c.fn->held_()[4]; const Value E2_13247 = c.fn->held_()[5]; const Value H7_13245 = c.fn->held_()[6]; const Value G23_13246 = c.fn->held_()[7];  Value u_13422 = c[0]; 
return Value(std::fabs(num(element(f637(add(a2_13420, u_13422), humps_13250, m3_13241, X_13239, E2_13247, H7_13245, G23_13246), 1.0))));
}
// ride2 50302
Value f868(Value o_14512, Value to2_14513, double acc_14514, double top3_14515, Value kind3_14516, Value dt_14517) { Globals& G = *now_; 
if (({ Value t11507 = get(o_14512, NM(804), SITE(7257)); equal(t11507, ({ 0.0; undefined; })); })) {
(void)({ const double t11509 = ({ const double t11508 = 0.0; set(o_14512, NM(278), Value(t11508), SITE(7258)); t11508; }); set(o_14512, NM(804), Value(t11509), SITE(7259)); t11509; });
}
(void)({ const Value t11511 = o_14512; Value t11510 = get(t11511, NM(805), SITE(7260)); if (t11510.none()) { t11510 = Value(0.0); set(t11511, NM(805), t11510, SITE(7261)); } t11510; });
if (!less(dt_14517, Value(0.0), 1)) {
return undefined;
}
{
double most2_14526 = (0.13 * num(({ const Value t11512 = get(o_14512, NM(296), SITE(7262)); !t11512.none() ? t11512 : Value(14.0); })));
if ((std::fabs(num(({ const Value t11513 = get(o_14512, NM(803), SITE(7263)); truthy(t11513) ? t11513 : Value(0.0); }))) > most2_14526)) {
{
(void)({ const double t11514 = (Jsign(num(get(o_14512, NM(803), SITE(7264)))) * most2_14526); set(o_14512, NM(803), Value(t11514), SITE(7265)); t11514; });
(void)({ const Value t11515 = null; set(o_14512, NM(722), t11515, SITE(7266)); t11515; });
}
}
}
Value C7_14518 = get(o_14512, NM(722), SITE(7267));
if (truthy(({ const Value t11522 = ({ const Value t11520 = ({ const Value t11519 = ({ const Value t11516 = C7_14518; !truthy(t11516) ? t11516 : Value(!truthy(get(C7_14518, NM(460), SITE(7268)))); }); !truthy(t11519) ? t11519 : Value((({ Value t11518 = get(C7_14518, NM(806), SITE(7269)); (num(t11518) * num(({ const Value t11517 = get(o_14512, NM(803), SITE(7270)); truthy(t11517) ? t11517 : Value(0.0); }))); }) <= 0.0)); }); !truthy(t11520) ? t11520 : Value((std::fabs(num(get(C7_14518, NM(806), SITE(7271)))) > 0.0001)); }); !truthy(t11522) ? t11522 : Value((std::fabs(({ Value t11521 = get(C7_14518, NM(7), SITE(7272)); (num(t11521) - num(get(o_14512, NM(81), SITE(7273)))); })) > 1e-7)); }))) {
(void)({ const double t11523 = 0.4; set(o_14512, NM(629), Value(t11523), SITE(7274)); t11523; });
} else {
if (less(get(o_14512, NM(629), SITE(7275)), Value(0.0), 1)) {
(void)({ const Value t11524 = o_14512; const Value t11526 = get(t11524, NM(629), SITE(7276)); const double t11527 = (num(t11526) - num(dt_14517)); set(t11524, NM(629), Value(t11527), SITE(7277)); t11527; });
}
}
if (less(get(o_14512, NM(629), SITE(7278)), Value(0.0), 1)) {
(void)(to2_14513 = ({ 0.0; undefined; }));
}
bool free4_14519 = ({ Value t11528 = to2_14513; equal(t11528, ({ 0.0; undefined; })); });
if (truthy(({ const Value t11543 = ({ const Value t11540 = ({ const Value t11538 = ({ const Value t11534 = ({ const Value t11532 = ({ const Value t11530 = ({ const bool t11529 = !truthy(C7_14518); t11529 ? Value(t11529) : get(C7_14518, NM(460), SITE(7279)); }); truthy(t11530) ? t11530 : Value(!equal(get(C7_14518, NM(710), SITE(7280)), Value(free4_14519))); }); truthy(t11532) ? t11532 : Value((!free4_14519 && (std::fabs(({ Value t11531 = get(C7_14518, NM(428), SITE(7281)); (num(t11531) - num(to2_14513)); })) > 0.004))); }); truthy(t11534) ? t11534 : Value(({ Value t11533 = kind3_14516; less(t11533, get(C7_14518, NM(83), SITE(7282)), 1); })); }); truthy(t11538) ? t11538 : Value(((!free4_14519 && (({ Value t11535 = get(C7_14518, NM(807), SITE(7283)); (num(t11535) - num(get(C7_14518, NM(174), SITE(7284)))); }) > 0.5)) && (({ double t11536 = top3_14515; (t11536 > (num(get(C7_14518, NM(13), SITE(7285))) * 1.25)); }) || ({ double t11537 = acc_14514; (t11537 > (num(get(C7_14518, NM(808), SITE(7286))) * 1.25)); })))); }); truthy(t11540) ? t11540 : Value((std::fabs(({ Value t11539 = get(C7_14518, NM(7), SITE(7287)); (num(t11539) - num(get(o_14512, NM(81), SITE(7288)))); })) > 0.000001)); }); truthy(t11543) ? t11543 : Value((std::fabs(({ Value t11542 = get(C7_14518, NM(806), SITE(7289)); (num(t11542) - num(({ const Value t11541 = get(o_14512, NM(803), SITE(7290)); truthy(t11541) ? t11541 : Value(0.0); }))); })) > 0.000001)); }))) {
{
Value goal_14527 = (free4_14519 ? ({ Value t11545 = get(o_14512, NM(81), SITE(7291)); add(t11545, Value((num(({ const Value t11544 = get(o_14512, NM(803), SITE(7292)); truthy(t11544) ? t11544 : Value(0.0); })) * 0.4))); }) : to2_14513); double d_14528 = ({ double t11546 = (num(goal_14527) - num(get(o_14512, NM(81), SITE(7293)))); (t11546 * G.LANE2_1610); });
if (((((std::fabs(d_14528) < 0.004) && (std::fabs(num(({ const Value t11547 = get(o_14512, NM(803), SITE(7294)); truthy(t11547) ? t11547 : Value(0.0); }))) < 0.002)) && (std::fabs(num(get(o_14512, NM(804), SITE(7295)))) < 0.002)) && (std::fabs(num(get(o_14512, NM(278), SITE(7296)))) < 0.01))) {
{
(void)({ const Value t11548 = goal_14527; set(o_14512, NM(81), t11548, SITE(7297)); t11548; });
(void)({ const double t11552 = ({ const double t11551 = ({ const double t11550 = ({ const double t11549 = 0.0; set(o_14512, NM(805), Value(t11549), SITE(7298)); t11549; }); set(o_14512, NM(278), Value(t11550), SITE(7299)); t11550; }); set(o_14512, NM(804), Value(t11551), SITE(7300)); t11551; }); set(o_14512, NM(803), Value(t11552), SITE(7301)); t11552; });
(void)({ const Value t11553 = null; set(o_14512, NM(722), t11553, SITE(7302)); t11553; });
return undefined;
}
}
if (truthy(({ const Value t11555 = C7_14518; !truthy(t11555) ? t11555 : Value(({ Value t11554 = get(C7_14518, NM(83), SITE(7303)); less(t11554, kind3_14516, 1); })); }))) {
{
(void)(kind3_14516 = get(C7_14518, NM(83), SITE(7304)));
(void)(acc_14514 = ({ double t11556 = acc_14514; Jmax(t11556, num(get(C7_14518, NM(808), SITE(7305)))); }));
(void)(top3_14515 = ({ double t11557 = top3_14515; Jmax(t11557, num(get(C7_14518, NM(13), SITE(7306)))); }));
}
}
(void)(C7_14518 = ({ const Value t11560 = ({ double t11558 = acc_14514; double t11559 = top3_14515; f867(o_14512, d_14528, Value(t11558), t11559, kind3_14516); }); set(o_14512, NM(722), t11560, SITE(7307)); t11560; }));
(void)({ Value t11562 = C7_14518; ({ const double t11561 = acc_14514; set(t11562, NM(808), Value(t11561), SITE(7308)); t11561; }); });
(void)({ Value t11564 = C7_14518; ({ const double t11563 = top3_14515; set(t11564, NM(13), Value(t11563), SITE(7309)); t11563; }); });
(void)({ Value t11566 = C7_14518; ({ const Value t11565 = to2_14513; set(t11566, NM(428), t11565, SITE(7310)); t11565; }); });
(void)({ const Value t11567 = goal_14527; set(C7_14518, NM(809), t11567, SITE(7311)); t11567; });
(void)({ const bool t11568 = free4_14519; set(C7_14518, NM(710), Value(t11568), SITE(7312)); t11568; });
(void)({ Value t11570 = C7_14518; ({ const Value t11569 = kind3_14516; set(t11570, NM(83), t11569, SITE(7313)); t11569; }); });
(void)({ Value t11572 = C7_14518; ({ const Value t11571 = get(o_14512, NM(81), SITE(7314)); set(t11572, NM(321), t11571, SITE(7315)); t11571; }); });
(void)({ const double t11573 = 0.0; set(C7_14518, NM(174), Value(t11573), SITE(7316)); t11573; });
}
}
Value p0_14520 = get(o_14512, NM(804), SITE(7317)); Value w0_14521 = ({ const Value t11574 = get(o_14512, NM(805), SITE(7318)); truthy(t11574) ? t11574 : Value(0.0); }); Value x02_14522 = get(o_14512, NM(81), SITE(7319)); Value v0_14523 = ({ const Value t11575 = get(o_14512, NM(803), SITE(7320)); truthy(t11575) ? t11575 : Value(0.0); });
(void)({ const Value t11576 = C7_14518; const Value t11578 = get(t11576, NM(174), SITE(7321)); const Value t11579 = add(t11578, dt_14517); set(t11576, NM(174), t11579, SITE(7322)); t11579; });
if (({ Value t11580 = get(C7_14518, NM(174), SITE(7323)); less(t11580, get(C7_14518, NM(807), SITE(7324)), 3); })) {
{
(void)({ const Value t11581 = get(C7_14518, NM(809), SITE(7325)); set(o_14512, NM(81), t11581, SITE(7326)); t11581; });
(void)({ const double t11584 = ({ const double t11583 = ({ const double t11582 = 0.0; set(o_14512, NM(278), Value(t11582), SITE(7327)); t11582; }); set(o_14512, NM(804), Value(t11583), SITE(7328)); t11583; }); set(o_14512, NM(803), Value(t11584), SITE(7329)); t11584; });
}
} else {
{
const Value t11587 = listOf(({ const Value t11585[] = {C7_14518, Value(({ Value t11586 = get(C7_14518, NM(174), SITE(7330)); (num(t11586) / num(get(C7_14518, NM(807), SITE(7331)))); }))}; call(G.at4_1621, undefined, t11585, uint32_t(2)); })); Value x_14529 = element(t11587, 0.0); Value v_14530 = element(t11587, 1.0); Value a2_14531 = element(t11587, 2.0); Value j_14532 = element(t11587, 3.0);
(void)({ const Value t11589 = ({ Value t11588 = get(C7_14518, NM(321), SITE(7332)); add(t11588, Value((num(x_14529) / G.LANE2_1610))); }); set(o_14512, NM(81), t11589, SITE(7333)); t11589; });
(void)({ const double t11590 = (num(v_14530) / G.LANE2_1610); set(o_14512, NM(803), Value(t11590), SITE(7334)); t11590; });
(void)({ const double t11591 = std::atan((num(a2_14531) / G.G3_1609)); set(o_14512, NM(804), Value(t11591), SITE(7335)); t11591; });
(void)({ const Value t11593 = ({ const Value t11592[] = {a2_14531, j_14532}; call(G.tipOf_1622, undefined, t11592, uint32_t(2)); }); set(o_14512, NM(278), t11593, SITE(7336)); t11593; });
}
}
double w_14524 = ((num(get(o_14512, NM(804), SITE(7337))) - num(p0_14520)) / num(dt_14517)); Value k_14525 = ({ const Value t11594[] = {({ const Value t11595[] = {Value(w_14524), Value((num(w0_14521) - (G.HAND2_1616 * num(dt_14517)))), add(w0_14521, Value((G.HAND2_1616 * num(dt_14517))))}; call(G.clamp4_264, undefined, t11595, uint32_t(3)); }), Value((-G.MAX_1615)), Value(G.MAX_1615)}; call(G.clamp4_264, undefined, t11594, uint32_t(3)); });
(void)({ const Value t11596 = k_14525; set(o_14512, NM(805), t11596, SITE(7338)); t11596; });
if ((std::fabs((num(k_14525) - w_14524)) > 0.02)) {
{
(void)({ const Value t11597 = k_14525; set(o_14512, NM(278), t11597, SITE(7339)); t11597; });
(void)({ const Value t11598 = add(p0_14520, Value((num(k_14525) * num(dt_14517)))); set(o_14512, NM(804), t11598, SITE(7340)); t11598; });
(void)({ const Value t11601 = add(v0_14523, Value((({ double t11600 = ({ double t11599 = G.G3_1609; (t11599 * std::tan(num(get(o_14512, NM(804), SITE(7341))))); }); (t11600 / G.LANE2_1610); }) * num(dt_14517)))); set(o_14512, NM(803), t11601, SITE(7342)); t11601; });
(void)({ const Value t11602 = add(x02_14522, Value(((num(add(v0_14523, get(o_14512, NM(803), SITE(7343)))) / 2.0) * num(dt_14517)))); set(o_14512, NM(81), t11602, SITE(7344)); t11602; });
(void)({ const bool t11603 = true; set(C7_14518, NM(460), Value(t11603), SITE(7345)); t11603; });
return undefined;
}
}
(void)({ Value t11605 = C7_14518; ({ const Value t11604 = get(o_14512, NM(81), SITE(7346)); set(t11605, NM(7), t11604, SITE(7347)); t11604; }); });
(void)({ Value t11607 = C7_14518; ({ const Value t11606 = get(o_14512, NM(803), SITE(7348)); set(t11607, NM(806), t11606, SITE(7349)); t11606; }); });
return undefined;
}
// hits 52311
bool f918(Value p_14972, Value q2_14973, Value m3_14974, Value n3_14975) { Globals& G = *now_; if (missing(m3_14974)) m3_14974 = Value(0.0); if (missing(n3_14975)) n3_14975 = m3_14974; 
double X_14976 = ({ Value t12722 = get(q2_14973, NM(7), SITE(8257)); (num(t12722) - num(get(p_14972, NM(7), SITE(8258)))); }); double Y_14977 = ({ Value t12723 = get(q2_14973, NM(8), SITE(8259)); (num(t12723) - num(get(p_14972, NM(8), SITE(8260)))); }); Value a2_14978 = add(get(p_14972, NM(60), SITE(8261)), n3_14975); Value b_14979 = add(get(p_14972, NM(129), SITE(8262)), m3_14974);
if ((((X_14976 * X_14976) + (Y_14977 * Y_14977)) > Jpow(num(({ Value t12725 = ({ Value t12724 = add(a2_14978, b_14979); add(t12724, get(q2_14973, NM(60), SITE(8263))); }); add(t12725, get(q2_14973, NM(129), SITE(8264))); })), 2.0))) {
return false;
}
Value C7_14980 = ({ const Value t12726[] = {Value(({ double t12729 = ({ Value t12727 = get(p_14972, NM(186), SITE(8265)); (num(t12727) * num(get(q2_14973, NM(186), SITE(8266)))); }); (t12729 + ({ Value t12728 = get(p_14972, NM(103), SITE(8267)); (num(t12728) * num(get(q2_14973, NM(103), SITE(8268)))); })); }))}; call(G.abs_1735, undefined, t12726, uint32_t(1)); }); Value S44_14981 = ({ const Value t12730[] = {Value(({ double t12733 = ({ Value t12731 = get(p_14972, NM(186), SITE(8269)); (num(t12731) * num(get(q2_14973, NM(103), SITE(8270)))); }); (t12733 - ({ Value t12732 = get(p_14972, NM(103), SITE(8271)); (num(t12732) * num(get(q2_14973, NM(186), SITE(8272)))); })); }))}; call(G.abs_1735, undefined, t12730, uint32_t(1)); });
return (((({ Value t12737 = ({ const Value t12734[] = {Value(({ double t12735 = (X_14976 * num(get(p_14972, NM(186), SITE(8273)))); (t12735 + (Y_14977 * num(get(p_14972, NM(103), SITE(8274))))); }))}; call(G.abs_1735, undefined, t12734, uint32_t(1)); }); less(t12737, ({ Value t12736 = add(a2_14978, Value((num(get(q2_14973, NM(60), SITE(8275))) * num(C7_14980)))); add(t12736, Value((num(get(q2_14973, NM(129), SITE(8276))) * num(S44_14981)))); }), 0); }) && ({ Value t12741 = ({ const Value t12738[] = {Value(({ double t12739 = ((-X_14976) * num(get(p_14972, NM(103), SITE(8277)))); (t12739 + (Y_14977 * num(get(p_14972, NM(186), SITE(8278))))); }))}; call(G.abs_1735, undefined, t12738, uint32_t(1)); }); less(t12741, ({ Value t12740 = add(b_14979, Value((num(get(q2_14973, NM(60), SITE(8279))) * num(S44_14981)))); add(t12740, Value((num(get(q2_14973, NM(129), SITE(8280))) * num(C7_14980)))); }), 0); })) && ({ Value t12746 = ({ const Value t12742[] = {Value(({ double t12743 = (X_14976 * num(get(q2_14973, NM(186), SITE(8281)))); (t12743 + (Y_14977 * num(get(q2_14973, NM(103), SITE(8282))))); }))}; call(G.abs_1735, undefined, t12742, uint32_t(1)); }); less(t12746, ({ Value t12745 = ({ Value t12744 = get(q2_14973, NM(60), SITE(8283)); add(t12744, Value((num(a2_14978) * num(C7_14980)))); }); add(t12745, Value((num(b_14979) * num(S44_14981)))); }), 0); })) && ({ Value t12751 = ({ const Value t12747[] = {Value(({ double t12748 = ((-X_14976) * num(get(q2_14973, NM(103), SITE(8284)))); (t12748 + (Y_14977 * num(get(q2_14973, NM(186), SITE(8285))))); }))}; call(G.abs_1735, undefined, t12747, uint32_t(1)); }); less(t12751, ({ Value t12750 = ({ Value t12749 = get(q2_14973, NM(129), SITE(8286)); add(t12749, Value((num(a2_14978) * num(S44_14981)))); }); add(t12750, Value((num(b_14979) * num(C7_14980)))); }), 0); }));
}
// function 57827
Value w979(const Call& c) { (void)c;   const Value kit5_15451 = c.fn->held_()[0]; const Value o_15421 = c.fn->held_()[1]; const Value Lh_15460 = c.fn->held_()[2];   
return f990(kit5_15451, get(o_15421, NM(901), SITE(9090)), Lh_15460, true, undefined);
}
// sticks 58350
Value w1034(const Call& c) { (void)c;   const Value L5_15581 = c.fn->held_()[0]; const Value x_15593 = c.fn->held_()[1]; const Value y_15594 = c.fn->held_()[2]; const Value tint4_15585 = c.fn->held_()[3]; const Value line10_15586 = c.fn->held_()[4]; const Value c2_15582 = c.fn->held_()[5]; const Value w_15583 = c.fn->held_()[6];   
const Value t14437 = listOf(L5_15581); Value a2_15632 = element(t14437, 0.0); Value b_15633 = element(t14437, 1.0);
(void)({ Value t14439 = listed({listed({Value((num(x_15593) - 0.02)), add(y_15594, Value(0.06))}), listed({add(x_15593, Value(0.1)), Value(0.02)})}); f992(t14439, 0.024, ({ const Value t14438[] = {TX(841)}; call(tint4_15585, undefined, t14438, uint32_t(1)); }), line10_15586, c2_15582, w_15583); });
(void)({ Value t14441 = listed({listed({Value((num(a2_15632) - 0.02)), add(b_15633, Value(0.06))}), listed({add(a2_15632, Value(0.08)), Value(0.02)})}); f992(t14441, 0.024, ({ const Value t14440[] = {TX(841)}; call(tint4_15585, undefined, t14440, uint32_t(1)); }), line10_15586, c2_15582, w_15583); });
return undefined;
}
// function 62956
Value w1271(const Call& c) { Globals& G = *now_; (void)c;   const Value world_17109 = c.fn->held_()[0]; const Value i_17105 = c.fn->held_()[1]; const Value K2_17104 = c.fn->held_()[2]; const Value T6_17122 = c.fn->held_()[3]; const Value live3_17107 = c.fn->held_()[4]; const Value box11_17118 = c.fn->held_()[5];  Value B14_17127 = c[0]; 
Value R6_17128 = ({ const Value t19474[] = {world_17109, i_17105}; call(G.roomOf_2112, undefined, t19474, uint32_t(2)); });
if (truthy(R6_17128)) {
(void)({ const Value t19475[] = {K2_17104, B14_17127, T6_17122, R6_17128, made(SHAPE(177), {({ const Value t19476 = get(i_17105, NM(516), SITE(12366)); truthy(t19476) ? t19476 : Value(1.0); }), ({ Value t19478; t19478 = ({ const Value t19479 = live3_17107; if (t19479.none()) goto L19477; get(t19479, NM(647), SITE(12367)); }); L19477: t19478; }), ({ const Value t19483 = ({ Value t19481; t19481 = ({ const Value t19482 = live3_17107; if (t19482.none()) goto L19480; invoke(t19482, NM(1103), SITE(12368), nullptr, uint32_t(0)); }); L19480: t19481; }); truthy(t19483) ? t19483 : Value(array()); }), box11_17118})}; call(G.drawRoom_7519, undefined, t19475, uint32_t(5)); });
}
return undefined;
}
// function 63551
Value w1281(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_17173 = c.fn->held_()[0]; const Value z_17180 = c.fn->held_()[1]; const Value i_17174 = c.fn->held_()[2]; const Value s2_17176 = c.fn->held_()[3]; const Value x_17182 = c.fn->held_()[4]; const double px3_17184 = num(c.fn->held_()[5]); const Value ahead3_17178 = c.fn->held_()[6]; const Value car3_17181 = c.fn->held_()[7]; const Value near14_17183 = c.fn->held_()[8]; const Value c2_17179 = c.fn->held_()[9]; const Value me_17175 = c.fn->held_()[10];   
double m3_17185 = ({ Value t19651 = get(K2_17173, NM(116), SITE(12484)); (num(t19651) / num(add(z_17180, get(K2_17173, NM(517), SITE(12485))))); }); Value sx_17187 = add(Value((num(s2_17176) - num(get(i_17174, NM(103), SITE(12486))))), x_17182); Value a2_17188 = f1282(Value((px3_17184 + 0.4)), 1.4, get(G.AT2_2101, NM(1102), SITE(12487)), K2_17173, i_17174); Value b_17189 = (truthy(ahead3_17178) ? f1282(add(sx_17187, Value(0.98)), 0.9, z_17180, K2_17173, i_17174) : f1282(add(sx_17187, Value(0.1)), 0.86, car3_17181, K2_17173, i_17174)); Value mid6_17190 = (truthy(ahead3_17178) ? f1282(add(sx_17187, Value(0.1)), (-0.35), z_17180, K2_17173, i_17174) : ({ double t19652 = (num(add(Value(px3_17184), sx_17187)) / 2.0); f1282(Value(t19652), 0.15, add(z_17180, Value((less(z_17180, Value(18.2), 1) ? (-0.05) : 0.05))), K2_17173, i_17174); }));
if (truthy(ahead3_17178)) {
{
Value q2_17197 = f1282(Value(((num(sx_17187) - 0.55) - num(near14_17183))), 1.3, z_17180, K2_17173, i_17174);
(void)({ const Value t19653 = element(q2_17197, 0.0); put(a2_17188, Value(0.0), t19653); t19653; });
(void)({ const Value t19654 = element(q2_17197, 1.0); put(a2_17188, Value(1.0), t19654); t19654; });
}
}
(void)({ const Value t19657 = ({ const Value t19655 = K2_17173; ({ const Value t19656[] = {listed({Value(24.0), Value(28.0), Value(30.0)})}; invoke(t19655, NM(479), SITE(12488), t19656, uint32_t(1)); }); }); set(c2_17179, NM(289), t19657, SITE(12489)); t19657; });
(void)({ const double t19658 = Jmax(1.2, (0.07 * m3_17185)); set(c2_17179, NM(290), Value(t19658), SITE(12490)); t19658; });
if (equal(get(me_17175, NM(754), SITE(12491)), TX(490))) {
{
(void)({ const Value t19659 = c2_17179; invoke(t19659, NM(119), SITE(12492), nullptr, uint32_t(0)); });
(void)({ const Value t19660 = c2_17179; ({ Arr* t19661 = array(1); spread(t19661, a2_17188); const Value t19661r = invoke(t19660, NM(326), SITE(12493), t19661->a, uint32_t(t19661->n)); keep(t19661); t19661r; }); });
(void)({ const Value t19662 = c2_17179; ({ Arr* t19663 = array(2); spread(t19663, mid6_17190); spread(t19663, b_17189); const Value t19663r = invoke(t19662, NM(327), SITE(12494), t19663->a, uint32_t(t19663->n)); keep(t19663); t19663r; }); });
(void)({ const Value t19664 = c2_17179; invoke(t19664, NM(291), SITE(12495), nullptr, uint32_t(0)); });
}
}
const Value t19665 = listOf(f1282(add(sx_17187, Value(0.55)), 0.0, z_17180, K2_17173, i_17174)); Value X_17191 = element(t19665, 0.0); Value Y_17192 = element(t19665, 1.0); Value tint4_17193 = Value(function(w1283, "tint4", 1, {K2_17173}, 2));
(void)f959(c2_17179, X_17191, Y_17192, Value(m3_17185), ({ Obj* t19666 = object(7); t19666->put(NM(361), (equal(get(me_17175, NM(754), SITE(12496)), TX(490)) ? TX(490) : TX(637))); t19666->put(NM(370), Value((truthy(ahead3_17178) ? 1.0 : (-1.0)))); t19666->put(NM(507), get(K2_17173, NM(507), SITE(12497))); copyInto(t19666, G.DRIVER_2126); copyInto(t19666, ((equal(get(get(get(K2_17173, NM(515), SITE(12498)), NM(104), SITE(12499)), NM(80), SITE(12500)), TX(191)) && !truthy(({ const Value t19669 = get(get(K2_17173, NM(515), SITE(12501)), NM(104), SITE(12502)); ({ const Value t19670[] = {get(K2_17173, NM(515), SITE(12503)), get(i_17174, NM(103), SITE(12504))}; invoke(t19669, NM(601), SITE(12505), t19670, uint32_t(2)); }); }))) ? ({ const Value t19667[] = {K2_17173, ({ Obj* t19668 = object(2); copyInto(t19668, G.DRIVER_2126); t19668->put(NM(83), TX(1087)); Value{t19668}; })}; call(G.outfit_2069, undefined, t19667, uint32_t(2)); }) : Value(0.0))); t19666->put(NM(168), tint4_17193); t19666->put(NM(49), ({ const Value t19671 = K2_17173; ({ const Value t19672[] = {({ const Value t19673 = K2_17173; ({ const Value t19674[] = {get(K2_17173, NM(49), SITE(12506)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; invoke(t19673, NM(480), SITE(12507), t19674, uint32_t(3)); }); }), Value(0.85)}; invoke(t19671, NM(479), SITE(12508), t19672, uint32_t(2)); }); })); Value{t19666}; }));
return undefined;
}
// slab4 63622
Value f1290(Value xa_17235, Value xb_17236, Value za_17237, Value zb_17238, Value q2_17239, Value al_17240, Value X0_17208, Value X1_17209, Value c2_17201, Value css12_17203, Value PX_17206, Value PY_17207, Value world_17202) { Globals& G = *now_; if (missing(al_17240)) al_17240 = Value(1.0); 
if ((less(xb_17236, X0_17208, 0) || less(xa_17235, X1_17209, 1))) {
return undefined;
}
(void)({ const Value t19790 = c2_17201; invoke(t19790, NM(119), SITE(12601), nullptr, uint32_t(0)); });
(void)({ const Value t19791 = c2_17201; ({ Arr* t19792 = array(1); spread(t19792, f1287(xa_17235, za_17237, PX_17206, PY_17207, world_17202)); const Value t19792r = invoke(t19791, NM(326), SITE(12602), t19792->a, uint32_t(t19792->n)); keep(t19792); t19792r; }); });
(void)({ const Value t19793 = c2_17201; ({ Arr* t19794 = array(1); spread(t19794, f1287(xb_17236, za_17237, PX_17206, PY_17207, world_17202)); const Value t19794r = invoke(t19793, NM(276), SITE(12603), t19794->a, uint32_t(t19794->n)); keep(t19794); t19794r; }); });
(void)({ const Value t19795 = c2_17201; ({ Arr* t19796 = array(1); spread(t19796, f1287(xb_17236, zb_17238, PX_17206, PY_17207, world_17202)); const Value t19796r = invoke(t19795, NM(276), SITE(12604), t19796->a, uint32_t(t19796->n)); keep(t19796); t19796r; }); });
(void)({ const Value t19797 = c2_17201; ({ Arr* t19798 = array(1); spread(t19798, f1287(xa_17235, zb_17238, PX_17206, PY_17207, world_17202)); const Value t19798r = invoke(t19797, NM(276), SITE(12605), t19798->a, uint32_t(t19798->n)); keep(t19798); t19798r; }); });
(void)({ const Value t19799 = c2_17201; invoke(t19799, NM(277), SITE(12606), nullptr, uint32_t(0)); });
(void)({ const Value t19801 = ({ const Value t19800[] = {q2_17239, al_17240}; call(css12_17203, undefined, t19800, uint32_t(2)); }); set(c2_17201, NM(27), t19801, SITE(12607)); t19801; });
(void)({ const Value t19802[] = {Value(function(w1291, "", 0, {c2_17201}, 2))}; call(G.plain2_1077, undefined, t19802, uint32_t(1)); });
return undefined;
}
Value w1290(const Call& c) { (void)c; const Value X0_17208 = c.fn->held_()[0]; const Value X1_17209 = c.fn->held_()[1]; const Value c2_17201 = c.fn->held_()[2]; const Value css12_17203 = c.fn->held_()[3]; const Value PX_17206 = c.fn->held_()[4]; const Value PY_17207 = c.fn->held_()[5]; const Value world_17202 = c.fn->held_()[6]; return Value(f1290(c[0], c[1], c[2], c[3], c[4], c[5], X0_17208, X1_17209, c2_17201, css12_17203, PX_17206, PY_17207, world_17202)); }
// function 63712
Value w1310(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_17268 = c.fn->held_()[0];  Value B14_17313 = c[0]; 
for (Walk t19930(listed({listed({Value((G.BIN_2133 - 0.3)), listed({Value(74.0), Value(96.0), Value(80.0)})}), listed({Value((G.BIN_2133 + 0.2)), listed({Value(92.0), Value(98.0), Value(104.0)})})})); t19930.next();) { const Value t19931 = listOf(t19930.now()); Value x_17314 = element(t19931, 0.0); Value col_17315 = element(t19931, 1.0);
{
(void)({ const Value t19932 = B14_17313; ({ const Value t19933[] = {x_17314, Value(0.0), Value(0.42), Value(0.84), ({ const Value t19934[] = {col_17315}; call(P15_17268, undefined, t19934, uint32_t(1)); })}; invoke(t19932, NM(120), SITE(12680), t19933, uint32_t(5)); }); });
(void)({ const Value t19935 = B14_17313; ({ const Value t19936[] = {listed({listed({Value((num(x_17314) - 0.04)), Value(0.84)}), listed({add(x_17314, Value(0.04)), Value(1.0)}), listed({add(x_17314, Value(0.38)), Value(1.0)}), listed({add(x_17314, Value(0.46)), Value(0.84)})}), ({ const Value t19937[] = {listed({Value(58.0), Value(64.0), Value(66.0)})}; call(P15_17268, undefined, t19937, uint32_t(1)); })}; invoke(t19935, NM(509), SITE(12681), t19936, uint32_t(2)); }); });
}
}
return undefined;
}
// function 64368
Value w1371(const Call& c) { (void)c;   const Value v_17562 = c.fn->held_()[0]; const Value S44_17561 = c.fn->held_()[1];  Value a2_17564 = c[0]; Value i_17565 = c[1]; 
return ({ const Value t20954 = a2_17564; ({ const Value t20955[] = {({ Value t20956 = add(get(v_17562, NM(7), SITE(13227)), Value(1.0)); add(t20956, Value((num(i_17565) * 0.75))); }), Value(({ Value t20957 = get(v_17562, NM(271), SITE(13228)); (num(t20957) - (equal(get(get(S44_17561, NM(1145), SITE(13229)), NM(83), SITE(13230)), TX(55)) ? 0.95 : 0.35)); })), made(SHAPE(282), {Value(less(get(a2_17564, NM(152), SITE(13231)), Value(0.8), 0))})}; invoke(t20954, NM(1136), SITE(13232), t20955, uint32_t(3)); }); });
}
// function 64388
static Sleeper g1377(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17570 = c[0]; 
Value o_17571 = ({ const Value t20970 = S44_17570; ({ const Value t20971[] = {TX(1123), ({ const Value t20972 = S44_17570; ({ const Value t20973[] = {TX(13), TX(9)}; invoke(t20972, NM(1137), SITE(13242), t20973, uint32_t(2)); }); })}; invoke(t20970, NM(1138), SITE(13243), t20971, uint32_t(2)); }); }); Value d_17572 = ({ const Value t20974 = S44_17570; ({ const Value t20975[] = {TX(1414), o_17571, made(SHAPE(284), {TX(1136), TX(1415), Value(1.45)})}; invoke(t20974, NM(1139), SITE(13244), t20975, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20976 = o_17571; ({ const Value t20977[] = {get(S44_17570, NM(7), SITE(13245)), get(S44_17570, NM(522), SITE(13246))}; invoke(t20976, NM(1136), SITE(13247), t20977, uint32_t(2)); }); })});
(void)({ const Value t20978[] = {S44_17570, d_17572, Value((-14.0))}; call(G.bark_2179, undefined, t20978, uint32_t(3)); });
(void)({ const bool t20979 = true; set(d_17572, NM(1141), Value(t20979), SITE(13248)); t20979; });
(void)({ const bool t20980 = true; set(d_17572, NM(1009), Value(t20980), SITE(13249)); t20980; });
Value k_17573 = ({ const Value t20981[] = {S44_17570, listed({TX(1403), TX(1172)}), Value(2.0), TX(9), Value(0.7)}; call(G.group2_2157, undefined, t20981, uint32_t(5)); });
(void)(co_await Each{({ const Value t20982 = S44_17570; ({ Arr* t20983 = array(1); spread(t20983, ({ const Value t20984 = k_17573; ({ const Value t20985[] = {Value(function(w1378, "", 2, {d_17572, S44_17570}, 2))}; invoke(t20984, NM(16), SITE(13250), t20985, uint32_t(1)); }); })); const Value t20983r = invoke(t20982, NM(292), SITE(13251), t20983->a, uint32_t(t20983->n)); keep(t20983); t20983r; }); })});
(void)({ const Value t20986 = k_17573; ({ const Value t20987[] = {Value(function(w1379, "", 1, {}, 2))}; invoke(t20986, NM(21), SITE(13252), t20987, uint32_t(1)); }); });
(void)({ const Value t20988 = S44_17570; ({ const Value t20989[] = {TX(1416), Value((-18.0)), element(k_17573, 0.0)}; invoke(t20988, NM(1122), SITE(13253), t20989, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20990 = S44_17570; ({ Arr* t20991 = array(1); spread(t20991, ({ const Value t20992 = k_17573; ({ const Value t20993[] = {Value(function(w1380, "", 1, {S44_17570}, 2))}; invoke(t20992, NM(16), SITE(13254), t20993, uint32_t(1)); }); })); const Value t20991r = invoke(t20990, NM(292), SITE(13255), t20991->a, uint32_t(t20991->n)); keep(t20991); t20991r; }); })});
(void)({ const bool t20994 = false; set(d_17572, NM(1009), Value(t20994), SITE(13256)); t20994; });
(void)({ const bool t20995 = false; set(d_17572, NM(1141), Value(t20995), SITE(13257)); t20995; });
(void)(co_await Each{({ const Value t20996 = S44_17570; ({ Arr* t20997 = array(1); spread(t20997, ({ const Value t20998 = k_17573; ({ const Value t20999[] = {Value(function(w1381, "", 1, {}, 2))}; invoke(t20998, NM(16), SITE(13258), t20999, uint32_t(1)); }); })); const Value t20997r = invoke(t20996, NM(292), SITE(13259), t20997->a, uint32_t(t20997->n)); keep(t20997); t20997r; }); })});
(void)({ const Value t21000 = S44_17570; ({ const Value t21001[] = {({ const Value t21002 = element(k_17573, 0.0); ({ const Value t21003[] = {Value(1.0)}; invoke(t21002, NM(143), SITE(13260), t21003, uint32_t(1)); }); })}; invoke(t21000, NM(453), SITE(13261), t21001, uint32_t(1)); }); });
(void)({ const Value t21004 = S44_17570; ({ const Value t21005[] = {({ const Value t21006 = element(k_17573, 1.0); ({ const Value t21007[] = {Value(1.0)}; invoke(t21006, NM(143), SITE(13262), t21007, uint32_t(1)); }); })}; invoke(t21004, NM(453), SITE(13263), t21005, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21008 = o_17571; ({ const Value t21009[] = {Value((-1.0))}; invoke(t21008, NM(143), SITE(13264), t21009, uint32_t(1)); }); })});
co_return undefined;
}
Value w1377(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1377(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// n 64519
Value w1405(const Call& c) { (void)c;     Value S44_17624 = c[0]; 
return ({ const Value t21250 = S44_17624; ({ const Value t21251[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t21250, NM(1137), SITE(13428), t21251, uint32_t(3)); }); });
}
// function 64825
Value w1453(const Call& c) { (void)c;   const Value S44_17716 = c.fn->held_()[0];  Value a2_17722 = c[0]; Value i_17723 = c[1]; 
return ({ const Value t21916 = a2_17722; ({ const Value t21917[] = {Value((num(get(S44_17716, NM(7), SITE(13896))) - num(i_17723))), get(S44_17716, NM(522), SITE(13897)), made(SHAPE(271), {Value(0.8)})}; invoke(t21916, NM(1136), SITE(13898), t21917, uint32_t(3)); }); });
}
// function 65028
Value w1494(const Call& c) { (void)c;     Value a2_17804 = c[0]; 
return ({ const Value t22360 = a2_17804; ({ const Value t22361[] = {Value(1.0)}; invoke(t22360, NM(143), SITE(14210), t22361, uint32_t(1)); }); });
}
// function 65114
static Sleeper g1510(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value a2_17835 = c.fn->held_()[0]; const Value v_17832 = c.fn->held_()[1]; Box* i_17834 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value S44_17831 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t22565 = a2_17835; ({ const Value t22566[] = {Value(({ double t22567 = (num(get(v_17832, NM(7), SITE(14352))) - 2.6); (t22567 + (num(i_17834->v) * 1.05)); })), Value((num(get(v_17832, NM(271), SITE(14353))) - 0.1))}; invoke(t22565, NM(1136), SITE(14354), t22566, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22568 = a2_17835; ({ const Value t22569[] = {({ const Value t22570 = S44_17831; ({ const Value t22571[] = {TX(1182), TX(1511), TX(636), TX(635)}; invoke(t22570, NM(1137), SITE(14355), t22571, uint32_t(4)); }); }), ({ const Value t22572 = S44_17831; ({ const Value t22573[] = {Value(6.0), Value(10.0)}; invoke(t22572, NM(126), SITE(14356), t22573, uint32_t(2)); }); }), made(SHAPE(182), {({ 0.0; undefined; })})}; invoke(t22568, NM(1140), SITE(14357), t22569, uint32_t(3)); }); })});
if ((Jmod(num(i_17834->v), 3.0) == 1.0)) {
(void)(co_await Each{({ const Value t22574 = a2_17835; ({ const Value t22575[] = {({ const Value t22576 = S44_17831; ({ const Value t22577[] = {Value(6.0), Value(10.0)}; invoke(t22576, NM(126), SITE(14358), t22577, uint32_t(2)); }); })}; invoke(t22574, NM(606), SITE(14359), t22575, uint32_t(1)); }); })});
}
(void)(co_await Each{({ const Value t22578[] = {S44_17831, a2_17835, ({ const Value t22579 = S44_17831; ({ const Value t22580[] = {Value(4.0), Value(9.0)}; invoke(t22579, NM(126), SITE(14360), t22580, uint32_t(2)); }); })}; call(G.idle_7561, undefined, t22578, uint32_t(3)); })});
co_return undefined;
}
Value w1510(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1510(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66295
static Sleeper g1652(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_18156 = c.fn->held_()[0]; const Value D11_18154 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t25175 = a2_18156; ({ const Value t25176[] = {add(D11_18154, Value(0.4)), Value(25.6), made(SHAPE(328), {Value(true), Value(true)})}; invoke(t25175, NM(1136), SITE(16116), t25176, uint32_t(3)); }); })});
(void)({ const double t25177 = (-1.0); set(a2_18156, NM(370), Value(t25177), SITE(16117)); t25177; });
(void)({ const Value t25179 = ({ const Value t25178 = TX(1386); set(a2_18156, NM(698), t25178, SITE(16118)); t25178; }); set(a2_18156, NM(361), t25179, SITE(16119)); t25179; });
co_return undefined;
}
Value w1652(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1652(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67019
Value w1743(const Call& c) { (void)c;     Value q2_18383 = c[0]; 
return Value(({ const bool t26563 = true; set(q2_18383, NM(1144), Value(t26563), SITE(17001)); t26563; }));
}
// via 69584
Value f1917(Value t_18940, Value x2_18941, Value z2_18942) { 
return (less(z2_18942, Value(25.42), 1) ? listed({listed({add(t_18940, Value((less(x2_18941, t_18940, 0) ? (-2.12) : 2.12))), Value(24.2)}), listed({add(t_18940, Value((less(x2_18941, t_18940, 0) ? (-2.12) : 2.12))), z2_18942})}) : listed({listed({x2_18941, Value(24.3)})}));
}
// col 71436
Value f1941(Value o_19115, Value css12_19103, Value mixc18_19104, Value L5_19105, double air_19111) { 
return ({ const Value t30266[] = {({ const Value t30267[] = {({ const Value t30268[] = {({ const Value t30269 = L5_19105; ({ const Value t30270[] = {o_19115}; invoke(t30269, NM(193), SITE(19559), t30270, uint32_t(1)); }); }), get(L5_19105, NM(506), SITE(19560)), Value((air_19111 * 0.8))}; call(mixc18_19104, undefined, t30268, uint32_t(3)); }), get(L5_19105, NM(104), SITE(19561)), Value((0.35 * num(get(L5_19105, NM(65), SITE(19562)))))}; call(mixc18_19104, undefined, t30267, uint32_t(3)); })}; call(css12_19103, undefined, t30266, uint32_t(1)); });
}
Value w1941(const Call& c) { (void)c; const Value css12_19103 = c.fn->held_()[0]; const Value mixc18_19104 = c.fn->held_()[1]; const Value L5_19105 = c.fn->held_()[2]; const double air_19111 = num(c.fn->held_()[3]); return Value(f1941(c[0], css12_19103, mixc18_19104, L5_19105, air_19111)); }
// h4 74194
double f1998(double a2_19998, Value b_19999, Value seed2_19984, Value r4_19985, double i_19986, Box* n3_19991) { Globals& G = *now_; 
return (a2_19998 + ({ double t32088 = (num(b_19999) - a2_19998); (t32088 * num(({ const Value t32087[] = {seed2_19984, add(Value(3260.0), get(r4_19985, NM(1291), SITE(20581))), Value(i_19986), (n3_19991->v = Value((num(n3_19991->v) + 1.0)))}; call(G.hash_268, undefined, t32087, uint32_t(4)); }))); }));
}
// weatherOn 76944
Value f2052(Value world_20518, Value here3_20519, Value L5_20520, Value time_20521, Value s2_20522) { Globals& G = *now_; 
Value W9_20523 = get(world_20518, NM(668), SITE(21264));
if ((!truthy(get(world_20518, NM(732), SITE(21265))) || !truthy(({ Value t32867; t32867 = ({ const Value t32868 = W9_20523; if (t32868.none()) goto L32866; get(t32868, NM(1294), SITE(21266)); }); L32866: t32867; })))) {
return null;
}
Value q2_20524 = ({ const Value t32869 = G.views_2417; ({ const Value t32870[] = {world_20518}; invoke(t32869, NM(75), SITE(21267), t32870, uint32_t(1)); }); });
if (!truthy(q2_20524)) {
(void)({ const Value t32871 = G.views_2417; ({ const Value t32872[] = {world_20518, (q2_20524 = ({ const Value t32873[] = {world_20518}; construct(G.View_2420, t32873, uint32_t(1)); }))}; invoke(t32871, NM(76), SITE(21268), t32872, uint32_t(2)); }); });
}
(void)({ const Value t32874 = q2_20524; ({ const Value t32875[] = {here3_20519, L5_20520, time_20521, s2_20522}; invoke(t32874, NM(1293), SITE(21269), t32875, uint32_t(4)); }); });
return q2_20524;
}
// groundwork 79538
Value f2113(Value K2_20925, double n3_20926, Value z_20927, Value z2_20928, Value o_20929) { Globals& G = *now_; 
const Value t33813 = K2_20925; needObject(t33813); Value c2_20930 = get(t33813, NM(186), SITE(21688)); Value css12_20931 = get(t33813, NM(479), SITE(21689)); Value mixc18_20932 = get(t33813, NM(480), SITE(21690)); Value L5_20933 = get(t33813, NM(207), SITE(21691)); Value PX_20934 = get(t33813, NM(523), SITE(21692)); Value PY_20935 = get(t33813, NM(524), SITE(21693)); Value world_20936 = get(t33813, NM(515), SITE(21694)); Value land3_20937 = get(t33813, NM(104), SITE(21695)); Value white2_20938 = get(t33813, NM(559), SITE(21696)); Value f3_20939 = get(t33813, NM(116), SITE(21697)); Value dz_20940 = get(t33813, NM(517), SITE(21698)); Value s2_20941 = get(t33813, NM(103), SITE(21699)); Value box11_20942 = get(t33813, NM(488), SITE(21700)); Value right3_20943 = get(t33813, NM(526), SITE(21701)); Value RG_20944 = get(t33813, NM(619), SITE(21702)); Value frost_20945 = get(t33813, NM(512), SITE(21703)); Value dry6_20946 = get(t33813, NM(575), SITE(21704)); Value smear_20947 = get(t33813, NM(618), SITE(21705)); Value tone3_20948 = get(t33813, NM(372), SITE(21706)); Value airy2_20949 = get(t33813, NM(519), SITE(21707)); Value BLACK23_20950 = get(t33813, NM(1235), SITE(21708)); Value seaNow_20951 = get(t33813, NM(1408), SITE(21709)); Value rill_20952 = get(o_20929, NM(1409), SITE(21710)); Value G23_20953 = element(G.CELL11_2543, n3_20926); Value sd_20954 = get(world_20936, NM(516), SITE(21711));
if ((!truthy(G23_20953) || !truthy(z2_20928))) {
return undefined;
}
double m3_20955 = (num(f3_20939) / num(add(z_20927, dz_20940))); double blur3_20956 = (num(smear_20947) * m3_20955); double crisp_20957 = (1.0 - num(({ const Value t33814[] = {Value(((blur3_20956 - 2.0) / 12.0))}; call(G.clamp4_264, undefined, t33814, uint32_t(1)); })));
if (((crisp_20957 < 0.04) || less(white2_20938, Value(0.55), 1))) {
return undefined;
}
double clear2_20958 = ({ double t33817 = ((1.0 - num(({ const Value t33815[] = {white2_20938, Value(0.15), Value(0.55)}; call(G.ease1_2545, undefined, t33815, uint32_t(3)); }))) * crisp_20957); (t33817 * (1.0 - num(({ const Value t33816[] = {z_20927}; call(airy2_20949, undefined, t33816, uint32_t(1)); })))); }); double a2_20959 = (std::floor(((num(s2_20941) - (({ Value t33818 = get(o_20929, NM(1292), SITE(21712)); (num(t33818) - num(get(box11_20942, NM(7), SITE(21713)))); }) / m3_20955)) / num(G23_20953))) - 2.0); double b_20960 = (std::ceil((num(add(s2_20941, Value(((num(right3_20943) - num(get(o_20929, NM(1292), SITE(21714)))) / m3_20955)))) / num(G23_20953))) + 1.0); Value at19_20961 = ({ const Value t33820 = ({ const Value t33823 = land3_20937; Value t33822 = get(t33823, NM(1410), SITE(21715)); if (!truthy(t33822)) { t33822 = Value(array()); set(t33823, NM(1410), t33822, SITE(21716)); } t33822; }); const Value t33821 = Value(n3_20926); Value t33819 = element(t33820, t33821); if (!truthy(t33819)) { t33819 = made(SHAPE(411), {({ const Value t33825 = ({ const Value t33824[] = {Value(512.0)}; construct(global(NM(1411), SITE(21717)), t33824, uint32_t(1)); }); ({ const Value t33826[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t33825, NM(204), SITE(21718), t33826, uint32_t(1)); }); }), Value(array())}); put(t33820, t33821, t33819); } t33819; });

Value l_20963 = Value(array());
{ double i_20991 = a2_20959;
for (; (i_20991 <= b_20960); (i_20991 = (i_20991 + 1.0))) {
{
double q2_20992 = double(i32(i_20991) & i32(511.0));
if (({ Value t33828 = element(get(at19_20961, NM(532), SITE(21719)), q2_20992); !equal(t33828, Value(i_20991)); })) {
{
(void)({ Value t33830 = get(at19_20961, NM(532), SITE(21720)); ({ const double t33829 = i_20991; put(t33830, Value(q2_20992), Value(t33829)); t33829; }); });
(void)({ Value t33832 = get(at19_20961, NM(296), SITE(21721)); ({ const Value t33831 = f2114(i_20991, sd_20954, n3_20926, G23_20953, world_20936, RG_20944, z_20927, z2_20928, land3_20937, seaNow_20951, rill_20952); put(t33832, Value(q2_20992), t33831); t33831; }); });
}
}
Value p_20993 = element(get(at19_20961, NM(296), SITE(21722)), q2_20992);
if (!truthy(p_20993)) {
continue;
}
Value y_20994 = ({ const Value t33833[] = {({ const Value t33834[] = {element(get(p_20993, NM(552), SITE(21723)), 0.0), z_20927}; call(PY_20935, undefined, t33834, uint32_t(2)); }), ({ const Value t33835[] = {element(get(p_20993, NM(552), SITE(21724)), 1.0), z2_20928}; call(PY_20935, undefined, t33835, uint32_t(2)); }), get(p_20993, NM(125), SITE(21725))}; call(G.mix3_265, undefined, t33833, uint32_t(3)); }); Value x_20995 = ({ const Value t33836[] = {get(p_20993, NM(481), SITE(21726)), get(p_20993, NM(1412), SITE(21727))}; call(PX_20934, undefined, t33836, uint32_t(2)); });
double open11_20996 = (({ Value t33839 = ({ const Value t33837[] = {element(get(p_20993, NM(552), SITE(21728)), 1.0), z2_20928}; call(PY_20935, undefined, t33837, uint32_t(2)); }); (num(t33839) - num(({ const Value t33838[] = {element(get(p_20993, NM(552), SITE(21729)), 0.0), z_20927}; call(PY_20935, undefined, t33838, uint32_t(2)); }))); }) - 1.0); double k_20997 = (num(f3_20939) / num(add(get(p_20993, NM(1412), SITE(21730)), dz_20940)));
if ((less(y_20994, add(get(K2_20925, NM(521), SITE(21731)), Value(4.0)), 1) || (open11_20996 < 0.0))) {
continue;
}
(void)({ const Value t33840 = l_20963; ({ const Value t33841[] = {listed({p_20993, x_20995, y_20994, Value((k_20997 * Jmin(1.0, (open11_20996 / (1.2 * k_20997))))), Value(k_20997)})}; invoke(t33840, NM(2), SITE(21732), t33841, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(l_20963, SITE(21733)))) {
return undefined;
}
Value ground9_20964 = get(o_20929, NM(611), SITE(21734)); double day17_20965 = (0.35 + (0.65 * num(get(L5_20933, NM(502), SITE(21735))))); Value dark5_20966 = ({ const Value t33842[] = {ground9_20964, BLACK23_20950, Value(0.5)}; call(mixc18_20932, undefined, t33842, uint32_t(3)); }); Value pale2_20967 = ({ const Value t33843[] = {ground9_20964, ({ const Value t33844 = L5_20933; ({ const Value t33845[] = {get(o_20929, NM(36), SITE(21736))}; invoke(t33844, NM(66), SITE(21737), t33845, uint32_t(1)); }); }), Value(0.5)}; call(mixc18_20932, undefined, t33843, uint32_t(3)); });
for (Walk t33846(listed({Value(0.0), Value(1.0)})); t33846.next();) { Value side8_21002 = t33846.now();
(void)({ Value t33847 = (truthy(side8_21002) ? pale2_20967 : dark5_20966); double t33848 = (((truthy(side8_21002) ? 0.2 : 0.17) * clear2_20958) * day17_20965); f2116(t33847, t33848, Value(function(w2117, "", 5, {side8_21002, PY_20935, z_20927, z2_20928, box11_20942, right3_20943, c2_20930}, 2)), c2_20930, l_20963, css12_20931, tone3_20948, z_20927); });
}
Value soil_20969 = ({ const Value t33849[] = {get(o_20929, NM(1413), SITE(21738)), ground9_20964, Value(0.3)}; call(mixc18_20932, undefined, t33849, uint32_t(3)); });
(void)({ Value t33851 = ({ const Value t33850[] = {soil_20969, BLACK23_20950, Value(0.4)}; call(mixc18_20932, undefined, t33850, uint32_t(3)); }); f2116(t33851, ((0.5 * clear2_20958) * day17_20965), Value(function(w2120, "", 4, {c2_20930}, 2)), c2_20930, l_20963, css12_20931, tone3_20948, z_20927); });
(void)f2116(soil_20969, (0.75 * clear2_20958), Value(function(w2121, "", 4, {c2_20930}, 2)), c2_20930, l_20963, css12_20931, tone3_20948, z_20927);

(void)({ Value t33853 = ({ const Value t33852[] = {get(o_20929, NM(566), SITE(21739)), BLACK23_20950, Value(0.28)}; call(mixc18_20932, undefined, t33852, uint32_t(3)); }); f2116(t33853, (0.85 * clear2_20958), Value(function(w2123, "", 4, {c2_20930}, 2)), c2_20930, l_20963, css12_20931, tone3_20948, z_20927); });
(void)({ Value t33857 = ({ const Value t33854[] = {get(o_20929, NM(566), SITE(21740)), ({ const Value t33855 = L5_20933; ({ const Value t33856[] = {listed({Value(226.0), Value(214.0), Value(194.0)})}; invoke(t33855, NM(66), SITE(21741), t33856, uint32_t(1)); }); }), Value(0.3)}; call(mixc18_20932, undefined, t33854, uint32_t(3)); }); f2116(t33857, ((0.7 * clear2_20958) * day17_20965), Value(function(w2124, "", 4, {c2_20930}, 2)), c2_20930, l_20963, css12_20931, tone3_20948, z_20927); });

if (less(z_20927, Value(300.0), 0)) {
{
(void)({ Value t33859 = ({ const Value t33858[] = {get(o_20929, NM(1082), SITE(21742)), BLACK23_20950, Value(0.34)}; call(mixc18_20932, undefined, t33858, uint32_t(3)); }); f2116(t33859, (0.7 * clear2_20958), Value(function(w2126, "", 4, {o_20929, c2_20930}, 2)), c2_20930, l_20963, css12_20931, tone3_20948, z_20927); });
(void)({ Value t33863 = ({ const Value t33860[] = {get(o_20929, NM(1082), SITE(21743)), ({ const Value t33861 = L5_20933; ({ const Value t33862[] = {get(o_20929, NM(36), SITE(21744))}; invoke(t33861, NM(66), SITE(21745), t33862, uint32_t(1)); }); }), Value(0.25)}; call(mixc18_20932, undefined, t33860, uint32_t(3)); }); f2116(t33863, ((0.75 * clear2_20958) * day17_20965), Value(function(w2127, "", 4, {o_20929, c2_20930}, 2)), c2_20930, l_20963, css12_20931, tone3_20948, z_20927); });
}
}
if (truthy(({ const Value t33865 = ({ const bool t33864 = less(z_20927, Value(160.0), 0); !t33864 ? Value(t33864) : get(o_20929, NM(1414), SITE(21746)); }); !truthy(t33865) ? t33865 : Value(less(get(L5_20933, NM(502), SITE(21747)), Value(0.1), 1)); }))) {
{ Box* q2_21071 = box(Value(0.0));
for (bool t33866 = false;; t33866 = true) { if (t33866) { q2_21071 = box(q2_21071->v); (q2_21071->v = Value((num(q2_21071->v) + 1.0)));
 } if (!({ Value t33867 = q2_21071->v; less(t33867, lengthOf(get(o_20929, NM(1414), SITE(21748)), SITE(21749)), 0); })) break;
(void)({ Value t33871 = ({ const Value t33868 = L5_20933; ({ const Value t33869[] = {({ Value t33870 = get(o_20929, NM(1414), SITE(21750)); element(t33870, q2_21071->v); })}; invoke(t33868, NM(193), SITE(21751), t33869, uint32_t(1)); }); }); double t33872 = ((0.85 * clear2_20958) * num(get(L5_20933, NM(502), SITE(21752)))); f2116(t33871, t33872, Value(function(w2128, "", 4, {o_20929, Value(reinterpret_cast<uint64_t>(q2_21071), 0), c2_20930}, 2)), c2_20930, l_20963, css12_20931, tone3_20948, z_20927); });
} }
}
return undefined;
}
// function 80171
Value w2150(const Call& c) { Globals& G = *now_; (void)c;   const double l_21209 = num(c.fn->held_()[0]);   
return Value((G.LANE_288 * l_21209));
}
// function 80185
Value w2155(const Call& c) { (void)c;   const Value R6_21217 = c.fn->held_()[0]; const Value a2_21218 = c.fn->held_()[1]; const Value b_21219 = c.fn->held_()[2];  Value i_21232 = c[0]; 
Value X_21233 = ({ Value t34314 = get(R6_21217, NM(613), SITE(22114)); add(t34314, Value((num(i_21232) * num(get(R6_21217, NM(1422), SITE(22115)))))); });
return Value((less(X_21233, a2_21218, 3) && less(X_21233, b_21219, 2)));
}
// q3 81003
Value f2248(Value p_21877, Value u_21878, double b_21875) { Globals& G = *now_; 
return ({ const Value t35509[] = {({ const Value t35510[] = {element(p_21877, 0.0), Value((num(element(u_21878, 0.0)) * 0.86)), Value(b_21875)}; call(G.mix3_265, undefined, t35510, uint32_t(3)); }), ({ const Value t35511[] = {element(p_21877, 1.0), Value(((num(element(u_21878, 1.0)) * 0.7) + 0.004)), Value(b_21875)}; call(G.mix3_265, undefined, t35511, uint32_t(3)); }), ({ const Value t35512[] = {element(p_21877, 2.0), Value(Jmin(num(element(u_21878, 2.0)), (-0.034))), Value(b_21875)}; call(G.mix3_265, undefined, t35512, uint32_t(3)); })}; call(G.rgb7_2590, undefined, t35509, uint32_t(3)); });
}
// function 83913
Value w2372(const Call& c) { (void)c;   const Value l_23184 = c.fn->held_()[0];  Value v2_23225 = c[0]; Value i_23226 = c[1]; 
return Value(({ double t38966 = (2.0 * num(v2_23225)); (t38966 - num(element(element(l_23184, (num(lengthOf(l_23184, SITE(24776))) - 3.0)), i_23226))); }));
}
// little 85122
Value f2455(Value q2_23863, Box* rests_22183, Box* f3_22200, Box* dz_22192, Box* PX_22215, Box* PY_22216, Value world_22181, Box* land3_22197, Box* line10_22276, Box* airy2_22278, Box* tone3_22280, Box* L5_22237, Box* c2_22179, Box* SOFT11_22240, Box* herd_22408, Box* time_22194, Box* here3_22207, Box* dust2_22409, Box* veh_22452, Box* turn8_22196, Box* white2_22231, Box* blinkOn_22410, Box* folk4_22404, Box* looks_22403, Box* RG_22193, Box* v_22189, Box* s2_22202, Box* frost_22270, Box* LEAFS2_22265, Box* stroll2_22405, Value st6_22182, Box* carX_22210, Box* yh_22212, Box* H0_22209, Box* keep4_22291, Box* big4_22284, Box* sunX_22221, Box* view10_22217, Box* along4_22411, Box* inTunnel_22297, Value box11_22180, Box* right3_22214, Box* vel_22188, Box* k_22199, Box* bot_22213, Box* X0_22315, Box* X1_22316, Box* pale2_22275, Box* here__22235, Box* sky3_22218, Box* lamps4_22250, Box* lampK_22247, Box* glare2_22254, Box* thick_22256, Box* win3_22259, Box* hour_22255, Box* dew_22283, Box* doy_22226, Box* sunEl_22219, Box* bare6_22228, Box* autumn2_22227, Box* snow2_22229, Box* ra_22232, Box* rb_22233, Box* rt_22234, Box* now5_22262, Box* own9_22187, Box* len3_22198, Box* water5_22296, Box* seaNow_22305, Box* FARS2_22310, Box* motor_22311, Box* across4_22363, Box* dry6_22271, Box* ground9_22273, Box* rock3_22274, Box* smear_22281, Box* ride6_22450, Box* lives_22400, Box* animal_22406, Box* headlamp_22454, Box* near14_22331, Box* clearOf_22338, Box* kit__22287, Box* WX_22238, Box* note2_22285, Box* gone__22195, Box* snowy7_22269, Box* mo_22186, Box* need3_22245, Box* LIT6_22322, Box* facing_22224, Box* w_22184) { 
(void)(rests_22183->v = ({ const Value t40812 = get(q2_23863, NM(1508), SITE(25872)); truthy(t40812) ? t40812 : Value(0.0); }));
{ Finally fin_40813([&] {
(void)(rests_22183->v = Value(0.0));
});
{
(void)f2456(q2_23863, f3_22200, dz_22192, PX_22215, PY_22216, world_22181, land3_22197, line10_22276, airy2_22278, tone3_22280, L5_22237, c2_22179, SOFT11_22240, herd_22408, time_22194, here3_22207, dust2_22409, veh_22452, turn8_22196, white2_22231, blinkOn_22410, folk4_22404, looks_22403, RG_22193, v_22189, s2_22202, frost_22270, LEAFS2_22265, stroll2_22405, st6_22182, carX_22210, yh_22212, H0_22209, keep4_22291, big4_22284, sunX_22221, view10_22217, along4_22411, inTunnel_22297, box11_22180, right3_22214, vel_22188, k_22199, bot_22213, X0_22315, X1_22316, pale2_22275, here__22235, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, across4_22363, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, lives_22400, animal_22406, headlamp_22454, near14_22331, clearOf_22338, kit__22287, WX_22238, note2_22285, rests_22183, gone__22195, snowy7_22269, mo_22186, need3_22245, LIT6_22322, facing_22224, w_22184);
}
}
return undefined;
}
// slab4 85972
Value f2524(Value X0__24293, Value X1__24294, double h0_24295, Value h1_24296, Value col_24297, double al_24298, Box* PX_22215, double TZ2_24234, Box* smear_22281, Box* k_22199, Box* PY_22216, Box* c2_22179, Box* carX_22210, Box* s2_22202, Box* f3_22200, Box* dz_22192, Value world_22181, Box* yh_22212, Box* H0_22209) { Globals& G = *now_; 
double x02_24299 = ({ Value t41995 = f2590(X0__24293, Value(TZ2_24234), carX_22210, s2_22202, f3_22200, dz_22192); (num(t41995) - ((num(smear_22281->v) * num(k_22199->v)) * 0.35)); }); Value x12_24300 = ({ Value t41996 = f2590(X1__24294, Value(TZ2_24234), carX_22210, s2_22202, f3_22200, dz_22192); add(t41996, Value(((num(smear_22281->v) * num(k_22199->v)) * 0.35))); }); double y_24301 = f2591(f2522(Value((num(add(X0__24293, X1__24294)) / 2.0)), world_22181), Value(TZ2_24234), yh_22212, H0_22209, f3_22200, dz_22192);
(void)({ Value t42001 = c2_22179->v; ({ const Value t42000 = ({ const Value t41997[] = {col_24297, Value(({ double t41999 = (al_24298 * ({ Value t41998 = f2590(X1__24294, Value(TZ2_24234), carX_22210, s2_22202, f3_22200, dz_22192); (num(t41998) - num(f2590(X0__24293, Value(TZ2_24234), carX_22210, s2_22202, f3_22200, dz_22192))); })); (t41999 / Jpow(Jmax(0.01, (num(x12_24300) - x02_24299)), 1.0)); }))}; call(G.css2_2578, undefined, t41997, uint32_t(2)); }); set(t42001, NM(27), t42000, SITE(26567)); t42000; }); });
(void)({ const Value t42002 = c2_22179->v; ({ const Value t42003[] = {Value(x02_24299), Value((y_24301 - (num(h1_24296) * num(k_22199->v)))), Value((num(x12_24300) - x02_24299)), Value(((num(h1_24296) - h0_24295) * num(k_22199->v)))}; invoke(t42002, NM(46), SITE(26568), t42003, uint32_t(4)); }); });
return undefined;
}
// function 85504
Value w2685(const Call& c) { (void)c;   Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X0_22315 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double dX_22314 = num(c.fn->held_()[2]); const Value A3_22320 = c.fn->held_()[3]; Box* seaNow_22305 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value world_22181 = c.fn->held_()[5]; Box* PX_22215 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* PY_22216 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value P15_22318 = c.fn->held_()[8]; const Value V5_22319 = c.fn->held_()[9]; Box* carX_22210 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* s2_22202 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* f3_22200 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* dz_22192 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* yh_22212 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* H0_22209 = reinterpret_cast<Box*>(c.fn->held_()[15].b);  Value i_25174 = c[0]; Value k2_25175 = c[1]; 
return ({ const Value t43682 = c2_22179->v; const Value t43683 = element(t43682, (truthy(k2_25175) ? TX(257) : TX(258))); ({ Arr* t43684 = array(1); spread(t43684, f2683(i_25174, X0_22315, dX_22314, A3_22320, seaNow_22305, world_22181, PX_22215, PY_22216, P15_22318, V5_22319, carX_22210, s2_22202, f3_22200, dz_22192, yh_22212, H0_22209)); const Value t43684r = call(t43683, t43682, t43684->a, uint32_t(t43684->n)); keep(t43684); t43684r; }); });
}
// lay6 86851
Value f2712(Value q2_25331, Value dir_25295, double up6_25313, double lean6_25314, Value x_25302, double y_25303) { 
(void)({ const Value t43864 = q2_25331; ({ const Value t43865[] = {dir_25295, Value(up6_25313), Value(lean6_25314), Value(1.0), x_25302, Value(y_25303)}; invoke(t43864, NM(1536), SITE(27739), t43865, uint32_t(6)); }); });
(void)({ const bool t43866 = true; set(q2_25331, NM(1263), Value(t43866), SITE(27740)); t43866; });
return undefined;
}
// rough 90252
Value f2786(Value a2_25718, Value i_25719, Value o_25694) { Globals& G = *now_; 
return add(a2_25718, Value((0.016 * (num(({ const Value t44767[] = {get(o_25694, NM(516), SITE(28418)), add(Value(20.0), i_25719)}; call(G.hash_268, undefined, t44767, uint32_t(2)); })) - 0.5))));
}
// relief 90361
Value f2795(Value K2_25781, Value n3_25782, Value z_25783, Value i0_25784, Value N8_25785, Value x02_25786, Value SP_25787, Value Y_25788) { Globals& G = *now_; 
const Value t44848 = K2_25781; needObject(t44848); Value c2_25789 = get(t44848, NM(186), SITE(28463)); Value css12_25790 = get(t44848, NM(479), SITE(28464)); Value mixc18_25791 = get(t44848, NM(480), SITE(28465)); Value L5_25792 = get(t44848, NM(207), SITE(28466)); Value sd_25793 = get(get(K2_25781, NM(515), SITE(28467)), NM(516), SITE(28468)); Value g_25794 = ({ const Value t44849[] = {K2_25781}; call(G.dusk2_2878, undefined, t44849, uint32_t(1)); }); Value air_25795 = ({ const Value t44850 = K2_25781; ({ const Value t44851[] = {z_25783}; invoke(t44850, NM(519), SITE(28469), t44851, uint32_t(1)); }); }); double hard_25796 = ({ double t44855 = ({ double t44853 = ({ double t44852 = (0.3 + (0.7 * num(get(L5_25792, NM(501), SITE(28470))))); (t44852 * (0.35 + (0.65 * num(get(L5_25792, NM(502), SITE(28471)))))); }); double t44854 = (0.75 * num(g_25794)); Jmax(Jmax(t44853, t44854), (0.5 * num(get(L5_25792, NM(502), SITE(28472))))); }); (t44855 * (1.0 - (0.55 * num(air_25795)))); }); Value Rw_25797 = element(get(get(K2_25781, NM(104), SITE(28473)), NM(871), SITE(28474)), n3_25782); Value feet4_25798 = construct(global(NM(653), SITE(28475)), nullptr, uint32_t(0)); Value dark5_25801 = ({ const Value t44856[] = {({ const Value t44857[] = {get(L5_25792, NM(104), SITE(28476)), get(L5_25792, NM(13), SITE(28477)), Value(0.4)}; call(mixc18_25791, undefined, t44857, uint32_t(3)); }), get(L5_25792, NM(506), SITE(28478)), Value((num(air_25795) * 0.6))}; call(mixc18_25791, undefined, t44856, uint32_t(3)); }); Value S44_25802 = Value(array()); Value G23_25803 = Value(array());
if ((hard_25796 < 0.05)) {
return undefined;
}
if (less(g_25794, Value(0.02), 1)) {
{
(void)({ const Value t44858 = c2_25789; invoke(t44858, NM(119), SITE(28479), nullptr, uint32_t(0)); });
{ double i_25810 = (num(N8_25785) - 1.0);
for (; (i_25810 >= 0.0); (i_25810 = (i_25810 - 1.0))) {
(void)({ const Value t44860 = c2_25789; ({ const Value t44861[] = {add(x02_25786, Value((i_25810 * num(SP_25787)))), Value(({ Value t44862 = element(Y_25788, i_25810); Jmax(num(t44862), num(f2797(Value(i_25810), i0_25784, feet4_25798, Rw_25797, K2_25781, n3_25782, z_25783))); }))}; invoke(t44860, NM(276), SITE(28480), t44861, uint32_t(2)); }); });
} }
{ double i_25811 = 0.0;
for (; less(Value(i_25811), N8_25785, 0); (i_25811 = (i_25811 + 1.0))) {
(void)({ const Value t44864 = c2_25789; ({ const Value t44865[] = {add(x02_25786, Value((i_25811 * num(SP_25787)))), element(Y_25788, i_25811)}; invoke(t44864, NM(276), SITE(28481), t44865, uint32_t(2)); }); });
} }
(void)({ const Value t44866 = c2_25789; invoke(t44866, NM(277), SITE(28482), nullptr, uint32_t(0)); });
(void)({ const Value t44869 = ({ const Value t44867[] = {listed({Value(246.0), Value(128.0), Value(86.0)}), Value(({ double t44868 = (0.42 * num(g_25794)); (t44868 * (1.0 - (0.4 * num(air_25795)))); }))}; call(css12_25790, undefined, t44867, uint32_t(2)); }); set(c2_25789, NM(27), t44869, SITE(28483)); t44869; });
(void)({ const Value t44870 = c2_25789; invoke(t44870, NM(204), SITE(28484), nullptr, uint32_t(0)); });
}
}
{ double i_25812 = 2.0;
for (; ({ double t44872 = i_25812; (t44872 < (num(N8_25785) - 2.0)); }); (i_25812 = (i_25812 + 1.0))) {
{
if ((({ Value t44873 = f2797(Value(i_25812), i0_25784, feet4_25798, Rw_25797, K2_25781, n3_25782, z_25783); (num(t44873) - num(element(Y_25788, i_25812))); }) < 7.0)) {
continue;
}
if ((((({ Value t44874 = element(Y_25788, i_25812); less(t44874, element(Y_25788, (i_25812 - 1.0)), 0); }) && ({ Value t44875 = element(Y_25788, i_25812); less(t44875, element(Y_25788, (i_25812 + 1.0)), 2); })) && ({ Value t44876 = element(Y_25788, i_25812); less(t44876, Value((num(element(Y_25788, (i_25812 - 2.0))) - 0.5)), 0); })) && ({ Value t44877 = element(Y_25788, i_25812); less(t44877, Value((num(element(Y_25788, (i_25812 + 2.0))) - 0.5)), 0); }))) {
(void)({ const Value t44878 = S44_25802; ({ const Value t44879[] = {Value(i_25812)}; invoke(t44878, NM(2), SITE(28485), t44879, uint32_t(1)); }); });
} else {
if (({ Value t44882 = ({ const Value t44880[] = {sd_25793, add(Value(1740.0), n3_25782), add(i0_25784, Value(i_25812))}; call(G.hash_268, undefined, t44880, uint32_t(3)); }); less(t44882, Value((0.25 + (0.5 * num(({ const Value t44881[] = {sd_25793, add(Value(1754.0), n3_25782), Value((num(add(i0_25784, Value(i_25812))) / 11.0))}; call(G.noise_269, undefined, t44881, uint32_t(3)); }))))), 0); })) {
(void)({ const Value t44883 = G23_25803; ({ const Value t44884[] = {Value(i_25812)}; invoke(t44883, NM(2), SITE(28486), t44884, uint32_t(1)); }); });
}
}
}
} }
(void)({ const Value t44885[] = {Value((-num(({ const Value t44886[] = {K2_25781}; call(G.sunSide_1027, undefined, t44886, uint32_t(1)); })))), Value(function(w2798, "", 2, {c2_25789, S44_25802, x02_25786, SP_25787, Y_25788, i0_25784, sd_25793, n3_25782, N8_25785, css12_25790, dark5_25801, Value(hard_25796), G23_25803, feet4_25798, Rw_25797, K2_25781, z_25783}, 2))}; call(G.halves_1028, undefined, t44885, uint32_t(2)); });
(void)({ const Value t44887 = c2_25789; invoke(t44887, NM(119), SITE(28487), nullptr, uint32_t(0)); });
for (Walk t44888(G23_25803); t44888.next();) { Value i_25834 = t44888.now();
{
Value j_25835 = add(i0_25784, i_25834); Value h4_25836 = ({ const Value t44889[] = {sd_25793, add(Value(1753.0), n3_25782), j_25835}; call(G.hash_268, undefined, t44889, uint32_t(3)); }); Value foot8_25837 = f2797(i_25834, i0_25784, feet4_25798, Rw_25797, K2_25781, n3_25782, z_25783);
if (less(h4_25836, Value(0.5), 1)) {
continue;
}
double x_25838 = (num(add(x02_25786, Value((num(i_25834) * num(SP_25787))))) - 3.0); Value y_25839 = ({ Value t44891 = element(Y_25788, i_25834); add(t44891, Value(({ double t44890 = (num(foot8_25837) - num(element(Y_25788, i_25834))); (t44890 * (0.24 + (0.4 * num(h4_25836)))); }))); }); double l_25840 = (5.0 + (12.0 * num(h4_25836)));
(void)({ const Value t44892 = c2_25789; ({ const Value t44893[] = {Value(x_25838), y_25839}; invoke(t44892, NM(326), SITE(28488), t44893, uint32_t(2)); }); });
(void)({ const Value t44894 = c2_25789; ({ const Value t44895[] = {Value((x_25838 + l_25840)), add(y_25839, Value((l_25840 * 0.3)))}; invoke(t44894, NM(276), SITE(28489), t44895, uint32_t(2)); }); });
(void)({ const Value t44896 = c2_25789; ({ const Value t44897[] = {Value((x_25838 + (l_25840 * 0.7))), add(y_25839, Value((l_25840 * 0.5)))}; invoke(t44896, NM(276), SITE(28490), t44897, uint32_t(2)); }); });
(void)({ const Value t44898 = c2_25789; invoke(t44898, NM(277), SITE(28491), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t44903 = ({ const Value t44899[] = {({ const Value t44900[] = {get(L5_25792, NM(506), SITE(28492)), ({ const Value t44901 = L5_25792; ({ const Value t44902[] = {listed({Value(226.0), Value(186.0), Value(146.0)})}; invoke(t44901, NM(193), SITE(28493), t44902, uint32_t(1)); }); }), Value((0.6 * (1.0 - num(air_25795))))}; call(mixc18_25791, undefined, t44900, uint32_t(3)); }), Value((0.24 * hard_25796))}; call(css12_25790, undefined, t44899, uint32_t(2)); }); set(c2_25789, NM(27), t44903, SITE(28494)); t44903; });
(void)({ const Value t44904 = c2_25789; invoke(t44904, NM(204), SITE(28495), nullptr, uint32_t(0)); });
return undefined;
}
// X 91632
Value w2837(const Call& c) { (void)c;   const Value P15_26035 = c.fn->held_()[0];  Value q2_26073 = c[0]; 
return ({ const Value t45580 = P15_26035; ({ const Value t45581[] = {q2_26073}; invoke(t45580, NM(481), SITE(28885), t45581, uint32_t(1)); }); });
}
// function 92574
Value w2910(const Call& c) { Globals& G = *now_; (void)c;   const Value i_26564 = c.fn->held_()[0]; const Value L5_26560 = c.fn->held_()[1]; const Value d_26561 = c.fn->held_()[2];  Value K4_26592 = c[0]; Value P16_26593 = c[1]; 
{ double e_26594 = 0.0;
for (; (e_26594 < 5.0); (e_26594 = (e_26594 + 1.0))) {
{
Value lamp8_26595 = ({ const Value t46563[] = {K4_26592, Value(double(i32(num(add(i_26564, Value(e_26594)))) & i32(15.0))), Value(12.0)}; call(G.hue2_2936, undefined, t46563, uint32_t(3)); }); double a2_26596 = (3.0 + (e_26594 * 4.0)); double h4_26597 = ({ double t46565 = (2.6 + (1.1 * std::sin(({ double t46564 = (num(get(K4_26592, NM(507), SITE(29468))) * 0.9); (t46564 + (e_26594 * 1.3)); })))); (t46565 * (0.6 + (0.4 * Jmod(e_26594, 2.0)))); }); double g_26598 = 5.0; Value w_26599 = Value(array());
{ double q2_26600 = 0.0;
for (; (q2_26600 <= g_26598); (q2_26600 = (q2_26600 + 1.0))) {
{
double u_26601 = (((q2_26600 / g_26598) * 2.0) - 1.0);
(void)({ const Value t46567 = w_26599; ({ const Value t46568[] = {listed({Value((a2_26596 + (u_26601 * 0.7))), Value((0.9 + (h4_26597 * (1.0 - (u_26601 * u_26601)))))})}; invoke(t46567, NM(2), SITE(29469), t46568, uint32_t(1)); }); });
}
} }
(void)({ const Value t46569 = P16_26593; ({ const Value t46570[] = {listed({w_26599, ({ const Value t46571 = w_26599; ({ const Value t46572[] = {Value(function(w2911, "", 1, {Value(a2_26596)}, 2))}; invoke(t46571, NM(16), SITE(29470), t46572, uint32_t(1)); }); })}), ({ const Value t46573 = K4_26592; ({ const Value t46574[] = {({ const Value t46575 = K4_26592; ({ const Value t46576[] = {({ const Value t46577 = K4_26592; ({ const Value t46578[] = {get(L5_26560, NM(104), SITE(29471)), listed({Value(230.0), Value(240.0), Value(246.0)}), Value((0.35 + (0.5 * num(get(L5_26560, NM(502), SITE(29472))))))}; invoke(t46577, NM(480), SITE(29473), t46578, uint32_t(3)); }); }), ({ const Value t46579 = K4_26592; ({ const Value t46580[] = {lamp8_26595, G.WHITE3_1030, Value(0.16)}; invoke(t46579, NM(480), SITE(29474), t46580, uint32_t(3)); }); }), Value((0.86 * num(d_26561)))}; invoke(t46575, NM(480), SITE(29475), t46576, uint32_t(3)); }); }), Value((0.34 + (0.12 * num(d_26561))))}; invoke(t46573, NM(479), SITE(29476), t46574, uint32_t(2)); }); }), Value(Jmax(1.6, (0.3 * num(get(P16_26593, NM(302), SITE(29477))))))}; invoke(t46569, NM(210), SITE(29478), t46570, uint32_t(3)); }); });
if (less(d_26561, Value(0.02), 1)) {
(void)({ const Value t46581 = P16_26593; ({ const Value t46582[] = {Value(a2_26596), Value(1.2), Value(3.4), lamp8_26595, Value(0.3)}; invoke(t46581, NM(498), SITE(29479), t46582, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// function 97185
Value w2958(const Call& c) { (void)c;     Value a2_26956 = c[0]; Value b_26957 = c[1]; 
return Value(({ Value t47384 = lengthOf(b_26957, SITE(29910)); (num(t47384) - num(lengthOf(a2_26956, SITE(29911)))); }));
}
// rondavel 98071
Value w2988(const Call& c) { Globals& G = *now_; (void)c;     Value K2_27119 = c[0]; Value P15_27120 = c[1]; Value mat5_27121 = c[2]; Value s2_27122 = c[3]; Value t47690 = c[4]; if (t47690.undef()) t47690 = Value(object()); const Value t47691 = t47690; needObject(t47691); Value t47692 = get(t47691, NM(7), SITE(30158)); if (t47692.undef()) t47692 = Value(0.0); Value x_27123 = t47692; Value t47693 = get(t47691, NM(61), SITE(30159)); if (t47693.undef()) t47693 = Value(2.3); Value r4_27124 = t47693; Value t47694 = get(t47691, NM(140), SITE(30160)); if (t47694.undef()) t47694 = Value(1.9); Value h4_27125 = t47694; Value t47695 = get(t47691, NM(568), SITE(30161)); if (t47695.undef()) t47695 = ({ Value t47697 = G.CLAY3_3113; element(t47697, double(i32((num(({ const Value t47696[] = {s2_27122, Value(1.0)}; call(G.hash_268, undefined, t47696, uint32_t(2)); })) * 5.0)) | i32(0.0))); }); Value wall6_27126 = t47695; Value t47698 = get(t47691, NM(1667), SITE(30162)); if (t47698.undef()) t47698 = listed({Value(176.0), Value(146.0), Value(96.0)}); Value thatch_27127 = t47698; Value t47699 = get(t47691, NM(66), SITE(30163)); if (t47699.undef()) t47699 = Value(0.0); Value lit8_27128 = t47699; 
Value H7_27130 = add(h4_27125, Value((num(r4_27124) * (0.95 + (0.2 * num(f2989(2.0, s2_27122))))))); double e_27131 = (num(r4_27124) * 1.24); double y_27132 = (num(h4_27125) - 0.16); Value rim4_27133 = Value(array()); Value sun_27134 = ({ const Value t47700 = get(get(K2_27119, NM(207), SITE(30164)), NM(1668), SITE(30165)); truthy(t47700) ? t47700 : Value(1.0); }); Value band7_27135 = f2989(3.0, s2_27122);
(void)({ const Value t47701 = P15_27120; ({ const Value t47702[] = {listed({listed({Value((num(x_27123) - num(r4_27124))), Value(0.0)}), listed({Value((num(x_27123) - num(r4_27124))), h4_27125}), listed({add(x_27123, r4_27124), h4_27125}), listed({add(x_27123, r4_27124), Value(0.0)})}), ({ const Value t47703[] = {wall6_27126}; call(mat5_27121, undefined, t47703, uint32_t(1)); })}; invoke(t47701, NM(487), SITE(30166), t47702, uint32_t(2)); }); });
(void)({ const Value t47704 = P15_27120; ({ const Value t47705[] = {listed({listed({add(x_27123, Value((num(r4_27124) * 0.3))), Value(0.0)}), listed({add(x_27123, Value((num(r4_27124) * 0.3))), h4_27125}), listed({add(x_27123, r4_27124), h4_27125}), listed({add(x_27123, r4_27124), Value(0.0)})}), ({ const Value t47706 = K2_27119; ({ const Value t47707[] = {G.BLACK10_3111, Value(0.13)}; invoke(t47706, NM(479), SITE(30167), t47707, uint32_t(2)); }); }), Value(false)}; invoke(t47704, NM(487), SITE(30168), t47705, uint32_t(3)); }); });
if (truthy(({ const Value t47708[] = {P15_27120}; call(G.all2_3116, undefined, t47708, uint32_t(1)); }))) {
{
if (less(band7_27135, Value(0.3), 0)) {
{
(void)({ const Value t47709 = P15_27120; ({ const Value t47710[] = {Value((num(x_27123) - num(r4_27124))), Value(0.0), Value((num(r4_27124) * 2.0)), Value(0.5), ({ const Value t47711[] = {listed({Value(112.0), Value(72.0), Value(58.0)})}; call(mat5_27121, undefined, t47711, uint32_t(1)); }), Value(false)}; invoke(t47709, NM(488), SITE(30169), t47710, uint32_t(6)); }); });
}
} else {
if (less(band7_27135, Value(0.52), 0)) {
{
Value l_27137 = Value(array());
{ double i_27138 = 0.0;
for (; (i_27138 <= 10.0); (i_27138 = (i_27138 + 1.0))) {
(void)({ const Value t47713 = l_27137; ({ const Value t47714[] = {listed({Value(({ double t47716 = (num(x_27123) - num(r4_27124)); (t47716 + (({ double t47715 = (num(r4_27124) * 2.0); (t47715 * i_27138); }) / 10.0)); })), Value((truthy(double(i32(i_27138) & i32(1.0))) ? 0.95 : 0.55))})}; invoke(t47713, NM(2), SITE(30170), t47714, uint32_t(1)); }); });
} }
(void)({ const Value t47717 = P15_27120; ({ const Value t47718[] = {listed({l_27137}), ({ const Value t47719[] = {listed({Value(236.0), Value(226.0), Value(204.0)})}; call(mat5_27121, undefined, t47719, uint32_t(1)); }), Value(1.4)}; invoke(t47717, NM(210), SITE(30171), t47718, uint32_t(3)); }); });
(void)({ const Value t47720 = P15_27120; ({ const Value t47721[] = {Value((num(x_27123) - num(r4_27124))), Value(0.0), Value((num(r4_27124) * 2.0)), Value(0.4), ({ const Value t47722[] = {listed({Value(84.0), Value(62.0), Value(56.0)})}; call(mat5_27121, undefined, t47722, uint32_t(1)); }), Value(false)}; invoke(t47720, NM(488), SITE(30172), t47721, uint32_t(6)); }); });
}
} else {
if (less(band7_27135, Value(0.66), 0)) {
(void)({ const Value t47723 = P15_27120; ({ const Value t47724[] = {Value((num(x_27123) - num(r4_27124))), Value((num(h4_27125) * 0.55)), Value((num(r4_27124) * 2.0)), Value((num(h4_27125) * 0.45)), ({ const Value t47725[] = {listed({Value(232.0), Value(224.0), Value(206.0)})}; call(mat5_27121, undefined, t47725, uint32_t(1)); }), Value(false)}; invoke(t47723, NM(488), SITE(30173), t47724, uint32_t(6)); }); });
}
}
}
}
}
(void)({ const Value t47726[] = {K2_27119, P15_27120, Value((num(x_27123) - 0.42)), Value(0.0), Value(0.84), Value(Jmin(1.7, (num(h4_27125) - 0.14))), ({ const Value t47727[] = {listed({Value(68.0), Value(50.0), Value(42.0)})}; call(mat5_27121, undefined, t47727, uint32_t(1)); }), add(s2_27122, Value(4.0)), lit8_27128, ({ const Value t47728[] = {P15_27120}; call(G.all2_3116, undefined, t47728, uint32_t(1)); })}; call(G.window2_3107, undefined, t47726, uint32_t(10)); });
if (truthy(({ const Value t47729[] = {P15_27120}; call(G.all2_3116, undefined, t47729, uint32_t(1)); }))) {
(void)({ const Value t47730[] = {K2_27119, P15_27120, add(x_27123, Value((num(r4_27124) * 0.5))), Value(0.95), Value(0.36), Value(0.4), ({ const Value t47731[] = {listed({Value(52.0), Value(44.0), Value(42.0)})}; call(mat5_27121, undefined, t47731, uint32_t(1)); }), add(s2_27122, Value(4.0)), lit8_27128}; call(G.window2_3107, undefined, t47730, uint32_t(9)); });
}
{ double i_27139 = 0.0;
for (; (i_27139 <= 12.0); (i_27139 = (i_27139 + 1.0))) {
(void)({ const Value t47733 = rim4_27133; ({ const Value t47734[] = {listed({Value(({ Value t47735 = add(x_27123, Value(e_27131)); (num(t47735) - (((2.0 * e_27131) * i_27139) / 12.0)); })), Value(({ double t47737 = (y_27132 - (truthy(double(i32(i_27139) & i32(1.0))) ? 0.16 : 0.0)); (t47737 - (0.1 * num(({ const Value t47736[] = {s2_27122, Value((20.0 + i_27139))}; call(G.hash_268, undefined, t47736, uint32_t(2)); })))); }))})}; invoke(t47733, NM(2), SITE(30174), t47734, uint32_t(1)); }); });
} }
(void)({ const Value t47738 = P15_27120; ({ const Value t47739[] = {({ Arr* t47740 = array(7); t47740->push(listed({Value((num(x_27123) - e_27131)), Value(y_27132)})); t47740->push(listed({Value((num(x_27123) - (e_27131 * 0.52))), Value((y_27132 + ((num(H7_27130) - num(h4_27125)) * 0.52)))})); t47740->push(listed({Value((num(x_27123) - 0.16)), H7_27130})); t47740->push(listed({x_27123, add(H7_27130, Value(0.26))})); t47740->push(listed({add(x_27123, Value(0.16)), H7_27130})); t47740->push(listed({add(x_27123, Value((e_27131 * 0.52))), Value((y_27132 + ((num(H7_27130) - num(h4_27125)) * 0.52)))})); spread(t47740, rim4_27133); Value{t47740}; }), ({ const Value t47741[] = {thatch_27127}; call(mat5_27121, undefined, t47741, uint32_t(1)); })}; invoke(t47738, NM(487), SITE(30175), t47739, uint32_t(2)); }); });
(void)({ const Value t47742 = P15_27120; ({ const Value t47743[] = {listed({listed({add(x_27123, Value((0.1 * num(sun_27134)))), H7_27130}), listed({add(x_27123, Value(0.16)), H7_27130}), listed({add(x_27123, Value((e_27131 * 0.52))), Value((y_27132 + ((num(H7_27130) - num(h4_27125)) * 0.52)))}), listed({add(x_27123, Value(e_27131)), Value(y_27132)}), listed({add(x_27123, Value((e_27131 * 0.3))), Value((y_27132 - 0.1))})}), ({ const Value t47744 = K2_27119; ({ const Value t47745[] = {G.BLACK10_3111, Value(0.16)}; invoke(t47744, NM(479), SITE(30176), t47745, uint32_t(2)); }); }), Value(false)}; invoke(t47742, NM(487), SITE(30177), t47743, uint32_t(3)); }); });
if (truthy(({ const Value t47746[] = {P15_27120}; call(G.all2_3116, undefined, t47746, uint32_t(1)); }))) {
(void)({ const Value t47747 = P15_27120; ({ const Value t47748[] = {({ const Value t47749 = listed({Value((-0.7)), Value((-0.35)), Value(0.02), Value(0.4), Value(0.74)}); ({ const Value t47750[] = {Value(function(w2990, "", 1, {x_27123, H7_27130, Value(e_27131), Value(y_27132), h4_27125}, 2))}; invoke(t47749, NM(16), SITE(30178), t47750, uint32_t(1)); }); }), ({ const Value t47751 = K2_27119; ({ const Value t47752[] = {G.BLACK10_3111, Value(0.16)}; invoke(t47751, NM(479), SITE(30179), t47752, uint32_t(2)); }); }), Value(0.7)}; invoke(t47747, NM(210), SITE(30180), t47748, uint32_t(3)); }); });
}
return undefined;
}
// function 101709
Value w3132(const Call& c) { (void)c;   const Value tall2_28220 = c.fn->held_()[0];  Value q2_28242 = c[0]; 
return Value(({ Value t50115 = element(q2_28242, 2.0); less(t50115, Value((num(element(tall2_28220, 0.0)) * 0.5)), 1); }));
}
// mat5 103782
Value f3181(Value q2_28693, Value css12_28689, Value mixc18_28688, Value tone3_28687, Value z_28671, Value L5_28686) { 
return ({ const Value t51054[] = {({ const Value t51055[] = {({ const Value t51056[] = {z_28671, ({ const Value t51057 = L5_28686; ({ const Value t51058[] = {q2_28693}; invoke(t51057, NM(193), SITE(32143), t51058, uint32_t(1)); }); })}; call(tone3_28687, undefined, t51056, uint32_t(2)); }), get(L5_28686, NM(104), SITE(32144)), Value((0.14 + (0.3 * (1.0 - num(get(L5_28686, NM(502), SITE(32145)))))))}; call(mixc18_28688, undefined, t51055, uint32_t(3)); })}; call(css12_28689, undefined, t51054, uint32_t(1)); });
}
Value w3181(const Call& c) { (void)c; const Value css12_28689 = c.fn->held_()[0]; const Value mixc18_28688 = c.fn->held_()[1]; const Value tone3_28687 = c.fn->held_()[2]; const Value z_28671 = c.fn->held_()[3]; const Value L5_28686 = c.fn->held_()[4]; return Value(f3181(c[0], css12_28689, mixc18_28688, tone3_28687, z_28671, L5_28686)); }
// vinerows 105590
Value f3241(Value K2_29213, Value z_29214, Value i0_29215, Value N8_29216, Value x02_29217, Value dx_29218, Value SP_29219, Value Y_29220) { Globals& G = *now_; 
const Value t52160 = K2_29213; needObject(t52160); Value c2_29221 = get(t52160, NM(186), SITE(32740)); Value css12_29222 = get(t52160, NM(479), SITE(32741)); Value mixc18_29223 = get(t52160, NM(480), SITE(32742)); Value L5_29224 = get(t52160, NM(207), SITE(32743)); Value tone3_29225 = get(t52160, NM(372), SITE(32744)); Value world_29226 = get(t52160, NM(515), SITE(32745)); Value PX_29227 = get(t52160, NM(523), SITE(32746)); Value sd_29228 = get(world_29226, NM(516), SITE(32747)); Value D11_29229 = element(made(SHAPE(535), {Value(100.0), Value(52.0), Value(25.0), Value(13.0)}), z_29214); double doy_29230 = Jmod(num(({ Value t52161 = get(world_29226, NM(576), SITE(32748)); add(t52161, Value((num(get(get(K2_29213, NM(268), SITE(32749)), NM(174), SITE(32750))) / 24.0))); })), 365.0); double gold2_29231 = ({ Value t52164 = ({ const Value t52162[] = {Value(doy_29230), Value(95.0), Value(125.0)}; call(G.ease_267, undefined, t52162, uint32_t(3)); }); (num(t52164) * (1.0 - num(({ const Value t52163[] = {Value(doy_29230), Value(150.0), Value(175.0)}; call(G.ease_267, undefined, t52163, uint32_t(3)); })))); }); double bare__29232 = ({ Value t52167 = ({ const Value t52165[] = {Value(doy_29230), Value(150.0), Value(180.0)}; call(G.ease_267, undefined, t52165, uint32_t(3)); }); (num(t52167) * (1.0 - num(({ const Value t52166[] = {Value(doy_29230), Value(240.0), Value(270.0)}; call(G.ease_267, undefined, t52166, uint32_t(3)); })))); }); Value leaf4_29233 = ({ const Value t52168[] = {({ const Value t52169[] = {listed({Value(97.0), Value(117.0), Value(70.0)}), listed({Value(196.0), Value(132.0), Value(56.0)}), Value(gold2_29231)}; call(mixc18_29223, undefined, t52169, uint32_t(3)); }), listed({Value(122.0), Value(100.0), Value(78.0)}), Value(bare__29232)}; call(mixc18_29223, undefined, t52168, uint32_t(3)); }); double field5_29234 = 170.0;
if (!truthy(D11_29229)) {
return undefined;
}
{ double j_29235 = (std::floor(((num(i0_29215) * num(dx_29218)) / field5_29234)) - 1.0);
for (; ({ double t52171 = j_29235; (t52171 <= std::ceil(((num(add(i0_29215, N8_29216)) * num(dx_29218)) / field5_29234))); }); (j_29235 = (j_29235 + 1.0))) {
{
if (less(({ const Value t52172[] = {sd_29228, add(Value(2530.0), z_29214), Value(j_29235)}; call(G.hash_268, undefined, t52172, uint32_t(3)); }), Value(0.74), 1)) {
continue;
}
double X0_29236 = ((j_29235 * field5_29234) + 8.0); double X1_29237 = ((X0_29236 + field5_29234) - 20.0); double G23_29238 = (less(z_29214, Value(200.0), 1) ? 5.4 : (less(z_29214, Value(100.0), 1) ? 3.4 : 2.6));
if (less(({ const Value t52173 = world_29226; ({ const Value t52174[] = {Value(((X0_29236 + X1_29237) / 2.0)), Value(function(w3242, "", 1, {}, 2))}; invoke(t52173, NM(267), SITE(32751), t52174, uint32_t(2)); }); }), Value(0.6), 0)) {
continue;
}
double lean6_29239 = ((num(({ const Value t52175[] = {sd_29228, Value(2531.0), Value(j_29235)}; call(G.hash_268, undefined, t52175, uint32_t(3)); })) - 0.5) * 1.1); Value rows6_29240 = Value(array());
{ double X_29246 = X0_29236;
for (; (X_29246 < X1_29237); (void)(X_29246 = (X_29246 + G23_29238))) {
{
if (!truthy(({ const Value t52177 = K2_29213; ({ const Value t52178[] = {Value(X_29246), Value(24.0)}; invoke(t52177, NM(530), SITE(32752), t52178, uint32_t(2)); }); }))) {
continue;
}
double u_29247 = ((X_29246 / num(dx_29218)) - num(i0_29215));
if (((u_29247 < 0.0) || (u_29247 > (num(N8_29216) - 2.0)))) {
continue;
}
Value y_29248 = ({ const Value t52179[] = {element(Y_29220, double(i32(u_29247) | i32(0.0))), element(Y_29220, (double(i32(u_29247) | i32(0.0)) + 1.0)), Value(Jmod(u_29247, 1.0))}; call(G.mix3_265, undefined, t52179, uint32_t(3)); }); Value x_29249 = ({ const Value t52180[] = {Value(X_29246), z_29214}; call(PX_29227, undefined, t52180, uint32_t(2)); }); double Xb_29250 = ({ double t52181 = X_29246; (t52181 + ((lean6_29239 * num(D11_29229)) * 1.0)); }); Value zb_29251 = add(z_29214, D11_29229); Value yb_29252 = ({ const Value t52182 = K2_29213; ({ const Value t52183[] = {({ const Value t52184 = get(K2_29213, NM(104), SITE(32753)); ({ const Value t52185[] = {Value(Xb_29250), zb_29251}; invoke(t52184, NM(81), SITE(32754), t52185, uint32_t(2)); }); }), zb_29251}; invoke(t52182, NM(524), SITE(32755), t52183, uint32_t(2)); }); }); Value xb_29253 = ({ const Value t52186[] = {Value(Xb_29250), zb_29251}; call(PX_29227, undefined, t52186, uint32_t(2)); });
(void)({ const Value t52187 = rows6_29240; ({ const Value t52188[] = {listed({x_29249, y_29248, xb_29253, Value(Jmin(num(yb_29252), (num(y_29248) - 1.0)))})}; invoke(t52187, NM(2), SITE(32756), t52188, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(rows6_29240, SITE(32757)))) {
continue;
}
double m3_29241 = ({ Value t52189 = get(K2_29213, NM(116), SITE(32758)); (num(t52189) / num(add(z_29214, get(K2_29213, NM(517), SITE(32759))))); }); double w_29242 = Jmax(1.0, (0.95 * m3_29241)); double w2_29243 = Jmax(0.5, (0.5 * m3_29241));
if ((bare__29232 > 0.02)) {
(void)({ double t52193 = ({ double t52191 = (m3_29241 * num(add(z_29214, get(K2_29213, NM(517), SITE(32760))))); (t52191 / num(({ Value t52190 = add(z_29214, D11_29229); add(t52190, get(K2_29213, NM(517), SITE(32761))); }))); }); f3244(c2_29221, rows6_29240, m3_29241, t52193, ({ const Value t52192[] = {f3243(listed({Value(112.0), Value(90.0), Value(70.0)}), mixc18_29223, tone3_29225, z_29214, L5_29224), Value((0.9 * bare__29232))}; call(css12_29222, undefined, t52192, uint32_t(2)); })); });
}
if ((bare__29232 > 0.98)) {
continue;
}
(void)({ const Value t52194 = c2_29221; invoke(t52194, NM(119), SITE(32762), nullptr, uint32_t(0)); });
for (Walk t52195(rows6_29240); t52195.next();) { const Value t52196 = listOf(t52195.now()); Value x_29255 = element(t52196, 0.0); Value y_29256 = element(t52196, 1.0); Value xb_29257 = element(t52196, 2.0); Value yb_29258 = element(t52196, 3.0);
{
double h4_29259 = (1.35 * m3_29241);
(void)({ const Value t52197 = c2_29221; ({ const Value t52198[] = {Value((num(x_29255) - (w_29242 / 2.0))), y_29256}; invoke(t52197, NM(326), SITE(32763), t52198, uint32_t(2)); }); });
(void)({ const Value t52199 = c2_29221; ({ const Value t52200[] = {Value((num(x_29255) - (w_29242 / 2.0))), Value((num(y_29256) - (h4_29259 * 0.8)))}; invoke(t52199, NM(276), SITE(32764), t52200, uint32_t(2)); }); });
(void)({ const Value t52201 = c2_29221; ({ const Value t52202[] = {Value((num(xb_29257) - (w2_29243 / 2.0))), Value((num(yb_29258) - (h4_29259 * 0.5)))}; invoke(t52201, NM(276), SITE(32765), t52202, uint32_t(2)); }); });
(void)({ const Value t52203 = c2_29221; ({ const Value t52204[] = {add(xb_29257, Value((w2_29243 / 2.0))), Value((num(yb_29258) - (h4_29259 * 0.5)))}; invoke(t52203, NM(276), SITE(32766), t52204, uint32_t(2)); }); });
(void)({ const Value t52205 = c2_29221; ({ const Value t52206[] = {add(x_29255, Value((w_29242 / 2.0))), Value((num(y_29256) - h4_29259))}; invoke(t52205, NM(276), SITE(32767), t52206, uint32_t(2)); }); });
(void)({ const Value t52207 = c2_29221; ({ const Value t52208[] = {add(x_29255, Value((w_29242 / 2.0))), y_29256}; invoke(t52207, NM(276), SITE(32768), t52208, uint32_t(2)); }); });
(void)({ const Value t52209 = c2_29221; invoke(t52209, NM(277), SITE(32769), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t52217 = ({ const Value t52210[] = {({ const Value t52211[] = {({ const Value t52212[] = {z_29214, ({ const Value t52213 = L5_29224; ({ const Value t52214[] = {leaf4_29233}; invoke(t52213, NM(193), SITE(32770), t52214, uint32_t(1)); }); })}; call(tone3_29225, undefined, t52212, uint32_t(2)); }), get(L5_29224, NM(104), SITE(32771)), Value(({ double t52216 = (0.1 + (0.34 * (1.0 - num(get(L5_29224, NM(502), SITE(32772)))))); (t52216 + (0.1 * num(({ const Value t52215[] = {sd_29228, Value(2532.0), Value(j_29235)}; call(G.hash_268, undefined, t52215, uint32_t(3)); })))); }))}; call(mixc18_29223, undefined, t52211, uint32_t(3)); }), Value((0.92 * (1.0 - bare__29232)))}; call(css12_29222, undefined, t52210, uint32_t(2)); }); set(c2_29221, NM(27), t52217, SITE(32773)); t52217; });
(void)({ const Value t52218 = c2_29221; invoke(t52218, NM(204), SITE(32774), nullptr, uint32_t(0)); });
if (less(z_29214, Value(100.0), 0)) {
{
(void)({ const Value t52220 = ({ const Value t52219[] = {get(K2_29213, NM(49), SITE(32775)), Value((0.16 * (1.0 - bare__29232)))}; call(css12_29222, undefined, t52219, uint32_t(2)); }); set(c2_29221, NM(289), t52220, SITE(32776)); t52220; });
(void)({ const double t52221 = 0.6; set(c2_29221, NM(290), Value(t52221), SITE(32777)); t52221; });
(void)({ const Value t52222 = c2_29221; invoke(t52222, NM(291), SITE(32778), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// run9 111620
Value f3319(double G23_29988, bool kind3_29989, Value draw5_29990, Value s2_29976, Value PX_29972, double z_29980, Value box11_29971, double m3_29981, Value right3_29970, Value world_29969, Value K2_29968, Value c2_29979, Value ink2_29983, Value clearOf_29978, Value around2_29977, Value wide4_29985, Value PY_29973, Value mat5_29982) { Globals& G = *now_; 
double a2_29991 = (std::floor(((num(s2_29976) - ((({ Value t53713 = ({ const Value t53712[] = {s2_29976, Value(z_29980)}; call(PX_29972, undefined, t53712, uint32_t(2)); }); (num(t53713) - num(get(box11_29971, NM(7), SITE(33661)))); }) + 60.0) / m3_29981)) / G23_29988)) - 1.0); double b_29992 = std::ceil((num(add(s2_29976, Value((((num(right3_29970) - num(({ const Value t53714[] = {s2_29976, Value(z_29980)}; call(PX_29972, undefined, t53714, uint32_t(2)); }))) + 40.0) / m3_29981)))) / G23_29988));
{ Box* i_29993 = box(Value(a2_29991));
for (bool t53715 = false;; t53715 = true) { if (t53715) { i_29993 = box(i_29993->v); (i_29993->v = Value((num(i_29993->v) + 1.0)));
 } if (!less(i_29993->v, Value(b_29992), 2)) break;
{
double X_29994 = (num(i_29993->v) * G23_29988); Value r4_29995 = Value(function(w3320, "r4", 1, {world_29969, Value(reinterpret_cast<uint64_t>(i_29993), 0)}, 2)); Value t_29996 = ({ const Value t53716[] = {K2_29968, Value(X_29994), Value((X_29994 + G23_29988))}; call(G.homeAt_996, undefined, t53716, uint32_t(3)); });
(void)({ const double t53717 = 0.9; set(c2_29979, NM(290), Value(t53717), SITE(33662)); t53717; });
(void)({ const Value t53718 = ink2_29983; set(c2_29979, NM(289), t53718, SITE(33663)); t53718; });
if (truthy(({ const bool t53722 = (((!truthy(t_29996) || !(f3318((X_29994 + (G23_29988 / 2.0)), world_29969) == kind3_29989)) || less(f3320(Value(0.0), world_29969, i_29993), Value(0.93), 1)) || !truthy(({ const Value t53719[] = {Value((X_29994 + (G23_29988 / 2.0))), Value(26.0)}; call(clearOf_29978, undefined, t53719, uint32_t(2)); }))); t53722 ? Value(t53722) : ({ const Value t53720 = around2_29977; ({ const Value t53721[] = {Value(function(w3321, "", 1, {Value(X_29994), Value(G23_29988), wide4_29985}, 2))}; invoke(t53720, NM(73), SITE(33664), t53721, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ const Value t53723[] = {K2_29968, ({ const Value t53724[] = {K2_29968, ({ const Value t53725[] = {Value(X_29994), Value(z_29980)}; call(PX_29972, undefined, t53725, uint32_t(2)); }), add(({ const Value t53726[] = {({ const Value t53727 = world_29969; ({ const Value t53728[] = {Value((X_29994 + (G23_29988 / 2.0)))}; invoke(t53727, NM(42), SITE(33665), t53728, uint32_t(1)); }); }), Value(z_29980)}; call(PY_29973, undefined, t53726, uint32_t(2)); }), Value(2.0)), Value(m3_29981), ink2_29983}; call(G.pen5_3198, undefined, t53724, uint32_t(5)); }), r4_29995, mat5_29982, i_29993->v, Value(G23_29988), Value(X_29994)}; call(draw5_29990, undefined, t53723, uint32_t(7)); });
}
} }
return undefined;
}
// r4 111623
Value f3320(Value n3_29997, Value world_29969, Box* i_29993) { Globals& G = *now_; 
return ({ const Value t53729[] = {get(world_29969, NM(516), SITE(33666)), add(Value(2300.0), n3_29997), i_29993->v}; call(G.hash_268, undefined, t53729, uint32_t(3)); });
}
Value w3320(const Call& c) { (void)c; const Value world_29969 = c.fn->held_()[0]; Box* i_29993 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f3320(c[0], world_29969, i_29993)); }
// done2 112134
Value f3346(Box* l_30217, Value c2_30198, Value PX_30202, double z1_30210, Value PY_30203, Value K2_30197, double z0_30211, Value css12_30199, Value mixc18_30200, Value L5_30201, Value sky3_30216) { Globals& G = *now_; 
if (less(lengthOf(l_30217->v, SITE(33898)), Value(2.0), 0)) {
{
(void)(l_30217->v = Value(array()));
return undefined;
}
}
(void)({ const Value t54179 = c2_30198; invoke(t54179, NM(119), SITE(33899), nullptr, uint32_t(0)); });
(void)({ const Value t54180 = l_30217->v; ({ const Value t54181[] = {Value(function(w3347, "", 2, {c2_30198, PX_30202, Value(z1_30210), PY_30203, K2_30197}, 2))}; invoke(t54180, NM(21), SITE(33900), t54181, uint32_t(1)); }); });
for (Walk t54182(({ const Value t54184 = ({ const Value t54183 = l_30217->v; invoke(t54183, NM(74), SITE(33901), nullptr, uint32_t(0)); }); invoke(t54184, NM(59), SITE(33902), nullptr, uint32_t(0)); })); t54182.next();) { Value X_30223 = t54182.now();
(void)({ const Value t54185 = c2_30198; ({ const Value t54186[] = {({ const Value t54187[] = {X_30223, Value(z0_30211)}; call(PX_30202, undefined, t54187, uint32_t(2)); }), add(({ const Value t54188[] = {({ const Value t54189[] = {K2_30197, X_30223}; call(G.levOf_3537, undefined, t54189, uint32_t(2)); }), Value(z0_30211)}; call(PY_30203, undefined, t54188, uint32_t(2)); }), Value(1.0))}; invoke(t54185, NM(276), SITE(33903), t54186, uint32_t(2)); }); });
}
(void)({ const Value t54190 = c2_30198; invoke(t54190, NM(277), SITE(33904), nullptr, uint32_t(0)); });
Value g_30220 = ({ const Value t54191 = c2_30198; ({ const Value t54192[] = {Value(0.0), ({ const Value t54193[] = {({ const Value t54194[] = {K2_30197, element(l_30217->v, 0.0)}; call(G.levOf_3537, undefined, t54194, uint32_t(2)); }), Value(z1_30210)}; call(PY_30203, undefined, t54193, uint32_t(2)); }), Value(0.0), ({ const Value t54195[] = {({ const Value t54196[] = {K2_30197, element(l_30217->v, 0.0)}; call(G.levOf_3537, undefined, t54196, uint32_t(2)); }), Value(z0_30211)}; call(PY_30203, undefined, t54195, uint32_t(2)); })}; invoke(t54191, NM(301), SITE(33905), t54192, uint32_t(4)); }); });
(void)({ const Value t54197 = g_30220; ({ const Value t54198[] = {Value(0.0), ({ const Value t54199[] = {({ const Value t54200[] = {({ const Value t54201[] = {({ const Value t54202 = L5_30201; ({ const Value t54203[] = {listed({Value(48.0), Value(104.0), Value(104.0)})}; invoke(t54202, NM(193), SITE(33906), t54203, uint32_t(1)); }); }), sky3_30216, Value(0.24)}; call(mixc18_30200, undefined, t54201, uint32_t(3)); }), get(L5_30201, NM(104), SITE(33907)), Value(0.25)}; call(mixc18_30200, undefined, t54200, uint32_t(3)); })}; call(css12_30199, undefined, t54199, uint32_t(1)); })}; invoke(t54197, NM(45), SITE(33908), t54198, uint32_t(2)); }); });
(void)({ const Value t54204 = g_30220; ({ const Value t54205[] = {Value(0.3), ({ const Value t54206[] = {({ const Value t54207[] = {({ const Value t54208 = L5_30201; ({ const Value t54209[] = {listed({Value(72.0), Value(178.0), Value(182.0)})}; invoke(t54208, NM(193), SITE(33909), t54209, uint32_t(1)); }); }), sky3_30216, Value(0.16)}; call(mixc18_30200, undefined, t54207, uint32_t(3)); })}; call(css12_30199, undefined, t54206, uint32_t(1)); })}; invoke(t54204, NM(45), SITE(33910), t54205, uint32_t(2)); }); });
(void)({ const Value t54210 = g_30220; ({ const Value t54211[] = {Value(1.0), ({ const Value t54212[] = {({ const Value t54213[] = {({ const Value t54214 = L5_30201; ({ const Value t54215[] = {listed({Value(164.0), Value(218.0), Value(200.0)})}; invoke(t54214, NM(193), SITE(33911), t54215, uint32_t(1)); }); }), sky3_30216, Value(0.12)}; call(mixc18_30200, undefined, t54213, uint32_t(3)); })}; call(css12_30199, undefined, t54212, uint32_t(1)); })}; invoke(t54210, NM(45), SITE(33912), t54211, uint32_t(2)); }); });
(void)({ const Value t54216 = g_30220; set(c2_30198, NM(27), t54216, SITE(33913)); t54216; });
(void)({ const Value t54217 = c2_30198; invoke(t54217, NM(204), SITE(33914), nullptr, uint32_t(0)); });
(void)(l_30217->v = Value(array()));
return undefined;
}
// over16 112277
Value f3356(Value K2_30330, Value n3_30331, Value z_30332, Value i0_30333, Value N8_30334, Value x02_30335, Value dx_30336, Value SP_30337, Value Y_30338) { Globals& G = *now_; 
(void)({ const Value t54383 = G.view6_3494; ({ const Value t54384[] = {K2_30330, n3_30331, z_30332, i0_30333, N8_30334, x02_30335, dx_30336, SP_30337, Y_30338}; invoke(t54383, NM(159), SITE(34008), t54384, uint32_t(9)); }); });
Value A3_30339 = ({ Value t54385 = get(K2_30330, NM(619), SITE(34009)); element(t54385, get(K2_30330, NM(620), SITE(34010))); }); Value B14_30340 = ({ Value t54386 = get(K2_30330, NM(619), SITE(34011)); element(t54386, get(K2_30330, NM(622), SITE(34012))); });
if (truthy(({ const bool t54387 = (equal(z_30332, Value(95.0)) || equal(z_30332, Value(68.0))); !t54387 ? Value(t54387) : f3357(TX(2254), A3_30339, B14_30340); }))) {
(void)f3142(K2_30330, z_30332, i0_30333, N8_30334, x02_30335, dx_30336, SP_30337, Y_30338, listed({listed({Value(238.0), Value(236.0), Value(228.0)}), listed({Value(244.0), Value(242.0), Value(234.0)}), listed({Value(206.0), Value(204.0), Value(194.0)})}));
}
if (truthy(({ const Value t54388 = element(G.WET2_3539, z_30332); !truthy(t54388) ? t54388 : f3357(TX(2250), A3_30339, B14_30340); }))) {
(void)f3341(K2_30330, n3_30331, z_30332, i0_30333, N8_30334, dx_30336);
}
if (truthy(({ const bool t54389 = equal(z_30332, Value(68.0)); !t54389 ? Value(t54389) : f3357(TX(2251), A3_30339, B14_30340); }))) {
(void)f3344(K2_30330);
}
if (truthy(({ const Value t54390 = element(G.CANE_3540, z_30332); !truthy(t54390) ? t54390 : f3357(TX(2252), A3_30339, B14_30340); }))) {
(void)f3348(K2_30330, n3_30331, z_30332, i0_30333, N8_30334, x02_30335, dx_30336, SP_30337, Y_30338);
}
if (truthy(({ const bool t54391 = ((equal(z_30332, Value(68.0)) || equal(z_30332, Value(150.0))) || equal(z_30332, Value(260.0))); !t54391 ? Value(t54391) : f3357(TX(2253), A3_30339, B14_30340); }))) {
(void)f3354(K2_30330, n3_30331, z_30332, i0_30333, N8_30334, x02_30335, dx_30336, SP_30337, Y_30338);
}
if (truthy(({ const bool t54392 = (((equal(z_30332, Value(1800.0)) || equal(z_30332, Value(900.0))) || equal(z_30332, Value(480.0))) || equal(z_30332, Value(260.0))); !t54392 ? Value(t54392) : f3357(TX(1994), A3_30339, B14_30340); }))) {
(void)({ const Value t54393[] = {K2_30330, z_30332, i0_30333, N8_30334, x02_30335, dx_30336, SP_30337, Y_30338}; call(G.skyline3_7761, undefined, t54393, uint32_t(8)); });
}
return undefined;
}
Value w3356(const Call& c) { (void)c;  return Value(f3356(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// function 114272
Value w3387(const Call& c) { (void)c;     Value __30634 = c[0]; Value e_30635 = c[1]; 
return listed({listed({Value((6.0 + (num(e_30635) * 4.0))), Value(0.3)}), listed({Value((6.0 + (num(e_30635) * 4.0))), Value(5.1)})});
}
// put 117015
Value w3426(const Call& c) { (void)c;   const Value U2_30887 = c.fn->held_()[0]; const double X_30889 = num(c.fn->held_()[1]); const double z_30890 = num(c.fn->held_()[2]);  Value k_30913 = c[0]; Value x_30914 = c[1]; Value dz_30915 = c[2]; Value w_30916 = c[3]; Value h4_30917 = c[4]; Value t55942 = c[5]; if (t55942.undef()) t55942 = Value(0.0); Value sd_30918 = t55942; 
return ({ const Value t55943 = U2_30887; ({ const Value t55944[] = {add(TX(2299), k_30913), add(Value(X_30889), x_30914), add(Value(z_30890), dz_30915), w_30916, h4_30917, sd_30918, Value(function(w3427, "", 1, {k_30913, w_30916, h4_30917, sd_30918}, 2))}; invoke(t55943, NM(1152), SITE(34889), t55944, uint32_t(7)); }); });
}
// function 118814
Value w3632(const Call& c) { Globals& G = *now_; (void)c;     Value x_32187 = c[0]; Value e_32188 = c[1]; 
return ({ const Value t58987[] = {Value(std::tan(({ Value t58989 = ({ const Value t58988[] = {e_32188, Value(0.0), Value(60.0)}; call(G.clamp4_264, undefined, t58988, uint32_t(3)); }); (num(t58989) * G.RAD9_3751); })))}; call(G.space_3755, undefined, t58987, uint32_t(1)); });
}
// tone 119852
Value w3689(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_32722 = c.fn->held_()[0];  Value v_32726 = c[0]; 
return ({ const Value t60120[] = {K2_32722, ({ const Value t60121[] = {v_32726}; call(G.hexa_3796, undefined, t60121, uint32_t(1)); }), Value(0.82)}; call(G.lit5_3781, undefined, t60120, uint32_t(3)); });
}
// function 120956
Value w3724(const Call& c) { (void)c;     Value R7_33003 = c[0]; 
return Value((truthy(get(R7_33003, NM(462), SITE(37849))) ? 1.0 : 0.0));
}
// function 121773
Value w3765(const Call& c) { (void)c;   const double h4_33271 = num(c.fn->held_()[0]);  Value __33272 = c[0]; Value e_33273 = c[1]; 
return listed({listed({Value((0.8 + (num(e_33273) * 0.12))), Value(((h4_33271 * num(add(e_33273, Value(1.0)))) / 9.0))}), listed({Value((17.4 - (num(e_33273) * 0.12))), Value(((h4_33271 * num(add(e_33273, Value(1.0)))) / 9.0))})});
}
// at19 122694
Value f3780(double a2_33403, double v_33404, Value l1_33388, Value r12_33389, Value l2_33390, Value r22_33391, Value ya_33392, Value yb_33393, Value yc_33394, Value yd_33395) { Globals& G = *now_; 
return listed({({ const Value t61559[] = {({ const Value t61560[] = {l1_33388, r12_33389, Value(a2_33403)}; call(G.mix3_265, undefined, t61560, uint32_t(3)); }), ({ const Value t61561[] = {l2_33390, r22_33391, Value(a2_33403)}; call(G.mix3_265, undefined, t61561, uint32_t(3)); }), Value(v_33404)}; call(G.mix3_265, undefined, t61559, uint32_t(3)); }), ({ const Value t61562[] = {({ const Value t61563[] = {ya_33392, yb_33393, Value(a2_33403)}; call(G.mix3_265, undefined, t61563, uint32_t(3)); }), ({ const Value t61564[] = {yc_33394, yd_33395, Value(a2_33403)}; call(G.mix3_265, undefined, t61564, uint32_t(3)); }), Value(v_33404)}; call(G.mix3_265, undefined, t61562, uint32_t(3)); })});
}
// e 129566
Value f4078(Value y_35726, Value d_35727, Value p_35721, double q2_35724, Value out10_35711) { Globals& G = *now_; 
Value v_35728 = ({ const Value t67219[] = {p_35721, add(Value(q2_35724), d_35727)}; call(G.lay3_4171, undefined, t67219, uint32_t(2)); });
return listed({({ Value t67220 = get(p_35721, NM(7), SITE(41244)); add(t67220, element(v_35728, 0.0)); }), Value((num(y_35726) - num(get(out10_35711, NM(8), SITE(41245))))), ({ Value t67221 = get(p_35721, NM(522), SITE(41246)); add(t67221, element(v_35728, 1.0)); })});
}
Value w4078(const Call& c) { (void)c; const Value p_35721 = c.fn->held_()[0]; const double q2_35724 = num(c.fn->held_()[1]); const Value out10_35711 = c.fn->held_()[2]; return Value(f4078(c[0], c[1], p_35721, q2_35724, out10_35711)); }
// one11 129986
double f4129(Value x_36183, Value y_36184, Value d_36185) { 
return (std::fabs((num(x_36183) - num(y_36184))) / Jmax(num(d_36185), 3.0));
}
// function 130220
Value w4196(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36378 = c.fn->held_()[0];  Value e_36385 = c[0]; 
return ({ const Value t68296[] = {sc_36378, get(e_36385, NM(1204), SITE(42087))}; call(G.R__4233, undefined, t68296, uint32_t(2)); });
}
// function 130580
Value w4251(const Call& c) { (void)c;   Box* s2_36899 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_36915 = c[0]; 
return Value((({ Value t69112 = s2_36899->v; less(t69112, Value((num(get(q2_36915, NM(103), SITE(42646))) - 14.0)), 1); }) && ({ Value t69113 = s2_36899->v; less(t69113, add(get(q2_36915, NM(101), SITE(42647)), Value(14.0)), 0); })));
}
// hang 130778
Value f4287(Value out10_37151, Value all6_37152, Value st6_37153, Value at19_37154, Value tilt2_37155, Value name_37156, double high4_37157, Value r4_37158, double e_37159, double i_37160, Value look7_37161, double half__37162) { if (missing(half__37162)) half__37162 = 1.0; 
Value c2_37163 = ({ const Value t69538 = st6_37153; ({ const Value t69539[] = {name_37156, Value(std::floor((num(({ const Value t69540[] = {Value(e_37159)}; call(r4_37158, undefined, t69540, uint32_t(1)); })) * 4.0))), Value(double(i32(i_37160) & i32(1.0))), look7_37161}; invoke(t69538, NM(500), SITE(42936), t69539, uint32_t(4)); }); });
if (!truthy(c2_37163)) {
return undefined;
}
double S44_37164 = (high4_37157 / num(get(c2_37163, NM(111), SITE(42937)))); double half6_37165 = ((S44_37164 * 0.5) * half__37162); Value A3_37166 = ({ const Value t69541[] = {Value((-half6_37165))}; call(at19_37154, undefined, t69541, uint32_t(1)); }); Value B14_37167 = ({ const Value t69542[] = {Value(half6_37165)}; call(at19_37154, undefined, t69542, uint32_t(1)); }); double y02_37168 = (num(element(({ const Value t69543[] = {Value(0.0)}; call(at19_37154, undefined, t69543, uint32_t(1)); }), 1.0)) - (S44_37164 * 0.03)); double a0_37169 = (y02_37168 - (num(tilt2_37155) * half6_37165)); double b0_37170 = (y02_37168 + (num(tilt2_37155) * half6_37165)); double f3_37171 = (less(({ const Value t69544[] = {Value((e_37159 + 1.0))}; call(r4_37158, undefined, t69544, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value m3_37172 = add(add(get(c2_37163, NM(125), SITE(42938)), Value(2.0)), Value(0.0625)); double u0_37173 = (num(m3_37172) - ((f3_37171 * 0.0615) * half__37162)); Value u1_37174 = add(m3_37172, Value(((f3_37171 * 0.0615) * half__37162))); Value v0_37175 = add(get(c2_37163, NM(296), SITE(42939)), Value(0.124)); Value v1_37176 = add(get(c2_37163, NM(296), SITE(42940)), Value(0.001));
(void)({ const Value t69546 = add(({ const Value t69545 = get(out10_37151, NM(1810), SITE(42941)); truthy(t69545) ? t69545 : Value(0.0); }), Value(1.0)); set(out10_37151, NM(1810), t69546, SITE(42942)); t69546; });
(void)({ const Value t69547 = all6_37152; ({ const Value t69548[] = {listed({get(at19_37154, NM(481), SITE(42943)), listed({element(A3_37166, 0.0), Value(a0_37169), element(A3_37166, 2.0), Value(u0_37173), v0_37175, element(B14_37167, 0.0), Value(b0_37170), element(B14_37167, 2.0), u1_37174, v0_37175, element(B14_37167, 0.0), Value((b0_37170 + S44_37164)), element(B14_37167, 2.0), u1_37174, v1_37176, element(A3_37166, 0.0), Value(a0_37169), element(A3_37166, 2.0), Value(u0_37173), v0_37175, element(B14_37167, 0.0), Value((b0_37170 + S44_37164)), element(B14_37167, 2.0), u1_37174, v1_37176, element(A3_37166, 0.0), Value((a0_37169 + S44_37164)), element(A3_37166, 2.0), Value(u0_37173), v1_37176}), Value(true)})}; invoke(t69547, NM(2), SITE(42944), t69548, uint32_t(1)); }); });
return undefined;
}
// function 137908
Value w4612(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_39717 = c.fn->held_()[0];  Value q2_39729 = c[0]; 
return Value(less(({ const Value t73909[] = {Value((num(get(q2_39729, NM(140), SITE(45654))) - num(h4_39717)))}; call(G.abs10_4509, undefined, t73909, uint32_t(1)); }), Value(0.5), 0));
}
// function 138096
Value w4664(const Call& c) { (void)c;   Box* B14_39777 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return B14_39777->v;
}
// function 138147
Value w4677(const Call& c) { (void)c;   const Value sx_40034 = c.fn->held_()[0]; Box* B14_39777 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* D11_39778 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value nc_39993 = c.fn->held_()[3]; const Value y02_39991 = c.fn->held_()[4]; const Value dy_39992 = c.fn->held_()[5];  Value a2_40053 = c[0]; Value y_40054 = c[1]; Value b_40055 = c[2]; 
return listed({Value((((less(sx_40034, Value(0.0), 1) ? (num(b_40055) - num(B14_39777->v)) : (num(add(B14_39777->v, D11_39778->v)) - num(b_40055))) / num(D11_39778->v)) * num(nc_39993))), Value(((num(y_40054) - num(y02_39991)) / num(dy_39992)))});
}
// function 138201
Value w4688(const Call& c) { (void)c;   Box* B14_39777 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double o_40094 = num(c.fn->held_()[1]);   
return Value((num(B14_39777->v) - o_40094));
}
// function 138317
Value w4711(const Call& c) { (void)c;     Value s2_40213 = c[0]; 
return ({ Value t74583 = get(s2_40213, NM(129), SITE(46209)); add(t74583, get(s2_40213, NM(1084), SITE(46210))); });
}
// at19 138923
double f4785(Value p2_40709, Value X_40699, Value W9_40701) { Globals& G = *now_; 
double e_40710 = (1.0 / 1.24); double v_40711 = (less(p2_40709, Value(0.0), 2) ? (e_40710 * (1.0 - std::sqrt(num(({ const Value t75349[] = {Value(((-num(p2_40709)) / 12.0))}; call(G.clamp13_4553, undefined, t75349, uint32_t(1)); }))))) : (e_40710 + ((1.0 - e_40710) * num(({ const Value t75350[] = {Value(std::sqrt((num(p2_40709) / 1.2)))}; call(G.clamp13_4553, undefined, t75350, uint32_t(1)); })))));
return ({ double t75351 = (num(X_40699) - num(W9_40701)); (t75351 + (v_40711 * num(W9_40701))); });
}
// face7 139869
Value f4857(Value X0_41094, Value X1_41095, double o0_41096, Value o1_41097, double y02_41098, Value y12_41099, Value c2_41100, double k_41101, Value L5_40965, Value out10_40966, Value cache2_40971, Value sc_40964, Value S03_40968) { if (missing(k_41101)) k_41101 = 3.0; 
return ({ const Value t76380 = L5_40965; ({ const Value t76381[] = {f4853(X0_41094, Value(o0_41096), Value(y02_41098), out10_40966, cache2_40971, sc_40964, S03_40968), f4853(X1_41095, o1_41097, Value(y02_41098), out10_40966, cache2_40971, sc_40964, S03_40968), f4853(X1_41095, o1_41097, y12_41099, out10_40966, cache2_40971, sc_40964, S03_40968), f4853(X0_41094, Value(o0_41096), y12_41099, out10_40966, cache2_40971, sc_40964, S03_40968), c2_41100, Value(k_41101)}; invoke(t76380, NM(767), SITE(47440), t76381, uint32_t(6)); }); });
}
// function 144166
Value w5020(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_42197 = c.fn->held_()[0]; const double k_42200 = num(c.fn->held_()[1]);  Value e_42202 = c[0]; Value j_42203 = c[1]; 
return ({ const Value t77820[] = {e_42202, element(get(r4_42197, NM(124), SITE(48375)), j_42203), Value(k_42200)}; call(G.mix3_265, undefined, t77820, uint32_t(3)); });
}
// P15 144177
Value f5027(Value y_42246, Value trim__42232, Value two11_42217, Value body__42231) { 
return (truthy(({ const Value t78043 = trim__42232; !truthy(t78043) ? t78043 : Value(less(y_42246, two11_42217, 1)); })) ? trim__42232 : body__42231);
}
// leaf4 145109
Value f5210(Value z_43261, double x02_43262, double x12_43263, double y02_43264, Value y12_43265, Value r4_43266, Value put7_42604, double tw_42566, double kE_42568, double S44_42556, double sideY_42565, double th2_42567, double TT_42558, Value V5_42603, Value len3_42562) { 
Value q2_43267 = listed({listed({Value(x02_43262), Value(y02_43264), z_43261}), listed({Value(x12_43263), Value(y02_43264), z_43261}), listed({Value(x12_43263), y12_43265, z_43261}), listed({Value(x02_43262), y12_43265, z_43261})});
for (Walk t79806(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t79806.next();) { Value i_43268 = t79806.now();
(void)({ Value t79808 = element(q2_43267, i_43268); Value t79809 = ({ Value t79807 = (truthy(r4_43266) ? Value((-num(element(element(q2_43267, i_43268), 0.0)))) : element(element(q2_43267, i_43268), 0.0)); f5116(t79807, element(element(q2_43267, i_43268), 1.0), r4_43266, tw_42566, kE_42568, S44_42556, sideY_42565, th2_42567, TT_42558); }); double t79810 = (truthy(r4_43266) ? 2.0 : 1.0); f5117(t79808, t79809, Value(0.25), Value(t79810), listed({Value(0.0), Value(0.0), Value((truthy(r4_43266) ? 1.0 : (-1.0)))}), V5_42603, len3_42562); });
}
return undefined;
}
// function 145264
Value w5236(const Call& c) { (void)c;   const Value h5_43489 = c.fn->held_()[0];  Value q2_43491 = c[0]; 
return Value(equal(element(q2_43491, 0.0), h5_43489));
}
// out10 146186
Value f5283(Value l_43694, Value all6_43695, Value span7_43696) { 
return made(SHAPE(782), {l_43694, glue({TX(2761), all6_43695, TX(2762)}), Value(function(w5284, "of", 1, {span7_43696}, 2))});
}
// bone 152111
Value f5361(Value ax2_44356, Value ay2_44357, Value bx4_44358, Value by3_44359, Value l1_44360, Value l2_44361, Value side8_44362) { Globals& G = *now_; 
double dx_44363 = (num(bx4_44358) - num(ax2_44356)); double dy_44364 = (num(by3_44359) - num(ay2_44357)); double d_44365 = ({ double t81447 = dx_44363; Jhypot(t81447, dy_44364); });
double top3_44366 = (num(add(l1_44360, l2_44361)) - 0.003);
if ((d_44365 > top3_44366)) {
{
double f3_44369 = (top3_44366 / d_44365);
(void)(dx_44363 = (dx_44363 * f3_44369));
(void)(dy_44364 = (dy_44364 * f3_44369));
(void)(d_44365 = top3_44366);
}
}
if ((d_44365 < 0.08)) {
{
(void)(d_44365 = 0.08);
(void)(dy_44364 = (-d_44365));
(void)(dx_44363 = 0.0);
}
}
double a2_44367 = ({ double t81451 = ({ double t81450 = ({ double t81448 = (num(l1_44360) * num(l1_44360)); (t81448 - (num(l2_44361) * num(l2_44361))); }); (t81450 + ({ double t81449 = d_44365; (t81449 * d_44365); })); }); (t81451 / (2.0 * d_44365)); }); double h4_44368 = (std::sqrt(Jmax(0.0, ((num(l1_44360) * num(l1_44360)) - (a2_44367 * a2_44367)))) * num(side8_44362));
(void)({ Value t81455 = G.J3_5079; ({ const Value t81454 = add(ax2_44356, Value(({ double t81453 = ({ double t81452 = (dx_44363 * a2_44367); (t81452 - (dy_44364 * h4_44368)); }); (t81453 / d_44365); }))); put(t81455, Value(0.0), t81454); t81454; }); });
(void)({ Value t81459 = G.J3_5079; ({ const Value t81458 = add(ay2_44357, Value(({ double t81457 = ({ double t81456 = (dy_44364 * a2_44367); (t81456 + (dx_44363 * h4_44368)); }); (t81457 / d_44365); }))); put(t81459, Value(1.0), t81458); t81458; }); });
(void)({ Value t81461 = G.J3_5079; ({ const Value t81460 = add(ax2_44356, Value(dx_44363)); put(t81461, Value(2.0), t81460); t81460; }); });
(void)({ Value t81463 = G.J3_5079; ({ const Value t81462 = add(ay2_44357, Value(dy_44364)); put(t81463, Value(3.0), t81462); t81462; }); });
return undefined;
}
Value w5361(const Call& c) { (void)c;  return Value(f5361(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// arm2 152152
Value f5363(Value c2_44381, Value a2_44382, double i_44383, double shx_44384, Value shy_44385, Value tint4_44386) { Globals& G = *now_; 
Value cloth4_44387 = (({ Value t81477 = tint4_44386; equal(t81477, get(get(a2_44382, NM(256), SITE(50628)), NM(49), SITE(50629))); }) ? get(get(a2_44382, NM(256), SITE(50624)), NM(204), SITE(50625)) : get(get(a2_44382, NM(256), SITE(50626)), NM(57), SITE(50627)));
(void)(tint4_44386 = get(get(a2_44382, NM(256), SITE(50630)), NM(49), SITE(50631)));
Value s2_44388 = get(a2_44382, NM(103), SITE(50632)); double r4_44389 = (truthy(i_44383) ? 1.0 : (-1.0)); double h4_44390 = (9.0 + (i_44383 * 2.0)); double side8_44391 = std::fabs(G.Fs_5084); Value dx_44392 = element(s2_44388, h4_44390); Value dy_44393 = element(s2_44388, (h4_44390 + 1.0));
(void)({ double t81478 = (num(shy_44385) - 0.02); Value t81479 = add(Value(shx_44384), dx_44392); Value t81480 = add(Value((num(shy_44385) - 0.02)), dy_44393); double t81481 = G.UA_5053; f5361(Value(shx_44384), Value(t81478), t81479, t81480, Value(t81481), Value(G.FA_5054), Value((-1.0))); });
double wide4_44394 = (less(element(s2_44388, 13.0), Value(1.0), 1) ? (num(element(s2_44388, 13.0)) - 1.0) : 0.0); double close3_44395 = (less(element(s2_44388, 13.0), Value(0.0), 0) ? (-num(element(s2_44388, 13.0))) : 0.0); double o_44396 = (r4_44389 * num(({ const Value t81482[] = {Value(0.16), Value(0.2), Value(side8_44391)}; call(G.mix12_5038, undefined, t81482, uint32_t(3)); }))); double q2_44397 = (r4_44389 * num((truthy(wide4_44394) ? ({ const Value t81483[] = {Value(0.25), Value(0.46), Value(wide4_44394)}; call(G.mix12_5038, undefined, t81483, uint32_t(3)); }) : Value((truthy(close3_44395) ? ((close3_44395 / 2.0) + 0.02) : (less(dy_44393, Value(0.4), 1) ? 0.34 : (less(dy_44393, Value(0.05), 1) ? 0.13 : (less(dx_44392, Value(0.0), 0) ? 0.15 : ((less(dx_44392, Value(0.12), 1) && less(dy_44393, Value((-0.33)), 1)) ? 0.14 : (less(dx_44392, Value(0.3), 1) ? 0.2 : 0.25)))))))))); double e_44398 = (r4_44389 * (truthy(wide4_44394) ? 0.28 : ((less(dx_44392, Value(0.0), 0) && less(dy_44393, Value((-0.5)), 1)) ? 0.42 : ((less(dy_44393, Value(0.05), 1) && less(dy_44393, Value(0.4), 2)) ? 0.4 : (less(dy_44393, Value(0.4), 1) ? 0.33 : 0.28)))));
(void)({ Value t81490 = ({ const Value t81484[] = {Value(shx_44384), Value(o_44396)}; call(G.fx_5085, undefined, t81484, uint32_t(2)); }); Value t81491 = ({ const Value t81485[] = {Value((num(shy_44385) - 0.03))}; call(G.fy_5086, undefined, t81485, uint32_t(1)); }); Value t81492 = ({ const Value t81486[] = {element(G.J3_5079, 0.0), Value(e_44398)}; call(G.fx_5085, undefined, t81486, uint32_t(2)); }); Value t81493 = ({ const Value t81487[] = {element(G.J3_5079, 1.0)}; call(G.fy_5086, undefined, t81487, uint32_t(1)); }); Value t81494 = ({ const Value t81488[] = {element(G.J3_5079, 2.0), Value(q2_44397)}; call(G.fx_5085, undefined, t81488, uint32_t(2)); }); Value t81495 = ({ const Value t81489[] = {element(G.J3_5079, 3.0)}; call(G.fy_5086, undefined, t81489, uint32_t(1)); }); f5362(c2_44381, 0.078, t81490, t81491, t81492, t81493, t81494, t81495, tint4_44386, cloth4_44387); });
if ((i_44383 == 1.0)) {
{
(void)({ const Value t81497 = ({ const Value t81496[] = {element(G.J3_5079, 2.0), Value(q2_44397)}; call(G.fx_5085, undefined, t81496, uint32_t(2)); }); set(a2_44382, NM(1990), t81497, SITE(50633)); t81497; });
(void)({ const Value t81499 = ({ const Value t81498[] = {element(G.J3_5079, 3.0)}; call(G.fy_5086, undefined, t81498, uint32_t(1)); }); set(a2_44382, NM(868), t81499, SITE(50634)); t81499; });
}
} else {
{
(void)({ const Value t81501 = ({ const Value t81500[] = {element(G.J3_5079, 2.0), Value(q2_44397)}; call(G.fx_5085, undefined, t81500, uint32_t(2)); }); set(a2_44382, NM(1249), t81501, SITE(50635)); t81501; });
(void)({ const Value t81503 = ({ const Value t81502[] = {element(G.J3_5079, 3.0)}; call(G.fy_5086, undefined, t81502, uint32_t(1)); }); set(a2_44382, NM(1250), t81503, SITE(50636)); t81503; });
}
}
if (less(G.Fk_5082, Value(14.0), 3)) {
{
(void)({ const Value t81504 = get(get(a2_44382, NM(256), SITE(50637)), NM(284), SITE(50638)); set(c2_44381, NM(27), t81504, SITE(50639)); t81504; });
(void)({ const Value t81505 = tint4_44386; set(c2_44381, NM(289), t81505, SITE(50640)); t81505; });
(void)({ const double t81506 = 0.8; set(c2_44381, NM(290), Value(t81506), SITE(50641)); t81506; });
(void)({ const Value t81507 = c2_44381; invoke(t81507, NM(119), SITE(50642), nullptr, uint32_t(0)); });
(void)({ const Value t81508 = c2_44381; ({ const Value t81509[] = {({ const Value t81510[] = {element(G.J3_5079, 2.0), Value(q2_44397)}; call(G.fx_5085, undefined, t81510, uint32_t(2)); }), ({ const Value t81511[] = {element(G.J3_5079, 3.0)}; call(G.fy_5086, undefined, t81511, uint32_t(1)); }), Value((0.042 * num(G.Fk_5082))), Value(0.0), Value(G.TAU63_5032)}; invoke(t81508, NM(275), SITE(50643), t81509, uint32_t(5)); }); });
(void)({ const Value t81512 = c2_44381; invoke(t81512, NM(204), SITE(50644), nullptr, uint32_t(0)); });
(void)({ const Value t81513 = c2_44381; invoke(t81513, NM(291), SITE(50645), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// path4 165439
Value f5508(Value a2_45417, Value b_45418, Value c2_45395, double n3_45397, Value x_45390, Value l_45398, double r4_45399, double base11_45401, double lo_45402, double span7_45405, double T6_45404, Value L5_45396) { 
double i0_45419 = std::ceil((({ double t83588 = (num(a2_45417) - num(get(c2_45395, NM(103), SITE(52172)))); (t83588 / num(get(c2_45395, NM(85), SITE(52173)))); }) * n3_45397)); double i1_45420 = std::floor((({ double t83589 = (num(b_45418) - num(get(c2_45395, NM(103), SITE(52174)))); (t83589 / num(get(c2_45395, NM(85), SITE(52175)))); }) * n3_45397));
(void)({ const Value t83590 = x_45390; ({ const Value t83591[] = {f5505(a2_45417, l_45398, c2_45395, r4_45399), Value(f5507(a2_45417, base11_45401, lo_45402, span7_45405, T6_45404, c2_45395, n3_45397, L5_45396))}; invoke(t83590, NM(326), SITE(52176), t83591, uint32_t(2)); }); });
{ double i_45421 = i0_45419;
for (; (i_45421 <= i1_45420); (i_45421 = (i_45421 + 1.0))) {
(void)({ const Value t83593 = x_45390; ({ const Value t83594[] = {f5505(({ Value t83596 = get(c2_45395, NM(103), SITE(52177)); add(t83596, Value(({ double t83595 = (i_45421 / n3_45397); (t83595 * num(get(c2_45395, NM(85), SITE(52178)))); }))); }), l_45398, c2_45395, r4_45399), Value(f5507(({ Value t83598 = get(c2_45395, NM(103), SITE(52179)); add(t83598, Value(({ double t83597 = (i_45421 / n3_45397); (t83597 * num(get(c2_45395, NM(85), SITE(52180)))); }))); }), base11_45401, lo_45402, span7_45405, T6_45404, c2_45395, n3_45397, L5_45396))}; invoke(t83593, NM(276), SITE(52181), t83594, uint32_t(2)); }); });
} }
(void)({ const Value t83599 = x_45390; ({ const Value t83600[] = {f5505(b_45418, l_45398, c2_45395, r4_45399), Value(f5507(b_45418, base11_45401, lo_45402, span7_45405, T6_45404, c2_45395, n3_45397, L5_45396))}; invoke(t83599, NM(276), SITE(52182), t83600, uint32_t(2)); }); });
return undefined;
}
// function 165632
Value w5515(const Call& c) { (void)c;   const Value win3_45462 = c.fn->held_()[0];  Value q2_45467 = c[0]; 
return Value((({ Value t83679 = get(q2_45467, NM(91), SITE(52269)); equal(t83679, get(win3_45462, NM(91), SITE(52270))); }) && !truthy(get(q2_45467, NM(1077), SITE(52271)))));
}
// function 171792
Value w5623(const Call& c) { (void)c;   const Value c2_45947 = c.fn->held_()[0];  Value g_45949 = c[0]; 
return Value(({ Value t84668 = get(g_45949, NM(1146), SITE(53300)); !equal(t84668, get(c2_45947, NM(80), SITE(53301))); }));
}
// price 172167
Value w5670(const Call& c) { Globals& G = *now_; (void)c;     Value s2_46065 = c[0]; 
return Value((equal(({ Value t85037; t85037 = ({ const Value t85038 = get(s2_46065, NM(244), SITE(53615)); if (t85038.none()) goto L85036; get(t85038, NM(152), SITE(53616)); }); L85036: t85037; }), TX(3045)) ? (-num(get(({ Value t85035 = G.DOOMED_131; element(t85035, get(get(get(s2_46065, NM(2158), SITE(53611)), NM(2161), SITE(53612)), NM(152), SITE(53613))); }), NM(718), SITE(53614)))) : 0.0));
}
// short 173310
Value w5709(const Call& c) { (void)c;     Value s2_46214 = c[0]; 
return Value(!truthy(({ Value t85318; t85318 = ({ const Value t85319 = get(s2_46214, NM(2212), SITE(53909)); if (t85319.none()) goto L85317; get(t85319, NM(49), SITE(53910)); }); L85317: t85318; })));
}
// roadraces 173364
Value f5713(Value D11_46220) { Globals& G = *now_; 
const Value t85329 = D11_46220; needObject(t85329); Value CARS7_46221 = get(t85329, NM(2106), SITE(53917)); Value RIVALS2_46222 = get(t85329, NM(2110), SITE(53918)); Value stamp3_46223 = get(t85329, NM(1463), SITE(53919)); Value need3_46224 = get(t85329, NM(1328), SITE(53920)); Value note2_46225 = get(t85329, NM(717), SITE(53921)); Value pay3_46226 = get(t85329, NM(1085), SITE(53922)); Value prize2_46227 = get(t85329, NM(2238), SITE(53923)); Value known5_46228 = get(t85329, NM(833), SITE(53924)); Value money2_46229 = get(t85329, NM(2121), SITE(53925)); Value round53_46230 = get(t85329, NM(2122), SITE(53926)); Value worth3_46231 = get(t85329, NM(2124), SITE(53927)); Value simOf2_46232 = get(t85329, NM(2197), SITE(53928)); Value ready7_46233 = get(t85329, NM(2113), SITE(53929)); Value evening3_46234 = get(t85329, NM(2111), SITE(53930)); Value free4_46235 = get(t85329, NM(710), SITE(53931)); Value own9_46236 = get(t85329, NM(459), SITE(53932)); Value cash3_46237 = get(t85329, NM(951), SITE(53933)); Value the2_46238 = get(t85329, NM(2117), SITE(53934)); Value The2_46239 = get(t85329, NM(2118), SITE(53935)); Value cap5_46240 = get(t85329, NM(440), SITE(53936));
Value speedOf_46243 = Value(function(w5716, "speedOf", 1, {D11_46220}, 2));
Value may_46246 = Value(function(w5720, "may", 2, {D11_46220, stamp3_46223, ready7_46233}, 2));
Value wrecks_46247 = Value(function(w5721, "wrecks", 1, {}, 2));
Value terms_46249 = Value(function(w5724, "terms", 2, {round53_46230, speedOf_46243, D11_46220, wrecks_46247, worth3_46231}, 2));

Value day17_46251 = Value(function(w5728, "day17", 1, {stamp3_46223}, 2));


return made(SHAPE(887), {may_46246, terms_46249, speedOf_46243, day17_46251, wrecks_46247, G.SPEED3_5736, Value(G.KEEP9_5747), Value(function(w5732, "week", 1, {stamp3_46223, may_46246, D11_46220, ready7_46233}, 0)), Value(function(w5738, "drop", 1, {free4_46235, need3_46224, stamp3_46223}, 0)), Value(function(w5739, "enter", 2, {free4_46235, own9_46236, need3_46224, may_46246, terms_46249, cash3_46237, evening3_46234, day17_46251, pay3_46226, stamp3_46223, D11_46220, ready7_46233, round53_46230, speedOf_46243, wrecks_46247, worth3_46231, RIVALS2_46222, CARS7_46221}, 0)), Value(function(w5740, "annul", 1, {need3_46224, pay3_46226}, 0)), Value(function(w5741, "hold", 2, {}, 0)), Value(function(w5742, "settle", 2, {need3_46224, own9_46236, CARS7_46221, simOf2_46232, D11_46220, round53_46230, prize2_46227, known5_46228, pay3_46226, stamp3_46223, the2_46238, money2_46229, The2_46239, cap5_46240, note2_46225}, 0)), Value(function(w5747, "home", 1, {note2_46225, money2_46229}, 0)), Value(function(w5748, "card", 1, {may_46246, speedOf_46243, cap5_46240, day17_46251, D11_46220, terms_46249, stamp3_46223, round53_46230, wrecks_46247, worth3_46231, ready7_46233}, 0)), Value(function(w5751, "page", 2, {may_46246, speedOf_46243, D11_46220, terms_46249, day17_46251, wrecks_46247, the2_46238, stamp3_46223, ready7_46233, round53_46230, worth3_46231}, 0)), Value(function(w5759, "grid", 1, {own9_46236, D11_46220}, 0)), Value(function(w5761, "done", 1, {own9_46236, D11_46220, cap5_46240}, 0))});
}
// function 174359
Value w5829(const Call& c) { (void)c;     Value l_46660 = c[0]; 
return element(l_46660, 0.0);
}
// finish 174589
Value f5861(Value s2_46768, Value car3_46769, Value what_46770, Value chance_46771, Value who3_46772) { Globals& G = *now_; 
Value c2_46773 = ({ Value t86941 = G.CARS6_5767; element(t86941, get(car3_46769, NM(532), SITE(55348))); }); Value f3_46774 = element(G.FAULTS_5789, what_46770); Value bad_46775 = ({ const Value t86942[] = {s2_46768, chance_46771}; call(G.hit_5763, undefined, t86942, uint32_t(2)); }); double top3_46776 = (truthy(bad_46775) ? 80.0 : 97.0);
Value t_46777 = TX(2);
Value g_46778 = ({ const Value t86948 = ({ Value t86944; t86944 = ({ const Value t86947 = ({ const Value t86945 = get(car3_46769, NM(2147), SITE(55349)); ({ const Value t86946[] = {Value(function(w5862, "", 1, {what_46770}, 2))}; invoke(t86945, NM(208), SITE(55350), t86946, uint32_t(1)); }); }); if (t86947.none()) goto L86943; get(t86947, NM(127), SITE(55351)); }); L86943: t86944; }); !t86948.none() ? t86948 : Value(1.0); });
if (truthy(({ const Value t86949 = listed({TX(3528), TX(3519), TX(3518)}); ({ const Value t86950[] = {what_46770}; invoke(t86949, NM(443), SITE(55352), t86950, uint32_t(1)); }); }))) {
(void)({ const double t86951 = 0.0; set(car3_46769, NM(328), Value(t86951), SITE(55353)); t86951; });
}

if (truthy(f3_46774)) {
{
(void)({ const Value t86954 = ({ const Value t86952 = get(car3_46769, NM(2147), SITE(55354)); ({ const Value t86953[] = {Value(function(w5865, "", 1, {what_46770}, 2))}; invoke(t86952, NM(70), SITE(55355), t86953, uint32_t(1)); }); }); set(car3_46769, NM(2147), t86954, SITE(55356)); t86954; });
if (equal(what_46770, TX(3025))) {
(void)({ const double t86955 = top3_46776; set(car3_46769, NM(2152), Value(t86955), SITE(55357)); t86955; });
}
if (equal(what_46770, TX(1676))) {
(void)({ const double t86956 = top3_46776; set(car3_46769, NM(2154), Value(t86956), SITE(55358)); t86956; });
}
if (equal(what_46770, TX(3357))) {
(void)({ const double t86958 = Jround(({ Value t86957 = get(car3_46769, NM(2001), SITE(55359)); Jmax(num(t86957), (44.0 + (18.0 * num(g_46778)))); })); set(car3_46769, NM(2001), Value(t86958), SITE(55360)); t86958; });
}
(void)(t_46777 = glue({get(({ const Value t86959[] = {what_46770, get(car3_46769, NM(532), SITE(55361))}; call(G.faultOf_5799, undefined, t86959, uint32_t(2)); }), NM(91), SITE(55362)), TX(3529)}));
}
}
if (equal(what_46770, TX(3528))) {
{
(void)f5863(TX(3028), car3_46769);
(void)({ const double t86961 = Jround(({ Value t86960 = get(car3_46769, NM(2001), SITE(55363)); Jmax(num(t86960), (truthy(bad_46775) ? 66.0 : 80.0)); })); set(car3_46769, NM(2001), Value(t86961), SITE(55364)); t86961; });
if (!equal(get(c2_46773, NM(83), SITE(55365)), TX(1617))) {
(void)({ const double t86962 = Jmax(0.0, Jmin(num(get(car3_46769, NM(1628), SITE(55366))), 550.0)); set(car3_46769, NM(1628), Value(t86962), SITE(55367)); t86962; });
}
(void)(t_46777 = (equal(get(c2_46773, NM(83), SITE(55368)), TX(1617)) ? TX(3530) : TX(3531)));
}
}
if (equal(what_46770, TX(3519))) {
{
(void)f5863(TX(3028), car3_46769);
(void)({ const double t86963 = (truthy(bad_46775) ? 88.0 : 100.0); set(car3_46769, NM(2001), Value(t86963), SITE(55369)); t86963; });
(void)({ const double t86964 = (equal(get(c2_46773, NM(83), SITE(55370)), TX(1617)) ? 9999.0 : 0.0); set(car3_46769, NM(1628), Value(t86964), SITE(55371)); t86964; });
(void)({ const Value t86965 = null; set(car3_46769, NM(845), t86965, SITE(55372)); t86965; });
(void)(t_46777 = (equal(get(c2_46773, NM(83), SITE(55374)), TX(1617)) ? TX(3532) : glue({TX(3533), ({ const Value t86966[] = {get(car3_46769, NM(532), SITE(55373)), TX(3534), TX(3535)}; call(G.by2_5784, undefined, t86966, uint32_t(3)); }), TX(2884)})));
}
}
if (equal(what_46770, TX(3518))) {
{
(void)f5863(TX(3028), car3_46769);
(void)eraseName(car3_46769, NM(288));
(void)({ const Value t86967 = null; set(car3_46769, NM(845), t86967, SITE(55375)); t86967; });
(void)({ const double t86969 = Jround(num(({ const Value t86968[] = {s2_46768, Value(42.0), Value(78.0)}; call(G.between5_5762, undefined, t86968, uint32_t(3)); }))); set(car3_46769, NM(2001), Value(t86969), SITE(55376)); t86969; });
(void)({ const double t86970 = 9999.0; set(car3_46769, NM(1628), Value(t86970), SITE(55377)); t86970; });
if (truthy(({ const Value t86971[] = {s2_46768, Value(0.3)}; call(G.hit_5763, undefined, t86971, uint32_t(2)); }))) {
(void)({ const Value t86972 = get(car3_46769, NM(2147), SITE(55378)); ({ const Value t86973[] = {made(SHAPE(838), {({ const Value t86974[] = {s2_46768, (truthy(({ const Value t86975 = get(get(G.FAULTS_5789, NM(155), SITE(55379)), NM(382), SITE(55380)); ({ const Value t86976[] = {({ const Value t86977[] = {get(car3_46769, NM(532), SITE(55381))}; call(G.engineOf_128, undefined, t86977, uint32_t(1)); })}; invoke(t86975, NM(443), SITE(55382), t86976, uint32_t(1)); }); })) ? listed({TX(3536), TX(3357)}) : listed({TX(3537), TX(3538), TX(1214), TX(3357)}))}; call(G.pick4_5761, undefined, t86974, uint32_t(2)); }), Value(false)})}; invoke(t86972, NM(2), SITE(55383), t86973, uint32_t(1)); }); });
}
if (truthy(({ const Value t86978[] = {car3_46769, TX(3357)}; call(G.has8_5838, undefined, t86978, uint32_t(2)); }))) {
(void)({ const double t86979 = Jmin(num(get(car3_46769, NM(2001), SITE(55384))), 40.0); set(car3_46769, NM(2001), Value(t86979), SITE(55385)); t86979; });
}
(void)(t_46777 = TX(3539));
}
}
if (equal(what_46770, TX(178))) {
{
(void)f5863(TX(178), car3_46769);
(void)({ const double t86980 = top3_46776; set(car3_46769, NM(2008), Value(t86980), SITE(55386)); t86980; });
(void)(t_46777 = TX(3540));
}
}
if (equal(what_46770, TX(3007))) {
{
(void)f5863(TX(3183), car3_46769);
(void)({ const double t86981 = top3_46776; set(car3_46769, NM(2152), Value(t86981), SITE(55387)); t86981; });
(void)(t_46777 = TX(3541));
}
}
if (equal(what_46770, TX(2876))) {
{
(void)f5863(TX(3029), car3_46769);
(void)({ const double t86982 = top3_46776; set(car3_46769, NM(2154), Value(t86982), SITE(55388)); t86982; });
(void)(t_46777 = TX(3542));
}
}
if (equal(what_46770, TX(120))) {
{
(void)({ const double t86985 = ({ Value t86984 = get(car3_46769, NM(6), SITE(55389)); Jmax(num(t86984), (truthy(({ const bool t86983 = equal(who3_46772, TX(3159)); t86983 ? Value(t86983) : bad_46775; })) ? 78.0 : 92.0)); }); set(car3_46769, NM(6), Value(t86985), SITE(55390)); t86985; });
(void)({ const Value t86988 = ({ const Value t86986 = get(car3_46769, NM(2147), SITE(55391)); ({ const Value t86987[] = {Value(function(w5866, "", 1, {}, 2))}; invoke(t86986, NM(70), SITE(55392), t86987, uint32_t(1)); }); }); set(car3_46769, NM(2147), t86988, SITE(55393)); t86988; });
(void)(t_46777 = TX(3543));
}
}
if (truthy(({ const Value t86989 = listed({TX(3528), TX(3519), TX(3518)}); ({ const Value t86990[] = {what_46770}; invoke(t86989, NM(443), SITE(55394), t86990, uint32_t(1)); }); }))) {
(void)({ const double t86991 = (equal(who3_46772, TX(3161)) ? 0.8 : ((equal(who3_46772, TX(3155)) && less(get(s2_46768, NM(260), SITE(55395)), Value(70.0), 3)) ? 0.9 : 1.0)); set(car3_46769, NM(2153), Value(t86991), SITE(55396)); t86991; });
}
if (truthy(bad_46775)) {
(void)({ const Value t86992 = get(car3_46769, NM(2147), SITE(55397)); ({ const Value t86993[] = {made(SHAPE(838), {TX(3544), Value(false)})}; invoke(t86992, NM(2), SITE(55398), t86993, uint32_t(1)); }); });
}
(void)({ const Value t86994[] = {s2_46768, who3_46772, get(car3_46769, NM(532), SITE(55399)), get(({ const Value t86995[] = {what_46770, get(car3_46769, NM(532), SITE(55400))}; call(G.jobOf_5800, undefined, t86995, uint32_t(2)); }), NM(91), SITE(55401)), ({ const Value t86996 = element(G.BENCH3_5939, what_46770); truthy(t86996) ? t86996 : listed({TX(3545)}); }), Value((5.0 + (3.0 * num(({ const Value t86997 = listed({TX(3519), TX(3518), TX(178), TX(120)}); ({ const Value t86998[] = {what_46770}; invoke(t86997, NM(443), SITE(55402), t86998, uint32_t(1)); }); }))))), bad_46775}; call(G.show3_5940, undefined, t86994, uint32_t(7)); });
return t_46777;
}
// function 175579
Value w5875(const Call& c) { (void)c;     Value c2_46819 = c[0]; 
return add(TX(3611), c2_46819);
}
// plan5 178221
Value f6096(Value i_47587, Value V5_47588, Value stage2_47589) { Globals& G = *now_; 
Value A3_47590 = element(G.ART2_708, i_47587); double left_47591 = ({ double t89847 = (-num(get(V5_47588, NM(331), SITE(58022)))); (t89847 / num(get(V5_47588, NM(152), SITE(58023)))); }); Value n3_47593 = get(A3_47590, NM(166), SITE(58024)); Value W9_47594 = Value(array()); double cx_47596 = ({ double t89849 = ({ Value t89848 = element(get(stage2_47589, NM(254), SITE(58025)), 0.0); (num(t89848) - num(get(V5_47588, NM(331), SITE(58026)))); }); (t89849 / num(get(V5_47588, NM(152), SITE(58027)))); }); Value S44_47597 = made(SHAPE(1002), {TX(2357)});
(void)f6098(TX(4210), Value(cx_47596), 0.0, TX(2606), ({ Obj* t89850 = object(2); t89850->put(NM(111), listed({Value(0.98), Value(1.6)})); copyInto(t89850, S44_47597); Value{t89850}; }), W9_47594);
(void)f6098(TX(1093), Value((cx_47596 + 0.05)), 1.6, TX(4210), ({ Obj* t89851 = object(2); t89851->put(NM(111), listed({Value(0.29), Value(0.34)})); copyInto(t89851, S44_47597); Value{t89851}; }), W9_47594);
(void)f6098(TX(4211), Value((cx_47596 + 0.385)), 1.6, TX(4210), ({ Obj* t89852 = object(2); t89852->put(NM(111), listed({Value(0.29), Value(0.095)})); copyInto(t89852, S44_47597); Value{t89852}; }), W9_47594);
(void)f6098(TX(4092), Value((cx_47596 + 0.69)), 1.6, TX(4210), ({ Obj* t89853 = object(2); t89853->put(NM(111), listed({Value(0.27), Value(0.17)})); copyInto(t89853, S44_47597); Value{t89853}; }), W9_47594);
(void)f6098(TX(509), Value((cx_47596 + 1.1)), 0.0, TX(2606), made(SHAPE(287), {listed({Value(0.98), Value(1.2)})}), W9_47594);
double wl_47598 = ({ double t89855 = ({ Value t89854 = element(get(stage2_47589, NM(568), SITE(58028)), 0.0); (num(t89854) - num(get(V5_47588, NM(331), SITE(58029)))); }); (t89855 / num(get(V5_47588, NM(152), SITE(58030)))); }); double wr_47599 = ({ double t89858 = ({ Value t89857 = ({ Value t89856 = element(get(stage2_47589, NM(568), SITE(58031)), 0.0); add(t89856, element(get(stage2_47589, NM(568), SITE(58032)), 2.0)); }); (num(t89857) - num(get(V5_47588, NM(331), SITE(58033)))); }); (t89858 / num(get(V5_47588, NM(152), SITE(58034)))); }); double wx_47600 = (cx_47596 + 1.12); double room9_47601 = Jmax(0.42, Jmin(1.5, ((wl_47598 - 0.12) - wx_47600)));
(void)f6098(TX(4096), Value(wx_47600), 1.92, TX(1535), made(SHAPE(287), {listed({Value(room9_47601), Value(0.92)})}), W9_47594);
(void)f6098(TX(4212), Value(wx_47600), 1.87, TX(1535), made(SHAPE(287), {listed({Value(room9_47601), Value(0.05)})}), W9_47594);
(void)f6098(TX(1370), Value(((wx_47600 + (room9_47601 * 0.5)) - 0.18)), 1.92, TX(4212), made(SHAPE(287), {listed({Value(0.36), Value(0.32)})}), W9_47594);
(void)({ double t89865 = ({ double t89861 = ({ double t89860 = ({ Value t89859 = get(V5_47588, NM(456), SITE(58035)); (num(t89859) - num(element(get(stage2_47589, NM(568), SITE(58036)), 1.0))); }); (t89860 - num(element(get(stage2_47589, NM(568), SITE(58037)), 3.0))); }); (t89861 / num(get(V5_47588, NM(152), SITE(58038)))); }); f6098(TX(396), Value(wl_47598), t89865, TX(1535), ({ Obj* t89862 = object(2); t89862->put(NM(111), listed({Value(({ Value t89863 = element(get(stage2_47589, NM(568), SITE(58039)), 2.0); (num(t89863) / num(get(V5_47588, NM(152), SITE(58040)))); })), Value(({ Value t89864 = element(get(stage2_47589, NM(568), SITE(58041)), 3.0); (num(t89864) / num(get(V5_47588, NM(152), SITE(58042)))); }))})); copyInto(t89862, S44_47597); Value{t89862}; }), W9_47594); });
(void)({ double t89866 = Jmax((wr_47599 + 0.1), num(add(n3_47593, Value(0.28)))); f6098(TX(4213), Value(t89866), 2.3, TX(1535), made(SHAPE(287), {listed({Value(0.62), Value(0.42)})}), W9_47594); });
(void)({ double t89867 = (Jmax((wr_47599 + 0.1), num(add(n3_47593, Value(0.28)))) + 0.1); f6098(TX(4214), Value(t89867), 1.86, TX(1535), made(SHAPE(287), {listed({Value(0.3), Value(0.32)})}), W9_47594); });
(void)({ Value t89868 = add(n3_47593, Value(0.3)); f6098(TX(4215), t89868, 0.0, TX(2606), made(SHAPE(287), {listed({Value(0.34), Value(0.8)})}), W9_47594); });
(void)({ Value t89870 = add(n3_47593, Value(0.7)); f6098(TX(1246), t89870, 0.0, TX(2606), ({ Obj* t89869 = object(3); t89869->put(NM(111), listed({Value(0.62), Value(1.13)})); t89869->put(NM(1502), Value(1.0)); copyInto(t89869, S44_47597); Value{t89869}; }), W9_47594); });
(void)({ Value t89872 = add(n3_47593, Value(1.52)); f6098(TX(630), t89872, 1.64, TX(1535), ({ Obj* t89871 = object(2); t89871->put(NM(111), listed({Value(0.34), Value(0.34)})); copyInto(t89871, S44_47597); Value{t89871}; }), W9_47594); });
(void)({ Value t89874 = add(n3_47593, Value(1.62)); f6098(TX(4216), t89874, 0.0, TX(2606), ({ Obj* t89873 = object(3); t89873->put(NM(111), listed({Value(0.64), Value(1.4)})); t89873->put(NM(1502), Value(1.0)); copyInto(t89873, S44_47597); Value{t89873}; }), W9_47594); });
(void)({ Value t89875 = add(n3_47593, Value(1.98)); f6098(TX(4217), t89875, 1.72, TX(1535), made(SHAPE(287), {listed({Value(0.42), Value(0.3)})}), W9_47594); });
(void)({ Value t89877 = add(n3_47593, Value(2.86)); f6098(TX(4110), t89877, 0.7, TX(1535), ({ Obj* t89876 = object(1); copyInto(t89876, S44_47597); Value{t89876}; }), W9_47594); });
(void)f6098(TX(568), Value((cx_47596 + 1.2)), 1.0, TX(305), made(SHAPE(287), {listed({Value(0.0), Value(0.0)})}), W9_47594);
return made(SHAPE(1003), {({ const Value t89878 = W9_47594; ({ const Value t89879[] = {Value(function(w6099, "", 1, {}, 2))}; invoke(t89878, NM(70), SITE(58043), t89879, uint32_t(1)); }); }), ({ const Value t89880 = global(NM(50), SITE(58044)); ({ const Value t89881[] = {({ const Value t89882 = W9_47594; ({ const Value t89883[] = {Value(function(w6100, "", 1, {}, 2))}; invoke(t89882, NM(16), SITE(58045), t89883, uint32_t(1)); }); })}; invoke(t89880, NM(1388), SITE(58046), t89881, uint32_t(1)); }); }), Value((num(get(A3_47590, NM(394), SITE(58047))) - 0.3)), add(n3_47593, Value(0.3)), Value((num(({ Value t89884 = get(A3_47590, NM(394), SITE(58048)); add(t89884, get(A3_47590, NM(166), SITE(58049))); })) / 2.0)), Value(left_47591), Value((left_47591 + ({ Value t89885 = get(V5_47588, NM(4), SITE(58050)); (num(t89885) / num(get(V5_47588, NM(152), SITE(58051)))); }))), add(n3_47593, Value(2.64)), Value(cx_47596)});
}
Value w6096(const Call& c) { (void)c;  return Value(f6096(c[0], c[1], c[2])); }
// function 179470
Value w6208(const Call& c) { Globals& G = *now_; (void)c;   const Value t_47975 = c.fn->held_()[0]; const Value s2_47974 = c.fn->held_()[1];  Value p3_47985 = c[0]; 
return ({ const Value t90734[] = {p3_47985, t_47975, made(SHAPE(1021), {get(s2_47974, NM(2423), SITE(58526)), get(s2_47974, NM(2423), SITE(58527))})}; call(G.cat2_6131, undefined, t90734, uint32_t(3)); });
}
// function 179816
Value w6231(const Call& c) { (void)c;     Value q3_48084 = c[0]; 
return listed({get(q3_48084, NM(80), SITE(58612)), q3_48084});
}
// at 181815
Value w6362(const Call& c) { Globals& G = *now_; (void)c;   const Value z_48482 = c.fn->held_()[0]; const Value r4_48481 = c.fn->held_()[1]; const Value y_48483 = c.fn->held_()[2]; const Value X_48480 = c.fn->held_()[3];  Value t_48485 = c[0]; 
Value u_48486 = ({ const Value t92322[] = {t_48485, Value(2.8), Value(3.9)}; call(G.S37_6242, undefined, t92322, uint32_t(3)); }); Value M7_48487 = listed({({ const Value t92323 = z_48482; ({ const Value t92324[] = {t_48485}; invoke(t92323, NM(81), SITE(59346), t92324, uint32_t(1)); }); }), ({ const Value t92325 = r4_48481; ({ const Value t92326[] = {t_48485}; invoke(t92325, NM(81), SITE(59347), t92326, uint32_t(1)); }); }), ({ const Value t92327 = y_48483; ({ const Value t92328[] = {t_48485}; invoke(t92327, NM(81), SITE(59348), t92328, uint32_t(1)); }); })});
if (truthy(({ const Value t92329[] = {t_48485, Value(2.7), Value(3.9)}; call(G.on7_6243, undefined, t92329, uint32_t(3)); }))) {
(void)({ Value t92332 = element(M7_48487, 1.0); Value t92333 = ({ const Value t92330[] = {add(X_48480, Value(0.5)), add(X_48480, Value(0.72)), u_48486}; call(G.mix24_6237, undefined, t92330, uint32_t(3)); }); Value t92334 = ({ const Value t92331[] = {Value(0.62), Value(0.9), u_48486}; call(G.mix24_6237, undefined, t92331, uint32_t(3)); }); f6116(t92332, t92333, t92334, made(SHAPE(1013), {Value(1.0)})); });
}
if ((less(t_48485, Value(3.9), 1) && less(t_48485, Value(12.9), 0))) {
(void)({ Value t92335 = element(M7_48487, 1.0); Value t92336 = add(X_48480, Value(0.74)); f6116(t92335, t92336, Value(0.95), made(SHAPE(1013), {Value(1.0)})); });
}
if (less(t_48485, Value(13.0), 1)) {
{
(void)({ const Value t92337 = TX(1568); set(element(M7_48487, 1.0), NM(361), t92337, SITE(59349)); t92337; });
(void)({ const double t92338 = 0.0; set(element(M7_48487, 1.0), NM(174), Value(t92338), SITE(59350)); t92338; });
(void)({ const Value t92339 = TX(1446); set(element(M7_48487, 2.0), NM(361), t92339, SITE(59351)); t92339; });
}
}
return made(SHAPE(1044), {Value(1.0), M7_48487, listed({Value(function(w6363, "", 1, {X_48480}, 2))}), listed({Value(function(w6365, "", 1, {t_48485, X_48480, u_48486}, 2))})});
}
// at 182018
Value w6408(const Call& c) { Globals& G = *now_; (void)c;   const double dead2_48588 = num(c.fn->held_()[0]); const Value X_48587 = c.fn->held_()[1]; const Value G23_48586 = c.fn->held_()[2]; const Value d_48584 = c.fn->held_()[3]; const double x02_48589 = num(c.fn->held_()[4]);  Value t_48593 = c[0]; 
Value run9_48594 = ({ const Value t92645[] = {t_48593, Value(0.6), Value(dead2_48588)}; call(G.on7_6243, undefined, t92645, uint32_t(3)); }); double u_48595 = (truthy(run9_48594) ? 1.0 : 0.0); Value bad_48596 = ({ const Value t92646[] = {t_48593, Value((dead2_48588 - 1.4)), Value(dead2_48588)}; call(G.on7_6243, undefined, t92646, uint32_t(3)); }); double hop2_48597 = Jmax(0.0, (1.0 - (std::fabs((num(t_48593) - dead2_48588)) * 7.0))); Value y_48598 = ({ Value t92647 = listed({listed({Value(0.0), add(X_48587, Value(0.1)), TX(1213)}), listed({Value((dead2_48588 + 0.5)), add(X_48587, Value(0.1)), TX(509)}), listed({Value(11.0), add(X_48587, Value(0.1)), TX(1446)})}); f6115(t_48593, TX(3155), t92647, made(SHAPE(273), {Value((-1.0))})); }); Value z_48599 = ({ Value t92648 = listed({listed({Value(0.0), add(X_48587, Value(0.85)), TX(1240)}), listed({Value(3.4), add(X_48587, Value(0.85)), TX(1265)}), listed({Value((dead2_48588 - 0.5)), add(X_48587, Value(0.85)), TX(509)}), listed({Value((dead2_48588 + 0.7)), add(X_48587, Value(0.85)), TX(1386)}), listed({Value(11.0), add(X_48587, Value(0.85)), TX(1241)})}); f6115(t_48593, TX(3071), t92648, made(SHAPE(273), {Value((-1.0))})); });
return made(SHAPE(1053), {made(SHAPE(1054), {({ const Value t92649[] = {t_48593, Value(6.0), Value(6.8)}; call(G.S37_6242, undefined, t92649, uint32_t(3)); }), run9_48594, Value(({ double t92650 = (u_48595 * (truthy(bad_48596) ? 0.018 : 0.006)); (t92650 * std::sin((num(t_48593) * (truthy(bad_48596) ? 61.0 : 97.0)))); })), Value(((-0.02) * hop2_48597))}), listed({z_48599, y_48598}), made(SHAPE(1055), {Value(({ Value t92653 = ({ const Value t92651[] = {t_48593, Value(1.6), Value(3.0)}; call(G.S37_6242, undefined, t92651, uint32_t(3)); }); (num(t92653) * (1.0 - num(({ const Value t92652[] = {t_48593, Value(11.0), Value(12.5)}; call(G.S37_6242, undefined, t92652, uint32_t(3)); })))); }))}), Value(function(w6409, "fx", 2, {t_48593, Value(dead2_48588), G23_48586, d_48584, bad_48596}, 2)), listed({Value(function(w6410, "", 1, {t_48593, Value(x02_48589)}, 2))})});
}
// view 182269
Value w6500(const Call& c) { (void)c;   const Value P15_48868 = c.fn->held_()[0];  Value t_48877 = c[0]; 
return (less(t_48877, Value(6.8), 0) ? listed({Value((num(get(P15_48868, NM(186), SITE(59847))) - 0.25)), Value(1.15), Value(1.5)}) : listed({Value((num(get(P15_48868, NM(186), SITE(59848))) - 0.1)), Value(1.25), Value(1.42)}));
}
// function 182364
Value w6527(const Call& c) { (void)c;   const Value d1_48948 = c.fn->held_()[0]; const Value d0_48947 = c.fn->held_()[1];  Value q2_48954 = c[0]; 
return Value(({ Value t93292 = get(q2_48954, NM(80), SITE(59977)); equal(t93292, ({ Value t93289; t93289 = ({ const Value t93291 = ({ const Value t93290 = d1_48948; truthy(t93290) ? t93290 : d0_48947; }); if (t93291.none()) goto L93288; get(t93291, NM(80), SITE(59978)); }); L93288: t93289; })); }));
}
// draw 182726
Value w6591(const Call& c) { (void)c;   const Value X_49250 = c.fn->held_()[0]; const double arm3_49248 = num(c.fn->held_()[1]); const double L5_49249 = num(c.fn->held_()[2]); const double pump_49243 = num(c.fn->held_()[3]); const Value y_49241 = c.fn->held_()[4]; const Value G23_49240 = c.fn->held_()[5]; const Value d_49244 = c.fn->held_()[6]; const Value out10_49246 = c.fn->held_()[7];  Value p_49251 = c[0]; Value i_49252 = c[1]; Value t93777 = c[2]; if (t93777.undef()) t93777 = Value(object()); Value s2_49253 = t93777; 
(void)({ const Value t93778 = p_49251; ({ const Value t93779[] = {X_49250, Value(0.0), Value(function(w6592, "", 1, {Value(arm3_49248), Value(L5_49249), Value(pump_49243), i_49252, y_49241, s2_49253, G23_49240}, 2)), Value(0.0), d_49244, Value(1.0)}; invoke(t93778, NM(638), SITE(60274), t93779, uint32_t(6)); }); });
if (!equal(i_49252, ({ 0.0; undefined; }))) {
(void)({ const Value t93780 = p_49251; ({ const Value t93781[] = {Value((num(X_49250) - (num(d_49244) * num(out10_49246)))), y_49241, Value(function(w6593, "", 1, {i_49252, s2_49253}, 2)), ({ const Value t93782 = get(s2_49253, NM(2449), SITE(60275)); truthy(t93782) ? t93782 : Value(0.0); })}; invoke(t93780, NM(638), SITE(60276), t93781, uint32_t(4)); }); });
}
return undefined;
}
// make5 182966
Value f6650(Value id_49470, Value c2_49471) { Globals& G = *now_; 
if (truthy(({ const Value t94141 = ({ const bool t94139 = equal(id_49470, TX(4241)); !t94139 ? Value(t94139) : get(c2_49471, NM(779), SITE(60485)); }); !truthy(t94141) ? t94141 : ({ const Value t94140[] = {get(get(c2_49471, NM(779), SITE(60486)), NM(532), SITE(60487))}; call(G.stubs_2523, undefined, t94140, uint32_t(1)); }); }))) {
(void)(id_49470 = TX(4818));
}
Value G23_49472 = get(c2_49471, NM(678), SITE(60488)); Value own9_49473 = ({ Value t94143; t94143 = ({ const Value t94145 = ({ Value t94144 = G.OWN9_6281; element(t94144, get(c2_49471, NM(647), SITE(60489))); }); if (t94145.none()) goto L94142; const Value t94146 = get(t94145, NM(2205), SITE(60490)); if (t94146.none()) goto L94142; ({ const Value t94147[] = {id_49470, c2_49471, G.ACTS2_6317}; call(t94146, t94145, t94147, uint32_t(3)); }); }); L94142: t94143; });
if (truthy(own9_49473)) {
return own9_49473;
}
if (truthy(get(G23_49472, NM(589), SITE(60491)))) {
{
if (truthy(({ const Value t94148 = listed({TX(1567), TX(3006), TX(3007), TX(4240), TX(2876)}); ({ const Value t94149[] = {id_49470}; invoke(t94148, NM(443), SITE(60492), t94149, uint32_t(1)); }); }))) {
return f6582(c2_49471, id_49470);
}
if (truthy(({ const Value t94150 = listed({TX(4818), TX(2584), TX(2559), TX(4241), TX(4823)}); ({ const Value t94151[] = {id_49470}; invoke(t94150, NM(443), SITE(60493), t94151, uint32_t(1)); }); }))) {
return ({ Obj* t94152 = object(2); copyInto(t94152, f6582(c2_49471, TX(4240))); t94152->put(NM(210), listed({listed({Value(1.0), get(c2_49471, NM(425), SITE(60494)), ({ const Value t94154 = ({ Value t94153 = made(SHAPE(1150), {TX(2559), TX(2584), TX(4241), TX(4818)}); element(t94153, id_49470); }); truthy(t94154) ? t94154 : TX(4818); })})})); Value{t94152}; });
}
if (equal(id_49470, TX(3020))) {
{
Value a2_49474 = f6582(c2_49471, TX(1567));
return ({ Obj* t94155 = object(9); copyInto(t94155, a2_49474); t94155->put(NM(80), TX(3020)); t94155->put(NM(34), Value(1.0)); t94155->put(NM(85), Value(8.6)); t94155->put(NM(460), listed({Value(0.0), Value(8.6)})); t94155->put(NM(210), listed({listed({Value(0.8), get(c2_49471, NM(425), SITE(60495)), TX(3020)}), listed({Value(6.6), get(c2_49471, NM(425), SITE(60496)), TX(4394)})})); t94155->put(NM(1148), listed({Value(5.6), Value(6.2)})); t94155->put(NM(2425), ({ Arr* t94156 = array(1); spread(t94156, ({ const Value t94159 = ({ const Value t94157 = get(a2_49474, NM(2425), SITE(60497)); ({ const Value t94158[] = {Value(function(w6651, "", 1, {}, 2))}; invoke(t94157, NM(70), SITE(60498), t94158, uint32_t(1)); }); }); ({ const Value t94160[] = {Value(function(w6652, "", 1, {}, 2))}; invoke(t94159, NM(16), SITE(60499), t94160, uint32_t(1)); }); })); Value{t94156}; })); t94155->put(NM(81), Value(function(w6653, "at", 1, {a2_49474, c2_49471}, 2))); Value{t94155}; });
}
}
}
}
return ({ const Value t94163 = ({ const Value t94162 = ({ Value t94161 = G.ACTS2_6317; element(t94161, id_49470); }); truthy(t94162) ? t94162 : get(G.ACTS2_6317, NM(2430), SITE(60500)); }); ({ const Value t94164[] = {c2_49471}; call(t94163, undefined, t94164, uint32_t(1)); }); });
}
// at 185485
Value w6702(const Call& c) { Globals& G = *now_; (void)c;   const Value G23_49740 = c.fn->held_()[0]; const Value go4_49752 = c.fn->held_()[1]; const Value z_49745 = c.fn->held_()[2]; const Value a2_49741 = c.fn->held_()[3]; const Value t1_49748 = c.fn->held_()[4]; const Value kick_49747 = c.fn->held_()[5]; const Value t2_49749 = c.fn->held_()[6]; const bool back6_49750 = truthy(c.fn->held_()[7]); const bool dealer2_49742 = truthy(c.fn->held_()[8]); const Value len0_49751 = c.fn->held_()[9]; const Value d_49738 = c.fn->held_()[10]; const Value f3_49744 = c.fn->held_()[11]; const bool girls_49755 = truthy(c.fn->held_()[12]); const Value foot8_49754 = c.fn->held_()[13]; const Value b_49743 = c.fn->held_()[14]; const Value P15_49739 = c.fn->held_()[15];  Value t_49757 = c[0]; 
Value g_49758 = ({ const Value t94671[] = {G23_49740, Value((num(t_49757) - num(go4_49752)))}; call(G.away_6402, undefined, t94671, uint32_t(2)); }); Value m3_49759 = ({ const Value t94672 = z_49745; ({ const Value t94673[] = {t_49757}; invoke(t94672, NM(81), SITE(60894), t94673, uint32_t(1)); }); }); Value y_49760 = made(SHAPE(1079), {TX(3155), add(a2_49741, Value(1.0)), Value((-1.0)), (less(t_49757, Value((num(t1_49748) - 1.0)), 0) ? ((less(t_49757, kick_49747, 1) && less(t_49757, add(kick_49747, Value(1.6)), 0)) ? TX(1133) : TX(1400)) : TX(509)), t_49757}); Value it_49761 = Value(array());
if (truthy(({ const Value t94675 = ({ const Value t94674 = m3_49759; !truthy(t94674) ? t94674 : Value(less(t_49757, Value((num(t1_49748) - 0.6)), 1)); }); !truthy(t94675) ? t94675 : Value(less(t_49757, add(t2_49749, Value(1.6)), 0)); }))) {
{
(void)({ const Value t94676 = it_49761; ({ const Value t94677[] = {f6694(m3_49759, y_49760, t_49757, t1_49748, TX(3344)), f6694(y_49760, m3_49759, t_49757, t2_49749, TX(4879))}; invoke(t94676, NM(2), SITE(60895), t94677, uint32_t(2)); }); });
if (truthy(({ const Value t94678[] = {t_49757, add(t1_49748, Value(1.6)), Value((num(t2_49749) - 0.6))}; call(G.on11_6387, undefined, t94678, uint32_t(3)); }))) {
{
(void)({ const Value t94679 = TX(3344); set(y_49760, NM(84), t94679, SITE(60896)); t94679; });
(void)({ const Value t94680 = made(SHAPE(165), {listed({Value((0.3 + (0.03 * std::sin((num(t_49757) * 14.0))))), Value((-0.12))}), listed({Value(0.26), Value((-0.16))})}); set(y_49760, NM(892), t94680, SITE(60897)); t94680; });
}
}
}
}
if (less(t_49757, go4_49752, 1)) {
{
(void)({ const Value t94681 = ((back6_49750 && less(t_49757, add(go4_49752, Value(2.0)), 0)) ? TX(509) : ((less(t_49757, add(go4_49752, Value(1.4)), 1) && !dealer2_49742) ? (back6_49750 ? TX(1386) : TX(1446)) : TX(1417))); set(y_49760, NM(361), t94681, SITE(60898)); t94681; });
if ((back6_49750 && less(t_49757, add(go4_49752, Value(2.0)), 0))) {
(void)({ const Value t94682 = made(SHAPE(1090), {listed({Value(0.34), Value(0.3)})}); set(y_49760, NM(892), t94682, SITE(60899)); t94682; });
}
}
}
if (truthy(({ const Value t94683 = m3_49759; !truthy(t94683) ? t94683 : Value(less(t_49757, len0_49751, 1)); }))) {
(void)({ const double t94684 = 1.0; set(m3_49759, NM(522), Value(t94684), SITE(60900)); t94684; });
}
Value girl_49762 = ((equal(get(d_49738, NM(425), SITE(60902)), TX(1172)) && less(t_49757, add(len0_49751, Value(1.0)), 0)) ? made(SHAPE(1169), {TX(1172), add(get(G23_49740, NM(166), SITE(60901)), Value(0.02)), Value((-1.0)), TX(4670), t_49757, Value(1.0)}) : null);
return made(SHAPE(1161), {made(SHAPE(1170), {g_49758, Value((num(g_49758) / num(get(f3_49744, NM(61), SITE(60903))))), Value((num(g_49758) / num(get(f3_49744, NM(61), SITE(60904))))), Value(0.0), Value(((less(t_49757, go4_49752, 1) || (girls_49755 && less(t_49757, add(kick_49747, Value(2.2)), 1))) && !truthy(foot8_49754))), Value((less(t_49757, add(kick_49747, Value(1.0)), 0) ? Jmax(0.0, (0.02 - (std::fabs((num(t_49757) - num(kick_49747))) * 0.06))) : ((girls_49755 && less(t_49757, add(kick_49747, Value(2.0)), 1)) ? (0.005 * std::sin((num(t_49757) * 90.0))) : 0.0))), Value(((less(t_49757, get(z_49745, NM(174), SITE(60905)), 1) && !truthy(foot8_49754)) ? 1.0 : 0.0))}), ({ Arr* t94685 = array(4); spread(t94685, (truthy(({ const Value t94687 = foot8_49754; !truthy(t94687) ? t94687 : Value(less(t_49757, get(z_49745, NM(174), SITE(60906)), 1)); })) ? listed({({ const Value t94686[] = {b_49743, G23_49740, t_49757, g_49758}; call(G.leads_6403, undefined, t94686, uint32_t(4)); })}) : Value(array()))); spread(t94685, (truthy(girl_49762) ? listed({girl_49762}) : Value(array()))); t94685->push(y_49760); spread(t94685, (truthy(m3_49759) ? listed({m3_49759}) : Value(array()))); Value{t94685}; }), (dealer2_49742 ? listed({Value(function(w6703, "", 1, {P15_49739}, 2))}) : Value(array())), listed({Value(function(w6705, "", 1, {G23_49740, d_49738}, 2))}), ({ Arr* t94688 = array(3); t94688->push(Value(function(w6706, "", 1, {g_49758, G23_49740, d_49738, t_49757}, 2))); spread(t94688, ({ const Value t94689 = it_49761; ({ const Value t94690[] = {global(NM(332), SITE(60907))}; invoke(t94689, NM(70), SITE(60908), t94690, uint32_t(1)); }); })); spread(t94688, (truthy(({ const bool t94692 = back6_49750; !t94692 ? Value(t94692) : ({ const Value t94691[] = {t_49757, go4_49752, add(go4_49752, Value(2.0))}; call(G.on11_6387, undefined, t94691, uint32_t(3)); }); })) ? listed({Value(function(w6708, "", 1, {y_49760}, 2))}) : Value(array()))); Value{t94688}; })});
}
// function 185934
Value w6769(const Call& c) { (void)c;   const Value f3_49968 = c.fn->held_()[0];  Value c3_49971 = c[0]; 
return Value(({ Value t95033 = get(c3_49971, NM(532), SITE(61187)); equal(t95033, get(get(f3_49968, NM(473), SITE(61188)), NM(532), SITE(61189))); }));
}
// setLevel 196293
Value f6865(Value n3_50359, Value all6_50360) { Globals& G = *now_; 
if (truthy(get(G.S43_6810, NM(654), SITE(62395)))) {
return undefined;
}
Value l_50361 = element(G.LEVELS3_4808, n3_50359); Value keep4_50362 = (truthy(all6_50360) ? Value(object()) : ({ const Value t96287 = global(NM(50), SITE(62396)); ({ const Value t96288[] = {({ const Value t96291 = ({ const Value t96289 = get(l_50361, NM(710), SITE(62397)); ({ const Value t96290[] = {Value(function(w6866, "", 1, {n3_50359}, 2))}; invoke(t96289, NM(70), SITE(62398), t96290, uint32_t(1)); }); }); ({ const Value t96292[] = {Value(function(w6867, "", 1, {}, 2))}; invoke(t96291, NM(16), SITE(62399), t96292, uint32_t(1)); }); })}; invoke(t96287, NM(1388), SITE(62400), t96288, uint32_t(1)); }); }));
(void)({ const Value t96293 = n3_50359; set(G.S43_6810, NM(677), t96293, SITE(62401)); t96293; });
(void)({ Value t96296 = G.S43_6810; ({ const Value t96295 = ({ Obj* t96294 = object(2); copyInto(t96294, get(l_50361, NM(76), SITE(62402))); copyInto(t96294, keep4_50362); Value{t96294}; }); set(t96296, NM(2548), t96295, SITE(62403)); t96295; }); });
(void)({ const double t96297 = 0.0; set(G.S43_6810, NM(2583), Value(t96297), SITE(62404)); t96297; });
(void)({ const Value t96298 = G.store4_5170; ({ const Value t96299[] = {TX(5129), Value(0.0)}; invoke(t96298, NM(76), SITE(62405), t96299, uint32_t(2)); }); });
(void)f6862(undefined);
if (truthy(call(G.stands4_6920, undefined, nullptr, uint32_t(0)))) {
(void)call(G.parkIt_6928, undefined, nullptr, uint32_t(0));
}
return undefined;
}
Value w6865(const Call& c) { (void)c;  return Value(f6865(c[0], c[1])); }
// front6 197042
Value f6872() { Globals& G = *now_; 
(void)({ Value t96404 = ({ const Value t96402[] = {TX(5156)}; call(G.__6783, undefined, t96402, uint32_t(1)); }); ({ const Value t96403 = get(get(G.drivers_5173, NM(219), SITE(62512)), NM(91), SITE(62513)); set(t96404, NM(109), t96403, SITE(62514)); t96403; }); });
return undefined;
}
// step 188
Value w6973(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value now5_50639 = c[0]; Value t98090 = c[1]; if (t98090.undef()) t98090 = Value(30.0); Value v_50640 = t98090; 
double dt_50641 = (num(now5_50639) - num(get(self, NM(1294), SITE(64360)))); Value was_50642 = get(self, NM(3), SITE(64361));
(void)({ const Value t98091 = now5_50639; set(self, NM(1294), t98091, SITE(64362)); t98091; });
if (!((dt_50641 > 0.0) && (dt_50641 < 250.0))) {
return Value(false);
}
double s2_50643 = (dt_50641 / 1000.0); double late3_50644 = ((dt_50641 > G.LATE_35) ? 1.0 : 0.0);
({ const Value t98092 = self; const Value t98094 = get(t98092, NM(126), SITE(64363)); const double t98095 = (num(t98094) + 1.0); set(t98092, NM(126), Value(t98095), SITE(64364)); t98095; });
(void)({ const Value t98096 = self; const Value t98098 = get(t98096, NM(1771), SITE(64365)); const Value t98099 = add(t98098, Value(late3_50644)); set(t98096, NM(1771), t98099, SITE(64366)); t98099; });
if ((std::fabs(num(v_50640)) > 0.6)) {
{
(void)({ const double t98100 = 0.0; set(self, NM(698), Value(t98100), SITE(64367)); t98100; });
(void)({ const bool t98101 = true; set(self, NM(2686), Value(t98101), SITE(64368)); t98101; });
}
} else {
if (less(({ const Value t98102 = self; const Value t98104 = get(t98102, NM(698), SITE(64369)); const Value t98105 = add(t98104, Value(s2_50643)); set(t98102, NM(698), t98105, SITE(64370)); t98105; }), Value(1.5), 1)) {
(void)({ const bool t98106 = false; set(self, NM(2686), Value(t98106), SITE(64371)); t98106; });
}
}
if ((dt_50641 < 100.0)) {
{
double k_50645 = Jmin(0.05, (dt_50641 / 900.0));
(void)({ const Value t98107 = self; const Value t98109 = get(t98107, NM(2684), SITE(64372)); const Value t98110 = add(t98109, Value(((dt_50641 - num(get(self, NM(2684), SITE(64373)))) * k_50645))); set(t98107, NM(2684), t98110, SITE(64374)); t98110; });
(void)({ const Value t98111 = self; const Value t98113 = get(t98111, NM(1163), SITE(64375)); const Value t98114 = add(t98113, Value(((late3_50644 - num(get(self, NM(1163), SITE(64376)))) * k_50645))); set(t98111, NM(1163), t98114, SITE(64377)); t98114; });
}
}
(void)({ const Value t98115 = self; const Value t98117 = get(t98115, NM(819), SITE(64378)); const Value t98118 = add(t98117, Value(((late3_50644 - num(get(self, NM(819), SITE(64379)))) * Jmin(0.05, (dt_50641 / 4000.0))))); set(t98115, NM(819), t98118, SITE(64380)); t98118; });
(void)({ const Value t98119 = self; const Value t98121 = get(t98119, NM(145), SITE(64381)); const Value t98122 = add(t98121, Value(s2_50643)); set(t98119, NM(145), t98122, SITE(64382)); t98122; });
(void)({ const Value t98123 = self; const Value t98125 = get(t98123, NM(1245), SITE(64383)); const Value t98126 = add(t98125, Value(s2_50643)); set(t98123, NM(1245), t98126, SITE(64384)); t98126; });
(void)({ const Value t98127 = self; const Value t98129 = get(t98127, NM(2687), SITE(64385)); const double t98130 = (num(t98129) - s2_50643); set(t98127, NM(2687), Value(t98130), SITE(64386)); t98130; });
if (truthy(get(self, NM(2685), SITE(64387)))) {
{
if (less(get(self, NM(1163), SITE(64388)), Value(0.5), 0)) {
(void)({ const bool t98131 = false; set(self, NM(2685), Value(t98131), SITE(64389)); t98131; });
}
}
} else {
if (less(get(self, NM(1163), SITE(64390)), Value(0.5), 1)) {
{
(void)({ const double t98132 = 0.0; set(self, NM(1005), Value(t98132), SITE(64391)); t98132; });
if (less(get(self, NM(145), SITE(64392)), Value(6.0), 0)) {
{
(void)({ const double t98133 = Jmin(240.0, (num(get(self, NM(859), SITE(64393))) * 2.5)); set(self, NM(859), Value(t98133), SITE(64394)); t98133; });
(void)({ const double t98134 = 1000000000.0; set(self, NM(145), Value(t98134), SITE(64395)); t98134; });
}
}
if (({ Value t98136 = ({ const Value t98135 = self; invoke(t98135, NM(2688), SITE(64396), nullptr, uint32_t(0)); }); less(t98136, get(self, NM(1674), SITE(64397)), 1); })) {
{
(void)({ const Value t98137 = self; const Value t98139 = get(t98137, NM(152), SITE(64398)); const double t98140 = (num(t98139) * 0.84); set(t98137, NM(152), Value(t98140), SITE(64399)); t98140; });
(void)({ const double t98141 = 0.1; set(self, NM(1163), Value(t98141), SITE(64400)); t98141; });
(void)({ const double t98142 = 0.0; set(self, NM(433), Value(t98142), SITE(64401)); t98142; });
(void)({ const double t98143 = 0.0; set(self, NM(1245), Value(t98143), SITE(64402)); t98143; });
(void)({ const Value t98144 = null; set(self, NM(1313), t98144, SITE(64403)); t98144; });
}
} else {
if (less(({ const Value t98145 = self; const Value t98147 = get(t98145, NM(433), SITE(64404)); const Value t98148 = add(t98147, Value(s2_50643)); set(t98145, NM(433), t98148, SITE(64405)); t98148; }), Value(5.0), 1)) {
{
(void)({ const double t98149 = 0.0; set(self, NM(433), Value(t98149), SITE(64406)); t98149; });
if ((less(get(self, NM(2684), SITE(64407)), Value(31.5), 1) && less(get(self, NM(2684), SITE(64408)), Value(35.2), 0))) {
{
(void)({ const bool t98150 = true; set(self, NM(2685), Value(t98150), SITE(64409)); t98150; });
(void)({ const double t98151 = 1.0; set(self, NM(152), Value(t98151), SITE(64410)); t98151; });
}
}
}
}
}
}
} else {
if (truthy(({ const Value t98154 = ({ const Value t98153 = get(self, NM(2686), SITE(64411)); !truthy(t98153) ? t98153 : Value(({ Value t98152 = get(self, NM(819), SITE(64412)); less(t98152, Value(G.FEW_36), 1); })); }); !truthy(t98154) ? t98154 : Value(less(get(self, NM(2687), SITE(64413)), Value(0.0), 2)); }))) {
{
(void)({ const double t98155 = 0.0; set(self, NM(1005), Value(t98155), SITE(64414)); t98155; });
if (less(get(self, NM(1245), SITE(64415)), Value(5.0), 1)) {
{
if (truthy(({ const Value t98158 = ({ const Value t98157 = get(self, NM(1313), SITE(64416)); !truthy(t98157) ? t98157 : Value(({ Value t98156 = get(self, NM(819), SITE(64417)); less(t98156, Value((num(get(get(self, NM(1313), SITE(64418)), NM(819), SITE(64419))) * 0.75)), 1); })); }); !truthy(t98158) ? t98158 : Value(less(get(get(self, NM(1313), SITE(64420)), NM(126), SITE(64421)), Value(1.0), 3)); }))) {
{
(void)({ const Value t98159 = get(get(self, NM(1313), SITE(64422)), NM(152), SITE(64423)); set(self, NM(152), t98159, SITE(64424)); t98159; });
(void)({ const Value t98160 = null; set(self, NM(1313), t98160, SITE(64425)); t98160; });
(void)({ const double t98161 = 60.0; set(self, NM(2687), Value(t98161), SITE(64426)); t98161; });
}
} else {
if (({ Value t98163 = ({ const Value t98162 = self; invoke(t98162, NM(2688), SITE(64427), nullptr, uint32_t(0)); }); less(t98163, get(self, NM(1674), SITE(64428)), 1); })) {
{
(void)({ const Value t98168 = made(SHAPE(1259), {(truthy(get(self, NM(1313), SITE(64432))) ? get(get(self, NM(1313), SITE(64429)), NM(819), SITE(64430)) : get(self, NM(819), SITE(64431))), (truthy(get(self, NM(1313), SITE(64436))) ? get(get(self, NM(1313), SITE(64433)), NM(152), SITE(64434)) : get(self, NM(152), SITE(64435))), add(({ const Value t98167 = ({ Value t98165; t98165 = ({ const Value t98166 = get(self, NM(1313), SITE(64437)); if (t98166.none()) goto L98164; get(t98166, NM(126), SITE(64438)); }); L98164: t98165; }); !t98167.none() ? t98167 : Value((-1.0)); }), Value(1.0))}); set(self, NM(1313), t98168, SITE(64439)); t98168; });
(void)({ const Value t98169 = self; const Value t98171 = get(t98169, NM(152), SITE(64440)); const double t98172 = (num(t98171) * 0.88); set(t98169, NM(152), Value(t98172), SITE(64441)); t98172; });
}
}
}
(void)({ const double t98173 = 0.0; set(self, NM(1245), Value(t98173), SITE(64442)); t98173; });
if (less(get(self, NM(145), SITE(64443)), Value(12.0), 0)) {
{
(void)({ const double t98174 = Jmin(240.0, (num(get(self, NM(859), SITE(64444))) * 2.0)); set(self, NM(859), Value(t98174), SITE(64445)); t98174; });
(void)({ const double t98175 = 1000000000.0; set(self, NM(145), Value(t98175), SITE(64446)); t98175; });
}
}
}
}
}
} else {
if (({ Value t98176 = get(self, NM(819), SITE(64447)); less(t98176, Value((G.FEW_36 * 0.4)), 0); })) {
{
(void)({ const Value t98177 = null; set(self, NM(1313), t98177, SITE(64448)); t98177; });
if ((less(get(self, NM(152), SITE(64449)), Value(1.0), 0) && ({ Value t98182 = ({ const Value t98178 = self; const Value t98180 = get(t98178, NM(1005), SITE(64450)); const Value t98181 = add(t98180, Value(s2_50643)); set(t98178, NM(1005), t98181, SITE(64451)); t98181; }); less(t98182, get(self, NM(859), SITE(64452)), 1); }))) {
{
(void)({ const double t98183 = 0.0; set(self, NM(1005), Value(t98183), SITE(64453)); t98183; });
(void)({ const double t98184 = 0.0; set(self, NM(145), Value(t98184), SITE(64454)); t98184; });
(void)({ const double t98185 = Jmin(1.0, (num(get(self, NM(152), SITE(64455))) / 0.88)); set(self, NM(152), Value(t98185), SITE(64456)); t98185; });
}
}
}
} else {
(void)({ const double t98186 = Jmax(0.0, (num(get(self, NM(1005), SITE(64457))) - s2_50643)); set(self, NM(1005), Value(t98186), SITE(64458)); t98186; });
}
}
}
}
(void)({ const Value t98188 = ({ const Value t98187 = self; invoke(t98187, NM(2688), SITE(64459), nullptr, uint32_t(0)); }); set(self, NM(3), t98188, SITE(64460)); t98188; });
return Value(!equal(get(self, NM(3), SITE(64461)), was_50642));
}
// ink 429
Value w6989(const Call& c) { Globals& G = *now_; (void)c;     Value x_50687 = c[0]; Value s2_50688 = c[1]; Value X_50689 = c[2]; Value y_50690 = c[3]; Value t98387 = c[4]; if (t98387.undef()) t98387 = Value(1.0); Value n3_50691 = t98387; 
(void)({ const Value t98388 = x_50687; ({ const Value t98389[] = {s2_50688, X_50689, y_50690}; invoke(t98388, NM(33), SITE(64699), t98389, uint32_t(3)); }); });
Value more8_50692 = ({ const Value t98390[] = {x_50687}; call(G.firm_54, undefined, t98390, uint32_t(1)); });
if (less(more8_50692, Value(0.0), 1)) {
{
Value a2_50693 = get(x_50687, NM(30), SITE(64700));
(void)({ const double t98391 = (num(a2_50693) * num(more8_50692)); set(x_50687, NM(30), Value(t98391), SITE(64701)); t98391; });
{ double i_50694 = 0.0;
for (; less(Value(i_50694), n3_50691, 0); (i_50694 = (i_50694 + 1.0))) {
(void)({ const Value t98393 = x_50687; ({ const Value t98394[] = {s2_50688, X_50689, y_50690}; invoke(t98393, NM(33), SITE(64702), t98394, uint32_t(3)); }); });
} }
(void)({ const Value t98395 = a2_50693; set(x_50687, NM(30), t98395, SITE(64703)); t98395; });
}
}
return undefined;
}
// back 1570
Value w7174(const Call& c) { (void)c;   const Value DIN3_51415 = c.fn->held_()[0]; const Value U2_51413 = c.fn->held_()[1]; const Value TOP17_51424 = c.fn->held_()[2]; const Value bodyOf3_51414 = c.fn->held_()[3]; const Value figured_51432 = c.fn->held_()[4]; const Value LEAN0_51422 = c.fn->held_()[5];  Value p_51521 = c[0]; Value S44_51522 = c[1]; Value D11_51523 = c[2]; 
Value x_51524 = get(p_51521, NM(7), SITE(66091));
(void)({ const Value t99967 = p_51521; ({ const Value t99968[] = {row({-150.0, -72.0, -128.0, -100.0, 128.0, -100.0, 150.0, -72.0, 150.0, 88.0, 138.0, 99.0, -138.0, 99.0, -150.0, 88.0}), Value(12.0), TX(5522), TX(667), Value(1.4)}; invoke(t99967, NM(509), SITE(66092), t99968, uint32_t(5)); }); });
(void)({ const Value t99969 = p_51521; ({ const Value t99970[] = {Value((-143.0)), Value((-90.0)), Value(286.0), Value(182.0), Value(9.0), ({ const Value t99971 = p_51521; ({ const Value t99972[] = {Value(0.0), Value((-90.0)), Value(0.0), Value(92.0), TX(5523), TX(5524), TX(5525), TX(5526)}; invoke(t99971, NM(335), SITE(66093), t99972, uint32_t(8)); }); })}; invoke(t99969, NM(488), SITE(66094), t99970, uint32_t(6)); }); });
(void)({ const Value t99973 = x_51524; invoke(t99973, NM(35), SITE(66095), nullptr, uint32_t(0)); });
(void)({ const Value t99974 = x_51524; invoke(t99974, NM(121), SITE(66096), nullptr, uint32_t(0)); });
{ double i_51525 = 0.0;
for (; (i_51525 < 90.0); (i_51525 = (i_51525 + 1.0))) {
(void)({ const Value t99976 = p_51521; ({ const Value t99977[] = {(truthy(Jmod(i_51525, 3.0)) ? TX(2622) : TX(346)), Value(0.7), Value((-143.0)), Value(((-90.0) + (i_51525 * 2.05))), Value(143.0), Value(((-90.0) + (i_51525 * 2.05)))}; invoke(t99976, NM(49), SITE(66097), t99977, uint32_t(6)); }); });
} }
(void)({ const Value t99978 = x_51524; invoke(t99978, NM(40), SITE(66098), nullptr, uint32_t(0)); });
for (Walk t99979(listed({Value((-69.0)), Value(69.0)})); t99979.next();) { Value m3_51526 = t99979.now();
{
(void)({ const Value t99980 = p_51521; ({ const Value t99981[] = {m3_51526, Value(27.0), Value(68.0), TX(5527)}; invoke(t99980, NM(349), SITE(66099), t99981, uint32_t(4)); }); });
(void)({ const Value t99982 = p_51521; ({ const Value t99983[] = {m3_51526, Value(27.0), Value(66.8), Value(2.6), ({ const Value t99984 = p_51521; ({ const Value t99985[] = {m3_51526, Value(27.0), Value(67.0)}; invoke(t99984, NM(312), SITE(66100), t99985, uint32_t(3)); }); })}; invoke(t99982, NM(48), SITE(66101), t99983, uint32_t(5)); }); });
(void)({ const Value t99986 = p_51521; ({ const Value t99987[] = {m3_51526, Value(27.0), Value(63.5), TX(1897), TX(4853)}; invoke(t99986, NM(930), SITE(66102), t99987, uint32_t(5)); }); });
}
}
(void)({ const Value t99988 = p_51521; ({ const Value t99989[] = {S44_51522, Value(61.0), made(SHAPE(1297), {listed({Value(11.0), Value(7.0), Value(5.0)}), listed({Value(2.8), Value(1.6), Value(1.0)}), listed({TX(5528), TX(5528), TX(5529)}), TX(5530)})}; invoke(t99988, NM(2748), SITE(66103), t99989, uint32_t(3)); }); });
(void)({ const Value t99990 = p_51521; ({ const Value t99991[] = {S44_51522, get(S44_51522, NM(24), SITE(66104)), get(S44_51522, NM(130), SITE(66105)), Value(61.6), Value(2.4), TX(5530)}; invoke(t99990, NM(1121), SITE(66106), t99991, uint32_t(6)); }); });
(void)({ const Value t99992 = p_51521; ({ const Value t99993[] = {S44_51522, Value(42.0), Value(12.5), TX(5528), made(SHAPE(1298), {DIN3_51415, TX(5531)})}; invoke(t99992, NM(2749), SITE(66107), t99993, uint32_t(5)); }); });
(void)({ const Value t99994 = p_51521; ({ const Value t99995[] = {TX(5532), Value((-69.0)), Value(46.0), Value(8.0), TX(5533)}; invoke(t99994, NM(440), SITE(66108), t99995, uint32_t(5)); }); });
(void)({ const Value t99996 = p_51521; ({ const Value t99997[] = {add(TX(5534), get(S44_51522, NM(2750), SITE(66109))), Value((-69.0)), Value(12.0), Value(7.0), TX(5533)}; invoke(t99996, NM(440), SITE(66110), t99997, uint32_t(5)); }); });
(void)f7172(p_51521, 69.0, 27.0, 65.0, f7161(D11_51523, TOP17_51424, bodyOf3_51414), undefined, figured_51432, LEAN0_51422, U2_51413);
(void)({ const Value t99998 = p_51521; ({ const Value t99999[] = {get(U2_51413, NM(126), SITE(66111)), Value(69.0), Value(46.0), Value(8.0), TX(5533)}; invoke(t99998, NM(440), SITE(66112), t99999, uint32_t(5)); }); });
for (Walk t100000(({ const Value t100002 = listed({TX(5491), TX(4147), TX(5492)}); invoke(t100002, NM(71), SITE(66113), nullptr, uint32_t(0)); })); t100000.next();) { const Value t100001 = listOf(t100000.now()); Value i_51527 = element(t100001, 0.0); Value n3_51528 = element(t100001, 1.0);
{
double X_51529 = ((num(i_51527) - 1.0) * 60.0);
(void)({ const Value t100003 = p_51521; ({ const Value t100004[] = {Value(X_51529), Value((-65.0)), Value(22.0), TX(5527)}; invoke(t100003, NM(349), SITE(66114), t100004, uint32_t(4)); }); });
(void)({ const Value t100005 = p_51521; ({ const Value t100006[] = {Value(X_51529), Value((-65.0)), Value(20.0), Value((-62.0)), Value(62.0), made(SHAPE(1299), {Value(4.0), n3_51528, TX(5535), Value(1.4), TX(5528), Value(7.4), Value(0.5), (truthy(i_51527) ? TX(5530) : null)})}; invoke(t100005, NM(589), SITE(66115), t100006, uint32_t(6)); }); });
}
}
return undefined;
}
// back 2611
Value w7254(const Call& c) { (void)c;   const Value clk2_51402 = c.fn->held_()[0]; const Value SANS3_51416 = c.fn->held_()[1]; const Value U2_51413 = c.fn->held_()[2];  Value p_52054 = c[0]; Value S44_52055 = c[1]; Value D11_52056 = c[2]; 
Value W9_52057 = TX(5885);
(void)({ const Value t101499 = p_52054; ({ const Value t101500[] = {Value((-168.0)), Value((-99.0)), Value(336.0), Value(198.0), Value(22.0), ({ const Value t101501 = p_52054; ({ const Value t101502[] = {Value(0.0), Value((-99.0)), Value(0.0), Value(99.0), TX(5886), TX(5725), TX(5575)}; invoke(t101501, NM(335), SITE(66989), t101502, uint32_t(7)); }); }), TX(5887), Value(1.4)}; invoke(t101499, NM(488), SITE(66990), t101500, uint32_t(8)); }); });
for (Walk t101503(listed({listed({Value((-152.0)), Value((-82.0))}), listed({Value(152.0), Value((-82.0))}), listed({Value((-152.0)), Value(82.0)}), listed({Value(152.0), Value(82.0)})})); t101503.next();) { const Value t101504 = listOf(t101503.now()); Value a2_52058 = element(t101504, 0.0); Value b_52059 = element(t101504, 1.0);
{
(void)({ const Value t101505 = p_52054; ({ const Value t101506[] = {a2_52058, b_52059, Value(4.4), TX(5888)}; invoke(t101505, NM(349), SITE(66991), t101506, uint32_t(4)); }); });
(void)({ const Value t101507 = p_52054; ({ const Value t101508[] = {Value((num(a2_52058) - 0.6)), Value((num(b_52059) - 0.8)), Value(2.6), TX(5734)}; invoke(t101507, NM(349), SITE(66992), t101508, uint32_t(4)); }); });
}
}
(void)({ const Value t101509 = p_52054; ({ const Value t101510[] = {Value((-48.0)), Value(0.0), Value(96.0), ({ const Value t101511 = p_52054; ({ const Value t101512[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(96.0), TX(4381), TX(5889)}; invoke(t101511, NM(335), SITE(66993), t101512, uint32_t(6)); }); })}; invoke(t101509, NM(349), SITE(66994), t101510, uint32_t(4)); }); });
(void)({ const Value t101513 = p_52054; ({ const Value t101514[] = {Value((-48.0)), Value(0.0), Value(91.6), TX(5517)}; invoke(t101513, NM(349), SITE(66995), t101514, uint32_t(4)); }); });
(void)({ const Value t101515 = p_52054; ({ const Value t101516[] = {Value((-48.0)), Value(0.0), Value(89.0), TX(685), TX(5890)}; invoke(t101515, NM(930), SITE(66996), t101516, uint32_t(5)); }); });
(void)({ const Value t101517 = p_52054; ({ const Value t101518[] = {S44_52055, Value(85.0), made(SHAPE(1326), {listed({Value(14.0), Value(8.0), Value(4.0)}), listed({Value(2.8), Value(1.5), Value(0.9)}), listed({W9_52057, W9_52057, TX(5891)}), Value(5.0), TX(5795)})}; invoke(t101517, NM(2748), SITE(66997), t101518, uint32_t(3)); }); });
(void)({ const Value t101519 = p_52054; ({ const Value t101520[] = {S44_52055, Value(60.0), Value(16.0), W9_52057, made(SHAPE(1298), {made(SHAPE(1271), {Value(0.54), Value(0.13), Value(1.0)}), TX(5892)})}; invoke(t101519, NM(2749), SITE(66998), t101520, uint32_t(5)); }); });
(void)({ const Value t101521 = p_52054; ({ const Value t101522[] = {add(TX(5781), get(S44_52055, NM(2750), SITE(66999))), Value((-48.0)), Value(34.0), Value(7.4), TX(5893), made(SHAPE(1301), {Value(56.0)})}; invoke(t101521, NM(440), SITE(67000), t101522, uint32_t(6)); }); });
for (Walk t101523(listed({listed({Value((-49.0)), TX(4147), listed({TX(10), TX(5894), TX(4584)})}), listed({Value(47.0), TX(5495), listed({TX(4344), TX(5895), TX(5896)})})})); t101523.next();) { const Value t101524 = listOf(t101523.now()); Value y_52060 = element(t101524, 0.0); Value s2_52061 = element(t101524, 1.0); Value l_52062 = element(t101524, 2.0);
{
(void)({ const Value t101525 = p_52054; ({ const Value t101526[] = {Value(106.0), y_52060, Value(44.0), ({ const Value t101527 = p_52054; ({ const Value t101528[] = {Value(0.0), Value((num(y_52060) - 44.0)), Value(0.0), add(y_52060, Value(44.0)), TX(4381), TX(5889)}; invoke(t101527, NM(335), SITE(67001), t101528, uint32_t(6)); }); })}; invoke(t101525, NM(349), SITE(67002), t101526, uint32_t(4)); }); });
(void)({ const Value t101529 = p_52054; ({ const Value t101530[] = {Value(106.0), y_52060, Value(41.4), TX(5517)}; invoke(t101529, NM(349), SITE(67003), t101530, uint32_t(4)); }); });
(void)({ const Value t101531 = p_52054; ({ const Value t101532[] = {Value(106.0), y_52060, Value(40.0), TX(685), TX(5890)}; invoke(t101531, NM(930), SITE(67004), t101532, uint32_t(5)); }); });
{ double k_52063 = 0.0;
for (; (k_52063 <= 8.0); (k_52063 = (k_52063 + 1.0))) {
{
Value w_52064 = ({ const Value t101534[] = {Value(((-120.0) + (30.0 * k_52063)))}; call(clk2_51402, undefined, t101534, uint32_t(1)); }); double c2_52065 = std::cos(num(w_52064)); double q2_52066 = std::sin(num(w_52064)); bool b_52067 = (Jmod(k_52063, 4.0) == 0.0);
(void)({ const Value t101535 = p_52054; ({ const Value t101536[] = {W9_52057, Value((b_52067 ? 2.2 : 1.1)), Value((106.0 + (c2_52065 * 37.0))), add(y_52060, Value((q2_52066 * 37.0))), Value((106.0 + (c2_52065 * (b_52067 ? 30.0 : 33.0)))), add(y_52060, Value((q2_52066 * (b_52067 ? 30.0 : 33.0))))}; invoke(t101535, NM(49), SITE(67005), t101536, uint32_t(6)); }); });
if (b_52067) {
(void)({ const Value t101537 = p_52054; ({ const Value t101538[] = {Value(toStr(Value(Jround(num(element(l_52062, (k_52063 / 4.0))))))), Value((106.0 + (c2_52065 * 20.0))), ({ Value t101539 = add(y_52060, Value((q2_52066 * 20.0))); add(t101539, Value(((k_52063 == 4.0) ? 1.0 : 0.0))); }), Value(9.0), W9_52057, ({ Obj* t101540 = object(2); copyInto(t101540, SANS3_51416); t101540->put(NM(1961), Value(17.0)); Value{t101540}; })}; invoke(t101537, NM(2747), SITE(67006), t101538, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t101541 = p_52054; ({ const Value t101542[] = {s2_52061, Value(106.0), add(y_52060, Value(25.0)), Value(6.4), TX(5893), made(SHAPE(1311), {Value(5.0), Value(30.0)})}; invoke(t101541, NM(440), SITE(67007), t101542, uint32_t(6)); }); });
}
}
(void)({ const Value t101543 = p_52054; ({ const Value t101544[] = {Value((-77.0)), Value(51.0), Value(62.0), Value(18.0), Value(1.5), TX(5897), TX(5898), Value(0.7)}; invoke(t101543, NM(154), SITE(67008), t101544, uint32_t(8)); }); });
if (!truthy(get(p_52054, NM(2349), SITE(67009)))) {
(void)({ const Value t101545 = p_52054; ({ const Value t101546[] = {TX(5898), Value(1.0), Value((-63.5)), Value(52.0), Value((-63.5)), Value(68.0)}; invoke(t101545, NM(49), SITE(67010), t101546, uint32_t(6)); }); });
}
if (!truthy(get(p_52054, NM(2349), SITE(67011)))) {
(void)({ const Value t101547 = p_52054; ({ const Value t101548[] = {get(U2_51413, NM(126), SITE(67012)), Value((-23.0)), Value(61.0), Value(5.4), TX(5899), made(SHAPE(1311), {Value(5.0), Value(13.0)})}; invoke(t101547, NM(440), SITE(67013), t101548, uint32_t(6)); }); });
}
return undefined;
}
// live 5119
Value w7459(const Call& c) { Globals& G = *now_; (void)c;     Value p_53340 = c[0]; Value S44_53341 = c[1]; Value D11_53342 = c[2]; Value v_53343 = c[3]; 
(void)({ const Value t104297 = p_53340; ({ const Value t104298[] = {Value(0.0), Value((-20.0)), ({ const Value t104299 = p_53340; ({ const Value t104300[] = {S44_53341, get(v_53343, NM(0), SITE(68703))}; invoke(t104299, NM(1510), SITE(68704), t104300, uint32_t(2)); }); }), TX(5537), Value(63.0), Value(6.0), TX(6196), Value(14.0)}; invoke(t104297, NM(1520), SITE(68705), t104298, uint32_t(8)); }); });
(void)({ const Value t104301 = p_53340; ({ const Value t104302[] = {Value(0.0), Value((-20.0)), Value(13.0), TX(685)}; invoke(t104301, NM(349), SITE(68706), t104302, uint32_t(4)); }); });
(void)({ const Value t104303 = p_53340; ({ const Value t104304[] = {Value(0.0), Value((-20.0)), Value(13.0), Value(1.2), TX(4019)}; invoke(t104303, NM(48), SITE(68707), t104304, uint32_t(5)); }); });
(void)({ const Value t104305 = p_53340; ({ const Value t104306[] = {Value(82.0), Value((-68.0)), Value(11.5), TX(6197), get(v_53343, NM(224), SITE(68708)), TX(5858)}; invoke(t104305, NM(133), SITE(68709), t104306, uint32_t(6)); }); });
(void)({ const Value t104307 = p_53340; ({ const Value t104308[] = {get(v_53343, NM(38), SITE(68710)), Value((-21.0)), Value(75.0), Value(17.0), ({ const Value t104309 = v_53343; ({ const Value t104310[] = {TX(6198), TX(6199)}; invoke(t104309, NM(190), SITE(68711), t104310, uint32_t(2)); }); }), ({ Obj* t104311 = object(2); copyInto(t104311, G.BOLD_170); t104311->put(NM(1961), Value(22.0)); Value{t104311}; })}; invoke(t104307, NM(2747), SITE(68712), t104308, uint32_t(6)); }); });
(void)({ const Value t104312 = p_53340; ({ const Value t104313[] = {get(v_53343, NM(1119), SITE(68713)), Value(15.5), Value(69.5), Value(12.5), TX(6198), ({ Obj* t104314 = object(2); copyInto(t104314, G.SANS_166); t104314->put(NM(1961), Value(34.0)); Value{t104314}; })}; invoke(t104312, NM(2747), SITE(68714), t104313, uint32_t(6)); }); });
(void)({ const Value t104315 = p_53340; ({ const Value t104316[] = {get(v_53343, NM(2755), SITE(68715)), Value(15.5), Value(83.0), Value(6.6), TX(6200), made(SHAPE(1303), {Value(1.0), Value(34.0)})}; invoke(t104315, NM(39), SITE(68716), t104316, uint32_t(6)); }); });
return undefined;
}
// back 5604
Value w7490(const Call& c) { (void)c; Value self = c.self;    Value p_53520 = c[0]; Value S44_53521 = c[1]; 
(void)({ const Value t105055 = p_53520; ({ const Value t105056[] = {row({-149.0, -40.0, -128.0, -84.0, 128.0, -84.0, 149.0, -40.0, 142.0, 84.0, -142.0, 84.0}), listed({Value(22.0), Value(20.0), Value(20.0), Value(22.0), Value(20.0), Value(20.0)}), TX(5522), TX(6230), Value(1.4)}; invoke(t105055, NM(509), SITE(69180), t105056, uint32_t(5)); }); });
(void)({ const Value t105057 = p_53520; ({ const Value t105058[] = {Value((-112.0)), Value((-72.0)), Value(224.0), Value(144.0), Value(5.0), TX(444), TX(6360)}; invoke(t105057, NM(488), SITE(69181), t105058, uint32_t(7)); }); });
{ Value v_53522 = Value(0.0);
for (; ({ Value t105061 = v_53522; less(t105061, get(S44_53521, NM(130), SITE(69183)), 2); }); (void)(v_53522 = ({ Value t105059 = v_53522; add(t105059, get(S44_53521, NM(2770), SITE(69182))); }))) {
{
double f3_53523 = ({ Value t105062 = v_53522; (num(t105062) / num(get(S44_53521, NM(130), SITE(69184)))); }); Value q2_53524 = ({ const Value t105063 = self; ({ const Value t105064[] = {Value(f3_53523)}; invoke(t105063, NM(13), SITE(69185), t105064, uint32_t(1)); }); });
(void)({ const Value t105065 = p_53520; ({ const Value t105066[] = {Value(toStr(Value(({ Value t105067 = v_53522; (num(t105067) / num(get(S44_53521, NM(2750), SITE(69186)))); })))), ({ const Value t105068 = self; ({ const Value t105069[] = {Value(f3_53523)}; invoke(t105068, NM(481), SITE(69187), t105069, uint32_t(1)); }); }), Value(((num(q2_53524) - 10.0) + 1.0)), Value(10.4), (({ Value t105070 = v_53522; less(t105070, get(S44_53521, NM(24), SITE(69188)), 3); }) ? TX(317) : TX(309)), made(SHAPE(1358), {Value(700.0), Value(1.0)})}; invoke(t105065, NM(39), SITE(69189), t105066, uint32_t(6)); }); });
(void)({ const Value t105071 = p_53520; ({ const Value t105072[] = {(({ Value t105073 = v_53522; less(t105073, get(S44_53521, NM(24), SITE(69190)), 3); }) ? TX(317) : TX(309)), Value(1.4), ({ const Value t105074 = self; ({ const Value t105075[] = {Value(f3_53523)}; invoke(t105074, NM(481), SITE(69191), t105075, uint32_t(1)); }); }), Value((num(q2_53524) - 3.0)), ({ const Value t105076 = self; ({ const Value t105077[] = {Value(f3_53523)}; invoke(t105076, NM(481), SITE(69192), t105077, uint32_t(1)); }); }), q2_53524}; invoke(t105071, NM(49), SITE(69193), t105072, uint32_t(6)); }); });
}
} }
(void)({ const Value t105078 = self; ({ const Value t105079[] = {p_53520, Value(0.0), Value(1.0), TX(6361)}; invoke(t105078, NM(417), SITE(69194), t105079, uint32_t(4)); }); });
(void)({ const Value t105080 = self; ({ const Value t105081[] = {p_53520, Value(({ Value t105082 = get(S44_53521, NM(24), SITE(69195)); (num(t105082) / num(get(S44_53521, NM(130), SITE(69196)))); })), Value(1.0), TX(6362)}; invoke(t105080, NM(417), SITE(69197), t105081, uint32_t(4)); }); });
(void)({ const Value t105083 = p_53520; ({ const Value t105084[] = {add(add(TX(6278), get(S44_53521, NM(2750), SITE(69198))), TX(2829)), Value((-76.0)), Value((-62.0)), Value(7.6), TX(6363), made(SHAPE(1222), {Value(1.0)})}; invoke(t105083, NM(440), SITE(69199), t105084, uint32_t(6)); }); });
(void)({ const Value t105085 = p_53520; ({ const Value t105086[] = {Value((-104.0)), Value(41.0), Value(208.0), Value(1.0), TX(6360)}; invoke(t105085, NM(120), SITE(69200), t105086, uint32_t(5)); }); });
(void)({ const Value t105087 = p_53520; ({ const Value t105088[] = {TX(6364), Value((-91.0)), Value(52.0), Value(8.0), TX(6363), made(SHAPE(1359), {Value(1.0), Value(0.1), Value(29.0)})}; invoke(t105087, NM(440), SITE(69201), t105088, uint32_t(6)); }); });
(void)({ const Value t105089 = p_53520; ({ const Value t105090[] = {TX(518), Value(15.0), Value(52.0), Value(8.0), TX(6363), made(SHAPE(1359), {Value(1.0), Value(0.1), Value(29.0)})}; invoke(t105089, NM(440), SITE(69202), t105090, uint32_t(6)); }); });
(void)({ const Value t105091 = p_53520; ({ const Value t105092[] = {Value((-74.0)), Value(49.0), Value(68.0), Value(7.0), TX(6365)}; invoke(t105091, NM(120), SITE(69203), t105092, uint32_t(5)); }); });
(void)({ const Value t105093 = p_53520; ({ const Value t105094[] = {Value(32.0), Value(49.0), Value(72.0), Value(7.0), TX(6365)}; invoke(t105093, NM(120), SITE(69204), t105094, uint32_t(5)); }); });
return undefined;
}
// clip2 5919
Value f7517(Value c2_53666, Value x_53662) { Globals& G = *now_; 
(void)({ const Value t105543 = c2_53666; set(x_53662, NM(289), t105543, SITE(69488)); t105543; });
(void)({ const double t105544 = 2.6; set(x_53662, NM(290), Value(t105544), SITE(69489)); t105544; });
(void)({ const Value t105545 = TX(225); set(x_53662, NM(303), t105545, SITE(69490)); t105545; });
(void)({ const Value t105546 = x_53662; invoke(t105546, NM(119), SITE(69491), nullptr, uint32_t(0)); });
(void)({ const Value t105547 = x_53662; ({ const Value t105548[] = {Value(22.0), Value(3.0)}; invoke(t105547, NM(326), SITE(69492), t105548, uint32_t(2)); }); });
(void)({ const Value t105549 = x_53662; ({ const Value t105550[] = {Value(56.0), Value(3.0)}; invoke(t105549, NM(276), SITE(69493), t105550, uint32_t(2)); }); });
(void)({ const Value t105551 = x_53662; ({ const Value t105552[] = {Value(56.0), Value((-0.6)), Value(3.6), Value((G.PI_134 / 2.0)), Value(((-G.PI_134) / 2.0)), Value(true)}; invoke(t105551, NM(275), SITE(69494), t105552, uint32_t(6)); }); });
(void)({ const Value t105553 = x_53662; ({ const Value t105554[] = {Value((-12.0)), Value((-4.2))}; invoke(t105553, NM(276), SITE(69495), t105554, uint32_t(2)); }); });
(void)({ const Value t105555 = x_53662; ({ const Value t105556[] = {Value((-12.0)), Value(1.0), Value(5.2), Value(((-G.PI_134) / 2.0)), Value((G.PI_134 / 2.0)), Value(true)}; invoke(t105555, NM(275), SITE(69496), t105556, uint32_t(6)); }); });
(void)({ const Value t105557 = x_53662; ({ const Value t105558[] = {Value(68.0), Value(6.2)}; invoke(t105557, NM(276), SITE(69497), t105558, uint32_t(2)); }); });
(void)({ const Value t105559 = x_53662; invoke(t105559, NM(291), SITE(69498), nullptr, uint32_t(0)); });
return undefined;
}
// pos 6014
Value w7522(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S44_53696 = c[0]; Value r4_53697 = c[1]; 
Value f3_53698 = ({ const Value t105654[] = {Value((num(r4_53697) / num(get(S44_53696, NM(130), SITE(69559)))))}; call(G.clamp2_136, undefined, t105654, uint32_t(1)); }); const Value t105657 = listOf(({ const Value t105655 = self; ({ const Value t105656[] = {f3_53698, Value(1.0)}; invoke(t105655, NM(81), SITE(69560), t105656, uint32_t(2)); }); })); Value a2_53699 = element(t105657, 0.0); Value b_53700 = element(t105657, 1.0);
return (less(f3_53698, Value(0.34), 0) ? listed({add(a2_53699, Value(6.0)), add(b_53700, Value(4.0)), Value(0.98), Value(0.2)}) : listed({add(a2_53699, Value(3.0)), ({ Value t105658 = add(b_53700, Value(8.0)); add(t105658, Value((num(f3_53698) * 20.0))); }), Value(0.5), Value(0.86)}));
}
// function 6170
Value w7533(const Call& c) { (void)c;      
return TX(6517);
}
// lit 7154
Value w7643(const Call& c) { (void)c;   const bool on14_54238 = truthy(c.fn->held_()[0]); const bool test_54251 = truthy(c.fn->held_()[1]); const double rpm_54252 = num(c.fn->held_()[2]);  Value f3_54282 = c[0]; 
return Value((on14_54238 && (test_54251 || less(Value(rpm_54252), f3_54282, 3))));
}
// clamp3 7465
Value w7667(const Call& c) { (void)c;     Value x_54447 = c[0]; Value t107719 = c[1]; if (t107719.undef()) t107719 = Value(0.0); Value a2_54448 = t107719; Value t107720 = c[2]; if (t107720.undef()) t107720 = Value(1.0); Value b_54449 = t107720; 
return (less(x_54447, a2_54448, 0) ? a2_54448 : (less(x_54447, b_54449, 1) ? b_54449 : x_54447));
}
// r1 8580
Value w7805(const Call& c) { (void)c;     Value v_55077 = c[0]; 
return Value((Jround((num(v_55077) * 10.0)) / 10.0));
}
// open 8618
Value w7812(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t109099 = c[0]; needObject(t109099); Value t109100 = get(t109099, NM(220), SITE(72597)); if (t109100.undef()) t109100 = Value(true); Value on14_55083 = t109100; Value state4_55084 = get(t109099, NM(754), SITE(72598)); Value chips_55085 = get(t109099, NM(2818), SITE(72599)); 
if (!truthy(on14_55083)) {
{ try {
(void)({ Value t109103; t109103 = ({ const Value t109104 = get(self, NM(288), SITE(72600)); if (t109104.none()) goto L109102; ({ const Value t109105[] = {made(SHAPE(613), {Value(false)})}; invoke(t109104, NM(2819), SITE(72601), t109105, uint32_t(1)); }); }); L109102: t109103; });
}
 catch (Thrown& t109101) { (void)t109101; 
} }
}
(void)({ const Value t109106 = state4_55084; set(self, NM(754), t109106, SITE(72602)); t109106; });
(void)({ const Value t109107 = chips_55085; set(self, NM(2818), t109107, SITE(72603)); t109107; });
if (truthy(get(self, NM(2113), SITE(72604)))) {
return undefined;
}
(void)({ const bool t109108 = true; set(self, NM(2113), Value(t109108), SITE(72605)); t109108; });
(void)({ const Value t109110 = ({ const Value t109109 = on14_55083; !truthy(t109109) ? t109109 : Value(!!truthy(get(self, NM(762), SITE(72606)))); }); set(self, NM(220), t109110, SITE(72607)); t109110; });

(void)f7813(TX(6803), Value(function(w7816, "", 1, {self}, 2)));
(void)f7813(TX(5299), Value(function(w7817, "", 1, {self}, 2)));
(void)({ const Value t109111[] = {TX(6803), Value(function(w7818, "", 1, {self}, 2))}; call(global(NM(2572), SITE(72608)), undefined, t109111, uint32_t(2)); });
(void)({ const Value t109112[] = {TX(6804), Value(function(w7819, "", 1, {self}, 2))}; call(global(NM(2572), SITE(72609)), undefined, t109112, uint32_t(2)); });
(void)({ const Value t109113 = global(NM(5), SITE(72610)); ({ const Value t109114[] = {TX(6805), Value(function(w7820, "", 0, {self}, 2)), Value(true)}; invoke(t109113, NM(2572), SITE(72611), t109114, uint32_t(3)); }); });
(void)({ const Value t109115 = global(NM(5), SITE(72612)); ({ const Value t109116[] = {TX(6806), Value(function(w7821, "", 0, {self}, 2))}; invoke(t109115, NM(2572), SITE(72613), t109116, uint32_t(2)); }); });
(void)({ const Value t109117[] = {TX(6807), Value(function(w7822, "", 0, {self}, 2))}; call(global(NM(2572), SITE(72614)), undefined, t109117, uint32_t(2)); });
Value gl_55087 = TX(2);
{ try {
Value g_55097 = ({ const Value t109121 = ({ const Value t109119 = global(NM(5), SITE(72615)); ({ const Value t109120[] = {TX(19)}; invoke(t109119, NM(41), SITE(72616), t109120, uint32_t(1)); }); }); ({ const Value t109122[] = {TX(6808)}; invoke(t109121, NM(43), SITE(72617), t109122, uint32_t(1)); }); }); Value e_55098 = ({ const Value t109123 = g_55097; ({ const Value t109124[] = {TX(6809)}; invoke(t109123, NM(2820), SITE(72618), t109124, uint32_t(1)); }); });
(void)(gl_55087 = ({ Value t109129 = add(Value(toStr(({ const Value t109125 = g_55097; ({ const Value t109126[] = {(truthy(e_55098) ? get(e_55098, NM(2821), SITE(72619)) : Value(7937.0))}; invoke(t109125, NM(2822), SITE(72620), t109126, uint32_t(1)); }); }))), TX(6810)); add(t109129, ({ const Value t109127 = g_55097; ({ const Value t109128[] = {Value(3379.0)}; invoke(t109127, NM(2822), SITE(72621), t109128, uint32_t(1)); }); })); }));
(void)({ Value t109131; t109131 = ({ const Value t109134 = ({ const Value t109132 = g_55097; ({ const Value t109133[] = {TX(6811)}; invoke(t109132, NM(2820), SITE(72622), t109133, uint32_t(1)); }); }); if (t109134.none()) goto L109130; invoke(t109134, NM(2823), SITE(72623), nullptr, uint32_t(0)); }); L109130: t109131; });
}
 catch (Thrown& t109118) { (void)t109118; 
(void)(gl_55087 = TX(305));
} }
(void)({ const Value t109135 = self; ({ const Value t109136[] = {TX(3027), made(SHAPE(1397), {get(global(NM(2667), SITE(72624)), NM(2827), SITE(72625)), global(NM(9), SITE(72626)), global(NM(10), SITE(72627)), global(NM(422), SITE(72628)), get(global(NM(2667), SITE(72629)), NM(2828), SITE(72630)), gl_55087, get(global(NM(2667), SITE(72631)), NM(2829), SITE(72632))})}; invoke(t109135, NM(2255), SITE(72633), t109136, uint32_t(2)); }); });
(void)({ const Value t109142 = ({ const Value t109140 = ({ const Value t109138 = ({ const Value t109137[] = {TX(6812)}; call(global(NM(1329), SITE(72634)), undefined, t109137, uint32_t(1)); }); ({ const Value t109139[] = {Value(function(w7823, "", 1, {}, 2))}; invoke(t109138, NM(1340), SITE(72635), t109139, uint32_t(1)); }); }); ({ const Value t109141[] = {Value(function(w7824, "", 1, {self}, 2))}; invoke(t109140, NM(1340), SITE(72636), t109141, uint32_t(1)); }); }); ({ const Value t109143[] = {Value(function(w7825, "", 0, {}, 2))}; invoke(t109142, NM(2830), SITE(72637), t109143, uint32_t(1)); }); });
return undefined;
}
// step 8972
Value w7870(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value want_55223 = c[0]; Value ride6_55224 = c[1]; Value v_55225 = c[2]; Value dt_55226 = c[3]; 
double u_55227 = std::fabs(num(v_55225));
if (!truthy(({ Value t109591; t109591 = ({ const Value t109592 = ride6_55224; if (t109592.none()) goto L109590; get(t109592, NM(2325), SITE(73057)); }); L109590: t109591; }))) {
(void)({ const double t109593 = 0.0; set(self, NM(145), Value(t109593), SITE(73058)); t109593; });
}
if (!truthy(want_55223)) {
(void)({ const double t109594 = 0.0; set(self, NM(152), Value(t109594), SITE(73059)); t109594; });
} else {
if (truthy(({ Value t109596; t109596 = ({ const Value t109597 = ride6_55224; if (t109597.none()) goto L109595; get(t109597, NM(2325), SITE(73060)); }); L109595: t109596; }))) {
{
if ((({ const Value t109598 = self; const double t109600 = num(get(t109598, NM(145), SITE(73061))); const double t109601 = (t109600 + 1.0); set(t109598, NM(145), Value(t109601), SITE(73062)); t109600; }) > 1.0)) {
(void)({ const double t109602 = Jmax(0.0, (num(get(self, NM(152), SITE(73063))) - (Jmin(num(dt_55226), 0.05) / 0.35))); set(self, NM(152), Value(t109602), SITE(73064)); t109602; });
}
}
} else {
(void)({ const double t109603 = (((u_55227 < 2.0) || (less(get(self, NM(152), SITE(73065)), Value(0.0), 1) && (u_55227 < 8.0))) ? 1.0 : 0.0); set(self, NM(152), Value(t109603), SITE(73066)); t109603; });
}
}
return get(self, NM(152), SITE(73067));
}
// speedSet 9681
Value w7911(const Call& c) { Globals& G = *now_; (void)c;     Value o_55394 = c[0]; 
for (Keys t109882(G.SPEED2_323); t109882.next();) { Value k_55395 = t109882.now();
if (!looseEqual(element(o_55394, k_55395), null)) {
(void)({ Value t109884 = G.set_325; ({ const double t109883 = num(element(o_55394, k_55395)); put(t109884, k_55395, Value(t109883)); t109883; }); });
}
}
return undefined;
}
// function 10192
Value w7949(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_55781 = c.fn->held_()[0]; const Value k_55779 = c.fn->held_()[1];  Value q2_55782 = c[0]; Value i_55783 = c[1]; 
return add(q2_55782, Value(((({ Value t110625 = element(c2_55781, i_55783); (num(t110625) * num(element(G.LAMPS_347, i_55783))); }) - num(q2_55782)) * num(k_55779))));
}
// function 10761
Value w8018(const Call& c) { Globals& G = *now_; (void)c;     Value __56066 = c[0]; Value e_56067 = c[1]; 
return listed({Value((105.0 * (num(({ const Value t111161[] = {Value(5.0), e_56067}; call(G.hash_268, undefined, t111161, uint32_t(2)); })) - 0.5))), Value(((235.0 + (100.0 * num(({ const Value t111162[] = {Value(5.0), e_56067, Value(2.0)}; call(G.hash_268, undefined, t111162, uint32_t(3)); })))) - 30.0)), Value((52.0 * (num(({ const Value t111163[] = {Value(5.0), e_56067, Value(7.0)}; call(G.hash_268, undefined, t111163, uint32_t(3)); })) - 0.5)))});
}
// nose 13071
Value w8213(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56664 = c[0]; 
Value v_56665 = listed({Value(150.0), Value(116.0), Value(290.0), Value(108.0), Value(12.0), Value(0.0), Value(2.0)});
(void)f115(P15_56664, v_56665, made(SHAPE(11), {Value(0.0), Value(2.6)}));
(void)({ const Value t113394 = P15_56664; ({ const Value t113395[] = {TX(7056), Value(3.0), TX(70), Value(1.0)}; invoke(t113394, NM(117), SITE(74728), t113395, uint32_t(4)); }); });
(void)({ const Value t113396[] = {P15_56664, Value(154.0), Value(108.0)}; call(G.wipe_462, undefined, t113396, uint32_t(3)); });
(void)({ const Value t113397 = P15_56664; ({ const Value t113398[] = {({ const Value t113399[] = {Value((-52.0)), Value(298.0), Value(52.0), Value(318.0), Value(3.0)}; call(G.bx3_445, undefined, t113399, uint32_t(5)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t113397, NM(116), SITE(74729), t113398, uint32_t(2)); }); });
(void)({ const Value t113400 = P15_56664; ({ const Value t113401[] = {({ const Value t113402[] = {Value((-52.0)), Value(298.0), Value(52.0), Value(318.0), Value(3.0)}; call(G.bx3_445, undefined, t113402, uint32_t(5)); }), Value(0.8), TX(129), Value(0.6)}; invoke(t113400, NM(117), SITE(74730), t113401, uint32_t(4)); }); });
Value d_56666 = ({ const Value t113403[] = {Value((-54.0)), Value(82.0), Value(54.0), Value(106.0), Value(3.0)}; call(G.bx3_445, undefined, t113403, uint32_t(5)); });
(void)({ const Value t113404[] = {P15_56664, d_56666, Value(82.0), Value(106.0)}; call(G.hole_470, undefined, t113404, uint32_t(4)); });
(void)({ const Value t113405[] = {P15_56664, Value(83.0), Value(105.0), Value(4.0), Value(52.0), Value(52.0), TX(152), Value(0.6), Value(1.4)}; call(G.slats_469, undefined, t113405, uint32_t(9)); });
for (Walk t113406(listed({Value(72.0), Value(94.0)})); t113406.next();) { Value x_56667 = t113406.now();
(void)({ const Value t113407 = P15_56664; ({ const Value t113408[] = {TX(117), ({ const Value t113409[] = {Value((num(x_56667) - 9.0)), Value(84.0), add(x_56667, Value(9.0)), Value(102.0), Value(2.0)}; call(G.bx3_445, undefined, t113409, uint32_t(5)); }), listed({Value(170.0), Value(182.0), Value(188.0)})}; invoke(t113407, NM(133), SITE(74731), t113408, uint32_t(3)); }); });
(void)({ const Value t113410 = P15_56664; ({ const Value t113411[] = {({ const Value t113412[] = {Value((num(x_56667) - 9.0)), Value(84.0), add(x_56667, Value(9.0)), Value(102.0), Value(2.0)}; call(G.bx3_445, undefined, t113412, uint32_t(5)); }), Value(1.4), TX(119), Value(1.0)}; invoke(t113410, NM(128), SITE(74732), t113411, uint32_t(4)); }); });
}
(void)({ const Value t113413 = P15_56664; ({ const Value t113414[] = {TX(143), ({ const Value t113415[] = {Value(106.0), Value(84.0), Value(118.0), Value(102.0), Value(2.0)}; call(G.bx3_445, undefined, t113415, uint32_t(5)); })}; invoke(t113413, NM(133), SITE(74733), t113414, uint32_t(2)); }); });
(void)({ const Value t113416[] = {P15_56664, Value(54.0), Value(78.0), TX(119), Value(126.0), Value(116.0), Value(1.0)}; call(G.bump_7286, undefined, t113416, uint32_t(7)); });
(void)({ const Value t113417[] = {P15_56664, Value(66.0), TX(121)}; call(G.plate_7287, undefined, t113417, uint32_t(3)); });
(void)({ const Value t113418 = P15_56664; ({ const Value t113419[] = {({ const Value t113420[] = {Value(100.0), Value(318.0), Value(108.0), Value(322.0), Value(1.0)}; call(G.bx3_445, undefined, t113420, uint32_t(5)); }), TX(149)}; invoke(t113418, NM(129), SITE(74734), t113419, uint32_t(2)); }); });
return undefined;
}
// nose 13284
Value w8234(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56697 = c[0]; 
(void)f97(P15_56697, TX(7064), Value(65.0), Value(87.0), Value(60.0), Value(76.0), 6.4, listed({Value(130.0), Value(142.0), Value(148.0)}));
(void)({ const Value t113664 = P15_56697; ({ const Value t113665[] = {TX(143), TX(7065)}; invoke(t113664, NM(133), SITE(74804), t113665, uint32_t(2)); }); });
(void)({ const Value t113666[] = {P15_56697, ({ const Value t113667[] = {Value(66.0), Value(32.0), Value(74.0), Value(35.0), Value(2.5)}; call(G.pan_447, undefined, t113667, uint32_t(5)); }), Value(66.0), Value(74.0)}; call(G.hole_470, undefined, t113666, uint32_t(4)); });
(void)({ const Value t113668[] = {P15_56697, ({ const Value t113669[] = {Value(29.0), Value(36.0), Value(37.0), Value(39.0), Value(3.0)}; call(G.pan_447, undefined, t113669, uint32_t(5)); }), Value(29.0), Value(37.0)}; call(G.hole_470, undefined, t113668, uint32_t(4)); });
(void)({ const Value t113670[] = {P15_56697, Value(51.0)}; call(G.keip_516, undefined, t113670, uint32_t(2)); });
(void)({ const Value t113671 = P15_56697; ({ const Value t113672[] = {({ const Value t113673[] = {Value(57.0), Value(37.0), Value(4.6), Value(3.8)}; call(G.ov3_446, undefined, t113673, uint32_t(4)); }), TX(70)}; invoke(t113671, NM(129), SITE(74805), t113672, uint32_t(2)); }); });
(void)f107(P15_56697, 57.0, 37.0, 2.8);
return undefined;
}
// back 14600
Value w8334(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56946 = c[0]; 
(void)({ const Value t114877[] = {P15_56946, TX(7135)}; call(G.line_468, undefined, t114877, uint32_t(2)); });
(void)({ const Value t114878 = P15_56946; ({ const Value t114879[] = {({ const Value t114880[] = {Value(61.0), Value(24.0), Value(80.0), Value(25.0), Value(2.5)}; call(G.pan_447, undefined, t114880, uint32_t(5)); }), TX(281), Value(0.75)}; invoke(t114878, NM(116), SITE(75170), t114879, uint32_t(3)); }); });
(void)({ const Value t114881[] = {P15_56946, listed({listed({Value(62.0), Value(70.0)}), listed({Value(77.4), Value(70.0)}), listed({Value(76.0), Value(95.0)}), listed({Value(65.0), Value(97.0)})}), TX(6948), Value(true), Value(2.4)}; call(G.lam_7283, undefined, t114881, uint32_t(5)); });
(void)({ const Value t114882 = P15_56946; ({ const Value t114883[] = {TX(287), ({ const Value t114884[] = {Value((-9.0)), Value(141.0), Value(9.0), Value(143.0), Value(0.8)}; call(G.bx3_445, undefined, t114884, uint32_t(5)); })}; invoke(t114882, NM(133), SITE(75171), t114883, uint32_t(2)); }); });
(void)({ const Value t114885 = P15_56946; ({ const Value t114886[] = {({ const Value t114887[] = {Value((-8.0)), Value(82.6), Value(8.0), Value(84.4), Value(0.8)}; call(G.bx3_445, undefined, t114887, uint32_t(5)); }), TX(70), Value(0.7)}; invoke(t114885, NM(116), SITE(75172), t114886, uint32_t(3)); }); });
return undefined;
}
// function 16258
Value w8465(const Call& c) { (void)c;     Value v_57274 = c[0]; 
return ({ Obj* t116801 = object(2); copyInto(t116801, v_57274); t116801->put(NM(7), Value((-num(get(v_57274, NM(7), SITE(75841)))))); Value{t116801}; });
}
// dash 17405
Value w8506(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57557 = c[0]; 
(void)({ const Value t119218 = P15_57557; ({ const Value t119219[] = {({ const Value t119220[] = {TX(7802)}; call(G.s_576, undefined, t119220, uint32_t(1)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t119218, NM(116), SITE(76669), t119219, uint32_t(2)); }); });
(void)({ const Value t119221 = P15_57557; ({ const Value t119222[] = {({ const Value t119223[] = {TX(7803)}; call(G.s_576, undefined, t119223, uint32_t(1)); }), Value((-36.0)), Value((-20.6)), listed({listed({Value(0.0), listed({Value(72.0), Value(76.0), Value(80.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(0.9)})})}; invoke(t119221, NM(127), SITE(76670), t119222, uint32_t(4)); }); });
Value H7_57558 = ({ const Value t119224[] = {TX(7804)}; call(G.s_576, undefined, t119224, uint32_t(1)); });
(void)({ const Value t119225 = P15_57557; ({ const Value t119226[] = {H7_57558, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t119225, NM(116), SITE(76671), t119226, uint32_t(2)); }); });
(void)({ const Value t119227 = P15_57557; ({ const Value t119228[] = {H7_57558, Value((-40.0)), Value((-12.0)), listed({listed({Value(0.0), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(0.06)}), listed({Value(1.0), listed({Value(94.0), Value(100.0), Value(105.0)}), Value(0.9)})})}; invoke(t119227, NM(127), SITE(76672), t119228, uint32_t(4)); }); });
Value I2_57559 = ({ const Value t119229[] = {TX(7805)}; call(G.s_576, undefined, t119229, uint32_t(1)); });
(void)({ const Value t119230 = P15_57557; ({ const Value t119231[] = {I2_57559, listed({Value(21.0), Value(23.0), Value(25.0)})}; invoke(t119230, NM(116), SITE(76673), t119231, uint32_t(2)); }); });
(void)({ const Value t119232 = P15_57557; ({ const Value t119233[] = {I2_57559, Value(0.4), TX(70), Value(0.8)}; invoke(t119232, NM(117), SITE(76674), t119233, uint32_t(4)); }); });
(void)({ const Value t119234 = P15_57557; ({ const Value t119235[] = {({ const Value t119236[] = {TX(7806)}; call(G.s_576, undefined, t119236, uint32_t(1)); }), listed({Value(46.0), Value(118.0), Value(78.0)}), Value(0.7)}; invoke(t119234, NM(116), SITE(76675), t119235, uint32_t(3)); }); });
(void)({ const Value t119237 = P15_57557; ({ const Value t119238[] = {({ const Value t119239[] = {TX(7807)}; call(G.s_576, undefined, t119239, uint32_t(1)); }), listed({Value(46.0), Value(118.0), Value(78.0)}), Value(0.7)}; invoke(t119237, NM(116), SITE(76676), t119238, uint32_t(3)); }); });
(void)({ const Value t119240 = P15_57557; ({ const Value t119241[] = {({ const Value t119242[] = {TX(7808)}; call(G.s_576, undefined, t119242, uint32_t(1)); }), listed({Value(32.0), Value(35.0), Value(38.0)})}; invoke(t119240, NM(116), SITE(76677), t119241, uint32_t(2)); }); });
(void)({ const Value t119243 = P15_57557; ({ const Value t119244[] = {({ const Value t119245[] = {TX(7809)}; call(G.s_576, undefined, t119245, uint32_t(1)); }), TX(70)}; invoke(t119243, NM(116), SITE(76678), t119244, uint32_t(2)); }); });
{ double i_57560 = 0.0;
for (; (i_57560 < 5.0); (i_57560 = (i_57560 + 1.0))) {
(void)({ const Value t119247 = P15_57557; ({ const Value t119248[] = {({ const Value t119249[] = {Value(((-46.6) + (i_57560 * 1.5))), Value(((-23.4) + (i_57560 * 0.27))), Value(0.9), Value(1.1), Value(0.1)}; call(G.box3_580, undefined, t119249, uint32_t(5)); }), listed({Value(170.0), Value(180.0), Value(60.0)}), Value(0.8)}; invoke(t119247, NM(116), SITE(76679), t119248, uint32_t(3)); }); });
} }
(void)({ const Value t119250 = P15_57557; ({ const Value t119251[] = {({ const Value t119252[] = {TX(7810)}; call(G.s_576, undefined, t119252, uint32_t(1)); }), listed({Value(32.0), Value(35.0), Value(38.0)})}; invoke(t119250, NM(116), SITE(76680), t119251, uint32_t(2)); }); });
(void)({ const Value t119253 = P15_57557; ({ const Value t119254[] = {({ const Value t119255[] = {TX(7811)}; call(G.s_576, undefined, t119255, uint32_t(1)); }), TX(70)}; invoke(t119253, NM(116), SITE(76681), t119254, uint32_t(2)); }); });
(void)({ const Value t119256 = P15_57557; ({ const Value t119257[] = {({ const Value t119258[] = {TX(7812)}; call(G.s_576, undefined, t119258, uint32_t(1)); }), TX(70)}; invoke(t119256, NM(116), SITE(76682), t119257, uint32_t(2)); }); });
for (Walk t119259(listed({listed({Value((-60.6)), Value((-38.0)), Value(0.3)}), listed({Value(58.0), Value((-39.0)), Value(0.3)})})); t119259.next();) { const Value t119260 = listOf(t119259.now()); Value x_57561 = element(t119260, 0.0); Value y_57562 = element(t119260, 1.0); Value q2_57563 = element(t119260, 2.0);
{
(void)({ const Value t119261 = P15_57557; ({ const Value t119262[] = {({ const Value t119263[] = {x_57561, y_57562, Value(7.1)}; call(G.ring_579, undefined, t119263, uint32_t(3)); }), TX(70)}; invoke(t119261, NM(116), SITE(76683), t119262, uint32_t(2)); }); });
(void)({ const Value t119264 = P15_57557; ({ const Value t119265[] = {({ const Value t119266[] = {x_57561, y_57562, Value(6.8)}; call(G.ring_579, undefined, t119266, uint32_t(3)); }), Value(0.7), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.95)}; invoke(t119264, NM(117), SITE(76684), t119265, uint32_t(4)); }); });
(void)({ const Value t119267 = P15_57557; ({ const Value t119268[] = {({ const Value t119269[] = {x_57561, y_57562, Value(4.1)}; call(G.ring_579, undefined, t119269, uint32_t(3)); }), Value(0.35), listed({Value(52.0), Value(57.0), Value(61.0)}), Value(0.9)}; invoke(t119267, NM(117), SITE(76685), t119268, uint32_t(4)); }); });
{ double i_57564 = 0.0;
for (; (i_57564 < 3.0); (i_57564 = (i_57564 + 1.0))) {
{
Value v_57565 = add(q2_57563, Value((i_57564 * 2.094)));
(void)({ const Value t119271 = P15_57557; ({ const Value t119272[] = {glue({TX(89), x_57561, TX(1), y_57562, TX(69), add(x_57561, Value((std::cos(num(v_57565)) * 6.4))), TX(1), add(y_57562, Value((std::sin(num(v_57565)) * 6.4)))}), Value(1.1), listed({Value(56.0), Value(61.0), Value(65.0)}), Value(1.0)}; invoke(t119271, NM(117), SITE(76686), t119272, uint32_t(4)); }); });
}
} }
(void)({ const Value t119273 = P15_57557; ({ const Value t119274[] = {({ const Value t119275[] = {x_57561, y_57562, Value(1.7)}; call(G.ring_579, undefined, t119275, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t119273, NM(116), SITE(76687), t119274, uint32_t(2)); }); });
}
}
{ double i_57566 = 0.0;
for (; (i_57566 < 4.0); (i_57566 = (i_57566 + 1.0))) {
(void)({ const Value t119277 = P15_57557; ({ const Value t119278[] = {({ const Value t119279[] = {Value(((-61.6) + (i_57566 * 4.5))), Value((-49.4)), Value(4.0), Value(2.8), Value(0.4)}; call(G.box3_580, undefined, t119279, uint32_t(5)); }), TX(70)}; invoke(t119277, NM(116), SITE(76688), t119278, uint32_t(2)); }); });
} }
(void)({ const Value t119280 = P15_57557; ({ const Value t119281[] = {({ const Value t119282[] = {Value((-54.8)), Value((-49.4)), Value(18.8), Value(3.6), Value(0.5)}; call(G.box3_580, undefined, t119282, uint32_t(5)); }), Value(0.3), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.8)}; invoke(t119280, NM(117), SITE(76689), t119281, uint32_t(4)); }); });
for (Walk t119283(listed({listed({Value((-69.0)), Value((-49.4))}), listed({Value((-70.0)), Value((-58.0))})})); t119283.next();) { const Value t119284 = listOf(t119283.now()); Value x_57567 = element(t119284, 0.0); Value y_57568 = element(t119284, 1.0);
{
(void)({ const Value t119285 = P15_57557; ({ const Value t119286[] = {({ const Value t119287[] = {x_57567, y_57568, Value(4.0)}; call(G.ring_579, undefined, t119287, uint32_t(3)); }), TX(70)}; invoke(t119285, NM(116), SITE(76690), t119286, uint32_t(2)); }); });
(void)({ const Value t119288 = P15_57557; ({ const Value t119289[] = {({ const Value t119290[] = {x_57567, y_57568, Value(3.7)}; call(G.ring_579, undefined, t119290, uint32_t(3)); }), Value(0.4), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.9)}; invoke(t119288, NM(117), SITE(76691), t119289, uint32_t(4)); }); });
}
}
(void)({ const Value t119291 = P15_57557; ({ const Value t119292[] = {({ const Value t119293[] = {Value((-52.0)), Value((-57.0)), Value(30.0), Value(7.0), Value(0.6)}; call(G.box3_580, undefined, t119293, uint32_t(5)); }), TX(70)}; invoke(t119291, NM(116), SITE(76692), t119292, uint32_t(2)); }); });
(void)({ const Value t119294 = P15_57557; ({ const Value t119295[] = {({ const Value t119296[] = {Value(44.0), Value((-43.0)), Value(1.6)}; call(G.ring_579, undefined, t119296, uint32_t(3)); }), TX(70)}; invoke(t119294, NM(116), SITE(76693), t119295, uint32_t(2)); }); });
(void)({ const Value t119297 = P15_57557; ({ const Value t119298[] = {({ const Value t119299[] = {Value(46.0), Value((-53.0)), Value(4.0)}; call(G.ring_579, undefined, t119299, uint32_t(3)); }), TX(70)}; invoke(t119297, NM(116), SITE(76694), t119298, uint32_t(2)); }); });
(void)({ const Value t119300 = P15_57557; ({ const Value t119301[] = {({ const Value t119302[] = {Value(46.0), Value((-53.0)), Value(3.7)}; call(G.ring_579, undefined, t119302, uint32_t(3)); }), Value(0.5), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.8)}; invoke(t119300, NM(117), SITE(76695), t119301, uint32_t(4)); }); });
(void)({ const Value t119303 = P15_57557; ({ const Value t119304[] = {({ const Value t119305[] = {TX(7813)}; call(G.s_576, undefined, t119305, uint32_t(1)); }), TX(70)}; invoke(t119303, NM(116), SITE(76696), t119304, uint32_t(2)); }); });
{ double q2_57569 = 0.0;
for (; (q2_57569 < 4.0); (q2_57569 = (q2_57569 + 1.0))) {
(void)({ const Value t119307 = P15_57557; ({ const Value t119308[] = {glue({TX(89), Value(((-78.6) - (q2_57569 * 0.5))), TX(1), Value(((-30.4) - (q2_57569 * 1.9))), TX(69), Value(((-83.8) - (q2_57569 * 0.1))), TX(1), Value(((-30.9) - (q2_57569 * 1.9)))}), Value(0.35), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.9)}; invoke(t119307, NM(117), SITE(76697), t119308, uint32_t(4)); }); });
} }
(void)({ const Value t119309 = P15_57557; ({ const Value t119310[] = {({ const Value t119311[] = {TX(7814)}; call(G.s_576, undefined, t119311, uint32_t(1)); }), Value(0.45), TX(70), Value(0.8)}; invoke(t119309, NM(117), SITE(76698), t119310, uint32_t(4)); }); });
(void)({ const Value t119312 = P15_57557; ({ const Value t119313[] = {({ const Value t119314[] = {TX(7815)}; call(G.s_576, undefined, t119314, uint32_t(1)); }), Value(0.25), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.4)}; invoke(t119312, NM(117), SITE(76699), t119313, uint32_t(4)); }); });
(void)({ const Value t119315 = P15_57557; ({ const Value t119316[] = {({ const Value t119317[] = {TX(7816)}; call(G.s_576, undefined, t119317, uint32_t(1)); }), TX(70)}; invoke(t119315, NM(116), SITE(76700), t119316, uint32_t(2)); }); });
(void)({ const Value t119318 = P15_57557; ({ const Value t119319[] = {({ const Value t119320[] = {TX(7817)}; call(G.s_576, undefined, t119320, uint32_t(1)); }), TX(70)}; invoke(t119318, NM(116), SITE(76701), t119319, uint32_t(2)); }); });
(void)({ const Value t119321 = P15_57557; ({ const Value t119322[] = {({ const Value t119323[] = {TX(7818)}; call(G.s_576, undefined, t119323, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t119321, NM(116), SITE(76702), t119322, uint32_t(2)); }); });
return undefined;
}
// function 20038
Value w8622(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_58075 = c.fn->held_()[0]; const Value bare6_58078 = c.fn->held_()[1]; const Value at19_58076 = c.fn->held_()[2]; const Value front7_58077 = c.fn->held_()[3];   
return ({ const Value t121695[] = {S44_58075, bare6_58078, at19_58076, front7_58077}; call(G.end_662, undefined, t121695, uint32_t(4)); });
}
// function 25419
Value w8712(const Call& c) { Globals& G = *now_; (void)c;     Value s2_58341 = c[0]; 
Value a2_58342 = ({ const Value t122276[] = {s2_58341}; call(G.list_734, undefined, t122276, uint32_t(1)); }); Value m3_58343 = ({ const Value t122277[] = {a2_58342}; call(G.flip_736, undefined, t122277, uint32_t(1)); });
if (equal(element(element(m3_58343, 0.0), 0.0), Value(0.0))) {
(void)({ const Value t122278 = m3_58343; invoke(t122278, NM(224), SITE(77963), nullptr, uint32_t(0)); });
}
if (equal(element(element(m3_58343, (num(lengthOf(m3_58343, SITE(77964))) - 1.0)), 0.0), Value(0.0))) {
(void)({ const Value t122279 = m3_58343; invoke(t122279, NM(79), SITE(77965), nullptr, uint32_t(0)); });
}
return ({ const Value t122280[] = {({ Arr* t122281 = array(2); spread(t122281, a2_58342); spread(t122281, m3_58343); Value{t122281}; }), Value(true)}; call(G.curve_735, undefined, t122280, uint32_t(2)); });
}
// bonnet 28737
Value w8878(const Call& c) { (void)c;     Value P15_59121 = c[0]; 
(void)({ const Value t127705 = P15_59121; ({ const Value t127706[] = {TX(9154), Value((-20.0)), Value((-12.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t127705, NM(127), SITE(79857), t127706, uint32_t(4)); }); });
(void)({ const Value t127707 = P15_59121; ({ const Value t127708[] = {TX(9155), Value(0.4), TX(123), Value(0.6)}; invoke(t127707, NM(117), SITE(79858), t127708, uint32_t(4)); }); });
return undefined;
}
// function 29565
Value w8912(const Call& c) { (void)c;     const Value t129217 = listOf(c[0]); Value q2_59297 = element(t129217, 0.0); Value a2_59298 = element(t129217, 1.0); 
return listed({q2_59297, (less(a2_59298, Value(0.0), 0) ? TX(92) : TX(70)), Value(std::fabs(num(a2_59298)))});
}
// bonnet 30411
Value w8959(const Call& c) { (void)c;     Value P15_59545 = c[0]; 
Value mid6_59546 = TX(9751); Value wl_59547 = TX(9752); Value wr_59548 = TX(9753);
(void)({ const Value t130641 = P15_59545; ({ const Value t130642[] = {mid6_59546, Value((-30.0)), Value((-13.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.7), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t130641, NM(127), SITE(81007), t130642, uint32_t(4)); }); });
(void)({ const Value t130643 = P15_59545; ({ const Value t130644[] = {TX(9754), Value(0.4), TX(123), Value(0.4)}; invoke(t130643, NM(117), SITE(81008), t130644, uint32_t(4)); }); });
for (Walk t130645(listed({wl_59547, wr_59548})); t130645.next();) { Value d_59549 = t130645.now();
{
(void)({ const Value t130646 = P15_59545; ({ const Value t130647[] = {d_59549, Value((-28.0)), Value((-11.0)), listed({listed({Value(0.0), TX(1974)}), listed({Value(0.55), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t130646, NM(127), SITE(81009), t130647, uint32_t(4)); }); });
(void)({ const Value t130648 = P15_59545; ({ const Value t130649[] = {d_59549, Value(0.4), TX(123), Value(0.5)}; invoke(t130648, NM(117), SITE(81010), t130649, uint32_t(4)); }); });
}
}
return undefined;
}
// rear 30464
Value w8964(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59567 = c[0]; 
(void)({ const Value t130711 = P15_59567; ({ const Value t130712[] = {Value(74.4), Value(30.3), Value(22.0)}; invoke(t130711, NM(150), SITE(81032), t130712, uint32_t(3)); }); });
(void)({ const Value t130713 = P15_59567; ({ const Value t130714[] = {TX(9759), TX(70)}; invoke(t130713, NM(116), SITE(81033), t130714, uint32_t(2)); }); });
(void)({ const Value t130715[] = {P15_59567, ({ const Value t130716[] = {G.S28_857}; call(G.hull2_835, undefined, t130716, uint32_t(1)); }), Value(87.6), Value(132.3), made(SHAPE(1473), {Value(0.13), Value(0.3)})}; call(G.shell2_839, undefined, t130715, uint32_t(5)); });
(void)({ const Value t130717 = P15_59567; ({ const Value t130718[] = {({ const Value t130719[] = {listed({listed({Value(0.0), Value(121.8)}), listed({Value(40.0), Value(121.4)}), listed({Value(55.8), Value(120.6), Value(1.0)}), listed({Value(57.4), Value(125.6), Value(1.0)}), listed({Value(55.0), Value(128.4)}), listed({Value(44.0), Value(129.8)}), listed({Value(0.0), Value(130.6)})})}; call(G.hull2_835, undefined, t130719, uint32_t(1)); }), Value(121.0), Value(130.6), listed({listed({Value(0.0), TX(1974), Value(0.55)}), listed({Value(0.35), TX(120), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t130717, NM(127), SITE(81034), t130718, uint32_t(4)); }); });
(void)({ const Value t130720 = P15_59567; ({ const Value t130721[] = {({ const Value t130722[] = {listed({listed({Value(0.0), Value(121.8)}), listed({Value(40.0), Value(121.4)}), listed({Value(55.8), Value(120.6), Value(1.0)}), listed({Value(57.4), Value(125.6), Value(1.0)}), listed({Value(55.0), Value(128.4)}), listed({Value(44.0), Value(129.8)}), listed({Value(0.0), Value(130.6)})})}; call(G.hull2_835, undefined, t130722, uint32_t(1)); }), Value(0.4), TX(123), Value(0.6)}; invoke(t130720, NM(117), SITE(81035), t130721, uint32_t(4)); }); });
(void)({ const Value t130723[] = {P15_59567, ({ const Value t130724[] = {listed({listed({Value(0.0), Value(83.0)}), listed({Value(48.0), Value(83.0)}), listed({Value(52.6), Value(84.4)}), listed({Value(53.0), Value(88.0)}), listed({Value(47.0), Value(114.0)}), listed({Value(45.0), Value(117.6)}), listed({Value(41.0), Value(118.6)}), listed({Value(0.0), Value(119.4)})})}; call(G.hull2_835, undefined, t130724, uint32_t(1)); }), ({ const Value t130725[] = {listed({listed({Value(0.0), Value(84.8)}), listed({Value(47.6), Value(84.8)}), listed({Value(50.8), Value(86.0)}), listed({Value(51.0), Value(88.6)}), listed({Value(45.4), Value(113.0)}), listed({Value(43.8), Value(115.8)}), listed({Value(40.4), Value(116.8)}), listed({Value(0.0), Value(117.6)})})}; call(G.hull2_835, undefined, t130725, uint32_t(1)); }), Value(85.0), Value(118.0)}; call(G.pane4_840, undefined, t130723, uint32_t(5)); });
(void)({ const Value t130726 = P15_59567; ({ const Value t130727[] = {TX(9760), Value(0.55), TX(123), Value(0.8)}; invoke(t130726, NM(128), SITE(81036), t130727, uint32_t(4)); }); });
(void)({ const Value t130728 = P15_59567; ({ const Value t130729[] = {TX(9761), TX(70)}; invoke(t130728, NM(129), SITE(81037), t130729, uint32_t(2)); }); });
(void)({ const Value t130730 = P15_59567; ({ const Value t130731[] = {TX(9762), Value(1.6), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.9)}; invoke(t130730, NM(128), SITE(81038), t130731, uint32_t(4)); }); });
(void)({ const Value t130732 = P15_59567; ({ const Value t130733[] = {({ const Value t130734[] = {Value((-2.6)), Value(82.6), Value(1.9)}; call(G.el_838, undefined, t130734, uint32_t(3)); }), TX(70)}; invoke(t130732, NM(116), SITE(81039), t130733, uint32_t(2)); }); });
(void)({ const Value t130735 = P15_59567; ({ const Value t130736[] = {TX(9763), Value(1.1), TX(70), Value(1.0)}; invoke(t130735, NM(117), SITE(81040), t130736, uint32_t(4)); }); });
(void)({ const Value t130737 = P15_59567; ({ const Value t130738[] = {TX(9764), Value(0.7), TX(70), Value(1.0)}; invoke(t130737, NM(117), SITE(81041), t130738, uint32_t(4)); }); });
(void)({ const Value t130739 = P15_59567; ({ const Value t130740[] = {TX(9765), Value(0.9), TX(70), Value(1.0)}; invoke(t130739, NM(117), SITE(81042), t130740, uint32_t(4)); }); });
(void)({ const Value t130741 = P15_59567; ({ const Value t130742[] = {TX(9766), Value(0.25), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.7)}; invoke(t130741, NM(117), SITE(81043), t130742, uint32_t(4)); }); });
Value v_59568 = TX(9767);
(void)({ const Value t130743 = P15_59567; ({ const Value t130744[] = {v_59568, TX(70)}; invoke(t130743, NM(129), SITE(81044), t130744, uint32_t(2)); }); });
{ double y_59569 = 63.4;
for (; (y_59569 < 79.0); (void)(y_59569 = (y_59569 + 2.0))) {
(void)({ const Value t130746 = P15_59567; ({ const Value t130747[] = {glue({TX(9768), Value(y_59569), TX(69), Value(((y_59569 > 76.0) ? 78.4 : ((y_59569 > 73.0) ? 80.4 : 81.8))), TX(1), Value(y_59569)}), Value(0.7), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.9)}; invoke(t130746, NM(128), SITE(81045), t130747, uint32_t(4)); }); });
} }
(void)({ const Value t130748 = P15_59567; ({ const Value t130749[] = {v_59568, Value(0.6), TX(123), Value(0.8)}; invoke(t130748, NM(128), SITE(81046), t130749, uint32_t(4)); }); });
(void)({ const Value t130750 = P15_59567; ({ const Value t130751[] = {TX(9769), TX(70)}; invoke(t130750, NM(129), SITE(81047), t130751, uint32_t(2)); }); });
(void)({ const Value t130752 = P15_59567; ({ const Value t130753[] = {TX(143), TX(9770)}; invoke(t130752, NM(133), SITE(81048), t130753, uint32_t(2)); }); });
(void)({ const Value t130754 = P15_59567; ({ const Value t130755[] = {TX(60), TX(9771)}; invoke(t130754, NM(133), SITE(81049), t130755, uint32_t(2)); }); });
{ double y_59570 = 62.4;
for (; (y_59570 < 81.0); (void)(y_59570 = (y_59570 + 1.8))) {
(void)({ const Value t130757 = P15_59567; ({ const Value t130758[] = {glue({TX(9772), Value(y_59570), TX(69), Value(((y_59570 > 72.0) ? 71.4 : 73.0)), TX(1), Value(y_59570)}), Value(0.22), TX(70), Value(0.32)}; invoke(t130757, NM(128), SITE(81050), t130758, uint32_t(4)); }); });
} }
(void)({ const Value t130759 = P15_59567; ({ const Value t130760[] = {TX(9773), Value(68.0), Value(71.4), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t130759, NM(135), SITE(81051), t130760, uint32_t(4)); }); });
(void)({ const Value t130761 = P15_59567; ({ const Value t130762[] = {TX(9774), TX(281), Value(0.55)}; invoke(t130761, NM(116), SITE(81052), t130762, uint32_t(3)); }); });
(void)({ const Value t130763 = P15_59567; ({ const Value t130764[] = {TX(9774), Value(61.0), Value(76.0), listed({listed({Value(0.0), TX(113), Value(0.3)}), listed({Value(0.5), TX(281), Value(0.0)}), listed({Value(1.0), TX(1974), Value(0.5)})})}; invoke(t130763, NM(127), SITE(81053), t130764, uint32_t(4)); }); });
(void)({ const Value t130765 = P15_59567; ({ const Value t130766[] = {Value(0.0), Value(68.8), Value(52.0), Value(11.0)}; invoke(t130765, NM(136), SITE(81054), t130766, uint32_t(4)); }); });
(void)({ const Value t130767 = P15_59567; ({ const Value t130768[] = {({ const Value t130769[] = {Value(33.4), Value(66.4), Value(8.0), Value(7.4), Value(0.8)}; call(G.rr_837, undefined, t130769, uint32_t(5)); }), TX(1974)}; invoke(t130767, NM(129), SITE(81055), t130768, uint32_t(2)); }); });
(void)({ const Value t130770 = P15_59567; ({ const Value t130771[] = {({ const Value t130772[] = {Value(33.4), Value(66.4), Value(8.0), Value(7.4), Value(0.8)}; call(G.rr_837, undefined, t130772, uint32_t(5)); }), Value(66.0), Value(74.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.2)})})}; invoke(t130770, NM(135), SITE(81056), t130771, uint32_t(4)); }); });
(void)({ const Value t130773 = P15_59567; ({ const Value t130774[] = {({ const Value t130775[] = {Value(40.6), Value(65.4), Value(8.4), Value(9.0), Value(1.4)}; call(G.rr_837, undefined, t130775, uint32_t(5)); }), TX(70)}; invoke(t130773, NM(129), SITE(81057), t130774, uint32_t(2)); }); });
(void)({ const Value t130776 = P15_59567; ({ const Value t130777[] = {TX(144), ({ const Value t130778[] = {Value(41.2), Value(66.0), Value(7.2), Value(7.8), Value(1.0)}; call(G.rr_837, undefined, t130778, uint32_t(5)); }), listed({Value(206.0), Value(204.0), Value(192.0)})}; invoke(t130776, NM(133), SITE(81058), t130777, uint32_t(3)); }); });
(void)({ const Value t130779 = P15_59567; ({ const Value t130780[] = {TX(9775), Value(0.3), TX(70), Value(0.4)}; invoke(t130779, NM(128), SITE(81059), t130780, uint32_t(4)); }); });
(void)({ const Value t130781 = P15_59567; ({ const Value t130782[] = {TX(9776), Value(0.4), TX(123), Value(0.4)}; invoke(t130781, NM(117), SITE(81060), t130782, uint32_t(4)); }); });
(void)({ const Value t130783 = P15_59567; ({ const Value t130784[] = {({ const Value t130785[] = {Value(0.0), Value(56.8), Value(1.5)}; call(G.el_838, undefined, t130785, uint32_t(3)); }), TX(70)}; invoke(t130783, NM(116), SITE(81061), t130784, uint32_t(2)); }); });
(void)({ const Value t130786 = P15_59567; ({ const Value t130787[] = {({ const Value t130788[] = {Value(0.0), Value(56.8), Value(0.8)}; call(G.el_838, undefined, t130788, uint32_t(3)); }), TX(152)}; invoke(t130786, NM(116), SITE(81062), t130787, uint32_t(2)); }); });
(void)({ const Value t130789 = P15_59567; ({ const Value t130790[] = {TX(9777), TX(1974), Value(0.8)}; invoke(t130789, NM(116), SITE(81063), t130790, uint32_t(3)); }); });
(void)({ const Value t130791 = P15_59567; ({ const Value t130792[] = {TX(9778), Value(0.8), TX(123), Value(0.9)}; invoke(t130791, NM(117), SITE(81064), t130792, uint32_t(4)); }); });
(void)({ const Value t130793 = P15_59567; ({ const Value t130794[] = {({ const Value t130795[] = {listed({listed({Value(0.0), Value(38.0)}), listed({Value(87.2), Value(38.0), Value(1.0)}), listed({Value(87.6), Value(49.6), Value(1.0)}), listed({Value(0.0), Value(49.6)})})}; call(G.hull2_835, undefined, t130795, uint32_t(1)); }), Value(38.0), Value(49.6), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(0.6), TX(113), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t130793, NM(127), SITE(81065), t130794, uint32_t(4)); }); });
(void)({ const Value t130796 = P15_59567; ({ const Value t130797[] = {TX(9779), Value(0.5), TX(123), Value(0.7)}; invoke(t130796, NM(117), SITE(81066), t130797, uint32_t(4)); }); });
(void)({ const Value t130798 = P15_59567; ({ const Value t130799[] = {({ const Value t130800[] = {listed({listed({Value(0.0), Value(28.0)}), listed({Value(84.0), Value(28.0), Value(1.0)}), listed({Value(87.2), Value(37.4), Value(1.0)}), listed({Value(0.0), Value(37.4)})})}; call(G.hull2_835, undefined, t130800, uint32_t(1)); }), Value(28.0), Value(37.4), listed({listed({Value(0.0), TX(1974), Value(0.2)}), listed({Value(1.0), TX(1974), Value(0.5)})})}; invoke(t130798, NM(127), SITE(81067), t130799, uint32_t(4)); }); });
(void)({ const Value t130801 = P15_59567; ({ const Value t130802[] = {({ const Value t130803[] = {Value(61.6), Value(39.2), Value(12.0), Value(4.8), Value(0.5)}; call(G.rr_837, undefined, t130803, uint32_t(5)); }), TX(1974)}; invoke(t130801, NM(129), SITE(81068), t130802, uint32_t(2)); }); });
(void)({ const Value t130804 = P15_59567; ({ const Value t130805[] = {({ const Value t130806[] = {Value(62.4), Value(39.8), Value(10.4), Value(3.6), Value(0.3)}; call(G.rr_837, undefined, t130806, uint32_t(5)); }), listed({Value(156.0), Value(30.0), Value(26.0)})}; invoke(t130804, NM(129), SITE(81069), t130805, uint32_t(2)); }); });
(void)({ const Value t130807 = P15_59567; ({ const Value t130808[] = {TX(9780), TX(70)}; invoke(t130807, NM(116), SITE(81070), t130808, uint32_t(2)); }); });
(void)({ const Value t130809 = P15_59567; ({ const Value t130810[] = {TX(9781), Value(0.5), TX(123), Value(0.8)}; invoke(t130809, NM(117), SITE(81071), t130810, uint32_t(4)); }); });
(void)({ const Value t130811 = P15_59567; ({ const Value t130812[] = {TX(9782), listed({Value(27.0), Value(30.0), Value(33.0)})}; invoke(t130811, NM(116), SITE(81072), t130812, uint32_t(2)); }); });
{ double x_59571 = (-20.0);
for (; (x_59571 < 46.0); (void)(x_59571 = (x_59571 + 11.0))) {
for (Walk t130814(listed({Value(20.0), Value(22.0), Value(24.0)})); t130814.next();) { Value y_59572 = t130814.now();
(void)({ const Value t130815 = P15_59567; ({ const Value t130816[] = {glue({TX(89), Value(x_59571), TX(1), y_59572, TX(9783)}), TX(70)}; invoke(t130815, NM(116), SITE(81073), t130816, uint32_t(2)); }); });
}
} }
(void)({ const Value t130817 = P15_59567; ({ const Value t130818[] = {({ const Value t130819[] = {Value((-74.0)), Value(26.4), Value(13.0), Value(5.0), Value(0.8)}; call(G.rr_837, undefined, t130819, uint32_t(5)); }), TX(70)}; invoke(t130817, NM(116), SITE(81074), t130818, uint32_t(2)); }); });
(void)({ const Value t130820 = P15_59567; ({ const Value t130821[] = {({ const Value t130822[] = {Value((-73.2)), Value(27.0), Value(11.4), Value(3.8), Value(0.5)}; call(G.rr_837, undefined, t130822, uint32_t(5)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t130820, NM(116), SITE(81075), t130821, uint32_t(2)); }); });
(void)({ const Value t130823 = P15_59567; ({ const Value t130824[] = {Value((-36.0)), Value(24.0), Value(3.7), Value(3.7), Value(false)}; invoke(t130823, NM(153), SITE(81076), t130824, uint32_t(5)); }); });
(void)({ const Value t130825 = P15_59567; ({ const Value t130826[] = {({ const Value t130827[] = {Value((-36.0)), Value(23.3), Value(2.9)}; call(G.el_838, undefined, t130827, uint32_t(3)); }), Value(0.7), TX(152), Value(0.8)}; invoke(t130825, NM(117), SITE(81077), t130826, uint32_t(4)); }); });
return undefined;
}
// H7 31923
Value f9025(double k_59962) { 
return glue({TX(89), Value(((-9.6) * k_59962)), TX(1), Value((65.4 + ((k_59962 - 1.0) * 4.0))), TX(124), Value(((-3.0) * k_59962)), TX(1), Value((66.4 + ((k_59962 - 1.0) * 4.0))), TX(67), Value((3.0 * k_59962)), TX(1), Value((66.4 + ((k_59962 - 1.0) * 4.0))), TX(67), Value((9.6 * k_59962)), TX(1), Value((65.4 + ((k_59962 - 1.0) * 4.0))), TX(124), Value((10.6 * k_59962)), TX(1), Value(64.6), TX(67), Value((9.8 * k_59962)), TX(10273), Value((8.4 * k_59962)), TX(10274), Value((6.0 * k_59962)), TX(10275), Value((3.0 * k_59962)), TX(1), Value((52.6 - ((k_59962 - 1.0) * 6.0))), TX(160), Value((50.4 - ((k_59962 - 1.0) * 12.0))), TX(124), Value(((-3.0) * k_59962)), TX(1), Value((52.6 - ((k_59962 - 1.0) * 6.0))), TX(67), Value(((-6.0) * k_59962)), TX(10275), Value(((-8.4) * k_59962)), TX(10274), Value(((-9.8) * k_59962)), TX(10273), Value(((-10.6) * k_59962)), TX(1), Value(64.6), TX(67), Value(((-9.6) * k_59962)), TX(1), Value((65.4 + ((k_59962 - 1.0) * 4.0))), TX(91)});
}
// function 33602
Value w9080(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_60379 = c.fn->held_()[0];   
Value f3_60381 = ({ const Value t136204[] = {TX(10849)}; call(G.shut_739, undefined, t136204, uint32_t(1)); });
(void)({ const Value t136205 = P15_60379; ({ const Value t136206[] = {f3_60381}; invoke(t136205, NM(129), SITE(83156), t136206, uint32_t(1)); }); });
(void)({ const Value t136207 = P15_60379; ({ const Value t136208[] = {f3_60381, Value(62.0), Value(70.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(1.0), TX(281), Value(0.12)})})}; invoke(t136207, NM(135), SITE(83157), t136208, uint32_t(4)); }); });
return undefined;
}
// draw 34405
Value w9105(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60553 = c[0]; 
(void)({ const Value t137780[] = {P15_60553, Value(3.6), Value(25.0)}; call(G.stalks_751, undefined, t137780, uint32_t(3)); });
Value c2_60554 = listed({Value(40.0), Value(43.0), Value(45.0)});
for (Walk t137781(listed({Value((-1.0)), Value(1.0)})); t137781.next();) { Value k_60556 = t137781.now();
(void)({ const Value t137782[] = {P15_60553, listed({listed({Value((num(k_60556) * 5.0)), Value(1.4)}), listed({Value((num(k_60556) * 17.0)), Value(3.0)})}), Value(7.0), Value(5.6), c2_60554}; call(G.spoke2_749, undefined, t137782, uint32_t(5)); });
}
(void)({ const Value t137783[] = {P15_60553, listed({listed({Value((-3.0)), Value((-6.0))}), listed({Value((-6.0)), Value((-16.4))})}), Value(4.6), Value(3.6), c2_60554}; call(G.spoke2_749, undefined, t137783, uint32_t(5)); });
(void)({ const Value t137784[] = {P15_60553, listed({listed({Value(3.0), Value((-6.0))}), listed({Value(6.0), Value((-16.4))})}), Value(4.6), Value(3.6), c2_60554}; call(G.spoke2_749, undefined, t137784, uint32_t(5)); });
(void)({ const Value t137785[] = {P15_60553, Value(18.4), Value(3.2), listed({Value(36.0), Value(38.0), Value(40.0)})}; call(G.rim_748, undefined, t137785, uint32_t(4)); });
Value h4_60555 = ({ const Value t137786[] = {TX(11119)}; call(G.half_737, undefined, t137786, uint32_t(1)); });
(void)({ const Value t137787 = P15_60553; ({ const Value t137788[] = {h4_60555, Value((-11.0)), Value(8.4), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(0.7), listed({Value(50.0), Value(54.0), Value(57.0)})}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t137787, NM(127), SITE(83680), t137788, uint32_t(4)); }); });
(void)({ const Value t137789 = P15_60553; ({ const Value t137790[] = {h4_60555, Value(0.45), TX(70), Value(0.8)}; invoke(t137789, NM(117), SITE(83681), t137790, uint32_t(4)); }); });
(void)({ const Value t137791 = P15_60553; ({ const Value t137792[] = {({ const Value t137793[] = {TX(11120)}; call(G.arch_738, undefined, t137793, uint32_t(1)); }), Value(0.3), TX(70), Value(0.6)}; invoke(t137791, NM(117), SITE(83682), t137792, uint32_t(4)); }); });
return undefined;
}
// draw 35196
Value w9160(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60893 = c[0]; Value L5_60894 = c[1]; Value X_60895 = c[2]; 
const Value t139203 = listOf(({ const Value t139202[] = {P15_60893, L5_60894, X_60895, made(SHAPE(1479), {Value(0.84), Value(0.7), Value(13.0), Value(20.0), Value(9.0)})}; call(G.gap_926, undefined, t139202, uint32_t(4)); })); Value x_60896 = element(t139203, 0.0); Value y_60897 = element(t139203, 1.0);
(void)({ const Value t139204[] = {P15_60893, ({ const Value t139205[] = {Value((num(x_60896) * 0.62)), Value(0.0), Value((num(x_60896) * 0.34)), Value((num(y_60897) - 6.0)), Value(8.0)}; call(G.between_937, undefined, t139205, uint32_t(5)); }), Value(0.0), y_60897, Value(0.08)}; call(G.raise_929, undefined, t139204, uint32_t(5)); });
(void)({ const Value t139206[] = {P15_60893, ({ const Value t139207[] = {Value((num(x_60896) * 0.62)), Value(0.0), Value((num(x_60896) * 0.34)), Value((num(y_60897) - 6.0)), Value(8.0)}; call(G.two3_935, undefined, t139207, uint32_t(5)); }), Value(0.26), Value(1.6)}; call(G.fold_928, undefined, t139206, uint32_t(4)); });
(void)({ const Value t139208[] = {P15_60893, Value((num(x_60896) * 0.4)), Value(12.0)}; call(G.jets_934, undefined, t139208, uint32_t(3)); });
return undefined;
}
// speaker2 36106
Value w9284(const Call& c) { (void)c;     Value D11_61497 = c[0]; Value b_61498 = c[1]; Value h4_61499 = c[2]; Value r4_61500 = c[3]; Value t140676 = c[4]; if (t140676.undef()) t140676 = listed({Value(16.0), Value(18.0), Value(19.0)}); Value col_61501 = t140676; 
(void)({ const Value t140677 = D11_61497; ({ const Value t140678[] = {({ const Value t140679 = D11_61497; ({ const Value t140680[] = {b_61498, h4_61499, r4_61500}; invoke(t140679, NM(15), SITE(84689), t140680, uint32_t(3)); }); }), col_61501}; invoke(t140677, NM(116), SITE(84690), t140678, uint32_t(2)); }); });
(void)({ const Value t140681 = D11_61497; ({ const Value t140682[] = {({ const Value t140683 = D11_61497; ({ const Value t140684[] = {b_61498, h4_61499, r4_61500}; invoke(t140683, NM(15), SITE(84691), t140684, uint32_t(3)); }); }), Value(0.45), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.55)}; invoke(t140681, NM(48), SITE(84692), t140682, uint32_t(4)); }); });
(void)({ const Value t140685 = D11_61497; ({ const Value t140686[] = {({ const Value t140687 = D11_61497; ({ const Value t140688[] = {b_61498, h4_61499, Value((num(r4_61500) * 0.72))}; invoke(t140687, NM(15), SITE(84693), t140688, uint32_t(3)); }); }), Value(0.3), TX(70), Value(0.8)}; invoke(t140685, NM(48), SITE(84694), t140686, uint32_t(4)); }); });
return undefined;
}
// door 37184
Value w9348(const Call& c) { (void)c;     Value D11_61703 = c[0]; Value P15_61704 = c[1]; 
Value K2_61705 = ({ const Value t141990 = D11_61703; ({ const Value t141991[] = {TX(11577)}; invoke(t141990, NM(124), SITE(85306), t141991, uint32_t(1)); }); });
(void)({ const Value t141992 = get(D11_61703, NM(2900), SITE(85307)); ({ const Value t141993[] = {K2_61705, listed({Value(150.0), Value(157.0), Value(161.0)})}; invoke(t141992, NM(116), SITE(85308), t141993, uint32_t(2)); }); });
(void)({ const Value t141994 = get(D11_61703, NM(2900), SITE(85309)); ({ const Value t141995[] = {K2_61705, Value(0.3), TX(70), Value(0.6)}; invoke(t141994, NM(117), SITE(85310), t141995, uint32_t(4)); }); });
(void)({ const Value t141996 = get(D11_61703, NM(2900), SITE(85311)); ({ const Value t141997[] = {({ const Value t141998 = D11_61703; ({ const Value t141999[] = {TX(11578)}; invoke(t141998, NM(124), SITE(85312), t141999, uint32_t(1)); }); }), listed({Value(120.0), Value(127.0), Value(131.0)})}; invoke(t141996, NM(116), SITE(85313), t141997, uint32_t(2)); }); });
(void)({ const Value t142000 = D11_61703; ({ const Value t142001[] = {made(SHAPE(1504), {listed({Value(57.0), Value((-14.0))}), listed({Value(11.0), Value(10.0)}), TX(225), listed({Value(186.0), Value(193.0), Value(197.0)}), Value(0.84), listed({Value(186.0), Value(193.0), Value(197.0)})})}; invoke(t142000, NM(397), SITE(85314), t142001, uint32_t(1)); }); });
(void)({ const Value t142002 = P15_61704; ({ const Value t142003[] = {({ const Value t142004 = D11_61703; ({ const Value t142005[] = {TX(11579), Value(false)}; invoke(t142004, NM(124), SITE(85315), t142005, uint32_t(2)); }); }), Value(0.5), TX(70), Value(0.5)}; invoke(t142002, NM(117), SITE(85316), t142003, uint32_t(4)); }); });
{ Box* u_61707 = box(Value(46.0));
for (bool t142006 = false;; t142006 = true) { if (t142006) { u_61707 = box(u_61707->v); (void)(u_61707->v = add(u_61707->v, Value(4.0)));
 } if (!less(u_61707->v, Value(104.0), 0)) break;
(void)({ const Value t142007 = P15_61704; ({ const Value t142008[] = {({ const Value t142009 = D11_61703; ({ const Value t142010[] = {({ const Value t142013 = ({ const Value t142011 = D11_61703; ({ const Value t142012[] = {Value(0.0), Value(0.0), Value(0.5)}; invoke(t142011, NM(15), SITE(85317), t142012, uint32_t(3)); }); }); ({ const Value t142014[] = {Value(function(w9349, "", 1, {Value(reinterpret_cast<uint64_t>(u_61707), 0)}, 2))}; invoke(t142013, NM(16), SITE(85318), t142014, uint32_t(1)); }); })}; invoke(t142009, NM(124), SITE(85319), t142010, uint32_t(1)); }); }), listed({Value(150.0), Value(158.0), Value(160.0)}), Value(0.8)}; invoke(t142007, NM(116), SITE(85320), t142008, uint32_t(3)); }); });
} }
Value C7_61706 = ({ const Value t142015 = D11_61703; ({ const Value t142016[] = {TX(11580)}; invoke(t142015, NM(124), SITE(85321), t142016, uint32_t(1)); }); });
(void)({ const Value t142017 = P15_61704; ({ const Value t142018[] = {C7_61706, listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t142017, NM(116), SITE(85322), t142018, uint32_t(2)); }); });
(void)({ const Value t142019 = P15_61704; ({ const Value t142020[] = {C7_61706, Value((-68.0)), Value((-34.0)), listed({listed({Value(0.0), TX(70), Value(0.8)}), listed({Value(0.6), TX(70), Value(0.2)}), listed({Value(1.0), listed({Value(110.0), Value(117.0), Value(121.0)}), Value(0.4)})})}; invoke(t142019, NM(127), SITE(85323), t142020, uint32_t(4)); }); });
(void)({ const Value t142021 = P15_61704; ({ const Value t142022[] = {C7_61706, Value(0.4), TX(70), Value(0.8)}; invoke(t142021, NM(117), SITE(85324), t142022, uint32_t(4)); }); });
return undefined;
}
// function 39047
Value w9465(const Call& c) { (void)c;     Value q2_62194 = c[0]; 
return Value(less(get(q2_62194, NM(450), SITE(86038)), Value(1200.0), 0));
}
// mat5 40213
Value f9556(Value q2_62749, Value a2_62750, Value css12_62744, Value mixc18_62745, Value K2_62742, Value z_62743, Value L5_62746, double dark5_62747) { if (missing(a2_62750)) a2_62750 = Value(1.0); 
return ({ const Value t144352[] = {({ const Value t144353[] = {({ const Value t144354 = K2_62742; ({ const Value t144355[] = {z_62743, ({ const Value t144356 = L5_62746; ({ const Value t144357[] = {q2_62749}; invoke(t144356, NM(193), SITE(86909), t144357, uint32_t(1)); }); })}; invoke(t144354, NM(372), SITE(86910), t144355, uint32_t(2)); }); }), get(L5_62746, NM(104), SITE(86911)), Value(dark5_62747)}; call(mixc18_62745, undefined, t144353, uint32_t(3)); }), a2_62750}; call(css12_62744, undefined, t144352, uint32_t(2)); });
}
Value w9556(const Call& c) { (void)c; const Value css12_62744 = c.fn->held_()[0]; const Value mixc18_62745 = c.fn->held_()[1]; const Value K2_62742 = c.fn->held_()[2]; const Value z_62743 = c.fn->held_()[3]; const Value L5_62746 = c.fn->held_()[4]; const double dark5_62747 = num(c.fn->held_()[5]); return Value(f9556(c[0], c[1], css12_62744, mixc18_62745, K2_62742, z_62743, L5_62746, dark5_62747)); }
// dots 40949
Value w9621(const Call& c) { (void)c;     Value n3_63113 = c[0]; Value by3_63114 = c[1]; 
Value s2_63115 = Value(toStr(Value(Jround(num(n3_63113)))));
return (less(lengthOf(s2_63115, SITE(87537)), Value(3.0), 1) ? ({ Value t145292 = add(({ const Value t145288 = s2_63115; ({ const Value t145289[] = {Value(0.0), Value((num(lengthOf(s2_63115, SITE(87533))) - 3.0))}; invoke(t145288, NM(74), SITE(87534), t145289, uint32_t(2)); }); }), by3_63114); add(t145292, ({ const Value t145290 = s2_63115; ({ const Value t145291[] = {Value((num(lengthOf(s2_63115, SITE(87535))) - 3.0))}; invoke(t145290, NM(74), SITE(87536), t145291, uint32_t(1)); }); })); }) : s2_63115);
}
// mark 40992
Value w9639(const Call& c) { (void)c;     Value c2_63143 = c[0]; 
return Value(((((((((less(c2_63143, Value(3633.0), 3) && less(c2_63143, Value(3642.0), 2)) && !equal(c2_63143, Value(3634.0))) && !equal(c2_63143, Value(3635.0))) || (less(c2_63143, Value(3655.0), 3) && less(c2_63143, Value(3662.0), 2))) || (less(c2_63143, Value(6068.0), 3) && less(c2_63143, Value(6099.0), 2))) || (less(c2_63143, Value(4141.0), 3) && less(c2_63143, Value(4144.0), 2))) || ((less(c2_63143, Value(4146.0), 3) && less(c2_63143, Value(4158.0), 2)) && !equal(c2_63143, Value(4152.0)))) || (((less(c2_63143, Value(2364.0), 3) && less(c2_63143, Value(2381.0), 2)) && !equal(c2_63143, Value(2366.0))) && !equal(c2_63143, Value(2368.0)))));
}
// function 41443
Value w9723(const Call& c) { (void)c;     Value __63426 = c[0]; Value e_63427 = c[1]; 
return listed({listed({Value(((-4.2) + (num(e_63427) * 0.6))), Value(3.05)}), listed({Value(((-4.2) + (num(e_63427) * 0.6))), Value(3.9)})});
}
// function 45026
Value w9983(const Call& c) { (void)c;   const Value c2_65214 = c.fn->held_()[0]; const Value p_65231 = c.fn->held_()[1]; const double k_65233 = num(c.fn->held_()[2]);  const Value t151454 = listOf(c[0]); Value a2_65234 = element(t151454, 0.0); Value b_65235 = element(t151454, 1.0); Value e_65236 = c[1]; 
return ({ const Value t151455 = c2_65214; const Value t151456 = element(t151455, (truthy(e_65236) ? TX(257) : TX(258))); ({ const Value t151457[] = {({ Value t151458 = get(p_65231, NM(7), SITE(91529)); add(t151458, Value((num(a2_65234) * k_65233))); }), Value(({ Value t151459 = get(p_65231, NM(8), SITE(91530)); (num(t151459) - (num(b_65235) * k_65233)); }))}; call(t151456, t151455, t151457, uint32_t(2)); }); });
}
// scots 47134
Value w10156(const Call& c) { (void)c;     Value set8_66134 = c[0]; Value h4_66135 = c[1]; 
return ({ const Value t153610[] = {Value(6.0), Value(function(w10157, "", 1, {h4_66135}, 2))}; call(set8_66134, undefined, t153610, uint32_t(2)); });
}
// function 49770
Value w10334(const Call& c) { (void)c;   const Value KB_66856 = c.fn->held_()[0];  Value X_66903 = c[0]; 
return Value((num(({ const Value t155018[] = {X_66903}; call(KB_66856, undefined, t155018, uint32_t(1)); })) - 0.02));
}
// tipOf 50282
Value w10379(const Call& c) { Globals& G = *now_; (void)c;     Value a2_67154 = c[0]; Value j_67155 = c[1]; 
return Value(({ double t155346 = (num(j_67155) / G.G3_1609); (t155346 / (1.0 + ({ double t155345 = ({ double t155344 = (num(a2_67154) * num(a2_67154)); (t155344 / G.G3_1609); }); (t155345 / G.G3_1609); }))); }));
}
// buggy 50615
Value w10404(const Call& c) { Globals& G = *now_; (void)c;      
Value J4_67199 = f185(made(SHAPE(1618), {listed({Value((-14.0)), Value(92.0)}), Value((-6.0)), Value(0.0), listed({Value(22.0), Value(100.0), Value(12.0)}), listed({Value(58.0), Value(76.0), Value(13.0)}), Value(40.0), Value(0.5), Value(0.2), Value(3.5)}));
return listed({listed({J4_67199, Value((-36.0)), Value(0.0), G.WHITE8_1650}), listed({J4_67199, Value(36.0), Value(0.0), G.WHITE8_1650})});
}
// path 50814
Value w10425(const Call& c) { Globals& G = *now_; (void)c;     Value q2_67252 = c[0]; 
(void)({ const Value t155522 = get(q2_67252, NM(127), SITE(94180)); set(q2_67252, NM(2962), t155522, SITE(94181)); t155522; });
for (Walk t155523(listed({TX(74), TX(11818), TX(199), TX(2564), TX(2399), TX(11819), TX(11820), TX(11821), TX(11822)})); t155523.next();) { Value k_67253 = t155523.now();
if (equal(Value(kindOf(element(q2_67252, k_67253))), TX(495))) {
(void)({ const Value t155525 = (truthy(element(q2_67252, k_67253)) ? ({ const Value t155524[] = {element(q2_67252, k_67253)}; call(G.P3_1671, undefined, t155524, uint32_t(1)); }) : null); put(q2_67252, k_67253, t155525); t155525; });
}
}
if (truthy(get(q2_67252, NM(815), SITE(94182)))) {
(void)({ const Value t155528 = ({ const Value t155526 = get(q2_67252, NM(815), SITE(94183)); ({ const Value t155527[] = {Value(function(w10426, "", 1, {}, 2))}; invoke(t155526, NM(16), SITE(94184), t155527, uint32_t(1)); }); }); set(q2_67252, NM(815), t155528, SITE(94185)); t155528; });
}
return q2_67252;
}
// function 50935
Value w10441(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_67304 = c.fn->held_()[0];  Value k2_67306 = c[0]; 
return Value(equal(element(G.CARS_1682, k2_67306), q2_67304));
}
// bell 51835
Value w10478(const Call& c) { (void)c;     Value r4_67422 = c[0]; 
Value q2_67423 = Value(0.0);
{ double i_67424 = 0.0;
for (; (i_67424 < 4.0); (i_67424 = (i_67424 + 1.0))) {
(void)(q2_67423 = ({ Value t155976 = q2_67423; add(t155976, call(r4_67422, undefined, nullptr, uint32_t(0))); }));
} }
return Value(((num(q2_67423) - 2.0) * 1.732));
}
// in 51912
Value w10487(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_67438 = c[0]; Value b_67439 = c[1]; 
return add(a2_67438, Value(({ double t156023 = (num(b_67439) - num(a2_67438)); (t156023 * num(({ const Value t156022 = self; invoke(t156022, NM(1391), SITE(94661), nullptr, uint32_t(0)); }))); })));
}
// step 52450
Value w10558(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t156767 = c[0]; needObject(t156767); Value s2_67720 = get(t156767, NM(103), SITE(95364)); Value v_67721 = get(t156767, NM(296), SITE(95365)); Value dt_67722 = get(t156767, NM(2649), SITE(95366)); Value len3_67723 = get(t156767, NM(85), SITE(95367)); Value d_67724 = get(t156767, NM(473), SITE(95368)); Value things21_67725 = get(t156767, NM(1485), SITE(95369)); Value t156768 = get(t156767, NM(821), SITE(95370)); if (t156768.undef()) t156768 = Value(0.0); Value pump_67726 = t156768; Value inside13_67727 = get(t156767, NM(1197), SITE(95371)); Value t156769 = get(t156767, NM(83), SITE(95372)); if (t156769.undef()) t156769 = TX(54); Value kind3_67728 = t156769; Value t156770 = get(t156767, NM(1194), SITE(95373)); if (t156770.undef()) t156770 = Value(array()); Value solid3_67729 = t156770; Value t156771 = get(t156767, NM(579), SITE(95374)); if (t156771.undef()) t156771 = Value(array()); Value folk4_67730 = t156771; 
double mid6_67731 = (num(s2_67720) - num(d_67724));
if (less(dt_67722, Value(0.0), 1)) {
{
(void)({ const Value t156772 = self; const Value t156774 = get(t156772, NM(60), SITE(95375)); const Value t156775 = add(t156774, Value(({ double t156777 = ({ double t156776 = ((num(v_67721) - num(get(self, NM(1313), SITE(95376)))) / num(dt_67722)); (t156776 - num(get(self, NM(60), SITE(95377)))); }); (t156777 * (1.0 - std::exp(((-num(dt_67722)) / 0.15)))); }))); set(t156772, NM(60), t156775, SITE(95378)); t156775; });
(void)({ const Value t156778 = v_67721; set(self, NM(1313), t156778, SITE(95379)); t156778; });
}
}
(void)({ const Value t156779 = kind3_67728; set(self, NM(83), t156779, SITE(95380)); t156779; });
if (!truthy(inside13_67727)) {
{
(void)({ const Value t156780 = TX(11838); set(self, NM(690), t156780, SITE(95381)); t156780; });
(void)({ const Value t156781 = null; set(self, NM(2193), t156781, SITE(95382)); t156781; });
}
}
if (((!truthy(inside13_67727) && less(({ const Value t156782[] = {Value(({ Value t156783 = get(self, NM(125), SITE(95383)); (num(t156783) - num(get(G.STOP_1423, NM(442), SITE(95384)))); }))}; call(G.abs_1735, undefined, t156782, uint32_t(1)); }), Value(0.02), 0)) && !truthy(get(self, NM(857), SITE(95385))))) {
{
(void)({ const Value t156784 = get(G.STOP_1423, NM(442), SITE(95386)); set(self, NM(125), t156784, SITE(95387)); t156784; });
(void)({ const Value t156785 = TX(11838); set(self, NM(753), t156785, SITE(95388)); t156785; });
return Value(0.0);
}
}
if ((!truthy(inside13_67727) && ({ Value t156786 = get(self, NM(125), SITE(95389)); less(t156786, get(G.STOP_1423, NM(442), SITE(95390)), 0); }))) {
{
(void)({ const Value t156787 = TX(11838); set(self, NM(753), t156787, SITE(95391)); t156787; });
(void)({ const double t156788 = 0.0; set(self, NM(857), Value(t156788), SITE(95392)); t156788; });
(void)({ const Value t156793 = ({ const Value t156789[] = {get(G.STOP_1423, NM(442), SITE(95393)), ({ Value t156792 = get(self, NM(125), SITE(95394)); add(t156792, Value(((num(({ const Value t156790[] = {({ const Value t156791[] = {v_67721}; call(G.abs_1735, undefined, t156791, uint32_t(1)); }), Value(6.0)}; call(G.min2_1738, undefined, t156790, uint32_t(2)); })) * num(dt_67722)) * 0.5))); })}; call(G.min2_1738, undefined, t156789, uint32_t(2)); }); set(self, NM(125), t156793, SITE(95395)); t156793; });
return Value(({ Value t156794 = get(self, NM(125), SITE(95396)); (num(t156794) - num(get(G.STOP_1423, NM(442), SITE(95397)))); }));
}
}
Value V5_67732 = ({ const Value t156795[] = {v_67721}; call(G.abs_1735, undefined, t156795, uint32_t(1)); }); Value o_67733 = made(SHAPE(1638), {s2_67720, get(self, NM(125), SITE(95398)), get(self, NM(857), SITE(95399)), len3_67723, V5_67732, Value(1.9)});
Value tightest_67734 = undefined;
if (truthy(({ const Value t156796 = get(self, NM(2193), SITE(95400)); !truthy(t156796) ? t156796 : Value(less(dt_67722, Value(0.0), 1)); }))) {
{
bool flip4_67738 = less(v_67721, Value(0.0), 0); Value all6_67739 = ({ Arr* t156797 = array(3); spread(t156797, things21_67725); spread(t156797, solid3_67729); spread(t156797, folk4_67730); Value{t156797}; }); Value T6_67740 = (flip4_67738 ? ({ const Value t156798 = all6_67739; ({ const Value t156799[] = {Value(function(w10559, "", 1, {Value(mid6_67731)}, 2))}; invoke(t156798, NM(16), SITE(95401), t156799, uint32_t(1)); }); }) : all6_67739);
if (truthy(({ const bool t156805 = less(V5_67732, Value(0.3), 1); !t156805 ? Value(t156805) : ({ const Value t156800 = self; ({ const Value t156801[] = {(flip4_67738 ? ({ Obj* t156802 = object(4); copyInto(t156802, o_67733); t156802->put(NM(211), Value(5.0)); t156802->put(NM(103), Value(((2.0 * mid6_67731) - num(s2_67720)))); t156802->put(NM(857), Value((-num(get(o_67733, NM(857), SITE(95402)))))); Value{t156802}; }) : ({ Obj* t156803 = object(2); copyInto(t156803, o_67733); t156803->put(NM(211), Value(5.0)); Value{t156803}; })), ({ Value t156804 = G.YARD_1743; element(t156804, get(self, NM(2193), SITE(95403))); }), Value(mid6_67731), T6_67740, V5_67732}; invoke(t156800, NM(710), SITE(95404), t156801, uint32_t(5)); }); }); }))) {
{
(void)({ const Value t156807 = ({ const Value t156806 = get(self, NM(2193), SITE(95405)); set(self, NM(753), t156806, SITE(95406)); t156806; }); set(self, NM(690), t156807, SITE(95407)); t156807; });
(void)({ const Value t156808 = null; set(self, NM(2193), t156808, SITE(95408)); t156808; });
}
} else {
if ((less(V5_67732, Value(0.3), 1) ? (({ const Value t156809 = self; const Value t156811 = get(t156809, NM(12), SITE(95409)); const double t156812 = (num(t156811) - num(dt_67722)); set(t156809, NM(12), Value(t156812), SITE(95410)); t156812; }) < 0.0) : (({ const Value t156813 = self; const Value t156815 = get(t156813, NM(1771), SITE(95411)); const double t156816 = (num(t156815) - num(dt_67722)); set(t156813, NM(1771), Value(t156816), SITE(95412)); t156816; }) < 0.0))) {
(void)({ const Value t156817 = null; set(self, NM(2193), t156817, SITE(95413)); t156817; });
}
}
}
}
Value home2_67735 = get(self, NM(690), SITE(95414)); Value near14_67736 = (equal(home2_67735, TX(17)) ? listed({TX(17), TX(89), TX(11838)}) : ((equal(home2_67735, TX(1565)) || equal(home2_67735, TX(1391))) ? listed({TX(1565), TX(1391)}) : listed({TX(11838), TX(392), TX(1848)})));
if (!truthy(({ const Value t156818 = near14_67736; ({ const Value t156819[] = {get(self, NM(753), SITE(95415))}; invoke(t156818, NM(443), SITE(95416), t156819, uint32_t(1)); }); }))) {
(void)({ const Value t156820 = home2_67735; set(self, NM(753), t156820, SITE(95417)); t156820; });
}
if (truthy(({ const bool t156821 = less(V5_67732, Value(0.02), 1); !t156821 ? Value(t156821) : lengthOf(things21_67725, SITE(95418)); }))) {
{
bool flip4_67742 = less(v_67721, Value(0.0), 0); Value T6_67743 = (flip4_67742 ? ({ const Value t156822 = things21_67725; ({ const Value t156823[] = {Value(function(w10560, "", 1, {Value(mid6_67731)}, 2))}; invoke(t156822, NM(16), SITE(95419), t156823, uint32_t(1)); }); }) : things21_67725); Value q3_67744 = (flip4_67742 ? ({ Obj* t156824 = object(3); copyInto(t156824, o_67733); t156824->put(NM(103), Value(((2.0 * mid6_67731) - num(s2_67720)))); t156824->put(NM(857), Value((-num(get(o_67733, NM(857), SITE(95420)))))); Value{t156824}; }) : o_67733); double far8_67745 = ({ double t156825 = (9.0 + (num(V5_67732) * 3.0)); (t156825 + ((num(V5_67732) * num(V5_67732)) / 5.0)); }); Value n3_67747 = ({ const Value t156826[] = {len3_67723, Value(1.9)}; call(G.need_1770, undefined, t156826, uint32_t(2)); }); bool slow5_67748 = (({ Value t156828 = get(self, NM(60), SITE(95421)); (num(t156828) * num(({ const Value t156827[] = {v_67721}; call(G.sign_1742, undefined, t156827, uint32_t(1)); }))); }) < (-0.12)); double halt2_67749 = (slow5_67748 ? ({ double t156831 = (num(V5_67732) * num(V5_67732)); (t156831 / ({ double t156830 = (2.0 * (-num(get(self, NM(60), SITE(95422))))); (t156830 * num(({ const Value t156829[] = {v_67721}; call(G.sign_1742, undefined, t156829, uint32_t(1)); }))); })); }) : 1000000000.0);
Value now5_67750 = f10561(get(self, NM(753), SITE(95423)), q3_67744, mid6_67731, T6_67743, far8_67745); Value trig_67751 = ({ const Value t156832[] = {({ Value t156833 = add(n3_67747, Value(0.5)); add(t156833, Value((num(V5_67732) * 1.2))); }), Value((less(V5_67732, Value(4.0), 1) ? ((2.0 * num(({ const Value t156834[] = {Value(((0.6 * num(V5_67732)) * num(V5_67732)))}; call(G.sqrt2_1741, undefined, t156834, uint32_t(1)); }))) + 2.0) : 0.0))}; call(G.max2_1739, undefined, t156832, uint32_t(2)); });
if (!equal(get(self, NM(753), SITE(95424)), home2_67735)) {
{
Value h5_67755 = f10561(home2_67735, q3_67744, mid6_67731, T6_67743, far8_67745);
if ((!truthy(get(h5_67755, NM(860), SITE(95425))) || (({ Value t156836 = get(h5_67755, NM(710), SITE(95426)); less(t156836, ({ const Value t156835[] = {add(n3_67747, Value(5.0)), add(trig_67751, Value(4.0))}; call(G.max2_1739, undefined, t156835, uint32_t(2)); }), 1); }) && ({ Value t156837 = get(h5_67755, NM(710), SITE(95427)); less(t156837, Value((num(get(now5_67750, NM(710), SITE(95428))) - 1.0)), 1); })))) {
(void)({ const Value t156838 = home2_67735; set(self, NM(753), t156838, SITE(95429)); t156838; });
}
}
}
if (truthy(({ const Value t156841 = ({ const Value t156840 = ({ const Value t156839 = get(now5_67750, NM(860), SITE(95430)); !truthy(t156839) ? t156839 : Value(less(get(now5_67750, NM(710), SITE(95431)), trig_67751, 0)); }); !truthy(t156840) ? t156840 : Value(!(halt2_67749 < (num(get(now5_67750, NM(710), SITE(95432))) - 0.2))); }); !truthy(t156841) ? t156841 : Value(!((((slow5_67748 && !flip4_67742) && less(pump_67726, Value((-0.4)), 1)) && less(pump_67726, get(now5_67750, NM(710), SITE(95433)), 0)) && less(V5_67732, Value(5.0), 0))); }))) {
{
Value l_67756 = element(({ const Value t156846 = ({ const Value t156844 = ({ const Value t156842 = near14_67736; ({ const Value t156843[] = {Value(function(w10562, "", 1, {self}, 2))}; invoke(t156842, NM(70), SITE(95434), t156843, uint32_t(1)); }); }); ({ const Value t156845[] = {Value(function(w10563, "", 1, {q3_67744, Value(mid6_67731), T6_67743, Value(far8_67745)}, 2))}; invoke(t156844, NM(16), SITE(95435), t156845, uint32_t(1)); }); }); ({ const Value t156847[] = {Value(function(w10564, "", 2, {}, 2))}; invoke(t156846, NM(78), SITE(95436), t156847, uint32_t(1)); }); }), 0.0);
if (({ Value t156848 = element(l_67756, 1.0); less(t156848, add(get(now5_67750, NM(710), SITE(95437)), Value(1.5)), 1); })) {
(void)({ const Value t156849 = element(l_67756, 0.0); set(self, NM(753), t156849, SITE(95438)); t156849; });
} else {
if (equal(get(self, NM(753), SITE(95439)), home2_67735)) {
(void)({ const Value t156852 = ({ const Value t156850 = near14_67736; ({ const Value t156851[] = {Value(function(w10565, "", 1, {home2_67735}, 2))}; invoke(t156850, NM(208), SITE(95440), t156851, uint32_t(1)); }); }); set(self, NM(753), t156852, SITE(95441)); t156852; });
}
}
}
}
Value h4_67752 = f920(q3_67744, ({ Value t156853 = G.YARD_1743; element(t156853, get(self, NM(753), SITE(95442))); }), Value(mid6_67731), T6_67743, Value(9.0), MISSING, undefined, undefined, undefined);
if (truthy(({ const Value t156854 = get(h4_67752, NM(860), SITE(95443)); !truthy(t156854) ? t156854 : Value(less(get(h4_67752, NM(710), SITE(95444)), Value(5.0), 0)); }))) {
(void)(tightest_67734 = ({ const Value t156855[] = {Value(1.1), Value((({ Value t156858 = ({ const Value t156856[] = {len3_67723}; call(G.tight_1761, undefined, t156856, uint32_t(1)); }); (num(t156858) * num(({ const Value t156857[] = {Value((num(add(get(h4_67752, NM(710), SITE(95445)), Value(0.4))) / num(n3_67747)))}; call(G.clamp01_1777, undefined, t156857, uint32_t(1)); }))); }) * 0.8))}; call(G.max2_1739, undefined, t156855, uint32_t(2)); }));
}
}
} else {
if (!truthy(lengthOf(things21_67725, SITE(95446)))) {
(void)({ const Value t156859 = home2_67735; set(self, NM(753), t156859, SITE(95447)); t156859; });
}
}
Value q2_67737 = made(SHAPE(1639), {s2_67720, get(self, NM(125), SITE(95448)), get(self, NM(857), SITE(95449))});
if (less(V5_67732, Value(0.0), 1)) {
(void)({ Value t156861 = ({ Value t156860 = G.YARD_1743; element(t156860, get(self, NM(753), SITE(95450))); }); double t156862 = (num(v_67721) * num(dt_67722)); f919(q2_67737, t156861, Value(t156862), V5_67732, len3_67723, Value(5.0), tightest_67734); });
}
(void)({ const Value t156863 = get(q2_67737, NM(125), SITE(95451)); set(self, NM(125), t156863, SITE(95452)); t156863; });
(void)({ const Value t156864 = get(q2_67737, NM(857), SITE(95453)); set(self, NM(857), t156864, SITE(95454)); t156864; });
return Value(({ Value t156865 = get(self, NM(125), SITE(95455)); (num(t156865) - num(get(G.STOP_1423, NM(442), SITE(95456)))); }));
}
// at19 52484
Value f10561(Value l_67754, Value q3_67744, double mid6_67731, Value T6_67743, double far8_67745) { Globals& G = *now_; 
return f920(q3_67744, element(G.YARD_1743, l_67754), Value(mid6_67731), T6_67743, Value(far8_67745), MISSING, undefined, undefined, undefined);
}
// theirs 53780
Value w10688(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_68430 = c[0]; Value v_68431 = c[1]; 
Value w_68432 = get(get(self, NM(807), SITE(97057)), NM(4), SITE(97058));
double m3_68433 = 9.0;
for (Walk t158420(listed({Value(0.0), Value(1.5), Value(3.0), Value(5.0)})); t158420.next();) { Value a2_68434 = t158420.now();
(void)(m3_68433 = ({ double t158424 = m3_68433; Jmin(t158424, num(({ const Value t158421[] = {({ const Value t158422 = w_68432; ({ const Value t158423[] = {add(s2_68430, Value((num(a2_68434) * Jmax(0.0, num(v_68431)))))}; invoke(t158422, NM(661), SITE(97059), t158423, uint32_t(1)); }); }), Value((-1.0))}; call(G.lanesOf_300, undefined, t158421, uint32_t(2)); }))); }));
}
return Value(Jmax(1.0, m3_68433));
}
// function 55936
Value w10847(const Call& c) { (void)c;     Value o_69399 = c[0]; 
return ({ const Value t162063 = get(o_69399, NM(3117), SITE(101218)); !truthy(t162063) ? t162063 : Value(!truthy(get(o_69399, NM(757), SITE(101219)))); });
}
// function 57153
Value w10935(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_69742 = num(c.fn->held_()[0]); const Value someLane_69756 = c.fn->held_()[1]; const Value on14_69768 = c.fn->held_()[2]; const Value area6_69748 = c.fn->held_()[3]; const Value w_69740 = c.fn->held_()[4]; const bool fresh5_69763 = truthy(c.fn->held_()[5]); const Value D11_69765 = c.fn->held_()[6]; const Value free4_69750 = c.fn->held_()[7]; const Value N8_69743 = c.fn->held_()[8]; const Value out10_69739 = c.fn->held_()[9];  Value h4_69883 = c[0]; 
double l_69884 = (16.0 + (55.0 * num(({ const Value t162941[] = {Value(0.0)}; call(h4_69883, undefined, t162941, uint32_t(1)); })))); double X_69885 = (S03_69742 + (({ Value t162943 = ({ const Value t162942[] = {Value(1.0)}; call(h4_69883, undefined, t162942, uint32_t(1)); }); (num(t162943) * G.CELL8_1903); }) * 0.5)); double c2_69886 = f10923(Value(X_69885), ({ const Value t162944[] = {Value(2.0)}; call(h4_69883, undefined, t162944, uint32_t(1)); }), w_69740); double o_69887 = (c2_69886 + ((num(({ const Value t162945[] = {Value(3.0)}; call(h4_69883, undefined, t162945, uint32_t(1)); })) - 0.5) * 1.9)); double u_69888 = (0.28 + (0.18 * num(({ const Value t162946[] = {Value(4.0)}; call(h4_69883, undefined, t162946, uint32_t(1)); })))); Value f3_69889 = f10929(Value((num(({ const Value t162947[] = {Value(5.0)}; call(h4_69883, undefined, t162947, uint32_t(1)); })) * 0.8)), fresh5_69763, D11_69765);
if ((!truthy(f10930(Value(X_69885), Value((X_69885 + l_69884)), free4_69750, N8_69743)) || equal(({ const Value t162948 = self; ({ const Value t162949[] = {Value(X_69885), Value(1.0), Value(0.0)}; invoke(t162948, NM(753), SITE(101927), t162949, uint32_t(3)); }); }), null))) {
return undefined;
}
Value n3_69890 = add(Value(2.0), ({ const Value t162950[] = {Value((l_69884 / 10.0))}; call(G.floor_1910, undefined, t162950, uint32_t(1)); })); Value up6_69891 = Value(array()); Value back6_69892 = Value(array());
{ double i_69893 = 0.0;
for (; less(Value(i_69893), n3_69890, 2); (i_69893 = (i_69893 + 1.0))) {
{
double s2_69894 = (X_69885 + ((l_69884 * i_69893) / num(n3_69890)));
(void)({ const Value t162952 = up6_69891; ({ const Value t162953[] = {listed({Value(s2_69894), Value((o_69887 - u_69888))})}; invoke(t162952, NM(2), SITE(101928), t162953, uint32_t(1)); }); });
(void)({ const Value t162954 = back6_69892; ({ const Value t162955[] = {listed({Value(s2_69894), Value((o_69887 + u_69888))})}; invoke(t162954, NM(1190), SITE(101929), t162955, uint32_t(1)); }); });
}
} }
(void)({ Value t162957 = ({ Arr* t162956 = array(2); spread(t162956, up6_69891); spread(t162956, back6_69892); Value{t162956}; }); f10913(t162957, f3_69889, made(SHAPE(1698), {Value(0.7), Value(l_69884)}), out10_69739); });
return undefined;
}
// loose 57373
Value w10972(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_70117 = c[0]; 
Value w_70118 = get(self, NM(4), SITE(102026)); Value k_70119 = ({ const Value t163356 = self; ({ const Value t163357[] = {s2_70117}; invoke(t163356, NM(256), SITE(102027), t163357, uint32_t(1)); }); }); Value R6_70120 = ({ const Value t163358 = w_70118; ({ const Value t163359[] = {s2_70117}; invoke(t163358, NM(665), SITE(102028), t163359, uint32_t(1)); }); }); Value g_70121 = (equal(Value(kindOf(get(R6_70120, NM(611), SITE(102032)))), TX(505)) ? ({ const Value t163360 = R6_70120; ({ const Value t163361[] = {Value(Jmod(num(get(w_70118, NM(576), SITE(102029))), 365.0))}; invoke(t163360, NM(611), SITE(102030), t163361, uint32_t(1)); }); }) : get(R6_70120, NM(611), SITE(102031))); Value S44_70122 = ({ const Value t163362[] = {get(w_70118, NM(104), SITE(102033)), R6_70120}; call(G.soilOf_312, undefined, t163362, uint32_t(2)); }); Value G23_70123 = (truthy(({ const Value t163363 = global(NM(122), SITE(102034)); ({ const Value t163364[] = {g_70121}; invoke(t163363, NM(773), SITE(102035), t163364, uint32_t(1)); }); })) ? g_70121 : S44_70122); Value t_70124 = get(k_70119, NM(168), SITE(102036)); Value m3_70125 = ({ const Value t163365 = S44_70122; ({ const Value t163366[] = {Value(function(w10973, "", 2, {G23_70123}, 2))}; invoke(t163365, NM(16), SITE(102037), t163366, uint32_t(1)); }); }); double g3_70126 = (num(({ Value t163368 = ({ Value t163367 = element(m3_70125, 0.0); add(t163367, element(m3_70125, 1.0)); }); add(t163368, element(m3_70125, 2.0)); })) / 3.0);
return listed({({ const Value t163369 = t_70124; ({ const Value t163370[] = {Value(function(w10974, "", 2, {m3_70125, Value(g3_70126)}, 2))}; invoke(t163369, NM(16), SITE(102038), t163370, uint32_t(1)); }); }), ({ const Value t163371 = t_70124; ({ const Value t163372[] = {Value(function(w10975, "", 2, {S44_70122, G23_70123}, 2))}; invoke(t163371, NM(16), SITE(102039), t163372, uint32_t(1)); }); })});
}
// lim 57418
Value w10984(const Call& c) { (void)c;     Value x_70162 = c[0]; Value t163442 = c[1]; if (t163442.undef()) t163442 = Value(0.0); Value a2_70163 = t163442; Value t163443 = c[2]; if (t163443.undef()) t163443 = Value(1.0); Value b_70164 = t163443; 
return (less(x_70162, a2_70163, 0) ? a2_70163 : (less(x_70162, b_70164, 1) ? b_70164 : x_70162));
}
// kneel 57486
Value w11015(const Call& c) { Globals& G = *now_; (void)c;     Value t_70216 = c[0]; 
return made(SHAPE(1716), {Value(0.5), Value(0.22), listed({Value((0.42 + (0.05 * num(({ const Value t163524[] = {Value((num(t_70216) * 6.0))}; call(G.sin4_1932, undefined, t163524, uint32_t(1)); }))))), Value(((-0.3) + (0.05 * num(({ const Value t163525[] = {Value((num(t_70216) * 6.0))}; call(G.cos3_1933, undefined, t163525, uint32_t(1)); })))))}), listed({Value(0.36), Value((-0.34))}), listed({listed({Value(0.36), Value(0.0)}), listed({Value((-0.42)), Value(0.03)})}), Value(0.3)});
}
// dance 57523
Value w11033(const Call& c) { Globals& G = *now_; (void)c;     Value t_70240 = c[0]; 
double b_70241 = (num(t_70240) * 5.2);
return made(SHAPE(1722), {Value((0.87 + (0.03 * num(({ const Value t163554[] = {Value((b_70241 * 2.0))}; call(G.cos3_1933, undefined, t163554, uint32_t(1)); }))))), Value((0.06 * num(({ const Value t163555[] = {Value(b_70241)}; call(G.sin4_1932, undefined, t163555, uint32_t(1)); })))), Value((0.08 * num(({ const Value t163556[] = {Value(b_70241)}; call(G.sin4_1932, undefined, t163556, uint32_t(1)); })))), listed({Value(0.26), Value(((-0.14) + (0.2 * num(({ const Value t163557[] = {Value(b_70241)}; call(G.sin4_1932, undefined, t163557, uint32_t(1)); })))))}), listed({Value(0.18), Value(((-0.14) - (0.2 * num(({ const Value t163558[] = {Value(b_70241)}; call(G.sin4_1932, undefined, t163558, uint32_t(1)); })))))}), listed({listed({Value(0.12), Value((0.1 * num(({ const Value t163559[] = {Value(0.0), ({ const Value t163560[] = {Value(b_70241)}; call(G.sin4_1932, undefined, t163560, uint32_t(1)); })}; call(G.max4_1935, undefined, t163559, uint32_t(2)); }))))}), listed({Value((-0.1)), Value((0.1 * num(({ const Value t163561[] = {Value(0.0), Value((-num(({ const Value t163562[] = {Value(b_70241)}; call(G.sin4_1932, undefined, t163562, uint32_t(1)); }))))}; call(G.max4_1935, undefined, t163561, uint32_t(2)); }))))})})});
}
// photo 57579
Value w11068(const Call& c) { (void)c;      
return made(SHAPE(714), {listed({Value(0.28), Value(0.1)}), listed({Value(0.26), Value(0.06)}), Value(0.03)});
}
// joint 57656
Value w11116(const Call& c) { Globals& G = *now_; (void)c;     Value a2_70334 = c[0]; Value b_70335 = c[1]; Value p_70336 = c[2]; Value q2_70337 = c[3]; Value s2_70338 = c[4]; 
double dx_70339 = ({ Value t163713 = element(b_70335, 0.0); (num(t163713) - num(element(a2_70334, 0.0))); }); double dy_70340 = ({ Value t163714 = element(b_70335, 1.0); (num(t163714) - num(element(a2_70334, 1.0))); }); Value d_70341 = ({ const Value t163716 = ({ const Value t163715[] = {Value(dx_70339), Value(dy_70340)}; call(G.hypot2_1938, undefined, t163715, uint32_t(2)); }); truthy(t163716) ? t163716 : Value(0.000001); });
double top3_70342 = (num(add(p_70336, q2_70337)) * 0.999);
if (less(d_70341, Value(top3_70342), 1)) {
{
(void)(dx_70339 = ({ double t163717 = dx_70339; (t163717 * (top3_70342 / num(d_70341))); }));
(void)(dy_70340 = ({ double t163718 = dy_70340; (t163718 * (top3_70342 / num(d_70341))); }));
(void)(d_70341 = Value(top3_70342));
(void)(b_70335 = listed({({ Value t163719 = element(a2_70334, 0.0); add(t163719, Value(dx_70339)); }), ({ Value t163720 = element(a2_70334, 1.0); add(t163720, Value(dy_70340)); })}));
}
}
double u_70343 = ({ double t163724 = ({ double t163723 = ({ double t163721 = (num(p_70336) * num(p_70336)); (t163721 - (num(q2_70337) * num(q2_70337))); }); (t163723 + ({ Value t163722 = d_70341; (num(t163722) * num(d_70341)); })); }); (t163724 / (2.0 * num(d_70341))); }); Value v_70344 = ({ const Value t163725[] = {({ const Value t163726[] = {Value(0.0), Value(((num(p_70336) * num(p_70336)) - (u_70343 * u_70343)))}; call(G.max4_1935, undefined, t163726, uint32_t(2)); })}; call(G.sqrt3_1939, undefined, t163725, uint32_t(1)); });
return listed({listed({Value(({ Value t163730 = ({ Value t163728 = element(a2_70334, 0.0); add(t163728, Value((({ double t163727 = dx_70339; (t163727 / num(d_70341)); }) * u_70343))); }); (num(t163730) - ((({ double t163729 = dy_70340; (t163729 / num(d_70341)); }) * num(v_70344)) * num(s2_70338))); })), ({ Value t163734 = ({ Value t163732 = element(a2_70334, 1.0); add(t163732, Value((({ double t163731 = dy_70340; (t163731 / num(d_70341)); }) * u_70343))); }); add(t163734, Value(((({ double t163733 = dx_70339; (t163733 / num(d_70341)); }) * num(v_70344)) * num(s2_70338)))); })}), b_70335});
}
// begin 61871
static Sleeper g11211(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_70700 = c[0]; 
Value p_70701 = get(self, NM(124), SITE(102563)); Value N8_70702 = get(S44_70700, NM(219), SITE(102564)); Value k_70703 = ({ const Value t164451 = S44_70700; ({ const Value t164452[] = {({ Obj* t164453 = object(8); copyInto(t164453, ({ const Value t164454 = S44_70700; ({ const Value t164455[] = {({ const Value t164456 = S44_70700; ({ const Value t164457[] = {TX(1367), TX(1346), TX(1123), TX(1165)}; invoke(t164456, NM(1137), SITE(102565), t164457, uint32_t(4)); }); })}; invoke(t164454, NM(425), SITE(102566), t164455, uint32_t(1)); }); })); t164453->put(NM(84), ({ 0.0; undefined; })); t164453->put(NM(297), ({ const Value t164458 = S44_70700; ({ const Value t164459[] = {Value(0.0), Value(0.0), Value(1.0)}; invoke(t164458, NM(1137), SITE(102567), t164459, uint32_t(3)); }); })); t164453->put(NM(286), Value(0.0)); t164453->put(NM(590), Value(0.0)); t164453->put(NM(790), Value(0.0)); t164453->put(NM(907), ({ const Value t164460 = S44_70700; ({ const Value t164461[] = {TX(1162), TX(11886), TX(1682), TX(648)}; invoke(t164460, NM(1137), SITE(102568), t164461, uint32_t(4)); }); })); t164453->put(NM(152), Value(1.0)); Value{t164453}; }), get(p_70701, NM(1086), SITE(102569)), get(G.IN_2080, NM(1091), SITE(102570))}; invoke(t164451, NM(691), SITE(102571), t164452, uint32_t(3)); }); });
(void)({ const bool t164462 = true; set(k_70703, NM(638), Value(t164462), SITE(102572)); t164462; });
(void)({ const double t164463 = (-num(get(p_70701, NM(103), SITE(102573)))); set(k_70703, NM(370), Value(t164463), SITE(102574)); t164463; });
(void)({ const Value t164464 = k_70703; set(self, NM(3140), t164464, SITE(102575)); t164464; });
(void)({ const Value t164465 = S44_70700; ({ const Value t164466[] = {({ const Value t164467 = self; ({ const Value t164468[] = {S44_70700, k_70703}; invoke(t164467, NM(400), SITE(102576), t164468, uint32_t(2)); }); })}; invoke(t164465, NM(453), SITE(102577), t164466, uint32_t(1)); }); });
bool wide4_70704 = (({ Value t164469 = get(get(self, NM(2444), SITE(102578)), NM(129), SITE(102579)); (num(t164469) - num(get(get(self, NM(2444), SITE(102580)), NM(60), SITE(102581)))); }) > 12.5);

{ double i_70709 = 0.0; Value n3_70710 = (f11213(S44_70700) ? ({ const Value t164471 = S44_70700; ({ const Value t164472[] = {Value(0.0), Value(0.0), Value(1.0)}; invoke(t164471, NM(1137), SITE(102582), t164472, uint32_t(3)); }); }) : (wide4_70704 ? ({ const Value t164473 = S44_70700; ({ const Value t164474[] = {Value(1.0), Value(2.0), Value(2.0)}; invoke(t164473, NM(1137), SITE(102583), t164474, uint32_t(3)); }); }) : ({ const Value t164475 = S44_70700; ({ const Value t164476[] = {Value(0.0), Value(1.0), Value(1.0)}; invoke(t164475, NM(1137), SITE(102584), t164476, uint32_t(3)); }); })));
for (; less(Value(i_70709), n3_70710, 0); (i_70709 = (i_70709 + 1.0))) {
(void)({ const Value t164477 = S44_70700; ({ const Value t164478[] = {({ const Value t164479 = self; ({ const Value t164480[] = {S44_70700, Value(true), Value(i_70709)}; invoke(t164479, NM(1128), SITE(102585), t164480, uint32_t(3)); }); })}; invoke(t164477, NM(453), SITE(102586), t164478, uint32_t(1)); }); });
} }
if (wide4_70704) {
(void)({ const Value t164481 = S44_70700; ({ const Value t164482[] = {({ const Value t164483 = self; ({ const Value t164484[] = {S44_70700}; invoke(t164483, NM(1520), SITE(102587), t164484, uint32_t(1)); }); })}; invoke(t164481, NM(453), SITE(102588), t164482, uint32_t(1)); }); });
}
{ for (; ; ) {
{
(void)(co_await Each{({ const Value t164486 = S44_70700; ({ const Value t164487[] = {Value(({ Value t164490 = ({ const Value t164488 = S44_70700; ({ const Value t164489[] = {Value(40.0), Value(120.0)}; invoke(t164488, NM(126), SITE(102589), t164489, uint32_t(2)); }); }); (num(t164490) / std::sqrt(num(get(get(self, NM(1093), SITE(102590)), NM(721), SITE(102591))))); }))}; invoke(t164486, NM(859), SITE(102592), t164487, uint32_t(1)); }); })});
if (truthy(({ const bool t164493 = (({ Value t164491 = f11214(S44_70700, k_70703); less(t164491, Value(f11212(wide4_70704, S44_70700)), 0); }) && !truthy(get(self, NM(3138), SITE(102593)))); !t164493 ? Value(t164493) : ({ const Value t164492 = get(self, NM(1093), SITE(102594)); invoke(t164492, NM(2349), SITE(102595), nullptr, uint32_t(0)); }); }))) {
(void)({ const Value t164494 = S44_70700; ({ const Value t164495[] = {({ const Value t164496 = self; ({ const Value t164497[] = {S44_70700, Value(false)}; invoke(t164496, NM(1128), SITE(102596), t164497, uint32_t(2)); }); })}; invoke(t164494, NM(453), SITE(102597), t164495, uint32_t(1)); }); });
}
}
} }
co_return undefined;
}
Value w11211(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11211(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// most2 61877
double f11212(bool wide4_70704, Value S44_70700) { 
return (f11213(S44_70700) ? 1.0 : (wide4_70704 ? 3.0 : 2.0));
}
// function 62347
Value w11233(const Call& c) { (void)c;   const Value k_70805 = c.fn->held_()[0];  Value v_70806 = c[0]; 
return Value((num(v_70806) * num(k_70805)));
}
// function 67285
Value w11401(const Call& c) { (void)c;   const Value S44_71493 = c.fn->held_()[0]; const Value who3_71494 = c.fn->held_()[1]; const Value from4_71496 = c.fn->held_()[2]; const Value gap3_71497 = c.fn->held_()[3];  Value __71498 = c[0]; Value i_71499 = c[1]; 
Value a2_71500 = ({ const Value t167364 = S44_71493; ({ const Value t167365[] = {(truthy(({ const Value t167368 = global(NM(122), SITE(104702)); ({ const Value t167369[] = {who3_71494}; invoke(t167368, NM(773), SITE(104703), t167369, uint32_t(1)); }); })) ? ({ const Value t167366 = S44_71493; ({ const Value t167367[] = {who3_71494}; invoke(t167366, NM(1137), SITE(104701), t167367, uint32_t(1)); }); }) : who3_71494), from4_71496}; invoke(t167364, NM(1138), SITE(104704), t167365, uint32_t(2)); }); });
(void)({ const Value t167370 = ({ 0.0; undefined; }); set(a2_71500, NM(84), t167370, SITE(104705)); t167370; });
(void)({ const Value t167371 = a2_71500; const Value t167373 = get(t167371, NM(7), SITE(104706)); const double t167374 = (num(t167373) - ((num(get(a2_71500, NM(370), SITE(104707))) * num(i_71499)) * num(gap3_71497))); set(t167371, NM(7), Value(t167374), SITE(104708)); t167374; });
return a2_71500;
}
// function 68345
static Sleeper g11429(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value x02_71591 = c.fn->held_()[0]; const Value X_71590 = c.fn->held_()[1]; const Value b_71588 = c.fn->held_()[2];  
double t_71592 = 0.0;
while ((t_71592 < 1.0)) {
{
(void)(t_71592 = ({ double t167933 = t_71592; (t167933 + (num((co_await Rest{undefined})) / 0.8)); }));
(void)({ const Value t167935 = add(x02_71591, Value(({ double t167934 = (num(X_71590) - num(x02_71591)); (t167934 * Jmin(1.0, t_71592)); }))); set(b_71588, NM(7), t167935, SITE(105121)); t167935; });
(void)({ const double t167938 = (((({ double t167937 = (4.0 * t_71592); (t167937 * (1.0 - t_71592)); }) * 1.5) > 0.0) ? (({ double t167936 = (4.0 * t_71592); (t167936 * (1.0 - t_71592)); }) * 1.5) : 0.0); set(b_71588, NM(145), Value(t167938), SITE(105122)); t167938; });
}
}
(void)({ const double t167939 = 0.0; set(b_71588, NM(145), Value(t167939), SITE(105123)); t167939; });
co_return undefined;
}
Value w11429(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11429(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68390
static Sleeper g11432(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71596 = c[0]; 
Value s2_71597 = ({ const Value t167979 = S44_71596; ({ const Value t167980[] = {TX(13), TX(9)}; invoke(t167979, NM(1137), SITE(105155), t167980, uint32_t(2)); }); }); Value a2_71598 = ({ const Value t167981 = S44_71596; ({ const Value t167982[] = {({ const Value t167983 = S44_71596; ({ const Value t167984[] = {TX(1123), TX(1346), TX(1169)}; invoke(t167983, NM(1137), SITE(105156), t167984, uint32_t(3)); }); }), s2_71597}; invoke(t167981, NM(1138), SITE(105157), t167982, uint32_t(2)); }); });
(void)({ const double t167985 = 1.0; set(a2_71598, NM(590), Value(t167985), SITE(105158)); t167985; });
(void)({ const double t167986 = 1.0; set(a2_71598, NM(594), Value(t167986), SITE(105159)); t167986; });
(void)({ const Value t167989 = ({ const Value t167987 = S44_71596; ({ const Value t167988[] = {TX(1420), TX(1421), TX(2379)}; invoke(t167987, NM(1137), SITE(105160), t167988, uint32_t(3)); }); }); set(a2_71598, NM(588), t167989, SITE(105161)); t167989; });
(void)({ const Value t167990 = S44_71596; ({ const Value t167991[] = {TX(1620), Value((-26.0)), a2_71598}; invoke(t167990, NM(1122), SITE(105162), t167991, uint32_t(3)); }); });
if (truthy(({ const Value t167992 = S44_71596; ({ const Value t167993[] = {Value(0.5)}; invoke(t167992, NM(124), SITE(105163), t167993, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t167994 = a2_71598; ({ const Value t167995[] = {get(S44_71596, NM(7), SITE(105164)), get(S44_71596, NM(522), SITE(105165)), made(SHAPE(271), {Value(2.8)})}; invoke(t167994, NM(1136), SITE(105166), t167995, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t167996 = a2_71598; ({ const Value t167997[] = {({ const Value t167998 = S44_71596; ({ const Value t167999[] = {TX(1498), TX(967), TX(1182), TX(1216)}; invoke(t167998, NM(1137), SITE(105167), t167999, uint32_t(4)); }); }), ({ const Value t168000 = S44_71596; ({ const Value t168001[] = {Value(3.0), Value(6.0)}; invoke(t168000, NM(126), SITE(105168), t168001, uint32_t(2)); }); })}; invoke(t167996, NM(1140), SITE(105169), t167997, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168002 = a2_71598; ({ const Value t168003[] = {TX(1213), Value(3.0)}; invoke(t168002, NM(1140), SITE(105170), t168003, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t168004 = a2_71598; ({ const Value t168005[] = {Value((equal(s2_71597, TX(13)) ? 1.0 : (-1.0))), made(SHAPE(271), {Value(2.8)})}; invoke(t168004, NM(143), SITE(105171), t168005, uint32_t(2)); }); })});
co_return undefined;
}
Value w11432(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11432(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68480
static Sleeper g11438(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71615 = c[0]; 
Value a2_71616 = ({ const Value t168156 = S44_71615; ({ const Value t168157[] = {TX(1403), TX(13)}; invoke(t168156, NM(1138), SITE(105284), t168157, uint32_t(2)); }); }); Value b_71617 = ({ const Value t168158 = S44_71615; ({ const Value t168159[] = {TX(1172), TX(13)}; invoke(t168158, NM(1138), SITE(105285), t168159, uint32_t(2)); }); });
(void)({ const Value t168160 = b_71617; const Value t168162 = get(t168160, NM(7), SITE(105286)); const double t168163 = (num(t168162) - 1.0); set(t168160, NM(7), Value(t168163), SITE(105287)); t168163; });
Value m3_71618 = ({ const Value t168164 = S44_71615; ({ const Value t168165[] = {({ const Value t168166 = S44_71615; ({ const Value t168167[] = {TX(1346), TX(1123), TX(1122)}; invoke(t168166, NM(1137), SITE(105288), t168167, uint32_t(3)); }); }), TX(13)}; invoke(t168164, NM(1138), SITE(105289), t168165, uint32_t(2)); }); });
(void)({ const Value t168168 = m3_71618; const Value t168170 = get(t168168, NM(7), SITE(105290)); const double t168171 = (num(t168170) - 2.4); set(t168168, NM(7), Value(t168171), SITE(105291)); t168171; });
(void)({ const Value t168172 = S44_71615; ({ const Value t168173[] = {({ const Value t168174 = m3_71618; ({ const Value t168175[] = {Value((num(get(S44_71615, NM(7), SITE(105292))) - 2.0)), get(S44_71615, NM(522), SITE(105293))}; invoke(t168174, NM(1136), SITE(105294), t168175, uint32_t(2)); }); })}; invoke(t168172, NM(453), SITE(105295), t168173, uint32_t(1)); }); });
{ double i_71619 = 0.0;
for (; (i_71619 < 6.0); (i_71619 = (i_71619 + 1.0))) {
{
Value x_71620 = ({ Value t168179 = get(S44_71615, NM(7), SITE(105296)); add(t168179, ({ const Value t168177 = S44_71615; ({ const Value t168178[] = {Value((-3.0)), Value(3.0)}; invoke(t168177, NM(126), SITE(105297), t168178, uint32_t(2)); }); })); });
if (truthy(({ const Value t168180 = S44_71615; ({ const Value t168181[] = {Value(0.35)}; invoke(t168180, NM(124), SITE(105298), t168181, uint32_t(1)); }); }))) {
(void)({ const Value t168182 = S44_71615; ({ const Value t168183[] = {TX(1416), Value((-18.0)), a2_71616}; invoke(t168182, NM(1122), SITE(105299), t168183, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t168184 = S44_71615; ({ const Value t168185[] = {({ const Value t168186 = a2_71616; ({ const Value t168187[] = {x_71620, get(S44_71615, NM(522), SITE(105300)), made(SHAPE(282), {Value(true)})}; invoke(t168186, NM(1136), SITE(105301), t168187, uint32_t(3)); }); }), ({ const Value t168188 = b_71617; ({ const Value t168189[] = {add(x_71620, Value((truthy(double(i32(i_71619) & i32(1.0))) ? 0.8 : (-0.8)))), get(S44_71615, NM(522), SITE(105302)), made(SHAPE(282), {Value(true)})}; invoke(t168188, NM(1136), SITE(105303), t168189, uint32_t(3)); }); })}; invoke(t168184, NM(292), SITE(105304), t168185, uint32_t(2)); }); })});
if (truthy(({ const Value t168190 = S44_71615; ({ const Value t168191[] = {Value(0.12)}; invoke(t168190, NM(124), SITE(105305), t168191, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t168192 = a2_71616; ({ const Value t168193[] = {TX(1463), Value(1.6)}; invoke(t168192, NM(1140), SITE(105306), t168193, uint32_t(2)); }); })});
(void)({ const Value t168194 = S44_71615; ({ const Value t168195[] = {TX(1678), Value((-18.0)), a2_71616}; invoke(t168194, NM(1122), SITE(105307), t168195, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t168196 = S44_71615; ({ const Value t168197[] = {({ const Value t168198 = m3_71618; ({ const Value t168199[] = {Value((num(get(a2_71616, NM(7), SITE(105308))) - 0.5)), get(S44_71615, NM(522), SITE(105309)), made(SHAPE(282), {Value(true)})}; invoke(t168198, NM(1136), SITE(105310), t168199, uint32_t(3)); }); }), ({ const Value t168200 = a2_71616; ({ const Value t168201[] = {TX(1574), Value(2.0)}; invoke(t168200, NM(1140), SITE(105311), t168201, uint32_t(2)); }); })}; invoke(t168196, NM(292), SITE(105312), t168197, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168202 = S44_71615; ({ const Value t168203[] = {({ const Value t168204 = m3_71618; ({ const Value t168205[] = {TX(1573), Value(4.0)}; invoke(t168204, NM(1140), SITE(105313), t168205, uint32_t(2)); }); }), ({ const Value t168206 = a2_71616; ({ const Value t168207[] = {TX(1574), Value(3.5)}; invoke(t168206, NM(1140), SITE(105314), t168207, uint32_t(2)); }); })}; invoke(t168202, NM(292), SITE(105315), t168203, uint32_t(2)); }); })});
}
}
}
} }
(void)({ const Value t168208 = m3_71618; ({ const Value t168209[] = {a2_71616}; invoke(t168208, NM(256), SITE(105316), t168209, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t168210 = m3_71618; ({ const Value t168211[] = {TX(1417), Value(2.0)}; invoke(t168210, NM(1140), SITE(105317), t168211, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168212 = S44_71615; ({ const Value t168213[] = {({ const Value t168214 = m3_71618; ({ const Value t168215[] = {Value(1.0)}; invoke(t168214, NM(143), SITE(105318), t168215, uint32_t(1)); }); }), ({ const Value t168216 = a2_71616; ({ const Value t168217[] = {Value(1.0)}; invoke(t168216, NM(143), SITE(105319), t168217, uint32_t(1)); }); }), ({ const Value t168218 = b_71617; ({ const Value t168219[] = {Value(1.0)}; invoke(t168218, NM(143), SITE(105320), t168219, uint32_t(1)); }); })}; invoke(t168212, NM(292), SITE(105321), t168213, uint32_t(3)); }); })});
co_return undefined;
}
Value w11438(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11438(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69013
Value w11493(const Call& c) { (void)c;   const Value S44_71763 = c.fn->held_()[0];  Value a2_71768 = c[0]; Value i_71769 = c[1]; 
return ({ const Value t169307 = a2_71768; ({ const Value t169308[] = {Value(({ double t169309 = (num(get(S44_71763, NM(7), SITE(106075))) - 1.6); (t169309 + (num(i_71769) * 0.75)); })), ({ Value t169310 = get(S44_71763, NM(522), SITE(106076)); add(t169310, Value((0.05 * double(i32(num(i_71769)) & i32(1.0))))); })}; invoke(t169307, NM(1136), SITE(106077), t169308, uint32_t(2)); }); });
}
// fits 70616
Value w11617(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_72166 = c[0]; 
Value N8_72167 = get(self, NM(219), SITE(107323)); Value P15_72168 = get(self, NM(1145), SITE(107324));
return ({ const Value t170721 = ({ const Value t170718 = ({ const Value t170714 = ({ const Value t170713 = ({ const Value t170712 = ({ const Value t170710 = ({ const Value t170707 = ({ const Value t170704 = ({ const Value t170701 = ({ const Value t170699 = ({ const Value t170696 = ({ const bool t170692 = !truthy(get(p_72166, NM(1120), SITE(107325))); t170692 ? Value(t170692) : ({ const Value t170690 = get(p_72166, NM(1120), SITE(107326)); ({ const Value t170691[] = {get(N8_72167, NM(104), SITE(107327))}; invoke(t170690, NM(443), SITE(107328), t170691, uint32_t(1)); }); }); }); !truthy(t170696) ? t170696 : ({ const bool t170695 = ((!truthy(get(p_72166, NM(267), SITE(107329))) || !truthy(get(self, NM(200), SITE(107330)))) || equal(get(N8_72167, NM(104), SITE(107331)), TX(191))); t170695 ? Value(t170695) : ({ const Value t170693 = get(p_72166, NM(267), SITE(107332)); ({ const Value t170694[] = {get(self, NM(200), SITE(107333))}; invoke(t170693, NM(443), SITE(107334), t170694, uint32_t(1)); }); }); }); }); !truthy(t170699) ? t170699 : Value(((!truthy(get(p_72166, NM(1165), SITE(107335))) || !truthy(({ const Value t170697 = get(p_72166, NM(1165), SITE(107336)); ({ const Value t170698[] = {get(N8_72167, NM(104), SITE(107337))}; invoke(t170697, NM(443), SITE(107338), t170698, uint32_t(1)); }); }))) || equal(get(N8_72167, NM(104), SITE(107339)), TX(191)))); }); !truthy(t170701) ? t170701 : Value((!truthy(get(p_72166, NM(81), SITE(107340))) || ({ Value t170700 = get(p_72166, NM(81), SITE(107341)); equal(t170700, get(P15_72168, NM(83), SITE(107342))); }))); }); !truthy(t170704) ? t170704 : Value((({ Value t170702 = get(p_72166, NM(608), SITE(107343)); equal(t170702, ({ 0.0; undefined; })); }) || ({ Value t170703 = get(N8_72167, NM(608), SITE(107344)); less(t170703, get(p_72166, NM(608), SITE(107345)), 3); }))); }); !truthy(t170707) ? t170707 : Value((({ Value t170705 = get(p_72166, NM(586), SITE(107346)); equal(t170705, ({ 0.0; undefined; })); }) || ({ Value t170706 = get(N8_72167, NM(608), SITE(107347)); less(t170706, get(p_72166, NM(586), SITE(107348)), 2); }))); }); !truthy(t170710) ? t170710 : Value((({ Value t170708 = get(p_72166, NM(65), SITE(107349)); equal(t170708, ({ 0.0; undefined; })); }) || ({ bool t170709 = less(get(N8_72167, NM(65), SITE(107350)), Value(0.5), 1); equal(Value(t170709), get(p_72166, NM(65), SITE(107351))); }))); }); !truthy(t170712) ? t170712 : ({ const bool t170711 = (less(get(N8_72167, NM(542), SITE(107352)), Value(0.12), 0) && !truthy(get(N8_72167, NM(486), SITE(107353)))); t170711 ? Value(t170711) : get(p_72166, NM(729), SITE(107354)); }); }); !truthy(t170713) ? t170713 : Value((!equal(get(p_72166, NM(729), SITE(107355)), TX(1275)) || less(get(N8_72167, NM(542), SITE(107356)), Value(0.12), 3))); }); !truthy(t170714) ? t170714 : Value(!(less(get(N8_72167, NM(1286), SITE(107357)), Value(0.3), 1) && !equal(get(p_72166, NM(61), SITE(107358)), Value(0.0)))); }); !truthy(t170718) ? t170718 : ({ const bool t170717 = !truthy(get(p_72166, NM(1126), SITE(107359))); t170717 ? Value(t170717) : ({ const Value t170715 = p_72166; ({ const Value t170716[] = {N8_72167, P15_72168}; invoke(t170715, NM(1126), SITE(107360), t170716, uint32_t(2)); }); }); }); }); !truthy(t170721) ? t170721 : ({ const bool t170720 = !equal(get(N8_72167, NM(104), SITE(107361)), TX(191)); t170720 ? Value(t170720) : ({ const Value t170719[] = {p_72166, N8_72167}; call(G.moonFits_2186, undefined, t170719, uint32_t(2)); }); }); });
}
// function 70621
Value w11621(const Call& c) { (void)c;   const Value H7_72171 = c.fn->held_()[0];  Value p_72183 = c[0]; 
return element(H7_72171, get(p_72183, NM(80), SITE(107406)));
}
// case 71076
Value w11710(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72606 = c[0]; Value a2_72607 = c[1]; Value x_72608 = c[2]; Value y_72609 = c[3]; Value m3_72610 = c[4]; Value t_72611 = c[5]; Value line10_72612 = c[6]; 
return ({ const Value t171494 = ({ const Value t171493[] = {K2_72606, a2_72607, x_72608, y_72609, m3_72610, line10_72612}; call(G.pen2_2236, undefined, t171493, uint32_t(6)); }); ({ const Value t171495[] = {Value((-0.22)), Value(0.0), Value(0.44), Value(0.55), ({ const Value t171496[] = {({ const Value t171497 = get(a2_72607, NM(792), SITE(107920)); truthy(t171497) ? t171497 : TX(11996); })}; call(t_72611, undefined, t171496, uint32_t(1)); })}; invoke(t171494, NM(488), SITE(107921), t171495, uint32_t(5)); }); });
}
// can 71078
Value w11712(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72620 = c[0]; Value a2_72621 = c[1]; Value x_72622 = c[2]; Value y_72623 = c[3]; Value m3_72624 = c[4]; Value t_72625 = c[5]; Value line10_72626 = c[6]; 
return ({ const Value t171503 = ({ const Value t171502[] = {K2_72620, a2_72621, x_72622, y_72623, m3_72624, line10_72626}; call(G.pen2_2236, undefined, t171502, uint32_t(6)); }); ({ const Value t171504[] = {Value((-0.035)), Value(0.0), Value(0.07), Value(0.12), ({ const Value t171505[] = {({ const Value t171506 = get(a2_72621, NM(792), SITE(107923)); truthy(t171506) ? t171506 : TX(1281); })}; call(t_72625, undefined, t171505, uint32_t(1)); })}; invoke(t171503, NM(488), SITE(107924), t171504, uint32_t(5)); }); });
}
// sign 71114
Value w11723(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72704 = c[0]; Value a2_72705 = c[1]; Value x_72706 = c[2]; Value y_72707 = c[3]; Value m3_72708 = c[4]; Value t_72709 = c[5]; Value line10_72710 = c[6]; 
Value P15_72711 = ({ const Value t171576[] = {K2_72704, a2_72705, x_72706, y_72707, m3_72708, line10_72710}; call(G.pen2_2236, undefined, t171576, uint32_t(6)); });
(void)({ const Value t171577 = P15_72711; ({ const Value t171578[] = {listed({listed({Value((-0.35)), Value(0.0)}), listed({Value((-0.2)), Value(0.95)}), listed({Value(0.2), Value(0.95)}), listed({Value(0.35), Value(0.0)})}), ({ const Value t171579[] = {TX(12000)}; call(t_72709, undefined, t171579, uint32_t(1)); })}; invoke(t171577, NM(509), SITE(107949), t171578, uint32_t(2)); }); });
(void)({ const Value t171580 = P15_72711; ({ const Value t171581[] = {Value((-0.2)), Value(0.35), Value(0.4), Value(0.45), ({ const Value t171582[] = {TX(12001)}; call(t_72709, undefined, t171582, uint32_t(1)); }), Value(false)}; invoke(t171580, NM(488), SITE(107950), t171581, uint32_t(6)); }); });
return undefined;
}
// helicopter 71670
Value w11766(const Call& c) { Globals& G = *now_; (void)c;     Value c2_73008 = c[0]; Value x_73009 = c[1]; Value y_73010 = c[2]; Value m3_73011 = c[3]; Value d_73012 = c[4]; Value o_73013 = c[5]; 
double k_73014 = Jmax(num(m3_73011), 0.8);
(void)({ const Value t172407 = c2_73008; invoke(t172407, NM(35), SITE(108547), nullptr, uint32_t(0)); });
(void)({ const Value t172408 = c2_73008; ({ const Value t172409[] = {x_73009, y_73010}; invoke(t172408, NM(187), SITE(108548), t172409, uint32_t(2)); }); });
(void)({ const Value t172410 = c2_73008; ({ const Value t172411[] = {Value((num(d_73012) * 0.07))}; invoke(t172410, NM(279), SITE(108549), t172411, uint32_t(1)); }); });
(void)({ const Value t172412 = c2_73008; ({ const Value t172413[] = {Value((num(d_73012) * k_73014)), Value(k_73014)}; invoke(t172412, NM(188), SITE(108550), t172413, uint32_t(2)); }); });
(void)({ const Value t172416 = ({ const Value t172414 = o_73013; ({ const Value t172415[] = {(less(get(o_73013, NM(1206), SITE(108551)), Value(0.5), 0) ? listed({Value(204.0), Value(60.0), Value(46.0)}) : listed({Value(226.0), Value(190.0), Value(60.0)}))}; invoke(t172414, NM(178), SITE(108552), t172415, uint32_t(1)); }); }); set(c2_73008, NM(27), t172416, SITE(108553)); t172416; });
(void)({ const Value t172417 = get(o_73013, NM(190), SITE(108554)); set(c2_73008, NM(289), t172417, SITE(108555)); t172417; });
(void)({ const double t172418 = (0.7 / k_73014); set(c2_73008, NM(290), Value(t172418), SITE(108556)); t172418; });
(void)({ const Value t172419 = c2_73008; invoke(t172419, NM(119), SITE(108557), nullptr, uint32_t(0)); });
(void)({ const Value t172420 = c2_73008; ({ const Value t172421[] = {Value(2.9), Value(0.5)}; invoke(t172420, NM(326), SITE(108558), t172421, uint32_t(2)); }); });
(void)({ const Value t172422 = c2_73008; ({ const Value t172423[] = {Value(2.7), Value((-1.0)), Value(1.1), Value((-1.2))}; invoke(t172422, NM(327), SITE(108559), t172423, uint32_t(4)); }); });
(void)({ const Value t172424 = c2_73008; ({ const Value t172425[] = {Value((-1.2)), Value((-1.1))}; invoke(t172424, NM(276), SITE(108560), t172425, uint32_t(2)); }); });
(void)({ const Value t172426 = c2_73008; ({ const Value t172427[] = {Value((-6.0)), Value((-0.6))}; invoke(t172426, NM(276), SITE(108561), t172427, uint32_t(2)); }); });
(void)({ const Value t172428 = c2_73008; ({ const Value t172429[] = {Value((-6.6)), Value((-1.8))}; invoke(t172428, NM(276), SITE(108562), t172429, uint32_t(2)); }); });
(void)({ const Value t172430 = c2_73008; ({ const Value t172431[] = {Value((-6.1)), Value((-1.8))}; invoke(t172430, NM(276), SITE(108563), t172431, uint32_t(2)); }); });
(void)({ const Value t172432 = c2_73008; ({ const Value t172433[] = {Value((-5.4)), Value((-0.2))}; invoke(t172432, NM(276), SITE(108564), t172433, uint32_t(2)); }); });
(void)({ const Value t172434 = c2_73008; ({ const Value t172435[] = {Value((-1.3)), Value(0.7)}; invoke(t172434, NM(276), SITE(108565), t172435, uint32_t(2)); }); });
(void)({ const Value t172436 = c2_73008; ({ const Value t172437[] = {Value(1.2), Value(1.2), Value(2.9), Value(0.5)}; invoke(t172436, NM(327), SITE(108566), t172437, uint32_t(4)); }); });
(void)({ const Value t172438 = c2_73008; invoke(t172438, NM(204), SITE(108567), nullptr, uint32_t(0)); });
(void)({ const Value t172439 = c2_73008; invoke(t172439, NM(291), SITE(108568), nullptr, uint32_t(0)); });
(void)({ const Value t172442 = ({ const Value t172440 = o_73013; ({ const Value t172441[] = {listed({Value(58.0), Value(74.0), Value(86.0)})}; invoke(t172440, NM(178), SITE(108569), t172441, uint32_t(1)); }); }); set(c2_73008, NM(27), t172442, SITE(108570)); t172442; });
(void)({ const Value t172443 = c2_73008; invoke(t172443, NM(119), SITE(108571), nullptr, uint32_t(0)); });
(void)({ const Value t172444 = c2_73008; ({ const Value t172445[] = {Value(2.6), Value((-0.1))}; invoke(t172444, NM(326), SITE(108572), t172445, uint32_t(2)); }); });
(void)({ const Value t172446 = c2_73008; ({ const Value t172447[] = {Value(2.2), Value((-0.95)), Value(1.2), Value((-0.98))}; invoke(t172446, NM(327), SITE(108573), t172447, uint32_t(4)); }); });
(void)({ const Value t172448 = c2_73008; ({ const Value t172449[] = {Value(0.5), Value((-0.98))}; invoke(t172448, NM(276), SITE(108574), t172449, uint32_t(2)); }); });
(void)({ const Value t172450 = c2_73008; ({ const Value t172451[] = {Value(0.5), Value((-0.1))}; invoke(t172450, NM(276), SITE(108575), t172451, uint32_t(2)); }); });
(void)({ const Value t172452 = c2_73008; invoke(t172452, NM(277), SITE(108576), nullptr, uint32_t(0)); });
(void)({ const Value t172453 = c2_73008; ({ const Value t172454[] = {Value((-0.9)), Value((-0.9)), Value(1.1), Value(0.7)}; invoke(t172453, NM(120), SITE(108577), t172454, uint32_t(4)); }); });
(void)({ const Value t172455 = c2_73008; invoke(t172455, NM(204), SITE(108578), nullptr, uint32_t(0)); });
(void)({ const Value t172456 = c2_73008; invoke(t172456, NM(119), SITE(108579), nullptr, uint32_t(0)); });
(void)({ const Value t172457 = c2_73008; ({ const Value t172458[] = {Value((-6.3)), Value((-1.3)), Value(0.75), Value(0.0), Value(G.TAU21_2242)}; invoke(t172457, NM(275), SITE(108580), t172458, uint32_t(5)); }); });
(void)({ const Value t172459 = c2_73008; ({ const Value t172460[] = {Value((-1.6)), Value(1.6)}; invoke(t172459, NM(326), SITE(108581), t172460, uint32_t(2)); }); });
(void)({ const Value t172461 = c2_73008; ({ const Value t172462[] = {Value(2.2), Value(1.6)}; invoke(t172461, NM(276), SITE(108582), t172462, uint32_t(2)); }); });
(void)({ const Value t172463 = c2_73008; ({ const Value t172464[] = {Value((-0.6)), Value(0.9)}; invoke(t172463, NM(326), SITE(108583), t172464, uint32_t(2)); }); });
(void)({ const Value t172465 = c2_73008; ({ const Value t172466[] = {Value((-0.7)), Value(1.6)}; invoke(t172465, NM(276), SITE(108584), t172466, uint32_t(2)); }); });
(void)({ const Value t172467 = c2_73008; ({ const Value t172468[] = {Value(1.2), Value(0.9)}; invoke(t172467, NM(326), SITE(108585), t172468, uint32_t(2)); }); });
(void)({ const Value t172469 = c2_73008; ({ const Value t172470[] = {Value(1.3), Value(1.6)}; invoke(t172469, NM(276), SITE(108586), t172470, uint32_t(2)); }); });
(void)({ const Value t172471 = c2_73008; ({ const Value t172472[] = {Value(0.0), Value((-1.2))}; invoke(t172471, NM(326), SITE(108587), t172472, uint32_t(2)); }); });
(void)({ const Value t172473 = c2_73008; ({ const Value t172474[] = {Value(0.0), Value((-1.8))}; invoke(t172473, NM(276), SITE(108588), t172474, uint32_t(2)); }); });
(void)({ const Value t172475 = c2_73008; invoke(t172475, NM(291), SITE(108589), nullptr, uint32_t(0)); });
double w_73015 = (5.4 * std::cos((num(get(o_73013, NM(507), SITE(108590))) * 31.0)));
(void)({ const double t172476 = 0.35; set(c2_73008, NM(30), Value(t172476), SITE(108591)); t172476; });
(void)({ const Value t172477 = get(o_73013, NM(190), SITE(108592)); set(c2_73008, NM(27), t172477, SITE(108593)); t172477; });
(void)({ const Value t172478 = c2_73008; ({ const Value t172479[] = {Value((-5.4)), Value((-1.92)), Value(10.8), Value(0.16)}; invoke(t172478, NM(46), SITE(108594), t172479, uint32_t(4)); }); });
(void)({ const double t172480 = 1.0; set(c2_73008, NM(30), Value(t172480), SITE(108595)); t172480; });
(void)({ const Value t172481 = c2_73008; invoke(t172481, NM(119), SITE(108596), nullptr, uint32_t(0)); });
(void)({ const Value t172482 = c2_73008; ({ const Value t172483[] = {Value((-w_73015)), Value((-1.85))}; invoke(t172482, NM(326), SITE(108597), t172483, uint32_t(2)); }); });
(void)({ const Value t172484 = c2_73008; ({ const Value t172485[] = {Value(w_73015), Value((-1.85))}; invoke(t172484, NM(276), SITE(108598), t172485, uint32_t(2)); }); });
(void)({ const Value t172486 = c2_73008; invoke(t172486, NM(291), SITE(108599), nullptr, uint32_t(0)); });
(void)({ const Value t172487 = c2_73008; invoke(t172487, NM(40), SITE(108600), nullptr, uint32_t(0)); });
if (less(get(o_73013, NM(65), SITE(108601)), Value(0.1), 1)) {
(void)({ const Value t172488[] = {c2_73008, x_73009, y_73010, o_73013}; call(G.blink_2245, undefined, t172488, uint32_t(4)); });
}
return undefined;
}
// step 72557
Value w11791(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t172713 = c[0]; needObject(t172713); Value s2_73132 = get(t172713, NM(103), SITE(108769)); Value v_73133 = get(t172713, NM(296), SITE(108770)); Value time_73134 = get(t172713, NM(507), SITE(108771)); Value t172714 = get(t172713, NM(85), SITE(108772)); if (t172714.undef()) t172714 = Value(4.6); Value len3_73135 = t172714; Value t172715 = get(t172713, NM(65), SITE(108773)); if (t172715.undef()) t172715 = Value(0.0); Value dark5_73136 = t172715; Value here3_73137 = get(t172713, NM(504), SITE(108774)); Value doy_73138 = get(t172713, NM(560), SITE(108775)); Value t172716 = get(t172713, NM(1516), SITE(108776)); if (t172716.undef()) t172716 = Value(array()); Value cars6_73139 = t172716; Value t172717 = get(t172713, NM(1455), SITE(108777)); if (t172717.undef()) t172717 = Value((-99.0)); Value alarm_73140 = t172717; Value t172718 = get(t172713, NM(159), SITE(108778)); if (t172718.undef()) t172718 = Value(false); Value over25_73141 = t172718; 
(void)({ const Value t172719 = over25_73141; set(self, NM(159), t172719, SITE(108779)); t172719; });
Value dt_73142 = (looseEqual(get(self, NM(174), SITE(108781)), null) ? Value(0.0) : ({ const Value t172720[] = {Value((num(time_73134) - num(get(self, NM(174), SITE(108780))))), Value(0.0), Value(0.25)}; call(G.clamp4_264, undefined, t172720, uint32_t(3)); })); bool jump_73143 = (looseEqual(get(self, NM(174), SITE(108782)), null) || (std::fabs((num(s2_73132) - num(get(self, NM(103), SITE(108783))))) > 400.0));
(void)({ const Value t172721 = time_73134; set(self, NM(174), t172721, SITE(108784)); t172721; });
(void)({ const Value t172722 = s2_73132; set(self, NM(103), t172722, SITE(108785)); t172722; });
(void)({ const Value t172723 = v_73133; set(self, NM(296), t172723, SITE(108786)); t172723; });
(void)({ const Value t172724 = dark5_73136; set(self, NM(65), t172724, SITE(108787)); t172724; });
(void)({ const Value t172725 = here3_73137; set(self, NM(504), t172725, SITE(108788)); t172725; });
(void)({ const Value t172726 = doy_73138; set(self, NM(560), t172726, SITE(108789)); t172726; });
if (!truthy(get(get(get(self, NM(4), SITE(108790)), NM(104), SITE(108791)), NM(3008), SITE(108792)))) {
return undefined;
}
Value R6_73144 = get(self, NM(214), SITE(108793)); double a2_73145 = std::floor(({ double t172727 = (num(s2_73132) - 900.0); (t172727 / G.CELL9_2261); })); double b_73146 = std::floor(({ Value t172728 = add(s2_73132, R6_73144); (num(t172728) / G.CELL9_2261); }));
{ double n3_73147 = a2_73145;
for (; (n3_73147 <= b_73146); (n3_73147 = (n3_73147 + 1.0))) {
{
Value p_73148 = ({ const Value t172730 = self; ({ const Value t172731[] = {Value(n3_73147)}; invoke(t172730, NM(1059), SITE(108794), t172731, uint32_t(1)); }); });
if (truthy(({ const Value t172737 = ({ const bool t172734 = !truthy(p_73148); t172734 ? Value(t172734) : ({ const Value t172732 = get(self, NM(780), SITE(108795)); ({ const Value t172733[] = {Value(n3_73147)}; invoke(t172732, NM(84), SITE(108796), t172733, uint32_t(1)); }); }); }); truthy(t172737) ? t172737 : ({ const Value t172735 = get(self, NM(862), SITE(108797)); ({ const Value t172736[] = {Value(n3_73147)}; invoke(t172735, NM(84), SITE(108798), t172736, uint32_t(1)); }); }); }))) {
continue;
}
double d_73149 = (num(get(p_73148, NM(103), SITE(108799))) - num(s2_73132));
if ((less(Value(d_73149), R6_73144, 1) || ((d_73149 < (-60.0)) && !jump_73143))) {
continue;
}
if ((d_73149 < Jmin(400.0, (num(R6_73144) * 0.6)))) {
{
(void)({ const Value t172738 = get(self, NM(862), SITE(108800)); ({ const Value t172739[] = {Value(n3_73147), Value(1.0)}; invoke(t172738, NM(76), SITE(108801), t172739, uint32_t(2)); }); });
continue;
}
}
Value g_73150 = ({ const Value t172740 = self; ({ const Value t172741[] = {p_73148}; invoke(t172740, NM(1293), SITE(108802), t172741, uint32_t(1)); }); });
if (truthy(g_73150)) {
(void)({ const Value t172742 = get(self, NM(780), SITE(108803)); ({ const Value t172743[] = {Value(n3_73147), g_73150}; invoke(t172742, NM(76), SITE(108804), t172743, uint32_t(2)); }); });
} else {
(void)({ const Value t172744 = get(self, NM(862), SITE(108805)); ({ const Value t172745[] = {Value(n3_73147), Value(1.0)}; invoke(t172744, NM(76), SITE(108806), t172745, uint32_t(2)); }); });
}
}
} }
for (Walk t172746(({ const Value t172747 = get(self, NM(862), SITE(108807)); invoke(t172747, NM(112), SITE(108808), nullptr, uint32_t(0)); })); t172746.next();) { Value n3_73151 = t172746.now();
if (({ double t172749 = std::fabs((({ Value t172748 = add(n3_73151, Value(0.5)); (num(t172748) * G.CELL9_2261); }) - num(s2_73132))); (t172749 > (G.CELL9_2261 * 1.5)); })) {
(void)({ const Value t172750 = get(self, NM(862), SITE(108809)); ({ const Value t172751[] = {n3_73151}; invoke(t172750, NM(115), SITE(108810), t172751, uint32_t(1)); }); });
}
}
for (Walk t172752(get(self, NM(780), SITE(108811))); t172752.next();) { const Value t172753 = listOf(t172752.now()); Value n3_73152 = element(t172753, 0.0); Value g_73153 = element(t172753, 1.0);
{
if (({ double t172754 = std::fabs((num(get(g_73153, NM(103), SITE(108812))) - num(s2_73132))); less(Value(t172754), add(R6_73144, Value(900.0)), 1); })) {
{
(void)({ const Value t172755 = get(self, NM(780), SITE(108813)); ({ const Value t172756[] = {n3_73152}; invoke(t172755, NM(115), SITE(108814), t172756, uint32_t(1)); }); });
continue;
}
}
(void)({ const Value t172757 = self; ({ const Value t172758[] = {g_73153, dt_73142, s2_73132, v_73133, len3_73135, cars6_73139, Value(((num(time_73134) - num(alarm_73140)) < 4.0))}; invoke(t172757, NM(1579), SITE(108815), t172758, uint32_t(7)); }); });
}
}
return undefined;
}
// lamp 72953
Value w11857(const Call& c) { Globals& G = *now_; (void)c;      
return G.lamp3_2489;
}
// onto 74477
Value w11979(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_74022 = c[0]; 
return (less(get(q2_74022, NM(584), SITE(109472)), Value(0.0), 1) ? Value((G.FORMS3_2355 + 1.0)) : (({ Value t174201 = get(q2_74022, NM(628), SITE(109471)); less(t174201, Value(G.FORMS3_2355), 0); }) ? Value(({ double t174200 = G.FORMS3_2355; Jmin(t174200, ({ Value t174199 = add(get(q2_74022, NM(628), SITE(109468)), Value(1.0)); Jmax(num(t174199), std::ceil(num(get(q2_74022, NM(428), SITE(109469))))); })); })) : get(q2_74022, NM(628), SITE(109470))));
}
// function 75301
Value w12009(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t174680 = listOf(c[0]); Value k_74156 = element(t174680, 0.0); Value w_74157 = element(t174680, 1.0); 
return listed({k_74156, Value((num(w_74157) * num(({ const Value t174681 = self; ({ const Value t174682[] = {k_74156}; invoke(t174681, NM(2941), SITE(110014), t174682, uint32_t(1)); }); }))))});
}
// bin 76161
Value w12076(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74506 = c[0]; Value e_74507 = c[1]; Value c2_74508 = c[2]; Value P15_74509 = c[3]; Value t_74510 = c[4]; 
(void)({ const Value t175950 = c2_74508; ({ const Value t175951[] = {Value(0.0), Value(0.45)}; invoke(t175950, NM(187), SITE(111109), t175951, uint32_t(2)); }); });
(void)({ const Value t175952 = c2_74508; ({ const Value t175953[] = {Value(({ double t175954 = ((-num(t_74510)) * 3.4); (t175954 * Jsign(num(get(e_74507, NM(3227), SITE(111110))))); }))}; invoke(t175952, NM(279), SITE(111111), t175953, uint32_t(1)); }); });
(void)({ const Value t175955 = self; ({ const Value t175956[] = {c2_74508, ({ const Value t175957[] = {({ Value t175958 = listed({listed({Value(58.0), Value(66.0), Value(70.0)}), listed({Value(52.0), Value(88.0), Value(60.0)}), listed({Value(64.0), Value(88.0), Value(122.0)}), listed({Value(168.0), Value(142.0), Value(50.0)})}); element(t175958, double(i32((num(get(e_74507, NM(1206), SITE(111112))) * 4.0)) | i32(0.0))); })}; call(P15_74509, undefined, t175957, uint32_t(1)); }), Value((-0.5)), Value((0.5 + (0.5 * std::sin((num(t_74510) * 8.0)))))}; invoke(t175955, NM(3232), SITE(111113), t175956, uint32_t(4)); }); });
return undefined;
}
// function 76446
Value w12098(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_74574 = c.fn->held_()[0]; const Value here3_74575 = c.fn->held_()[1]; const Value L5_74576 = c.fn->held_()[2]; const Value st6_74582 = c.fn->held_()[3]; const Value P15_74579 = c.fn->held_()[4]; const Value h4_74581 = c.fn->held_()[5];   
(void)({ const Value t176392 = c2_74574; invoke(t176392, NM(119), SITE(111411), nullptr, uint32_t(0)); });
(void)({ const Value t176393 = c2_74574; ({ const Value t176394[] = {Value(0.0), Value(0.7)}; invoke(t176393, NM(326), SITE(111412), t176394, uint32_t(2)); }); });
(void)({ const Value t176395 = c2_74574; ({ const Value t176396[] = {Value(0.0), Value(2.3)}; invoke(t176395, NM(276), SITE(111413), t176396, uint32_t(2)); }); });
(void)({ const Value t176397 = c2_74574; invoke(t176397, NM(291), SITE(111414), nullptr, uint32_t(0)); });
{
double F6_74614 = ({ Value t176401 = ({ const Value t176398[] = {get(here3_74575, NM(729), SITE(111415)), Value(0.1), Value(0.4)}; call(G.ease_267, undefined, t176398, uint32_t(3)); }); Value t176402 = ({ const Value t176399[] = {get(L5_74576, NM(65), SITE(111416)), Value(0.4), Value(0.7)}; call(G.ease_267, undefined, t176399, uint32_t(3)); }); Jmax(Jmax(num(t176401), num(t176402)), num(({ const Value t176400[] = {st6_74582, Value(0.08), Value(0.18)}; call(G.ease_267, undefined, t176400, uint32_t(3)); }))); });
(void)({ const Value t176403 = c2_74574; ({ const Value t176404[] = {Value(0.0), Value((1.9 - (0.45 * F6_74614)))}; invoke(t176403, NM(187), SITE(111417), t176404, uint32_t(2)); }); });
(void)({ const Value t176405[] = {c2_74574, ({ const Value t176406[] = {Value(1.2), Value(0.15), Value(F6_74614)}; call(G.mix3_265, undefined, t176406, uint32_t(3)); }), ({ const Value t176407[] = {Value(0.5), Value(1.05), Value(F6_74614)}; call(G.mix3_265, undefined, t176407, uint32_t(3)); })}; call(G.awning_2408, undefined, t176405, uint32_t(3)); });
(void)({ const Value t176410 = ({ const Value t176408[] = {(less(({ const Value t176409[] = {Value(4.0)}; call(h4_74581, undefined, t176409, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(196.0), Value(74.0), Value(58.0)}) : listed({Value(206.0), Value(184.0), Value(120.0)}))}; call(P15_74579, undefined, t176408, uint32_t(1)); }); set(c2_74574, NM(27), t176410, SITE(111418)); t176410; });
(void)({ const Value t176411 = c2_74574; invoke(t176411, NM(204), SITE(111419), nullptr, uint32_t(0)); });
(void)({ const Value t176412 = c2_74574; invoke(t176412, NM(291), SITE(111420), nullptr, uint32_t(0)); });
}
return undefined;
}
// basket 78563
Value w12281(const Call& c) { Globals& G = *now_; (void)c;     Value p_76046 = c[0]; Value t179460 = c[1]; if (t179460.undef()) t179460 = Value(object()); Value s2_76047 = t179460; 
(void)({ const Value t179461 = p_76046; ({ const Value t179462[] = {Value(0.37), Value(0.44), Value(0.5)}; invoke(t179461, NM(239), SITE(113789), t179462, uint32_t(3)); }); });
(void)({ const Value t179463 = p_76046; ({ const Value t179464[] = {TX(12183), ({ const Value t179465 = p_76046; ({ const Value t179466[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.16), listed({Value(0.0), TX(12184)}), listed({Value(1.0), TX(12185)})}; invoke(t179465, NM(127), SITE(113790), t179466, uint32_t(6)); }); })}; invoke(t179463, NM(473), SITE(113791), t179464, uint32_t(2)); }); });
{ double n3_76048 = 0.0;
for (; (n3_76048 < 9.0); (n3_76048 = (n3_76048 + 1.0))) {
(void)({ const Value t179468 = p_76046; ({ const Value t179469[] = {listed({listed({Value((0.06 + (n3_76048 * 0.078))), Value(0.01)}), listed({Value((0.09 + (n3_76048 * 0.078))), Value(0.15)})}), TX(12186), Value(0.01)}; invoke(t179468, NM(117), SITE(113792), t179469, uint32_t(3)); }); });
} }
(void)({ const Value t179470 = p_76046; ({ const Value t179471[] = {TX(12187), TX(12188), Value(0.0)}; invoke(t179470, NM(473), SITE(113793), t179471, uint32_t(3)); }); });
if (truthy(get(s2_76047, NM(488), SITE(113794)))) {
{
(void)({ const Value t179472 = p_76046; ({ const Value t179473[] = {listed({listed({Value(0.68), Value(0.1)}), listed({Value(0.68), Value(0.62)})}), G.WOOD3_2432, Value(0.025)}; invoke(t179472, NM(117), SITE(113795), t179473, uint32_t(3)); }); });
(void)({ const Value t179474 = p_76046; ({ const Value t179475[] = {Value(0.68), Value(0.66), Value(function(w12282, "", 1, {}, 2)), Value((M_PI / 4.0))}; invoke(t179474, NM(638), SITE(113796), t179475, uint32_t(4)); }); });
(void)({ const Value t179476 = p_76046; ({ const Value t179477[] = {TX(12189), Value(0.68), Value(0.665), Value(0.085), TX(12190)}; invoke(t179476, NM(174), SITE(113797), t179477, uint32_t(5)); }); });
(void)({ const Value t179478 = p_76046; ({ const Value t179479[] = {TX(4163), Value(0.68), Value(0.575), Value(0.085), TX(12190)}; invoke(t179478, NM(174), SITE(113798), t179479, uint32_t(5)); }); });
}
}
if (truthy(get(s2_76047, NM(626), SITE(113799)))) {
{
(void)({ const Value t179480 = p_76046; ({ const Value t179481[] = {listed({listed({Value(0.68), Value(0.1)}), listed({Value(0.68), Value(0.52)})}), G.WOOD3_2432, Value(0.025)}; invoke(t179480, NM(117), SITE(113800), t179481, uint32_t(3)); }); });
(void)({ const Value t179482 = p_76046; ({ const Value t179483[] = {Value(0.5), Value(0.5), Value(0.33), Value(0.24), TX(12130)}; invoke(t179482, NM(61), SITE(113801), t179483, uint32_t(5)); }); });
(void)({ const Value t179484 = p_76046; ({ const Value t179485[] = {element(get(s2_76047, NM(626), SITE(113802)), 0.0), Value(0.665), Value(0.63), Value(0.055), TX(3996)}; invoke(t179484, NM(174), SITE(113803), t179485, uint32_t(5)); }); });
(void)({ const Value t179486 = p_76046; ({ const Value t179487[] = {element(get(s2_76047, NM(626), SITE(113804)), 1.0), Value(0.665), Value(0.54), Value(0.055), TX(4310)}; invoke(t179486, NM(174), SITE(113805), t179487, uint32_t(5)); }); });
}
}
return undefined;
}
// hex4 78702
Value w12310(const Call& c) { (void)c;     Value r4_76106 = c[0]; Value t179663 = c[1]; if (t179663.undef()) t179663 = Value(6.0); Value n3_76107 = t179663; 
return ({ const Value t179664 = global(NM(122), SITE(113907)); ({ const Value t179665[] = {made(SHAPE(6), {n3_76107}), Value(function(w12311, "", 2, {n3_76107, r4_76106}, 2))}; invoke(t179664, NM(123), SITE(113908), t179665, uint32_t(2)); }); });
}
// halfOf2 81240
Value w12477(const Call& c) { (void)c;     Value sky3_76863 = c[0]; 
return Value((-std::sin(num(get(get(sky3_76863, NM(501), SITE(114740)), NM(1754), SITE(114741))))));
}
// gorgeAt 81658
Value w12495(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_76983 = c[0]; Value z_76984 = c[1]; Value side8_76985 = c[2]; 
double id_76986 = double(i32(num(get(b_76983, NM(103), SITE(114947)))) | i32(0.0)); double half6_76987 = ({ double t181371 = (num(get(b_76983, NM(85), SITE(114948))) / 2.0); (t181371 + ((num(z_76984) - 60.0) * 0.06)); }); double sg_76988 = (less(side8_76985, Value(0.0), 1) ? 20.0 : 0.0); Value zz_76989 = (less(side8_76985, Value(0.0), 1) ? Value((num(z_76984) - 13.0)) : z_76984); Value far8_76990 = ({ const Value t181372[] = {zz_76989, Value(35.0), Value(54.0)}; call(G.ease_267, undefined, t181372, uint32_t(3)); }); double lz_76991 = std::log(Jmax(20.0, num(zz_76989))); Value l_76992 = listed({({ const Value t181373 = self; ({ const Value t181374[] = {b_76983, z_76984, side8_76985}; invoke(t181373, NM(245), SITE(114949), t181374, uint32_t(3)); }); })});
for (Walk t181375(listed({Value(0.0), Value(10.0)})); t181375.next();) { Value e_76993 = t181375.now();
{

(void)({ const Value t181376 = l_76992; ({ const Value t181377[] = {Value(({ double t181386 = (half6_76987 * (1.0 + (num(far8_76990) * ({ double t181382 = ({ double t181380 = (0.14 + (0.3 * num(({ const Value t181378[] = {z_76984, Value(60.0), Value(300.0)}; call(G.ease_267, undefined, t181378, uint32_t(3)); })))); (t181380 + (0.34 * num(({ const Value t181379[] = {Value(id_76986), f12496(0.0, sg_76988, e_76993), Value((lz_76991 * 2.6))}; call(G.noise_269, undefined, t181379, uint32_t(3)); })))); }); (t181382 + (0.24 * num(({ const Value t181381[] = {Value(id_76986), f12496(1.0, sg_76988, e_76993), Value((lz_76991 * 6.5))}; call(G.noise_269, undefined, t181381, uint32_t(3)); })))); })))); (t181386 + ({ Value t181385 = ({ const Value t181383[] = {zz_76989, Value(38.0), Value(45.0)}; call(G.ease_267, undefined, t181383, uint32_t(3)); }); (num(t181385) * (2.5 + (5.0 * num(({ const Value t181384[] = {Value(id_76986), f12496(9.0, sg_76988, e_76993), Value((num(zz_76989) / 13.0))}; call(G.noise_269, undefined, t181384, uint32_t(3)); }))))); })); })), Value((0.2 + (0.15 * num(({ const Value t181387[] = {Value(id_76986), f12496(4.0, sg_76988, e_76993), Value((lz_76991 * 3.4))}; call(G.noise_269, undefined, t181387, uint32_t(3)); }))))), Value((1.75 + (0.65 * num(({ const Value t181388[] = {Value(id_76986), f12496(5.0, sg_76988, e_76993), Value((lz_76991 * 4.2))}; call(G.noise_269, undefined, t181388, uint32_t(3)); })))))}; invoke(t181376, NM(2), SITE(114950), t181377, uint32_t(3)); }); });
}
}
for (Walk t181389(listed({Value(0.0), Value(10.0)})); t181389.next();) { Value e_76996 = t181389.now();
{
(void)({ const Value t181390 = l_76992; ({ const Value t181391[] = {Value(({ double t181394 = (0.4 * num(({ const Value t181392[] = {Value(id_76986), add(Value((1742.0 + sg_76988)), e_76996), Value((num(zz_76989) / 70.0))}; call(G.noise_269, undefined, t181392, uint32_t(3)); }))); (t181394 + (((less(({ const Value t181393[] = {Value(id_76986), add(Value((1744.0 + sg_76988)), e_76996)}; call(G.hash_268, undefined, t181393, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)) * num(zz_76989)) / 62.0)); }))}; invoke(t181390, NM(2), SITE(114951), t181391, uint32_t(1)); }); });
{ double q2_76997 = 0.0;
for (; (q2_76997 < 6.0); (q2_76997 = (q2_76997 + 1.0))) {
(void)({ const Value t181396 = l_76992; ({ const Value t181397[] = {({ const Value t181398[] = {({ const Value t181399[] = {Value(id_76986), ({ Value t181400 = add(Value((1743.0 + sg_76988)), e_76996); add(t181400, Value(double(i32(q2_76997) & i32(3.0)))); }), Value(({ double t181401 = (num(zz_76989) / 31.0); (t181401 + (q2_76997 * 9.7)); }))}; call(G.noise_269, undefined, t181399, uint32_t(3)); }), Value((-0.35)), Value(0.3)}; call(G.ease_267, undefined, t181398, uint32_t(3)); })}; invoke(t181396, NM(2), SITE(114952), t181397, uint32_t(1)); }); });
} }
}
}
return l_76992;
}
// lift6 87748
double f12614(Value x_77839, Value a2_77831, double flat12_77834, Value w_77832, Value h4_77833, Value i_77824) { Globals& G = *now_; 
double d_77840 = ({ double t183404 = Jmax(0.0, (std::fabs((num(x_77839) - num(a2_77831))) - flat12_77834)); (t183404 / (num(w_77832) - flat12_77834)); }); double n3_77841 = Jmin(1.0, (d_77840 * 6.0));
return ({ double t183406 = ((num(h4_77833) * (0.98 - (0.98 * Jpow(d_77840, 1.15)))) - 8.0); (t183406 + ((n3_77841 * (1.0 - d_77840)) * ((9.0 * num(({ const Value t183405[] = {get(i_77824, NM(516), SITE(116142)), add(a2_77831, Value(200.0)), Value((num(x_77839) / 13.0))}; call(G.noise_269, undefined, t183405, uint32_t(3)); }))) - 4.0))); });
}
// species 88829
Value w12752(const Call& c) { Globals& G = *now_; (void)c;     Value r4_78486 = c[0]; Value d_78487 = c[1]; Value H7_78488 = c[2]; 
return (less(r4_78486, Value(0.5), 0) ? listed({TX(225), Value(8.0), Value(16.0)}) : (less(r4_78486, Value(0.74), 0) ? (less(H7_78488, add(get(G.LEVEL4_2770, NM(1638), SITE(117117)), Value(110.0)), 1) ? listed({TX(499), Value(12.0), Value(22.0)}) : listed({TX(12454), Value(11.0), Value(19.0)})) : (less(r4_78486, Value(0.84), 0) ? (less(H7_78488, add(get(G.LEVEL4_2770, NM(1638), SITE(117118)), Value(110.0)), 1) ? listed({TX(225), Value(7.0), Value(13.0)}) : listed({TX(500), Value(10.0), Value(16.0)})) : listed({TX(24), Value(1.2), Value(3.0)}))));
}
// function 89255
Value w12790(const Call& c) { Globals& G = *now_; (void)c;   const double t_78633 = num(c.fn->held_()[0]);  Value e_78636 = c[0]; 
double u_78637 = (t_78633 + ((num(e_78636) * G.TAU7_1029) / 8.0));
return listed({listed({Value((3.0 - (std::cos(u_78637) * 0.75))), Value((1.5 - (std::sin(u_78637) * 0.75)))}), listed({Value((3.0 + (std::cos(u_78637) * 0.75))), Value((1.5 + (std::sin(u_78637) * 0.75)))})});
}
// function 91169
Value w12954(const Call& c) { (void)c;   const Value T6_79461 = c.fn->held_()[0];  Value q2_79479 = c[0]; 
return ({ const Value t187492 = T6_79461; ({ const Value t187493[] = {q2_79479}; invoke(t187492, NM(484), SITE(118660), t187493, uint32_t(1)); }); });
}
// function 91352
Value w12985(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_79626 = c.fn->held_()[0]; const Value P15_79629 = c.fn->held_()[1]; const Value q2_79627 = c.fn->held_()[2]; const Value T6_79628 = c.fn->held_()[3];   
(void)({ const Value t187837[] = {K2_79626, P15_79629, Value(0.0), get(q2_79627, NM(532), SITE(118926))}; call(G.lyingDog_2893, undefined, t187837, uint32_t(4)); });
if (less(({ const Value t187838 = T6_79628; ({ const Value t187839[] = {Value(2.0)}; invoke(t187838, NM(61), SITE(118927), t187839, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t187840[] = {K2_79626, P15_79629, Value(2.4), add(get(q2_79627, NM(532), SITE(118928)), Value(1.0))}; call(G.lyingDog_2893, undefined, t187840, uint32_t(4)); });
}
return undefined;
}
// signName 92502
Value w13091(const Call& c) { Globals& G = *now_; (void)c;     Value n3_80129 = c[0]; 
(void)(n3_80129 = Value(Jmod((Jmod(num(n3_80129), 144.0) + 144.0), 144.0)));
return ({ Value t188877 = add(({ Value t188874 = G.FIRST2_2950; element(t188874, Jmod(num(n3_80129), 12.0)); }), TX(67)); add(t188877, ({ Value t188876 = G.SECOND_2951; element(t188876, Jmod(({ double t188875 = (num(n3_80129) * 5.0); (t188875 + double(i32((num(n3_80129) / 12.0)) | i32(0.0))); }), 12.0)); })); });
}
// atSign 92508
Value w13093(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80132 = c[0]; Value X_80133 = c[1]; 
double i_80134 = Jround(((num(X_80133) - 10.0) / 24.0));
return Value(((std::fabs(((num(X_80133) - (i_80134 * 24.0)) - 10.0)) < 9.0) && equal(({ const Value t188882[] = {K2_80132, Value(i_80134)}; call(G.kindOf5_2954, undefined, t188882, uint32_t(2)); }), Value(0.3))));
}
// cars2 93759
Value w13155(const Call& c) { (void)c;     Value K2_80292 = c[0]; Value i_80293 = c[1]; Value z_80294 = c[2]; Value l_80295 = c[3]; 
for (Walk t189072(l_80295); t189072.next();) { const Value t189073 = listOf(t189072.now()); Value d_80296 = element(t189073, 0.0); Value k_80297 = element(t189073, 1.0); Value paint4_80298 = element(t189073, 2.0); Value t189074 = element(t189073, 3.0); if (t189074.undef()) t189074 = Value(1.0); Value dir_80299 = t189074; Value t189075 = element(t189073, 4.0); if (t189075.undef()) t189075 = Value(4.7); Value len3_80300 = t189075;
(void)({ const Value t189076 = K2_80292; ({ const Value t189077[] = {made(SHAPE(521), {k_80297, add(get(i_80293, NM(103), SITE(119658)), d_80296), dir_80299, Value(0.0), len3_80300, paint4_80298, Value(0.0), Value(1.0), Value(true)}), z_80294, Value(function(w13156, "", 1, {K2_80292, z_80294}, 2))}; invoke(t189076, NM(1604), SITE(119659), t189077, uint32_t(3)); }); });
}
return undefined;
}
// beaverpond 94572
Value w13237(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80827 = c[0]; Value i_80828 = c[1]; Value T6_80829 = c[2]; 
Value P15_80830 = ({ const Value t190543[] = {K2_80827, T6_80829}; call(G.kit3_3002, undefined, t190543, uint32_t(2)); }); Value sky3_80831 = ({ const Value t190544 = K2_80827; ({ const Value t190545[] = {({ const Value t190546 = K2_80827; ({ const Value t190547[] = {get(get(K2_80827, NM(207), SITE(120533)), NM(506), SITE(120534)), get(get(K2_80827, NM(207), SITE(120535)), NM(104), SITE(120536)), Value(0.4)}; invoke(t190546, NM(480), SITE(120537), t190547, uint32_t(3)); }); })}; invoke(t190544, NM(479), SITE(120538), t190545, uint32_t(1)); }); });
(void)({ const Value t190548 = P15_80830; ({ const Value t190549[] = {listed({listed({Value((-34.0)), Value((-0.4))}), listed({Value((-28.0)), Value(1.1)}), listed({Value((-4.0)), Value(1.7)}), listed({Value(22.0), Value(1.3)}), listed({Value(32.0), Value((-0.2))}), listed({Value(20.0), Value((-1.4))}), listed({Value((-20.0)), Value((-1.6))})}), sky3_80831}; invoke(t190548, NM(487), SITE(120539), t190549, uint32_t(2)); }); });
(void)({ const Value t190550 = P15_80830; ({ const Value t190551[] = {listed({listed({listed({Value((-26.0)), Value(1.05)}), listed({Value((-6.0)), Value(1.6)}), listed({Value(20.0), Value(1.25)})})}), ({ const Value t190552 = K2_80827; ({ const Value t190553[] = {listed({Value(92.0), Value(112.0), Value(66.0)})}; invoke(t190552, NM(512), SITE(120540), t190553, uint32_t(1)); }); }), Value(1.6)}; invoke(t190550, NM(210), SITE(120541), t190551, uint32_t(3)); }); });
{ double e_80832 = 0.0;
for (; (e_80832 < 26.0); (e_80832 = (e_80832 + 1.0))) {
{
double a2_80833 = ((-33.0) + (e_80832 * 2.5));
(void)({ const Value t190555 = P15_80830; ({ const Value t190556[] = {listed({listed({listed({Value((a2_80833 - 1.6)), Value(((-1.5) + (0.7 * num(({ const Value t190557[] = {Value(e_80832), Value(3.0)}; call(G.hash_268, undefined, t190557, uint32_t(2)); })))))}), listed({Value((a2_80833 + 1.8)), Value(((-0.7) + (0.9 * num(({ const Value t190558[] = {Value(e_80832), Value(4.0)}; call(G.hash_268, undefined, t190558, uint32_t(2)); })))))})})}), (truthy(double(i32(e_80832) & i32(1.0))) ? listed({Value(136.0), Value(112.0), Value(86.0)}) : listed({Value(110.0), Value(90.0), Value(70.0)})), Value(Jmax(1.2, (0.2 * num(get(P15_80830, NM(302), SITE(120542))))))}; invoke(t190555, NM(210), SITE(120543), t190556, uint32_t(3)); }); });
}
} }
(void)({ const Value t190559 = P15_80830; ({ const Value t190560[] = {listed({listed({Value((-3.0)), Value(0.5)}), listed({Value((-1.6)), Value(1.9)}), listed({Value(0.4), Value(2.5)}), listed({Value(2.4), Value(1.8)}), listed({Value(4.0), Value(0.5)})}), listed({Value(122.0), Value(98.0), Value(74.0)})}; invoke(t190559, NM(487), SITE(120544), t190560, uint32_t(2)); }); });
(void)({ const Value t190561 = P15_80830; ({ const Value t190562[] = {listed({listed({listed({Value((-2.4)), Value(0.7)}), listed({Value(1.0), Value(2.3)})}), listed({listed({Value((-1.0)), Value(0.7)}), listed({Value(2.4), Value(1.7)})}), listed({listed({Value(0.6), Value(0.6)}), listed({Value((-1.0)), Value(1.9)})})}), listed({Value(92.0), Value(74.0), Value(58.0)}), Value(1.0)}; invoke(t190561, NM(210), SITE(120545), t190562, uint32_t(3)); }); });
for (Walk t190563(listed({listed({Value((-20.0)), Value(5.0)}), listed({Value((-15.0)), Value(7.5)}), listed({Value(12.0), Value(6.0)}), listed({Value(18.0), Value(4.4)})})); t190563.next();) { const Value t190564 = listOf(t190563.now()); Value a2_80834 = element(t190564, 0.0); Value h4_80835 = element(t190564, 1.0);
(void)({ const Value t190565 = P15_80830; ({ const Value t190566[] = {listed({listed({listed({a2_80834, Value(0.3)}), listed({add(a2_80834, Value(0.2)), h4_80835})}), listed({listed({add(a2_80834, Value(0.1)), Value((num(h4_80835) * 0.6))}), listed({add(a2_80834, Value(1.0)), Value((num(h4_80835) * 0.75))})})}), listed({Value(168.0), Value(160.0), Value(146.0)}), Value(1.3)}; invoke(t190565, NM(210), SITE(120546), t190566, uint32_t(3)); }); });
}
if ((less(get(get(K2_80827, NM(207), SITE(120547)), NM(577), SITE(120548)), Value((-8.0)), 1) && less(get(K2_80827, NM(559), SITE(120549)), Value(0.4), 0))) {
{
Value q2_80836 = ({ const Value t190567[] = {K2_80827, Value(7.0), Value(0.5), ({ const Value t190568 = T6_80829; ({ const Value t190569[] = {Value(3.0)}; invoke(t190568, NM(61), SITE(120550), t190569, uint32_t(1)); }); })}; call(G.toFro_1038, undefined, t190567, uint32_t(4)); }); Value a2_80837 = add(get(q2_80836, NM(7), SITE(120551)), Value(3.0));
(void)({ const Value t190570 = P15_80830; ({ const Value t190571[] = {listed({listed({Value((num(a2_80837) - 0.5)), Value(0.9)}), listed({Value((num(a2_80837) - 0.2)), Value(1.15)}), listed({add(a2_80837, Value(0.4)), Value(1.12)}), listed({add(a2_80837, Value(0.5)), Value(0.92)})}), listed({Value(90.0), Value(66.0), Value(48.0)}), Value(false)}; invoke(t190570, NM(487), SITE(120552), t190571, uint32_t(3)); }); });
(void)({ const Value t190572 = P15_80830; ({ const Value t190573[] = {listed({listed({listed({Value((num(a2_80837) - (0.5 * num(get(q2_80836, NM(370), SITE(120553)))))), Value(0.9)}), listed({Value((num(a2_80837) - (4.0 * num(get(q2_80836, NM(370), SITE(120554)))))), Value(0.8)})})}), ({ const Value t190574 = K2_80827; ({ const Value t190575[] = {({ const Value t190576 = K2_80827; ({ const Value t190577[] = {get(get(K2_80827, NM(207), SITE(120555)), NM(104), SITE(120556)), G.WHITE3_1030, Value((0.5 * num(get(get(K2_80827, NM(207), SITE(120557)), NM(502), SITE(120558)))))}; invoke(t190576, NM(480), SITE(120559), t190577, uint32_t(3)); }); }), Value(0.4)}; invoke(t190574, NM(479), SITE(120560), t190575, uint32_t(2)); }); }), Value(1.0)}; invoke(t190572, NM(210), SITE(120561), t190573, uint32_t(3)); }); });
}
}
return undefined;
}
// minetown 94943
Value w13271(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81047 = c[0]; Value i_81048 = c[1]; Value T6_81049 = c[2]; 
Value g_81050 = ({ const Value t191173 = K2_81047; ({ const Value t191174[] = {Value(1.0), get(T6_81049, NM(302), SITE(120912))}; invoke(t191173, NM(34), SITE(120913), t191174, uint32_t(2)); }); }); Value P15_81051 = ({ const Value t191175[] = {K2_81047, T6_81049, made(SHAPE(1560), {g_81050, Value((less(({ const Value t191176 = T6_81049; ({ const Value t191177[] = {Value(1.0)}; invoke(t191176, NM(61), SITE(120914), t191177, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_3002, undefined, t191175, uint32_t(3)); }); Value s2_81052 = get(i_81048, NM(516), SITE(120915));
(void)({ const Value t191178 = P15_81051; ({ const Value t191179[] = {listed({listed({Value((-190.0)), Value((-40.0))}), listed({Value((-130.0)), Value((-16.0))}), listed({Value((-92.0)), Value((-4.0))}), listed({Value((-64.0)), Value(6.0)}), listed({Value((-40.0)), Value(20.0)}), listed({Value((-20.0)), Value(36.0)}), listed({Value(2.0), Value(43.0)}), listed({Value(30.0), Value(44.0)}), listed({Value(50.0), Value(34.0)}), listed({Value(72.0), Value(17.0)}), listed({Value(96.0), Value(4.0)}), listed({Value(130.0), Value((-8.0))}), listed({Value(190.0), Value((-40.0))})}), ({ const Value t191180 = K2_81047; ({ const Value t191181[] = {listed({Value(160.0), Value(116.0), Value(90.0)}), Value(0.7)}; invoke(t191180, NM(512), SITE(120916), t191181, uint32_t(2)); }); })}; invoke(t191178, NM(487), SITE(120917), t191179, uint32_t(2)); }); });

{ double q2_81055 = 3.0;
for (; (q2_81055 >= 0.0); (q2_81055 = (q2_81055 - 1.0))) {
{ double e_81056 = 0.0;
for (; ({ double t191184 = e_81056; (t191184 < (8.0 - q2_81055)); }); (e_81056 = (e_81056 + 1.0))) {
{
double a2_81057 = ({ double t191187 = ({ double t191185 = ((-56.0) + (e_81056 * 14.0)); (t191185 + (q2_81055 * 7.0)); }); (t191187 + (5.0 * num(({ const Value t191186[] = {s2_81052, Value(e_81056), Value(q2_81055)}; call(G.hash_268, undefined, t191186, uint32_t(3)); })))); }); double b_81058 = ((({ double t191189 = ({ Value t191188 = f13272(a2_81057); Jmin(num(t191188), num(f13272((a2_81057 + 8.0)))); }); (t191189 * (q2_81055 + 0.2)); }) / 3.6) - 1.0); double w_81059 = (7.0 + (2.4 * num(({ const Value t191190[] = {s2_81052, Value(e_81056), Value((q2_81055 + 5.0))}; call(G.hash_268, undefined, t191190, uint32_t(3)); })))); Value c2_81060 = ({ Value t191192 = listed({listed({Value(226.0), Value(214.0), Value(190.0)}), listed({Value(150.0), Value(104.0), Value(84.0)}), listed({Value(142.0), Value(164.0), Value(154.0)}), listed({Value(206.0), Value(170.0), Value(110.0)}), listed({Value(176.0), Value(124.0), Value(110.0)}), listed({Value(186.0), Value(190.0), Value(184.0)})}); element(t191192, double(i32((num(({ const Value t191191[] = {s2_81052, Value(e_81056), Value((q2_81055 + 9.0))}; call(G.hash_268, undefined, t191191, uint32_t(3)); })) * 6.0)) | i32(0.0))); });
(void)({ const Value t191193 = P15_81051; ({ const Value t191194[] = {Value(a2_81057), Value((b_81058 - 2.0)), Value(w_81059), Value(5.6), Value(2.2), c2_81060, ({ Value t191196 = listed({listed({Value(136.0), Value(112.0), Value(96.0)}), listed({Value(150.0), Value(96.0), Value(78.0)})}); element(t191196, double(i32((num(({ const Value t191195[] = {s2_81052, Value(e_81056), Value((q2_81055 + 11.0))}; call(G.hash_268, undefined, t191195, uint32_t(3)); })) * 2.0)) | i32(0.0))); }), Value(0.5)}; invoke(t191193, NM(494), SITE(120918), t191194, uint32_t(8)); }); });
(void)({ const Value t191197 = P15_81051; ({ const Value t191198[] = {Value((a2_81057 + 1.0)), Value((b_81058 + 0.8)), Value(2.0), Value(1.0), Value((w_81059 - 3.4)), Value(0.0), Value(1.3), Value(1.5), ({ Value t191199 = add(s2_81052, Value(e_81056)); add(t191199, Value((q2_81055 * 9.0))); })}; invoke(t191197, NM(495), SITE(120919), t191198, uint32_t(9)); }); });
}
} }
} }
(void)({ const Value t191200 = P15_81051; ({ const Value t191201[] = {listed({listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-6.0)), Value(34.0)})}), listed({listed({Value((-8.0)), Value(0.0)}), listed({Value((-5.0)), Value(34.0)})})}), listed({Value(206.0), Value(198.0), Value(184.0)}), Value(0.9)}; invoke(t191200, NM(210), SITE(120920), t191201, uint32_t(3)); }); });
(void)({ const Value t191202 = P15_81051; ({ const Value t191203[] = {Value((-24.0)), Value((-2.0)), Value(17.0), Value(11.0), listed({Value(150.0), Value(82.0), Value(64.0)})}; invoke(t191202, NM(488), SITE(120921), t191203, uint32_t(5)); }); });
(void)({ const Value t191204 = P15_81051; ({ const Value t191205[] = {Value((-24.6)), Value(9.0), Value(18.2), Value(1.2), listed({Value(206.0), Value(192.0), Value(166.0)})}; invoke(t191204, NM(488), SITE(120922), t191205, uint32_t(5)); }); });
(void)({ const Value t191206 = P15_81051; ({ const Value t191207[] = {Value((-22.4)), Value(1.0), Value(5.0), Value(3.0), Value(3.1), Value(3.0), Value(1.4), Value(1.8), s2_81052, Value(object())}; invoke(t191206, NM(495), SITE(120923), t191207, uint32_t(10)); }); });
(void)({ const Value t191208 = P15_81051; ({ const Value t191209[] = {TX(11673), Value((-15.5)), Value(9.2), Value(1.0), listed({Value(92.0), Value(52.0), Value(42.0)})}; invoke(t191208, NM(39), SITE(120924), t191209, uint32_t(5)); }); });
(void)({ const Value t191210 = P15_81051; ({ const Value t191211[] = {Value(14.0), Value((-2.0)), Value(9.0), Value(8.0), listed({Value(222.0), Value(214.0), Value(198.0)})}; invoke(t191210, NM(488), SITE(120925), t191211, uint32_t(5)); }); });
(void)({ const Value t191212 = P15_81051; ({ const Value t191213[] = {Value(16.6), Value(6.0), Value(3.8), Value(6.0), listed({Value(222.0), Value(214.0), Value(198.0)})}; invoke(t191212, NM(488), SITE(120926), t191213, uint32_t(5)); }); });
(void)({ const Value t191214 = P15_81051; ({ const Value t191215[] = {listed({listed({Value(16.0), Value(12.0)}), listed({Value(18.5), Value(17.0)}), listed({Value(21.0), Value(12.0)})}), listed({Value(112.0), Value(96.0), Value(90.0)})}; invoke(t191214, NM(487), SITE(120927), t191215, uint32_t(2)); }); });
return undefined;
}
// arc2 96821
Value f13486(double u_82280, double W9_82266, double vx_82268, double vy_82269) { Globals& G = *now_; 
return ({ const Value t194438[] = {Value(16.0), Value(function(w13487, "", 1, {Value(W9_82266), Value(u_82280), Value(vx_82268), Value(vy_82269)}, 2))}; call(G.ring2_3053, undefined, t194438, uint32_t(2)); });
}
// function 97116
Value w13510(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_82451 = c.fn->held_()[0]; const Value i_82452 = c.fn->held_()[1];  const Value t194850 = listOf(c[0]); Value d_82462 = element(t194850, 0.0); Value o_82463 = element(t194850, 1.0); Value e_82464 = c[1]; 
if (equal(get(o_82463, NM(361), SITE(123188)), TX(1324))) {
(void)({ const Value t194851[] = {K2_82451, add(get(i_82452, NM(103), SITE(123189)), d_82462), Value((num(get(i_82452, NM(522), SITE(123190))) - 0.6)), get(o_82463, NM(370), SITE(123191)), e_82464}; call(G.chair_3022, undefined, t194851, uint32_t(5)); });
}
(void)({ const Value t194852 = K2_82451; ({ const Value t194853[] = {add(get(i_82452, NM(103), SITE(123192)), d_82462), Value((num(get(i_82452, NM(522), SITE(123193))) - 0.6)), ({ Obj* t194854 = object(2); copyInto(t194854, ({ const Value t194855 = K2_82451; ({ const Value t194856[] = {add(get(i_82452, NM(516), SITE(123194)), e_82464)}; invoke(t194855, NM(578), SITE(123195), t194856, uint32_t(1)); }); })); copyInto(t194854, o_82463); Value{t194854}; })}; invoke(t194852, NM(579), SITE(123196), t194853, uint32_t(3)); }); });
return undefined;
}
// banana 97919
Value w13558(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82688 = c[0]; 
Value L5_82689 = Value(array()); double n3_82690 = 7.0;
{ double i_82691 = 0.0;
for (; (i_82691 < n3_82690); (i_82691 = (i_82691 + 1.0))) {
{
double a2_82692 = ({ double t195123 = ((-1.15) + ((2.3 * i_82691) / (n3_82690 - 1.0))); (t195123 + (0.2 * (num(({ const Value t195122[] = {s2_82688, Value(i_82691)}; call(G.hash_268, undefined, t195122, uint32_t(2)); })) - 0.5))); }); double r4_82693 = (0.62 + (0.2 * num(({ const Value t195124[] = {s2_82688, Value(i_82691), Value(2.0)}; call(G.hash_268, undefined, t195124, uint32_t(3)); })))); double x_82694 = ((std::sin(a2_82692) * r4_82693) * 0.8); double y_82695 = (0.28 + ((std::cos(a2_82692) * r4_82693) * 0.86)); double w_82696 = 0.07;
(void)({ const Value t195125 = L5_82689; ({ const Value t195126[] = {listed({listed({Value(0.0), Value(0.26)}), listed({Value(((x_82694 * 0.5) - w_82696)), Value((0.26 + ((y_82695 - 0.22) * 0.62)))}), listed({Value(((x_82694 * 0.86) - (w_82696 * 0.4))), Value(y_82695)}), listed({Value(x_82694), Value((y_82695 - 0.1))}), listed({Value(((x_82694 * 0.8) + w_82696)), Value((y_82695 - 0.16))}), listed({Value(((x_82694 * 0.4) + w_82696)), Value((0.26 + ((y_82695 - 0.3) * 0.4)))})})}; invoke(t195125, NM(2), SITE(123301), t195126, uint32_t(1)); }); });
}
} }
return ({ const Value t195127[] = {L5_82689, listed({({ const Value t195128[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.34), Value(0.05), Value(0.035)}; call(G.stick2_3079, undefined, t195128, uint32_t(6)); }), ({ const Value t195129[] = {Value(0.12), Value(0.0), Value(0.1), Value(0.26), Value(0.035), Value(0.025)}; call(G.stick2_3079, undefined, t195129, uint32_t(6)); })})}; call(G.many2_3078, undefined, t195127, uint32_t(2)); });
}
// fever 98028
Value w13588(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t195250[] = {Value(6.0), G.fever_3089}; call(G.set6_3077, undefined, t195250, uint32_t(2)); });
}
// karoobush 98028
Value w13595(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t195259[] = {Value(6.0), G.karoobush_3097}; call(G.set6_3077, undefined, t195259, uint32_t(2)); });
}
// lamp4 98049
Value w13600(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82811 = c[0]; Value t195267 = c[1]; if (t195267.undef()) t195267 = Value(0.0); Value s2_82812 = t195267; 
return ({ const Value t195268 = get(K2_82811, NM(207), SITE(123326)); ({ const Value t195269[] = {({ const Value t195270[] = {s2_82812, Value(772.0)}; call(G.hash_268, undefined, t195270, uint32_t(2)); }), Value(0.8), Value((-2.6)), Value(1.2)}; invoke(t195268, NM(220), SITE(123327), t195269, uint32_t(4)); }); });
}
// spices 100653
Value w13894(const Call& c) { Globals& G = *now_; (void)c;     Value S44_84213 = c[0]; 
const Value t199207 = S44_84213; needObject(t199207); Value P15_84214 = get(t199207, NM(892), SITE(125863)); Value mat5_84215 = get(t199207, NM(484), SITE(125864));
(void)({ const Value t199208[] = {S44_84213, Value(0.0), Value(3.8), Value(2.1), ({ const Value t199209 = S44_84213; ({ const Value t199210[] = {G.CLOTHS_3162, Value(2.0)}; invoke(t199209, NM(1137), SITE(125865), t199210, uint32_t(2)); }); }), made(SHAPE(2073), {(truthy(double(i32(num(get(S44_84213, NM(532), SITE(125866)))) & i32(1.0))) ? G.WHITE13_3159 : ({ 0.0; undefined; }))})}; call(G.tarp_7731, undefined, t199208, uint32_t(6)); });
(void)({ const Value t199211[] = {S44_84213, Value(0.0), Value(3.5), Value(0.62)}; call(G.board5_3167, undefined, t199211, uint32_t(4)); });
(void)({ const Value t199212 = S44_84213; ({ const Value t199213[] = {Value(function(w13895, "", 0, {S44_84213, P15_84214, mat5_84215}, 2))}; invoke(t199212, NM(233), SITE(125867), t199213, uint32_t(1)); }); });
(void)({ const Value t199214[] = {S44_84213, Value(0.4)}; call(G.seller_3176, undefined, t199214, uint32_t(2)); });
(void)({ const Value t199215[] = {S44_84213, listed({Value((-2.2)), Value(2.3)})}; call(G.buyers_3177, undefined, t199215, uint32_t(2)); });
(void)({ const Value t199216 = S44_84213; ({ const Value t199217[] = {Value(0.2), Value(1.95)}; invoke(t199216, NM(1672), SITE(125868), t199217, uint32_t(2)); }); });
return undefined;
}
// fruits 100716
Value w13902(const Call& c) { Globals& G = *now_; (void)c;     Value S44_84240 = c[0]; 
const Value t199308 = S44_84240; needObject(t199308); Value P15_84241 = get(t199308, NM(892), SITE(125919)); Value mat5_84242 = get(t199308, NM(484), SITE(125920)); Value r4_84243 = get(t199308, NM(61), SITE(125921));
if (less(({ const Value t199309[] = {Value(1.0)}; call(r4_84243, undefined, t199309, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t199310[] = {S44_84240, Value(0.0), Value(3.6), Value(2.05), (less(({ const Value t199313[] = {Value(2.0)}; call(r4_84243, undefined, t199313, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(198.0), Value(172.0), Value(118.0)}) : ({ const Value t199311 = S44_84240; ({ const Value t199312[] = {G.CLOTHS_3162, Value(2.0)}; invoke(t199311, NM(1137), SITE(125922), t199312, uint32_t(2)); }); }))}; call(G.tarp_7731, undefined, t199310, uint32_t(5)); });
} else {
(void)({ const Value t199314[] = {S44_84240, Value(0.0), ({ const Value t199315 = S44_84240; ({ const Value t199316[] = {G.CLOTHS_3162, Value(2.0)}; invoke(t199315, NM(1137), SITE(125923), t199316, uint32_t(2)); }); })}; call(G.sunshade_7732, undefined, t199314, uint32_t(3)); });
}
(void)({ const Value t199317[] = {S44_84240, Value(0.0), Value(3.2), Value(0.66)}; call(G.board5_3167, undefined, t199317, uint32_t(4)); });
(void)({ const Value t199318 = S44_84240; ({ const Value t199319[] = {Value(function(w13903, "", 0, {S44_84240, r4_84243, P15_84241, mat5_84242}, 2))}; invoke(t199318, NM(233), SITE(125924), t199319, uint32_t(1)); }); });
(void)({ const Value t199320[] = {S44_84240, Value(0.4)}; call(G.seller_3176, undefined, t199320, uint32_t(2)); });
(void)({ const Value t199321[] = {S44_84240, listed({Value(2.2)})}; call(G.buyers_3177, undefined, t199321, uint32_t(2)); });
return undefined;
}
// chir 101205
Value w13965(const Call& c) { Globals& G = *now_; (void)c;     Value s2_84574 = c[0]; 
double b_84575 = (0.05 * (num(({ const Value t199922[] = {s2_84574, Value(1.0)}; call(G.hash_268, undefined, t199922, uint32_t(2)); })) - 0.5)); double top3_84576 = 0.97; double low9_84577 = (0.52 + (0.1 * num(({ const Value t199923[] = {s2_84574, Value(2.0)}; call(G.hash_268, undefined, t199923, uint32_t(2)); })))); Value bark2_84578 = listed({listed({Value((-0.017)), Value(0.0)}), listed({Value((b_84575 - 0.006)), Value(0.93)}), listed({Value((b_84575 + 0.006)), Value(0.93)}), listed({Value(0.017), Value(0.0)})}); Value m3_84579 = listed({bark2_84578}); double n3_84580 = (9.0 + double(i32((num(({ const Value t199924[] = {s2_84574, Value(3.0)}; call(G.hash_268, undefined, t199924, uint32_t(2)); })) * 3.0)) | i32(0.0)));
{ double i_84582 = 0.0;
for (; (i_84582 < n3_84580); (i_84582 = (i_84582 + 1.0))) {
{
double u_84583 = ((i_84582 + 0.5) / n3_84580); Value y_84584 = ({ const Value t199926[] = {Value((low9_84577 + 0.02)), Value((top3_84576 - 0.07)), Value(u_84583)}; call(G.mix3_265, undefined, t199926, uint32_t(3)); }); double d_84585 = (truthy(double(i32(i_84582) & i32(1.0))) ? 1.0 : (-1.0)); double r4_84586 = ((0.05 + (0.125 * std::sin((M_PI * Jmin(1.0, (0.2 + (u_84583 * 0.85))))))) * (0.75 + (0.5 * num(({ const Value t199927[] = {s2_84574, Value(i_84582), Value(4.0)}; call(G.hash_268, undefined, t199927, uint32_t(3)); }))))); double x_84587 = ((b_84575 * num(y_84584)) + (d_84585 * r4_84586));
(void)({ const Value t199928 = m3_84579; ({ const Value t199929[] = {({ const Value t199930[] = {Value((b_84575 * num(y_84584))), Value((num(y_84584) - 0.035)), Value(x_84587), y_84584, Value(0.006), Value(0.004)}; call(G.stick3_3208, undefined, t199930, uint32_t(6)); })}; invoke(t199928, NM(2), SITE(126208), t199929, uint32_t(1)); }); });
(void)({ const Value t199931 = m3_84579; ({ const Value t199932[] = {({ const Value t199933[] = {Value(({ double t199934 = (num(s2_84574) * 7.0); (t199934 + i_84582); })), Value(x_84587), add(y_84584, Value(0.012)), Value((0.07 + (0.022 * num(({ const Value t199935[] = {s2_84574, Value(i_84582), Value(5.0)}; call(G.hash_268, undefined, t199935, uint32_t(3)); }))))), Value((0.043 + (0.012 * num(({ const Value t199936[] = {s2_84574, Value(i_84582), Value(6.0)}; call(G.hash_268, undefined, t199936, uint32_t(3)); }))))), Value(9.0), Value(0.34)}; call(G.blob2_3211, undefined, t199933, uint32_t(7)); })}; invoke(t199931, NM(2), SITE(126209), t199932, uint32_t(1)); }); });
}
} }
(void)({ const Value t199937 = m3_84579; ({ const Value t199938[] = {({ const Value t199939[] = {Value((num(s2_84574) * 3.0)), Value(b_84575), Value((top3_84576 - 0.04)), Value(0.075), Value(0.05), Value(9.0), Value(0.32)}; call(G.blob2_3211, undefined, t199939, uint32_t(7)); })}; invoke(t199937, NM(2), SITE(126210), t199938, uint32_t(1)); }); });
Value g_84581 = ({ const Value t199940[] = {m3_84579}; call(G.many3_3207, undefined, t199940, uint32_t(1)); });
(void)({ const Value t199941 = bark2_84578; set(g_84581, NM(52), t199941, SITE(126211)); t199941; });
(void)({ const double t199942 = 12.0; set(g_84581, NM(56), Value(t199942), SITE(126212)); t199942; });
(void)({ const Value t199943 = listed({listed({Value((-0.014)), Value(0.0)}), listed({Value((b_84575 - 0.008)), Value(low9_84577)}), listed({Value((-0.13)), Value((low9_84577 + 0.06))}), listed({Value((-0.17)), Value(0.74)}), listed({Value((-0.1)), Value(0.92)}), listed({Value(b_84575), Value(1.0)}), listed({Value(0.12), Value(0.9)}), listed({Value(0.17), Value(0.72)}), listed({Value(0.11), Value((low9_84577 + 0.05))}), listed({Value((b_84575 + 0.008)), Value(low9_84577)}), listed({Value(0.014), Value(0.0)})}); set(g_84581, NM(57), t199943, SITE(126213)); t199943; });
return g_84581;
}
// chir 101264
Value w13982(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t200011[] = {Value(6.0), ({ const Value t200012[] = {G.chir_3224}; call(G.mid3_3228, undefined, t200012, uint32_t(1)); })}; call(G.set7_3205, undefined, t200011, uint32_t(2)); });
}
// pagoda 102093
Value w14018(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84804 = c[0]; Value i_84805 = c[1]; Value T6_84806 = c[2]; 
const Value t200376 = T6_84806; needObject(t200376); Value r4_84807 = get(t200376, NM(61), SITE(126467)); double n3_84808 = (less(({ const Value t200377[] = {Value(1.0)}; call(r4_84807, undefined, t200377, uint32_t(1)); }), Value(0.4), 0) ? 7.0 : 5.0); double m3_84809 = ({ Value t200379 = get(T6_84806, NM(302), SITE(126468)); (num(t200379) * (1.0 + (0.4 * num(({ const Value t200378[] = {Value(2.0)}; call(r4_84807, undefined, t200378, uint32_t(1)); }))))); }); Value P15_84810 = ({ const Value t200380[] = {K2_84804, get(T6_84806, NM(481), SITE(126469)), add(get(T6_84806, NM(8), SITE(126470)), Value(1.0)), Value(m3_84809), get(T6_84806, NM(49), SITE(126471))}; call(G.pen5_3198, undefined, t200380, uint32_t(5)); }); Value wall6_84811 = ({ const Value t200381 = T6_84806; ({ const Value t200382[] = {listed({Value(206.0), Value(176.0), Value(122.0)})}; invoke(t200381, NM(484), SITE(126472), t200382, uint32_t(1)); }); }); Value roof6_84812 = ({ const Value t200383 = T6_84806; ({ const Value t200384[] = {listed({Value(152.0), Value(78.0), Value(54.0)})}; invoke(t200383, NM(484), SITE(126473), t200384, uint32_t(1)); }); }); Value red_84813 = ({ const Value t200385 = T6_84806; ({ const Value t200386[] = {listed({Value(138.0), Value(54.0), Value(44.0)})}; invoke(t200385, NM(484), SITE(126474), t200386, uint32_t(1)); }); }); const Value t200387 = K2_84804; needObject(t200387); Value c2_84814 = get(t200387, NM(186), SITE(126475));
(void)({ const double t200388 = 0.9; set(c2_84814, NM(290), Value(t200388), SITE(126476)); t200388; });
(void)({ const Value t200389 = P15_84810; ({ const Value t200390[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(1.2), ({ const Value t200391 = T6_84806; ({ const Value t200392[] = {listed({Value(160.0), Value(152.0), Value(136.0)})}; invoke(t200391, NM(484), SITE(126477), t200392, uint32_t(1)); }); })}; invoke(t200389, NM(488), SITE(126478), t200390, uint32_t(5)); }); });
for (Walk t200393(listed({Value((-1.0)), Value(1.0)})); t200393.next();) { Value d_84817 = t200393.now();
{
(void)({ const Value t200394 = P15_84810; ({ const Value t200395[] = {Value(((num(d_84817) * 15.0) - 5.0)), Value(0.0), Value(10.0), Value(3.0), wall6_84811}; invoke(t200394, NM(488), SITE(126479), t200395, uint32_t(5)); }); });
(void)({ const Value t200396 = P15_84810; ({ const Value t200397[] = {listed({listed({Value(((num(d_84817) * 15.0) - 6.6)), Value(3.4)}), listed({Value(((num(d_84817) * 15.0) - 5.0)), Value(3.1), Value(((num(d_84817) * 15.0) - 3.6)), Value(5.0)}), listed({Value(((num(d_84817) * 15.0) + 3.6)), Value(5.0)}), listed({Value(((num(d_84817) * 15.0) + 5.0)), Value(3.1), Value(((num(d_84817) * 15.0) + 6.6)), Value(3.4)}), listed({Value(((num(d_84817) * 15.0) + 5.4)), Value(2.7)}), listed({Value(((num(d_84817) * 15.0) - 5.4)), Value(2.7)})}), roof6_84812}; invoke(t200396, NM(722), SITE(126480), t200397, uint32_t(2)); }); });
}
}
Box* y_84815 = box(Value(1.2)); Box* w_84816 = box(Value(5.4));
{ double e_84818 = 0.0;
for (; (e_84818 < n3_84808); (e_84818 = (e_84818 + 1.0))) {
{
double h4_84819 = (3.0 - (e_84818 * 0.16));
(void)({ const Value t200399 = P15_84810; ({ const Value t200400[] = {Value((-num(w_84816->v))), y_84815->v, Value((num(w_84816->v) * 2.0)), Value(h4_84819), wall6_84811}; invoke(t200399, NM(488), SITE(126481), t200400, uint32_t(5)); }); });
(void)({ const Value t200401 = P15_84810; ({ const Value t200402[] = {Value(((-num(w_84816->v)) * 0.32)), add(y_84815->v, Value(0.2)), Value((num(w_84816->v) * 0.64)), Value((h4_84819 * 0.72)), ({ const Value t200403[] = {K2_84804, ({ const Value t200404[] = {Value((20.0 + e_84818))}; call(r4_84807, undefined, t200404, uint32_t(1)); }), G.KEROSENE_3243}; call(G.pane7_3197, undefined, t200403, uint32_t(3)); })}; invoke(t200401, NM(488), SITE(126482), t200402, uint32_t(5)); }); });
if ((m3_84809 > 2.0)) {
(void)({ const Value t200405 = P15_84810; ({ const Value t200406[] = {({ const Value t200407 = listed({Value((-0.66)), Value(0.66)}); ({ const Value t200408[] = {Value(function(w14019, "", 1, {Value(reinterpret_cast<uint64_t>(w_84816), 0), Value(reinterpret_cast<uint64_t>(y_84815), 0), Value(h4_84819)}, 2))}; invoke(t200407, NM(16), SITE(126483), t200408, uint32_t(1)); }); }), red_84813, Value(Jmax(1.0, (0.2 * m3_84809)))}; invoke(t200405, NM(210), SITE(126484), t200406, uint32_t(3)); }); });
}
(void)({ const Value t200409 = P15_84810; ({ const Value t200410[] = {listed({listed({Value(((-num(w_84816->v)) - 2.2)), add(add(y_84815->v, Value(h4_84819)), Value(0.9))}), listed({Value(((-num(w_84816->v)) - 0.6)), add(add(y_84815->v, Value(h4_84819)), Value(0.1)), Value(((-num(w_84816->v)) + 0.5)), add(add(y_84815->v, Value(h4_84819)), Value(1.5))}), listed({Value((num(w_84816->v) - 0.5)), add(add(y_84815->v, Value(h4_84819)), Value(1.5))}), listed({add(w_84816->v, Value(0.6)), add(add(y_84815->v, Value(h4_84819)), Value(0.1)), add(w_84816->v, Value(2.2)), add(add(y_84815->v, Value(h4_84819)), Value(0.9))}), listed({add(w_84816->v, Value(0.8)), Value((num(add(y_84815->v, Value(h4_84819))) - 0.3))}), listed({Value(((-num(w_84816->v)) - 0.8)), Value((num(add(y_84815->v, Value(h4_84819))) - 0.3))})}), roof6_84812}; invoke(t200409, NM(722), SITE(126485), t200410, uint32_t(2)); }); });
(void)(y_84815->v = add(y_84815->v, Value((h4_84819 + 1.3))));
(void)(w_84816->v = Value((num(w_84816->v) * 0.84)));
}
} }
(void)({ const Value t200411 = P15_84810; ({ const Value t200412[] = {listed({listed({listed({Value(0.0), y_84815->v}), listed({Value(0.0), add(y_84815->v, Value(4.0))})})}), ({ const Value t200413 = T6_84806; ({ const Value t200414[] = {listed({Value(206.0), Value(170.0), Value(88.0)})}; invoke(t200413, NM(484), SITE(126486), t200414, uint32_t(1)); }); }), Value(Jmax(1.2, (0.3 * m3_84809)))}; invoke(t200411, NM(210), SITE(126487), t200412, uint32_t(3)); }); });
(void)({ const Value t200415 = P15_84810; ({ const Value t200416[] = {Value(0.0), add(y_84815->v, Value(1.4)), Value(0.5), ({ const Value t200417 = T6_84806; ({ const Value t200418[] = {listed({Value(206.0), Value(170.0), Value(88.0)})}; invoke(t200417, NM(484), SITE(126488), t200418, uint32_t(1)); }); })}; invoke(t200415, NM(349), SITE(126489), t200416, uint32_t(4)); }); });
if (less(get(get(K2_84804, NM(207), SITE(126490)), NM(65), SITE(126491)), Value(0.01), 1)) {
{
(void)({ const Value t200419[] = {K2_84804, ({ const Value t200420 = P15_84810; ({ const Value t200421[] = {Value(0.0)}; invoke(t200420, NM(481), SITE(126492), t200421, uint32_t(1)); }); }), ({ const Value t200422 = P15_84810; ({ const Value t200423[] = {Value((num(y_84815->v) * 0.5))}; invoke(t200422, NM(485), SITE(126493), t200423, uint32_t(1)); }); }), Value(((num(y_84815->v) * 0.6) * m3_84809)), G.WARM15_3189, Value((0.14 * num(get(get(K2_84804, NM(207), SITE(126494)), NM(65), SITE(126495)))))}; call(G.glow3_3199, undefined, t200419, uint32_t(6)); });
}
}
return undefined;
}
// sampans 102368
Value w14035(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84989 = c[0]; Value i_84990 = c[1]; Value T6_84991 = c[2]; 
const Value t201034 = T6_84991; needObject(t201034); Value r4_84992 = get(t201034, NM(61), SITE(126889)); const Value t201035 = K2_84989; needObject(t201035); Value c2_84993 = get(t201035, NM(186), SITE(126890)); double end2_84994 = (less(({ Value t201038; t201038 = ({ const Value t201042 = get(({ Value t201041 = get(K2_84989, NM(619), SITE(126893)); element(t201041, get(({ const Value t201039 = get(K2_84989, NM(515), SITE(126894)); ({ const Value t201040[] = {get(i_84990, NM(103), SITE(126895)), Value(12.0)}; invoke(t201039, NM(81), SITE(126896), t201040, uint32_t(2)); }); }), NM(623), SITE(126897))); }), NM(676), SITE(126898)); if (t201042.none()) goto L201037; get(t201042, NM(677), SITE(126899)); }); L201037: t201038; }), Value(1.0), 1) ? (num(({ const Value t201036[] = {get(K2_84989, NM(515), SITE(126891)), get(i_84990, NM(103), SITE(126892))}; call(G.far3_1114, undefined, t201036, uint32_t(2)); })) - 16.0) : 214.0);
if ((end2_84994 < 130.0)) {
return undefined;
}
{ double j_84995 = 0.0;
for (; (j_84995 < 4.0); (j_84995 = (j_84995 + 1.0))) {
{
const Value t201048 = listOf((truthy(get(K2_84989, NM(757), SITE(126901))) ? listed({Value(((j_84995 * 34.0) - 51.0)), Value(0.0), Value((truthy(double(i32(j_84995) & i32(1.0))) ? (-1.0) : 1.0))}) : ({ const Value t201044[] = {({ Value t201046 = get(K2_84989, NM(507), SITE(126900)); add(t201046, Value((300.0 * num(({ const Value t201045[] = {Value((4.0 + j_84995))}; call(r4_84992, undefined, t201045, uint32_t(1)); }))))); }), add(Value(1.1), ({ const Value t201047[] = {Value(j_84995)}; call(r4_84992, undefined, t201047, uint32_t(1)); })), Value(125.0), Value(2.0)}; call(G.lap_2996, undefined, t201044, uint32_t(4)); }))); Value run9_84996 = element(t201048, 0.0); Value off3_84997 = element(t201048, 1.0); Value turned3_84998 = element(t201048, 2.0); Value z_84999 = (truthy(get(K2_84989, NM(757), SITE(126903))) ? get(i_84990, NM(522), SITE(126902)) : add(Value((104.0 + (((end2_84994 - 104.0) * j_84995) / 3.0))), off3_84997)); double m3_85000 = ({ Value t201049 = get(K2_84989, NM(116), SITE(126904)); (num(t201049) / num(add(z_84999, get(K2_84989, NM(517), SITE(126905))))); }); Value P15_85001 = ({ const Value t201050[] = {K2_84989, ({ const Value t201051 = K2_84989; ({ const Value t201052[] = {add(get(i_84990, NM(103), SITE(126906)), run9_84996), z_84999}; invoke(t201051, NM(523), SITE(126907), t201052, uint32_t(2)); }); }), ({ const Value t201053 = K2_84989; ({ const Value t201054[] = {({ const Value t201055[] = {K2_84989}; call(G.level_3257, undefined, t201055, uint32_t(1)); }), z_84999}; invoke(t201053, NM(524), SITE(126908), t201054, uint32_t(2)); }); }), Value(m3_85000), get(T6_84991, NM(49), SITE(126909)), ({ const Value t201056[] = {turned3_84998, Value(0.4)}; call(G.broad_2998, undefined, t201056, uint32_t(2)); })}; call(G.pen5_3198, undefined, t201050, uint32_t(6)); });
(void)({ const double t201057 = 0.9; set(c2_84993, NM(290), Value(t201057), SITE(126910)); t201057; });
bool barge_85002 = ((j_84995 == 3.0) && less(({ const Value t201058[] = {Value(9.0)}; call(r4_84992, undefined, t201058, uint32_t(1)); }), Value(0.7), 0));
if (barge_85002) {
{
(void)({ const Value t201059 = P15_85001; ({ const Value t201060[] = {listed({listed({Value((-13.0)), Value(1.8)}), listed({Value((-12.0)), Value((-0.1)), Value((-9.0)), Value((-0.1))}), listed({Value(11.0), Value((-0.1))}), listed({Value(13.0), Value(0.0), Value(14.4), Value(2.0)}), listed({Value(11.0), Value(1.1)}), listed({Value((-8.0)), Value(1.1)})}), ({ const Value t201061 = T6_84991; ({ const Value t201062[] = {listed({Value(112.0), Value(74.0), Value(56.0)})}; invoke(t201061, NM(484), SITE(126911), t201062, uint32_t(1)); }); })}; invoke(t201059, NM(722), SITE(126912), t201060, uint32_t(2)); }); });
(void)({ const Value t201063 = P15_85001; ({ const Value t201064[] = {Value((-12.0)), Value(1.6), Value(5.0), Value(2.4), ({ const Value t201065 = T6_84991; ({ const Value t201066[] = {listed({Value(84.0), Value(122.0), Value(132.0)})}; invoke(t201065, NM(484), SITE(126913), t201066, uint32_t(1)); }); })}; invoke(t201063, NM(488), SITE(126914), t201064, uint32_t(5)); }); });
(void)({ const Value t201067 = P15_85001; ({ const Value t201068[] = {listed({listed({Value((-7.0)), Value(1.1)}), listed({Value((-5.0)), Value(3.6)}), listed({Value((-1.0)), Value(2.6)}), listed({Value(2.0), Value(3.9)}), listed({Value(6.0), Value(2.7)}), listed({Value(9.6), Value(1.1)})}), ({ const Value t201069 = T6_84991; ({ const Value t201070[] = {listed({Value(196.0), Value(160.0), Value(96.0)})}; invoke(t201069, NM(484), SITE(126915), t201070, uint32_t(1)); }); })}; invoke(t201067, NM(487), SITE(126916), t201068, uint32_t(2)); }); });
(void)({ const Value t201071 = P15_85001; ({ const Value t201072[] = {Value((-11.2)), Value(2.4), Value(1.0), Value(0.9), ({ const Value t201073[] = {K2_84989, Value(0.1), G.KEROSENE_3243}; call(G.pane7_3197, undefined, t201073, uint32_t(3)); })}; invoke(t201071, NM(488), SITE(126917), t201072, uint32_t(5)); }); });
(void)({ const Value t201074 = P15_85001; ({ const Value t201075[] = {Value(12.4), Value(1.2), Value(0.22), ({ const Value t201076 = T6_84991; ({ const Value t201077[] = {listed({Value(200.0), Value(60.0), Value(50.0)})}; invoke(t201076, NM(484), SITE(126918), t201077, uint32_t(1)); }); })}; invoke(t201074, NM(349), SITE(126919), t201075, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t201078[] = {K2_84989, P15_85001, Value(0.0), Value(7.0), ({ const Value t201079 = T6_84991; ({ const Value t201080[] = {({ Value t201081 = G.TEAK_3245; element(t201081, j_84995); })}; invoke(t201079, NM(484), SITE(126920), t201080, uint32_t(1)); }); })}; call(G.boat_3254, undefined, t201078, uint32_t(5)); });
if ((m3_85000 > 1.6)) {
{
Value Q6_85003 = ({ const Value t201082[] = {K2_84989, ({ const Value t201083 = P15_85001; ({ const Value t201084[] = {Value((-2.4))}; invoke(t201083, NM(481), SITE(126921), t201084, uint32_t(1)); }); }), ({ const Value t201085 = P15_85001; ({ const Value t201086[] = {Value(0.6)}; invoke(t201085, NM(485), SITE(126922), t201086, uint32_t(1)); }); }), Value(m3_85000), get(T6_84991, NM(49), SITE(126923)), get(P15_85001, NM(370), SITE(126924))}; call(G.pen5_3198, undefined, t201082, uint32_t(6)); }); double w_85004 = (std::sin(({ double t201087 = (num(get(K2_84989, NM(507), SITE(126925))) * 1.6); (t201087 + j_84995); })) * 0.2);
(void)({ const Value t201088 = Q6_85003; ({ const Value t201089[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.1), Value(0.8)})}), listed({listed({Value((-0.14)), Value(0.0)}), listed({Value(0.06), Value(0.8)})})}), ({ const Value t201090 = T6_84991; ({ const Value t201091[] = {listed({Value(60.0), Value(60.0), Value(66.0)})}; invoke(t201090, NM(484), SITE(126926), t201091, uint32_t(1)); }); }), Value(Jmax(1.3, (0.16 * m3_85000)))}; invoke(t201088, NM(210), SITE(126927), t201089, uint32_t(3)); }); });
(void)({ const Value t201092 = Q6_85003; ({ const Value t201093[] = {listed({listed({Value((-0.12)), Value(0.7)}), listed({Value(((-0.06) + (w_85004 * 0.4))), Value(1.36)}), listed({Value((0.24 + (w_85004 * 0.4))), Value(1.36)}), listed({Value(0.24), Value(0.7)})}), ({ const Value t201094 = T6_84991; ({ const Value t201095[] = {listed({Value(120.0), Value(70.0), Value(84.0)})}; invoke(t201094, NM(484), SITE(126928), t201095, uint32_t(1)); }); })}; invoke(t201092, NM(487), SITE(126929), t201093, uint32_t(2)); }); });
(void)({ const Value t201096 = Q6_85003; ({ const Value t201097[] = {listed({listed({listed({Value((0.2 + (w_85004 * 0.4))), Value(1.2)}), listed({Value((0.9 + w_85004)), Value(1.1)})}), listed({listed({Value(((-0.4) + w_85004)), Value(1.9)}), listed({Value((1.8 - w_85004)), Value((-0.7))})})}), get(T6_84991, NM(49), SITE(126930)), Value(1.0)}; invoke(t201096, NM(210), SITE(126931), t201097, uint32_t(3)); }); });
(void)({ const Value t201098[] = {K2_84989, ({ const Value t201099 = Q6_85003; ({ const Value t201100[] = {Value((0.1 + (w_85004 * 0.4)))}; invoke(t201099, NM(481), SITE(126932), t201100, uint32_t(1)); }); }), ({ const Value t201101 = P15_85001; ({ const Value t201102[] = {Value(0.6)}; invoke(t201101, NM(485), SITE(126933), t201102, uint32_t(1)); }); }), Value(m3_85000), Value(1.62), Value(0.3), z_84999}; call(G.cone4_3247, undefined, t201098, uint32_t(7)); });
}
}
}
}
(void)({ const Value t201103 = P15_85001; ({ const Value t201104[] = {listed({listed({listed({Value((-9.0)), Value((-0.1))}), listed({Value((-16.0)), Value((-0.3))})}), listed({listed({Value((-7.0)), Value((-0.3))}), listed({Value((-12.0)), Value((-0.6))})})}), ({ const Value t201105 = K2_84989; ({ const Value t201106[] = {({ const Value t201107 = K2_84989; ({ const Value t201108[] = {get(get(K2_84989, NM(207), SITE(126934)), NM(49), SITE(126935)), G.WHITE14_3188, Value((0.4 * num(get(get(K2_84989, NM(207), SITE(126936)), NM(502), SITE(126937)))))}; invoke(t201107, NM(480), SITE(126938), t201108, uint32_t(3)); }); }), Value(0.35)}; invoke(t201105, NM(479), SITE(126939), t201106, uint32_t(2)); }); }), Value(0.8)}; invoke(t201103, NM(210), SITE(126940), t201104, uint32_t(3)); }); });
if (less(get(get(K2_84989, NM(207), SITE(126941)), NM(65), SITE(126942)), Value(0.01), 1)) {
(void)({ const Value t201109[] = {K2_84989, P15_85001, listed({listed({Value((-1.0)), Value(1.1)})}), G.KEROSENE_3243, Value(0.9), Value(2.0)}; call(G.lampRow_3258, undefined, t201109, uint32_t(6)); });
}
}
} }
return undefined;
}
// PT2 105418
Value w14234(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86632 = c[0]; Value i_86633 = c[1]; Value T6_86634 = c[2]; Value t205855 = c[3]; if (t205855.undef()) t205855 = Value(1.0); Value dir_86635 = t205855; 
(void)({ const double t205856 = 0.9; set(get(K2_86632, NM(186), SITE(129997)), NM(290), Value(t205856), SITE(129998)); t205856; });
return ({ const Value t205857[] = {K2_86632, get(T6_86634, NM(481), SITE(129999)), add(({ const Value t205858 = K2_86632; ({ const Value t205859[] = {({ const Value t205860 = get(K2_86632, NM(515), SITE(130000)); ({ const Value t205861[] = {get(i_86633, NM(103), SITE(130001))}; invoke(t205860, NM(42), SITE(130002), t205861, uint32_t(1)); }); }), get(i_86633, NM(522), SITE(130003))}; invoke(t205858, NM(524), SITE(130004), t205859, uint32_t(2)); }); }), Value(2.0)), get(T6_86634, NM(302), SITE(130005)), get(T6_86634, NM(49), SITE(130006)), dir_86635}; call(G.pen5_3198, undefined, t205857, uint32_t(6)); });
}
// roll2 105431
Value w14243(const Call& c) { Globals& G = *now_; (void)c;     Value sd_86649 = c[0]; Value k_86650 = c[1]; Value X_86651 = c[2]; Value z_86652 = c[3]; 
return Value(({ double t205886 = ({ double t205884 = (num(({ const Value t205882[] = {sd_86649, k_86650, Value((num(X_86651) / ((num(z_86652) * 0.42) + 230.0)))}; call(G.noise_269, undefined, t205882, uint32_t(3)); })) * 0.6); (t205884 + (num(({ const Value t205883[] = {sd_86649, add(k_86650, Value(40.0)), Value((num(X_86651) / ((num(z_86652) * 0.15) + 70.0)))}; call(G.noise_269, undefined, t205883, uint32_t(3)); })) * 0.28)); }); (t205886 + (num(({ const Value t205885[] = {sd_86649, add(k_86650, Value(80.0)), Value((num(X_86651) / ((num(z_86652) * 0.05) + 22.0)))}; call(G.noise_269, undefined, t205885, uint32_t(3)); })) * 0.12)); }));
}
// citygate 106254
Value w14294(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87009 = c[0]; Value i_87010 = c[1]; Value T6_87011 = c[2]; 
Value P15_87012 = ({ const Value t206825[] = {K2_87009, i_87010, T6_87011}; call(G.PT2_3315, undefined, t206825, uint32_t(3)); }); Value q2_87013 = listed({Value(200.0), Value(130.0), Value(96.0)}); Value col_87014 = ({ const Value t206826 = T6_87011; ({ const Value t206827[] = {q2_87013}; invoke(t206826, NM(484), SITE(130502), t206827, uint32_t(1)); }); }); Value pale2_87015 = ({ const Value t206828 = T6_87011; ({ const Value t206829[] = {listed({Value(222.0), Value(176.0), Value(134.0)})}; invoke(t206828, NM(484), SITE(130503), t206829, uint32_t(1)); }); });
(void)({ const Value t206830 = P15_87012; ({ const Value t206831[] = {Value((-16.0)), Value(0.0), Value(32.0), Value(7.0), col_87014}; invoke(t206830, NM(488), SITE(130504), t206831, uint32_t(5)); }); });
(void)({ const Value t206832 = P15_87012; ({ const Value t206833[] = {Value((-7.0)), Value(0.0), Value(14.0), Value(10.4), col_87014}; invoke(t206832, NM(488), SITE(130505), t206833, uint32_t(5)); }); });

(void)f14295((-16.0), (-7.0), 7.0, P15_87012, col_87014);
(void)f14295(7.0, 16.0, 7.0, P15_87012, col_87014);
(void)f14295((-7.0), 7.0, 10.4, P15_87012, col_87014);
{ double e_87021 = 0.0;
for (; (e_87021 < 3.0); (e_87021 = (e_87021 + 1.0))) {
(void)({ const Value t206835 = P15_87012; ({ const Value t206836[] = {listed({listed({Value(((-3.4) - (e_87021 * 0.7))), Value(0.0)}), listed({Value(((-3.4) - (e_87021 * 0.7))), Value(3.8)}), listed({Value(((-4.7) - (e_87021 * 0.7))), Value((7.0 + (e_87021 * 0.6))), Value(0.0), Value((7.6 + (e_87021 * 0.6)))}), listed({Value((4.7 + (e_87021 * 0.7))), Value((7.0 + (e_87021 * 0.6))), Value((3.4 + (e_87021 * 0.7))), Value(3.8)}), listed({Value((3.4 + (e_87021 * 0.7))), Value(0.0)})}), (truthy(e_87021) ? null : ({ const Value t206837 = K2_87009; ({ const Value t206838[] = {({ const Value t206839 = K2_87009; ({ const Value t206840[] = {({ const Value t206841 = get(K2_87009, NM(207), SITE(130506)); ({ const Value t206842[] = {listed({Value(72.0), Value(52.0), Value(44.0)})}; invoke(t206841, NM(193), SITE(130507), t206842, uint32_t(1)); }); }), G.OIL_3313, Value((0.4 * num(get(get(K2_87009, NM(207), SITE(130508)), NM(65), SITE(130509)))))}; invoke(t206839, NM(480), SITE(130510), t206840, uint32_t(3)); }); })}; invoke(t206837, NM(479), SITE(130511), t206838, uint32_t(1)); }); })), pale2_87015}; invoke(t206835, NM(722), SITE(130512), t206836, uint32_t(3)); }); });
} }
(void)({ const Value t206843 = P15_87012; ({ const Value t206844[] = {listed({listed({listed({Value((-6.4)), Value(9.4)}), listed({Value(6.4), Value(9.4)})}), listed({listed({Value((-6.4)), Value(8.9)}), listed({Value(6.4), Value(8.9)})})}), pale2_87015, Value(1.0)}; invoke(t206843, NM(210), SITE(130513), t206844, uint32_t(3)); }); });
for (Walk t206845(listed({Value((-12.0)), Value(12.0)})); t206845.next();) { Value a2_87022 = t206845.now();
(void)({ Value t206848 = add(get(i_87010, NM(103), SITE(130514)), a2_87022); double t206849 = (num(get(i_87010, NM(522), SITE(130515))) - 0.4); double t206850 = double(i32(num(a2_87022)) & i32(7.0)); Value t206851 = get(T6_87011, NM(484), SITE(130516)); Value t206852 = ({ 0.0; undefined; }); f3001(K2_87009, TX(13190), t206848, Value(t206849), Value(8.0), Value(t206850), t206851, t206852, ({ const Value t206846 = P15_87012; ({ const Value t206847[] = {Value(0.0)}; invoke(t206846, NM(485), SITE(130517), t206847, uint32_t(1)); }); })); });
}
if (less(get(get(K2_87009, NM(207), SITE(130518)), NM(65), SITE(130519)), Value(0.01), 1)) {
(void)({ const Value t206853[] = {K2_87009, P15_87012, listed({listed({Value((-5.4)), Value(3.6)}), listed({Value(5.4), Value(3.6)})}), G.OIL_3313, Value(1.0), Value(4.0)}; call(G.lampRow_3258, undefined, t206853, uint32_t(6)); });
}
return undefined;
}
// bandas 106446
Value w14311(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87149 = c[0]; Value i_87150 = c[1]; Value T6_87151 = c[2]; 
const Value t207321 = T6_87151; needObject(t207321); Value r4_87152 = get(t207321, NM(61), SITE(130802)); Value P15_87153 = ({ const Value t207322[] = {K2_87149, T6_87151}; call(G.P02_3314, undefined, t207322, uint32_t(2)); }); Value th2_87154 = ({ const Value t207323 = T6_87151; ({ const Value t207324[] = {listed({Value(166.0), Value(140.0), Value(98.0)})}; invoke(t207323, NM(484), SITE(130803), t207324, uint32_t(1)); }); });
for (Walk t207325(listed({Value((-27.0)), Value((-16.0)), Value((-6.0)), Value(6.0), Value(17.0), Value(28.0)})); t207325.next();) { Value a2_87155 = t207325.now();
(void)({ Value t207327 = add(get(i_87150, NM(103), SITE(130804)), a2_87155); Value t207328 = add(get(i_87150, NM(522), SITE(130805)), Value(2.0)); double t207329 = (9.0 + (4.0 * num(({ const Value t207326[] = {add(a2_87155, Value(40.0))}; call(r4_87152, undefined, t207326, uint32_t(1)); })))); double t207330 = double(i32(num(a2_87155)) & i32(7.0)); f3001(K2_87149, TX(2241), t207327, t207328, Value(t207329), Value(t207330), get(T6_87151, NM(484), SITE(130806)), undefined, undefined); });
}
{ double e_87156 = 0.0;
for (; (e_87156 < 4.0); (e_87156 = (e_87156 + 1.0))) {
{
double a2_87157 = ((-22.0) + (e_87156 * 13.6));
(void)({ const Value t207332 = P15_87153; ({ const Value t207333[] = {Value(a2_87157), Value(0.0), Value(6.0), Value(2.3), ({ const Value t207334 = T6_87151; ({ const Value t207335[] = {listed({Value(232.0), Value(226.0), Value(208.0)})}; invoke(t207334, NM(484), SITE(130807), t207335, uint32_t(1)); }); })}; invoke(t207332, NM(488), SITE(130808), t207333, uint32_t(5)); }); });
(void)({ const Value t207336 = P15_87153; ({ const Value t207337[] = {Value((a2_87157 + 2.6)), Value(0.0), Value(0.9), Value(1.9), ({ const Value t207338 = T6_87151; ({ const Value t207339[] = {listed({Value(106.0), Value(78.0), Value(58.0)})}; invoke(t207338, NM(484), SITE(130809), t207339, uint32_t(1)); }); })}; invoke(t207336, NM(488), SITE(130810), t207337, uint32_t(5)); }); });
(void)({ const Value t207340 = P15_87153; ({ const Value t207341[] = {Value((a2_87157 + 4.3)), Value(0.9), Value(0.9), Value(0.8), ({ const Value t207342[] = {K2_87149, ({ const Value t207343[] = {Value((e_87156 + 10.0))}; call(r4_87152, undefined, t207343, uint32_t(1)); }), G.OIL_3313}; call(G.pane7_3197, undefined, t207342, uint32_t(3)); })}; invoke(t207340, NM(488), SITE(130811), t207341, uint32_t(5)); }); });
(void)({ const Value t207344 = P15_87153; ({ const Value t207345[] = {listed({listed({Value((a2_87157 - 1.4)), Value(1.9)}), listed({Value((a2_87157 + 0.4)), Value(4.4)}), listed({Value((a2_87157 + 3.0)), Value(5.4)}), listed({Value((a2_87157 + 5.6)), Value(4.4)}), listed({Value((a2_87157 + 7.4)), Value(1.9)}), listed({Value((a2_87157 + 5.0)), Value(2.2)}), listed({Value((a2_87157 + 3.0)), Value(1.9)}), listed({Value((a2_87157 + 1.0)), Value(2.2)})}), th2_87154}; invoke(t207344, NM(487), SITE(130812), t207345, uint32_t(2)); }); });
}
} }
if (less(get(get(K2_87149, NM(207), SITE(130813)), NM(65), SITE(130814)), Value(0.01), 1)) {
(void)({ const Value t207346[] = {K2_87149, P15_87153, listed({listed({Value((-15.0)), Value(2.2)}), listed({Value((-1.4)), Value(2.2)}), listed({Value(12.0), Value(2.2)}), listed({Value(26.0), Value(2.2)})}), G.OIL_3313, Value(1.0), Value(2.8)}; call(G.lampRow_3258, undefined, t207346, uint32_t(6)); });
}
return undefined;
}
// seafort 106459
Value w14312(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87158 = c[0]; Value i_87159 = c[1]; Value T6_87160 = c[2]; 
Value P15_87161 = ({ const Value t207347[] = {K2_87158, i_87159, T6_87160}; call(G.PT2_3315, undefined, t207347, uint32_t(3)); }); Value st6_87162 = ({ const Value t207348 = T6_87160; ({ const Value t207349[] = {listed({Value(188.0), Value(156.0), Value(118.0)})}; invoke(t207348, NM(484), SITE(130815), t207349, uint32_t(1)); }); }); Value dk_87163 = ({ const Value t207350 = T6_87160; ({ const Value t207351[] = {listed({Value(164.0), Value(132.0), Value(100.0)})}; invoke(t207350, NM(484), SITE(130816), t207351, uint32_t(1)); }); });
(void)({ const Value t207352 = P15_87161; ({ const Value t207353[] = {Value((-26.0)), Value((-1.4)), Value(52.0), Value(10.4), st6_87162}; invoke(t207352, NM(488), SITE(130817), t207353, uint32_t(5)); }); });

(void)f14313((-26.0), Value(26.0), Value(9.0), st6_87162, P15_87161);
for (Walk t207354(listed({listed({Value((-25.0)), Value(4.6), Value(12.0)}), listed({Value(25.0), Value(4.6), Value(12.0)}), listed({Value(2.0), Value(3.8), Value(11.0)})})); t207354.next();) { const Value t207355 = listOf(t207354.now()); Value a2_87170 = element(t207355, 0.0); Value w_87171 = element(t207355, 1.0); Value h4_87172 = element(t207355, 2.0);
{
(void)({ const Value t207356 = P15_87161; ({ const Value t207357[] = {listed({listed({Value(((num(a2_87170) - num(w_87171)) - 0.5)), Value((-1.4))}), listed({Value((num(a2_87170) - num(w_87171))), h4_87172}), listed({add(a2_87170, w_87171), h4_87172}), listed({add(add(a2_87170, w_87171), Value(0.5)), Value((-1.4))})}), dk_87163}; invoke(t207356, NM(487), SITE(130818), t207357, uint32_t(2)); }); });
(void)({ double t207358 = (num(a2_87170) - num(w_87171)); f14313(t207358, add(a2_87170, w_87171), h4_87172, dk_87163, P15_87161); });
(void)({ const Value t207359 = P15_87161; ({ const Value t207360[] = {Value((num(a2_87170) - 0.3)), Value((num(h4_87172) * 0.6)), Value(0.6), Value(1.4), ({ const Value t207361[] = {K2_87158, Value(0.5)}; call(G.shade8_3316, undefined, t207361, uint32_t(2)); })}; invoke(t207359, NM(488), SITE(130819), t207360, uint32_t(5)); }); });
}
}
(void)({ const Value t207362 = P15_87161; ({ const Value t207363[] = {listed({listed({Value((-11.6)), Value(0.0)}), listed({Value((-11.6)), Value(2.8)}), listed({Value((-11.6)), Value(4.4), Value((-10.0)), Value(4.6)}), listed({Value((-8.4)), Value(4.4), Value((-8.4)), Value(2.8)}), listed({Value((-8.4)), Value(0.0)})}), ({ const Value t207364 = T6_87160; ({ const Value t207365[] = {listed({Value(92.0), Value(66.0), Value(50.0)})}; invoke(t207364, NM(484), SITE(130820), t207365, uint32_t(1)); }); })}; invoke(t207362, NM(722), SITE(130821), t207363, uint32_t(2)); }); });
(void)({ const Value t207366 = P15_87161; ({ const Value t207367[] = {({ const Value t207368[] = {get(i_87159, NM(516), SITE(130822)), Value(14.0), Value(8.0), Value(2.4), Value(0.9), Value(11.0), Value(0.4)}; call(G.blob2_3211, undefined, t207368, uint32_t(7)); }), ({ const Value t207369 = T6_87160; ({ const Value t207370[] = {listed({Value(102.0), Value(119.0), Value(76.0)})}; invoke(t207369, NM(484), SITE(130823), t207370, uint32_t(1)); }); }), Value(false)}; invoke(t207366, NM(487), SITE(130824), t207367, uint32_t(3)); }); });
if (less(get(get(K2_87158, NM(207), SITE(130825)), NM(65), SITE(130826)), Value(0.01), 1)) {
(void)({ const Value t207371[] = {K2_87158, P15_87161, listed({listed({Value((-12.6)), Value(3.4)}), listed({Value((-7.4)), Value(3.4)})}), G.OIL_3313, Value(1.0), Value(3.4)}; call(G.lampRow_3258, undefined, t207371, uint32_t(6)); });
}
for (Walk t207372(listed({Value((-17.0)), Value(12.0)})); t207372.next();) { Value a2_87173 = t207372.now();
(void)({ Value t207375 = add(get(i_87159, NM(103), SITE(130827)), a2_87173); double t207376 = (num(get(i_87159, NM(522), SITE(130828))) - 0.3); double t207377 = double(i32(num(a2_87173)) & i32(7.0)); Value t207378 = get(T6_87160, NM(484), SITE(130829)); Value t207379 = ({ 0.0; undefined; }); f3001(K2_87158, TX(2241), t207375, Value(t207376), Value(9.0), Value(t207377), t207378, t207379, ({ const Value t207373 = P15_87161; ({ const Value t207374[] = {Value(0.0)}; invoke(t207373, NM(485), SITE(130830), t207374, uint32_t(1)); }); })); });
}
return undefined;
}
// longhorns 106762
Value w14347(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87371 = c[0]; Value q2_87372 = c[1]; Value T6_87373 = c[2]; 
double dir_87374 = (less(({ const Value t207975 = T6_87373; ({ const Value t207976[] = {Value(1.0)}; invoke(t207975, NM(61), SITE(131228), t207976, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t207978 = listOf(({ const Value t207977[] = {K2_87371, T6_87373, Value(0.7), Value(36.0)}; call(G.pace2_3342, undefined, t207977, uint32_t(4)); })); Value u_87375 = element(t207978, 0.0); Value a2_87376 = element(t207978, 1.0); double n3_87377 = (4.0 + double(i32((num(({ const Value t207979 = T6_87373; ({ const Value t207980[] = {Value(2.0)}; invoke(t207979, NM(61), SITE(131229), t207980, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t207981[] = {K2_87371, a2_87376, Value(function(w14348, "", 0, {Value(n3_87377), K2_87371, q2_87372, Value(dir_87374), u_87375, T6_87373}, 2))}; call(G.faded_3343, undefined, t207981, uint32_t(3)); });
return undefined;
}
// species 107528
Value w14404(const Call& c) { (void)c;     Value r4_87600 = c[0]; 
return (less(r4_87600, Value(0.8), 0) ? listed({TX(85), Value(0.4), Value(0.9)}) : listed({TX(504), Value(0.5), Value(1.6)}));
}
// palmetto 109703
Value w14582(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t209498[] = {G.palmetto_3459}; call(G.soft4_3462, undefined, t209498, uint32_t(1)); });
}
// conchbar 110897
Value w14657(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88752 = c[0]; Value i_88753 = c[1]; Value T6_88754 = c[2]; 
Value P15_88755 = ({ const Value t211541[] = {K2_88752, i_88753, T6_88754}; call(G.begin_3445, undefined, t211541, uint32_t(3)); }); Value mat5_88756 = ({ const Value t211542[] = {K2_88752}; call(G.near6_3195, undefined, t211542, uint32_t(1)); }); const Value t211543 = T6_88754; needObject(t211543); Value r4_88757 = get(t211543, NM(61), SITE(133231)); const Value t211544 = K2_88752; needObject(t211544); Value L5_88758 = get(t211544, NM(207), SITE(133232)); Value col_88759 = ({ Value t211546 = G.NEON3_3193; element(t211546, ({ Value t211545 = G.TUBES_3440; element(t211545, Jmod(num(get(i_88753, NM(516), SITE(133233))), 7.0)); })); });
(void)({ const Value t211547 = P15_88755; ({ const Value t211548[] = {Value((-10.0)), Value(0.4), Value(20.0), Value(6.6), ({ const Value t211549[] = {({ Value t211550 = G.CONCH_3444; element(t211550, Jmod(num(get(i_88753, NM(516), SITE(133234))), 6.0)); })}; call(mat5_88756, undefined, t211549, uint32_t(1)); })}; invoke(t211547, NM(488), SITE(133235), t211548, uint32_t(5)); }); });
(void)({ const Value t211551 = P15_88755; ({ const Value t211552[] = {listed({listed({Value((-11.0)), Value(6.9)}), listed({Value((-7.0)), Value(10.4)}), listed({Value(7.0), Value(10.4)}), listed({Value(11.0), Value(6.9)})}), ({ const Value t211553[] = {element(G.TIN4_3443, 0.0)}; call(mat5_88756, undefined, t211553, uint32_t(1)); })}; invoke(t211551, NM(487), SITE(133236), t211552, uint32_t(2)); }); });
(void)({ const Value t211554 = P15_88755; ({ const Value t211555[] = {Value((-9.0)), Value(0.5), Value(18.0), Value(2.8), ({ const Value t211556 = K2_88752; ({ const Value t211557[] = {({ const Value t211558 = K2_88752; ({ const Value t211559[] = {({ const Value t211560 = L5_88758; ({ const Value t211561[] = {listed({Value(84.0), Value(62.0), Value(48.0)})}; invoke(t211560, NM(193), SITE(133237), t211561, uint32_t(1)); }); }), listed({Value(255.0), Value(190.0), Value(110.0)}), Value((0.85 * num(get(L5_88758, NM(65), SITE(133238)))))}; invoke(t211558, NM(480), SITE(133239), t211559, uint32_t(3)); }); })}; invoke(t211556, NM(479), SITE(133240), t211557, uint32_t(1)); }); })}; invoke(t211554, NM(488), SITE(133241), t211555, uint32_t(5)); }); });
(void)({ const Value t211562 = P15_88755; ({ const Value t211563[] = {({ const Value t211564 = listed({Value((-9.0)), Value((-4.5)), Value(0.0), Value(4.5), Value(9.0)}); ({ const Value t211565[] = {Value(function(w14658, "", 1, {}, 2))}; invoke(t211564, NM(16), SITE(133242), t211565, uint32_t(1)); }); }), ({ const Value t211566[] = {listed({Value(238.0), Value(234.0), Value(222.0)})}; call(mat5_88756, undefined, t211566, uint32_t(1)); }), Value(Jmax(1.4, (0.2 * num(get(P15_88755, NM(302), SITE(133243))))))}; invoke(t211562, NM(210), SITE(133244), t211563, uint32_t(3)); }); });
(void)({ const Value t211567 = P15_88755; ({ const Value t211568[] = {Value((-10.4)), Value(3.4), Value(20.8), Value(0.4), ({ const Value t211569[] = {listed({Value(238.0), Value(234.0), Value(222.0)})}; call(mat5_88756, undefined, t211569, uint32_t(1)); })}; invoke(t211567, NM(488), SITE(133245), t211568, uint32_t(5)); }); });
(void)({ const Value t211570 = P15_88755; ({ const Value t211571[] = {({ Arr* t211572 = array(2); t211572->push(listed({listed({Value((-10.0)), Value(4.7)}), listed({Value(10.0), Value(4.7)})})); spread(t211572, ({ const Value t211573 = global(NM(122), SITE(133246)); ({ const Value t211574[] = {made(SHAPE(6), {Value(21.0)}), Value(function(w14659, "", 2, {}, 2))}; invoke(t211573, NM(123), SITE(133247), t211574, uint32_t(2)); }); })); Value{t211572}; }), ({ const Value t211575[] = {listed({Value(238.0), Value(234.0), Value(222.0)})}; call(mat5_88756, undefined, t211575, uint32_t(1)); }), Value(0.9)}; invoke(t211570, NM(210), SITE(133248), t211571, uint32_t(3)); }); });
{ double e_88763 = 0.0;
for (; (e_88763 < 4.0); (e_88763 = (e_88763 + 1.0))) {
(void)({ const Value t211577 = P15_88755; ({ const Value t211578[] = {Value(((-8.0) + (e_88763 * 4.6))), Value(4.2), Value(1.8), Value(2.3), ({ const Value t211579[] = {K2_88752, ({ const Value t211580[] = {Value(e_88763)}; call(r4_88757, undefined, t211580, uint32_t(1)); })}; call(G.pane7_3197, undefined, t211579, uint32_t(2)); })}; invoke(t211577, NM(488), SITE(133249), t211578, uint32_t(5)); }); });
} }
(void)({ const Value t211581 = P15_88755; ({ const Value t211582[] = {Value((-5.6)), Value(7.4), Value(11.2), Value(1.7), ({ const Value t211583[] = {listed({Value(64.0), Value(52.0), Value(60.0)})}; call(mat5_88756, undefined, t211583, uint32_t(1)); })}; invoke(t211581, NM(488), SITE(133250), t211582, uint32_t(5)); }); });
(void)({ const Value t211584[] = {K2_88752, P15_88755, ({ Value t211585 = listed({TX(13393), TX(13394), TX(13395)}); element(t211585, Jmod(num(get(i_88753, NM(516), SITE(133251))), 3.0)); }), Value(0.0), Value(7.85), Value(1.0), col_88759}; call(G.neonText2_3201, undefined, t211584, uint32_t(7)); });
(void)({ const Value t211586[] = {K2_88752, P15_88755, listed({listed({listed({Value((-5.6)), Value(7.4)}), listed({Value(5.6), Value(7.4)}), listed({Value(5.6), Value(9.1)}), listed({Value((-5.6)), Value(9.1)}), listed({Value((-5.6)), Value(7.4)})})}), get(G.NEON3_3193, NM(1116), SITE(133252)), Value(1.2)}; call(G.tube6_3200, undefined, t211586, uint32_t(5)); });
{ double e_88764 = 0.0;
for (; (e_88764 < 5.0); (e_88764 = (e_88764 + 1.0))) {
if (less(({ const Value t211588[] = {Value((20.0 + e_88764))}; call(r4_88757, undefined, t211588, uint32_t(1)); }), Value(0.8), 0)) {
(void)({ const Value t211589 = K2_88752; ({ const Value t211590[] = {Value(({ double t211591 = (num(get(i_88753, NM(103), SITE(133253))) - 7.0); (t211591 + (e_88764 * 3.2)); })), Value((num(get(i_88753, NM(522), SITE(133254))) - 1.4)), ({ Obj* t211592 = object(4); copyInto(t211592, ({ const Value t211593 = K2_88752; ({ const Value t211594[] = {Value(({ double t211595 = Jmod(num(get(i_88753, NM(516), SITE(133255))), 90.0); (t211595 + e_88764); }))}; invoke(t211593, NM(578), SITE(133256), t211594, uint32_t(1)); }); })); t211592->put(NM(361), (truthy(double(i32(e_88764) & i32(1.0))) ? TX(1324) : TX(509))); t211592->put(NM(84), TX(1078)); t211592->put(NM(370), Value((less(({ const Value t211596[] = {Value((30.0 + e_88764))}; call(r4_88757, undefined, t211596, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t211592}; })}; invoke(t211589, NM(579), SITE(133257), t211590, uint32_t(3)); }); });
}
} }
(void)({ const Value t211597[] = {K2_88752, P15_88755, ({ const Value t211598 = global(NM(122), SITE(133258)); ({ const Value t211599[] = {made(SHAPE(6), {Value(13.0)}), Value(function(w14660, "", 2, {}, 2))}; invoke(t211598, NM(123), SITE(133259), t211599, uint32_t(2)); }); }), G.WARM18_3435, Value(1.0), Value(0.6)}; call(G.lampRow_3258, undefined, t211597, uint32_t(6)); });
{ double e_88767 = 0.0;
for (; (e_88767 < 3.0); (e_88767 = (e_88767 + 1.0))) {
(void)({ const Value t211601[] = {K2_88752, made(SHAPE(521), {TX(259), ({ Value t211602 = add(get(i_88753, NM(103), SITE(133260)), Value(12.4)); add(t211602, Value((e_88767 * 2.7))); }), Value(1.0), Value(0.0), Value(2.2), ({ Value t211604 = G.COATS5_3450; element(t211604, Jmod(num(({ Value t211603 = get(i_88753, NM(516), SITE(133261)); add(t211603, Value(e_88767)); })), 8.0)); }), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_88753, NM(522), SITE(133262))) - 3.0)), Value(function(w14661, "", 1, {K2_88752, i_88753}, 2))}; call(G.park_3449, undefined, t211601, uint32_t(4)); });
} }
return undefined;
}
// bridgefishers 111210
Value w14690(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88991 = c[0]; Value q2_88992 = c[1]; Value T6_88993 = c[2]; 
{ double j_88994 = 0.0;
for (; (j_88994 < 3.0); (j_88994 = (j_88994 + 1.0))) {
{
double a2_88995 = ((-3.0) + (j_88994 * 3.0)); Value P15_88996 = ({ const Value t212153[] = {K2_88991, T6_88993}; call(G.small6_3446, undefined, t212153, uint32_t(2)); });
(void)({ const Value t212154 = K2_88991; ({ const Value t212155[] = {add(get(q2_88992, NM(103), SITE(133638)), Value(a2_88995)), get(q2_88992, NM(522), SITE(133639)), ({ Obj* t212156 = object(4); copyInto(t212156, ({ const Value t212157 = K2_88991; ({ const Value t212158[] = {({ Value t212159 = get(q2_88992, NM(532), SITE(133640)); add(t212159, Value(j_88994)); })}; invoke(t212157, NM(578), SITE(133641), t212158, uint32_t(1)); }); })); t212156->put(NM(297), Value((truthy(double(i32(j_88994) & i32(1.0))) ? 2.0 : 1.0))); t212156->put(NM(597), TX(13093)); t212156->put(NM(361), ((j_88994 == 1.0) ? TX(1324) : TX(509))); Value{t212156}; })}; invoke(t212154, NM(579), SITE(133642), t212155, uint32_t(3)); }); });
double Y_88997 = ((j_88994 == 1.0) ? (-0.4) : 0.0); Value tip2_88998 = listed({({ const Value t212160 = P15_88996; ({ const Value t212161[] = {Value((a2_88995 + 1.5))}; invoke(t212160, NM(481), SITE(133643), t212161, uint32_t(1)); }); }), ({ const Value t212162 = P15_88996; ({ const Value t212163[] = {Value((2.9 + Y_88997))}; invoke(t212162, NM(485), SITE(133644), t212163, uint32_t(1)); }); })}); Value far8_88999 = listed({({ const Value t212164 = K2_88991; ({ const Value t212165[] = {add(add(get(q2_88992, NM(103), SITE(133645)), Value(a2_88995)), Value(3.4)), Value(104.0)}; invoke(t212164, NM(523), SITE(133646), t212165, uint32_t(2)); }); }), ({ const Value t212166 = K2_88991; ({ const Value t212167[] = {Value(0.0), Value(104.0)}; invoke(t212166, NM(524), SITE(133647), t212167, uint32_t(2)); }); })});
(void)({ const Value t212168 = P15_88996; ({ const Value t212169[] = {listed({listed({listed({Value((a2_88995 + 0.22)), Value((1.0 + Y_88997))}), listed({Value((a2_88995 + 1.5)), Value((2.9 + Y_88997))})})}), ({ const Value t212170 = K2_88991; ({ const Value t212171[] = {get(K2_88991, NM(49), SITE(133648)), Value(0.8)}; invoke(t212170, NM(479), SITE(133649), t212171, uint32_t(2)); }); }), Value(0.9)}; invoke(t212168, NM(210), SITE(133650), t212169, uint32_t(3)); }); });
(void)({ Value t212175 = get(K2_88991, NM(186), SITE(133653)); ({ const Value t212174 = ({ const Value t212172 = K2_88991; ({ const Value t212173[] = {get(K2_88991, NM(49), SITE(133651)), Value(0.45)}; invoke(t212172, NM(479), SITE(133652), t212173, uint32_t(2)); }); }); set(t212175, NM(289), t212174, SITE(133654)); t212174; }); });
(void)({ const double t212176 = 0.6; set(get(K2_88991, NM(186), SITE(133655)), NM(290), Value(t212176), SITE(133656)); t212176; });
(void)({ const Value t212177 = get(K2_88991, NM(186), SITE(133657)); invoke(t212177, NM(119), SITE(133658), nullptr, uint32_t(0)); });
(void)({ const Value t212178 = get(K2_88991, NM(186), SITE(133659)); ({ Arr* t212179 = array(1); spread(t212179, tip2_88998); const Value t212179r = invoke(t212178, NM(326), SITE(133660), t212179->a, uint32_t(t212179->n)); keep(t212179); t212179r; }); });
(void)({ const Value t212180 = get(K2_88991, NM(186), SITE(133661)); ({ Arr* t212181 = array(3); t212181->push(({ Value t212183 = element(tip2_88998, 0.0); add(t212183, Value((({ Value t212182 = element(far8_88999, 0.0); (num(t212182) - num(element(tip2_88998, 0.0))); }) * 0.7))); })); t212181->push(element(tip2_88998, 1.0)); spread(t212181, far8_88999); const Value t212181r = invoke(t212180, NM(327), SITE(133662), t212181->a, uint32_t(t212181->n)); keep(t212181); t212181r; }); });
(void)({ const Value t212184 = get(K2_88991, NM(186), SITE(133663)); invoke(t212184, NM(291), SITE(133664), nullptr, uint32_t(0)); });
(void)({ const Value t212185 = P15_88996; ({ const Value t212186[] = {Value((a2_88995 - 0.8)), Value(0.0), Value(0.5), Value(0.4), ({ const Value t212187 = T6_88993; ({ const Value t212188[] = {({ Value t212190 = G.SHADE_3441; element(t212190, Jmod(num(({ double t212189 = j_88994; add(Value(t212189), get(q2_88992, NM(532), SITE(133665))); })), 6.0)); })}; invoke(t212187, NM(204), SITE(133666), t212188, uint32_t(1)); }); })}; invoke(t212185, NM(488), SITE(133667), t212186, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 112937
Value w14808(const Call& c) { (void)c;     Value __89715 = c[0]; Value e_89716 = c[1]; 
return listed({Value(((-36.0) + (num(e_89716) * 9.0))), Value(3.6)});
}
// function 113272
Value w14846(const Call& c) { (void)c;     const Value t215081 = listOf(c[0]); Value x_89976 = element(t215081, 0.0); Value y_89977 = element(t215081, 1.0); 
return listed({x_89976, Value((num(y_89977) - 3.0))});
}
// function 115043
Value w15009(const Call& c) { Globals& G = *now_; (void)c;     Value e_90749 = c[0]; 
return ({ const Value t217255 = ({ const Value t217254 = ({ const Value t217253[] = {e_90749}; call(G.night6_3584, undefined, t217253, uint32_t(1)); }); !truthy(t217254) ? t217254 : Value(less(get(e_90749, NM(560), SITE(136557)), Value(80.0), 1)); }); !truthy(t217255) ? t217255 : Value(less(get(e_90749, NM(560), SITE(136558)), Value(170.0), 0)); });
}
// under 115650
Value w15045(const Call& c) { Globals& G = *now_; (void)c;     Value c2_90830 = c[0]; const Value t217361 = c[1]; needObject(t217361); Value put7_90831 = get(t217361, NM(691), SITE(136665)); Value r4_90832 = get(t217361, NM(61), SITE(136666)); Value seed2_90833 = get(t217361, NM(516), SITE(136667)); Value name_90834 = get(t217361, NM(91), SITE(136668)); Value fuel2_90835 = get(t217361, NM(685), SITE(136669)); 
double a2_90836 = (900.0 + (200.0 * num(call(r4_90832, undefined, nullptr, uint32_t(0))))); double b_90837 = ({ double t217362 = (num(get(c2_90830, NM(207), SITE(136670))) - 900.0); (t217362 - (200.0 * num(call(r4_90832, undefined, nullptr, uint32_t(0))))); }); Value n3_90838 = ({ const Value t217363[] = {Value(Jround(((b_90837 - a2_90836) / 3300.0))), Value(2.0), Value(4.0)}; call(G.clamp4_264, undefined, t217363, uint32_t(3)); }); Value rest5_90839 = ({ const Value t217364 = G.KINDS9_3626; ({ const Value t217365[] = {Value(function(w15046, "", 1, {}, 2))}; invoke(t217364, NM(70), SITE(136671), t217365, uint32_t(1)); }); });
{ double i_90848 = (num(lengthOf(rest5_90839, SITE(136672))) - 1.0);
for (; (i_90848 > 0.0); (i_90848 = (i_90848 - 1.0))) {
{
double k_90849 = std::floor(({ Value t217367 = call(r4_90832, undefined, nullptr, uint32_t(0)); (num(t217367) * (i_90848 + 1.0)); }));
(void)({ const Value t217368 = listed({element(rest5_90839, k_90849), element(rest5_90839, i_90848)}); const Value t217369 = listOf(t217368); ({ const Value t217370 = element(t217369, 0.0); put(rest5_90839, Value(i_90848), t217370); t217370; }); ({ const Value t217371 = element(t217369, 1.0); put(rest5_90839, Value(k_90849), t217371); t217371; }); t217368; });
}
} }
Value list5_90840 = ({ const Value t217372 = rest5_90839; ({ const Value t217373[] = {Value(0.0), Value((num(n3_90838) - 1.0))}; invoke(t217372, NM(74), SITE(136673), t217373, uint32_t(2)); }); });
(void)({ const Value t217374 = list5_90840; ({ const Value t217375[] = {Value(std::floor((num(call(r4_90832, undefined, nullptr, uint32_t(0))) * num(n3_90838)))), Value(0.0), TX(572)}; invoke(t217374, NM(540), SITE(136674), t217375, uint32_t(3)); }); });
double free4_90841 = ({ double t217377 = ((b_90837 - a2_90836) - (2.0 * G.IN2_3623)); (t217377 - ({ double t217376 = (num(n3_90838) - 1.0); (t217376 * G.WALL4_3624); })); }); Value sum5_90842 = ({ const Value t217378 = list5_90840; ({ const Value t217379[] = {Value(function(w15047, "", 2, {}, 2)), Value(0.0)}; invoke(t217378, NM(132), SITE(136675), t217379, uint32_t(2)); }); }); Value halls_90843 = Value(array());
Box* x_90844 = box(Value((a2_90836 + G.IN2_3623)));
(void)({ const Value t217380 = list5_90840; ({ const Value t217381[] = {Value(function(w15048, "", 2, {Value(free4_90841), sum5_90842, halls_90843, c2_90830, Value(reinterpret_cast<uint64_t>(x_90844), 0), seed2_90833}, 2))}; invoke(t217380, NM(21), SITE(136676), t217381, uint32_t(1)); }); });
Value t_90845 = ({ const Value t217382[] = {TX(61), Value(a2_90836), made(SHAPE(2140), {Value((b_90837 - a2_90836)), add(get(c2_90830, NM(461), SITE(136677)), Value(b_90837)), call(name_90834, undefined, nullptr, uint32_t(0)), halls_90843, Value(std::floor((num(call(r4_90832, undefined, nullptr, uint32_t(0))) * 3.0)))})}; call(put7_90831, undefined, t217382, uint32_t(3)); });
(void)({ const Value t217383 = t_90845; set(c2_90830, NM(176), t217383, SITE(136678)); t217383; });
(void)({ const Value t217384 = f3391(t_90845, TX(1969)); set(t_90845, NM(2939), t217384, SITE(136679)); t217384; });
Value h4_90846 = ({ const Value t217385 = halls_90843; ({ const Value t217386[] = {Value(function(w15049, "", 1, {}, 2))}; invoke(t217385, NM(208), SITE(136680), t217386, uint32_t(1)); }); });
(void)({ const Value t217387[] = {Value(({ Value t217389 = ({ const Value t217388[] = {get(h4_90846, NM(60), SITE(136681)), get(h4_90846, NM(129), SITE(136682)), Value((0.36 + (0.28 * num(call(r4_90832, undefined, nullptr, uint32_t(0))))))}; call(G.mix3_265, undefined, t217388, uint32_t(3)); }); (num(t217389) - num(get(c2_90830, NM(461), SITE(136683)))); })), TX(1969)}; call(fuel2_90835, undefined, t217387, uint32_t(2)); });
return t_90845;
}
// text 115897
Value w15084(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_91032 = c[0]; Value x_91033 = c[1]; Value y_91034 = c[2]; Value h4_91035 = c[3]; Value v_91036 = c[4]; Value t217692 = c[5]; if (t217692.undef()) t217692 = Value(700.0); Value w_91037 = t217692; Value t217693 = c[6]; if (t217693.undef()) t217693 = TX(11); Value al_91038 = t217693; 
const Value t217694 = self; needObject(t217694); Value c2_91039 = get(t217694, NM(186), SITE(136892));
(void)({ const Value t217695 = c2_91039; invoke(t217695, NM(35), SITE(136893), nullptr, uint32_t(0)); });
(void)({ const Value t217696 = c2_91039; ({ const Value t217697[] = {x_91033, y_91034}; invoke(t217696, NM(187), SITE(136894), t217697, uint32_t(2)); }); });
(void)({ const Value t217698 = c2_91039; ({ const Value t217699[] = {Value(1.0), Value((-1.0))}; invoke(t217698, NM(188), SITE(136895), t217699, uint32_t(2)); }); });
(void)({ const Value t217700 = glue({w_91037, TX(67), h4_91035, TX(5375)}); set(c2_91039, NM(26), t217700, SITE(136896)); t217700; });
(void)({ const Value t217701 = al_91038; set(c2_91039, NM(31), t217701, SITE(136897)); t217701; });
if (truthy(get(self, NM(126), SITE(136898)))) {
{
(void)({ const Value t217703 = ({ const Value t217702[] = {v_91036, Value(0.8)}; call(G.css3_3646, undefined, t217702, uint32_t(2)); }); set(c2_91039, NM(37), t217703, SITE(136899)); t217703; });
(void)({ const double t217704 = 5.0; set(c2_91039, NM(25), Value(t217704), SITE(136900)); t217704; });
}
}
(void)({ const Value t217707 = ({ const Value t217705 = self; ({ const Value t217706[] = {v_91036, Value(1.0), Value(0.8)}; invoke(t217705, NM(220), SITE(136901), t217706, uint32_t(3)); }); }); set(c2_91039, NM(27), t217707, SITE(136902)); t217707; });
(void)({ const Value t217708 = c2_91039; ({ const Value t217709[] = {t_91032, Value(0.0), Value(0.0)}; invoke(t217708, NM(33), SITE(136903), t217709, uint32_t(3)); }); });
(void)({ const Value t217710 = c2_91039; invoke(t217710, NM(40), SITE(136904), nullptr, uint32_t(0)); });
return undefined;
}
// pong 116577
Value w15161(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91464 = c[0]; 
(void)({ const Value t218596 = B14_91464; ({ const Value t218597[] = {Value((-1.37)), Value(0.7), Value(2.74), Value(0.07), listed({Value(54.0), Value(110.0), Value(142.0)})}; invoke(t218596, NM(488), SITE(137254), t218597, uint32_t(5)); }); });
for (Walk t218598(listed({Value((-1.0)), Value(0.95)})); t218598.next();) { Value x_91465 = t218598.now();
(void)({ const Value t218599 = B14_91464; ({ const Value t218600[] = {listed({listed({x_91465, Value(0.0)}), listed({x_91465, Value(0.7)})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.07)}; invoke(t218599, NM(49), SITE(137255), t218600, uint32_t(3)); }); });
}
(void)({ const Value t218601 = B14_91464; ({ const Value t218602[] = {listed({listed({Value(0.0), Value(0.77)}), listed({Value(0.0), Value(0.92)})}), G.WHITE19_3668, Value(0.03)}; invoke(t218601, NM(49), SITE(137256), t218602, uint32_t(3)); }); });
return undefined;
}
// roof 117126
Value w15231(const Call& c) { (void)c;   const Value h4_91722 = c.fn->held_()[0]; const Value w_91721 = c.fn->held_()[1];  Value X_91727 = c[0]; Value z_91728 = c[1]; 
return Value(f3416(h4_91722, X_91727, z_91728, get(w_91721, NM(516), SITE(137676))));
}
// PX 119886
Value w15334(const Call& c) { (void)c;   const Value X_92056 = c.fn->held_()[0]; const Value S44_92055 = c.fn->held_()[1];  Value x_92058 = c[0]; 
return Value(((num(x_92058) - num(X_92056)) * num(S44_92055)));
}
// laid 121866
Value w15495(const Call& c) { (void)c;     Value f3_93002 = c[0]; 
return Value(function(w15496, "", 6, {f3_93002}, 2));
}
// pickOf3 123017
Value w15596(const Call& c) { (void)c;     Value l_93510 = c[0]; Value h4_93511 = c[1]; 
return element(l_93510, ({ double t223373 = (num(lengthOf(l_93510, SITE(140011))) - 1.0); Jmin(t223373, double(i32((num(h4_93511) * num(lengthOf(l_93510, SITE(140012))))) | i32(0.0))); }));
}
// function 125492
Value w15703(const Call& c) { (void)c;   const double dir_94113 = num(c.fn->held_()[0]);  Value __94118 = c[0]; Value e_94119 = c[1]; 
return f15701(Value((num(e_94119) / 12.0)), dir_94113);
}
// laketorii 125661
Value w15714(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94238 = c[0]; Value i_94239 = c[1]; Value T6_94240 = c[2]; 
Value P15_94241 = ({ const Value t224930[] = {K2_94238, get(T6_94240, NM(481), SITE(140788)), ({ const Value t224931 = K2_94238; ({ const Value t224932[] = {Value(0.0), get(i_94239, NM(522), SITE(140789))}; invoke(t224931, NM(524), SITE(140790), t224932, uint32_t(2)); }); }), get(T6_94240, NM(302), SITE(140791)), get(T6_94240, NM(49), SITE(140792))}; call(G.pen6_3919, undefined, t224930, uint32_t(5)); });
(void)({ const Value t224933[] = {K2_94238, P15_94241, Value(0.0), Value(9.0), G.VERM_3913, made(SHAPE(2218), {Value(1.0)})}; call(G.torii_3939, undefined, t224933, uint32_t(6)); });
(void)({ const Value t224934[] = {K2_94238, P15_94241, listed({listed({Value((-3.6)), Value(0.7), Value(8.0)}), listed({Value(3.6), Value(0.7), Value(8.0)})}), listed({Value(190.0), Value(60.0), Value(40.0)})}; call(G.reflect_4058, undefined, t224934, uint32_t(4)); });
(void)({ const Value t224935 = P15_94241; ({ const Value t224936[] = {({ const Value t224937[] = {get(i_94239, NM(516), SITE(140793)), Value(13.0), Value(0.2), Value(4.0), Value(1.1), Value(11.0), Value(0.3)}; call(G.blob2_3211, undefined, t224937, uint32_t(7)); }), ({ const Value t224938 = T6_94240; ({ const Value t224939[] = {listed({Value(104.0), Value(100.0), Value(92.0)})}; invoke(t224938, NM(484), SITE(140794), t224939, uint32_t(1)); }); })}; invoke(t224935, NM(487), SITE(140795), t224936, uint32_t(2)); }); });
return undefined;
}
// campers 125725
Value w15720(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94289 = c[0]; Value i_94290 = c[1]; Value T6_94291 = c[2]; 
Value P15_94292 = ({ const Value t225095[] = {K2_94289, T6_94291}; call(G.at10_4036, undefined, t225095, uint32_t(2)); }); Value f3_94293 = ({ const Value t225096[] = {K2_94289}; call(G.near6_3195, undefined, t225096, uint32_t(1)); }); Value s2_94294 = get(i_94290, NM(516), SITE(140875)); const Value t225097 = K2_94289; needObject(t225097); Value L5_94295 = get(t225097, NM(207), SITE(140876));
{ double e_94296 = 0.0;
for (; (e_94296 < 4.0); (e_94296 = (e_94296 + 1.0))) {
{
double a2_94297 = ({ double t225101 = ((-14.0) + (e_94296 * 8.0)); (t225101 + (2.0 * num(({ const Value t225099 = T6_94291; ({ const Value t225100[] = {Value(e_94296)}; invoke(t225099, NM(61), SITE(140877), t225100, uint32_t(1)); }); })))); }); Value q2_94298 = ({ Value t225103 = listed({listed({Value(214.0), Value(178.0), Value(110.0)}), listed({Value(120.0), Value(142.0), Value(110.0)}), listed({Value(206.0), Value(96.0), Value(60.0)}), listed({Value(110.0), Value(140.0), Value(170.0)})}); element(t225103, ({ const Value t225102[] = {add(Value(e_94296), s2_94294), Value(4.0)}; call(G.mod2_3982, undefined, t225102, uint32_t(2)); })); });
(void)({ const Value t225104 = P15_94292; ({ const Value t225105[] = {listed({listed({Value((a2_94297 - 2.3)), Value(0.0)}), listed({Value(a2_94297), Value(2.3)}), listed({Value((a2_94297 + 2.6)), Value(0.0)})}), ({ const Value t225106 = K2_94289; ({ const Value t225107[] = {({ const Value t225108 = K2_94289; ({ const Value t225109[] = {({ const Value t225110 = K2_94289; ({ const Value t225111[] = {({ const Value t225112 = L5_94295; ({ const Value t225113[] = {q2_94298}; invoke(t225112, NM(193), SITE(140878), t225113, uint32_t(1)); }); }), get(L5_94295, NM(104), SITE(140879)), Value(0.14)}; invoke(t225110, NM(480), SITE(140880), t225111, uint32_t(3)); }); }), listed({Value(255.0), Value(200.0), Value(120.0)}), Value((0.55 * num(({ const Value t225114[] = {K2_94289}; call(G.eve3_3928, undefined, t225114, uint32_t(1)); }))))}; invoke(t225108, NM(480), SITE(140881), t225109, uint32_t(3)); }); })}; invoke(t225106, NM(479), SITE(140882), t225107, uint32_t(1)); }); })}; invoke(t225104, NM(487), SITE(140883), t225105, uint32_t(2)); }); });
(void)({ const Value t225115 = P15_94292; ({ const Value t225116[] = {listed({listed({Value((a2_94297 - 0.7)), Value(0.0)}), listed({Value(a2_94297), Value(1.5)}), listed({Value((a2_94297 + 0.6)), Value(0.0)})}), ({ const Value t225117[] = {({ const Value t225118 = K2_94289; ({ const Value t225119[] = {q2_94298, G.BLACK21_3911, Value(0.3)}; invoke(t225118, NM(480), SITE(140884), t225119, uint32_t(3)); }); })}; call(f3_94293, undefined, t225117, uint32_t(1)); }), Value(false)}; invoke(t225115, NM(487), SITE(140885), t225116, uint32_t(3)); }); });
if (less(({ const Value t225120[] = {K2_94289}; call(G.eve3_3928, undefined, t225120, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t225121[] = {K2_94289, ({ const Value t225122 = P15_94292; ({ const Value t225123[] = {Value(a2_94297)}; invoke(t225122, NM(481), SITE(140886), t225123, uint32_t(1)); }); }), ({ const Value t225124 = P15_94292; ({ const Value t225125[] = {Value(1.0)}; invoke(t225124, NM(485), SITE(140887), t225125, uint32_t(1)); }); }), Value((3.0 * num(get(P15_94292, NM(302), SITE(140888))))), listed({Value(255.0), Value(190.0), Value(110.0)}), Value((0.35 * num(({ const Value t225126[] = {K2_94289}; call(G.eve3_3928, undefined, t225126, uint32_t(1)); }))))}; call(G.glow3_3199, undefined, t225121, uint32_t(6)); });
}
}
} }
(void)({ const Value t225127[] = {K2_94289, P15_94292, Value(1.4), s2_94294}; call(G.fire3_4061, undefined, t225127, uint32_t(4)); });
(void)({ const Value t225128[] = {K2_94289, add(get(i_94290, NM(103), SITE(140889)), Value(1.6)), Value((num(get(i_94290, NM(522), SITE(140890))) - 0.5)), Value(3.0), s2_94294, Value(5.0), made(SHAPE(1576), {TX(1324), TX(1388)})}; call(G.crowd3_4038, undefined, t225128, uint32_t(7)); });
(void)({ const Value t225129[] = {K2_94289, P15_94292, listed({listed({Value((-19.0)), Value(9.0), TX(2441)}), listed({Value(18.0), Value(8.0), TX(2479)}), listed({Value(22.0), Value(10.0), TX(2441)})}), s2_94294}; call(G.trees_4041, undefined, t225129, uint32_t(4)); });
(void)({ const Value t225130[] = {K2_94289, add(get(i_94290, NM(103), SITE(140891)), Value(12.0)), get(i_94290, NM(522), SITE(140892)), TX(2440), Value((-1.0)), s2_94294}; call(G.park3_4039, undefined, t225130, uint32_t(6)); });
return undefined;
}
// dogwalk 126607
Value w15802(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94811 = c[0]; Value q2_94812 = c[1]; Value T6_94813 = c[2]; 
(void)({ const Value t226555[] = {K2_94811, get(q2_94812, NM(103), SITE(141641)), get(q2_94812, NM(522), SITE(141642)), get(q2_94812, NM(532), SITE(141643)), Value(46.0), Value(1.1), Value(object()), Value(function(w15803, "", 3, {K2_94811, q2_94812, T6_94813}, 2))}; call(G.goes_4040, undefined, t226555, uint32_t(8)); });
return undefined;
}
// routesign 126635
Value w15808(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94837 = c[0]; Value q2_94838 = c[1]; Value T6_94839 = c[2]; 
Value P15_94840 = ({ const Value t226629[] = {K2_94837, T6_94839}; call(G.at11_4075, undefined, t226629, uint32_t(2)); }); Value f3_94841 = ({ const Value t226630[] = {K2_94837}; call(G.near6_3195, undefined, t226630, uint32_t(1)); }); const Value t226633 = listOf(({ Value t226632 = G.ROUTES_4089; element(t226632, ({ const Value t226631[] = {get(q2_94838, NM(532), SITE(141697)), Value(8.0)}; call(G.mod2_3982, undefined, t226631, uint32_t(2)); })); })); Value near1_94842 = element(t226633, 0.0); Value far1_94843 = element(t226633, 1.0); Value gap3_94844 = element(t226633, 2.0); Value no_94845 = element(t226633, 3.0); Value n3_94846 = ({ Value t226635; t226635 = ({ const Value t226639 = ({ Value t226638 = get(get(get(K2_94837, NM(515), SITE(141698)), NM(104), SITE(141699)), NM(649), SITE(141700)); element(t226638, get(({ const Value t226636 = get(K2_94837, NM(515), SITE(141701)); ({ const Value t226637[] = {get(q2_94838, NM(103), SITE(141702))}; invoke(t226636, NM(81), SITE(141703), t226637, uint32_t(1)); }); }), NM(623), SITE(141704))); }); if (t226639.none()) goto L226634; get(t226639, NM(366), SITE(141705)); }); L226634: t226635; });
double w_94847 = 3.4; Value col_94848 = (truthy(n3_94846) ? listed({Value(18.0), Value(110.0), Value(72.0)}) : listed({Value(28.0), Value(82.0), Value(160.0)})); Value W9_94849 = ({ const Value t226640[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_94841, undefined, t226640, uint32_t(1)); });
(void)({ const Value t226641 = P15_94840; ({ const Value t226642[] = {listed({listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(4.0)})}), listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(4.0)})})}), ({ const Value t226643[] = {listed({Value(180.0), Value(184.0), Value(184.0)})}; call(f3_94841, undefined, t226643, uint32_t(1)); }), Value(Jmax(1.4, (0.1 * num(get(P15_94840, NM(302), SITE(141706))))))}; invoke(t226641, NM(210), SITE(141707), t226642, uint32_t(3)); }); });
(void)({ const Value t226644[] = {K2_94837, P15_94840, Value(((-w_94847) / 2.0)), Value(2.3), Value(w_94847), Value(1.7), col_94848}; call(G.blue_4086, undefined, t226644, uint32_t(7)); });
{ double e_94850 = 0.0;
for (; (e_94850 < 2.0); (e_94850 = (e_94850 + 1.0))) {
{
const Value t226647 = listOf(({ Value t226646 = G.PLACES4_4088; element(t226646, (truthy(e_94850) ? far1_94843 : near1_94842)); })); Value jp_94851 = element(t226647, 0.0); Value en_94852 = element(t226647, 1.0); double y_94853 = (3.32 - (e_94850 * 0.74)); double km_94854 = ({ double t226649 = (3.0 + double(i32((num(({ const Value t226648[] = {get(q2_94838, NM(532), SITE(141708)), Value(8.0)}; call(G.hash_268, undefined, t226648, uint32_t(2)); })) * 40.0)) | i32(0.0))); (t226649 + (e_94850 * num(gap3_94844))); });
(void)({ const Value t226650 = P15_94840; ({ const Value t226651[] = {jp_94851, Value((-1.5)), Value(y_94853), Value(0.42), W9_94849, TX(13)}; invoke(t226650, NM(39), SITE(141709), t226651, uint32_t(6)); }); });
(void)({ const Value t226652 = P15_94840; ({ const Value t226653[] = {en_94852, Value((-0.42)), Value((y_94853 + 0.04)), Value(0.22), W9_94849, TX(13)}; invoke(t226652, NM(39), SITE(141710), t226653, uint32_t(6)); }); });
(void)({ const Value t226654 = P15_94840; ({ const Value t226655[] = {add(Value(km_94854), TX(2)), Value(1.52), Value(y_94853), Value(0.36), W9_94849, TX(9)}; invoke(t226654, NM(39), SITE(141711), t226655, uint32_t(6)); }); });
}
} }
(void)({ const Value t226656 = P15_94840; ({ const Value t226657[] = {listed({listed({listed({Value((-1.2)), Value(2.02)}), listed({Value(1.2), Value(2.02)})})}), ({ const Value t226658[] = {listed({Value(180.0), Value(184.0), Value(184.0)})}; call(f3_94841, undefined, t226658, uint32_t(1)); }), Value(Jmax(1.2, (0.07 * num(get(P15_94840, NM(302), SITE(141712))))))}; invoke(t226656, NM(210), SITE(141713), t226657, uint32_t(3)); }); });
(void)({ const Value t226659 = P15_94840; ({ const Value t226660[] = {listed({listed({Value((-0.36)), Value(2.16)}), listed({Value(0.36), Value(2.16)}), listed({Value(0.3), Value(1.8)}), listed({Value(0.0), Value(1.5)}), listed({Value((-0.3)), Value(1.8)})}), ({ const Value t226661[] = {listed({Value(28.0), Value(82.0), Value(160.0)})}; call(f3_94841, undefined, t226661, uint32_t(1)); })}; invoke(t226659, NM(487), SITE(141714), t226660, uint32_t(2)); }); });
(void)({ const Value t226662 = P15_94840; ({ const Value t226663[] = {Value(toStr(no_94845)), Value(0.0), Value(1.78), Value(0.27), W9_94849}; invoke(t226662, NM(39), SITE(141715), t226663, uint32_t(5)); }); });
return undefined;
}
// ridge6 127894
Value w15937(const Call& c) { Globals& G = *now_; (void)c;     Value sd_95601 = c[0]; Value k_95602 = c[1]; Value X_95603 = c[2]; Value a2_95604 = c[3]; 
return Value((1.2 - Jhypot(num(({ const Value t228766[] = {sd_95601, k_95602, Value((num(X_95603) / num(a2_95604)))}; call(G.noise_269, undefined, t228766, uint32_t(3)); })), 0.3)));
}
// clip 129158
Value w16043(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on14_96069 = c[0]; 
for (Walk t229596(({ Arr* t229597 = array(2); t229597->push(get(self, NM(256), SITE(143450))); spread(t229597, ({ const Value t229601 = ({ Value t229599; t229599 = ({ const Value t229600 = get(self, NM(2810), SITE(143451)); if (t229600.none()) goto L229598; invoke(t229600, NM(1419), SITE(143452), nullptr, uint32_t(0)); }); L229598: t229599; }); truthy(t229601) ? t229601 : Value(array()); })); Value{t229597}; })); t229596.next();) { Value c2_96070 = t229596.now();
if (truthy(on14_96069)) {
(void)({ const Value t229602 = Value(function(w16044, "", 0, {}, 2)); set(c2_96070, NM(121), t229602, SITE(143453)); t229602; });
} else {
(void)eraseName(c2_96070, NM(121));
}
}
return undefined;
}
// function 129407
Value w16067(const Call& c) { (void)c; Value self = c.self;    Value a2_96163 = c[0]; Value b_96164 = c[1]; Value side8_96165 = c[2]; 
Box* out10_96166 = box(Value(array()));
(void)({ const Value t229786 = self; ({ const Value t229787[] = {Value((num(add(a2_96163, b_96164)) / 2.0)), Value(function(w16068, "", 1, {a2_96163, b_96164, side8_96165, Value(reinterpret_cast<uint64_t>(out10_96166), 0)}, 2)), Value(1100.0), Value(4.0)}; invoke(t229786, NM(1937), SITE(143633), t229787, uint32_t(4)); }); });
return out10_96166->v;
}
// function 131223
Value w16151(const Call& c) { (void)c;   const Value T6_96555 = c.fn->held_()[0]; const Value s2_96576 = c.fn->held_()[1];  Value o_96577 = c[0]; 
return ({ const Value t230316 = T6_96555; ({ const Value t230317[] = {s2_96576, o_96577}; invoke(t230316, NM(145), SITE(143913), t230317, uint32_t(2)); }); });
}
// g 131322
Value f16171(Value p_96709, Value q2_96710, Value L5_96666, Value a2_96668, Value m3_96670, Value c0_96679) { Globals& G = *now_; 
return ({ const Value t230573 = L5_96666; ({ const Value t230574[] = {({ const Value t230575[] = {add(m3_96670, element(p_96709, 0.0)), element(p_96709, 1.0), add(c0_96679, Value(1.36))}; call(a2_96668, undefined, t230575, uint32_t(3)); }), ({ const Value t230576[] = {add(m3_96670, element(q2_96710, 0.0)), element(q2_96710, 1.0), add(c0_96679, Value(1.36))}; call(a2_96668, undefined, t230576, uint32_t(3)); }), ({ const Value t230577[] = {add(m3_96670, element(q2_96710, 0.0)), element(q2_96710, 1.0), add(c0_96679, Value(1.58))}; call(a2_96668, undefined, t230577, uint32_t(3)); }), ({ const Value t230578[] = {add(m3_96670, element(p_96709, 0.0)), element(p_96709, 1.0), add(c0_96679, Value(1.58))}; call(a2_96668, undefined, t230578, uint32_t(3)); }), listed({Value(226.0), Value(196.0), Value(140.0)}), Value(G.UNDER3_4297)}; invoke(t230573, NM(767), SITE(144080), t230574, uint32_t(6)); }); });
}
// pick 132947
Value w16262(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_97215 = c[0]; 
return element(l_97215, double(i32(({ Value t231198 = ({ const Value t231197 = self; invoke(t231197, NM(61), SITE(144481), nullptr, uint32_t(0)); }); (num(t231198) * num(lengthOf(l_97215, SITE(144482)))); })) | i32(0.0)));
}
// tractor 133539
Value w16325(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97702 = c[0]; Value d_97703 = c[1]; Value c2_97704 = c[2]; 
(void)({ const Value t232137 = self; ({ const Value t232138[] = {X_97702, d_97703}; invoke(t232137, NM(81), SITE(144924), t232138, uint32_t(2)); }); });
Value D11_97705 = add(d_97703, Value(1.6));
(void)({ const Value t232139 = self; ({ const Value t232140[] = {add(X_97702, Value(1.1)), add(X_97702, Value(2.9)), add(d_97703, Value(0.5)), Value((num(D11_97705) - 0.5)), Value(0.75), Value(1.35), c2_97704}; invoke(t232139, NM(488), SITE(144925), t232140, uint32_t(7)); }); });
(void)({ const Value t232141 = self; ({ const Value t232142[] = {add(X_97702, Value(2.9)), add(X_97702, Value(2.95)), Value(0.8), Value(1.3), add(d_97703, Value(0.5)), get(G.C2_4392, NM(1848), SITE(144926))}; invoke(t232141, NM(568), SITE(144927), t232142, uint32_t(6)); }); });
(void)({ const Value t232143 = self; ({ const Value t232144[] = {add(X_97702, Value(2.3)), add(d_97703, Value(0.8)), Value(1.35), Value(2.1), Value(0.07), get(G.C2_4392, NM(65), SITE(144928))}; invoke(t232143, NM(700), SITE(144929), t232144, uint32_t(6)); }); });
(void)({ const Value t232145 = self; ({ const Value t232146[] = {add(X_97702, Value(0.1)), add(X_97702, Value(1.1)), add(d_97703, Value(0.35)), Value((num(D11_97705) - 0.35)), Value(0.8), Value(1.0), ({ const Value t232147[] = {c2_97704, Value(0.8)}; call(G.dim10_4391, undefined, t232147, uint32_t(2)); })}; invoke(t232145, NM(488), SITE(144930), t232146, uint32_t(7)); }); });
(void)({ const Value t232148 = self; ({ const Value t232149[] = {add(X_97702, Value(0.3)), add(X_97702, Value(0.75)), add(d_97703, Value(0.6)), Value((num(D11_97705) - 0.6)), Value(1.0), Value(1.3), get(G.C2_4392, NM(65), SITE(144931))}; invoke(t232148, NM(488), SITE(144932), t232149, uint32_t(7)); }); });
(void)({ const Value t232150 = self; ({ const Value t232151[] = {add(X_97702, Value(1.1)), Value(1.35), add(d_97703, Value(0.8)), add(X_97702, Value(0.85)), Value(1.65), add(d_97703, Value(0.8)), Value(0.05), get(G.C2_4392, NM(65), SITE(144933))}; invoke(t232150, NM(146), SITE(144934), t232151, uint32_t(8)); }); });
(void)({ const Value t232152 = self; ({ const Value t232153[] = {add(X_97702, Value(0.5)), Value(0.78), Value(0.78), d_97703, get(G.C2_4392, NM(995), SITE(144935))}; invoke(t232152, NM(349), SITE(144936), t232153, uint32_t(5)); }); });
(void)({ const Value t232154 = self; ({ const Value t232155[] = {add(X_97702, Value(0.5)), Value(0.78), Value(0.42), Value((num(d_97703) - 0.03)), listed({Value(188.0), Value(156.0), Value(80.0)})}; invoke(t232154, NM(349), SITE(144937), t232155, uint32_t(5)); }); });
(void)({ const Value t232156 = self; ({ const Value t232157[] = {add(X_97702, Value(2.6)), Value(0.42), Value(0.42), add(d_97703, Value(0.1)), get(G.C2_4392, NM(995), SITE(144938))}; invoke(t232156, NM(349), SITE(144939), t232157, uint32_t(5)); }); });
(void)({ const Value t232158 = self; ({ const Value t232159[] = {add(X_97702, Value(2.6)), Value(0.42), Value(0.22), add(d_97703, Value(0.07)), listed({Value(188.0), Value(156.0), Value(80.0)})}; invoke(t232158, NM(349), SITE(144940), t232159, uint32_t(5)); }); });
(void)({ const Value t232160 = self; ({ const Value t232161[] = {Value((num(X_97702) - 0.05)), add(X_97702, Value(1.05)), Value((num(d_97703) - 0.02)), add(d_97703, Value(0.42)), Value(1.55), Value(1.63), ({ const Value t232162[] = {c2_97704, Value(0.92)}; call(G.dim10_4391, undefined, t232162, uint32_t(2)); })}; invoke(t232160, NM(488), SITE(144941), t232161, uint32_t(7)); }); });
return undefined;
}
// rail 133698
Value w16340(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97819 = c[0]; Value a2_97820 = c[1]; Value b_97821 = c[2]; 
{ double X_97822 = (std::ceil((num(a2_97820) / 4.0)) * 4.0);
for (; less(Value(X_97822), b_97821, 0); (void)(X_97822 = (X_97822 + 4.0))) {
(void)({ const Value t232380 = K2_97819; ({ const Value t232381[] = {Value(X_97822), Value(0.16), Value(0.0), Value(0.8), Value(0.12), ({ const Value t232382[] = {get(G.C2_4392, NM(1848), SITE(145032)), Value(0.8)}; call(G.dim10_4391, undefined, t232382, uint32_t(2)); })}; invoke(t232380, NM(700), SITE(145033), t232381, uint32_t(6)); }); });
} }
(void)({ const Value t232383 = K2_97819; ({ const Value t232384[] = {a2_97820, b_97821, Value(0.46), Value(0.62), Value(0.04), ({ const Value t232385[] = {get(G.C2_4392, NM(1848), SITE(145034)), Value(1.04)}; call(G.dim10_4391, undefined, t232385, uint32_t(2)); })}; invoke(t232383, NM(568), SITE(145035), t232384, uint32_t(6)); }); });
(void)({ const Value t232386 = K2_97819; ({ const Value t232387[] = {a2_97820, b_97821, Value(0.62), Value(0.66), Value(0.06), ({ const Value t232388[] = {get(G.C2_4392, NM(1848), SITE(145036)), Value(0.72)}; call(G.dim10_4391, undefined, t232388, uint32_t(2)); })}; invoke(t232386, NM(568), SITE(145037), t232387, uint32_t(6)); }); });
(void)({ const Value t232389 = K2_97819; ({ const Value t232390[] = {a2_97820, b_97821, Value(0.66), Value(0.82), Value(0.04), ({ const Value t232391[] = {get(G.C2_4392, NM(1848), SITE(145038)), Value(1.12)}; call(G.dim10_4391, undefined, t232391, uint32_t(2)); })}; invoke(t232389, NM(568), SITE(145039), t232390, uint32_t(6)); }); });
return undefined;
}
// grass 135909
Value w16469(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_98451 = c[0]; Value pick7_98452 = c[1]; 
return ({ const Value t234177 = self; ({ const Value t234178[] = {add(TX(1120), kind3_98451), pick7_98452, Value(function(w16470, "", 2, {kind3_98451, self}, 2)), Value(1.7)}; invoke(t234177, NM(1734), SITE(146005), t234178, uint32_t(4)); }); });
}
// kit 136125
Value w16496(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_98635 = c[0]; 
Box* k_98636 = box(null);
{ try {
(void)({ const Value t234561 = get(self, NM(268), SITE(146265)); ({ const Value t234562[] = {s2_98635, Value(function(w16497, "", 1, {Value(reinterpret_cast<uint64_t>(k_98636), 0)}, 2))}; invoke(t234561, NM(1937), SITE(146266), t234562, uint32_t(2)); }); });
}
 catch (Thrown& t234560) { (void)t234560; 
} }
return k_98636->v;
}
// L5 136261
Value w16521(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value w_98723 = c.fn->held_()[0]; const Value h4_98720 = c.fn->held_()[1]; const Value s2_98724 = c.fn->held_()[2]; const Value f3_98721 = c.fn->held_()[3];  Value l_98729 = c[0]; 
double side8_98730 = (less(l_98729, Value(0.0), 0) ? (-1.0) : 1.0); Value Q6_98731 = ({ const Value t234721[] = {w_98723, h4_98720, Value(side8_98730)}; call(G.place32_3747, undefined, t234721, uint32_t(3)); });
return ({ const Value t234722 = Q6_98731; ({ const Value t234723[] = {((side8_98730 < 0.0) ? s2_98724 : Value((num(({ Value t234724 = get(h4_98720, NM(60), SITE(146414)); add(t234724, get(h4_98720, NM(129), SITE(146415))); })) - num(s2_98724)))), Value(Jmax(30.0, num(({ const Value t234725 = self; ({ const Value t234726[] = {Value(side8_98730), f3_98721, l_98729}; invoke(t234725, NM(3442), SITE(146416), t234726, uint32_t(3)); }); }))))}; invoke(t234722, NM(491), SITE(146417), t234723, uint32_t(2)); }); });
}
// q2 136352
Value w16540(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value col_98831 = c.fn->held_()[0];  Value p_98837 = c[0]; Value k_98838 = c[1]; 
return ({ const Value t234860 = get(self, NM(211), SITE(146532)); ({ const Value t234861[] = {element(p_98837, 0.0), element(p_98837, 1.0), element(p_98837, 2.0), Value(0.0), Value(0.0), Value((num(element(col_98831, 0.0)) / 255.0)), Value((num(element(col_98831, 1.0)) / 255.0)), Value((num(element(col_98831, 2.0)) / 255.0)), k_98838}; invoke(t234860, NM(2), SITE(146533), t234861, uint32_t(9)); }); });
}
// lake 136926
Value w16706(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_99661 = c[0]; Value l_99662 = c[1]; Value o_99663 = c[2]; Value z0_99664 = c[3]; Value z1_99665 = c[4]; Value U2_99666 = c[5]; 
const Value t236005 = k_99661; needObject(t236005); Value band7_99667 = get(t236005, NM(417), SITE(147136)); Value fine2_99668 = get(t236005, NM(285), SITE(147137));
(void)({ const Value t236006[] = {l_99662, ({ const Value t236007[] = {z0_99664}; call(o_99663, undefined, t236007, uint32_t(1)); }), Value(0.02), ({ const Value t236008[] = {z0_99664}; call(o_99663, undefined, t236008, uint32_t(1)); }), Value((-2.7)), listed({Value(96.0), Value(94.0), Value(90.0)}), add(U2_99666, Value(3.0))}; call(band7_99667, undefined, t236006, uint32_t(7)); });
Value n3_99669 = (truthy(fine2_99668) ? listed({Value(62.0), Value(90.0), Value(130.0), Value(190.0), Value(270.0), Value(370.0), Value(498.0)}) : listed({Value(62.0), Value(190.0), Value(370.0), Value(498.0)}));
{ double i_99670 = 0.0;
for (; ({ double t236010 = (i_99670 + 1.0); less(Value(t236010), lengthOf(n3_99669, SITE(147138)), 0); }); (i_99670 = (i_99670 + 1.0))) {
(void)({ const Value t236011[] = {l_99662, ({ const Value t236012[] = {element(n3_99669, i_99670)}; call(o_99663, undefined, t236012, uint32_t(1)); }), Value((-2.6)), ({ const Value t236013[] = {element(n3_99669, (i_99670 + 1.0))}; call(o_99663, undefined, t236013, uint32_t(1)); }), Value((-2.6)), listed({Value(22.0), Value(50.0), Value(64.0)}), add(U2_99666, Value(1.0))}; call(band7_99667, undefined, t236011, uint32_t(7)); });
} }
(void)({ const Value t236014[] = {l_99662, ({ const Value t236015[] = {z1_99665}; call(o_99663, undefined, t236015, uint32_t(1)); }), Value((-2.7)), ({ const Value t236016[] = {z1_99665}; call(o_99663, undefined, t236016, uint32_t(1)); }), Value((-0.2)), listed({Value(120.0), Value(116.0), Value(108.0)}), add(U2_99666, Value(3.0))}; call(band7_99667, undefined, t236014, uint32_t(7)); });
return undefined;
}
// function 137095
Value w16734(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value Q6_99802 = c.fn->held_()[0]; const Value D11_99796 = c.fn->held_()[1]; const Value side8_99801 = c.fn->held_()[2];  Value what_99803 = c[0]; Value e_99804 = c[1]; 
if (truthy(({ const Value t236250 = ({ const bool t236249 = !equal(what_99803, TX(2298)); t236249 ? Value(t236249) : get(e_99804, NM(1009), SITE(147395)); }); truthy(t236250) ? t236250 : Value(less(get(e_99804, NM(522), SITE(147396)), Value(38.0), 0)); }))) {
return undefined;
}
Value s2_99805 = ({ const Value t236251 = Q6_99802; ({ const Value t236252[] = {get(e_99804, NM(481), SITE(147397))}; invoke(t236251, NM(103), SITE(147398), t236252, uint32_t(1)); }); }); double k_99806 = std::floor((num(s2_99805) / G.CHUNK_4486));
Value d_99807 = ({ const Value t236253 = D11_99796; ({ const Value t236254[] = {get(e_99804, NM(221), SITE(147399))}; invoke(t236253, NM(75), SITE(147400), t236254, uint32_t(1)); }); });
if (!truthy(d_99807)) {
(void)({ const Value t236255 = D11_99796; ({ const Value t236256[] = {get(e_99804, NM(221), SITE(147401)), (d_99807 = made(SHAPE(2294), {get(e_99804, NM(221), SITE(147402)), get(e_99804, NM(4), SITE(147403)), get(e_99804, NM(319), SITE(147404)), get(e_99804, NM(320), SITE(147405)), get(e_99804, NM(522), SITE(147406)), get(e_99804, NM(193), SITE(147407)), element(({ const Value t236257 = get(e_99804, NM(221), SITE(147408)); ({ const Value t236258[] = {TX(254)}; invoke(t236257, NM(20), SITE(147409), t236258, uint32_t(1)); }); }), 0.0)}))}; invoke(t236255, NM(76), SITE(147410), t236256, uint32_t(2)); }); });
}
(void)({ Value t236261 = d_99807; ({ const double t236260 = ({ Value t236259 = get(d_99807, NM(522), SITE(147411)); Jmin(num(t236259), num(get(e_99804, NM(522), SITE(147412)))); }); set(t236261, NM(522), Value(t236260), SITE(147413)); t236260; }); });
Value l_99808 = ({ const Value t236262 = get(self, NM(425), SITE(147414)); ({ const Value t236263[] = {Value(k_99806)}; invoke(t236262, NM(75), SITE(147415), t236263, uint32_t(1)); }); });
if (!truthy(l_99808)) {
(void)({ const Value t236264 = get(self, NM(425), SITE(147416)); ({ const Value t236265[] = {Value(k_99806), (l_99808 = Value(array()))}; invoke(t236264, NM(76), SITE(147417), t236265, uint32_t(2)); }); });
}
(void)({ const Value t236266 = l_99808; ({ const Value t236267[] = {made(SHAPE(2295), {d_99807, s2_99805, get(e_99804, NM(522), SITE(147418)), get(e_99804, NM(140), SITE(147419)), side8_99801, get(e_99804, NM(1201), SITE(147420))})}; invoke(t236266, NM(2), SITE(147421), t236267, uint32_t(1)); }); });
return undefined;
}
// function 140111
Value w16895(const Call& c) { (void)c;   const Value m3_100437 = c.fn->held_()[0]; const Value a2_100438 = c.fn->held_()[1]; const Value b_100439 = c.fn->held_()[2];  Value q2_100443 = c[0]; 
return Value((less(({ Value t237493 = get(m3_100437, NM(103), SITE(148334)); add(t237493, element(q2_100443, 0.0)); }), a2_100438, 3) && less(({ Value t237494 = get(m3_100437, NM(103), SITE(148335)); add(t237494, element(q2_100443, 0.0)); }), b_100439, 0)));
}
// function 140857
Value w16917(const Call& c) { (void)c;   const double mid6_100500 = num(c.fn->held_()[0]);  Value K2_100503 = c[0]; 
return f3833(K2_100503, mid6_100500, 1700.0);
}
// marks 141464
Value w16979(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S03_100781 = c[0]; Value len3_100782 = c[1]; Value fine2_100783 = c[2]; 
Value w_100784 = get(self, NM(4), SITE(148896)); Value M7_100785 = ({ Value t238213; t238213 = ({ const Value t238214 = get(self, NM(548), SITE(148897)); if (t238214.none()) goto L238212; ({ const Value t238215[] = {S03_100781, add(S03_100781, len3_100782)}; invoke(t238214, NM(450), SITE(148898), t238215, uint32_t(2)); }); }); L238212: t238213; }); Value more8_100786 = (truthy(M7_100785) ? ({ const Value t238218 = ({ const Value t238216 = w_100784; ({ const Value t238217[] = {Value((num(S03_100781) - 5.0)), add(add(S03_100781, len3_100782), Value(5.0)), TX(61)}; invoke(t238216, NM(100), SITE(148899), t238217, uint32_t(3)); }); }); ({ const Value t238219[] = {Value(function(w16980, "", 1, {}, 2))}; invoke(t238218, NM(206), SITE(148900), t238219, uint32_t(1)); }); }) : f4370(w_100784, S03_100781, add(S03_100781, len3_100782)));
(void)({ const Value t238220 = more8_100786; ({ Arr* t238221 = array(1); spread(t238221, ({ Value t238222 = get(self, NM(104), SITE(148901)); f4092(w_100784, t238222, S03_100781, add(S03_100781, len3_100782), fine2_100783); })); const Value t238221r = invoke(t238220, NM(2), SITE(148902), t238221->a, uint32_t(t238221->n)); keep(t238221); t238221r; }); });
if (truthy(({ const Value t238224 = ({ const Value t238223 = fine2_100783; !truthy(t238223) ? t238223 : Value(!truthy(M7_100785)); }); !truthy(t238224) ? t238224 : Value(!truthy(get(w_100784, NM(457), SITE(148903)))); }))) {
for (Walk t238225(({ const Value t238226 = get(self, NM(104), SITE(148904)); ({ const Value t238227[] = {Value((num(S03_100781) - 30.0)), add(add(S03_100781, len3_100782), Value(30.0))}; invoke(t238226, NM(1480), SITE(148905), t238227, uint32_t(2)); }); })); t238225.next();) { Value q2_100788 = t238225.now();
for (Walk t238228(listed({Value(0.0), Value(3.0), Value(6.0), Value(10.0), Value(15.0), Value(20.0), Value(26.0)})); t238228.next();) { Value e_100789 = t238228.now();
(void)({ const Value t238229 = more8_100786; ({ const Value t238230[] = {add(get(q2_100788, NM(60), SITE(148906)), e_100789), Value((num(get(q2_100788, NM(129), SITE(148907))) - num(e_100789)))}; invoke(t238229, NM(2), SITE(148908), t238230, uint32_t(2)); }); });
}
}
}
return more8_100786;
}
// function 141892
Value w17043(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value col_101173 = c.fn->held_()[0]; const Value side8_101171 = c.fn->held_()[1]; const Value at19_101132 = c.fn->held_()[2]; const Value oy_101110 = c.fn->held_()[3];  Value p_101206 = c[0]; Value i_101207 = c[1]; 
Value l_101208 = element(col_101173, i_101207); Value q2_101209 = element(l_101208, (num(lengthOf(l_101208, SITE(149910))) - 1.0)); Value e_101210 = (less(side8_101171, Value(0.0), 0) ? get(p_101206, NM(768), SITE(149911)) : get(p_101206, NM(774), SITE(149912))); double o02_101211 = std::fabs(num(({ const Value t239388[] = {p_101206, Value((num(side8_101171) * num(add(e_101210, get(q2_101209, NM(473), SITE(149913))))))}; call(G.bow2_4175, undefined, t239388, uint32_t(2)); }))); Value u0_101212 = ({ const Value t239389[] = {Value((num(add(e_101210, get(q2_101209, NM(473), SITE(149914)))) - o02_101211)), Value(60.0), Value(700.0)}; call(G.ease_267, undefined, t239389, uint32_t(3)); }); Value low9_101213 = ((less(u0_101212, Value(0.02), 1) && equal(get(q2_101209, NM(729), SITE(149921)), null)) ? ({ const Value t239390 = self; ({ const Value t239391[] = {p_101206, side8_101171, Value(o02_101211), (truthy(get(self, NM(548), SITE(149919))) ? Value((num(get(p_101206, NM(552), SITE(149915))) - 30.0)) : ({ const Value t239392 = self; ({ const Value t239393[] = {get(p_101206, NM(103), SITE(149916)), add(e_101210, get(q2_101209, NM(473), SITE(149917)))}; invoke(t239392, NM(3487), SITE(149918), t239393, uint32_t(2)); }); }))}; invoke(t239390, NM(3508), SITE(149920), t239391, uint32_t(4)); }); }) : Value(0.0)); Value deep4_101214 = ((!equal(get(q2_101209, NM(729), SITE(149925)), null) || !less(u0_101212, Value(0.02), 1)) ? get(q2_101209, NM(140), SITE(149922)) : ({ const Value t239394[] = {get(q2_101209, NM(140), SITE(149923)), Value(Jmin(num(get(q2_101209, NM(140), SITE(149924))), num(low9_101213))), u0_101212}; call(G.mix3_265, undefined, t239394, uint32_t(3)); }));
if (truthy(({ const Value t239397 = ({ const Value t239396 = ({ const Value t239395 = get(self, NM(548), SITE(149926)); !truthy(t239395) ? t239395 : Value(!truthy(get(p_101206, NM(1797), SITE(149927)))); }); !truthy(t239396) ? t239396 : Value(less(u0_101212, Value(0.02), 1)); }); !truthy(t239397) ? t239397 : Value(less(deep4_101214, Value((num(get(q2_101209, NM(140), SITE(149928))) - 4.0)), 0)); }))) {
{ double j_101215 = 1.0;
for (; ({ double t239399 = j_101215; less(Value(t239399), lengthOf(l_101208, SITE(149929)), 0); }); (j_101215 = (j_101215 + 1.0))) {
{
Value g_101216 = element(l_101208, j_101215); double r4_101217 = std::fabs(num(({ const Value t239400[] = {p_101206, Value((num(side8_101171) * num(add(e_101210, get(g_101216, NM(473), SITE(149930))))))}; call(G.bow2_4175, undefined, t239400, uint32_t(2)); }))); Value u_101218 = ({ const Value t239401[] = {Value(r4_101217), Value(Jmax((0.4 * o02_101211), Jmin(460.0, (0.85 * o02_101211)))), Value((0.98 * o02_101211))}; call(G.ease_267, undefined, t239401, uint32_t(3)); });
if (less(u_101218, Value(0.0), 1)) {
{
(void)({ const Value t239403 = ({ const Value t239402[] = {get(g_101216, NM(140), SITE(149931)), Value(Jmin(num(get(g_101216, NM(140), SITE(149932))), num(deep4_101214))), u_101218}; call(G.mix3_265, undefined, t239402, uint32_t(3)); }); set(g_101216, NM(140), t239403, SITE(149933)); t239403; });
(void)({ const Value t239405 = ({ double t239404 = (num(side8_101171) * num(add(e_101210, get(g_101216, NM(473), SITE(149934))))); f17036(p_101206, Value(t239404), get(g_101216, NM(140), SITE(149935)), oy_101110); }); set(g_101216, NM(124), t239405, SITE(149936)); t239405; });
}
}
}
} }
}
(void)({ const Value t239406 = l_101208; ({ const Value t239407[] = {({ Obj* t239408 = object(6); copyInto(t239408, q2_101209); t239408->put(NM(124), f17036(p_101206, Value((num(side8_101171) * num(add(e_101210, get(q2_101209, NM(473), SITE(149937)))))), deep4_101214, oy_101110)); t239408->put(NM(140), deep4_101214); t239408->put(NM(473), add(get(q2_101209, NM(473), SITE(149938)), Value(1.0))); t239408->put(NM(334), Value(0.0)); t239408->put(NM(775), Value((less(u0_101212, Value(0.02), 1) && equal(get(q2_101209, NM(729), SITE(149939)), null)))); Value{t239408}; })}; invoke(t239406, NM(2), SITE(149940), t239407, uint32_t(1)); }); });
for (Walk t239409(listed({Value(4900.0), Value(7200.0)})); t239409.next();) { Value d_101219 = t239409.now();
{
double u_101220 = (1.0 - num(({ const Value t239410[] = {Value(((std::fabs(num(({ const Value t239411[] = {p_101206, Value((num(side8_101171) * num(add(e_101210, d_101219))))}; call(G.bow2_4175, undefined, t239411, uint32_t(2)); }))) - o02_101211) / 900.0))}; call(G.clamp4_264, undefined, t239410, uint32_t(1)); }))); Value h4_101221 = (!equal(get(q2_101209, NM(729), SITE(149949)), null) ? get(q2_101209, NM(140), SITE(149941)) : (less(u0_101212, Value(0.02), 1) ? Value(Jmin(num(deep4_101214), num(({ const Value t239412[] = {Value(({ double t239413 = (num(get(p_101206, NM(552), SITE(149942))) - 30.0); Jmin(t239413, num(get(q2_101209, NM(140), SITE(149943)))); })), get(q2_101209, NM(140), SITE(149944)), Value(u_101220)}; call(G.mix3_265, undefined, t239412, uint32_t(3)); })))) : ({ const Value t239414 = self; ({ const Value t239415[] = {p_101206, side8_101171, add(e_101210, d_101219), Value(Jmin(num(deep4_101214), num(({ const Value t239416[] = {Value(({ double t239417 = (num(get(p_101206, NM(552), SITE(149945))) - 30.0); Jmin(t239417, num(get(q2_101209, NM(140), SITE(149946)))); })), get(q2_101209, NM(140), SITE(149947)), Value(u_101220)}; call(G.mix3_265, undefined, t239416, uint32_t(3)); }))))}; invoke(t239414, NM(3118), SITE(149948), t239415, uint32_t(4)); }); }))); double o_101222 = (num(side8_101171) * num(add(e_101210, d_101219)));
(void)({ const Value t239418 = l_101208; ({ const Value t239419[] = {({ Obj* t239420 = object(6); copyInto(t239420, q2_101209); t239420->put(NM(124), (less(u0_101212, Value(0.02), 1) ? listed({({ Value t239421 = get(p_101206, NM(7), SITE(149950)); add(t239421, Value((num(get(p_101206, NM(186), SITE(149951))) * o_101222))); }), Value((num(h4_101221) - num(oy_101110))), ({ Value t239422 = get(p_101206, NM(522), SITE(149952)); add(t239422, Value((num(get(p_101206, NM(126), SITE(149953))) * o_101222))); })}) : f17036(p_101206, Value(o_101222), h4_101221, oy_101110))); t239420->put(NM(140), h4_101221); t239420->put(NM(473), d_101219); t239420->put(NM(775), Value((less(u0_101212, Value(0.02), 1) && equal(get(q2_101209, NM(729), SITE(149954)), null)))); t239420->put(NM(334), Value(({ Value t239423 = get(q2_101209, NM(334), SITE(149955)); (num(t239423) * (((u_101220 > 0.0) && less(u0_101212, Value(0.1), 0)) ? 1.0 : 0.0)); }))); Value{t239420}; })}; invoke(t239418, NM(2), SITE(149956), t239419, uint32_t(1)); }); });
}
}
return undefined;
}
// flat 141931
Value w17050(const Call& c) { Globals& G = *now_; (void)c;   const Value side8_101171 = c.fn->held_()[0];  Value e_101242 = c[0]; 
return listed({({ const Value t239439[] = {get(e_101242, NM(103), SITE(149970))}; call(G.toFro3_4732, undefined, t239439, uint32_t(1)); }), Value((num(side8_101171) * num(({ const Value t239440 = get(e_101242, NM(563), SITE(149971)); !t239440.none() ? t239440 : get(e_101242, NM(522), SITE(149972)); }))))});
}
// keep4 141939
Value f17052(Value p_101249, Value l_101250, Value K2_101244, Value fine2_101103, Value D11_101102, Value side8_101171) { 
return ({ const Value t239442 = K2_101244; ({ const Value t239443[] = {f17051(get(p_101249, NM(103), SITE(149974)), fine2_101103, D11_101102, side8_101171), ({ const Value t239444 = l_101250; ({ const Value t239445[] = {Value(function(w17053, "", 1, {}, 2))}; invoke(t239444, NM(16), SITE(149975), t239445, uint32_t(1)); }); })}; invoke(t239442, NM(76), SITE(149976), t239443, uint32_t(2)); }); });
}
// function 141963
Value w17057(const Call& c) { (void)c;   const Value J4_101174 = c.fn->held_()[0];  Value q2_101264 = c[0]; Value j_101265 = c[1]; 
return ({ const bool t239454 = less(j_101265, J4_101174, 3); !t239454 ? Value(t239454) : get(get(q2_101264, NM(1204), SITE(149982)), NM(514), SITE(149983)); });
}
// G23 142012
Value f17062(Value q2_101310, Value up6_101299, Value LG_101129, Box* i_101282, Value lp_101300, Value at19_101132, double o_101301, Value oy_101110) { 
Value p_101311 = (equal(q2_101310, up6_101299) ? (truthy(get(element(LG_101129, i_101282->v), NM(1797), SITE(149993))) ? element(LG_101129, i_101282->v) : element(LG_101129, add(i_101282->v, Value(1.0)))) : lp_101300);
return f17036(p_101311, Value(o_101301), Value((num(get(p_101311, NM(552), SITE(149994))) - 0.6)), oy_101110);
}
// function 142148
Value w17096(const Call& c) { (void)c;     Value i_101405 = c[0]; 
return Value(equal(get(i_101405, NM(83), SITE(150061)), TX(616)));
}
// function 142413
Value w17138(const Call& c) { (void)c;   const Value X_101638 = c.fn->held_()[0];  Value q2_101643 = c[0]; 
return Value((less(X_101638, get(q2_101643, NM(103), SITE(150462)), 1) && less(X_101638, get(q2_101643, NM(101), SITE(150463)), 0)));
}
// function 142707
Value w17196(const Call& c) { (void)c;   const Value X_102021 = c.fn->held_()[0]; const Value r4_102022 = c.fn->held_()[1];  Value q2_102024 = c[0]; 
return Value((less(X_102021, Value((num(get(q2_102024, NM(103), SITE(151125))) - num(r4_102022))), 1) && less(X_102021, add(get(q2_102024, NM(101), SITE(151126)), r4_102022), 0)));
}
// clears 142799
Value w17205(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_102084 = c[0]; Value street9_102085 = c[1]; 
return Value((truthy(street9_102085) ? 2.6 : (truthy(({ const Value t240793 = get(self, NM(271), SITE(151147)); ({ const Value t240794[] = {get(i_102084, NM(481), SITE(151148)), get(i_102084, NM(271), SITE(151149))}; invoke(t240793, NM(740), SITE(151150), t240794, uint32_t(2)); }); })) ? 4.0 : (G.ROOM2_1509 + 0.6))));
}
// function 142872
Value w17220(const Call& c) { (void)c;   const Value i_102109 = c.fn->held_()[0];  Value K2_102153 = c[0]; 
return (truthy(get(i_102109, NM(753), SITE(151833))) ? ({ const Value t241297 = K2_102153; ({ const Value t241298[] = {get(i_102109, NM(532), SITE(151829))}; invoke(t241297, NM(1490), SITE(151830), t241298, uint32_t(1)); }); }) : ({ const Value t241299 = K2_102153; ({ const Value t241300[] = {get(i_102109, NM(532), SITE(151831)), Value(function(w17221, "", 0, {}, 2))}; invoke(t241299, NM(626), SITE(151832), t241300, uint32_t(2)); }); }));
}
// greats 143424
Value w17287(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_102663 = c[0]; 
Value w2_102664 = get(get(self, NM(268), SITE(152509)), NM(4), SITE(152510)); Value out10_102665 = Value(array());
for (Walk t241977(({ const Value t241978 = w2_102664; ({ const Value t241979[] = {Value((num(s2_102663) - 2600.0)), add(s2_102663, Value(26000.0)), TX(587)}; invoke(t241978, NM(100), SITE(152511), t241979, uint32_t(3)); }); })); t241977.next();) { Value i_102666 = t241977.now();
{
if ((({ Value t241980 = get(i_102666, NM(103), SITE(152512)); less(t241980, Value((num(s2_102663) - 100.0)), 0); }) && !truthy(({ const Value t241981 = G.BROAD_4720; ({ const Value t241982[] = {get(i_102666, NM(603), SITE(152513))}; invoke(t241981, NM(84), SITE(152514), t241982, uint32_t(1)); }); })))) {
continue;
}
if ((equal(get(i_102666, NM(603), SITE(152515)), TX(599)) || equal(get(i_102666, NM(603), SITE(152516)), TX(1986)))) {
continue;
}
Value g_102667 = ({ const Value t241983 = self; ({ const Value t241984[] = {i_102666}; invoke(t241983, NM(1145), SITE(152517), t241984, uint32_t(1)); }); });
if (truthy(({ const Value t241992 = ({ const bool t241990 = ({ Value t241987 = get(g_102667, NM(522), SITE(152518)); less(t241987, Value((truthy(({ const Value t241985 = G.ALONG_4722; ({ const Value t241986[] = {get(g_102667, NM(603), SITE(152519))}; invoke(t241985, NM(84), SITE(152520), t241986, uint32_t(1)); }); })) ? 700.0 : 420.0)), 2); }); t241990 ? Value(t241990) : ({ const Value t241989 = get(self, NM(342), SITE(152521)); !truthy(t241989) ? t241989 : ({ const Value t241988[] = {g_102667}; call(G.isTrain_1278, undefined, t241988, uint32_t(1)); }); }); }); truthy(t241992) ? t241992 : Value(({ double t241991 = (num(get(g_102667, NM(103), SITE(152522))) - num(s2_102663)); (t241991 > ((num(get(g_102667, NM(522), SITE(152523))) * 3.0) + 1500.0)); })); }))) {
continue;
}
Value q2_102668 = ({ const Value t241993 = get(self, NM(696), SITE(152524)); ({ const Value t241994[] = {get(g_102667, NM(103), SITE(152525))}; invoke(t241993, NM(75), SITE(152526), t241994, uint32_t(1)); }); });
if ((less(get(g_102667, NM(103), SITE(152527)), s2_102663, 0) && !truthy((truthy(({ const Value t242008 = ({ Value t242006; t242006 = ({ const Value t242007 = q2_102668; if (t242007.none()) goto L242005; get(t242007, NM(212), SITE(152536)); }); L242005: t242006; }); !truthy(t242008) ? t242008 : get(q2_102668, NM(778), SITE(152537)); })) ? Value(({ Value t241996 = ({ Value t241995 = get(g_102667, NM(103), SITE(152528)); add(t241995, get(get(q2_102668, NM(778), SITE(152529)), NM(322), SITE(152530))); }); less(t241996, Value((num(s2_102663) - 50.0)), 1); })) : ({ const Value t242004 = ({ const bool t241999 = !truthy(q2_102668); !t241999 ? Value(t241999) : ({ const Value t241997 = G.BROAD_4720; ({ const Value t241998[] = {get(g_102667, NM(603), SITE(152531))}; invoke(t241997, NM(84), SITE(152532), t241998, uint32_t(1)); }); }); }); !truthy(t242004) ? t242004 : Value(!truthy(({ Value t242001; t242001 = ({ const Value t242002 = get(self, NM(3036), SITE(152533)); if (t242002.none()) goto L242000; ({ const Value t242003[] = {get(g_102667, NM(103), SITE(152534))}; invoke(t242002, NM(84), SITE(152535), t242003, uint32_t(1)); }); }); L242000: t242001; }))); }))))) {
continue;
}
if (!truthy(q2_102668)) {
(void)({ const Value t242009 = get(self, NM(696), SITE(152538)); ({ const Value t242010[] = {get(g_102667, NM(103), SITE(152539)), (q2_102668 = made(SHAPE(2351), {g_102667, get(g_102667, NM(103), SITE(152540)), get(g_102667, NM(522), SITE(152541))}))}; invoke(t242009, NM(76), SITE(152542), t242010, uint32_t(2)); }); });
}
(void)({ const Value t242011 = out10_102665; ({ const Value t242012[] = {q2_102668}; invoke(t242011, NM(2), SITE(152543), t242012, uint32_t(1)); }); });
}
}
for (Walk t242013(f4960(self, w2_102664, s2_102663)); t242013.next();) { Value g_102669 = t242013.now();
{
Value q2_102670 = ({ const Value t242014 = get(self, NM(696), SITE(152544)); ({ const Value t242015[] = {get(g_102669, NM(221), SITE(152545))}; invoke(t242014, NM(75), SITE(152546), t242015, uint32_t(1)); }); });
if (!truthy(q2_102670)) {
{
if (truthy(({ Value t242017; t242017 = ({ const Value t242018 = get(self, NM(3036), SITE(152547)); if (t242018.none()) goto L242016; ({ const Value t242019[] = {get(g_102669, NM(221), SITE(152548))}; invoke(t242018, NM(84), SITE(152549), t242019, uint32_t(1)); }); }); L242016: t242017; }))) {
continue;
}
(void)({ const Value t242020 = get(self, NM(696), SITE(152550)); ({ const Value t242021[] = {get(g_102669, NM(221), SITE(152551)), (q2_102670 = made(SHAPE(2352), {g_102669, get(g_102669, NM(103), SITE(152552)), get(g_102669, NM(522), SITE(152553)), Value((num(element(get(g_102669, NM(111), SITE(152554)), 0.0)) / 2.0))}))}; invoke(t242020, NM(76), SITE(152555), t242021, uint32_t(2)); }); });
}
}
(void)({ const Value t242022 = out10_102665; ({ const Value t242023[] = {q2_102670}; invoke(t242022, NM(2), SITE(152556), t242023, uint32_t(1)); }); });
}
}
for (Walk t242024(get(self, NM(696), SITE(152557))); t242024.next();) { const Value t242025 = listOf(t242024.now()); Value k_102671 = element(t242025, 0.0); Value q2_102672 = element(t242025, 1.0);
if (({ Value t242029 = ({ Value t242028 = get(q2_102672, NM(481), SITE(152558)); add(t242028, ({ const Value t242027 = get(q2_102672, NM(62), SITE(152559)); truthy(t242027) ? t242027 : (truthy(({ const Value t242026 = get(q2_102672, NM(212), SITE(152562)); !truthy(t242026) ? t242026 : get(q2_102672, NM(778), SITE(152563)); })) ? get(get(q2_102672, NM(778), SITE(152560)), NM(322), SITE(152561)) : Value(0.0)); })); }); less(t242029, Value((num(s2_102663) - 50.0)), 0); })) {
{
(void)({ Value t242031; t242031 = ({ const Value t242032 = get(q2_102672, NM(778), SITE(152564)); if (t242032.none()) goto L242030; invoke(t242032, NM(710), SITE(152565), nullptr, uint32_t(0)); }); L242030: t242031; });
(void)({ const Value t242033 = get(self, NM(537), SITE(152566)); ({ const Value t242034[] = {get(q2_102672, NM(688), SITE(152567))}; invoke(t242033, NM(710), SITE(152568), t242034, uint32_t(1)); }); });
(void)({ const Value t242035 = get(self, NM(537), SITE(152569)); ({ const Value t242036[] = {get(q2_102672, NM(302), SITE(152570))}; invoke(t242035, NM(710), SITE(152571), t242036, uint32_t(1)); }); });
(void)({ const bool t242037 = true; set(q2_102672, NM(1144), Value(t242037), SITE(152572)); t242037; });
(void)({ const Value t242038 = get(self, NM(696), SITE(152573)); ({ const Value t242039[] = {k_102671}; invoke(t242038, NM(115), SITE(152574), t242039, uint32_t(1)); }); });
(void)({ const Value t242042 = ({ const Value t242041 = self; Value t242040 = get(t242041, NM(3036), SITE(152575)); if (!truthy(t242040)) { t242040 = construct(global(NM(306), SITE(152577)), nullptr, uint32_t(0)); set(t242041, NM(3036), t242040, SITE(152576)); } t242040; }); ({ const Value t242043[] = {k_102671}; invoke(t242042, NM(307), SITE(152578), t242043, uint32_t(1)); }); });
}
}
}
for (Walk t242044(out10_102665); t242044.next();) { Value q2_102673 = t242044.now();
if (truthy(({ const bool t242045 = !truthy(get(q2_102673, NM(862), SITE(152579))); t242045 ? Value(t242045) : get(q2_102673, NM(584), SITE(152580)); }))) {
{
(void)({ const bool t242046 = true; set(q2_102673, NM(862), Value(t242046), SITE(152581)); t242046; });
(void)({ const bool t242047 = false; set(q2_102673, NM(584), Value(t242047), SITE(152582)); t242047; });
{ try {
Value g_102674 = get(q2_102673, NM(779), SITE(152583)); Value H7_102675 = ({ const Value t242051 = get(g_102674, NM(552), SITE(152584)); !t242051.none() ? t242051 : ({ const Value t242049 = get(self, NM(3404), SITE(152585)); ({ const Value t242050[] = {get(g_102674, NM(103), SITE(152586)), get(g_102674, NM(522), SITE(152587))}; invoke(t242049, NM(81), SITE(152588), t242050, uint32_t(2)); }); }); }); Value was_102676 = get(q2_102673, NM(778), SITE(152589));
if (truthy(get(g_102674, NM(57), SITE(152590)))) {
{
(void)({ const Value t242052 = H7_102675; set(q2_102673, NM(552), t242052, SITE(152591)); t242052; });
(void)({ const Value t242055 = ({ const Value t242053 = get(self, NM(268), SITE(152592)); ({ const Value t242054[] = {made(SHAPE(2353), {get(g_102674, NM(103), SITE(152593)), get(g_102674, NM(522), SITE(152594)), H7_102675, Value(2.0), Value(1536.0), Value(1024.0), get(g_102674, NM(111), SITE(152595)), get(self, NM(559), SITE(152596))}), get(g_102674, NM(193), SITE(152597))}; invoke(t242053, NM(193), SITE(152598), t242054, uint32_t(2)); }); }); set(q2_102673, NM(778), t242055, SITE(152599)); t242055; });
if (truthy(get(q2_102673, NM(778), SITE(152600)))) {
{
(void)({ Value t242057 = get(q2_102673, NM(778), SITE(152603)); ({ const Value t242056 = get(get(self, NM(268), SITE(152601)), NM(66), SITE(152602)); set(t242057, NM(66), t242056, SITE(152604)); t242056; }); });
(void)({ const bool t242059 = ({ double t242058 = (num(element(get(g_102674, NM(111), SITE(152605)), 0.0)) / 2.0); (t242058 > (num(get(g_102674, NM(522), SITE(152606))) * 0.15)); }); set(q2_102673, NM(212), Value(t242059), SITE(152607)); t242059; });
(void)({ const Value t242060 = get(self, NM(537), SITE(152608)); ({ const Value t242061[] = {get(q2_102673, NM(302), SITE(152609))}; invoke(t242060, NM(710), SITE(152610), t242061, uint32_t(1)); }); });
(void)({ const Value t242062 = null; set(q2_102673, NM(302), t242062, SITE(152611)); t242062; });
}
}
(void)({ Value t242064; t242064 = ({ const Value t242065 = was_102676; if (t242065.none()) goto L242063; invoke(t242065, NM(710), SITE(152612), nullptr, uint32_t(0)); }); L242063: t242064; });
return Value(1.0);
}
}
(void)({ const Value t242070 = (!equal(({ const Value t242068 = self; ({ const Value t242069[] = {get(g_102674, NM(103), SITE(152616)), get(g_102674, NM(522), SITE(152617)), H7_102675}; invoke(t242068, NM(777), SITE(152618), t242069, uint32_t(3)); }); }), null) ? H7_102675 : ({ const Value t242066 = self; ({ const Value t242067[] = {get(g_102674, NM(103), SITE(152613)), Value((30.0 - num(get(g_102674, NM(522), SITE(152614)))))}; invoke(t242066, NM(3532), SITE(152615), t242067, uint32_t(2)); }); })); set(q2_102673, NM(552), t242070, SITE(152619)); t242070; });
(void)({ const Value t242083 = ({ const Value t242071 = get(self, NM(268), SITE(152620)); ({ const Value t242072[] = {made(SHAPE(2354), {get(g_102674, NM(103), SITE(152621)), get(g_102674, NM(522), SITE(152622)), H7_102675, Value(Jmax(0.35, (((17.0 * 30.0) / num(get(g_102674, NM(522), SITE(152623)))) * 1.5))), Value(({ double t242073 = G.SHARP4_4698; (t242073 / num(get(g_102674, NM(522), SITE(152624)))); })), Value(3.0), Value((truthy(({ const Value t242074 = G.BROAD_4720; ({ const Value t242075[] = {get(g_102674, NM(603), SITE(152625))}; invoke(t242074, NM(84), SITE(152626), t242075, uint32_t(1)); }); })) ? 2048.0 : 1024.0)), Value(512.0), Value(130.0), get(self, NM(559), SITE(152627)), Value((((less(get(g_102674, NM(522), SITE(152628)), Value(1800.0), 0) && !truthy(({ const Value t242076 = G.BROAD_4720; ({ const Value t242077[] = {get(g_102674, NM(603), SITE(152629))}; invoke(t242076, NM(84), SITE(152630), t242077, uint32_t(1)); }); }))) && !truthy(({ const Value t242078 = G.ALONG_4722; ({ const Value t242079[] = {get(g_102674, NM(603), SITE(152631))}; invoke(t242078, NM(84), SITE(152632), t242079, uint32_t(1)); }); }))) && !truthy(get(({ const Value t242080[] = {get(g_102674, NM(603), SITE(152633))}; call(G.hintOf_4551, undefined, t242080, uint32_t(1)); }), NM(212), SITE(152634))))), ({ const bool t242082 = !truthy(get(q2_102673, NM(628), SITE(152635))); !t242082 ? Value(t242082) : ({ const Value t242081[] = {get(g_102674, NM(603), SITE(152636))}; call(G.read4_4550, undefined, t242081, uint32_t(1)); }); })}), Value(function(w17288, "", 1, {g_102674}, 2))}; invoke(t242071, NM(193), SITE(152637), t242072, uint32_t(2)); }); }); set(q2_102673, NM(778), t242083, SITE(152638)); t242083; });
(void)({ const Value t242084 = get(self, NM(537), SITE(152639)); ({ const Value t242085[] = {get(q2_102673, NM(688), SITE(152640))}; invoke(t242084, NM(710), SITE(152641), t242085, uint32_t(1)); }); });
(void)({ const Value t242086 = get(self, NM(537), SITE(152642)); ({ const Value t242087[] = {get(q2_102673, NM(302), SITE(152643))}; invoke(t242086, NM(710), SITE(152644), t242087, uint32_t(1)); }); });
(void)({ const Value t242089 = ({ const Value t242088 = null; set(q2_102673, NM(302), t242088, SITE(152645)); t242088; }); set(q2_102673, NM(688), t242089, SITE(152646)); t242089; });
if (truthy(({ const Value t242093 = ({ Value t242091; t242091 = ({ const Value t242092 = get(q2_102673, NM(778), SITE(152647)); if (t242092.none()) goto L242090; get(t242092, NM(1884), SITE(152648)); }); L242090: t242091; }); !truthy(t242093) ? t242093 : f4726(q2_102673, get(g_102674, NM(603), SITE(152649)), undefined); }))) {
{
(void)f4771(self, q2_102673, null, ({ Value t242096 = get(({ const Value t242094 = get(self, NM(174), SITE(152650)); ({ const Value t242095[] = {get(g_102674, NM(103), SITE(152651)), Value(object())}; invoke(t242094, NM(81), SITE(152652), t242095, uint32_t(2)); }); }), NM(60), SITE(152653)); f4742(q2_102673, t242096, get(g_102674, NM(603), SITE(152654))); }));
(void)({ const bool t242097 = true; set(q2_102673, NM(1194), Value(t242097), SITE(152655)); t242097; });
}
}
if (truthy(get(q2_102673, NM(778), SITE(152656)))) {
{
(void)({ Value t242099 = get(q2_102673, NM(778), SITE(152659)); ({ const Value t242098 = get(get(self, NM(268), SITE(152657)), NM(66), SITE(152658)); set(t242099, NM(66), t242098, SITE(152660)); t242098; }); });
(void)({ const bool t242102 = ({ double t242101 = ({ double t242100 = (-num(get(get(q2_102673, NM(778), SITE(152661)), NM(321), SITE(152662)))); Jmax(t242100, num(get(get(q2_102673, NM(778), SITE(152663)), NM(322), SITE(152664)))); }); (t242101 > (num(get(g_102674, NM(522), SITE(152665))) * 0.45)); }); set(q2_102673, NM(212), Value(t242102), SITE(152666)); t242102; });
}
}
(void)({ Value t242104; t242104 = ({ const Value t242105 = was_102676; if (t242105.none()) goto L242103; invoke(t242105, NM(710), SITE(152667), nullptr, uint32_t(0)); }); L242103: t242104; });
}
 catch (Thrown& t242048) { (void)t242048; Value e_102678 = t242048.v;
(void)({ const Value t242106 = global(NM(2510), SITE(152668)); ({ const Value t242107[] = {TX(13924), get(get(q2_102673, NM(779), SITE(152669)), NM(603), SITE(152670)), get(e_102678, NM(2831), SITE(152671))}; invoke(t242106, NM(32), SITE(152672), t242107, uint32_t(3)); }); });
} }
return Value(1.0);
}
}
}
return Value(0.0);
}
// zz 145541
double f17424(Value u_103251) { 
return ((-20.0) - (num(u_103251) * 100.0));
}
// function 145628
Value w17433(const Call& c) { (void)c;   const Value q2_103287 = c.fn->held_()[0];  Value i_103288 = c[0]; 
return ({ const Value t243423[] = {({ const Value t243424 = element(q2_103287, 1.0); ({ const Value t243425[] = {i_103288, add(i_103288, Value(2.0))}; invoke(t243424, NM(74), SITE(153775), t243425, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(153774)), undefined, t243423, uint32_t(2)); });
}
// from3 145665
Value w17439(const Call& c) { Globals& G = *now_; (void)c;     Value n3_103296 = c[0]; 
(void)(G.ids_4787 = n3_103296);
return undefined;
}
// function 145969
Value w17474(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_103393 = restArgs(c, 0); 
return ({ const Value t243825 = get(self, NM(779), SITE(154269)); ({ const Value t243826[] = {q2_103393}; invoke(t243825, NM(2), SITE(154270), t243826, uint32_t(1)); }); });
}
// car 145985
Value w17476(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value key7_103395 = c[0]; Value spec2_103396 = c[1]; 
Value q2_103397 = ({ const Value t243833 = get(self, NM(1516), SITE(154280)); ({ const Value t243834[] = {key7_103395}; invoke(t243833, NM(75), SITE(154281), t243834, uint32_t(1)); }); });
if (!truthy(q2_103397)) {
{
(void)({ const Value t243835 = get(self, NM(1516), SITE(154282)); ({ const Value t243836[] = {key7_103395, (q2_103397 = made(SHAPE(2384), {null}))}; invoke(t243835, NM(76), SITE(154283), t243836, uint32_t(2)); }); });
Value m3_103398 = ({ Obj* t243837 = object(2); t243837->put(NM(221), key7_103395); copyInto(t243837, spec2_103396); Value{t243837}; });
if (truthy(get(self, NM(152), SITE(154284)))) {
(void)({ const Value t243838 = get(self, NM(152), SITE(154285)); ({ const Value t243839[] = {made(SHAPE(2385), {m3_103398})}; invoke(t243838, NM(2819), SITE(154286), t243839, uint32_t(1)); }); });
} else {
(void)({ const Value t243840 = get(self, NM(302), SITE(154287)); ({ const Value t243841[] = {m3_103398}; invoke(t243840, NM(1146), SITE(154288), t243841, uint32_t(1)); }); });
}
}
}
(void)({ Value t243844 = q2_103397; ({ const Value t243843 = ({ const Value t243842 = global(NM(218), SITE(154289)); invoke(t243842, NM(219), SITE(154290), nullptr, uint32_t(0)); }); set(t243844, NM(446), t243843, SITE(154291)); t243843; }); });
return get(q2_103397, NM(815), SITE(154292));
}
// levelName 146247
Value w17494(const Call& c) { Globals& G = *now_; (void)c;     Value level2_103464 = c[0]; Value r4_103465 = c[1]; 
return ({ Value t244116 = get(element(G.LEVELS3_4808, level2_103464), NM(91), SITE(154536)); add(t244116, (truthy(lengthOf(({ const Value t244115[] = {level2_103464, r4_103465}; call(G.changed_4809, undefined, t244115, uint32_t(2)); }), SITE(154537))) ? TX(13952) : TX(2))); });
}
// footOf 146253
Value w17498(const Call& c) { (void)c;     Value most2_103474 = c[0]; Value now5_103475 = c[1]; Value t244123 = c[2]; if (t244123.undef()) t244123 = Value(1.0); Value more8_103476 = t244123; 
return (less(more8_103476, Value(1.6), 1) ? now5_103475 : Value(Jmax(num(most2_103474), num(now5_103475))));
}
// mixc14 146534
Value w17537(const Call& c) { Globals& G = *now_; (void)c;     Value a2_103647 = c[0]; Value b_103648 = c[1]; Value t_103649 = c[2]; 
return listed({({ const Value t244542[] = {element(a2_103647, 0.0), element(b_103648, 0.0), t_103649}; call(G.mix3_265, undefined, t244542, uint32_t(3)); }), ({ const Value t244543[] = {element(a2_103647, 1.0), element(b_103648, 1.0), t_103649}; call(G.mix3_265, undefined, t244543, uint32_t(3)); }), ({ const Value t244544[] = {element(a2_103647, 2.0), element(b_103648, 2.0), t_103649}; call(G.mix3_265, undefined, t244544, uint32_t(3)); })});
}
// function 146548
Value w17543(const Call& c) { (void)c;     Value d_103664 = c[0]; 
return listed({d_103664, Value(false)});
}
// veils 146910
Value w17584(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value near14_103980 = c[0]; Value wide4_103981 = c[1]; Value O2_103982 = c[2]; 
Value gl_103983 = get(self, NM(537), SITE(155364)); Value g_103984 = get(gl_103983, NM(127), SITE(155365));
bool any2_103985 = false;
for (Walk t245151(listed({({ const Value t245153 = ({ Arr* t245152 = array(1); spread(t245152, wide4_103981); Value{t245152}; }); ({ const Value t245154[] = {Value(function(w17585, "", 2, {}, 2))}; invoke(t245153, NM(78), SITE(155366), t245154, uint32_t(1)); }); }), near14_103980})); t245151.next();) { Value l_103988 = t245151.now();
for (Walk t245155(l_103988); t245155.next();) { Value q2_103989 = t245155.now();
for (Walk t245156(get(q2_103989, NM(637), SITE(155367))); t245156.next();) { Value i_103990 = t245156.now();
if (truthy(({ const Value t245160 = ({ Value t245158; t245158 = ({ const Value t245159 = i_103990; if (t245159.none()) goto L245157; get(t245159, NM(302), SITE(155368)); }); L245157: t245158; }); !truthy(t245160) ? t245160 : Value(equal(get(get(i_103990, NM(302), SITE(155369)), NM(83), SITE(155370)), TX(2577))); }))) {
{
if (!any2_103985) {
{
(void)(any2_103985 = true);
(void)({ const Value t245161 = gl_103983; ({ const Value t245162[] = {TX(2577)}; invoke(t245161, NM(855), SITE(155371), t245162, uint32_t(1)); }); });
(void)({ const Value t245163 = g_103984; ({ const Value t245164[] = {Value(false)}; invoke(t245163, NM(1828), SITE(155372), t245164, uint32_t(1)); }); });
}
}
Value k_103991 = ({ const Value t245165 = get(q2_103989, NM(1946), SITE(155373)); !t245165.none() ? t245165 : Value(1.0); });
if ((!equal(l_103988, near14_103980) && less(k_103991, Value(0.0), 0))) {
continue;
}
(void)({ k_103991; undefined; });
(void)({ const Value t245166 = gl_103983; ({ const Value t245167[] = {TX(624), ({ const Value t245168[] = {q2_103989}; call(O2_103982, undefined, t245168, uint32_t(1)); })}; invoke(t245166, NM(76), SITE(155374), t245167, uint32_t(2)); }); });
(void)({ const Value t245169 = gl_103983; ({ const Value t245170[] = {get(i_103990, NM(302), SITE(155375))}; invoke(t245169, NM(451), SITE(155376), t245170, uint32_t(1)); }); });
}
}
}
}
}
if (truthy(lengthOf(get(self, NM(100), SITE(155377)), SITE(155378)))) {
{
Value n3_103992 = ({ const Value t245171 = self; invoke(t245171, NM(1719), SITE(155379), nullptr, uint32_t(0)); });
if (truthy(n3_103992)) {
{
if (!any2_103985) {
{
(void)(any2_103985 = true);
(void)({ const Value t245172 = gl_103983; ({ const Value t245173[] = {TX(2577)}; invoke(t245172, NM(855), SITE(155380), t245173, uint32_t(1)); }); });
(void)({ const Value t245174 = g_103984; ({ const Value t245175[] = {Value(false)}; invoke(t245174, NM(1828), SITE(155381), t245175, uint32_t(1)); }); });
}
}
(void)({ const Value t245176 = gl_103983; ({ const Value t245177[] = {TX(624), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t245176, NM(76), SITE(155382), t245177, uint32_t(2)); }); });
(void)({ const Value t245178 = gl_103983; ({ const Value t245179[] = {TX(2577), get(self, NM(1199), SITE(155383)), n3_103992}; invoke(t245178, NM(780), SITE(155384), t245179, uint32_t(3)); }); });
}
}
}
}
if (any2_103985) {
(void)({ const Value t245180 = g_103984; ({ const Value t245181[] = {Value(true)}; invoke(t245180, NM(1828), SITE(155385), t245181, uint32_t(1)); }); });
}
return undefined;
}
// function 149449
Value w17755(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value st6_104942 = c.fn->held_()[0];   
return f4881(self, st6_104942);
}
// function 149545
Value w17768(const Call& c) { Globals& G = *now_; (void)c;   const Value lit8_104992 = c.fn->held_()[0];  Value v2_105100 = c[0]; Value k_105101 = c[1]; 
return Value((num(({ const Value t248571[] = {Value((num(element(lit8_104992, k_105101)) / Jmax(0.04, num(v2_105100)))), Value(0.4), Value(2.5)}; call(G.clamp4_264, undefined, t248571, uint32_t(3)); })) * 0.74));
}
// ease8 150627
Value w17883(const Call& c) { Globals& G = *now_; (void)c;     Value x_105817 = c[0]; Value a2_105818 = c[1]; Value b_105819 = c[2]; 
(void)(x_105817 = ({ const Value t250283[] = {Value(({ double t250284 = (num(x_105817) - num(a2_105818)); (t250284 / (num(b_105819) - num(a2_105818))); }))}; call(G.clamp18_5006, undefined, t250283, uint32_t(1)); }));
return Value(({ double t250286 = ({ Value t250285 = x_105817; (num(t250285) * num(x_105817)); }); (t250286 * (3.0 - (2.0 * num(x_105817)))); }));
}
// cell 150713
Value w17892(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u_105839 = c[0]; Value w_105840 = c[1]; 
return Value(({ double t250393 = ({ double t250390 = std::floor(num(({ const Value t250389[] = {Value((num(w_105840) / G.CELL17_5011)), Value(0.0), Value((G.GW2_5013 - 1.0))}; call(G.clamp18_5006, undefined, t250389, uint32_t(3)); }))); (t250390 * G.GX_5012); }); (t250393 + std::floor(num(({ const Value t250391[] = {Value(({ Value t250392 = add(u_105839, Value((num(get(get(self, NM(124), SITE(160107)), NM(365), SITE(160108))) / 2.0))); (num(t250392) / G.CELL17_5011); })), Value(0.0), Value((G.GX_5012 - 1.0))}; call(G.clamp18_5006, undefined, t250391, uint32_t(3)); })))); }));
}
// bag 151385
Value w17926(const Call& c) { Globals& G = *now_; (void)c;      
return G.bag_8229;
}
// pose3 151739
Value w17954(const Call& c) { Globals& G = *now_; (void)c;     Value o_106354 = c[0]; Value hip_106355 = c[1]; Value lean6_106356 = c[2]; Value nod_106357 = c[3]; Value l_106358 = c[4]; Value r4_106359 = c[5]; 
(void)({ const Value t251294 = hip_106355; put(o_106354, Value(0.0), t251294); t251294; });
(void)({ const double t251295 = (num(lean6_106356) * G.D6_5033); put(o_106354, Value(1.0), Value(t251295)); t251295; });
(void)({ const double t251296 = (num(nod_106357) * G.D6_5033); put(o_106354, Value(2.0), Value(t251296)); t251296; });
(void)({ const double t251297 = 0.0; put(o_106354, Value(3.0), Value(t251297)); t251297; });
(void)({ const double t251298 = G.AN_5052; put(o_106354, Value(4.0), Value(t251298)); t251298; });
(void)({ const double t251299 = 0.0; put(o_106354, Value(5.0), Value(t251299)); t251299; });
(void)({ const double t251300 = 0.0; put(o_106354, Value(6.0), Value(t251300)); t251300; });
(void)({ const double t251301 = G.AN_5052; put(o_106354, Value(7.0), Value(t251301)); t251301; });
(void)({ const double t251302 = 0.0; put(o_106354, Value(8.0), Value(t251302)); t251302; });
(void)({ const Value t251303[] = {o_106354, Value(0.0), l_106358}; call(G.hand_5073, undefined, t251303, uint32_t(3)); });
(void)({ const Value t251304[] = {o_106354, Value(1.0), r4_106359}; call(G.hand_5073, undefined, t251304, uint32_t(3)); });
return undefined;
}
// gap 151859
Value w17975(const Call& c) { Globals& G = *now_; (void)c;     Value o_106415 = c[0]; Value u_106416 = c[1]; 
double s2_106417 = (0.5 + ({ double t251441 = (0.5 * std::cos((num(u_106416) * 2.4))); (t251441 * (less(u_106416, Value(2.0), 0) ? 1.0 : 0.0)); }));
(void)({ const Value t251442[] = {o_106415, Value(G.STAND2_5056), Value((-2.0)), Value(0.0), TX(14031), TX(14031)}; call(G.pose3_5072, undefined, t251442, uint32_t(6)); });
(void)({ const double t251443 = 0.3; put(o_106415, Value(9.0), Value(t251443)); t251443; });
(void)({ const double t251444 = 0.32; put(o_106415, Value(11.0), Value(t251444)); t251444; });
(void)({ const double t251446 = (-num(({ const Value t251445[] = {Value(0.05), Value(0.18), Value(s2_106417)}; call(G.mix12_5038, undefined, t251445, uint32_t(3)); }))); put(o_106415, Value(13.0), Value(t251446)); t251446; });
return undefined;
}
// flat12 155519
Value w18237(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[28];  const Value x_108116 = c.fn->held_()[0]; const Value dt_108115 = c.fn->held_()[1]; const Value mo_108143 = c.fn->held_()[2]; const double k_108152 = num(c.fn->held_()[3]); const double high4_108135 = num(c.fn->held_()[4]); const Value w_108117 = c.fn->held_()[5]; const Value hh_108119 = c.fn->held_()[6]; const Value lane3_108156 = c.fn->held_()[7]; const Value ve_108158 = c.fn->held_()[8]; const Value t_108113 = c.fn->held_()[9]; const Value top3_108134 = c.fn->held_()[10]; const double eye5_108153 = num(c.fn->held_()[11]); const bool on14_108141 = truthy(c.fn->held_()[12]); const Value cam_108142 = c.fn->held_()[13]; const double k0_108139 = num(c.fn->held_()[14]); const Value FIN_108120 = c.fn->held_()[15]; const Value X_108154 = c.fn->held_()[16]; const Value end2_108121 = c.fn->held_()[17]; const Value sky3_108138 = c.fn->held_()[18]; const Value wide4_108124 = c.fn->held_()[19]; const Value h4_108118 = c.fn->held_()[20]; const Value f3_108123 = c.fn->held_()[21]; const double H7_108136 = num(c.fn->held_()[22]); const Value rival_108114 = c.fn->held_()[23]; const Value pos_108122 = c.fn->held_()[24]; const Value sc_108140 = c.fn->held_()[25]; const bool help_108157 = truthy(c.fn->held_()[26]); const Value a2_108144 = c.fn->held_()[27];   
if (less(get(self, NM(2450), SITE(165889)), Value(0.01), 1)) {
{
(void)({ const Value t257037 = x_108116; invoke(t257037, NM(35), SITE(165890), nullptr, uint32_t(0)); });
(void)({ const Value t257038 = x_108116; ({ const Value t257039[] = {Value((({ double t257041 = std::sin((num(({ const Value t257040 = G.TICK_248; invoke(t257040, NM(219), SITE(165891), nullptr, uint32_t(0)); })) * 0.09)); (t257041 * num(get(self, NM(2450), SITE(165892)))); }) * 7.0)), Value((({ double t257043 = std::cos((num(({ const Value t257042 = G.TICK_248; invoke(t257042, NM(219), SITE(165893), nullptr, uint32_t(0)); })) * 0.13)); (t257043 * num(get(self, NM(2450), SITE(165894)))); }) * 5.0))}; invoke(t257038, NM(187), SITE(165895), t257039, uint32_t(2)); }); });
(void)({ const Value t257044 = self; const Value t257046 = get(t257044, NM(2450), SITE(165896)); const double t257047 = (num(t257046) * (1.0 - (num(dt_108115) * 3.0))); set(t257044, NM(2450), Value(t257047), SITE(165897)); t257047; });
}
} else {
{
(void)({ const Value t257048 = x_108116; invoke(t257048, NM(35), SITE(165898), nullptr, uint32_t(0)); });
if (truthy(get(mo_108143, NM(220), SITE(165899)))) {
(void)({ const Value t257049 = x_108116; ({ const Value t257050[] = {get(mo_108143, NM(482), SITE(165900)), get(mo_108143, NM(483), SITE(165901))}; invoke(t257049, NM(187), SITE(165902), t257050, uint32_t(2)); }); });
}
}
}
Value smear_108198 = ({ const Value t257051 = mo_108143; ({ const Value t257052[] = {Value(k_108152)}; invoke(t257051, NM(618), SITE(165903), t257052, uint32_t(1)); }); }); double thin4_108199 = (1.0 / (1.0 + (num(smear_108198) / 9.0)));
(void)({ const Value t257053 = x_108116; invoke(t257053, NM(119), SITE(165904), nullptr, uint32_t(0)); });
(void)({ const Value t257054 = x_108116; ({ const Value t257055[] = {Value(0.0), Value(high4_108135), w_108117, Value((num(hh_108119) - high4_108135))}; invoke(t257054, NM(120), SITE(165905), t257055, uint32_t(4)); }); });
(void)({ const Value t257056 = x_108116; invoke(t257056, NM(121), SITE(165906), nullptr, uint32_t(0)); });
double foot8_108200 = (num(element(lane3_108156, 0.0)) - (0.85 * k_108152));
if (truthy(ve_108158)) {
{
(void)({ const Value t257058 = ({ const Value t257057 = get(t_108113, NM(1527), SITE(165907)); !t257057.none() ? t257057 : Value((num(get(t_108113, NM(1992), SITE(165908))) / 3.6)); }); set(ve_108158, NM(296), t257058, SITE(165909)); t257058; });
Value b_108205 = made(SHAPE(2235), {Value(0.0), Value(high4_108135), w_108117, Value((num(hh_108119) - high4_108135))}); double ms_108206 = Jmin(1.0, ((0.5 * (foot8_108200 - num(top3_108134))) / (1.92 * k_108152)));
(void)({ const Value t257059 = ve_108158; ({ const Value t257060[] = {x_108116, b_108205, made(SHAPE(2517), {element(lane3_108156, 1.0), Value((foot8_108200 - (0.25 * k_108152))), Value(k_108152), Value(eye5_108153), (on14_108141 ? get(cam_108142, NM(81), SITE(165910)) : Value(0.36)), Value(k0_108139)})}; invoke(t257059, NM(158), SITE(165911), t257060, uint32_t(3)); }); });
(void)({ const Value t257061 = ve_108158; ({ const Value t257062[] = {Value(foot8_108200), FIN_108120, Value((k_108152 * ms_108206))}; invoke(t257061, NM(1851), SITE(165912), t257062, uint32_t(3)); }); });
(void)({ const Value t257063 = ve_108158; ({ const Value t257064[] = {Value(foot8_108200), hh_108119}; invoke(t257063, NM(175), SITE(165913), t257064, uint32_t(2)); }); });
(void)({ const Value t257065 = ve_108158; ({ const Value t257066[] = {FIN_108120, Value(k_108152)}; invoke(t257065, NM(1224), SITE(165914), t257066, uint32_t(2)); }); });
(void)({ const Value t257067 = ve_108158; ({ const Value t257068[] = {listed({listed({element(lane3_108156, 0.0), Value(5.0)}), listed({element(lane3_108156, 1.0), Value(6.0)})}), Value(k_108152)}; invoke(t257067, NM(1978), SITE(165915), t257068, uint32_t(2)); }); });
(void)({ const Value t257069 = ve_108158; ({ const Value t257070[] = {x_108116, Value(0.0), Value(k_108152), Value(foot8_108200)}; invoke(t257069, NM(1622), SITE(165916), t257070, uint32_t(4)); }); });
}
}
double m0_108201 = (std::floor((eye5_108153 / 5.0)) * 5.0);
if (truthy(get(mo_108143, NM(220), SITE(165917)))) {
{
(void)({ const Value t257071 = mo_108143; ({ const Value t257072[] = {x_108116, X_108154, Value(eye5_108153), Value(k_108152), w_108117, add(element(lane3_108156, 0.0), Value(9.0)), Value((num(element(lane3_108156, 1.0)) - 9.0)), (truthy(ve_108158) ? get(ve_108158, NM(1170), SITE(165918)) : TX(14096)), Value(7.0)}; invoke(t257071, NM(611), SITE(165919), t257072, uint32_t(9)); }); });
(void)({ const Value t257073 = mo_108143; ({ const Value t257074[] = {x_108116, X_108154, Value(eye5_108153), Value(k_108152), w_108117, add(element(lane3_108156, 1.0), Value(9.0)), add(hh_108119, Value(4.0)), (truthy(ve_108158) ? get(ve_108158, NM(1170), SITE(165920)) : TX(14096)), Value(3.0)}; invoke(t257073, NM(611), SITE(165921), t257074, uint32_t(9)); }); });
}
}
Value plain12_108202 = ({ const Value t257079 = ({ Value t257076; t257076 = ({ const Value t257078 = get(({ const Value t257077 = ve_108158; if (t257077.none()) goto L257075; get(t257077, NM(1204), SITE(165922)); }), NM(1903), SITE(165923)); if (t257078.none()) goto L257075; get(t257078, NM(1520), SITE(165924)); }); L257075: t257076; }); !truthy(t257079) ? t257079 : get(get(ve_108158, NM(1204), SITE(165925)), NM(1903), SITE(165926)); });
(void)({ const Value t257080 = lane3_108156; ({ const Value t257081[] = {Value(function(w18238, "", 2, {ve_108158, x_108116, plain12_108202, X_108154, w_108117, end2_108121, Value(k_108152), Value(m0_108201), Value(eye5_108153), Value(thin4_108199), smear_108198, FIN_108120}, 2))}; invoke(t257080, NM(21), SITE(165927), t257081, uint32_t(1)); }); });

(void)({ Value t257082 = get(G.C_30, NM(215), SITE(165928)); f18239(Value(0.0), t257082, TX(2927), listed({Value(2.0), Value(3.0)}), X_108154, w_108117, x_108116, sky3_108138, ve_108158, foot8_108200, wide4_108124, h4_108118, lane3_108156, f3_108123, t_108113, eye5_108153, k_108152); });
(void)({ Value t257083 = get(G.C_30, NM(39), SITE(165929)); f18239(FIN_108120, t257083, TX(2910), listed({Value(5.0), Value(4.0)}), X_108154, w_108117, x_108116, sky3_108138, ve_108158, foot8_108200, wide4_108124, h4_108118, lane3_108156, f3_108123, t_108113, eye5_108153, k_108152); });
(void)({ Value t257084 = add(FIN_108120, Value((num(get(get(self, NM(1565), SITE(165930)), NM(2024), SITE(165931))) * 0.6))); Value t257085 = get(G.C_30, NM(32), SITE(165932)); f18239(t257084, t257085, TX(14097), listed({Value(2.0), Value(5.0)}), X_108154, w_108117, x_108116, sky3_108138, ve_108158, foot8_108200, wide4_108124, h4_108118, lane3_108156, f3_108123, t_108113, eye5_108153, k_108152); });
if (({ double t257086 = f18236(end2_108121, eye5_108153, k_108152); less(Value(t257086), add(w_108117, Value(40.0)), 0); })) {
{
double p_108217 = f18236(end2_108121, eye5_108153, k_108152); Value low9_108218 = (on14_108141 ? add(element(lane3_108156, 0.0), Value(1.0)) : h4_108118); Value under13_108219 = ({ const Value t257087 = wide4_108124; !truthy(t257087) ? t257087 : Value(((p_108217 + 14.0) > (num(w_108117) - num(get(f3_108123, NM(1683), SITE(165933)))))); });
if (!truthy(ve_108158)) {
{
(void)({ const Value t257088 = get(G.C_30, NM(602), SITE(165934)); set(x_108116, NM(27), t257088, SITE(165935)); t257088; });
(void)({ const Value t257089 = x_108116; ({ const Value t257090[] = {Value(p_108217), Value((num(top3_108134) - 4.0)), w_108117, Value((H7_108136 + 8.0))}; invoke(t257089, NM(46), SITE(165936), t257090, uint32_t(4)); }); });
}
}
if (on14_108141) {
{
(void)({ const Value t257091 = TX(796); set(x_108116, NM(27), t257091, SITE(165937)); t257091; });
(void)({ const Value t257092 = x_108116; ({ const Value t257093[] = {Value(p_108217), element(lane3_108156, 1.0), w_108117, Value(1.0)}; invoke(t257092, NM(46), SITE(165938), t257093, uint32_t(4)); }); });
}
}
(void)({ const Value t257094 = get(G.C_30, NM(24), SITE(165939)); set(x_108116, NM(289), t257094, SITE(165940)); t257094; });
(void)({ const double t257095 = 2.0; set(x_108116, NM(290), Value(t257095), SITE(165941)); t257095; });
if (truthy(under13_108219)) {
(void)({ const double t257096 = 0.25; set(x_108116, NM(30), Value(t257096), SITE(165942)); t257096; });
}
(void)({ const Value t257097 = x_108116; invoke(t257097, NM(119), SITE(165943), nullptr, uint32_t(0)); });
(void)({ const Value t257098 = x_108116; ({ const Value t257099[] = {Value(p_108217), sky3_108138}; invoke(t257098, NM(326), SITE(165944), t257099, uint32_t(2)); }); });
(void)({ const Value t257100 = x_108116; ({ const Value t257101[] = {Value(p_108217), low9_108218}; invoke(t257100, NM(276), SITE(165945), t257101, uint32_t(2)); }); });
{ Value y_108221 = sky3_108138;
for (; ({ Value t257103 = y_108221; less(t257103, Value((num(low9_108218) - 8.0)), 0); }); (void)(y_108221 = add(y_108221, Value(9.0)))) {
{
(void)({ const Value t257104 = x_108116; ({ const Value t257105[] = {Value(p_108217), add(y_108221, Value(9.0))}; invoke(t257104, NM(326), SITE(165946), t257105, uint32_t(2)); }); });
(void)({ const Value t257106 = x_108116; ({ const Value t257107[] = {Value((p_108217 + 9.0)), y_108221}; invoke(t257106, NM(276), SITE(165947), t257107, uint32_t(2)); }); });
}
} }
(void)({ const Value t257108 = x_108116; invoke(t257108, NM(291), SITE(165948), nullptr, uint32_t(0)); });
(void)({ const double t257109 = 1.0; set(x_108116, NM(30), Value(t257109), SITE(165949)); t257109; });
(void)({ const Value t257111 = ({ const Value t257110[] = {Value(12.0), Value(600.0)}; call(G.F_31, undefined, t257110, uint32_t(2)); }); set(x_108116, NM(26), t257111, SITE(165950)); t257111; });
(void)({ const Value t257112 = get(G.C_30, NM(24), SITE(165951)); set(x_108116, NM(27), t257112, SITE(165952)); t257112; });
bool late3_108220 = ((p_108217 + 62.0) > (num(w_108117) - num(get(f3_108123, NM(61), SITE(165953)))));
if (late3_108220) {
(void)({ const Value t257113 = TX(9); set(x_108116, NM(31), t257113, SITE(165954)); t257113; });
}
if (truthy(under13_108219)) { (void)0.0;
 } else { if (truthy(ve_108158)) { (void)({ const Value t257114 = ve_108158; ({ const Value t257115[] = {x_108116, TX(14098), Value((late3_108220 ? (p_108217 - 6.0) : (p_108217 + 14.0))), add(sky3_108138, Value(12.0)), get(G.C_30, NM(24), SITE(165955))}; invoke(t257114, NM(39), SITE(165956), t257115, uint32_t(5)); }); });
 } else { (void)({ const Value t257116 = x_108116; ({ const Value t257117[] = {TX(14098), Value((late3_108220 ? (p_108217 - 6.0) : (p_108217 + 14.0))), add(sky3_108138, Value(12.0))}; invoke(t257116, NM(33), SITE(165957), t257117, uint32_t(3)); }); });
 }
 }
(void)({ const Value t257118 = TX(13); set(x_108116, NM(31), t257118, SITE(165958)); t257118; });
}
}
if ((f18236(Value((-G.BACK6_5137)), eye5_108153, k_108152) > (-40.0))) {
{
double p_108222 = f18236(Value((-G.BACK6_5137)), eye5_108153, k_108152); Value low9_108223 = (on14_108141 ? element(lane3_108156, 1.0) : h4_108118);
if (!truthy(ve_108158)) {
{
(void)({ const Value t257119 = get(G.C_30, NM(602), SITE(165959)); set(x_108116, NM(27), t257119, SITE(165960)); t257119; });
(void)({ const Value t257120 = x_108116; ({ const Value t257121[] = {Value(0.0), Value((num(top3_108134) - 4.0)), Value(Jmax(0.0, p_108222)), Value((H7_108136 + 8.0))}; invoke(t257120, NM(46), SITE(165961), t257121, uint32_t(4)); }); });
}
}
(void)({ const Value t257122 = get(G.C_30, NM(24), SITE(165962)); set(x_108116, NM(289), t257122, SITE(165963)); t257122; });
(void)({ const double t257123 = 2.0; set(x_108116, NM(290), Value(t257123), SITE(165964)); t257123; });
(void)({ const Value t257124 = x_108116; invoke(t257124, NM(119), SITE(165965), nullptr, uint32_t(0)); });
(void)({ const Value t257125 = x_108116; ({ const Value t257126[] = {Value(p_108222), sky3_108138}; invoke(t257125, NM(326), SITE(165966), t257126, uint32_t(2)); }); });
(void)({ const Value t257127 = x_108116; ({ const Value t257128[] = {Value(p_108222), low9_108223}; invoke(t257127, NM(276), SITE(165967), t257128, uint32_t(2)); }); });
{ Value y_108224 = sky3_108138;
for (; ({ Value t257130 = y_108224; less(t257130, Value((num(low9_108223) - 8.0)), 0); }); (void)(y_108224 = add(y_108224, Value(9.0)))) {
{
(void)({ const Value t257131 = x_108116; ({ const Value t257132[] = {Value(p_108222), y_108224}; invoke(t257131, NM(326), SITE(165968), t257132, uint32_t(2)); }); });
(void)({ const Value t257133 = x_108116; ({ const Value t257134[] = {Value((p_108222 - 9.0)), add(y_108224, Value(9.0))}; invoke(t257133, NM(276), SITE(165969), t257134, uint32_t(2)); }); });
}
} }
(void)({ const Value t257135 = x_108116; invoke(t257135, NM(291), SITE(165970), nullptr, uint32_t(0)); });
(void)({ const Value t257137 = ({ const Value t257136[] = {Value(12.0), Value(600.0)}; call(G.F_31, undefined, t257136, uint32_t(2)); }); set(x_108116, NM(26), t257137, SITE(165971)); t257137; });
(void)({ const Value t257138 = get(G.C_30, NM(24), SITE(165972)); set(x_108116, NM(27), t257138, SITE(165973)); t257138; });
if (truthy(ve_108158)) { (void)({ const Value t257139 = ve_108158; ({ const Value t257140[] = {x_108116, TX(14099), Value((p_108222 + 6.0)), add(sky3_108138, Value(12.0)), get(G.C_30, NM(24), SITE(165974))}; invoke(t257139, NM(39), SITE(165975), t257140, uint32_t(5)); }); });
 } else { (void)({ const Value t257141 = x_108116; ({ const Value t257142[] = {TX(14099), Value((p_108222 + 6.0)), add(sky3_108138, Value(12.0))}; invoke(t257141, NM(33), SITE(165976), t257142, uint32_t(3)); }); });
 }
}
}
if (truthy(rival_108114)) {
{
(void)({ Value t257159 = get(rival_108114, NM(83), SITE(165977)); double t257160 = f18236(get(rival_108114, NM(1912), SITE(165978)), eye5_108153, k_108152); Value t257161 = element(lane3_108156, 0.0); Value t257162 = get(rival_108114, NM(1912), SITE(165979)); f5390(x_108116, t257159, t257160, t257161, k_108152, t257162, made(SHAPE(2518), {Value(true), ({ const Value t257144 = rival_108114; Value t257143 = get(t257144, NM(3828), SITE(165980)); if (!truthy(t257143)) { t257143 = ({ const Value t257145[] = {get(rival_108114, NM(83), SITE(165982)), get(({ const Value t257147 = rival_108114; Value t257146 = get(t257147, NM(1232), SITE(165983)); if (!truthy(t257146)) { t257146 = ({ const Value t257148[] = {get(rival_108114, NM(83), SITE(165985)), ({ const Value t257149[] = {get(rival_108114, NM(91), SITE(165986))}; call(G.idOf_384, undefined, t257149, uint32_t(1)); })}; call(G.other_387, undefined, t257148, uint32_t(2)); }); set(t257147, NM(1232), t257146, SITE(165984)); } t257146; }), NM(186), SITE(165987))}; call(G.racer_729, undefined, t257145, uint32_t(2)); }); set(t257144, NM(3828), t257143, SITE(165981)); } t257143; }), (truthy(ve_108158) ? ({ 0.0; undefined; }) : TX(14100)), ({ const Value t257151 = rival_108114; Value t257150 = get(t257151, NM(1232), SITE(165988)); if (!truthy(t257150)) { t257150 = ({ const Value t257152[] = {get(rival_108114, NM(83), SITE(165990)), ({ const Value t257153[] = {get(rival_108114, NM(91), SITE(165991))}; call(G.idOf_384, undefined, t257153, uint32_t(1)); })}; call(G.other_387, undefined, t257152, uint32_t(2)); }); set(t257151, NM(1232), t257150, SITE(165989)); } t257150; }), (truthy(get(mo_108143, NM(220), SITE(165998))) ? ({ const Value t257154 = mo_108143; ({ const Value t257155[] = {({ const Value t257156 = mo_108143; ({ const Value t257157[] = {get(rival_108114, NM(1912), SITE(165992)), dt_108115}; invoke(t257156, NM(721), SITE(165993), t257157, uint32_t(2)); }); }), get(element(get(({ Value t257158 = G.ART2_708; element(t257158, get(rival_108114, NM(83), SITE(165994))); }), NM(236), SITE(165995)), 0.0), NM(61), SITE(165996))}; invoke(t257154, NM(1589), SITE(165997), t257155, uint32_t(2)); }); }) : Value(0.0))})); });
(void)({ const Value t257164 = ({ const Value t257163[] = {Value(12.0)}; call(G.F_31, undefined, t257163, uint32_t(1)); }); set(x_108116, NM(26), t257164, SITE(165999)); t257164; });
(void)({ const Value t257165 = get(G.C_30, NM(215), SITE(166000)); set(x_108116, NM(27), t257165, SITE(166001)); t257165; });
double rx_108225 = f18236(get(rival_108114, NM(1912), SITE(166002)), eye5_108153, k_108152);
if (((!truthy(get(G.HUD_71, NM(474), SITE(166003))) && ((rx_108225 < 0.0) || less(Value(rx_108225), add(w_108117, Value(60.0)), 1))) && less(get(t_108113, NM(1913), SITE(166004)), Value(3.0), 0))) {
{
(void)({ const Value t257166 = ((rx_108225 < 0.0) ? TX(13) : TX(9)); set(x_108116, NM(31), t257166, SITE(166005)); t257166; });
if (truthy(ve_108158)) {
(void)({ const Value t257167 = ve_108158; ({ const Value t257168[] = {x_108116, glue({get(rival_108114, NM(91), SITE(166006)), TX(67), ({ const Value t257169 = Value(std::fabs((num(get(rival_108114, NM(1912), SITE(166007))) - num(pos_108122)))); ({ const Value t257170[] = {Value(0.0)}; invoke(t257169, NM(437), SITE(166008), t257170, uint32_t(1)); }); }), TX(14092), ((rx_108225 < 0.0) ? TX(2907) : TX(2904))}), Value(({ Value t257172 = ((rx_108225 < 0.0) ? get(f3_108123, NM(3879), SITE(166009)) : Value(({ double t257171 = (num(w_108117) - ((less(get(t_108113, NM(1913), SITE(166010)), Value(2.0), 2) && less(pos_108122, Value(40.0), 0)) ? (truthy(wide4_108124) ? 70.0 : 90.0) : 0.0)); (t257171 - num(get(f3_108123, NM(1683), SITE(166011)))); }))); (num(t257172) - num((truthy(get(mo_108143, NM(220), SITE(166013))) ? get(mo_108143, NM(482), SITE(166012)) : Value(0.0)))); })), Value(({ double t257173 = (num(element(lane3_108156, 0.0)) - 8.0); (t257173 - num((truthy(get(mo_108143, NM(220), SITE(166015))) ? get(mo_108143, NM(483), SITE(166014)) : Value(0.0)))); })), get(G.C_30, NM(39), SITE(166016))}; invoke(t257167, NM(39), SITE(166017), t257168, uint32_t(5)); }); });
} else {
(void)({ const Value t257174 = x_108116; ({ const Value t257175[] = {glue({get(rival_108114, NM(91), SITE(166018)), TX(67), ({ const Value t257176 = Value(std::fabs((num(get(rival_108114, NM(1912), SITE(166019))) - num(pos_108122)))); ({ const Value t257177[] = {Value(0.0)}; invoke(t257176, NM(437), SITE(166020), t257177, uint32_t(1)); }); }), TX(14092), ((rx_108225 < 0.0) ? TX(2907) : TX(2904))}), Value(({ Value t257179 = ((rx_108225 < 0.0) ? get(f3_108123, NM(3879), SITE(166021)) : Value(({ double t257178 = (num(w_108117) - ((less(get(t_108113, NM(1913), SITE(166022)), Value(2.0), 2) && less(pos_108122, Value(40.0), 0)) ? (truthy(wide4_108124) ? 70.0 : 90.0) : 0.0)); (t257178 - num(get(f3_108123, NM(1683), SITE(166023)))); }))); (num(t257179) - num((truthy(get(mo_108143, NM(220), SITE(166025))) ? get(mo_108143, NM(482), SITE(166024)) : Value(0.0)))); })), Value(({ double t257180 = (num(element(lane3_108156, 0.0)) - 8.0); (t257180 - num((truthy(get(mo_108143, NM(220), SITE(166027))) ? get(mo_108143, NM(483), SITE(166026)) : Value(0.0)))); }))}; invoke(t257174, NM(33), SITE(166028), t257175, uint32_t(3)); }); });
}
(void)({ const Value t257181 = TX(13); set(x_108116, NM(31), t257181, SITE(166029)); t257181; });
}
}
}
}
Value v_108204 = get(self, NM(545), SITE(166030));
(void)({ const double t257182 = eye5_108153; set(self, NM(287), Value(t257182), SITE(166031)); t257182; });
(void)({ const double t257183 = k_108152; set(v_108204, NM(152), Value(t257183), SITE(166032)); t257183; });
(void)({ const Value t257184 = element(lane3_108156, 1.0); set(v_108204, NM(8), t257184, SITE(166033)); t257184; });
(void)({ const Value t257185 = w_108117; set(v_108204, NM(4), t257185, SITE(166034)); t257185; });
(void)({ const Value t257186 = h4_108118; set(v_108204, NM(140), t257186, SITE(166035)); t257186; });
(void)({ const Value t257187 = sc_108140; ({ const Value t257188[] = {x_108116, v_108204}; invoke(t257187, NM(1507), SITE(166036), t257188, uint32_t(2)); }); });
(void)({ const Value t257189 = sc_108140; ({ const Value t257190[] = {x_108116, v_108204, made(SHAPE(2519), {get(mo_108143, NM(448), SITE(166037)), get(mo_108143, NM(698), SITE(166038))})}; invoke(t257189, NM(1146), SITE(166039), t257190, uint32_t(3)); }); });
(void)({ const Value t257191 = sc_108140; ({ const Value t257192[] = {x_108116, v_108204}; invoke(t257191, NM(149), SITE(166040), t257192, uint32_t(2)); }); });
if (help_108157) {
{
(void)({ const Value t257193 = x_108116; invoke(t257193, NM(35), SITE(166041), nullptr, uint32_t(0)); });
(void)({ double t257195 = f18236(get(get(self, NM(1924), SITE(166042)), NM(103), SITE(166043)), eye5_108153, k_108152); Value t257196 = ({ Value t257194 = element(lane3_108156, 1.0); add(t257194, Value((truthy(wide4_108124) ? 15.0 : 9.0))); }); f4790(x_108116, t257195, t257196, (k_108152 * 1.1), get(self, NM(1924), SITE(166044)), undefined); });
(void)({ const Value t257197 = x_108116; invoke(t257197, NM(40), SITE(166045), nullptr, uint32_t(0)); });
}
}
if (truthy(ve_108158)) {
(void)({ const Value t257198 = ve_108158; ({ const Value t257199[] = {Value(({ double t257200 = f18236(pos_108122, eye5_108153, k_108152); (t257200 - ((num(lengthOf(a2_108144, SITE(166046))) / 2.0) * k_108152)); })), element(lane3_108156, 1.0), Value(k_108152), lengthOf(a2_108144, SITE(166047)), Value((less(get(get(ve_108158, NM(1204), SITE(166048)), NM(66), SITE(166049)), Value(0.5), 1) ? 1.0 : 0.0))}; invoke(t257198, NM(149), SITE(166050), t257199, uint32_t(5)); }); });
}
(void)({ const Value t257201 = x_108116; invoke(t257201, NM(40), SITE(166051), nullptr, uint32_t(0)); });
return Value(true);
}
// tree 155935
Value w18256(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_108367 = c[0]; Value l_108368 = c[1]; Value r4_108369 = c[2]; Value y_108370 = c[3]; Value H7_108371 = c[4]; Value t_108372 = c[5]; Value rival_108373 = c[6]; Value pos_108374 = c[7]; Value w_108375 = c[8]; Value h4_108376 = c[9]; 
Value low9_108377 = ({ const Value t257551 = ({ const bool t257548 = ((less(w_108375, Value(380.0), 0) && !truthy(get(G.HUD_71, NM(474), SITE(166373)))) && !truthy(get(({ const Value t257545 = self; invoke(t257545, NM(386), SITE(166374), nullptr, uint32_t(0)); }), NM(260), SITE(166375)))); !t257548 ? Value(t257548) : ({ const Value t257546 = get(get(global(NM(5), SITE(166376)), NM(6), SITE(166377)), NM(18), SITE(166378)); ({ const Value t257547[] = {TX(5119)}; invoke(t257546, NM(2097), SITE(166379), t257547, uint32_t(1)); }); }); }); !truthy(t257551) ? t257551 : ({ const Value t257549 = get(get(global(NM(5), SITE(166380)), NM(6), SITE(166381)), NM(18), SITE(166382)); ({ const Value t257550[] = {TX(5117)}; invoke(t257549, NM(2097), SITE(166383), t257550, uint32_t(1)); }); }); });
if (truthy(low9_108377)) {
(void)(r4_108369 = add(r4_108369, Value(11.0)));
}
if (truthy(({ const Value t257554 = get(self, NM(1603), SITE(166384)); !truthy(t257554) ? t257554 : ({ const Value t257552 = get(get(global(NM(5), SITE(166385)), NM(6), SITE(166386)), NM(18), SITE(166387)); ({ const Value t257553[] = {TX(5117)}; invoke(t257552, NM(2097), SITE(166388), t257553, uint32_t(1)); }); }); }))) {
(void)(H7_108371 = Value(({ Value t257561 = H7_108371; Value t257562 = (truthy(({ const bool t257556 = less(w_108375, h4_108376, 1); t257556 ? Value(t257556) : get(({ const Value t257555 = self; invoke(t257555, NM(386), SITE(166389), nullptr, uint32_t(0)); }), NM(260), SITE(166390)); })) ? H7_108371 : Value(136.0)); Jmin(Jmin(num(t257561), num(t257562)), ({ double t257560 = (truthy(low9_108377) ? 70.0 : 88.0); Jmax(t257560, ((num(({ const Value t257557 = get(self, NM(1603), SITE(166391)); ({ const Value t257558[] = {Value(({ Value t257559 = r4_108369; (num(t257559) - (num(H7_108371) * 0.37)); })), r4_108369}; invoke(t257557, NM(1960), SITE(166392), t257558, uint32_t(2)); }); })) - num(y_108370)) - 5.0)); })); })));
}
{
Value o_108382 = get(({ const Value t257563 = self; invoke(t257563, NM(386), SITE(166393), nullptr, uint32_t(0)); }), NM(159), SITE(166394));
if (less(o_108382, Value(0.0), 1)) {
(void)(H7_108371 = Value(({ Value t257564 = H7_108371; Jmin(num(t257564), Jmax(88.0, ((num(o_108382) - num(y_108370)) - 8.0))); })));
}
}
(void)({ const Value t257566 = listed({Value(({ Value t257565 = r4_108369; (num(t257565) - (num(H7_108371) * 0.37)); })), y_108370, r4_108369, add(y_108370, H7_108371)}); set(self, NM(2526), t257566, SITE(166395)); t257566; });
double W9_108378 = Jround((num(H7_108371) * 0.37)); bool up6_108379 = (equal(get(t_108372, NM(1913), SITE(166396)), Value(0.0)) && ({ Value t257567 = get(t_108372, NM(2634), SITE(166397)); !equal(t257567, ({ 0.0; undefined; })); })); double L5_108380 = ({ double t257576 = (num(r4_108369) - W9_108378); Value t257577 = H7_108371; f4780(x_108367, t257576, y_108370, t257577, made(SHAPE(2522), {({ const Value t257568[] = {pos_108374, get(t_108372, NM(1913), SITE(166398)), get(t_108372, NM(1911), SITE(166399))}; call(G.beams2_4561, undefined, t257568, uint32_t(3)); }), (truthy(rival_108373) ? ({ const Value t257569[] = {get(rival_108373, NM(1912), SITE(166400)), ({ const Value t257570 = get(rival_108373, NM(1913), SITE(166401)); !t257570.none() ? t257570 : get(t_108372, NM(1913), SITE(166402)); })}; call(G.beams2_4561, undefined, t257569, uint32_t(2)); }) : null), ({ const Value t257571 = get(t_108372, NM(500), SITE(166403)); truthy(t257571) ? t257571 : Value(0.0); }), get(self, NM(1895), SITE(166404)), Value((up6_108379 ? (less(w_108375, h4_108376, 1) ? 1.0 : 2.0) : 0.0)), Value(((up6_108379 && less(H7_108371, Value(100.0), 3)) && !truthy(({ const bool t257575 = (equal(get(self, NM(1583), SITE(166405)), Value(2.0)) && !truthy(get(({ const Value t257572 = self; invoke(t257572, NM(386), SITE(166406), nullptr, uint32_t(0)); }), NM(62), SITE(166407)))); !t257575 ? Value(t257575) : ({ const Value t257573 = get(get(global(NM(5), SITE(166408)), NM(6), SITE(166409)), NM(18), SITE(166410)); ({ const Value t257574[] = {TX(5117)}; invoke(t257573, NM(2097), SITE(166411), t257574, uint32_t(1)); }); }); }))))})); });
(void)({ L5_108380; undefined; });
double slim4_108381 = (truthy(({ const bool t257579 = !truthy(get(({ const Value t257578 = self; invoke(t257578, NM(386), SITE(166412), nullptr, uint32_t(0)); }), NM(62), SITE(166413))); !t257579 ? Value(t257579) : get(self, NM(1850), SITE(166414)); })) ? 22.0 : 0.0);
(void)({ const double t257584 = ((132.0 - slim4_108381) - (truthy(({ const Value t257583 = ({ const double t257580 = slim4_108381; !truthy(t257580) ? Value(t257580) : Value(less(w_108375, Value(380.0), 0)); }); !truthy(t257583) ? t257583 : ({ const Value t257581 = get(get(global(NM(5), SITE(166415)), NM(6), SITE(166416)), NM(18), SITE(166417)); ({ const Value t257582[] = {TX(5117)}; invoke(t257581, NM(2097), SITE(166418), t257582, uint32_t(1)); }); }); })) ? 14.0 : 0.0)); set(self, NM(146), Value(t257584), SITE(166419)); t257584; });
if ((up6_108379 && equal(get(self, NM(1583), SITE(166420)), Value(2.0)))) {
(void)({ Value t257593 = ({ Value t257585 = add(l_108368, Value(10.0)); add(t257585, get(self, NM(146), SITE(166421))); }); double t257594 = ({ double t257592 = ({ Value t257587 = add(y_108370, Value(24.0)); (num(t257587) - num(({ const Value t257586 = get(self, NM(898), SITE(166422)); truthy(t257586) ? t257586 : Value(0.0); }))); }); (t257592 + (truthy(({ const Value t257591 = get(({ const Value t257588 = self; invoke(t257588, NM(386), SITE(166424), nullptr, uint32_t(0)); }), NM(260), SITE(166425)); !truthy(t257591) ? t257591 : ({ const Value t257590 = get(self, NM(1850), SITE(166426)); truthy(t257590) ? t257590 : Value(!truthy(get(({ const Value t257589 = self; invoke(t257589, NM(386), SITE(166427), nullptr, uint32_t(0)); }), NM(159), SITE(166428)))); }); })) ? ((less(w_108375, h4_108376, 0) && less(global(NM(10), SITE(166423)), Value(680.0), 2)) ? 34.0 : 58.0) : (less(w_108375, h4_108376, 1) ? 9.0 : 0.0))); }); f4784(x_108367, t257593, t257594, get(self, NM(146), SITE(166429)), pos_108374); });
}
return undefined;
}
// coatText 156863
Value w18380(const Call& c) { (void)c;     Value v_108648 = c[0]; 
return (equal(Value(kindOf(v_108648)), TX(495)) ? (truthy(({ const Value t258407 = v_108648; ({ const Value t258408[] = {TX(1791)}; invoke(t258407, NM(201), SITE(167246), t258408, uint32_t(1)); }); })) ? ({ const Value t258405 = v_108648; ({ const Value t258406[] = {Value(1.0)}; invoke(t258405, NM(74), SITE(167245), t258406, uint32_t(1)); }); }) : v_108648) : Value(toStr(({ const Value t258409 = v_108648; truthy(t258409) ? t258409 : Value(0.0); }))));
}
// bike 158066
Value w18462(const Call& c) { (void)c;     Value i_108987 = c[0]; 
Value q2_108988 = f5451(i_108987);
return Value((!!truthy(q2_108988) && less(get(q2_108988, NM(62), SITE(168134)), Value(1.0), 0)));
}
// softOf 158070
Value w18463(const Call& c) { Globals& G = *now_; (void)c;     Value i_108989 = c[0]; 
return Value((truthy(({ const Value t259457[] = {i_108989}; call(G.bike_5305, undefined, t259457, uint32_t(1)); })) ? 1.5 : 1.0));
}
// on 159267
Value w18579(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_109500 = c[0]; Value t260868 = c[1]; if (t260868.undef()) t260868 = Value(object()); Value d_109501 = t260868; 
Value k_109502 = ({ const Value t260869 = element(G.NAMES10_5357, e_109500); truthy(t260869) ? t260869 : e_109500; });
if (!truthy(({ const Value t260870 = self; invoke(t260870, NM(4016), SITE(169758), nullptr, uint32_t(0)); }))) {
return undefined;
}
if (!truthy(({ const Value t260871 = self; invoke(t260871, NM(504), SITE(169759), nullptr, uint32_t(0)); }))) {
return undefined;
}
Value n3_109503 = get(self, NM(219), SITE(169760)); Value p_109504 = get(self, NM(3036), SITE(169761)); Value W9_109505 = get(self, NM(110), SITE(169762)); bool first4_109506 = !truthy(element(get(n3_109503, NM(2251), SITE(169763)), k_109502));
(void)({ const double t260872 = 1.0; put(get(n3_109503, NM(2251), SITE(169764)), k_109502, Value(t260872)); t260872; });
(void)({ const Value t260873 = get(self, NM(174), SITE(169765)); set(self, NM(4019), t260873, SITE(169766)); t260873; });
{ const Value t260874 = k_109502; int t260875 = -1; if (t260875 < 0 && equal(t260874, TX(5055))) t260875 = 0; if (t260875 < 0 && equal(t260874, TX(3027))) t260875 = 1; if (t260875 < 0 && equal(t260874, TX(5349))) t260875 = 2; if (t260875 < 0 && equal(t260874, TX(14410))) t260875 = 3; if (t260875 < 0 && equal(t260874, TX(149))) t260875 = 4; if (t260875 < 0 && equal(t260874, TX(57))) t260875 = 5; if (t260875 < 0 && equal(t260874, TX(3504))) t260875 = 6; if (t260875 < 0 && equal(t260874, TX(14411))) t260875 = 7; if (t260875 < 0 && equal(t260874, TX(4829))) t260875 = 8; if (t260875 < 0 && equal(t260874, TX(14412))) t260875 = 9; if (t260875 < 0 && equal(t260874, TX(14413))) t260875 = 10; if (t260875 < 0 && equal(t260874, TX(14414))) t260875 = 11; if (t260875 < 0 && equal(t260874, TX(3366))) t260875 = 12; if (t260875 < 0 && equal(t260874, TX(14415))) t260875 = 13; if (t260875 < 0 && equal(t260874, TX(2876))) t260875 = 14; if (t260875 < 0 && equal(t260874, TX(4700))) t260875 = 15; if (t260875 < 0 && equal(t260874, TX(3006))) t260875 = 16; if (t260875 < 0 && equal(t260874, TX(14416))) t260875 = 17; if (t260875 < 0 && equal(t260874, TX(2936))) t260875 = 18; if (t260875 < 0 && equal(t260874, TX(5347))) t260875 = 19; if (t260875 < 0 && equal(t260874, TX(12666))) t260875 = 20; if (t260875 < 0 && equal(t260874, TX(14417))) t260875 = 21; if (t260875 < 0 && equal(t260874, TX(638))) t260875 = 22; if (t260875 < 0 && equal(t260874, TX(5480))) t260875 = 23; if (t260875 < 0 && equal(t260874, TX(5065))) t260875 = 24; if (t260875 < 0 && equal(t260874, TX(13564))) t260875 = 25; if (t260875 < 0 && equal(t260874, TX(3021))) t260875 = 26; if (t260875 < 0 && equal(t260874, TX(14418))) t260875 = 27; switch (t260875) {
case 0: {
{
Value stay_109507 = ({ const Value t260876[] = {({ Arr* t260877 = array(2); spread(t260877, ({ const Value t260878 = get(self, NM(1482), SITE(169767)); ({ const Value t260879[] = {Value(function(w18580, "", 1, {}, 2))}; invoke(t260878, NM(16), SITE(169768), t260879, uint32_t(1)); }); })); spread(t260877, ({ const Value t260880 = get(self, NM(142), SITE(169769)); ({ const Value t260881[] = {Value(function(w18581, "", 1, {}, 2))}; invoke(t260880, NM(16), SITE(169770), t260881, uint32_t(1)); }); })); Value{t260877}; })}; construct(global(NM(306), SITE(169771)), t260876, uint32_t(1)); });
(void)({ const Value t260889 = ({ const Value t260882 = global(NM(50), SITE(169772)); ({ const Value t260883[] = {({ const Value t260887 = ({ const Value t260884 = global(NM(50), SITE(169773)); ({ const Value t260885[] = {({ const Value t260886 = get(self, NM(818), SITE(169774)); truthy(t260886) ? t260886 : Value(object()); })}; invoke(t260884, NM(71), SITE(169775), t260885, uint32_t(1)); }); }); ({ const Value t260888[] = {Value(function(w18582, "", 1, {stay_109507}, 2))}; invoke(t260887, NM(70), SITE(169776), t260888, uint32_t(1)); }); })}; invoke(t260882, NM(1388), SITE(169777), t260883, uint32_t(1)); }); }); set(self, NM(818), t260889, SITE(169778)); t260889; });
}
(void)({ const Value t260890 = self; invoke(t260890, NM(1763), SITE(169779), nullptr, uint32_t(0)); });
(void)({ const Value t260891 = self; invoke(t260891, NM(822), SITE(169780), nullptr, uint32_t(0)); });
break;
}
case 1: {
if (((first4_109506 && ({ Value t260892 = get(self, NM(2875), SITE(169781)); equal(t260892, Value(G.READY2_5343)); })) && less(get(self, NM(4018), SITE(169782)), Value(0.75), 1))) {
{
(void)({ const Value t260893 = self; ({ const Value t260894[] = {Value(0.12)}; invoke(t260893, NM(3679), SITE(169783), t260894, uint32_t(1)); }); });
(void)({ const Value t260895 = self; ({ const Value t260896[] = {Value(0.3), Value(0.0), listed({TX(1676), TX(14419), TX(1432)}), made(SHAPE(2566), {Value(0.2)})}; invoke(t260895, NM(4020), SITE(169784), t260896, uint32_t(4)); }); });
}
}
break;
}
case 2: {
if ((first4_109506 && ({ Value t260897 = get(self, NM(2875), SITE(169785)); equal(t260897, Value(G.RUN5_5345)); }))) {
{
(void)({ const Value t260898 = self; ({ const Value t260899[] = {Value(0.25)}; invoke(t260898, NM(3679), SITE(169786), t260899, uint32_t(1)); }); });
(void)({ const Value t260900 = self; ({ const Value t260901[] = {Value(1.0), listed({TX(14420), TX(1240)}), made(SHAPE(2567), {Value(0.5), Value(true)})}; invoke(t260900, NM(3055), SITE(169787), t260901, uint32_t(3)); }); });
(void)({ const Value t260902 = self; ({ const Value t260903[] = {Value(0.7), Value(1.0), TX(14421), made(SHAPE(2568), {Value(0.9)})}; invoke(t260902, NM(4020), SITE(169788), t260903, uint32_t(4)); }); });
}
}
break;
}
case 3: {
(void)({ const double t260904 = 1.0; set(self, NM(4007), Value(t260904), SITE(169789)); t260904; });
(void)({ const Value t260905 = self; ({ const Value t260906[] = {Value(3.0), Value(0.9)}; invoke(t260905, NM(2349), SITE(169790), t260906, uint32_t(2)); }); });
if (first4_109506) {
(void)({ const Value t260907 = self; ({ const Value t260908[] = {Value(0.45), Value(0.0), TX(14422), made(SHAPE(2569), {Value(0.5), Value(true)})}; invoke(t260907, NM(4020), SITE(169791), t260908, uint32_t(4)); }); });
}
break;
}
case 4: {
(void)({ const double t260909 = 1.0; set(self, NM(4007), Value(t260909), SITE(169792)); t260909; });
(void)({ const Value t260910 = self; ({ const Value t260911[] = {Value(1.0), Value(0.5)}; invoke(t260910, NM(2349), SITE(169793), t260911, uint32_t(2)); }); });
break;
}
case 5: {
(void)({ const Value t260912 = self; invoke(t260912, NM(1973), SITE(169794), nullptr, uint32_t(0)); });
(void)({ const double t260913 = 0.0; set(self, NM(4007), Value(t260913), SITE(169795)); t260913; });
(void)({ const Value t260914 = self; ({ const Value t260915[] = {Value(0.3)}; invoke(t260914, NM(3679), SITE(169796), t260915, uint32_t(1)); }); });
(void)({ const Value t260916 = get(self, NM(174), SITE(169797)); set(n3_109503, NM(4022), t260916, SITE(169798)); t260916; });
(void)({ const Value t260917 = self; ({ const Value t260918[] = {Value(0.3), Value(1.0), TX(2897), made(SHAPE(2568), {Value(0.25)})}; invoke(t260917, NM(4020), SITE(169799), t260918, uint32_t(4)); }); });
break;
}
case 6: {
(void)({ const Value t260919 = self; invoke(t260919, NM(1973), SITE(169800), nullptr, uint32_t(0)); });
(void)({ const double t260920 = 0.0; set(self, NM(4007), Value(t260920), SITE(169801)); t260920; });
({ const Value t260921 = p_109504; const Value t260923 = get(t260921, NM(4009), SITE(169802)); const double t260924 = (num(t260923) + 1.0); set(t260921, NM(4009), Value(t260924), SITE(169803)); t260924; });
(void)({ const Value t260925 = self; ({ const Value t260926[] = {Value(0.2)}; invoke(t260925, NM(3679), SITE(169804), t260926, uint32_t(1)); }); });
(void)({ const Value t260927 = self; ({ const Value t260928[] = {Value(1.0), (less(get(p_109504, NM(4009), SITE(169805)), Value(2.0), 1) ? listed({TX(1183), TX(14423)}) : listed({TX(14423), TX(14420), TX(14424)})), made(SHAPE(2566), {Value(0.5)})}; invoke(t260927, NM(3055), SITE(169806), t260928, uint32_t(3)); }); });
(void)({ const Value t260929 = self; ({ const Value t260930[] = {Value(0.55), Value(1.0), TX(59), made(SHAPE(2568), {add(Value(1.1), ({ const Value t260931 = self; invoke(t260931, NM(1391), SITE(169807), nullptr, uint32_t(0)); }))})}; invoke(t260929, NM(4020), SITE(169808), t260930, uint32_t(4)); }); });
if (less(get(p_109504, NM(4009), SITE(169809)), Value(1.0), 1)) {
(void)({ const Value t260932 = self; ({ const Value t260933[] = {Value((0.4 + (num(W9_109505) * 0.5))), Value(1.0), (less(W9_109505, Value(0.6), 1) ? listed({TX(14425), TX(1183)}) : TX(1183)), made(SHAPE(2570), {Value(1.6), Value(0.4)})}; invoke(t260932, NM(4020), SITE(169810), t260933, uint32_t(4)); }); });
}
break;
}
case 7: {
if (first4_109506) {
{
(void)({ const Value t260934 = self; ({ const Value t260935[] = {Value(0.1)}; invoke(t260934, NM(3679), SITE(169811), t260935, uint32_t(1)); }); });
(void)({ const Value t260936 = self; ({ const Value t260937[] = {Value(0.75), Value(1.0), listed({TX(14420), TX(14423)}), made(SHAPE(2566), {Value(0.35)})}; invoke(t260936, NM(4020), SITE(169812), t260937, uint32_t(4)); }); });
}
}
break;
}
case 8: {
if (first4_109506) {
(void)({ const Value t260938 = self; ({ const Value t260939[] = {Value(0.3), Value(1.0), listed({TX(14423), TX(14420), TX(1183)}), made(SHAPE(2566), {Value(0.2)})}; invoke(t260938, NM(4020), SITE(169813), t260939, uint32_t(4)); }); });
}
break;
}
case 9: {
if (first4_109506) {
(void)({ const Value t260940 = self; ({ const Value t260941[] = {Value(0.3), Value(1.0), TX(14420), made(SHAPE(2566), {Value(0.3)})}; invoke(t260940, NM(4020), SITE(169814), t260941, uint32_t(4)); }); });
}
break;
}
case 10: {
if ((first4_109506 && ({ Value t260942 = get(self, NM(2875), SITE(169815)); equal(t260942, Value(G.RUN5_5345)); }))) {
(void)({ const Value t260943 = self; ({ const Value t260944[] = {Value(0.3), Value(1.0), listed({TX(14420), TX(1240)}), made(SHAPE(2566), {Value(0.4)})}; invoke(t260943, NM(4020), SITE(169816), t260944, uint32_t(4)); }); });
}
break;
}
case 11: {
if (first4_109506) {
(void)({ const Value t260945 = self; ({ const Value t260946[] = {Value(0.4), Value(1.0), (truthy(get(self, NM(4023), SITE(169817))) ? TX(1183) : listed({TX(14420), TX(1183), TX(1240)})), made(SHAPE(2566), {Value(0.3)})}; invoke(t260945, NM(4020), SITE(169818), t260946, uint32_t(4)); }); });
}
break;
}
case 12: {
if (first4_109506) {
(void)({ const Value t260947 = self; ({ const Value t260948[] = {Value(0.25), Value(1.0), listed({TX(1432), TX(1676)}), made(SHAPE(2566), {Value(0.3)})}; invoke(t260947, NM(4020), SITE(169819), t260948, uint32_t(4)); }); });
}
break;
}
case 13: {
(void)({ const Value t260949 = self; ({ const Value t260950[] = {Value(2.0), TX(1444), made(SHAPE(2566), {Value(0.8)})}; invoke(t260949, NM(3055), SITE(169820), t260950, uint32_t(3)); }); });
(void)({ const Value t260951 = self; ({ const Value t260952[] = {Value(0.5), Value(2.0), TX(14426), made(SHAPE(2568), {Value(0.9)})}; invoke(t260951, NM(4020), SITE(169821), t260952, uint32_t(4)); }); });
(void)({ const Value t260953 = self; ({ const Value t260954[] = {Value(0.3)}; invoke(t260953, NM(3679), SITE(169822), t260954, uint32_t(1)); }); });
break;
}
case 14: {
(void)({ const Value t260955 = self; ({ const Value t260956[] = {Value(0.6), Value(1.0), listed({TX(14423), TX(14424)}), made(SHAPE(2566), {Value(0.4)})}; invoke(t260955, NM(4020), SITE(169823), t260956, uint32_t(4)); }); });
break;
}
case 15: {
(void)({ const Value t260957 = self; ({ const Value t260958[] = {Value(2.0), Value(0.3)}; invoke(t260957, NM(2349), SITE(169824), t260958, uint32_t(2)); }); });
(void)({ const Value t260959 = self; ({ const Value t260960[] = {Value(3.0), listed({TX(1444), TX(14420)}), made(SHAPE(2567), {Value(0.9), Value(true)})}; invoke(t260959, NM(3055), SITE(169825), t260960, uint32_t(3)); }); });
(void)({ const Value t260961 = self; ({ const Value t260962[] = {Value(0.7), Value(2.0), listed({TX(14423), TX(14424)}), made(SHAPE(2570), {Value(2.2), Value(0.7)})}; invoke(t260961, NM(4020), SITE(169826), t260962, uint32_t(4)); }); });
(void)({ const Value t260963 = self; ({ const Value t260964[] = {Value(0.5), Value(2.0), TX(14427), made(SHAPE(2568), {Value(3.0)})}; invoke(t260963, NM(4020), SITE(169827), t260964, uint32_t(4)); }); });
(void)({ const double t260965 = 0.75; set(self, NM(4006), Value(t260965), SITE(169828)); t260965; });
(void)({ const bool t260966 = true; set(n3_109503, NM(2162), Value(t260966), SITE(169829)); t260966; });
break;
}
case 16: {
(void)({ const Value t260967 = self; ({ const Value t260968[] = {Value(1.0), Value(0.4)}; invoke(t260967, NM(2349), SITE(169830), t260968, uint32_t(2)); }); });
(void)({ const Value t260969 = self; ({ const Value t260970[] = {Value(2.0), listed({TX(14423), TX(14420), TX(14424)}), made(SHAPE(2566), {Value(0.6)})}; invoke(t260969, NM(3055), SITE(169831), t260970, uint32_t(3)); }); });
(void)({ const Value t260971 = self; ({ const Value t260972[] = {Value(0.3), Value(2.0), TX(14427), made(SHAPE(2568), {Value(1.4)})}; invoke(t260971, NM(4020), SITE(169832), t260972, uint32_t(4)); }); });
(void)({ const bool t260973 = true; set(n3_109503, NM(2162), Value(t260973), SITE(169833)); t260973; });
break;
}
case 17: {
(void)({ const Value t260974 = self; ({ const Value t260975[] = {Value(2.0), Value(0.3)}; invoke(t260974, NM(2349), SITE(169834), t260975, uint32_t(2)); }); });
(void)({ const Value t260976 = self; ({ const Value t260977[] = {Value(3.0), TX(1444), made(SHAPE(2567), {Value(1.0), Value(true)})}; invoke(t260976, NM(3055), SITE(169835), t260977, uint32_t(3)); }); });
(void)({ const Value t260978 = self; ({ const Value t260979[] = {Value(0.5), Value(2.0), TX(14420), made(SHAPE(2570), {Value(1.3), Value(0.7)})}; invoke(t260978, NM(4020), SITE(169836), t260979, uint32_t(4)); }); });
(void)({ const Value t260980 = self; ({ const Value t260981[] = {Value(0.5), Value(2.0), TX(14426), made(SHAPE(2568), {Value(0.8)})}; invoke(t260980, NM(4020), SITE(169837), t260981, uint32_t(4)); }); });
(void)({ const double t260982 = 0.8; set(self, NM(4006), Value(t260982), SITE(169838)); t260982; });
(void)({ const bool t260983 = true; set(n3_109503, NM(1169), Value(t260983), SITE(169839)); t260983; });
break;
}
case 18: {
(void)({ const bool t260984 = true; set(n3_109503, NM(1326), Value(t260984), SITE(169840)); t260984; });
(void)({ const bool t260986 = ({ const bool t260985 = false; set(n3_109503, NM(4024), Value(t260985), SITE(169841)); t260985; }); set(n3_109503, NM(2640), Value(t260986), SITE(169842)); t260986; });
if (truthy(get(get(n3_109503, NM(2251), SITE(169843)), NM(2210), SITE(169844)))) {
{
(void)({ const Value t260987 = self; invoke(t260987, NM(1455), SITE(169845), nullptr, uint32_t(0)); });
break;
}
}
(void)({ const Value t260988 = self; ({ const Value t260989[] = {Value(2.0), Value(0.4)}; invoke(t260988, NM(2349), SITE(169846), t260989, uint32_t(2)); }); });
(void)({ const Value t260990 = self; ({ const Value t260991[] = {Value(3.0), TX(1444), made(SHAPE(2566), {Value(0.8)})}; invoke(t260990, NM(3055), SITE(169847), t260991, uint32_t(3)); }); });
(void)({ const Value t260992 = self; ({ const Value t260993[] = {Value(0.8), Value(3.0), TX(14426), made(SHAPE(2568), {Value((1.3 + (0.8 * num(({ const Value t260994 = self; invoke(t260994, NM(1391), SITE(169848), nullptr, uint32_t(0)); })))))})}; invoke(t260992, NM(4020), SITE(169849), t260993, uint32_t(4)); }); });
(void)({ const Value t260995 = self; ({ const Value t260996[] = {Value(0.7), Value(3.0), TX(14428), made(SHAPE(2568), {Value((4.0 + (2.0 * num(({ const Value t260997 = self; invoke(t260997, NM(1391), SITE(169850), nullptr, uint32_t(0)); })))))})}; invoke(t260995, NM(4020), SITE(169851), t260996, uint32_t(4)); }); });
(void)({ const double t260998 = 0.5; set(self, NM(4006), Value(t260998), SITE(169852)); t260998; });
(void)({ const bool t260999 = true; set(n3_109503, NM(1169), Value(t260999), SITE(169853)); t260999; });
(void)({ const Value t261000 = self; invoke(t261000, NM(4025), SITE(169854), nullptr, uint32_t(0)); });
break;
}
case 19: {
(void)({ const Value t261001 = self; invoke(t261001, NM(2640), SITE(169855), nullptr, uint32_t(0)); });
break;
}
case 20: {
(void)({ const Value t261002 = self; invoke(t261002, NM(4026), SITE(169856), nullptr, uint32_t(0)); });
break;
}
case 21: {
({ const Value t261003 = p_109504; const Value t261005 = get(t261003, NM(4011), SITE(169857)); const double t261006 = (num(t261005) + 1.0); set(t261003, NM(4011), Value(t261006), SITE(169858)); t261006; });
(void)({ const Value t261007 = self; ({ const Value t261008[] = {Value(1.0), (less(get(p_109504, NM(4011), SITE(169859)), Value(1.0), 1) ? TX(1183) : listed({TX(14424), TX(14423), TX(1183)})), made(SHAPE(2566), {Value(0.4)})}; invoke(t261007, NM(3055), SITE(169860), t261008, uint32_t(3)); }); });
break;
}
case 22: {
(void)({ const Value t261009 = self; invoke(t261009, NM(4027), SITE(169861), nullptr, uint32_t(0)); });
break;
}
case 23: {
(void)({ const Value t261010 = get(self, NM(174), SITE(169862)); set(n3_109503, NM(159), t261010, SITE(169863)); t261010; });
(void)({ const Value t261011 = get(d_109501, NM(60), SITE(169864)); set(n3_109503, NM(2105), t261011, SITE(169865)); t261011; });
(void)({ const Value t261012 = get(d_109501, NM(129), SITE(169866)); set(n3_109503, NM(2023), t261012, SITE(169867)); t261012; });
break;
}
case 24: {
(void)({ const Value t261013 = self; ({ const Value t261014[] = {d_109501}; invoke(t261013, NM(4028), SITE(169868), t261014, uint32_t(1)); }); });
break;
}
case 25: {
(void)({ const Value t261015 = self; ({ const Value t261016[] = {({ const Value t261018 = ({ const Value t261017 = get(d_109501, NM(60), SITE(169869)); !t261017.none() ? t261017 : get(d_109501, NM(1992), SITE(169870)); }); !t261018.none() ? t261018 : Value(100.0); })}; invoke(t261015, NM(4029), SITE(169871), t261016, uint32_t(1)); }); });
break;
}
case 26: {
(void)({ const Value t261019 = self; ({ const Value t261020[] = {d_109501}; invoke(t261019, NM(4030), SITE(169872), t261020, uint32_t(1)); }); });
break;
}
case 27: {
(void)({ const Value t261021 = self; ({ const Value t261022[] = {({ const Value t261023 = get(d_109501, NM(129), SITE(169873)); !t261023.none() ? t261023 : Value(99.0); })}; invoke(t261021, NM(4031), SITE(169874), t261022, uint32_t(1)); }); });
break;
}
} }
return undefined;
}
// function 160050
Value w18661(const Call& c) { (void)c;     Value o_109764 = c[0]; 
return get(o_109764, NM(51), SITE(170938));
}
// function 160237
Value w18699(const Call& c) { Globals& G = *now_; (void)c;     Value e_109840 = c[0]; 
return Value((({ double t262490 = ({ Value t262487 = ({ const Value t262485[] = {e_109840, TX(14449), TX(14446)}; call(G.at16_5367, undefined, t262485, uint32_t(3)); }); (num(t262487) * num(({ Value t262486 = get(e_109840, NM(426), SITE(171217)); add(t262486, get(e_109840, NM(549), SITE(171218))); }))); }); (t262490 * num(({ const Value t262488 = e_109840; ({ const Value t262489[] = {Value(130.0), Value(214.0), Value(8.0)}; invoke(t262488, NM(652), SITE(171219), t262489, uint32_t(3)); }); }))); }) * 1.2));
}
// function 160241
Value w18703(const Call& c) { (void)c;     Value e_109844 = c[0]; 
return Value((({ double t262530 = ({ Value t262527 = ({ const Value t262523 = e_109844; ({ const Value t262524[] = {TX(265), TX(179), TX(14445)}; invoke(t262523, NM(81), SITE(171233), t262524, uint32_t(3)); }); }); (num(t262527) * num(({ Value t262526 = ({ Value t262525 = get(e_109844, NM(4086), SITE(171234)); add(t262525, get(e_109844, NM(426), SITE(171235))); }); add(t262526, Value((0.2 * num(get(e_109844, NM(502), SITE(171236)))))); }))); }); (t262530 * num(({ const Value t262528 = e_109844; ({ const Value t262529[] = {Value(60.0), Value(185.0)}; invoke(t262528, NM(652), SITE(171237), t262529, uint32_t(2)); }); }))); }) * 0.6));
}
// function 160244
Value w18706(const Call& c) { Globals& G = *now_; (void)c;     Value e_109847 = c[0]; 
return Value((({ double t262556 = ({ Value t262553 = ({ const Value t262551[] = {e_109847, TX(1949), TX(6779), TX(11730)}; call(G.at16_5367, undefined, t262551, uint32_t(4)); }); (num(t262553) * num(({ Value t262552 = get(e_109847, NM(549), SITE(171246)); add(t262552, Value((0.8 * num(get(e_109847, NM(426), SITE(171247)))))); }))); }); (t262556 * num(add(Value(0.25), ({ const Value t262554 = e_109847; ({ const Value t262555[] = {Value(35.0), Value(130.0)}; invoke(t262554, NM(652), SITE(171248), t262555, uint32_t(2)); }); })))); }) * 0.7));
}
// function 160252
Value w18713(const Call& c) { Globals& G = *now_; (void)c;     Value e_109854 = c[0]; 
return Value(({ double t262612 = ({ Value t262609 = ({ const Value t262607[] = {e_109854, TX(11895)}; call(G.at16_5367, undefined, t262607, uint32_t(2)); }); (num(t262609) * num(({ Value t262608 = get(e_109854, NM(549), SITE(171276)); add(t262608, Value((0.5 * num(get(e_109854, NM(426), SITE(171277)))))); }))); }); (t262612 * num(({ const Value t262610 = e_109854; ({ const Value t262611[] = {Value(95.0), Value(215.0)}; invoke(t262610, NM(652), SITE(171278), t262611, uint32_t(2)); }); }))); }));
}
// function 160266
Value w18727(const Call& c) { Globals& G = *now_; (void)c;     Value e_109868 = c[0]; 
return Value((({ double t262718 = ({ Value t262715 = ({ const Value t262712[] = {e_109868, TX(2109)}; call(G.at16_5367, undefined, t262712, uint32_t(2)); }); (num(t262715) * num(({ const Value t262713 = e_109868; ({ const Value t262714[] = {Value((-1.0)), Value(4.0)}; invoke(t262713, NM(624), SITE(171327), t262714, uint32_t(2)); }); }))); }); (t262718 * num(({ const Value t262716 = e_109868; ({ const Value t262717[] = {Value(100.0), Value(200.0)}; invoke(t262716, NM(652), SITE(171328), t262717, uint32_t(2)); }); }))); }) * 0.9));
}
// function 160282
Value w18741(const Call& c) { Globals& G = *now_; (void)c;     Value e_109882 = c[0]; 
return Value((({ double t262814 = ({ Value t262811 = ({ const Value t262807[] = {e_109882, TX(14461), TX(14459)}; call(G.at16_5367, undefined, t262807, uint32_t(3)); }); (num(t262811) * num(({ Value t262810 = ({ Value t262809 = ({ Value t262808 = get(e_109882, NM(4086), SITE(171373)); add(t262808, get(e_109882, NM(426), SITE(171374))); }); add(t262809, Value((0.15 * num(get(e_109882, NM(502), SITE(171375)))))); }); add(t262810, Value((0.1 * num(get(e_109882, NM(549), SITE(171376)))))); }))); }); (t262814 * num(({ const Value t262812 = e_109882; ({ const Value t262813[] = {Value(40.0), Value(215.0)}; invoke(t262812, NM(652), SITE(171377), t262813, uint32_t(2)); }); }))); }) * 0.6));
}
// function 160364
Value w18816(const Call& c) { Globals& G = *now_; (void)c;     Value e_109957 = c[0]; 
return Value((({ Value t263340 = ({ double t263334 = (0.6 * num(({ const Value t263318 = e_109957; ({ const Value t263319[] = {TX(486)}; invoke(t263318, NM(81), SITE(171607), t263319, uint32_t(1)); }); }))); add(Value(t263334), ({ const Value t263333 = ({ const Value t263330 = ({ const Value t263327 = ({ const Value t263324 = ({ const Value t263320 = e_109957; ({ const Value t263321[] = {TX(14485), Value(1400.0)}; invoke(t263320, NM(2429), SITE(171608), t263321, uint32_t(2)); }); }); truthy(t263324) ? t263324 : ({ const Value t263322 = e_109957; ({ const Value t263323[] = {TX(14486), Value(1400.0)}; invoke(t263322, NM(2429), SITE(171609), t263323, uint32_t(2)); }); }); }); truthy(t263327) ? t263327 : ({ const Value t263325 = e_109957; ({ const Value t263326[] = {TX(14487), Value(900.0)}; invoke(t263325, NM(2429), SITE(171610), t263326, uint32_t(2)); }); }); }); truthy(t263330) ? t263330 : ({ const Value t263328 = e_109957; ({ const Value t263329[] = {TX(14484), Value(1500.0)}; invoke(t263328, NM(2429), SITE(171611), t263329, uint32_t(2)); }); }); }); truthy(t263333) ? t263333 : ({ const Value t263331 = e_109957; ({ const Value t263332[] = {TX(12818), Value(900.0)}; invoke(t263331, NM(2429), SITE(171612), t263332, uint32_t(2)); }); }); })); }); (num(t263340) * ({ Value t263339 = ({ const Value t263335[] = {e_109957}; call(G.work_5370, undefined, t263335, uint32_t(1)); }); Jmax(num(t263339), ({ double t263338 = (0.5 * num(({ const Value t263336[] = {e_109957}; call(G.week_5369, undefined, t263336, uint32_t(1)); }))); (t263338 * num(({ const Value t263337[] = {e_109957, Value(5.5), Value(7.2)}; call(G.hours_5368, undefined, t263337, uint32_t(3)); }))); })); })); }) * 0.4));
}
// function 160372
Value w18824(const Call& c) { Globals& G = *now_; (void)c;     Value e_109965 = c[0]; 
return Value((({ double t263421 = ({ Value t263419 = ({ const Value t263416 = e_109965; ({ const Value t263417[] = {Value(800.0)}; invoke(t263416, NM(450), SITE(171646), t263417, uint32_t(1)); }); }); (num(t263419) * num(({ Value t263418 = get(e_109965, NM(502), SITE(171647)); add(t263418, get(e_109965, NM(426), SITE(171648))); }))); }); (t263421 * (truthy(({ const Value t263420[] = {e_109965, TX(52), TX(2248), TX(14459)}; call(G.at16_5367, undefined, t263420, uint32_t(4)); })) ? 0.0 : 1.0)); }) * 0.5));
}
// function 160454
Value w18894(const Call& c) { (void)c;     Value e_110038 = c[0]; 
return Value(1.0);
}
// function 160619
Value w19005(const Call& c) { Globals& G = *now_; (void)c;     Value e_110154 = c[0]; 
return Value(({ double t264505 = ({ double t264502 = ({ Value t264500 = ({ const Value t264496 = e_110154; ({ const Value t264497[] = {Value(165.0), Value(245.0), Value(8.0)}; invoke(t264496, NM(652), SITE(172214), t264497, uint32_t(3)); }); }); (num(t264500) * num(({ const Value t264498 = e_110154; ({ const Value t264499[] = {TX(600)}; invoke(t264498, NM(81), SITE(172215), t264499, uint32_t(1)); }); }))); }); (t264502 * num(({ const Value t264501[] = {get(e_110154, NM(505), SITE(172216)), Value(0.8), Value(2.5)}; call(G.up4_5387, undefined, t264501, uint32_t(3)); }))); }); (t264505 * num(({ Value t264504 = ({ Value t264503 = get(e_110154, NM(502), SITE(172217)); add(t264503, get(e_110154, NM(426), SITE(172218))); }); add(t264504, Value((0.4 * num(get(e_110154, NM(549), SITE(172219)))))); }))); }));
}
// far8 160861
Value w19069(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value r4_110279 = c[0]; 
return Value(({ double t265192 = std::fabs(({ Value t265191 = get(r4_110279, NM(7), SITE(172730)); (num(t265191) - num(get(self, NM(1912), SITE(172731)))); })); (t265192 > Jmax(420.0, (num(element(element(get(r4_110279, NM(806), SITE(172732)), 2.0), 1.0)) * 2.2))); }));
}
// function 161227
Value w19115(const Call& c) { (void)c;     Value d_110477 = c[0]; 
return ({ const Value t265904 = get(d_110477, NM(80), SITE(173410)); ({ const Value t265905[] = {TX(14523)}; invoke(t265904, NM(201), SITE(173411), t265905, uint32_t(1)); }); });
}
// function 161261
Value w19123(const Call& c) { (void)c;   const Value i_110497 = c.fn->held_()[0]; const Value T6_110498 = c.fn->held_()[1];  Value q3_110512 = c[0]; 
return Value(((equal(get(q3_110512, NM(603), SITE(173522)), TX(14528)) && ({ double t266000 = std::fabs(({ Value t265999 = get(q3_110512, NM(103), SITE(173523)); (num(t265999) - num(get(i_110497, NM(103), SITE(173524)))); })); (t266000 < (num(get(T6_110498, NM(604), SITE(173525))) / 2.0)); })) && ({ Value t266001 = get(q3_110512, NM(522), SITE(173526)); less(t266001, Value((num(get(i_110497, NM(522), SITE(173527))) - 60.0)), 1); })));
}
// make6 162302
Value f19231(double sec7_110952, Value f3_110953, Value c2_110931) { 
double n3_110954 = double(i32((num(get(c2_110931, NM(4162), SITE(175013))) * sec7_110952)) | i32(0.0)); double h4_110955 = double(i32((num(get(c2_110931, NM(4162), SITE(175014))) * 0.4)) | i32(0.0)); Value b_110956 = ({ const Value t267574 = c2_110931; ({ const Value t267575[] = {Value(2.0), Value(n3_110954), get(c2_110931, NM(4162), SITE(175015))}; invoke(t267574, NM(4163), SITE(175016), t267575, uint32_t(3)); }); });
{ double ch2_110958 = 0.0;
for (; (ch2_110958 < 2.0); (ch2_110958 = (ch2_110958 + 1.0))) {
{
Value x_110959 = ({ const Value t267577 = b_110956; ({ const Value t267578[] = {Value(ch2_110958)}; invoke(t267577, NM(4164), SITE(175017), t267578, uint32_t(1)); }); });
(void)({ const Value t267579[] = {x_110959, Value(n3_110954)}; call(f3_110953, undefined, t267579, uint32_t(2)); });
{ double i_110960 = 0.0;
for (; (i_110960 < h4_110955); (i_110960 = (i_110960 + 1.0))) {
{
double w_110961 = (i_110960 / h4_110955);
(void)({ double t267583 = i_110960; ({ const double t267582 = ({ double t267581 = (num(element(x_110959, i_110960)) * std::sqrt(w_110961)); (t267581 + (num(element(x_110959, ((n3_110954 - h4_110955) + i_110960))) * std::sqrt((1.0 - w_110961)))); }); put(x_110959, Value(t267583), Value(t267582)); t267582; }); });
}
} }
}
} }
Value s2_110957 = ({ const Value t267584 = c2_110931; invoke(t267584, NM(4071), SITE(175018), nullptr, uint32_t(0)); });
(void)({ const Value t267585 = b_110956; set(s2_110957, NM(1788), t267585, SITE(175019)); t267585; });
(void)({ const bool t267586 = true; set(s2_110957, NM(1153), Value(t267586), SITE(175020)); t267586; });
(void)({ const double t267587 = (sec7_110952 - 0.4); set(s2_110957, NM(4081), Value(t267587), SITE(175021)); t267587; });
(void)({ const Value t267588 = s2_110957; invoke(t267588, NM(1148), SITE(175022), nullptr, uint32_t(0)); });
return s2_110957;
}
// function 162676
Value w19266(const Call& c) { (void)c;   const Value w_111090 = c.fn->held_()[0];  Value n3_111091 = c[0]; 
return glue({element(w_111090, 1.0), TX(115), element(w_111090, 2.0), TX(2884), n3_111091});
}
// function 162855
Value w19310(const Call& c) { (void)c;   const Value news2_111199 = c.fn->held_()[0];  Value q2_111214 = c[0]; 
return listed({q2_111214, ({ const Value t268379[] = {q2_111214}; call(news2_111199, undefined, t268379, uint32_t(1)); })});
}
// R6 163588
double f19412(Box* s2_111525) { 
return (num((s2_111525->v = Value(Jmod((num(s2_111525->v) * 16807.0), 2147483647.0)))) / 2147483647.0);
}
// function 163730
Value w19423(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value r4_111654 = c[0]; Value i_111655 = c[1]; 
return listed({r4_111654, element(get(self, NM(2003), SITE(176809)), i_111655)});
}
// paint 164202
Value w19447(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_111841 = c[0]; Value light5_111842 = c[1]; 
Value x_111843 = ({ const Value t270252 = get(self, NM(103), SITE(177245)); invoke(t270252, NM(1293), SITE(177246), nullptr, uint32_t(0)); });
if ((!truthy(x_111843) || ({ Value t270253 = get(self, NM(532), SITE(177247)); equal(t270253, ({ 0.0; undefined; })); }))) {
return undefined;
}
const Value t270254 = get(self, NM(103), SITE(177248)); needObject(t270254); Value w_111844 = get(t270254, NM(4), SITE(177249)); Value h4_111845 = get(t270254, NM(140), SITE(177250)); Value v_111846 = get(self, NM(296), SITE(177251));
(void)({ const Value t270255 = self; ({ const Value t270256[] = {w_111844, h4_111845}; invoke(t270255, NM(142), SITE(177252), t270256, uint32_t(2)); }); });
Value s2_111847 = get(self, NM(103), SITE(177253)); Value F6_111848 = (equal(get(x_111843, NM(537), SITE(177255)), Value(true)) ? get(x_111843, NM(514), SITE(177254)) : null); double PW2_111849 = Jround(({ Value t270257 = get(s2_111847, NM(4), SITE(177256)); (num(t270257) * num(get(s2_111847, NM(473), SITE(177257)))); })); double PH2_111850 = Jround(({ Value t270258 = get(s2_111847, NM(140), SITE(177258)); (num(t270258) * num(get(s2_111847, NM(473), SITE(177259)))); })); Value fresh5_111851 = ({ const Value t270261 = ({ const Value t270260 = ({ const Value t270259 = get(s2_111847, NM(2580), SITE(177260)); truthy(t270259) ? t270259 : Value(!truthy(get(self, NM(1962), SITE(177261)))); }); truthy(t270260) ? t270260 : Value(!equal(get(get(self, NM(1962), SITE(177262)), NM(29), SITE(177263)), Value(PW2_111849))); }); truthy(t270261) ? t270261 : Value(!equal(get(get(self, NM(1962), SITE(177264)), NM(42), SITE(177265)), Value(PH2_111850))); });
if (truthy(fresh5_111851)) {
{
(void)({ const bool t270262 = false; set(s2_111847, NM(2580), Value(t270262), SITE(177266)); t270262; });
(void)({ const Value t270265 = ({ const Value t270263 = global(NM(5), SITE(177267)); ({ const Value t270264[] = {TX(19)}; invoke(t270263, NM(41), SITE(177268), t270264, uint32_t(1)); }); }); set(self, NM(1962), t270265, SITE(177269)); t270265; });
(void)({ const double t270266 = PW2_111849; set(get(self, NM(1962), SITE(177270)), NM(29), Value(t270266), SITE(177271)); t270266; });
(void)({ const double t270267 = PH2_111850; set(get(self, NM(1962), SITE(177272)), NM(42), Value(t270267), SITE(177273)); t270267; });
Value b_111857 = ({ const Value t270268 = get(self, NM(1962), SITE(177274)); ({ const Value t270269[] = {TX(20)}; invoke(t270268, NM(43), SITE(177275), t270269, uint32_t(1)); }); });
(void)({ const Value t270270 = b_111857; ({ const Value t270271[] = {get(s2_111847, NM(473), SITE(177276)), Value(0.0), Value(0.0), get(s2_111847, NM(473), SITE(177277)), Value(0.0), Value(0.0)}; invoke(t270270, NM(118), SITE(177278), t270271, uint32_t(6)); }); });
(void)({ const Value t270272 = self; ({ const Value t270273[] = {b_111857, w_111844, h4_111845}; invoke(t270272, NM(647), SITE(177279), t270273, uint32_t(3)); }); });
(void)({ const double t270274 = 0.0; set(self, NM(2989), Value(t270274), SITE(177280)); t270274; });
}
}
if (truthy(({ const bool t270281 = (({ Value t270275 = get(self, NM(507), SITE(177281)); less(t270275, get(self, NM(2989), SITE(177282)), 3); }) || ({ Value t270276 = get(self, NM(2989), SITE(177283)); less(t270276, add(get(self, NM(507), SITE(177284)), Value(1.0)), 1); })); t270281 ? Value(t270281) : ({ const Value t270280 = F6_111848; !truthy(t270280) ? t270280 : Value(({ Value t270279 = ({ const Value t270277 = get(F6_111848, NM(1442), SITE(177285)); ({ const Value t270278[] = {get(self, NM(1962), SITE(177286))}; invoke(t270277, NM(75), SITE(177287), t270278, uint32_t(1)); }); }); !equal(t270279, get(self, NM(1528), SITE(177288))); })); }); }))) {
{
(void)({ const Value t270282 = add(get(self, NM(507), SITE(177289)), Value(0.08)); set(self, NM(2989), t270282, SITE(177290)); t270282; });
if (truthy(F6_111848)) {
(void)({ const Value t270283 = self; ({ const Value t270284[] = {F6_111848, t_111841}; invoke(t270283, NM(2962), SITE(177291), t270284, uint32_t(2)); }); });
} else {
(void)({ const Value t270285 = self; ({ Arr* t270286 = array(3); t270286->push(({ const Value t270287 = get(self, NM(1962), SITE(177292)); ({ const Value t270288[] = {TX(20)}; invoke(t270287, NM(43), SITE(177293), t270288, uint32_t(1)); }); })); t270286->push(t_111841); spread(t270286, get(self, NM(568), SITE(177294))); const Value t270286r = invoke(t270285, NM(2185), SITE(177295), t270286->a, uint32_t(t270286->n)); keep(t270286); t270286r; }); });
}
}
}
(void)({ const Value t270289 = x_111843; invoke(t270289, NM(35), SITE(177296), nullptr, uint32_t(0)); });
(void)({ const Value t270290 = x_111843; ({ const Value t270291[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t270290, NM(118), SITE(177297), t270291, uint32_t(6)); }); });
(void)({ const Value t270292 = x_111843; ({ const Value t270293[] = {get(self, NM(1962), SITE(177298)), Value(0.0), Value(0.0)}; invoke(t270292, NM(47), SITE(177299), t270293, uint32_t(3)); }); });
(void)({ const Value t270294 = x_111843; invoke(t270294, NM(40), SITE(177300), nullptr, uint32_t(0)); });
(void)({ const Value t270295 = self; ({ const Value t270296[] = {x_111843}; invoke(t270295, NM(2227), SITE(177301), t270296, uint32_t(1)); }); });
(void)({ const Value t270297 = self; ({ const Value t270298[] = {x_111843}; invoke(t270297, NM(3413), SITE(177302), t270298, uint32_t(1)); }); });
Value A3_111852 = ({ Value t270299 = G.ART2_708; element(t270299, get(self, NM(532), SITE(177303))); }); Value X_111853 = get(v_111846, NM(481), SITE(177304)); bool bike3_111854 = equal(get(get(self, NM(2217), SITE(177305)), NM(83), SITE(177306)), TX(776)); Value whirl_111855 = ({ const Value t270300[] = {Value(((num(get(self, NM(1119), SITE(177307))) - 12.0) / 20.0))}; call(G.clamp29_5442, undefined, t270300, uint32_t(1)); });
(void)({ Value t270304 = ({ const Value t270301[] = {Value((num(({ Value t270302 = get(A3_111852, NM(394), SITE(177308)); add(t270302, get(A3_111852, NM(166), SITE(177309))); })) / 2.0))}; call(X_111853, undefined, t270301, uint32_t(1)); }); double t270305 = (num(get(v_111846, NM(8), SITE(177310))) - 1.0); double t270306 = ({ double t270303 = (num(lengthOf(A3_111852, SITE(177311))) * 0.55); (t270303 * num(get(v_111846, NM(152), SITE(177312)))); }); double t270307 = (0.13 * num(get(v_111846, NM(152), SITE(177313)))); f2046(x_111843, t270304, Value(t270305), Value(t270306), Value(t270307), listed({Value(6.0), Value(9.0), Value(11.0)}), Value(0.62)); });
(void)({ const Value t270308 = self; ({ const Value t270309[] = {x_111843}; invoke(t270308, NM(175), SITE(177314), t270309, uint32_t(1)); }); });
(void)({ const Value t270310 = self; ({ const Value t270311[] = {x_111843, t_111841}; invoke(t270310, NM(4186), SITE(177315), t270311, uint32_t(2)); }); });
(void)({ const Value t270312 = self; ({ const Value t270313[] = {x_111843, Value(true)}; invoke(t270312, NM(945), SITE(177316), t270313, uint32_t(2)); }); });
(void)({ const Value t270314 = self; ({ const Value t270315[] = {x_111843}; invoke(t270314, NM(4187), SITE(177317), t270315, uint32_t(1)); }); });
Value sc_111856 = get(self, NM(2217), SITE(177318));
(void)({ const Value t270316 = sc_111856; ({ const Value t270317[] = {x_111843, v_111846}; invoke(t270316, NM(1507), SITE(177319), t270317, uint32_t(2)); }); });
if (less(get(sc_111856, NM(677), SITE(177320)), Value(1.0), 1)) {
(void)({ const Value t270318 = sc_111856; ({ const Value t270319[] = {x_111843, ({ const Value t270320[] = {get(sc_111856, NM(321), SITE(177321))}; call(X_111853, undefined, t270320, uint32_t(1)); }), get(v_111846, NM(8), SITE(177322)), get(v_111846, NM(152), SITE(177323)), get(self, NM(1962), SITE(177324))}; invoke(t270318, NM(743), SITE(177325), t270319, uint32_t(5)); }); });
}
(void)({ const Value t270321 = sc_111856; ({ const Value t270322[] = {x_111843, v_111846, made(SHAPE(2678), {light5_111842, whirl_111855, Value(0.0)})}; invoke(t270321, NM(1146), SITE(177326), t270322, uint32_t(3)); }); });
(void)({ const Value t270323 = sc_111856; ({ const Value t270324[] = {x_111843, v_111846}; invoke(t270323, NM(149), SITE(177327), t270324, uint32_t(2)); }); });
if (truthy(get(get(self, NM(1785), SITE(177328)), NM(1964), SITE(177329)))) {
(void)({ const Value t270325 = self; ({ const Value t270326[] = {x_111843}; invoke(t270325, NM(2207), SITE(177330), t270326, uint32_t(1)); }); });
}
(void)({ const Value t270327 = self; ({ const Value t270328[] = {x_111843, Value(false)}; invoke(t270327, NM(945), SITE(177331), t270328, uint32_t(2)); }); });
if ((bike3_111854 || equal(get(sc_111856, NM(83), SITE(177332)), TX(529)))) {
for (Walk t270329(listed({({ const Value t270330 = get(A3_111852, NM(236), SITE(177333)); ({ const Value t270331[] = {Value((-1.0))}; invoke(t270330, NM(81), SITE(177334), t270331, uint32_t(1)); }); })})); t270329.next();) { Value a2_111858 = t270329.now();
for (Walk t270332(listed({Value((-1.0)), Value(1.0)})); t270332.next();) { Value d_111859 = t270332.now();
{
Value q2_111860 = ({ const Value t270333[] = {({ Value t270335 = ({ Value t270334 = get(a2_111858, NM(7), SITE(177335)); add(t270334, (bike3_111854 ? Value(0.0) : get(sc_111856, NM(321), SITE(177336)))); }); add(t270335, Value(((num(d_111859) * num(get(a2_111858, NM(61), SITE(177337)))) * 0.82))); })}; call(X_111853, undefined, t270333, uint32_t(1)); }); double s3_111861 = (0.2 * num(get(v_111846, NM(152), SITE(177338))));
(void)({ const Value t270336 = (bike3_111854 ? TX(4224) : TX(14593)); set(x_111843, NM(27), t270336, SITE(177339)); t270336; });
(void)({ const Value t270337 = G.INK8_5445; set(x_111843, NM(289), t270337, SITE(177340)); t270337; });
(void)({ const double t270338 = 0.9; set(x_111843, NM(290), Value(t270338), SITE(177341)); t270338; });
(void)({ const Value t270339 = x_111843; invoke(t270339, NM(119), SITE(177342), nullptr, uint32_t(0)); });
(void)({ const Value t270340 = x_111843; ({ const Value t270341[] = {Value((num(q2_111860) - ({ double t270342 = (num(d_111859) * 0.02); (t270342 * num(get(v_111846, NM(152), SITE(177343)))); }))), get(v_111846, NM(8), SITE(177344))}; invoke(t270340, NM(326), SITE(177345), t270341, uint32_t(2)); }); });
(void)({ const Value t270343 = x_111843; ({ const Value t270344[] = {add(q2_111860, Value((num(d_111859) * s3_111861))), get(v_111846, NM(8), SITE(177346))}; invoke(t270343, NM(276), SITE(177347), t270344, uint32_t(2)); }); });
(void)({ const Value t270345 = x_111843; ({ const Value t270346[] = {add(q2_111860, Value((num(d_111859) * s3_111861))), Value(({ Value t270347 = get(v_111846, NM(8), SITE(177348)); (num(t270347) - (0.05 * num(get(v_111846, NM(152), SITE(177349))))); }))}; invoke(t270345, NM(276), SITE(177350), t270346, uint32_t(2)); }); });
(void)({ const Value t270348 = x_111843; ({ const Value t270349[] = {add(q2_111860, Value(({ double t270350 = (num(d_111859) * 0.06); (t270350 * num(get(v_111846, NM(152), SITE(177351)))); }))), Value(({ Value t270351 = get(v_111846, NM(8), SITE(177352)); (num(t270351) - (0.17 * num(get(v_111846, NM(152), SITE(177353))))); }))}; invoke(t270348, NM(276), SITE(177354), t270349, uint32_t(2)); }); });
(void)({ const Value t270352 = x_111843; invoke(t270352, NM(277), SITE(177355), nullptr, uint32_t(0)); });
(void)({ const Value t270353 = x_111843; invoke(t270353, NM(204), SITE(177356), nullptr, uint32_t(0)); });
(void)({ const Value t270354 = x_111843; invoke(t270354, NM(291), SITE(177357), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t270355 = self; ({ const Value t270356[] = {x_111843}; invoke(t270355, NM(4188), SITE(177358), t270356, uint32_t(1)); }); });
(void)({ const Value t270357 = self; ({ const Value t270358[] = {x_111843, w_111844}; invoke(t270357, NM(2338), SITE(177359), t270358, uint32_t(2)); }); });
return undefined;
}
// function 164865
Value w19536(const Call& c) { (void)c;     Value v_112314 = c[0]; 
return Value((num(v_112314) * 255.0));
}
// mile 165169
Value w19577(const Call& c) { Globals& G = *now_; (void)c;      
return Value(less(get(G.U_21, NM(152), SITE(178662)), Value(1.0), 0));
}
// w 165274
Value f19595(Value t_112617, Value f3_112618, double b_112619, Value x_112599) { Globals& G = *now_; 
(void)({ const Value t271998 = ({ const Value t271997[] = {f3_112618, Value(b_112619)}; call(G.F_31, undefined, t271997, uint32_t(2)); }); set(x_112599, NM(26), t271998, SITE(178728)); t271998; });
return get(({ const Value t271999 = x_112599; ({ const Value t272000[] = {t_112617}; invoke(t271999, NM(28), SITE(178729), t272000, uint32_t(1)); }); }), NM(29), SITE(178730));
}
// constructor 166454
Value w19670(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T6_112984 = c[0]; 
(void)({ const Value t273178 = T6_112984; set(self, NM(807), t273178, SITE(179928)); t273178; });
(void)({ const Value t273179 = Value(array()); set(self, NM(1516), t273179, SITE(179929)); t273179; });
(void)({ const Value t273180 = Value(array()); set(self, NM(117), t273180, SITE(179930)); t273180; });
(void)({ const Value t273181 = get(T6_112984, NM(117), SITE(179931)); set(self, NM(584), t273181, SITE(179932)); t273181; });
Value C7_112985 = ({ const Value t273182 = get(get(T6_112984, NM(4), SITE(179933)), NM(1515), SITE(179934)); set(self, NM(811), t273182, SITE(179935)); t273182; });
if (truthy(C7_112985)) {
{
(void)({ const Value t273183 = Value(function(w19671, "", 0, {}, 2)); set(C7_112985, NM(1059), t273183, SITE(179936)); t273183; });
(void)({ Value t273185; t273185 = ({ const Value t273186 = get(C7_112985, NM(1037), SITE(179937)); if (t273186.none()) goto L273184; invoke(t273186, NM(478), SITE(179938), nullptr, uint32_t(0)); }); L273184: t273185; });
(void)({ Value t273188; t273188 = ({ const Value t273189 = get(C7_112985, NM(780), SITE(179939)); if (t273189.none()) goto L273187; invoke(t273189, NM(478), SITE(179940), nullptr, uint32_t(0)); }); L273187: t273188; });
}
}
(void)({ const Value t273190 = get(self, NM(117), SITE(179941)); set(T6_112984, NM(117), t273190, SITE(179942)); t273190; });
(void)({ const Value t273191 = get(T6_112984, NM(765), SITE(179943)); invoke(t273191, NM(1398), SITE(179944), nullptr, uint32_t(0)); });
(void)({ const Value t273192 = get(T6_112984, NM(1064), SITE(179945)); invoke(t273192, NM(1398), SITE(179946), nullptr, uint32_t(0)); });
(void)({ const Value t273193 = get(T6_112984, NM(1194), SITE(179947)); invoke(t273193, NM(1398), SITE(179948), nullptr, uint32_t(0)); });
(void)({ const Value t273194 = get(T6_112984, NM(833), SITE(179949)); invoke(t273194, NM(1398), SITE(179950), nullptr, uint32_t(0)); });
(void)({ const double t273195 = 0.0; set(get(T6_112984, NM(1457), SITE(179951)), NM(82), Value(t273195), SITE(179952)); t273195; });
return self;
}
// touch 166785
Value w19699(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T6_113112 = c[0]; Value dt_113113 = c[1]; Value off3_113114 = c[2]; 
Value W9_113115 = get(self, NM(150), SITE(180331));
(void)({ const Value t273566 = self; invoke(t273566, NM(691), SITE(180332), nullptr, uint32_t(0)); });
if (truthy(get(T6_113112, NM(639), SITE(180333)))) {
(void)({ Value t273569 = get(T6_113112, NM(639), SITE(180335)); ({ const Value t273568 = ({ const Value t273567[] = {get(W9_113115, NM(645), SITE(180334)), Value((-0.9)), Value(0.9)}; call(G.clamp34_5549, undefined, t273567, uint32_t(3)); }); set(t273569, NM(857), t273568, SITE(180336)); t273568; }); });
}
(void)({ const Value t273572 = get(({ const Value t273570 = global(NM(50), SITE(180337)); ({ const Value t273571[] = {get(T6_113112, NM(1194), SITE(180338))}; invoke(t273570, NM(463), SITE(180339), t273571, uint32_t(1)); }); }), NM(655), SITE(180340)); ({ const Value t273573[] = {get(T6_113112, NM(1194), SITE(180341)), dt_113113, off3_113114}; invoke(t273572, NM(467), SITE(180342), t273573, uint32_t(3)); }); });
double d_113116 = ({ Value t273575 = ({ const Value t273574[] = {get(T6_113112, NM(707), SITE(180343)), get(T6_113112, NM(143), SITE(180344))}; call(G.oursAt_297, undefined, t273574, uint32_t(2)); }); (num(t273575) - num(get(W9_113115, NM(8), SITE(180345)))); });
if (((std::fabs(d_113116) > 0.002) && (std::fabs(d_113116) < 3.0))) {
{
(void)({ const Value t273576 = W9_113115; ({ const Value t273577[] = {Value(d_113116)}; invoke(t273576, NM(2048), SITE(180346), t273577, uint32_t(1)); }); });
(void)({ const Value t273578[] = {W9_113115, Value(d_113116), get(get(self, NM(1077), SITE(180347)), NM(296), SITE(180348))}; call(G.nudged_5263, undefined, t273578, uint32_t(3)); });
}
}
(void)({ const Value t273579 = self; invoke(t273579, NM(691), SITE(180349), nullptr, uint32_t(0)); });
return undefined;
}
// step 168200
Value w19820(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_113640 = c[0]; Value dt_113641 = c[1]; 
(void)({ const Value t275588 = self; invoke(t275588, NM(834), SITE(182376), nullptr, uint32_t(0)); });
if (truthy(({ const Value t275592 = ({ const bool t275589 = !truthy(get(self, NM(1850), SITE(182377))); !t275589 ? Value(t275589) : get(self, NM(1603), SITE(182378)); }); !truthy(t275592) ? t275592 : Value(!truthy(({ const Value t275590 = get(self, NM(1603), SITE(182379)); ({ const Value t275591[] = {dt_113641}; invoke(t275590, NM(698), SITE(182380), t275591, uint32_t(1)); }); }))); }))) {
(void)({ const Value t275593 = self; invoke(t275593, NM(2592), SITE(182381), nullptr, uint32_t(0)); });
}
(void)({ const Value t275594 = self; invoke(t275594, NM(137), SITE(182382), nullptr, uint32_t(0)); });
if (truthy(({ const Value t275596 = get(self, NM(632), SITE(182383)); !truthy(t275596) ? t275596 : Value(({ Value t275595 = get(self, NM(2251), SITE(182384)); !equal(t275595, get(self, NM(80), SITE(182385))); })); }))) {
{
(void)({ const Value t275597 = get(self, NM(80), SITE(182386)); set(self, NM(2251), t275597, SITE(182387)); t275597; });
Value n3_113659 = get(self, NM(632), SITE(182388));
(void)({ const Value t275598[] = {({ const Value t275604 = ({ const Value t275603 = element(n3_113659, ({ Value t275600; t275600 = ({ const Value t275602 = get(({ Value t275601 = G.LANDS2_4153; element(t275601, get(get(self, NM(76), SITE(182389)), NM(104), SITE(182390))); }), NM(843), SITE(182391)); if (t275602.none()) goto L275599; get(t275602, NM(844), SITE(182392)); }); L275599: t275600; })); truthy(t275603) ? t275603 : element(n3_113659, get(self, NM(80), SITE(182393))); }); truthy(t275604) ? t275604 : get(n3_113659, NM(816), SITE(182394)); })}; call(G.useHorns_1701, undefined, t275598, uint32_t(1)); });
}
}
if (looseEqual(get(self, NM(2594), SITE(182395)), null)) {
(void)f2028();
}
Value q2_113642 = ({ const Value t275608 = ({ const Value t275605[] = {Value(({ Value t275607 = get(t_113640, NM(174), SITE(182396)); (num(t275607) - num(({ const Value t275606 = get(self, NM(2594), SITE(182397)); !t275606.none() ? t275606 : get(t_113640, NM(174), SITE(182398)); }))); })), Value(0.0), Value(3.0)}; call(G.clamp38_5600, undefined, t275605, uint32_t(3)); }); truthy(t275608) ? t275608 : Value(0.0); });
(void)({ const Value t275611 = (truthy(({ const Value t275609 = global(NM(305), SITE(182401)); ({ const Value t275610[] = {get(t_113640, NM(174), SITE(182402))}; invoke(t275609, NM(1343), SITE(182403), t275610, uint32_t(1)); }); })) ? get(t_113640, NM(174), SITE(182399)) : get(self, NM(2594), SITE(182400))); set(self, NM(2594), t275611, SITE(182404)); t275611; });
(void)({ const Value t275612 = self; const Value t275614 = get(t275612, NM(507), SITE(182405)); const Value t275615 = add(t275614, ({ const Value t275618 = ({ const Value t275617 = self; Value t275616 = get(t275617, NM(1054), SITE(182406)); if (!truthy(t275616)) { t275616 = construct(G.Beat2_5526, nullptr, uint32_t(0)); set(t275617, NM(1054), t275616, SITE(182407)); } t275616; }); ({ const Value t275619[] = {dt_113641, q2_113642}; invoke(t275618, NM(655), SITE(182408), t275619, uint32_t(2)); }); })); set(t275612, NM(507), t275615, SITE(182409)); t275615; });
Value a2_113643 = get(self, NM(1912), SITE(182410)); Value v_113644 = ({ const Value t275621 = ({ const Value t275620 = get(t_113640, NM(1527), SITE(182411)); !t275620.none() ? t275620 : Value((num(get(t_113640, NM(1992), SITE(182412))) / 3.6)); }); truthy(t275621) ? t275621 : Value(0.0); }); Value i_113645 = ({ const Value t275622 = get(self, NM(3876), SITE(182413)); invoke(t275622, NM(1146), SITE(182414), nullptr, uint32_t(0)); });
(void)({ const Value t275623 = self; ({ const Value t275624[] = {v_113644, dt_113641}; invoke(t275623, NM(2245), SITE(182415), t275624, uint32_t(2)); }); });
(void)({ const Value t275625 = self; const Value t275627 = get(t275625, NM(1912), SITE(182416)); const Value t275628 = add(t275627, ({ const Value t275629 = self; ({ const Value t275630[] = {v_113644, q2_113642}; invoke(t275629, NM(214), SITE(182417), t275630, uint32_t(2)); }); })); set(t275625, NM(1912), t275628, SITE(182418)); t275628; });
(void)({ const Value t275631 = self; const Value t275633 = get(t275631, NM(2603), SITE(182419)); const Value t275634 = add(t275633, Value((std::fabs(num(v_113644)) * num(q2_113642)))); set(t275631, NM(2603), t275634, SITE(182420)); t275634; });
if (!truthy(get(self, NM(2540), SITE(182421)))) {
(void)({ Value t275636; t275636 = ({ const Value t275637 = get(self, NM(2653), SITE(182422)); if (t275637.none()) goto L275635; ({ const Value t275638[] = {get(self, NM(1107), SITE(182423))}; invoke(t275637, NM(3518), SITE(182424), t275638, uint32_t(1)); }); }); L275635: t275636; });
}
{
Value M7_113660 = get(self, NM(2652), SITE(182425));
if (truthy(({ const Value t275639 = get(self, NM(2540), SITE(182426)); truthy(t275639) ? t275639 : M7_113660; }))) {
{
(void)({ const Value t275643 = ({ const Value t275641 = self; Value t275640 = get(t275641, NM(2653), SITE(182427)); if (!truthy(t275640)) { t275640 = ({ const Value t275642[] = {self}; construct(G.Reins_5554, t275642, uint32_t(1)); }); set(t275641, NM(2653), t275640, SITE(182428)); } t275640; }); ({ const Value t275644[] = {t_113640, q2_113642, v_113644}; invoke(t275643, NM(655), SITE(182429), t275644, uint32_t(3)); }); });
if (truthy(M7_113660)) {
if (truthy(get(get(self, NM(1107), SITE(182430)), NM(638), SITE(182431)))) { (void)({ const Value t275645 = get(self, NM(2653), SITE(182432)); ({ const Value t275646[] = {get(self, NM(1107), SITE(182433))}; invoke(t275645, NM(4214), SITE(182434), t275646, uint32_t(1)); }); });
 } else { (void)({ const Value t275647 = get(self, NM(2653), SITE(182435)); ({ const Value t275648[] = {get(self, NM(1107), SITE(182436)), v_113644}; invoke(t275647, NM(4241), SITE(182437), t275648, uint32_t(2)); }); });
 }
}
}
} else {
if (truthy(({ Value t275650; t275650 = ({ const Value t275651 = get(self, NM(2653), SITE(182438)); if (t275651.none()) goto L275649; get(t275651, NM(807), SITE(182439)); }); L275649: t275650; }))) {
(void)({ const Value t275652 = get(self, NM(2653), SITE(182440)); invoke(t275652, NM(1131), SITE(182441), nullptr, uint32_t(0)); });
}
}
}
if (!equal(get(self, NM(555), SITE(182442)), i_113645)) {
{
(void)({ const Value t275653 = i_113645; set(self, NM(555), t275653, SITE(182443)); t275653; });
(void)({ const Value t275654 = ({ 0.0; undefined; }); set(self, NM(1519), t275654, SITE(182444)); t275654; });
(void)({ const Value t275655 = get(self, NM(2217), SITE(182445)); ({ const Value t275656[] = {i_113645, ({ Obj* t275657 = object(2); copyInto(t275657, ({ const Value t275658 = get(self, NM(3876), SITE(182446)); invoke(t275658, NM(2444), SITE(182447), nullptr, uint32_t(0)); })); t275657->put(NM(1565), null); Value{t275657}; })}; invoke(t275655, NM(2538), SITE(182448), t275656, uint32_t(2)); }); });
}
}
{
Value T6_113661 = ({ const Value t275660 = get(self, NM(515), SITE(182449)); !truthy(t275660) ? t275660 : get(({ const Value t275659[] = {get(self, NM(515), SITE(182450))}; call(G.liveOf_2693, undefined, t275659, uint32_t(1)); }), NM(843), SITE(182451)); }); Value d_113662 = ({ const Value t275664 = ({ Value t275662; t275662 = ({ const Value t275663 = get(self, NM(1107), SITE(182452)); if (t275663.none()) goto L275661; get(t275663, NM(442), SITE(182453)); }); L275661: t275662; }); truthy(t275664) ? t275664 : Value(0.0); }); Value e_113663 = ({ const Value t275665[] = {Value(((num(d_113662) - 0.5) / 6.5))}; call(G.clamp38_5600, undefined, t275665, uint32_t(1)); });
(void)({ Value t275673 = get(self, NM(2217), SITE(182458)); ({ const double t275672 = (truthy(T6_113661) ? (({ double t275671 = G.OURS_289; (t275671 + ({ Value t275670 = ({ const Value t275666[] = {({ const Value t275667 = get(self, NM(515), SITE(182454)); ({ const Value t275668[] = {get(self, NM(1912), SITE(182455))}; invoke(t275667, NM(661), SITE(182456), t275668, uint32_t(1)); }); }), get(T6_113661, NM(143), SITE(182457))}; call(G.oursAt_297, undefined, t275666, uint32_t(2)); }); (num(t275670) * (1.0 - ({ double t275669 = (num(e_113663) * num(e_113663)); (t275669 * (3.0 - (2.0 * num(e_113663)))); }))); })); }) - num(d_113662)) : G.OURS_289); set(t275673, NM(522), Value(t275672), SITE(182459)); t275672; }); });
Value S44_113664 = get(self, NM(2217), SITE(182460));
(void)({ const double t275675 = ({ double t275674 = G.OURS_289; (t275674 - num(get(S44_113664, NM(522), SITE(182461)))); }); set(S44_113664, NM(271), Value(t275675), SITE(182462)); t275675; });
(void)({ const double t275676 = (num(lengthOf(element(G.ART2_708, i_113645), SITE(182463))) / 2.0); set(S44_113664, NM(295), Value(t275676), SITE(182464)); t275676; });
(void)({ const Value t275681 = (truthy(({ const Value t275680 = get(self, NM(1850), SITE(182469)); !truthy(t275680) ? t275680 : ({ Value t275678; t275678 = ({ const Value t275679 = get(self, NM(1603), SITE(182470)); if (t275679.none()) goto L275677; get(t275679, NM(1510), SITE(182471)); }); L275677: t275678; }); })) ? get(get(get(get(self, NM(1603), SITE(182465)), NM(1510), SITE(182466)), NM(1195), SITE(182467)), NM(610), SITE(182468)) : Value(0.0)); set(S44_113664, NM(610), t275681, SITE(182472)); t275681; });
(void)({ const Value t275684 = ({ const Value t275682 = self; ({ const Value t275683[] = {get(S44_113664, NM(271), SITE(182473))}; invoke(t275682, NM(4242), SITE(182474), t275683, uint32_t(1)); }); }); set(S44_113664, NM(1512), t275684, SITE(182475)); t275684; });
{
Value R6_113665 = ({ Value t275686; t275686 = ({ const Value t275687 = T6_113661; if (t275687.none()) goto L275685; get(t275687, NM(92), SITE(182476)); }); L275685: t275686; });
(void)({ const double t275690 = (truthy(({ const Value t275689 = ({ const Value t275688 = R6_113665; !truthy(t275688) ? t275688 : Value(!truthy(d_113662)); }); !truthy(t275689) ? t275689 : Value(less(get(R6_113665, NM(143), SITE(182478)), Value(1.4), 1)); })) ? (0.5 * Jmin(1.0, num(get(R6_113665, NM(1538), SITE(182477))))) : 0.0); set(S44_113664, NM(3818), Value(t275690), SITE(182479)); t275690; });
}
}
(void)({ const Value t275691 = get(self, NM(2217), SITE(182480)); ({ const Value t275692[] = {t_113640, dt_113641, get(self, NM(1912), SITE(182481))}; invoke(t275691, NM(655), SITE(182482), t275692, uint32_t(3)); }); });
(void)({ const Value t275693 = self; ({ const Value t275694[] = {t_113640, dt_113641, i_113645}; invoke(t275693, NM(4243), SITE(182483), t275694, uint32_t(3)); }); });
(void)({ const Value t275695 = self; const Value t275697 = get(t275695, NM(150), SITE(182484)); const Value t275698 = add(t275697, Value(((num(({ const Value t275699 = get(t_113640, NM(2788), SITE(182485)); truthy(t275699) ? t275699 : get(t_113640, NM(1992), SITE(182486)); })) / 3.6) * num(q2_113642)))); set(t275695, NM(150), t275698, SITE(182487)); t275698; });
Value rate_113646 = ({ Value t275700 = get(self, NM(515), SITE(182488)); Value t275701 = get(get(self, NM(76), SITE(182489)), NM(721), SITE(182490)); f2041(t275700, t275701, get(self, NM(633), SITE(182491))); });
(void)({ const Value t275703 = ({ const Value t275702[] = {get(self, NM(633), SITE(182492)), rate_113646, dt_113641}; call(G.clock2_1422, undefined, t275702, uint32_t(3)); }); set(self, NM(633), t275703, SITE(182493)); t275703; });
(void)({ const Value t275704 = self; ({ const Value t275705[] = {dt_113641}; invoke(t275704, NM(4244), SITE(182494), t275705, uint32_t(1)); }); });
(void)({ const Value t275706 = get(self, NM(2475), SITE(182495)); ({ const Value t275707[] = {dt_113641, made(SHAPE(1231), {get(self, NM(1912), SITE(182496)), v_113644, get(self, NM(633), SITE(182497)), rate_113646, get(get(self, NM(2217), SITE(182498)), NM(271), SITE(182499))})}; invoke(t275706, NM(655), SITE(182500), t275707, uint32_t(2)); }); });
Value tank4_113647 = ({ const Value t275708 = get(self, NM(3876), SITE(182501)); invoke(t275708, NM(752), SITE(182502), nullptr, uint32_t(0)); }); double left_113648 = (num(tank4_113647) - num(get(t_113640, NM(2596), SITE(182503)))); double space2_113649 = Jmax(0.0, Jmin(left_113648, ({ Value t275711 = ({ const Value t275709 = (less(get(self, NM(2269), SITE(182505)), Value(0.0), 1) ? get(self, NM(1472), SITE(182504)) : Value(left_113648)); set(self, NM(1472), t275709, SITE(182506)); t275709; }); (num(t275711) - num(({ const Value t275710 = get(self, NM(2269), SITE(182507)); truthy(t275710) ? t275710 : Value(0.0); }))); })));
if ((left_113648 > 0.6)) {
(void)({ const bool t275712 = false; set(self, NM(4245), Value(t275712), SITE(182508)); t275712; });
} else {
if (((space2_113649 < 0.05) || !less(get(self, NM(1275), SITE(182509)), Value(0.0), 1))) {
(void)({ const bool t275713 = true; set(self, NM(4245), Value(t275713), SITE(182510)); t275713; });
}
}
Value low9_113650 = ({ const bool t275716 = !truthy(get(self, NM(2540), SITE(182511))); !t275716 ? Value(t275716) : ({ const Value t275714 = self; ({ const Value t275715[] = {t_113640, v_113644, i_113645}; invoke(t275714, NM(575), SITE(182512), t275715, uint32_t(3)); }); }); });
if (truthy(low9_113650)) {
(void)({ const bool t275717 = true; set(self, NM(2597), Value(t275717), SITE(182513)); t275717; });
}
if (truthy(get(self, NM(2540), SITE(182514)))) {
(void)({ const bool t275719 = ({ const bool t275718 = false; set(self, NM(2597), Value(t275718), SITE(182515)); t275718; }); set(self, NM(751), Value(t275719), SITE(182516)); t275719; });
}
Value D11_113651 = get(self, NM(1107), SITE(182517)); Value booked_113652 = get(D11_113651, NM(610), SITE(182518)); Value inside13_113653 = get(D11_113651, NM(638), SITE(182519)); Value missed_113654 = get(D11_113651, NM(3178), SITE(182520)); Value pressed2_113655 = ({ const Value t275721 = ({ const Value t275720 = get(self, NM(751), SITE(182521)); truthy(t275720) ? t275720 : get(self, NM(2597), SITE(182522)); }); !truthy(t275721) ? t275721 : Value(!truthy(get(D11_113651, NM(1313), SITE(182523)))); }); Value f3_113656 = ({ const Value t275739 = ({ const Value t275722 = D11_113651; ({ const Value t275723[] = {made(SHAPE(2752), {Value((0.95 * ({ double t275728 = (1.0 - (0.32 * num(({ const Value t275724[] = {({ const Value t275725 = get(self, NM(4246), SITE(182524)); truthy(t275725) ? t275725 : Value(0.0); })}; call(G.clamp38_5600, undefined, t275724, uint32_t(1)); })))); (t275728 - (0.5 * num(({ const Value t275726[] = {({ const Value t275727 = get(self, NM(4247), SITE(182525)); truthy(t275727) ? t275727 : Value(0.0); })}; call(G.clamp38_5600, undefined, t275726, uint32_t(1)); })))); }))), get(self, NM(1912), SITE(182526)), v_113644, q2_113642, ({ const Value t275729 = get(self, NM(751), SITE(182527)); truthy(t275729) ? t275729 : get(self, NM(2597), SITE(182528)); }), ({ const Value t275730 = get(t_113640, NM(1520), SITE(182529)); !t275730.none() ? t275730 : Value(1.0); }), Value((truthy(get(self, NM(4245), SITE(182530))) ? 0.0 : space2_113649)), tank4_113647, Value((truthy(({ Value t275732; t275732 = ({ const Value t275734 = get(({ const Value t275733 = get(self, NM(3876), SITE(182531)); invoke(t275733, NM(4223), SITE(182532), nullptr, uint32_t(0)); }), NM(2548), SITE(182533)); if (t275734.none()) goto L275731; get(t275734, NM(1107), SITE(182534)); }); L275731: t275732; })) ? 1.0 : 0.0)), Value(less(get(t_113640, NM(2628), SITE(182535)), Value(30.0), 0)), lengthOf(element(G.ART2_708, i_113645), SITE(182536)), ({ const Value t275736 = get(({ const Value t275735[] = {get(self, NM(515), SITE(182537))}; call(G.liveOf_2693, undefined, t275735, uint32_t(1)); }), NM(1524), SITE(182538)); invoke(t275736, NM(1195), SITE(182539), nullptr, uint32_t(0)); }), (truthy(get(get(D11_113651, NM(2467), SITE(182543)), NM(2193), SITE(182544))) ? ({ const Value t275738 = get(({ const Value t275737[] = {get(self, NM(515), SITE(182540))}; call(G.liveOf_2693, undefined, t275737, uint32_t(1)); }), NM(1524), SITE(182541)); invoke(t275738, NM(3142), SITE(182542), nullptr, uint32_t(0)); }) : Value(array()))})}; invoke(t275722, NM(655), SITE(182545), t275723, uint32_t(1)); }); }); set(self, NM(685), t275739, SITE(182546)); t275739; });
(void)({ a2_113643; undefined; });
(void)({ const Value t275740 = tank4_113647; set(self, NM(752), t275740, SITE(182547)); t275740; });
(void)({ const double t275742 = (less(get(f3_113656, NM(755), SITE(182549)), Value(0.0), 1) ? 1.8 : Jmax(0.0, (num(({ const Value t275741 = get(self, NM(1275), SITE(182548)); truthy(t275741) ? t275741 : Value(0.0); })) - num(dt_113641)))); set(self, NM(1275), Value(t275742), SITE(182550)); t275742; });
(void)({ const bool t275743 = false; set(self, NM(2597), Value(t275743), SITE(182551)); t275743; });
{
Value lit8_113666 = ({ const Value t275746 = ({ const Value t275745 = ({ const Value t275744 = get(self, NM(4248), SITE(182552)); !truthy(t275744) ? t275744 : Value((std::fabs(num(v_113644)) > 0.3)); }); !truthy(t275745) ? t275745 : Value(!less(get(t_113640, NM(449), SITE(182553)), Value(0.0), 2)); }); !truthy(t275746) ? t275746 : Value((Jmod(num(get(self, NM(507), SITE(182554))), 0.76) < 0.38)); });
if (!equal(lit8_113666, Value(!!truthy(get(self, NM(4249), SITE(182555)))))) {
{
(void)({ const Value t275747 = lit8_113666; set(self, NM(4249), t275747, SITE(182556)); t275747; });
(void)({ const Value t275748 = get(self, NM(3876), SITE(182557)); ({ const Value t275749[] = {TX(3010), made(SHAPE(1211), {Value(122.0), Value((truthy(lit8_113666) ? 1.0 : 0.0))})}; invoke(t275748, NM(2539), SITE(182558), t275749, uint32_t(2)); }); });
}
}
}
{
Value g_113667 = ({ const Value t275750 = get(self, NM(3876), SITE(182559)); invoke(t275750, NM(4223), SITE(182560), nullptr, uint32_t(0)); }); Value lead_113668 = ({ const Value t275751[] = {D11_113651, get(({ const Value t275752[] = {get(self, NM(515), SITE(182561))}; call(G.liveOf_2693, undefined, t275752, uint32_t(1)); }), NM(843), SITE(182562)), v_113644}; call(G.keepRight_5505, undefined, t275751, uint32_t(3)); }); Value a__113669 = ({ const Value t275755 = ({ const Value t275754 = self; Value t275753 = get(t275754, NM(4250), SITE(182563)); if (!truthy(t275753)) { t275753 = construct(G.Aid_5521, nullptr, uint32_t(0)); set(t275754, NM(4250), t275753, SITE(182564)); } t275753; }); ({ const Value t275756[] = {(truthy(({ const bool t275759 = (!truthy(get(self, NM(143), SITE(182581))) && !truthy(get(self, NM(2540), SITE(182582)))); !t275759 ? Value(t275759) : ({ const Value t275758[] = {get(g_113667, NM(2548), SITE(182583))}; call(G.helps_5527, undefined, t275758, uint32_t(1)); }); })) ? made(SHAPE(2753), {v_113644, q2_113642, D11_113651, lead_113668, Value(less(get(g_113667, NM(677), SITE(182565)), Value(1.0), 1)), get(g_113667, NM(2027), SITE(182566)), get(g_113667, NM(392), SITE(182567)), get(get(g_113667, NM(2548), SITE(182568)), NM(488), SITE(182569)), Value(less(get(get(g_113667, NM(2548), SITE(182570)), NM(1840), SITE(182571)), Value(0.0), 1)), get(t_113640, NM(38), SITE(182572)), get(t_113640, NM(0), SITE(182573)), get(({ const Value t275757 = get(self, NM(3876), SITE(182574)); invoke(t275757, NM(2444), SITE(182575), nullptr, uint32_t(0)); }), NM(2025), SITE(182576)), get(t_113640, NM(2006), SITE(182577)), get(t_113640, NM(2608), SITE(182578)), get(t_113640, NM(2622), SITE(182579)), get(t_113640, NM(820), SITE(182580))}) : made(SHAPE(2754), {made(SHAPE(2755), {null})}))}; invoke(t275755, NM(655), SITE(182584), t275756, uint32_t(1)); }); });
Value a3_113670 = a__113669;
Value T6_113671 = get(({ const Value t275760[] = {get(self, NM(515), SITE(182585))}; call(G.liveOf_2693, undefined, t275760, uint32_t(1)); }), NM(843), SITE(182586));
(void)({ const bool t275761 = false; set(T6_113671, NM(3023), Value(t275761), SITE(182587)); t275761; });
if (truthy(get(self, NM(2540), SITE(182588)))) {
{
(void)(a3_113670 = get(get(self, NM(2653), SITE(182589)), NM(1583), SITE(182590)));
(void)({ Value t275763; t275763 = ({ const Value t275764 = get(self, NM(2658), SITE(182591)); if (t275764.none()) goto L275762; invoke(t275764, NM(478), SITE(182592), nullptr, uint32_t(0)); }); L275762: t275763; });
(void)({ const double t275765 = 0.0; set(self, NM(4251), Value(t275765), SITE(182593)); t275765; });
(void)({ const bool t275766 = false; set(T6_113671, NM(2218), Value(t275766), SITE(182594)); t275766; });
(void)({ const double t275767 = 0.0; set(T6_113671, NM(3057), Value(t275767), SITE(182595)); t275767; });
}
} else {
if (truthy(({ const Value t275772 = ({ const Value t275771 = ({ const Value t275770 = ({ const bool t275769 = !truthy(a3_113670); !t275769 ? Value(t275769) : ({ const Value t275768[] = {get(g_113667, NM(2548), SITE(182596))}; call(G.helps_5527, undefined, t275768, uint32_t(1)); }); }); !truthy(t275770) ? t275770 : Value(!truthy(get(self, NM(143), SITE(182597)))); }); !truthy(t275771) ? t275771 : Value(!truthy(get(D11_113651, NM(610), SITE(182598)))); }); !truthy(t275772) ? t275772 : Value(!truthy(get(D11_113651, NM(638), SITE(182599)))); }))) {
{
Value E2_113672 = (truthy(({ const bool t275778 = !truthy(get(self, NM(2652), SITE(182602))); !t275778 ? Value(t275778) : ({ const bool t275777 = less(v_113644, Value(0.5), 1); t275777 ? Value(t275777) : ({ Value t275775; t275775 = ({ const Value t275776 = get(self, NM(4252), SITE(182603)); if (t275776.none()) goto L275774; get(t275776, NM(220), SITE(182604)); }); L275774: t275775; }); }); })) ? ({ const Value t275773 = get(T6_113671, NM(1520), SITE(182600)); invoke(t275773, NM(4240), SITE(182601), nullptr, uint32_t(0)); }) : null); Value e_113673 = ({ const Value t275781 = ({ const Value t275780 = self; Value t275779 = get(t275780, NM(4252), SITE(182605)); if (!truthy(t275779)) { t275779 = construct(G.Ease_5522, nullptr, uint32_t(0)); set(t275780, NM(4252), t275779, SITE(182606)); } t275779; }); ({ const Value t275782[] = {made(SHAPE(2756), {v_113644, q2_113642, (truthy(({ const bool t275786 = less(v_113644, Value(0.5), 1); t275786 ? Value(t275786) : get(get(self, NM(4252), SITE(182609)), NM(220), SITE(182610)); })) ? ({ const Value t275783[] = {E2_113672, ({ const Value t275784 = T6_113671; ({ const Value t275785[] = {get(self, NM(1912), SITE(182607))}; invoke(t275784, NM(4240), SITE(182608), t275785, uint32_t(1)); }); })}; call(G.ahead2_5523, undefined, t275783, uint32_t(2)); }) : null), (truthy(E2_113672) ? Value(0.0) : get(g_113667, NM(2027), SITE(182611))), (truthy(E2_113672) ? Value(0.0) : get(g_113667, NM(392), SITE(182612))), (truthy(E2_113672) ? Value(0.0) : get(t_113640, NM(2622), SITE(182613))), get(get(g_113667, NM(2548), SITE(182614)), NM(488), SITE(182615)), get(t_113640, NM(38), SITE(182616)), get(t_113640, NM(0), SITE(182617)), get(({ const Value t275787 = get(self, NM(3876), SITE(182618)); invoke(t275787, NM(2444), SITE(182619), nullptr, uint32_t(0)); }), NM(2025), SITE(182620)), get(t_113640, NM(2006), SITE(182621)), get(t_113640, NM(2608), SITE(182622))})}; invoke(t275781, NM(655), SITE(182623), t275782, uint32_t(1)); }); });
(void)({ const bool t275788 = !!truthy(e_113673); set(T6_113671, NM(3023), Value(t275788), SITE(182624)); t275788; });
(void)(a3_113670 = e_113673);
Value F6_113674 = ({ const Value t275790 = self; Value t275789 = get(t275790, NM(2658), SITE(182625)); if (!truthy(t275789)) { t275789 = construct(G.Follow_5525, nullptr, uint32_t(0)); set(t275790, NM(2658), t275789, SITE(182626)); } t275789; });
if (truthy(({ const bool t275791 = !truthy(a3_113670); !t275791 ? Value(t275791) : get(D11_113651, NM(638), SITE(182627)); }))) {
{
(void)(a3_113670 = (truthy(({ const Value t275792 = get(F6_113674, NM(220), SITE(182628)); !truthy(t275792) ? t275792 : Value(less(get(F6_113674, NM(1316), SITE(182629)), Value(0.0), 1)); })) ? made(SHAPE(2706), {Value(0.0), Value(0.0), Value(false), listed({TX(3143)})}) : null));
(void)({ const Value t275793 = F6_113674; invoke(t275793, NM(478), SITE(182630), nullptr, uint32_t(0)); });
}
} else {
if (!truthy(a3_113670)) {
(void)(a3_113670 = ({ const Value t275794 = F6_113674; ({ const Value t275795[] = {made(SHAPE(2757), {v_113644, q2_113642, (truthy(({ const Value t275802 = ({ const bool t275800 = less(v_113644, Value(0.5), 1); t275800 ? Value(t275800) : ({ const Value t275799 = get(F6_113674, NM(220), SITE(182635)); !truthy(t275799) ? t275799 : Value(less(get(F6_113674, NM(1316), SITE(182636)), Value(0.0), 1)); }); }); !truthy(t275802) ? t275802 : Value(!truthy(({ const Value t275801 = get(self, NM(2652), SITE(182637)); !truthy(t275801) ? t275801 : Value(!(less(get(t_113640, NM(2622), SITE(182638)), Value(0.0), 1) || less(get(F6_113674, NM(1316), SITE(182639)), Value(0.0), 1))); }))); })) ? ({ const Value t275796[] = {(less(v_113644, Value(23.0), 0) ? ({ const Value t275797 = T6_113671; invoke(t275797, NM(1143), SITE(182631), nullptr, uint32_t(0)); }) : null), ((less(get(t_113640, NM(2622), SITE(182633)), Value(0.0), 1) || less(get(F6_113674, NM(1316), SITE(182634)), Value(0.0), 1)) ? ({ const Value t275798 = T6_113671; invoke(t275798, NM(1228), SITE(182632), nullptr, uint32_t(0)); }) : null)}; call(G.ahead2_5523, undefined, t275796, uint32_t(2)); }) : null), get(g_113667, NM(2027), SITE(182640)), get(g_113667, NM(392), SITE(182641)), get(t_113640, NM(2622), SITE(182642)), get(t_113640, NM(820), SITE(182643)), get(t_113640, NM(392), SITE(182644)), ({ Value t275804; t275804 = ({ const Value t275805 = get(self, NM(3876), SITE(182645)); const Value t275806 = get(t275805, NM(1771), SITE(182646)); if (t275806.none()) goto L275803; call(t275806, t275805, nullptr, uint32_t(0)); }); L275803: t275804; })})}; invoke(t275794, NM(655), SITE(182647), t275795, uint32_t(1)); }); }));
} else {
(void)({ const Value t275807 = F6_113674; invoke(t275807, NM(698), SITE(182648), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t275808 = get(F6_113674, NM(1521), SITE(182649)); set(self, NM(4251), t275808, SITE(182650)); t275808; });
(void)({ const Value t275809 = get(F6_113674, NM(220), SITE(182651)); set(T6_113671, NM(2218), t275809, SITE(182652)); t275809; });
(void)({ const Value t275812 = ({ const Value t275811 = ({ const Value t275810 = get(t_113640, NM(2622), SITE(182653)); truthy(t275810) ? t275810 : get(F6_113674, NM(1316), SITE(182654)); }); truthy(t275811) ? t275811 : Value(0.0); }); set(T6_113671, NM(3057), t275812, SITE(182655)); t275812; });
}
} else {
{
(void)({ Value t275814; t275814 = ({ const Value t275815 = get(self, NM(2658), SITE(182656)); if (t275815.none()) goto L275813; invoke(t275815, NM(478), SITE(182657), nullptr, uint32_t(0)); }); L275813: t275814; });
(void)({ const double t275816 = 0.0; set(self, NM(4251), Value(t275816), SITE(182658)); t275816; });
(void)({ const bool t275817 = false; set(T6_113671, NM(2218), Value(t275817), SITE(182659)); t275817; });
(void)({ const Value t275819 = ({ const Value t275818 = get(t_113640, NM(2622), SITE(182660)); truthy(t275818) ? t275818 : Value(0.0); }); set(T6_113671, NM(3057), t275819, SITE(182661)); t275819; });
}
}
}
(void)({ const Value t275820 = a3_113670; set(self, NM(4253), t275820, SITE(182662)); t275820; });
(void)({ Value t275822; t275822 = ({ const Value t275823 = get(self, NM(3876), SITE(182663)); const Value t275824 = get(t275823, NM(4253), SITE(182664)); if (t275824.none()) goto L275821; ({ const Value t275825[] = {a3_113670}; call(t275824, t275823, t275825, uint32_t(1)); }); }); L275821: t275822; });
}
(void)({ const Value t275826 = self; ({ const Value t275827[] = {t_113640, v_113644, made(SHAPE(2758), {booked_113652, missed_113654, inside13_113653, pressed2_113655, low9_113650})}; invoke(t275826, NM(762), SITE(182665), t275827, uint32_t(3)); }); });
if (less(get(f3_113656, NM(755), SITE(182666)), Value(0.0), 1)) {
{
if (!less(get(self, NM(2269), SITE(182667)), Value(0.0), 1)) {
(void)({ const Value t275828 = get(t_113640, NM(2596), SITE(182668)); set(self, NM(3027), t275828, SITE(182669)); t275828; });
}
(void)({ const Value t275829 = self; const Value t275831 = get(t275829, NM(2269), SITE(182670)); const Value t275832 = add(t275831, get(f3_113656, NM(755), SITE(182671))); set(t275829, NM(2269), t275832, SITE(182672)); t275832; });
(void)({ const Value t275835 = ({ Value t275834 = ({ const Value t275833 = get(self, NM(4255), SITE(182673)); truthy(t275833) ? t275833 : Value(0.0); }); add(t275834, get(f3_113656, NM(755), SITE(182674))); }); set(self, NM(4255), t275835, SITE(182675)); t275835; });
if (less(get(self, NM(4255), SITE(182676)), Value(0.15), 1)) {
{
(void)({ const Value t275836 = get(self, NM(3876), SITE(182677)); ({ const Value t275837[] = {TX(54), made(SHAPE(1228), {get(self, NM(4255), SITE(182678))})}; invoke(t275836, NM(2539), SITE(182679), t275837, uint32_t(2)); }); });
(void)({ const double t275838 = 0.0; set(self, NM(4255), Value(t275838), SITE(182680)); t275838; });
}
}
}
} else {
{
if (less(get(self, NM(4255), SITE(182681)), Value(0.0), 1)) {
{
(void)({ const Value t275839 = get(self, NM(3876), SITE(182682)); ({ const Value t275840[] = {TX(54), made(SHAPE(1228), {get(self, NM(4255), SITE(182683))})}; invoke(t275839, NM(2539), SITE(182684), t275840, uint32_t(2)); }); });
(void)({ const double t275841 = 0.0; set(self, NM(4255), Value(t275841), SITE(182685)); t275841; });
}
}
if (((std::fabs(num(v_113644)) > 1.0) || !truthy(({ const Value t275842 = regex(TX(14695), ""); ({ const Value t275843[] = {get(f3_113656, NM(754), SITE(182686))}; invoke(t275842, NM(72), SITE(182687), t275843, uint32_t(1)); }); })))) {
(void)({ const double t275844 = 0.0; set(self, NM(2269), Value(t275844), SITE(182688)); t275844; });
}
}
}
double see3_113657 = (less(v_113644, Value((-0.3)), 0) ? 0.62 : ((((equal(get(f3_113656, NM(754), SITE(182689)), TX(55)) || equal(get(f3_113656, NM(754), SITE(182690)), TX(490))) || equal(get(f3_113656, NM(754), SITE(182691)), TX(1108))) || equal(get(f3_113656, NM(754), SITE(182692)), TX(1107))) ? 0.44 : 0.34));
(void)({ const Value t275845 = self; const Value t275847 = get(t275845, NM(81), SITE(182693)); const Value t275848 = add(t275847, Value(({ double t275849 = (see3_113657 - num(get(self, NM(81), SITE(182694)))); (t275849 * (1.0 - std::exp(((-num(dt_113641)) * 1.1)))); }))); set(t275845, NM(81), t275848, SITE(182695)); t275848; });
{
Value A3_113675 = element(G.ART2_708, i_113645); Value w_113676 = ({ const Value t275850 = get(get(self, NM(103), SITE(182696)), NM(4), SITE(182697)); truthy(t275850) ? t275850 : Value(440.0); });
(void)({ const Value t275851 = dt_113641; set(self, NM(4256), t275851, SITE(182698)); t275851; });
(void)({ const Value t275852 = get(self, NM(1460), SITE(182699)); ({ const Value t275853[] = {t_113640, dt_113641, made(SHAPE(2759), {get(self, NM(81), SITE(182700)), Value(Jmin(0.25, ((num(lengthOf(A3_113675, SITE(182701))) * 7.0) / num(w_113676)))), Value((Jmin(0.3, ((num(lengthOf(A3_113675, SITE(182702))) * 7.0) / num(w_113676))) + 0.04)), get(element(get(A3_113675, NM(236), SITE(182703)), 0.0), NM(61), SITE(182704)), get(self, NM(92), SITE(182705)), get(self, NM(520), SITE(182706)), ({ Value t275855; t275855 = ({ const Value t275856 = get(self, NM(2201), SITE(182707)); if (t275856.none()) goto L275854; get(t275856, NM(2450), SITE(182708)); }); L275854: t275855; })})}; invoke(t275852, NM(655), SITE(182709), t275853, uint32_t(3)); }); });
(void)({ Value t275868 = get(self, NM(2217), SITE(182716)); ({ const Value t275867 = ({ Value t275866 = ({ const Value t275860 = ({ Value t275858; t275858 = ({ const Value t275859 = get(self, NM(2201), SITE(182710)); if (t275859.none()) goto L275857; get(t275859, NM(245), SITE(182711)); }); L275857: t275858; }); truthy(t275860) ? t275860 : Value(0.0); }); add(t275866, ({ const Value t275865 = ({ Value t275862; t275862 = ({ const Value t275864 = get(get(({ const Value t275863[] = {get(self, NM(515), SITE(182712))}; call(G.liveOf_2693, undefined, t275863, uint32_t(1)); }), NM(843), SITE(182713)), NM(92), SITE(182714)); if (t275864.none()) goto L275861; get(t275864, NM(898), SITE(182715)); }); L275861: t275862; }); truthy(t275865) ? t275865 : Value(0.0); })); }); set(t275868, NM(3827), t275867, SITE(182717)); t275867; }); });
(void)({ Value t275873 = get(self, NM(2217), SITE(182720)); ({ const Value t275872 = ({ Value t275870; t275870 = ({ const Value t275871 = get(self, NM(2201), SITE(182718)); if (t275871.none()) goto L275869; get(t275871, NM(3197), SITE(182719)); }); L275869: t275870; }); set(t275873, NM(3197), t275872, SITE(182721)); t275872; }); });
}
Value live3_113658 = ({ const Value t275874[] = {get(self, NM(515), SITE(182722))}; call(G.liveOf_2693, undefined, t275874, uint32_t(1)); });
if (({ Value t275875 = get(get(live3_113658, NM(1093), SITE(182723)), NM(3170), SITE(182724)); !equal(t275875, get(self, NM(4257), SITE(182725))); })) {
{
(void)({ Value t275879 = get(live3_113658, NM(1093), SITE(182729)); ({ const Value t275878 = ({ const Value t275876 = get(get(self, NM(3876), SITE(182726)), NM(1645), SITE(182727)); ({ const Value t275877[] = {TX(14541), Value(object())}; invoke(t275876, NM(75), SITE(182728), t275877, uint32_t(2)); }); }); set(t275879, NM(2131), t275878, SITE(182730)); t275878; }); });
(void)({ Value t275883 = get(live3_113658, NM(1093), SITE(182733)); ({ const Value t275882 = ({ const Value t275881 = self; Value t275880 = get(t275881, NM(4257), SITE(182731)); if (!truthy(t275880)) { t275880 = Value(function(w19821, "", 1, {self}, 2)); set(t275881, NM(4257), t275880, SITE(182732)); } t275880; }); set(t275883, NM(3170), t275882, SITE(182734)); t275882; }); });
}
}
(void)({ const Value t275884 = get(live3_113658, NM(1093), SITE(182735)); set(self, NM(1093), t275884, SITE(182736)); t275884; });
{
Value k_113678 = get(get(get(live3_113658, NM(843), SITE(182737)), NM(1194), SITE(182738)), NM(1852), SITE(182739));
if (({ Value t275885 = k_113678; equal(t275885, get(self, NM(3966), SITE(182740))); })) {
(void)(k_113678 = null);
} else {
(void)({ const Value t275886 = k_113678; set(self, NM(3966), t275886, SITE(182741)); t275886; });
}
if (truthy(get(get(live3_113658, NM(1524), SITE(182742)), NM(1852), SITE(182743)))) {
{
(void)(k_113678 = get(get(live3_113658, NM(1524), SITE(182744)), NM(1852), SITE(182745)));
(void)({ const Value t275887 = null; set(get(live3_113658, NM(1524), SITE(182746)), NM(1852), t275887, SITE(182747)); t275887; });
}
}
if (truthy(k_113678)) {
{
(void)({ const Value t275888 = get(self, NM(3876), SITE(182748)); ({ const Value t275889[] = {TX(3010), made(SHAPE(1211), {Value(117.0), Value(({ Value t275890 = get(k_113678, NM(271), SITE(182749)); (num(t275890) * (3.0 + (8.0 * num(get(k_113678, NM(203), SITE(182750)))))); }))})}; invoke(t275888, NM(2539), SITE(182751), t275889, uint32_t(2)); }); });
(void)({ const Value t275891 = get(self, NM(1460), SITE(182752)); ({ const Value t275892[] = {Value((1.0 + (2.2 * num(get(k_113678, NM(203), SITE(182753))))))}; invoke(t275891, NM(860), SITE(182754), t275892, uint32_t(1)); }); });
if (truthy(get(self, NM(2201), SITE(182755)))) {
(void)({ Value t275894 = get(self, NM(2201), SITE(182757)); ({ const Value t275893 = get(k_113678, NM(203), SITE(182756)); set(t275894, NM(1852), t275893, SITE(182758)); t275893; }); });
}
}
}
}
for (Walk t275895(listed({get(get(live3_113658, NM(843), SITE(182759)), NM(1457), SITE(182760)), get(get(live3_113658, NM(732), SITE(182761)), NM(1457), SITE(182762)), get(live3_113658, NM(1457), SITE(182763))})); t275895.next();) { Value l_113679 = t275895.now();
while (truthy(lengthOf(l_113679, SITE(182764)))) {
(void)({ const Value t275896 = get(self, NM(1457), SITE(182765)); ({ const Value t275897[] = {({ const Value t275898 = l_113679; invoke(t275898, NM(224), SITE(182766), nullptr, uint32_t(0)); })}; invoke(t275896, NM(2), SITE(182767), t275897, uint32_t(1)); }); });
}
}
while (less(lengthOf(get(self, NM(1457), SITE(182768)), SITE(182769)), Value(40.0), 1)) {
(void)({ const Value t275899 = get(self, NM(1457), SITE(182770)); invoke(t275899, NM(224), SITE(182771), nullptr, uint32_t(0)); });
}
(void)({ const Value t275900 = get(get(live3_113658, NM(843), SITE(182772)), NM(450), SITE(182773)); set(self, NM(450), t275900, SITE(182774)); t275900; });
if ((Jmod(({ const Value t275901 = self; const double t275903 = num(get(t275901, NM(126), SITE(182775))); const double t275904 = (t275903 + 1.0); set(t275901, NM(126), Value(t275904), SITE(182776)); t275903; }), 3.0) == 0.0)) {
{
Value c2_113680 = ({ const Value t275907 = ({ const Value t275905 = get(self, NM(515), SITE(182777)); ({ const Value t275906[] = {get(self, NM(1912), SITE(182778)), get(self, NM(633), SITE(182779))}; invoke(t275905, NM(655), SITE(182780), t275906, uint32_t(2)); }); }); set(self, NM(504), t275907, SITE(182781)); t275907; });
(void)({ const Value t275908 = get(self, NM(3876), SITE(182782)); ({ const Value t275909[] = {TX(3063), made(SHAPE(2760), {element(c2_113680, 0.0), element(c2_113680, 1.0), element(c2_113680, 2.0), element(c2_113680, 3.0), element(c2_113680, 4.0)})}; invoke(t275908, NM(2539), SITE(182783), t275909, uint32_t(2)); }); });
{
Value e_113681 = ({ Value t275910 = get(self, NM(515), SITE(182784)); f5530(t275910, get(self, NM(1912), SITE(182785))); }); Value o_113682 = ({ const Value t275912 = self; Value t275911 = get(t275912, NM(802), SITE(182786)); if (!truthy(t275911)) { t275911 = Value(array()); set(t275912, NM(802), t275911, SITE(182787)); } t275911; });
if (truthy(({ const bool t275915 = (Jmod(num(get(self, NM(126), SITE(182788))), 60.0) == 1.0); t275915 ? Value(t275915) : ({ const Value t275913 = e_113681; ({ const Value t275914[] = {Value(function(w19822, "", 2, {o_113682}, 2))}; invoke(t275913, NM(73), SITE(182789), t275914, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t275916 = e_113681; set(self, NM(802), t275916, SITE(182790)); t275916; });
(void)({ const Value t275917 = get(self, NM(3876), SITE(182791)); ({ const Value t275918[] = {TX(5350), made(SHAPE(1247), {element(e_113681, 0.0), element(e_113681, 1.0), element(e_113681, 2.0), element(e_113681, 3.0)})}; invoke(t275917, NM(2539), SITE(182792), t275918, uint32_t(2)); }); });
}
}
if (truthy(element(e_113681, 4.0))) {
(void)({ const Value t275919 = get(self, NM(3876), SITE(182793)); ({ const Value t275920[] = {TX(3010), made(SHAPE(1211), {Value(126.0), Value(({ Value t275924 = element(e_113681, 4.0); (num(t275924) - ({ Value t275923 = ({ double t275922 = ({ Value t275921 = get(self, NM(1912), SITE(182794)); Jmod(num(t275921), num(element(e_113681, 4.0))); }); add(Value(t275922), element(e_113681, 4.0)); }); Jmod(num(t275923), num(element(e_113681, 4.0))); })); }))})}; invoke(t275919, NM(2539), SITE(182795), t275920, uint32_t(2)); }); });
}
}
if ((Jmod(num(get(self, NM(126), SITE(182796))), 600.0) == 1.0)) {
(void)({ const Value t275925 = self; invoke(t275925, NM(1339), SITE(182797), nullptr, uint32_t(0)); });
}
}
}
if ((Jmod(num(get(self, NM(126), SITE(182798))), 6.0) == 1.0)) {
(void)({ const Value t275926 = get(self, NM(2475), SITE(182799)); ({ const Value t275927[] = {Value(function(w19823, "", 2, {self}, 2)), made(SHAPE(2761), {Value((truthy(({ const Value t275928 = regex(TX(14696), ""); ({ const Value t275929[] = {get(f3_113656, NM(754), SITE(182800))}; invoke(t275928, NM(72), SITE(182801), t275929, uint32_t(1)); }); })) ? 0.85 : 0.0)), Value(equal(get(({ const Value t275930 = get(self, NM(3876), SITE(182802)); invoke(t275930, NM(4223), SITE(182803), nullptr, uint32_t(0)); }), NM(677), SITE(182804)), Value(0.0)))})}; invoke(t275926, NM(2356), SITE(182805), t275927, uint32_t(2)); }); });
}
(void)({ const Value t275931 = self; invoke(t275931, NM(35), SITE(182806), nullptr, uint32_t(0)); });
return undefined;
}
// function 168828
Value w19874(const Call& c) { (void)c;   const Value x_113866 = c.fn->held_()[0];  Value q2_114015 = c[0]; 
return ({ double t277223 = (truthy(element(q2_114015, 3.0)) ? 16.0 : 0.0); add(Value(t277223), get(({ const Value t277221 = x_113866; ({ const Value t277222[] = {element(q2_114015, 1.0)}; invoke(t277221, NM(28), SITE(184478), t277222, uint32_t(1)); }); }), NM(29), SITE(184479))); });
}
// wedge2 168866
Value w19881(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value x_113866 = c.fn->held_()[0]; const Value soft9_113891 = c.fn->held_()[1];  Value X_114032 = c[0]; Value y2_114033 = c[1]; 
return f19878((truthy(get(self, NM(1266), SITE(184499))) ? listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-7.0))}), listed({Value(12.4), Value(0.0)}), listed({Value(0.0), Value(0.0)})}) : listed({listed({Value(0.0), Value(0.0)}), listed({Value(12.4), Value((-7.0))}), listed({Value(12.4), Value(0.0)}), listed({Value(0.0), Value(0.0)})})), X_114032, y2_114033, x_113866, soft9_113891);
}
// function 169228
Value w19919(const Call& c) { (void)c;     Value q2_114155 = c[0]; 
return ({ const Value t277459[] = {q2_114155, Value(900.0)}; call(global(NM(223), SITE(184654)), undefined, t277459, uint32_t(2)); });
}
// lean 169236
Value w19921(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value a2_114156 = (truthy(get(self, NM(220), SITE(184657))) ? ({ const Value t277462 = get(self, NM(2664), SITE(184656)); truthy(t277462) ? t277462 : Value(0.0); }) : Value(0.0)); Value F6_114157 = get(self, NM(1870), SITE(184658));
return Value((Jsign(num(a2_114156)) * Jmin(1.0, ({ double t277464 = Jmax(0.0, (std::fabs(num(a2_114156)) - num(get(F6_114157, NM(2373), SITE(184659))))); (t277464 / ({ Value t277463 = get(F6_114157, NM(280), SITE(184660)); (num(t277463) - num(get(F6_114157, NM(2373), SITE(184661)))); })); }))));
}
// code 169372
Value w19930(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_114205 = c[0]; 
if (less(get(self, NM(126), SITE(184775)), Value(16.0), 0)) {
(void)({ const Value t277580 = self; invoke(t277580, NM(147), SITE(184776), nullptr, uint32_t(0)); });
}
Value q2_114206 = ({ Value t277584 = get(t_114205, NM(1445), SITE(184777)); element(t277584, ({ double t277583 = ({ Value t277582 = get(self, NM(3259), SITE(184778)); double(i32(num(t277582)) >> (u32(({ Value t277581 = get(self, NM(126), SITE(184779)); (num(t277581) - G.QUICK2_5609); })) & 31)); }); double(i32(t277583) & i32((double(int32_t(u32(1.0) << (u32(G.QUICK2_5609) & 31))) - 1.0))); })); });
if (less(q2_114206, Value(0.0), 3)) {
{
(void)({ const Value t277585 = self; const Value t277587 = get(t277585, NM(126), SITE(184780)); const double t277588 = (num(t277587) - double(i32(num(q2_114206)) >> (u32(8.0) & 31))); set(t277585, NM(126), Value(t277588), SITE(184781)); t277588; });
return Value(double(i32(num(q2_114206)) & i32(255.0)));
}
}
{ double k_114207 = (G.QUICK2_5609 + 1.0);
for (; (k_114207 <= 16.0); (k_114207 = (k_114207 + 1.0))) {
{
double v_114208 = ({ double t277592 = ({ Value t277591 = get(self, NM(3259), SITE(184782)); double(i32(num(t277591)) >> (u32(({ Value t277590 = get(self, NM(126), SITE(184783)); (num(t277590) - k_114207); })) & 31)); }); double(i32(t277592) & i32((double(int32_t(u32(1.0) << (u32(k_114207) & 31))) - 1.0))); });
if ((less(({ Value t277593 = get(t_114205, NM(3), SITE(184784)); element(t277593, k_114207); }), Value(0.0), 3) && less(Value(v_114208), ({ Value t277594 = get(t_114205, NM(3), SITE(184785)); element(t277594, k_114207); }), 2))) {
{
(void)({ const Value t277595 = self; const Value t277597 = get(t277595, NM(126), SITE(184786)); const double t277598 = (num(t277597) - k_114207); set(t277595, NM(126), Value(t277598), SITE(184787)); t277598; });
return ({ Value t277602 = get(t_114205, NM(2094), SITE(184788)); element(t277602, ({ Value t277601 = add(({ Value t277599 = get(t_114205, NM(123), SITE(184789)); element(t277599, k_114207); }), Value(v_114208)); (num(t277601) - num(({ Value t277600 = get(t_114205, NM(177), SITE(184790)); element(t277600, k_114207); }))); })); });
}
}
}
} }
throw Thrown{({ const Value t277603[] = {TX(14781)}; construct(global(NM(1619), SITE(184791)), t277603, uint32_t(1)); })};
}
// function 169542
Value w19948(const Call& c) { Globals& G = *now_; (void)c;     const Value t277840 = listOf(c[0]); Value n3_114326 = element(t277840, 0.0); Value w_114327 = element(t277840, 1.0); Value s2_114328 = element(t277840, 2.0); 
return glue({TX(14833), ({ const Value t277841[] = {n3_114326, TX(2)}; call(G.pic2_5624, undefined, t277841, uint32_t(2)); }), TX(14834), w_114327, TX(14835), s2_114328, TX(14836)});
}
// band7 169856
Value f19992(double a2_114460, double b_114461, Value col_114462, Value x_114422, Value ZS_114444, double vx_114429, double eye5_114441, double bend4_114437, double K2_114439, double hy2_114430, double high4_114435) { 
(void)({ const Value t278262 = col_114462; set(x_114422, NM(27), t278262, SITE(185421)); t278262; });
(void)({ const Value t278263 = x_114422; invoke(t278263, NM(119), SITE(185422), nullptr, uint32_t(0)); });
{ double i_114463 = 0.0;
for (; ({ double t278265 = i_114463; less(Value(t278265), lengthOf(ZS_114444, SITE(185423)), 0); }); (i_114463 = (i_114463 + 1.0))) {
if (truthy(i_114463)) { (void)({ const Value t278266 = x_114422; ({ const Value t278267[] = {Value(f19990(a2_114460, element(ZS_114444, i_114463), vx_114429, eye5_114441, bend4_114437, K2_114439)), Value(f19991(element(ZS_114444, i_114463), hy2_114430, high4_114435, K2_114439))}; invoke(t278266, NM(276), SITE(185424), t278267, uint32_t(2)); }); });
 } else { (void)({ const Value t278268 = x_114422; ({ const Value t278269[] = {Value(f19990(a2_114460, element(ZS_114444, i_114463), vx_114429, eye5_114441, bend4_114437, K2_114439)), Value(f19991(element(ZS_114444, i_114463), hy2_114430, high4_114435, K2_114439))}; invoke(t278268, NM(326), SITE(185425), t278269, uint32_t(2)); }); });
 }
} }
{ double i_114464 = (num(lengthOf(ZS_114444, SITE(185426))) - 1.0);
for (; (i_114464 >= 0.0); (i_114464 = (i_114464 - 1.0))) {
(void)({ const Value t278271 = x_114422; ({ const Value t278272[] = {Value(f19990(b_114461, element(ZS_114444, i_114464), vx_114429, eye5_114441, bend4_114437, K2_114439)), Value(f19991(element(ZS_114444, i_114464), hy2_114430, high4_114435, K2_114439))}; invoke(t278271, NM(276), SITE(185427), t278272, uint32_t(2)); }); });
} }
(void)({ const Value t278273 = x_114422; invoke(t278273, NM(204), SITE(185428), nullptr, uint32_t(0)); });
return undefined;
}
// tease 172309
Value w20176(const Call& c) { (void)c;      
return TX(15056);
}
// log 172636
Value w20279(const Call& c) { (void)c;     Value x_115236 = c[0]; Value k_115237 = c[1]; 
return (equal(k_115237, TX(3232)) ? TX(15447) : TX(15448));
}
// act 172904
Value w20350(const Call& c) { Globals& G = *now_; (void)c;     Value x_115310 = c[0]; Value k_115311 = c[1]; Value D11_115312 = c[2]; 
if (!truthy(get(get(get(x_115310, NM(103), SITE(187774)), NM(2212), SITE(187775)), NM(101), SITE(187776)))) {
(void)({ const Value t280462 = TX(3240); set(get(get(x_115310, NM(103), SITE(187777)), NM(2212), SITE(187778)), NM(101), t280462, SITE(187779)); t280462; });
}
if (equal(k_115311, TX(15748))) {
{
(void)({ const double t280463 = 0.0; set(get(x_115310, NM(116), SITE(187780)), NM(1899), Value(t280463), SITE(187781)); t280463; });
(void)({ const Value t280464 = D11_115312; ({ const Value t280465[] = {get(x_115310, NM(103), SITE(187782)), TX(14995)}; invoke(t280464, NM(2267), SITE(187783), t280465, uint32_t(2)); }); });
}
}
if (!truthy(({ const Value t280466[] = {x_115310}; call(G.moved_5715, undefined, t280466, uint32_t(1)); }))) {
(void)({ const Value t280467 = D11_115312; ({ const Value t280468[] = {get(x_115310, NM(103), SITE(187784))}; invoke(t280467, NM(2744), SITE(187785), t280468, uint32_t(1)); }); });
}
return undefined;
}
// week 174672
Value w20705(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115794 = c[0]; 
(void)({ const Value t281223[] = {s2_115794}; call(G.free2_5944, undefined, t281223, uint32_t(1)); });
Value l_115795 = f5855(s2_115794);
for (Walk t281224(get(l_115795, NM(2339), SITE(188433))); t281224.next();) { Value id_115796 = t281224.now();
(void)({ const Value t281225 = G.A2_5947; ({ const Value t281226[] = {s2_115794, id_115796}; invoke(t281225, NM(2206), SITE(188434), t281226, uint32_t(2)); }); });
}
{ double k_115797 = 0.0;
for (; ({ double t281228 = k_115797; less(Value(t281228), get(l_115795, NM(2283), SITE(188435)), 0); }); (k_115797 = (k_115797 + 1.0))) {
(void)({ const Value t281229 = G.A2_5947; ({ const Value t281230[] = {s2_115794}; invoke(t281229, NM(224), SITE(188436), t281230, uint32_t(1)); }); });
} }
(void)f5945(s2_115794);
return undefined;
}
// spanner 174835
Value w20736(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115877 = c[0]; Value id_115878 = c[1]; 
(void)({ const Value t281512[] = {s2_115877}; call(G.free2_5944, undefined, t281512, uint32_t(1)); });
Value c2_115879 = ({ const Value t281513[] = {s2_115877, id_115878}; call(G.own8_5871, undefined, t281513, uint32_t(2)); });
(void)({ const Value t281514[] = {({ const Value t281518 = ({ Value t281516; t281516 = ({ const Value t281517 = c2_115879; if (t281517.none()) goto L281515; get(t281517, NM(2148), SITE(188655)); }); L281515: t281516; }); !truthy(t281518) ? t281518 : Value(less(get(get(c2_115879, NM(2148), SITE(188656)), NM(12), SITE(188657)), Value(0.0), 1)); }), TX(16073)}; call(G.need2_5943, undefined, t281514, uint32_t(2)); });
(void)({ const Value t281519[] = {s2_115877}; call(G.evening_5945, undefined, t281519, uint32_t(1)); });
(void)({ const Value t281522 = ({ const Value t281520[] = {({ Value t281521 = get(s2_115877, NM(260), SITE(188658)); add(t281521, Value(((100.0 - num(get(s2_115877, NM(260), SITE(188659)))) * 0.045))); }), Value(0.0), Value(95.0)}; call(G.clamp43_5752, undefined, t281520, uint32_t(3)); }); set(s2_115877, NM(260), t281522, SITE(188660)); t281522; });
(void)({ const Value t281523[] = {c2_115879, Value(0.05)}; call(G.learn_5889, undefined, t281523, uint32_t(2)); });
if (equal(get(get(c2_115879, NM(2148), SITE(188661)), NM(603), SITE(188662)), TX(3020))) {
{
Value x_115880 = ({ const Value t281524 = G.W8_6022; ({ const Value t281525[] = {c2_115879}; invoke(t281524, NM(2142), SITE(188663), t281525, uint32_t(1)); }); }); Value i_115881 = get(c2_115879, NM(532), SITE(188664));
if ((({ const Value t281526 = get(c2_115879, NM(2148), SITE(188665)); const Value t281528 = get(t281526, NM(12), SITE(188666)); const double t281529 = (num(t281528) - 1.0); set(t281526, NM(12), Value(t281529), SITE(188667)); t281529; }) <= 0.0)) {
{
Value bad_115882 = ({ const Value t281530[] = {s2_115877, get(get(c2_115879, NM(2148), SITE(188668)), NM(1134), SITE(188669))}; call(G.hit_5763, undefined, t281530, uint32_t(2)); }); Value t_115883 = ({ const Value t281531 = G.W8_6022; ({ const Value t281532[] = {s2_115877, c2_115879, get(get(c2_115879, NM(2148), SITE(188670)), NM(655), SITE(188671)), bad_115882, TX(3155)}; invoke(t281531, NM(2138), SITE(188672), t281532, uint32_t(5)); }); });
(void)({ const Value t281533[] = {s2_115877, t_115883}; call(G.note_5833, undefined, t281533, uint32_t(2)); });
(void)({ const Value t281534[] = {s2_115877, TX(3155), i_115881, ({ const Value t281538 = ({ Value t281536; t281536 = ({ const Value t281537 = x_115880; if (t281537.none()) goto L281535; get(t281537, NM(91), SITE(188673)); }); L281535: t281536; }); truthy(t281538) ? t281538 : TX(3137); }), ({ const Value t281542 = ({ Value t281540; t281540 = ({ const Value t281541 = x_115880; if (t281541.none()) goto L281539; get(t281541, NM(815), SITE(188674)); }); L281539: t281540; }); truthy(t281542) ? t281542 : listed({TX(1567)}); }), Value((3.0 * num(({ const Value t281546 = ({ Value t281544; t281544 = ({ const Value t281545 = x_115880; if (t281545.none()) goto L281543; get(t281545, NM(2188), SITE(188675)); }); L281543: t281544; }); truthy(t281546) ? t281546 : Value(3.0); })))), bad_115882}; call(G.show3_5940, undefined, t281534, uint32_t(7)); });
}
} else {
(void)({ const Value t281547[] = {s2_115877, TX(3155), i_115881, ({ const Value t281551 = ({ Value t281549; t281549 = ({ const Value t281550 = x_115880; if (t281550.none()) goto L281548; get(t281550, NM(91), SITE(188676)); }); L281548: t281549; }); truthy(t281551) ? t281551 : TX(3137); }), ({ const Value t281555 = ({ Value t281553; t281553 = ({ const Value t281554 = x_115880; if (t281554.none()) goto L281552; get(t281554, NM(815), SITE(188677)); }); L281552: t281553; }); truthy(t281555) ? t281555 : listed({TX(1567)}); }), Value(3.0)}; call(G.show3_5940, undefined, t281547, uint32_t(6)); });
}
return undefined;
}
}
(void)({ const Value t281556[] = {s2_115877, TX(3155), get(c2_115879, NM(532), SITE(188678)), get(({ const Value t281557[] = {get(get(c2_115879, NM(2148), SITE(188679)), NM(603), SITE(188680)), get(c2_115879, NM(532), SITE(188681))}; call(G.jobOf_5800, undefined, t281557, uint32_t(2)); }), NM(91), SITE(188682)), ({ const Value t281559 = ({ Value t281558 = G.BENCH3_5939; element(t281558, get(get(c2_115879, NM(2148), SITE(188683)), NM(603), SITE(188684))); }); truthy(t281559) ? t281559 : listed({TX(3545)}); }), Value(3.0)}; call(G.show3_5940, undefined, t281556, uint32_t(6)); });
if ((({ const Value t281560 = get(c2_115879, NM(2148), SITE(188685)); const Value t281562 = get(t281560, NM(12), SITE(188686)); const double t281563 = (num(t281562) - 1.0); set(t281560, NM(12), Value(t281563), SITE(188687)); t281563; }) <= 0.0)) {
{
Value j_115884 = get(c2_115879, NM(2148), SITE(188688));
(void)({ const Value t281564 = null; set(c2_115879, NM(2148), t281564, SITE(188689)); t281564; });
(void)({ const Value t281565[] = {s2_115877, ({ Value t281568 = ({ const Value t281566[] = {s2_115877, TX(16074), listed({TX(16075), TX(16076), TX(16077), TX(2)})}; call(G.say3_5765, undefined, t281566, uint32_t(3)); }); add(t281568, ({ Value t281567 = get(j_115884, NM(603), SITE(188690)); f5861(s2_115877, c2_115879, t281567, get(j_115884, NM(1134), SITE(188691)), TX(3155)); })); })}; call(G.note_5833, undefined, t281565, uint32_t(2)); });
}
}
return undefined;
}
// hopeOf 176540
Value w20867(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116210 = c[0]; Value c2_116211 = c[1]; Value dist_116212 = c[2]; 
Value m3_116213 = ({ const Value t282672[] = {s2_116210, get(c2_116211, NM(532), SITE(189574)), dist_116212}; call(G.markOf_6005, undefined, t282672, uint32_t(3)); }); Value e_116214 = ({ const Value t282673[] = {c2_116211, dist_116212}; call(G.expected_5864, undefined, t282673, uint32_t(2)); });
return glue({TX(16285), ({ const Value t282674[] = {m3_116213}; call(G.sec5_5758, undefined, t282674, uint32_t(1)); }), TX(3794), (less(e_116214, m3_116213, 2) ? TX(16286) : (less(e_116214, Value((num(m3_116213) * 1.008)), 2) ? TX(16287) : glue({TX(16288), ({ const Value t282675[] = {Value((num(e_116214) - num(m3_116213)))}; call(G.sec5_5758, undefined, t282675, uint32_t(1)); }), TX(16289)}))), TX(67)});
}
// function 176694
Value w20910(const Call& c) { Globals& G = *now_; (void)c;   const Value l_116304 = c.fn->held_()[0];  Value q2_116315 = c[0]; 
return Value(Jpow((num(q2_116315) - ({ Value t283202 = ({ const Value t283201[] = {l_116304}; call(G.sum3_5755, undefined, t283201, uint32_t(1)); }); (num(t283202) / num(lengthOf(l_116304, SITE(190171)))); })), 2.0));
}
// function 176797
Value w20993(const Call& c) { Globals& G = *now_; (void)c;     Value a2_116462 = c[0]; Value b_116463 = c[1]; 
return Value(({ Value t283870 = get(element(G.CARS6_5767, a2_116462), NM(2261), SITE(190788)); (num(t283870) - num(get(element(G.CARS6_5767, b_116463), NM(2261), SITE(190789)))); }));
}
// LIVE 177293
Value w21114(const Call& c) { Globals& G = *now_; (void)c;      
return G.LIVE5_6054;
}
// function 177849
Value w21140(const Call& c) { (void)c;   const Value c2_116784 = c.fn->held_()[0];  Value p_116785 = c[0]; 
return ({ const Value t284854 = p_116785; ({ const Value t284855[] = {Value(0.19), Value(0.19), Value(function(w21141, "", 1, {c2_116784}, 2))}; invoke(t284854, NM(638), SITE(192020), t284855, uint32_t(3)); }); });
}
// STORIES 178515
Value w21254(const Call& c) { Globals& G = *now_; (void)c;      
return G.STORIES_6163;
}
// function 179339
Value w21359(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_117299 = c.fn->held_()[0];  Value p2_117301 = c[0]; 
return ({ const Value t286157[] = {p2_117301, get(c2_117299, NM(174), SITE(193098)), made(SHAPE(1021), {get(get(c2_117299, NM(103), SITE(193099)), NM(2423), SITE(193100)), get(get(c2_117299, NM(103), SITE(193101)), NM(2423), SITE(193102))})}; call(G.cat2_6131, undefined, t286157, uint32_t(3)); });
}
// function 179594
Value w21397(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117424 = c[0]; 
const Value t286392 = c2_117424; needObject(t286392); Value P15_117425 = get(t286392, NM(892), SITE(193295)); double x_117426 = (num(get(get(get(P15_117425, NM(81), SITE(193296)), NM(2441), SITE(193297)), NM(7), SITE(193298))) - 0.1); Value w_117427 = ({ const Value t286393[] = {TX(3160), get(P15_117425, NM(690), SITE(193299)), made(SHAPE(1049), {made(SHAPE(561), {Value(1.0)})})}; construct(G.Way2_6083, t286393, uint32_t(3)); });
(void)({ const Value t286396 = ({ const Value t286394 = w_117427; ({ const Value t286395[] = {Value(x_117426), Value(1.0)}; invoke(t286394, NM(1136), SITE(193300), t286395, uint32_t(2)); }); }); ({ const Value t286397[] = {Value(1.0)}; invoke(t286396, NM(169), SITE(193301), t286397, uint32_t(1)); }); });
Value t0_117428 = get(w_117427, NM(174), SITE(193302));
(void)({ const Value t286406 = ({ const Value t286404 = ({ const Value t286402 = ({ const Value t286400 = ({ const Value t286398 = w_117427; ({ const Value t286399[] = {TX(929), Value(1.4), made(SHAPE(1041), {made(SHAPE(2945), {listed({Value(0.2), Value(0.2)}), Value((-0.35))})})}; invoke(t286398, NM(1140), SITE(193303), t286399, uint32_t(3)); }); }); ({ const Value t286401[] = {TX(1385), Value(2.6), made(SHAPE(1041), {made(SHAPE(2945), {listed({Value(0.2), Value((-0.2))}), Value(0.4)})})}; invoke(t286400, NM(1140), SITE(193304), t286401, uint32_t(3)); }); }); ({ const Value t286403[] = {TX(1446), Value(1.4)}; invoke(t286402, NM(1140), SITE(193305), t286403, uint32_t(2)); }); }); ({ const Value t286405[] = {get(P15_117425, NM(690), SITE(193306)), Value(1.0)}; invoke(t286404, NM(1136), SITE(193307), t286405, uint32_t(2)); }); }); invoke(t286406, NM(101), SITE(193308), nullptr, uint32_t(0)); });
return made(SHAPE(2942), {get(w_117427, NM(174), SITE(193309)), listed({listed({add(t0_117428, Value(3.2)), TX(3160), TX(16948)})}), listed({listed({add(t0_117428, Value(4.0)), TX(4714), Value((-8.0))})}), Value(function(w21398, "at", 1, {w_117427, t0_117428, Value(x_117426)}, 2))});
}
// function 179599
Value w21400(const Call& c) { Globals& G = *now_; (void)c;     Value p2_117431 = c[0]; 
(void)({ const Value t286412 = p2_117431; ({ const Value t286413[] = {Value(0.0), Value(0.0), Value(0.026), G.BRASS_6116}; invoke(t286412, NM(171), SITE(193312), t286413, uint32_t(4)); }); });
(void)({ const Value t286414 = p2_117431; ({ const Value t286415[] = {Value(0.0), Value(0.0), Value(0.02), TX(4569), Value(0.0)}; invoke(t286414, NM(171), SITE(193313), t286415, uint32_t(5)); }); });
(void)({ const Value t286416 = p2_117431; ({ const Value t286417[] = {listed({listed({Value(0.0), Value(0.026)}), listed({Value((-0.1)), Value(0.1)})}), G.BRASS_6116, Value(0.005)}; invoke(t286416, NM(117), SITE(193314), t286417, uint32_t(3)); }); });
return undefined;
}
// function 179821
Value w21495(const Call& c) { (void)c;   const Value d_117527 = c.fn->held_()[0];  Value q2_117534 = c[0]; 
return Value((num(q2_117534) * (0.2 + (0.8 * num(d_117527)))));
}
// function 180146
Value w21498(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_117536 = c.fn->held_()[0]; const Value P15_117538 = c.fn->held_()[1]; const double L5_117541 = num(c.fn->held_()[2]); const double u_117537 = num(c.fn->held_()[3]);  Value p_117544 = c[0]; 
return ({ const Value t286765 = p_117544; ({ const Value t286766[] = {({ Value t286767 = listed({Value(20.0), Value(9.0), Value(28.0), Value(45.0), Value(13.0)}); element(t286767, Jmod(std::floor((num(get(c2_117536, NM(174), SITE(193576))) / 27.0)), 5.0)); }), ({ const Value t286768[] = {Value((num(get(P15_117538, NM(12), SITE(193577))) - 2.6)), add(add(get(P15_117538, NM(12), SITE(193578)), Value(L5_117541)), Value(1.0)), Value(u_117537)}; call(G.mix22_6170, undefined, t286768, uint32_t(3)); }), Value(0.0), Value(0.42), made(SHAPE(1873), {Value(0.0), Value(1.0), Value((u_117537 * 60.0))})}; invoke(t286765, NM(1146), SITE(193579), t286766, uint32_t(5)); }); });
}
// function 180978
Value w21601(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117811 = c[0]; 
Value q2_117812 = get(get(get(c2_117811, NM(892), SITE(194175)), NM(81), SITE(194176)), NM(3485), SITE(194177));
if (!truthy(q2_117812)) {
return undefined;
}
(void)({ const Value t287558 = get(c2_117811, NM(124), SITE(194178)); ({ const Value t287559[] = {({ const Value t287560 = c2_117811; ({ const Value t287561[] = {add(get(q2_117812, NM(7), SITE(194179)), Value(1.28))}; invoke(t287560, NM(481), SITE(194180), t287561, uint32_t(1)); }); }), Value(({ Value t287563 = get(get(c2_117811, NM(806), SITE(194181)), NM(456), SITE(194182)); (num(t287563) - ({ double t287562 = (G.HIGH10_6198 - 0.02); (t287562 * num(get(get(c2_117811, NM(806), SITE(194183)), NM(152), SITE(194184)))); })); })), Value(function(w21602, "", 1, {c2_117811}, 2))}; invoke(t287558, NM(81), SITE(194185), t287559, uint32_t(3)); }); });
return undefined;
}
// talk 181095
Value w21608(const Call& c) { (void)c;     Value a2_117835 = c[0]; 
return ({ Obj* t287627 = object(3); copyInto(t287627, a2_117835); t287627->put(NM(210), ({ const Value t287630 = ({ const Value t287628 = get(a2_117835, NM(210), SITE(194239)); ({ const Value t287629[] = {Value(function(w21609, "", 1, {}, 2))}; invoke(t287628, NM(70), SITE(194240), t287629, uint32_t(1)); }); }); ({ const Value t287631[] = {Value(function(w21610, "", 1, {}, 2))}; invoke(t287630, NM(16), SITE(194241), t287631, uint32_t(1)); }); })); t287627->put(NM(81), Value(function(w21611, "at", 1, {a2_117835}, 2))); Value{t287627}; });
}
// function 181126
Value w21617(const Call& c) { (void)c;   const Value a2_117857 = c.fn->held_()[0]; const Value t_117854 = c.fn->held_()[1]; const Value run9_117856 = c.fn->held_()[2]; const Value t1_117853 = c.fn->held_()[3];  Value p_117858 = c[0]; 
return ({ const Value t287685 = p_117858; ({ const Value t287686[] = {a2_117857, Value(0.0), Value(function(w21618, "", 1, {t_117854, run9_117856}, 2)), Value(0.0), Value((less(t_117854, t1_117853, 0) ? 1.0 : (-1.0))), Value(1.0)}; invoke(t287685, NM(638), SITE(194276), t287686, uint32_t(6)); }); });
}
// function 181595
Value w21709(const Call& c) { (void)c;   const double L5_118077 = num(c.fn->held_()[0]); const Value R6_118075 = c.fn->held_()[1];  Value p2_118079 = c[0]; 
{ double a2_118080 = (-0.2);
for (; (a2_118080 < L5_118077); (void)(a2_118080 = (a2_118080 + 0.5))) {
(void)({ const Value t288398 = p2_118079; ({ const Value t288399[] = {Value(a2_118080), Value((0.7 + (num(call(R6_118075, undefined, nullptr, uint32_t(0))) * 0.5))), Value(0.55), glue({TX(470), Value(double(i32((70.0 + (num(call(R6_118075, undefined, nullptr, uint32_t(0))) * 20.0))) | i32(0.0))), TX(1), Value(double(i32((100.0 + (num(call(R6_118075, undefined, nullptr, uint32_t(0))) * 20.0))) | i32(0.0))), TX(1), Value(double(i32((66.0 + (num(call(R6_118075, undefined, nullptr, uint32_t(0))) * 10.0))) | i32(0.0))), TX(22)}), Value(0.0)}; invoke(t288398, NM(171), SITE(194720), t288399, uint32_t(5)); }); });
} }
(void)({ const Value t288400 = p2_118079; ({ const Value t288401[] = {Value(0.0), Value(0.0), Value(L5_118077), Value(0.8), TX(17194), Value(0.0)}; invoke(t288400, NM(61), SITE(194721), t288401, uint32_t(6)); }); });
(void)({ const Value t288402 = p2_118079; ({ const Value t288403[] = {Value(0.0), Value(0.2), Value(L5_118077), Value(0.3), TX(1934), Value(0.0)}; invoke(t288402, NM(61), SITE(194722), t288403, uint32_t(6)); }); });
(void)({ const Value t288404 = p2_118079; ({ const Value t288405[] = {Value(0.0), Value(0.26), Value(L5_118077), Value(0.05), TX(4447), Value(0.0)}; invoke(t288404, NM(61), SITE(194723), t288405, uint32_t(6)); }); });
{ double a2_118081 = 0.1;
for (; (a2_118081 < L5_118077); (void)(a2_118081 = (a2_118081 + 1.5))) {
(void)({ const Value t288407 = p2_118079; ({ const Value t288408[] = {Value(a2_118081), Value(0.0), Value(0.06), Value(2.1), TX(1843), Value(0.0)}; invoke(t288407, NM(61), SITE(194724), t288408, uint32_t(6)); }); });
} }
{ double y_118082 = 0.55;
for (; (y_118082 < 2.1); (void)(y_118082 = (y_118082 + 0.13))) {
(void)({ const Value t288410 = p2_118079; ({ const Value t288411[] = {listed({listed({Value(0.0), Value(y_118082)}), listed({Value(L5_118077), Value(y_118082)})}), TX(17195), Value(0.007)}; invoke(t288410, NM(117), SITE(194725), t288411, uint32_t(3)); }); });
} }
{ double a2_118083 = 0.0;
for (; (a2_118083 < L5_118077); (void)(a2_118083 = (a2_118083 + 0.13))) {
(void)({ const Value t288413 = p2_118079; ({ const Value t288414[] = {listed({listed({Value(a2_118083), Value(0.5)}), listed({Value(a2_118083), Value(2.1)})}), TX(17196), Value(0.006)}; invoke(t288413, NM(117), SITE(194726), t288414, uint32_t(3)); }); });
} }
(void)({ const Value t288415 = p2_118079; ({ const Value t288416[] = {Value((L5_118077 * 0.3)), Value(1.45), Value(1.7), Value(0.56), TX(4474)}; invoke(t288415, NM(61), SITE(194727), t288416, uint32_t(5)); }); });
(void)({ const Value t288417 = p2_118079; ({ const Value t288418[] = {TX(17197), Value(((L5_118077 * 0.3) + 0.85)), Value(1.72), Value(0.17), TX(12301), TX(11), Value(600.0)}; invoke(t288417, NM(174), SITE(194728), t288418, uint32_t(7)); }); });
(void)({ const Value t288419 = p2_118079; ({ const Value t288420[] = {TX(17198), Value(((L5_118077 * 0.3) + 0.85)), Value(1.53), Value(0.1), TX(1843)}; invoke(t288419, NM(174), SITE(194729), t288420, uint32_t(5)); }); });
return undefined;
}
// play 181806
Value w21757(const Call& c) { Globals& G = *now_; (void)c;   const Value d_118228 = c.fn->held_()[0];  Value c2_118230 = c[0]; 
return ({ const Value t288764 = (equal(get(d_118228, NM(152), SITE(194919)), TX(2748)) ? G.smells_8424 : (equal(get(d_118228, NM(152), SITE(194918)), TX(4700)) ? G.loses_8426 : G.stops_8421)); ({ const Value t288765[] = {c2_118230, d_118228}; call(t288764, undefined, t288765, uint32_t(2)); }); });
}
// gearbox 182960
Value w21822(const Call& c) { (void)c;     Value c2_118414 = c[0]; 
return f6597(c2_118414, TX(3006));
}
// function 183337
Value w21846(const Call& c) { Globals& G = *now_; (void)c;     Value c2_118458 = c[0]; 
const Value t289121 = c2_118458; needObject(t289121); Value P15_118459 = get(t289121, NM(892), SITE(195152)); Value w_118460 = ({ const Value t289122[] = {TX(3159), get(P15_118459, NM(690), SITE(195153))}; construct(G.Way2_6083, t289122, uint32_t(2)); });
(void)({ const Value t289127 = ({ const Value t289125 = ({ const Value t289123 = w_118460; ({ const Value t289124[] = {Value(1.0)}; invoke(t289123, NM(169), SITE(195154), t289124, uint32_t(1)); }); }); ({ const Value t289126[] = {TX(1386), Value(1.4)}; invoke(t289125, NM(1140), SITE(195155), t289126, uint32_t(2)); }); }); ({ const Value t289128[] = {Value((num(get(P15_118459, NM(61), SITE(195156))) - 0.28))}; invoke(t289127, NM(1136), SITE(195157), t289128, uint32_t(1)); }); });
Value t1_118461 = get(w_118460, NM(174), SITE(195158));
(void)({ const Value t289133 = ({ const Value t289131 = ({ const Value t289129 = w_118460; ({ const Value t289130[] = {Value(1.0)}; invoke(t289129, NM(169), SITE(195159), t289130, uint32_t(1)); }); }); ({ const Value t289132[] = {TX(1213), Value(1.2)}; invoke(t289131, NM(1140), SITE(195160), t289132, uint32_t(2)); }); }); ({ const Value t289134[] = {TX(17256), Value(0.9)}; invoke(t289133, NM(1140), SITE(195161), t289134, uint32_t(2)); }); });
double hit3_118462 = (num(get(w_118460, NM(174), SITE(195162))) - 0.3);
(void)({ const Value t289141 = ({ const Value t289139 = ({ const Value t289137 = ({ const Value t289135 = w_118460; ({ const Value t289136[] = {TX(1213), Value(2.0)}; invoke(t289135, NM(1140), SITE(195163), t289136, uint32_t(2)); }); }); ({ const Value t289138[] = {TX(286), Value(1.2), made(SHAPE(1041), {made(SHAPE(2945), {listed({Value(0.2), Value(0.1)}), Value((-0.4))})})}; invoke(t289137, NM(1140), SITE(195164), t289138, uint32_t(3)); }); }); ({ const Value t289140[] = {get(P15_118459, NM(690), SITE(195165))}; invoke(t289139, NM(1136), SITE(195166), t289140, uint32_t(1)); }); }); invoke(t289141, NM(101), SITE(195167), nullptr, uint32_t(0)); });
return made(SHAPE(2942), {get(w_118460, NM(174), SITE(195168)), listed({listed({Value((num(t1_118461) - 0.6)), TX(3159), TX(17257)}), listed({Value((hit3_118462 + 0.8)), TX(3159), TX(17258)})}), listed({listed({Value(hit3_118462), TX(4247), Value((-3.0)), Value(0.8)}), listed({Value((hit3_118462 + 0.02)), TX(17259), Value(0.0), Value(0.8)})}), Value(function(w21847, "at", 1, {w_118460, Value(hit3_118462)}, 0))});
}
// function 183662
Value w21958(const Call& c) { (void)c;      
return Value(1.0);
}
// function 184157
Value w22013(const Call& c) { Globals& G = *now_; (void)c;   const Value I2_118862 = c.fn->held_()[0];  Value k_118889 = c[0]; 
return Value(!truthy(lengthOf(({ const Value t290281[] = {I2_118862, k_118889}; call(G.takes_6363, undefined, t290281, uint32_t(2)); }), SITE(196133))));
}
// ends 184507
Value w22052(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value cut3_119015 = c[0]; 
Value r4_119016 = get(self, NM(563), SITE(196627)); Value w_119017 = ({ const Value t290773[] = {get(self, NM(647), SITE(196628))}; call(G.HOST_6373, undefined, t290773, uint32_t(1)); });
if (truthy(get(r4_119016, NM(1148), SITE(196629)))) {
(void)({ Value t290775; t290775 = ({ const Value t290776 = get(r4_119016, NM(171), SITE(196630)); const Value t290777 = get(t290776, NM(2001), SITE(196631)); if (t290777.none()) goto L290774; ({ const Value t290778[] = {Value(false)}; call(t290777, t290776, t290778, uint32_t(1)); }); }); L290774: t290775; });
}
if (truthy(({ const Value t290779 = get(r4_119016, NM(12), SITE(196632)); !truthy(t290779) ? t290779 : get(self, NM(2584), SITE(196633)); }))) {
{
(void)({ const Value t290780 = null; set(self, NM(563), t290780, SITE(196634)); t290780; });
(void)({ const Value t290785 = made(SHAPE(3023), {Value(3.4), Value(0.0), Value(1.0), listed({listed({Value(0.3), TX(3159), ({ const Value t290784 = ({ Value t290783 = ({ const Value t290782 = get(self, NM(2855), SITE(196637)); Value t290781 = get(t290782, NM(2253), SITE(196635)); if (!truthy(t290781)) { t290781 = Value(object()); set(t290782, NM(2253), t290781, SITE(196636)); } t290781; }); f6655(t290783, TX(3159), TX(13), get(get(self, NM(296), SITE(196638)), NM(126), SITE(196639)), undefined); }); truthy(t290784) ? t290784 : TX(17306); })})}), Value(array()), Value(function(w22053, "view", 0, {self}, 2)), Value(function(w22054, "at", 1, {self}, 2))}); set(self, NM(2356), t290785, SITE(196640)); t290785; });
}
} else {
{
(void)({ const Value t290786 = null; set(self, NM(2356), t290786, SITE(196641)); t290786; });
Value l_119021 = (truthy(({ const Value t290790 = get(r4_119016, NM(34), SITE(196647)); truthy(t290790) ? t290790 : get(get(r4_119016, NM(171), SITE(196648)), NM(3113), SITE(196649)); })) ? null : ({ Value t290789 = ({ const Value t290788 = get(self, NM(2855), SITE(196644)); Value t290787 = get(t290788, NM(2253), SITE(196642)); if (!truthy(t290787)) { t290787 = Value(object()); set(t290788, NM(2253), t290787, SITE(196643)); } t290787; }); f6655(t290789, w_119017, TX(2896), get(get(self, NM(296), SITE(196645)), NM(126), SITE(196646)), undefined); }));
if (truthy(({ const Value t290791 = l_119021; !truthy(t290791) ? t290791 : Value(!truthy(cut3_119015)); }))) {
(void)({ const Value t290792 = self; ({ const Value t290793[] = {w_119017, l_119021, Value(0.3)}; invoke(t290792, NM(4408), SITE(196650), t290793, uint32_t(3)); }); });
}
}
}
(void)({ const Value t290794 = get(self, NM(174), SITE(196651)); set(self, NM(4013), t290794, SITE(196652)); t290794; });
(void)({ const Value t290795 = self; invoke(t290795, NM(35), SITE(196653), nullptr, uint32_t(0)); });
(void)({ const Value t290796 = r4_119016; invoke(t290796, NM(1136), SITE(196654), nullptr, uint32_t(0)); });
return undefined;
}
// function 184741
Value w22096(const Call& c) { (void)c;     Value q3_119123 = c[0]; 
return Value(equal(get(q3_119123, NM(80), SITE(197174)), TX(17325)));
}
// sound 185051
Value w22151(const Call& c) { (void)c;   const Value snd_119318 = c.fn->held_()[0];  Value q2_119321 = restArgs(c, 0); 
return ({ const Value t291881 = snd_119318; ({ Arr* t291882 = array(1); spread(t291882, q2_119321); const Value t291882r = invoke(t291881, NM(1112), SITE(197733), t291882->a, uint32_t(t291882->n)); keep(t291882); t291882r; }); });
}
// function 185231
Value w22193(const Call& c) { (void)c;   const Value f3_119413 = c.fn->held_()[0];  Value x_119414 = c[0]; 
return Value(equal(get(x_119414, NM(116), SITE(198049)), f3_119413));
}
// step 185818
Value w22281(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value dt_119640 = c[0]; 
if (!truthy(({ const Value t292612 = self; invoke(t292612, NM(1293), SITE(198381), nullptr, uint32_t(0)); }))) {
return undefined;
}
Value r4_119641 = get(self, NM(563), SITE(198382)); Value a2_119642 = get(r4_119641, NM(125), SITE(198383));
(void)({ const Value t292613[] = {dt_119640}; call(superGet(HOMECLASS, NM(655), false, self), self, t292613, uint32_t(1)); });
if (truthy(({ const Value t292616 = ({ const Value t292614 = get(r4_119641, NM(1159), SITE(198384)); !truthy(t292614) ? t292614 : Value(less(a2_119642, get(r4_119641, NM(1159), SITE(198385)), 0)); }); !truthy(t292616) ? t292616 : Value(({ Value t292615 = get(r4_119641, NM(125), SITE(198386)); less(t292615, get(r4_119641, NM(1159), SITE(198387)), 3); })); }))) {
(void)({ Value t292618; t292618 = ({ const Value t292619 = get(self, NM(4045), SITE(198388)); const Value t292620 = get(t292619, NM(2001), SITE(198389)); if (t292620.none()) goto L292617; ({ const Value t292621[] = {Value(false)}; call(t292620, t292619, t292621, uint32_t(1)); }); }); L292617: t292618; });
}
return undefined;
}
// tick 185844
Value w22288(const Call& c) { (void)c;   const Value snd_119651 = c.fn->held_()[0];  Value l_119655 = c[0]; 
return ({ Value t292665; t292665 = ({ const Value t292666 = snd_119651; if (t292666.none()) goto L292664; ({ const Value t292667[] = {l_119655}; invoke(t292666, NM(1315), SITE(198422), t292667, uint32_t(1)); }); }); L292664: t292665; });
}
// function 185878
Value w22294(const Call& c) { (void)c;   const Value q2_119662 = c.fn->held_()[0];  Value c2_119663 = c[0]; 
return Value(({ Value t292743 = get(c2_119663, NM(532), SITE(198477)); equal(t292743, get(q2_119662, NM(532), SITE(198478))); }));
}
// arm3 186005
Value w22322(const Call& c) { (void)c;   const Value p_119742 = c.fn->held_()[0]; Box* arm3_119747 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value R6_119746 = c.fn->held_()[2];  Value a2_119748 = c[0]; Value b_119749 = c[1]; Value l_119750 = c[2]; Value d_119751 = c[3]; Value w_119752 = c[4]; 
if (less(l_119750, Value(0.16), 0)) {
return undefined;
}
Value e_119753 = listed({add(a2_119748, Value((std::cos(num(d_119751)) * num(l_119750)))), add(b_119749, Value((std::sin(num(d_119751)) * num(l_119750))))});
(void)({ const Value t292905 = p_119742; ({ const Value t292906[] = {listed({listed({a2_119748, b_119749}), e_119753}), TX(17434), w_119752}; invoke(t292905, NM(117), SITE(198602), t292906, uint32_t(3)); }); });
double n3_119754 = (less(l_119750, Value(0.9), 1) ? 3.0 : 2.0);
{ double i_119755 = 0.0;
for (; (i_119755 < n3_119754); (i_119755 = (i_119755 + 1.0))) {
(void)({ Arr* t292908 = array(4); spread(t292908, e_119753); t292908->push(Value((num(l_119750) * (0.62 + (0.16 * num(call(R6_119746, undefined, nullptr, uint32_t(0)))))))); t292908->push(({ Value t292910 = ({ Value t292909 = add(d_119751, Value(((i_119755 - ((n3_119754 - 1.0) / 2.0)) * 0.62))); add(t292909, Value(((num(call(R6_119746, undefined, nullptr, uint32_t(0))) - 0.5) * 0.4))); }); add(t292910, Value((((M_PI / 2.0) - num(d_119751)) * 0.08))); })); t292908->push(Value((num(w_119752) * 0.62))); const Value t292908r = call(arm3_119747->v, undefined, t292908->a, uint32_t(t292908->n)); keep(t292908); t292908r; });
} }
return undefined;
}
// end 186359
Value w22361(const Call& c) { (void)c;     Value l_119970 = c[0]; 
return ({ Value t293388 = get(({ const Value t293384 = l_119970; ({ const Value t293385[] = {Value((-1.0))}; invoke(t293384, NM(81), SITE(198812), t293385, uint32_t(1)); }); }), NM(302), SITE(198813)); add(t293388, Value((num(lengthOf(get(({ const Value t293386 = l_119970; ({ const Value t293387[] = {Value((-1.0))}; invoke(t293386, NM(81), SITE(198814), t293387, uint32_t(1)); }); }), NM(1510), SITE(198815)), SITE(198816))) / 2.0))); });
}
// taken 186803
Value w22425(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_120188 = c[0]; 
(void)({ const Value t294060 = null; set(self, NM(1435), t294060, SITE(199262)); t294060; });
(void)({ const Value t294061 = self; invoke(t294061, NM(2349), SITE(199263), nullptr, uint32_t(0)); });
(void)({ Value t294063; t294063 = ({ const Value t294064 = self; const Value t294065 = get(t294064, NM(542), SITE(199264)); if (t294065.none()) goto L294062; call(t294065, t294064, nullptr, uint32_t(0)); }); L294062: t294063; });
(void)({ const Value t294066 = null; set(self, NM(542), t294066, SITE(199265)); t294066; });
(void)({ const Value t294067 = self; ({ const Value t294068[] = {id_120188}; invoke(t294067, NM(304), SITE(199266), t294068, uint32_t(1)); }); });
return undefined;
}
// function 187056
Value w22452(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value q2_120280 = c.fn->held_()[0]; const Value b_120281 = c.fn->held_()[1];  Value p2_120289 = c[0]; 
return ({ const Value t294418 = q2_120280; ({ const Value t294419[] = {p2_120289, b_120281, get(self, NM(473), SITE(199650))}; invoke(t294418, NM(456), SITE(199651), t294419, uint32_t(3)); }); });
}
// function 187523
Value w22498(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  Box* i_120600 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value m3_120597 = c.fn->held_()[1];  Value p2_120605 = c[0]; 
return ({ const Value t295233 = self; ({ const Value t295234[] = {p2_120605, Value((({ Value t295235 = i_120600->v; equal(t295235, Value((num(m3_120597) - 1.0))); }) || ({ Value t295236 = i_120600->v; equal(t295236, Value((num(m3_120597) - 2.0))); })))}; invoke(t295233, NM(717), SITE(200333), t295234, uint32_t(2)); }); });
}
// function 187550
Value w22507(const Call& c) { (void)c;   const Value b_120589 = c.fn->held_()[0]; const double h4_120585 = num(c.fn->held_()[1]); Box* z_120619 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double th2_120583 = num(c.fn->held_()[3]); const double rot_120586 = num(c.fn->held_()[4]);  Value p_120620 = c[0]; 
return ({ const Value t295263 = p_120620; ({ const Value t295264[] = {Value(0.0), Value(0.0), Value(function(w22508, "", 1, {b_120589, Value(h4_120585), Value(reinterpret_cast<uint64_t>(z_120619), 0), Value(th2_120583)}, 2)), Value(rot_120586)}; invoke(t295263, NM(638), SITE(200346), t295264, uint32_t(4)); }); });
}
// make6 188245
Value f22604(double w_120947, double h4_120948) { 
Value c2_120956 = ({ const Value t296155 = global(NM(5), SITE(200983)); ({ const Value t296156[] = {TX(19)}; invoke(t296155, NM(41), SITE(200984), t296156, uint32_t(1)); }); });
(void)({ const double t296157 = w_120947; set(c2_120956, NM(29), Value(t296157), SITE(200985)); t296157; });
(void)({ const double t296158 = h4_120948; set(c2_120956, NM(42), Value(t296158), SITE(200986)); t296158; });
return c2_120956;
}
// function 188385
Value w22624(const Call& c) { Globals& G = *now_; (void)c;   const double l_121081 = num(c.fn->held_()[0]); const Value c2_121080 = c.fn->held_()[1];  Value p3_121082 = c[0]; 
(void)({ const Value t296368 = get(p3_121082, NM(7), SITE(201105)); invoke(t296368, NM(119), SITE(201106), nullptr, uint32_t(0)); });
(void)({ const Value t296369 = get(p3_121082, NM(7), SITE(201107)); ({ const Value t296370[] = {Value(0.0), Value(((-l_121081) / 2.0)), Value(0.017), Value((l_121081 / 2.0)), Value(0.0), Value(0.0), G.TAU86_6544}; invoke(t296369, NM(324), SITE(201108), t296370, uint32_t(7)); }); });
(void)({ Value t296372 = get(p3_121082, NM(7), SITE(201109)); ({ const Value t296371 = G.INK20_6545; set(t296372, NM(289), t296371, SITE(201110)); t296371; }); });
(void)({ const double t296373 = 0.0125; set(get(p3_121082, NM(7), SITE(201111)), NM(290), Value(t296373), SITE(201112)); t296373; });
(void)({ const Value t296374 = get(p3_121082, NM(7), SITE(201113)); invoke(t296374, NM(291), SITE(201114), nullptr, uint32_t(0)); });
(void)({ const Value t296375 = c2_121080; set(get(p3_121082, NM(7), SITE(201115)), NM(289), t296375, SITE(201116)); t296375; });
(void)({ const double t296376 = 0.0092; set(get(p3_121082, NM(7), SITE(201117)), NM(290), Value(t296376), SITE(201118)); t296376; });
(void)({ const Value t296377 = get(p3_121082, NM(7), SITE(201119)); invoke(t296377, NM(291), SITE(201120), nullptr, uint32_t(0)); });
(void)({ const Value t296378 = p3_121082; ({ const Value t296379[] = {Value((-0.006)), Value(((-l_121081) - 0.003)), Value(0.012), Value(0.008), TX(4809), Value(0.0)}; invoke(t296378, NM(61), SITE(201121), t296379, uint32_t(6)); }); });
return undefined;
}
// fore 188568
Value w22651(const Call& c) { Globals& G = *now_; (void)c;     Value p_121214 = c[0]; Value w_121215 = c[1]; Value h4_121216 = c[2]; Value t296609 = c[3]; if (t296609.undef()) t296609 = Value(object()); Value o_121217 = t296609; 
(void)({ const Value t296610[] = {p_121214, w_121215, h4_121216, TX(17851), TX(17852)}; call(G.night10_6586, undefined, t296610, uint32_t(5)); });
{ double i_121219 = 0.0;
for (; (i_121219 < 14.0); (i_121219 = (i_121219 + 1.0))) {
(void)({ const Value t296612 = p_121214; ({ const Value t296613[] = {Value(({ double t296615 = ((i_121219 * 0.9) - 0.2); (t296615 + (0.4 * num(({ const Value t296614[] = {Value(6.0), Value(i_121219)}; call(G.hash_268, undefined, t296614, uint32_t(2)); })))); })), Value((0.7 + (0.35 * num(({ const Value t296616[] = {Value(7.0), Value(i_121219)}; call(G.hash_268, undefined, t296616, uint32_t(2)); }))))), Value((0.5 + (0.2 * num(({ const Value t296617[] = {Value(8.0), Value(i_121219)}; call(G.hash_268, undefined, t296617, uint32_t(2)); }))))), TX(17853), Value(0.0)}; invoke(t296612, NM(171), SITE(201245), t296613, uint32_t(5)); }); });
} }
Value a2_121218 = ({ const Value t296618 = get(o_121217, NM(606), SITE(201246)); !t296618.none() ? t296618 : Value(6.2); });
(void)({ const Value t296619 = p_121214; ({ const Value t296620[] = {a2_121218, Value(0.0), Value(((num(w_121215) - num(a2_121218)) + 0.2)), h4_121216, TX(16781), G.INK21_6567}; invoke(t296619, NM(61), SITE(201247), t296620, uint32_t(6)); }); });
(void)({ const Value t296621 = p_121214; ({ const Value t296622[] = {a2_121218, Value(0.0), Value(((num(w_121215) - num(a2_121218)) + 0.2)), Value(0.5), TX(17854), Value(0.0)}; invoke(t296621, NM(61), SITE(201248), t296622, uint32_t(6)); }); });
(void)({ const Value t296623 = p_121214; ({ const Value t296624[] = {add(a2_121218, Value(0.3)), Value(0.55), Value(2.9), Value(1.5), TX(17855), G.INK21_6567}; invoke(t296623, NM(61), SITE(201249), t296624, uint32_t(6)); }); });
for (Walk t296625(listed({Value(0.6), Value(1.0), Value(1.4)})); t296625.next();) { Value y_121220 = t296625.now();
{
(void)({ const Value t296626 = p_121214; ({ const Value t296627[] = {add(a2_121218, Value(0.34)), y_121220, Value(2.82), Value(0.03), TX(4385), Value(0.0)}; invoke(t296626, NM(61), SITE(201250), t296627, uint32_t(6)); }); });
{ double i_121221 = 0.0;
for (; (i_121221 < 17.0); (i_121221 = (i_121221 + 1.0))) {
(void)({ const Value t296629 = p_121214; ({ const Value t296630[] = {({ Value t296631 = add(a2_121218, Value(0.38)); add(t296631, Value((i_121221 * 0.163))); }), add(y_121220, Value(0.03)), Value(0.11), Value((0.14 + (0.13 * num(({ const Value t296632[] = {Value(double(i32((num(y_121220) * 9.0)) | i32(0.0))), Value(i_121221)}; call(G.hash_268, undefined, t296632, uint32_t(2)); }))))), ({ Value t296634 = listed({TX(17856), TX(17857), TX(17123), TX(17858), TX(4166), TX(17859)}); element(t296634, double(i32((num(({ const Value t296633[] = {Value(i_121221), Value(double(i32((num(y_121220) * 7.0)) | i32(0.0))), Value(3.0)}; call(G.hash_268, undefined, t296633, uint32_t(3)); })) * 6.0)) | i32(0.0))); }), Value(0.0)}; invoke(t296629, NM(61), SITE(201251), t296630, uint32_t(6)); }); });
} }
}
}
for (Walk t296635(listed({Value(1.0), Value(2.0)})); t296635.next();) { Value b_121222 = t296635.now();
(void)({ const Value t296636 = p_121214; ({ const Value t296637[] = {add(add(a2_121218, Value(0.3)), b_121222), Value(0.55), Value(0.05), Value(1.5), TX(17860), Value(0.0)}; invoke(t296636, NM(61), SITE(201252), t296637, uint32_t(6)); }); });
}
(void)({ const Value t296638 = p_121214; ({ const Value t296639[] = {add(a2_121218, Value(3.45)), Value(0.1), Value(0.95), Value(2.05), TX(17861), G.INK21_6567}; invoke(t296638, NM(61), SITE(201253), t296639, uint32_t(6)); }); });
(void)({ const Value t296640 = p_121214; ({ const Value t296641[] = {add(a2_121218, Value(3.52)), Value(0.16), Value(0.81), Value(1.93), TX(17862), Value(0.0)}; invoke(t296640, NM(61), SITE(201254), t296641, uint32_t(6)); }); });
(void)({ const Value t296642 = p_121214; ({ const Value t296643[] = {add(a2_121218, Value(4.2)), Value(1.0), Value(0.05), Value(0.3), TX(17863), Value(0.0)}; invoke(t296642, NM(61), SITE(201255), t296643, uint32_t(6)); }); });
(void)({ const Value t296644 = p_121214; ({ const Value t296645[] = {TX(12843), add(a2_121218, Value(3.92)), Value(1.6), Value(0.16), TX(17435)}; invoke(t296644, NM(174), SITE(201256), t296645, uint32_t(5)); }); });
(void)({ const Value t296646[] = {p_121214, w_121215, TX(17864)}; call(G.tarmac2_6588, undefined, t296646, uint32_t(3)); });
for (Walk t296647(({ const Value t296648 = get(o_121217, NM(1098), SITE(201257)); truthy(t296648) ? t296648 : listed({Value(2.05), Value(5.9)}); })); t296647.next();) { Value b_121223 = t296647.now();
{
(void)({ const Value t296649 = p_121214; ({ const Value t296650[] = {Value((num(b_121223) - 0.1)), Value((G.BACK7_6571 - 0.04)), Value(0.2), h4_121216, ({ const Value t296651 = p_121214; ({ const Value t296652[] = {Value((num(b_121223) - 0.1)), Value(0.0), add(b_121223, Value(0.1)), Value(0.0), listed({Value(0.0), TX(17865)}), listed({Value(0.4), TX(17866)}), listed({Value(1.0), TX(17867)})}; invoke(t296651, NM(127), SITE(201258), t296652, uint32_t(7)); }); }), G.INK21_6567}; invoke(t296649, NM(61), SITE(201259), t296650, uint32_t(6)); }); });
(void)({ const Value t296653 = p_121214; ({ const Value t296654[] = {Value((num(b_121223) - 0.1)), Value(0.9), Value(0.2), Value(0.3), TX(17435), Value(0.0)}; invoke(t296653, NM(61), SITE(201260), t296654, uint32_t(6)); }); });
}
}
for (Walk t296655(({ const Value t296657 = get(o_121217, NM(1102), SITE(201261)); truthy(t296657) ? t296657 : listed({listed({Value(3.0), Value(3.3)})}); })); t296655.next();) { const Value t296656 = listOf(t296655.now()); Value n3_121224 = element(t296656, 0.0); Value b_121225 = element(t296656, 1.0);
(void)({ const Value t296658[] = {p_121214, b_121225, n3_121224}; call(G.pumpAt_6590, undefined, t296658, uint32_t(3)); });
}
return undefined;
}
// cash 188982
Value w22710(const Call& c) { Globals& G = *now_; (void)c;     Value q2_121402 = c[0]; 
return made(SHAPE(3102), {Value(10.6), Value(8.8), listed({Value(150.0), Value(146.0), Value(158.0)}), G.UNDER6_6594, listed({listed({Value(0.6), TX(4722), Value((-9.0)), Value(0.3)}), listed({Value(4.2), TX(4722), Value((-10.0)), Value(0.7)}), listed({Value(6.7), TX(1143), Value(0.0), Value(0.4)}), listed({Value(7.2), TX(1143), Value((-2.0)), Value(0.4)})}), Value(function(w22711, "back", 3, {}, 2)), Value(function(w22712, "live", 2, {q2_121402}, 2))});
}
// back 189181
Value w22741(const Call& c) { Globals& G = *now_; (void)c;     Value p_121492 = c[0]; Value w_121493 = c[1]; Value h4_121494 = c[2]; 
return ({ const Value t297370[] = {p_121492, w_121493, h4_121494, made(SHAPE(3108), {Value(12.0), listed({listed({Value(7.0), Value(3.1)})}), listed({Value(0.9)})})}; call(G.fore_6593, undefined, t297370, uint32_t(4)); });
}
// function 189667
Value w22824(const Call& c) { (void)c;   const Value bw_121686 = c.fn->held_()[0]; const Value bh_121687 = c.fn->held_()[1]; const Value u_121705 = c.fn->held_()[2]; const Value big4_121685 = c.fn->held_()[3]; const Value t_121699 = c.fn->held_()[4];  Value p3_121707 = c[0]; 
return ({ double t298052 = (1.05 / num(big4_121685)); f6357(p3_121707, bw_121686, bh_121687, u_121705, t298052, (0.97 / num(big4_121685)), t_121699); });
}
// function 190253
Value w22890(const Call& c) { Globals& G = *now_; (void)c;   const Value o_121947 = c.fn->held_()[0];  Value p2_121948 = c[0]; 
(void)({ const Value t298524 = p2_121948; ({ const Value t298525[] = {Value((-1.1)), Value(0.0), Value(2.2), Value(2.7), TX(17466)}; invoke(t298524, NM(61), SITE(202093), t298525, uint32_t(5)); }); });
(void)({ const Value t298526[] = {p2_121948, Value((-1.1)), Value(2.2), Value(2.7), TX(18139), Value(0.22)}; call(G.planks3_6598, undefined, t298526, uint32_t(6)); });
(void)({ const Value t298527 = p2_121948; ({ const Value t298528[] = {Value((-1.35)), Value(2.7), Value(2.7), Value(1.5), TX(17854)}; invoke(t298527, NM(61), SITE(202094), t298528, uint32_t(5)); }); });
(void)({ const Value t298529 = p2_121948; ({ const Value t298530[] = {Value((-1.2)), Value(3.0), Value(2.4), Value(0.85), (truthy(get(o_121947, NM(66), SITE(202095))) ? TX(4427) : TX(18140))}; invoke(t298529, NM(61), SITE(202096), t298530, uint32_t(5)); }); });
for (Walk t298531(listed({Value((-0.6)), Value(0.0), Value(0.6)})); t298531.next();) { Value x_121949 = t298531.now();
(void)({ const Value t298532 = p2_121948; ({ const Value t298533[] = {Value((num(x_121949) - 0.03)), Value(3.0), Value(0.06), Value(0.85), TX(18141), Value(0.0)}; invoke(t298532, NM(61), SITE(202097), t298533, uint32_t(6)); }); });
}
(void)({ const Value t298534 = p2_121948; ({ const Value t298535[] = {listed({listed({Value((-1.55)), Value(4.2)}), listed({Value(1.55), Value(4.2)}), listed({Value(1.2), Value(4.6)}), listed({Value((-1.2)), Value(4.6)})}), TX(4785)}; invoke(t298534, NM(124), SITE(202098), t298535, uint32_t(2)); }); });
(void)({ const Value t298536 = p2_121948; ({ const Value t298537[] = {Value((-0.03)), Value(4.6), Value(0.06), Value(0.7), TX(1843)}; invoke(t298536, NM(61), SITE(202099), t298537, uint32_t(5)); }); });
(void)({ const Value t298538 = p2_121948; ({ const Value t298539[] = {Value((-0.42)), Value(0.0), Value(0.84), Value(1.9), TX(1876)}; invoke(t298538, NM(61), SITE(202100), t298539, uint32_t(5)); }); });
if (!truthy(get(o_121947, NM(294), SITE(202101)))) {
{
(void)({ Arr* t298540 = array(5); t298540->push(p2_121948); t298540->push(Value(0.0)); t298540->push(Value(2.32)); t298540->push(Value(0.29)); spread(t298540, ({ const Value t298541 = get(o_121947, NM(507), SITE(202102)); truthy(t298541) ? t298541 : listed({Value(10.0), Value(0.0)}); })); const Value t298540r = call(G.clockface_6641, undefined, t298540->a, uint32_t(t298540->n)); keep(t298540); t298540r; });
}
}
(void)({ const Value t298542 = p2_121948; ({ const Value t298543[] = {TX(4462), Value(0.0), Value(2.78), Value(0.2), TX(18142)}; invoke(t298542, NM(174), SITE(202103), t298543, uint32_t(5)); }); });
return undefined;
}
// live 190493
Value w22932(const Call& c) { Globals& G = *now_; (void)c;   const Value o_122089 = c.fn->held_()[0];  Value p_122093 = c[0]; Value t_122094 = c[1]; Value q2_122095 = c[2]; 
if (truthy(({ const Value t298884 = q2_122095; ({ const Value t298885[] = {TX(2650)}; invoke(t298884, NM(84), SITE(202284), t298885, uint32_t(1)); }); }))) {
(void)({ const Value t298886 = q2_122095; ({ const Value t298887[] = {p_122093, t_122094, TX(2650), Value(1.2), made(SHAPE(636), {TX(637)})}; invoke(t298886, NM(2205), SITE(202285), t298887, uint32_t(5)); }); });
}
(void)({ const Value t298888 = q2_122095; ({ const Value t298889[] = {p_122093, t_122094, TX(2652), Value(3.55), made(SHAPE(1196), {TX(4998), Value(1.0)})}; invoke(t298888, NM(2205), SITE(202286), t298889, uint32_t(5)); }); });
if (truthy(get(o_122089, NM(1146), SITE(202287)))) {
{
(void)({ const Value t298890 = o_122089; ({ const Value t298891[] = {p_122093, t_122094, q2_122095}; invoke(t298890, NM(1146), SITE(202288), t298891, uint32_t(3)); }); });
}
}
(void)({ const Value t298892[] = {p_122093, Value((-0.2)), Value(3.0), Value((-0.12)), Value(1.25)}; call(G.chainlink_6638, undefined, t298892, uint32_t(5)); });
(void)({ const Value t298893[] = {p_122093, Value(4.5), Value(6.0), Value((-0.12)), Value(1.25)}; call(G.chainlink_6638, undefined, t298893, uint32_t(5)); });
if (truthy(get(o_122089, NM(780), SITE(202289)))) {
(void)({ const Value t298894 = o_122089; ({ const Value t298895[] = {p_122093, t_122094, q2_122095}; invoke(t298894, NM(780), SITE(202290), t298895, uint32_t(3)); }); });
}
return undefined;
}
// function 190623
Value w22955(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122149 = c[0]; 
(void)({ const Value t299069 = p2_122149; ({ const Value t299070[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.19), TX(17442), G.INK22_6622, Value(0.002), Value(0.0015)}; invoke(t299069, NM(61), SITE(202373), t299070, uint32_t(8)); }); });
(void)({ const Value t299071[] = {p2_122149, TX(18233), Value(0.02), Value(0.155), Value(0.016), TX(18214)}; call(G.hand5_6666, undefined, t299071, uint32_t(6)); });
{ double i_122150 = 0.0;
for (; (i_122150 < 5.0); (i_122150 = (i_122150 + 1.0))) {
(void)({ const Value t299073 = p2_122149; ({ const Value t299074[] = {Value(0.02), Value((0.125 - (i_122150 * 0.022))), Value((0.25 - (0.06 * num(({ const Value t299075[] = {Value(i_122150), Value(1.0)}; call(G.hash_268, undefined, t299075, uint32_t(2)); }))))), Value(0.003), TX(18234), Value(0.0)}; invoke(t299073, NM(61), SITE(202374), t299074, uint32_t(6)); }); });
} }
(void)({ const Value t299076[] = {p2_122149, Value(0.15), Value(0.178), TX(17850)}; call(G.magnet_6667, undefined, t299076, uint32_t(4)); });
return undefined;
}
// function 190813
Value w22991(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122221 = c[0]; 
(void)({ const Value t299349 = p2_122221; ({ const Value t299350[] = {Value((-0.3)), Value(0.0), Value(0.72), Value(1.0), TX(1843), G.INK22_6622, Value(0.03)}; invoke(t299349, NM(61), SITE(202485), t299350, uint32_t(7)); }); });
(void)({ const Value t299351 = p2_122221; ({ const Value t299352[] = {Value((-0.24)), Value(1.0), Value(0.6), Value(0.42), TX(4786), G.INK22_6622, Value(0.03)}; invoke(t299351, NM(61), SITE(202486), t299352, uint32_t(7)); }); });
(void)({ const Value t299353 = p2_122221; ({ const Value t299354[] = {Value((-0.19)), Value(1.05), Value(0.5), Value(0.32), TX(18209), G.INK22_6622, Value(0.01)}; invoke(t299353, NM(61), SITE(202487), t299354, uint32_t(7)); }); });
(void)({ const Value t299355 = p2_122221; ({ const Value t299356[] = {TX(18290), Value(0.06), Value(1.13), Value(0.16), TX(17929), TX(11), Value(600.0)}; invoke(t299355, NM(174), SITE(202488), t299356, uint32_t(7)); }); });
{ double i_122222 = 0.0;
for (; (i_122222 < 4.0); (i_122222 = (i_122222 + 1.0))) {
(void)({ const Value t299358 = p2_122221; ({ const Value t299359[] = {Value(((-0.18) + (i_122222 * 0.14))), Value(0.82), Value(0.035), ({ Value t299360 = listed({TX(17435), TX(4542), TX(18145), TX(1867)}); element(t299360, i_122222); }), G.INK22_6622, Value(0.006)}; invoke(t299358, NM(171), SITE(202489), t299359, uint32_t(6)); }); });
} }
return undefined;
}
// over 190895
Value w23004(const Call& c) { (void)c;     Value p_122250 = c[0]; 
return ({ const Value t299466 = p_122250; ({ const Value t299467[] = {Value(3.85), Value(0.3), Value(0.55), listed({Value(255.0), Value(140.0), Value(60.0)}), Value(0.5)}; invoke(t299466, NM(470), SITE(202530), t299467, uint32_t(5)); }); });
}
// live 190967
Value w23014(const Call& c) { Globals& G = *now_; (void)c;     Value p_122278 = c[0]; Value t_122279 = c[1]; Value q2_122280 = c[2]; 
double a2_122281 = (2.2 - (0.9 * num(({ const Value t299568[] = {Value((num(t_122279) - num(({ const Value t299569 = get(q2_122280, NM(2349), SITE(202573)); !t299569.none() ? t299569 : Value(99.0); })))), Value(0.0), Value(8.0)}; call(G.st5_6524, undefined, t299568, uint32_t(3)); }))));
(void)({ const Value t299570[] = {p_122278, made(SHAPE(1201), {Value(13.0), Value(1.0)}), Value(a2_122281), Value(1.0), made(SHAPE(3159), {Value(false)})}; call(G.auto_6581, undefined, t299570, uint32_t(5)); });
(void)({ const Value t299571 = q2_122280; ({ const Value t299572[] = {p_122278, t_122279, TX(2652), Value((a2_122281 - 0.22)), made(SHAPE(3160), {Value(1.0), Value(1.0), TX(1324), TX(1468), Value(0.0), (truthy(({ const Value t299573 = q2_122280; ({ const Value t299574[] = {TX(2652), t_122279}; invoke(t299573, NM(2515), SITE(202574), t299574, uint32_t(2)); }); })) ? ({ 0.0; undefined; }) : made(SHAPE(1743), {Value(0.47), Value(0.1), listed({Value(0.42), Value((-0.3))}), listed({Value(0.4), Value((-0.32))}), listed({listed({Value(0.2), Value((-0.02))}), listed({Value(0.1), Value((-0.02))})})}))}), Value(0.36)}; invoke(t299571, NM(2205), SITE(202575), t299572, uint32_t(6)); }); });
return undefined;
}
// function 191677
Value w23140(const Call& c) { Globals& G = *now_; (void)c;   const Value t_122642 = c.fn->held_()[0];  Value p2_122645 = c[0]; 
(void)({ const Value t300540 = p2_122645; ({ const Value t300541[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.02), Value((-0.02))})}), TX(1867), Value(0.012)}; invoke(t300540, NM(496), SITE(203009), t300541, uint32_t(3)); }); });
(void)({ const Value t300542 = p2_122645; ({ const Value t300543[] = {listed({listed({Value(0.01), Value((-0.01))}), listed({Value((0.03 + (0.008 * num(({ const Value t300544[] = {Value((num(t_122642) * 2.0))}; call(G.sin12_6625, undefined, t300544, uint32_t(1)); }))))), Value((-0.09))})}), TX(17879), Value(0.006)}; invoke(t300542, NM(117), SITE(203010), t300543, uint32_t(3)); }); });
return undefined;
}
// live 191765
Value w23159(const Call& c) { Globals& G = *now_; (void)c;     Value p_122698 = c[0]; Value t_122699 = c[1]; Value q3_122700 = c[2]; 
double y_122701 = ((num(get(q3_122700, NM(552), SITE(203080))) / 2.0) - 0.12); Value took_122702 = (equal(get(q3_122700, NM(1137), SITE(203081)), TX(1093)) ? ({ const Value t300692[] = {({ const Value t300693[] = {q3_122700, t_122699}; call(G.now4_6672, undefined, t300693, uint32_t(2)); }), Value(0.2), Value(0.8)}; call(G.st5_6524, undefined, t300692, uint32_t(3)); }) : Value(0.0));
(void)({ const Value t300694 = p_122698; ({ const Value t300695[] = {listed({listed({Value(0.26), Value((y_122701 - 0.02))}), listed({Value(0.5), Value((y_122701 - 0.02))}), listed({Value(0.5), Value((y_122701 + 0.02))}), listed({Value(0.3), Value((y_122701 + 0.02))}), listed({Value(0.3), Value((y_122701 + 0.2))}), listed({Value(0.26), Value((y_122701 + 0.2))})}), ({ const Value t300696 = p_122698; ({ const Value t300697[] = {Value(0.26), Value(0.0), Value(0.5), Value(0.0), listed({Value(0.0), TX(4471)}), listed({Value(0.5), TX(5025)}), listed({Value(1.0), TX(4354)})}; invoke(t300696, NM(127), SITE(203082), t300697, uint32_t(7)); }); }), G.INK22_6622, Value(0.003)}; invoke(t300694, NM(124), SITE(203083), t300695, uint32_t(4)); }); });
(void)({ const Value t300698 = p_122698; ({ const Value t300699[] = {listed({listed({Value(0.3), Value((y_122701 + 0.02))}), listed({Value(0.36), Value((y_122701 + 0.02))}), listed({Value(0.3), Value((y_122701 + 0.08))})}), TX(18522), G.INK22_6622, Value(0.002)}; invoke(t300698, NM(124), SITE(203084), t300699, uint32_t(4)); }); });
(void)({ const Value t300700 = p_122698; ({ const Value t300701[] = {Value(0.33), Value((y_122701 + 0.1)), Value(0.22), Value(0.03), ({ const Value t300702 = p_122698; ({ const Value t300703[] = {Value(0.0), Value((y_122701 + 0.1)), Value(0.0), Value((y_122701 + 0.13)), listed({Value(0.0), TX(4471)}), listed({Value(0.5), TX(18523)}), listed({Value(1.0), TX(4471)})}; invoke(t300702, NM(127), SITE(203085), t300703, uint32_t(7)); }); }), G.INK22_6622, Value(0.004), Value(0.003)}; invoke(t300700, NM(61), SITE(203086), t300701, uint32_t(8)); }); });
for (Walk t300704(listed({listed({Value(0.28), Value((y_122701 + 0.16))}), listed({Value(0.28), Value((y_122701 + 0.06))}), listed({Value(0.36), Value(y_122701)}), listed({Value(0.46), Value(y_122701)})})); t300704.next();) { const Value t300705 = listOf(t300704.now()); Value a2_122703 = element(t300705, 0.0); Value b_122704 = element(t300705, 1.0);
{
(void)({ const Value t300706 = p_122698; ({ const Value t300707[] = {a2_122703, b_122704, Value(0.0085), TX(18523), G.INK22_6622, Value(0.0016)}; invoke(t300706, NM(171), SITE(203087), t300707, uint32_t(6)); }); });
(void)({ const Value t300708 = p_122698; ({ const Value t300709[] = {Value((num(a2_122703) - 0.002)), add(b_122704, Value(0.002)), Value(0.003), TX(309), Value(0.0)}; invoke(t300708, NM(171), SITE(203088), t300709, uint32_t(5)); }); });
}
}
(void)({ const Value t300710 = p_122698; ({ const Value t300711[] = {Value(0.36), Value((y_122701 + 0.02)), Value(0.15), Value(0.26), TX(17848), G.INK22_6622, Value(0.02), Value(0.003)}; invoke(t300710, NM(61), SITE(203089), t300711, uint32_t(8)); }); });
(void)({ const Value t300712 = p_122698; ({ const Value t300713[] = {Value(0.375), Value((y_122701 + 0.03)), Value(0.02), Value(0.23), TX(4775), Value(0.0)}; invoke(t300712, NM(61), SITE(203090), t300713, uint32_t(6)); }); });
(void)({ const Value t300714 = p_122698; ({ const Value t300715[] = {Value(0.365), Value((y_122701 + 0.25)), Value(0.14), Value(0.02), TX(1867), G.INK22_6622, Value(0.004), Value(0.002)}; invoke(t300714, NM(61), SITE(203091), t300715, uint32_t(8)); }); });
(void)({ const Value t300716 = p_122698; ({ const Value t300717[] = {Value(0.385), Value((y_122701 + 0.27)), Value(0.1), Value(0.06), TX(1867), G.INK22_6622, Value(0.012), Value(0.003)}; invoke(t300716, NM(61), SITE(203092), t300717, uint32_t(8)); }); });
(void)({ const Value t300718 = p_122698; ({ const Value t300719[] = {Value(0.33), Value((y_122701 + 0.1)), Value(0.06), Value(0.03), TX(1867), Value(0.0)}; invoke(t300718, NM(61), SITE(203093), t300719, uint32_t(6)); }); });
(void)({ const Value t300720[] = {p_122698, Value((0.63 + (0.02 * num(took_122702)))), Value(((y_122701 - 0.02) + (0.09 * num(took_122702)))), TX(1867), Value(0.9)}; call(G.MUG_6683, undefined, t300720, uint32_t(5)); });
if (truthy(took_122702)) {
(void)({ double t300722 = ((y_122701 + 0.03) + (0.09 * num(took_122702))); f6786(p_122698, TX(4985), Value(0.82), Value(t300722), Value(0.05), 0.9, ({ Obj* t300721 = object(2); copyInto(t300721, get(G.CUFF_6675, NM(2311), SITE(203094))); t300721->put(NM(370), Value((-1.0))); Value{t300721}; })); });
}
(void)({ const Value t300723[] = {p_122698, t_122699, Value(0.63), Value(((y_122701 + 0.09) + (0.09 * num(took_122702)))), Value(4.0)}; call(G.steam3_6585, undefined, t300723, uint32_t(5)); });
return undefined;
}
// live 192232
Value w23260(const Call& c) { Globals& G = *now_; (void)c;     Value p_123013 = c[0]; Value t_123014 = c[1]; Value q3_123015 = c[2]; 
Value e_123016 = ({ Value t301403; t301403 = ({ const Value t301406 = ({ const Value t301405 = ({ const Value t301404 = get(q3_123015, NM(267), SITE(203414)); if (t301404.none()) goto L301402; get(t301404, NM(103), SITE(203415)); }); if (t301405.none()) goto L301402; get(t301405, NM(2212), SITE(203416)); }); if (t301406.none()) goto L301402; get(t301406, NM(101), SITE(203417)); }); L301402: t301403; }); bool car3_123017 = (!equal(e_123016, TX(3238)) && !equal(e_123016, TX(2595)));
(void)({ double t301412 = (num(({ const Value t301407[] = {q3_123015, Value(1.25)}; call(G.pit2_6670, undefined, t301407, uint32_t(2)); })) - (car3_123017 ? 0.08 : 0.02)); f6778(p_123013, TX(2651), 0.62, Value(t301412), 1.25, made(SHAPE(3218), {t_123014, TX(1379), listed({Value(0.22), Value((-0.34))}), Value(function(w23261, "what", 2, {}, 2)), ({ const Value t301408 = q3_123015; ({ const Value t301409[] = {TX(2651), t_123014}; invoke(t301408, NM(2515), SITE(203418), t301409, uint32_t(2)); }); }), TX(4958), Value((truthy(get(q3_123015, NM(1137), SITE(203419))) ? 1.2 : 0.6)), (truthy(({ const Value t301411 = get(q3_123015, NM(1137), SITE(203420)); !truthy(t301411) ? t301411 : Value(less(({ const Value t301410[] = {q3_123015, t_123014}; call(G.now4_6672, undefined, t301410, uint32_t(2)); }), Value(2.4), 0)); })) ? TX(4938) : TX(2)), Value((truthy(get(q3_123015, NM(1137), SITE(203421))) ? (-0.08) : 0.0))})); });
(void)({ const Value t301413[] = {p_123013, t_123014, Value(1.0), Value((num(({ const Value t301414[] = {q3_123015, Value(1.25)}; call(G.pit2_6670, undefined, t301414, uint32_t(2)); })) - 0.3)), Value(3.0)}; call(G.steam3_6585, undefined, t301413, uint32_t(5)); });
if (car3_123017) {
{
(void)({ const Value t301415 = p_123013; ({ const Value t301416[] = {Value((-0.1)), Value((-0.1)), Value(2.0), Value((num(get(q3_123015, NM(552), SITE(203422))) * 0.15)), TX(18537), G.INK22_6622, Value(0.0), Value(0.004)}; invoke(t301415, NM(61), SITE(203423), t301416, uint32_t(8)); }); });
(void)({ const Value t301417 = p_123013; ({ const Value t301418[] = {Value((-0.1)), Value(((num(get(q3_123015, NM(552), SITE(203424))) * 0.15) - 0.12)), Value(2.0), Value(0.014), TX(4786), Value(0.0)}; invoke(t301417, NM(61), SITE(203425), t301418, uint32_t(6)); }); });
(void)({ const Value t301419 = p_123013; ({ const Value t301420[] = {Value((-0.1)), Value((num(get(q3_123015, NM(552), SITE(203426))) - 0.05)), Value(2.0), Value(0.2), TX(18537), G.INK22_6622, Value(0.0), Value(0.004)}; invoke(t301419, NM(61), SITE(203427), t301420, uint32_t(8)); }); });
}
}
return undefined;
}
// live 192285
Value w23274(const Call& c) { Globals& G = *now_; (void)c;     Value p_123054 = c[0]; Value t_123055 = c[1]; Value q3_123056 = c[2]; 
Value y_123057 = get(q3_123056, NM(552), SITE(203460));
(void)({ Value t301492 = ({ const Value t301489[] = {q3_123056, Value(1.25)}; call(G.pit2_6670, undefined, t301489, uint32_t(2)); }); f6778(p_123054, TX(3052), 0.62, t301492, 1.25, made(SHAPE(3221), {t_123055, TX(4998), ({ const Value t301490 = q3_123056; ({ const Value t301491[] = {TX(3052), t_123055}; invoke(t301490, NM(2515), SITE(203461), t301491, uint32_t(2)); }); }), ((Jmod(num(t_123055), 6.0) < 3.4) ? TX(3003) : TX(2)), Value((-0.8)), (less(t_123055, Value(5.0), 1) ? TX(4958) : TX(2))})); });
{ double i_123058 = 0.0;
for (; (i_123058 < 14.0); (i_123058 = (i_123058 + 1.0))) {
{
double u_123059 = Jmod(num(({ double t301495 = (num(t_123055) * 0.04); add(Value(t301495), ({ const Value t301494[] = {Value(i_123058), Value(5.0)}; call(G.hash_268, undefined, t301494, uint32_t(2)); })); })), 1.0);
(void)({ const Value t301496 = p_123054; ({ const Value t301497[] = {Value(({ double t301501 = (0.5 + (0.9 * num(({ const Value t301498[] = {Value(i_123058), Value(1.0)}; call(G.hash_268, undefined, t301498, uint32_t(2)); })))); (t301501 + (0.05 * num(({ const Value t301499[] = {Value(({ double t301500 = (num(t_123055) * 0.5); (t301500 + i_123058); }))}; call(G.sin12_6625, undefined, t301499, uint32_t(1)); })))); })), Value((num(y_123057) * u_123059)), Value(0.004), TX(18635), Value(0.0)}; invoke(t301496, NM(171), SITE(203462), t301497, uint32_t(5)); }); });
}
} }
return undefined;
}
// constructor 192499
Value w23300(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_123139 = c[0]; Value app_123140 = c[1]; 
(void)({ const Value t301766 = el2_123139; set(self, NM(547), t301766, SITE(203722)); t301766; });
(void)({ const Value t301767 = app_123140; set(self, NM(3876), t301767, SITE(203723)); t301767; });
Value h4_123141 = get(app_123140, NM(477), SITE(203724)); Value b_123142 = ({ const Value t301770 = ({ const Value t301768 = global(NM(5), SITE(203725)); ({ const Value t301769[] = {TX(17422)}; invoke(t301768, NM(41), SITE(203726), t301769, uint32_t(1)); }); }); set(self, NM(488), t301770, SITE(203727)); t301770; });
(void)({ const Value t301771 = h4_123141; set(self, NM(140), t301771, SITE(203728)); t301771; });
(void)({ const Value t301772 = TX(18637); set(b_123142, NM(2566), t301772, SITE(203729)); t301772; });
(void)({ const Value t301773 = TX(18638); set(b_123142, NM(108), t301773, SITE(203730)); t301773; });
(void)({ const Value t301775 = ({ const Value t301774[] = {app_123140, TX(18639), Value(0.62)}; construct(G.StoryArt_6688, t301774, uint32_t(3)); }); set(self, NM(1518), t301775, SITE(203731)); t301775; });
(void)({ const double t301776 = (-1.0); set(get(get(self, NM(1518), SITE(203732)), NM(488), SITE(203733)), NM(4485), Value(t301776), SITE(203734)); t301776; });
(void)({ const Value t301777 = b_123142; ({ const Value t301778[] = {get(get(self, NM(1518), SITE(203735)), NM(488), SITE(203736))}; invoke(t301777, NM(2565), SITE(203737), t301778, uint32_t(1)); }); });
(void)({ const Value t301780 = ({ const Value t301779[] = {app_123140, TX(18640), Value(0.4)}; construct(G.StoryArt_6688, t301779, uint32_t(3)); }); set(self, NM(4270), t301780, SITE(203738)); t301780; });
(void)({ const bool t301781 = true; set(get(self, NM(4270), SITE(203739)), NM(778), Value(t301781), SITE(203740)); t301781; });
(void)({ const Value t301784 = ({ const Value t301782 = b_123142; ({ const Value t301783[] = {TX(13986)}; invoke(t301782, NM(2586), SITE(203741), t301783, uint32_t(1)); }); }); set(self, NM(107), t301784, SITE(203742)); t301784; });
(void)({ const Value t301787 = ({ const Value t301785 = b_123142; ({ const Value t301786[] = {TX(18641)}; invoke(t301785, NM(2586), SITE(203743), t301786, uint32_t(1)); }); }); set(self, NM(2338), t301787, SITE(203744)); t301787; });
(void)({ const Value t301790 = ({ const Value t301788 = b_123142; ({ const Value t301789[] = {TX(18642)}; invoke(t301788, NM(2586), SITE(203745), t301789, uint32_t(1)); }); }); set(self, NM(191), t301790, SITE(203746)); t301790; });
(void)({ const Value t301793 = ({ const Value t301791 = b_123142; ({ const Value t301792[] = {TX(18643)}; invoke(t301791, NM(2586), SITE(203747), t301792, uint32_t(1)); }); }); set(self, NM(7), t301793, SITE(203748)); t301793; });
(void)({ const Value t301794 = b_123142; ({ const Value t301795[] = {TX(4714), Value(function(w23301, "", 1, {self}, 2))}; invoke(t301794, NM(2572), SITE(203749), t301795, uint32_t(2)); }); });
return self;
}
// live 192944
Value w23383(const Call& c) { Globals& G = *now_; (void)c;     Value p_123417 = c[0]; Value t_123418 = c[1]; Value E2_123419 = c[2]; 
return ({ const Value t302561 = p_123417; ({ const Value t302562[] = {Value(1.5), Value(1.38), Value(function(w23384, "", 1, {}, 2)), Value((truthy(get(E2_123419, NM(48), SITE(204488))) ? ({ double t302565 = (0.5 * num(({ const Value t302563[] = {Value((num(t_123418) * 7.0))}; call(G.sin13_6708, undefined, t302563, uint32_t(1)); }))); (t302565 * num(({ const Value t302564[] = {Value((num(get(E2_123419, NM(101), SITE(204487))) - num(t_123418)))}; call(G.clamp66_6706, undefined, t302564, uint32_t(1)); }))); }) : 0.0))}; invoke(t302561, NM(638), SITE(204489), t302562, uint32_t(4)); }); });
}
// none 193447
Value w23478(const Call& c) { (void)c;     Value q2_123710 = c[0]; 
return made(SHAPE(3252), {Value(7.6), Value(0.5), listed({Value(150.0), Value(146.0), Value(144.0)}), listed({listed({Value(3.7), Value(1.6), Value(2.6), Value(2.1), listed({Value(255.0), Value(228.0), Value(176.0)}), Value(0.62)}), listed({Value(3.7), Value(0.1), Value(2.4), Value(0.6), listed({Value(255.0), Value(228.0), Value(176.0)}), Value(0.4)})}), Value(6.5), listed({listed({Value(0.8), TX(4710), Value((-12.0)), Value(0.7)}), listed({Value(4.2), TX(4714), Value((-14.0)), Value(0.4)})}), Value(function(w23479, "back", 3, {}, 2)), Value(function(w23481, "live", 2, {}, 2)), Value(function(w23482, "over", 1, {}, 2))});
}
// unsaid 193679
Value w23527(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value e_123797 = get(get(self, NM(103), SITE(205016)), NM(2255), SITE(205017));
if (truthy(get(e_123797, NM(1576), SITE(205018)))) {
(void)({ const Value t303534 = ({ const Value t303532 = G.way2_6024; ({ const Value t303533[] = {get(self, NM(103), SITE(205019)), get(e_123797, NM(1576), SITE(205020))}; invoke(t303532, NM(2245), SITE(205021), t303533, uint32_t(2)); }); }); set(self, NM(103), t303534, SITE(205022)); t303534; });
} else {
if (truthy(get(e_123797, NM(176), SITE(205023)))) {
{
const Value t303537 = listOf(({ const Value t303535 = G.way2_6024; ({ const Value t303536[] = {get(self, NM(103), SITE(205024))}; invoke(t303535, NM(2244), SITE(205025), t303536, uint32_t(1)); }); })); Value s2_123798 = element(t303537, 0.0); Value again4_123799 = element(t303537, 1.0);
(void)({ const Value t303538 = s2_123798; set(self, NM(103), t303538, SITE(205026)); t303538; });
(void)({ const Value t303539 = (truthy(again4_123799) ? TX(18908) : TX(18909)); set(self, NM(1642), t303539, SITE(205027)); t303539; });
}
} else {
return undefined;
}
}
(void)({ const Value t303540 = self; invoke(t303540, NM(35), SITE(205028), nullptr, uint32_t(0)); });
return undefined;
}
// way_ 194136
Value w23627(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_124004 = c[0]; 
return ({ const Value t304449 = get(self, NM(670), SITE(206052)); const Value t304450 = element(t304449, ({ Value t304451 = made(SHAPE(3271), {TX(3298), TX(2398), TX(2896)}); element(t304451, get(v_124004, NM(2185), SITE(206053))); })); ({ const Value t304452[] = {v_124004}; call(t304450, t304449, t304452, uint32_t(1)); }); });
}
// function 194170
Value w23647(const Call& c) { (void)c;     Value c2_124046 = c[0]; 
return get(c2_124046, NM(2191), SITE(206206));
}
// function 194206
Value w23661(const Call& c) { (void)c;      
return TX(2);
}
// function 196385
Value w23971(const Call& c) { (void)c;     Value n3_124518 = c[0]; Value v_124519 = c[1]; 
return (truthy(({ const Value t306647 = global(NM(122), SITE(208159)); ({ const Value t306648[] = {n3_124518}; invoke(t306647, NM(773), SITE(208160), t306648, uint32_t(1)); }); })) ? n3_124518 : listed({v_124519, n3_124518}));
}
// function 196585
Value w24068(const Call& c) { (void)c;   const Value base11_124679 = c.fn->held_()[0];  const Value t307253 = listOf(c[0]); Value a2_124680 = element(t307253, 0.0); Value q2_124681 = element(t307253, 1.0); 
return Value(!equal(q2_124681, element(base11_124679, a2_124680)));
}
// function 196871
Value w24120(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.sureD_7113 = Value(0.0));
if (equal(G.sheet9_7036, TX(4720))) {
(void)f6869(G.sheet9_7036, Value(true));
}
return undefined;
}
// function 197346
Value w24202(const Call& c) { Globals& G = *now_; (void)c;     const Value t307991 = listOf(c[0]); Value n3_124812 = element(t307991, 0.0); 
return lengthOf(({ const Value t307992[] = {n3_124812}; call(G.coursesIn_7142, undefined, t307992, uint32_t(1)); }), SITE(209331));
}
// settle4 197749
Value w24255(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t308334[] = {(!truthy(call(G.inMenu_7169, undefined, nullptr, uint32_t(0))) ? null : (truthy(({ const Value t308335 = call(G.things20_7171, undefined, nullptr, uint32_t(0)); ({ const Value t308336[] = {G.beneath2_7191}; invoke(t308335, NM(443), SITE(209573), t308336, uint32_t(1)); }); })) ? G.beneath2_7191 : call(G.first3_7185, undefined, nullptr, uint32_t(0))))}; call(G.point_7181, undefined, t308334, uint32_t(1)); });
(void)(G.beneath2_7191 = null);
return undefined;
}
// wake5 198163
Value w24324(const Call& c) { Globals& G = *now_; (void)c;     Value t_124945 = c[0]; 
return (truthy(({ const Value t308611 = get(G.tour_7129, NM(2540), SITE(209795)); !truthy(t308611) ? t308611 : Value(less(get(t_124945, NM(2596), SITE(209796)), Value(0.0), 2)); })) ? TX(5290) : (less(get(t_124945, NM(1527), SITE(209794)), Value((-2.0)), 0) ? TX(5332) : ((less(get(t_124945, NM(2596), SITE(209792)), Value(0.0), 2) && equal(get(G.S43_6810, NM(1230), SITE(209793)), TX(3063))) ? (less(get(t_124945, NM(1992), SITE(209779)), Value(2.0), 0) ? TX(14737) : G.DRY4_7224) : (truthy(({ const bool t308610 = less(get(t_124945, NM(1992), SITE(209791)), Value(8.0), 1); !t308610 ? Value(t308610) : call(G.live2_6907, undefined, nullptr, uint32_t(0)); })) ? (less(get(t_124945, NM(449), SITE(209781)), Value(0.0), 1) ? (less(get(t_124945, NM(38), SITE(209780)), Value(0.0), 1) ? TX(19833) : TX(19834)) : TX(19835)) : (truthy(({ const Value t308609 = ({ const Value t308607 = ({ const Value t308606 = call(G.easy_6981, undefined, nullptr, uint32_t(0)); !truthy(t308606) ? t308606 : Value(!less(get(t_124945, NM(2630), SITE(209788)), Value(0.0), 1)); }); !truthy(t308607) ? t308607 : Value(less(get(t_124945, NM(2596), SITE(209789)), Value(0.0), 1)); }); !truthy(t308609) ? t308609 : Value(!truthy(({ const Value t308608[] = {get(t_124945, NM(38), SITE(209790))}; call(G.stuckIn_7223, undefined, t308608, uint32_t(1)); }))); })) ? (truthy(({ const Value t308603 = call(G.live2_6907, undefined, nullptr, uint32_t(0)); !truthy(t308603) ? t308603 : Value(less(get(t_124945, NM(449), SITE(209782)), Value(0.0), 1)); })) ? TX(19836) : TX(19837)) : (!less(get(t_124945, NM(449), SITE(209787)), Value(0.0), 1) ? (truthy(call(G.live2_6907, undefined, nullptr, uint32_t(0))) ? TX(19838) : TX(19839)) : (less(get(t_124945, NM(2596), SITE(209786)), Value(0.0), 2) ? TX(19840) : ({ const Value t308605 = ({ const Value t308604[] = {get(t_124945, NM(38), SITE(209783))}; call(G.stuckIn_7223, undefined, t308604, uint32_t(1)); }); truthy(t308605) ? t308605 : (less(get(t_124945, NM(2630), SITE(209785)), Value(0.0), 1) ? (less(get(t_124945, NM(2544), SITE(209784)), Value(45.0), 0) ? TX(19841) : TX(19842)) : TX(19843)); }))))))));
}
// chips 198767
Value w24336(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(3306), {get(G.CHIP_48, NM(514), SITE(209899)), (equal(get(G.S43_6810, NM(1230), SITE(209902)), TX(52)) ? get(G.strip5_6802, NM(1603), SITE(209900)) : get(G.tour_7129, NM(1603), SITE(209901))), ({ Value t308713; t308713 = ({ const Value t308714 = (equal(get(G.S43_6810, NM(1230), SITE(209905)), TX(52)) ? get(G.strip5_6802, NM(1603), SITE(209903)) : get(G.tour_7129, NM(1603), SITE(209904))); if (t308714.none()) goto L308712; get(t308714, NM(1510), SITE(209906)); }); L308712: t308713; }), ({ const Value t308715 = Value(function(w24337, "", 1, {}, 2)); ({ const Value t308716[] = {(equal(get(G.S43_6810, NM(1230), SITE(209907)), TX(52)) ? G.strip5_6802 : G.tour_7129)}; call(t308715, undefined, t308716, uint32_t(1)); }); })});
}
// news 198974
Value w24367(const Call& c) { Globals& G = *now_; (void)c;     Value w_124999 = c[0]; Value a2_125000 = c[1]; 
return ({ const Value t308810 = G.evening2_7047; ({ const Value t308811[] = {w_124999, a2_125000}; invoke(t308810, NM(1339), SITE(210030), t308811, uint32_t(2)); }); });
}
void endOf25() {}
extern const Place PLACES25[] = {{(const void*)f60, "shelter.js:10 inside2"},
{(const void*)f177, "bodylight.js:24 Y"},
{(const void*)f188, "bones.js:24 parts3"},
{(const void*)f274, "carart.js:1403 f3"},
{(const void*)f341, "carart.js:1596 grad"},
{(const void*)w367, "room.js:84 function"},
{(const void*)w429, "germanykit.js:14 disc"},
{(const void*)w561, "window.js:7 goods"},
{(const void*)w649, "road.js:129 function"},
{(const void*)f868, "roadlean.js:21 ride2"},
{(const void*)f918, "roadyard.js:36 hits"},
{(const void*)w979, "figure.js:164 function"},
{(const void*)w1034, "figure.js:211 sticks"},
{(const void*)w1271, "roadstop.js:53 function"},
{(const void*)w1281, "roadstop.js:197 function"},
{(const void*)f1290, "restplace.js:25 slab4"}, {(const void*)w1290, "restplace.js:25 slab4"},
{(const void*)w1310, "restplace.js:46 function"},
{(const void*)w1371, "stationlocal.js:65 function"},
{(const void*)g1377, "stationlocal.js:70 function"}, {(const void*)w1377, "stationlocal.js:70 function"},
{(const void*)w1405, "stationlocal.js:86 n"},
{(const void*)w1453, "stationlocal.js:123 function"},
{(const void*)w1494, "stationlocal.js:139 function"},
{(const void*)g1510, "stationlocal.js:151 function"}, {(const void*)w1510, "stationlocal.js:151 function"},
{(const void*)g1652, "stationwild.js:57 function"}, {(const void*)w1652, "stationwild.js:57 function"},
{(const void*)w1743, "stationrest.js:63 function"},
{(const void*)f1917, "stationway.js:28 via"},
{(const void*)f1941, "roadsky.js:54 col"}, {(const void*)w1941, "roadsky.js:54 col"},
{(const void*)f1998, "clouds.js:105 h4"},
{(const void*)f2052, "weatherview.js:24 weatherOn"},
{(const void*)f2113, "groundwork.js:8 groundwork"},
{(const void*)w2150, "roadpaint.js:38 function"},
{(const void*)w2155, "roadpaint.js:43 function"},
{(const void*)f2248, "light.js:115 q3"},
{(const void*)w2372, "roadview.js:488 function"},
{(const void*)f2455, "roadview.js:632 little"},
{(const void*)f2524, "roadview.js:765 slab4"},
{(const void*)w2685, "roadview.js:694 function"},
{(const void*)f2712, "roadview.js:911 lay6"},
{(const void*)f2786, "nevadaview.js:81 rough"},
{(const void*)f2795, "nevadaview.js:106 relief"},
{(const void*)w2837, "nevadaview.js:327 X"},
{(const void*)w2910, "nevadaland.js:161 function"},
{(const void*)w2958, "nevadacity.js:132 function"},
{(const void*)w2988, "africahouses.js:15 rondavel"},
{(const void*)w3132, "asiaview.js:172 function"},
{(const void*)f3181, "asiaplaces.js:49 mat5"}, {(const void*)w3181, "asiaplaces.js:49 mat5"},
{(const void*)f3241, "africaplaces.js:50 vinerows"},
{(const void*)f3319, "floridaview.js:316 run9"},
{(const void*)f3320, "floridaview.js:316 r4"}, {(const void*)w3320, "floridaview.js:316 r4"},
{(const void*)f3346, "floridaplaces.js:63 done2"},
{(const void*)f3356, "floridaplaces.js:82 over16"}, {(const void*)w3356, "floridaplaces.js:82 over16"},
{(const void*)w3387, "floridacity.js:38 function"},
{(const void*)w3426, "moontown.js:143 put"},
{(const void*)w3632, "moonsky.js:16 function"},
{(const void*)w3689, "moonlockview.js:108 tone"},
{(const void*)w3724, "dreamview.js:38 function"},
{(const void*)w3765, "dreamview.js:183 function"},
{(const void*)f3780, "japankit.js:144 at19"},
{(const void*)f4078, "coarse.js:76 e"}, {(const void*)w4078, "coarse.js:76 e"},
{(const void*)f4129, "earth.js:41 one11"},
{(const void*)w4196, "earth.js:93 function"},
{(const void*)w4251, "gorge.js:74 function"},
{(const void*)f4287, "sown.js:23 hang"},
{(const void*)w4612, "form3.js:102 function"},
{(const void*)w4664, "form3.js:127 function"},
{(const void*)w4677, "form3.js:134 function"},
{(const void*)w4688, "form3.js:138 function"},
{(const void*)w4711, "form3.js:190 function"},
{(const void*)f4785, "lineup.js:20 at19"},
{(const void*)f4857, "meet.js:18 face7"},
{(const void*)w5020, "skin.js:15 function"},
{(const void*)f5027, "skin.js:18 P15"},
{(const void*)f5210, "solid.js:116 leaf4"},
{(const void*)w5236, "solid.js:145 function"},
{(const void*)f5283, "rows.js:7 out10"},
{(const void*)f5361, "scene.js:194 bone"}, {(const void*)w5361, "scene.js:194 bone"},
{(const void*)f5363, "scene.js:202 arm2"},
{(const void*)f5508, "board.js:80 path4"},
{(const void*)w5515, "board.js:122 function"},
{(const void*)w5623, "builder.js:34 function"},
{(const void*)w5670, "builder.js:136 price"},
{(const void*)w5709, "story.js:588 short"},
{(const void*)f5713, "careerroad.js:17 roadraces"},
{(const void*)w5829, "career.js:415 function"},
{(const void*)f5861, "career.js:534 finish"},
{(const void*)w5875, "career.js:695 function"},
{(const void*)f6096, "shopmarta.js:9 plan5"}, {(const void*)w6096, "shopmarta.js:9 plan5"},
{(const void*)w6208, "shopollie.js:131 function"},
{(const void*)w6231, "shopdrive.js:23 function"},
{(const void*)w6362, "shopshed.js:121 at"},
{(const void*)w6408, "shopshed.js:184 at"},
{(const void*)w6500, "shopshed.js:277 view"},
{(const void*)w6527, "shopshed.js:301 function"},
{(const void*)w6591, "shopacts.js:62 draw"},
{(const void*)f6650, "shopacts.js:175 make5"},
{(const void*)w6702, "shopdeal.js:97 at"},
{(const void*)w6769, "shopfilm.js:52 function"},
{(const void*)f6865, "main.js:361 setLevel"}, {(const void*)w6865, "main.js:361 setLevel"},
{(const void*)f6872, "main.js:517 front6"},
{(const void*)w6973, "draw.js:18 step"},
{(const void*)w6989, "draw.js:75 ink"},
{(const void*)w7174, "dials2.js:24 back"},
{(const void*)w7254, "dials2.js:235 back"},
{(const void*)w7459, "dials.js:179 live"},
{(const void*)w7490, "dials.js:273 back"},
{(const void*)f7517, "dials.js:324 clip2"},
{(const void*)w7522, "dials.js:338 pos"},
{(const void*)w7533, "dials.js:366 function"},
{(const void*)w7643, "dials.js:549 lit"},
{(const void*)w7667, "clocks.js:6 clamp3"},
{(const void*)w7805, "report.js:6 r1"},
{(const void*)w7812, "report.js:14 open"},
{(const void*)w7870, "ready.js:30 step"},
{(const void*)w7911, "motion.js:21 speedSet"},
{(const void*)w7949, "shelter.js:18 function"},
{(const void*)w8018, "loads.js:33 function"},
{(const void*)w8213, "traffic.js:280 nose"},
{(const void*)w8234, "traffic.js:309 nose"},
{(const void*)w8334, "traffic.js:496 back"},
{(const void*)w8465, "eight.js:13 function"},
{(const void*)w8506, "eight.js:425 dash"},
{(const void*)w8622, "dusk.js:41 function"},
{(const void*)w8712, "young.js:12 function"},
{(const void*)w8878, "street.js:197 bonnet"},
{(const void*)w8912, "street.js:485 function"},
{(const void*)w8959, "icons.js:293 bonnet"},
{(const void*)w8964, "icons.js:317 rear"},
{(const void*)f9025, "cars3.js:135 H7"},
{(const void*)w9080, "cars2.js:179 function"},
{(const void*)w9105, "cars2.js:441 draw"},
{(const void*)w9160, "hoods.js:44 draw"},
{(const void*)w9284, "street.js:4 speaker2"},
{(const void*)w9348, "cars2.js:38 door"},
{(const void*)w9465, "water.js:86 function"},
{(const void*)f9556, "germanydom.js:6 mat5"}, {(const void*)w9556, "germanydom.js:6 mat5"},
{(const void*)w9621, "peoples.js:20 dots"},
{(const void*)w9639, "peoples.js:47 mark"},
{(const void*)w9723, "germanystation.js:62 function"},
{(const void*)w9983, "germanyland.js:28 function"},
{(const void*)w10156, "europe.js:24 scots"},
{(const void*)w10334, "townside.js:64 function"},
{(const void*)w10379, "roadlean.js:14 tipOf"},
{(const void*)w10404, "roadfine.js:48 buggy"},
{(const void*)w10425, "roadcars.js:67 path"},
{(const void*)w10441, "roadcars.js:91 function"},
{(const void*)w10478, "roaddrivers.js:70 bell"},
{(const void*)w10487, "roadfast.js:12 in"},
{(const void*)w10558, "roadyard.js:77 step"},
{(const void*)f10561, "roadyard.js:84 at19"},
{(const void*)w10688, "roadhand.js:55 theirs"},
{(const void*)w10847, "traffic.js:189 function"},
{(const void*)w10935, "roadage.js:116 function"},
{(const void*)w10972, "roadage.js:170 loose"},
{(const void*)w10984, "figure.js:5 lim"},
{(const void*)w11015, "figure.js:37 kneel"},
{(const void*)w11033, "figure.js:56 dance"},
{(const void*)w11068, "figure.js:91 photo"},
{(const void*)w11116, "figure.js:141 joint"},
{(const void*)g11211, "stationroom.js:45 begin"}, {(const void*)w11211, "stationroom.js:45 begin"},
{(const void*)f11212, "stationroom.js:46 most2"},
{(const void*)w11233, "stationkinds.js:44 function"},
{(const void*)w11401, "stationmoonrest.js:7 function"},
{(const void*)g11429, "stationplays.js:89 function"}, {(const void*)w11429, "stationplays.js:89 function"},
{(const void*)g11432, "stationplays.js:91 function"}, {(const void*)w11432, "stationplays.js:91 function"},
{(const void*)g11438, "stationplays.js:95 function"}, {(const void*)w11438, "stationplays.js:95 function"},
{(const void*)w11493, "stationplays.js:127 function"},
{(const void*)w11617, "stationlife.js:175 fits"},
{(const void*)w11621, "stationlife.js:177 function"},
{(const void*)w11710, "stationlife.js:263 case"},
{(const void*)w11712, "stationlife.js:263 can"},
{(const void*)w11723, "stationlife.js:263 sign"},
{(const void*)w11766, "roadsky.js:75 helicopter"},
{(const void*)w11791, "roadherd.js:29 step"},
{(const void*)w11857, "shopthings.js:1 lamp"},
{(const void*)w11979, "clouds.js:171 onto"},
{(const void*)w12009, "weather.js:88 function"},
{(const void*)w12076, "wild.js:66 bin"},
{(const void*)w12098, "wild.js:92 function"},
{(const void*)w12281, "shopthings.js:121 basket"},
{(const void*)w12310, "shopwrecks.js:6 hex4"},
{(const void*)w12477, "light.js:196 halfOf2"},
{(const void*)w12495, "roadview.js:60 gorgeAt"},
{(const void*)f12614, "alpssights.js:80 lift6"},
{(const void*)w12752, "alpsregions.js:14 species"},
{(const void*)w12790, "alpslittles.js:38 function"},
{(const void*)w12954, "nevadaview.js:245 function"},
{(const void*)w12985, "nevadaview.js:282 function"},
{(const void*)w13091, "nevadaland.js:150 signName"},
{(const void*)w13093, "nevadaland.js:154 atSign"},
{(const void*)w13155, "nevadasights.js:8 cars2"},
{(const void*)w13237, "nevadasights.js:98 beaverpond"},
{(const void*)w13271, "nevadasights.js:137 minetown"},
{(const void*)f13486, "nevadacity.js:65 arc2"},
{(const void*)w13510, "nevadacity.js:115 function"},
{(const void*)w13558, "africaplants.js:21 banana"},
{(const void*)w13588, "africaplants.js:35 fever"},
{(const void*)w13595, "africaplants.js:35 karoobush"},
{(const void*)w13600, "africahouses.js:6 lamp4"},
{(const void*)w13894, "africamarket.js:40 spices"},
{(const void*)w13902, "africamarket.js:46 fruits"},
{(const void*)w13965, "asiaview.js:57 chir"},
{(const void*)w13982, "asiaview.js:65 chir"},
{(const void*)w14018, "asiaview.js:253 pagoda"},
{(const void*)w14035, "asiaview.js:300 sampans"},
{(const void*)w14234, "africaplaces.js:7 PT2"},
{(const void*)w14243, "africaplaces.js:17 roll2"},
{(const void*)w14294, "africaplaces.js:158 citygate"},
{(const void*)w14311, "africaplaces.js:178 bandas"},
{(const void*)w14312, "africaplaces.js:180 seafort"},
{(const void*)w14347, "africaplaces.js:223 longhorns"},
{(const void*)w14404, "africa.js:107 species"},
{(const void*)w14582, "floridaview.js:30 palmetto"},
{(const void*)w14657, "floridaview.js:213 conchbar"},
{(const void*)w14690, "floridaview.js:250 bridgefishers"},
{(const void*)w14808, "floridaplaces.js:174 function"},
{(const void*)w14846, "floridaplaces.js:209 function"},
{(const void*)w15009, "florida.js:89 function"},
{(const void*)w15045, "moonplace.js:10 under"},
{(const void*)w15084, "moonstamp.js:30 text"},
{(const void*)w15161, "moontown.js:60 pong"},
{(const void*)w15231, "mooncity.js:15 roof"},
{(const void*)w15334, "moonlockview.js:118 PX"},
{(const void*)w15495, "dream.js:17 laid"},
{(const void*)w15596, "japantokyo.js:7 pickOf3"},
{(const void*)w15703, "japanplaces.js:40 function"},
{(const void*)w15714, "japanplaces.js:51 laketorii"},
{(const void*)w15720, "japanplaces.js:57 campers"},
{(const void*)w15802, "japanlittles.js:60 dogwalk"},
{(const void*)w15808, "japanlittles.js:64 routesign"},
{(const void*)w15937, "japan.js:6 ridge6"},
{(const void*)w16043, "stamps.js:39 clip"},
{(const void*)w16067, "stamps.js:79 function"},
{(const void*)w16151, "roofs.js:53 function"},
{(const void*)f16171, "roofs.js:80 g"},
{(const void*)w16262, "sites.js:21 pick"},
{(const void*)w16325, "sites.js:109 tractor"},
{(const void*)w16340, "sites.js:131 rail"},
{(const void*)w16469, "close.js:14 grass"},
{(const void*)w16496, "close.js:45 kit"},
{(const void*)w16521, "moon.js:39 L5"},
{(const void*)w16540, "moon.js:62 q2"},
{(const void*)w16706, "moon.js:165 lake"},
{(const void*)w16734, "moon.js:194 function"},
{(const void*)w16895, "meet.js:76 function"},
{(const void*)w16917, "skyline.js:10 function"},
{(const void*)w16979, "scene.js:108 marks"},
{(const void*)w17043, "scene.js:201 function"},
{(const void*)w17050, "scene.js:204 flat"},
{(const void*)f17052, "scene.js:207 keep4"},
{(const void*)w17057, "scene.js:209 function"},
{(const void*)f17062, "scene.js:210 G23"},
{(const void*)w17096, "scene.js:237 function"},
{(const void*)w17138, "scene.js:283 function"},
{(const void*)w17196, "scene.js:348 function"},
{(const void*)w17205, "scene.js:364 clears"},
{(const void*)w17220, "scene.js:376 function"},
{(const void*)w17287, "scene.js:478 greats"},
{(const void*)f17424, "out.js:60 zz"},
{(const void*)w17433, "fleet.js:6 function"},
{(const void*)w17439, "maker.js:4 from3"},
{(const void*)w17474, "mirror.js:16 function"},
{(const void*)w17476, "mirror.js:19 car"},
{(const void*)w17494, "rules.js:41 levelName"},
{(const void*)w17498, "rules.js:47 footOf"},
{(const void*)w17537, "moonview.js:3 mixc14"},
{(const void*)w17543, "moonview.js:10 function"},
{(const void*)w17584, "moonview.js:99 veils"},
{(const void*)w17755, "view.js:71 function"},
{(const void*)w17768, "view.js:81 function"},
{(const void*)w17883, "glass.js:7 ease8"},
{(const void*)w17892, "glass.js:17 cell"},
{(const void*)w17926, "crash.js:1 bag"},
{(const void*)w17954, "scene.js:121 pose3"},
{(const void*)w17975, "scene.js:144 gap"},
{(const void*)w18237, "strip.js:47 flat12"},
{(const void*)w18256, "strip.js:119 tree"},
{(const void*)w18380, "together.js:8 coatText"},
{(const void*)w18462, "rivals.js:38 bike"},
{(const void*)w18463, "rivals.js:39 softOf"},
{(const void*)w18579, "crowd.js:63 on"},
{(const void*)w18661, "crowd.js:282 function"},
{(const void*)w18699, "surroundlife.js:31 function"},
{(const void*)w18703, "surroundlife.js:35 function"},
{(const void*)w18706, "surroundlife.js:38 function"},
{(const void*)w18713, "surroundlife.js:46 function"},
{(const void*)w18727, "surroundlife.js:60 function"},
{(const void*)w18741, "surroundlife.js:75 function"},
{(const void*)w18816, "surroundlife.js:155 function"},
{(const void*)w18824, "surroundlife.js:163 function"},
{(const void*)w18894, "surroundlife.js:211 function"},
{(const void*)w19005, "surround.js:142 function"},
{(const void*)w19069, "surround.js:216 far8"},
{(const void*)w19115, "surround.js:286 function"},
{(const void*)w19123, "surround.js:293 function"},
{(const void*)f19231, "station.js:225 make6"},
{(const void*)w19266, "announcer.js:23 function"},
{(const void*)w19310, "announcer.js:70 function"},
{(const void*)f19412, "stage.js:100 R6"},
{(const void*)w19423, "stage.js:120 function"},
{(const void*)w19447, "stage.js:168 paint"},
{(const void*)w19536, "venue.js:140 function"},
{(const void*)w19577, "board.js:11 mile"},
{(const void*)f19595, "board.js:43 w"},
{(const void*)w19670, "cast.js:7 constructor"},
{(const void*)w19699, "reins.js:28 touch"},
{(const void*)w19820, "tour.js:122 step"},
{(const void*)w19874, "tour.js:263 function"},
{(const void*)w19881, "tour.js:266 wedge2"},
{(const void*)w19919, "tilt.js:20 function"},
{(const void*)w19921, "tilt.js:23 lean"},
{(const void*)w19930, "jpg.js:29 code"},
{(const void*)w19948, "hello.js:28 function"},
{(const void*)f19992, "hello.js:78 band7"},
{(const void*)w20176, "story.js:86 tease"},
{(const void*)w20279, "story.js:271 log"},
{(const void*)w20350, "story.js:385 act"},
{(const void*)w20705, "career.js:552 week"},
{(const void*)w20736, "career.js:570 spanner"},
{(const void*)w20867, "career.js:922 hopeOf"},
{(const void*)w20910, "career.js:1001 function"},
{(const void*)w20993, "career.js:1047 function"},
{(const void*)w21114, "shoprudy.js:1 LIVE"},
{(const void*)w21140, "shoprudy.js:65 function"},
{(const void*)w21254, "shopollie.js:1 STORIES"},
{(const void*)w21359, "shopollie.js:109 function"},
{(const void*)w21397, "shopollie.js:178 function"},
{(const void*)w21400, "shopollie.js:178 function"},
{(const void*)w21495, "shopdrive.js:27 function"},
{(const void*)w21498, "shopdrive.js:59 function"},
{(const void*)w21601, "shophome.js:100 function"},
{(const void*)w21608, "shophome.js:122 talk"},
{(const void*)w21617, "shophome.js:130 function"},
{(const void*)w21709, "shopshed.js:69 function"},
{(const void*)w21757, "shopshed.js:114 play"},
{(const void*)w21822, "shopacts.js:170 gearbox"},
{(const void*)w21846, "shoplife.js:22 function"},
{(const void*)w21958, "shoplife.js:57 function"},
{(const void*)w22013, "shopsound.js:33 function"},
{(const void*)w22052, "shop.js:33 ends"},
{(const void*)w22096, "shop.js:74 function"},
{(const void*)w22151, "shopview.js:18 sound"},
{(const void*)w22193, "shopdeal.js:16 function"},
{(const void*)w22281, "shopfilm.js:29 step"},
{(const void*)w22288, "shopfilm.js:37 tick"},
{(const void*)w22294, "shopfilm.js:43 function"},
{(const void*)w22322, "firstplaces.js:18 arm3"},
{(const void*)w22361, "firstplaces.js:103 end"},
{(const void*)w22425, "firstevening.js:46 taken"},
{(const void*)w22452, "firstevening.js:97 function"},
{(const void*)w22498, "firstevening.js:176 function"},
{(const void*)w22507, "firstevening.js:181 function"},
{(const void*)f22604, "lastweek.js:51 make6"},
{(const void*)w22624, "lastweek.js:79 function"},
{(const void*)w22651, "weekcard.js:41 fore"},
{(const void*)w22710, "weekcard.js:110 cash"},
{(const void*)w22741, "weekcard.js:128 back"},
{(const void*)w22824, "weekcard.js:182 function"},
{(const void*)w22890, "storyart.js:36 function"},
{(const void*)w22932, "storyart.js:76 live"},
{(const void*)w22955, "storyart.js:93 function"},
{(const void*)w22991, "storyart.js:109 function"},
{(const void*)w23004, "storyart.js:117 over"},
{(const void*)w23014, "storyart.js:121 live"},
{(const void*)w23140, "storyart.js:188 function"},
{(const void*)w23159, "storyart.js:193 live"},
{(const void*)w23260, "storyart.js:229 live"},
{(const void*)w23274, "storyart.js:232 live"},
{(const void*)w23300, "storyview.js:26 constructor"},
{(const void*)w23383, "roadcards.js:34 live"},
{(const void*)w23478, "roadcards.js:104 none"},
{(const void*)w23527, "careerview.js:78 unsaid"},
{(const void*)w23627, "careerview.js:203 way_"},
{(const void*)w23647, "careerview.js:214 function"},
{(const void*)w23661, "careerview.js:230 function"},
{(const void*)w23971, "main.js:389 function"},
{(const void*)w24068, "main.js:461 function"},
{(const void*)w24120, "main.js:502 function"},
{(const void*)w24202, "main.js:559 function"},
{(const void*)w24255, "main.js:627 settle4"},
{(const void*)w24324, "main.js:687 wake5"},
{(const void*)w24336, "main.js:810 chips"},
{(const void*)w24367, "main.js:833 news"},
{(const void*)endOf25, nullptr}};
extern const size_t PLACED25 = sizeof PLACES25 / sizeof(Place);
