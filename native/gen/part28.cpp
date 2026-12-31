#include "game.hpp"
// at15 8619
Value f20(double x_7542, Value out10_7517) { 
Value q2_7543 = element(out10_7517, 0.0);
for (Walk t220(out10_7517); t220.next();) { Value o_7544 = t220.now();
if (less(get(o_7544, NM(7), SITE(141)), Value(x_7542), 2)) {
(void)(q2_7543 = o_7544);
}
}
return q2_7543;
}
// apart 9488
Value f34(Value l_7636) { Globals& G = *now_; 
(void)({ const Value t395 = l_7636; ({ const Value t396[] = {Value(function(w35, "", 2, {}, 2))}; invoke(t395, NM(67), SITE(303), t396, uint32_t(1)); }); });
for (Walk t397(l_7636); t397.next();) { Value p_7639 = t397.now();
(void)({ const Value t398 = get(p_7639, NM(133), SITE(304)); set(p_7639, NM(134), t398, SITE(305)); t398; });
}
{ double k_7640 = 0.0;
for (; (k_7640 < 3.0); (k_7640 = (k_7640 + 1.0))) {
{ double i_7641 = 0.0;
for (; ({ double t401 = i_7641; less(Value(t401), lengthOf(l_7636, SITE(306)), 0); }); (i_7641 = (i_7641 + 1.0))) {
{ double j_7642 = (i_7641 + 1.0);
for (; (({ double t403 = j_7642; less(Value(t403), lengthOf(l_7636, SITE(307)), 0); }) && ({ double t405 = ({ Value t404 = get(element(l_7636, j_7642), NM(108), SITE(308)); (num(t404) - num(get(element(l_7636, i_7641), NM(108), SITE(309)))); }); (t405 < G.SOON_350); })); (j_7642 = (j_7642 + 1.0))) {
{
Value p_7643 = element(l_7636, i_7641); Value q2_7644 = element(l_7636, j_7642);
if ((({ Value t406 = get(p_7643, NM(109), SITE(310)); !equal(t406, get(q2_7644, NM(109), SITE(311))); }) || ({ double t407 = std::floor(num(get(p_7643, NM(135), SITE(312)))); (t407 == std::floor(num(get(q2_7644, NM(135), SITE(313))))); }))) {
continue;
}
double e_7645 = ({ Value t408 = get(q2_7644, NM(134), SITE(314)); (num(t408) - num(get(p_7643, NM(134), SITE(315)))); }); double g_7646 = ((std::fabs(e_7645) > 0.000001) ? Jsign(e_7645) : (({ Value t409 = get(p_7643, NM(135), SITE(316)); less(t409, get(q2_7644, NM(135), SITE(317)), 0); }) ? 1.0 : (-1.0))); double d_7647 = (({ Value t410 = get(q2_7644, NM(133), SITE(318)); (num(t410) - num(get(p_7643, NM(133), SITE(319)))); }) * g_7646); double need3_7648 = ({ double t414 = G.ROOM_349; (t414 * num(({ const Value t411[] = {Value(({ double t413 = G.SOON_350; (t413 - std::fabs(({ Value t412 = get(q2_7644, NM(108), SITE(320)); (num(t412) - num(get(p_7643, NM(108), SITE(321)))); }))); })), Value(0.0), Value((G.SOON_350 - 0.6))}; call(G.ease_227, undefined, t411, uint32_t(3)); }))); });
if ((d_7647 >= need3_7648)) {
continue;
}
double m3_7649 = ((need3_7648 - d_7647) * g_7646); double a2_7650 = (({ Value t416 = get(p_7643, NM(136), SITE(323)); equal(t416, ({ 0.0; undefined; })); }) ? 0.0 : (({ Value t415 = get(q2_7644, NM(136), SITE(322)); equal(t415, ({ 0.0; undefined; })); }) ? 1.0 : 0.5));
(void)({ const Value t417 = p_7643; const Value t419 = get(t417, NM(133), SITE(324)); const double t420 = (num(t419) - (m3_7649 * a2_7650)); set(t417, NM(133), Value(t420), SITE(325)); t420; });
(void)({ const Value t421 = p_7643; const Value t423 = get(t421, NM(137), SITE(326)); const double t424 = (num(t423) - ((num(get(p_7643, NM(109), SITE(327))) * m3_7649) * a2_7650)); set(t421, NM(137), Value(t424), SITE(328)); t424; });
(void)({ const Value t425 = q2_7644; const Value t427 = get(t425, NM(133), SITE(329)); const Value t428 = add(t427, Value((m3_7649 * (1.0 - a2_7650)))); set(t425, NM(133), t428, SITE(330)); t428; });
(void)({ const Value t429 = q2_7644; const Value t431 = get(t429, NM(137), SITE(331)); const Value t432 = add(t431, Value(((num(get(q2_7644, NM(109), SITE(332))) * m3_7649) * (1.0 - a2_7650)))); set(t429, NM(137), t432, SITE(333)); t432; });
}
} }
} }
} }
return l_7636;
}
// trainAt 9764
Value f65(Value i_7830, Value time_7831) { Globals& G = *now_; 
Value k_7832 = ({ Value t641 = G.KINDS2_364; element(t641, get(i_7830, NM(110), SITE(512))); });
if (!truthy(k_7832)) {
return null;
}
Value r_7833 = Value(function(w66, "r", 1, {i_7830}, 2)); double v_7834 = ({ Value t644 = ({ Value t643 = element(get(k_7832, NM(182), SITE(513)), 0.0); add(t643, Value(({ Value t642 = element(get(k_7832, NM(182), SITE(514)), 1.0); (num(t642) * num(f66(Value(1.0), i_7830))); }))); }); (num(t644) * (less(f66(Value(2.0), i_7830), Value(0.5), 0) ? 1.0 : (-1.0))); }); Value n3_7835 = ({ const Value t645 = k_7832; ({ const Value t646[] = {r_7833}; invoke(t645, NM(140), SITE(515), t646, uint32_t(1)); }); }); double dir_7836 = Jsign(v_7834); Value S37_7837 = ({ Value t649 = ({ Value t647 = get(k_7832, NM(183), SITE(516)); add(t647, Value((num(n3_7835) * num(get(k_7832, NM(184), SITE(517)))))); }); add(t649, Value((num(({ const Value t648 = get(k_7832, NM(185), SITE(518)); truthy(t648) ? t648 : Value(0.0); })) * std::fabs(v_7834)))); });
return made(SHAPE(13), {get(i_7830, NM(110), SITE(519)), ({ Value t652 = get(i_7830, NM(77), SITE(520)); add(t652, Value((dir_7836 * ({ double t651 = Jmod(num(add(Value(Jmod(({ double t650 = ((dir_7836 * num(time_7831)) * v_7834); (t650 + (num(f66(Value(3.0), i_7830)) * num(S37_7837))); }), num(S37_7837))), S37_7837)), num(S37_7837)); (t651 - (num(get(k_7832, NM(183), SITE(521))) / 2.0)); })))); }), Value(v_7834), Value(dir_7836), n3_7835, get(k_7832, NM(184), SITE(522)), Value((num(n3_7835) * num(get(k_7832, NM(184), SITE(523))))), get(k_7832, NM(183), SITE(524)), get(i_7830, NM(133), SITE(525))});
}
// hull 10084
Value f82(Value p_7964) { 
(void)({ const Value t818 = p_7964; ({ const Value t819[] = {Value(function(w83, "", 2, {}, 2))}; invoke(t818, NM(67), SITE(661), t819, uint32_t(1)); }); });

return ({ Arr* t820 = array(2); spread(t820, f85(p_7964)); spread(t820, f85(({ const Value t822 = ({ Arr* t821 = array(1); spread(t821, p_7964); Value{t821}; }); invoke(t822, NM(216), SITE(662), nullptr, uint32_t(0)); }))); Value{t820}; });
}
// townhouse 17765
Value f288(Value K_9676, Value x_9677, Value y_9678, double m3_9679, Value o_9680) { Globals& G = *now_; 
Value T5_9681 = made(SHAPE(38), {x_9677, y_9678, Value(m3_9679), ({ const Value t4072 = get(o_9680, NM(255), SITE(2601)); truthy(t4072) ? t4072 : ({ const Value t4071[] = {K_9676}; call(G.near_492, undefined, t4071, uint32_t(1)); }); }), get(K_9676, NM(254), SITE(2602)), Value(function(w289, "r", 1, {o_9680}, 2))}); Value r_9682 = get(T5_9681, NM(152), SITE(2603)); Value P15_9683 = f128(K_9676, T5_9681, undefined); const Value t4073 = K_9676; needObject(t4073); Value c2_9684 = get(t4073, NM(154), SITE(2604)); Value css12_9685 = get(t4073, NM(248), SITE(2605)); Value mixc17_9686 = get(t4073, NM(249), SITE(2606)); Value L3_9687 = get(t4073, NM(186), SITE(2607)); Value k_9688 = get(o_9680, NM(116), SITE(2608)); Value w_9689 = get(o_9680, NM(4), SITE(2609)); Value fl_9690 = get(o_9680, NM(279), SITE(2610)); double g0_9691 = (truthy(get(o_9680, NM(377), SITE(2611))) ? 3.7 : (equal(k_9688, TX(178)) ? 3.9 : 3.2)); double f0_9692 = (equal(k_9688, TX(178)) ? 3.6 : (equal(k_9688, TX(179)) ? 3.3 : 2.95)); double H6_9693 = ({ double t4074 = (g0_9691 + ((num(fl_9690) - 1.0) * f0_9692)); (t4074 + (equal(k_9688, TX(178)) ? 1.0 : 0.5)); }); Value pal_9694 = ({ const Value t4075 = element(G.P__708, k_9688); truthy(t4075) ? t4075 : get(G.P__708, NM(395), SITE(2612)); }); Value wall5_9695 = element(pal_9694, (({ Value t4079 = get(o_9680, NM(396), SITE(2618)); !equal(t4079, ({ 0.0; undefined; })); }) ? ({ const Value t4076[] = {get(get(K_9676, NM(144), SITE(2613)), NM(131), SITE(2614)), get(o_9680, NM(396), SITE(2615)), lengthOf(pal_9694, SITE(2616))}; call(G.shade_714, undefined, t4076, uint32_t(3)); }) : Value(double(i32(({ Value t4078 = ({ const Value t4077[] = {Value(1.0)}; call(r_9682, undefined, t4077, uint32_t(1)); }); (num(t4078) * num(lengthOf(pal_9694, SITE(2617)))); })) | i32(0.0))))); bool brick2_9696 = (less(element(wall5_9695, 0.0), Value(180.0), 0) && less(element(wall5_9695, 2.0), Value(90.0), 0)); Value roof5_9697 = (truthy(({ const Value t4084 = element(G.ROOFS2_709, k_9688); !truthy(t4084) ? t4084 : ({ const bool t4083 = less(({ const Value t4082[] = {Value(2.0)}; call(r_9682, undefined, t4082, uint32_t(1)); }), Value(0.75), 0); t4083 ? Value(t4083) : get(o_9680, NM(397), SITE(2619)); }); })) ? element(G.ROOFS2_709, k_9688) : ({ Value t4081 = listed({listed({Value(142.0), Value(78.0), Value(58.0)}), listed({Value(126.0), Value(72.0), Value(56.0)}), listed({Value(150.0), Value(90.0), Value(68.0)}), listed({Value(104.0), Value(106.0), Value(108.0)})}); element(t4081, double(i32((num(({ const Value t4080[] = {Value(2.0)}; call(r_9682, undefined, t4080, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); Value trim_9698 = (brick2_9696 ? listed({Value(226.0), Value(222.0), Value(210.0)}) : ({ const Value t4085 = wall5_9695; ({ const Value t4086[] = {Value(function(w290, "", 1, {}, 2))}; invoke(t4085, NM(16), SITE(2620), t4086, uint32_t(1)); }); })); Value form2_9699 = get(o_9680, NM(398), SITE(2621));
(void)({ const Value t4087 = P15_9683; ({ const Value t4088[] = {Value(0.0), Value((-0.3)), w_9689, Value((H6_9693 + 0.3)), wall5_9695}; invoke(t4087, NM(107), SITE(2622), t4088, uint32_t(5)); }); });
if (!truthy(get(o_9680, NM(377), SITE(2623)))) {
(void)({ const Value t4089 = P15_9683; ({ const Value t4090[] = {Value(0.0), Value((-0.3)), w_9689, Value((brick2_9696 ? 0.9 : 1.1)), ({ const Value t4091 = wall5_9695; ({ const Value t4092[] = {Value(function(w291, "", 1, {}, 2))}; invoke(t4091, NM(16), SITE(2624), t4092, uint32_t(1)); }); }), Value(false)}; invoke(t4089, NM(107), SITE(2625), t4090, uint32_t(6)); }); });
}
bool behind6_9700 = ((equal(form2_9699, TX(180)) || equal(form2_9699, TX(181))) || equal(form2_9699, TX(182)));
if (behind6_9700) {
(void)f292(form2_9699, r_9682, P15_9683, w_9689, H6_9693, behind6_9700, o_9680);
}
if (equal(form2_9699, TX(180))) {
{
double R4_9715 = (num(w_9689) * (0.42 + (0.16 * num(({ const Value t4093[] = {Value(3.0)}; call(r_9682, undefined, t4093, uint32_t(1)); })))));
(void)({ const Value t4094 = P15_9683; ({ const Value t4095[] = {listed({listed({Value(0.0), Value(H6_9693)}), listed({Value((num(w_9689) / 2.0)), Value((H6_9693 + R4_9715))}), listed({w_9689, Value(H6_9693)})}), wall5_9695}; invoke(t4094, NM(260), SITE(2626), t4095, uint32_t(2)); }); });
double q2_9716 = (R4_9715 / (num(w_9689) / 2.0));
(void)({ const Value t4096 = P15_9683; ({ const Value t4097[] = {listed({listed({Value((-0.4)), Value((H6_9693 - (0.4 * q2_9716)))}), listed({Value((num(w_9689) / 2.0)), Value((H6_9693 + R4_9715))}), listed({add(w_9689, Value(0.4)), Value((H6_9693 - (0.4 * q2_9716)))}), listed({add(w_9689, Value(0.4)), Value(((H6_9693 - (0.4 * q2_9716)) + 0.45))}), listed({Value((num(w_9689) / 2.0)), Value(((H6_9693 + R4_9715) + 0.6))}), listed({Value((-0.4)), Value(((H6_9693 - (0.4 * q2_9716)) + 0.45))})}), ({ const Value t4098 = P15_9683; ({ const Value t4099[] = {roof5_9697}; invoke(t4098, NM(264), SITE(2627), t4099, uint32_t(1)); }); })}; invoke(t4096, NM(260), SITE(2628), t4097, uint32_t(2)); }); });
(void)({ const Value t4100 = P15_9683; ({ const Value t4101[] = {Value(((num(w_9689) / 2.0) - 0.5)), Value((H6_9693 + (R4_9715 * 0.22))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(1.3), add(get(o_9680, NM(131), SITE(2629)), Value(9.0))}; invoke(t4100, NM(269), SITE(2630), t4101, uint32_t(9)); }); });
if (less(w_9689, Value(8.4), 1)) {
(void)({ const Value t4102 = P15_9683; ({ const Value t4103[] = {Value((num(w_9689) * 0.28)), Value((H6_9693 + 0.5)), Value(2.0), Value(1.0), Value((num(w_9689) * 0.38)), Value(0.0), Value(0.8), Value(1.0), add(get(o_9680, NM(131), SITE(2631)), Value(8.0))}; invoke(t4102, NM(269), SITE(2632), t4103, uint32_t(9)); }); });
}
}
} else {
if (equal(form2_9699, TX(181))) {
{
Value l_9717 = listed({listed({Value(0.0), Value(H6_9693)})}); double n3_9718 = (4.0 + double(i32((num(({ const Value t4104[] = {Value(3.0)}; call(r_9682, undefined, t4104, uint32_t(1)); })) * 2.0)) | i32(0.0))); double R4_9719 = (num(w_9689) * 0.62);
{ double e_9721 = 0.0;
for (; (e_9721 < n3_9718); (e_9721 = (e_9721 + 1.0))) {
{
double a2_9722 = (({ double t4106 = (num(w_9689) / 2.0); (t4106 * e_9721); }) / n3_9718); double b_9723 = (H6_9693 + ((R4_9719 * (e_9721 + 1.0)) / n3_9718));
(void)({ const Value t4107 = l_9717; ({ const Value t4108[] = {listed({Value(a2_9722), Value(b_9723)}), listed({Value((({ double t4109 = (num(w_9689) / 2.0); (t4109 * (e_9721 + 1.0)); }) / n3_9718)), Value(b_9723)})}; invoke(t4107, NM(2), SITE(2633), t4108, uint32_t(2)); }); });
}
} }
Value m22_9720 = ({ const Value t4112 = ({ const Value t4110 = l_9717; ({ const Value t4111[] = {Value(function(w293, "", 1, {w_9689}, 2))}; invoke(t4110, NM(16), SITE(2634), t4111, uint32_t(1)); }); }); invoke(t4112, NM(216), SITE(2635), nullptr, uint32_t(0)); });
(void)({ const Value t4113 = P15_9683; ({ const Value t4114[] = {({ Arr* t4115 = array(2); spread(t4115, l_9717); spread(t4115, m22_9720); Value{t4115}; }), wall5_9695}; invoke(t4113, NM(260), SITE(2636), t4114, uint32_t(2)); }); });
(void)({ const Value t4116 = P15_9683; ({ const Value t4117[] = {Value((num(w_9689) * 0.3)), Value((H6_9693 + 0.6)), Value(2.0), Value(1.0), Value((num(w_9689) * 0.28)), Value(0.0), Value(0.9), Value(1.5), add(get(o_9680, NM(131), SITE(2637)), Value(9.0)), made(SHAPE(31), {trim_9698})}; invoke(t4116, NM(269), SITE(2638), t4117, uint32_t(10)); }); });
(void)({ const Value t4118 = P15_9683; ({ const Value t4119[] = {Value(((num(w_9689) / 2.0) - 0.45)), Value((H6_9693 + (R4_9719 * 0.55))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.9), Value(1.3), add(get(o_9680, NM(131), SITE(2639)), Value(8.0)), made(SHAPE(31), {trim_9698})}; invoke(t4118, NM(269), SITE(2640), t4119, uint32_t(10)); }); });
}
} else {
if (equal(form2_9699, TX(182))) {
{
double R4_9726 = (num(w_9689) * 0.56);
(void)({ const Value t4120 = P15_9683; ({ const Value t4121[] = {listed({listed({Value((-0.1)), Value(H6_9693)}), listed({Value(0.2), Value((H6_9693 + 0.9))}), listed({Value((num(w_9689) * 0.16)), Value((H6_9693 + 1.2))}), listed({Value((num(w_9689) * 0.2)), Value((H6_9693 + (R4_9726 * 0.5)))}), listed({Value((num(w_9689) * 0.3)), Value((H6_9693 + (R4_9726 * 0.62)))}), listed({Value((num(w_9689) * 0.36)), Value((H6_9693 + (R4_9726 * 0.9)))}), listed({Value((num(w_9689) / 2.0)), Value((H6_9693 + R4_9726))}), listed({Value((num(w_9689) * 0.64)), Value((H6_9693 + (R4_9726 * 0.9)))}), listed({Value((num(w_9689) * 0.7)), Value((H6_9693 + (R4_9726 * 0.62)))}), listed({Value((num(w_9689) * 0.8)), Value((H6_9693 + (R4_9726 * 0.5)))}), listed({Value((num(w_9689) * 0.84)), Value((H6_9693 + 1.2))}), listed({Value((num(w_9689) - 0.2)), Value((H6_9693 + 0.9))}), listed({add(w_9689, Value(0.1)), Value(H6_9693)})}), wall5_9695}; invoke(t4120, NM(260), SITE(2641), t4121, uint32_t(2)); }); });
(void)({ const Value t4122 = P15_9683; ({ const Value t4123[] = {listed({listed({listed({Value(0.2), Value((H6_9693 + 0.9))}), listed({Value((num(w_9689) - 0.2)), Value((H6_9693 + 0.9))})}), listed({listed({Value((num(w_9689) * 0.2)), Value((H6_9693 + (R4_9726 * 0.5)))}), listed({Value((num(w_9689) * 0.8)), Value((H6_9693 + (R4_9726 * 0.5)))})})}), trim_9698, Value(Jmax(1.0, (0.16 * m3_9679)))}; invoke(t4122, NM(261), SITE(2642), t4123, uint32_t(3)); }); });
(void)({ const Value t4124 = P15_9683; ({ const Value t4125[] = {Value((num(w_9689) * 0.3)), Value((H6_9693 + 1.4)), Value(2.0), Value(1.0), Value((num(w_9689) * 0.28)), Value(0.0), Value(0.9), Value(1.3), add(get(o_9680, NM(131), SITE(2643)), Value(9.0))}; invoke(t4124, NM(269), SITE(2644), t4125, uint32_t(9)); }); });
(void)({ const Value t4126 = P15_9683; ({ const Value t4127[] = {Value((num(w_9689) / 2.0)), Value((H6_9693 + (R4_9726 * 0.72))), Value(0.45), listed({Value(80.0), Value(92.0), Value(100.0)})}; invoke(t4126, NM(246), SITE(2645), t4127, uint32_t(4)); }); });
}
} else {
if (equal(form2_9699, TX(183))) {
{
double R4_9727 = 3.6;
(void)({ const Value t4128 = P15_9683; ({ const Value t4129[] = {listed({listed({Value((-0.2)), Value(H6_9693)}), listed({Value(0.7), Value((H6_9693 + (R4_9727 * 0.72)))}), listed({Value(1.8), Value((H6_9693 + R4_9727))}), listed({Value((num(w_9689) - 1.8)), Value((H6_9693 + R4_9727))}), listed({Value((num(w_9689) - 0.7)), Value((H6_9693 + (R4_9727 * 0.72)))}), listed({add(w_9689, Value(0.2)), Value(H6_9693)})}), ({ const Value t4130 = P15_9683; ({ const Value t4131[] = {roof5_9697}; invoke(t4130, NM(264), SITE(2646), t4131, uint32_t(1)); }); })}; invoke(t4128, NM(260), SITE(2647), t4129, uint32_t(2)); }); });
{ double e_9728 = 0.0;
for (; ({ double t4133 = e_9728; (t4133 < Jmax(2.0, double(i32((num(w_9689) / 4.0)) | i32(0.0)))); }); (e_9728 = (e_9728 + 1.0))) {
{
double a2_9729 = (({ double t4134 = (num(w_9689) * (e_9728 + 0.5)); (t4134 / Jmax(2.0, double(i32((num(w_9689) / 4.0)) | i32(0.0)))); }) - 0.8);
(void)({ const Value t4135 = P15_9683; ({ const Value t4136[] = {Value(a2_9729), Value((H6_9693 + 0.5)), Value(1.6), Value(1.7), trim_9698}; invoke(t4135, NM(107), SITE(2648), t4136, uint32_t(5)); }); });
(void)({ const Value t4137 = P15_9683; ({ const Value t4138[] = {Value((a2_9729 + 0.3)), Value((H6_9693 + 0.7)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(1.2), ({ Value t4139 = add(get(o_9680, NM(131), SITE(2649)), Value(20.0)); add(t4139, Value(e_9728)); })}; invoke(t4137, NM(269), SITE(2650), t4138, uint32_t(9)); }); });
}
} }
}
} else {
if (equal(form2_9699, TX(184))) {
{
(void)({ const Value t4140 = P15_9683; ({ const Value t4141[] = {Value((-0.15)), Value(H6_9693), add(w_9689, Value(0.3)), Value(0.55), trim_9698}; invoke(t4140, NM(107), SITE(2651), t4141, uint32_t(5)); }); });
}
} else {
{
Value R4_9730 = ({ const Value t4143 = get(o_9680, NM(397), SITE(2652)); truthy(t4143) ? t4143 : Value((2.6 + (2.0 * num(({ const Value t4142[] = {Value(3.0)}; call(r_9682, undefined, t4142, uint32_t(1)); }))))); }); double hip_9731 = (equal(form2_9699, TX(185)) ? 2.2 : 0.3);
(void)({ const Value t4144 = P15_9683; ({ const Value t4145[] = {listed({listed({Value((-0.4)), Value((H6_9693 - 0.15))}), listed({Value(hip_9731), add(Value(H6_9693), R4_9730)}), listed({Value((num(w_9689) - hip_9731)), add(Value(H6_9693), R4_9730)}), listed({add(w_9689, Value(0.4)), Value((H6_9693 - 0.15))})}), ({ const Value t4146 = P15_9683; ({ const Value t4147[] = {roof5_9697}; invoke(t4146, NM(264), SITE(2653), t4147, uint32_t(1)); }); })}; invoke(t4144, NM(260), SITE(2654), t4145, uint32_t(2)); }); });
if ((less(({ const Value t4148[] = {Value(4.0)}; call(r_9682, undefined, t4148, uint32_t(1)); }), Value(0.6), 0) && less(R4_9730, Value(2.7), 1))) {
{ double e_9732 = 0.0;
for (; ({ double t4150 = e_9732; (t4150 < Jmax(1.0, double(i32((num(w_9689) / 5.0)) | i32(0.0)))); }); (e_9732 = (e_9732 + 1.0))) {
{
double n3_9733 = Jmax(1.0, double(i32((num(w_9689) / 5.0)) | i32(0.0))); double a2_9734 = (((num(w_9689) * (e_9732 + 0.5)) / n3_9733) - 0.8);
(void)({ const Value t4151 = P15_9683; ({ const Value t4152[] = {listed({listed({Value(a2_9734), Value((H6_9693 + 0.7))}), listed({Value(a2_9734), Value((H6_9693 + 1.9))}), listed({Value((a2_9734 + 0.8)), Value((H6_9693 + 2.6))}), listed({Value((a2_9734 + 1.6)), Value((H6_9693 + 1.9))}), listed({Value((a2_9734 + 1.6)), Value((H6_9693 + 0.7))})}), wall5_9695}; invoke(t4151, NM(260), SITE(2655), t4152, uint32_t(2)); }); });
(void)({ const Value t4153 = P15_9683; ({ const Value t4154[] = {Value((a2_9734 + 0.35)), Value((H6_9693 + 0.9)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.9), Value(0.9), ({ Value t4155 = add(get(o_9680, NM(131), SITE(2656)), Value(20.0)); add(t4155, Value(e_9732)); })}; invoke(t4153, NM(269), SITE(2657), t4154, uint32_t(9)); }); });
}
} }
}
}
}
}
}
}
}
if (!behind6_9700) {
(void)f292(form2_9699, r_9682, P15_9683, w_9689, H6_9693, behind6_9700, o_9680);
}
double nx_9702 = Jmax(2.0, Jround((num(w_9689) / (equal(k_9688, TX(178)) ? 2.5 : 2.7)))); double d_9703 = (num(w_9689) / nx_9702); double ww_9704 = (equal(k_9688, TX(178)) ? 1.15 : 1.05); double wh_9705 = (equal(k_9688, TX(178)) ? 2.0 : (equal(k_9688, TX(39)) ? 1.6 : 1.45)); double a0_9706 = ((d_9703 - ww_9704) / 2.0); double b0_9707 = (truthy(get(o_9680, NM(377), SITE(2658))) ? (g0_9691 + 0.55) : 1.15); Value rows4_9708 = (truthy(get(o_9680, NM(377), SITE(2659))) ? Value((num(fl_9690) - 1.0)) : fl_9690); bool near__9709 = (m3_9679 > 4.0); double door4_9710 = (truthy(get(o_9680, NM(377), SITE(2660))) ? (-1.0) : double(i32(nx_9702) >> (u32(1.0) & 31))); Value frame5_9711 = made(SHAPE(31), {(near__9709 ? trim_9698 : Value(0.0))});
if (less(rows4_9708, Value(0.0), 1)) {
{
if ((door4_9710 < 0.0)) {
(void)({ const Value t4156 = P15_9683; ({ const Value t4157[] = {Value(a0_9706), Value(b0_9707), Value(nx_9702), rows4_9708, Value(d_9703), Value(f0_9692), Value(ww_9704), Value(wh_9705), get(o_9680, NM(131), SITE(2661)), frame5_9711}; invoke(t4156, NM(269), SITE(2662), t4157, uint32_t(10)); }); });
} else {
{
if (less(rows4_9708, Value(1.0), 1)) {
(void)({ const Value t4158 = P15_9683; ({ const Value t4159[] = {Value(a0_9706), Value((b0_9707 + f0_9692)), Value(nx_9702), Value((num(rows4_9708) - 1.0)), Value(d_9703), Value(f0_9692), Value(ww_9704), Value(wh_9705), get(o_9680, NM(131), SITE(2663)), frame5_9711}; invoke(t4158, NM(269), SITE(2664), t4159, uint32_t(10)); }); });
}
if (truthy(door4_9710)) {
(void)({ const Value t4160 = P15_9683; ({ const Value t4161[] = {Value(a0_9706), Value(b0_9707), Value(door4_9710), Value(1.0), Value(d_9703), Value(f0_9692), Value(ww_9704), Value(wh_9705), add(get(o_9680, NM(131), SITE(2665)), Value(3.0)), frame5_9711}; invoke(t4160, NM(269), SITE(2666), t4161, uint32_t(10)); }); });
}
if ((nx_9702 > (door4_9710 + 1.0))) {
(void)({ const Value t4162 = P15_9683; ({ const Value t4163[] = {Value((a0_9706 + (d_9703 * (door4_9710 + 1.0)))), Value(b0_9707), Value(((nx_9702 - door4_9710) - 1.0)), Value(1.0), Value(d_9703), Value(f0_9692), Value(ww_9704), Value(wh_9705), add(get(o_9680, NM(131), SITE(2667)), Value(5.0)), frame5_9711}; invoke(t4162, NM(269), SITE(2668), t4163, uint32_t(10)); }); });
}
}
}
if (near__9709) {
{
Value shut3_9735 = (({ Value t4169 = ({ const Value t4166[] = {Value(7.0)}; call(r_9682, undefined, t4166, uint32_t(1)); }); less(t4169, ({ const Value t4168 = ({ const Value t4167 = get(o_9680, NM(399), SITE(2669)); !t4167.none() ? t4167 : element(made(SHAPE(39), {Value(0.85), Value(0.6), Value(0.5), Value(0.35), Value(0.3)}), k_9688); }); !t4168.none() ? t4168 : Value(0.0); }), 0); }) ? ({ Value t4165 = listed({listed({Value(74.0), Value(110.0), Value(84.0)}), listed({Value(96.0), Value(72.0), Value(54.0)}), listed({Value(150.0), Value(60.0), Value(50.0)}), listed({Value(84.0), Value(108.0), Value(128.0)})}); element(t4165, double(i32((num(({ const Value t4164[] = {Value(8.0)}; call(r_9682, undefined, t4164, uint32_t(1)); })) * 4.0)) | i32(0.0))); }) : Value(0.0));
{ double f3_9736 = 0.0;
for (; less(Value(f3_9736), rows4_9708, 0); (f3_9736 = (f3_9736 + 1.0))) {
{ double e_9737 = 0.0;
for (; (e_9737 < nx_9702); (e_9737 = (e_9737 + 1.0))) {
{
if ((!truthy(f3_9736) && (e_9737 == door4_9710))) {
continue;
}
double a2_9738 = (a0_9706 + (e_9737 * d_9703)); double b_9739 = (b0_9707 + (f3_9736 * f0_9692));
if (truthy(shut3_9735)) {
{
(void)({ const Value t4172 = P15_9683; ({ const Value t4173[] = {Value((a2_9738 - 0.52)), Value(b_9739), Value(0.44), Value(wh_9705), shut3_9735, Value(false)}; invoke(t4172, NM(107), SITE(2670), t4173, uint32_t(6)); }); });
(void)({ const Value t4174 = P15_9683; ({ const Value t4175[] = {Value(((a2_9738 + ww_9704) + 0.08)), Value(b_9739), Value(0.44), Value(wh_9705), shut3_9735, Value(false)}; invoke(t4174, NM(107), SITE(2671), t4175, uint32_t(6)); }); });
}
}
if ((equal(k_9688, TX(178)) && less(({ const Value t4176[] = {Value(9.0)}; call(r_9682, undefined, t4176, uint32_t(1)); }), Value(0.6), 0))) {
{
(void)({ const Value t4177 = P15_9683; ({ const Value t4178[] = {Value((a2_9738 - 0.2)), Value(((b_9739 + wh_9705) + 0.08)), Value((ww_9704 + 0.4)), Value(0.2), trim_9698, Value(false)}; invoke(t4177, NM(107), SITE(2672), t4178, uint32_t(6)); }); });
if ((f3_9736 == 0.0)) {
(void)({ const Value t4179 = P15_9683; ({ const Value t4180[] = {listed({listed({Value((a2_9738 - 0.25)), Value(((b_9739 + wh_9705) + 0.3))}), listed({Value((a2_9738 + (ww_9704 / 2.0))), Value(((b_9739 + wh_9705) + 0.75))}), listed({Value(((a2_9738 + ww_9704) + 0.25)), Value(((b_9739 + wh_9705) + 0.3))})}), trim_9698, Value(false)}; invoke(t4179, NM(260), SITE(2673), t4180, uint32_t(3)); }); });
}
}
}
if ((((less(get(K_9676, NM(347), SITE(2674)), Value(0.3), 0) && less(get(L3_9687, NM(278), SITE(2675)), Value(0.1), 1)) && less(get(K_9676, NM(291), SITE(2676)), Value(0.4), 0)) && ({ Value t4183 = ({ const Value t4181[] = {get(o_9680, NM(131), SITE(2677)), Value(e_9737), Value(f3_9736)}; call(G.hash_228, undefined, t4181, uint32_t(3)); }); less(t4183, ({ const Value t4182 = element(made(SHAPE(40), {Value(0.85), Value(0.5), Value(0.45), Value(0.5)}), k_9688); truthy(t4182) ? t4182 : Value(0.1); }), 0); }))) {
(void)({ const Value t4184 = P15_9683; ({ const Value t4185[] = {Value((a2_9738 - 0.12)), Value((b_9739 - 0.26)), Value((ww_9704 + 0.24)), Value(0.26), ({ Value t4187 = listed({listed({Value(196.0), Value(58.0), Value(60.0)}), listed({Value(214.0), Value(92.0), Value(122.0)}), listed({Value(226.0), Value(180.0), Value(80.0)})}); element(t4187, double(i32((num(({ const Value t4186[] = {get(o_9680, NM(131), SITE(2678)), Value(f3_9736)}; call(G.hash_228, undefined, t4186, uint32_t(2)); })) * 3.0)) | i32(0.0))); }), Value(false)}; invoke(t4184, NM(107), SITE(2679), t4185, uint32_t(6)); }); });
}
}
} }
} }
}
}
}
}
if (near__9709) {
{
if (((equal(k_9688, TX(178)) || (equal(k_9688, TX(39)) && less(({ const Value t4188[] = {Value(10.0)}; call(r_9682, undefined, t4188, uint32_t(1)); }), Value(0.5), 0))) || equal(k_9688, TX(179)))) {
(void)({ const Value t4189 = P15_9683; ({ const Value t4190[] = {listed({listed({listed({Value(0.0), Value(g0_9691)}), listed({w_9689, Value(g0_9691)})}), listed({listed({Value(0.0), Value((H6_9693 - 0.25))}), listed({w_9689, Value((H6_9693 - 0.25))})})}), trim_9698, Value(Jmax(1.2, (0.22 * m3_9679)))}; invoke(t4189, NM(261), SITE(2680), t4190, uint32_t(3)); }); });
}
if (((equal(k_9688, TX(178)) && less(({ const Value t4191[] = {Value(11.0)}; call(r_9682, undefined, t4191, uint32_t(1)); }), Value(0.55), 0)) && less(fl_9690, Value(3.0), 1))) {
{ Box* f3_9740 = box(Value(1.0));
for (bool t4192 = false;; t4192 = true) { if (t4192) { f3_9740 = box(f3_9740->v); (f3_9740->v = Value((num(f3_9740->v) + 1.0)));
 } if (!less(f3_9740->v, fl_9690, 0)) break;
{
double a2_9741 = ((num(w_9689) * 0.5) - 1.7);
(void)({ const Value t4193 = P15_9683; ({ const Value t4194[] = {Value(a2_9741), Value(((g0_9691 + ((num(f3_9740->v) - 1.0) * f0_9692)) + 0.1)), Value(3.4), Value(0.16), listed({Value(140.0), Value(138.0), Value(132.0)})}; invoke(t4193, NM(107), SITE(2681), t4194, uint32_t(5)); }); });
(void)({ const Value t4195 = P15_9683; ({ const Value t4196[] = {({ const Value t4199 = ({ const Value t4197 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0), Value(6.0), Value(7.0)}); ({ const Value t4198[] = {Value(function(w294, "", 1, {Value(a2_9741), Value(g0_9691), Value(reinterpret_cast<uint64_t>(f3_9740), 0), Value(f0_9692)}, 2))}; invoke(t4197, NM(16), SITE(2682), t4198, uint32_t(1)); }); }); ({ const Value t4200[] = {listed({listed({listed({Value(a2_9741), Value(((g0_9691 + ((num(f3_9740->v) - 1.0) * f0_9692)) + 1.15))}), listed({Value((a2_9741 + 3.4)), Value(((g0_9691 + ((num(f3_9740->v) - 1.0) * f0_9692)) + 1.15))})})})}; invoke(t4199, NM(402), SITE(2683), t4200, uint32_t(1)); }); }), listed({Value(60.0), Value(64.0), Value(68.0)}), Value(0.8)}; invoke(t4195, NM(261), SITE(2684), t4196, uint32_t(3)); }); });
}
} }
}
if ((equal(k_9688, TX(186)) && less(({ const Value t4201[] = {Value(11.0)}; call(r_9682, undefined, t4201, uint32_t(1)); }), Value(0.5), 0))) {
{
double b_9743 = (g0_9691 + 0.05);
(void)({ const Value t4202 = P15_9683; ({ const Value t4203[] = {Value((num(w_9689) * 0.12)), Value(b_9743), Value((num(w_9689) * 0.76)), Value(0.95), listed({Value(112.0), Value(80.0), Value(56.0)})}; invoke(t4202, NM(107), SITE(2685), t4203, uint32_t(5)); }); });
if ((less(get(K_9676, NM(347), SITE(2686)), Value(0.3), 0) && less(get(L3_9687, NM(278), SITE(2687)), Value(0.1), 1))) {
(void)({ const Value t4204 = P15_9683; ({ const Value t4205[] = {Value((num(w_9689) * 0.12)), Value((b_9743 + 0.9)), Value((num(w_9689) * 0.76)), Value(0.3), listed({Value(196.0), Value(58.0), Value(60.0)}), Value(false)}; invoke(t4204, NM(107), SITE(2688), t4205, uint32_t(6)); }); });
}
}
}
if (equal(k_9688, TX(179))) {
{
double n22_9744 = Jmax(1.0, Jround((nx_9702 * 0.45))); double e0_9745 = double(i32((nx_9702 - n22_9744)) >> (u32(1.0) & 31)); double x02_9746 = ((e0_9745 * d_9703) + 0.12); double x12_9747 = (((e0_9745 + n22_9744) * d_9703) - 0.12); Value W9_9748 = listed({Value(240.0), Value(240.0), Value(236.0)}); Value deep4_9749 = ({ const Value t4206 = wall5_9695; ({ const Value t4207[] = {Value(function(w295, "", 1, {}, 2))}; invoke(t4206, NM(16), SITE(2689), t4207, uint32_t(1)); }); }); double thin2_9750 = Jmax(0.8, (0.05 * m3_9679));
{ double f3_9752 = (truthy(get(o_9680, NM(377), SITE(2690))) ? 1.0 : 0.0);
for (; less(Value(f3_9752), fl_9690, 0); (f3_9752 = (f3_9752 + 1.0))) {
{
double b_9753 = (truthy(f3_9752) ? ((g0_9691 + ((f3_9752 - 1.0) * f0_9692)) + 0.15) : 0.3); double t_9754 = (f0_9692 - 0.45); Value l_9755 = listed({listed({Value(x02_9746), Value((b_9753 + t_9754))}), listed({Value(x02_9746), Value(((b_9753 + t_9754) - 0.3))})}); double N8_9756 = (n22_9744 * 4.0);
(void)({ const Value t4209 = P15_9683; ({ const Value t4210[] = {Value(x02_9746), Value(b_9753), Value((x12_9747 - x02_9746)), Value(t_9754), deep4_9749, Value(false)}; invoke(t4209, NM(107), SITE(2691), t4210, uint32_t(6)); }); });
{ double e_9757 = 0.0;
for (; (e_9757 < n22_9744); (e_9757 = (e_9757 + 1.0))) {
if (truthy(({ const double t4212 = f3_9752; truthy(t4212) ? Value(t4212) : Value(!((e0_9745 + e_9757) == door4_9710)); }))) {
(void)({ const Value t4213 = P15_9683; ({ const Value t4214[] = {Value((((e0_9745 + e_9757) * d_9703) + a0_9706)), Value((b_9753 + 0.15)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(ww_9704), Value((t_9754 - 0.75)), ({ Value t4216 = ({ Value t4215 = add(get(o_9680, NM(131), SITE(2692)), Value(40.0)); add(t4215, Value((f3_9752 * 5.0))); }); add(t4216, Value(e_9757)); }), made(SHAPE(31), {W9_9748})}; invoke(t4213, NM(269), SITE(2693), t4214, uint32_t(10)); }); });
}
} }
{ double e_9758 = 0.0;
for (; (e_9758 < n22_9744); (e_9758 = (e_9758 + 1.0))) {
if (truthy(({ const double t4218 = f3_9752; truthy(t4218) ? Value(t4218) : Value(!((e0_9745 + e_9758) == door4_9710)); }))) {
{
double q2_9759 = Jmax(x02_9746, ((e0_9745 + e_9758) * d_9703)); double v_9760 = Jmin(x12_9747, (((e0_9745 + e_9758) + 1.0) * d_9703));
(void)({ const Value t4219 = P15_9683; ({ const Value t4220[] = {Value(q2_9759), Value(b_9753), Value((v_9760 - q2_9759)), Value(0.9), W9_9748, Value(false)}; invoke(t4219, NM(107), SITE(2694), t4220, uint32_t(6)); }); });
(void)({ const Value t4221 = P15_9683; ({ const Value t4222[] = {({ const Value t4223 = global(NM(169), SITE(2695)); ({ const Value t4224[] = {made(SHAPE(12), {Value(5.0)}), Value(function(w296, "", 2, {Value(q2_9759), Value(v_9760), Value(b_9753)}, 2))}; invoke(t4223, NM(125), SITE(2696), t4224, uint32_t(2)); }); }), listed({Value(196.0), Value(198.0), Value(196.0)}), Value(thin2_9750)}; invoke(t4221, NM(261), SITE(2697), t4222, uint32_t(3)); }); });
}
}
} }
{ double e_9763 = 0.0;
for (; (e_9763 <= n22_9744); (e_9763 = (e_9763 + 1.0))) {
(void)({ const Value t4226 = P15_9683; ({ const Value t4227[] = {Value((num(({ const Value t4228[] = {Value(((e0_9745 + e_9763) * d_9703)), Value((x02_9746 + 0.08)), Value((x12_9747 - 0.08))}; call(G.clamp4_224, undefined, t4228, uint32_t(3)); })) - 0.08)), Value(b_9753), Value(0.16), Value(t_9754), W9_9748, Value(false)}; invoke(t4226, NM(107), SITE(2698), t4227, uint32_t(6)); }); });
} }
{ double e_9764 = 0.0;
for (; (e_9764 < N8_9756); (e_9764 = (e_9764 + 1.0))) {
{ double i_9765 = 1.0;
for (; (i_9765 <= 4.0); (i_9765 = (i_9765 + 1.0))) {
(void)({ const Value t4231 = l_9755; ({ const Value t4232[] = {listed({Value((x02_9746 + (((x12_9747 - x02_9746) * ({ double t4233 = e_9764; (t4233 + (i_9765 / 4.0)); })) / N8_9756))), Value((((b_9753 + t_9754) - 0.3) - (0.16 * std::sin(((i_9765 / 4.0) * M_PI)))))})}; invoke(t4231, NM(2), SITE(2699), t4232, uint32_t(1)); }); });
} }
} }
(void)({ const Value t4234 = l_9755; ({ const Value t4235[] = {listed({Value(x12_9747), Value((b_9753 + t_9754))})}; invoke(t4234, NM(2), SITE(2700), t4235, uint32_t(1)); }); });
(void)({ const Value t4236 = P15_9683; ({ const Value t4237[] = {l_9755, W9_9748, Value(false)}; invoke(t4236, NM(260), SITE(2701), t4237, uint32_t(3)); }); });
}
} }
}
}
if ((equal(k_9688, TX(186)) && less(({ const Value t4238[] = {Value(12.0)}; call(r_9682, undefined, t4238, uint32_t(1)); }), Value(0.35), 0))) {
{
(void)({ const Value t4239 = P15_9683; ({ const Value t4240[] = {Value((num(w_9689) * 0.42)), Value((H6_9693 - 2.7)), Value(1.9), Value(2.0), null}; invoke(t4239, NM(107), SITE(2702), t4240, uint32_t(5)); }); });
(void)({ const Value t4241 = P15_9683; ({ const Value t4242[] = {Value(((num(w_9689) * 0.42) + 0.95)), Value((H6_9693 - 1.6)), Value(0.6), listed({Value(206.0), Value(168.0), Value(110.0)}), Value(false)}; invoke(t4241, NM(246), SITE(2703), t4242, uint32_t(5)); }); });
(void)({ const Value t4243 = P15_9683; ({ const Value t4244[] = {listed({listed({Value(((num(w_9689) * 0.42) + 0.3)), Value((H6_9693 - 2.6))}), listed({Value(((num(w_9689) * 0.42) + 0.95)), Value((H6_9693 - 1.7))}), listed({Value(((num(w_9689) * 0.42) + 1.6)), Value((H6_9693 - 2.6))})}), listed({Value(110.0), Value(130.0), Value(170.0)}), Value(false)}; invoke(t4243, NM(260), SITE(2704), t4244, uint32_t(3)); }); });
}
}
}
}
if (truthy(get(o_9680, NM(377), SITE(2705)))) {
{
Value names6_9766 = ({ const Value t4247 = ({ const Value t4246 = ({ const Value t4245 = get(o_9680, NM(403), SITE(2706)); truthy(t4245) ? t4245 : element(G.trades_713, k_9688); }); truthy(t4246) ? t4246 : element(G.SHOPS_710, k_9688); }); truthy(t4247) ? t4247 : get(G.SHOPS_710, NM(285), SITE(2707)); }); Value t0_9767 = element(names6_9766, (({ Value t4253 = get(o_9680, NM(396), SITE(2713)); !equal(t4253, ({ 0.0; undefined; })); }) ? ({ Value t4250 = ({ double t4249 = ({ Value t4248 = get(o_9680, NM(396), SITE(2708)); Jmod(num(t4248), num(lengthOf(names6_9766, SITE(2709)))); }); add(Value(t4249), lengthOf(names6_9766, SITE(2710))); }); Jmod(num(t4250), num(lengthOf(names6_9766, SITE(2711)))); }) : double(i32(({ Value t4252 = ({ const Value t4251[] = {Value(13.0)}; call(r_9682, undefined, t4251, uint32_t(1)); }); (num(t4252) * num(lengthOf(names6_9766, SITE(2712)))); })) | i32(0.0)))); Value t_9768 = (truthy(({ const Value t4258 = regex(TX(187), ""); ({ const Value t4259[] = {t0_9767}; invoke(t4258, NM(225), SITE(2718), t4259, uint32_t(1)); }); })) ? ({ Value t4257 = G.INNS_712; element(t4257, Jmod((Jmod(({ double t4256 = (std::floor(({ Value t4255 = ({ const Value t4254 = get(o_9680, NM(396), SITE(2714)); truthy(t4254) ? t4254 : Value(0.0); }); (num(t4255) / num(lengthOf(names6_9766, SITE(2715)))); })) * 3.0); (t4256 + double(i32(num(get(get(K_9676, NM(144), SITE(2716)), NM(131), SITE(2717)))) & i32(7.0))); }), 8.0) + 8.0), 8.0)); }) : t0_9767); double open__9769 = ({ double t4269 = ({ Value t4266 = ({ const Value t4260 = L3_9687; ({ const Value t4261[] = {({ const Value t4262[] = {Value(14.0)}; call(r_9682, undefined, t4262, uint32_t(1)); }), Value(3.0), Value((-2.0)), Value(0.5)}; invoke(t4260, NM(126), SITE(2719), t4261, uint32_t(4)); }); }); (num(t4266) * (1.0 - (0.8 * num(({ const Value t4263[] = {get(K_9676, NM(127), SITE(2720)), add(Value(22.0), ({ const Value t4264[] = {Value(15.0)}; call(r_9682, undefined, t4264, uint32_t(1)); })), add(Value(22.1), ({ const Value t4265[] = {Value(15.0)}; call(r_9682, undefined, t4265, uint32_t(1)); }))}; call(G.ease_227, undefined, t4263, uint32_t(3)); }))))); }); (t4269 * (({ Value t4268 = get(K_9676, NM(127), SITE(2721)); less(t4268, add(Value(5.0), ({ const Value t4267[] = {Value(15.0)}; call(r_9682, undefined, t4267, uint32_t(1)); })), 0); }) ? 0.2 : 1.0)); }); Value q2_9770 = ({ Value t4271 = listed({listed({Value(150.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(104.0), Value(84.0)}), listed({Value(60.0), Value(84.0), Value(130.0)}), listed({Value(120.0), Value(90.0), Value(60.0)}), listed({Value(70.0), Value(72.0), Value(78.0)})}); element(t4271, double(i32((num(({ const Value t4270[] = {Value(16.0)}; call(r_9682, undefined, t4270, uint32_t(1)); })) * 5.0)) | i32(0.0))); });
(void)({ const Value t4272 = P15_9683; ({ const Value t4273[] = {Value(0.0), Value((-0.3)), w_9689, Value((g0_9691 + 0.1)), (brick2_9696 ? ({ const Value t4274 = wall5_9695; ({ const Value t4275[] = {Value(function(w297, "", 1, {}, 2))}; invoke(t4274, NM(16), SITE(2722), t4275, uint32_t(1)); }); }) : ({ const Value t4276 = wall5_9695; ({ const Value t4277[] = {Value(function(w298, "", 1, {}, 2))}; invoke(t4276, NM(16), SITE(2723), t4277, uint32_t(1)); }); }))}; invoke(t4272, NM(107), SITE(2724), t4273, uint32_t(5)); }); });
Value G17_9771 = ({ const Value t4278[] = {({ const Value t4279[] = {({ const Value t4280 = L3_9687; ({ const Value t4281[] = {listed({Value(84.0), Value(98.0), Value(106.0)})}; invoke(t4280, NM(282), SITE(2725), t4281, uint32_t(1)); }); }), G.WARM4_422, Value((0.62 * open__9769))}; call(mixc17_9686, undefined, t4279, uint32_t(3)); })}; call(css12_9685, undefined, t4278, uint32_t(1)); });
(void)({ const Value t4282 = P15_9683; ({ const Value t4283[] = {Value(0.6), Value(0.5), Value((num(w_9689) * 0.52)), Value(2.2), G17_9771}; invoke(t4282, NM(107), SITE(2726), t4283, uint32_t(5)); }); });
(void)({ const Value t4284 = P15_9683; ({ const Value t4285[] = {Value(((num(w_9689) * 0.52) + 1.0)), Value(0.0), Value(1.2), Value(2.5), G17_9771}; invoke(t4284, NM(107), SITE(2727), t4285, uint32_t(5)); }); });
if (less(w_9689, Value(9.0), 1)) {
(void)({ const Value t4286 = P15_9683; ({ const Value t4287[] = {Value(((num(w_9689) * 0.52) + 2.6)), Value(0.5), Value(((num(w_9689) * 0.48) - 3.2)), Value(2.2), G17_9771}; invoke(t4286, NM(107), SITE(2728), t4287, uint32_t(5)); }); });
}
if (near__9709) {
{
(void)({ const Value t4288[] = {K_9676, P15_9683, Value(0.6), Value(0.5), Value((num(w_9689) * 0.52)), Value(2.2), made(SHAPE(41), {t_9768, add(get(o_9680, NM(131), SITE(2729)), Value(1.0)), Value(open__9769)})}; call(G.goods_6288, undefined, t4288, uint32_t(7)); });
if (less(w_9689, Value(9.0), 1)) {
(void)({ const Value t4289[] = {K_9676, P15_9683, Value(((num(w_9689) * 0.52) + 2.6)), Value(0.5), Value(((num(w_9689) * 0.48) - 3.2)), Value(2.2), made(SHAPE(41), {t_9768, add(get(o_9680, NM(131), SITE(2730)), Value(2.0)), Value(open__9769)})}; call(G.goods_6288, undefined, t4289, uint32_t(7)); });
}
(void)({ const Value t4290 = P15_9683; ({ const Value t4291[] = {listed({listed({listed({Value((0.6 + (num(w_9689) * 0.26))), Value(0.5)}), listed({Value((0.6 + (num(w_9689) * 0.26))), Value(2.7)})})}), listed({Value(206.0), Value(204.0), Value(196.0)}), Value(1.1)}; invoke(t4290, NM(261), SITE(2731), t4291, uint32_t(3)); }); });
}
}
if (less(({ const Value t4292[] = {Value(17.0)}; call(r_9682, undefined, t4292, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t4293 = P15_9683; ({ const Value t4294[] = {Value(0.3), Value(3.36), Value((num(w_9689) - 0.6)), Value(0.7), q2_9770}; invoke(t4293, NM(107), SITE(2732), t4294, uint32_t(5)); }); });
{ double e_9774 = 0.0;
for (; (e_9774 < 8.0); (e_9774 = (e_9774 + 1.0))) {
(void)({ const Value t4296 = P15_9683; ({ const Value t4297[] = {listed({listed({Value((0.4 + (({ double t4298 = (num(w_9689) - 0.8); (t4298 * e_9774); }) / 8.0))), Value(3.36)}), listed({Value((0.4 + (({ double t4299 = (num(w_9689) - 0.8); (t4299 * (e_9774 + 1.0)); }) / 8.0))), Value(3.36)}), listed({Value((0.1 + (({ double t4300 = (num(w_9689) - 0.2); (t4300 * (e_9774 + 1.0)); }) / 8.0))), Value(2.6)}), listed({Value((0.1 + (({ double t4301 = (num(w_9689) - 0.2); (t4301 * e_9774); }) / 8.0))), Value(2.6)})}), (truthy(double(i32(e_9774) & i32(1.0))) ? listed({Value(226.0), Value(222.0), Value(212.0)}) : q2_9770), Value(false)}; invoke(t4296, NM(260), SITE(2733), t4297, uint32_t(3)); }); });
} }
}
} else {
(void)({ const Value t4302 = P15_9683; ({ const Value t4303[] = {Value(0.3), Value(2.85), Value((num(w_9689) - 0.6)), Value(0.75), q2_9770}; invoke(t4302, NM(107), SITE(2734), t4303, uint32_t(5)); }); });
}
(void)({ const Value t4306 = ({ const Value t4304 = K_9676; ({ const Value t4305[] = {Value(Jmax(8.0, Jmin(12.5, ((0.62 * m3_9679) * 1.9)))), Value(700.0)}; invoke(t4304, NM(298), SITE(2735), t4305, uint32_t(2)); }); }); set(c2_9684, NM(24), t4306, SITE(2736)); t4306; });
if (({ Value t4309 = get(({ const Value t4307 = c2_9684; ({ const Value t4308[] = {t_9768}; invoke(t4307, NM(26), SITE(2737), t4308, uint32_t(1)); }); }), NM(27), SITE(2738)); less(t4309, Value(((num(w_9689) * m3_9679) - 8.0)), 0); })) {
{
(void)({ const Value t4310 = TX(11); set(c2_9684, NM(28), t4310, SITE(2739)); t4310; });
(void)({ const Value t4312 = ({ const Value t4311[] = {listed({Value(244.0), Value(238.0), Value(222.0)}), Value((0.6 + (0.4 * Jmax(num(get(L3_9687, NM(278), SITE(2740))), open__9769))))}; call(css12_9685, undefined, t4311, uint32_t(2)); }); set(c2_9684, NM(25), t4312, SITE(2741)); t4312; });
(void)({ const Value t4313 = c2_9684; ({ const Value t4314[] = {t_9768, ({ const Value t4315 = P15_9683; ({ const Value t4316[] = {Value((num(w_9689) / 2.0))}; invoke(t4315, NM(108), SITE(2742), t4316, uint32_t(1)); }); }), ({ const Value t4317 = P15_9683; ({ const Value t4318[] = {Value((less(({ const Value t4319[] = {Value(17.0)}; call(r_9682, undefined, t4319, uint32_t(1)); }), Value(0.5), 0) ? 3.48 : 2.98))}; invoke(t4317, NM(256), SITE(2743), t4318, uint32_t(1)); }); })}; invoke(t4313, NM(29), SITE(2744), t4314, uint32_t(3)); }); });
(void)({ const Value t4320 = TX(12); set(c2_9684, NM(28), t4320, SITE(2745)); t4320; });
}
}
}
} else {
{
double a2_9775 = ((d_9703 * double(i32(nx_9702) >> (u32(1.0) & 31))) + ((d_9703 - 1.2) / 2.0));
(void)({ const Value t4321 = P15_9683; ({ const Value t4322[] = {Value(a2_9775), Value(0.0), Value(1.2), Value(2.2), ({ Value t4324 = listed({listed({Value(92.0), Value(64.0), Value(46.0)}), listed({Value(70.0), Value(96.0), Value(78.0)}), listed({Value(120.0), Value(60.0), Value(50.0)}), listed({Value(70.0), Value(76.0), Value(88.0)})}); element(t4324, double(i32((num(({ const Value t4323[] = {Value(18.0)}; call(r_9682, undefined, t4323, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t4321, NM(107), SITE(2746), t4322, uint32_t(5)); }); });
if (equal(k_9688, TX(178))) {
(void)({ const Value t4325 = P15_9683; ({ const Value t4326[] = {Value((a2_9775 - 0.3)), Value(0.0), Value(1.9), Value(2.9), listed({Value(84.0), Value(66.0), Value(52.0)})}; invoke(t4325, NM(107), SITE(2747), t4326, uint32_t(5)); }); });
}
}
}
return undefined;
}
// down5 19886
Value f314(Value x2_9994, Value Hb_9927, Box* peak3_9933, Box* top3_9934, Value run9_9990) { Globals& G = *now_; 
return add(Hb_9927, Value(({ double t4957 = (num(peak3_9933->v) - num(Hb_9927)); (t4957 * num(({ const Value t4954[] = {Value(({ double t4956 = (num(({ Value t4955 = top3_9934->v; add(t4955, element(run9_9990, 1.0)); })) - num(x2_9994)); (t4956 / num(element(run9_9990, 1.0))); }))}; call(G.clamp4_224, undefined, t4954, uint32_t(1)); }))); })));
}
// plain11 19959
Value f325(Value x2_10035, double m3_9941, Value X_9939, Value E2_9947, Value H6_9945, Value G17_9946) { Globals& G = *now_; 
double a2_10036 = 0.0; double b_10037 = m3_9941;
while ((({ double t4999 = b_10037; (t4999 - a2_10036); }) > 1.0)) {
{
double q2_10043 = double(i32(({ double t5000 = a2_10036; (t5000 + b_10037); })) >> (u32(1.0) & 31));
if (less(element(X_9939, q2_10043), x2_10035, 2)) {
(void)(a2_10036 = q2_10043);
} else {
(void)(b_10037 = q2_10043);
}
}
}
double i_10038 = (truthy(({ const Value t5004 = element(E2_9947, a2_10036); !truthy(t5004) ? t5004 : Value(less(x2_10035, ({ Value t5003 = element(X_9939, a2_10036); add(t5003, element(E2_9947, a2_10036)); }), 0)); })) ? a2_10036 : (truthy(({ const Value t5002 = element(E2_9947, b_10037); !truthy(t5002) ? t5002 : Value(less(x2_10035, Value(({ Value t5001 = element(X_9939, b_10037); (num(t5001) - num(element(E2_9947, b_10037))); })), 1)); })) ? b_10037 : (-1.0)));
if ((i_10038 < 0.0)) {
return listed({({ Value t5006 = element(H6_9945, a2_10036); add(t5006, Value(({ Value t5005 = element(G17_9946, a2_10036); (num(t5005) * (num(x2_10035) - num(element(X_9939, a2_10036)))); }))); }), element(G17_9946, a2_10036), Value(0.0)});
}
Value e_10039 = element(E2_9947, i_10038); Value t_10040 = ({ const Value t5007[] = {Value(({ Value t5008 = add(Value((num(x2_10035) - num(element(X_9939, i_10038)))), e_10039); (num(t5008) / (2.0 * num(e_10039))); }))}; call(G.clamp4_224, undefined, t5007, uint32_t(1)); }); Value g0_10041 = element(G17_9946, (i_10038 - 1.0)); double dg_10042 = (num(element(G17_9946, i_10038)) - num(g0_10041));
return listed({Value(({ double t5013 = ({ double t5010 = ({ Value t5009 = element(H6_9945, i_10038); (num(t5009) - (num(g0_10041) * num(e_10039))); }); (t5010 + (((num(g0_10041) * 2.0) * num(e_10039)) * num(t_10040))); }); (t5013 + ({ double t5012 = ((dg_10042 * 2.0) * num(e_10039)); (t5012 * num(({ const Value t5011[] = {t_10040}; call(G.area2_758, undefined, t5011, uint32_t(1)); }))); })); })), add(g0_10041, Value((dg_10042 * num(({ const Value t5014[] = {t_10040}; call(G.S2_226, undefined, t5014, uint32_t(1)); }))))), Value(({ double t5016 = ({ double t5015 = ((dg_10042 * 6.0) * num(t_10040)); (t5015 * (1.0 - num(t_10040))); }); (t5016 / (2.0 * num(e_10039))); }))});
}
// function 20055
Value w337(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_9925 = c.fn->held_()[0]; const Value high4_9952 = c.fn->held_()[1]; const Value taken_9964 = c.fn->held_()[2]; const Value R4_9922 = c.fn->held_()[3]; const Value put7_9966 = c.fn->held_()[4]; const Value r_9923 = c.fn->held_()[5]; const Value c2_9921 = c.fn->held_()[6]; const bool first3_9970 = truthy(c.fn->held_()[7]); const Value nth2_9968 = c.fn->held_()[8]; const Value out10_9928 = c.fn->held_()[9]; Box* land2_9855 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* NAMES13_9858 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value towny_9969 = c.fn->held_()[12]; Box* journeys9_9863 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* JOURNEYS_9857 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* seed2_9853 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* REG_9856 = reinterpret_cast<Box*>(c.fn->held_()[16].b); const Value items_9963 = c.fn->held_()[17]; const Value humps_9950 = c.fn->held_()[18]; const double m3_9941 = num(c.fn->held_()[19]); const Value X_9939 = c.fn->held_()[20]; const Value E2_9947 = c.fn->held_()[21]; const Value H6_9945 = c.fn->held_()[22]; const Value G17_9946 = c.fn->held_()[23];  Value x02_10112 = c[0]; Value i_10113 = c[1]; 
Value x2_10114 = x02_10112; double low9_10115 = 9.0;
{ double q2_10118 = (-8.0);
for (; (q2_10118 <= 8.0); (q2_10118 = (q2_10118 + 1.0))) {
{
Value a2_10119 = ({ const Value t5077[] = {add(x02_10112, Value((q2_10118 * 220.0))), Value(1200.0), Value((num(L3_9925) - 700.0))}; call(G.clamp4_224, undefined, t5077, uint32_t(3)); }); double v_10120 = num(({ Value t5082 = ({ const Value t5078 = global(NM(14), SITE(3201)); ({ Arr* t5079 = array(1); spread(t5079, ({ const Value t5080 = listed({Value((-60.0)), Value(0.0), Value(60.0)}); ({ const Value t5081[] = {Value(function(w338, "", 1, {high4_9952, a2_10119, humps_9950, Value(m3_9941), X_9939, E2_9947, H6_9945, G17_9946}, 2))}; invoke(t5080, NM(16), SITE(3202), t5081, uint32_t(1)); }); })); const Value t5079r = invoke(t5078, NM(303), SITE(3203), t5079->a, uint32_t(t5079->n)); keep(t5079); t5079r; }); }); add(t5082, Value((std::fabs(q2_10118) * 0.0004))); }));
if ((v_10120 < low9_10115)) {
{
(void)(low9_10115 = v_10120);
(void)(x2_10114 = a2_10119);
}
}
}
} }
if ((low9_10115 > 0.055)) {
{ Box* a2_10122 = box(Value(1200.0));
for (bool t5083 = false;; t5083 = true) { if (t5083) { a2_10122 = box(a2_10122->v); (void)(a2_10122->v = add(a2_10122->v, Value(160.0)));
 } if (!({ Value t5084 = a2_10122->v; less(t5084, Value((num(L3_9925) - 700.0)), 0); })) break;
{
double v_10123 = num(({ Value t5089 = ({ const Value t5085 = global(NM(14), SITE(3204)); ({ Arr* t5086 = array(1); spread(t5086, ({ const Value t5087 = listed({Value((-60.0)), Value(0.0), Value(60.0)}); ({ const Value t5088[] = {Value(function(w339, "", 1, {high4_9952, Value(reinterpret_cast<uint64_t>(a2_10122), 0), humps_9950, Value(m3_9941), X_9939, E2_9947, H6_9945, G17_9946}, 2))}; invoke(t5087, NM(16), SITE(3205), t5088, uint32_t(1)); }); })); const Value t5086r = invoke(t5085, NM(303), SITE(3206), t5086->a, uint32_t(t5086->n)); keep(t5086); t5086r; }); }); add(t5089, Value((std::fabs((num(a2_10122->v) - num(x02_10112))) * 0.000002))); }));
if (((v_10123 < low9_10115) && !truthy(({ const Value t5090 = taken_9964; ({ const Value t5091[] = {Value(function(w340, "", 1, {Value(reinterpret_cast<uint64_t>(a2_10122), 0)}, 2))}; invoke(t5090, NM(55), SITE(3207), t5091, uint32_t(1)); }); })))) {
{
(void)(low9_10115 = v_10123);
(void)(x2_10114 = a2_10122->v);
}
}
}
} }
}
Value near14_10116 = (truthy(({ const Value t5093 = get(R4_9922, NM(433), SITE(3208)); !truthy(t5093) ? t5093 : Value(({ Value t5092 = x2_10114; less(t5092, Value((num(L3_9925) / 2.0)), 0); })); })) ? TX(211) : TX(2));
(void)({ const Value t5094 = taken_9964; ({ const Value t5095[] = {listed({Value((num(x2_10114) - 1100.0)), add(x2_10114, Value(350.0))})}; invoke(t5094, NM(2), SITE(3209), t5095, uint32_t(1)); }); });
Value it_10117 = ({ Value t5104 = x2_10114; f331(TX(40), t5104, made(SHAPE(63), {f379(r_9923, get(c2_9921, NM(114), SITE(3210)), NAMES13_9858), get(c2_9921, NM(114), SITE(3211)), Value((first3_9970 && !truthy(i_10113))), Value(f335(i_10113, towny_9969, c2_9921, journeys9_9863, JOURNEYS_9857, seed2_9853, REG_9856)), add(nth2_9968, i_10113), (equal(get(out10_9928, NM(429), SITE(3215)), TX(196)) ? TX(130) : (truthy(get(R4_9922, NM(497), SITE(3214))) ? TX(212) : (truthy(({ const Value t5098 = get(R4_9922, NM(433), SITE(3212)); truthy(t5098) ? t5098 : ({ const Value t5096 = r_9923; ({ const Value t5097[] = {Value(0.5)}; invoke(t5096, NM(446), SITE(3213), t5097, uint32_t(1)); }); }); })) ? TX(213) : TX(214)))), Value(std::floor((num(call(r_9923, undefined, nullptr, uint32_t(0))) * 1000000.0))), near14_10116, Value((Jround((num(({ double t5103 = ({ double t5100 = (1.68 + (equal(get(out10_9928, NM(429), SITE(3216)), TX(196)) ? 0.22 : 0.0)); (t5100 + (truthy(({ const Value t5099 = get(R4_9922, NM(497), SITE(3217)); truthy(t5099) ? t5099 : get(R4_9922, NM(433), SITE(3218)); })) ? 0.12 : 0.0)); }); add(Value(t5103), ({ const Value t5101 = r_9923; ({ const Value t5102[] = {Value((-0.05)), Value(0.05)}; invoke(t5101, NM(447), SITE(3219), t5102, uint32_t(2)); }); })); })) * 1000.0)) / 1000.0))}), c2_9921, items_9963); });
if (truthy(({ Value t5106; t5106 = ({ const Value t5107 = land2_9855->v; const Value t5108 = get(t5107, NM(498), SITE(3220)); if (t5108.none()) goto L5105; ({ const Value t5109[] = {it_10117}; call(t5108, t5107, t5109, uint32_t(1)); }); }); L5105: t5106; }))) {
(void)({ Value t5110 = add(x2_10114, Value(40.0)); f331(TX(194), t5110, made(SHAPE(64), {TX(215), Value(66.0), Value(1.0), get(it_10117, NM(131), SITE(3221)), TX(2)}), c2_9921, items_9963); });
(void)({ Value t5111 = add(x2_10114, Value(62.0)); f331(TX(194), t5111, made(SHAPE(64), {TX(216), Value(68.0), Value(1.0), get(it_10117, NM(131), SITE(3222)), TX(2)}), c2_9921, items_9963); });
}
return undefined;
}
// function 20065
Value w339(const Call& c) { (void)c;   const Value high4_9952 = c.fn->held_()[0]; Box* a2_10122 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value humps_9950 = c.fn->held_()[2]; const double m3_9941 = num(c.fn->held_()[3]); const Value X_9939 = c.fn->held_()[4]; const Value E2_9947 = c.fn->held_()[5]; const Value H6_9945 = c.fn->held_()[6]; const Value G17_9946 = c.fn->held_()[7];  Value u_10124 = c[0]; 
return Value(std::fabs(num(element(f326(add(a2_10122->v, u_10124), humps_9950, m3_9941, X_9939, E2_9947, H6_9945, G17_9946), 1.0))));
}
// function 20152
Value w358(const Call& c) { (void)c;   Box* x2_10156 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_10176 = c[0]; 
return Value((std::fabs(({ Value t5149 = element(q2_10176, 1.0); (num(t5149) - num(x2_10156->v)); })) < 150.0));
}
// placeName 19822
Value f379(Value r_10262, Value type_10263, Box* NAMES13_9858) { 
return (truthy(({ Value t5249; t5249 = ({ const Value t5250 = get(NAMES13_9858->v, NM(517), SITE(3347)); if (t5250.none()) goto L5248; element(t5250, type_10263); }); L5248: t5249; })) ? ({ Value t5240 = add(({ const Value t5236 = r_10262; ({ const Value t5237[] = {element(element(get(NAMES13_9858->v, NM(517), SITE(3337)), type_10263), 0.0)}; invoke(t5236, NM(317), SITE(3338), t5237, uint32_t(1)); }); }), TX(220)); add(t5240, ({ const Value t5238 = r_10262; ({ const Value t5239[] = {element(element(get(NAMES13_9858->v, NM(517), SITE(3339)), type_10263), 1.0)}; invoke(t5238, NM(317), SITE(3340), t5239, uint32_t(1)); }); })); }) : ({ Value t5247 = ({ const Value t5241 = r_10262; ({ const Value t5242[] = {get(NAMES13_9858->v, NM(120), SITE(3341))}; invoke(t5241, NM(317), SITE(3342), t5242, uint32_t(1)); }); }); add(t5247, ({ const Value t5243 = r_10262; ({ const Value t5244[] = {({ const Value t5246 = element(get(NAMES13_9858->v, NM(121), SITE(3343)), type_10263); truthy(t5246) ? t5246 : ({ Value t5245 = get(NAMES13_9858->v, NM(121), SITE(3344)); element(t5245, get(NAMES13_9858->v, NM(465), SITE(3345))); }); })}; invoke(t5243, NM(317), SITE(3346), t5244, uint32_t(1)); }); })); }));
}
// headingAt 19874
double f415(Value c2_10340, Box* seed2_9853) { Globals& G = *now_; 
return ({ double t5363 = (270.0 * G.RAD2_760); (t5363 + ({ double t5362 = ((num(({ const Value t5361[] = {seed2_9853->v, Value(41.0), get(c2_10340, NM(371), SITE(3423)), get(c2_10340, NM(135), SITE(3424))}; call(G.hash_228, undefined, t5361, uint32_t(4)); })) - 0.5) * 100.0); (t5362 * G.RAD2_760); })); });
}
// lanes2 20330
Value f430(Value s2_10406, Value across3_9900, Box* find2_9893, Box* here3_9892, Box* journeys9_9863, Box* JOURNEYS_9857, Box* seed2_9853, Box* N8_9871, Box* chapters_9865, Box* build9_9889, Box* land2_9855, Box* REG_9856) { 
return get(f423(s2_10406, find2_9893, here3_9892, journeys9_9863, JOURNEYS_9857, seed2_9853, N8_9871, chapters_9865, build9_9889, land2_9855, REG_9856), NM(523), SITE(3538));
}
Value w430(const Call& c) { (void)c; const Value across3_9900 = c.fn->held_()[0]; Box* find2_9893 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_9892 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_9863 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_9857 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_9853 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_9871 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_9865 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build9_9889 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* land2_9855 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* REG_9856 = reinterpret_cast<Box*>(c.fn->held_()[10].b); return Value(f430(c[0], across3_9900, find2_9893, here3_9892, journeys9_9863, JOURNEYS_9857, seed2_9853, N8_9871, chapters_9865, build9_9889, land2_9855, REG_9856)); }
// heavens 20454
Value f460(Value year_10494, Value day0_10495, Value t_10496, double lat2_10497, double lon_10498, double zone_10499) { Globals& G = *now_; if (missing(lon_10498)) lon_10498 = 10.0; if (missing(zone_10499)) zone_10499 = 1.0; 
Value day17_10500 = add(day0_10495, Value(std::floor((num(t_10496) / 24.0)))); double hr_10501 = (num(t_10496) - (std::floor((num(t_10496) / 24.0)) * 24.0)); double y_10502 = ({ double t5545 = ((2.0 * G.PI2_759) / 365.0); (t5545 * ((num(day17_10500) - 1.0) + ((hr_10501 - 12.0) / 24.0))); });
double eq_10503 = (229.18 * ((((0.000075 + (0.001868 * std::cos(y_10502))) - (0.032077 * std::sin(y_10502))) - (0.014615 * std::cos((2.0 * y_10502)))) - (0.040849 * std::sin((2.0 * y_10502)))));
double dec_10504 = ((((((0.006918 - (0.399912 * std::cos(y_10502))) + (0.070257 * std::sin(y_10502))) - (0.006758 * std::cos((2.0 * y_10502)))) + (0.000907 * std::sin((2.0 * y_10502)))) - (0.002697 * std::cos((3.0 * y_10502)))) + (0.00148 * std::sin((3.0 * y_10502))));
double ha_10505 = (((((((hr_10501 * 60.0) + eq_10503) + (4.0 * lon_10498)) - (60.0 * zone_10499)) / 4.0) - 180.0) * G.RAD2_760); Value sun_10506 = ({ const Value t5546[] = {Value(ha_10505), Value(dec_10504), Value(lat2_10497)}; call(G.altaz_772, undefined, t5546, uint32_t(3)); });
double d_10507 = ((num(add(Value(((num(({ const Value t5547 = global(NM(529), SITE(3596)); ({ const Value t5548[] = {year_10494, Value(0.0), Value(1.0)}; invoke(t5547, NM(530), SITE(3597), t5548, uint32_t(3)); }); })) / 86400000.0) - 10957.5)), day17_10500)) - 1.0) + ((hr_10501 - zone_10499) / 24.0)); double L3_10509 = f461(Value((218.316 + (13.176396 * d_10507)))); double M7_10510 = f461(Value((134.963 + (13.064993 * d_10507)))); double F6_10511 = f461(Value((93.272 + (13.22935 * d_10507)))); double lam2_10512 = (L3_10509 + ((6.289 * G.RAD2_760) * std::sin(M7_10510))); double bet_10513 = ((5.128 * G.RAD2_760) * std::sin(F6_10511)); double e_10514 = (23.439 * G.RAD2_760);
double ra_10515 = std::atan2(((std::sin(lam2_10512) * std::cos(e_10514)) - (std::tan(bet_10513) * std::sin(e_10514))), std::cos(lam2_10512)); double md_10516 = std::asin(((std::sin(bet_10513) * std::cos(e_10514)) + ((std::cos(bet_10513) * std::sin(e_10514)) * std::sin(lam2_10512)))); double lst_10517 = f461(Value(((280.46062 + (360.98564737 * d_10507)) + lon_10498)));
double g_10518 = f461(Value((357.528 + (0.9856003 * d_10507)))); double slon_10519 = ({ double t5550 = ({ double t5549 = f461(Value((280.46 + (0.9856474 * d_10507)))); (t5549 + ((1.915 * G.RAD2_760) * std::sin(g_10518))); }); (t5550 + ((0.02 * G.RAD2_760) * std::sin((2.0 * g_10518)))); }); double el2_10520 = std::acos(num(({ const Value t5551[] = {Value((std::cos(bet_10513) * std::cos((lam2_10512 - slon_10519)))), Value((-1.0)), Value(1.0)}; call(G.clamp4_224, undefined, t5551, uint32_t(3)); }))); bool wax_10521 = (std::sin((lam2_10512 - slon_10519)) > 0.0);
Value orbit_10522 = Value(function(w462, "orbit", 1, {Value(d_10507)}, 2)); Value E2_10523 = ({ const Value t5552[] = {listed({Value(100.466), Value(0.9856091), Value(1.0), Value(0.0167), Value(102.937), Value(0.0), Value(0.0)})}; call(orbit_10522, undefined, t5552, uint32_t(1)); });
Value planets_10524 = ({ const Value t5553 = G.PLANETS_770; ({ const Value t5554[] = {Value(function(w463, "", 1, {orbit_10522, E2_10523, Value(e_10514), Value(lst_10517), Value(lat2_10497)}, 2))}; invoke(t5553, NM(16), SITE(3598), t5554, uint32_t(1)); }); });
return made(SHAPE(74), {sun_10506, ({ Obj* t5555 = object(3); copyInto(t5555, ({ const Value t5556[] = {Value((lst_10517 - ra_10515)), Value(md_10516), Value(lat2_10497)}; call(G.altaz_772, undefined, t5556, uint32_t(3)); })); t5555->put(NM(219), Value(((1.0 - std::cos(el2_10520)) / 2.0))); t5555->put(NM(533), Value(wax_10521)); Value{t5555}; }), planets_10524, Value(lst_10517), Value(lat2_10497)});
}
// function 21766
Value w514(const Call& c) { (void)c;   const Value c2_11012 = c.fn->held_()[0];  Value p_11030 = c[0]; Value i_11031 = c[1]; 
return ({ const Value t6835 = c2_11012; const Value t6836 = element(t6835, (truthy(i_11031) ? TX(106) : TX(107))); ({ const Value t6837[] = {element(p_11030, 0.0), element(p_11030, 1.0)}; call(t6836, t6835, t6837, uint32_t(2)); }); });
}
// carton 26832
Value w585(const Call& c) { (void)c;   const Value x_11550 = c.fn->held_()[0]; const Value y_11551 = c.fn->held_()[1]; const Value it_11552 = c.fn->held_()[2]; const Value tint4_11542 = c.fn->held_()[3]; const Value area5_11545 = c.fn->held_()[4]; const Value S37_11547 = c.fn->held_()[5]; const Value c2_11539 = c.fn->held_()[6]; const Value w_11540 = c.fn->held_()[7]; const Value line8_11543 = c.fn->held_()[8];   
(void)({ double t8227 = (num(x_11550) - 0.035); f579(Value(t8227), Value((num(y_11551) - 0.05)), 0.085, 0.13, it_11552, undefined, area5_11545); });
(void)({ double t8229 = (num(x_11550) - 0.035); double t8230 = (num(y_11551) - 0.01); f579(Value(t8229), Value(t8230), 0.085, 0.04, ({ const Value t8228[] = {TX(382)}; call(tint4_11542, undefined, t8228, uint32_t(1)); }), Value(false), area5_11545); });
(void)({ Value t8231 = add(x_11550, Value(0.02)); f582(t8231, add(y_11551, Value(0.08)), S37_11547, tint4_11542, c2_11539, w_11540, line8_11543); });
return undefined;
}
// skis 26979
Value w623(const Call& c) { (void)c;   const Value S37_11547 = c.fn->held_()[0]; const Value tint4_11542 = c.fn->held_()[1]; const Value line8_11543 = c.fn->held_()[2]; const Value c2_11539 = c.fn->held_()[3]; const Value w_11540 = c.fn->held_()[4];   
for (Walk t8398(listed({Value(0.0), Value(1.0)})); t8398.next();) { Value e_11591 = t8398.now();
{
double u_11592 = ({ double t8399 = (num(element(S37_11547, 0.0)) - 0.55); (t8399 + (0.05 * num(e_11591))); }); double v_11593 = ({ double t8400 = (num(element(S37_11547, 1.0)) - 0.25); (t8400 - (0.07 * num(e_11591))); });
(void)({ Value t8402 = listed({listed({Value(u_11592), Value(v_11593)}), listed({Value((u_11592 + 1.24)), Value((v_11593 + 0.715))}), listed({Value((u_11592 + 1.36)), Value((v_11593 + 0.84))})}); f580(t8402, 0.05, ({ const Value t8401[] = {(truthy(e_11591) ? TX(423) : TX(424))}; call(tint4_11542, undefined, t8401, uint32_t(1)); }), line8_11543, c2_11539, w_11540); });
}
}
return undefined;
}
// function 27800
Value w692(const Call& c) { (void)c;     Value l_11850 = c[0]; 
return Value(!truthy(get(l_11850, NM(352), SITE(6226))));
}
// natural 30230
Value f766(Value o_12535, Value dry6_12536) { Globals& G = *now_; 
Value r_12537 = ({ const Value t12223[] = {element(o_12535, 0.0)}; call(G.lin_1124, undefined, t12223, uint32_t(1)); }); Value g_12538 = ({ const Value t12224[] = {element(o_12535, 1.0)}; call(G.lin_1124, undefined, t12224, uint32_t(1)); }); Value b_12539 = ({ const Value t12225[] = {element(o_12535, 2.0)}; call(G.lin_1124, undefined, t12225, uint32_t(1)); }); double l_12540 = Jcbrt(({ double t12227 = ({ double t12226 = (0.4122214708 * num(r_12537)); (t12226 + (0.5363325363 * num(g_12538))); }); (t12227 + (0.0514459929 * num(b_12539))); })); double m3_12541 = Jcbrt(({ double t12229 = ({ double t12228 = (0.2119034982 * num(r_12537)); (t12228 + (0.6806995451 * num(g_12538))); }); (t12229 + (0.1073969566 * num(b_12539))); })); double s2_12542 = Jcbrt(({ double t12231 = ({ double t12230 = (0.0883024619 * num(r_12537)); (t12230 + (0.2817188376 * num(g_12538))); }); (t12231 + (0.6299787005 * num(b_12539))); }));
double L3_12543 = (((0.2104542553 * l_12540) + (0.793617785 * m3_12541)) - (0.0040720468 * s2_12542)); double A3_12544 = (((1.9779984951 * l_12540) - (2.428592205 * m3_12541)) + (0.4505937099 * s2_12542)); double B13_12545 = (((0.0259040371 * l_12540) + (0.7827717662 * m3_12541)) - (0.808675766 * s2_12542)); double C6_12546 = Jhypot(A3_12544, B13_12545);
if (((L3_12543 < 0.05) || (C6_12546 < 0.004))) {
return o_12535;
}
double h4_12547 = (std::atan2(B13_12545, A3_12544) / G.DEG_1128);
if ((h4_12547 < 0.0)) {
(void)(h4_12547 = (h4_12547 + 360.0));
}
double green4_12548 = ({ Value t12234 = ({ const Value t12232[] = {Value(h4_12547), Value(102.0), Value(112.0)}; call(G.step_1126, undefined, t12232, uint32_t(3)); }); (num(t12234) * (1.0 - num(({ const Value t12233[] = {Value(h4_12547), Value(152.0), Value(170.0)}; call(G.step_1126, undefined, t12233, uint32_t(3)); })))); }); double wan_12549 = (truthy(dry6_12536) ? ({ Value t12237 = ({ const Value t12235[] = {Value(h4_12547), Value(66.0), Value(78.0)}; call(G.step_1126, undefined, t12235, uint32_t(3)); }); (num(t12237) * (1.0 - num(({ const Value t12236[] = {Value(h4_12547), Value(102.0), Value(112.0)}; call(G.step_1126, undefined, t12236, uint32_t(3)); })))); }) : 0.0);
if (((green4_12548 + wan_12549) < 0.002)) {
return o_12535;
}
double q2_12550 = (C6_12546 / L3_12543); double q22_12551 = ({ double t12240 = (q2_12550 + ((num(({ const Value t12238[] = {Value(q2_12550), Value(0.095), Value(0.42)}; call(G.knee_1127, undefined, t12238, uint32_t(3)); })) - q2_12550) * green4_12548)); (t12240 + ((num(({ const Value t12239[] = {Value(q2_12550), Value(0.075), Value(0.45)}; call(G.knee_1127, undefined, t12239, uint32_t(3)); })) - q2_12550) * wan_12549)); }); double h22_12552 = ((h4_12547 > 124.0) ? ({ double t12242 = h4_12547; (t12242 + (({ double t12241 = (124.0 + ((h4_12547 - 124.0) * 0.35)); (t12241 - h4_12547); }) * green4_12548)); }) : h4_12547); double a2_12553 = ((q22_12551 * L3_12543) * std::cos((h22_12552 * G.DEG_1128))); double e_12554 = ((q22_12551 * L3_12543) * std::sin((h22_12552 * G.DEG_1128)));
double l1_12555 = Jpow(((L3_12543 + (0.3963377774 * a2_12553)) + (0.2158037573 * e_12554)), 3.0); double m1_12556 = Jpow(((L3_12543 - (0.1055613458 * a2_12553)) - (0.0638541728 * e_12554)), 3.0); double s1_12557 = Jpow(((L3_12543 - (0.0894841775 * a2_12553)) - (1.291485548 * e_12554)), 3.0);
return listed({({ const Value t12243[] = {Value((((4.0767416621 * l1_12555) - (3.3077115913 * m1_12556)) + (0.2309699292 * s1_12557)))}; call(G.out2_1125, undefined, t12243, uint32_t(1)); }), ({ const Value t12244[] = {Value(((((-1.2684380046) * l1_12555) + (2.6097574011 * m1_12556)) - (0.3413193965 * s1_12557)))}; call(G.out2_1125, undefined, t12244, uint32_t(1)); }), ({ const Value t12245[] = {Value(((((-0.0041960863) * l1_12555) - (0.7034186147 * m1_12556)) + (1.707614701 * s1_12557)))}; call(G.out2_1125, undefined, t12245, uint32_t(1)); })});
}
// function 31104
Value w800(const Call& c) { (void)c;     Value v_12785 = c[0]; 
return Value((num(v_12785) * 0.8));
}
// warm16 31741
Value f821(Value q3_12917, Value K_12894, Value P15_12901, Value L3_12900) { 
return ({ const Value t13224 = K_12894; ({ const Value t13225[] = {({ const Value t13226 = K_12894; ({ const Value t13227[] = {({ const Value t13228[] = {q3_12917}; call(P15_12901, undefined, t13228, uint32_t(1)); }), listed({Value(255.0), Value(230.0), Value(184.0)}), Value((0.6 * num(get(L3_12900, NM(218), SITE(8579)))))}; invoke(t13226, NM(249), SITE(8580), t13227, uint32_t(3)); }); })}; invoke(t13224, NM(248), SITE(8581), t13225, uint32_t(1)); }); });
}
// X 31946
Value w853(const Call& c) { (void)c;   const Value PX_13091 = c.fn->held_()[0]; const Value i_13084 = c.fn->held_()[1]; const Value z_13098 = c.fn->held_()[2];  Value x_13100 = c[0]; 
return ({ const Value t13480[] = {add(get(i_13084, NM(77), SITE(8752)), x_13100), z_13098}; call(PX_13091, undefined, t13480, uint32_t(2)); });
}
// function 32780
Value w910(const Call& c) { (void)c;   const Value look7_13322 = c.fn->held_()[0]; const Value P15_13323 = c.fn->held_()[1]; const Value r_13324 = c.fn->held_()[2];  Value K2_13371 = c[0]; Value B13_13372 = c[1]; 
return f934(K2_13371, B13_13372, look7_13322, P15_13323, r_13324);
}
// function 33342
static Sleeper g957(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13581 = c[0]; 
const Value t14915 = listOf(({ const Value t14914[] = {S37_13581, listed({TX(715), TX(722), TX(39)}), Value(2.0)}; call(G.group_1287, undefined, t14914, uint32_t(3)); })); Value a2_13582 = element(t14915, 0.0); Value b_13583 = element(t14915, 1.0);
(void)(co_await Each{({ const Value t14916 = S37_13581; ({ const Value t14917[] = {({ const Value t14918 = a2_13582; ({ const Value t14919[] = {add(get(S37_13581, NM(7), SITE(9585)), Value(0.5)), get(S37_13581, NM(133), SITE(9586))}; invoke(t14918, NM(945), SITE(9587), t14919, uint32_t(2)); }); }), ({ const Value t14920 = b_13583; ({ const Value t14921[] = {Value((num(get(S37_13581, NM(7), SITE(9588))) - 0.5)), get(S37_13581, NM(133), SITE(9589))}; invoke(t14920, NM(945), SITE(9590), t14921, uint32_t(2)); }); })}; invoke(t14916, NM(285), SITE(9591), t14917, uint32_t(2)); }); })});
(void)({ const double t14922 = (-1.0); set(a2_13582, NM(139), Value(t14922), SITE(9592)); t14922; });
(void)({ const double t14923 = 1.0; set(b_13583, NM(139), Value(t14923), SITE(9593)); t14923; });
(void)({ const Value t14924 = S37_13581; ({ const Value t14925[] = {TX(987), Value((-20.0)), a2_13582}; invoke(t14924, NM(930), SITE(9594), t14925, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14926 = S37_13581; ({ const Value t14927[] = {({ const Value t14928 = a2_13582; ({ const Value t14929[] = {TX(991), Value(1.0), made(SHAPE(118), {TX(745)})}; invoke(t14928, NM(949), SITE(9595), t14929, uint32_t(3)); }); }), ({ const Value t14930 = b_13583; ({ const Value t14931[] = {TX(991), Value(1.0), made(SHAPE(118), {TX(745)})}; invoke(t14930, NM(949), SITE(9596), t14931, uint32_t(3)); }); })}; invoke(t14926, NM(285), SITE(9597), t14927, uint32_t(2)); }); })});
{ double i_13584 = 0.0;
for (; (i_13584 < 4.0); (i_13584 = (i_13584 + 1.0))) {
{
(void)(co_await Each{({ const Value t14933 = S37_13581; ({ const Value t14934[] = {({ const Value t14935 = a2_13582; ({ const Value t14936[] = {(truthy(double(i32(i_13584) & i32(1.0))) ? TX(776) : TX(717)), ({ const Value t14937 = S37_13581; ({ const Value t14938[] = {Value(3.0), Value(6.0)}; invoke(t14937, NM(140), SITE(9598), t14938, uint32_t(2)); }); }), made(SHAPE(118), {TX(745)})}; invoke(t14935, NM(949), SITE(9599), t14936, uint32_t(3)); }); }), ({ const Value t14939 = b_13583; ({ const Value t14940[] = {(truthy(double(i32(i_13584) & i32(1.0))) ? TX(717) : TX(62)), ({ const Value t14941 = S37_13581; ({ const Value t14942[] = {Value(3.0), Value(6.0)}; invoke(t14941, NM(140), SITE(9600), t14942, uint32_t(2)); }); }), made(SHAPE(118), {TX(745)})}; invoke(t14939, NM(949), SITE(9601), t14940, uint32_t(3)); }); })}; invoke(t14933, NM(285), SITE(9602), t14934, uint32_t(2)); }); })});
if (truthy(({ const Value t14943 = S37_13581; ({ const Value t14944[] = {Value(0.4)}; invoke(t14943, NM(236), SITE(9603), t14944, uint32_t(1)); }); }))) {
(void)({ const Value t14945 = S37_13581; ({ const Value t14946[] = {TX(777), Value((-20.0)), a2_13582}; invoke(t14945, NM(930), SITE(9604), t14946, uint32_t(3)); }); });
}
}
} }
(void)(co_await Each{({ const Value t14947 = a2_13582; ({ const Value t14948[] = {TX(717), Value(3.0), made(SHAPE(118), {TX(745)})}; invoke(t14947, NM(949), SITE(9605), t14948, uint32_t(3)); }); })});
(void)({ const Value t14949 = S37_13581; ({ const Value t14950[] = {TX(992), Value((-20.0)), a2_13582}; invoke(t14949, NM(930), SITE(9606), t14950, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14951 = S37_13581; ({ const Value t14952[] = {({ const Value t14953 = a2_13582; ({ const Value t14954[] = {Value(1.0)}; invoke(t14953, NM(951), SITE(9607), t14954, uint32_t(1)); }); }), ({ const Value t14955 = b_13583; ({ const Value t14956[] = {Value((-1.0))}; invoke(t14955, NM(951), SITE(9608), t14956, uint32_t(1)); }); })}; invoke(t14951, NM(285), SITE(9609), t14952, uint32_t(2)); }); })});
co_return undefined;
}
Value w957(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g957(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// n 33446
Value w974(const Call& c) { (void)c;     Value S37_13622 = c[0]; 
return ({ const Value t15136 = S37_13622; ({ const Value t15137[] = {Value(1.0), Value(1.0), Value(2.0)}; invoke(t15136, NM(946), SITE(9739), t15137, uint32_t(3)); }); });
}
// function 34292
Value w1129(const Call& c) { (void)c;     Value a2_13934 = c[0]; 
return ({ const Value t17041 = a2_13934; ({ const Value t17042[] = {Value(1.0)}; invoke(t17041, NM(951), SITE(11039), t17042, uint32_t(1)); }); });
}
// function 35900
Value w1313(const Call& c) { (void)c;   const Value S37_14360 = c.fn->held_()[0];  Value a2_14369 = c[0]; Value k_14370 = c[1]; 
return ({ const Value t20317 = a2_14369; ({ const Value t20318[] = {({ const Value t20319 = S37_14360; ({ const Value t20320[] = {TX(725), TX(511), TX(807), TX(982)}; invoke(t20319, NM(946), SITE(13236), t20320, uint32_t(4)); }); }), ({ const Value t20321 = S37_14360; ({ const Value t20322[] = {Value(3.0), Value(6.0)}; invoke(t20321, NM(140), SITE(13237), t20322, uint32_t(2)); }); }), made(SHAPE(118), {(truthy(k_14370) ? ({ 0.0; undefined; }) : ({ const Value t20323 = S37_14360; ({ const Value t20324[] = {({ 0.0; undefined; }), TX(1265)}; invoke(t20323, NM(946), SITE(13238), t20324, uint32_t(2)); }); }))})}; invoke(t20317, NM(949), SITE(13239), t20318, uint32_t(3)); }); });
}
// function 36266
Value w1355(const Call& c) { (void)c;     Value a2_14490 = c[0]; 
return ({ const Value t21140 = a2_14490; ({ const Value t21141[] = {TX(965), Value(3.0)}; invoke(t21140, NM(949), SITE(13786), t21141, uint32_t(2)); }); });
}
// function 36621
Value w1394(const Call& c) { Globals& G = *now_; (void)c;     Value a2_14618 = c[0]; 
return ({ const Value t21944 = a2_14618; ({ const Value t21945[] = {Value(0.0), G.slow2_1299}; invoke(t21944, NM(951), SITE(14278), t21945, uint32_t(2)); }); });
}
// lit7 41839
Value f1567(Value col2_15381, double a2_15382, Value css12_15357, double g_15353, Value mixc17_15358, Value L3_15359, double thin2_15364) { Globals& G = *now_; 
return ({ const Value t24991[] = {((g_15353 > 0.02) ? ({ const Value t24992[] = {({ const Value t24993 = L3_15359; ({ const Value t24994[] = {col2_15381}; invoke(t24993, NM(282), SITE(16628), t24994, uint32_t(1)); }); }), ({ const Value t24995[] = {col2_15381, G.LAMP2_1403, Value(0.35)}; call(mixc17_15358, undefined, t24995, uint32_t(3)); }), Value(Jmin(1.0, g_15353))}; call(mixc17_15358, undefined, t24992, uint32_t(3)); }) : ({ const Value t24996 = L3_15359; ({ const Value t24997[] = {col2_15381}; invoke(t24996, NM(282), SITE(16629), t24997, uint32_t(1)); }); })), Value((a2_15382 * thin2_15364))}; call(css12_15357, undefined, t24991, uint32_t(2)); });
}
// Y 42936
double f1594(double r_15659, Value high4_15613, double cm_15616) { 
return (num(high4_15613) - (r_15659 * cm_15616));
}
// pipesOf 43654
Value f1607(Value i_15829, Value d_15830) { Globals& G = *now_; 
Value out10_15831 = Value(object()); Value tips_15832 = Value(array()); Value tubes2_15833 = Value(array()); Value P15_15834 = element(G.PIPES_1462, i_15829);
for (Walk t25838(({ const Value t25844 = ({ Value t25840; t25840 = ({ const Value t25842 = ({ const Value t25841 = P15_15834; if (t25841.none()) goto L25839; get(t25841, NM(1072), SITE(17052)); }); if (t25842.none()) goto L25839; ({ const Value t25843[] = {TX(220)}; invoke(t25842, NM(20), SITE(17053), t25843, uint32_t(1)); }); }); L25839: t25840; }); truthy(t25844) ? t25844 : Value(array()); })); t25838.next();) { Value ref_15835 = t25838.now();
{
const Value t25847 = listOf(({ const Value t25845 = ref_15835; ({ const Value t25846[] = {TX(119)}; invoke(t25845, NM(20), SITE(17054), t25846, uint32_t(1)); }); })); Value k_15836 = element(t25847, 0.0); Value r_15837 = element(t25847, 1.0); const Value t25852 = listOf(({ const Value t25850 = ({ const Value t25848 = r_15837; ({ const Value t25849[] = {TX(1426)}; invoke(t25848, NM(20), SITE(17055), t25849, uint32_t(1)); }); }); ({ const Value t25851[] = {global(NM(1073), SITE(17056))}; invoke(t25850, NM(16), SITE(17057), t25851, uint32_t(1)); }); })); Value a2_15838 = element(t25852, 0.0); Value t25853 = element(t25852, 1.0); if (t25853.undef()) t25853 = a2_15838; Value b_15839 = t25853;
(void)({ const Value t25854 = construct(global(NM(472), SITE(17058)), nullptr, uint32_t(0)); put(out10_15831, k_15836, t25854); t25854; });
{ Value n3_15840 = a2_15838;
for (; less(n3_15840, b_15839, 2); (n3_15840 = Value((num(n3_15840) + 1.0)))) {
(void)({ const Value t25856 = element(out10_15831, k_15836); ({ const Value t25857[] = {n3_15840}; invoke(t25856, NM(247), SITE(17059), t25857, uint32_t(1)); }); });
} }
}
}
for (Walk t25858(({ const Value t25862 = ({ Value t25860; t25860 = ({ const Value t25861 = P15_15834; if (t25861.none()) goto L25859; get(t25861, NM(1074), SITE(17060)); }); L25859: t25860; }); truthy(t25862) ? t25862 : Value(array()); })); t25858.next();) { Value t_15841 = t25858.now();
{
Value m3_15842 = ({ const Value t25863 = t_15841; ({ const Value t25864[] = {regex(TX(1427), "")}; invoke(t25863, NM(1075), SITE(17061), t25864, uint32_t(1)); }); });
(void)({ const Value t25865 = tubes2_15833; ({ const Value t25866[] = {made(SHAPE(319), {Value(num(element(m3_15842, 1.0))), element(m3_15842, 2.0), ({ const Value t25867[] = {element(m3_15842, 3.0)}; call(G.nums_1464, undefined, t25867, uint32_t(1)); })})}; invoke(t25865, NM(2), SITE(17062), t25866, uint32_t(1)); }); });
}
}
if (((!truthy(get(d_15830, NM(286), SITE(17063))) && !truthy(get(d_15830, NM(1076), SITE(17064)))) && !truthy(get(d_15830, NM(596), SITE(17065))))) {
(void)({ const Value t25869 = ({ const Value t25868[] = {get(d_15830, NM(1077), SITE(17066))}; call(G.split2_1463, undefined, t25868, uint32_t(1)); }); ({ const Value t25870[] = {Value(function(w1608, "", 2, {out10_15831, d_15830, tubes2_15833, tips_15832}, 2))}; invoke(t25869, NM(21), SITE(17067), t25870, uint32_t(1)); }); });
}
return made(SHAPE(320), {out10_15831, tips_15832, tubes2_15833});
}
// body3 47163
Value f1715(Value o_16345, Value ctx_16340, Value lean5_16397, Value a2_16346, Value d_16347) { 
if (truthy(get(o_16345, NM(1146), SITE(18374)))) {
(void)({ const Value t27553 = ctx_16340; ({ const Value t27554[] = {Value(0.0), Value(((-num(get(o_16345, NM(1146), SITE(18375)))) * 100.0))}; invoke(t27553, NM(195), SITE(18376), t27554, uint32_t(2)); }); });
}
if (truthy(lean5_16397)) {
{
double c2_16540 = (truthy(get(a2_16346, NM(798), SITE(18378))) ? 0.0 : (num(get(d_16347, NM(1147), SITE(18377))) / 2.0)); double h4_16541 = (num(get(element(get(a2_16346, NM(610), SITE(18379)), 0.0), NM(152), SITE(18380))) * 100.0);
(void)({ const Value t27555 = ctx_16340; ({ const Value t27556[] = {Value(c2_16540), Value(h4_16541)}; invoke(t27555, NM(195), SITE(18381), t27556, uint32_t(2)); }); });
(void)({ const Value t27557 = ctx_16340; ({ const Value t27558[] = {lean5_16397}; invoke(t27557, NM(583), SITE(18382), t27558, uint32_t(1)); }); });
(void)({ const Value t27559 = ctx_16340; ({ const Value t27560[] = {Value((-c2_16540)), Value((-h4_16541))}; invoke(t27559, NM(195), SITE(18383), t27560, uint32_t(2)); }); });
}
}
return undefined;
}
// ring7 47181
Value f1718(double r0_16555, double r12_16556, Value f3_16557, Value ctx_16340) { Globals& G = *now_; 
(void)({ const Value t27620 = ctx_16340; invoke(t27620, NM(174), SITE(18410), nullptr, uint32_t(0)); });
(void)({ const Value t27621 = ctx_16340; ({ const Value t27622[] = {Value(0.0), Value(0.0), Value(r12_16556), Value(0.0), Value(G.TAU23_1468)}; invoke(t27621, NM(190), SITE(18411), t27622, uint32_t(5)); }); });
if (truthy(r0_16555)) {
{
(void)({ const Value t27623 = ctx_16340; ({ const Value t27624[] = {Value(r0_16555), Value(0.0)}; invoke(t27623, NM(181), SITE(18412), t27624, uint32_t(2)); }); });
(void)({ const Value t27625 = ctx_16340; ({ const Value t27626[] = {Value(0.0), Value(0.0), Value(r0_16555), Value(0.0), Value(G.TAU23_1468), Value(true)}; invoke(t27625, NM(190), SITE(18413), t27626, uint32_t(6)); }); });
}
}
(void)({ const Value t27627 = f3_16557; set(ctx_16340, NM(25), t27627, SITE(18414)); t27627; });
(void)({ const Value t27628 = ctx_16340; ({ const Value t27629[] = {TX(230)}; invoke(t27628, NM(176), SITE(18415), t27629, uint32_t(1)); }); });
return undefined;
}
// disc 47481
Value f1729(Value m3_16623, bool fine_16628, Value base10_16368, Value ctx_16340, Value line8_16627, Value lv_16353, Value tone3_16358, double fin2_16355, Value blur3_16621, double turn5_16622, double u_16366) { Globals& G = *now_; 
if ((!truthy(get(m3_16623, NM(246), SITE(18668))) || !fine_16628)) {
return undefined;
}
const Value t27998 = listOf(get(m3_16623, NM(246), SITE(18669))); Value A3_16638 = element(t27998, 0.0); Value B13_16639 = element(t27998, 1.0); Value H6_16640 = element(t27998, 3.0);
(void)f1725(Value(function(w1730, "", 0, {A3_16638, B13_16639, base10_16368, ctx_16340, line8_16627, tone3_16358, Value(u_16366)}, 2)), ctx_16340, turn5_16622);
if (equal(lv_16353, Value(2.0))) {
{
(void)({ const Value t28000 = ({ const Value t27999[] = {TX(240)}; call(tone3_16358, undefined, t27999, uint32_t(1)); }); set(ctx_16340, NM(25), t28000, SITE(18670)); t28000; });
(void)({ const double t28002 = ({ double t28001 = (num(base10_16368) * fin2_16355); (t28001 * (1.0 - num(blur3_16621))); }); set(ctx_16340, NM(45), Value(t28002), SITE(18671)); t28002; });
(void)({ const Value t28003 = ctx_16340; invoke(t28003, NM(174), SITE(18672), nullptr, uint32_t(0)); });
{ double k2_16641 = 0.0;
for (; ({ double t28005 = k2_16641; (t28005 < (num(H6_16640) * 3.0)); }); (k2_16641 = (k2_16641 + 1.0))) {
{
double t_16642 = ({ double t28007 = ({ double t28006 = k2_16641; (t28006 * G.TAU23_1468); }); (t28007 / (num(H6_16640) * 3.0)); }); Value q2_16643 = add(B13_16639, Value(({ double t28009 = (num(A3_16638) - num(B13_16639)); (t28009 * num(({ Value t28008 = listed({Value(0.24), Value(0.5), Value(0.76)}); element(t28008, Jmod(k2_16641, 3.0)); }))); }))); double x2_16644 = (num(q2_16643) * std::cos(t_16642)); double y2_16645 = (num(q2_16643) * std::sin(t_16642));
(void)({ const Value t28010 = ctx_16340; ({ const Value t28011[] = {Value((x2_16644 + 0.42)), Value(y2_16645)}; invoke(t28010, NM(181), SITE(18673), t28011, uint32_t(2)); }); });
(void)({ const Value t28012 = ctx_16340; ({ const Value t28013[] = {Value(x2_16644), Value(y2_16645), Value(0.42), Value(0.0), Value(G.TAU23_1468)}; invoke(t28012, NM(190), SITE(18674), t28013, uint32_t(5)); }); });
}
} }
(void)({ const Value t28014 = ctx_16340; invoke(t28014, NM(176), SITE(18675), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t28015 = base10_16368; set(ctx_16340, NM(45), t28015, SITE(18676)); t28015; });
(void)({ const Value t28017 = ({ const Value t28016[] = {TX(1604)}; call(tone3_16358, undefined, t28016, uint32_t(1)); }); set(ctx_16340, NM(173), t28017, SITE(18677)); t28017; });
(void)({ const double t28018 = 1.3; set(ctx_16340, NM(177), Value(t28018), SITE(18678)); t28018; });
(void)({ const Value t28019 = ctx_16340; invoke(t28019, NM(174), SITE(18679), nullptr, uint32_t(0)); });
{ double k2_16646 = 0.0;
for (; (k2_16646 < 6.0); (k2_16646 = (k2_16646 + 1.0))) {
{
double t_16647 = (({ double t28021 = k2_16646; (t28021 * G.TAU23_1468); }) / 6.0);
(void)({ const Value t28022 = ctx_16340; ({ const Value t28023[] = {Value(((num(get(m3_16623, NM(1102), SITE(18680))) * 0.7) * std::cos((t_16647 - 0.3)))), Value(((num(get(m3_16623, NM(1102), SITE(18681))) * 0.7) * std::sin((t_16647 - 0.3))))}; invoke(t28022, NM(181), SITE(18682), t28023, uint32_t(2)); }); });
(void)({ const Value t28024 = ctx_16340; ({ const Value t28025[] = {Value((num(add(B13_16639, Value(0.5))) * std::cos(t_16647))), Value((num(add(B13_16639, Value(0.5))) * std::sin(t_16647)))}; invoke(t28024, NM(180), SITE(18683), t28025, uint32_t(2)); }); });
}
} }
(void)({ const Value t28026 = ctx_16340; invoke(t28026, NM(178), SITE(18684), nullptr, uint32_t(0)); });
return undefined;
}
// mine5 55273
bool f1957(Value q2_18650) { 
return (less(get(q2_18650, NM(580), SITE(20765)), Value(0.4), 1) && less(get(q2_18650, NM(523), SITE(20766)), Value(0.4), 0));
}
// go4 55349
Value f1980(Value b_18705, Box* a2_18703, Value R4_18508, Value zw_18674, Value at15_18534, Value Q4_18521, Value X02_18523, Value dX_18525, Value M7_18522) { Globals& G = *now_; 
if ((!equal(a2_18703->v, null) && ((num(b_18705) - num(a2_18703->v)) > 2.0))) {
{ double k2_18706 = std::floor((num(a2_18703->v) / 24.0));
for (; less(Value((k2_18706 * 24.0)), b_18705, 0); (k2_18706 = (k2_18706 + 1.0))) {
(void)({ const Value t31789 = R4_18508; ({ const Value t31790[] = {Value(({ Value t31791 = a2_18703->v; Jmax(num(t31791), (k2_18706 * 24.0)); })), Value(Jmin(num(b_18705), ((k2_18706 * 24.0) + 24.2))), Value(f1979(f1926(({ const Value t31792[] = {Value(((k2_18706 * 24.0) + 12.0)), a2_18703->v, b_18705}; call(G.clamp11_1795, undefined, t31792, uint32_t(3)); }), Q4_18521, X02_18523, dX_18525, M7_18522))), Value(0.78), Value(1.0)}; invoke(t31789, NM(523), SITE(20783), t31790, uint32_t(5)); }); });
} }
}
(void)(a2_18703->v = null);
return undefined;
}
// mist 56261
Value f2023(Value K_19210, double n3_19211, Value z_19212, double a2_19213, Value Y_19214, double n__19215) { Globals& G = *now_; 
if ((!truthy(({ const Value t32801 = G.ROWS3_1874; ({ const Value t32802[] = {Value(n3_19211)}; invoke(t32801, NM(57), SITE(21170), t32802, uint32_t(1)); }); })) || (a2_19213 < 0.02))) {
return undefined;
}
const Value t32803 = K_19210; needObject(t32803); Value c2_19216 = get(t32803, NM(154), SITE(21171)); Value box10_19217 = get(t32803, NM(107), SITE(21172)); Value right_19218 = get(t32803, NM(315), SITE(21173)); Value s2_19219 = get(t32803, NM(77), SITE(21174)); Value f3_19220 = get(t32803, NM(196), SITE(21175)); Value dz_19221 = get(t32803, NM(300), SITE(21176)); Value world_19222 = get(t32803, NM(144), SITE(21177)); Value L3_19223 = get(t32803, NM(186), SITE(21178)); Value css12_19224 = get(t32803, NM(248), SITE(21179)); Value mixc17_19225 = get(t32803, NM(249), SITE(21180)); double m3_19226 = (num(f3_19220) / num(add(z_19212, dz_19221))); double w_19227 = (num(right_19218) - num(get(box10_19217, NM(7), SITE(21181))));
double y02_19228 = 0.0; double lo_19229 = 0.0;
{ double i_19235 = 0.0;
for (; (i_19235 < n__19215); (i_19235 = (i_19235 + 1.0))) {
(void)(y02_19228 = ({ double t32805 = y02_19228; (t32805 + (num(element(Y_19214, i_19235)) / n__19215)); }));
} }
{ double i_19236 = 0.0;
for (; (i_19236 < n__19215); (i_19236 = (i_19236 + 1.0))) {
(void)(lo_19229 = ({ double t32808 = lo_19229; (t32808 + ((Jmax(0.0, ({ Value t32807 = element(Y_19214, i_19236); (num(t32807) - y02_19228); })) * 2.0) / n__19215)); }));
} }
(void)(y02_19228 = ({ double t32809 = y02_19228; (t32809 + lo_19229); }));
double N8_19230 = 16.0; double top3_19231 = (y02_19228 - (23.0 * (0.5 + (0.5 * m3_19226)))); double low9_19232 = (y02_19228 + 30.0); Value col_19233 = ({ const Value t32810[] = {({ const Value t32811[] = {get(L3_19223, NM(289), SITE(21182)), get(L3_19223, NM(352), SITE(21183)), Value((0.55 * (1.0 - num(({ const Value t32812[] = {get(L3_19223, NM(339), SITE(21184)), Value((-2.0)), Value(5.0)}; call(G.ease_227, undefined, t32812, uint32_t(3)); })))))}; call(mixc17_19225, undefined, t32811, uint32_t(3)); }), listed({Value(214.0), Value(222.0), Value(232.0)}), Value((0.1 + (0.16 * num(get(L3_19223, NM(278), SITE(21185))))))}; call(mixc17_19225, undefined, t32810, uint32_t(3)); }); Value g_19234 = ({ const Value t32813 = c2_19216; ({ const Value t32814[] = {Value(0.0), Value(top3_19231), Value(0.0), Value(low9_19232)}; invoke(t32813, NM(280), SITE(21186), t32814, uint32_t(4)); }); });
for (Walk t32815(listed({listed({Value(0.0), Value(0.25)}), listed({Value(0.3), Value(0.8)}), listed({Value(0.5), Value(1.0)}), listed({Value(0.68), Value(0.72)}), listed({Value(0.84), Value(0.28)}), listed({Value(1.0), Value(0.0)})})); t32815.next();) { const Value t32816 = listOf(t32815.now()); Value u_19237 = element(t32816, 0.0); Value q2_19238 = element(t32816, 1.0);
(void)({ const Value t32817 = g_19234; ({ const Value t32818[] = {u_19237, ({ const Value t32819[] = {col_19233, Value((((0.5 * num(q2_19238)) * a2_19213) * ((n3_19211 == 4.0) ? 1.0 : ((n3_19211 == 6.0) ? 0.8 : 0.5))))}; call(css12_19224, undefined, t32819, uint32_t(2)); })}; invoke(t32817, NM(43), SITE(21187), t32818, uint32_t(2)); }); });
}
(void)({ const Value t32820 = g_19234; set(c2_19216, NM(25), t32820, SITE(21188)); t32820; });
for (Walk t32821(listed({Value(16.0), Value(10.0), Value(5.0)})); t32821.next();) { Value up6_19239 = t32821.now();
{
(void)({ const Value t32822 = c2_19216; invoke(t32822, NM(174), SITE(21189), nullptr, uint32_t(0)); });
{ double i_19241 = 0.0;
for (; (i_19241 <= N8_19230); (i_19241 = (i_19241 + 1.0))) {
{
Value X_19242 = add(s2_19219, Value(((((i_19241 / N8_19230) - 0.3) * w_19227) / m3_19226)));
(void)({ const Value t32824 = c2_19216; ({ const Value t32825[] = {({ Value t32826 = get(box10_19217, NM(7), SITE(21190)); add(t32826, Value(((w_19227 * i_19241) / N8_19230))); }), Value(({ double t32829 = y02_19228; (t32829 - ({ double t32828 = (num(up6_19239) * (0.5 + (0.5 * m3_19226))); (t32828 * (0.75 + (0.7 * num(({ const Value t32827[] = {get(world_19222, NM(131), SITE(21191)), Value((889.0 + n3_19211)), Value((num(X_19242) / (260.0 + (num(z_19212) * 0.4))))}; call(G.noise_229, undefined, t32827, uint32_t(3)); }))))); })); }))}; invoke(t32824, NM(180), SITE(21192), t32825, uint32_t(2)); }); });
}
} }
double y12_19240 = low9_19232;
(void)({ const Value t32830 = c2_19216; ({ const Value t32831[] = {right_19218, Value(y12_19240)}; invoke(t32830, NM(180), SITE(21193), t32831, uint32_t(2)); }); });
(void)({ const Value t32832 = c2_19216; ({ const Value t32833[] = {get(box10_19217, NM(7), SITE(21194)), Value(y12_19240)}; invoke(t32832, NM(180), SITE(21195), t32833, uint32_t(2)); }); });
(void)({ const Value t32834 = c2_19216; invoke(t32834, NM(176), SITE(21196), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// veh_ 60938
Value f2282(Value o_21507, Value z_21508, Value H6_21509, Value beam2_21510, Box* f3_19403, Box* dz_19395, Value world_19384, Box* tone3_19482, Box* L3_19439, Box* airy2_19480, Box* pale2_19477, Box* time_19397, Box* c2_19382, Box* PX_19418, Box* PY_19419, Box* mo_19389, Box* need3_19447, Box* carX_19413, Box* s2_19405, Box* yh_19415, Box* H0_19412, Box* facing_19426, Box* sunX_19424, Box* w_19387, Box* near13_19526, Value st4_19385, Box* keep4_19493, Box* big3_19486, Box* turn5_19399, Box* view10_19420, Box* along3_19600, Box* inTunnel_19499, Value box10_19383, Box* right_19417, Box* land2_19400, Box* v_19392, Box* vel_19391, Box* k_19402, Box* bot_19416, Box* X02_19517, Box* X12_19518, Box* line8_19478, Box* white2_19433, Box* here3_19410, Box* here__19437, Box* sky2_19421, Box* lamps3_19452, Box* lampK_19449, Box* glare_19456, Box* thick_19458, Box* win3_19461, Box* hour_19457, Box* dew_19485, Box* doy_19428, Box* sunEl_19422, Box* bare6_19430, Box* autumn2_19429, Box* snow2_19431, Box* ra_19434, Box* rb_19435, Box* rt_19436, Box* RG_19396, Box* now4_19464, Box* own9_19390, Box* len2_19401, Box* water5_19498, Box* seaNow_19507, Box* FARS2_19512, Box* motor_19513, Box* across3_19558, Box* frost_19472, Box* dry6_19473, Box* ground5_19475, Box* rock3_19476, Box* smear_19483, Box* ride6_19637, Box* veh_19639, Box* folk3_19593, Box* lives_19589, Box* herd_19597, Box* animal_19595, Box* stroll2_19594, Box* looks_19592, Box* dust2_19598, Box* blinkOn_19599, Box* headlamp_19641, Box* clearOf_19533, Box* kit__19489) { Globals& G = *now_; if (missing(beam2_21510)) beam2_21510 = Value(less(f2329(o_21507, L3_19439, world_19384, need3_19447), Value(0.5), 1)); 
double m3_21511 = (num(f3_19403->v) / num(add(z_21508, dz_19395->v))); double kin4_21512 = (less(z_21508, Value(52.0), 1) ? 0.0 : f25(world_19384, get(o_21507, NM(77), SITE(25090)))); Value own__21514 = f2283(get(o_21507, NM(282), SITE(25091)), kin4_21512, tone3_19482, z_21508, L3_19439, o_21507, ground5_19475, airy2_19480, st4_19385, here3_19410); Value ink_21516 = ({ const Value t39202[] = {f2284(({ const Value t39203[] = {own__21514, f2283(TX(1618), kin4_21512, tone3_19482, z_21508, L3_19439, o_21507, ground5_19475, airy2_19480, st4_19385, here3_19410)}; call(G.edgeOf_1940, undefined, t39203, uint32_t(2)); }), L3_19439, z_21508, airy2_19480, st4_19385, here3_19410), Value(0.95)}; call(G.css2_1813, undefined, t39202, uint32_t(2)); }); Value metal_21517 = ({ const Value t39204[] = {f2284(({ const Value t39205[] = {f2283(TX(1612), kin4_21512, tone3_19482, z_21508, L3_19439, o_21507, ground5_19475, airy2_19480, st4_19385, here3_19410), G.WHITE9_1889, Value((0.22 * num(get(L3_19439->v, NM(278), SITE(25092)))))}; call(G.mixc2_1814, undefined, t39205, uint32_t(3)); }), L3_19439, z_21508, airy2_19480, st4_19385, here3_19410), Value(0.9)}; call(G.css2_1813, undefined, t39204, uint32_t(2)); }); Value foot8_21518 = ({ const Value t39206[] = {f2284(({ const Value t39207[] = {own__21514, G.BLACK7_1892, Value(0.72)}; call(G.mixc2_1814, undefined, t39207, uint32_t(3)); }), L3_19439, z_21508, airy2_19480, st4_19385, here3_19410), Value(0.95)}; call(G.css2_1813, undefined, t39206, uint32_t(2)); }); Value pen7_21519 = ({ const Value t39208[] = {f2284(({ const Value t39209[] = {({ const Value t39210[] = {pale2_19477->v, G.WHITE9_1889, Value(0.3)}; call(G.mixc2_1814, undefined, t39210, uint32_t(3)); }), get(L3_19439->v, NM(78), SITE(25093)), Value((0.5 * num(get(L3_19439->v, NM(218), SITE(25094)))))}; call(G.mixc2_1814, undefined, t39209, uint32_t(3)); }), L3_19439, z_21508, airy2_19480, st4_19385, here3_19410), Value(0.95)}; call(G.css2_1813, undefined, t39208, uint32_t(2)); }); Value body3_21520 = ({ const Value t39211[] = {own__21514}; call(G.css2_1813, undefined, t39211, uint32_t(1)); }); bool on13_21521 = less(get(o_21507, NM(564), SITE(25095)), Value(0.3), 1); Value wink_21522 = ({ const Value t39214 = get(o_21507, NM(599), SITE(25096)); truthy(t39214) ? t39214 : ({ const Value t39213 = get(o_21507, NM(396), SITE(25097)); !truthy(t39213) ? t39213 : Value((Jmod(num(add(time_19397->v, Value((num(({ const Value t39212 = get(o_21507, NM(49), SITE(25098)); truthy(t39212) ? t39212 : Value(0.0); })) * 0.29)))), 0.76) < 0.4)); }); }); Value flash4_21523 = ({ const Value t39215 = get(o_21507, NM(601), SITE(25099)); !truthy(t39215) ? t39215 : Value((Jmod((num(time_19397->v) * 5.0), 1.0) < 0.5)); });
if (truthy(get(o_21507, NM(1419), SITE(25100)))) {
{
Value q2_21532 = ({ Value t39216 = G.ART_1497; element(t39216, get(o_21507, NM(158), SITE(25101))); }); Value x_21533 = f2318(get(o_21507, NM(77), SITE(25102)), z_21508, carX_19413, s2_19405, f3_19403, dz_19395); double y_21534 = f2319(({ const Value t39217[] = {get(o_21507, NM(77), SITE(25103))}; call(H6_21509, undefined, t39217, uint32_t(1)); }), z_21508, yh_19415, H0_19412, f3_19403, dz_19395); double g_21535 = (({ Value t39220 = ({ const Value t39218[] = {add(get(o_21507, NM(77), SITE(25104)), Value(1.0))}; call(H6_21509, undefined, t39218, uint32_t(1)); }); (num(t39220) - num(({ const Value t39219[] = {Value((num(get(o_21507, NM(77), SITE(25105))) - 1.0))}; call(H6_21509, undefined, t39219, uint32_t(1)); }))); }) / 2.0);
(void)({ const Value t39221 = c2_19382->v; invoke(t39221, NM(31), SITE(25106), nullptr, uint32_t(0)); });
(void)({ const Value t39222 = c2_19382->v; ({ const Value t39223[] = {x_21533, Value(y_21534)}; invoke(t39222, NM(195), SITE(25107), t39223, uint32_t(2)); }); });
(void)({ const Value t39224 = c2_19382->v; ({ const Value t39225[] = {Value((-std::atan(g_21535)))}; invoke(t39224, NM(583), SITE(25108), t39225, uint32_t(1)); }); });
double sh3_21536 = ((({ double t39227 = (-num(get(o_21507, NM(139), SITE(25109)))); (t39227 * num(({ Value t39226 = get(q2_21532, NM(561), SITE(25110)); add(t39226, get(q2_21532, NM(563), SITE(25111))); }))); }) / 2.0) * m3_21511);
(void)({ Value t39231 = c2_19382->v; Value t39232 = get(o_21507, NM(158), SITE(25112)); f1840(t39231, t39232, Value(sh3_21536), Value(0.0), Value(m3_21511), made(SHAPE(428), {get(o_21507, NM(139), SITE(25113)), ({ Value t39229; t39229 = ({ const Value t39230 = get(o_21507, NM(1049), SITE(25114)); if (t39230.none()) goto L39228; get(t39230, NM(154), SITE(25115)); }); L39228: t39229; })})); });
(void)({ Value t39242 = c2_19382->v; Value t39243 = get(o_21507, NM(158), SITE(25116)); f1685(t39242, t39243, Value(sh3_21536), Value(0.0), Value(m3_21511), made(SHAPE(429), {get(o_21507, NM(139), SITE(25117)), f2279(get(o_21507, NM(77), SITE(25118)), x_21533, undefined, world_19384, L3_19439, facing_19426, sunX_19424, w_19387, near13_19526), pen7_21519, ({ const Value t39234 = o_21507; Value t39233 = get(t39234, NM(1049), SITE(25119)); if (!truthy(t39233)) { t39233 = ({ const Value t39235[] = {get(o_21507, NM(158), SITE(25121)), ({ const Value t39236 = get(o_21507, NM(49), SITE(25122)); truthy(t39236) ? t39236 : Value(0.0); })}; call(G.other_1454, undefined, t39235, uint32_t(2)); }); set(t39234, NM(1049), t39233, SITE(25120)); } t39233; }), Value(function(w2287, "tone", 1, {Value(kin4_21512), Value(reinterpret_cast<uint64_t>(tone3_19482), 0), z_21508, Value(reinterpret_cast<uint64_t>(L3_19439), 0), o_21507, Value(reinterpret_cast<uint64_t>(ground5_19475), 0), Value(reinterpret_cast<uint64_t>(airy2_19480), 0), st4_19385, Value(reinterpret_cast<uint64_t>(here3_19410), 0)}, 2)), Value(({ Value t39238 = get(o_21507, NM(553), SITE(25123)); (num(t39238) / num(({ const Value t39237 = get(element(get(q2_21532, NM(610), SITE(25124)), 0.0), NM(152), SITE(25125)); truthy(t39237) ? t39237 : Value(0.33); }))); })), (truthy(mo_19389->v) ? ({ const Value t39239 = mo_19389->v; ({ const Value t39240[] = {get(o_21507, NM(182), SITE(25126)), get(element(get(q2_21532, NM(610), SITE(25127)), 0.0), NM(152), SITE(25128))}; invoke(t39239, NM(1485), SITE(25129), t39240, uint32_t(2)); }); }) : Value(0.0)), ({ const Value t39241 = beam2_21510; truthy(t39241) ? t39241 : flash4_21523; }), Value(on13_21521), Value(!truthy(get(o_21507, NM(569), SITE(25130)))), Value(1.0)})); });
if (truthy(wink_21522)) {
for (Walk t39244(listed({get(q2_21532, NM(561), SITE(25131)), get(q2_21532, NM(563), SITE(25132))})); t39244.next();) { Value e_21538 = t39244.now();
{
double X_21539 = ({ double t39245 = (sh3_21536 + ((num(get(o_21507, NM(139), SITE(25133))) * num(e_21538)) * m3_21511)); (t39245 - (num((less(e_21538, Value(0.0), 1) ? get(o_21507, NM(139), SITE(25134)) : Value((-num(get(o_21507, NM(139), SITE(25135))))))) * 2.0)); });
(void)f496(c2_19382->v, Value(X_21539), Value(((-0.68) * m3_21511)), Jmax((0.22 * m3_21511), 6.0), TX(285));
(void)({ const Value t39246 = TX(286); set(c2_19382->v, NM(25), t39246, SITE(25136)); t39246; });
(void)({ const Value t39247 = c2_19382->v; ({ const Value t39248[] = {Value((X_21539 - 1.5)), Value((((-0.68) * m3_21511) - 1.4)), Value(3.0), Value(2.8)}; invoke(t39247, NM(44), SITE(25137), t39248, uint32_t(4)); }); });
}
}
}
if (truthy(flash4_21523)) {
{
(void)({ Value t39251 = c2_19382->v; f496(t39251, Value(({ double t39250 = (sh3_21536 + (({ Value t39249 = get(o_21507, NM(139), SITE(25138)); (num(t39249) * num(get(q2_21532, NM(561), SITE(25139)))); }) * m3_21511)); (t39250 - num(get(o_21507, NM(139), SITE(25140)))); })), Value(((-0.7) * m3_21511)), Jmax((0.55 * m3_21511), 13.0), TX(287)); });
(void)({ const Value t39252 = TX(288); set(c2_19382->v, NM(25), t39252, SITE(25141)); t39252; });
(void)({ const Value t39253 = c2_19382->v; ({ const Value t39254[] = {Value(({ double t39256 = ((sh3_21536 + (({ Value t39255 = get(o_21507, NM(139), SITE(25142)); (num(t39255) * num(get(q2_21532, NM(561), SITE(25143)))); }) * m3_21511)) - 2.0); (t39256 - num(get(o_21507, NM(139), SITE(25144)))); })), Value(((-0.72) * m3_21511)), Value(4.0), Value(4.0)}; invoke(t39253, NM(44), SITE(25145), t39254, uint32_t(4)); }); });
}
}
(void)({ const Value t39257 = c2_19382->v; invoke(t39257, NM(38), SITE(25146), nullptr, uint32_t(0)); });
(void)f2285(q2_21532, c2_19382, o_21507, PX_19418, z_21508, PY_19419, H6_21509, m3_21511, L3_19439, time_19397, ink_21516, carX_19413, s2_19405, f3_19403, dz_19395, yh_19415, H0_19412, kin4_21512, tone3_19482, ground5_19475, airy2_19480, st4_19385, here3_19410);
return undefined;
}
}
Value T_2_21525 = (less(z_21508, Value(52.0), 1) ? null : ({ Value t39258 = get(o_21507, NM(77), SITE(25147)); f2279(t39258, f2318(get(o_21507, NM(77), SITE(25148)), z_21508, carX_19413, s2_19405, f3_19403, dz_19395), undefined, world_19384, L3_19439, facing_19426, sunX_19424, w_19387, near13_19526); }));
(void)({ Value t39274 = c2_19382->v; Value t39275 = ({ Obj* t39259 = object(20); copyInto(t39259, o_21507); t39259->put(NM(336), ({ const Value t39262 = ({ const Value t39260 = f2284(f2283(TX(1900), kin4_21512, tone3_19482, z_21508, L3_19439, o_21507, ground5_19475, airy2_19480, st4_19385, here3_19410), L3_19439, z_21508, airy2_19480, st4_19385, here3_19410); ({ const Value t39261[] = {Value(function(w2289, "", 1, {}, 2))}; invoke(t39260, NM(16), SITE(25149), t39261, uint32_t(1)); }); }); ({ const Value t39263[] = {TX(1)}; invoke(t39262, NM(17), SITE(25150), t39263, uint32_t(1)); }); })); t39259->put(NM(589), f2288(own__21514, T_2_21525, L3_19439, z_21508, airy2_19480, st4_19385, here3_19410, kin4_21512, tone3_19482, o_21507, ground5_19475)); t39259->put(NM(590), (truthy(get(o_21507, NM(961), SITE(25152))) ? f2288(f2283(get(o_21507, NM(961), SITE(25151)), kin4_21512, tone3_19482, z_21508, L3_19439, o_21507, ground5_19475, airy2_19480, st4_19385, here3_19410), T_2_21525, L3_19439, z_21508, airy2_19480, st4_19385, here3_19410, kin4_21512, tone3_19482, o_21507, ground5_19475) : null)); t39259->put(NM(341), get(L3_19439->v, NM(218), SITE(25153))); t39259->put(NM(299), Value(function(w2290, "tone", 1, {Value(kin4_21512), Value(reinterpret_cast<uint64_t>(tone3_19482), 0), z_21508, Value(reinterpret_cast<uint64_t>(L3_19439), 0), o_21507, Value(reinterpret_cast<uint64_t>(ground5_19475), 0), Value(reinterpret_cast<uint64_t>(airy2_19480), 0), st4_19385, Value(reinterpret_cast<uint64_t>(here3_19410), 0)}, 2))); t39259->put(NM(48), ink_21516); t39259->put(NM(585), metal_21517); t39259->put(NM(203), foot8_21518); t39259->put(NM(176), body3_21520); t39259->put(NM(588), ({ const Value t39264[] = {f2283(({ const Value t39265 = get(o_21507, NM(961), SITE(25154)); truthy(t39265) ? t39265 : get(o_21507, NM(282), SITE(25155)); }), kin4_21512, tone3_19482, z_21508, L3_19439, o_21507, ground5_19475, airy2_19480, st4_19385, here3_19410)}; call(G.css2_1813, undefined, t39264, uint32_t(1)); })); t39259->put(NM(218), ({ const Value t39266[] = {({ const Value t39267[] = {({ const Value t39268 = L3_19439->v; ({ const Value t39269[] = {listed({Value(44.0), Value(50.0), Value(56.0)})}; invoke(t39268, NM(282), SITE(25156), t39269, uint32_t(1)); }); }), G.BLACK7_1892, Value(0.3)}; call(G.mixc2_1814, undefined, t39267, uint32_t(3)); })}; call(G.css2_1813, undefined, t39266, uint32_t(1)); })); t39259->put(NM(281), ({ const Value t39270[] = {({ const Value t39271[] = {G.BLACK7_1892, get(L3_19439->v, NM(289), SITE(25157)), Value(({ double t39273 = (0.12 + (0.1 * num(get(L3_19439->v, NM(278), SITE(25158))))); (t39273 + (truthy(({ const Value t39272 = beam2_21510; !truthy(t39272) ? t39272 : Value(equal(get(o_21507, NM(158), SITE(25159)), TX(1901))); })) ? 0.3 : 0.0)); }))}; call(G.mixc2_1814, undefined, t39271, uint32_t(3)); })}; call(G.css2_1813, undefined, t39270, uint32_t(1)); })); t39259->put(NM(4), Value((less(z_21508, Value(52.0), 1) ? 0.8 : 1.1))); t39259->put(NM(262), beam2_21510); t39259->put(NM(564), Value(on13_21521)); t39259->put(NM(601), flash4_21523); t39259->put(NM(599), wink_21522); t39259->put(NM(559), Value((std::fabs(num(get(o_21507, NM(182), SITE(25160)))) * 0.03))); t39259->put(NM(148), time_19397->v); Value{t39259}; }); Value t39276 = Value(function(w2291, "", 1, {Value(reinterpret_cast<uint64_t>(PX_19418), 0), z_21508, Value(reinterpret_cast<uint64_t>(carX_19413), 0), Value(reinterpret_cast<uint64_t>(s2_19405), 0), Value(reinterpret_cast<uint64_t>(f3_19403), 0), Value(reinterpret_cast<uint64_t>(dz_19395), 0)}, 2)); f497(t39274, t39275, t39276, Value(function(w2292, "", 1, {Value(reinterpret_cast<uint64_t>(PY_19419), 0), z_21508, Value(reinterpret_cast<uint64_t>(yh_19415), 0), Value(reinterpret_cast<uint64_t>(H0_19412), 0), Value(reinterpret_cast<uint64_t>(f3_19403), 0), Value(reinterpret_cast<uint64_t>(dz_19395), 0)}, 2)), m3_21511, H6_21509); });
(void)f2285(null, c2_19382, o_21507, PX_19418, z_21508, PY_19419, H6_21509, m3_21511, L3_19439, time_19397, ink_21516, carX_19413, s2_19405, f3_19403, dz_19395, yh_19415, H0_19412, kin4_21512, tone3_19482, ground5_19475, airy2_19480, st4_19385, here3_19410);
(void)({ Value t39278; t39278 = ({ const Value t39279 = get(world_19384, NM(78), SITE(25161)); const Value t39280 = get(t39279, NM(1469), SITE(25162)); if (t39280.none()) goto L39277; ({ const Value t39281[] = {f2341(st4_19385, keep4_19493, big3_19486, turn5_19399, sunX_19424, view10_19420, along3_19600, inTunnel_19499, c2_19382, box10_19383, right_19417, world_19384, land2_19400, s2_19405, v_19392, vel_19391, f3_19403, k_19402, dz_19395, PX_19418, PY_19419, H0_19412, yh_19415, bot_19416, X02_19517, X12_19518, L3_19439, line8_19478, pale2_19477, white2_19433, here3_19410, here__19437, time_19397, sky2_19421, lamps3_19452, lampK_19449, glare_19456, thick_19458, win3_19461, hour_19457, dew_19485, doy_19428, sunEl_19422, bare6_19430, autumn2_19429, snow2_19431, ra_19434, rb_19435, rt_19436, RG_19396, now4_19464, own9_19390, len2_19401, water5_19498, seaNow_19507, FARS2_19512, motor_19513, tone3_19482, across3_19558, airy2_19480, frost_19472, dry6_19473, ground5_19475, rock3_19476, smear_19483, ride6_19637, veh_19639, folk3_19593, lives_19589, herd_19597, animal_19595, stroll2_19594, looks_19592, dust2_19598, blinkOn_19599, headlamp_19641, near13_19526, clearOf_19533, kit__19489), o_21507, z_21508, H6_21509}; call(t39280, t39279, t39281, uint32_t(4)); }); }); L39277: t39278; });
return undefined;
}
// function 60233
Value w2414(const Call& c) { (void)c;   const double M7_19519 = num(c.fn->held_()[0]); Box* X02_19517 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double dX_19516 = num(c.fn->held_()[2]); const Value A3_19522 = c.fn->held_()[3]; Box* PX_19418 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PY_19419 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value P15_19520 = c.fn->held_()[6]; Box* c2_19382 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* right_19417 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* bot_19416 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box10_19383 = c.fn->held_()[10]; Box* carX_19413 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* s2_19405 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* f3_19403 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* dz_19395 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* yh_19415 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* H0_19412 = reinterpret_cast<Box*>(c.fn->held_()[16].b);   
{ double i_22211 = 0.0;
for (; (i_22211 <= M7_19519); (i_22211 = (i_22211 + 1.0))) {
{
double X_22212 = num(add(X02_19517->v, Value((i_22211 * dX_19516)))); Value z_22213 = add(element(A3_19522, i_22211), Value(4.6)); Value x_22214 = f2318(Value(X_22212), z_22213, carX_19413, s2_19405, f3_19403, dz_19395); double y_22215 = f2319(element(P15_19520, i_22211), z_22213, yh_19415, H0_19412, f3_19403, dz_19395);
if (truthy(i_22211)) { (void)({ const Value t40344 = c2_19382->v; ({ const Value t40345[] = {x_22214, Value(y_22215)}; invoke(t40344, NM(180), SITE(25748), t40345, uint32_t(2)); }); });
 } else { (void)({ const Value t40346 = c2_19382->v; ({ const Value t40347[] = {x_22214, Value(y_22215)}; invoke(t40346, NM(181), SITE(25749), t40347, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t40348 = c2_19382->v; ({ const Value t40349[] = {add(right_19417->v, Value(20.0)), add(bot_19416->v, Value(2.0))}; invoke(t40348, NM(180), SITE(25750), t40349, uint32_t(2)); }); });
(void)({ const Value t40350 = c2_19382->v; ({ const Value t40351[] = {Value((num(get(box10_19383, NM(7), SITE(25751))) - 20.0)), add(bot_19416->v, Value(2.0))}; invoke(t40350, NM(180), SITE(25752), t40351, uint32_t(2)); }); });
(void)({ const Value t40352 = c2_19382->v; invoke(t40352, NM(179), SITE(25753), nullptr, uint32_t(0)); });
return undefined;
}
// function 66173
Value w2555(const Call& c) { Globals& G = *now_; (void)c;   const Value K_22999 = c.fn->held_()[0]; const Value P15_23000 = c.fn->held_()[1]; const double a2_23051 = num(c.fn->held_()[2]); const double H6_23047 = num(c.fn->held_()[3]); const double i_23003 = num(c.fn->held_()[4]); const Value on13_23052 = c.fn->held_()[5];  Value q2_23054 = c[0]; Value e_23055 = c[1]; 
return ({ const Value t42186[] = {K_22999, P15_23000, q2_23054, Value((a2_23051 + 0.57)), Value(((H6_23047 - 0.75) - (num(e_23055) * 0.9))), Value(0.86), ({ Value t42187 = G.NEON2_2076; element(t42187, element(G.COLS2_2109, (truthy(double(i32(i_23003) & i32(3.0))) ? double(i32((Jmod(i_23003, 6.0) + 6.0)) & i32(3.0)) : 0.0))); }), on13_23052}; call(G.neonText_2082, undefined, t42186, uint32_t(8)); });
}
// function 66466
Value w2561(const Call& c) { (void)c;   const Value W9_23097 = c.fn->held_()[0]; const Value i0_23084 = c.fn->held_()[1]; const Value dx_23087 = c.fn->held_()[2]; const Value want_23090 = c.fn->held_()[3];  Value i_23099 = c[0]; 
return Value(less(({ const Value t42209 = W9_23097; ({ const Value t42210[] = {Value((num(add(i0_23084, i_23099)) * num(dx_23087))), want_23090}; invoke(t42209, NM(317), SITE(27021), t42210, uint32_t(2)); }); }), Value(0.5), 1));
}
// function 66559
Value w2573(const Call& c) { (void)c;   const Value on13_23193 = c.fn->held_()[0]; const Value i0_23182 = c.fn->held_()[1]; const Value dx_23185 = c.fn->held_()[2];  Value i_23194 = c[0]; 
return Value(less(({ const Value t42383[] = {Value((num(add(i0_23182, i_23194)) * num(dx_23185)))}; call(on13_23193, undefined, t42383, uint32_t(1)); }), Value(0.6), 1));
}
// function 77686
Value w2875(const Call& c) { (void)c;     Value e_25399 = c[0]; 
return listed({listed({Value(((-2.0) + (num(e_25399) * 0.34))), Value((1.86 - (0.1 * std::sin(((num(e_25399) / 6.0) * M_PI)))))}), listed({Value(((-2.0) + (num(e_25399) * 0.34))), Value((1.7 - (0.1 * std::sin(((num(e_25399) / 6.0) * M_PI)))))})});
}
// house3 77753
Value f2881(Value K_25449, Value P15_25450, Value r_25451, Value mat5_25452, Value i_25453, double W9_25454, Value X_25455) { Globals& G = *now_; 
const Value t47151 = K_25449; needObject(t47151); Value L3_25456 = get(t47151, NM(186), SITE(30050)); double fl_25457 = (1.0 + double(i32((Jpow(num(({ const Value t47152[] = {Value(1.0)}; call(r_25451, undefined, t47152, uint32_t(1)); })), 0.8) * 4.2)) | i32(0.0))); double H0_25458 = 3.5; double h4_25459 = 3.05; double top3_25460 = (H0_25458 + ((fl_25457 - 1.0) * h4_25459)); Value wall5_25461 = ({ const Value t47153[] = {({ Value t47155 = G.WASH_2471; element(t47155, double(i32((num(({ const Value t47154[] = {Value(2.0)}; call(r_25451, undefined, t47154, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_25452, undefined, t47153, uint32_t(1)); }); Value trim_25462 = ({ const Value t47156[] = {({ Value t47158 = listed({listed({Value(224.0), Value(218.0), Value(200.0)}), listed({Value(188.0), Value(152.0), Value(104.0)}), listed({Value(120.0), Value(146.0), Value(152.0)})}); element(t47158, double(i32((num(({ const Value t47157[] = {Value(3.0)}; call(r_25451, undefined, t47157, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_25452, undefined, t47156, uint32_t(1)); }); Value dark5_25463 = ({ const Value t47159[] = {listed({Value(64.0), Value(58.0), Value(54.0)})}; call(mat5_25452, undefined, t47159, uint32_t(1)); }); bool big3_25464 = less(get(P15_25450, NM(250), SITE(30051)), Value(5.0), 1); double t_25465 = Jmod((Jmod(num(get(get(K_25449, NM(146), SITE(30052)), NM(147), SITE(30053))), 24.0) + 24.0), 24.0); bool open11_25466 = ((t_25465 > (5.6 - (1.5 * num(({ const Value t47160[] = {Value(4.0)}; call(r_25451, undefined, t47160, uint32_t(1)); }))))) && (t_25465 < (21.0 + (3.0 * num(({ const Value t47161[] = {Value(5.0)}; call(r_25451, undefined, t47161, uint32_t(1)); })))))); Value col_25467 = ({ Value t47164 = G.NEON3_2422; element(t47164, ({ Value t47163 = G.COLS3_2423; element(t47163, double(i32((num(({ const Value t47162[] = {Value(6.0)}; call(r_25451, undefined, t47162, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); }); double w_25468 = (W9_25454 + 0.03); double k5_25469 = double(i32((num(({ const Value t47165[] = {Value(26.0)}; call(r_25451, undefined, t47165, uint32_t(1)); })) * 5.0)) | i32(0.0));
if (((fl_25457 == 1.0) && less(({ const Value t47166[] = {Value(7.0)}; call(r_25451, undefined, t47166, uint32_t(1)); }), Value(0.5), 0))) {
{
(void)({ const Value t47167 = P15_25450; ({ const Value t47168[] = {Value(0.0), Value(0.0), Value(w_25468), Value(2.8), wall5_25461}; invoke(t47167, NM(107), SITE(30054), t47168, uint32_t(5)); }); });
(void)({ const Value t47169 = P15_25450; ({ const Value t47170[] = {listed({listed({Value((-0.2)), Value(2.6)}), listed({Value(0.5), Value(4.6)}), listed({Value((w_25468 - 0.5)), Value(4.6)}), listed({Value((w_25468 + 0.2)), Value(2.6)})}), ({ const Value t47171[] = {listed({Value(150.0), Value(84.0), Value(62.0)})}; call(mat5_25452, undefined, t47171, uint32_t(1)); })}; invoke(t47169, NM(260), SITE(30055), t47170, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t47172 = P15_25450; ({ const Value t47173[] = {Value(0.0), Value(0.0), Value(w_25468), Value(top3_25460), wall5_25461}; invoke(t47172, NM(107), SITE(30056), t47173, uint32_t(5)); }); });
(void)({ const Value t47174 = P15_25450; ({ const Value t47175[] = {Value((-0.05)), Value((top3_25460 - 0.1)), Value((w_25468 + 0.1)), Value(0.55), trim_25462}; invoke(t47174, NM(107), SITE(30057), t47175, uint32_t(5)); }); });
if (less(({ const Value t47176[] = {Value(8.0)}; call(r_25451, undefined, t47176, uint32_t(1)); }), Value(0.55), 0)) {
{
(void)({ const Value t47177 = P15_25450; ({ const Value t47178[] = {Value((w_25468 * 0.55)), Value((top3_25460 + 0.45)), Value(1.5), Value(1.1), ({ const Value t47179[] = {listed({Value(176.0), Value(182.0), Value(184.0)})}; call(mat5_25452, undefined, t47179, uint32_t(1)); })}; invoke(t47177, NM(107), SITE(30058), t47178, uint32_t(5)); }); });
(void)({ const Value t47180 = P15_25450; ({ const Value t47181[] = {listed({listed({listed({Value((w_25468 * 0.6)), Value(top3_25460)}), listed({Value((w_25468 * 0.6)), Value((top3_25460 + 0.5))})}), listed({listed({Value(((w_25468 * 0.6) + 1.2)), Value(top3_25460)}), listed({Value(((w_25468 * 0.6) + 1.2)), Value((top3_25460 + 0.5))})})})}; invoke(t47180, NM(261), SITE(30059), t47181, uint32_t(1)); }); });
}
} else {
if (less(({ const Value t47182[] = {Value(8.0)}; call(r_25451, undefined, t47182, uint32_t(1)); }), Value(0.8), 0)) {
{
(void)({ const Value t47183 = P15_25450; ({ const Value t47184[] = {listed({listed({Value(0.3), Value((top3_25460 + 0.4))}), listed({Value(0.3), Value((top3_25460 + 2.4))}), listed({Value((w_25468 - 0.4)), Value((top3_25460 + 2.7))}), listed({Value((w_25468 - 0.4)), Value((top3_25460 + 0.4))})}), ({ const Value t47185 = K_25449; ({ const Value t47186[] = {({ const Value t47187 = K_25449; ({ const Value t47188[] = {({ const Value t47189 = L3_25456; ({ const Value t47190[] = {listed({Value(96.0), Value(88.0), Value(80.0)})}; invoke(t47189, NM(282), SITE(30060), t47190, uint32_t(1)); }); }), get(L3_25456, NM(78), SITE(30061)), Value(0.3)}; invoke(t47187, NM(249), SITE(30062), t47188, uint32_t(3)); }); })}; invoke(t47185, NM(248), SITE(30063), t47186, uint32_t(1)); }); })}; invoke(t47183, NM(260), SITE(30064), t47184, uint32_t(2)); }); });
(void)({ const Value t47191 = P15_25450; ({ const Value t47192[] = {listed({listed({Value((-0.2)), Value((top3_25460 + 2.3))}), listed({Value((-0.2)), Value((top3_25460 + 2.5))}), listed({Value(w_25468), Value((top3_25460 + 2.9))}), listed({Value(w_25468), Value((top3_25460 + 2.7))})}), ({ const Value t47193[] = {({ Value t47195 = G.TIN2_2469; element(t47195, double(i32((num(({ const Value t47194[] = {Value(9.0)}; call(r_25451, undefined, t47194, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; call(mat5_25452, undefined, t47193, uint32_t(1)); })}; invoke(t47191, NM(260), SITE(30065), t47192, uint32_t(2)); }); });
}
} else {
(void)({ const Value t47196 = P15_25450; ({ const Value t47197[] = {listed({listed({listed({Value(0.8), Value((top3_25460 + 0.4))}), listed({Value(0.8), Value((top3_25460 + 3.4))})}), listed({listed({Value(0.3), Value((top3_25460 + 3.0))}), listed({Value(1.4), Value((top3_25460 + 3.0))})}), listed({listed({Value(0.4), Value((top3_25460 + 2.6))}), listed({Value(1.3), Value((top3_25460 + 2.6))})})})}; invoke(t47196, NM(261), SITE(30066), t47197, uint32_t(1)); }); });
}
}
}
}
{ double e_25472 = 1.0;
for (; (e_25472 < fl_25457); (e_25472 = (e_25472 + 1.0))) {
{
double y_25473 = (H0_25458 + ((e_25472 - 1.0) * h4_25459)); Value k_25474 = ({ const Value t47199[] = {Value((20.0 + e_25472))}; call(r_25451, undefined, t47199, uint32_t(1)); });
if (less(k_25474, Value(0.55), 0)) {
{
(void)({ const Value t47200 = P15_25450; ({ const Value t47201[] = {Value(0.7), Value((y_25473 + 0.15)), Value((w_25468 - 1.4)), Value(2.35), ({ const Value t47202[] = {K_25449, ({ const Value t47203[] = {Value((30.0 + e_25472))}; call(r_25451, undefined, t47203, uint32_t(1)); }), (less(({ const Value t47204[] = {Value((34.0 + e_25472))}; call(r_25451, undefined, t47204, uint32_t(1)); }), Value(0.2), 0) ? listed({Value(170.0), Value(220.0), Value(255.0)}) : G.WARM14_2418)}; call(G.pane3_2426, undefined, t47202, uint32_t(3)); })}; invoke(t47200, NM(107), SITE(30067), t47201, uint32_t(5)); }); });
if (big3_25464) {
(void)({ const Value t47205 = P15_25450; ({ const Value t47206[] = {listed({listed({listed({Value((w_25468 / 2.0)), Value((y_25473 + 0.15))}), listed({Value((w_25468 / 2.0)), Value((y_25473 + 2.5))})})}), ({ const Value t47207 = K_25449; ({ const Value t47208[] = {G.BLACK11_2419, Value(0.35)}; invoke(t47207, NM(248), SITE(30068), t47208, uint32_t(2)); }); }), Value(0.7)}; invoke(t47205, NM(261), SITE(30069), t47206, uint32_t(3)); }); });
}
(void)({ const Value t47209 = P15_25450; ({ const Value t47210[] = {Value((-0.12)), Value((y_25473 - 0.08)), Value((w_25468 + 0.24)), Value(0.2), trim_25462}; invoke(t47209, NM(107), SITE(30070), t47210, uint32_t(5)); }); });
Value l_25475 = listed({listed({listed({Value(0.05), Value((y_25473 + 0.95))}), listed({Value((w_25468 - 0.05)), Value((y_25473 + 0.95))})})});
if (big3_25464) {
{ double q2_25476 = 0.0;
for (; (q2_25476 < 9.0); (q2_25476 = (q2_25476 + 1.0))) {
(void)({ const Value t47212 = l_25475; ({ const Value t47213[] = {listed({listed({Value((0.1 + ((q2_25476 * (w_25468 - 0.2)) / 8.0))), Value((y_25473 + 0.1))}), listed({Value((0.1 + ((q2_25476 * (w_25468 - 0.2)) / 8.0))), Value((y_25473 + 0.95))})})}; invoke(t47212, NM(2), SITE(30071), t47213, uint32_t(1)); }); });
} }
}
(void)({ const Value t47214 = P15_25450; ({ const Value t47215[] = {l_25475, (less(k_25474, Value(0.3), 0) ? trim_25462 : dark5_25463), Value(0.8)}; invoke(t47214, NM(261), SITE(30072), t47215, uint32_t(3)); }); });
if (less(({ const Value t47216[] = {Value((40.0 + e_25472))}; call(r_25451, undefined, t47216, uint32_t(1)); }), Value(0.6), 0)) {
{
double x_25477 = (0.8 + (2.4 * num(({ const Value t47217[] = {Value((44.0 + e_25472))}; call(r_25451, undefined, t47217, uint32_t(1)); }))));
(void)({ const Value t47218 = P15_25450; ({ const Value t47219[] = {({ const Value t47220[] = {Value((e_25472 + (9.0 * k5_25469))), Value(x_25477), Value((y_25473 + 1.08)), Value(0.5), Value(0.3), Value(13.0), Value(0.3)}; call(G.blob2_2441, undefined, t47220, uint32_t(7)); }), ({ const Value t47221[] = {listed({Value(102.0), Value(123.0), Value(76.0)})}; call(mat5_25452, undefined, t47221, uint32_t(1)); }), Value(big3_25464)}; invoke(t47218, NM(260), SITE(30073), t47219, uint32_t(3)); }); });
(void)({ const Value t47222 = P15_25450; ({ const Value t47223[] = {Value((x_25477 - 0.42)), Value((y_25473 + 0.62)), Value(0.84), Value(0.3), ({ const Value t47224[] = {listed({Value(150.0), Value(92.0), Value(68.0)})}; call(mat5_25452, undefined, t47224, uint32_t(1)); }), Value(big3_25464)}; invoke(t47222, NM(107), SITE(30074), t47223, uint32_t(6)); }); });
}
}
}
} else {
{
(void)({ const Value t47225 = P15_25450; ({ const Value t47226[] = {Value(0.8), Value((y_25473 + 0.8)), Value(1.2), Value(1.4), ({ const Value t47227[] = {K_25449, ({ const Value t47228[] = {Value((30.0 + e_25472))}; call(r_25451, undefined, t47228, uint32_t(1)); })}; call(G.pane3_2426, undefined, t47227, uint32_t(2)); })}; invoke(t47225, NM(107), SITE(30075), t47226, uint32_t(5)); }); });
(void)({ const Value t47229 = P15_25450; ({ const Value t47230[] = {Value((w_25468 - 2.0)), Value((y_25473 + 0.8)), Value(1.2), Value(1.4), ({ const Value t47231[] = {K_25449, ({ const Value t47232[] = {Value((38.0 + e_25472))}; call(r_25451, undefined, t47232, uint32_t(1)); })}; call(G.pane3_2426, undefined, t47231, uint32_t(2)); })}; invoke(t47229, NM(107), SITE(30076), t47230, uint32_t(5)); }); });
if (less(({ const Value t47233[] = {Value((48.0 + e_25472))}; call(r_25451, undefined, t47233, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t47234 = P15_25450; ({ const Value t47235[] = {Value(((w_25468 / 2.0) - 0.4)), Value((y_25473 + 0.3)), Value(0.8), Value(0.5), ({ const Value t47236[] = {listed({Value(206.0), Value(208.0), Value(206.0)})}; call(mat5_25452, undefined, t47236, uint32_t(1)); })}; invoke(t47234, NM(107), SITE(30077), t47235, uint32_t(5)); }); });
}
}
}
if (less(({ const Value t47237[] = {Value((52.0 + e_25472))}; call(r_25451, undefined, t47237, uint32_t(1)); }), Value(0.25), 0)) {
{ double q2_25478 = 0.0;
for (; (q2_25478 < 4.0); (q2_25478 = (q2_25478 + 1.0))) {
(void)({ const Value t47239 = P15_25450; ({ const Value t47240[] = {Value((1.0 + (q2_25478 * 0.7))), Value((y_25473 + 0.5)), Value(0.45), Value(0.6), ({ const Value t47241[] = {({ Value t47242 = G.FRUIT3_2484; element(t47242, Jmod((k5_25469 + q2_25478), 5.0)); })}; call(mat5_25452, undefined, t47241, uint32_t(1)); }), Value(false)}; invoke(t47239, NM(107), SITE(30078), t47240, uint32_t(6)); }); });
} }
}
}
} }
if (open11_25466) {
{
(void)({ const Value t47243 = P15_25450; ({ const Value t47244[] = {Value(0.25), Value(0.1), Value((w_25468 - 0.5)), Value(2.55), ({ const Value t47245 = K_25449; ({ const Value t47246[] = {({ const Value t47247 = K_25449; ({ const Value t47248[] = {({ const Value t47249 = L3_25456; ({ const Value t47250[] = {listed({Value(58.0), Value(52.0), Value(48.0)})}; invoke(t47249, NM(282), SITE(30079), t47250, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.72 * num(get(L3_25456, NM(218), SITE(30080)))))}; invoke(t47247, NM(249), SITE(30081), t47248, uint32_t(3)); }); })}; invoke(t47245, NM(248), SITE(30082), t47246, uint32_t(1)); }); })}; invoke(t47243, NM(107), SITE(30083), t47244, uint32_t(5)); }); });
{ double q2_25479 = 0.0;
for (; (q2_25479 < 7.0); (q2_25479 = (q2_25479 + 1.0))) {
(void)({ const Value t47252 = P15_25450; ({ const Value t47253[] = {Value((0.45 + (q2_25479 * 0.62))), Value((0.1 + (less(({ const Value t47254[] = {Value(10.0)}; call(r_25451, undefined, t47254, uint32_t(1)); }), Value(0.5), 0) ? 0.0 : (1.5 * double(i32(q2_25479) & i32(1.0)))))), Value(0.5), Value((0.5 + (0.9 * num(({ const Value t47255[] = {i_25453, Value(q2_25479), Value(5.0)}; call(G.hash_228, undefined, t47255, uint32_t(3)); }))))), ({ const Value t47256[] = {({ Value t47257 = G.FRUIT3_2484; element(t47257, Jmod((k5_25469 + (q2_25479 * 3.0)), 5.0)); })}; call(mat5_25452, undefined, t47256, uint32_t(1)); }), Value(false)}; invoke(t47252, NM(107), SITE(30084), t47253, uint32_t(6)); }); });
} }
if (less(({ const Value t47258[] = {Value(11.0)}; call(r_25451, undefined, t47258, uint32_t(1)); }), Value(0.55), 0)) {
(void)({ const Value t47259 = K_25449; ({ const Value t47260[] = {add(X_25455, Value((w_25468 * 0.6))), Value(60.0), ({ Obj* t47261 = object(3); copyInto(t47261, ({ const Value t47262 = K_25449; ({ const Value t47263[] = {i_25453}; invoke(t47262, NM(368), SITE(30085), t47263, uint32_t(1)); }); })); t47261->put(NM(138), (less(({ const Value t47264[] = {Value(12.0)}; call(r_25451, undefined, t47264, uint32_t(1)); }), Value(0.4), 0) ? TX(921) : TX(65))); t47261->put(NM(139), Value((less(({ const Value t47265[] = {Value(13.0)}; call(r_25451, undefined, t47265, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t47261}; })}; invoke(t47259, NM(151), SITE(30086), t47260, uint32_t(3)); }); });
}
}
} else {
{
(void)({ const Value t47266 = P15_25450; ({ const Value t47267[] = {Value(0.25), Value(0.1), Value((w_25468 - 0.5)), Value(2.55), ({ const Value t47268[] = {listed({Value(140.0), Value(146.0), Value(150.0)})}; call(mat5_25452, undefined, t47268, uint32_t(1)); })}; invoke(t47266, NM(107), SITE(30087), t47267, uint32_t(5)); }); });
if (big3_25464) {
(void)({ const Value t47269 = P15_25450; ({ const Value t47270[] = {({ const Value t47271 = listed({Value(0.5), Value(0.9), Value(1.3), Value(1.7), Value(2.1)}); ({ const Value t47272[] = {Value(function(w2882, "", 1, {Value(w_25468)}, 2))}; invoke(t47271, NM(16), SITE(30088), t47272, uint32_t(1)); }); }), ({ const Value t47273 = K_25449; ({ const Value t47274[] = {G.BLACK11_2419, Value(0.22)}; invoke(t47273, NM(248), SITE(30089), t47274, uint32_t(2)); }); }), Value(0.6)}; invoke(t47269, NM(261), SITE(30090), t47270, uint32_t(3)); }); });
}
}
}
(void)({ const Value t47275[] = {K_25449, P15_25450, Value((-0.1)), Value((w_25468 + 0.2)), Value(2.72), ({ const Value t47276[] = {({ Value t47278 = listed({listed({Value(176.0), Value(70.0), Value(56.0)}), listed({Value(70.0), Value(112.0), Value(150.0)}), listed({Value(206.0), Value(164.0), Value(80.0)}), listed({Value(105.0), Value(129.0), Value(89.0)})}); element(t47278, double(i32((num(({ const Value t47277[] = {Value(14.0)}; call(r_25451, undefined, t47277, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_25452, undefined, t47276, uint32_t(1)); }), Value(0.12)}; call(G.tarp2_2486, undefined, t47275, uint32_t(7)); });
Value name_25470 = ({ const Value t47279[] = {K_25449, X_25455, i_25453}; call(G.shopAt_2467, undefined, t47279, uint32_t(3)); });
if (less(({ const Value t47280[] = {Value(16.0)}; call(r_25451, undefined, t47280, uint32_t(1)); }), Value(0.75), 0)) {
{
double kb_25481 = double(i32((num(({ const Value t47281[] = {Value(17.0)}; call(r_25451, undefined, t47281, uint32_t(1)); })) * 4.0)) | i32(0.0));
(void)({ const Value t47282 = P15_25450; ({ const Value t47283[] = {Value(0.2), Value(3.02), Value((w_25468 - 0.4)), Value(0.72), ({ const Value t47284[] = {element(listed({listed({Value(48.0), Value(60.0), Value(84.0)}), listed({Value(150.0), Value(48.0), Value(42.0)}), listed({Value(44.0), Value(86.0), Value(66.0)}), listed({Value(210.0), Value(170.0), Value(76.0)})}), kb_25481)}; call(mat5_25452, undefined, t47284, uint32_t(1)); })}; invoke(t47282, NM(107), SITE(30091), t47283, uint32_t(5)); }); });
if (less(({ const Value t47285[] = {Value(18.0)}; call(r_25451, undefined, t47285, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t47286[] = {K_25449, P15_25450, name_25470, Value((w_25468 / 2.0)), Value(3.18), ({ const Value t47287[] = {name_25470, Value((w_25468 - 0.7)), Value(0.52)}; call(G.fitOf_316, undefined, t47287, uint32_t(3)); }), ({ const Value t47288 = K_25449; ({ const Value t47289[] = {((kb_25481 == 3.0) ? listed({Value(52.0), Value(0.0), Value(0.0)}) : listed({Value(240.0), Value(234.0), Value(218.0)})), col_25467, ({ const Value t47290[] = {get(L3_25456, NM(218), SITE(30092)), Value(0.0), Value(0.3)}; call(G.ease_227, undefined, t47290, uint32_t(3)); })}; invoke(t47288, NM(249), SITE(30093), t47289, uint32_t(3)); }); }), Value((open11_25466 ? 1.0 : 0.2))}; call(G.neonText2_2430, undefined, t47286, uint32_t(8)); });
} else {
(void)({ const Value t47291 = P15_25450; ({ const Value t47292[] = {name_25470, Value((w_25468 / 2.0)), Value(3.18), ({ const Value t47293[] = {name_25470, Value((w_25468 - 0.7)), Value(0.5)}; call(G.fitOf_316, undefined, t47293, uint32_t(3)); }), ({ const Value t47294 = K_25449; ({ const Value t47295[] = {({ const Value t47296 = K_25449; ({ const Value t47297[] = {listed({Value(236.0), Value(230.0), Value(214.0)}), ({ const Value t47298 = K_25449; ({ const Value t47299[] = {G.WARM14_2418, G.WHITE13_2417, Value(0.4)}; invoke(t47298, NM(249), SITE(30094), t47299, uint32_t(3)); }); }), (open11_25466 ? get(L3_25456, NM(218), SITE(30095)) : Value(0.0))}; invoke(t47296, NM(249), SITE(30096), t47297, uint32_t(3)); }); }), Value(0.95)}; invoke(t47294, NM(248), SITE(30097), t47295, uint32_t(2)); }); })}; invoke(t47291, NM(37), SITE(30098), t47292, uint32_t(5)); }); });
}
}
}
Value TALL9_25471 = ({ const Value t47300[] = {get(K_25449, NM(144), SITE(30099)), X_25455, TX(98)}; call(G.wordAt_307, undefined, t47300, uint32_t(3)); });
if (truthy(({ const bool t47302 = ((fl_25457 > 2.0) && less(({ const Value t47301[] = {Value(19.0)}; call(r_25451, undefined, t47301, uint32_t(1)); }), Value(0.42), 0)); !t47302 ? Value(t47302) : TALL9_25471; }))) {
{
Value T5_25482 = ({ const Value t47303[] = {TALL9_25471, i_25453}; call(G.pickOf_309, undefined, t47303, uint32_t(2)); }); double n3_25483 = Jmin(num(lengthOf(T5_25482, SITE(30100))), 8.0); double sh3_25484 = 0.72; double y_25485 = (top3_25460 - 0.4); double on13_25486 = ((less(({ const Value t47304[] = {i_25453, Value(3.0)}; call(G.hash_228, undefined, t47304, uint32_t(2)); }), Value(0.15), 0) && less(({ const Value t47305[] = {i_25453, Value(std::floor((num(get(K_25449, NM(148), SITE(30101))) * 8.0)))}; call(G.hash_228, undefined, t47305, uint32_t(2)); }), Value(0.3), 0)) ? 0.3 : 1.0);
(void)({ const Value t47306 = P15_25450; ({ const Value t47307[] = {Value((w_25468 - 0.95)), Value(((y_25485 - (n3_25483 * sh3_25484)) - 0.3)), Value(0.95), Value(((n3_25483 * sh3_25484) + 0.5)), ({ const Value t47308[] = {listed({Value(42.0), Value(40.0), Value(52.0)})}; call(mat5_25452, undefined, t47308, uint32_t(1)); })}; invoke(t47306, NM(107), SITE(30102), t47307, uint32_t(5)); }); });
{ double q2_25487 = 0.0;
for (; (q2_25487 < n3_25483); (q2_25487 = (q2_25487 + 1.0))) {
(void)({ const Value t47310[] = {K_25449, P15_25450, ({ const Value t47311 = element(T5_25482, q2_25487); invoke(t47311, NM(1588), SITE(30103), nullptr, uint32_t(0)); }), Value((w_25468 - 0.48)), Value(((y_25485 - ((q2_25487 + 1.0) * sh3_25484)) + 0.12)), Value(0.66), col_25467, Value(on13_25486)}; call(G.neonText2_2430, undefined, t47310, uint32_t(8)); });
} }
(void)({ const Value t47312[] = {K_25449, P15_25450, listed({listed({listed({Value((w_25468 - 0.95)), Value(((y_25485 - (n3_25483 * sh3_25484)) - 0.3))}), listed({Value((w_25468 - 0.95)), Value((y_25485 + 0.2))}), listed({Value(w_25468), Value((y_25485 + 0.2))}), listed({Value(w_25468), Value(((y_25485 - (n3_25483 * sh3_25484)) - 0.3))}), listed({Value((w_25468 - 0.95)), Value(((y_25485 - (n3_25483 * sh3_25484)) - 0.3))})})}), ({ Value t47315 = G.NEON3_2422; element(t47315, ({ Value t47314 = G.COLS3_2423; element(t47314, double(i32((num(({ const Value t47313[] = {Value(25.0)}; call(r_25451, undefined, t47313, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); }), Value(1.1), Value(on13_25486)}; call(G.tube4_2429, undefined, t47312, uint32_t(6)); });
(void)({ const Value t47316[] = {K_25449, ({ const Value t47317 = P15_25450; ({ const Value t47318[] = {Value((w_25468 - 0.5))}; invoke(t47317, NM(108), SITE(30104), t47318, uint32_t(1)); }); }), ({ const Value t47319 = P15_25450; ({ const Value t47320[] = {Value((y_25485 - ((n3_25483 * sh3_25484) / 2.0)))}; invoke(t47319, NM(256), SITE(30105), t47320, uint32_t(1)); }); }), Value((5.0 * num(get(P15_25450, NM(250), SITE(30106))))), col_25467, Value(((0.3 * num(get(L3_25456, NM(218), SITE(30107)))) * on13_25486))}; call(G.glow3_2428, undefined, t47316, uint32_t(6)); });
}
}
return undefined;
}
// vinerows 79961
Value f2951(Value K_26120, Value z_26121, Value i0_26122, Value N8_26123, Value x02_26124, Value dx_26125, Value SP_26126, Value Y_26127) { Globals& G = *now_; 
const Value t48627 = K_26120; needObject(t48627); Value c2_26128 = get(t48627, NM(154), SITE(30842)); Value css12_26129 = get(t48627, NM(248), SITE(30843)); Value mixc17_26130 = get(t48627, NM(249), SITE(30844)); Value L3_26131 = get(t48627, NM(186), SITE(30845)); Value tone3_26132 = get(t48627, NM(299), SITE(30846)); Value world_26133 = get(t48627, NM(144), SITE(30847)); Value PX_26134 = get(t48627, NM(311), SITE(30848)); Value sd_26135 = get(world_26133, NM(131), SITE(30849)); Value D10_26136 = element(made(SHAPE(474), {Value(100.0), Value(52.0), Value(25.0), Value(13.0)}), z_26121); double doy_26137 = Jmod(num(({ Value t48628 = get(world_26133, NM(366), SITE(30850)); add(t48628, Value((num(get(get(K_26120, NM(146), SITE(30851)), NM(147), SITE(30852))) / 24.0))); })), 365.0); double gold2_26138 = ({ Value t48631 = ({ const Value t48629[] = {Value(doy_26137), Value(95.0), Value(125.0)}; call(G.ease_227, undefined, t48629, uint32_t(3)); }); (num(t48631) * (1.0 - num(({ const Value t48630[] = {Value(doy_26137), Value(150.0), Value(175.0)}; call(G.ease_227, undefined, t48630, uint32_t(3)); })))); }); double bare__26139 = ({ Value t48634 = ({ const Value t48632[] = {Value(doy_26137), Value(150.0), Value(180.0)}; call(G.ease_227, undefined, t48632, uint32_t(3)); }); (num(t48634) * (1.0 - num(({ const Value t48633[] = {Value(doy_26137), Value(240.0), Value(270.0)}; call(G.ease_227, undefined, t48633, uint32_t(3)); })))); }); Value leaf4_26140 = ({ const Value t48635[] = {({ const Value t48636[] = {listed({Value(97.0), Value(117.0), Value(70.0)}), listed({Value(196.0), Value(132.0), Value(56.0)}), Value(gold2_26138)}; call(mixc17_26130, undefined, t48636, uint32_t(3)); }), listed({Value(122.0), Value(100.0), Value(78.0)}), Value(bare__26139)}; call(mixc17_26130, undefined, t48635, uint32_t(3)); }); double field4_26141 = 170.0;
if (!truthy(D10_26136)) {
return undefined;
}
{ double j_26142 = (std::floor(((num(i0_26122) * num(dx_26125)) / field4_26141)) - 1.0);
for (; ({ double t48638 = j_26142; (t48638 <= std::ceil(((num(add(i0_26122, N8_26123)) * num(dx_26125)) / field4_26141))); }); (j_26142 = (j_26142 + 1.0))) {
{
if (less(({ const Value t48639[] = {sd_26135, add(Value(2530.0), z_26121), Value(j_26142)}; call(G.hash_228, undefined, t48639, uint32_t(3)); }), Value(0.74), 1)) {
continue;
}
double X02_26143 = ((j_26142 * field4_26141) + 8.0); double X12_26144 = ((X02_26143 + field4_26141) - 20.0); double G17_26145 = (less(z_26121, Value(200.0), 1) ? 5.4 : (less(z_26121, Value(100.0), 1) ? 3.4 : 2.6));
if (less(({ const Value t48640 = world_26133; ({ const Value t48641[] = {Value(((X02_26143 + X12_26144) / 2.0)), Value(function(w2952, "", 1, {}, 2))}; invoke(t48640, NM(317), SITE(30853), t48641, uint32_t(2)); }); }), Value(0.6), 0)) {
continue;
}
double lean5_26146 = ((num(({ const Value t48642[] = {sd_26135, Value(2531.0), Value(j_26142)}; call(G.hash_228, undefined, t48642, uint32_t(3)); })) - 0.5) * 1.1); Value rows4_26147 = Value(array());
{ double X_26153 = X02_26143;
for (; (X_26153 < X12_26144); (void)(X_26153 = (X_26153 + G17_26145))) {
{
if (!truthy(({ const Value t48644 = K_26120; ({ const Value t48645[] = {Value(X_26153), Value(24.0)}; invoke(t48644, NM(320), SITE(30854), t48645, uint32_t(2)); }); }))) {
continue;
}
double u_26154 = ((X_26153 / num(dx_26125)) - num(i0_26122));
if (((u_26154 < 0.0) || (u_26154 > (num(N8_26123) - 2.0)))) {
continue;
}
Value y_26155 = ({ const Value t48646[] = {element(Y_26127, double(i32(u_26154) | i32(0.0))), element(Y_26127, (double(i32(u_26154) | i32(0.0)) + 1.0)), Value(Jmod(u_26154, 1.0))}; call(G.mix3_225, undefined, t48646, uint32_t(3)); }); Value x_26156 = ({ const Value t48647[] = {Value(X_26153), z_26121}; call(PX_26134, undefined, t48647, uint32_t(2)); }); double Xb_26157 = ({ double t48648 = X_26153; (t48648 + ((lean5_26146 * num(D10_26136)) * 1.0)); }); Value zb_26158 = add(z_26121, D10_26136); Value yb_26159 = ({ const Value t48649 = K_26120; ({ const Value t48650[] = {({ const Value t48651 = get(K_26120, NM(78), SITE(30855)); ({ const Value t48652[] = {Value(Xb_26157), zb_26158}; invoke(t48651, NM(53), SITE(30856), t48652, uint32_t(2)); }); }), zb_26158}; invoke(t48649, NM(312), SITE(30857), t48650, uint32_t(2)); }); }); Value xb_26160 = ({ const Value t48653[] = {Value(Xb_26157), zb_26158}; call(PX_26134, undefined, t48653, uint32_t(2)); });
(void)({ const Value t48654 = rows4_26147; ({ const Value t48655[] = {listed({x_26156, y_26155, xb_26160, Value(Jmin(num(yb_26159), (num(y_26155) - 1.0)))})}; invoke(t48654, NM(2), SITE(30858), t48655, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(rows4_26147, SITE(30859)))) {
continue;
}
double m3_26148 = ({ Value t48656 = get(K_26120, NM(196), SITE(30860)); (num(t48656) / num(add(z_26121, get(K_26120, NM(300), SITE(30861))))); }); double w_26149 = Jmax(1.0, (0.95 * m3_26148)); double w2_26150 = Jmax(0.5, (0.5 * m3_26148));
if ((bare__26139 > 0.02)) {
(void)({ double t48660 = ({ double t48658 = (m3_26148 * num(add(z_26121, get(K_26120, NM(300), SITE(30862))))); (t48658 / num(({ Value t48657 = add(z_26121, D10_26136); add(t48657, get(K_26120, NM(300), SITE(30863))); }))); }); f2954(c2_26128, rows4_26147, m3_26148, t48660, ({ const Value t48659[] = {f2953(listed({Value(112.0), Value(90.0), Value(70.0)}), mixc17_26130, tone3_26132, z_26121, L3_26131), Value((0.9 * bare__26139))}; call(css12_26129, undefined, t48659, uint32_t(2)); })); });
}
if ((bare__26139 > 0.98)) {
continue;
}
(void)({ const Value t48661 = c2_26128; invoke(t48661, NM(174), SITE(30864), nullptr, uint32_t(0)); });
for (Walk t48662(rows4_26147); t48662.next();) { const Value t48663 = listOf(t48662.now()); Value x_26162 = element(t48663, 0.0); Value y_26163 = element(t48663, 1.0); Value xb_26164 = element(t48663, 2.0); Value yb_26165 = element(t48663, 3.0);
{
double h4_26166 = (1.35 * m3_26148);
(void)({ const Value t48664 = c2_26128; ({ const Value t48665[] = {Value((num(x_26162) - (w_26149 / 2.0))), y_26163}; invoke(t48664, NM(181), SITE(30865), t48665, uint32_t(2)); }); });
(void)({ const Value t48666 = c2_26128; ({ const Value t48667[] = {Value((num(x_26162) - (w_26149 / 2.0))), Value((num(y_26163) - (h4_26166 * 0.8)))}; invoke(t48666, NM(180), SITE(30866), t48667, uint32_t(2)); }); });
(void)({ const Value t48668 = c2_26128; ({ const Value t48669[] = {Value((num(xb_26164) - (w2_26150 / 2.0))), Value((num(yb_26165) - (h4_26166 * 0.5)))}; invoke(t48668, NM(180), SITE(30867), t48669, uint32_t(2)); }); });
(void)({ const Value t48670 = c2_26128; ({ const Value t48671[] = {add(xb_26164, Value((w2_26150 / 2.0))), Value((num(yb_26165) - (h4_26166 * 0.5)))}; invoke(t48670, NM(180), SITE(30868), t48671, uint32_t(2)); }); });
(void)({ const Value t48672 = c2_26128; ({ const Value t48673[] = {add(x_26162, Value((w_26149 / 2.0))), Value((num(y_26163) - h4_26166))}; invoke(t48672, NM(180), SITE(30869), t48673, uint32_t(2)); }); });
(void)({ const Value t48674 = c2_26128; ({ const Value t48675[] = {add(x_26162, Value((w_26149 / 2.0))), y_26163}; invoke(t48674, NM(180), SITE(30870), t48675, uint32_t(2)); }); });
(void)({ const Value t48676 = c2_26128; invoke(t48676, NM(179), SITE(30871), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t48684 = ({ const Value t48677[] = {({ const Value t48678[] = {({ const Value t48679[] = {z_26121, ({ const Value t48680 = L3_26131; ({ const Value t48681[] = {leaf4_26140}; invoke(t48680, NM(282), SITE(30872), t48681, uint32_t(1)); }); })}; call(tone3_26132, undefined, t48679, uint32_t(2)); }), get(L3_26131, NM(78), SITE(30873)), Value(({ double t48683 = (0.1 + (0.34 * (1.0 - num(get(L3_26131, NM(278), SITE(30874)))))); (t48683 + (0.1 * num(({ const Value t48682[] = {sd_26135, Value(2532.0), Value(j_26142)}; call(G.hash_228, undefined, t48682, uint32_t(3)); })))); }))}; call(mixc17_26130, undefined, t48678, uint32_t(3)); }), Value((0.92 * (1.0 - bare__26139)))}; call(css12_26129, undefined, t48677, uint32_t(2)); }); set(c2_26128, NM(25), t48684, SITE(30875)); t48684; });
(void)({ const Value t48685 = c2_26128; invoke(t48685, NM(176), SITE(30876), nullptr, uint32_t(0)); });
if (less(z_26121, Value(100.0), 0)) {
{
(void)({ const Value t48687 = ({ const Value t48686[] = {get(K_26120, NM(48), SITE(30877)), Value((0.16 * (1.0 - bare__26139)))}; call(css12_26129, undefined, t48686, uint32_t(2)); }); set(c2_26128, NM(173), t48687, SITE(30878)); t48687; });
(void)({ const double t48688 = 0.6; set(c2_26128, NM(177), Value(t48688), SITE(30879)); t48688; });
(void)({ const Value t48689 = c2_26128; invoke(t48689, NM(178), SITE(30880), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// barerows 80000
Value f2954(Value c2_26167, Value rows4_26168, double m3_26169, double mb_26170, Value col_26171) { 
(void)({ const Value t48695 = col_26171; set(c2_26167, NM(173), t48695, SITE(30885)); t48695; });
(void)({ const Value t48696 = c2_26167; invoke(t48696, NM(174), SITE(30886), nullptr, uint32_t(0)); });
for (Walk t48697(rows4_26168); t48697.next();) { const Value t48698 = listOf(t48697.now()); Value x_26172 = element(t48698, 0.0); Value y_26173 = element(t48698, 1.0); Value xb_26174 = element(t48698, 2.0); Value yb_26175 = element(t48698, 3.0);
{
(void)({ const Value t48699 = c2_26167; ({ const Value t48700[] = {x_26172, y_26173}; invoke(t48699, NM(181), SITE(30887), t48700, uint32_t(2)); }); });
(void)({ const Value t48701 = c2_26167; ({ const Value t48702[] = {x_26172, Value((num(y_26173) - (1.5 * m3_26169)))}; invoke(t48701, NM(180), SITE(30888), t48702, uint32_t(2)); }); });
(void)({ const Value t48703 = c2_26167; ({ const Value t48704[] = {xb_26174, yb_26175}; invoke(t48703, NM(181), SITE(30889), t48704, uint32_t(2)); }); });
(void)({ const Value t48705 = c2_26167; ({ const Value t48706[] = {xb_26174, Value((num(yb_26175) - (1.5 * mb_26170)))}; invoke(t48705, NM(180), SITE(30890), t48706, uint32_t(2)); }); });
}
}
(void)({ const double t48707 = Jmax(0.7, (0.11 * m3_26169)); set(c2_26167, NM(177), Value(t48707), SITE(30891)); t48707; });
(void)({ const Value t48708 = c2_26167; invoke(t48708, NM(178), SITE(30892), nullptr, uint32_t(0)); });
(void)({ const Value t48709 = c2_26167; invoke(t48709, NM(174), SITE(30893), nullptr, uint32_t(0)); });
for (Walk t48710(rows4_26168); t48710.next();) { const Value t48711 = listOf(t48710.now()); Value x_26176 = element(t48711, 0.0); Value y_26177 = element(t48711, 1.0); Value xb_26178 = element(t48711, 2.0); Value yb_26179 = element(t48711, 3.0);
for (Walk t48712(((m3_26169 > 5.0) ? listed({Value(1.35), Value(0.8)}) : listed({Value(1.2)}))); t48712.next();) { Value h4_26180 = t48712.now();
{
(void)({ const Value t48713 = c2_26167; ({ const Value t48714[] = {x_26176, Value((num(y_26177) - (num(h4_26180) * m3_26169)))}; invoke(t48713, NM(181), SITE(30894), t48714, uint32_t(2)); }); });
(void)({ const Value t48715 = c2_26167; ({ const Value t48716[] = {xb_26178, Value((num(yb_26179) - (num(h4_26180) * mb_26170)))}; invoke(t48715, NM(180), SITE(30895), t48716, uint32_t(2)); }); });
}
}
}
(void)({ const double t48717 = Jmax(0.4, (0.025 * m3_26169)); set(c2_26167, NM(177), Value(t48717), SITE(30896)); t48717; });
(void)({ const Value t48718 = c2_26167; invoke(t48718, NM(178), SITE(30897), nullptr, uint32_t(0)); });
(void)({ const Value t48719 = c2_26167; invoke(t48719, NM(174), SITE(30898), nullptr, uint32_t(0)); });
for (Walk t48720(rows4_26168); t48720.next();) { const Value t48721 = listOf(t48720.now()); Value x_26181 = element(t48721, 0.0); Value y_26182 = element(t48721, 1.0); Value xb_26183 = element(t48721, 2.0); Value yb_26184 = element(t48721, 3.0);
{ double e_26185 = 1.0;
for (; (e_26185 < 9.0); (e_26185 = (e_26185 + 1.0))) {
{
double u_26186 = (e_26185 / 9.0); double w_26187 = ((u_26186 * mb_26170) / ((m3_26169 * (1.0 - u_26186)) + (u_26186 * mb_26170))); double s2_26188 = ((m3_26169 * (1.0 - w_26187)) + (mb_26170 * w_26187)); Value X_26189 = add(x_26181, Value(((num(xb_26183) - num(x_26181)) * w_26187))); Value Y_26190 = add(y_26182, Value(((num(yb_26184) - num(y_26182)) * w_26187))); double d_26191 = ((truthy(double(i32(e_26185) & i32(1.0))) ? 0.16 : (-0.16)) * s2_26188);
(void)({ const Value t48723 = c2_26167; ({ const Value t48724[] = {X_26189, Y_26190}; invoke(t48723, NM(181), SITE(30899), t48724, uint32_t(2)); }); });
(void)({ const Value t48725 = c2_26167; ({ const Value t48726[] = {Value((num(X_26189) - (d_26191 * 0.4))), Value((num(Y_26190) - (0.45 * s2_26188)))}; invoke(t48725, NM(180), SITE(30900), t48726, uint32_t(2)); }); });
(void)({ const Value t48727 = c2_26167; ({ const Value t48728[] = {add(X_26189, Value(d_26191)), Value((num(Y_26190) - (0.8 * s2_26188)))}; invoke(t48727, NM(180), SITE(30901), t48728, uint32_t(2)); }); });
}
} }
}
(void)({ const double t48729 = Jmax(0.5, (0.08 * m3_26169)); set(c2_26167, NM(177), Value(t48729), SITE(30902)); t48729; });
(void)({ const Value t48730 = c2_26167; invoke(t48730, NM(178), SITE(30903), nullptr, uint32_t(0)); });
return undefined;
}
// function 80162
Value w2968(const Call& c) { (void)c;   const Value X_26308 = c.fn->held_()[0];  Value q2_26317 = c[0]; 
return Value(((equal(get(q2_26317, NM(56), SITE(31059)), TX(56)) && less(X_26308, get(q2_26317, NM(77), SITE(31060)), 1)) && less(X_26308, get(q2_26317, NM(75), SITE(31061)), 0)));
}
// make6 90314
Value f3128(double n3_27767, double W9_27764, double H6_27765, Value q2_27761, Value lo_27757, Value paint4_27760) { Globals& G = *now_; 
Value el2_27768 = ({ const Value t52323 = global(NM(5), SITE(32926)); ({ const Value t52324[] = {TX(18)}; invoke(t52323, NM(39), SITE(32927), t52324, uint32_t(1)); }); });
(void)({ const double t52325 = W9_27764; set(el2_27768, NM(27), Value(t52325), SITE(32928)); t52325; });
(void)({ const double t52326 = H6_27765; set(el2_27768, NM(40), Value(t52326), SITE(32929)); t52326; });
Value c2_27769 = ({ const Value t52327 = el2_27768; ({ const Value t52328[] = {TX(19)}; invoke(t52327, NM(41), SITE(32930), t52328, uint32_t(1)); }); });
if (!truthy(c2_27769)) {
return null;
}
(void)({ const Value t52329 = c2_27769; ({ const Value t52330[] = {q2_27761, Value(0.0), Value(0.0), Value((-num(q2_27761))), Value((W9_27764 / 2.0)), Value(((H6_27765 - 1.0) + (num(lo_27757) * num(q2_27761))))}; invoke(t52329, NM(1069), SITE(32931), t52330, uint32_t(6)); }); });
(void)({ const Value t52331[] = {({ const Value t52332[] = {c2_27769, Value(n3_27767), Value(({ double t52333 = (1.0 / num(q2_27761)); (t52333 * num(call(G.dpr_2889, undefined, nullptr, uint32_t(0)))); }))}; construct(G.Brush_2885, t52332, uint32_t(3)); })}; call(paint4_27760, undefined, t52331, uint32_t(1)); });
return el2_27768;
}
// walkers2 91827
Value f3179(Value K_28155, Value Q4_28156, double z_28157, double v_28158, double G17_28159, double share8_28160, double key7_28161, Value o_28162) { Globals& G = *now_; if (missing(o_28162)) o_28162 = Value(object()); 
if (truthy(get(K_28155, NM(1619), SITE(33507)))) {
return undefined;
}
const Value t53135 = K_28155; needObject(t53135); Value time_28163 = get(t53135, NM(148), SITE(33508)); const Value t53137 = listOf(({ const Value t53136[] = {K_28155, Value(z_28157), Value(3.0)}; call(G.span3_2932, undefined, t53136, uint32_t(3)); })); Value x02_28164 = element(t53137, 0.0); Value x12_28165 = element(t53137, 1.0); double off3_28166 = (v_28158 * num(time_28163)); double dir_28167 = Jsign(v_28158);
{ Box* i_28168 = box(Value((std::floor(((num(x02_28164) - off3_28166) / G17_28159)) - 1.0)));
for (bool t53138 = false;; t53138 = true) { if (t53138) { i_28168 = box(i_28168->v); (i_28168->v = Value((num(i_28168->v) + 1.0)));
 } if (!({ Value t53139 = i_28168->v; less(t53139, Value((std::ceil(((num(x12_28165) - off3_28166) / G17_28159)) + 1.0)), 2); })) break;
{
Value r_28169 = Value(function(w3180, "r", 1, {Q4_28156, Value(key7_28161), Value(reinterpret_cast<uint64_t>(i_28168), 0)}, 2));
if (less(f3180(Value(0.0), Q4_28156, key7_28161, i_28168), Value(share8_28160), 1)) {
continue;
}
double X_28170 = ((num(({ Value t53140 = i_28168->v; add(t53140, Value((0.8 * num(f3180(Value(1.0), Q4_28156, key7_28161, i_28168))))); })) * G17_28159) + off3_28166); double end_28171 = ({ double t53145 = (X_28170 - num(({ const Value t53141 = Q4_28156; ({ const Value t53142[] = {Value(z_28157)}; invoke(t53141, NM(120), SITE(33509), t53142, uint32_t(1)); }); }))); Jmin(t53145, (num(({ const Value t53143 = Q4_28156; ({ const Value t53144[] = {Value(z_28157)}; invoke(t53143, NM(121), SITE(33510), t53144, uint32_t(1)); }); })) - X_28170)); }); Value a2_28172 = ({ const Value t53146[] = {Value(end_28171), Value(8.0), Value(18.0)}; call(G.ease_227, undefined, t53146, uint32_t(3)); });
if (less(a2_28172, Value(0.0), 2)) {
continue;
}
double id_28173 = std::floor((num(f3180(Value(2.0), Q4_28156, key7_28161, i_28168)) * 1000000.0)); Value L3_28174 = (truthy(get(o_28162, NM(116), SITE(33512))) ? ({ const Value t53147 = o_28162; ({ const Value t53148[] = {Value(id_28173), r_28169}; invoke(t53147, NM(116), SITE(33511), t53148, uint32_t(2)); }); }) : f3170(Value(id_28173))); double w_28175 = ({ double t53151 = ((({ double t53149 = (num(time_28163) * std::fabs(v_28158)); (t53149 + (40.0 * num(f3180(Value(3.0), Q4_28156, key7_28161, i_28168)))); }) / 0.72) * M_PI); (t53151 / num(({ const Value t53150 = get(L3_28174, NM(158), SITE(33513)); truthy(t53150) ? t53150 : Value(1.0); }))); }); Value was_28176 = get(get(K_28155, NM(154), SITE(33514)), NM(45), SITE(33515));
(void)({ Value t53153 = get(K_28155, NM(154), SITE(33516)); ({ const double t53152 = (num(was_28176) * num(a2_28172)); set(t53153, NM(45), Value(t53152), SITE(33517)); t53152; }); });
if (({ Value t53155 = f3180(Value(4.0), Q4_28156, key7_28161, i_28168); less(t53155, ({ const Value t53154 = get(o_28162, NM(1628), SITE(33518)); !t53154.none() ? t53154 : Value(0.3); }), 0); })) {
{
Value M7_28178 = (truthy(get(o_28162, NM(116), SITE(33520))) ? ({ const Value t53156 = o_28162; ({ const Value t53157[] = {Value((id_28173 + 7.0)), r_28169}; invoke(t53156, NM(116), SITE(33519), t53157, uint32_t(2)); }); }) : f3170(Value((id_28173 + 7.0))));
(void)({ double t53159 = (X_28170 - (dir_28167 * (0.8 + (0.3 * num(f3180(Value(5.0), Q4_28156, key7_28161, i_28168)))))); f3173(K_28155, Value(t53159), Value((z_28157 + 0.35)), ({ Obj* t53158 = object(4); copyInto(t53158, M7_28178); t53158->put(NM(136), Value(((w_28175 / 0.97) + 1.0))); t53158->put(NM(139), Value(dir_28167)); t53158->put(NM(49), Value(id_28173)); Value{t53158}; }), MISSING); });
}
}
(void)f3173(K_28155, Value(X_28170), Value(z_28157), ({ Obj* t53160 = object(5); copyInto(t53160, L3_28174); t53160->put(NM(136), Value(w_28175)); t53160->put(NM(139), Value(dir_28167)); t53160->put(NM(49), Value(id_28173)); t53160->put(NM(351), get(o_28162, NM(351), SITE(33521))); Value{t53160}; }), MISSING);
if (({ Value t53162 = f3180(Value(6.0), Q4_28156, key7_28161, i_28168); less(t53162, ({ const Value t53161 = get(o_28162, NM(1629), SITE(33522)); !t53161.none() ? t53161 : Value(0.12); }), 0); })) {
(void)f3175(K_28155, (X_28170 + (dir_28167 * 1.3)), (z_28157 - 0.1), dir_28167, w_28175, f3180(Value(7.0), Q4_28156, key7_28161, i_28168));
}
(void)({ const Value t53163 = was_28176; set(get(K_28155, NM(154), SITE(33523)), NM(45), t53163, SITE(33524)); t53163; });
}
} }
return undefined;
}
// robots 92178
Value f3228(Value K_28369, Value Q4_28370, double z_28371, Value share8_28372) { Globals& G = *now_; 
if (truthy(get(K_28369, NM(1619), SITE(33805)))) {
return undefined;
}
const Value t53661 = K_28369; needObject(t53661); Value time_28373 = get(t53661, NM(148), SITE(33806)); double v_28374 = 1.9; double G17_28375 = 36.0; const Value t53663 = listOf(({ const Value t53662[] = {K_28369, Value(z_28371), Value(3.0)}; call(G.span3_2932, undefined, t53662, uint32_t(3)); })); Value x02_28376 = element(t53663, 0.0); Value x12_28377 = element(t53663, 1.0); double off3_28378 = (v_28374 * num(time_28373));
{ double i_28379 = (std::floor(((num(x02_28376) - off3_28378) / G17_28375)) - 1.0);
for (; ({ double t53665 = i_28379; (t53665 <= std::ceil(((num(x12_28377) - off3_28378) / G17_28375))); }); (i_28379 = (i_28379 + 1.0))) {
{
if (less(({ const Value t53666[] = {get(Q4_28370, NM(131), SITE(33807)), Value(7390.0), Value(i_28379)}; call(G.hash_228, undefined, t53666, uint32_t(3)); }), share8_28372, 1)) {
continue;
}
double X_28380 = ((i_28379 * G17_28375) + off3_28378);
if ((less(Value(X_28380), add(({ const Value t53667 = Q4_28370; ({ const Value t53668[] = {Value(z_28371)}; invoke(t53667, NM(120), SITE(33808), t53668, uint32_t(1)); }); }), Value(10.0)), 0) || (X_28380 > (num(({ const Value t53669 = Q4_28370; ({ const Value t53670[] = {Value(z_28371)}; invoke(t53669, NM(121), SITE(33809), t53670, uint32_t(1)); }); })) - 10.0)))) {
continue;
}
(void)({ const Value t53671 = K_28369; ({ const Value t53672[] = {made(SHAPE(503), {TX(2178), Value(double(i32(i_28379) & i32(7.0))), Value(X_28380), Value(1.0), Value(v_28374), Value(1.24), ({ Value t53673 = listed({TX(2179), TX(1376), TX(1382)}); element(t53673, Jmod(std::fabs(i_28379), 3.0)); }), Value(X_28380), Value(0.0)}), Value(z_28371), Value(function(w3229, "", 1, {K_28369}, 2))}; invoke(t53671, NM(1501), SITE(33810), t53672, uint32_t(3)); }); });
}
} }
return undefined;
}
// r 92549
Value f3264(double n3_28599, Value Q4_28587, double z_28588, Box* i_28593) { Globals& G = *now_; 
return ({ const Value t54275[] = {get(Q4_28587, NM(131), SITE(34117)), Value((7600.0 + n3_28599)), Value(double(i32(z_28588) | i32(0.0))), i_28593->v}; call(G.hash_228, undefined, t54275, uint32_t(4)); });
}
// molten 92770
Value f3283(Value K_28764, Value Q4_28765, double z_28766) { Globals& G = *now_; 
if (truthy(get(K_28764, NM(1619), SITE(34400)))) {
{
(void)({ const Value t54750 = K_28764; ({ const Value t54751[] = {TX(2198), made(SHAPE(500), {Value(z_28766)})}; invoke(t54750, NM(1619), SITE(34401), t54751, uint32_t(2)); }); });
return undefined;
}
}
const Value t54752 = K_28764; needObject(t54752); Value c2_28767 = get(t54752, NM(154), SITE(34402)); Value time_28768 = get(t54752, NM(148), SITE(34403)); const Value t54754 = listOf(({ const Value t54753[] = {K_28764, Value(z_28766), Value(9.0)}; call(G.span3_2932, undefined, t54753, uint32_t(3)); })); Value x02_28769 = element(t54754, 0.0); Value x12_28770 = element(t54754, 1.0); double a2_28771 = Jmax(num(x02_28769), num(add(({ const Value t54755 = Q4_28765; ({ const Value t54756[] = {Value(z_28766)}; invoke(t54755, NM(120), SITE(34404), t54756, uint32_t(1)); }); }), Value(6.0)))); double b_28772 = Jmin(num(x12_28770), (num(({ const Value t54757 = Q4_28765; ({ const Value t54758[] = {Value(z_28766)}; invoke(t54757, NM(121), SITE(34405), t54758, uint32_t(1)); }); })) - 6.0));
if ((b_28772 <= a2_28771)) {
return undefined;
}
double m3_28774 = ({ Value t54759 = get(K_28764, NM(196), SITE(34406)); (num(t54759) / num(add(Value(z_28766), get(K_28764, NM(300), SITE(34407))))); }); double h4_28775 = Jmax(2.4, (2.2 * m3_28774)); Value g_28776 = ({ const Value t54760 = c2_28767; ({ const Value t54761[] = {Value(0.0), Value((num(f3284(get(K_28764, NM(77), SITE(34408)), K_28764, Q4_28765, z_28766)) - (26.0 * m3_28774))), Value(0.0), add(f3284(get(K_28764, NM(77), SITE(34409)), K_28764, Q4_28765, z_28766), Value(h4_28775))}; invoke(t54760, NM(280), SITE(34410), t54761, uint32_t(4)); }); });
(void)({ const Value t54762 = g_28776; ({ const Value t54763[] = {Value(0.0), ({ const Value t54764 = K_28764; ({ const Value t54765[] = {listed({Value(255.0), Value(130.0), Value(50.0)}), Value(0.0)}; invoke(t54764, NM(248), SITE(34411), t54765, uint32_t(2)); }); })}; invoke(t54762, NM(43), SITE(34412), t54763, uint32_t(2)); }); });
(void)({ const Value t54766 = g_28776; ({ const Value t54767[] = {Value(1.0), ({ const Value t54768 = K_28764; ({ const Value t54769[] = {listed({Value(255.0), Value(140.0), Value(60.0)}), Value(0.5)}; invoke(t54768, NM(248), SITE(34413), t54769, uint32_t(2)); }); })}; invoke(t54766, NM(43), SITE(34414), t54767, uint32_t(2)); }); });
(void)({ const Value t54770 = g_28776; set(c2_28767, NM(25), t54770, SITE(34415)); t54770; });
(void)({ const Value t54771 = c2_28767; ({ const Value t54772[] = {({ const Value t54773 = K_28764; ({ const Value t54774[] = {Value(a2_28771), Value(z_28766)}; invoke(t54773, NM(311), SITE(34416), t54774, uint32_t(2)); }); }), Value((num(f3284(get(K_28764, NM(77), SITE(34417)), K_28764, Q4_28765, z_28766)) - (26.0 * m3_28774))), Value(({ Value t54779 = ({ const Value t54775 = K_28764; ({ const Value t54776[] = {Value(b_28772), Value(z_28766)}; invoke(t54775, NM(311), SITE(34418), t54776, uint32_t(2)); }); }); (num(t54779) - num(({ const Value t54777 = K_28764; ({ const Value t54778[] = {Value(a2_28771), Value(z_28766)}; invoke(t54777, NM(311), SITE(34419), t54778, uint32_t(2)); }); }))); })), Value(((26.0 * m3_28774) + h4_28775))}; invoke(t54771, NM(44), SITE(34420), t54772, uint32_t(4)); }); });
(void)({ const Value t54780 = c2_28767; invoke(t54780, NM(174), SITE(34421), nullptr, uint32_t(0)); });
(void)({ const Value t54781 = c2_28767; ({ const Value t54782[] = {({ const Value t54783 = K_28764; ({ const Value t54784[] = {Value(a2_28771), Value(z_28766)}; invoke(t54783, NM(311), SITE(34422), t54784, uint32_t(2)); }); }), f3284(Value(a2_28771), K_28764, Q4_28765, z_28766)}; invoke(t54781, NM(181), SITE(34423), t54782, uint32_t(2)); }); });
(void)({ const Value t54785 = c2_28767; ({ const Value t54786[] = {({ const Value t54787 = K_28764; ({ const Value t54788[] = {Value(b_28772), Value(z_28766)}; invoke(t54787, NM(311), SITE(34424), t54788, uint32_t(2)); }); }), f3284(Value(b_28772), K_28764, Q4_28765, z_28766)}; invoke(t54785, NM(180), SITE(34425), t54786, uint32_t(2)); }); });
(void)({ const Value t54789 = c2_28767; ({ const Value t54790[] = {({ const Value t54791 = K_28764; ({ const Value t54792[] = {Value(b_28772), Value(z_28766)}; invoke(t54791, NM(311), SITE(34426), t54792, uint32_t(2)); }); }), add(f3284(Value(b_28772), K_28764, Q4_28765, z_28766), Value(h4_28775))}; invoke(t54789, NM(180), SITE(34427), t54790, uint32_t(2)); }); });
(void)({ const Value t54793 = c2_28767; ({ const Value t54794[] = {({ const Value t54795 = K_28764; ({ const Value t54796[] = {Value(a2_28771), Value(z_28766)}; invoke(t54795, NM(311), SITE(34428), t54796, uint32_t(2)); }); }), add(f3284(Value(a2_28771), K_28764, Q4_28765, z_28766), Value(h4_28775))}; invoke(t54793, NM(180), SITE(34429), t54794, uint32_t(2)); }); });
(void)({ const Value t54799 = ({ const Value t54797 = K_28764; ({ const Value t54798[] = {listed({Value(255.0), Value(176.0), Value(84.0)})}; invoke(t54797, NM(248), SITE(34430), t54798, uint32_t(1)); }); }); set(c2_28767, NM(25), t54799, SITE(34431)); t54799; });
(void)({ const Value t54800 = c2_28767; invoke(t54800, NM(176), SITE(34432), nullptr, uint32_t(0)); });
(void)({ const Value t54803 = ({ const Value t54801 = K_28764; ({ const Value t54802[] = {listed({Value(255.0), Value(240.0), Value(190.0)}), Value(0.8)}; invoke(t54801, NM(248), SITE(34433), t54802, uint32_t(2)); }); }); set(c2_28767, NM(25), t54803, SITE(34434)); t54803; });
double off3_28777 = (num(time_28768) * 1.6);
{ double i_28779 = std::floor(((a2_28771 - off3_28777) / 7.0));
for (; (i_28779 < ((b_28772 - off3_28777) / 7.0)); (i_28779 = (i_28779 + 1.0))) {
{
Value r_28780 = ({ const Value t54805[] = {Value(3.0), Value(i_28779)}; call(G.hash_228, undefined, t54805, uint32_t(2)); });
if (less(r_28780, Value(0.6), 1)) {
continue;
}
double X_28781 = ((i_28779 * 7.0) + off3_28777);
if (((X_28781 < a2_28771) || ((X_28781 + 4.0) > b_28772))) {
continue;
}
(void)({ const Value t54806 = c2_28767; ({ const Value t54807[] = {({ const Value t54808 = K_28764; ({ const Value t54809[] = {Value(X_28781), Value(z_28766)}; invoke(t54808, NM(311), SITE(34435), t54809, uint32_t(2)); }); }), ({ Value t54811 = f3284(Value(X_28781), K_28764, Q4_28765, z_28766); add(t54811, Value((h4_28775 * (0.2 + (0.5 * num(({ const Value t54810[] = {Value(4.0), Value(i_28779)}; call(G.hash_228, undefined, t54810, uint32_t(2)); }))))))); }), Value(((1.5 + (3.0 * num(r_28780))) * m3_28774)), Value(Jmax(1.0, (0.4 * m3_28774)))}; invoke(t54806, NM(44), SITE(34436), t54807, uint32_t(4)); }); });
}
} }
return undefined;
}
// nearGlass 93115
Value f3324(Value K_29028) { Globals& G = *now_; 
Value t_29029 = ({ const Value t55346[] = {get(K_29028, NM(144), SITE(34821)), get(K_29028, NM(77), SITE(34822))}; call(G.underAt_2857, undefined, t55346, uint32_t(2)); });
if (truthy(t_29029)) {
{
for (Walk t55347(get(t_29029, NM(76), SITE(34823))); t55347.next();) { Value h4_29030 = t55347.now();
if ((({ Value t55348 = get(h4_29030, NM(121), SITE(34824)); less(t55348, get(K_29028, NM(142), SITE(34825)), 1); }) && ({ Value t55349 = get(h4_29030, NM(120), SITE(34826)); less(t55349, get(K_29028, NM(143), SITE(34827)), 0); }))) {
(void)f3316(K_29028, ({ const Value t55350[] = {get(K_29028, NM(144), SITE(34828)), h4_29030}; call(G.hallPlace_2939, undefined, t55350, uint32_t(2)); }));
}
}
}
}
for (Walk t55351(({ const Value t55352[] = {get(K_29028, NM(144), SITE(34829)), get(K_29028, NM(142), SITE(34830)), get(K_29028, NM(143), SITE(34831))}; call(G.domesNear_2868, undefined, t55352, uint32_t(3)); })); t55351.next();) { Value d_29031 = t55351.now();
(void)f3316(K_29028, ({ const Value t55353[] = {get(K_29028, NM(144), SITE(34832)), d_29031}; call(G.domePlace_2940, undefined, t55353, uint32_t(2)); }));
}
for (Walk t55354(({ const Value t55355[] = {get(K_29028, NM(144), SITE(34833)), Value((num(get(K_29028, NM(77), SITE(34834))) - 60.0)), add(get(K_29028, NM(77), SITE(34835)), Value(60.0))}; call(G.domesNear_2868, undefined, t55355, uint32_t(3)); })); t55354.next();) { Value d_29032 = t55354.now();
(void)f3302(K_29028, ({ const Value t55356[] = {get(K_29028, NM(144), SITE(34836)), d_29032}; call(G.domePlace_2940, undefined, t55356, uint32_t(2)); }), TX(721));
}
return undefined;
}
// function 93201
Value w3342(const Call& c) { Globals& G = *now_; (void)c;     Value x_29094 = c[0]; Value e_29095 = c[1]; 
return ({ const Value t55454[] = {Value(std::tan(({ Value t55456 = ({ const Value t55455[] = {e_29095, Value(0.0), Value(60.0)}; call(G.clamp4_224, undefined, t55455, uint32_t(3)); }); (num(t55456) * G.RAD8_2978); })))}; call(G.space_2982, undefined, t55454, uint32_t(1)); });
}
// at15 94141
Value f3391(double z0_29571, double h0_29572, Value z1_29573, double h1_29574, Value col_29575, Value c2_29559, Value PX_29560, double a2_29565, Value PY_29561, double b_29566, Value K_29557) { 
(void)({ const Value t56455 = c2_29559; invoke(t56455, NM(174), SITE(35479), nullptr, uint32_t(0)); });
(void)({ const Value t56456 = c2_29559; ({ const Value t56457[] = {({ const Value t56458[] = {Value(a2_29565), Value(z0_29571)}; call(PX_29560, undefined, t56458, uint32_t(2)); }), ({ const Value t56459[] = {add(f3390(a2_29565, K_29557), Value(h0_29572)), Value(z0_29571)}; call(PY_29561, undefined, t56459, uint32_t(2)); })}; invoke(t56456, NM(181), SITE(35480), t56457, uint32_t(2)); }); });
(void)({ const Value t56460 = c2_29559; ({ const Value t56461[] = {({ const Value t56462[] = {Value(b_29566), Value(z0_29571)}; call(PX_29560, undefined, t56462, uint32_t(2)); }), ({ const Value t56463[] = {add(f3390(b_29566, K_29557), Value(h0_29572)), Value(z0_29571)}; call(PY_29561, undefined, t56463, uint32_t(2)); })}; invoke(t56460, NM(180), SITE(35481), t56461, uint32_t(2)); }); });
(void)({ const Value t56464 = c2_29559; ({ const Value t56465[] = {({ const Value t56466[] = {Value(b_29566), z1_29573}; call(PX_29560, undefined, t56466, uint32_t(2)); }), ({ const Value t56467[] = {add(f3390(b_29566, K_29557), Value(h1_29574)), z1_29573}; call(PY_29561, undefined, t56467, uint32_t(2)); })}; invoke(t56464, NM(180), SITE(35482), t56465, uint32_t(2)); }); });
(void)({ const Value t56468 = c2_29559; ({ const Value t56469[] = {({ const Value t56470[] = {Value(a2_29565), z1_29573}; call(PX_29560, undefined, t56470, uint32_t(2)); }), ({ const Value t56471[] = {add(f3390(a2_29565, K_29557), Value(h1_29574)), z1_29573}; call(PY_29561, undefined, t56471, uint32_t(2)); })}; invoke(t56468, NM(180), SITE(35483), t56469, uint32_t(2)); }); });
(void)({ const Value t56472 = c2_29559; invoke(t56472, NM(179), SITE(35484), nullptr, uint32_t(0)); });
(void)({ const Value t56473 = col_29575; set(c2_29559, NM(25), t56473, SITE(35485)); t56473; });
(void)({ const Value t56474 = c2_29559; invoke(t56474, NM(176), SITE(35486), nullptr, uint32_t(0)); });
return undefined;
}
// function 96161
Value w3469(const Call& c) { (void)c;   const double X_30152 = num(c.fn->held_()[0]); const double G17_30146 = num(c.fn->held_()[1]);  Value q2_30157 = c[0]; 
return Value(((equal(get(q2_30157, NM(56), SITE(36276)), TX(194)) && less(get(q2_30157, NM(133), SITE(36277)), Value(90.0), 0)) && (std::fabs(((X_30152 + (G17_30146 / 2.0)) - num(get(q2_30157, NM(77), SITE(36278))))) < 26.0)));
}
// r 97386
Value f3517(double e_30555, Value sd_30542, Value n3_30527, Box* i_30545) { Globals& G = *now_; 
return ({ const Value t58513[] = {sd_30542, Value(((3560.0 + (num(n3_30527) * 10.0)) + e_30555)), i_30545->v}; call(G.hash_228, undefined, t58513, uint32_t(3)); });
}
// leg3 97700
Value f3543(double a2_30749, double b_30750, Value col_30751, double q2_30752, double lw_30745, Value P15_30740) { if (missing(q2_30752)) q2_30752 = lw_30745; 
Value l_30753 = listed({Value(array()), Value(array())});
{ double h4_30754 = a2_30749;
for (; (h4_30754 <= b_30750); (void)(h4_30754 = (h4_30754 + ((b_30750 - a2_30749) / 8.0)))) {
{
(void)({ const Value t58898 = element(l_30753, 0.0); ({ const Value t58899[] = {listed({Value((-num(f3542(h4_30754)))), Value(h4_30754)})}; invoke(t58898, NM(2), SITE(37032), t58899, uint32_t(1)); }); });
(void)({ const Value t58900 = element(l_30753, 1.0); ({ const Value t58901[] = {listed({f3542(h4_30754), Value(h4_30754)})}; invoke(t58900, NM(2), SITE(37033), t58901, uint32_t(1)); }); });
}
} }
(void)({ const Value t58902 = P15_30740; ({ const Value t58903[] = {l_30753, col_30751, Value(q2_30752)}; invoke(t58902, NM(261), SITE(37034), t58903, uint32_t(3)); }); });
return undefined;
}
// function 98005
Value w3578(const Call& c) { (void)c;     Value v_30994 = c[0]; 
return Value((num(v_30994) * 0.86));
}
// function 98887
Value w3669(const Call& c) { (void)c;   const Value G17_31590 = c.fn->held_()[0];  Value __31593 = c[0]; Value e_31594 = c[1]; 
return listed({listed({Value(((num(e_31594) * num(G17_31590)) / 8.0)), Value(0.0)}), listed({Value(((num(e_31594) * num(G17_31590)) / 8.0)), Value(1.2)})});
}
// function 99171
Value w3684(const Call& c) { (void)c;     Value y_31720 = c[0]; 
return listed({listed({Value((-3.6)), Value((num(y_31720) * 0.5))}), listed({Value((-0.2)), Value(((num(y_31720) * 0.5) + 0.2))})});
}
// r 104005
Value f3814(Value e_32942, Value sd_32913, Box* i_32926, Box* j_32922, Value side7_32924) { Globals& G = *now_; 
return ({ const Value t64172[] = {sd_32913, add(Value(1690.0), e_32942), ({ double t64173 = (num(i_32926->v) * 128.0); add(Value(t64173), j_32922->v); }), side7_32924}; call(G.hash_228, undefined, t64172, uint32_t(4)); });
}
Value w3814(const Call& c) { (void)c; const Value sd_32913 = c.fn->held_()[0]; Box* i_32926 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* j_32922 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value side7_32924 = c.fn->held_()[3]; return Value(f3814(c[0], sd_32913, i_32926, j_32922, side7_32924)); }
// put7 104197
Value f3859(Value X_33253, Value z_33254, Value side7_33255, Value sc_33234, Value out10_33236) { Globals& G = *now_; 
Value p_33256 = ({ const Value t64613 = sc_33234; ({ const Value t64614[] = {X_33253, out10_33236}; invoke(t64613, NM(188), SITE(39859), t64614, uint32_t(2)); }); }); Value e_33257 = (less(side7_33255, Value(0.0), 0) ? get(p_33256, NM(1688), SITE(39860)) : get(p_33256, NM(1703), SITE(39861))); double o_33258 = Jmax(num(e_33257), (less(side7_33255, Value(0.0), 0) ? (num(z_33254) - 30.0) : (num(add(e_33257, z_33254)) - 35.6))); Value l_33259 = ({ const Value t64615[] = {p_33256, Value((num(side7_33255) * o_33258))}; call(G.bow2_3387, undefined, t64615, uint32_t(2)); });
return made(SHAPE(602), {({ Value t64616 = get(p_33256, NM(7), SITE(39862)); add(t64616, Value((num(get(p_33256, NM(154), SITE(39863))) * num(l_33259)))); }), ({ Value t64617 = get(p_33256, NM(133), SITE(39864)); add(t64617, Value((num(get(p_33256, NM(140), SITE(39865))) * num(l_33259)))); }), ({ const Value t64618 = sc_33234; ({ const Value t64619[] = {p_33256, side7_33255, Value(o_33258), X_33253}; invoke(t64618, NM(1194), SITE(39866), t64619, uint32_t(4)); }); })});
}
// function 104545
Value w3930(const Call& c) { (void)c;     Value e_33588 = c[0]; 
return get(get(e_33588, NM(1016), SITE(40430)), NM(152), SITE(40431));
}
// age2 105936
double f4031(double s2_34343, Value t_34294, Value K_34298) { Globals& G = *now_; 
return (0.93 + (0.13 * num(({ const Value t66810[] = {Value(double(i32(num(get(t_34294, NM(77), SITE(41292)))) | i32(0.0))), Value(1242.0), Value(f4030(s2_34343, t_34294, K_34298))}; call(G.hash_228, undefined, t66810, uint32_t(3)); }))));
}
// function 108679
Value w4123(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_34849 = c.fn->held_()[0]; const Value R4_34850 = c.fn->held_()[1]; const Value out10_34848 = c.fn->held_()[2];  Value i_35082 = c[0]; Value X_35083 = c[1]; Value h4_35084 = c[2]; 
for (Walk t67511(listed({listed({L3_34849, Value(0.0)}), listed({R4_34850, Value(1.0)})})); t67511.next();) { const Value t67512 = listOf(t67511.now()); Value e_35085 = element(t67512, 0.0); Value j_35086 = element(t67512, 1.0);
if (less(({ const Value t67513[] = {j_35086}; call(h4_35084, undefined, t67513, uint32_t(1)); }), Value(0.8), 0)) {
{
double w_35087 = ({ double t67515 = (0.5 + (1.5 * num(({ const Value t67514[] = {j_35086, Value(1.0)}; call(h4_35084, undefined, t67514, uint32_t(2)); })))); (t67515 * (less(e_35085, Value(0.0), 0) ? 1.2 : (-0.7))); }); double l_35088 = (5.0 + (9.0 * num(({ const Value t67516[] = {j_35086, Value(2.0)}; call(h4_35084, undefined, t67516, uint32_t(2)); }))));
for (Walk t67517(listed({listed({Value(1.0), Value(0.55)}), listed({Value(0.7), Value(1.0)})})); t67517.next();) { const Value t67518 = listOf(t67517.now()); Value k_35089 = element(t67518, 0.0); Value q3_35090 = element(t67518, 1.0);
(void)({ const Value t67519 = out10_34848; ({ const Value t67520[] = {made(SHAPE(614), {listed({listed({X_35083, e_35085}), listed({add(X_35083, Value((l_35088 * num(k_35089)))), e_35085}), listed({add(X_35083, Value(((l_35088 * num(k_35089)) * 0.7))), add(e_35085, Value(((w_35087 * num(k_35089)) * 0.8)))}), listed({add(X_35083, Value(((l_35088 * num(k_35089)) * 0.35))), add(e_35085, Value((w_35087 * num(k_35089))))})}), ({ const Value t67521[] = {listed({Value(206.0), Value(192.0), Value(158.0)}), Value((0.52 + (0.48 * num(q3_35090))))}; call(G.dim8_3568, undefined, t67521, uint32_t(2)); })})}; invoke(t67519, NM(2), SITE(41554), t67520, uint32_t(1)); }); });
}
}
}
}
if (less(({ const Value t67522[] = {Value(5.0)}; call(h4_35084, undefined, t67522, uint32_t(1)); }), Value(0.3), 0)) {
(void)({ double t67525 = ((-5.0) + (6.0 * num(({ const Value t67523[] = {Value(6.0)}; call(h4_35084, undefined, t67523, uint32_t(1)); })))); double t67526 = (3.0 + (3.0 * num(({ const Value t67524[] = {Value(7.0)}; call(h4_35084, undefined, t67524, uint32_t(1)); })))); f4087(X_35083, Value(t67525), t67526, 0.5, listed({Value(1.2), Value(1.15), Value(1.02)}), MISSING, out10_34848); });
}
return undefined;
}
// function 111149
Value w4214(const Call& c) { (void)c;   const Value l_35782 = c.fn->held_()[0];  Value a2_35798 = c[0]; Value b_35799 = c[1]; 
return Value(({ double t68937 = ({ Value t68935 = get(element(l_35782, b_35799), NM(4), SITE(42605)); (num(t68935) * num(get(element(l_35782, b_35799), NM(197), SITE(42606)))); }); (t68937 - ({ Value t68936 = get(element(l_35782, a2_35798), NM(4), SITE(42607)); (num(t68936) * num(get(element(l_35782, a2_35798), NM(197), SITE(42608)))); })); }));
}
// function 111289
Value w4224(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_35840 = c.fn->held_()[0]; const Value b_35841 = c.fn->held_()[1]; const Value c2_35842 = c.fn->held_()[2];  Value q2_35844 = c[0]; 
return ({ const bool t69103 = ((!equal(q2_35844, a2_35840) && !equal(q2_35844, b_35841)) && !equal(q2_35844, c2_35842)); !t69103 ? Value(t69103) : ({ const Value t69102[] = {listed({a2_35840, b_35841, c2_35842}), element(q2_35844, 0.0), element(q2_35844, 1.0)}; call(G.inside9_3674, undefined, t69102, uint32_t(3)); }); });
}
// function 111834
Value w4330(const Call& c) { (void)c;   const double nx_36343 = num(c.fn->held_()[0]); Box* y12_36377 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* y02_36376 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value l_36373 = c.fn->held_()[3];   
double a2_36413 = nx_36343; double b2_36414 = 0.0; double u_36415 = nx_36343; double v_36416 = 0.0;
double h5_36417 = ({ Value t69935 = y12_36377->v; (num(t69935) - num(y02_36376->v)); });
for (Walk t69936(l_36373); t69936.next();) { Value e_36418 = t69936.now();
{
double x_36419 = Jmod(num(e_36418), nx_36343); double y_36420 = double(i32((num(e_36418) / nx_36343)) | i32(0.0));
if (less(Value(y_36420), add(y02_36376->v, Value((h5_36417 * 0.68))), 1)) {
{
(void)(a2_36413 = Jmin(a2_36413, x_36419));
(void)(b2_36414 = Jmax(b2_36414, (x_36419 + 1.0)));
}
}
if (less(Value(y_36420), add(y02_36376->v, Value((h5_36417 * 0.4))), 0)) {
{
(void)(u_36415 = Jmin(u_36415, x_36419));
(void)(v_36416 = Jmax(v_36416, (x_36419 + 1.0)));
}
}
}
}
return Value(({ double t69939 = ({ double t69937 = b2_36414; (t69937 - a2_36413); }); (t69939 < (0.42 * ({ double t69938 = v_36416; (t69938 - u_36415); }))); }));
}
// at15 112031
Value f4351(Value x_36557, Value y_36558, Value b_36559, Value ex_36554, Value eb_36555) { 
return listed({Value(({ double t70117 = (num(element(ex_36554, 0.0)) * num(x_36557)); (t70117 + (num(element(eb_36555, 0.0)) * num(b_36559))); })), y_36558, Value(({ double t70118 = (num(element(ex_36554, 1.0)) * num(x_36557)); (t70118 + (num(element(eb_36555, 1.0)) * num(b_36559))); }))});
}
Value w4351(const Call& c) { (void)c; const Value ex_36554 = c.fn->held_()[0]; const Value eb_36555 = c.fn->held_()[1]; return Value(f4351(c[0], c[1], c[2], ex_36554, eb_36555)); }
// function 112921
Value w4413(const Call& c) { (void)c;     Value a2_36952 = c[0]; Value b_36953 = c[1]; 
return Value(({ Value t70863 = get(b_36953, NM(232), SITE(44189)); (num(t70863) - num(get(a2_36952, NM(232), SITE(44190)))); }));
}
// p 113441
Value f4451(double q2_37134, double k_37135, double X_37125, Value o_37126, double r_37128, Value y_37127, Value out10_37044, Value cache2_37049, Value sc_37042, Value S03_37046) { 
return ({ Value t71436 = add(o_37126, Value(((std::cos(q2_37134) * r_37128) * k_37135))); f4457(Value(X_37125), t71436, add(y_37127, Value(((std::sin(q2_37134) * r_37128) * k_37135))), out10_37044, cache2_37049, sc_37042, S03_37046); });
}
// at15 116964
Value f4612(Value z_38160, double d_38161, Value y02_38155, Value y12_38156, Value trim__38090, Value two8_38075, Value body__38089, Value D10_38084, Value A3_38068, Value high4_38067, Value S37_38066) { 
Value o_38163 = f4613(0.6, y02_38155, y12_38156, z_38160, d_38161, trim__38090, two8_38075, body__38089, D10_38084, A3_38068, high4_38067, S37_38066);
return f4607((({ Value t72898 = lengthOf(({ const Value t72896 = o_38163; ({ const Value t72897[] = {Value(function(w4615, "", 1, {}, 2))}; invoke(t72896, NM(52), SITE(45373), t72897, uint32_t(1)); }); }), SITE(45374)); less(t72898, Value((num(lengthOf(o_38163, SITE(45375))) * 0.3)), 1); }) ? o_38163 : f4613(0.16, y02_38155, y12_38156, z_38160, d_38161, trim__38090, two8_38075, body__38089, D10_38084, A3_38068, high4_38067, S37_38066)), 2.0);
}
// draw 117126
Value w4640(const Call& c) { (void)c;   const Value o_38293 = c.fn->held_()[0]; const Value wear5_38300 = c.fn->held_()[1]; const Value p_38299 = c.fn->held_()[2]; const Value K_38294 = c.fn->held_()[3];  Value c2_38321 = c[0]; Value k_38322 = c[1]; 
return ({ Value t72979 = ({ Obj* t72975 = object(24); copyInto(t72975, get(o_38293, NM(137), SITE(45463))); t72975->put(NM(150), wear5_38300); t72975->put(NM(158), get(o_38293, NM(56), SITE(45464))); t72975->put(NM(582), get(o_38293, NM(582), SITE(45465))); t72975->put(NM(77), Value(0.0)); t72975->put(NM(139), Value(1.0)); t72975->put(NM(571), Value(1.0)); t72975->put(NM(299), Value(function(w4641, "tone", 1, {}, 2))); t72975->put(NM(48), f4638(p_38299, 0.5)); t72975->put(NM(585), TX(1612)); t72975->put(NM(203), f4638(p_38299, 0.3)); t72975->put(NM(176), ({ const Value t72977 = ({ const bool t72976 = equal(get(o_38293, NM(56), SITE(45466)), TX(2016)); !t72976 ? Value(t72976) : get(o_38293, NM(1832), SITE(45467)); }); truthy(t72977) ? t72977 : p_38299; })); t72975->put(NM(588), ({ const Value t72978 = get(o_38293, NM(1832), SITE(45468)); truthy(t72978) ? t72978 : p_38299; })); t72975->put(NM(218), TX(2545)); t72975->put(NM(281), TX(2546)); t72975->put(NM(4), Value(1.1)); t72975->put(NM(262), Value(false)); t72975->put(NM(564), Value(false)); t72975->put(NM(601), Value(false)); t72975->put(NM(599), Value(false)); t72975->put(NM(559), Value(0.0)); t72975->put(NM(148), Value(0.0)); t72975->put(NM(341), Value(0.0)); t72975->put(NM(118), Value(true)); Value{t72975}; }); Value t72980 = Value(function(w4642, "", 1, {K_38294, k_38322}, 2)); Value t72981 = Value(function(w4643, "", 1, {k_38322}, 2)); double t72982 = (100.0 * num(k_38322)); f497(c2_38321, t72979, t72980, t72981, t72982, Value(function(w4644, "", 0, {}, 2))); });
}
// X_ 117557
Value f4722(Value y_38766, Value z_38767, Value W9_38635, Value E2_38391, Value len2_38403) { Globals& G = *now_; 
return f4701(({ Value t74233 = f4695(y_38766, E2_38391); (num(t74233) * num(({ const Value t74232[] = {get(E2_38391, NM(463), SITE(46138)), Value((num(z_38767) / num(len2_38403)))}; call(G.line4_3893, undefined, t74232, uint32_t(2)); }))); }), y_38766, z_38767, E2_38391);
}
Value w4722(const Call& c) { (void)c; const Value W9_38635 = c.fn->held_()[0]; const Value E2_38391 = c.fn->held_()[1]; const Value len2_38403 = c.fn->held_()[2]; return Value(f4722(c[0], c[1], W9_38635, E2_38391, len2_38403)); }
// function 117689
Value w4757(const Call& c) { (void)c;   const Value q2_38890 = c.fn->held_()[0]; const Value ring7_38648 = c.fn->held_()[1]; const Value nor_38651 = c.fn->held_()[2];  const Value t74375 = listOf(c[0]); Value a2_38904 = element(t74375, 0.0); Value b_38905 = element(t74375, 1.0); 
Value p_38906 = ({ const Value t74376[] = {element(element(ring7_38648, a2_38904), b_38905)}; call(q2_38890, undefined, t74376, uint32_t(1)); });
return made(SHAPE(665), {listed({Value((num(element(p_38906, 0.0)) * 0.996)), Value((num(element(p_38906, 1.0)) - 0.3)), element(p_38906, 2.0)}), ({ const Value t74377[] = {element(element(nor_38651, a2_38904), b_38905)}; call(q2_38890, undefined, t74377, uint32_t(1)); })});
}
// sit2 117980
Value f4811(double x02_39321, double y02_39322, double dir_39323, Value kind3_39324, Value V4_38442, Value len2_38403, Value E2_38391) { 
{ double s2_39325 = 0.0;
for (; (s2_39325 < 26.0); (s2_39325 = (s2_39325 + 1.0))) {
for (Walk t74533(listed({Value(0.0), Value(0.02), Value((-0.02))})); t74533.next();) { Value dy_39326 = t74533.now();
{
double x_39327 = Jmax(0.0, (std::fabs(x02_39321) - (s2_39325 * 0.015))); double y_39328 = (y02_39322 + (num(dy_39326) * ((s2_39325 > 3.0) ? 2.0 : 1.0)));
Value z_39329 = null;
{ double i_39330 = 0.0;
for (; ({ double t74535 = i_39330; less(Value(t74535), lengthOf(V4_38442, SITE(46271)), 0); }); (void)(i_39330 = (i_39330 + 30.0))) {
{
Value ax2_39331 = element(V4_38442, i_39330); Value ay2_39332 = element(V4_38442, (i_39330 + 1.0)); Value bx2_39333 = element(V4_38442, (i_39330 + 10.0)); Value by3_39334 = element(V4_38442, (i_39330 + 11.0)); Value cx_39335 = element(V4_38442, (i_39330 + 20.0)); Value cy_39336 = element(V4_38442, (i_39330 + 21.0));
if (((((Jmax(Jmax(num(ax2_39331), num(bx2_39333)), num(cx_39335)) < x_39327) || (Jmin(Jmin(num(ax2_39331), num(bx2_39333)), num(cx_39335)) > x_39327)) || (Jmax(Jmax(num(ay2_39332), num(by3_39334)), num(cy_39336)) < y_39328)) || (Jmin(Jmin(num(ay2_39332), num(by3_39334)), num(cy_39336)) > y_39328))) {
continue;
}
double D10_39337 = ({ double t74538 = ({ double t74536 = (num(by3_39334) - num(cy_39336)); (t74536 * (num(ax2_39331) - num(cx_39335))); }); (t74538 + ({ double t74537 = (num(cx_39335) - num(bx2_39333)); (t74537 * (num(ay2_39332) - num(cy_39336))); })); });
if ((std::fabs(D10_39337) < 1e-7)) {
continue;
}
double u_39338 = (({ double t74541 = ({ double t74539 = (num(by3_39334) - num(cy_39336)); (t74539 * (x_39327 - num(cx_39335))); }); (t74541 + ({ double t74540 = (num(cx_39335) - num(bx2_39333)); (t74540 * (y_39328 - num(cy_39336))); })); }) / D10_39337); double v_39339 = (({ double t74544 = ({ double t74542 = (num(cy_39336) - num(ay2_39332)); (t74542 * (x_39327 - num(cx_39335))); }); (t74544 + ({ double t74543 = (num(ax2_39331) - num(cx_39335)); (t74543 * (y_39328 - num(cy_39336))); })); }) / D10_39337);
if ((((u_39338 < 0.0) || (v_39339 < 0.0)) || ((u_39338 + v_39339) > 1.0))) {
continue;
}
double Z6_39340 = ({ double t74546 = ({ double t74545 = (u_39338 * num(element(V4_38442, (i_39330 + 2.0)))); (t74545 + (v_39339 * num(element(V4_38442, (i_39330 + 12.0))))); }); (t74546 + (((1.0 - u_39338) - v_39339) * num(element(V4_38442, (i_39330 + 22.0))))); });
if ((equal(z_39329, null) || (((Z6_39340 - num(z_39329)) * dir_39323) > 0.0))) {
(void)(z_39329 = Value(Z6_39340));
}
}
} }
if ((!equal(z_39329, null) && ({ double t74547 = (num(z_39329) * dir_39323); (t74547 > (equal(kind3_39324, TX(1475)) ? ((-num(len2_38403)) / 200.0) : ((num(len2_38403) / 200.0) - 1.2))); }))) {
return listed({Value(x_39327), Value(y_39328), z_39329});
}
if (truthy(({ const bool t74548 = (!truthy(s2_39325) && equal(dy_39326, Value(0.0))); !t74548 ? Value(t74548) : get(E2_38391, NM(667), SITE(46272)); }))) {
return listed({Value(x_39327), Value(y_39328), Value(((dir_39323 * num(len2_38403)) / 200.0))});
}
}
}
} }
return listed({Value(std::fabs(x02_39321)), Value(y02_39322), Value(((dir_39323 * num(len2_38403)) / 200.0))});
}
// roofglass 123030
Value f4888(Value P15_39683) { Globals& G = *now_; 
Value d_39684 = TX(2613);
(void)({ const Value t75685 = P15_39683; ({ const Value t75686[] = {d_39684, listed({Value(58.0), Value(76.0), Value(86.0)})}; invoke(t75685, NM(196), SITE(46764), t75686, uint32_t(2)); }); });
(void)({ const Value t75687 = P15_39683; ({ const Value t75688[] = {d_39684, Value(335.0), Value(390.0), listed({listed({Value(0.0), listed({Value(30.0), Value(40.0), Value(46.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(150.0), Value(178.0), Value(190.0)}), Value(0.7)})})}; invoke(t75687, NM(251), SITE(46765), t75688, uint32_t(4)); }); });
for (Walk t75689(listed({Value(0.0), Value(40.0), Value(80.0)})); t75689.next();) { Value x_39685 = t75689.now();
(void)({ const Value t75690 = P15_39683; ({ const Value t75691[] = {glue({TX(1694), Value((num(x_39685) * 1.2)), TX(2614), ({ const Value t75692[] = {Value((num(x_39685) * 0.95))}; call(G.N4_3897, undefined, t75692, uint32_t(1)); }), TX(2615)}), Value(2.4), TX(1409), Value(1.0)}; invoke(t75690, NM(1847), SITE(46766), t75691, uint32_t(4)); }); });
}
return undefined;
}
// function 135965
Value w4913(const Call& c) { (void)c;      
return Value(1.0);
}
// band6 138234
Value f4951(Value c2_40143, double h0_40144, double h1_40145, Value x_40128, Value T5_40134, double far7_40136, Value X_40130, Value Y_40131, double F6_40132) { Globals& G = *now_; 
(void)({ const Value t76504 = ({ const Value t76503[] = {c2_40143}; call(G.css6_4402, undefined, t76503, uint32_t(1)); }); set(x_40128, NM(25), t76504, SITE(47347)); t76504; });
for (Walk t76505(listed({get(T5_40134, NM(198), SITE(47348)), get(T5_40134, NM(152), SITE(47349))})); t76505.next();) { Value e_40146 = t76505.now();
{
(void)({ const Value t76506 = x_40128; invoke(t76506, NM(174), SITE(47350), nullptr, uint32_t(0)); });
{ double i_40147 = 0.0;
for (; ({ double t76508 = i_40147; less(Value(t76508), lengthOf(G.AT2_4382, SITE(47351)), 0); }); (i_40147 = (i_40147 + 1.0))) {
{
double d_40148 = Jmin(far7_40136, num(({ Value t76509 = G.AT2_4382; element(t76509, i_40147); })));
(void)({ const Value t76510 = x_40128; const Value t76511 = element(t76510, (truthy(i_40147) ? TX(106) : TX(107))); ({ const Value t76512[] = {({ const Value t76513[] = {e_40146, Value(d_40148)}; call(X_40130, undefined, t76513, uint32_t(2)); }), f4950(d_40148, h0_40144, Y_40131, F6_40132)}; call(t76511, t76510, t76512, uint32_t(2)); }); });
}
} }
{ Value i_40149 = lengthOf(G.AT2_4382, SITE(47352));
for (; truthy(({ const double t76515 = num(i_40149); i_40149 = Value((t76515 - 1.0)); t76515; })); ) {
{
double d_40150 = Jmin(far7_40136, num(({ Value t76516 = G.AT2_4382; element(t76516, i_40149); })));
(void)({ const Value t76517 = x_40128; ({ const Value t76518[] = {({ const Value t76519[] = {e_40146, Value(d_40150)}; call(X_40130, undefined, t76519, uint32_t(2)); }), f4950(d_40150, h1_40145, Y_40131, F6_40132)}; invoke(t76517, NM(180), SITE(47353), t76518, uint32_t(2)); }); });
}
} }
(void)({ const Value t76520 = x_40128; invoke(t76520, NM(179), SITE(47354), nullptr, uint32_t(0)); });
(void)({ const Value t76521 = x_40128; invoke(t76521, NM(176), SITE(47355), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 145406
Value w5004(const Call& c) { (void)c;   const Value x_40575 = c.fn->held_()[0]; const Value P15_40590 = c.fn->held_()[1];  Value p_40611 = c[0]; Value n3_40612 = c[1]; 
return ({ const Value t77482 = x_40575; const Value t77483 = element(t77482, (truthy(n3_40612) ? TX(106) : TX(107))); ({ Arr* t77484 = array(1); spread(t77484, ({ Arr* t77485 = array(1); spread(t77485, p_40611); const Value t77485r = call(P15_40590, undefined, t77485->a, uint32_t(t77485->n)); keep(t77485); t77485r; })); const Value t77484r = call(t77483, t77482, t77484->a, uint32_t(t77484->n)); keep(t77484); t77484r; }); });
}
// order2 146487
Value f5022(Value cars6_40723, Value by3_40724) { Globals& G = *now_; if (missing(by3_40724)) by3_40724 = TX(2754); 
Value fun_40725 = Value(function(w5023, "fun", 1, {}, 2)); Value l_40726 = ({ const Value t77729 = cars6_40723; ({ const Value t77730[] = {Value(function(w5024, "", 1, {fun_40725}, 2))}; invoke(t77729, NM(52), SITE(48137), t77730, uint32_t(1)); }); }); Value last4_40727 = made(SHAPE(714), {G.FUN_4624, ({ const Value t77733 = ({ const Value t77731 = cars6_40723; ({ const Value t77732[] = {fun_40725}; invoke(t77731, NM(52), SITE(48138), t77732, uint32_t(1)); }); }); ({ const Value t77734[] = {Value(function(w5025, "", 2, {}, 2))}; invoke(t77733, NM(67), SITE(48139), t77734, uint32_t(1)); }); })});
if (equal(by3_40724, TX(2755))) {
return ({ const Value t77737 = listed({made(SHAPE(714), {TX(2), ({ const Value t77735 = l_40726; ({ const Value t77736[] = {f5026(TX(2755))}; invoke(t77735, NM(67), SITE(48140), t77736, uint32_t(1)); }); })}), last4_40727}); ({ const Value t77738[] = {Value(function(w5028, "", 1, {}, 2))}; invoke(t77737, NM(52), SITE(48141), t77738, uint32_t(1)); }); });
}
if (equal(by3_40724, TX(2756))) {
{
Value g_40737 = Value(object());
for (Walk t77739(({ const Value t77740 = l_40726; ({ const Value t77741[] = {f5026(TX(2756))}; invoke(t77740, NM(67), SITE(48142), t77741, uint32_t(1)); }); })); t77739.next();) { Value c2_40738 = t77739.now();
(void)({ const Value t77745 = ({ const Value t77743 = g_40737; const Value t77744 = glue({Value((std::floor((num(get(c2_40738, NM(411), SITE(48143))) / 10.0)) * 10.0)), TX(535)}); Value t77742 = element(t77743, t77744); if (!truthy(t77742)) { t77742 = Value(array()); put(t77743, t77744, t77742); } t77742; }); ({ const Value t77746[] = {c2_40738}; invoke(t77745, NM(2), SITE(48144), t77746, uint32_t(1)); }); });
}
return ({ const Value t77752 = ({ Arr* t77747 = array(2); spread(t77747, ({ const Value t77750 = ({ const Value t77748 = global(NM(50), SITE(48145)); ({ const Value t77749[] = {g_40737}; invoke(t77748, NM(51), SITE(48146), t77749, uint32_t(1)); }); }); ({ const Value t77751[] = {Value(function(w5029, "", 1, {}, 2))}; invoke(t77750, NM(16), SITE(48147), t77751, uint32_t(1)); }); })); t77747->push(last4_40727); Value{t77747}; }); ({ const Value t77753[] = {Value(function(w5030, "", 1, {}, 2))}; invoke(t77752, NM(52), SITE(48148), t77753, uint32_t(1)); }); });
}
}
return ({ const Value t77759 = ({ Arr* t77754 = array(2); spread(t77754, ({ const Value t77757 = ({ const Value t77755 = G.NAMES8_4623; ({ const Value t77756[] = {Value(0.0), Value((-1.0))}; invoke(t77755, NM(226), SITE(48149), t77756, uint32_t(2)); }); }); ({ const Value t77758[] = {Value(function(w5031, "", 1, {l_40726}, 2))}; invoke(t77757, NM(16), SITE(48150), t77758, uint32_t(1)); }); })); t77754->push(last4_40727); Value{t77754}; }); ({ const Value t77760[] = {Value(function(w5033, "", 1, {}, 2))}; invoke(t77759, NM(52), SITE(48151), t77760, uint32_t(1)); }); });
}
// function 156296
Value w5093(const Call& c) { (void)c;   Box* FAULTS2_41051 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x2_41163 = c[0]; 
return ({ const Value t78439 = listed({TX(2796), TX(2797)}); ({ const Value t78440[] = {get(element(FAULTS2_41051->v, get(x2_41163, NM(196), SITE(48670))), NM(1828), SITE(48671))}; invoke(t78439, NM(292), SITE(48672), t78440, uint32_t(1)); }); });
}
// function 156318
Value w5098(const Call& c) { (void)c;     Value f3_41168 = c[0]; 
return made(SHAPE(733), {f3_41168, Value(false)});
}
// function 156265
Value w5147(const Call& c) { (void)c;   const Value l_41312 = c.fn->held_()[0]; const double n3_41314 = num(c.fn->held_()[1]);  Value __41316 = c[0]; Value k_41317 = c[1]; 
return element(l_41312, ({ Value t78884 = add(Value(n3_41314), k_41317); Jmod(num(t78884), num(lengthOf(l_41312, SITE(49163)))); }));
}
// function 156363
Value w5165(const Call& c) { (void)c;   const Value mine5_41359 = c.fn->held_()[0]; Box* FAULTS2_41051 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value x_41361 = c[0]; 
return Value(!truthy(f5164(x_41361, FAULTS2_41051)));
}
// function 159952
Value w5374(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_42046 = c.fn->held_()[0];  Value id_42061 = c[0]; 
return Value((!truthy(({ const Value t81219[] = {id_42061}; call(G.isRival_5035, undefined, t81219, uint32_t(1)); })) || ({ Value t81221 = get(element(get(s2_42046, NM(2006), SITE(51249)), id_42061), NM(951), SITE(51250)); less(t81221, ({ const Value t81220[] = {s2_42046}; call(G.stamp2_5031, undefined, t81220, uint32_t(1)); }), 2); })));
}
// function 160002
Value w5384(const Call& c) { (void)c;     Value __42085 = c[0]; Value k3_42086 = c[1]; 
return k3_42086;
}
// function 161090
Value w5498(const Call& c) { (void)c;     Value l_42450 = c[0]; 
return get(l_42450, NM(957), SITE(52991));
}
// function 161988
Value w5576(const Call& c) { Globals& G = *now_; (void)c;     Value p3_42739 = c[0]; 
return ({ const Value t83552[] = {p3_42739, listed({listed({Value(0.0), Value(0.09), Value(0.12), TX(1679), TX(2)}), listed({Value(0.13), Value(0.11), Value(0.09), TX(3898), TX(2)})})}; call(G.tins_1729, undefined, t83552, uint32_t(2)); });
}
// at 166049
Value w5865(const Call& c) { Globals& G = *now_; (void)c;   const Value z_43714 = c.fn->held_()[0]; const Value r_43713 = c.fn->held_()[1]; const Value y_43715 = c.fn->held_()[2]; const Value X_43711 = c.fn->held_()[3]; const double y02_43712 = num(c.fn->held_()[4]);  Value t_43717 = c[0]; 
Value u_43718 = ({ const Value t86254[] = {t_43717, Value(2.8), Value(4.0)}; call(G.S19_5401, undefined, t86254, uint32_t(3)); }); Value M7_43719 = listed({({ const Value t86255 = z_43714; ({ const Value t86256[] = {t_43717}; invoke(t86255, NM(53), SITE(54847), t86256, uint32_t(1)); }); }), ({ const Value t86257 = r_43713; ({ const Value t86258[] = {t_43717}; invoke(t86257, NM(53), SITE(54848), t86258, uint32_t(1)); }); }), ({ const Value t86259 = y_43715; ({ const Value t86260[] = {t_43717}; invoke(t86259, NM(53), SITE(54849), t86260, uint32_t(1)); }); })});
if (truthy(({ const Value t86261[] = {t_43717, Value(2.7), Value(4.0)}; call(G.on6_5402, undefined, t86261, uint32_t(3)); }))) {
(void)({ Value t86264 = element(M7_43719, 1.0); Value t86265 = ({ const Value t86262[] = {add(X_43711, Value(0.7)), add(X_43711, Value(0.98)), u_43718}; call(G.mix25_5396, undefined, t86262, uint32_t(3)); }); Value t86266 = ({ const Value t86263[] = {Value(1.1), Value(0.95), u_43718}; call(G.mix25_5396, undefined, t86263, uint32_t(3)); }); f5603(t86264, t86265, t86266, made(SHAPE(893), {Value(1.0)})); });
}
if (truthy(({ const Value t86267[] = {t_43717, Value(4.0), Value(13.1)}; call(G.on6_5402, undefined, t86267, uint32_t(3)); }))) {
(void)({ Value t86268 = element(M7_43719, 1.0); Value t86269 = add(X_43711, Value(1.0)); f5603(t86268, t86269, Value(0.95), made(SHAPE(893), {Value(1.0)})); });
}
if (less(t_43717, Value(13.2), 1)) {
(void)({ const Value t86270 = TX(1044); set(element(M7_43719, 2.0), NM(138), t86270, SITE(54850)); t86270; });
}
return made(SHAPE(924), {Value(1.0), M7_43719, listed({Value(function(w5866, "", 1, {X_43711, Value(y02_43712)}, 2))}), listed({Value(function(w5868, "", 1, {t_43717, X_43711, u_43718}, 2))})});
}
// function 166072
Value w5877(const Call& c) { (void)c;     Value p2_43736 = c[0]; 
(void)({ const Value t86333 = p2_43736; ({ const Value t86334[] = {TX(4410), TX(4401)}; invoke(t86333, NM(232), SITE(54875), t86334, uint32_t(2)); }); });
return undefined;
}
// function 166150
Value w5890(const Call& c) { Globals& G = *now_; (void)c;   const Value t_43781 = c.fn->held_()[0]; const Value t0_43772 = c.fn->held_()[1]; const Value G17_43767 = c.fn->held_()[2]; const Value c3_43775 = c.fn->held_()[3]; const double hx7_43778 = num(c.fn->held_()[4]); const double hy2_43779 = num(c.fn->held_()[5]); const Value l_43777 = c.fn->held_()[6]; const Value c22_43774 = c.fn->held_()[7]; const Value d_43765 = c.fn->held_()[8];  Value p_43783 = c[0]; 
if (less(t_43781, add(t0_43772, Value(0.8)), 0)) {
(void)({ const Value t86430[] = {p_43783, G17_43767}; call(G.wiper_5420, undefined, t86430, uint32_t(2)); });
}
if (truthy(({ const Value t86431[] = {t_43781, add(t0_43772, Value(0.9)), c3_43775}; call(G.on6_5402, undefined, t86431, uint32_t(3)); }))) {
(void)({ const Value t86432 = p_43783; ({ const Value t86433[] = {Value(hx7_43778), Value(hy2_43779), Value(function(w5891, "", 1, {l_43777}, 2))}; invoke(t86432, NM(447), SITE(54960), t86433, uint32_t(3)); }); });
}
if (truthy(({ const Value t86435 = ({ const Value t86434[] = {t_43781, c22_43774, c3_43775}; call(G.on6_5402, undefined, t86434, uint32_t(3)); }); !truthy(t86435) ? t86435 : Value(!equal(get(d_43765, NM(158), SITE(54961)), TX(2629))); }))) {
if (equal(get(d_43765, NM(158), SITE(54962)), TX(1339))) { (void)({ const Value t86436[] = {p_43783, get(G17_43767, NM(154), SITE(54963)), Value(1.3)}; call(G.backseat_5431, undefined, t86436, uint32_t(3)); });
 } else { (void)({ const Value t86437[] = {p_43783, get(G17_43767, NM(154), SITE(54964)), Value(1.3), Value(equal(get(d_43765, NM(158), SITE(54965)), TX(4435)))}; call(G.onseat_5430, undefined, t86437, uint32_t(4)); });
 }
}
return undefined;
}
// function 166213
Value w5897(const Call& c) { Globals& G = *now_; (void)c;   const Value t_43797 = c.fn->held_()[0]; const double x02_43793 = num(c.fn->held_()[1]);  Value p_43806 = c[0]; 
if (less(t_43797, Value(6.6), 1)) {
{
Value q2_43807 = ({ const Value t86464[] = {t_43797, Value(6.6), Value(9.6)}; call(G.S19_5401, undefined, t86464, uint32_t(3)); });
(void)({ const Value t86465[] = {p_43806, Value(x02_43793), q2_43807, t_43797}; call(G.glitter_5432, undefined, t86465, uint32_t(4)); });
double f3_43808 = Jmod((num(t_43797) * 1.1), 1.0);
if (less(t_43797, Value(12.0), 0)) {
(void)({ const Value t86466 = p_43806; ({ const Value t86467[] = {Value((x02_43793 + 0.01)), ({ const Value t86468[] = {Value(0.21), Value(0.015), Value((f3_43808 * f3_43808))}; call(G.mix25_5396, undefined, t86468, uint32_t(3)); }), Value(0.007), Value(0.012), TX(4441), Value(0.0)}; invoke(t86466, NM(231), SITE(54976), t86467, uint32_t(6)); }); });
}
}
}
return undefined;
}
// landed 166399
Value f5960(Value c2_44010) { 
const Value t86769 = c2_44010; needObject(t86769); Value P15_44011 = get(t86769, NM(663), SITE(55216)); Value G17_44012 = get(t86769, NM(441), SITE(55217)); Value X_44013 = add(get(P15_44011, NM(154), SITE(55218)), Value(1.0)); double hit2_44014 = 2.6; double half__44015 = 7.4; double len2_44016 = 14.4;
return made(SHAPE(923), {Value(len2_44016), listed({Value(half__44015)}), Value(function(w5962, "view", 1, {Value(half__44015), P15_44011}, 2)), Value(array()), listed({listed({Value(0.0), TX(4457), Value(0.0), Value(0.6), Value(hit2_44014)}), listed({Value(hit2_44014), TX(4458), Value(3.0), Value(0.15)}), listed({Value(4.9), TX(1021), Value(3.0)}), listed({Value((half__44015 + 0.3)), TX(4462), Value(0.0), Value(0.5), Value(len2_44016)}), listed({Value((half__44015 + 2.28)), TX(4463), Value(0.0), Value(0.7), Value((half__44015 + 4.2))})}), Value(function(w5963, "at", 1, {Value(half__44015), P15_44011, X_44013, Value(hit2_44014)}, 0))});
}
Value w5960(const Call& c) { (void)c;  return Value(f5960(c[0])); }
// function 166989
Value w6098(const Call& c) { Globals& G = *now_; (void)c;     Value p2_44530 = c[0]; 
return ({ const Value t87716[] = {p2_44530}; call(G.silencer_1706, undefined, t87716, uint32_t(1)); });
}
// look4 167095
Value f6120(Value c2_44603) { Globals& G = *now_; 
const Value t87838 = c2_44603; needObject(t87838); Value G17_44604 = get(t87838, NM(441), SITE(55865)); Value d_44605 = ({ const Value t87839[] = {G17_44604}; call(G.side6_5466, undefined, t87839, uint32_t(1)); }); double mx_44606 = ({ Value t87841 = ({ const Value t87840[] = {G17_44604}; call(G.lean4_5467, undefined, t87840, uint32_t(1)); }); (num(t87841) - (num(d_44605) * 0.05)); }); bool mix__44607 = equal(get(c2_44603, NM(1299), SITE(55866)), TX(2417));
return made(SHAPE(885), {TX(200), listed({Value((mx_44606 - (num(d_44605) * 0.2))), Value(1.1), Value(1.6)}), Value(3.8), listed({Value(0.6), Value(2.6)}), listed({listed({Value(1.0), get(c2_44603, NM(936), SITE(55867)), (mix__44607 ? TX(2417) : TX(2429))})}), listed({listed({Value(0.06), TX(4553)}), listed({Value(3.63), TX(4547)})}), Value(function(w6121, "at", 1, {c2_44603, Value(mix__44607), Value(mx_44606), d_44605, G17_44604}, 0))});
}
Value w6120(const Call& c) { (void)c;  return Value(f6120(c[0])); }
// function 167137
Value w6132(const Call& c) { Globals& G = *now_; (void)c;   const double jack2_44661 = num(c.fn->held_()[0]); const double y02_44647 = num(c.fn->held_()[1]); const double y12_44648 = num(c.fn->held_()[2]); const Value t_44654 = c.fn->held_()[3]; const Value y_44659 = c.fn->held_()[4]; const double F6_44645 = num(c.fn->held_()[5]);  Value p2_44665 = c[0]; 
return ({ const Value t87930[] = {p2_44665, Value((num((truthy(jack2_44661) ? ({ const Value t87931[] = {Value(y02_44647), Value(y12_44648), ({ const Value t87932[] = {t_44654, Value(7.9), Value(8.4)}; call(G.S21_5459, undefined, t87932, uint32_t(3)); })}; call(G.mix27_5455, undefined, t87931, uint32_t(3)); }) : y_44659)) - F6_44645))}; call(G.boxjack_1710, undefined, t87930, uint32_t(2)); });
}
// function 167454
Value w6143(const Call& c) { (void)c;   const Value visit3_44688 = c.fn->held_()[0]; const Value mem_44685 = c.fn->held_()[1];  Value id2_44694 = c[0]; 
return Value(((num(visit3_44688) - num(({ const Value t87994 = element(mem_44685, id2_44694); !t87994.none() ? t87994 : Value((-99.0)); }))) > 10.0));
}
// visit2 167875
Value f6146(Value mem_44702, Value room8_44703, Value q2_44704) { Globals& G = *now_; 
Value n3_44705 = ({ Value t88016 = ({ const Value t88014 = mem_44702; Value t88013 = get(t88014, NM(2312), SITE(55967)); if (!truthy(t88013)) { t88013 = Value(object()); set(t88014, NM(2312), t88013, SITE(55968)); } t88013; }); ({ const Value t88015 = add(({ const Value t88012 = element(get(mem_44702, NM(2312), SITE(55966)), room8_44703); truthy(t88012) ? t88012 : Value(0.0); }), Value(1.0)); put(t88016, room8_44703, t88015); t88015; }); }); Value R4_44706 = ({ const Value t88017[] = {({ Value t88022 = ({ double t88019 = (num(n3_44705) * 7.0); add(Value(t88019), ({ const Value t88018 = element(made(SHAPE(1036), {Value(3.0), Value(5.0), Value(11.0)}), room8_44703); truthy(t88018) ? t88018 : Value(0.0); })); }); add(t88022, Value((num(({ const Value t88021 = mem_44702; Value t88020 = get(t88021, NM(131), SITE(55969)); if (!truthy(t88020)) { t88020 = Value(1.0); set(t88021, NM(131), t88020, SITE(55970)); } t88020; })) * 101.0))); })}; call(G.seeded_5496, undefined, t88017, uint32_t(1)); }); Value told5_44707 = ({ const Value t88024 = mem_44702; Value t88023 = get(t88024, NM(2039), SITE(55971)); if (!truthy(t88023)) { t88023 = Value(object()); set(t88024, NM(2039), t88023, SITE(55972)); } t88023; }); Value rare4_44708 = ({ const Value t88026 = mem_44702; Value t88025 = get(t88026, NM(1457), SITE(55973)); if (!truthy(t88025)) { t88025 = Value(object()); set(t88026, NM(1457), t88025, SITE(55974)); } t88025; }); Value said_44709 = ({ const Value t88028 = mem_44702; Value t88027 = get(t88028, NM(2094), SITE(55975)); if (!truthy(t88027)) { t88027 = Value(object()); set(t88028, NM(2094), t88027, SITE(55976)); } t88027; }); Value may_44710 = ({ const Value t88029 = element(G.ROOMS3_5491, room8_44703); ({ const Value t88030[] = {Value(function(w6147, "", 1, {n3_44705, told5_44707, q2_44704}, 2))}; invoke(t88029, NM(52), SITE(55977), t88030, uint32_t(1)); }); }); Value stories_44711 = Value(array());
while (truthy(({ const bool t88031 = less(lengthOf(stories_44711, SITE(55978)), Value(2.0), 0); !t88031 ? Value(t88031) : lengthOf(may_44710, SITE(55979)); }))) {
(void)({ const Value t88032 = stories_44711; ({ Arr* t88033 = array(1); spread(t88033, ({ const Value t88034 = may_44710; ({ const Value t88035[] = {Value(double(i32(({ Value t88036 = call(R4_44706, undefined, nullptr, uint32_t(0)); (num(t88036) * num(lengthOf(may_44710, SITE(55980)))); })) | i32(0.0))), Value(1.0)}; invoke(t88034, NM(333), SITE(55981), t88035, uint32_t(2)); }); })); const Value t88033r = invoke(t88032, NM(2), SITE(55982), t88033->a, uint32_t(t88033->n)); keep(t88033); t88033r; }); });
}
for (Walk t88037(stories_44711); t88037.next();) { Value k_44715 = t88037.now();
(void)({ const Value t88038 = n3_44705; put(told5_44707, k_44715, t88038); t88038; });
}
Value found2_44712 = null;
Value at15_44713 = ({ const Value t88041 = ({ const Value t88039 = global(NM(50), SITE(55983)); ({ const Value t88040[] = {G.RARE4_5492}; invoke(t88039, NM(458), SITE(55984), t88040, uint32_t(1)); }); }); ({ const Value t88042[] = {Value(function(w6148, "", 1, {room8_44703}, 2))}; invoke(t88041, NM(52), SITE(55985), t88042, uint32_t(1)); }); });
for (Walk t88043(at15_44713); t88043.next();) { Value k_44717 = t88043.now();
{
Value p_44718 = call(R4_44706, undefined, nullptr, uint32_t(0));
double long5_44719 = (num(n3_44705) - num(({ const Value t88044 = element(rare4_44708, k_44717); !t88044.none() ? t88044 : Value(0.0); })));
if (truthy(({ const bool t88049 = ((!truthy(found2_44712) && less(p_44718, Value((num(element(element(G.RARE4_5492, k_44717), 1.0)) * (1.0 + (Jmax(0.0, (long5_44719 - 90.0)) / 45.0)))), 0)) && ((num(n3_44705) - num(({ const Value t88045 = element(rare4_44708, k_44717); !t88045.none() ? t88045 : Value((-99.0)); }))) >= 40.0)); !t88049 ? Value(t88049) : ({ const Value t88046 = element(G.RARE4_5492, k_44717); const Value t88047 = element(t88046, Value(2.0)); ({ const Value t88048[] = {q2_44704}; call(t88047, t88046, t88048, uint32_t(1)); }); }); }))) {
{
(void)(found2_44712 = k_44717);
(void)({ const Value t88050 = n3_44705; put(rare4_44708, k_44717, t88050); t88050; });
}
}
}
}
return made(SHAPE(1037), {n3_44705, room8_44703, stories_44711, found2_44712, f6142(said_44709, ({ const Value t88054 = ({ Value t88052; t88052 = ({ const Value t88053 = element(G.OWN9_5440, room8_44703); if (t88053.none()) goto L88051; get(t88053, NM(1381), SITE(55986)); }); L88051: t88052; }); truthy(t88054) ? t88054 : room8_44703; }), TX(4581), n3_44705, R4_44706), R4_44706, Value((truthy(get(q2_44704, NM(2277), SITE(55991))) ? (equal(({ const Value t88055 = get(q2_44704, NM(2277), SITE(55987)); invoke(t88055, NM(2315), SITE(55988), nullptr, uint32_t(0)); }), Value(3.0)) && equal(({ const Value t88056 = get(q2_44704, NM(2277), SITE(55989)); invoke(t88056, NM(2316), SITE(55990), nullptr, uint32_t(0)); }), Value(1.0))) : false)), ({ Value t88057 = listed({TX(3359), TX(4470), TX(4465)}); element(t88057, Jmod(num(n3_44705), 3.0)); })});
}
// function 167946
Value w6155(const Call& c) { (void)c;   Box* s2_44778 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
(void)(s2_44778->v = Value(Jmod((num(s2_44778->v) * 16807.0), 2147483647.0)));
return Value((num(s2_44778->v) / 2147483647.0));
}
// at 169646
Value w6185(const Call& c) { Globals& G = *now_; (void)c;   const double walk6_44924 = num(c.fn->held_()[0]); const Value a2_44920 = c.fn->held_()[1]; const Value w_44925 = c.fn->held_()[2]; const Value q2_44919 = c.fn->held_()[3]; const Value c2_44915 = c.fn->held_()[4]; const Value G17_44918 = c.fn->held_()[5]; const Value d_44916 = c.fn->held_()[6]; const double t1_44922 = num(c.fn->held_()[7]); const double t2_44923 = num(c.fn->held_()[8]); const Value go4_44926 = c.fn->held_()[9]; const double bank7_44921 = num(c.fn->held_()[10]); const Value P15_44917 = c.fn->held_()[11]; const Value foot8_44928 = c.fn->held_()[12];  Value t_44931 = c[0]; 
Value y_44932 = (less(t_44931, Value(walk6_44924), 0) ? made(SHAPE(959), {TX(2925), add(a2_44920, Value(0.1)), Value(1.0), TX(65), t_44931}) : ({ const Value t88416 = w_44925; ({ const Value t88417[] = {t_44931}; invoke(t88416, NM(53), SITE(56284), t88417, uint32_t(1)); }); })); Value s2_44933 = made(SHAPE(959), {get(q2_44919, NM(936), SITE(56285)), add(a2_44920, Value(1.05)), Value((-1.0)), TX(65), t_44931}); Value o_44934 = ({ const Value t88418[] = {q2_44919, c2_44915, t_44931, Value(99.0)}; call(G.props_5554, undefined, t88418, uint32_t(4)); }); Value z_44935 = ({ const Value t88419[] = {G17_44918, get(d_44916, NM(250), SITE(56286)), t_44931}; call(G.see2_5559, undefined, t88419, uint32_t(3)); });
if (truthy(({ const Value t88420 = y_44932; !truthy(t88420) ? t88420 : Value(less(t_44931, Value(walk6_44924), 3)); }))) {
(void)({ const double t88421 = 1.0; set(y_44932, NM(133), Value(t88421), SITE(56287)); t88421; });
}
Value it_44936 = Value(array());
if (less(t_44931, Value(walk6_44924), 0)) {
{
(void)({ const Value t88422 = it_44936; ({ const Value t88423[] = {f6181(y_44932, s2_44933, t_44931, Value(t1_44922), TX(3057)), f6181(s2_44933, y_44932, t_44931, Value(t2_44923), TX(4615))}; invoke(t88422, NM(2), SITE(56288), t88423, uint32_t(2)); }); });
if (truthy(({ const Value t88424[] = {t_44931, Value((t1_44922 + 1.6)), Value((t2_44923 - 0.6))}; call(G.on10_5546, undefined, t88424, uint32_t(3)); }))) {
{
(void)({ const Value t88425 = TX(65); set(s2_44933, NM(138), t88425, SITE(56289)); t88425; });
(void)({ const Value t88426 = TX(3057); set(s2_44933, NM(57), t88426, SITE(56290)); t88426; });
(void)({ const Value t88427 = made(SHAPE(97), {listed({Value((0.3 + (0.03 * std::sin((num(t_44931) * 14.0))))), Value((-0.12))}), listed({Value(0.26), Value((-0.16))})}); set(s2_44933, NM(663), t88427, SITE(56291)); t88427; });
}
}
}
} else {
(void)({ const Value t88428 = (less(t_44931, add(go4_44926, Value(1.0)), 0) ? TX(861) : TX(1015)); set(s2_44933, NM(138), t88428, SITE(56292)); t88428; });
}
if (truthy(({ const double t88429 = bank7_44921; !truthy(t88429) ? Value(t88429) : Value(less(t_44931, Value((t1_44922 - 0.4)), 0)); }))) {
{
(void)({ const Value t88430 = TX(977); set(y_44932, NM(138), t88430, SITE(56293)); t88430; });
(void)({ const Value t88431 = TX(736); set(y_44932, NM(57), t88431, SITE(56294)); t88431; });
}
}
Value g_44937 = f6184(t_44931, G17_44918, go4_44926); Value clerk_44938 = (truthy(bank7_44921) ? ({ Value t88432 = listed({listed({Value(0.0), add(a2_44920, Value(0.62)), TX(65), made(SHAPE(921), {made(SHAPE(97), {listed({Value(0.4), Value((-0.06))}), listed({Value(0.34), Value((-0.12))})})})}), listed({Value(2.4), add(a2_44920, Value(0.62)), TX(65), made(SHAPE(118), {TX(736)})}), listed({Value(4.2), add(get(P15_44917, NM(315), SITE(56295)), Value(0.6)), TX(65)})}); f5602(t_44931, TX(4611), t88432, made(SHAPE(909), {Value((-1.0)), Value(1.0)})); }) : null);
return made(SHAPE(1041), {made(SHAPE(1047), {g_44937, Value((num(g_44937) / num(get(get(G17_44918, NM(376), SITE(56296)), NM(152), SITE(56297))))), Value((num(g_44937) / num(get(get(G17_44918, NM(376), SITE(56298)), NM(152), SITE(56299))))), Value(0.0), Value((less(t_44931, go4_44926, 1) && !truthy(foot8_44928))), Value(((less(t_44931, get(w_44925, NM(147), SITE(56300)), 1) && !truthy(foot8_44928)) ? 1.0 : 0.0))}), ({ Arr* t88433 = array(5); spread(t88433, get(o_44934, NM(2243), SITE(56301))); spread(t88433, (truthy(({ const Value t88435 = foot8_44928; !truthy(t88435) ? t88435 : Value(less(t_44931, get(w_44925, NM(147), SITE(56302)), 1)); })) ? listed({({ const Value t88434[] = {TX(2925), G17_44918, t_44931, g_44937}; call(G.leads_5562, undefined, t88434, uint32_t(4)); })}) : Value(array()))); spread(t88433, (truthy(({ const Value t88436 = clerk_44938; !truthy(t88436) ? t88436 : Value(less(t_44931, Value(4.2), 0)); })) ? listed({clerk_44938}) : Value(array()))); t88433->push(s2_44933); spread(t88433, (truthy(y_44932) ? listed({y_44932}) : Value(array()))); Value{t88433}; }), get(o_44934, NM(562), SITE(56303)), get(z_44935, NM(468), SITE(56304)), ({ Arr* t88437 = array(3); t88437->push(Value(function(w6186, "", 1, {g_44937, G17_44918, d_44916, t_44931}, 2))); spread(t88437, get(o_44934, NM(376), SITE(56305))); spread(t88437, ({ const Value t88438 = it_44936; ({ const Value t88439[] = {global(NM(519), SITE(56306))}; invoke(t88438, NM(52), SITE(56307), t88439, uint32_t(1)); }); })); Value{t88437}; })});
}
// function 177690
Value w6289(const Call& c) { (void)c;   const Value l_45351 = c.fn->held_()[0];   
return ({ const Value t89289 = l_45351; const Value t89290 = element(t89289, get(global(NM(2352), SITE(56952)), NM(2353), SITE(56953))); call(t89290, t89289, nullptr, uint32_t(0)); });
}
// function 177818
Value w6296(const Call& c) { (void)c;   const Value d_45365 = c.fn->held_()[0];  Value r_45372 = c[0]; Value k_45373 = c[1]; 
return Value((((num(element(get(d_45365, NM(1), SITE(57012)), k_45373)) * num(r_45372)) * M_PI) / 30000.0));
}
// hushed 177998
Value f6307() { Globals& G = *now_; 
Value own9_45395 = get(get(G.S36_5897, NM(615), SITE(57248)), NM(119), SITE(57249));
{ Box* n3_45396 = box(Value(1.0));
for (bool t89507 = false;; t89507 = true) { if (t89507) { n3_45396 = box(n3_45396->v); (n3_45396->v = Value((num(n3_45396->v) + 1.0)));
 } if (!less(n3_45396->v, Value(6.0), 0)) break;
(void)({ const Value t89508[] = {Value(function(w6308, "", 0, {own9_45395, Value(reinterpret_cast<uint64_t>(n3_45396), 0)}, 2)), Value((num(n3_45396->v) * 22.0))}; call(global(NM(1060), SITE(57250)), undefined, t89508, uint32_t(2)); });
} }
(void)({ const Value t89509[] = {G.sets_7347, Value(140.0)}; call(global(NM(1060), SITE(57251)), undefined, t89509, uint32_t(2)); });
return undefined;
}
// function 300
Value w6430(const Call& c) { (void)c;   const Value F6_45736 = c.fn->held_()[0]; const Value k_45737 = c.fn->held_()[1];  Value e_45738 = c[0]; 
Value o_45739 = ({ Value t91430; t91430 = ({ const Value t91431 = get(F6_45736, NM(2245), SITE(59347)); if (t91431.none()) goto L91429; get(t91431, NM(119), SITE(59348)); }); L91429: t91430; });
if (!truthy(o_45739)) {
return undefined;
}
(void)({ const Value t91432 = Value(function(w6431, "", 1, {F6_45736}, 2)); set(o_45739, NM(2407), t91432, SITE(59349)); t91432; });
(void)({ const Value t91433 = get(e_45738, NM(2496), SITE(59350)); set(o_45739, NM(2497), t91433, SITE(59351)); t91433; });
(void)({ const Value t91434 = o_45739; ({ const Value t91435[] = {({ const Value t91436[] = {k_45737, made(SHAPE(1121), {Value(false), Value(true), get(e_45738, NM(2406), SITE(59352)), get(e_45738, NM(2499), SITE(59353)), get(e_45738, NM(2500), SITE(59354)), get(e_45738, NM(2400), SITE(59355)), get(e_45738, NM(2401), SITE(59356)), get(e_45738, NM(2501), SITE(59357)), get(e_45738, NM(2502), SITE(59358))})}; construct((truthy(({ const Value t91437 = k_45737; ({ const Value t91438[] = {TX(5084)}; invoke(t91437, NM(369), SITE(59361), t91438, uint32_t(1)); }); })) ? global(NM(2503), SITE(59359)) : global(NM(2504), SITE(59360))), t91436, uint32_t(2)); })}; invoke(t91434, NM(2505), SITE(59362), t91435, uint32_t(1)); }); });
(void)({ const double t91439 = 0.0; set(o_45739, NM(2497), Value(t91439), SITE(59363)); t91439; });
return undefined;
}
// back 1316
Value w6571(const Call& c) { (void)c; Value self = c.self;  const Value ITAL_46214 = c.fn->held_()[0];  Value p_46374 = c[0]; Value S37_46375 = c[1]; 
(void)({ const Value t92768 = p_46374; ({ const Value t92769[] = {row({-145.0, 20.0, -132.0, -66.0, -70.0, -100.0, 124.0, -92.0, 145.0, -60.0, 145.0, 88.0, 132.0, 98.0, -130.0, 98.0, -145.0, 84.0}), row({30.0, 40.0, 40.0, 16.0, 16.0, 12.0, 12.0, 16.0, 16.0}), TX(5279), TX(5280), Value(1.3)}; invoke(t92768, NM(293), SITE(60523), t92769, uint32_t(5)); }); });
(void)({ const Value t92770 = p_46374; ({ const Value t92771[] = {Value((-145.0)), Value((-100.0)), Value(290.0), Value(200.0), TX(5281)}; invoke(t92770, NM(2569), SITE(60524), t92771, uint32_t(5)); }); });
(void)({ const Value t92772 = p_46374; ({ const Value t92773[] = {Value((-40.0)), Value(0.0), Value(97.0), TX(5237)}; invoke(t92772, NM(246), SITE(60525), t92773, uint32_t(4)); }); });
(void)({ const Value t92774 = p_46374; ({ const Value t92775[] = {Value((-40.0)), Value(0.0), Value(95.5), Value(3.0), ({ const Value t92776 = p_46374; ({ const Value t92777[] = {Value((-40.0)), Value(0.0), Value(95.0)}; invoke(t92776, NM(1077), SITE(60526), t92777, uint32_t(3)); }); })}; invoke(t92774, NM(47), SITE(60527), t92775, uint32_t(5)); }); });
(void)({ const Value t92778 = p_46374; ({ const Value t92779[] = {Value((-40.0)), Value(0.0), Value(91.0), TX(5282), TX(5283)}; invoke(t92778, NM(712), SITE(60528), t92779, uint32_t(5)); }); });
(void)({ const Value t92780 = p_46374; ({ const Value t92781[] = {S37_46375, Value(88.0), made(SHAPE(1152), {listed({Value(13.0), Value(9.0), Value(5.0)}), listed({Value(2.6), Value(1.6), Value(1.0)}), listed({TX(5284), TX(5284), TX(5285)}), TX(5286)})}; invoke(t92780, NM(2558), SITE(60529), t92781, uint32_t(3)); }); });
(void)({ const Value t92782 = p_46374; ({ const Value t92783[] = {S37_46375, Value(63.0), Value(14.5), TX(5284), made(SHAPE(1153), {ITAL_46214, TX(5217)})}; invoke(t92782, NM(2559), SITE(60530), t92783, uint32_t(5)); }); });
(void)({ const Value t92784 = p_46374; ({ const Value t92785[] = {add(TX(5287), get(S37_46375, NM(2560), SITE(60531))), Value((-40.0)), Value((-32.0)), Value(8.0), TX(5288)}; invoke(t92784, NM(103), SITE(60532), t92785, uint32_t(5)); }); });
(void)({ const Value t92786 = p_46374; ({ const Value t92787[] = {Value((-73.0)), Value(44.0), Value(66.0), Value(28.0), Value(3.0), TX(5289), TX(5290)}; invoke(t92786, NM(284), SITE(60533), t92787, uint32_t(7)); }); });
Value names6_46376 = listed({TX(5291), TX(5292), TX(5293), TX(5294), TX(5295)});
(void)({ const Value t92788 = get(self, NM(215), SITE(60534)); ({ const Value t92789[] = {Value(function(w6572, "", 2, {p_46374, names6_46376}, 2))}; invoke(t92788, NM(21), SITE(60535), t92789, uint32_t(1)); }); });
{ double i_46380 = 0.0;
for (; (i_46380 < 3.0); (i_46380 = (i_46380 + 1.0))) {
{
(void)({ const Value t92791 = p_46374; ({ const Value t92792[] = {Value((84.0 + (i_46380 * 17.0))), Value(84.0), Value(4.6), ({ const Value t92793 = p_46374; ({ const Value t92794[] = {Value((84.0 + (i_46380 * 17.0))), Value(84.0), Value(5.0)}; invoke(t92793, NM(1745), SITE(60536), t92794, uint32_t(3)); }); })}; invoke(t92791, NM(246), SITE(60537), t92792, uint32_t(4)); }); });
(void)({ const Value t92795 = p_46374; ({ const Value t92796[] = {TX(1597), Value(2.4), Value((84.0 + (i_46380 * 17.0))), Value(84.0), Value((84.0 + (i_46380 * 17.0))), Value(77.0)}; invoke(t92795, NM(48), SITE(60538), t92796, uint32_t(6)); }); });
}
} }
return undefined;
}
// live 2705
Value w6678(const Call& c) { (void)c; Value self = c.self;  const Value volt2_46205 = c.fn->held_()[0]; const Value oilT2_46201 = c.fn->held_()[1]; const Value oilP2_46200 = c.fn->held_()[2]; const Value water5_46202 = c.fn->held_()[3]; const Value fuel2_46203 = c.fn->held_()[4]; const Value clk2_46197 = c.fn->held_()[5]; const Value clamp54_46199 = c.fn->held_()[6]; const Value SANS3_46211 = c.fn->held_()[7]; const Value SOFT9_46215 = c.fn->held_()[8]; const Value TOP13_46219 = c.fn->held_()[9]; const Value bodyOf3_46209 = c.fn->held_()[10]; const Value U2_46208 = c.fn->held_()[11];  Value p_47150 = c[0]; Value S37_47151 = c[1]; Value D10_47152 = c[2]; Value v_47153 = c[3]; 
Value t_47154 = get(v_47153, NM(147), SITE(61731)); Value N8_47155 = TX(5711); Value hub2_47156 = TX(268);
(void)({ const Value t94850 = listed({({ const Value t94845[] = {t_47154}; call(volt2_46205, undefined, t94845, uint32_t(1)); }), ({ const Value t94846[] = {t_47154}; call(oilT2_46201, undefined, t94846, uint32_t(1)); }), ({ const Value t94847[] = {t_47154}; call(oilP2_46200, undefined, t94847, uint32_t(1)); }), ({ const Value t94848[] = {t_47154}; call(water5_46202, undefined, t94848, uint32_t(1)); }), ({ const Value t94849[] = {t_47154, D10_47152}; call(fuel2_46203, undefined, t94849, uint32_t(2)); })}); ({ const Value t94851[] = {Value(function(w6679, "", 2, {p_47150, clk2_46197, clamp54_46199, N8_47155, hub2_47156, self}, 2))}; invoke(t94850, NM(21), SITE(61732), t94851, uint32_t(1)); }); });
(void)({ const Value t94857 = listed({listed({TX(5518), ({ const Value t94852 = get(v_47153, NM(126), SITE(61733)); !truthy(t94852) ? t94852 : Value(!truthy(get(t_47154, NM(2370), SITE(61734)))); })}), listed({TX(5518), ({ const Value t94855 = ({ const Value t94853 = get(v_47153, NM(126), SITE(61735)); !truthy(t94853) ? t94853 : get(t_47154, NM(2370), SITE(61736)); }); !truthy(t94855) ? t94855 : Value(less(({ const Value t94854 = get(t_47154, NM(2530), SITE(61737)); truthy(t94854) ? t94854 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5243), ({ const Value t94856 = get(v_47153, NM(126), SITE(61738)); !truthy(t94856) ? t94856 : Value(!!truthy(get(t_47154, NM(2571), SITE(61739)))); })}), listed({TX(5518), Value(!!truthy(get(t_47154, NM(579), SITE(61740))))})}); ({ const Value t94858[] = {Value(function(w6680, "", 2, {p_47150}, 2))}; invoke(t94857, NM(21), SITE(61741), t94858, uint32_t(1)); }); });
(void)f6546(p_47150, get(v_47153, NM(927), SITE(61742)), Value((-57.0)), Value(46.0), 10.0, 3.0, undefined, undefined, SOFT9_46215);
(void)({ const Value t94859 = p_47150; ({ const Value t94860[] = {get(v_47153, NM(35), SITE(61743)), Value(57.0), Value(46.0), Value(13.0), ({ const Value t94861 = v_47153; ({ const Value t94862[] = {TX(5704), TX(5642)}; invoke(t94861, NM(254), SITE(61744), t94862, uint32_t(2)); }); }), ({ Obj* t94863 = object(2); copyInto(t94863, SANS3_46211); t94863->put(NM(2510), Value(14.0)); Value{t94863}; })}; invoke(t94859, NM(2557), SITE(61745), t94860, uint32_t(6)); }); });
for (Walk t94864(listed({listed({Value((-57.0)), ({ const Value t94866[] = {Value(((-125.0) + (250.0 * num(f6551(v_47153, f6547(D10_47152, TOP13_46219, bodyOf3_46209), clamp54_46199, U2_46208)))))}; call(clk2_46197, undefined, t94866, uint32_t(1)); })}), listed({Value(57.0), ({ const Value t94867 = p_47150; ({ const Value t94868[] = {S37_47151, get(v_47153, NM(0), SITE(61746))}; invoke(t94867, NM(1411), SITE(61747), t94868, uint32_t(2)); }); })})})); t94864.next();) { const Value t94865 = listOf(t94864.now()); Value X_47166 = element(t94865, 0.0); Value w_47167 = element(t94865, 1.0);
{
(void)({ const Value t94869 = p_47150; ({ const Value t94870[] = {X_47166, Value(14.0), w_47167, TX(5252), Value(48.0), Value(3.0), N8_47155, Value(0.0)}; invoke(t94869, NM(579), SITE(61748), t94870, uint32_t(8)); }); });
(void)({ const Value t94871 = p_47150; ({ const Value t94872[] = {X_47166, Value(14.0), Value(9.4), hub2_47156}; invoke(t94871, NM(246), SITE(61749), t94872, uint32_t(4)); }); });
(void)({ const Value t94873 = p_47150; ({ const Value t94874[] = {X_47166, Value(14.0), Value(9.4), Value(0.9), TX(5702)}; invoke(t94873, NM(47), SITE(61750), t94874, uint32_t(5)); }); });
}
}
return undefined;
}
// max 2728
Value w6681(const Call& c) { (void)c;      
return Value(9000.0);
}
// function 3030
Value w6711(const Call& c) { (void)c;   const Value clk2_46197 = c.fn->held_()[0]; const Value p_47360 = c.fn->held_()[1]; const Value W9_47363 = c.fn->held_()[2];  const Value t95359 = listOf(c[0]); Value x_47366 = element(t95359, 0.0); Value y_47367 = element(t95359, 1.0); Value i_47368 = c[1]; 
{ double k_47369 = 0.0;
for (; (k_47369 <= 4.0); (k_47369 = (k_47369 + 1.0))) {
{
Value a2_47370 = ({ const Value t95361[] = {Value(((-58.0) + (k_47369 * 29.0)))}; call(clk2_46197, undefined, t95361, uint32_t(1)); }); double c2_47371 = std::cos(num(a2_47370)); double s2_47372 = std::sin(num(a2_47370));
(void)({ const Value t95362 = p_47360; ({ const Value t95363[] = {((equal(i_47368, Value(1.0)) ? (k_47369 == 0.0) : (less(i_47368, Value(1.0), 1) && (k_47369 == 4.0))) ? TX(5554) : W9_47363), Value((truthy(Jmod(k_47369, 2.0)) ? 1.1 : 2.0)), add(x_47366, Value((c2_47371 * 24.0))), add(add(y_47367, Value(9.0)), Value((s2_47372 * 24.0))), add(x_47366, Value((c2_47371 * 18.0))), add(add(y_47367, Value(9.0)), Value((s2_47372 * 18.0)))}; invoke(t95362, NM(48), SITE(62018), t95363, uint32_t(6)); }); });
}
} }
(void)({ const Value t95364 = p_47360; ({ const Value t95365[] = {element(listed({TX(3880), TX(5176), TX(5172), TX(5180)}), i_47368), x_47366, add(y_47367, Value(23.0)), Value(7.0), TX(5219), made(SHAPE(1164), {Value(5.4), Value(44.0)})}; invoke(t95364, NM(103), SITE(62019), t95365, uint32_t(6)); }); });
return undefined;
}
// oilP 4508
Value w6823(const Call& c) { (void)c;     Value t_48044 = c[0]; 
return Value((num(({ const Value t96552 = get(t_48044, NM(2530), SITE(62794)); truthy(t96552) ? t96552 : Value(0.0); })) / 8.0));
}
// top 5125
Value w6871(const Call& c) { (void)c;     Value f3_48278 = c[0]; 
return Value(((-46.0) + (46.0 * Jpow(Jmax(0.0, (1.0 - (num(f3_48278) * 1.9))), 1.7))));
}
// live 5243
Value w6881(const Call& c) { Globals& G = *now_; (void)c;     Value p_48335 = c[0]; Value S37_48336 = c[1]; Value D10_48337 = c[2]; Value v_48338 = c[3]; 
(void)({ const Value t97707 = p_48335; ({ const Value t97708[] = {get(v_48338, NM(35), SITE(63512)), Value((-55.0)), Value(53.5), Value(16.0), ({ const Value t97709 = v_48338; ({ const Value t97710[] = {TX(5701), TX(6066)}; invoke(t97709, NM(254), SITE(63513), t97710, uint32_t(2)); }); }), ({ Obj* t97711 = object(2); copyInto(t97711, G.SANS_130); t97711->put(NM(2510), Value(17.0)); Value{t97711}; })}; invoke(t97707, NM(2557), SITE(63514), t97708, uint32_t(6)); }); });
(void)({ const Value t97712 = p_48335; ({ const Value t97713[] = {get(v_48338, NM(927), SITE(63515)), Value((-21.0)), Value(49.8), Value(11.5), TX(5701), ({ Obj* t97714 = object(2); copyInto(t97714, G.SANS_130); t97714->put(NM(2510), Value(34.0)); Value{t97714}; })}; invoke(t97712, NM(2557), SITE(63516), t97713, uint32_t(6)); }); });
(void)({ const Value t97715 = p_48335; ({ const Value t97716[] = {get(v_48338, NM(2566), SITE(63517)), Value((-21.0)), Value(60.0), Value(6.0), TX(6064), made(SHAPE(1158), {Value(1.0), Value(34.0)})}; invoke(t97715, NM(37), SITE(63518), t97716, uint32_t(6)); }); });
(void)({ const Value t97717 = p_48335; ({ const Value t97718[] = {Value(94.0), Value((-60.0)), Value(24.6), Value((-110.0)), Value(110.0), ({ const Value t97719[] = {get(v_48338, NM(147), SITE(63519))}; call(G.oilP_118, undefined, t97719, uint32_t(1)); }), TX(5393)}; invoke(t97717, NM(2563), SITE(63520), t97718, uint32_t(7)); }); });
(void)({ const Value t97720 = p_48335; ({ const Value t97721[] = {Value(94.0), Value(0.0), Value(24.6), Value((-110.0)), Value(110.0), ({ const Value t97722[] = {get(v_48338, NM(147), SITE(63521))}; call(G.water_120, undefined, t97722, uint32_t(1)); }), TX(5393)}; invoke(t97720, NM(2563), SITE(63522), t97721, uint32_t(7)); }); });
(void)({ const Value t97723 = p_48335; ({ const Value t97724[] = {Value(94.0), Value(60.0), Value(24.6), Value((-110.0)), Value(110.0), ({ const Value t97725[] = {get(v_48338, NM(147), SITE(63523)), D10_48337}; call(G.fuel_121, undefined, t97725, uint32_t(2)); }), TX(5393)}; invoke(t97723, NM(2563), SITE(63524), t97724, uint32_t(7)); }); });
(void)({ const Value t97726 = p_48335; ({ const Value t97727[] = {Value((-36.0)), Value(0.0), ({ const Value t97728 = p_48335; ({ const Value t97729[] = {S37_48336, get(v_48338, NM(0), SITE(63525))}; invoke(t97728, NM(1411), SITE(63526), t97729, uint32_t(2)); }); }), TX(5252), Value(66.0), Value(5.4), TX(6067), Value(16.0)}; invoke(t97726, NM(579), SITE(63527), t97727, uint32_t(8)); }); });
(void)({ const Value t97730 = p_48335; ({ const Value t97731[] = {Value((-36.0)), Value(0.0), Value(12.0), TX(5729)}; invoke(t97730, NM(246), SITE(63528), t97731, uint32_t(4)); }); });
(void)({ const Value t97732 = p_48335; ({ const Value t97733[] = {Value((-36.0)), Value(0.0), Value(12.0), Value(1.0), TX(5572)}; invoke(t97732, NM(47), SITE(63529), t97733, uint32_t(5)); }); });
return undefined;
}
// live 5876
Value w6937(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_48625 = c[0]; Value S37_48626 = c[1]; Value D10_48627 = c[2]; Value v_48628 = c[3]; 
(void)({ const Value t98595 = p_48625; ({ const Value t98596[] = {get(v_48628, NM(927), SITE(64074)), Value(78.0), Value(30.5), Value(13.0), TX(6225), ({ Obj* t98597 = object(2); copyInto(t98597, G.SANS_130); t98597->put(NM(2510), Value(37.0)); Value{t98597}; })}; invoke(t98595, NM(2557), SITE(64075), t98596, uint32_t(6)); }); });
(void)({ const Value t98598 = p_48625; ({ const Value t98599[] = {get(v_48628, NM(2566), SITE(64076)), Value(78.0), Value(48.0), Value(7.6), TX(6227), made(SHAPE(1156), {Value(30.0)})}; invoke(t98598, NM(37), SITE(64077), t98599, uint32_t(6)); }); });
(void)({ const Value t98600 = p_48625; ({ const Value t98601[] = {get(v_48628, NM(35), SITE(64078)), Value(0.0), Value(45.0), Value(22.0), ({ const Value t98602 = v_48628; ({ const Value t98603[] = {TX(6225), TX(6229)}; invoke(t98602, NM(254), SITE(64079), t98603, uint32_t(2)); }); }), ({ Obj* t98604 = object(2); copyInto(t98604, G.SANS_130); t98604->put(NM(2510), Value(24.0)); Value{t98604}; })}; invoke(t98600, NM(2557), SITE(64080), t98601, uint32_t(6)); }); });
(void)({ const Value t98605 = p_48625; ({ const Value t98606[] = {Value(78.0), Value(0.0), ({ const Value t98607 = p_48625; ({ const Value t98608[] = {get(self, NM(549), SITE(64081)), Value(({ Value t98609 = get(v_48628, NM(1883), SITE(64082)); (num(t98609) * num(get(G.U_21, NM(158), SITE(64083)))); }))}; invoke(t98607, NM(1411), SITE(64084), t98608, uint32_t(2)); }); }), TX(5223), Value(61.0), Value(5.0), TX(5248), Value(10.0)}; invoke(t98605, NM(579), SITE(64085), t98606, uint32_t(8)); }); });
(void)({ const Value t98610 = p_48625; ({ const Value t98611[] = {Value(78.0), Value(0.0), Value(11.0), TX(5263)}; invoke(t98610, NM(246), SITE(64086), t98611, uint32_t(4)); }); });
(void)({ const Value t98612 = p_48625; ({ const Value t98613[] = {Value((-78.0)), Value(0.0), ({ const Value t98614 = p_48625; ({ const Value t98615[] = {S37_48626, get(v_48628, NM(0), SITE(64087))}; invoke(t98614, NM(1411), SITE(64088), t98615, uint32_t(2)); }); }), TX(5223), Value(61.0), Value(5.0), TX(5248), Value(10.0)}; invoke(t98612, NM(579), SITE(64089), t98613, uint32_t(8)); }); });
(void)({ const Value t98616 = p_48625; ({ const Value t98617[] = {Value((-78.0)), Value(0.0), Value(11.0), TX(5263)}; invoke(t98616, NM(246), SITE(64090), t98617, uint32_t(4)); }); });
return undefined;
}
// ink 6630
Value w7019(const Call& c) { (void)c;   const Value t_48951 = c.fn->held_()[0];  Value a2_49007 = c[0]; Value b_49008 = c[1]; 
return (truthy(get(t_48951, NM(2435), SITE(64986))) ? b_49008 : a2_49007);
}
// on 7178
Value w7083(const Call& c) { Globals& G = *now_; (void)c;     Value p_49292 = c[0]; Value v_49293 = c[1]; Value t_49294 = c[2]; 
double f3_49295 = ({ Value t100237 = get(v_49293, NM(0), SITE(65486)); (num(t100237) / num(get(v_49293, NM(303), SITE(65487)))); }); double R4_49296 = ({ Value t100238 = get(v_49293, NM(1126), SITE(65488)); (num(t100238) / num(get(v_49293, NM(303), SITE(65489)))); });
for (Walk t100239(listed({Value((-1.0)), Value(1.0)})); t100239.next();) { Value m3_49297 = t100239.now();
{ double i_49298 = 0.0;
for (; (i_49298 < 16.0); (i_49298 = (i_49298 + 1.0))) {
{
double g_49299 = ((i_49298 + 0.5) / 16.0); double y_49300 = (7.6 - (i_49298 * 0.92)); double x02_49301 = (num(m3_49297) * (6.6 + (std::sin((g_49299 * 2.6)) * 3.4))); double w_49302 = 2.1;
(void)({ const Value t100241 = p_49292; ({ const Value t100242[] = {Value((less(m3_49297, Value(0.0), 1) ? x02_49301 : (x02_49301 - w_49302))), Value(y_49300), Value(w_49302), Value(0.68), ((g_49299 < f3_49295) ? ((g_49299 >= R4_49296) ? TX(5547) : TX(6416)) : ((g_49299 >= R4_49296) ? TX(6417) : TX(6418)))}; invoke(t100241, NM(229), SITE(65490), t100242, uint32_t(5)); }); });
}
} }
}
(void)({ const Value t100243 = p_49292; ({ const Value t100244[] = {get(v_49293, NM(35), SITE(65491)), Value(0.0), Value((-4.0)), Value(5.0), TX(6419), made(SHAPE(1126), {Value(0.62), Value(0.15), Value(0.5)})}; invoke(t100243, NM(2487), SITE(65492), t100244, uint32_t(6)); }); });
(void)({ const Value t100245 = p_49292; ({ const Value t100246[] = {get(v_49293, NM(927), SITE(65493)), Value(0.0), Value(2.9), Value(4.0), TX(288), G.DIN2_163}; invoke(t100245, NM(2487), SITE(65494), t100246, uint32_t(6)); }); });
(void)({ const Value t100247 = p_49292; ({ const Value t100248[] = {get(G.U_21, NM(140), SITE(65495)), Value(0.0), Value(6.4), Value(1.15), TX(6409)}; invoke(t100247, NM(2602), SITE(65496), t100248, uint32_t(5)); }); });
return undefined;
}
// digits 7970
Value w7171(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_49743 = c[0]; Value c2_49744 = c[1]; 
double h4_49745 = (truthy(get(c2_49744, NM(900), SITE(66509))) ? 1.15 : (truthy(get(c2_49744, NM(146), SITE(66508))) ? (num(get(c2_49744, NM(197), SITE(66506))) * 0.66) : Jmin((num(get(c2_49744, NM(197), SITE(66507))) * 0.5), 1.25)));
(void)({ const Value t101291 = self; ({ const Value t101292[] = {p_49743, get(c2_49744, NM(110), SITE(66510)), get(c2_49744, NM(7), SITE(66511)), (truthy(get(c2_49744, NM(900), SITE(66515))) ? Value(({ Value t101293 = get(c2_49744, NM(256), SITE(66512)); (num(t101293) - (num(get(c2_49744, NM(197), SITE(66513))) * 0.2)); })) : get(c2_49744, NM(256), SITE(66514))), Value(h4_49745), get(c2_49744, NM(188), SITE(66516))}; invoke(t101291, NM(1064), SITE(66517), t101292, uint32_t(6)); }); });
if (truthy(get(c2_49744, NM(900), SITE(66518)))) {
(void)({ const Value t101294 = self; ({ const Value t101295[] = {p_49743, get(c2_49744, NM(900), SITE(66519)), get(c2_49744, NM(7), SITE(66520)), ({ Value t101296 = get(c2_49744, NM(256), SITE(66521)); add(t101296, Value((num(get(c2_49744, NM(197), SITE(66522))) * 0.22))); }), Value(h4_49745), get(c2_49744, NM(188), SITE(66523))}; invoke(t101294, NM(1064), SITE(66524), t101295, uint32_t(6)); }); });
}
return undefined;
}
// trackZ 8636
Value w7267(const Call& c) { Globals& G = *now_; (void)c;     Value q2_50023 = c[0]; Value k_50024 = c[1]; 
double e_50025 = ({ double t102071 = (truthy(double(i32(num(k_50024)) & i32(1.0))) ? 1.0 : (-1.0)); (t102071 * G.TRACK_257); }); double l_50026 = double(i32(num(k_50024)) >> (u32(1.0) & 31)); double n3_50027 = Jround(num(add(get(q2_50023, NM(140), SITE(67176)), Value(0.3))));
return ((l_50026 < n3_50027) ? Value((({ double t102073 = G.OURS_233; (t102073 + ({ double t102072 = G.LANE_232; (t102072 * Jmin(l_50026, (num(get(q2_50023, NM(140), SITE(67177))) - 1.0))); })); }) + e_50025)) : add(({ Value t102076 = ({ const Value t102074[] = {q2_50023}; call(G.base_239, undefined, t102074, uint32_t(1)); }); add(t102076, Value(({ double t102075 = G.LANE_232; (t102075 * Jmin((l_50026 - n3_50027), Jmax(0.0, (num(get(q2_50023, NM(250), SITE(67178))) - 1.0)))); }))); }), Value(e_50025)));
}
// fields 8965
Value w7296(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_50223 = c[0]; 
Value q2_50224 = ({ const Value t102515[] = {Value(std::fabs(num(get(K_50223, NM(182), SITE(67546))))), Value(9.0), Value(40.0)}; call(G.ease_227, undefined, t102515, uint32_t(3)); });
if ((!truthy(get(self, NM(1484), SITE(67547))) || less(q2_50224, Value(0.02), 0))) {
return undefined;
}
const Value t102516 = K_50223; needObject(t102516); Value c2_50225 = get(t102516, NM(154), SITE(67548)); Value f3_50226 = get(t102516, NM(196), SITE(67549)); Value dz_50227 = get(t102516, NM(300), SITE(67550)); Value PX_50228 = get(t102516, NM(311), SITE(67551)); Value PY_50229 = get(t102516, NM(312), SITE(67552)); Value world_50230 = get(t102516, NM(144), SITE(67553)); Value s2_50231 = get(t102516, NM(77), SITE(67554)); Value L3_50232 = get(t102516, NM(186), SITE(67555)); Value css12_50233 = get(t102516, NM(248), SITE(67556)); Value mixc17_50234 = get(t102516, NM(249), SITE(67557)); Value right_50235 = get(t102516, NM(315), SITE(67558)); Value box10_50236 = get(t102516, NM(107), SITE(67559)); Value here3_50237 = get(t102516, NM(145), SITE(67560)); Value R4_50238 = ({ Value t102517 = get(K_50223, NM(389), SITE(67561)); element(t102517, get(here3_50237, NM(393), SITE(67562))); });
if (truthy(({ const Value t102519 = get(R4_50238, NM(124), SITE(67563)); truthy(t102519) ? t102519 : ({ const Value t102518 = get(K_50223, NM(1497), SITE(67564)); !truthy(t102518) ? t102518 : Value(less(get(L3_50232, NM(278), SITE(67565)), Value(0.0), 0)); }); }))) {
return undefined;
}
Value leaf4_50239 = ({ const Value t102520 = K_50223; ({ const Value t102521[] = {({ const Value t102522 = L3_50232; ({ const Value t102523[] = {({ const Value t102524 = K_50223; ({ const Value t102525[] = {({ const Value t102528 = ({ const Value t102526 = K_50223; ({ const Value t102527[] = {get(R4_50238, NM(1433), SITE(67566))}; invoke(t102526, NM(966), SITE(67567), t102527, uint32_t(1)); }); }); truthy(t102528) ? t102528 : listed({Value(116.0), Value(132.0), Value(74.0)}); })}; invoke(t102524, NM(365), SITE(67568), t102525, uint32_t(1)); }); })}; invoke(t102522, NM(282), SITE(67569), t102523, uint32_t(1)); }); })}; invoke(t102520, NM(296), SITE(67570), t102521, uint32_t(1)); }); }); double sm_50240 = (std::fabs(num(get(K_50223, NM(182), SITE(67571)))) * 0.034); Value z0_50241 = add(get(K_50223, NM(1498), SITE(67572)), Value(2.2)); Value cx_50242 = ({ const Value t102529[] = {s2_50231, Value(1000000000.0)}; call(PX_50228, undefined, t102529, uint32_t(2)); });
for (Walk t102530(listed({Value(0.0), Value(1.0)})); t102530.next();) { Value two8_50243 = t102530.now();
{
(void)({ const Value t102531 = c2_50225; invoke(t102531, NM(174), SITE(67573), nullptr, uint32_t(0)); });
{ Value e_50244 = two8_50243;
for (; less(e_50244, Value(8.0), 0); (void)(e_50244 = add(e_50244, Value(2.0)))) {
{
Value z_50245 = ({ Value t102534 = add(z0_50241, Value((num(e_50244) * 1.9))); add(t102534, Value((({ Value t102533 = e_50244; (num(t102533) * num(e_50244)); }) * 0.12))); }); double gap3_50246 = (5.3 + (num(e_50244) * 0.9)); double k_50247 = (num(add(z_50245, dz_50227)) / num(f3_50226)); double a2_50248 = (num(s2_50231) - ((num(cx_50242) - num(get(box10_50236, NM(7), SITE(67574)))) * k_50247)); Value b_50249 = add(s2_50231, Value(((num(right_50235) - num(cx_50242)) * k_50247)));
{ double i_50250 = (std::floor(((a2_50248 - sm_50240) / gap3_50246)) - 1.0);
for (; ({ double t102536 = (i_50250 * gap3_50246); less(Value(t102536), add(b_50249, Value(sm_50240)), 0); }); (i_50250 = (i_50250 + 1.0))) {
{
Value r_50251 = ({ const Value t102537[] = {get(world_50230, NM(131), SITE(67575)), add(Value(1580.0), e_50244), Value(i_50250)}; call(G.hash_228, undefined, t102537, uint32_t(3)); });
if (less(r_50251, Value(0.66), 1)) {
continue;
}
double X_50252 = (({ double t102538 = i_50250; (t102538 + (num(r_50251) / 0.66)); }) * gap3_50246); double l_50253 = (0.3 + (sm_50240 * (0.5 + (0.8 * num(({ const Value t102539[] = {get(world_50230, NM(131), SITE(67576)), add(Value(1590.0), e_50244), Value(i_50250)}; call(G.hash_228, undefined, t102539, uint32_t(3)); }))))));
if ((!truthy(Jmod(i_50250, 5.0)) && !truthy(({ const Value t102540 = self; ({ const Value t102541[] = {K_50223, Value(X_50252)}; invoke(t102540, NM(388), SITE(67577), t102541, uint32_t(2)); }); })))) {
continue;
}
(void)({ const Value t102542 = c2_50225; ({ const Value t102543[] = {({ const Value t102544[] = {Value((X_50252 - l_50253)), z_50245}; call(PX_50228, undefined, t102544, uint32_t(2)); }), ({ const Value t102545[] = {({ const Value t102546 = world_50230; ({ const Value t102547[] = {Value((X_50252 - l_50253))}; invoke(t102546, NM(40), SITE(67578), t102547, uint32_t(1)); }); }), z_50245}; call(PY_50229, undefined, t102545, uint32_t(2)); })}; invoke(t102542, NM(181), SITE(67579), t102543, uint32_t(2)); }); });
(void)({ const Value t102548 = c2_50225; ({ const Value t102549[] = {({ const Value t102550[] = {Value((X_50252 + l_50253)), z_50245}; call(PX_50228, undefined, t102550, uint32_t(2)); }), ({ const Value t102551[] = {({ const Value t102552 = world_50230; ({ const Value t102553[] = {Value((X_50252 + l_50253))}; invoke(t102552, NM(40), SITE(67580), t102553, uint32_t(1)); }); }), z_50245}; call(PY_50229, undefined, t102551, uint32_t(2)); })}; invoke(t102548, NM(180), SITE(67581), t102549, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t102558 = ({ const Value t102554[] = {(truthy(two8_50243) ? ({ const Value t102555[] = {leaf4_50239, G.WHITE_263, Value((0.16 * num(get(L3_50232, NM(278), SITE(67582)))))}; call(mixc17_50234, undefined, t102555, uint32_t(3)); }) : ({ const Value t102556[] = {leaf4_50239, G.BLACK_262, Value(0.45)}; call(mixc17_50234, undefined, t102556, uint32_t(3)); })), Value(({ double t102557 = ((truthy(two8_50243) ? 0.34 : 0.5) * num(q2_50224)); (t102557 * (0.35 + (0.65 * num(get(L3_50232, NM(278), SITE(67583)))))); }))}; call(css12_50233, undefined, t102554, uint32_t(2)); }); set(c2_50225, NM(173), t102558, SITE(67584)); t102558; });
(void)({ const double t102559 = 1.2; set(c2_50225, NM(177), Value(t102559), SITE(67585)); t102559; });
(void)({ const Value t102560 = c2_50225; invoke(t102560, NM(178), SITE(67586), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// wideOf 9260
Value w7336(const Call& c) { Globals& G = *now_; (void)c;     Value t_50477 = c[0]; 
Value k_50478 = ({ const Value t102896 = ({ Value t102895 = G.EM_313; element(t102895, ({ const Value t102894[] = {t_50477}; call(G.script_311, undefined, t102894, uint32_t(1)); })); }); truthy(t102896) ? t102896 : Value(0.54); });
Value n3_50479 = Value(0.0);
{ double i_50480 = 0.0;
for (; ({ double t102898 = i_50480; less(Value(t102898), lengthOf(t_50477, SITE(67819)), 0); }); (i_50480 = (i_50480 + 1.0))) {
if (!truthy(({ const Value t102899[] = {({ const Value t102900 = t_50477; ({ const Value t102901[] = {Value(i_50480)}; invoke(t102900, NM(166), SITE(67820), t102901, uint32_t(1)); }); })}; call(G.mark_310, undefined, t102899, uint32_t(1)); }))) {
(void)(n3_50479 = ({ Value t102904 = n3_50479; add(t102904, (less(({ const Value t102902 = t_50477; ({ const Value t102903[] = {Value(i_50480)}; invoke(t102902, NM(166), SITE(67821), t102903, uint32_t(1)); }); }), Value(768.0), 0) ? Value(0.54) : k_50478)); }));
}
} }
return n3_50479;
}
// gateAt 9770
Value w7367(const Call& c) { Globals& G = *now_; (void)c;     Value i_50556 = c[0]; Value time_50557 = c[1]; 
double t_50558 = Jmod(num(add(time_50557, Value((74.0 * num(({ const Value t103024[] = {get(i_50556, NM(131), SITE(67950)), Value(4.0)}; call(G.hash_228, undefined, t103024, uint32_t(2)); })))))), 74.0);
return made(SHAPE(1267), {Value(t_50558), Value(((t_50558 > 4.0) && (t_50558 < (20.0 + ((78.0 + 60.0) / 17.0)))))});
}
// barge 11936
Value w7478(const Call& c) { Globals& G = *now_; (void)c;     Value K_51040 = c[0]; Value i_51041 = c[1]; Value T5_51042 = c[2]; 
const Value t103820 = T5_51042; needObject(t103820); Value r_51043 = get(t103820, NM(152), SITE(68541)); Value R4_51044 = ({ const Value t103821[] = {K_51040}; call(G.river_497, undefined, t103821, uint32_t(1)); });
if (!truthy(R4_51044)) {
return undefined;
}
double len2_51045 = (less(({ const Value t103822[] = {Value(1.0)}; call(r_51043, undefined, t103822, uint32_t(1)); }), Value(0.5), 0) ? 85.0 : 110.0); double dir_51046 = (less(({ const Value t103823[] = {Value(2.0)}; call(r_51043, undefined, t103823, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value x_51047 = ({ Value t103826 = get(i_51041, NM(77), SITE(68542)); add(t103826, ({ const Value t103824[] = {K_51040, Value(520.0), Value(3.4), ({ const Value t103825[] = {Value(3.0)}; call(r_51043, undefined, t103825, uint32_t(1)); }), Value(dir_51046)}; call(G.run2_498, undefined, t103824, uint32_t(5)); })); }); Value z_51048 = get(i_51041, NM(133), SITE(68543)); double m3_51049 = ({ Value t103827 = get(K_51040, NM(196), SITE(68544)); (num(t103827) / num(add(z_51048, get(K_51040, NM(300), SITE(68545))))); }); Value X_51050 = ({ const Value t103828 = K_51040; ({ const Value t103829[] = {x_51047, z_51048}; invoke(t103828, NM(311), SITE(68546), t103829, uint32_t(2)); }); });
if ((less(X_51050, Value((num(get(get(K_51040, NM(107), SITE(68547)), NM(7), SITE(68548))) - (130.0 * m3_51049))), 0) || less(X_51050, add(get(K_51040, NM(315), SITE(68549)), Value((130.0 * m3_51049))), 1))) {
return undefined;
}
Value y_51051 = ({ const Value t103830 = K_51040; ({ const Value t103831[] = {get(R4_51044, NM(438), SITE(68550)), z_51048}; invoke(t103830, NM(312), SITE(68551), t103831, uint32_t(2)); }); }); Value P15_51052 = ({ const Value t103832[] = {K_51040, X_51050, y_51051, Value(m3_51049), get(T5_51042, NM(48), SITE(68552)), Value(dir_51046)}; call(G.pen_493, undefined, t103832, uint32_t(6)); }); Value load_51053 = ({ const Value t103833[] = {Value(4.0)}; call(r_51043, undefined, t103833, uint32_t(1)); }); double up6_51054 = (less(load_51053, Value(0.25), 0) ? 3.0 : 1.5); double h4_51055 = (len2_51045 / 2.0);
(void)({ const double t103834 = 0.9; set(get(K_51040, NM(154), SITE(68553)), NM(177), Value(t103834), SITE(68554)); t103834; });
(void)({ const Value t103835[] = {K_51040, Value((num(X_51050) - ((dir_51046 * h4_51055) * m3_51049))), y_51051, Value(m3_51049), Value(dir_51046), Value(26.0)}; call(G.wake_499, undefined, t103835, uint32_t(6)); });
(void)({ const Value t103836 = P15_51052; ({ const Value t103837[] = {listed({listed({Value((-h4_51055)), Value(0.0)}), listed({Value((-h4_51055)), Value((up6_51054 + 0.7))}), listed({Value(((-h4_51055) + 14.0)), Value((up6_51054 + 0.5))}), listed({Value((h4_51055 - 9.0)), Value(up6_51054)}), listed({Value((h4_51055 - 0.5)), Value((up6_51054 + 1.3))}), listed({Value((h4_51055 - 3.0)), Value(0.0)})}), ({ const Value t103838 = T5_51042; ({ const Value t103839[] = {({ Value t103841 = listed({listed({Value(52.0), Value(62.0), Value(74.0)}), listed({Value(74.0), Value(52.0), Value(48.0)}), listed({Value(48.0), Value(66.0), Value(60.0)})}); element(t103841, double(i32((num(({ const Value t103840[] = {Value(5.0)}; call(r_51043, undefined, t103840, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t103838, NM(255), SITE(68555), t103839, uint32_t(1)); }); })}; invoke(t103836, NM(260), SITE(68556), t103837, uint32_t(2)); }); });
(void)({ const Value t103842 = P15_51052; ({ const Value t103843[] = {listed({listed({Value((-h4_51055)), Value((up6_51054 + 0.35))}), listed({Value((-h4_51055)), Value((up6_51054 + 0.7))}), listed({Value(((-h4_51055) + 14.0)), Value((up6_51054 + 0.5))}), listed({Value((h4_51055 - 9.0)), Value(up6_51054)}), listed({Value((h4_51055 - 0.5)), Value((up6_51054 + 1.3))}), listed({Value((h4_51055 - 0.7)), Value((up6_51054 + 0.9))}), listed({Value((h4_51055 - 9.0)), Value((up6_51054 - 0.3))}), listed({Value(((-h4_51055) + 14.0)), Value((up6_51054 + 0.2))})}), ({ const Value t103844 = T5_51042; ({ const Value t103845[] = {listed({Value(206.0), Value(202.0), Value(190.0)})}; invoke(t103844, NM(255), SITE(68557), t103845, uint32_t(1)); }); }), Value(false)}; invoke(t103842, NM(260), SITE(68558), t103843, uint32_t(3)); }); });
if ((less(load_51053, Value(0.25), 3) && less(load_51053, Value(0.62), 0))) {
{
Value l_51058 = listed({listed({Value(((-h4_51055) + 17.0)), Value(up6_51054)})});
{ double a2_51059 = ((-h4_51055) + 19.0);
for (; (a2_51059 < (h4_51055 - 13.0)); (void)(a2_51059 = (a2_51059 + 6.0))) {
(void)({ const Value t103847 = l_51058; ({ const Value t103848[] = {listed({Value(a2_51059), Value(((up6_51054 + 1.4) + (0.9 * num(({ const Value t103849[] = {Value(6.0), Value(double(i32(a2_51059) | i32(0.0)))}; call(r_51043, undefined, t103849, uint32_t(2)); })))))}), listed({Value((a2_51059 + 3.0)), Value((up6_51054 + 1.9))})}; invoke(t103847, NM(2), SITE(68559), t103848, uint32_t(2)); }); });
} }
(void)({ const Value t103850 = l_51058; ({ const Value t103851[] = {listed({Value((h4_51055 - 11.0)), Value(up6_51054)})}; invoke(t103850, NM(2), SITE(68560), t103851, uint32_t(1)); }); });
(void)({ const Value t103852 = P15_51052; ({ const Value t103853[] = {l_51058, ({ const Value t103854 = T5_51042; ({ const Value t103855[] = {(less(load_51053, Value(0.45), 0) ? listed({Value(58.0), Value(58.0), Value(60.0)}) : listed({Value(168.0), Value(146.0), Value(108.0)}))}; invoke(t103854, NM(255), SITE(68561), t103855, uint32_t(1)); }); })}; invoke(t103852, NM(260), SITE(68562), t103853, uint32_t(2)); }); });
}
} else {
if (less(load_51053, Value(0.62), 3)) {
{ double a2_51060 = ((-h4_51055) + 17.0);
for (; (a2_51060 < (h4_51055 - 14.0)); (void)(a2_51060 = (a2_51060 + 6.3))) {
{ double q2_51061 = 0.0;
for (; (q2_51061 < 2.0); (q2_51061 = (q2_51061 + 1.0))) {
if (less(({ const Value t103858[] = {Value(7.0), Value(double(i32(({ double t103859 = (a2_51060 * 2.0); (t103859 + q2_51061); })) | i32(0.0)))}; call(r_51043, undefined, t103858, uint32_t(2)); }), Value(0.86), 0)) {
(void)({ const Value t103860 = P15_51052; ({ const Value t103861[] = {Value(a2_51060), Value((up6_51054 + (q2_51061 * 2.5))), Value(6.1), Value(2.5), ({ const Value t103862 = T5_51042; ({ const Value t103863[] = {({ Value t103866 = listed({listed({Value(150.0), Value(66.0), Value(52.0)}), listed({Value(58.0), Value(96.0), Value(130.0)}), listed({Value(92.0), Value(118.0), Value(88.0)}), listed({Value(170.0), Value(142.0), Value(74.0)}), listed({Value(140.0), Value(144.0), Value(148.0)})}); element(t103866, double(i32((num(({ const Value t103864[] = {Value(8.0), Value(double(i32(({ double t103865 = (a2_51060 * 2.0); (t103865 + q2_51061); })) | i32(0.0)))}; call(r_51043, undefined, t103864, uint32_t(2)); })) * 5.0)) | i32(0.0))); })}; invoke(t103862, NM(255), SITE(68563), t103863, uint32_t(1)); }); })}; invoke(t103860, NM(107), SITE(68564), t103861, uint32_t(5)); }); });
} else {
(void)({ const Value t103867 = P15_51052; ({ const Value t103868[] = {Value(((-h4_51055) + 17.0)), Value(up6_51054), Value((len2_51045 - 31.0)), Value(0.9), ({ const Value t103869 = T5_51042; ({ const Value t103870[] = {listed({Value(116.0), Value(122.0), Value(124.0)})}; invoke(t103869, NM(255), SITE(68565), t103870, uint32_t(1)); }); })}; invoke(t103867, NM(107), SITE(68566), t103868, uint32_t(5)); }); });
}
} }
} }
} else {
(void)({ const Value t103871 = P15_51052; ({ const Value t103872[] = {Value(((-h4_51055) + 17.0)), Value(up6_51054), Value((len2_51045 - 31.0)), Value(1.2), ({ const Value t103873 = T5_51042; ({ const Value t103874[] = {listed({Value(150.0), Value(158.0), Value(160.0)})}; invoke(t103873, NM(255), SITE(68567), t103874, uint32_t(1)); }); })}; invoke(t103871, NM(107), SITE(68568), t103872, uint32_t(5)); }); });
}
}
(void)({ const Value t103875 = P15_51052; ({ const Value t103876[] = {Value(((-h4_51055) + 2.0)), Value((up6_51054 + 0.6)), Value(11.0), Value(2.7), ({ const Value t103877 = T5_51042; ({ const Value t103878[] = {listed({Value(214.0), Value(212.0), Value(202.0)})}; invoke(t103877, NM(255), SITE(68569), t103878, uint32_t(1)); }); })}; invoke(t103875, NM(107), SITE(68570), t103876, uint32_t(5)); }); });
(void)({ const Value t103879 = P15_51052; ({ const Value t103880[] = {Value(((-h4_51055) + 7.0)), Value((up6_51054 + 3.3)), Value(4.6), Value(2.3), ({ const Value t103881 = T5_51042; ({ const Value t103882[] = {listed({Value(222.0), Value(220.0), Value(212.0)})}; invoke(t103881, NM(255), SITE(68571), t103882, uint32_t(1)); }); })}; invoke(t103879, NM(107), SITE(68572), t103880, uint32_t(5)); }); });
(void)({ const Value t103883 = P15_51052; ({ const Value t103884[] = {Value(((-h4_51055) + 7.3)), Value((up6_51054 + 4.0)), Value(4.0), Value(1.1), ({ const Value t103885[] = {K_51040, Value(0.1)}; call(G.pane_494, undefined, t103885, uint32_t(2)); })}; invoke(t103883, NM(107), SITE(68573), t103884, uint32_t(5)); }); });
(void)({ const Value t103886 = P15_51052; ({ const Value t103887[] = {listed({listed({listed({Value(((-h4_51055) + 0.6)), Value((up6_51054 + 0.7))}), listed({Value(((-h4_51055) + 0.6)), Value((up6_51054 + 4.4))})}), listed({listed({Value((h4_51055 - 4.0)), Value((up6_51054 + 0.8))}), listed({Value((h4_51055 - 4.0)), Value((up6_51054 + 4.8))})})}), get(T5_51042, NM(48), SITE(68574)), Value(0.8)}; invoke(t103886, NM(261), SITE(68575), t103887, uint32_t(3)); }); });
const Value t103888 = K_51040; needObject(t103888); Value c2_51056 = get(t103888, NM(154), SITE(68576)); double t_51057 = (num(get(K_51040, NM(148), SITE(68577))) * 3.0);
(void)({ const Value t103889 = c2_51056; invoke(t103889, NM(174), SITE(68578), nullptr, uint32_t(0)); });
(void)({ const Value t103890 = c2_51056; ({ const Value t103891[] = {({ const Value t103892 = P15_51052; ({ const Value t103893[] = {Value(((-h4_51055) + 0.6))}; invoke(t103892, NM(108), SITE(68579), t103893, uint32_t(1)); }); }), ({ const Value t103894 = P15_51052; ({ const Value t103895[] = {Value((up6_51054 + 4.4))}; invoke(t103894, NM(256), SITE(68580), t103895, uint32_t(1)); }); })}; invoke(t103890, NM(181), SITE(68581), t103891, uint32_t(2)); }); });
(void)({ const Value t103896 = c2_51056; ({ const Value t103897[] = {({ const Value t103898 = P15_51052; ({ const Value t103899[] = {Value(((-h4_51055) - 2.2))}; invoke(t103898, NM(108), SITE(68582), t103899, uint32_t(1)); }); }), ({ const Value t103900 = P15_51052; ({ const Value t103901[] = {Value(((up6_51054 + 4.2) + (0.3 * std::sin(t_51057))))}; invoke(t103900, NM(256), SITE(68583), t103901, uint32_t(1)); }); })}; invoke(t103896, NM(180), SITE(68584), t103897, uint32_t(2)); }); });
(void)({ const Value t103902 = c2_51056; ({ const Value t103903[] = {({ const Value t103904 = P15_51052; ({ const Value t103905[] = {Value(((-h4_51055) - 2.2))}; invoke(t103904, NM(108), SITE(68585), t103905, uint32_t(1)); }); }), ({ const Value t103906 = P15_51052; ({ const Value t103907[] = {Value(((up6_51054 + 2.9) + (0.3 * std::sin(t_51057))))}; invoke(t103906, NM(256), SITE(68586), t103907, uint32_t(1)); }); })}; invoke(t103902, NM(180), SITE(68587), t103903, uint32_t(2)); }); });
(void)({ const Value t103908 = c2_51056; ({ const Value t103909[] = {({ const Value t103910 = P15_51052; ({ const Value t103911[] = {Value(((-h4_51055) + 0.6))}; invoke(t103910, NM(108), SITE(68588), t103911, uint32_t(1)); }); }), ({ const Value t103912 = P15_51052; ({ const Value t103913[] = {Value((up6_51054 + 3.0))}; invoke(t103912, NM(256), SITE(68589), t103913, uint32_t(1)); }); })}; invoke(t103908, NM(180), SITE(68590), t103909, uint32_t(2)); }); });
(void)({ const Value t103916 = ({ const Value t103914 = T5_51042; ({ const Value t103915[] = {listed({Value(172.0), Value(60.0), Value(52.0)})}; invoke(t103914, NM(255), SITE(68591), t103915, uint32_t(1)); }); }); set(c2_51056, NM(25), t103916, SITE(68592)); t103916; });
(void)({ const Value t103917 = c2_51056; invoke(t103917, NM(176), SITE(68593), nullptr, uint32_t(0)); });
if (less(get(get(K_51040, NM(186), SITE(68594)), NM(218), SITE(68595)), Value(0.01), 1)) {
{
(void)({ const Value t103923 = ({ const Value t103918 = K_51040; ({ const Value t103919[] = {G.WHITE4_489, ({ const Value t103920 = get(K_51040, NM(186), SITE(68596)); ({ const Value t103921[] = {({ const Value t103922[] = {Value(9.0)}; call(r_51043, undefined, t103922, uint32_t(1)); }), Value(1.0), Value((-3.0)), Value(0.6)}; invoke(t103920, NM(126), SITE(68597), t103921, uint32_t(4)); }); })}; invoke(t103918, NM(248), SITE(68598), t103919, uint32_t(2)); }); }); set(c2_51056, NM(25), t103923, SITE(68599)); t103923; });
(void)({ const Value t103924 = c2_51056; ({ const Value t103925[] = {Value((num(({ const Value t103926 = P15_51052; ({ const Value t103927[] = {Value((h4_51055 - 4.0))}; invoke(t103926, NM(108), SITE(68600), t103927, uint32_t(1)); }); })) - 0.8)), Value((num(({ const Value t103928 = P15_51052; ({ const Value t103929[] = {Value((up6_51054 + 5.0))}; invoke(t103928, NM(256), SITE(68601), t103929, uint32_t(1)); }); })) - 0.8)), Value(1.7), Value(1.7)}; invoke(t103924, NM(44), SITE(68602), t103925, uint32_t(4)); }); });
}
}
(void)({ const Value t103930[] = {K_51040, Value((num(X_51050) - (h4_51055 * m3_51049))), add(X_51050, Value((h4_51055 * m3_51049))), y_51051, Value(((0.7 * up6_51054) * m3_51049))}; call(G.mirror2_500, undefined, t103930, uint32_t(5)); });
return undefined;
}
// stadium 13249
Value w7597(const Call& c) { Globals& G = *now_; (void)c;     Value K_51810 = c[0]; Value i_51811 = c[1]; Value T5_51812 = c[2]; 
Value P15_51813 = f128(K_51810, T5_51812, made(SHAPE(1281), {Value(1.0)})); double W9_51814 = 104.0; bool day62_51815 = (Jmod(num(({ Value t105794 = get(get(K_51810, NM(144), SITE(69758)), NM(366), SITE(69759)); add(t105794, Value(double(i32((num(get(get(K_51810, NM(146), SITE(69760)), NM(147), SITE(69761))) / 24.0)) | i32(0.0)))); })), 7.0) == 5.0); bool game_51816 = (((day62_51815 && less(get(K_51810, NM(127), SITE(69762)), Value(13.0), 1)) && less(get(K_51810, NM(127), SITE(69763)), Value(19.0), 0)) || (((Jmod(double(i32(num(get(get(K_51810, NM(144), SITE(69764)), NM(366), SITE(69765)))) | i32(0.0)), 7.0) == 2.0) && less(get(K_51810, NM(127), SITE(69766)), Value(18.0), 1)) && less(get(K_51810, NM(127), SITE(69767)), Value(23.0), 0))); double on13_51817 = ({ double t105797 = (0.5 * num(get(get(K_51810, NM(186), SITE(69768)), NM(218), SITE(69769)))); Jmax(t105797, num((game_51816 ? ({ const Value t105795 = get(K_51810, NM(186), SITE(69770)); ({ const Value t105796[] = {Value(0.2), Value(3.0), Value((-2.0)), Value(0.4)}; invoke(t105795, NM(126), SITE(69771), t105796, uint32_t(4)); }); }) : Value(0.0)))); });
for (Walk t105798(listed({Value(((-W9_51814) + 14.0)), Value((W9_51814 - 14.0))})); t105798.next();) { Value a2_51819 = t105798.now();
(void)f231(K_51810, P15_51813, a2_51819, 66.0, (on13_51817 * 0.9));
}
(void)({ const Value t105799 = P15_51813; ({ const Value t105800[] = {Value((-W9_51814)), Value((-2.0)), Value((2.0 * W9_51814)), Value(14.0), listed({Value(158.0), Value(156.0), Value(150.0)})}; invoke(t105799, NM(107), SITE(69772), t105800, uint32_t(5)); }); });
(void)({ const Value t105801 = P15_51813; ({ const Value t105802[] = {listed({listed({Value((-W9_51814)), Value(12.0)}), listed({Value(((-W9_51814) - 3.0)), Value(27.0)}), listed({Value((W9_51814 + 3.0)), Value(27.0)}), listed({Value(W9_51814), Value(12.0)})}), listed({Value(176.0), Value(60.0), Value(52.0)})}; invoke(t105801, NM(260), SITE(69773), t105802, uint32_t(2)); }); });
(void)({ const Value t105803 = P15_51813; ({ const Value t105804[] = {listed({listed({Value((-W9_51814)), Value(12.0)}), listed({Value(((-W9_51814) - 3.0)), Value(27.0)}), listed({Value((W9_51814 + 3.0)), Value(27.0)}), listed({Value(W9_51814), Value(12.0)})}), Value(0.5), Value(0.3)}; invoke(t105803, NM(267), SITE(69774), t105804, uint32_t(3)); }); });
Value l_51818 = Value(array());
{ double e_51820 = 1.0;
for (; (e_51820 < 26.0); (e_51820 = (e_51820 + 1.0))) {
(void)({ const Value t105806 = l_51818; ({ const Value t105807[] = {listed({listed({Value(((-W9_51814) + (e_51820 * 8.0))), Value(0.0)}), listed({({ Value t105809 = ({ const Value t105808[] = {Value((-W9_51814)), Value(((-W9_51814) - 3.0)), Value(0.9)}; call(G.mix3_225, undefined, t105808, uint32_t(3)); }); add(t105809, Value((e_51820 * 8.24))); }), Value(26.0)})})}; invoke(t105806, NM(2), SITE(69775), t105807, uint32_t(1)); }); });
} }
(void)({ const Value t105810 = P15_51813; ({ const Value t105811[] = {l_51818, listed({Value(206.0), Value(204.0), Value(196.0)}), Value(Jmax(1.0, (0.5 * num(get(T5_51812, NM(250), SITE(69776))))))}; invoke(t105810, NM(261), SITE(69777), t105811, uint32_t(3)); }); });
(void)({ const Value t105812 = P15_51813; ({ const Value t105813[] = {Value(((-W9_51814) + 5.0)), Value(2.0), Value(24.0), Value(2.0), Value(8.0), Value(5.0), Value(4.6), Value(3.4), get(i_51811, NM(131), SITE(69778)), made(SHAPE(450), {Value(1.0), Value(0.7)})}; invoke(t105812, NM(269), SITE(69779), t105813, uint32_t(10)); }); });
(void)({ const Value t105814 = P15_51813; ({ const Value t105815[] = {listed({listed({Value(((-W9_51814) - 9.0)), Value(27.0)}), listed({Value(((-W9_51814) - 7.0)), Value(30.6)}), listed({Value((W9_51814 + 7.0)), Value(30.6)}), listed({Value((W9_51814 + 9.0)), Value(27.0)})}), ({ const Value t105816 = P15_51813; ({ const Value t105817[] = {listed({Value(150.0), Value(156.0), Value(158.0)})}; invoke(t105816, NM(264), SITE(69780), t105817, uint32_t(1)); }); })}; invoke(t105814, NM(260), SITE(69781), t105815, uint32_t(2)); }); });
(void)({ const Value t105818 = P15_51813; ({ const Value t105819[] = {Value(((-W9_51814) - 9.0)), Value(26.2), Value(((2.0 * W9_51814) + 18.0)), Value(1.2), listed({Value(226.0), Value(228.0), Value(226.0)}), Value(false)}; invoke(t105818, NM(107), SITE(69782), t105819, uint32_t(6)); }); });
for (Walk t105820(listed({Value(((-W9_51814) - 4.0)), Value((W9_51814 + 4.0))})); t105820.next();) { Value a2_51821 = t105820.now();
(void)f231(K_51810, P15_51813, a2_51821, 72.0, on13_51817);
}
if ((on13_51817 > 0.02)) {
(void)({ const Value t105821 = P15_51813; ({ const Value t105822[] = {Value(0.0), Value(30.0), Value(90.0), listed({Value(226.0), Value(236.0), Value(255.0)}), Value((0.34 * on13_51817))}; invoke(t105821, NM(274), SITE(69783), t105822, uint32_t(5)); }); });
}
{ double e_51822 = 0.0;
for (; (e_51822 < 7.0); (e_51822 = (e_51822 + 1.0))) {
{
double a2_51823 = ((-84.0) + (e_51822 * 28.0)); double u_51824 = std::sin(({ double t105824 = (num(get(K_51810, NM(148), SITE(69784))) * 2.4); (t105824 + e_51822); }));
(void)({ const Value t105825 = P15_51813; ({ const Value t105826[] = {listed({listed({listed({Value(a2_51823), Value(30.6)}), listed({Value(a2_51823), Value(39.0)})})}), get(P15_51813, NM(254), SITE(69785)), Value(0.9)}; invoke(t105825, NM(261), SITE(69786), t105826, uint32_t(3)); }); });
(void)({ const Value t105827 = P15_51813; ({ const Value t105828[] = {listed({listed({Value(a2_51823), Value(38.8)}), listed({Value((a2_51823 + 2.6)), Value((38.6 + (0.3 * u_51824)))}), listed({Value((a2_51823 + 5.0)), Value((38.8 - (0.3 * u_51824)))}), listed({Value((a2_51823 + 5.0)), Value((35.8 - (0.3 * u_51824)))}), listed({Value((a2_51823 + 2.6)), Value((35.6 + (0.3 * u_51824)))}), listed({Value(a2_51823), Value(35.8)})}), (truthy(double(i32(e_51822) & i32(1.0))) ? listed({Value(230.0), Value(230.0), Value(224.0)}) : listed({Value(186.0), Value(50.0), Value(46.0)}))}; invoke(t105827, NM(260), SITE(69787), t105828, uint32_t(2)); }); });
}
} }
(void)({ const Value t105829 = P15_51813; ({ const Value t105830[] = {TX(6531), Value(0.0), Value(15.4), Value(5.2), listed({Value(240.0), Value(238.0), Value(230.0)})}; invoke(t105829, NM(37), SITE(69788), t105830, uint32_t(5)); }); });
if ((game_51816 || day62_51815)) {
{ double e_51825 = 0.0;
for (; (e_51825 < 30.0); (e_51825 = (e_51825 + 1.0))) {
(void)({ const Value t105832 = K_51810; ({ const Value t105833[] = {Value(({ double t105835 = ({ double t105834 = (num(get(i_51811, NM(77), SITE(69789))) - 80.0); (t105834 + (e_51825 * 5.4)); }); (t105835 + (3.0 * std::sin((e_51825 * 7.0)))); })), Value(({ double t105836 = (num(get(i_51811, NM(133), SITE(69790))) - 5.0); (t105836 - (Jmod(e_51825, 4.0) * 2.0)); })), ({ Obj* t105837 = object(4); copyInto(t105837, ({ const Value t105838 = K_51810; ({ const Value t105839[] = {Value(double(i32(num(({ Value t105840 = get(i_51811, NM(131), SITE(69791)); add(t105840, Value(e_51825)); }))) & i32(4095.0)))}; invoke(t105838, NM(368), SITE(69792), t105839, uint32_t(1)); }); })); t105837->put(NM(86), (truthy(Jmod(e_51825, 3.0)) ? TX(6532) : TX(2139))); t105837->put(NM(139), Value((truthy(double(i32(e_51825) & i32(1.0))) ? 1.0 : (-1.0)))); t105837->put(NM(136), Value(({ double t105841 = (num(get(K_51810, NM(148), SITE(69793))) * 4.6); (t105841 + e_51825); }))); Value{t105837}; })}; invoke(t105832, NM(151), SITE(69794), t105833, uint32_t(3)); }); });
} }
}
for (Walk t105842(listed({Value(((-W9_51814) - 22.0)), Value(((-W9_51814) - 32.0)), Value((W9_51814 + 24.0)), Value((W9_51814 + 34.0))})); t105842.next();) { Value a2_51826 = t105842.now();
(void)({ const Value t105843 = P15_51813; ({ const Value t105844[] = {a2_51826, Value(0.0), Value((13.0 + double(i32(num(a2_51826)) & i32(3.0)))), TX(86), Value(double(i32(num(a2_51826)) & i32(7.0)))}; invoke(t105843, NM(276), SITE(69795), t105844, uint32_t(5)); }); });
}
return undefined;
}
// function 13583
Value w7659(const Call& c) { (void)c;   const Value c2_51936 = c.fn->held_()[0]; const Value Q4_51962 = c.fn->held_()[1];  const Value t106210 = listOf(c[0]); Value x_51964 = element(t106210, 0.0); Value y2_51965 = element(t106210, 1.0); Value n3_51966 = c[1]; 
return ({ const Value t106211 = c2_51936; const Value t106212 = element(t106211, (truthy(n3_51966) ? TX(106) : TX(107))); ({ const Value t106213[] = {({ const Value t106214 = Q4_51962; ({ const Value t106215[] = {x_51964}; invoke(t106214, NM(108), SITE(70068), t106215, uint32_t(1)); }); }), ({ const Value t106216 = Q4_51962; ({ const Value t106217[] = {y2_51965}; invoke(t106216, NM(256), SITE(70069), t106217, uint32_t(1)); }); })}; call(t106212, t106211, t106213, uint32_t(2)); }); });
}
// function 13696
Value w7671(const Call& c) { (void)c;     const Value t106469 = listOf(c[0]); Value x_52057 = element(t106469, 0.0); Value o_52058 = element(t106469, 1.0); 
return listed({Value((-num(x_52057))), o_52058});
}
// q2 14312
Value f7730(Value l_52332, Value f3_52333, Value c2_52325, Value X_52327, Value m3_52326, Value y_52328) { 
(void)({ const Value t107230 = c2_52325; invoke(t107230, NM(174), SITE(70709), nullptr, uint32_t(0)); });
(void)({ const Value t107231 = l_52332; ({ const Value t107232[] = {Value(function(w7731, "", 2, {c2_52325, X_52327, m3_52326, y_52328}, 2))}; invoke(t107231, NM(21), SITE(70710), t107232, uint32_t(1)); }); });
(void)({ const Value t107233 = c2_52325; invoke(t107233, NM(179), SITE(70711), nullptr, uint32_t(0)); });
(void)({ const Value t107234 = f3_52333; set(c2_52325, NM(25), t107234, SITE(70712)); t107234; });
(void)({ const Value t107235 = c2_52325; invoke(t107235, NM(176), SITE(70713), nullptr, uint32_t(0)); });
(void)({ const Value t107236 = c2_52325; invoke(t107236, NM(178), SITE(70714), nullptr, uint32_t(0)); });
return undefined;
}
// function 14628
Value w7766(const Call& c) { (void)c;   const Value r_52522 = c.fn->held_()[0];  Value q2_52561 = c[0]; 
return Value(({ double t107856 = (num(element(q2_52561, 1.0)) - 10.0); (t107856 - (11.0 * num(({ const Value t107855[] = {Value(60.0), Value(Jround(num(element(q2_52561, 0.0))))}; call(r_52522, undefined, t107855, uint32_t(2)); })))); }));
}
// dam 14685
Value w7768(const Call& c) { Globals& G = *now_; (void)c;     Value K_52584 = c[0]; Value i_52585 = c[1]; Value T5_52586 = c[2]; 
const Value t107870 = K_52584; needObject(t107870); Value c2_52587 = get(t107870, NM(154), SITE(71150)); Value css12_52588 = get(t107870, NM(248), SITE(71151)); Value L3_52589 = get(t107870, NM(186), SITE(71152)); const Value t107871 = T5_52586; needObject(t107871); Value m3_52590 = get(t107871, NM(250), SITE(71153)); Value X_52591 = get(t107871, NM(108), SITE(71154)); Value y_52592 = get(t107871, NM(8), SITE(71155)); double w_52593 = (95.0 + (60.0 * num(({ const Value t107872 = T5_52586; ({ const Value t107873[] = {Value(1.0)}; invoke(t107872, NM(152), SITE(71156), t107873, uint32_t(1)); }); })))); double h4_52594 = 62.0; double top3_52595 = (num(y_52592) - (h4_52594 * num(m3_52590)));

(void)({ const Value t107874 = c2_52587; invoke(t107874, NM(174), SITE(71157), nullptr, uint32_t(0)); });
(void)({ const Value t107875 = c2_52587; ({ const Value t107876[] = {Value((num(X_52591) - (w_52593 * num(m3_52590)))), Value(top3_52595)}; invoke(t107875, NM(181), SITE(71158), t107876, uint32_t(2)); }); });
(void)({ const Value t107877 = c2_52587; ({ const Value t107878[] = {X_52591, Value((top3_52595 + (5.0 * num(m3_52590)))), add(X_52591, Value((w_52593 * num(m3_52590)))), Value(top3_52595)}; invoke(t107877, NM(227), SITE(71159), t107878, uint32_t(4)); }); });
(void)({ const Value t107879 = c2_52587; ({ const Value t107880[] = {add(X_52591, Value(((w_52593 * 0.6) * num(m3_52590)))), add(y_52592, Value((6.0 * num(m3_52590))))}; invoke(t107879, NM(180), SITE(71160), t107880, uint32_t(2)); }); });
(void)({ const Value t107881 = c2_52587; ({ const Value t107882[] = {Value((num(X_52591) - ((w_52593 * 0.6) * num(m3_52590)))), add(y_52592, Value((6.0 * num(m3_52590))))}; invoke(t107881, NM(180), SITE(71161), t107882, uint32_t(2)); }); });
(void)({ const Value t107883 = c2_52587; invoke(t107883, NM(179), SITE(71162), nullptr, uint32_t(0)); });
(void)({ const Value t107886 = ({ const Value t107884 = T5_52586; ({ const Value t107885[] = {listed({Value(182.0), Value(180.0), Value(172.0)})}; invoke(t107884, NM(255), SITE(71163), t107885, uint32_t(1)); }); }); set(c2_52587, NM(25), t107886, SITE(71164)); t107886; });
(void)({ const Value t107887 = c2_52587; invoke(t107887, NM(176), SITE(71165), nullptr, uint32_t(0)); });
(void)({ const Value t107888 = get(T5_52586, NM(48), SITE(71166)); set(c2_52587, NM(173), t107888, SITE(71167)); t107888; });
(void)({ const double t107889 = 0.8; set(c2_52587, NM(177), Value(t107889), SITE(71168)); t107889; });
(void)({ const Value t107890 = c2_52587; invoke(t107890, NM(178), SITE(71169), nullptr, uint32_t(0)); });
(void)({ const Value t107891 = c2_52587; invoke(t107891, NM(31), SITE(71170), nullptr, uint32_t(0)); });
(void)({ const double t107892 = 0.3; set(c2_52587, NM(45), Value(t107892), SITE(71171)); t107892; });
(void)({ const Value t107893 = c2_52587; invoke(t107893, NM(174), SITE(71172), nullptr, uint32_t(0)); });
{ double e_52601 = (-5.0);
for (; (e_52601 <= 5.0); (e_52601 = (e_52601 + 1.0))) {
{
(void)({ const Value t107895 = c2_52587; ({ const Value t107896[] = {add(X_52591, Value((((e_52601 * w_52593) * 0.17) * num(m3_52590)))), Value((top3_52595 + (3.0 * num(m3_52590))))}; invoke(t107895, NM(181), SITE(71173), t107896, uint32_t(2)); }); });
(void)({ const Value t107897 = c2_52587; ({ const Value t107898[] = {add(X_52591, Value((((e_52601 * w_52593) * 0.11) * num(m3_52590)))), add(y_52592, Value((4.0 * num(m3_52590))))}; invoke(t107897, NM(180), SITE(71174), t107898, uint32_t(2)); }); });
}
} }
(void)({ const Value t107899 = c2_52587; invoke(t107899, NM(178), SITE(71175), nullptr, uint32_t(0)); });
(void)({ const Value t107900 = c2_52587; invoke(t107900, NM(38), SITE(71176), nullptr, uint32_t(0)); });
(void)({ const Value t107904 = ({ const Value t107901[] = {({ const Value t107902 = K_52584; ({ const Value t107903[] = {get(L3_52589, NM(289), SITE(71177)), G.WHITE5_638, Value((0.3 + (0.5 * num(get(L3_52589, NM(278), SITE(71178))))))}; invoke(t107902, NM(249), SITE(71179), t107903, uint32_t(3)); }); }), Value(0.75)}; call(css12_52588, undefined, t107901, uint32_t(2)); }); set(c2_52587, NM(25), t107904, SITE(71180)); t107904; });
if (less(({ const Value t107905 = T5_52586; ({ const Value t107906[] = {Value(2.0)}; invoke(t107905, NM(152), SITE(71181), t107906, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t107907 = c2_52587; ({ const Value t107908[] = {Value((num(X_52591) - 1.0)), Value((top3_52595 + (3.0 * num(m3_52590)))), Value(2.2), Value((h4_52594 * num(m3_52590)))}; invoke(t107907, NM(44), SITE(71182), t107908, uint32_t(4)); }); });
}
(void)f7769((-1.0), c2_52587, X_52591, w_52593, m3_52590, y_52592, h4_52594, top3_52595, i_52585, K_52584, L3_52589, T5_52586, css12_52588);
(void)f7769(1.0, c2_52587, X_52591, w_52593, m3_52590, y_52592, h4_52594, top3_52595, i_52585, K_52584, L3_52589, T5_52586, css12_52588);
{ double e_52602 = (-6.0);
for (; (e_52602 <= 6.0); (e_52602 = (e_52602 + 1.0))) {
{
Value a2_52603 = ({ const Value t107910 = L3_52589; ({ const Value t107911[] = {Value(((e_52602 + 6.0) / 13.0)), Value((-0.5)), Value((-3.0)), Value(0.4)}; invoke(t107910, NM(126), SITE(71183), t107911, uint32_t(4)); }); });
if (less(a2_52603, Value(0.01), 1)) {
(void)({ const Value t107913 = ({ const Value t107912[] = {G.WARM7_639, Value((0.8 * num(a2_52603)))}; call(css12_52588, undefined, t107912, uint32_t(2)); }); set(c2_52587, NM(25), t107913, SITE(71184)); t107913; });
(void)({ const Value t107914 = c2_52587; ({ const Value t107915[] = {add(X_52591, Value((((e_52602 * w_52593) * 0.15) * num(m3_52590)))), Value((top3_52595 - 1.5)), Value(1.2), Value(1.2)}; invoke(t107914, NM(44), SITE(71185), t107915, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// camp 15689
Value w7821(const Call& c) { Globals& G = *now_; (void)c;     Value K_53010 = c[0]; Value q2_53011 = c[1]; Value T5_53012 = c[2]; 
const Value t109413 = K_53010; needObject(t109413); Value c2_53013 = get(t109413, NM(154), SITE(72352)); Value css12_53014 = get(t109413, NM(248), SITE(72353)); Value L3_53015 = get(t109413, NM(186), SITE(72354)); const Value t109414 = T5_53012; needObject(t109414); Value x_53016 = get(t109414, NM(7), SITE(72355)); Value y_53017 = get(t109414, NM(8), SITE(72356)); Value m3_53018 = get(t109414, NM(250), SITE(72357));
for (Walk t109415(listed({listed({Value(0.0), listed({Value(190.0), Value(110.0), Value(50.0)})}), listed({Value(6.0), listed({Value(84.0), Value(124.0), Value(150.0)})})})); t109415.next();) { const Value t109416 = listOf(t109415.now()); Value e_53019 = element(t109416, 0.0); Value a2_53020 = element(t109416, 1.0);
{
Value X_53021 = add(x_53016, Value((num(e_53019) * num(m3_53018))));
(void)({ const Value t109417 = c2_53013; invoke(t109417, NM(174), SITE(72358), nullptr, uint32_t(0)); });
(void)({ const Value t109418 = c2_53013; ({ const Value t109419[] = {Value((num(X_53021) - (1.8 * num(m3_53018)))), y_53017}; invoke(t109418, NM(181), SITE(72359), t109419, uint32_t(2)); }); });
(void)({ const Value t109420 = c2_53013; ({ const Value t109421[] = {X_53021, Value((num(y_53017) - (2.6 * num(m3_53018)))), add(X_53021, Value((1.8 * num(m3_53018)))), y_53017}; invoke(t109420, NM(227), SITE(72360), t109421, uint32_t(4)); }); });
(void)({ const Value t109422 = c2_53013; invoke(t109422, NM(179), SITE(72361), nullptr, uint32_t(0)); });
(void)({ const Value t109436 = (truthy(e_53019) ? ({ const Value t109423 = T5_53012; ({ const Value t109424[] = {a2_53020}; invoke(t109423, NM(176), SITE(72362), t109424, uint32_t(1)); }); }) : ({ const Value t109425[] = {({ const Value t109426 = K_53010; ({ const Value t109427[] = {({ const Value t109428 = L3_53015; ({ const Value t109429[] = {a2_53020}; invoke(t109428, NM(282), SITE(72363), t109429, uint32_t(1)); }); }), G.WARM7_639, Value((0.5 * num(({ const Value t109430 = L3_53015; ({ const Value t109431[] = {({ const Value t109432 = T5_53012; ({ const Value t109433[] = {Value(20.0)}; invoke(t109432, NM(152), SITE(72364), t109433, uint32_t(1)); }); }), ({ const Value t109434 = T5_53012; ({ const Value t109435[] = {Value(21.0)}; invoke(t109434, NM(152), SITE(72365), t109435, uint32_t(1)); }); })}; invoke(t109430, NM(284), SITE(72366), t109431, uint32_t(2)); }); }))))}; invoke(t109426, NM(249), SITE(72367), t109427, uint32_t(3)); }); })}; call(css12_53014, undefined, t109425, uint32_t(1)); })); set(c2_53013, NM(25), t109436, SITE(72368)); t109436; });
(void)({ const Value t109437 = c2_53013; invoke(t109437, NM(176), SITE(72369), nullptr, uint32_t(0)); });
(void)({ const Value t109438 = get(T5_53012, NM(254), SITE(72370)); set(c2_53013, NM(173), t109438, SITE(72371)); t109438; });
(void)({ const double t109439 = 0.9; set(c2_53013, NM(177), Value(t109439), SITE(72372)); t109439; });
(void)({ const Value t109440 = c2_53013; invoke(t109440, NM(178), SITE(72373), nullptr, uint32_t(0)); });
(void)({ const Value t109441 = c2_53013; invoke(t109441, NM(174), SITE(72374), nullptr, uint32_t(0)); });
(void)({ const Value t109442 = c2_53013; ({ const Value t109443[] = {add(X_53021, Value((0.2 * num(m3_53018)))), Value((num(y_53017) - (1.3 * num(m3_53018))))}; invoke(t109442, NM(181), SITE(72375), t109443, uint32_t(2)); }); });
(void)({ const Value t109444 = c2_53013; ({ const Value t109445[] = {Value((num(X_53021) - (0.3 * num(m3_53018)))), y_53017}; invoke(t109444, NM(180), SITE(72376), t109445, uint32_t(2)); }); });
(void)({ const Value t109446 = c2_53013; ({ const Value t109447[] = {add(X_53021, Value((0.2 * num(m3_53018)))), Value((num(y_53017) - (1.3 * num(m3_53018))))}; invoke(t109446, NM(181), SITE(72377), t109447, uint32_t(2)); }); });
(void)({ const Value t109448 = c2_53013; ({ const Value t109449[] = {add(X_53021, Value((0.7 * num(m3_53018)))), y_53017}; invoke(t109448, NM(180), SITE(72378), t109449, uint32_t(2)); }); });
(void)({ const Value t109450 = c2_53013; invoke(t109450, NM(178), SITE(72379), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t109451 = K_53010; ({ const Value t109452[] = {add(get(q2_53011, NM(77), SITE(72380)), Value(2.6)), get(q2_53011, NM(133), SITE(72381)), ({ Obj* t109453 = object(3); copyInto(t109453, ({ const Value t109454 = K_53010; ({ const Value t109455[] = {get(q2_53011, NM(135), SITE(72382))}; invoke(t109454, NM(368), SITE(72383), t109455, uint32_t(1)); }); })); t109453->put(NM(138), TX(921)); t109453->put(NM(567), TX(2023)); Value{t109453}; })}; invoke(t109451, NM(151), SITE(72384), t109452, uint32_t(3)); }); });
(void)({ const Value t109456 = K_53010; ({ const Value t109457[] = {add(get(q2_53011, NM(77), SITE(72385)), Value(4.2)), get(q2_53011, NM(133), SITE(72386)), ({ Obj* t109458 = object(4); copyInto(t109458, ({ const Value t109459 = K_53010; ({ const Value t109460[] = {add(get(q2_53011, NM(135), SITE(72387)), Value(1.0))}; invoke(t109459, NM(368), SITE(72388), t109460, uint32_t(1)); }); })); t109458->put(NM(138), TX(921)); t109458->put(NM(567), TX(2023)); t109458->put(NM(139), Value((-1.0))); Value{t109458}; })}; invoke(t109456, NM(151), SITE(72389), t109457, uint32_t(3)); }); });
if (less(get(L3_53015, NM(218), SITE(72390)), Value(0.01), 1)) {
{
Value X_53022 = add(x_53016, Value((3.5 * num(m3_53018))));
(void)({ const Value t109464 = ({ const Value t109461[] = {listed({Value(255.0), Value(150.0), Value(60.0)}), Value((0.85 * num(({ const Value t109462 = L3_53015; ({ const Value t109463[] = {Value(0.5), Value(1.0), Value((-2.0)), Value(1.5)}; invoke(t109462, NM(126), SITE(72391), t109463, uint32_t(4)); }); }))))}; call(css12_53014, undefined, t109461, uint32_t(2)); }); set(c2_53013, NM(25), t109464, SITE(72392)); t109464; });
(void)({ const Value t109465 = c2_53013; invoke(t109465, NM(174), SITE(72393), nullptr, uint32_t(0)); });
(void)({ const Value t109466 = c2_53013; ({ const Value t109467[] = {Value((num(X_53022) - (0.25 * num(m3_53018)))), y_53017}; invoke(t109466, NM(181), SITE(72394), t109467, uint32_t(2)); }); });
(void)({ const Value t109468 = c2_53013; ({ const Value t109469[] = {add(X_53022, Value(({ double t109470 = (0.05 * num(m3_53018)); (t109470 * std::sin((num(get(K_53010, NM(148), SITE(72395))) * 9.0))); }))), Value((num(y_53017) - ((0.6 + (0.14 * std::sin((num(get(K_53010, NM(148), SITE(72396))) * 13.0)))) * num(m3_53018))))}; invoke(t109468, NM(180), SITE(72397), t109469, uint32_t(2)); }); });
(void)({ const Value t109471 = c2_53013; ({ const Value t109472[] = {add(X_53022, Value((0.25 * num(m3_53018)))), y_53017}; invoke(t109471, NM(180), SITE(72398), t109472, uint32_t(2)); }); });
(void)({ const Value t109473 = c2_53013; invoke(t109473, NM(176), SITE(72399), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// lakes 17233
Value w7912(const Call& c) { Globals& G = *now_; (void)c;     Value sd_53781 = c[0]; Value X_53782 = c[1]; 
return Value((60.0 + (560.0 * num(({ const Value t111830[] = {({ Value t111833 = ({ const Value t111831[] = {sd_53781, Value(1422.0), Value((num(X_53782) / 2300.0))}; call(G.noise_229, undefined, t111831, uint32_t(3)); }); add(t111833, Value((0.3 * num(({ const Value t111832[] = {sd_53781, Value(1423.0), Value((num(X_53782) / 700.0))}; call(G.noise_229, undefined, t111832, uint32_t(3)); }))))); }), Value((-0.16)), Value(0.3)}; call(G.ease_227, undefined, t111830, uint32_t(3)); })))));
}
// pt 19119
Value f8072(double a2_54612, Value o_54613, Value T5_54600, Value X_54602, Value d_54603, Value K_54598, Value P15_54606) { 
const Value t113628 = listOf(({ const Value t113625 = T5_54600; ({ const Value t113626[] = {Value(({ double t113627 = (num(X_54602) - (num(d_54603) * 3.8)); (t113627 + (a2_54612 * num(d_54603))); }))}; invoke(t113625, NM(53), SITE(74935), t113626, uint32_t(1)); }); })); Value x12_54614 = element(t113628, 0.0); Value y12_54615 = element(t113628, 1.0);
(void)({ const Value t113629 = K_54598; ({ const Value t113630[] = {get(P15_54606, NM(154), SITE(74936)), x12_54614, Value((num(y12_54615) - (0.62 * num(get(T5_54600, NM(250), SITE(74937)))))), get(T5_54600, NM(250), SITE(74938)), ({ Obj* t113631 = object(9); copyInto(t113631, o_54613); t113631->put(NM(86), ({ const Value t113632 = T5_54600; ({ const Value t113633[] = {get(o_54613, NM(154), SITE(74939))}; invoke(t113632, NM(176), SITE(74940), t113633, uint32_t(1)); }); })); t113631->put(NM(92), ({ const Value t113634 = T5_54600; ({ const Value t113635[] = {listed({Value(44.0), Value(46.0), Value(52.0)})}; invoke(t113634, NM(176), SITE(74941), t113635, uint32_t(1)); }); })); t113631->put(NM(84), ({ const Value t113636 = T5_54600; ({ const Value t113637[] = {listed({Value(188.0), Value(146.0), Value(122.0)})}; invoke(t113636, NM(176), SITE(74942), t113637, uint32_t(1)); }); })); t113631->put(NM(99), ({ const Value t113638 = T5_54600; ({ const Value t113639[] = {listed({Value(34.0), Value(34.0), Value(36.0)})}; invoke(t113638, NM(176), SITE(74943), t113639, uint32_t(1)); }); })); t113631->put(NM(138), TX(921)); t113631->put(NM(139), d_54603); t113631->put(NM(48), get(T5_54600, NM(254), SITE(74944))); t113631->put(NM(148), get(K_54598, NM(148), SITE(74945))); Value{t113631}; })}; invoke(t113629, NM(1511), SITE(74946), t113630, uint32_t(5)); }); });
return undefined;
}
// species 19682
Value w8110(const Call& c) { (void)c;     Value r_54810 = c[0]; Value d_54811 = c[1]; 
return (less(r_54810, Value(0.34), 0) ? listed({TX(112), Value(1.8), Value(5.5)}) : (less(r_54810, Value(0.56), 0) ? listed({TX(6642), Value(8.0), Value(15.0)}) : (less(r_54810, Value(0.72), 0) ? listed({TX(111), Value(10.0), Value(17.0)}) : listed({TX(92), Value(0.6), Value(1.8)}))));
}
// figureAt 22383
Value w8219(const Call& c) { Globals& G = *now_; (void)c;     Value w_55157 = c[0]; Value s2_55158 = c[1]; 
return (equal(({ const Value t114880[] = {w_55157, s2_55158}; call(G.kitAt_905, undefined, t114880, uint32_t(2)); }), TX(353)) ? listed({Value(30.0), Value(66.0), Value(160.0)}) : listed({Value(16.0), Value(19.0), Value(22.0)}));
}
// function 23734
Value w8364(const Call& c) { (void)c; const Value self = c.fn->held_()[7];  const Value q2_55894 = c.fn->held_()[0]; const Value e_55891 = c.fn->held_()[1]; const Value m3_55898 = c.fn->held_()[2]; const Value W9_55886 = c.fn->held_()[3]; const Value h4_55895 = c.fn->held_()[4]; const Value L3_55896 = c.fn->held_()[5]; const Value o_55883 = c.fn->held_()[6];   
return ({ const Value t116722 = ({ const Value t116718 = ({ const Value t116712 = self; ({ const Value t116713[] = {q2_55894, get(e_55891, NM(1166), SITE(77661)), ({ const Value t116714[] = {Value(1.85)}; call(m3_55898, undefined, t116714, uint32_t(1)); }), W9_55886, f8363(Value(1.85), L3_55896, o_55883, m3_55898, e_55891, W9_55886)}; invoke(t116712, NM(370), SITE(77662), t116713, uint32_t(5)); }); }); truthy(t116718) ? t116718 : ({ const Value t116715 = self; ({ const Value t116716[] = {q2_55894, get(e_55891, NM(1166), SITE(77663)), ({ const Value t116717[] = {Value(1.6)}; call(m3_55898, undefined, t116717, uint32_t(1)); }), W9_55886, f8363(h4_55895, L3_55896, o_55883, m3_55898, e_55891, W9_55886)}; invoke(t116715, NM(59), SITE(77664), t116716, uint32_t(5)); }); }); }); truthy(t116722) ? t116722 : ({ const Value t116719 = self; ({ const Value t116720[] = {q2_55894, get(e_55891, NM(1166), SITE(77665)), ({ const Value t116721[] = {h4_55895}; call(m3_55898, undefined, t116721, uint32_t(1)); }), W9_55886, f8363(h4_55895, L3_55896, o_55883, m3_55898, e_55891, W9_55886)}; invoke(t116719, NM(59), SITE(77666), t116720, uint32_t(5)); }); }); });
}
// slimmer 24597
Value w8426(const Call& c) { Globals& G = *now_; (void)c;     Value o_56308 = c[0]; 
return Value(less(({ const Value t117949[] = {o_56308}; call(G.halfOf_957, undefined, t117949, uint32_t(1)); }), Value(0.5), 0));
}
// kind 27291
Value w8635(const Call& c) { Globals& G = *now_; (void)c;     Value b_57027 = c[0]; Value h4_57028 = c[1]; Value o_57029 = c[2]; 
return ({ Obj* t120174 = object(5); t120174->put(NM(6), element(G.BODY_1047, b_57027)); copyInto(t120174, ({ Value t120175 = G.LEGS3_1048; element(t120175, (truthy(get(element(G.HEAD_1049, h4_57028), NM(795), SITE(81273))) ? TX(6758) : TX(6759))); })); copyInto(t120174, element(G.HEAD_1049, h4_57028)); t120174->put(NM(413), Value(0.24)); copyInto(t120174, o_57029); Value{t120174}; });
}
// build 27424
Value w8648(const Call& c) { Globals& G = *now_; (void)c;     Value q2_57087 = c[0]; 
if (truthy(get(q2_57087, NM(1241), SITE(81297)))) {
return q2_57087;
}
(void)({ const Value t120246 = ({ const Value t120244[] = {({ const Value t120245[] = {get(q2_57087, NM(6), SITE(81298)), Value(0.55)}; call(G.smooth_1041, undefined, t120245, uint32_t(2)); })}; call(G.P5_1042, undefined, t120244, uint32_t(1)); }); set(q2_57087, NM(826), t120246, SITE(81299)); t120246; });
if (truthy(get(q2_57087, NM(806), SITE(81300)))) {
{
Value l_57088 = Value(array()); Value n3_57089 = lengthOf(get(q2_57087, NM(6), SITE(81301)), SITE(81302));
{ double i_57091 = 0.0;
for (; less(Value(i_57091), n3_57089, 0); (i_57091 = (i_57091 + 1.0))) {
{
Value a2_57092 = ({ Value t120248 = get(q2_57087, NM(6), SITE(81303)); element(t120248, i_57091); }); Value b_57093 = ({ Value t120249 = get(q2_57087, NM(6), SITE(81304)); element(t120249, Jmod((i_57091 + 1.0), num(n3_57089))); }); Value d_57094 = ({ const Value t120250[] = {Value(({ Value t120251 = element(b_57093, 0.0); (num(t120251) - num(element(a2_57092, 0.0))); })), Value(({ Value t120252 = element(b_57093, 1.0); (num(t120252) - num(element(a2_57092, 1.0))); }))}; call(G.hypot3_1033, undefined, t120250, uint32_t(2)); }); Value k_57095 = ({ const Value t120253[] = {Value(1.0), Value(Jround((num(d_57094) / (0.115 / (less(get(q2_57087, NM(806), SITE(81305)), Value(0.8), 1) ? 1.0 : 1.2)))))}; call(G.max3_1029, undefined, t120253, uint32_t(2)); });
{ double e_57096 = 0.0;
for (; less(Value(e_57096), k_57095, 0); (e_57096 = (e_57096 + 1.0))) {
(void)({ const Value t120255 = l_57088; ({ const Value t120256[] = {listed({({ const Value t120257[] = {element(a2_57092, 0.0), element(b_57093, 0.0), Value((e_57096 / num(k_57095)))}; call(G.mix3_225, undefined, t120257, uint32_t(3)); }), ({ const Value t120258[] = {element(a2_57092, 1.0), element(b_57093, 1.0), Value((e_57096 / num(k_57095)))}; call(G.mix3_225, undefined, t120258, uint32_t(3)); })})}; invoke(t120255, NM(2), SITE(81306), t120256, uint32_t(1)); }); });
} }
}
} }
Value s2_57090 = glue({TX(1694), ({ const Value t120259 = element(element(l_57088, 0.0), 0.0); ({ const Value t120260[] = {Value(3.0)}; invoke(t120259, NM(189), SITE(81307), t120260, uint32_t(1)); }); }), TX(220), ({ const Value t120261 = element(element(l_57088, 0.0), 1.0); ({ const Value t120262[] = {Value(3.0)}; invoke(t120261, NM(189), SITE(81308), t120262, uint32_t(1)); }); })});
{ double i_57097 = 0.0;
for (; ({ double t120264 = i_57097; less(Value(t120264), lengthOf(l_57088, SITE(81309)), 0); }); (i_57097 = (i_57097 + 1.0))) {
{
Value a2_57098 = element(l_57088, i_57097); Value b_57099 = element(l_57088, ({ double t120265 = (i_57097 + 1.0); Jmod(t120265, num(lengthOf(l_57088, SITE(81310)))); })); double r_57100 = (num(({ const Value t120266[] = {Value(({ Value t120267 = element(b_57099, 0.0); (num(t120267) - num(element(a2_57098, 0.0))); })), Value(({ Value t120268 = element(b_57099, 1.0); (num(t120268) - num(element(a2_57098, 1.0))); }))}; call(G.hypot3_1033, undefined, t120266, uint32_t(2)); })) * 0.62);
(void)(s2_57090 = ({ Value t120277 = s2_57090; add(t120277, glue({TX(6765), ({ const Value t120269 = Value(r_57100); ({ const Value t120270[] = {Value(3.0)}; invoke(t120269, NM(189), SITE(81311), t120270, uint32_t(1)); }); }), TX(220), ({ const Value t120271 = Value(r_57100); ({ const Value t120272[] = {Value(3.0)}; invoke(t120271, NM(189), SITE(81312), t120272, uint32_t(1)); }); }), TX(6766), ({ const Value t120273 = element(b_57099, 0.0); ({ const Value t120274[] = {Value(3.0)}; invoke(t120273, NM(189), SITE(81313), t120274, uint32_t(1)); }); }), TX(220), ({ const Value t120275 = element(b_57099, 1.0); ({ const Value t120276[] = {Value(3.0)}; invoke(t120275, NM(189), SITE(81314), t120276, uint32_t(1)); }); })})); }));
}
} }
(void)({ const Value t120279 = ({ const Value t120278[] = {add(s2_57090, TX(3739))}; call(G.P5_1042, undefined, t120278, uint32_t(1)); }); set(q2_57087, NM(826), t120279, SITE(81315)); t120279; });
}
}
(void)({ const Value t120282 = ({ const Value t120280[] = {({ const Value t120281[] = {get(q2_57087, NM(198), SITE(81316)), Value(0.55)}; call(G.smooth_1041, undefined, t120281, uint32_t(2)); })}; call(G.P5_1042, undefined, t120280, uint32_t(1)); }); set(q2_57087, NM(215), t120282, SITE(81317)); t120282; });
return ({ ({ const bool t120283 = true; set(q2_57087, NM(1241), Value(t120283), SITE(81318)); t120283; }); (q2_57087); });
}
// function 29534
Value w8662(const Call& c) { (void)c;     Value u_57175 = c[0]; 
return Value(((0.062 * Jpow((1.0 - num(u_57175)), 1.1)) + 0.009));
}
// kiosk 31503
Value w8819(const Call& c) { Globals& G = *now_; (void)c;     Value K_57775 = c[0]; Value i_57776 = c[1]; Value B13_57777 = c[2]; Value T5_57778 = c[3]; 
Value P15_57779 = get(T5_57778, NM(663), SITE(82435)); const Value t121885 = K_57775; needObject(t121885); Value L3_57780 = get(t121885, NM(186), SITE(82436)); Value tile_57781 = (truthy(double(i32(num(get(i_57776, NM(131), SITE(82437)))) & i32(1.0))) ? listed({Value(127.0), Value(167.0), Value(154.0)}) : listed({Value(216.0), Value(196.0), Value(150.0)})); Value ochre_57782 = ({ Value t121886 = listed({listed({Value(214.0), Value(168.0), Value(104.0)}), listed({Value(206.0), Value(140.0), Value(104.0)}), listed({Value(226.0), Value(196.0), Value(140.0)})}); element(t121886, Jmod(num(get(i_57776, NM(131), SITE(82438))), 3.0)); }); Value green4_57783 = listed({Value(74.0), Value(104.0), Value(84.0)});
(void)({ const Value t121887 = B13_57777; ({ const Value t121888[] = {Value(5.9), Value(0.0), Value(8.2), Value(7.2), ({ const Value t121889[] = {ochre_57782}; call(P15_57779, undefined, t121889, uint32_t(1)); })}; invoke(t121887, NM(229), SITE(82439), t121888, uint32_t(5)); }); });
(void)({ const Value t121890 = B13_57777; ({ const Value t121891[] = {listed({listed({Value(5.3), Value(7.0)}), listed({Value(6.6), Value(8.6)}), listed({Value(13.4), Value(8.6)}), listed({Value(14.7), Value(7.0)})}), ({ const Value t121892[] = {K_57775, T5_57778, listed({Value(172.0), Value(98.0), Value(68.0)})}; call(G.top_1222, undefined, t121892, uint32_t(3)); })}; invoke(t121890, NM(293), SITE(82440), t121891, uint32_t(2)); }); });
(void)({ const Value t121893 = B13_57777; ({ const Value t121894[] = {Value(7.2), Value(8.0), Value(0.7), Value(1.3), ({ const Value t121895[] = {listed({Value(190.0), Value(130.0), Value(96.0)})}; call(P15_57779, undefined, t121895, uint32_t(1)); })}; invoke(t121893, NM(229), SITE(82441), t121894, uint32_t(5)); }); });
{ double f3_57784 = 0.0;
for (; (f3_57784 < 2.0); (f3_57784 = (f3_57784 + 1.0))) {
{ double e_57785 = 0.0;
for (; (e_57785 < 3.0); (e_57785 = (e_57785 + 1.0))) {
{
double x_57786 = (6.9 + (e_57785 * 2.45)); double y_57787 = (1.0 + (f3_57784 * 3.0));
(void)({ const Value t121898 = B13_57777; ({ const Value t121899[] = {Value(x_57786), Value(y_57787), Value(1.0), Value(1.7), ({ const Value t121900[] = {K_57775, T5_57778, ({ const Value t121901[] = {get(i_57776, NM(131), SITE(82442)), Value(e_57785), Value((f3_57784 + 3.0))}; call(G.hash_228, undefined, t121901, uint32_t(3)); })}; call(G.lit4_1218, undefined, t121900, uint32_t(3)); })}; invoke(t121898, NM(229), SITE(82443), t121899, uint32_t(5)); }); });
for (Walk t121902(listed({Value((-0.46)), Value(1.0)})); t121902.next();) { Value u_57788 = t121902.now();
(void)({ const Value t121903 = B13_57777; ({ const Value t121904[] = {add(Value(x_57786), u_57788), Value(y_57787), Value(0.46), Value(1.7), ({ const Value t121905[] = {green4_57783}; call(P15_57779, undefined, t121905, uint32_t(1)); })}; invoke(t121903, NM(229), SITE(82444), t121904, uint32_t(5)); }); });
}
}
} }
} }
(void)({ const Value t121906 = B13_57777; ({ const Value t121907[] = {Value(6.6), Value(3.66), Value(2.6), Value(0.14), ({ const Value t121908[] = {listed({Value(176.0), Value(170.0), Value(156.0)})}; call(P15_57779, undefined, t121908, uint32_t(1)); })}; invoke(t121906, NM(229), SITE(82445), t121907, uint32_t(5)); }); });
if (less(get(B13_57777, NM(250), SITE(82446)), Value(5.0), 1)) {
(void)({ const Value t121909 = B13_57777; ({ const Value t121910[] = {({ const Value t121911[] = {Value(3.8), Value(4.6), Value(6.7), Value(9.2), Value(0.3)}; call(G.cols_1221, undefined, t121911, uint32_t(5)); }), Value(0.8), Value(0.9), listed({Value(70.0), Value(66.0), Value(64.0)})}; invoke(t121909, NM(261), SITE(82447), t121910, uint32_t(4)); }); });
}
(void)({ const Value t121912 = B13_57777; ({ const Value t121913[] = {Value((-4.8)), Value(0.0), Value(10.7), Value(3.5), ({ const Value t121914[] = {tile_57781}; call(P15_57779, undefined, t121914, uint32_t(1)); })}; invoke(t121912, NM(229), SITE(82448), t121913, uint32_t(5)); }); });
if (less(get(B13_57777, NM(250), SITE(82449)), Value(6.0), 1)) {
(void)({ const Value t121915 = B13_57777; ({ const Value t121916[] = {({ const Value t121917[] = {Value(0.0), Value(3.5), Value((-4.5)), Value(5.8), Value(0.28)}; call(G.cols_1221, undefined, t121917, uint32_t(5)); }), Value(0.6), Value(0.3)}; invoke(t121915, NM(261), SITE(82450), t121916, uint32_t(3)); }); });
}
(void)({ const Value t121918 = B13_57777; ({ const Value t121919[] = {Value((-5.5)), Value(3.45), Value(11.6), Value(0.34), ({ const Value t121920[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; call(P15_57779, undefined, t121920, uint32_t(1)); })}; invoke(t121918, NM(229), SITE(82451), t121919, uint32_t(5)); }); });
(void)({ const Value t121921 = T5_57778; ({ const Value t121922[] = {B13_57777}; invoke(t121921, NM(435), SITE(82452), t121922, uint32_t(1)); }); });
for (Walk t121923(listed({listed({Value((-4.1)), Value(0.8), Value(4.3), Value(1.8)}), listed({Value(2.3), Value(0.8), Value(3.0), Value(1.8)})})); t121923.next();) { const Value t121924 = listOf(t121923.now()); Value x_57789 = element(t121924, 0.0); Value y_57790 = element(t121924, 1.0); Value w_57791 = element(t121924, 2.0); Value h4_57792 = element(t121924, 3.0);
for (Walk t121925(listed({listed({x_57789, y_57790, Value(1.0), Value(1.0)}), listed({add(x_57789, w_57791), y_57790, Value((-1.0)), Value(1.0)}), listed({x_57789, add(y_57790, h4_57792), Value(1.0), Value((-1.0))}), listed({add(x_57789, w_57791), add(y_57790, h4_57792), Value((-1.0)), Value((-1.0))})})); t121925.next();) { const Value t121926 = listOf(t121925.now()); Value u_57793 = element(t121926, 0.0); Value v_57794 = element(t121926, 1.0); Value a2_57795 = element(t121926, 2.0); Value b_57796 = element(t121926, 3.0);
(void)({ const Value t121927 = B13_57777; ({ const Value t121928[] = {listed({listed({u_57793, v_57794}), listed({add(u_57793, Value((num(a2_57795) * 0.3))), v_57794}), listed({add(u_57793, Value((num(a2_57795) * 0.09))), add(v_57794, Value((num(b_57796) * 0.09)))}), listed({u_57793, add(v_57794, Value((num(b_57796) * 0.3)))})}), ({ const Value t121929[] = {tile_57781}; call(P15_57779, undefined, t121929, uint32_t(1)); }), Value(false)}; invoke(t121927, NM(293), SITE(82453), t121928, uint32_t(3)); }); });
}
}
(void)({ const Value t121930 = B13_57777; ({ const Value t121931[] = {Value((-4.6)), Value(2.72), Value(5.0), Value(0.62), ({ const Value t121932[] = {listed({Value(46.0), Value(76.0), Value(70.0)})}; call(P15_57779, undefined, t121932, uint32_t(1)); })}; invoke(t121930, NM(229), SITE(82454), t121931, uint32_t(5)); }); });
(void)({ const Value t121933[] = {K_57775, B13_57777, T5_57778, TX(6799), Value((-2.1)), Value(2.86), Value(0.46), listed({Value(244.0), Value(236.0), Value(212.0)})}; call(G.say2_1219, undefined, t121933, uint32_t(8)); });
(void)({ const Value t121934 = B13_57777; ({ const Value t121935[] = {Value(5.2), Value(1.3), Value(0.55), Value(0.9), ({ const Value t121936 = K_57775; ({ const Value t121937[] = {({ const Value t121938 = K_57775; ({ const Value t121939[] = {({ const Value t121940[] = {listed({Value(40.0), Value(70.0), Value(130.0)})}; call(P15_57779, undefined, t121940, uint32_t(1)); }), listed({Value(90.0), Value(130.0), Value(220.0)}), Value((0.6 * num(get(L3_57780, NM(218), SITE(82455)))))}; invoke(t121938, NM(249), SITE(82456), t121939, uint32_t(3)); }); })}; invoke(t121936, NM(248), SITE(82457), t121937, uint32_t(1)); }); })}; invoke(t121934, NM(229), SITE(82458), t121935, uint32_t(5)); }); });
(void)({ const Value t121941 = B13_57777; ({ const Value t121942[] = {TX(1579), Value(5.48), Value(1.45), Value(0.6), ({ const Value t121943 = K_57775; ({ const Value t121944[] = {listed({Value(244.0), Value(244.0), Value(238.0)})}; invoke(t121943, NM(248), SITE(82459), t121944, uint32_t(1)); }); }), Value(700.0), TX(11)}; invoke(t121941, NM(37), SITE(82460), t121942, uint32_t(7)); }); });
if (!truthy(get(T5_57778, NM(414), SITE(82461)))) {
{
for (Walk t121945(listed({listed({Value((-6.6)), Value(1.0)}), listed({Value((-7.8)), Value((-1.0))})})); t121945.next();) { const Value t121946 = listOf(t121945.now()); Value x_57797 = element(t121946, 0.0); Value d_57798 = element(t121946, 1.0);
{
(void)({ const Value t121947 = B13_57777; ({ const Value t121948[] = {listed({listed({listed({x_57797, Value(0.0)}), listed({add(x_57797, Value(0.04)), Value(0.46)})}), listed({listed({add(x_57797, Value(0.46)), Value(0.0)}), listed({add(x_57797, Value(0.44)), Value(0.46)})})}), Value(1.2), Value(1.0), listed({Value(226.0), Value(226.0), Value(220.0)})}; invoke(t121947, NM(261), SITE(82462), t121948, uint32_t(4)); }); });
(void)({ const Value t121949 = B13_57777; ({ const Value t121950[] = {x_57797, Value(0.44), Value(0.5), Value(0.08), ({ const Value t121951[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(P15_57779, undefined, t121951, uint32_t(1)); })}; invoke(t121949, NM(229), SITE(82463), t121950, uint32_t(5)); }); });
(void)({ const Value t121952 = B13_57777; ({ const Value t121953[] = {(less(d_57798, Value(0.0), 1) ? x_57797 : add(x_57797, Value(0.42))), Value(0.5), Value(0.08), Value(0.5), ({ const Value t121954[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(P15_57779, undefined, t121954, uint32_t(1)); })}; invoke(t121952, NM(229), SITE(82464), t121953, uint32_t(5)); }); });
}
}
(void)({ const Value t121955 = B13_57777; ({ const Value t121956[] = {Value((-7.05)), Value(0.0), Value(0.3), Value(0.62), ({ const Value t121957[] = {listed({Value(200.0), Value(60.0), Value(50.0)})}; call(P15_57779, undefined, t121957, uint32_t(1)); })}; invoke(t121955, NM(229), SITE(82465), t121956, uint32_t(5)); }); });
(void)({ const Value t121958 = B13_57777; ({ const Value t121959[] = {Value((-9.6)), Value(0.26), Value(0.26), ({ const Value t121960[] = {listed({Value(36.0), Value(38.0), Value(40.0)})}; call(P15_57779, undefined, t121960, uint32_t(1)); })}; invoke(t121958, NM(246), SITE(82466), t121959, uint32_t(4)); }); });
(void)({ const Value t121961 = B13_57777; ({ const Value t121962[] = {Value((-10.9)), Value(0.26), Value(0.26), ({ const Value t121963[] = {listed({Value(36.0), Value(38.0), Value(40.0)})}; call(P15_57779, undefined, t121963, uint32_t(1)); })}; invoke(t121961, NM(246), SITE(82467), t121962, uint32_t(4)); }); });
(void)({ const Value t121964 = B13_57777; ({ const Value t121965[] = {listed({listed({Value((-11.2)), Value(0.4)}), listed({Value((-11.0)), Value(0.9)}), listed({Value((-10.5)), Value(0.86)}), listed({Value((-10.2)), Value(0.42)}), listed({Value((-9.8)), Value(0.42)}), listed({Value((-9.7)), Value(1.1)}), listed({Value((-9.5)), Value(1.1)}), listed({Value((-9.4)), Value(0.4)})}), ({ const Value t121966[] = {listed({Value(126.0), Value(168.0), Value(160.0)})}; call(P15_57779, undefined, t121966, uint32_t(1)); })}; invoke(t121964, NM(293), SITE(82468), t121965, uint32_t(2)); }); });
(void)({ const Value t121967 = B13_57777; ({ const Value t121968[] = {Value((-11.1)), Value(0.88), Value(0.75), Value(0.13), ({ const Value t121969[] = {listed({Value(92.0), Value(60.0), Value(46.0)})}; call(P15_57779, undefined, t121969, uint32_t(1)); })}; invoke(t121967, NM(229), SITE(82469), t121968, uint32_t(5)); }); });
}
}
(void)({ const Value t121970[] = {B13_57777, T5_57778, Value((-5.8)), Value(0.9), listed({Value(60.0), Value(92.0), Value(120.0)}), listed({Value(214.0), Value(104.0), Value(130.0)})}; call(G.pot_1224, undefined, t121970, uint32_t(6)); });
return undefined;
}
// function 33130
static Sleeper g8944(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value o_58326 = c.fn->held_()[0]; const Value kind3_58325 = c.fn->held_()[1]; Value S37_58327 = c[0]; 
Value m3_58328 = ({ const Value t123879 = S37_58327; ({ const Value t123880[] = {({ const Value t123881 = get(o_58326, NM(936), SITE(83955)); truthy(t123881) ? t123881 : TX(727); }), ({ const Value t123882 = S37_58327; ({ const Value t123883[] = {TX(12), TX(9)}; invoke(t123882, NM(946), SITE(83956), t123883, uint32_t(2)); }); })}; invoke(t123879, NM(947), SITE(83957), t123880, uint32_t(2)); }); }); Value d_58329 = ({ const Value t123884 = S37_58327; ({ const Value t123885[] = {kind3_58325, m3_58328, ({ Obj* t123886 = object(1); copyInto(t123886, ({ const Value t123889 = get(o_58326, NM(188), SITE(83958)); !truthy(t123889) ? t123889 : made(SHAPE(519), {({ const Value t123887 = S37_58327; ({ const Value t123888[] = {get(o_58326, NM(188), SITE(83959))}; invoke(t123887, NM(946), SITE(83960), t123888, uint32_t(1)); }); })}); })); Value{t123886}; })}; invoke(t123884, NM(948), SITE(83961), t123885, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t123890 = m3_58328; ({ const Value t123891[] = {get(S37_58327, NM(7), SITE(83962)), get(S37_58327, NM(133), SITE(83963)), made(SHAPE(207), {({ const Value t123892 = get(o_58326, NM(182), SITE(83964)); truthy(t123892) ? t123892 : Value(1.0); })})}; invoke(t123890, NM(945), SITE(83965), t123891, uint32_t(3)); }); })});
(void)({ const Value t123893 = TX(64); set(m3_58328, NM(138), t123893, SITE(83966)); t123893; });
(void)(co_await Each{({ const Value t123894[] = {S37_58327, d_58329, Value(2.0)}; call(G.sniff_6408, undefined, t123894, uint32_t(3)); })});
if (truthy(get(o_58326, NM(930), SITE(83967)))) {
(void)({ const Value t123895 = S37_58327; ({ const Value t123896[] = {({ const Value t123897 = S37_58327; ({ const Value t123898[] = {get(o_58326, NM(930), SITE(83968))}; invoke(t123897, NM(946), SITE(83969), t123898, uint32_t(1)); }); }), Value((-20.0)), d_58329}; invoke(t123895, NM(930), SITE(83970), t123896, uint32_t(3)); }); });
}
if (truthy(get(o_58326, NM(790), SITE(83971)))) {
{
(void)({ const bool t123899 = true; set(d_58329, NM(950), Value(t123899), SITE(83972)); t123899; });
(void)({ const double t123900 = 1.0; set(d_58329, NM(790), Value(t123900), SITE(83973)); t123900; });
(void)(co_await Each{({ const Value t123901 = S37_58327; ({ const Value t123902[] = {({ const Value t123903 = S37_58327; ({ const Value t123904[] = {Value(5.0), Value(10.0)}; invoke(t123903, NM(140), SITE(83974), t123904, uint32_t(2)); }); })}; invoke(t123901, NM(881), SITE(83975), t123902, uint32_t(1)); }); })});
(void)({ const double t123905 = 0.0; set(d_58329, NM(790), Value(t123905), SITE(83976)); t123905; });
}
}
if (truthy(({ const Value t123906 = S37_58327; ({ const Value t123907[] = {Value(0.6)}; invoke(t123906, NM(236), SITE(83977), t123907, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t123908[] = {S37_58327, d_58329}; call(G.pee_6409, undefined, t123908, uint32_t(2)); })});
}
if (truthy(({ const Value t123909 = S37_58327; ({ const Value t123910[] = {Value(0.35)}; invoke(t123909, NM(236), SITE(83978), t123910, uint32_t(1)); }); }))) {
{
Value p_58330 = (co_await Each{({ const Value t123911[] = {S37_58327, d_58329, Value(0.6)}; call(G.poo_6410, undefined, t123911, uint32_t(3)); })});
(void)({ const Value t123912 = TX(65); set(m3_58328, NM(138), t123912, SITE(83979)); t123912; });
(void)(co_await Each{({ const Value t123913[] = {S37_58327, m3_58328, p_58330}; call(G.pickup_6411, undefined, t123913, uint32_t(3)); })});
}
}
(void)({ const bool t123914 = false; set(d_58329, NM(950), Value(t123914), SITE(83980)); t123914; });
(void)({ const Value t123915 = TX(65); set(m3_58328, NM(138), t123915, SITE(83981)); t123915; });
if (truthy(({ const Value t123916 = S37_58327; ({ const Value t123917[] = {Value(0.5)}; invoke(t123916, NM(236), SITE(83982), t123917, uint32_t(1)); }); }))) {
{
Value k_58331 = ({ const Value t123918 = S37_58327; ({ const Value t123919[] = {({ const Value t123920 = S37_58327; ({ const Value t123921[] = {TX(1000), TX(765), TX(762)}; invoke(t123920, NM(946), SITE(83983), t123921, uint32_t(3)); }); })}; invoke(t123918, NM(947), SITE(83984), t123919, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t123922 = k_58331; ({ const Value t123923[] = {add(get(S37_58327, NM(7), SITE(83985)), Value(1.3)), get(S37_58327, NM(133), SITE(83986))}; invoke(t123922, NM(945), SITE(83987), t123923, uint32_t(2)); }); })});
(void)({ const double t123924 = (-1.0); set(k_58331, NM(139), Value(t123924), SITE(83988)); t123924; });
(void)(co_await Each{({ const Value t123925 = S37_58327; ({ const Value t123926[] = {({ const Value t123927 = k_58331; ({ const Value t123928[] = {TX(511), Value(2.0)}; invoke(t123927, NM(949), SITE(83989), t123928, uint32_t(2)); }); }), ({ const Value t123929 = m3_58328; ({ const Value t123930[] = {TX(807), Value(2.0)}; invoke(t123929, NM(949), SITE(83990), t123930, uint32_t(2)); }); })}; invoke(t123925, NM(285), SITE(83991), t123926, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t123931 = k_58331; ({ const Value t123932[] = {TX(834), Value(5.0)}; invoke(t123931, NM(949), SITE(83992), t123932, uint32_t(2)); }); })});
if (truthy(({ const Value t123933 = S37_58327; ({ const Value t123934[] = {Value(0.4)}; invoke(t123933, NM(236), SITE(83993), t123934, uint32_t(1)); }); }))) {
(void)({ const Value t123935 = S37_58327; ({ const Value t123936[] = {TX(1014), Value((-20.0)), k_58331}; invoke(t123935, NM(930), SITE(83994), t123936, uint32_t(3)); }); });
}
(void)({ const Value t123937 = S37_58327; ({ const Value t123938[] = {({ const Value t123939 = k_58331; invoke(t123939, NM(951), SITE(83995), nullptr, uint32_t(0)); })}; invoke(t123937, NM(332), SITE(83996), t123938, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t123940 = m3_58328; ({ const Value t123941[] = {Value((equal(get(m3_58328, NM(125), SITE(83997)), TX(12)) ? 1.0 : (-1.0))), made(SHAPE(207), {({ const Value t123942 = get(o_58326, NM(182), SITE(83998)); truthy(t123942) ? t123942 : Value(1.0); })})}; invoke(t123940, NM(951), SITE(83999), t123941, uint32_t(2)); }); })});
co_return undefined;
}
Value w8944(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8944(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37157
static Sleeper g8988(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_58438 = c[0]; 
Value a2_58439 = ({ const Value t124319 = S37_58438; ({ const Value t124320[] = {({ const Value t124321 = S37_58438; ({ const Value t124322[] = {TX(715), TX(943), TX(758), TX(722), TX(39)}; invoke(t124321, NM(946), SITE(84274), t124322, uint32_t(5)); }); })}; invoke(t124319, NM(947), SITE(84275), t124320, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t124323 = a2_58439; ({ const Value t124324[] = {get(S37_58438, NM(7), SITE(84276)), get(S37_58438, NM(133), SITE(84277))}; invoke(t124323, NM(945), SITE(84278), t124324, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t124325[] = {S37_58438, a2_58439, ({ const Value t124326 = S37_58438; ({ const Value t124327[] = {Value(18.0), Value(40.0)}; invoke(t124326, NM(140), SITE(84279), t124327, uint32_t(2)); }); })}; call(G.smoker_6412, undefined, t124325, uint32_t(3)); })});
(void)(co_await Each{({ const Value t124328 = a2_58439; invoke(t124328, NM(951), SITE(84280), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8988(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8988(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37719
static Sleeper g9031(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_58571 = c[0]; 
if (!truthy(get(S37_58571, NM(872), SITE(85058)))) {
co_return undefined;
}
Value a2_58572 = ({ const Value t125433 = S37_58571; ({ const Value t125434[] = {({ const Value t125435 = S37_58571; ({ const Value t125436[] = {TX(715), TX(762), TX(39), TX(1000), TX(943)}; invoke(t125435, NM(946), SITE(85059), t125436, uint32_t(5)); }); }), ({ const Value t125437 = S37_58571; ({ const Value t125438[] = {TX(12), TX(9)}; invoke(t125437, NM(946), SITE(85060), t125438, uint32_t(2)); }); })}; invoke(t125433, NM(947), SITE(85061), t125434, uint32_t(2)); }); }); Value m3_58573 = get(S37_58571, NM(872), SITE(85062)); Value F6_58574 = add(({ Value t125439 = get(m3_58573, NM(7), SITE(85063)); add(t125439, Value((num(get(m3_58573, NM(58), SITE(85064))) / 2.0))); }), Value(0.9)); double B13_58575 = (({ Value t125440 = get(m3_58573, NM(7), SITE(85065)); (num(t125440) - (num(get(m3_58573, NM(58), SITE(85066))) / 2.0)); }) - 0.9);
(void)(co_await Each{({ const Value t125441 = a2_58572; ({ const Value t125442[] = {Value(B13_58575), get(G.Z_1305, NM(212), SITE(85067))}; invoke(t125441, NM(945), SITE(85068), t125442, uint32_t(2)); }); })});
(void)({ const double t125443 = 1.0; set(a2_58572, NM(139), Value(t125443), SITE(85069)); t125443; });
(void)(co_await Each{({ const Value t125444 = a2_58572; ({ const Value t125445[] = {TX(807), Value(2.5)}; invoke(t125444, NM(949), SITE(85070), t125445, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t125446 = a2_58572; ({ const Value t125447[] = {({ Value t125450 = get(m3_58573, NM(7), SITE(85071)); add(t125450, ({ const Value t125448 = S37_58571; ({ const Value t125449[] = {Value((-0.6)), Value(0.6)}; invoke(t125448, NM(140), SITE(85072), t125449, uint32_t(2)); }); })); }), get(G.Z_1305, NM(212), SITE(85073)), made(SHAPE(207), {Value(0.7)})}; invoke(t125446, NM(945), SITE(85074), t125447, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t125451 = a2_58572; ({ const Value t125452[] = {({ const Value t125453 = S37_58571; ({ const Value t125454[] = {TX(202), TX(661), TX(834)}; invoke(t125453, NM(946), SITE(85075), t125454, uint32_t(3)); }); }), Value(3.0), made(SHAPE(118), {(truthy(({ const Value t125455 = S37_58571; ({ const Value t125456[] = {Value(0.5)}; invoke(t125455, NM(236), SITE(85076), t125456, uint32_t(1)); }); })) ? TX(665) : ({ 0.0; undefined; }))})}; invoke(t125451, NM(949), SITE(85077), t125452, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t125457 = a2_58572; ({ const Value t125458[] = {F6_58574, get(G.Z_1305, NM(212), SITE(85078)), made(SHAPE(207), {Value(0.8)})}; invoke(t125457, NM(945), SITE(85079), t125458, uint32_t(3)); }); })});
(void)({ const double t125459 = (-1.0); set(a2_58572, NM(139), Value(t125459), SITE(85080)); t125459; });
(void)(co_await Each{({ const Value t125460 = a2_58572; ({ const Value t125461[] = {({ const Value t125462 = S37_58571; ({ const Value t125463[] = {TX(861), TX(661), TX(807)}; invoke(t125462, NM(946), SITE(85081), t125463, uint32_t(3)); }); }), Value(2.6), made(SHAPE(118), {({ 0.0; undefined; })})}; invoke(t125460, NM(949), SITE(85082), t125461, uint32_t(3)); }); })});
Value t_58576 = Value(0.0);

while ((less(t_58576, Value(6.0), 0) && !f9032(S37_58571))) {
(void)(t_58576 = ({ Value t125464 = t_58576; add(t125464, (co_await Rest{undefined})); }));
}
if (f9032(S37_58571)) {
{
(void)({ const Value t125465 = S37_58571; ({ const Value t125466[] = {TX(836), Value((-20.0)), a2_58572}; invoke(t125465, NM(930), SITE(85083), t125466, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t125467 = a2_58572; ({ const Value t125468[] = {TX(836), Value(3.0)}; invoke(t125467, NM(949), SITE(85084), t125468, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t125469 = a2_58572; ({ const Value t125470[] = {TX(861), Value(2.0)}; invoke(t125469, NM(949), SITE(85085), t125470, uint32_t(2)); }); })});
}
} else {
if (truthy(({ const Value t125471 = S37_58571; ({ const Value t125472[] = {Value(0.3)}; invoke(t125471, NM(236), SITE(85086), t125472, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t125473 = a2_58572; ({ const Value t125474[] = {TX(837), Value(2.4)}; invoke(t125473, NM(949), SITE(85087), t125474, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t125475 = a2_58572; invoke(t125475, NM(951), SITE(85088), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9031(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9031(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38156
Value w9081(const Call& c) { (void)c;   const Value S37_58705 = c.fn->held_()[0]; const Value who4_58706 = c.fn->held_()[1]; const Value from3_58708 = c.fn->held_()[2]; const Value gap3_58709 = c.fn->held_()[3];  Value __58710 = c[0]; Value i_58711 = c[1]; 
Value a2_58712 = ({ const Value t126331 = S37_58705; ({ const Value t126332[] = {(truthy(({ const Value t126335 = global(NM(169), SITE(85693)); ({ const Value t126336[] = {who4_58706}; invoke(t126335, NM(1492), SITE(85694), t126336, uint32_t(1)); }); })) ? ({ const Value t126333 = S37_58705; ({ const Value t126334[] = {who4_58706}; invoke(t126333, NM(946), SITE(85692), t126334, uint32_t(1)); }); }) : who4_58706), from3_58708}; invoke(t126331, NM(947), SITE(85695), t126332, uint32_t(2)); }); });
(void)({ const Value t126337 = a2_58712; const Value t126339 = get(t126337, NM(7), SITE(85696)); const double t126340 = (num(t126339) - ((num(get(a2_58712, NM(139), SITE(85697))) * num(i_58711)) * num(gap3_58709))); set(t126337, NM(7), Value(t126340), SITE(85698)); t126340; });
return a2_58712;
}
// half 39228
Value w9125(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_58893 = c[0]; 
return element(f1507(a2_58893), 0.0);
}
// at15 39832
Value f9232(Value q2_59244, Box* x_59214, Value x12_59204, Box* z_59215, Value z1_59205) { Globals& G = *now_; 
return ({ Value t127944 = x_59214->v; add(t127944, Value(({ double t127943 = (num(x12_59204) - num(x_59214->v)); (t127943 * num(({ const Value t127940[] = {Value(({ double t127942 = (num(q2_59244) - num(z_59215->v)); (t127942 / ({ const double t127941 = (num(z1_59205) - num(z_59215->v)); truthy(t127941) ? t127941 : 0.000001; })); }))}; call(G.clamp6_1348, undefined, t127940, uint32_t(1)); }))); }))); });
}
// function 39881
Value w9249(const Call& c) { Globals& G = *now_; (void)c;   const Value K_59272 = c.fn->held_()[0]; const Value k_59273 = c.fn->held_()[1];  Value q2_59275 = c[0]; 
Value o_59276 = ({ const Value t128035[] = {q2_59275}; call(G.hx4_1349, undefined, t128035, uint32_t(1)); }); Value d_59277 = ({ const Value t128036 = K_59272; ({ const Value t128037[] = {({ const Value t128038 = get(K_59272, NM(186), SITE(87257)); ({ const Value t128039[] = {o_59276}; invoke(t128038, NM(282), SITE(87258), t128039, uint32_t(1)); }); }), get(get(K_59272, NM(186), SITE(87259)), NM(78), SITE(87260)), Value((0.25 * num(get(get(K_59272, NM(186), SITE(87261)), NM(218), SITE(87262)))))}; invoke(t128036, NM(249), SITE(87263), t128037, uint32_t(3)); }); });
return ({ const Value t128040 = K_59272; ({ const Value t128041[] = {(truthy(k_59273) ? ({ const Value t128042 = K_59272; ({ const Value t128043[] = {d_59277, listed({Value((num(element(o_59276, 0.0)) * 0.7)), Value((num(element(o_59276, 1.0)) * 0.63)), Value((num(element(o_59276, 2.0)) * 0.52))}), Value(({ double t128044 = (0.8 * num(k_59273)); (t128044 * num(get(get(K_59272, NM(186), SITE(87264)), NM(218), SITE(87265)))); }))}; invoke(t128042, NM(249), SITE(87266), t128043, uint32_t(3)); }); }) : d_59277)}; invoke(t128040, NM(248), SITE(87267), t128041, uint32_t(1)); }); });
}
// outside 39885
Value w9250(const Call& c) { (void)c;     Value K_59278 = c[0]; Value a2_59279 = c[1]; 
return Value(((equal(get(get(get(K_59278, NM(144), SITE(87268)), NM(78), SITE(87269)), NM(49), SITE(87270)), TX(59)) && !truthy(get(a2_59279, NM(447), SITE(87271)))) && !truthy(({ Value t128046; t128046 = ({ const Value t128048 = ({ const Value t128047 = get(K_59278, NM(896), SITE(87272)); if (t128047.none()) goto L128045; get(t128047, NM(966), SITE(87273)); }); if (t128048.none()) goto L128045; get(t128048, NM(510), SITE(87274)); }); L128045: t128046; }))));
}
// saucer 40364
Value w9322(const Call& c) { Globals& G = *now_; (void)c;     Value K_59806 = c[0]; Value a2_59807 = c[1]; Value x_59808 = c[2]; Value y_59809 = c[3]; Value m3_59810 = c[4]; 
Value P15_59811 = ({ const Value t128776[] = {K_59806, a2_59807, x_59808, y_59809, m3_59810}; call(G.pen2_1366, undefined, t128776, uint32_t(5)); });
(void)({ const Value t128777 = P15_59811; ({ const Value t128778[] = {Value(0.0), Value(0.0), Value(2.2), Value(0.42), ({ const Value t128779 = K_59806; ({ const Value t128780[] = {listed({Value(150.0), Value(170.0), Value(176.0)}), Value(0.9)}; invoke(t128779, NM(248), SITE(87639), t128780, uint32_t(2)); }); })}; invoke(t128777, NM(263), SITE(87640), t128778, uint32_t(5)); }); });
(void)({ const Value t128781 = P15_59811; ({ const Value t128782[] = {Value(0.0), Value(0.35), Value(0.9), Value(0.55), ({ const Value t128783 = K_59806; ({ const Value t128784[] = {listed({Value(190.0), Value(230.0), Value(220.0)}), Value(0.85)}; invoke(t128783, NM(248), SITE(87641), t128784, uint32_t(2)); }); })}; invoke(t128781, NM(263), SITE(87642), t128782, uint32_t(5)); }); });
{ double i_59812 = 0.0;
for (; (i_59812 < 6.0); (i_59812 = (i_59812 + 1.0))) {
(void)({ const Value t128786 = P15_59811; ({ const Value t128787[] = {Value(((-1.7) + (i_59812 * 0.68))), Value((-0.05)), Value(0.13), Value(0.1), ({ const Value t128788 = K_59806; ({ const Value t128789[] = {(({ double t128790 = Jmod(std::floor((num(get(K_59806, NM(148), SITE(87643))) * 6.0)), 6.0); (t128790 == i_59812); }) ? listed({Value(255.0), Value(120.0), Value(90.0)}) : listed({Value(255.0), Value(236.0), Value(170.0)})), Value(0.95)}; invoke(t128788, NM(248), SITE(87644), t128789, uint32_t(2)); }); })}; invoke(t128786, NM(263), SITE(87645), t128787, uint32_t(5)); }); });
} }
return undefined;
}
// foot2 41167
Value w9353(const Call& c) { (void)c;     Value u_59985 = c[0]; Value duty_59986 = c[1]; Value reach7_59987 = c[2]; Value up6_59988 = c[3]; 
(void)(u_59985 = Value(({ Value t129484 = u_59985; (num(t129484) - std::floor(num(u_59985))); })));
if (less(u_59985, duty_59986, 0)) {
return listed({Value((num(reach7_59987) * (1.0 - ((2.0 * num(u_59985)) / num(duty_59986))))), Value(0.0)});
}
double t_59989 = ({ double t129485 = (num(u_59985) - num(duty_59986)); (t129485 / (1.0 - num(duty_59986))); }); double e_59990 = ((t_59989 * t_59989) * (3.0 - (2.0 * t_59989)));
return listed({Value((num(reach7_59987) * ((2.0 * e_59990) - 1.0))), Value((num(up6_59988) * std::sin((M_PI * t_59989))))});
}
// function 46688
Value w9479(const Call& c) { (void)c;     Value a2_60541 = c[0]; 
return element(a2_60541, 0.0);
}
// SIZE 48094
Value w9540(const Call& c) { Globals& G = *now_; (void)c;      
return G.SIZE_1679;
}
// function 48301
Value w9628(const Call& c) { Globals& G = *now_; (void)c;   const Value w_60731 = c.fn->held_()[0];  Value X_60752 = c[0]; 
return Value(((-({ double t131016 = G.OURS_233; (t131016 - num(({ const Value t131013[] = {({ const Value t131014 = w_60731; ({ const Value t131015[] = {X_60752}; invoke(t131014, NM(141), SITE(89183), t131015, uint32_t(1)); }); })}; call(G.nearOf_242, undefined, t131013, uint32_t(1)); }))); })) + 0.25));
}
// function 48313
Value w9635(const Call& c) { (void)c;   const Value o_60767 = c.fn->held_()[0]; const Value u_60774 = c.fn->held_()[1];   
return add(add(o_60767, u_60774), Value(0.2));
}
// wo 48704
Value w9709(const Call& c) { Globals& G = *now_; (void)c;     Value x_61166 = c[0]; Value y_61167 = c[1]; 
return ({ const Value t131717[] = {G.G7_1553, x_61166, y_61167}; call(G.read2_1559, undefined, t131717, uint32_t(3)); });
}
// fog 49164
Value w9742(const Call& c) { Globals& G = *now_; (void)c;     Value W9_61531 = c[0]; Value seed2_61532 = c[1]; Value ph_61533 = c[2]; 
Value s2_61534 = ({ const Value t132229[] = {seed2_61532, Value(5.0)}; call(G.hash_228, undefined, t132229, uint32_t(2)); }); Value s22_61535 = ({ const Value t132230[] = {seed2_61532, Value(6.0)}; call(G.hash_228, undefined, t132230, uint32_t(2)); });
return Value(function(w9743, "", 2, {s2_61534, ph_61533, s22_61535, W9_61531}, 2));
}
// fits 50602
Value w9807(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_61921 = c[0]; 
Value T5_61922 = ({ const Value t133066 = ({ const Value t133065 = get(self, NM(526), SITE(90125)); !t133065.none() ? t133065 : get(self, NM(2491), SITE(90126)); }); !t133066.none() ? t133066 : Value(12.0); }); double h4_61923 = Jmod((Jmod(num(get(self, NM(147), SITE(90127))), 24.0) + 24.0), 24.0); double night11_61924 = (((h4_61923 < 7.5) || (h4_61923 > 21.0)) ? 1.0 : 0.0); Value arid_61925 = ({ const Value t133067 = get(self, NM(497), SITE(90128)); truthy(t133067) ? t133067 : Value(0.0); }); double sea_61926 = (((equal(get(get(self, NM(78), SITE(90129)), NM(49), SITE(90130)), TX(33)) || equal(get(get(self, NM(78), SITE(90131)), NM(49), SITE(90132)), TX(136))) || equal(get(get(self, NM(78), SITE(90133)), NM(49), SITE(90134)), TX(74))) ? 1.0 : 0.0);
if (equal(k_61921, TX(7019))) {
return Value((truthy(arid_61925) ? 0.0 : ({ double t133068 = (((h4_61923 > 1.0) && (h4_61923 < 8.0)) ? 1.0 : ((((h4_61923 > 22.0) || (h4_61923 <= 1.0)) || ((h4_61923 < 10.0) && less(T5_61922, Value(8.0), 0))) ? 0.5 : 0.0)); (t133068 * (less(T5_61922, Value(22.0), 1) ? 0.1 : (less(T5_61922, Value(12.0), 0) ? 1.4 : 1.0))); })));
}
if (equal(k_61921, TX(7020))) {
return Value((truthy(({ const bool t133070 = less(T5_61922, Value((-1.0)), 0); !t133070 ? Value(t133070) : ({ const double t133069 = night11_61924; truthy(t133069) ? Value(t133069) : Value((h4_61923 < 10.0)); }); })) ? 2.0 : 0.0));
}
if (equal(k_61921, TX(3269))) {
return Value((((less(T5_61922, Value(24.0), 1) && (h4_61923 > 10.0)) && (h4_61923 < 17.0)) ? 2.0 : 0.0));
}
if (equal(k_61921, TX(7021))) {
return Value((less(T5_61922, Value(14.0), 1) ? (((h4_61923 > 13.0) && (h4_61923 < 22.0)) ? 1.0 : 0.25) : 0.0));
}
if (equal(k_61921, TX(7022))) {
return Value((less(T5_61922, Value(12.0), 1) ? 1.0 : 0.0));
}
if (equal(k_61921, TX(7023))) {
return Value(((less(T5_61922, Value(16.0), 1) && !truthy(sea_61926)) ? 1.0 : (less(T5_61922, Value(16.0), 1) ? 0.5 : 0.0)));
}
if (equal(k_61921, TX(7024))) {
return Value((truthy(({ const double t133071 = sea_61926; !truthy(t133071) ? Value(t133071) : Value(less(T5_61922, Value(18.0), 1)); })) ? 1.0 : 0.0));
}
if (equal(k_61921, TX(7025))) {
return Value((less(T5_61922, Value((-2.0)), 0) ? 1.0 : 0.0));
}
if (equal(k_61921, TX(7026))) {
return arid_61925;
}
if ((((equal(k_61921, TX(7027)) || equal(k_61921, TX(7028))) || equal(k_61921, TX(7029))) || equal(k_61921, TX(3266)))) {
return Value((truthy(arid_61925) ? 0.35 : 1.0));
}
return Value(1.0);
}
// when 51168
Value w9847(const Call& c) { Globals& G = *now_; (void)c;     Value q2_62150 = c[0]; 
return Value(({ Value t133949 = ({ const Value t133948[] = {get(q2_62150, NM(146), SITE(90891)), Value(0.2), Value(0.6)}; call(G.ease_227, undefined, t133948, uint32_t(3)); }); (num(t133949) * (1.0 - (0.7 * num(get(q2_62150, NM(128), SITE(90892)))))); }));
}
// ducks 52009
Value w9920(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_62499 = c[0]; Value q2_62500 = c[1]; 
if (less(({ const Value t135220[] = {get(get(self, NM(4), SITE(91900)), NM(131), SITE(91901)), Value(1350.0), Value(Jround(num(get(q2_62500, NM(77), SITE(91902)))))}; call(G.hash_228, undefined, t135220, uint32_t(3)); }), Value(0.4), 1)) {
return undefined;
}
const Value t135221 = K_62499; needObject(t135221); Value c2_62501 = get(t135221, NM(154), SITE(91903)); Value time_62502 = get(t135221, NM(148), SITE(91904)); double z_62503 = 33.4; double m3_62504 = ({ Value t135222 = get(K_62499, NM(196), SITE(91905)); (num(t135222) / num(add(Value(z_62503), get(K_62499, NM(300), SITE(91906))))); }); double W9_62505 = ({ Value t135223 = get(q2_62500, NM(522), SITE(91907)); (num(t135223) - num(get(q2_62500, NM(125), SITE(91908)))); }); double A3_62506 = ({ Value t135226 = ({ const Value t135224[] = {Value(W9_62505), Value(14.0), Value(24.0)}; call(G.ease_227, undefined, t135224, uint32_t(3)); }); (num(t135226) * num(({ const Value t135225[] = {get(get(get(get(self, NM(4), SITE(91909)), NM(426), SITE(91910)), NM(381), SITE(91911)), NM(267), SITE(91912)), Value(3.0), Value(8.0)}; call(G.ease_227, undefined, t135225, uint32_t(3)); }))); });
if ((A3_62506 < 0.02)) {
return undefined;
}
Value was_62507 = get(c2_62501, NM(45), SITE(91913));
(void)({ const double t135227 = (num(was_62507) * A3_62506); set(c2_62501, NM(45), Value(t135227), SITE(91914)); t135227; });
double T5_62508 = (W9_62505 / 0.55); double u_62509 = Jmod(num(({ double t135229 = (num(time_62502) / T5_62508); add(Value(t135229), ({ const Value t135228[] = {Value(double(i32(num(get(q2_62500, NM(77), SITE(91915)))) | i32(0.0))), Value(5.0)}; call(G.hash_228, undefined, t135228, uint32_t(2)); })); })), 2.0); double dir_62510 = ((u_62509 < 1.0) ? 1.0 : (-1.0)); Value X_62511 = add(add(get(q2_62500, NM(125), SITE(91916)), Value(5.0)), Value(((W9_62505 - 10.0) * ((u_62509 < 1.0) ? u_62509 : (2.0 - u_62509)))));
(void)({ const Value t135230 = get(K_62499, NM(254), SITE(91917)); set(c2_62501, NM(173), t135230, SITE(91918)); t135230; });
(void)({ const Value t135232 = ({ const Value t135231 = TX(86); set(c2_62501, NM(172), t135231, SITE(91919)); t135231; }); set(c2_62501, NM(171), t135232, SITE(91920)); t135232; });
{ double i_62512 = 0.0;
for (; (i_62512 < 6.0); (i_62512 = (i_62512 + 1.0))) {
{
double k_62513 = (truthy(i_62512) ? 0.5 : 1.0); Value x_62514 = ({ const Value t135234 = K_62499; ({ const Value t135235[] = {Value((num(X_62511) - (dir_62510 * (truthy(i_62512) ? (0.7 + (i_62512 * 0.62)) : 0.0)))), Value(z_62503)}; invoke(t135234, NM(311), SITE(91921), t135235, uint32_t(2)); }); }); Value y_62515 = ({ Value t135239 = ({ const Value t135236 = K_62499; ({ const Value t135237[] = {get(q2_62500, NM(13), SITE(91922)), Value(z_62503)}; invoke(t135236, NM(312), SITE(91923), t135237, uint32_t(2)); }); }); add(t135239, Value((0.5 * std::sin(({ double t135238 = (num(time_62502) * 2.4); (t135238 + i_62512); }))))); });
if ((less(x_62514, Value((num(get(get(K_62499, NM(107), SITE(91924)), NM(7), SITE(91925))) - 10.0)), 0) || less(x_62514, add(get(K_62499, NM(315), SITE(91926)), Value(10.0)), 1))) {
continue;
}
(void)({ const Value t135240 = c2_62501; invoke(t135240, NM(31), SITE(91927), nullptr, uint32_t(0)); });
(void)({ const Value t135241 = c2_62501; ({ const Value t135242[] = {x_62514, y_62515}; invoke(t135241, NM(195), SITE(91928), t135242, uint32_t(2)); }); });
(void)({ const Value t135243 = c2_62501; ({ const Value t135244[] = {Value((((dir_62510 * m3_62504) * k_62513) * 1.35)), Value((((-m3_62504) * k_62513) * 1.35))}; invoke(t135243, NM(170), SITE(91929), t135244, uint32_t(2)); }); });
(void)({ const double t135245 = ((0.7 / m3_62504) / k_62513); set(c2_62501, NM(177), Value(t135245), SITE(91930)); t135245; });
(void)({ const Value t135248 = ({ const Value t135246 = self; ({ const Value t135247[] = {K_62499, Value(z_62503), (truthy(i_62512) ? listed({Value(206.0), Value(178.0), Value(84.0)}) : listed({Value(122.0), Value(92.0), Value(62.0)}))}; invoke(t135246, NM(282), SITE(91931), t135247, uint32_t(3)); }); }); set(c2_62501, NM(25), t135248, SITE(91932)); t135248; });
(void)({ const Value t135249 = c2_62501; invoke(t135249, NM(174), SITE(91933), nullptr, uint32_t(0)); });
(void)({ const Value t135250 = c2_62501; ({ const Value t135251[] = {Value((-0.32)), Value(0.16)}; invoke(t135250, NM(181), SITE(91934), t135251, uint32_t(2)); }); });
(void)({ const Value t135252 = c2_62501; ({ const Value t135253[] = {Value((-0.2)), Value((-0.02)), Value(0.06), Value(0.0)}; invoke(t135252, NM(227), SITE(91935), t135253, uint32_t(4)); }); });
(void)({ const Value t135254 = c2_62501; ({ const Value t135255[] = {Value(0.24), Value(0.02), Value(0.22), Value(0.16)}; invoke(t135254, NM(227), SITE(91936), t135255, uint32_t(4)); }); });
(void)({ const Value t135256 = c2_62501; ({ const Value t135257[] = {Value(0.2), Value(0.3)}; invoke(t135256, NM(180), SITE(91937), t135257, uint32_t(2)); }); });
(void)({ const Value t135258 = c2_62501; ({ const Value t135259[] = {Value(0.3), Value(0.42), Value(0.18), Value(0.46)}; invoke(t135258, NM(227), SITE(91938), t135259, uint32_t(4)); }); });
(void)({ const Value t135260 = c2_62501; ({ const Value t135261[] = {Value(0.06), Value(0.46), Value(0.08), Value(0.32)}; invoke(t135260, NM(227), SITE(91939), t135261, uint32_t(4)); }); });
(void)({ const Value t135262 = c2_62501; ({ const Value t135263[] = {Value(0.06), Value(0.2)}; invoke(t135262, NM(180), SITE(91940), t135263, uint32_t(2)); }); });
(void)({ const Value t135264 = c2_62501; ({ const Value t135265[] = {Value((-0.1)), Value(0.22), Value((-0.32)), Value(0.16)}; invoke(t135264, NM(227), SITE(91941), t135265, uint32_t(4)); }); });
(void)({ const Value t135266 = c2_62501; invoke(t135266, NM(179), SITE(91942), nullptr, uint32_t(0)); });
(void)({ const Value t135267 = c2_62501; invoke(t135267, NM(176), SITE(91943), nullptr, uint32_t(0)); });
(void)({ const Value t135268 = c2_62501; invoke(t135268, NM(178), SITE(91944), nullptr, uint32_t(0)); });
(void)({ const Value t135271 = ({ const Value t135269 = self; ({ const Value t135270[] = {K_62499, Value(z_62503), listed({Value(214.0), Value(150.0), Value(50.0)})}; invoke(t135269, NM(282), SITE(91945), t135270, uint32_t(3)); }); }); set(c2_62501, NM(25), t135271, SITE(91946)); t135271; });
(void)({ const Value t135272 = c2_62501; invoke(t135272, NM(174), SITE(91947), nullptr, uint32_t(0)); });
(void)({ const Value t135273 = c2_62501; ({ const Value t135274[] = {Value(0.23), Value(0.42)}; invoke(t135273, NM(181), SITE(91948), t135274, uint32_t(2)); }); });
(void)({ const Value t135275 = c2_62501; ({ const Value t135276[] = {Value(0.37), Value(0.38)}; invoke(t135275, NM(180), SITE(91949), t135276, uint32_t(2)); }); });
(void)({ const Value t135277 = c2_62501; ({ const Value t135278[] = {Value(0.23), Value(0.36)}; invoke(t135277, NM(180), SITE(91950), t135278, uint32_t(2)); }); });
(void)({ const Value t135279 = c2_62501; invoke(t135279, NM(176), SITE(91951), nullptr, uint32_t(0)); });
(void)({ const Value t135280 = c2_62501; invoke(t135280, NM(38), SITE(91952), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t135281 = was_62507; set(c2_62501, NM(45), t135281, SITE(91953)); t135281; });
return undefined;
}
// held 52320
Value w9946(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_62690 = c[0]; Value x_62691 = c[1]; Value y_62692 = c[2]; Value m3_62693 = c[3]; Value o_62694 = c[4]; 
(void)({ const Value t135630 = get(self, NM(1071), SITE(92246)); ({ const Value t135631[] = {K_62690, x_62691, y_62692, m3_62693, o_62694}; invoke(t135630, NM(1470), SITE(92247), t135631, uint32_t(5)); }); });
return undefined;
}
// road 52405
Value w9953(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_62766 = c[0]; Value R4_62767 = c[1]; 
const Value t135748 = K_62766; needObject(t135748); Value c2_62768 = get(t135748, NM(154), SITE(92358)); Value box10_62769 = get(t135748, NM(107), SITE(92359)); Value right_62770 = get(t135748, NM(315), SITE(92360)); Value css12_62771 = get(t135748, NM(248), SITE(92361)); Value mixc17_62772 = get(t135748, NM(249), SITE(92362)); Value L3_62773 = get(t135748, NM(186), SITE(92363)); Value here3_62774 = get(t135748, NM(145), SITE(92364)); Value PX_62775 = get(t135748, NM(311), SITE(92365)); Value PY_62776 = get(t135748, NM(312), SITE(92366)); Value world_62777 = get(t135748, NM(144), SITE(92367)); Value WHITE33_62778 = get(t135748, NM(1051), SITE(92368)); Value smear_62779 = get(t135748, NM(387), SITE(92369)); Value W9_62780 = get(self, NM(799), SITE(92370)); Value g_62781 = get(W9_62780, NM(381), SITE(92371));
if (truthy(get(here3_62774, NM(471), SITE(92372)))) {
return undefined;
}
Value wet7_62782 = get(here3_62774, NM(508), SITE(92373)); Value sky2_62783 = ({ const Value t135749[] = {get(L3_62773, NM(289), SITE(92374)), WHITE33_62778, Value((0.18 * num(get(L3_62773, NM(278), SITE(92375)))))}; call(mixc17_62772, undefined, t135749, uint32_t(3)); }); Value hh_62784 = ({ const Value t135750[] = {get(here3_62774, NM(40), SITE(92376)), get(R4_62767, NM(1498), SITE(92377))}; call(PY_62776, undefined, t135750, uint32_t(2)); }); Value hn_62785 = ({ const Value t135751[] = {get(here3_62774, NM(40), SITE(92378)), Value(28.1)}; call(PY_62776, undefined, t135751, uint32_t(2)); });
(void)({ const Value t135752 = TX(706); set(c2_62768, NM(172), t135752, SITE(92379)); t135752; });

if (less(wet7_62782, Value(0.05), 1)) {
{
Value d_62794 = ({ const Value t135753 = c2_62768; ({ const Value t135754[] = {Value(0.0), Value((num(hh_62784) - 3.0)), Value(0.0), add(hn_62785, Value(3.0))}; invoke(t135753, NM(280), SITE(92380), t135754, uint32_t(4)); }); });
double mud_62795 = (1.0 - ({ double t135757 = (0.85 * num(({ const Value t135755 = get(R4_62767, NM(59), SITE(92381)); ({ const Value t135756[] = {Value(function(w9958, "", 2, {}, 2)), Value(0.0)}; invoke(t135755, NM(459), SITE(92382), t135756, uint32_t(2)); }); }))); (t135757 / num(lengthOf(get(R4_62767, NM(59), SITE(92383)), SITE(92384)))); }));
(void)({ const Value t135758 = d_62794; ({ const Value t135759[] = {Value(0.0), ({ const Value t135760[] = {sky2_62783, Value(((0.34 * num(wet7_62782)) * mud_62795))}; call(css12_62771, undefined, t135760, uint32_t(2)); })}; invoke(t135758, NM(43), SITE(92385), t135759, uint32_t(2)); }); });
(void)({ const Value t135761 = d_62794; ({ const Value t135762[] = {Value(1.0), ({ const Value t135763[] = {({ const Value t135764[] = {get(L3_62773, NM(13), SITE(92386)), get(L3_62773, NM(78), SITE(92387)), Value(0.5)}; call(mixc17_62772, undefined, t135764, uint32_t(3)); }), Value(((0.34 * num(wet7_62782)) * mud_62795))}; call(css12_62771, undefined, t135763, uint32_t(2)); })}; invoke(t135761, NM(43), SITE(92388), t135762, uint32_t(2)); }); });
(void)({ Value t135765 = get(R4_62767, NM(1411), SITE(92389)); f9957(t135765, get(R4_62767, NM(1412), SITE(92390)), c2_62768, R4_62767); });
(void)({ const Value t135766 = d_62794; set(c2_62768, NM(25), t135766, SITE(92391)); t135766; });
(void)({ const Value t135767 = c2_62768; invoke(t135767, NM(176), SITE(92392), nullptr, uint32_t(0)); });
double line8_62796 = ((less(get(here3_62774, NM(128), SITE(92395)), Value(0.04), 0) && less(get(here3_62774, NM(2958), SITE(92396)), Value(0.1), 0)) ? ({ Value t135770 = ({ const Value t135768[] = {Value((0.24 - num(get(g_62781, NM(527), SITE(92393))))), Value(0.0), Value(0.2)}; call(G.ease_227, undefined, t135768, uint32_t(3)); }); (num(t135770) * num(({ const Value t135769[] = {get(g_62781, NM(527), SITE(92394)), Value(0.002), Value(0.05)}; call(G.ease_227, undefined, t135769, uint32_t(3)); }))); }) : 0.0);
if (((line8_62796 > 0.03) && less(smear_62779, Value(9.0), 0))) {
{
(void)({ const Value t135773 = ({ const Value t135771[] = {({ const Value t135772[] = {get(R4_62767, NM(1328), SITE(92397)), WHITE33_62778, Value(0.08)}; call(mixc17_62772, undefined, t135772, uint32_t(3)); }), Value((0.7 * line8_62796))}; call(css12_62771, undefined, t135771, uint32_t(2)); }); set(c2_62768, NM(25), t135773, SITE(92398)); t135773; });
for (Walk t135774(({ const Value t135775 = R4_62767; invoke(t135775, NM(1520), SITE(92399), nullptr, uint32_t(0)); })); t135774.next();) { Value z_62799 = t135774.now();
{
(void)f9954(z_62799, 0.3, c2_62768, R4_62767);
(void)({ const Value t135776 = c2_62768; invoke(t135776, NM(176), SITE(92400), nullptr, uint32_t(0)); });
}
}
}
}
}
}
if ((less(get(g_62781, NM(2933), SITE(92401)), Value(0.05), 1) || less(get(here3_62774, NM(2931), SITE(92402)), Value(0.03), 1))) {
{
(void)({ Value t135777 = get(R4_62767, NM(1411), SITE(92403)); f9957(t135777, get(R4_62767, NM(1412), SITE(92404)), c2_62768, R4_62767); });
(void)({ const Value t135781 = ({ const Value t135778[] = {({ const Value t135779[] = {get(L3_62773, NM(289), SITE(92405)), WHITE33_62778, Value(0.5)}; call(mixc17_62772, undefined, t135779, uint32_t(3)); }), Value(({ double t135780 = (0.16 * num(get(g_62781, NM(2933), SITE(92406)))); (t135780 + (0.22 * num(get(here3_62774, NM(2931), SITE(92407))))); }))}; call(css12_62771, undefined, t135778, uint32_t(2)); }); set(c2_62768, NM(25), t135781, SITE(92408)); t135781; });
(void)({ const Value t135782 = c2_62768; invoke(t135782, NM(176), SITE(92409), nullptr, uint32_t(0)); });
}
}
if (less(get(here3_62774, NM(2958), SITE(92410)), Value(0.02), 1)) {
{
Value q2_62800 = ({ const Value t135783[] = {get(here3_62774, NM(2958), SITE(92411)), Value(0.0), Value(0.8)}; call(G.ease_227, undefined, t135783, uint32_t(3)); }); Value snow2_62801 = ({ const Value t135784[] = {get(L3_62773, NM(78), SITE(92412)), listed({Value(214.0), Value(222.0), Value(230.0)}), Value(({ double t135785 = (0.22 + (0.16 * num(get(L3_62773, NM(340), SITE(92413))))); (t135785 + (0.62 * num(get(L3_62773, NM(278), SITE(92414))))); }))}; call(mixc17_62772, undefined, t135784, uint32_t(3)); });
(void)({ Value t135786 = get(R4_62767, NM(1411), SITE(92415)); f9957(t135786, get(R4_62767, NM(1412), SITE(92416)), c2_62768, R4_62767); });
(void)({ const Value t135788 = ({ const Value t135787[] = {snow2_62801, Value((0.9 * num(q2_62800)))}; call(css12_62771, undefined, t135787, uint32_t(2)); }); set(c2_62768, NM(25), t135788, SITE(92417)); t135788; });
(void)({ const Value t135789 = c2_62768; invoke(t135789, NM(176), SITE(92418), nullptr, uint32_t(0)); });
Value slush_62802 = ({ const Value t135790[] = {snow2_62801, get(R4_62767, NM(1328), SITE(92419)), Value((0.95 - (0.25 * num(({ const Value t135791[] = {get(here3_62774, NM(2958), SITE(92420)), Value(0.6), Value(1.0)}; call(G.ease_227, undefined, t135791, uint32_t(3)); })))))}; call(mixc17_62772, undefined, t135790, uint32_t(3)); });
(void)({ const Value t135794 = ({ const Value t135792[] = {slush_62802, Value((0.9 * (1.0 - (0.35 * num(({ const Value t135793[] = {get(here3_62774, NM(2958), SITE(92421)), Value(0.75), Value(1.0)}; call(G.ease_227, undefined, t135793, uint32_t(3)); }))))))}; call(css12_62771, undefined, t135792, uint32_t(2)); }); set(c2_62768, NM(25), t135794, SITE(92422)); t135794; });
for (Walk t135795(({ const Value t135796 = R4_62767; invoke(t135796, NM(1520), SITE(92423), nullptr, uint32_t(0)); })); t135795.next();) { Value z_62803 = t135795.now();
{
(void)f9954(z_62803, 0.24, c2_62768, R4_62767);
(void)({ const Value t135797 = c2_62768; invoke(t135797, NM(176), SITE(92424), nullptr, uint32_t(0)); });
}
}
{
Value grit_62804 = ({ const Value t135798[] = {snow2_62801, ({ const Value t135799 = L3_62773; ({ const Value t135800[] = {listed({Value(150.0), Value(128.0), Value(100.0)})}; invoke(t135799, NM(282), SITE(92425), t135800, uint32_t(1)); }); }), Value(0.5)}; call(mixc17_62772, undefined, t135798, uint32_t(3)); }); Value n3_62805 = get(R4_62767, NM(1324), SITE(92426)); Value dX_62806 = get(R4_62767, NM(1321), SITE(92427));
(void)({ const Value t135802 = ({ const Value t135801[] = {grit_62804, Value((0.34 * num(q2_62800)))}; call(css12_62771, undefined, t135801, uint32_t(2)); }); set(c2_62768, NM(25), t135802, SITE(92428)); t135802; });
(void)({ Value t135803 = Value(function(w9960, "", 1, {R4_62767}, 2)); Value t135804 = Value(function(w9961, "", 1, {R4_62767}, 2)); f9959(t135803, t135804, G.sanded_1544, c2_62768, K_62766, dX_62806, n3_62805, PX_62775, PY_62776, world_62777); });
(void)({ const Value t135806 = ({ const Value t135805[] = {grit_62804, Value((0.42 * num(q2_62800)))}; call(css12_62771, undefined, t135805, uint32_t(2)); }); set(c2_62768, NM(25), t135806, SITE(92429)); t135806; });
Value some2_62808 = Value(function(w9962, "some2", 1, {world_62777}, 2));
(void)({ Value t135807 = Value(function(w9963, "", 1, {R4_62767}, 2)); f9959(t135807, Value(function(w9964, "", 1, {R4_62767}, 2)), some2_62808, c2_62768, K_62766, dX_62806, n3_62805, PX_62775, PY_62776, world_62777); });
(void)({ Value t135808 = Value(function(w9965, "", 1, {R4_62767}, 2)); f9959(t135808, Value(function(w9966, "", 1, {R4_62767}, 2)), some2_62808, c2_62768, K_62766, dX_62806, n3_62805, PX_62775, PY_62776, world_62777); });
}
(void)({ const Value t135811 = ({ const Value t135809[] = {({ const Value t135810[] = {snow2_62801, get(L3_62773, NM(13), SITE(92430)), Value(0.25)}; call(mixc17_62772, undefined, t135810, uint32_t(3)); }), Value((0.5 * num(q2_62800)))}; call(css12_62771, undefined, t135809, uint32_t(2)); }); set(c2_62768, NM(25), t135811, SITE(92431)); t135811; });
(void)({ const Value t135812 = c2_62768; invoke(t135812, NM(174), SITE(92432), nullptr, uint32_t(0)); });
for (Walk t135813(({ Arr* t135815 = array(2); spread(t135815, (truthy(get(K_62766, NM(430), SITE(92433))) ? Value(array()) : listed({listed({Value(31.85), Value(0.1)})}))); t135815->push(listed({Value(28.4), Value(0.16)})); Value{t135815}; })); t135813.next();) { const Value t135814 = listOf(t135813.now()); Value z_62826 = element(t135814, 0.0); Value up6_62827 = element(t135814, 1.0);
{
double m3_62828 = ({ Value t135816 = get(K_62766, NM(196), SITE(92434)); (num(t135816) / num(add(z_62826, get(K_62766, NM(300), SITE(92435))))); });
{ double X_62829 = (std::floor((num(get(K_62766, NM(142), SITE(92436))) / 2.6)) * 2.6);
for (; ({ double t135818 = X_62829; less(Value(t135818), get(K_62766, NM(143), SITE(92437)), 0); }); (void)(X_62829 = (X_62829 + 2.6))) {
{
Value h4_62830 = ({ const Value t135819[] = {get(world_62777, NM(131), SITE(92438)), Value((2110.0 + double(i32(num(z_62826)) | i32(0.0)))), Value(Jround((X_62829 / 2.6)))}; call(G.hash_228, undefined, t135819, uint32_t(3)); });
(void)({ const Value t135820 = c2_62768; ({ const Value t135821[] = {({ const Value t135822[] = {Value(({ double t135824 = X_62829; (t135824 + (2.6 * num(({ const Value t135823[] = {get(world_62777, NM(131), SITE(92439)), Value((2112.0 + double(i32(num(z_62826)) | i32(0.0)))), Value(Jround((X_62829 / 2.6)))}; call(G.hash_228, undefined, t135823, uint32_t(3)); })))); })), z_62826}; call(PX_62775, undefined, t135822, uint32_t(2)); }), ({ const Value t135825[] = {({ Value t135828 = ({ const Value t135826 = world_62777; ({ const Value t135827[] = {Value(X_62829)}; invoke(t135826, NM(40), SITE(92440), t135827, uint32_t(1)); }); }); add(t135828, Value((num(up6_62827) * num(h4_62830)))); }), z_62826}; call(PY_62776, undefined, t135825, uint32_t(2)); }), Value(({ double t135829 = ((0.7 + (1.6 * num(h4_62830))) * m3_62828); (t135829 + ((num(smear_62779) * m3_62828) * 0.3)); })), Value(Jmax(0.8, ((num(up6_62827) * num(h4_62830)) * m3_62828)))}; invoke(t135820, NM(229), SITE(92441), t135821, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t135830 = c2_62768; invoke(t135830, NM(176), SITE(92442), nullptr, uint32_t(0)); });
}
}
if (less(get(here3_62774, NM(695), SITE(92443)), Value(0.03), 1)) {
{
Value sand3_62831 = ({ const Value t135831 = L3_62773; ({ const Value t135832[] = {listed({Value(204.0), Value(162.0), Value(110.0)})}; invoke(t135831, NM(282), SITE(92444), t135832, uint32_t(1)); }); }); Value z0_62832 = element(get(R4_62767, NM(1412), SITE(92445)), 0.0); double dz__62833 = (num(get(R4_62767, NM(1498), SITE(92446))) - 28.0); double cell3_62834 = 9.0;
(void)({ const Value t135833 = c2_62768; invoke(t135833, NM(174), SITE(92447), nullptr, uint32_t(0)); });
{ double e_62835 = 0.0;
for (; (e_62835 < 7.0); (e_62835 = (e_62835 + 1.0))) {
{
Value z_62836 = add(z0_62832, Value(((dz__62833 * (e_62835 + 0.5)) / 7.0))); double m3_62837 = ({ Value t135835 = get(K_62766, NM(196), SITE(92448)); (num(t135835) / num(add(z_62836, get(K_62766, NM(300), SITE(92449))))); }); double run9_62838 = ({ double t135837 = (num(get(self, NM(1219), SITE(92450))) * 0.22); (t135837 * (0.8 + (0.4 * num(({ const Value t135836[] = {Value(2.0), Value(e_62835)}; call(G.hash_228, undefined, t135836, uint32_t(2)); }))))); });
{ double i_62839 = std::floor((num(add(get(K_62766, NM(142), SITE(92451)), Value(run9_62838))) / cell3_62834));
for (; ({ double t135839 = i_62839; (t135839 <= (num(add(get(K_62766, NM(143), SITE(92452)), Value(run9_62838))) / cell3_62834)); }); (i_62839 = (i_62839 + 1.0))) {
{
double q2_62840 = ({ double t135841 = (num(({ const Value t135840[] = {get(world_62777, NM(131), SITE(92453)), Value((2120.0 + e_62835)), Value(i_62839)}; call(G.hash_228, undefined, t135840, uint32_t(3)); })) - 1.0); (t135841 + (0.85 * num(get(here3_62774, NM(695), SITE(92454))))); });
if ((q2_62840 < 0.0)) {
continue;
}
double X_62841 = ({ double t135843 = ((i_62839 * cell3_62834) - run9_62838); (t135843 + (cell3_62834 * num(({ const Value t135842[] = {get(world_62777, NM(131), SITE(92455)), Value((2131.0 + (7.0 * e_62835))), Value(i_62839)}; call(G.hash_228, undefined, t135842, uint32_t(3)); })))); }); double l_62842 = ((2.0 + (9.0 * q2_62840)) * (1.0 + (num(smear_62779) * 0.3))); Value x_62843 = ({ const Value t135844[] = {Value(X_62841), z_62836}; call(PX_62775, undefined, t135844, uint32_t(2)); }); Value y_62844 = ({ const Value t135845[] = {({ const Value t135846 = world_62777; ({ const Value t135847[] = {Value(X_62841)}; invoke(t135846, NM(40), SITE(92456), t135847, uint32_t(1)); }); }), z_62836}; call(PY_62776, undefined, t135845, uint32_t(2)); }); double t_62845 = Jmax(0.7, (((0.1 + (0.22 * q2_62840)) * m3_62837) * 0.5));
(void)({ const Value t135848 = c2_62768; ({ const Value t135849[] = {Value((num(x_62843) - (l_62842 * m3_62837))), y_62844}; invoke(t135848, NM(181), SITE(92457), t135849, uint32_t(2)); }); });
(void)({ const Value t135850 = c2_62768; ({ const Value t135851[] = {x_62843, Value((num(y_62844) - t_62845)), add(x_62843, Value(((l_62842 * m3_62837) * 0.6))), y_62844}; invoke(t135850, NM(227), SITE(92458), t135851, uint32_t(4)); }); });
(void)({ const Value t135852 = c2_62768; ({ const Value t135853[] = {x_62843, add(y_62844, Value((t_62845 * 0.8))), Value((num(x_62843) - (l_62842 * m3_62837))), y_62844}; invoke(t135852, NM(227), SITE(92459), t135853, uint32_t(4)); }); });
}
} }
}
} }
(void)({ const Value t135855 = ({ const Value t135854[] = {sand3_62831, Value((0.34 + (0.3 * num(get(here3_62774, NM(695), SITE(92460))))))}; call(css12_62771, undefined, t135854, uint32_t(2)); }); set(c2_62768, NM(25), t135855, SITE(92461)); t135855; });
(void)({ const Value t135856 = c2_62768; invoke(t135856, NM(176), SITE(92462), nullptr, uint32_t(0)); });
{ double i_62846 = 0.0;
for (; (i_62846 < 5.0); (i_62846 = (i_62846 + 1.0))) {
{
double G17_62847 = (50.0 + (35.0 * num(({ const Value t135858[] = {Value(43.0), Value(i_62846)}; call(G.hash_228, undefined, t135858, uint32_t(2)); })))); const Value t135862 = listOf(({ const Value t135859[] = {({ const Value t135860[] = {Value(42.0), Value(i_62846)}; call(G.hash_228, undefined, t135860, uint32_t(2)); }), Value(G17_62847), ({ Value t135861 = get(self, NM(77), SITE(92463)); add(t135861, get(self, NM(1219), SITE(92464))); })}; call(G.pass_1663, undefined, t135859, uint32_t(3)); })); Value d_62848 = element(t135862, 0.0); Value j_62849 = element(t135862, 1.0); double X_62850 = (num(d_62848) - (G17_62847 * 0.35)); Value z_62851 = add(z0_62832, Value((dz__62833 * num(({ const Value t135863[] = {Value(41.0), Value(i_62846), j_62849}; call(G.hash_228, undefined, t135863, uint32_t(3)); }))))); double m3_62852 = ({ Value t135864 = get(K_62766, NM(196), SITE(92465)); (num(t135864) / num(add(z_62851, get(K_62766, NM(300), SITE(92466))))); }); Value q2_62853 = ({ const Value t135865[] = {Value(44.0), Value(i_62846), j_62849}; call(G.hash_228, undefined, t135865, uint32_t(3)); });
(void)({ Value t135870 = ({ const Value t135866[] = {add(get(self, NM(77), SITE(92467)), Value(X_62850)), z_62851}; call(PX_62775, undefined, t135866, uint32_t(2)); }); Value t135871 = ({ const Value t135867[] = {({ Value t135868 = add(get(here3_62774, NM(40), SITE(92468)), Value(0.15)); add(t135868, Value((0.2 * num(q2_62853)))); }), z_62851}; call(PY_62776, undefined, t135867, uint32_t(2)); }); double t135872 = ((5.0 + (10.0 * num(q2_62853))) * m3_62852); double t135873 = ((0.3 + (0.4 * num(({ const Value t135869[] = {Value(45.0), Value(i_62846), j_62849}; call(G.hash_228, undefined, t135869, uint32_t(3)); })))) * m3_62852); f1813(c2_62768, t135870, t135871, Value(t135872), Value(t135873), sand3_62831, Value((0.42 * num(get(here3_62774, NM(695), SITE(92469)))))); });
}
} }
}
}
(void)({ const Value t135874 = self; ({ const Value t135875[] = {K_62766, R4_62767}; invoke(t135874, NM(1871), SITE(92470), t135875, uint32_t(2)); }); });
(void)({ const Value t135876 = self; ({ const Value t135877[] = {K_62766, R4_62767}; invoke(t135876, NM(267), SITE(92471), t135877, uint32_t(2)); }); });
return undefined;
}
// grit 52987
Value w9993(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_63378 = c[0]; 
const Value t136804 = K_63378; needObject(t136804); Value c2_63379 = get(t136804, NM(154), SITE(93247)); Value box10_63380 = get(t136804, NM(107), SITE(93248)); Value css12_63381 = get(t136804, NM(248), SITE(93249)); Value mixc17_63382 = get(t136804, NM(249), SITE(93250)); Value L3_63383 = get(t136804, NM(186), SITE(93251)); Value here3_63384 = get(t136804, NM(145), SITE(93252)); Value f3_63385 = get(t136804, NM(196), SITE(93253)); Value dz_63386 = get(t136804, NM(300), SITE(93254)); Value WHITE33_63387 = get(t136804, NM(1051), SITE(93255)); Value PX_63388 = get(t136804, NM(311), SITE(93256)); Value PY_63389 = get(t136804, NM(312), SITE(93257)); Value world_63390 = get(t136804, NM(144), SITE(93258)); Value time_63391 = get(t136804, NM(148), SITE(93259)); Value a2_63392 = get(here3_63384, NM(204), SITE(93260)); Value own9_63393 = ({ const Value t136805 = self; ({ const Value t136806[] = {({ const Value t136807 = get(get(K_63378, NM(146), SITE(93261)), NM(182), SITE(93262)); truthy(t136807) ? t136807 : Value(0.0); })}; invoke(t136805, NM(1154), SITE(93263), t136806, uint32_t(1)); }); }); Value speed_63394 = add(own9_63393, get(here3_63384, NM(288), SITE(93264))); Value expo_63395 = ({ const Value t136808[] = {Value((1.05 * num(({ const Value t136809 = get(self, NM(985), SITE(93265)); truthy(t136809) ? t136809 : Value(0.0); })))), Value(0.014), Value(0.03)}; call(G.clamp4_224, undefined, t136808, uint32_t(3)); }); double G17_63396 = 9.0; double big3_63397 = ({ double t136811 = std::sqrt((({ Value t136810 = get(box10_63380, NM(4), SITE(93266)); (num(t136810) * num(get(box10_63380, NM(197), SITE(93267)))); }) / 100000.0)); (t136811 * num(get(self, NM(923), SITE(93268)))); }); Value light5_63398 = ({ const Value t136812[] = {({ const Value t136813 = L3_63383; ({ const Value t136814[] = {listed({Value(246.0), Value(220.0), Value(178.0)})}; invoke(t136813, NM(282), SITE(93269), t136814, uint32_t(1)); }); }), WHITE33_63387, Value((0.3 * num(get(L3_63383, NM(278), SITE(93270)))))}; call(mixc17_63382, undefined, t136812, uint32_t(3)); }); Value deep4_63399 = ({ const Value t136815 = L3_63383; ({ const Value t136816[] = {listed({Value(140.0), Value(98.0), Value(58.0)})}; invoke(t136815, NM(282), SITE(93271), t136816, uint32_t(1)); }); });
for (Walk t136817(listed({listed({Value(0.0), Value(52.0), Value(420.0), Value(0.55), Value(0.8)}), listed({Value(1.0), Value(38.0), Value(420.0), Value(0.6), Value(0.5)}), listed({Value(2.0), Value(26.0), Value(360.0), Value(0.75), Value(0.9)}), listed({Value(3.0), Value(17.0), Value(130.0), Value(1.0), Value(0.5)})})); t136817.next();) { const Value t136818 = listOf(t136817.now()); Value e_63400 = element(t136818, 0.0); Value z_63401 = element(t136818, 1.0); Value n3_63402 = element(t136818, 2.0); Value w_63403 = element(t136818, 3.0); Value al_63404 = element(t136818, 4.0);
{
double m3_63405 = (num(f3_63385) / num(add(z_63401, dz_63386))); double W9_63406 = ((num(get(box10_63380, NM(4), SITE(93272))) / m3_63405) + G17_63396); double X02_63407 = (num(({ Value t136821 = get(K_63378, NM(77), SITE(93273)); add(t136821, Value((({ Value t136820 = get(box10_63380, NM(7), SITE(93274)); (num(t136820) - num(({ const Value t136819[] = {get(K_63378, NM(77), SITE(93275)), Value(1.0)}; call(PX_63388, undefined, t136819, uint32_t(2)); }))); }) / m3_63405))); })) - 3.0);
(void)({ const Value t136822 = c2_63379; invoke(t136822, NM(174), SITE(93276), nullptr, uint32_t(0)); });
{ double i_63408 = 0.0; double N8_63409 = Jround(((((num(n3_63402) * num(a2_63392)) * big3_63397) * W9_63406) / 40.0));
for (; (i_63408 < N8_63409); (i_63408 = (i_63408 + 1.0))) {
{
double k_63410 = (0.55 + (0.5 * num(({ const Value t136824[] = {Value(82.0), Value(i_63408), e_63400}; call(G.hash_228, undefined, t136824, uint32_t(3)); })))); const Value t136827 = listOf(({ const Value t136825[] = {({ const Value t136826[] = {Value(81.0), Value(i_63408), e_63400}; call(G.hash_228, undefined, t136826, uint32_t(3)); }), Value(W9_63406), Value(((num(get(self, NM(1219), SITE(93277))) * k_63410) + X02_63407))}; call(G.pass_1663, undefined, t136825, uint32_t(3)); })); Value d_63411 = element(t136827, 0.0); Value j_63412 = element(t136827, 1.0); Value X_63413 = add(Value(X02_63407), d_63411); double gust2_63414 = (0.5 + (0.5 * std::sin(({ double t136830 = ({ double t136829 = ({ double t136828 = (num(X_63413) * 0.21); (t136828 + (num(get(self, NM(1219), SITE(93278))) * 0.2)); }); (t136829 + (num(e_63400) * 2.0)); }); (t136830 + (std::sin((num(X_63413) * 0.07)) * 2.0)); }))));
if (less(({ const Value t136831[] = {Value(84.0), Value(i_63408), e_63400}; call(G.hash_228, undefined, t136831, uint32_t(3)); }), Value((0.25 + (0.75 * gust2_63414))), 1)) {
continue;
}
double up6_63415 = ({ double t136834 = (((-0.6) * std::log((1.0 - (0.985 * num(({ const Value t136832[] = {Value(83.0), Value(i_63408), e_63400, j_63412}; call(G.hash_228, undefined, t136832, uint32_t(4)); })))))) * (0.6 + (0.8 * gust2_63414))); (t136834 + (0.05 * std::sin(({ double t136833 = (num(time_63391) * 9.0); (t136833 + i_63408); })))); }); Value x_63416 = ({ const Value t136835[] = {X_63413, z_63401}; call(PX_63388, undefined, t136835, uint32_t(2)); }); Value y_63417 = ({ const Value t136836[] = {add(({ const Value t136837 = world_63390; ({ const Value t136838[] = {X_63413}; invoke(t136837, NM(40), SITE(93279), t136838, uint32_t(1)); }); }), Value(up6_63415)), z_63401}; call(PY_63389, undefined, t136836, uint32_t(2)); });
(void)({ const Value t136839 = c2_63379; ({ const Value t136840[] = {x_63416, y_63417}; invoke(t136839, NM(181), SITE(93280), t136840, uint32_t(2)); }); });
(void)({ const Value t136841 = c2_63379; ({ const Value t136842[] = {add(x_63416, ({ const Value t136843[] = {Value(((num(add(own9_63393, Value((num(get(here3_63384, NM(288), SITE(93281))) * k_63410)))) * num(expo_63395)) * m3_63405)), Value((-34.0)), Value(34.0)}; call(G.clamp4_224, undefined, t136843, uint32_t(3)); })), Value((num(y_63417) - (0.02 * m3_63405)))}; invoke(t136841, NM(180), SITE(93282), t136842, uint32_t(2)); }); });
}
} }
(void)({ const Value t136846 = ({ const Value t136844[] = {(truthy(double(i32(num(e_63400)) & i32(1.0))) ? deep4_63399 : light5_63398), Value(({ double t136845 = (num(al_63404) * (0.4 + (0.6 * num(get(L3_63383, NM(278), SITE(93283)))))); (t136845 * Jmax(0.45, Jpow((6.0 / (6.0 + ((std::fabs(num(speed_63394)) * num(expo_63395)) * m3_63405))), 0.5))); }))}; call(css12_63381, undefined, t136844, uint32_t(2)); }); set(c2_63379, NM(173), t136846, SITE(93284)); t136846; });
(void)({ const Value t136847 = w_63403; set(c2_63379, NM(177), t136847, SITE(93285)); t136847; });
(void)({ const Value t136848 = c2_63379; invoke(t136848, NM(178), SITE(93286), nullptr, uint32_t(0)); });
}
}
{ double i_63418 = 0.0;
for (; (i_63418 < 9.0); (i_63418 = (i_63418 + 1.0))) {
{
double W9_63419 = (75.0 + (45.0 * num(({ const Value t136850[] = {Value(84.0), Value(i_63418)}; call(G.hash_228, undefined, t136850, uint32_t(2)); })))); const Value t136856 = listOf(({ const Value t136851[] = {({ const Value t136852[] = {Value(86.0), Value(i_63418)}; call(G.hash_228, undefined, t136852, uint32_t(2)); }), Value(W9_63419), ({ Value t136855 = get(self, NM(77), SITE(93287)); add(t136855, Value(({ Value t136854 = get(self, NM(1219), SITE(93288)); (num(t136854) * (0.7 + (0.3 * num(({ const Value t136853[] = {Value(87.0), Value(i_63418)}; call(G.hash_228, undefined, t136853, uint32_t(2)); }))))); }))); })}; call(G.pass_1663, undefined, t136851, uint32_t(3)); })); Value d_63420 = element(t136856, 0.0); Value j_63421 = element(t136856, 1.0); double X_63422 = (num(d_63420) - (W9_63419 * 0.4)); double z_63423 = (16.0 + (34.0 * num(({ const Value t136857[] = {Value(85.0), Value(i_63418), j_63421}; call(G.hash_228, undefined, t136857, uint32_t(3)); })))); double m3_63424 = (num(f3_63385) / num(add(Value(z_63423), dz_63386)));
(void)({ Value t136866 = ({ const Value t136858[] = {add(get(self, NM(77), SITE(93289)), Value(X_63422)), Value(z_63423)}; call(PX_63388, undefined, t136858, uint32_t(2)); }); Value t136867 = ({ const Value t136859[] = {({ Value t136863 = add(({ const Value t136860 = world_63390; ({ const Value t136861[] = {add(get(self, NM(77), SITE(93290)), Value(X_63422))}; invoke(t136860, NM(40), SITE(93291), t136861, uint32_t(1)); }); }), Value(0.35)); add(t136863, Value((0.5 * num(({ const Value t136862[] = {Value(88.0), Value(i_63418), j_63421}; call(G.hash_228, undefined, t136862, uint32_t(3)); }))))); }), Value(z_63423)}; call(PY_63389, undefined, t136859, uint32_t(2)); }); double t136868 = ((5.0 + (12.0 * num(({ const Value t136864[] = {Value(89.0), Value(i_63418), j_63421}; call(G.hash_228, undefined, t136864, uint32_t(3)); })))) * m3_63424); double t136869 = ((0.3 + (0.6 * num(({ const Value t136865[] = {Value(90.0), Value(i_63418), j_63421}; call(G.hash_228, undefined, t136865, uint32_t(3)); })))) * m3_63424); Value t136870 = (truthy(double(i32(i_63418) & i32(1.0))) ? light5_63398 : deep4_63399); f1813(c2_63379, t136866, t136867, Value(t136868), Value(t136869), t136870, Value((0.26 * num(a2_63392)))); });
}
} }
return undefined;
}
// box4 53739
Value w10071(const Call& c) { Globals& G = *now_; (void)c;     Value p_63759 = c[0]; Value t_63760 = c[1]; Value t137721 = c[2]; if (t137721.undef()) t137721 = Value(object()); Value s2_63761 = t137721; 
(void)({ const Value t137722 = p_63759; ({ const Value t137723[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.27), ({ const Value t137724 = p_63759; ({ const Value t137725[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.27), listed({Value(0.0), TX(7166)}), listed({Value(1.0), G.CARD_1687})}; invoke(t137724, NM(251), SITE(93796), t137725, uint32_t(6)); }); })}; invoke(t137722, NM(152), SITE(93797), t137723, uint32_t(5)); }); });
(void)({ const Value t137726 = p_63759; ({ const Value t137727[] = {listed({listed({Value(0.0), Value(0.27)}), listed({Value((-0.05)), Value(0.31)})}), G.CARD_1687, Value(0.018)}; invoke(t137726, NM(198), SITE(93798), t137727, uint32_t(3)); }); });
(void)({ const Value t137728 = p_63759; ({ const Value t137729[] = {listed({listed({Value(0.42), Value(0.27)}), listed({Value(0.47), Value(0.31)})}), G.CARD_1687, Value(0.018)}; invoke(t137728, NM(198), SITE(93799), t137729, uint32_t(3)); }); });
(void)({ const Value t137730 = p_63759; ({ const Value t137731[] = {Value(0.17), Value(0.2), Value(0.08), Value(0.07), TX(7167), Value(0.0)}; invoke(t137730, NM(152), SITE(93800), t137731, uint32_t(6)); }); });
Value l_63762 = ({ const Value t137732 = t_63760; ({ const Value t137733[] = {TX(529)}; invoke(t137732, NM(20), SITE(93801), t137733, uint32_t(1)); }); });
(void)({ const Value t137734 = l_63762; ({ const Value t137735[] = {Value(function(w10072, "", 2, {p_63759, l_63762}, 2))}; invoke(t137734, NM(21), SITE(93802), t137735, uint32_t(1)); }); });
return undefined;
}
// torquecase 53848
Value w10090(const Call& c) { (void)c;     Value p_63826 = c[0]; Value t137915 = c[1]; if (t137915.undef()) t137915 = Value(object()); Value s2_63827 = t137915; 
(void)({ const Value t137916 = p_63826; ({ const Value t137917[] = {Value(0.0), Value(0.0), Value(0.56), Value(0.05), TX(3952), Value(1.0), Value(0.012)}; invoke(t137916, NM(152), SITE(93909), t137917, uint32_t(7)); }); });
if (truthy(get(s2_63827, NM(388), SITE(93910)))) {
{
(void)({ const Value t137918 = p_63826; ({ const Value t137919[] = {Value(0.0), Value(0.05), Value(0.56), Value(0.012), TX(410)}; invoke(t137918, NM(152), SITE(93911), t137919, uint32_t(5)); }); });
(void)({ const Value t137920 = p_63826; ({ const Value t137921[] = {Value(0.0), Value(0.055), Value(function(w10091, "", 1, {}, 2)), Value(1.2)}; invoke(t137920, NM(447), SITE(93912), t137921, uint32_t(4)); }); });
}
}
if (!equal(get(s2_63827, NM(447), SITE(93913)), Value(0.0))) {
(void)({ const Value t137922 = p_63826; ({ const Value t137923[] = {listed({listed({Value(0.04), Value(0.062)}), listed({Value(0.5), Value(0.062)})}), TX(3801), Value(0.022)}; invoke(t137922, NM(198), SITE(93914), t137923, uint32_t(3)); }); });
}
return undefined;
}
// function 54098
Value w10127(const Call& c) { Globals& G = *now_; (void)c;   const Value o_63902 = c.fn->held_()[0];  Value p3_63905 = c[0]; 
(void)({ const Value t138082 = p3_63905; ({ const Value t138083[] = {TX(7259), ({ const Value t138084 = get(o_63902, NM(1049), SITE(93994)); truthy(t138084) ? t138084 : TX(7260); }), G.INK5_1747, Value(0.012)}; invoke(t138082, NM(232), SITE(93995), t138083, uint32_t(4)); }); });
for (Walk t138085(listed({Value((-0.3)), Value(0.3)})); t138085.next();) { Value a2_63906 = t138085.now();
(void)({ const Value t138086 = p3_63905; ({ const Value t138087[] = {listed({listed({a2_63906, Value((-0.02))}), listed({a2_63906, Value(0.085)})}), TX(1725), Value(0.012)}; invoke(t138086, NM(198), SITE(93996), t138087, uint32_t(3)); }); });
}
return undefined;
}
// clamp11 54920
Value w10186(const Call& c) { (void)c;     Value x_64173 = c[0]; Value t138641 = c[1]; if (t138641.undef()) t138641 = Value(0.0); Value a2_64174 = t138641; Value t138642 = c[2]; if (t138642.undef()) t138642 = Value(1.0); Value b_64175 = t138642; 
return (less(x_64173, a2_64174, 0) ? a2_64174 : (less(x_64173, b_64175, 1) ? b_64175 : x_64173));
}
// over5 62609
Value w10402(const Call& c) { (void)c;     Value first3_65537 = c[0]; 
return Value(function(w10403, "", 9, {first3_65537}, 2));
}
// scooters 63678
Value w10535(const Call& c) { Globals& G = *now_; (void)c;     Value K_66074 = c[0]; Value q2_66075 = c[1]; Value T5_66076 = c[2]; 
Value P15_66077 = f128(K_66074, T5_66076, undefined);
{ double e_66078 = 0.0;
for (; (e_66078 < 4.0); (e_66078 = (e_66078 + 1.0))) {
{
double a2_66079 = ((-4.0) + (e_66078 * 1.9)); Value c2_66080 = ({ Value t142882 = listed({listed({Value(170.0), Value(206.0), Value(196.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(232.0), Value(224.0), Value(200.0)}), listed({Value(90.0), Value(130.0), Value(160.0)})}); element(t142882, double(i32(num(({ double t142881 = e_66078; add(Value(t142881), get(q2_66075, NM(135), SITE(96985))); }))) & i32(3.0))); });
for (Walk t142883(listed({Value((-0.55)), Value(0.6)})); t142883.next();) { Value b_66081 = t142883.now();
(void)({ const Value t142884 = P15_66077; ({ const Value t142885[] = {add(Value(a2_66079), b_66081), Value(0.22), Value(0.22), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t142884, NM(246), SITE(96986), t142885, uint32_t(4)); }); });
}
(void)({ const Value t142886 = P15_66077; ({ const Value t142887[] = {listed({listed({Value((a2_66079 - 0.9)), Value(0.4)}), listed({Value((a2_66079 - 0.75)), Value(0.85)}), listed({Value((a2_66079 - 0.1)), Value(0.8)}), listed({Value((a2_66079 + 0.05)), Value(0.38)}), listed({Value((a2_66079 + 0.35)), Value(0.36)}), listed({Value((a2_66079 + 0.5)), Value(1.02)}), listed({Value((a2_66079 + 0.64)), Value(0.98)}), listed({Value((a2_66079 + 0.55)), Value(0.24)}), listed({Value((a2_66079 - 0.3)), Value(0.22)})}), c2_66080}; invoke(t142886, NM(260), SITE(96987), t142887, uint32_t(2)); }); });
(void)({ const Value t142888 = P15_66077; ({ const Value t142889[] = {listed({listed({Value((a2_66079 - 0.75)), Value(0.85)}), listed({Value((a2_66079 - 0.7)), Value(0.98)}), listed({Value((a2_66079 - 0.05)), Value(0.95)}), listed({Value((a2_66079 - 0.08)), Value(0.82)})}), listed({Value(58.0), Value(48.0), Value(44.0)})}; invoke(t142888, NM(260), SITE(96988), t142889, uint32_t(2)); }); });
(void)({ const Value t142890 = P15_66077; ({ const Value t142891[] = {listed({listed({listed({Value((a2_66079 + 0.5)), Value(1.02)}), listed({Value((a2_66079 + 0.36)), Value(1.12)})})}), get(P15_66077, NM(254), SITE(96989)), Value(1.1)}; invoke(t142890, NM(261), SITE(96990), t142891, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t142892[] = {K_66074}; call(G.out4_2043, undefined, t142892, uint32_t(1)); }))) {
{
(void)({ const Value t142893[] = {K_66074, q2_66075, Value(4.0), made(SHAPE(213), {Value((-1.0)), TX(664)})}; call(G.one3_2046, undefined, t142893, uint32_t(4)); });
(void)({ const Value t142894[] = {K_66074, q2_66075, Value(4.9), made(SHAPE(1331), {Value((-1.0)), TX(1015)}), Value(1.0)}; call(G.one3_2046, undefined, t142894, uint32_t(5)); });
}
}
return undefined;
}
// vintage 63764
Value w10542(const Call& c) { Globals& G = *now_; (void)c;     Value K_66124 = c[0]; Value q2_66125 = c[1]; Value T5_66126 = c[2]; 
Value P15_66127 = f128(K_66124, T5_66126, undefined);
(void)({ const Value t142994 = P15_66127; ({ const Value t142995[] = {listed({listed({listed({Value((-9.0)), Value(0.1)}), listed({Value((-6.0)), Value(3.0)}), listed({Value((-3.0)), Value(4.4)})}), listed({listed({Value((-9.0)), Value(0.3)}), listed({Value((-6.0)), Value(3.2)}), listed({Value((-3.0)), Value(4.6)})})}), listed({Value(130.0), Value(126.0), Value(120.0)}), Value(1.1)}; invoke(t142994, NM(261), SITE(97044), t142995, uint32_t(3)); }); });
double u_66128 = ((std::sin(num(({ double t142996 = (num(get(K_66124, NM(148), SITE(97045))) * 0.12); add(Value(t142996), get(q2_66125, NM(135), SITE(97046))); }))) + 1.0) / 2.0); double a2_66129 = ((-9.0) + (5.6 * u_66128)); double b_66130 = ((u_66128 < 0.53) ? (0.3 + ((2.9 * u_66128) / 0.53)) : (3.2 + ((1.2 * (u_66128 - 0.53)) / 0.47)));
(void)({ const Value t142997 = P15_66127; ({ const Value t142998[] = {Value((a2_66129 - 0.7)), Value((b_66130 + 0.1)), Value(1.4), Value(0.7), listed({Value(188.0), Value(70.0), Value(54.0)})}; invoke(t142997, NM(107), SITE(97047), t142998, uint32_t(5)); }); });
(void)({ const Value t142999 = P15_66127; ({ const Value t143000[] = {Value((a2_66129 - 0.6)), Value((b_66130 + 0.8)), Value(1.2), Value(0.3), listed({Value(84.0), Value(54.0), Value(96.0)}), Value(false)}; invoke(t142999, NM(107), SITE(97048), t143000, uint32_t(6)); }); });
(void)({ const Value t143001 = P15_66127; ({ const Value t143002[] = {Value(0.0), Value(0.5), Value(3.2), Value(0.16), listed({Value(120.0), Value(92.0), Value(66.0)})}; invoke(t143001, NM(107), SITE(97049), t143002, uint32_t(5)); }); });
for (Walk t143003(listed({Value(0.7), Value(2.5)})); t143003.next();) { Value e_66131 = t143003.now();
(void)({ const Value t143004 = P15_66127; ({ const Value t143005[] = {e_66131, Value(0.32), Value(0.32), listed({Value(50.0), Value(50.0), Value(52.0)})}; invoke(t143004, NM(246), SITE(97050), t143005, uint32_t(4)); }); });
}
{ double e_66132 = 0.0;
for (; (e_66132 < 3.0); (e_66132 = (e_66132 + 1.0))) {
{
(void)({ const Value t143007 = P15_66127; ({ const Value t143008[] = {Value((0.1 + (e_66132 * 1.05))), Value(0.66), Value(0.95), Value(0.8), listed({Value(214.0), Value(178.0), Value(84.0)})}; invoke(t143007, NM(270), SITE(97051), t143008, uint32_t(5)); }); });
(void)({ const Value t143009 = P15_66127; ({ const Value t143010[] = {Value((0.57 + (e_66132 * 1.05))), Value(1.48), Value(0.44), Value(0.14), (truthy(double(i32(e_66132) & i32(1.0))) ? listed({Value(84.0), Value(54.0), Value(96.0)}) : listed({Value(160.0), Value(170.0), Value(84.0)})), Value(false)}; invoke(t143009, NM(263), SITE(97052), t143010, uint32_t(6)); }); });
}
} }
if (!truthy(({ const Value t143011[] = {K_66124}; call(G.out4_2043, undefined, t143011, uint32_t(1)); }))) {
return undefined;
}
(void)({ const Value t143012[] = {K_66124, q2_66125, Value(4.0), made(SHAPE(1646), {TX(666), Value((-1.0)), TX(76), TX(7452)})}; call(G.one3_2046, undefined, t143012, uint32_t(4)); });
(void)({ const Value t143013[] = {K_66124, q2_66125, Value(5.4), made(SHAPE(1647), {Value((-1.0)), TX(76), TX(7453), Value(2.0), TX(6676)}), Value(1.0)}; call(G.one3_2046, undefined, t143013, uint32_t(5)); });
(void)({ const Value t143014[] = {K_66124, q2_66125, Value((-1.4)), made(SHAPE(4), {TX(1015), Value(1.0)}), Value(2.0)}; call(G.one3_2046, undefined, t143014, uint32_t(5)); });
return undefined;
}
// bikers 63987
Value w10566(const Call& c) { Globals& G = *now_; (void)c;     Value K_66253 = c[0]; Value q2_66254 = c[1]; Value T5_66255 = c[2]; 
if (truthy(({ const bool t143279 = !truthy(({ const Value t143277[] = {K_66253}; call(G.out4_2043, undefined, t143277, uint32_t(1)); })); t143279 ? Value(t143279) : ({ const Value t143278[] = {K_66253}; call(G.snowy3_2045, undefined, t143278, uint32_t(1)); }); }))) {
return undefined;
}
Value P15_66256 = f128(K_66253, T5_66255, undefined);
{ double e_66257 = 0.0;
for (; (e_66257 < 3.0); (e_66257 = (e_66257 + 1.0))) {
{
double a2_66258 = ((-4.0) + (e_66257 * 2.1));
for (Walk t143281(listed({Value((-0.55)), Value(0.55)})); t143281.next();) { Value b_66259 = t143281.now();
(void)({ const Value t143282 = P15_66256; ({ const Value t143283[] = {add(Value(a2_66258), b_66259), Value(0.37), Value(0.36), null}; invoke(t143282, NM(246), SITE(97215), t143283, uint32_t(4)); }); });
}
(void)({ const Value t143284 = P15_66256; ({ const Value t143285[] = {listed({listed({listed({Value((a2_66258 - 0.55)), Value(0.37)}), listed({Value((a2_66258 - 0.15)), Value(0.85)}), listed({Value((a2_66258 + 0.38)), Value(0.85)}), listed({Value(a2_66258), Value(0.4)}), listed({Value((a2_66258 - 0.55)), Value(0.37)})}), listed({listed({Value((a2_66258 + 0.55)), Value(0.37)}), listed({Value((a2_66258 + 0.36)), Value(1.02)}), listed({Value((a2_66258 + 0.5)), Value(1.05)})}), listed({listed({Value(a2_66258), Value(0.4)}), listed({Value((a2_66258 - 0.22)), Value(1.0)})})}), ({ Value t143286 = listed({listed({Value(196.0), Value(60.0), Value(44.0)}), listed({Value(60.0), Value(130.0), Value(150.0)}), listed({Value(210.0), Value(170.0), Value(60.0)})}); element(t143286, e_66257); }), Value(1.3)}; invoke(t143284, NM(261), SITE(97216), t143285, uint32_t(3)); }); });
(void)({ const Value t143287[] = {K_66253, q2_66254, Value((a2_66258 + 0.1)), made(SHAPE(1643), {Value(1.0), Value(1.0), ({ Value t143288 = listed({TX(6608), TX(7468), TX(7449)}); element(t143288, e_66257); }), TX(76)}), Value(e_66257)}; call(G.one3_2046, undefined, t143287, uint32_t(5)); });
}
} }
(void)({ const Value t143289[] = {K_66253, q2_66254, Value(3.0), made(SHAPE(1334), {TX(666), Value((-1.0)), Value(1.0), TX(7473)}), Value(5.0)}; call(G.one3_2046, undefined, t143289, uint32_t(5)); });
return undefined;
}
// disc 64025
Value f10570(double a2_66280, Value P15_66277) { 
(void)({ const Value t143350 = P15_66277; ({ const Value t143351[] = {Value((a2_66280 - 0.16)), Value(0.1), Value(0.32), Value(0.12), listed({Value(60.0), Value(60.0), Value(66.0)})}; invoke(t143350, NM(107), SITE(97266), t143351, uint32_t(5)); }); });
(void)({ const Value t143352 = P15_66277; ({ const Value t143353[] = {listed({listed({listed({Value(a2_66280), Value(0.2)}), listed({Value((a2_66280 + 0.04)), Value(0.5)})})}), listed({Value(150.0), Value(100.0), Value(60.0)}), Value(1.2)}; invoke(t143352, NM(261), SITE(97267), t143353, uint32_t(3)); }); });
return undefined;
}
// hogans 65604
Value w10692(const Call& c) { Globals& G = *now_; (void)c;     Value K_66889 = c[0]; Value i_66890 = c[1]; Value T5_66891 = c[2]; 
const Value t145067 = T5_66891; needObject(t145067); Value r_66892 = get(t145067, NM(152), SITE(98247)); Value P15_66893 = ({ const Value t145068[] = {K_66889, get(T5_66891, NM(108), SITE(98248)), add(get(T5_66891, NM(8), SITE(98249)), Value(1.0)), get(T5_66891, NM(250), SITE(98250)), get(T5_66891, NM(48), SITE(98251))}; call(G.pen4_2079, undefined, t145068, uint32_t(5)); }); Value earth2_66894 = ({ const Value t145069 = T5_66891; ({ const Value t145070[] = {listed({Value(172.0), Value(122.0), Value(90.0)})}; invoke(t145069, NM(255), SITE(98252), t145070, uint32_t(1)); }); }); Value wood4_66895 = ({ const Value t145071 = T5_66891; ({ const Value t145072[] = {listed({Value(128.0), Value(98.0), Value(76.0)})}; invoke(t145071, NM(255), SITE(98253), t145072, uint32_t(1)); }); });
(void)({ const double t145073 = 0.9; set(get(K_66889, NM(154), SITE(98254)), NM(177), Value(t145073), SITE(98255)); t145073; });
for (Walk t145074(listed({listed({Value((-14.0)), Value(1.0)}), listed({Value(0.0), Value(0.9)})})); t145074.next();) { const Value t145075 = listOf(t145074.now()); Value a2_66896 = element(t145075, 0.0); Value k_66897 = element(t145075, 1.0);
{
(void)({ const Value t145076 = P15_66893; ({ const Value t145077[] = {listed({listed({Value((num(a2_66896) - (3.4 * num(k_66897)))), Value(0.0)}), listed({Value((num(a2_66896) - (3.2 * num(k_66897)))), Value((2.1 * num(k_66897)))}), listed({add(a2_66896, Value((3.2 * num(k_66897)))), Value((2.1 * num(k_66897)))}), listed({add(a2_66896, Value((3.4 * num(k_66897)))), Value(0.0)})}), wood4_66895}; invoke(t145076, NM(260), SITE(98256), t145077, uint32_t(2)); }); });
(void)({ const Value t145078 = P15_66893; ({ const Value t145079[] = {({ const Value t145080 = listed({Value(0.5), Value(1.0), Value(1.5)}); ({ const Value t145081[] = {Value(function(w10693, "", 1, {a2_66896, k_66897}, 2))}; invoke(t145080, NM(16), SITE(98257), t145081, uint32_t(1)); }); }), ({ const Value t145082 = K_66889; ({ const Value t145083[] = {G.BLACK8_2074, Value(0.22)}; invoke(t145082, NM(248), SITE(98258), t145083, uint32_t(2)); }); }), Value(0.7)}; invoke(t145078, NM(261), SITE(98259), t145079, uint32_t(3)); }); });
(void)({ const Value t145084 = P15_66893; ({ const Value t145085[] = {listed({listed({Value((num(a2_66896) - (3.7 * num(k_66897)))), Value((2.0 * num(k_66897)))}), listed({Value((num(a2_66896) - (2.2 * num(k_66897)))), Value((3.4 * num(k_66897)))}), listed({a2_66896, Value((3.9 * num(k_66897)))}), listed({add(a2_66896, Value((2.2 * num(k_66897)))), Value((3.4 * num(k_66897)))}), listed({add(a2_66896, Value((3.7 * num(k_66897)))), Value((2.0 * num(k_66897)))})}), earth2_66894}; invoke(t145084, NM(260), SITE(98260), t145085, uint32_t(2)); }); });
(void)({ const Value t145086 = P15_66893; ({ const Value t145087[] = {add(a2_66896, Value((0.6 * num(k_66897)))), Value(0.0), Value((1.0 * num(k_66897))), Value((1.7 * num(k_66897))), ({ const Value t145088 = T5_66891; ({ const Value t145089[] = {listed({Value(70.0), Value(104.0), Value(116.0)})}; invoke(t145088, NM(255), SITE(98261), t145089, uint32_t(1)); }); })}; invoke(t145086, NM(107), SITE(98262), t145087, uint32_t(5)); }); });
(void)({ const Value t145090 = P15_66893; ({ const Value t145091[] = {listed({listed({listed({Value((num(a2_66896) - 0.2)), Value((3.9 * num(k_66897)))}), listed({Value((num(a2_66896) - 0.2)), Value((4.7 * num(k_66897)))})})})}; invoke(t145090, NM(261), SITE(98263), t145091, uint32_t(1)); }); });
if ((less(({ const Value t145092[] = {Value(5.0)}; call(r_66892, undefined, t145092, uint32_t(1)); }), Value(0.6), 0) && less(get(get(K_66889, NM(145), SITE(98264)), NM(129), SITE(98265)), Value(16.0), 0))) {
{ double e_66899 = 0.0;
for (; (e_66899 < 4.0); (e_66899 = (e_66899 + 1.0))) {
{
Value u_66900 = ({ Value t145094 = get(K_66889, NM(148), SITE(98266)); f60(t145094, 0.12, e_66899, Value(4.0), undefined); });
(void)({ Value t145104 = get(K_66889, NM(154), SITE(98267)); Value t145105 = ({ const Value t145095 = P15_66893; ({ const Value t145096[] = {Value(({ double t145097 = (num(a2_66896) - 0.2); (t145097 + (num(u_66900) * 3.0)); }))}; invoke(t145095, NM(108), SITE(98268), t145096, uint32_t(1)); }); }); Value t145106 = ({ const Value t145098 = P15_66893; ({ const Value t145099[] = {Value(({ double t145100 = (4.8 * num(k_66897)); (t145100 + (num(u_66900) * 3.4)); }))}; invoke(t145098, NM(256), SITE(98269), t145099, uint32_t(1)); }); }); double t145107 = ({ double t145101 = (0.25 + (0.6 * num(u_66900))); (t145101 * num(get(P15_66893, NM(250), SITE(98270)))); }); Value t145108 = ({ const Value t145102 = K_66889; ({ const Value t145103[] = {get(get(K_66889, NM(186), SITE(98271)), NM(289), SITE(98272)), G.WHITE10_2072, Value(0.3)}; invoke(t145102, NM(249), SITE(98273), t145103, uint32_t(3)); }); }); f68(t145104, t145105, t145106, t145107, t145108, Value((0.44 * (1.0 - num(u_66900)))), Value(1.0)); });
}
} }
}
}
}
(void)({ const Value t145109 = P15_66893; ({ const Value t145110[] = {Value(9.0), Value(0.0), Value(12.0), Value(2.8), ({ const Value t145111 = T5_66891; ({ const Value t145112[] = {listed({Value(206.0), Value(196.0), Value(178.0)})}; invoke(t145111, NM(255), SITE(98274), t145112, uint32_t(1)); }); })}; invoke(t145109, NM(107), SITE(98275), t145110, uint32_t(5)); }); });
(void)({ const Value t145113 = P15_66893; ({ const Value t145114[] = {listed({listed({Value(8.6), Value(2.7)}), listed({Value(8.6), Value(3.2)}), listed({Value(21.4), Value(3.2)}), listed({Value(21.4), Value(2.7)})}), ({ const Value t145115 = T5_66891; ({ const Value t145116[] = {listed({Value(112.0), Value(100.0), Value(96.0)})}; invoke(t145115, NM(255), SITE(98276), t145116, uint32_t(1)); }); })}; invoke(t145113, NM(260), SITE(98277), t145114, uint32_t(2)); }); });
(void)({ const Value t145117 = P15_66893; ({ const Value t145118[] = {Value(11.0), Value(0.9), Value(1.6), Value(1.1), ({ const Value t145119[] = {K_66889, Value(0.1)}; call(G.pane2_2078, undefined, t145119, uint32_t(2)); })}; invoke(t145117, NM(107), SITE(98278), t145118, uint32_t(5)); }); });
(void)({ const Value t145120 = P15_66893; ({ const Value t145121[] = {Value(15.0), Value(0.0), Value(1.1), Value(2.1), ({ const Value t145122 = T5_66891; ({ const Value t145123[] = {listed({Value(132.0), Value(82.0), Value(62.0)})}; invoke(t145122, NM(255), SITE(98279), t145123, uint32_t(1)); }); })}; invoke(t145120, NM(107), SITE(98280), t145121, uint32_t(5)); }); });
(void)({ const Value t145124 = P15_66893; ({ const Value t145125[] = {Value(17.6), Value(0.9), Value(1.6), Value(1.1), ({ const Value t145126[] = {K_66889, Value(0.4)}; call(G.pane2_2078, undefined, t145126, uint32_t(2)); })}; invoke(t145124, NM(107), SITE(98281), t145125, uint32_t(5)); }); });
(void)({ const Value t145127[] = {K_66889, i_66890, Value((num(get(i_66890, NM(133), SITE(98282))) - 3.0)), listed({listed({Value(24.0), TX(1338), TX(7506), Value((-1.0))})})}; call(G.cars_2110, undefined, t145127, uint32_t(4)); });
{ Box* e_66901 = box(Value(0.0));
for (bool t145128 = false;; t145128 = true) { if (t145128) { e_66901 = box(e_66901->v); (e_66901->v = Value((num(e_66901->v) + 1.0)));
 } if (!less(e_66901->v, Value(5.0), 0)) break;
(void)({ const Value t145129[] = {K_66889, Value((1.0 - num(({ const Value t145130[] = {K_66889, ({ const Value t145131[] = {add(Value(64.0), e_66901->v)}; call(r_66892, undefined, t145131, uint32_t(1)); })}; call(G.night__2111, undefined, t145130, uint32_t(2)); })))), Value(function(w10694, "", 0, {K_66889, i_66890, Value(reinterpret_cast<uint64_t>(e_66901), 0), r_66892}, 2))}; call(G.shown_2112, undefined, t145129, uint32_t(3)); });
} }
return undefined;
}
// X 65734
Value f10709(double b_66999, Value a2_66987) { 
return add(a2_66987, Value(b_66999));
}
// function 66323
Value w10776(const Call& c) { Globals& G = *now_; (void)c;   const Value dry6_67329 = c.fn->held_()[0]; const Value off3_67328 = c.fn->held_()[1]; const Value b_67325 = c.fn->held_()[2]; const double on13_67327 = num(c.fn->held_()[3]);  Value q2_67332 = c[0]; Value i_67333 = c[1]; 
return ({ const Value t146371[] = {({ const Value t146372[] = {q2_67332, element(dry6_67329, i_67333), ({ const Value t146373[] = {off3_67328}; call(G.clamp4_224, undefined, t146373, uint32_t(1)); })}; call(G.mix3_225, undefined, t146372, uint32_t(3)); }), element(b_67325, i_67333), Value(on13_67327)}; call(G.mix3_225, undefined, t146371, uint32_t(3)); });
}
// species 67327
Value w10858(const Call& c) { (void)c;     Value r_67646 = c[0]; 
return (less(r_67646, Value(0.4), 0) ? listed({TX(7798), Value(2.2), Value(5.0)}) : (less(r_67646, Value(0.66), 0) ? listed({TX(1879), Value(0.4), Value(1.1)}) : (less(r_67646, Value(0.8), 0) ? listed({TX(7799), Value(7.0), Value(13.0)}) : listed({TX(114), Value(0.7), Value(3.0)}))));
}
// golfcourse 68717
Value w10956(const Call& c) { Globals& G = *now_; (void)c;     Value K_68154 = c[0]; Value i_68155 = c[1]; Value T5_68156 = c[2]; 
Value P15_68157 = ({ const Value t147908[] = {K_68154, T5_68156}; call(G.kit3_2231, undefined, t147908, uint32_t(2)); }); Value q2_68158 = ({ const Value t147909 = K_68154; ({ const Value t147910[] = {listed({Value(104.0), Value(148.0), Value(66.0)}), Value(0.8)}; invoke(t147909, NM(296), SITE(100001), t147910, uint32_t(2)); }); });
(void)({ const Value t147911 = P15_68157; ({ const Value t147912[] = {listed({listed({Value((-52.0)), Value((-3.0))}), listed({Value((-40.0)), Value(0.8)}), listed({Value((-14.0)), Value(2.2)}), listed({Value(18.0), Value(1.6)}), listed({Value(46.0), Value(0.8)}), listed({Value(56.0), Value((-3.0))})}), q2_68158}; invoke(t147911, NM(260), SITE(100002), t147912, uint32_t(2)); }); });
(void)({ const Value t147913 = P15_68157; ({ const Value t147914[] = {listed({listed({Value((-30.0)), Value(0.7)}), listed({Value((-24.0)), Value(1.7)}), listed({Value((-12.0)), Value(1.8)}), listed({Value((-8.0)), Value(0.9)}), listed({Value((-18.0)), Value(0.3)})}), listed({Value(226.0), Value(206.0), Value(168.0)}), Value(false)}; invoke(t147913, NM(260), SITE(100003), t147914, uint32_t(3)); }); });
(void)({ const Value t147915 = P15_68157; ({ const Value t147916[] = {listed({listed({Value(14.0), Value(0.3)}), listed({Value(18.0), Value(1.0)}), listed({Value(34.0), Value(0.9)}), listed({Value(38.0), Value(0.2)})}), ({ const Value t147917 = K_68154; ({ const Value t147918[] = {({ const Value t147919 = K_68154; ({ const Value t147920[] = {get(get(K_68154, NM(186), SITE(100004)), NM(289), SITE(100005)), get(get(K_68154, NM(186), SITE(100006)), NM(78), SITE(100007)), Value(0.45)}; invoke(t147919, NM(249), SITE(100008), t147920, uint32_t(3)); }); })}; invoke(t147917, NM(248), SITE(100009), t147918, uint32_t(1)); }); }), Value(false)}; invoke(t147915, NM(260), SITE(100010), t147916, uint32_t(3)); }); });
(void)({ const Value t147921 = P15_68157; ({ const Value t147922[] = {listed({listed({listed({Value(2.0), Value(1.8)}), listed({Value(2.0), Value(4.6)})})}), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(1.0)}; invoke(t147921, NM(261), SITE(100011), t147922, uint32_t(3)); }); });
(void)({ const Value t147923 = P15_68157; ({ const Value t147924[] = {listed({listed({Value(2.0), Value(4.6)}), listed({Value(3.5), Value(4.2)}), listed({Value(2.0), Value(3.8)})}), listed({Value(206.0), Value(60.0), Value(48.0)})}; invoke(t147923, NM(260), SITE(100012), t147924, uint32_t(2)); }); });
for (Walk t147925(listed({Value((-44.0)), Value((-37.0)), Value(42.0), Value(48.0), Value(26.0)})); t147925.next();) { Value a2_68159 = t147925.now();
(void)({ const Value t147926[] = {P15_68157, a2_68159, Value(0.0), Value((9.0 + double(i32(num(a2_68159)) & i32(3.0)))), Value(double(i32(num(a2_68159)) & i32(15.0)))}; call(G.palm2_1960, undefined, t147926, uint32_t(5)); });
}
(void)({ const Value t147927 = P15_68157; ({ const Value t147928[] = {Value((-34.0)), Value(0.6), Value(5.0), TX(86), Value(2.0)}; invoke(t147927, NM(276), SITE(100013), t147928, uint32_t(5)); }); });
(void)({ const Value t147929 = P15_68157; ({ const Value t147930[] = {Value(46.0), Value(0.0), Value(22.0), Value(3.4), Value(2.4), listed({Value(222.0), Value(196.0), Value(160.0)}), listed({Value(166.0), Value(106.0), Value(82.0)}), Value(2.0)}; invoke(t147929, NM(90), SITE(100014), t147930, uint32_t(8)); }); });
(void)({ const Value t147931 = P15_68157; ({ const Value t147932[] = {Value(48.0), Value(0.8), Value(5.0), Value(1.0), Value(4.0), Value(0.0), Value(2.6), Value(1.8), get(i_68155, NM(131), SITE(100015)), made(SHAPE(453), {Value(1.0)})}; invoke(t147931, NM(269), SITE(100016), t147932, uint32_t(10)); }); });
(void)({ const Value t147933[] = {K_68154, i_68155, Value((num(get(i_68155, NM(133), SITE(100017))) - 1.0)), listed({listed({Value((-2.0)), made(SHAPE(4), {TX(666), Value(1.0)})}), listed({Value(0.4), made(SHAPE(209), {Value((-1.0))})}), listed({Value(4.6), made(SHAPE(1689), {Value((-1.0)), Value(1.0)})})})}; call(G.people3_2237, undefined, t147933, uint32_t(4)); });
if (truthy(({ const Value t147934[] = {K_68154}; call(G.day6_2232, undefined, t147934, uint32_t(1)); }))) {
for (Walk t147935(listed({Value((-7.0)), Value(9.0)})); t147935.next();) { Value a2_68160 = t147935.now();
{
(void)({ const Value t147936 = P15_68157; ({ const Value t147937[] = {Value((num(a2_68160) - 1.1)), Value(0.5), Value(2.2), Value(0.7), listed({Value(232.0), Value(230.0), Value(220.0)})}; invoke(t147936, NM(107), SITE(100018), t147937, uint32_t(5)); }); });
(void)({ const Value t147938 = P15_68157; ({ const Value t147939[] = {listed({listed({listed({Value((num(a2_68160) - 0.8)), Value(1.2)}), listed({Value((num(a2_68160) - 0.7)), Value(2.1)})}), listed({listed({add(a2_68160, Value(0.8)), Value(1.2)}), listed({add(a2_68160, Value(0.7)), Value(2.1)})})}), get(P15_68157, NM(254), SITE(100019)), Value(1.0)}; invoke(t147938, NM(261), SITE(100020), t147939, uint32_t(3)); }); });
(void)({ const Value t147940 = P15_68157; ({ const Value t147941[] = {Value((num(a2_68160) - 1.1)), Value(2.1), Value(2.2), Value(0.15), listed({Value(232.0), Value(230.0), Value(220.0)})}; invoke(t147940, NM(107), SITE(100021), t147941, uint32_t(5)); }); });
for (Walk t147942(listed({Value((-0.7)), Value(0.7)})); t147942.next();) { Value b_68161 = t147942.now();
(void)({ const Value t147943 = P15_68157; ({ const Value t147944[] = {add(a2_68160, b_68161), Value(0.3), Value(0.28), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t147943, NM(246), SITE(100022), t147944, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// minetown 69373
Value w11014(const Call& c) { Globals& G = *now_; (void)c;     Value K_68517 = c[0]; Value i_68518 = c[1]; Value T5_68519 = c[2]; 
Value g_68520 = ({ const Value t149020 = K_68517; ({ const Value t149021[] = {Value(1.0), get(T5_68519, NM(250), SITE(100698))}; invoke(t149020, NM(30), SITE(100699), t149021, uint32_t(2)); }); }); Value P15_68521 = ({ const Value t149022[] = {K_68517, T5_68519, made(SHAPE(1317), {g_68520, Value((less(({ const Value t149023 = T5_68519; ({ const Value t149024[] = {Value(1.0)}; invoke(t149023, NM(152), SITE(100700), t149024, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2231, undefined, t149022, uint32_t(3)); }); Value s2_68522 = get(i_68518, NM(131), SITE(100701));
(void)({ const Value t149025 = P15_68521; ({ const Value t149026[] = {listed({listed({Value((-190.0)), Value((-40.0))}), listed({Value((-130.0)), Value((-16.0))}), listed({Value((-92.0)), Value((-4.0))}), listed({Value((-64.0)), Value(6.0)}), listed({Value((-40.0)), Value(20.0)}), listed({Value((-20.0)), Value(36.0)}), listed({Value(2.0), Value(43.0)}), listed({Value(30.0), Value(44.0)}), listed({Value(50.0), Value(34.0)}), listed({Value(72.0), Value(17.0)}), listed({Value(96.0), Value(4.0)}), listed({Value(130.0), Value((-8.0))}), listed({Value(190.0), Value((-40.0))})}), ({ const Value t149027 = K_68517; ({ const Value t149028[] = {listed({Value(160.0), Value(116.0), Value(90.0)}), Value(0.7)}; invoke(t149027, NM(296), SITE(100702), t149028, uint32_t(2)); }); })}; invoke(t149025, NM(260), SITE(100703), t149026, uint32_t(2)); }); });

{ double q2_68525 = 3.0;
for (; (q2_68525 >= 0.0); (q2_68525 = (q2_68525 - 1.0))) {
{ double e_68526 = 0.0;
for (; ({ double t149031 = e_68526; (t149031 < (8.0 - q2_68525)); }); (e_68526 = (e_68526 + 1.0))) {
{
double a2_68527 = ({ double t149034 = ({ double t149032 = ((-56.0) + (e_68526 * 14.0)); (t149032 + (q2_68525 * 7.0)); }); (t149034 + (5.0 * num(({ const Value t149033[] = {s2_68522, Value(e_68526), Value(q2_68525)}; call(G.hash_228, undefined, t149033, uint32_t(3)); })))); }); double b_68528 = ((({ double t149036 = ({ Value t149035 = f11015(a2_68527); Jmin(num(t149035), num(f11015((a2_68527 + 8.0)))); }); (t149036 * (q2_68525 + 0.2)); }) / 3.6) - 1.0); double w_68529 = (7.0 + (2.4 * num(({ const Value t149037[] = {s2_68522, Value(e_68526), Value((q2_68525 + 5.0))}; call(G.hash_228, undefined, t149037, uint32_t(3)); })))); Value c2_68530 = ({ Value t149039 = listed({listed({Value(226.0), Value(214.0), Value(190.0)}), listed({Value(150.0), Value(104.0), Value(84.0)}), listed({Value(142.0), Value(164.0), Value(154.0)}), listed({Value(206.0), Value(170.0), Value(110.0)}), listed({Value(176.0), Value(124.0), Value(110.0)}), listed({Value(186.0), Value(190.0), Value(184.0)})}); element(t149039, double(i32((num(({ const Value t149038[] = {s2_68522, Value(e_68526), Value((q2_68525 + 9.0))}; call(G.hash_228, undefined, t149038, uint32_t(3)); })) * 6.0)) | i32(0.0))); });
(void)({ const Value t149040 = P15_68521; ({ const Value t149041[] = {Value(a2_68527), Value((b_68528 - 2.0)), Value(w_68529), Value(5.6), Value(2.2), c2_68530, ({ Value t149043 = listed({listed({Value(136.0), Value(112.0), Value(96.0)}), listed({Value(150.0), Value(96.0), Value(78.0)})}); element(t149043, double(i32((num(({ const Value t149042[] = {s2_68522, Value(e_68526), Value((q2_68525 + 11.0))}; call(G.hash_228, undefined, t149042, uint32_t(3)); })) * 2.0)) | i32(0.0))); }), Value(0.5)}; invoke(t149040, NM(268), SITE(100704), t149041, uint32_t(8)); }); });
(void)({ const Value t149044 = P15_68521; ({ const Value t149045[] = {Value((a2_68527 + 1.0)), Value((b_68528 + 0.8)), Value(2.0), Value(1.0), Value((w_68529 - 3.4)), Value(0.0), Value(1.3), Value(1.5), ({ Value t149046 = add(s2_68522, Value(e_68526)); add(t149046, Value((q2_68525 * 9.0))); })}; invoke(t149044, NM(269), SITE(100705), t149045, uint32_t(9)); }); });
}
} }
} }
(void)({ const Value t149047 = P15_68521; ({ const Value t149048[] = {listed({listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-6.0)), Value(34.0)})}), listed({listed({Value((-8.0)), Value(0.0)}), listed({Value((-5.0)), Value(34.0)})})}), listed({Value(206.0), Value(198.0), Value(184.0)}), Value(0.9)}; invoke(t149047, NM(261), SITE(100706), t149048, uint32_t(3)); }); });
(void)({ const Value t149049 = P15_68521; ({ const Value t149050[] = {Value((-24.0)), Value((-2.0)), Value(17.0), Value(11.0), listed({Value(150.0), Value(82.0), Value(64.0)})}; invoke(t149049, NM(107), SITE(100707), t149050, uint32_t(5)); }); });
(void)({ const Value t149051 = P15_68521; ({ const Value t149052[] = {Value((-24.6)), Value(9.0), Value(18.2), Value(1.2), listed({Value(206.0), Value(192.0), Value(166.0)})}; invoke(t149051, NM(107), SITE(100708), t149052, uint32_t(5)); }); });
(void)({ const Value t149053 = P15_68521; ({ const Value t149054[] = {Value((-22.4)), Value(1.0), Value(5.0), Value(3.0), Value(3.1), Value(3.0), Value(1.4), Value(1.8), s2_68522, Value(object())}; invoke(t149053, NM(269), SITE(100709), t149054, uint32_t(10)); }); });
(void)({ const Value t149055 = P15_68521; ({ const Value t149056[] = {TX(6586), Value((-15.5)), Value(9.2), Value(1.0), listed({Value(92.0), Value(52.0), Value(42.0)})}; invoke(t149055, NM(37), SITE(100710), t149056, uint32_t(5)); }); });
(void)({ const Value t149057 = P15_68521; ({ const Value t149058[] = {Value(14.0), Value((-2.0)), Value(9.0), Value(8.0), listed({Value(222.0), Value(214.0), Value(198.0)})}; invoke(t149057, NM(107), SITE(100711), t149058, uint32_t(5)); }); });
(void)({ const Value t149059 = P15_68521; ({ const Value t149060[] = {Value(16.6), Value(6.0), Value(3.8), Value(6.0), listed({Value(222.0), Value(214.0), Value(198.0)})}; invoke(t149059, NM(107), SITE(100712), t149060, uint32_t(5)); }); });
(void)({ const Value t149061 = P15_68521; ({ const Value t149062[] = {listed({listed({Value(16.0), Value(12.0)}), listed({Value(18.5), Value(17.0)}), listed({Value(21.0), Value(12.0)})}), listed({Value(112.0), Value(96.0), Value(90.0)})}; invoke(t149061, NM(260), SITE(100713), t149062, uint32_t(2)); }); });
return undefined;
}
// streamliner 69802
Value w11071(const Call& c) { Globals& G = *now_; (void)c;     Value K_68841 = c[0]; Value q2_68842 = c[1]; Value T5_68843 = c[2]; 
Value P15_68844 = f128(K_68841, T5_68843, undefined); Value c2_68845 = ({ Value t149836 = listed({listed({Value(206.0), Value(60.0), Value(44.0)}), listed({Value(226.0), Value(180.0), Value(60.0)}), listed({Value(70.0), Value(120.0), Value(160.0)})}); element(t149836, Jmod(std::fabs(num(get(q2_68842, NM(135), SITE(101215)))), 3.0)); });
(void)({ const Value t149837 = T5_68843; ({ const Value t149838[] = {get(T5_68843, NM(7), SITE(101216)), get(T5_68843, NM(8), SITE(101217)), Value(4.0)}; invoke(t149837, NM(330), SITE(101218), t149838, uint32_t(3)); }); });
(void)({ const Value t149839 = P15_68844; ({ const Value t149840[] = {listed({listed({Value((-4.6)), Value(0.3)}), listed({Value((-4.8)), Value(0.75)}), listed({Value((-3.0)), Value(1.02)}), listed({Value((-0.8)), Value(1.3)}), listed({Value(0.4), Value(1.25)}), listed({Value(4.8), Value(0.42)}), listed({Value(4.8), Value(0.26)})}), c2_68845}; invoke(t149839, NM(260), SITE(101219), t149840, uint32_t(2)); }); });
(void)({ const Value t149841 = P15_68844; ({ const Value t149842[] = {listed({listed({Value((-1.0)), Value(1.2)}), listed({Value((-0.7)), Value(1.42)}), listed({Value(0.1), Value(1.4)}), listed({Value(0.6), Value(1.14)})}), listed({Value(76.0), Value(92.0), Value(102.0)})}; invoke(t149841, NM(260), SITE(101220), t149842, uint32_t(2)); }); });
(void)({ const Value t149843 = P15_68844; ({ const Value t149844[] = {listed({listed({Value((-4.6)), Value(0.8)}), listed({Value((-5.1)), Value(2.0)}), listed({Value((-4.1)), Value(2.0)}), listed({Value((-3.4)), Value(1.0)})}), listed({Value(230.0), Value(226.0), Value(216.0)})}; invoke(t149843, NM(260), SITE(101221), t149844, uint32_t(2)); }); });
(void)({ const Value t149845 = P15_68844; ({ const Value t149846[] = {Value(toStr(Value((17.0 + Jmod(std::fabs(num(get(q2_68842, NM(135), SITE(101222)))), 80.0))))), Value((-1.8)), Value(0.6), Value(0.5), listed({Value(240.0), Value(236.0), Value(224.0)})}; invoke(t149845, NM(37), SITE(101223), t149846, uint32_t(5)); }); });
for (Walk t149847(listed({Value((-3.2)), Value(2.6)})); t149847.next();) { Value a2_68846 = t149847.now();
(void)({ const Value t149848 = P15_68844; ({ const Value t149849[] = {a2_68846, Value(0.3), Value(0.3), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t149848, NM(246), SITE(101224), t149849, uint32_t(4)); }); });
}
if (!truthy(({ const Value t149850[] = {K_68841}; call(G.out5_2254, undefined, t149850, uint32_t(1)); }))) {
return undefined;
}
(void)({ const Value t149851[] = {K_68841, q2_68842, Value((-6.0)), made(SHAPE(4), {TX(666), Value(1.0)})}; call(G.one4_2257, undefined, t149851, uint32_t(4)); });
(void)({ const Value t149852[] = {K_68841, q2_68842, Value(1.6), made(SHAPE(1686), {TX(666), Value((-1.0)), Value(1.0)}), Value(1.0)}; call(G.one4_2257, undefined, t149852, uint32_t(5)); });
(void)({ const Value t149853[] = {K_68841, q2_68842, Value(6.6), made(SHAPE(1700), {Value((-1.0)), TX(664), TX(6890)}), Value(2.0)}; call(G.one4_2257, undefined, t149853, uint32_t(5)); });
return undefined;
}
// people4 70922
Value w11197(const Call& c) { (void)c;     Value K_69522 = c[0]; Value i_69523 = c[1]; Value z_69524 = c[2]; Value l_69525 = c[3]; 
if (((less(get(get(K_69522, NM(145), SITE(102287)), NM(128), SITE(102288)), Value(0.3), 1) && !truthy(get(({ Value t151544 = get(K_69522, NM(389), SITE(102289)); element(t151544, get(K_69522, NM(390), SITE(102290))); }), NM(124), SITE(102291)))) || (less(get(get(K_69522, NM(186), SITE(102292)), NM(367), SITE(102293)), Value((-6.0)), 0) && !truthy(get(({ Value t151545 = get(K_69522, NM(389), SITE(102294)); element(t151545, get(K_69522, NM(390), SITE(102295))); }), NM(124), SITE(102296)))))) {
return undefined;
}
(void)({ const Value t151546 = l_69525; ({ const Value t151547[] = {Value(function(w11198, "", 2, {K_69522, i_69523, z_69524}, 2))}; invoke(t151546, NM(21), SITE(102297), t151547, uint32_t(1)); }); });
return undefined;
}
// rimpoint 71396
Value w11238(const Call& c) { Globals& G = *now_; (void)c;     Value K_69833 = c[0]; Value i_69834 = c[1]; Value T5_69835 = c[2]; 
Value P15_69836 = ({ const Value t152412[] = {K_69833, ({ const Value t152413[] = {K_69833, i_69834, T5_69835}; call(G.atRoad_2275, undefined, t152413, uint32_t(3)); })}; call(G.kit4_2273, undefined, t152412, uint32_t(2)); });
for (Walk t152414(listed({listed({Value((-11.5)), Value(4.6), Value(1.0)}), listed({Value(12.4), Value(3.6), Value(4.0)})})); t152414.next();) { const Value t152415 = listOf(t152414.now()); Value a2_69837 = element(t152415, 0.0); Value h4_69838 = element(t152415, 1.0); Value n3_69839 = element(t152415, 2.0);
(void)({ const Value t152416 = P15_69836; ({ const Value t152417[] = {a2_69837, Value((-0.2)), h4_69838, TX(113), n3_69839}; invoke(t152416, NM(276), SITE(102797), t152417, uint32_t(5)); }); });
}
(void)({ const Value t152418 = P15_69836; ({ const Value t152419[] = {({ Arr* t152420 = array(5); t152420->push(listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.0)), Value(1.1)})})); t152420->push(listed({listed({Value(9.0), Value(0.0)}), listed({Value(9.0), Value(1.1)})})); t152420->push(listed({listed({Value((-9.0)), Value(1.05)}), listed({Value(9.0), Value(1.05)})})); t152420->push(listed({listed({Value((-9.0)), Value(0.55)}), listed({Value(9.0), Value(0.55)})})); spread(t152420, ({ const Value t152421 = global(NM(169), SITE(102798)); ({ const Value t152422[] = {made(SHAPE(12), {Value(11.0)}), Value(function(w11239, "", 2, {}, 2))}; invoke(t152421, NM(125), SITE(102799), t152422, uint32_t(2)); }); })); Value{t152420}; }), listed({Value(126.0), Value(116.0), Value(104.0)}), Value(Jmax(1.2, (0.06 * num(get(P15_69836, NM(250), SITE(102800))))))}; invoke(t152418, NM(261), SITE(102801), t152419, uint32_t(3)); }); });
(void)({ const Value t152423 = P15_69836; ({ const Value t152424[] = {listed({listed({listed({Value(5.4), Value(0.0)}), listed({Value(5.4), Value(1.25)})})}), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(2.0)}; invoke(t152423, NM(261), SITE(102802), t152424, uint32_t(3)); }); });
(void)({ const Value t152425 = P15_69836; ({ const Value t152426[] = {listed({listed({Value(4.8), Value(1.2)}), listed({Value(4.9), Value(1.7)}), listed({Value(6.1), Value(1.8)}), listed({Value(6.1), Value(1.4)})}), listed({Value(70.0), Value(100.0), Value(120.0)})}; invoke(t152425, NM(260), SITE(102803), t152426, uint32_t(2)); }); });
(void)({ const Value t152427 = P15_69836; ({ const Value t152428[] = {listed({listed({Value((-6.9)), Value(0.8)}), listed({Value((-6.7)), Value(1.25)}), listed({Value((-4.9)), Value(1.25)}), listed({Value((-5.1)), Value(0.8)})}), listed({Value(96.0), Value(74.0), Value(56.0)})}; invoke(t152427, NM(260), SITE(102804), t152428, uint32_t(2)); }); });
(void)({ const Value t152429 = P15_69836; ({ const Value t152430[] = {listed({listed({listed({Value((-6.4)), Value(0.0)}), listed({Value((-6.4)), Value(0.8)})}), listed({listed({Value((-5.4)), Value(0.0)}), listed({Value((-5.4)), Value(0.8)})})}), get(P15_69836, NM(254), SITE(102805)), Value(1.2)}; invoke(t152429, NM(261), SITE(102806), t152430, uint32_t(3)); }); });
(void)({ const Value t152431[] = {K_69833, i_69834, Value((num(get(i_69834, NM(133), SITE(102807))) - 0.8)), listed({listed({Value((-3.4)), made(SHAPE(213), {Value(1.0), TX(665)})}), listed({Value((-2.4)), made(SHAPE(1331), {Value(1.0), TX(65)})}), listed({Value(0.6), made(SHAPE(1331), {Value((-1.0)), TX(1015)})}), listed({Value(4.6), made(SHAPE(1331), {Value(1.0), TX(666)})}), listed({Value(7.4), made(SHAPE(1641), {Value(1.0), Value(2.0), TX(7945)})}), listed({Value(8.3), made(SHAPE(1688), {Value((-1.0)), Value(0.7)})})})}; call(G.people4_2276, undefined, t152431, uint32_t(4)); });
return undefined;
}
// h4 72271
Value f11288(double n4_70071, Value s2_70056) { Globals& G = *now_; 
return ({ const Value t152895[] = {s2_70056, Value(n4_70071)}; call(G.hash_228, undefined, t152895, uint32_t(2)); });
}
// grow3 72418
Value f11311(double x_70224, double y_70225, double a2_70226, double r_70227, double deep4_70228, Value W9_70221, Value L3_70220, Value s2_70218) { Globals& G = *now_; 
double X_70229 = (x_70224 + (std::sin(a2_70226) * r_70227)); double Y_70230 = (y_70225 + (std::cos(a2_70226) * r_70227));
(void)({ const Value t153050 = W9_70221; ({ const Value t153051[] = {({ const Value t153052[] = {Value(x_70224), Value(y_70225), Value(X_70229), Value(Y_70230), Value((0.012 + (0.009 * deep4_70228))), Value((0.009 + (0.007 * deep4_70228)))}; call(G.stick2_2308, undefined, t153052, uint32_t(6)); })}; invoke(t153050, NM(2), SITE(103101), t153051, uint32_t(1)); }); });
if (truthy(deep4_70228)) {
for (Walk t153053(listed({Value((-1.0)), Value(1.0)})); t153053.next();) { Value d_70231 = t153053.now();
(void)f11311(X_70229, Y_70230, ((a2_70226 * 0.8) + (num(d_70231) * (0.34 + (0.12 * num(f11310(lengthOf(W9_70221, SITE(103102)), s2_70218)))))), (r_70227 * 0.74), (deep4_70228 - 1.0), W9_70221, L3_70220, s2_70218);
}
} else {
{ double e_70232 = 0.0;
for (; (e_70232 < 7.0); (e_70232 = (e_70232 + 1.0))) {
{
double q2_70233 = ((-1.6) + ((3.2 * e_70232) / 6.0));
(void)({ const Value t153055 = L3_70220; ({ const Value t153056[] = {listed({listed({Value((X_70229 - 0.012)), Value(Y_70230)}), listed({Value((X_70229 + (std::sin(q2_70233) * 0.1))), Value((Y_70230 + (std::cos(q2_70233) * 0.09)))}), listed({Value((X_70229 + 0.012)), Value(Y_70230)})})}; invoke(t153055, NM(2), SITE(103103), t153056, uint32_t(1)); }); });
}
} }
}
return undefined;
}
// show 72465
Value w11341(const Call& c) { (void)c;     Value K_70253 = c[0]; Value a2_70254 = c[1]; Value f3_70255 = c[2]; 
if (less(a2_70254, Value(0.01), 0)) {
return undefined;
}
const Value t153103 = K_70253; needObject(t153103); Value c2_70256 = get(t153103, NM(154), SITE(103111)); Value o_70257 = get(c2_70256, NM(45), SITE(103112));
(void)({ const double t153104 = (num(o_70257) * num(a2_70254)); set(c2_70256, NM(45), Value(t153104), SITE(103113)); t153104; });
(void)call(f3_70255, undefined, nullptr, uint32_t(0));
(void)({ const Value t153105 = o_70257; set(c2_70256, NM(45), t153105, SITE(103114)); t153105; });
return undefined;
}
// rhinos 72888
Value w11398(const Call& c) { Globals& G = *now_; (void)c;     Value K_70501 = c[0]; Value q2_70502 = c[1]; Value T5_70503 = c[2]; 
(void)({ Value t153464 = ({ const Value t153463[] = {T5_70503, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_2351, undefined, t153463, uint32_t(4)); }); f2712(K_70501, q2_70502, T5_70503, TX(8029), t153464, 11.0, made(SHAPE(1766), {Value(1.4), Value(0.3)})); });
return undefined;
}
// flamingos 72936
Value w11408(const Call& c) { Globals& G = *now_; (void)c;     Value K_70549 = c[0]; Value q2_70550 = c[1]; Value T5_70551 = c[2]; 
const Value t153554 = K_70549; needObject(t153554); Value c2_70552 = get(t153554, NM(154), SITE(103378)); Value L3_70553 = get(t153554, NM(186), SITE(103379)); Value e_70554 = Value(array());
{ double j_70556 = 0.0;
for (; (j_70556 <= 24.0); (j_70556 = (j_70556 + 1.0))) {
{
double a2_70557 = ({ double t153556 = (j_70556 / 24.0); (t153556 * G.TAU38_2337); }); Value X_70558 = ({ Value t153558 = get(q2_70550, NM(77), SITE(103380)); add(t153558, Value((std::cos(a2_70557) * ({ double t153557 = (21.0 + (3.0 * std::sin(num(add(Value((a2_70557 * 3.0)), get(q2_70550, NM(135), SITE(103381))))))); (t153557 + (2.0 * std::sin(((a2_70557 * 5.0) + (num(get(q2_70550, NM(135), SITE(103382))) * 2.0))))); })))); }); Value z_70559 = ({ Value t153559 = add(get(q2_70550, NM(133), SITE(103383)), Value(1.6)); add(t153559, Value((std::sin(a2_70557) * (4.2 + (0.7 * std::sin(num(add(Value((a2_70557 * 4.0)), get(q2_70550, NM(135), SITE(103384)))))))))); });
(void)({ const Value t153560 = e_70554; ({ const Value t153561[] = {listed({({ const Value t153562 = K_70549; ({ const Value t153563[] = {X_70558, z_70559}; invoke(t153562, NM(311), SITE(103385), t153563, uint32_t(2)); }); }), ({ const Value t153564 = K_70549; ({ const Value t153565[] = {({ const Value t153566 = get(K_70549, NM(78), SITE(103386)); ({ const Value t153567[] = {X_70558, z_70559}; invoke(t153566, NM(53), SITE(103387), t153567, uint32_t(2)); }); }), z_70559}; invoke(t153564, NM(312), SITE(103388), t153565, uint32_t(2)); }); })})}; invoke(t153560, NM(2), SITE(103389), t153561, uint32_t(1)); }); });
}
} }

(void)f11409(({ const Value t153568 = K_70549; ({ const Value t153569[] = {({ const Value t153570 = K_70549; ({ const Value t153571[] = {({ const Value t153572 = K_70549; ({ const Value t153573[] = {get(L3_70553, NM(13), SITE(103390)), get(L3_70553, NM(289), SITE(103391)), Value(0.7)}; invoke(t153572, NM(249), SITE(103392), t153573, uint32_t(3)); }); }), get(L3_70553, NM(78), SITE(103393)), Value(0.3)}; invoke(t153570, NM(249), SITE(103394), t153571, uint32_t(3)); }); }), Value(0.9)}; invoke(t153568, NM(248), SITE(103395), t153569, uint32_t(2)); }); }), c2_70552, e_70554);
(void)({ Value t153575 = ({ const Value t153574[] = {T5_70551, Value(1.0), Value(9.0), Value(18.0)}; call(G.some_2351, undefined, t153574, uint32_t(4)); }); f2712(K_70549, q2_70550, T5_70551, TX(844), t153575, 30.0, made(SHAPE(1766), {Value(1.0), Value(0.1)})); });
return undefined;
}
// function 74534
Value w11551(const Call& c) { (void)c;     Value a2_71378 = c[0]; 
return listed({listed({Value((num(a2_71378) * 0.5)), Value(6.5)}), listed({a2_71378, Value(2.9)})});
}
// function 74915
Value w11609(const Call& c) { (void)c;   const Value P15_71565 = c.fn->held_()[0]; const Value mat5_71566 = c.fn->held_()[1];   
{ double e_71575 = 0.0;
for (; (e_71575 < 3.0); (e_71575 = (e_71575 + 1.0))) {
{
double x_71576 = (1.5 + (e_71575 * 0.62)); double h4_71577 = 1.05;
(void)({ const Value t156754 = P15_71565; ({ const Value t156755[] = {listed({listed({Value((x_71576 - 0.24)), Value(0.0)}), listed({Value((x_71576 - 0.3)), Value(0.6)}), listed({Value((x_71576 - 0.2)), Value(h4_71577)}), listed({Value((x_71576 + 0.2)), Value(h4_71577)}), listed({Value((x_71576 + 0.3)), Value(0.6)}), listed({Value((x_71576 + 0.24)), Value(0.0)})}), ({ const Value t156756[] = {listed({Value(222.0), Value(214.0), Value(194.0)})}; call(mat5_71566, undefined, t156756, uint32_t(1)); })}; invoke(t156754, NM(260), SITE(105472), t156755, uint32_t(2)); }); });
(void)({ const Value t156757 = P15_71565; ({ const Value t156758[] = {listed({listed({Value((x_71576 - 0.22)), Value((h4_71577 - 0.04))}), listed({Value((x_71576 - 0.1)), Value((h4_71577 + 0.2))}), listed({Value((x_71576 + 0.12)), Value((h4_71577 + 0.2))}), listed({Value((x_71576 + 0.22)), Value((h4_71577 - 0.04))})}), ({ const Value t156759[] = {listed({Value(54.0), Value(52.0), Value(54.0)})}; call(mat5_71566, undefined, t156759, uint32_t(1)); })}; invoke(t156757, NM(260), SITE(105473), t156758, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 75172
Value w11645(const Call& c) { (void)c;   const Value K_71687 = c.fn->held_()[0]; const Value S37_71684 = c.fn->held_()[1];   
(void)({ const Value t157181 = K_71687; ({ const Value t157182[] = {made(SHAPE(460), {TX(2016), add(get(S37_71684, NM(108), SITE(105721)), Value(0.3)), Value(1.0), Value(0.0), Value(1.8), TX(2017), Value(0.0), Value(1.0), Value(true)}), get(S37_71684, NM(133), SITE(105722)), get(get(K_71687, NM(144), SITE(105723)), NM(40), SITE(105724))}; invoke(t157181, NM(1501), SITE(105725), t157182, uint32_t(3)); }); });
(void)({ const Value t157183 = S37_71684; ({ const Value t157184[] = {Value(1.6), made(SHAPE(1810), {Value(0.2), TX(666), Value((-1.0))})}; invoke(t157183, NM(151), SITE(105726), t157184, uint32_t(2)); }); });
return undefined;
}
// function 77098
Value w11789(const Call& c) { (void)c;   const Value K_72622 = c.fn->held_()[0]; const Value z_72624 = c.fn->held_()[1];  Value x_72627 = c[0]; 
return ({ const Value t159647 = get(K_72622, NM(78), SITE(107211)); ({ const Value t159648[] = {x_72627, z_72624}; invoke(t159647, NM(53), SITE(107212), t159648, uint32_t(2)); }); });
}
// function 77815
Value w11831(const Call& c) { Globals& G = *now_; (void)c;     Value K_73036 = c[0]; Value i_73037 = c[1]; Value T5_73038 = c[2]; 
Value P15_73039 = ({ const Value t160786[] = {K_73036, get(T5_73038, NM(108), SITE(108068)), add(({ const Value t160787 = K_73036; ({ const Value t160788[] = {({ const Value t160789 = get(K_73036, NM(144), SITE(108069)); ({ const Value t160790[] = {get(i_73037, NM(77), SITE(108070))}; invoke(t160789, NM(40), SITE(108071), t160790, uint32_t(1)); }); }), get(i_73037, NM(133), SITE(108072))}; invoke(t160787, NM(312), SITE(108073), t160788, uint32_t(2)); }); }), Value(1.0)), get(T5_73038, NM(250), SITE(108074)), get(T5_73038, NM(48), SITE(108075))}; call(G.pen5_2427, undefined, t160786, uint32_t(5)); }); Value br_73040 = ({ const Value t160791 = T5_73038; ({ const Value t160792[] = {listed({Value(158.0), Value(104.0), Value(80.0)})}; invoke(t160791, NM(255), SITE(108076), t160792, uint32_t(1)); }); }); Value pale2_73041 = ({ const Value t160793 = T5_73038; ({ const Value t160794[] = {listed({Value(190.0), Value(172.0), Value(142.0)})}; invoke(t160793, NM(255), SITE(108077), t160794, uint32_t(1)); }); }); Value dk_73042 = ({ const Value t160795 = K_73036; ({ const Value t160796[] = {G.BLACK11_2419, Value(0.55)}; invoke(t160795, NM(248), SITE(108078), t160796, uint32_t(2)); }); }); Value rows4_73043 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)});
(void)({ const double t160797 = 0.9; set(get(K_73036, NM(154), SITE(108079)), NM(177), Value(t160797), SITE(108080)); t160797; });
(void)({ const Value t160798 = P15_73039; ({ const Value t160799[] = {listed({listed({Value((-19.0)), Value(0.0)}), listed({Value(15.0), Value(0.0)}), listed({Value(21.0), Value((-16.0))}), listed({Value((-25.0)), Value((-16.0))})}), ({ const Value t160800 = T5_73038; ({ const Value t160801[] = {listed({Value(96.0), Value(110.0), Value(71.0)})}; invoke(t160800, NM(255), SITE(108081), t160801, uint32_t(1)); }); })}; invoke(t160798, NM(260), SITE(108082), t160799, uint32_t(2)); }); });
(void)({ const Value t160802 = P15_73039; ({ const Value t160803[] = {Value((-17.0)), Value(0.0), Value(7.0), Value(2.6), ({ const Value t160804 = T5_73038; ({ const Value t160805[] = {listed({Value(140.0), Value(134.0), Value(120.0)})}; invoke(t160804, NM(255), SITE(108083), t160805, uint32_t(1)); }); })}; invoke(t160802, NM(107), SITE(108084), t160803, uint32_t(5)); }); });
for (Walk t160806(listed({Value((-16.0)), Value((-12.6))})); t160806.next();) { Value a2_73044 = t160806.now();
(void)({ const Value t160807 = P15_73039; ({ const Value t160808[] = {a2_73044, Value(1.4), Value(1.5), Value(0.45), dk_73042, Value(false)}; invoke(t160807, NM(107), SITE(108085), t160808, uint32_t(6)); }); });
}
(void)({ const Value t160809 = P15_73039; ({ const Value t160810[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(6.4), br_73040}; invoke(t160809, NM(107), SITE(108086), t160810, uint32_t(5)); }); });
(void)({ const Value t160811 = P15_73039; ({ const Value t160812[] = {listed({listed({Value((-6.4)), Value(6.3)}), listed({Value((-6.4)), Value(7.8)}), listed({Value((-5.2)), Value(7.8)}), listed({Value((-5.2)), Value(7.1)}), listed({Value((-3.8)), Value(7.1)}), listed({Value((-3.8)), Value(7.8)}), listed({Value((-2.6)), Value(7.8)}), listed({Value((-2.6)), Value(7.1)}), listed({Value((-0.6)), Value(7.1)}), listed({Value((-0.6)), Value(7.8)}), listed({Value(0.6), Value(7.8)}), listed({Value(0.6), Value(7.1)}), listed({Value(2.6), Value(7.1)}), listed({Value(2.6), Value(7.8)}), listed({Value(3.8), Value(7.8)}), listed({Value(3.8), Value(7.1)}), listed({Value(5.2), Value(7.1)}), listed({Value(5.2), Value(7.8)}), listed({Value(6.4), Value(7.8)}), listed({Value(6.4), Value(6.3)})}), br_73040}; invoke(t160811, NM(260), SITE(108087), t160812, uint32_t(2)); }); });
(void)({ const Value t160813 = P15_73039; ({ const Value t160814[] = {listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-1.7)), Value(2.6)}), listed({Value((-1.7)), Value(4.2), Value(0.0), Value(4.3)}), listed({Value(1.7), Value(4.2), Value(1.7), Value(2.6)}), listed({Value(1.7), Value(0.0)})}), dk_73042}; invoke(t160813, NM(501), SITE(108088), t160814, uint32_t(2)); }); });
(void)({ const Value t160815 = P15_73039; ({ const Value t160816[] = {listed({listed({listed({Value((-2.0)), Value(2.6)}), listed({Value((-1.8)), Value(3.6)}), listed({Value((-1.0)), Value(4.4)}), listed({Value(0.0), Value(4.7)}), listed({Value(1.0), Value(4.4)}), listed({Value(1.8), Value(3.6)}), listed({Value(2.0), Value(2.6)})})}), pale2_73041, Value(Jmax(1.2, (0.22 * num(get(T5_73038, NM(250), SITE(108089))))))}; invoke(t160815, NM(261), SITE(108090), t160816, uint32_t(3)); }); });
(void)({ const Value t160817 = P15_73039; ({ const Value t160818[] = {Value((-1.9)), Value(5.0), Value(3.8), Value(0.8), pale2_73041}; invoke(t160817, NM(107), SITE(108091), t160818, uint32_t(5)); }); });
(void)({ const Value t160819 = P15_73039; ({ const Value t160820[] = {({ const Value t160823 = ({ const Value t160821 = rows4_73043; ({ const Value t160822[] = {Value(function(w11832, "", 1, {}, 2))}; invoke(t160821, NM(16), SITE(108092), t160822, uint32_t(1)); }); }); ({ const Value t160824[] = {({ const Value t160825 = rows4_73043; ({ const Value t160826[] = {Value(function(w11833, "", 1, {}, 2))}; invoke(t160825, NM(16), SITE(108093), t160826, uint32_t(1)); }); })}; invoke(t160823, NM(402), SITE(108094), t160824, uint32_t(1)); }); }), ({ const Value t160827 = K_73036; ({ const Value t160828[] = {G.BLACK11_2419, Value(0.16)}; invoke(t160827, NM(248), SITE(108095), t160828, uint32_t(2)); }); }), Value(0.6)}; invoke(t160819, NM(261), SITE(108096), t160820, uint32_t(3)); }); });
(void)({ const Value t160829 = P15_73039; ({ const Value t160830[] = {Value(8.5), Value(0.0), Value(5.0), Value(3.4), ({ const Value t160831 = T5_73038; ({ const Value t160832[] = {listed({Value(150.0), Value(142.0), Value(126.0)})}; invoke(t160831, NM(255), SITE(108097), t160832, uint32_t(1)); }); })}; invoke(t160829, NM(107), SITE(108098), t160830, uint32_t(5)); }); });
(void)({ const Value t160833 = P15_73039; ({ const Value t160834[] = {Value(9.4), Value(1.9), Value(1.3), Value(0.45), dk_73042, Value(false)}; invoke(t160833, NM(107), SITE(108099), t160834, uint32_t(6)); }); });
(void)({ const Value t160835 = P15_73039; ({ const Value t160836[] = {Value(11.8), Value(1.9), Value(1.3), Value(0.45), dk_73042, Value(false)}; invoke(t160835, NM(107), SITE(108100), t160836, uint32_t(6)); }); });
for (Walk t160837(listed({listed({Value((-4.6)), Value(7.9), Value(1.2)}), listed({Value(4.8), Value(7.8), Value(0.9)}), listed({Value(10.0), Value(3.5), Value(1.6)})})); t160837.next();) { const Value t160838 = listOf(t160837.now()); Value a2_73047 = element(t160838, 0.0); Value b_73048 = element(t160838, 1.0); Value w_73049 = element(t160838, 2.0);
(void)({ const Value t160839 = P15_73039; ({ const Value t160840[] = {({ const Value t160841[] = {Value(double(i32((num(a2_73047) * 10.0)) | i32(0.0))), a2_73047, b_73048, w_73049, Value(0.4), Value(9.0), Value(0.5)}; call(G.blob2_2441, undefined, t160841, uint32_t(7)); }), ({ const Value t160842 = T5_73038; ({ const Value t160843[] = {listed({Value(105.0), Value(124.0), Value(78.0)})}; invoke(t160842, NM(255), SITE(108101), t160843, uint32_t(1)); }); }), Value(false)}; invoke(t160839, NM(260), SITE(108102), t160840, uint32_t(3)); }); });
}
{ double e_73050 = 0.0;
for (; (e_73050 < 3.0); (e_73050 = (e_73050 + 1.0))) {
(void)({ const Value t160845[] = {K_73036, ({ Value t160846 = add(get(i_73037, NM(77), SITE(108103)), Value(14.0)); add(t160846, Value((e_73050 * 2.1))); }), Value(50.6), Value(({ double t160847 = e_73050; (t160847 + double(i32(num(get(i_73037, NM(131), SITE(108104)))) & i32(3.0))); }))}; call(G.scoot_2489, undefined, t160845, uint32_t(4)); });
} }
(void)({ const Value t160848 = K_73036; ({ const Value t160849[] = {Value((num(get(i_73037, NM(77), SITE(108105))) - 7.6)), Value(50.8), ({ Obj* t160850 = object(3); copyInto(t160850, ({ const Value t160851 = K_73036; ({ const Value t160852[] = {get(i_73037, NM(131), SITE(108106))}; invoke(t160851, NM(368), SITE(108107), t160852, uint32_t(1)); }); })); t160850->put(NM(57), TX(665)); t160850->put(NM(139), Value(1.0)); Value{t160850}; })}; invoke(t160848, NM(151), SITE(108108), t160849, uint32_t(3)); }); });
return undefined;
}
// q2 78978
Value f11894(double e_73442, Value i_73427, Box* y_73435, Box* a2_73437) { Globals& G = *now_; 
return ({ const Value t161973[] = {get(i_73427, NM(131), SITE(108730)), Value(((num(y_73435->v) * 40.0) + e_73442)), Value(Jround((num(a2_73437->v) * 3.0)))}; call(G.hash_228, undefined, t161973, uint32_t(3)); });
}
// berrystall 79518
Value w11939(const Call& c) { Globals& G = *now_; (void)c;     Value K_73836 = c[0]; Value q2_73837 = c[1]; Value T5_73838 = c[2]; 
Value P15_73839 = ({ const Value t163116[] = {K_73836, get(T5_73838, NM(7), SITE(109418)), get(T5_73838, NM(8), SITE(109419)), get(T5_73838, NM(250), SITE(109420)), get(T5_73838, NM(254), SITE(109421))}; call(G.pen5_2427, undefined, t163116, uint32_t(5)); }); Value f3_73840 = get(T5_73838, NM(176), SITE(109422)); const Value t163117 = K_73836; needObject(t163117); Value L3_73841 = get(t163117, NM(186), SITE(109423));
(void)({ const Value t163118 = T5_73838; ({ const Value t163119[] = {get(T5_73838, NM(7), SITE(109424)), get(T5_73838, NM(8), SITE(109425)), Value(2.4)}; invoke(t163118, NM(330), SITE(109426), t163119, uint32_t(3)); }); });
(void)({ const double t163120 = 0.9; set(get(K_73836, NM(154), SITE(109427)), NM(177), Value(t163120), SITE(109428)); t163120; });
(void)({ const Value t163121 = P15_73839; ({ const Value t163122[] = {listed({listed({listed({Value((-2.2)), Value(0.0)}), listed({Value((-2.2)), Value(2.5)})}), listed({listed({Value(2.2), Value(0.0)}), listed({Value(2.2), Value(2.5)})})}), ({ const Value t163123[] = {listed({Value(224.0), Value(220.0), Value(206.0)})}; call(f3_73840, undefined, t163123, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(get(T5_73838, NM(250), SITE(109429))))))}; invoke(t163121, NM(261), SITE(109430), t163122, uint32_t(3)); }); });
{ double e_73842 = 0.0;
for (; (e_73842 < 8.0); (e_73842 = (e_73842 + 1.0))) {
(void)({ const Value t163125 = P15_73839; ({ const Value t163126[] = {listed({listed({Value(((-2.6) + (e_73842 * 0.65))), Value(2.3)}), listed({Value(((-2.3) + (e_73842 * 0.575))), Value(3.0)}), listed({Value(((-1.72) + (e_73842 * 0.575))), Value(3.0)}), listed({Value(((-1.95) + (e_73842 * 0.65))), Value(2.3)})}), ({ const Value t163127[] = {(truthy(double(i32(e_73842) & i32(1.0))) ? listed({Value(230.0), Value(226.0), Value(212.0)}) : listed({Value(206.0), Value(70.0), Value(74.0)}))}; call(f3_73840, undefined, t163127, uint32_t(1)); }), Value(false)}; invoke(t163125, NM(260), SITE(109431), t163126, uint32_t(3)); }); });
} }
(void)({ const Value t163128 = P15_73839; ({ const Value t163129[] = {listed({listed({listed({Value((-2.6)), Value(2.3)}), listed({Value(2.6), Value(2.3)}), listed({Value(2.3), Value(3.0)}), listed({Value((-2.3)), Value(3.0)}), listed({Value((-2.6)), Value(2.3)})})})}; invoke(t163128, NM(261), SITE(109432), t163129, uint32_t(1)); }); });
(void)({ const Value t163130 = K_73836; ({ const Value t163131[] = {add(get(q2_73837, NM(77), SITE(109433)), Value(0.5)), add(get(q2_73837, NM(133), SITE(109434)), Value(0.4)), ({ Obj* t163132 = object(4); copyInto(t163132, ({ const Value t163133 = K_73836; ({ const Value t163134[] = {get(q2_73837, NM(135), SITE(109435))}; invoke(t163133, NM(368), SITE(109436), t163134, uint32_t(1)); }); })); t163132->put(NM(139), Value((-1.0))); t163132->put(NM(98), Value(3.0)); t163132->put(NM(138), TX(65)); Value{t163132}; })}; invoke(t163130, NM(151), SITE(109437), t163131, uint32_t(3)); }); });
(void)({ const Value t163135 = P15_73839; ({ const Value t163136[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(0.8), ({ const Value t163137[] = {listed({Value(170.0), Value(136.0), Value(100.0)})}; call(f3_73840, undefined, t163137, uint32_t(1)); })}; invoke(t163135, NM(107), SITE(109438), t163136, uint32_t(5)); }); });
{ double j_73843 = 0.0;
for (; (j_73843 < 4.0); (j_73843 = (j_73843 + 1.0))) {
{
(void)({ const Value t163139 = P15_73839; ({ const Value t163140[] = {Value(((-1.9) + j_73843)), Value(0.8), Value(0.8), Value(0.16), ({ const Value t163141[] = {listed({Value(232.0), Value(226.0), Value(206.0)})}; call(f3_73840, undefined, t163141, uint32_t(1)); })}; invoke(t163139, NM(107), SITE(109439), t163140, uint32_t(5)); }); });
{ double e_73844 = 0.0;
for (; (e_73844 < 5.0); (e_73844 = (e_73844 + 1.0))) {
(void)({ const Value t163143 = P15_73839; ({ const Value t163144[] = {Value(({ double t163145 = ((-1.76) + j_73843); (t163145 + (e_73844 * 0.13)); })), Value((1.02 + (double(i32(e_73844) & i32(1.0)) * 0.06))), Value(0.09), ({ const Value t163146[] = {((j_73843 == 2.0) ? listed({Value(226.0), Value(194.0), Value(90.0)}) : ((j_73843 == 3.0) ? listed({Value(102.0), Value(120.0), Value(76.0)}) : listed({Value(204.0), Value(50.0), Value(52.0)})))}; call(f3_73840, undefined, t163146, uint32_t(1)); }), Value(false)}; invoke(t163143, NM(246), SITE(109440), t163144, uint32_t(5)); }); });
} }
}
} }
if (less(({ const Value t163147 = T5_73838; ({ const Value t163148[] = {Value(1.0)}; invoke(t163147, NM(152), SITE(109441), t163148, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t163149 = K_73836; ({ const Value t163150[] = {Value((num(get(q2_73837, NM(77), SITE(109442))) - 3.0)), get(q2_73837, NM(133), SITE(109443)), ({ Obj* t163151 = object(3); copyInto(t163151, ({ const Value t163152 = K_73836; ({ const Value t163153[] = {add(get(q2_73837, NM(135), SITE(109444)), Value(2.0))}; invoke(t163152, NM(368), SITE(109445), t163153, uint32_t(1)); }); })); t163151->put(NM(139), Value(1.0)); t163151->put(NM(57), TX(664)); Value{t163151}; })}; invoke(t163149, NM(151), SITE(109446), t163150, uint32_t(3)); }); });
}
if (less(get(L3_73841, NM(218), SITE(109447)), Value(0.01), 1)) {
(void)({ const Value t163154[] = {K_73836, P15_73839, listed({listed({Value((-0.8)), Value(2.2)}), listed({Value(1.0), Value(2.2)})}), G.WARM15_2499, Value(1.0), Value(1.8)}; call(G.lampRow_2482, undefined, t163154, uint32_t(6)); });
}
return undefined;
}
// function 80460
Value w12003(const Call& c) { (void)c;     Value __74253 = c[0]; Value e_74254 = c[1]; 
return listed({Value(((-140.0) + (num(e_74254) * 28.0))), Value(16.4)});
}
// function 82681
Value w12173(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_75058 = c.fn->held_()[0];  Value __75064 = c[0]; Value e_75065 = c[1]; 
return listed({listed({Value((0.95 + (num(e_75065) * 0.1))), Value(0.0)}), listed({Value((1.05 + (num(e_75065) * 0.11))), Value((2.0 + (0.2 * num(({ const Value t166348[] = {get(S37_75058, NM(135), SITE(111321)), e_75065}; call(G.hash_228, undefined, t166348, uint32_t(2)); })))))})});
}
// function 83028
Value w12222(const Call& c) { (void)c;     Value e_75260 = c[0]; 
return Value(less(get(e_75260, NM(218), SITE(111629)), Value(0.4), 1));
}
// day12 83040
Value w12225(const Call& c) { (void)c;     Value e_75263 = c[0]; 
return Value(less(get(e_75263, NM(218), SITE(111632)), Value(0.6), 0));
}
// roadboards 85129
Value w12374(const Call& c) { Globals& G = *now_; (void)c;     Value K_76023 = c[0]; Value i_76024 = c[1]; Value T5_76025 = c[2]; 
const Value t168952 = T5_76025; needObject(t168952); Value r_76026 = get(t168952, NM(152), SITE(112811)); Value P15_76027 = ({ const Value t168953[] = {K_76023, i_76024, T5_76025}; call(G.begin_2671, undefined, t168953, uint32_t(3)); }); Value mat5_76028 = ({ const Value t168954[] = {K_76023}; call(G.near6_2424, undefined, t168954, uint32_t(1)); }); const Value t168955 = K_76023; needObject(t168955); Value c2_76029 = get(t168955, NM(154), SITE(112812)); Value L3_76030 = get(t168955, NM(186), SITE(112813));
{ double j_76031 = 0.0;
for (; (j_76031 < 3.0); (j_76031 = (j_76031 + 1.0))) {
{
double a2_76032 = ((-22.0) + (j_76031 * 17.0)); double h4_76033 = (5.0 + (2.0 * num(({ const Value t168957[] = {Value(j_76031)}; call(r_76026, undefined, t168957, uint32_t(1)); })))); double k_76034 = Jmod(num(({ Value t168958 = get(i_76024, NM(131), SITE(112814)); add(t168958, Value((j_76031 * 3.0))); })), 9.0); Value back5_76035 = ({ const Value t168959[] = {element(listed({listed({Value(46.0), Value(96.0), Value(128.0)}), listed({Value(226.0), Value(176.0), Value(72.0)}), listed({Value(206.0), Value(92.0), Value(82.0)}), listed({Value(236.0), Value(230.0), Value(214.0)}), listed({Value(54.0), Value(124.0), Value(104.0)}), listed({Value(58.0), Value(52.0), Value(78.0)}), listed({Value(232.0), Value(150.0), Value(78.0)}), listed({Value(240.0), Value(236.0), Value(224.0)}), listed({Value(92.0), Value(156.0), Value(176.0)})}), k_76034)}; call(mat5_76028, undefined, t168959, uint32_t(1)); });
(void)({ const Value t168960 = P15_76027; ({ const Value t168961[] = {listed({listed({listed({Value((a2_76032 + 2.5)), Value(0.0)}), listed({Value((a2_76032 + 2.5)), Value(h4_76033)})}), listed({listed({Value((a2_76032 + 10.5)), Value(0.0)}), listed({Value((a2_76032 + 10.5)), Value(h4_76033)})})}), ({ const Value t168962[] = {listed({Value(128.0), Value(128.0), Value(124.0)})}; call(mat5_76028, undefined, t168962, uint32_t(1)); }), Value(Jmax(1.4, (0.3 * num(get(P15_76027, NM(250), SITE(112815))))))}; invoke(t168960, NM(261), SITE(112816), t168961, uint32_t(3)); }); });
(void)({ const Value t168963 = P15_76027; ({ const Value t168964[] = {Value(a2_76032), Value(h4_76033), Value(13.0), Value(4.6), back5_76035}; invoke(t168963, NM(107), SITE(112817), t168964, uint32_t(5)); }); });
Value t_76036 = element(listed({listed({TX(8369), TX(8370)}), listed({TX(8371), TX(8372)}), listed({TX(8373), TX(8374)}), listed({TX(8358), TX(8375)}), listed({TX(8376), TX(8377)}), listed({TX(8378), TX(8379)}), listed({TX(8380), TX(8381)}), listed({TX(8382), TX(8383)}), listed({TX(8384), TX(8385)})}), k_76034); Value dark5_76037 = (truthy(({ const Value t168965 = listed({Value(3.0), Value(7.0), Value(1.0)}); ({ const Value t168966[] = {Value(k_76034)}; invoke(t168965, NM(292), SITE(112818), t168966, uint32_t(1)); }); })) ? listed({Value(40.0), Value(48.0), Value(60.0)}) : listed({Value(244.0), Value(240.0), Value(228.0)}));
(void)({ const Value t168967 = P15_76027; ({ const Value t168968[] = {element(t_76036, 0.0), Value((a2_76032 + 6.5)), Value((h4_76033 + 2.5)), Value(Jmin(1.5, (14.0 / num(lengthOf(element(t_76036, 0.0), SITE(112819)))))), ({ const Value t168969 = K_76023; ({ const Value t168970[] = {dark5_76037, Value(0.97)}; invoke(t168969, NM(248), SITE(112820), t168970, uint32_t(2)); }); })}; invoke(t168967, NM(37), SITE(112821), t168968, uint32_t(5)); }); });
(void)({ const Value t168971 = P15_76027; ({ const Value t168972[] = {element(t_76036, 1.0), Value((a2_76032 + 6.5)), Value((h4_76033 + 0.9)), Value(Jmin(1.0, (14.0 / num(lengthOf(element(t_76036, 1.0), SITE(112822)))))), ({ const Value t168973 = K_76023; ({ const Value t168974[] = {dark5_76037, Value(0.9)}; invoke(t168973, NM(248), SITE(112823), t168974, uint32_t(2)); }); })}; invoke(t168971, NM(37), SITE(112824), t168972, uint32_t(5)); }); });
if (less(get(L3_76030, NM(218), SITE(112825)), Value(0.02), 1)) {
{
(void)({ const Value t168977 = ({ const Value t168975 = K_76023; ({ const Value t168976[] = {listed({Value(255.0), Value(244.0), Value(214.0)}), Value((0.2 * num(get(L3_76030, NM(218), SITE(112826)))))}; invoke(t168975, NM(248), SITE(112827), t168976, uint32_t(2)); }); }); set(c2_76029, NM(25), t168977, SITE(112828)); t168977; });
(void)({ const Value t168978 = c2_76029; ({ const Value t168979[] = {({ const Value t168980 = P15_76027; ({ const Value t168981[] = {Value(a2_76032)}; invoke(t168980, NM(108), SITE(112829), t168981, uint32_t(1)); }); }), ({ const Value t168982 = P15_76027; ({ const Value t168983[] = {Value((h4_76033 + 4.6))}; invoke(t168982, NM(256), SITE(112830), t168983, uint32_t(1)); }); }), Value((13.0 * num(get(P15_76027, NM(250), SITE(112831))))), Value((4.6 * num(get(P15_76027, NM(250), SITE(112832)))))}; invoke(t168978, NM(44), SITE(112833), t168979, uint32_t(4)); }); });
}
}
(void)({ const Value t168984[] = {K_76023, P15_76027, listed({listed({Value((a2_76032 + 2.0)), Value((h4_76033 - 0.3))}), listed({Value((a2_76032 + 6.5)), Value((h4_76033 - 0.3))}), listed({Value((a2_76032 + 11.0)), Value((h4_76033 - 0.3))})}), G.WARM17_2661, Value(1.0), Value(1.6)}; call(G.lampRow_2482, undefined, t168984, uint32_t(6)); });
}
} }
return undefined;
}
// gullflock 85473
Value w12400(const Call& c) { Globals& G = *now_; (void)c;     Value K_76260 = c[0]; Value q2_76261 = c[1]; Value T5_76262 = c[2]; 
double n3_76263 = (9.0 + double(i32((num(({ const Value t169648 = T5_76262; ({ const Value t169649[] = {Value(1.0)}; invoke(t169648, NM(152), SITE(113208), t169649, uint32_t(1)); }); })) * 8.0)) | i32(0.0))); double close3_76264 = ((((std::fabs(({ Value t169650 = get(K_76260, NM(77), SITE(113209)); (num(t169650) - num(get(q2_76261, NM(77), SITE(113210)))); })) < 26.0) && less(get(K_76260, NM(182), SITE(113211)), Value(14.0), 1)) && less(get(q2_76261, NM(133), SITE(113212)), Value(74.0), 0)) ? 1.0 : 0.0);
(void)({ close3_76264; undefined; });
{ double j_76265 = 0.0;
for (; (j_76265 < n3_76263); (j_76265 = (j_76265 + 1.0))) {
{
Value X_76266 = ({ Value t169657 = ({ Value t169654 = get(q2_76261, NM(77), SITE(113213)); add(t169654, Value(((num(({ const Value t169652 = T5_76262; ({ const Value t169653[] = {Value((3.0 + j_76265))}; invoke(t169652, NM(152), SITE(113214), t169653, uint32_t(1)); }); })) - 0.5) * 16.0))); }); add(t169657, Value(((std::sin(({ double t169656 = (num(get(K_76260, NM(148), SITE(113216))) * 0.5); (t169656 + (j_76265 * 3.0)); })) > 0.7) ? (0.3 * std::sin(({ double t169655 = (num(get(K_76260, NM(148), SITE(113215))) * 3.0); (t169655 + j_76265); }))) : 0.0))); }); double z_76267 = ({ Value t169660 = get(q2_76261, NM(133), SITE(113217)); (num(t169660) - (4.0 * num(({ const Value t169658 = T5_76262; ({ const Value t169659[] = {Value((30.0 + j_76265))}; invoke(t169658, NM(152), SITE(113218), t169659, uint32_t(1)); }); })))); }); const Value t169662 = listOf(({ const Value t169661[] = {K_76260, X_76266, Value(z_76267)}; call(G.foot4_2473, undefined, t169661, uint32_t(3)); })); Value x_76268 = element(t169662, 0.0); Value y_76269 = element(t169662, 1.0); Value m3_76270 = element(t169662, 2.0); Value P15_76271 = ({ const Value t169663[] = {K_76260, x_76268, y_76269, m3_76270, get(T5_76262, NM(254), SITE(113219)), Value((less(({ const Value t169664 = T5_76262; ({ const Value t169665[] = {Value((50.0 + j_76265))}; invoke(t169664, NM(152), SITE(113220), t169665, uint32_t(1)); }); }), Value(0.7), 0) ? 1.0 : (-1.0)))}; call(G.pen5_2427, undefined, t169663, uint32_t(6)); });
(void)({ const Value t169666 = P15_76271; ({ const Value t169667[] = {listed({listed({Value((-0.26)), Value(0.2)}), listed({Value(0.0), Value(0.08), Value(0.16), Value(0.16)}), listed({Value(0.24), Value(0.3), Value(0.14), Value(0.34)}), listed({Value(0.04), Value(0.36), Value(0.02), Value(0.28)}), listed({Value((-0.1)), Value(0.28), Value((-0.26)), Value(0.2)})}), ({ const Value t169668 = T5_76262; ({ const Value t169669[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; invoke(t169668, NM(176), SITE(113221), t169669, uint32_t(1)); }); }), Value(less(m3_76270, Value(7.0), 1))}; invoke(t169666, NM(501), SITE(113222), t169667, uint32_t(3)); }); });
(void)({ const Value t169670 = P15_76271; ({ const Value t169671[] = {listed({listed({listed({Value((-0.28)), Value(0.22)}), listed({Value(0.0), Value(0.26)})})}), ({ const Value t169672 = T5_76262; ({ const Value t169673[] = {listed({Value(130.0), Value(138.0), Value(144.0)})}; invoke(t169672, NM(176), SITE(113223), t169673, uint32_t(1)); }); }), Value(Jmax(1.0, (0.07 * num(m3_76270))))}; invoke(t169670, NM(261), SITE(113224), t169671, uint32_t(3)); }); });
}
} }
return undefined;
}
// dunewalk 87373
Value w12539(const Call& c) { Globals& G = *now_; (void)c;     Value K_77135 = c[0]; Value i_77136 = c[1]; Value T5_77137 = c[2]; 
Value P15_77138 = ({ const Value t172113[] = {K_77135, T5_77137}; call(G.P04_2735, undefined, t172113, uint32_t(2)); }); const Value t172114 = T5_77137; needObject(t172114); Value mat5_77139 = get(t172114, NM(255), SITE(114726)); Value r_77140 = get(t172114, NM(152), SITE(114727)); Value w_77141 = ({ const Value t172115[] = {listed({Value(200.0), Value(188.0), Value(164.0)})}; call(mat5_77139, undefined, t172115, uint32_t(1)); }); Value w2_77142 = ({ const Value t172116[] = {listed({Value(176.0), Value(162.0), Value(138.0)})}; call(mat5_77139, undefined, t172116, uint32_t(1)); });
(void)({ const Value t172117 = P15_77138; ({ const Value t172118[] = {({ const Value t172119[] = {P15_77138, Value((-26.0)), Value(26.0), Value(14.0), Value(0.0), Value(2.4)}; call(G.rows__2775, undefined, t172119, uint32_t(6)); }), w2_77142, Value(Jmax(1.3, (0.2 * num(get(P15_77138, NM(250), SITE(114728))))))}; invoke(t172117, NM(261), SITE(114729), t172118, uint32_t(3)); }); });
(void)({ const Value t172120 = P15_77138; ({ const Value t172121[] = {Value((-26.0)), Value(1.5), Value(52.0), Value(0.25), w_77141}; invoke(t172120, NM(107), SITE(114730), t172121, uint32_t(5)); }); });
(void)({ const Value t172122 = P15_77138; ({ const Value t172123[] = {listed({listed({listed({Value((-26.0)), Value(2.5)}), listed({Value(26.0), Value(2.5)})}), listed({listed({Value((-26.0)), Value(2.0)}), listed({Value(26.0), Value(2.0)})})}), w_77141, Value(1.2)}; invoke(t172122, NM(261), SITE(114731), t172123, uint32_t(3)); }); });
(void)({ const Value t172124 = P15_77138; ({ const Value t172125[] = {listed({listed({listed({Value((-26.0)), Value(1.6)}), listed({Value((-30.0)), Value(0.1)})}), listed({listed({Value((-26.0)), Value(2.5)}), listed({Value((-30.0)), Value(1.0)})}), listed({listed({Value(26.0), Value(1.6)}), listed({Value(30.0), Value(0.1)})}), listed({listed({Value(26.0), Value(2.5)}), listed({Value(30.0), Value(1.0)})})}), w_77141, Value(1.3)}; invoke(t172124, NM(261), SITE(114732), t172125, uint32_t(3)); }); });
(void)({ const Value t172126 = P15_77138; ({ const Value t172127[] = {({ const Value t172128 = listed({Value((-5.0)), Value(5.0)}); ({ const Value t172129[] = {Value(function(w12540, "", 1, {}, 2))}; invoke(t172128, NM(16), SITE(114733), t172129, uint32_t(1)); }); }), w_77141, Value(Jmax(1.5, (0.26 * num(get(P15_77138, NM(250), SITE(114734))))))}; invoke(t172126, NM(261), SITE(114735), t172127, uint32_t(3)); }); });
(void)({ const Value t172130 = P15_77138; ({ const Value t172131[] = {listed({listed({Value((-6.6)), Value(4.4)}), listed({Value((-1.0)), Value(7.0)}), listed({Value(1.0), Value(7.0)}), listed({Value(6.6), Value(4.4)})}), ({ const Value t172132[] = {({ Value t172133 = listed({listed({Value(120.0), Value(160.0), Value(170.0)}), listed({Value(206.0), Value(212.0), Value(212.0)}), listed({Value(196.0), Value(104.0), Value(84.0)})}); element(t172133, Jmod(num(get(i_77136, NM(131), SITE(114736))), 3.0)); })}; call(mat5_77139, undefined, t172132, uint32_t(1)); })}; invoke(t172130, NM(260), SITE(114737), t172131, uint32_t(2)); }); });
(void)({ const Value t172134 = P15_77138; ({ const Value t172135[] = {Value((-3.6)), Value(1.75), Value(2.6), Value(0.5), w2_77142}; invoke(t172134, NM(107), SITE(114738), t172135, uint32_t(5)); }); });
if (truthy(({ const Value t172136[] = {K_77135}; call(G.day13_2740, undefined, t172136, uint32_t(1)); }))) {
{

(void)({ const Value t172137[] = {K_77135, P15_77138, Value((-2.8)), Value(2.2), f12541(({ Value t172138 = G.SHADE_2667; element(t172138, Jmod(num(get(i_77136, NM(131), SITE(114739))), 6.0)); }), mat5_77139), f12541(listed({Value(188.0), Value(146.0), Value(116.0)}), mat5_77139)}; call(G.body_2745, undefined, t172137, uint32_t(6)); });
(void)({ const Value t172139[] = {K_77135, P15_77138, Value((-1.6)), Value(2.2), f12541(({ Value t172140 = G.SHADE_2667; element(t172140, Jmod(num(add(get(i_77136, NM(131), SITE(114740)), Value(2.0))), 6.0)); }), mat5_77139), f12541(listed({Value(150.0), Value(108.0), Value(84.0)}), mat5_77139)}; call(G.body_2745, undefined, t172139, uint32_t(6)); });
const Value t172144 = listOf(({ const Value t172141[] = {({ Value t172143 = get(K_77135, NM(148), SITE(114741)); add(t172143, Value((num(({ const Value t172142[] = {Value(1.0)}; call(r_77140, undefined, t172142, uint32_t(1)); })) * 40.0))); }), Value(0.9), Value(21.0)}; call(G.turn_2704, undefined, t172141, uint32_t(3)); })); Value a2_77145 = element(t172144, 0.0);
(void)({ const Value t172145 = P15_77138; ({ const Value t172146[] = {Value((num(a2_77145) - 0.2)), Value(2.3), Value(0.4), Value(0.9), f12541(({ Value t172147 = G.SHADE_2667; element(t172147, Jmod(num(add(get(i_77136, NM(131), SITE(114742)), Value(3.0))), 6.0)); }), mat5_77139), Value(false)}; invoke(t172145, NM(107), SITE(114743), t172146, uint32_t(6)); }); });
(void)({ const Value t172148 = P15_77138; ({ const Value t172149[] = {a2_77145, Value(3.4), Value(0.15), f12541(listed({Value(188.0), Value(146.0), Value(116.0)}), mat5_77139), Value(false)}; invoke(t172148, NM(246), SITE(114744), t172149, uint32_t(5)); }); });
(void)({ const Value t172150 = P15_77138; ({ const Value t172151[] = {listed({listed({listed({Value((num(a2_77145) - 0.08)), Value(1.75)}), listed({a2_77145, Value(2.35)})}), listed({listed({add(a2_77145, Value(0.12)), Value(1.75)}), listed({a2_77145, Value(2.35)})})}), f12541(listed({Value(200.0), Value(186.0), Value(156.0)}), mat5_77139), Value(1.6)}; invoke(t172150, NM(261), SITE(114745), t172151, uint32_t(3)); }); });
(void)({ const Value t172152 = P15_77138; ({ const Value t172153[] = {listed({listed({Value((num(a2_77145) - 0.9)), Value(2.7)}), listed({a2_77145, Value(3.0), add(a2_77145, Value(1.2)), Value(2.8)}), listed({a2_77145, Value(2.56), Value((num(a2_77145) - 0.9)), Value(2.7)})}), f12541(listed({Value(240.0), Value(214.0), Value(104.0)}), mat5_77139)}; invoke(t172152, NM(501), SITE(114746), t172153, uint32_t(2)); }); });
}
}
(void)({ const Value t172154 = P15_77138; ({ const Value t172155[] = {Value(9.4), Value(2.5), Value(1.7), Value(1.3), ({ const Value t172156[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_77139, undefined, t172156, uint32_t(1)); })}; invoke(t172154, NM(107), SITE(114747), t172155, uint32_t(5)); }); });
(void)({ const Value t172157 = P15_77138; ({ const Value t172158[] = {TX(8463), Value(10.25), Value(3.3), Value(0.3), ({ const Value t172159 = K_77135; ({ const Value t172160[] = {G.WHITE17_2727, Value(0.95)}; invoke(t172159, NM(248), SITE(114748), t172160, uint32_t(2)); }); })}; invoke(t172157, NM(37), SITE(114749), t172158, uint32_t(5)); }); });
(void)({ const Value t172161 = P15_77138; ({ const Value t172162[] = {TX(8337), Value(10.25), Value(2.86), Value(0.3), ({ const Value t172163 = K_77135; ({ const Value t172164[] = {G.WHITE17_2727, Value(0.95)}; invoke(t172163, NM(248), SITE(114750), t172164, uint32_t(2)); }); })}; invoke(t172161, NM(37), SITE(114751), t172162, uint32_t(5)); }); });
return undefined;
}
// function 88747
Value w12682(const Call& c) { (void)c;   const double a2_78037 = num(c.fn->held_()[0]);  Value __78043 = c[0]; Value e_78044 = c[1]; 
return listed({listed({Value(((a2_78037 + 6.5) + (num(e_78044) * 6.5))), Value(4.0)}), listed({Value(((a2_78037 + 6.5) + (num(e_78044) * 6.5))), Value(31.0)})});
}
// plain5 88841
Value w12697(const Call& c) { Globals& G = *now_; (void)c;     Value X_78093 = c[0]; Value z_78094 = c[1]; Value base10_78095 = c[2]; Value k_78096 = c[3]; Value sd_78097 = c[4]; 
Value n3_78098 = ({ const Value t174994[] = {sd_78097, k_78096, X_78093, Value(((num(z_78094) * 0.42) + 230.0)), Value(((num(z_78094) * 0.15) + 70.0)), Value(((num(z_78094) * 0.05) + 22.0))}; call(G.N32_2815, undefined, t174994, uint32_t(6)); });
return Value(({ double t174997 = ({ double t174995 = (num(base10_78095) - 0.8); (t174995 + ((Jmin(num(z_78094), 1400.0) * 0.0011) * num(n3_78098))); }); (t174997 + (less(z_78094, Value(1500.0), 1) ? (4.0 + ({ double t174996 = (0.0009 * num(z_78094)); (t174996 * num(add(Value(1.0), n3_78098))); })) : 0.0)); }));
}
// species 89259
Value w12722(const Call& c) { (void)c;     Value r_78122 = c[0]; 
return (less(r_78122, Value(0.4), 0) ? listed({TX(2091), Value(10.0), Value(15.0)}) : (less(r_78122, Value(0.7), 0) ? listed({TX(2090), Value(7.0), Value(11.0)}) : listed({TX(2092), Value(7.0), Value(11.0)})));
}
// may 93143
Value w13014(const Call& c) { (void)c;   const Value q2_79233 = c.fn->held_()[0];  Value X_79253 = c[0]; Value z_79254 = c[1]; 
return Value(({ double t177228 = (num(get(q2_79233, NM(444), SITE(117642))) * 0.8); (t177228 * std::sqrt(Jmax(0.0, (1.0 - ({ double t177227 = ({ double t177226 = Jpow((num(X_79253) - num(get(q2_79233, NM(1088), SITE(117643)))), 2.0); (t177226 + Jpow(({ double t177225 = (60.0 - num(z_79254)); (t177225 - num(get(q2_79233, NM(1646), SITE(117644)))); }), 2.0)); }); (t177227 / Jpow(num(get(q2_79233, NM(115), SITE(117645))), 2.0)); }))))); }));
}
// arc2 94347
Value f13080(double k_79496, double a2_79497, Value c2_79485, Value X_79488, double R4_79490, Value y_79492, double H6_79491) { if (missing(a2_79497)) a2_79497 = 0.0; 
(void)({ const Value t177797 = c2_79485; invoke(t177797, NM(174), SITE(117930), nullptr, uint32_t(0)); });
{ double e_79498 = 0.0;
for (; (e_79498 <= 28.0); (e_79498 = (e_79498 + 1.0))) {
{
double u_79499 = (M_PI * (1.0 - (e_79498 / 28.0)));
(void)({ const Value t177799 = c2_79485; ({ const Value t177800[] = {add(X_79488, Value(((std::cos(u_79499) * R4_79490) * k_79496))), Value(((num(y_79492) - ((Jpow(std::sin(u_79499), 0.86) * H6_79491) * k_79496)) + a2_79497))}; invoke(t177799, NM(180), SITE(117931), t177800, uint32_t(2)); }); });
}
} }
(void)({ const Value t177801 = c2_79485; invoke(t177801, NM(179), SITE(117932), nullptr, uint32_t(0)); });
return undefined;
}
// species 96429
Value w13224(const Call& c) { (void)c;     Value r_80399 = c[0]; 
return (less(r_80399, Value(0.8), 0) ? listed({TX(8656), Value(0.7), Value(3.4)}) : listed({TX(8657), Value(0.5), Value(1.6)}));
}
// function 98126
Value w13356(const Call& c) { Globals& G = *now_; (void)c;   const Value K_81065 = c.fn->held_()[0]; const Value P15_81066 = c.fn->held_()[1]; const Value G17_81069 = c.fn->held_()[2]; const double n3_81072 = num(c.fn->held_()[3]); const Value X_81070 = c.fn->held_()[4];   
return ({ const Value t181363[] = {K_81065, P15_81066, Value(0.0), Value((num(G17_81069) * 0.5)), Value(n3_81072), X_81070}; call(G.oldshop_3238, undefined, t181363, uint32_t(6)); });
}
// townhouse2 98143
Value w13362(const Call& c) { Globals& G = *now_; (void)c;     Value l_81087 = restArgs(c, 0); 
return ({ Arr* t181373 = array(3); t181373->push(TX(8678)); t181373->push(G.townhouse__6836); spread(t181373, l_81087); const Value t181373r = call(G.whole_3215, undefined, t181373->a, uint32_t(t181373->n)); keep(t181373); t181373r; });
}
// lantern 98654
Value w13373(const Call& c) { Globals& G = *now_; (void)c;     Value K_81129 = c[0]; Value P15_81130 = c[1]; Value x_81131 = c[2]; Value t181428 = c[3]; if (t181428.undef()) t181428 = Value(1.9); Value h4_81132 = t181428; Value t181429 = c[4]; if (t181429.undef()) t181429 = listed({Value(164.0), Value(162.0), Value(152.0)}); Value q2_81133 = t181429; 
Value f3_81134 = ({ const Value t181431 = ({ const Value t181430[] = {K_81129}; call(G.near6_2424, undefined, t181430, uint32_t(1)); }); ({ const Value t181432[] = {q2_81133}; call(t181431, undefined, t181432, uint32_t(1)); }); }); double k_81135 = (num(h4_81132) / 1.9); Value n3_81136 = ({ const Value t181433[] = {K_81129}; call(G.eve3_3157, undefined, t181433, uint32_t(1)); });
(void)({ const Value t181434 = P15_81130; ({ const Value t181435[] = {Value((num(x_81131) - (0.34 * k_81135))), Value(0.0), Value((0.68 * k_81135)), Value((0.2 * k_81135)), f3_81134}; invoke(t181434, NM(107), SITE(119926), t181435, uint32_t(5)); }); });
(void)({ const Value t181436 = P15_81130; ({ const Value t181437[] = {Value((num(x_81131) - (0.11 * k_81135))), Value((0.2 * k_81135)), Value((0.22 * k_81135)), Value((0.8 * k_81135)), f3_81134}; invoke(t181436, NM(107), SITE(119927), t181437, uint32_t(5)); }); });
(void)({ const Value t181438 = P15_81130; ({ const Value t181439[] = {Value((num(x_81131) - (0.28 * k_81135))), Value((1.0 * k_81135)), Value((0.56 * k_81135)), Value((0.14 * k_81135)), f3_81134}; invoke(t181438, NM(107), SITE(119928), t181439, uint32_t(5)); }); });
(void)({ const Value t181440 = P15_81130; ({ const Value t181441[] = {Value((num(x_81131) - (0.2 * k_81135))), Value((1.14 * k_81135)), Value((0.4 * k_81135)), Value((0.34 * k_81135)), ({ const Value t181442 = K_81129; ({ const Value t181443[] = {({ const Value t181444 = K_81129; ({ const Value t181445[] = {({ const Value t181446 = get(K_81129, NM(186), SITE(119929)); ({ const Value t181447[] = {listed({Value(120.0), Value(116.0), Value(104.0)})}; invoke(t181446, NM(282), SITE(119930), t181447, uint32_t(1)); }); }), listed({Value(255.0), Value(206.0), Value(130.0)}), n3_81136}; invoke(t181444, NM(249), SITE(119931), t181445, uint32_t(3)); }); })}; invoke(t181442, NM(248), SITE(119932), t181443, uint32_t(1)); }); })}; invoke(t181440, NM(107), SITE(119933), t181441, uint32_t(5)); }); });
(void)({ const Value t181448 = P15_81130; ({ const Value t181449[] = {listed({listed({Value((num(x_81131) - (0.46 * k_81135))), Value((1.5 * k_81135))}), listed({Value((num(x_81131) - (0.34 * k_81135))), Value((1.5 * k_81135))}), listed({Value((num(x_81131) - (0.08 * k_81135))), Value((1.74 * k_81135))}), listed({x_81131, Value((1.94 * k_81135))}), listed({add(x_81131, Value((0.08 * k_81135))), Value((1.74 * k_81135))}), listed({add(x_81131, Value((0.34 * k_81135))), Value((1.5 * k_81135))}), listed({add(x_81131, Value((0.46 * k_81135))), Value((1.5 * k_81135))}), listed({add(x_81131, Value((0.42 * k_81135))), Value((1.44 * k_81135))}), listed({Value((num(x_81131) - (0.42 * k_81135))), Value((1.44 * k_81135))})}), f3_81134}; invoke(t181448, NM(260), SITE(119934), t181449, uint32_t(2)); }); });
if (less(n3_81136, Value(0.04), 1)) {
(void)({ const Value t181450[] = {K_81129, ({ const Value t181451 = P15_81130; ({ const Value t181452[] = {x_81131}; invoke(t181451, NM(108), SITE(119935), t181452, uint32_t(1)); }); }), ({ const Value t181453 = P15_81130; ({ const Value t181454[] = {Value((1.3 * k_81135))}; invoke(t181453, NM(256), SITE(119936), t181454, uint32_t(1)); }); }), Value((1.6 * num(get(P15_81130, NM(250), SITE(119937))))), G.WARM24_3138, Value((0.4 * num(n3_81136)))}; call(G.glow3_2428, undefined, t181450, uint32_t(6)); });
}
return undefined;
}
// px3 99731
Value f13407(Value X_81374, Value K_81359, Value z_81364) { 
return ({ const Value t182018 = K_81359; ({ const Value t182019[] = {X_81374, z_81364}; invoke(t182018, NM(311), SITE(120244), t182019, uint32_t(2)); }); });
}
// neon 100826
Value w13509(const Call& c) { Globals& G = *now_; (void)c;     Value t_82109 = c[0]; 
return Value(Jmin(1.0, ({ double t184034 = (0.1 + (0.5 * num(({ const Value t184032[] = {t_82109, Value(13.0), Value(3.0)}; call(G.bump_3320, undefined, t184032, uint32_t(3)); })))); (t184034 + (0.95 * num(({ const Value t184033[] = {t_82109, Value(20.5), Value(2.6)}; call(G.bump_3320, undefined, t184033, uint32_t(3)); })))); })));
}
// bow2 103108
Value w13707(const Call& c) { (void)c;     Value p_83159 = c[0]; Value o_83160 = c[1]; 
Value k_83161 = (less(o_83160, Value(0.0), 0) ? get(p_83159, NM(3137), SITE(122844)) : get(p_83159, NM(1405), SITE(122845))); double d_83162 = std::fabs(num(o_83160));
if ((!less(k_83161, Value(0.00002), 1) || (d_83162 < 60.0))) {
return o_83160;
}
double R4_83163 = ((0.9 / num(k_83161)) - 60.0);
return Value((Jsign(num(o_83160)) * (60.0 + (R4_83163 * std::tanh(((d_83162 - 60.0) / R4_83163))))));
}
// bent 103313
Value w13738(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_83305 = c[0]; 
return Value(!(({ Value t187033 = element(a2_83305, 1.0); less(t187033, Value((num(element(a2_83305, 0.0)) * 1.11)), 1); }) && ({ Value t187034 = element(a2_83305, 1.0); less(t187034, Value((num(element(a2_83305, 2.0)) * 1.25)), 1); })));
}
// sheetOf 103323
Value w13741(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_83308 = c[0]; Value h4_83309 = c[1]; 
Value m3_83310 = ({ const Value t187043 = self; Value t187042 = get(t187043, NM(2623), SITE(123039)); if (!truthy(t187042)) { t187042 = construct(global(NM(412), SITE(123041)), nullptr, uint32_t(0)); set(t187043, NM(2623), t187042, SITE(123040)); } t187042; }); Value k_83311 = add(Value((num(w_83308) * 10000.0)), h4_83309);
Value c2_83312 = ({ const Value t187044 = m3_83310; ({ const Value t187045[] = {k_83311}; invoke(t187044, NM(191), SITE(123042), t187045, uint32_t(1)); }); });
if (truthy(c2_83312)) {
{
(void)({ const Value t187046 = m3_83310; ({ const Value t187047[] = {k_83311}; invoke(t187046, NM(516), SITE(123043), t187047, uint32_t(1)); }); });
(void)({ const Value t187048 = m3_83310; ({ const Value t187049[] = {k_83311, c2_83312}; invoke(t187048, NM(194), SITE(123044), t187049, uint32_t(2)); }); });
return c2_83312;
}
}
double sum5_83313 = (num(w_83308) * num(h4_83309));
for (Walk t187050(({ const Value t187051 = m3_83310; invoke(t187051, NM(1319), SITE(123045), nullptr, uint32_t(0)); })); t187050.next();) { Value q2_83314 = t187050.now();
(void)(sum5_83313 = ({ double t187053 = sum5_83313; (t187053 + ({ Value t187052 = get(get(q2_83314, NM(1523), SITE(123046)), NM(27), SITE(123047)); (num(t187052) * num(get(get(q2_83314, NM(1523), SITE(123048)), NM(40), SITE(123049)))); })); }));
}
for (Walk t187054(m3_83310); t187054.next();) { const Value t187055 = listOf(t187054.now()); Value n3_83315 = element(t187055, 0.0); Value q2_83316 = element(t187055, 1.0);
{
if ((sum5_83313 < 8000000.0)) {
break;
}
(void)(sum5_83313 = ({ double t187057 = sum5_83313; (t187057 - ({ Value t187056 = get(get(q2_83316, NM(1523), SITE(123050)), NM(27), SITE(123051)); (num(t187056) * num(get(get(q2_83316, NM(1523), SITE(123052)), NM(40), SITE(123053)))); })); }));
(void)({ Value t187060 = get(q2_83316, NM(1523), SITE(123056)); ({ const double t187059 = ({ const double t187058 = 1.0; set(get(q2_83316, NM(1523), SITE(123054)), NM(40), Value(t187058), SITE(123055)); t187058; }); set(t187060, NM(27), Value(t187059), SITE(123057)); t187059; }); });
(void)({ const Value t187061 = m3_83310; ({ const Value t187062[] = {n3_83315}; invoke(t187061, NM(516), SITE(123058), t187062, uint32_t(1)); }); });
}
}
(void)({ const Value t187063 = m3_83310; ({ const Value t187064[] = {k_83311, (c2_83312 = ({ const Value t187065[] = {w_83308, h4_83309}; call(G.sheet_3392, undefined, t187065, uint32_t(2)); }))}; invoke(t187063, NM(194), SITE(123059), t187064, uint32_t(2)); }); });
return c2_83312;
}
// cross2 103571
Value w13768(const Call& c) { Globals& G = *now_; (void)c;     Value w_83406 = c[0]; Value i_83407 = c[1]; Value W9_83408 = c[2]; Value n3_83409 = c[3]; Value asia2_83410 = c[4]; Value k_83411 = c[5]; 
return Value((num(add(i_83407, Value(({ double t187215 = (truthy(asia2_83410) ? 0.22 : 0.1); (t187215 * num(({ const Value t187214[] = {get(w_83406, NM(131), SITE(123207)), Value((truthy(asia2_83410) ? 1409.0 : 3409.0)), add(i_83407, k_83411), n3_83409}; call(G.hash_228, undefined, t187214, uint32_t(4)); }))); })))) * num(W9_83408)));
}
// dim4 104682
Value w13802(const Call& c) { (void)c;     Value c2_83507 = c[0]; Value k_83508 = c[1]; 
return listed({Value((num(element(c2_83507, 0.0)) * num(k_83508))), Value((num(element(c2_83507, 1.0)) * num(k_83508))), Value((num(element(c2_83507, 2.0)) * num(k_83508)))});
}
// p 104869
Value f13831(double x_83787, double y_83788, Value a2_83728, double s2_83741, double d_83781, double o_83742, Value g_83743) { 
return ({ const Value t187805[] = {Value((s2_83741 + d_83781)), Value((o_83742 + x_83787)), add(g_83743, Value(y_83788))}; call(a2_83728, undefined, t187805, uint32_t(3)); });
}
// ground5 109518
Value f14147(Value p_85644, Value side7_85645, Value d_85646, Value sc_85622) { 
return (less(d_85646, Value(0.5), 0) ? Value((num(get(p_85644, NM(215), SITE(125695))) - 0.02)) : ({ const Value t191813 = sc_85622; ({ const Value t191814[] = {p_85644, side7_85645, add((less(side7_85645, Value(0.0), 0) ? get(p_85644, NM(1688), SITE(125696)) : get(p_85644, NM(1689), SITE(125697))), d_85646), get(p_85644, NM(77), SITE(125698))}; invoke(t191813, NM(1194), SITE(125699), t191814, uint32_t(4)); }); }));
}
// fogAt 109608
Value w14157(const Call& c) { Globals& G = *now_; (void)c;     Value kind3_85727 = c[0]; Value day17_85728 = c[1]; 
return ({ const Value t191845[] = {({ const Value t191846[] = {element(G.FOG_3653, kind3_85727), listed({Value(18.0), Value(24.0), Value(44.0)}), Value(0.62)}; call(G.mixc10_3649, undefined, t191846, uint32_t(3)); }), element(G.FOG_3653, kind3_85727), day17_85728}; call(G.mixc10_3649, undefined, t191845, uint32_t(3)); });
}
// function 110260
Value w14305(const Call& c) { (void)c;     Value v_86522 = c[0]; 
return Value(less(v_86522, Value(0.4), 1));
}
// u 110743
double f14410(Value m3_87014, Value d_86993, Value e_86992, Value N8_86983) { 
return (num(({ Value t193758 = get(d_86993, NM(7), SITE(127081)); add(t193758, Value(({ double t193757 = ({ Value t193756 = (truthy(get(e_86992, NM(1013), SITE(127084))) ? Value((num(({ Value t193755 = element(get(d_86993, NM(107), SITE(127082)), 0.0); add(t193755, element(get(d_86993, NM(107), SITE(127083)), 2.0)); })) - num(m3_87014))) : m3_87014); (num(t193756) - num(element(get(d_86993, NM(107), SITE(127085)), 0.0))); }); (t193757 * num(get(d_86993, NM(581), SITE(127086)))); }))); })) / num(N8_86983));
}
// beside3 111664
Value w14465(const Call& c) { Globals& G = *now_; (void)c;     Value p_87258 = c[0]; Value l_87259 = c[1]; 
double g_87260 = 1000000000.0; double y02_87261 = 1000000000.0; double y12_87262 = (-1000000000.0);
for (Walk t194090(p_87258); t194090.next();) { Value q2_87263 = t194090.now();
{
(void)(y02_87261 = ({ double t194091 = y02_87261; Jmin(t194091, num(element(q2_87263, 1.0))); }));
(void)(y12_87262 = ({ double t194092 = y12_87262; Jmax(t194092, num(element(q2_87263, 1.0))); }));
}
}
{ double e_87264 = 0.0;
for (; (e_87264 < 4.0); (e_87264 = (e_87264 + 1.0))) {
{
Value s2_87265 = ({ const Value t194094[] = {p_87258, ({ const Value t194095[] = {({ const Value t194096[] = {element(l_87259, 1.0), element(l_87259, 3.0), Value((e_87264 / 3.0))}; call(G.mix3_225, undefined, t194096, uint32_t(3)); }), Value((y02_87261 + 0.01)), Value((y12_87262 - 0.01))}; call(G.clamp4_224, undefined, t194095, uint32_t(3)); })}; call(G.span5_3672, undefined, t194094, uint32_t(2)); });
if (truthy(s2_87265)) {
(void)(g_87260 = ({ double t194104 = g_87260; Jmin(t194104, ({ double t194103 = ({ double t194099 = ({ Value t194097 = element(s2_87265, 0.0); (num(t194097) - num(element(l_87259, 2.0))); }); Jmax(Jmax(0.0, t194099), ({ Value t194098 = element(l_87259, 0.0); (num(t194098) - num(element(s2_87265, 1.0))); })); }); Jhypot(t194103, ({ double t194102 = ({ double t194100 = y02_87261; (t194100 - num(element(l_87259, 3.0))); }); Jmax(Jmax(0.0, t194102), ({ Value t194101 = element(l_87259, 1.0); (num(t194101) - y12_87262); })); })); })); }));
}
}
} }
return Value(g_87260);
}
// function 111905
Value w14473(const Call& c) { (void)c;     Value s2_87288 = c[0]; 
return Value((less(get(s2_87288, NM(4), SITE(127401)), Value(1.6), 1) && less(get(s2_87288, NM(197), SITE(127402)), Value(1.4), 1)));
}
// BACK 112203
Value w14479(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.BACK2_3775);
}
// barrier 112209
Value w14485(const Call& c) { Globals& G = *now_; (void)c;      
return G.barrier_7015;
}
// clear 112605
Value w14525(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t194273 = get(self, NM(631), SITE(127498)); ({ const Value t194274[] = {Value(0.0)}; invoke(t194273, NM(176), SITE(127499), t194274, uint32_t(1)); }); });
(void)({ const Value t194275 = get(self, NM(1016), SITE(127500)); ({ const Value t194276[] = {Value(0.0)}; invoke(t194275, NM(176), SITE(127501), t194276, uint32_t(1)); }); });
(void)({ const Value t194277 = get(self, NM(826), SITE(127502)); ({ const Value t194278[] = {Value(0.0)}; invoke(t194277, NM(176), SITE(127503), t194278, uint32_t(1)); }); });
(void)({ const double t194281 = ({ const double t194280 = ({ const double t194279 = 0.0; set(self, NM(3207), Value(t194279), SITE(127504)); t194279; }); set(self, NM(3208), Value(t194280), SITE(127505)); t194280; }); set(self, NM(2601), Value(t194281), SITE(127506)); t194281; });
(void)({ const Value t194282 = get(self, NM(551), SITE(127507)); ({ const Value t194283[] = {Value(0.0)}; invoke(t194282, NM(176), SITE(127508), t194283, uint32_t(1)); }); });
return undefined;
}
// function 114338
Value w14587(const Call& c) { (void)c;     Value q2_87628 = c[0]; 
return q2_87628;
}
// dale 114556
Value w14618(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_87784 = c[0]; 
Value M7_87785 = ({ const Value t195346 = self; Value t195345 = get(t195346, NM(3236), SITE(128267)); if (t195345.none()) { t195345 = construct(global(NM(412), SITE(128269)), nullptr, uint32_t(0)); set(t195346, NM(3236), t195345, SITE(128268)); } t195345; });
Value v_87786 = ({ const Value t195347 = M7_87785; ({ const Value t195348[] = {k_87784}; invoke(t195347, NM(191), SITE(128270), t195348, uint32_t(1)); }); });
if (({ Value t195349 = v_87786; equal(t195349, ({ 0.0; undefined; })); })) {
{
if (less(get(M7_87785, NM(192), SITE(128271)), Value(900.0), 1)) {
(void)({ const Value t195350 = M7_87785; invoke(t195350, NM(193), SITE(128272), nullptr, uint32_t(0)); });
}
double a2_87787 = (num(k_87784) * G.PIECE_3829);
(void)({ const Value t195351 = M7_87785; ({ const Value t195352[] = {k_87784, (v_87786 = ({ const bool t195357 = !truthy(get(get(self, NM(4), SITE(128273)), NM(117), SITE(128274))); !t195357 ? Value(t195357) : ({ const Value t195355 = ({ const Value t195353 = get(self, NM(4), SITE(128275)); ({ const Value t195354[] = {Value((a2_87787 - 700.0)), Value(((a2_87787 + G.PIECE_3829) + 700.0)), TX(60)}; invoke(t195353, NM(74), SITE(128276), t195354, uint32_t(3)); }); }); ({ const Value t195356[] = {Value(function(w14619, "", 1, {Value(a2_87787)}, 2))}; invoke(t195355, NM(55), SITE(128277), t195356, uint32_t(1)); }); }); }))}; invoke(t195351, NM(194), SITE(128278), t195352, uint32_t(2)); }); });
}
}
return v_87786;
}
// fold 114570
Value w14621(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_87790 = c[0]; Value k_87791 = c[1]; 
double a2_87792 = (num(k_87791) * G.PIECE_3829);
return Value(({ double t195367 = (truthy(({ const Value t195362 = self; ({ const Value t195363[] = {Value((num(k_87791) - 1.0))}; invoke(t195362, NM(1707), SITE(128284), t195363, uint32_t(1)); }); })) ? 0.0 : (1.0 - num(({ const Value t195361[] = {Value((num(s2_87790) - a2_87792)), Value(0.0), Value(60.0)}; call(G.ease_227, undefined, t195361, uint32_t(3)); })))); Jmax(t195367, (truthy(({ const Value t195365 = self; ({ const Value t195366[] = {add(k_87791, Value(1.0))}; invoke(t195365, NM(1707), SITE(128285), t195366, uint32_t(1)); }); })) ? 0.0 : (1.0 - num(({ const Value t195364[] = {Value(((a2_87792 + G.PIECE_3829) - num(s2_87790))), Value(0.0), Value(60.0)}; call(G.ease_227, undefined, t195364, uint32_t(3)); }))))); }));
}
// function 114984
Value w14693(const Call& c) { (void)c;   const Value sh3_88211 = c.fn->held_()[0];  Value v_88214 = c[0]; 
return Value((num(v_88214) * num(sh3_88211)));
}
// function 115249
Value w14751(const Call& c) { (void)c;   const Value L3_88381 = c.fn->held_()[0]; const Value R02_88393 = c.fn->held_()[1]; const Value p_88416 = c.fn->held_()[2]; const Value col_88419 = c.fn->held_()[3];  Value A3_88449 = c[0]; Value B13_88450 = c[1]; Value C6_88451 = c[2]; Value D10_88452 = c[3]; 
return ({ const Value t196712 = L3_88381; ({ const Value t196713[] = {({ Arr* t196714 = array(2); t196714->push(p_88416); spread(t196714, A3_88449); const Value t196714r = call(R02_88393, undefined, t196714->a, uint32_t(t196714->n)); keep(t196714); t196714r; }), ({ Arr* t196715 = array(2); t196715->push(p_88416); spread(t196715, B13_88450); const Value t196715r = call(R02_88393, undefined, t196715->a, uint32_t(t196715->n)); keep(t196715); t196715r; }), ({ Arr* t196716 = array(2); t196716->push(p_88416); spread(t196716, C6_88451); const Value t196716r = call(R02_88393, undefined, t196716->a, uint32_t(t196716->n)); keep(t196716); t196716r; }), ({ Arr* t196717 = array(2); t196717->push(p_88416); spread(t196717, D10_88452); const Value t196717r = call(R02_88393, undefined, t196717->a, uint32_t(t196717->n)); keep(t196717); t196717r; }), col_88419, Value(3.0)}; invoke(t196712, NM(1650), SITE(129498), t196713, uint32_t(6)); }); });
}
// function 115441
Value w14795(const Call& c) { (void)c;   const Value X_88667 = c.fn->held_()[0]; const Value z_88657 = c.fn->held_()[1];  Value q3_88692 = c[0]; 
return Value(((less(X_88667, Value((num(get(q3_88692, NM(77), SITE(129822))) - 6.0)), 1) && less(X_88667, add(get(q3_88692, NM(75), SITE(129823)), Value(6.0)), 0)) && less(z_88657, Value(300.0), 0)));
}
// over 115478
Value w14801(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_88709 = c[0]; Value X_88710 = c[1]; 
return Value(({ Value t197098 = ({ const Value t197094 = self; ({ const Value t197095[] = {p_88709, Value((-1.0)), add(get(p_88709, NM(1688), SITE(129836)), Value(0.01)), X_88710}; invoke(t197094, NM(1194), SITE(129837), t197095, uint32_t(4)); }); }); Jmin(num(t197098), num(({ const Value t197096 = self; ({ const Value t197097[] = {p_88709, Value(1.0), add(get(p_88709, NM(1689), SITE(129838)), Value(0.01)), X_88710}; invoke(t197096, NM(1194), SITE(129839), t197097, uint32_t(4)); }); }))); }));
}
// function 116614
Value w14922(const Call& c) { (void)c;     Value e_89571 = c[0]; 
return listed({get(e_89571, NM(135), SITE(132156)), get(e_89571, NM(2251), SITE(132157))});
}
// mix10 116692
Value w14934(const Call& c) { (void)c;     Value a2_89628 = c[0]; Value b_89629 = c[1]; Value t_89630 = c[2]; 
return add(a2_89628, Value(((num(b_89629) - num(a2_89628)) * num(t_89630))));
}
// function 116780
Value w14956(const Call& c) { Globals& G = *now_; (void)c;   const Value B13_89694 = c.fn->held_()[0];  Value n3_89704 = c[0]; Value i_89705 = c[1]; 
return ({ const Value t199414[] = {n3_89704, element(get(B13_89694, NM(289), SITE(132374)), i_89705), Value(0.55)}; call(G.mix10_3880, undefined, t199414, uint32_t(3)); });
}
// function 117099
Value w14974(const Call& c) { (void)c;   const Value s2_89776 = c.fn->held_()[0];  Value i_89777 = c[0]; 
return ({ const Value t199542[] = {({ const Value t199543 = s2_89776; ({ const Value t199544[] = {i_89777, add(i_89777, Value(2.0))}; invoke(t199543, NM(226), SITE(132443), t199544, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1135), SITE(132442)), undefined, t199542, uint32_t(2)); });
}
// turnOf2 118028
Value w14980(const Call& c) { (void)c;     Value a2_89796 = c[0]; Value t199571 = c[1]; if (t199571.undef()) t199571 = Value(0.0); Value pitch_89797 = t199571; Value t199572 = c[2]; if (t199572.undef()) t199572 = Value(0.0); Value roll4_89798 = t199572; 
double ca_89799 = std::cos(num(a2_89796)); double sa_89800 = std::sin(num(a2_89796)); double cp_89801 = std::cos(num(pitch_89797)); double sp_89802 = std::sin(num(pitch_89797)); double cr_89803 = std::cos(num(roll4_89798)); double sr_89804 = std::sin(num(roll4_89798));
Value f3_89805 = listed({Value((sa_89800 * cp_89801)), Value(sp_89802), Value(((-ca_89799) * cp_89801))}); Value x02_89806 = listed({Value(ca_89799), Value(0.0), Value(sa_89800)}); Value y02_89807 = listed({Value(((-sa_89800) * sp_89802)), Value(cp_89801), Value((ca_89799 * sp_89802))}); Value x_89808 = ({ const Value t199573 = x02_89806; ({ const Value t199574[] = {Value(function(w14981, "", 2, {Value(cr_89803), y02_89807, Value(sr_89804)}, 2))}; invoke(t199573, NM(16), SITE(132462), t199574, uint32_t(1)); }); }); Value y_89809 = ({ const Value t199575 = y02_89807; ({ const Value t199576[] = {Value(function(w14982, "", 2, {Value(cr_89803), x02_89806, Value(sr_89804)}, 2))}; invoke(t199575, NM(16), SITE(132463), t199576, uint32_t(1)); }); });
return ({ const Value t199577[] = {({ Arr* t199578 = array(12); spread(t199578, x_89808); t199578->push(Value(0.0)); spread(t199578, y_89809); t199578->push(Value(0.0)); t199578->push(Value((-num(element(f3_89805, 0.0))))); t199578->push(Value((-num(element(f3_89805, 1.0))))); t199578->push(Value((-num(element(f3_89805, 2.0))))); t199578->push(Value(0.0)); t199578->push(Value(0.0)); t199578->push(Value(0.0)); t199578->push(Value(0.0)); t199578->push(Value(1.0)); Value{t199578}; })}; construct(global(NM(528), SITE(132464)), t199577, uint32_t(1)); });
}
// ears2 118159
Value w15004(const Call& c) { Globals& G = *now_; (void)c;     Value P15_89898 = c[0]; Value x_89899 = c[1]; Value y_89900 = c[2]; Value t199727 = c[3]; if (t199727.undef()) t199727 = Value(17.0); Value w_89901 = t199727; Value t199728 = c[4]; if (t199728.undef()) t199728 = Value(12.0); Value h4_89902 = t199728; Value t199729 = c[5]; if (t199729.undef()) t199729 = TX(2555); Value col_89903 = t199729; Value t199730 = c[6]; if (t199730.undef()) t199730 = Value(false); Value back5_89904 = t199730; 
(void)({ const Value t199731 = P15_89898; ({ const Value t199732[] = {glue({TX(1694), Value((num(x_89899) - 5.0)), TX(1), Value((num(y_89900) - (num(h4_89902) * 0.4))), TX(2547), add(x_89899, Value(5.0)), TX(1), Value((num(y_89900) - (num(h4_89902) * 0.1)))}), Value(3.4), TX(2555), Value(1.0)}; invoke(t199731, NM(1847), SITE(132506), t199732, uint32_t(4)); }); });
Value d_89905 = ({ const Value t199733[] = {listed({add(x_89899, Value(2.0)), Value((num(y_89900) - (num(h4_89902) / 2.0))), Value(4.0)}), listed({add(x_89899, w_89901), Value(((num(y_89900) - (num(h4_89902) / 2.0)) + 1.0)), Value(4.0)}), listed({Value((num(add(x_89899, w_89901)) - 1.0)), add(y_89900, Value((num(h4_89902) / 2.0))), Value(4.0)}), listed({add(x_89899, Value(2.0)), Value((num(add(y_89900, Value((num(h4_89902) / 2.0)))) - 1.0)), Value(3.0)})}; call(G.pp_3899, undefined, t199733, uint32_t(4)); });
(void)({ const Value t199734 = P15_89898; ({ const Value t199735[] = {d_89905, col_89903}; invoke(t199734, NM(121), SITE(132507), t199735, uint32_t(2)); }); });
(void)({ const Value t199736 = P15_89898; ({ const Value t199737[] = {d_89905, Value((num(y_89900) - (num(h4_89902) / 2.0))), add(y_89900, Value((num(h4_89902) / 2.0))), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(1.0), TX(1477), Value(0.0)})})}; invoke(t199736, NM(1848), SITE(132508), t199737, uint32_t(4)); }); });
if (truthy(back5_89904)) {
(void)({ const Value t199738 = P15_89898; ({ const Value t199739[] = {({ const Value t199740[] = {listed({add(x_89899, Value(4.0)), Value(((num(y_89900) - (num(h4_89902) / 2.0)) + 2.0)), Value(2.0)}), listed({Value((num(add(x_89899, w_89901)) - 2.0)), Value(((num(y_89900) - (num(h4_89902) / 2.0)) + 2.6)), Value(2.0)}), listed({Value((num(add(x_89899, w_89901)) - 3.0)), Value((num(add(y_89900, Value((num(h4_89902) / 2.0)))) - 2.0)), Value(2.0)}), listed({add(x_89899, Value(4.0)), Value((num(add(y_89900, Value((num(h4_89902) / 2.0)))) - 2.6)), Value(2.0)})}; call(G.pp_3899, undefined, t199740, uint32_t(4)); }), Value((num(y_89900) - (num(h4_89902) / 2.0))), add(y_89900, Value((num(h4_89902) / 2.0))), listed({listed({Value(0.0), listed({Value(74.0), Value(82.0), Value(86.0)})}), listed({Value(1.0), listed({Value(128.0), Value(142.0), Value(150.0)})})})}; invoke(t199738, NM(1848), SITE(132509), t199739, uint32_t(4)); }); });
}
return undefined;
}
// lid 118680
Value w15036(const Call& c) { Globals& G = *now_; (void)c;     Value P15_89983 = c[0]; 
(void)({ const Value t200104[] = {P15_89983, G.WAGON_3930, ({ const Value t200105 = get(get(P15_89983, NM(137), SITE(132614)), NM(591), SITE(132615)); truthy(t200105) ? t200105 : TX(297); })}; call(G.livery_3933, undefined, t200104, uint32_t(3)); });
return undefined;
}
// pane4 118816
Value w15051(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90003 = c[0]; Value d_90004 = c[1]; Value y02_90005 = c[2]; Value y12_90006 = c[3]; Value t200237 = c[4]; if (t200237.undef()) t200237 = Value(1.2); Value f3_90007 = t200237; 
(void)({ const Value t200238 = P15_90003; ({ const Value t200239[] = {d_90004, Value((2.0 * num(f3_90007))), TX(1477), Value(1.0)}; invoke(t200238, NM(1847), SITE(132666), t200239, uint32_t(4)); }); });
(void)({ const Value t200240 = P15_90003; ({ const Value t200241[] = {d_90004, y02_90005, y12_90006, listed({listed({Value(0.0), listed({Value(27.0), Value(34.0), Value(39.0)})}), listed({Value(0.55), listed({Value(38.0), Value(48.0), Value(55.0)})}), listed({Value(1.0), G.SKY3_3910})})}; invoke(t200240, NM(1848), SITE(132667), t200241, uint32_t(4)); }); });
return undefined;
}
// face 119589
Value w15104(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90144 = c[0]; 
(void)({ const Value t201105 = P15_90144; ({ const Value t201106[] = {({ const Value t201107[] = {Value((-101.0)), Value(74.0), Value(101.0), Value(100.0)}; call(G.bx_3900, undefined, t201107, uint32_t(4)); }), TX(2607)}; invoke(t201105, NM(196), SITE(132897), t201106, uint32_t(2)); }); });
return undefined;
}
// lid 122580
Value w15327(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90710 = c[0]; 
(void)({ const Value t204431 = P15_90710; ({ const Value t204432[] = {({ const Value t204433[] = {Value((-108.0)), Value(120.0), Value(108.0), Value(136.0)}; call(G.bx_3900, undefined, t204433, uint32_t(4)); }), TX(2607), Value(0.9)}; invoke(t204431, NM(196), SITE(133940), t204432, uint32_t(3)); }); });
return undefined;
}
// round10 123094
Value w15386(const Call& c) { (void)c;     Value P15_90820 = c[0]; Value d_90821 = c[1]; Value w_90822 = c[2]; Value top3_90823 = c[3]; Value t204978 = c[4]; if (t204978.undef()) t204978 = Value(14.0); Value low9_90824 = t204978; Value t204979 = c[5]; if (t204979.undef()) t204979 = Value(62.0); Value belt2_90825 = t204979; 
(void)({ const Value t204980 = P15_90820; ({ const Value t204981[] = {d_90821, low9_90824, belt2_90825, listed({listed({Value(0.0), TX(1816), Value(0.85)}), listed({Value(0.45), TX(1470), Value(0.5)}), listed({Value(1.0), TX(1470), Value(0.0)})})}; invoke(t204980, NM(251), SITE(134101), t204981, uint32_t(4)); }); });
(void)({ const Value t204982 = P15_90820; ({ const Value t204983[] = {d_90821, Value(((-num(w_90822)) / 2.0)), Value((num(w_90822) / 2.0)), listed({listed({Value(0.0), TX(1816), Value(0.75)}), listed({Value(0.05), TX(1816), Value(0.42)}), listed({Value(0.16), TX(1816), Value(0.0)}), listed({Value(0.84), TX(1816), Value(0.0)}), listed({Value(0.95), TX(1816), Value(0.42)}), listed({Value(1.0), TX(1816), Value(0.75)})})}; invoke(t204982, NM(1846), SITE(134102), t204983, uint32_t(4)); }); });
(void)({ const Value t204984 = P15_90820; ({ const Value t204985[] = {d_90821, belt2_90825, top3_90823, listed({listed({Value(0.0), TX(1409), Value(0.0)}), listed({Value(0.6), TX(1409), Value(0.1)}), listed({Value(1.0), TX(1409), Value(0.34)})})}; invoke(t204984, NM(251), SITE(134103), t204985, uint32_t(4)); }); });
return undefined;
}
// front 127229
Value w15549(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91831 = c[0]; 
Value c2_91832 = ({ const Value t213515[] = {P15_91831}; call(G.under8_4082, undefined, t213515, uint32_t(1)); });
(void)({ const Value t213516 = P15_91831; ({ const Value t213517[] = {({ const Value t213518[] = {TX(10920)}; call(G.shut_4056, undefined, t213518, uint32_t(1)); }), listed({Value(120.0), Value(120.0), Value(118.0)})}; invoke(t213516, NM(196), SITE(136995), t213517, uint32_t(2)); }); });
(void)({ const Value t213519[] = {P15_91831, listed({listed({Value(10.0), Value(92.0), Value(9.0)}), listed({Value(23.0), Value(86.0), Value(8.8)}), listed({Value(25.4), Value(76.0), Value(7.2)}), listed({Value(22.0), Value(60.0), Value(5.8)}), listed({Value(20.6), Value(50.0), Value(4.6)})})}; call(G.limb4_4072, undefined, t213519, uint32_t(2)); });
(void)({ const Value t213520[] = {P15_91831, listed({listed({Value(20.4), Value(49.0), Value(4.6)}), listed({Value(21.0), Value(42.6), Value(4.6)})}), G.GLOVE_4074}; call(G.limb4_4072, undefined, t213520, uint32_t(3)); });
(void)({ const Value t213521[] = {P15_91831, ({ const Value t213522[] = {TX(10921)}; call(G.half2_4054, undefined, t213522, uint32_t(1)); }), Value(88.0), Value(126.0)}; call(G.back3_4073, undefined, t213521, uint32_t(4)); });
(void)({ const Value t213523[] = {P15_91831, listed({listed({Value(19.4), Value(112.0), Value(6.8)}), listed({Value(30.0), Value(99.0), Value(5.6)}), listed({Value(31.4), Value(90.0), Value(4.0)})})}; call(G.limb4_4072, undefined, t213523, uint32_t(2)); });
Value t_91833 = ({ const Value t213524[] = {TX(10922)}; call(G.half2_4054, undefined, t213524, uint32_t(1)); });
(void)({ const Value t213525 = P15_91831; ({ const Value t213526[] = {t_91833}; invoke(t213525, NM(196), SITE(136996), t213526, uint32_t(1)); }); });
(void)({ const Value t213527 = P15_91831; ({ const Value t213528[] = {t_91833, Value(84.0), Value(100.0), listed({listed({Value(0.0), TX(1816), Value(0.8)}), listed({Value(1.0), TX(1409), Value(0.6)})})}; invoke(t213527, NM(251), SITE(136997), t213528, uint32_t(4)); }); });
(void)({ const Value t213529[] = {P15_91831, Value(121.6), Value(1.0)}; call(G.hat2_4075, undefined, t213529, uint32_t(3)); });
(void)({ const Value t213530[] = {P15_91831, TX(10923), Value(3.2), TX(1477), Value(0.1)}; call(G.tube6_4080, undefined, t213530, uint32_t(5)); });
(void)({ const Value t213531[] = {P15_91831, listed({listed({Value(29.0), Value(89.6), Value(4.0)}), listed({Value(33.0), Value(88.4), Value(4.0)})}), G.GLOVE_4074}; call(G.limb4_4072, undefined, t213531, uint32_t(3)); });
Value l_91834 = ({ const Value t213532[] = {TX(10924)}; call(G.half2_4054, undefined, t213532, uint32_t(1)); });
(void)({ const Value t213533 = P15_91831; ({ const Value t213534[] = {l_91834, c2_91832}; invoke(t213533, NM(196), SITE(136998), t213534, uint32_t(2)); }); });
(void)({ const Value t213535 = P15_91831; ({ const Value t213536[] = {l_91834, Value(14.0), Value(84.0), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(0.5), TX(1477), Value(0.08)}), listed({Value(1.0), TX(1628), Value(0.1)})})}; invoke(t213535, NM(251), SITE(136999), t213536, uint32_t(4)); }); });
(void)({ const Value t213537 = P15_91831; ({ const Value t213538[] = {l_91834, Value((-22.0)), Value(22.0), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(0.16), TX(1477), Value(0.05)}), listed({Value(0.84), TX(1477), Value(0.05)}), listed({Value(1.0), TX(1477), Value(0.5)})})}; invoke(t213537, NM(1846), SITE(137000), t213538, uint32_t(4)); }); });
(void)({ const Value t213539 = P15_91831; ({ const Value t213540[] = {l_91834, Value(0.45), TX(1477), Value(0.55)}; invoke(t213539, NM(198), SITE(137001), t213540, uint32_t(4)); }); });
(void)({ const Value t213541 = P15_91831; ({ const Value t213542[] = {({ const Value t213543[] = {TX(10925)}; call(G.shut_4056, undefined, t213543, uint32_t(1)); }), TX(1499)}; invoke(t213541, NM(121), SITE(137002), t213542, uint32_t(2)); }); });
(void)({ const Value t213544 = P15_91831; ({ const Value t213545[] = {({ const Value t213546[] = {TX(10926)}; call(G.shut_4056, undefined, t213546, uint32_t(1)); }), TX(1477), Value(0.85)}; invoke(t213544, NM(121), SITE(137003), t213545, uint32_t(3)); }); });
(void)({ const Value t213547 = P15_91831; ({ const Value t213548[] = {({ const Value t213549[] = {TX(10927)}; call(G.half2_4054, undefined, t213549, uint32_t(1)); }), TX(1477)}; invoke(t213547, NM(196), SITE(137004), t213548, uint32_t(2)); }); });
{ double y_91839 = 36.0;
for (; (y_91839 < 66.0); (void)(y_91839 = (y_91839 + 2.6))) {
(void)({ const Value t213551 = P15_91831; ({ const Value t213552[] = {glue({TX(10928), ({ const Value t213553[] = {Value(y_91839)}; call(G.R_4050, undefined, t213553, uint32_t(1)); }), TX(10929)}), Value(0.5), listed({Value(58.0), Value(63.0), Value(66.0)}), Value(0.8)}; invoke(t213551, NM(198), SITE(137005), t213552, uint32_t(4)); }); });
} }
for (Walk t213554(listed({listed({TX(10930), Value(5.4), listed({Value(176.0), Value(134.0), Value(52.0)})}), listed({TX(10931), Value(4.4), TX(2576)})})); t213554.next();) { const Value t213555 = listOf(t213554.now()); Value d_91840 = element(t213555, 0.0); Value w_91841 = element(t213555, 1.0); Value q2_91842 = element(t213555, 2.0);
{
(void)({ const Value t213556 = P15_91831; ({ const Value t213557[] = {d_91840, add(w_91841, Value(0.5)), TX(1477), Value(0.7)}; invoke(t213556, NM(1847), SITE(137006), t213557, uint32_t(4)); }); });
(void)({ const Value t213558 = P15_91831; ({ const Value t213559[] = {d_91840, w_91841, q2_91842, Value(1.0)}; invoke(t213558, NM(1847), SITE(137007), t213559, uint32_t(4)); }); });
(void)({ const Value t213560 = P15_91831; ({ const Value t213561[] = {d_91840, Value((num(w_91841) * 0.25)), TX(1628), Value(0.45)}; invoke(t213560, NM(1847), SITE(137008), t213561, uint32_t(4)); }); });
}
}
(void)({ const Value t213562[] = {P15_91831, Value(30.0), Value(12.0)}; call(G.tread_4079, undefined, t213562, uint32_t(3)); });
(void)({ const Value t213563 = P15_91831; ({ const Value t213564[] = {TX(10932), Value(0.9), TX(2576), Value(0.9)}; invoke(t213563, NM(1847), SITE(137009), t213564, uint32_t(4)); }); });
(void)({ const Value t213565 = P15_91831; ({ const Value t213566[] = {({ const Value t213567[] = {TX(10933)}; call(G.shut_4056, undefined, t213567, uint32_t(1)); }), listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t213565, NM(121), SITE(137010), t213566, uint32_t(2)); }); });
(void)({ const Value t213568 = P15_91831; ({ const Value t213569[] = {({ const Value t213570[] = {Value(9.8), Value(30.0), Value(2.4)}; call(G.ov2_4058, undefined, t213570, uint32_t(3)); }), TX(2576)}; invoke(t213568, NM(121), SITE(137011), t213569, uint32_t(2)); }); });
Value g_91835 = ({ const Value t213571[] = {TX(10934)}; call(G.half2_4054, undefined, t213571, uint32_t(1)); });
(void)({ const Value t213572 = P15_91831; ({ const Value t213573[] = {g_91835}; invoke(t213572, NM(196), SITE(137012), t213573, uint32_t(1)); }); });
(void)({ const Value t213574 = P15_91831; ({ const Value t213575[] = {g_91835, Value(46.0), Value(66.0), listed({listed({Value(0.0), TX(1816), Value(0.8)}), listed({Value(0.5), TX(1816), Value(0.05)}), listed({Value(1.0), TX(1409), Value(0.8)})})}; invoke(t213574, NM(251), SITE(137013), t213575, uint32_t(4)); }); });
(void)({ const Value t213576 = P15_91831; ({ const Value t213577[] = {g_91835, Value(0.4), TX(2550), Value(0.8)}; invoke(t213576, NM(198), SITE(137014), t213577, uint32_t(4)); }); });
(void)({ const Value t213578 = P15_91831; ({ const Value t213579[] = {({ const Value t213580[] = {TX(10935)}; call(G.run4_4057, undefined, t213580, uint32_t(1)); }), Value(1.4), TX(1499), Value(1.0)}; invoke(t213578, NM(1847), SITE(137015), t213579, uint32_t(4)); }); });
Value n3_91836 = ({ const Value t213581[] = {TX(10936)}; call(G.half2_4054, undefined, t213581, uint32_t(1)); });
(void)({ const Value t213582 = P15_91831; ({ const Value t213583[] = {n3_91836}; invoke(t213582, NM(196), SITE(137016), t213583, uint32_t(1)); }); });
(void)({ const Value t213584 = P15_91831; ({ const Value t213585[] = {n3_91836, Value(70.0), Value(102.0), listed({listed({Value(0.0), TX(1816), Value(0.6)}), listed({Value(0.5), TX(1816), Value(0.05)}), listed({Value(1.0), TX(1409), Value(0.55)})})}; invoke(t213584, NM(251), SITE(137017), t213585, uint32_t(4)); }); });
(void)({ const Value t213586 = P15_91831; ({ const Value t213587[] = {n3_91836, Value((-22.0)), Value(22.0), listed({listed({Value(0.0), TX(1816), Value(0.7)}), listed({Value(0.2), TX(1816), Value(0.0)}), listed({Value(0.8), TX(1816), Value(0.0)}), listed({Value(1.0), TX(1816), Value(0.7)})})}; invoke(t213586, NM(1846), SITE(137018), t213587, uint32_t(4)); }); });
(void)({ const Value t213588 = P15_91831; ({ const Value t213589[] = {n3_91836, Value(0.45), TX(2550), Value(0.8)}; invoke(t213588, NM(198), SITE(137019), t213589, uint32_t(4)); }); });
Value m3_91837 = ({ const Value t213590[] = {TX(10937)}; call(G.half2_4054, undefined, t213590, uint32_t(1)); });
(void)({ const Value t213591 = P15_91831; ({ const Value t213592[] = {m3_91837, TX(1477)}; invoke(t213591, NM(196), SITE(137020), t213592, uint32_t(2)); }); });
(void)({ const Value t213593 = P15_91831; ({ const Value t213594[] = {({ const Value t213595[] = {TX(10938)}; call(G.half2_4054, undefined, t213595, uint32_t(1)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t213593, NM(196), SITE(137021), t213594, uint32_t(2)); }); });
(void)({ const Value t213596 = P15_91831; ({ const Value t213597[] = {TX(10939), Value(0.5), TX(1477), Value(0.9)}; invoke(t213596, NM(198), SITE(137022), t213597, uint32_t(4)); }); });
(void)({ const Value t213598 = P15_91831; ({ const Value t213599[] = {({ const Value t213600[] = {Value(9.2), Value(76.4), Value(2.7)}; call(G.ov2_4058, undefined, t213600, uint32_t(3)); }), listed({Value(60.0), Value(68.0), Value(73.0)})}; invoke(t213598, NM(121), SITE(137023), t213599, uint32_t(2)); }); });
(void)({ const Value t213601 = P15_91831; ({ const Value t213602[] = {TX(202), ({ const Value t213603[] = {Value(9.2), Value(76.4), Value(2.0)}; call(G.ov2_4058, undefined, t213603, uint32_t(3)); }), listed({Value(176.0), Value(186.0), Value(190.0)})}; invoke(t213601, NM(272), SITE(137024), t213602, uint32_t(3)); }); });
(void)({ const Value t213604 = P15_91831; ({ const Value t213605[] = {TX(8928), ({ const Value t213606[] = {TX(10940)}; call(G.shut_4056, undefined, t213606, uint32_t(1)); }), listed({Value(186.0), Value(194.0), Value(198.0)})}; invoke(t213604, NM(272), SITE(137025), t213605, uint32_t(3)); }); });
Value s2_91838 = ({ const Value t213607[] = {TX(10941)}; call(G.half2_4054, undefined, t213607, uint32_t(1)); });
(void)({ const Value t213608 = P15_91831; ({ const Value t213609[] = {s2_91838, listed({Value(96.0), Value(112.0), Value(122.0)}), Value(0.55)}; invoke(t213608, NM(196), SITE(137026), t213609, uint32_t(3)); }); });
(void)({ const Value t213610 = P15_91831; ({ const Value t213611[] = {s2_91838, Value(99.0), Value(115.0), listed({listed({Value(0.0), TX(1477), Value(0.25)}), listed({Value(1.0), TX(1628), Value(0.2)})})}; invoke(t213610, NM(251), SITE(137027), t213611, uint32_t(4)); }); });
(void)({ const Value t213612 = P15_91831; ({ const Value t213613[] = {s2_91838, Value(0.4), TX(1477), Value(0.6)}; invoke(t213612, NM(198), SITE(137028), t213613, uint32_t(4)); }); });
(void)({ const Value t213614 = P15_91831; ({ const Value t213615[] = {TX(10942), Value(1.8), TX(1477), Value(1.0)}; invoke(t213614, NM(1847), SITE(137029), t213615, uint32_t(4)); }); });
(void)({ const Value t213616 = P15_91831; ({ const Value t213617[] = {({ const Value t213618[] = {TX(10943)}; call(G.shut_4056, undefined, t213618, uint32_t(1)); }), TX(1477)}; invoke(t213616, NM(121), SITE(137030), t213617, uint32_t(2)); }); });
(void)({ const Value t213619 = P15_91831; ({ const Value t213620[] = {({ const Value t213621[] = {TX(10943)}; call(G.shut_4056, undefined, t213621, uint32_t(1)); }), Value(102.0), Value(111.0), listed({listed({Value(0.0), TX(1477), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.2)})})}; invoke(t213619, NM(1848), SITE(137031), t213620, uint32_t(4)); }); });
(void)({ const Value t213622 = P15_91831; ({ const Value t213623[] = {TX(1905), ({ const Value t213624[] = {TX(10944)}; call(G.shut_4056, undefined, t213624, uint32_t(1)); }), listed({Value(206.0), Value(120.0), Value(40.0)})}; invoke(t213622, NM(272), SITE(137032), t213623, uint32_t(3)); }); });
return undefined;
}
// bonnet 128953
Value w15620(const Call& c) { (void)c;     Value P15_92225 = c[0]; 
Value N8_92226 = TX(11542);
(void)({ const Value t216424 = P15_92225; ({ const Value t216425[] = {N8_92226, Value((-20.0)), Value((-10.3)), listed({listed({Value(0.0), TX(1470)}), listed({Value(0.6), TX(1499)}), listed({Value(1.0), TX(1409)})})}; invoke(t216424, NM(251), SITE(138117), t216425, uint32_t(4)); }); });
(void)({ const Value t216426 = P15_92225; ({ const Value t216427[] = {TX(11543), Value(0.4), TX(2550), Value(0.6)}; invoke(t216426, NM(198), SITE(138118), t216427, uint32_t(4)); }); });
(void)({ const Value t216428 = P15_92225; ({ const Value t216429[] = {TX(11544)}; invoke(t216428, NM(196), SITE(138119), t216429, uint32_t(1)); }); });
(void)({ const Value t216430 = P15_92225; ({ const Value t216431[] = {TX(11544), Value((-15.0)), Value((-11.0)), listed({listed({Value(0.0), TX(1470), Value(0.4)}), listed({Value(1.0), TX(1409), Value(0.6)})})}; invoke(t216430, NM(251), SITE(138120), t216431, uint32_t(4)); }); });
(void)({ const Value t216432 = P15_92225; ({ const Value t216433[] = {TX(11545), Value(0.9), TX(1477), Value(1.0)}; invoke(t216432, NM(198), SITE(138121), t216433, uint32_t(4)); }); });
(void)({ const Value t216434 = P15_92225; ({ const Value t216435[] = {TX(11546), Value(0.9), TX(1477), Value(1.0)}; invoke(t216434, NM(198), SITE(138122), t216435, uint32_t(4)); }); });
return undefined;
}
// seg 129206
Value w15632(const Call& c) { (void)c;     Value p_92305 = c[0]; 
Value s2_92306 = TX(2);
{ double i_92307 = 0.0;
for (; ({ double t216853 = (i_92307 + 1.0); less(Value(t216853), lengthOf(p_92305, SITE(138292)), 0); }); (i_92307 = (i_92307 + 1.0))) {
{
Value b_92308 = element(p_92305, i_92307); Value c2_92309 = element(p_92305, (i_92307 + 1.0)); Value a2_92310 = (truthy(element(b_92308, 2.0)) ? null : element(p_92305, (i_92307 - 1.0))); Value d_92311 = (truthy(element(c2_92309, 2.0)) ? null : element(p_92305, (i_92307 + 2.0))); double L3_92312 = ({ double t216856 = ({ Value t216854 = element(c2_92309, 0.0); (num(t216854) - num(element(b_92308, 0.0))); }); Jhypot(t216856, ({ Value t216855 = element(c2_92309, 1.0); (num(t216855) - num(element(b_92308, 1.0))); })); }); Value u_92314 = f15633(a2_92310, b_92308, c2_92309, L3_92312); Value v_92315 = f15633(b_92308, c2_92309, d_92311, L3_92312);
(void)(s2_92306 = ({ Value t216865 = s2_92306; add(t216865, glue({TX(988), ({ const Value t216863 = ({ const Value t216861 = listed({({ Value t216857 = element(b_92308, 0.0); add(t216857, element(u_92314, 0.0)); }), ({ Value t216858 = element(b_92308, 1.0); add(t216858, element(u_92314, 1.0)); }), Value(({ Value t216859 = element(c2_92309, 0.0); (num(t216859) - num(element(v_92315, 0.0))); })), Value(({ Value t216860 = element(c2_92309, 1.0); (num(t216860) - num(element(v_92315, 1.0))); })), element(c2_92309, 0.0), element(c2_92309, 1.0)}); ({ const Value t216862[] = {Value(function(w15634, "", 1, {}, 2))}; invoke(t216861, NM(16), SITE(138293), t216862, uint32_t(1)); }); }); ({ const Value t216864[] = {TX(1)}; invoke(t216863, NM(17), SITE(138294), t216864, uint32_t(1)); }); })})); }));
}
} }
return s2_92306;
}
// arc 129308
Value w15655(const Call& c) { (void)c;     Value x_92417 = c[0]; Value y_92418 = c[1]; Value r_92419 = c[2]; Value R4_92420 = c[3]; Value a2_92421 = c[4]; Value b_92422 = c[5]; 
double n3_92424 = Jmax(2.0, std::ceil((std::fabs((num(b_92422) - num(a2_92421))) / 8.0))); Value o_92425 = Value(array());
{ double i_92428 = 0.0;
for (; (i_92428 <= n3_92424); (i_92428 = (i_92428 + 1.0))) {
(void)({ const Value t217047 = o_92425; ({ const Value t217048[] = {f15656(R4_92420, add(a2_92421, Value((({ double t217049 = (num(b_92422) - num(a2_92421)); (t217049 * i_92428); }) / n3_92424))), x_92417, y_92418)}; invoke(t217047, NM(2), SITE(138363), t217048, uint32_t(1)); }); });
} }
{ double i_92429 = n3_92424;
for (; (i_92429 >= 0.0); (i_92429 = (i_92429 - 1.0))) {
(void)({ const Value t217051 = o_92425; ({ const Value t217052[] = {f15656(r_92419, add(a2_92421, Value((({ double t217053 = (num(b_92422) - num(a2_92421)); (t217053 * i_92429); }) / n3_92424))), x_92417, y_92418)}; invoke(t217051, NM(2), SITE(138364), t217052, uint32_t(1)); }); });
} }
return add(add(TX(1694), ({ const Value t217054 = o_92425; ({ const Value t217055[] = {TX(2547)}; invoke(t217054, NM(17), SITE(138365), t217055, uint32_t(1)); }); })), TX(2548));
}
// bonnet 131428
Value w15739(const Call& c) { (void)c;     Value P15_92923 = c[0]; 
Value N8_92924 = TX(12379);
(void)({ const Value t220649 = P15_92923; ({ const Value t220650[] = {N8_92924, Value((-21.0)), Value((-9.0)), listed({listed({Value(0.0), TX(1470)}), listed({Value(0.55), TX(1499)}), listed({Value(1.0), TX(1409)})})}; invoke(t220649, NM(251), SITE(139765), t220650, uint32_t(4)); }); });
(void)({ const Value t220651 = P15_92923; ({ const Value t220652[] = {TX(12380), Value(0.4), TX(2550), Value(0.6)}; invoke(t220651, NM(198), SITE(139766), t220652, uint32_t(4)); }); });
Value H6_92925 = TX(12381);
(void)({ const Value t220653 = P15_92923; ({ const Value t220654[] = {H6_92925, Value((-18.0)), Value((-7.8)), listed({listed({Value(0.0), TX(1499)}), listed({Value(0.6), TX(1499)}), listed({Value(1.0), TX(1409)})})}; invoke(t220653, NM(251), SITE(139767), t220654, uint32_t(4)); }); });
(void)({ const Value t220655 = P15_92923; ({ const Value t220656[] = {TX(12382), Value(0.35), TX(2550), Value(0.4)}; invoke(t220655, NM(198), SITE(139768), t220656, uint32_t(4)); }); });
(void)({ const Value t220657 = P15_92923; ({ const Value t220658[] = {TX(12383), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t220657, NM(196), SITE(139769), t220658, uint32_t(2)); }); });
{ double x_92926 = 16.0;
for (; (x_92926 < 37.0); (void)(x_92926 = (x_92926 + 1.6))) {
(void)({ const Value t220660 = P15_92923; ({ const Value t220661[] = {glue({TX(1694), Value(x_92926), TX(12384), Value((26.0 + ((x_92926 - 26.0) * 0.8))), TX(12385)}), Value(0.3), listed({Value(76.0), Value(82.0), Value(86.0)}), Value(0.5)}; invoke(t220660, NM(198), SITE(139770), t220661, uint32_t(4)); }); });
} }
(void)({ const Value t220662 = P15_92923; ({ const Value t220663[] = {TX(12386), TX(1477), Value(0.85)}; invoke(t220662, NM(196), SITE(139771), t220663, uint32_t(3)); }); });
(void)({ const Value t220664 = P15_92923; ({ const Value t220665[] = {TX(12387), Value(0.9), TX(1477), Value(0.95)}; invoke(t220664, NM(198), SITE(139772), t220665, uint32_t(4)); }); });
return undefined;
}
// function 133089
Value w15792(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_93337 = c.fn->held_()[0];   
return ({ const Value t223733 = P15_93337; ({ const Value t223734[] = {({ const Value t223735[] = {TX(12972)}; call(G.shut_4056, undefined, t223735, uint32_t(1)); }), Value(83.0), Value(87.0), listed({listed({Value(0.0), TX(1499)}), listed({Value(1.0), TX(1409)})})}; invoke(t223733, NM(1848), SITE(140929), t223734, uint32_t(4)); }); });
}
// front 133250
Value w15800(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93366 = c[0]; 
(void)({ const Value t223992 = P15_93366; ({ const Value t223993[] = {({ const Value t223994[] = {Value((-62.0)), Value(13.0), Value(124.0), Value(24.0)}; call(G.box6_4059, undefined, t223994, uint32_t(4)); }), TX(1477)}; invoke(t223992, NM(196), SITE(141016), t223993, uint32_t(2)); }); });
(void)({ const Value t223995 = P15_93366; ({ const Value t223996[] = {Value(73.4), Value(31.6), Value(21.8)}; invoke(t223995, NM(568), SITE(141017), t223996, uint32_t(3)); }); });
(void)({ const Value t223997[] = {P15_93366, ({ const Value t223998[] = {G.E48f_4205}; call(G.half2_4054, undefined, t223998, uint32_t(1)); }), Value(173.5), Value(13.0), Value(124.4), Value(86.0)}; call(G.paint2_4061, undefined, t223997, uint32_t(6)); });
(void)({ const Value t223999[] = {P15_93366, ({ const Value t224000[] = {TX(13024)}; call(G.half2_4054, undefined, t224000, uint32_t(1)); }), ({ const Value t224001[] = {TX(13025)}; call(G.half2_4054, undefined, t224001, uint32_t(1)); }), Value(88.0), Value(117.0)}; call(G.pane5_4063, undefined, t223999, uint32_t(5)); });
(void)({ const Value t224002 = P15_93366; ({ const Value t224003[] = {({ const Value t224004[] = {TX(13026)}; call(G.shut_4056, undefined, t224004, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t224002, NM(121), SITE(141018), t224003, uint32_t(3)); }); });
(void)({ const Value t224005 = P15_93366; ({ const Value t224006[] = {({ const Value t224007[] = {TX(13027)}; call(G.shut_4056, undefined, t224007, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.5)}; invoke(t224005, NM(121), SITE(141019), t224006, uint32_t(3)); }); });
(void)({ const Value t224008 = P15_93366; ({ const Value t224009[] = {({ const Value t224010[] = {Value((-11.0)), Value(105.6), Value(22.0), Value(5.4), Value(1.8)}; call(G.box6_4059, undefined, t224010, uint32_t(5)); }), TX(1477), Value(0.8)}; invoke(t224008, NM(196), SITE(141020), t224009, uint32_t(3)); }); });
(void)({ const Value t224011 = P15_93366; ({ const Value t224012[] = {({ const Value t224013[] = {TX(13028)}; call(G.run4_4057, undefined, t224013, uint32_t(1)); }), Value(1.0), TX(1477), Value(0.95)}; invoke(t224011, NM(198), SITE(141021), t224012, uint32_t(4)); }); });
(void)({ const Value t224014 = P15_93366; ({ const Value t224015[] = {({ const Value t224016[] = {TX(13029)}; call(G.run4_4057, undefined, t224016, uint32_t(1)); }), Value(1.0), TX(1477), Value(0.95)}; invoke(t224014, NM(198), SITE(141022), t224015, uint32_t(4)); }); });
(void)({ const Value t224017 = P15_93366; ({ const Value t224018[] = {({ const Value t224019[] = {TX(13030)}; call(G.half2_4054, undefined, t224019, uint32_t(1)); }), Value(60.0), Value(88.0), listed({listed({Value(0.0), TX(1409), Value(0.1)}), listed({Value(0.3), TX(1409), Value(0.42)}), listed({Value(0.62), TX(1409), Value(0.16)}), listed({Value(1.0), TX(1470), Value(0.12)})})}; invoke(t224017, NM(251), SITE(141023), t224018, uint32_t(4)); }); });
(void)({ const Value t224020 = P15_93366; ({ const Value t224021[] = {({ const Value t224022[] = {TX(13031)}; call(G.shut_4056, undefined, t224022, uint32_t(1)); }), Value(61.0), Value(86.0), listed({listed({Value(0.0), TX(1409), Value(0.0)}), listed({Value(1.0), TX(1409), Value(0.5)})})}; invoke(t224020, NM(1848), SITE(141024), t224021, uint32_t(4)); }); });
(void)({ const Value t224023 = P15_93366; ({ const Value t224024[] = {({ const Value t224025[] = {TX(13032)}; call(G.run4_4057, undefined, t224025, uint32_t(1)); }), Value(0.45), TX(2550), Value(0.7)}; invoke(t224023, NM(1847), SITE(141025), t224024, uint32_t(4)); }); });
(void)({ const Value t224026 = P15_93366; ({ const Value t224027[] = {({ const Value t224028[] = {TX(13033)}; call(G.arch2_4055, undefined, t224028, uint32_t(1)); }), Value(0.5), TX(2550), Value(0.8)}; invoke(t224026, NM(198), SITE(141026), t224027, uint32_t(4)); }); });
(void)({ const Value t224029 = P15_93366; ({ const Value t224030[] = {({ const Value t224031[] = {TX(13034)}; call(G.arch2_4055, undefined, t224031, uint32_t(1)); }), Value(0.3), TX(2550), Value(0.4)}; invoke(t224029, NM(198), SITE(141027), t224030, uint32_t(4)); }); });
if (truthy(({ const Value t224032[] = {P15_93366}; call(G.LIT4_4069, undefined, t224032, uint32_t(1)); }))) {
{
(void)({ const Value t224033 = P15_93366; ({ const Value t224034[] = {({ const Value t224035[] = {TX(13035)}; call(G.shut_4056, undefined, t224035, uint32_t(1)); }), TX(1477)}; invoke(t224033, NM(121), SITE(141028), t224034, uint32_t(2)); }); });
(void)({ const Value t224036 = P15_93366; ({ const Value t224037[] = {({ const Value t224038[] = {TX(13036)}; call(G.shut_4056, undefined, t224038, uint32_t(1)); }), Value(77.0), Value(82.0), listed({listed({Value(0.0), TX(1470)}), listed({Value(1.0), TX(1409)})})}; invoke(t224036, NM(1848), SITE(141029), t224037, uint32_t(4)); }); });
(void)({ const Value t224039 = P15_93366; ({ const Value t224040[] = {TX(202), ({ const Value t224041[] = {Value(38.4), Value(62.6), Value(22.0), Value(13.0), Value(5.8)}; call(G.box6_4059, undefined, t224041, uint32_t(5)); }), listed({Value(198.0), Value(206.0), Value(210.0)})}; invoke(t224039, NM(272), SITE(141030), t224040, uint32_t(3)); }); });
(void)({ const Value t224042 = P15_93366; ({ const Value t224043[] = {({ const Value t224044[] = {Value(38.4), Value(62.6), Value(22.0), Value(13.0), Value(5.8)}; call(G.box6_4059, undefined, t224044, uint32_t(5)); }), Value(0.9), TX(2577), Value(0.9)}; invoke(t224042, NM(1847), SITE(141031), t224043, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t224045 = P15_93366; ({ const Value t224046[] = {({ const Value t224047[] = {TX(13037)}; call(G.run4_4057, undefined, t224047, uint32_t(1)); }), Value(0.45), TX(2550), Value(0.8)}; invoke(t224045, NM(1847), SITE(141032), t224046, uint32_t(4)); }); });
(void)({ Value t224049; t224049 = ({ const Value t224050 = get(get(P15_93366, NM(137), SITE(141033)), NM(495), SITE(141034)); if (t224050.none()) goto L224048; ({ const Value t224051[] = {made(SHAPE(2100), {TX(202), listed({Value(36.0), Value(56.0), Value(63.0), Value(78.0)})})}; invoke(t224050, NM(2), SITE(141035), t224051, uint32_t(1)); }); }); L224048: t224049; });
}
}
(void)({ const Value t224052 = P15_93366; ({ const Value t224053[] = {({ const Value t224054[] = {TX(13038)}; call(G.half2_4054, undefined, t224054, uint32_t(1)); }), Value(47.0), Value(60.0), listed({listed({Value(0.0), TX(1470), Value(0.18)}), listed({Value(0.6), TX(1409), Value(0.14)}), listed({Value(1.0), TX(1409), Value(0.36)})})}; invoke(t224052, NM(251), SITE(141036), t224053, uint32_t(4)); }); });
(void)({ const Value t224055 = P15_93366; ({ const Value t224056[] = {({ const Value t224057[] = {TX(13039)}; call(G.arch2_4055, undefined, t224057, uint32_t(1)); }), Value(0.45), TX(2550), Value(0.65)}; invoke(t224055, NM(198), SITE(141037), t224056, uint32_t(4)); }); });
(void)({ const Value t224058 = P15_93366; ({ const Value t224059[] = {({ const Value t224060[] = {Value(50.0), Value(49.8), Value(1.5), Value(1.0)}; call(G.ov2_4058, undefined, t224060, uint32_t(4)); }), TX(1477)}; invoke(t224058, NM(121), SITE(141038), t224059, uint32_t(2)); }); });
(void)({ const Value t224061 = P15_93366; ({ const Value t224062[] = {({ const Value t224063[] = {TX(13040)}; call(G.half2_4054, undefined, t224063, uint32_t(1)); }), Value(40.0), Value(46.6), listed({listed({Value(0.0), TX(1409), Value(0.0)}), listed({Value(1.0), TX(1409), Value(0.3)})})}; invoke(t224061, NM(251), SITE(141039), t224062, uint32_t(4)); }); });
Value u_93367 = ({ const Value t224064[] = {TX(13041)}; call(G.shut_4056, undefined, t224064, uint32_t(1)); });
(void)({ const Value t224065 = P15_93366; ({ const Value t224066[] = {u_93367, listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t224065, NM(121), SITE(141040), t224066, uint32_t(2)); }); });
(void)({ const Value t224067 = P15_93366; ({ const Value t224068[] = {TX(8928), ({ const Value t224069[] = {Value(32.4), Value(41.7), Value(13.0), Value(3.7), Value(0.3)}; call(G.box6_4059, undefined, t224069, uint32_t(5)); }), listed({Value(204.0), Value(210.0), Value(212.0)})}; invoke(t224067, NM(272), SITE(141041), t224068, uint32_t(3)); }); });
(void)({ const Value t224070 = P15_93366; ({ const Value t224071[] = {TX(1905), ({ const Value t224072[] = {TX(13042)}; call(G.shut_4056, undefined, t224072, uint32_t(1)); }), listed({Value(222.0), Value(122.0), Value(40.0)})}; invoke(t224070, NM(272), SITE(141042), t224071, uint32_t(3)); }); });
{ double x_93370 = 34.0;
for (; (x_93370 < 65.0); (void)(x_93370 = (x_93370 + 2.2))) {
(void)({ const Value t224074 = P15_93366; ({ const Value t224075[] = {glue({TX(1694), Value(x_93370), TX(13043)}), Value(0.2), TX(1477), Value(0.4)}; invoke(t224074, NM(1847), SITE(141043), t224075, uint32_t(4)); }); });
} }
Value f3_93368 = ({ const Value t224076[] = {TX(13044)}; call(G.shut_4056, undefined, t224076, uint32_t(1)); });
(void)({ const Value t224077 = P15_93366; ({ const Value t224078[] = {f3_93368, listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t224077, NM(121), SITE(141044), t224078, uint32_t(2)); }); });
(void)({ const Value t224079 = P15_93366; ({ const Value t224080[] = {({ const Value t224081[] = {Value(33.0), Value(32.7), Value(14.6), Value(5.8), Value(0.4)}; call(G.box6_4059, undefined, t224081, uint32_t(5)); }), listed({Value(206.0), Value(212.0), Value(214.0)})}; invoke(t224079, NM(121), SITE(141045), t224080, uint32_t(2)); }); });
(void)({ const Value t224082 = P15_93366; ({ const Value t224083[] = {({ const Value t224084[] = {TX(13045)}; call(G.shut_4056, undefined, t224084, uint32_t(1)); }), listed({Value(182.0), Value(190.0), Value(193.0)})}; invoke(t224082, NM(121), SITE(141046), t224083, uint32_t(2)); }); });
{ double x_93371 = 50.0;
for (; (x_93371 < 64.0); (void)(x_93371 = (x_93371 + 2.0))) {
(void)({ const Value t224086 = P15_93366; ({ const Value t224087[] = {glue({TX(1694), Value(x_93371), TX(13046)}), Value(0.2), TX(2577), Value(0.8)}; invoke(t224086, NM(1847), SITE(141047), t224087, uint32_t(4)); }); });
} }
(void)({ const Value t224088 = P15_93366; ({ const Value t224089[] = {f3_93368, Value(32.0), Value(40.0), listed({listed({Value(0.0), TX(1477), Value(0.2)}), listed({Value(1.0), TX(1628), Value(0.2)})})}; invoke(t224088, NM(1848), SITE(141048), t224089, uint32_t(4)); }); });
(void)({ const Value t224090 = P15_93366; ({ const Value t224091[] = {({ const Value t224092[] = {TX(13047)}; call(G.half2_4054, undefined, t224092, uint32_t(1)); }), TX(1477)}; invoke(t224090, NM(196), SITE(141049), t224091, uint32_t(2)); }); });
for (Walk t224093(listed({listed({Value(23.6), Value(27.8)}), listed({Value(17.6), Value(21.6)})})); t224093.next();) { const Value t224094 = listOf(t224093.now()); Value a2_93372 = element(t224094, 0.0); Value b_93373 = element(t224094, 1.0);
{
(void)({ const Value t224095 = P15_93366; ({ const Value t224096[] = {({ const Value t224097[] = {glue({TX(9539), a2_93372, TX(13048), a2_93372, TX(13049), add(a2_93372, Value(0.8)), TX(13050), Value((num(b_93373) - 0.6)), TX(13051), b_93373, TX(9540), b_93373, TX(1450)})}; call(G.half2_4054, undefined, t224097, uint32_t(1)); }), TX(1477)}; invoke(t224095, NM(196), SITE(141050), t224096, uint32_t(2)); }); });
for (Walk t224098(listed({Value(10.0), Value(30.0)})); t224098.next();) { Value x_93374 = t224098.now();
(void)({ const Value t224099 = P15_93366; ({ const Value t224100[] = {({ const Value t224101[] = {x_93374, a2_93372, Value(1.4), Value((num(b_93373) - num(a2_93372)))}; call(G.box6_4059, undefined, t224101, uint32_t(4)); }), TX(1470)}; invoke(t224099, NM(121), SITE(141051), t224100, uint32_t(2)); }); });
}
}
}
(void)({ const Value t224102 = P15_93366; ({ const Value t224103[] = {({ const Value t224104[] = {TX(13052)}; call(G.half2_4054, undefined, t224104, uint32_t(1)); }), Value(16.6), Value(30.0), listed({listed({Value(0.0), TX(1470), Value(0.5)}), listed({Value(1.0), TX(1470), Value(0.0)})})}; invoke(t224102, NM(251), SITE(141052), t224103, uint32_t(4)); }); });
(void)({ const Value t224105 = P15_93366; ({ const Value t224106[] = {({ const Value t224107[] = {TX(13053)}; call(G.half2_4054, undefined, t224107, uint32_t(1)); }), TX(1477), Value(0.9)}; invoke(t224105, NM(196), SITE(141053), t224106, uint32_t(3)); }); });
(void)({ const Value t224108 = P15_93366; ({ const Value t224109[] = {({ const Value t224110[] = {TX(13054)}; call(G.half2_4054, undefined, t224110, uint32_t(1)); }), TX(1477), Value(0.9)}; invoke(t224108, NM(196), SITE(141054), t224109, uint32_t(3)); }); });
for (Walk t224111(listed({Value(10.0), Value(30.0)})); t224111.next();) { Value x_93375 = t224111.now();
for (Walk t224112(listed({Value(17.4), Value(23.4)})); t224112.next();) { Value y_93376 = t224112.now();
(void)({ const Value t224113 = P15_93366; ({ const Value t224114[] = {({ const Value t224115[] = {x_93375, y_93376, Value(1.5), Value(4.6)}; call(G.box6_4059, undefined, t224115, uint32_t(4)); }), TX(1470)}; invoke(t224113, NM(121), SITE(141055), t224114, uint32_t(2)); }); });
}
}
Value lip_93369 = ({ const Value t224116[] = {TX(13055)}; call(G.half2_4054, undefined, t224116, uint32_t(1)); });
(void)({ const Value t224117 = P15_93366; ({ const Value t224118[] = {lip_93369, listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t224117, NM(196), SITE(141056), t224118, uint32_t(2)); }); });
(void)({ const Value t224119 = P15_93366; ({ const Value t224120[] = {lip_93369, Value(13.0), Value(17.0), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(1.0), listed({Value(74.0), Value(78.0), Value(82.0)}), Value(0.6)})})}; invoke(t224119, NM(251), SITE(141057), t224120, uint32_t(4)); }); });
(void)({ const Value t224121 = P15_93366; ({ const Value t224122[] = {Value(0.0), Value(38.4), Value(52.0), Value(11.0)}; invoke(t224121, NM(600), SITE(141058), t224122, uint32_t(4)); }); });
(void)({ const Value t224123 = P15_93366; ({ const Value t224124[] = {({ const Value t224125[] = {TX(13056)}; call(G.run4_4057, undefined, t224125, uint32_t(1)); }), Value(0.5), TX(2550), Value(0.6)}; invoke(t224123, NM(1847), SITE(141059), t224124, uint32_t(4)); }); });
return undefined;
}
// function 136105
Value w16067(const Call& c) { Globals& G = *now_; (void)c;   const Value K_94582 = c.fn->held_()[0]; const Value g_94609 = c.fn->held_()[1];   
return f1562(K_94582, ({ Value t228613 = get(g_94609, NM(77), SITE(143092)); (num(t228613) - G.SIGN2_1394); }), g_94609);
}
// look 137194
Value w16151(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_95238 = c[0]; Value K_95239 = c[1]; Value L3_95240 = c[2]; Value s2_95241 = c[3]; Value off3_95242 = c[4]; 
Value u_95243 = get(self, NM(3354), SITE(144164)); Value sun_95244 = get(get(K_95239, NM(336), SITE(144165)), NM(277), SITE(144166)); double up6_95245 = std::sin(num(get(sun_95244, NM(339), SITE(144167)))); Value space2_95246 = ({ const Value t229933 = get(L3_95240, NM(1373), SITE(144168)); truthy(t229933) ? t229933 : Value(0.0); }); Value air_95247 = f71(get(K_95239, NM(145), SITE(144169)), space2_95246); double k_95248 = (truthy(off3_95242) ? 0.0 : ({ double t229938 = ({ Value t229936 = ({ const Value t229934[] = {Value((0.46 + (0.14 * num(({ const Value t229935[] = {Value(up6_95245), Value(0.2), Value(0.6)}; call(G.ease_227, undefined, t229935, uint32_t(3)); }))))), Value(0.9), space2_95246}; call(G.mix3_225, undefined, t229934, uint32_t(3)); }); (num(t229936) * num(get(L3_95240, NM(297), SITE(144170)))); }); (t229938 * num(({ const Value t229937[] = {Value(up6_95245), Value(0.03), Value(0.14)}; call(G.ease_227, undefined, t229937, uint32_t(3)); }))); }));
(void)({ const bool t229939 = (k_95248 > 0.02); set(self, NM(126), Value(t229939), SITE(144171)); t229939; });
(void)({ const Value t229940 = listed({Value(0.0), Value(0.0), Value(0.0), Value(1.0)}); set(u_95243, NM(3352), t229940, SITE(144172)); t229940; });
if (!truthy(get(self, NM(126), SITE(144173)))) {
return undefined;
}
const Value t229941 = self; needObject(t229941); Value gl_95249 = get(t229941, NM(327), SITE(144174)); Value g_95250 = get(gl_95249, NM(251), SITE(144175)); double n3_95251 = ({ double t229942 = G.LONG6_4329; Jmin(t229942, (1.0 / std::tan(Jmax(0.02, num(get(sun_95244, NM(339), SITE(144176))))))); }); Value S37_95252 = listed({Value(((-std::sin(num(get(sun_95244, NM(342), SITE(144177))))) * n3_95251)), Value((std::cos(num(get(sun_95244, NM(342), SITE(144178)))) * n3_95251))}); Value e_95253 = get(A3_95238, NM(832), SITE(144179)); Value T5_95254 = get(A3_95238, NM(1459), SITE(144180)); Value W9_95255 = get(A3_95238, NM(4), SITE(144181));
(void)({ const Value t229943 = S37_95252; set(self, NM(631), t229943, SITE(144182)); t229943; });
Value soft9_95256 = get(gl_95249, NM(360), SITE(144183)); const Value t229944 = listOf((truthy(soft9_95256) ? G.SOFT5_4330 : G.HARD3_4331)); Value near13_95257 = element(t229944, 0.0); Value wide4_95258 = element(t229944, 1.0);
(void)({ const Value t229945 = listed({element(S37_95252, 0.0), element(S37_95252, 1.0), Value((k_95248 * num((truthy(soft9_95256) ? get(air_95247, NM(32), SITE(144184)) : Value(1.0))))), Value((truthy(soft9_95256) ? (num(get(air_95247, NM(202), SITE(144185))) * Jhypot(1.0, n3_95251)) : (truthy(space2_95246) ? 1.0 : 3.0)))}); set(u_95243, NM(3352), t229945, SITE(144186)); t229945; });
(void)({ Value t229947 = get(u_95243, NM(3353), SITE(144188)); ({ const Value t229946 = get(air_95247, NM(203), SITE(144187)); put(t229947, Value(2.0), t229946); t229946; }); });
if (!truthy(get(self, NM(120), SITE(144189)))) {
{
(void)({ const Value t229952 = (truthy(soft9_95256) ? ({ const Value t229948 = gl_95249; ({ const Value t229949[] = {get(near13_95257, NM(140), SITE(144190))}; invoke(t229948, NM(873), SITE(144191), t229949, uint32_t(1)); }); }) : ({ const Value t229950 = gl_95249; ({ const Value t229951[] = {get(near13_95257, NM(140), SITE(144192))}; invoke(t229950, NM(469), SITE(144193), t229951, uint32_t(1)); }); })); set(self, NM(120), t229952, SITE(144194)); t229952; });
(void)({ const Value t229957 = (truthy(soft9_95256) ? ({ const Value t229953 = gl_95249; ({ const Value t229954[] = {get(wide4_95258, NM(140), SITE(144195))}; invoke(t229953, NM(873), SITE(144196), t229954, uint32_t(1)); }); }) : ({ const Value t229955 = gl_95249; ({ const Value t229956[] = {get(wide4_95258, NM(140), SITE(144197))}; invoke(t229955, NM(469), SITE(144198), t229956, uint32_t(1)); }); })); set(self, NM(121), t229957, SITE(144199)); t229957; });
}
}
(void)({ const Value t229958 = g_95250; ({ const Value t229959[] = {get(g_95250, NM(1723), SITE(144200))}; invoke(t229958, NM(1875), SITE(144201), t229959, uint32_t(1)); }); });
(void)({ const Value t229960 = g_95250; ({ const Value t229961[] = {get(g_95250, NM(3339), SITE(144202))}; invoke(t229960, NM(1875), SITE(144203), t229961, uint32_t(1)); }); });
(void)({ const Value t229962 = g_95250; ({ const Value t229963[] = {get(g_95250, NM(3355), SITE(144204))}; invoke(t229962, NM(1875), SITE(144205), t229963, uint32_t(1)); }); });
(void)({ const Value t229964 = g_95250; ({ const Value t229965[] = {get(g_95250, NM(3285), SITE(144206))}; invoke(t229964, NM(1875), SITE(144207), t229965, uint32_t(1)); }); });
(void)({ const Value t229966 = g_95250; ({ const Value t229967[] = {get(g_95250, NM(3287), SITE(144208))}; invoke(t229966, NM(1724), SITE(144209), t229967, uint32_t(1)); }); });
(void)({ const Value t229968 = g_95250; ({ const Value t229969[] = {get(g_95250, NM(3356), SITE(144210))}; invoke(t229968, NM(3357), SITE(144211), t229969, uint32_t(1)); }); });
(void)({ const Value t229970 = g_95250; ({ const Value t229971[] = {Value(true)}; invoke(t229970, NM(1725), SITE(144212), t229971, uint32_t(1)); }); });
(void)({ const Value t229972 = g_95250; ({ const Value t229973[] = {Value(1.0)}; invoke(t229972, NM(3358), SITE(144213), t229973, uint32_t(1)); }); });
(void)({ const Value t229974 = g_95250; ({ const Value t229975[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t229974, NM(3359), SITE(144214), t229975, uint32_t(4)); }); });
double y02_95259 = (Jround((num(({ const Value t229976 = W9_95255; ({ const Value t229977[] = {s2_95241}; invoke(t229976, NM(40), SITE(144215), t229977, uint32_t(1)); }); })) / 64.0)) * 64.0);
for (Walk t229978(listed({listed({get(self, NM(121), SITE(144216)), wide4_95258, TX(13527)}), listed({get(self, NM(120), SITE(144217)), near13_95257, TX(13528)})})); t229978.next();) { const Value t229979 = listOf(t229978.now()); Value t_95260 = element(t229979, 0.0); Value q2_95261 = element(t229979, 1.0); Value name_95262 = element(t229979, 2.0);
{
Value p_95263 = ({ const Value t229980 = T5_95254; ({ const Value t229981[] = {add(s2_95241, get(q2_95261, NM(414), SITE(144218))), Value(object())}; invoke(t229980, NM(53), SITE(144219), t229981, uint32_t(2)); }); }); double y_95264 = (num(get(p_95263, NM(8), SITE(144220))) - y02_95259); double cell3_95265 = ({ double t229983 = ({ Value t229982 = get(q2_95261, NM(192), SITE(144221)); (num(t229982) / num(get(q2_95261, NM(140), SITE(144222)))); }); (t229983 * (truthy(soft9_95256) ? 16.0 : 1.0)); }); double cx_95266 = (Jround((num(({ Value t229984 = get(p_95263, NM(7), SITE(144223)); add(t229984, Value((num(element(S37_95252, 0.0)) * y_95264))); })) / cell3_95265)) * cell3_95265); double cz_95267 = (Jround((num(({ Value t229985 = get(p_95263, NM(133), SITE(144224)); add(t229985, Value((num(element(S37_95252, 1.0)) * y_95264))); })) / cell3_95265)) * cell3_95265); Value box10_95268 = ({ const Value t229992 = listed({Value((({ double t229988 = (num(({ Value t229987 = element(e_95253, 0.0); add(t229987, Value(({ Value t229986 = element(S37_95252, 0.0); (num(t229986) * (num(element(e_95253, 1.0)) - y02_95259)); }))); })) - cx_95266); (t229988 / num(get(q2_95261, NM(192), SITE(144225)))); }) + 0.5)), Value((({ double t229991 = (num(({ Value t229990 = element(e_95253, 2.0); add(t229990, Value(({ Value t229989 = element(S37_95252, 1.0); (num(t229989) * (num(element(e_95253, 1.0)) - y02_95259)); }))); })) - cz_95267); (t229991 / num(get(q2_95261, NM(192), SITE(144226)))); }) + 0.5)), Value((1.0 / num(get(q2_95261, NM(192), SITE(144227))))), Value((num(element(e_95253, 1.0)) - y02_95259))}); put(u_95243, name_95262, t229992); t229992; });
(void)({ const Value t229993 = gl_95249; ({ const Value t229994[] = {t_95260, Value((equal(name_95262, TX(13528)) ? 6.0 : 7.0))}; invoke(t229993, NM(946), SITE(144228), t229994, uint32_t(2)); }); });
(void)({ const Value t229995 = g_95250; ({ const Value t229996[] = {get(g_95250, NM(3360), SITE(144229)), null}; invoke(t229995, NM(3361), SITE(144230), t229996, uint32_t(2)); }); });
(void)({ const Value t229997 = g_95250; ({ const Value t229998[] = {get(g_95250, NM(3362), SITE(144231))}; invoke(t229997, NM(3363), SITE(144232), t229998, uint32_t(1)); }); });
(void)({ const Value t229999 = g_95250; ({ const Value t230000[] = {get(g_95250, NM(3282), SITE(144233)), get(t_95260, NM(196), SITE(144234))}; invoke(t229999, NM(3283), SITE(144235), t230000, uint32_t(2)); }); });
(void)({ const Value t230001 = g_95250; ({ const Value t230002[] = {Value(0.0), Value(0.0), get(q2_95261, NM(140), SITE(144236)), get(q2_95261, NM(140), SITE(144237))}; invoke(t230001, NM(3284), SITE(144238), t230002, uint32_t(4)); }); });
(void)({ const Value t230003 = g_95250; ({ const Value t230004[] = {Value(({ Value t230005 = get(g_95250, NM(3364), SITE(144239)); double(i32(num(t230005)) | i32(num((truthy(soft9_95256) ? get(g_95250, NM(3365), SITE(144240)) : Value(0.0))))); }))}; invoke(t230003, NM(193), SITE(144241), t230004, uint32_t(1)); }); });
(void)({ const double t230006 = (num(element(box10_95268, 3.0)) - y_95264); set(self, NM(468), Value(t230006), SITE(144242)); t230006; });
(void)({ Value t230008 = get(u_95243, NM(3353), SITE(144243)); ({ const double t230007 = y_95264; put(t230008, Value((equal(q2_95261, wide4_95258) ? 1.0 : 0.0)), Value(t230007)); t230007; }); });
(void)({ const Value t230009 = self; ({ const Value t230010[] = {A3_95238, s2_95241, box10_95268, Value((num(s2_95241) - 85.0)), add(({ Value t230011 = add(s2_95241, get(q2_95261, NM(414), SITE(144244))); add(t230011, Value((num(get(q2_95261, NM(192), SITE(144245))) * 0.5))); }), Value(30.0)), Value(equal(q2_95261, wide4_95258)), get(q2_95261, NM(359), SITE(144246))}; invoke(t230009, NM(285), SITE(144247), t230010, uint32_t(7)); }); });
if (truthy(soft9_95256)) {
(void)({ const Value t230012 = gl_95249; ({ const Value t230013[] = {t_95260}; invoke(t230012, NM(3146), SITE(144248), t230013, uint32_t(1)); }); });
}
}
}
(void)({ const Value t230014 = g_95250; ({ const Value t230015[] = {get(g_95250, NM(3282), SITE(144249)), null}; invoke(t230014, NM(3283), SITE(144250), t230015, uint32_t(2)); }); });
(void)({ const Value t230016 = g_95250; ({ const Value t230017[] = {null}; invoke(t230016, NM(3288), SITE(144251), t230017, uint32_t(1)); }); });
(void)({ const Value t230018 = gl_95249; ({ const Value t230019[] = {get(self, NM(120), SITE(144252)), Value(6.0)}; invoke(t230018, NM(946), SITE(144253), t230019, uint32_t(2)); }); });
(void)({ const Value t230020 = gl_95249; ({ const Value t230021[] = {get(self, NM(121), SITE(144254)), Value(7.0)}; invoke(t230020, NM(946), SITE(144255), t230021, uint32_t(2)); }); });
(void)({ const Value t230022 = g_95250; ({ const Value t230023[] = {get(g_95250, NM(3362), SITE(144256))}; invoke(t230022, NM(3363), SITE(144257), t230023, uint32_t(1)); }); });
return undefined;
}
// one8 137417
Value w16168(const Call& c) { Globals& G = *now_; (void)c;     Value f3_95347 = c[0]; 
double v_95348 = Jround((128.0 * num(f3_95347)));
(void)({ const Value t230271 = G.dv2_4339; ({ const Value t230272[] = {Value(0.0), Value(v_95348)}; invoke(t230271, NM(3177), SITE(144444), t230272, uint32_t(2)); }); });
(void)({ const Value t230273 = G.dv2_4339; ({ const Value t230274[] = {Value(1.0), Value(v_95348)}; invoke(t230273, NM(3177), SITE(144445), t230274, uint32_t(2)); }); });
(void)({ const Value t230275 = G.dv2_4339; ({ const Value t230276[] = {Value(2.0), Value(v_95348)}; invoke(t230275, NM(3177), SITE(144446), t230276, uint32_t(2)); }); });
(void)({ const Value t230277 = G.dv2_4339; ({ const Value t230278[] = {Value(3.0), Value(250.0)}; invoke(t230277, NM(3177), SITE(144447), t230278, uint32_t(2)); }); });
return ({ const Value t230279 = G.dv2_4339; ({ const Value t230280[] = {Value(0.0), Value(true)}; invoke(t230279, NM(3178), SITE(144448), t230280, uint32_t(2)); }); });
}
// wall5 138159
Value f16231(Value h4_95737, double lo_95738, Value hi_95739, double u0_95740, double u1_95741, double near13_95730, Value X_95724, Value Y_95725, Value x_95722, Value F6_95726, Value R4_95723) { Globals& G = *now_; if (missing(u0_95740)) u0_95740 = 0.0; if (missing(u1_95741)) u1_95741 = 1.0; 
double d1_95742 = f16229(element(h4_95737, 0.0), R4_95723); double d0_95743 = Jmax(near13_95730, f16229(element(h4_95737, 1.0), R4_95723));
if ((d1_95742 <= (d0_95743 + 0.2))) {
return undefined;
}
Value p_95744 = ({ const Value t231326[] = {Value(d0_95743), Value(d1_95742), Value(u0_95740)}; call(G.mix3_225, undefined, t231326, uint32_t(3)); }); Value q2_95745 = ({ const Value t231327[] = {Value(d0_95743), Value(d1_95742), Value(u1_95741)}; call(G.mix3_225, undefined, t231327, uint32_t(3)); }); Value Z6_95746 = ({ Value t231328 = f16230(element(h4_95737, 2.0), R4_95723); add(t231328, Value((num(element(h4_95737, 2.0)) * 6.4))); }); Value x02_95747 = ({ const Value t231329[] = {Z6_95746, p_95744}; call(X_95724, undefined, t231329, uint32_t(2)); }); Value x12_95748 = ({ const Value t231330[] = {Z6_95746, q2_95745}; call(X_95724, undefined, t231330, uint32_t(2)); }); Value y02_95749 = ({ const Value t231331[] = {p_95744}; call(Y_95725, undefined, t231331, uint32_t(1)); }); Value y12_95750 = ({ const Value t231332[] = {q2_95745}; call(Y_95725, undefined, t231332, uint32_t(1)); });
(void)({ const Value t231333 = x_95722; ({ const Value t231334[] = {x02_95747, add(y02_95749, Value(((lo_95738 * num(F6_95726)) / num(p_95744))))}; invoke(t231333, NM(181), SITE(145362), t231334, uint32_t(2)); }); });
(void)({ const Value t231335 = x_95722; ({ const Value t231336[] = {x12_95748, add(y12_95750, Value(((lo_95738 * num(F6_95726)) / num(q2_95745))))}; invoke(t231335, NM(180), SITE(145363), t231336, uint32_t(2)); }); });
(void)({ const Value t231337 = x_95722; ({ const Value t231338[] = {x12_95748, add(y12_95750, Value(((num(hi_95739) * num(F6_95726)) / num(q2_95745))))}; invoke(t231337, NM(180), SITE(145364), t231338, uint32_t(2)); }); });
(void)({ const Value t231339 = x_95722; ({ const Value t231340[] = {x02_95747, add(y02_95749, Value(((num(hi_95739) * num(F6_95726)) / num(p_95744))))}; invoke(t231339, NM(180), SITE(145365), t231340, uint32_t(2)); }); });
(void)({ const Value t231341 = x_95722; invoke(t231341, NM(179), SITE(145366), nullptr, uint32_t(0)); });
return undefined;
}
// put5 138421
Value w16232(const Call& c) { (void)c;     Value o_95774 = c[0]; Value k_95775 = c[1]; 
double g_95776 = (num(({ Value t231343 = ({ Value t231342 = element(o_95774, 0.0); add(t231342, element(o_95774, 1.0)); }); add(t231343, element(o_95774, 2.0)); })) / 3.0);
return listed({Value((((((num(element(o_95774, 0.0)) * 0.9) + (g_95776 * 0.1)) * num(k_95775)) * 0.99) + 5.0)), Value(((((num(element(o_95774, 1.0)) * 0.9) + (g_95776 * 0.1)) * num(k_95775)) + 6.0)), Value((((((num(element(o_95774, 2.0)) * 0.9) + (g_95776 * 0.1)) * num(k_95775)) * 0.97) + 6.0))});
}
// function 138448
Value w16241(const Call& c) { Globals& G = *now_; (void)c;     Value o_95783 = c[0]; 
return ({ const Value t231393[] = {o_95783, Value(0.52)}; call(G.put5_4407, undefined, t231393, uint32_t(2)); });
}
// wire 138609
Value w16266(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_95898 = c[0]; 
Value o_95899 = Value(object());
for (Keys t231649(st4_95898); t231649.next();) { Value k_95903 = t231649.now();
{
Value v_95904 = element(st4_95898, k_95903);
if (((equal(Value(kindOf(v_95904)), TX(1805)) || equal(Value(kindOf(v_95904)), TX(104))) || equal(Value(kindOf(v_95904)), TX(13552)))) {
(void)({ const Value t231650 = v_95904; put(o_95899, k_95903, t231650); t231650; });
}
}
}
Value W9_95900 = get(get(self, NM(4), SITE(145580)), NM(426), SITE(145581)); Value H6_95901 = get(get(self, NM(1016), SITE(145582)), NM(145), SITE(145583)); Value here3_95902 = Value(object());
for (Walk t231651(G.AIR6_4418); t231651.next();) { Value k_95905 = t231651.now();
if (({ Value t231652 = element(H6_95901, k_95905); !equal(t231652, ({ 0.0; undefined; })); })) {
(void)({ const Value t231653 = element(H6_95901, k_95905); put(here3_95902, k_95905, t231653); t231653; });
}
}
if (truthy(get(st4_95898, NM(426), SITE(145584)))) {
(void)({ const Value t231654 = get(st4_95898, NM(426), SITE(145585)); set(o_95899, NM(426), t231654, SITE(145586)); t231654; });
}
if (truthy(get(st4_95898, NM(2926), SITE(145587)))) {
(void)({ const Value t231655 = get(st4_95898, NM(2926), SITE(145588)); set(o_95899, NM(2926), t231655, SITE(145589)); t231655; });
}
(void)({ const Value t231656 = here3_95902; set(o_95899, NM(145), t231656, SITE(145590)); t231656; });
(void)({ const Value t231661 = (truthy(W9_95900) ? made(SHAPE(2206), {({ const Value t231657 = get(W9_95900, NM(56), SITE(145591)); truthy(t231657) ? t231657 : TX(2); }), ({ const Value t231658 = get(W9_95900, NM(966), SITE(145592)); truthy(t231658) ? t231658 : TX(2); }), ({ const Value t231659 = get(W9_95900, NM(878), SITE(145593)); !t231659.none() ? t231659 : Value(1.0); }), ({ Obj* t231660 = object(1); copyInto(t231660, get(W9_95900, NM(2927), SITE(145594))); Value{t231660}; })}) : made(SHAPE(2206), {TX(2), TX(2), Value(1.0), Value(object())})); set(o_95899, NM(336), t231661, SITE(145595)); t231661; });
return o_95899;
}
// function 141671
Value w16544(const Call& c) { (void)c;   const Value x_97182 = c.fn->held_()[0];  Value a2_97208 = c[0]; Value b_97209 = c[1]; Value r_97210 = c[2]; Value s2_97211 = c[3]; 
if (less(r_97210, Value(1.0), 0)) {
return undefined;
}
(void)({ const Value t236332 = x_97182; ({ const Value t236333[] = {add(a2_97208, Value((num(r_97210) * std::cos((-2.9))))), add(b_97209, Value((num(s2_97211) * std::sin((-2.9)))))}; invoke(t236332, NM(181), SITE(148974), t236333, uint32_t(2)); }); });
(void)({ const Value t236334 = x_97182; ({ const Value t236335[] = {a2_97208, b_97209, r_97210, s2_97211, Value(0.0), Value((-2.9)), Value((-0.24))}; invoke(t236334, NM(175), SITE(148975), t236335, uint32_t(7)); }); });
return undefined;
}
// pose2 142217
Value w16586(const Call& c) { Globals& G = *now_; (void)c;     Value o_97388 = c[0]; Value hip_97389 = c[1]; Value lean5_97390 = c[2]; Value nod_97391 = c[3]; Value l_97392 = c[4]; Value r_97393 = c[5]; 
(void)({ const Value t236579 = hip_97389; put(o_97388, Value(0.0), t236579); t236579; });
(void)({ const double t236580 = (num(lean5_97390) * G.D6_4501); put(o_97388, Value(1.0), Value(t236580)); t236580; });
(void)({ const double t236581 = (num(nod_97391) * G.D6_4501); put(o_97388, Value(2.0), Value(t236581)); t236581; });
(void)({ const double t236582 = 0.0; put(o_97388, Value(3.0), Value(t236582)); t236582; });
(void)({ const double t236583 = G.AN_4523; put(o_97388, Value(4.0), Value(t236583)); t236583; });
(void)({ const double t236584 = 0.0; put(o_97388, Value(5.0), Value(t236584)); t236584; });
(void)({ const double t236585 = 0.0; put(o_97388, Value(6.0), Value(t236585)); t236585; });
(void)({ const double t236586 = G.AN_4523; put(o_97388, Value(7.0), Value(t236586)); t236586; });
(void)({ const double t236587 = 0.0; put(o_97388, Value(8.0), Value(t236587)); t236587; });
(void)({ const Value t236588[] = {o_97388, Value(0.0), l_97392}; call(G.hand_4544, undefined, t236588, uint32_t(3)); });
(void)({ const Value t236589[] = {o_97388, Value(1.0), r_97393}; call(G.hand_4544, undefined, t236589, uint32_t(3)); });
return undefined;
}
// act 142884
Value w16632(const Call& c) { (void)c;     Value n3_97552 = c[0]; Value d_97553 = c[1]; 
return made(SHAPE(2241), {TX(13839), n3_97552, d_97553});
}
// tyres 143532
Value w16691(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_97866 = c[0]; Value dt_97867 = c[1]; Value v_97868 = c[2]; Value w_97869 = c[3]; 
Value g_97870 = get(self, NM(3211), SITE(150347)); Value x_97871 = get(self, NM(237), SITE(150348)); double spin_97872 = Jmax(0.0, (num(w_97869) - num(v_97868))); bool slick_97873 = less(get(t_97866, NM(3535), SITE(150349)), Value(100.0), 0); Value warm16_97874 = ({ const Value t238240[] = {Value(((num(({ const Value t238241 = get(t_97866, NM(2444), SITE(150350)); !t238241.none() ? t238241 : Value(60.0); })) - (slick_97873 ? 28.0 : 45.0)) / (slick_97873 ? 32.0 : 70.0))), Value(0.12), Value(1.0)}; call(G.clamp19_4505, undefined, t238240, uint32_t(3)); }); Value ax2_97875 = (equal(get(self, NM(1901), SITE(150353)), Value(1.0)) ? get(g_97870, NM(376), SITE(150351)) : get(g_97870, NM(582), SITE(150352))); Value lock2_97876 = ({ const Value t238242 = get(t_97866, NM(1005), SITE(150354)); truthy(t238242) ? t238242 : Value(0.0); }); bool moving_97877 = (less(v_97868, Value(1.2), 1) && !truthy(get(self, NM(2037), SITE(150355)))); Value u_97878 = get(self, NM(625), SITE(150356));
(void)({ const double t238243 = ((less(lock2_97876, Value(0.3), 1) && moving_97877) ? 2.0 : (((spin_97872 > 1.2) && !equal(get(self, NM(1901), SITE(150357)), Value(1.0))) ? 1.0 : 0.0)); put(u_97878, Value(0.0), Value(t238243)); t238243; });
(void)({ const double t238244 = ((less(lock2_97876, Value(0.3), 1) && moving_97877) ? 2.0 : (((spin_97872 > 1.2) && less(get(self, NM(1901), SITE(150358)), Value(0.0), 1)) ? 1.0 : 0.0)); put(u_97878, Value(1.0), Value(t238244)); t238244; });
if (((spin_97872 > 1.2) && !truthy(get(self, NM(2037), SITE(150359))))) {
{
double p_97879 = (num(({ const Value t238245[] = {Value((spin_97872 / 14.0))}; call(G.clamp19_4505, undefined, t238245, uint32_t(1)); })) * num(warm16_97874));
{ Value n3_97880 = ({ const Value t238247 = self; ({ const Value t238248[] = {Value(1.0), Value((8.0 + (44.0 * p_97879))), dt_97867}; invoke(t238247, NM(2848), SITE(150360), t238248, uint32_t(3)); }); });
for (; truthy(({ const double t238249 = num(n3_97880); n3_97880 = Value((t238249 - 1.0)); t238249; })); ) {
{
Value f3_97881 = ((equal(get(self, NM(1901), SITE(150362)), Value(2.0)) && less(call(G.rnd2_3733, undefined, nullptr, uint32_t(0)), Value(0.5), 0)) ? get(g_97870, NM(376), SITE(150361)) : ax2_97875);
(void)({ const Value t238250 = self; ({ const Value t238251[] = {Value(0.0), Value(({ double t238252 = (num(add(x_97871, f3_97881)) - 0.15); (t238252 + (num(call(G.bi_3734, undefined, nullptr, uint32_t(0))) * 0.12)); })), Value(0.06), Value((num(v_97868) - (spin_97872 * num(({ const Value t238253[] = {Value(0.05), Value(0.16)}; call(G.between3_3735, undefined, t238253, uint32_t(2)); }))))), ({ const Value t238254[] = {Value(0.1), Value(0.5)}; call(G.between3_3735, undefined, t238254, uint32_t(2)); }), ({ const Value t238255[] = {Value(1.0), Value((1.5 + (2.6 * p_97879)))}; call(G.between3_3735, undefined, t238255, uint32_t(2)); }), Value((0.55 + (0.75 * p_97879)))}; invoke(t238250, NM(822), SITE(150363), t238251, uint32_t(7)); }); });
}
} }
if (((less(v_97868, Value(1.0), 0) && !truthy(get(self, NM(59), SITE(150364)))) && less(get(t_97866, NM(2444), SITE(150365)), Value((slick_97873 ? 40.0 : 60.0)), 0))) {
{ Value n3_97882 = ({ const Value t238257 = self; ({ const Value t238258[] = {Value(2.0), Value(10.0), dt_97867}; invoke(t238257, NM(2848), SITE(150366), t238258, uint32_t(3)); }); });
for (; truthy(({ const double t238259 = num(n3_97882); n3_97882 = Value((t238259 - 1.0)); t238259; })); ) {
(void)({ const Value t238260 = self; ({ const Value t238261[] = {Value(7.0), Value((num(add(x_97871, ax2_97875)) - 0.3)), Value(0.05), Value(((-spin_97872) * 0.2)), ({ const Value t238262[] = {Value(0.5), Value(1.6)}; call(G.between3_3735, undefined, t238262, uint32_t(2)); }), Value(0.5), Value(1.0)}; invoke(t238260, NM(822), SITE(150367), t238261, uint32_t(7)); }); });
} }
}
(void)({ const Value t238266 = ({ const Value t238263 = self; ({ const Value t238264[] = {get(self, NM(3497), SITE(150368)), add(x_97871, ax2_97875), ({ const Value t238265[] = {Value((0.25 + (p_97879 * 0.8)))}; call(G.clamp19_4505, undefined, t238265, uint32_t(1)); }), Value(0.0)}; invoke(t238263, NM(786), SITE(150369), t238264, uint32_t(4)); }); }); set(self, NM(3497), t238266, SITE(150370)); t238266; });
}
} else {
if ((!moving_97877 || less(lock2_97876, Value(0.3), 0))) {
(void)({ const double t238267 = (-1.0); set(self, NM(3497), Value(t238267), SITE(150371)); t238267; });
}
}
if ((less(lock2_97876, Value(0.3), 1) && moving_97877)) {
{
double p_97883 = ({ Value t238270 = ({ const Value t238268[] = {Value((num(v_97868) / 30.0))}; call(G.clamp19_4505, undefined, t238268, uint32_t(1)); }); (num(t238270) * num(({ const Value t238269[] = {lock2_97876}; call(G.clamp19_4505, undefined, t238269, uint32_t(1)); }))); });
{ Value n3_97884 = ({ const Value t238272 = self; ({ const Value t238273[] = {Value(3.0), Value((14.0 + (46.0 * p_97883))), dt_97867}; invoke(t238272, NM(2848), SITE(150372), t238273, uint32_t(3)); }); });
for (; truthy(({ const double t238274 = num(n3_97884); n3_97884 = Value((t238274 - 1.0)); t238274; })); ) {
(void)({ const Value t238275 = self; ({ const Value t238276[] = {Value(0.0), Value((num(add(x_97871, (less(call(G.rnd2_3733, undefined, nullptr, uint32_t(0)), Value(0.62), 0) ? get(g_97870, NM(376), SITE(150373)) : get(g_97870, NM(582), SITE(150374))))) - 0.1)), Value(0.05), Value((num(v_97868) * num(({ const Value t238277[] = {Value(0.25), Value(0.6)}; call(G.between3_3735, undefined, t238277, uint32_t(2)); })))), ({ const Value t238278[] = {Value(0.1), Value(0.5)}; call(G.between3_3735, undefined, t238278, uint32_t(2)); }), ({ const Value t238279[] = {Value(0.9), Value(2.3)}; call(G.between3_3735, undefined, t238279, uint32_t(2)); }), Value((0.5 + (0.55 * p_97883)))}; invoke(t238275, NM(822), SITE(150375), t238276, uint32_t(7)); }); });
} }
(void)({ const Value t238283 = ({ const Value t238280 = self; ({ const Value t238281[] = {get(self, NM(3496), SITE(150376)), add(x_97871, get(g_97870, NM(376), SITE(150377))), ({ const Value t238282[] = {Value((0.3 + (0.6 * p_97883)))}; call(G.clamp19_4505, undefined, t238282, uint32_t(1)); }), Value(0.0)}; invoke(t238280, NM(786), SITE(150378), t238281, uint32_t(4)); }); }); set(self, NM(3496), t238283, SITE(150379)); t238283; });
(void)({ const Value t238287 = ({ const Value t238284 = self; ({ const Value t238285[] = {get(self, NM(3497), SITE(150380)), add(x_97871, get(g_97870, NM(582), SITE(150381))), ({ const Value t238286[] = {Value((0.2 + (0.5 * p_97883)))}; call(G.clamp19_4505, undefined, t238286, uint32_t(1)); }), Value(0.0)}; invoke(t238284, NM(786), SITE(150382), t238285, uint32_t(4)); }); }); set(self, NM(3497), t238287, SITE(150383)); t238287; });
}
} else {
(void)({ const double t238288 = (-1.0); set(self, NM(3496), Value(t238288), SITE(150384)); t238288; });
}
if (truthy(({ const Value t238290 = ({ const Value t238289 = get(self, NM(59), SITE(150385)); !truthy(t238289) ? t238289 : Value(less(v_97868, Value(4.0), 1)); }); !truthy(t238290) ? t238290 : Value(!truthy(get(self, NM(2037), SITE(150386)))); }))) {
{
Value q2_97885 = ({ const Value t238291[] = {Value(((num(v_97868) - 12.0) / 34.0))}; call(G.clamp19_4505, undefined, t238291, uint32_t(1)); });
{ Value n3_97886 = ({ const Value t238293 = self; ({ const Value t238294[] = {Value(4.0), Value(({ double t238296 = (10.0 + (26.0 * num(({ const Value t238295[] = {Value((num(v_97868) / 45.0))}; call(G.clamp19_4505, undefined, t238295, uint32_t(1)); })))); (t238296 + (46.0 * num(q2_97885))); })), dt_97867}; invoke(t238293, NM(2848), SITE(150387), t238294, uint32_t(3)); }); });
for (; truthy(({ const double t238297 = num(n3_97886); n3_97886 = Value((t238297 - 1.0)); t238297; })); ) {
(void)({ const Value t238298 = self; ({ const Value t238299[] = {Value(5.0), Value(({ double t238300 = (num(add(x_97871, (less(call(G.rnd2_3733, undefined, nullptr, uint32_t(0)), Value(0.3), 0) ? get(g_97870, NM(376), SITE(150388)) : get(g_97870, NM(582), SITE(150389))))) - 0.3); (t238300 - ((num(call(G.rnd2_3733, undefined, nullptr, uint32_t(0))) * num(v_97868)) * num(dt_97867))); })), Value((0.05 + ({ double t238301 = (0.25 * num(q2_97885)); (t238301 * num(call(G.rnd2_3733, undefined, nullptr, uint32_t(0)))); }))), Value((num(v_97868) * num(({ const Value t238302[] = {Value(0.12), Value(0.4)}; call(G.between3_3735, undefined, t238302, uint32_t(2)); })))), ({ const Value t238303[] = {Value(0.2), Value((1.0 + (0.7 * num(q2_97885))))}; call(G.between3_3735, undefined, t238303, uint32_t(2)); }), ({ const Value t238304[] = {Value(0.9), Value((1.9 + (0.6 * num(q2_97885))))}; call(G.between3_3735, undefined, t238304, uint32_t(2)); }), Value(({ Value t238306 = ({ const Value t238305[] = {Value(0.6), Value(1.3)}; call(G.between3_3735, undefined, t238305, uint32_t(2)); }); (num(t238306) * (1.0 + (0.55 * num(q2_97885)))); }))}; invoke(t238298, NM(822), SITE(150390), t238299, uint32_t(7)); }); });
} }
}
} else {
if ((less(v_97868, Value(22.0), 1) && !truthy(get(self, NM(3536), SITE(150391))))) {
{ Value n3_97887 = ({ const Value t238308 = self; ({ const Value t238309[] = {Value(4.0), Value(({ Value t238311 = ({ const Value t238310[] = {Value(((num(v_97868) - 22.0) / 50.0))}; call(G.clamp19_4505, undefined, t238310, uint32_t(1)); }); (num(t238311) * (equal(get(self, NM(56), SITE(150392)), TX(1339)) ? 9.0 : 4.0)); })), dt_97867}; invoke(t238308, NM(2848), SITE(150393), t238309, uint32_t(3)); }); });
for (; truthy(({ const double t238312 = num(n3_97887); n3_97887 = Value((t238312 - 1.0)); t238312; })); ) {
(void)({ const Value t238313 = self; ({ const Value t238314[] = {Value(5.0), Value((num(add(x_97871, get(g_97870, NM(582), SITE(150394)))) - 0.3)), Value(0.04), Value((num(v_97868) * 0.45)), Value((num(call(G.rnd2_3733, undefined, nullptr, uint32_t(0))) * 0.5)), ({ const Value t238315[] = {Value(0.5), Value(0.9)}; call(G.between3_3735, undefined, t238315, uint32_t(2)); }), Value(0.55)}; invoke(t238313, NM(822), SITE(150395), t238314, uint32_t(7)); }); });
} }
}
}
return undefined;
}
// function 144310
Value w16723(const Call& c) { (void)c;   const Value q2_98241 = c.fn->held_()[0];  Value p_98271 = c[0]; 
return Value(({ Value t239483 = element(p_98271, 1.0); less(t239483, add(get(q2_98241, NM(685), SITE(151514)), Value(0.01)), 1); }));
}
// step 144946
Value w16776(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_98545 = c[0]; 
if (((!truthy(get(self, NM(119), SITE(152215))) || less(get(self, NM(147), SITE(152216)), Value(0.0), 0)) || !less(dt_98545, Value(0.0), 1))) {
return get(self, NM(236), SITE(152217));
}
Value p_98546 = get(self, NM(236), SITE(152218)); Value C6_98547 = get(self, NM(154), SITE(152219)); Value L3_98548 = get(self, NM(119), SITE(152220)); Value k_98549 = get(self, NM(56), SITE(152221)); Value m3_98550 = get(self, NM(250), SITE(152222)); double n3_98551 = Jmax(1.0, std::ceil((num(dt_98545) / 0.004))); double h4_98552 = (num(dt_98545) / n3_98551);
(void)({ const Value t240283 = self; const Value t240285 = get(t240283, NM(147), SITE(152223)); const Value t240286 = add(t240285, dt_98545); set(t240283, NM(147), t240286, SITE(152224)); t240286; });
Value u_98553 = get(self, NM(147), SITE(152225));
(void)({ const Value t240287 = global(NM(50), SITE(152226)); ({ const Value t240288[] = {p_98546, G.REST2_4589}; invoke(t240287, NM(443), SITE(152227), t240288, uint32_t(2)); }); });
if (equal(k_98549, TX(2679))) {
{
Value c2_98554 = ({ const Value t240289[] = {get(self, NM(1109), SITE(152228)), u_98553}; call(G.travel_3749, undefined, t240289, uint32_t(2)); });
(void)({ const Value t240290 = get(c2_98554, NM(252), SITE(152229)); set(L3_98548, NM(252), t240290, SITE(152230)); t240290; });
(void)({ const Value t240292 = ({ Value t240291 = get(c2_98554, NM(252), SITE(152231)); add(t240291, get(C6_98547, NM(582), SITE(152232))); }); set(L3_98548, NM(237), t240292, SITE(152233)); t240292; });
if ((!truthy(get(self, NM(3551), SITE(152234))) && less(u_98553, Value((num(get(c2_98554, NM(550), SITE(152235))) * 0.3)), 1))) {
{
(void)({ const bool t240293 = true; set(self, NM(3551), Value(t240293), SITE(152236)); t240293; });
(void)({ const double t240296 = (truthy(({ const Value t240294 = L3_98548; ({ const Value t240295[] = {c2_98554}; invoke(t240294, NM(967), SITE(152238), t240295, uint32_t(1)); }); })) ? (less(element(get(self, NM(131), SITE(152237)), 4.0), Value(0.0), 1) ? 1.0 : (-1.0)) : 0.0); set(self, NM(1151), Value(t240296), SITE(152239)); t240296; });
}
}
(void)({ const Value t240297 = get(c2_98554, NM(252), SITE(152240)); set(p_98546, NM(383), t240297, SITE(152241)); t240297; });
(void)({ const Value t240298 = get(c2_98554, NM(196), SITE(152242)); set(p_98546, NM(1882), t240298, SITE(152243)); t240298; });
(void)({ const Value t240299 = self; ({ const Value t240300[] = {p_98546, u_98553, get(c2_98554, NM(1330), SITE(152244)), Value((-num(({ const Value t240301[] = {c2_98554, u_98553, get(C6_98547, NM(56), SITE(152245)), Value(({ Value t240302 = get(C6_98547, NM(376), SITE(152246)); (num(t240302) - num(get(C6_98547, NM(582), SITE(152247)))); }))}; call(G.tail_3750, undefined, t240301, uint32_t(4)); })))), Value(0.0), Value(0.0)}; invoke(t240299, NM(662), SITE(152248), t240300, uint32_t(6)); }); });
if ((less(get(c2_98554, NM(1330), SITE(152249)), Value(0.25), 1) && less(u_98553, Value(0.5), 1))) {
{ Value i_98555 = ({ const Value t240304 = L3_98548; ({ const Value t240305[] = {Value(0.0), Value((26.0 * std::exp(((-(num(u_98553) - 0.5)) * 0.25)))), dt_98545}; invoke(t240304, NM(2848), SITE(152250), t240305, uint32_t(3)); }); });
for (; truthy(({ const double t240306 = num(i_98555); i_98555 = Value((t240306 - 1.0)); t240306; })); ) {
(void)({ const Value t240307 = L3_98548; ({ const Value t240308[] = {Value(1.0), Value(({ Value t240310 = ({ Value t240309 = get(c2_98554, NM(252), SITE(152251)); add(t240309, get(C6_98547, NM(1972), SITE(152252))); }); (num(t240310) - (num(get(c2_98554, NM(196), SITE(152253))) * 0.5)); })), Value((num(get(C6_98547, NM(197), SITE(152254))) * 0.55)), Value(0.3), add(Value(1.6), ({ const Value t240311[] = {({ double t240312 = (num(u_98553) * 90.0); add(Value(t240312), i_98555); })}; call(G.rand_4587, undefined, t240311, uint32_t(1)); })), Value(1.8), Value(1.3)}; invoke(t240307, NM(822), SITE(152255), t240308, uint32_t(7)); }); });
} }
}
(void)({ const bool t240313 = less(u_98553, Value(2.1), 1); set(self, NM(499), Value(t240313), SITE(152256)); t240313; });
}
} else {
if (equal(k_98549, TX(13885))) {
{
{ double i_98556 = 0.0;
for (; (i_98556 < n3_98551); (i_98556 = (i_98556 + 1.0))) {
(void)({ const Value t240315 = self; ({ const Value t240316[] = {Value(h4_98552), L3_98548}; invoke(t240315, NM(3555), SITE(152257), t240316, uint32_t(2)); }); });
} }
(void)({ const Value t240317 = get(m3_98550, NM(7), SITE(152258)); set(p_98546, NM(383), t240317, SITE(152259)); t240317; });
(void)({ const Value t240318 = get(m3_98550, NM(546), SITE(152260)); set(p_98546, NM(184), t240318, SITE(152261)); t240318; });
(void)({ const Value t240319 = get(self, NM(675), SITE(152262)); set(p_98546, NM(665), t240319, SITE(152263)); t240319; });
if (truthy(get(self, NM(793), SITE(152264)))) {
{
{ Value i_98557 = ({ const Value t240321 = L3_98548; ({ const Value t240322[] = {Value(1.0), Value((num(({ const Value t240323[] = {Value((num(get(m3_98550, NM(2693), SITE(152265))) / 12.0))}; call(G.clamp20_4581, undefined, t240323, uint32_t(1)); })) * 90.0)), dt_98545}; invoke(t240321, NM(2848), SITE(152266), t240322, uint32_t(3)); }); });
for (; truthy(({ const double t240324 = num(i_98557); i_98557 = Value((t240324 - 1.0)); t240324; })); ) {
(void)({ const Value t240325 = L3_98548; ({ const Value t240326[] = {({ Value t240330 = get(m3_98550, NM(7), SITE(152267)); add(t240330, Value((({ double t240329 = (num(({ const Value t240327[] = {({ double t240328 = (num(u_98553) * 77.0); add(Value(t240328), i_98557); })}; call(G.rand_4587, undefined, t240327, uint32_t(1)); })) - 0.5); (t240329 * num(get(C6_98547, NM(58), SITE(152268)))); }) * 0.6))); }), Value(0.03), Value(({ Value t240332 = get(m3_98550, NM(2693), SITE(152269)); (num(t240332) * (0.4 + (0.5 * num(({ const Value t240331[] = {add(i_98557, u_98553)}; call(G.rand_4587, undefined, t240331, uint32_t(1)); }))))); })), Value((num(({ const Value t240333[] = {({ double t240334 = (num(u_98553) * 31.0); add(Value(t240334), i_98557); })}; call(G.rand_4587, undefined, t240333, uint32_t(1)); })) * 4.0)), Value((0.2 + (0.4 * num(({ const Value t240335[] = {i_98557}; call(G.rand_4587, undefined, t240335, uint32_t(1)); })))))}; invoke(t240325, NM(3216), SITE(152270), t240326, uint32_t(5)); }); });
} }
{ Value i_98558 = ({ const Value t240337 = L3_98548; ({ const Value t240338[] = {Value(2.0), Value((num(({ const Value t240339[] = {Value((num(get(m3_98550, NM(2693), SITE(152271))) / 10.0))}; call(G.clamp20_4581, undefined, t240339, uint32_t(1)); })) * 20.0)), dt_98545}; invoke(t240337, NM(2848), SITE(152272), t240338, uint32_t(3)); }); });
for (; truthy(({ const double t240340 = num(i_98558); i_98558 = Value((t240340 - 1.0)); t240340; })); ) {
(void)({ const Value t240341 = L3_98548; ({ const Value t240342[] = {Value(5.0), get(m3_98550, NM(7), SITE(152273)), Value(0.1), Value((num(get(m3_98550, NM(2693), SITE(152274))) * 0.4)), Value(0.6), Value(1.4), Value(1.0)}; invoke(t240341, NM(822), SITE(152275), t240342, uint32_t(7)); }); });
} }
}
}
(void)({ const Value t240346 = ({ const Value t240345 = ({ const Value t240344 = ({ const Value t240343 = get(self, NM(793), SITE(152276)); !truthy(t240343) ? t240343 : Value(less(get(m3_98550, NM(2693), SITE(152277)), Value(0.2), 0)); }); !truthy(t240344) ? t240344 : Value((std::fabs(num(get(m3_98550, NM(3554), SITE(152278)))) < 0.1)); }); !truthy(t240345) ? t240345 : Value(less(u_98553, Value(1.5), 1)); }); set(self, NM(499), t240346, SITE(152279)); t240346; });
}
} else {
{
if (!truthy(get(self, NM(3552), SITE(152280)))) {
{ double i_98559 = 0.0;
for (; (i_98559 < n3_98551); (i_98559 = (i_98559 + 1.0))) {
(void)({ const Value t240348 = self; ({ const Value t240349[] = {Value(h4_98552), L3_98548, k_98549}; invoke(t240348, NM(996), SITE(152281), t240349, uint32_t(3)); }); });
} }
}
(void)({ const Value t240350 = global(NM(50), SITE(152282)); ({ const Value t240351[] = {p_98546, made(SHAPE(2268), {(truthy(get(self, NM(3552), SITE(152284))) ? Value(0.0) : get(m3_98550, NM(7), SITE(152283))), get(m3_98550, NM(133), SITE(152285)), get(m3_98550, NM(120), SITE(152286)), get(m3_98550, NM(1882), SITE(152287)), ({ const Value t240352[] = {Value(((-num(get(self, NM(410), SITE(152288)))) * 0.0075)), Value((-0.09)), Value(0.09)}; call(G.clamp20_4581, undefined, t240352, uint32_t(3)); })})}; invoke(t240350, NM(443), SITE(152289), t240351, uint32_t(2)); }); });
(void)({ const Value t240353 = self; ({ const Value t240354[] = {dt_98545, L3_98548, k_98549, u_98553}; invoke(t240353, NM(381), SITE(152290), t240354, uint32_t(4)); }); });
(void)({ const bool t240355 = (less(get(self, NM(927), SITE(152291)), Value(0.2), 0) && less(u_98553, Value(1.0), 1)); set(self, NM(499), Value(t240355), SITE(152292)); t240355; });
}
}
}
(void)({ const double t240356 = 0.0; set(L3_98548, NM(561), Value(t240356), SITE(152293)); t240356; });
(void)({ const Value t240358 = ({ double t240357 = (num(get(C6_98547, NM(58), SITE(152294))) / 2.0); add(Value(t240357), (equal(k_98549, TX(2679)) ? Value(0.0) : get(m3_98550, NM(7), SITE(152295)))); }); set(L3_98548, NM(561), t240358, SITE(152296)); t240358; });
(void)({ const Value t240360 = ({ Value t240359 = (equal(k_98549, TX(2679)) ? get(L3_98548, NM(252), SITE(152297)) : get(m3_98550, NM(7), SITE(152298))); add(t240359, get(C6_98547, NM(582), SITE(152299))); }); set(L3_98548, NM(237), t240360, SITE(152300)); t240360; });
(void)({ const Value t240361 = L3_98548; ({ const Value t240362[] = {dt_98545}; invoke(t240361, NM(2553), SITE(152301), t240362, uint32_t(1)); }); });
return p_98546;
}
// function 148018
Value w17081(const Call& c) { (void)c;      
return null;
}
// function 148305
Value w17129(const Call& c) { (void)c;     Value e_99972 = c[0]; 
return Value((({ Value t244982 = ({ const Value t244978 = get(e_99972, NM(1644), SITE(156719)); truthy(t244978) ? t244978 : ({ const Value t244976 = e_99972; ({ const Value t244977[] = {TX(61)}; invoke(t244976, NM(53), SITE(156720), t244977, uint32_t(1)); }); }); }); (num(t244982) * num(({ Value t244981 = ({ Value t244980 = ({ Value t244979 = get(e_99972, NM(3725), SITE(156721)); add(t244979, get(e_99972, NM(3724), SITE(156722))); }); add(t244980, Value((0.3 * num(get(e_99972, NM(278), SITE(156723)))))); }); add(t244981, Value((0.3 * num(get(e_99972, NM(341), SITE(156724)))))); }))); }) * 0.35));
}
// function 148317
Value w17141(const Call& c) { Globals& G = *now_; (void)c;     Value e_99984 = c[0]; 
return Value((({ double t245093 = ({ Value t245090 = ({ const Value t245088[] = {e_99984, TX(6643), TX(6452), TX(6646)}; call(G.at13_4690, undefined, t245088, uint32_t(4)); }); (num(t245090) * num(({ Value t245089 = get(e_99984, NM(341), SITE(156774)); add(t245089, Value((0.8 * num(get(e_99984, NM(3725), SITE(156775)))))); }))); }); (t245093 * num(add(Value(0.25), ({ const Value t245091 = e_99984; ({ const Value t245092[] = {Value(35.0), Value(130.0)}; invoke(t245091, NM(411), SITE(156776), t245092, uint32_t(2)); }); })))); }) * 0.7));
}
// function 148448
Value w17262(const Call& c) { Globals& G = *now_; (void)c;     Value e_100105 = c[0]; 
return Value((({ double t245993 = ({ Value t245991 = ({ const Value t245989[] = {e_100105, TX(178), TX(6653), TX(56), TX(122), TX(204), TX(1923), TX(1953), TX(14161), TX(14151), TX(14150)}; call(G.at13_4690, undefined, t245989, uint32_t(11)); }); (num(t245991) * num(({ const Value t245990[] = {e_100105, Value(14.5), Value(20.5)}; call(G.hours_4691, undefined, t245990, uint32_t(3)); }))); }); (t245993 * num(({ const Value t245992[] = {e_100105}; call(G.mild_4694, undefined, t245992, uint32_t(1)); }))); }) * 0.22));
}
// sun_ 148810
Value w17489(const Call& c) { Globals& G = *now_; (void)c;   const Value sun_100350 = c.fn->held_()[0];  Value a3_100360 = c[0]; Value b_100361 = c[1]; 
return ({ const Value t247500[] = {sun_100350, a3_100360, b_100361}; call(G.up4_4710, undefined, t247500, uint32_t(3)); });
}
// do 149173
Value w17544(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value k_100558 = c.fn->held_()[0]; const Value x_100569 = c.fn->held_()[1]; const Value z2_100570 = c.fn->held_()[2]; const double L3_100560 = num(c.fn->held_()[3]);   
return ({ const Value t248209 = get(self, NM(137), SITE(158722)); ({ const Value t248210[] = {made(SHAPE(2349), {element(({ const Value t248211 = self; ({ const Value t248212[] = {k_100558}; invoke(t248211, NM(3753), SITE(158723), t248212, uint32_t(1)); }); }), 0.0), TX(1282), x_100569, z2_100570, Value(12.0), Value(Jmin(43.0, num(({ const Value t248213 = self; ({ const Value t248214[] = {Value(L3_100560), x_100569, z2_100570, Value(12.0)}; invoke(t248213, NM(3752), SITE(158724), t248214, uint32_t(4)); }); })))), Value(1.0), Value(2.0)})}; invoke(t248209, NM(919), SITE(158725), t248210, uint32_t(1)); }); });
}
// cools 149208
Value w17546(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_100582 = c[0]; Value dt_100583 = c[1]; 
Value t_100584 = get(self, NM(147), SITE(158752));
if (truthy(get(o_100582, NM(2370), SITE(158753)))) {
{
(void)({ const double t248249 = Jmin(1.0, num(({ Value t248248 = ({ const Value t248247 = get(self, NM(82), SITE(158754)); truthy(t248247) ? t248247 : Value(0.0); }); add(t248248, Value((num(dt_100583) / 90.0))); }))); set(self, NM(82), Value(t248249), SITE(158755)); t248249; });
(void)({ const Value t248252 = ({ Value t248251 = add(t_100584, Value(7.0)); add(t248251, Value((6.0 * num(({ const Value t248250 = self; invoke(t248250, NM(1295), SITE(158756), nullptr, uint32_t(0)); }))))); }); set(self, NM(3757), t248252, SITE(158757)); t248252; });
return undefined;
}
}
if (!less(get(self, NM(82), SITE(158758)), Value(0.0), 1)) {
return undefined;
}
(void)({ const double t248254 = Jmax(0.0, ({ Value t248253 = get(self, NM(82), SITE(158759)); (num(t248253) - (num(dt_100583) / 190.0)); })); set(self, NM(82), Value(t248254), SITE(158760)); t248254; });
if (((less(get(self, NM(541), SITE(158761)), Value(2.0), 0) || less(get(self, NM(82), SITE(158762)), Value(0.12), 0)) || less(t_100584, ({ const Value t248255 = get(self, NM(3757), SITE(158763)); !t248255.none() ? t248255 : Value(0.0); }), 0))) {
return undefined;
}
Value k_100585 = ({ Value t248258 = ({ const Value t248256 = self; ({ const Value t248257[] = {TX(14180)}; invoke(t248256, NM(3753), SITE(158764), t248257, uint32_t(1)); }); }); element(t248258, (less(get(self, NM(82), SITE(158765)), Value(0.6), 1) ? 0.0 : 1.0)); });
(void)({ const Value t248262 = ({ Value t248261 = add(t_100584, Value(15.0)); add(t248261, Value(({ double t248260 = (30.0 * (1.0 - num(get(self, NM(82), SITE(158766))))); (t248260 * num(add(Value(1.0), ({ const Value t248259 = self; invoke(t248259, NM(1295), SITE(158767), nullptr, uint32_t(0)); })))); }))); }); set(self, NM(3757), t248262, SITE(158768)); t248262; });
if (truthy(k_100585)) {
{
(void)({ Value t248264; t248264 = ({ const Value t248265 = get(self, NM(137), SITE(158769)); const Value t248266 = get(t248265, NM(3683), SITE(158770)); if (t248266.none()) goto L248263; ({ const Value t248267[] = {k_100585, Value(((-39.0) - (6.0 * (1.0 - num(get(self, NM(82), SITE(158771)))))))}; call(t248266, t248265, t248267, uint32_t(2)); }); }); L248263: t248264; });
(void)({ Value t248269; t248269 = ({ const Value t248270 = self; const Value t248271 = get(t248270, NM(1969), SITE(158772)); if (t248271.none()) goto L248268; ({ const Value t248272[] = {made(SHAPE(2354), {t_100584, k_100585})}; call(t248271, t248270, t248272, uint32_t(1)); }); }); L248268: t248269; });
}
}
return undefined;
}
// function 149815
Value w17609(const Call& c) { (void)c;   const Value H6_100814 = c.fn->held_()[0]; const double few_100818 = num(c.fn->held_()[1]);  Value k2_100833 = c[0]; 
return Value(equal(element(element(H6_100814, k2_100833), 0.0), Value(few_100818)));
}
// sing 149834
static Sleeper g17613(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value m3_100839 = c[0]; 
if (!truthy(({ const Value t249261 = self; invoke(t249261, NM(818), SITE(159701), nullptr, uint32_t(0)); }))) {
co_return undefined;
}
(void)({ const Value t249262 = self; invoke(t249262, NM(3507), SITE(159702), nullptr, uint32_t(0)); });
Value c2_100840 = get(self, NM(2047), SITE(159703)); Value t0_100841 = get(self, NM(147), SITE(159704)); Value buf2_100842 = (co_await Wait{({ const Value t249263 = self; ({ const Value t249264[] = {add(TX(14220), get(m3_100839, NM(158), SITE(159705)))}; invoke(t249263, NM(3708), SITE(159706), t249264, uint32_t(1)); }); })});
if (truthy(({ const Value t249265 = get(m3_100839, NM(2187), SITE(159707)); truthy(t249265) ? t249265 : Value(!equal(get(self, NM(966), SITE(159708)), m3_100839)); }))) {
co_return undefined;
}
if ((!truthy(buf2_100842) || !equal(c2_100840, get(self, NM(2047), SITE(159709))))) {
{
(void)({ const Value t249266 = null; set(self, NM(966), t249266, SITE(159710)); t249266; });
(void)({ const Value t249267 = add(get(self, NM(147), SITE(159711)), Value(15.0)); set(self, NM(3783), t249267, SITE(159712)); t249267; });
co_return undefined;
}
}
Value s2_100843 = ({ const Value t249268 = c2_100840; invoke(t249268, NM(3709), SITE(159713), nullptr, uint32_t(0)); }); Value g_100844 = ({ const Value t249269 = c2_100840; invoke(t249269, NM(3704), SITE(159714), nullptr, uint32_t(0)); }); Value a2_100845 = add(get(c2_100840, NM(3686), SITE(159715)), Value(0.02));
(void)({ const double t249272 = ({ double t249271 = (num(({ Value t249270 = get(m3_100839, NM(53), SITE(159716)); add(t249270, get(self, NM(147), SITE(159717))); })) - num(t0_100841)); Jmin(t249271, (num(get(buf2_100842, NM(3713), SITE(159718))) - 5.0)); }); set(m3_100839, NM(53), Value(t249272), SITE(159719)); t249272; });
(void)({ const double t249275 = ({ Value t249274 = ({ Value t249273 = get(self, NM(147), SITE(159720)); add(t249273, get(buf2_100842, NM(3713), SITE(159721))); }); (num(t249274) - num(get(m3_100839, NM(53), SITE(159722)))); }); set(m3_100839, NM(522), Value(t249275), SITE(159723)); t249275; });
(void)({ const Value t249276 = buf2_100842; set(s2_100843, NM(1685), t249276, SITE(159724)); t249276; });
(void)({ const Value t249277 = get(g_100844, NM(657), SITE(159725)); ({ const Value t249278[] = {Value(0.0), a2_100845}; invoke(t249277, NM(3711), SITE(159726), t249278, uint32_t(2)); }); });
(void)({ const Value t249279 = get(g_100844, NM(657), SITE(159727)); ({ const Value t249280[] = {Value(1.0), add(a2_100845, Value(0.25))}; invoke(t249279, NM(3712), SITE(159728), t249280, uint32_t(2)); }); });
(void)({ const Value t249281 = get(get(self, NM(1086), SITE(159729)), NM(657), SITE(159730)); ({ const Value t249282[] = {({ const Value t249283[] = {({ const Value t249285 = get(({ Value t249284 = get(self, NM(3768), SITE(159731)); element(t249284, get(m3_100839, NM(158), SITE(159732))); }), NM(931), SITE(159733)); truthy(t249285) ? t249285 : Value(0.0); })}; call(G.db2_4723, undefined, t249283, uint32_t(1)); }), a2_100845}; invoke(t249281, NM(3711), SITE(159734), t249282, uint32_t(2)); }); });
(void)({ const Value t249286 = s2_100843; ({ const Value t249287[] = {g_100844}; invoke(t249286, NM(3696), SITE(159735), t249287, uint32_t(1)); }); });
(void)({ const Value t249288 = g_100844; ({ const Value t249289[] = {get(self, NM(815), SITE(159736))}; invoke(t249288, NM(3696), SITE(159737), t249289, uint32_t(1)); }); });
(void)({ const Value t249290 = Value(function(w17614, "", 0, {g_100844, s2_100843}, 2)); set(s2_100843, NM(3716), t249290, SITE(159738)); t249290; });
(void)({ const Value t249291 = s2_100843; ({ const Value t249292[] = {a2_100845, get(m3_100839, NM(53), SITE(159739))}; invoke(t249291, NM(959), SITE(159740), t249292, uint32_t(2)); }); });
(void)({ const Value t249293 = get(self, NM(147), SITE(159741)); set(m3_100839, NM(3785), t249293, SITE(159742)); t249293; });
(void)({ const Value t249294 = s2_100843; set(m3_100839, NM(871), t249294, SITE(159743)); t249294; });
(void)({ const Value t249295 = g_100844; set(m3_100839, NM(657), t249295, SITE(159744)); t249295; });
co_return undefined;
}
Value w17613(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g17613(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// fetch 149951
Value w17626(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_100883 = c[0]; 
Value b_100884 = ({ const Value t249426 = get(self, NM(3005), SITE(159880)); ({ const Value t249427[] = {id_100883}; invoke(t249426, NM(191), SITE(159881), t249427, uint32_t(1)); }); });
if (truthy(b_100884)) {
{
(void)({ const Value t249428 = get(self, NM(3005), SITE(159882)); ({ const Value t249429[] = {id_100883}; invoke(t249428, NM(516), SITE(159883), t249429, uint32_t(1)); }); });
(void)({ const Value t249430 = get(self, NM(3005), SITE(159884)); ({ const Value t249431[] = {id_100883, b_100884}; invoke(t249430, NM(194), SITE(159885), t249431, uint32_t(2)); }); });
return b_100884;
}
}
(void)(b_100884 = ({ const Value t249438 = ({ const Value t249436 = ({ const Value t249434 = ({ const Value t249432[] = {({ const Value t249433[] = {glue({TX(14221), id_100883, TX(14112)}), TX(13504)}; construct(global(NM(3320), SITE(159887)), t249433, uint32_t(2)); })}; call(global(NM(1234), SITE(159886)), undefined, t249432, uint32_t(1)); }); ({ const Value t249435[] = {Value(function(w17627, "", 1, {}, 2))}; invoke(t249434, NM(1245), SITE(159888), t249435, uint32_t(1)); }); }); ({ const Value t249437[] = {Value(function(w17628, "", 0, {}, 2))}; invoke(t249436, NM(2643), SITE(159889), t249437, uint32_t(1)); }); }); ({ const Value t249439[] = {Value(function(w17629, "", 1, {id_100883, self}, 2))}; invoke(t249438, NM(1245), SITE(159890), t249439, uint32_t(1)); }); }));
(void)({ const Value t249440 = get(self, NM(3005), SITE(159891)); ({ const Value t249441[] = {id_100883, b_100884}; invoke(t249440, NM(194), SITE(159892), t249441, uint32_t(2)); }); });
if (less(get(get(self, NM(3005), SITE(159893)), NM(192), SITE(159894)), Value(90.0), 1)) {
(void)({ const Value t249442 = get(self, NM(3005), SITE(159895)); ({ const Value t249443[] = {get(({ const Value t249445 = ({ const Value t249444 = get(self, NM(3005), SITE(159896)); invoke(t249444, NM(458), SITE(159897), nullptr, uint32_t(0)); }); invoke(t249445, NM(514), SITE(159898), nullptr, uint32_t(0)); }), NM(515), SITE(159899))}; invoke(t249442, NM(516), SITE(159900), t249443, uint32_t(1)); }); });
}
return b_100884;
}
// step 150601
Value w17691(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on13_101175 = c[0]; 
if (!equal(on13_101175, Value(!!truthy(get(self, NM(126), SITE(160810)))))) {
{
(void)({ const Value t250380 = on13_101175; set(self, NM(126), t250380, SITE(160811)); t250380; });
(void)({ const Value t250381 = self; ({ const Value t250382[] = {Value((truthy(on13_101175) ? 0.5 : 0.12))}; invoke(t250381, NM(380), SITE(160812), t250382, uint32_t(1)); }); });
(void)({ const Value t250384 = ({ const Value t250383 = self; invoke(t250383, NM(2054), SITE(160813), nullptr, uint32_t(0)); }); set(self, NM(12), t250384, SITE(160814)); t250384; });
}
}
Value ok2_101176 = ({ const Value t250386 = ({ const Value t250385 = get(get(self, NM(197), SITE(160815)), NM(2047), SITE(160816)); !truthy(t250385) ? t250385 : Value(equal(get(get(get(self, NM(197), SITE(160817)), NM(2047), SITE(160818)), NM(538), SITE(160819)), TX(14115))); }); !truthy(t250386) ? t250386 : Value(less(get(self, NM(438), SITE(160820)), Value(0.0), 1)); });
if (truthy(({ const Value t250390 = get(self, NM(966), SITE(160821)); !truthy(t250390) ? t250390 : Value(((!truthy(ok2_101176) || ({ Value t250387 = get(get(self, NM(966), SITE(160822)), NM(2047), SITE(160823)); !equal(t250387, get(get(self, NM(197), SITE(160824)), NM(2047), SITE(160825))); })) || (!truthy(on13_101175) && (({ Value t250389 = ({ const Value t250388 = self; invoke(t250388, NM(2054), SITE(160826), nullptr, uint32_t(0)); }); (num(t250389) - num(get(self, NM(12), SITE(160827)))); }) > 6.0)))); }))) {
return ({ const Value t250391 = self; invoke(t250391, NM(971), SITE(160828), nullptr, uint32_t(0)); });
}
if (((!truthy(on13_101175) || !truthy(ok2_101176)) || ({ Value t250393 = ({ const Value t250392 = self; invoke(t250392, NM(2054), SITE(160829), nullptr, uint32_t(0)); }); less(t250393, get(self, NM(1583), SITE(160830)), 0); }))) {
{
if (truthy(on13_101175)) {
return undefined;
}
(void)({ const double t250397 = ({ Value t250396 = ({ const Value t250394 = get(self, NM(12), SITE(160831)); !t250394.none() ? t250394 : Value(0.0); }); Jmin(num(t250396), num(({ const Value t250395 = self; invoke(t250395, NM(2054), SITE(160832), nullptr, uint32_t(0)); }))); }); set(self, NM(12), Value(t250397), SITE(160833)); t250397; });
return undefined;
}
}
(void)({ const Value t250399 = ({ const Value t250398 = self; invoke(t250398, NM(2054), SITE(160834), nullptr, uint32_t(0)); }); set(self, NM(12), t250399, SITE(160835)); t250399; });
if (!truthy(get(self, NM(74), SITE(160836)))) {
{
(void)({ const Value t250400 = self; invoke(t250400, NM(597), SITE(160837), nullptr, uint32_t(0)); });
return undefined;
}
}
Value a2_101177 = ({ const Value t250401 = self; invoke(t250401, NM(510), SITE(160838), nullptr, uint32_t(0)); });
if ((!truthy(get(self, NM(966), SITE(160845))) ? ({ Value t250402 = get(a2_101177, NM(53), SITE(160839)); less(t250402, Value((num(get(get(a2_101177, NM(581), SITE(160840)), NM(77), SITE(160841))) - 3.0)), 0); }) : ({ Value t250403 = get(a2_101177, NM(581), SITE(160842)); !equal(t250403, get(get(self, NM(966), SITE(160843)), NM(581), SITE(160844))); }))) {
(void)({ const Value t250404 = self; ({ const Value t250405[] = {get(a2_101177, NM(581), SITE(160846))}; invoke(t250404, NM(919), SITE(160847), t250405, uint32_t(1)); }); });
}
return undefined;
}
// drop 150840
Value w17723(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t250702 = add(({ const Value t250701 = get(self, NM(380), SITE(161121)); truthy(t250701) ? t250701 : Value(0.0); }), Value(1.0)); set(self, NM(380), t250702, SITE(161122)); t250702; });
(void)({ const bool t250704 = ({ const bool t250703 = false; set(self, NM(1934), Value(t250703), SITE(161123)); t250703; }); set(self, NM(2385), Value(t250704), SITE(161124)); t250704; });
(void)({ const double t250705 = 0.0; set(self, NM(955), Value(t250705), SITE(161125)); t250705; });
(void)({ const Value t250706 = Value(object()); set(self, NM(182), t250706, SITE(161126)); t250706; });
(void)({ const Value t250707 = self; invoke(t250707, NM(2425), SITE(161127), nullptr, uint32_t(0)); });
(void)({ const Value t250708 = get(self, NM(197), SITE(161128)); ({ const Value t250709[] = {TX(14232), made(SHAPE(2406), {Value(object()), Value(24000.0), Value(true)})}; invoke(t250708, NM(2366), SITE(161129), t250709, uint32_t(2)); }); });
return undefined;
}
// function 150910
Value w17738(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value L3_101333 = c.fn->held_()[0];   
return ({ const Value t250895 = self; ({ Arr* t250896 = array(2); t250896->push(element(L3_101333, 1.0)); spread(t250896, element(L3_101333, 2.0)); const Value t250896r = invoke(t250895, NM(994), SITE(161242), t250896->a, uint32_t(t250896->n)); keep(t250896); t250896r; }); });
}
// function 151048
Value w17787(const Call& c) { (void)c;     Value c2_101452 = c[0]; 
return ({ const Value t251199 = get(c2_101452, NM(2378), SITE(161462)); !t251199.none() ? t251199 : Value(1.0); });
}
// inner 152495
Value w17905(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_102051 = c[0]; 
return ({ const Value t253150 = global(NM(50), SITE(163105)); ({ const Value t253151[] = {({ const Value t253152 = global(NM(50), SITE(163106)); ({ const Value t253153[] = {w_102051}; invoke(t253152, NM(1513), SITE(163107), t253153, uint32_t(1)); }); }), made(SHAPE(2433), {({ const Value t253154 = global(NM(50), SITE(163108)); ({ const Value t253155[] = {({ const Value t253156 = global(NM(50), SITE(163109)); ({ const Value t253157[] = {get(w_102051, NM(78), SITE(163110))}; invoke(t253156, NM(1513), SITE(163111), t253157, uint32_t(1)); }); }), made(SHAPE(2434), {G.hall3_4409, ({ 0.0; undefined; })})}; invoke(t253154, NM(443), SITE(163112), t253155, uint32_t(2)); }); }), null})}; invoke(t253150, NM(443), SITE(163113), t253151, uint32_t(2)); }); });
}
// function 153295
Value w18018(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_102695 = c.fn->held_()[0];  Value q2_102723 = c[0]; 
return Value((less(get(q2_102723, NM(77), SITE(164457)), s2_102695, 1) && (equal(get(q2_102723, NM(56), SITE(164458)), TX(40)) || ({ double t254661 = (num(get(q2_102723, NM(77), SITE(164459))) - num(s2_102695)); less(Value(t254661), ({ Value t254660 = get(G.REST4_4794, NM(396), SITE(164460)); add(t254660, get(G.STOP_774, NM(125), SITE(164461))); }), 0); }))));
}
// function 153295
Value w18021(const Call& c) { (void)c;     Value p_102727 = c[0]; Value q2_102728 = c[1]; 
return Value(({ Value t254663 = get(p_102727, NM(77), SITE(164465)); (num(t254663) - num(get(q2_102728, NM(77), SITE(164466)))); }));
}
// visit 153980
Value w18066(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_102947 = c[0]; 
(void)({ const Value t255364 = self; invoke(t255364, NM(388), SITE(165155), nullptr, uint32_t(0)); });
(void)({ const Value t255366 = self; Value t255365 = get(t255366, NM(465), SITE(165156)); if (t255365.none()) { t255365 = made(SHAPE(2459), {get(self, NM(194), SITE(165158)), get(self, NM(668), SITE(165159)), get(self, NM(1403), SITE(165160)), get(self, NM(1798), SITE(165161)), get(self, NM(2620), SITE(165162)), get(self, NM(932), SITE(165163)), made(SHAPE(2460), {get(self, NM(278), SITE(165164)), get(self, NM(127), SITE(165165)), get(get(self, NM(194), SITE(165166)), NM(426), SITE(165167)), get(get(self, NM(2293), SITE(165168)), NM(966), SITE(165169))})}); set(t255366, NM(465), t255365, SITE(165157)); } t255365; });
Value H6_102948 = get(self, NM(465), SITE(165170)); Value land2_102949 = ({ const Value t255367 = get(o_102947, NM(78), SITE(165171)); !t255367.none() ? t255367 : get(get(H6_102948, NM(194), SITE(165172)), NM(78), SITE(165173)); });
Box* n3_102950 = box(Value(0.0));
(void)({ const Value t255370 = ({ Obj* t255368 = object(3); copyInto(t255368, get(H6_102948, NM(194), SITE(165174))); t255368->put(NM(78), land2_102949); t255368->put(NM(426), ({ const Value t255369 = get(o_102947, NM(4), SITE(165175)); !t255369.none() ? t255369 : get(get(H6_102948, NM(194), SITE(165176)), NM(426), SITE(165177)); })); Value{t255368}; }); set(self, NM(194), t255370, SITE(165178)); t255370; });
(void)({ const Value t255373 = ({ Obj* t255371 = object(1); copyInto(t255371, (truthy(get(o_102947, NM(53), SITE(165184))) ? Value(object()) : (equal(land2_102949, get(get(H6_102948, NM(194), SITE(165182)), NM(78), SITE(165183))) ? get(H6_102948, NM(668), SITE(165179)) : ({ Value t255372 = get(H6_102948, NM(1403), SITE(165180)); element(t255372, get(element(G.LANDS2_3380, land2_102949), NM(49), SITE(165181))); })))); Value{t255371}; }); set(self, NM(668), t255373, SITE(165185)); t255373; });
if (truthy(get(o_102947, NM(53), SITE(165186)))) {
(void)({ Value t255375 = get(self, NM(668), SITE(165188)); ({ const Value t255374 = get(o_102947, NM(131), SITE(165187)); set(t255375, NM(131), t255374, SITE(165189)); t255374; }); });
} else {
(void)({ const Value t255377 = get(self, NM(668), SITE(165192)); Value t255376 = get(t255377, NM(131), SITE(165190)); if (t255376.none()) { t255376 = get(o_102947, NM(131), SITE(165193)); set(t255377, NM(131), t255376, SITE(165191)); } t255376; });
}
(void)({ const Value t255379 = (truthy(get(o_102947, NM(53), SITE(165199))) ? Value(5000.0) : (equal(land2_102949, get(get(H6_102948, NM(194), SITE(165197)), NM(78), SITE(165198))) ? get(H6_102948, NM(1798), SITE(165194)) : ({ const Value t255378 = get(get(self, NM(668), SITE(165195)), NM(77), SITE(165196)); !t255378.none() ? t255378 : Value(1200.0); }))); set(self, NM(1798), t255379, SITE(165200)); t255379; });
(void)({ const Value t255381 = (equal(land2_102949, get(get(H6_102948, NM(194), SITE(165204)), NM(78), SITE(165205))) ? get(H6_102948, NM(2620), SITE(165201)) : ({ const Value t255380 = get(get(self, NM(668), SITE(165202)), NM(2620), SITE(165203)); !t255380.none() ? t255380 : Value(0.0); })); set(self, NM(2620), t255381, SITE(165206)); t255381; });
(void)({ const Value t255382 = made(SHAPE(2461), {get(o_102947, NM(278), SITE(165207)), Value(function(w18067, "rnd", 0, {o_102947, Value(reinterpret_cast<uint64_t>(n3_102950), 0)}, 2))}); set(self, NM(937), t255382, SITE(165208)); t255382; });
(void)({ const Value t255383 = null; set(self, NM(144), t255383, SITE(165209)); t255383; });
(void)({ const Value t255384 = self; invoke(t255384, NM(388), SITE(165210), nullptr, uint32_t(0)); });
if (!looseEqual(get(o_102947, NM(197), SITE(165211)), null)) {
(void)({ const Value t255385 = get(o_102947, NM(197), SITE(165212)); set(self, NM(127), t255385, SITE(165213)); t255385; });
}
return undefined;
}
// rnd 153991
Value w18067(const Call& c) { Globals& G = *now_; (void)c;   const Value o_102947 = c.fn->held_()[0]; Box* n3_102950 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
return ({ const Value t255386[] = {get(o_102947, NM(943), SITE(165214)), Value(77.0), (n3_102950->v = Value((num(n3_102950->v) + 1.0)))}; call(G.hash_228, undefined, t255386, uint32_t(3)); });
}
// go4 154206
Value f18097(Value a2_103001, Value b_103002, double T5_103003, Value dt_102993) { 
double d_103004 = (num(b_103002) - num(a2_103001));
return ((std::fabs(d_103004) < 0.001) ? b_103002 : add(a2_103001, Value((d_103004 * (1.0 - std::exp(((-num(dt_102993)) / T5_103003)))))));
}
// function 154679
Value w18144(const Call& c) { (void)c;   const Value x_103162 = c.fn->held_()[0];  Value q2_103286 = c[0]; 
return ({ double t256720 = (truthy(element(q2_103286, 3.0)) ? 16.0 : 0.0); add(Value(t256720), get(({ const Value t256718 = x_103162; ({ const Value t256719[] = {element(q2_103286, 1.0)}; invoke(t256718, NM(26), SITE(166931), t256719, uint32_t(1)); }); }), NM(27), SITE(166932))); });
}
// tease 156749
Value w18314(const Call& c) { (void)c;      
return TX(14550);
}
// open8 157628
Value w18575(const Call& c) { (void)c;     Value x_104160 = c[0]; 
return ({ const Value t258471 = listed({TX(3008), TX(2441)}); ({ const Value t258472[] = {({ Value t258474; t258474 = ({ const Value t258475 = get(get(x_104160, NM(77), SITE(168637)), NM(2039), SITE(168638)); if (t258475.none()) goto L258473; get(t258475, NM(75), SITE(168639)); }); L258473: t258474; })}; invoke(t258471, NM(292), SITE(168640), t258472, uint32_t(1)); }); });
}
// his 158090
Value w18637(const Call& c) { (void)c;     Value r_104268 = c[0]; 
return (equal(get(r_104268, NM(3950), SITE(168714)), TX(1400)) ? TX(15538) : TX(15542));
}
// person5 158305
Value w18693(const Call& c) { Globals& G = *now_; (void)c;     Value s2_104383 = c[0]; Value id_104384 = c[1]; 
return ({ const Value t258829 = ({ const Value t258823 = element(G.RIVALS_4981, id_104384); truthy(t258823) ? t258823 : ({ Value t258820; t258820 = ({ const Value t258822 = ({ const Value t258821 = get(s2_104383, NM(2090), SITE(168866)); if (t258821.none()) goto L258819; get(t258821, NM(1425), SITE(168867)); }); if (t258822.none()) goto L258819; element(t258822, id_104384); }); L258819: t258820; }); }); truthy(t258829) ? t258829 : ({ const Value t258827 = ({ const Value t258826 = ({ const Value t258824 = global(NM(50), SITE(168868)); ({ const Value t258825[] = {get(s2_104383, NM(2000), SITE(168869))}; invoke(t258824, NM(1319), SITE(168870), t258825, uint32_t(1)); }); }); invoke(t258826, NM(667), SITE(168871), nullptr, uint32_t(0)); }); ({ const Value t258828[] = {Value(function(w18694, "", 1, {id_104384}, 2))}; invoke(t258827, NM(370), SITE(168872), t258828, uint32_t(1)); }); }); });
}
// useLands 158647
Value w18756(const Call& c) { Globals& G = *now_; (void)c;     Value l_104480 = c[0]; Value now4_104481 = c[1]; 
Value k_104482 = ({ const Value t259038 = ({ Arr* t259033 = array(1); spread(t259033, ({ const Value t259034[] = {({ const Value t259036 = ({ const Value t259035 = l_104480; truthy(t259035) ? t259035 : Value(array()); }); ({ const Value t259037[] = {G.landOf3_5064}; invoke(t259036, NM(16), SITE(169019), t259037, uint32_t(1)); }); })}; construct(global(NM(472), SITE(169020)), t259034, uint32_t(1)); })); Value{t259033}; }); ({ const Value t259039[] = {Value(function(w18757, "", 1, {}, 2))}; invoke(t259038, NM(52), SITE(169021), t259039, uint32_t(1)); }); });
if (truthy(lengthOf(k_104482, SITE(169022)))) {
(void)(G.lands2_5088 = k_104482);
}
(void)(G.here_5089 = ({ const Value t259040[] = {now4_104481}; call(G.landOf3_5064, undefined, t259040, uint32_t(1)); }));
return undefined;
}
// b 158804
Value w18790(const Call& c) { Globals& G = *now_; (void)c;     Value r_104524 = c[0]; 
return listed({add(TX(15590), ({ const Value t259090[] = {r_104524}; call(G.him_4988, undefined, t259090, uint32_t(1)); })), TX(15591)});
}
// ok 158819
Value w18831(const Call& c) { (void)c;     Value s2_104546 = c[0]; 
return ({ const Value t259133 = get(s2_104546, NM(1417), SITE(169105)); ({ const Value t259134[] = {Value(function(w18832, "", 1, {s2_104546}, 2))}; invoke(t259133, NM(55), SITE(169106), t259134, uint32_t(1)); }); });
}
// loanSizes 159755
Value w18968(const Call& c) { (void)c;     Value s2_104881 = c[0]; 
return ({ const Value t260411 = listed({Value(1000.0), Value(2500.0), Value(5000.0)}); ({ const Value t260412[] = {Value(function(w18969, "", 1, {s2_104881}, 2))}; invoke(t260411, NM(52), SITE(170074), t260412, uint32_t(1)); }); });
}
// dials 160737
Value w19006(const Call& c) { Globals& G = *now_; (void)c;     Value s2_104959 = c[0]; Value c2_104960 = c[1]; 
Value l_104961 = ({ const Value t260567[] = {c2_104960}; call(G.tuneLimits_5143, undefined, t260567, uint32_t(1)); }); Value o_104962 = Value(array());
for (Walk t260568(listed({listed({TX(4557), listed({Value(0.0), Value(0.1), Value(0.2), Value(0.3)}), TX(4980)}), listed({TX(4943), listed({Value(0.9), Value(1.0), Value(1.1), Value(1.2), Value(1.3), Value(1.4)}), TX(5103)})})); t260568.next();) { const Value t260569 = listOf(t260568.now()); Value k_104963 = element(t260569, 0.0); Value list5_104964 = element(t260569, 1.0); Value name_104965 = element(t260569, 2.0);
if (({ Value t260570 = element(element(l_104961, k_104963), 1.0); less(t260570, Value((equal(k_104963, TX(4557)) ? 0.0 : 1.0)), 1); })) {
{
for (Walk t260571(list5_104964); t260571.next();) { Value v_104966 = t260571.now();
if (!equal(({ const Value t260575 = ({ Value t260573; t260573 = ({ const Value t260574 = get(c2_104960, NM(194), SITE(170214)); if (t260574.none()) goto L260572; element(t260574, k_104963); }); L260572: t260573; }); !t260575.none() ? t260575 : Value((equal(k_104963, TX(4557)) ? 0.0 : 1.0)); }), v_104966)) {
(void)({ const Value t260576 = o_104962; ({ const Value t260577[] = {({ const Value t260578[] = {glue({name_104965, TX(220), ((equal(k_104963, TX(4557)) && !truthy(v_104966)) ? TX(3279) : add(Value(Jround((num(v_104966) * 100.0))), TX(4856)))}), listed({TX(2777), get(c2_104960, NM(49), SITE(170215)), k_104963, v_104966}), made(SHAPE(747), {(equal(k_104963, TX(4557)) ? (less(v_104966, Value(0.2), 1) ? TX(15876) : (truthy(v_104966) ? TX(15877) : TX(2))) : (less(v_104966, Value(1.1), 1) ? TX(15878) : TX(2)))})}; call(G.ch_5174, undefined, t260578, uint32_t(3)); })}; invoke(t260576, NM(2), SITE(170216), t260577, uint32_t(1)); }); });
}
}
}
}
}
return o_104962;
}
// function 160994
Value w19104(const Call& c) { (void)c;     Value x_105172 = c[0]; 
return get(x_105172, NM(196), SITE(171306));
}
// function 161029
Value w19131(const Call& c) { (void)c;   const Value s2_105208 = c.fn->held_()[0];  Value key7_105212 = c[0]; 
return made(SHAPE(2593), {f5358(s2_105208, key7_105212), f5366(s2_105208, key7_105212, TX(3334))});
}
// lands 161188
Value w19202(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(lengthOf(G.LANDS8_5187, SITE(171871))) ? ({ const Value t262164 = G.LANDS8_5187; ({ const Value t262165[] = {Value(function(w19203, "", 1, {}, 2))}; invoke(t262164, NM(16), SITE(171870), t262165, uint32_t(1)); }); }) : listed({TX(35)}));
}
// blip 161466
Value w19244(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on13_105483 = c[0]; 
if (truthy(({ Value t262608; t262608 = ({ const Value t262609 = get(get(get(self, NM(3587), SITE(172475)), NM(631), SITE(172476)), NM(1826), SITE(172477)); if (t262609.none()) goto L262607; get(t262609, NM(2020), SITE(172478)); }); L262607: t262608; }))) {
(void)({ const Value t262610 = get(get(self, NM(3587), SITE(172479)), NM(2245), SITE(172480)); ({ const Value t262611[] = {TX(4789), made(SHAPE(1096), {Value((truthy(on13_105483) ? 0.55 : 0.0)), Value(0.0), Value(0.0)})}; invoke(t262610, NM(2366), SITE(172481), t262611, uint32_t(2)); }); });
}
return undefined;
}
// function 162003
Value w19263(const Call& c) { (void)c;     Value c2_105497 = c[0]; 
return ({ const Value t262630 = c2_105497; ({ const Value t262631[] = {TX(1282), Value(function(w19264, "", 1, {c2_105497}, 2))}; invoke(t262630, NM(2264), SITE(172500), t262631, uint32_t(2)); }); });
}
// function 162556
Value w19350(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_105735 = c.fn->held_()[0]; const double dir_105743 = num(c.fn->held_()[1]);  Value p_105745 = c[0]; 
return ({ const Value t263273[] = {p_105745, made(SHAPE(2627), {get(c2_105735, NM(147), SITE(173153)), Value(dir_105743)})}; call(G.robot_1736, undefined, t263273, uint32_t(2)); });
}
// function 163470
Value w19471(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_105993 = c.fn->held_()[0];  Value p_105994 = c[0]; 
Value d_105995 = ({ const Value t263898[] = {Value(({ double t263900 = num(({ const Value t263899 = get(get(c2_105993, NM(77), SITE(173552)), NM(2277), SITE(173553)); truthy(t263899) ? t263899 : construct(global(NM(529), SITE(173554)), nullptr, uint32_t(0)); })); (t263900 + (truthy(get(get(c2_105993, NM(77), SITE(173555)), NM(315), SITE(173556))) ? 0.0 : (7.0 * 60000.0))); }))}; construct(global(NM(529), SITE(173557)), t263898, uint32_t(1)); }); double a2_105996 = (std::sin((num(get(c2_105993, NM(147), SITE(173558))) * M_PI)) * 0.16); Value m3_105997 = ({ Value t263903 = ({ const Value t263901 = d_105995; invoke(t263901, NM(1294), SITE(173559), nullptr, uint32_t(0)); }); add(t263903, Value((num(({ const Value t263902 = d_105995; invoke(t263902, NM(3830), SITE(173560), nullptr, uint32_t(0)); })) / 60.0))); });
(void)({ const Value t263904 = p_105994; ({ const Value t263905[] = {Value(0.21), Value(0.36), Value(function(w19473, "", 1, {}, 2)), Value(a2_105996)}; invoke(t263904, NM(447), SITE(173561), t263905, uint32_t(4)); }); });
{ double n3_106003 = 0.0;
for (; (n3_106003 < 12.0); (n3_106003 = (n3_106003 + 1.0))) {
(void)({ const Value t263907 = p_105994; ({ const Value t263908[] = {listed({listed({Value((0.21 + (std::sin((({ double t263909 = n3_106003; (t263909 * num(G.TAU72_5258)); }) / 12.0)) * 0.125))), Value((0.51 + (std::cos((({ double t263910 = n3_106003; (t263910 * num(G.TAU72_5258)); }) / 12.0)) * 0.125)))}), listed({Value((0.21 + (std::sin((({ double t263911 = n3_106003; (t263911 * num(G.TAU72_5258)); }) / 12.0)) * 0.146))), Value((0.51 + (std::cos((({ double t263912 = n3_106003; (t263912 * num(G.TAU72_5258)); }) / 12.0)) * 0.146)))})}), G.INK11_5262, Value((truthy(Jmod(n3_106003, 3.0)) ? 0.006 : 0.012))}; invoke(t263907, NM(198), SITE(173562), t263908, uint32_t(3)); }); });
} }
(void)f19472((({ double t263914 = Jmod(num(({ const Value t263913 = d_105995; invoke(t263913, NM(1293), SITE(173563), nullptr, uint32_t(0)); })), 12.0); (t263914 + (num(m3_105997) / 60.0)); }) / 12.0), 0.085, 0.014, p_105994);
(void)f19472((num(m3_105997) / 60.0), 0.13, 0.009, p_105994);
(void)({ const Value t263915 = p_105994; ({ const Value t263916[] = {Value(0.21), Value(0.51), Value(0.01), G.INK11_5262, Value(0.0)}; invoke(t263915, NM(137), SITE(173564), t263916, uint32_t(5)); }); });
(void)({ const Value t263917 = p_105994; ({ const Value t263918[] = {Value(0.08), Value((-0.075)), Value(0.26), Value(0.06), TX(4041), TX(4042), Value(0.004)}; invoke(t263917, NM(152), SITE(173565), t263918, uint32_t(7)); }); });
(void)({ const Value t263919 = p_105994; ({ const Value t263920[] = {(truthy(get(get(c2_105993, NM(77), SITE(173566)), NM(315), SITE(173567))) ? TX(16538) : TX(16539)), Value(0.21), Value((-0.057)), Value(0.028), TX(4043)}; invoke(t263919, NM(147), SITE(173568), t263920, uint32_t(5)); }); });
return undefined;
}
// at 163890
Value w19566(const Call& c) { (void)c;   const Value w_106242 = c.fn->held_()[0];  Value t_106243 = c[0]; 
return made(SHAPE(2640), {({ const Value t264525 = w_106242; ({ const Value t264526[] = {t_106243}; invoke(t264525, NM(53), SITE(174039), t264526, uint32_t(1)); }); })});
}
// rest 163937
Value w19598(const Call& c) { Globals& G = *now_; (void)c;      
return G.rest4_5389;
}
// function 164380
Value w19640(const Call& c) { (void)c;   const double S03_106304 = num(c.fn->held_()[0]); const Value u_106306 = c.fn->held_()[1]; const Value c2_106299 = c.fn->held_()[2];  Value p_106307 = c[0]; 
{ double r_106308 = 0.0;
for (; (r_106308 < 6.0); (r_106308 = (r_106308 + 1.0))) {
{ double n3_106309 = 0.0;
for (; (n3_106309 < 15.0); (n3_106309 = (n3_106309 + 1.0))) {
{
double a2_106310 = ({ double t264686 = ((S03_106304 + 0.45) + (r_106308 * 0.42)); (t264686 + (n3_106309 * 0.17)); }); double q2_106311 = (Jmod(({ double t264687 = (n3_106309 * 37.0); (t264687 + (r_106308 * 61.0)); }), 100.0) / 100.0);
if (((a2_106310 > (S03_106304 + 3.0)) || less(Value(q2_106311), u_106306, 1))) {
continue;
}
double y_106312 = ((0.95 + (r_106308 * 0.2)) + 0.2); double j_106313 = (0.05 * std::fabs(std::sin(((num(get(c2_106299, NM(147), SITE(174195))) * (6.0 + (q2_106311 * 4.0))) + (q2_106311 * 9.0)))));
(void)({ const Value t264688 = p_106307; ({ const Value t264689[] = {listed({listed({Value((a2_106310 - 0.03)), Value(((y_106312 - 0.06) + j_106313))}), listed({Value((a2_106310 - 0.05)), Value(((y_106312 + 0.05) + j_106313))})}), ({ Value t264690 = listed({TX(4184), TX(4185), TX(3877)}); element(t264690, Jmod(n3_106309, 3.0)); }), Value(0.02)}; invoke(t264688, NM(198), SITE(174196), t264689, uint32_t(3)); }); });
(void)({ const Value t264691 = p_106307; ({ const Value t264692[] = {listed({listed({Value((a2_106310 + 0.03)), Value(((y_106312 - 0.06) + j_106313))}), listed({Value((a2_106310 + 0.055)), Value(((y_106312 + 0.05) + j_106313))})}), ({ Value t264693 = listed({TX(4184), TX(4185), TX(3877)}); element(t264693, Jmod(n3_106309, 3.0)); }), Value(0.02)}; invoke(t264691, NM(198), SITE(174197), t264692, uint32_t(3)); }); });
(void)({ const Value t264694 = p_106307; ({ const Value t264695[] = {Value(a2_106310), Value(((y_106312 - 0.01) + j_106313)), Value(0.034), ({ Value t264696 = listed({TX(4184), TX(4185), TX(3877)}); element(t264696, Jmod(n3_106309, 3.0)); }), Value(0.0)}; invoke(t264694, NM(137), SITE(174198), t264695, uint32_t(5)); }); });
}
} }
} }
return undefined;
}
// function 164493
Value w19667(const Call& c) { (void)c;     Value c2_106380 = c[0]; 
return Value(!truthy(get(c2_106380, NM(2007), SITE(174351))));
}
// function 164496
Value w19669(const Call& c) { (void)c;   const Value k_106382 = c.fn->held_()[0];  Value q2_106383 = c[0]; 
return Value(equal(element(q2_106383, 1.0), k_106382));
}
// function 165158
Value w19734(const Call& c) { Globals& G = *now_; (void)c;     Value c2_106545 = c[0]; 
Value d_106546 = ({ const Value t265388[] = {({ const Value t265389 = get(get(c2_106545, NM(77), SITE(174701)), NM(127), SITE(174702)); !t265389.none() ? t265389 : Value(14.0); })}; call(G.dayOf4_5201, undefined, t265388, uint32_t(1)); }); Value x_106547 = get(c2_106545, NM(7), SITE(174703)); Value a2_106548 = ({ const Value t265390 = c2_106545; ({ const Value t265391[] = {get(get(c2_106545, NM(663), SITE(174704)), NM(12), SITE(174705))}; invoke(t265390, NM(108), SITE(174706), t265391, uint32_t(1)); }); }); Value k_106549 = get(get(c2_106545, NM(549), SITE(174707)), NM(158), SITE(174708));
(void)({ const Value t265392 = glue({TX(16719), Value((0.16 * num(d_106546))), TX(21)}); set(x_106547, NM(25), t265392, SITE(174709)); t265392; });
(void)({ const Value t265393 = x_106547; invoke(t265393, NM(174), SITE(174710), nullptr, uint32_t(0)); });
(void)({ const Value t265394 = x_106547; ({ const Value t265395[] = {Value((num(a2_106548) - 2.0)), Value(({ Value t265396 = get(get(c2_106545, NM(549), SITE(174711)), NM(8), SITE(174712)); (num(t265396) - (1.9 * num(k_106549))); }))}; invoke(t265394, NM(181), SITE(174713), t265395, uint32_t(2)); }); });
(void)({ const Value t265397 = x_106547; ({ const Value t265398[] = {add(a2_106548, Value((0.7 * num(k_106549)))), get(get(c2_106545, NM(549), SITE(174714)), NM(8), SITE(174715))}; invoke(t265397, NM(180), SITE(174716), t265398, uint32_t(2)); }); });
(void)({ const Value t265399 = x_106547; ({ const Value t265400[] = {Value((num(a2_106548) - 2.0)), get(get(c2_106545, NM(549), SITE(174717)), NM(8), SITE(174718))}; invoke(t265399, NM(180), SITE(174719), t265400, uint32_t(2)); }); });
(void)({ const Value t265401 = x_106547; invoke(t265401, NM(179), SITE(174720), nullptr, uint32_t(0)); });
(void)({ const Value t265402 = x_106547; invoke(t265402, NM(176), SITE(174721), nullptr, uint32_t(0)); });
return undefined;
}
// at 165363
Value w19762(const Call& c) { Globals& G = *now_; (void)c;   const Value w_106628 = c.fn->held_()[0]; const Value P15_106627 = c.fn->held_()[1];  Value t_106629 = c[0]; 
return made(SHAPE(2645), {({ const Value t265635 = w_106628; ({ const Value t265636[] = {t_106629}; invoke(t265635, NM(53), SITE(174890), t265636, uint32_t(1)); }); }), (truthy(({ const Value t265637[] = {t_106629, Value(5.0), Value(7.6)}; call(G.on5_5354, undefined, t265637, uint32_t(3)); })) ? listed({Value(function(w19763, "", 1, {P15_106627}, 2))}) : Value(array()))});
}
// half3 165565
Value w19809(const Call& c) { Globals& G = *now_; (void)c;     Value p_106709 = c[0]; Value t265868 = c[1]; if (t265868.undef()) t265868 = Value(0.5); Value w_106710 = t265868; 
(void)({ const Value t265869 = p_106709; ({ const Value t265870[] = {glue({TX(1694), Value(((-num(w_106710)) / 2.0)), TX(7291), Value(((-num(w_106710)) / 2.0)), TX(220), Value((num(w_106710) * 0.5)), TX(16744), Value((num(w_106710) * 0.52)), TX(1578), Value((num(w_106710) / 2.0)), TX(220), Value((num(w_106710) * 0.5)), TX(220), Value((num(w_106710) / 2.0)), TX(6761)}), TX(4496), G.INK14_5400, Value(0.01)}; invoke(t265869, NM(232), SITE(175042), t265870, uint32_t(4)); }); });
(void)({ const Value t265871 = p_106709; ({ const Value t265872[] = {glue({TX(1694), Value(((-num(w_106710)) / 2.0)), TX(7291), Value(((-num(w_106710)) / 2.0)), TX(220), Value((num(w_106710) * 0.5)), TX(16744), Value((num(w_106710) * 0.52))}), Value(0.0), TX(4115), Value(0.02)}; invoke(t265871, NM(232), SITE(175043), t265872, uint32_t(4)); }); });
for (Walk t265873(listed({listed({Value((-0.12)), Value(0.06), Value(0.02)}), listed({Value(0.04), Value(0.13), Value(0.026)}), listed({Value(0.13), Value(0.05), Value(0.016)}), listed({Value((-0.03)), Value(0.05), Value(0.014)})})); t265873.next();) { const Value t265874 = listOf(t265873.now()); Value a2_106711 = element(t265874, 0.0); Value b_106712 = element(t265874, 1.0); Value r_106713 = element(t265874, 2.0);
(void)({ const Value t265875 = p_106709; ({ const Value t265876[] = {Value(((num(a2_106711) * num(w_106710)) * 2.0)), Value(((num(b_106712) * num(w_106710)) * 2.0)), r_106713, Value((num(r_106713) * 0.8)), TX(16745), Value(0.0)}; invoke(t265875, NM(231), SITE(175044), t265876, uint32_t(6)); }); });
}
return undefined;
}
// function 166088
Value w19904(const Call& c) { (void)c;     Value p3_106987 = c[0]; 
return f5840(p3_106987, made(SHAPE(2670), {Value(0.0)}));
}
// function 166101
Value w19909(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_107001 = c.fn->held_()[0]; const Value t_107002 = c.fn->held_()[1]; const Value run9_107003 = c.fn->held_()[2];  Value p_107004 = c[0]; 
return ({ const Value t266659[] = {p_107004, Value((num(get(G17_107001, NM(563), SITE(175500))) - 0.3)), made(SHAPE(902), {t_107002, run9_107003})}; call(G.dropped_5428, undefined, t266659, uint32_t(3)); });
}
// function 167659
Value w20024(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107318 = c[0]; 
const Value t267233 = c2_107318; needObject(t267233); Value P15_107319 = get(t267233, NM(663), SITE(175930)); Value w_107320 = ({ const Value t267234[] = {TX(2929), Value((num(get(P15_107319, NM(12), SITE(175931))) - 0.4)), made(SHAPE(929), {made(SHAPE(500), {Value(1.0)})})}; construct(G.Way2_5242, t267234, uint32_t(3)); }); double a2_107321 = (num(get(P15_107319, NM(154), SITE(175932))) - 0.5); Value h4_107322 = ({ const Value t267235[] = {TX(2931), get(P15_107319, NM(465), SITE(175933))}; construct(G.Way2_5242, t267235, uint32_t(2)); }); Value k_107323 = ({ const Value t267236[] = {TX(1000), Value((num(get(P15_107319, NM(12), SITE(175934))) - 0.4)), made(SHAPE(960), {Value(9.5), Value(1.0), made(SHAPE(500), {Value(1.0)})})}; construct(G.Way2_5242, t267236, uint32_t(3)); });
(void)({ const Value t267239 = ({ const Value t267237 = w_107320; ({ const Value t267238[] = {Value(a2_107321), Value(0.95)}; invoke(t267237, NM(945), SITE(175935), t267238, uint32_t(2)); }); }); ({ const Value t267240[] = {Value(1.0)}; invoke(t267239, NM(674), SITE(175936), t267240, uint32_t(1)); }); });
Value t0_107324 = get(w_107320, NM(147), SITE(175937));
(void)({ const Value t267245 = ({ const Value t267243 = ({ const Value t267241 = w_107320; ({ const Value t267242[] = {TX(717), Value(2.6), made(SHAPE(121), {TX(664), TX(3899)})}; invoke(t267241, NM(949), SITE(175938), t267242, uint32_t(3)); }); }); ({ const Value t267244[] = {Value((num(get(P15_107319, NM(12), SITE(175939))) - 0.5)), Value(1.05)}; invoke(t267243, NM(945), SITE(175940), t267244, uint32_t(2)); }); }); ({ const Value t267246[] = {Value(1.0)}; invoke(t267245, NM(75), SITE(175941), t267246, uint32_t(1)); }); });
Value n0_107325 = add(t0_107324, Value(2.6));
(void)({ const double t267248 = ({ Value t267247 = get(k_107323, NM(147), SITE(175942)); Jmax(num(t267247), num(add(get(w_107320, NM(147), SITE(175943)), Value(0.3)))); }); set(k_107323, NM(147), Value(t267248), SITE(175944)); t267248; });
(void)({ Value t267250 = get(k_107323, NM(158), SITE(175946)); ({ const Value t267249 = listed({Value(0.0), Value((num(get(P15_107319, NM(12), SITE(175945))) - 0.4)), TX(65), made(SHAPE(941), {Value(1.0)})}); put(t267250, Value(0.0), t267249); t267249; }); });
(void)({ const Value t267255 = ({ const Value t267253 = ({ const Value t267251 = k_107323; ({ const Value t267252[] = {Value(a2_107321), Value(0.62), made(SHAPE(118), {TX(667)})}; invoke(t267251, NM(945), SITE(175947), t267252, uint32_t(3)); }); }); ({ const Value t267254[] = {Value((num(get(P15_107319, NM(12), SITE(175948))) - 0.5)), Value(1.3), made(SHAPE(118), {TX(667)})}; invoke(t267253, NM(945), SITE(175949), t267254, uint32_t(3)); }); }); ({ const Value t267256[] = {Value(1.0)}; invoke(t267255, NM(75), SITE(175950), t267256, uint32_t(1)); }); });
(void)({ const Value t267267 = ({ const Value t267265 = ({ const Value t267263 = ({ const Value t267261 = ({ const Value t267259 = ({ const Value t267257 = h4_107322; ({ const Value t267258[] = {Value((num(t0_107324) - 0.6))}; invoke(t267257, NM(962), SITE(175951), t267258, uint32_t(1)); }); }); ({ const Value t267260[] = {Value((-1.0))}; invoke(t267259, NM(674), SITE(175952), t267260, uint32_t(1)); }); }); ({ const Value t267262[] = {TX(807), Value(3.4)}; invoke(t267261, NM(949), SITE(175953), t267262, uint32_t(2)); }); }); ({ const Value t267264[] = {TX(511), Value(1.6)}; invoke(t267263, NM(949), SITE(175954), t267264, uint32_t(2)); }); }); ({ const Value t267266[] = {TX(997), Value(2.0)}; invoke(t267265, NM(949), SITE(175955), t267266, uint32_t(2)); }); }); invoke(t267267, NM(75), SITE(175956), nullptr, uint32_t(0)); });
return made(SHAPE(2635), {Value(({ Value t267268 = get(k_107323, NM(147), SITE(175957)); Jmax(num(t267268), num(get(h4_107322, NM(147), SITE(175958)))); })), listed({listed({add(t0_107324, Value(0.5)), TX(2931), TX(16888)})}), Value(array()), Value(function(w20025, "at", 1, {w_107320, k_107323, t0_107324, Value(a2_107321), P15_107319, h4_107322}, 0))});
}
// function 169095
Value w20255(const Call& c) { (void)c;   const Value S37_107901 = c.fn->held_()[0];  Value m4_107963 = c[0]; 
return ({ const bool t269476 = ({ Value t269472 = get(m4_107963, NM(936), SITE(178017)); equal(t269472, get(S37_107901, NM(936), SITE(178018))); }); t269476 ? Value(t269476) : ({ const bool t269475 = equal(get(S37_107901, NM(936), SITE(178019)), TX(3359)); !t269475 ? Value(t269475) : ({ const Value t269473 = regex(TX(16947), ""); ({ const Value t269474[] = {get(m4_107963, NM(936), SITE(178020))}; invoke(t269473, NM(225), SITE(178021), t269474, uint32_t(1)); }); }); }); });
}
// loose2 169230
Value w20279(const Call& c) { (void)c;     Value c2_108053 = c[0]; 
return ({ const Value t269687 = ({ Value t269683; t269683 = lengthOf(({ const Value t269685 = ({ const Value t269684 = c2_108053; if (t269684.none()) goto L269682; get(t269684, NM(1968), SITE(178244)); }); if (t269685.none()) goto L269682; ({ const Value t269686[] = {Value(function(w20280, "", 1, {}, 2))}; invoke(t269685, NM(52), SITE(178245), t269686, uint32_t(1)); }); }), SITE(178246)); L269682: t269683; }); truthy(t269687) ? t269687 : Value(0.0); });
}
// function 169252
Value w20291(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_108065 = c[0]; 
(void)({ const Value t269745 = e_108065; invoke(t269745, NM(3633), SITE(178290), nullptr, uint32_t(0)); });
if (truthy(get(e_108065, NM(1114), SITE(178291)))) {
{
Value r_108066 = ({ const Value t269746 = get(self, NM(154), SITE(178292)); invoke(t269746, NM(11), SITE(178293), nullptr, uint32_t(0)); });
(void)({ const Value t269747 = get(self, NM(377), SITE(178294)); ({ const Value t269748[] = {Value(({ Value t269749 = get(e_108065, NM(2400), SITE(178295)); (num(t269749) - num(get(r_108066, NM(12), SITE(178296)))); })), Value(({ Value t269750 = get(e_108065, NM(2401), SITE(178297)); (num(t269750) - num(get(r_108066, NM(13), SITE(178298)))); }))}; invoke(t269747, NM(4067), SITE(178299), t269748, uint32_t(2)); }); });
}
} else {
(void)({ const Value t269751 = get(self, NM(377), SITE(178300)); invoke(t269751, NM(514), SITE(178301), nullptr, uint32_t(0)); });
}
(void)({ const bool t269752 = true; set(self, NM(1299), Value(t269752), SITE(178302)); t269752; });
(void)({ const Value t269753 = self; invoke(t269753, NM(2009), SITE(178303), nullptr, uint32_t(0)); });
return undefined;
}
// function 169548
Value w20351(const Call& c) { Globals& G = *now_; (void)c;   const Value t_108214 = c.fn->held_()[0]; const Value kick_108215 = c.fn->held_()[1];  Value p2_108218 = c[0]; 
(void)({ const Value t270157 = p2_108218; ({ const Value t270158[] = {Value(0.0), Value(0.0), Value(1.66), Value(2.03), TX(5254), Value(0.0)}; invoke(t270157, NM(152), SITE(178695), t270158, uint32_t(6)); }); });
double j_108219 = (less(t_108214, kick_108215, 1) ? ({ double t270159 = (0.012 * std::sin((num(t_108214) * 40.0))); (t270159 * Jmax(0.0, (1.0 - (num(t_108214) - num(kick_108215))))); }) : 0.0);
Value R4_108220 = listed({listed({Value(0.02), Value(0.0), Value(0.5), Value(0.5), TX(16987)}), listed({Value(0.54), Value(0.0), Value(0.6), Value(0.38), TX(4172)}), listed({Value(1.16), Value(0.0), Value(0.46), Value(0.6), TX(4171)}), listed({Value(0.06), Value(0.5), Value(0.44), Value(0.4), TX(3895)}), listed({Value(0.52), Value(0.38), Value(0.56), Value(0.5), TX(4183)}), listed({Value(1.12), Value(0.6), Value(0.5), Value(0.44), TX(16987)}), listed({Value(0.1), Value(0.9), Value(0.5), Value(0.42), TX(4111)}), listed({Value(0.62), Value(0.88), Value(0.46), Value(0.46), TX(16998)}), listed({Value(1.1), Value(1.04), Value(0.52), Value(0.4), TX(1681)}), listed({Value(0.16), Value(1.32), Value(0.6), Value(0.34), TX(16987)}), listed({Value(0.8), Value(1.34), Value(0.7), Value(0.4), TX(3913)}), listed({Value(0.3), Value(1.66), Value(0.5), Value(0.32), TX(16600)})});
for (Walk t270160(R4_108220); t270160.next();) { const Value t270161 = listOf(t270160.now()); Value a2_108221 = element(t270161, 0.0); Value b_108222 = element(t270161, 1.0); Value w_108223 = element(t270161, 2.0); Value h4_108224 = element(t270161, 3.0); Value f3_108225 = element(t270161, 4.0);
(void)({ const Value t270162 = p2_108218; ({ const Value t270163[] = {add(a2_108221, Value((j_108219 * num(b_108222)))), b_108222, w_108223, h4_108224, f3_108225, G.INK15_5544, Value(0.02)}; invoke(t270162, NM(152), SITE(178696), t270163, uint32_t(7)); }); });
}
(void)({ const Value t270164 = p2_108218; ({ const Value t270165[] = {Value(1.2), Value(1.74), Value(function(w20352, "", 1, {}, 2))}; invoke(t270164, NM(447), SITE(178697), t270165, uint32_t(3)); }); });
(void)({ const Value t270166 = p2_108218; ({ const Value t270167[] = {Value((-0.03)), Value(1.92), Value(1.72), Value(0.13), TX(4183), G.INK15_5544, Value(0.01)}; invoke(t270166, NM(152), SITE(178698), t270167, uint32_t(7)); }); });
return undefined;
}
// done 170081
Value w20431(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t270621 = self; invoke(t270621, NM(514), SITE(179059), nullptr, uint32_t(0)); });
}
// bands 172576
Value w20756(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_109811 = c[0]; Value a2_109812 = c[1]; Value b_109813 = c[2]; Value sway2_109814 = c[3]; 
double n3_109815 = Jmin(10.0, num(lengthOf(get(get(self, NM(232), SITE(181650)), NM(2326), SITE(181651)), SITE(181652))));
(void)({ const Value t274209 = p_109811; ({ const Value t274210[] = {a2_109812, b_109813, Value(function(w20757, "", 1, {Value(n3_109815)}, 2)), sway2_109814}; invoke(t274209, NM(447), SITE(181653), t274210, uint32_t(4)); }); });
return undefined;
}
// before 173406
Value w20882(const Call& c) { (void)c;     Value q2_110246 = c[0]; 
return made(SHAPE(2786), {Value(10.2), Value(9.0), listed({TX(3379), Value(6.4), Value(17.4)}), listed({Value(236.0), Value(214.0), Value(188.0)}), listed({listed({Value(0.0), TX(4440), Value((-13.0)), Value(0.8), Value(0.8)}), listed({Value(3.4), TX(4445), Value((-8.0)), Value(0.15)}), listed({Value(6.4), TX(6815), Value((-17.0)), Value(0.9), Value(0.95)})}), Value(function(w20883, "live", 2, {q2_110246}, 2))});
}
// function 173681
Value w20929(const Call& c) { (void)c;   Box* i_110358 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value a2_110356 = c.fn->held_()[1];  Value p2_110359 = c[0]; 
(void)({ const Value t275640 = p2_110359; ({ const Value t275641[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.2), Value(0.0)}), listed({Value(0.1), Value(0.22)})}), ({ Value t275643 = listed({TX(16740), TX(4116), TX(17646), TX(17647)}); element(t275643, Jmod(double(i32(num(({ Value t275642 = i_110358->v; add(t275642, Value((num(a2_110356) * 3.0))); }))) | i32(0.0)), 4.0)); }), Value(0.0)}; invoke(t275640, NM(236), SITE(182264), t275641, uint32_t(3)); }); });
return undefined;
}
// function 173768
Value w20944(const Call& c) { Globals& G = *now_; (void)c;     Value p2_110405 = c[0]; 
(void)({ const Value t275774 = p2_110405; ({ const Value t275775[] = {Value((-0.03)), Value(0.0), Value(0.06), Value(0.1), TX(4718), G.INK21_5726, Value(0.01)}; invoke(t275774, NM(152), SITE(182302), t275775, uint32_t(7)); }); });
(void)({ const Value t275776 = p2_110405; ({ const Value t275777[] = {Value((-0.03)), Value(0.09), Value(0.06), Value(0.03), TX(4205), G.INK21_5726, Value(0.008)}; invoke(t275776, NM(152), SITE(182303), t275777, uint32_t(7)); }); });
return undefined;
}
// front6 173956
Value f20975(Value p2_110481, double W9_110464, double H6_110465) { Globals& G = *now_; 
return ({ const Value t276018[] = {p2_110481, Value(W9_110464), Value(H6_110465), Value(1.0), Value(function(w20976, "", 1, {Value(W9_110464), Value(H6_110465)}, 2))}; call(G.page3_5759, undefined, t276018, uint32_t(5)); });
}
Value w20975(const Call& c) { (void)c; const double W9_110464 = num(c.fn->held_()[0]); const double H6_110465 = num(c.fn->held_()[1]); return Value(f20975(c[0], W9_110464, H6_110465)); }
// chalk 174655
Value w21061(const Call& c) { Globals& G = *now_; (void)c;     Value p_110818 = c[0]; Value a2_110819 = c[1]; Value t_110820 = c[2]; Value t276702 = c[3]; if (t276702.undef()) t276702 = TX(17816); Value s2_110821 = t276702; 
double x02_110822 = (num(a2_110819) - (num(({ Value t276703 = get(element(G.ART_1497, 59.0), NM(563), SITE(182813)); add(t276703, get(element(G.ART_1497, 59.0), NM(561), SITE(182814))); })) / 2.0));
(void)({ const Value t276704 = p_110818; ({ const Value t276705[] = {Value((x02_110822 + 0.45)), Value(0.97), Value(function(w21062, "", 1, {s2_110821}, 2)), Value((-0.02))}; invoke(t276704, NM(447), SITE(182815), t276705, uint32_t(4)); }); });
return undefined;
}
// live 174689
Value w21066(const Call& c) { Globals& G = *now_; (void)c;   const Value o_110828 = c.fn->held_()[0];  Value p_110832 = c[0]; Value t_110833 = c[1]; Value q2_110834 = c[2]; 
if (truthy(({ const Value t276735 = q2_110834; ({ const Value t276736[] = {TX(2497)}; invoke(t276735, NM(57), SITE(182835), t276736, uint32_t(1)); }); }))) {
(void)({ const Value t276737 = q2_110834; ({ const Value t276738[] = {p_110832, t_110833, TX(2497), Value(1.2), made(SHAPE(577), {TX(64)})}; invoke(t276737, NM(2032), SITE(182836), t276738, uint32_t(5)); }); });
}
(void)({ const Value t276739 = q2_110834; ({ const Value t276740[] = {p_110832, t_110833, TX(2499), Value(3.55), made(SHAPE(1076), {TX(4734), Value(1.0)})}; invoke(t276739, NM(2032), SITE(182837), t276740, uint32_t(5)); }); });
if (truthy(get(o_110828, NM(957), SITE(182838)))) {
{
(void)({ const Value t276741 = o_110828; ({ const Value t276742[] = {p_110832, t_110833, q2_110834}; invoke(t276741, NM(957), SITE(182839), t276742, uint32_t(3)); }); });
}
}
(void)({ const Value t276743[] = {p_110832, Value((-0.2)), Value(3.0), Value((-0.12)), Value(1.25)}; call(G.chainlink_5797, undefined, t276743, uint32_t(5)); });
(void)({ const Value t276744[] = {p_110832, Value(4.5), Value(6.0), Value((-0.12)), Value(1.25)}; call(G.chainlink_5797, undefined, t276744, uint32_t(5)); });
if (truthy(get(o_110828, NM(818), SITE(182840)))) {
(void)({ const Value t276745 = o_110828; ({ const Value t276746[] = {p_110832, t_110833, q2_110834}; invoke(t276745, NM(818), SITE(182841), t276746, uint32_t(3)); }); });
}
return undefined;
}
// live 174923
Value w21105(const Call& c) { Globals& G = *now_; (void)c;     Value p_110927 = c[0]; Value t_110928 = c[1]; Value q3_110929 = c[2]; 
(void)({ const Value t277083 = p_110927; ({ const Value t277084[] = {Value(1.85), Value(1.04), Value(2.3), Value(1.1), Value(function(w21106, "", 1, {q3_110929, t_110928}, 2))}; invoke(t277083, NM(305), SITE(182985), t277084, uint32_t(5)); }); });
(void)({ const Value t277085 = p_110927; ({ const Value t277086[] = {Value(1.85), Value(0.0), Value(function(w21107, "", 1, {q3_110929}, 2)), Value(0.022)}; invoke(t277085, NM(447), SITE(182986), t277086, uint32_t(4)); }); });
(void)({ const Value t277087 = q3_110929; ({ const Value t277088[] = {p_110927, t_110928, TX(14583), Value(4.75), made(SHAPE(1331), {Value((-1.0)), TX(997)})}; invoke(t277087, NM(2032), SITE(182987), t277088, uint32_t(5)); }); });
(void)({ const Value t277089 = q3_110929; ({ const Value t277090[] = {p_110927, t_110928, TX(2931), Value(1.1), made(SHAPE(1665), {TX(982), TX(736)})}; invoke(t277089, NM(2032), SITE(182988), t277090, uint32_t(5)); }); });
(void)({ const Value t277091[] = {p_110927, t_110928, Value(3.7), Value(1.2)}; call(G.steam3_5744, undefined, t277091, uint32_t(4)); });
return undefined;
}
// back 175023
Value w21128(const Call& c) { Globals& G = *now_; (void)c;     Value p_110966 = c[0]; Value w_110967 = c[1]; Value h4_110968 = c[2]; 
(void)({ const Value t277216[] = {p_110966, w_110967, h4_110968, made(SHAPE(2847), {listed({TX(17914), TX(17915)}), Value(1.0), Value(0.8), Value(0.26)})}; call(G.strip3_5818, undefined, t277216, uint32_t(4)); });
(void)({ const Value t277217[] = {p_110966, Value((-0.1)), Value(5.4), Value(0.0), made(SHAPE(1075), {Value(1.0)})}; call(G.rail2_5794, undefined, t277217, uint32_t(5)); });
(void)({ const Value t277218[] = {p_110966, w_110967, Value(0.02), TX(17916), TX(17917), Value(90.0)}; call(G.grass2_5789, undefined, t277218, uint32_t(6)); });
return undefined;
}
// back 175460
Value w21200(const Call& c) { Globals& G = *now_; (void)c;     Value p_111137 = c[0]; Value w_111138 = c[1]; Value h4_111139 = c[2]; 
(void)({ const Value t277794[] = {p_111137, w_111138, h4_111139, TX(18013), TX(18014)}; call(G.night10_5745, undefined, t277794, uint32_t(5)); });
Value l_111140 = listed({listed({Value((-0.2)), Value(0.3)})});
{ double i_111141 = 0.0;
for (; (i_111141 <= 14.0); (i_111141 = (i_111141 + 1.0))) {
(void)({ const Value t277796 = l_111140; ({ const Value t277797[] = {listed({Value((({ double t277798 = (i_111141 / 14.0); (t277798 * num(add(w_111138, Value(0.4)))); }) - 0.2)), Value((0.45 + (0.5 * num(({ const Value t277799[] = {Value(i_111141), Value(11.0)}; call(G.hash_228, undefined, t277799, uint32_t(2)); })))))})}; invoke(t277796, NM(2), SITE(183282), t277797, uint32_t(1)); }); });
} }
(void)({ const Value t277800 = l_111140; ({ const Value t277801[] = {listed({add(w_111138, Value(0.2)), Value(0.3)})}; invoke(t277800, NM(2), SITE(183283), t277801, uint32_t(1)); }); });
(void)({ const Value t277802 = p_111137; ({ const Value t277803[] = {l_111140, TX(18015), Value(0.0)}; invoke(t277802, NM(236), SITE(183284), t277803, uint32_t(3)); }); });
(void)({ const Value t277804 = p_111137; ({ const Value t277805[] = {Value((-0.1)), Value((-2.0)), add(w_111138, Value(0.2)), Value(2.42), ({ const Value t277806 = p_111137; ({ const Value t277807[] = {Value(0.0), Value(0.42), Value(0.0), Value((-0.7)), listed({Value(0.0), TX(18016)}), listed({Value(1.0), TX(18017)})}; invoke(t277806, NM(251), SITE(183285), t277807, uint32_t(6)); }); }), Value(0.0)}; invoke(t277804, NM(152), SITE(183286), t277805, uint32_t(6)); }); });
{ double i_111142 = 0.0;
for (; (i_111142 < 34.0); (i_111142 = (i_111142 + 1.0))) {
{
double a2_111143 = (num(({ const Value t277809[] = {Value(i_111142), Value(1.0)}; call(G.hash_228, undefined, t277809, uint32_t(2)); })) * num(w_111138)); double b_111144 = (0.34 - (0.95 * Jpow(num(({ const Value t277810[] = {Value(i_111142), Value(2.0)}; call(G.hash_228, undefined, t277810, uint32_t(2)); })), 1.4))); double s2_111145 = (0.12 + (0.3 * (0.4 - b_111144)));
(void)({ const Value t277811 = p_111137; ({ const Value t277812[] = {listed({listed({Value(a2_111143), Value(b_111144)}), listed({Value((a2_111143 + s2_111145)), Value((b_111144 + 0.03))}), listed({Value((a2_111143 + (s2_111145 * 1.8))), Value((b_111144 - 0.01))})}), TX(18018), Value(0.008)}; invoke(t277811, NM(198), SITE(183287), t277812, uint32_t(3)); }); });
}
} }
(void)({ const Value t277813 = p_111137; ({ const Value t277814[] = {Value((-0.1)), Value(0.3), add(w_111138, Value(0.2)), Value(0.02), TX(4521), Value(0.0)}; invoke(t277813, NM(152), SITE(183288), t277814, uint32_t(6)); }); });
return undefined;
}
// pier 175481
Value w21203(const Call& c) { (void)c;      
return made(SHAPE(1074), {Value(8.0), Value(0.6), listed({Value(92.0), Value(98.0), Value(126.0)}), listed({listed({Value(4.0), Value(2.0), Value(3.6), Value(2.6), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.5)}), listed({Value(1.0), Value(1.0), Value(2.0), Value(1.2), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.25)})}), listed({listed({Value(0.4), TX(862), Value((-12.0)), Value(0.3), Value(0.7)}), listed({Value(3.0), TX(18019), Value((-40.0)), Value(0.5)}), listed({Value(2.6), TX(18020), Value((-26.0)), Value(0.9), Value(0.9)})}), Value(function(w21204, "back", 3, {}, 2)), Value(function(w21205, "live", 3, {}, 2)), Value(function(w21206, "over", 2, {}, 2))});
}
// function 175527
Value w21210(const Call& c) { (void)c;   const Value q3_111169 = c.fn->held_()[0];  Value b_111173 = c[0]; 
return ({ const Value t277927 = q3_111169; ({ const Value t277928[] = {b_111173}; invoke(t277927, NM(57), SITE(183337), t277928, uint32_t(1)); }); });
}
// sitdown 175776
Value w21255(const Call& c) { (void)c;     Value q2_111320 = c[0]; 
return made(SHAPE(1074), {Value(2.7), Value(0.5), listed({Value(104.0), Value(110.0), Value(146.0)}), listed({listed({Value(1.0), Value(0.4), Value(1.2), Value(0.8), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.7)})}), listed({listed({Value(1.2), TX(17862), Value((-18.0)), Value(0.8), Value(0.9)})}), Value(function(w21256, "back", 3, {}, 2)), Value(function(w21257, "live", 3, {}, 2)), Value(function(w21259, "over", 1, {}, 2))});
}
// function 175849
Value w21270(const Call& c) { Globals& G = *now_; (void)c;   const double x_111366 = num(c.fn->held_()[0]); const double y_111364 = num(c.fn->held_()[1]);  Value p2_111367 = c[0]; 
return f6273(p2_111367, TX(511), Value(x_111366), Value((y_111364 - 0.03)), Value(0.02), 1.05, get(G.CUFF_5833, NM(2059), SITE(183535)));
}
// bikedown 175988
Value w21299(const Call& c) { Globals& G = *now_; (void)c;     Value q2_111461 = c[0]; 
return ({ const Value t278590[] = {Value(1.9), Value(0.1), Value(function(w21300, "", 4, {}, 2)), made(SHAPE(2890), {listed({Value(76.0), Value(84.0), Value(110.0)}), listed({listed({Value(1.2), Value(0.35), Value(1.1), Value(0.6), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.85)})}), listed({listed({Value(0.2), TX(3980), Value((-8.0)), Value(0.5)}), listed({Value(1.2), TX(4449), Value((-14.0)), Value(0.5)}), listed({Value(1.7), TX(4449), Value((-16.0)), Value(0.5)}), listed({Value(2.3), TX(4449), Value((-18.0)), Value(0.5)}), listed({Value(3.0), TX(4449), Value((-21.0)), Value(0.5)})}), Value(function(w21302, "live", 3, {}, 2)), Value(function(w21304, "over", 2, {}, 2))})}; call(G.FLAT3_5824, undefined, t278590, uint32_t(4)); });
}
// live 176226
Value w21350(const Call& c) { Globals& G = *now_; (void)c;     Value p_111616 = c[0]; Value t_111617 = c[1]; Value q3_111618 = c[2]; 
double y_111619 = (num(get(q3_111618, NM(215), SITE(183825))) / 2.0); double d_111620 = (0.005 * num(({ const Value t278949[] = {Value((num(t_111617) * 1.1))}; call(G.sin11_5784, undefined, t278949, uint32_t(1)); }))); double out10_111621 = (equal(get(q3_111618, NM(946), SITE(183826)), TX(2828)) ? (num(({ const Value t278950[] = {({ const Value t278951[] = {q3_111618, t_111617}; call(G.now3_5830, undefined, t278951, uint32_t(2)); }), Value(0.1), Value(0.8)}; call(G.st3_5683, undefined, t278950, uint32_t(3)); })) * 0.12) : 0.0);
(void)f6273(p_111616, TX(511), Value((0.1 - out10_111621)), Value(((y_111619 - 0.08) + d_111620)), Value(0.3), 1.0, get(G.CUFF_5833, NM(2058), SITE(183827)));
(void)f6273(p_111616, TX(184), Value((0.78 + out10_111621)), Value((y_111619 + 0.1)), Value(0.25), 0.95, ({ Obj* t278952 = object(2); copyInto(t278952, get(G.CUFF_5833, NM(4094), SITE(183828))); t278952->put(NM(139), Value((-1.0))); Value{t278952}; }));
(void)f6273(p_111616, TX(4721), Value((0.76 + out10_111621)), Value((y_111619 - 0.19)), Value((-0.1)), 0.95, ({ Obj* t278953 = object(2); copyInto(t278953, get(G.CUFF_5833, NM(2313), SITE(183829))); t278953->put(NM(139), Value((-1.0))); Value{t278953}; }));
(void)({ const Value t278954[] = {p_111616, Value((0.665 + (out10_111621 * 0.8))), Value((y_111619 - 0.24)), TX(3899), Value(0.8)}; call(G.MUG_5841, undefined, t278954, uint32_t(5)); });
(void)({ const Value t278955 = p_111616; ({ const Value t278956[] = {Value((0.4 + (0.11 * num(({ const Value t278957[] = {Value((num(t_111617) * 1.7))}; call(G.cos10_5785, undefined, t278957, uint32_t(1)); }))))), Value((y_111619 + (0.1 * num(({ const Value t278958[] = {Value((num(t_111617) * 2.3))}; call(G.sin11_5784, undefined, t278958, uint32_t(1)); }))))), Value(0.02), Value(0.012), TX(18200), Value(0.0)}; invoke(t278955, NM(231), SITE(183830), t278956, uint32_t(6)); }); });
(void)({ const Value t278959[] = {p_111616, t_111617, Value(0.42), Value((y_111619 + 0.05)), Value(0.11), Value(0.7)}; call(G.moth_5778, undefined, t278959, uint32_t(6)); });
return undefined;
}
// function 176268
Value w21358(const Call& c) { Globals& G = *now_; (void)c;     Value p_111645 = c[0]; Value w_111646 = c[1]; Value h4_111647 = c[2]; 
(void)({ const Value t279026[] = {p_111645, w_111646, h4_111647, TX(17955), TX(18209)}; call(G.night10_5745, undefined, t279026, uint32_t(5)); });
for (Walk t279027(listed({listed({Value(0.1), Value(0.7), Value(0.06)}), listed({Value(0.62), Value(0.8), Value(0.04)}), listed({Value(0.58), Value(0.3), Value(0.07)})})); t279027.next();) { const Value t279028 = listOf(t279027.now()); Value a2_111648 = element(t279028, 0.0); Value b_111649 = element(t279028, 1.0); Value r_111650 = element(t279028, 2.0);
(void)({ const Value t279029 = p_111645; ({ const Value t279030[] = {a2_111648, Value((num(h4_111647) * num(b_111649))), r_111650, TX(18210), Value(0.0)}; invoke(t279029, NM(137), SITE(183865), t279030, uint32_t(5)); }); });
}
return undefined;
}
// function 176989
Value w21489(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value el2_111949 = c.fn->held_()[0];   
return ({ const bool t280040 = !truthy(get(el2_111949, NM(979), SITE(184721))); !t280040 ? Value(t280040) : ({ const Value t280039 = self; invoke(t280039, NM(3906), SITE(184722), nullptr, uint32_t(0)); }); });
}
// function 177347
Value w21530(const Call& c) { (void)c;     Value c2_112049 = c[0]; 
return Value(!looseEqual(get(c2_112049, NM(135), SITE(185366)), null));
}
// facts 177399
Value w21555(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_112102 = c[0]; 
return glue({TX(18388), ({ const Value t280707 = ({ const Value t280705 = l_112102; ({ const Value t280706[] = {Value(function(w21556, "", 1, {}, 2))}; invoke(t280705, NM(16), SITE(185489), t280706, uint32_t(1)); }); }); ({ const Value t280708[] = {TX(2)}; invoke(t280707, NM(17), SITE(185490), t280708, uint32_t(1)); }); }), TX(2740)});
}
// function 177415
Value w21567(const Call& c) { Globals& G = *now_; (void)c;   const Value now4_112120 = c.fn->held_()[0];  Value g_112130 = c[0]; 
return glue({TX(18415), get(get(now4_112120, NM(2212), SITE(185668)), NM(49), SITE(185669)), TX(18268), ({ const Value t280874[] = {get(g_112130, NM(1994), SITE(185670))}; call(G.h3_5857, undefined, t280874, uint32_t(1)); }), TX(18416)});
}
// function 177424
Value w21573(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_112139 = c[0]; 
return ({ const Value t280885 = self; ({ const Value t280886[] = {c2_112139}; invoke(t280885, NM(1404), SITE(185678), t280886, uint32_t(1)); }); });
}
// thumbs 177513
Value w21611(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_112225 = c[0]; Value c2_112226 = c[1]; Value shift_112227 = c[2]; 
double L3_112228 = (truthy(get(c2_112226, NM(12), SITE(185905))) ? 47.0 : 3.0); double R4_112229 = (truthy(get(c2_112226, NM(12), SITE(185906))) ? 3.0 : 47.0); Value on13_112230 = element(made(SHAPE(2941), {({ Arr* t281136 = array(2); t281136->push(TX(1803)); spread(t281136, (equal(get(c2_112226, NM(107), SITE(185907)), Value(2.0)) ? listed({TX(2430)}) : Value(array()))); Value{t281136}; }), listed({TX(1486)}), ({ Arr* t281137 = array(3); t281137->push(TX(1410)); t281137->push(TX(613)); spread(t281137, (equal(get(c2_112226, NM(107), SITE(185908)), Value(2.0)) ? listed({TX(2430)}) : Value(array()))); Value{t281137}; }), ({ Arr* t281138 = array(3); t281138->push(TX(613)); t281138->push(TX(1410)); spread(t281138, (equal(get(c2_112226, NM(107), SITE(185909)), Value(2.0)) ? listed({TX(2430)}) : Value(array()))); Value{t281138}; }), (equal(get(c2_112226, NM(107), SITE(185910)), Value(2.0)) ? listed({TX(1410), TX(2535), TX(5812)}) : listed({TX(1410), TX(2535)})), (truthy(shift_112227) ? listed({TX(613), TX(2430)}) : listed({TX(613)}))}), n3_112225); Value up6_112231 = (truthy(({ const Value t281139 = shift_112227; !truthy(t281139) ? t281139 : Value(!truthy(get(c2_112226, NM(212), SITE(185911)))); })) ? listed({Value(16.0), Value(13.0)}) : listed({Value(37.0), Value(13.0)})); Value br_112232 = (truthy(shift_112227) ? (truthy(get(c2_112226, NM(212), SITE(185912))) ? listed({Value(16.0), Value(19.0)}) : listed({Value(31.0), Value(19.0)})) : listed({Value(16.0), Value(34.0)})); Value box10_112233 = Value(function(w21612, "box10", 4, {on13_112230}, 2));
return glue({TX(18495), ({ const Value t281140[] = {Value(L3_112228), listed({Value(3.0), Value(10.0)}), TX(1486), (equal(n3_112225, TX(14106)) ? TX(4975) : TX(2))}; call(box10_112233, undefined, t281140, uint32_t(4)); }), (truthy(shift_112227) ? ({ const Value t281141[] = {Value(L3_112228), up6_112231, TX(2430), TX(4836)}; call(box10_112233, undefined, t281141, uint32_t(4)); }) : TX(2)), ({ const Value t281142[] = {Value(L3_112228), br_112232, TX(613), TX(5153)}; call(box10_112233, undefined, t281142, uint32_t(4)); }), ({ const Value t281143[] = {Value(R4_112229), listed({Value(3.0), Value(10.0)}), TX(1803), (equal(n3_112225, TX(4615)) ? TX(13906) : TX(2))}; call(box10_112233, undefined, t281143, uint32_t(4)); }), ({ const Value t281144[] = {Value(R4_112229), listed({Value(16.0), Value(34.0)}), TX(1410), TX(4993)}; call(box10_112233, undefined, t281144, uint32_t(4)); }), TX(4907)});
}
// constructor 177628
Value w21666(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t281546 = c[0]; if (t281546.undef()) t281546 = ({ const Value t281547[] = {({ 0.0; undefined; }), ({ 0.0; undefined; }), TX(18591)}; construct(G.ShopVoice_5506, t281547, uint32_t(3)); }); Value v_112341 = t281546; 
(void)({ const Value t281548 = v_112341; set(self, NM(182), t281548, SITE(186326)); t281548; });
(void)({ const Value t281549 = Value(function(w21667, "", 0, {}, 2)); set(self, NM(125), t281549, SITE(186327)); t281549; });
(void)({ const double t281550 = 0.0; set(self, NM(380), Value(t281550), SITE(186328)); t281550; });
(void)({ const Value t281551 = TX(2); set(self, NM(2094), t281551, SITE(186329)); t281551; });
return self;
}
// function 177946
Value w21710(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t281761 = G.fresh3_5916; invoke(t281761, NM(535), SITE(186542), nullptr, uint32_t(0)); });
}
// function 177983
Value w21719(const Call& c) { Globals& G = *now_; (void)c;     Value h4_112419 = c[0]; 
return ({ const Value t281791 = G.store4_4638; ({ const Value t281792[] = {TX(18602), h4_112419}; invoke(t281791, NM(194), SITE(186579), t281792, uint32_t(2)); }); });
}
// rein 178450
Value w21742(const Call& c) { Globals& G = *now_; (void)c;     Value t_112460 = c[0]; 
Value b_112461 = Value(0.0);
if (truthy(({ const Value t282093 = ({ const Value t282092 = ({ const bool t282085 = equal(get(G.S36_5897, NM(1047), SITE(186811)), TX(38)); !t282085 ? Value(t282085) : get(G.S36_5897, NM(351), SITE(186812)); }); !truthy(t282092) ? t282092 : ({ const Value t282086[] = {({ const Value t282091 = ({ Value t282088; t282088 = ({ const Value t282090 = ({ const Value t282089 = get(G.S36_5897, NM(1826), SITE(186813)); if (t282089.none()) goto L282087; get(t282089, NM(351), SITE(186814)); }); if (t282090.none()) goto L282087; get(t282090, NM(438), SITE(186815)); }); L282087: t282088; }); !t282091.none() ? t282091 : get(G.S36_5897, NM(438), SITE(186816)); })}; call(G.stopsFor_4284, undefined, t282086, uint32_t(1)); }); }); !truthy(t282093) ? t282093 : Value(equal(get(t_112460, NM(1799), SITE(186817)), Value(3.0))); }))) {
{
double v_112462 = (num(get(t_112460, NM(1883), SITE(186818))) / 3.6); Value r_112463 = get(G.S36_5897, NM(351), SITE(186819)); double left_112464 = ({ Value t282095 = ({ Value t282094 = get(get(get(G.S36_5897, NM(957), SITE(186820)), NM(1459), SITE(186821)), NM(1750), SITE(186822)); add(t282094, get(get(get(G.S36_5897, NM(957), SITE(186823)), NM(1459), SITE(186824)), NM(1916), SITE(186825))); }); (num(t282095) - num(get(t_112460, NM(1798), SITE(186826)))); }); double more7_112465 = ({ Value t282101 = ({ const Value t282099 = ({ Value t282097; t282097 = get(({ const Value t282098 = G.place8_5900; if (t282098.none()) goto L282096; get(t282098, NM(381), SITE(186827)); }), NM(435), SITE(186828)); L282096: t282097; }); truthy(t282099) ? t282099 : Value(1.0); }); (num(t282101) * num(({ const Value t282100 = get(G.S36_5897, NM(435), SITE(186829)); truthy(t282100) ? t282100 : Value(1.0); }))); });
(void)({ const Value t282103 = r_112463; Value t282102 = get(t282103, NM(499), SITE(186830)); if (t282102.none()) { t282102 = made(SHAPE(2950), {({ const Value t282104 = global(NM(1058), SITE(186832)); invoke(t282104, NM(966), SITE(186833), nullptr, uint32_t(0)); }), Value(0.0), ({ const Value t282105[] = {({ Value t282107 = get(({ Value t282106 = G.cars5_5875; element(t282106, get(G.S36_5897, NM(135), SITE(186834))); }), NM(1360), SITE(186835)); element(t282107, get(G.S36_5897, NM(1360), SITE(186836))); }), Value(less(get(get(get(G.S36_5897, NM(957), SITE(186837)), NM(1459), SITE(186838)), NM(2438), SITE(186839)), Value(0.0), 1)), Value(more7_112465), Value(({ Value t282118 = ({ const Value t282113 = ({ Value t282109; t282109 = ({ const Value t282112 = ({ const Value t282111 = ({ const Value t282110 = get(G.S36_5897, NM(1826), SITE(186840)); if (t282110.none()) goto L282108; get(t282110, NM(351), SITE(186841)); }); if (t282111.none()) goto L282108; get(t282111, NM(957), SITE(186842)); }); if (t282112.none()) goto L282108; get(t282112, NM(476), SITE(186843)); }); L282108: t282109; }); !t282113.none() ? t282113 : Value(1.0); }); (num(t282118) * num(({ const Value t282117 = ({ Value t282115; t282115 = get(({ const Value t282116 = G.place8_5900; if (t282116.none()) goto L282114; get(t282116, NM(381), SITE(186844)); }), NM(672), SITE(186845)); L282114: t282115; }); truthy(t282117) ? t282117 : Value(1.0); }))); }))}; call(G.stopWay_4285, undefined, t282105, uint32_t(4)); })}); set(t282103, NM(499), t282102, SITE(186831)); } t282102; });
(void)({ Value t282121 = get(r_112463, NM(499), SITE(186849)); ({ const Value t282120 = ({ const Value t282119[] = {get(get(r_112463, NM(499), SITE(186846)), NM(203), SITE(186847)), get(G.S36_5897, NM(564), SITE(186848)), Value(more7_112465)}; call(G.footOf_4286, undefined, t282119, uint32_t(3)); }); set(t282121, NM(203), t282120, SITE(186850)); t282120; }); });
(void)(b_112461 = ({ const Value t282125 = G.reined_5944; truthy(t282125) ? t282125 : ({ const Value t282122[] = {Value(v_112462), Value(left_112464), Value((({ Value t282124 = ({ const Value t282123 = global(NM(1058), SITE(186851)); invoke(t282123, NM(966), SITE(186852), nullptr, uint32_t(0)); }); (num(t282124) - num(get(get(r_112463, NM(499), SITE(186853)), NM(53), SITE(186854)))); }) / 1000.0)), get(get(r_112463, NM(499), SITE(186855)), NM(203), SITE(186856)), get(get(r_112463, NM(499), SITE(186857)), NM(105), SITE(186858))}; call(G.stopsItself_4287, undefined, t282122, uint32_t(5)); }); }));
if (truthy(({ const Value t282129 = ({ const Value t282128 = ({ const Value t282126 = b_112461; !truthy(t282126) ? t282126 : Value(equal(get(t_112460, NM(1816), SITE(186859)), Value(0.0))); }); !truthy(t282128) ? t282128 : Value(({ Value t282127 = get(t_112460, NM(1883), SITE(186860)); less(t282127, Value((num(get(get(get(G.S36_5897, NM(957), SITE(186861)), NM(1459), SITE(186862)), NM(2438), SITE(186863))) * 0.98)), 0); })); }); !truthy(t282129) ? t282129 : Value(!truthy(get(r_112463, NM(3676), SITE(186864)))); }))) {
{
(void)({ const bool t282130 = true; set(r_112463, NM(3676), Value(t282130), SITE(186865)); t282130; });
(void)({ const Value t282131 = G.host3_5878; ({ const Value t282132[] = {TX(3080)}; invoke(t282131, NM(2366), SITE(186866), t282132, uint32_t(1)); }); });
}
}
}
}
if (({ Value t282133 = b_112461; !equal(t282133, G.reined_5944); })) {
{
(void)(G.reined_5944 = b_112461);
(void)call(G.pedals_5945, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// function 178632
Value w21762(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_112499 = c.fn->held_()[0];  Value e_112500 = c[0]; 
if (G.passing_5958) {
return undefined;
}
if (truthy(({ const Value t282241 = G.eaten_5961; ({ const Value t282242[] = {get(e_112500, NM(2406), SITE(186967))}; invoke(t282241, NM(57), SITE(186968), t282242, uint32_t(1)); }); }))) {
(void)(G.upAt_5967 = ({ const Value t282243 = global(NM(1058), SITE(186969)); invoke(t282243, NM(966), SITE(186970), nullptr, uint32_t(0)); }));
}
Value l_112501 = G.late2_5963;
(void)(G.late2_5963 = null);
if (truthy(({ const Value t282251 = ({ const Value t282247 = ({ const Value t282245 = ({ const Value t282244 = l_112501; !truthy(t282244) ? t282244 : Value(!truthy(G.maybe_5962)); }); !truthy(t282245) ? t282245 : Value(equal(n3_112499, TX(4853))); }); !truthy(t282247) ? t282247 : Value(({ Value t282246 = get(e_112500, NM(2406), SITE(186971)); equal(t282246, get(get(l_112501, NM(231), SITE(186972)), NM(2406), SITE(186973))); })); }); !truthy(t282251) ? t282251 : Value(({ double t282250 = ({ Value t282249 = ({ const Value t282248[] = {e_112500}; call(G.fingerTime_46, undefined, t282248, uint32_t(1)); }); (num(t282249) - num(get(l_112501, NM(53), SITE(186974)))); }); (t282250 <= G.HELD2_5960); })); }))) {
{
(void)({ const Value t282252 = G.eaten_5961; ({ const Value t282253[] = {get(e_112500, NM(2406), SITE(186975))}; invoke(t282252, NM(516), SITE(186976), t282253, uint32_t(1)); }); });
(void)(G.passing_5958 = true);
(void)({ const Value t282254 = get(l_112501, NM(522), SITE(186977)); ({ const Value t282255[] = {({ const Value t282256[] = {TX(4853), made(SHAPE(2953), {get(e_112500, NM(2406), SITE(186978))})}; construct(global(NM(2503), SITE(186979)), t282256, uint32_t(2)); })}; invoke(t282254, NM(2505), SITE(186980), t282255, uint32_t(1)); }); });
(void)(G.passing_5958 = false);
(void)(G.upAt_5967 = Value((-9000000000.0)));
if (equal(get(get(l_112501, NM(121), SITE(186981)), NM(49), SITE(186982)), TX(696))) {
{
(void)({ const Value t282257[] = {get(l_112501, NM(121), SITE(186983)), get(l_112501, NM(231), SITE(186984))}; call(G.handTo_5959, undefined, t282257, uint32_t(2)); });
(void)(G.passing_5958 = true);
(void)({ const Value t282258 = get(l_112501, NM(121), SITE(186985)); ({ const Value t282259[] = {({ const Value t282260[] = {TX(4853), made(SHAPE(2953), {get(e_112500, NM(2406), SITE(186986))})}; construct(global(NM(2503), SITE(186987)), t282260, uint32_t(2)); })}; invoke(t282258, NM(2505), SITE(186988), t282259, uint32_t(1)); }); });
(void)(G.passing_5958 = false);
}
} else {
(void)({ const Value t282261[] = {get(l_112501, NM(121), SITE(186989))}; call(G.owe_5968, undefined, t282261, uint32_t(1)); });
}
return undefined;
}
}
Value m3_112502 = G.maybe_5962;
if ((!truthy(m3_112502) || ({ Value t282262 = get(e_112500, NM(2406), SITE(186990)); !equal(t282262, get(get(m3_112502, NM(231), SITE(186991)), NM(2406), SITE(186992))); }))) {
return undefined;
}
(void)(G.maybe_5962 = null);
(void)({ const Value t282263[] = {get(m3_112502, NM(147), SITE(186994))}; call(global(NM(1240), SITE(186993)), undefined, t282263, uint32_t(1)); });
(void)({ const Value t282264 = get(get(m3_112502, NM(121), SITE(186995)), NM(18), SITE(186996)); ({ const Value t282265[] = {TX(3003)}; invoke(t282264, NM(2423), SITE(186997), t282265, uint32_t(1)); }); });
if (equal(n3_112499, TX(4854))) {
return undefined;
}
if (({ double t282268 = ({ Value t282267 = ({ const Value t282266[] = {e_112500}; call(G.fingerTime_46, undefined, t282266, uint32_t(1)); }); (num(t282267) - num(get(m3_112502, NM(53), SITE(186998)))); }); (t282268 > G.HELD2_5960); })) {
{
(void)({ const Value t282269 = G.eaten_5961; ({ const Value t282270[] = {get(e_112500, NM(2406), SITE(186999))}; invoke(t282269, NM(247), SITE(187000), t282270, uint32_t(1)); }); });
(void)(G.upAt_5967 = ({ const Value t282271 = global(NM(1058), SITE(187001)); invoke(t282271, NM(966), SITE(187002), nullptr, uint32_t(0)); }));
return undefined;
}
}
if (equal(get(get(m3_112502, NM(121), SITE(187003)), NM(49), SITE(187004)), TX(696))) {
{
(void)({ const Value t282272[] = {get(m3_112502, NM(121), SITE(187005)), get(m3_112502, NM(231), SITE(187006))}; call(G.handTo_5959, undefined, t282272, uint32_t(2)); });
(void)(G.passing_5958 = true);
(void)({ const Value t282273 = get(m3_112502, NM(121), SITE(187007)); ({ const Value t282274[] = {({ const Value t282275[] = {TX(4853), made(SHAPE(2953), {get(e_112500, NM(2406), SITE(187008))})}; construct(global(NM(2503), SITE(187009)), t282275, uint32_t(2)); })}; invoke(t282273, NM(2505), SITE(187010), t282274, uint32_t(1)); }); });
(void)(G.passing_5958 = false);
}
} else {
(void)({ const Value t282276[] = {get(m3_112502, NM(121), SITE(187011))}; call(G.owe_5968, undefined, t282276, uint32_t(1)); });
}
return undefined;
}
// display 179577
Value w21975(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t283323 = ({ const bool t283318 = ((((((((!truthy(get(get(G.S36_5897, NM(1064), SITE(188021)), NM(890), SITE(188022))) && !truthy(get(get(G.S36_5897, NM(1064), SITE(188023)), NM(132), SITE(188024)))) && !truthy(get(get(G.S36_5897, NM(1064), SITE(188025)), NM(2109), SITE(188026)))) && !truthy(get(get(G.S36_5897, NM(1064), SITE(188027)), NM(286), SITE(188028)))) && !truthy(get(get(G.S36_5897, NM(1064), SITE(188029)), NM(109), SITE(188030)))) && equal(get(get(G.S36_5897, NM(1064), SITE(188031)), NM(2415), SITE(188032)), Value(2.0))) && !truthy(get(get(G.S36_5897, NM(1064), SITE(188033)), NM(64), SITE(188034)))) && !truthy(get(get(G.S36_5897, NM(1064), SITE(188035)), NM(4132), SITE(188036)))) && !truthy(get(get(G.S36_5897, NM(1064), SITE(188037)), NM(4133), SITE(188038)))); !t283318 ? Value(t283318) : ({ const Value t283316 = G.TOUCH_6133; ({ const Value t283317[] = {Value(function(w21976, "", 1, {}, 2))}; invoke(t283316, NM(319), SITE(188039), t283317, uint32_t(1)); }); }); }); !truthy(t283323) ? t283323 : ({ const Value t283321 = ({ const Value t283319 = global(NM(50), SITE(188040)); ({ const Value t283320[] = {G.SPEED2_267}; invoke(t283319, NM(458), SITE(188041), t283320, uint32_t(1)); }); }); ({ const Value t283322[] = {Value(function(w21977, "", 1, {}, 2))}; invoke(t283321, NM(319), SITE(188042), t283322, uint32_t(1)); }); }); });
}
// seen 180178
Value w22075(const Call& c) { Globals& G = *now_; (void)c;      
{ try {
(void)({ Value t283820; t283820 = ({ const Value t283821 = get(G.rum_6167, NM(3587), SITE(188455)); if (t283821.none()) goto L283819; ({ const Value t283822[] = {TX(4668)}; invoke(t283821, NM(2632), SITE(188456), t283822, uint32_t(1)); }); }); L283819: t283820; });
}
 catch (Thrown& t283818) { (void)t283818; 
} }
(void)f6358();
if (equal(G.sheet9_6094, TX(18706))) {
(void)f6341(G.sheet9_6094, Value(true));
}
if (!truthy(get(G.pad2_6168, NM(126), SITE(188457)))) {
(void)({ const Value t283823[] = {null}; call(G.point_6159, undefined, t283823, uint32_t(1)); });
}
return undefined;
}
// function 181091
Value w22142(const Call& c) { (void)c;     Value e_112869 = c[0]; 
return ({ const Value t284051 = e_112869; invoke(t284051, NM(2405), SITE(188722), nullptr, uint32_t(0)); });
}
void endOf28() {}
extern const Place PLACES28[] = {{(const void*)f20, "roadshape.js:68 at15"},
{(const void*)f34, "townfolk.js:24 apart"},
{(const void*)f65, "trains.js:10 trainAt"},
{(const void*)f82, "shadows.js:40 hull"},
{(const void*)f288, "germanyland.js:113 townhouse"},
{(const void*)f314, "road.js:63 down5"},
{(const void*)f325, "road.js:86 plain11"},
{(const void*)w337, "road.js:128 function"},
{(const void*)w339, "road.js:129 function"},
{(const void*)w358, "road.js:142 function"},
{(const void*)f379, "road.js:25 placeName"},
{(const void*)f415, "road.js:53 headingAt"},
{(const void*)f430, "road.js:188 lanes2"}, {(const void*)w430, "road.js:188 lanes2"},
{(const void*)f460, "road.js:224 heavens"},
{(const void*)w514, "roadcars.js:171 function"},
{(const void*)w585, "figure.js:205 carton"},
{(const void*)w623, "figure.js:211 skis"},
{(const void*)w692, "fauna.js:182 function"},
{(const void*)f766, "nature.js:8 natural"},
{(const void*)w800, "stationroom.js:79 function"},
{(const void*)f821, "stationkinds.js:137 warm16"},
{(const void*)w853, "roadstop.js:34 X"},
{(const void*)w910, "restplace.js:47 function"},
{(const void*)g957, "stationlocal.js:59 function"}, {(const void*)w957, "stationlocal.js:59 function"},
{(const void*)w974, "stationlocal.js:69 n"},
{(const void*)w1129, "stationlocal.js:163 function"},
{(const void*)w1313, "stationrest.js:54 function"},
{(const void*)w1355, "stationrest.js:71 function"},
{(const void*)w1394, "stationmoonrest.js:35 function"},
{(const void*)f1567, "roadposts.js:10 lit7"},
{(const void*)f1594, "bodylight.js:24 Y"},
{(const void*)f1607, "carpipes.js:20 pipesOf"},
{(const void*)f1715, "carart.js:1407 body3"},
{(const void*)f1718, "carart.js:1411 ring7"},
{(const void*)f1729, "carart.js:1432 disc"},
{(const void*)f1957, "roadpaint.js:76 mine5"},
{(const void*)f1980, "roadpaint.js:88 go4"},
{(const void*)f2023, "lightview.js:9 mist"},
{(const void*)f2282, "roadview.js:761 veh_"},
{(const void*)w2414, "roadview.js:657 function"},
{(const void*)w2555, "nevadaview.js:326 function"},
{(const void*)w2561, "nevadaland.js:41 function"},
{(const void*)w2573, "nevadaland.js:55 function"},
{(const void*)w2875, "asiaview.js:390 function"},
{(const void*)f2881, "asiaview.js:408 house3"},
{(const void*)f2951, "africaplaces.js:50 vinerows"},
{(const void*)f2954, "africaplaces.js:56 barerows"},
{(const void*)w2968, "africaplaces.js:97 function"},
{(const void*)f3128, "moonstamp.js:38 make6"},
{(const void*)f3179, "mooncity.js:70 walkers2"},
{(const void*)f3228, "mooncity.js:118 robots"},
{(const void*)f3264, "mooncity.js:172 r"},
{(const void*)f3283, "mooncity.js:186 molten"},
{(const void*)f3324, "mooncity.js:232 nearGlass"},
{(const void*)w3342, "moonsky.js:16 function"},
{(const void*)f3391, "moonlockview.js:95 at15"},
{(const void*)w3469, "dreamview.js:171 function"},
{(const void*)f3517, "japankit.js:184 r"},
{(const void*)f3543, "japantokyo.js:73 leg3"},
{(const void*)w3578, "japantokyo.js:139 function"},
{(const void*)w3669, "japantowns.js:40 function"},
{(const void*)w3684, "japansights.js:45 function"},
{(const void*)f3814, "gorge.js:56 r"}, {(const void*)w3814, "gorge.js:56 r"},
{(const void*)f3859, "bridges.js:44 put7"},
{(const void*)w3930, "earth.js:77 function"},
{(const void*)f4031, "borewall.js:8 age2"},
{(const void*)w4123, "sites.js:348 function"},
{(const void*)w4214, "form3.js:69 function"},
{(const void*)w4224, "form3.js:89 function"},
{(const void*)w4330, "form3.js:196 function"},
{(const void*)f4351, "houses.js:27 at15"}, {(const void*)w4351, "houses.js:27 at15"},
{(const void*)w4413, "storypeople.js:35 function"},
{(const void*)f4451, "meet.js:61 p"},
{(const void*)f4612, "skin.js:26 at15"},
{(const void*)w4640, "solid.js:12 draw"},
{(const void*)f4722, "solid.js:72 X_"}, {(const void*)w4722, "solid.js:72 X_"},
{(const void*)w4757, "solid.js:85 function"},
{(const void*)f4811, "solid.js:148 sit2"},
{(const void*)f4888, "traffic.js:677 roofglass"},
{(const void*)w4913, "rows.js:9 function"},
{(const void*)f4951, "rear.js:49 band6"},
{(const void*)w5004, "crash.js:132 function"},
{(const void*)f5022, "order.js:9 order2"},
{(const void*)w5093, "builder.js:28 function"},
{(const void*)w5098, "builder.js:31 function"},
{(const void*)w5147, "builder.js:15 function"},
{(const void*)w5165, "builder.js:41 function"},
{(const void*)w5374, "career.js:716 function"},
{(const void*)w5384, "career.js:728 function"},
{(const void*)w5498, "career.js:1058 function"},
{(const void*)w5576, "shoprudy.js:53 function"},
{(const void*)w5865, "shopshed.js:136 at"},
{(const void*)w5877, "shopshed.js:145 function"},
{(const void*)w5890, "shopshed.js:173 function"},
{(const void*)w5897, "shopshed.js:186 function"},
{(const void*)f5960, "shopshed.js:257 landed"}, {(const void*)w5960, "shopshed.js:257 landed"},
{(const void*)w6098, "shopacts.js:91 function"},
{(const void*)f6120, "shopacts.js:137 look4"}, {(const void*)w6120, "shopacts.js:137 look4"},
{(const void*)w6132, "shopacts.js:162 function"},
{(const void*)w6143, "shoplines.js:39 function"},
{(const void*)f6146, "shoplife.js:71 visit2"},
{(const void*)w6155, "shopvoice.js:30 function"},
{(const void*)w6185, "shopdeal.js:88 at"},
{(const void*)w6289, "main.js:19 function"},
{(const void*)w6296, "main.js:50 function"},
{(const void*)f6307, "main.js:97 hushed"},
{(const void*)w6430, "draw.js:39 function"},
{(const void*)w6571, "dials2.js:53 back"},
{(const void*)w6678, "dials2.js:339 live"},
{(const void*)w6681, "dials2.js:344 max"},
{(const void*)w6711, "dials2.js:411 function"},
{(const void*)w6823, "dials.js:151 oilP"},
{(const void*)w6871, "dials.js:276 top"},
{(const void*)w6881, "dials.js:297 live"},
{(const void*)w6937, "dials.js:402 live"},
{(const void*)w7019, "dials.js:539 ink"},
{(const void*)w7083, "clocks.js:103 on"},
{(const void*)w7171, "clocks.js:331 digits"},
{(const void*)w7267, "roadshape.js:77 trackZ"},
{(const void*)w7296, "motion.js:106 fields"},
{(const void*)w7336, "peoples.js:49 wideOf"},
{(const void*)w7367, "trains.js:15 gateAt"},
{(const void*)w7478, "germanyview.js:45 barge"},
{(const void*)w7597, "germanydom.js:90 stadium"},
{(const void*)w7659, "pumproofs.js:68 function"},
{(const void*)w7671, "germanystation.js:35 function"},
{(const void*)f7730, "alpsview.js:41 q2"},
{(const void*)w7766, "alpsview.js:82 function"},
{(const void*)w7768, "alpsview.js:89 dam"},
{(const void*)w7821, "alpsview.js:165 camp"},
{(const void*)w7912, "germanyland.js:6 lakes"},
{(const void*)f8072, "germanylittles.js:91 pt"},
{(const void*)w8110, "europe.js:62 species"},
{(const void*)w8219, "roadkit.js:72 figureAt"},
{(const void*)w8364, "roadroom.js:67 function"},
{(const void*)w8426, "traffic.js:14 slimmer"},
{(const void*)w8635, "fauna.js:49 kind"},
{(const void*)w8648, "fauna.js:122 build"},
{(const void*)w8662, "wildkin.js:92 function"},
{(const void*)w8819, "stationkinds.js:64 kiosk"},
{(const void*)g8944, "stationlocal.js:30 function"}, {(const void*)w8944, "stationlocal.js:30 function"},
{(const void*)g8988, "stationplays.js:76 function"}, {(const void*)w8988, "stationplays.js:76 function"},
{(const void*)g9031, "stationplays.js:105 function"}, {(const void*)w9031, "stationplays.js:105 function"},
{(const void*)w9081, "stationmoon.js:7 function"},
{(const void*)w9125, "stationlife.js:92 half"},
{(const void*)f9232, "stationlife.js:213 at15"},
{(const void*)w9249, "stationlife.js:229 function"},
{(const void*)w9250, "stationlife.js:231 outside"},
{(const void*)w9322, "stationlife.js:267 saucer"},
{(const void*)w9353, "africabeasts.js:81 foot2"},
{(const void*)w9479, "carart.js:1320 function"},
{(const void*)w9540, "shopthings.js:1 SIZE"},
{(const void*)w9628, "roadage.js:76 function"},
{(const void*)w9635, "roadage.js:81 function"},
{(const void*)w9709, "cloudpaint.js:19 wo"},
{(const void*)w9742, "cloudpaint.js:157 fog"},
{(const void*)w9807, "weather.js:77 fits"},
{(const void*)w9847, "wild.js:13 when"},
{(const void*)w9920, "wild.js:141 ducks"},
{(const void*)w9946, "weatherview.js:57 held"},
{(const void*)w9953, "weatherview.js:75 road"},
{(const void*)w9993, "weatherview.js:181 grit"},
{(const void*)w10071, "shopthings.js:118 box4"},
{(const void*)w10090, "shopthings.js:134 torquecase"},
{(const void*)w10127, "shopwrecks.js:77 function"},
{(const void*)w10186, "roadpaint.js:6 clamp11"},
{(const void*)w10402, "alpsvillage.js:16 over5"},
{(const void*)w10535, "alpslittles.js:21 scooters"},
{(const void*)w10542, "alpslittles.js:34 vintage"},
{(const void*)w10566, "alpslittles.js:70 bikers"},
{(const void*)f10570, "alpslittles.js:77 disc"},
{(const void*)w10692, "nevadaview.js:230 hogans"},
{(const void*)f10709, "nevadaview.js:255 X"},
{(const void*)w10776, "nevadaland.js:6 function"},
{(const void*)w10858, "nevadaregions.js:22 species"},
{(const void*)w10956, "nevadasights.js:71 golfcourse"},
{(const void*)w11014, "nevadasights.js:137 minetown"},
{(const void*)w11071, "nevadalittles.js:35 streamliner"},
{(const void*)w11197, "nevadacity.js:7 people4"},
{(const void*)w11238, "nevadacity.js:88 rimpoint"},
{(const void*)f11288, "africaplants.js:12 h4"},
{(const void*)f11311, "africaplants.js:29 grow3"},
{(const void*)w11341, "africahouses.js:6 show"},
{(const void*)w11398, "africalittles.js:47 rhinos"},
{(const void*)w11408, "africalittles.js:56 flamingos"},
{(const void*)w11551, "africaview.js:164 function"},
{(const void*)w11609, "africamarket.js:21 function"},
{(const void*)w11645, "africamarket.js:47 function"},
{(const void*)w11789, "asiaview.js:312 function"},
{(const void*)w11831, "asiaview.js:418 function"},
{(const void*)f11894, "asiaplaces.js:181 q2"},
{(const void*)w11939, "asiaplaces.js:233 berrystall"},
{(const void*)w12003, "africaplaces.js:138 function"},
{(const void*)w12173, "asiabazaar.js:23 function"},
{(const void*)w12222, "asiabazaar.js:80 function"},
{(const void*)w12225, "asia.js:5 day12"},
{(const void*)w12374, "floridaview.js:202 roadboards"},
{(const void*)w12400, "floridaview.js:235 gullflock"},
{(const void*)w12539, "floridaplaces.js:181 dunewalk"},
{(const void*)w12682, "floridacity.js:52 function"},
{(const void*)w12697, "florida.js:18 plain5"},
{(const void*)w12722, "florida.js:70 species"},
{(const void*)w13014, "mooncity.js:242 may"},
{(const void*)f13080, "moonsights.js:10 arc2"},
{(const void*)w13224, "dream.js:34 species"},
{(const void*)w13356, "japantokyo.js:156 function"},
{(const void*)w13362, "japantokyo.js:160 townhouse2"},
{(const void*)w13373, "japantowns.js:8 lantern"},
{(const void*)f13407, "japanplaces.js:25 px3"},
{(const void*)w13509, "japanlittles.js:40 neon"},
{(const void*)w13707, "track.js:39 bow2"},
{(const void*)w13738, "stamps.js:37 bent"},
{(const void*)w13741, "stamps.js:41 sheetOf"},
{(const void*)w13768, "coarse.js:10 cross2"},
{(const void*)w13802, "roofs.js:6 dim4"},
{(const void*)f13831, "roofs.js:61 p"},
{(const void*)f14147, "close.js:24 ground5"},
{(const void*)w14157, "moon.js:8 fogAt"},
{(const void*)w14305, "moon.js:150 function"},
{(const void*)f14410, "moon.js:222 u"},
{(const void*)w14465, "form3.js:162 beside3"},
{(const void*)w14473, "houses.js:8 function"},
{(const void*)w14479, "meet.js:1 BACK"},
{(const void*)w14485, "meet.js:1 barrier"},
{(const void*)w14525, "loose.js:41 clear"},
{(const void*)w14587, "scene.js:34 function"},
{(const void*)w14618, "scene.js:87 dale"},
{(const void*)w14621, "scene.js:90 fold"},
{(const void*)w14693, "scene.js:168 function"},
{(const void*)w14751, "scene.js:222 function"},
{(const void*)w14795, "scene.js:256 function"},
{(const void*)w14801, "scene.js:267 over"},
{(const void*)w14922, "sky.js:61 function"},
{(const void*)w14934, "pen.js:14 mix10"},
{(const void*)w14956, "pen.js:36 function"},
{(const void*)w14974, "solid.js:4 function"},
{(const void*)w14980, "solid.js:157 turnOf2"},
{(const void*)w15004, "traffic.js:40 ears2"},
{(const void*)w15036, "traffic.js:129 lid"},
{(const void*)w15051, "traffic.js:148 pane4"},
{(const void*)w15104, "traffic.js:258 face"},
{(const void*)w15327, "traffic.js:637 lid"},
{(const void*)w15386, "eight.js:19 round10"},
{(const void*)w15549, "young.js:662 front"},
{(const void*)w15620, "street.js:463 bonnet"},
{(const void*)w15632, "icons.js:3 seg"},
{(const void*)w15655, "icons.js:40 arc"},
{(const void*)w15739, "cars3.js:143 bonnet"},
{(const void*)w15792, "cars2.js:177 function"},
{(const void*)w15800, "cars2.js:228 front"},
{(const void*)w16067, "herd.js:19 function"},
{(const void*)w16151, "sunmap.js:9 look"},
{(const void*)w16168, "marks.js:5 one8"},
{(const void*)f16231, "rear.js:39 wall5"},
{(const void*)w16232, "hall.js:3 put5"},
{(const void*)w16241, "hall.js:10 function"},
{(const void*)w16266, "view.js:29 wire"},
{(const void*)w16544, "glass.js:21 function"},
{(const void*)w16586, "scene.js:123 pose2"},
{(const void*)w16632, "scene.js:252 act"},
{(const void*)w16691, "scene.js:445 tyres"},
{(const void*)w16723, "scene.js:608 function"},
{(const void*)w16776, "crash.js:44 step"},
{(const void*)w17081, "crowd.js:260 function"},
{(const void*)w17129, "surroundlife.js:26 function"},
{(const void*)w17141, "surroundlife.js:38 function"},
{(const void*)w17262, "surroundlife.js:166 function"},
{(const void*)w17489, "surround.js:186 sun_"},
{(const void*)w17544, "surround.js:263 do"},
{(const void*)w17546, "surround.js:271 cools"},
{(const void*)w17609, "station.js:127 function"},
{(const void*)g17613, "station.js:131 sing"}, {(const void*)w17613, "station.js:131 sing"},
{(const void*)w17626, "station.js:151 fetch"},
{(const void*)w17691, "radio.js:40 step"},
{(const void*)w17723, "announcer.js:50 drop"},
{(const void*)w17738, "announcer.js:65 function"},
{(const void*)w17787, "announcer.js:104 function"},
{(const void*)w17905, "venue.js:49 inner"},
{(const void*)w18018, "roaddock.js:24 function"},
{(const void*)w18021, "roaddock.js:24 function"},
{(const void*)w18066, "tour.js:36 visit"},
{(const void*)w18067, "tour.js:39 rnd"},
{(const void*)f18097, "tour.js:85 go4"},
{(const void*)w18144, "tour.js:200 function"},
{(const void*)w18314, "story.js:29 tease"},
{(const void*)w18575, "story.js:505 open8"},
{(const void*)w18637, "career.js:170 his"},
{(const void*)w18693, "career.js:274 person5"},
{(const void*)w18756, "career.js:416 useLands"},
{(const void*)w18790, "career.js:489 b"},
{(const void*)w18831, "career.js:501 ok"},
{(const void*)w18968, "career.js:649 loanSizes"},
{(const void*)w19006, "career.js:890 dials"},
{(const void*)w19104, "career.js:1011 function"},
{(const void*)w19131, "career.js:1029 function"},
{(const void*)w19202, "careerrun.js:36 lands"},
{(const void*)w19244, "careerrun.js:116 blip"},
{(const void*)w19263, "shoprudy.js:61 function"},
{(const void*)w19350, "shopmarta.js:41 function"},
{(const void*)w19471, "shopollie.js:102 function"},
{(const void*)w19566, "shopollie.js:187 at"},
{(const void*)w19598, "shophome.js:1 rest"},
{(const void*)w19640, "shopdrive.js:62 function"},
{(const void*)w19667, "shophome.js:8 function"},
{(const void*)w19669, "shophome.js:12 function"},
{(const void*)w19734, "shophome.js:99 function"},
{(const void*)w19762, "shophome.js:134 at"},
{(const void*)w19809, "shopshed.js:35 half3"},
{(const void*)w19904, "shopshed.js:156 function"},
{(const void*)w19909, "shopshed.js:161 function"},
{(const void*)w20024, "shoplife.js:35 function"},
{(const void*)w20255, "shop.js:98 function"},
{(const void*)w20279, "shopview.js:13 loose2"},
{(const void*)w20291, "shopview.js:19 function"},
{(const void*)w20351, "shopdeal.js:54 function"},
{(const void*)w20431, "shopfilm.js:44 done"},
{(const void*)w20756, "lastweek.js:79 bands"},
{(const void*)w20882, "weekcard.js:132 before"},
{(const void*)w20929, "weekcard.js:164 function"},
{(const void*)w20944, "weekcard.js:175 function"},
{(const void*)f20975, "weekcard.js:192 front6"}, {(const void*)w20975, "weekcard.js:192 front6"},
{(const void*)w21061, "storyart.js:70 chalk"},
{(const void*)w21066, "storyart.js:76 live"},
{(const void*)w21105, "storyart.js:99 live"},
{(const void*)w21128, "storyart.js:110 back"},
{(const void*)w21200, "storyart.js:142 back"},
{(const void*)w21203, "storyart.js:143 pier"},
{(const void*)w21210, "storyart.js:145 function"},
{(const void*)w21255, "storyart.js:180 sitdown"},
{(const void*)w21270, "storyart.js:185 function"},
{(const void*)w21299, "storyart.js:195 bikedown"},
{(const void*)w21350, "storyart.js:211 live"},
{(const void*)w21358, "storyart.js:214 function"},
{(const void*)w21489, "careerview.js:71 function"},
{(const void*)w21530, "careerview.js:140 function"},
{(const void*)w21555, "careerview.js:165 facts"},
{(const void*)w21567, "careerview.js:178 function"},
{(const void*)w21573, "careerview.js:182 function"},
{(const void*)w21611, "careerview.js:227 thumbs"},
{(const void*)w21666, "storyvoice.js:15 constructor"},
{(const void*)w21710, "main.js:85 function"},
{(const void*)w21719, "main.js:92 function"},
{(const void*)w21742, "main.js:202 rein"},
{(const void*)w21762, "main.js:233 function"},
{(const void*)w21975, "main.js:413 display"},
{(const void*)w22075, "main.js:501 seen"},
{(const void*)w22142, "main.js:671 function"},
{(const void*)endOf28, nullptr}};
extern const size_t PLACED28 = sizeof PLACES28 / sizeof(Place);
