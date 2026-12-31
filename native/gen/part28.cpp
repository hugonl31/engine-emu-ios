#include "game.hpp"
// function 10086
Value w83(const Call& c) { (void)c;     Value a2_7997 = c[0]; Value b_7998 = c[1]; 
return Value(({ const double t825 = ({ Value t823 = element(a2_7997, 0.0); (num(t823) - num(element(b_7998, 0.0))); }); truthy(t825) ? t825 : ({ Value t824 = element(a2_7997, 1.0); (num(t824) - num(element(b_7998, 1.0))); }); }));
}
// stem2 10197
bool f88(Value l_8046, Value sh3_8028, Value all6_8032, Value name_8027, Value kind3_8030) { Globals& G = *now_; 
return (equal(l_8046, get(sh3_8028, NM(224), SITE(725))) || ((((!!truthy(get(sh3_8028, NM(223), SITE(726))) && less(lengthOf(all6_8032, SITE(727)), Value(1.0), 1)) && less(element(({ const Value t989[] = {listed({l_8046})}; call(G.box_403, undefined, t989, uint32_t(1)); }), 2.0), Value(0.05), 0)) && !truthy(({ const Value t990 = regex(TX(100), ""); ({ const Value t991[] = {name_8027}; invoke(t990, NM(225), SITE(728), t991, uint32_t(1)); }); }))) && !equal(kind3_8030, TX(99))));
}
// man4 15877
Value f270(double x_9586, double q2_9587, double up6_9588, Value P15_9551, Value a2_9552, Value b_9553, Value seed2_9557, Value K_9550, Value L3_9559, double on13_9561) { Globals& G = *now_; if (missing(up6_9588)) up6_9588 = 0.5; 
double t_9589 = (1.6 + (0.16 * num(f265(q2_9587, 3.0, seed2_9557)))); double y_9590 = (-0.35);
(void)({ Value t3875; t3875 = ({ const Value t3876 = P15_9551; const Value t3877 = get(t3876, NM(246), SITE(2478)); if (t3877.none()) goto L3874; ({ const Value t3878[] = {add(a2_9552, Value(x_9586)), add(add(b_9553, Value(y_9590)), Value(t_9589)), Value(0.125), f266(G.SKIN2_665, up6_9588, K_9550, L3_9559, on13_9561), Value(false)}; call(t3877, t3876, t3878, uint32_t(5)); }); }); L3874: t3875; });
if (!truthy(get(P15_9551, NM(246), SITE(2479)))) {
(void)f269((x_9586 - 0.11), ((y_9590 + t_9589) - 0.12), Value(0.22), 0.24, G.SKIN2_665, up6_9588, P15_9551, a2_9552, b_9553, K_9550, L3_9559, on13_9561);
}
(void)f269((x_9586 - 0.22), (y_9590 + 0.72), Value(0.44), (t_9589 - 0.88), ({ Value t3879 = G.CLOTH_661; element(t3879, double(i32((num(f265(q2_9587, 4.0, seed2_9557)) * 6.0)) | i32(0.0))); }), up6_9588, P15_9551, a2_9552, b_9553, K_9550, L3_9559, on13_9561);
(void)f269((x_9586 - 0.16), Jmax(0.0, y_9590), Value(0.32), (0.72 - Jmax(0.0, (-y_9590))), G.DARK3_664, up6_9588, P15_9551, a2_9552, b_9553, K_9550, L3_9559, on13_9561);
return undefined;
}
// townhouse 17784
Value f288(Value K_9706, Value x_9707, Value y_9708, double m3_9709, Value o_9710) { Globals& G = *now_; 
Value T5_9711 = made(SHAPE(38), {x_9707, y_9708, Value(m3_9709), ({ const Value t4072 = get(o_9710, NM(255), SITE(2601)); truthy(t4072) ? t4072 : ({ const Value t4071[] = {K_9706}; call(G.near_492, undefined, t4071, uint32_t(1)); }); }), get(K_9706, NM(254), SITE(2602)), Value(function(w289, "r", 1, {o_9710}, 2))}); Value r_9712 = get(T5_9711, NM(152), SITE(2603)); Value P15_9713 = f128(K_9706, T5_9711, undefined); const Value t4073 = K_9706; needObject(t4073); Value c2_9714 = get(t4073, NM(154), SITE(2604)); Value css12_9715 = get(t4073, NM(248), SITE(2605)); Value mixc17_9716 = get(t4073, NM(249), SITE(2606)); Value L3_9717 = get(t4073, NM(186), SITE(2607)); Value k_9718 = get(o_9710, NM(116), SITE(2608)); Value w_9719 = get(o_9710, NM(4), SITE(2609)); Value fl_9720 = get(o_9710, NM(279), SITE(2610)); double g0_9721 = (truthy(get(o_9710, NM(377), SITE(2611))) ? 3.7 : (equal(k_9718, TX(178)) ? 3.9 : 3.2)); double f0_9722 = (equal(k_9718, TX(178)) ? 3.6 : (equal(k_9718, TX(179)) ? 3.3 : 2.95)); double H6_9723 = ({ double t4074 = (g0_9721 + ((num(fl_9720) - 1.0) * f0_9722)); (t4074 + (equal(k_9718, TX(178)) ? 1.0 : 0.5)); }); Value pal_9724 = ({ const Value t4075 = element(G.P__708, k_9718); truthy(t4075) ? t4075 : get(G.P__708, NM(395), SITE(2612)); }); Value wall5_9725 = element(pal_9724, (({ Value t4079 = get(o_9710, NM(396), SITE(2618)); !equal(t4079, ({ 0.0; undefined; })); }) ? ({ const Value t4076[] = {get(get(K_9706, NM(144), SITE(2613)), NM(131), SITE(2614)), get(o_9710, NM(396), SITE(2615)), lengthOf(pal_9724, SITE(2616))}; call(G.shade_714, undefined, t4076, uint32_t(3)); }) : Value(double(i32(({ Value t4078 = ({ const Value t4077[] = {Value(1.0)}; call(r_9712, undefined, t4077, uint32_t(1)); }); (num(t4078) * num(lengthOf(pal_9724, SITE(2617)))); })) | i32(0.0))))); bool brick2_9726 = (less(element(wall5_9725, 0.0), Value(180.0), 0) && less(element(wall5_9725, 2.0), Value(90.0), 0)); Value roof5_9727 = (truthy(({ const Value t4084 = element(G.ROOFS2_709, k_9718); !truthy(t4084) ? t4084 : ({ const bool t4083 = less(({ const Value t4082[] = {Value(2.0)}; call(r_9712, undefined, t4082, uint32_t(1)); }), Value(0.75), 0); t4083 ? Value(t4083) : get(o_9710, NM(397), SITE(2619)); }); })) ? element(G.ROOFS2_709, k_9718) : ({ Value t4081 = listed({listed({Value(142.0), Value(78.0), Value(58.0)}), listed({Value(126.0), Value(72.0), Value(56.0)}), listed({Value(150.0), Value(90.0), Value(68.0)}), listed({Value(104.0), Value(106.0), Value(108.0)})}); element(t4081, double(i32((num(({ const Value t4080[] = {Value(2.0)}; call(r_9712, undefined, t4080, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); Value trim_9728 = (brick2_9726 ? listed({Value(226.0), Value(222.0), Value(210.0)}) : ({ const Value t4085 = wall5_9725; ({ const Value t4086[] = {Value(function(w290, "", 1, {}, 2))}; invoke(t4085, NM(16), SITE(2620), t4086, uint32_t(1)); }); })); Value form2_9729 = get(o_9710, NM(398), SITE(2621));
(void)({ const Value t4087 = P15_9713; ({ const Value t4088[] = {Value(0.0), Value((-0.3)), w_9719, Value((H6_9723 + 0.3)), wall5_9725}; invoke(t4087, NM(107), SITE(2622), t4088, uint32_t(5)); }); });
if (!truthy(get(o_9710, NM(377), SITE(2623)))) {
(void)({ const Value t4089 = P15_9713; ({ const Value t4090[] = {Value(0.0), Value((-0.3)), w_9719, Value((brick2_9726 ? 0.9 : 1.1)), ({ const Value t4091 = wall5_9725; ({ const Value t4092[] = {Value(function(w291, "", 1, {}, 2))}; invoke(t4091, NM(16), SITE(2624), t4092, uint32_t(1)); }); }), Value(false)}; invoke(t4089, NM(107), SITE(2625), t4090, uint32_t(6)); }); });
}
bool behind6_9730 = ((equal(form2_9729, TX(180)) || equal(form2_9729, TX(181))) || equal(form2_9729, TX(182)));
if (behind6_9730) {
(void)f292(form2_9729, r_9712, P15_9713, w_9719, H6_9723, behind6_9730, o_9710);
}
if (equal(form2_9729, TX(180))) {
{
double R4_9745 = (num(w_9719) * (0.42 + (0.16 * num(({ const Value t4093[] = {Value(3.0)}; call(r_9712, undefined, t4093, uint32_t(1)); })))));
(void)({ const Value t4094 = P15_9713; ({ const Value t4095[] = {listed({listed({Value(0.0), Value(H6_9723)}), listed({Value((num(w_9719) / 2.0)), Value((H6_9723 + R4_9745))}), listed({w_9719, Value(H6_9723)})}), wall5_9725}; invoke(t4094, NM(260), SITE(2626), t4095, uint32_t(2)); }); });
double q2_9746 = (R4_9745 / (num(w_9719) / 2.0));
(void)({ const Value t4096 = P15_9713; ({ const Value t4097[] = {listed({listed({Value((-0.4)), Value((H6_9723 - (0.4 * q2_9746)))}), listed({Value((num(w_9719) / 2.0)), Value((H6_9723 + R4_9745))}), listed({add(w_9719, Value(0.4)), Value((H6_9723 - (0.4 * q2_9746)))}), listed({add(w_9719, Value(0.4)), Value(((H6_9723 - (0.4 * q2_9746)) + 0.45))}), listed({Value((num(w_9719) / 2.0)), Value(((H6_9723 + R4_9745) + 0.6))}), listed({Value((-0.4)), Value(((H6_9723 - (0.4 * q2_9746)) + 0.45))})}), ({ const Value t4098 = P15_9713; ({ const Value t4099[] = {roof5_9727}; invoke(t4098, NM(264), SITE(2627), t4099, uint32_t(1)); }); })}; invoke(t4096, NM(260), SITE(2628), t4097, uint32_t(2)); }); });
(void)({ const Value t4100 = P15_9713; ({ const Value t4101[] = {Value(((num(w_9719) / 2.0) - 0.5)), Value((H6_9723 + (R4_9745 * 0.22))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(1.3), add(get(o_9710, NM(131), SITE(2629)), Value(9.0))}; invoke(t4100, NM(269), SITE(2630), t4101, uint32_t(9)); }); });
if (less(w_9719, Value(8.4), 1)) {
(void)({ const Value t4102 = P15_9713; ({ const Value t4103[] = {Value((num(w_9719) * 0.28)), Value((H6_9723 + 0.5)), Value(2.0), Value(1.0), Value((num(w_9719) * 0.38)), Value(0.0), Value(0.8), Value(1.0), add(get(o_9710, NM(131), SITE(2631)), Value(8.0))}; invoke(t4102, NM(269), SITE(2632), t4103, uint32_t(9)); }); });
}
}
} else {
if (equal(form2_9729, TX(181))) {
{
Value l_9747 = listed({listed({Value(0.0), Value(H6_9723)})}); double n3_9748 = (4.0 + double(i32((num(({ const Value t4104[] = {Value(3.0)}; call(r_9712, undefined, t4104, uint32_t(1)); })) * 2.0)) | i32(0.0))); double R4_9749 = (num(w_9719) * 0.62);
{ double e_9751 = 0.0;
for (; (e_9751 < n3_9748); (e_9751 = (e_9751 + 1.0))) {
{
double a2_9752 = (({ double t4106 = (num(w_9719) / 2.0); (t4106 * e_9751); }) / n3_9748); double b_9753 = (H6_9723 + ((R4_9749 * (e_9751 + 1.0)) / n3_9748));
(void)({ const Value t4107 = l_9747; ({ const Value t4108[] = {listed({Value(a2_9752), Value(b_9753)}), listed({Value((({ double t4109 = (num(w_9719) / 2.0); (t4109 * (e_9751 + 1.0)); }) / n3_9748)), Value(b_9753)})}; invoke(t4107, NM(2), SITE(2633), t4108, uint32_t(2)); }); });
}
} }
Value m22_9750 = ({ const Value t4112 = ({ const Value t4110 = l_9747; ({ const Value t4111[] = {Value(function(w293, "", 1, {w_9719}, 2))}; invoke(t4110, NM(16), SITE(2634), t4111, uint32_t(1)); }); }); invoke(t4112, NM(216), SITE(2635), nullptr, uint32_t(0)); });
(void)({ const Value t4113 = P15_9713; ({ const Value t4114[] = {({ Arr* t4115 = array(2); spread(t4115, l_9747); spread(t4115, m22_9750); Value{t4115}; }), wall5_9725}; invoke(t4113, NM(260), SITE(2636), t4114, uint32_t(2)); }); });
(void)({ const Value t4116 = P15_9713; ({ const Value t4117[] = {Value((num(w_9719) * 0.3)), Value((H6_9723 + 0.6)), Value(2.0), Value(1.0), Value((num(w_9719) * 0.28)), Value(0.0), Value(0.9), Value(1.5), add(get(o_9710, NM(131), SITE(2637)), Value(9.0)), made(SHAPE(31), {trim_9728})}; invoke(t4116, NM(269), SITE(2638), t4117, uint32_t(10)); }); });
(void)({ const Value t4118 = P15_9713; ({ const Value t4119[] = {Value(((num(w_9719) / 2.0) - 0.45)), Value((H6_9723 + (R4_9749 * 0.55))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.9), Value(1.3), add(get(o_9710, NM(131), SITE(2639)), Value(8.0)), made(SHAPE(31), {trim_9728})}; invoke(t4118, NM(269), SITE(2640), t4119, uint32_t(10)); }); });
}
} else {
if (equal(form2_9729, TX(182))) {
{
double R4_9756 = (num(w_9719) * 0.56);
(void)({ const Value t4120 = P15_9713; ({ const Value t4121[] = {listed({listed({Value((-0.1)), Value(H6_9723)}), listed({Value(0.2), Value((H6_9723 + 0.9))}), listed({Value((num(w_9719) * 0.16)), Value((H6_9723 + 1.2))}), listed({Value((num(w_9719) * 0.2)), Value((H6_9723 + (R4_9756 * 0.5)))}), listed({Value((num(w_9719) * 0.3)), Value((H6_9723 + (R4_9756 * 0.62)))}), listed({Value((num(w_9719) * 0.36)), Value((H6_9723 + (R4_9756 * 0.9)))}), listed({Value((num(w_9719) / 2.0)), Value((H6_9723 + R4_9756))}), listed({Value((num(w_9719) * 0.64)), Value((H6_9723 + (R4_9756 * 0.9)))}), listed({Value((num(w_9719) * 0.7)), Value((H6_9723 + (R4_9756 * 0.62)))}), listed({Value((num(w_9719) * 0.8)), Value((H6_9723 + (R4_9756 * 0.5)))}), listed({Value((num(w_9719) * 0.84)), Value((H6_9723 + 1.2))}), listed({Value((num(w_9719) - 0.2)), Value((H6_9723 + 0.9))}), listed({add(w_9719, Value(0.1)), Value(H6_9723)})}), wall5_9725}; invoke(t4120, NM(260), SITE(2641), t4121, uint32_t(2)); }); });
(void)({ const Value t4122 = P15_9713; ({ const Value t4123[] = {listed({listed({listed({Value(0.2), Value((H6_9723 + 0.9))}), listed({Value((num(w_9719) - 0.2)), Value((H6_9723 + 0.9))})}), listed({listed({Value((num(w_9719) * 0.2)), Value((H6_9723 + (R4_9756 * 0.5)))}), listed({Value((num(w_9719) * 0.8)), Value((H6_9723 + (R4_9756 * 0.5)))})})}), trim_9728, Value(Jmax(1.0, (0.16 * m3_9709)))}; invoke(t4122, NM(261), SITE(2642), t4123, uint32_t(3)); }); });
(void)({ const Value t4124 = P15_9713; ({ const Value t4125[] = {Value((num(w_9719) * 0.3)), Value((H6_9723 + 1.4)), Value(2.0), Value(1.0), Value((num(w_9719) * 0.28)), Value(0.0), Value(0.9), Value(1.3), add(get(o_9710, NM(131), SITE(2643)), Value(9.0))}; invoke(t4124, NM(269), SITE(2644), t4125, uint32_t(9)); }); });
(void)({ const Value t4126 = P15_9713; ({ const Value t4127[] = {Value((num(w_9719) / 2.0)), Value((H6_9723 + (R4_9756 * 0.72))), Value(0.45), listed({Value(80.0), Value(92.0), Value(100.0)})}; invoke(t4126, NM(246), SITE(2645), t4127, uint32_t(4)); }); });
}
} else {
if (equal(form2_9729, TX(183))) {
{
double R4_9757 = 3.6;
(void)({ const Value t4128 = P15_9713; ({ const Value t4129[] = {listed({listed({Value((-0.2)), Value(H6_9723)}), listed({Value(0.7), Value((H6_9723 + (R4_9757 * 0.72)))}), listed({Value(1.8), Value((H6_9723 + R4_9757))}), listed({Value((num(w_9719) - 1.8)), Value((H6_9723 + R4_9757))}), listed({Value((num(w_9719) - 0.7)), Value((H6_9723 + (R4_9757 * 0.72)))}), listed({add(w_9719, Value(0.2)), Value(H6_9723)})}), ({ const Value t4130 = P15_9713; ({ const Value t4131[] = {roof5_9727}; invoke(t4130, NM(264), SITE(2646), t4131, uint32_t(1)); }); })}; invoke(t4128, NM(260), SITE(2647), t4129, uint32_t(2)); }); });
{ double e_9758 = 0.0;
for (; ({ double t4133 = e_9758; (t4133 < Jmax(2.0, double(i32((num(w_9719) / 4.0)) | i32(0.0)))); }); (e_9758 = (e_9758 + 1.0))) {
{
double a2_9759 = (({ double t4134 = (num(w_9719) * (e_9758 + 0.5)); (t4134 / Jmax(2.0, double(i32((num(w_9719) / 4.0)) | i32(0.0)))); }) - 0.8);
(void)({ const Value t4135 = P15_9713; ({ const Value t4136[] = {Value(a2_9759), Value((H6_9723 + 0.5)), Value(1.6), Value(1.7), trim_9728}; invoke(t4135, NM(107), SITE(2648), t4136, uint32_t(5)); }); });
(void)({ const Value t4137 = P15_9713; ({ const Value t4138[] = {Value((a2_9759 + 0.3)), Value((H6_9723 + 0.7)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(1.2), ({ Value t4139 = add(get(o_9710, NM(131), SITE(2649)), Value(20.0)); add(t4139, Value(e_9758)); })}; invoke(t4137, NM(269), SITE(2650), t4138, uint32_t(9)); }); });
}
} }
}
} else {
if (equal(form2_9729, TX(184))) {
{
(void)({ const Value t4140 = P15_9713; ({ const Value t4141[] = {Value((-0.15)), Value(H6_9723), add(w_9719, Value(0.3)), Value(0.55), trim_9728}; invoke(t4140, NM(107), SITE(2651), t4141, uint32_t(5)); }); });
}
} else {
{
Value R4_9760 = ({ const Value t4143 = get(o_9710, NM(397), SITE(2652)); truthy(t4143) ? t4143 : Value((2.6 + (2.0 * num(({ const Value t4142[] = {Value(3.0)}; call(r_9712, undefined, t4142, uint32_t(1)); }))))); }); double hip_9761 = (equal(form2_9729, TX(185)) ? 2.2 : 0.3);
(void)({ const Value t4144 = P15_9713; ({ const Value t4145[] = {listed({listed({Value((-0.4)), Value((H6_9723 - 0.15))}), listed({Value(hip_9761), add(Value(H6_9723), R4_9760)}), listed({Value((num(w_9719) - hip_9761)), add(Value(H6_9723), R4_9760)}), listed({add(w_9719, Value(0.4)), Value((H6_9723 - 0.15))})}), ({ const Value t4146 = P15_9713; ({ const Value t4147[] = {roof5_9727}; invoke(t4146, NM(264), SITE(2653), t4147, uint32_t(1)); }); })}; invoke(t4144, NM(260), SITE(2654), t4145, uint32_t(2)); }); });
if ((less(({ const Value t4148[] = {Value(4.0)}; call(r_9712, undefined, t4148, uint32_t(1)); }), Value(0.6), 0) && less(R4_9760, Value(2.7), 1))) {
{ double e_9762 = 0.0;
for (; ({ double t4150 = e_9762; (t4150 < Jmax(1.0, double(i32((num(w_9719) / 5.0)) | i32(0.0)))); }); (e_9762 = (e_9762 + 1.0))) {
{
double n3_9763 = Jmax(1.0, double(i32((num(w_9719) / 5.0)) | i32(0.0))); double a2_9764 = (((num(w_9719) * (e_9762 + 0.5)) / n3_9763) - 0.8);
(void)({ const Value t4151 = P15_9713; ({ const Value t4152[] = {listed({listed({Value(a2_9764), Value((H6_9723 + 0.7))}), listed({Value(a2_9764), Value((H6_9723 + 1.9))}), listed({Value((a2_9764 + 0.8)), Value((H6_9723 + 2.6))}), listed({Value((a2_9764 + 1.6)), Value((H6_9723 + 1.9))}), listed({Value((a2_9764 + 1.6)), Value((H6_9723 + 0.7))})}), wall5_9725}; invoke(t4151, NM(260), SITE(2655), t4152, uint32_t(2)); }); });
(void)({ const Value t4153 = P15_9713; ({ const Value t4154[] = {Value((a2_9764 + 0.35)), Value((H6_9723 + 0.9)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.9), Value(0.9), ({ Value t4155 = add(get(o_9710, NM(131), SITE(2656)), Value(20.0)); add(t4155, Value(e_9762)); })}; invoke(t4153, NM(269), SITE(2657), t4154, uint32_t(9)); }); });
}
} }
}
}
}
}
}
}
}
if (!behind6_9730) {
(void)f292(form2_9729, r_9712, P15_9713, w_9719, H6_9723, behind6_9730, o_9710);
}
double nx_9732 = Jmax(2.0, Jround((num(w_9719) / (equal(k_9718, TX(178)) ? 2.5 : 2.7)))); double d_9733 = (num(w_9719) / nx_9732); double ww_9734 = (equal(k_9718, TX(178)) ? 1.15 : 1.05); double wh_9735 = (equal(k_9718, TX(178)) ? 2.0 : (equal(k_9718, TX(39)) ? 1.6 : 1.45)); double a0_9736 = ((d_9733 - ww_9734) / 2.0); double b0_9737 = (truthy(get(o_9710, NM(377), SITE(2658))) ? (g0_9721 + 0.55) : 1.15); Value rows4_9738 = (truthy(get(o_9710, NM(377), SITE(2659))) ? Value((num(fl_9720) - 1.0)) : fl_9720); bool near__9739 = (m3_9709 > 4.0); double door4_9740 = (truthy(get(o_9710, NM(377), SITE(2660))) ? (-1.0) : double(i32(nx_9732) >> (u32(1.0) & 31))); Value frame5_9741 = made(SHAPE(31), {(near__9739 ? trim_9728 : Value(0.0))});
if (less(rows4_9738, Value(0.0), 1)) {
{
if ((door4_9740 < 0.0)) {
(void)({ const Value t4156 = P15_9713; ({ const Value t4157[] = {Value(a0_9736), Value(b0_9737), Value(nx_9732), rows4_9738, Value(d_9733), Value(f0_9722), Value(ww_9734), Value(wh_9735), get(o_9710, NM(131), SITE(2661)), frame5_9741}; invoke(t4156, NM(269), SITE(2662), t4157, uint32_t(10)); }); });
} else {
{
if (less(rows4_9738, Value(1.0), 1)) {
(void)({ const Value t4158 = P15_9713; ({ const Value t4159[] = {Value(a0_9736), Value((b0_9737 + f0_9722)), Value(nx_9732), Value((num(rows4_9738) - 1.0)), Value(d_9733), Value(f0_9722), Value(ww_9734), Value(wh_9735), get(o_9710, NM(131), SITE(2663)), frame5_9741}; invoke(t4158, NM(269), SITE(2664), t4159, uint32_t(10)); }); });
}
if (truthy(door4_9740)) {
(void)({ const Value t4160 = P15_9713; ({ const Value t4161[] = {Value(a0_9736), Value(b0_9737), Value(door4_9740), Value(1.0), Value(d_9733), Value(f0_9722), Value(ww_9734), Value(wh_9735), add(get(o_9710, NM(131), SITE(2665)), Value(3.0)), frame5_9741}; invoke(t4160, NM(269), SITE(2666), t4161, uint32_t(10)); }); });
}
if ((nx_9732 > (door4_9740 + 1.0))) {
(void)({ const Value t4162 = P15_9713; ({ const Value t4163[] = {Value((a0_9736 + (d_9733 * (door4_9740 + 1.0)))), Value(b0_9737), Value(((nx_9732 - door4_9740) - 1.0)), Value(1.0), Value(d_9733), Value(f0_9722), Value(ww_9734), Value(wh_9735), add(get(o_9710, NM(131), SITE(2667)), Value(5.0)), frame5_9741}; invoke(t4162, NM(269), SITE(2668), t4163, uint32_t(10)); }); });
}
}
}
if (near__9739) {
{
Value shut3_9765 = (({ Value t4169 = ({ const Value t4166[] = {Value(7.0)}; call(r_9712, undefined, t4166, uint32_t(1)); }); less(t4169, ({ const Value t4168 = ({ const Value t4167 = get(o_9710, NM(399), SITE(2669)); !t4167.none() ? t4167 : element(made(SHAPE(39), {Value(0.85), Value(0.6), Value(0.5), Value(0.35), Value(0.3)}), k_9718); }); !t4168.none() ? t4168 : Value(0.0); }), 0); }) ? ({ Value t4165 = listed({listed({Value(74.0), Value(110.0), Value(84.0)}), listed({Value(96.0), Value(72.0), Value(54.0)}), listed({Value(150.0), Value(60.0), Value(50.0)}), listed({Value(84.0), Value(108.0), Value(128.0)})}); element(t4165, double(i32((num(({ const Value t4164[] = {Value(8.0)}; call(r_9712, undefined, t4164, uint32_t(1)); })) * 4.0)) | i32(0.0))); }) : Value(0.0));
{ double f3_9766 = 0.0;
for (; less(Value(f3_9766), rows4_9738, 0); (f3_9766 = (f3_9766 + 1.0))) {
{ double e_9767 = 0.0;
for (; (e_9767 < nx_9732); (e_9767 = (e_9767 + 1.0))) {
{
if ((!truthy(f3_9766) && (e_9767 == door4_9740))) {
continue;
}
double a2_9768 = (a0_9736 + (e_9767 * d_9733)); double b_9769 = (b0_9737 + (f3_9766 * f0_9722));
if (truthy(shut3_9765)) {
{
(void)({ const Value t4172 = P15_9713; ({ const Value t4173[] = {Value((a2_9768 - 0.52)), Value(b_9769), Value(0.44), Value(wh_9735), shut3_9765, Value(false)}; invoke(t4172, NM(107), SITE(2670), t4173, uint32_t(6)); }); });
(void)({ const Value t4174 = P15_9713; ({ const Value t4175[] = {Value(((a2_9768 + ww_9734) + 0.08)), Value(b_9769), Value(0.44), Value(wh_9735), shut3_9765, Value(false)}; invoke(t4174, NM(107), SITE(2671), t4175, uint32_t(6)); }); });
}
}
if ((equal(k_9718, TX(178)) && less(({ const Value t4176[] = {Value(9.0)}; call(r_9712, undefined, t4176, uint32_t(1)); }), Value(0.6), 0))) {
{
(void)({ const Value t4177 = P15_9713; ({ const Value t4178[] = {Value((a2_9768 - 0.2)), Value(((b_9769 + wh_9735) + 0.08)), Value((ww_9734 + 0.4)), Value(0.2), trim_9728, Value(false)}; invoke(t4177, NM(107), SITE(2672), t4178, uint32_t(6)); }); });
if ((f3_9766 == 0.0)) {
(void)({ const Value t4179 = P15_9713; ({ const Value t4180[] = {listed({listed({Value((a2_9768 - 0.25)), Value(((b_9769 + wh_9735) + 0.3))}), listed({Value((a2_9768 + (ww_9734 / 2.0))), Value(((b_9769 + wh_9735) + 0.75))}), listed({Value(((a2_9768 + ww_9734) + 0.25)), Value(((b_9769 + wh_9735) + 0.3))})}), trim_9728, Value(false)}; invoke(t4179, NM(260), SITE(2673), t4180, uint32_t(3)); }); });
}
}
}
if ((((less(get(K_9706, NM(347), SITE(2674)), Value(0.3), 0) && less(get(L3_9717, NM(278), SITE(2675)), Value(0.1), 1)) && less(get(K_9706, NM(291), SITE(2676)), Value(0.4), 0)) && ({ Value t4183 = ({ const Value t4181[] = {get(o_9710, NM(131), SITE(2677)), Value(e_9767), Value(f3_9766)}; call(G.hash_228, undefined, t4181, uint32_t(3)); }); less(t4183, ({ const Value t4182 = element(made(SHAPE(40), {Value(0.85), Value(0.5), Value(0.45), Value(0.5)}), k_9718); truthy(t4182) ? t4182 : Value(0.1); }), 0); }))) {
(void)({ const Value t4184 = P15_9713; ({ const Value t4185[] = {Value((a2_9768 - 0.12)), Value((b_9769 - 0.26)), Value((ww_9734 + 0.24)), Value(0.26), ({ Value t4187 = listed({listed({Value(196.0), Value(58.0), Value(60.0)}), listed({Value(214.0), Value(92.0), Value(122.0)}), listed({Value(226.0), Value(180.0), Value(80.0)})}); element(t4187, double(i32((num(({ const Value t4186[] = {get(o_9710, NM(131), SITE(2678)), Value(f3_9766)}; call(G.hash_228, undefined, t4186, uint32_t(2)); })) * 3.0)) | i32(0.0))); }), Value(false)}; invoke(t4184, NM(107), SITE(2679), t4185, uint32_t(6)); }); });
}
}
} }
} }
}
}
}
}
if (near__9739) {
{
if (((equal(k_9718, TX(178)) || (equal(k_9718, TX(39)) && less(({ const Value t4188[] = {Value(10.0)}; call(r_9712, undefined, t4188, uint32_t(1)); }), Value(0.5), 0))) || equal(k_9718, TX(179)))) {
(void)({ const Value t4189 = P15_9713; ({ const Value t4190[] = {listed({listed({listed({Value(0.0), Value(g0_9721)}), listed({w_9719, Value(g0_9721)})}), listed({listed({Value(0.0), Value((H6_9723 - 0.25))}), listed({w_9719, Value((H6_9723 - 0.25))})})}), trim_9728, Value(Jmax(1.2, (0.22 * m3_9709)))}; invoke(t4189, NM(261), SITE(2680), t4190, uint32_t(3)); }); });
}
if (((equal(k_9718, TX(178)) && less(({ const Value t4191[] = {Value(11.0)}; call(r_9712, undefined, t4191, uint32_t(1)); }), Value(0.55), 0)) && less(fl_9720, Value(3.0), 1))) {
{ Box* f3_9770 = box(Value(1.0));
for (bool t4192 = false;; t4192 = true) { if (t4192) { f3_9770 = box(f3_9770->v); (f3_9770->v = Value((num(f3_9770->v) + 1.0)));
 } if (!less(f3_9770->v, fl_9720, 0)) break;
{
double a2_9771 = ((num(w_9719) * 0.5) - 1.7);
(void)({ const Value t4193 = P15_9713; ({ const Value t4194[] = {Value(a2_9771), Value(((g0_9721 + ((num(f3_9770->v) - 1.0) * f0_9722)) + 0.1)), Value(3.4), Value(0.16), listed({Value(140.0), Value(138.0), Value(132.0)})}; invoke(t4193, NM(107), SITE(2681), t4194, uint32_t(5)); }); });
(void)({ const Value t4195 = P15_9713; ({ const Value t4196[] = {({ const Value t4199 = ({ const Value t4197 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0), Value(6.0), Value(7.0)}); ({ const Value t4198[] = {Value(function(w294, "", 1, {Value(a2_9771), Value(g0_9721), Value(reinterpret_cast<uint64_t>(f3_9770), 0), Value(f0_9722)}, 2))}; invoke(t4197, NM(16), SITE(2682), t4198, uint32_t(1)); }); }); ({ const Value t4200[] = {listed({listed({listed({Value(a2_9771), Value(((g0_9721 + ((num(f3_9770->v) - 1.0) * f0_9722)) + 1.15))}), listed({Value((a2_9771 + 3.4)), Value(((g0_9721 + ((num(f3_9770->v) - 1.0) * f0_9722)) + 1.15))})})})}; invoke(t4199, NM(402), SITE(2683), t4200, uint32_t(1)); }); }), listed({Value(60.0), Value(64.0), Value(68.0)}), Value(0.8)}; invoke(t4195, NM(261), SITE(2684), t4196, uint32_t(3)); }); });
}
} }
}
if ((equal(k_9718, TX(186)) && less(({ const Value t4201[] = {Value(11.0)}; call(r_9712, undefined, t4201, uint32_t(1)); }), Value(0.5), 0))) {
{
double b_9773 = (g0_9721 + 0.05);
(void)({ const Value t4202 = P15_9713; ({ const Value t4203[] = {Value((num(w_9719) * 0.12)), Value(b_9773), Value((num(w_9719) * 0.76)), Value(0.95), listed({Value(112.0), Value(80.0), Value(56.0)})}; invoke(t4202, NM(107), SITE(2685), t4203, uint32_t(5)); }); });
if ((less(get(K_9706, NM(347), SITE(2686)), Value(0.3), 0) && less(get(L3_9717, NM(278), SITE(2687)), Value(0.1), 1))) {
(void)({ const Value t4204 = P15_9713; ({ const Value t4205[] = {Value((num(w_9719) * 0.12)), Value((b_9773 + 0.9)), Value((num(w_9719) * 0.76)), Value(0.3), listed({Value(196.0), Value(58.0), Value(60.0)}), Value(false)}; invoke(t4204, NM(107), SITE(2688), t4205, uint32_t(6)); }); });
}
}
}
if (equal(k_9718, TX(179))) {
{
double n22_9774 = Jmax(1.0, Jround((nx_9732 * 0.45))); double e0_9775 = double(i32((nx_9732 - n22_9774)) >> (u32(1.0) & 31)); double x02_9776 = ((e0_9775 * d_9733) + 0.12); double x12_9777 = (((e0_9775 + n22_9774) * d_9733) - 0.12); Value W9_9778 = listed({Value(240.0), Value(240.0), Value(236.0)}); Value deep4_9779 = ({ const Value t4206 = wall5_9725; ({ const Value t4207[] = {Value(function(w295, "", 1, {}, 2))}; invoke(t4206, NM(16), SITE(2689), t4207, uint32_t(1)); }); }); double thin2_9780 = Jmax(0.8, (0.05 * m3_9709));
{ double f3_9782 = (truthy(get(o_9710, NM(377), SITE(2690))) ? 1.0 : 0.0);
for (; less(Value(f3_9782), fl_9720, 0); (f3_9782 = (f3_9782 + 1.0))) {
{
double b_9783 = (truthy(f3_9782) ? ((g0_9721 + ((f3_9782 - 1.0) * f0_9722)) + 0.15) : 0.3); double t_9784 = (f0_9722 - 0.45); Value l_9785 = listed({listed({Value(x02_9776), Value((b_9783 + t_9784))}), listed({Value(x02_9776), Value(((b_9783 + t_9784) - 0.3))})}); double N8_9786 = (n22_9774 * 4.0);
(void)({ const Value t4209 = P15_9713; ({ const Value t4210[] = {Value(x02_9776), Value(b_9783), Value((x12_9777 - x02_9776)), Value(t_9784), deep4_9779, Value(false)}; invoke(t4209, NM(107), SITE(2691), t4210, uint32_t(6)); }); });
{ double e_9787 = 0.0;
for (; (e_9787 < n22_9774); (e_9787 = (e_9787 + 1.0))) {
if (truthy(({ const double t4212 = f3_9782; truthy(t4212) ? Value(t4212) : Value(!((e0_9775 + e_9787) == door4_9740)); }))) {
(void)({ const Value t4213 = P15_9713; ({ const Value t4214[] = {Value((((e0_9775 + e_9787) * d_9733) + a0_9736)), Value((b_9783 + 0.15)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(ww_9734), Value((t_9784 - 0.75)), ({ Value t4216 = ({ Value t4215 = add(get(o_9710, NM(131), SITE(2692)), Value(40.0)); add(t4215, Value((f3_9782 * 5.0))); }); add(t4216, Value(e_9787)); }), made(SHAPE(31), {W9_9778})}; invoke(t4213, NM(269), SITE(2693), t4214, uint32_t(10)); }); });
}
} }
{ double e_9788 = 0.0;
for (; (e_9788 < n22_9774); (e_9788 = (e_9788 + 1.0))) {
if (truthy(({ const double t4218 = f3_9782; truthy(t4218) ? Value(t4218) : Value(!((e0_9775 + e_9788) == door4_9740)); }))) {
{
double q2_9789 = Jmax(x02_9776, ((e0_9775 + e_9788) * d_9733)); double v_9790 = Jmin(x12_9777, (((e0_9775 + e_9788) + 1.0) * d_9733));
(void)({ const Value t4219 = P15_9713; ({ const Value t4220[] = {Value(q2_9789), Value(b_9783), Value((v_9790 - q2_9789)), Value(0.9), W9_9778, Value(false)}; invoke(t4219, NM(107), SITE(2694), t4220, uint32_t(6)); }); });
(void)({ const Value t4221 = P15_9713; ({ const Value t4222[] = {({ const Value t4223 = global(NM(169), SITE(2695)); ({ const Value t4224[] = {made(SHAPE(12), {Value(5.0)}), Value(function(w296, "", 2, {Value(q2_9789), Value(v_9790), Value(b_9783)}, 2))}; invoke(t4223, NM(125), SITE(2696), t4224, uint32_t(2)); }); }), listed({Value(196.0), Value(198.0), Value(196.0)}), Value(thin2_9780)}; invoke(t4221, NM(261), SITE(2697), t4222, uint32_t(3)); }); });
}
}
} }
{ double e_9793 = 0.0;
for (; (e_9793 <= n22_9774); (e_9793 = (e_9793 + 1.0))) {
(void)({ const Value t4226 = P15_9713; ({ const Value t4227[] = {Value((num(({ const Value t4228[] = {Value(((e0_9775 + e_9793) * d_9733)), Value((x02_9776 + 0.08)), Value((x12_9777 - 0.08))}; call(G.clamp4_224, undefined, t4228, uint32_t(3)); })) - 0.08)), Value(b_9783), Value(0.16), Value(t_9784), W9_9778, Value(false)}; invoke(t4226, NM(107), SITE(2698), t4227, uint32_t(6)); }); });
} }
{ double e_9794 = 0.0;
for (; (e_9794 < N8_9786); (e_9794 = (e_9794 + 1.0))) {
{ double i_9795 = 1.0;
for (; (i_9795 <= 4.0); (i_9795 = (i_9795 + 1.0))) {
(void)({ const Value t4231 = l_9785; ({ const Value t4232[] = {listed({Value((x02_9776 + (((x12_9777 - x02_9776) * ({ double t4233 = e_9794; (t4233 + (i_9795 / 4.0)); })) / N8_9786))), Value((((b_9783 + t_9784) - 0.3) - (0.16 * std::sin(((i_9795 / 4.0) * M_PI)))))})}; invoke(t4231, NM(2), SITE(2699), t4232, uint32_t(1)); }); });
} }
} }
(void)({ const Value t4234 = l_9785; ({ const Value t4235[] = {listed({Value(x12_9777), Value((b_9783 + t_9784))})}; invoke(t4234, NM(2), SITE(2700), t4235, uint32_t(1)); }); });
(void)({ const Value t4236 = P15_9713; ({ const Value t4237[] = {l_9785, W9_9778, Value(false)}; invoke(t4236, NM(260), SITE(2701), t4237, uint32_t(3)); }); });
}
} }
}
}
if ((equal(k_9718, TX(186)) && less(({ const Value t4238[] = {Value(12.0)}; call(r_9712, undefined, t4238, uint32_t(1)); }), Value(0.35), 0))) {
{
(void)({ const Value t4239 = P15_9713; ({ const Value t4240[] = {Value((num(w_9719) * 0.42)), Value((H6_9723 - 2.7)), Value(1.9), Value(2.0), null}; invoke(t4239, NM(107), SITE(2702), t4240, uint32_t(5)); }); });
(void)({ const Value t4241 = P15_9713; ({ const Value t4242[] = {Value(((num(w_9719) * 0.42) + 0.95)), Value((H6_9723 - 1.6)), Value(0.6), listed({Value(206.0), Value(168.0), Value(110.0)}), Value(false)}; invoke(t4241, NM(246), SITE(2703), t4242, uint32_t(5)); }); });
(void)({ const Value t4243 = P15_9713; ({ const Value t4244[] = {listed({listed({Value(((num(w_9719) * 0.42) + 0.3)), Value((H6_9723 - 2.6))}), listed({Value(((num(w_9719) * 0.42) + 0.95)), Value((H6_9723 - 1.7))}), listed({Value(((num(w_9719) * 0.42) + 1.6)), Value((H6_9723 - 2.6))})}), listed({Value(110.0), Value(130.0), Value(170.0)}), Value(false)}; invoke(t4243, NM(260), SITE(2704), t4244, uint32_t(3)); }); });
}
}
}
}
if (truthy(get(o_9710, NM(377), SITE(2705)))) {
{
Value names6_9796 = ({ const Value t4247 = ({ const Value t4246 = ({ const Value t4245 = get(o_9710, NM(403), SITE(2706)); truthy(t4245) ? t4245 : element(G.trades_713, k_9718); }); truthy(t4246) ? t4246 : element(G.SHOPS_710, k_9718); }); truthy(t4247) ? t4247 : get(G.SHOPS_710, NM(285), SITE(2707)); }); Value t0_9797 = element(names6_9796, (({ Value t4253 = get(o_9710, NM(396), SITE(2713)); !equal(t4253, ({ 0.0; undefined; })); }) ? ({ Value t4250 = ({ double t4249 = ({ Value t4248 = get(o_9710, NM(396), SITE(2708)); Jmod(num(t4248), num(lengthOf(names6_9796, SITE(2709)))); }); add(Value(t4249), lengthOf(names6_9796, SITE(2710))); }); Jmod(num(t4250), num(lengthOf(names6_9796, SITE(2711)))); }) : double(i32(({ Value t4252 = ({ const Value t4251[] = {Value(13.0)}; call(r_9712, undefined, t4251, uint32_t(1)); }); (num(t4252) * num(lengthOf(names6_9796, SITE(2712)))); })) | i32(0.0)))); Value t_9798 = (truthy(({ const Value t4258 = regex(TX(187), ""); ({ const Value t4259[] = {t0_9797}; invoke(t4258, NM(225), SITE(2718), t4259, uint32_t(1)); }); })) ? ({ Value t4257 = G.INNS_712; element(t4257, Jmod((Jmod(({ double t4256 = (std::floor(({ Value t4255 = ({ const Value t4254 = get(o_9710, NM(396), SITE(2714)); truthy(t4254) ? t4254 : Value(0.0); }); (num(t4255) / num(lengthOf(names6_9796, SITE(2715)))); })) * 3.0); (t4256 + double(i32(num(get(get(K_9706, NM(144), SITE(2716)), NM(131), SITE(2717)))) & i32(7.0))); }), 8.0) + 8.0), 8.0)); }) : t0_9797); double open__9799 = ({ double t4269 = ({ Value t4266 = ({ const Value t4260 = L3_9717; ({ const Value t4261[] = {({ const Value t4262[] = {Value(14.0)}; call(r_9712, undefined, t4262, uint32_t(1)); }), Value(3.0), Value((-2.0)), Value(0.5)}; invoke(t4260, NM(126), SITE(2719), t4261, uint32_t(4)); }); }); (num(t4266) * (1.0 - (0.8 * num(({ const Value t4263[] = {get(K_9706, NM(127), SITE(2720)), add(Value(22.0), ({ const Value t4264[] = {Value(15.0)}; call(r_9712, undefined, t4264, uint32_t(1)); })), add(Value(22.1), ({ const Value t4265[] = {Value(15.0)}; call(r_9712, undefined, t4265, uint32_t(1)); }))}; call(G.ease_227, undefined, t4263, uint32_t(3)); }))))); }); (t4269 * (({ Value t4268 = get(K_9706, NM(127), SITE(2721)); less(t4268, add(Value(5.0), ({ const Value t4267[] = {Value(15.0)}; call(r_9712, undefined, t4267, uint32_t(1)); })), 0); }) ? 0.2 : 1.0)); }); Value q2_9800 = ({ Value t4271 = listed({listed({Value(150.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(104.0), Value(84.0)}), listed({Value(60.0), Value(84.0), Value(130.0)}), listed({Value(120.0), Value(90.0), Value(60.0)}), listed({Value(70.0), Value(72.0), Value(78.0)})}); element(t4271, double(i32((num(({ const Value t4270[] = {Value(16.0)}; call(r_9712, undefined, t4270, uint32_t(1)); })) * 5.0)) | i32(0.0))); });
(void)({ const Value t4272 = P15_9713; ({ const Value t4273[] = {Value(0.0), Value((-0.3)), w_9719, Value((g0_9721 + 0.1)), (brick2_9726 ? ({ const Value t4274 = wall5_9725; ({ const Value t4275[] = {Value(function(w297, "", 1, {}, 2))}; invoke(t4274, NM(16), SITE(2722), t4275, uint32_t(1)); }); }) : ({ const Value t4276 = wall5_9725; ({ const Value t4277[] = {Value(function(w298, "", 1, {}, 2))}; invoke(t4276, NM(16), SITE(2723), t4277, uint32_t(1)); }); }))}; invoke(t4272, NM(107), SITE(2724), t4273, uint32_t(5)); }); });
Value G17_9801 = ({ const Value t4278[] = {({ const Value t4279[] = {({ const Value t4280 = L3_9717; ({ const Value t4281[] = {listed({Value(84.0), Value(98.0), Value(106.0)})}; invoke(t4280, NM(282), SITE(2725), t4281, uint32_t(1)); }); }), G.WARM4_422, Value((0.62 * open__9799))}; call(mixc17_9716, undefined, t4279, uint32_t(3)); })}; call(css12_9715, undefined, t4278, uint32_t(1)); });
(void)({ const Value t4282 = P15_9713; ({ const Value t4283[] = {Value(0.6), Value(0.5), Value((num(w_9719) * 0.52)), Value(2.2), G17_9801}; invoke(t4282, NM(107), SITE(2726), t4283, uint32_t(5)); }); });
(void)({ const Value t4284 = P15_9713; ({ const Value t4285[] = {Value(((num(w_9719) * 0.52) + 1.0)), Value(0.0), Value(1.2), Value(2.5), G17_9801}; invoke(t4284, NM(107), SITE(2727), t4285, uint32_t(5)); }); });
if (less(w_9719, Value(9.0), 1)) {
(void)({ const Value t4286 = P15_9713; ({ const Value t4287[] = {Value(((num(w_9719) * 0.52) + 2.6)), Value(0.5), Value(((num(w_9719) * 0.48) - 3.2)), Value(2.2), G17_9801}; invoke(t4286, NM(107), SITE(2728), t4287, uint32_t(5)); }); });
}
if (near__9739) {
{
(void)({ const Value t4288[] = {K_9706, P15_9713, Value(0.6), Value(0.5), Value((num(w_9719) * 0.52)), Value(2.2), made(SHAPE(41), {t_9798, add(get(o_9710, NM(131), SITE(2729)), Value(1.0)), Value(open__9799)})}; call(G.goods_6312, undefined, t4288, uint32_t(7)); });
if (less(w_9719, Value(9.0), 1)) {
(void)({ const Value t4289[] = {K_9706, P15_9713, Value(((num(w_9719) * 0.52) + 2.6)), Value(0.5), Value(((num(w_9719) * 0.48) - 3.2)), Value(2.2), made(SHAPE(41), {t_9798, add(get(o_9710, NM(131), SITE(2730)), Value(2.0)), Value(open__9799)})}; call(G.goods_6312, undefined, t4289, uint32_t(7)); });
}
(void)({ const Value t4290 = P15_9713; ({ const Value t4291[] = {listed({listed({listed({Value((0.6 + (num(w_9719) * 0.26))), Value(0.5)}), listed({Value((0.6 + (num(w_9719) * 0.26))), Value(2.7)})})}), listed({Value(206.0), Value(204.0), Value(196.0)}), Value(1.1)}; invoke(t4290, NM(261), SITE(2731), t4291, uint32_t(3)); }); });
}
}
if (less(({ const Value t4292[] = {Value(17.0)}; call(r_9712, undefined, t4292, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t4293 = P15_9713; ({ const Value t4294[] = {Value(0.3), Value(3.36), Value((num(w_9719) - 0.6)), Value(0.7), q2_9800}; invoke(t4293, NM(107), SITE(2732), t4294, uint32_t(5)); }); });
{ double e_9804 = 0.0;
for (; (e_9804 < 8.0); (e_9804 = (e_9804 + 1.0))) {
(void)({ const Value t4296 = P15_9713; ({ const Value t4297[] = {listed({listed({Value((0.4 + (({ double t4298 = (num(w_9719) - 0.8); (t4298 * e_9804); }) / 8.0))), Value(3.36)}), listed({Value((0.4 + (({ double t4299 = (num(w_9719) - 0.8); (t4299 * (e_9804 + 1.0)); }) / 8.0))), Value(3.36)}), listed({Value((0.1 + (({ double t4300 = (num(w_9719) - 0.2); (t4300 * (e_9804 + 1.0)); }) / 8.0))), Value(2.6)}), listed({Value((0.1 + (({ double t4301 = (num(w_9719) - 0.2); (t4301 * e_9804); }) / 8.0))), Value(2.6)})}), (truthy(double(i32(e_9804) & i32(1.0))) ? listed({Value(226.0), Value(222.0), Value(212.0)}) : q2_9800), Value(false)}; invoke(t4296, NM(260), SITE(2733), t4297, uint32_t(3)); }); });
} }
}
} else {
(void)({ const Value t4302 = P15_9713; ({ const Value t4303[] = {Value(0.3), Value(2.85), Value((num(w_9719) - 0.6)), Value(0.75), q2_9800}; invoke(t4302, NM(107), SITE(2734), t4303, uint32_t(5)); }); });
}
(void)({ const Value t4306 = ({ const Value t4304 = K_9706; ({ const Value t4305[] = {Value(Jmax(8.0, Jmin(12.5, ((0.62 * m3_9709) * 1.9)))), Value(700.0)}; invoke(t4304, NM(298), SITE(2735), t4305, uint32_t(2)); }); }); set(c2_9714, NM(24), t4306, SITE(2736)); t4306; });
if (({ Value t4309 = get(({ const Value t4307 = c2_9714; ({ const Value t4308[] = {t_9798}; invoke(t4307, NM(26), SITE(2737), t4308, uint32_t(1)); }); }), NM(27), SITE(2738)); less(t4309, Value(((num(w_9719) * m3_9709) - 8.0)), 0); })) {
{
(void)({ const Value t4310 = TX(11); set(c2_9714, NM(28), t4310, SITE(2739)); t4310; });
(void)({ const Value t4312 = ({ const Value t4311[] = {listed({Value(244.0), Value(238.0), Value(222.0)}), Value((0.6 + (0.4 * Jmax(num(get(L3_9717, NM(278), SITE(2740))), open__9799))))}; call(css12_9715, undefined, t4311, uint32_t(2)); }); set(c2_9714, NM(25), t4312, SITE(2741)); t4312; });
(void)({ const Value t4313 = c2_9714; ({ const Value t4314[] = {t_9798, ({ const Value t4315 = P15_9713; ({ const Value t4316[] = {Value((num(w_9719) / 2.0))}; invoke(t4315, NM(108), SITE(2742), t4316, uint32_t(1)); }); }), ({ const Value t4317 = P15_9713; ({ const Value t4318[] = {Value((less(({ const Value t4319[] = {Value(17.0)}; call(r_9712, undefined, t4319, uint32_t(1)); }), Value(0.5), 0) ? 3.48 : 2.98))}; invoke(t4317, NM(256), SITE(2743), t4318, uint32_t(1)); }); })}; invoke(t4313, NM(29), SITE(2744), t4314, uint32_t(3)); }); });
(void)({ const Value t4320 = TX(12); set(c2_9714, NM(28), t4320, SITE(2745)); t4320; });
}
}
}
} else {
{
double a2_9805 = ((d_9733 * double(i32(nx_9732) >> (u32(1.0) & 31))) + ((d_9733 - 1.2) / 2.0));
(void)({ const Value t4321 = P15_9713; ({ const Value t4322[] = {Value(a2_9805), Value(0.0), Value(1.2), Value(2.2), ({ Value t4324 = listed({listed({Value(92.0), Value(64.0), Value(46.0)}), listed({Value(70.0), Value(96.0), Value(78.0)}), listed({Value(120.0), Value(60.0), Value(50.0)}), listed({Value(70.0), Value(76.0), Value(88.0)})}); element(t4324, double(i32((num(({ const Value t4323[] = {Value(18.0)}; call(r_9712, undefined, t4323, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t4321, NM(107), SITE(2746), t4322, uint32_t(5)); }); });
if (equal(k_9718, TX(178))) {
(void)({ const Value t4325 = P15_9713; ({ const Value t4326[] = {Value((a2_9805 - 0.3)), Value(0.0), Value(1.9), Value(2.9), listed({Value(84.0), Value(66.0), Value(52.0)})}; invoke(t4325, NM(107), SITE(2747), t4326, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 20077
Value w338(const Call& c) { (void)c;   const Value high4_9982 = c.fn->held_()[0]; const Value a2_10149 = c.fn->held_()[1]; const Value humps_9980 = c.fn->held_()[2]; const double m3_9971 = num(c.fn->held_()[3]); const Value X_9969 = c.fn->held_()[4]; const Value E2_9977 = c.fn->held_()[5]; const Value H6_9975 = c.fn->held_()[6]; const Value G17_9976 = c.fn->held_()[7];  Value u_10151 = c[0]; 
return Value(std::fabs(num(element(f326(add(a2_10149, u_10151), humps_9980, m3_9971, X_9969, E2_9977, H6_9975, G17_9976), 1.0))));
}
// function 20244
Value w372(const Call& c) { (void)c;   Box* x_10251 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_10253 = c[0]; 
return Value(((((((equal(get(i_10253, NM(56), SITE(3282)), TX(60)) || equal(get(i_10253, NM(56), SITE(3283)), TX(47))) || equal(get(i_10253, NM(56), SITE(3284)), TX(40))) || equal(get(i_10253, NM(56), SITE(3285)), TX(41))) && ({ Value t5184 = x_10251->v; less(t5184, Value((num(get(i_10253, NM(7), SITE(3286))) - 260.0)), 1); })) && ({ Value t5187 = x_10251->v; less(t5187, add(({ Value t5186 = get(i_10253, NM(7), SITE(3287)); add(t5186, ({ const Value t5185 = get(i_10253, NM(58), SITE(3288)); truthy(t5185) ? t5185 : Value(0.0); })); }), Value(260.0)), 0); })) || ((equal(get(i_10253, NM(56), SITE(3289)), TX(194)) || equal(get(i_10253, NM(56), SITE(3290)), TX(198))) && (std::fabs(({ Value t5188 = x_10251->v; (num(t5188) - num(get(i_10253, NM(7), SITE(3291)))); })) < 90.0))));
}
// each4 20427
Value f446(double a2_10484, Value b_10485, Value f3_10486, Box* find2_9923, Box* here3_9922, Box* journeys9_9893, Box* JOURNEYS_9887, Box* seed2_9883, Box* N8_9901, Box* chapters_9895, Box* build9_9919) { 
Value c2_10487 = f417(Value(a2_10484), here3_9922, journeys9_9893, JOURNEYS_9887, seed2_9883, N8_9901, chapters_9895, build9_9919);
while (true) {
{
(void)({ const Value t5512[] = {c2_10487}; call(f3_10486, undefined, t5512, uint32_t(1)); });
if (less(get(c2_10487, NM(75), SITE(3571)), b_10485, 3)) {
break;
}
(void)(c2_10487 = f417(add(get(c2_10487, NM(75), SITE(3572)), Value(0.01)), here3_9922, journeys9_9893, JOURNEYS_9887, seed2_9883, N8_9901, chapters_9895, build9_9919));
}
}
return undefined;
}
// orbit 20481
Value w462(const Call& c) { Globals& G = *now_; (void)c;   const double d_10537 = num(c.fn->held_()[0]);  const Value t5558 = listOf(c[0]); Value l0_10556 = element(t5558, 0.0); Value n3_10557 = element(t5558, 1.0); Value a2_10558 = element(t5558, 2.0); Value k_10559 = element(t5558, 3.0); Value w_10560 = element(t5558, 4.0); Value i_10561 = element(t5558, 5.0); Value N8_10562 = element(t5558, 6.0); 
double M_2_10563 = f461(Value((num(add(l0_10556, Value((num(n3_10557) * d_10537)))) - num(w_10560)))); double v_10564 = ({ double t5560 = ({ double t5559 = f461(add(l0_10556, Value((num(n3_10557) * d_10537)))); (t5559 + ((2.0 * num(k_10559)) * std::sin(M_2_10563))); }); (t5560 + (((1.25 * num(k_10559)) * num(k_10559)) * std::sin((2.0 * M_2_10563)))); }); double r_10565 = ({ double t5561 = (num(a2_10558) * (1.0 - (num(k_10559) * num(k_10559)))); (t5561 / (1.0 + (num(k_10559) * std::cos((v_10564 - (num(w_10560) * G.RAD2_760)))))); });
return listed({Value((r_10565 * std::cos(v_10564))), Value((r_10565 * std::sin(v_10564))), Value(({ double t5562 = (r_10565 * std::sin((num(i_10561) * G.RAD2_760))); (t5562 * std::sin((v_10564 - (num(N8_10562) * G.RAD2_760)))); })), Value(r_10565)});
}
// at15 26569
Value f569(double q2_11525, double d_11526, Value hx7_11419, Value ls_11421, Value lc_11422, Value h4_11418) { 
return listed({({ Value t7893 = add(hx7_11419, Value((num(ls_11421) * q2_11525))); add(t7893, Value((num(lc_11422) * d_11526))); }), Value(({ Value t7894 = add(h4_11418, Value((num(lc_11422) * q2_11525))); (num(t7894) - (num(ls_11421) * d_11526)); }))});
}
// thing 26860
Value f578(Value K_11564, Value name_11565, Value R4_11566, bool far7_11567, Value L3_11568) { 
const Value t8173 = K_11564; needObject(t8173); Value c2_11569 = get(t8173, NM(154), SITE(5661)); Value w_11570 = get(t8173, NM(4), SITE(5662)); Value t_11571 = get(t8173, NM(147), SITE(5663)); Value tint4_11572 = get(t8173, NM(306), SITE(5664)); Value line8_11573 = get(t8173, NM(48), SITE(5665)); Value bone2_11574 = get(t8173, NM(676), SITE(5666)); Value area5_11575 = get(t8173, NM(260), SITE(5667)); Value disc_11576 = get(t8173, NM(246), SITE(5668)); Value S37_11577 = get(t8173, NM(631), SITE(5669)); Value o_11578 = get(t8173, NM(137), SITE(5670)); Value time_11579 = get(t8173, NM(148), SITE(5671)); const Value t8174 = listOf(R4_11566); Value x_11580 = element(t8174, 0.0); Value y_11581 = element(t8174, 1.0); Value it_11582 = ({ const Value t8175[] = {({ const Value t8176 = get(o_11578, NM(165), SITE(5672)); truthy(t8176) ? t8176 : TX(381); })}; call(tint4_11572, undefined, t8175, uint32_t(1)); });

Value T5_11586 = element(({ Obj* t8177 = object(92); t8177->put(NM(700), Value(function(w583, "lid", 0, {x_11580, y_11581, c2_11569, tint4_11572, o_11578, w_11570, line8_11573, area5_11575}, 2))); t8177->put(NM(701), Value(function(w585, "carton", 0, {x_11580, y_11581, it_11582, tint4_11572, area5_11575, S37_11577, c2_11569, w_11570, line8_11573}, 2))); t8177->put(NM(702), Value(function(w586, "pouch", 0, {area5_11575, x_11580, y_11581, it_11582, S37_11577, tint4_11572, c2_11569, w_11570, line8_11573}, 2))); t8177->put(NM(703), Value(function(w587, "foil", 0, {area5_11575, x_11580, y_11581, tint4_11572, it_11582, S37_11577, c2_11569, w_11570, line8_11573}, 2))); t8177->put(NM(704), Value(function(w588, "cup", 0, {x_11580, y_11581, tint4_11572, o_11578, area5_11575}, 2))); t8177->put(NM(705), Value(function(w589, "can", 0, {x_11580, y_11581, it_11582, area5_11575}, 2))); t8177->put(NM(706), Value(function(w590, "bottle", 0, {x_11580, y_11581, tint4_11572, o_11578, t_11571, c2_11569, w_11570, time_11579, S37_11577, area5_11575}, 2))); t8177->put(NM(707), Value(function(w591, "beer", 0, {x_11580, y_11581, tint4_11572, area5_11575}, 2))); t8177->put(NM(101), Value(function(w592, "cone", 0, {area5_11575, x_11580, y_11581, tint4_11572, disc_11576, o_11578}, 2))); t8177->put(NM(708), Value(function(w593, "bread", 0, {x_11580, y_11581, tint4_11572, area5_11575}, 2))); t8177->put(NM(709), Value(function(w594, "pretzel", 0, {tint4_11572, c2_11569, x_11580, y_11581}, 2))); t8177->put(NM(710), Value(function(w595, "banana", 0, {tint4_11572, c2_11569, x_11580, y_11581}, 2))); t8177->put(NM(711), Value(function(w596, "melon", 0, {area5_11575, x_11580, y_11581, tint4_11572}, 2))); t8177->put(NM(712), Value(function(w597, "bowl", 0, {area5_11575, x_11580, y_11581, tint4_11572}, 2))); t8177->put(NM(713), Value(function(w598, "corn", 0, {x_11580, y_11581, tint4_11572, area5_11575}, 2))); t8177->put(NM(714), Value(function(w599, "cig", 0, {x_11580, y_11581, tint4_11572, c2_11569, time_11579, disc_11576, line8_11573, w_11570}, 2))); t8177->put(NM(715), Value(function(w600, "phone", 0, {x_11580, y_11581, tint4_11572, area5_11575}, 2))); t8177->put(NM(716), Value(function(w601, "camera", 0, {x_11580, y_11581, tint4_11572, area5_11575}, 2))); t8177->put(NM(717), Value(function(w602, "binoc", 0, {x_11580, y_11581, tint4_11572, area5_11575}, 2))); t8177->put(NM(161), Value(function(w603, "bag", 0, {x_11580, y_11581, tint4_11572, o_11578, area5_11575, line8_11573, c2_11569, w_11570}, 2))); t8177->put(NM(718), Value(function(w604, "case", 0, {x_11580, y_11581, tint4_11572, o_11578, area5_11575, line8_11573, c2_11569, w_11570}, 2))); t8177->put(NM(719), Value(function(w605, "gascan", 0, {x_11580, y_11581, tint4_11572, area5_11575, line8_11573, c2_11569, w_11570}, 2))); t8177->put(NM(720), Value(function(w606, "bucket", 0, {area5_11575, x_11580, y_11581, tint4_11572, o_11578, line8_11573, c2_11569, w_11570}, 2))); t8177->put(NM(721), Value(function(w607, "ext", 0, {x_11580, y_11581, area5_11575, line8_11573, c2_11569, w_11570}, 2))); t8177->put(NM(722), Value(function(w608, "broom", 0, {x_11580, y_11581, tint4_11572, area5_11575, line8_11573, c2_11569, w_11570}, 2))); t8177->put(NM(723), Value(function(w609, "shovel", 0, {x_11580, y_11581, tint4_11572, area5_11575, line8_11573, c2_11569, w_11570}, 2))); t8177->put(NM(724), Value(function(w610, "rake", 0, {x_11580, y_11581, tint4_11572, line8_11573, c2_11569, w_11570}, 2))); t8177->put(NM(725), Value(function(w611, "squeegee", 0, {x_11580, y_11581, tint4_11572, line8_11573, c2_11569, w_11570}, 2))); t8177->put(NM(726), Value(function(w612, "rag", 0, {area5_11575, x_11580, y_11581, tint4_11572, o_11578}, 2))); t8177->put(NM(727), Value(function(w613, "hose", 0, {x_11580, y_11581, tint4_11572, c2_11569, w_11570, time_11579, line8_11573}, 2))); t8177->put(NM(728), Value(function(w614, "nozzle", 0, {x_11580, y_11581, tint4_11572, line8_11573, c2_11569, w_11570}, 2))); t8177->put(NM(164), Value(function(w615, "umbrella", 0, {x_11580, y_11581, S37_11577, tint4_11572, line8_11573, c2_11569, w_11570}, 2))); t8177->put(NM(16), Value(function(w616, "map", 0, {area5_11575, x_11580, y_11581, tint4_11572}, 2))); t8177->put(NM(729), Value(function(w617, "paper", 0, {x_11580, y_11581, tint4_11572, area5_11575}, 2))); t8177->put(NM(730), Value(function(w618, "book", 0, {x_11580, y_11581, it_11582, area5_11575}, 2))); t8177->put(NM(731), Value(function(w619, "pistol", 0, {x_11580, y_11581, tint4_11572, line8_11573, c2_11569, w_11570}, 2))); t8177->put(NM(732), Value(function(w620, "loot", 0, {disc_11576, x_11580, y_11581, tint4_11572, line8_11573, c2_11569, w_11570}, 2))); t8177->put(NM(733), Value(function(w621, "cash", 0, {x_11580, y_11581, tint4_11572, area5_11575}, 2))); t8177->put(NM(734), Value(function(w622, "sticks", 0, {L3_11568, x_11580, y_11581, tint4_11572, line8_11573, c2_11569, w_11570}, 2))); t8177->put(NM(735), Value(function(w623, "skis", 0, {S37_11577, tint4_11572, line8_11573, c2_11569, w_11570}, 2))); t8177->put(NM(736), Value(function(w624, "stick", 0, {x_11580, y_11581, tint4_11572, line8_11573, c2_11569, w_11570}, 2))); t8177->put(NM(737), Value(function(w625, "cane", 0, {x_11580, y_11581, tint4_11572, line8_11573, c2_11569, w_11570}, 2))); t8177->put(NM(738), Value(function(w626, "ball", 0, {disc_11576, x_11580, y_11581, tint4_11572, o_11578}, 2))); t8177->put(NM(739), Value(function(w627, "bigball", 0, {disc_11576, x_11580, y_11581, it_11582}, 2))); t8177->put(NM(740), Value(function(w628, "club", 0, {K_11564, x_11580, y_11581, tint4_11572, line8_11573, c2_11569, w_11570}, 2))); t8177->put(NM(741), Value(function(w629, "balloon", 0, {time_11579, x_11580, y_11581, c2_11569, it_11582, tint4_11572, line8_11573, w_11570}, 2))); t8177->put(NM(742), Value(function(w630, "flowers", 0, {x_11580, y_11581, tint4_11572, disc_11576, line8_11573, c2_11569, w_11570}, 2))); t8177->put(NM(743), Value(function(w631, "fish", 0, {c2_11569, x_11580, y_11581, tint4_11572, area5_11575}, 2))); t8177->put(NM(744), Value(function(w632, "rod", 0, {x_11580, y_11581, tint4_11572, line8_11573, c2_11569, w_11570}, 2))); t8177->put(NM(745), Value(function(w633, "handfan", 0, {area5_11575, x_11580, y_11581, it_11582}, 2))); t8177->put(NM(746), Value(function(w634, "hammer", 0, {x_11580, y_11581, tint4_11572, line8_11573, c2_11569, w_11570}, 2))); t8177->put(NM(747), Value(function(w635, "wrench", 0, {x_11580, y_11581, tint4_11572, line8_11573, c2_11569, w_11570}, 2))); t8177->put(NM(748), Value(function(w636, "ratchet", 0, {x_11580, y_11581, tint4_11572, disc_11576, line8_11573, c2_11569, w_11570}, 2))); t8177->put(NM(749), Value(function(w637, "grinder", 0, {bone2_11574, x_11580, y_11581, tint4_11572, disc_11576, line8_11573, c2_11569, w_11570}, 2))); t8177->put(NM(750), Value(function(w638, "torch", 0, {x_11580, y_11581, tint4_11572, c2_11569, area5_11575, line8_11573, w_11570}, 2))); t8177->put(NM(751), Value(function(w639, "jack", 0, {x_11580, y_11581, tint4_11572, line8_11573, c2_11569, w_11570}, 2))); t8177->put(NM(752), Value(function(w640, "knife", 0, {x_11580, y_11581, tint4_11572, line8_11573, c2_11569, w_11570}, 2))); t8177->put(NM(753), Value(function(w641, "cuffs", 0, {disc_11576, x_11580, y_11581, tint4_11572}, 2))); t8177->put(NM(754), Value(function(w642, "ticket", 0, {x_11580, y_11581, tint4_11572, area5_11575}, 2))); t8177->put(NM(755), Value(function(w643, "mic", 0, {x_11580, y_11581, tint4_11572, disc_11576, line8_11573, c2_11569, w_11570}, 2))); t8177->put(NM(98), Value(function(w644, "hat", 0, {area5_11575, x_11580, y_11581, tint4_11572, o_11578}, 2))); t8177->put(NM(756), Value(function(w645, "tray", 0, {x_11580, y_11581, tint4_11572, area5_11575}, 2))); t8177->put(NM(757), Value(function(w646, "basket", 0, {area5_11575, x_11580, y_11581, tint4_11572, disc_11576}, 2))); t8177->put(NM(758), Value(function(w647, "guitar", 0, {S37_11577, L3_11568, tint4_11572, disc_11576, o_11578, line8_11573, c2_11569, w_11570}, 2))); t8177->put(NM(759), Value(function(w648, "accordion", 0, {S37_11577, L3_11568, tint4_11572, area5_11575}, 2))); t8177->put(NM(760), Value(function(w649, "fiddle", 0, {S37_11577, L3_11568, tint4_11572, disc_11576, x_11580, y_11581, line8_11573, c2_11569, w_11570}, 2))); t8177->put(NM(761), Value(function(w650, "trumpet", 0, {S37_11577, tint4_11572, area5_11575, line8_11573, c2_11569, w_11570}, 2))); t8177->put(NM(762), Value(function(w651, "flute", 0, {S37_11577, tint4_11572, line8_11573, c2_11569, w_11570}, 2))); t8177->put(NM(763), Value(function(w652, "harp", 0, {S37_11577, tint4_11572, area5_11575}, 2))); t8177->put(NM(764), Value(function(w653, "gun", 0, {x_11580, y_11581, tint4_11572, it_11582, line8_11573, c2_11569, w_11570, area5_11575}, 2))); t8177->put(NM(765), Value(function(w654, "spraygun", 0, {x_11580, y_11581, tint4_11572, area5_11575, it_11582, line8_11573, c2_11569, w_11570}, 2))); t8177->put(NM(766), Value(function(w655, "stinger", 0, {x_11580, y_11581, tint4_11572, line8_11573, c2_11569, w_11570}, 2))); t8177->put(NM(603), Value(function(w656, "bar", 0, {x_11580, y_11581, tint4_11572, line8_11573, c2_11569, w_11570}, 2))); t8177->put(NM(767), Value(function(w657, "probe", 0, {x_11580, y_11581, tint4_11572, disc_11576, it_11582, line8_11573, c2_11569, w_11570}, 2))); t8177->put(NM(768), Value(function(w658, "pad", 0, {x_11580, y_11581, tint4_11572, area5_11575}, 2))); t8177->put(NM(769), Value(function(w659, "plug", 0, {x_11580, y_11581, tint4_11572, line8_11573, c2_11569, w_11570}, 2))); t8177->put(NM(770), Value(function(w660, "pan", 0, {tint4_11572, area5_11575, line8_11573, c2_11569, w_11570}, 2))); t8177->put(NM(771), Value(function(w661, "gongs", 0, {tint4_11572, disc_11576, line8_11573, c2_11569, w_11570, area5_11575}, 2))); t8177->put(NM(772), Value(function(w662, "pipe", 0, {x_11580, y_11581, tint4_11572, line8_11573, c2_11569, w_11570}, 2))); t8177->put(NM(763), Value(function(w663, "harp", 0, {x_11580, y_11581, tint4_11572, area5_11575}, 2))); t8177->put(NM(773), Value(function(w664, "drum", 0, {area5_11575, tint4_11572}, 2))); t8177->put(NM(107), Value(function(w665, "box", 0, {S37_11577, y_11581, tint4_11572, o_11578, area5_11575}, 2))); t8177->put(NM(774), Value(function(w666, "crate", 0, {S37_11577, y_11581, tint4_11572, disc_11576, o_11578, area5_11575}, 2))); t8177->put(NM(775), Value(function(w667, "baby", 0, {bone2_11574, x_11580, y_11581, tint4_11572, o_11578, disc_11576}, 2))); t8177->put(NM(776), Value(function(w668, "case2", 0, {S37_11577, y_11581, tint4_11572, area5_11575}, 2))); t8177->put(NM(777), Value(function(w669, "sack", 0, {c2_11569, S37_11577, tint4_11572, w_11570, line8_11573}, 2))); t8177->put(NM(735), Value(function(w670, "skis", 0, {x_11580, y_11581, it_11582, tint4_11572, line8_11573, c2_11569, w_11570}, 2))); t8177->put(NM(778), Value(function(w671, "surf", 0, {c2_11569, x_11580, y_11581, it_11582, line8_11573, w_11570}, 2))); t8177->put(NM(779), Value(function(w672, "tyre", 0, {disc_11576, x_11580, y_11581, tint4_11572}, 2))); t8177->put(NM(780), Value(function(w673, "headload", 0, {area5_11575, S37_11577, tint4_11572, disc_11576}, 2))); t8177->put(NM(781), Value(function(w674, "jerry", 0, {S37_11577, tint4_11572, area5_11575}, 2))); t8177->put(NM(782), Value(function(w675, "balls", 0, {time_11579, disc_11576, S37_11577, tint4_11572}, 2))); Value{t8177}; }), name_11565);
(void)({ Value t8179; t8179 = ({ const Value t8180 = T5_11586; if (t8180.none()) goto L8178; call(t8180, undefined, nullptr, uint32_t(0)); }); L8178: t8179; });
return undefined;
}
// phone 26971
Value w600(const Call& c) { (void)c;   const Value x_11580 = c.fn->held_()[0]; const Value y_11581 = c.fn->held_()[1]; const Value tint4_11572 = c.fn->held_()[2]; const Value area5_11575 = c.fn->held_()[3];   
return ({ double t8315 = (num(x_11580) - 0.02); double t8316 = (num(y_11581) - 0.01); f579(Value(t8315), Value(t8316), 0.045, 0.1, ({ const Value t8314[] = {TX(403)}; call(tint4_11572, undefined, t8314, uint32_t(1)); }), undefined, area5_11575); });
}
// rod 27085
Value w632(const Call& c) { (void)c;   const Value x_11580 = c.fn->held_()[0]; const Value y_11581 = c.fn->held_()[1]; const Value tint4_11572 = c.fn->held_()[2]; const Value line8_11573 = c.fn->held_()[3]; const Value c2_11569 = c.fn->held_()[4]; const Value w_11570 = c.fn->held_()[5];   
(void)({ Value t8436 = listed({listed({Value((num(x_11580) - 0.3)), Value((num(y_11581) - 0.3))}), listed({add(x_11580, Value(0.5)), add(y_11581, Value(1.2))})}); f580(t8436, 0.018, ({ const Value t8435[] = {TX(434)}; call(tint4_11572, undefined, t8435, uint32_t(1)); }), line8_11573, c2_11569, w_11570); });
return undefined;
}
// at15 28143
Value f710(double t_11955, Value crest2_11730) { 
double u_11956 = (1.0 - t_11955);
return listed({Value(({ double t9690 = ({ double t9689 = ((u_11956 * u_11956) * num(element(crest2_11730, 0.0))); (t9689 + (((2.0 * u_11956) * t_11955) * num(element(crest2_11730, 2.0)))); }); (t9690 + ((t_11955 * t_11955) * num(element(crest2_11730, 4.0)))); })), Value(({ double t9692 = ({ double t9691 = ((u_11956 * u_11956) * num(element(crest2_11730, 1.0))); (t9691 + (((2.0 * u_11956) * t_11955) * num(element(crest2_11730, 3.0)))); }); (t9692 + ((t_11955 * t_11955) * num(element(crest2_11730, 5.0)))); }))});
}
// function 28173
Value w711(const Call& c) { (void)c;   Box* c2_11661 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value o_11666 = c.fn->held_()[1]; const Value line8_11680 = c.fn->held_()[2]; const double lw_11679 = num(c.fn->held_()[3]);   
(void)({ const Value t9693 = c2_11661->v; invoke(t9693, NM(174), SITE(6396), nullptr, uint32_t(0)); });
(void)({ const Value t9694 = c2_11661->v; ({ const Value t9695[] = {Value((-0.22)), Value(0.99)}; invoke(t9694, NM(181), SITE(6397), t9695, uint32_t(2)); }); });
(void)({ const Value t9696 = c2_11661->v; ({ const Value t9697[] = {Value((-0.24)), Value(1.12), Value((-0.16)), Value(1.13)}; invoke(t9696, NM(227), SITE(6398), t9697, uint32_t(4)); }); });
(void)({ const Value t9698 = c2_11661->v; ({ const Value t9699[] = {Value(0.0), Value(1.0), Value(0.12), Value(1.03)}; invoke(t9698, NM(227), SITE(6399), t9699, uint32_t(4)); }); });
(void)({ const Value t9700 = c2_11661->v; ({ const Value t9701[] = {Value(0.19), Value(1.16)}; invoke(t9700, NM(180), SITE(6400), t9701, uint32_t(2)); }); });
(void)({ const Value t9702 = c2_11661->v; ({ const Value t9703[] = {Value(0.22), Value(1.02)}; invoke(t9702, NM(180), SITE(6401), t9703, uint32_t(2)); }); });
(void)({ const Value t9704 = c2_11661->v; ({ const Value t9705[] = {Value(0.14), Value(0.74)}; invoke(t9704, NM(180), SITE(6402), t9705, uint32_t(2)); }); });
(void)({ const Value t9706 = c2_11661->v; ({ const Value t9707[] = {Value((-0.14)), Value(0.74)}; invoke(t9706, NM(180), SITE(6403), t9707, uint32_t(2)); }); });
(void)({ const Value t9708 = c2_11661->v; invoke(t9708, NM(179), SITE(6404), nullptr, uint32_t(0)); });
(void)({ Value t9712 = c2_11661->v; ({ const Value t9711 = (truthy(get(o_11666, NM(306), SITE(6406))) ? ({ const Value t9709 = o_11666; ({ const Value t9710[] = {TX(544)}; invoke(t9709, NM(306), SITE(6405), t9710, uint32_t(1)); }); }) : TX(544)); set(t9712, NM(25), t9711, SITE(6407)); t9711; }); });
(void)({ const Value t9713 = c2_11661->v; invoke(t9713, NM(176), SITE(6408), nullptr, uint32_t(0)); });
(void)({ const Value t9714 = line8_11680; set(c2_11661->v, NM(173), t9714, SITE(6409)); t9714; });
(void)({ const double t9715 = lw_11679; set(c2_11661->v, NM(177), Value(t9715), SITE(6410)); t9715; });
(void)({ const Value t9716 = c2_11661->v; invoke(t9716, NM(178), SITE(6411), nullptr, uint32_t(0)); });
(void)({ const Value t9717 = c2_11661->v; invoke(t9717, NM(174), SITE(6412), nullptr, uint32_t(0)); });
(void)({ const Value t9718 = c2_11661->v; ({ const Value t9719[] = {Value(0.0), Value(0.76)}; invoke(t9718, NM(181), SITE(6413), t9719, uint32_t(2)); }); });
(void)({ const Value t9720 = c2_11661->v; ({ const Value t9721[] = {Value(0.02), Value(0.5)}; invoke(t9720, NM(180), SITE(6414), t9721, uint32_t(2)); }); });
(void)({ const double t9722 = 0.02; set(c2_11661->v, NM(177), Value(t9722), SITE(6415)); t9722; });
(void)({ Value t9726 = c2_11661->v; ({ const Value t9725 = (truthy(get(o_11666, NM(306), SITE(6417))) ? ({ const Value t9723 = o_11666; ({ const Value t9724[] = {TX(545)}; invoke(t9723, NM(306), SITE(6416), t9724, uint32_t(1)); }); }) : TX(545)); set(t9726, NM(173), t9725, SITE(6418)); t9725; }); });
(void)({ const Value t9727 = c2_11661->v; invoke(t9727, NM(178), SITE(6419), nullptr, uint32_t(0)); });
return undefined;
}
// tint4 28694
Value f719(Value v_12112, Value o_12026) { 
return (truthy(get(o_12026, NM(306), SITE(7049))) ? ({ const Value t10645 = o_12026; ({ const Value t10646[] = {v_12112}; invoke(t10645, NM(306), SITE(7048), t10646, uint32_t(1)); }); }) : v_12112);
}
// near13 30875
bool f787(Value v_12730, double r_12731, Value p_12719) { Globals& G = *now_; 
return less(({ const Value t12556[] = {Value((num(v_12730) - num(get(p_12719, NM(889), SITE(8164)))))}; call(G.abs5_1204, undefined, t12556, uint32_t(1)); }), Value(r_12731), 0);
}
// text 31885
Value w834(const Call& c) { (void)c;   const Value N8_12932 = c.fn->held_()[0]; const double x02_12945 = num(c.fn->held_()[1]); const Value z_12946 = c.fn->held_()[2]; const Value y2_12995 = c.fn->held_()[3];  Value t2_13003 = c[0]; Value x_13004 = c[1]; Value u_13005 = c[2]; Value h4_13006 = c[3]; Value f3_13007 = c[4]; Value w_13008 = c[5]; Value a2_13009 = c[6]; 
return ({ const Value t13291 = N8_12932; ({ const Value t13292[] = {t2_13003, Value((x02_12945 + (num(x_13004) * num(z_12946)))), add(y2_12995, Value((num(u_13005) * num(z_12946)))), Value((num(h4_13006) * num(z_12946))), f3_13007, w_13008, a2_13009}; invoke(t13291, NM(37), SITE(8620), t13292, uint32_t(7)); }); });
}
// function 34156
Value w1091(const Call& c) { (void)c;     Value a2_13886 = c[0]; 
return ({ const Value t16526 = a2_13886; ({ const Value t16527[] = {TX(776), Value(2.0)}; invoke(t16526, NM(949), SITE(10707), t16527, uint32_t(2)); }); });
}
// function 34417
static Sleeper g1135(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13978 = c[0]; 
const Value t17131 = listOf(({ const Value t17130[] = {S37_13978, TX(715), Value(2.0)}; call(G.group_1289, undefined, t17130, uint32_t(3)); })); Value a2_13979 = element(t17131, 0.0); Value b_13980 = element(t17131, 1.0);
(void)(co_await Each{({ const Value t17132 = S37_13978; ({ const Value t17133[] = {({ const Value t17134 = a2_13979; ({ const Value t17135[] = {add(get(S37_13978, NM(7), SITE(11099)), Value(0.5)), get(S37_13978, NM(133), SITE(11100)), made(SHAPE(207), {Value(0.8)})}; invoke(t17134, NM(945), SITE(11101), t17135, uint32_t(3)); }); }), ({ const Value t17136 = b_13980; ({ const Value t17137[] = {Value((num(get(S37_13978, NM(7), SITE(11102))) - 0.5)), get(S37_13978, NM(133), SITE(11103)), made(SHAPE(207), {Value(0.8)})}; invoke(t17136, NM(945), SITE(11104), t17137, uint32_t(3)); }); })}; invoke(t17132, NM(285), SITE(11105), t17133, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17138[] = {S37_13978, a2_13979, b_13980, Value(14.0)}; call(G.chat_6438, undefined, t17138, uint32_t(4)); })});
(void)(co_await Each{({ const Value t17139 = S37_13978; ({ const Value t17140[] = {({ const Value t17141 = a2_13979; ({ const Value t17142[] = {Value(1.0), made(SHAPE(207), {Value(0.8)})}; invoke(t17141, NM(951), SITE(11106), t17142, uint32_t(2)); }); }), ({ const Value t17143 = b_13980; ({ const Value t17144[] = {Value((-1.0)), made(SHAPE(207), {Value(0.8)})}; invoke(t17143, NM(951), SITE(11107), t17144, uint32_t(2)); }); })}; invoke(t17139, NM(285), SITE(11108), t17140, uint32_t(2)); }); })});
co_return undefined;
}
Value w1135(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1135(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34925
static Sleeper g1203(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_14124 = c.fn->held_()[0]; const Value i_14143 = c.fn->held_()[1]; const Value a2_14142 = c.fn->held_()[2]; const Value D10_14126 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t18413 = S37_14124; ({ const Value t18414[] = {Value((num(i_14143) * 0.5))}; invoke(t18413, NM(881), SITE(11939), t18414, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t18415 = a2_14142; ({ const Value t18416[] = {D10_14126, get(G.Z_1307, NM(356), SITE(11940)), made(SHAPE(218), {Value(true)})}; invoke(t18415, NM(945), SITE(11941), t18416, uint32_t(3)); }); })});
if (truthy(get(get(S37_14124, NM(896), SITE(11942)), NM(435), SITE(11943)))) {
(void)(co_await Each{({ const Value t18417 = a2_14142; ({ const Value t18418[] = {Value(({ Value t18419 = get(get(get(get(S37_14124, NM(896), SITE(11944)), NM(435), SITE(11945)), NM(236), SITE(11946)), NM(888), SITE(11947)); (num(t18419) - ((num(get(get(get(get(S37_14124, NM(896), SITE(11948)), NM(435), SITE(11949)), NM(236), SITE(11950)), NM(77), SITE(11951))) * num(i_14143)) * 0.8)); })), Value(26.4), made(SHAPE(264), {Value(true), Value(true)})}; invoke(t18417, NM(945), SITE(11952), t18418, uint32_t(3)); }); })});
}
co_return undefined;
}
Value w1203(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1203(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35628
static Sleeper g1273(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_14283 = c.fn->held_()[0]; const Value k_14285 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t19695 = S37_14283; ({ const Value t19696[] = {Value(1.6)}; invoke(t19695, NM(881), SITE(12875), t19696, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t19697 = k_14285; ({ const Value t19698[] = {Value(1.0), made(SHAPE(207), {Value(1.2)})}; invoke(t19697, NM(951), SITE(12876), t19698, uint32_t(2)); }); })});
co_return undefined;
}
Value w1273(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1273(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// B13 38250
Value f1437(Value id_14823, double r_14824, Value o_14825, Value f3_14826, Value P15_14810, Value MO_14811) { 
return ({ const Value t22938[] = {id_14823, Value(r_14824), ({ Obj* t22939 = object(4); t22939->put(NM(928), MO_14811); t22939->put(NM(340), Value(1.0)); t22939->put(NM(508), Value(true)); copyInto(t22939, o_14825); Value{t22939}; }), f3_14826}; call(P15_14810, undefined, t22938, uint32_t(4)); });
}
// function 38440
static Sleeper g1472(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14899 = c[0]; 
Value a2_14900 = ({ const Value t23427 = S37_14899; ({ const Value t23428[] = {TX(964), TX(12)}; invoke(t23427, NM(947), SITE(15253), t23428, uint32_t(2)); }); }); Value b_14901 = ({ const Value t23429 = S37_14899; ({ const Value t23430[] = {TX(1168), add(get(S37_14899, NM(7), SITE(15254)), Value(0.5)), get(S37_14899, NM(133), SITE(15255)), made(SHAPE(216), {({ const Value t23431 = S37_14899; ({ const Value t23432[] = {TX(1379), TX(884), TX(1380)}; invoke(t23431, NM(946), SITE(15256), t23432, uint32_t(3)); }); })})}; invoke(t23429, NM(954), SITE(15257), t23430, uint32_t(4)); }); }); Value k_14902 = ({ const Value t23433 = S37_14899; ({ const Value t23434[] = {TX(1038), Value((num(get(S37_14899, NM(7), SITE(15258))) - 0.5)), add(get(S37_14899, NM(133), SITE(15259)), Value(0.03))}; invoke(t23433, NM(954), SITE(15260), t23434, uint32_t(3)); }); });
(void)({ const Value t23435 = TX(1381); set(a2_14900, NM(684), t23435, SITE(15261)); t23435; });
(void)(co_await Each{({ const Value t23436 = a2_14900; ({ const Value t23437[] = {get(S37_14899, NM(7), SITE(15262)), get(S37_14899, NM(133), SITE(15263))}; invoke(t23436, NM(945), SITE(15264), t23437, uint32_t(2)); }); })});
(void)({ const double t23438 = 1.0; set(a2_14900, NM(139), Value(t23438), SITE(15265)); t23438; });
(void)(co_await Each{({ const Value t23439 = a2_14900; ({ const Value t23440[] = {TX(389), ({ const Value t23441 = S37_14899; ({ const Value t23442[] = {Value(4.0), Value(7.0)}; invoke(t23441, NM(140), SITE(15266), t23442, uint32_t(2)); }); })}; invoke(t23439, NM(949), SITE(15267), t23440, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23443 = a2_14900; ({ const Value t23444[] = {TX(834), ({ const Value t23445 = S37_14899; ({ const Value t23446[] = {Value(5.0), Value(9.0)}; invoke(t23445, NM(140), SITE(15268), t23446, uint32_t(2)); }); })}; invoke(t23443, NM(949), SITE(15269), t23444, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23447 = a2_14900; ({ const Value t23448[] = {TX(202), ({ const Value t23449 = S37_14899; ({ const Value t23450[] = {Value(3.0), Value(6.0)}; invoke(t23449, NM(140), SITE(15270), t23450, uint32_t(2)); }); })}; invoke(t23447, NM(949), SITE(15271), t23448, uint32_t(2)); }); })});
if (truthy(({ const Value t23451 = S37_14899; ({ const Value t23452[] = {Value(0.6)}; invoke(t23451, NM(236), SITE(15272), t23452, uint32_t(1)); }); }))) {
{
Value c2_14903 = ({ const Value t23453 = S37_14899; ({ const Value t23454[] = {TX(1000), TX(9)}; invoke(t23453, NM(947), SITE(15273), t23454, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t23455 = c2_14903; ({ const Value t23456[] = {add(get(S37_14899, NM(7), SITE(15274)), Value(1.3)), get(S37_14899, NM(133), SITE(15275))}; invoke(t23455, NM(945), SITE(15276), t23456, uint32_t(2)); }); })});
(void)({ const double t23457 = (-1.0); set(c2_14903, NM(139), Value(t23457), SITE(15277)); t23457; });
(void)(co_await Each{({ const Value t23458 = S37_14899; ({ const Value t23459[] = {({ const Value t23460 = c2_14903; ({ const Value t23461[] = {TX(511), Value(2.0)}; invoke(t23460, NM(949), SITE(15278), t23461, uint32_t(2)); }); }), ({ const Value t23462 = a2_14900; ({ const Value t23463[] = {TX(62), Value(3.0)}; invoke(t23462, NM(949), SITE(15279), t23463, uint32_t(2)); }); })}; invoke(t23458, NM(285), SITE(15280), t23459, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23464 = S37_14899; ({ const Value t23465[] = {({ const Value t23466 = c2_14903; ({ const Value t23467[] = {TX(202), Value(4.0)}; invoke(t23466, NM(949), SITE(15281), t23467, uint32_t(2)); }); }), ({ const Value t23468 = a2_14900; ({ const Value t23469[] = {TX(807), Value(4.0)}; invoke(t23468, NM(949), SITE(15282), t23469, uint32_t(2)); }); })}; invoke(t23464, NM(285), SITE(15283), t23465, uint32_t(2)); }); })});
(void)({ const Value t23470 = S37_14899; ({ const Value t23471[] = {({ const Value t23472 = c2_14903; ({ const Value t23473[] = {Value(1.0)}; invoke(t23472, NM(951), SITE(15284), t23473, uint32_t(1)); }); })}; invoke(t23470, NM(332), SITE(15285), t23471, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t23474 = a2_14900; ({ const Value t23475[] = {TX(725), Value(2.0)}; invoke(t23474, NM(949), SITE(15286), t23475, uint32_t(2)); }); })});
(void)({ const bool t23476 = true; set(k_14902, NM(955), Value(t23476), SITE(15287)); t23476; });
(void)({ const double t23477 = 1.0; set(b_14901, NM(962), Value(t23477), SITE(15288)); t23477; });
(void)({ const bool t23478 = true; set(b_14901, NM(955), Value(t23478), SITE(15289)); t23478; });
(void)(co_await Each{({ const Value t23479 = a2_14900; ({ const Value t23480[] = {Value((-1.0))}; invoke(t23479, NM(951), SITE(15290), t23480, uint32_t(1)); }); })});
co_return undefined;
}
Value w1472(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1472(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38698
Value w1511(const Call& c) { (void)c;   const Value P15_14986 = c.fn->held_()[0]; const Value l_14988 = c.fn->held_()[1];  Value x_15002 = c[0]; Value q2_15003 = c[1]; 
if (less(f1510(add(Value(50.0), q2_15003), P15_14986), Value(0.16), 3)) {
(void)({ Value t23924 = add(x_15002, Value((1.6 * (num(f1510(add(Value(80.0), q2_15003), P15_14986)) - 0.5)))); f1509(TX(279), t23924, Value((27.2 - (1.2 * num(f1510(add(Value(90.0), q2_15003), P15_14986))))), 0.22, 0.2, undefined, l_14988); });
}
return undefined;
}
// find2 51202
Value f1808(double a2_17769, double b_17770, Value world_17763, double day17_17764, double el2_17765) { 
if ((({ double t30010 = f1807(a2_17769, world_17763, day17_17764, el2_17765); (t30010 * f1807(b_17770, world_17763, day17_17764, el2_17765)); }) > 0.0)) {
return null;
}
bool up6_17771 = (f1807(b_17770, world_17763, day17_17764, el2_17765) > 0.0);
{ double i_17772 = 0.0;
for (; (i_17772 < 24.0); (i_17772 = (i_17772 + 1.0))) {
{
double m3_17773 = (({ double t30012 = a2_17769; (t30012 + b_17770); }) / 2.0);
if (((f1807(m3_17773, world_17763, day17_17764, el2_17765) > 0.0) == up6_17771)) {
(void)(b_17770 = m3_17773);
} else {
(void)(a2_17769 = m3_17773);
}
}
} }
return Value((({ double t30013 = a2_17769; (t30013 + b_17770); }) / 2.0));
}
// function 54040
Value w1827(const Call& c) { Globals& G = *now_; (void)c;     Value p2_17881 = c[0]; 
return ({ const Value t30330[] = {p2_17881, Value(0.34)}; call(G.leaf_1759, undefined, t30330, uint32_t(2)); });
}
// function 54725
Value w1880(const Call& c) { (void)c;   const Value c2_18181 = c.fn->held_()[0];  Value p_18276 = c[0]; Value x_18277 = c[1]; Value y_18278 = c[2]; Value k_18279 = c[3]; 
if (equal(get(p_18276, NM(158), SITE(20289)), TX(1794))) {
(void)f1879(p_18276, x_18277, y_18278, k_18279, ((-0.08) * num(k_18279)), 1.06, c2_18181);
}
return undefined;
}
// function 55091
Value w1905(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_18416 = c.fn->held_()[0]; const double s0_18417 = num(c.fn->held_()[1]); const Value c2_18340 = c.fn->held_()[2]; const Value PX_18341 = c.fn->held_()[3]; const Value PY_18342 = c.fn->held_()[4]; const Value H6_18350 = c.fn->held_()[5];  const Value t31357 = listOf(c[0]); Value x_18418 = element(t31357, 0.0); Value o_18419 = element(t31357, 1.0); Value i_18420 = c[1]; 
Value X_18421 = add(x_18418, Value((({ double t31359 = (num(x_18418) - num(get(m3_18416, NM(120), SITE(20535)))); (t31359 < (({ Value t31358 = get(m3_18416, NM(121), SITE(20536)); (num(t31358) - num(get(m3_18416, NM(120), SITE(20537)))); }) / 2.0)); }) ? (-s0_18417) : s0_18417))); Value z_18422 = add(Value(G.OURS_233), o_18419);
(void)({ const Value t31360 = c2_18340; const Value t31361 = element(t31360, (truthy(i_18420) ? TX(106) : TX(107))); ({ const Value t31362[] = {({ const Value t31363[] = {X_18421, z_18422}; call(PX_18341, undefined, t31363, uint32_t(2)); }), ({ const Value t31364[] = {({ const Value t31365[] = {X_18421}; call(H6_18350, undefined, t31365, uint32_t(1)); }), z_18422}; call(PY_18342, undefined, t31364, uint32_t(2)); })}; call(t31361, t31360, t31362, uint32_t(2)); }); });
return undefined;
}
// function 55310
Value w1939(const Call& c) { (void)c;   const Value loose3_18575 = c.fn->held_()[0]; const Value S37_18558 = c.fn->held_()[1];  Value q2_18650 = c[0]; 
return Value((less(get(q2_18650, NM(202), SITE(20742)), Value(0.3), 1) && !truthy(f1935(q2_18650, S37_18558))));
}
// function 55365
Value w1969(const Call& c) { (void)c;     Value q2_18708 = c[0]; 
return Value(less(get(q2_18708, NM(523), SITE(20770)), Value(0.3), 1));
}
// share8 55980
double f2007(double s2_19114, double k_19115) { 
return (s2_19114 / (s2_19114 + k_19115));
}
// paintSky 56109
Value f2021(Value c2_19217, Value L3_19218, Value x_19219, Value y_19220, Value w_19221, double h4_19222, Value fine_19223) { Globals& G = *now_; 
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return undefined;
}
Value k_19224 = ({ const Value t32736 = G.cans_1860; ({ const Value t32737[] = {get(L3_19218, NM(1344), SITE(21104))}; invoke(t32736, NM(191), SITE(21105), t32737, uint32_t(1)); }); });
if (!truthy(k_19224)) {
(void)({ const Value t32738 = G.cans_1860; ({ const Value t32739[] = {get(L3_19218, NM(1344), SITE(21106)), (k_19224 = Value(object()))}; invoke(t32738, NM(194), SITE(21107), t32739, uint32_t(2)); }); });
}
double W9_19225 = (truthy(fine_19223) ? Jmax(1.0, Jround(num(w_19221))) : (G.TX_1846 * 6.0)); double H6_19226 = (truthy(fine_19223) ? Jmax(1.0, Jround(h4_19222)) : (G.TY_1847 * 6.0));
Value q2_19227 = (truthy(fine_19223) ? get(k_19224, NM(858), SITE(21108)) : get(k_19224, NM(87), SITE(21109)));
if (((!truthy(q2_19227) || !equal(get(q2_19227, NM(799), SITE(21110)), Value(W9_19225))) || !equal(get(q2_19227, NM(215), SITE(21111)), Value(H6_19226)))) {
{
const Value t32740 = f1767(Value(W9_19225), Value(H6_19226), undefined, undefined); needObject(t32740); Value el2_19229 = get(t32740, NM(705), SITE(21112)); Value g_19230 = get(t32740, NM(251), SITE(21113));
(void)(q2_19227 = made(SHAPE(368), {el2_19229, g_19230, Value(W9_19225), Value(H6_19226), ({ const Value t32741 = g_19230; ({ const Value t32742[] = {Value(W9_19225), Value(H6_19226)}; invoke(t32741, NM(658), SITE(21114), t32742, uint32_t(2)); }); }), Value((-1.0))}));
if (truthy(fine_19223)) {
(void)({ Value t32744 = k_19224; ({ const Value t32743 = q2_19227; set(t32744, NM(858), t32743, SITE(21115)); t32743; }); });
} else {
(void)({ Value t32746 = k_19224; ({ const Value t32745 = q2_19227; set(t32746, NM(87), t32745, SITE(21116)); t32745; }); });
}
}
}
if (!truthy(get(q2_19227, NM(1177), SITE(21117)))) {
return undefined;
}
if ((({ Value t32747 = get(q2_19227, NM(140), SITE(21118)); !equal(t32747, get(L3_19218, NM(140), SITE(21119))); }) || ({ Value t32748 = get(L3_19218, NM(140), SITE(21120)); equal(t32748, ({ 0.0; undefined; })); }))) {
{
(void)({ Value t32750 = q2_19227; ({ const Value t32749 = get(L3_19218, NM(140), SITE(21121)); set(t32750, NM(140), t32749, SITE(21122)); t32749; }); });
(void)({ Value t32751 = get(L3_19218, NM(1344), SITE(21123)); f2019(t32751, get(get(q2_19227, NM(1177), SITE(21124)), NM(659), SITE(21125)), W9_19225, H6_19226); });
if (truthy(get(q2_19227, NM(344), SITE(21126)))) {
(void)({ const Value t32752 = ({ Value t32756 = get(q2_19227, NM(339), SITE(21131)); f1767(Value(W9_19225), Value(H6_19226), t32756, get(q2_19227, NM(251), SITE(21132))); }); const Value t32753 = t32752; needObject(t32753); ({ const Value t32754 = get(t32753, NM(705), SITE(21127)); set(q2_19227, NM(339), t32754, SITE(21128)); t32754; }); ({ const Value t32755 = get(t32753, NM(251), SITE(21129)); set(q2_19227, NM(251), t32755, SITE(21130)); t32755; }); t32752; });
}
(void)({ const bool t32757 = true; set(q2_19227, NM(344), Value(t32757), SITE(21133)); t32757; });
(void)({ const Value t32758 = get(q2_19227, NM(251), SITE(21134)); ({ const Value t32759[] = {get(q2_19227, NM(1177), SITE(21135)), Value(0.0), Value(0.0)}; invoke(t32758, NM(660), SITE(21136), t32759, uint32_t(3)); }); });
}
}
(void)({ const bool t32760 = true; set(c2_19217, NM(1183), Value(t32760), SITE(21137)); t32760; });
if (truthy(fine_19223)) {
{
(void)({ const Value t32761 = c2_19217; ({ const Value t32762[] = {get(q2_19227, NM(339), SITE(21138)), x_19219, y_19220, w_19221, Value(h4_19222)}; invoke(t32761, NM(46), SITE(21139), t32762, uint32_t(5)); }); });
return undefined;
}
}
Value n3_19228 = ({ const bool t32764 = equal(get(c2_19217, NM(45), SITE(21140)), Value(1.0)); !t32764 ? Value(t32764) : ({ const Value t32763[] = {c2_19217}; call(G.speck_1862, undefined, t32763, uint32_t(1)); }); });
if (truthy(n3_19228)) {
{
Value m3_19231 = ({ Value t32766; t32766 = ({ const Value t32767 = c2_19217; const Value t32768 = get(t32767, NM(230), SITE(21141)); if (t32768.none()) goto L32765; call(t32768, t32767, nullptr, uint32_t(0)); }); L32765: t32766; });
if (truthy(({ const Value t32772 = ({ Value t32770; t32770 = ({ const Value t32771 = m3_19231; if (t32771.none()) goto L32769; get(t32771, NM(120), SITE(21142)); }); L32769: t32770; }); !truthy(t32772) ? t32772 : get(n3_19228, NM(1069), SITE(21143)); }))) {
(void)({ const Value t32773 = n3_19228; ({ const Value t32774[] = {made(SHAPE(369), {Value((1.0 / num(get(m3_19231, NM(120), SITE(21144))))), Value(0.0), Value(0.0), Value((1.0 / num(get(m3_19231, NM(232), SITE(21145))))), Value(0.0), Value(0.0)})}; invoke(t32773, NM(1069), SITE(21146), t32774, uint32_t(1)); }); });
}
(void)({ const Value t32775 = n3_19228; set(c2_19217, NM(25), t32775, SITE(21147)); t32775; });
(void)({ const Value t32776 = c2_19217; ({ const Value t32777[] = {x_19219, y_19220, w_19221, Value(h4_19222)}; invoke(t32776, NM(44), SITE(21148), t32777, uint32_t(4)); }); });
(void)({ const double t32778 = (254.0 / 255.0); set(c2_19217, NM(45), Value(t32778), SITE(21149)); t32778; });
}
}
(void)({ const Value t32779 = c2_19217; ({ const Value t32780[] = {get(q2_19227, NM(339), SITE(21150)), Value(0.5), Value(0.5), Value((W9_19225 - 1.0)), Value((H6_19226 - 1.0)), x_19219, y_19220, w_19221, Value(h4_19222)}; invoke(t32779, NM(46), SITE(21151), t32780, uint32_t(9)); }); });
if (truthy(n3_19228)) {
(void)({ const double t32781 = 1.0; set(c2_19217, NM(45), Value(t32781), SITE(21152)); t32781; });
}
return undefined;
}
// parcels 58419
Value f2092(double n3_20142, Value z_20143, double i0_20144, double N8_20145, Value x02_20146, double dx_20147, Box* FARS2_19542, Value world_19414, Box* f3_19433, Box* Y_19572, Box* land2_19430, Box* RG_19426, Box* PX_19448, Value box10_19413, Box* right_19447, Box* seaNow_19537, Value rill_19493, Box* PY_19449, Box* c2_19412, Box* frost_19502, Box* L3_19469, Box* dry6_19503, Box* now4_19494, Box* doy_19458, Box* across3_19588, Box* tone3_19512, Box* carX_19443, Box* s2_19435, Box* dz_19425, Box* yh_19445, Box* H0_19442, Box* bare6_19460, Box* here3_19440, Box* snowy7_19501, Box* white2_19463, Box* ground5_19505, Box* w_19417, Box* sunX_19454, Box* airy2_19510, Value st4_19415) { Globals& G = *now_; 
Value z2_20148 = element(G.Z3_1884, (n3_20142 + 1.0));
if ((!truthy(z2_20148) || less(z2_20148, FARS2_19542->v, 0))) {
return undefined;
}
double W9_20149 = ((num(z_20143) * 0.42) + 26.0); double off4_20150 = (W9_20149 * num(({ const Value t35345[] = {get(world_19414, NM(131), SITE(22859)), Value(949.0), Value(n3_20142)}; call(G.hash_228, undefined, t35345, uint32_t(3)); }))); double a2_20151 = (std::floor((((i0_20144 * dx_20147) - off4_20150) / W9_20149)) - 1.0); double b_20152 = (std::ceil(((((i0_20144 + N8_20145) * dx_20147) - off4_20150) / W9_20149)) + 1.0); double dx2_20153 = ((G.STEP7_1885 * num(z2_20148)) / num(f3_19433->v));
{ double i_20159 = a2_20151;
for (; (i_20159 <= b_20152); (i_20159 = (i_20159 + 1.0))) {
{
double X_20160 = ((i_20159 * W9_20149) + off4_20150); const Value t35349 = listOf(({ const Value t35347 = world_19414; ({ const Value t35348[] = {Value(X_20160)}; invoke(t35347, NM(416), SITE(22860), t35348, uint32_t(1)); }); })); Value ka_20161 = element(t35349, 0.0); Value kb_20162 = element(t35349, 1.0); Value t_20163 = element(t35349, 2.0); Value R4_20164 = (less(({ const Value t35350[] = {get(world_19414, NM(131), SITE(22861)), Value(951.0), Value(i_20159), Value(n3_20142)}; call(G.hash_228, undefined, t35350, uint32_t(4)); }), t_20163, 0) ? kb_20162 : ka_20161); Value l_20165 = get(element(RG_19426->v, R4_20164), NM(876), SITE(22862));
if ((!truthy(lengthOf(l_20165, SITE(22863))) || ({ Value t35352 = ({ const Value t35351[] = {get(world_19414, NM(131), SITE(22864)), Value((950.0 + n3_20142)), Value(i_20159)}; call(G.hash_228, undefined, t35351, uint32_t(3)); }); less(t35352, get(element(RG_19426->v, R4_20164), NM(1436), SITE(22865)), 1); }))) {
continue;
}
double xb_20166 = (X_20160 + (W9_20149 * (less(({ const Value t35353[] = {get(world_19414, NM(131), SITE(22866)), Value(955.0), Value(i_20159), Value(n3_20142)}; call(G.hash_228, undefined, t35353, uint32_t(4)); }), Value(0.75), 0) ? 1.0 : 0.55))); Value p_20167 = listed({f2318(Value(X_20160), z_20143, carX_19443, s2_19435, f3_19433, dz_19425), f2318(Value(xb_20166), z_20143, carX_19443, s2_19435, f3_19433, dz_19425), f2318(Value(xb_20166), z2_20148, carX_19443, s2_19435, f3_19433, dz_19425), f2318(Value(X_20160), z2_20148, carX_19443, s2_19435, f3_19433, dz_19425)});
if ((({ double t35355 = ({ Value t35354 = element(p_20167, 1.0); Jmax(num(t35354), num(element(p_20167, 2.0))); }); less(Value(t35355), get(box10_19413, NM(7), SITE(22867)), 0); }) || less(Value(({ Value t35356 = element(p_20167, 0.0); Jmin(num(t35356), num(element(p_20167, 3.0))); })), right_19447->v, 1))) {
continue;
}
if (truthy(({ const Value t35361 = ({ const Value t35357 = seaNow_19537->v; !truthy(t35357) ? t35357 : Value((less(f2094(X_20160, land2_19430, n3_20142, f3_19433, dx2_20153), Value(2.0), 0) || less(f2094(xb_20166, land2_19430, n3_20142, f3_19433, dx2_20153), Value(2.0), 0))); }); truthy(t35361) ? t35361 : ({ const Value t35360 = rill_19493; !truthy(t35360) ? t35360 : Value(((less(f2094(X_20160, land2_19430, n3_20142, f3_19433, dx2_20153), rill_19493, 0) || less(f2094(xb_20166, land2_19430, n3_20142, f3_19433, dx2_20153), rill_19493, 0)) || less(({ const Value t35358 = land2_19430->v; ({ const Value t35359[] = {Value(X_20160), z_20143}; invoke(t35358, NM(53), SITE(22868), t35359, uint32_t(2)); }); }), rill_19493, 0))); }); }))) {
continue;
}
if (truthy(({ const Value t35373 = ({ Value t35363; t35363 = ({ const Value t35364 = get(land2_19430->v, NM(1405), SITE(22869)); if (t35364.none()) goto L35362; lengthOf(t35364, SITE(22870)); }); L35362: t35363; }); !truthy(t35373) ? t35373 : Value((((less(({ const Value t35365 = land2_19430->v; ({ const Value t35366[] = {Value(X_20160), z_20143}; invoke(t35365, NM(321), SITE(22871), t35366, uint32_t(2)); }); }), Value(1.5), 1) || less(({ const Value t35367 = land2_19430->v; ({ const Value t35368[] = {Value(xb_20166), z_20143}; invoke(t35367, NM(321), SITE(22872), t35368, uint32_t(2)); }); }), Value(1.5), 1)) || less(({ const Value t35369 = land2_19430->v; ({ const Value t35370[] = {Value(((X_20160 + xb_20166) / 2.0)), z_20143}; invoke(t35369, NM(321), SITE(22873), t35370, uint32_t(2)); }); }), Value(1.5), 1)) || less(({ const Value t35371 = land2_19430->v; ({ const Value t35372[] = {Value(((X_20160 + xb_20166) / 2.0)), z2_20148}; invoke(t35371, NM(321), SITE(22874), t35372, uint32_t(2)); }); }), Value(1.5), 1))); }))) {
continue;
}
Value y_20168 = listed({f2093(Value(X_20160), dx_20147, i0_20144, N8_20145, Y_19572), f2093(Value(xb_20166), dx_20147, i0_20144, N8_20145, Y_19572), Value(f2319(f2094(xb_20166, land2_19430, n3_20142, f3_19433, dx2_20153), z2_20148, yh_19445, H0_19442, f3_19433, dz_19425)), Value(f2319(f2094(X_20160, land2_19430, n3_20142, f3_19433, dx2_20153), z2_20148, yh_19445, H0_19442, f3_19433, dz_19425))});
double open11_20169 = (({ double t35376 = ({ Value t35374 = element(y_20168, 2.0); (num(t35374) - num(element(y_20168, 1.0))); }); Jmax(t35376, ({ Value t35375 = element(y_20168, 3.0); (num(t35375) - num(element(y_20168, 0.0))); })); }) - 1.5);
if ((open11_20169 <= 0.0)) {
continue;
}
Value was_20170 = get(c2_19412->v, NM(45), SITE(22875));
(void)({ Value t35378 = c2_19412->v; ({ const double t35377 = (num(was_20170) * Jmin(1.0, (open11_20169 / 1.5))); set(t35378, NM(45), Value(t35377), SITE(22876)); t35377; }); });
Value q2_20171 = f2335(f2330(({ const Value t35379 = L3_19469->v; ({ const Value t35380[] = {({ const Value t35381[] = {get(get(world_19414, NM(78), SITE(22877)), NM(49), SITE(22878)), f2336(f2331(element(l_20165, double(i32(({ Value t35383 = ({ const Value t35382[] = {get(world_19414, NM(131), SITE(22879)), Value(952.0), Value(i_20159), Value(n3_20142)}; call(G.hash_228, undefined, t35382, uint32_t(4)); }); (num(t35383) * num(lengthOf(l_20165, SITE(22880)))); })) | i32(0.0))), doy_19458), world_19414, bare6_19460, doy_19458, here3_19440), doy_19458->v, ({ const Value t35384[] = {get(world_19414, NM(131), SITE(22881)), Value(956.0), Value(i_20159), Value(n3_20142)}; call(G.hash_228, undefined, t35384, uint32_t(4)); }), ({ const Value t35385[] = {get(world_19414, NM(131), SITE(22882)), Value(957.0), Value(i_20159), Value(n3_20142)}; call(G.hash_228, undefined, t35385, uint32_t(4)); })}; call(G.mown_797, undefined, t35381, uint32_t(5)); })}; invoke(t35379, NM(282), SITE(22883), t35380, uint32_t(1)); }); }), L3_19469), undefined, snowy7_19501, white2_19463);
if (less(get(L3_19469->v, NM(649), SITE(22884)), Value(0.002), 1)) {
(void)({ Value t35387 = c2_19412->v; ({ const Value t35386 = f2083(z_20143, q2_20171, Value(less(z_20143, Value(400.0), 2)), Value(0.85), ground5_19505, c2_19412, box10_19413, right_19447, L3_19469, w_19417, sunX_19454, airy2_19510, st4_19415, here3_19440); set(t35387, NM(25), t35386, SITE(22885)); t35386; }); });
} else {
(void)({ Value t35390 = c2_19412->v; ({ const Value t35389 = ({ const Value t35388[] = {f2339(z_20143, q2_20171, ground5_19505, L3_19469, airy2_19510, st4_19415, here3_19440), Value(0.85)}; call(G.css2_1815, undefined, t35388, uint32_t(2)); }); set(t35390, NM(25), t35389, SITE(22886)); t35389; }); });
}
(void)({ const Value t35391 = c2_19412->v; invoke(t35391, NM(174), SITE(22887), nullptr, uint32_t(0)); });
(void)({ const Value t35392 = c2_19412->v; ({ const Value t35393[] = {element(p_20167, 0.0), add(element(y_20168, 0.0), Value(0.5))}; invoke(t35392, NM(181), SITE(22888), t35393, uint32_t(2)); }); });
(void)({ const Value t35394 = c2_19412->v; ({ const Value t35395[] = {Value((num(({ Value t35396 = element(p_20167, 0.0); add(t35396, element(p_20167, 1.0)); })) / 2.0)), add(f2093(Value(((X_20160 + xb_20166) / 2.0)), dx_20147, i0_20144, N8_20145, Y_19572), Value(0.5))}; invoke(t35394, NM(180), SITE(22889), t35395, uint32_t(2)); }); });
(void)({ const Value t35397 = c2_19412->v; ({ const Value t35398[] = {element(p_20167, 1.0), add(element(y_20168, 1.0), Value(0.5))}; invoke(t35397, NM(180), SITE(22890), t35398, uint32_t(2)); }); });
(void)({ const Value t35399 = c2_19412->v; ({ const Value t35400[] = {element(p_20167, 2.0), Value(({ Value t35401 = element(y_20168, 1.0); Jmax(num(t35401), num(element(y_20168, 2.0))); }))}; invoke(t35399, NM(180), SITE(22891), t35400, uint32_t(2)); }); });
(void)({ const Value t35402 = c2_19412->v; ({ const Value t35403[] = {element(p_20167, 3.0), Value(({ Value t35404 = element(y_20168, 0.0); Jmax(num(t35404), num(element(y_20168, 3.0))); }))}; invoke(t35402, NM(180), SITE(22892), t35403, uint32_t(2)); }); });
(void)({ const Value t35405[] = {Value(function(w2095, "", 0, {Value(reinterpret_cast<uint64_t>(c2_19412), 0)}, 2))}; call(G.plain_468, undefined, t35405, uint32_t(1)); });
if (((less(z_20143, Value(500.0), 0) && !truthy(get(element(RG_19426->v, R4_20164), NM(1434), SITE(22893)))) && less(({ const Value t35406[] = {get(world_19414, NM(131), SITE(22894)), Value(953.0), Value(i_20159), Value(n3_20142)}; call(G.hash_228, undefined, t35406, uint32_t(4)); }), Value(0.55), 0))) {
{
(void)({ const Value t35407 = c2_19412->v; invoke(t35407, NM(174), SITE(22895), nullptr, uint32_t(0)); });
{ double e_20172 = 1.0;
for (; (e_20172 < 7.0); (e_20172 = (e_20172 + 1.0))) {
{
double u_20173 = (e_20172 / 7.0);
(void)({ const Value t35409 = c2_19412->v; ({ const Value t35410[] = {({ const Value t35411[] = {element(p_20167, 0.0), element(p_20167, 1.0), Value(u_20173)}; call(G.mix3_225, undefined, t35411, uint32_t(3)); }), add(f2093(({ const Value t35412[] = {Value(X_20160), Value(xb_20166), Value(u_20173)}; call(G.mix3_225, undefined, t35412, uint32_t(3)); }), dx_20147, i0_20144, N8_20145, Y_19572), Value(1.0))}; invoke(t35409, NM(181), SITE(22896), t35410, uint32_t(2)); }); });
(void)({ const Value t35413 = c2_19412->v; ({ const Value t35414[] = {({ const Value t35415[] = {element(p_20167, 3.0), element(p_20167, 2.0), Value(u_20173)}; call(G.mix3_225, undefined, t35415, uint32_t(3)); }), Value(({ Value t35417 = element(y_20168, 0.0); Jmax(num(t35417), num(({ const Value t35416[] = {element(y_20168, 3.0), element(y_20168, 2.0), Value(u_20173)}; call(G.mix3_225, undefined, t35416, uint32_t(3)); }))); }))}; invoke(t35413, NM(180), SITE(22897), t35414, uint32_t(2)); }); });
}
} }
(void)({ Value t35421 = c2_19412->v; ({ const Value t35420 = ({ const Value t35418[] = {({ const Value t35419[] = {q2_20171, get(L3_19469->v, NM(78), SITE(22898)), Value(0.6)}; call(G.mixc2_1816, undefined, t35419, uint32_t(3)); }), Value(0.5)}; call(G.css2_1815, undefined, t35418, uint32_t(2)); }); set(t35421, NM(173), t35420, SITE(22899)); t35420; }); });
(void)({ const double t35422 = 0.7; set(c2_19412->v, NM(177), Value(t35422), SITE(22900)); t35422; });
(void)({ const Value t35423 = c2_19412->v; invoke(t35423, NM(178), SITE(22901), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t35424 = was_20170; set(c2_19412->v, NM(45), t35424, SITE(22902)); t35424; });
}
} }
return undefined;
}
// veh_ 61008
Value f2282(Value o_21537, Value z_21538, Value H6_21539, Value beam2_21540, Box* f3_19433, Box* dz_19425, Value world_19414, Box* tone3_19512, Box* L3_19469, Box* airy2_19510, Box* pale2_19507, Box* time_19427, Box* c2_19412, Box* PX_19448, Box* PY_19449, Box* mo_19419, Box* need3_19477, Box* carX_19443, Box* s2_19435, Box* yh_19445, Box* H0_19442, Box* facing_19456, Box* sunX_19454, Box* w_19417, Box* near13_19556, Value st4_19415, Box* keep4_19523, Box* big3_19516, Box* turn5_19429, Box* view10_19450, Box* along3_19630, Box* inTunnel_19529, Value box10_19413, Box* right_19447, Box* land2_19430, Box* v_19422, Box* vel_19421, Box* k_19432, Box* bot_19446, Box* X02_19547, Box* X12_19548, Box* line8_19508, Box* white2_19463, Box* here3_19440, Box* here__19467, Box* sky2_19451, Box* lamps3_19482, Box* lampK_19479, Box* glare_19486, Box* thick_19488, Box* win3_19491, Box* hour_19487, Box* dew_19515, Box* doy_19458, Box* sunEl_19452, Box* bare6_19460, Box* autumn2_19459, Box* snow2_19461, Box* ra_19464, Box* rb_19465, Box* rt_19466, Box* RG_19426, Box* now4_19494, Box* own9_19420, Box* len2_19431, Box* water5_19528, Box* seaNow_19537, Box* FARS2_19542, Box* motor_19543, Box* across3_19588, Box* frost_19502, Box* dry6_19503, Box* ground5_19505, Box* rock3_19506, Box* smear_19513, Box* ride6_19667, Box* veh_19669, Box* folk3_19623, Box* lives_19619, Box* herd_19627, Box* animal_19625, Box* stroll2_19624, Box* looks_19622, Box* dust2_19628, Box* blinkOn_19629, Box* headlamp_19671, Box* clearOf_19563, Box* kit__19519) { Globals& G = *now_; if (missing(beam2_21540)) beam2_21540 = Value(less(f2329(o_21537, L3_19469, world_19414, need3_19477), Value(0.5), 1)); 
double m3_21541 = (num(f3_19433->v) / num(add(z_21538, dz_19425->v))); double kin4_21542 = (less(z_21538, Value(52.0), 1) ? 0.0 : f25(world_19414, get(o_21537, NM(77), SITE(25091)))); Value own__21544 = f2283(get(o_21537, NM(282), SITE(25092)), kin4_21542, tone3_19512, z_21538, L3_19469, o_21537, ground5_19505, airy2_19510, st4_19415, here3_19440); Value ink_21546 = ({ const Value t39203[] = {f2284(({ const Value t39204[] = {own__21544, f2283(TX(1618), kin4_21542, tone3_19512, z_21538, L3_19469, o_21537, ground5_19505, airy2_19510, st4_19415, here3_19440)}; call(G.edgeOf_1942, undefined, t39204, uint32_t(2)); }), L3_19469, z_21538, airy2_19510, st4_19415, here3_19440), Value(0.95)}; call(G.css2_1815, undefined, t39203, uint32_t(2)); }); Value metal_21547 = ({ const Value t39205[] = {f2284(({ const Value t39206[] = {f2283(TX(1612), kin4_21542, tone3_19512, z_21538, L3_19469, o_21537, ground5_19505, airy2_19510, st4_19415, here3_19440), G.WHITE9_1891, Value((0.22 * num(get(L3_19469->v, NM(278), SITE(25093)))))}; call(G.mixc2_1816, undefined, t39206, uint32_t(3)); }), L3_19469, z_21538, airy2_19510, st4_19415, here3_19440), Value(0.9)}; call(G.css2_1815, undefined, t39205, uint32_t(2)); }); Value foot8_21548 = ({ const Value t39207[] = {f2284(({ const Value t39208[] = {own__21544, G.BLACK7_1894, Value(0.72)}; call(G.mixc2_1816, undefined, t39208, uint32_t(3)); }), L3_19469, z_21538, airy2_19510, st4_19415, here3_19440), Value(0.95)}; call(G.css2_1815, undefined, t39207, uint32_t(2)); }); Value pen7_21549 = ({ const Value t39209[] = {f2284(({ const Value t39210[] = {({ const Value t39211[] = {pale2_19507->v, G.WHITE9_1891, Value(0.3)}; call(G.mixc2_1816, undefined, t39211, uint32_t(3)); }), get(L3_19469->v, NM(78), SITE(25094)), Value((0.5 * num(get(L3_19469->v, NM(218), SITE(25095)))))}; call(G.mixc2_1816, undefined, t39210, uint32_t(3)); }), L3_19469, z_21538, airy2_19510, st4_19415, here3_19440), Value(0.95)}; call(G.css2_1815, undefined, t39209, uint32_t(2)); }); Value body3_21550 = ({ const Value t39212[] = {own__21544}; call(G.css2_1815, undefined, t39212, uint32_t(1)); }); bool on13_21551 = less(get(o_21537, NM(564), SITE(25096)), Value(0.3), 1); Value wink_21552 = ({ const Value t39215 = get(o_21537, NM(599), SITE(25097)); truthy(t39215) ? t39215 : ({ const Value t39214 = get(o_21537, NM(396), SITE(25098)); !truthy(t39214) ? t39214 : Value((Jmod(num(add(time_19427->v, Value((num(({ const Value t39213 = get(o_21537, NM(49), SITE(25099)); truthy(t39213) ? t39213 : Value(0.0); })) * 0.29)))), 0.76) < 0.4)); }); }); Value flash4_21553 = ({ const Value t39216 = get(o_21537, NM(601), SITE(25100)); !truthy(t39216) ? t39216 : Value((Jmod((num(time_19427->v) * 5.0), 1.0) < 0.5)); });
if (truthy(get(o_21537, NM(1419), SITE(25101)))) {
{
Value q2_21562 = ({ Value t39217 = G.ART_1499; element(t39217, get(o_21537, NM(158), SITE(25102))); }); Value x_21563 = f2318(get(o_21537, NM(77), SITE(25103)), z_21538, carX_19443, s2_19435, f3_19433, dz_19425); double y_21564 = f2319(({ const Value t39218[] = {get(o_21537, NM(77), SITE(25104))}; call(H6_21539, undefined, t39218, uint32_t(1)); }), z_21538, yh_19445, H0_19442, f3_19433, dz_19425); double g_21565 = (({ Value t39221 = ({ const Value t39219[] = {add(get(o_21537, NM(77), SITE(25105)), Value(1.0))}; call(H6_21539, undefined, t39219, uint32_t(1)); }); (num(t39221) - num(({ const Value t39220[] = {Value((num(get(o_21537, NM(77), SITE(25106))) - 1.0))}; call(H6_21539, undefined, t39220, uint32_t(1)); }))); }) / 2.0);
(void)({ const Value t39222 = c2_19412->v; invoke(t39222, NM(31), SITE(25107), nullptr, uint32_t(0)); });
(void)({ const Value t39223 = c2_19412->v; ({ const Value t39224[] = {x_21563, Value(y_21564)}; invoke(t39223, NM(195), SITE(25108), t39224, uint32_t(2)); }); });
(void)({ const Value t39225 = c2_19412->v; ({ const Value t39226[] = {Value((-std::atan(g_21565)))}; invoke(t39225, NM(583), SITE(25109), t39226, uint32_t(1)); }); });
double sh3_21566 = ((({ double t39228 = (-num(get(o_21537, NM(139), SITE(25110)))); (t39228 * num(({ Value t39227 = get(q2_21562, NM(561), SITE(25111)); add(t39227, get(q2_21562, NM(563), SITE(25112))); }))); }) / 2.0) * m3_21541);
(void)({ Value t39232 = c2_19412->v; Value t39233 = get(o_21537, NM(158), SITE(25113)); f1840(t39232, t39233, Value(sh3_21566), Value(0.0), Value(m3_21541), made(SHAPE(428), {get(o_21537, NM(139), SITE(25114)), ({ Value t39230; t39230 = ({ const Value t39231 = get(o_21537, NM(1049), SITE(25115)); if (t39231.none()) goto L39229; get(t39231, NM(154), SITE(25116)); }); L39229: t39230; })})); });
(void)({ Value t39243 = c2_19412->v; Value t39244 = get(o_21537, NM(158), SITE(25117)); f1685(t39243, t39244, Value(sh3_21566), Value(0.0), Value(m3_21541), made(SHAPE(429), {get(o_21537, NM(139), SITE(25118)), f2279(get(o_21537, NM(77), SITE(25119)), x_21563, undefined, world_19414, L3_19469, facing_19456, sunX_19454, w_19417, near13_19556), pen7_21549, ({ const Value t39235 = o_21537; Value t39234 = get(t39235, NM(1049), SITE(25120)); if (!truthy(t39234)) { t39234 = ({ const Value t39236[] = {get(o_21537, NM(158), SITE(25122)), ({ const Value t39237 = get(o_21537, NM(49), SITE(25123)); truthy(t39237) ? t39237 : Value(0.0); })}; call(G.other_1456, undefined, t39236, uint32_t(2)); }); set(t39235, NM(1049), t39234, SITE(25121)); } t39234; }), Value(function(w2287, "tone", 1, {Value(kin4_21542), Value(reinterpret_cast<uint64_t>(tone3_19512), 0), z_21538, Value(reinterpret_cast<uint64_t>(L3_19469), 0), o_21537, Value(reinterpret_cast<uint64_t>(ground5_19505), 0), Value(reinterpret_cast<uint64_t>(airy2_19510), 0), st4_19415, Value(reinterpret_cast<uint64_t>(here3_19440), 0)}, 2)), Value(({ Value t39239 = get(o_21537, NM(553), SITE(25124)); (num(t39239) / num(({ const Value t39238 = get(element(get(q2_21562, NM(610), SITE(25125)), 0.0), NM(152), SITE(25126)); truthy(t39238) ? t39238 : Value(0.33); }))); })), (truthy(mo_19419->v) ? ({ const Value t39240 = mo_19419->v; ({ const Value t39241[] = {get(o_21537, NM(182), SITE(25127)), get(element(get(q2_21562, NM(610), SITE(25128)), 0.0), NM(152), SITE(25129))}; invoke(t39240, NM(1485), SITE(25130), t39241, uint32_t(2)); }); }) : Value(0.0)), ({ const Value t39242 = beam2_21540; truthy(t39242) ? t39242 : flash4_21553; }), Value(on13_21551), Value(!truthy(get(o_21537, NM(569), SITE(25131)))), Value(1.0)})); });
if (truthy(wink_21552)) {
for (Walk t39245(listed({get(q2_21562, NM(561), SITE(25132)), get(q2_21562, NM(563), SITE(25133))})); t39245.next();) { Value e_21568 = t39245.now();
{
double X_21569 = ({ double t39246 = (sh3_21566 + ((num(get(o_21537, NM(139), SITE(25134))) * num(e_21568)) * m3_21541)); (t39246 - (num((less(e_21568, Value(0.0), 1) ? get(o_21537, NM(139), SITE(25135)) : Value((-num(get(o_21537, NM(139), SITE(25136))))))) * 2.0)); });
(void)f496(c2_19412->v, Value(X_21569), Value(((-0.68) * m3_21541)), Jmax((0.22 * m3_21541), 6.0), TX(285));
(void)({ const Value t39247 = TX(286); set(c2_19412->v, NM(25), t39247, SITE(25137)); t39247; });
(void)({ const Value t39248 = c2_19412->v; ({ const Value t39249[] = {Value((X_21569 - 1.5)), Value((((-0.68) * m3_21541) - 1.4)), Value(3.0), Value(2.8)}; invoke(t39248, NM(44), SITE(25138), t39249, uint32_t(4)); }); });
}
}
}
if (truthy(flash4_21553)) {
{
(void)({ Value t39252 = c2_19412->v; f496(t39252, Value(({ double t39251 = (sh3_21566 + (({ Value t39250 = get(o_21537, NM(139), SITE(25139)); (num(t39250) * num(get(q2_21562, NM(561), SITE(25140)))); }) * m3_21541)); (t39251 - num(get(o_21537, NM(139), SITE(25141)))); })), Value(((-0.7) * m3_21541)), Jmax((0.55 * m3_21541), 13.0), TX(287)); });
(void)({ const Value t39253 = TX(288); set(c2_19412->v, NM(25), t39253, SITE(25142)); t39253; });
(void)({ const Value t39254 = c2_19412->v; ({ const Value t39255[] = {Value(({ double t39257 = ((sh3_21566 + (({ Value t39256 = get(o_21537, NM(139), SITE(25143)); (num(t39256) * num(get(q2_21562, NM(561), SITE(25144)))); }) * m3_21541)) - 2.0); (t39257 - num(get(o_21537, NM(139), SITE(25145)))); })), Value(((-0.72) * m3_21541)), Value(4.0), Value(4.0)}; invoke(t39254, NM(44), SITE(25146), t39255, uint32_t(4)); }); });
}
}
(void)({ const Value t39258 = c2_19412->v; invoke(t39258, NM(38), SITE(25147), nullptr, uint32_t(0)); });
(void)f2285(q2_21562, c2_19412, o_21537, PX_19448, z_21538, PY_19449, H6_21539, m3_21541, L3_19469, time_19427, ink_21546, carX_19443, s2_19435, f3_19433, dz_19425, yh_19445, H0_19442, kin4_21542, tone3_19512, ground5_19505, airy2_19510, st4_19415, here3_19440);
return undefined;
}
}
Value T_2_21555 = (less(z_21538, Value(52.0), 1) ? null : ({ Value t39259 = get(o_21537, NM(77), SITE(25148)); f2279(t39259, f2318(get(o_21537, NM(77), SITE(25149)), z_21538, carX_19443, s2_19435, f3_19433, dz_19425), undefined, world_19414, L3_19469, facing_19456, sunX_19454, w_19417, near13_19556); }));
(void)({ Value t39275 = c2_19412->v; Value t39276 = ({ Obj* t39260 = object(20); copyInto(t39260, o_21537); t39260->put(NM(336), ({ const Value t39263 = ({ const Value t39261 = f2284(f2283(TX(1900), kin4_21542, tone3_19512, z_21538, L3_19469, o_21537, ground5_19505, airy2_19510, st4_19415, here3_19440), L3_19469, z_21538, airy2_19510, st4_19415, here3_19440); ({ const Value t39262[] = {Value(function(w2289, "", 1, {}, 2))}; invoke(t39261, NM(16), SITE(25150), t39262, uint32_t(1)); }); }); ({ const Value t39264[] = {TX(1)}; invoke(t39263, NM(17), SITE(25151), t39264, uint32_t(1)); }); })); t39260->put(NM(589), f2288(own__21544, T_2_21555, L3_19469, z_21538, airy2_19510, st4_19415, here3_19440, kin4_21542, tone3_19512, o_21537, ground5_19505)); t39260->put(NM(590), (truthy(get(o_21537, NM(961), SITE(25153))) ? f2288(f2283(get(o_21537, NM(961), SITE(25152)), kin4_21542, tone3_19512, z_21538, L3_19469, o_21537, ground5_19505, airy2_19510, st4_19415, here3_19440), T_2_21555, L3_19469, z_21538, airy2_19510, st4_19415, here3_19440, kin4_21542, tone3_19512, o_21537, ground5_19505) : null)); t39260->put(NM(341), get(L3_19469->v, NM(218), SITE(25154))); t39260->put(NM(299), Value(function(w2290, "tone", 1, {Value(kin4_21542), Value(reinterpret_cast<uint64_t>(tone3_19512), 0), z_21538, Value(reinterpret_cast<uint64_t>(L3_19469), 0), o_21537, Value(reinterpret_cast<uint64_t>(ground5_19505), 0), Value(reinterpret_cast<uint64_t>(airy2_19510), 0), st4_19415, Value(reinterpret_cast<uint64_t>(here3_19440), 0)}, 2))); t39260->put(NM(48), ink_21546); t39260->put(NM(585), metal_21547); t39260->put(NM(203), foot8_21548); t39260->put(NM(176), body3_21550); t39260->put(NM(588), ({ const Value t39265[] = {f2283(({ const Value t39266 = get(o_21537, NM(961), SITE(25155)); truthy(t39266) ? t39266 : get(o_21537, NM(282), SITE(25156)); }), kin4_21542, tone3_19512, z_21538, L3_19469, o_21537, ground5_19505, airy2_19510, st4_19415, here3_19440)}; call(G.css2_1815, undefined, t39265, uint32_t(1)); })); t39260->put(NM(218), ({ const Value t39267[] = {({ const Value t39268[] = {({ const Value t39269 = L3_19469->v; ({ const Value t39270[] = {listed({Value(44.0), Value(50.0), Value(56.0)})}; invoke(t39269, NM(282), SITE(25157), t39270, uint32_t(1)); }); }), G.BLACK7_1894, Value(0.3)}; call(G.mixc2_1816, undefined, t39268, uint32_t(3)); })}; call(G.css2_1815, undefined, t39267, uint32_t(1)); })); t39260->put(NM(281), ({ const Value t39271[] = {({ const Value t39272[] = {G.BLACK7_1894, get(L3_19469->v, NM(289), SITE(25158)), Value(({ double t39274 = (0.12 + (0.1 * num(get(L3_19469->v, NM(278), SITE(25159))))); (t39274 + (truthy(({ const Value t39273 = beam2_21540; !truthy(t39273) ? t39273 : Value(equal(get(o_21537, NM(158), SITE(25160)), TX(1901))); })) ? 0.3 : 0.0)); }))}; call(G.mixc2_1816, undefined, t39272, uint32_t(3)); })}; call(G.css2_1815, undefined, t39271, uint32_t(1)); })); t39260->put(NM(4), Value((less(z_21538, Value(52.0), 1) ? 0.8 : 1.1))); t39260->put(NM(262), beam2_21540); t39260->put(NM(564), Value(on13_21551)); t39260->put(NM(601), flash4_21553); t39260->put(NM(599), wink_21552); t39260->put(NM(559), Value((std::fabs(num(get(o_21537, NM(182), SITE(25161)))) * 0.03))); t39260->put(NM(148), time_19427->v); Value{t39260}; }); Value t39277 = Value(function(w2291, "", 1, {Value(reinterpret_cast<uint64_t>(PX_19448), 0), z_21538, Value(reinterpret_cast<uint64_t>(carX_19443), 0), Value(reinterpret_cast<uint64_t>(s2_19435), 0), Value(reinterpret_cast<uint64_t>(f3_19433), 0), Value(reinterpret_cast<uint64_t>(dz_19425), 0)}, 2)); f497(t39275, t39276, t39277, Value(function(w2292, "", 1, {Value(reinterpret_cast<uint64_t>(PY_19449), 0), z_21538, Value(reinterpret_cast<uint64_t>(yh_19445), 0), Value(reinterpret_cast<uint64_t>(H0_19442), 0), Value(reinterpret_cast<uint64_t>(f3_19433), 0), Value(reinterpret_cast<uint64_t>(dz_19425), 0)}, 2)), m3_21541, H6_21539); });
(void)f2285(null, c2_19412, o_21537, PX_19448, z_21538, PY_19449, H6_21539, m3_21541, L3_19469, time_19427, ink_21546, carX_19443, s2_19435, f3_19433, dz_19425, yh_19445, H0_19442, kin4_21542, tone3_19512, ground5_19505, airy2_19510, st4_19415, here3_19440);
(void)({ Value t39279; t39279 = ({ const Value t39280 = get(world_19414, NM(78), SITE(25162)); const Value t39281 = get(t39280, NM(1469), SITE(25163)); if (t39281.none()) goto L39278; ({ const Value t39282[] = {f2341(st4_19415, keep4_19523, big3_19516, turn5_19429, sunX_19454, view10_19450, along3_19630, inTunnel_19529, c2_19412, box10_19413, right_19447, world_19414, land2_19430, s2_19435, v_19422, vel_19421, f3_19433, k_19432, dz_19425, PX_19448, PY_19449, H0_19442, yh_19445, bot_19446, X02_19547, X12_19548, L3_19469, line8_19508, pale2_19507, white2_19463, here3_19440, here__19467, time_19427, sky2_19451, lamps3_19482, lampK_19479, glare_19486, thick_19488, win3_19491, hour_19487, dew_19515, doy_19458, sunEl_19452, bare6_19460, autumn2_19459, snow2_19461, ra_19464, rb_19465, rt_19466, RG_19426, now4_19494, own9_19420, len2_19431, water5_19528, seaNow_19537, FARS2_19542, motor_19543, tone3_19512, across3_19588, airy2_19510, frost_19502, dry6_19503, ground5_19505, rock3_19506, smear_19513, ride6_19667, veh_19669, folk3_19623, lives_19619, herd_19627, animal_19625, stroll2_19624, looks_19622, dust2_19628, blinkOn_19629, headlamp_19671, near13_19556, clearOf_19563, kit__19519), o_21537, z_21538, H6_21539}; call(t39281, t39280, t39282, uint32_t(4)); }); }); L39278: t39279; });
return undefined;
}
// function 61229
Value w2306(const Call& c) { (void)c;     Value v2_21676 = c[0]; 
return Value((num(v2_21676) * 0.97));
}
// function 57768
Value w2375(const Call& c) { (void)c;   Box* RG_19426 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_22026 = c[0]; 
return ({ const Value t40218 = get(element(RG_19426->v, q2_22026), NM(477), SITE(25687)); !truthy(t40218) ? t40218 : get(element(RG_19426->v, q2_22026), NM(437), SITE(25688)); });
}
// function 63343
Value w2490(const Call& c) { Globals& G = *now_; (void)c;   const double X_22638 = num(c.fn->held_()[0]);  Value q2_22639 = c[0]; 
return ({ const Value t41205 = ({ const bool t41202 = equal(get(q2_22639, NM(56), SITE(26418)), TX(194)); !t41202 ? Value(t41202) : ({ Value t41201 = G.ROOM3_1984; element(t41201, get(q2_22639, NM(110), SITE(26419))); }); }); !truthy(t41205) ? t41205 : Value(({ double t41204 = std::fabs((X_22638 - num(get(q2_22639, NM(77), SITE(26420))))); less(Value(t41204), add(({ Value t41203 = G.ROOM3_1984; element(t41203, get(q2_22639, NM(110), SITE(26421))); }), Value(8.0)), 0); })); });
}
// X 66212
Value w2553(const Call& c) { (void)c;   const Value P15_23030 = c.fn->held_()[0];  Value q2_23068 = c[0]; 
return ({ const Value t42183 = P15_23030; ({ const Value t42184[] = {q2_23068}; invoke(t42183, NM(108), SITE(27006), t42184, uint32_t(1)); }); });
}
// function 66297
Value w2556(const Call& c) { (void)c;     Value e_23102 = c[0]; 
return listed({listed({Value(((-5.0) - (std::cos((num(e_23102) * 0.785)) * 0.7))), Value((0.7 - (std::sin((num(e_23102) * 0.785)) * 0.7)))}), listed({Value(((-5.0) + (std::cos((num(e_23102) * 0.785)) * 0.7))), Value((0.7 + (std::sin((num(e_23102) * 0.785)) * 0.7)))})});
}
// season 66516
Value f2557(Value l_23103, Value d_23104) { Globals& G = *now_; 
double k_23105 = Jround(num(d_23104));
if ((equal(get(G.season_6572, NM(158), SITE(27008)), Value(k_23105)) && equal(get(G.season_6572, NM(125), SITE(27009)), l_23103))) {
return get(G.season_6572, NM(198), SITE(27010));
}
double bare6_23106 = ({ Value t42191 = ({ const Value t42189[] = {d_23104, Value(296.0), Value(312.0)}; call(G.ease_227, undefined, t42189, uint32_t(3)); }); Jmax(num(t42191), (1.0 - num(({ const Value t42190[] = {d_23104, Value(120.0), Value(142.0)}; call(G.ease_227, undefined, t42190, uint32_t(3)); })))); });
(void)({ const double t42192 = k_23105; set(G.season_6572, NM(158), Value(t42192), SITE(27011)); t42192; });
(void)({ const Value t42193 = l_23103; set(G.season_6572, NM(125), t42193, SITE(27012)); t42193; });
return ({ const Value t42203 = ({ Obj* t42194 = object(5); copyInto(t42194, l_23103); t42194->put(NM(1545), ({ Value t42196 = ({ const Value t42195[] = {d_23104}; call(G.ASPEN_2160, undefined, t42195, uint32_t(1)); }); f2558(t42196, listed({Value(158.0), Value(146.0), Value(134.0)}), bare6_23106); })); t42194->put(NM(1546), ({ Value t42198 = ({ const Value t42197[] = {Value((less(add(d_23104, Value(14.0)), Value(365.0), 1) ? 1.0 : Jmax(1.0, (num(d_23104) - 14.0))))}; call(G.COTTON_2161, undefined, t42197, uint32_t(1)); }); f2558(t42198, listed({Value(132.0), Value(120.0), Value(104.0)}), bare6_23106); })); t42194->put(NM(1547), ({ Value t42200 = ({ const Value t42199[] = {Value(Jmax(1.0, (num(d_23104) - 10.0)))}; call(G.POPLAR_2162, undefined, t42199, uint32_t(1)); }); f2558(t42200, listed({Value(128.0), Value(116.0), Value(102.0)}), bare6_23106); })); t42194->put(NM(15), ({ Value t42202 = ({ const Value t42201[] = {Value(Jmax(1.0, (num(d_23104) - 14.0)))}; call(G.COTTON_2161, undefined, t42201, uint32_t(1)); }); f2558(t42202, listed({Value(132.0), Value(120.0), Value(104.0)}), bare6_23106); })); Value{t42194}; }); set(G.season_6572, NM(198), t42203, SITE(27013)); t42203; });
}
Value w2557(const Call& c) { (void)c;  return Value(f2557(c[0], c[1])); }
// whitering 66565
Value f2563(Value K_23144) { Globals& G = *now_; 
const Value t42255 = K_23144; needObject(t42255); Value c2_23145 = get(t42255, NM(154), SITE(27048)); Value css12_23146 = get(t42255, NM(248), SITE(27049)); Value PX_23147 = get(t42255, NM(311), SITE(27050)); Value PY_23148 = get(t42255, NM(312), SITE(27051)); Value W9_23149 = get(K_23144, NM(144), SITE(27052)); Value top3_23150 = get(G.LEVEL5_2136, NM(1548), SITE(27053)); double st4_23151 = 6.0; Value up6_23152 = Value(array()); Value low9_23153 = Value(array()); Value mid5_23154 = Value(array());

{ Box* x_23164 = box(Value((num(get(get(K_23144, NM(107), SITE(27054)), NM(7), SITE(27055))) - 20.0)));
for (bool t42256 = false;; t42256 = true) { if (t42256) { x_23164 = box(x_23164->v); (void)(x_23164->v = add(x_23164->v, Value(st4_23151)));
 } if (!({ Value t42257 = x_23164->v; less(t42257, add(get(K_23144, NM(315), SITE(27056)), Value(20.0)), 2); })) break;
{
Value z_23165 = Value(300.0);

{ double e_23171 = 0.0;
for (; (e_23171 < 3.0); (e_23171 = (e_23171 + 1.0))) {
(void)(z_23165 = ({ const Value t42259[] = {W9_23149, f2567(z_23165, K_23144, x_23164, PX_23147)}; call(G.far2_505, undefined, t42259, uint32_t(2)); }));
} }
Value X_23167 = f2567(z_23165, K_23144, x_23164, PX_23147); Value on13_23168 = ({ const Value t42260 = W9_23149; ({ const Value t42261[] = {X_23167, Value(function(w2568, "", 1, {}, 2))}; invoke(t42260, NM(317), SITE(27057), t42261, uint32_t(2)); }); }); double h4_23169 = ({ double t42274 = ({ double t42270 = ({ double t42268 = ({ double t42266 = (num(({ const Value t42262 = get(K_23144, NM(78), SITE(27058)); ({ const Value t42263[] = {X_23167, add(z_23165, Value(90.0))}; invoke(t42262, NM(53), SITE(27059), t42263, uint32_t(2)); }); })) - num(top3_23150)); Jmin(Jmin(10.0, t42266), ((num(({ const Value t42264 = get(K_23144, NM(78), SITE(27060)); ({ const Value t42265[] = {X_23167, add(z_23165, Value(200.0))}; invoke(t42264, NM(53), SITE(27061), t42265, uint32_t(2)); }); })) - num(top3_23150)) + 3.0)); }); (t42268 * num(({ const Value t42267[] = {on13_23168, Value(0.3), Value(0.8)}; call(G.ease_227, undefined, t42267, uint32_t(3)); }))); }); (t42270 * num(({ const Value t42269[] = {z_23165, Value(90.0), Value(160.0)}; call(G.ease_227, undefined, t42269, uint32_t(3)); }))); }); (t42274 * ({ double t42273 = (0.8 + (0.25 * num(({ const Value t42271[] = {get(W9_23149, NM(131), SITE(27062)), Value(1782.0), Value((num(X_23167) / 60.0))}; call(G.noise_229, undefined, t42271, uint32_t(3)); })))); (t42273 + (0.14 * num(({ const Value t42272[] = {get(W9_23149, NM(131), SITE(27063)), Value(1783.0), Value((num(X_23167) / 17.0))}; call(G.noise_229, undefined, t42272, uint32_t(3)); })))); })); });
if ((h4_23169 < 0.4)) {
{
(void)f2564(up6_23152, c2_23145, low9_23153, css12_23146, K_23144, mid5_23154);
continue;
}
}
(void)({ const Value t42275 = up6_23152; ({ const Value t42276[] = {listed({x_23164->v, ({ const Value t42277[] = {add(top3_23150, Value(h4_23169)), z_23165}; call(PY_23148, undefined, t42277, uint32_t(2)); })})}; invoke(t42275, NM(2), SITE(27064), t42276, uint32_t(1)); }); });
(void)({ const Value t42278 = mid5_23154; ({ const Value t42279[] = {listed({x_23164->v, ({ const Value t42280[] = {add(top3_23150, Value((h4_23169 * 0.5))), z_23165}; call(PY_23148, undefined, t42280, uint32_t(2)); })})}; invoke(t42278, NM(2), SITE(27065), t42279, uint32_t(1)); }); });
(void)({ const Value t42281 = low9_23153; ({ const Value t42282[] = {listed({x_23164->v, ({ const Value t42283[] = {Value((num(top3_23150) - 2.0)), z_23165}; call(PY_23148, undefined, t42283, uint32_t(2)); })})}; invoke(t42281, NM(2), SITE(27066), t42282, uint32_t(1)); }); });
}
} }
(void)f2564(up6_23152, c2_23145, low9_23153, css12_23146, K_23144, mid5_23154);
return undefined;
}
// function 67073
Value w2620(const Call& c) { (void)c;     Value q2_23552 = c[0]; 
return Value(equal(get(q2_23552, NM(56), SITE(27515)), TX(56)));
}
// hid 71859
Value f2688(Value X_24012, Value K_23991) { 
return ({ const Value t44124 = get(K_23991, NM(212), SITE(28209)); ({ const Value t44125[] = {Value(function(w2689, "", 1, {X_24012}, 2))}; invoke(t44124, NM(55), SITE(28210), t44125, uint32_t(1)); }); });
}
Value w2688(const Call& c) { (void)c; const Value K_23991 = c.fn->held_()[0]; return Value(f2688(c[0], K_23991)); }
// function 72811
Value w2716(const Call& c) { (void)c;   const Value cl_24204 = c.fn->held_()[0];  Value e_24211 = c[0]; 
return ({ const Value t44524[] = {({ const Value t44525 = cl_24204; ({ const Value t44526[] = {e_24211, add(e_24211, Value(2.0))}; invoke(t44525, NM(226), SITE(28432), t44526, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1135), SITE(28431)), undefined, t44524, uint32_t(2)); });
}
// y 74320
Value f2751(double k_24414, Value V4_24411, double M7_24408) { 
return element(V4_24411, (k_24414 + (2.0 * M7_24408)));
}
// jag 74373
double f2753(double q2_24446, Value K_24389, Value n3_24390, Value i0_24392) { Globals& G = *now_; 
return (0.8 + (0.4 * num(({ const Value t45137[] = {get(get(K_24389, NM(144), SITE(28782)), NM(131), SITE(28783)), add(Value(1810.0), n3_24390), add(i0_24392, Value(q2_24446))}; call(G.hash_228, undefined, t45137, uint32_t(3)); }))));
}
// function 75856
Value w2820(const Call& c) { (void)c;   const Value c2_24925 = c.fn->held_()[0];  Value p_24948 = c[0]; Value i_24949 = c[1]; 
return ({ const Value t46060 = c2_24925; const Value t46061 = element(t46060, (truthy(i_24949) ? TX(106) : TX(107))); ({ const Value t46062[] = {element(p_24948, 0.0), element(p_24948, 1.0)}; call(t46061, t46060, t46062, uint32_t(2)); }); });
}
// house3 77823
Value f2881(Value K_25479, Value P15_25480, Value r_25481, Value mat5_25482, Value i_25483, double W9_25484, Value X_25485) { Globals& G = *now_; 
const Value t47152 = K_25479; needObject(t47152); Value L3_25486 = get(t47152, NM(186), SITE(30051)); double fl_25487 = (1.0 + double(i32((Jpow(num(({ const Value t47153[] = {Value(1.0)}; call(r_25481, undefined, t47153, uint32_t(1)); })), 0.8) * 4.2)) | i32(0.0))); double H0_25488 = 3.5; double h4_25489 = 3.05; double top3_25490 = (H0_25488 + ((fl_25487 - 1.0) * h4_25489)); Value wall5_25491 = ({ const Value t47154[] = {({ Value t47156 = G.WASH_2473; element(t47156, double(i32((num(({ const Value t47155[] = {Value(2.0)}; call(r_25481, undefined, t47155, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_25482, undefined, t47154, uint32_t(1)); }); Value trim_25492 = ({ const Value t47157[] = {({ Value t47159 = listed({listed({Value(224.0), Value(218.0), Value(200.0)}), listed({Value(188.0), Value(152.0), Value(104.0)}), listed({Value(120.0), Value(146.0), Value(152.0)})}); element(t47159, double(i32((num(({ const Value t47158[] = {Value(3.0)}; call(r_25481, undefined, t47158, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_25482, undefined, t47157, uint32_t(1)); }); Value dark5_25493 = ({ const Value t47160[] = {listed({Value(64.0), Value(58.0), Value(54.0)})}; call(mat5_25482, undefined, t47160, uint32_t(1)); }); bool big3_25494 = less(get(P15_25480, NM(250), SITE(30052)), Value(5.0), 1); double t_25495 = Jmod((Jmod(num(get(get(K_25479, NM(146), SITE(30053)), NM(147), SITE(30054))), 24.0) + 24.0), 24.0); bool open11_25496 = ((t_25495 > (5.6 - (1.5 * num(({ const Value t47161[] = {Value(4.0)}; call(r_25481, undefined, t47161, uint32_t(1)); }))))) && (t_25495 < (21.0 + (3.0 * num(({ const Value t47162[] = {Value(5.0)}; call(r_25481, undefined, t47162, uint32_t(1)); })))))); Value col_25497 = ({ Value t47165 = G.NEON3_2424; element(t47165, ({ Value t47164 = G.COLS3_2425; element(t47164, double(i32((num(({ const Value t47163[] = {Value(6.0)}; call(r_25481, undefined, t47163, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); }); double w_25498 = (W9_25484 + 0.03); double k5_25499 = double(i32((num(({ const Value t47166[] = {Value(26.0)}; call(r_25481, undefined, t47166, uint32_t(1)); })) * 5.0)) | i32(0.0));
if (((fl_25487 == 1.0) && less(({ const Value t47167[] = {Value(7.0)}; call(r_25481, undefined, t47167, uint32_t(1)); }), Value(0.5), 0))) {
{
(void)({ const Value t47168 = P15_25480; ({ const Value t47169[] = {Value(0.0), Value(0.0), Value(w_25498), Value(2.8), wall5_25491}; invoke(t47168, NM(107), SITE(30055), t47169, uint32_t(5)); }); });
(void)({ const Value t47170 = P15_25480; ({ const Value t47171[] = {listed({listed({Value((-0.2)), Value(2.6)}), listed({Value(0.5), Value(4.6)}), listed({Value((w_25498 - 0.5)), Value(4.6)}), listed({Value((w_25498 + 0.2)), Value(2.6)})}), ({ const Value t47172[] = {listed({Value(150.0), Value(84.0), Value(62.0)})}; call(mat5_25482, undefined, t47172, uint32_t(1)); })}; invoke(t47170, NM(260), SITE(30056), t47171, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t47173 = P15_25480; ({ const Value t47174[] = {Value(0.0), Value(0.0), Value(w_25498), Value(top3_25490), wall5_25491}; invoke(t47173, NM(107), SITE(30057), t47174, uint32_t(5)); }); });
(void)({ const Value t47175 = P15_25480; ({ const Value t47176[] = {Value((-0.05)), Value((top3_25490 - 0.1)), Value((w_25498 + 0.1)), Value(0.55), trim_25492}; invoke(t47175, NM(107), SITE(30058), t47176, uint32_t(5)); }); });
if (less(({ const Value t47177[] = {Value(8.0)}; call(r_25481, undefined, t47177, uint32_t(1)); }), Value(0.55), 0)) {
{
(void)({ const Value t47178 = P15_25480; ({ const Value t47179[] = {Value((w_25498 * 0.55)), Value((top3_25490 + 0.45)), Value(1.5), Value(1.1), ({ const Value t47180[] = {listed({Value(176.0), Value(182.0), Value(184.0)})}; call(mat5_25482, undefined, t47180, uint32_t(1)); })}; invoke(t47178, NM(107), SITE(30059), t47179, uint32_t(5)); }); });
(void)({ const Value t47181 = P15_25480; ({ const Value t47182[] = {listed({listed({listed({Value((w_25498 * 0.6)), Value(top3_25490)}), listed({Value((w_25498 * 0.6)), Value((top3_25490 + 0.5))})}), listed({listed({Value(((w_25498 * 0.6) + 1.2)), Value(top3_25490)}), listed({Value(((w_25498 * 0.6) + 1.2)), Value((top3_25490 + 0.5))})})})}; invoke(t47181, NM(261), SITE(30060), t47182, uint32_t(1)); }); });
}
} else {
if (less(({ const Value t47183[] = {Value(8.0)}; call(r_25481, undefined, t47183, uint32_t(1)); }), Value(0.8), 0)) {
{
(void)({ const Value t47184 = P15_25480; ({ const Value t47185[] = {listed({listed({Value(0.3), Value((top3_25490 + 0.4))}), listed({Value(0.3), Value((top3_25490 + 2.4))}), listed({Value((w_25498 - 0.4)), Value((top3_25490 + 2.7))}), listed({Value((w_25498 - 0.4)), Value((top3_25490 + 0.4))})}), ({ const Value t47186 = K_25479; ({ const Value t47187[] = {({ const Value t47188 = K_25479; ({ const Value t47189[] = {({ const Value t47190 = L3_25486; ({ const Value t47191[] = {listed({Value(96.0), Value(88.0), Value(80.0)})}; invoke(t47190, NM(282), SITE(30061), t47191, uint32_t(1)); }); }), get(L3_25486, NM(78), SITE(30062)), Value(0.3)}; invoke(t47188, NM(249), SITE(30063), t47189, uint32_t(3)); }); })}; invoke(t47186, NM(248), SITE(30064), t47187, uint32_t(1)); }); })}; invoke(t47184, NM(260), SITE(30065), t47185, uint32_t(2)); }); });
(void)({ const Value t47192 = P15_25480; ({ const Value t47193[] = {listed({listed({Value((-0.2)), Value((top3_25490 + 2.3))}), listed({Value((-0.2)), Value((top3_25490 + 2.5))}), listed({Value(w_25498), Value((top3_25490 + 2.9))}), listed({Value(w_25498), Value((top3_25490 + 2.7))})}), ({ const Value t47194[] = {({ Value t47196 = G.TIN2_2471; element(t47196, double(i32((num(({ const Value t47195[] = {Value(9.0)}; call(r_25481, undefined, t47195, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; call(mat5_25482, undefined, t47194, uint32_t(1)); })}; invoke(t47192, NM(260), SITE(30066), t47193, uint32_t(2)); }); });
}
} else {
(void)({ const Value t47197 = P15_25480; ({ const Value t47198[] = {listed({listed({listed({Value(0.8), Value((top3_25490 + 0.4))}), listed({Value(0.8), Value((top3_25490 + 3.4))})}), listed({listed({Value(0.3), Value((top3_25490 + 3.0))}), listed({Value(1.4), Value((top3_25490 + 3.0))})}), listed({listed({Value(0.4), Value((top3_25490 + 2.6))}), listed({Value(1.3), Value((top3_25490 + 2.6))})})})}; invoke(t47197, NM(261), SITE(30067), t47198, uint32_t(1)); }); });
}
}
}
}
{ double e_25502 = 1.0;
for (; (e_25502 < fl_25487); (e_25502 = (e_25502 + 1.0))) {
{
double y_25503 = (H0_25488 + ((e_25502 - 1.0) * h4_25489)); Value k_25504 = ({ const Value t47200[] = {Value((20.0 + e_25502))}; call(r_25481, undefined, t47200, uint32_t(1)); });
if (less(k_25504, Value(0.55), 0)) {
{
(void)({ const Value t47201 = P15_25480; ({ const Value t47202[] = {Value(0.7), Value((y_25503 + 0.15)), Value((w_25498 - 1.4)), Value(2.35), ({ const Value t47203[] = {K_25479, ({ const Value t47204[] = {Value((30.0 + e_25502))}; call(r_25481, undefined, t47204, uint32_t(1)); }), (less(({ const Value t47205[] = {Value((34.0 + e_25502))}; call(r_25481, undefined, t47205, uint32_t(1)); }), Value(0.2), 0) ? listed({Value(170.0), Value(220.0), Value(255.0)}) : G.WARM14_2420)}; call(G.pane3_2428, undefined, t47203, uint32_t(3)); })}; invoke(t47201, NM(107), SITE(30068), t47202, uint32_t(5)); }); });
if (big3_25494) {
(void)({ const Value t47206 = P15_25480; ({ const Value t47207[] = {listed({listed({listed({Value((w_25498 / 2.0)), Value((y_25503 + 0.15))}), listed({Value((w_25498 / 2.0)), Value((y_25503 + 2.5))})})}), ({ const Value t47208 = K_25479; ({ const Value t47209[] = {G.BLACK11_2421, Value(0.35)}; invoke(t47208, NM(248), SITE(30069), t47209, uint32_t(2)); }); }), Value(0.7)}; invoke(t47206, NM(261), SITE(30070), t47207, uint32_t(3)); }); });
}
(void)({ const Value t47210 = P15_25480; ({ const Value t47211[] = {Value((-0.12)), Value((y_25503 - 0.08)), Value((w_25498 + 0.24)), Value(0.2), trim_25492}; invoke(t47210, NM(107), SITE(30071), t47211, uint32_t(5)); }); });
Value l_25505 = listed({listed({listed({Value(0.05), Value((y_25503 + 0.95))}), listed({Value((w_25498 - 0.05)), Value((y_25503 + 0.95))})})});
if (big3_25494) {
{ double q2_25506 = 0.0;
for (; (q2_25506 < 9.0); (q2_25506 = (q2_25506 + 1.0))) {
(void)({ const Value t47213 = l_25505; ({ const Value t47214[] = {listed({listed({Value((0.1 + ((q2_25506 * (w_25498 - 0.2)) / 8.0))), Value((y_25503 + 0.1))}), listed({Value((0.1 + ((q2_25506 * (w_25498 - 0.2)) / 8.0))), Value((y_25503 + 0.95))})})}; invoke(t47213, NM(2), SITE(30072), t47214, uint32_t(1)); }); });
} }
}
(void)({ const Value t47215 = P15_25480; ({ const Value t47216[] = {l_25505, (less(k_25504, Value(0.3), 0) ? trim_25492 : dark5_25493), Value(0.8)}; invoke(t47215, NM(261), SITE(30073), t47216, uint32_t(3)); }); });
if (less(({ const Value t47217[] = {Value((40.0 + e_25502))}; call(r_25481, undefined, t47217, uint32_t(1)); }), Value(0.6), 0)) {
{
double x_25507 = (0.8 + (2.4 * num(({ const Value t47218[] = {Value((44.0 + e_25502))}; call(r_25481, undefined, t47218, uint32_t(1)); }))));
(void)({ const Value t47219 = P15_25480; ({ const Value t47220[] = {({ const Value t47221[] = {Value((e_25502 + (9.0 * k5_25499))), Value(x_25507), Value((y_25503 + 1.08)), Value(0.5), Value(0.3), Value(13.0), Value(0.3)}; call(G.blob2_2443, undefined, t47221, uint32_t(7)); }), ({ const Value t47222[] = {listed({Value(102.0), Value(123.0), Value(76.0)})}; call(mat5_25482, undefined, t47222, uint32_t(1)); }), Value(big3_25494)}; invoke(t47219, NM(260), SITE(30074), t47220, uint32_t(3)); }); });
(void)({ const Value t47223 = P15_25480; ({ const Value t47224[] = {Value((x_25507 - 0.42)), Value((y_25503 + 0.62)), Value(0.84), Value(0.3), ({ const Value t47225[] = {listed({Value(150.0), Value(92.0), Value(68.0)})}; call(mat5_25482, undefined, t47225, uint32_t(1)); }), Value(big3_25494)}; invoke(t47223, NM(107), SITE(30075), t47224, uint32_t(6)); }); });
}
}
}
} else {
{
(void)({ const Value t47226 = P15_25480; ({ const Value t47227[] = {Value(0.8), Value((y_25503 + 0.8)), Value(1.2), Value(1.4), ({ const Value t47228[] = {K_25479, ({ const Value t47229[] = {Value((30.0 + e_25502))}; call(r_25481, undefined, t47229, uint32_t(1)); })}; call(G.pane3_2428, undefined, t47228, uint32_t(2)); })}; invoke(t47226, NM(107), SITE(30076), t47227, uint32_t(5)); }); });
(void)({ const Value t47230 = P15_25480; ({ const Value t47231[] = {Value((w_25498 - 2.0)), Value((y_25503 + 0.8)), Value(1.2), Value(1.4), ({ const Value t47232[] = {K_25479, ({ const Value t47233[] = {Value((38.0 + e_25502))}; call(r_25481, undefined, t47233, uint32_t(1)); })}; call(G.pane3_2428, undefined, t47232, uint32_t(2)); })}; invoke(t47230, NM(107), SITE(30077), t47231, uint32_t(5)); }); });
if (less(({ const Value t47234[] = {Value((48.0 + e_25502))}; call(r_25481, undefined, t47234, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t47235 = P15_25480; ({ const Value t47236[] = {Value(((w_25498 / 2.0) - 0.4)), Value((y_25503 + 0.3)), Value(0.8), Value(0.5), ({ const Value t47237[] = {listed({Value(206.0), Value(208.0), Value(206.0)})}; call(mat5_25482, undefined, t47237, uint32_t(1)); })}; invoke(t47235, NM(107), SITE(30078), t47236, uint32_t(5)); }); });
}
}
}
if (less(({ const Value t47238[] = {Value((52.0 + e_25502))}; call(r_25481, undefined, t47238, uint32_t(1)); }), Value(0.25), 0)) {
{ double q2_25508 = 0.0;
for (; (q2_25508 < 4.0); (q2_25508 = (q2_25508 + 1.0))) {
(void)({ const Value t47240 = P15_25480; ({ const Value t47241[] = {Value((1.0 + (q2_25508 * 0.7))), Value((y_25503 + 0.5)), Value(0.45), Value(0.6), ({ const Value t47242[] = {({ Value t47243 = G.FRUIT3_2486; element(t47243, Jmod((k5_25499 + q2_25508), 5.0)); })}; call(mat5_25482, undefined, t47242, uint32_t(1)); }), Value(false)}; invoke(t47240, NM(107), SITE(30079), t47241, uint32_t(6)); }); });
} }
}
}
} }
if (open11_25496) {
{
(void)({ const Value t47244 = P15_25480; ({ const Value t47245[] = {Value(0.25), Value(0.1), Value((w_25498 - 0.5)), Value(2.55), ({ const Value t47246 = K_25479; ({ const Value t47247[] = {({ const Value t47248 = K_25479; ({ const Value t47249[] = {({ const Value t47250 = L3_25486; ({ const Value t47251[] = {listed({Value(58.0), Value(52.0), Value(48.0)})}; invoke(t47250, NM(282), SITE(30080), t47251, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.72 * num(get(L3_25486, NM(218), SITE(30081)))))}; invoke(t47248, NM(249), SITE(30082), t47249, uint32_t(3)); }); })}; invoke(t47246, NM(248), SITE(30083), t47247, uint32_t(1)); }); })}; invoke(t47244, NM(107), SITE(30084), t47245, uint32_t(5)); }); });
{ double q2_25509 = 0.0;
for (; (q2_25509 < 7.0); (q2_25509 = (q2_25509 + 1.0))) {
(void)({ const Value t47253 = P15_25480; ({ const Value t47254[] = {Value((0.45 + (q2_25509 * 0.62))), Value((0.1 + (less(({ const Value t47255[] = {Value(10.0)}; call(r_25481, undefined, t47255, uint32_t(1)); }), Value(0.5), 0) ? 0.0 : (1.5 * double(i32(q2_25509) & i32(1.0)))))), Value(0.5), Value((0.5 + (0.9 * num(({ const Value t47256[] = {i_25483, Value(q2_25509), Value(5.0)}; call(G.hash_228, undefined, t47256, uint32_t(3)); }))))), ({ const Value t47257[] = {({ Value t47258 = G.FRUIT3_2486; element(t47258, Jmod((k5_25499 + (q2_25509 * 3.0)), 5.0)); })}; call(mat5_25482, undefined, t47257, uint32_t(1)); }), Value(false)}; invoke(t47253, NM(107), SITE(30085), t47254, uint32_t(6)); }); });
} }
if (less(({ const Value t47259[] = {Value(11.0)}; call(r_25481, undefined, t47259, uint32_t(1)); }), Value(0.55), 0)) {
(void)({ const Value t47260 = K_25479; ({ const Value t47261[] = {add(X_25485, Value((w_25498 * 0.6))), Value(60.0), ({ Obj* t47262 = object(3); copyInto(t47262, ({ const Value t47263 = K_25479; ({ const Value t47264[] = {i_25483}; invoke(t47263, NM(368), SITE(30086), t47264, uint32_t(1)); }); })); t47262->put(NM(138), (less(({ const Value t47265[] = {Value(12.0)}; call(r_25481, undefined, t47265, uint32_t(1)); }), Value(0.4), 0) ? TX(921) : TX(65))); t47262->put(NM(139), Value((less(({ const Value t47266[] = {Value(13.0)}; call(r_25481, undefined, t47266, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t47262}; })}; invoke(t47260, NM(151), SITE(30087), t47261, uint32_t(3)); }); });
}
}
} else {
{
(void)({ const Value t47267 = P15_25480; ({ const Value t47268[] = {Value(0.25), Value(0.1), Value((w_25498 - 0.5)), Value(2.55), ({ const Value t47269[] = {listed({Value(140.0), Value(146.0), Value(150.0)})}; call(mat5_25482, undefined, t47269, uint32_t(1)); })}; invoke(t47267, NM(107), SITE(30088), t47268, uint32_t(5)); }); });
if (big3_25494) {
(void)({ const Value t47270 = P15_25480; ({ const Value t47271[] = {({ const Value t47272 = listed({Value(0.5), Value(0.9), Value(1.3), Value(1.7), Value(2.1)}); ({ const Value t47273[] = {Value(function(w2882, "", 1, {Value(w_25498)}, 2))}; invoke(t47272, NM(16), SITE(30089), t47273, uint32_t(1)); }); }), ({ const Value t47274 = K_25479; ({ const Value t47275[] = {G.BLACK11_2421, Value(0.22)}; invoke(t47274, NM(248), SITE(30090), t47275, uint32_t(2)); }); }), Value(0.6)}; invoke(t47270, NM(261), SITE(30091), t47271, uint32_t(3)); }); });
}
}
}
(void)({ const Value t47276[] = {K_25479, P15_25480, Value((-0.1)), Value((w_25498 + 0.2)), Value(2.72), ({ const Value t47277[] = {({ Value t47279 = listed({listed({Value(176.0), Value(70.0), Value(56.0)}), listed({Value(70.0), Value(112.0), Value(150.0)}), listed({Value(206.0), Value(164.0), Value(80.0)}), listed({Value(105.0), Value(129.0), Value(89.0)})}); element(t47279, double(i32((num(({ const Value t47278[] = {Value(14.0)}; call(r_25481, undefined, t47278, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_25482, undefined, t47277, uint32_t(1)); }), Value(0.12)}; call(G.tarp2_2488, undefined, t47276, uint32_t(7)); });
Value name_25500 = ({ const Value t47280[] = {K_25479, X_25485, i_25483}; call(G.shopAt_2469, undefined, t47280, uint32_t(3)); });
if (less(({ const Value t47281[] = {Value(16.0)}; call(r_25481, undefined, t47281, uint32_t(1)); }), Value(0.75), 0)) {
{
double kb_25511 = double(i32((num(({ const Value t47282[] = {Value(17.0)}; call(r_25481, undefined, t47282, uint32_t(1)); })) * 4.0)) | i32(0.0));
(void)({ const Value t47283 = P15_25480; ({ const Value t47284[] = {Value(0.2), Value(3.02), Value((w_25498 - 0.4)), Value(0.72), ({ const Value t47285[] = {element(listed({listed({Value(48.0), Value(60.0), Value(84.0)}), listed({Value(150.0), Value(48.0), Value(42.0)}), listed({Value(44.0), Value(86.0), Value(66.0)}), listed({Value(210.0), Value(170.0), Value(76.0)})}), kb_25511)}; call(mat5_25482, undefined, t47285, uint32_t(1)); })}; invoke(t47283, NM(107), SITE(30092), t47284, uint32_t(5)); }); });
if (less(({ const Value t47286[] = {Value(18.0)}; call(r_25481, undefined, t47286, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t47287[] = {K_25479, P15_25480, name_25500, Value((w_25498 / 2.0)), Value(3.18), ({ const Value t47288[] = {name_25500, Value((w_25498 - 0.7)), Value(0.52)}; call(G.fitOf_316, undefined, t47288, uint32_t(3)); }), ({ const Value t47289 = K_25479; ({ const Value t47290[] = {((kb_25511 == 3.0) ? listed({Value(52.0), Value(0.0), Value(0.0)}) : listed({Value(240.0), Value(234.0), Value(218.0)})), col_25497, ({ const Value t47291[] = {get(L3_25486, NM(218), SITE(30093)), Value(0.0), Value(0.3)}; call(G.ease_227, undefined, t47291, uint32_t(3)); })}; invoke(t47289, NM(249), SITE(30094), t47290, uint32_t(3)); }); }), Value((open11_25496 ? 1.0 : 0.2))}; call(G.neonText2_2432, undefined, t47287, uint32_t(8)); });
} else {
(void)({ const Value t47292 = P15_25480; ({ const Value t47293[] = {name_25500, Value((w_25498 / 2.0)), Value(3.18), ({ const Value t47294[] = {name_25500, Value((w_25498 - 0.7)), Value(0.5)}; call(G.fitOf_316, undefined, t47294, uint32_t(3)); }), ({ const Value t47295 = K_25479; ({ const Value t47296[] = {({ const Value t47297 = K_25479; ({ const Value t47298[] = {listed({Value(236.0), Value(230.0), Value(214.0)}), ({ const Value t47299 = K_25479; ({ const Value t47300[] = {G.WARM14_2420, G.WHITE13_2419, Value(0.4)}; invoke(t47299, NM(249), SITE(30095), t47300, uint32_t(3)); }); }), (open11_25496 ? get(L3_25486, NM(218), SITE(30096)) : Value(0.0))}; invoke(t47297, NM(249), SITE(30097), t47298, uint32_t(3)); }); }), Value(0.95)}; invoke(t47295, NM(248), SITE(30098), t47296, uint32_t(2)); }); })}; invoke(t47292, NM(37), SITE(30099), t47293, uint32_t(5)); }); });
}
}
}
Value TALL9_25501 = ({ const Value t47301[] = {get(K_25479, NM(144), SITE(30100)), X_25485, TX(98)}; call(G.wordAt_307, undefined, t47301, uint32_t(3)); });
if (truthy(({ const bool t47303 = ((fl_25487 > 2.0) && less(({ const Value t47302[] = {Value(19.0)}; call(r_25481, undefined, t47302, uint32_t(1)); }), Value(0.42), 0)); !t47303 ? Value(t47303) : TALL9_25501; }))) {
{
Value T5_25512 = ({ const Value t47304[] = {TALL9_25501, i_25483}; call(G.pickOf_309, undefined, t47304, uint32_t(2)); }); double n3_25513 = Jmin(num(lengthOf(T5_25512, SITE(30101))), 8.0); double sh3_25514 = 0.72; double y_25515 = (top3_25490 - 0.4); double on13_25516 = ((less(({ const Value t47305[] = {i_25483, Value(3.0)}; call(G.hash_228, undefined, t47305, uint32_t(2)); }), Value(0.15), 0) && less(({ const Value t47306[] = {i_25483, Value(std::floor((num(get(K_25479, NM(148), SITE(30102))) * 8.0)))}; call(G.hash_228, undefined, t47306, uint32_t(2)); }), Value(0.3), 0)) ? 0.3 : 1.0);
(void)({ const Value t47307 = P15_25480; ({ const Value t47308[] = {Value((w_25498 - 0.95)), Value(((y_25515 - (n3_25513 * sh3_25514)) - 0.3)), Value(0.95), Value(((n3_25513 * sh3_25514) + 0.5)), ({ const Value t47309[] = {listed({Value(42.0), Value(40.0), Value(52.0)})}; call(mat5_25482, undefined, t47309, uint32_t(1)); })}; invoke(t47307, NM(107), SITE(30103), t47308, uint32_t(5)); }); });
{ double q2_25517 = 0.0;
for (; (q2_25517 < n3_25513); (q2_25517 = (q2_25517 + 1.0))) {
(void)({ const Value t47311[] = {K_25479, P15_25480, ({ const Value t47312 = element(T5_25512, q2_25517); invoke(t47312, NM(1588), SITE(30104), nullptr, uint32_t(0)); }), Value((w_25498 - 0.48)), Value(((y_25515 - ((q2_25517 + 1.0) * sh3_25514)) + 0.12)), Value(0.66), col_25497, Value(on13_25516)}; call(G.neonText2_2432, undefined, t47311, uint32_t(8)); });
} }
(void)({ const Value t47313[] = {K_25479, P15_25480, listed({listed({listed({Value((w_25498 - 0.95)), Value(((y_25515 - (n3_25513 * sh3_25514)) - 0.3))}), listed({Value((w_25498 - 0.95)), Value((y_25515 + 0.2))}), listed({Value(w_25498), Value((y_25515 + 0.2))}), listed({Value(w_25498), Value(((y_25515 - (n3_25513 * sh3_25514)) - 0.3))}), listed({Value((w_25498 - 0.95)), Value(((y_25515 - (n3_25513 * sh3_25514)) - 0.3))})})}), ({ Value t47316 = G.NEON3_2424; element(t47316, ({ Value t47315 = G.COLS3_2425; element(t47315, double(i32((num(({ const Value t47314[] = {Value(25.0)}; call(r_25481, undefined, t47314, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); }), Value(1.1), Value(on13_25516)}; call(G.tube4_2431, undefined, t47313, uint32_t(6)); });
(void)({ const Value t47317[] = {K_25479, ({ const Value t47318 = P15_25480; ({ const Value t47319[] = {Value((w_25498 - 0.5))}; invoke(t47318, NM(108), SITE(30105), t47319, uint32_t(1)); }); }), ({ const Value t47320 = P15_25480; ({ const Value t47321[] = {Value((y_25515 - ((n3_25513 * sh3_25514) / 2.0)))}; invoke(t47320, NM(256), SITE(30106), t47321, uint32_t(1)); }); }), Value((5.0 * num(get(P15_25480, NM(250), SITE(30107))))), col_25497, Value(((0.3 * num(get(L3_25486, NM(218), SITE(30108)))) * on13_25516))}; call(G.glow3_2430, undefined, t47317, uint32_t(6)); });
}
}
return undefined;
}
// pick7 80198
double f2965(Value u_26323, Value i_26309) { 
return ({ double t48978 = (double(i32((num(u_26323) * 2.0)) | i32(0.0)) * 2.0); (t48978 + double(i32(num(i_26309)) & i32(1.0))); });
}
// domes 84392
Value f3007(Value K_26693, Value n3_26694, Value z_26695, Value i0_26696, Value N8_26697, Value x02_26698, Value dx_26699, Value SP_26700, Value Y_26701) { Globals& G = *now_; 
const Value t49773 = K_26693; needObject(t49773); Value c2_26702 = get(t49773, NM(154), SITE(31465)); Value css12_26703 = get(t49773, NM(248), SITE(31466)); Value L3_26704 = get(t49773, NM(186), SITE(31467)); Value f3_26705 = get(t49773, NM(196), SITE(31468)); Value dz_26706 = get(t49773, NM(300), SITE(31469)); Value world_26707 = get(t49773, NM(144), SITE(31470)); Value land2_26708 = get(t49773, NM(78), SITE(31471)); double m3_26709 = (num(f3_26705) / num(add(z_26695, dz_26706))); Value G17_26710 = element(G.DOME_2700, z_26695); Value col_26711 = ({ const Value t49774 = K_26693; ({ const Value t49775[] = {z_26695, ({ const Value t49776 = L3_26704; ({ const Value t49777[] = {listed({Value(98.0), Value(111.0), Value(77.0)})}; invoke(t49776, NM(282), SITE(31472), t49777, uint32_t(1)); }); })}; invoke(t49774, NM(299), SITE(31473), t49775, uint32_t(2)); }); }); double a2_26712 = (std::floor(((num(i0_26696) * num(dx_26699)) / num(G17_26710))) - 1.0); double b_26713 = (std::ceil(((num(add(i0_26696, N8_26697)) * num(dx_26699)) / num(G17_26710))) + 1.0);
(void)({ const double t49778 = 0.8; set(c2_26702, NM(177), Value(t49778), SITE(31474)); t49778; });
{ Box* i_26714 = box(Value(a2_26712));
for (bool t49779 = false;; t49779 = true) { if (t49779) { i_26714 = box(i_26714->v); (i_26714->v = Value((num(i_26714->v) + 1.0)));
 } if (!less(i_26714->v, Value(b_26713), 2)) break;
{

if (less(f3008(0.0, world_26707, n3_26694, i_26714), Value(0.52), 1)) {
continue;
}
double X_26716 = (num(({ Value t49780 = i_26714->v; add(t49780, f3008(1.0, world_26707, n3_26694, i_26714)); })) * num(G17_26710));
if (less(({ const Value t49781[] = {K_26693, Value(X_26716), TX(2088)}; call(G.share4_2698, undefined, t49781, uint32_t(3)); }), Value(0.5), 0)) {
continue;
}
double W9_26717 = (num(G17_26710) * (0.16 + (0.26 * num(f3008(2.0, world_26707, n3_26694, i_26714))))); double H6_26718 = (less(z_26695, Value(1000.0), 1) ? 17.0 : (9.0 + (6.0 * num(f3008(3.0, world_26707, n3_26694, i_26714))))); double k_26719 = Jmax(10.0, Jround(((W9_26717 * 2.0) / 5.0))); Value y_26720 = add(({ const Value t49782 = K_26693; ({ const Value t49783[] = {({ Value t49786 = get(element(get(land2_26708, NM(641), SITE(31475)), n3_26694), NM(197), SITE(31476)); element(t49786, ({ const Value t49784 = land2_26708; ({ const Value t49785[] = {n3_26694, f3_26705, Value(Jround((X_26716 / num(dx_26699))))}; invoke(t49784, NM(1404), SITE(31477), t49785, uint32_t(3)); }); })); }), z_26695}; invoke(t49782, NM(312), SITE(31478), t49783, uint32_t(2)); }); }), Value(1.0));
if ((({ Value t49789 = ({ const Value t49787 = K_26693; ({ const Value t49788[] = {Value((X_26716 + W9_26717)), z_26695}; invoke(t49787, NM(311), SITE(31479), t49788, uint32_t(2)); }); }); less(t49789, get(get(K_26693, NM(107), SITE(31480)), NM(7), SITE(31481)), 0); }) || ({ Value t49792 = ({ const Value t49790 = K_26693; ({ const Value t49791[] = {Value((X_26716 - W9_26717)), z_26695}; invoke(t49790, NM(311), SITE(31482), t49791, uint32_t(2)); }); }); less(t49792, get(K_26693, NM(315), SITE(31483)), 1); }))) {
continue;
}
(void)({ const Value t49793 = c2_26702; invoke(t49793, NM(174), SITE(31484), nullptr, uint32_t(0)); });
(void)({ const Value t49794 = c2_26702; ({ const Value t49795[] = {({ const Value t49796 = K_26693; ({ const Value t49797[] = {Value((X_26716 - W9_26717)), z_26695}; invoke(t49796, NM(311), SITE(31485), t49797, uint32_t(2)); }); }), y_26720}; invoke(t49794, NM(181), SITE(31486), t49795, uint32_t(2)); }); });
{ double e_26722 = 0.0;
for (; (e_26722 <= k_26719); (e_26722 = (e_26722 + 1.0))) {
{
double u_26723 = (((e_26722 / k_26719) * 2.0) - 1.0); double h4_26724 = ({ double t49800 = ((H6_26718 * (1.0 - ((u_26723 * u_26723) * 0.82))) * (0.72 + (0.28 * num(({ const Value t49799[] = {i_26714->v, Value(e_26722), n3_26694}; call(G.hash_228, undefined, t49799, uint32_t(3)); }))))); (t49800 * (truthy(double(i32(e_26722) & i32(1.0))) ? 1.0 : 0.86)); });
(void)({ const Value t49801 = c2_26702; ({ const Value t49802[] = {({ const Value t49803 = K_26693; ({ const Value t49804[] = {Value((X_26716 + (u_26723 * W9_26717))), z_26695}; invoke(t49803, NM(311), SITE(31487), t49804, uint32_t(2)); }); }), Value((num(y_26720) - (h4_26724 * m3_26709)))}; invoke(t49801, NM(180), SITE(31488), t49802, uint32_t(2)); }); });
}
} }
(void)({ const Value t49805 = c2_26702; ({ const Value t49806[] = {({ const Value t49807 = K_26693; ({ const Value t49808[] = {Value((X_26716 + W9_26717)), z_26695}; invoke(t49807, NM(311), SITE(31489), t49808, uint32_t(2)); }); }), y_26720}; invoke(t49805, NM(180), SITE(31490), t49806, uint32_t(2)); }); });
(void)({ const Value t49809 = c2_26702; invoke(t49809, NM(179), SITE(31491), nullptr, uint32_t(0)); });
(void)({ const Value t49813 = ({ const Value t49810[] = {(less(f3008(4.0, world_26707, n3_26694, i_26714), Value(0.4), 0) ? ({ const Value t49811 = K_26693; ({ const Value t49812[] = {col_26711, get(L3_26704, NM(78), SITE(31492)), Value(0.2)}; invoke(t49811, NM(249), SITE(31493), t49812, uint32_t(3)); }); }) : col_26711)}; call(css12_26703, undefined, t49810, uint32_t(1)); }); set(c2_26702, NM(25), t49813, SITE(31494)); t49813; });
(void)({ const Value t49814 = c2_26702; invoke(t49814, NM(176), SITE(31495), nullptr, uint32_t(0)); });
(void)({ const Value t49820 = ({ const Value t49815[] = {({ const Value t49816 = K_26693; ({ const Value t49817[] = {get(K_26693, NM(48), SITE(31496)), get(L3_26704, NM(289), SITE(31497)), Value((num(({ const Value t49818 = K_26693; ({ const Value t49819[] = {z_26695}; invoke(t49818, NM(307), SITE(31498), t49819, uint32_t(1)); }); })) * 0.8))}; invoke(t49816, NM(249), SITE(31499), t49817, uint32_t(3)); }); }), Value(0.5)}; call(css12_26703, undefined, t49815, uint32_t(2)); }); set(c2_26702, NM(173), t49820, SITE(31500)); t49820; });
(void)({ const Value t49821 = c2_26702; invoke(t49821, NM(178), SITE(31501), nullptr, uint32_t(0)); });
if ((less(z_26695, Value(1000.0), 0) && less(get(L3_26704, NM(278), SITE(31502)), Value(0.05), 1))) {
{
(void)({ const Value t49822 = c2_26702; invoke(t49822, NM(174), SITE(31503), nullptr, uint32_t(0)); });
{ double e_26725 = 1.0;
for (; (e_26725 < k_26719); (void)(e_26725 = (e_26725 + 2.0))) {
{
double u_26726 = (((e_26725 / k_26719) * 2.0) - 1.0); Value x_26727 = ({ const Value t49824 = K_26693; ({ const Value t49825[] = {Value((X_26716 + (u_26726 * W9_26717))), z_26695}; invoke(t49824, NM(311), SITE(31504), t49825, uint32_t(2)); }); }); double h4_26728 = ((H6_26718 * (1.0 - ((u_26726 * u_26726) * 0.82))) * m3_26709);
(void)({ const Value t49826 = c2_26702; ({ const Value t49827[] = {x_26727, y_26720}; invoke(t49826, NM(181), SITE(31505), t49827, uint32_t(2)); }); });
(void)({ const Value t49828 = c2_26702; ({ const Value t49829[] = {x_26727, Value((num(y_26720) - (h4_26728 * 0.55)))}; invoke(t49828, NM(180), SITE(31506), t49829, uint32_t(2)); }); });
}
} }
(void)({ const Value t49835 = ({ const Value t49830[] = {({ const Value t49831 = K_26693; ({ const Value t49832[] = {({ const Value t49833 = L3_26704; ({ const Value t49834[] = {listed({Value(168.0), Value(162.0), Value(150.0)})}; invoke(t49833, NM(282), SITE(31507), t49834, uint32_t(1)); }); }), get(L3_26704, NM(78), SITE(31508)), Value(0.3)}; invoke(t49831, NM(249), SITE(31509), t49832, uint32_t(3)); }); }), Value(0.55)}; call(css12_26703, undefined, t49830, uint32_t(2)); }); set(c2_26702, NM(173), t49835, SITE(31510)); t49835; });
(void)({ const Value t49836 = c2_26702; invoke(t49836, NM(178), SITE(31511), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// r 88690
Value f3094(double n4_27549, Value sd_27539, Value b_27538) { Globals& G = *now_; 
return ({ const Value t51716[] = {sd_27539, Value((2740.0 + n4_27549)), b_27538}; call(G.hash_228, undefined, t51716, uint32_t(3)); });
}
// make6 90384
Value f3128(double n3_27797, double W9_27794, double H6_27795, Value q2_27791, Value lo_27787, Value paint4_27790) { Globals& G = *now_; 
Value el2_27798 = ({ const Value t52324 = global(NM(5), SITE(32927)); ({ const Value t52325[] = {TX(18)}; invoke(t52324, NM(39), SITE(32928), t52325, uint32_t(1)); }); });
(void)({ const double t52326 = W9_27794; set(el2_27798, NM(27), Value(t52326), SITE(32929)); t52326; });
(void)({ const double t52327 = H6_27795; set(el2_27798, NM(40), Value(t52327), SITE(32930)); t52327; });
Value c2_27799 = ({ const Value t52328 = el2_27798; ({ const Value t52329[] = {TX(19)}; invoke(t52328, NM(41), SITE(32931), t52329, uint32_t(1)); }); });
if (!truthy(c2_27799)) {
return null;
}
(void)({ const Value t52330 = c2_27799; ({ const Value t52331[] = {q2_27791, Value(0.0), Value(0.0), Value((-num(q2_27791))), Value((W9_27794 / 2.0)), Value(((H6_27795 - 1.0) + (num(lo_27787) * num(q2_27791))))}; invoke(t52330, NM(1069), SITE(32932), t52331, uint32_t(6)); }); });
(void)({ const Value t52332[] = {({ const Value t52333[] = {c2_27799, Value(n3_27797), Value(({ double t52334 = (1.0 / num(q2_27791)); (t52334 * num(call(G.dpr_2891, undefined, nullptr, uint32_t(0)))); }))}; construct(G.Brush_2887, t52333, uint32_t(3)); })}; call(paint4_27790, undefined, t52332, uint32_t(1)); });
return el2_27798;
}
// function 92197
Value w3213(const Call& c) { (void)c;   const Value K_28245 = c.fn->held_()[0]; const Value Q5_28246 = c.fn->held_()[1]; const double S37_28261 = num(c.fn->held_()[2]); const Value st4_28247 = c.fn->held_()[3];   
return f3179(K_28245, Q5_28246, 39.7, (-2.9), 90.0, (0.5 * S37_28261), 4.0, ({ Obj* t53566 = object(4); copyInto(t53566, st4_28247); t53566->put(NM(351), Value(true)); t53566->put(NM(1628), Value(0.2)); t53566->put(NM(1629), Value(0.1)); Value{t53566}; }));
}
// t 92666
Value f3270(Value q2_28680, Value K_28662, Value fog_28665, Value z_28664) { 
return ({ const Value t54417 = K_28662; ({ const Value t54418[] = {({ const Value t54419 = K_28662; ({ const Value t54420[] = {({ const Value t54421 = K_28662; ({ const Value t54422[] = {({ const Value t54423 = get(K_28662, NM(186), SITE(34194)); ({ const Value t54424[] = {q2_28680}; invoke(t54423, NM(282), SITE(34195), t54424, uint32_t(1)); }); }), get(get(K_28662, NM(186), SITE(34196)), NM(78), SITE(34197)), Value(0.1)}; invoke(t54421, NM(249), SITE(34198), t54422, uint32_t(3)); }); }), fog_28665, Value((num(z_28664) / 1100.0))}; invoke(t54419, NM(249), SITE(34199), t54420, uint32_t(3)); }); })}; invoke(t54417, NM(248), SITE(34200), t54418, uint32_t(1)); }); });
}
// cave 92884
Value f3288(Value K_28828, Value t_28829) { Globals& G = *now_; 
const Value t54837 = K_28828; needObject(t54837); Value c2_28830 = get(t54837, NM(154), SITE(34447)); Value PX_28831 = get(t54837, NM(311), SITE(34448)); Value PY_28832 = get(t54837, NM(312), SITE(34449)); Value world_28833 = get(t54837, NM(144), SITE(34450)); Value box10_28834 = get(t54837, NM(107), SITE(34451)); Value right_28835 = get(t54837, NM(315), SITE(34452)); Value bot_28836 = get(t54837, NM(309), SITE(34453)); Value X02_28837 = get(t54837, NM(142), SITE(34454)); Value X12_28838 = get(t54837, NM(143), SITE(34455)); double TZ2_28839 = 29.0;
(void)f3294(K_28828, t_28829);
for (Walk t54838(get(t_28829, NM(76), SITE(34456))); t54838.next();) { Value h4_28840 = t54838.now();
{
if ((({ Value t54839 = get(h4_28840, NM(121), SITE(34457)); less(t54839, Value((num(X02_28837) - 40.0)), 0); }) || ({ Value t54840 = get(h4_28840, NM(120), SITE(34458)); less(t54840, add(X12_28838, Value(40.0)), 1); }))) {
{
if (((({ Value t54841 = get(h4_28840, NM(120), SITE(34459)); (num(t54841) - num(get(K_28828, NM(77), SITE(34460)))); }) > 0.0) && (({ Value t54842 = get(h4_28840, NM(120), SITE(34461)); (num(t54842) - num(get(K_28828, NM(77), SITE(34462)))); }) < 900.0))) {
(void)(void)(({ const Value t54843[] = {world_28833, h4_28840}; call(G.hallPlace_2941, undefined, t54843, uint32_t(2)); })), f3293();
}
continue;
}
}
Value Q5_28841 = ({ const Value t54844[] = {world_28833, h4_28840}; call(G.hallPlace_2941, undefined, t54844, uint32_t(2)); });
Value l_28843 = Value(array());
(void)f3290(get(h4_28840, NM(120), SITE(34463)), 1.0, 0.0, l_28843, h4_28840, world_28833);
Value n3_28845 = lengthOf(l_28843, SITE(34464));
(void)f3290(get(h4_28840, NM(121), SITE(34465)), (-1.0), 1.0, l_28843, h4_28840, world_28833);
Value p_28846 = ({ const Value t54851 = ({ Arr* t54845 = array(2); spread(t54845, ({ const Value t54846 = l_28843; ({ const Value t54847[] = {Value(0.0), n3_28845}; invoke(t54846, NM(226), SITE(34466), t54847, uint32_t(2)); }); })); spread(t54845, ({ const Value t54850 = ({ const Value t54848 = l_28843; ({ const Value t54849[] = {n3_28845}; invoke(t54848, NM(226), SITE(34467), t54849, uint32_t(1)); }); }); invoke(t54850, NM(216), SITE(34468), nullptr, uint32_t(0)); })); Value{t54845}; }); ({ const Value t54852[] = {Value(function(w3291, "", 1, {PX_28831, Value(TZ2_28839), PY_28832}, 2))}; invoke(t54851, NM(16), SITE(34469), t54852, uint32_t(1)); }); });
(void)({ const Value t54853 = c2_28830; invoke(t54853, NM(31), SITE(34470), nullptr, uint32_t(0)); });
(void)({ const Value t54854 = c2_28830; invoke(t54854, NM(174), SITE(34471), nullptr, uint32_t(0)); });
(void)({ const Value t54855 = p_28846; ({ const Value t54856[] = {Value(function(w3292, "", 2, {c2_28830}, 2))}; invoke(t54855, NM(21), SITE(34472), t54856, uint32_t(1)); }); });
(void)({ const Value t54857 = c2_28830; invoke(t54857, NM(179), SITE(34473), nullptr, uint32_t(0)); });
(void)({ const Value t54858 = c2_28830; invoke(t54858, NM(305), SITE(34474), nullptr, uint32_t(0)); });
(void)f3254(K_28828, Q5_28841);
(void)({ const Value t54859 = c2_28830; invoke(t54859, NM(38), SITE(34475), nullptr, uint32_t(0)); });
for (Walk t54860(listed({listed({Value(1.0), n3_28845}), listed({n3_28845, Value((num(lengthOf(p_28846, SITE(34476))) - 1.0))})})); t54860.next();) { const Value t54861 = listOf(t54860.now()); Value a2_28857 = element(t54861, 0.0); Value b_28858 = element(t54861, 1.0);
{
(void)({ const Value t54862 = c2_28830; invoke(t54862, NM(174), SITE(34477), nullptr, uint32_t(0)); });
{ Value i_28859 = a2_28857;
for (; less(i_28859, b_28858, 0); (i_28859 = Value((num(i_28859) + 1.0)))) {
(void)({ const Value t54864 = c2_28830; ({ const Value t54865[] = {element(element(p_28846, i_28859), 0.0), element(element(p_28846, i_28859), 1.0)}; invoke(t54864, NM(180), SITE(34478), t54865, uint32_t(2)); }); });
} }
(void)({ const Value t54872 = ({ const Value t54866 = K_28828; ({ const Value t54867[] = {({ const Value t54868 = K_28828; ({ const Value t54869[] = {({ const Value t54870 = get(K_28828, NM(186), SITE(34479)); ({ const Value t54871[] = {listed({Value(150.0), Value(146.0), Value(140.0)})}; invoke(t54870, NM(282), SITE(34480), t54871, uint32_t(1)); }); }), get(get(K_28828, NM(186), SITE(34481)), NM(78), SITE(34482)), Value(0.1)}; invoke(t54868, NM(249), SITE(34483), t54869, uint32_t(3)); }); }), Value(0.9)}; invoke(t54866, NM(248), SITE(34484), t54867, uint32_t(2)); }); }); set(c2_28830, NM(173), t54872, SITE(34485)); t54872; });
(void)({ const double t54873 = 2.4; set(c2_28830, NM(177), Value(t54873), SITE(34486)); t54873; });
(void)({ const Value t54874 = c2_28830; invoke(t54874, NM(178), SITE(34487), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ box10_28834; undefined; });
(void)({ right_28835; undefined; });
(void)({ bot_28836; undefined; });
return undefined;
}
Value w3288(const Call& c) { (void)c;  return Value(f3288(c[0], c[1])); }
// squeeze2 93504
double f3359(double az_29272, double k_29273, double view10_29267) { Globals& G = *now_; if (missing(k_29273)) k_29273 = 0.3; 
double d_29274 = (az_29272 - view10_29267);
(void)(d_29274 = ({ double t55731 = d_29274; (t55731 - ({ double t55730 = G.TAU49_2979; (t55730 * Jround(({ double t55729 = d_29274; (t55729 / G.TAU49_2979); }))); })); }));
return (view10_29267 + (d_29274 * k_29273));
}
// frame2 94117
Value f3379(Value K_29520, Value q2_29521, Value S37_29522, Value X_29523) { Globals& G = *now_; 
Value k_29524 = ({ const Value t56222 = get(q2_29521, NM(1609), SITE(35368)); ({ const Value t56223[] = {X_29523}; invoke(t56222, NM(372), SITE(35369), t56223, uint32_t(1)); }); }); Value o_29525 = element(get(S37_29522, NM(137), SITE(35370)), k_29524); bool move3_29526 = (std::fabs(num(element(get(S37_29522, NM(182), SITE(35371)), k_29524))) > 0.01); const Value t56224 = K_29520; needObject(t56224); Value c2_29527 = get(t56224, NM(154), SITE(35372)); Value f3_29528 = get(t56224, NM(196), SITE(35373)); Value dz_29529 = get(t56224, NM(300), SITE(35374)); Value time_29530 = get(t56224, NM(148), SITE(35375)); double m3_29531 = (num(f3_29528) / num(add(G.Z0_3000, dz_29529))); double m1_29532 = (num(f3_29528) / num(add(G.Z1_3001, dz_29529))); const Value t56226 = ({ const Value t56225[] = {K_29520, X_29523}; call(G.quadOf_3028, undefined, t56225, uint32_t(2)); }); needObject(t56226); Value p_29533 = get(t56226, NM(236), SITE(35376)); Value quad2_29534 = get(t56226, NM(1650), SITE(35377)); double s2_29535 = (less(get(K_29520, NM(77), SITE(35378)), X_29523, 1) ? 1.0 : (-1.0)); double r_29536 = Jmax(0.0, (num(k_29524) - 1.0)); double light5_29537 = 0.8; Value steel_29538 = listed({Value(142.0), Value(148.0), Value(154.0)}); double y_29539 = ({ double t56228 = ({ double t56227 = G.GATE_2834; (t56227 - G.HALF3_3003); }); (t56228 + (G.HALF3_3003 * num(o_29525))); });
{
Value P16_29545 = ({ Arr* t56229 = array(4); t56229->push(K_29520); spread(t56229, ({ const Value t56230[] = {Value((num(G.Z1_3001) - 0.1)), Value(0.0)}; call(p_29533, undefined, t56230, uint32_t(2)); })); t56229->push(Value(m1_29532)); t56229->push(({ const Value t56231 = K_29520; ({ const Value t56232[] = {G.BLACK17_3005, Value(0.6)}; invoke(t56231, NM(248), SITE(35379), t56232, uint32_t(2)); }); })); const Value t56229r = call(G.pen5_2429, undefined, t56229->a, uint32_t(t56229->n)); keep(t56229); t56229r; });
(void)({ const double t56233 = 0.8; set(c2_29527, NM(177), Value(t56233), SITE(35380)); t56233; });
(void)({ const Value t56234 = P16_29545; ({ const Value t56235[] = {Value((-1.25)), Value(0.0), Value(2.5), Value(G.H3_3002), ({ const Value t56236[] = {K_29520, listed({Value(116.0), Value(124.0), Value(132.0)}), Value(light5_29537)}; call(G.lit5_3010, undefined, t56236, uint32_t(3)); }), Value(true)}; invoke(t56234, NM(107), SITE(35381), t56235, uint32_t(6)); }); });
(void)({ const Value t56237 = P16_29545; ({ const Value t56238[] = {Value((-0.42)), Value(0.0), Value(0.84), Value(G.H3_3002), ({ const Value t56239[] = {K_29520, listed({Value(52.0), Value(58.0), Value(64.0)}), Value(light5_29537)}; call(G.lit5_3010, undefined, t56239, uint32_t(3)); }), Value(true)}; invoke(t56237, NM(107), SITE(35382), t56238, uint32_t(6)); }); });
for (Walk t56240(listed({Value((-0.42)), Value(0.3)})); t56240.next();) { Value e_29549 = t56240.now();
(void)({ const Value t56241 = P16_29545; ({ const Value t56242[] = {e_29549, Value(0.0), Value(0.12), Value(G.H3_3002), ({ const Value t56243[] = {K_29520, listed({Value(206.0), Value(210.0), Value(210.0)}), Value(light5_29537)}; call(G.lit5_3010, undefined, t56243, uint32_t(3)); }), Value(false)}; invoke(t56241, NM(107), SITE(35383), t56242, uint32_t(6)); }); });
}
double w2_29546 = (1.0 + (3.2 * (1.0 - num(o_29525))));
(void)({ const Value t56244 = P16_29545; ({ const Value t56245[] = {listed({listed({listed({Value((-0.85)), Value(G.H3_3002)}), listed({Value((-0.85)), Value((w2_29546 + 1.0))})})}), ({ const Value t56246[] = {K_29520, listed({Value(190.0), Value(194.0), Value(194.0)}), Value(light5_29537)}; call(G.lit5_3010, undefined, t56246, uint32_t(3)); }), Value(Jmax(0.8, (0.05 * m1_29532)))}; invoke(t56244, NM(261), SITE(35384), t56245, uint32_t(3)); }); });
(void)({ const Value t56247 = P16_29545; ({ const Value t56248[] = {Value((-1.1)), Value((w2_29546 - 0.4)), Value(0.5), Value(1.4), ({ const Value t56249[] = {K_29520, listed({Value(206.0), Value(150.0), Value(60.0)}), Value(light5_29537)}; call(G.lit5_3010, undefined, t56249, uint32_t(3)); }), Value(true)}; invoke(t56247, NM(107), SITE(35385), t56248, uint32_t(6)); }); });
Value col_29547 = (less(o_29525, Value(0.97), 1) ? G.GREEN4_3007 : ((move3_29526 || less(o_29525, Value(0.0), 1)) ? G.AMBER_2881 : G.RED15_3006)); Value on13_29548 = ({ const bool t56250 = less(o_29525, Value(0.97), 1); t56250 ? Value(t56250) : (move3_29526 ? Value((Jmod((num(time_29530) * 3.0), 1.0) < 0.55)) : Value(1.0)); });
(void)({ const Value t56251 = P16_29545; ({ const Value t56252[] = {Value(0.62), Value(2.1), Value(0.44), Value(2.2), ({ const Value t56253[] = {K_29520, listed({Value(30.0), Value(34.0), Value(38.0)}), Value(0.9)}; call(G.lit5_3010, undefined, t56253, uint32_t(3)); }), Value(true)}; invoke(t56251, NM(107), SITE(35386), t56252, uint32_t(6)); }); });
for (Walk t56254(listed({listed({Value(0.0), G.GREEN4_3007}), listed({Value(1.0), G.AMBER_2881}), listed({Value(2.0), G.RED15_3006})})); t56254.next();) { const Value t56255 = listOf(t56254.now()); Value e_29550 = element(t56255, 0.0); Value q__29551 = element(t56255, 1.0);
(void)({ const Value t56256 = P16_29545; ({ const Value t56257[] = {Value(0.84), Value((2.5 + (num(e_29550) * 0.7))), Value(0.17), ({ const Value t56258 = K_29520; ({ const Value t56259[] = {q__29551, Value((truthy(({ const bool t56260 = equal(q__29551, col_29547); !t56260 ? Value(t56260) : on13_29548; })) ? 1.0 : 0.16))}; invoke(t56258, NM(248), SITE(35387), t56259, uint32_t(2)); }); }), Value(false)}; invoke(t56256, NM(246), SITE(35388), t56257, uint32_t(5)); }); });
}
if (truthy(on13_29548)) {
(void)({ const Value t56261[] = {K_29520, ({ const Value t56262 = P16_29545; ({ const Value t56263[] = {Value(0.84)}; invoke(t56262, NM(108), SITE(35389), t56263, uint32_t(1)); }); }), ({ const Value t56264 = P16_29545; ({ const Value t56265[] = {Value((2.5 + (num(({ const Value t56266 = listed({G.GREEN4_3007, G.AMBER_2881, G.RED15_3006}); ({ const Value t56267[] = {col_29547}; invoke(t56266, NM(372), SITE(35390), t56267, uint32_t(1)); }); })) * 0.7)))}; invoke(t56264, NM(256), SITE(35391), t56265, uint32_t(1)); }); }), Value((2.2 * m1_29532)), col_29547, Value(0.55)}; call(G.glow3_2430, undefined, t56261, uint32_t(6)); });
}
(void)({ const Value t56268 = P16_29545; ({ const Value t56269[] = {Value(toStr(add(k_29524, Value(1.0)))), Value(0.0), Value(5.2), Value(0.7), ({ const Value t56270[] = {K_29520, listed({Value(232.0), Value(220.0), Value(180.0)}), Value(1.0)}; call(G.lit5_3010, undefined, t56270, uint32_t(3)); })}; invoke(t56268, NM(37), SITE(35392), t56269, uint32_t(5)); }); });
}
double h1_29540 = (({ double t56271 = G.H3_3002; (t56271 + G.HALF3_3003); }) + 0.9); Value wall5_29541 = ({ const Value t56272[] = {K_29520, (equal(get(q2_29521, NM(56), SITE(35393)), TX(1464)) ? listed({Value(206.0), Value(208.0), Value(204.0)}) : listed({Value(150.0), Value(146.0), Value(138.0)})), (equal(get(q2_29521, NM(56), SITE(35396)), TX(1464)) ? ({ const Value t56273[] = {Value(0.9), Value(0.3), get(get(K_29520, NM(186), SITE(35394)), NM(218), SITE(35395))}; call(G.mix3_225, undefined, t56273, uint32_t(3)); }) : Value(0.5))}; call(G.lit5_3010, undefined, t56272, uint32_t(3)); });
(void)({ const Value t56274[] = {G.Z0_3000, G.Z1_3001, Value(G.H3_3002), Value(h1_29540), wall5_29541, Value((1.5 * s2_29535)), Value((1.5 * s2_29535)), Value(0.4)}; call(quad2_29534, undefined, t56274, uint32_t(8)); });
(void)({ const Value t56275[] = {G.Z0_3000, G.Z1_3001, Value((G.H3_3002 - 0.02)), Value((G.H3_3002 + 0.02)), wall5_29541, Value(0.0), Value(0.0), Value(0.0)}; call(quad2_29534, undefined, t56275, uint32_t(8)); });
Value P15_29542 = ({ Arr* t56276 = array(4); t56276->push(K_29520); spread(t56276, ({ const Value t56277[] = {G.Z0_3000, Value(0.0)}; call(p_29533, undefined, t56277, uint32_t(2)); })); t56276->push(Value(m3_29531)); t56276->push(({ const Value t56278 = K_29520; ({ const Value t56279[] = {G.BLACK17_3005, Value(0.6)}; invoke(t56278, NM(248), SITE(35397), t56279, uint32_t(2)); }); })); const Value t56276r = call(G.pen5_2429, undefined, t56276->a, uint32_t(t56276->n)); keep(t56276); t56276r; });
(void)({ const double t56280 = 0.9; set(c2_29527, NM(177), Value(t56280), SITE(35398)); t56280; });
(void)({ const Value t56281 = P15_29542; ({ const Value t56282[] = {Value((-1.5)), Value(G.H3_3002), Value(3.0), Value((h1_29540 - G.H3_3002)), wall5_29541, Value(true)}; invoke(t56281, NM(107), SITE(35399), t56282, uint32_t(6)); }); });
(void)({ const Value t56283 = P15_29542; ({ const Value t56284[] = {Value((-1.15)), Value(G.H3_3002), Value(2.3), Value(((h1_29540 - G.H3_3002) - 0.3)), ({ const Value t56285[] = {K_29520, listed({Value(40.0), Value(44.0), Value(50.0)}), Value(0.9)}; call(G.lit5_3010, undefined, t56285, uint32_t(3)); }), Value(true)}; invoke(t56283, NM(107), SITE(35400), t56284, uint32_t(6)); }); });
for (Walk t56286(listed({Value(((-G.T2_3029) - 0.16)), Value((G.T2_3029 + 0.04))})); t56286.next();) { Value e_29552 = t56286.now();
(void)({ const Value t56287 = P15_29542; ({ const Value t56288[] = {e_29552, Value(G.H3_3002), Value(0.12), Value((G.HALF3_3003 + 0.3)), ({ const Value t56289[] = {K_29520, listed({Value(190.0), Value(194.0), Value(194.0)}), Value(0.8)}; call(G.lit5_3010, undefined, t56289, uint32_t(3)); }), Value(false)}; invoke(t56287, NM(107), SITE(35401), t56288, uint32_t(6)); }); });
}
double top3_29543 = (y_29539 + G.HALF3_3003);
if ((top3_29543 > G.H3_3002)) {
(void)f3380(K_29520, P15_29542, Jmax(G.H3_3002, y_29539), top3_29543, MISSING);
}
double w_29544 = (y_29539 * 1.4);
for (Walk t56290(listed({Value((-0.62)), Value(0.62)})); t56290.next();) { Value e_29553 = t56290.now();
{
(void)({ const Value t56291 = P15_29542; ({ const Value t56292[] = {e_29553, Value((h1_29540 - 0.62)), Value(0.27), ({ const Value t56293[] = {K_29520, listed({Value(206.0), Value(150.0), Value(60.0)}), Value(0.85)}; call(G.lit5_3010, undefined, t56293, uint32_t(3)); }), Value(true)}; invoke(t56291, NM(246), SITE(35402), t56292, uint32_t(5)); }); });
(void)({ const Value t56294 = P15_29542; ({ const Value t56295[] = {listed({listed({listed({Value((num(e_29553) - (0.24 * std::cos(w_29544)))), Value(((h1_29540 - 0.62) - (0.24 * std::sin(w_29544))))}), listed({add(e_29553, Value((0.24 * std::cos(w_29544)))), Value(((h1_29540 - 0.62) + (0.24 * std::sin(w_29544))))})})}), ({ const Value t56296[] = {K_29520, listed({Value(60.0), Value(50.0), Value(40.0)}), Value(0.9)}; call(G.lit5_3010, undefined, t56296, uint32_t(3)); }), Value(1.0)}; invoke(t56294, NM(261), SITE(35403), t56295, uint32_t(3)); }); });
}
}
(void)({ const Value t56297 = P15_29542; ({ const Value t56298[] = {listed({listed({listed({Value((-0.62)), Value((h1_29540 - 0.35))}), listed({Value(0.62), Value((h1_29540 - 0.35))})}), listed({listed({Value(0.0), Value((h1_29540 - 0.35))}), listed({Value(0.0), Value(Jmax(G.H3_3002, top3_29543))})})}), ({ const Value t56299[] = {K_29520, listed({Value(200.0), Value(204.0), Value(204.0)}), Value(0.8)}; call(G.lit5_3010, undefined, t56299, uint32_t(3)); }), Value(Jmax(0.8, (0.05 * m3_29531)))}; invoke(t56297, NM(261), SITE(35404), t56298, uint32_t(3)); }); });
(void)({ const Value t56300[] = {K_29520, ({ const Value t56301 = P15_29542; ({ const Value t56302[] = {Value(0.0)}; invoke(t56301, NM(108), SITE(35405), t56302, uint32_t(1)); }); }), ({ const Value t56303 = P15_29542; ({ const Value t56304[] = {Value((h1_29540 - 0.5))}; invoke(t56303, NM(256), SITE(35406), t56304, uint32_t(1)); }); }), Value((1.6 * m3_29531)), G.WARM20_2877, Value(0.3)}; call(G.glow3_2430, undefined, t56300, uint32_t(6)); });
(void)({ r_29536; undefined; });
if ((equal(k_29524, Value(0.0)) || equal(k_29524, Value((num(lengthOf(get(q2_29521, NM(1609), SITE(35407)), SITE(35408))) - 1.0))))) {
{
double out10_29554 = (truthy(k_29524) ? 1.0 : (-1.0));
if (({ Value t56305 = get(q2_29521, NM(109), SITE(35409)); equal(t56305, Value((truthy(k_29524) ? (-1.0) : 1.0))); })) {
{
double Y_29555 = (h1_29540 + 0.3);
for (Walk t56306(listed({Value((-1.35)), Value(1.05)})); t56306.next();) { Value e_29556 = t56306.now();
(void)({ const Value t56307 = P15_29542; ({ const Value t56308[] = {e_29556, Value((h1_29540 - 0.1)), Value(0.3), Value(0.5), ({ const Value t56309[] = {K_29520, listed({Value(96.0), Value(104.0), Value(112.0)}), Value(0.95)}; call(G.lit5_3010, undefined, t56309, uint32_t(3)); }), Value(true)}; invoke(t56307, NM(107), SITE(35410), t56308, uint32_t(6)); }); });
}
(void)({ const Value t56310 = P15_29542; ({ const Value t56311[] = {Value((-3.2)), Value(Y_29555), Value(6.4), Value(1.05), ({ const Value t56312[] = {K_29520, listed({Value(30.0), Value(36.0), Value(42.0)}), Value(0.95)}; call(G.lit5_3010, undefined, t56312, uint32_t(3)); }), Value(true)}; invoke(t56310, NM(107), SITE(35411), t56311, uint32_t(6)); }); });
(void)({ const Value t56313 = P15_29542; ({ const Value t56314[] = {({ const Value t56315 = get(q2_29521, NM(64), SITE(35412)); invoke(t56315, NM(1588), SITE(35413), nullptr, uint32_t(0)); }), Value(0.0), Value((Y_29555 + 0.28)), Value(0.74), ({ const Value t56316 = K_29520; ({ const Value t56317[] = {listed({Value(255.0), Value(232.0), Value(190.0)})}; invoke(t56316, NM(248), SITE(35414), t56317, uint32_t(1)); }); })}; invoke(t56313, NM(37), SITE(35415), t56314, uint32_t(5)); }); });
}
}
(void)({ out10_29554; undefined; });
}
}
return undefined;
}
// edgeOf2 94287
Value f3394(Value K_29637, Value q2_29638, Value S37_29639, double k_29640) { Globals& G = *now_; 
Value X_29641 = element(get(q2_29638, NM(1609), SITE(35520)), k_29640); Value o_29642 = element(get(S37_29639, NM(137), SITE(35521)), k_29640); double m3_29643 = ({ Value t56543 = get(K_29637, NM(196), SITE(35522)); (num(t56543) / num(({ Value t56542 = G.Z0_3000; add(t56542, get(K_29637, NM(300), SITE(35523))); }))); }); const Value t56545 = ({ const Value t56544[] = {K_29637, X_29641}; call(G.quadOf_3028, undefined, t56544, uint32_t(2)); }); needObject(t56545); Value p_29644 = get(t56545, NM(236), SITE(35524)); Value P15_29645 = ({ Arr* t56546 = array(4); t56546->push(K_29637); spread(t56546, ({ const Value t56547[] = {G.Z0_3000, Value(0.0)}; call(p_29644, undefined, t56547, uint32_t(2)); })); t56546->push(Value(m3_29643)); t56546->push(({ const Value t56548 = K_29637; ({ const Value t56549[] = {G.BLACK17_3005, Value(0.7)}; invoke(t56548, NM(248), SITE(35525), t56549, uint32_t(2)); }); })); const Value t56546r = call(G.pen5_2429, undefined, t56546->a, uint32_t(t56546->n)); keep(t56546); t56546r; }); double up6_29646 = (G.HALF3_3003 * num(o_29642));
(void)({ const double t56550 = 0.9; set(get(K_29637, NM(154), SITE(35526)), NM(177), Value(t56550), SITE(35527)); t56550; });
if (((G.HALF3_3003 - up6_29646) > 0.03)) {
(void)f3380(K_29637, P15_29645, 0.0, (G.HALF3_3003 - up6_29646), 1.0);
}
if (({ double t56551 = (G.HALF3_3003 + up6_29646); (t56551 < G.H3_3002); })) {
(void)({ double t56553 = (G.HALF3_3003 + up6_29646); f3380(K_29637, P15_29645, t56553, ({ double t56552 = G.H3_3002; Jmin(t56552, (G.GATE_2834 + up6_29646)); }), (-1.0)); });
}
return undefined;
}
// frame5 95220
Value f3419(double d_29793, double y_29794, double t_29795, Value x_29783, double r_29787) { 
return listed({listed({Value((num(x_29783) - d_29793)), Value(y_29794)}), listed({Value((num(x_29783) - d_29793)), Value((t_29795 - r_29787))}), listed({Value(((num(x_29783) - d_29793) + r_29787)), Value(t_29795)}), listed({Value((num(add(add(x_29783, Value(1.0)), Value(d_29793))) - r_29787)), Value(t_29795)}), listed({add(add(x_29783, Value(1.0)), Value(d_29793)), Value((t_29795 - r_29787))}), listed({add(add(x_29783, Value(1.0)), Value(d_29793)), Value(y_29794)})});
}
// function 98048
Value w3570(const Call& c) { (void)c;   const Value a2_30973 = c.fn->held_()[0]; const double g_30983 = num(c.fn->held_()[1]); const double h4_30982 = num(c.fn->held_()[2]); const Value w_30974 = c.fn->held_()[3];  Value __30997 = c[0]; Value e_30998 = c[1]; 
return listed({listed({add(a2_30973, Value(0.1)), Value(((g_30983 + (num(e_30998) * h4_30982)) + 1.0))}), listed({Value((num(add(a2_30973, w_30974)) - 0.1)), Value(((g_30983 + (num(e_30998) * h4_30982)) + 1.0))})});
}
// function 98689
Value w3647(const Call& c) { (void)c;     Value q2_31472 = c[0]; 
return Value((num(({ const Value t60703 = ({ const Value t60702 = get(q2_31472, NM(1594), SITE(37878)); truthy(t60702) ? t60702 : get(q2_31472, NM(1662), SITE(37879)); }); truthy(t60703) ? t60703 : Value(0.0); })) * 0.7));
}
// function 99705
Value w3722(const Call& c) { (void)c;   const double h4_32088 = num(c.fn->held_()[0]); const Value w_32091 = c.fn->held_()[1]; const Value K_32085 = c.fn->held_()[2]; const Value s2_32089 = c.fn->held_()[3]; const double a2_32087 = num(c.fn->held_()[4]); const Value P15_32086 = c.fn->held_()[5]; const Value f3_32090 = c.fn->held_()[6];  const Value t62650 = listOf(c[0]); Value q2_32094 = element(t62650, 0.0); Value L__32095 = element(t62650, 1.0); Value e_32096 = c[1]; 
double y_32097 = ((h4_32088 - 0.9) - (num(e_32096) * 1.5)); double d_32098 = ((1.0 - num(w_32091)) * 0.9); Value up6_32101 = Value(array()); Value lo_32102 = Value(array());
{ double i_32105 = 0.0;
for (; (i_32105 <= 6.0); (i_32105 = (i_32105 + 1.0))) {
{
double u_32106 = (i_32105 / 6.0); double k_32107 = ((0.46 * (1.0 - (0.55 * u_32106))) * (0.8 + (0.2 * num(w_32091))));
(void)({ const Value t62652 = up6_32101; ({ const Value t62653[] = {listed({Value(f3724(u_32106, a2_32087, L__32095, w_32091)), Value(((y_32097 + f3723(u_32106, K_32085, e_32096, s2_32089, d_32098, L__32095)) + k_32107))})}; invoke(t62652, NM(2), SITE(38758), t62653, uint32_t(1)); }); });
(void)({ const Value t62654 = lo_32102; ({ const Value t62655[] = {listed({Value(f3724(u_32106, a2_32087, L__32095, w_32091)), Value(((y_32097 + f3723(u_32106, K_32085, e_32096, s2_32089, d_32098, L__32095)) - k_32107))})}; invoke(t62654, NM(2), SITE(38759), t62655, uint32_t(1)); }); });
}
} }
(void)({ const Value t62656 = P15_32086; ({ const Value t62657[] = {({ Arr* t62658 = array(5); spread(t62658, up6_32101); t62658->push(listed({Value(f3724(1.12, a2_32087, L__32095, w_32091)), Value(((y_32097 + f3723(1.0, K_32085, e_32096, s2_32089, d_32098, L__32095)) + 0.42))})); t62658->push(listed({Value(f3724(1.05, a2_32087, L__32095, w_32091)), Value((y_32097 + f3723(1.0, K_32085, e_32096, s2_32089, d_32098, L__32095)))})); t62658->push(listed({Value(f3724(1.12, a2_32087, L__32095, w_32091)), Value(((y_32097 + f3723(1.0, K_32085, e_32096, s2_32089, d_32098, L__32095)) - 0.42))})); spread(t62658, ({ const Value t62659 = lo_32102; invoke(t62659, NM(216), SITE(38760), nullptr, uint32_t(0)); })); Value{t62658}; }), ({ const Value t62660[] = {q2_32094}; call(f3_32090, undefined, t62660, uint32_t(1)); })}; invoke(t62656, NM(260), SITE(38761), t62657, uint32_t(2)); }); });
(void)({ const Value t62661 = P15_32086; ({ const Value t62662[] = {Value(f3724(0.12, a2_32087, L__32095, w_32091)), Value(((y_32097 + f3723(0.12, K_32085, e_32096, s2_32089, d_32098, L__32095)) + 0.08)), Value(0.15), ({ const Value t62663[] = {listed({Value(244.0), Value(244.0), Value(240.0)})}; call(f3_32090, undefined, t62663, uint32_t(1)); }), Value(false)}; invoke(t62661, NM(246), SITE(38762), t62662, uint32_t(5)); }); });
if (less(get(P15_32086, NM(250), SITE(38763)), Value(4.0), 1)) {
(void)({ const Value t62664 = P15_32086; ({ const Value t62665[] = {({ const Value t62666 = listed({Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t62667[] = {Value(function(w3725, "", 1, {Value(y_32097), Value(a2_32087), L__32095, w_32091, K_32085, e_32096, s2_32089, Value(d_32098)}, 2))}; invoke(t62666, NM(16), SITE(38764), t62667, uint32_t(1)); }); }), ({ const Value t62668[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; call(f3_32090, undefined, t62668, uint32_t(1)); }), Value(0.8)}; invoke(t62664, NM(261), SITE(38765), t62665, uint32_t(3)); }); });
}
return undefined;
}
// function 104494
Value w3885(const Call& c) { (void)c;   const Value l_33491 = c.fn->held_()[0]; const Value A3_33490 = c.fn->held_()[1]; const Value i_33492 = c.fn->held_()[2]; const Value N8_33405 = c.fn->held_()[3];  Value v_33493 = c[0]; Value j_33494 = c[1]; 
return ((less(j_33494, Value(4.0), 0) || less(j_33494, Value((num(lengthOf(l_33491, SITE(40180))) - 4.0)), 3)) ? v_33493 : Value(f3882(A3_33490, i_33492, j_33494, N8_33405)));
}
// part 104523
Value f3891(Value e_33519, Value g_33520, bool along3_33521) { Globals& G = *now_; 
if (along3_33521) {
{
double d_33527 = ({ Value t65061 = get(g_33520, NM(77), SITE(40189)); (num(t65061) - num(get(e_33519, NM(77), SITE(40190)))); }); Value own9_33528 = get(get(e_33519, NM(1016), SITE(40191)), NM(298), SITE(40192)); Value his2_33529 = get(get(g_33520, NM(1016), SITE(40193)), NM(298), SITE(40194)); double x_33530 = (truthy(({ const Value t65069 = own9_33528; !truthy(t65069) ? t65069 : Value(({ Value t65068 = get(own9_33528, NM(152), SITE(40204)); !equal(t65068, ({ 0.0; undefined; })); })); })) ? ((d_33527 > 0.0) ? ({ Value t65062 = get(own9_33528, NM(152), SITE(40195)); (num(t65062) - num(get(e_33519, NM(77), SITE(40196)))); }) : ({ Value t65063 = get(e_33519, NM(77), SITE(40197)); (num(t65063) - num(get(own9_33528, NM(198), SITE(40198)))); })) : (truthy(({ const Value t65067 = his2_33529; !truthy(t65067) ? t65067 : Value(({ Value t65066 = get(his2_33529, NM(152), SITE(40203)); !equal(t65066, ({ 0.0; undefined; })); })); })) ? (std::fabs(d_33527) - ((d_33527 > 0.0) ? ({ Value t65064 = get(g_33520, NM(77), SITE(40199)); (num(t65064) - num(get(his2_33529, NM(198), SITE(40200)))); }) : ({ Value t65065 = get(his2_33529, NM(152), SITE(40201)); (num(t65065) - num(get(g_33520, NM(77), SITE(40202)))); }))) : (std::fabs(d_33527) / 2.0)));
return ({ const Value t65070[] = {Value((x_33530 / std::fabs(d_33527))), Value(0.04), Value(0.96)}; call(G.clamp4_224, undefined, t65070, uint32_t(3)); });
}
}
double a2_33522 = ({ Value t65071 = get(e_33519, NM(133), SITE(40205)); Jmin(num(t65071), num(get(g_33520, NM(133), SITE(40206)))); }); double b_33523 = ({ Value t65072 = get(e_33519, NM(133), SITE(40207)); Jmax(num(t65072), num(get(g_33520, NM(133), SITE(40208)))); }); Value n3_33524 = ({ const Value t65073[] = {Value(b_33523)}; call(G.rowOf2_3403, undefined, t65073, uint32_t(1)); }); Value q2_33525 = ((a2_33522 < 57.0) ? Value(57.0) : ({ Value t65074 = G.ROWS_3_3402; element(t65074, add(n3_33524, Value(1.0))); }));
double v_33526 = ((less(q2_33525, Value(a2_33522), 1) && less(q2_33525, Value(b_33523), 0)) ? ((num(q2_33525) - a2_33522) / (b_33523 - a2_33522)) : 0.5);
return ({ const Value t65075[] = {Value((({ Value t65076 = get(e_33519, NM(133), SITE(40209)); less(t65076, get(g_33520, NM(133), SITE(40210)), 0); }) ? v_33526 : (1.0 - v_33526))), Value(0.04), Value(0.96)}; call(G.clamp4_224, undefined, t65075, uint32_t(3)); });
}
// function 104563
Value w3903(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_33548 = c.fn->held_()[0]; const Value tiled2_33569 = c.fn->held_()[1]; const double j_33554 = num(c.fn->held_()[2]); const Value c2_33567 = c.fn->held_()[3];  Value e_33572 = c[0]; 
return ({ const Value t65213[] = {({ const Value t65214 = sc_33548; ({ const Value t65215[] = {f3902(e_33572, tiled2_33569, j_33554, c2_33567), Value(0.6)}; invoke(t65214, NM(296), SITE(40363), t65215, uint32_t(2)); }); }), get(get(e_33572, NM(1016), SITE(40364)), NM(576), SITE(40365))}; call(G.dim3_3450, undefined, t65213, uint32_t(2)); });
}
// function 104644
Value w3942(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_33640 = c.fn->held_()[0];  Value e_33646 = c[0]; 
return ({ const Value t65304[] = {sc_33640, get(e_33646, NM(1016), SITE(40495))}; call(G.A__3462, undefined, t65304, uint32_t(2)); });
}
// function 111503
Value w4242(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_36032 = c.fn->held_()[0];  Value q2_36034 = c[0]; 
return Value(({ Value t69327 = ({ const Value t69326[] = {get(q2_36034, NM(237), SITE(42983)), get(q2_36034, NM(238), SITE(42984)), get(s2_36032, NM(237), SITE(42985)), get(s2_36032, NM(238), SITE(42986))}; call(G.cross3_3700, undefined, t69326, uint32_t(4)); }); less(t69327, Value((0.6 * num(get(s2_36032, NM(4), SITE(42987))))), 1); }));
}
// kiosk 113090
Value w4426(const Call& c) { Globals& G = *now_; (void)c;     Value K_37101 = c[0]; const Value t70975 = c[1]; needObject(t70975); Value X_37102 = get(t70975, NM(108), SITE(44272)); Value d_37103 = get(t70975, NM(232), SITE(44273)); 
(void)({ const Value t70976 = K_37101; ({ const Value t70977[] = {add(X_37102, Value(1.7)), d_37103}; invoke(t70976, NM(53), SITE(44274), t70977, uint32_t(2)); }); });
double W9_37104 = 3.4; Value D10_37105 = add(d_37103, Value(2.0)); double y_37106 = 2.35;
(void)({ const Value t70978 = K_37101; ({ const Value t70979[] = {X_37102, add(X_37102, Value(W9_37104)), Value(0.0), Value(y_37106), D10_37105, ({ const Value t70980[] = {get(G.C3_3775, NM(651), SITE(44275)), Value(0.55)}; call(G.dim11_3774, undefined, t70980, uint32_t(2)); })}; invoke(t70978, NM(356), SITE(44276), t70979, uint32_t(6)); }); });
(void)({ const Value t70981 = K_37101; ({ const Value t70982[] = {X_37102, add(d_37103, Value(0.1)), D10_37105, Value(0.0), Value(y_37106), ({ const Value t70983[] = {get(G.C3_3775, NM(71), SITE(44277)), Value(0.8)}; call(G.dim11_3774, undefined, t70983, uint32_t(2)); })}; invoke(t70981, NM(109), SITE(44278), t70982, uint32_t(6)); }); });
(void)({ const Value t70984 = K_37101; ({ const Value t70985[] = {add(X_37102, Value(W9_37104)), add(d_37103, Value(0.1)), D10_37105, Value(0.0), Value(y_37106), ({ const Value t70986[] = {get(G.C3_3775, NM(71), SITE(44279)), Value(0.72)}; call(G.dim11_3774, undefined, t70986, uint32_t(2)); })}; invoke(t70984, NM(109), SITE(44280), t70985, uint32_t(6)); }); });
(void)({ const Value t70987 = K_37101; ({ const Value t70988[] = {X_37102, add(X_37102, Value(W9_37104)), d_37103, add(d_37103, Value(0.6)), Value(0.0), Value(1.0), get(G.C3_3775, NM(71), SITE(44281))}; invoke(t70987, NM(107), SITE(44282), t70988, uint32_t(7)); }); });
{ double i_37107 = 1.0;
for (; (i_37107 < 9.0); (i_37107 = (i_37107 + 1.0))) {
(void)({ const Value t70990 = K_37101; ({ const Value t70991[] = {Value((num(add(X_37102, Value(((i_37107 * W9_37104) / 9.0)))) - 0.012)), add(add(X_37102, Value(((i_37107 * W9_37104) / 9.0))), Value(0.012)), Value(0.0), Value(0.96), Value((num(d_37103) - 0.012)), ({ const Value t70992[] = {get(G.C3_3775, NM(71), SITE(44283)), Value(0.72)}; call(G.dim11_3774, undefined, t70992, uint32_t(2)); })}; invoke(t70990, NM(356), SITE(44284), t70991, uint32_t(6)); }); });
} }
(void)({ const Value t70993 = K_37101; ({ const Value t70994[] = {Value((num(X_37102) - 0.08)), add(add(X_37102, Value(W9_37104)), Value(0.08)), Value((num(d_37103) - 0.1)), add(d_37103, Value(0.66)), Value(1.0), Value(1.06), get(G.C3_3775, NM(651), SITE(44285))}; invoke(t70993, NM(107), SITE(44286), t70994, uint32_t(7)); }); });
for (Walk t70995(listed({Value(1.38), Value(1.78)})); t70995.next();) { Value h4_37108 = t70995.now();
{
(void)({ const Value t70996 = K_37101; ({ const Value t70997[] = {add(X_37102, Value(0.1)), Value((num(add(X_37102, Value(W9_37104))) - 0.1)), Value((num(h4_37108) - 0.04)), h4_37108, Value((num(D10_37105) - 0.3)), ({ const Value t70998[] = {get(G.C3_3775, NM(651), SITE(44287)), Value(0.8)}; call(G.dim11_3774, undefined, t70998, uint32_t(2)); })}; invoke(t70996, NM(356), SITE(44288), t70997, uint32_t(6)); }); });
{ double i_37109 = 0.0;
for (; (i_37109 < 15.0); (i_37109 = (i_37109 + 1.0))) {
if ((std::fabs((i_37109 - 9.0)) > 1.5)) {
{
(void)({ const Value t71000 = K_37101; ({ const Value t71001[] = {({ Value t71002 = add(X_37102, Value(0.2)); add(t71002, Value((i_37109 * 0.21))); }), ({ Value t71003 = add(X_37102, Value(0.33)); add(t71003, Value((i_37109 * 0.21))); }), h4_37108, add(h4_37108, Value(0.17)), Value((num(D10_37105) - 0.31)), get(G.C3_3775, NM(1793), SITE(44289))}; invoke(t71000, NM(356), SITE(44290), t71001, uint32_t(6)); }); });
(void)({ const Value t71004 = K_37101; ({ const Value t71005[] = {({ Value t71006 = add(X_37102, Value(0.2)); add(t71006, Value((i_37109 * 0.21))); }), ({ Value t71007 = add(X_37102, Value(0.33)); add(t71007, Value((i_37109 * 0.21))); }), add(h4_37108, Value(0.15)), add(h4_37108, Value(0.18)), Value((num(D10_37105) - 0.32)), get(G.C3_3775, NM(700), SITE(44291))}; invoke(t71004, NM(356), SITE(44292), t71005, uint32_t(6)); }); });
}
}
} }
}
}
for (Walk t71008(listed({Value(0.0), Value(1.0), Value(2.0)})); t71008.next();) { Value i_37110 = t71008.now();
(void)({ const Value t71009 = K_37101; ({ const Value t71010[] = {({ Value t71011 = add(X_37102, Value(0.3)); add(t71011, Value((num(i_37110) * 0.2))); }), ({ Value t71012 = add(X_37102, Value(0.43)); add(t71012, Value((num(i_37110) * 0.2))); }), Value(1.06), Value(1.23), add(d_37103, Value(0.1)), get(G.C3_3775, NM(1793), SITE(44293))}; invoke(t71009, NM(356), SITE(44294), t71010, uint32_t(6)); }); });
}
{
Value x_37111 = add(X_37102, Value(2.24)); Value e_37112 = add(d_37103, Value(1.05));
(void)f4427((-0.2), 0.2, 0.95, 1.5, get(G.C3_3775, NM(1794), SITE(44295)), MISSING, K_37101, x_37111, e_37112);
(void)f4427((-0.05), 0.05, 1.48, 1.6, ({ const Value t71013[] = {get(G.C3_3775, NM(84), SITE(44296)), Value(1.2)}; call(G.dim11_3774, undefined, t71013, uint32_t(2)); }), MISSING, K_37101, x_37111, e_37112);
(void)({ const Value t71014 = K_37101; ({ const Value t71015[] = {x_37111, Value(1.68), Value(0.12), Value((num(e_37112) - 0.01)), listed({Value(196.0), Value(150.0), Value(120.0)})}; invoke(t71014, NM(246), SITE(44297), t71015, uint32_t(5)); }); });
(void)f4427((-0.13), 0.13, 1.72, 1.82, get(G.C3_3775, NM(103), SITE(44298)), 0.02, K_37101, x_37111, e_37112);
(void)f4427((-0.24), (-0.02), 1.71, 1.745, ({ const Value t71016[] = {get(G.C3_3775, NM(103), SITE(44299)), Value(0.8)}; call(G.dim11_3774, undefined, t71016, uint32_t(2)); }), 0.03, K_37101, x_37111, e_37112);
(void)f4427((-0.2), (-0.13), 1.1, 1.42, ({ const Value t71017[] = {get(G.C3_3775, NM(1794), SITE(44300)), Value(0.8)}; call(G.dim11_3774, undefined, t71017, uint32_t(2)); }), 0.02, K_37101, x_37111, e_37112);
}
{ double i_37120 = 0.0;
for (; (i_37120 < 10.0); (i_37120 = (i_37120 + 1.0))) {
{
double a2_37121 = ({ double t71019 = (num(X_37102) - 0.15); (t71019 + ((i_37120 * (W9_37104 + 0.3)) / 10.0)); }); double b_37122 = (a2_37121 + ((W9_37104 + 0.3) / 10.0)); Value c2_37123 = (truthy(double(i32(i_37120) & i32(1.0))) ? get(G.C3_3775, NM(1735), SITE(44301)) : get(G.C3_3775, NM(1126), SITE(44302)));
(void)({ const Value t71020 = K_37101; ({ const Value t71021[] = {Value(a2_37121), Value(b_37122), Value((num(d_37103) - 0.75)), add(d_37103, Value(0.5)), Value(2.2), Value(2.62), c2_37123}; invoke(t71020, NM(434), SITE(44303), t71021, uint32_t(7)); }); });
(void)({ const Value t71022 = K_37101; ({ const Value t71023[] = {Value(a2_37121), Value(b_37122), Value(2.04), Value(2.2), Value((num(d_37103) - 0.75)), ({ const Value t71024[] = {c2_37123, Value(0.92)}; call(G.dim11_3774, undefined, t71024, uint32_t(2)); })}; invoke(t71022, NM(356), SITE(44304), t71023, uint32_t(6)); }); });
}
} }
(void)({ const Value t71025 = K_37101; ({ const Value t71026[] = {add(X_37102, Value(0.55)), Value((num(add(X_37102, Value(W9_37104))) - 0.55)), Value(2.62), Value(3.1), add(d_37103, Value(0.1)), get(G.C3_3775, NM(1735), SITE(44305))}; invoke(t71025, NM(356), SITE(44306), t71026, uint32_t(6)); }); });
(void)({ const Value t71027 = K_37101; ({ const Value t71028[] = {TX(2501), add(X_37102, Value((W9_37104 / 2.0))), Value(2.72), add(d_37103, Value(0.08)), Value(0.28), get(G.C3_3775, NM(1126), SITE(44307))}; invoke(t71027, NM(1795), SITE(44308), t71028, uint32_t(6)); }); });
(void)({ const Value t71029 = K_37101; ({ const Value t71030[] = {add(X_37102, Value(0.55)), add(d_37103, Value(0.1)), add(d_37103, Value(0.2)), Value(2.62), Value(3.1), ({ const Value t71031[] = {get(G.C3_3775, NM(1735), SITE(44309)), Value(0.8)}; call(G.dim11_3774, undefined, t71031, uint32_t(2)); })}; invoke(t71029, NM(109), SITE(44310), t71030, uint32_t(6)); }); });
(void)({ const Value t71032 = K_37101; ({ const Value t71033[] = {Value((num(add(X_37102, Value(W9_37104))) - 0.55)), add(d_37103, Value(0.1)), add(d_37103, Value(0.2)), Value(2.62), Value(3.1), ({ const Value t71034[] = {get(G.C3_3775, NM(1735), SITE(44311)), Value(0.8)}; call(G.dim11_3774, undefined, t71034, uint32_t(2)); })}; invoke(t71032, NM(109), SITE(44312), t71033, uint32_t(6)); }); });
(void)({ const Value t71035 = K_37101; ({ const Value t71036[] = {add(X_37102, Value(0.22)), add(X_37102, Value(1.6)), Value(0.42), Value(0.86), Value((num(d_37103) - 0.02)), get(G.C3_3775, NM(729), SITE(44313))}; invoke(t71035, NM(356), SITE(44314), t71036, uint32_t(6)); }); });
(void)({ const Value t71037 = K_37101; ({ const Value t71038[] = {TX(2502), add(X_37102, Value(0.91)), Value(0.57), Value((num(d_37103) - 0.03)), Value(0.15), listed({Value(60.0), Value(84.0), Value(104.0)})}; invoke(t71037, NM(1795), SITE(44315), t71038, uint32_t(6)); }); });
(void)({ const Value t71039 = K_37101; ({ const Value t71040[] = {add(X_37102, Value(2.0)), add(X_37102, Value(3.0)), Value(0.42), Value(0.86), Value((num(d_37103) - 0.02)), get(G.C3_3775, NM(729), SITE(44316))}; invoke(t71039, NM(356), SITE(44317), t71040, uint32_t(6)); }); });
(void)({ const Value t71041 = K_37101; ({ const Value t71042[] = {TX(2503), add(X_37102, Value(2.5)), Value(0.57), Value((num(d_37103) - 0.03)), Value(0.15), get(G.C3_3775, NM(1126), SITE(44318))}; invoke(t71041, NM(1795), SITE(44319), t71042, uint32_t(6)); }); });
(void)({ const Value t71043 = get(K_37101, NM(273), SITE(44320)); ({ const Value t71044[] = {made(SHAPE(647), {add(X_37102, Value((W9_37104 / 2.0))), add(d_37103, Value(0.4)), Value(2.2), Value(2.6), listed({Value(1.0), Value(0.87), Value(0.64)}), Value(0.4), Value(1.0)})}; invoke(t71043, NM(2), SITE(44321), t71044, uint32_t(1)); }); });
return undefined;
}
// P15 113108
Value f4427(double a2_37114, double b_37115, double h0_37116, double h1_37117, Value c2_37118, double z_37119, Value K_37101, Value x_37111, Value e_37112) { if (missing(z_37119)) z_37119 = 0.0; 
return ({ const Value t71045 = K_37101; ({ const Value t71046[] = {add(x_37111, Value(a2_37114)), add(x_37111, Value(b_37115)), Value(h0_37116), Value(h1_37117), Value((num(e_37112) - z_37119)), c2_37118}; invoke(t71045, NM(356), SITE(44322), t71046, uint32_t(6)); }); });
}
// pond2 114388
Value f4594(double X_38136, double z_38137, Value side7_38138, double r_38139, double b_38140, Value c2_38141, Value rim4_38142, Value L3_38060, Value sc_38059, Value out10_38063) { 
double M7_38143 = 12.0; double y_38144 = (0.12 + (z_38137 * 0.0012)); Value s2_38145 = f4588(X_38136, Value(z_38137), side7_38138, sc_38059, out10_38063); Value mid5_38146 = ({ const Value t72810 = s2_38145; ({ const Value t72811[] = {add(add(get(s2_38145, NM(197), SITE(45401)), Value(y_38144)), Value(0.06))}; invoke(t72810, NM(231), SITE(45402), t72811, uint32_t(1)); }); }); Value edge5_38147 = ({ const Value t72812 = global(NM(169), SITE(45403)); ({ const Value t72813[] = {made(SHAPE(12), {Value(M7_38143)}), Value(function(w4595, "", 2, {Value(M7_38143), Value(X_38136), Value(r_38139), Value(z_38137), Value(b_38140), side7_38138, Value(y_38144), sc_38059, out10_38063}, 2))}; invoke(t72812, NM(125), SITE(45404), t72813, uint32_t(2)); }); }); double at0_38148 = Jmod(X_38136, 4000.0);
for (Walk t72814(listed({listed({Value(1.0), rim4_38142, Value(0.0)}), listed({Value(0.9), c2_38141, Value(1.0)})})); t72814.next();) { const Value t72815 = listOf(t72814.now()); Value k_38155 = element(t72815, 0.0); Value col_38156 = element(t72815, 1.0); Value kind3_38157 = element(t72815, 2.0);
{
Value l_38158 = ({ const Value t72816 = edge5_38147; ({ const Value t72817[] = {Value(function(w4596, "", 1, {k_38155, mid5_38146, Value(at0_38148), side7_38138, Value(z_38137)}, 2))}; invoke(t72816, NM(16), SITE(45405), t72817, uint32_t(1)); }); });
{ double i_38164 = 1.0;
for (; ((i_38164 + 2.0) < M7_38143); (void)(i_38164 = (i_38164 + 2.0))) {
(void)({ const Value t72819 = L3_38060; ({ const Value t72820[] = {element(element(l_38158, 0.0), 0.0), element(element(l_38158, i_38164), 0.0), element(element(l_38158, (i_38164 + 1.0)), 0.0), element(element(l_38158, (i_38164 + 2.0)), 0.0), col_38156, kind3_38157, element(element(l_38158, 0.0), 1.0), element(element(l_38158, i_38164), 1.0), element(element(l_38158, (i_38164 + 1.0)), 1.0), element(element(l_38158, (i_38164 + 2.0)), 1.0)}; invoke(t72819, NM(1650), SITE(45406), t72820, uint32_t(10)); }); });
} }
}
}
return undefined;
}
// function 117531
Value w4656(const Call& c) { (void)c;   const Value K_38494 = c.fn->held_()[0]; const double back5_38496 = num(c.fn->held_()[1]);  Value p2_38515 = c[0]; Value n3_38516 = c[1]; 
return ({ const Value t73223 = get(p2_38515, NM(4), SITE(45654)); ({ const Value t73224[] = {Value(function(w4657, "", 1, {n3_38516, K_38494, Value(back5_38496)}, 2))}; invoke(t73223, NM(16), SITE(45655), t73224, uint32_t(1)); }); });
}
// function 117531
Value w4657(const Call& c) { (void)c;   const Value n3_38516 = c.fn->held_()[0]; const Value K_38494 = c.fn->held_()[1]; const double back5_38496 = num(c.fn->held_()[2]);  Value w_38517 = c[0]; 
return made(SHAPE(679), {Value(((num(({ Value t73225 = (truthy(n3_38516) ? element(get(element(get(K_38494, NM(560), SITE(45656)), 0.0), NM(452), SITE(45657)), 0.0) : Value(0.0)); add(t73225, element(w_38517, 0.0)); })) * 100.0) - back5_38496)), Value((num(element(w_38517, 1.0)) * 100.0))});
}
// function 117655
Value w4684(const Call& c) { (void)c;     Value v_38658 = c[0]; 
return Value((num(v_38658) * 0.3));
}
// bare6 117747
Value f4696(Value z_38702, Value Ol_38611, Value len2_38603) { Globals& G = *now_; 
return element(({ const Value t74243 = Ol_38611; ({ const Value t74244[] = {({ const Value t74245[] = {z_38702, Value(1.0), Value((num(len2_38603) - 1.0))}; call(G.clamp4_224, undefined, t74245, uint32_t(3)); })}; invoke(t74243, NM(53), SITE(46230), t74244, uint32_t(1)); }); }), 0.0);
}
// put7 117859
Value f4712(Value p_38812, Value uv_38813, Value k_38814, Value m3_38815, Value n3_38816, Value V4_38642, Value len2_38603) { 
return ({ const Value t74310 = V4_38642; ({ const Value t74311[] = {Value((num(element(p_38812, 0.0)) / 100.0)), Value((num(element(p_38812, 1.0)) / 100.0)), Value((({ double t74312 = (num(len2_38603) / 2.0); (t74312 - num(element(p_38812, 2.0))); }) / 100.0)), element(uv_38813, 0.0), element(uv_38813, 1.0), k_38814, m3_38815, element(n3_38816, 0.0), element(n3_38816, 1.0), Value((-num(element(n3_38816, 2.0))))}; invoke(t74310, NM(2), SITE(46264), t74311, uint32_t(10)); }); });
}
Value w4712(const Call& c) { (void)c; const Value V4_38642 = c.fn->held_()[0]; const Value len2_38603 = c.fn->held_()[1]; return Value(f4712(c[0], c[1], c[2], c[3], c[4], V4_38642, len2_38603)); }
// f3 117998
Value w4748(const Call& c) { (void)c;   const double tw_38607 = num(c.fn->held_()[0]); const double kE_38609 = num(c.fn->held_()[1]); const double S37_38597 = num(c.fn->held_()[2]); const double sideY_38606 = num(c.fn->held_()[3]); const double th2_38608 = num(c.fn->held_()[4]); const double TT_38599 = num(c.fn->held_()[5]);  Value p_39000 = c[0]; 
return ({ double t74535 = (-num(element(p_39000, 0.0))); f4711(Value(t74535), element(p_39000, 1.0), Value(1.0), tw_38607, kE_38609, S37_38597, sideY_38606, th2_38608, TT_38599); });
}
// function 118521
Value w4848(const Call& c) { (void)c;     Value q2_39593 = c[0]; 
return ({ const Value t74894 = q2_39593; ({ const Value t74895[] = {TX(119)}; invoke(t74894, NM(20), SITE(46518), t74895, uint32_t(1)); }); });
}
// lug 122071
Value f4899(Value P15_39829, double x_39830, double r_39831, double w_39832, Value small11_39833) { Globals& G = *now_; 
(void)({ const Value t75752 = P15_39829; ({ const Value t75753[] = {Value(x_39830), Value(r_39831), Value(w_39832)}; invoke(t75752, NM(568), SITE(46890), t75753, uint32_t(3)); }); });
Value d_39834 = ({ const Value t75754[] = {Value((x_39830 - (w_39832 / 2.0))), Value(0.0), Value((x_39830 + (w_39832 / 2.0))), Value((2.0 * r_39831)), Value((w_39832 * 0.22))}; call(G.bx_3923, undefined, t75754, uint32_t(5)); });
(void)({ const Value t75755 = P15_39829; ({ const Value t75756[] = {d_39834, TX(2596)}; invoke(t75755, NM(121), SITE(46891), t75756, uint32_t(2)); }); });
double n3_39835 = (truthy(small11_39833) ? 9.0 : 11.0);
{ double i_39836 = 0.0;
for (; (i_39836 < n3_39835); (i_39836 = (i_39836 + 1.0))) {
{
Value y_39837 = ({ const Value t75758[] = {Value(4.0), Value(((2.0 * r_39831) - 8.0)), Value((i_39836 / (n3_39835 - 1.0)))}; call(G.I_3921, undefined, t75758, uint32_t(3)); }); double k_39838 = (std::cos((((num(y_39837) / r_39831) - 1.0) * 1.2)) * 8.0);
(void)({ const Value t75759 = P15_39829; ({ const Value t75760[] = {glue({TX(1694), Value(((x_39830 - (w_39832 / 2.0)) + 1.0)), TX(1), ({ const Value t75761[] = {Value((num(y_39837) - (k_39838 * 0.2)))}; call(G.N4_3920, undefined, t75761, uint32_t(1)); }), TX(2547), Value((x_39830 - 1.0)), TX(1), ({ const Value t75762[] = {add(y_39837, Value(k_39838))}; call(G.N4_3920, undefined, t75762, uint32_t(1)); })}), Value(3.6), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(1.0)}; invoke(t75759, NM(1855), SITE(46892), t75760, uint32_t(4)); }); });
(void)({ const Value t75763 = P15_39829; ({ const Value t75764[] = {glue({TX(1694), Value(((x_39830 + (w_39832 / 2.0)) - 1.0)), TX(1), ({ const Value t75765[] = {Value(((num(y_39837) - (k_39838 * 0.2)) + 3.0))}; call(G.N4_3920, undefined, t75765, uint32_t(1)); }), TX(2547), Value((x_39830 + 1.0)), TX(1), ({ const Value t75766[] = {add(add(y_39837, Value(k_39838)), Value(3.0))}; call(G.N4_3920, undefined, t75766, uint32_t(1)); })}), Value(3.6), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(1.0)}; invoke(t75763, NM(1855), SITE(46893), t75764, uint32_t(4)); }); });
}
} }
(void)({ const Value t75767 = P15_39829; ({ const Value t75768[] = {d_39834, Value(0.0), Value((2.0 * r_39831)), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(0.4), TX(1477), Value(0.0)}), listed({Value(1.0), TX(1477), Value(0.1)})})}; invoke(t75767, NM(1856), SITE(46894), t75768, uint32_t(4)); }); });
return undefined;
}
// S37 122619
double f4904(double v_39868, double s2_39863) { 
return (v_39868 * s2_39863);
}
// burn 131403
Value f4915(Value x_39918, Value list5_39919, Value t_39920, bool all6_39921, Value lamps3_39922) { Globals& G = *now_; 
if (!(({ Value t76001 = get(t_39920, NM(1420), SITE(47000)); equal(t76001, ({ 0.0; undefined; })); }) || less(get(t_39920, NM(1420), SITE(47001)), Value(0.0), 1))) {
return undefined;
}
for (Walk t76002(list5_39919); t76002.next();) { const Value t76003 = listOf(t76002.now()); Value what_39923 = element(t76003, 0.0); Value X_39924 = element(t76003, 1.0); Value y_39925 = element(t76003, 2.0); Value w_39926 = element(t76003, 3.0); Value h4_39927 = element(t76003, 4.0); Value c2_39928 = element(t76003, 5.0);
{
if ((!all6_39921 && !truthy(({ const Value t76004 = G.BURNS_4191; const Value t76005 = element(t76004, what_39923); ({ const Value t76006[] = {t_39920, lamps3_39922}; call(t76005, t76004, t76006, uint32_t(2)); }); })))) {
continue;
}
double Y_39929 = (-num(y_39925)); double r_39930 = (Jmax(num(w_39926), num(h4_39927)) * 1.5); Value v_39931 = element(G.LIT5_4189, c2_39928); Value g_39932 = ({ const Value t76007 = x_39918; ({ const Value t76008[] = {X_39924, Value(Y_39929), Value(0.0), X_39924, Value(Y_39929), Value(r_39930)}; invoke(t76007, NM(42), SITE(47002), t76008, uint32_t(6)); }); });
(void)({ const Value t76009 = g_39932; ({ const Value t76010[] = {Value(0.0), glue({TX(89), v_39931, TX(2624)})}; invoke(t76009, NM(43), SITE(47003), t76010, uint32_t(2)); }); });
(void)({ const Value t76011 = g_39932; ({ const Value t76012[] = {Value(0.45), glue({TX(89), v_39931, TX(1671)})}; invoke(t76011, NM(43), SITE(47004), t76012, uint32_t(2)); }); });
(void)({ const Value t76013 = g_39932; ({ const Value t76014[] = {Value(1.0), glue({TX(89), v_39931, TX(277)})}; invoke(t76013, NM(43), SITE(47005), t76014, uint32_t(2)); }); });
(void)({ const Value t76015 = g_39932; set(x_39918, NM(25), t76015, SITE(47006)); t76015; });
(void)({ const Value t76016 = x_39918; ({ const Value t76017[] = {Value((num(X_39924) - r_39930)), Value((Y_39929 - r_39930)), Value((2.0 * r_39930)), Value((2.0 * r_39930))}; invoke(t76016, NM(44), SITE(47007), t76017, uint32_t(4)); }); });
(void)({ const Value t76018 = glue({TX(2448), v_39931, TX(21)}); set(x_39918, NM(25), t76018, SITE(47008)); t76018; });
double e_39933 = (Jmin(num(w_39926), num(h4_39927)) * 0.22); double a2_39934 = ((num(X_39924) - (num(w_39926) / 2.0)) + 0.12); double b_39935 = ((Y_39929 - (num(h4_39927) / 2.0)) + 0.12); double W9_39936 = (num(w_39926) - 0.24); double H6_39937 = (num(h4_39927) - 0.24);
(void)({ const Value t76019 = x_39918; invoke(t76019, NM(174), SITE(47009), nullptr, uint32_t(0)); });
(void)({ const Value t76020 = x_39918; ({ const Value t76021[] = {Value((a2_39934 + e_39933)), Value(b_39935)}; invoke(t76020, NM(181), SITE(47010), t76021, uint32_t(2)); }); });
(void)({ const Value t76022 = x_39918; ({ const Value t76023[] = {Value(((a2_39934 + W9_39936) - e_39933)), Value(b_39935)}; invoke(t76022, NM(180), SITE(47011), t76023, uint32_t(2)); }); });
(void)({ const Value t76024 = x_39918; ({ const Value t76025[] = {Value((a2_39934 + W9_39936)), Value((b_39935 + e_39933))}; invoke(t76024, NM(180), SITE(47012), t76025, uint32_t(2)); }); });
(void)({ const Value t76026 = x_39918; ({ const Value t76027[] = {Value((a2_39934 + W9_39936)), Value(((b_39935 + H6_39937) - e_39933))}; invoke(t76026, NM(180), SITE(47013), t76027, uint32_t(2)); }); });
(void)({ const Value t76028 = x_39918; ({ const Value t76029[] = {Value(((a2_39934 + W9_39936) - e_39933)), Value((b_39935 + H6_39937))}; invoke(t76028, NM(180), SITE(47014), t76029, uint32_t(2)); }); });
(void)({ const Value t76030 = x_39918; ({ const Value t76031[] = {Value((a2_39934 + e_39933)), Value((b_39935 + H6_39937))}; invoke(t76030, NM(180), SITE(47015), t76031, uint32_t(2)); }); });
(void)({ const Value t76032 = x_39918; ({ const Value t76033[] = {Value(a2_39934), Value(((b_39935 + H6_39937) - e_39933))}; invoke(t76032, NM(180), SITE(47016), t76033, uint32_t(2)); }); });
(void)({ const Value t76034 = x_39918; ({ const Value t76035[] = {Value(a2_39934), Value((b_39935 + e_39933))}; invoke(t76034, NM(180), SITE(47017), t76035, uint32_t(2)); }); });
(void)({ const Value t76036 = x_39918; invoke(t76036, NM(179), SITE(47018), nullptr, uint32_t(0)); });
(void)({ const Value t76037 = x_39918; invoke(t76037, NM(176), SITE(47019), nullptr, uint32_t(0)); });
(void)({ const Value t76038 = TX(2625); set(x_39918, NM(25), t76038, SITE(47020)); t76038; });
(void)({ const Value t76039 = x_39918; ({ const Value t76040[] = {Value((num(X_39924) - (num(w_39926) * 0.22))), Value((Y_39929 - (num(h4_39927) * 0.24))), Value((num(w_39926) * 0.44)), Value((num(h4_39927) * 0.36))}; invoke(t76039, NM(44), SITE(47021), t76040, uint32_t(4)); }); });
}
}
return undefined;
}
// function 145871
Value w5024(const Call& c) { (void)c;   const Value x_40775 = c.fn->held_()[0]; const Value P15_40790 = c.fn->held_()[1];  Value p_40811 = c[0]; Value n3_40812 = c[1]; 
return ({ const Value t77737 = x_40775; const Value t77738 = element(t77737, (truthy(n3_40812) ? TX(106) : TX(107))); ({ Arr* t77739 = array(1); spread(t77739, ({ Arr* t77740 = array(1); spread(t77740, p_40811); const Value t77740r = call(P15_40790, undefined, t77740->a, uint32_t(t77740->n)); keep(t77740); t77740r; })); const Value t77739r = call(t77738, t77737, t77739->a, uint32_t(t77739->n)); keep(t77739); t77739r; }); });
}
// function 145880
Value w5025(const Call& c) { (void)c;   const Value x_40775 = c.fn->held_()[0]; const Value P15_40790 = c.fn->held_()[1];  const Value t77741 = listOf(c[0]); Value X_40814 = element(t77741, 0.0); Value Y_40815 = element(t77741, 1.0); Value n3_40816 = c[1]; 
return ({ const Value t77742 = x_40775; const Value t77743 = element(t77742, (truthy(n3_40816) ? TX(106) : TX(107))); ({ Arr* t77744 = array(1); spread(t77744, ({ const Value t77745[] = {X_40814, Value((num(Y_40815) - 0.5))}; call(P15_40790, undefined, t77745, uint32_t(2)); })); const Value t77744r = call(t77743, t77742, t77744->a, uint32_t(t77744->n)); keep(t77744); t77744r; }); });
}
// calm 147571
Value f5071(Value g_41045, double hold4_41046) { if (missing(hold4_41046)) hold4_41046 = 12.0; 
Value n3_41047 = lengthOf(g_41045, SITE(48496));
if (less(n3_41047, Value(8.0), 0)) {
return g_41045;
}

Value x_41049 = ({ const Value t78235 = global(NM(440), SITE(48497)); ({ const Value t78236[] = {g_41045}; invoke(t78235, NM(125), SITE(48498), t78236, uint32_t(1)); }); }); Value r_41050 = ({ const Value t78237 = f5072(x_41049, n3_41047, hold4_41046); ({ const Value t78238[] = {Value(function(w5073, "", 2, {g_41045}, 2))}; invoke(t78237, NM(16), SITE(48499), t78238, uint32_t(1)); }); }); Value p_41051 = ({ const Value t78239 = global(NM(440), SITE(48500)); ({ const Value t78240[] = {r_41050}; invoke(t78239, NM(125), SITE(48501), t78240, uint32_t(1)); }); });
Value rr2_41052 = ({ const Value t78241 = r_41050; ({ const Value t78242[] = {Value(function(w5074, "", 2, {}, 2)), Value(0.0)}; invoke(t78241, NM(459), SITE(48502), t78242, uint32_t(2)); }); });
{ double k_41063 = 0.0;
for (; ((k_41063 < 120.0) && less(rr2_41052, Value(1e-10), 1)); (k_41063 = (k_41063 + 1.0))) {
{
Value q2_41064 = f5072(p_41051, n3_41047, hold4_41046); double al_41065 = ({ Value t78246 = rr2_41052; (num(t78246) / num(({ const Value t78244 = p_41051; ({ const Value t78245[] = {Value(function(w5075, "", 3, {q2_41064}, 2)), Value(0.0)}; invoke(t78244, NM(459), SITE(48503), t78245, uint32_t(2)); }); }))); });
double s2_41066 = 0.0;
{ double i_41070 = 0.0;
for (; less(Value(i_41070), n3_41047, 0); (i_41070 = (i_41070 + 1.0))) {
{
(void)({ const Value t78248 = x_41049; const Value t78249 = Value(i_41070); const Value t78250 = element(t78248, t78249); const Value t78251 = add(t78250, Value((al_41065 * num(element(p_41051, i_41070))))); put(t78248, t78249, t78251); t78251; });
(void)({ const Value t78252 = r_41050; const Value t78253 = Value(i_41070); const Value t78254 = element(t78252, t78253); const double t78255 = (num(t78254) - (al_41065 * num(element(q2_41064, i_41070)))); put(t78252, t78253, Value(t78255)); t78255; });
(void)(s2_41066 = ({ double t78257 = s2_41066; (t78257 + ({ Value t78256 = element(r_41050, i_41070); (num(t78256) * num(element(r_41050, i_41070))); })); }));
}
} }
{ double i_41071 = 0.0;
for (; less(Value(i_41071), n3_41047, 0); (i_41071 = (i_41071 + 1.0))) {
(void)({ double t78263 = i_41071; ({ const Value t78262 = ({ Value t78261 = element(r_41050, i_41071); add(t78261, Value(({ double t78260 = ({ double t78259 = s2_41066; (t78259 / num(rr2_41052)); }); (t78260 * num(element(p_41051, i_41071))); }))); }); put(p_41051, Value(t78263), t78262); t78262; }); });
} }
(void)(rr2_41052 = Value(s2_41066));
}
} }
Value out10_41053 = Value(array());
{ double i_41072 = 0.0;
for (; less(Value(i_41072), n3_41047, 0); (i_41072 = (i_41072 + 1.0))) {
{
double v_41073 = (({ Value t78266 = element(g_41045, ({ double t78265 = (num(n3_41047) - 1.0); Jmin(t78265, (i_41072 + 1.0)); })); (num(t78266) - num(element(g_41045, Jmax(0.0, (i_41072 - 1.0))))); }) * 5.0); double w_41074 = Jmax(0.0, Jmin(1.0, ((v_41073 - 2.0) / 6.0)));
(void)({ const Value t78267 = out10_41053; ({ const Value t78268[] = {Value(({ Value t78272 = ({ const Value t78269 = element(out10_41053, (i_41072 - 1.0)); !t78269.none() ? t78269 : Value((-1000000000.0)); }); Jmax(num(t78272), num(({ Value t78271 = element(g_41045, i_41072); add(t78271, Value((({ Value t78270 = element(x_41049, i_41072); (num(t78270) - num(element(g_41045, i_41072))); }) * w_41074))); }))); }))}; invoke(t78267, NM(2), SITE(48504), t78268, uint32_t(1)); }); });
}
} }
return out10_41053;
}
// run9 158128
Value w5255(const Call& c) { (void)c;     Value v_41771 = c[0]; Value a2_41772 = restArgs(c, 1); 
return (equal(Value(kindOf(v_41771)), TX(115)) ? ({ Arr* t79777 = array(1); spread(t79777, a2_41772); const Value t79777r = call(v_41771, undefined, t79777->a, uint32_t(t79777->n)); keep(t79777); t79777r; }) : v_41771);
}
// function 158431
Value w5275(const Call& c) { (void)c;     Value y_41828 = c[0]; 
return get(y_41828, NM(668), SITE(50089));
}
// function 158904
Value w5309(const Call& c) { Globals& G = *now_; (void)c;     Value c2_41968 = c[0]; 
return Value(equal(get(({ Value t80318 = G.CARS4_4952; element(t80318, get(c2_41968, NM(135), SITE(50376))); }), NM(56), SITE(50377)), TX(1279)));
}
// function 160338
Value w5388(const Call& c) { (void)c;     Value l_42243 = c[0]; 
return get(l_42243, NM(2115), SITE(51252));
}
// function 161274
Value w5478(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_42566 = c.fn->held_()[0];  Value c2_42584 = c[0]; 
return ({ const Value t82959[] = {s2_42566, c2_42584}; call(G.ready6_5053, undefined, t82959, uint32_t(2)); });
}
// function 161280
Value w5493(const Call& c) { (void)c;     Value r_42609 = c[0]; 
return Value(!truthy(get(r_42609, NM(879), SITE(53060))));
}
// function 164702
Value w5772(const Call& c) { (void)c;     Value p3_43609 = c[0]; 
(void)({ const Value t85480 = p3_43609; ({ const Value t85481[] = {Value((-0.16)), Value(0.0), Value(0.32), Value(0.02), TX(4163)}; invoke(t85480, NM(152), SITE(54503), t85481, uint32_t(5)); }); });
(void)({ const Value t85482 = p3_43609; ({ const Value t85483[] = {Value((-0.16)), Value(0.02), Value(0.3), Value(0.2), TX(4163)}; invoke(t85482, NM(152), SITE(54504), t85483, uint32_t(5)); }); });
(void)({ const Value t85484 = p3_43609; ({ const Value t85485[] = {Value((-0.14)), Value(0.04), Value(0.26), Value(0.16), TX(4206), Value(0.0)}; invoke(t85484, NM(152), SITE(54505), t85485, uint32_t(6)); }); });
return undefined;
}
// function 165335
Value w5800(const Call& c) { Globals& G = *now_; (void)c;   const Value p_43660 = c.fn->held_()[0]; const Value X_43655 = c.fn->held_()[1]; const Value B13_43659 = c.fn->held_()[2]; const Value k_43654 = c.fn->held_()[3]; const Value P15_43651 = c.fn->held_()[4];  Value n3_43710 = c[0]; Value i_43711 = c[1]; 
return ({ Value t85859 = add(TX(4233), i_43711); f5795(t85859, (truthy(({ const Value t85857 = regex(TX(4284), ""); ({ const Value t85858[] = {n3_43710}; invoke(t85857, NM(225), SITE(54719), t85858, uint32_t(1)); }); })) ? G.shell4_5397 : (truthy(({ const Value t85855 = regex(TX(4283), "i"); ({ const Value t85856[] = {n3_43710}; invoke(t85855, NM(225), SITE(54718), t85856, uint32_t(1)); }); })) ? G.piston_5398 : (truthy(({ const Value t85853 = regex(TX(4282), "i"); ({ const Value t85854[] = {n3_43710}; invoke(t85853, NM(225), SITE(54717), t85854, uint32_t(1)); }); })) ? G.pinion_5399 : G.shaft_5400))), p_43660, X_43655, B13_43659, k_43654, P15_43651); });
}
// function 165695
Value w5843(const Call& c) { (void)c;   const Value p2_43790 = c.fn->held_()[0];  const Value t86129 = listOf(c[0]); Value a2_43791 = element(t86129, 0.0); Value b_43792 = element(t86129, 1.0); Value h4_43793 = element(t86129, 2.0); 
(void)({ const Value t86130 = p2_43790; ({ const Value t86131[] = {Value((num(b_43792) - 0.03)), Value(0.04), Value(0.06), Value(0.09), a2_43791, Value(0.0)}; invoke(t86130, NM(152), SITE(54877), t86131, uint32_t(6)); }); });
(void)({ const Value t86132 = p2_43790; ({ const Value t86133[] = {b_43792, Value(0.15), Value(0.022), TX(4313), Value(0.0)}; invoke(t86132, NM(137), SITE(54878), t86133, uint32_t(5)); }); });
(void)({ const Value t86134 = p2_43790; ({ const Value t86135[] = {Value((num(b_43792) - 0.024)), Value(0.16), Value(0.048), Value(0.016), h4_43793, Value(0.0)}; invoke(t86134, NM(152), SITE(54879), t86135, uint32_t(6)); }); });
return undefined;
}
// function 165991
Value w5862(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_43855 = c.fn->held_()[0];  Value p2_43857 = c[0]; 
if (equal(n3_43855, Value(0.0))) {
(void)({ const Value t86287 = p2_43857; ({ const Value t86288[] = {({ const Value t86289 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t86290[] = {Value(function(w5863, "", 1, {}, 2))}; invoke(t86289, NM(16), SITE(54948), t86290, uint32_t(1)); }); }), TX(1712), G.INK14_5424, Value(0.004)}; invoke(t86287, NM(236), SITE(54949), t86288, uint32_t(4)); }); });
}
if (equal(n3_43855, Value(1.0))) {
{
(void)({ const Value t86291 = p2_43857; ({ const Value t86292[] = {Value(0.0), Value(0.0), Value(0.022), TX(1686), G.INK14_5424, Value(0.004)}; invoke(t86291, NM(137), SITE(54950), t86292, uint32_t(6)); }); });
(void)({ const Value t86293 = p2_43857; ({ const Value t86294[] = {Value(0.0), Value(0.0), Value(0.009), TX(4390), Value(0.0)}; invoke(t86293, NM(137), SITE(54951), t86294, uint32_t(5)); }); });
}
}
if (equal(n3_43855, Value(2.0))) {
{
(void)({ const Value t86295 = p2_43857; ({ const Value t86296[] = {Value(0.0), Value(0.0), Value(0.022), TX(1711), G.INK14_5424, Value(0.004)}; invoke(t86295, NM(137), SITE(54952), t86296, uint32_t(6)); }); });
(void)({ const Value t86297 = p2_43857; ({ const Value t86298[] = {listed({listed({Value((-0.015)), Value((-0.008))}), listed({Value(0.015), Value(0.008)})}), TX(4393), Value(0.007)}; invoke(t86297, NM(198), SITE(54953), t86298, uint32_t(3)); }); });
}
}
if (equal(n3_43855, Value(3.0))) {
{
(void)({ const Value t86299 = p2_43857; ({ const Value t86300[] = {Value(0.0), Value(0.0), Value(0.013), TX(4391), G.INK14_5424, Value(0.004)}; invoke(t86299, NM(137), SITE(54954), t86300, uint32_t(6)); }); });
for (Walk t86301(listed({Value((-1.0)), Value(1.0)})); t86301.next();) { Value d_43859 = t86301.now();
(void)({ const Value t86302 = p2_43857; ({ const Value t86303[] = {Value((num(d_43859) * 0.026)), Value(0.005), Value(0.016), Value(0.01), TX(4392), G.INK14_5424, Value(0.004)}; invoke(t86302, NM(231), SITE(54955), t86303, uint32_t(7)); }); });
}
}
}
return undefined;
}
// function 166678
Value w5917(const Call& c) { Globals& G = *now_; (void)c;   const Value t_43997 = c.fn->held_()[0]; const double x02_43993 = num(c.fn->held_()[1]);  Value p_44006 = c[0]; 
if (less(t_43997, Value(6.6), 1)) {
{
Value q2_44007 = ({ const Value t86719[] = {t_43997, Value(6.6), Value(9.6)}; call(G.S19_5425, undefined, t86719, uint32_t(3)); });
(void)({ const Value t86720[] = {p_44006, Value(x02_43993), q2_44007, t_43997}; call(G.glitter_5456, undefined, t86720, uint32_t(4)); });
double f3_44008 = Jmod((num(t_43997) * 1.1), 1.0);
if (less(t_43997, Value(12.0), 0)) {
(void)({ const Value t86721 = p_44006; ({ const Value t86722[] = {Value((x02_43993 + 0.01)), ({ const Value t86723[] = {Value(0.21), Value(0.015), Value((f3_44008 * f3_44008))}; call(G.mix25_5420, undefined, t86723, uint32_t(3)); }), Value(0.007), Value(0.012), TX(4441), Value(0.0)}; invoke(t86721, NM(231), SITE(55172), t86722, uint32_t(6)); }); });
}
}
}
return undefined;
}
// cooks 166757
Value f5937(Value c2_44076, Value d_44077) { Globals& G = *now_; 
const Value t86804 = c2_44076; needObject(t86804); Value P15_44078 = get(t86804, NM(663), SITE(55253)); Value G17_44079 = get(t86804, NM(441), SITE(55254)); Value X_44080 = add(get(G17_44079, NM(561), SITE(55255)), Value(0.95)); double dies_44081 = 6.6; double len2_44082 = 15.6; double mid5_44083 = ((num(add(add(get(G17_44079, NM(563), SITE(55256)), X_44080), Value(1.0))) / 2.0) + 0.15); Value pitch_44085 = get(({ const Value t86805[] = {d_44077}; call(G.low7_5447, undefined, t86805, uint32_t(1)); }), NM(184), SITE(55257));
return made(SHAPE(936), {Value(len2_44082), listed({Value(8.6), Value(10.6)}), listed({Value(0.7)}), Value(dies_44081), Value(function(w5939, "view", 1, {G17_44079, Value(mid5_44083)}, 2)), listed({listed({Value(1.5), TX(2840), TX(4438)}), listed({Value(7.4), TX(2840), TX(4439)})}), listed({listed({Value(dies_44081), TX(1460), Value(5.0), Value(0.6)}), listed({Value(9.2), TX(4449), Value(0.0), Value(0.2)}), listed({Value(9.9), TX(4449), Value(0.0), Value(0.2)}), listed({Value(11.0), TX(4440), Value(0.0), Value(0.5), Value(len2_44082)})}), Value(function(w5940, "at", 1, {Value(dies_44081), X_44080, G17_44079, d_44077, pitch_44085, Value(len2_44082)}, 0))});
}
Value w5937(const Call& c) { (void)c;  return Value(f5937(c[0], c[1])); }
// at 167325
Value w6083(const Call& c) { Globals& G = *now_; (void)c;   const double cut3_44602 = num(c.fn->held_()[0]); const Value c2_44594 = c.fn->held_()[1]; const Value wx_44603 = c.fn->held_()[2]; const double dir_44604 = num(c.fn->held_()[3]); const double F6_44601 = num(c.fn->held_()[4]); const Value ex_44598 = c.fn->held_()[5]; const double y02_44605 = num(c.fn->held_()[6]); const double up6_44600 = num(c.fn->held_()[7]); const bool lift6_44599 = truthy(c.fn->held_()[8]); const double mouth2_44606 = num(c.fn->held_()[9]); const Value mx_44597 = c.fn->held_()[10]; const Value d_44596 = c.fn->held_()[11]; const Value G17_44595 = c.fn->held_()[12];  Value t_44608 = c[0]; 
if (less(t_44608, Value(cut3_44602), 0)) {
{
double run9_44614 = ({ Value t87759 = ({ const Value t87757[] = {t_44608, Value(0.6), Value(0.75)}; call(G.S21_5483, undefined, t87757, uint32_t(3)); }); (num(t87759) * (1.0 - (0.55 * num(({ const Value t87758[] = {t_44608, Value(1.5), Value(cut3_44602)}; call(G.S21_5483, undefined, t87758, uint32_t(3)); }))))); }); Value m4_44615 = ({ Value t87760 = get(c2_44594, NM(936), SITE(55886)); Value t87761 = listed({listed({Value(0.0), wx_44603, TX(1472), made(SHAPE(118), {TX(3975)})}), listed({Value(0.9), wx_44603, TX(65), made(SHAPE(118), {TX(826)})})}); f5622(t_44608, t87760, t87761, made(SHAPE(1009), {Value(dir_44604), Value(F6_44601)})); });
if (less(t_44608, Value(0.9), 0)) {
(void)({ double t87763 = (num(ex_44598) - (dir_44604 * 0.12)); f5623(m4_44615, Value(t87763), Value((Jmin(y02_44605, (F6_44601 + 1.92)) + (0.03 * num(({ const Value t87762[] = {Value(Jmin(num(t_44608), 0.6)), Value(0.02)}; call(G.swing2_5260, undefined, t87762, uint32_t(2)); }))))), undefined); });
}
return made(SHAPE(1010), {made(SHAPE(272), {Value(up6_44600)}), Value(up6_44600), Value(!lift6_44599), listed({m4_44615}), listed({Value(function(w6084, "", 1, {ex_44598, Value(F6_44601), Value(lift6_44599), t_44608, Value(run9_44614), Value(y02_44605), Value(mouth2_44606)}, 2))})});
}
}
double u_44609 = (num(t_44608) - cut3_44602); Value m3_44610 = ({ Value t87764 = get(c2_44594, NM(936), SITE(55887)); Value t87765 = listed({listed({Value(0.0), mx_44597, TX(4125)})}); f5622(Value(u_44609), t87764, t87765, made(SHAPE(209), {Value((-num(d_44596)))})); }); double tilt2_44611 = ({ Value t87768 = ({ const Value t87766[] = {Value(u_44609), Value(0.25), Value(0.6)}; call(G.S21_5483, undefined, t87766, uint32_t(3)); }); (num(t87768) * (1.0 - num(({ const Value t87767[] = {Value(u_44609), Value(1.7), Value(2.0)}; call(G.S21_5483, undefined, t87767, uint32_t(3)); })))); }); double hx7_44612 = (num(mx_44597) - (num(d_44596) * 0.42)); Value hy2_44613 = ({ const Value t87769[] = {Value(1.18), add(get(G17_44595, NM(2243), SITE(55888)), Value(0.34)), ({ const Value t87770[] = {Value(u_44609), Value(0.1), Value(0.4)}; call(G.S21_5483, undefined, t87770, uint32_t(3)); })}; call(G.mix27_5479, undefined, t87769, uint32_t(3)); });
(void)f5623(m3_44610, Value(hx7_44612), hy2_44613, made(SHAPE(985), {Value(1.0), Value((-0.12))}));
return made(SHAPE(1011), {made(SHAPE(1012), {Value((1.0 - num(({ const Value t87771[] = {Value(u_44609), Value(1.9), Value(2.2)}; call(G.S21_5483, undefined, t87771, uint32_t(3)); }))))}), listed({m3_44610}), listed({Value(function(w6087, "", 1, {Value(hx7_44612), hy2_44613, c2_44594, Value(tilt2_44611), d_44596, G17_44595}, 2))})});
}
// function 167470
Value w6125(const Call& c) { (void)c;   const Value t_44739 = c.fn->held_()[0];  Value p2_44745 = c[0]; 
(void)({ const Value t87992 = p2_44745; ({ const Value t87993[] = {Value((-0.24)), Value((-0.075)), Value(0.46), Value(0.15), ({ const Value t87994 = p2_44745; ({ const Value t87995[] = {Value(0.0), Value((-0.075)), Value(0.0), Value(0.075), listed({Value(0.0), TX(4555)}), listed({Value(0.6), TX(1786)}), listed({Value(1.0), TX(4556)})}; invoke(t87994, NM(251), SITE(55999), t87995, uint32_t(7)); }); }), Value(1.0), Value(0.065)}; invoke(t87992, NM(152), SITE(56000), t87993, uint32_t(7)); }); });
(void)({ const Value t87996 = p2_44745; ({ const Value t87997[] = {Value(0.22), Value((-0.022)), Value(0.07), Value(0.045), TX(3881)}; invoke(t87996, NM(152), SITE(56001), t87997, uint32_t(5)); }); });
if (less(t_44739, Value(2.2), 1)) {
(void)({ const Value t87998 = p2_44745; ({ const Value t87999[] = {listed({listed({Value((-0.06)), Value((-0.08))}), listed({Value((-0.06)), Value(0.08)})}), TX(3822), Value(0.025)}; invoke(t87998, NM(198), SITE(56002), t87999, uint32_t(3)); }); });
}
return undefined;
}
// function 167919
Value w6163(const Call& c) { (void)c;   const Value visit3_44888 = c.fn->held_()[0]; const Value mem_44885 = c.fn->held_()[1];  Value id2_44894 = c[0]; 
return Value(((num(visit3_44888) - num(({ const Value t88249 = element(mem_44885, id2_44894); !t88249.none() ? t88249 : Value((-99.0)); }))) > 10.0));
}
// function 170172
Value w6220(const Call& c) { (void)c;   const Value q3_45184 = c.fn->held_()[0];  Value o2_45185 = c[0]; 
return Value(({ Value t88821 = get(o2_45185, NM(49), SITE(56598)); equal(t88821, get(q3_45184, NM(49), SITE(56599))); }));
}
// party 170302
Value f6255(Value c2_45303, Value d_45304) { Globals& G = *now_; 
const Value t88943 = c2_45303; needObject(t88943); Value P15_45305 = get(t88943, NM(663), SITE(56686)); Value G17_45306 = get(t88943, NM(441), SITE(56687)); Value a2_45307 = ({ const Value t88944[] = {P15_45305, Value(2.2)}; call(G.spot5_5601, undefined, t88944, uint32_t(2)); }); double tall2_45308 = (((less(get(G17_45306, NM(2243), SITE(56688)), Value(1.3), 1) || less(get(G17_45306, NM(444), SITE(56689)), Value(1.6), 1)) || equal(get(G17_45306, NM(444), SITE(56690)), Value(true))) ? 0.0 : 1.0); double len2_45309 = 13.8; double A3_45310 = 5.3; double B13_45311 = 8.3; Value table10_45312 = add(a2_45307, Value(0.98)); Value view10_45313 = listed({Value((num(add(add(get(G17_45306, NM(563), SITE(56691)), a2_45307), Value(2.0))) / 2.0)), Value(1.15), Value(1.2)});
return made(SHAPE(927), {Value(len2_45309), listed({Value(A3_45310), Value(B13_45311)}), Value(function(w6256, "view", 1, {Value(A3_45310), Value(B13_45311), P15_45305, view10_45313}, 2)), listed({listed({Value(0.6), TX(2929), TX(4639)}), listed({Value(2.2), TX(2931), TX(4646)}), listed({Value((B13_45311 + 0.8)), TX(2930), TX(4647)})}), listed({listed({Value(0.2), TX(4634), Value((-2.0))}), listed({Value((B13_45311 + 0.9)), TX(1259), Value(3.0), Value(0.7), Value((B13_45311 + 3.0))}), listed({Value(11.8), TX(777), Value(0.0), Value(0.6)})}), Value(function(w6257, "at", 1, {Value(B13_45311), G17_45306, Value(tall2_45308), a2_45307, Value(A3_45310), table10_45312, P15_45305, d_45304}, 0))});
}
// hand4 174741
Value f6293(Value p_45493, Value kind3_45494, Value a2_45495, Value b_45496, Value rot_45497, double s2_45498, Value o_45499) { if (missing(o_45499)) o_45499 = Value(object()); 
Value k_45500 = ({ const Value t89422 = get(o_45499, NM(84), SITE(57097)); truthy(t89422) ? t89422 : TX(4184); }); Value dir_45501 = ({ const Value t89423 = get(o_45499, NM(139), SITE(57098)); truthy(t89423) ? t89423 : Value(1.0); }); double w_45502 = 0.0225;
(void)({ const Value t89424 = p_45493; ({ const Value t89425[] = {a2_45495, b_45496, Value(function(w6297, "", 1, {kind3_45494, k_45500, o_45499, Value(w_45502), p_45493}, 2)), rot_45497, Value((s2_45498 * num(dir_45501))), Value(s2_45498)}; invoke(t89424, NM(447), SITE(57099), t89425, uint32_t(6)); }); });
return undefined;
}
// slip2 178848
Value f6339(Value t_45643) { Globals& G = *now_; 
if (truthy(get(G.S36_5921, NM(1834), SITE(57621)))) {
return ({ const Value t89936 = G.runs4_6175; ({ const Value t89937[] = {({ const Value t89938[] = {TX(4803)}; call(G.__5894, undefined, t89938, uint32_t(1)); }), t_45643}; invoke(t89936, NM(2057), SITE(57622), t89937, uint32_t(2)); }); });
}
Value r_45644 = get(G.S36_5921, NM(351), SITE(57623)); Value c2_45645 = ({ Value t89939 = G.cars5_5899; element(t89939, get(G.S36_5921, NM(135), SITE(57624))); }); Value b_45646 = ({ const Value t89940[] = {get(G.S36_5921, NM(135), SITE(57625))}; call(G.best_5951, undefined, t89940, uint32_t(1)); }); bool foul_45647 = less(get(t_45643, NM(1805), SITE(57626)), Value(0.0), 1); Value mine5_45648 = (!looseEqual(get(r_45644, NM(2115), SITE(57629)), null) ? ({ Value t89941 = get(t_45643, NM(1496), SITE(57627)); add(t89941, get(r_45644, NM(2115), SITE(57628))); }) : null); Value rv_45649 = call(G.rivalData_5953, undefined, nullptr, uint32_t(0)); Value theirs_45650 = ({ const Value t89942 = rv_45649; !truthy(t89942) ? t89942 : get(rv_45649, NM(485), SITE(57630)); });
(void)({ const bool t89943 = true; set(r_45644, NM(344), Value(t89943), SITE(57631)); t89943; });
bool counts_45651 = (!looseEqual(get(r_45644, NM(2115), SITE(57632)), null) && !foul_45647); bool record_45652 = ((counts_45651 && !truthy(get(r_45644, NM(508), SITE(57633)))) && (!truthy(b_45646) || ({ Value t89944 = get(r_45644, NM(2115), SITE(57634)); less(t89944, get(b_45646, NM(2115), SITE(57635)), 0); })));
if (record_45652) {
(void)({ const Value t89945 = G.strip4_5913; ({ const Value t89946[] = {Value(101.0)}; invoke(t89945, NM(2098), SITE(57636), t89946, uint32_t(1)); }); });
} else {
if (truthy(({ const Value t89948 = ({ const Value t89947 = theirs_45650; !truthy(t89947) ? t89947 : Value(counts_45651); }); !truthy(t89948) ? t89948 : Value(less(mine5_45648, theirs_45650, 0)); }))) {
(void)({ const Value t89949 = G.strip4_5913; ({ const Value t89950[] = {Value(102.0), Value(1.0)}; invoke(t89949, NM(2098), SITE(57637), t89950, uint32_t(2)); }); });
}
}
Value title_45653 = (looseEqual(get(r_45644, NM(2115), SITE(57640)), null) ? TX(4805) : (foul_45647 ? TX(4806) : (record_45652 ? glue({({ const Value t89951[] = {get(r_45644, NM(2115), SITE(57638))}; call(G.f2_5960, undefined, t89951, uint32_t(1)); }), TX(4807)}) : ({ const Value t89952[] = {get(r_45644, NM(2115), SITE(57639))}; call(G.f2_5960, undefined, t89952, uint32_t(1)); })))); Value sub2_45654 = Value(array());
if (!looseEqual(get(r_45644, NM(2045), SITE(57641)), null)) {
(void)({ const Value t89953 = sub2_45654; ({ const Value t89954[] = {glue({TX(4808), ({ const Value t89955 = G.U_21; ({ const Value t89956[] = {get(r_45644, NM(2045), SITE(57642))}; invoke(t89955, NM(182), SITE(57643), t89956, uint32_t(1)); }); }), TX(220), get(G.U_21, NM(140), SITE(57644)), TX(2846)})}; invoke(t89953, NM(2), SITE(57645), t89954, uint32_t(1)); }); });
} else {
if ((!looseEqual(get(r_45644, NM(12), SITE(57646)), null) && !looseEqual(get(r_45644, NM(2115), SITE(57647)), null))) {
(void)({ const Value t89957 = sub2_45654; ({ const Value t89958[] = {glue({TX(4809), ({ const Value t89959 = G.U_21; ({ const Value t89960[] = {TX(2486), get(r_45644, NM(12), SITE(57648))}; invoke(t89959, NM(77), SITE(57649), t89960, uint32_t(2)); }); }), TX(4810)})}; invoke(t89957, NM(2), SITE(57650), t89958, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t89961 = theirs_45650; !truthy(t89961) ? t89961 : Value(counts_45651); }))) {
(void)({ const Value t89962 = sub2_45654; ({ const Value t89963[] = {(less(mine5_45648, theirs_45650, 0) ? glue({TX(4811), (equal(get(rv_45649, NM(64), SITE(57651)), TX(4792)) ? TX(4812) : TX(4813)), TX(3589), ({ const Value t89964[] = {Value((num(theirs_45650) - num(mine5_45648)))}; call(G.f2_5960, undefined, t89964, uint32_t(1)); }), TX(3293)}) : glue({(equal(get(rv_45649, NM(64), SITE(57652)), TX(4792)) ? TX(4814) : TX(4815)), TX(4816), ({ const Value t89965[] = {Value((num(mine5_45648) - num(theirs_45650)))}; call(G.f2_5960, undefined, t89965, uint32_t(1)); }), TX(3293)}))}; invoke(t89962, NM(2), SITE(57653), t89963, uint32_t(1)); }); });
}
if (truthy(({ const Value t89966 = get(r_45644, NM(508), SITE(57654)); !truthy(t89966) ? t89966 : Value(counts_45651); }))) {
(void)({ const Value t89967 = sub2_45654; ({ const Value t89968[] = {glue({get(r_45644, NM(508), SITE(57655)), TX(4817)})}; invoke(t89967, NM(2), SITE(57656), t89968, uint32_t(1)); }); });
}
(void)({ const Value t89969 = sub2_45654; ({ Arr* t89970 = array(1); spread(t89970, ({ const Value t89973 = ({ Arr* t89971 = array(1); spread(t89971, ({ const Value t89972[] = {get(r_45644, NM(1780), SITE(57657))}; construct(global(NM(472), SITE(57658)), t89972, uint32_t(1)); })); Value{t89971}; }); ({ const Value t89974[] = {Value(function(w6340, "", 1, {}, 2))}; invoke(t89973, NM(16), SITE(57659), t89974, uint32_t(1)); }); })); const Value t89970r = invoke(t89969, NM(2), SITE(57660), t89970->a, uint32_t(t89970->n)); keep(t89970); t89970r; }); });
bool broken_45655 = ((less(get(t_45643, NM(1901), SITE(57661)), Value(99.0), 0) || less(get(t_45643, NM(1908), SITE(57662)), Value(99.0), 0)) || less(get(t_45643, NM(2134), SITE(57663)), Value(0.0), 1)); bool finished_45656 = (less(get(t_45643, NM(1901), SITE(57664)), Value(0.0), 2) || less(get(t_45643, NM(1908), SITE(57665)), Value(0.0), 2));
Value old3_45657 = ({ const Value t89978 = ({ Value t89976; t89976 = ({ const Value t89977 = b_45646; if (t89977.none()) goto L89975; get(t89977, NM(2395), SITE(57666)); }); L89975: t89976; }); truthy(t89978) ? t89978 : Value(array()); }); Value rows4_45658 = ({ const Value t89983 = ({ const Value t89981 = ({ const Value t89979 = G.SPLITS_26; ({ const Value t89980[] = {Value(function(w6341, "", 1, {}, 2))}; invoke(t89979, NM(52), SITE(57667), t89980, uint32_t(1)); }); }); ({ const Value t89982[] = {Value(function(w6342, "", 2, {r_45644, old3_45657}, 2))}; invoke(t89981, NM(16), SITE(57668), t89982, uint32_t(1)); }); }); ({ const Value t89984[] = {TX(2)}; invoke(t89983, NM(17), SITE(57669), t89984, uint32_t(1)); }); });
(void)f6332(t_45643);
Value el2_45659 = ({ const Value t89985[] = {TX(4803)}; call(G.__5894, undefined, t89985, uint32_t(1)); });
(void)({ const Value t89996 = glue({TX(4818), title_45653, TX(4819), ({ const Value t89986 = sub2_45654; ({ const Value t89987[] = {TX(220)}; invoke(t89986, NM(17), SITE(57670), t89987, uint32_t(1)); }); }), TX(4820), ({ const Value t89988[] = {get(G.S36_5921, NM(438), SITE(57671)), call(G.ruled2_5995, undefined, nullptr, uint32_t(0))}; call(G.levelName_4306, undefined, t89988, uint32_t(2)); }), TX(4821), ({ const Value t89989[] = {get(get(G.S36_5921, NM(957), SITE(57672)), NM(64), SITE(57673))}; call(G.esc2_6133, undefined, t89989, uint32_t(1)); }), TX(4822), get(G.U_21, NM(140), SITE(57674)), TX(4823), (truthy(b_45646) ? TX(4824) : TX(2)), TX(4825), (truthy(({ const Value t89991 = lengthOf(get(r_45644, NM(2395), SITE(57676)), SITE(57677)); truthy(t89991) ? t89991 : Value(foul_45647); })) ? ({ const Value t89990[] = {get(t_45643, NM(1496), SITE(57675))}; call(G.f2_5960, undefined, t89990, uint32_t(1)); }) : TX(3464)), TX(4826), rows4_45658, TX(4827), (truthy(lengthOf(get(r_45644, NM(2087), SITE(57681)), SITE(57682))) ? glue({TX(4828), ({ const Value t89994 = ({ const Value t89992 = get(r_45644, NM(2087), SITE(57678)); ({ const Value t89993[] = {Value(function(w6343, "", 2, {}, 2))}; invoke(t89992, NM(16), SITE(57679), t89993, uint32_t(1)); }); }); ({ const Value t89995[] = {TX(2)}; invoke(t89994, NM(17), SITE(57680), t89995, uint32_t(1)); }); }), TX(2740)}) : TX(2)), TX(4829), ((broken_45655 && equal(get(get(G.S36_5921, NM(2383), SITE(57683)), NM(2384), SITE(57684)), Value(2.0))) ? glue({TX(4830), (finished_45656 ? TX(4831) : TX(2)), TX(4832)}) : TX(2)), ((finished_45656 && equal(get(get(G.S36_5921, NM(2383), SITE(57685)), NM(2384), SITE(57686)), Value(2.0))) ? TX(2) : TX(4833)), TX(2740)}); set(el2_45659, NM(2407), t89996, SITE(57687)); t89996; });
return undefined;
}
// send 181315
Value w6393(const Call& c) { Globals& G = *now_; (void)c;     Value k_45848 = c[0]; Value v_45849 = c[1]; 
return ({ const Value t91383 = G.host3_5902; ({ const Value t91384[] = {TX(2777), made(SHAPE(1094), {k_45848, v_45849})}; invoke(t91383, NM(2374), SITE(59255), t91384, uint32_t(2)); }); });
}
// live 1240
Value w6586(const Call& c) { (void)c;   const Value clamp54_46399 = c.fn->held_()[0]; const Value press3_46404 = c.fn->held_()[1]; const Value U2_46408 = c.fn->held_()[2]; const Value oilT2_46401 = c.fn->held_()[3]; const Value oilP2_46400 = c.fn->held_()[4]; const Value water5_46402 = c.fn->held_()[5];  Value p_46539 = c[0]; Value S37_46540 = c[1]; Value D10_46541 = c[2]; Value v_46542 = c[3]; 
Value t_46543 = get(v_46542, NM(147), SITE(60640)); Value B13_46544 = ({ const Value t92893[] = {({ const Value t92894[] = {t_46543, D10_46541}; call(press3_46404, undefined, t92894, uint32_t(2)); })}; call(clamp54_46399, undefined, t92893, uint32_t(1)); }); Value rows4_46545 = listed({listed({TX(5190), ({ const Value t92898 = ({ const Value t92895 = U2_46408; ({ const Value t92896[] = {TX(5090), Value(Jmax(0.0, num(({ const Value t92897 = get(t_46543, NM(1978), SITE(60641)); truthy(t92897) ? t92897 : Value(0.0); }))))}; invoke(t92895, NM(317), SITE(60642), t92896, uint32_t(2)); }); }); ({ const Value t92899[] = {({ const Value t92900 = U2_46408; ({ const Value t92901[] = {TX(5090), Value(2.0)}; invoke(t92900, NM(2494), SITE(60643), t92901, uint32_t(2)); }); })}; invoke(t92898, NM(189), SITE(60644), t92899, uint32_t(1)); }); }), B13_46544, TX(5243)}), listed({TX(3880), Value(toStr(Value(Jround(num(({ const Value t92902 = U2_46408; ({ const Value t92903[] = {TX(5006), get(t_46543, NM(2379), SITE(60645))}; invoke(t92902, NM(317), SITE(60646), t92903, uint32_t(2)); }); })))))), ({ const Value t92904[] = {t_46543}; call(oilT2_46401, undefined, t92904, uint32_t(1)); }), (less(({ const Value t92905 = get(t_46543, NM(2379), SITE(60647)); truthy(t92905) ? t92905 : Value(0.0); }), Value(135.0), 1) ? TX(5244) : TX(5245))}), listed({TX(5246), ({ const Value t92909 = ({ const Value t92906 = U2_46408; ({ const Value t92907[] = {TX(5090), ({ const Value t92908 = get(t_46543, NM(2538), SITE(60648)); truthy(t92908) ? t92908 : Value(0.0); })}; invoke(t92906, NM(317), SITE(60649), t92907, uint32_t(2)); }); }); ({ const Value t92910[] = {({ const Value t92911 = U2_46408; ({ const Value t92912[] = {TX(5090), Value(1.0)}; invoke(t92911, NM(2494), SITE(60650), t92912, uint32_t(2)); }); })}; invoke(t92909, NM(189), SITE(60651), t92910, uint32_t(1)); }); }), ({ const Value t92913[] = {t_46543}; call(oilP2_46400, undefined, t92913, uint32_t(1)); }), (truthy(({ const Value t92915 = get(t_46543, NM(2378), SITE(60652)); !truthy(t92915) ? t92915 : Value(less(({ const Value t92914 = get(t_46543, NM(2538), SITE(60653)); truthy(t92914) ? t92914 : Value(0.0); }), Value(0.7), 0)); })) ? TX(5244) : TX(5245))}), listed({TX(5180), Value(toStr(Value(Jround(num(({ const Value t92916 = U2_46408; ({ const Value t92917[] = {TX(5006), get(t_46543, NM(2572), SITE(60654))}; invoke(t92916, NM(317), SITE(60655), t92917, uint32_t(2)); }); })))))), ({ const Value t92918[] = {t_46543}; call(water5_46402, undefined, t92918, uint32_t(1)); }), (less(({ const Value t92919 = get(t_46543, NM(2572), SITE(60656)); truthy(t92919) ? t92919 : Value(0.0); }), Value(112.0), 1) ? TX(5244) : TX(5245))}), listed({TX(123), Value(toStr(Value(Jround((100.0 * num(({ const Value t92920 = get(t_46543, NM(574), SITE(60657)); truthy(t92920) ? t92920 : Value(0.0); }))))))), ({ const Value t92921 = get(t_46543, NM(574), SITE(60658)); truthy(t92921) ? t92921 : Value(0.0); }), TX(5247)})});
if (truthy(get(v_46542, NM(126), SITE(60659)))) {
(void)({ const Value t92922 = rows4_46545; ({ const Value t92923[] = {Value(function(w6587, "", 2, {p_46539, clamp54_46399}, 2))}; invoke(t92922, NM(21), SITE(60660), t92923, uint32_t(1)); }); });
}
(void)({ const Value t92924 = p_46539; ({ const Value t92925[] = {get(v_46542, NM(35), SITE(60661)), Value((-75.0)), Value(61.0), Value(19.0), ({ const Value t92926 = v_46542; ({ const Value t92927[] = {TX(5248), TX(5249)}; invoke(t92926, NM(254), SITE(60662), t92927, uint32_t(2)); }); }), TX(5250), made(SHAPE(1160), {Value(18.0)})}; invoke(t92924, NM(2573), SITE(60663), t92925, uint32_t(7)); }); });
(void)({ const Value t92928 = p_46539; ({ const Value t92929[] = {get(v_46542, NM(927), SITE(60664)), Value((-43.0)), Value(58.0), Value(15.0), TX(5248), TX(5250), made(SHAPE(1161), {Value(3.0), Value(34.0)})}; invoke(t92928, NM(2573), SITE(60665), t92929, uint32_t(7)); }); });
(void)({ const Value t92930 = p_46539; ({ const Value t92931[] = {get(v_46542, NM(2574), SITE(60666)), Value((-43.0)), Value(71.4), Value(6.6), TX(5251), made(SHAPE(1162), {Value(1.0), Value(34.0)})}; invoke(t92930, NM(37), SITE(60667), t92931, uint32_t(6)); }); });
(void)({ const Value t92932 = p_46539; ({ const Value t92933[] = {Value((-56.0)), Value(0.0), ({ const Value t92934 = p_46539; ({ const Value t92935[] = {S37_46540, get(v_46542, NM(0), SITE(60668))}; invoke(t92934, NM(1411), SITE(60669), t92935, uint32_t(2)); }); }), TX(5252), Value(84.0), Value(4.6), TX(5253), Value(0.0)}; invoke(t92932, NM(579), SITE(60670), t92933, uint32_t(8)); }); });
(void)({ const Value t92936 = p_46539; ({ const Value t92937[] = {Value((-56.0)), Value(0.0), Value(18.0), TX(5254)}; invoke(t92936, NM(246), SITE(60671), t92937, uint32_t(4)); }); });
(void)({ const Value t92938 = p_46539; ({ const Value t92939[] = {Value((-56.0)), Value(0.0), Value(18.0), Value(1.2), TX(5255)}; invoke(t92938, NM(47), SITE(60672), t92939, uint32_t(5)); }); });
return undefined;
}
// back 1478
Value w6605(const Call& c) { (void)c; Value self = c.self;  const Value DIN3_46410 = c.fn->held_()[0]; const Value U2_46408 = c.fn->held_()[1]; const Value clk2_46397 = c.fn->held_()[2]; const Value TOP13_46419 = c.fn->held_()[3]; const Value bodyOf3_46409 = c.fn->held_()[4]; const Value figured_46427 = c.fn->held_()[5]; const Value LEAN0_46417 = c.fn->held_()[6];  Value p_46634 = c[0]; Value S37_46635 = c[1]; Value D10_46636 = c[2]; 
Value W9_46637 = TX(5364);
(void)({ const Value t93275 = p_46634; ({ const Value t93276[] = {row({-162.0, 40.0, -150.0, -30.0, -96.0, -94.0, 96.0, -94.0, 150.0, -30.0, 162.0, 40.0, 152.0, 96.0, -152.0, 96.0}), listed({Value(30.0), Value(34.0), Value(40.0), Value(40.0), Value(34.0), Value(30.0), Value(10.0), Value(10.0)}), TX(268), TX(5365), Value(1.4)}; invoke(t93275, NM(293), SITE(60862), t93276, uint32_t(5)); }); });
(void)({ const Value t93277 = p_46634; ({ const Value t93278[] = {row({-158.0, 40.0, -147.0, -26.0, -94.0, -86.0, 94.0, -86.0, 147.0, -26.0, 158.0, 40.0, 151.0, 62.0, -151.0, 62.0}), listed({Value(26.0), Value(30.0), Value(34.0), Value(34.0), Value(30.0), Value(26.0), Value(8.0), Value(8.0)}), TX(4180), TX(5230), Value(1.0)}; invoke(t93277, NM(293), SITE(60863), t93278, uint32_t(5)); }); });
for (Walk t93279(listed({Value((-60.0)), Value(60.0)})); t93279.next();) { Value x_46638 = t93279.now();
(void)({ const Value t93280 = p_46634; ({ const Value t93281[] = {x_46638, Value((-14.0)), Value(58.6), TX(5299), TX(5366)}; invoke(t93280, NM(712), SITE(60864), t93281, uint32_t(5)); }); });
}
for (Walk t93282(get(self, NM(108), SITE(60865))); t93282.next();) { Value x_46639 = t93282.now();
(void)({ const Value t93283 = p_46634; ({ const Value t93284[] = {x_46639, Value(26.0), Value(23.0), TX(5299), TX(5366)}; invoke(t93283, NM(712), SITE(60866), t93284, uint32_t(5)); }); });
}
(void)({ const Value t93285 = p_46634; ({ const Value t93286[] = {S37_46635, Value(56.0), made(SHAPE(1159), {listed({Value(10.0), Value(7.0), Value(0.0)}), listed({Value(2.4), Value(1.3), Value(0.0)}), listed({W9_46637, W9_46637, W9_46637})})}; invoke(t93285, NM(2566), SITE(60867), t93286, uint32_t(3)); }); });
(void)({ const Value t93287 = p_46634; ({ const Value t93288[] = {S37_46635, get(S37_46635, NM(1126), SITE(60868)), get(S37_46635, NM(303), SITE(60869)), Value(53.5), Value(6.0), TX(5367)}; invoke(t93287, NM(929), SITE(60870), t93288, uint32_t(6)); }); });
(void)({ const Value t93289 = p_46634; ({ const Value t93290[] = {S37_46635, Value(39.0), Value(12.0), W9_46637, made(SHAPE(1170), {DIN3_46410})}; invoke(t93289, NM(2567), SITE(60871), t93290, uint32_t(5)); }); });
(void)({ const Value t93291 = p_46634; ({ const Value t93292[] = {add(TX(5269), get(S37_46635, NM(2568), SITE(60872))), Value(60.0), Value((-33.0)), Value(7.4), TX(5368)}; invoke(t93291, NM(103), SITE(60873), t93292, uint32_t(5)); }); });
(void)({ Value t93293 = f6567(D10_46636, TOP13_46419, bodyOf3_46409); f6578(p_46634, (-60.0), (-14.0), 61.0, t93293, made(SHAPE(1166), {Value(20.0), W9_46637, Value((-128.0)), Value(128.0)}), figured_46427, LEAN0_46417, U2_46408); });
(void)({ const Value t93294 = p_46634; ({ const Value t93295[] = {get(U2_46408, NM(140), SITE(60874)), Value((-60.0)), Value((-33.0)), Value(8.0), TX(5368)}; invoke(t93294, NM(103), SITE(60875), t93295, uint32_t(5)); }); });
{ double i_46640 = 0.0;
for (; (i_46640 <= 10.0); (i_46640 = (i_46640 + 1.0))) {
{
Value a2_46641 = ({ const Value t93297[] = {Value((218.0 - (i_46640 * 7.6)))}; call(clk2_46397, undefined, t93297, uint32_t(1)); }); double c2_46642 = std::cos(num(a2_46641)); double s2_46643 = std::sin(num(a2_46641)); double l_46644 = (truthy(Jmod(i_46640, 5.0)) ? 5.0 : 8.0);
(void)({ const Value t93298 = p_46634; ({ const Value t93299[] = {W9_46637, Value((truthy(Jmod(i_46640, 5.0)) ? 1.0 : 2.0)), Value((60.0 + (c2_46642 * 56.0))), Value(((-14.0) + (s2_46643 * 56.0))), Value((60.0 + (c2_46642 * (56.0 - l_46644)))), Value(((-14.0) + (s2_46643 * (56.0 - l_46644))))}; invoke(t93298, NM(48), SITE(60876), t93299, uint32_t(6)); }); });
}
} }
(void)({ const Value t93300 = p_46634; ({ const Value t93301[] = {TX(5172), Value(60.0), Value(25.0), Value(6.6), TX(5368), made(SHAPE(122), {Value(5.4)})}; invoke(t93300, NM(103), SITE(60877), t93301, uint32_t(6)); }); });
for (Walk t93302(({ const Value t93304 = get(self, NM(108), SITE(60878)); invoke(t93304, NM(51), SITE(60879), nullptr, uint32_t(0)); })); t93302.next();) { const Value t93303 = listOf(t93302.now()); Value i_46645 = element(t93303, 0.0); Value x_46646 = element(t93303, 1.0);
{
{ double k_46647 = 0.0;
for (; (k_46647 <= 4.0); (k_46647 = (k_46647 + 1.0))) {
{
Value w_46648 = ({ const Value t93306[] = {Value(((-56.0) + (k_46647 * 28.0)))}; call(clk2_46397, undefined, t93306, uint32_t(1)); }); double c2_46649 = std::cos(num(w_46648)); double s2_46650 = std::sin(num(w_46648)); bool hot3_46651 = (truthy(i_46645) ? (k_46647 == 4.0) : (k_46647 == 0.0));
(void)({ const Value t93307 = p_46634; ({ const Value t93308[] = {(hot3_46651 ? TX(5367) : (truthy(({ const Value t93309 = i_46645; !truthy(t93309) ? t93309 : Value((k_46647 == 0.0)); })) ? TX(5369) : W9_46637)), Value((truthy(Jmod(k_46647, 4.0)) ? 1.2 : 3.0)), add(x_46646, Value((c2_46649 * 20.0))), Value((26.0 + (s2_46650 * 20.0))), add(x_46646, Value((c2_46649 * 14.5))), Value((26.0 + (s2_46650 * 14.5)))}; invoke(t93307, NM(48), SITE(60880), t93308, uint32_t(6)); }); });
}
} }
(void)({ const Value t93310 = p_46634; ({ const Value t93311[] = {(truthy(i_46645) ? TX(5179) : TX(5176)), x_46646, Value(41.0), Value(7.0), TX(5368), made(SHAPE(122), {Value(5.4)})}; invoke(t93310, NM(103), SITE(60881), t93311, uint32_t(6)); }); });
}
}
(void)({ const Value t93312 = p_46634; ({ const Value t93313[] = {Value((-146.0)), Value(67.0), Value(292.0), Value(22.0), Value(4.0), TX(5370), TX(5371)}; invoke(t93312, NM(107), SITE(60882), t93313, uint32_t(7)); }); });
{ double i_46652 = 0.0;
for (; (i_46652 < 6.0); (i_46652 = (i_46652 + 1.0))) {
(void)({ const Value t93315 = p_46634; ({ const Value t93316[] = {Value((44.0 + (i_46652 * 16.5))), Value(71.0), Value(13.0), Value(14.0), Value(1.5), TX(5372), TX(5373), Value(0.8)}; invoke(t93315, NM(107), SITE(60883), t93316, uint32_t(8)); }); });
} }
(void)({ const Value t93317 = p_46634; ({ const Value t93318[] = {Value((-77.5)), Value(12.5), Value(35.0), Value(17.0), Value(2.0), TX(5374), TX(5375)}; invoke(t93317, NM(284), SITE(60884), t93318, uint32_t(7)); }); });
return undefined;
}
// max 1592
Value w6611(const Call& c) { (void)c;      
return Value(14000.0);
}
// back 1705
Value w6617(const Call& c) { (void)c;   const Value LEAN4_46413 = c.fn->held_()[0]; const Value U2_46408 = c.fn->held_()[1]; const Value clk2_46397 = c.fn->held_()[2]; const Value TOP13_46419 = c.fn->held_()[3]; const Value bodyOf3_46409 = c.fn->held_()[4]; const Value figured_46427 = c.fn->held_()[5]; const Value LEAN0_46417 = c.fn->held_()[6];  Value p_46747 = c[0]; Value S37_46748 = c[1]; Value D10_46749 = c[2]; 
Value K_46750 = TX(5439); Value B13_46751 = TX(5440);
(void)({ const Value t93599 = p_46747; ({ const Value t93600[] = {row({-158.0, -52.0, -140.0, -84.0, 140.0, -84.0, 158.0, -52.0, 158.0, 82.0, 146.0, 94.0, -146.0, 94.0, -158.0, 82.0}), listed({Value(20.0), Value(26.0), Value(26.0), Value(20.0), Value(8.0), Value(8.0), Value(8.0), Value(8.0)}), TX(5386), TX(5383), Value(1.4)}; invoke(t93599, NM(293), SITE(61041), t93600, uint32_t(5)); }); });
(void)({ const Value t93601 = p_46747; ({ const Value t93602[] = {Value((-152.0)), Value((-76.0)), Value(304.0), Value(146.0), Value(12.0), TX(5441), TX(5230)}; invoke(t93601, NM(107), SITE(61042), t93602, uint32_t(7)); }); });

(void)f6618((-89.0), (-4.0), 58.0, 0.9, p_46747);
(void)f6618(28.0, (-2.0), 58.0, (-0.8), p_46747);
(void)({ const Value t93603 = p_46747; ({ const Value t93604[] = {Value(92.0), Value((-56.0)), Value(56.0), Value(108.0), Value(6.0), ({ const Value t93605 = p_46747; ({ const Value t93606[] = {Value(92.0), Value((-56.0)), Value(148.0), Value(52.0), TX(5442), TX(5443)}; invoke(t93605, NM(1092), SITE(61043), t93606, uint32_t(6)); }); }), TX(5444), Value(0.8)}; invoke(t93603, NM(107), SITE(61044), t93604, uint32_t(8)); }); });
(void)({ const Value t93607 = p_46747; ({ const Value t93608[] = {S37_46748, get(S37_46748, NM(1126), SITE(61045)), get(S37_46748, NM(303), SITE(61046)), Value(51.6), Value(5.0), TX(5445)}; invoke(t93607, NM(929), SITE(61047), t93608, uint32_t(6)); }); });
(void)({ const Value t93609 = p_46747; ({ const Value t93610[] = {S37_46748, Value(54.0), made(SHAPE(1159), {listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(2.6), Value(1.3), Value(0.0)}), listed({K_46750, K_46750, K_46750})})}; invoke(t93609, NM(2566), SITE(61048), t93610, uint32_t(3)); }); });
(void)({ const Value t93611 = p_46747; ({ const Value t93612[] = {S37_46748, Value(37.0), Value(12.5), B13_46751, made(SHAPE(1157), {LEAN4_46413, TX(5446)})}; invoke(t93611, NM(2567), SITE(61049), t93612, uint32_t(5)); }); });
(void)({ const Value t93613 = p_46747; ({ const Value t93614[] = {add(add(TX(5220), get(S37_46748, NM(2568), SITE(61050))), TX(2720)), Value((-89.0)), Value((-21.0)), Value(6.8), TX(4023), made(SHAPE(1160), {Value(38.0)})}; invoke(t93613, NM(103), SITE(61051), t93614, uint32_t(6)); }); });
(void)({ Value t93615 = f6567(D10_46749, TOP13_46419, bodyOf3_46409); f6578(p_46747, 28.0, (-2.0), 58.0, t93615, made(SHAPE(1177), {K_46750, Value((-126.0)), Value(126.0)}), figured_46427, LEAN0_46417, U2_46408); });
(void)({ const Value t93616 = p_46747; ({ const Value t93617[] = {get(U2_46408, NM(140), SITE(61052)), Value(28.0), Value((-22.0)), Value(8.0), TX(4023)}; invoke(t93616, NM(103), SITE(61053), t93617, uint32_t(5)); }); });
for (Walk t93618(listed({listed({Value((-28.0)), TX(5177)}), listed({Value(25.0), TX(5176)})})); t93618.next();) { const Value t93619 = listOf(t93618.now()); Value y_46757 = element(t93619, 0.0); Value n3_46758 = element(t93619, 1.0);
{
{ double i_46759 = 0.0;
for (; (i_46759 <= 4.0); (i_46759 = (i_46759 + 1.0))) {
{
Value a2_46760 = ({ const Value t93621[] = {Value(((-52.0) + (i_46759 * 26.0)))}; call(clk2_46397, undefined, t93621, uint32_t(1)); }); double c2_46761 = std::cos(num(a2_46760)); double s2_46762 = std::sin(num(a2_46760));
(void)({ const Value t93622 = p_46747; ({ const Value t93623[] = {((less(y_46757, Value(0.0), 0) ? (i_46759 == 4.0) : (i_46759 == 0.0)) ? TX(5446) : K_46750), Value((truthy(Jmod(i_46759, 2.0)) ? 1.2 : 2.2)), Value((120.0 + (c2_46761 * 27.0))), add(add(y_46757, Value(11.0)), Value((s2_46762 * 27.0))), Value((120.0 + (c2_46761 * 21.0))), add(add(y_46757, Value(11.0)), Value((s2_46762 * 21.0)))}; invoke(t93622, NM(48), SITE(61054), t93623, uint32_t(6)); }); });
}
} }
(void)({ const Value t93624 = p_46747; ({ const Value t93625[] = {n3_46758, Value(120.0), add(y_46757, Value(19.5)), Value(7.0), TX(4023), made(SHAPE(1168), {Value(5.4), Value(34.0)})}; invoke(t93624, NM(103), SITE(61055), t93625, uint32_t(6)); }); });
}
}
{ double i_46763 = 0.0;
for (; (i_46763 < 7.0); (i_46763 = (i_46763 + 1.0))) {
(void)({ const Value t93627 = p_46747; ({ const Value t93628[] = {Value(((-146.0) + (i_46763 * 20.0))), Value(74.0), Value(16.0), Value(13.0), Value(1.5), TX(1761), TX(5447), Value(0.8)}; invoke(t93627, NM(107), SITE(61056), t93628, uint32_t(8)); }); });
} }
(void)({ const Value t93629 = p_46747; ({ const Value t93630[] = {TX(5448), Value(0.8), Value(152.0), Value((-70.0)), Value(104.0), Value((-46.0)), Value(96.0), Value((-20.0)), Value(71.0), Value((-9.0)), Value(60.0), Value(14.0)}; invoke(t93629, NM(48), SITE(61057), t93630, uint32_t(12)); }); });
(void)({ const Value t93631 = p_46747; ({ const Value t93632[] = {TX(5449), Value(0.7), Value(96.0), Value((-20.0)), Value(112.0), Value(4.0), Value(108.0), Value(21.0)}; invoke(t93631, NM(48), SITE(61058), t93632, uint32_t(8)); }); });
return undefined;
}
// function 3000
Value w6729(const Call& c) { (void)c;   const Value p_47544 = c.fn->held_()[0];  const Value t95579 = listOf(c[0]); Value c2_47555 = element(t95579, 0.0); Value on13_47556 = element(t95579, 1.0); Value i_47557 = c[1]; 
return ({ const Value t95582 = on13_47556; !truthy(t95582) ? t95582 : ({ const Value t95580 = p_47544; ({ const Value t95581[] = {Value(((-54.0) + (num(i_47557) * 28.0))), Value(70.0), Value(22.0), Value(7.0), Value(1.4), c2_47555}; invoke(t95580, NM(107), SITE(62192), t95581, uint32_t(6)); }); }); });
}
// max 3122
Value w6741(const Call& c) { (void)c;     Value r_47640 = c[0]; 
return Value((std::ceil(((num(r_47640) * 1.2) / 1000.0)) * 1000.0));
}
// hand 4261
Value w6805(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_48047 = c[0]; Value py2_48048 = c[1]; Value a2_48049 = c[2]; Value kind3_48050 = c[3]; Value L3_48051 = c[4]; Value w_48052 = c[5]; Value c2_48053 = c[6]; Value t96415 = c[7]; if (t96415.undef()) t96415 = Value(0.0); Value tail3_48054 = t96415; Value t96416 = c[8]; if (t96416.undef()) t96416 = Value(object()); Value o_48055 = t96416; 
Value x_48056 = get(self, NM(7), SITE(62724)); Value T5_48057 = tail3_48054; double h4_48058 = (num(w_48052) / 2.0);
(void)({ const Value t96417 = x_48056; invoke(t96417, NM(31), SITE(62725), nullptr, uint32_t(0)); });
(void)({ const Value t96418 = x_48056; ({ const Value t96419[] = {px3_48047, py2_48048}; invoke(t96418, NM(195), SITE(62726), t96419, uint32_t(2)); }); });
if ((!equal(kind3_48050, TX(4669)) && !truthy(get(o_48055, NM(667), SITE(62727))))) {
{
(void)({ const Value t96420 = x_48056; invoke(t96420, NM(31), SITE(62728), nullptr, uint32_t(0)); });
(void)({ const Value t96421 = x_48056; ({ const Value t96422[] = {Value(1.2), Value(2.2)}; invoke(t96421, NM(195), SITE(62729), t96422, uint32_t(2)); }); });
(void)({ const Value t96423 = x_48056; ({ const Value t96424[] = {a2_48049}; invoke(t96423, NM(583), SITE(62730), t96424, uint32_t(1)); }); });
(void)f6806(x_48056, kind3_48050, T5_48057, h4_48058, L3_48051, w_48052, o_48055);
(void)({ const Value t96425 = TX(4154); set(x_48056, NM(25), t96425, SITE(62731)); t96425; });
(void)({ const Value t96426 = x_48056; invoke(t96426, NM(176), SITE(62732), nullptr, uint32_t(0)); });
(void)({ const Value t96427 = x_48056; invoke(t96427, NM(38), SITE(62733), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t96428 = x_48056; ({ const Value t96429[] = {a2_48049}; invoke(t96428, NM(583), SITE(62734), t96429, uint32_t(1)); }); });
if (truthy(get(o_48055, NM(329), SITE(62735)))) {
{
(void)({ const Value t96430 = x_48056; invoke(t96430, NM(31), SITE(62736), nullptr, uint32_t(0)); });
(void)({ const double t96431 = 0.22; set(x_48056, NM(45), Value(t96431), SITE(62737)); t96431; });
(void)({ const double t96432 = (num(w_48052) * 1.2); set(x_48056, NM(177), Value(t96432), SITE(62738)); t96432; });
(void)({ const Value t96433 = TX(86); set(x_48056, NM(171), t96433, SITE(62739)); t96433; });
(void)({ const Value t96434 = get(o_48055, NM(329), SITE(62740)); set(x_48056, NM(173), t96434, SITE(62741)); t96434; });
(void)f6806(x_48056, kind3_48050, T5_48057, h4_48058, L3_48051, w_48052, o_48055);
(void)({ const Value t96435 = x_48056; invoke(t96435, NM(178), SITE(62742), nullptr, uint32_t(0)); });
(void)({ const Value t96436 = x_48056; invoke(t96436, NM(38), SITE(62743), nullptr, uint32_t(0)); });
}
}
(void)f6806(x_48056, kind3_48050, T5_48057, h4_48058, L3_48051, w_48052, o_48055);
(void)({ const Value t96437 = c2_48053; set(x_48056, NM(25), t96437, SITE(62744)); t96437; });
(void)({ const Value t96438 = x_48056; invoke(t96438, NM(176), SITE(62745), nullptr, uint32_t(0)); });
(void)({ const Value t96439 = x_48056; invoke(t96439, NM(38), SITE(62746), nullptr, uint32_t(0)); });
return undefined;
}
// back 5307
Value w6908(const Call& c) { Globals& G = *now_; (void)c;     Value p_48562 = c[0]; Value S37_48563 = c[1]; 
Value x_48564 = get(p_48562, NM(7), SITE(63761));
(void)({ const Value t98046 = TX(5299); set(x_48564, NM(25), t98046, SITE(63762)); t98046; });
(void)({ const Value t98047 = TX(6085); set(x_48564, NM(173), t98047, SITE(63763)); t98047; });
(void)({ const double t98048 = 1.6; set(x_48564, NM(177), Value(t98048), SITE(63764)); t98048; });
for (Walk t98049(listed({Value(1.0), Value(0.0)})); t98049.next();) { Value w_48565 = t98049.now();
{
(void)({ const Value t98050 = x_48564; invoke(t98050, NM(174), SITE(63765), nullptr, uint32_t(0)); });
for (Walk t98051(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t98051.next();) { const Value t98052 = listOf(t98051.now()); Value a2_48566 = element(t98052, 0.0); Value b_48567 = element(t98052, 1.0);
{
(void)({ const Value t98053 = x_48564; ({ const Value t98054[] = {Value(((num(a2_48566) * 78.0) + 20.0)), Value((num(b_48567) * 78.0))}; invoke(t98053, NM(181), SITE(63766), t98054, uint32_t(2)); }); });
(void)({ const Value t98055 = x_48564; ({ const Value t98056[] = {Value((num(a2_48566) * 78.0)), Value((num(b_48567) * 78.0)), Value(20.0), Value(0.0), Value(G.TAU2_99)}; invoke(t98055, NM(190), SITE(63767), t98056, uint32_t(5)); }); });
}
}
if (truthy(w_48565)) { (void)({ const Value t98057 = x_48564; invoke(t98057, NM(178), SITE(63768), nullptr, uint32_t(0)); });
 } else { (void)({ const Value t98058 = x_48564; invoke(t98058, NM(176), SITE(63769), nullptr, uint32_t(0)); });
 }
}
}
(void)({ const Value t98059 = p_48562; ({ const Value t98060[] = {Value(0.0), Value((-11.0)), Value(88.0), TX(5299)}; invoke(t98059, NM(246), SITE(63770), t98060, uint32_t(4)); }); });
(void)({ const Value t98061 = p_48562; ({ const Value t98062[] = {Value(0.0), Value((-11.0)), Value(87.0), Value(1.6), TX(6085)}; invoke(t98061, NM(47), SITE(63771), t98062, uint32_t(5)); }); });
(void)({ const Value t98063 = p_48562; ({ const Value t98064[] = {Value((-78.0)), Value((-20.0)), Value(156.0), Value(98.0), TX(5299)}; invoke(t98063, NM(229), SITE(63772), t98064, uint32_t(5)); }); });
for (Walk t98065(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t98065.next();) { const Value t98066 = listOf(t98065.now()); Value a2_48568 = element(t98066, 0.0); Value b_48569 = element(t98066, 1.0);
(void)({ const Value t98067 = p_48562; ({ const Value t98068[] = {Value((num(a2_48568) * 80.0)), Value((num(b_48569) * 80.0)), Value(7.5), Value((((num(a2_48568) * num(b_48569)) * 0.9) + 0.2))}; invoke(t98067, NM(2580), SITE(63773), t98068, uint32_t(4)); }); });
}
(void)({ const Value t98069 = p_48562; ({ const Value t98070[] = {Value(0.0), Value((-11.0)), Value(82.0), TX(5289)}; invoke(t98069, NM(246), SITE(63774), t98070, uint32_t(4)); }); });
(void)({ const Value t98071 = p_48562; ({ const Value t98072[] = {Value(0.0), Value((-11.0)), Value(81.0), Value(1.4), TX(5204)}; invoke(t98071, NM(47), SITE(63775), t98072, uint32_t(5)); }); });
(void)({ const Value t98073 = p_48562; ({ const Value t98074[] = {Value(0.0), Value((-11.0)), Value(78.5), TX(6086), TX(6003)}; invoke(t98073, NM(712), SITE(63776), t98074, uint32_t(5)); }); });
(void)({ const Value t98075 = p_48562; ({ const Value t98076[] = {S37_48563, Value(75.0), made(SHAPE(1220), {Value(10.0), Value(5.0), listed({Value(17.0), Value(11.0), Value(7.0)}), listed({Value(4.6), Value(2.6), Value(1.5)}), listed({TX(6087), TX(6087), TX(6088)}), Value((truthy(get(S37_48563, NM(454), SITE(63777))) ? 800.0 : 0.0))})}; invoke(t98075, NM(2566), SITE(63778), t98076, uint32_t(3)); }); });
(void)({ const Value t98077 = p_48562; ({ const Value t98078[] = {S37_48563, Value(43.0), Value(18.5), TX(6087), made(SHAPE(1221), {G.RAF_125, Value((truthy(get(S37_48563, NM(454), SITE(63779))) ? 500.0 : 0.0))})}; invoke(t98077, NM(2567), SITE(63780), t98078, uint32_t(5)); }); });
(void)({ const Value t98079 = p_48562; ({ const Value t98080[] = {TX(6073), Value(0.0), Value((-28.0)), Value(9.6), TX(6087), made(SHAPE(1199), {TX(5663), Value(700.0)})}; invoke(t98079, NM(37), SITE(63781), t98080, uint32_t(6)); }); });
(void)({ const Value t98081 = p_48562; ({ const Value t98082[] = {Value((-52.0)), Value(75.0), Value(104.0), Value(23.0), Value(2.0), TX(4593), TX(1627)}; invoke(t98081, NM(107), SITE(63782), t98082, uint32_t(7)); }); });
return undefined;
}
// pos 6035
Value w6981(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_48913 = c[0]; Value r_48914 = c[1]; 
Value f3_48915 = ({ const Value t99092[] = {Value((num(r_48914) / num(get(S37_48913, NM(303), SITE(64432)))))}; call(G.clamp2_100, undefined, t99092, uint32_t(1)); });
return listed({({ const Value t99093 = self; ({ const Value t99094[] = {f3_48915}; invoke(t99093, NM(108), SITE(64433), t99094, uint32_t(1)); }); }), Value(5.0), Value(0.0), Value(1.0)});
}
// T 6082
Value w6987(const Call& c) { Globals& G = *now_; (void)c;     Value f3_48933 = c[0]; 
double q2_48934 = Jmin(1.0, num(f3_48933));
return Value(((32.0 - (100.0 * Jpow(std::sin(((G.PI_98 * Jpow(((q2_48934 * 0.82) + 0.05), 1.15)) * 0.62)), 1.3))) + (46.0 * Jmax(0.0, (q2_48934 - 0.8)))));
}
// fits3 6828
double f7058(Value s3_49310, Value x_49301, double room8_49307) { Globals& G = *now_; 
(void)({ const Value t100212 = ({ const Value t100211[] = {Value(13.0), Value(600.0)}; call(G.F_31, undefined, t100211, uint32_t(2)); }); set(x_49301, NM(24), t100212, SITE(65462)); t100212; });
return Jmin(13.0, ((13.0 * room8_49307) / num(get(({ const Value t100213 = x_49301; ({ const Value t100214[] = {s3_49310}; invoke(t100213, NM(26), SITE(65463), t100214, uint32_t(1)); }); }), NM(27), SITE(65464)))));
}
// trailOf 8928
Value w7311(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_50389 = c[0]; Value o_50390 = c[1]; Value x_50391 = c[2]; Value y_50392 = c[3]; Value m3_50393 = c[4]; Value lit7_50394 = c[5]; 
if (((less(get(o_50390, NM(58), SITE(67691)), Value(8.0), 1) && less(get(o_50390, NM(182), SITE(67692)), Value(14.0), 1)) && less(get(get(K_50389, NM(145), SITE(67693)), NM(508), SITE(67694)), Value(0.3), 0))) {
(void)({ const Value t102718 = self; ({ const Value t102719[] = {K_50389, Value(({ Value t102721 = get(o_50390, NM(77), SITE(67695)); (num(t102721) - (({ Value t102720 = get(o_50390, NM(139), SITE(67696)); (num(t102720) * num(get(o_50390, NM(58), SITE(67697)))); }) * 0.5)); })), Value(({ Value t102722 = get(o_50390, NM(182), SITE(67698)); (num(t102722) * num(get(o_50390, NM(139), SITE(67699)))); })), Value(5.0), Value(({ double t102723 = (num(get(K_50389, NM(196), SITE(67700))) / num(m3_50393)); (t102723 - num(get(K_50389, NM(300), SITE(67701)))); })), Value(0.5)}; invoke(t102718, NM(2703), SITE(67702), t102719, uint32_t(6)); }); });
}
const Value t102724 = K_50389; needObject(t102724); Value c2_50395 = get(t102724, NM(154), SITE(67703)); Value css12_50396 = get(t102724, NM(248), SITE(67704)); Value L3_50397 = get(t102724, NM(186), SITE(67705));
if (((!truthy(lit7_50394) || !truthy(get(self, NM(1484), SITE(67706)))) || less(get(L3_50397, NM(218), SITE(67707)), Value(0.25), 0))) {
return undefined;
}
double rel_50398 = ({ Value t102726 = get(K_50389, NM(1428), SITE(67708)); (num(t102726) - ({ Value t102725 = get(o_50390, NM(139), SITE(67709)); (num(t102725) * num(get(o_50390, NM(182), SITE(67710)))); })); }); Value l_50399 = ({ const Value t102727[] = {Value(((rel_50398 * num(get(self, NM(1484), SITE(67711)))) * num(m3_50393))), Value((-170.0)), Value(170.0)}; call(G.clamp4_224, undefined, t102727, uint32_t(3)); });
if ((std::fabs(num(l_50399)) < 5.0)) {
return undefined;
}
double a2_50400 = ({ double t102729 = Jmin(0.75, num(get(L3_50397, NM(218), SITE(67712)))); (t102729 * num(({ const Value t102728[] = {Value((std::fabs(num(l_50399)) / 24.0)), Value(0.3), Value(1.0)}; call(G.clamp4_224, undefined, t102728, uint32_t(3)); }))); });
for (Walk t102730((less(get(o_50390, NM(139), SITE(67716)), Value(0.0), 1) ? listed({listed({Value((-0.49)), get(K_50389, NM(1355), SITE(67713)), Value(1.6)})}) : listed({listed({Value(0.49), get(K_50389, NM(1353), SITE(67714)), Value(2.0)}), listed({Value((-0.49)), get(K_50389, NM(1355), SITE(67715)), Value(1.4)})}))); t102730.next();) { const Value t102731 = listOf(t102730.now()); Value e_50401 = element(t102731, 0.0); Value col_50402 = element(t102731, 1.0); Value w_50403 = element(t102731, 2.0);
(void)({ const Value t102732 = self; ({ const Value t102733[] = {c2_50395, css12_50396, add(x_50391, Value((({ double t102734 = (num(get(o_50390, NM(139), SITE(67717))) * num(e_50401)); (t102734 * num(get(o_50390, NM(58), SITE(67718)))); }) * num(m3_50393)))), Value((num(y_50392) - (0.72 * num(m3_50393)))), l_50399, col_50402, Value((a2_50400 * (less(e_50401, Value(0.0), 1) ? 0.8 : 1.0))), w_50403}; invoke(t102732, NM(48), SITE(67719), t102733, uint32_t(8)); }); });
}
return undefined;
}
// whiteship 11973
Value w7499(const Call& c) { Globals& G = *now_; (void)c;     Value K_51264 = c[0]; Value i_51265 = c[1]; Value T5_51266 = c[2]; 
const Value t104186 = T5_51266; needObject(t104186); Value r_51267 = get(t104186, NM(152), SITE(68800)); Value R4_51268 = ({ const Value t104187[] = {K_51264}; call(G.river_497, undefined, t104187, uint32_t(1)); });
if (!truthy(R4_51268)) {
return undefined;
}
double dir_51269 = (less(({ const Value t104188[] = {Value(2.0)}; call(r_51267, undefined, t104188, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value x_51270 = ({ Value t104191 = get(i_51265, NM(77), SITE(68801)); add(t104191, ({ const Value t104189[] = {K_51264, Value(480.0), Value(4.4), ({ const Value t104190[] = {Value(3.0)}; call(r_51267, undefined, t104190, uint32_t(1)); }), Value(dir_51269)}; call(G.run2_498, undefined, t104189, uint32_t(5)); })); }); Value z_51271 = get(i_51265, NM(133), SITE(68802)); double m3_51272 = ({ Value t104192 = get(K_51264, NM(196), SITE(68803)); (num(t104192) / num(add(z_51271, get(K_51264, NM(300), SITE(68804))))); }); Value X_51273 = ({ const Value t104193 = K_51264; ({ const Value t104194[] = {x_51270, z_51271}; invoke(t104193, NM(311), SITE(68805), t104194, uint32_t(2)); }); });
if ((less(X_51273, Value((num(get(get(K_51264, NM(107), SITE(68806)), NM(7), SITE(68807))) - (60.0 * m3_51272))), 0) || less(X_51273, add(get(K_51264, NM(315), SITE(68808)), Value((60.0 * m3_51272))), 1))) {
return undefined;
}
Value y_51274 = ({ const Value t104195 = K_51264; ({ const Value t104196[] = {get(R4_51268, NM(438), SITE(68809)), z_51271}; invoke(t104195, NM(312), SITE(68810), t104196, uint32_t(2)); }); }); Value P15_51275 = ({ const Value t104197[] = {K_51264, X_51273, y_51274, Value(m3_51272), get(T5_51266, NM(48), SITE(68811)), Value(dir_51269)}; call(G.pen_493, undefined, t104197, uint32_t(6)); }); Value wh_51276 = ({ const Value t104198 = T5_51266; ({ const Value t104199[] = {listed({Value(224.0), Value(226.0), Value(224.0)})}; invoke(t104198, NM(255), SITE(68812), t104199, uint32_t(1)); }); });
(void)({ const double t104200 = 0.9; set(get(K_51264, NM(154), SITE(68813)), NM(177), Value(t104200), SITE(68814)); t104200; });
(void)({ const Value t104201[] = {K_51264, Value((num(X_51273) - ((dir_51269 * 25.0) * m3_51272))), y_51274, Value(m3_51272), Value(dir_51269), Value(22.0)}; call(G.wake_499, undefined, t104201, uint32_t(6)); });
(void)({ const Value t104202 = P15_51275; ({ const Value t104203[] = {listed({listed({Value((-25.0)), Value(0.0)}), listed({Value((-26.0)), Value(1.7)}), listed({Value(22.0), Value(1.9)}), listed({Value(27.0), Value(2.7)}), listed({Value(24.5), Value(0.0)})}), ({ const Value t104204 = T5_51266; ({ const Value t104205[] = {listed({Value(48.0), Value(72.0), Value(104.0)})}; invoke(t104204, NM(255), SITE(68815), t104205, uint32_t(1)); }); })}; invoke(t104202, NM(260), SITE(68816), t104203, uint32_t(2)); }); });
(void)({ const Value t104206 = P15_51275; ({ const Value t104207[] = {listed({listed({Value((-24.0)), Value(1.7)}), listed({Value((-24.0)), Value(4.4)}), listed({Value(17.0), Value(4.4)}), listed({Value(20.5), Value(1.9)})}), wh_51276}; invoke(t104206, NM(260), SITE(68817), t104207, uint32_t(2)); }); });
(void)({ const Value t104208 = P15_51275; ({ const Value t104209[] = {listed({listed({Value((-22.0)), Value(4.4)}), listed({Value((-22.0)), Value(6.9)}), listed({Value(9.0), Value(6.9)}), listed({Value(11.0), Value(4.4)})}), wh_51276}; invoke(t104208, NM(260), SITE(68818), t104209, uint32_t(2)); }); });
{ double a2_51277 = (-22.6);
for (; (a2_51277 < 16.0); (void)(a2_51277 = (a2_51277 + 2.6))) {
(void)({ const Value t104211 = P15_51275; ({ const Value t104212[] = {Value(a2_51277), Value(2.6), Value(2.0), Value(1.1), ({ const Value t104213[] = {K_51264, Value(0.1)}; call(G.pane_494, undefined, t104213, uint32_t(2)); }), Value(false)}; invoke(t104211, NM(107), SITE(68819), t104212, uint32_t(6)); }); });
} }
{ double a2_51278 = (-20.6);
for (; (a2_51278 < 8.0); (void)(a2_51278 = (a2_51278 + 2.6))) {
(void)({ const Value t104215 = P15_51275; ({ const Value t104216[] = {Value(a2_51278), Value(5.1), Value(2.0), Value(1.1), ({ const Value t104217[] = {K_51264, Value(0.1)}; call(G.pane_494, undefined, t104217, uint32_t(2)); }), Value(false)}; invoke(t104215, NM(107), SITE(68820), t104216, uint32_t(6)); }); });
} }
(void)({ const Value t104218 = P15_51275; ({ const Value t104219[] = {listed({listed({listed({Value((-22.0)), Value(7.9)}), listed({Value(9.0), Value(7.9)})}), listed({listed({Value((-24.6)), Value(1.7)}), listed({Value((-24.6)), Value(5.0)})})}), get(T5_51266, NM(48), SITE(68821)), Value(0.7)}; invoke(t104218, NM(261), SITE(68822), t104219, uint32_t(3)); }); });
{ double e_51279 = 0.0;
for (; (e_51279 < 14.0); (e_51279 = (e_51279 + 1.0))) {
if (((less(({ const Value t104221[] = {Value(10.0), Value(e_51279)}; call(r_51267, undefined, t104221, uint32_t(2)); }), Value(0.7), 0) && ({ Value t104223 = get(get(K_51264, NM(186), SITE(68823)), NM(367), SITE(68824)); less(t104223, Value((1.0 - (5.0 * num(({ const Value t104222[] = {Value(12.0), Value(e_51279)}; call(r_51267, undefined, t104222, uint32_t(2)); }))))), 1); })) && ({ Value t104225 = get(get(K_51264, NM(145), SITE(68825)), NM(128), SITE(68826)); less(t104225, Value((0.05 + (0.1 * num(({ const Value t104224[] = {Value(13.0), Value(e_51279)}; call(r_51267, undefined, t104224, uint32_t(2)); }))))), 0); }))) {
{
(void)({ Value t104231 = get(K_51264, NM(154), SITE(68828)); ({ const Value t104230 = ({ const Value t104226 = T5_51266; ({ const Value t104227[] = {({ Value t104229 = listed({listed({Value(168.0), Value(74.0), Value(52.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(120.0)}), listed({Value(102.0), Value(119.0), Value(84.0)})}); element(t104229, double(i32((num(({ const Value t104228[] = {Value(11.0), Value(e_51279)}; call(r_51267, undefined, t104228, uint32_t(2)); })) * 4.0)) | i32(0.0))); })}; invoke(t104226, NM(255), SITE(68827), t104227, uint32_t(1)); }); }); set(t104231, NM(25), t104230, SITE(68829)); t104230; }); });
(void)({ const Value t104232 = get(K_51264, NM(154), SITE(68830)); ({ const Value t104233[] = {({ const Value t104234 = P15_51275; ({ const Value t104235[] = {Value(((-20.5) + (e_51279 * 2.1)))}; invoke(t104234, NM(108), SITE(68831), t104235, uint32_t(1)); }); }), ({ const Value t104236 = P15_51275; ({ const Value t104237[] = {Value(8.0)}; invoke(t104236, NM(256), SITE(68832), t104237, uint32_t(1)); }); }), Value(Jmax(1.0, (0.5 * m3_51272))), Value(Jmax(1.2, (1.1 * m3_51272)))}; invoke(t104232, NM(44), SITE(68833), t104233, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t104238 = P15_51275; ({ const Value t104239[] = {Value(10.4), Value(4.4), Value(3.4), Value(2.1), wh_51276}; invoke(t104238, NM(107), SITE(68834), t104239, uint32_t(5)); }); });
(void)({ const Value t104240[] = {K_51264, Value((num(X_51273) - (25.0 * m3_51272))), add(X_51273, Value((25.0 * m3_51272))), y_51274, Value((1.4 * m3_51272))}; call(G.mirror2_500, undefined, t104240, uint32_t(5)); });
return undefined;
}
// function 13029
Value w7600(const Call& c) { (void)c;   const Value K_51837 = c.fn->held_()[0]; const Value z_51839 = c.fn->held_()[1];  Value X12_51842 = c[0]; 
return ({ const Value t105608 = get(K_51837, NM(78), SITE(69697)); ({ const Value t105609[] = {X12_51842, z_51839}; invoke(t105608, NM(53), SITE(69698), t105609, uint32_t(2)); }); });
}
// function 13407
Value w7624(const Call& c) { (void)c;   const Value y_52050 = c.fn->held_()[0];   
return y_52050;
}
// asia 13481
Value w7640(const Call& c) { Globals& G = *now_; (void)c;     Value i_52078 = c[0]; 
return (equal(get(i_52078, NM(116), SITE(70135)), TX(130)) ? TX(2) : ({ const Value t106250 = ({ const Value t106249[] = {i_52078, listed({listed({TX(2156), G.TUBE_595}), listed({TX(698), G.WOODS_596})})}; call(G.second_601, undefined, t106249, uint32_t(2)); }); truthy(t106250) ? t106250 : TX(2); }));
}
// warm16 13557
Value f7673(Value q3_52145, Value K_52125, Value P15_52133, Value L3_52130) { 
return ({ const Value t106405 = K_52125; ({ const Value t106406[] = {({ const Value t106407[] = {q3_52145}; call(P15_52133, undefined, t106407, uint32_t(1)); }), listed({Value(255.0), Value(226.0), Value(170.0)}), Value((0.5 * num(get(L3_52130, NM(218), SITE(70231)))))}; invoke(t106405, NM(249), SITE(70232), t106406, uint32_t(3)); }); });
}
// soil 14460
double f7761(Value a3_52641, Value K_52617, Value i_52618, Value P15_52620) { 
return ({ Value t107821 = ({ const Value t107816 = get(K_52617, NM(78), SITE(71135)); ({ const Value t107817[] = {({ Value t107818 = get(i_52618, NM(77), SITE(71136)); add(t107818, Value((num(a3_52641) * num(get(P15_52620, NM(139), SITE(71137)))))); }), get(i_52618, NM(133), SITE(71138))}; invoke(t107816, NM(53), SITE(71139), t107817, uint32_t(2)); }); }); (num(t107821) - num(({ const Value t107819 = get(K_52617, NM(78), SITE(71140)); ({ const Value t107820[] = {get(i_52618, NM(77), SITE(71141)), get(i_52618, NM(133), SITE(71142))}; invoke(t107819, NM(53), SITE(71143), t107820, uint32_t(2)); }); }))); });
}
// function 14492
Value w7773(const Call& c) { (void)c;   const double peak3_52623 = num(c.fn->held_()[0]);  Value q2_52672 = c[0]; 
return Value(less(element(q2_52672, 0.0), Value(peak3_52623), 1));
}
// river2 15985
Value w7852(const Call& c) { (void)c;     Value K_53253 = c[0]; 
return ({ const Value t109786 = get(({ Value t109784 = get(K_53253, NM(389), SITE(72615)); element(t109784, get(K_53253, NM(390), SITE(72616))); }), NM(437), SITE(72617)); truthy(t109786) ? t109786 : get(({ Value t109785 = get(K_53253, NM(389), SITE(72618)); element(t109785, get(K_53253, NM(392), SITE(72619))); }), NM(437), SITE(72620)); });
}
// function 15994
Value w7856(const Call& c) { (void)c;   const Value a2_53255 = c.fn->held_()[0];  const Value t109807 = listOf(c[0]); Value x_53269 = element(t109807, 0.0); Value b_53270 = element(t109807, 1.0); 
return listed({add(a2_53255, Value(((num(x_53269) - num(a2_53255)) * 0.35))), b_53270});
}
// top3 16648
double f7895(Value a2_53664) { 
return (52.0 + (10.0 * std::cos((num(a2_53664) / 120.0))));
}
// house7 17104
Value w7927(const Call& c) { (void)c;   const Value K_53908 = c.fn->held_()[0]; const Value T5_53910 = c.fn->held_()[1]; const double m3_53912 = num(c.fn->held_()[2]); const Value i_53909 = c.fn->held_()[3];  const Value t111796 = listOf(c[0]); Value a2_53924 = element(t111796, 0.0); Value up6_53925 = element(t111796, 1.0); Value e_53926 = element(t111796, 2.0); 
return ({ const Value t111797 = get(get(K_53908, NM(144), SITE(73820)), NM(78), SITE(73821)); ({ const Value t111798[] = {K_53908, ({ Value t111799 = get(T5_53910, NM(108), SITE(73822)); add(t111799, Value((num(a2_53924) * m3_53912))); }), Value((({ Value t111800 = get(T5_53910, NM(8), SITE(73823)); (num(t111800) - (num(up6_53925) * m3_53912)); }) + 1.0)), Value((m3_53912 * (0.94 + (0.12 * num(({ const Value t111801 = T5_53910; ({ const Value t111802[] = {Value(3.0), e_53926}; invoke(t111801, NM(152), SITE(73824), t111802, uint32_t(2)); }); })))))), made(SHAPE(411), {({ Value t111803 = get(i_53909, NM(131), SITE(73825)); add(t111803, Value((num(e_53926) * 7.0))); }), Value((21.0 + Jmod(num(e_53926), 3.0))), get(i_53909, NM(133), SITE(73826)), get(i_53909, NM(77), SITE(73827)), ({ const Value t111804 = get(K_53908, NM(186), SITE(73828)); ({ const Value t111805[] = {({ const Value t111806 = T5_53910; ({ const Value t111807[] = {Value(4.0), e_53926}; invoke(t111806, NM(152), SITE(73829), t111807, uint32_t(2)); }); }), ({ const Value t111808 = T5_53910; ({ const Value t111809[] = {Value(5.0), e_53926}; invoke(t111808, NM(152), SITE(73830), t111809, uint32_t(2)); }); })}; invoke(t111804, NM(284), SITE(73831), t111805, uint32_t(2)); }); }), Value((less(({ const Value t111810 = T5_53910; ({ const Value t111811[] = {Value(6.0), e_53926}; invoke(t111810, NM(152), SITE(73832), t111811, uint32_t(2)); }); }), Value(0.3), 0) && !truthy(up6_53925)))})}; invoke(t111797, NM(1440), SITE(73833), t111798, uint32_t(5)); }); });
}
// hall 17558
Value w7972(const Call& c) { Globals& G = *now_; (void)c;     Value P15_54254 = c[0]; Value r_54255 = c[1]; Value s2_54256 = c[2]; 
(void)({ const Value t112615 = P15_54254; ({ const Value t112616[] = {Value((-20.0)), Value((-1.0)), Value(40.0), Value(15.0), ({ Value t112618 = G.BRICKS_694; element(t112618, double(i32((num(({ const Value t112617[] = {Value(2.0)}; call(r_54255, undefined, t112617, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t112615, NM(107), SITE(74274), t112616, uint32_t(5)); }); });
(void)({ const Value t112619 = P15_54254; ({ const Value t112620[] = {Value((-18.0)), Value(3.0), Value(8.0), Value(1.0), Value(4.6), Value(0.0), Value(2.8), Value(9.0), s2_54256, made(SHAPE(450), {Value(1.0), Value(0.4)})}; invoke(t112619, NM(269), SITE(74275), t112620, uint32_t(10)); }); });
(void)({ const Value t112621 = P15_54254; ({ const Value t112622[] = {Value((-21.0)), Value(14.0), Value(42.0), Value(1.6), listed({Value(206.0), Value(196.0), Value(176.0)})}; invoke(t112621, NM(107), SITE(74276), t112622, uint32_t(5)); }); });
if (less(({ const Value t112623[] = {Value(3.0)}; call(r_54255, undefined, t112623, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t112624 = P15_54254; ({ const Value t112625[] = {listed({listed({listed({Value(26.0), Value(0.0)}), listed({Value(33.0), Value(38.0)})}), listed({listed({Value(44.0), Value(0.0)}), listed({Value(36.0), Value(38.0)})}), listed({listed({Value(34.5), Value(0.0)}), listed({Value(34.5), Value(38.0)})}), listed({listed({Value(22.0), Value(0.0)}), listed({Value(33.0), Value(34.0)})})}), listed({Value(120.0), Value(132.0), Value(128.0)}), Value(Jmax(1.2, (1.3 * num(get(P15_54254, NM(250), SITE(74277))))))}; invoke(t112624, NM(261), SITE(74278), t112625, uint32_t(3)); }); });
(void)({ const Value t112626 = P15_54254; ({ const Value t112627[] = {Value(34.5), Value(40.0), Value(3.2), null}; invoke(t112626, NM(246), SITE(74279), t112627, uint32_t(4)); }); });
(void)({ const Value t112628 = P15_54254; ({ const Value t112629[] = {listed({listed({listed({Value(31.3), Value(40.0)}), listed({Value(37.7), Value(40.0)})}), listed({listed({Value(34.5), Value(36.8)}), listed({Value(34.5), Value(43.2)})})}), listed({Value(120.0), Value(132.0), Value(128.0)}), Value(0.8)}; invoke(t112628, NM(261), SITE(74280), t112629, uint32_t(3)); }); });
}
} else {
(void)({ const Value t112630 = P15_54254; ({ const Value t112631[] = {Value(26.0), Value((-1.0)), Value(4.0), Value(44.0), listed({Value(156.0), Value(96.0), Value(78.0)}), Value(2.6)}; invoke(t112630, NM(270), SITE(74281), t112631, uint32_t(6)); }); });
}
return undefined;
}
// wet2 18094
Value w8015(const Call& c) { (void)c;     Value K_54437 = c[0]; Value i_54438 = c[1]; Value z_54439 = c[2]; 
Value R4_54440 = ({ const Value t112987 = get(({ Value t112985 = get(K_54437, NM(389), SITE(74527)); element(t112985, get(K_54437, NM(390), SITE(74528))); }), NM(437), SITE(74529)); truthy(t112987) ? t112987 : get(({ Value t112986 = get(K_54437, NM(389), SITE(74530)); element(t112986, get(K_54437, NM(392), SITE(74531))); }), NM(437), SITE(74532)); });
return ({ const Value t112991 = R4_54440; !truthy(t112991) ? t112991 : Value(({ Value t112990 = ({ const Value t112988 = get(K_54437, NM(78), SITE(74533)); ({ const Value t112989[] = {get(i_54438, NM(77), SITE(74534)), z_54439}; invoke(t112988, NM(53), SITE(74535), t112989, uint32_t(2)); }); }); less(t112990, Value((num(get(R4_54440, NM(438), SITE(74536))) - 0.5)), 0); })); });
}
// function 18101
Value w8019(const Call& c) { Globals& G = *now_; (void)c;   const Value k_54445 = c.fn->held_()[0];  Value K_54446 = c[0]; Value i_54447 = c[1]; Value T5_54448 = c[2]; 
if (truthy(({ const Value t112999[] = {K_54446, i_54447, get(i_54447, NM(133), SITE(74550))}; call(G.wet2_728, undefined, t112999, uint32_t(3)); }))) {
(void)({ const Value t113000 = G.sights3_677; const Value t113001 = element(t113000, k_54445); ({ const Value t113002[] = {K_54446, i_54447, T5_54448}; call(t113001, t113000, t113002, uint32_t(3)); }); });
}
return undefined;
}
// function 23747
Value w8388(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value o_56110 = c.fn->held_()[0]; const Value E2_56115 = c.fn->held_()[1];  Value e_56117 = c[0]; 
return Value((((({ Value t116994 = get(e_56117, NM(581), SITE(77855)); !equal(t116994, get(self, NM(550), SITE(77856))); }) && ({ Value t116995 = get(get(e_56117, NM(581), SITE(77857)), NM(139), SITE(77858)); !equal(t116995, get(o_56110, NM(139), SITE(77859))); })) && ({ Value t116996 = get(get(e_56117, NM(581), SITE(77860)), NM(2788), SITE(77861)); !equal(t116996, ({ 0.0; undefined; })); })) && (less(get(o_56110, NM(139), SITE(77868)), Value(0.0), 1) ? ({ double t116998 = (num(({ Value t116997 = get(e_56117, NM(120), SITE(77862)); add(t116997, get(e_56117, NM(121), SITE(77863))); })) / 2.0); less(Value(t116998), get(E2_56115, NM(580), SITE(77864)), 0); }) : ({ double t117000 = (num(({ Value t116999 = get(e_56117, NM(120), SITE(77865)); add(t116999, get(e_56117, NM(121), SITE(77866))); })) / 2.0); less(Value(t117000), get(E2_56115, NM(580), SITE(77867)), 1); }))));
}
// jump 24210
Value w8433(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_56358 = c[0]; Value v_56359 = c[1]; Value N8_56360 = c[2]; Value t_56361 = c[3]; Value me_56362 = c[4]; Value rel_56363 = c[5]; 
Value T5_56364 = get(self, NM(550), SITE(78524));
if (({ Value t117628 = get(o_56358, NM(2831), SITE(78525)); less(t117628, get(T5_56364, NM(148), SITE(78526)), 1); })) {
return undefined;
}
Value soon2_56365 = ({ const Value t117629 = self; invoke(t117629, NM(2660), SITE(78527), nullptr, uint32_t(0)); }); Value nerve_56366 = ({ Value t117633 = ({ Value t117632 = ({ const Value t117630 = self; ({ const Value t117631[] = {o_56358}; invoke(t117630, NM(2829), SITE(78528), t117631, uint32_t(1)); }); }); add(t117632, Value((less(get(o_56358, NM(58), SITE(78529)), Value(7.0), 1) ? G.SOONER_968 : 0.0))); }); add(t117633, Value((1.9 * num(soon2_56365)))); }); double g_56367 = Jmax(0.0, ({ double t117636 = ({ Value t117634 = get(o_56358, NM(77), SITE(78530)); (num(t117634) - num(get(T5_56364, NM(77), SITE(78531)))); }); (t117636 - (num(({ Value t117635 = get(o_56358, NM(58), SITE(78532)); add(t117635, get(T5_56364, NM(58), SITE(78533))); })) / 2.0)); })); double W9_56368 = Jmin(9.0, num(add(add(t_56361, Value((num(add(({ Value t117637 = get(o_56358, NM(58), SITE(78534)); add(t117637, get(T5_56364, NM(58), SITE(78535))); }), Value(6.0))) / Jmax(2.0, num(rel_56363))))), Value(1.0)))); double lazy_56369 = ((equal(N8_56360, Value(1.0)) && !truthy(({ const Value t117638 = self; ({ const Value t117639[] = {({ Value t117640 = get(T5_56364, NM(77), SITE(78536)); add(t117640, Value((num(v_56359) * 1.5))); })}; invoke(t117638, NM(882), SITE(78537), t117639, uint32_t(1)); }); }))) ? 0.6 : 0.0);
if (((less(rel_56363, Value(5.0), 0) && less(t_56361, add(Value(0.8), nerve_56366), 0)) && ({ Value t117641 = get(o_56358, NM(789), SITE(78538)); equal(t117641, ({ 0.0; undefined; })); }))) {
(void)({ const bool t117643 = less(({ const Value t117642 = T5_56364; invoke(t117642, NM(1295), SITE(78539), nullptr, uint32_t(0)); }), Value(0.45), 0); set(o_56358, NM(789), Value(t117643), SITE(78540)); t117643; });
}
if (truthy(({ const Value t117650 = ({ const Value t117645 = ({ const bool t117644 = less(rel_56363, Value(5.0), 0); !t117644 ? Value(t117644) : get(o_56358, NM(789), SITE(78541)); }); !truthy(t117645) ? t117645 : Value(less(t_56361, add(Value(0.8), nerve_56366), 0)); }); !truthy(t117650) ? t117650 : Value(less(get(({ const Value t117646 = T5_56364; ({ const Value t117647[] = {o_56358, get(o_56358, NM(53), SITE(78542)), ({ const Value t117649 = self; Value t117648 = get(t117649, NM(152), SITE(78543)); if (!truthy(t117648)) { t117648 = Value(object()); set(t117649, NM(152), t117648, SITE(78544)); } t117648; })}; invoke(t117646, NM(116), SITE(78545), t117647, uint32_t(3)); }); }), NM(376), SITE(78546)), Value(26.0), 1)); }))) {
{
(void)({ const Value t117651 = add(get(T5_56364, NM(148), SITE(78547)), Value(2.4)); set(o_56358, NM(2831), t117651, SITE(78548)); t117651; });
(void)({ const double t117652 = 2.4; set(o_56358, NM(2821), Value(t117652), SITE(78549)); t117652; });
({ const Value t117653 = get(self, NM(1875), SITE(78550)); const Value t117655 = get(t117653, NM(2821), SITE(78551)); const double t117656 = (num(t117655) + 1.0); set(t117653, NM(2821), Value(t117656), SITE(78552)); t117656; });
(void)({ const Value t117657 = self; ({ const Value t117658[] = {o_56358, Value(G.DOUBLE_883), TX(6744)}; invoke(t117657, NM(2175), SITE(78553), t117658, uint32_t(3)); }); });
return undefined;
}
}
if (((((((less(soon2_56365, Value(0.0), 1) && less(rel_56363, Value(7.0), 0)) && less(t_56361, add(Value(2.6), nerve_56366), 0)) && less(({ const Value t117659 = get(o_56358, NM(2835), SITE(78554)); truthy(t117659) ? t117659 : Value(0.0); }), Value(2.0), 0)) && !equal(get(o_56358, NM(158), SITE(78555)), TX(2016))) && !truthy(get(o_56358, NM(620), SITE(78556)))) && ({ Value t117664 = get(({ const Value t117660 = T5_56364; ({ const Value t117661[] = {o_56358, get(o_56358, NM(53), SITE(78557)), ({ const Value t117663 = self; Value t117662 = get(t117663, NM(152), SITE(78558)); if (!truthy(t117662)) { t117662 = Value(object()); set(t117663, NM(152), t117662, SITE(78559)); } t117662; })}; invoke(t117660, NM(116), SITE(78560), t117661, uint32_t(3)); }); }), NM(376), SITE(78561)); less(t117664, add(Value(22.0), get(o_56358, NM(182), SITE(78562))), 1); }))) {
{
(void)({ const Value t117665 = add(get(T5_56364, NM(148), SITE(78563)), Value(3.0)); set(o_56358, NM(2831), t117665, SITE(78564)); t117665; });
(void)({ const double t117666 = 2.6; set(o_56358, NM(2821), Value(t117666), SITE(78565)); t117666; });
(void)({ const bool t117667 = true; set(o_56358, NM(2836), Value(t117667), SITE(78566)); t117667; });
(void)({ const Value t117669 = add(({ const Value t117668 = get(o_56358, NM(2835), SITE(78567)); truthy(t117668) ? t117668 : Value(0.0); }), Value(1.0)); set(o_56358, NM(2835), t117669, SITE(78568)); t117669; });
return undefined;
}
}
(void)({ const Value t117670 = soon2_56365; set(get(self, NM(631), SITE(78569)), NM(789), t117670, SITE(78570)); t117670; });
Value r_56370 = ({ const Value t117671 = self; ({ const Value t117672[] = {o_56358, t_56361, me_56362, Value(W9_56368)}; invoke(t117671, NM(105), SITE(78571), t117672, uint32_t(4)); }); });
(void)({ const double t117673 = 0.0; set(get(self, NM(631), SITE(78572)), NM(789), Value(t117673), SITE(78573)); t117673; });
if (truthy(r_56370)) {
{
if (((({ Value t117674 = get(r_56370, NM(2817), SITE(78574)); less(t117674, add(nerve_56366, Value(lazy_56369)), 1); }) && (g_56367 > 1.6)) || less(get(r_56370, NM(881), SITE(78575)), Value(0.0), 1))) {
return undefined;
}
(void)({ const Value t117675 = add(get(T5_56364, NM(148), SITE(78576)), Value(1.6)); set(o_56358, NM(2831), t117675, SITE(78577)); t117675; });
Value why_56371 = (truthy(get(r_56370, NM(879), SITE(78583))) ? TX(6747) : (truthy(get(r_56370, NM(2818), SITE(78582))) ? TX(2820) : (truthy(({ const Value t117676[] = {get(r_56370, NM(133), SITE(78578)), ({ const Value t117677 = get(T5_56364, NM(4), SITE(78579)); ({ const Value t117678[] = {get(o_56358, NM(77), SITE(78580))}; invoke(t117677, NM(141), SITE(78581), t117678, uint32_t(1)); }); })}; call(G.S__972, undefined, t117676, uint32_t(2)); })) ? TX(2183) : TX(1006))));
(void)({ const Value t117679 = self; ({ const Value t117680[] = {o_56358, r_56370, t_56361, why_56371, ((less(get(r_56370, NM(2817), SITE(78585)), Value(0.7), 1) && less(soon2_56365, Value(0.0), 1)) ? ({ 0.0; undefined; }) : Value((equal(why_56371, TX(1006)) ? (less(({ const Value t117681 = T5_56364; invoke(t117681, NM(1295), SITE(78584), nullptr, uint32_t(0)); }), Value(0.5), 0) ? G.SHORT3_881 : G.DOUBLE_883) : G.LONG_882)))}; invoke(t117679, NM(2832), SITE(78586), t117680, uint32_t(5)); }); });
return undefined;
}
}
if (less(t_56361, add(Value(1.35), ({ const Value t117682 = self; ({ const Value t117683[] = {o_56358}; invoke(t117682, NM(2829), SITE(78587), t117683, uint32_t(1)); }); })), 1)) {
return undefined;
}
(void)({ const Value t117684 = add(get(T5_56364, NM(148), SITE(78588)), Value(2.4)); set(o_56358, NM(2831), t117684, SITE(78589)); t117684; });
if (((((!truthy(get(T5_56364, NM(960), SITE(78590))) && less(rel_56363, Value(5.0), 1)) && (std::fabs(({ Value t117687 = get(o_56358, NM(53), SITE(78591)); (num(t117687) - num(({ const Value t117685 = self; ({ const Value t117686[] = {get(self, NM(537), SITE(78592))}; invoke(t117685, NM(8), SITE(78593), t117686, uint32_t(1)); }); }))); })) < 0.5)) && less(get(o_56358, NM(53), SITE(78594)), Value(0.5), 0)) && less(get(T5_56364, NM(951), SITE(78595)), Value(0.6), 0))) {
return ({ const Value t117688 = self; ({ const Value t117689[] = {o_56358, rel_56363, Value(g_56367)}; invoke(t117688, NM(1401), SITE(78596), t117689, uint32_t(3)); }); });
}
(void)({ const double t117690 = 2.6; set(o_56358, NM(2821), Value(t117690), SITE(78597)); t117690; });
({ const Value t117691 = get(self, NM(1875), SITE(78598)); const Value t117693 = get(t117691, NM(2821), SITE(78599)); const double t117694 = (num(t117693) + 1.0); set(t117691, NM(2821), Value(t117694), SITE(78600)); t117694; });
(void)({ const Value t117695 = self; ({ const Value t117696[] = {o_56358, Value(G.LONG_882), TX(6744)}; invoke(t117695, NM(2175), SITE(78601), t117696, uint32_t(3)); }); });
return undefined;
}
// function 24376
Value w8437(const Call& c) { (void)c;     Value a2_56420 = c[0]; Value b_56421 = c[1]; 
return Value(({ Value t117924 = get(a2_56420, NM(77), SITE(78860)); (num(t117924) - num(get(b_56421, NM(77), SITE(78861)))); }));
}
// spell 24870
Value w8485(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_56656 = c[0]; Value gap3_56657 = c[1]; Value miss_56658 = c[2]; 
double x_56659 = (num(miss_56658) / (G.LOCK_985 * 0.8)); double a2_56660 = (truthy(get(o_56656, NM(620), SITE(79600))) ? 0.55 : 1.0); Value D10_56661 = ({ Value t118660 = ({ Value t118659 = ({ double t118658 = Jmax(0.0, (num(gap3_56657) - x_56659)); add(Value(t118658), get(self, NM(58), SITE(79601))); }); add(t118659, get(o_56656, NM(58), SITE(79602))); }); add(t118660, Value(G.CLEAR2_983)); }); double v0_56662 = 1.2; double top3_56663 = Jmax(2.0, Jmin(9.0, num(({ const Value t118661 = get(o_56656, NM(103), SITE(79603)); truthy(t118661) ? t118661 : Value(9.0); })))); double t_56664 = ((top3_56663 - v0_56662) / a2_56660); double d_56665 = (((top3_56663 + v0_56662) / 2.0) * t_56664);
return Value(((((x_56659 / 1.1) + (truthy(x_56659) ? 0.8 : 0.0)) + (less(Value(d_56665), D10_56661, 1) ? ((std::sqrt(((v0_56662 * v0_56662) + ((2.0 * a2_56660) * num(D10_56661)))) - v0_56662) / a2_56660) : (t_56664 + ((num(D10_56661) - d_56665) / top3_56663)))) + 1.0));
}
// flute 26237
Value w8585(const Call& c) { Globals& G = *now_; (void)c;     Value t_57146 = c[0]; 
return made(SHAPE(1416), {listed({Value(0.26), Value((0.12 + (0.01 * num(({ const Value t120316[] = {Value((num(t_57146) * 9.0))}; call(G.sin2_1006, undefined, t120316, uint32_t(1)); })))))}), listed({Value(0.16), Value(0.1)}), Value((0.05 * num(({ const Value t120317[] = {Value((num(t_57146) * 2.0))}; call(G.sin2_1006, undefined, t120317, uint32_t(1)); }))))});
}
// keep 30381
Value w8728(const Call& c) { Globals& G = *now_; (void)c;     Value m3_57523 = c[0]; Value k_57524 = c[1]; Value f3_57525 = c[2]; 
Value v_57526 = ({ const Value t120931 = m3_57523; ({ const Value t120932[] = {k_57524}; invoke(t120931, NM(191), SITE(81756), t120932, uint32_t(1)); }); });
if (({ Value t120933 = v_57526; equal(t120933, ({ 0.0; undefined; })); })) {
{
if (({ Value t120934 = get(m3_57523, NM(192), SITE(81757)); less(t120934, Value(G.KEEP2_1140), 1); })) {
(void)({ const Value t120935 = m3_57523; invoke(t120935, NM(193), SITE(81758), nullptr, uint32_t(0)); });
}
(void)({ const Value t120936 = m3_57523; ({ const Value t120937[] = {k_57524, (v_57526 = call(f3_57525, undefined, nullptr, uint32_t(0)))}; invoke(t120936, NM(194), SITE(81759), t120937, uint32_t(2)); }); });
}
}
return v_57526;
}
// spot 30554
Value w8756(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_57673 = c[0]; Value side7_57674 = c[1]; Value town2_57675 = c[2]; 
return ({ const Value t121241[] = {({ Value t121243 = get(self, NM(826), SITE(81990)); element(t121243, ({ double t121242 = (less(side7_57674, Value(0.0), 1) ? 1.0 : 0.0); (t121242 + (truthy(town2_57675) ? 2.0 : 0.0)); })); }), n3_57673, Value(function(w8757, "", 0, {town2_57675, side7_57674, n3_57673, self}, 2))}; call(G.keep_1152, undefined, t121241, uint32_t(3)); });
}
// hand 31068
static Sleeper g8833(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_57894 = c[0]; 
{ for (; ; ) {
{
(void)(co_await Each{({ const Value t121837 = S37_57894; ({ const Value t121838[] = {({ const Value t121839 = S37_57894; ({ const Value t121840[] = {Value(12.0), Value(70.0)}; invoke(t121839, NM(140), SITE(82497), t121840, uint32_t(2)); }); })}; invoke(t121837, NM(881), SITE(82498), t121838, uint32_t(1)); }); })});
if (truthy(get(self, NM(2883), SITE(82499)))) {
continue;
}
Value a2_57895 = ({ const Value t121841 = S37_57894; ({ const Value t121842[] = {({ Obj* t121843 = object(5); copyInto(t121843, ({ const Value t121844 = S37_57894; ({ const Value t121845[] = {({ const Value t121846 = S37_57894; ({ const Value t121847[] = {TX(762), TX(943), TX(715)}; invoke(t121846, NM(946), SITE(82500), t121847, uint32_t(3)); }); })}; invoke(t121844, NM(936), SITE(82501), t121845, uint32_t(1)); }); })); t121843->put(NM(57), ({ 0.0; undefined; })); t121843->put(NM(98), Value(0.0)); t121843->put(NM(697), Value(0.0)); t121843->put(NM(684), TX(1381)); Value{t121843}; }), get(get(self, NM(236), SITE(82502)), NM(104), SITE(82503)), add(get(G.IN_1211, NM(562), SITE(82504)), Value(0.1))}; invoke(t121841, NM(466), SITE(82505), t121842, uint32_t(3)); }); });
(void)({ const bool t121848 = true; set(a2_57895, NM(447), Value(t121848), SITE(82506)); t121848; });
if (truthy(({ const Value t121849 = S37_57894; ({ const Value t121850[] = {Value(0.65)}; invoke(t121849, NM(236), SITE(82507), t121850, uint32_t(1)); }); }))) {
{
(void)({ const Value t121851 = TX(55); set(a2_57895, NM(57), t121851, SITE(82508)); t121851; });
(void)({ const Value t121852 = TX(986); set(a2_57895, NM(476), t121852, SITE(82509)); t121852; });
(void)({ const Value t121853 = TX(470); set(a2_57895, NM(165), t121853, SITE(82510)); t121853; });
{ Value i_57896 = ({ const Value t121855 = S37_57894; ({ const Value t121856[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t121855, NM(946), SITE(82511), t121856, uint32_t(3)); }); });
for (; truthy(({ const double t121857 = num(i_57896); i_57896 = Value((t121857 - 1.0)); t121857; })); ) {
{
Value q2_57897 = ({ const Value t121858 = self; ({ const Value t121859[] = {S37_57894}; invoke(t121858, NM(853), SITE(82512), t121859, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t121860 = a2_57895; ({ const Value t121861[] = {get(q2_57897, NM(7), SITE(82513)), get(q2_57897, NM(133), SITE(82514)), made(SHAPE(1470), {Value(true), Value(true)})}; invoke(t121860, NM(945), SITE(82515), t121861, uint32_t(3)); }); })});
(void)({ const Value t121862 = ({ 0.0; undefined; }); set(a2_57895, NM(57), t121862, SITE(82516)); t121862; });
(void)({ const double t121863 = 0.0; set(a2_57895, NM(476), Value(t121863), SITE(82517)); t121863; });
{ Value n3_57898 = ({ const Value t121865 = S37_57894; ({ const Value t121866[] = {Value(2.0), Value(3.0), Value(5.0)}; invoke(t121865, NM(946), SITE(82518), t121866, uint32_t(3)); }); });
for (; truthy(({ const double t121867 = num(n3_57898); n3_57898 = Value((t121867 - 1.0)); t121867; })); ) {
{
(void)(co_await Each{({ const Value t121868 = a2_57895; ({ const Value t121869[] = {TX(202), ({ const Value t121870 = S37_57894; ({ const Value t121871[] = {Value(1.0), Value(2.0)}; invoke(t121870, NM(140), SITE(82519), t121871, uint32_t(2)); }); })}; invoke(t121868, NM(949), SITE(82520), t121869, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t121872 = a2_57895; ({ const Value t121873[] = {TX(511), ({ const Value t121874 = S37_57894; ({ const Value t121875[] = {Value(0.8), Value(1.6)}; invoke(t121874, NM(140), SITE(82521), t121875, uint32_t(2)); }); })}; invoke(t121872, NM(949), SITE(82522), t121873, uint32_t(2)); }); })});
}
} }
}
} }
}
} else {
{
(void)({ const Value t121876 = TX(667); set(a2_57895, NM(57), t121876, SITE(82523)); t121876; });
{ Value i_57899 = ({ const Value t121878 = S37_57894; ({ const Value t121879[] = {Value(3.0), Value(4.0), Value(5.0)}; invoke(t121878, NM(946), SITE(82524), t121879, uint32_t(3)); }); });
for (; truthy(({ const double t121880 = num(i_57899); i_57899 = Value((t121880 - 1.0)); t121880; })); ) {
{
Value q2_57900 = ({ const Value t121881 = self; ({ const Value t121882[] = {S37_57894}; invoke(t121881, NM(853), SITE(82525), t121882, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t121883 = a2_57895; ({ const Value t121884[] = {get(q2_57900, NM(7), SITE(82526)), get(q2_57900, NM(133), SITE(82527)), made(SHAPE(1471), {Value(true), Value(0.8)})}; invoke(t121883, NM(945), SITE(82528), t121884, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t121885 = a2_57895; ({ const Value t121886[] = {TX(668), ({ const Value t121887 = S37_57894; ({ const Value t121888[] = {Value(4.0), Value(9.0)}; invoke(t121887, NM(140), SITE(82529), t121888, uint32_t(2)); }); }), made(SHAPE(118), {TX(667)})}; invoke(t121885, NM(949), SITE(82530), t121886, uint32_t(3)); }); })});
}
} }
(void)({ const Value t121889 = ({ 0.0; undefined; }); set(a2_57895, NM(57), t121889, SITE(82531)); t121889; });
}
}
(void)(co_await Each{({ const Value t121890 = a2_57895; ({ const Value t121891[] = {get(get(self, NM(236), SITE(82532)), NM(104), SITE(82533)), add(get(G.IN_1211, NM(562), SITE(82534)), Value(0.1)), made(SHAPE(1469), {Value(true)})}; invoke(t121890, NM(945), SITE(82535), t121891, uint32_t(3)); }); })});
(void)({ const bool t121892 = true; set(a2_57895, NM(955), Value(t121892), SITE(82536)); t121892; });
}
} }
co_return undefined;
}
Value w8833(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8833(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// reedy 31899
Value w8876(const Call& c) { (void)c;     Value S37_58190 = c[0]; 
return Value(less(element(get(S37_58190, NM(13), SITE(82959)), 2.0), Value(120.0), 0));
}
// function 32661
Value w8942(const Call& c) { Globals& G = *now_; (void)c;   const Value i_58467 = c.fn->held_()[0]; const Value K_58466 = c.fn->held_()[1];  Value g_58468 = c[0]; 
Value z_58469 = ({ const Value t123796[] = {Value(({ Value t123797 = get(g_58468, NM(77), SITE(83894)); (num(t123797) - num(get(i_58467, NM(77), SITE(83895)))); })), get(g_58468, NM(879), SITE(83896))}; call(G.laneZ_1234, undefined, t123796, uint32_t(2)); }); double k_58470 = std::cos(num(({ const Value t123798 = get(g_58468, NM(632), SITE(83897)); truthy(t123798) ? t123798 : Value(0.0); })));
(void)({ const double t123803 = ({ Value t123802 = ({ const Value t123799[] = {Value(((20.0 - std::fabs(({ Value t123800 = get(g_58468, NM(77), SITE(83898)); (num(t123800) - num(get(i_58467, NM(77), SITE(83899)))); }))) / 6.0))}; call(G.clamp4_224, undefined, t123799, uint32_t(1)); }); (num(t123802) * num(({ const Value t123801[] = {Value(((num(get(g_58468, NM(879), SITE(83900))) - 3.0) / 5.0))}; call(G.clamp4_224, undefined, t123801, uint32_t(1)); }))); }); set(g_58468, NM(329), Value(t123803), SITE(83901)); t123803; });
Value ride6_58471 = ((k_58470 > 0.998) ? Value(function(w8943, "", 0, {K_58466, g_58468, z_58469}, 2)) : Value(function(w8944, "", 0, {K_58466, g_58468, z_58469, Value(k_58470)}, 2)));
return listed({z_58469, (truthy(get(g_58468, NM(2888), SITE(83902))) ? Value(function(w8945, "", 0, {K_58466, g_58468, z_58469}, 2)) : ride6_58471)});
}
// group 33267
Value w8990(const Call& c) { (void)c;     Value S37_58610 = c[0]; Value who4_58611 = c[1]; Value n3_58612 = c[2]; Value t124435 = c[3]; if (t124435.undef()) t124435 = TX(12); Value from3_58613 = t124435; Value t124436 = c[4]; if (t124436.undef()) t124436 = Value(0.9); Value gap3_58614 = t124436; 
return ({ const Value t124437 = global(NM(169), SITE(84362)); ({ const Value t124438[] = {made(SHAPE(12), {n3_58612}), Value(function(w8991, "", 2, {S37_58610, who4_58611, from3_58613, gap3_58614}, 2))}; invoke(t124437, NM(125), SITE(84363), t124438, uint32_t(2)); }); });
}
// function 37265
static Sleeper g9026(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_58701 = c[0]; 
Value a2_58702 = ({ const Value t124769 = S37_58701; ({ const Value t124770[] = {TX(964), TX(730)}; invoke(t124769, NM(947), SITE(84612), t124770, uint32_t(2)); }); });
Value b_58703 = (co_await Each{({ const Value t124771[] = {S37_58701, a2_58702, add(get(S37_58701, NM(7), SITE(84613)), Value(0.5))}; call(G.bring_6430, undefined, t124771, uint32_t(3)); })});
(void)(co_await Each{({ const Value t124772 = a2_58702; ({ const Value t124773[] = {TX(202), Value(3.0)}; invoke(t124772, NM(949), SITE(84614), t124773, uint32_t(2)); }); })});
(void)({ const double t124774 = 1.0; set(a2_58702, NM(161), Value(t124774), SITE(84615)); t124774; });
(void)({ const Value t124775 = TX(79); set(a2_58702, NM(162), t124775, SITE(84616)); t124775; });
(void)(co_await Each{({ const Value t124776 = a2_58702; ({ const Value t124777[] = {TX(64), Value(1.2)}; invoke(t124776, NM(949), SITE(84617), t124777, uint32_t(2)); }); })});
if (truthy(({ const Value t124778 = S37_58701; ({ const Value t124779[] = {Value(0.25)}; invoke(t124778, NM(236), SITE(84618), t124779, uint32_t(1)); }); }))) {
{
(void)({ const Value t124780 = S37_58701; ({ const Value t124781[] = {TX(1023), Value((-14.0)), b_58703}; invoke(t124780, NM(930), SITE(84619), t124781, uint32_t(3)); }); });
(void)({ const double t124782 = 1.0; set(b_58703, NM(972), Value(t124782), SITE(84620)); t124782; });
(void)(co_await Each{({ const Value t124783 = a2_58702; ({ const Value t124784[] = {TX(983), Value(2.0)}; invoke(t124783, NM(949), SITE(84621), t124784, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t124785 = a2_58702; ({ const Value t124786[] = {TX(833), Value(3.0)}; invoke(t124785, NM(949), SITE(84622), t124786, uint32_t(2)); }); })});
(void)({ const double t124787 = 0.0; set(b_58703, NM(972), Value(t124787), SITE(84623)); t124787; });
}
}
(void)(co_await Each{({ const Value t124788[] = {S37_58701, a2_58702, b_58703}; call(G.takeIn_6431, undefined, t124788, uint32_t(3)); })});
co_return undefined;
}
Value w9026(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9026(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37630
static Sleeper g9051(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_58790 = c[0]; 
Value m3_58791 = ({ const Value t125479 = S37_58790; ({ const Value t125480[] = {({ const Value t125481 = S37_58790; ({ const Value t125482[] = {TX(943), TX(715), TX(39), TX(714)}; invoke(t125481, NM(946), SITE(85129), t125482, uint32_t(4)); }); }), TX(730)}; invoke(t125479, NM(947), SITE(85130), t125480, uint32_t(2)); }); }); Value a2_58792 = ({ const Value t125483 = S37_58790; ({ const Value t125484[] = {({ const Value t125485 = S37_58790; ({ const Value t125486[] = {TX(1000), TX(765)}; invoke(t125485, NM(946), SITE(85131), t125486, uint32_t(2)); }); }), TX(730)}; invoke(t125483, NM(947), SITE(85132), t125484, uint32_t(2)); }); });
(void)({ const Value t125487 = TX(587); set(a2_58792, NM(57), t125487, SITE(85133)); t125487; });
(void)({ const Value t125490 = ({ const Value t125488 = S37_58790; ({ const Value t125489[] = {TX(394), TX(1008), TX(1009), TX(1010)}; invoke(t125488, NM(946), SITE(85134), t125489, uint32_t(4)); }); }); set(a2_58792, NM(165), t125490, SITE(85135)); t125490; });
(void)(co_await Each{({ const Value t125491 = S37_58790; ({ const Value t125492[] = {({ const Value t125493 = m3_58791; ({ const Value t125494[] = {add(get(S37_58790, NM(7), SITE(85136)), Value(0.8)), get(S37_58790, NM(133), SITE(85137))}; invoke(t125493, NM(945), SITE(85138), t125494, uint32_t(2)); }); }), ({ const Value t125495 = a2_58792; ({ const Value t125496[] = {get(S37_58790, NM(7), SITE(85139)), get(S37_58790, NM(133), SITE(85140))}; invoke(t125495, NM(945), SITE(85141), t125496, uint32_t(2)); }); })}; invoke(t125491, NM(285), SITE(85142), t125492, uint32_t(2)); }); })});
(void)({ const Value t125497 = TX(63); set(m3_58791, NM(138), t125497, SITE(85143)); t125497; });
(void)({ const Value t125498 = TX(63); set(m3_58791, NM(57), t125498, SITE(85144)); t125498; });
(void)(co_await Each{({ const Value t125499 = a2_58792; ({ const Value t125500[] = {TX(1011), ({ const Value t125501 = S37_58790; ({ const Value t125502[] = {Value(8.0), Value(16.0)}; invoke(t125501, NM(140), SITE(85145), t125502, uint32_t(2)); }); })}; invoke(t125499, NM(949), SITE(85146), t125500, uint32_t(2)); }); })});
if (truthy(({ const Value t125503 = S37_58790; ({ const Value t125504[] = {Value(0.4)}; invoke(t125503, NM(236), SITE(85147), t125504, uint32_t(1)); }); }))) {
{
(void)({ const Value t125505 = ({ 0.0; undefined; }); set(a2_58792, NM(57), t125505, SITE(85148)); t125505; });
Value b_58793 = ({ const Value t125506 = S37_58790; ({ const Value t125507[] = {TX(1051), add(get(a2_58792, NM(7), SITE(85149)), Value(0.3)), get(S37_58790, NM(133), SITE(85150)), Value(100.0), made(SHAPE(223), {Value(0.12)})}; invoke(t125506, NM(960), SITE(85151), t125507, uint32_t(5)); }); });
(void)({ b_58793; undefined; });
(void)({ const Value t125508 = S37_58790; ({ const Value t125509[] = {TX(1276), Value((-18.0)), a2_58792}; invoke(t125508, NM(930), SITE(85152), t125509, uint32_t(3)); }); });
(void)({ const Value t125510 = TX(1172); set(a2_58792, NM(138), t125510, SITE(85153)); t125510; });
(void)({ const Value t125511 = TX(65); set(m3_58791, NM(138), t125511, SITE(85154)); t125511; });
(void)({ const Value t125512 = ({ 0.0; undefined; }); set(m3_58791, NM(57), t125512, SITE(85155)); t125512; });
(void)({ const Value t125513 = m3_58791; ({ const Value t125514[] = {a2_58792}; invoke(t125513, NM(116), SITE(85156), t125514, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t125515 = m3_58791; ({ const Value t125516[] = {TX(837), Value(3.0)}; invoke(t125515, NM(949), SITE(85157), t125516, uint32_t(2)); }); })});
Value d_58794 = ({ const Value t125522 = ({ const Value t125517 = S37_58790; ({ const Value t125518[] = {Value(0.4)}; invoke(t125517, NM(236), SITE(85158), t125518, uint32_t(1)); }); }); !truthy(t125522) ? t125522 : ({ const Value t125519 = S37_58790; ({ const Value t125520[] = {({ const Value t125521[] = {S37_58790}; call(G.breed_1310, undefined, t125521, uint32_t(1)); }), null, made(SHAPE(224), {Value((num(element(get(S37_58790, NM(337), SITE(85159)), 0.0)) - 1.0)), get(S37_58790, NM(133), SITE(85160))})}; invoke(t125519, NM(948), SITE(85161), t125520, uint32_t(3)); }); }); });
if (truthy(d_58794)) {
{
(void)(co_await Each{({ const Value t125523 = d_58794; ({ const Value t125524[] = {add(get(S37_58790, NM(7), SITE(85162)), Value(0.1)), get(S37_58790, NM(133), SITE(85163)), made(SHAPE(207), {Value(2.0)})}; invoke(t125523, NM(945), SITE(85164), t125524, uint32_t(3)); }); })});
(void)({ const double t125525 = 1.0; set(d_58794, NM(790), Value(t125525), SITE(85165)); t125525; });
(void)(co_await Each{({ const Value t125526 = S37_58790; ({ const Value t125527[] = {Value(3.0)}; invoke(t125526, NM(881), SITE(85166), t125527, uint32_t(1)); }); })});
(void)({ const double t125528 = 0.0; set(d_58794, NM(790), Value(t125528), SITE(85167)); t125528; });
(void)({ const Value t125529 = S37_58790; ({ const Value t125530[] = {({ const Value t125531 = Value(function(w9052, "", 0, {d_58794, S37_58790}, 0)); call(t125531, undefined, nullptr, uint32_t(0)); })}; invoke(t125529, NM(332), SITE(85168), t125530, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t125532 = m3_58791; ({ const Value t125533[] = {TX(1171), Value(2.5)}; invoke(t125532, NM(949), SITE(85169), t125533, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t125534 = m3_58791; ({ const Value t125535[] = {Value(9.0)}; invoke(t125534, NM(377), SITE(85170), t125535, uint32_t(1)); }); })});
(void)({ const Value t125536 = TX(836); set(a2_58792, NM(138), t125536, SITE(85171)); t125536; });
(void)({ const Value t125537 = TX(587); set(m3_58791, NM(57), t125537, SITE(85172)); t125537; });
(void)(co_await Each{({ const Value t125538 = m3_58791; ({ const Value t125539[] = {add(get(a2_58792, NM(7), SITE(85173)), Value(0.8)), get(S37_58790, NM(133), SITE(85174))}; invoke(t125538, NM(945), SITE(85175), t125539, uint32_t(2)); }); })});
(void)({ const Value t125540 = ({ 0.0; undefined; }); set(m3_58791, NM(57), t125540, SITE(85176)); t125540; });
(void)({ const Value t125541 = TX(587); set(a2_58792, NM(57), t125541, SITE(85177)); t125541; });
(void)(co_await Each{({ const Value t125542 = a2_58792; ({ const Value t125543[] = {TX(1011), Value(6.0)}; invoke(t125542, NM(949), SITE(85178), t125543, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t125544 = S37_58790; ({ const Value t125545[] = {({ const Value t125546 = m3_58791; invoke(t125546, NM(951), SITE(85179), nullptr, uint32_t(0)); }), ({ const Value t125547 = a2_58792; invoke(t125547, NM(951), SITE(85180), nullptr, uint32_t(0)); })}; invoke(t125544, NM(285), SITE(85181), t125545, uint32_t(2)); }); })});
co_return undefined;
}
Value w9051(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9051(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// now 39186
Value w9145(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(896), SITE(86328)), NM(966), SITE(86329));
}
// function 39654
Value w9214(const Call& c) { (void)c;     Value g_59294 = c[0]; 
return ({ const Value t127835 = get(g_59294, NM(1299), SITE(87025)); !truthy(t127835) ? t127835 : Value(!truthy(get(g_59294, NM(955), SITE(87026)))); });
}
// fits 39745
Value w9229(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_59335 = c[0]; 
Value N8_59336 = get(self, NM(966), SITE(87126)); Value P15_59337 = get(self, NM(956), SITE(87127));
return ({ const Value t127980 = ({ const Value t127977 = ({ const Value t127973 = ({ const Value t127972 = ({ const Value t127971 = ({ const Value t127969 = ({ const Value t127966 = ({ const Value t127963 = ({ const Value t127960 = ({ const Value t127958 = ({ const Value t127955 = ({ const bool t127951 = !truthy(get(p_59335, NM(928), SITE(87128))); t127951 ? Value(t127951) : ({ const Value t127949 = get(p_59335, NM(928), SITE(87129)); ({ const Value t127950[] = {get(N8_59336, NM(78), SITE(87130))}; invoke(t127949, NM(292), SITE(87131), t127950, uint32_t(1)); }); }); }); !truthy(t127955) ? t127955 : ({ const bool t127954 = ((!truthy(get(p_59335, NM(317), SITE(87132))) || !truthy(get(self, NM(155), SITE(87133)))) || equal(get(N8_59336, NM(78), SITE(87134)), TX(59))); t127954 ? Value(t127954) : ({ const Value t127952 = get(p_59335, NM(317), SITE(87135)); ({ const Value t127953[] = {get(self, NM(155), SITE(87136))}; invoke(t127952, NM(292), SITE(87137), t127953, uint32_t(1)); }); }); }); }); !truthy(t127958) ? t127958 : Value(((!truthy(get(p_59335, NM(977), SITE(87138))) || !truthy(({ const Value t127956 = get(p_59335, NM(977), SITE(87139)); ({ const Value t127957[] = {get(N8_59336, NM(78), SITE(87140))}; invoke(t127956, NM(292), SITE(87141), t127957, uint32_t(1)); }); }))) || equal(get(N8_59336, NM(78), SITE(87142)), TX(59)))); }); !truthy(t127960) ? t127960 : Value((!truthy(get(p_59335, NM(53), SITE(87143))) || ({ Value t127959 = get(p_59335, NM(53), SITE(87144)); equal(t127959, get(P15_59337, NM(56), SITE(87145))); }))); }); !truthy(t127963) ? t127963 : Value((({ Value t127961 = get(p_59335, NM(129), SITE(87146)); equal(t127961, ({ 0.0; undefined; })); }) || ({ Value t127962 = get(N8_59336, NM(129), SITE(87147)); less(t127962, get(p_59335, NM(129), SITE(87148)), 3); }))); }); !truthy(t127966) ? t127966 : Value((({ Value t127964 = get(p_59335, NM(83), SITE(87149)); equal(t127964, ({ 0.0; undefined; })); }) || ({ Value t127965 = get(N8_59336, NM(129), SITE(87150)); less(t127965, get(p_59335, NM(83), SITE(87151)), 2); }))); }); !truthy(t127969) ? t127969 : Value((({ Value t127967 = get(p_59335, NM(218), SITE(87152)); equal(t127967, ({ 0.0; undefined; })); }) || ({ bool t127968 = less(get(N8_59336, NM(218), SITE(87153)), Value(0.5), 1); equal(Value(t127968), get(p_59335, NM(218), SITE(87154))); }))); }); !truthy(t127971) ? t127971 : ({ const bool t127970 = (less(get(N8_59336, NM(128), SITE(87155)), Value(0.12), 0) && !truthy(get(N8_59336, NM(258), SITE(87156)))); t127970 ? Value(t127970) : get(p_59335, NM(508), SITE(87157)); }); }); !truthy(t127972) ? t127972 : Value((!equal(get(p_59335, NM(508), SITE(87158)), TX(872)) || less(get(N8_59336, NM(128), SITE(87159)), Value(0.12), 3))); }); !truthy(t127973) ? t127973 : Value(!(less(get(N8_59336, NM(1208), SITE(87160)), Value(0.3), 1) && !equal(get(p_59335, NM(152), SITE(87161)), Value(0.0)))); }); !truthy(t127977) ? t127977 : ({ const bool t127976 = !truthy(get(p_59335, NM(934), SITE(87162))); t127976 ? Value(t127976) : ({ const Value t127974 = p_59335; ({ const Value t127975[] = {N8_59336, P15_59337}; invoke(t127974, NM(934), SITE(87163), t127975, uint32_t(2)); }); }); }); }); !truthy(t127980) ? t127980 : ({ const bool t127979 = !equal(get(N8_59336, NM(78), SITE(87164)), TX(59)); t127979 ? Value(t127979) : ({ const Value t127978[] = {p_59335, N8_59336}; call(G.moonFits_1318, undefined, t127978, uint32_t(2)); }); }); });
}
// function 39943
Value w9280(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value K_59514 = c.fn->held_()[0]; const Value a2_59518 = c.fn->held_()[1]; const Value x_59521 = c.fn->held_()[2]; const Value y_59522 = c.fn->held_()[3]; const double m3_59520 = num(c.fn->held_()[4]);   
return f1532(({ Obj* t128414 = object(2); copyInto(t128414, K_59514); t128414->put(NM(896), self); Value{t128414}; }), a2_59518, x_59521, y_59522, m3_59520);
}
// fight 40369
Value w9348(const Call& c) { Globals& G = *now_; (void)c;     Value K_59987 = c[0]; Value a2_59988 = c[1]; Value x_59989 = c[2]; Value y_59990 = c[3]; Value m3_59991 = c[4]; Value t_59992 = c[5]; 
Value P15_59993 = ({ const Value t129063[] = {K_59987, a2_59988, x_59989, y_59990, m3_59991}; call(G.pen2_1368, undefined, t129063, uint32_t(5)); });
(void)({ const Value t129064 = get(K_59987, NM(154), SITE(87875)); invoke(t129064, NM(31), SITE(87876), nullptr, uint32_t(0)); });
{ double i_59994 = 0.0;
for (; (i_59994 < 6.0); (i_59994 = (i_59994 + 1.0))) {
{
(void)({ const double t129066 = 0.3; set(get(K_59987, NM(154), SITE(87877)), NM(45), Value(t129066), SITE(87878)); t129066; });
(void)({ const Value t129067 = P15_59993; ({ const Value t129068[] = {Value((0.5 * std::sin(({ double t129069 = (num(get(K_59987, NM(148), SITE(87879))) * 6.0); (t129069 + (i_59994 * 2.1)); })))), Value((0.25 + (0.2 * std::cos(({ double t129070 = (num(get(K_59987, NM(148), SITE(87880))) * 7.0); (t129070 + i_59994); }))))), Value(0.16), ({ const Value t129071[] = {TX(6904)}; call(t_59992, undefined, t129071, uint32_t(1)); }), Value(false)}; invoke(t129067, NM(246), SITE(87881), t129068, uint32_t(5)); }); });
}
} }
(void)({ const Value t129072 = get(K_59987, NM(154), SITE(87882)); invoke(t129072, NM(38), SITE(87883), nullptr, uint32_t(0)); });
return undefined;
}
// reach 41660
Value w9398(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
double v_60275 = Jmax(20.0, std::fabs(num(get(self, NM(182), SITE(88530)))));
return Value(((260.0 + (v_60275 * 8.0)) + ((v_60275 * v_60275) / 6.0)));
}
// function 46757
Value w9512(const Call& c) { (void)c;     Value q2_60790 = c[0]; 
Value n3_60791 = ({ const Value t130926 = ({ const Value t130925 = ({ const Value t130923 = q2_60790; ({ const Value t130924[] = {regex(TX(1452), "g")}; invoke(t130923, NM(1075), SITE(89198), t130924, uint32_t(1)); }); }); truthy(t130925) ? t130925 : Value(array()); }); ({ const Value t130927[] = {Value(function(w9513, "", 1, {}, 2))}; invoke(t130926, NM(16), SITE(89199), t130927, uint32_t(1)); }); }); Value x_60792 = ({ const Value t130928 = n3_60791; ({ const Value t130929[] = {Value(function(w9514, "", 1, {}, 2))}; invoke(t130928, NM(16), SITE(89200), t130929, uint32_t(1)); }); }); Value y_60793 = ({ const Value t130930 = n3_60791; ({ const Value t130931[] = {Value(function(w9515, "", 1, {}, 2))}; invoke(t130930, NM(16), SITE(89201), t130931, uint32_t(1)); }); });
return listed({({ const Value t130932 = global(NM(14), SITE(89202)); ({ Arr* t130933 = array(1); spread(t130933, x_60792); const Value t130933r = invoke(t130932, NM(302), SITE(89203), t130933->a, uint32_t(t130933->n)); keep(t130933); t130933r; }); }), ({ const Value t130934 = global(NM(14), SITE(89204)); ({ Arr* t130935 = array(1); spread(t130935, y_60793); const Value t130935r = invoke(t130934, NM(302), SITE(89205), t130935->a, uint32_t(t130935->n)); keep(t130935); t130935r; }); }), ({ const Value t130936 = global(NM(14), SITE(89206)); ({ Arr* t130937 = array(1); spread(t130937, x_60792); const Value t130937r = invoke(t130936, NM(303), SITE(89207), t130937->a, uint32_t(t130937->n)); keep(t130937); t130937r; }); }), ({ const Value t130938 = global(NM(14), SITE(89208)); ({ Arr* t130939 = array(1); spread(t130939, y_60793); const Value t130939r = invoke(t130938, NM(303), SITE(89209), t130939->a, uint32_t(t130939->n)); keep(t130939); t130939r; }); })});
}
// fb 48773
Value w9743(const Call& c) { Globals& G = *now_; (void)c;     Value x_61418 = c[0]; Value y_61419 = c[1]; 
return ({ const Value t132102[] = {G.F3_1554, x_61418, y_61419}; call(G.read2_1561, undefined, t132102, uint32_t(3)); });
}
// function 49140
Value w9766(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_61641 = c.fn->held_()[0]; const Value ph_61638 = c.fn->held_()[1]; const Value C6_61642 = c.fn->held_()[2]; const Value P15_61640 = c.fn->held_()[3]; const double turn5_61643 = num(c.fn->held_()[4]); const Value W9_61636 = c.fn->held_()[5];  Value x_61645 = c[0]; Value y_61646 = c[1]; 
Value m3_61647 = ({ const Value t132459[] = {add(Value((num(x_61645) * 0.4)), s2_61641), Value(({ double t132460 = (num(y_61646) * 0.4); (t132460 + (num(ph_61638) * 0.01)); }))}; call(G.fb_1562, undefined, t132459, uint32_t(2)); }); Value f3_61648 = ({ const Value t132461[] = {Value((num(x_61645) * 1.3)), add(Value((num(y_61646) * 1.3)), s2_61641)}; call(G.fb_1562, undefined, t132461, uint32_t(2)); }); Value f22_61649 = ({ const Value t132462[] = {Value((num(x_61645) * 3.2)), add(Value((num(y_61646) * 3.2)), s2_61641)}; call(G.fb_1562, undefined, t132462, uint32_t(2)); });
Value X_61650 = add(x_61645, Value((0.03 * num(m3_61647)))); Value Y_61651 = add(y_61646, Value((0.015 * num(f3_61648))));
for (Walk t132463(C6_61642); t132463.next();) { const Value t132464 = listOf(t132463.now()); Value cx_61655 = element(t132464, 0.0); Value cy_61656 = element(t132464, 1.0); Value k_61657 = element(t132464, 2.0);
{
double dx_61658 = (num(X_61650) - num(cx_61655)); double dy_61659 = ((num(Y_61651) - num(cy_61656)) * 1.1); double d2_61660 = (((dx_61658 * dx_61658) + (dy_61659 * dy_61659)) / (((num(P15_61640) * num(P15_61640)) * 0.1) * num(k_61657)));
if ((d2_61660 < 6.0)) {
{
double a2_61661 = (((-turn5_61643) * num(k_61657)) * std::exp((-d2_61660))); double ca_61662 = std::cos(a2_61661); double sa_61663 = std::sin(a2_61661);
(void)(X_61650 = Value((num(add(cx_61655, Value((dx_61658 * ca_61662)))) - (dy_61659 * sa_61663))));
(void)(Y_61651 = add(cy_61656, Value((((dx_61658 * sa_61663) + (dy_61659 * ca_61662)) / 1.1))));
}
}
}
}
Value e_61652 = ({ const Value t132465[] = {Value(({ double t132466 = Jmin(num(x_61645), (num(W9_61636) - num(x_61645))); (t132466 / (num(W9_61636) * 0.2)); }))}; call(G.clamp4_224, undefined, t132465, uint32_t(1)); }); double d_61653 = ({ double t132469 = ({ double t132468 = (({ double t132467 = (0.54 + (0.05 * num(m3_61647))); (t132467 - num(Y_61651)); }) * 5.0); (t132468 + (0.35 * num(f3_61648))); }); (t132469 + (0.2 * num(f22_61649))); }); double b_61654 = ({ double t132470 = (0.2 + (0.08 * num(m3_61647))); (t132470 + (0.03 * num(f3_61648))); });
(void)(G.A_1564 = Value(({ double t132477 = ({ double t132475 = ({ Value t132473 = ({ const Value t132471[] = {Value(d_61653), Value((-0.1)), Value(0.6)}; call(G.ease_227, undefined, t132471, uint32_t(3)); }); (num(t132473) * num(({ const Value t132472[] = {y_61646, Value((b_61654 - 0.07)), Value((b_61654 + 0.09))}; call(G.ease_227, undefined, t132472, uint32_t(3)); }))); }); (t132475 * num(({ const Value t132474[] = {e_61652}; call(G.S5_1553, undefined, t132474, uint32_t(1)); }))); }); (t132477 * num(({ const Value t132476[] = {Value((0.95 + (0.5 * num(m3_61647))))}; call(G.clamp4_224, undefined, t132476, uint32_t(1)); }))); })));
(void)(G.H2_1565 = Value(({ double t132481 = ({ double t132479 = (0.1 * num(({ const Value t132478[] = {Value(d_61653), Value(0.0), Value(1.6)}; call(G.ease_227, undefined, t132478, uint32_t(3)); }))); (t132479 + (0.02 * num(f3_61648))); }); (t132481 + (0.012 * num(({ const Value t132480[] = {Value((num(x_61645) * 0.8)), Value((num(y_61646) * 0.8))}; call(G.wo_1563, undefined, t132480, uint32_t(2)); })))); })));
(void)(G.O_1566 = ({ const Value t132482[] = {Value(({ double t132484 = (0.62 - (1.0 * (num(y_61646) - 0.2))); (t132484 + (0.22 * num(({ const Value t132483[] = {Value(d_61653), Value(0.5), Value(2.4)}; call(G.ease_227, undefined, t132483, uint32_t(3)); })))); }))}; call(G.clamp4_224, undefined, t132482, uint32_t(1)); }));
return undefined;
}
// function 50051
Value w9825(const Call& c) { (void)c;   const Value q2_62072 = c.fn->held_()[0];  Value e_62078 = c[0]; Value i_62079 = c[1]; 
return Value((std::fabs((num(e_62078) - num(element(get(q2_62072, NM(2942), SITE(90050)), i_62079)))) < 5.0));
}
// paper 51460
Value w9907(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_62510 = c[0]; Value e_62511 = c[1]; Value c2_62512 = c[2]; Value P15_62513 = c[3]; Value t_62514 = c[4]; 
(void)({ const Value t134676 = ({ const Value t134675[] = {listed({Value(216.0), Value(214.0), Value(204.0)})}; call(P15_62513, undefined, t134675, uint32_t(1)); }); set(c2_62512, NM(25), t134676, SITE(91475)); t134676; });
{ double i_62515 = 0.0;
for (; (i_62515 < 3.0); (i_62515 = (i_62515 + 1.0))) {
{
double a2_62516 = ({ double t134678 = (num(t_62514) * (5.0 + i_62515)); (t134678 + (i_62515 * 2.0)); }); double x_62517 = (((-i_62515) * 1.1) + (0.4 * std::sin((a2_62516 * 0.5)))); double y_62518 = (0.5 * std::sin(((a2_62516 * 0.7) + i_62515)));
(void)({ const Value t134679 = c2_62512; invoke(t134679, NM(174), SITE(91476), nullptr, uint32_t(0)); });
(void)({ const Value t134680 = c2_62512; ({ const Value t134681[] = {Value((x_62517 - (0.24 * std::cos(a2_62516)))), Value((y_62518 - 0.15))}; invoke(t134680, NM(181), SITE(91477), t134681, uint32_t(2)); }); });
(void)({ const Value t134682 = c2_62512; ({ const Value t134683[] = {Value((x_62517 + (0.24 * std::cos(a2_62516)))), Value(((y_62518 - 0.15) + (0.2 * std::sin(a2_62516))))}; invoke(t134682, NM(180), SITE(91478), t134683, uint32_t(2)); }); });
(void)({ const Value t134684 = c2_62512; ({ const Value t134685[] = {Value((x_62517 + (0.2 * std::cos(a2_62516)))), Value((y_62518 + 0.2))}; invoke(t134684, NM(180), SITE(91479), t134685, uint32_t(2)); }); });
(void)({ const Value t134686 = c2_62512; ({ const Value t134687[] = {Value((x_62517 - (0.24 * std::cos(a2_62516)))), Value(((y_62518 + 0.16) - (0.2 * std::sin(a2_62516))))}; invoke(t134686, NM(180), SITE(91480), t134687, uint32_t(2)); }); });
(void)({ const Value t134688 = c2_62512; invoke(t134688, NM(179), SITE(91481), nullptr, uint32_t(0)); });
(void)({ const Value t134689 = c2_62512; invoke(t134689, NM(176), SITE(91482), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// parasol 51528
Value w9911(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_62539 = c[0]; Value e_62540 = c[1]; Value c2_62541 = c[2]; Value P15_62542 = c[3]; Value t_62543 = c[4]; 
(void)({ const Value t134769 = c2_62541; ({ const Value t134770[] = {Value(((num(t_62543) * num(get(e_62540, NM(559), SITE(91534)))) * 0.6))}; invoke(t134769, NM(583), SITE(91535), t134770, uint32_t(1)); }); });
(void)({ const Value t134771 = c2_62541; const Value t134773 = get(t134771, NM(177), SITE(91536)); const double t134774 = (num(t134773) * 1.5); set(t134771, NM(177), Value(t134774), SITE(91537)); t134774; });
(void)({ const Value t134775 = c2_62541; invoke(t134775, NM(174), SITE(91538), nullptr, uint32_t(0)); });
(void)({ const Value t134776 = c2_62541; ({ const Value t134777[] = {Value(0.0), Value(0.4)}; invoke(t134776, NM(181), SITE(91539), t134777, uint32_t(2)); }); });
(void)({ const Value t134778 = c2_62541; ({ const Value t134779[] = {Value(0.0), Value((-1.7))}; invoke(t134778, NM(180), SITE(91540), t134779, uint32_t(2)); }); });
(void)({ const Value t134780 = c2_62541; invoke(t134780, NM(178), SITE(91541), nullptr, uint32_t(0)); });
(void)({ const Value t134781[] = {c2_62541, Value(1.25), Value(0.55)}; call(G.awning_1663, undefined, t134781, uint32_t(3)); });
(void)({ const Value t134783 = ({ const Value t134782[] = {(less(get(e_62540, NM(1018), SITE(91542)), Value(0.5), 0) ? listed({Value(196.0), Value(74.0), Value(58.0)}) : listed({Value(206.0), Value(184.0), Value(120.0)}))}; call(P15_62542, undefined, t134782, uint32_t(1)); }); set(c2_62541, NM(25), t134783, SITE(91543)); t134783; });
(void)({ const Value t134784 = c2_62541; invoke(t134784, NM(176), SITE(91544), nullptr, uint32_t(0)); });
(void)({ const Value t134785 = c2_62541; invoke(t134785, NM(178), SITE(91545), nullptr, uint32_t(0)); });
return undefined;
}
// road 52475
Value w9988(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_63020 = c[0]; Value R4_63021 = c[1]; 
const Value t136134 = K_63020; needObject(t136134); Value c2_63022 = get(t136134, NM(154), SITE(92654)); Value box10_63023 = get(t136134, NM(107), SITE(92655)); Value right_63024 = get(t136134, NM(315), SITE(92656)); Value css12_63025 = get(t136134, NM(248), SITE(92657)); Value mixc17_63026 = get(t136134, NM(249), SITE(92658)); Value L3_63027 = get(t136134, NM(186), SITE(92659)); Value here3_63028 = get(t136134, NM(145), SITE(92660)); Value PX_63029 = get(t136134, NM(311), SITE(92661)); Value PY_63030 = get(t136134, NM(312), SITE(92662)); Value world_63031 = get(t136134, NM(144), SITE(92663)); Value WHITE34_63032 = get(t136134, NM(1051), SITE(92664)); Value smear_63033 = get(t136134, NM(387), SITE(92665)); Value W9_63034 = get(self, NM(799), SITE(92666)); Value g_63035 = get(W9_63034, NM(381), SITE(92667));
if (truthy(get(here3_63028, NM(471), SITE(92668)))) {
return undefined;
}
Value wet7_63036 = get(here3_63028, NM(508), SITE(92669)); Value sky2_63037 = ({ const Value t136135[] = {get(L3_63027, NM(289), SITE(92670)), WHITE34_63032, Value((0.18 * num(get(L3_63027, NM(278), SITE(92671)))))}; call(mixc17_63026, undefined, t136135, uint32_t(3)); }); Value hh_63038 = ({ const Value t136136[] = {get(here3_63028, NM(40), SITE(92672)), get(R4_63021, NM(1498), SITE(92673))}; call(PY_63030, undefined, t136136, uint32_t(2)); }); Value hn_63039 = ({ const Value t136137[] = {get(here3_63028, NM(40), SITE(92674)), Value(28.1)}; call(PY_63030, undefined, t136137, uint32_t(2)); });
(void)({ const Value t136138 = TX(706); set(c2_63022, NM(172), t136138, SITE(92675)); t136138; });

if (less(wet7_63036, Value(0.05), 1)) {
{
Value d_63048 = ({ const Value t136139 = c2_63022; ({ const Value t136140[] = {Value(0.0), Value((num(hh_63038) - 3.0)), Value(0.0), add(hn_63039, Value(3.0))}; invoke(t136139, NM(280), SITE(92676), t136140, uint32_t(4)); }); });
double mud_63049 = (1.0 - ({ double t136143 = (0.85 * num(({ const Value t136141 = get(R4_63021, NM(59), SITE(92677)); ({ const Value t136142[] = {Value(function(w9993, "", 2, {}, 2)), Value(0.0)}; invoke(t136141, NM(459), SITE(92678), t136142, uint32_t(2)); }); }))); (t136143 / num(lengthOf(get(R4_63021, NM(59), SITE(92679)), SITE(92680)))); }));
(void)({ const Value t136144 = d_63048; ({ const Value t136145[] = {Value(0.0), ({ const Value t136146[] = {sky2_63037, Value(((0.34 * num(wet7_63036)) * mud_63049))}; call(css12_63025, undefined, t136146, uint32_t(2)); })}; invoke(t136144, NM(43), SITE(92681), t136145, uint32_t(2)); }); });
(void)({ const Value t136147 = d_63048; ({ const Value t136148[] = {Value(1.0), ({ const Value t136149[] = {({ const Value t136150[] = {get(L3_63027, NM(13), SITE(92682)), get(L3_63027, NM(78), SITE(92683)), Value(0.5)}; call(mixc17_63026, undefined, t136150, uint32_t(3)); }), Value(((0.34 * num(wet7_63036)) * mud_63049))}; call(css12_63025, undefined, t136149, uint32_t(2)); })}; invoke(t136147, NM(43), SITE(92684), t136148, uint32_t(2)); }); });
(void)({ Value t136151 = get(R4_63021, NM(1411), SITE(92685)); f9992(t136151, get(R4_63021, NM(1412), SITE(92686)), c2_63022, R4_63021); });
(void)({ const Value t136152 = d_63048; set(c2_63022, NM(25), t136152, SITE(92687)); t136152; });
(void)({ const Value t136153 = c2_63022; invoke(t136153, NM(176), SITE(92688), nullptr, uint32_t(0)); });
double line8_63050 = ((less(get(here3_63028, NM(128), SITE(92691)), Value(0.04), 0) && less(get(here3_63028, NM(2970), SITE(92692)), Value(0.1), 0)) ? ({ Value t136156 = ({ const Value t136154[] = {Value((0.24 - num(get(g_63035, NM(527), SITE(92689))))), Value(0.0), Value(0.2)}; call(G.ease_227, undefined, t136154, uint32_t(3)); }); (num(t136156) * num(({ const Value t136155[] = {get(g_63035, NM(527), SITE(92690)), Value(0.002), Value(0.05)}; call(G.ease_227, undefined, t136155, uint32_t(3)); }))); }) : 0.0);
if (((line8_63050 > 0.03) && less(smear_63033, Value(9.0), 0))) {
{
(void)({ const Value t136159 = ({ const Value t136157[] = {({ const Value t136158[] = {get(R4_63021, NM(1328), SITE(92693)), WHITE34_63032, Value(0.08)}; call(mixc17_63026, undefined, t136158, uint32_t(3)); }), Value((0.7 * line8_63050))}; call(css12_63025, undefined, t136157, uint32_t(2)); }); set(c2_63022, NM(25), t136159, SITE(92694)); t136159; });
for (Walk t136160(({ const Value t136161 = R4_63021; invoke(t136161, NM(1520), SITE(92695), nullptr, uint32_t(0)); })); t136160.next();) { Value z_63053 = t136160.now();
{
(void)f9989(z_63053, 0.3, c2_63022, R4_63021);
(void)({ const Value t136162 = c2_63022; invoke(t136162, NM(176), SITE(92696), nullptr, uint32_t(0)); });
}
}
}
}
}
}
if ((less(get(g_63035, NM(2945), SITE(92697)), Value(0.05), 1) || less(get(here3_63028, NM(2943), SITE(92698)), Value(0.03), 1))) {
{
(void)({ Value t136163 = get(R4_63021, NM(1411), SITE(92699)); f9992(t136163, get(R4_63021, NM(1412), SITE(92700)), c2_63022, R4_63021); });
(void)({ const Value t136167 = ({ const Value t136164[] = {({ const Value t136165[] = {get(L3_63027, NM(289), SITE(92701)), WHITE34_63032, Value(0.5)}; call(mixc17_63026, undefined, t136165, uint32_t(3)); }), Value(({ double t136166 = (0.16 * num(get(g_63035, NM(2945), SITE(92702)))); (t136166 + (0.22 * num(get(here3_63028, NM(2943), SITE(92703))))); }))}; call(css12_63025, undefined, t136164, uint32_t(2)); }); set(c2_63022, NM(25), t136167, SITE(92704)); t136167; });
(void)({ const Value t136168 = c2_63022; invoke(t136168, NM(176), SITE(92705), nullptr, uint32_t(0)); });
}
}
if (less(get(here3_63028, NM(2970), SITE(92706)), Value(0.02), 1)) {
{
Value q2_63054 = ({ const Value t136169[] = {get(here3_63028, NM(2970), SITE(92707)), Value(0.0), Value(0.8)}; call(G.ease_227, undefined, t136169, uint32_t(3)); }); Value snow2_63055 = ({ const Value t136170[] = {get(L3_63027, NM(78), SITE(92708)), listed({Value(214.0), Value(222.0), Value(230.0)}), Value(({ double t136171 = (0.22 + (0.16 * num(get(L3_63027, NM(340), SITE(92709))))); (t136171 + (0.62 * num(get(L3_63027, NM(278), SITE(92710))))); }))}; call(mixc17_63026, undefined, t136170, uint32_t(3)); });
(void)({ Value t136172 = get(R4_63021, NM(1411), SITE(92711)); f9992(t136172, get(R4_63021, NM(1412), SITE(92712)), c2_63022, R4_63021); });
(void)({ const Value t136174 = ({ const Value t136173[] = {snow2_63055, Value((0.9 * num(q2_63054)))}; call(css12_63025, undefined, t136173, uint32_t(2)); }); set(c2_63022, NM(25), t136174, SITE(92713)); t136174; });
(void)({ const Value t136175 = c2_63022; invoke(t136175, NM(176), SITE(92714), nullptr, uint32_t(0)); });
Value slush_63056 = ({ const Value t136176[] = {snow2_63055, get(R4_63021, NM(1328), SITE(92715)), Value((0.95 - (0.25 * num(({ const Value t136177[] = {get(here3_63028, NM(2970), SITE(92716)), Value(0.6), Value(1.0)}; call(G.ease_227, undefined, t136177, uint32_t(3)); })))))}; call(mixc17_63026, undefined, t136176, uint32_t(3)); });
(void)({ const Value t136180 = ({ const Value t136178[] = {slush_63056, Value((0.9 * (1.0 - (0.35 * num(({ const Value t136179[] = {get(here3_63028, NM(2970), SITE(92717)), Value(0.75), Value(1.0)}; call(G.ease_227, undefined, t136179, uint32_t(3)); }))))))}; call(css12_63025, undefined, t136178, uint32_t(2)); }); set(c2_63022, NM(25), t136180, SITE(92718)); t136180; });
for (Walk t136181(({ const Value t136182 = R4_63021; invoke(t136182, NM(1520), SITE(92719), nullptr, uint32_t(0)); })); t136181.next();) { Value z_63057 = t136181.now();
{
(void)f9989(z_63057, 0.24, c2_63022, R4_63021);
(void)({ const Value t136183 = c2_63022; invoke(t136183, NM(176), SITE(92720), nullptr, uint32_t(0)); });
}
}
{
Value grit_63058 = ({ const Value t136184[] = {snow2_63055, ({ const Value t136185 = L3_63027; ({ const Value t136186[] = {listed({Value(150.0), Value(128.0), Value(100.0)})}; invoke(t136185, NM(282), SITE(92721), t136186, uint32_t(1)); }); }), Value(0.5)}; call(mixc17_63026, undefined, t136184, uint32_t(3)); }); Value n3_63059 = get(R4_63021, NM(1324), SITE(92722)); Value dX_63060 = get(R4_63021, NM(1321), SITE(92723));
(void)({ const Value t136188 = ({ const Value t136187[] = {grit_63058, Value((0.34 * num(q2_63054)))}; call(css12_63025, undefined, t136187, uint32_t(2)); }); set(c2_63022, NM(25), t136188, SITE(92724)); t136188; });
(void)({ Value t136189 = Value(function(w9995, "", 1, {R4_63021}, 2)); Value t136190 = Value(function(w9996, "", 1, {R4_63021}, 2)); f9994(t136189, t136190, G.sanded_1546, c2_63022, K_63020, dX_63060, n3_63059, PX_63029, PY_63030, world_63031); });
(void)({ const Value t136192 = ({ const Value t136191[] = {grit_63058, Value((0.42 * num(q2_63054)))}; call(css12_63025, undefined, t136191, uint32_t(2)); }); set(c2_63022, NM(25), t136192, SITE(92725)); t136192; });
Value some2_63062 = Value(function(w9997, "some2", 1, {world_63031}, 2));
(void)({ Value t136193 = Value(function(w9998, "", 1, {R4_63021}, 2)); f9994(t136193, Value(function(w9999, "", 1, {R4_63021}, 2)), some2_63062, c2_63022, K_63020, dX_63060, n3_63059, PX_63029, PY_63030, world_63031); });
(void)({ Value t136194 = Value(function(w10000, "", 1, {R4_63021}, 2)); f9994(t136194, Value(function(w10001, "", 1, {R4_63021}, 2)), some2_63062, c2_63022, K_63020, dX_63060, n3_63059, PX_63029, PY_63030, world_63031); });
}
(void)({ const Value t136197 = ({ const Value t136195[] = {({ const Value t136196[] = {snow2_63055, get(L3_63027, NM(13), SITE(92726)), Value(0.25)}; call(mixc17_63026, undefined, t136196, uint32_t(3)); }), Value((0.5 * num(q2_63054)))}; call(css12_63025, undefined, t136195, uint32_t(2)); }); set(c2_63022, NM(25), t136197, SITE(92727)); t136197; });
(void)({ const Value t136198 = c2_63022; invoke(t136198, NM(174), SITE(92728), nullptr, uint32_t(0)); });
for (Walk t136199(({ Arr* t136201 = array(2); spread(t136201, (truthy(get(K_63020, NM(430), SITE(92729))) ? Value(array()) : listed({listed({Value(31.85), Value(0.1)})}))); t136201->push(listed({Value(28.4), Value(0.16)})); Value{t136201}; })); t136199.next();) { const Value t136200 = listOf(t136199.now()); Value z_63080 = element(t136200, 0.0); Value up6_63081 = element(t136200, 1.0);
{
double m3_63082 = ({ Value t136202 = get(K_63020, NM(196), SITE(92730)); (num(t136202) / num(add(z_63080, get(K_63020, NM(300), SITE(92731))))); });
{ double X_63083 = (std::floor((num(get(K_63020, NM(142), SITE(92732))) / 2.6)) * 2.6);
for (; ({ double t136204 = X_63083; less(Value(t136204), get(K_63020, NM(143), SITE(92733)), 0); }); (void)(X_63083 = (X_63083 + 2.6))) {
{
Value h4_63084 = ({ const Value t136205[] = {get(world_63031, NM(131), SITE(92734)), Value((2110.0 + double(i32(num(z_63080)) | i32(0.0)))), Value(Jround((X_63083 / 2.6)))}; call(G.hash_228, undefined, t136205, uint32_t(3)); });
(void)({ const Value t136206 = c2_63022; ({ const Value t136207[] = {({ const Value t136208[] = {Value(({ double t136210 = X_63083; (t136210 + (2.6 * num(({ const Value t136209[] = {get(world_63031, NM(131), SITE(92735)), Value((2112.0 + double(i32(num(z_63080)) | i32(0.0)))), Value(Jround((X_63083 / 2.6)))}; call(G.hash_228, undefined, t136209, uint32_t(3)); })))); })), z_63080}; call(PX_63029, undefined, t136208, uint32_t(2)); }), ({ const Value t136211[] = {({ Value t136214 = ({ const Value t136212 = world_63031; ({ const Value t136213[] = {Value(X_63083)}; invoke(t136212, NM(40), SITE(92736), t136213, uint32_t(1)); }); }); add(t136214, Value((num(up6_63081) * num(h4_63084)))); }), z_63080}; call(PY_63030, undefined, t136211, uint32_t(2)); }), Value(({ double t136215 = ((0.7 + (1.6 * num(h4_63084))) * m3_63082); (t136215 + ((num(smear_63033) * m3_63082) * 0.3)); })), Value(Jmax(0.8, ((num(up6_63081) * num(h4_63084)) * m3_63082)))}; invoke(t136206, NM(229), SITE(92737), t136207, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t136216 = c2_63022; invoke(t136216, NM(176), SITE(92738), nullptr, uint32_t(0)); });
}
}
if (less(get(here3_63028, NM(695), SITE(92739)), Value(0.03), 1)) {
{
Value sand3_63085 = ({ const Value t136217 = L3_63027; ({ const Value t136218[] = {listed({Value(204.0), Value(162.0), Value(110.0)})}; invoke(t136217, NM(282), SITE(92740), t136218, uint32_t(1)); }); }); Value z0_63086 = element(get(R4_63021, NM(1412), SITE(92741)), 0.0); double dz__63087 = (num(get(R4_63021, NM(1498), SITE(92742))) - 28.0); double cell3_63088 = 9.0;
(void)({ const Value t136219 = c2_63022; invoke(t136219, NM(174), SITE(92743), nullptr, uint32_t(0)); });
{ double e_63089 = 0.0;
for (; (e_63089 < 7.0); (e_63089 = (e_63089 + 1.0))) {
{
Value z_63090 = add(z0_63086, Value(((dz__63087 * (e_63089 + 0.5)) / 7.0))); double m3_63091 = ({ Value t136221 = get(K_63020, NM(196), SITE(92744)); (num(t136221) / num(add(z_63090, get(K_63020, NM(300), SITE(92745))))); }); double run9_63092 = ({ double t136223 = (num(get(self, NM(1219), SITE(92746))) * 0.22); (t136223 * (0.8 + (0.4 * num(({ const Value t136222[] = {Value(2.0), Value(e_63089)}; call(G.hash_228, undefined, t136222, uint32_t(2)); }))))); });
{ double i_63093 = std::floor((num(add(get(K_63020, NM(142), SITE(92747)), Value(run9_63092))) / cell3_63088));
for (; ({ double t136225 = i_63093; (t136225 <= (num(add(get(K_63020, NM(143), SITE(92748)), Value(run9_63092))) / cell3_63088)); }); (i_63093 = (i_63093 + 1.0))) {
{
double q2_63094 = ({ double t136227 = (num(({ const Value t136226[] = {get(world_63031, NM(131), SITE(92749)), Value((2120.0 + e_63089)), Value(i_63093)}; call(G.hash_228, undefined, t136226, uint32_t(3)); })) - 1.0); (t136227 + (0.85 * num(get(here3_63028, NM(695), SITE(92750))))); });
if ((q2_63094 < 0.0)) {
continue;
}
double X_63095 = ({ double t136229 = ((i_63093 * cell3_63088) - run9_63092); (t136229 + (cell3_63088 * num(({ const Value t136228[] = {get(world_63031, NM(131), SITE(92751)), Value((2131.0 + (7.0 * e_63089))), Value(i_63093)}; call(G.hash_228, undefined, t136228, uint32_t(3)); })))); }); double l_63096 = ((2.0 + (9.0 * q2_63094)) * (1.0 + (num(smear_63033) * 0.3))); Value x_63097 = ({ const Value t136230[] = {Value(X_63095), z_63090}; call(PX_63029, undefined, t136230, uint32_t(2)); }); Value y_63098 = ({ const Value t136231[] = {({ const Value t136232 = world_63031; ({ const Value t136233[] = {Value(X_63095)}; invoke(t136232, NM(40), SITE(92752), t136233, uint32_t(1)); }); }), z_63090}; call(PY_63030, undefined, t136231, uint32_t(2)); }); double t_63099 = Jmax(0.7, (((0.1 + (0.22 * q2_63094)) * m3_63091) * 0.5));
(void)({ const Value t136234 = c2_63022; ({ const Value t136235[] = {Value((num(x_63097) - (l_63096 * m3_63091))), y_63098}; invoke(t136234, NM(181), SITE(92753), t136235, uint32_t(2)); }); });
(void)({ const Value t136236 = c2_63022; ({ const Value t136237[] = {x_63097, Value((num(y_63098) - t_63099)), add(x_63097, Value(((l_63096 * m3_63091) * 0.6))), y_63098}; invoke(t136236, NM(227), SITE(92754), t136237, uint32_t(4)); }); });
(void)({ const Value t136238 = c2_63022; ({ const Value t136239[] = {x_63097, add(y_63098, Value((t_63099 * 0.8))), Value((num(x_63097) - (l_63096 * m3_63091))), y_63098}; invoke(t136238, NM(227), SITE(92755), t136239, uint32_t(4)); }); });
}
} }
}
} }
(void)({ const Value t136241 = ({ const Value t136240[] = {sand3_63085, Value((0.34 + (0.3 * num(get(here3_63028, NM(695), SITE(92756))))))}; call(css12_63025, undefined, t136240, uint32_t(2)); }); set(c2_63022, NM(25), t136241, SITE(92757)); t136241; });
(void)({ const Value t136242 = c2_63022; invoke(t136242, NM(176), SITE(92758), nullptr, uint32_t(0)); });
{ double i_63100 = 0.0;
for (; (i_63100 < 5.0); (i_63100 = (i_63100 + 1.0))) {
{
double G17_63101 = (50.0 + (35.0 * num(({ const Value t136244[] = {Value(43.0), Value(i_63100)}; call(G.hash_228, undefined, t136244, uint32_t(2)); })))); const Value t136248 = listOf(({ const Value t136245[] = {({ const Value t136246[] = {Value(42.0), Value(i_63100)}; call(G.hash_228, undefined, t136246, uint32_t(2)); }), Value(G17_63101), ({ Value t136247 = get(self, NM(77), SITE(92759)); add(t136247, get(self, NM(1219), SITE(92760))); })}; call(G.pass_1665, undefined, t136245, uint32_t(3)); })); Value d_63102 = element(t136248, 0.0); Value j_63103 = element(t136248, 1.0); double X_63104 = (num(d_63102) - (G17_63101 * 0.35)); Value z_63105 = add(z0_63086, Value((dz__63087 * num(({ const Value t136249[] = {Value(41.0), Value(i_63100), j_63103}; call(G.hash_228, undefined, t136249, uint32_t(3)); }))))); double m3_63106 = ({ Value t136250 = get(K_63020, NM(196), SITE(92761)); (num(t136250) / num(add(z_63105, get(K_63020, NM(300), SITE(92762))))); }); Value q2_63107 = ({ const Value t136251[] = {Value(44.0), Value(i_63100), j_63103}; call(G.hash_228, undefined, t136251, uint32_t(3)); });
(void)({ Value t136256 = ({ const Value t136252[] = {add(get(self, NM(77), SITE(92763)), Value(X_63104)), z_63105}; call(PX_63029, undefined, t136252, uint32_t(2)); }); Value t136257 = ({ const Value t136253[] = {({ Value t136254 = add(get(here3_63028, NM(40), SITE(92764)), Value(0.15)); add(t136254, Value((0.2 * num(q2_63107)))); }), z_63105}; call(PY_63030, undefined, t136253, uint32_t(2)); }); double t136258 = ((5.0 + (10.0 * num(q2_63107))) * m3_63106); double t136259 = ((0.3 + (0.4 * num(({ const Value t136255[] = {Value(45.0), Value(i_63100), j_63103}; call(G.hash_228, undefined, t136255, uint32_t(3)); })))) * m3_63106); f1813(c2_63022, t136256, t136257, Value(t136258), Value(t136259), sand3_63085, Value((0.42 * num(get(here3_63028, NM(695), SITE(92765)))))); });
}
} }
}
}
(void)({ const Value t136260 = self; ({ const Value t136261[] = {K_63020, R4_63021}; invoke(t136260, NM(1879), SITE(92766), t136261, uint32_t(2)); }); });
(void)({ const Value t136262 = self; ({ const Value t136263[] = {K_63020, R4_63021}; invoke(t136262, NM(267), SITE(92767), t136263, uint32_t(2)); }); });
return undefined;
}
// from3 52887
double f10021(Value z_63422, Value K_63401, Value box10_63402, Value c0_63411, Value dz_63404, Value f3_63403) { 
return (num(({ Value t136879 = get(K_63401, NM(77), SITE(93325)); add(t136879, Value((({ double t136878 = (num(get(box10_63402, NM(7), SITE(93326))) - num(c0_63411)); (t136878 * num(add(z_63422, dz_63404))); }) / num(f3_63403)))); })) - 3.0);
}
// e 53240
Value w10047(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_63774 = c[0]; Value b_63775 = c[1]; Value r_63776 = c[2]; Value q2_63777 = c[3]; Value f3_63778 = c[4]; Value t137404 = c[5]; if (t137404.undef()) t137404 = Value(1.0); Value s2_63779 = t137404; Value lw_63780 = c[6]; 
Value x_63781 = get(self, NM(7), SITE(93700));
(void)({ const Value t137405 = x_63781; invoke(t137405, NM(174), SITE(93701), nullptr, uint32_t(0)); });
(void)({ const Value t137406 = x_63781; ({ const Value t137407[] = {a2_63774, b_63775, r_63776, q2_63777, Value(0.0), Value(0.0), Value(G.TAU29_1676)}; invoke(t137406, NM(175), SITE(93702), t137407, uint32_t(7)); }); });
if (truthy(f3_63778)) {
{
(void)({ const Value t137408 = f3_63778; set(x_63781, NM(25), t137408, SITE(93703)); t137408; });
(void)({ const Value t137409 = x_63781; invoke(t137409, NM(176), SITE(93704), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t137410 = self; ({ const Value t137411[] = {s2_63779, lw_63780}; invoke(t137410, NM(254), SITE(93705), t137411, uint32_t(2)); }); });
return undefined;
}
// plant2 53902
Value w10122(const Call& c) { (void)c;     Value p_64067 = c[0]; Value t138265 = c[1]; if (t138265.undef()) t138265 = Value(object()); Value s2_64068 = t138265; 
Value g_64069 = ({ const Value t138266 = get(s2_64068, NM(2319), SITE(94186)); !t138266.none() ? t138266 : Value(0.5); }); double n3_64070 = (4.0 + Jround((6.0 * num(g_64069))));
(void)({ const Value t138267 = p_64067; ({ const Value t138268[] = {Value(0.0), Value(0.2), Value(0.4)}; invoke(t138267, NM(330), SITE(94187), t138268, uint32_t(3)); }); });
(void)({ const Value t138269 = p_64067; ({ const Value t138270[] = {listed({listed({Value((-0.14)), Value(0.0)}), listed({Value(0.14), Value(0.0)}), listed({Value(0.17), Value(0.26)}), listed({Value((-0.17)), Value(0.26)})}), TX(7208)}; invoke(t138269, NM(236), SITE(94188), t138270, uint32_t(2)); }); });
{ double i_64071 = 0.0;
for (; (i_64071 < n3_64070); (i_64071 = (i_64071 + 1.0))) {
{
double a2_64072 = (((i_64071 / (n3_64070 - 1.0)) - 0.5) * 2.1); double L3_64073 = ({ double t138272 = ((0.35 + (0.55 * num(g_64069))) * (1.0 - (0.25 * std::fabs(a2_64072)))); (t138272 + (0.05 * Jmod(i_64071, 3.0))); }); double sw_64074 = (std::sin(({ double t138274 = (num(({ const Value t138273 = get(s2_64068, NM(147), SITE(94189)); truthy(t138273) ? t138273 : Value(0.0); })) * 0.9); (t138274 + i_64071); })) * 0.01); double x_64075 = ((std::sin(a2_64072) * L3_64073) + sw_64074); double y_64076 = (0.25 + (std::cos(a2_64072) * L3_64073));
(void)({ const Value t138275 = p_64067; ({ const Value t138276[] = {glue({TX(7209), ({ const Value t138277 = Value((x_64075 * 0.35)); ({ const Value t138278[] = {Value(3.0)}; invoke(t138277, NM(189), SITE(94190), t138278, uint32_t(1)); }); }), TX(220), ({ const Value t138279 = Value((y_64076 * 0.9)); ({ const Value t138280[] = {Value(3.0)}; invoke(t138279, NM(189), SITE(94191), t138280, uint32_t(1)); }); }), TX(220), ({ const Value t138281 = Value(x_64075); ({ const Value t138282[] = {Value(3.0)}; invoke(t138281, NM(189), SITE(94192), t138282, uint32_t(1)); }); }), TX(220), ({ const Value t138283 = Value(y_64076); ({ const Value t138284[] = {Value(3.0)}; invoke(t138283, NM(189), SITE(94193), t138284, uint32_t(1)); }); }), TX(1578), ({ const Value t138285 = Value((x_64075 * 0.7)); ({ const Value t138286[] = {Value(3.0)}; invoke(t138285, NM(189), SITE(94194), t138286, uint32_t(1)); }); }), TX(220), ({ const Value t138287 = Value((y_64076 * 0.62)); ({ const Value t138288[] = {Value(3.0)}; invoke(t138287, NM(189), SITE(94195), t138288, uint32_t(1)); }); }), TX(7210)}), (truthy(double(i32(i_64071) & i32(1.0))) ? TX(7211) : TX(7212)), TX(7213), Value(0.006)}; invoke(t138275, NM(232), SITE(94196), t138276, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 53946
Value w10132(const Call& c) { (void)c;   const Value p_64090 = c.fn->held_()[0];  const Value t138342 = listOf(c[0]); Value a2_64091 = element(t138342, 0.0); Value r_64092 = element(t138342, 1.0); 
(void)({ const Value t138343 = p_64090; ({ const Value t138344[] = {a2_64091, Value((-num(r_64092))), Value(0.028), Value((num(r_64092) * 2.0)), TX(4087)}; invoke(t138343, NM(152), SITE(94227), t138344, uint32_t(5)); }); });
(void)({ const Value t138345 = p_64090; ({ const Value t138346[] = {listed({listed({add(a2_64091, Value(0.009)), Value((-num(r_64092)))}), listed({add(a2_64091, Value(0.009)), r_64092})}), TX(1687), Value(0.004)}; invoke(t138345, NM(198), SITE(94228), t138346, uint32_t(3)); }); });
(void)({ const Value t138347 = p_64090; ({ const Value t138348[] = {listed({listed({add(a2_64091, Value(0.019)), Value((-num(r_64092)))}), listed({add(a2_64091, Value(0.019)), r_64092})}), TX(1687), Value(0.004)}; invoke(t138347, NM(198), SITE(94229), t138348, uint32_t(3)); }); });
return undefined;
}
// mesh 54338
Value w10188(const Call& c) { Globals& G = *now_; (void)c;     Value p_64246 = c[0]; Value x_64247 = c[1]; Value push_64248 = c[2]; Value near13_64249 = c[3]; 
double y12_64250 = 2.0;
for (Walk t138665((truthy(near13_64249) ? listed({Value(0.0), Value(0.26), Value(0.52)}) : listed({Value(0.14), Value(0.4)}))); t138665.next();) { Value q2_64253 = t138665.now();
{
Value l_64254 = Value(array());
{ double y_64255 = 0.0;
for (; (y_64255 <= (y12_64250 + 0.01)); (void)(y_64255 = (y_64255 + 0.1))) {
(void)({ const Value t138667 = l_64254; ({ const Value t138668[] = {listed({({ Value t138669 = f10189(y_64255, x_64247, push_64248, y12_64250, near13_64249); add(t138669, Value((num(q2_64253) * (1.0 - (0.25 * num(push_64248)))))); }), Value(y_64255)})}; invoke(t138667, NM(2), SITE(94412), t138668, uint32_t(1)); }); });
} }
(void)({ const Value t138670 = p_64246; ({ const Value t138671[] = {l_64254, TX(7310), Value(0.04)}; invoke(t138670, NM(198), SITE(94413), t138671, uint32_t(3)); }); });
(void)({ const Value t138672 = p_64246; ({ const Value t138673[] = {l_64254, TX(1770), Value(0.026)}; invoke(t138672, NM(198), SITE(94414), t138673, uint32_t(3)); }); });
}
}
{ double y_64256 = 0.12;
for (; (y_64256 < y12_64250); (void)(y_64256 = (y_64256 + 0.22))) {
(void)({ const Value t138675 = p_64246; ({ const Value t138676[] = {listed({listed({f10189(y_64256, x_64247, push_64248, y12_64250, near13_64249), Value(y_64256)}), listed({({ Value t138678 = f10189(y_64256, x_64247, push_64248, y12_64250, near13_64249); add(t138678, Value(({ double t138677 = (truthy(near13_64249) ? 0.52 : 0.4); (t138677 * (1.0 - (0.25 * num(push_64248)))); }))); }), Value((y_64256 + 0.02))})}), TX(1771), Value(0.02)}; invoke(t138675, NM(198), SITE(94415), t138676, uint32_t(3)); }); });
} }
if (truthy(near13_64249)) {
{
(void)({ const Value t138679 = p_64246; ({ const Value t138680[] = {add(x_64247, Value(0.56)), Value(0.0), Value(0.1), Value(2.2), TX(1785), G.INK5_1749, Value(0.02)}; invoke(t138679, NM(152), SITE(94416), t138680, uint32_t(7)); }); });
{ double y_64257 = 0.2;
for (; (y_64257 < 2.1); (void)(y_64257 = (y_64257 + 0.4))) {
(void)({ const Value t138682 = p_64246; ({ const Value t138683[] = {add(x_64247, Value(0.56)), Value(y_64257), Value(0.1), Value(0.16), TX(1761), Value(0.0)}; invoke(t138682, NM(152), SITE(94417), t138683, uint32_t(6)); }); });
} }
}
}
return undefined;
}
// ready4 54373
Value w10196(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!!truthy(G.W3_1773));
}
// watercastle 62063
Value w10381(const Call& c) { Globals& G = *now_; (void)c;     Value K_65378 = c[0]; Value i_65379 = c[1]; Value T5_65380 = c[2]; 
Value R4_65381 = ({ const Value t141003[] = {K_65378}; call(G.river3_1952, undefined, t141003, uint32_t(1)); });
if (!truthy(R4_65381)) {
return undefined;
}
Value B13_65382 = ({ const Value t141004[] = {get(K_65378, NM(144), SITE(95833)), get(i_65379, NM(77), SITE(95834))}; call(G.far2_505, undefined, t141004, uint32_t(2)); }); Value z_65383 = ({ const Value t141005[] = {Value((150.0 + (230.0 * num(({ const Value t141006 = T5_65380; ({ const Value t141007[] = {Value(6.0)}; invoke(t141006, NM(152), SITE(95835), t141007, uint32_t(1)); }); }))))), Value(150.0), Value(Jmax(150.0, (num(B13_65382) - 60.0)))}; call(G.clamp4_224, undefined, t141005, uint32_t(3)); });
if ((less(B13_65382, Value(200.0), 0) || ({ Value t141010 = ({ const Value t141008 = get(K_65378, NM(78), SITE(95836)); ({ const Value t141009[] = {get(i_65379, NM(77), SITE(95837)), z_65383}; invoke(t141008, NM(53), SITE(95838), t141009, uint32_t(2)); }); }); less(t141010, Value((num(get(R4_65381, NM(438), SITE(95839))) - 0.6)), 1); }))) {
return undefined;
}
double m3_65384 = ({ Value t141011 = get(K_65378, NM(196), SITE(95840)); (num(t141011) / num(add(z_65383, get(K_65378, NM(300), SITE(95841))))); }); Value P15_65385 = ({ Value t141019 = ({ Obj* t141012 = object(4); copyInto(t141012, T5_65380); t141012->put(NM(108), ({ const Value t141013 = K_65378; ({ const Value t141014[] = {get(i_65379, NM(77), SITE(95842)), z_65383}; invoke(t141013, NM(311), SITE(95843), t141014, uint32_t(2)); }); })); t141012->put(NM(8), ({ const Value t141015 = K_65378; ({ const Value t141016[] = {get(R4_65381, NM(438), SITE(95844)), z_65383}; invoke(t141015, NM(312), SITE(95845), t141016, uint32_t(2)); }); })); t141012->put(NM(250), Value(m3_65384)); Value{t141012}; }); f128(K_65378, t141019, made(SHAPE(209), {Value((less(({ const Value t141017 = T5_65380; ({ const Value t141018[] = {Value(1.0)}; invoke(t141017, NM(152), SITE(95846), t141018, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); Value s2_65386 = listed({Value(188.0), Value(176.0), Value(154.0)}); Value tile_65387 = listed({Value(142.0), Value(92.0), Value(74.0)});
(void)({ const Value t141020 = P15_65385; ({ const Value t141021[] = {listed({listed({Value((-60.0)), Value((-1.0))}), listed({Value((-54.0)), Value(2.0)}), listed({Value(56.0), Value(2.0)}), listed({Value(64.0), Value((-1.0))})}), G.STONE2_1955}; invoke(t141020, NM(260), SITE(95847), t141021, uint32_t(2)); }); });
(void)({ const Value t141022 = P15_65385; ({ const Value t141023[] = {Value((-50.0)), Value(1.0), Value(100.0), Value(11.0), s2_65386}; invoke(t141022, NM(107), SITE(95848), t141023, uint32_t(5)); }); });
(void)({ const Value t141024 = P15_65385; ({ const Value t141025[] = {listed({({ const Value t141026 = global(NM(169), SITE(95849)); ({ const Value t141027[] = {made(SHAPE(12), {Value(67.0)}), Value(function(w10382, "", 2, {}, 2))}; invoke(t141026, NM(125), SITE(95850), t141027, uint32_t(2)); }); })}), s2_65386, Value(Jmax(1.0, (0.7 * m3_65384)))}; invoke(t141024, NM(261), SITE(95851), t141025, uint32_t(3)); }); });
(void)({ const Value t141028 = P15_65385; ({ const Value t141029[] = {Value((-39.0)), Value(5.0), Value(3.0), Value(1.0), Value(5.8), Value(0.0), Value(0.8), Value(1.6), get(i_65379, NM(131), SITE(95852)), made(SHAPE(450), {Value(1.0), Value(0.6)})}; invoke(t141028, NM(269), SITE(95853), t141029, uint32_t(10)); }); });
(void)({ const Value t141030 = P15_65385; ({ const Value t141031[] = {Value((-10.0)), Value(5.0), Value(3.0), Value(1.0), Value(5.8), Value(0.0), Value(0.8), Value(1.6), add(get(i_65379, NM(131), SITE(95854)), Value(5.0)), made(SHAPE(450), {Value(1.0), Value(0.6)})}; invoke(t141030, NM(269), SITE(95855), t141031, uint32_t(10)); }); });
(void)({ const Value t141032 = P15_65385; ({ const Value t141033[] = {Value(20.0), Value(5.0), Value(3.0), Value(1.0), Value(5.8), Value(0.0), Value(0.8), Value(1.6), add(get(i_65379, NM(131), SITE(95856)), Value(6.0)), made(SHAPE(450), {Value(1.0), Value(0.6)})}; invoke(t141032, NM(269), SITE(95857), t141033, uint32_t(10)); }); });
for (Walk t141034(listed({listed({Value((-52.0)), Value(10.0), Value(15.0)}), listed({Value((-22.0)), Value(9.0), Value(17.0)}), listed({Value(8.0), Value(9.0), Value(17.0)}), listed({Value(38.0), Value(11.0), Value(16.0)})})); t141034.next();) { const Value t141035 = listOf(t141034.now()); Value a2_65390 = element(t141035, 0.0); Value w_65391 = element(t141035, 1.0); Value h4_65392 = element(t141035, 2.0);
{
(void)({ const Value t141036 = P15_65385; ({ const Value t141037[] = {a2_65390, Value(1.0), w_65391, h4_65392, s2_65386}; invoke(t141036, NM(270), SITE(95858), t141037, uint32_t(5)); }); });
(void)({ const Value t141038 = P15_65385; ({ const Value t141039[] = {listed({listed({Value((num(a2_65390) - 1.0)), add(h4_65392, Value(1.0))}), listed({add(a2_65390, Value((num(w_65391) / 2.0))), add(h4_65392, Value(9.0))}), listed({add(add(a2_65390, w_65391), Value(1.0)), add(h4_65392, Value(1.0))})}), ({ const Value t141040 = P15_65385; ({ const Value t141041[] = {tile_65387}; invoke(t141040, NM(264), SITE(95859), t141041, uint32_t(1)); }); })}; invoke(t141038, NM(260), SITE(95860), t141039, uint32_t(2)); }); });
}
}
(void)({ const Value t141042 = P15_65385; ({ const Value t141043[] = {Value((-8.0)), Value(10.0), Value(12.0), Value(17.0), s2_65386}; invoke(t141042, NM(107), SITE(95861), t141043, uint32_t(5)); }); });
(void)({ const Value t141044 = P15_65385; ({ const Value t141045[] = {listed({listed({Value((-9.0)), Value(27.0)}), listed({Value((-6.0)), Value(31.4)}), listed({Value(2.0), Value(31.4)}), listed({Value(5.0), Value(27.0)})}), ({ const Value t141046 = P15_65385; ({ const Value t141047[] = {tile_65387}; invoke(t141046, NM(264), SITE(95862), t141047, uint32_t(1)); }); })}; invoke(t141044, NM(260), SITE(95863), t141045, uint32_t(2)); }); });
(void)({ const Value t141048 = P15_65385; ({ const Value t141049[] = {Value(14.0), Value(10.0), Value(24.0), Value(6.0), Value(6.0), s2_65386, tile_65387, Value(2.0), Value(0.6)}; invoke(t141048, NM(90), SITE(95864), t141049, uint32_t(9)); }); });
(void)({ const Value t141050 = P15_65385; ({ const Value t141051[] = {Value((-44.0)), Value(10.0), Value(22.0), Value(5.0), Value(5.0), s2_65386, tile_65387, Value(1.0), Value(0.6)}; invoke(t141050, NM(90), SITE(95865), t141051, uint32_t(9)); }); });
for (Walk t141052(listed({listed({Value((-47.4)), Value(9.0)}), listed({Value((-18.0)), Value(11.0)}), listed({Value(12.0), Value(11.0)}), listed({Value(43.0), Value(10.0)})})); t141052.next();) { const Value t141053 = listOf(t141052.now()); Value a2_65393 = element(t141053, 0.0); Value b_65394 = element(t141053, 1.0);
(void)({ const Value t141054 = P15_65385; ({ const Value t141055[] = {a2_65393, b_65394, Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.8), Value(1.8), add(get(i_65379, NM(131), SITE(95866)), a2_65393), made(SHAPE(450), {Value(1.0), Value(0.6)})}; invoke(t141054, NM(269), SITE(95867), t141055, uint32_t(10)); }); });
}
(void)({ const Value t141056 = P15_65385; ({ const Value t141057[] = {Value((-5.0)), Value(14.0), Value(2.0), Value(2.0), Value(5.0), Value(6.0), Value(1.2), Value(2.0), add(get(i_65379, NM(131), SITE(95868)), Value(2.0))}; invoke(t141056, NM(269), SITE(95869), t141057, uint32_t(9)); }); });
(void)({ const Value t141058 = P15_65385; ({ const Value t141059[] = {listed({listed({listed({Value(60.0), Value(1.6)}), listed({Value(84.0), Value(1.6)})})}), listed({Value(116.0), Value(88.0), Value(64.0)}), Value(Jmax(1.2, (0.5 * m3_65384)))}; invoke(t141058, NM(261), SITE(95870), t141059, uint32_t(3)); }); });
(void)({ const Value t141060 = P15_65385; ({ const Value t141061[] = {({ const Value t141062 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t141063[] = {Value(function(w10383, "", 1, {}, 2))}; invoke(t141062, NM(16), SITE(95871), t141063, uint32_t(1)); }); }), listed({Value(96.0), Value(72.0), Value(54.0)}), Value(Jmax(1.0, (0.4 * m3_65384)))}; invoke(t141060, NM(261), SITE(95872), t141061, uint32_t(3)); }); });
(void)({ const Value t141064 = P15_65385; ({ const Value t141065[] = {listed({listed({Value(76.0), Value(0.2)}), listed({Value(76.6), Value((-1.0))}), listed({Value(82.4), Value((-1.0))}), listed({Value(83.6), Value(0.4)})}), listed({Value(178.0), Value(74.0), Value(56.0)})}; invoke(t141064, NM(260), SITE(95873), t141065, uint32_t(2)); }); });
(void)({ const Value t141066 = P15_65385; ({ const Value t141067[] = {listed({listed({Value((-52.0)), Value(1.0)}), listed({Value((-52.0)), Value(16.0)}), listed({Value((-42.0)), Value(16.0)}), listed({Value((-42.0)), Value(12.0)}), listed({Value((-22.0)), Value(12.0)}), listed({Value((-22.0)), Value(18.0)}), listed({Value((-13.0)), Value(18.0)}), listed({Value((-13.0)), Value(12.0)}), listed({Value((-8.0)), Value(12.0)}), listed({Value((-8.0)), Value(27.0)}), listed({Value(4.0), Value(27.0)}), listed({Value(4.0), Value(12.0)}), listed({Value(8.0), Value(12.0)}), listed({Value(8.0), Value(18.0)}), listed({Value(17.0), Value(18.0)}), listed({Value(17.0), Value(12.0)}), listed({Value(38.0), Value(12.0)}), listed({Value(38.0), Value(17.0)}), listed({Value(49.0), Value(17.0)}), listed({Value(49.0), Value(1.0)})}), Value(0.5), Value(0.15)}; invoke(t141066, NM(267), SITE(95874), t141067, uint32_t(3)); }); });
(void)({ const Value t141068 = P15_65385; ({ const Value t141069[] = {listed({listed({listed({Value((-2.0)), Value(31.0)}), listed({Value((-2.0)), Value(36.0)})})}), get(P15_65385, NM(254), SITE(95875)), Value(0.9)}; invoke(t141068, NM(261), SITE(95876), t141069, uint32_t(3)); }); });
(void)({ const Value t141070 = P15_65385; ({ const Value t141071[] = {listed({listed({Value((-2.0)), Value(36.0)}), listed({Value(1.0), Value(35.6)}), listed({Value(1.0), Value(33.6)}), listed({Value((-2.0)), Value(33.8)})}), listed({Value(196.0), Value(52.0), Value(46.0)}), Value(false)}; invoke(t141070, NM(260), SITE(95877), t141071, uint32_t(3)); }); });
(void)({ const Value t141072[] = {K_65378, P15_65385, Value((-54.0)), Value(58.0), Value(7.0)}; call(G.mirror_433, undefined, t141072, uint32_t(5)); });
return undefined;
}
// function 62572
Value w10418(const Call& c) { Globals& G = *now_; (void)c;   const Value i_65704 = c.fn->held_()[0]; const Value K_65703 = c.fn->held_()[1];  Value q2_65713 = c[0]; 
return Value(Jmax(4.0, ({ Value t142009 = element(q2_65713, 1.0); (num(t142009) - ({ double t142008 = ({ double t142007 = (14.0 + (56.0 * num(({ const Value t142006[] = {get(i_65704, NM(131), SITE(96463)), Value(Jround(num(element(q2_65713, 0.0)))), Value(9.0)}; call(G.hash_228, undefined, t142006, uint32_t(3)); })))); (t142007 * num(get(K_65703, NM(347), SITE(96464)))); }); (t142008 * ((std::fabs(num(element(q2_65713, 0.0))) < 56.0) ? 0.5 : 1.0)); })); })));
}
// function 62653
Value w10427(const Call& c) { (void)c;   const Value K_65751 = c.fn->held_()[0]; const Value mat5_65757 = c.fn->held_()[1]; const Value css12_65753 = c.fn->held_()[2]; const Value mixc17_65754 = c.fn->held_()[3]; const Value z_65752 = c.fn->held_()[4]; const Value L3_65755 = c.fn->held_()[5]; const double dark5_65756 = num(c.fn->held_()[6]);  Value q2_65760 = c[0]; 
return (less(get(K_65751, NM(347), SITE(96525)), Value(0.3), 1) ? f10426(listed({Value(222.0), Value(229.0), Value(236.0)}), undefined, css12_65753, mixc17_65754, K_65751, z_65752, L3_65755, dark5_65756) : ({ const Value t142101[] = {({ const Value t142102[] = {({ const Value t142103 = K_65751; ({ const Value t142104[] = {z_65752, ({ const Value t142105 = L3_65755; ({ const Value t142106[] = {q2_65760}; invoke(t142105, NM(394), SITE(96522), t142106, uint32_t(1)); }); })}; invoke(t142103, NM(299), SITE(96523), t142104, uint32_t(2)); }); }), get(L3_65755, NM(78), SITE(96524)), Value(dark5_65756)}; call(mixc17_65754, undefined, t142102, uint32_t(3)); })}; call(css12_65753, undefined, t142101, uint32_t(1)); }));
}
// swisslake 63044
Value w10480(const Call& c) { Globals& G = *now_; (void)c;     Value sd_65983 = c[0]; Value X_65984 = c[1]; 
return Value((640.0 + (330.0 * num(({ const Value t142723[] = {sd_65983, Value(1422.0), Value((num(X_65984) / 3000.0))}; call(G.noise_229, undefined, t142723, uint32_t(3)); })))));
}
// glacier 63071
Value w10488(const Call& c) { Globals& G = *now_; (void)c;     Value X_66030 = c[0]; Value z_66031 = c[1]; Value base10_66032 = c[2]; Value k_66033 = c[3]; Value sd_66034 = c[4]; 
double off3_66035 = Jmax(0.0, (num(z_66031) - 36.0)); Value R4_66036 = ({ const Value t142765[] = {sd_66034, add(Value(1430.0), k_66033), Value((num(X_66030) / ((num(z_66031) * 0.8) + 260.0)))}; call(G.noise_229, undefined, t142765, uint32_t(3)); }); Value q2_66037 = ({ const Value t142766[] = {sd_66034, add(Value(1440.0), k_66033), Value((num(X_66030) / ((num(z_66031) * 0.12) + 40.0)))}; call(G.noise_229, undefined, t142766, uint32_t(3)); });
if (less(z_66031, Value(620.0), 0)) {
return Value(({ Value t142769 = ({ Value t142767 = add(base10_66032, Value((off3_66035 * (0.02 + (0.05 * num(R4_66036)))))); add(t142767, Value(((1.0 + (off3_66035 * 0.012)) * num(q2_66037)))); }); (num(t142769) - (2.0 * num(({ const Value t142768[] = {Value(off3_66035), Value(0.0), Value(30.0)}; call(G.ease_227, undefined, t142768, uint32_t(3)); })))); }));
}
return ({ Value t142770 = add(base10_66032, Value((less(z_66031, Value(1200.0), 0) ? (40.0 + (46.0 * num(R4_66036))) : (96.0 + (84.0 * num(R4_66036)))))); add(t142770, Value((9.0 * num(q2_66037)))); });
}
// engadin 63279
Value w10518(const Call& c) { Globals& G = *now_; (void)c;     Value K_66171 = c[0]; Value x_66172 = c[1]; Value y_66173 = c[2]; Value m3_66174 = c[3]; Value o_66175 = c[4]; 
Value r_66176 = Value(function(w10519, "r", 1, {o_66175}, 2)); Value P15_66177 = f128(K_66171, made(SHAPE(38), {x_66172, y_66173, m3_66174, ({ const Value t143032[] = {K_66171}; call(G.near_492, undefined, t143032, uint32_t(1)); }), get(K_66171, NM(254), SITE(97099)), r_66176}), undefined); Value w_66178 = get(o_66175, NM(4), SITE(97100)); double H6_66179 = (8.6 + (2.4 * num(f10519(Value(1.0), o_66175)))); Value wall5_66180 = ({ Value t143033 = listed({listed({Value(232.0), Value(226.0), Value(212.0)}), listed({Value(228.0), Value(208.0), Value(172.0)}), listed({Value(216.0), Value(192.0), Value(170.0)}), listed({Value(224.0), Value(214.0), Value(196.0)})}); element(t143033, double(i32((num(f10519(Value(2.0), o_66175)) * 4.0)) | i32(0.0))); }); Value dark5_66181 = ({ const Value t143034 = wall5_66180; ({ const Value t143035[] = {Value(function(w10520, "", 1, {}, 2))}; invoke(t143034, NM(16), SITE(97101), t143035, uint32_t(1)); }); }); double rise_66182 = (num(w_66178) * 0.2);
(void)({ const Value t143036 = P15_66177; ({ const Value t143037[] = {listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(H6_66179)}), listed({Value((num(w_66178) / 2.0)), Value((H6_66179 + rise_66182))}), listed({w_66178, Value(H6_66179)}), listed({w_66178, Value((-0.3))})}), wall5_66180}; invoke(t143036, NM(260), SITE(97102), t143037, uint32_t(2)); }); });
if (less(m3_66174, Value(3.0), 1)) {
{
Value l_66188 = Value(array());
for (Walk t143038(listed({Value(0.35), Value((num(w_66178) - 1.25))})); t143038.next();) { Value a3_66189 = t143038.now();
{ double e_66190 = 0.0;
for (; (e_66190 < ((H6_66179 / 0.9) - 1.0)); (e_66190 = (e_66190 + 1.0))) {
{
(void)({ const Value t143040 = l_66188; ({ const Value t143041[] = {listed({listed({a3_66189, Value((0.3 + (e_66190 * 0.9)))}), listed({add(a3_66189, Value(0.9)), Value((0.3 + (e_66190 * 0.9)))}), listed({add(a3_66189, Value(0.9)), Value((1.2 + (e_66190 * 0.9)))}), listed({a3_66189, Value((1.2 + (e_66190 * 0.9)))}), listed({a3_66189, Value((0.3 + (e_66190 * 0.9)))})}), listed({listed({a3_66189, Value((0.3 + (e_66190 * 0.9)))}), listed({add(a3_66189, Value(0.9)), Value((1.2 + (e_66190 * 0.9)))})})}; invoke(t143040, NM(2), SITE(97103), t143041, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t143042 = P15_66177; ({ const Value t143043[] = {l_66188, dark5_66181, Value(0.8)}; invoke(t143042, NM(261), SITE(97104), t143043, uint32_t(3)); }); });
(void)({ const Value t143044 = P15_66177; ({ const Value t143045[] = {listed({({ const Value t143046 = global(NM(169), SITE(97105)); ({ const Value t143047[] = {made(SHAPE(12), {Value(41.0)}), Value(function(w10521, "", 2, {w_66178, Value(H6_66179)}, 2))}; invoke(t143046, NM(125), SITE(97106), t143047, uint32_t(2)); }); })}), dark5_66181, Value(0.9)}; invoke(t143044, NM(261), SITE(97107), t143045, uint32_t(3)); }); });
(void)({ const Value t143048 = P15_66177; ({ const Value t143049[] = {Value((num(w_66178) / 2.0)), Value((H6_66179 + (rise_66182 * 0.3))), Value(0.75), null}; invoke(t143048, NM(246), SITE(97108), t143049, uint32_t(4)); }); });
(void)({ const Value t143050 = P15_66177; ({ const Value t143051[] = {({ const Value t143052 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t143053[] = {Value(function(w10522, "", 1, {w_66178, Value(H6_66179), Value(rise_66182)}, 2))}; invoke(t143052, NM(16), SITE(97109), t143053, uint32_t(1)); }); }), dark5_66181, Value(0.8)}; invoke(t143050, NM(261), SITE(97110), t143051, uint32_t(3)); }); });
}
}
double nx_66183 = Jmax(3.0, Jround((num(w_66178) / 3.2))); double d_66184 = ((num(w_66178) - 3.0) / nx_66183);
{ double f3_66194 = 0.0;
for (; (f3_66194 < 3.0); (f3_66194 = (f3_66194 + 1.0))) {
{ double e_66195 = 0.0;
for (; (e_66195 < nx_66183); (e_66195 = (e_66195 + 1.0))) {
{
if (truthy(({ const bool t143058 = !truthy(f3_66194); !t143058 ? Value(t143058) : ({ const bool t143057 = (e_66195 == 1.0); t143057 ? Value(t143057) : ({ const bool t143056 = (e_66195 == (nx_66183 - 1.0)); !t143056 ? Value(t143056) : get(o_66175, NM(377), SITE(97111)); }); }); }))) {
continue;
}
double a3_66196 = (1.5 + (d_66184 * (e_66195 + 0.5))); double b_66197 = (1.1 + (f3_66194 * 2.75));
(void)({ const Value t143059 = P15_66177; ({ const Value t143060[] = {listed({listed({Value((a3_66196 - 0.85)), Value((b_66197 - 0.3))}), listed({Value((a3_66196 - 0.85)), Value((b_66197 + 1.35))}), listed({Value((a3_66196 + 0.85)), Value((b_66197 + 1.35))}), listed({Value((a3_66196 + 0.85)), Value((b_66197 - 0.3))})}), listed({Value(240.0), Value(236.0), Value(226.0)}), Value(less(m3_66174, Value(3.0), 1))}; invoke(t143059, NM(260), SITE(97112), t143060, uint32_t(3)); }); });
(void)({ const Value t143061 = P15_66177; ({ const Value t143062[] = {listed({listed({Value((a3_66196 - 0.85)), Value((b_66197 - 0.3))}), listed({Value((a3_66196 - 0.48)), Value(b_66197)}), listed({Value((a3_66196 - 0.48)), Value((b_66197 + 1.05))}), listed({Value((a3_66196 - 0.85)), Value((b_66197 + 1.35))})}), dark5_66181, Value(false)}; invoke(t143061, NM(260), SITE(97113), t143062, uint32_t(3)); }); });
(void)({ const Value t143063 = P15_66177; ({ const Value t143064[] = {Value((a3_66196 - 0.48)), Value(b_66197), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.96), Value(1.05), ({ Value t143066 = ({ Value t143065 = get(o_66175, NM(131), SITE(97114)); add(t143065, Value((f3_66194 * 9.0))); }); add(t143066, Value(e_66195)); })}; invoke(t143063, NM(269), SITE(97115), t143064, uint32_t(9)); }); });
if (truthy(({ const Value t143070 = ({ const Value t143068 = ({ const double t143067 = f3_66194; !truthy(t143067) ? Value(t143067) : Value(less(get(K_66171, NM(347), SITE(97116)), Value(0.3), 0)); }); !truthy(t143068) ? t143068 : Value(less(get(get(K_66171, NM(186), SITE(97117)), NM(278), SITE(97118)), Value(0.1), 1)); }); !truthy(t143070) ? t143070 : Value(less(f10519(Value(({ double t143069 = (20.0 + e_66195); (t143069 + (f3_66194 * 9.0)); })), o_66175), Value(0.5), 0)); }))) {
(void)({ const Value t143071 = P15_66177; ({ const Value t143072[] = {Value((a3_66196 - 0.6)), Value((b_66197 - 0.3)), Value(1.2), Value(0.28), listed({Value(196.0), Value(58.0), Value(60.0)}), Value(false)}; invoke(t143071, NM(107), SITE(97119), t143072, uint32_t(6)); }); });
}
}
} }
} }
double a2_66185 = (1.5 + (d_66184 * 1.5));
(void)({ const Value t143073 = P15_66177; ({ const Value t143074[] = {listed({listed({Value((a2_66185 - 1.3)), Value(0.0)}), listed({Value((a2_66185 - 1.3)), Value(2.1)}), listed({Value((a2_66185 - 0.8)), Value(2.9)}), listed({Value(a2_66185), Value(3.2)}), listed({Value((a2_66185 + 0.8)), Value(2.9)}), listed({Value((a2_66185 + 1.3)), Value(2.1)}), listed({Value((a2_66185 + 1.3)), Value(0.0)})}), listed({Value(112.0), Value(80.0), Value(56.0)})}; invoke(t143073, NM(260), SITE(97120), t143074, uint32_t(2)); }); });
(void)({ const Value t143075 = P15_66177; ({ const Value t143076[] = {listed({listed({listed({Value(a2_66185), Value(0.0)}), listed({Value(a2_66185), Value(3.2)})})}), get(P15_66177, NM(254), SITE(97121)), Value(0.9)}; invoke(t143075, NM(261), SITE(97122), t143076, uint32_t(3)); }); });
(void)({ const Value t143077 = P15_66177; ({ const Value t143078[] = {listed({listed({Value((-1.0)), Value((H6_66179 - (1.0 * 0.4)))}), listed({Value((num(w_66178) / 2.0)), Value(((H6_66179 + rise_66182) + 0.1))}), listed({add(w_66178, Value(1.0)), Value((H6_66179 - 0.4))}), listed({add(w_66178, Value(1.0)), Value(H6_66179)}), listed({Value((num(w_66178) / 2.0)), Value(((H6_66179 + rise_66182) + 0.6))}), listed({Value((-1.0)), Value(H6_66179)})}), ({ const Value t143079 = P15_66177; ({ const Value t143080[] = {listed({Value(128.0), Value(118.0), Value(108.0)})}; invoke(t143079, NM(264), SITE(97123), t143080, uint32_t(1)); }); })}; invoke(t143077, NM(260), SITE(97124), t143078, uint32_t(2)); }); });
if (less(f10519(Value(5.0), o_66175), Value(0.7), 0)) {
(void)({ const Value t143081 = P15_66177; ({ const Value t143082[] = {Value((num(w_66178) * 0.68)), Value((H6_66179 + (rise_66182 * 0.4))), Value(0.8), Value(2.0), listed({Value(214.0), Value(206.0), Value(190.0)})}; invoke(t143081, NM(107), SITE(97125), t143082, uint32_t(5)); }); });
}
if (truthy(get(o_66175, NM(377), SITE(97126)))) {
(void)({ const Value t143083[] = {K_66171, P15_66177, ({ Value t143084 = get(get(G.DIALECT_711, NM(1535), SITE(97127)), NM(3044), SITE(97128)); element(t143084, Jmod((Jmod(num(get(o_66175, NM(396), SITE(97129))), 7.0) + 7.0), 7.0)); }), w_66178, Value(3.5), listed({Value(96.0), Value(72.0), Value(54.0)})}; call(G.sign2_2021, undefined, t143083, uint32_t(6)); });
}
return undefined;
}
// shop 64472
Value w10635(const Call& c) { Globals& G = *now_; (void)c;     Value K_66622 = c[0]; Value i_66623 = c[1]; Value B13_66624 = c[2]; Value T5_66625 = c[3]; 
const Value t143880 = K_66622; needObject(t143880); Value c2_66626 = get(t143880, NM(154), SITE(97645)); Value css12_66627 = get(t143880, NM(248), SITE(97646));
(void)({ Value t143885 = ({ const Value t143881 = B13_66624; ({ const Value t143882[] = {Value((-9.4))}; invoke(t143881, NM(108), SITE(97647), t143882, uint32_t(1)); }); }); Value t143886 = ({ const Value t143883 = B13_66624; ({ const Value t143884[] = {Value(0.0)}; invoke(t143883, NM(256), SITE(97648), t143884, uint32_t(1)); }); }); Value t143887 = get(B13_66624, NM(250), SITE(97649)); f239(K_66622, t143885, t143886, t143887, made(SHAPE(1664), {Value(13.0), Value(2.0), get(i_66623, NM(131), SITE(97650)), Value(true), Value(true), Value(true)})); });
(void)({ const Value t143888 = B13_66624; ({ const Value t143889[] = {Value((-9.4)), Value(0.0), Value(13.0), Value(2.6), ({ const Value t143890 = T5_66625; ({ const Value t143891[] = {listed({Value(222.0), Value(214.0), Value(196.0)})}; invoke(t143890, NM(663), SITE(97651), t143891, uint32_t(1)); }); })}; invoke(t143888, NM(229), SITE(97652), t143889, uint32_t(5)); }); });
(void)({ const Value t143892 = T5_66625; ({ const Value t143893[] = {B13_66624}; invoke(t143892, NM(435), SITE(97653), t143893, uint32_t(1)); }); });
(void)({ const Value t143894 = c2_66626; invoke(t143894, NM(31), SITE(97654), nullptr, uint32_t(0)); });
(void)({ const Value t143895 = B13_66624; ({ const Value t143896[] = {Value(4.2), Value(0.0), Value(7.2), Value(3.0), ({ const Value t143897 = T5_66625; ({ const Value t143898[] = {listed({Value(196.0), Value(188.0), Value(172.0)})}; invoke(t143897, NM(663), SITE(97655), t143898, uint32_t(1)); }); })}; invoke(t143895, NM(229), SITE(97656), t143896, uint32_t(5)); }); });
(void)({ const Value t143899 = B13_66624; ({ const Value t143900[] = {listed({listed({Value(3.8), Value(2.9)}), listed({Value(4.6), Value(4.3)}), listed({Value(11.0), Value(4.3)}), listed({Value(11.8), Value(2.9)})}), ({ const Value t143901 = T5_66625; ({ const Value t143902[] = {(less(get(K_66622, NM(347), SITE(97657)), Value(0.4), 1) ? listed({Value(214.0), Value(220.0), Value(226.0)}) : listed({Value(104.0), Value(80.0), Value(62.0)}))}; invoke(t143901, NM(663), SITE(97658), t143902, uint32_t(1)); }); })}; invoke(t143899, NM(293), SITE(97659), t143900, uint32_t(2)); }); });
for (Walk t143903(listed({Value(5.0), Value(7.4)})); t143903.next();) { Value x_66628 = t143903.now();
{
(void)({ const Value t143904 = B13_66624; ({ const Value t143905[] = {x_66628, Value(0.9), Value(1.7), Value(1.3), ({ const Value t143906 = T5_66625; ({ const Value t143907[] = {listed({Value(70.0), Value(84.0), Value(92.0)})}; invoke(t143906, NM(663), SITE(97660), t143907, uint32_t(1)); }); })}; invoke(t143904, NM(229), SITE(97661), t143905, uint32_t(5)); }); });
(void)({ const Value t143908 = B13_66624; ({ const Value t143909[] = {x_66628, Value(0.9), Value(1.7), Value(1.3), ({ const Value t143910 = T5_66625; ({ const Value t143911[] = {Value(0.9)}; invoke(t143910, NM(329), SITE(97662), t143911, uint32_t(1)); }); }), Value(false)}; invoke(t143908, NM(229), SITE(97663), t143909, uint32_t(6)); }); });
(void)({ const Value t143912 = B13_66624; ({ const Value t143913[] = {listed({listed({listed({add(x_66628, Value(0.85)), Value(0.9)}), listed({add(x_66628, Value(0.85)), Value(2.2)})}), listed({listed({x_66628, Value(1.6)}), listed({add(x_66628, Value(1.7)), Value(1.6)})})}), Value(1.0), Value(0.9)}; invoke(t143912, NM(261), SITE(97664), t143913, uint32_t(3)); }); });
for (Walk t143914(listed({Value(0.0), Value(1.0)})); t143914.next();) { Value s2_66629 = t143914.now();
(void)({ const Value t143915 = B13_66624; ({ const Value t143916[] = {listed({listed({add(x_66628, Value((num(s2_66629) * 1.7))), Value(0.9)}), listed({add(x_66628, Value((num(s2_66629) * 1.7))), Value(2.2)}), listed({add(x_66628, Value((truthy(s2_66629) ? 1.2 : 0.5))), Value(2.2)}), listed({add(x_66628, Value((truthy(s2_66629) ? 1.5 : 0.2))), Value(0.9)})}), ({ const Value t143917 = T5_66625; ({ const Value t143918[] = {listed({Value(206.0), Value(196.0), Value(178.0)})}; invoke(t143917, NM(663), SITE(97665), t143918, uint32_t(1)); }); }), Value(false), Value(0.85)}; invoke(t143915, NM(293), SITE(97666), t143916, uint32_t(4)); }); });
}
(void)({ const Value t143919 = B13_66624; ({ const Value t143920[] = {Value((num(x_66628) - 0.5)), Value(0.85), Value(0.42), Value(1.4), ({ const Value t143921 = T5_66625; ({ const Value t143922[] = {listed({Value(122.0), Value(60.0), Value(48.0)})}; invoke(t143921, NM(663), SITE(97667), t143922, uint32_t(1)); }); })}; invoke(t143919, NM(229), SITE(97668), t143920, uint32_t(5)); }); });
(void)({ const Value t143923 = B13_66624; ({ const Value t143924[] = {add(x_66628, Value(1.78)), Value(0.85), Value(0.42), Value(1.4), ({ const Value t143925 = T5_66625; ({ const Value t143926[] = {listed({Value(122.0), Value(60.0), Value(48.0)})}; invoke(t143925, NM(663), SITE(97669), t143926, uint32_t(1)); }); })}; invoke(t143923, NM(229), SITE(97670), t143924, uint32_t(5)); }); });
}
}
(void)({ const Value t143927 = B13_66624; ({ const Value t143928[] = {Value(9.7), Value(0.0), Value(1.0), Value(2.1), ({ const Value t143929 = T5_66625; ({ const Value t143930[] = {listed({Value(92.0), Value(64.0), Value(44.0)})}; invoke(t143929, NM(663), SITE(97671), t143930, uint32_t(1)); }); })}; invoke(t143927, NM(229), SITE(97672), t143928, uint32_t(5)); }); });
(void)({ const Value t143931 = B13_66624; ({ const Value t143932[] = {Value((-5.1)), Value(2.5), Value(3.4), Value(0.52), ({ const Value t143933 = T5_66625; ({ const Value t143934[] = {listed({Value(70.0), Value(50.0), Value(36.0)})}; invoke(t143933, NM(663), SITE(97673), t143934, uint32_t(1)); }); })}; invoke(t143931, NM(229), SITE(97674), t143932, uint32_t(5)); }); });
(void)({ const Value t143935 = B13_66624; ({ const Value t143936[] = {(truthy(({ const bool t143942 = (Jmod(num(get(i_66623, NM(131), SITE(97677))), 3.0) == 2.0); !t143942 ? Value(t143942) : ({ const Value t143939 = listed({TX(351), TX(754), TX(710)}); ({ const Value t143940[] = {({ const Value t143941[] = {get(K_66622, NM(144), SITE(97678)), get(i_66623, NM(77), SITE(97679))}; call(G.peopleAt_302, undefined, t143941, uint32_t(2)); })}; invoke(t143939, NM(292), SITE(97680), t143940, uint32_t(1)); }); }); })) ? TX(7482) : ({ const Value t143938 = ({ const Value t143937[] = {get(K_66622, NM(144), SITE(97675)), get(i_66623, NM(77), SITE(97676)), TX(40)}; call(G.wordAt_307, undefined, t143937, uint32_t(3)); }); truthy(t143938) ? t143938 : TX(127); })), Value((-4.9)), Value(2.61), Value(0.46), ({ const Value t143943[] = {listed({Value(238.0), Value(228.0), Value(204.0)}), Value(0.95)}; call(css12_66627, undefined, t143943, uint32_t(2)); }), Value(700.0)}; invoke(t143935, NM(37), SITE(97681), t143936, uint32_t(6)); }); });
{ double e_66630 = 0.0;
for (; (e_66630 < 5.0); (e_66630 = (e_66630 + 1.0))) {
{ double q2_66631 = 0.0;
for (; ({ double t143946 = q2_66631; (t143946 < (3.0 - double(i32(e_66630) & i32(1.0)))); }); (q2_66631 = (q2_66631 + 1.0))) {
{
(void)({ const Value t143947 = c2_66626; invoke(t143947, NM(174), SITE(97682), nullptr, uint32_t(0)); });
(void)({ const Value t143948 = c2_66626; ({ const Value t143949[] = {({ const Value t143950 = B13_66624; ({ const Value t143951[] = {Value((12.4 + (e_66630 * 0.32)))}; invoke(t143950, NM(108), SITE(97683), t143951, uint32_t(1)); }); }), ({ const Value t143952 = B13_66624; ({ const Value t143953[] = {Value((0.16 + (q2_66631 * 0.3)))}; invoke(t143952, NM(256), SITE(97684), t143953, uint32_t(1)); }); }), Value((0.15 * num(get(B13_66624, NM(250), SITE(97685))))), Value(0.0), Value(7.0)}; invoke(t143948, NM(190), SITE(97686), t143949, uint32_t(5)); }); });
(void)({ const Value t143957 = ({ const Value t143954[] = {({ const Value t143955 = T5_66625; ({ const Value t143956[] = {listed({Value(156.0), Value(116.0), Value(78.0)})}; invoke(t143955, NM(663), SITE(97687), t143956, uint32_t(1)); }); })}; call(css12_66627, undefined, t143954, uint32_t(1)); }); set(c2_66626, NM(25), t143957, SITE(97688)); t143957; });
(void)({ const Value t143958 = c2_66626; invoke(t143958, NM(176), SITE(97689), nullptr, uint32_t(0)); });
(void)({ const Value t143959 = get(T5_66625, NM(254), SITE(97690)); set(c2_66626, NM(173), t143959, SITE(97691)); t143959; });
(void)({ const double t143960 = 0.6; set(c2_66626, NM(177), Value(t143960), SITE(97692)); t143960; });
(void)({ const Value t143961 = c2_66626; invoke(t143961, NM(178), SITE(97693), nullptr, uint32_t(0)); });
}
} }
} }
(void)({ Value t143966 = ({ const Value t143962 = B13_66624; ({ const Value t143963[] = {Value((-11.4))}; invoke(t143962, NM(108), SITE(97694), t143963, uint32_t(1)); }); }); Value t143967 = ({ const Value t143964 = B13_66624; ({ const Value t143965[] = {Value(0.0)}; invoke(t143964, NM(256), SITE(97695), t143965, uint32_t(1)); }); }); Value t143968 = get(B13_66624, NM(250), SITE(97696)); f238(K_66622, t143966, t143967, t143968, 7.0, get(i_66623, NM(131), SITE(97697))); });
(void)({ const Value t143969 = c2_66626; invoke(t143969, NM(38), SITE(97698), nullptr, uint32_t(0)); });
return undefined;
}
// function 65694
Value w10729(const Call& c) { (void)c;   const Value K_67143 = c.fn->held_()[0]; const Value i_67144 = c.fn->held_()[1]; Box* e_67155 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value r_67146 = c.fn->held_()[3];   
return ({ const Value t145518 = K_67143; ({ const Value t145519[] = {TX(1288), Value(({ double t145522 = ({ double t145520 = (num(get(i_67144, NM(77), SITE(98579))) - 26.0); (t145520 + (num(e_67155->v) * 3.0)); }); (t145522 + (1.4 * std::sin(num(({ double t145521 = (num(get(K_67143, NM(148), SITE(98580))) * 0.07); add(Value(t145521), e_67155->v); }))))); })), Value(({ double t145523 = (num(get(i_67144, NM(133), SITE(98581))) - 2.0); (t145523 + double(i32(num(e_67155->v)) & i32(1.0))); })), made(SHAPE(1670), {Value((less(({ const Value t145524[] = {add(Value(20.0), e_67155->v)}; call(r_67146, undefined, t145524, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0), TX(7507), TX(7508), get(K_67143, NM(148), SITE(98582))})}; invoke(t145518, NM(973), SITE(98583), t145519, uint32_t(4)); }); });
}
// tortoise 65885
Value w10760(const Call& c) { (void)c;     Value K_67319 = c[0]; Value q2_67320 = c[1]; Value T5_67321 = c[2]; 
Value X_67322 = ({ Value t145958 = get(q2_67320, NM(77), SITE(98922)); add(t145958, Value((2.4 * std::sin(({ double t145957 = (num(get(K_67319, NM(148), SITE(98923))) * 0.02); (t145957 + (num(({ const Value t145955 = T5_67321; ({ const Value t145956[] = {Value(1.0)}; invoke(t145955, NM(152), SITE(98924), t145956, uint32_t(1)); }); })) * 6.0)); }))))); });
(void)({ const Value t145959 = K_67319; ({ const Value t145960[] = {TX(1076), X_67322, get(q2_67320, NM(133), SITE(98925)), made(SHAPE(1657), {Value(((std::cos(({ double t145963 = (num(get(K_67319, NM(148), SITE(98926))) * 0.02); (t145963 + (num(({ const Value t145961 = T5_67321; ({ const Value t145962[] = {Value(1.0)}; invoke(t145961, NM(152), SITE(98927), t145962, uint32_t(1)); }); })) * 6.0)); })) > 0.0) ? 1.0 : (-1.0))), Value((num(get(K_67319, NM(148), SITE(98928))) * 1.4)), TX(7559)})}; invoke(t145959, NM(973), SITE(98929), t145960, uint32_t(4)); }); });
return undefined;
}
// palmtree 66482
Value w10834(const Call& c) { Globals& G = *now_; (void)c;     Value s2_67712 = c[0]; 
double lean5_67713 = ((num(({ const Value t146861[] = {s2_67712, Value(1.0)}; call(G.hash_228, undefined, t146861, uint32_t(2)); })) - 0.5) * 0.06); Value m3_67714 = listed({listed({listed({Value((-0.013)), Value(0.0)}), listed({Value(((lean5_67713 * 0.4) - 0.01)), Value(0.5)}), listed({Value((lean5_67713 - 0.009)), Value(0.9)}), listed({Value((lean5_67713 + 0.009)), Value(0.9)}), listed({Value(((lean5_67713 * 0.4) + 0.01)), Value(0.5)}), listed({Value(0.015), Value(0.0)})}), ({ const Value t146862[] = {s2_67712, Value(lean5_67713), Value(0.865), Value(0.024), Value(0.05), Value(8.0), Value(0.9)}; call(G.blob_2149, undefined, t146862, uint32_t(7)); })});
{ double e_67716 = 0.0;
for (; (e_67716 < 13.0); (e_67716 = (e_67716 + 1.0))) {
{
double a2_67717 = ((-2.05) + ((4.1 * e_67716) / 12.0)); double L3_67718 = (0.115 * (0.86 + (0.28 * num(({ const Value t146864[] = {s2_67712, Value(e_67716), Value(4.0)}; call(G.hash_228, undefined, t146864, uint32_t(3)); }))))); double x_67719 = (lean5_67713 + (std::sin(a2_67717) * L3_67718)); double y_67720 = (0.915 + ((std::cos(a2_67717) * L3_67718) * 0.8));
(void)({ const Value t146865 = m3_67714; ({ const Value t146866[] = {listed({listed({Value(lean5_67713), Value(0.925)}), listed({add(({ const Value t146867[] = {Value(lean5_67713), Value(x_67719), Value(0.55)}; call(G.mix3_225, undefined, t146867, uint32_t(3)); }), Value(0.012)), add(({ const Value t146868[] = {Value(0.925), Value(y_67720), Value(0.5)}; call(G.mix3_225, undefined, t146868, uint32_t(3)); }), Value(0.016))}), listed({Value(x_67719), Value(y_67720)}), listed({Value((num(({ const Value t146869[] = {Value(lean5_67713), Value(x_67719), Value(0.55)}; call(G.mix3_225, undefined, t146869, uint32_t(3)); })) - 0.012)), Value((num(({ const Value t146870[] = {Value(0.925), Value(y_67720), Value(0.5)}; call(G.mix3_225, undefined, t146870, uint32_t(3)); })) - 0.012))})})}; invoke(t146865, NM(2), SITE(99475), t146866, uint32_t(1)); }); });
}
} }
Value g_67715 = ({ const Value t146871[] = {m3_67714}; call(G.group5_2151, undefined, t146871, uint32_t(1)); });
(void)({ const Value t146872 = listed({element(m3_67714, 0.0)}); set(g_67715, NM(651), t146872, SITE(99476)); t146872; });
return g_67715;
}
// jeffrey 66510
Value w10841(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146890[] = {Value(6.0), G.jeffrey_2153}; call(G.set5_2148, undefined, t146890, uint32_t(2)); });
}
// function 67086
Value w10872(const Call& c) { Globals& G = *now_; (void)c;   const Value x_67855 = c.fn->held_()[0]; const Value y_67856 = c.fn->held_()[1]; const double m3_67845 = num(c.fn->held_()[2]); const Value ink_67850 = c.fn->held_()[3]; const Value r_67854 = c.fn->held_()[4];  Value K2_67862 = c[0]; 
return ({ const Value t147115 = global(NM(50), SITE(99631)); ({ const Value t147116[] = {f128(K2_67862, made(SHAPE(38), {x_67855, y_67856, Value(m3_67845), ({ const Value t147117[] = {K2_67862}; call(G.near5_2079, undefined, t147117, uint32_t(1)); }), ink_67850, r_67854}), undefined), made(SHAPE(1684), {K2_67862, ({ const Value t147118[] = {K2_67862, x_67855, y_67856, Value(m3_67845), ink_67850}; call(G.pen4_2081, undefined, t147118, uint32_t(5)); })})}; invoke(t147115, NM(443), SITE(99632), t147116, uint32_t(2)); }); });
}
// beaverpond 69072
Value w11015(const Call& c) { Globals& G = *now_; (void)c;     Value K_68551 = c[0]; Value i_68552 = c[1]; Value T5_68553 = c[2]; 
Value P15_68554 = ({ const Value t148776[] = {K_68551, T5_68553}; call(G.kit3_2233, undefined, t148776, uint32_t(2)); }); Value sky2_68555 = ({ const Value t148777 = K_68551; ({ const Value t148778[] = {({ const Value t148779 = K_68551; ({ const Value t148780[] = {get(get(K_68551, NM(186), SITE(100615)), NM(289), SITE(100616)), get(get(K_68551, NM(186), SITE(100617)), NM(78), SITE(100618)), Value(0.4)}; invoke(t148779, NM(249), SITE(100619), t148780, uint32_t(3)); }); })}; invoke(t148777, NM(248), SITE(100620), t148778, uint32_t(1)); }); });
(void)({ const Value t148781 = P15_68554; ({ const Value t148782[] = {listed({listed({Value((-34.0)), Value((-0.4))}), listed({Value((-28.0)), Value(1.1)}), listed({Value((-4.0)), Value(1.7)}), listed({Value(22.0), Value(1.3)}), listed({Value(32.0), Value((-0.2))}), listed({Value(20.0), Value((-1.4))}), listed({Value((-20.0)), Value((-1.6))})}), sky2_68555}; invoke(t148781, NM(260), SITE(100621), t148782, uint32_t(2)); }); });
(void)({ const Value t148783 = P15_68554; ({ const Value t148784[] = {listed({listed({listed({Value((-26.0)), Value(1.05)}), listed({Value((-6.0)), Value(1.6)}), listed({Value(20.0), Value(1.25)})})}), ({ const Value t148785 = K_68551; ({ const Value t148786[] = {listed({Value(92.0), Value(112.0), Value(66.0)})}; invoke(t148785, NM(296), SITE(100622), t148786, uint32_t(1)); }); }), Value(1.6)}; invoke(t148783, NM(261), SITE(100623), t148784, uint32_t(3)); }); });
{ double e_68556 = 0.0;
for (; (e_68556 < 26.0); (e_68556 = (e_68556 + 1.0))) {
{
double a2_68557 = ((-33.0) + (e_68556 * 2.5));
(void)({ const Value t148788 = P15_68554; ({ const Value t148789[] = {listed({listed({listed({Value((a2_68557 - 1.6)), Value(((-1.5) + (0.7 * num(({ const Value t148790[] = {Value(e_68556), Value(3.0)}; call(G.hash_228, undefined, t148790, uint32_t(2)); })))))}), listed({Value((a2_68557 + 1.8)), Value(((-0.7) + (0.9 * num(({ const Value t148791[] = {Value(e_68556), Value(4.0)}; call(G.hash_228, undefined, t148791, uint32_t(2)); })))))})})}), (truthy(double(i32(e_68556) & i32(1.0))) ? listed({Value(136.0), Value(112.0), Value(86.0)}) : listed({Value(110.0), Value(90.0), Value(70.0)})), Value(Jmax(1.2, (0.2 * num(get(P15_68554, NM(250), SITE(100624))))))}; invoke(t148788, NM(261), SITE(100625), t148789, uint32_t(3)); }); });
}
} }
(void)({ const Value t148792 = P15_68554; ({ const Value t148793[] = {listed({listed({Value((-3.0)), Value(0.5)}), listed({Value((-1.6)), Value(1.9)}), listed({Value(0.4), Value(2.5)}), listed({Value(2.4), Value(1.8)}), listed({Value(4.0), Value(0.5)})}), listed({Value(122.0), Value(98.0), Value(74.0)})}; invoke(t148792, NM(260), SITE(100626), t148793, uint32_t(2)); }); });
(void)({ const Value t148794 = P15_68554; ({ const Value t148795[] = {listed({listed({listed({Value((-2.4)), Value(0.7)}), listed({Value(1.0), Value(2.3)})}), listed({listed({Value((-1.0)), Value(0.7)}), listed({Value(2.4), Value(1.7)})}), listed({listed({Value(0.6), Value(0.6)}), listed({Value((-1.0)), Value(1.9)})})}), listed({Value(92.0), Value(74.0), Value(58.0)}), Value(1.0)}; invoke(t148794, NM(261), SITE(100627), t148795, uint32_t(3)); }); });
for (Walk t148796(listed({listed({Value((-20.0)), Value(5.0)}), listed({Value((-15.0)), Value(7.5)}), listed({Value(12.0), Value(6.0)}), listed({Value(18.0), Value(4.4)})})); t148796.next();) { const Value t148797 = listOf(t148796.now()); Value a2_68558 = element(t148797, 0.0); Value h4_68559 = element(t148797, 1.0);
(void)({ const Value t148798 = P15_68554; ({ const Value t148799[] = {listed({listed({listed({a2_68558, Value(0.3)}), listed({add(a2_68558, Value(0.2)), h4_68559})}), listed({listed({add(a2_68558, Value(0.1)), Value((num(h4_68559) * 0.6))}), listed({add(a2_68558, Value(1.0)), Value((num(h4_68559) * 0.75))})})}), listed({Value(168.0), Value(160.0), Value(146.0)}), Value(1.3)}; invoke(t148798, NM(261), SITE(100628), t148799, uint32_t(3)); }); });
}
if ((less(get(get(K_68551, NM(186), SITE(100629)), NM(367), SITE(100630)), Value((-8.0)), 1) && less(get(K_68551, NM(347), SITE(100631)), Value(0.4), 0))) {
{
Value q2_68560 = ({ const Value t148800[] = {K_68551, Value(7.0), Value(0.5), ({ const Value t148801 = T5_68553; ({ const Value t148802[] = {Value(3.0)}; invoke(t148801, NM(152), SITE(100632), t148802, uint32_t(1)); }); })}; call(G.toFro_429, undefined, t148800, uint32_t(4)); }); Value a2_68561 = add(get(q2_68560, NM(7), SITE(100633)), Value(3.0));
(void)({ const Value t148803 = P15_68554; ({ const Value t148804[] = {listed({listed({Value((num(a2_68561) - 0.5)), Value(0.9)}), listed({Value((num(a2_68561) - 0.2)), Value(1.15)}), listed({add(a2_68561, Value(0.4)), Value(1.12)}), listed({add(a2_68561, Value(0.5)), Value(0.92)})}), listed({Value(90.0), Value(66.0), Value(48.0)}), Value(false)}; invoke(t148803, NM(260), SITE(100634), t148804, uint32_t(3)); }); });
(void)({ const Value t148805 = P15_68554; ({ const Value t148806[] = {listed({listed({listed({Value((num(a2_68561) - (0.5 * num(get(q2_68560, NM(139), SITE(100635)))))), Value(0.9)}), listed({Value((num(a2_68561) - (4.0 * num(get(q2_68560, NM(139), SITE(100636)))))), Value(0.8)})})}), ({ const Value t148807 = K_68551; ({ const Value t148808[] = {({ const Value t148809 = K_68551; ({ const Value t148810[] = {get(get(K_68551, NM(186), SITE(100637)), NM(78), SITE(100638)), G.WHITE2_421, Value((0.5 * num(get(get(K_68551, NM(186), SITE(100639)), NM(278), SITE(100640)))))}; invoke(t148809, NM(249), SITE(100641), t148810, uint32_t(3)); }); }), Value(0.4)}; invoke(t148807, NM(248), SITE(100642), t148808, uint32_t(2)); }); }), Value(1.0)}; invoke(t148805, NM(261), SITE(100643), t148806, uint32_t(3)); }); });
}
}
return undefined;
}
// fire 69832
Value w11100(const Call& c) { (void)c;     Value K_69065 = c[0]; Value P15_69066 = c[1]; Value a2_69067 = c[2]; Value b_69068 = c[3]; Value t150138 = c[4]; if (t150138.undef()) t150138 = Value(1.0); Value k_69069 = t150138; 
(void)({ const Value t150139 = P15_69066; ({ const Value t150140[] = {listed({listed({listed({Value((num(a2_69067) - (0.5 * num(k_69069)))), b_69068}), listed({add(a2_69067, Value((0.5 * num(k_69069)))), add(b_69068, Value((0.2 * num(k_69069))))})}), listed({listed({add(a2_69067, Value((0.5 * num(k_69069)))), b_69068}), listed({Value((num(a2_69067) - (0.5 * num(k_69069)))), add(b_69068, Value((0.2 * num(k_69069))))})})}), listed({Value(94.0), Value(70.0), Value(54.0)}), Value(2.0)}; invoke(t150139, NM(261), SITE(101456), t150140, uint32_t(3)); }); });
if (less(get(get(K_69065, NM(145), SITE(101457)), NM(128), SITE(101458)), Value(0.4), 1)) {
return undefined;
}
double f3_69070 = (num(get(K_69065, NM(148), SITE(101459))) * 7.0);
(void)({ const Value t150141 = P15_69066; ({ const Value t150142[] = {a2_69067, add(b_69068, Value(0.5)), Value((4.5 * num(k_69069))), listed({Value(255.0), Value(150.0), Value(70.0)}), Value(((0.5 * (0.3 + (0.7 * num(get(get(K_69065, NM(186), SITE(101460)), NM(218), SITE(101461)))))) * (1.0 + (0.1 * std::sin(f3_69070)))))}; invoke(t150141, NM(274), SITE(101462), t150142, uint32_t(5)); }); });
(void)({ const Value t150143 = P15_69066; ({ const Value t150144[] = {listed({listed({Value((num(a2_69067) - (0.36 * num(k_69069)))), add(b_69068, Value(0.1))}), listed({Value((num(a2_69067) - (0.18 * num(k_69069)))), add(b_69068, Value(((0.7 + (0.1 * std::sin(f3_69070))) * num(k_69069))))}), listed({a2_69067, add(b_69068, Value(((0.45 + (0.1 * std::sin((f3_69070 * 1.3)))) * num(k_69069))))}), listed({add(a2_69067, Value((0.12 * num(k_69069)))), add(b_69068, Value(((0.95 + (0.14 * std::sin((f3_69070 * 0.8)))) * num(k_69069))))}), listed({add(a2_69067, Value((0.36 * num(k_69069)))), add(b_69068, Value(0.1))})}), ({ const Value t150145 = K_69065; ({ const Value t150146[] = {listed({Value(255.0), Value(176.0), Value(84.0)}), Value(0.92)}; invoke(t150145, NM(248), SITE(101463), t150146, uint32_t(2)); }); }), Value(false)}; invoke(t150143, NM(260), SITE(101464), t150144, uint32_t(3)); }); });
(void)({ const Value t150147 = P15_69066; ({ const Value t150148[] = {a2_69067, add(b_69068, Value((1.1 * num(k_69069)))), Value(0.1), Value(0.8), Value(6.0), Value(0.22), Value(6.0)}; invoke(t150147, NM(275), SITE(101465), t150148, uint32_t(7)); }); });
return undefined;
}
// arc2 71319
Value f11263(double u_70002, double W9_69988, double vx_69990, double vy_69991) { Globals& G = *now_; 
return ({ const Value t152670[] = {Value(16.0), Value(function(w11264, "", 1, {Value(W9_69988), Value(u_70002), Value(vx_69990), Value(vy_69991)}, 2))}; call(G.ring_2284, undefined, t152670, uint32_t(2)); });
}
// h4 72331
Value f11321(double n4_70305, Value s2_70298) { Globals& G = *now_; 
return ({ const Value t153227[] = {s2_70298, Value(n4_70305)}; call(G.hash_228, undefined, t153227, uint32_t(2)); });
}
// function 73090
Value w11456(const Call& c) { (void)c;   const Value T5_70870 = c.fn->held_()[0];  Value o_70876 = c[0]; 
return ({ const Value t154158 = T5_70870; ({ const Value t154159[] = {o_70876}; invoke(t154158, NM(176), SITE(103800), t154159, uint32_t(1)); }); });
}
// function 74720
Value w11606(const Call& c) { (void)c;   const Value K_71694 = c.fn->held_()[0]; const Value n3_71716 = c.fn->held_()[1]; const Value X_71717 = c.fn->held_()[2]; const Value z_71718 = c.fn->held_()[3]; const Value o_71719 = c.fn->held_()[4];   
return ({ const Value t156874 = K_71694; ({ const Value t156875[] = {n3_71716, X_71717, z_71718, o_71719}; invoke(t156874, NM(973), SITE(105628), t156875, uint32_t(4)); }); });
}
// angler 77491
Value w11849(const Call& c) { Globals& G = *now_; (void)c;     Value K_73130 = c[0]; Value q2_73131 = c[1]; Value T5_73132 = c[2]; 
double n3_73133 = (1.0 + double(i32((num(({ const Value t160754 = T5_73132; ({ const Value t160755[] = {Value(1.0)}; invoke(t160754, NM(152), SITE(108023), t160755, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); Value z_73134 = ({ const Value t160756[] = {q2_73131, get(K_73130, NM(78), SITE(108024))}; call(G.bank4_2476, undefined, t160756, uint32_t(2)); }); bool wet7_73135 = less(({ const Value t160757 = get(K_73130, NM(78), SITE(108025)); ({ const Value t160758[] = {add(get(q2_73131, NM(77), SITE(108026)), Value(5.0)), add(z_73134, Value(30.0))}; invoke(t160757, NM(53), SITE(108027), t160758, uint32_t(2)); }); }), Value(3.0), 0); const Value t160760 = listOf(({ const Value t160759[] = {K_73130, get(q2_73131, NM(77), SITE(108028)), z_73134}; call(G.foot4_2475, undefined, t160759, uint32_t(3)); })); Value x_73136 = element(t160760, 0.0); Value y_73137 = element(t160760, 1.0); Value m3_73138 = element(t160760, 2.0); Value P15_73139 = ({ const Value t160761[] = {K_73130, x_73136, y_73137, m3_73138, get(T5_73132, NM(254), SITE(108029))}; call(G.pen5_2429, undefined, t160761, uint32_t(5)); });
if (!wet7_73135) {
return undefined;
}
{ double j_73140 = 0.0;
for (; (j_73140 < n3_73133); (j_73140 = (j_73140 + 1.0))) {
{
(void)({ const Value t160763[] = {K_73130, ({ Value t160764 = get(q2_73131, NM(77), SITE(108030)); add(t160764, Value((j_73140 * 5.0))); }), z_73134, ({ Value t160765 = get(q2_73131, NM(135), SITE(108031)); add(t160765, Value(j_73140)); }), made(SHAPE(4), {TX(921), Value(1.0)})}; call(G.farmer_2477, undefined, t160763, uint32_t(5)); });
double w_73141 = (0.08 * std::sin(({ double t160766 = (num(get(K_73130, NM(148), SITE(108032))) * 0.9); (t160766 + j_73140); })));
(void)({ const Value t160767 = P15_73139; ({ const Value t160768[] = {listed({listed({Value(((j_73140 * 5.0) + 0.4)), Value(0.9)}), listed({Value(((j_73140 * 5.0) + 2.0)), Value(2.1), Value(((j_73140 * 5.0) + 3.8)), Value((2.4 + w_73141))})}), null, get(T5_73132, NM(254), SITE(108033))}; invoke(t160767, NM(501), SITE(108034), t160768, uint32_t(3)); }); });
(void)({ const Value t160769 = P15_73139; ({ const Value t160770[] = {listed({listed({listed({Value(((j_73140 * 5.0) + 3.8)), Value((2.4 + w_73141))}), listed({Value(((j_73140 * 5.0) + 4.0)), Value(0.5)})})}), ({ const Value t160771 = K_73130; ({ const Value t160772[] = {get(K_73130, NM(48), SITE(108035)), Value(0.4)}; invoke(t160771, NM(248), SITE(108036), t160772, uint32_t(2)); }); }), Value(0.6)}; invoke(t160769, NM(261), SITE(108037), t160770, uint32_t(3)); }); });
}
} }
(void)({ const Value t160773 = P15_73139; ({ const Value t160774[] = {listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.6)), Value(0.4)}), listed({Value((-1.1)), Value(0.4)}), listed({Value((-1.2)), Value(0.0)})}), ({ const Value t160775 = T5_73132; ({ const Value t160776[] = {listed({Value(80.0), Value(126.0), Value(164.0)})}; invoke(t160775, NM(176), SITE(108038), t160776, uint32_t(1)); }); })}; invoke(t160773, NM(260), SITE(108039), t160774, uint32_t(2)); }); });
return undefined;
}
// rainbow 79042
Value w11928(const Call& c) { Globals& G = *now_; (void)c;     Value K_73680 = c[0]; Value i_73681 = c[1]; Value T5_73682 = c[2]; 
const Value t162314 = T5_73682; needObject(t162314); Value r_73683 = get(t162314, NM(152), SITE(109006)); Value P15_73684 = ({ const Value t162315[] = {K_73680, T5_73682, Value((less(({ const Value t162316[] = {Value(1.0)}; call(r_73683, undefined, t162316, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(2.0)}; call(G.P0_2504, undefined, t162315, uint32_t(4)); }); const Value t162317 = K_73680; needObject(t162317); Value L3_73685 = get(t162317, NM(186), SITE(109007)); double rows4_73686 = 6.0; Value PAL_73687 = listed({listed({Value(204.0), Value(92.0), Value(84.0)}), listed({Value(226.0), Value(170.0), Value(76.0)}), listed({Value(96.0), Value(164.0), Value(150.0)}), listed({Value(92.0), Value(130.0), Value(184.0)}), listed({Value(196.0), Value(118.0), Value(160.0)}), listed({Value(150.0), Value(178.0), Value(92.0)}), listed({Value(230.0), Value(214.0), Value(168.0)}), listed({Value(214.0), Value(132.0), Value(84.0)}), listed({Value(128.0), Value(112.0), Value(172.0)})}); Value l_73688 = Value(array());
(void)({ const Value t162318 = P15_73684; ({ const Value t162319[] = {listed({listed({Value((-44.0)), Value((-2.0))}), listed({Value((-34.0)), Value(5.0), Value((-18.0)), Value(17.0)}), listed({Value((-4.0)), Value(27.0), Value(8.0), Value(26.0)}), listed({Value(24.0), Value(20.0), Value(44.0), Value((-2.0))})}), ({ const Value t162320 = T5_73682; ({ const Value t162321[] = {listed({Value(89.0), Value(105.0), Value(67.0)})}; invoke(t162320, NM(255), SITE(109008), t162321, uint32_t(1)); }); })}; invoke(t162318, NM(501), SITE(109009), t162319, uint32_t(2)); }); });
{ Box* y_73689 = box(Value((rows4_73686 - 1.0)));
for (bool t162322 = false;; t162322 = true) { if (t162322) { y_73689 = box(y_73689->v); (y_73689->v = Value((num(y_73689->v) - 1.0)));
 } if (!less(y_73689->v, Value(0.0), 3)) break;
{
double w_73690 = (38.0 - (num(y_73689->v) * 4.6));
{ Box* a2_73691 = box(Value(((-w_73690) + (2.0 * num(({ const Value t162326[] = {add(y_73689->v, Value(2.0))}; call(r_73683, undefined, t162326, uint32_t(1)); }))))));
for (bool t162325 = false;; t162325 = true) { if (t162325) { a2_73691 = box(a2_73691->v); (void)(a2_73691->v = ({ Value t162324 = a2_73691->v; add(t162324, Value((5.4 + (1.8 * num(({ const Value t162323[] = {get(i_73681, NM(131), SITE(109010)), y_73689->v, Value(double(i32(num(a2_73691->v)) | i32(0.0)))}; call(G.hash_228, undefined, t162323, uint32_t(3)); })))))); }));
 } if (!less(a2_73691->v, Value((w_73690 - 4.0)), 0)) break;
{
double b_73693 = (({ double t162327 = (num(y_73689->v) * 4.1); (t162327 + (0.8 * num(f11929(1.0, i_73681, y_73689, a2_73691)))); }) - 1.0); double ww_73694 = (4.4 + (1.4 * num(f11929(2.0, i_73681, y_73689, a2_73691)))); double h4_73695 = (less(f11929(3.0, i_73681, y_73689, a2_73691), Value(0.3), 0) ? 5.4 : 3.2);
(void)({ const Value t162328 = P15_73684; ({ const Value t162329[] = {a2_73691->v, Value(b_73693), Value(ww_73694), Value(h4_73695), ({ const Value t162330 = T5_73682; ({ const Value t162331[] = {element(PAL_73687, double(i32((num(f11929(4.0, i_73681, y_73689, a2_73691)) * 9.0)) | i32(0.0)))}; invoke(t162330, NM(255), SITE(109011), t162331, uint32_t(1)); }); })}; invoke(t162328, NM(107), SITE(109012), t162329, uint32_t(5)); }); });
if (less(f11929(5.0, i_73681, y_73689, a2_73691), Value(0.6), 0)) {
(void)({ const Value t162332 = P15_73684; ({ const Value t162333[] = {listed({listed({Value((num(a2_73691->v) - 0.4)), Value(((b_73693 + h4_73695) - 0.1))}), listed({add(a2_73691->v, Value(0.5)), Value(((b_73693 + h4_73695) + 1.3))}), listed({Value((num(add(a2_73691->v, Value(ww_73694))) - 0.5)), Value(((b_73693 + h4_73695) + 1.3))}), listed({add(add(a2_73691->v, Value(ww_73694)), Value(0.4)), Value(((b_73693 + h4_73695) - 0.1))})}), ({ const Value t162334 = T5_73682; ({ const Value t162335[] = {({ Value t162336 = listed({listed({Value(172.0), Value(96.0), Value(72.0)}), listed({Value(150.0), Value(84.0), Value(68.0)}), listed({Value(132.0), Value(134.0), Value(134.0)})}); element(t162336, double(i32((num(f11929(6.0, i_73681, y_73689, a2_73691)) * 3.0)) | i32(0.0))); })}; invoke(t162334, NM(255), SITE(109013), t162335, uint32_t(1)); }); })}; invoke(t162332, NM(260), SITE(109014), t162333, uint32_t(2)); }); });
} else {
(void)({ const Value t162337 = P15_73684; ({ const Value t162338[] = {Value((num(a2_73691->v) - 0.1)), Value((b_73693 + h4_73695)), Value((ww_73694 + 0.2)), Value(0.4), ({ const Value t162339 = T5_73682; ({ const Value t162340[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; invoke(t162339, NM(255), SITE(109015), t162340, uint32_t(1)); }); })}; invoke(t162337, NM(107), SITE(109016), t162338, uint32_t(5)); }); });
}
(void)({ const Value t162341 = P15_73684; ({ const Value t162342[] = {add(a2_73691->v, Value(0.6)), Value(((b_73693 + 0.5) + ((h4_73695 > 4.0) ? 2.2 : 0.0))), Value(1.0), Value(1.2), ({ const Value t162343[] = {K_73680, f11929(7.0, i_73681, y_73689, a2_73691), G.KEROSENE_2470}; call(G.pane3_2428, undefined, t162343, uint32_t(3)); })}; invoke(t162341, NM(107), SITE(109017), t162342, uint32_t(5)); }); });
(void)({ const Value t162344 = P15_73684; ({ const Value t162345[] = {Value((num(add(a2_73691->v, Value(ww_73694))) - 1.8)), Value((b_73693 + 0.5)), Value(1.0), Value(((h4_73695 > 4.0) ? 1.2 : 1.9)), ({ const Value t162346[] = {K_73680, f11929(8.0, i_73681, y_73689, a2_73691), G.KEROSENE_2470}; call(G.pane3_2428, undefined, t162346, uint32_t(3)); })}; invoke(t162344, NM(107), SITE(109018), t162345, uint32_t(5)); }); });
if (less(f11929(9.0, i_73681, y_73689, a2_73691), Value(0.16), 0)) {
(void)({ const Value t162347 = P15_73684; ({ const Value t162348[] = {({ const Value t162349[] = {Value(double(i32((num(a2_73691->v) * 3.0)) | i32(0.0))), add(add(a2_73691->v, Value(ww_73694)), Value(0.6)), Value((b_73693 + 1.5)), Value(1.4), Value(1.7), Value(11.0), Value(0.35)}; call(G.blob2_2443, undefined, t162349, uint32_t(7)); }), ({ const Value t162350 = T5_73682; ({ const Value t162351[] = {listed({Value(90.0), Value(108.0), Value(67.0)})}; invoke(t162350, NM(255), SITE(109019), t162351, uint32_t(1)); }); })}; invoke(t162347, NM(260), SITE(109020), t162348, uint32_t(2)); }); });
}
if (less(f11929(10.0, i_73681, y_73689, a2_73691), Value(0.3), 0)) {
(void)({ const Value t162352 = l_73688; ({ const Value t162353[] = {listed({add(a2_73691->v, Value((ww_73694 * 0.5))), Value(((b_73693 + h4_73695) - 0.4))})}; invoke(t162352, NM(2), SITE(109021), t162353, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t162354 = P15_73684; ({ const Value t162355[] = {listed({listed({listed({Value(((-3.0) + (num(y_73689->v) * 0.8))), Value(((num(y_73689->v) * 4.1) - 2.0))}), listed({Value(((-1.4) + (num(y_73689->v) * 0.8))), Value(((num(y_73689->v) * 4.1) + 2.1))})})}), ({ const Value t162356 = T5_73682; ({ const Value t162357[] = {listed({Value(224.0), Value(218.0), Value(204.0)})}; invoke(t162356, NM(255), SITE(109022), t162357, uint32_t(1)); }); }), Value(Jmax(1.2, (0.7 * num(get(T5_73682, NM(250), SITE(109023))))))}; invoke(t162354, NM(261), SITE(109024), t162355, uint32_t(3)); }); });
}
} }
if (less(get(L3_73685, NM(218), SITE(109025)), Value(0.01), 1)) {
(void)({ const Value t162358[] = {K_73680, P15_73684, l_73688, G.WARM15_2501, Value(0.9), Value(2.4)}; call(G.lampRow_2484, undefined, t162358, uint32_t(6)); });
}
return undefined;
}
// function 80529
Value w12037(const Call& c) { (void)c;     Value __74505 = c[0]; Value e_74506 = c[1]; 
return listed({listed({Value(0.0), Value((44.0 - (num(e_74506) * 2.0)))}), listed({Value((134.0 - (num(e_74506) * 13.0))), Value(15.0)})});
}
// hotsprings 80533
Value w12039(const Call& c) { Globals& G = *now_; (void)c;     Value K_74509 = c[0]; Value i_74510 = c[1]; Value T5_74511 = c[2]; 
Value P15_74512 = ({ const Value t164550[] = {K_74509, T5_74511, Value(1.0), Value(2.0)}; call(G.P02_2542, undefined, t164550, uint32_t(4)); }); const Value t164551 = K_74509; needObject(t164551); Value c2_74513 = get(t164551, NM(154), SITE(110340)); Value L3_74514 = get(t164551, NM(186), SITE(110341)); Value time_74515 = get(t164551, NM(148), SITE(110342)); const Value t164552 = T5_74511; needObject(t164552); Value r_74516 = get(t164552, NM(152), SITE(110343));
(void)({ const Value t164553 = P15_74512; ({ const Value t164554[] = {listed({listed({Value((-34.0)), Value(0.0)}), listed({Value((-24.0)), Value(0.9)}), listed({Value((-8.0)), Value(1.3)}), listed({Value(10.0), Value(1.1)}), listed({Value(26.0), Value(0.8)}), listed({Value(36.0), Value(0.0)})}), ({ const Value t164555 = T5_74511; ({ const Value t164556[] = {listed({Value(216.0), Value(206.0), Value(182.0)})}; invoke(t164555, NM(255), SITE(110344), t164556, uint32_t(1)); }); })}; invoke(t164553, NM(260), SITE(110345), t164554, uint32_t(2)); }); });
{ double e_74517 = 0.0;
for (; (e_74517 < 5.0); (e_74517 = (e_74517 + 1.0))) {
(void)({ const Value t164558 = P15_74512; ({ const Value t164559[] = {listed({listed({Value(((-26.0) + (e_74517 * 12.0))), Value(0.5)}), listed({Value(((-22.0) + (e_74517 * 12.0))), Value(1.0), Value(((-18.0) + (e_74517 * 12.0))), Value(0.5)}), listed({Value(((-22.0) + (e_74517 * 12.0))), Value(0.3), Value(((-26.0) + (e_74517 * 12.0))), Value(0.5)})}), ({ const Value t164560 = K_74509; ({ const Value t164561[] = {({ const Value t164562 = K_74509; ({ const Value t164563[] = {get(L3_74514, NM(289), SITE(110346)), ({ const Value t164564 = L3_74514; ({ const Value t164565[] = {listed({Value(96.0), Value(156.0), Value(160.0)})}; invoke(t164564, NM(282), SITE(110347), t164565, uint32_t(1)); }); }), Value(0.6)}; invoke(t164562, NM(249), SITE(110348), t164563, uint32_t(3)); }); })}; invoke(t164560, NM(248), SITE(110349), t164561, uint32_t(1)); }); })}; invoke(t164558, NM(501), SITE(110350), t164559, uint32_t(2)); }); });
} }
{ double j_74518 = 0.0;
for (; (j_74518 < 3.0); (j_74518 = (j_74518 + 1.0))) {
{
double x_74519 = ({ double t164568 = ((-20.0) + (j_74518 * 19.0)); (t164568 + (5.0 * num(({ const Value t164567[] = {Value(j_74518)}; call(r_74516, undefined, t164567, uint32_t(1)); })))); }); double p_74520 = (0.55 + (0.45 * std::sin(({ double t164569 = (num(time_74515) * (0.5 + (0.1 * j_74518))); (t164569 + (j_74518 * 2.0)); })))); double h4_74521 = ((2.4 + (3.4 * num(({ const Value t164570[] = {Value((j_74518 + 5.0))}; call(r_74516, undefined, t164570, uint32_t(1)); })))) * (0.5 + p_74520));
{ double e_74522 = 0.0;
for (; (e_74522 < 7.0); (e_74522 = (e_74522 + 1.0))) {
(void)({ const Value t164572 = P15_74512; ({ const Value t164573[] = {listed({listed({listed({Value(x_74519), Value(1.0)}), listed({Value((x_74519 + ((e_74522 - 3.0) * 0.22))), Value((h4_74521 * (1.0 - (std::fabs((e_74522 - 3.0)) * 0.13))))}), listed({Value((x_74519 + ((e_74522 - 3.0) * 0.42))), Value((h4_74521 * 0.5))})})}), ({ const Value t164574 = K_74509; ({ const Value t164575[] = {G.WHITE15_2537, Value(((0.5 * num(get(L3_74514, NM(278), SITE(110351)))) + 0.16))}; invoke(t164574, NM(248), SITE(110352), t164575, uint32_t(2)); }); }), Value(1.1)}; invoke(t164572, NM(261), SITE(110353), t164573, uint32_t(3)); }); });
} }
{ double e_74523 = 0.0;
for (; (e_74523 < 8.0); (e_74523 = (e_74523 + 1.0))) {
{
Value u_74524 = ({ double t164577 = e_74523; f60(time_74515, 0.11, t164577, Value(8.0), Value((j_74518 * 0.2))); });
(void)({ Value t164587 = ({ const Value t164578 = P15_74512; ({ const Value t164579[] = {Value((x_74519 + ((11.0 * num(u_74524)) * num(u_74524))))}; invoke(t164578, NM(108), SITE(110354), t164579, uint32_t(1)); }); }); Value t164588 = ({ const Value t164580 = P15_74512; ({ const Value t164581[] = {Value(((h4_74521 * 0.7) + (13.0 * num(u_74524))))}; invoke(t164580, NM(256), SITE(110355), t164581, uint32_t(1)); }); }); double t164589 = ({ double t164582 = (1.0 + (4.6 * num(u_74524))); (t164582 * num(get(T5_74511, NM(250), SITE(110356)))); }); Value t164590 = ({ const Value t164583 = K_74509; ({ const Value t164584[] = {get(L3_74514, NM(289), SITE(110357)), G.WHITE15_2537, Value((0.3 + (0.4 * num(get(L3_74514, NM(278), SITE(110358))))))}; invoke(t164583, NM(249), SITE(110359), t164584, uint32_t(3)); }); }); double t164591 = ({ double t164586 = (0.6 * (1.0 - num(u_74524))); (t164586 * num(({ const Value t164585[] = {u_74524, Value(0.0), Value(0.08)}; call(G.ease_227, undefined, t164585, uint32_t(3)); }))); }); f68(c2_74513, t164587, t164588, t164589, t164590, Value(t164591), Value(e_74523)); });
}
} }
}
} }
if ((less(({ const Value t164592[] = {K_74509, get(i_74510, NM(131), SITE(110360))}; call(G.day10_2335, undefined, t164592, uint32_t(2)); }), Value(0.4), 1) && less(get(T5_74511, NM(250), SITE(110361)), Value(2.0), 1))) {
{
(void)({ const Value t164593 = K_74509; ({ const Value t164594[] = {Value((num(get(i_74510, NM(77), SITE(110362))) - 29.0)), Value((num(get(i_74510, NM(133), SITE(110363))) - 1.5)), ({ Obj* t164595 = object(3); copyInto(t164595, ({ const Value t164596 = K_74509; ({ const Value t164597[] = {get(i_74510, NM(131), SITE(110364))}; invoke(t164596, NM(368), SITE(110365), t164597, uint32_t(1)); }); })); t164595->put(NM(57), TX(665)); t164595->put(NM(139), Value(1.0)); Value{t164595}; })}; invoke(t164593, NM(151), SITE(110366), t164594, uint32_t(3)); }); });
(void)({ const Value t164598 = K_74509; ({ const Value t164599[] = {Value((num(get(i_74510, NM(77), SITE(110367))) - 30.6)), Value((num(get(i_74510, NM(133), SITE(110368))) - 1.5)), ({ Obj* t164600 = object(2); copyInto(t164600, ({ const Value t164601 = K_74509; ({ const Value t164602[] = {add(get(i_74510, NM(131), SITE(110369)), Value(3.0))}; invoke(t164601, NM(368), SITE(110370), t164602, uint32_t(1)); }); })); t164600->put(NM(139), Value(1.0)); Value{t164600}; })}; invoke(t164598, NM(151), SITE(110371), t164599, uint32_t(3)); }); });
}
}
return undefined;
}
// bootdancers 81284
Value w12117(const Call& c) { Globals& G = *now_; (void)c;     Value K_75069 = c[0]; Value q2_75070 = c[1]; Value T5_75071 = c[2]; 
double w_75072 = (num(get(K_75069, NM(148), SITE(111420))) * 5.0);
{ double j_75073 = 0.0;
for (; (j_75073 < 5.0); (j_75073 = (j_75073 + 1.0))) {
{
Value X_75074 = ({ Value t166297 = get(q2_75070, NM(77), SITE(111421)); add(t166297, Value(((j_75073 - 2.0) * 1.3))); }); double up6_75075 = (Jmax(0.0, std::sin((w_75072 + ((truthy(double(i32(j_75073) & i32(1.0))) ? M_PI : 0.0) * 0.0)))) * 0.12); const Value t166299 = listOf(({ const Value t166298[] = {K_75069, X_75074, get(q2_75070, NM(133), SITE(111422))}; call(G.foot4_2475, undefined, t166298, uint32_t(3)); })); Value x_75076 = element(t166299, 0.0); Value y_75077 = element(t166299, 1.0); Value m3_75078 = element(t166299, 2.0); const Value t166300 = K_75069; needObject(t166300); Value c2_75079 = get(t166300, NM(154), SITE(111423));
(void)({ const Value t166301 = c2_75079; invoke(t166301, NM(31), SITE(111424), nullptr, uint32_t(0)); });
(void)({ const Value t166302 = c2_75079; ({ const Value t166303[] = {Value(0.0), Value(((-up6_75075) * num(m3_75078)))}; invoke(t166302, NM(195), SITE(111425), t166303, uint32_t(2)); }); });
(void)({ const Value t166304 = K_75069; ({ const Value t166305[] = {X_75074, get(q2_75070, NM(133), SITE(111426)), ({ Obj* t166306 = object(4); copyInto(t166306, ({ const Value t166307 = K_75069; ({ const Value t166308[] = {({ Value t166309 = get(q2_75070, NM(135), SITE(111427)); add(t166309, Value(j_75073)); })}; invoke(t166307, NM(368), SITE(111428), t166308, uint32_t(1)); }); })); t166306->put(NM(86), ({ Value t166310 = listed({TX(8193), TX(8194)}); element(t166310, double(i32(num(get(q2_75070, NM(135), SITE(111429)))) & i32(1.0))); })); t166306->put(NM(138), ((std::sin((w_75072 * 0.5)) > 0.0) ? TX(666) : TX(1015))); t166306->put(NM(139), Value(((std::sin((w_75072 * 0.125)) > 0.0) ? 1.0 : (-1.0)))); Value{t166306}; })}; invoke(t166304, NM(151), SITE(111430), t166305, uint32_t(3)); }); });
Value P15_75080 = ({ const Value t166311[] = {K_75069, x_75076, y_75077, m3_75078, get(T5_75071, NM(254), SITE(111431))}; call(G.pen5_2429, undefined, t166311, uint32_t(5)); });
(void)({ const Value t166312 = P15_75080; ({ const Value t166313[] = {Value((-0.17)), Value(0.0), Value(0.14), Value(0.4), ({ const Value t166314 = T5_75071; ({ const Value t166315[] = {listed({Value(54.0), Value(56.0), Value(60.0)})}; invoke(t166314, NM(176), SITE(111432), t166315, uint32_t(1)); }); })}; invoke(t166312, NM(107), SITE(111433), t166313, uint32_t(5)); }); });
(void)({ const Value t166316 = P15_75080; ({ const Value t166317[] = {Value(0.04), Value(0.0), Value(0.14), Value(0.4), ({ const Value t166318 = T5_75071; ({ const Value t166319[] = {listed({Value(54.0), Value(56.0), Value(60.0)})}; invoke(t166318, NM(176), SITE(111434), t166319, uint32_t(1)); }); })}; invoke(t166316, NM(107), SITE(111435), t166317, uint32_t(5)); }); });
(void)({ const Value t166320 = c2_75079; invoke(t166320, NM(38), SITE(111436), nullptr, uint32_t(0)); });
}
} }
{ double j_75081 = 0.0;
for (; (j_75081 < 4.0); (j_75081 = (j_75081 + 1.0))) {
(void)({ const Value t166322 = K_75069; ({ const Value t166323[] = {({ Value t166325 = get(q2_75070, NM(77), SITE(111437)); add(t166325, Value(({ double t166324 = (truthy(double(i32(j_75081) & i32(1.0))) ? 1.0 : (-1.0)); (t166324 * (4.4 + (j_75081 * 0.5))); }))); }), get(q2_75070, NM(133), SITE(111438)), ({ Obj* t166326 = object(3); copyInto(t166326, ({ const Value t166327 = K_75069; ({ const Value t166328[] = {({ Value t166329 = add(get(q2_75070, NM(135), SITE(111439)), Value(9.0)); add(t166329, Value(j_75081)); })}; invoke(t166327, NM(368), SITE(111440), t166328, uint32_t(1)); }); })); t166326->put(NM(139), Value((truthy(double(i32(j_75081) & i32(1.0))) ? (-1.0) : 1.0))); t166326->put(NM(57), ((j_75081 == 2.0) ? TX(665) : ({ 0.0; undefined; }))); Value{t166326}; })}; invoke(t166322, NM(151), SITE(111441), t166323, uint32_t(3)); }); });
} }
return undefined;
}
// species 81592
Value w12154(const Call& c) { (void)c;     Value r_75216 = c[0]; 
return (less(r_75216, Value(0.8), 0) ? listed({TX(8204), Value(0.4), Value(1.0)}) : (less(r_75216, Value(0.9), 0) ? listed({TX(1793), Value(0.4), Value(0.9)}) : (less(r_75216, Value(0.94), 0) ? listed({TX(8065), Value(1.2), Value(2.6)}) : (less(r_75216, Value(0.98), 0) ? listed({TX(2079), Value(1.8), Value(3.6)}) : listed({TX(8090), Value(3.0), Value(5.5)})))));
}
// dry 81720
Value w12158(const Call& c) { Globals& G = *now_; (void)c;     Value d_75220 = c[0]; 
return Value(((0.3 * num(({ const Value t166478[] = {d_75220}; call(G.green2_2576, undefined, t166478, uint32_t(1)); }))) - 0.05));
}
// species 81968
Value w12165(const Call& c) { (void)c;     Value r_75227 = c[0]; 
return (less(r_75227, Value(0.8), 0) ? listed({TX(1793), Value(0.4), Value(0.9)}) : listed({TX(114), Value(0.5), Value(1.6)}));
}
// function 82634
Value w12192(const Call& c) { (void)c;   const Value S37_75265 = c.fn->held_()[0];  Value x_75267 = c[0]; Value e_75268 = c[1]; 
if (less(({ const Value t166529 = S37_75265; ({ const Value t166530[] = {add(Value(80.0), e_75268)}; invoke(t166529, NM(152), SITE(111503), t166530, uint32_t(1)); }); }), Value(0.74), 0)) {
(void)({ const Value t166531 = S37_75265; ({ const Value t166532[] = {x_75267, made(SHAPE(1854), {Value((1.0 + (0.3 * num(e_75268)))), Value((less(({ const Value t166533 = S37_75265; ({ const Value t166534[] = {add(Value(84.0), e_75268)}; invoke(t166533, NM(152), SITE(111504), t166534, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), (less(({ const Value t166535 = S37_75265; ({ const Value t166536[] = {add(Value(88.0), e_75268)}; invoke(t166535, NM(152), SITE(111505), t166536, uint32_t(1)); }); }), Value(0.8), 1) ? TX(63) : TX(65)), (less(({ const Value t166537 = S37_75265; ({ const Value t166538[] = {add(Value(92.0), e_75268)}; invoke(t166537, NM(152), SITE(111506), t166538, uint32_t(1)); }); }), Value(0.3), 0) ? TX(364) : ({ 0.0; undefined; }))}), add(Value(9.0), e_75268)}; invoke(t166531, NM(151), SITE(111507), t166532, uint32_t(3)); }); });
}
return undefined;
}
// back 82919
Value w12229(const Call& c) { Globals& G = *now_; (void)c;     Value K_75382 = c[0]; Value z_75383 = c[1]; 
if (!equal(z_75383, Value(95.0))) {
return undefined;
}
(void)({ const Value t166917[] = {K_75382, Value(84.0), Value(6.4), Value(function(w12230, "", 3, {K_75382}, 2))}; call(G.each2_2621, undefined, t166917, uint32_t(4)); });
return undefined;
}
// seaoats 84160
Value w12345(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t167654[] = {G.seaoats_2690}; call(G.soft4_2691, undefined, t167654, uint32_t(1)); });
}
// add4 84171
Value w12346(const Call& c) { Globals& G = *now_; (void)c;     Value name_75783 = c[0]; Value q2_75784 = c[1]; Value can5_75785 = c[2]; 
for (Walk t167655(listed({TX(613), TX(6715), TX(1410), TX(2421), TX(2254), TX(6716), TX(6717)})); t167655.next();) { Value k_75786 = t167655.now();
if (equal(Value(kindOf(element(q2_75784, k_75786))), TX(104))) {
(void)({ const Value t167657 = ({ const Value t167656[] = {element(q2_75784, k_75786)}; call(G.P27_2665, undefined, t167656, uint32_t(1)); }); put(q2_75784, k_75786, t167657); t167657; });
}
}
(void)({ const Value t167659 = G.CARS_856; const Value t167660 = name_75783; Value t167658 = element(t167659, t167660); if (!truthy(t167658)) { t167658 = q2_75784; put(t167659, t167660, t167658); } t167658; });
(void)({ const Value t167662 = G.CAN_888; const Value t167663 = name_75783; Value t167661 = element(t167662, t167663); if (!truthy(t167661)) { t167661 = can5_75785; put(t167662, t167663, t167661); } t167661; });
return undefined;
}
// whitechapel 85134
Value w12403(const Call& c) { Globals& G = *now_; (void)c;     Value K_76235 = c[0]; Value i_76236 = c[1]; Value T5_76237 = c[2]; 
const Value t169172 = T5_76237; needObject(t169172); Value r_76238 = get(t169172, NM(152), SITE(113000)); Value P15_76239 = ({ const Value t169173[] = {K_76235, i_76236, T5_76237}; call(G.begin_2673, undefined, t169173, uint32_t(3)); }); Value q2_76240 = ({ const Value t169174 = T5_76237; ({ const Value t169175[] = {listed({Value(238.0), Value(236.0), Value(228.0)})}; invoke(t169174, NM(255), SITE(113001), t169175, uint32_t(1)); }); }); Value roof5_76241 = ({ const Value t169176 = T5_76237; ({ const Value t169177[] = {listed({Value(112.0), Value(116.0), Value(120.0)})}; invoke(t169176, NM(255), SITE(113002), t169177, uint32_t(1)); }); });
(void)({ const Value t169178 = P15_76239; ({ const Value t169179[] = {Value((-4.0)), Value(0.0), Value(15.0), Value(4.4), q2_76240}; invoke(t169178, NM(107), SITE(113003), t169179, uint32_t(5)); }); });
(void)({ const Value t169180 = P15_76239; ({ const Value t169181[] = {listed({listed({Value((-5.0)), Value(4.2)}), listed({Value((-1.6)), Value(8.0)}), listed({Value(8.6), Value(8.0)}), listed({Value(12.0), Value(4.2)})}), roof5_76241}; invoke(t169180, NM(260), SITE(113004), t169181, uint32_t(2)); }); });
(void)({ const Value t169182 = P15_76239; ({ const Value t169183[] = {Value((-7.6)), Value(0.0), Value(4.4), Value(7.2), q2_76240}; invoke(t169182, NM(107), SITE(113005), t169183, uint32_t(5)); }); });
(void)({ const Value t169184 = P15_76239; ({ const Value t169185[] = {listed({listed({Value((-8.0)), Value(7.0)}), listed({Value((-5.4)), Value(9.0)}), listed({Value((-2.8)), Value(7.0)})}), roof5_76241}; invoke(t169184, NM(260), SITE(113006), t169185, uint32_t(2)); }); });
(void)({ const Value t169186 = P15_76239; ({ const Value t169187[] = {Value((-6.6)), Value(8.0), Value(2.4), Value(2.6), q2_76240}; invoke(t169186, NM(107), SITE(113007), t169187, uint32_t(5)); }); });
(void)({ const Value t169188 = P15_76239; ({ const Value t169189[] = {listed({listed({Value((-6.9)), Value(10.5)}), listed({Value((-5.4)), Value(16.0)}), listed({Value((-3.9)), Value(10.5)})}), roof5_76241}; invoke(t169188, NM(260), SITE(113008), t169189, uint32_t(2)); }); });
(void)({ const Value t169190 = P15_76239; ({ const Value t169191[] = {listed({listed({listed({Value((-5.4)), Value(16.0)}), listed({Value((-5.4)), Value(17.6)})}), listed({listed({Value((-5.9)), Value(17.0)}), listed({Value((-4.9)), Value(17.0)})})})}; invoke(t169190, NM(261), SITE(113009), t169191, uint32_t(1)); }); });
{ double e_76242 = 0.0;
for (; (e_76242 < 4.0); (e_76242 = (e_76242 + 1.0))) {
(void)({ const Value t169193 = P15_76239; ({ const Value t169194[] = {listed({listed({Value(((-1.6) + (e_76242 * 3.2))), Value(1.2)}), listed({Value(((-1.6) + (e_76242 * 3.2))), Value(2.8)}), listed({Value(((-1.0) + (e_76242 * 3.2))), Value(3.5), Value(((-0.4) + (e_76242 * 3.2))), Value(2.8)}), listed({Value(((-0.4) + (e_76242 * 3.2))), Value(1.2)})}), ({ const Value t169195[] = {K_76235, ({ const Value t169196[] = {Value(e_76242)}; call(r_76238, undefined, t169196, uint32_t(1)); }), listed({Value(255.0), Value(206.0), Value(140.0)})}; call(G.pane3_2428, undefined, t169195, uint32_t(3)); })}; invoke(t169193, NM(501), SITE(113010), t169194, uint32_t(2)); }); });
} }
(void)({ const Value t169197 = P15_76239; ({ const Value t169198[] = {Value((-6.2)), Value(0.0), Value(1.6), Value(2.6), ({ const Value t169199 = T5_76237; ({ const Value t169200[] = {listed({Value(150.0), Value(62.0), Value(56.0)})}; invoke(t169199, NM(255), SITE(113011), t169200, uint32_t(1)); }); })}; invoke(t169197, NM(107), SITE(113012), t169198, uint32_t(5)); }); });
(void)({ Value t169203 = get(i_76236, NM(131), SITE(113013)); f3015(K_76235, P15_76239, Value(17.0), Value(11.0), t169203, ({ const Value t169201 = T5_76237; ({ const Value t169202[] = {listed({Value(86.0), Value(99.0), Value(67.0)})}; invoke(t169201, NM(255), SITE(113014), t169202, uint32_t(1)); }); }), TX(2092)); });
return undefined;
}
// ranch 85180
Value w12408(const Call& c) { Globals& G = *now_; (void)c;     Value K_76267 = c[0]; Value i_76268 = c[1]; Value T5_76269 = c[2]; 
const Value t169281 = T5_76269; needObject(t169281); Value r_76270 = get(t169281, NM(152), SITE(113078)); Value P15_76271 = ({ const Value t169282[] = {K_76267, i_76268, T5_76269}; call(G.begin_2673, undefined, t169282, uint32_t(3)); }); Value q2_76272 = ({ const Value t169283 = T5_76269; ({ const Value t169284[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t169283, NM(255), SITE(113079), t169284, uint32_t(1)); }); });
(void)({ const Value t169285 = P15_76271; ({ const Value t169286[] = {Value((-14.0)), Value(0.0), Value(12.0), Value(5.0), ({ const Value t169287 = T5_76269; ({ const Value t169288[] = {listed({Value(164.0), Value(76.0), Value(62.0)})}; invoke(t169287, NM(255), SITE(113080), t169288, uint32_t(1)); }); })}; invoke(t169285, NM(107), SITE(113081), t169286, uint32_t(5)); }); });
(void)({ const Value t169289 = P15_76271; ({ const Value t169290[] = {listed({listed({Value((-15.0)), Value(4.8)}), listed({Value((-12.0)), Value(8.2)}), listed({Value((-8.0)), Value(9.6)}), listed({Value((-4.0)), Value(8.2)}), listed({Value((-1.0)), Value(4.8)})}), ({ const Value t169291 = T5_76269; ({ const Value t169292[] = {element(G.TIN3_2671, 1.0)}; invoke(t169291, NM(255), SITE(113082), t169292, uint32_t(1)); }); })}; invoke(t169289, NM(260), SITE(113083), t169290, uint32_t(2)); }); });
(void)({ const Value t169293 = P15_76271; ({ const Value t169294[] = {Value((-10.0)), Value(0.0), Value(4.0), Value(3.8), ({ const Value t169295 = T5_76269; ({ const Value t169296[] = {listed({Value(120.0), Value(54.0), Value(46.0)})}; invoke(t169295, NM(255), SITE(113084), t169296, uint32_t(1)); }); })}; invoke(t169293, NM(107), SITE(113085), t169294, uint32_t(5)); }); });
(void)({ const Value t169297 = P15_76271; ({ const Value t169298[] = {listed({listed({listed({Value((-10.0)), Value(0.0)}), listed({Value((-6.0)), Value(3.8)})}), listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-10.0)), Value(3.8)})})}), q2_76272, Value(1.0)}; invoke(t169297, NM(261), SITE(113086), t169298, uint32_t(3)); }); });
(void)({ const Value t169299 = P15_76271; ({ const Value t169300[] = {Value(5.0), Value(0.0), Value(13.0), Value(3.4), q2_76272}; invoke(t169299, NM(107), SITE(113087), t169300, uint32_t(5)); }); });
(void)({ const Value t169301 = P15_76271; ({ const Value t169302[] = {listed({listed({Value(4.0), Value(3.3)}), listed({Value(7.0), Value(6.0)}), listed({Value(16.0), Value(6.0)}), listed({Value(19.0), Value(3.3)})}), ({ const Value t169303 = T5_76269; ({ const Value t169304[] = {listed({Value(116.0), Value(120.0), Value(124.0)})}; invoke(t169303, NM(255), SITE(113088), t169304, uint32_t(1)); }); })}; invoke(t169301, NM(260), SITE(113089), t169302, uint32_t(2)); }); });
(void)({ const Value t169305 = P15_76271; ({ const Value t169306[] = {Value(6.6), Value(1.0), Value(1.5), Value(1.5), ({ const Value t169307[] = {K_76267, ({ const Value t169308[] = {Value(1.0)}; call(r_76270, undefined, t169308, uint32_t(1)); })}; call(G.pane3_2428, undefined, t169307, uint32_t(2)); })}; invoke(t169305, NM(107), SITE(113090), t169306, uint32_t(5)); }); });
(void)({ const Value t169309 = P15_76271; ({ const Value t169310[] = {Value(14.6), Value(1.0), Value(1.5), Value(1.5), ({ const Value t169311[] = {K_76267, ({ const Value t169312[] = {Value(2.0)}; call(r_76270, undefined, t169312, uint32_t(1)); })}; call(G.pane3_2428, undefined, t169311, uint32_t(2)); })}; invoke(t169309, NM(107), SITE(113091), t169310, uint32_t(5)); }); });
(void)({ const Value t169313 = P15_76271; ({ const Value t169314[] = {Value(10.6), Value(0.0), Value(1.4), Value(2.4), ({ const Value t169315 = T5_76269; ({ const Value t169316[] = {listed({Value(84.0), Value(112.0), Value(122.0)})}; invoke(t169315, NM(255), SITE(113092), t169316, uint32_t(1)); }); })}; invoke(t169313, NM(107), SITE(113093), t169314, uint32_t(5)); }); });
Value l_76273 = Value(array());
{ double x_76274 = (-34.0);
for (; (x_76274 <= 34.0); (void)(x_76274 = (x_76274 + 3.4))) {
(void)({ const Value t169318 = l_76273; ({ const Value t169319[] = {listed({listed({Value(x_76274), Value((-1.4))}), listed({Value(x_76274), Value(0.1)})})}; invoke(t169318, NM(2), SITE(113094), t169319, uint32_t(1)); }); });
} }
for (Walk t169320(listed({Value((-0.9)), Value((-0.4)), Value(0.05)})); t169320.next();) { Value y_76275 = t169320.now();
(void)({ const Value t169321 = l_76273; ({ const Value t169322[] = {listed({listed({Value((-34.0)), y_76275}), listed({Value(34.0), y_76275})})}; invoke(t169321, NM(2), SITE(113095), t169322, uint32_t(1)); }); });
}
(void)({ const Value t169323 = P15_76271; ({ const Value t169324[] = {l_76273, q2_76272, Value(1.2)}; invoke(t169323, NM(261), SITE(113096), t169324, uint32_t(3)); }); });
if (less(get(get(K_76267, NM(186), SITE(113097)), NM(218), SITE(113098)), Value(0.7), 0)) {
{ double e_76276 = 0.0;
for (; (e_76276 < 4.0); (e_76276 = (e_76276 + 1.0))) {
(void)({ const Value t169326 = K_76267; ({ const Value t169327[] = {TX(1033), Value(({ double t169330 = ({ double t169328 = (num(get(i_76268, NM(77), SITE(113099))) - 26.0); (t169328 + (e_76276 * 14.0)); }); (t169330 + (2.0 * std::sin(({ double t169329 = (num(get(K_76267, NM(148), SITE(113100))) * 0.05); (t169329 + e_76276); })))); })), Value((num(get(i_76268, NM(133), SITE(113101))) - 3.0)), made(SHAPE(1670), {Value((less(({ const Value t169331[] = {Value((10.0 + e_76276))}; call(r_76270, undefined, t169331, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t169332 = (num(get(K_76267, NM(148), SITE(113102))) * 0.2); (t169332 + (e_76276 * 2.0)); })) > 0.0) ? 1.0 : 0.0)), ({ Value t169333 = listed({TX(7500), TX(7501), TX(7502), TX(8368)}); element(t169333, e_76276); }), TX(611), Value(({ double t169334 = (num(get(K_76267, NM(148), SITE(113103))) * 1.3); (t169334 + e_76276); }))})}; invoke(t169326, NM(973), SITE(113104), t169327, uint32_t(4)); }); });
} }
}
(void)({ Value t169337 = get(i_76268, NM(131), SITE(113105)); f3015(K_76267, P15_76271, Value(25.0), Value(12.0), t169337, ({ const Value t169335 = T5_76269; ({ const Value t169336[] = {listed({Value(86.0), Value(99.0), Value(67.0)})}; invoke(t169335, NM(255), SITE(113106), t169336, uint32_t(1)); }); }), TX(2092)); });
return undefined;
}
// function 85368
Value w12422(const Call& c) { (void)c;   const Value K_76392 = c.fn->held_()[0]; const Value i_76393 = c.fn->held_()[1];  Value X_76408 = c[0]; 
return ({ const Value t169759 = get(K_76392, NM(78), SITE(113330)); ({ const Value t169760[] = {X_76408, Value((num(get(i_76393, NM(133), SITE(113331))) - 3.0))}; invoke(t169759, NM(53), SITE(113332), t169760, uint32_t(2)); }); });
}
// function 87449
Value w12575(const Call& c) { (void)c;     Value x_77397 = c[0]; 
return listed({listed({x_77397, Value(1.6)}), listed({x_77397, Value(4.6)})});
}
// at15 87606
Value w12588(const Call& c) { (void)c;   const Value K_77492 = c.fn->held_()[0]; const Value X_77500 = c.fn->held_()[1]; const Value H6_77504 = c.fn->held_()[2];  Value a2_77516 = c[0]; Value z_77517 = c[1]; 
return listed({({ const Value t172975 = K_77492; ({ const Value t172976[] = {add(X_77500, a2_77516), z_77517}; invoke(t172975, NM(311), SITE(115282), t172976, uint32_t(2)); }); }), add(({ const Value t172977 = K_77492; ({ const Value t172978[] = {H6_77504, z_77517}; invoke(t172977, NM(312), SITE(115283), t172978, uint32_t(2)); }); }), Value(1.0))});
}
// function 87705
Value w12596(const Call& c) { (void)c;   const double H6_77580 = num(c.fn->held_()[0]);  Value __77583 = c[0]; Value e_77584 = c[1]; 
return listed({listed({Value((-num(f12595((num(e_77584) * 5.0), H6_77580)))), Value((num(e_77584) * 5.0))}), listed({f12595(((num(e_77584) * 5.0) + 5.0), H6_77580), Value(((num(e_77584) * 5.0) + 5.0))})});
}
// function 87706
Value w12599(const Call& c) { (void)c;     Value __77589 = c[0]; Value e_77590 = c[1]; 
return listed({Value((truthy(double(i32(num(e_77590)) & i32(1.0))) ? 1.2 : (-1.2))), Value((num(e_77590) * 2.5))});
}
// terrace3 88744
Value w12708(const Call& c) { Globals& G = *now_; (void)c;     Value K_78243 = c[0]; Value i_78244 = c[1]; Value X_78245 = c[2]; Value m3_78246 = c[3]; 

if ((less(f12709(Value(1.0), K_78243, i_78244), Value(0.62), 1) || less(get(get(K_78243, NM(145), SITE(116459)), NM(128), SITE(116460)), Value(0.4), 1))) {
return undefined;
}
Value mat5_78248 = ({ const Value t175133[] = {K_78243}; call(G.near6_2426, undefined, t175133, uint32_t(1)); }); Value P15_78249 = ({ const Value t175134[] = {K_78243, ({ const Value t175135 = K_78243; ({ const Value t175136[] = {X_78245, Value(56.6)}; invoke(t175135, NM(311), SITE(116461), t175136, uint32_t(2)); }); }), add(({ const Value t175137 = K_78243; ({ const Value t175138[] = {({ const Value t175139 = get(K_78243, NM(144), SITE(116462)); ({ const Value t175140[] = {add(X_78245, Value(9.0))}; invoke(t175139, NM(40), SITE(116463), t175140, uint32_t(1)); }); }), Value(56.6)}; invoke(t175137, NM(312), SITE(116464), t175138, uint32_t(2)); }); }), Value(1.0)), Value(({ Value t175141 = get(K_78243, NM(196), SITE(116465)); (num(t175141) / num(add(Value(56.6), get(K_78243, NM(300), SITE(116466))))); })), ({ const Value t175142 = K_78243; ({ const Value t175143[] = {get(K_78243, NM(48), SITE(116467)), Value(0.7)}; invoke(t175142, NM(248), SITE(116468), t175143, uint32_t(2)); }); })}; call(G.pen5_2429, undefined, t175134, uint32_t(5)); }); Value q2_78250 = ({ const Value t175144[] = {({ Value t175145 = G.SHADE_2669; element(t175145, double(i32((num(f12709(Value(2.0), K_78243, i_78244)) * 6.0)) | i32(0.0))); })}; call(mat5_78248, undefined, t175144, uint32_t(1)); });
(void)({ const double t175146 = 0.9; set(get(K_78243, NM(154), SITE(116469)), NM(177), Value(t175146), SITE(116470)); t175146; });
{ double e_78252 = 0.0;
for (; (e_78252 < 4.0); (e_78252 = (e_78252 + 1.0))) {
{
double a2_78253 = (2.4 + (e_78252 * 4.0));
(void)({ const Value t175148[] = {K_78243, P15_78249, Value(a2_78253), Value(2.5), q2_78250, Value(0.0)}; call(G.parasol2_2710, undefined, t175148, uint32_t(6)); });
(void)({ const Value t175149 = P15_78249; ({ const Value t175150[] = {Value((a2_78253 - 0.6)), Value(0.7), Value(1.2), Value(0.1), ({ const Value t175151[] = {G.CREAM6_2790}; call(mat5_78248, undefined, t175151, uint32_t(1)); })}; invoke(t175149, NM(107), SITE(116471), t175150, uint32_t(5)); }); });
(void)({ const Value t175152 = P15_78249; ({ const Value t175153[] = {listed({listed({listed({Value(a2_78253), Value(0.0)}), listed({Value(a2_78253), Value(0.7)})})}), get(P15_78249, NM(254), SITE(116472)), Value(1.0)}; invoke(t175152, NM(261), SITE(116473), t175153, uint32_t(3)); }); });
if ((less(get(get(K_78243, NM(186), SITE(116474)), NM(367), SITE(116475)), Value((-22.0)), 1) && less(get(K_78243, NM(127), SITE(116476)), Value(8.0), 1))) {
{
for (Walk t175154(listed({Value((-1.0)), Value(1.0)})); t175154.next();) { Value d_78254 = t175154.now();
if (less(f12709(add(Value((10.0 + (e_78252 * 2.0))), d_78254), K_78243, i_78244), Value(0.72), 0)) {
(void)({ const Value t175155 = K_78243; ({ const Value t175156[] = {({ Value t175157 = add(X_78245, Value(a2_78253)); add(t175157, Value((num(d_78254) * 0.85))); }), Value(56.4), ({ Obj* t175158 = object(5); copyInto(t175158, ({ const Value t175159 = K_78243; ({ const Value t175160[] = {Value(double(i32(num(add(Value(({ double t175161 = (num(i_78244) * 11.0); (t175161 + (e_78252 * 2.0)); })), d_78254))) & i32(4095.0)))}; invoke(t175159, NM(368), SITE(116477), t175160, uint32_t(1)); }); })); t175158->put(NM(138), TX(921)); t175158->put(NM(567), TX(1062)); t175158->put(NM(139), Value((-num(d_78254)))); t175158->put(NM(57), (less(d_78254, Value(0.0), 1) ? TX(664) : ({ 0.0; undefined; }))); Value{t175158}; })}; invoke(t175155, NM(151), SITE(116478), t175156, uint32_t(3)); }); });
}
}
}
}
}
} }
(void)({ const Value t175162 = P15_78249; ({ const Value t175163[] = {listed({listed({Value(17.0), Value(0.0)}), listed({Value(17.2), Value(1.3)}), listed({Value(17.9), Value(1.3)}), listed({Value(18.1), Value(0.0)})}), ({ const Value t175164[] = {listed({Value(52.0), Value(60.0), Value(62.0)})}; call(mat5_78248, undefined, t175164, uint32_t(1)); })}; invoke(t175162, NM(260), SITE(116479), t175163, uint32_t(2)); }); });
(void)({ m3_78246; undefined; });
return undefined;
}
// species 89374
Value w12759(const Call& c) { (void)c;     Value r_78378 = c[0]; 
return (less(r_78378, Value(0.74), 0) ? listed({TX(8480), Value(13.0), Value(26.0)}) : (less(r_78378, Value(0.88), 0) ? listed({TX(2101), Value(5.0), Value(10.0)}) : listed({TX(8510), Value(1.2), Value(2.2)})));
}
// function 89764
Value w12784(const Call& c) { Globals& G = *now_; (void)c;     Value K_78416 = c[0]; Value n3_78417 = c[1]; Value z_78418 = c[2]; Value l_78419 = restArgs(c, 3); 
(void)({ const Value t175438 = G.more6_2784; ({ Arr* t175439 = array(4); t175439->push(K_78416); t175439->push(n3_78417); t175439->push(z_78418); spread(t175439, l_78419); const Value t175439r = invoke(t175438, NM(499), SITE(116661), t175439->a, uint32_t(t175439->n)); keep(t175439); t175439r; }); });
if (truthy(({ const Value t175442 = get(({ Value t175440 = get(K_78416, NM(389), SITE(116662)); element(t175440, get(K_78416, NM(390), SITE(116663))); }), NM(3102), SITE(116664)); truthy(t175442) ? t175442 : get(({ Value t175441 = get(K_78416, NM(389), SITE(116665)); element(t175441, get(K_78416, NM(392), SITE(116666))); }), NM(3102), SITE(116667)); }))) {
(void)({ const Value t175443[] = {K_78416, z_78418}; call(G.back2_2800, undefined, t175443, uint32_t(2)); });
}
return undefined;
}
// glass 90129
Value w12811(const Call& c) { Globals& G = *now_; (void)c;     Value c2_78497 = c[0]; const Value t175553 = c[1]; needObject(t175553); Value put7_78498 = get(t175553, NM(466), SITE(116761)); Value r_78499 = get(t175553, NM(152), SITE(116762)); Value name_78500 = get(t175553, NM(64), SITE(116763)); Value fuel2_78501 = get(t175553, NM(457), SITE(116764)); Value seed2_78502 = get(t175553, NM(131), SITE(116765)); 
double R4_78503 = ({ Value t175557 = ({ const Value t175554[] = {Value((((num(get(c2_78497, NM(186), SITE(116766))) - 1000.0) / 2.0) / 0.955)), Value(760.0), Value(1500.0)}; call(G.clamp4_224, undefined, t175554, uint32_t(3)); }); (num(t175557) * num(({ const Value t175555[] = {Value(0.7), Value(1.0), ({ const Value t175556[] = {seed2_78502, Value(7010.0), get(c2_78497, NM(49), SITE(116767))}; call(G.hash_228, undefined, t175556, uint32_t(3)); })}; call(G.mix3_225, undefined, t175555, uint32_t(3)); }))); }); double zc_78504 = (0.3 * R4_78503); double half5_78505 = std::sqrt(((R4_78503 * R4_78503) - Jpow((zc_78504 - 31.0), 2.0))); double cx_78506 = (num(get(c2_78497, NM(186), SITE(116768))) / 2.0);
(void)({ const Value t175558[] = {TX(56), Value(((cx_78506 - half5_78505) + 98.0)), made(SHAPE(1883), {TX(2), Value((num(add(add(get(c2_78497, NM(123), SITE(116769)), Value(cx_78506)), Value(half5_78505))) - 98.0)), Value(true)})}; call(put7_78498, undefined, t175558, uint32_t(3)); });
Value d_78507 = ({ const Value t175559[] = {TX(359), Value((cx_78506 - half5_78505)), made(SHAPE(1884), {Value((2.0 * half5_78505)), add(add(get(c2_78497, NM(123), SITE(116770)), Value(cx_78506)), Value(half5_78505)), add(get(c2_78497, NM(123), SITE(116771)), Value(cx_78506)), Value(zc_78504), Value(R4_78503), Value((0.36 * R4_78503)), Value(half5_78505), call(name_78500, undefined, nullptr, uint32_t(0)), Value(std::floor((1000000.0 * num(({ const Value t175560[] = {seed2_78502, Value(7003.0), get(c2_78497, NM(49), SITE(116772))}; call(G.hash_228, undefined, t175560, uint32_t(3)); })))))})}; call(put7_78498, undefined, t175559, uint32_t(3)); });
(void)({ Value t175564 = ({ const Value t175561 = get(c2_78497, NM(456), SITE(116774)); ({ const Value t175562[] = {Value(function(w12812, "", 1, {}, 2))}; invoke(t175561, NM(370), SITE(116775), t175562, uint32_t(1)); }); }); ({ const Value t175563 = get(d_78507, NM(64), SITE(116773)); set(t175564, NM(64), t175563, SITE(116776)); t175563; }); });
(void)({ const Value t175565 = d_78507; set(c2_78497, NM(870), t175565, SITE(116777)); t175565; });
(void)({ const Value t175566 = f3101(d_78507, TX(1464)); set(d_78507, NM(3104), t175566, SITE(116778)); t175566; });
for (Walk t175567(listed({listed({Value(0.0), Value(((cx_78506 - half5_78505) - 1250.0))}), listed({Value(1.0), Value(((cx_78506 + half5_78505) + 1250.0))})})); t175567.next();) { const Value t175568 = listOf(t175567.now()); Value i_78509 = element(t175568, 0.0); Value x_78510 = element(t175568, 1.0);
if ((less(x_78510, Value(120.0), 1) && less(x_78510, Value((num(get(c2_78497, NM(186), SITE(116779))) - 60.0)), 0))) {
{
Value what_78511 = (truthy(i_78509) ? ({ Value t175570 = listed({TX(8561), TX(8562), TX(7604)}); element(t175570, double(i32((num(({ const Value t175569[] = {seed2_78502, Value(7015.0), get(c2_78497, NM(49), SITE(116780))}; call(G.hash_228, undefined, t175569, uint32_t(3)); })) * 3.0)) | i32(0.0))); }) : TX(8563));
(void)({ const Value t175571[] = {TX(194), x_78510, made(SHAPE(55), {what_78511, Value((truthy(i_78509) ? 120.0 : (2300.0 + (900.0 * num(({ const Value t175572[] = {seed2_78502, Value(7014.0), get(c2_78497, NM(49), SITE(116781))}; call(G.hash_228, undefined, t175572, uint32_t(3)); })))))), Value(std::floor((1000000.0 * num(({ const Value t175573[] = {seed2_78502, add(Value(7016.0), i_78509), get(c2_78497, NM(49), SITE(116782))}; call(G.hash_228, undefined, t175573, uint32_t(3)); }))))), TX(2)})}; call(put7_78498, undefined, t175571, uint32_t(3)); });
}
}
}
(void)({ const Value t175574[] = {Value((cx_78506 + ({ double t175576 = ((less(call(r_78499, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0) * half5_78505); (t175576 * num(({ const Value t175575[] = {Value(0.34), Value(0.55), call(r_78499, undefined, nullptr, uint32_t(0))}; call(G.mix3_225, undefined, t175575, uint32_t(3)); }))); }))), TX(1464)}; call(fuel2_78501, undefined, t175574, uint32_t(2)); });
return d_78507;
}
// text 90354
Value w12845(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_78672 = c[0]; Value x_78673 = c[1]; Value y_78674 = c[2]; Value h4_78675 = c[3]; Value v_78676 = c[4]; Value t175846 = c[5]; if (t175846.undef()) t175846 = Value(700.0); Value w_78677 = t175846; Value t175847 = c[6]; if (t175847.undef()) t175847 = TX(11); Value al_78678 = t175847; 
const Value t175848 = self; needObject(t175848); Value c2_78679 = get(t175848, NM(154), SITE(116959));
(void)({ const Value t175849 = c2_78679; invoke(t175849, NM(31), SITE(116960), nullptr, uint32_t(0)); });
(void)({ const Value t175850 = c2_78679; ({ const Value t175851[] = {x_78673, y_78674}; invoke(t175850, NM(195), SITE(116961), t175851, uint32_t(2)); }); });
(void)({ const Value t175852 = c2_78679; ({ const Value t175853[] = {Value(1.0), Value((-1.0))}; invoke(t175852, NM(170), SITE(116962), t175853, uint32_t(2)); }); });
(void)({ const Value t175854 = glue({w_78677, TX(220), h4_78675, TX(5080)}); set(c2_78679, NM(24), t175854, SITE(116963)); t175854; });
(void)({ const Value t175855 = al_78678; set(c2_78679, NM(28), t175855, SITE(116964)); t175855; });
if (truthy(get(self, NM(140), SITE(116965)))) {
{
(void)({ const Value t175857 = ({ const Value t175856[] = {v_78676, Value(0.8)}; call(G.css3_2875, undefined, t175856, uint32_t(2)); }); set(c2_78679, NM(33), t175857, SITE(116966)); t175857; });
(void)({ const double t175858 = 5.0; set(c2_78679, NM(34), Value(t175858), SITE(116967)); t175858; });
}
}
(void)({ const Value t175861 = ({ const Value t175859 = self; ({ const Value t175860[] = {v_78676, Value(1.0), Value(0.8)}; invoke(t175859, NM(126), SITE(116968), t175860, uint32_t(3)); }); }); set(c2_78679, NM(25), t175861, SITE(116969)); t175861; });
(void)({ const Value t175862 = c2_78679; ({ const Value t175863[] = {t_78672, Value(0.0), Value(0.0)}; invoke(t175862, NM(29), SITE(116970), t175863, uint32_t(3)); }); });
(void)({ const Value t175864 = c2_78679; invoke(t175864, NM(38), SITE(116971), nullptr, uint32_t(0)); });
return undefined;
}
// kept 90372
Value w12846(const Call& c) { Globals& G = *now_; (void)c;      
return listed({get(G.kept5_2888, NM(192), SITE(116972)), G.sum_2889});
}
// clock 91197
Value w12947(const Call& c) { Globals& G = *now_; (void)c;     Value E2_79204 = c[0]; 
(void)({ const Value t176997 = E2_79204; ({ const Value t176998[] = {TX(8599), Value(0.0), Value(1.6), Value(6.0), Value(15.0)}; invoke(t176997, NM(466), SITE(117462), t176998, uint32_t(5)); }); });
Value h4_79205 = get(get(E2_79204, NM(1016), SITE(117463)), NM(127), SITE(117464)); double y_79206 = 13.2; double a2_79207 = ((M_PI / 2.0) - ({ double t176999 = (num(h4_79205) / 12.0); (t176999 * G.TAU47_2895); })); double b_79208 = ((M_PI / 2.0) - ({ double t177000 = Jmod(num(h4_79205), 1.0); (t177000 * G.TAU47_2895); })); double m3_79209 = ({ Value t177002 = get(get(E2_79204, NM(1016), SITE(117465)), NM(196), SITE(117466)); (num(t177002) / num(({ Value t177001 = add(get(E2_79204, NM(133), SITE(117467)), Value(1.6)); add(t177001, get(get(E2_79204, NM(1016), SITE(117468)), NM(300), SITE(117469))); }))); }); Value P15_79210 = ({ const Value t177003[] = {get(E2_79204, NM(1016), SITE(117470)), ({ const Value t177004 = get(E2_79204, NM(1016), SITE(117471)); ({ const Value t177005[] = {get(E2_79204, NM(108), SITE(117472)), add(get(E2_79204, NM(133), SITE(117473)), Value(1.6))}; invoke(t177004, NM(311), SITE(117474), t177005, uint32_t(2)); }); }), ({ const Value t177006 = get(E2_79204, NM(1016), SITE(117475)); ({ const Value t177007[] = {add(({ const Value t177008 = get(E2_79204, NM(1182), SITE(117476)); ({ const Value t177009[] = {get(E2_79204, NM(108), SITE(117477))}; invoke(t177008, NM(381), SITE(117478), t177009, uint32_t(1)); }); }), Value(0.3)), add(get(E2_79204, NM(133), SITE(117479)), Value(1.6))}; invoke(t177006, NM(312), SITE(117480), t177007, uint32_t(2)); }); }), Value(m3_79209), TX(294)}; call(G.pen5_2429, undefined, t177003, uint32_t(5)); });
(void)({ const Value t177010 = P15_79210; ({ const Value t177011[] = {listed({listed({listed({Value(0.0), Value(y_79206)}), listed({Value((std::cos(a2_79207) * 0.55)), Value((y_79206 + (std::sin(a2_79207) * 0.55)))})})}), TX(8600), Value(Jmax(1.3, (0.1 * m3_79209)))}; invoke(t177010, NM(261), SITE(117481), t177011, uint32_t(3)); }); });
(void)({ const Value t177012 = P15_79210; ({ const Value t177013[] = {listed({listed({listed({Value(0.0), Value(y_79206)}), listed({Value((std::cos(b_79208) * 0.84)), Value((y_79206 + (std::sin(b_79208) * 0.84)))})})}), TX(8600), Value(Jmax(1.0, (0.06 * m3_79209)))}; invoke(t177012, NM(261), SITE(117482), t177013, uint32_t(3)); }); });
if (less(get(E2_79204, NM(950), SITE(117483)), Value(0.5), 1)) {
{
(void)({ const Value t177014 = E2_79204; ({ const Value t177015[] = {Value(1.0), Value(2.6), made(SHAPE(4), {TX(661), Value((-1.0))})}; invoke(t177014, NM(936), SITE(117484), t177015, uint32_t(3)); }); });
(void)({ const Value t177016 = E2_79204; ({ const Value t177017[] = {Value(2.0), Value(3.3), made(SHAPE(4), {TX(511), Value((-1.0))})}; invoke(t177016, NM(936), SITE(117485), t177017, uint32_t(3)); }); });
}
}
return undefined;
}
// function 95187
Value w13168(const Call& c) { (void)c;   const Value up6_80146 = c.fn->held_()[0]; const Value u_80151 = c.fn->held_()[1];  const Value t179472 = listOf(c[0]); Value x_80152 = element(t179472, 0.0); Value y_80153 = element(t179472, 1.0); Value i_80154 = c[1]; 
return listed({x_80152, add(y_80153, Value(((num(element(element(up6_80146, i_80154), 1.0)) - num(y_80153)) * num(u_80151))))});
}
// lit6 96685
Value w13293(const Call& c) { Globals& G = *now_; (void)c;     Value K_80728 = c[0]; Value q2_80729 = c[1]; Value t180757 = c[2]; if (t180757.undef()) t180757 = Value(1.0); Value on13_80730 = t180757; Value t180758 = c[3]; if (t180758.undef()) t180758 = Value(1.0); Value a2_80731 = t180758; 
const Value t180759 = K_80728; needObject(t180759); Value L3_80732 = get(t180759, NM(186), SITE(119746)); Value n3_80733 = ({ const Value t180760[] = {Value((num(({ const Value t180761[] = {K_80728}; call(G.eve3_3159, undefined, t180761, uint32_t(1)); })) * num(on13_80730)))}; call(G.clamp4_224, undefined, t180760, uint32_t(1)); });
return ({ const Value t180762 = K_80728; ({ const Value t180763[] = {({ const Value t180764 = K_80728; ({ const Value t180765[] = {({ const Value t180766 = K_80728; ({ const Value t180767[] = {({ const Value t180768 = L3_80732; ({ const Value t180769[] = {q2_80729}; invoke(t180768, NM(282), SITE(119747), t180769, uint32_t(1)); }); }), get(L3_80732, NM(78), SITE(119748)), Value(0.1)}; invoke(t180766, NM(249), SITE(119749), t180767, uint32_t(3)); }); }), ({ const Value t180770 = K_80728; ({ const Value t180771[] = {q2_80729, G.WHITE24_3139, Value(0.16)}; invoke(t180770, NM(249), SITE(119750), t180771, uint32_t(3)); }); }), n3_80733}; invoke(t180764, NM(249), SITE(119751), t180765, uint32_t(3)); }); }), a2_80731}; invoke(t180762, NM(248), SITE(119752), t180763, uint32_t(2)); }); });
}
// go4 96905
Value f13323(double x_80965, double y_80966, double a2_80967, Value len2_80968, double w_80969, double n3_80970, Value m3_80962, Value rise_80960, Value wide4_80958, Value s2_80961) { Globals& G = *now_; 
double x12_80971 = (x_80965 + (std::sin(a2_80967) * num(len2_80968))); double y12_80972 = Jmin(1.0, (y_80966 + (std::cos(a2_80967) * num(len2_80968))));
(void)({ const Value t181182 = m3_80962; ({ const Value t181183[] = {({ const Value t181184[] = {Value(x_80965), Value(y_80966), Value(x12_80971), Value(y12_80972), Value(w_80969), Value((w_80969 * 0.6))}; call(G.stick3_2440, undefined, t181184, uint32_t(6)); })}; invoke(t181182, NM(2), SITE(119943), t181183, uint32_t(1)); }); });
if (truthy(n3_80970)) {
{ double i_80973 = 0.0;
for (; (i_80973 < ((n3_80970 > 2.0) ? 3.0 : 2.0)); (i_80973 = (i_80973 + 1.0))) {
(void)({ double t181190 = ({ double t181188 = (a2_80967 * num(rise_80960)); (t181188 + ({ double t181187 = ((i_80973 - ((n3_80970 > 2.0) ? 1.0 : 0.5)) * num(wide4_80958)); (t181187 * (0.8 + (0.5 * num(({ const Value t181186[] = {s2_80961, Value(((n3_80970 * 7.0) + i_80973)), lengthOf(m3_80962, SITE(119944))}; call(G.hash_228, undefined, t181186, uint32_t(3)); }))))); })); }); f13323(x12_80971, y12_80972, t181190, Value((num(len2_80968) * (0.64 + (0.14 * num(({ const Value t181189[] = {s2_80961, Value(i_80973), lengthOf(m3_80962, SITE(119945))}; call(G.hash_228, undefined, t181189, uint32_t(3)); })))))), (w_80969 * 0.56), (n3_80970 - 1.0), m3_80962, rise_80960, wide4_80958, s2_80961); });
} }
}
return undefined;
}
// looksAt 98935
Value w13414(const Call& c) { (void)c;     Value K_81428 = c[0]; Value l_81429 = c[1]; 
return ({ const Value t181888 = listed({Value((num(get(K_81428, NM(142), SITE(120253))) - 40.0)), get(K_81428, NM(77), SITE(120254)), add(get(K_81428, NM(143), SITE(120255)), Value(40.0))}); ({ const Value t181889[] = {Value(function(w13415, "", 1, {l_81429, K_81428}, 2))}; invoke(t181888, NM(55), SITE(120256), t181889, uint32_t(1)); }); });
}
// add7 100804
Value w13525(const Call& c) { Globals& G = *now_; (void)c;     Value o_82278 = c[0]; 
for (Keys t184272(o_82278); t184272.next();) { Value k_82279 = t184272.now();
(void)({ const Value t184274 = G.BEASTS_1112; const Value t184275 = k_82279; Value t184273 = element(t184274, t184275); if (!truthy(t184273)) { t184273 = ({ const Value t184276[] = {element(o_82278, k_82279)}; call(G.P28_3302, undefined, t184276, uint32_t(1)); }); put(t184274, t184275, t184273); } t184273; });
}
return undefined;
}
// function 101256
Value w13580(const Call& c) { Globals& G = *now_; (void)c;   const Value K_82603 = c.fn->held_()[0]; const Value q2_82604 = c.fn->held_()[1]; const Value T5_82605 = c.fn->held_()[2];  Value X_82606 = c[0]; Value j_82607 = c[1]; Value dir_82608 = c[2]; Value u_82609 = c[3]; 
(void)({ Value t185211 = get(q2_82604, NM(133), SITE(122021)); Value t185212 = add(get(q2_82604, NM(135), SITE(122022)), j_82607); f3739(K_82603, X_82606, t185211, t185212, made(SHAPE(1966), {listed({Value(236.0), Value(234.0), Value(226.0)}), listed({Value(170.0), Value(160.0), Value(140.0)}), Value(1.0), dir_82608, add(({ const Value t185210[] = {u_82609}; call(G.step3_3310, undefined, t185210, uint32_t(1)); }), j_82607), made(SHAPE(118), {TX(990)})})); });
Value P15_82610 = ({ const Value t185213[] = {K_82603, ({ const Value t185214 = K_82603; ({ const Value t185215[] = {X_82606, get(q2_82604, NM(133), SITE(122023))}; invoke(t185214, NM(311), SITE(122024), t185215, uint32_t(2)); }); }), ({ const Value t185216 = K_82603; ({ const Value t185217[] = {({ const Value t185218 = get(K_82603, NM(144), SITE(122025)); ({ const Value t185219[] = {X_82606}; invoke(t185218, NM(40), SITE(122026), t185219, uint32_t(1)); }); }), get(q2_82604, NM(133), SITE(122027))}; invoke(t185216, NM(312), SITE(122028), t185217, uint32_t(2)); }); }), get(T5_82605, NM(250), SITE(122029)), get(T5_82605, NM(254), SITE(122030)), dir_82608}; call(G.pen6_3150, undefined, t185213, uint32_t(6)); });
(void)({ const Value t185220 = P15_82610; ({ const Value t185221[] = {listed({listed({Value((-0.34)), Value(1.64)}), listed({Value(0.0), Value(1.96)}), listed({Value(0.36), Value(1.64)})}), ({ const Value t185223 = ({ const Value t185222[] = {K_82603}; call(G.near6_2426, undefined, t185222, uint32_t(1)); }); ({ const Value t185224[] = {listed({Value(214.0), Value(188.0), Value(126.0)})}; call(t185223, undefined, t185224, uint32_t(1)); }); })}; invoke(t185220, NM(260), SITE(122031), t185221, uint32_t(2)); }); });
(void)({ const Value t185225 = P15_82610; ({ const Value t185226[] = {Value((-0.05)), Value(1.02), Value(0.16), Value(0.26), ({ const Value t185228 = ({ const Value t185227[] = {K_82603}; call(G.near6_2426, undefined, t185227, uint32_t(1)); }); ({ const Value t185229[] = {listed({Value(150.0), Value(90.0), Value(60.0)})}; call(t185228, undefined, t185229, uint32_t(1)); }); }), Value(false)}; invoke(t185225, NM(107), SITE(122032), t185226, uint32_t(6)); }); });
return undefined;
}
// cyclepark 101311
Value w13587(const Call& c) { Globals& G = *now_; (void)c;     Value K_82654 = c[0]; Value q2_82655 = c[1]; Value T5_82656 = c[2]; 
Value P15_82657 = ({ const Value t185337[] = {K_82654, T5_82656}; call(G.at8_3305, undefined, t185337, uint32_t(2)); }); Value f3_82658 = ({ const Value t185338[] = {K_82654}; call(G.near6_2426, undefined, t185338, uint32_t(1)); }); double n3_82659 = 7.0; const Value t185339 = K_82654; needObject(t185339); Value c2_82660 = get(t185339, NM(154), SITE(122096));
(void)({ const Value t185340 = T5_82656; ({ const Value t185341[] = {get(T5_82656, NM(7), SITE(122097)), get(T5_82656, NM(8), SITE(122098)), Value(2.6)}; invoke(t185340, NM(330), SITE(122099), t185341, uint32_t(3)); }); });
{ double e_82661 = 0.0;
for (; (e_82661 < n3_82659); (e_82661 = (e_82661 + 1.0))) {
{
double a2_82662 = ((e_82661 - (n3_82659 / 2.0)) * 0.8); Value col_82663 = ({ const Value t185343[] = {({ Value t185346 = listed({listed({Value(190.0), Value(194.0), Value(196.0)}), listed({Value(60.0), Value(62.0), Value(66.0)}), listed({Value(150.0), Value(40.0), Value(50.0)}), listed({Value(240.0), Value(240.0), Value(236.0)}), listed({Value(60.0), Value(100.0), Value(150.0)})}); element(t185346, ({ const Value t185344[] = {({ Value t185345 = get(q2_82655, NM(135), SITE(122100)); add(t185345, Value(e_82661)); }), Value(5.0)}; call(G.mod2_3213, undefined, t185344, uint32_t(2)); })); })}; call(f3_82658, undefined, t185343, uint32_t(1)); });
(void)({ const Value t185347 = c2_82660; invoke(t185347, NM(174), SITE(122101), nullptr, uint32_t(0)); });
for (Walk t185348(listed({Value((-0.28)), Value(0.28)})); t185348.next();) { Value w_82664 = t185348.now();
{
(void)({ const Value t185349 = c2_82660; ({ const Value t185350[] = {({ Value t185353 = ({ const Value t185351 = P15_82657; ({ const Value t185352[] = {add(Value(a2_82662), w_82664)}; invoke(t185351, NM(108), SITE(122102), t185352, uint32_t(1)); }); }); add(t185353, Value((0.2 * num(get(P15_82657, NM(250), SITE(122103)))))); }), ({ const Value t185354 = P15_82657; ({ const Value t185355[] = {Value(0.33)}; invoke(t185354, NM(256), SITE(122104), t185355, uint32_t(1)); }); })}; invoke(t185349, NM(181), SITE(122105), t185350, uint32_t(2)); }); });
(void)({ const Value t185356 = c2_82660; ({ const Value t185357[] = {({ const Value t185358 = P15_82657; ({ const Value t185359[] = {add(Value(a2_82662), w_82664)}; invoke(t185358, NM(108), SITE(122106), t185359, uint32_t(1)); }); }), ({ const Value t185360 = P15_82657; ({ const Value t185361[] = {Value(0.33)}; invoke(t185360, NM(256), SITE(122107), t185361, uint32_t(1)); }); }), Value((0.2 * num(get(P15_82657, NM(250), SITE(122108))))), Value((0.33 * num(get(P15_82657, NM(250), SITE(122109))))), Value(0.0), Value(0.0), Value(G.TAU54_3138)}; invoke(t185356, NM(175), SITE(122110), t185357, uint32_t(7)); }); });
}
}
(void)({ const Value t185363 = ({ const Value t185362[] = {listed({Value(54.0), Value(56.0), Value(58.0)})}; call(f3_82658, undefined, t185362, uint32_t(1)); }); set(c2_82660, NM(173), t185363, SITE(122111)); t185363; });
(void)({ const double t185364 = 1.0; set(c2_82660, NM(177), Value(t185364), SITE(122112)); t185364; });
(void)({ const Value t185365 = c2_82660; invoke(t185365, NM(178), SITE(122113), nullptr, uint32_t(0)); });
(void)({ const Value t185366 = P15_82657; ({ const Value t185367[] = {listed({listed({listed({Value((a2_82662 - 0.28)), Value(0.33)}), listed({Value((a2_82662 - 0.1)), Value(0.74)}), listed({Value((a2_82662 + 0.22)), Value(0.74)}), listed({Value((a2_82662 + 0.28)), Value(0.33)})}), listed({listed({Value((a2_82662 + 0.2)), Value(0.74)}), listed({Value((a2_82662 + 0.18)), Value(1.02)}), listed({Value((a2_82662 + 0.32)), Value(1.04)})}), listed({listed({Value((a2_82662 - 0.12)), Value(0.74)}), listed({Value((a2_82662 - 0.14)), Value(0.92)}), listed({Value((a2_82662 - 0.24)), Value(0.92)})})}), col_82663, Value(1.3)}; invoke(t185366, NM(261), SITE(122114), t185367, uint32_t(3)); }); });
(void)({ const Value t185368 = P15_82657; ({ const Value t185369[] = {Value((a2_82662 + 0.22)), Value(0.72), Value(0.26), Value(0.22), ({ const Value t185370[] = {listed({Value(120.0), Value(124.0), Value(126.0)})}; call(f3_82658, undefined, t185370, uint32_t(1)); }), Value(false)}; invoke(t185368, NM(107), SITE(122115), t185369, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 101501
Value w13609(const Call& c) { (void)c;   const Value K_82788 = c.fn->held_()[0]; const Value q2_82789 = c.fn->held_()[1];  Value X_82791 = c[0]; Value d_82792 = c[1]; Value u_82793 = c[2]; 
return ({ const Value t185791 = K_82788; ({ const Value t185792[] = {X_82791, get(q2_82789, NM(133), SITE(122367)), ({ Obj* t185793 = object(6); copyInto(t185793, ({ const Value t185794 = K_82788; ({ const Value t185795[] = {get(q2_82789, NM(135), SITE(122368))}; invoke(t185794, NM(368), SITE(122369), t185795, uint32_t(1)); }); })); t185793->put(NM(351), Value(1.0)); t185793->put(NM(92), TX(7458)); t185793->put(NM(86), ({ Value t185796 = listed({TX(8789), TX(8790), TX(8791)}); element(t185796, double(i32(Jmod(num(get(q2_82789, NM(135), SITE(122370))), 3.0)) | i32(0.0))); })); t185793->put(NM(139), d_82792); t185793->put(NM(136), Value(((num(u_82793) / 1.1) * M_PI))); Value{t185793}; })}; invoke(t185791, NM(151), SITE(122371), t185792, uint32_t(3)); }); });
}
// function 102035
Value w13665(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_83136 = c.fn->held_()[0]; const Value b_83137 = c.fn->held_()[1];  Value __83138 = c[0]; Value e_83139 = c[1]; 
return listed({listed({({ const Value t186755[] = {a2_83136, b_83137, Value((num(add(e_83139, Value(1.0))) / 6.0))}; call(G.mix3_225, undefined, t186755, uint32_t(3)); }), Value(0.1)}), listed({({ const Value t186756[] = {a2_83136, b_83137, Value((num(add(e_83139, Value(1.0))) / 6.0))}; call(G.mix3_225, undefined, t186756, uint32_t(3)); }), Value(2.0)})});
}
// bent 103383
Value w13773(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_83559 = c[0]; 
return Value(!(({ Value t187419 = element(a2_83559, 1.0); less(t187419, Value((num(element(a2_83559, 0.0)) * 1.11)), 1); }) && ({ Value t187420 = element(a2_83559, 1.0); less(t187420, Value((num(element(a2_83559, 2.0)) * 1.25)), 1); })));
}
// cross2 103651
Value w13803(const Call& c) { Globals& G = *now_; (void)c;     Value w_83664 = c[0]; Value i_83665 = c[1]; Value W9_83666 = c[2]; Value n3_83667 = c[3]; Value asia2_83668 = c[4]; Value k_83669 = c[5]; 
return Value((num(add(i_83665, Value(({ double t187617 = (truthy(asia2_83668) ? 0.22 : 0.1); (t187617 * num(({ const Value t187616[] = {get(w_83664, NM(131), SITE(123518)), Value((truthy(asia2_83668) ? 1409.0 : 3409.0)), add(i_83665, k_83669), n3_83667}; call(G.hash_228, undefined, t187616, uint32_t(4)); }))); })))) * num(W9_83666)));
}
// function 106670
Value w13959(const Call& c) { (void)c;     Value e_84594 = c[0]; 
return listed({Value(num(element(e_84594, 0.0))), Value(num(element(e_84594, 1.0)))});
}
// at 106692
Value w13965(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_84604 = c[0]; Value d_84605 = c[1]; 
(void)({ const Value t188961 = listed({X_84604, d_84605}); set(self, NM(251), t188961, SITE(124292)); t188961; });
return self;
}
// turn 106980
Value w14002(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i0_84866 = c[0]; Value X_84867 = c[1]; Value d_84868 = c[2]; Value a2_84869 = c[3]; 
double u_84870 = std::cos(num(a2_84869)); double v_84871 = std::sin(num(a2_84869));
{ Value i_84872 = i0_84866;
for (; ({ Value t189418 = i_84872; less(t189418, lengthOf(get(self, NM(196), SITE(124529)), SITE(124530)), 0); }); (i_84872 = Value((num(i_84872) + 1.0)))) {
{
Value f3_84873 = ({ Value t189419 = get(self, NM(196), SITE(124531)); element(t189419, i_84872); });
(void)({ const Value t189422 = ({ const Value t189420 = get(f3_84873, NM(236), SITE(124532)); ({ const Value t189421[] = {Value(function(w14003, "", 1, {X_84867, Value(u_84870), d_84868, Value(v_84871)}, 2))}; invoke(t189420, NM(16), SITE(124533), t189421, uint32_t(1)); }); }); set(f3_84873, NM(236), t189422, SITE(124534)); t189422; });
(void)({ const Value t189427 = ({ const Value t189423 = global(NM(14), SITE(124535)); ({ Arr* t189424 = array(1); spread(t189424, ({ const Value t189425 = get(f3_84873, NM(236), SITE(124536)); ({ const Value t189426[] = {Value(function(w14004, "", 1, {}, 2))}; invoke(t189425, NM(16), SITE(124537), t189426, uint32_t(1)); }); })); const Value t189424r = invoke(t189423, NM(302), SITE(124538), t189424->a, uint32_t(t189424->n)); keep(t189424); t189424r; }); }); set(f3_84873, NM(232), t189427, SITE(124539)); t189427; });
}
} }
return undefined;
}
// power 107232
Value w14022(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_85064 = c[0]; Value d_85065 = c[1]; 
(void)({ const Value t189829 = self; ({ const Value t189830[] = {X_85064, d_85065}; invoke(t189829, NM(53), SITE(124697), t189830, uint32_t(2)); }); });
(void)({ const Value t189831 = self; ({ const Value t189832[] = {X_85064, add(X_85064, Value(1.5)), d_85065, add(d_85065, Value(0.8)), Value(0.3), Value(1.05), listed({Value(84.0), Value(108.0), Value(82.0)})}; invoke(t189831, NM(107), SITE(124698), t189832, uint32_t(7)); }); });
(void)({ const Value t189833 = self; ({ const Value t189834[] = {add(X_85064, Value(0.15)), add(X_85064, Value(0.7)), add(d_85065, Value(0.1)), add(d_85065, Value(0.7)), Value(1.05), Value(1.3), listed({Value(70.0), Value(74.0), Value(74.0)})}; invoke(t189833, NM(107), SITE(124699), t189834, uint32_t(7)); }); });
(void)({ const Value t189835 = self; ({ const Value t189836[] = {add(X_85064, Value(0.82)), add(X_85064, Value(1.35)), Value(0.5), Value(0.9), Value((num(d_85065) - 0.015)), listed({Value(58.0), Value(62.0), Value(62.0)})}; invoke(t189835, NM(356), SITE(124700), t189836, uint32_t(6)); }); });
(void)({ const Value t189837 = self; ({ const Value t189838[] = {add(X_85064, Value(1.08)), Value(0.7), Value(0.17), Value((num(d_85065) - 0.02)), listed({Value(150.0), Value(146.0), Value(128.0)})}; invoke(t189837, NM(246), SITE(124701), t189838, uint32_t(5)); }); });
for (Walk t189839(listed({add(X_85064, Value(0.3)), add(X_85064, Value(1.2))})); t189839.next();) { Value q2_85066 = t189839.now();
(void)({ const Value t189840 = self; ({ const Value t189841[] = {q2_85066, Value(0.2), Value(0.2), add(d_85065, Value(0.05)), get(G.C2_3574, NM(779), SITE(124702))}; invoke(t189840, NM(246), SITE(124703), t189841, uint32_t(5)); }); });
}
(void)({ const Value t189842 = self; ({ const Value t189843[] = {add(X_85064, Value(0.35)), add(d_85065, Value(0.3)), Value(1.3), Value(1.95), Value(0.07), get(G.C2_3574, NM(2317), SITE(124704))}; invoke(t189842, NM(478), SITE(124705), t189843, uint32_t(6)); }); });
(void)({ const Value t189844 = self; ({ const Value t189845[] = {add(X_85064, Value(1.75)), add(X_85064, Value(2.1)), add(d_85065, Value(0.2)), add(d_85065, Value(0.5)), Value(0.0), Value(0.46), listed({Value(150.0), Value(60.0), Value(46.0)})}; invoke(t189844, NM(107), SITE(124706), t189845, uint32_t(7)); }); });
(void)({ const Value t189846 = get(self, NM(1814), SITE(124707)); ({ const Value t189847[] = {made(SHAPE(1993), {add(X_85064, Value(0.35)), add(d_85065, Value(0.3)), Value(1.95), listed({Value(86.0), Value(86.0), Value(88.0)}), Value(0.34), Value(0.16), Value(1.7)})}; invoke(t189846, NM(2), SITE(124708), t189847, uint32_t(1)); }); });
return undefined;
}
// function 108178
Value w14110(const Call& c) { Globals& G = *now_; (void)c;   const Value K_85520 = c.fn->held_()[0];  Value a2_85584 = c[0]; 
(void)({ const Value t191403 = K_85520; ({ const Value t191404[] = {add(a2_85584, Value(1.6)), Value(5.0)}; invoke(t191403, NM(53), SITE(125455), t191404, uint32_t(2)); }); });
(void)({ const Value t191405 = K_85520; ({ const Value t191406[] = {add(a2_85584, Value(1.6)), Value(0.9), Value(5.6), Value(1.7), get(G.C2_3574, NM(3167), SITE(125456)), Value(0.75)}; invoke(t191405, NM(738), SITE(125457), t191406, uint32_t(6)); }); });
(void)({ const Value t191407 = K_85520; ({ const Value t191408[] = {add(a2_85584, Value(1.6)), Value(2.2), Value(5.6), Value(0.95), ({ const Value t191409[] = {get(G.C2_3574, NM(3167), SITE(125458)), Value(1.05)}; call(G.dim8_3573, undefined, t191409, uint32_t(2)); }), Value(0.9)}; invoke(t191407, NM(738), SITE(125459), t191408, uint32_t(6)); }); });
return undefined;
}
// function 109430
Value w14153(const Call& c) { Globals& G = *now_; (void)c;     Value k_85790 = c[0]; 
return element(G.BAR_3650, k_85790);
}
// L3 109962
Value w14221(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value w_86088 = c.fn->held_()[0]; const Value h4_86085 = c.fn->held_()[1]; const Value s2_86089 = c.fn->held_()[2]; const Value f3_86086 = c.fn->held_()[3];  Value l_86094 = c[0]; 
double side7_86095 = (less(l_86094, Value(0.0), 0) ? (-1.0) : 1.0); Value Q5_86096 = ({ const Value t192415[] = {w_86088, h4_86085, Value(side7_86095)}; call(G.place32_2976, undefined, t192415, uint32_t(3)); });
return ({ const Value t192416 = Q5_86096; ({ const Value t192417[] = {((side7_86095 < 0.0) ? s2_86089 : Value((num(({ Value t192418 = get(h4_86085, NM(120), SITE(126193)); add(t192418, get(h4_86085, NM(121), SITE(126194))); })) - num(s2_86089)))), Value(Jmax(30.0, num(({ const Value t192419 = self; ({ const Value t192420[] = {Value(side7_86095), f3_86086, l_86094}; invoke(t192419, NM(3197), SITE(126195), t192420, uint32_t(3)); }); }))))}; invoke(t192416, NM(264), SITE(126196), t192417, uint32_t(2)); }); });
}
// function 110416
Value w14330(const Call& c) { (void)c;     Value x_86701 = c[0]; Value y_86702 = c[1]; 
return Value((num(x_86701) - num(y_86702)));
}
// o 110445
Value f14335(Value z0_86747, Value clip2_86736, Value side7_86740, Value k_86729) { 
return Value(function(w14336, "", 1, {clip2_86736, side7_86740, z0_86747, k_86729}, 2));
}
Value w14335(const Call& c) { (void)c; const Value clip2_86736 = c.fn->held_()[0]; const Value side7_86740 = c.fn->held_()[1]; const Value k_86729 = c.fn->held_()[2]; return Value(f14335(c[0], clip2_86736, side7_86740, k_86729)); }
// function 110535
Value w14364(const Call& c) { (void)c;   const Value o_86858 = c.fn->held_()[0]; const double e_86862 = num(c.fn->held_()[1]);  Value f3_86871 = c[0]; 
return add(({ const Value t193542[] = {f3_86871}; call(o_86858, undefined, t193542, uint32_t(1)); }), Value(e_86862));
}
// function 110552
Value w14374(const Call& c) { (void)c;   const Value o_86893 = c.fn->held_()[0];  Value f3_86902 = c[0]; 
return Value((num(({ const Value t193576[] = {f3_86902}; call(o_86893, undefined, t193576, uint32_t(1)); })) - 0.7));
}
// o 110559
Value w14377(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q5_86912 = c.fn->held_()[0]; const Value z_86914 = c.fn->held_()[1];  Value f3_86920 = c[0]; 
return ({ const Value t193601 = self; ({ const Value t193602[] = {get(Q5_86912, NM(109), SITE(126844)), f3_86920, z_86914}; invoke(t193601, NM(410), SITE(126845), t193602, uint32_t(3)); }); });
}
// put 111581
Value w14500(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_87511 = c[0]; Value uv_87512 = c[1]; Value c2_87513 = c[2]; Value k_87514 = c[3]; Value n3_87515 = c[4]; Value w_87516 = c[5]; 
if (({ double t194442 = (num(add(get(self, NM(140), SITE(127616)), Value(1.0))) * 32.0); less(Value(t194442), get(get(self, NM(121), SITE(127617)), NM(3189), SITE(127618)), 1); })) {
{
Value b_87519 = ({ const Value t194443[] = {Value((num(get(get(self, NM(121), SITE(127619)), NM(3189), SITE(127620))) * 2.0))}; construct(global(NM(1800), SITE(127621)), t194443, uint32_t(1)); });
(void)({ const Value t194445 = ({ const Value t194444[] = {b_87519}; construct(global(NM(1165), SITE(127622)), t194444, uint32_t(1)); }); ({ const Value t194446[] = {get(self, NM(878), SITE(127623))}; invoke(t194445, NM(194), SITE(127624), t194446, uint32_t(1)); }); });
(void)({ const Value t194447 = b_87519; set(self, NM(121), t194447, SITE(127625)); t194447; });
(void)({ const Value t194449 = ({ const Value t194448[] = {b_87519}; construct(global(NM(528), SITE(127626)), t194448, uint32_t(1)); }); set(self, NM(196), t194449, SITE(127627)); t194449; });
(void)({ const Value t194451 = ({ const Value t194450[] = {b_87519}; construct(global(NM(1165), SITE(127628)), t194450, uint32_t(1)); }); set(self, NM(878), t194451, SITE(127629)); t194451; });
}
}
double i_87517 = (num(get(self, NM(140), SITE(127630))) * 8.0); double j_87518 = ((num(get(self, NM(140), SITE(127631))) * 32.0) + 20.0);
(void)({ const Value t194452 = get(self, NM(196), SITE(127632)); ({ const Value t194453[] = {p_87511, Value(i_87517)}; invoke(t194452, NM(194), SITE(127633), t194453, uint32_t(2)); }); });
(void)({ Value t194455 = get(self, NM(196), SITE(127634)); ({ const Value t194454 = element(uv_87512, 0.0); put(t194455, Value((i_87517 + 3.0)), t194454); t194454; }); });
(void)({ Value t194457 = get(self, NM(196), SITE(127635)); ({ const Value t194456 = element(uv_87512, 1.0); put(t194457, Value((i_87517 + 4.0)), t194456); t194456; }); });
{ double e_87520 = 0.0;
for (; (e_87520 < 3.0); (e_87520 = (e_87520 + 1.0))) {
{
(void)({ Value t194461 = get(self, NM(878), SITE(127636)); double t194462 = (j_87518 + e_87520); ({ const Value t194460 = ({ const Value t194459[] = {element(c2_87513, e_87520), Value(0.0), Value(255.0)}; call(G.clamp4_224, undefined, t194459, uint32_t(3)); }); put(t194461, Value(t194462), t194460); t194460; }); });
(void)({ Value t194464 = get(self, NM(878), SITE(127637)); double t194465 = ((j_87518 + 4.0) + e_87520); ({ const double t194463 = Jround(((num(element(n3_87515, e_87520)) * 127.0) + 127.5)); put(t194464, Value(t194465), Value(t194463)); t194463; }); });
}
} }
(void)({ const Value t194466 = k_87514; put(get(self, NM(878), SITE(127638)), Value((j_87518 + 3.0)), t194466); t194466; });
(void)({ const double t194467 = 255.0; put(get(self, NM(878), SITE(127639)), Value((j_87518 + 7.0)), Value(t194467)); t194467; });
{ double e_87521 = 0.0;
for (; (e_87521 < 4.0); (e_87521 = (e_87521 + 1.0))) {
(void)({ Value t194471 = get(self, NM(878), SITE(127640)); double t194472 = ((j_87518 + 8.0) + e_87521); ({ const Value t194470 = (truthy(w_87516) ? ({ const Value t194469[] = {element(w_87516, e_87521), Value(0.0), Value(255.0)}; call(G.clamp4_224, undefined, t194469, uint32_t(3)); }) : Value(0.0)); put(t194471, Value(t194472), t194470); t194470; }); });
} }
({ const Value t194473 = self; const Value t194475 = get(t194473, NM(140), SITE(127641)); const double t194476 = (num(t194475) + 1.0); set(t194473, NM(140), Value(t194476), SITE(127642)); t194476; });
return undefined;
}
// clear 112847
Value w14568(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t194688 = get(self, NM(631), SITE(127816)); ({ const Value t194689[] = {Value(0.0)}; invoke(t194688, NM(176), SITE(127817), t194689, uint32_t(1)); }); });
(void)({ const Value t194690 = get(self, NM(1016), SITE(127818)); ({ const Value t194691[] = {Value(0.0)}; invoke(t194690, NM(176), SITE(127819), t194691, uint32_t(1)); }); });
(void)({ const Value t194692 = get(self, NM(826), SITE(127820)); ({ const Value t194693[] = {Value(0.0)}; invoke(t194692, NM(176), SITE(127821), t194693, uint32_t(1)); }); });
(void)({ const double t194696 = ({ const double t194695 = ({ const double t194694 = 0.0; set(self, NM(3216), Value(t194694), SITE(127822)); t194694; }); set(self, NM(3217), Value(t194695), SITE(127823)); t194695; }); set(self, NM(2609), Value(t194696), SITE(127824)); t194696; });
(void)({ const Value t194697 = get(self, NM(551), SITE(127825)); ({ const Value t194698[] = {Value(0.0)}; invoke(t194697, NM(176), SITE(127826), t194698, uint32_t(1)); }); });
return undefined;
}
// puff 112854
Value w14569(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value type_87654 = c[0]; Value x_87655 = c[1]; Value y_87656 = c[2]; Value vx_87657 = c[3]; Value vy_87658 = c[4]; Value life_87659 = c[5]; Value t194699 = c[6]; if (t194699.undef()) t194699 = Value(1.0); Value size2_87660 = t194699; 
Value s2_87661 = get(self, NM(631), SITE(127827)); double i_87662 = (num(get(self, NM(2609), SITE(127828))) * 9.0);
(void)({ const double t194701 = ({ Value t194700 = add(get(self, NM(2609), SITE(127829)), Value(1.0)); Jmod(num(t194700), G.NS2_3758); }); set(self, NM(2609), Value(t194701), SITE(127830)); t194701; });
(void)({ const Value t194702 = x_87655; put(s2_87661, Value(i_87662), t194702); t194702; });
(void)({ const Value t194703 = y_87656; put(s2_87661, Value((i_87662 + 1.0)), t194703); t194703; });
(void)({ const Value t194704 = vx_87657; put(s2_87661, Value((i_87662 + 2.0)), t194704); t194704; });
(void)({ const Value t194705 = vy_87658; put(s2_87661, Value((i_87662 + 3.0)), t194705); t194705; });
(void)({ const Value t194706 = life_87659; put(s2_87661, Value((i_87662 + 4.0)), t194706); t194706; });
(void)({ const double t194707 = 0.0; put(s2_87661, Value((i_87662 + 5.0)), Value(t194707)); t194707; });
(void)({ const Value t194708 = type_87654; put(s2_87661, Value((i_87662 + 6.0)), t194708); t194708; });
(void)({ const Value t194709 = size2_87660; put(s2_87661, Value((i_87662 + 7.0)), t194709); t194709; });
(void)({ const double t194711 = ({ Value t194710 = call(G.rnd2_3754, undefined, nullptr, uint32_t(0)); (num(t194710) * G.TAU57_3749); }); put(s2_87661, Value((i_87662 + 8.0)), Value(t194711)); t194711; });
return undefined;
}
// colsOf 114818
Value w14666(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_88075 = c[0]; 
return (truthy(({ const Value t195794 = self; ({ const Value t195795[] = {k_88075}; invoke(t195794, NM(1708), SITE(128618), t195795, uint32_t(1)); }); })) ? G.DALED_3866 : G.NEARD_3864);
}
// function 115184
Value w14722(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value col_88418 = c.fn->held_()[0]; const Value side7_88416 = c.fn->held_()[1]; const Value at15_88378 = c.fn->held_()[2]; const Value oy_88356 = c.fn->held_()[3];  Value p_88451 = c[0]; Value i_88452 = c[1]; 
Value l_88453 = element(col_88418, i_88452); Value q2_88454 = element(l_88453, (num(lengthOf(l_88453, SITE(129530))) - 1.0)); Value e_88455 = (less(side7_88416, Value(0.0), 0) ? get(p_88451, NM(1688), SITE(129531)) : get(p_88451, NM(1689), SITE(129532))); double o02_88456 = std::fabs(num(({ const Value t196827[] = {p_88451, Value((num(side7_88416) * num(add(e_88455, get(q2_88454, NM(232), SITE(129533))))))}; call(G.bow2_3389, undefined, t196827, uint32_t(2)); }))); Value u0_88457 = ({ const Value t196828[] = {Value((num(add(e_88455, get(q2_88454, NM(232), SITE(129534)))) - o02_88456)), Value(60.0), Value(700.0)}; call(G.ease_227, undefined, t196828, uint32_t(3)); }); Value low9_88458 = ((less(u0_88457, Value(0.02), 1) && equal(get(q2_88454, NM(508), SITE(129541)), null)) ? ({ const Value t196829 = self; ({ const Value t196830[] = {p_88451, side7_88416, Value(o02_88456), (truthy(get(self, NM(340), SITE(129539))) ? Value((num(get(p_88451, NM(215), SITE(129535))) - 30.0)) : ({ const Value t196831 = self; ({ const Value t196832[] = {get(p_88451, NM(77), SITE(129536)), add(e_88455, get(q2_88454, NM(232), SITE(129537)))}; invoke(t196831, NM(3242), SITE(129538), t196832, uint32_t(2)); }); }))}; invoke(t196829, NM(3259), SITE(129540), t196830, uint32_t(4)); }); }) : Value(0.0)); Value deep4_88459 = ((!equal(get(q2_88454, NM(508), SITE(129545)), null) || !less(u0_88457, Value(0.02), 1)) ? get(q2_88454, NM(197), SITE(129542)) : ({ const Value t196833[] = {get(q2_88454, NM(197), SITE(129543)), Value(Jmin(num(get(q2_88454, NM(197), SITE(129544))), num(low9_88458))), u0_88457}; call(G.mix3_225, undefined, t196833, uint32_t(3)); }));
if (truthy(({ const Value t196836 = ({ const Value t196835 = ({ const Value t196834 = get(self, NM(340), SITE(129546)); !truthy(t196834) ? t196834 : Value(!truthy(get(p_88451, NM(1700), SITE(129547)))); }); !truthy(t196835) ? t196835 : Value(less(u0_88457, Value(0.02), 1)); }); !truthy(t196836) ? t196836 : Value(less(deep4_88459, Value((num(get(q2_88454, NM(197), SITE(129548))) - 4.0)), 0)); }))) {
{ double j_88460 = 1.0;
for (; ({ double t196838 = j_88460; less(Value(t196838), lengthOf(l_88453, SITE(129549)), 0); }); (j_88460 = (j_88460 + 1.0))) {
{
Value g_88461 = element(l_88453, j_88460); double r_88462 = std::fabs(num(({ const Value t196839[] = {p_88451, Value((num(side7_88416) * num(add(e_88455, get(g_88461, NM(232), SITE(129550))))))}; call(G.bow2_3389, undefined, t196839, uint32_t(2)); }))); Value u_88463 = ({ const Value t196840[] = {Value(r_88462), Value(Jmax((0.4 * o02_88456), Jmin(460.0, (0.85 * o02_88456)))), Value((0.98 * o02_88456))}; call(G.ease_227, undefined, t196840, uint32_t(3)); });
if (less(u_88463, Value(0.0), 1)) {
{
(void)({ const Value t196842 = ({ const Value t196841[] = {get(g_88461, NM(197), SITE(129551)), Value(Jmin(num(get(g_88461, NM(197), SITE(129552))), num(deep4_88459))), u_88463}; call(G.mix3_225, undefined, t196841, uint32_t(3)); }); set(g_88461, NM(197), t196842, SITE(129553)); t196842; });
(void)({ const Value t196844 = ({ double t196843 = (num(side7_88416) * num(add(e_88455, get(g_88461, NM(232), SITE(129554))))); f14715(p_88451, Value(t196843), get(g_88461, NM(197), SITE(129555)), oy_88356); }); set(g_88461, NM(236), t196844, SITE(129556)); t196844; });
}
}
}
} }
}
(void)({ const Value t196845 = l_88453; ({ const Value t196846[] = {({ Obj* t196847 = object(6); copyInto(t196847, q2_88454); t196847->put(NM(236), f14715(p_88451, Value((num(side7_88416) * num(add(e_88455, get(q2_88454, NM(232), SITE(129557)))))), deep4_88459, oy_88356)); t196847->put(NM(197), deep4_88459); t196847->put(NM(232), add(get(q2_88454, NM(232), SITE(129558)), Value(1.0))); t196847->put(NM(1091), Value(0.0)); t196847->put(NM(1194), Value((less(u0_88457, Value(0.02), 1) && equal(get(q2_88454, NM(508), SITE(129559)), null)))); Value{t196847}; })}; invoke(t196845, NM(2), SITE(129560), t196846, uint32_t(1)); }); });
for (Walk t196848(listed({Value(4900.0), Value(7200.0)})); t196848.next();) { Value d_88464 = t196848.now();
{
double u_88465 = (1.0 - num(({ const Value t196849[] = {Value(((std::fabs(num(({ const Value t196850[] = {p_88451, Value((num(side7_88416) * num(add(e_88455, d_88464))))}; call(G.bow2_3389, undefined, t196850, uint32_t(2)); }))) - o02_88456) / 900.0))}; call(G.clamp4_224, undefined, t196849, uint32_t(1)); }))); Value h4_88466 = (!equal(get(q2_88454, NM(508), SITE(129569)), null) ? get(q2_88454, NM(197), SITE(129561)) : (less(u0_88457, Value(0.02), 1) ? Value(Jmin(num(deep4_88459), num(({ const Value t196851[] = {Value(({ double t196852 = (num(get(p_88451, NM(215), SITE(129562))) - 30.0); Jmin(t196852, num(get(q2_88454, NM(197), SITE(129563)))); })), get(q2_88454, NM(197), SITE(129564)), Value(u_88465)}; call(G.mix3_225, undefined, t196851, uint32_t(3)); })))) : ({ const Value t196853 = self; ({ const Value t196854[] = {p_88451, side7_88416, add(e_88455, d_88464), Value(Jmin(num(deep4_88459), num(({ const Value t196855[] = {Value(({ double t196856 = (num(get(p_88451, NM(215), SITE(129565))) - 30.0); Jmin(t196856, num(get(q2_88454, NM(197), SITE(129566)))); })), get(q2_88454, NM(197), SITE(129567)), Value(u_88465)}; call(G.mix3_225, undefined, t196855, uint32_t(3)); }))))}; invoke(t196853, NM(2869), SITE(129568), t196854, uint32_t(4)); }); }))); double o_88467 = (num(side7_88416) * num(add(e_88455, d_88464)));
(void)({ const Value t196857 = l_88453; ({ const Value t196858[] = {({ Obj* t196859 = object(6); copyInto(t196859, q2_88454); t196859->put(NM(236), (less(u0_88457, Value(0.02), 1) ? listed({({ Value t196860 = get(p_88451, NM(7), SITE(129570)); add(t196860, Value((num(get(p_88451, NM(154), SITE(129571))) * o_88467))); }), Value((num(h4_88466) - num(oy_88356))), ({ Value t196861 = get(p_88451, NM(133), SITE(129572)); add(t196861, Value((num(get(p_88451, NM(140), SITE(129573))) * o_88467))); })}) : f14715(p_88451, Value(o_88467), h4_88466, oy_88356))); t196859->put(NM(197), h4_88466); t196859->put(NM(232), d_88464); t196859->put(NM(1194), Value((less(u0_88457, Value(0.02), 1) && equal(get(q2_88454, NM(508), SITE(129574)), null)))); t196859->put(NM(1091), Value(({ Value t196862 = get(q2_88454, NM(1091), SITE(129575)); (num(t196862) * (((u_88465 > 0.0) && less(u0_88457, Value(0.1), 0)) ? 1.0 : 0.0)); }))); Value{t196859}; })}; invoke(t196857, NM(2), SITE(129576), t196858, uint32_t(1)); }); });
}
}
return undefined;
}
// function 115385
Value w14754(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value w_88351 = c.fn->held_()[0];  Value X2_88612 = c[0]; 
return ({ const Value t196909 = self; ({ const Value t196910[] = {(equal(get(get(w_88351, NM(78), SITE(129632)), NM(49), SITE(129633)), TX(42)) ? ({ const Value t196911[] = {({ const Value t196912 = self; ({ const Value t196913[] = {listed({Value(168.0), Value(165.0), Value(153.0)})}; invoke(t196912, NM(966), SITE(129627), t196913, uint32_t(1)); }); }), get(({ const Value t196914 = self; ({ const Value t196915[] = {X2_88612, Value(55.0), Value(0.0), Value((-1.0))}; invoke(t196914, NM(1693), SITE(129628), t196915, uint32_t(4)); }); }), NM(154), SITE(129629)), Value(0.2)}; call(G.mixc11_3868, undefined, t196911, uint32_t(3)); }) : ({ const Value t196916[] = {get(({ const Value t196917 = self; ({ const Value t196918[] = {X2_88612, Value(55.0), Value(0.0), Value((-1.0))}; invoke(t196917, NM(1693), SITE(129630), t196918, uint32_t(4)); }); }), NM(154), SITE(129631)), listed({Value(112.0), Value(106.0), Value(90.0)}), Value(0.45)}; call(G.mixc11_3868, undefined, t196916, uint32_t(3)); })), Value(0.9)}; invoke(t196909, NM(296), SITE(129634), t196910, uint32_t(2)); }); });
}
// function 115478
Value w14783(const Call& c) { (void)c;     Value q2_88680 = c[0]; 
return Value(!truthy(element(q2_88680, 2.0)));
}
// e 115787
Value f14840(Value p_88989, Value side7_88901) { 
return (less(side7_88901, Value(0.0), 0) ? get(p_88989, NM(1688), SITE(130205)) : get(p_88989, NM(1704), SITE(130206)));
}
// at15 116338
Value w14909(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const double n3_89442 = num(c.fn->held_()[0]); const Value i_89439 = c.fn->held_()[1]; const Value c2_89441 = c.fn->held_()[2]; const Value out10_89440 = c.fn->held_()[3]; const bool wet7_89444 = truthy(c.fn->held_()[4]);  Value e_89449 = c[0]; 
double u_89450 = (num(e_89449) / n3_89442); double X_89451 = ({ Value t198678 = get(i_89439, NM(108), SITE(131470)); (num(t198678) - ({ Value t198677 = get(i_89439, NM(109), SITE(131471)); (num(t198677) * num(({ const Value t198676[] = {get(c2_89441, NM(237), SITE(131472)), get(c2_89441, NM(238), SITE(131473)), Value(u_89450)}; call(G.mix3_225, undefined, t198676, uint32_t(3)); }))); })); }); Value p_89452 = ({ const Value t198679 = self; ({ const Value t198680[] = {Value(X_89451), out10_89440}; invoke(t198679, NM(188), SITE(131474), t198680, uint32_t(2)); }); }); Value edge5_89453 = (less(get(i_89439, NM(109), SITE(131477)), Value(0.0), 0) ? get(p_89452, NM(1688), SITE(131475)) : get(p_89452, NM(1689), SITE(131476))); double lat2_89454 = ({ Value t198682 = get(i_89439, NM(109), SITE(131478)); (num(t198682) * ({ double t198681 = std::fabs(num(get(i_89439, NM(410), SITE(131479)))); Jmax(t198681, num(add(edge5_89453, Value(12.0)))); })); }); Value o_89455 = ({ const Value t198683[] = {p_89452, Value(lat2_89454)}; call(G.bow2_3389, undefined, t198683, uint32_t(2)); }); Value h4_89456 = (wet7_89444 ? Value(1000000000.0) : ({ const Value t198684 = self; ({ const Value t198685[] = {p_89452, get(i_89439, NM(109), SITE(131480)), Value(std::fabs(lat2_89454)), Value(X_89451)}; invoke(t198684, NM(1194), SITE(131481), t198685, uint32_t(4)); }); }));
return made(SHAPE(2087), {({ Value t198686 = get(p_89452, NM(7), SITE(131482)); add(t198686, Value((num(get(p_89452, NM(154), SITE(131483))) * num(o_89455)))); }), ({ Value t198687 = get(p_89452, NM(133), SITE(131484)); add(t198687, Value((num(get(p_89452, NM(140), SITE(131485))) * num(o_89455)))); }), Value(u_89450), Value(Jmax((-40.0), Jmin(0.0, ({ double t198689 = ({ double t198688 = (num(h4_89456) - 0.6); (t198688 - num(get(i_89439, NM(203), SITE(131486)))); }); (t198689 - num(get(c2_89441, NM(239), SITE(131487)))); }))))});
}
// nose 122794
Value w15365(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91071 = c[0]; 
(void)f4905(P15_91071, Value(1.0));
(void)({ const Value t204977[] = {P15_91071, TX(202), ({ const Value t204978[] = {Value(48.0), Value(60.0), Value(80.0), Value(66.0), Value(3.0)}; call(G.bx_3923, undefined, t204978, uint32_t(5)); })}; call(G.strip2_4040, undefined, t204977, uint32_t(3)); });
(void)({ const Value t204979[] = {P15_91071, TX(1905), ({ const Value t204980[] = {Value(40.0), Value(60.0), Value(46.0), Value(66.0), Value(2.0)}; call(G.bx_3923, undefined, t204980, uint32_t(5)); })}; call(G.strip2_4040, undefined, t204979, uint32_t(3)); });
return undefined;
}
// function 122957
Value w15381(const Call& c) { Globals& G = *now_; (void)c;   const Value w_91105 = c.fn->held_()[0]; const Value y_91106 = c.fn->held_()[1]; const Value h4_91107 = c.fn->held_()[2]; const Value P15_91104 = c.fn->held_()[3];   
{ double i_91109 = 0.0;
for (; (i_91109 < 60.0); (i_91109 = (i_91109 + 1.0))) {
{
double x_91110 = (((Jmod((i_91109 * 73.0), 199.0) / 100.0) - 1.0) * num(w_91105)); Value q2_91111 = add(y_91106, Value(((Jmod((i_91109 * 47.0), 97.0) / 97.0) * num(h4_91107)))); double e_91112 = (4.0 + (Jmod(i_91109, 5.0) * 2.2));
(void)({ const Value t205118 = P15_91104; ({ const Value t205119[] = {({ const Value t205120[] = {listed({Value((x_91110 - e_91112)), Value((num(q2_91111) - (e_91112 * 0.5))), Value(1.0)}), listed({Value((x_91110 + (e_91112 * 0.8))), Value((num(q2_91111) - (e_91112 * 0.6))), Value(1.0)}), listed({Value((x_91110 + e_91112)), add(q2_91111, Value((e_91112 * 0.3))), Value(2.0)}), listed({Value(x_91110), add(q2_91111, Value((e_91112 * 0.7))), Value(2.0)}), listed({Value((x_91110 - (e_91112 * 0.9))), add(q2_91111, Value((e_91112 * 0.2))), Value(1.0)})}; call(G.pp_3922, undefined, t205120, uint32_t(5)); }), (truthy(Jmod(i_91109, 3.0)) ? listed({Value(150.0), Value(148.0), Value(141.0)}) : listed({Value(96.0), Value(95.0), Value(92.0)})), Value(0.7)}; invoke(t205118, NM(196), SITE(134468), t205119, uint32_t(3)); }); });
}
} }
return undefined;
}
// draw 126071
Value w15552(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91989 = c[0]; 
Value c2_91990 = listed({Value(44.0), Value(47.0), Value(50.0)}); Value e_91991 = listed({Value(32.0), Value(35.0), Value(37.0)});
(void)({ const Value t210913[] = {P15_91989, Value(3.6)}; call(G.stalks_4091, undefined, t210913, uint32_t(2)); });
for (Walk t210914(listed({Value((-1.0)), Value(1.0)})); t210914.next();) { Value k_91992 = t210914.now();
{
(void)({ const Value t210915[] = {P15_91989, listed({listed({Value((num(k_91992) * 5.0)), Value(0.2)}), listed({Value((num(k_91992) * 16.4)), Value((-0.6))})}), Value(9.4), Value(6.6), c2_91990}; call(G.spoke2_4089, undefined, t210915, uint32_t(5)); });
(void)({ const Value t210916 = P15_91989; ({ const Value t210917[] = {({ const Value t210918[] = {glue({Value((num(k_91992) * 8.4)), TX(10287), Value((num(k_91992) * 13.6)), TX(10288), Value((num(k_91992) * 13.4)), TX(10289), Value((num(k_91992) * 9.2)), TX(10290)})}; call(G.shut_4079, undefined, t210918, uint32_t(1)); }), e_91991}; invoke(t210916, NM(196), SITE(136442), t210917, uint32_t(2)); }); });
}
}
(void)({ const Value t210919[] = {P15_91989, listed({listed({Value(0.0), Value((-5.0))}), listed({Value(0.0), Value((-16.8))})}), Value(12.0), Value(9.0), c2_91990}; call(G.spoke2_4089, undefined, t210919, uint32_t(5)); });
(void)({ const Value t210920 = P15_91989; ({ const Value t210921[] = {({ const Value t210922[] = {TX(10291)}; call(G.shut_4079, undefined, t210922, uint32_t(1)); }), TX(1477), Value(0.75)}; invoke(t210920, NM(196), SITE(136443), t210921, uint32_t(3)); }); });
(void)({ const Value t210923[] = {P15_91989, Value(18.4), Value(3.6), listed({Value(38.0), Value(41.0), Value(43.0)})}; call(G.rim2_4088, undefined, t210923, uint32_t(4)); });
(void)({ const Value t210924 = P15_91989; ({ const Value t210925[] = {TX(10292), Value(0.3), listed({Value(190.0), Value(42.0), Value(36.0)}), Value(0.8)}; invoke(t210924, NM(198), SITE(136444), t210925, uint32_t(4)); }); });
(void)({ const Value t210926 = P15_91989; ({ const Value t210927[] = {({ const Value t210928[] = {Value(0.0), Value(0.0), Value(7.0)}; call(G.ov2_4081, undefined, t210928, uint32_t(3)); }), listed({Value(54.0), Value(58.0), Value(61.0)})}; invoke(t210926, NM(196), SITE(136445), t210927, uint32_t(2)); }); });
(void)({ const Value t210929 = P15_91989; ({ const Value t210930[] = {({ const Value t210931[] = {Value(0.0), Value(0.0), Value(7.0)}; call(G.ov2_4081, undefined, t210931, uint32_t(3)); }), Value((-7.0)), Value(7.0), listed({listed({Value(0.0), TX(1477), Value(0.35)}), listed({Value(1.0), TX(1628), Value(0.14)})})}; invoke(t210929, NM(251), SITE(136446), t210930, uint32_t(4)); }); });
(void)({ const Value t210932 = P15_91989; ({ const Value t210933[] = {({ const Value t210934[] = {Value(0.0), Value(0.0), Value(6.2)}; call(G.ov2_4081, undefined, t210934, uint32_t(3)); }), Value(0.9), TX(2594), Value(0.95)}; invoke(t210932, NM(198), SITE(136447), t210933, uint32_t(4)); }); });
(void)({ const Value t210935 = P15_91989; ({ const Value t210936[] = {({ const Value t210937[] = {Value(0.0), Value(0.0), Value(7.0)}; call(G.ov2_4081, undefined, t210937, uint32_t(3)); }), Value(0.35), TX(1477), Value(0.7)}; invoke(t210935, NM(198), SITE(136448), t210936, uint32_t(4)); }); });
(void)({ const Value t210938 = P15_91989; ({ const Value t210939[] = {({ const Value t210940[] = {Value(0.0), Value(0.0), Value(3.0)}; call(G.ov2_4081, undefined, t210940, uint32_t(3)); }), listed({Value(34.0), Value(37.0), Value(39.0)})}; invoke(t210938, NM(196), SITE(136449), t210939, uint32_t(2)); }); });
(void)({ const Value t210941 = P15_91989; ({ const Value t210942[] = {({ const Value t210943[] = {Value(0.0), Value(0.0), Value(3.0)}; call(G.ov2_4081, undefined, t210943, uint32_t(3)); }), Value(0.4), TX(2594), Value(0.7)}; invoke(t210941, NM(198), SITE(136450), t210942, uint32_t(4)); }); });
return undefined;
}
// bonnet 130435
Value w15735(const Call& c) { (void)c;     Value P15_92942 = c[0]; 
Value d_92943 = TX(11913);
(void)({ const Value t219067 = P15_92942; ({ const Value t219068[] = {d_92943, Value((-31.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1470)}), listed({Value(0.7), TX(1499)}), listed({Value(1.0), TX(1409)})})}; invoke(t219067, NM(251), SITE(139396), t219068, uint32_t(4)); }); });
(void)({ const Value t219069 = P15_92942; ({ const Value t219070[] = {TX(11914), Value(0.8), TX(1477), Value(0.9)}; invoke(t219069, NM(198), SITE(139397), t219070, uint32_t(4)); }); });
(void)({ const Value t219071 = P15_92942; ({ const Value t219072[] = {TX(11915), Value(0.8), TX(1477), Value(0.9)}; invoke(t219071, NM(198), SITE(139398), t219072, uint32_t(4)); }); });
return undefined;
}
// function 133023
Value w15831(const Call& c) { (void)c;   const Value s2_93660 = c.fn->held_()[0];  const Value t223480 = listOf(c[0]); Value x_93664 = element(t223480, 0.0); Value y_93665 = element(t223480, 1.0); 
return glue({Value((num(s2_93660) * num(x_93664))), TX(1), y_93665});
}
// front 133658
Value w15856(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93771 = c[0]; 
(void)({ const Value t224696 = P15_93771; ({ const Value t224697[] = {({ const Value t224698[] = {Value((-62.0)), Value(13.0), Value(124.0), Value(24.0)}; call(G.box6_4082, undefined, t224698, uint32_t(4)); }), TX(1477)}; invoke(t224696, NM(196), SITE(141550), t224697, uint32_t(2)); }); });
(void)({ const Value t224699 = P15_93771; ({ const Value t224700[] = {Value(73.4), Value(31.6), Value(21.8)}; invoke(t224699, NM(568), SITE(141551), t224700, uint32_t(3)); }); });
(void)({ const Value t224701[] = {P15_93771, ({ const Value t224702[] = {G.E48f_4228}; call(G.half2_4077, undefined, t224702, uint32_t(1)); }), Value(173.5), Value(13.0), Value(124.4), Value(86.0)}; call(G.paint2_4084, undefined, t224701, uint32_t(6)); });
(void)({ const Value t224703[] = {P15_93771, ({ const Value t224704[] = {TX(13028)}; call(G.half2_4077, undefined, t224704, uint32_t(1)); }), ({ const Value t224705[] = {TX(13029)}; call(G.half2_4077, undefined, t224705, uint32_t(1)); }), Value(88.0), Value(117.0)}; call(G.pane5_4086, undefined, t224703, uint32_t(5)); });
(void)({ const Value t224706 = P15_93771; ({ const Value t224707[] = {({ const Value t224708[] = {TX(13030)}; call(G.shut_4079, undefined, t224708, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t224706, NM(121), SITE(141552), t224707, uint32_t(3)); }); });
(void)({ const Value t224709 = P15_93771; ({ const Value t224710[] = {({ const Value t224711[] = {TX(13031)}; call(G.shut_4079, undefined, t224711, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.5)}; invoke(t224709, NM(121), SITE(141553), t224710, uint32_t(3)); }); });
(void)({ const Value t224712 = P15_93771; ({ const Value t224713[] = {({ const Value t224714[] = {Value((-11.0)), Value(105.6), Value(22.0), Value(5.4), Value(1.8)}; call(G.box6_4082, undefined, t224714, uint32_t(5)); }), TX(1477), Value(0.8)}; invoke(t224712, NM(196), SITE(141554), t224713, uint32_t(3)); }); });
(void)({ const Value t224715 = P15_93771; ({ const Value t224716[] = {({ const Value t224717[] = {TX(13032)}; call(G.run4_4080, undefined, t224717, uint32_t(1)); }), Value(1.0), TX(1477), Value(0.95)}; invoke(t224715, NM(198), SITE(141555), t224716, uint32_t(4)); }); });
(void)({ const Value t224718 = P15_93771; ({ const Value t224719[] = {({ const Value t224720[] = {TX(13033)}; call(G.run4_4080, undefined, t224720, uint32_t(1)); }), Value(1.0), TX(1477), Value(0.95)}; invoke(t224718, NM(198), SITE(141556), t224719, uint32_t(4)); }); });
(void)({ const Value t224721 = P15_93771; ({ const Value t224722[] = {({ const Value t224723[] = {TX(13034)}; call(G.half2_4077, undefined, t224723, uint32_t(1)); }), Value(60.0), Value(88.0), listed({listed({Value(0.0), TX(1409), Value(0.1)}), listed({Value(0.3), TX(1409), Value(0.42)}), listed({Value(0.62), TX(1409), Value(0.16)}), listed({Value(1.0), TX(1470), Value(0.12)})})}; invoke(t224721, NM(251), SITE(141557), t224722, uint32_t(4)); }); });
(void)({ const Value t224724 = P15_93771; ({ const Value t224725[] = {({ const Value t224726[] = {TX(13035)}; call(G.shut_4079, undefined, t224726, uint32_t(1)); }), Value(61.0), Value(86.0), listed({listed({Value(0.0), TX(1409), Value(0.0)}), listed({Value(1.0), TX(1409), Value(0.5)})})}; invoke(t224724, NM(1856), SITE(141558), t224725, uint32_t(4)); }); });
(void)({ const Value t224727 = P15_93771; ({ const Value t224728[] = {({ const Value t224729[] = {TX(13036)}; call(G.run4_4080, undefined, t224729, uint32_t(1)); }), Value(0.45), TX(2550), Value(0.7)}; invoke(t224727, NM(1855), SITE(141559), t224728, uint32_t(4)); }); });
(void)({ const Value t224730 = P15_93771; ({ const Value t224731[] = {({ const Value t224732[] = {TX(13037)}; call(G.arch2_4078, undefined, t224732, uint32_t(1)); }), Value(0.5), TX(2550), Value(0.8)}; invoke(t224730, NM(198), SITE(141560), t224731, uint32_t(4)); }); });
(void)({ const Value t224733 = P15_93771; ({ const Value t224734[] = {({ const Value t224735[] = {TX(13038)}; call(G.arch2_4078, undefined, t224735, uint32_t(1)); }), Value(0.3), TX(2550), Value(0.4)}; invoke(t224733, NM(198), SITE(141561), t224734, uint32_t(4)); }); });
if (truthy(({ const Value t224736[] = {P15_93771}; call(G.LIT4_4092, undefined, t224736, uint32_t(1)); }))) {
{
(void)({ const Value t224737 = P15_93771; ({ const Value t224738[] = {({ const Value t224739[] = {TX(13039)}; call(G.shut_4079, undefined, t224739, uint32_t(1)); }), TX(1477)}; invoke(t224737, NM(121), SITE(141562), t224738, uint32_t(2)); }); });
(void)({ const Value t224740 = P15_93771; ({ const Value t224741[] = {({ const Value t224742[] = {TX(13040)}; call(G.shut_4079, undefined, t224742, uint32_t(1)); }), Value(77.0), Value(82.0), listed({listed({Value(0.0), TX(1470)}), listed({Value(1.0), TX(1409)})})}; invoke(t224740, NM(1856), SITE(141563), t224741, uint32_t(4)); }); });
(void)({ const Value t224743 = P15_93771; ({ const Value t224744[] = {TX(202), ({ const Value t224745[] = {Value(38.4), Value(62.6), Value(22.0), Value(13.0), Value(5.8)}; call(G.box6_4082, undefined, t224745, uint32_t(5)); }), listed({Value(198.0), Value(206.0), Value(210.0)})}; invoke(t224743, NM(272), SITE(141564), t224744, uint32_t(3)); }); });
(void)({ const Value t224746 = P15_93771; ({ const Value t224747[] = {({ const Value t224748[] = {Value(38.4), Value(62.6), Value(22.0), Value(13.0), Value(5.8)}; call(G.box6_4082, undefined, t224748, uint32_t(5)); }), Value(0.9), TX(2577), Value(0.9)}; invoke(t224746, NM(1855), SITE(141565), t224747, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t224749 = P15_93771; ({ const Value t224750[] = {({ const Value t224751[] = {TX(13041)}; call(G.run4_4080, undefined, t224751, uint32_t(1)); }), Value(0.45), TX(2550), Value(0.8)}; invoke(t224749, NM(1855), SITE(141566), t224750, uint32_t(4)); }); });
(void)({ Value t224753; t224753 = ({ const Value t224754 = get(get(P15_93771, NM(137), SITE(141567)), NM(495), SITE(141568)); if (t224754.none()) goto L224752; ({ const Value t224755[] = {made(SHAPE(2104), {TX(202), listed({Value(36.0), Value(56.0), Value(63.0), Value(78.0)})})}; invoke(t224754, NM(2), SITE(141569), t224755, uint32_t(1)); }); }); L224752: t224753; });
}
}
(void)({ const Value t224756 = P15_93771; ({ const Value t224757[] = {({ const Value t224758[] = {TX(13042)}; call(G.half2_4077, undefined, t224758, uint32_t(1)); }), Value(47.0), Value(60.0), listed({listed({Value(0.0), TX(1470), Value(0.18)}), listed({Value(0.6), TX(1409), Value(0.14)}), listed({Value(1.0), TX(1409), Value(0.36)})})}; invoke(t224756, NM(251), SITE(141570), t224757, uint32_t(4)); }); });
(void)({ const Value t224759 = P15_93771; ({ const Value t224760[] = {({ const Value t224761[] = {TX(13043)}; call(G.arch2_4078, undefined, t224761, uint32_t(1)); }), Value(0.45), TX(2550), Value(0.65)}; invoke(t224759, NM(198), SITE(141571), t224760, uint32_t(4)); }); });
(void)({ const Value t224762 = P15_93771; ({ const Value t224763[] = {({ const Value t224764[] = {Value(50.0), Value(49.8), Value(1.5), Value(1.0)}; call(G.ov2_4081, undefined, t224764, uint32_t(4)); }), TX(1477)}; invoke(t224762, NM(121), SITE(141572), t224763, uint32_t(2)); }); });
(void)({ const Value t224765 = P15_93771; ({ const Value t224766[] = {({ const Value t224767[] = {TX(13044)}; call(G.half2_4077, undefined, t224767, uint32_t(1)); }), Value(40.0), Value(46.6), listed({listed({Value(0.0), TX(1409), Value(0.0)}), listed({Value(1.0), TX(1409), Value(0.3)})})}; invoke(t224765, NM(251), SITE(141573), t224766, uint32_t(4)); }); });
Value u_93772 = ({ const Value t224768[] = {TX(13045)}; call(G.shut_4079, undefined, t224768, uint32_t(1)); });
(void)({ const Value t224769 = P15_93771; ({ const Value t224770[] = {u_93772, listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t224769, NM(121), SITE(141574), t224770, uint32_t(2)); }); });
(void)({ const Value t224771 = P15_93771; ({ const Value t224772[] = {TX(8932), ({ const Value t224773[] = {Value(32.4), Value(41.7), Value(13.0), Value(3.7), Value(0.3)}; call(G.box6_4082, undefined, t224773, uint32_t(5)); }), listed({Value(204.0), Value(210.0), Value(212.0)})}; invoke(t224771, NM(272), SITE(141575), t224772, uint32_t(3)); }); });
(void)({ const Value t224774 = P15_93771; ({ const Value t224775[] = {TX(1905), ({ const Value t224776[] = {TX(13046)}; call(G.shut_4079, undefined, t224776, uint32_t(1)); }), listed({Value(222.0), Value(122.0), Value(40.0)})}; invoke(t224774, NM(272), SITE(141576), t224775, uint32_t(3)); }); });
{ double x_93775 = 34.0;
for (; (x_93775 < 65.0); (void)(x_93775 = (x_93775 + 2.2))) {
(void)({ const Value t224778 = P15_93771; ({ const Value t224779[] = {glue({TX(1694), Value(x_93775), TX(13047)}), Value(0.2), TX(1477), Value(0.4)}; invoke(t224778, NM(1855), SITE(141577), t224779, uint32_t(4)); }); });
} }
Value f3_93773 = ({ const Value t224780[] = {TX(13048)}; call(G.shut_4079, undefined, t224780, uint32_t(1)); });
(void)({ const Value t224781 = P15_93771; ({ const Value t224782[] = {f3_93773, listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t224781, NM(121), SITE(141578), t224782, uint32_t(2)); }); });
(void)({ const Value t224783 = P15_93771; ({ const Value t224784[] = {({ const Value t224785[] = {Value(33.0), Value(32.7), Value(14.6), Value(5.8), Value(0.4)}; call(G.box6_4082, undefined, t224785, uint32_t(5)); }), listed({Value(206.0), Value(212.0), Value(214.0)})}; invoke(t224783, NM(121), SITE(141579), t224784, uint32_t(2)); }); });
(void)({ const Value t224786 = P15_93771; ({ const Value t224787[] = {({ const Value t224788[] = {TX(13049)}; call(G.shut_4079, undefined, t224788, uint32_t(1)); }), listed({Value(182.0), Value(190.0), Value(193.0)})}; invoke(t224786, NM(121), SITE(141580), t224787, uint32_t(2)); }); });
{ double x_93776 = 50.0;
for (; (x_93776 < 64.0); (void)(x_93776 = (x_93776 + 2.0))) {
(void)({ const Value t224790 = P15_93771; ({ const Value t224791[] = {glue({TX(1694), Value(x_93776), TX(13050)}), Value(0.2), TX(2577), Value(0.8)}; invoke(t224790, NM(1855), SITE(141581), t224791, uint32_t(4)); }); });
} }
(void)({ const Value t224792 = P15_93771; ({ const Value t224793[] = {f3_93773, Value(32.0), Value(40.0), listed({listed({Value(0.0), TX(1477), Value(0.2)}), listed({Value(1.0), TX(1628), Value(0.2)})})}; invoke(t224792, NM(1856), SITE(141582), t224793, uint32_t(4)); }); });
(void)({ const Value t224794 = P15_93771; ({ const Value t224795[] = {({ const Value t224796[] = {TX(13051)}; call(G.half2_4077, undefined, t224796, uint32_t(1)); }), TX(1477)}; invoke(t224794, NM(196), SITE(141583), t224795, uint32_t(2)); }); });
for (Walk t224797(listed({listed({Value(23.6), Value(27.8)}), listed({Value(17.6), Value(21.6)})})); t224797.next();) { const Value t224798 = listOf(t224797.now()); Value a2_93777 = element(t224798, 0.0); Value b_93778 = element(t224798, 1.0);
{
(void)({ const Value t224799 = P15_93771; ({ const Value t224800[] = {({ const Value t224801[] = {glue({TX(9543), a2_93777, TX(13052), a2_93777, TX(13053), add(a2_93777, Value(0.8)), TX(13054), Value((num(b_93778) - 0.6)), TX(13055), b_93778, TX(9544), b_93778, TX(1450)})}; call(G.half2_4077, undefined, t224801, uint32_t(1)); }), TX(1477)}; invoke(t224799, NM(196), SITE(141584), t224800, uint32_t(2)); }); });
for (Walk t224802(listed({Value(10.0), Value(30.0)})); t224802.next();) { Value x_93779 = t224802.now();
(void)({ const Value t224803 = P15_93771; ({ const Value t224804[] = {({ const Value t224805[] = {x_93779, a2_93777, Value(1.4), Value((num(b_93778) - num(a2_93777)))}; call(G.box6_4082, undefined, t224805, uint32_t(4)); }), TX(1470)}; invoke(t224803, NM(121), SITE(141585), t224804, uint32_t(2)); }); });
}
}
}
(void)({ const Value t224806 = P15_93771; ({ const Value t224807[] = {({ const Value t224808[] = {TX(13056)}; call(G.half2_4077, undefined, t224808, uint32_t(1)); }), Value(16.6), Value(30.0), listed({listed({Value(0.0), TX(1470), Value(0.5)}), listed({Value(1.0), TX(1470), Value(0.0)})})}; invoke(t224806, NM(251), SITE(141586), t224807, uint32_t(4)); }); });
(void)({ const Value t224809 = P15_93771; ({ const Value t224810[] = {({ const Value t224811[] = {TX(13057)}; call(G.half2_4077, undefined, t224811, uint32_t(1)); }), TX(1477), Value(0.9)}; invoke(t224809, NM(196), SITE(141587), t224810, uint32_t(3)); }); });
(void)({ const Value t224812 = P15_93771; ({ const Value t224813[] = {({ const Value t224814[] = {TX(13058)}; call(G.half2_4077, undefined, t224814, uint32_t(1)); }), TX(1477), Value(0.9)}; invoke(t224812, NM(196), SITE(141588), t224813, uint32_t(3)); }); });
for (Walk t224815(listed({Value(10.0), Value(30.0)})); t224815.next();) { Value x_93780 = t224815.now();
for (Walk t224816(listed({Value(17.4), Value(23.4)})); t224816.next();) { Value y_93781 = t224816.now();
(void)({ const Value t224817 = P15_93771; ({ const Value t224818[] = {({ const Value t224819[] = {x_93780, y_93781, Value(1.5), Value(4.6)}; call(G.box6_4082, undefined, t224819, uint32_t(4)); }), TX(1470)}; invoke(t224817, NM(121), SITE(141589), t224818, uint32_t(2)); }); });
}
}
Value lip_93774 = ({ const Value t224820[] = {TX(13059)}; call(G.half2_4077, undefined, t224820, uint32_t(1)); });
(void)({ const Value t224821 = P15_93771; ({ const Value t224822[] = {lip_93774, listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t224821, NM(196), SITE(141590), t224822, uint32_t(2)); }); });
(void)({ const Value t224823 = P15_93771; ({ const Value t224824[] = {lip_93774, Value(13.0), Value(17.0), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(1.0), listed({Value(74.0), Value(78.0), Value(82.0)}), Value(0.6)})})}; invoke(t224823, NM(251), SITE(141591), t224824, uint32_t(4)); }); });
(void)({ const Value t224825 = P15_93771; ({ const Value t224826[] = {Value(0.0), Value(38.4), Value(52.0), Value(11.0)}; invoke(t224825, NM(600), SITE(141592), t224826, uint32_t(4)); }); });
(void)({ const Value t224827 = P15_93771; ({ const Value t224828[] = {({ const Value t224829[] = {TX(13060)}; call(G.run4_4080, undefined, t224829, uint32_t(1)); }), Value(0.5), TX(2550), Value(0.6)}; invoke(t224827, NM(1855), SITE(141593), t224828, uint32_t(4)); }); });
return undefined;
}
// dash 134278
Value w15873(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93912 = c[0]; 
(void)({ const Value t225965 = P15_93912; ({ const Value t225966[] = {({ const Value t225967[] = {Value(26.0), Value(21.0), Value(22.0), Value(6.6), Value(2.4)}; call(G.box6_4082, undefined, t225967, uint32_t(5)); }), TX(1477)}; invoke(t225965, NM(196), SITE(141970), t225966, uint32_t(2)); }); });
(void)({ const Value t225968 = P15_93912; ({ const Value t225969[] = {({ const Value t225970[] = {Value(27.2), Value(22.2), Value(19.6), Value(4.2), Value(1.4)}; call(G.box6_4082, undefined, t225970, uint32_t(5)); }), Value(22.0), Value(27.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t225968, NM(251), SITE(141971), t225969, uint32_t(4)); }); });
(void)({ const Value t225971 = P15_93912; ({ const Value t225972[] = {({ const Value t225973[] = {Value(35.8), Value(27.4), Value(2.4), Value(20.0)}; call(G.box6_4082, undefined, t225973, uint32_t(4)); }), TX(1477)}; invoke(t225971, NM(196), SITE(141972), t225972, uint32_t(2)); }); });
Value d_93913 = ({ const Value t225974[] = {TX(13256)}; call(G.shut_4079, undefined, t225974, uint32_t(1)); });
(void)({ const Value t225975 = P15_93912; ({ const Value t225976[] = {d_93913, listed({Value(27.0), Value(29.0), Value(31.0)})}; invoke(t225975, NM(196), SITE(141973), t225976, uint32_t(2)); }); });
(void)({ const Value t225977 = P15_93912; ({ const Value t225978[] = {d_93913, Value((-34.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(27.0), Value(29.0), Value(31.0)}), Value(0.0)}), listed({Value(0.55), listed({Value(54.0), Value(58.0), Value(61.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(108.0)}), Value(0.95)})})}; invoke(t225977, NM(251), SITE(141974), t225978, uint32_t(4)); }); });
(void)({ const Value t225979 = P15_93912; ({ const Value t225980[] = {({ const Value t225981[] = {TX(13257)}; call(G.shut_4079, undefined, t225981, uint32_t(1)); }), Value((-48.0)), Value((-29.0)), listed({listed({Value(0.0), listed({Value(20.0), Value(22.0), Value(23.0)})}), listed({Value(1.0), listed({Value(48.0), Value(51.0), Value(54.0)})})})}; invoke(t225979, NM(251), SITE(141975), t225980, uint32_t(4)); }); });
(void)({ const Value t225982 = P15_93912; ({ const Value t225983[] = {({ const Value t225984[] = {TX(13258)}; call(G.run4_4080, undefined, t225984, uint32_t(1)); }), Value(0.5), TX(1477), Value(0.7)}; invoke(t225982, NM(198), SITE(141976), t225983, uint32_t(4)); }); });
(void)({ const Value t225985 = P15_93912; ({ const Value t225986[] = {({ const Value t225987[] = {Value(100.0), Value((-40.6)), Value(9.0), Value(2.2), Value(0.7)}; call(G.box6_4082, undefined, t225987, uint32_t(5)); }), TX(1477), Value(0.8)}; invoke(t225985, NM(196), SITE(141977), t225986, uint32_t(3)); }); });
(void)({ const Value t225988 = P15_93912; ({ const Value t225989[] = {({ const Value t225990[] = {TX(13259)}; call(G.shut_4079, undefined, t225990, uint32_t(1)); }), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t225988, NM(196), SITE(141978), t225989, uint32_t(2)); }); });
(void)({ const Value t225991 = P15_93912; ({ const Value t225992[] = {({ const Value t225993[] = {TX(13260)}; call(G.shut_4079, undefined, t225993, uint32_t(1)); }), Value((-42.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(1.0), listed({Value(6.0), Value(7.0), Value(8.0)})})})}; invoke(t225991, NM(251), SITE(141979), t225992, uint32_t(4)); }); });
(void)({ const Value t225994 = P15_93912; ({ const Value t225995[] = {({ const Value t225996[] = {TX(13261)}; call(G.run4_4080, undefined, t225996, uint32_t(1)); }), Value(0.5), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.55)}; invoke(t225994, NM(198), SITE(141980), t225995, uint32_t(4)); }); });
for (Walk t225997(listed({listed({Value((-37.0)), Value((-1.0))}), listed({Value(35.8), Value(1.0)})})); t225997.next();) { const Value t225998 = listOf(t225997.now()); Value x_93915 = element(t225998, 0.0); Value k_93916 = element(t225998, 1.0);
{
(void)({ const Value t225999 = P15_93912; ({ const Value t226000[] = {({ const Value t226001[] = {Value((num(x_93915) - 4.6)), Value((-40.0)), Value(9.2), Value(10.0), Value(1.6)}; call(G.box6_4082, undefined, t226001, uint32_t(5)); }), Value((-40.0)), Value((-30.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(50.0), Value(54.0), Value(57.0)})})})}; invoke(t225999, NM(251), SITE(141981), t226000, uint32_t(4)); }); });
for (Walk t226002(listed({Value((-38.0)), Value((-35.0)), Value((-32.4))})); t226002.next();) { Value y_93917 = t226002.now();
(void)({ const Value t226003 = P15_93912; ({ const Value t226004[] = {({ const Value t226005[] = {Value((num(x_93915) - 3.2)), Value((num(y_93917) - 0.9)), Value(6.4), Value(1.8), Value(0.4)}; call(G.box6_4082, undefined, t226005, uint32_t(5)); }), TX(1477), Value(0.8)}; invoke(t226003, NM(196), SITE(141982), t226004, uint32_t(3)); }); });
}
(void)({ k_93916; undefined; });
}
}
Value c2_93914 = ({ const Value t226006[] = {TX(13262)}; call(G.shut_4079, undefined, t226006, uint32_t(1)); });
(void)({ const Value t226007 = P15_93912; ({ const Value t226008[] = {c2_93914, listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t226007, NM(196), SITE(141983), t226008, uint32_t(2)); }); });
(void)({ const Value t226009 = P15_93912; ({ const Value t226010[] = {c2_93914, Value((-60.0)), Value((-26.0)), listed({listed({Value(0.0), listed({Value(16.0), Value(17.0), Value(18.0)})}), listed({Value(1.0), listed({Value(52.0), Value(56.0), Value(59.0)})})})}; invoke(t226009, NM(251), SITE(141984), t226010, uint32_t(4)); }); });
if (truthy(get(P15_93912, NM(1855), SITE(141985)))) { (void)({ const Value t226011 = P15_93912; ({ const Value t226012[] = {({ const Value t226013[] = {TX(13263)}; call(G.run4_4080, undefined, t226013, uint32_t(1)); }), Value(0.4), TX(1477), Value(0.7)}; invoke(t226011, NM(198), SITE(141986), t226012, uint32_t(4)); }); });
 }
(void)({ const Value t226014[] = {P15_93912, Value(44.6), Value((-34.0)), Value(11.0), Value(6.2), Value(3.0), Value(1.0)}; call(G.vent3_4090, undefined, t226014, uint32_t(7)); });
(void)({ const Value t226015[] = {P15_93912, Value(57.0), Value((-34.0)), Value(11.0), Value(6.2), Value(3.0), Value(1.0)}; call(G.vent3_4090, undefined, t226015, uint32_t(7)); });
(void)({ const Value t226016 = P15_93912; ({ const Value t226017[] = {({ const Value t226018[] = {Value(50.0), Value((-38.4)), Value(12.6), Value(2.8), Value(0.4)}; call(G.box6_4082, undefined, t226018, uint32_t(5)); }), TX(1477)}; invoke(t226016, NM(196), SITE(141987), t226017, uint32_t(2)); }); });
(void)({ const Value t226019 = P15_93912; ({ const Value t226020[] = {({ const Value t226021[] = {Value(52.6), Value((-37.9)), Value(7.4), Value(1.8), Value(0.2)}; call(G.box6_4082, undefined, t226021, uint32_t(5)); }), listed({Value(46.0), Value(82.0), Value(74.0)}), Value(0.85)}; invoke(t226019, NM(196), SITE(141988), t226020, uint32_t(3)); }); });
(void)({ const Value t226022 = P15_93912; ({ const Value t226023[] = {({ const Value t226024[] = {Value(44.0), Value((-46.4)), Value(24.6), Value(7.0), Value(0.8)}; call(G.box6_4082, undefined, t226024, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t226022, NM(196), SITE(141989), t226023, uint32_t(2)); }); });
{ double k_93918 = 0.0;
for (; (k_93918 < 6.0); (k_93918 = (k_93918 + 1.0))) {
(void)({ const Value t226026 = P15_93912; ({ const Value t226027[] = {({ const Value t226028[] = {Value((45.4 + (k_93918 * 3.8))), Value((-45.2)), Value(3.0), Value(2.0), Value(0.3)}; call(G.box6_4082, undefined, t226028, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(65.0)})}; invoke(t226026, NM(196), SITE(141990), t226027, uint32_t(2)); }); });
} }
(void)({ const Value t226029 = P15_93912; ({ const Value t226030[] = {({ const Value t226031[] = {Value(45.4), Value((-42.0)), Value(9.6), Value(1.8), Value(0.3)}; call(G.box6_4082, undefined, t226031, uint32_t(5)); }), listed({Value(44.0), Value(78.0), Value(70.0)}), Value(0.8)}; invoke(t226029, NM(196), SITE(141991), t226030, uint32_t(3)); }); });
(void)({ const Value t226032 = P15_93912; ({ const Value t226033[] = {({ const Value t226034[] = {Value(64.6), Value((-41.2)), Value(1.6)}; call(G.ov2_4081, undefined, t226034, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t226032, NM(196), SITE(141992), t226033, uint32_t(2)); }); });
(void)({ const Value t226035 = P15_93912; ({ const Value t226036[] = {({ const Value t226037[] = {Value(43.8), Value((-56.0)), Value(25.0), Value(7.6), Value(0.8)}; call(G.box6_4082, undefined, t226037, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t226035, NM(196), SITE(141993), t226036, uint32_t(2)); }); });
(void)({ const Value t226038 = P15_93912; ({ const Value t226039[] = {({ const Value t226040[] = {Value(50.0), Value((-53.6)), Value(12.4), Value(3.0), Value(0.3)}; call(G.box6_4082, undefined, t226040, uint32_t(5)); }), listed({Value(52.0), Value(86.0), Value(76.0)}), Value(0.75)}; invoke(t226038, NM(196), SITE(141994), t226039, uint32_t(3)); }); });
for (Walk t226041(listed({Value(46.8), Value(65.8)})); t226041.next();) { Value x_93919 = t226041.now();
{
(void)({ const Value t226042 = P15_93912; ({ const Value t226043[] = {({ const Value t226044[] = {x_93919, Value((-52.2)), Value(1.7)}; call(G.ov2_4081, undefined, t226044, uint32_t(3)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t226042, NM(196), SITE(141995), t226043, uint32_t(2)); }); });
(void)({ const Value t226045 = P15_93912; ({ const Value t226046[] = {({ const Value t226047[] = {x_93919, Value((-52.2)), Value(0.8)}; call(G.ov2_4081, undefined, t226047, uint32_t(3)); }), TX(1477)}; invoke(t226045, NM(196), SITE(141996), t226046, uint32_t(2)); }); });
}
}
(void)({ const Value t226048 = P15_93912; ({ const Value t226049[] = {({ const Value t226050[] = {TX(13264)}; call(G.shut_4079, undefined, t226050, uint32_t(1)); }), Value((-74.0)), Value((-60.0)), listed({listed({Value(0.0), TX(1477)}), listed({Value(1.0), listed({Value(46.0), Value(50.0), Value(53.0)})})})}; invoke(t226048, NM(251), SITE(141997), t226049, uint32_t(4)); }); });
(void)({ const Value t226051 = P15_93912; ({ const Value t226052[] = {TX(13265), Value(1.4), TX(2576), Value(1.0)}; invoke(t226051, NM(198), SITE(141998), t226052, uint32_t(4)); }); });
(void)({ const Value t226053 = P15_93912; ({ const Value t226054[] = {({ const Value t226055[] = {Value(45.0), Value((-51.4)), Value(2.9), Value(3.3)}; call(G.ov2_4081, undefined, t226055, uint32_t(4)); }), Value((-55.0)), Value((-48.0)), listed({listed({Value(0.0), TX(1477)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(102.0)})})})}; invoke(t226053, NM(251), SITE(141999), t226054, uint32_t(4)); }); });
return undefined;
}
// cut3 135006
Value f15913(double y_94162, Value pts3_94149) { 
Value c2_94163 = Value(array());
{ double i_94164 = 0.0;
for (; ({ double t227327 = i_94164; less(Value(t227327), lengthOf(pts3_94149, SITE(142485)), 0); }); (i_94164 = (i_94164 + 1.0))) {
{
Value a2_94165 = element(pts3_94149, i_94164); Value b_94166 = element(pts3_94149, ({ double t227328 = (i_94164 + 1.0); Jmod(t227328, num(lengthOf(pts3_94149, SITE(142486)))); }));
if (({ bool t227329 = less(element(a2_94165, 1.0), Value(y_94162), 2); !(t227329 == less(element(b_94166, 1.0), Value(y_94162), 2)); })) {
(void)({ const Value t227330 = c2_94163; ({ const Value t227331[] = {({ Value t227336 = element(a2_94165, 0.0); add(t227336, Value(({ double t227335 = ({ double t227333 = ({ Value t227332 = element(b_94166, 0.0); (num(t227332) - num(element(a2_94165, 0.0))); }); (t227333 * (y_94162 - num(element(a2_94165, 1.0)))); }); (t227335 / ({ Value t227334 = element(b_94166, 1.0); (num(t227334) - num(element(a2_94165, 1.0))); })); }))); })}; invoke(t227330, NM(2), SITE(142487), t227331, uint32_t(1)); }); });
}
}
} }
return (less(lengthOf(c2_94163, SITE(142492)), Value(2.0), 0) ? null : listed({({ const Value t227337 = global(NM(14), SITE(142488)); ({ Arr* t227338 = array(1); spread(t227338, c2_94163); const Value t227338r = invoke(t227337, NM(302), SITE(142489), t227338->a, uint32_t(t227338->n)); keep(t227338); t227338r; }); }), ({ const Value t227339 = global(NM(14), SITE(142490)); ({ Arr* t227340 = array(1); spread(t227340, c2_94163); const Value t227340r = invoke(t227339, NM(303), SITE(142491), t227340->a, uint32_t(t227340->n)); keep(t227340); t227340r; }); })}));
}
// draw 135158
Value w15934(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94285 = c[0]; Value L3_94286 = c[1]; Value X_94287 = c[2]; 
(void)({ const Value t227548 = P15_94285; ({ const Value t227549[] = {glue({TX(13478), ({ const Value t227550[] = {Value((num(L3_94286) - 4.0))}; call(G.N5_4247, undefined, t227550, uint32_t(1)); })}), Value(1.4), TX(1477), Value(0.7)}; invoke(t227548, NM(198), SITE(142517), t227549, uint32_t(4)); }); });
Value q2_94288 = ({ const Value t227551[] = {Value((num(L3_94286) * 0.5))}; call(X_94287, undefined, t227551, uint32_t(1)); });
(void)({ const Value t227552[] = {P15_94285, glue({TX(1694), ({ const Value t227553[] = {Value((num(q2_94288) * 0.62))}; call(G.N5_4247, undefined, t227553, uint32_t(1)); }), TX(8935), ({ const Value t227554[] = {Value((num(q2_94288) * 0.62))}; call(G.N5_4247, undefined, t227554, uint32_t(1)); }), TX(1), ({ const Value t227555[] = {Value((num(L3_94286) - 8.0))}; call(G.N5_4247, undefined, t227555, uint32_t(1)); })}), Value(0.3), Value(2.0)}; call(G.fold_4253, undefined, t227552, uint32_t(4)); });
(void)({ const Value t227556[] = {P15_94285, glue({TX(1694), ({ const Value t227557[] = {Value((num(q2_94288) * 0.12))}; call(G.N5_4247, undefined, t227557, uint32_t(1)); }), TX(13420), ({ const Value t227558[] = {Value((num(q2_94288) * 0.12))}; call(G.N5_4247, undefined, t227558, uint32_t(1)); }), TX(1), ({ const Value t227559[] = {Value((num(L3_94286) - 10.0))}; call(G.N5_4247, undefined, t227559, uint32_t(1)); })}), Value(0.2), Value(1.4)}; call(G.fold_4253, undefined, t227556, uint32_t(4)); });
(void)({ const Value t227560[] = {P15_94285, Value((num(q2_94288) * 0.62)), Value((num(q2_94288) * 0.62)), Value(0.0), add(L3_94286, Value(20.0)), Value(1.6), Value(9.0)}; call(G.swell_4248, undefined, t227560, uint32_t(7)); });
(void)({ const Value t227561 = P15_94285; ({ const Value t227562[] = {glue({TX(1694), ({ const Value t227563[] = {Value(((-num(({ const Value t227564[] = {L3_94286}; call(X_94287, undefined, t227564, uint32_t(1)); }))) - 9.0))}; call(G.N5_4247, undefined, t227563, uint32_t(1)); }), TX(1), ({ const Value t227565[] = {Value((num(L3_94286) - 24.0))}; call(G.N5_4247, undefined, t227565, uint32_t(1)); }), TX(2547), ({ const Value t227566[] = {add(({ const Value t227567[] = {L3_94286}; call(X_94287, undefined, t227567, uint32_t(1)); }), Value(9.0))}; call(G.N5_4247, undefined, t227566, uint32_t(1)); }), TX(1), ({ const Value t227568[] = {Value((num(L3_94286) - 24.0))}; call(G.N5_4247, undefined, t227568, uint32_t(1)); }), TX(2547), ({ const Value t227569[] = {add(({ const Value t227570[] = {L3_94286}; call(X_94287, undefined, t227570, uint32_t(1)); }), Value(9.0))}; call(G.N5_4247, undefined, t227569, uint32_t(1)); }), TX(1), ({ const Value t227571[] = {add(L3_94286, Value(6.0))}; call(G.N5_4247, undefined, t227571, uint32_t(1)); }), TX(2547), ({ const Value t227572[] = {Value(((-num(({ const Value t227573[] = {L3_94286}; call(X_94287, undefined, t227573, uint32_t(1)); }))) - 9.0))}; call(G.N5_4247, undefined, t227572, uint32_t(1)); }), TX(1), ({ const Value t227574[] = {add(L3_94286, Value(6.0))}; call(G.N5_4247, undefined, t227574, uint32_t(1)); }), TX(2548)}), TX(1476), Value(0.9)}; invoke(t227561, NM(196), SITE(142518), t227562, uint32_t(3)); }); });
(void)({ const Value t227575 = P15_94285; ({ const Value t227576[] = {glue({TX(1694), ({ const Value t227577[] = {Value(((-num(({ const Value t227578[] = {L3_94286}; call(X_94287, undefined, t227578, uint32_t(1)); }))) - 9.0))}; call(G.N5_4247, undefined, t227577, uint32_t(1)); }), TX(1), ({ const Value t227579[] = {Value((num(L3_94286) - 24.6))}; call(G.N5_4247, undefined, t227579, uint32_t(1)); }), TX(2547), ({ const Value t227580[] = {add(({ const Value t227581[] = {L3_94286}; call(X_94287, undefined, t227581, uint32_t(1)); }), Value(9.0))}; call(G.N5_4247, undefined, t227580, uint32_t(1)); }), TX(1), ({ const Value t227582[] = {Value((num(L3_94286) - 24.6))}; call(G.N5_4247, undefined, t227582, uint32_t(1)); })}), Value(0.7), TX(1477), Value(0.7)}; invoke(t227575, NM(198), SITE(142519), t227576, uint32_t(4)); }); });
for (Walk t227583(listed({Value(0.12), Value(0.88)})); t227583.next();) { Value y_94289 = t227583.now();
{ double i_94290 = 0.0;
for (; (i_94290 < 5.0); (i_94290 = (i_94290 + 1.0))) {
(void)({ const Value t227585 = P15_94285; ({ const Value t227586[] = {({ const Value t227587[] = {Value(((num(q2_94288) * (0.2 + (i_94290 * 0.16))) - 0.8)), Value(((num(L3_94286) * num(y_94289)) - 0.8)), Value(((num(q2_94288) * (0.2 + (i_94290 * 0.16))) + 0.8)), Value(((num(L3_94286) * num(y_94289)) + 0.8)), Value(0.79)}; call(G.box8_4257, undefined, t227587, uint32_t(5)); }), TX(2576), Value(0.8)}; invoke(t227585, NM(121), SITE(142520), t227586, uint32_t(3)); }); });
} }
}
return undefined;
}
// draw 135176
Value w15937(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94299 = c[0]; Value L3_94300 = c[1]; Value X_94301 = c[2]; 
Value q2_94302 = ({ const Value t227593[] = {Value((num(L3_94300) * 0.5))}; call(X_94301, undefined, t227593, uint32_t(1)); });
(void)({ const Value t227594[] = {P15_94299, Value((num(q2_94302) * 0.72)), Value((num(L3_94300) * 0.3)), Value((num(L3_94300) * 0.62)), Value((num(q2_94302) * 0.15)), Value(7.0)}; call(G.slits_4256, undefined, t227594, uint32_t(6)); });
(void)({ const Value t227595[] = {P15_94299, listed({listed({Value((-31.0)), Value((num(L3_94300) * 0.46))}), listed({Value(31.0), Value((num(L3_94300) * 0.46))}), listed({Value(35.0), Value((num(L3_94300) * 0.6))}), listed({Value((-35.0)), Value((num(L3_94300) * 0.6))})}), made(SHAPE(2149), {Value(1.0), Value(0.35), Value(2.2)})}; call(G.hole3_4255, undefined, t227595, uint32_t(3)); });
(void)({ const Value t227596 = P15_94299; ({ const Value t227597[] = {glue({TX(1694), ({ const Value t227598[] = {Value((-num(q2_94302)))}; call(G.N5_4247, undefined, t227598, uint32_t(1)); }), TX(1), ({ const Value t227599[] = {Value((num(L3_94300) * 0.8))}; call(G.N5_4247, undefined, t227599, uint32_t(1)); }), TX(2547), ({ const Value t227600[] = {q2_94302}; call(G.N5_4247, undefined, t227600, uint32_t(1)); }), TX(1), ({ const Value t227601[] = {Value((num(L3_94300) * 0.8))}; call(G.N5_4247, undefined, t227601, uint32_t(1)); })}), Value(0.6), TX(1477), Value(0.8)}; invoke(t227596, NM(198), SITE(142521), t227597, uint32_t(4)); }); });
(void)({ const Value t227602 = P15_94299; ({ const Value t227603[] = {glue({TX(1694), ({ const Value t227604[] = {Value((num(q2_94302) * 0.46))}; call(G.N5_4247, undefined, t227604, uint32_t(1)); }), TX(8935), ({ const Value t227605[] = {Value((num(q2_94302) * 0.46))}; call(G.N5_4247, undefined, t227605, uint32_t(1)); }), TX(1), ({ const Value t227606[] = {Value((num(L3_94300) * 0.8))}; call(G.N5_4247, undefined, t227606, uint32_t(1)); })}), Value(0.6), TX(1477), Value(0.8)}; invoke(t227602, NM(1855), SITE(142522), t227603, uint32_t(4)); }); });
for (Walk t227607(listed({listed({Value(0.4), Value(0.76)}), listed({Value(0.4), Value(0.1)}), listed({Value(0.88), Value(0.76)})})); t227607.next();) { const Value t227608 = listOf(t227607.now()); Value x_94303 = element(t227608, 0.0); Value y_94304 = element(t227608, 1.0);
(void)({ const Value t227609 = P15_94299; ({ const Value t227610[] = {({ const Value t227611[] = {Value(((num(q2_94302) * num(x_94303)) - 1.5)), Value(((num(L3_94300) * num(y_94304)) - 1.5)), Value(((num(q2_94302) * num(x_94303)) + 1.5)), Value(((num(L3_94300) * num(y_94304)) + 1.5)), Value(1.4)}; call(G.box8_4257, undefined, t227611, uint32_t(5)); }), TX(1476)}; invoke(t227609, NM(121), SITE(142523), t227610, uint32_t(2)); }); });
}
return undefined;
}
// draw 135224
Value w15943(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94329 = c[0]; Value L3_94330 = c[1]; Value X_94331 = c[2]; 
const Value t227695 = listOf(({ const Value t227694[] = {P15_94329, L3_94330, X_94331, made(SHAPE(2152), {Value(0.84), Value(0.82), Value(8.0), Value(6.0), Value(3.0), Value(0.6), Value(0.56), Value(0.26)})}; call(G.plain9_4263, undefined, t227694, uint32_t(4)); })); Value x_94332 = element(t227695, 0.0); Value y_94333 = element(t227695, 1.0);
double a2_94334 = 26.0; double b_94335 = (num(y_94333) * 0.5); double c2_94336 = (num(y_94333) * 0.73);
(void)({ const Value t227696[] = {P15_94329, Value((a2_94334 + 2.0)), Value((a2_94334 + 3.0)), Value((num(y_94333) * 0.02)), Value((num(y_94333) * 0.8)), Value(3.4), Value(5.0), made(SHAPE(2147), {Value((num(y_94333) * 0.4)), Value(14.0)})}; call(G.swell_4248, undefined, t227696, uint32_t(8)); });
if (!truthy(get(get(P15_94329, NM(137), SITE(142537)), NM(398), SITE(142538)))) {
(void)({ const Value t227697[] = {P15_94329, glue({TX(1694), ({ const Value t227698[] = {Value((a2_94334 + 1.0))}; call(G.N5_4247, undefined, t227698, uint32_t(1)); }), TX(1), ({ const Value t227699[] = {Value((num(y_94333) * 0.1))}; call(G.N5_4247, undefined, t227699, uint32_t(1)); }), TX(2547), ({ const Value t227700[] = {Value((a2_94334 + 3.0))}; call(G.N5_4247, undefined, t227700, uint32_t(1)); }), TX(1), ({ const Value t227701[] = {Value((c2_94336 + 2.0))}; call(G.N5_4247, undefined, t227701, uint32_t(1)); })}), Value(0.3), Value(1.4)}; call(G.fold_4253, undefined, t227697, uint32_t(4)); });
}
(void)({ const Value t227702[] = {P15_94329, listed({listed({Value((-a2_94334)), Value(b_94335)}), listed({Value(a2_94334), Value(b_94335)}), listed({Value((a2_94334 + 1.0)), Value(c2_94336)}), listed({Value(((-a2_94334) - 1.0)), Value(c2_94336)})}), made(SHAPE(2153), {Value(1.0), Value(6.0), Value(2.4)})}; call(G.hole3_4255, undefined, t227702, uint32_t(3)); });
return undefined;
}
// function 136025
Value w16065(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value i_94859 = c[0]; 
return Value((!truthy(({ const Value t228732 = get(i_94859, NM(1785), SITE(143063)); !truthy(t228732) ? t228732 : Value(!truthy(get(i_94859, NM(885), SITE(143064)))); })) && ({ Value t228733 = get(i_94859, NM(108), SITE(143065)); less(t228733, Value((num(get(get(self, NM(581), SITE(143066)), NM(77), SITE(143067))) - 55.0)), 1); })));
}
// at 136162
Value w16082(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_94888 = c[0]; 
(void)({ const Value t228853 = q2_94888; set(self, NM(1297), t228853, SITE(143214)); t228853; });
if (truthy(get(q2_94888, NM(2479), SITE(143215)))) {
(void)({ const Value t228854 = get(q2_94888, NM(2479), SITE(143216)); set(self, NM(1860), t228854, SITE(143217)); t228854; });
}
if (truthy(get(self, NM(158), SITE(143218)))) {
(void)({ const Value t228855 = get(self, NM(158), SITE(143219)); ({ const Value t228856[] = {made(SHAPE(273), {q2_94888})}; invoke(t228855, NM(2640), SITE(143220), t228856, uint32_t(1)); }); });
} else {
(void)({ const Value t228857 = get(self, NM(250), SITE(143221)); ({ const Value t228858[] = {q2_94888}; invoke(t228857, NM(53), SITE(143222), t228858, uint32_t(1)); }); });
}
return undefined;
}
// sheet 136814
Value w16163(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(1344), SITE(143952)))) {
return get(self, NM(1344), SITE(143953));
}
Value c2_95258 = ({ const Value t229704 = ({ const Value t229702 = ({ const Value t229700 = global(NM(5), SITE(143954)); ({ const Value t229701[] = {TX(18)}; invoke(t229700, NM(39), SITE(143955), t229701, uint32_t(1)); }); }); ({ const Value t229703[] = {TX(19)}; invoke(t229702, NM(41), SITE(143956), t229703, uint32_t(1)); }); }); set(self, NM(154), t229704, SITE(143957)); t229704; });
(void)({ const Value t229707 = ({ const Value t229705 = get(self, NM(327), SITE(143958)); ({ const Value t229706[] = {Value(1024.0), Value(1024.0)}; invoke(t229705, NM(1344), SITE(143959), t229706, uint32_t(2)); }); }); set(self, NM(1344), t229707, SITE(143960)); t229707; });
for (Walk t229708(listed({Value(0.0), Value(1.0)})); t229708.next();) { Value inner2_95259 = t229708.now();
{
(void)({ const double t229709 = 512.0; set(get(c2_95258, NM(1523), SITE(143961)), NM(27), Value(t229709), SITE(143962)); t229709; });
(void)({ const double t229710 = 280.0; set(get(c2_95258, NM(1523), SITE(143963)), NM(40), Value(t229710), SITE(143964)); t229710; });
(void)({ const Value t229711 = c2_95258; ({ const Value t229712[] = {Value((512.0 / 10.3)), Value(0.0), Value(0.0), Value((-50.0)), Value(256.0), Value(280.0)}; invoke(t229711, NM(1069), SITE(143965), t229712, uint32_t(6)); }); });
(void)f3405(({ const Value t229713[] = {c2_95258, Value(0.0), Value((1.0 / 50.0))}; construct(G.Brush_2887, t229713, uint32_t(3)); }), 10.3, 5.6, inner2_95259);
(void)({ const Value t229714 = get(self, NM(327), SITE(143966)); ({ const Value t229715[] = {get(self, NM(1344), SITE(143967)), get(c2_95258, NM(1523), SITE(143968)), Value((num(inner2_95259) * 512.0)), Value(744.0), Value(false)}; invoke(t229714, NM(176), SITE(143969), t229715, uint32_t(5)); }); });
}
}
(void)({ const Value t229716 = get(self, NM(327), SITE(143970)); ({ const Value t229717[] = {get(self, NM(1344), SITE(143971))}; invoke(t229716, NM(3155), SITE(143972), t229717, uint32_t(1)); }); });
return get(self, NM(1344), SITE(143973));
}
// P15 136939
Value w16175(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const double jl_95361 = num(c.fn->held_()[0]); const double jr_95360 = num(c.fn->held_()[1]);  Value x_95371 = c[0]; 
return listed({({ const Value t229976 = self; ({ const Value t229977[] = {x_95371, Value(jl_95361), Value(0.24)}; invoke(t229976, NM(53), SITE(144130), t229977, uint32_t(3)); }); }), ({ const Value t229978 = self; ({ const Value t229979[] = {x_95371, Value(jl_95361), Value(6.14)}; invoke(t229978, NM(53), SITE(144131), t229979, uint32_t(3)); }); }), ({ const Value t229980 = self; ({ const Value t229981[] = {x_95371, Value(jr_95360), Value(6.14)}; invoke(t229980, NM(53), SITE(144132), t229981, uint32_t(3)); }); }), ({ const Value t229982 = self; ({ const Value t229983[] = {x_95371, Value(jr_95360), Value(0.24)}; invoke(t229982, NM(53), SITE(144133), t229983, uint32_t(3)); }); })});
}
// step 137753
Value w16218(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_95716 = c[0]; 
(void)({ const Value t230905 = self; const Value t230907 = get(t230905, NM(148), SITE(144953)); const Value t230908 = add(t230907, dt_95716); set(t230905, NM(148), t230908, SITE(144954)); t230908; });
return undefined;
}
// function 138164
Value w16241(const Call& c) { (void)c;   const Value st4_95840 = c.fn->held_()[0]; const Value o_95832 = c.fn->held_()[1]; const Value t_95822 = c.fn->held_()[2]; const Value aside6_95837 = c.fn->held_()[3]; const Value own__95839 = c.fn->held_()[4]; const Value l_95823 = c.fn->held_()[5]; const Value s2_95819 = c.fn->held_()[6]; const Value bad_95838 = c.fn->held_()[7];  Value p_95842 = c[0]; Value n3_95843 = c[1]; 
Value q2_95844 = ({ const Value t231415 = element(st4_95840, n3_95843); truthy(t231415) ? t231415 : element(st4_95840, 0.0); }); Value X_95845 = ({ Value t231417 = get(q2_95844, NM(108), SITE(145386)); add(t231417, Value(({ Value t231416 = get(o_95832, NM(139), SITE(145387)); (num(t231416) * num((truthy(get(o_95832, NM(1419), SITE(145389))) ? Value(0.0) : get(p_95842, NM(580), SITE(145388))))); }))); }); Value at15_95846 = ({ const Value t231418 = t_95822; ({ const Value t231419[] = {X_95845, Value(object())}; invoke(t231418, NM(53), SITE(145390), t231419, uint32_t(2)); }); }); Value lat2_95847 = add(aside6_95837, Value((truthy(n3_95843) ? ({ Value t231420 = get(own__95839, NM(563), SITE(145391)); (num(t231420) * num(get(o_95832, NM(139), SITE(145392)))); }) : 0.0)));
(void)({ const Value t231421 = l_95823; ({ const Value t231422[] = {made(SHAPE(2205), {o_95832, p_95842, n3_95843, Value((num(X_95845) - num(s2_95819))), ({ Value t231423 = get(at15_95846, NM(7), SITE(145393)); add(t231423, Value((std::cos(num(get(at15_95846, NM(120), SITE(145394)))) * num(lat2_95847)))); }), ({ Value t231425 = get(q2_95844, NM(197), SITE(145395)); add(t231425, Value(({ double t231424 = (num(X_95845) - num(get(q2_95844, NM(108), SITE(145396)))); (t231424 * std::tan(num(get(q2_95844, NM(120), SITE(145397))))); }))); }), ({ Value t231426 = get(at15_95846, NM(133), SITE(145398)); add(t231426, Value((std::sin(num(get(at15_95846, NM(120), SITE(145399)))) * num(lat2_95847)))); }), ({ Value t231433 = ({ Value t231428 = ({ Value t231427 = get(at15_95846, NM(120), SITE(145400)); add(t231427, Value((less(get(o_95832, NM(139), SITE(145401)), Value(0.0), 1) ? 0.0 : M_PI))); }); add(t231428, (truthy(n3_95843) ? get(own__95839, NM(633), SITE(145402)) : get(own__95839, NM(632), SITE(145403)))); }); add(t231433, ({ const Value t231432 = ({ Value t231430; t231430 = ({ const Value t231431 = bad_95838; if (t231431.none()) goto L231429; get(t231431, NM(632), SITE(145404)); }); L231429: t231430; }); truthy(t231432) ? t231432 : Value(0.0); })); }), ({ Value t231440 = ({ double t231435 = ({ Value t231434 = get(q2_95844, NM(120), SITE(145405)); (num(t231434) * num(get(o_95832, NM(139), SITE(145406)))); }); add(Value(t231435), (truthy(n3_95843) ? Value(0.0) : get(own__95839, NM(634), SITE(145407)))); }); add(t231440, ({ const Value t231439 = ({ Value t231437; t231437 = ({ const Value t231438 = bad_95838; if (t231438.none()) goto L231436; get(t231438, NM(184), SITE(145408)); }); L231436: t231437; }); truthy(t231439) ? t231439 : Value(0.0); })); }), ({ double t231446 = ({ Value t231441 = get(own__95839, NM(553), SITE(145409)); (num(t231441) * (truthy(n3_95843) ? 0.6 : 1.0)); }); add(Value(t231446), ({ const Value t231445 = ({ Value t231443; t231443 = ({ const Value t231444 = bad_95838; if (t231444.none()) goto L231442; get(t231444, NM(553), SITE(145410)); }); L231442: t231443; }); truthy(t231445) ? t231445 : Value(0.0); })); })})}; invoke(t231421, NM(2), SITE(145411), t231422, uint32_t(1)); }); });
if (truthy(bad_95838)) {
{
Value e_95848 = ({ const Value t231447 = l_95823; ({ const Value t231448[] = {Value((-1.0))}; invoke(t231447, NM(53), SITE(145412), t231448, uint32_t(1)); }); });
(void)({ const Value t231449 = e_95848; const Value t231451 = get(t231449, NM(8), SITE(145413)); const Value t231452 = add(t231451, get(bad_95838, NM(665), SITE(145414))); set(t231449, NM(8), t231452, SITE(145415)); t231452; });
(void)({ const Value t231455 = ({ const Value t231453 = get(o_95832, NM(1466), SITE(145416)); ({ const Value t231454[] = {p_95842}; invoke(t231453, NM(3382), SITE(145417), t231454, uint32_t(1)); }); }); set(e_95848, NM(3151), t231455, SITE(145418)); t231455; });
}
}
return undefined;
}
// constructor 138309
Value w16261(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_95971 = c[0]; 
(void)({ const Value t231642 = gl_95971; set(self, NM(327), t231642, SITE(145650)); t231642; });
Value f3_95972 = ({ const Value t231643[] = {Value(((G.MOST16_4399 * 6.0) * 5.0))}; construct(global(NM(528), SITE(145651)), t231643, uint32_t(1)); });
{ Box* i_95973 = box(Value(0.0));
for (bool t231644 = false;; t231644 = true) { if (t231644) { i_95973 = box(i_95973->v); (i_95973->v = Value((num(i_95973->v) + 1.0)));
 } if (!({ Value t231645 = i_95973->v; less(t231645, Value(G.MOST16_4399), 0); })) break;
{
Value p_95974 = listed({call(G.rnd3_4397, undefined, nullptr, uint32_t(0)), call(G.rnd3_4397, undefined, nullptr, uint32_t(0)), call(G.rnd3_4397, undefined, nullptr, uint32_t(0))});
(void)({ const Value t231646 = listed({listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value(0.0), Value(1.0)})}); ({ const Value t231647[] = {Value(function(w16262, "", 2, {f3_95972, p_95974, Value(reinterpret_cast<uint64_t>(i_95973), 0)}, 2))}; invoke(t231646, NM(21), SITE(145652), t231647, uint32_t(1)); }); });
}
} }
(void)({ const Value t231650 = ({ const Value t231648 = gl_95971; ({ const Value t231649[] = {TX(13505), f3_95972}; invoke(t231648, NM(1784), SITE(145653), t231649, uint32_t(2)); }); }); set(self, NM(1784), t231650, SITE(145654)); t231650; });
(void)({ const Value t231651 = Value(object()); set(self, NM(105), t231651, SITE(145655)); t231651; });
(void)({ const double t231652 = 1.0; set(self, NM(923), Value(t231652), SITE(145656)); t231652; });
return self;
}
// trail 138425
Value w16270(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_96050 = c[0]; Value p_96051 = c[1]; Value v_96052 = c[2]; const Value t231825 = c[3]; needObject(t231825); Value len2_96053 = get(t231825, NM(58), SITE(145769)); Value w_96054 = get(t231825, NM(4), SITE(145770)); Value much2_96055 = get(t231825, NM(233), SITE(145771)); Value col_96056 = get(t231825, NM(188), SITE(145772)); Value time_96057 = get(t231825, NM(148), SITE(145773)); Value wind_96058 = get(t231825, NM(288), SITE(145774)); Value t231826 = get(t231825, NM(444), SITE(145775)); if (t231826.undef()) t231826 = Value(1.0); Value high4_96059 = t231826; Value t231827 = get(t231825, NM(131), SITE(145776)); if (t231827.undef()) t231827 = Value(0.0); Value seed2_96060 = t231827; 
double speed_96061 = ({ Value t231828 = element(v_96052, 0.0); Jhypot(num(t231828), num(element(v_96052, 2.0))); });
if ((less(much2_96055, Value(0.02), 0) || (speed_96061 < 5.0))) {
return undefined;
}
double N8_96062 = 11.0; double life_96063 = (0.95 + (0.35 * num(high4_96059))); double dx_96064 = (num(element(v_96052, 0.0)) / speed_96061); double dz_96065 = (num(element(v_96052, 2.0)) / speed_96061);
{ Box* i_96066 = box(Value(0.0));
for (bool t231829 = false;; t231829 = true) { if (t231829) { i_96066 = box(i_96066->v); (i_96066->v = Value((num(i_96066->v) + 1.0)));
 } if (!less(i_96066->v, Value(N8_96062), 0)) break;
{
double u_96068 = ({ double t231831 = ({ double t231830 = (num(time_96057) / life_96063); (t231830 * (0.85 + (0.3 * f16271(1.0, i_96066, seed2_96060)))); }); (t231831 + f16271(2.0, i_96066, seed2_96060)); }); double k_96069 = std::floor(u_96068); double q2_96070 = (u_96068 - k_96069); Value h22_96071 = ({ const Value t231832 = Value(function(w16272, "", 1, {}, 2)); ({ const Value t231833[] = {Value((std::sin(num(add(Value(((k_96069 * 7.13) + (num(i_96066->v) * 3.1))), seed2_96060))) * 9137.3))}; call(t231832, undefined, t231833, uint32_t(1)); }); }); double age2_96072 = (q2_96070 * life_96063); double back5_96073 = (({ double t231834 = (num(len2_96053) * 0.5); (t231834 * (truthy(Jmod(num(i_96066->v), 3.0)) ? 0.9 : 0.1)); }) + ((speed_96061 * age2_96072) * (1.0 - (0.32 * std::exp(((-age2_96072) * 3.0)))))); double side7_96074 = ({ double t231836 = ({ double t231835 = ((truthy(double(i32(num(i_96066->v)) & i32(1.0))) ? 1.0 : (-1.0)) * num(w_96054)); (t231835 * (0.32 + (0.25 * num(h22_96071)))); }); (t231836 + (((num(h22_96071) - 0.5) * age2_96072) * 2.2)); }); double up6_96075 = (0.12 + ((num(high4_96059) * (0.35 + (0.75 * num(h22_96071)))) * (1.0 - std::exp(((-age2_96072) * 3.2))))); double r_96076 = ((0.3 + (1.5 * Jpow(age2_96072, 0.75))) * (0.65 + (0.35 * num(high4_96059))));
(void)({ const Value t231837 = self; ({ const Value t231838[] = {Value(({ double t231839 = ((num(element(p_96051, 0.0)) - (dx_96064 * back5_96073)) - (dz_96065 * side7_96074)); (t231839 + ((num(element(wind_96058, 0.0)) * age2_96072) * 0.55)); })), add(element(p_96051, 1.0), Value(Jmax(up6_96075, (r_96076 * 0.85)))), Value(({ double t231840 = ((num(element(p_96051, 2.0)) - (dz_96065 * back5_96073)) + (dx_96064 * side7_96074)); (t231840 + ((num(element(wind_96058, 2.0)) * age2_96072) * 0.55)); })), Value(r_96076), col_96056, Value((((num(much2_96055) * 0.3) * Jpow((1.0 - q2_96070), 1.4)) * Jmin(1.0, (q2_96070 * 9.0))))}; invoke(t231837, NM(738), SITE(145777), t231838, uint32_t(6)); }); });
}
} }
(void)({ id_96050; undefined; });
return undefined;
}
// function 139298
Value w16342(const Call& c) { Globals& G = *now_; (void)c;     Value v2_96441 = c[0]; 
return ({ const Value t233150[] = {v2_96441, Value(0.4), Value(2.5)}; call(G.clamp4_224, undefined, t233150, uint32_t(3)); });
}
// function 139364
Value w16352(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K_96359 = c.fn->held_()[0]; const Value st4_96325 = c.fn->held_()[1]; const Value s2_96328 = c.fn->held_()[2];   
return ({ const Value t233216 = get(self, NM(151), SITE(146980)); ({ const Value t233217[] = {self, K_96359, st4_96325, s2_96328}; invoke(t233216, NM(322), SITE(146981), t233217, uint32_t(4)); }); });
}
// ground 139988
Value w16427(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value col_96939 = c[0]; Value t234197 = c[1]; if (t234197.undef()) t234197 = Value(1.0); Value a2_96940 = t234197; 
Value e_96941 = Value(array()); Value down5_96942 = ({ const Value t234198[] = {get(self, NM(793), SITE(147738))}; call(G.list3_4449, undefined, t234198, uint32_t(1)); });
{ Value u_96944 = get(self, NM(3449), SITE(147739));
for (; less(u_96944, Value(100.0), 0); (void)(u_96944 = add(u_96944, Value(4.0)))) {
(void)({ const Value t234200 = e_96941; ({ const Value t234201[] = {listed({u_96944, ({ const Value t234202 = self; ({ const Value t234203[] = {u_96944}; invoke(t234202, NM(13), SITE(147740), t234203, uint32_t(1)); }); }), Value(({ Value t234204 = u_96944; equal(t234204, get(self, NM(3449), SITE(147741))); }))})}; invoke(t234200, NM(2), SITE(147742), t234201, uint32_t(1)); }); });
} }
Value d_96943 = ({ const Value t234205[] = {({ const Value t234214 = ({ Arr* t234206 = array(5); spread(t234206, e_96941); t234206->push(listed({Value(100.0), ({ const Value t234207 = self; ({ const Value t234208[] = {Value(100.0)}; invoke(t234207, NM(13), SITE(147743), t234208, uint32_t(1)); }); }), Value(true)})); t234206->push(listed({Value(100.0), Value((-120.0)), Value(true)})); t234206->push(listed({element(({ const Value t234209 = down5_96942; ({ const Value t234210[] = {Value((-1.0))}; invoke(t234209, NM(53), SITE(147744), t234210, uint32_t(1)); }); }), 0.0), Value((-120.0)), Value(true)})); spread(t234206, ({ const Value t234213 = ({ const Value t234211 = down5_96942; ({ const Value t234212[] = {Value(1.0)}; invoke(t234211, NM(226), SITE(147745), t234212, uint32_t(1)); }); }); invoke(t234213, NM(216), SITE(147746), nullptr, uint32_t(0)); })); Value{t234206}; }); ({ const Value t234215[] = {Value(function(w16428, "", 1, {self}, 2))}; invoke(t234214, NM(16), SITE(147747), t234215, uint32_t(1)); }); }), Value(true)}; call(G.curve4_4450, undefined, t234205, uint32_t(2)); });
(void)({ const Value t234216 = d_96943; set(self, NM(566), t234216, SITE(147748)); t234216; });
(void)({ const Value t234217 = get(self, NM(663), SITE(147749)); ({ const Value t234218[] = {d_96943, col_96939, a2_96940}; invoke(t234217, NM(196), SITE(147750), t234218, uint32_t(3)); }); });
return d_96943;
}
// outside 145404
Value w16833(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((equal(get(self, NM(56), SITE(152811)), TX(13889)) && less(get(get(self, NM(236), SITE(152812)), NM(184), SITE(152813)), Value(0.8), 1)));
}
// speed 145407
Value w16834(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value m3_98990 = get(self, NM(250), SITE(152814));
return Value((truthy(m3_98990) ? ({ Value t241079 = get(m3_98990, NM(2701), SITE(152815)); Jhypot(num(t241079), num(get(m3_98990, NM(3568), SITE(152816)))); }) : 0.0));
}
// three 146278
Value w16913(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(!!truthy(({ Value t242354; t242354 = ({ const Value t242355 = get(self, NM(3595), SITE(154019)); if (t242355.none()) goto L242353; get(t242355, NM(1750), SITE(154020)); }); L242353: t242354; })));
}
// function 146946
Value w16957(const Call& c) { (void)c;     Value c2_99821 = c[0]; 
return Value(equal(get(get(c2_99821, NM(1196), SITE(155042)), NM(3613), SITE(155043)), Value(6.0)));
}
// function 146962
Value w16965(const Call& c) { (void)c;     Value g_99830 = c[0]; 
return ({ const Value t243394 = get(g_99830, NM(1417), SITE(155054)); ({ const Value t243395[] = {Value(function(w16966, "", 1, {}, 2))}; invoke(t243394, NM(16), SITE(155055), t243395, uint32_t(1)); }); });
}
// mine3 146987
Value w16971(const Call& c) { Globals& G = *now_; (void)c;     Value id_99838 = c[0]; Value k_99839 = c[1]; 
return ({ const Value t243420 = ({ const Value t243416 = ({ const Value t243415 = ({ const Value t243412 = k_99839; ({ const Value t243413[] = {({ const Value t243414[] = {id_99838}; call(G.pre_4657, undefined, t243414, uint32_t(1)); })}; invoke(t243412, NM(369), SITE(155067), t243413, uint32_t(1)); }); }); !truthy(t243415) ? t243415 : Value(!equal(k_99839, G.G16_4652)); }); !truthy(t243416) ? t243416 : Value(!equal(k_99839, G.HI_4653)); }); !truthy(t243420) ? t243420 : ({ const Value t243419 = id_99838; truthy(t243419) ? t243419 : Value(!truthy(({ const Value t243417 = regex(TX(13943), ""); ({ const Value t243418[] = {k_99839}; invoke(t243417, NM(225), SITE(155068), t243418, uint32_t(1)); }); }))); }); });
}
// refresh 147464
Value w17046(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value car3_100020 = ({ const Value t244053 = self; invoke(t244053, NM(957), SITE(155744), nullptr, uint32_t(0)); });
if (!truthy(get(self, NM(818), SITE(155745)))) {
(void)({ const Value t244054 = get(self, NM(501), SITE(155746)); ({ const Value t244055[] = {car3_100020, get(car3_100020, NM(1987), SITE(155747)), get(car3_100020, NM(2368), SITE(155748))}; invoke(t244054, NM(194), SITE(155749), t244055, uint32_t(3)); }); });
}
(void)({ const Value t244056 = self; invoke(t244056, NM(2567), SITE(155750), nullptr, uint32_t(0)); });
(void)({ const Value t244057 = self; invoke(t244057, NM(3639), SITE(155751), nullptr, uint32_t(0)); });
return undefined;
}
// function 148761
Value w17179(const Call& c) { (void)c;     Value e_100409 = c[0]; 
return Value(({ double t245701 = ({ double t245700 = ({ Value t245697 = ({ const Value t245693 = e_100409; ({ const Value t245694[] = {TX(1902)}; invoke(t245693, NM(53), SITE(157282), t245694, uint32_t(1)); }); }); (num(t245697) * num(({ const Value t245695 = e_100409; ({ const Value t245696[] = {Value((-1.0)), Value(4.0)}; invoke(t245695, NM(394), SITE(157283), t245696, uint32_t(2)); }); }))); }); (t245700 * (0.15 + (0.6 * num(({ const Value t245698 = e_100409; ({ const Value t245699[] = {Value(25.0), Value(150.0)}; invoke(t245698, NM(411), SITE(157284), t245699, uint32_t(2)); }); }))))); }); (t245701 * double(less(get(e_100409, NM(197), SITE(157285)), Value(1900.0), 0))); }));
}
// function 148781
Value w17199(const Call& c) { (void)c;     Value e_100429 = c[0]; 
return Value((({ double t245884 = ({ double t245881 = ({ Value t245878 = ({ const Value t245874 = e_100429; ({ const Value t245875[] = {TX(1849), TX(228), TX(14121)}; invoke(t245874, NM(53), SITE(157372), t245875, uint32_t(3)); }); }); (num(t245878) * (truthy(({ const Value t245876 = e_100429; ({ const Value t245877[] = {TX(177)}; invoke(t245876, NM(53), SITE(157373), t245877, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t245881 * num(({ const Value t245879 = e_100429; ({ const Value t245880[] = {Value(6.0), Value(14.0)}; invoke(t245879, NM(394), SITE(157374), t245880, uint32_t(2)); }); }))); }); (t245884 * num(({ const Value t245882 = e_100429; ({ const Value t245883[] = {Value(55.0), Value(230.0)}; invoke(t245882, NM(411), SITE(157375), t245883, uint32_t(2)); }); }))); }) * 0.5));
}
// function 148871
Value w17282(const Call& c) { Globals& G = *now_; (void)c;     Value e_100512 = c[0]; 
return Value(({ double t246429 = ({ Value t246426 = ({ const Value t246423[] = {e_100512, TX(2064), TX(2397), TX(197), TX(14149), TX(8665)}; call(G.at13_4714, undefined, t246423, uint32_t(6)); }); (num(t246426) * num(({ const Value t246424 = e_100512; ({ const Value t246425[] = {Value((-5.0)), Value(1.0)}; invoke(t246424, NM(394), SITE(157644), t246425, uint32_t(2)); }); }))); }); (t246429 * num(({ const Value t246427 = e_100512; ({ const Value t246428[] = {Value(130.0), Value(196.0), Value(7.0)}; invoke(t246427, NM(411), SITE(157645), t246428, uint32_t(3)); }); }))); }));
}
// function 148967
Value w17372(const Call& c) { Globals& G = *now_; (void)c;     Value e_100605 = c[0]; 
return ({ const Value t247065[] = {get(e_100605, NM(129), SITE(157939)), Value(2.0), Value(6.0)}; call(G.up3_4712, undefined, t247065, uint32_t(3)); });
}
// function 148978
Value w17375(const Call& c) { Globals& G = *now_; (void)c;     Value e_100608 = c[0]; 
return Value(({ Value t247073 = ({ const Value t247072[] = {get(e_100608, NM(288), SITE(157940)), Value(2.0), Value(5.0)}; call(G.up3_4712, undefined, t247072, uint32_t(3)); }); (num(t247073) * num(get(e_100608, NM(278), SITE(157941)))); }));
}
// function 149090
Value w17437(const Call& c) { (void)c;     Value e_100675 = c[0]; 
return Value((({ double t247433 = ({ Value t247430 = ({ const Value t247426 = e_100675; ({ const Value t247427[] = {TX(1811)}; invoke(t247426, NM(53), SITE(158114), t247427, uint32_t(1)); }); }); (num(t247430) * num(({ const Value t247428 = e_100675; ({ const Value t247429[] = {Value((-2.0)), Value(4.0)}; invoke(t247428, NM(394), SITE(158115), t247429, uint32_t(2)); }); }))); }); (t247433 * num(add(Value(0.35), ({ const Value t247431 = e_100675; ({ const Value t247432[] = {Value(60.0), Value(215.0)}; invoke(t247431, NM(411), SITE(158116), t247432, uint32_t(2)); }); })))); }) * 1.7));
}
// function 149117
Value w17462(const Call& c) { (void)c;     Value e_100700 = c[0]; 
return Value((({ Value t247593 = ({ Value t247589 = get(e_100700, NM(341), SITE(158199)); add(t247589, Value((0.5 * num(get(e_100700, NM(3739), SITE(158200)))))); }); (num(t247593) * num(({ Value t247592 = ({ const Value t247590 = e_100700; ({ const Value t247591[] = {TX(92), TX(1950)}; invoke(t247590, NM(53), SITE(158201), t247591, uint32_t(2)); }); }); add(t247592, Value((0.5 * double(equal(get(e_100700, NM(393), SITE(158202)), TX(14141)))))); }))); }) * 0.55));
}
// near_ 149288
Value w17552(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value what_100816 = c[0]; Value r_100817 = c[1]; 
return Value((truthy(({ Value t248305; t248305 = ({ const Value t248306 = get(self, NM(473), SITE(158642)); if (t248306.none()) goto L248304; ({ const Value t248307[] = {Value(function(w17553, "", 1, {what_100816, r_100817, self}, 2))}; invoke(t248306, NM(55), SITE(158643), t248307, uint32_t(1)); }); }); L248304: t248305; })) ? 1.0 : 0.0));
}
// function 149942
Value w17634(const Call& c) { (void)c;     Value r_101129 = c[0]; 
return ({ const Value t249447 = r_101129; invoke(t249447, NM(1242), SITE(159755), nullptr, uint32_t(0)); });
}
// add10 150650
Value f17707(Value from3_101417, double len2_101418, Value k2_101419, double tau_101420, double rise_101421, Value R4_101409, double n3_101410, Value G17_101411) { 
double q2_101422 = std::exp(((-1.0) / (num(R4_101409) * tau_101420)));
Value v_101423 = k2_101419;
{ double i_101424 = std::ceil((num(from3_101417) * num(R4_101409))); double j_101425 = 0.0; double m3_101426 = Jmin(n3_101410, (i_101424 + len2_101418));
for (; (i_101424 < m3_101426); (i_101424 = (i_101424 + 1.0)), (j_101425 = (j_101425 + 1.0))) {
{
(void)({ const Value t250626 = G17_101411; const Value t250627 = Value(i_101424); const Value t250628 = element(t250626, t250627); const Value t250629 = add(t250628, ((j_101425 < rise_101421) ? Value((({ Value t250630 = v_101423; (num(t250630) * j_101425); }) / rise_101421)) : v_101423)); put(t250626, t250627, t250629); t250629; });
(void)(v_101423 = Value((num(v_101423) * q2_101422)));
}
} }
return undefined;
}
// constructor 154125
Value w18096(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t255761 = self; invoke(t255761, NM(193), SITE(165346), nullptr, uint32_t(0)); });
(void)({ const double t255764 = ({ const double t255763 = ({ const double t255762 = 0.0; set(self, NM(488), Value(t255762), SITE(165347)); t255762; }); set(self, NM(3867), Value(t255763), SITE(165348)); t255763; }); set(self, NM(120), Value(t255764), SITE(165349)); t255764; });
(void)({ const double t255765 = (-0.3); set(self, NM(3868), Value(t255765), SITE(165350)); t255765; });
(void)({ const double t255766 = 4.5; set(self, NM(2927), Value(t255766), SITE(165351)); t255766; });
(void)({ const Value t255767 = made(SHAPE(2459), {Value(0.0), Value((-0.3)), Value(0.0), Value(0.0)}); set(self, NM(1324), t255767, SITE(165352)); t255767; });
return self;
}
// feel 154148
Value w18099(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_103280 = c[0]; Value dt_103281 = c[1]; Value pedal2_103282 = c[2]; Value brakes2_103283 = c[3]; 
double f3_103284 = Jmin(1.0, (num(dt_103281) * 7.0));
if ((({ Value t255779 = get(self, NM(1226), SITE(165364)); equal(t255779, ({ 0.0; undefined; })); }) || less(dt_103281, Value(0.5), 1))) {
{
(void)({ const Value t255780 = v_103280; set(self, NM(1226), t255780, SITE(165365)); t255780; });
(void)({ const Value t255781 = pedal2_103282; set(self, NM(3867), t255781, SITE(165366)); t255781; });
(void)({ const double t255782 = 0.0; set(self, NM(488), Value(t255782), SITE(165367)); t255782; });
return undefined;
}
}
(void)({ const Value t255783 = self; const Value t255785 = get(t255783, NM(120), SITE(165368)); const Value t255786 = add(t255785, Value((({ Value t255788 = ({ const Value t255787[] = {Value(((num(v_103280) - num(get(self, NM(1226), SITE(165369)))) / num(dt_103281))), Value((-9.0)), Value(9.0)}; call(G.clamp25_4834, undefined, t255787, uint32_t(3)); }); (num(t255788) - num(get(self, NM(120), SITE(165370)))); }) * f3_103284))); set(t255783, NM(120), t255786, SITE(165371)); t255786; });
(void)({ const Value t255789 = self; const Value t255791 = get(t255789, NM(3867), SITE(165372)); const Value t255792 = add(t255791, Value(((num(pedal2_103282) - num(get(self, NM(3867), SITE(165373)))) * f3_103284))); set(t255789, NM(3867), t255792, SITE(165374)); t255792; });
(void)({ const Value t255793 = v_103280; set(self, NM(1226), t255793, SITE(165375)); t255793; });
(void)({ const Value t255794 = (less(brakes2_103283, Value(0.005), 1) ? Value(0.0) : add(get(self, NM(488), SITE(165376)), dt_103281)); set(self, NM(488), t255794, SITE(165377)); t255794; });
if (less(get(self, NM(488), SITE(165378)), Value(0.3), 0)) {
return undefined;
}
Value M7_103285 = get(self, NM(1324), SITE(165379)); double w_103286 = Jmin(1.0, (num(dt_103281) * 0.5)); double p_103287 = ({ Value t255795 = get(self, NM(3867), SITE(165380)); (num(t255795) - num(get(M7_103285, NM(236), SITE(165381)))); }); double a2_103288 = ({ Value t255796 = get(self, NM(120), SITE(165382)); (num(t255796) - num(get(M7_103285, NM(120), SITE(165383)))); });
(void)({ const Value t255797 = M7_103285; const Value t255799 = get(t255797, NM(236), SITE(165384)); const Value t255800 = add(t255799, Value((p_103287 * w_103286))); set(t255797, NM(236), t255800, SITE(165385)); t255800; });
(void)({ const Value t255801 = M7_103285; const Value t255803 = get(t255801, NM(120), SITE(165386)); const Value t255804 = add(t255803, Value((a2_103288 * w_103286))); set(t255801, NM(120), t255804, SITE(165387)); t255804; });
(void)({ const Value t255805 = M7_103285; const Value t255807 = get(t255805, NM(3869), SITE(165388)); const Value t255808 = add(t255807, Value((((p_103287 * p_103287) - num(get(M7_103285, NM(3869), SITE(165389)))) * w_103286))); set(t255805, NM(3869), t255808, SITE(165390)); t255808; });
(void)({ const Value t255809 = M7_103285; const Value t255811 = get(t255809, NM(2389), SITE(165391)); const Value t255812 = add(t255811, Value((((p_103287 * a2_103288) - num(get(M7_103285, NM(2389), SITE(165392)))) * w_103286))); set(t255809, NM(2389), t255812, SITE(165393)); t255812; });
Value k_103289 = ({ const Value t255813[] = {Value(({ Value t255817 = ({ Value t255815 = get(M7_103285, NM(2389), SITE(165394)); add(t255815, Value(({ double t255814 = G.LITTLE_4838; (t255814 * num(get(self, NM(2927), SITE(165395)))); }))); }); (num(t255817) / num(({ Value t255816 = get(M7_103285, NM(3869), SITE(165396)); add(t255816, Value(G.LITTLE_4838)); }))); })), Value(3.0), Value(40.0)}; call(G.clamp25_4834, undefined, t255813, uint32_t(3)); });
(void)({ const Value t255818 = self; const Value t255820 = get(t255818, NM(2927), SITE(165397)); const Value t255821 = add(t255820, Value(({ double t255822 = (num(k_103289) - num(get(self, NM(2927), SITE(165398)))); (t255822 * Jmin(1.0, (num(dt_103281) * 4.0))); }))); set(t255818, NM(2927), t255821, SITE(165399)); t255821; });
(void)({ const Value t255826 = ({ const Value t255823[] = {Value(({ Value t255825 = get(M7_103285, NM(120), SITE(165400)); (num(t255825) - ({ Value t255824 = get(self, NM(2927), SITE(165401)); (num(t255824) * num(get(M7_103285, NM(236), SITE(165402)))); })); })), Value((-6.0)), Value(0.6)}; call(G.clamp25_4834, undefined, t255823, uint32_t(3)); }); set(self, NM(3868), t255826, SITE(165403)); t255826; });
return undefined;
}
// depart 154461
Value w18127(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value H6_103397 = get(self, NM(465), SITE(165817));
if (!truthy(H6_103397)) {
return undefined;
}
(void)({ const Value t256185 = ({ const Value t256184 = null; set(self, NM(937), t256184, SITE(165818)); t256184; }); set(self, NM(465), t256185, SITE(165819)); t256185; });
(void)({ const Value t256186 = global(NM(50), SITE(165820)); ({ const Value t256187[] = {self, H6_103397, made(SHAPE(2467), {null, null})}; invoke(t256186, NM(443), SITE(165821), t256187, uint32_t(3)); }); });
(void)({ const Value t256188 = self; invoke(t256188, NM(388), SITE(165822), nullptr, uint32_t(0)); });
return undefined;
}
// beside 154985
Value w18180(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_103569 = c[0]; 
return ({ const Value t256985 = ({ const Value t256983 = ({ const Value t256982 = get(f3_103569, NM(314), SITE(166843)); !truthy(t256982) ? t256982 : Value(!truthy(get(f3_103569, NM(388), SITE(166844)))); }); !truthy(t256983) ? t256983 : get(self, NM(1750), SITE(166845)); }); !truthy(t256985) ? t256985 : Value(equal(get(({ const Value t256984 = get(self, NM(3602), SITE(166846)); invoke(t256984, NM(3885), SITE(166847), nullptr, uint32_t(0)); }), NM(755), SITE(166848)), Value(0.0))); });
}
// function 155277
Value w18226(const Call& c) { (void)c;   const Value L3_103793 = c.fn->held_()[0]; Box* k_103805 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_103806 = c[0]; Value i2_103807 = c[1]; 
if (({ Value t257655 = element(q2_103806, 2.0); less(t257655, element(element(L3_103793, k_103805->v), 2.0), 1); })) {
(void)(k_103805->v = i2_103807);
}
return undefined;
}
// function 155373
Value w18230(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t257681 = self; invoke(t257681, NM(2479), SITE(167639), nullptr, uint32_t(0)); });
}
// none 157861
Value w18560(const Call& c) { (void)c;     Value x_104533 = c[0]; Value D10_104534 = c[1]; 
(void)({ const Value t259215 = TX(2441); set(get(get(x_104533, NM(77), SITE(169079)), NM(2047), SITE(169080)), NM(75), t259215, SITE(169081)); t259215; });
(void)({ const double t259216 = 1.0; set(get(x_104533, NM(196), SITE(169082)), NM(2065), Value(t259216), SITE(169083)); t259216; });
(void)({ const Value t259217 = D10_104534; ({ const Value t259218[] = {get(x_104533, NM(77), SITE(169084))}; invoke(t259217, NM(2561), SITE(169085), t259218, uint32_t(1)); }); });
return TX(15314);
}
// log 157915
Value w18575(const Call& c) { (void)c;     Value x_104552 = c[0]; Value k_104553 = c[1]; Value was_104554 = c[2]; 
return (truthy(was_104554) ? TX(15374) : TX(15375));
}
// lines 157958
Value w18586(const Call& c) { Globals& G = *now_; (void)c;     Value x_104568 = c[0]; 
return listed({listed({TX(2), (equal(get(get(x_104568, NM(196), SITE(169144)), NM(2045), SITE(169145)), TX(3004)) ? TX(15428) : (truthy(({ const Value t259248[] = {x_104568}; call(G.told2_4916, undefined, t259248, uint32_t(1)); })) ? TX(15429) : TX(15430)))}), listed({TX(3005), TX(15431), TX(15432)}), listed({TX(2), (truthy(get(get(x_104568, NM(196), SITE(169146)), NM(3956), SITE(169147))) ? TX(15433) : TX(15434))}), listed({TX(2526), (equal(get(get(x_104568, NM(196), SITE(169150)), NM(3956), SITE(169151)), TX(3723)) ? TX(15435) : (equal(get(get(x_104568, NM(196), SITE(169148)), NM(3956), SITE(169149)), TX(15105)) ? TX(15436) : TX(15437))), TX(15438)})});
}
// function 158100
Value w18643(const Call& c) { (void)c;     Value x_104615 = c[0]; 
return Value(equal(get(x_104615, NM(1360), SITE(169253)), Value(1.0)));
}
// money 158330
Value w18657(const Call& c) { (void)c;     Value v_104636 = c[0]; 
return ({ Value t259310 = add((less(v_104636, Value(0.0), 0) ? TX(4837) : TX(2)), TX(15533)); add(t259310, ({ const Value t259308 = ({ const Value t259307 = Value(std::fabs(Jround(num(v_104636)))); invoke(t259307, NM(1014), SITE(169270), nullptr, uint32_t(0)); }); ({ const Value t259309[] = {regex(TX(15534), "g"), TX(1)}; invoke(t259308, NM(1561), SITE(169271), t259309, uint32_t(2)); }); })); });
}
// row5 158358
Value w18667(const Call& c) { (void)c;     Value good_104658 = c[0]; Value tired2_104659 = c[1]; Value eng_104660 = c[2]; Value box10_104661 = c[3]; Value clu_104662 = c[4]; Value tur_104663 = c[5]; Value tyre2_104664 = c[6]; Value tier2_104665 = c[7]; Value year_104666 = c[8]; Value kind3_104667 = c[9]; Value own9_104668 = c[10]; Value wear5_104669 = c[11]; Value fd_104670 = c[12]; Value gain2_104671 = c[13]; 
return made(SHAPE(2516), {good_104658, tired2_104659, eng_104660, box10_104661, clu_104662, tur_104663, tyre2_104664, tier2_104665, year_104666, kind3_104667, own9_104668, wear5_104669, fd_104670, gain2_104671});
}
// function 158718
Value w18742(const Call& c) { (void)c;   const Value ground5_104808 = c.fn->held_()[0];  Value q2_104814 = c[0]; 
return Value(equal(({ const Value t259600 = get(q2_104814, NM(251), SITE(169449)); truthy(t259600) ? t259600 : TX(2); }), ground5_104808));
}
// thirst2 158880
Value w18788(const Call& c) { Globals& G = *now_; (void)c;     Value i_104892 = c[0]; 
return ({ const Value t259772 = element(made(SHAPE(2527), {Value(45.0), Value(11.5), Value(33.0), Value(3.0), Value(10.5), Value(6.5), Value(13.5), Value(11.6), Value(7.4), Value(23.0), Value(11.8), Value(17.6), Value(12.6), Value(11.6), Value(7.9), Value(14.6), Value(11.2), Value(15.2), Value(15.8), Value(8.3), Value(9.2), Value(11.4), Value(17.0), Value(23.0), Value(12.4), Value(8.2), Value(8.4), Value(10.6), Value(8.6), Value(13.2), Value(9.4), Value(7.8)}), i_104892); !t259772.none() ? t259772 : ({ const Value t259756[] = {Value((equal(({ Value t259770; t259770 = ({ const Value t259771 = element(G.CARS4_4952, i_104892); if (t259771.none()) goto L259769; get(t259771, NM(56), SITE(169558)); }); L259769: t259770; }), TX(1279)) ? (2.8 + (2.4 * num(({ const Value t259760 = ({ Value t259758; t259758 = ({ const Value t259759 = element(G.T4_4957, i_104892); if (t259759.none()) goto L259757; get(t259759, NM(539), SITE(169555)); }); L259757: t259758; }); truthy(t259760) ? t259760 : Value(0.6); })))) : ({ double t259768 = (3.4 + (1.7 * num(({ const Value t259764 = ({ Value t259762; t259762 = ({ const Value t259763 = element(G.T4_4957, i_104892); if (t259763.none()) goto L259761; get(t259763, NM(539), SITE(169556)); }); L259761: t259762; }); truthy(t259764) ? t259764 : Value(2.0); })))); (t259768 * (truthy(({ Value t259766; t259766 = ({ const Value t259767 = element(G.T4_4957, i_104892); if (t259767.none()) goto L259765; get(t259767, NM(2085), SITE(169557)); }); L259765: t259766; })) ? 0.82 : 1.0)); })))}; call(G.r2_4938, undefined, t259756, uint32_t(1)); }); });
}
// tier 159109
Value w18814(const Call& c) { Globals& G = *now_; (void)c;     Value s2_104925 = c[0]; 
return Value((truthy(({ const Value t259830 = ({ const Value t259829 = ({ const Value t259828 = get(get(s2_104925, NM(2101), SITE(169615)), NM(2168), SITE(169616)); truthy(t259828) ? t259828 : get(get(s2_104925, NM(2101), SITE(169617)), NM(2771), SITE(169618)); }); truthy(t259829) ? t259829 : get(get(s2_104925, NM(2101), SITE(169619)), NM(388), SITE(169620)); }); truthy(t259830) ? t259830 : Value(less(get(s2_104925, NM(64), SITE(169621)), Value(72.0), 3)); })) ? 3.0 : (truthy(({ const Value t259827 = ({ const Value t259826 = ({ const Value t259825 = ({ const Value t259824 = get(get(s2_104925, NM(2101), SITE(169606)), NM(1789), SITE(169607)); truthy(t259824) ? t259824 : get(get(s2_104925, NM(2101), SITE(169608)), NM(3204), SITE(169609)); }); truthy(t259825) ? t259825 : get(get(s2_104925, NM(2101), SITE(169610)), NM(1640), SITE(169611)); }); truthy(t259826) ? t259826 : get(get(s2_104925, NM(2101), SITE(169612)), NM(30), SITE(169613)); }); truthy(t259827) ? t259827 : Value(less(get(s2_104925, NM(64), SITE(169614)), Value(40.0), 3)); })) ? 2.0 : (truthy(({ const Value t259823 = ({ const Value t259820[] = {({ const Value t259821 = global(NM(50), SITE(169602)); ({ const Value t259822[] = {get(s2_104925, NM(2101), SITE(169603))}; invoke(t259821, NM(1319), SITE(169604), t259822, uint32_t(1)); }); })}; call(G.sum3_4940, undefined, t259820, uint32_t(1)); }); truthy(t259823) ? t259823 : Value(less(get(s2_104925, NM(64), SITE(169605)), Value(18.0), 3)); })) ? 1.0 : 0.0))));
}
// beat 159201
Value w18823(const Call& c) { Globals& G = *now_; (void)c;     Value s2_104942 = c[0]; 
Value cls_104943 = ({ const Value t259844[] = {s2_104942}; call(G.classFor_5117, undefined, t259844, uint32_t(1)); }); Value l_104944 = ({ const Value t259847 = ({ const Value t259845 = global(NM(50), SITE(169629)); ({ const Value t259846[] = {G.RIVALS_5005}; invoke(t259845, NM(458), SITE(169630), t259846, uint32_t(1)); }); }); ({ const Value t259848[] = {Value(function(w18824, "", 1, {cls_104943}, 2))}; invoke(t259847, NM(52), SITE(169631), t259848, uint32_t(1)); }); }); Value id_104945 = ({ const Value t259849[] = {s2_104942, l_104944}; call(G.pick4_4946, undefined, t259849, uint32_t(2)); });
return made(SHAPE(2532), {TX(3220), id_104945, Value(2.0), glue({TX(3547), get(element(G.RIVALS_5005, id_104945), NM(140), SITE(169632)), TX(15578)})});
}
// function 159213
Value w18827(const Call& c) { (void)c;     Value c3_104952 = c[0]; 
return Value(less(get(c3_104952, NM(1901), SITE(169643)), Value(0.0), 1));
}
// fit 159263
Value w18832(const Call& c) { Globals& G = *now_; (void)c;     Value s2_104959 = c[0]; Value c2_104960 = c[1]; 
return ({ const Value t259877 = ({ const Value t259876 = ({ const Value t259875[] = {s2_104959, c2_104960}; call(G.ready6_5053, undefined, t259875, uint32_t(2)); }); !truthy(t259876) ? t259876 : Value(!truthy(get(c2_104960, NM(1993), SITE(169653)))); }); !truthy(t259877) ? t259877 : Value(!truthy(get(c2_104960, NM(2150), SITE(169654)))); });
}
// ok 159279
Value w18871(const Call& c) { (void)c;     Value s2_104982 = c[0]; 
return ({ const Value t259910 = get(s2_104982, NM(1417), SITE(169685)); ({ const Value t259911[] = {Value(function(w18872, "", 1, {s2_104982}, 2))}; invoke(t259910, NM(55), SITE(169686), t259911, uint32_t(1)); }); });
}
// title 159283
Value w18888(const Call& c) { (void)c;      
return TX(15619);
}
// function 159463
Value w18932(const Call& c) { (void)c;   const Value l_105049 = c.fn->held_()[0];  Value x_105058 = c[0]; 
return Value(!equal(x_105058, l_105049));
}
// function 159627
Value w18952(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_105113 = c.fn->held_()[0]; const Value c2_105115 = c.fn->held_()[1];  Value x_105119 = c[0]; 
return ({ const Value t260368[] = {s2_105113, c2_105115, x_105119}; call(G.spell2_5085, undefined, t260368, uint32_t(3)); });
}
// dayOf3 161262
Value w19073(const Call& c) { (void)c;     Value s2_105426 = c[0]; 
return (truthy(get(s2_105426, NM(2098), SITE(170855))) ? (truthy(({ const Value t261411 = ({ const Value t261409 = listed({TX(3272), TX(3273)}); ({ const Value t261410[] = {get(get(s2_105426, NM(2098), SITE(170850)), NM(56), SITE(170851))}; invoke(t261409, NM(292), SITE(170852), t261410, uint32_t(1)); }); }); truthy(t261411) ? t261411 : Value(equal(get(get(s2_105426, NM(2098), SITE(170853)), NM(1797), SITE(170854)), TX(213))); })) ? TX(3007) : (equal(({ Value t261407; t261407 = ({ const Value t261408 = get(get(s2_105426, NM(2098), SITE(170847)), NM(336), SITE(170848)); if (t261408.none()) goto L261406; get(t261408, NM(128), SITE(170849)); }); L261406: t261407; }), TX(3276)) ? TX(15885) : TX(3006))) : TX(2));
}
// cond 161328
Value w19086(const Call& c) { (void)c;     Value v_105451 = c[0]; 
return (less(v_105451, Value(0.0), 2) ? TX(4970) : (less(v_105451, Value(15.0), 0) ? TX(15911) : (less(v_105451, Value(38.0), 0) ? TX(15912) : (less(v_105451, Value(60.0), 0) ? TX(15155) : (less(v_105451, Value(82.0), 0) ? TX(2831) : TX(4969))))));
}
// drawing 162587
Value w19363(const Call& c) { Globals& G = *now_; (void)c;      
return G.drawing_5254;
}
// strokes2 163102
Value w19422(const Call& c) { Globals& G = *now_; (void)c;     Value a2_106218 = c[0]; Value b_106219 = c[1]; 
Value l_106220 = Value(array());
{ double q2_106221 = (M_PI / 18.0);
for (; ({ double t264130 = q2_106221; (t264130 < (num(b_106219) - 0.25)); }); (void)(q2_106221 = ({ double t264128 = q2_106221; (t264128 + G.TICK2_5259); }))) {
if (less(Value(q2_106221), a2_106218, 3)) {
(void)({ const Value t264131 = l_106220; ({ const Value t264132[] = {Value(q2_106221)}; invoke(t264131, NM(2), SITE(173811), t264132, uint32_t(1)); }); });
}
} }
return l_106220;
}
// run8 163361
Value w19489(const Call& c) { (void)c;     Value G17_106296 = c[0]; 
return Value(({ double t264231 = (truthy(({ const Value t264226 = get(G17_106296, NM(2231), SITE(173890)); !truthy(t264226) ? t264226 : get(G17_106296, NM(582), SITE(173891)); })) ? (({ double t264225 = ({ Value t264224 = get(G17_106296, NM(154), SITE(173887)); (num(t264224) - num(get(G17_106296, NM(1980), SITE(173888)))); }); (t264225 + (num(get(G17_106296, NM(799), SITE(173889))) / 2.0)); }) + 0.1) : 0.0); double t264232 = ({ Value t264228 = ({ Value t264227 = get(get(G17_106296, NM(376), SITE(173892)), NM(7), SITE(173893)); add(t264227, Value((num(get(get(G17_106296, NM(376), SITE(173894)), NM(152), SITE(173895))) * 0.6))); }); (num(t264228) - num(get(G17_106296, NM(154), SITE(173896)))); }); Jmax(Jmax(Jmax(1.95, t264231), t264232), ({ double t264230 = ({ Value t264229 = get(G17_106296, NM(154), SITE(173897)); (num(t264229) - num(get(get(G17_106296, NM(562), SITE(173898)), NM(7), SITE(173899)))); }); (t264230 + (num(get(get(G17_106296, NM(562), SITE(173900)), NM(152), SITE(173901))) * 0.6)); })); }));
}
// cups 163769
Value w19506(const Call& c) { (void)c;     Value p_106362 = c[0]; Value V4_106363 = c[1]; Value P15_106364 = c[2]; Value s2_106365 = c[3]; 
Value n3_106366 = ({ const Value t264492 = get(s2_106365, NM(3219), SITE(174023)); !t264492.none() ? t264492 : Value(2.0); }); Value q2_106367 = ({ const Value t264493 = listed({listed({TX(3988), Value(0.68), Value(0.205)}), listed({TX(3985), Value(0.16), Value((-0.01))}), listed({TX(3983), Value(1.04), Value(0.735)}), listed({TX(3989), Value(0.76), Value(0.65)}), listed({TX(3984), Value(0.3), Value(0.5)})}); ({ const Value t264494[] = {Value(0.0), n3_106366}; invoke(t264493, NM(226), SITE(174024), t264494, uint32_t(2)); }); });
for (Walk t264495(q2_106367); t264495.next();) { const Value t264496 = listOf(t264495.now()); Value id_106368 = element(t264496, 0.0); Value a2_106369 = element(t264496, 1.0); Value b_106370 = element(t264496, 2.0);
{
Value t_106371 = element(get(P15_106364, NM(53), SITE(174025)), id_106368);
if (truthy(t_106371)) {
(void)({ const Value t264497 = p_106362; ({ const Value t264498[] = {({ const Value t264499 = V4_106363; ({ const Value t264500[] = {add(get(t_106371, NM(7), SITE(174026)), a2_106369)}; invoke(t264499, NM(108), SITE(174027), t264500, uint32_t(1)); }); }), Value(({ Value t264502 = get(V4_106363, NM(113), SITE(174028)); (num(t264502) - ({ Value t264501 = add(get(t_106371, NM(8), SITE(174029)), b_106370); (num(t264501) * num(get(V4_106363, NM(158), SITE(174030)))); })); })), Value(function(w19507, "", 1, {q2_106367, id_106368}, 2))}; invoke(t264497, NM(53), SITE(174031), t264498, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 164178
Value w19581(const Call& c) { (void)c;     Value q2_106592 = c[0]; 
return listed({q2_106592, TX(4552), Value((-4.0)), Value(0.5), add(q2_106592, Value(0.6))});
}
// STORIES 164391
Value w19646(const Call& c) { Globals& G = *now_; (void)c;      
return G.STORIES2_5417;
}
// state 164424
Value w19674(const Call& c) { Globals& G = *now_; (void)c;      
return G.state2_5370;
}
// chest2 165091
Value w19741(const Call& c) { (void)c;     Value p_106869 = c[0]; 
(void)({ const Value t265810 = p_106869; ({ const Value t265811[] = {Value(0.34), Value(0.42), Value(0.5)}; invoke(t265810, NM(330), SITE(175043), t265811, uint32_t(3)); }); });
for (Walk t265812(listed({Value(0.08), Value(0.6)})); t265812.next();) { Value a2_106870 = t265812.now();
(void)({ const Value t265813 = p_106869; ({ const Value t265814[] = {a2_106870, Value(0.05), Value(0.05), TX(233)}; invoke(t265813, NM(137), SITE(175044), t265814, uint32_t(4)); }); });
}
(void)({ const Value t265815 = p_106869; ({ const Value t265816[] = {Value(0.0), Value(0.1), Value(0.68), Value(0.9), ({ const Value t265817 = p_106869; ({ const Value t265818[] = {Value(0.0), Value(0.1), Value(0.0), Value(1.0), listed({Value(0.0), TX(16658)}), listed({Value(1.0), TX(16659)})}; invoke(t265817, NM(251), SITE(175045), t265818, uint32_t(6)); }); }), Value(1.0), Value(0.015)}; invoke(t265815, NM(152), SITE(175046), t265816, uint32_t(7)); }); });
(void)({ const Value t265819 = listed({Value(0.13), Value(0.13), Value(0.15), Value(0.18), Value(0.24)}); ({ const Value t265820[] = {Value(function(w19742, "", 3, {p_106869}, 2)), Value(0.12)}; invoke(t265819, NM(459), SITE(175047), t265820, uint32_t(2)); }); });
(void)({ const Value t265821 = p_106869; ({ const Value t265822[] = {Value((-0.02)), Value(0.98), Value(0.72), Value(0.03), TX(4163)}; invoke(t265821, NM(152), SITE(175048), t265822, uint32_t(5)); }); });
return undefined;
}
// things19 165652
Value w19798(const Call& c) { Globals& G = *now_; (void)c;     Value shop2_107013 = c[0]; 
Value V4_107014 = get(shop2_107013, NM(549), SITE(175367)); Value P15_107015 = get(shop2_107013, NM(463), SITE(175368));
if (truthy(get(P15_107015, NM(951), SITE(175369)))) {
return Value(array());
}
return listed({(truthy(({ const Value t266260[] = {get(P15_107015, NM(215), SITE(175382)), TX(4238)}; call(G.has8_5389, undefined, t266260, uint32_t(2)); })) ? made(SHAPE(2639), {TX(1388), ({ const Value t266252 = V4_107014; ({ const Value t266253[] = {Value((num(get(P15_107015, NM(154), SITE(175370))) - 1.78))}; invoke(t266252, NM(108), SITE(175371), t266253, uint32_t(1)); }); }), Value(({ Value t266255 = get(V4_107014, NM(113), SITE(175372)); (num(t266255) - ({ double t266254 = (G.HIGH8_5381 - 0.0); (t266254 * num(get(V4_107014, NM(158), SITE(175373)))); })); })), Value((1.26 * num(get(V4_107014, NM(158), SITE(175374))))), Value((0.2 * num(get(V4_107014, NM(158), SITE(175375)))))}) : made(SHAPE(2639), {TX(1388), ({ const Value t266256 = V4_107014; ({ const Value t266257[] = {Value((num(get(P15_107015, NM(272), SITE(175376))) - 0.12))}; invoke(t266256, NM(108), SITE(175377), t266257, uint32_t(1)); }); }), Value(({ Value t266259 = get(V4_107014, NM(113), SITE(175378)); (num(t266259) - ({ double t266258 = G.HIGH8_5381; (t266258 * num(get(V4_107014, NM(158), SITE(175379)))); })); })), Value((0.28 * num(get(V4_107014, NM(158), SITE(175380))))), Value((0.6 * num(get(V4_107014, NM(158), SITE(175381)))))})), made(SHAPE(2639), {TX(670), ({ const Value t266261 = V4_107014; ({ const Value t266262[] = {Value((num(get(P15_107015, NM(154), SITE(175383))) - 1.55))}; invoke(t266261, NM(108), SITE(175384), t266262, uint32_t(1)); }); }), ({ Value t266263 = get(V4_107014, NM(8), SITE(175385)); add(t266263, Value((0.14 * num(get(V4_107014, NM(158), SITE(175386)))))); }), Value((0.9 * num(get(V4_107014, NM(158), SITE(175387))))), Value((0.34 * num(get(V4_107014, NM(158), SITE(175388)))))})});
}
// lift 165922
Value w19863(const Call& c) { (void)c;      
return undefined;
}
// function 166553
Value w19962(const Call& c) { (void)c;   const Value G17_107425 = c.fn->held_()[0]; const Value j_107428 = c.fn->held_()[1];  Value p2_107432 = c[0]; 
return ({ const Value t267432 = p2_107432; ({ const Value t267433[] = {Value((num(get(G17_107425, NM(561), SITE(176089))) - 0.74)), add(Value((0.5 - num(get(get(G17_107425, NM(562), SITE(176090)), NM(152), SITE(176091))))), j_107428), Value(function(w19963, "", 1, {}, 2))}; invoke(t267432, NM(447), SITE(176092), t267433, uint32_t(3)); }); });
}
// function 167615
Value w20013(const Call& c) { Globals& G = *now_; (void)c;     const Value t267679 = listOf(c[0]); Value t_107593 = element(t267679, 0.0); Value k_107594 = element(t267679, 1.0); Value dB_107595 = element(t267679, 2.0); Value at15_107596 = element(t267679, 3.0); Value to_107597 = element(t267679, 4.0); 
return listed({Value(Jmax(0.0, (num(t_107593) - G.HALF8_5498))), k_107594, dB_107595, at15_107596, ({ const Value t267680 = to_107597; !truthy(t267680) ? t267680 : Value((num(to_107597) - G.HALF8_5498)); })});
}
// function 168012
Value w20044(const Call& c) { Globals& G = *now_; (void)c;     Value p2_107666 = c[0]; 
return ({ const Value t267808[] = {p2_107666}; call(G.creeper_1699, undefined, t267808, uint32_t(1)); });
}
// at 168220
Value w20111(const Call& c) { Globals& G = *now_; (void)c;   const Value w_107853 = c.fn->held_()[0]; const double x_107852 = num(c.fn->held_()[1]); const double d_107851 = num(c.fn->held_()[2]); const Value G17_107850 = c.fn->held_()[3]; const Value t0_107854 = c.fn->held_()[4];  Value t_107855 = c[0]; 
Value m3_107856 = ({ const Value t268316 = w_107853; ({ const Value t268317[] = {t_107855}; invoke(t268316, NM(53), SITE(176749), t268317, uint32_t(1)); }); });
if (equal(get(m3_107856, NM(138), SITE(176750)), TX(4405))) {
(void)f5623(m3_107856, Value((x_107852 - (d_107851 * 0.5))), get(G17_107850, NM(2243), SITE(176751)), undefined);
}
return made(SHAPE(2695), {m3_107856, made(SHAPE(2705), {Value(({ Value t268320 = ({ const Value t268318[] = {t_107855, Value(0.2), Value(0.8)}; call(G.S23_5510, undefined, t268318, uint32_t(3)); }); (num(t268320) * (1.0 - num(({ const Value t268319[] = {t_107855, Value((num(get(w_107853, NM(147), SITE(176752))) - 1.4)), Value((num(get(w_107853, NM(147), SITE(176753))) - 0.7))}; call(G.S23_5510, undefined, t268319, uint32_t(3)); })))); })), Value((truthy(({ const Value t268321[] = {t_107855, Value((num(t0_107854) - 0.5)), add(t0_107854, Value(4.0))}; call(G.on9_5511, undefined, t268321, uint32_t(3)); })) ? (0.005 * std::sin((num(t_107855) * 77.0))) : 0.0))})});
}
// function 168318
Value w20151(const Call& c) { (void)c;      
return Value(1.0);
}
// quiet3 168639
Value w20183(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t268774[] = {G.soon_5533}; call(global(NM(1240), SITE(177153)), undefined, t268774, uint32_t(1)); });
(void)(G.until_5532 = Value(0.0));
(void)({ const Value t268775 = G.voice2_5531; invoke(t268775, NM(971), SITE(177154), nullptr, uint32_t(0)); });
return undefined;
}
// begin 168892
Value w20219(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_108126 = c[0]; Value v_108127 = c[1]; 
Value lag_108128 = ({ const Value t269052 = ({ const Value t269051 = get(c2_108126, NM(4058), SITE(177375)); truthy(t269051) ? t269051 : get(c2_108126, NM(4059), SITE(177376)); }); truthy(t269052) ? t269052 : Value(0.0); }); double w_108129 = (({ Value t269054 = ({ const Value t269053 = v_108127; invoke(t269053, NM(2769), SITE(177377), nullptr, uint32_t(0)); }); (num(t269054) - num(get(get(v_108127, NM(581), SITE(177378)), NM(197), SITE(177379)))); }) - num(lag_108128)); Value g_108130 = ({ const Value t269055 = c2_108126; invoke(t269055, NM(3719), SITE(177380), nullptr, uint32_t(0)); }); Value p_108131 = ({ Value t269057; t269057 = ({ const Value t269058 = c2_108126; const Value t269059 = get(t269058, NM(3729), SITE(177381)); if (t269059.none()) goto L269056; call(t269059, t269058, nullptr, uint32_t(0)); }); L269056: t269057; }); Value s2_108132 = ({ const Value t269060 = c2_108126; invoke(t269060, NM(3724), SITE(177382), nullptr, uint32_t(0)); }); double from3_108133 = Jmax(0.0, (-w_108129)); Value a2_108134 = add(get(c2_108126, NM(3701), SITE(177383)), Value(Jmax(0.0, w_108129)));
(void)({ const Value t269063 = ({ const Value t269061 = get(self, NM(4054), SITE(177384)); ({ const Value t269062[] = {get(v_108127, NM(140), SITE(177385))}; invoke(t269061, NM(191), SITE(177386), t269062, uint32_t(1)); }); }); set(s2_108132, NM(1685), t269063, SITE(177387)); t269063; });
if (truthy(get(get(v_108127, NM(581), SITE(177388)), NM(964), SITE(177389)))) {
{
(void)({ const bool t269064 = true; set(s2_108132, NM(964), Value(t269064), SITE(177390)); t269064; });
(void)({ const Value t269065 = get(get(v_108127, NM(581), SITE(177393)), NM(964), SITE(177394)); const Value t269066 = listOf(t269065); ({ const Value t269067 = element(t269066, 0.0); set(s2_108132, NM(3733), t269067, SITE(177391)); t269067; }); ({ const Value t269068 = element(t269066, 1.0); set(s2_108132, NM(3734), t269068, SITE(177392)); t269068; }); t269065; });
}
}
if ((!truthy(get(get(v_108127, NM(581), SITE(177395)), NM(964), SITE(177396))) && less(Value(from3_108133), get(get(v_108127, NM(581), SITE(177397)), NM(77), SITE(177398)), 3))) {
{
(void)({ const bool t269069 = true; set(v_108127, NM(955), Value(t269069), SITE(177399)); t269069; });
(void)({ const Value t269070 = null; set(v_108127, NM(871), t269070, SITE(177400)); t269070; });
return undefined;
}
}
Value mid5_108135 = ({ const bool t269071 = (from3_108133 > 0.02); t269071 ? Value(t269071) : get(get(v_108127, NM(581), SITE(177401)), NM(964), SITE(177402)); });
(void)({ const Value t269072 = get(g_108130, NM(657), SITE(177403)); ({ const Value t269073[] = {(truthy(mid5_108135) ? Value(0.0) : get(v_108127, NM(492), SITE(177404))), a2_108134}; invoke(t269072, NM(3726), SITE(177405), t269073, uint32_t(2)); }); });
if (truthy(mid5_108135)) {
(void)({ const Value t269074 = get(g_108130, NM(657), SITE(177406)); ({ const Value t269075[] = {get(v_108127, NM(492), SITE(177407)), add(a2_108134, Value(0.03))}; invoke(t269074, NM(3727), SITE(177408), t269075, uint32_t(2)); }); });
}
if (truthy(get(get(v_108127, NM(137), SITE(177409)), NM(571), SITE(177410)))) {
{
Value f3_108137 = ({ const Value t269076 = c2_108126; invoke(t269076, NM(3720), SITE(177411), nullptr, uint32_t(0)); });
(void)({ const Value t269077 = TX(14117); set(f3_108137, NM(114), t269077, SITE(177412)); t269077; });
(void)({ Value t269079 = get(f3_108137, NM(3721), SITE(177415)); ({ const double t269078 = ((5200.0 * (1.0 - num(get(get(v_108127, NM(137), SITE(177413)), NM(571), SITE(177414))))) + 700.0); set(t269079, NM(515), Value(t269078), SITE(177416)); t269078; }); });
(void)({ const double t269080 = 0.5; set(get(f3_108137, NM(1182), SITE(177417)), NM(515), Value(t269080), SITE(177418)); t269080; });
(void)({ const Value t269081 = s2_108132; ({ const Value t269082[] = {f3_108137}; invoke(t269081, NM(3711), SITE(177419), t269082, uint32_t(1)); }); });
(void)({ const Value t269083 = f3_108137; ({ const Value t269084[] = {g_108130}; invoke(t269083, NM(3711), SITE(177420), t269084, uint32_t(1)); }); });
}
} else {
(void)({ const Value t269085 = s2_108132; ({ const Value t269086[] = {g_108130}; invoke(t269085, NM(3711), SITE(177421), t269086, uint32_t(1)); }); });
}
Value to_108136 = ({ const Value t269087 = self; ({ const Value t269088[] = {c2_108126}; invoke(t269087, NM(951), SITE(177422), t269088, uint32_t(1)); }); });
if (truthy(p_108131)) {
{
(void)({ Value t269090 = get(p_108131, NM(770), SITE(177424)); ({ const Value t269089 = get(v_108127, NM(53), SITE(177423)); set(t269090, NM(515), t269089, SITE(177425)); t269089; }); });
(void)({ const Value t269091 = g_108130; ({ const Value t269092[] = {p_108131}; invoke(t269091, NM(3711), SITE(177426), t269092, uint32_t(1)); }); });
}
}
(void)({ const Value t269094 = ({ const Value t269093 = p_108131; truthy(t269093) ? t269093 : g_108130; }); ({ const Value t269095[] = {get(to_108136, NM(365), SITE(177427))}; invoke(t269094, NM(3711), SITE(177428), t269095, uint32_t(1)); }); });
if (truthy(get(to_108136, NM(508), SITE(177429)))) {
(void)({ const Value t269096 = g_108130; ({ const Value t269097[] = {get(to_108136, NM(508), SITE(177430))}; invoke(t269096, NM(3711), SITE(177431), t269097, uint32_t(1)); }); });
}
(void)({ const Value t269098 = Value(function(w20220, "", 0, {v_108127, s2_108132, g_108130, p_108131}, 2)); set(s2_108132, NM(3731), t269098, SITE(177432)); t269098; });
(void)({ const Value t269099 = s2_108132; ({ const Value t269100[] = {a2_108134, Value(from3_108133)}; invoke(t269099, NM(959), SITE(177433), t269100, uint32_t(2)); }); });
(void)({ const Value t269101 = global(NM(50), SITE(177434)); ({ const Value t269102[] = {v_108127, made(SHAPE(2716), {s2_108132, g_108130, a2_108134, Value(from3_108133), c2_108126})}; invoke(t269101, NM(443), SITE(177435), t269102, uint32_t(2)); }); });
return undefined;
}
// pushed2 170086
Value w20422(const Call& c) { (void)c;     Value G17_108699 = c[0]; 
return get(G17_108699, NM(87), SITE(179334));
}
// function 170207
Value w20443(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_108741 = c.fn->held_()[0];  Value p2_108744 = c[0]; 
return ({ const Value t271066[] = {p2_108744, h4_108741}; call(G.lid5_5598, undefined, t271066, uint32_t(2)); });
}
// late 170380
Value w20460(const Call& c) { (void)c;     Value d_108796 = c[0]; Value more7_108797 = c[1]; Value old3_108798 = c[2]; 
return (({ Value t271170 = get(d_108796, NM(127), SITE(179449)); equal(t271170, ({ 0.0; undefined; })); }) ? old3_108798 : Value(Jmod(num(add(get(d_108796, NM(127), SITE(179448)), more7_108797)), 24.0)));
}
// won 170384
Value w20465(const Call& c) { Globals& G = *now_; (void)c;     Value d_108804 = c[0]; 
return made(SHAPE(2672), {({ Value t271175 = made(SHAPE(2753), {(truthy(get(d_108804, NM(1668), SITE(179456))) ? TX(17037) : TX(17038)), glue({({ const Value t271174 = get(d_108804, NM(2121), SITE(179457)); truthy(t271174) ? t271174 : TX(17039); }), TX(17040)}), TX(17041)}); element(t271175, get(d_108804, NM(56), SITE(179458))); }), (equal(get(d_108804, NM(56), SITE(179459)), TX(3270)) ? listed({({ const Value t271176[] = {d_108804, made(SHAPE(2752), {TX(3360), ({ const Value t271177[] = {d_108804, Value(0.1), Value(15.0)}; call(G.late_5608, undefined, t271177, uint32_t(3)); }), Value(0.0), ({ const Value t271178[] = {d_108804, G.clock4_7355}; call(G.raced_5606, undefined, t271178, uint32_t(2)); })})}; call(G.at14_5609, undefined, t271176, uint32_t(2)); }), ({ const Value t271179[] = {d_108804, made(SHAPE(2752), {TX(3360), ({ const Value t271180[] = {d_108804, Value(0.5), Value(15.6)}; call(G.late_5608, undefined, t271180, uint32_t(3)); }), Value(0.0), ({ const Value t271181[] = {d_108804, G.book_7356}; call(G.raced_5606, undefined, t271181, uint32_t(2)); })})}; call(G.at14_5609, undefined, t271179, uint32_t(2)); })}) : listed({({ const Value t271182[] = {d_108804, made(SHAPE(2752), {TX(3360), ({ const Value t271183[] = {d_108804, Value(0.1), Value(18.4)}; call(G.late_5608, undefined, t271183, uint32_t(3)); }), Value(0.0), ({ const Value t271184[] = {d_108804, G.home_7353}; call(G.raced_5606, undefined, t271184, uint32_t(2)); })})}; call(G.at14_5609, undefined, t271182, uint32_t(2)); }), ({ const Value t271185[] = {d_108804, made(SHAPE(2752), {TX(3360), ({ const Value t271186[] = {d_108804, Value(0.4), Value(18.6)}; call(G.late_5608, undefined, t271186, uint32_t(3)); }), Value(0.0), ({ const Value t271187[] = {d_108804, G.cup2_7354}; call(G.raced_5606, undefined, t271187, uint32_t(2)); })})}; call(G.at14_5609, undefined, t271185, uint32_t(2)); })}))});
}
// shop2 171201
Value f20583(double a2_109261, double w_109262, double h4_109263, Value c2_109264, Value name_109265, Value d_109266, Value p_109257) { 
(void)({ const Value t272442 = p_109257; ({ const Value t272443[] = {Value(a2_109261), Value(0.12), Value(w_109262), Value(h4_109263), c2_109264}; invoke(t272442, NM(152), SITE(180209), t272443, uint32_t(5)); }); });
{ double y_109267 = 3.2;
for (; (y_109267 < (h4_109263 - 0.6)); (void)(y_109267 = (y_109267 + 1.5))) {
{ double q2_109268 = 0.5;
for (; (q2_109268 < (w_109262 - 0.8)); (void)(q2_109268 = (q2_109268 + 1.3))) {
{
(void)({ const Value t272446 = p_109257; ({ const Value t272447[] = {Value(((a2_109261 + q2_109268) - 0.06)), Value((y_109267 - 0.1)), Value(0.92), Value(0.08), TX(17219), Value(0.0)}; invoke(t272446, NM(152), SITE(180210), t272447, uint32_t(6)); }); });
(void)({ const Value t272448 = p_109257; ({ const Value t272449[] = {Value((a2_109261 + q2_109268)), Value(y_109267), Value(0.8), Value(1.05), TX(17073), TX(17228), Value(0.0), Value(0.03)}; invoke(t272448, NM(152), SITE(180211), t272449, uint32_t(8)); }); });
(void)({ const Value t272450 = p_109257; ({ const Value t272451[] = {listed({listed({Value(((a2_109261 + q2_109268) + 0.4)), Value(y_109267)}), listed({Value(((a2_109261 + q2_109268) + 0.4)), Value((y_109267 + 1.05))})}), TX(17211), Value(0.035)}; invoke(t272450, NM(198), SITE(180212), t272451, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t272452 = p_109257; ({ const Value t272453[] = {Value((a2_109261 + 0.25)), Value(2.35), Value((w_109262 - 0.5)), Value(0.42), d_109266}; invoke(t272452, NM(152), SITE(180213), t272453, uint32_t(5)); }); });
(void)({ const Value t272454 = p_109257; ({ const Value t272455[] = {name_109265, Value((a2_109261 + (w_109262 / 2.0))), Value(2.45), Value(0.27), TX(4041)}; invoke(t272454, NM(147), SITE(180214), t272455, uint32_t(5)); }); });
(void)({ const Value t272456 = p_109257; ({ const Value t272457[] = {Value((a2_109261 + 0.35)), Value(0.5), Value((w_109262 - 1.6)), Value(1.75), TX(17229)}; invoke(t272456, NM(152), SITE(180215), t272457, uint32_t(5)); }); });
{ double y_109269 = 0.62;
for (; (y_109269 < 2.2); (void)(y_109269 = (y_109269 + 0.13))) {
(void)({ const Value t272459 = p_109257; ({ const Value t272460[] = {listed({listed({Value((a2_109261 + 0.35)), Value(y_109269)}), listed({Value(((a2_109261 + w_109262) - 1.25)), Value(y_109269)})}), TX(17230), Value(0.016)}; invoke(t272459, NM(198), SITE(180216), t272460, uint32_t(3)); }); });
} }
(void)({ const Value t272461 = p_109257; ({ const Value t272462[] = {Value(((a2_109261 + w_109262) - 1.1)), Value(0.14), Value(0.8), Value(2.1), TX(17231)}; invoke(t272461, NM(152), SITE(180217), t272462, uint32_t(5)); }); });
return undefined;
}
// function 171681
Value w20638(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const Value L3_109425 = c.fn->held_()[0]; const bool low9_109417 = truthy(c.fn->held_()[1]); const double l_109421 = num(c.fn->held_()[2]); const double col_109424 = num(c.fn->held_()[3]); const Value h4_109415 = c.fn->held_()[4]; const double foot8_109426 = num(c.fn->held_()[5]);  Value id_109436 = c[0]; Value i_109437 = c[1]; 
Value s2_109438 = get(element(get(self, NM(4079), SITE(180750)), id_109436), NM(22), SITE(180751)); double y02_109439 = (num(get(L3_109425, NM(13), SITE(180752))) - (low9_109417 ? 2.0 : 8.0));
(void)({ const Value t273018 = global(NM(50), SITE(180753)); ({ const Value t273019[] = {s2_109438, made(SHAPE(2773), {add(Value(((l_109421 + (num(i_109437) * col_109424)) + 3.0)), TX(8)), add(Value((col_109424 - 6.0)), TX(8)), add(Value(y02_109439), TX(8)), add(Value((((num(h4_109415) - foot8_109426) - y02_109439) - 2.0)), TX(8))})}; invoke(t273018, NM(443), SITE(180754), t273019, uint32_t(2)); }); });
return undefined;
}
// function 172235
Value w20709(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const double w_109827 = num(c.fn->held_()[0]); const double h4_109828 = num(c.fn->held_()[1]); const Value u_109825 = c.fn->held_()[2];  Value p_109862 = c[0]; 
(void)({ const Value t273967 = p_109862; ({ const Value t273968[] = {TX(17353), Value((((-w_109827) / 2.0) + 0.012)), Value(((h4_109828 / 2.0) - 0.036)), Value(0.036), TX(17354), TX(12)}; invoke(t273967, NM(147), SITE(181529), t273968, uint32_t(6)); }); });
(void)({ const Value t273969 = p_109862; ({ const Value t273970[] = {listed({listed({Value((((-w_109827) / 2.0) + 0.012)), Value(((h4_109828 / 2.0) - 0.043))}), listed({Value(((w_109827 / 2.0) - 0.012)), Value(((h4_109828 / 2.0) - 0.043))})}), TX(17156), Value(0.003)}; invoke(t273969, NM(198), SITE(181530), t273970, uint32_t(3)); }); });
(void)({ const Value t273971 = p_109862; ({ const Value t273972[] = {TX(17355), Value((((-w_109827) / 2.0) + 0.012)), Value(((h4_109828 / 2.0) - 0.065)), Value(0.0168), TX(17356), TX(12), Value(600.0)}; invoke(t273971, NM(147), SITE(181531), t273972, uint32_t(7)); }); });
{ double i_109863 = 0.0;
for (; (i_109863 < 6.0); (i_109863 = (i_109863 + 1.0))) {
(void)({ const Value t273974 = p_109862; ({ const Value t273975[] = {listed({listed({Value((((-w_109827) / 2.0) + 0.012)), Value((((h4_109828 / 2.0) - 0.078) - (i_109863 * 0.0105)))}), listed({Value((((w_109827 / 2.0) - 0.014) - (0.03 * num(({ const Value t273976[] = {Value(3.0), Value(i_109863)}; call(G.hash_228, undefined, t273976, uint32_t(2)); }))))), Value((((h4_109828 / 2.0) - 0.078) - (i_109863 * 0.0105)))})}), TX(17357), Value(0.0024)}; invoke(t273974, NM(198), SITE(181532), t273975, uint32_t(3)); }); });
} }
(void)({ const Value t273977 = p_109862; ({ const Value t273978[] = {listed({listed({Value((((-w_109827) / 2.0) + 0.02)), Value((((-h4_109828) / 2.0) + 0.024))}), listed({Value(((w_109827 / 2.0) - 0.02)), Value((((-h4_109828) / 2.0) + 0.024))})}), TX(17356), Value(0.0016)}; invoke(t273977, NM(198), SITE(181533), t273978, uint32_t(3)); }); });
(void)({ const Value t273979 = p_109862; ({ const Value t273980[] = {listed({listed({Value((((-w_109827) / 2.0) + 0.01)), Value((((-h4_109828) / 2.0) + 0.024))}), listed({Value((((-w_109827) / 2.0) + 0.016)), Value((((-h4_109828) / 2.0) + 0.034))})}), TX(17156), Value(0.002)}; invoke(t273979, NM(198), SITE(181534), t273980, uint32_t(3)); }); });
(void)({ const Value t273981 = p_109862; ({ const Value t273982[] = {listed({listed({Value((((-w_109827) / 2.0) + 0.016)), Value((((-h4_109828) / 2.0) + 0.024))}), listed({Value((((-w_109827) / 2.0) + 0.01)), Value((((-h4_109828) / 2.0) + 0.034))})}), TX(17156), Value(0.002)}; invoke(t273981, NM(198), SITE(181535), t273982, uint32_t(3)); }); });
(void)({ const Value t273983 = p_109862; ({ const Value t273984[] = {Value(0.004), Value((((-h4_109828) / 2.0) + 0.03)), Value(function(w20710, "", 1, {u_109825, self}, 2))}; invoke(t273983, NM(447), SITE(181536), t273984, uint32_t(3)); }); });
return undefined;
}
// function 172452
Value w20737(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value at15_109912 = c.fn->held_()[0];   
return Value((num(at15_109912) - num(get(self, NM(147), SITE(181661)))));
}
// live 173699
Value w20916(const Call& c) { Globals& G = *now_; (void)c;     Value p_110622 = c[0]; Value t_110623 = c[1]; 
Value u_110624 = ({ const Value t275844[] = {t_110623, Value(2.6), Value(3.6)}; call(G.st3_5707, undefined, t275844, uint32_t(3)); }); Value v_110625 = ({ const Value t275845[] = {t_110623, Value(4.0), Value(4.8)}; call(G.st3_5707, undefined, t275845, uint32_t(3)); }); Value x_110626 = ({ const Value t275846[] = {Value(3.05), Value(2.35), u_110624}; call(G.mix38_5752, undefined, t275846, uint32_t(3)); });
(void)({ const Value t275847[] = {p_110622, x_110626, TX(17575), made(SHAPE(2807), {t_110623, Value((less(t_110623, Value(2.5), 0) ? 1.0 : (-1.0))), (less(t_110623, Value(2.5), 0) ? made(SHAPE(1416), {listed({Value(0.4), Value((-0.28))}), listed({Value(0.1), Value((-0.4))}), Value(0.2)}) : (less(t_110623, Value(5.0), 0) ? made(SHAPE(1416), {listed({({ const Value t275848[] = {Value(0.3), Value(0.46), v_110625}; call(G.mix38_5752, undefined, t275848, uint32_t(3)); }), Value((-0.32))}), listed({Value(0.24), Value((-0.36))}), Value(0.1)}) : made(SHAPE(1427), {listed({Value(0.14), Value(((-0.02) + (0.03 * num(({ const Value t275849[] = {Value((num(t_110623) * 5.0))}; call(G.sin9_5755, undefined, t275849, uint32_t(1)); })))))}), listed({Value(0.22), Value((-0.38))}), Value(0.14), Value((0.06 * num(({ const Value t275850[] = {Value((num(t_110623) * 2.0))}; call(G.sin9_5755, undefined, t275850, uint32_t(1)); }))))})))})}; call(G.man2_5760, undefined, t275847, uint32_t(4)); });
(void)({ const Value t275851[] = {p_110622, Value(5.0), Value(0.6)}; call(G.bar2_5779, undefined, t275851, uint32_t(3)); });
(void)({ const Value t275852[] = {p_110622, Value(0.75)}; call(G.till_5780, undefined, t275852, uint32_t(2)); });
if (less(t_110623, Value(2.5), 0)) {
(void)({ const Value t275853[] = {p_110622, Value(3.5), Value(1.09), TX(1789)}; call(G.cup3_5770, undefined, t275853, uint32_t(4)); });
} else {
if (less(t_110623, Value(4.8), 0)) {
(void)({ const Value t275854[] = {p_110622, Value((num(x_110626) - num(({ const Value t275855[] = {Value(0.32), Value(0.48), v_110625}; call(G.mix38_5752, undefined, t275855, uint32_t(3)); })))), Value((0.99 + (0.1 * (1.0 - num(v_110625))))), TX(1789)}; call(G.cup3_5770, undefined, t275854, uint32_t(4)); });
}
}
Value c2_110627 = (less(t_110623, Value(4.8), 0) ? Value(array()) : listed({Value(1.87)}));
for (Walk t275856(({ Arr* t275857 = array(2); spread(t275857, c2_110627); t275857->push(Value(1.66)); Value{t275857}; })); t275856.next();) { Value a2_110628 = t275856.now();
(void)({ const Value t275858[] = {p_110622, a2_110628, Value(0.99), TX(1789)}; call(G.cup3_5770, undefined, t275858, uint32_t(4)); });
}
for (Walk t275859(({ Arr* t275860 = array(2); spread(t275860, c2_110627); t275860->push(Value(1.66)); Value{t275860}; })); t275859.next();) { Value a2_110629 = t275859.now();
(void)({ const Value t275861[] = {p_110622, t_110623, a2_110629, Value(1.12)}; call(G.steam3_5768, undefined, t275861, uint32_t(4)); });
}
return undefined;
}
// window_2 174960
Value w21093(const Call& c) { (void)c;     Value p_111179 = c[0]; Value a2_111180 = c[1]; Value b_111181 = c[2]; Value w_111182 = c[3]; Value h4_111183 = c[4]; Value top3_111184 = c[5]; Value bottom2_111185 = c[6]; 
(void)({ const Value t277247 = p_111179; ({ const Value t277248[] = {Value((num(a2_111180) - 0.07)), Value((num(b_111181) - 0.07)), add(w_111182, Value(0.14)), add(h4_111183, Value(0.14)), TX(1789)}; invoke(t277247, NM(152), SITE(183276), t277248, uint32_t(5)); }); });
(void)({ const Value t277249 = p_111179; ({ const Value t277250[] = {a2_111180, b_111181, w_111182, h4_111183, ({ const Value t277251 = p_111179; ({ const Value t277252[] = {Value(0.0), b_111181, Value(0.0), add(b_111181, h4_111183), listed({Value(0.0), bottom2_111185}), listed({Value(1.0), top3_111184})}; invoke(t277251, NM(251), SITE(183277), t277252, uint32_t(6)); }); })}; invoke(t277249, NM(152), SITE(183278), t277250, uint32_t(5)); }); });
(void)({ const Value t277253 = p_111179; ({ const Value t277254[] = {Value((num(add(a2_111180, Value((num(w_111182) / 2.0)))) - 0.025)), b_111181, Value(0.05), h4_111183, TX(1789), Value(0.0)}; invoke(t277253, NM(152), SITE(183279), t277254, uint32_t(6)); }); });
(void)({ const Value t277255 = p_111179; ({ const Value t277256[] = {a2_111180, add(b_111181, Value((num(h4_111183) * 0.55))), w_111182, Value(0.045), TX(1789), Value(0.0)}; invoke(t277255, NM(152), SITE(183280), t277256, uint32_t(6)); }); });
(void)({ const Value t277257 = p_111179; ({ const Value t277258[] = {Value((num(a2_111180) - 0.12)), Value((num(b_111181) - 0.12)), add(w_111182, Value(0.24)), Value(0.06), TX(17777)}; invoke(t277257, NM(152), SITE(183281), t277258, uint32_t(5)); }); });
return undefined;
}
// room6 174982
Value w21095(const Call& c) { (void)c;     Value p_111198 = c[0]; Value w_111199 = c[1]; Value h4_111200 = c[2]; Value wall5_111201 = c[3]; Value t277289 = c[4]; if (t277289.undef()) t277289 = Value(object()); Value o_111202 = t277289; 
(void)({ const Value t277290 = p_111198; ({ const Value t277291[] = {Value((-0.1)), Value(0.0), add(w_111199, Value(0.2)), add(h4_111200, Value(0.2)), ({ const Value t277292 = p_111198; ({ const Value t277293[] = {Value(0.0), Value(0.0), Value(0.0), h4_111200, listed({Value(0.0), element(wall5_111201, 1.0)}), listed({Value(1.0), element(wall5_111201, 0.0)})}; invoke(t277292, NM(251), SITE(183300), t277293, uint32_t(6)); }); }), Value(0.0)}; invoke(t277290, NM(152), SITE(183301), t277291, uint32_t(6)); }); });
if (truthy(get(o_111202, NM(1186), SITE(183302)))) {
{ double a2_111203 = 0.1;
for (; less(Value(a2_111203), w_111199, 0); (void)(a2_111203 = (a2_111203 + 0.3))) {
(void)({ const Value t277295 = p_111198; ({ const Value t277296[] = {Value(a2_111203), Value(0.0), Value(0.13), add(h4_111200, Value(0.2)), get(o_111202, NM(1186), SITE(183303)), Value(0.0)}; invoke(t277295, NM(152), SITE(183304), t277296, uint32_t(6)); }); });
} }
}
(void)({ const Value t277297 = p_111198; ({ const Value t277298[] = {Value((-0.1)), Value(0.0), add(w_111199, Value(0.2)), Value(0.12), ({ const Value t277299 = get(o_111202, NM(89), SITE(183305)); truthy(t277299) ? t277299 : TX(17777); })}; invoke(t277297, NM(152), SITE(183306), t277298, uint32_t(5)); }); });
(void)({ const Value t277300 = p_111198; ({ const Value t277301[] = {Value((-0.1)), Value((-2.0)), add(w_111199, Value(0.2)), Value(2.0), ({ const Value t277302 = p_111198; ({ const Value t277303[] = {Value(0.0), Value(0.0), Value(0.0), Value((-0.7)), listed({Value(0.0), element(({ const Value t277304 = get(o_111202, NM(439), SITE(183307)); truthy(t277304) ? t277304 : listed({TX(17124), TX(17781)}); }), 0.0)}), listed({Value(1.0), element(({ const Value t277305 = get(o_111202, NM(439), SITE(183308)); truthy(t277305) ? t277305 : listed({TX(17124), TX(17781)}); }), 1.0)})}; invoke(t277302, NM(251), SITE(183309), t277303, uint32_t(6)); }); }), Value(0.0)}; invoke(t277300, NM(152), SITE(183310), t277301, uint32_t(6)); }); });
{ double i_111204 = 0.0;
for (; (i_111204 < 5.0); (i_111204 = (i_111204 + 1.0))) {
(void)({ const Value t277307 = p_111198; ({ const Value t277308[] = {listed({listed({Value((-0.1)), Value(((-0.08) - (i_111204 * 0.11)))}), listed({add(w_111199, Value(0.1)), Value(((-0.08) - (i_111204 * 0.11)))})}), TX(17782), Value(0.008)}; invoke(t277307, NM(198), SITE(183311), t277308, uint32_t(3)); }); });
} }
return undefined;
}
// function 175044
Value w21107(const Call& c) { Globals& G = *now_; (void)c;     Value p2_111230 = c[0]; 
return ({ const Value t277415[] = {p2_111230}; call(G.drum_1723, undefined, t277415, uint32_t(1)); });
}
// function 175289
Value w21149(const Call& c) { Globals& G = *now_; (void)c;     Value p2_111336 = c[0]; 
(void)({ const Value t277726 = p2_111336; ({ const Value t277727[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.15), TX(17861), G.INK22_5805, Value(0.002), Value(0.0015)}; invoke(t277726, NM(152), SITE(183529), t277727, uint32_t(8)); }); });
{ double i_111337 = 0.0;
for (; (i_111337 < 11.0); (i_111337 = (i_111337 + 1.0))) {
(void)({ const Value t277729 = p2_111336; ({ const Value t277730[] = {Value((0.2 + (Jmod(i_111337, 4.0) * 0.031))), Value((0.112 - (double(i32((i_111337 / 4.0)) | i32(0.0)) * 0.036))), Value(0.027), Value(0.031), ({ Value t277731 = listed({TX(17057), TX(17771), TX(17799), TX(17475)}); element(t277731, Jmod(i_111337, 4.0)); }), TX(17792), Value(0.0), Value(0.002)}; invoke(t277729, NM(152), SITE(183530), t277730, uint32_t(8)); }); });
} }
(void)({ const Value t277732 = p2_111336; ({ const Value t277733[] = {TX(17862), Value(0.1), Value(0.05), Value(0.024), TX(3866)}; invoke(t277732, NM(147), SITE(183531), t277733, uint32_t(5)); }); });
(void)({ const Value t277734[] = {p2_111336, Value(0.17), Value(0.14), TX(17770)}; call(G.magnet_5850, undefined, t277734, uint32_t(4)); });
return undefined;
}
// function 175421
Value w21174(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_111391 = c.fn->held_()[0];  Value p2_111392 = c[0]; 
return ({ const Value t277934[] = {p2_111392, q2_111391, Value(59.0)}; call(G.under12_5839, undefined, t277934, uint32_t(3)); });
}
// live 175893
Value w21255(const Call& c) { Globals& G = *now_; (void)c;   const Value e_111570 = c.fn->held_()[0];  Value p_111575 = c[0]; Value t_111576 = c[1]; Value q3_111577 = c[2]; 
Value run9_111578 = ({ const Value t278547 = q3_111577; ({ const Value t278548[] = {TX(2570)}; invoke(t278547, NM(2359), SITE(183865), t278548, uint32_t(1)); }); });
if (less(run9_111578, Value(0.0), 3)) {
{
double x_111579 = (truthy(get(q3_111577, NM(541), SITE(183866))) ? 4.9 : ((11.0 * num(({ const Value t278549[] = {Value((num(run9_111578) / 2.6))}; call(G.clamp53_5806, undefined, t278549, uint32_t(1)); }))) - 2.0));
(void)({ const Value t278550[] = {p_111575, made(SHAPE(1085), {Value(6.0), Value(2.0)}), Value(x_111579), Value(1.0), made(SHAPE(2879), {Value((x_111579 * 3.0)), Value(1.0), Value(0.0)}), Value(0.42)}; call(G.auto_5764, undefined, t278550, uint32_t(6)); });
(void)({ const Value t278551 = p_111575; ({ const Value t278552[] = {Value((x_111579 + 2.3)), Value(0.95), Value(0.9), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.4), Value(0.5)}; invoke(t278551, NM(329), SITE(183867), t278552, uint32_t(6)); }); });
}
}
if (equal(e_111570, TX(3008))) {
{
(void)({ const Value t278553 = q3_111577; ({ const Value t278554[] = {p_111575, t_111576, TX(2499), Value(5.0), made(SHAPE(1080), {TX(776), Value(1.0)})}; invoke(t278553, NM(2040), SITE(183868), t278554, uint32_t(5)); }); });
(void)({ const Value t278555 = q3_111577; ({ const Value t278556[] = {p_111575, t_111576, TX(2498), Value(5.75), made(SHAPE(1655), {Value((-1.0)), TX(717), TX(664)})}; invoke(t278555, NM(2040), SITE(183869), t278556, uint32_t(5)); }); });
(void)({ const Value t278557 = q3_111577; ({ const Value t278558[] = {p_111575, t_111576, TX(14564), Value(6.45), made(SHAPE(1335), {Value((-1.0)), TX(64)})}; invoke(t278557, NM(2040), SITE(183870), t278558, uint32_t(5)); }); });
(void)({ const Value t278559 = q3_111577; ({ const Value t278560[] = {p_111575, t_111576, TX(15244), Value(1.3), made(SHAPE(577), {TX(807)})}; invoke(t278559, NM(2040), SITE(183871), t278560, uint32_t(5)); }); });
}
} else {
if (equal(e_111570, TX(2441))) {
{
(void)({ const Value t278561 = p_111575; ({ const Value t278562[] = {Value(5.2), Value(0.0), Value(function(w21256, "", 1, {}, 2))}; invoke(t278561, NM(447), SITE(183872), t278562, uint32_t(3)); }); });
(void)({ const Value t278563 = q3_111577; ({ const Value t278564[] = {p_111575, t_111576, TX(2499), Value(4.98), made(SHAPE(2880), {Value(1.0), TX(1065), TX(664), Value(1.0), Value((-1.0))})}; invoke(t278563, NM(2040), SITE(183873), t278564, uint32_t(5)); }); });
(void)({ const Value t278565 = q3_111577; ({ const Value t278566[] = {p_111575, t_111576, TX(2821), Value(5.4), made(SHAPE(2881), {Value(1.0), TX(921), Value(1.0)})}; invoke(t278565, NM(2040), SITE(183874), t278566, uint32_t(5)); }); });
(void)({ const Value t278567 = q3_111577; ({ const Value t278568[] = {p_111575, t_111576, TX(2498), Value(6.45), made(SHAPE(1335), {Value((-1.0)), TX(64)})}; invoke(t278567, NM(2040), SITE(183875), t278568, uint32_t(5)); }); });
(void)({ const Value t278569 = q3_111577; ({ const Value t278570[] = {p_111575, t_111576, TX(14564), Value(7.1), made(SHAPE(1335), {Value((-1.0)), TX(64)})}; invoke(t278569, NM(2040), SITE(183876), t278570, uint32_t(5)); }); });
}
} else {
{
if (equal(e_111570, TX(3009))) {
(void)({ const Value t278571 = q3_111577; ({ const Value t278572[] = {p_111575, t_111576, TX(2499), Value(4.4), made(SHAPE(1080), {TX(997), Value(1.0)})}; invoke(t278571, NM(2040), SITE(183877), t278572, uint32_t(5)); }); });
}
(void)({ const Value t278573[] = {p_111575, G.BERTS_5845, Value(6.0), Value((-1.0)), listed({listed({Value(1.14), TX(14564), ({ Obj* t278574 = object(2); t278574->put(NM(147), t_111576); copyInto(t278574, (truthy(({ const Value t278575 = q3_111577; ({ const Value t278576[] = {TX(14564), t_111576}; invoke(t278575, NM(2343), SITE(183878), t278576, uint32_t(2)); }); })) ? made(SHAPE(577), {TX(1066)}) : Value(0.0))); Value{t278574}; })}), listed({Value(0.8), TX(2498), ({ Obj* t278577 = object(2); t278577->put(NM(147), t_111576); copyInto(t278577, (truthy(({ const Value t278578 = q3_111577; ({ const Value t278579[] = {TX(2498), t_111576}; invoke(t278578, NM(2343), SITE(183879), t278579, uint32_t(2)); }); })) ? made(SHAPE(577), {TX(1066)}) : Value(0.0))); Value{t278577}; })})}), made(SHAPE(578), {Value(1.0)})}; call(G.inside12_5833, undefined, t278573, uint32_t(6)); });
}
}
}
(void)({ const Value t278580 = q3_111577; ({ const Value t278581[] = {p_111575, t_111576, TX(2497), Value(2.95), made(SHAPE(577), {TX(807)})}; invoke(t278580, NM(2040), SITE(183880), t278581, uint32_t(5)); }); });
(void)({ const Value t278582 = q3_111577; ({ const Value t278583[] = {p_111575, t_111576, TX(3005), Value(3.75), made(SHAPE(1335), {Value((-1.0)), TX(64)})}; invoke(t278582, NM(2040), SITE(183881), t278583, uint32_t(5)); }); });
(void)({ const Value t278584 = q3_111577; ({ const Value t278585[] = {p_111575, t_111576, TX(14587), Value(0.55), made(SHAPE(577), {TX(997)})}; invoke(t278584, NM(2040), SITE(183882), t278585, uint32_t(5)); }); });
return undefined;
}
// function 175993
Value w21271(const Call& c) { (void)c;   const Value p_111613 = c.fn->held_()[0]; const Value C6_111618 = c.fn->held_()[1]; const Value q3_111615 = c.fn->held_()[2]; const Value t_111614 = c.fn->held_()[3]; const Value back5_111616 = c.fn->held_()[4];  Value who4_111621 = c[0]; Value i_111622 = c[1]; 
(void)({ const Value t278728 = p_111613; ({ const Value t278729[] = {Value((num(f21270(i_111622, back5_111616)) - 0.03)), Value(0.16), Value(function(w21272, "", 1, {i_111622, C6_111618}, 2))}; invoke(t278728, NM(447), SITE(183943), t278729, uint32_t(3)); }); });
(void)({ const Value t278730 = q3_111615; ({ const Value t278731[] = {p_111613, t_111614, who4_111621, f21270(i_111622, back5_111616), ({ Obj* t278732 = object(6); t278732->put(NM(139), Value((truthy(Jmod(num(i_111622), 2.0)) ? (-1.0) : 1.0))); t278732->put(NM(567), Value(1.0)); t278732->put(NM(138), ({ Value t278733 = listed({TX(1065), TX(1221), TX(1066)}); element(t278733, Jmod(num(i_111622), 3.0)); })); copyInto(t278732, (truthy(Jmod(num(i_111622), 3.0)) ? Value(object()) : made(SHAPE(118), {TX(664)}))); t278732->put(NM(1733), Value(1.0)); t278732->put(NM(330), Value(0.0)); Value{t278732}; }), Value(0.16)}; invoke(t278730, NM(2040), SITE(183944), t278731, uint32_t(6)); }); });
return undefined;
}
// pit2 176100
Value w21277(const Call& c) { (void)c;     Value q2_111638 = c[0]; Value s2_111639 = c[1]; 
return Value(({ Value t278755 = get(q2_111638, NM(215), SITE(183954)); (num(t278755) - (0.385 * num(s2_111639))); }));
}
// function 176215
Value w21309(const Call& c) { Globals& G = *now_; (void)c;     Value p_111744 = c[0]; Value w_111745 = c[1]; Value h4_111746 = c[2]; 
(void)({ const Value t278952[] = {p_111744, w_111745, h4_111746, made(SHAPE(2891), {Value(0.42), listed({TX(18066), TX(18067)}), listed({TX(18068), TX(18069)}), TX(18070), TX(18071)})}; call(G.FAR13_5856, undefined, t278952, uint32_t(4)); });
return undefined;
}
// live 176359
Value w21336(const Call& c) { Globals& G = *now_; (void)c;     Value p_111840 = c[0]; Value t_111841 = c[1]; Value q3_111842 = c[2]; 
bool go4_111843 = (equal(get(q3_111842, NM(946), SITE(184174)), TX(14098)) && less(({ const Value t279214[] = {q3_111842, t_111841}; call(G.now3_5854, undefined, t279214, uint32_t(2)); }), Value(0.6), 1));
(void)({ double t279220 = (num(({ const Value t279215[] = {q3_111842, Value(1.3)}; call(G.pit2_5852, undefined, t279215, uint32_t(2)); })) - (go4_111843 ? 0.13 : 0.0)); f6285(p_111840, TX(3210), 0.66, Value(t279220), 1.3, made(SHAPE(2896), {t_111841, (go4_111843 ? TX(2153) : TX(976)), listed({Value(0.2), Value((-0.34))}), listed({Value((-0.1)), Value((-0.44))}), TX(4721), (go4_111843 ? Value(0.0) : Value(function(w21337, "", 2, {}, 2))), ({ const Value t279216 = q3_111842; ({ const Value t279217[] = {TX(3210), t_111841}; invoke(t279216, NM(2343), SITE(184175), t279217, uint32_t(2)); }); }), (truthy(({ const Value t279218 = q3_111842; ({ const Value t279219[] = {TX(3210), t_111841}; invoke(t279218, NM(2343), SITE(184176), t279219, uint32_t(2)); }); })) ? TX(2) : ((Jmod(num(t_111841), 12.0) > 8.0) ? TX(2770) : TX(2))), TX(4693)})); });
if (go4_111843) {
(void)({ const Value t279221 = p_111840; ({ const Value t279222[] = {Value((0.66 + 0.05)), Value(((num(({ const Value t279223[] = {q3_111842, Value(1.3)}; call(G.pit2_5852, undefined, t279223, uint32_t(2)); })) - 0.13) + 0.305)), Value(function(w21339, "", 1, {}, 2)), Value((-0.07))}; invoke(t279221, NM(447), SITE(184177), t279222, uint32_t(4)); }); });
}
return undefined;
}
// ninety4 176520
Value w21373(const Call& c) { Globals& G = *now_; (void)c;     Value q2_111956 = c[0]; 
return ({ const Value t279485[] = {Value(0.86), Value(0.0), Value(function(w21374, "", 3, {}, 2)), made(SHAPE(2884), {listed({Value(58.0), Value(66.0), Value(92.0)}), listed({listed({Value(0.42), Value(0.3), Value(0.4), Value(0.32), listed({Value(255.0), Value(232.0), Value(180.0)}), Value(1.0)})}), listed({listed({Value(0.0), TX(7040), Value((-8.0)), Value(0.5), Value(0.3)}), listed({Value(2.4), TX(1810), Value((-18.0)), Value(0.2), Value(0.9)})}), Value(function(w21375, "live", 3, {}, 2))})}; call(G.FLAT3_5848, undefined, t279485, uint32_t(4)); });
}
// waltnear 176557
Value w21381(const Call& c) { Globals& G = *now_; (void)c;     Value q2_111977 = c[0]; 
return ({ const Value t279539[] = {Value(1.8), Value(0.0), Value(function(w21382, "", 3, {}, 2)), made(SHAPE(2895), {listed({Value(118.0), Value(112.0), Value(122.0)}), listed({listed({Value(0.8), Value(0.8), Value(0.9), Value(0.8), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.75)}), listed({Value(1.0), Value(0.2), Value(0.8), Value(0.4), listed({Value(255.0), Value(236.0), Value(196.0)}), Value(0.35)})}), listed({listed({Value(1.0), TX(4445), Value((-14.0)), Value(0.8)}), listed({Value(3.0), TX(3980), Value((-20.0)), Value(0.5)})}), Value(function(w21383, "live", 3, {}, 2)), Value(function(w21388, "over", 3, {}, 2))})}; call(G.FLAT3_5848, undefined, t279539, uint32_t(4)); });
}
// out 177701
Value w21575(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_112454 = c[0]; 
(void)({ const Value t281160 = self; invoke(t281160, NM(2166), SITE(185683), nullptr, uint32_t(0)); });
(void)({ const Value t281161 = listed({TX(2937)}); set(self, NM(53), t281161, SITE(185684)); t281161; });
Value s2_112455 = get(self, NM(77), SITE(185685)); Value j_112456 = ({ const Value t281162 = get(s2_112455, NM(428), SITE(185686)); ({ const Value t281163[] = {Value(function(w21576, "", 1, {c2_112454}, 2))}; invoke(t281162, NM(370), SITE(185687), t281163, uint32_t(1)); }); }); Value car3_112457 = ({ const Value t281169 = ({ Value t281165; t281165 = ({ const Value t281166 = j_112456; if (t281166.none()) goto L281164; get(t281166, NM(957), SITE(185688)); }); L281164: t281165; }); truthy(t281169) ? t281169 : ({ const Value t281167 = get(s2_112455, NM(1417), SITE(185689)); ({ const Value t281168[] = {Value(function(w21577, "", 1, {c2_112454}, 2))}; invoke(t281167, NM(370), SITE(185690), t281168, uint32_t(1)); }); }); }); Value extra2_112458 = ({ Obj* t281170 = object(2); copyInto(t281170, (truthy(j_112456) ? made(SHAPE(2928), {get(j_112456, NM(49), SITE(185691))}) : Value(object()))); copyInto(t281170, (truthy(get(c2_112454, NM(1474), SITE(185693))) ? made(SHAPE(2929), {get(c2_112454, NM(1474), SITE(185692))}) : Value(object()))); Value{t281170}; });
(void)({ const Value t281171 = get(self, NM(3602), SITE(185694)); ({ const Value t281172[] = {f5414(s2_112455, car3_112457), made(SHAPE(2930), {made(SHAPE(2931), {s2_112455, ({ const Value t281173[] = {car3_112457}; call(G.tellsOf_5084, undefined, t281173, uint32_t(1)); }), ({ const Value t281177 = ({ Value t281175; t281175 = ({ const Value t281176 = j_112456; if (t281176.none()) goto L281174; get(t281176, NM(1526), SITE(185695)); }); L281174: t281175; }); truthy(t281177) ? t281177 : Value((truthy(get(c2_112454, NM(1474), SITE(185696))) ? 6.0 : 0.0)); }), (truthy(({ const Value t281178 = j_112456; truthy(t281178) ? t281178 : get(c2_112454, NM(1474), SITE(185698)); })) ? get(c2_112454, NM(2017), SITE(185697)) : TX(2)), ({ Value t281180; t281180 = ({ const Value t281181 = j_112456; if (t281181.none()) goto L281179; get(t281181, NM(888), SITE(185699)); }); L281179: t281180; }), Value(!!truthy(({ Value t281183; t281183 = ({ const Value t281184 = j_112456; if (t281184.none()) goto L281182; get(t281184, NM(957), SITE(185700)); }); L281182: t281183; }))), get(c2_112454, NM(1474), SITE(185701)), ({ const Value t281185[] = {s2_112455, (truthy(j_112456) ? get(j_112456, NM(49), SITE(185702)) : get(car3_112457, NM(49), SITE(185703)))}; call(G.roadSky_5149, undefined, t281185, uint32_t(2)); })}), Value(function(w21578, "done", 1, {c2_112454, extra2_112458, self}, 2))})}; invoke(t281171, NM(1909), SITE(185704), t281172, uint32_t(2)); }); });
return undefined;
}
// function 178004
Value w21683(const Call& c) { (void)c;     Value l_112712 = c[0]; 
return Value(equal(get(l_112712, NM(1047), SITE(186626)), TX(3070)));
}
// load 178102
Value w21728(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value people9_112789 = c[0]; 
Value x_112790 = ({ const Value t282352 = self; invoke(t282352, NM(125), SITE(186935), nullptr, uint32_t(0)); });
return (truthy(x_112790) ? ({ const Value t282353 = get(self, NM(182), SITE(186936)); ({ const Value t282354[] = {x_112790, ({ Arr* t282355 = array(1); spread(t282355, people9_112789); Value{t282355}; })}; invoke(t282353, NM(597), SITE(186937), t282354, uint32_t(2)); }); }) : ({ const Value t282356 = global(NM(3011), SITE(186938)); ({ const Value t282357[] = {Value(false)}; invoke(t282356, NM(3012), SITE(186939), t282357, uint32_t(1)); }); }));
}
// say 178112
Value w21730(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value scene3_112794 = c[0]; Value who4_112795 = c[1]; Value text2_112796 = c[2]; Value t282362 = c[3]; if (t282362.undef()) t282362 = TX(2); Value set8_112797 = t282362; 
(void)({ const Value t282363 = self; invoke(t282363, NM(971), SITE(186941), nullptr, uint32_t(0)); });
Value x_112798 = ({ const Value t282364 = self; invoke(t282364, NM(125), SITE(186942), nullptr, uint32_t(0)); });
if ((!truthy(x_112798) || !truthy(who4_112795))) {
return Value(0.0);
}
(void)({ const Value t282365 = get(self, NM(182), SITE(186943)); ({ const Value t282366[] = {x_112798, listed({who4_112795})}; invoke(t282365, NM(597), SITE(186944), t282366, uint32_t(2)); }); });
return ({ const Value t282367 = get(self, NM(182), SITE(186945)); ({ const Value t282368[] = {({ const Value t282369[] = {scene3_112794, who4_112795, text2_112796}; call(G.lineId_4933, undefined, t282369, uint32_t(3)); }), made(SHAPE(2950), {(truthy(({ const Value t282372 = element(G.ROOM13_5889, set8_112797); !truthy(t282372) ? t282372 : Value(!truthy(({ const Value t282370 = G.PHONE2_5890; ({ const Value t282371[] = {scene3_112794}; invoke(t282370, NM(57), SITE(186946), t282371, uint32_t(1)); }); }))); })) ? element(G.ROOM13_5889, set8_112797) : TX(2893)), (truthy(({ const Value t282375 = G.PHONE2_5890; ({ const Value t282376[] = {scene3_112794}; invoke(t282375, NM(57), SITE(186948), t282376, uint32_t(1)); }); })) ? Value(0.0) : ({ const Value t282373 = self; ({ const Value t282374[] = {who4_112795}; invoke(t282373, NM(109), SITE(186947), t282374, uint32_t(1)); }); })), Value(0.08)})}; invoke(t282367, NM(994), SITE(186949), t282368, uint32_t(2)); }); });
}
// nosNow 178988
Value w21806(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t282956 = call(G.nosOn_5976, undefined, nullptr, uint32_t(0)); !truthy(t282956) ? t282956 : Value(less(get(G.S36_5921, NM(1927), SITE(187487)), Value(0.5), 1)); });
}
// power 179435
Value w21867(const Call& c) { Globals& G = *now_; (void)c;     Value v_112984 = c[0]; 
(void)({ const Value t283298 = G.host3_5902; ({ const Value t283299[] = {TX(2715), made(SHAPE(67), {v_112984})}; invoke(t283298, NM(2374), SITE(187837), t283299, uint32_t(2)); }); });
if (truthy(v_112984)) {
(void)({ const Value t283300[] = {Value(15.0)}; call(G.buzz_5959, undefined, t283300, uint32_t(1)); });
}
return undefined;
}
// function 179579
Value w21906(const Call& c) { Globals& G = *now_; (void)c;     Value q2_113001 = c[0]; 
return ({ const Value t283426[] = {q2_113001}; call(G.__5894, undefined, t283426, uint32_t(1)); });
}
// key 180411
Value w22075(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t284410 = ({ const Value t284409 = get(G.pad2_6192, NM(126), SITE(188896)); !truthy(t284409) ? t284409 : ({ const Value t284407 = G.pad2_6192; ({ const Value t284408[] = {get(get(G.pad2_6192, NM(16), SITE(188897)), NM(457), SITE(188898))}; invoke(t284407, NM(64), SITE(188899), t284408, uint32_t(1)); }); }); }); truthy(t284410) ? t284410 : TX(5037); });
}
// stuckIn 180910
Value w22183(const Call& c) { Globals& G = *now_; (void)c;     Value g_113289 = c[0]; 
return (truthy(({ const bool t284736 = ((!truthy(g_113289) || !truthy(get(G.S36_5921, NM(1775), SITE(189184)))) || !truthy(get(get(G.S36_5921, NM(2383), SITE(189185)), NM(4141), SITE(189186)))); t284736 ? Value(t284736) : get(get(G.S36_5921, NM(957), SITE(189187)), NM(954), SITE(189188)); })) ? TX(2) : (truthy(({ const bool t284735 = equal(call(G.boxNow_5994, undefined, nullptr, uint32_t(0)), Value(0.0)); t284735 ? Value(t284735) : ({ const Value t284734 = ({ const bool t284733 = equal(call(G.boxNow_5994, undefined, nullptr, uint32_t(0)), Value(1.0)); !t284733 ? Value(t284733) : get(get(G.S36_5921, NM(2383), SITE(189180)), NM(1740), SITE(189181)); }); !truthy(t284734) ? t284734 : Value(!equal(get(get(G.S36_5921, NM(957), SITE(189182)), NM(4162), SITE(189183)), TX(14323))); }); })) ? TX(2) : ((equal(call(G.boxNow_5994, undefined, nullptr, uint32_t(0)), Value(1.0)) || equal(get(get(G.S36_5921, NM(957), SITE(189178)), NM(4162), SITE(189179)), TX(14323))) ? TX(19146) : (less(get(G.S36_5921, NM(1983), SITE(189177)), Value(0.6), 0) ? TX(19147) : TX(2)))));
}
// function 181537
Value w22200(const Call& c) { Globals& G = *now_; (void)c;      
if (!truthy(get(G.S36_5921, NM(2393), SITE(189320)))) {
return undefined;
}
Value h4_113313 = get(global(NM(5), SITE(189321)), NM(979), SITE(189322));
if (truthy(h4_113313)) {
{
(void)call(G.keepTank_5943, undefined, nullptr, uint32_t(0));
(void)({ const Value t284838[] = {Value(0.0)}; call(G.setGas_5979, undefined, t284838, uint32_t(1)); });
(void)({ const Value t284839[] = {Value(0.0)}; call(G.setBrake_5980, undefined, t284839, uint32_t(1)); });
(void)call(G.aUp_6060, undefined, nullptr, uint32_t(0));
(void)call(G.bUp_6081, undefined, nullptr, uint32_t(0));
(void)({ const Value t284840[] = {G.keyT_6050}; call(global(NM(1240), SITE(189323)), undefined, t284840, uint32_t(1)); });
(void)(G.keyT_6050 = Value(0.0));
if (truthy(({ const Value t284841 = G.cranking_6063; !truthy(t284841) ? t284841 : Value(!truthy(call(G.easy_6074, undefined, nullptr, uint32_t(0)))); }))) {
(void)({ const Value t284842[] = {Value(false)}; call(G.crank6_6064, undefined, t284842, uint32_t(1)); });
}
(void)({ const Value t284843[] = {Value(false)}; call(G.horn2_6037, undefined, t284843, uint32_t(1)); });
(void)call(G.lampUp_6044, undefined, nullptr, uint32_t(0));
}
}
if (truthy(h4_113313)) {
(void)({ const Value t284844 = G.rum_6191; invoke(t284844, NM(541), SITE(189324), nullptr, uint32_t(0)); });
}
(void)({ const Value t284845 = G.host3_5902; ({ const Value t284846[] = {({ const Value t284847 = h4_113313; truthy(t284847) ? t284847 : Value(!!truthy(G.hello_6115)); })}; invoke(t284845, NM(1471), SITE(189325), t284846, uint32_t(1)); }); });
if (truthy(({ const bool t284848 = !truthy(h4_113313); !t284848 ? Value(t284848) : call(G.stands4_6022, undefined, nullptr, uint32_t(0)); }))) {
(void)call(G.parkIt_6029, undefined, nullptr, uint32_t(0));
}
return undefined;
}
void endOf28() {}
extern const Place PLACES28[] = {{(const void*)w83, "shadows.js:40 function"},
{(const void*)f88, "leafwork.js:17 stem2"},
{(const void*)f270, "window.js:11 man4"},
{(const void*)f288, "germanyland.js:113 townhouse"},
{(const void*)w338, "road.js:128 function"},
{(const void*)w372, "road.js:165 function"},
{(const void*)f446, "road.js:211 each4"},
{(const void*)w462, "road.js:233 orbit"},
{(const void*)f569, "figure.js:171 at15"},
{(const void*)f578, "figure.js:199 thing"},
{(const void*)w600, "figure.js:208 phone"},
{(const void*)w632, "figure.js:212 rod"},
{(const void*)f710, "fauna.js:213 at15"},
{(const void*)w711, "fauna.js:216 function"},
{(const void*)f719, "fauna.js:275 tint4"},
{(const void*)f787, "stationroom.js:14 near13"},
{(const void*)w834, "stationkinds.js:146 text"},
{(const void*)w1091, "stationlocal.js:139 function"},
{(const void*)g1135, "stationlocal.js:173 function"}, {(const void*)w1135, "stationlocal.js:173 function"},
{(const void*)g1203, "stationwild.js:39 function"}, {(const void*)w1203, "stationwild.js:39 function"},
{(const void*)g1273, "stationwild.js:63 function"}, {(const void*)w1273, "stationwild.js:63 function"},
{(const void*)f1437, "stationmoon.js:11 B13"},
{(const void*)g1472, "stationmoon.js:26 function"}, {(const void*)w1472, "stationmoon.js:26 function"},
{(const void*)w1511, "stationway.js:22 function"},
{(const void*)f1808, "weather.js:240 find2"},
{(const void*)w1827, "shopwrecks.js:31 function"},
{(const void*)w1880, "groundwork.js:19 function"},
{(const void*)w1905, "roadpaint.js:30 function"},
{(const void*)w1939, "roadpaint.js:67 function"},
{(const void*)w1969, "roadpaint.js:84 function"},
{(const void*)f2007, "light.js:119 share8"},
{(const void*)f2021, "light.js:176 paintSky"},
{(const void*)f2092, "roadview.js:402 parcels"},
{(const void*)f2282, "roadview.js:761 veh_"},
{(const void*)w2306, "roadview.js:810 function"},
{(const void*)w2375, "roadview.js:303 function"},
{(const void*)w2490, "alpsland.js:76 function"},
{(const void*)w2553, "nevadaview.js:322 X"},
{(const void*)w2556, "nevadaview.js:334 function"},
{(const void*)f2557, "nevadaland.js:35 season"}, {(const void*)w2557, "nevadaland.js:35 season"},
{(const void*)f2563, "nevadaland.js:45 whitering"},
{(const void*)w2620, "nevadaland.js:146 function"},
{(const void*)f2688, "nevadacity.js:160 hid"}, {(const void*)w2688, "nevadacity.js:160 hid"},
{(const void*)w2716, "africalittles.js:16 function"},
{(const void*)f2751, "africaview.js:120 y"},
{(const void*)f2753, "africaview.js:126 jag"},
{(const void*)w2820, "asiaview.js:106 function"},
{(const void*)f2881, "asiaview.js:408 house3"},
{(const void*)f2965, "africaplaces.js:90 pick7"},
{(const void*)f3007, "floridaview.js:98 domes"},
{(const void*)f3094, "floridacity.js:28 r"},
{(const void*)f3128, "moonstamp.js:38 make6"},
{(const void*)w3213, "mooncity.js:110 function"},
{(const void*)f3270, "mooncity.js:177 t"},
{(const void*)f3288, "mooncity.js:191 cave"}, {(const void*)w3288, "mooncity.js:191 cave"},
{(const void*)f3359, "moonsky.js:64 squeeze2"},
{(const void*)f3379, "moonlockview.js:75 frame2"},
{(const void*)f3394, "moonlockview.js:105 edgeOf2"},
{(const void*)f3419, "moonrest.js:19 frame5"},
{(const void*)w3570, "japantokyo.js:135 function"},
{(const void*)w3647, "japantokyo.js:235 function"},
{(const void*)w3722, "japanplaces.js:11 function"},
{(const void*)w3885, "earth.js:40 function"},
{(const void*)f3891, "earth.js:50 part"},
{(const void*)w3903, "earth.js:66 function"},
{(const void*)w3942, "earth.js:84 function"},
{(const void*)w4242, "form3.js:84 function"},
{(const void*)w4426, "storypeople.js:21 kiosk"},
{(const void*)f4427, "storypeople.js:24 P15"},
{(const void*)f4594, "wetland.js:16 pond2"},
{(const void*)w4656, "solid.js:10 function"},
{(const void*)w4657, "solid.js:10 function"},
{(const void*)w4684, "solid.js:35 function"},
{(const void*)f4696, "solid.js:43 bare6"},
{(const void*)f4712, "solid.js:57 put7"}, {(const void*)w4712, "solid.js:57 put7"},
{(const void*)w4748, "solid.js:75 f3"},
{(const void*)w4848, "traffic.js:27 function"},
{(const void*)f4899, "traffic.js:520 lug"},
{(const void*)f4904, "traffic.js:590 S37"},
{(const void*)f4915, "tells.js:9 burn"},
{(const void*)w5024, "crash.js:132 function"},
{(const void*)w5025, "crash.js:132 function"},
{(const void*)f5071, "rival.js:11 calm"},
{(const void*)w5255, "story.js:535 run9"},
{(const void*)w5275, "career.js:75 function"},
{(const void*)w5309, "career.js:352 function"},
{(const void*)w5388, "career.js:696 function"},
{(const void*)w5478, "career.js:922 function"},
{(const void*)w5493, "career.js:924 function"},
{(const void*)w5772, "shopdrive.js:48 function"},
{(const void*)w5800, "shophome.js:56 function"},
{(const void*)w5843, "shophome.js:109 function"},
{(const void*)w5862, "shopshed.js:26 function"},
{(const void*)w5917, "shopshed.js:186 function"},
{(const void*)f5937, "shopshed.js:214 cooks"}, {(const void*)w5937, "shopshed.js:214 cooks"},
{(const void*)w6083, "shopacts.js:46 at"},
{(const void*)w6125, "shopacts.js:98 function"},
{(const void*)w6163, "shoplines.js:39 function"},
{(const void*)w6220, "shopdeal.js:113 function"},
{(const void*)f6255, "shopbig.js:50 party"},
{(const void*)f6293, "storynear.js:88 hand4"},
{(const void*)f6339, "main.js:178 slip2"},
{(const void*)w6393, "main.js:639 send"},
{(const void*)w6586, "dials2.js:37 live"},
{(const void*)w6605, "dials2.js:82 back"},
{(const void*)w6611, "dials2.js:104 max"},
{(const void*)w6617, "dials2.js:127 back"},
{(const void*)w6729, "dials2.js:401 function"},
{(const void*)w6741, "dials2.js:431 max"},
{(const void*)w6805, "dials.js:98 hand"},
{(const void*)w6908, "dials.js:308 back"},
{(const void*)w6981, "dials.js:421 pos"},
{(const void*)w6987, "dials.js:427 T"},
{(const void*)f7058, "dials.js:580 fits3"},
{(const void*)w7311, "motion.js:97 trailOf"},
{(const void*)w7499, "germanyview.js:52 whiteship"},
{(const void*)w7600, "germanydom.js:56 function"},
{(const void*)w7624, "slabs.js:4 function"},
{(const void*)w7640, "pumproofs.js:24 asia"},
{(const void*)f7673, "pumproofs.js:63 warm16"},
{(const void*)f7761, "alpsview.js:60 soil"},
{(const void*)w7773, "alpsview.js:67 function"},
{(const void*)w7852, "germanysights.js:4 river2"},
{(const void*)w7856, "germanysights.js:6 function"},
{(const void*)f7895, "germanysights.js:97 top3"},
{(const void*)w7927, "germanysights.js:151 house7"},
{(const void*)w7972, "germanyland.js:50 hall"},
{(const void*)w8015, "germanyland.js:170 wet2"},
{(const void*)w8019, "germanyland.js:172 function"},
{(const void*)w8388, "roadroom.js:67 function"},
{(const void*)w8433, "roadhand.js:97 jump"},
{(const void*)w8437, "roadhand.js:136 function"},
{(const void*)w8485, "traffic.js:74 spell"},
{(const void*)w8585, "figure.js:64 flute"},
{(const void*)w8728, "roadside.js:26 keep"},
{(const void*)w8756, "roadside.js:83 spot"},
{(const void*)g8833, "stationroom.js:58 hand"}, {(const void*)w8833, "stationroom.js:58 hand"},
{(const void*)w8876, "stationkinds.js:152 reedy"},
{(const void*)w8942, "roadstop.js:185 function"},
{(const void*)w8990, "stationlocal.js:40 group"},
{(const void*)g9026, "stationplays.js:79 function"}, {(const void*)w9026, "stationplays.js:79 function"},
{(const void*)g9051, "stationplays.js:96 function"}, {(const void*)w9051, "stationplays.js:96 function"},
{(const void*)w9145, "stationlife.js:72 now"},
{(const void*)w9214, "stationlife.js:151 function"},
{(const void*)w9229, "stationlife.js:175 fits"},
{(const void*)w9280, "stationlife.js:224 function"},
{(const void*)w9348, "stationlife.js:267 fight"},
{(const void*)w9398, "roadherd.js:20 reach"},
{(const void*)w9512, "carart.js:1320 function"},
{(const void*)w9743, "cloudpaint.js:19 fb"},
{(const void*)w9766, "cloudpaint.js:133 function"},
{(const void*)w9825, "clouds.js:143 function"},
{(const void*)w9907, "wild.js:65 paper"},
{(const void*)w9911, "wild.js:69 parasol"},
{(const void*)w9988, "weatherview.js:75 road"},
{(const void*)f10021, "weatherview.js:147 from3"},
{(const void*)w10047, "shopthings.js:30 e"},
{(const void*)w10122, "shopthings.js:132 plant2"},
{(const void*)w10132, "shopthings.js:138 function"},
{(const void*)w10188, "shopwrecks.js:116 mesh"},
{(const void*)w10196, "outside.js:13 ready4"},
{(const void*)w10381, "alpssights.js:42 watercastle"},
{(const void*)w10418, "alpssights.js:100 function"},
{(const void*)w10427, "alpsvillage.js:5 function"},
{(const void*)w10480, "alpsland.js:5 swisslake"},
{(const void*)w10488, "alpsland.js:15 glacier"},
{(const void*)w10518, "alpsland.js:65 engadin"},
{(const void*)w10635, "alps.js:80 shop"},
{(const void*)w10729, "nevadaview.js:230 function"},
{(const void*)w10760, "nevadaview.js:272 tortoise"},
{(const void*)w10834, "nevadaland.js:29 palmtree"},
{(const void*)w10841, "nevadaland.js:31 jeffrey"},
{(const void*)w10872, "nevadaland.js:148 function"},
{(const void*)w11015, "nevadasights.js:98 beaverpond"},
{(const void*)w11100, "nevadalittles.js:25 fire"},
{(const void*)f11263, "nevadacity.js:65 arc2"},
{(const void*)f11321, "africaplants.js:9 h4"},
{(const void*)w11456, "africalittles.js:65 function"},
{(const void*)w11606, "stalls.js:18 function"},
{(const void*)w11849, "asiaview.js:354 angler"},
{(const void*)w11928, "asiaplaces.js:181 rainbow"},
{(const void*)w12037, "africaplaces.js:138 function"},
{(const void*)w12039, "africaplaces.js:140 hotsprings"},
{(const void*)w12117, "africaplaces.js:235 bootdancers"},
{(const void*)w12154, "africa.js:65 species"},
{(const void*)w12158, "africa.js:77 dry"},
{(const void*)w12165, "africa.js:107 species"},
{(const void*)w12192, "asiabazaar.js:9 function"},
{(const void*)w12229, "asiabazaar.js:52 back"},
{(const void*)w12345, "floridaview.js:31 seaoats"},
{(const void*)w12346, "floridaview.js:46 add4"},
{(const void*)w12403, "floridaview.js:196 whitechapel"},
{(const void*)w12408, "floridaview.js:200 ranch"},
{(const void*)w12422, "floridaview.js:214 function"},
{(const void*)w12575, "floridaplaces.js:181 function"},
{(const void*)w12588, "floridaplaces.js:197 at15"},
{(const void*)w12596, "floridaplaces.js:206 function"},
{(const void*)w12599, "floridaplaces.js:206 function"},
{(const void*)w12708, "floridacity.js:42 terrace3"},
{(const void*)w12759, "florida.js:75 species"},
{(const void*)w12784, "florida.js:154 function"},
{(const void*)w12811, "moonplace.js:16 glass"},
{(const void*)w12845, "moonstamp.js:30 text"},
{(const void*)w12846, "moonstamp.js:33 kept"},
{(const void*)w12947, "moontown.js:89 clock"},
{(const void*)w13168, "moonrest.js:9 function"},
{(const void*)w13293, "japankit.js:45 lit6"},
{(const void*)f13323, "japankit.js:96 go4"},
{(const void*)w13414, "japantowns.js:37 looksAt"},
{(const void*)w13525, "japanlittles.js:5 add7"},
{(const void*)w13580, "japanlittles.js:80 function"},
{(const void*)w13587, "japanlittles.js:87 cyclepark"},
{(const void*)w13609, "japanlittles.js:107 function"},
{(const void*)w13665, "japancars.js:38 function"},
{(const void*)w13773, "stamps.js:37 bent"},
{(const void*)w13803, "coarse.js:10 cross2"},
{(const void*)w13959, "sites.js:15 function"},
{(const void*)w13965, "sites.js:22 at"},
{(const void*)w14002, "sites.js:71 turn"},
{(const void*)w14022, "sites.js:102 power"},
{(const void*)w14110, "sites.js:232 function"},
{(const void*)w14153, "stop.js:58 function"},
{(const void*)w14221, "moon.js:39 L3"},
{(const void*)w14330, "moon.js:133 function"},
{(const void*)f14335, "moon.js:139 o"}, {(const void*)w14335, "moon.js:139 o"},
{(const void*)w14364, "moon.js:155 function"},
{(const void*)w14374, "moon.js:157 function"},
{(const void*)w14377, "moon.js:158 o"},
{(const void*)w14500, "form3.js:96 put"},
{(const void*)w14568, "loose.js:41 clear"},
{(const void*)w14569, "loose.js:42 puff"},
{(const void*)w14666, "scene.js:91 colsOf"},
{(const void*)w14722, "scene.js:170 function"},
{(const void*)w14754, "scene.js:191 function"},
{(const void*)w14783, "scene.js:211 function"},
{(const void*)f14840, "scene.js:268 e"},
{(const void*)w14909, "scene.js:357 at15"},
{(const void*)w15365, "traffic.js:609 nose"},
{(const void*)w15381, "traffic.js:632 function"},
{(const void*)w15552, "young.js:134 draw"},
{(const void*)w15735, "icons.js:359 bonnet"},
{(const void*)w15831, "cars3.js:459 function"},
{(const void*)w15856, "cars2.js:228 front"},
{(const void*)w15873, "cars2.js:429 dash"},
{(const void*)f15913, "hoods.js:17 cut3"},
{(const void*)w15934, "hoods.js:53 draw"},
{(const void*)w15937, "hoods.js:57 draw"},
{(const void*)w15943, "hoods.js:66 draw"},
{(const void*)w16065, "maker.js:31 function"},
{(const void*)w16082, "mirror.js:17 at"},
{(const void*)w16163, "moonview.js:66 sheet"},
{(const void*)w16175, "moonview.js:90 P15"},
{(const void*)w16218, "rubber.js:10 step"},
{(const void*)w16241, "others.js:42 function"},
{(const void*)w16261, "fall.js:8 constructor"},
{(const void*)w16270, "fall.js:35 trail"},
{(const void*)w16342, "view.js:70 function"},
{(const void*)w16352, "view.js:75 function"},
{(const void*)w16427, "room.js:39 ground"},
{(const void*)w16833, "crash.js:42 outside"},
{(const void*)w16834, "crash.js:43 speed"},
{(const void*)w16913, "strip.js:19 three"},
{(const void*)w16957, "order.js:4 function"},
{(const void*)w16965, "order.js:15 function"},
{(const void*)w16971, "profile.js:4 mine3"},
{(const void*)w17046, "garage.js:88 refresh"},
{(const void*)w17179, "surroundlife.js:17 function"},
{(const void*)w17199, "surroundlife.js:37 function"},
{(const void*)w17282, "surroundlife.js:125 function"},
{(const void*)w17372, "surroundlife.js:208 function"},
{(const void*)w17375, "surroundlife.js:210 function"},
{(const void*)w17437, "surround.js:77 function"},
{(const void*)w17462, "surround.js:103 function"},
{(const void*)w17552, "surround.js:189 near_"},
{(const void*)w17634, "station.js:44 function"},
{(const void*)f17707, "station.js:193 add10"},
{(const void*)w18096, "roadaid.js:55 constructor"},
{(const void*)w18099, "roadaid.js:60 feel"},
{(const void*)w18127, "tour.js:41 depart"},
{(const void*)w18180, "tour.js:163 beside"},
{(const void*)w18226, "tour.js:234 function"},
{(const void*)w18230, "tilt.js:10 function"},
{(const void*)w18560, "story.js:363 none"},
{(const void*)w18575, "story.js:386 log"},
{(const void*)w18586, "story.js:411 lines"},
{(const void*)w18643, "story.js:511 function"},
{(const void*)w18657, "career.js:15 money"},
{(const void*)w18667, "career.js:28 row5"},
{(const void*)w18742, "career.js:245 function"},
{(const void*)w18788, "career.js:342 thirst2"},
{(const void*)w18814, "career.js:415 tier"},
{(const void*)w18823, "career.js:461 beat"},
{(const void*)w18827, "career.js:464 function"},
{(const void*)w18832, "career.js:483 fit"},
{(const void*)w18871, "career.js:496 ok"},
{(const void*)w18888, "career.js:500 title"},
{(const void*)w18932, "career.js:555 function"},
{(const void*)w18952, "career.js:569 function"},
{(const void*)w19073, "career.js:909 dayOf3"},
{(const void*)w19086, "career.js:950 cond"},
{(const void*)w19363, "shopmarta.js:1 drawing"},
{(const void*)w19422, "shopway.js:13 strokes2"},
{(const void*)w19489, "shopollie.js:14 run8"},
{(const void*)w19506, "shopollie.js:77 cups"},
{(const void*)w19581, "shopollie.js:150 function"},
{(const void*)w19646, "shophome.js:1 STORIES"},
{(const void*)w19674, "shopdrive.js:1 state"},
{(const void*)w19741, "shophome.js:31 chest2"},
{(const void*)w19798, "shophome.js:104 things19"},
{(const void*)w19863, "shopshed.js:5 lift"},
{(const void*)w19962, "shopshed.js:156 function"},
{(const void*)w20013, "shopacts.js:169 function"},
{(const void*)w20044, "shoplife.js:23 function"},
{(const void*)w20111, "shoplife.js:43 at"},
{(const void*)w20151, "shoplife.js:57 function"},
{(const void*)w20183, "shopvoice.js:81 quiet3"},
{(const void*)w20219, "shopsound.js:49 begin"},
{(const void*)w20422, "shopdeal.js:81 pushed2"},
{(const void*)w20443, "shopbig.js:8 function"},
{(const void*)w20460, "shopbig.js:62 late"},
{(const void*)w20465, "shopbig.js:66 won"},
{(const void*)f20583, "firstplaces.js:144 shop2"},
{(const void*)w20638, "firstevening.js:85 function"},
{(const void*)w20709, "firstevening.js:186 function"},
{(const void*)w20737, "tin.js:51 function"},
{(const void*)w20916, "weekcard.js:116 live"},
{(const void*)w21093, "storyart.js:43 window_2"},
{(const void*)w21095, "storyart.js:47 room6"},
{(const void*)w21107, "storyart.js:60 function"},
{(const void*)w21149, "storyart.js:92 function"},
{(const void*)w21174, "storyart.js:101 function"},
{(const void*)w21255, "storyart.js:141 live"},
{(const void*)w21271, "storyart.js:146 function"},
{(const void*)w21277, "storyart.js:157 pit2"},
{(const void*)w21309, "storyart.js:177 function"},
{(const void*)w21336, "storyart.js:188 live"},
{(const void*)w21373, "storyart.js:200 ninety4"},
{(const void*)w21381, "storyart.js:204 waltnear"},
{(const void*)w21575, "careerview.js:118 out"},
{(const void*)w21683, "careerview.js:243 function"},
{(const void*)w21728, "storyvoice.js:17 load"},
{(const void*)w21730, "storyvoice.js:20 say"},
{(const void*)w21806, "main.js:217 nosNow"},
{(const void*)w21867, "main.js:285 power"},
{(const void*)w21906, "main.js:300 function"},
{(const void*)w22075, "main.js:466 key"},
{(const void*)w22183, "main.js:546 stuckIn"},
{(const void*)w22200, "main.js:670 function"},
{(const void*)endOf28, nullptr}};
extern const size_t PLACED28 = sizeof PLACES28 / sizeof(Place);
