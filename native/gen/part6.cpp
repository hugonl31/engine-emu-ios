#include "game.hpp"
// num 417
Value f4(Value x_7619, Value text2_7620, Value right_7621, Value y_7622, Value font_7623, Value color_7624, Value align_7625) { Globals& G = *now_; if (missing(align_7625)) align_7625 = TX(9); 
if ((({ Value t43 = color_7624; equal(t43, get(G.C_30, NM(24), SITE(40))); }) && less(get(x_7619, NM(25), SITE(41)), Value(0.0), 1))) {
(void)(color_7624 = G.BLUSH_51);
}
(void)({ const Value t44 = font_7623; set(x_7619, NM(26), t44, SITE(42)); t44; });
(void)({ const Value t45 = color_7624; set(x_7619, NM(27), t45, SITE(43)); t45; });
Value w_7626 = get(({ const Value t46 = x_7619; ({ const Value t47[] = {TX(10)}; invoke(t46, NM(28), SITE(44), t47, uint32_t(1)); }); }), NM(29), SITE(45));
(void)(text2_7620 = Value(toStr(text2_7620)));

Value total2_7628 = Value(0.0);
for (Walk t48(text2_7620); t48.next();) { Value c2_7633 = t48.now();
(void)(total2_7628 = ({ Value t49 = total2_7628; add(t49, f5(c2_7633, w_7626, x_7619)); }));
}
Value p0_7629 = (equal(align_7625, TX(9)) ? Value((num(right_7621) - num(total2_7628))) : (equal(align_7625, TX(11)) ? Value((num(right_7621) - (num(total2_7628) / 2.0))) : right_7621)); Value more8_7630 = ({ const Value t50[] = {x_7619}; call(G.firm_49, undefined, t50, uint32_t(1)); }); Value a2_7631 = get(x_7619, NM(30), SITE(46));
(void)({ const Value t51 = TX(11); set(x_7619, NM(31), t51, SITE(47)); t51; });
{ double i_7634 = 0.0;
for (; ({ double t55 = i_7634; (t55 < (less(more8_7630, Value(0.0), 1) ? (((({ Value t53 = color_7624; equal(t53, G.BLUSH_51); }) || ({ Value t54 = color_7624; equal(t54, get(G.C_30, NM(32), SITE(48))); })) || equal(color_7624, TX(12))) ? 7.0 : 2.0) : 1.0)); }); (i_7634 = (i_7634 + 1.0))) {
{
if (truthy(i_7634)) {
(void)({ const double t56 = (num(a2_7631) * num(more8_7630)); set(x_7619, NM(30), Value(t56), SITE(49)); t56; });
}
Value p_7635 = p0_7629;
for (Walk t57(text2_7620); t57.next();) { Value c2_7636 = t57.now();
{
Value k_7637 = f5(c2_7636, w_7626, x_7619);
(void)({ const Value t58 = x_7619; ({ const Value t59[] = {c2_7636, ({ Value t60 = p_7635; add(t60, Value((num(k_7637) / 2.0))); }), y_7622}; invoke(t58, NM(33), SITE(50), t59, uint32_t(3)); }); });
(void)(p_7635 = add(p_7635, k_7637));
}
}
}
} }
if (less(more8_7630, Value(0.0), 1)) {
(void)({ const Value t61 = a2_7631; set(x_7619, NM(30), t61, SITE(51)); t61; });
}
(void)({ const Value t62 = TX(13); set(x_7619, NM(31), t62, SITE(52)); t62; });
return total2_7628;
}
// function 9974
Value w39(const Call& c) { (void)c;   const double x02_7882 = num(c.fn->held_()[0]); const double x12_7883 = num(c.fn->held_()[1]);  Value t_7901 = c[0]; 
return Value(((x02_7882 > (num(get(t_7901, NM(126), SITE(367))) - 4.0)) && less(Value(x12_7883), add(get(t_7901, NM(127), SITE(368)), Value(4.0)), 0)));
}
// light 10490
Value f77(Value cast2_8124, Value most2_8125) { 
double k_8126 = Jmin(1.0, (num(most2_8125) / num(get(cast2_8124, NM(59), SITE(605))))); double x_8127 = (num(get(cast2_8124, NM(7), SITE(606))) * k_8126); double z_8128 = (num(get(cast2_8124, NM(139), SITE(607))) * k_8126); double l_8129 = ({ const double t764 = Jhypot(x_8127, z_8128); truthy(t764) ? t764 : 1.0; });
return made(SHAPE(16), {Value(x_8127), Value(z_8128), Value(l_8129), Value(((-z_8128) / l_8129)), Value((x_8127 / l_8129)), Value(((Jround((std::atan2(x_8127, z_8128) * 20.0)) * 1000.0) + Jround((l_8129 * 4.0))))});
}
// function 10749
Value w100(const Call& c) { Globals& G = *now_; (void)c;   const double mid5_8313 = num(c.fn->held_()[0]); Box* y02_8225 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value leafy_8221 = c.fn->held_()[2];  Value p_8321 = c[0]; 
return (truthy(({ Value t1048 = element(p_8321, 0.0); f92(t1048, element(p_8321, 1.0), y02_8225, leafy_8221); })) ? p_8321 : listed({({ const Value t1046[] = {element(p_8321, 0.0), Value(mid5_8313), Value(0.12)}; call(G.mix3_257, undefined, t1046, uint32_t(3)); }), Value(({ Value t1047 = y02_8225->v; Jmax(num(t1047), num(element(p_8321, 1.0))); }))}));
}
// function 11284
Value w164(const Call& c) { (void)c;   const Value c2_8570 = c.fn->held_()[0]; const Value r_8719 = c.fn->held_()[1]; const Value css12_8571 = c.fn->held_()[2]; const Value q2_8720 = c.fn->held_()[3];  Value g_8729 = c[0]; Value e_8730 = c[1]; 
(void)({ const Value t1541 = c2_8570; invoke(t1541, NM(180), SITE(1010), nullptr, uint32_t(0)); });
{ double k_8731 = 0.0;
for (; ({ double t1543 = k_8731; less(Value(t1543), lengthOf(g_8729, SITE(1011)), 0); }); (void)(k_8731 = (k_8731 + 2.0))) {
(void)({ const Value t1544 = c2_8570; ({ const Value t1545[] = {element(g_8729, k_8731), element(g_8729, (k_8731 + 1.0)), r_8719, r_8719}; invoke(t1544, NM(245), SITE(1012), t1545, uint32_t(4)); }); });
} }
(void)({ const Value t1547 = ({ const Value t1546[] = {q2_8720, Value((num(e_8730) / 20.0))}; call(css12_8571, undefined, t1546, uint32_t(2)); }); set(c2_8570, NM(27), t1547, SITE(1013)); t1547; });
(void)({ const Value t1548 = c2_8570; invoke(t1548, NM(182), SITE(1014), nullptr, uint32_t(0)); });
return undefined;
}
// long4 18204
Value f297(double a2_9910, double w2_9911, double H6_9912, double R5_9913, Value wall5_9914, Value roof5_9915, double hip_9916, Value walls2_9895, Value dim15_9889, Value css12_9882, Value mixc17_9883, Value K_9876, Value o_9880, Value L3_9884, Value c2_9881, Value X_9891, Value Yb_9892, Value x_9877, Value m3_9879, Value y_9878) { if (missing(hip_9916)) hip_9916 = 0.0; 
(void)({ const Value t4133 = walls2_9895; ({ const Value t4134[] = {listed({Value(a2_9910), Value(w2_9911), Value(H6_9912), Value(0.0)})}; invoke(t4133, NM(2), SITE(2649), t4134, uint32_t(1)); }); });
(void)({ Value t4135 = listed({listed({Value(a2_9910), Value(0.0)}), listed({Value(a2_9910), Value(H6_9912)}), listed({Value((a2_9910 + w2_9911)), Value(H6_9912)}), listed({Value((a2_9910 + w2_9911)), Value(0.0)})}); f296(t4135, f292(wall5_9914, css12_9882, mixc17_9883, K_9876, o_9880, L3_9884), c2_9881, X_9891, Yb_9892, x_9877, m3_9879, y_9878); });
(void)({ Value t4136 = listed({listed({Value((a2_9910 - 0.5)), Value((H6_9912 - 0.2))}), listed({Value((a2_9910 + hip_9916)), Value((H6_9912 + R5_9913))}), listed({Value(((a2_9910 + w2_9911) - hip_9916)), Value((H6_9912 + R5_9913))}), listed({Value(((a2_9910 + w2_9911) + 0.5)), Value((H6_9912 - 0.2))})}); f296(t4136, f293(roof5_9915, K_9876, dim15_9889, css12_9882, mixc17_9883, o_9880, L3_9884), c2_9881, X_9891, Yb_9892, x_9877, m3_9879, y_9878); });
return undefined;
}
// order3 20346
Value f395(double b_10531, Box* JOURNEYS_10109, Box* seed2_10105) { Globals& G = *now_; 
Value l_10532 = ({ const Value t5320 = JOURNEYS_10109->v; ({ const Value t5321[] = {Value(function(w396, "", 2, {}, 2))}; invoke(t5320, NM(16), SITE(3409), t5321, uint32_t(1)); }); });
{ double i_10535 = (num(lengthOf(l_10532, SITE(3410))) - 1.0);
for (; (i_10535 > 0.0); (i_10535 = (i_10535 - 1.0))) {
{
double k_10536 = std::floor(({ Value t5324 = ({ const Value t5323[] = {seed2_10105->v, Value(11.0), Value(b_10531), Value(i_10535)}; call(G.hash_260, undefined, t5323, uint32_t(4)); }); (num(t5324) * (i_10535 + 1.0)); }));
(void)({ const Value t5325 = listed({element(l_10532, k_10536), element(l_10532, i_10535)}); const Value t5326 = listOf(t5325); ({ const Value t5327 = element(t5326, 0.0); put(l_10532, Value(i_10535), t5327); t5327; }); ({ const Value t5328 = element(t5326, 1.0); put(l_10532, Value(k_10536), t5328); t5328; }); t5325; });
}
} }
return l_10532;
}
// function 20901
Value w457(const Call& c) { (void)c;     Value R5_10716 = c[0]; 
return Value((truthy(get(R5_10716, NM(509), SITE(3631))) ? 1.0 : 0.0));
}
// quad2 21411
Value f495(Value n3_10957, Value l_10958, Value nn_10959, double how_10960, double m3_10961, Value put7_10939, Value uv_10946) { if (missing(how_10960)) how_10960 = 0.0; if (missing(m3_10961)) m3_10961 = 0.0; 
Value U2_10962 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(0.0), Value(1.0)})});
for (Walk t5919(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t5919.next();) { Value i_10963 = t5919.now();
(void)({ const Value t5920[] = {element(l_10958, i_10963), ({ Arr* t5921 = array(2); t5921->push(n3_10957); spread(t5921, element(U2_10962, i_10963)); const Value t5921r = call(uv_10946, undefined, t5921->a, uint32_t(t5921->n)); keep(t5921); t5921r; }), Value(how_10960), Value(m3_10961), (truthy(lengthOf(element(nn_10959, 0.0), SITE(3851))) ? element(nn_10959, (less(i_10963, Value(1.0), 1) ? 1.0 : 0.0)) : nn_10959)}; call(put7_10939, undefined, t5920, uint32_t(5)); });
}
return undefined;
}
// pic4 22794
Value f542(Value q3_11453, double w_11423, double h4_11424) { 
Value c3_11454 = ({ const Value t6642 = global(NM(5), SITE(4150)); ({ const Value t6643[] = {TX(19)}; invoke(t6642, NM(41), SITE(4151), t6643, uint32_t(1)); }); });
(void)({ const double t6644 = w_11423; set(c3_11454, NM(29), Value(t6644), SITE(4152)); t6644; });
(void)({ const double t6645 = h4_11424; set(c3_11454, NM(42), Value(t6645), SITE(4153)); t6645; });
(void)({ const Value t6648 = ({ const Value t6646 = c3_11454; ({ const Value t6647[] = {TX(20)}; invoke(t6646, NM(43), SITE(4154), t6647, uint32_t(1)); }); }); ({ const Value t6649[] = {q3_11453, Value(0.0), Value(0.0)}; invoke(t6648, NM(593), SITE(4155), t6649, uint32_t(3)); }); });
return c3_11454;
}
// opened 25956
Value f583(Value st4_11796) { Globals& G = *now_; 
const Value t7322 = listOf(({ const Value t7320 = ({ const Value t7318 = st4_11796; ({ const Value t7319[] = {TX(334)}; invoke(t7318, NM(20), SITE(4624), t7319, uint32_t(1)); }); }); ({ const Value t7321[] = {Value(function(w584, "", 1, {}, 2))}; invoke(t7320, NM(16), SITE(4625), t7321, uint32_t(1)); }); })); Value holes2_11797 = element(t7322, 0.0); Value more8_11798 = tail(t7322, 1); const Value t7327 = listOf(({ const Value t7325 = ({ const Value t7323 = holes2_11797; ({ const Value t7324[] = {TX(322)}; invoke(t7323, NM(20), SITE(4626), t7324, uint32_t(1)); }); }); ({ const Value t7326[] = {Value(function(w585, "", 1, {}, 2))}; invoke(t7325, NM(16), SITE(4627), t7326, uint32_t(1)); }); })); Value head6_11799 = element(t7327, 0.0); Value L3_11800 = tail(t7327, 1); const Value t7332 = listOf(({ const Value t7330 = ({ const Value t7328 = head6_11799; ({ const Value t7329[] = {regex(TX(323), "")}; invoke(t7328, NM(20), SITE(4628), t7329, uint32_t(1)); }); }); ({ const Value t7331[] = {global(NM(597), SITE(4629))}; invoke(t7330, NM(16), SITE(4630), t7331, uint32_t(1)); }); })); Value n3_11801 = element(t7332, 0.0); Value t7333 = element(t7332, 1.0); if (t7333.undef()) t7333 = Value(0.0); Value turn6_11802 = t7333; Value p_11803 = construct(global(NM(397), SITE(4631)), nullptr, uint32_t(0)); Value q2_11804 = construct(global(NM(397), SITE(4632)), nullptr, uint32_t(0)); Value plate6_11805 = construct(global(NM(397), SITE(4633)), nullptr, uint32_t(0)); Value star3_11806 = Value(object());
for (Walk t7334(more8_11798); t7334.next();) { Value t_11809 = t7334.now();
{
const Value t7337 = listOf(({ const Value t7335 = t_11809; ({ const Value t7336[] = {regex(TX(323), "")}; invoke(t7335, NM(20), SITE(4634), t7336, uint32_t(1)); }); })); Value k_11810 = element(t7337, 0.0); Value v_11811 = tail(t7337, 1);
(void)({ const Value t7342 = (equal(k_11810, TX(104)) ? ({ const Value t7338 = v_11811; ({ const Value t7339[] = {TX(231)}; invoke(t7338, NM(17), SITE(4635), t7339, uint32_t(1)); }); }) : ({ const Value t7340 = v_11811; ({ const Value t7341[] = {Value(function(w586, "", 1, {}, 2))}; invoke(t7340, NM(16), SITE(4636), t7341, uint32_t(1)); }); })); put(star3_11806, k_11810, t7342); t7342; });
}
}
(void)({ const Value t7343 = plate6_11805; ({ const Value t7344[] = {Value(1.0), Value(0.0)}; invoke(t7343, NM(187), SITE(4637), t7344, uint32_t(2)); }); });
(void)({ const Value t7345 = plate6_11805; ({ const Value t7346[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU12_942)}; invoke(t7345, NM(196), SITE(4638), t7346, uint32_t(5)); }); });
(void)({ const Value t7347 = plate6_11805; invoke(t7347, NM(185), SITE(4639), nullptr, uint32_t(0)); });
{ double i_11813 = 0.0;
for (; less(Value(i_11813), n3_11801, 0); (i_11813 = (i_11813 + 1.0))) {
{
double t_11814 = ({ double t7350 = (({ double t7349 = (-i_11813); (t7349 * G.TAU12_942); }) / num(n3_11801)); (t7350 + ((num(turn6_11802) * G.TAU12_942) / 360.0)); }); double c2_11815 = (std::cos(t_11814) / 100.0); double d_11816 = (std::sin(t_11814) / 100.0);
for (Walk t7351(listed({p_11803, plate6_11805})); t7351.next();) { Value o_11820 = t7351.now();
for (Walk t7352(L3_11800); t7352.next();) { Value l_11821 = t7352.now();
(void)({ Value t7353 = made(SHAPE(96), {Value(function(w588, "moveTo", 2, {o_11820, Value(c2_11815), Value(d_11816)}, 2)), Value(function(w589, "lineTo", 2, {o_11820, Value(c2_11815), Value(d_11816)}, 2)), Value(function(w590, "bezierCurveTo", 6, {o_11820, Value(c2_11815), Value(d_11816)}, 2)), Value(function(w591, "closePath", 0, {o_11820}, 2)), Value(function(w592, "arc", 6, {o_11820, Value(t_11814), Value(c2_11815), Value(d_11816)}, 2))}); f563(t7353, l_11821, Value(array()), undefined); });
}
}
(void)({ const Value t7354 = q2_11804; ({ Arr* t7355 = array(1); spread(t7355, f587(Value(0.0), Value(15.0), c2_11815, d_11816)); const Value t7355r = invoke(t7354, NM(187), SITE(4640), t7355->a, uint32_t(t7355->n)); keep(t7355); t7355r; }); });
(void)({ const Value t7356 = q2_11804; ({ Arr* t7357 = array(1); spread(t7357, f587(Value(0.0), Value(95.0), c2_11815, d_11816)); const Value t7357r = invoke(t7356, NM(186), SITE(4641), t7357->a, uint32_t(t7357->n)); keep(t7357); t7357r; }); });
}
} }
if (truthy(get(star3_11806, NM(622), SITE(4642)))) {
{
Value P15_11838 = ({ const Value t7360 = ({ const Value t7358 = get(star3_11806, NM(622), SITE(4643)); ({ const Value t7359[] = {regex(TX(335), "g")}; invoke(t7358, NM(598), SITE(4644), t7359, uint32_t(1)); }); }); ({ const Value t7361[] = {Value(function(w593, "", 1, {}, 2))}; invoke(t7360, NM(16), SITE(4645), t7361, uint32_t(1)); }); }); Value M7_11839 = listed({listed({Value(7.9), Value(95.5)}), listed({Value(7.9), Value(78.0)}), listed({Value(8.1), Value(62.0)}), listed({Value(8.8), Value(47.0)}), listed({Value(8.2), Value(38.0)}), listed({Value(6.0), Value(29.0)}), listed({Value(4.2), Value(17.0)})});
(void)({ const Value t7362 = construct(global(NM(397), SITE(4646)), nullptr, uint32_t(0)); set(star3_11806, NM(623), t7362, SITE(4647)); t7362; });
(void)({ const Value t7363 = construct(global(NM(397), SITE(4648)), nullptr, uint32_t(0)); set(star3_11806, NM(624), t7363, SITE(4649)); t7363; });
{ double i_11841 = 0.0;
for (; less(Value(i_11841), n3_11801, 0); (i_11841 = (i_11841 + 1.0))) {
for (Walk t7365(listed({Value((-1.0)), Value(1.0)})); t7365.next();) { Value g_11842 = t7365.now();
{
double t_11843 = ({ double t7367 = (({ double t7366 = (-i_11841); (t7366 * G.TAU12_942); }) / num(n3_11801)); (t7367 + ((num(turn6_11802) * G.TAU12_942) / 360.0)); }); double c2_11844 = (std::cos(t_11843) / 100.0); double d_11845 = (std::sin(t_11843) / 100.0); Value f3_11846 = Value(function(w594, "f3", 1, {g_11842, Value(c2_11844), Value(d_11845)}, 2));
(void)({ const Value t7368 = P15_11838; ({ const Value t7369[] = {Value(function(w595, "", 2, {star3_11806, f3_11846}, 2))}; invoke(t7368, NM(21), SITE(4650), t7369, uint32_t(1)); }); });
(void)({ const Value t7370 = get(star3_11806, NM(623), SITE(4651)); invoke(t7370, NM(185), SITE(4652), nullptr, uint32_t(0)); });
(void)({ const Value t7372 = star3_11806; Value t7371 = get(t7372, NM(625), SITE(4653)); if (!truthy(t7371)) { t7371 = construct(global(NM(397), SITE(4655)), nullptr, uint32_t(0)); set(t7372, NM(625), t7371, SITE(4654)); } t7371; });
(void)({ const Value t7373 = get(star3_11806, NM(625), SITE(4656)); ({ Arr* t7374 = array(1); spread(t7374, ({ const Value t7375[] = {element(P15_11838, 1.0)}; call(f3_11846, undefined, t7375, uint32_t(1)); })); const Value t7374r = invoke(t7373, NM(187), SITE(4657), t7374->a, uint32_t(t7374->n)); keep(t7374); t7374r; }); });
(void)({ const Value t7376 = get(star3_11806, NM(625), SITE(4658)); ({ Arr* t7377 = array(1); spread(t7377, ({ const Value t7378[] = {element(P15_11838, 2.0)}; call(f3_11846, undefined, t7378, uint32_t(1)); })); const Value t7377r = invoke(t7376, NM(186), SITE(4659), t7377->a, uint32_t(t7377->n)); keep(t7377); t7377r; }); });
(void)({ const Value t7379 = get(star3_11806, NM(625), SITE(4660)); ({ Arr* t7380 = array(1); spread(t7380, ({ const Value t7381[] = {element(P15_11838, 3.0)}; call(f3_11846, undefined, t7381, uint32_t(1)); })); const Value t7380r = invoke(t7379, NM(186), SITE(4661), t7380->a, uint32_t(t7380->n)); keep(t7380); t7380r; }); });
(void)({ const Value t7382 = get(star3_11806, NM(625), SITE(4662)); ({ Arr* t7383 = array(1); spread(t7383, ({ const Value t7384[] = {element(P15_11838, 0.0)}; call(f3_11846, undefined, t7384, uint32_t(1)); })); const Value t7383r = invoke(t7382, NM(186), SITE(4663), t7383->a, uint32_t(t7383->n)); keep(t7383); t7383r; }); });
(void)({ const Value t7385 = get(star3_11806, NM(624), SITE(4664)); ({ Arr* t7386 = array(1); spread(t7386, ({ const Value t7387[] = {element(M7_11839, 0.0)}; call(f3_11846, undefined, t7387, uint32_t(1)); })); const Value t7386r = invoke(t7385, NM(187), SITE(4665), t7386->a, uint32_t(t7386->n)); keep(t7386); t7386r; }); });
{ double k_11851 = 1.0;
for (; ({ double t7389 = k_11851; (t7389 < (num(lengthOf(M7_11839, SITE(4666))) - 1.0)); }); (k_11851 = (k_11851 + 1.0))) {
(void)({ const Value t7390 = get(star3_11806, NM(624), SITE(4667)); ({ Arr* t7391 = array(2); spread(t7391, ({ const Value t7392[] = {element(M7_11839, k_11851)}; call(f3_11846, undefined, t7392, uint32_t(1)); })); spread(t7391, ({ const Value t7393[] = {listed({Value((num(({ Value t7394 = element(element(M7_11839, k_11851), 0.0); add(t7394, element(element(M7_11839, (k_11851 + 1.0)), 0.0)); })) / 2.0)), Value((num(({ Value t7395 = element(element(M7_11839, k_11851), 1.0); add(t7395, element(element(M7_11839, (k_11851 + 1.0)), 1.0)); })) / 2.0))})}; call(f3_11846, undefined, t7393, uint32_t(1)); })); const Value t7391r = invoke(t7390, NM(243), SITE(4668), t7391->a, uint32_t(t7391->n)); keep(t7391); t7391r; }); });
} }
}
}
} }
}
}
return ({ const Value t7396 = global(NM(51), SITE(4669)); ({ const Value t7397[] = {listed({p_11803, q2_11804, Value(1.0), plate6_11805}), made(SHAPE(97), {star3_11806})}; invoke(t7396, NM(454), SITE(4670), t7397, uint32_t(2)); }); });
}
// parts3 26225
Value f606(Value i_11949) { Globals& G = *now_; 
if (truthy(element(G.cache_970, i_11949))) {
return element(G.cache_970, i_11949);
}
Value d_11950 = element(G.D2_949, i_11949); Value a2_11951 = element(G.ART_971, i_11949); Value ax2_11952 = get(a2_11951, NM(588), SITE(4760)); Value voids_11953 = construct(global(NM(397), SITE(4761)), nullptr, uint32_t(0)); Value c2_11955 = made(SHAPE(101), {voids_11953}); Value V5_11956 = ({ const Value t7595[] = {i_11949, d_11950}; call(G.ventsOf_934, undefined, t7595, uint32_t(2)); }); Value E2_11957 = f548(i_11949, d_11950);
for (Keys t7596(get(E2_11957, NM(581), SITE(4762))); t7596.next();) { Value k_11961 = t7596.now();
(void)({ Value t7601 = get(V5_11956, NM(581), SITE(4766)); ({ const Value t7600 = ({ const Value t7597[] = {({ Arr* t7598 = array(2); spread(t7598, ({ const Value t7599 = element(get(V5_11956, NM(581), SITE(4763)), k_11961); truthy(t7599) ? t7599 : Value(array()); })); spread(t7598, element(get(E2_11957, NM(581), SITE(4764)), k_11961)); Value{t7598}; })}; construct(global(NM(483), SITE(4765)), t7597, uint32_t(1)); }); put(t7601, k_11961, t7600); t7600; }); });
}
(void)({ const Value t7604 = ({ const Value t7602 = get(E2_11957, NM(602), SITE(4767)); ({ const Value t7603[] = {Value(function(w608, "", 1, {ax2_11952}, 2))}; invoke(t7602, NM(16), SITE(4768), t7603, uint32_t(1)); }); }); set(c2_11955, NM(602), t7604, SITE(4769)); t7604; });
(void)({ const Value t7605 = get(E2_11957, NM(253), SITE(4770)); set(c2_11955, NM(253), t7605, SITE(4771)); t7605; });
(void)({ const Value t7606 = ({ const Value t7611 = listed({({ const Value t7610[] = {get(d_11950, NM(601), SITE(4774)), get(get(V5_11956, NM(581), SITE(4775)), NM(601), SITE(4776))}; call(G.without_935, undefined, t7610, uint32_t(2)); }), get(d_11950, NM(610), SITE(4777))}); ({ const Value t7612[] = {Value(function(w609, "", 1, {ax2_11952}, 2))}; invoke(t7611, NM(16), SITE(4778), t7612, uint32_t(1)); }); }); const Value t7607 = listOf(t7606); ({ const Value t7608 = element(t7607, 0.0); set(c2_11955, NM(636), t7608, SITE(4772)); t7608; }); ({ const Value t7609 = element(t7607, 1.0); set(c2_11955, NM(637), t7609, SITE(4773)); t7609; }); t7606; });
if (truthy(lengthOf(get(V5_11956, NM(204), SITE(4779)), SITE(4780)))) {
(void)({ const Value t7615 = ({ const Value t7613 = get(V5_11956, NM(204), SITE(4781)); ({ const Value t7614[] = {Value(function(w612, "", 1, {ax2_11952}, 2))}; invoke(t7613, NM(16), SITE(4782), t7614, uint32_t(1)); }); }); set(c2_11955, NM(638), t7615, SITE(4783)); t7615; });
}
(void)({ const Value t7617 = ({ const Value t7616[] = {get(d_11950, NM(581), SITE(4784)), ax2_11952, voids_11953}; call(G.make3_954, undefined, t7616, uint32_t(3)); }); set(c2_11955, NM(581), t7617, SITE(4785)); t7617; });
for (Walk t7618(listed({TX(348), TX(349), TX(350), TX(351), TX(352), TX(353), TX(354), TX(192), TX(355), TX(356), TX(357), TX(358), TX(359), TX(360), TX(361), TX(362), TX(363), TX(242), TX(364), TX(365), TX(366), TX(367), TX(46), TX(368), TX(369), TX(370), TX(371)})); t7618.next();) { Value k_11978 = t7618.now();
(void)({ const Value t7620 = f607((truthy(element(get(V5_11956, NM(581), SITE(4787)), k_11978)) ? ({ const Value t7619[] = {element(d_11950, k_11978), element(get(V5_11956, NM(581), SITE(4786)), k_11978)}; call(G.without_935, undefined, t7619, uint32_t(2)); }) : element(d_11950, k_11978)), ax2_11952); put(c2_11955, k_11978, t7620); t7620; });
}
Value K_11958 = ({ const Value t7621[] = {i_11949}; call(G.kindsOf_879, undefined, t7621, uint32_t(1)); }); Value S37_11959 = ({ const Value t7622 = made(SHAPE(102), {Value(array()), Value(array()), Value(array())}); set(c2_11955, NM(585), t7622, SITE(4788)); t7622; });
for (Walk t7623(listed({listed({TX(352), TX(372)}), listed({TX(350), TX(244)}), listed({TX(351), TX(246)})})); t7623.next();) { const Value t7624 = listOf(t7623.now()); Value k_11979 = element(t7624, 0.0); Value z_11980 = element(t7624, 1.0);
{
Value real3_11981 = Value(array());
(void)({ const Value t7632 = ({ const Value t7630 = ({ const Value t7628 = ({ const Value t7625 = Value(array()); ({ const Value t7626[] = {({ const Value t7627 = element(d_11950, k_11979); truthy(t7627) ? t7627 : Value(array()); })}; invoke(t7625, NM(413), SITE(4789), t7626, uint32_t(1)); }); }); ({ const Value t7629[] = {Value(function(w615, "", 1, {}, 2))}; invoke(t7628, NM(501), SITE(4790), t7629, uint32_t(1)); }); }); ({ const Value t7631[] = {Value(function(w616, "", 1, {}, 2))}; invoke(t7630, NM(53), SITE(4791), t7631, uint32_t(1)); }); }); ({ const Value t7633[] = {Value(function(w617, "", 2, {V5_11956, k_11979, K_11958, z_11980, d_11950, real3_11981, ax2_11952, S37_11959}, 2))}; invoke(t7632, NM(21), SITE(4792), t7633, uint32_t(1)); }); });
(void)({ const Value t7634 = (truthy(lengthOf(real3_11981, SITE(4793))) ? f607(real3_11981, ax2_11952) : null); put(S37_11959, k_11979, t7634); t7634; });
}
}
{
Value F7_11991 = ({ const Value t7635[] = {i_11949}; call(G.formsOf_886, undefined, t7635, uint32_t(1)); });
(void)({ const Value t7640 = ({ const Value t7638 = ({ const Value t7636 = F7_11991; ({ const Value t7637[] = {Value(function(w622, "", 1, {}, 2))}; invoke(t7636, NM(53), SITE(4794), t7637, uint32_t(1)); }); }); ({ const Value t7639[] = {Value(function(w623, "", 1, {ax2_11952}, 2))}; invoke(t7638, NM(16), SITE(4795), t7639, uint32_t(1)); }); }); set(S37_11959, NM(586), t7640, SITE(4796)); t7640; });
(void)({ const Value t7641 = (truthy(lengthOf(f619(TX(373), F7_11991), SITE(4797))) ? f607(f619(TX(373), F7_11991), ax2_11952) : null); set(S37_11959, NM(330), t7641, SITE(4798)); t7641; });
(void)({ const Value t7642 = (truthy(lengthOf(f619(TX(374), F7_11991), SITE(4799))) ? f607(f619(TX(374), F7_11991), ax2_11952) : null); set(S37_11959, NM(641), t7642, SITE(4800)); t7642; });
}
if (truthy(get(d_11950, NM(600), SITE(4801)))) {
(void)({ const Value t7649 = ({ const Value t7643 = global(NM(51), SITE(4802)); ({ const Value t7644[] = {({ const Value t7647 = ({ const Value t7645 = global(NM(51), SITE(4803)); ({ const Value t7646[] = {get(d_11950, NM(600), SITE(4804))}; invoke(t7645, NM(52), SITE(4805), t7646, uint32_t(1)); }); }); ({ const Value t7648[] = {Value(function(w624, "", 1, {}, 2))}; invoke(t7647, NM(16), SITE(4806), t7648, uint32_t(1)); }); })}; invoke(t7643, NM(642), SITE(4807), t7644, uint32_t(1)); }); }); set(c2_11955, NM(600), t7649, SITE(4808)); t7649; });
}
for (Walk t7650(listed({TX(375), TX(376), TX(377), TX(378)})); t7650.next();) { Value k_12001 = t7650.now();
(void)({ const Value t7652 = ({ const Value t7651[] = {element(d_11950, k_12001), ax2_11952}; call(G.kitOf3_957, undefined, t7651, uint32_t(2)); }); put(c2_11955, k_12001, t7652); t7652; });
}
if (truthy(element(G.MOTOR_956, i_11949))) {
{
const Value t7653 = listOf(element(G.MOTOR_956, i_11949)); Value a3_12002 = element(t7653, 0.0); Value b_12003 = element(t7653, 1.0); Value e_12004 = element(t7653, 2.0); Value f3_12005 = element(t7653, 3.0);
for (Walk t7654(listed({TX(375), TX(376), TX(377)})); t7654.next();) { Value k_12006 = t7654.now();
for (Walk t7655(({ const Value t7656 = element(c2_11955, k_12006); truthy(t7656) ? t7656 : Value(array()); })); t7655.next();) { Value q2_12007 = t7655.now();
(void)({ const bool t7657 = ((((!equal(get(q2_12007, NM(643), SITE(4809)), TX(379)) && less(element(get(q2_12007, NM(644), SITE(4810)), 0.0), a3_12002, 3)) && less(element(get(q2_12007, NM(644), SITE(4811)), 1.0), b_12003, 3)) && less(element(get(q2_12007, NM(644), SITE(4812)), 2.0), e_12004, 2)) && less(element(get(q2_12007, NM(644), SITE(4813)), 3.0), f3_12005, 2)); set(q2_12007, NM(441), Value(t7657), SITE(4814)); t7657; });
}
}
}
}
(void)({ const Value t7660 = ({ const Value t7658 = ax2_11952; ({ const Value t7659[] = {Value(function(w625, "", 1, {}, 2))}; invoke(t7658, NM(16), SITE(4815), t7659, uint32_t(1)); }); }); set(c2_11955, NM(645), t7660, SITE(4816)); t7660; });
return ({ const Value t7661 = c2_11955; put(G.cache_970, i_11949, t7661); t7661; });
}
// function 26490
Value w642(const Call& c) { (void)c;   const Value p_12017 = c.fn->held_()[0]; const Value tone3_12027 = c.fn->held_()[1]; const Value ctx_12009 = c.fn->held_()[2];  Value c2_12132 = c[0]; Value n3_12133 = c[1]; 
return ({ const Value t8226 = element(p_12017, add(TX(205), n3_12133)); !truthy(t8226) ? t8226 : ({ ({ const Value t8222 = ({ const Value t8221[] = {c2_12132}; call(tone3_12027, undefined, t8221, uint32_t(1)); }); set(ctx_12009, NM(179), t8222, SITE(5331)); t8222; }); ({ const double t8223 = 1.5; set(ctx_12009, NM(183), Value(t8223), SITE(5332)); t8223; }); (({ const Value t8224 = ctx_12009; ({ const Value t8225[] = {element(p_12017, add(TX(205), n3_12133))}; invoke(t8224, NM(184), SITE(5333), t8225, uint32_t(1)); }); })); }); });
}
// at15 33503
Value f785(double q2_13280, double d_13281, Value hx7_13174, Value ls_13176, Value lc_13177, Value h4_13173) { 
return listed({({ Value t11420 = add(hx7_13174, Value((num(ls_13176) * q2_13280))); add(t11420, Value((num(lc_13177) * d_13281))); }), Value(({ Value t11421 = add(h4_13173, Value((num(lc_13177) * q2_13280))); (num(t11421) - (num(ls_13176) * d_13281)); }))});
}
// case 33915
Value w820(const Call& c) { (void)c;   const Value x_13335 = c.fn->held_()[0]; const Value y_13336 = c.fn->held_()[1]; const Value tint4_13327 = c.fn->held_()[2]; const Value o_13333 = c.fn->held_()[3]; const Value area5_13330 = c.fn->held_()[4]; const Value line9_13328 = c.fn->held_()[5]; const Value c2_13324 = c.fn->held_()[6]; const Value w_13325 = c.fn->held_()[7];   
(void)({ double t11857 = (num(x_13335) - 0.2); double t11858 = (num(y_13336) - 0.42); f795(Value(t11857), Value(t11858), 0.42, 0.34, ({ const Value t11855[] = {({ const Value t11856 = get(o_13333, NM(171), SITE(8064)); truthy(t11856) ? t11856 : TX(695); })}; call(tint4_13327, undefined, t11855, uint32_t(1)); }), undefined, area5_13330); });
(void)f796(listed({listed({Value((num(x_13335) - 0.06)), Value((num(y_13336) - 0.08))}), listed({x_13335, y_13336}), listed({add(x_13335, Value(0.06)), Value((num(y_13336) - 0.08))})}), 0.02, undefined, line9_13328, c2_13324, w_13325);
return undefined;
}
// map 33965
Value w832(const Call& c) { (void)c;   const Value area5_13330 = c.fn->held_()[0]; const Value x_13335 = c.fn->held_()[1]; const Value y_13336 = c.fn->held_()[2]; const Value tint4_13327 = c.fn->held_()[3];   
return ({ const Value t11906[] = {listed({listed({Value((num(x_13335) - 0.06)), Value((num(y_13336) - 0.06))}), listed({add(x_13335, Value(0.16)), add(y_13336, Value(0.04))}), listed({add(x_13335, Value(0.18)), add(y_13336, Value(0.3))}), listed({Value((num(x_13335) - 0.06)), add(y_13336, Value(0.2))})}), ({ const Value t11907[] = {TX(706)}; call(tint4_13327, undefined, t11907, uint32_t(1)); })}; call(area5_13330, undefined, t11906, uint32_t(2)); });
}
// function 36593
Value w968(const Call& c) { Globals& G = *now_; (void)c;   const Value fine_14099 = c.fn->held_()[0]; Box* A3_14113 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value K_14094 = c.fn->held_()[2]; Box* c2_14089 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value base10_14097 = c.fn->held_()[4]; const Value close3_14100 = c.fn->held_()[5];   
if (truthy(fine_14099)) {
{
(void)({ Value t15155 = c2_14089->v; ({ const double t15154 = ({ Value t15153 = A3_14113->v; (num(t15153) * num(get(K_14094, NM(208), SITE(9862)))); }); set(t15155, NM(30), Value(t15154), SITE(9863)); t15154; }); });
(void)({ Value t15157 = c2_14089->v; ({ const Value t15156 = get(K_14094, NM(49), SITE(9864)); set(t15157, NM(179), t15156, SITE(9865)); t15156; }); });
(void)({ Value t15159 = c2_14089->v; ({ const double t15158 = (num(get(K_14094, NM(979), SITE(9866))) * 2.0); set(t15159, NM(183), Value(t15158), SITE(9867)); t15158; }); });
(void)({ const Value t15160 = c2_14089->v; ({ const Value t15161[] = {get(G.IG_1290, NM(127), SITE(9868))}; invoke(t15160, NM(184), SITE(9869), t15161, uint32_t(1)); }); });
(void)({ Value t15163 = c2_14089->v; ({ const Value t15162 = A3_14113->v; set(t15163, NM(30), t15162, SITE(9870)); t15162; }); });
(void)({ Value t15166 = c2_14089->v; ({ const Value t15165 = ({ const Value t15164[] = {base10_14097, TX(918), Value(0.5)}; call(G.blend3_1228, undefined, t15164, uint32_t(3)); }); set(t15166, NM(27), t15165, SITE(9871)); t15165; }); });
(void)({ const Value t15167 = c2_14089->v; ({ const Value t15168[] = {get(G.IG_1290, NM(961), SITE(9872))}; invoke(t15167, NM(182), SITE(9873), t15168, uint32_t(1)); }); });
}
}
(void)({ const Value t15169 = base10_14097; set(c2_14089->v, NM(27), t15169, SITE(9874)); t15169; });
(void)({ const Value t15170 = c2_14089->v; ({ const Value t15171[] = {get(G.IG_1290, NM(127), SITE(9875))}; invoke(t15170, NM(182), SITE(9876), t15171, uint32_t(1)); }); });
if (truthy(fine_14099)) {
{
(void)({ Value t15174 = c2_14089->v; ({ const Value t15173 = ({ const Value t15172[] = {base10_14097, TX(927), Value(0.5)}; call(G.blend3_1228, undefined, t15172, uint32_t(3)); }); set(t15174, NM(27), t15173, SITE(9877)); t15173; }); });
(void)({ const Value t15175 = c2_14089->v; ({ const Value t15176[] = {get(G.IG_1290, NM(986), SITE(9878))}; invoke(t15175, NM(182), SITE(9879), t15176, uint32_t(1)); }); });
(void)({ Value t15179 = c2_14089->v; ({ const Value t15178 = ({ const Value t15177[] = {base10_14097, TX(927), Value(0.24)}; call(G.blend3_1228, undefined, t15177, uint32_t(3)); }); set(t15179, NM(27), t15178, SITE(9880)); t15178; }); });
(void)({ const Value t15180 = c2_14089->v; ({ const Value t15181[] = {get(G.IG_1290, NM(987), SITE(9881))}; invoke(t15180, NM(182), SITE(9882), t15181, uint32_t(1)); }); });
Value g_14141 = ({ const Value t15182 = c2_14089->v; ({ const Value t15183[] = {Value(0.0), Value(0.3), Value(0.0), Value(0.0)}; invoke(t15182, NM(295), SITE(9883), t15183, uint32_t(4)); }); });
(void)({ const Value t15184 = g_14141; ({ const Value t15185[] = {Value(0.0), TX(928)}; invoke(t15184, NM(45), SITE(9884), t15185, uint32_t(2)); }); });
(void)({ const Value t15186 = g_14141; ({ const Value t15187[] = {Value(0.35), TX(828)}; invoke(t15186, NM(45), SITE(9885), t15187, uint32_t(2)); }); });
(void)({ const Value t15188 = g_14141; ({ const Value t15189[] = {Value(1.0), TX(929)}; invoke(t15188, NM(45), SITE(9886), t15189, uint32_t(2)); }); });
(void)({ const Value t15190 = g_14141; set(c2_14089->v, NM(27), t15190, SITE(9887)); t15190; });
(void)({ const Value t15191 = c2_14089->v; ({ const Value t15192[] = {get(G.IG_1290, NM(127), SITE(9888))}; invoke(t15191, NM(182), SITE(9889), t15192, uint32_t(1)); }); });
}
}
if (truthy(close3_14100)) {
{
(void)({ const Value t15193 = c2_14089->v; invoke(t15193, NM(180), SITE(9890), nullptr, uint32_t(0)); });
{ double i_14142 = 0.0;
for (; (i_14142 < 46.0); (i_14142 = (i_14142 + 1.0))) {
{
double X_14143 = (0.16 - (0.5 * num(({ const Value t15195[] = {Value(i_14142), Value(3.0)}; call(G.hash_260, undefined, t15195, uint32_t(2)); })))); Value Y_14144 = ({ const Value t15196[] = {Value(0.07), Value((num(({ const Value t15197[] = {G.TOP2_1286, Value(X_14143)}; call(G.at3_1288, undefined, t15197, uint32_t(2)); })) - 0.035)), ({ const Value t15198[] = {Value(i_14142), Value(4.0)}; call(G.hash_260, undefined, t15198, uint32_t(2)); })}; call(G.mix3_257, undefined, t15196, uint32_t(3)); });
(void)({ const Value t15199 = c2_14089->v; ({ const Value t15200[] = {Value(X_14143), Y_14144}; invoke(t15199, NM(187), SITE(9891), t15200, uint32_t(2)); }); });
(void)({ const Value t15201 = c2_14089->v; ({ const Value t15202[] = {Value((X_14143 - 0.008)), Value((num(Y_14144) - 0.002))}; invoke(t15201, NM(186), SITE(9892), t15202, uint32_t(2)); }); });
}
} }
(void)({ const Value t15203 = K_14094; ({ const Value t15204[] = {TX(930), Value(0.008)}; invoke(t15203, NM(334), SITE(9893), t15204, uint32_t(2)); }); });
}
}
return undefined;
}
// empty 38123
Value f1022(double light5_14588, Value heap5_14549, Value c2_14507, Value G17_14520, Value css12_14508, Value I2_14523, Value T5_14501, Value n3_14513) { if (missing(light5_14588)) light5_14588 = 1.0; 
return ({ const Value t16556 = heap5_14549; ({ const Value t16557[] = {Value(function(w1023, "", 2, {c2_14507, G17_14520, Value(light5_14588), css12_14508, I2_14523, T5_14501, n3_14513}, 2))}; invoke(t16556, NM(21), SITE(10769), t16557, uint32_t(1)); }); });
}
// poly 38966
Value w1072(const Call& c) { (void)c; Value self = c.self;  const Value c2_14870 = c.fn->held_()[0]; const Value css12_14872 = c.fn->held_()[1]; const Value ink2_14868 = c.fn->held_()[2];  Value p_14895 = c[0]; Value fill_14896 = c[1]; Value t17026 = c[2]; if (t17026.undef()) t17026 = Value(true); Value stroke_14897 = t17026; Value t17027 = c[3]; if (t17027.undef()) t17027 = Value(1.0); Value al_14898 = t17027; 
(void)({ const Value t17028 = c2_14870; invoke(t17028, NM(180), SITE(11107), nullptr, uint32_t(0)); });
(void)({ const Value t17029 = p_14895; ({ const Value t17030[] = {Value(function(w1073, "", 2, {c2_14870, self}, 2))}; invoke(t17029, NM(21), SITE(11108), t17030, uint32_t(1)); }); });
(void)({ const Value t17031 = c2_14870; invoke(t17031, NM(185), SITE(11109), nullptr, uint32_t(0)); });
if (truthy(fill_14896)) {
{
(void)({ const Value t17033 = ({ const Value t17032[] = {fill_14896, al_14898}; call(css12_14872, undefined, t17032, uint32_t(2)); }); set(c2_14870, NM(27), t17033, SITE(11110)); t17033; });
(void)({ const Value t17034 = c2_14870; invoke(t17034, NM(182), SITE(11111), nullptr, uint32_t(0)); });
}
}
if (truthy(stroke_14897)) {
{
(void)({ const Value t17035 = ink2_14868; set(c2_14870, NM(179), t17035, SITE(11112)); t17035; });
(void)({ const double t17036 = 1.0; set(c2_14870, NM(183), Value(t17036), SITE(11113)); t17036; });
(void)({ const Value t17037 = c2_14870; invoke(t17037, NM(184), SITE(11114), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// house 39913
Value f1142(Value K_15244, Value B13_15245, Value look7_15246, Value P15_15247, Value warm16_15248, Value i_15249) { Globals& G = *now_; 
const Value t17803 = K_15244; needObject(t17803); Value c2_15250 = get(t17803, NM(160), SITE(11635)); const Value t17804 = G.WC_1448; needObject(t17804); Value a2_15251 = get(t17804, NM(126), SITE(11636)); Value b_15252 = get(t17804, NM(127), SITE(11637)); double w_15253 = (num(b_15252) - num(a2_15251)); Value m3_15254 = get(B13_15245, NM(265), SITE(11638));
(void)({ const Value t17805 = B13_15245; ({ const Value t17806[] = {a2_15251, Value(0.0), Value(w_15253), Value(2.7), ({ const Value t17807[] = {get(look7_15246, NM(367), SITE(11639))}; call(P15_15247, undefined, t17807, uint32_t(1)); })}; invoke(t17805, NM(245), SITE(11640), t17806, uint32_t(5)); }); });
if (!equal(get(look7_15246, NM(57), SITE(11641)), TX(194))) {
(void)({ const Value t17808 = B13_15245; ({ const Value t17809[] = {a2_15251, Value(0.0), Value(w_15253), Value(0.5), ({ const Value t17810[] = {({ const Value t17811 = get(look7_15246, NM(367), SITE(11642)); ({ const Value t17812[] = {Value(function(w1143, "", 1, {}, 2))}; invoke(t17811, NM(16), SITE(11643), t17812, uint32_t(1)); }); })}; call(P15_15247, undefined, t17810, uint32_t(1)); }), Value(false)}; invoke(t17808, NM(245), SITE(11644), t17809, uint32_t(6)); }); });
}
if (truthy(get(look7_15246, NM(1038), SITE(11645)))) {
(void)({ const Value t17813 = B13_15245; ({ const Value t17814[] = {({ const Value t17815 = listed({Value(0.9), Value(1.3), Value(1.7), Value(2.1), Value(2.5)}); ({ const Value t17816[] = {Value(function(w1144, "", 1, {a2_15251, b_15252}, 2))}; invoke(t17815, NM(16), SITE(11646), t17816, uint32_t(1)); }); }), Value(0.7), Value(0.3)}; invoke(t17813, NM(276), SITE(11647), t17814, uint32_t(3)); }); });
}
for (Walk t17817(listed({listed({Value((num(get(G.WC_1448, NM(1005), SITE(11648))) - 0.5)), Value(0.0)}), listed({add(get(G.WC_1448, NM(1005), SITE(11649)), Value(1.6)), Value(1.0)})})); t17817.next();) { const Value t17818 = listOf(t17817.now()); Value x_15258 = element(t17818, 0.0); Value who3_15259 = element(t17818, 1.0);
{
(void)({ const Value t17819 = B13_15245; ({ const Value t17820[] = {x_15258, Value(0.0), Value(1.0), Value(2.1), ({ const Value t17821[] = {(truthy(who3_15259) ? listed({Value(122.0), Value(84.0), Value(80.0)}) : listed({Value(78.0), Value(98.0), Value(116.0)}))}; call(P15_15247, undefined, t17821, uint32_t(1)); })}; invoke(t17819, NM(245), SITE(11650), t17820, uint32_t(5)); }); });
(void)({ const Value t17822 = B13_15245; ({ const Value t17823[] = {add(x_15258, Value(0.5)), Value(1.72), Value(0.07), ({ const Value t17824 = K_15244; ({ const Value t17825[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.9)}; invoke(t17824, NM(263), SITE(11651), t17825, uint32_t(2)); }); })}; invoke(t17822, NM(262), SITE(11652), t17823, uint32_t(4)); }); });
(void)({ const Value t17826 = B13_15245; ({ const Value t17827[] = {(truthy(who3_15259) ? listed({listed({add(x_15258, Value(0.5)), Value(1.64)}), listed({add(x_15258, Value(0.34)), Value(1.3)}), listed({add(x_15258, Value(0.66)), Value(1.3)})}) : listed({listed({add(x_15258, Value(0.38)), Value(1.62)}), listed({add(x_15258, Value(0.62)), Value(1.62)}), listed({add(x_15258, Value(0.57)), Value(1.3)}), listed({add(x_15258, Value(0.43)), Value(1.3)})})), listed({Value(226.0), Value(230.0), Value(232.0)}), Value(false)}; invoke(t17826, NM(307), SITE(11653), t17827, uint32_t(3)); }); });
(void)({ const Value t17828 = B13_15245; ({ const Value t17829[] = {add(x_15258, Value(0.86)), Value(1.0), Value(0.035), ({ const Value t17830 = K_15244; ({ const Value t17831[] = {listed({Value(210.0), Value(206.0), Value(190.0)}), Value(0.9)}; invoke(t17830, NM(263), SITE(11654), t17831, uint32_t(2)); }); })}; invoke(t17828, NM(262), SITE(11655), t17829, uint32_t(4)); }); });
}
}
for (Walk t17832(listed({add(a2_15251, Value(0.3)), Value((num(b_15252) - 1.0))})); t17832.next();) { Value x_15260 = t17832.now();
{
(void)({ const Value t17833 = B13_15245; ({ const Value t17834[] = {x_15260, Value(1.85), Value(0.7), Value(0.42), call(warm16_15248, undefined, nullptr, uint32_t(0))}; invoke(t17833, NM(245), SITE(11656), t17834, uint32_t(5)); }); });
(void)({ const Value t17835 = B13_15245; ({ const Value t17836[] = {listed({listed({listed({add(x_15260, Value(0.35)), Value(1.85)}), listed({add(x_15260, Value(0.35)), Value(2.27)})})})}; invoke(t17835, NM(276), SITE(11657), t17836, uint32_t(1)); }); });
}
}
(void)({ const Value t17837[] = {B13_15245, look7_15246, P15_15247, a2_15251, b_15252, Value(2.7), Value(1.15)}; call(G.lid_1465, undefined, t17837, uint32_t(7)); });
(void)({ const Value t17838 = B13_15245; ({ const Value t17839[] = {Value((num(add(a2_15251, Value((w_15253 / 2.0)))) - 1.05)), Value(2.26), Value(2.1), Value(0.4), ({ const Value t17840 = K_15244; ({ const Value t17841[] = {({ const Value t17842[] = {listed({Value(48.0), Value(60.0), Value(72.0)})}; call(P15_15247, undefined, t17842, uint32_t(1)); })}; invoke(t17840, NM(263), SITE(11658), t17841, uint32_t(1)); }); })}; invoke(t17838, NM(245), SITE(11659), t17839, uint32_t(5)); }); });
Value wc2_15255 = ({ const Value t17844 = ({ const Value t17843[] = {get(K_15244, NM(150), SITE(11660)), get(i_15249, NM(78), SITE(11661)), TX(988)}; call(G.wordAt_343, undefined, t17843, uint32_t(3)); }); truthy(t17844) ? t17844 : get(look7_15246, NM(407), SITE(11662)); });
(void)({ const Value t17845 = B13_15245; ({ const Value t17846[] = {wc2_15255, add(a2_15251, Value((w_15253 / 2.0))), Value(2.35), ({ const Value t17847[] = {wc2_15255, Value(2.0), Value(0.27)}; call(G.fitOf_352, undefined, t17847, uint32_t(3)); }), ({ const Value t17848 = K_15244; ({ const Value t17849[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.95)}; invoke(t17848, NM(263), SITE(11663), t17849, uint32_t(2)); }); }), Value(700.0), TX(11)}; invoke(t17845, NM(39), SITE(11664), t17846, uint32_t(7)); }); });
(void)({ const Value t17850 = B13_15245; ({ const Value t17851[] = {add(b_15252, Value(0.1)), Value(0.0), Value(0.5), Value(0.72), ({ const Value t17852[] = {listed({Value(150.0), Value(156.0), Value(158.0)})}; call(P15_15247, undefined, t17852, uint32_t(1)); })}; invoke(t17850, NM(245), SITE(11665), t17851, uint32_t(5)); }); });
(void)({ const Value t17853 = B13_15245; ({ const Value t17854[] = {listed({listed({listed({add(b_15252, Value(0.35)), Value(0.72)}), listed({add(b_15252, Value(0.35)), Value(0.94)}), listed({add(b_15252, Value(0.16)), Value(0.94)})})}), Value(Jmax(1.0, (0.05 * num(m3_15254)))), Value(1.0), listed({Value(170.0), Value(176.0), Value(178.0)})}; invoke(t17853, NM(276), SITE(11666), t17854, uint32_t(4)); }); });
if (less(get(get(K_15244, NM(192), SITE(11667)), NM(224), SITE(11668)), Value(0.01), 1)) {
{
Value X_15261 = ({ const Value t17855 = B13_15245; ({ const Value t17856[] = {add(get(G.WC_1448, NM(1005), SITE(11669)), Value(0.8))}; invoke(t17855, NM(114), SITE(11670), t17856, uint32_t(1)); }); }); Value Y_15262 = ({ const Value t17857 = B13_15245; ({ const Value t17858[] = {Value(2.3), get(G.WC_1448, NM(1005), SITE(11671))}; invoke(t17857, NM(271), SITE(11672), t17858, uint32_t(2)); }); }); Value g_15263 = ({ const Value t17859 = c2_15250; ({ const Value t17860[] = {X_15261, Y_15262, Value(0.0), X_15261, Y_15262, Value((3.4 * num(m3_15254)))}; invoke(t17859, NM(44), SITE(11673), t17860, uint32_t(6)); }); });
(void)({ const Value t17861 = g_15263; ({ const Value t17862[] = {Value(0.0), ({ const Value t17863 = K_15244; ({ const Value t17864[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.34 * num(get(get(K_15244, NM(192), SITE(11674)), NM(224), SITE(11675)))))}; invoke(t17863, NM(263), SITE(11676), t17864, uint32_t(2)); }); })}; invoke(t17861, NM(45), SITE(11677), t17862, uint32_t(2)); }); });
(void)({ const Value t17865 = g_15263; ({ const Value t17866[] = {Value(1.0), ({ const Value t17867 = K_15244; ({ const Value t17868[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.0)}; invoke(t17867, NM(263), SITE(11678), t17868, uint32_t(2)); }); })}; invoke(t17865, NM(45), SITE(11679), t17866, uint32_t(2)); }); });
(void)({ const Value t17869 = g_15263; set(c2_15250, NM(27), t17869, SITE(11680)); t17869; });
(void)({ const Value t17870 = c2_15250; ({ const Value t17871[] = {Value((num(X_15261) - (3.4 * num(m3_15254)))), Value((num(Y_15262) - (3.4 * num(m3_15254)))), Value((6.8 * num(m3_15254))), Value((6.8 * num(m3_15254)))}; invoke(t17870, NM(46), SITE(11681), t17871, uint32_t(4)); }); });
}
}
return undefined;
}
Value w1142(const Call& c) { (void)c;  return Value(f1142(c[0], c[1], c[2], c[3], c[4], c[5])); }
// table2 39942
Value f1145(Value B13_15264, Value look7_15265, Value P15_15266, Value x_15267, Value r_15268) { 
Value w_15269 = ({ const Value t17872[] = {get(look7_15265, NM(785), SITE(11682))}; call(P15_15266, undefined, t17872, uint32_t(1)); }); Value leg3_15270 = ({ const Value t17873[] = {({ const Value t17874 = get(look7_15265, NM(785), SITE(11683)); ({ const Value t17875[] = {Value(function(w1146, "", 1, {}, 2))}; invoke(t17874, NM(16), SITE(11684), t17875, uint32_t(1)); }); })}; call(P15_15266, undefined, t17873, uint32_t(1)); });
for (Walk t17876(listed({Value((-1.0)), Value(1.0)})); t17876.next();) { Value q2_15272 = t17876.now();
{
(void)({ const Value t17877 = B13_15264; ({ const Value t17878[] = {Value((num(add(x_15267, Value((num(q2_15272) * 1.05)))) - 0.42)), Value(0.41), Value(0.84), Value(0.07), w_15269}; invoke(t17877, NM(245), SITE(11685), t17878, uint32_t(5)); }); });
(void)({ const Value t17879 = B13_15264; ({ const Value t17880[] = {Value((num(add(x_15267, Value((num(q2_15272) * 1.05)))) - 0.28)), Value(0.0), Value(0.09), Value(0.41), leg3_15270, Value(false)}; invoke(t17879, NM(245), SITE(11686), t17880, uint32_t(6)); }); });
(void)({ const Value t17881 = B13_15264; ({ const Value t17882[] = {add(add(x_15267, Value((num(q2_15272) * 1.05))), Value(0.19)), Value(0.0), Value(0.09), Value(0.41), leg3_15270, Value(false)}; invoke(t17881, NM(245), SITE(11687), t17882, uint32_t(6)); }); });
}
}
(void)({ const Value t17883 = B13_15264; ({ const Value t17884[] = {Value((num(x_15267) - 0.56)), Value(0.7), Value(1.12), Value(0.07), w_15269}; invoke(t17883, NM(245), SITE(11688), t17884, uint32_t(5)); }); });
(void)({ const Value t17885 = B13_15264; ({ const Value t17886[] = {Value((num(x_15267) - 0.36)), Value(0.0), Value(0.1), Value(0.7), leg3_15270, Value(false)}; invoke(t17885, NM(245), SITE(11689), t17886, uint32_t(6)); }); });
(void)({ const Value t17887 = B13_15264; ({ const Value t17888[] = {add(x_15267, Value(0.26)), Value(0.0), Value(0.1), Value(0.7), leg3_15270, Value(false)}; invoke(t17887, NM(245), SITE(11690), t17888, uint32_t(6)); }); });
(void)({ r_15268; undefined; });
return undefined;
}
// function 40471
Value w1197(const Call& c) { (void)c;   const Value S37_15415 = c.fn->held_()[0];  Value a2_15418 = c[0]; Value i_15419 = c[1]; 
return ({ const Value t18741 = a2_15418; ({ const Value t18742[] = {add(get(S37_15415, NM(7), SITE(12123)), i_15419), get(S37_15415, NM(139), SITE(12124))}; invoke(t18741, NM(1062), SITE(12125), t18742, uint32_t(2)); }); });
}
// function 40495
Value w1203(const Call& c) { (void)c;     Value S37_15428 = c[0]; 
return ({ Obj* t18781 = object(5); copyInto(t18781, ({ const Value t18782 = S37_15428; ({ const Value t18783[] = {TX(996)}; invoke(t18782, NM(696), SITE(12150), t18783, uint32_t(1)); }); })); t18781->put(NM(104), Value(2.0)); t18781->put(NM(105), TX(1296)); t18781->put(NM(94), Value(1.0)); t18781->put(NM(810), TX(650)); Value{t18781}; });
}
// function 40537
Value w1214(const Call& c) { (void)c;     Value q2_15449 = c[0]; 
return get(q2_15449, NM(1004), SITE(12216));
}
// function 41296
Value w1344(const Call& c) { (void)c;     Value a2_15717 = c[0]; 
return ({ const Value t20564 = a2_15717; ({ const Value t20565[] = {Value(1.0)}; invoke(t20564, NM(581), SITE(13378), t20565, uint32_t(1)); }); });
}
// function 42445
static Sleeper g1472(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16007 = c[0]; 
Value L3_16008 = get(get(S37_16007, NM(577), SITE(15049)), NM(79), SITE(15050)); Value b_16009 = ({ const Value t22994 = S37_16007; ({ const Value t22995[] = {(equal(L3_16008, TX(35)) ? TX(1487) : (equal(L3_16008, TX(62)) ? TX(1488) : TX(781))), null, made(SHAPE(290), {Value((num(element(get(S37_16007, NM(348), SITE(15051)), 0.0)) - 3.0)), get(S37_16007, NM(139), SITE(15052)), Value(3.0), ({ const Value t22996 = S37_16007; ({ const Value t22997[] = {TX(1489), TX(1490), TX(1312)}; invoke(t22996, NM(1063), SITE(15053), t22997, uint32_t(3)); }); })})}; invoke(t22994, NM(1065), SITE(15054), t22995, uint32_t(3)); }); }); Value l_16010 = ({ const Value t22998[] = {S37_16007, TX(1008), Value(3.0), TX(9)}; call(G.group3_1478, undefined, t22998, uint32_t(4)); });
(void)({ const Value t22999 = S37_16007; ({ const Value t23000[] = {TX(781), Value((-6.0)), b_16009}; invoke(t22999, NM(1048), SITE(15055), t23000, uint32_t(3)); }); });
(void)({ const Value t23001 = S37_16007; ({ const Value t23002[] = {({ const Value t23003 = S37_16007; ({ Arr* t23004 = array(1); spread(t23004, ({ const Value t23005 = l_16010; ({ const Value t23006[] = {Value(function(w1473, "", 2, {S37_16007}, 2))}; invoke(t23005, NM(16), SITE(15056), t23006, uint32_t(1)); }); })); const Value t23004r = invoke(t23003, NM(300), SITE(15057), t23004->a, uint32_t(t23004->n)); keep(t23004); t23004r; }); })}; invoke(t23001, NM(343), SITE(15058), t23002, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23007 = b_16009; ({ const Value t23008[] = {get(S37_16007, NM(7), SITE(15059)), get(S37_16007, NM(139), SITE(15060)), made(SHAPE(229), {Value(3.0)})}; invoke(t23007, NM(1062), SITE(15061), t23008, uint32_t(3)); }); })});
(void)({ const Value t23009 = S37_16007; ({ const Value t23010[] = {TX(1318), Value((-8.0)), element(l_16010, 0.0)}; invoke(t23009, NM(1048), SITE(15062), t23010, uint32_t(3)); }); });
(void)({ const Value t23011 = S37_16007; ({ const Value t23012[] = {({ const Value t23013 = S37_16007; ({ Arr* t23014 = array(1); spread(t23014, ({ const Value t23015 = l_16010; ({ const Value t23016[] = {Value(function(w1474, "", 1, {}, 2))}; invoke(t23015, NM(16), SITE(15063), t23016, uint32_t(1)); }); })); const Value t23014r = invoke(t23013, NM(300), SITE(15064), t23014->a, uint32_t(t23014->n)); keep(t23014); t23014r; }); })}; invoke(t23011, NM(343), SITE(15065), t23012, uint32_t(1)); }); });
(void)({ const double t23017 = 1.0; set(b_16009, NM(916), Value(t23017), SITE(15066)); t23017; });
(void)(co_await Each{({ const Value t23018 = S37_16007; ({ const Value t23019[] = {Value(4.0)}; invoke(t23018, NM(1001), SITE(15067), t23019, uint32_t(1)); }); })});
(void)({ const double t23020 = 0.0; set(b_16009, NM(916), Value(t23020), SITE(15068)); t23020; });
Value m3_16011 = ({ const Value t23021 = S37_16007; ({ const Value t23022[] = {(equal(L3_16008, TX(35)) ? TX(1083) : TX(40)), TX(13)}; invoke(t23021, NM(1064), SITE(15069), t23022, uint32_t(2)); }); });
(void)({ const Value t23023 = (equal(L3_16008, TX(35)) ? TX(1004) : TX(1266)); set(m3_16011, NM(58), t23023, SITE(15070)); t23023; });
(void)(co_await Each{({ const Value t23024 = m3_16011; ({ const Value t23025[] = {Value((num(get(S37_16007, NM(7), SITE(15071))) - 3.0)), get(S37_16007, NM(139), SITE(15072)), made(SHAPE(240), {Value(true)})}; invoke(t23024, NM(1062), SITE(15073), t23025, uint32_t(3)); }); })});
(void)({ const Value t23026 = S37_16007; ({ const Value t23027[] = {TX(1062), Value((-10.0)), m3_16011}; invoke(t23026, NM(1048), SITE(15074), t23027, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23028 = m3_16011; ({ const Value t23029[] = {TX(361), Value(2.0), made(SHAPE(231), {Value(1.0)})}; invoke(t23028, NM(1066), SITE(15075), t23029, uint32_t(3)); }); })});
{ double i_16015 = 0.0;
for (; (i_16015 < 2.0); (i_16015 = (i_16015 + 1.0))) {
{
(void)(co_await Each{({ const Value t23031 = b_16009; ({ const Value t23032[] = {add(get(S37_16007, NM(7), SITE(15076)), Value(3.6)), get(S37_16007, NM(139), SITE(15077)), made(SHAPE(229), {Value(2.6)})}; invoke(t23031, NM(1062), SITE(15078), t23032, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t23033 = m3_16011; ({ const Value t23034[] = {Value((num(get(b_16009, NM(7), SITE(15079))) - 1.7)), get(S37_16007, NM(139), SITE(15080)), made(SHAPE(240), {Value(true)})}; invoke(t23033, NM(1062), SITE(15081), t23034, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t23035 = b_16009; ({ const Value t23036[] = {Value((num(get(S37_16007, NM(7), SITE(15082))) - 1.0)), get(S37_16007, NM(139), SITE(15083)), made(SHAPE(229), {Value(2.0)})}; invoke(t23035, NM(1062), SITE(15084), t23036, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t23037 = m3_16011; ({ const Value t23038[] = {TX(1259), Value(1.4)}; invoke(t23037, NM(1066), SITE(15085), t23038, uint32_t(2)); }); })});
}
} }
(void)(co_await Each{({ const Value t23039 = m3_16011; ({ const Value t23040[] = {TX(1267), Value(1.2), made(SHAPE(231), {Value(1.0)})}; invoke(t23039, NM(1066), SITE(15086), t23040, uint32_t(3)); }); })});
(void)({ const Value t23041 = ({ 0.0; undefined; }); set(m3_16011, NM(58), t23041, SITE(15087)); t23041; });
(void)({ const Value t23042 = m3_16011; set(b_16009, NM(1098), t23042, SITE(15088)); t23042; });
(void)({ const bool t23043 = true; set(b_16009, NM(1069), Value(t23043), SITE(15089)); t23043; });
(void)({ const double t23044 = 1.9; set(b_16009, NM(1080), Value(t23044), SITE(15090)); t23044; });
(void)({ const double t23045 = 1.0; set(b_16009, NM(1099), Value(t23045), SITE(15091)); t23045; });
(void)(co_await Each{({ const Value t23046 = m3_16011; ({ const Value t23047[] = {TX(1006), Value(2.4)}; invoke(t23046, NM(1066), SITE(15092), t23047, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23048 = m3_16011; ({ const Value t23049[] = {Value((-1.0)), made(SHAPE(229), {Value(1.0)})}; invoke(t23048, NM(581), SITE(15093), t23049, uint32_t(2)); }); })});
co_return undefined;
}
Value w1472(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1472(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42930
Value w1532(const Call& c) { (void)c;     Value a2_16160 = c[0]; 
return ({ const Value t23926 = a2_16160; invoke(t23926, NM(581), SITE(15624), nullptr, uint32_t(0)); });
}
// function 43048
Value w1548(const Call& c) { (void)c;   const Value S37_16204 = c.fn->held_()[0];  Value i_16208 = c[0]; 
Value a2_16209 = ({ const Value t24221 = S37_16204; ({ const Value t24222[] = {({ const Value t24223 = S37_16204; ({ const Value t24224[] = {TX(996), TX(1219), TX(1042)}; invoke(t24223, NM(1063), SITE(15812), t24224, uint32_t(3)); }); }), TX(13)}; invoke(t24221, NM(1064), SITE(15813), t24222, uint32_t(2)); }); });
(void)({ const Value t24225 = a2_16209; const Value t24227 = get(t24225, NM(7), SITE(15814)); const double t24228 = (num(t24227) - (num(i_16208) * 1.8)); set(t24225, NM(7), Value(t24228), SITE(15815)); t24228; });
(void)({ const double t24229 = 4.0; set(a2_16209, NM(104), Value(t24229), SITE(15816)); t24229; });
(void)({ const Value t24230 = (truthy(i_16208) ? TX(1554) : TX(1176)); set(a2_16209, NM(105), t24230, SITE(15817)); t24230; });
return a2_16209;
}
// function 43308
static Sleeper g1574(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_16275 = c.fn->held_()[0]; const Value g_16279 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t24742 = S37_16275; ({ const Value t24743[] = {Value(0.8)}; invoke(t24742, NM(1001), SITE(16176), t24743, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t24744 = g_16279; ({ const Value t24745[] = {Value((-1.0)), made(SHAPE(229), {Value(0.95)})}; invoke(t24744, NM(581), SITE(16177), t24745, uint32_t(2)); }); })});
co_return undefined;
}
Value w1574(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1574(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 45341
static Sleeper g1679(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16638 = c[0]; 
Value v_16639 = ({ const Value t26875 = S37_16638; ({ const Value t26876[] = {({ Obj* t26877 = object(4); copyInto(t26877, ({ const Value t26878 = S37_16638; ({ const Value t26879[] = {TX(996)}; invoke(t26878, NM(696), SITE(17546), t26879, uint32_t(1)); }); })); t26877->put(NM(104), Value(0.0)); t26877->put(NM(165), Value(0.0)); t26877->put(NM(166), Value(0.0)); Value{t26877}; }), TX(9)}; invoke(t26875, NM(1064), SITE(17547), t26876, uint32_t(2)); }); });
(void)({ const double t26880 = 0.82; set(v_16639, NM(164), Value(t26880), SITE(17548)); t26880; });
(void)({ const double t26881 = 1.0; set(v_16639, NM(1111), Value(t26881), SITE(17549)); t26881; });
(void)(co_await Each{({ const Value t26882 = v_16639; ({ const Value t26883[] = {add(get(S37_16638, NM(7), SITE(17550)), Value(1.6)), get(S37_16638, NM(139), SITE(17551)), made(SHAPE(229), {Value(0.5)})}; invoke(t26882, NM(1062), SITE(17552), t26883, uint32_t(3)); }); })});
(void)({ const double t26884 = (-1.0); set(v_16639, NM(145), Value(t26884), SITE(17553)); t26884; });
Value a2_16640 = ({ const Value t26885 = S37_16638; ({ const Value t26886[] = {TX(1003), TX(13), Value(14.1)}; invoke(t26885, NM(1064), SITE(17554), t26886, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t26887 = S37_16638; ({ const Value t26888[] = {({ const Value t26889 = v_16639; ({ const Value t26890[] = {TX(70), Value(9.0)}; invoke(t26889, NM(1066), SITE(17555), t26890, uint32_t(2)); }); }), ({ const Value t26891 = a2_16640; ({ const Value t26892[] = {Value((num(get(S37_16638, NM(7), SITE(17556))) - 3.0)), Value(14.1), G.slow3_1505}; invoke(t26891, NM(1062), SITE(17557), t26892, uint32_t(3)); }); })}; invoke(t26887, NM(300), SITE(17558), t26888, uint32_t(2)); }); })});
(void)({ const double t26893 = 1.0; set(a2_16640, NM(145), Value(t26893), SITE(17559)); t26893; });
(void)(co_await Each{({ const Value t26894 = a2_16640; ({ const Value t26895[] = {TX(1259), Value(1.6)}; invoke(t26894, NM(1066), SITE(17560), t26895, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26896 = S37_16638; ({ const Value t26897[] = {({ const Value t26898 = v_16639; ({ const Value t26899[] = {TX(361), Value(2.6)}; invoke(t26898, NM(1066), SITE(17561), t26899, uint32_t(2)); }); }), ({ const Value t26900 = a2_16640; ({ const Value t26901[] = {TX(69), Value(3.0)}; invoke(t26900, NM(1066), SITE(17562), t26901, uint32_t(2)); }); })}; invoke(t26896, NM(300), SITE(17563), t26897, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26902 = a2_16640; ({ const Value t26903[] = {TX(1291), Value(2.4)}; invoke(t26902, NM(1066), SITE(17564), t26903, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26904 = v_16639; ({ const Value t26905[] = {TX(1241), Value(2.2)}; invoke(t26904, NM(1066), SITE(17565), t26905, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26906 = a2_16640; ({ const Value t26907[] = {TX(1060), Value(4.0), made(SHAPE(235), {Value((-1.0)), TX(68)})}; invoke(t26906, NM(1066), SITE(17566), t26907, uint32_t(3)); }); })});
(void)({ const double t26908 = 1.0; set(v_16639, NM(145), Value(t26908), SITE(17567)); t26908; });
(void)(co_await Each{({ const Value t26909 = v_16639; ({ const Value t26910[] = {add(element(get(S37_16638, NM(348), SITE(17568)), 1.0), Value(3.0)), get(S37_16638, NM(139), SITE(17569)), made(SHAPE(229), {Value(0.9)})}; invoke(t26909, NM(1062), SITE(17570), t26910, uint32_t(3)); }); })});
(void)({ const bool t26911 = true; set(v_16639, NM(1070), Value(t26911), SITE(17571)); t26911; });
(void)(co_await Each{({ const Value t26912 = a2_16640; ({ const Value t26913[] = {TX(1006), Value(3.0), made(SHAPE(231), {Value(1.0)})}; invoke(t26912, NM(1066), SITE(17572), t26913, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t26914 = a2_16640; ({ const Value t26915[] = {TX(1320), Value(2.4)}; invoke(t26914, NM(1066), SITE(17573), t26915, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26916 = a2_16640; ({ const Value t26917[] = {TX(1114), Value(2.0)}; invoke(t26916, NM(1066), SITE(17574), t26917, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26918 = a2_16640; ({ const Value t26919[] = {Value((-1.0)), G.slow3_1505}; invoke(t26918, NM(581), SITE(17575), t26919, uint32_t(2)); }); })});
co_return undefined;
}
Value w1679(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1679(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 45368
static Sleeper g1685(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_16641 = c.fn->held_()[0]; const Value i_16649 = c.fn->held_()[1]; const Value a2_16648 = c.fn->held_()[2]; const Value p_16647 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t26944 = S37_16641; ({ const Value t26945[] = {Value((num(i_16649) * 0.3))}; invoke(t26944, NM(1001), SITE(17589), t26945, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t26946 = a2_16648; ({ const Value t26947[] = {p_16647, Value((4.2 - (num(i_16649) * 0.3))), made(SHAPE(231), {Value(1.0)})}; invoke(t26946, NM(1066), SITE(17590), t26947, uint32_t(3)); }); })});
co_return undefined;
}
Value w1685(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1685(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 45516
Value w1708(const Call& c) { (void)c;     Value a2_16715 = c[0]; 
return ({ const Value t27312 = a2_16715; ({ const Value t27313[] = {TX(1112), Value(3.0)}; invoke(t27312, NM(1066), SITE(17840), t27313, uint32_t(2)); }); });
}
// function 55462
Value w1889(const Call& c) { Globals& G = *now_; (void)c;   const double v_18466 = num(c.fn->held_()[0]); const Value sd_18441 = c.fn->held_()[1]; const Value m3_18431 = c.fn->held_()[2];  Value p_18467 = c[0]; 
return Value(({ Value t31113 = element(p_18467, 1.0); (num(t31113) - ((v_18466 + (0.5 * num(({ const Value t31112[] = {sd_18441, Value(1010.0), Value((num(element(p_18467, 3.0)) / 13.0))}; call(G.noise_261, undefined, t31112, uint32_t(3)); })))) * num(m3_18431))); }));
}
// function 55549
Value w1903(const Call& c) { Globals& G = *now_; (void)c;   const double side7_18452 = num(c.fn->held_()[0]); const double see3_18453 = num(c.fn->held_()[1]); const Value c2_18420 = c.fn->held_()[2]; const Value css12_18421 = c.fn->held_()[3]; const Value mixc17_18422 = c.fn->held_()[4]; const Value col_18435 = c.fn->held_()[5];  Value l_18540 = c[0]; Value o2_18541 = c[1]; 
double lit7_18542 = ({ double t31152 = ((side7_18452 * (truthy(o2_18541) ? 1.0 : (-1.0))) * 0.7); (t31152 + (truthy(o2_18541) ? (-0.55) : 0.45)); }); double al_18543 = ((std::fabs(lit7_18542) * 0.19) * see3_18453);
if (((al_18543 < 0.01) || !truthy(lengthOf(l_18540, SITE(20264))))) {
return undefined;
}
(void)({ const Value t31153 = c2_18420; invoke(t31153, NM(180), SITE(20265), nullptr, uint32_t(0)); });
for (Walk t31154(l_18540); t31154.next();) { Value p_18544 = t31154.now();
{
(void)f1896(p_18544, c2_18420);
(void)({ const Value t31155 = c2_18420; invoke(t31155, NM(185), SITE(20266), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t31159 = ({ const Value t31156[] = {((lit7_18542 > 0.0) ? ({ const Value t31157[] = {col_18435, listed({Value(240.0), Value(222.0), Value(190.0)}), Value(0.55)}; call(mixc17_18422, undefined, t31157, uint32_t(3)); }) : ({ const Value t31158[] = {col_18435, G.BLACK6_1862, Value(0.5)}; call(mixc17_18422, undefined, t31158, uint32_t(3)); })), Value(Jmin(0.5, (al_18543 * 1.5)))}; call(css12_18421, undefined, t31156, uint32_t(2)); }); set(c2_18420, NM(27), t31159, SITE(20267)); t31159; });
(void)({ const Value t31160 = c2_18420; invoke(t31160, NM(182), SITE(20268), nullptr, uint32_t(0)); });
return undefined;
}
// mul 57074
Value f2055(Value k_19605, double s2_19606, Value b__19465, Value bare6_19473) { 
return listed({Value(({ double t32955 = ({ double t32954 = (num(b__19465) * s2_19606); (t32954 * num(element(bare6_19473, 0.0))); }); (t32955 * num(element(k_19605, 0.0))); })), Value(({ double t32957 = ({ double t32956 = (num(b__19465) * s2_19606); (t32956 * num(element(bare6_19473, 1.0))); }); (t32957 * num(element(k_19605, 1.0))); })), Value(({ double t32959 = ({ double t32958 = (num(b__19465) * s2_19606); (t32958 * num(element(bare6_19473, 2.0))); }); (t32959 * num(element(k_19605, 2.0))); }))});
}
// function 60310
Value w2216(const Call& c) { Globals& G = *now_; (void)c;   Box* tone3_20000 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value i_21184 = c.fn->held_()[1]; Box* L3_19957 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ground5_19993 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* airy2_19998 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value st4_19903 = c.fn->held_()[5]; Box* here3_19928 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value q2_21205 = c[0]; 
return ({ const Value t37611[] = {({ const Value t37612[] = {({ Value t37615 = get(i_21184, NM(139), SITE(24095)); f2385(t37615, ({ const Value t37613 = L3_19957->v; ({ const Value t37614[] = {q2_21205}; invoke(t37613, NM(405), SITE(24096), t37614, uint32_t(1)); }); }), ground5_19993, L3_19957, airy2_19998, st4_19903, here3_19928); }), get(L3_19957->v, NM(79), SITE(24097)), Value((0.5 * (1.0 - num(get(L3_19957->v, NM(293), SITE(24098))))))}; call(G.mixc2_1897, undefined, t37612, uint32_t(3)); })}; call(G.css2_1896, undefined, t37611, uint32_t(1)); });
}
// jag 61106
double f2258(Value X_21583, double e_21584, Value world_19902) { Globals& G = *now_; if (missing(e_21584)) e_21584 = 0.0; 
return ({ double t38443 = (0.55 * num(({ const Value t38441[] = {get(world_19902, NM(137), SITE(24581)), Value((985.0 + e_21584)), Value((num(X_21583) / 7.0))}; call(G.noise_261, undefined, t38441, uint32_t(3)); }))); (t38443 + (0.3 * num(({ const Value t38442[] = {get(world_19902, NM(137), SITE(24582)), Value((990.0 + e_21584)), Value((num(X_21583) / 2.3))}; call(G.noise_261, undefined, t38442, uint32_t(3)); })))); });
}
// function 61420
Value w2268(const Call& c) { (void)c;   const double X_21638 = num(c.fn->held_()[0]);  Value b_21640 = c[0]; 
return Value(((X_21638 > (num(get(b_21640, NM(78), SITE(24606))) - 2.0)) && less(Value(X_21638), add(get(b_21640, NM(76), SITE(24607)), Value(2.0)), 0)));
}
// unlit2 58318
bool f2374(Value o_22347) { 
return (equal(get(o_22347, NM(706), SITE(25677)), Value(1.0)) || equal(get(o_22347, NM(706), SITE(25678)), Value(true)));
}
// get 58351
Value w2393(const Call& c) { (void)c;   Box* moves_22371 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* time_19915 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
(void)(moves_22371->v = Value(true));
return time_19915->v;
}
// function 66234
Value w2571(const Call& c) { (void)c;   const Value K_23328 = c.fn->held_()[0]; const Value n3_23329 = c.fn->held_()[1]; const Value z_23330 = c.fn->held_()[2]; const Value i0_23331 = c.fn->held_()[3]; const Value N8_23332 = c.fn->held_()[4]; const Value x02_23333 = c.fn->held_()[5]; const Value dx_23334 = c.fn->held_()[6]; const Value SP_23335 = c.fn->held_()[7]; const Value Y_23336 = c.fn->held_()[8];   
return f2572(K_23328, n3_23329, z_23330, i0_23331, N8_23332, x02_23333, dx_23334, SP_23335, Y_23336);
}
// function 68195
Value w2663(const Call& c) { (void)c;   const double a2_24016 = num(c.fn->held_()[0]); const double w_24017 = num(c.fn->held_()[1]);  Value K2_24036 = c[0]; Value P16_24037 = c[1]; 
(void)({ const Value t43334 = P16_24037; ({ const Value t43335[] = {Value(14.0), Value(function(w2664, "", 1, {Value(a2_24016), Value(w_24017), K2_24036}, 2)), Value(1.5), listed({Value(255.0), Value(226.0), Value(150.0)})}; invoke(t43334, NM(288), SITE(27677), t43335, uint32_t(4)); }); });
(void)({ const Value t43336 = P16_24037; ({ const Value t43337[] = {Value((a2_24016 + (w_24017 / 2.0))), Value(3.0), Value((w_24017 * 0.7)), listed({Value(255.0), Value(214.0), Value(140.0)}), Value(0.3)}; invoke(t43336, NM(289), SITE(27678), t43337, uint32_t(5)); }); });
return undefined;
}
// function 77310
Value w2897(const Call& c) { (void)c;     Value q2_25681 = c[0]; 
return ({ const Value t46908 = get(q2_25681, NM(1594), SITE(29854)); truthy(t46908) ? t46908 : Value(0.0); });
}
// railway 79746
Value f2974(Value K_26393, Value t_26394) { Globals& G = *now_; 
const Value t48565 = K_26393; needObject(t48565); Value c2_26395 = get(t48565, NM(160), SITE(30732)); Value L3_26396 = get(t48565, NM(192), SITE(30733)); Value css12_26397 = get(t48565, NM(263), SITE(30734)); Value world_26398 = get(t48565, NM(150), SITE(30735)); Value PX_26399 = get(t48565, NM(323), SITE(30736)); Value PY_26400 = get(t48565, NM(324), SITE(30737)); Value f3_26401 = get(t48565, NM(202), SITE(30738)); Value dz_26402 = get(t48565, NM(314), SITE(30739)); Value time_26403 = get(t48565, NM(154), SITE(30740)); double z_26404 = 57.0; double m3_26405 = (num(f3_26401) / num(add(Value(z_26404), dz_26402))); Value a2_26406 = add(get(t_26394, NM(78), SITE(30741)), Value(170.0)); double b_26407 = (num(get(t_26394, NM(76), SITE(30742))) - 190.0); double len2_26408 = (b_26407 - num(a2_26406)); Value mat5_26409 = ({ const Value t48566[] = {K_26393}; call(G.near6_2510, undefined, t48566, uint32_t(1)); }); Value ink2_26410 = ({ const Value t48567 = K_26393; ({ const Value t48568[] = {get(K_26393, NM(49), SITE(30743)), Value(0.7)}; invoke(t48567, NM(263), SITE(30744), t48568, uint32_t(2)); }); }); Value con_26411 = ({ const Value t48569[] = {listed({Value(186.0), Value(182.0), Value(172.0)})}; call(mat5_26409, undefined, t48569, uint32_t(1)); }); Value dk_26412 = ({ const Value t48570[] = {listed({Value(134.0), Value(130.0), Value(122.0)})}; call(mat5_26409, undefined, t48570, uint32_t(1)); }); double x02_26414 = Jmax(num(a2_26406), (num(get(K_26393, NM(148), SITE(30745))) - 40.0)); double x12_26415 = Jmin(b_26407, num(add(get(K_26393, NM(149), SITE(30746)), Value(40.0))));
if ((x12_26415 < x02_26414)) {
return undefined;
}
(void)({ const double t48571 = 0.9; set(c2_26395, NM(183), Value(t48571), SITE(30747)); t48571; });
{ double i_26423 = std::ceil(((x02_26414 - 30.0) / 30.0));
for (; (i_26423 <= ((x12_26415 + 30.0) / 30.0)); (i_26423 = (i_26423 + 1.0))) {
{
double X_26424 = (i_26423 * 30.0);
if ((less(Value(X_26424), a2_26406, 0) || (X_26424 > b_26407))) {
continue;
}
Value P15_26425 = ({ const Value t48573[] = {K_26393, ({ const Value t48574[] = {Value(X_26424), Value(z_26404)}; call(PX_26399, undefined, t48574, uint32_t(2)); }), add(({ const Value t48575[] = {({ const Value t48576 = world_26398; ({ const Value t48577[] = {Value(X_26424)}; invoke(t48576, NM(42), SITE(30748), t48577, uint32_t(1)); }); }), Value(z_26404)}; call(PY_26400, undefined, t48575, uint32_t(2)); }), Value(1.0)), Value(m3_26405), ink2_26410}; call(G.pen5_2513, undefined, t48573, uint32_t(5)); });
(void)({ const Value t48578 = P15_26425; ({ const Value t48579[] = {listed({listed({Value((-0.9)), Value(0.0)}), listed({Value((-0.8)), Value((G.DECK_2611 - 3.0))}), listed({Value((-2.6)), Value((G.DECK_2611 - 1.6))}), listed({Value(2.6), Value((G.DECK_2611 - 1.6))}), listed({Value(0.8), Value((G.DECK_2611 - 3.0))}), listed({Value(0.9), Value(0.0)})}), con_26411}; invoke(t48578, NM(275), SITE(30749), t48579, uint32_t(2)); }); });
if (less(({ const Value t48580[] = {get(world_26398, NM(137), SITE(30750)), Value(2470.0), Value(i_26423)}; call(G.hash_260, undefined, t48580, uint32_t(3)); }), Value(0.5), 0)) {
(void)({ const Value t48581 = P15_26425; ({ const Value t48582[] = {({ const Value t48583[] = {Value(double(i32(i_26423) & i32(63.0))), Value(0.0), Value(0.5), Value(1.8), Value(0.7), Value(11.0), Value(0.4)}; call(G.blob2_2527, undefined, t48583, uint32_t(7)); }), ({ const Value t48584[] = {listed({Value(99.0), Value(118.0), Value(73.0)})}; call(mat5_26409, undefined, t48584, uint32_t(1)); }), Value(false)}; invoke(t48581, NM(275), SITE(30751), t48582, uint32_t(3)); }); });
}
}
} }
double n3_26416 = 4.0; double car3_26417 = 21.6; double cycle_26418 = (2.0 * ((len2_26408 / 14.0) + 26.0)); double way3_26419 = ((len2_26408 - 90.0) / 14.0);
for (Walk t48585(listed({Value(0.0), Value(1.0)})); t48585.next();) { Value k2_26426 = t48585.now();
{
double u_26427 = Jmod((Jmod(num(add(time_26403, Value(((num(k2_26426) * cycle_26418) * 0.47)))), cycle_26418) + cycle_26418), cycle_26418); double half6_26428 = (cycle_26418 / 2.0); double v_26429 = ((u_26427 < half6_26428) ? u_26427 : (u_26427 - half6_26428)); double dir_26430 = ((u_26427 < half6_26428) ? 1.0 : (-1.0)); Value p_26431 = ({ const Value t48586[] = {Value(v_26429), Value(13.0), Value((13.0 + way3_26419))}; call(G.ease_259, undefined, t48586, uint32_t(3)); }); Value X_26432 = ({ Value t48587 = add(a2_26406, Value(45.0)); add(t48587, Value((num(((dir_26430 > 0.0) ? p_26431 : Value((1.0 - num(p_26431))))) * (len2_26408 - 90.0)))); }); Value q2_26433 = (truthy(k2_26426) ? listed({Value(70.0), Value(120.0), Value(176.0)}) : listed({Value(196.0), Value(74.0), Value(62.0)}));
{ double e_26434 = 0.0;
for (; (e_26434 < n3_26416); (e_26434 = (e_26434 + 1.0))) {
{
Value Xc_26435 = add(X_26432, Value(((dir_26430 * (1.5 - e_26434)) * (car3_26417 + 0.5)))); Value x_26436 = ({ const Value t48589[] = {Xc_26435, Value(z_26404)}; call(PX_26399, undefined, t48589, uint32_t(2)); });
if ((less(x_26436, Value((num(get(get(K_26393, NM(113), SITE(30752)), NM(7), SITE(30753))) - (car3_26417 * m3_26405))), 0) || less(x_26436, add(get(K_26393, NM(327), SITE(30754)), Value((car3_26417 * m3_26405))), 1))) {
continue;
}
Value P15_26437 = ({ const Value t48590[] = {K_26393, x_26436, Value(({ double t48591 = f2975(Xc_26435, PY_26400, world_26398, z_26404, m3_26405); (t48591 - ((0.5 + (num(k2_26426) * 0.2)) * m3_26405)); })), Value(m3_26405), ink2_26410, Value(dir_26430)}; call(G.pen5_2513, undefined, t48590, uint32_t(6)); });
(void)({ const Value t48592 = P15_26437; ({ const Value t48593[] = {Value(((-car3_26417) / 2.0)), Value(0.3), Value(car3_26417), Value(3.1), ({ const Value t48594[] = {listed({Value(214.0), Value(216.0), Value(214.0)})}; call(mat5_26409, undefined, t48594, uint32_t(1)); })}; invoke(t48592, NM(113), SITE(30755), t48593, uint32_t(5)); }); });
(void)({ const Value t48595 = P15_26437; ({ const Value t48596[] = {Value(((-car3_26417) / 2.0)), Value(0.5), Value(car3_26417), Value(0.5), ({ const Value t48597[] = {q2_26433}; call(mat5_26409, undefined, t48597, uint32_t(1)); }), Value(false)}; invoke(t48595, NM(113), SITE(30756), t48596, uint32_t(6)); }); });
if (!truthy(e_26434)) {
(void)({ const Value t48598 = P15_26437; ({ const Value t48599[] = {listed({listed({Value(((car3_26417 / 2.0) - 1.4)), Value(3.4)}), listed({Value(((car3_26417 / 2.0) + 0.5)), Value(1.6)}), listed({Value(((car3_26417 / 2.0) + 0.5)), Value(0.3)}), listed({Value(((car3_26417 / 2.0) - 1.4)), Value(0.3)})}), ({ const Value t48600[] = {q2_26433}; call(mat5_26409, undefined, t48600, uint32_t(1)); })}; invoke(t48598, NM(275), SITE(30757), t48599, uint32_t(2)); }); });
}
Value w_26438 = ({ const Value t48601 = K_26393; ({ const Value t48602[] = {({ const Value t48603 = K_26393; ({ const Value t48604[] = {({ const Value t48605 = L3_26396; ({ const Value t48606[] = {listed({Value(64.0), Value(80.0), Value(92.0)})}; invoke(t48605, NM(297), SITE(30758), t48606, uint32_t(1)); }); }), listed({Value(236.0), Value(244.0), Value(255.0)}), Value((0.92 * num(get(L3_26396, NM(224), SITE(30759)))))}; invoke(t48603, NM(264), SITE(30760), t48604, uint32_t(3)); }); })}; invoke(t48601, NM(263), SITE(30761), t48602, uint32_t(1)); }); });
(void)({ const Value t48607 = c2_26395; invoke(t48607, NM(180), SITE(30762), nullptr, uint32_t(0)); });
{ double j_26439 = 0.0;
for (; (j_26439 < 7.0); (j_26439 = (j_26439 + 1.0))) {
(void)({ const Value t48609 = c2_26395; ({ const Value t48610[] = {Value((num(({ const Value t48611 = P15_26437; ({ const Value t48612[] = {Value(((((-car3_26417) / 2.0) + 1.0) + (j_26439 * 2.9)))}; invoke(t48611, NM(114), SITE(30763), t48612, uint32_t(1)); }); })) - ((dir_26430 < 0.0) ? (2.1 * m3_26405) : 0.0))), ({ const Value t48613 = P15_26437; ({ const Value t48614[] = {Value(2.8)}; invoke(t48613, NM(271), SITE(30764), t48614, uint32_t(1)); }); }), Value((2.1 * m3_26405)), Value((1.35 * m3_26405))}; invoke(t48609, NM(245), SITE(30765), t48610, uint32_t(4)); }); });
} }
(void)({ const Value t48615 = w_26438; set(c2_26395, NM(27), t48615, SITE(30766)); t48615; });
(void)({ const Value t48616 = c2_26395; invoke(t48616, NM(182), SITE(30767), nullptr, uint32_t(0)); });
if ((less(get(L3_26396, NM(224), SITE(30768)), Value(0.01), 1) && !truthy(e_26434))) {
(void)({ const Value t48617[] = {K_26393, ({ const Value t48618 = P15_26437; ({ const Value t48619[] = {Value((car3_26417 / 2.0))}; invoke(t48618, NM(114), SITE(30769), t48619, uint32_t(1)); }); }), ({ const Value t48620 = P15_26437; ({ const Value t48621[] = {Value(1.0)}; invoke(t48620, NM(271), SITE(30770), t48621, uint32_t(1)); }); }), Value((3.0 * m3_26405)), listed({Value(255.0), Value(240.0), Value(210.0)}), Value((0.6 * num(get(L3_26396, NM(224), SITE(30771)))))}; call(G.glow3_2514, undefined, t48617, uint32_t(6)); });
}
}
} }
}
}
(void)({ const Value t48622 = c2_26395; invoke(t48622, NM(180), SITE(30772), nullptr, uint32_t(0)); });
Value l_26420 = Value(array());
{ double X_26440 = x02_26414;
for (; (X_26440 < x12_26415); (void)(X_26440 = (X_26440 + 12.0))) {
(void)({ const Value t48624 = l_26420; ({ const Value t48625[] = {Value(X_26440)}; invoke(t48624, NM(2), SITE(30773), t48625, uint32_t(1)); }); });
} }
(void)({ const Value t48626 = l_26420; ({ const Value t48627[] = {Value(x12_26415)}; invoke(t48626, NM(2), SITE(30774), t48627, uint32_t(1)); }); });
(void)({ const Value t48628 = l_26420; ({ const Value t48629[] = {Value(function(w2976, "", 2, {c2_26395, PX_26399, Value(z_26404), Value(m3_26405), PY_26400, world_26398}, 2))}; invoke(t48628, NM(21), SITE(30775), t48629, uint32_t(1)); }); });
for (Walk t48630(({ const Value t48632 = ({ const Value t48631 = l_26420; invoke(t48631, NM(232), SITE(30776), nullptr, uint32_t(0)); }); invoke(t48632, NM(222), SITE(30777), nullptr, uint32_t(0)); })); t48630.next();) { Value X_26443 = t48630.now();
(void)({ const Value t48633 = c2_26395; ({ const Value t48634[] = {({ const Value t48635[] = {X_26443, Value(z_26404)}; call(PX_26399, undefined, t48635, uint32_t(2)); }), Value((f2975(X_26443, PY_26400, world_26398, z_26404, m3_26405) + (1.7 * m3_26405)))}; invoke(t48633, NM(186), SITE(30778), t48634, uint32_t(2)); }); });
}
(void)({ const Value t48636 = c2_26395; invoke(t48636, NM(185), SITE(30779), nullptr, uint32_t(0)); });
(void)({ const Value t48637 = con_26411; set(c2_26395, NM(27), t48637, SITE(30780)); t48637; });
(void)({ const Value t48638 = c2_26395; invoke(t48638, NM(182), SITE(30781), nullptr, uint32_t(0)); });
(void)({ const Value t48639 = ink2_26410; set(c2_26395, NM(179), t48639, SITE(30782)); t48639; });
(void)({ const Value t48640 = c2_26395; invoke(t48640, NM(184), SITE(30783), nullptr, uint32_t(0)); });
(void)({ const Value t48641 = c2_26395; invoke(t48641, NM(180), SITE(30784), nullptr, uint32_t(0)); });
(void)({ const Value t48642 = l_26420; ({ const Value t48643[] = {Value(function(w2977, "", 2, {c2_26395, PX_26399, Value(z_26404), Value(m3_26405), PY_26400, world_26398}, 2))}; invoke(t48642, NM(21), SITE(30785), t48643, uint32_t(1)); }); });
(void)({ const Value t48645 = ({ const Value t48644[] = {K_26393, Value(0.3)}; call(G.shade5_2590, undefined, t48644, uint32_t(2)); }); set(c2_26395, NM(179), t48645, SITE(30786)); t48645; });
(void)({ const Value t48646 = c2_26395; invoke(t48646, NM(184), SITE(30787), nullptr, uint32_t(0)); });
double k_26421 = Jmax(2.0, (Jround((len2_26408 / 1100.0)) + 1.0));
{ double i_26446 = 0.0;
for (; (i_26446 < k_26421); (i_26446 = (i_26446 + 1.0))) {
{
Value X_26447 = ({ Value t48649 = add(a2_26406, Value((G.STOPS_2612 / 2.0))); add(t48649, Value((({ double t48648 = (len2_26408 - G.STOPS_2612); (t48648 * i_26446); }) / (k_26421 - 1.0)))); }); Value x_26448 = ({ const Value t48650[] = {X_26447, Value(z_26404)}; call(PX_26399, undefined, t48650, uint32_t(2)); }); double h4_26449 = (G.STOPS_2612 / 2.0);
if ((less(x_26448, Value((num(get(get(K_26393, NM(113), SITE(30788)), NM(7), SITE(30789))) - (h4_26449 * m3_26405))), 0) || less(x_26448, add(get(K_26393, NM(327), SITE(30790)), Value((h4_26449 * m3_26405))), 1))) {
continue;
}
Value P15_26450 = ({ const Value t48651[] = {K_26393, x_26448, ({ const Value t48652[] = {({ const Value t48653 = world_26398; ({ const Value t48654[] = {X_26447}; invoke(t48653, NM(42), SITE(30791), t48654, uint32_t(1)); }); }), Value(z_26404)}; call(PY_26400, undefined, t48652, uint32_t(2)); }), Value(m3_26405), ink2_26410}; call(G.pen5_2513, undefined, t48651, uint32_t(5)); }); double D10_26451 = G.DECK_2611;
(void)({ const Value t48655 = P15_26450; ({ const Value t48656[] = {Value((-h4_26449)), Value((D10_26451 - 1.8)), Value(G.STOPS_2612), Value(3.0), ({ const Value t48657[] = {listed({Value(206.0), Value(204.0), Value(196.0)})}; call(mat5_26409, undefined, t48657, uint32_t(1)); })}; invoke(t48655, NM(113), SITE(30792), t48656, uint32_t(5)); }); });
(void)({ const Value t48658 = P15_26450; ({ const Value t48659[] = {listed({listed({Value(((-h4_26449) - 1.0)), Value((D10_26451 + 5.4))}), listed({Value(((-h4_26449) * 0.5)), Value((D10_26451 + 7.6)), Value(0.0), Value((D10_26451 + 7.6))}), listed({Value((h4_26449 * 0.5)), Value((D10_26451 + 7.6)), Value((h4_26449 + 1.0)), Value((D10_26451 + 5.4))}), listed({Value((h4_26449 * 0.5)), Value((D10_26451 + 6.7)), Value(0.0), Value((D10_26451 + 6.7))}), listed({Value(((-h4_26449) * 0.5)), Value((D10_26451 + 6.7)), Value(((-h4_26449) - 1.0)), Value((D10_26451 + 5.4))})}), ({ const Value t48660[] = {listed({Value(120.0), Value(150.0), Value(164.0)})}; call(mat5_26409, undefined, t48660, uint32_t(1)); })}; invoke(t48658, NM(513), SITE(30793), t48659, uint32_t(2)); }); });
(void)({ const Value t48661 = P15_26450; ({ const Value t48662[] = {({ const Value t48663 = global(NM(175), SITE(30794)); ({ const Value t48664[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w2978, "", 2, {Value(h4_26449), Value(D10_26451)}, 2))}; invoke(t48663, NM(131), SITE(30795), t48664, uint32_t(2)); }); }), ({ const Value t48665[] = {listed({Value(150.0), Value(158.0), Value(162.0)})}; call(mat5_26409, undefined, t48665, uint32_t(1)); }), Value(Jmax(1.0, (0.2 * m3_26405)))}; invoke(t48661, NM(276), SITE(30796), t48662, uint32_t(3)); }); });
(void)({ const Value t48666 = P15_26450; ({ const Value t48667[] = {Value((-6.0)), Value((D10_26451 - 0.9)), Value(12.0), Value(1.4), ({ const Value t48668[] = {listed({Value(48.0), Value(84.0), Value(130.0)})}; call(mat5_26409, undefined, t48668, uint32_t(1)); })}; invoke(t48666, NM(113), SITE(30797), t48667, uint32_t(5)); }); });
(void)({ const Value t48669 = P15_26450; ({ const Value t48670[] = {({ Value t48672 = listed({TX(2090), TX(2091), TX(2092), TX(2093), TX(2094)}); element(t48672, Jmod(({ double t48671 = i_26446; (t48671 + std::floor((num(get(t_26394, NM(78), SITE(30798))) / 1000.0))); }), 5.0)); }), Value(0.0), Value((D10_26451 - 0.62)), Value(0.85), ({ const Value t48673[] = {G.WHITE14_2585, Value(0.95)}; call(css12_26397, undefined, t48673, uint32_t(2)); })}; invoke(t48669, NM(39), SITE(30799), t48670, uint32_t(5)); }); });
for (Walk t48674(listed({Value((-1.0)), Value(1.0)})); t48674.next();) { Value d_26454 = t48674.now();
{
(void)({ const Value t48675 = P15_26450; ({ const Value t48676[] = {listed({listed({Value(((num(d_26454) * h4_26449) * 0.72)), Value((D10_26451 - 1.8))}), listed({Value((num(d_26454) * ((h4_26449 * 0.72) + 2.4))), Value((D10_26451 - 1.8))}), listed({Value((num(d_26454) * ((h4_26449 * 0.72) - 10.0))), Value(0.0)}), listed({Value((num(d_26454) * ((h4_26449 * 0.72) - 12.4))), Value(0.0)})}), dk_26412}; invoke(t48675, NM(275), SITE(30800), t48676, uint32_t(2)); }); });
}
}
if (less(get(L3_26396, NM(224), SITE(30801)), Value(0.01), 1)) {
(void)({ const Value t48677[] = {K_26393, P15_26450, ({ const Value t48678 = global(NM(175), SITE(30802)); ({ const Value t48679[] = {made(SHAPE(12), {Value(8.0)}), Value(function(w2979, "", 2, {Value(h4_26449), Value(D10_26451)}, 2))}; invoke(t48678, NM(131), SITE(30803), t48679, uint32_t(2)); }); }), listed({Value(230.0), Value(240.0), Value(255.0)}), Value(1.0), Value(3.4)}; call(G.lampRow_2569, undefined, t48677, uint32_t(6)); });
}
{ double e_26457 = 0.0;
for (; (e_26457 < 5.0); (e_26457 = (e_26457 + 1.0))) {
if (less(({ const Value t48681[] = {Value(i_26446), Value(e_26457), Value(double(i32(num(get(t_26394, NM(78), SITE(30804)))) | i32(0.0)))}; call(G.hash_260, undefined, t48681, uint32_t(3)); }), Value(0.7), 0)) {
{
(void)({ const Value t48682 = P15_26450; ({ const Value t48683[] = {listed({listed({listed({Value((((-h4_26449) + 8.0) + (e_26457 * 10.0))), Value((D10_26451 + 1.2))}), listed({Value((((-h4_26449) + 8.0) + (e_26457 * 10.0))), Value((D10_26451 + 2.4))})})}), ({ const Value t48684[] = {({ Value t48685 = G.FRUIT3_2571; element(t48685, e_26457); })}; call(mat5_26409, undefined, t48684, uint32_t(1)); }), Value(Jmax(1.5, (0.4 * m3_26405)))}; invoke(t48682, NM(276), SITE(30805), t48683, uint32_t(3)); }); });
(void)({ const Value t48686 = P15_26450; ({ const Value t48687[] = {Value((((-h4_26449) + 8.0) + (e_26457 * 10.0))), Value((D10_26451 + 2.6)), Value(0.14), ({ const Value t48688[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(mat5_26409, undefined, t48688, uint32_t(1)); }), Value(false)}; invoke(t48686, NM(262), SITE(30806), t48687, uint32_t(5)); }); });
}
}
} }
}
} }
return undefined;
}
// function 87748
Value w3108(const Call& c) { (void)c;   const Value c2_27613 = c.fn->held_()[0];   
return ({ const Value t51071 = c2_27613; invoke(t51071, NM(182), SITE(32175), nullptr, uint32_t(0)); });
}
// boards8 87790
Value f3110(Value K_27657, Value n3_27658, Value z_27659, Value i0_27660, Value N8_27661, Value x02_27662, Value dx_27663, Value SP_27664, Value Y_27665) { Globals& G = *now_; 
const Value t51073 = K_27657; needObject(t51073); Value c2_27666 = get(t51073, NM(160), SITE(32177)); Value css12_27667 = get(t51073, NM(263), SITE(32178)); Value mixc17_27668 = get(t51073, NM(264), SITE(32179)); Value L3_27669 = get(t51073, NM(192), SITE(32180)); Value tone3_27670 = get(t51073, NM(313), SITE(32181)); Value world_27671 = get(t51073, NM(150), SITE(32182)); Value f3_27672 = get(t51073, NM(202), SITE(32183)); Value dz_27673 = get(t51073, NM(314), SITE(32184)); Value PX_27674 = get(t51073, NM(323), SITE(32185)); Value PY_27675 = get(t51073, NM(324), SITE(32186)); double m3_27676 = (num(f3_27672) / num(add(z_27659, dz_27673))); double F7_27677 = 260.0; Value sd_27678 = get(world_27671, NM(137), SITE(32187)); double D10_27679 = (less(z_27659, Value(200.0), 1) ? 5.0 : 2.6); double a2_27681 = std::floor(((num(i0_27660) * num(dx_27663)) / D10_27679)); double b_27682 = std::ceil(((num(add(i0_27660, N8_27661)) * num(dx_27663)) / D10_27679));
for (Walk t51074(listed({Value(1.0), Value(0.0)})); t51074.next();) { Value pale2_27684 = t51074.now();
{
Value post2_27685 = Value(array()); Value rail3_27686 = Value(array());
{ double i_27688 = a2_27681;
for (; (i_27688 < b_27682); (i_27688 = (i_27688 + 1.0))) {
{
double X_27689 = (i_27688 * D10_27679); double j_27690 = std::floor((X_27689 / F7_27677));
if (((((!equal(Value((less(({ const Value t51076[] = {sd_27678, add(Value(1770.0), n3_27658), Value(j_27690)}; call(G.hash_260, undefined, t51076, uint32_t(3)); }), Value(0.62), 0) ? 1.0 : 0.0)), pale2_27684) || less(({ const Value t51077[] = {sd_27678, add(Value(1773.0), n3_27658), Value(j_27690)}; call(G.hash_260, undefined, t51077, uint32_t(3)); }), Value(0.9), 1)) || less(({ const Value t51078[] = {K_27657, Value(X_27689), TX(2138)}; call(G.share6_2852, undefined, t51078, uint32_t(3)); }), Value(0.6), 0)) || (less(z_27659, Value(130.0), 0) && !truthy(({ const Value t51079 = K_27657; ({ const Value t51080[] = {Value(X_27689), Value(24.0)}; invoke(t51079, NM(332), SITE(32188), t51080, uint32_t(2)); }); })))) || less(({ const Value t51081 = get(K_27657, NM(79), SITE(32189)); ({ const Value t51082[] = {Value(X_27689), z_27659}; invoke(t51081, NM(333), SITE(32190), t51082, uint32_t(2)); }); }), Value(0.6), 1))) {
continue;
}
Value x_27691 = ({ const Value t51083[] = {Value(X_27689), z_27659}; call(PX_27674, undefined, t51083, uint32_t(2)); }); Value y_27692 = f3111(X_27689, PY_27675, K_27657, z_27659);
if ((less(x_27691, Value((num(get(get(K_27657, NM(113), SITE(32191)), NM(7), SITE(32192))) - 20.0)), 0) || less(x_27691, add(get(K_27657, NM(327), SITE(32193)), Value(20.0)), 1))) {
continue;
}
(void)({ const Value t51084 = post2_27685; ({ const Value t51085[] = {listed({x_27691, y_27692})}; invoke(t51084, NM(2), SITE(32194), t51085, uint32_t(1)); }); });
if ((less(({ const Value t51086[] = {sd_27678, add(Value(1776.0), n3_27658), Value(double(i32(i_27688) >> (u32(5.0) & 31)))}; call(G.hash_260, undefined, t51086, uint32_t(3)); }), Value(0.06), 0) || (!truthy(({ const Value t51087 = K_27657; ({ const Value t51088[] = {Value((X_27689 + D10_27679)), Value(24.0)}; invoke(t51087, NM(332), SITE(32195), t51088, uint32_t(2)); }); })) && less(z_27659, Value(130.0), 0)))) {
continue;
}
(void)({ const Value t51089 = rail3_27686; ({ const Value t51090[] = {listed({x_27691, y_27692, ({ const Value t51091[] = {Value((X_27689 + D10_27679)), z_27659}; call(PX_27674, undefined, t51091, uint32_t(2)); }), f3111((X_27689 + D10_27679), PY_27675, K_27657, z_27659)})}; invoke(t51089, NM(2), SITE(32196), t51090, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(post2_27685, SITE(32197)))) {
continue;
}
Value col_27687 = ({ const Value t51092[] = {({ const Value t51093[] = {z_27659, ({ const Value t51094 = L3_27669; ({ const Value t51095[] = {(truthy(pale2_27684) ? listed({Value(238.0), Value(238.0), Value(232.0)}) : listed({Value(58.0), Value(54.0), Value(52.0)}))}; invoke(t51094, NM(297), SITE(32198), t51095, uint32_t(1)); }); })}; call(tone3_27670, undefined, t51093, uint32_t(2)); }), get(L3_27669, NM(79), SITE(32199)), Value((0.1 + (0.4 * (1.0 - num(get(L3_27669, NM(293), SITE(32200)))))))}; call(mixc17_27668, undefined, t51092, uint32_t(3)); });
(void)({ const Value t51096 = c2_27666; invoke(t51096, NM(180), SITE(32201), nullptr, uint32_t(0)); });
for (Walk t51097(rail3_27686); t51097.next();) { const Value t51098 = listOf(t51097.now()); Value x_27693 = element(t51098, 0.0); Value y_27694 = element(t51098, 1.0); Value x2_27695 = element(t51098, 2.0); Value y2_27696 = element(t51098, 3.0);
for (Walk t51099((less(z_27659, Value(200.0), 1) ? listed({Value(0.6), Value(1.25)}) : listed({Value(0.35), Value(0.7), Value(1.05), Value(1.4)}))); t51099.next();) { Value h4_27697 = t51099.now();
{
(void)({ const Value t51100 = c2_27666; ({ const Value t51101[] = {x_27693, Value((num(y_27694) - (num(h4_27697) * m3_27676)))}; invoke(t51100, NM(187), SITE(32202), t51101, uint32_t(2)); }); });
(void)({ const Value t51102 = c2_27666; ({ const Value t51103[] = {x2_27695, Value((num(y2_27696) - (num(h4_27697) * m3_27676)))}; invoke(t51102, NM(186), SITE(32203), t51103, uint32_t(2)); }); });
}
}
}
(void)({ const Value t51105 = ({ const Value t51104[] = {col_27687, Value(0.95)}; call(css12_27667, undefined, t51104, uint32_t(2)); }); set(c2_27666, NM(179), t51105, SITE(32204)); t51105; });
(void)({ const double t51106 = Jmax(0.8, (0.15 * m3_27676)); set(c2_27666, NM(183), Value(t51106), SITE(32205)); t51106; });
(void)({ const Value t51107 = c2_27666; invoke(t51107, NM(184), SITE(32206), nullptr, uint32_t(0)); });
(void)({ const Value t51108 = c2_27666; invoke(t51108, NM(180), SITE(32207), nullptr, uint32_t(0)); });
for (Walk t51109(post2_27685); t51109.next();) { const Value t51110 = listOf(t51109.now()); Value x_27698 = element(t51110, 0.0); Value y_27699 = element(t51110, 1.0);
{
(void)({ const Value t51111 = c2_27666; ({ const Value t51112[] = {x_27698, y_27699}; invoke(t51111, NM(187), SITE(32208), t51112, uint32_t(2)); }); });
(void)({ const Value t51113 = c2_27666; ({ const Value t51114[] = {x_27698, Value((num(y_27699) - (1.5 * m3_27676)))}; invoke(t51113, NM(186), SITE(32209), t51114, uint32_t(2)); }); });
}
}
(void)({ const double t51115 = Jmax(0.9, (0.14 * m3_27676)); set(c2_27666, NM(183), Value(t51115), SITE(32210)); t51115; });
(void)({ const Value t51116 = c2_27666; invoke(t51116, NM(184), SITE(32211), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// soon2 91041
bool f3159(Value k_28131, Value q2_28069, Value me_28061, Box* A3_28063, bool idle5_28084, Box* tail3_28081, double u_28082) { 
double x_28132 = ({ double t52518 = ({ Value t52517 = element(get(q2_28069, NM(1622), SITE(32974)), k_28131); (num(t52517) - num(get(me_28061, NM(78), SITE(32975)))); }); (t52518 * num(get(A3_28063->v, NM(145), SITE(32976)))); });
return ((idle5_28084 && (std::fabs(x_28132) < 60.0)) || ((x_28132 > ((-8.0) - num(get(me_28061, NM(59), SITE(32977))))) && less(Value(x_28132), add(add(tail3_28081->v, Value((u_28082 * 7.0))), Value(16.0)), 0)));
}
// x 92779
Value f3207(double i_28468, Value PX_28451, double i0_28456, double dx_28455, Value z_28445) { 
return ({ const Value t53064[] = {Value(((i0_28456 + i_28468) * dx_28455)), z_28445}; call(PX_28451, undefined, t53064, uint32_t(2)); });
}
// put7 99064
Value f3606(Value K2_31385, Value P16_31386, double x_31375, double g_31347, Box* e_31380, double hh_31377, double SW_31356, Value s2_31338, bool white2_31381, Value q2_31382, Value on13_31352, bool tired2_31383) { Globals& G = *now_; 
return ({ const Value t59637[] = {K2_31385, P16_31386, Value(x_31375), Value(((g_31347 + 0.3) + (num(e_31380->v) * hh_31377))), Value(SW_31356), Value((hh_31377 - 0.14)), ({ const Value t59638[] = {get(G.WORD_3239, NM(580), SITE(37295)), ({ const Value t59639[] = {s2_31338, e_31380->v, Value(63.0)}; call(G.hash_260, undefined, t59639, uint32_t(3)); })}; call(G.pickOf3_3297, undefined, t59638, uint32_t(2)); }), (white2_31381 ? listed({Value(244.0), Value(242.0), Value(234.0)}) : q2_31382), made(SHAPE(563), {Value(true), Value((num(on13_31352) * (tired2_31383 ? (0.4 + (0.6 * (less(({ const Value t59640[] = {Value(std::floor((num(get(K2_31385, NM(154), SITE(37296))) * 6.0))), s2_31338}; call(G.hash_260, undefined, t59640, uint32_t(2)); }), Value(0.3), 1) ? 1.0 : 0.0))) : 1.0))), (white2_31381 ? q2_31382 : null), Value((white2_31381 ? 0.0 : (truthy(double(i32(num(e_31380->v)) & i32(1.0))) ? 1.4 : 0.0)))})}; call(G.plate4_3248, undefined, t59637, uint32_t(9)); });
}
Value w3606(const Call& c) { (void)c; const double x_31375 = num(c.fn->held_()[0]); const double g_31347 = num(c.fn->held_()[1]); Box* e_31380 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double hh_31377 = num(c.fn->held_()[3]); const double SW_31356 = num(c.fn->held_()[4]); const Value s2_31338 = c.fn->held_()[5]; const bool white2_31381 = truthy(c.fn->held_()[6]); const Value q2_31382 = c.fn->held_()[7]; const Value on13_31352 = c.fn->held_()[8]; const bool tired2_31383 = truthy(c.fn->held_()[9]); return Value(f3606(c[0], c[1], x_31375, g_31347, e_31380, hh_31377, SW_31356, s2_31338, white2_31381, q2_31382, on13_31352, tired2_31383)); }
// function 99275
Value w3631(const Call& c) { (void)c;     Value v_31510 = c[0]; 
return Value((num(v_31510) * 0.94));
}
// wetlight 99668
Value f3676(Value K_31828) { Globals& G = *now_; 
Value l_31829 = get(K_31828, NM(1679), SITE(37829)); const Value t60777 = K_31828; needObject(t60777); Value c2_31830 = get(t60777, NM(160), SITE(37830)); Value L3_31831 = get(t60777, NM(192), SITE(37831)); Value PX_31832 = get(t60777, NM(323), SITE(37832)); Value PY_31833 = get(t60777, NM(324), SITE(37833)); Value world_31834 = get(t60777, NM(150), SITE(37834)); Value f3_31835 = get(t60777, NM(202), SITE(37835)); Value dz_31836 = get(t60777, NM(314), SITE(37836));
if ((!truthy(l_31829) || less(({ const Value t60778[] = {K_31828}; call(G.eve3_3242, undefined, t60778, uint32_t(1)); }), Value(0.04), 0))) {
return undefined;
}
Value wet7_31837 = ({ const Value t60779[] = {Value((num(get(get(K_31828, NM(151), SITE(37837)), NM(520), SITE(37838))) * 1.3))}; call(G.clamp4_256, undefined, t60779, uint32_t(1)); }); Value sm_31838 = ({ const Value t60780[] = {get(K_31828, NM(398), SITE(37839)), Value(0.0), Value(3.0)}; call(G.clamp4_256, undefined, t60780, uint32_t(3)); });
(void)({ const Value t60781 = c2_31830; invoke(t60781, NM(35), SITE(37840), nullptr, uint32_t(0)); });
(void)({ const Value t60782 = TX(623); set(c2_31830, NM(238), t60782, SITE(37841)); t60782; });
Value seen2_31840 = ({ const Value t60785 = ({ const Value t60783 = l_31829; ({ const Value t60784[] = {Value(function(w3678, "", 1, {PX_31832, K_31828}, 2))}; invoke(t60783, NM(53), SITE(37842), t60784, uint32_t(1)); }); }); ({ const Value t60786[] = {Value(0.0), Value(26.0)}; invoke(t60785, NM(232), SITE(37843), t60786, uint32_t(2)); }); });
for (Walk t60787(seen2_31840); t60787.next();) { const Value t60788 = listOf(t60787.now()); Value X_31844 = element(t60788, 0.0); Value q2_31845 = element(t60788, 1.0); Value k_31846 = element(t60788, 2.0);
{
double z_31847 = 40.5; double m3_31848 = (num(f3_31835) / num(add(Value(z_31847), dz_31836))); Value x_31849 = ({ const Value t60789[] = {X_31844, Value(z_31847)}; call(PX_31832, undefined, t60789, uint32_t(2)); }); Value y_31850 = ({ const Value t60790[] = {f3677(X_31844, world_31834), Value(z_31847)}; call(PY_31833, undefined, t60790, uint32_t(2)); }); double R5_31851 = (5.4 * m3_31848);
(void)({ const Value t60791 = c2_31830; invoke(t60791, NM(35), SITE(37844), nullptr, uint32_t(0)); });
(void)({ const Value t60792 = c2_31830; ({ const Value t60793[] = {x_31849, y_31850}; invoke(t60792, NM(201), SITE(37845), t60793, uint32_t(2)); }); });
(void)({ const Value t60794 = c2_31830; ({ const Value t60795[] = {Value((1.0 + (0.5 * num(sm_31838)))), Value(0.2)}; invoke(t60794, NM(176), SITE(37846), t60795, uint32_t(2)); }); });
(void)({ const Value t60796[] = {K_31828, Value(0.0), Value(0.0), Value(R5_31851), q2_31845, Value(({ double t60798 = (0.3 * num(k_31846)); (t60798 * num(({ const Value t60797[] = {K_31828}; call(G.eve3_3242, undefined, t60797, uint32_t(1)); }))); }))}; call(G.glow3_2514, undefined, t60796, uint32_t(6)); });
(void)({ const Value t60799 = c2_31830; invoke(t60799, NM(40), SITE(37847), nullptr, uint32_t(0)); });
if (less(wet7_31837, Value(0.08), 1)) {
{
Value y02_31852 = ({ const Value t60800[] = {f3677(X_31844, world_31834), Value(45.0)}; call(PY_31833, undefined, t60800, uint32_t(2)); }); Value y12_31853 = ({ const Value t60801[] = {f3677(X_31844, world_31834), Value(27.6)}; call(PY_31833, undefined, t60801, uint32_t(2)); }); double w_31854 = ({ double t60802 = ((1.5 * m3_31848) * (1.0 + (0.4 * num(sm_31838)))); (t60802 * (1.0 + (0.3 * std::sin(num(add(Value((num(get(K_31828, NM(154), SITE(37848))) * 1.3)), X_31844)))))); }); Value xx_31855 = ({ const Value t60803[] = {X_31844, Value(34.0)}; call(PX_31832, undefined, t60803, uint32_t(2)); }); Value g_31856 = ({ const Value t60804 = c2_31830; ({ const Value t60805[] = {Value(0.0), y02_31852, Value(0.0), y12_31853}; invoke(t60804, NM(295), SITE(37849), t60805, uint32_t(4)); }); }); double a2_31857 = ({ double t60807 = ((0.5 * num(k_31846)) * num(wet7_31837)); (t60807 * num(({ const Value t60806[] = {K_31828}; call(G.eve3_3242, undefined, t60806, uint32_t(1)); }))); });
(void)({ const Value t60808 = g_31856; ({ const Value t60809[] = {Value(0.0), ({ const Value t60810 = K_31828; ({ const Value t60811[] = {q2_31845, Value(a2_31857)}; invoke(t60810, NM(263), SITE(37850), t60811, uint32_t(2)); }); })}; invoke(t60808, NM(45), SITE(37851), t60809, uint32_t(2)); }); });
(void)({ const Value t60812 = g_31856; ({ const Value t60813[] = {Value(0.5), ({ const Value t60814 = K_31828; ({ const Value t60815[] = {q2_31845, Value((a2_31857 * 0.55))}; invoke(t60814, NM(263), SITE(37852), t60815, uint32_t(2)); }); })}; invoke(t60812, NM(45), SITE(37853), t60813, uint32_t(2)); }); });
(void)({ const Value t60816 = g_31856; ({ const Value t60817[] = {Value(1.0), ({ const Value t60818 = K_31828; ({ const Value t60819[] = {q2_31845, Value(0.0)}; invoke(t60818, NM(263), SITE(37854), t60819, uint32_t(2)); }); })}; invoke(t60816, NM(45), SITE(37855), t60817, uint32_t(2)); }); });
(void)({ const Value t60820 = g_31856; set(c2_31830, NM(27), t60820, SITE(37856)); t60820; });
(void)({ const Value t60821 = c2_31830; invoke(t60821, NM(180), SITE(37857), nullptr, uint32_t(0)); });
(void)({ const Value t60822 = c2_31830; ({ const Value t60823[] = {Value((num(xx_31855) - (w_31854 * 0.5))), y02_31852}; invoke(t60822, NM(187), SITE(37858), t60823, uint32_t(2)); }); });
double n3_31858 = 7.0;
{ double e_31859 = 1.0;
for (; (e_31859 <= n3_31858); (e_31859 = (e_31859 + 1.0))) {
(void)({ const Value t60825 = c2_31830; ({ const Value t60826[] = {add(xx_31855, Value((w_31854 * (0.5 + (0.22 * std::sin(num(({ Value t60827 = add(Value((e_31859 * 2.3)), X_31844); add(t60827, Value((num(get(K_31828, NM(154), SITE(37859))) * 0.9))); })))))))), ({ const Value t60828[] = {y02_31852, y12_31853, Value((e_31859 / n3_31858))}; call(G.mix3_257, undefined, t60828, uint32_t(3)); })}; invoke(t60825, NM(186), SITE(37860), t60826, uint32_t(2)); }); });
} }
{ double e_31860 = n3_31858;
for (; (e_31860 >= 0.0); (e_31860 = (e_31860 - 1.0))) {
(void)({ const Value t60830 = c2_31830; ({ const Value t60831[] = {Value((num(xx_31855) - (w_31854 * (0.5 + (0.22 * std::sin(({ double t60833 = ({ double t60832 = (e_31860 * 1.9); (t60832 + (num(X_31844) * 2.0)); }); (t60833 + (num(get(K_31828, NM(154), SITE(37861))) * 0.8)); }))))))), ({ const Value t60834[] = {y02_31852, y12_31853, Value((e_31860 / n3_31858))}; call(G.mix3_257, undefined, t60834, uint32_t(3)); })}; invoke(t60830, NM(186), SITE(37862), t60831, uint32_t(2)); }); });
} }
(void)({ const Value t60835 = c2_31830; invoke(t60835, NM(185), SITE(37863), nullptr, uint32_t(0)); });
(void)({ const Value t60836 = c2_31830; invoke(t60836, NM(182), SITE(37864), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t60837 = c2_31830; invoke(t60837, NM(40), SITE(37865), nullptr, uint32_t(0)); });
return undefined;
}
// H6 99671
Value f3677(Value X_31841, Value world_31834) { 
return ({ const Value t60838 = world_31834; ({ const Value t60839[] = {X_31841}; invoke(t60838, NM(42), SITE(37866), t60839, uint32_t(1)); }); });
}
// function 99719
Value w3686(const Call& c) { Globals& G = *now_; (void)c;   const Value K_31871 = c.fn->held_()[0];  Value X_31873 = c[0]; 
return ({ Value t60877; t60877 = ({ const Value t60879 = ({ const Value t60878[] = {K_31871, X_31873}; call(G.lookAt2_3299, undefined, t60878, uint32_t(2)); }); if (t60879.none()) goto L60876; get(t60879, NM(122), SITE(37888)); }); L60876: t60877; });
}
// gasholder 100692
Value f3754(Value K_32465, Value i_32466, Value T5_32467) { Globals& G = *now_; 
Value P15_32468 = ({ const Value t62704[] = {K_32465, T5_32467}; call(G.at7_3349, undefined, t62704, uint32_t(2)); }); Value q2_32469 = get(T5_32467, NM(270), SITE(38728)); double side7_32470 = ((({ Value t62705 = get(K_32465, NM(784), SITE(38729)); !equal(t62705, ({ 0.0; undefined; })); }) && ({ Value t62708 = get(K_32465, NM(784), SITE(38730)); less(t62708, ({ const Value t62706 = P15_32468; ({ const Value t62707[] = {Value(0.0)}; invoke(t62706, NM(114), SITE(38731), t62707, uint32_t(1)); }); }), 0); })) ? (-1.0) : 1.0);
for (Walk t62709(listed({Value((-24.0)), Value(24.0)})); t62709.next();) { Value a2_32471 = t62709.now();
{
(void)({ const Value t62710 = P15_32468; ({ const Value t62711[] = {Value((num(a2_32471) - 15.0)), Value(0.0), Value(30.0), Value(0.7), ({ const Value t62712[] = {listed({Value(160.0), Value(158.0), Value(150.0)})}; call(q2_32469, undefined, t62712, uint32_t(1)); })}; invoke(t62710, NM(113), SITE(38732), t62711, uint32_t(5)); }); });
(void)({ const Value t62713 = P15_32468; ({ const Value t62714[] = {a2_32471, Value(19.0), Value(16.0), ({ const Value t62715[] = {listed({Value(112.0), Value(158.0), Value(126.0)})}; call(q2_32469, undefined, t62715, uint32_t(1)); })}; invoke(t62713, NM(262), SITE(38733), t62714, uint32_t(4)); }); });
(void)({ const Value t62716 = P15_32468; ({ const Value t62717[] = {({ const Value t62718 = global(NM(175), SITE(38734)); ({ const Value t62719[] = {made(SHAPE(12), {Value(7.0)}), Value(function(w3755, "", 2, {a2_32471}, 2))}; invoke(t62718, NM(131), SITE(38735), t62719, uint32_t(2)); }); }), ({ const Value t62720[] = {listed({Value(168.0), Value(176.0), Value(166.0)})}; call(q2_32469, undefined, t62720, uint32_t(1)); }), Value(Jmax(1.4, (0.5 * num(get(P15_32468, NM(265), SITE(38736))))))}; invoke(t62716, NM(276), SITE(38737), t62717, uint32_t(3)); }); });
(void)({ const Value t62721 = P15_32468; ({ const Value t62722[] = {({ const Value t62725 = ({ const Value t62723 = listed({Value(1.0), Value(2.0)}); ({ const Value t62724[] = {Value(function(w3756, "", 1, {a2_32471}, 2))}; invoke(t62723, NM(16), SITE(38738), t62724, uint32_t(1)); }); }); ({ const Value t62726[] = {({ const Value t62727 = listed({Value(1.0), Value(2.0)}); ({ const Value t62728[] = {Value(function(w3757, "", 1, {a2_32471}, 2))}; invoke(t62727, NM(16), SITE(38739), t62728, uint32_t(1)); }); })}; invoke(t62725, NM(413), SITE(38740), t62726, uint32_t(1)); }); }), ({ const Value t62729[] = {listed({Value(150.0), Value(160.0), Value(150.0)})}; call(q2_32469, undefined, t62729, uint32_t(1)); }), Value(1.0)}; invoke(t62721, NM(276), SITE(38741), t62722, uint32_t(3)); }); });
(void)({ const Value t62730 = P15_32468; ({ const Value t62731[] = {listed({listed({listed({Value((num(a2_32471) - 15.6)), Value(21.0)}), listed({Value((num(a2_32471) - 19.0)), Value(12.0)}), listed({Value((num(a2_32471) - 17.0)), Value(6.0)}), listed({Value((num(a2_32471) - 19.0)), Value(0.7)})})}), ({ const Value t62732[] = {listed({Value(176.0), Value(180.0), Value(174.0)})}; call(q2_32469, undefined, t62732, uint32_t(1)); }), Value(1.4)}; invoke(t62730, NM(276), SITE(38742), t62731, uint32_t(3)); }); });
for (Walk t62733(listed({listed({Value(19.0), Value(15.9)}), listed({Value(28.0), Value(13.2)}), listed({Value(10.0), Value(13.2)})})); t62733.next();) { const Value t62734 = listOf(t62733.now()); Value y_32476 = element(t62734, 0.0); Value r_32477 = element(t62734, 1.0);
(void)({ const Value t62735 = P15_32468; ({ const Value t62736[] = {listed({listed({Value((num(a2_32471) - num(r_32477))), y_32476}), listed({a2_32471, Value((num(y_32476) - 1.6)), add(a2_32471, r_32477), y_32476})}), null, ({ const Value t62737[] = {listed({Value(84.0), Value(124.0), Value(98.0)})}; call(q2_32469, undefined, t62737, uint32_t(1)); })}; invoke(t62735, NM(513), SITE(38743), t62736, uint32_t(3)); }); });
}
(void)({ const Value t62738 = P15_32468; ({ const Value t62739[] = {listed({listed({add(a2_32471, Value((side7_32470 * 13.4))), Value(27.0)}), listed({add(a2_32471, Value((side7_32470 * 15.2))), Value(20.0), add(a2_32471, Value((side7_32470 * 12.0))), Value(9.0)}), listed({add(a2_32471, Value((side7_32470 * 11.4))), Value(19.0), add(a2_32471, Value((side7_32470 * 13.4))), Value(27.0)})}), ({ const Value t62740 = K_32465; ({ const Value t62741[] = {({ const Value t62742 = K_32465; ({ const Value t62743[] = {get(get(K_32465, NM(192), SITE(38744)), NM(303), SITE(38745)), G.WHITE24_3222, Value(0.3)}; invoke(t62742, NM(264), SITE(38746), t62743, uint32_t(3)); }); }), Value((0.22 * num(get(get(K_32465, NM(192), SITE(38747)), NM(293), SITE(38748)))))}; invoke(t62740, NM(263), SITE(38749), t62741, uint32_t(2)); }); }), Value(false)}; invoke(t62738, NM(513), SITE(38750), t62739, uint32_t(3)); }); });
}
}
if (less(({ const Value t62744[] = {K_32465}; call(G.eve3_3242, undefined, t62744, uint32_t(1)); }), Value(0.2), 1)) {
{
(void)({ const Value t62745 = T5_32467; ({ const Value t62746[] = {({ const Value t62747 = P15_32468; ({ const Value t62748[] = {Value((-24.0))}; invoke(t62747, NM(114), SITE(38751), t62748, uint32_t(1)); }); }), ({ const Value t62749 = P15_32468; ({ const Value t62750[] = {Value(35.0)}; invoke(t62749, NM(271), SITE(38752), t62750, uint32_t(1)); }); }), Value(1.8), G.RED16_3226}; invoke(t62745, NM(225), SITE(38753), t62746, uint32_t(4)); }); });
(void)({ const Value t62751 = T5_32467; ({ const Value t62752[] = {({ const Value t62753 = P15_32468; ({ const Value t62754[] = {Value(24.0)}; invoke(t62753, NM(114), SITE(38754), t62754, uint32_t(1)); }); }), ({ const Value t62755 = P15_32468; ({ const Value t62756[] = {Value(35.0)}; invoke(t62755, NM(271), SITE(38755), t62756, uint32_t(1)); }); }), Value(1.8), G.RED16_3226}; invoke(t62751, NM(225), SITE(38756), t62752, uint32_t(4)); }); });
}
}
return undefined;
}
Value w3754(const Call& c) { (void)c;  return Value(f3754(c[0], c[1], c[2])); }
// rock2 104834
Value f3815(Value sc_32921, Value L3_32922, Value out10_32923, double X_32924, double z_32925, Value side7_32926, double h4_32927, double wide4_32928, Value seed2_32929, bool sea_32930, Value put7_32931) { Globals& G = *now_; 
Value q2_32932 = ({ const Value t63661 = sc_32921; ({ const Value t63662[] = {Value(X_32924), out10_32923}; invoke(t63661, NM(194), SITE(39214), t63662, uint32_t(2)); }); }); double d0_32933 = ((z_32925 - 30.0) - num((less(side7_32926, Value(0.0), 0) ? get(q2_32932, NM(1698), SITE(39215)) : Value((-num(get(q2_32932, NM(1699), SITE(39216)))))))); Value y02_32934 = (sea_32930 ? Value(0.0) : ({ const Value t63663 = sc_32921; ({ const Value t63664[] = {q2_32932, side7_32926, add((less(side7_32926, Value(0.0), 0) ? get(q2_32932, NM(1698), SITE(39217)) : get(q2_32932, NM(1699), SITE(39218))), Value(d0_32933)), Value(X_32924)}; invoke(t63663, NM(1203), SITE(39219), t63664, uint32_t(4)); }); })); double M7_32936 = 9.0; double lean5_32937 = ((num(f3816(Value(2.0), undefined, seed2_32929)) - 0.5) * 0.3); Value R5_32938 = listed({listed({Value(0.0), Value(1.06), Value((-0.06))}), listed({Value(0.16), Value(0.97), Value(0.0)}), listed({Value(0.55), Value(0.9), Value(0.0)}), listed({Value(0.84), Value(0.72), Value(0.0)}), listed({Value(0.97), Value(0.4), Value(0.0)}), listed({Value(1.02), Value(0.0), Value(0.0)})}); Value P15_32939 = ({ const Value t63665 = R5_32938; ({ const Value t63666[] = {Value(function(w3817, "", 2, {Value(M7_32936), Value(wide4_32928), Value(h4_32927), put7_32931, q2_32932, side7_32926, Value(d0_32933), y02_32934, Value(lean5_32937), seed2_32929}, 2))}; invoke(t63665, NM(16), SITE(39220), t63666, uint32_t(1)); }); });
Value green4_32940 = listed({Value(74.0), Value(92.0), Value(60.0)}); Value pale2_32941 = listed({Value(160.0), Value(155.0), Value(139.0)}); Value low9_32942 = (sea_32930 ? listed({Value(70.0), Value(72.0), Value(66.0)}) : listed({Value(62.0), Value(78.0), Value(52.0)}));
{ Box* e_32953 = box(Value(0.0));
for (bool t63667 = false;; t63667 = true) { if (t63667) { e_32953 = box(e_32953->v); (e_32953->v = Value((num(e_32953->v) + 1.0)));
 } if (!({ Value t63668 = e_32953->v; less(t63668, Value((num(lengthOf(R5_32938, SITE(39221))) - 1.0)), 0); })) break;
{ Box* i_32954 = box(Value(0.0));
for (bool t63669 = false;; t63669 = true) { if (t63669) { i_32954 = box(i_32954->v); (i_32954->v = Value((num(i_32954->v) + 1.0)));
 } if (!less(i_32954->v, Value(M7_32936), 0)) break;
{
double k_32955 = Jmod(num(add(i_32954->v, Value(1.0))), M7_32936); double t_32956 = ((num(add(i_32954->v, Value(0.5))) / M7_32936) * 6.2832); Value wall5_32957 = ((equal(e_32953->v, Value(1.0)) || equal(e_32953->v, Value(2.0))) ? ({ const Value t63670[] = {Value(({ double t63674 = ({ double t63673 = ({ double t63671 = (0.54 + (0.34 * std::sin((t_32956 + (6.28 * num(f3816(Value(20.0), undefined, seed2_32929))))))); (t63671 + (0.26 * std::sin(((2.0 * t_32956) + (6.28 * num(f3816(Value(21.0), undefined, seed2_32929))))))); }); (t63673 + (0.16 * (num(({ Value t63672 = add(Value(22.0), e_32953->v); f3816(t63672, i_32954->v, seed2_32929); })) - 0.5))); }); (t63674 - ((num(e_32953->v) - 1.0) * 0.17)); }))}; call(G.clamp4_256, undefined, t63670, uint32_t(1)); }) : Value((equal(e_32953->v, Value(3.0)) ? (0.1 * num(f3816(Value(26.0), i_32954->v, seed2_32929))) : 0.0))); bool bare6_32958 = less(wall5_32957, Value(0.5), 1); double sun_32959 = (0.84 + (0.22 * std::cos((((num(add(i_32954->v, Value(0.5))) / M7_32936) * 6.2832) + 1.9)))); Value c2_32960 = ({ const Value t63677 = (equal(e_32953->v, Value(0.0)) ? low9_32942 : ({ const Value t63675[] = {green4_32940, pale2_32941, ({ const Value t63676[] = {wall5_32957, Value(0.24), Value(0.62)}; call(G.ease_259, undefined, t63676, uint32_t(3)); })}; call(G.mixc5_3486, undefined, t63675, uint32_t(3)); })); ({ const Value t63678[] = {Value(function(w3819, "", 1, {Value(sun_32959), Value(reinterpret_cast<uint64_t>(e_32953), 0), Value(reinterpret_cast<uint64_t>(i_32954), 0), seed2_32929}, 2))}; invoke(t63677, NM(16), SITE(39222), t63678, uint32_t(1)); }); });
(void)({ const Value t63679 = L3_32922; ({ const Value t63680[] = {({ Value t63681 = element(P15_32939, e_32953->v); element(t63681, i_32954->v); }), element(element(P15_32939, e_32953->v), k_32955), element(element(P15_32939, add(e_32953->v, Value(1.0))), k_32955), ({ Value t63682 = element(P15_32939, add(e_32953->v, Value(1.0))); element(t63682, i_32954->v); }), c2_32960, Value((bare6_32958 ? 16.0 : 4.0)), ({ Value t63683 = i_32954->v; f3820(num(t63683), (h4_32927 * num(element(element(R5_32938, e_32953->v), 0.0))), wide4_32928, seed2_32929); }), ({ Value t63684 = add(i_32954->v, Value(1.0)); f3820(num(t63684), (h4_32927 * num(element(element(R5_32938, e_32953->v), 0.0))), wide4_32928, seed2_32929); }), ({ Value t63685 = add(i_32954->v, Value(1.0)); f3820(num(t63685), (h4_32927 * num(element(element(R5_32938, add(e_32953->v, Value(1.0))), 0.0))), wide4_32928, seed2_32929); }), ({ Value t63686 = i_32954->v; f3820(num(t63686), (h4_32927 * num(element(element(R5_32938, add(e_32953->v, Value(1.0))), 0.0))), wide4_32928, seed2_32929); })}; invoke(t63679, NM(1663), SITE(39223), t63680, uint32_t(10)); }); });
}
} }
} }
return undefined;
}
// r 104835
Value f3816(Value n3_32943, Value e_32944, Value seed2_32929) { Globals& G = *now_; if (missing(e_32944)) e_32944 = Value(0.0); 
return ({ const Value t63687[] = {seed2_32929, n3_32943, e_32944}; call(G.hash_260, undefined, t63687, uint32_t(3)); });
}
// base10 104953
Value f3838(Value a2_33120, double b_33121, Value c2_33122, double d2_33123, double k2_33124, Value wall6_33109, Value under14_33115, Value out10_33042, Value L3_33041, Box* y02_33079, Value sc_33040, Value q2_33065, Value v_33077, Value side7_33056, double X_33061) { Globals& G = *now_; 
Value C6_33125 = f3831(({ const Value t63913[] = {wall6_33109, under14_33115, Value(0.55)}; call(G.mixc5_3486, undefined, t63913, uint32_t(3)); }), k2_33124); Value p2_33126 = f3836(a2_33120, b_33121, y02_33079, sc_33040, out10_33042, q2_33065, v_33077, side7_33056, X_33061); Value q3_33127 = f3836(c2_33122, d2_33123, y02_33079, sc_33040, out10_33042, q2_33065, v_33077, side7_33056, X_33061);
double low9_33128 = 0.0;
{ double e_33129 = 1.0;
for (; (e_33129 < 8.0); (e_33129 = (e_33129 + 1.0))) {
{
double u2_33130 = (e_33129 / 8.0);
(void)(low9_33128 = ({ double t63921 = low9_33128; Jmin(t63921, ({ double t63920 = (({ Value t63918 = ({ Value t63917 = ({ const Value t63915[] = {a2_33120, c2_33122, Value(u2_33130)}; call(G.mix3_257, undefined, t63915, uint32_t(3)); }); f3834(t63917, ({ const Value t63916[] = {Value(b_33121), Value(d2_33123), Value(u2_33130)}; call(G.mix3_257, undefined, t63916, uint32_t(3)); }), sc_33040, out10_33042, q2_33065, v_33077, side7_33056, X_33061); }); (num(t63918) - num(get(out10_33042, NM(8), SITE(39365)))); }) - 0.15); (t63920 - num(({ const Value t63919[] = {element(p2_33126, 1.0), element(q3_33127, 1.0), Value(u2_33130)}; call(G.mix3_257, undefined, t63919, uint32_t(3)); }))); })); }));
}
} }
(void)({ const Value t63922 = p2_33126; const Value t63923 = Value(1.0); const Value t63924 = element(t63922, t63923); const Value t63925 = add(t63924, Value(low9_33128)); put(t63922, t63923, t63925); t63925; });
(void)({ const Value t63926 = q3_33127; const Value t63927 = Value(1.0); const Value t63928 = element(t63926, t63927); const Value t63929 = add(t63928, Value(low9_33128)); put(t63926, t63927, t63929); t63929; });
(void)({ const Value t63930 = L3_33041; ({ const Value t63931[] = {p2_33126, q3_33127, f3835(c2_33122, d2_33123, Value(0.25), q2_33065, v_33077, side7_33056, y02_33079, out10_33042), f3835(a2_33120, b_33121, Value(0.25), q2_33065, v_33077, side7_33056, y02_33079, out10_33042), C6_33125, Value(3.0)}; invoke(t63930, NM(1663), SITE(39366), t63931, uint32_t(6)); }); });
return undefined;
}
// function 105223
Value w3874(const Call& c) { (void)c;   Box* s2_33475 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_33494 = c[0]; 
return Value((({ Value t64507 = s2_33475->v; less(t64507, get(q2_33494, NM(78), SITE(39715)), 1); }) && ({ Value t64508 = s2_33475->v; less(t64508, get(q2_33494, NM(76), SITE(39716)), 0); })));
}
// function 105607
Value w3928(const Call& c) { (void)c;   const Value l_33913 = c.fn->held_()[0]; const Value A3_33912 = c.fn->held_()[1]; const Value i_33914 = c.fn->held_()[2]; const Value N8_33824 = c.fn->held_()[3];  Value v_33915 = c[0]; Value j_33916 = c[1]; 
return ((less(j_33916, Value(4.0), 0) || less(j_33916, Value((num(lengthOf(l_33913, SITE(40250))) - 4.0)), 3)) ? v_33915 : Value(f3925(A3_33912, i_33914, j_33916, N8_33824)));
}
// wordMesh 106330
Value f4028(Value sc_34394, Value i_34395, Value out10_34396) { Globals& G = *now_; 
Value c2_34397 = get(i_34395, NM(1730), SITE(40924)); Value V5_34398 = Value(array()); Value k_34399 = ({ const Value t66027[] = {get(get(get(sc_34394, NM(4), SITE(40925)), NM(79), SITE(40926)), NM(50), SITE(40927)), get(i_34395, NM(141), SITE(40928))}; call(G.kindOf_641, undefined, t66027, uint32_t(2)); });
Value S37_34401 = element(G.SLABS_606, k_34399); Value own9_34402 = ({ const Value t66029 = S37_34401; !truthy(t66029) ? t66029 : ({ const Value t66028 = Value(function(w4030, "", 0, {S37_34401}, 2)); call(t66028, undefined, nullptr, uint32_t(0)); }); });
for (Walk t66030(({ const Value t66035 = ({ const Value t66034 = ({ const Value t66032 = own9_34402; truthy(t66032) ? t66032 : element(G.HANG_3588, k_34399); }); truthy(t66034) ? t66034 : ({ Value t66033 = G.HANG_3588; element(t66033, get(get(get(sc_34394, NM(4), SITE(40929)), NM(79), SITE(40930)), NM(50), SITE(40931))); }); }); truthy(t66035) ? t66035 : G.FLAT_3589; })); t66030.next();) { const Value t66031 = listOf(t66030.now()); Value road6_34411 = element(t66031, 0.0); Value x_34412 = element(t66031, 1.0); Value o_34413 = element(t66031, 2.0); Value h4_34414 = element(t66031, 3.0); Value z_34415 = element(t66031, 4.0);
{
Value p_34417 = ({ Value t66036 = get(c2_34397, NM(255), SITE(40932)); f4031(t66036, get(c2_34397, NM(257), SITE(40933)), road6_34411, i_34395, x_34412, z_34415, o_34413, h4_34414, sc_34394, out10_34396); }); Value q2_34418 = ({ Value t66037 = get(c2_34397, NM(256), SITE(40934)); f4031(t66037, get(c2_34397, NM(257), SITE(40935)), road6_34411, i_34395, x_34412, z_34415, o_34413, h4_34414, sc_34394, out10_34396); }); Value r_34419 = ({ Value t66038 = get(c2_34397, NM(256), SITE(40936)); f4031(t66038, get(c2_34397, NM(258), SITE(40937)), road6_34411, i_34395, x_34412, z_34415, o_34413, h4_34414, sc_34394, out10_34396); }); Value t_34420 = ({ Value t66039 = get(c2_34397, NM(255), SITE(40938)); f4031(t66039, get(c2_34397, NM(258), SITE(40939)), road6_34411, i_34395, x_34412, z_34415, o_34413, h4_34414, sc_34394, out10_34396); });
for (Walk t66040(listed({listed({p_34417, Value(0.0), Value(1.0)}), listed({q2_34418, Value(1.0), Value(1.0)}), listed({r_34419, Value(1.0), Value(0.0)}), listed({p_34417, Value(0.0), Value(1.0)}), listed({r_34419, Value(1.0), Value(0.0)}), listed({t_34420, Value(0.0), Value(0.0)})})); t66040.next();) { const Value t66041 = listOf(t66040.now()); Value v_34423 = element(t66041, 0.0); Value u_34424 = element(t66041, 1.0); Value w_34425 = element(t66041, 2.0);
(void)({ const Value t66042 = V5_34398; ({ Arr* t66043 = array(3); spread(t66043, v_34423); t66043->push(u_34424); t66043->push(w_34425); const Value t66043r = invoke(t66042, NM(2), SITE(40940), t66043->a, uint32_t(t66043->n)); keep(t66043); t66043r; }); });
}
}
}
return ({ const Value t66044[] = {V5_34398}; construct(global(NM(540), SITE(40941)), t66044, uint32_t(1)); });
}
// function 107151
Value w4072(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_34757 = c.fn->held_()[0]; const double t2_34758 = num(c.fn->held_()[1]);  Value z2_34759 = c[0]; Value j2_34760 = c[1]; 
return ({ const Value t66630[] = {z2_34759, element(r4_34757, j2_34760), Value(t2_34758)}; call(G.mix3_257, undefined, t66630, uint32_t(3)); });
}
// build5 107182
Value f4074(Value sc_34768, Value L3_34769, Value out10_34770, Value t_34771) { Globals& G = *now_; 
Value w_34772 = get(sc_34768, NM(4), SITE(41208)); double a2_34773 = ({ Value t66632 = get(t_34771, NM(78), SITE(41209)); Jmax(num(t66632), num(get(out10_34770, NM(78), SITE(41210)))); }); double b_34774 = ({ Value t66634 = get(t_34771, NM(76), SITE(41211)); Jmin(num(t66634), num(({ Value t66633 = get(out10_34770, NM(78), SITE(41212)); add(t66633, get(out10_34770, NM(59), SITE(41213))); }))); });
if (((b_34774 - a2_34773) < 0.05)) {
return undefined;
}
Value K_34775 = ({ const Value t66635[] = {w_34772, t_34771}; call(G.kitOf2_362, undefined, t66635, uint32_t(2)); }); Value C6_34776 = construct(global(NM(423), SITE(41214)), nullptr, uint32_t(0));
Value tint4_34780 = (({ Value t66636 = element(get(K_34775, NM(242), SITE(41215)), 0.0); less(t66636, add(element(get(K_34775, NM(242), SITE(41216)), 2.0), Value(60.0)), 1); }) ? listed({Value(1.0), Value(0.87), Value(0.66)}) : listed({Value(0.95), Value(1.0), Value(1.0)}));
Value list5_34785 = f29(w_34772, t_34771, (a2_34773 - 4.0), (b_34774 + 4.0), K_34775); Value holes2_34786 = ({ const Value t66637 = list5_34785; ({ const Value t66638[] = {Value(function(w4082, "", 1, {}, 2))}; invoke(t66637, NM(53), SITE(41217), t66638, uint32_t(1)); }); });
Value cut3_34787 = ({ const Value t66639[] = {listed({Value(a2_34773), Value(b_34774)})}; construct(global(NM(483), SITE(41218)), t66639, uint32_t(1)); });
{ Value s2_34822 = ({ Value t66644 = get(t_34771, NM(78), SITE(41219)); add(t66644, Value((({ double t66643 = std::ceil(({ double t66642 = (a2_34773 - num(get(t_34771, NM(78), SITE(41220)))); (t66642 / (G.LAMPS2_363 / 2.0)); })); (t66643 * G.LAMPS2_363); }) / 2.0))); });
for (; less(s2_34822, Value(b_34774), 0); (void)(s2_34822 = ({ Value t66640 = s2_34822; add(t66640, Value((G.LAMPS2_363 / 2.0))); }))) {
if (less(s2_34822, Value(a2_34773), 1)) {
(void)({ const Value t66645 = cut3_34787; ({ const Value t66646[] = {s2_34822}; invoke(t66645, NM(241), SITE(41221), t66646, uint32_t(1)); }); });
}
} }
for (Walk t66647(holes2_34786); t66647.next();) { Value q2_34823 = t66647.now();
for (Walk t66648(listed({Value((-1.0)), Value(1.0)})); t66648.next();) { Value e_34824 = t66648.now();
{
Value s2_34825 = ({ Value t66650 = get(q2_34823, NM(114), SITE(41222)); add(t66650, Value((num(e_34824) * num(get(({ const Value t66649[] = {q2_34823}; call(G.niche_364, undefined, t66649, uint32_t(1)); }), NM(371), SITE(41223)))))); });
if ((less(s2_34825, Value(a2_34773), 1) && less(s2_34825, Value(b_34774), 0))) {
(void)({ const Value t66651 = cut3_34787; ({ const Value t66652[] = {s2_34825}; invoke(t66651, NM(241), SITE(41224), t66652, uint32_t(1)); }); });
}
}
}
}
Value S37_34788 = ({ const Value t66654 = ({ Arr* t66653 = array(1); spread(t66653, cut3_34787); Value{t66653}; }); ({ const Value t66655[] = {Value(function(w4083, "", 2, {}, 2))}; invoke(t66654, NM(68), SITE(41225), t66655, uint32_t(1)); }); });

Value coat3_34791 = (truthy(get(K_34775, NM(1160), SITE(41227))) ? f4078(({ const Value t66656[] = {get(K_34775, NM(1160), SITE(41226)), Value(0.5)}; call(G.dim7_3640, undefined, t66656, uint32_t(2)); }), tint4_34780) : f4078(listed({Value(74.0), Value(73.0), Value(69.0)}), tint4_34780)); Value foot8_34792 = (truthy(get(K_34775, NM(1160), SITE(41229))) ? f4078(({ const Value t66657[] = {({ const Value t66658[] = {get(K_34775, NM(1160), SITE(41228)), Value(0.5)}; call(G.dim7_3640, undefined, t66658, uint32_t(2)); }), listed({Value(40.0), Value(38.0), Value(34.0)}), Value(0.62)}; call(G.mixc8_3641, undefined, t66657, uint32_t(3)); }), tint4_34780) : f4078(listed({Value(58.0), Value(57.0), Value(53.0)}), tint4_34780)); Value roof5_34793 = f4078(listed({Value(58.0), Value(57.0), Value(54.0)}), tint4_34780);
{ double i_34850 = 0.0;
for (; ({ double t66660 = (i_34850 + 1.0); less(Value(t66660), lengthOf(S37_34788, SITE(41230)), 0); }); (i_34850 = (i_34850 + 1.0))) {
{
Value s0_34851 = element(S37_34788, i_34850); Value s1_34852 = element(S37_34788, (i_34850 + 1.0)); double m3_34853 = (num(add(s0_34851, s1_34852)) / 2.0); double l0_34854 = ({ double t66661 = f4079(s0_34851, t_34771); (t66661 * f4081(m3_34853, t_34771, K_34775)); }); double l1_34855 = ({ double t66662 = f4079(s1_34852, t_34771); (t66662 * f4081(m3_34853, t_34771, K_34775)); }); Value p_34856 = f4075(s0_34851, C6_34776, sc_34768, out10_34770); Value q2_34857 = f4075(s1_34852, C6_34776, sc_34768, out10_34770);
(void)({ p_34856; undefined; });
(void)({ q2_34857; undefined; });
for (Walk t66663(listed({Value((-1.0)), Value(1.0)})); t66663.next();) { Value e_34858 = t66663.now();
{
Value hole5_34859 = ({ const Value t66664 = holes2_34786; ({ const Value t66665[] = {Value(function(w4086, "", 1, {e_34858, Value(m3_34853)}, 2))}; invoke(t66664, NM(381), SITE(41231), t66665, uint32_t(1)); }); }); Value H6_34860 = (truthy(hole5_34859) ? get(({ const Value t66666[] = {hole5_34859}; call(G.niche_364, undefined, t66666, uint32_t(1)); }), NM(455), SITE(41232)) : Value(0.0));
if (!truthy(hole5_34859)) {
{
(void)({ double t66669 = G.FOOT_3646; Value t66670 = ({ const Value t66667[] = {foot8_34792, Value((l0_34854 * 0.72))}; call(G.dim7_3640, undefined, t66667, uint32_t(2)); }); f4085(e_34858, s0_34851, s1_34852, Value(0.0), Value(t66669), 0.0, 0.0, t66670, ({ const Value t66668[] = {foot8_34792, Value((l1_34855 * 0.72))}; call(G.dim7_3640, undefined, t66668, uint32_t(2)); }), 18.0, 1.0, L3_34769, C6_34776, sc_34768, out10_34770, t_34771, K_34775); });
(void)({ double t66673 = G.FOOT_3646; double t66674 = G.PANEL3_3645; Value t66675 = ({ const Value t66671[] = {coat3_34791, Value(l0_34854)}; call(G.dim7_3640, undefined, t66671, uint32_t(2)); }); f4085(e_34858, s0_34851, s1_34852, Value(t66673), Value(t66674), 0.0, 0.0, t66675, ({ const Value t66672[] = {coat3_34791, Value(l1_34855)}; call(G.dim7_3640, undefined, t66672, uint32_t(2)); }), 18.0, 1.0, L3_34769, C6_34776, sc_34768, out10_34770, t_34771, K_34775); });
}
} else {
if (less(H6_34860, Value(G.PANEL3_3645), 0)) {
(void)({ double t66678 = G.PANEL3_3645; Value t66679 = ({ const Value t66676[] = {coat3_34791, Value(l0_34854)}; call(G.dim7_3640, undefined, t66676, uint32_t(2)); }); f4085(e_34858, s0_34851, s1_34852, H6_34860, Value(t66678), 0.0, 0.0, t66679, ({ const Value t66677[] = {coat3_34791, Value(l1_34855)}; call(G.dim7_3640, undefined, t66677, uint32_t(2)); }), 18.0, 1.0, L3_34769, C6_34776, sc_34768, out10_34770, t_34771, K_34775); });
}
}
(void)({ double t66682 = G.PANEL3_3645; Value t66683 = ({ const Value t66680[] = {roof5_34793, Value((0.7 * l0_34854))}; call(G.dim7_3640, undefined, t66680, uint32_t(2)); }); f4085(e_34858, s0_34851, s1_34852, Value(t66682), Value(2.75), 0.0, 0.0, t66683, ({ const Value t66681[] = {roof5_34793, Value((0.7 * l1_34855))}; call(G.dim7_3640, undefined, t66681, uint32_t(2)); }), MISSING, MISSING, L3_34769, C6_34776, sc_34768, out10_34770, t_34771, K_34775); });
(void)({ double t66686 = (G.PANEL3_3645 - 0.04); double t66687 = (G.PANEL3_3645 + 0.08); Value t66688 = f4078(({ const Value t66684[] = {listed({Value(96.0), Value(98.0), Value(98.0)}), Value(l0_34854)}; call(G.dim7_3640, undefined, t66684, uint32_t(2)); }), tint4_34780); f4085(e_34858, s0_34851, s1_34852, Value(t66686), Value(t66687), 0.05, 0.05, t66688, f4078(({ const Value t66685[] = {listed({Value(96.0), Value(98.0), Value(98.0)}), Value(l1_34855)}; call(G.dim7_3640, undefined, t66685, uint32_t(2)); }), tint4_34780), MISSING, MISSING, L3_34769, C6_34776, sc_34768, out10_34770, t_34771, K_34775); });
if (truthy(({ const Value t66689 = get(K_34775, NM(49), SITE(41233)); !truthy(t66689) ? t66689 : Value(!truthy(hole5_34859)); }))) {
(void)({ double t66692 = G.FOOT_3646; double t66693 = (G.FOOT_3646 + 0.16); Value t66694 = f4078(({ const Value t66690[] = {get(K_34775, NM(49), SITE(41234)), Value((0.55 * l0_34854))}; call(G.dim7_3640, undefined, t66690, uint32_t(2)); }), tint4_34780); f4085(e_34858, s0_34851, s1_34852, Value(t66692), Value(t66693), 0.03, 0.03, t66694, f4078(({ const Value t66691[] = {get(K_34775, NM(49), SITE(41235)), Value((0.55 * l1_34855))}; call(G.dim7_3640, undefined, t66691, uint32_t(2)); }), tint4_34780), MISSING, MISSING, L3_34769, C6_34776, sc_34768, out10_34770, t_34771, K_34775); });
}
(void)({ double t66697 = G.KERB3_3647; Value t66698 = f4078(({ const Value t66695[] = {listed({Value(62.0), Value(62.0), Value(60.0)}), Value(l0_34854)}; call(G.dim7_3640, undefined, t66695, uint32_t(2)); }), tint4_34780); f4085(e_34858, s0_34851, s1_34852, Value(0.17), Value(0.17), 0.0, t66697, t66698, f4078(({ const Value t66696[] = {listed({Value(62.0), Value(62.0), Value(60.0)}), Value(l1_34855)}; call(G.dim7_3640, undefined, t66696, uint32_t(2)); }), tint4_34780), MISSING, MISSING, L3_34769, C6_34776, sc_34768, out10_34770, t_34771, K_34775); });
if (!truthy(get(K_34775, NM(1501), SITE(41236)))) {
(void)({ double t66701 = G.KERB3_3647; double t66702 = G.KERB3_3647; Value t66703 = f4078(({ const Value t66699[] = {listed({Value(112.0), Value(111.0), Value(104.0)}), Value(l0_34854)}; call(G.dim7_3640, undefined, t66699, uint32_t(2)); }), tint4_34780); f4085(e_34858, s0_34851, s1_34852, Value((-0.12)), Value(0.17), t66701, t66702, t66703, f4078(({ const Value t66700[] = {listed({Value(112.0), Value(111.0), Value(104.0)}), Value(l1_34855)}; call(G.dim7_3640, undefined, t66700, uint32_t(2)); }), tint4_34780), MISSING, MISSING, L3_34769, C6_34776, sc_34768, out10_34770, t_34771, K_34775); });
}
}
}
}
} }
if (truthy(get(K_34775, NM(1501), SITE(41237)))) {
{ double n3_34862 = std::floor(((a2_34773 - num(get(t_34771, NM(78), SITE(41238)))) / 2.5));
for (; less(({ Value t66705 = get(t_34771, NM(78), SITE(41239)); add(t66705, Value((n3_34862 * 2.5))); }), Value((b_34774 - 0.01)), 0); (n3_34862 = (n3_34862 + 1.0))) {
{
double s2_34863 = Jmax(a2_34773, num(({ Value t66706 = get(t_34771, NM(78), SITE(41240)); add(t66706, Value((n3_34862 * 2.5))); }))); double s1_34864 = Jmin(b_34774, num(add(({ Value t66707 = get(t_34771, NM(78), SITE(41241)); add(t66707, Value((n3_34862 * 2.5))); }), Value(2.5)))); double l_34865 = f4079(Value((s2_34863 + 1.2)), t_34771);
for (Walk t66708(listed({Value((-1.0)), Value(1.0)})); t66708.next();) { Value e_34866 = t66708.now();
(void)({ double t66713 = G.KERB3_3647; double t66714 = G.KERB3_3647; Value t66715 = f4078(({ const Value t66709[] = {({ Value t66710 = get(K_34775, NM(1501), SITE(41242)); element(t66710, double(i32(n3_34862) & i32(1.0))); }), Value((0.62 * l_34865))}; call(G.dim7_3640, undefined, t66709, uint32_t(2)); }), tint4_34780); f4085(e_34866, Value(s2_34863), Value(s1_34864), Value((-0.12)), Value(0.17), t66713, t66714, t66715, f4078(({ const Value t66711[] = {({ Value t66712 = get(K_34775, NM(1501), SITE(41243)); element(t66712, double(i32(n3_34862) & i32(1.0))); }), Value((0.62 * l_34865))}; call(G.dim7_3640, undefined, t66711, uint32_t(2)); }), tint4_34780), MISSING, MISSING, L3_34769, C6_34776, sc_34768, out10_34770, t_34771, K_34775); });
}
}
} }
}
for (Walk t66716(listed({listed({get(t_34771, NM(78), SITE(41244)), Value(equal(Value(a2_34773), get(t_34771, NM(78), SITE(41245))))}), listed({get(t_34771, NM(76), SITE(41246)), Value(equal(Value(b_34774), get(t_34771, NM(76), SITE(41247))))})})); t66716.next();) { const Value t66717 = listOf(t66716.now()); Value s2_34867 = element(t66717, 0.0); Value on13_34868 = element(t66717, 1.0);
if (truthy(on13_34868)) {
{
Value p_34869 = f4075(s2_34867, C6_34776, sc_34768, out10_34770);
for (Walk t66718(listed({Value((-1.0)), Value(1.0)})); t66718.next();) { Value e_34870 = t66718.now();
{
Value o0_34871 = f4077(p_34869, e_34870); double o1_34872 = (num(o0_34871) - (num(e_34870) * G.KERB3_3647));
(void)({ const Value t66719 = L3_34769; ({ const Value t66720[] = {f4076(p_34869, o0_34871, Value((-0.5)), out10_34770), f4076(p_34869, Value(o1_34872), Value((-0.5)), out10_34770), f4076(p_34869, Value(o1_34872), Value(0.17), out10_34770), f4076(p_34869, o0_34871, Value(0.17), out10_34770), listed({Value(142.0), Value(141.0), Value(134.0)}), Value(3.0)}; invoke(t66719, NM(1663), SITE(41248), t66720, uint32_t(6)); }); });
}
}
}
}
}
double N8_34794 = 26.0; Value SN_34797 = Value(array()); Value CS_34798 = Value(array());
{ double j_34875 = 0.0;
for (; (j_34875 <= N8_34794); (j_34875 = (j_34875 + 1.0))) {
{
(void)({ double t66723 = j_34875; ({ const double t66722 = Jpow(Jmax(0.0, std::sin(((M_PI * j_34875) / N8_34794))), 0.92); put(SN_34797, Value(t66723), Value(t66722)); t66722; }); });
(void)({ double t66725 = j_34875; ({ const double t66724 = (-std::cos(((M_PI * j_34875) / N8_34794))); put(CS_34798, Value(t66725), Value(t66724)); t66724; }); });
}
} }


Value rowsOf2_34802 = (truthy(get(K_34775, NM(34), SITE(41249))) ? listed({Value((-3.2)), Value(3.2)}) : listed({Value(0.0)}));
{
Value cuts2_34901 = listed({Value(a2_34773)});
{ Value s2_34903 = ({ Value t66730 = get(t_34771, NM(78), SITE(41250)); add(t66730, Value((({ double t66729 = (std::floor(({ double t66728 = (a2_34773 - num(get(t_34771, NM(78), SITE(41251)))); (t66728 / (G.LAMPS2_363 / 4.0)); })) + 1.0); (t66729 * G.LAMPS2_363); }) / 4.0))); });
for (; less(s2_34903, Value((b_34774 - 0.05)), 0); (void)(s2_34903 = ({ Value t66726 = s2_34903; add(t66726, Value((G.LAMPS2_363 / 4.0))); }))) {
if (less(s2_34903, Value((a2_34773 + 0.05)), 1)) {
(void)({ const Value t66731 = cuts2_34901; ({ const Value t66732[] = {s2_34903}; invoke(t66731, NM(2), SITE(41252), t66732, uint32_t(1)); }); });
}
} }
(void)({ const Value t66733 = cuts2_34901; ({ const Value t66734[] = {Value(b_34774)}; invoke(t66733, NM(2), SITE(41253), t66734, uint32_t(1)); }); });
Value was_34902 = null;
for (Walk t66735(cuts2_34901); t66735.next();) { Value s2_34904 = t66735.now();
{
Value p_34905 = f4075(s2_34904, C6_34776, sc_34768, out10_34770); double r_34906 = f4088(p_34905); double g2_34907 = f4090(p_34905); Value P15_34908 = Value(array()); Value c2_34909 = Value(array()); Value w2_34910 = Value(array()); double x_34911 = f4084(s2_34904, t_34771, K_34775);
{ double j_34912 = 0.0;
for (; (j_34912 <= N8_34794); (j_34912 = (j_34912 + 1.0))) {
{
double o_34913 = (num(element(CS_34798, j_34912)) * r_34906); double h4_34914 = (2.75 + (2.95 * num(element(SN_34797, j_34912)))); Value up6_34915 = ({ const Value t66737[] = {Value(((h4_34914 - 2.75) / 2.95))}; call(G.clamp4_256, undefined, t66737, uint32_t(1)); }); double soot_34916 = (1.0 - ({ double t66740 = (0.16 * num(({ const Value t66738[] = {Value(double(i32(num(get(t_34771, NM(78), SITE(41254)))) | i32(0.0))), Value((1245.0 + Jmod(j_34912, 5.0))), Value(std::floor(((num(s2_34904) - num(get(t_34771, NM(78), SITE(41255)))) / 9.0)))}; call(G.hash_260, undefined, t66738, uint32_t(3)); }))); (t66740 * num(({ const Value t66739[] = {up6_34915, Value(0.5), Value(1.0)}; call(G.ease_259, undefined, t66739, uint32_t(3)); }))); }));
(void)({ const Value t66741 = P15_34908; ({ const Value t66742[] = {f4076(p_34905, Value((f4087(p_34905) + o_34913)), Value(h4_34914), out10_34770)}; invoke(t66741, NM(2), SITE(41256), t66742, uint32_t(1)); }); });
(void)({ const Value t66743 = c2_34909; ({ const Value t66744[] = {({ const Value t66745[] = {roof5_34793, Value((({ double t66747 = ({ double t66746 = (0.5 + (0.34 * Jpow((1.0 - num(up6_34915)), 1.5))); (t66746 + (0.16 * f4079(s2_34904, t_34771))); }); (t66747 + (1.15 * f4092(o_34913, h4_34914, s2_34904, t_34771, rowsOf2_34802))); }) * soot_34916))}; call(G.dim7_3640, undefined, t66745, uint32_t(2)); })}; invoke(t66743, NM(2), SITE(41257), t66744, uint32_t(1)); }); });
double f3_34917 = (j_34912 / N8_34794);
(void)({ const Value t66748 = w2_34910; ({ const Value t66749[] = {listed({Value(x_34911), ((f3_34917 < 0.5) ? ({ const Value t66750[] = {Value(2.75), Value(g2_34907), Value((f3_34917 * 2.0))}; call(G.mix3_257, undefined, t66750, uint32_t(3)); }) : add(({ const Value t66751[] = {Value(g2_34907), Value(2.75), Value(((f3_34917 * 2.0) - 1.0))}; call(G.mix3_257, undefined, t66751, uint32_t(3)); }), Value((40.0 * 0.0))))})}; invoke(t66748, NM(2), SITE(41258), t66749, uint32_t(1)); }); });
}
} }
if (truthy(was_34902)) {
{ double j_34918 = 0.0;
for (; (j_34918 < N8_34794); (j_34918 = (j_34918 + 1.0))) {
{
Value A3_34919 = was_34902;
(void)({ const Value t66753 = L3_34769; ({ Arr* t66754 = array(4); t66754->push(({ Value t66755 = get(A3_34919, NM(794), SITE(41259)); element(t66755, j_34918); })); t66754->push(({ Value t66756 = get(A3_34919, NM(160), SITE(41260)); element(t66756, j_34918); })); t66754->push(Value(18.0)); spread(t66754, ({ Value t66757 = get(A3_34919, NM(4), SITE(41261)); element(t66757, j_34918); })); const Value t66754r = invoke(t66753, NM(477), SITE(41262), t66754->a, uint32_t(t66754->n)); keep(t66754); t66754r; }); });
(void)({ const Value t66758 = L3_34769; ({ Arr* t66759 = array(4); t66759->push(element(P15_34908, j_34918)); t66759->push(element(c2_34909, j_34918)); t66759->push(Value(18.0)); spread(t66759, element(w2_34910, j_34918)); const Value t66759r = invoke(t66758, NM(477), SITE(41263), t66759->a, uint32_t(t66759->n)); keep(t66759); t66759r; }); });
(void)({ const Value t66760 = L3_34769; ({ Arr* t66761 = array(4); t66761->push(element(P15_34908, (j_34918 + 1.0))); t66761->push(element(c2_34909, (j_34918 + 1.0))); t66761->push(Value(18.0)); spread(t66761, element(w2_34910, (j_34918 + 1.0))); const Value t66761r = invoke(t66760, NM(477), SITE(41264), t66761->a, uint32_t(t66761->n)); keep(t66761); t66761r; }); });
(void)({ const Value t66762 = L3_34769; ({ Arr* t66763 = array(4); t66763->push(({ Value t66764 = get(A3_34919, NM(794), SITE(41265)); element(t66764, j_34918); })); t66763->push(({ Value t66765 = get(A3_34919, NM(160), SITE(41266)); element(t66765, j_34918); })); t66763->push(Value(18.0)); spread(t66763, ({ Value t66766 = get(A3_34919, NM(4), SITE(41267)); element(t66766, j_34918); })); const Value t66763r = invoke(t66762, NM(477), SITE(41268), t66763->a, uint32_t(t66763->n)); keep(t66763); t66763r; }); });
(void)({ const Value t66767 = L3_34769; ({ Arr* t66768 = array(4); t66768->push(element(P15_34908, (j_34918 + 1.0))); t66768->push(element(c2_34909, (j_34918 + 1.0))); t66768->push(Value(18.0)); spread(t66768, element(w2_34910, (j_34918 + 1.0))); const Value t66768r = invoke(t66767, NM(477), SITE(41269), t66768->a, uint32_t(t66768->n)); keep(t66768); t66768r; }); });
(void)({ const Value t66769 = L3_34769; ({ Arr* t66770 = array(4); t66770->push(({ Value t66771 = get(A3_34919, NM(794), SITE(41270)); element(t66771, (j_34918 + 1.0)); })); t66770->push(({ Value t66772 = get(A3_34919, NM(160), SITE(41271)); element(t66772, (j_34918 + 1.0)); })); t66770->push(Value(18.0)); spread(t66770, ({ Value t66773 = get(A3_34919, NM(4), SITE(41272)); element(t66773, (j_34918 + 1.0)); })); const Value t66770r = invoke(t66769, NM(477), SITE(41273), t66770->a, uint32_t(t66770->n)); keep(t66770); t66770r; }); });
}
} }
}
(void)(was_34902 = made(SHAPE(610), {P15_34908, c2_34909, w2_34910}));
}
}
}
if (truthy(get(K_34775, NM(66), SITE(41274)))) {
{ double n3_34920 = std::ceil(((a2_34773 - num(get(t_34771, NM(78), SITE(41275)))) / 4.0));
for (; less(({ Value t66775 = get(t_34771, NM(78), SITE(41276)); add(t66775, Value((n3_34920 * 4.0))); }), Value((b_34774 - 0.3)), 0); (n3_34920 = (n3_34920 + 1.0))) {
{
Value s2_34921 = ({ Value t66776 = get(t_34771, NM(78), SITE(41277)); add(t66776, Value((n3_34920 * 4.0))); }); double l_34922 = f4079(s2_34921, t_34771);
if (((n3_34920 < 1.0) || less(s2_34921, Value(a2_34773), 0))) {
continue;
}
(void)({ Value t66778 = add(s2_34921, Value(0.16)); f4091(s2_34921, t66778, 0.13, f4078(({ const Value t66777[] = {listed({Value(92.0), Value(84.0), Value(74.0)}), Value(l_34922)}; call(G.dim7_3640, undefined, t66777, uint32_t(2)); }), tint4_34780), Value(0.0), MISSING, MISSING, MISSING, N8_34794, L3_34769, C6_34776, sc_34768, out10_34770); });
Value p_34923 = f4075(s2_34921, C6_34776, sc_34768, out10_34770);
{ double j_34924 = 0.0;
for (; (j_34924 < N8_34794); (j_34924 = (j_34924 + 1.0))) {
(void)({ const Value t66780 = L3_34769; ({ const Value t66781[] = {f4089(p_34923, Value((j_34924 / N8_34794)), Value(0.0), out10_34770), f4089(p_34923, Value(((j_34924 + 1.0) / N8_34794)), Value(0.0), out10_34770), f4089(p_34923, Value(((j_34924 + 1.0) / N8_34794)), Value(0.13), out10_34770), f4089(p_34923, Value((j_34924 / N8_34794)), Value(0.13), out10_34770), f4078(({ const Value t66782[] = {listed({Value(46.0), Value(41.0), Value(36.0)}), Value(l_34922)}; call(G.dim7_3640, undefined, t66782, uint32_t(2)); }), tint4_34780), Value(18.0)}; invoke(t66780, NM(1663), SITE(41278), t66781, uint32_t(6)); }); });
} }
for (Walk t66783(listed({Value((-1.0)), Value(1.0)})); t66783.next();) { Value e_34925 = t66783.now();
(void)({ Value t66786 = add(s2_34921, Value(0.16)); Value t66787 = f4078(({ const Value t66784[] = {listed({Value(92.0), Value(84.0), Value(74.0)}), Value(l_34922)}; call(G.dim7_3640, undefined, t66784, uint32_t(2)); }), tint4_34780); f4085(e_34925, s2_34921, t66786, Value(0.17), Value(2.75), 0.13, 0.13, t66787, f4078(({ const Value t66785[] = {listed({Value(92.0), Value(84.0), Value(74.0)}), Value(l_34922)}; call(G.dim7_3640, undefined, t66785, uint32_t(2)); }), tint4_34780), MISSING, MISSING, L3_34769, C6_34776, sc_34768, out10_34770, t_34771, K_34775); });
}
}
} }
}
double U0_34804 = 0.165; double U1_34805 = (U0_34804 + (0.4 / ((M_PI * (f4088(f4075(Value(a2_34773), C6_34776, sc_34768, out10_34770)) + 2.95)) / 2.0)));
{ double n3_34926 = std::floor(((a2_34773 - num(get(t_34771, NM(78), SITE(41279)))) / 6.0));
for (; less(({ Value t66789 = get(t_34771, NM(78), SITE(41280)); add(t66789, Value((n3_34926 * 6.0))); }), Value((b_34774 - 0.01)), 0); (n3_34926 = (n3_34926 + 1.0))) {
{
double s0_34927 = Jmax(a2_34773, num(({ Value t66790 = get(t_34771, NM(78), SITE(41281)); add(t66790, Value((n3_34926 * 6.0))); }))); double s1_34928 = Jmin(b_34774, num(add(({ Value t66791 = get(t_34771, NM(78), SITE(41282)); add(t66791, Value((n3_34926 * 6.0))); }), Value(6.0))));
if (((s1_34928 - s0_34927) < 0.05)) {
continue;
}
Value p_34929 = f4075(Value(s0_34927), C6_34776, sc_34768, out10_34770); Value q2_34930 = f4075(Value(s1_34928), C6_34776, sc_34768, out10_34770); double l0_34931 = f4079(Value(s0_34927), t_34771); double l1_34932 = f4079(Value(s1_34928), t_34771);
for (Walk t66792(listed({Value(function(w4093, "", 1, {}, 2)), Value(function(w4094, "", 1, {}, 2))})); t66792.next();) { Value f3_34935 = t66792.now();
{
for (Walk t66793(listed({listed({Value(U0_34804), Value(0.24), Value(U1_34805), Value(0.24), Value(0.5)}), listed({Value(U0_34804), Value(0.24), Value(U0_34804), Value(0.17), Value(0.74)}), listed({Value(U1_34805), Value(0.24), Value(U1_34805), Value(0.17), Value(0.4)})})); t66793.next();) { const Value t66794 = listOf(t66793.now()); Value u0_34936 = element(t66794, 0.0); Value d0_34937 = element(t66794, 1.0); Value u1_34938 = element(t66794, 2.0); Value d1_34939 = element(t66794, 3.0); Value k_34940 = element(t66794, 4.0);
{
Value c0_34941 = f4078(({ const Value t66795[] = {listed({Value(112.0), Value(114.0), Value(112.0)}), Value((num(k_34940) * l0_34931))}; call(G.dim7_3640, undefined, t66795, uint32_t(2)); }), tint4_34780); Value c1_34942 = f4078(({ const Value t66796[] = {listed({Value(112.0), Value(114.0), Value(112.0)}), Value((num(k_34940) * l1_34932))}; call(G.dim7_3640, undefined, t66796, uint32_t(2)); }), tint4_34780); Value A3_34943 = f4089(p_34929, ({ const Value t66797[] = {u0_34936}; call(f3_34935, undefined, t66797, uint32_t(1)); }), d0_34937, out10_34770); Value B13_34944 = f4089(q2_34930, ({ const Value t66798[] = {u0_34936}; call(f3_34935, undefined, t66798, uint32_t(1)); }), d0_34937, out10_34770); Value D10_34945 = f4089(q2_34930, ({ const Value t66799[] = {u1_34938}; call(f3_34935, undefined, t66799, uint32_t(1)); }), d1_34939, out10_34770); Value E2_34946 = f4089(p_34929, ({ const Value t66800[] = {u1_34938}; call(f3_34935, undefined, t66800, uint32_t(1)); }), d1_34939, out10_34770);
(void)({ const Value t66801 = L3_34769; ({ const Value t66802[] = {A3_34943, c0_34941, Value(18.0)}; invoke(t66801, NM(477), SITE(41283), t66802, uint32_t(3)); }); });
(void)({ const Value t66803 = L3_34769; ({ const Value t66804[] = {B13_34944, c1_34942, Value(18.0)}; invoke(t66803, NM(477), SITE(41284), t66804, uint32_t(3)); }); });
(void)({ const Value t66805 = L3_34769; ({ const Value t66806[] = {D10_34945, c1_34942, Value(18.0)}; invoke(t66805, NM(477), SITE(41285), t66806, uint32_t(3)); }); });
(void)({ const Value t66807 = L3_34769; ({ const Value t66808[] = {A3_34943, c0_34941, Value(18.0)}; invoke(t66807, NM(477), SITE(41286), t66808, uint32_t(3)); }); });
(void)({ const Value t66809 = L3_34769; ({ const Value t66810[] = {D10_34945, c1_34942, Value(18.0)}; invoke(t66809, NM(477), SITE(41287), t66810, uint32_t(3)); }); });
(void)({ const Value t66811 = L3_34769; ({ const Value t66812[] = {E2_34946, c0_34941, Value(18.0)}; invoke(t66811, NM(477), SITE(41288), t66812, uint32_t(3)); }); });
}
}
}
}
}
} }
{ double n3_34947 = std::ceil(((a2_34773 - num(get(t_34771, NM(78), SITE(41289)))) / 3.0));
for (; less(({ Value t66814 = get(t_34771, NM(78), SITE(41290)); add(t66814, Value((n3_34947 * 3.0))); }), Value((b_34774 - 0.2)), 0); (n3_34947 = (n3_34947 + 1.0))) {
{
Value s2_34948 = ({ Value t66815 = get(t_34771, NM(78), SITE(41291)); add(t66815, Value((n3_34947 * 3.0))); });
if (((n3_34947 < 1.0) || less(s2_34948, Value(a2_34773), 0))) {
continue;
}
Value p_34949 = f4075(s2_34948, C6_34776, sc_34768, out10_34770); Value q2_34950 = f4075(add(s2_34948, Value(0.07)), C6_34776, sc_34768, out10_34770); Value c2_34951 = f4078(({ const Value t66816[] = {listed({Value(70.0), Value(71.0), Value(70.0)}), Value(f4079(s2_34948, t_34771))}; call(G.dim7_3640, undefined, t66816, uint32_t(2)); }), tint4_34780);
for (Walk t66817(listed({Value(function(w4095, "", 1, {}, 2)), Value(function(w4096, "", 1, {}, 2))})); t66817.next();) { Value f3_34954 = t66817.now();
{
for (Walk t66818(listed({Value((U0_34804 - 0.004)), Value((U1_34805 + 0.004))})); t66818.next();) { Value u_34955 = t66818.now();
(void)({ const Value t66819 = L3_34769; ({ const Value t66820[] = {f4089(p_34949, ({ const Value t66821[] = {u_34955}; call(f3_34954, undefined, t66821, uint32_t(1)); }), Value(0.0), out10_34770), f4089(p_34949, ({ const Value t66822[] = {add(u_34955, Value(0.004))}; call(f3_34954, undefined, t66822, uint32_t(1)); }), Value(0.0), out10_34770), f4089(p_34949, ({ const Value t66823[] = {add(u_34955, Value(0.004))}; call(f3_34954, undefined, t66823, uint32_t(1)); }), Value(0.26), out10_34770), f4089(p_34949, ({ const Value t66824[] = {u_34955}; call(f3_34954, undefined, t66824, uint32_t(1)); }), Value(0.26), out10_34770), c2_34951, Value(18.0)}; invoke(t66819, NM(1663), SITE(41292), t66820, uint32_t(6)); }); });
}
(void)({ const Value t66825 = L3_34769; ({ const Value t66826[] = {f4089(p_34949, ({ const Value t66827[] = {Value((U0_34804 - 0.004))}; call(f3_34954, undefined, t66827, uint32_t(1)); }), Value(0.26), out10_34770), f4089(p_34949, ({ const Value t66828[] = {Value((U1_34805 + 0.008))}; call(f3_34954, undefined, t66828, uint32_t(1)); }), Value(0.26), out10_34770), f4089(q2_34950, ({ const Value t66829[] = {Value((U1_34805 + 0.008))}; call(f3_34954, undefined, t66829, uint32_t(1)); }), Value(0.26), out10_34770), f4089(q2_34950, ({ const Value t66830[] = {Value((U0_34804 - 0.004))}; call(f3_34954, undefined, t66830, uint32_t(1)); }), Value(0.26), out10_34770), c2_34951, Value(18.0)}; invoke(t66825, NM(1663), SITE(41293), t66826, uint32_t(6)); }); });
}
}
if ((Jmod(n3_34947, 4.0) == 0.0)) {
{
Value g_34956 = f4078(({ const Value t66831[] = {listed({Value(88.0), Value(88.0), Value(84.0)}), Value(f4079(s2_34948, t_34771))}; call(G.dim7_3640, undefined, t66831, uint32_t(2)); }), tint4_34780);
for (Walk t66832(rowsOf2_34802); t66832.next();) { Value r_34957 = t66832.now();
{
double e_34958 = (less(r_34957, Value(0.0), 0) ? 0.0 : 1.0); double u1_34959 = (std::acos(num(({ const Value t66833[] = {Value(({ double t66834 = (-num(r_34957)); (t66834 / f4088(p_34949)); })), Value((-1.0)), Value(1.0)}; call(G.clamp4_256, undefined, t66833, uint32_t(3)); }))) / M_PI);
(void)({ Value t66835 = add(s2_34948, Value(0.8)); f4091(t66835, add(s2_34948, Value(0.87)), 0.06, g_34956, Value(0.0), (truthy(e_34958) ? u1_34959 : U1_34805), (truthy(e_34958) ? (1.0 - U1_34805) : u1_34959), 9.0, N8_34794, L3_34769, C6_34776, sc_34768, out10_34770); });
}
}
}
}
if ((Jmod(n3_34947, 16.0) == 7.0)) {
for (Walk t66836(listed({Value(function(w4097, "", 1, {}, 2)), Value(function(w4098, "", 1, {}, 2))})); t66836.next();) { Value f3_34962 = t66836.now();
{
Value z_34963 = f4075(add(s2_34948, Value(0.5)), C6_34776, sc_34768, out10_34770); Value c1_34964 = f4078(({ const Value t66837[] = {listed({Value(112.0), Value(114.0), Value(112.0)}), Value(f4079(s2_34948, t_34771))}; call(G.dim7_3640, undefined, t66837, uint32_t(2)); }), tint4_34780); double u0_34965 = 0.225; double u1_34966 = 0.25;
(void)({ const Value t66838 = L3_34769; ({ const Value t66839[] = {f4089(p_34949, ({ const Value t66840[] = {Value(u0_34965)}; call(f3_34962, undefined, t66840, uint32_t(1)); }), Value(0.05), out10_34770), f4089(p_34949, ({ const Value t66841[] = {Value(u1_34966)}; call(f3_34962, undefined, t66841, uint32_t(1)); }), Value(0.05), out10_34770), f4089(p_34949, ({ const Value t66842[] = {Value(u1_34966)}; call(f3_34962, undefined, t66842, uint32_t(1)); }), Value(0.42), out10_34770), f4089(p_34949, ({ const Value t66843[] = {Value(u0_34965)}; call(f3_34962, undefined, t66843, uint32_t(1)); }), Value(0.42), out10_34770), ({ const Value t66844[] = {c1_34964, Value(0.8)}; call(G.dim7_3640, undefined, t66844, uint32_t(2)); }), Value(18.0)}; invoke(t66838, NM(1663), SITE(41294), t66839, uint32_t(6)); }); });
(void)({ const Value t66845 = L3_34769; ({ const Value t66846[] = {f4089(p_34949, ({ const Value t66847[] = {Value(u0_34965)}; call(f3_34962, undefined, t66847, uint32_t(1)); }), Value(0.42), out10_34770), f4089(p_34949, ({ const Value t66848[] = {Value(u1_34966)}; call(f3_34962, undefined, t66848, uint32_t(1)); }), Value(0.42), out10_34770), f4089(z_34963, ({ const Value t66849[] = {Value(u1_34966)}; call(f3_34962, undefined, t66849, uint32_t(1)); }), Value(0.42), out10_34770), f4089(z_34963, ({ const Value t66850[] = {Value(u0_34965)}; call(f3_34962, undefined, t66850, uint32_t(1)); }), Value(0.42), out10_34770), ({ const Value t66851[] = {c1_34964, Value(0.45)}; call(G.dim7_3640, undefined, t66851, uint32_t(2)); }), Value(18.0)}; invoke(t66845, NM(1663), SITE(41295), t66846, uint32_t(6)); }); });
}
}
}
}
} }
{ double n3_34967 = std::floor(((a2_34773 - num(get(t_34771, NM(78), SITE(41296)))) / 7.0));
for (; less(({ Value t66853 = get(t_34771, NM(78), SITE(41297)); add(t66853, Value((n3_34967 * 7.0))); }), Value((b_34774 - 4.0)), 0); (n3_34967 = (n3_34967 + 1.0))) {
{
Value s2_34968 = ({ Value t66854 = get(t_34771, NM(78), SITE(41298)); add(t66854, Value((n3_34967 * 7.0))); }); Value h1_34969 = ({ const Value t66855[] = {Value(double(i32(num(get(t_34771, NM(78), SITE(41299)))) | i32(0.0))), Value(1247.0), Value(n3_34967)}; call(G.hash_260, undefined, t66855, uint32_t(3)); }); Value h22_34970 = ({ const Value t66856[] = {Value(double(i32(num(get(t_34771, NM(78), SITE(41300)))) | i32(0.0))), Value(1248.0), Value(n3_34967)}; call(G.hash_260, undefined, t66856, uint32_t(3)); }); Value h32_34971 = ({ const Value t66857[] = {Value(double(i32(num(get(t_34771, NM(78), SITE(41301)))) | i32(0.0))), Value(1249.0), Value(n3_34967)}; call(G.hash_260, undefined, t66857, uint32_t(3)); });
if ((((n3_34967 < 1.0) || less(s2_34968, Value(a2_34773), 0)) || less(h1_34969, Value(0.5), 1))) {
continue;
}
double u0_34972 = (0.06 + (0.8 * num(h22_34970))); bool lime_34973 = less(h32_34971, Value(0.35), 0); double l_34974 = (0.95 * f4079(s2_34968, t_34771)); Value c2_34975 = ({ const Value t66858[] = {roof5_34793, Value(((lime_34973 ? 1.26 : 0.78) * l_34974))}; call(G.dim7_3640, undefined, t66858, uint32_t(2)); });
if (less(h1_34969, Value(0.13), 0)) {
(void)({ Value t66861 = ({ Value t66859 = add(s2_34968, Value(1.2)); add(t66859, Value((2.0 * num(h32_34971)))); }); f4091(s2_34968, t66861, 0.015, ({ const Value t66860[] = {roof5_34793, Value((0.84 * l_34974))}; call(G.dim7_3640, undefined, t66860, uint32_t(2)); }), Value(0.0), u0_34972, Jmin(0.95, (u0_34972 + 0.12)), MISSING, N8_34794, L3_34769, C6_34776, sc_34768, out10_34770); });
} else {
{
double w0_34976 = (0.25 + (1.1 * num(h32_34971))); bool up6_34977 = (u0_34972 < 0.5);
{ double k_34978 = 0.0;
for (; (k_34978 < 5.0); (k_34978 = (k_34978 + 1.0))) {
{
double y02_34979 = (up6_34977 ? (u0_34972 - (0.034 * k_34978)) : (u0_34972 + (0.034 * k_34978))); double y12_34980 = (up6_34977 ? (y02_34979 - 0.034) : (y02_34979 + 0.034));
if (((y12_34980 < 0.003) || (y12_34980 > 0.997))) {
break;
}
Value q0_34982 = f4075(Value(({ Value t66863 = add(s2_34968, Value(0.8)); (num(t66863) - f4099(k_34978, 1.0, w0_34976)); })), C6_34776, sc_34768, out10_34770); Value q1_34983 = f4075(({ Value t66864 = add(s2_34968, Value(0.8)); add(t66864, Value(f4099(k_34978, 1.0, w0_34976))); }), C6_34776, sc_34768, out10_34770); Value z0_34984 = f4075(Value(({ Value t66865 = add(s2_34968, Value(0.8)); (num(t66865) - f4099((k_34978 + 1.0), 1.0, w0_34976)); })), C6_34776, sc_34768, out10_34770); Value z1_34985 = f4075(({ Value t66866 = add(s2_34968, Value(0.8)); add(t66866, Value(f4099((k_34978 + 1.0), 1.0, w0_34976))); }), C6_34776, sc_34768, out10_34770); Value ca_34986 = ({ const Value t66867[] = {c2_34975, ({ const Value t66868[] = {roof5_34793, Value(l_34974)}; call(G.dim7_3640, undefined, t66868, uint32_t(2)); }), Value((k_34978 / 5.0))}; call(G.mixc8_3641, undefined, t66867, uint32_t(3)); }); Value cb_34987 = ({ const Value t66869[] = {c2_34975, ({ const Value t66870[] = {roof5_34793, Value(l_34974)}; call(G.dim7_3640, undefined, t66870, uint32_t(2)); }), Value(((k_34978 + 1.0) / 5.0))}; call(G.mixc8_3641, undefined, t66869, uint32_t(3)); }); Value A3_34988 = f4089(q0_34982, Value(y02_34979), Value(0.015), out10_34770); Value B13_34989 = f4089(q1_34983, Value(y02_34979), Value(0.015), out10_34770); Value D10_34990 = f4089(z1_34985, Value(y12_34980), Value(0.015), out10_34770); Value E2_34991 = f4089(z0_34984, Value(y12_34980), Value(0.015), out10_34770);
(void)({ const Value t66871 = L3_34769; ({ const Value t66872[] = {A3_34988, ca_34986, Value(18.0)}; invoke(t66871, NM(477), SITE(41302), t66872, uint32_t(3)); }); });
(void)({ const Value t66873 = L3_34769; ({ const Value t66874[] = {B13_34989, ca_34986, Value(18.0)}; invoke(t66873, NM(477), SITE(41303), t66874, uint32_t(3)); }); });
(void)({ const Value t66875 = L3_34769; ({ const Value t66876[] = {D10_34990, cb_34987, Value(18.0)}; invoke(t66875, NM(477), SITE(41304), t66876, uint32_t(3)); }); });
(void)({ const Value t66877 = L3_34769; ({ const Value t66878[] = {A3_34988, ca_34986, Value(18.0)}; invoke(t66877, NM(477), SITE(41305), t66878, uint32_t(3)); }); });
(void)({ const Value t66879 = L3_34769; ({ const Value t66880[] = {D10_34990, cb_34987, Value(18.0)}; invoke(t66879, NM(477), SITE(41306), t66880, uint32_t(3)); }); });
(void)({ const Value t66881 = L3_34769; ({ const Value t66882[] = {E2_34991, cb_34987, Value(18.0)}; invoke(t66881, NM(477), SITE(41307), t66882, uint32_t(3)); }); });
}
} }
}
}
}
} }
{ double n3_34994 = std::ceil(({ double t66884 = (a2_34773 - num(get(t_34771, NM(78), SITE(41308)))); (t66884 / num(get(K_34775, NM(320), SITE(41309)))); }));
for (; less(({ Value t66886 = get(t_34771, NM(78), SITE(41310)); add(t66886, Value(({ double t66885 = n3_34994; (t66885 * num(get(K_34775, NM(320), SITE(41311)))); }))); }), Value((b_34774 - 0.2)), 0); (n3_34994 = (n3_34994 + 1.0))) {
{
Value s2_34995 = ({ Value t66888 = get(t_34771, NM(78), SITE(41312)); add(t66888, Value(({ double t66887 = n3_34994; (t66887 * num(get(K_34775, NM(320), SITE(41313)))); }))); });
if (((n3_34994 < 1.0) || less(s2_34995, Value(a2_34773), 0))) {
continue;
}
Value c2_34996 = f4078(listed({Value(24.0), Value(24.0), Value(23.0)}), tint4_34780);
(void)f4091(s2_34995, add(s2_34995, Value(0.11)), 0.03, c2_34996, c2_34996, MISSING, MISSING, MISSING, N8_34794, L3_34769, C6_34776, sc_34768, out10_34770);
(void)({ Value t66891 = add(s2_34995, Value(0.11)); Value t66892 = add(s2_34995, Value(0.17)); Value t66893 = ({ const Value t66889[] = {roof5_34793, Value((1.25 * f4079(s2_34995, t_34771)))}; call(G.dim7_3640, undefined, t66889, uint32_t(2)); }); f4091(t66891, t66892, 0.03, t66893, ({ const Value t66890[] = {roof5_34793, Value((1.25 * f4079(s2_34995, t_34771)))}; call(G.dim7_3640, undefined, t66890, uint32_t(2)); }), MISSING, MISSING, MISSING, N8_34794, L3_34769, C6_34776, sc_34768, out10_34770); });
for (Walk t66894(listed({Value((-1.0)), Value(1.0)})); t66894.next();) { Value e_34997 = t66894.now();
{
if (truthy(({ const Value t66895 = holes2_34786; ({ const Value t66896[] = {Value(function(w4100, "", 1, {e_34997, s2_34995}, 2))}; invoke(t66895, NM(56), SITE(41314), t66896, uint32_t(1)); }); }))) {
continue;
}
(void)f4085(e_34997, s2_34995, add(s2_34995, Value(0.11)), Value(0.17), Value(2.75), 0.03, 0.03, c2_34996, c2_34996, MISSING, MISSING, L3_34769, C6_34776, sc_34768, out10_34770, t_34771, K_34775);
Value r_34998 = ({ const Value t66897[] = {Value(double(i32(num(get(t_34771, NM(78), SITE(41315)))) | i32(0.0))), add(Value(1243.0), e_34997), Value(n3_34994)}; call(G.hash_260, undefined, t66897, uint32_t(3)); });
if ((less(r_34998, Value(0.34), 0) && less(add(s2_34995, Value(1.3)), Value(b_34774), 0))) {
{
Value f3_35000 = ({ const Value t66898[] = {coat3_34791, Value(0.56)}; call(G.dim7_3640, undefined, t66898, uint32_t(2)); }); double wd_35001 = (0.3 + (1.7 * num(r_34998)));
(void)({ Value t66900 = add(s2_34995, Value(0.11)); Value t66901 = add(add(s2_34995, Value(0.11)), Value((wd_35001 * 0.5))); double t66902 = (1.1 + (2.0 * num(r_34998))); double t66903 = (G.PANEL3_3645 - 0.05); f4085(e_34997, t66900, t66901, Value(t66902), Value(t66903), 0.02, 0.02, f3_35000, ({ const Value t66899[] = {coat3_34791, Value(0.8)}; call(G.dim7_3640, undefined, t66899, uint32_t(2)); }), MISSING, MISSING, L3_34769, C6_34776, sc_34768, out10_34770, t_34771, K_34775); });
}
} else {
if (((less(r_34998, Value(0.86), 1) && !truthy(get(K_34775, NM(66), SITE(41316)))) && less(add(s2_34995, Value(4.0)), Value(b_34774), 0))) {
{
Value c1_35002 = ({ const Value t66904[] = {coat3_34791, Value((1.07 * f4079(add(s2_34995, Value(2.0)), t_34771)))}; call(G.dim7_3640, undefined, t66904, uint32_t(2)); });
(void)({ Value t66905 = add(s2_34995, Value(1.0)); f4085(e_34997, t66905, add(s2_34995, Value(3.4)), Value(1.15), Value(2.2), 0.02, 0.02, c1_35002, c1_35002, 18.0, 1.0, L3_34769, C6_34776, sc_34768, out10_34770, t_34771, K_34775); });
}
}
}
}
}
}
} }
if (truthy(get(K_34775, NM(1685), SITE(41317)))) {
{ double n3_35003 = std::ceil(({ double t66907 = (a2_34773 - num(get(t_34771, NM(78), SITE(41318)))); (t66907 / num(get(K_34775, NM(1685), SITE(41319)))); }));
for (; less(({ Value t66909 = get(t_34771, NM(78), SITE(41320)); add(t66909, Value(({ double t66908 = n3_35003; (t66908 * num(get(K_34775, NM(1685), SITE(41321)))); }))); }), Value((b_34774 - 0.1)), 0); (n3_35003 = (n3_35003 + 1.0))) {
{
Value s2_35004 = ({ Value t66911 = get(t_34771, NM(78), SITE(41322)); add(t66911, Value(({ double t66910 = n3_35003; (t66910 * num(get(K_34775, NM(1685), SITE(41323)))); }))); });
for (Walk t66912(listed({Value((-1.0)), Value(1.0)})); t66912.next();) { Value e_35005 = t66912.now();
if (!truthy(({ const Value t66913 = holes2_34786; ({ const Value t66914[] = {Value(function(w4101, "", 1, {e_35005, s2_35004}, 2))}; invoke(t66913, NM(56), SITE(41324), t66914, uint32_t(1)); }); }))) {
{
Value c2_35007 = ({ const Value t66915[] = {coat3_34791, Value((0.74 * f4079(s2_35004, t_34771)))}; call(G.dim7_3640, undefined, t66915, uint32_t(2)); });
(void)({ Value t66916 = add(s2_35004, Value(0.06)); double t66917 = (G.FOOT_3646 + 0.16); f4085(e_35005, s2_35004, t66916, Value(t66917), Value((G.PANEL3_3645 - 0.04)), 0.02, 0.02, c2_35007, c2_35007, MISSING, MISSING, L3_34769, C6_34776, sc_34768, out10_34770, t_34771, K_34775); });
}
}
}
}
} }
}
if (truthy(({ const Value t66920 = get(K_34775, NM(34), SITE(41325)); !truthy(t66920) ? t66920 : Value(less(get(({ const Value t66918 = w_34772; ({ const Value t66919[] = {Value(a2_34773)}; invoke(t66918, NM(147), SITE(41326), t66919, uint32_t(1)); }); }), NM(535), SITE(41327)), Value(0.5), 1)); }))) {
{ double n3_35008 = std::ceil(((a2_34773 - num(get(t_34771, NM(78), SITE(41328)))) / 6.0));
for (; ; (n3_35008 = (n3_35008 + 1.0))) {
{
Value s2_35009 = ({ Value t66922 = get(t_34771, NM(78), SITE(41329)); add(t66922, Value((n3_35008 * 6.0))); });
if (less(s2_35009, Value((b_34774 - 0.1)), 3)) {
break;
}
double s1_35010 = Jmin(b_34774, num(add(s2_35009, Value(5.94)))); Value p_35011 = f4075(s2_35009, C6_34776, sc_34768, out10_34770); Value q2_35012 = f4075(Value(s1_35010), C6_34776, sc_34768, out10_34770); double k0_35014 = f4079(s2_35009, t_34771); double k1_35015 = f4079(Value(s1_35010), t_34771);
for (Walk t66923(listed({Value((-1.0)), Value(1.0)})); t66923.next();) { Value e_35018 = t66923.now();
for (Walk t66924(listed({listed({Value(0.31), Value(0.0), Value(0.29), Value(0.1), Value(0.6)}), listed({Value(0.29), Value(0.1), Value(0.16), Value(0.32), Value(0.86)}), listed({Value(0.16), Value(0.32), Value(0.1), Value(0.84), Value(0.66)})})); t66924.next();) { const Value t66925 = listOf(t66924.now()); Value o0_35019 = element(t66925, 0.0); Value h0_35020 = element(t66925, 1.0); Value o1_35021 = element(t66925, 2.0); Value h1_35022 = element(t66925, 3.0); Value c2_35023 = element(t66925, 4.0);
{
Value A3_35024 = f4076(p_35011, Value(({ double t66926 = f4102(p_35011, w_34772); (t66926 + (num(e_35018) * num(o0_35019))); })), h0_35020, out10_34770); Value B13_35025 = f4076(q2_35012, Value(({ double t66927 = f4102(q2_35012, w_34772); (t66927 + (num(e_35018) * num(o0_35019))); })), h0_35020, out10_34770); Value D10_35026 = f4076(q2_35012, Value(({ double t66928 = f4102(q2_35012, w_34772); (t66928 + (num(e_35018) * num(o1_35021))); })), h1_35022, out10_34770); Value E2_35027 = f4076(p_35011, Value(({ double t66929 = f4102(p_35011, w_34772); (t66929 + (num(e_35018) * num(o1_35021))); })), h1_35022, out10_34770); Value c0_35028 = f4078(({ const Value t66930[] = {listed({Value(150.0), Value(149.0), Value(142.0)}), Value(((num(c2_35023) * k0_35014) * 0.62))}; call(G.dim7_3640, undefined, t66930, uint32_t(2)); }), tint4_34780); Value c1_35029 = f4078(({ const Value t66931[] = {listed({Value(150.0), Value(149.0), Value(142.0)}), Value(((num(c2_35023) * k1_35015) * 0.62))}; call(G.dim7_3640, undefined, t66931, uint32_t(2)); }), tint4_34780);
(void)({ const Value t66932 = L3_34769; ({ const Value t66933[] = {A3_35024, c0_35028, Value(18.0)}; invoke(t66932, NM(477), SITE(41330), t66933, uint32_t(3)); }); });
(void)({ const Value t66934 = L3_34769; ({ const Value t66935[] = {B13_35025, c1_35029, Value(18.0)}; invoke(t66934, NM(477), SITE(41331), t66935, uint32_t(3)); }); });
(void)({ const Value t66936 = L3_34769; ({ const Value t66937[] = {D10_35026, c1_35029, Value(18.0)}; invoke(t66936, NM(477), SITE(41332), t66937, uint32_t(3)); }); });
(void)({ const Value t66938 = L3_34769; ({ const Value t66939[] = {A3_35024, c0_35028, Value(18.0)}; invoke(t66938, NM(477), SITE(41333), t66939, uint32_t(3)); }); });
(void)({ const Value t66940 = L3_34769; ({ const Value t66941[] = {D10_35026, c1_35029, Value(18.0)}; invoke(t66940, NM(477), SITE(41334), t66941, uint32_t(3)); }); });
(void)({ const Value t66942 = L3_34769; ({ const Value t66943[] = {E2_35027, c0_35028, Value(18.0)}; invoke(t66942, NM(477), SITE(41335), t66943, uint32_t(3)); }); });
}
}
}
(void)({ const Value t66944 = L3_34769; ({ const Value t66945[] = {f4076(p_35011, Value((f4102(p_35011, w_34772) - 0.1)), Value(0.84), out10_34770), f4076(p_35011, Value((f4102(p_35011, w_34772) + 0.1)), Value(0.84), out10_34770), f4076(q2_35012, Value((f4102(q2_35012, w_34772) + 0.1)), Value(0.84), out10_34770), f4076(q2_35012, Value((f4102(q2_35012, w_34772) - 0.1)), Value(0.84), out10_34770), f4078(listed({Value(104.0), Value(103.0), Value(98.0)}), tint4_34780), Value(18.0)}; invoke(t66944, NM(1663), SITE(41336), t66945, uint32_t(6)); }); });
for (Walk t66946(listed({listed({Value(0.0), Value(0.32), Value(0.3)}), listed({Value(0.32), Value(0.84), Value(0.1)})})); t66946.next();) { const Value t66947 = listOf(t66946.now()); Value h0_35030 = element(t66947, 0.0); Value h1_35031 = element(t66947, 1.0); Value k_35032 = element(t66947, 2.0);
(void)({ const Value t66948 = L3_34769; ({ const Value t66949[] = {f4076(p_35011, Value((f4102(p_35011, w_34772) - num(k_35032))), h0_35030, out10_34770), f4076(p_35011, add(Value(f4102(p_35011, w_34772)), k_35032), h0_35030, out10_34770), f4076(p_35011, ({ double t66950 = f4102(p_35011, w_34772); add(Value(t66950), (truthy(h0_35030) ? k_35032 : Value(0.16))); }), h1_35031, out10_34770), f4076(p_35011, Value(({ double t66951 = f4102(p_35011, w_34772); (t66951 - num((truthy(h0_35030) ? k_35032 : Value(0.16)))); })), h1_35031, out10_34770), f4078(listed({Value(70.0), Value(69.0), Value(66.0)}), tint4_34780), Value(18.0)}; invoke(t66948, NM(1663), SITE(41337), t66949, uint32_t(6)); }); });
}
if ((Jmod(n3_35008, 4.0) == 0.0)) {
(void)({ const Value t66952 = L3_34769; ({ const Value t66953[] = {f4076(p_35011, Value((f4102(p_35011, w_34772) - 0.07)), Value(0.86), out10_34770), f4076(p_35011, Value((f4102(p_35011, w_34772) + 0.07)), Value(0.86), out10_34770), f4076(p_35011, Value((f4102(p_35011, w_34772) + 0.07)), Value(0.98), out10_34770), f4076(p_35011, Value((f4102(p_35011, w_34772) - 0.07)), Value(0.98), out10_34770), listed({Value(255.0), Value(214.0), Value(120.0)}), Value(2.0)}; invoke(t66952, NM(1663), SITE(41338), t66953, uint32_t(6)); }); });
}
}
} }
}
Value rows4_34807 = (truthy(get(K_34775, NM(34), SITE(41339))) ? listed({Value((-3.2)), Value(3.2)}) : listed({Value(0.0)}));
{ double n3_35034 = std::ceil(({ double t66955 = (a2_34773 - num(get(t_34771, NM(78), SITE(41340)))); (t66955 / G.LAMPS2_363); }));
for (; less(({ Value t66957 = get(t_34771, NM(78), SITE(41341)); add(t66957, Value(({ double t66956 = n3_35034; (t66956 * G.LAMPS2_363); }))); }), Value((b_34774 - 1.7)), 0); (n3_35034 = (n3_35034 + 1.0))) {
{
Value s2_35035 = ({ Value t66959 = get(t_34771, NM(78), SITE(41342)); add(t66959, Value(({ double t66958 = n3_35034; (t66958 * G.LAMPS2_363); }))); });
if (less(s2_35035, add(get(t_34771, NM(78), SITE(41343)), Value(2.0)), 0)) {
continue;
}
Value p_35036 = f4075(s2_35035, C6_34776, sc_34768, out10_34770); Value q2_35037 = f4075(add(s2_35035, Value(1.7)), C6_34776, sc_34768, out10_34770); Value g_35038 = ({ const Value t66960[] = {get(K_34775, NM(242), SITE(41344)), listed({Value(255.0), Value(250.0), Value(236.0)}), Value(0.55)}; call(G.mixc8_3641, undefined, t66960, uint32_t(3)); });
for (Walk t66961(rows4_34807); t66961.next();) { Value r_35039 = t66961.now();
{
Value o_35040 = add(Value(f4103(p_35036)), r_35039); Value o1_35041 = add(Value(f4103(q2_35037)), r_35039);
(void)({ const Value t66962 = L3_34769; ({ const Value t66963[] = {({ double t66964 = (num(o_35040) - 0.24); f4076(p_35036, Value(t66964), Value((G.ROOF5_3644 - 0.1)), out10_34770); }), ({ Value t66965 = add(o_35040, Value(0.24)); f4076(p_35036, t66965, Value((G.ROOF5_3644 - 0.1)), out10_34770); }), ({ Value t66966 = add(o1_35041, Value(0.24)); f4076(q2_35037, t66966, Value((G.ROOF5_3644 - 0.1)), out10_34770); }), ({ double t66967 = (num(o1_35041) - 0.24); f4076(q2_35037, Value(t66967), Value((G.ROOF5_3644 - 0.1)), out10_34770); }), g_35038, Value(2.0)}; invoke(t66962, NM(1663), SITE(41345), t66963, uint32_t(6)); }); });
(void)({ const Value t66968 = L3_34769; ({ const Value t66969[] = {({ double t66970 = (num(o_35040) - 0.24); f4076(p_35036, Value(t66970), Value((G.ROOF5_3644 - 0.1)), out10_34770); }), ({ Value t66971 = add(o_35040, Value(0.24)); f4076(p_35036, t66971, Value((G.ROOF5_3644 - 0.1)), out10_34770); }), ({ Value t66972 = add(o_35040, Value(0.24)); f4076(p_35036, t66972, Value((G.ROOF5_3644 + 0.1)), out10_34770); }), ({ double t66973 = (num(o_35040) - 0.24); f4076(p_35036, Value(t66973), Value((G.ROOF5_3644 + 0.1)), out10_34770); }), ({ const Value t66974[] = {g_35038, Value(0.6)}; call(G.dim7_3640, undefined, t66974, uint32_t(2)); }), Value(2.0)}; invoke(t66968, NM(1663), SITE(41346), t66969, uint32_t(6)); }); });
(void)({ const Value t66975 = get(out10_34770, NM(288), SITE(41347)); ({ const Value t66976[] = {made(SHAPE(611), {f4076(p_35036, o_35040, Value((G.ROOF5_3644 - 0.1)), out10_34770), Value(2.6), ({ const Value t66977 = get(K_34775, NM(242), SITE(41348)); ({ const Value t66978[] = {Value(function(w4104, "", 1, {}, 2))}; invoke(t66977, NM(16), SITE(41349), t66978, uint32_t(1)); }); }), Value((truthy(get(K_34775, NM(34), SITE(41350))) ? 0.34 : 0.46)), Value(1.0)})}; invoke(t66975, NM(2), SITE(41351), t66976, uint32_t(1)); }); });
}
}
}
} }
if (truthy(get(K_34775, NM(1491), SITE(41352)))) {
{ double n3_35043 = std::ceil(({ double t66980 = (a2_34773 - num(get(t_34771, NM(78), SITE(41353)))); (t66980 / num(get(K_34775, NM(1491), SITE(41354)))); }));
for (; less(({ Value t66982 = get(t_34771, NM(78), SITE(41355)); add(t66982, Value(({ double t66981 = n3_35043; (t66981 * num(get(K_34775, NM(1491), SITE(41356)))); }))); }), Value((b_34774 - 0.3)), 0); (n3_35043 = (n3_35043 + 1.0))) {
{
Value s2_35044 = ({ Value t66984 = get(t_34771, NM(78), SITE(41357)); add(t66984, Value(({ double t66983 = n3_35043; (t66983 * num(get(K_34775, NM(1491), SITE(41358)))); }))); });
if ((n3_35043 < 1.0)) {
continue;
}
for (Walk t66985(listed({Value((-1.0)), Value(1.0)})); t66985.next();) { Value e_35045 = t66985.now();
{
Value p_35046 = f4075(s2_35044, C6_34776, sc_34768, out10_34770);
(void)({ Value t66986 = add(s2_35044, Value(0.22)); double t66987 = (G.KERB3_3647 - 0.02); double t66988 = (G.KERB3_3647 - 0.02); Value t66989 = listed({Value(255.0), Value(236.0), Value(190.0)}); f4085(e_35045, s2_35044, t66986, Value(0.2), Value(0.32), t66987, t66988, t66989, listed({Value(255.0), Value(236.0), Value(190.0)}), 2.0, MISSING, L3_34769, C6_34776, sc_34768, out10_34770, t_34771, K_34775); });
double o_35047 = ({ Value t66990 = f4077(p_35046, e_35045); (num(t66990) - (num(e_35045) * (G.KERB3_3647 - 0.01))); });
(void)({ const Value t66991 = L3_34769; ({ const Value t66992[] = {f4076(p_35046, Value((o_35047 - 0.07)), Value(0.19), out10_34770), f4076(p_35046, Value((o_35047 + 0.07)), Value(0.19), out10_34770), f4076(p_35046, Value((o_35047 + 0.07)), Value(0.33), out10_34770), f4076(p_35046, Value((o_35047 - 0.07)), Value(0.33), out10_34770), listed({Value(255.0), Value(232.0), Value(180.0)}), Value(2.0)}; invoke(t66991, NM(1663), SITE(41359), t66992, uint32_t(6)); }); });
(void)({ const Value t66993 = get(out10_34770, NM(288), SITE(41360)); ({ const Value t66994[] = {made(SHAPE(611), {f4076(p_35046, Value(o_35047), Value(0.27), out10_34770), Value(0.42), listed({Value(1.0), Value(0.88), Value(0.62)}), Value(0.5), Value(1.0)})}; invoke(t66993, NM(2), SITE(41361), t66994, uint32_t(1)); }); });
}
}
}
} }
}

if (truthy(get(K_34775, NM(631), SITE(41362)))) {
{ double n3_35051 = std::ceil((({ double t66996 = (a2_34773 - num(get(t_34771, NM(78), SITE(41363)))); (t66996 / num(get(K_34775, NM(631), SITE(41364)))); }) - 0.5));
for (; less(({ Value t66998 = get(t_34771, NM(78), SITE(41365)); add(t66998, Value(({ double t66997 = (n3_35051 + 0.5); (t66997 * num(get(K_34775, NM(631), SITE(41366)))); }))); }), Value((b_34774 - 0.8)), 0); (n3_35051 = (n3_35051 + 1.0))) {
{
Value s2_35052 = ({ Value t67000 = get(t_34771, NM(78), SITE(41367)); add(t67000, Value(({ double t66999 = (n3_35051 + 0.5); (t66999 * num(get(K_34775, NM(631), SITE(41368)))); }))); });
if (less(s2_35052, Value(a2_34773), 0)) {
continue;
}
for (Walk t67001(listed({Value((-1.0)), Value(1.0)})); t67001.next();) { Value e_35053 = t67001.now();
if (f4105(e_35053, s2_35052, list5_34785)) {
{
(void)({ double t67004 = (num(s2_35052) - 0.34); Value t67005 = add(s2_35052, Value(0.34)); Value t67006 = ({ const Value t67002[] = {G.GREEN6_3642, Value(0.8)}; call(G.dim7_3640, undefined, t67002, uint32_t(2)); }); f4085(e_35053, Value(t67004), t67005, Value(1.02), Value(1.36), 0.04, 0.04, t67006, ({ const Value t67003[] = {G.GREEN6_3642, Value(0.8)}; call(G.dim7_3640, undefined, t67003, uint32_t(2)); }), 2.0, MISSING, L3_34769, C6_34776, sc_34768, out10_34770, t_34771, K_34775); });
(void)({ double t67009 = (num(s2_35052) - 0.24); Value t67010 = add(s2_35052, Value(0.02)); Value t67011 = ({ const Value t67007[] = {G.WHITE26_3643, Value(0.7)}; call(G.dim7_3640, undefined, t67007, uint32_t(2)); }); f4085(e_35053, Value(t67009), t67010, Value(1.1), Value(1.28), 0.05, 0.05, t67011, ({ const Value t67008[] = {G.WHITE26_3643, Value(0.7)}; call(G.dim7_3640, undefined, t67008, uint32_t(2)); }), 2.0, MISSING, L3_34769, C6_34776, sc_34768, out10_34770, t_34771, K_34775); });
(void)({ Value t67014 = add(s2_35052, Value(0.1)); Value t67015 = add(s2_35052, Value(0.26)); Value t67016 = ({ const Value t67012[] = {G.WHITE26_3643, Value(0.7)}; call(G.dim7_3640, undefined, t67012, uint32_t(2)); }); f4085(e_35053, t67014, t67015, Value(1.16), Value(1.22), 0.05, 0.05, t67016, ({ const Value t67013[] = {G.WHITE26_3643, Value(0.7)}; call(G.dim7_3640, undefined, t67013, uint32_t(2)); }), 2.0, MISSING, L3_34769, C6_34776, sc_34768, out10_34770, t_34771, K_34775); });
}
}
}
}
} }
}

for (Walk t67017(list5_34785); t67017.next();) { Value q2_35086 = t67017.now();
{
if ((((less(get(q2_35086, NM(114), SITE(41369)), Value(a2_34773), 0) || less(get(q2_35086, NM(114), SITE(41370)), Value(b_34774), 3)) || ({ double t67018 = (num(get(q2_35086, NM(114), SITE(41371))) - 2.0); less(Value(t67018), get(t_34771, NM(78), SITE(41372)), 0); })) || ({ Value t67019 = add(get(q2_35086, NM(114), SITE(41373)), Value(2.0)); less(t67019, get(t_34771, NM(76), SITE(41374)), 1); }))) {
continue;
}
Value e_35087 = get(q2_35086, NM(115), SITE(41375)); Value N9_35088 = ({ const Value t67020[] = {q2_35086}; call(G.niche_364, undefined, t67020, uint32_t(1)); }); Value p_35089 = f4075(get(q2_35086, NM(114), SITE(41376)), C6_34776, sc_34768, out10_34770);
if (truthy(N9_35088)) {
{
double x02_35090 = ({ Value t67021 = get(q2_35086, NM(114), SITE(41377)); (num(t67021) - num(get(N9_35088, NM(371), SITE(41378)))); }); Value x12_35091 = ({ Value t67022 = get(q2_35086, NM(114), SITE(41379)); add(t67022, get(N9_35088, NM(371), SITE(41380))); }); double D10_35092 = (-num(get(N9_35088, NM(159), SITE(41381)))); bool green4_35093 = equal(get(q2_35086, NM(116), SITE(41382)), TX(58)); Value back5_35094 = (green4_35093 ? listed({Value(58.0), Value(146.0), Value(96.0)}) : listed({Value(214.0), Value(208.0), Value(188.0)})); Value side__35095 = ({ const Value t67023[] = {back5_35094, Value(0.7)}; call(G.dim7_3640, undefined, t67023, uint32_t(2)); }); Value p0_35096 = f4075(Value(x02_35090), C6_34776, sc_34768, out10_34770); Value p1_35097 = f4075(x12_35091, C6_34776, sc_34768, out10_34770);
(void)f4085(e_35087, Value(x02_35090), x12_35091, Value(0.0), get(N9_35088, NM(455), SITE(41383)), D10_35092, D10_35092, back5_35094, back5_35094, 2.0, MISSING, L3_34769, C6_34776, sc_34768, out10_34770, t_34771, K_34775);
(void)({ Value t67026 = get(N9_35088, NM(455), SITE(41384)); Value t67027 = get(N9_35088, NM(455), SITE(41385)); Value t67028 = ({ const Value t67024[] = {back5_35094, Value(1.12)}; call(G.dim7_3640, undefined, t67024, uint32_t(2)); }); f4085(e_35087, Value(x02_35090), x12_35091, t67026, t67027, D10_35092, 0.0, t67028, ({ const Value t67025[] = {back5_35094, Value(1.12)}; call(G.dim7_3640, undefined, t67025, uint32_t(2)); }), 2.0, MISSING, L3_34769, C6_34776, sc_34768, out10_34770, t_34771, K_34775); });
(void)({ Value t67031 = ({ const Value t67029[] = {back5_35094, Value(0.45)}; call(G.dim7_3640, undefined, t67029, uint32_t(2)); }); f4085(e_35087, Value(x02_35090), x12_35091, Value(0.17), Value(0.17), 0.0, D10_35092, t67031, ({ const Value t67030[] = {back5_35094, Value(0.45)}; call(G.dim7_3640, undefined, t67030, uint32_t(2)); }), 2.0, MISSING, L3_34769, C6_34776, sc_34768, out10_34770, t_34771, K_34775); });
for (Walk t67032(listed({listed({p0_35096, Value(0.62)}), listed({p1_35097, Value(0.84)})})); t67032.next();) { const Value t67033 = listOf(t67032.now()); Value f3_35099 = element(t67033, 0.0); Value k_35100 = element(t67033, 1.0);
(void)({ const Value t67034 = L3_34769; ({ const Value t67035[] = {f4076(f3_35099, f4077(f3_35099, e_35087), Value(0.0), out10_34770), f4076(f3_35099, ({ Value t67036 = f4077(f3_35099, e_35087); add(t67036, Value((num(e_35087) * num(get(N9_35088, NM(159), SITE(41386)))))); }), Value(0.0), out10_34770), ({ Value t67038 = ({ Value t67037 = f4077(f3_35099, e_35087); add(t67037, Value((num(e_35087) * num(get(N9_35088, NM(159), SITE(41387)))))); }); f4076(f3_35099, t67038, get(N9_35088, NM(455), SITE(41388)), out10_34770); }), ({ Value t67039 = f4077(f3_35099, e_35087); f4076(f3_35099, t67039, get(N9_35088, NM(455), SITE(41389)), out10_34770); }), ({ const Value t67040[] = {side__35095, Value((num(k_35100) / 0.7))}; call(G.dim7_3640, undefined, t67040, uint32_t(2)); }), Value(2.0)}; invoke(t67034, NM(1663), SITE(41390), t67035, uint32_t(6)); }); });
}
Value rim4_35098 = (green4_35093 ? listed({Value(70.0), Value(214.0), Value(134.0)}) : listed({Value(255.0), Value(236.0), Value(190.0)}));
(void)f4085(e_35087, Value((x02_35090 - 0.1)), Value(x02_35090), Value(0.17), add(get(N9_35088, NM(455), SITE(41391)), Value(0.1)), 0.04, 0.04, rim4_35098, rim4_35098, 2.0, MISSING, L3_34769, C6_34776, sc_34768, out10_34770, t_34771, K_34775);
(void)({ Value t67041 = add(x12_35091, Value(0.1)); f4085(e_35087, x12_35091, t67041, Value(0.17), add(get(N9_35088, NM(455), SITE(41392)), Value(0.1)), 0.04, 0.04, rim4_35098, rim4_35098, 2.0, MISSING, L3_34769, C6_34776, sc_34768, out10_34770, t_34771, K_34775); });
(void)({ Value t67042 = add(x12_35091, Value(0.1)); Value t67043 = get(N9_35088, NM(455), SITE(41393)); f4085(e_35087, Value((x02_35090 - 0.1)), t67042, t67043, add(get(N9_35088, NM(455), SITE(41394)), Value(0.1)), 0.04, 0.04, rim4_35098, rim4_35098, 2.0, MISSING, L3_34769, C6_34776, sc_34768, out10_34770, t_34771, K_34775); });
if (green4_35093) {
{
(void)({ double t67044 = (num(get(q2_35086, NM(114), SITE(41395))) - 0.62); Value t67045 = add(get(q2_35086, NM(114), SITE(41396)), Value(0.62)); Value t67046 = listed({Value(206.0), Value(214.0), Value(206.0)}); f4085(e_35087, Value(t67044), t67045, Value(0.17), Value(2.2), (D10_35092 + 0.04), (D10_35092 + 0.04), t67046, listed({Value(206.0), Value(214.0), Value(206.0)}), 2.0, MISSING, L3_34769, C6_34776, sc_34768, out10_34770, t_34771, K_34775); });
(void)({ double t67047 = (num(get(q2_35086, NM(114), SITE(41397))) - 0.52); Value t67048 = add(get(q2_35086, NM(114), SITE(41398)), Value(0.52)); Value t67049 = listed({Value(34.0), Value(118.0), Value(72.0)}); f4085(e_35087, Value(t67047), t67048, Value(0.2), Value(2.1), (D10_35092 + 0.06), (D10_35092 + 0.06), t67049, listed({Value(34.0), Value(118.0), Value(72.0)}), 2.0, MISSING, L3_34769, C6_34776, sc_34768, out10_34770, t_34771, K_34775); });
(void)({ double t67050 = (num(get(q2_35086, NM(114), SITE(41399))) - 0.4); Value t67051 = add(get(q2_35086, NM(114), SITE(41400)), Value(0.4)); Value t67052 = listed({Value(214.0), Value(216.0), Value(210.0)}); f4085(e_35087, Value(t67050), t67051, Value(1.02), Value(1.1), (D10_35092 + 0.1), (D10_35092 + 0.1), t67052, listed({Value(214.0), Value(216.0), Value(210.0)}), 2.0, MISSING, L3_34769, C6_34776, sc_34768, out10_34770, t_34771, K_34775); });
}
} else {
{
(void)({ double t67053 = (num(get(q2_35086, NM(114), SITE(41401))) - 0.95); double t67054 = (num(get(q2_35086, NM(114), SITE(41402))) - 0.05); Value t67055 = get(K_34775, NM(1489), SITE(41403)); f4085(e_35087, Value(t67053), Value(t67054), Value(0.9), Value(1.95), (D10_35092 + 0.16), (D10_35092 + 0.16), t67055, get(K_34775, NM(1489), SITE(41404)), 2.0, MISSING, L3_34769, C6_34776, sc_34768, out10_34770, t_34771, K_34775); });
(void)({ double t67056 = (num(get(q2_35086, NM(114), SITE(41405))) - 0.72); double t67057 = (num(get(q2_35086, NM(114), SITE(41406))) - 0.28); Value t67058 = listed({Value(36.0), Value(38.0), Value(40.0)}); f4085(e_35087, Value(t67056), Value(t67057), Value(1.25), Value(1.72), (D10_35092 + 0.18), (D10_35092 + 0.18), t67058, listed({Value(36.0), Value(38.0), Value(40.0)}), 2.0, MISSING, L3_34769, C6_34776, sc_34768, out10_34770, t_34771, K_34775); });
for (Walk t67059(listed({Value(0.35), Value(0.75)})); t67059.next();) { Value o_35101 = t67059.now();
(void)({ double t67060 = (num(add(get(q2_35086, NM(114), SITE(41407)), o_35101)) - 0.1); Value t67061 = add(add(get(q2_35086, NM(114), SITE(41408)), o_35101), Value(0.1)); Value t67062 = listed({Value(204.0), Value(42.0), Value(32.0)}); f4085(e_35087, Value(t67060), t67061, Value(0.55), Value(1.2), (D10_35092 + 0.16), (D10_35092 + 0.16), t67062, listed({Value(204.0), Value(42.0), Value(32.0)}), 2.0, MISSING, L3_34769, C6_34776, sc_34768, out10_34770, t_34771, K_34775); });
}
}
}
(void)({ Value t67063 = (green4_35093 ? get(K_34775, NM(407), SITE(41409)) : get(K_34775, NM(1490), SITE(41410))); Value t67064 = (green4_35093 ? G.GREEN6_3642 : listed({Value(232.0), Value(120.0), Value(34.0)})); f4107(q2_35086, 2.66, (green4_35093 ? 0.62 : 0.5), t67063, t67064, G.WHITE26_3643, L3_34769, C6_34776, sc_34768, out10_34770); });
(void)({ const Value t67065 = get(out10_34770, NM(288), SITE(41411)); ({ const Value t67066[] = {made(SHAPE(611), {f4076(p_35089, Value(({ Value t67067 = f4077(p_35089, e_35087); (num(t67067) - (num(e_35087) * 0.35)); })), Value(2.5), out10_34770), Value((green4_35093 ? 2.4 : 1.9)), (green4_35093 ? listed({Value(0.3), Value(0.95), Value(0.58)}) : listed({Value(1.0), Value(0.82), Value(0.52)})), Value(0.42), Value(1.0)})}; invoke(t67065, NM(2), SITE(41412), t67066, uint32_t(1)); }); });
}
} else {
{
(void)({ double t67068 = (num(get(q2_35086, NM(114), SITE(41413))) - 0.5); Value t67069 = add(get(q2_35086, NM(114), SITE(41414)), Value(0.5)); Value t67070 = f4078(listed({Value(176.0), Value(40.0), Value(30.0)}), tint4_34780); f4085(e_35087, Value(t67068), t67069, Value(0.75), Value(1.75), 0.14, 0.14, t67070, f4078(listed({Value(176.0), Value(40.0), Value(30.0)}), tint4_34780), MISSING, MISSING, L3_34769, C6_34776, sc_34768, out10_34770, t_34771, K_34775); });
(void)({ double t67071 = (num(get(q2_35086, NM(114), SITE(41415))) - 0.4); Value t67072 = add(get(q2_35086, NM(114), SITE(41416)), Value(0.4)); Value t67073 = listed({Value(226.0), Value(224.0), Value(214.0)}); f4085(e_35087, Value(t67071), t67072, Value(1.22), Value(1.32), 0.16, 0.16, t67073, listed({Value(226.0), Value(224.0), Value(214.0)}), MISSING, MISSING, L3_34769, C6_34776, sc_34768, out10_34770, t_34771, K_34775); });
for (Walk t67074(listed({f4075(Value((num(get(q2_35086, NM(114), SITE(41417))) - 0.5)), C6_34776, sc_34768, out10_34770), f4075(add(get(q2_35086, NM(114), SITE(41418)), Value(0.5)), C6_34776, sc_34768, out10_34770)})); t67074.next();) { Value f3_35102 = t67074.now();
(void)({ const Value t67075 = L3_34769; ({ const Value t67076[] = {f4076(f3_35102, f4077(f3_35102, e_35087), Value(0.75), out10_34770), f4076(f3_35102, Value(({ Value t67077 = f4077(f3_35102, e_35087); (num(t67077) - (num(e_35087) * 0.14)); })), Value(0.75), out10_34770), f4076(f3_35102, Value(({ Value t67078 = f4077(f3_35102, e_35087); (num(t67078) - (num(e_35087) * 0.14)); })), Value(1.75), out10_34770), f4076(f3_35102, f4077(f3_35102, e_35087), Value(1.75), out10_34770), f4078(listed({Value(116.0), Value(26.0), Value(20.0)}), tint4_34780), Value(18.0)}; invoke(t67075, NM(1663), SITE(41419), t67076, uint32_t(6)); }); });
}
if (truthy(get(K_34775, NM(287), SITE(41420)))) {
{
(void)({ double t67079 = (num(get(q2_35086, NM(114), SITE(41421))) - 0.09); Value t67080 = add(get(q2_35086, NM(114), SITE(41422)), Value(0.09)); Value t67081 = listed({Value(255.0), Value(74.0), Value(56.0)}); f4085(e_35087, Value(t67079), t67080, Value(1.86), Value(2.04), 0.2, 0.2, t67081, listed({Value(255.0), Value(74.0), Value(56.0)}), 2.0, MISSING, L3_34769, C6_34776, sc_34768, out10_34770, t_34771, K_34775); });
Value f3_35103 = f4075(Value((num(get(q2_35086, NM(114), SITE(41423))) - 0.1)), C6_34776, sc_34768, out10_34770); double o_35104 = ({ Value t67082 = f4077(f3_35103, e_35087); (num(t67082) - (num(e_35087) * 0.12)); });
(void)({ const Value t67083 = L3_34769; ({ const Value t67084[] = {f4076(f3_35103, Value((o_35104 - 0.09)), Value(1.86), out10_34770), f4076(f3_35103, Value((o_35104 + 0.09)), Value(1.86), out10_34770), f4076(f3_35103, Value((o_35104 + 0.09)), Value(2.04), out10_34770), f4076(f3_35103, Value((o_35104 - 0.09)), Value(2.04), out10_34770), listed({Value(255.0), Value(74.0), Value(56.0)}), Value(2.0)}; invoke(t67083, NM(1663), SITE(41424), t67084, uint32_t(6)); }); });
(void)({ const Value t67085 = get(out10_34770, NM(288), SITE(41425)); ({ const Value t67086[] = {made(SHAPE(611), {f4076(p_35089, Value(({ Value t67087 = f4077(p_35089, e_35087); (num(t67087) - (num(e_35087) * 0.22)); })), Value(1.95), out10_34770), Value(0.55), listed({Value(1.0), Value(0.24), Value(0.16)}), Value(0.6), Value(1.0)})}; invoke(t67085, NM(2), SITE(41426), t67086, uint32_t(1)); }); });
}
}
}
}
}
}
if (truthy(get(K_34775, NM(1492), SITE(41427)))) {
{ double n3_35105 = std::ceil((({ double t67089 = (a2_34773 - num(get(t_34771, NM(78), SITE(41428)))); (t67089 / num(get(K_34775, NM(1492), SITE(41429)))); }) - 0.5));
for (; less(add(({ Value t67091 = get(t_34771, NM(78), SITE(41430)); add(t67091, Value(({ double t67090 = (n3_35105 + 0.5); (t67090 * num(get(K_34775, NM(1492), SITE(41431)))); }))); }), Value(4.0)), Value(b_34774), 0); (n3_35105 = (n3_35105 + 1.0))) {
{
Value s2_35106 = ({ Value t67093 = get(t_34771, NM(78), SITE(41432)); add(t67093, Value(({ double t67092 = (n3_35105 + 0.5); (t67092 * num(get(K_34775, NM(1492), SITE(41433)))); }))); });
if ((less(s2_35106, Value(a2_34773), 0) || ({ Value t67094 = add(s2_35106, Value(40.0)); less(t67094, get(t_34771, NM(76), SITE(41434)), 1); }))) {
continue;
}
Value p_35107 = f4075(s2_35106, C6_34776, sc_34768, out10_34770); Value q2_35108 = f4075(add(s2_35106, Value(3.8)), C6_34776, sc_34768, out10_34770); double y_35109 = 4.88; double R5_35110 = 0.44; double E2_35111 = 14.0;
for (Walk t67095((truthy(get(K_34775, NM(34), SITE(41435))) ? listed({Value((-1.1)), Value(1.1)}) : listed({Value((-1.35)), Value(1.35)}))); t67095.next();) { Value r_35117 = t67095.now();
{
Value o_35118 = add(Value(f4103(p_35107)), r_35117); Value o1_35119 = add(Value(f4103(q2_35108)), r_35117);
{ double i_35120 = 0.0;
for (; (i_35120 < E2_35111); (i_35120 = (i_35120 + 1.0))) {
{
double up6_35121 = (0.5 + (0.5 * (-std::sin(((((i_35120 + 0.5) / E2_35111) * 2.0) * M_PI))))); Value c2_35122 = f4078(({ const Value t67097[] = {listed({Value(128.0), Value(132.0), Value(132.0)}), Value((0.3 + (0.24 * up6_35121)))}; call(G.dim7_3640, undefined, t67097, uint32_t(2)); }), tint4_34780);
(void)({ const Value t67098 = L3_34769; ({ const Value t67099[] = {f4110(p_35107, o_35118, i_35120, R5_35110, E2_35111, y_35109, out10_34770), f4110(q2_35108, o1_35119, i_35120, R5_35110, E2_35111, y_35109, out10_34770), f4110(q2_35108, o1_35119, (i_35120 + 1.0), R5_35110, E2_35111, y_35109, out10_34770), f4110(p_35107, o_35118, (i_35120 + 1.0), R5_35110, E2_35111, y_35109, out10_34770), c2_35122, Value(18.0)}; invoke(t67098, NM(1663), SITE(41436), t67099, uint32_t(6)); }); });
for (Walk t67100(listed({listed({p_35107, o_35118}), listed({q2_35108, o1_35119})})); t67100.next();) { const Value t67101 = listOf(t67100.now()); Value f3_35123 = element(t67101, 0.0); Value x_35124 = element(t67101, 1.0);
{
(void)({ const Value t67102 = L3_34769; ({ const Value t67103[] = {f4110(f3_35123, x_35124, i_35120, R5_35110, E2_35111, y_35109, out10_34770), f4110(f3_35123, x_35124, (i_35120 + 1.0), R5_35110, E2_35111, y_35109, out10_34770), f4110(f3_35123, x_35124, (i_35120 + 1.0), (R5_35110 * 0.8), E2_35111, y_35109, out10_34770), f4110(f3_35123, x_35124, i_35120, (R5_35110 * 0.8), E2_35111, y_35109, out10_34770), f4078(listed({Value(98.0), Value(100.0), Value(100.0)}), tint4_34780), Value(18.0)}; invoke(t67102, NM(1663), SITE(41437), t67103, uint32_t(6)); }); });
(void)({ const Value t67104 = L3_34769; ({ const Value t67105[] = {f4110(f3_35123, x_35124, i_35120, (R5_35110 * 0.8), E2_35111, y_35109, out10_34770), f4110(f3_35123, x_35124, (i_35120 + 1.0), (R5_35110 * 0.8), E2_35111, y_35109, out10_34770), f4076(f3_35123, x_35124, Value(y_35109), out10_34770), f4076(f3_35123, x_35124, Value(y_35109), out10_34770), listed({Value(12.0), Value(13.0), Value(14.0)}), Value(2.0)}; invoke(t67104, NM(1663), SITE(41438), t67105, uint32_t(6)); }); });
}
}
}
} }
}
}
}
} }
}
return undefined;
}
// crane2 109665
Value f4133(Value K_35293, Value X_35294, double d_35295) { Globals& G = *now_; 
Value c2_35296 = listed({Value(92.0), Value(112.0), Value(124.0)}); Value c22_35297 = ({ const Value t67460[] = {c2_35296, Value(0.84)}; call(G.dim8_3669, undefined, t67460, uint32_t(2)); });
for (Walk t67461(listed({Value(0.0), Value(16.0)})); t67461.next();) { Value e_35298 = t67461.now();
{
(void)({ const Value t67462 = K_35293; ({ const Value t67463[] = {add(X_35294, e_35298), add(add(X_35294, e_35298), Value(1.2)), Value(d_35295), Value((d_35295 + 1.2)), Value(0.0), Value(30.0), c2_35296}; invoke(t67462, NM(113), SITE(41639), t67463, uint32_t(7)); }); });
(void)({ const Value t67464 = K_35293; ({ const Value t67465[] = {add(X_35294, e_35298), add(add(X_35294, e_35298), Value(1.2)), Value((d_35295 + 16.0)), Value((d_35295 + 17.2)), Value(0.0), Value(30.0), c22_35297}; invoke(t67464, NM(113), SITE(41640), t67465, uint32_t(7)); }); });
(void)({ const Value t67466 = K_35293; ({ const Value t67467[] = {Value((num(add(X_35294, e_35298)) - 0.4)), add(add(X_35294, e_35298), Value(1.6)), Value((d_35295 - 0.6)), Value((d_35295 + 1.8)), Value(0.0), Value(1.1), get(G.C2_3670, NM(224), SITE(41641))}; invoke(t67466, NM(113), SITE(41642), t67467, uint32_t(7)); }); });
}
}
(void)({ const Value t67468 = K_35293; ({ const Value t67469[] = {X_35294, add(X_35294, Value(17.2)), Value(10.0), Value(11.4), Value(d_35295), c2_35296}; invoke(t67468, NM(367), SITE(41643), t67469, uint32_t(6)); }); });
(void)({ const Value t67470 = K_35293; ({ const Value t67471[] = {X_35294, add(X_35294, Value(17.2)), Value(28.6), Value(30.4), Value(d_35295), c2_35296}; invoke(t67470, NM(367), SITE(41644), t67471, uint32_t(6)); }); });
(void)({ const Value t67472 = K_35293; ({ const Value t67473[] = {add(X_35294, Value(1.2)), Value(11.4), Value((d_35295 + 0.1)), add(X_35294, Value(16.0)), Value(28.0), Value((d_35295 + 0.1)), Value(0.5), c22_35297}; invoke(t67472, NM(741), SITE(41645), t67473, uint32_t(8)); }); });
(void)({ const Value t67474 = K_35293; ({ const Value t67475[] = {add(X_35294, Value(6.6)), add(X_35294, Value(8.0)), Value((d_35295 - 6.0)), Value((d_35295 + 34.0)), Value(30.4), Value(32.0), c2_35296}; invoke(t67474, NM(113), SITE(41646), t67475, uint32_t(7)); }); });
(void)({ const Value t67476 = K_35293; ({ const Value t67477[] = {add(X_35294, Value(9.2)), add(X_35294, Value(10.6)), Value((d_35295 - 6.0)), Value((d_35295 + 34.0)), Value(30.4), Value(32.0), c2_35296}; invoke(t67476, NM(113), SITE(41647), t67477, uint32_t(7)); }); });
(void)({ const Value t67478 = K_35293; ({ const Value t67479[] = {add(X_35294, Value(7.0)), Value(32.0), Value(d_35295), add(X_35294, Value(8.4)), Value(42.0), Value((d_35295 + 8.0)), Value(0.5), c22_35297}; invoke(t67478, NM(741), SITE(41648), t67479, uint32_t(8)); }); });
(void)({ const Value t67480 = K_35293; ({ const Value t67481[] = {add(X_35294, Value(6.8)), add(X_35294, Value(10.4)), Value((d_35295 + 2.0)), Value((d_35295 + 6.0)), Value(27.0), Value(29.4), get(G.C2_3670, NM(358), SITE(41649))}; invoke(t67480, NM(113), SITE(41650), t67481, uint32_t(7)); }); });
(void)({ const Value t67482 = K_35293; ({ const Value t67483[] = {add(X_35294, Value(7.2)), add(X_35294, Value(10.0)), Value(27.6), Value(28.8), Value((d_35295 + 1.96)), get(G.C2_3670, NM(296), SITE(41651))}; invoke(t67482, NM(367), SITE(41652), t67483, uint32_t(6)); }); });
(void)({ const Value t67484 = K_35293; ({ const Value t67485[] = {add(X_35294, Value(8.0)), add(X_35294, Value(8.4)), Value(41.6), Value(42.0), Value((d_35295 + 8.0)), listed({Value(226.0), Value(70.0), Value(50.0)}), Value(2.0)}; invoke(t67484, NM(367), SITE(41653), t67485, uint32_t(7)); }); });
{ double i_35299 = 0.0;
for (; (i_35299 < 3.0); (i_35299 = (i_35299 + 1.0))) {
(void)({ const Value t67487 = K_35293; ({ const Value t67488[] = {add(X_35294, Value(2.4)), Value((d_35295 + 3.0)), Value((i_35299 * 2.6)), ({ const Value t67489 = K_35293; ({ const Value t67490[] = {G.BOXES2_3672}; invoke(t67489, NM(1063), SITE(41654), t67490, uint32_t(1)); }); })}; invoke(t67487, NM(1759), SITE(41655), t67488, uint32_t(4)); }); });
} }
return undefined;
}
// function 112328
Value w4262(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_36334 = c.fn->held_()[0];  Value s2_36341 = c[0]; 
return Value((((!truthy(get(s2_36341, NM(631), SITE(42625))) && ({ Value t69217 = ({ const Value t69216[] = {get(s2_36341, NM(255), SITE(42626)), get(s2_36341, NM(256), SITE(42627)), get(q2_36334, NM(255), SITE(42628)), get(q2_36334, NM(256), SITE(42629))}; call(G.cross3_3796, undefined, t69216, uint32_t(4)); }); less(t69217, Value((0.3 * num(get(q2_36334, NM(4), SITE(42630))))), 1); })) && ({ Value t69218 = get(s2_36341, NM(257), SITE(42631)); less(t69218, Value((num(get(q2_36334, NM(257), SITE(42632))) - 0.3)), 0); })) && ({ Value t69219 = get(s2_36341, NM(258), SITE(42633)); less(t69219, Value((num(get(q2_36334, NM(257), SITE(42634))) - 0.5)), 1); })));
}
// function 112609
Value w4285(const Call& c) { (void)c;     Value s2_36443 = c[0]; 
return Value(((equal(get(s2_36443, NM(1777), SITE(43041)), TX(70)) || equal(get(s2_36443, NM(1777), SITE(43042)), TX(1863))) || equal(get(s2_36443, NM(1777), SITE(43043)), TX(2186))));
}
// function 112753
Value w4303(const Call& c) { (void)c;   const Value st4_36478 = c.fn->held_()[0];  Value y_36500 = c[0]; Value i_36501 = c[1]; 
return Value((num(y_36500) - num(element(st4_36478, i_36501))));
}
// hull32 112827
Value w4320(const Call& c) { Globals& G = *now_; (void)c;   Box* B13_36536 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* D10_36537 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value s2_36524 = c.fn->held_()[2]; Box* col_36535 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value U2_36514 = c.fn->held_()[4]; Box* ex_36531 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* eb_36532 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value V5_36506 = c.fn->held_()[7]; Box* at15_36530 = reinterpret_cast<Box*>(c.fn->held_()[8].b);   
double N8_36596 = 12.0; Value z_36597 = add(B13_36536->v, Value((num(D10_36537->v) / 2.0))); Value xs_36599 = ({ const Value t69855 = global(NM(175), SITE(43320)); ({ const Value t69856[] = {made(SHAPE(12), {Value((N8_36596 + 1.0))}), Value(function(w4322, "", 2, {s2_36524, Value(N8_36596)}, 2))}; invoke(t69855, NM(131), SITE(43321), t69856, uint32_t(2)); }); });
{ double i_36605 = 0.0;
for (; (i_36605 < N8_36596); (i_36605 = (i_36605 + 1.0))) {
{
Value a2_36606 = element(xs_36599, i_36605); Value b_36607 = element(xs_36599, (i_36605 + 1.0)); double ha_36608 = f4321(a2_36606, s2_36524, D10_36537); double hb_36609 = f4321(b_36607, s2_36524, D10_36537); double g_36610 = Jhypot((num(b_36607) - num(a2_36606)), (hb_36609 - ha_36608)); double nx_36611 = ((ha_36608 - hb_36609) / g_36610); double nz_36612 = ((num(b_36607) - num(a2_36606)) / g_36610);
for (Walk t69858(({ const Value t69859[] = {get(s2_36524, NM(254), SITE(43322))}; call(G.pieces2_3807, undefined, t69859, uint32_t(1)); })); t69858.next();) { Value p2_36615 = t69858.now();
{
Value q2_36616 = ({ const Value t69860[] = {p2_36615, listed({a2_36606, Value(0.0)}), listed({a2_36606, Value(1.0)}), Value((-1.0))}; call(G.half_3805, undefined, t69860, uint32_t(4)); });
(void)(q2_36616 = ({ const Value t69862 = q2_36616; !truthy(t69862) ? t69862 : ({ const Value t69861[] = {q2_36616, listed({b_36607, Value(0.0)}), listed({b_36607, Value(1.0)}), Value(1.0)}; call(G.half_3805, undefined, t69861, uint32_t(4)); }); }));
if (!truthy(q2_36616)) {
continue;
}

(void)({ Value t69865 = ({ const Value t69863 = q2_36616; ({ const Value t69864[] = {Value(function(w4324, "", 1, {z_36597, Value(ha_36608), Value(hb_36609), a2_36606, b_36607}, 2))}; invoke(t69863, NM(16), SITE(43323), t69864, uint32_t(1)); }); }); double t69866 = G.SKIN7_3814; f4342(t69865, t69866, col_36535->v, f4339(Value(nx_36611), 0.0, (-nz_36612), ex_36531, eb_36532), U2_36514, undefined, V5_36506, at15_36530); });
(void)({ Value t69869 = ({ const Value t69867 = q2_36616; ({ const Value t69868[] = {Value(function(w4325, "", 1, {z_36597, Value(ha_36608), Value(hb_36609), a2_36606, b_36607}, 2))}; invoke(t69867, NM(16), SITE(43324), t69868, uint32_t(1)); }); }); double t69870 = G.SKIN7_3814; f4342(t69869, t69870, col_36535->v, f4339(Value(nx_36611), 0.0, nz_36612, ex_36531, eb_36532), U2_36514, undefined, V5_36506, at15_36530); });
}
}
Value ya_36613 = element(({ const Value t69872 = ({ const Value t69871[] = {get(s2_36524, NM(254), SITE(43325)), add(a2_36606, Value(0.01))}; call(G.span22_3790, undefined, t69871, uint32_t(2)); }); truthy(t69872) ? t69872 : listed({Value(0.0), get(s2_36524, NM(258), SITE(43326))}); }), 1.0); Value yb_36614 = element(({ const Value t69874 = ({ const Value t69873[] = {get(s2_36524, NM(254), SITE(43327)), Value((num(b_36607) - 0.01))}; call(G.span22_3790, undefined, t69873, uint32_t(2)); }); truthy(t69874) ? t69874 : listed({Value(0.0), get(s2_36524, NM(258), SITE(43328))}); }), 1.0);
(void)({ Value t69876 = listed({listed({a2_36606, ya_36613, Value((num(z_36597) - ha_36608))}), listed({b_36607, yb_36614, Value((num(z_36597) - hb_36609))}), listed({b_36607, yb_36614, add(z_36597, Value(hb_36609))}), listed({a2_36606, ya_36613, add(z_36597, Value(ha_36608))})}); double t69877 = G.PLAIN5_3817; Value t69878 = ({ const Value t69875[] = {col_36535->v, Value(0.8)}; call(G.dark3_3820, undefined, t69875, uint32_t(2)); }); f4342(t69876, t69877, t69878, listed({Value(0.0), Value(1.0), Value(0.0)}), undefined, undefined, V5_36506, at15_36530); });
}
} }
Value p_36600 = ({ const Value t69879[] = {get(s2_36524, NM(254), SITE(43329))}; call(G.ccw_3803, undefined, t69879, uint32_t(1)); });
{ double i_36621 = 0.0;
for (; ({ double t69881 = i_36621; less(Value(t69881), lengthOf(p_36600, SITE(43330)), 0); }); (i_36621 = (i_36621 + 1.0))) {
{
Value a2_36622 = element(p_36600, i_36621); Value b_36623 = element(p_36600, ({ double t69882 = (i_36621 + 1.0); Jmod(t69882, num(lengthOf(p_36600, SITE(43331)))); })); double g_36624 = ({ double t69885 = ({ Value t69883 = element(b_36623, 0.0); (num(t69883) - num(element(a2_36622, 0.0))); }); Jhypot(t69885, ({ Value t69884 = element(b_36623, 1.0); (num(t69884) - num(element(a2_36622, 1.0))); })); }); double nx_36625 = ({ double t69888 = ({ Value t69886 = element(b_36623, 1.0); (num(t69886) - num(element(a2_36622, 1.0))); }); (t69888 / ({ const double t69887 = g_36624; truthy(t69887) ? t69887 : 1.0; })); });
if (((g_36624 < 0.1) || less(({ const Value t69889[] = {Value(nx_36625)}; call(G.abs10_3787, undefined, t69889, uint32_t(1)); }), Value(0.3), 0))) {
continue;
}
double w_36626 = f4321(element(a2_36622, 0.0), s2_36524, D10_36537); double v_36627 = f4321(element(b_36623, 0.0), s2_36524, D10_36537);
(void)({ Value t69892 = listed({listed({element(a2_36622, 0.0), element(a2_36622, 1.0), Value((num(z_36597) - w_36626))}), listed({element(a2_36622, 0.0), element(a2_36622, 1.0), add(z_36597, Value(w_36626))}), listed({element(b_36623, 0.0), element(b_36623, 1.0), add(z_36597, Value(v_36627))}), listed({element(b_36623, 0.0), element(b_36623, 1.0), Value((num(z_36597) - v_36627))})}); double t69893 = G.PLAIN5_3817; Value t69894 = ({ const Value t69890[] = {col_36535->v, Value(0.9)}; call(G.dark3_3820, undefined, t69890, uint32_t(2)); }); f4342(t69892, t69893, t69894, f4339(Value(nx_36625), (({ Value t69891 = element(a2_36622, 0.0); (num(t69891) - num(element(b_36623, 0.0))); }) / g_36624), 0.0, ex_36531, eb_36532), undefined, undefined, V5_36506, at15_36530); });
}
} }
return undefined;
}
// function 112859
Value w4329(const Call& c) { (void)c;     Value v_36657 = c[0]; 
return element(v_36657, 1.0);
}
// b0 113083
Value f4382(Value q2_36916) { 
return (truthy(get(q2_36916, NM(265), SITE(43592))) ? get(get(q2_36916, NM(265), SITE(43588)), NM(127), SITE(43589)) : get(get(q2_36916, NM(78), SITE(43590)), NM(127), SITE(43591)));
}
// body 113491
Value w4436(const Call& c) { (void)c;   const Value at15_37228 = c.fn->held_()[0]; const Value out10_37218 = c.fn->held_()[1]; const Value sg_37224 = c.fn->held_()[2]; const Value lots_37230 = c.fn->held_()[3]; const Value drawn2_37222 = c.fn->held_()[4]; const Value ground5_37221 = c.fn->held_()[5]; const Value off3_37220 = c.fn->held_()[6]; const Value M7_37225 = c.fn->held_()[7]; const Value cols3_37226 = c.fn->held_()[8]; const Value sc_37216 = c.fn->held_()[9];  Value s2_37261 = c[0]; 
const Value t70690 = listOf(f4435(s2_37261, lots_37230, drawn2_37222, ground5_37221, off3_37220, sg_37224, M7_37225, cols3_37226, sc_37216, out10_37218)); Value y02_37262 = element(t70690, 0.0); Value d_37263 = element(t70690, 1.0); Value p_37264 = f4430(Value((num(({ Value t70691 = get(s2_37261, NM(255), SITE(43983)); add(t70691, get(s2_37261, NM(256), SITE(43984))); })) / 2.0)), cols3_37226, sc_37216, M7_37225, sg_37224, out10_37218);
return made(SHAPE(643), {Value(function(w4437, "at", 3, {at15_37228, y02_37262, out10_37218, off3_37220, sg_37224, cols3_37226, sc_37216, M7_37225}, 2)), listed({Value(({ double t70692 = (-num(sg_37224)); (t70692 * num(get(p_37264, NM(146), SITE(43985)))); })), Value((num(sg_37224) * num(get(p_37264, NM(160), SITE(43986)))))}), listed({Value((num(sg_37224) * num(get(p_37264, NM(160), SITE(43987))))), Value((num(sg_37224) * num(get(p_37264, NM(146), SITE(43988)))))}), Value((truthy(({ const Value t70697 = ({ const Value t70696 = get(s2_37261, NM(1019), SITE(43992)); truthy(t70696) ? t70696 : Value(equal(get(s2_37261, NM(1777), SITE(43993)), TX(2489))); }); truthy(t70697) ? t70697 : Value(equal(get(s2_37261, NM(1777), SITE(43994)), TX(2186))); })) ? 0.0 : ({ double t70695 = ({ double t70694 = (0.3 + ((num(d_37263) * ({ Value t70693 = get(s2_37261, NM(256), SITE(43989)); (num(t70693) - num(get(s2_37261, NM(255), SITE(43990)))); })) / 14.0)); Jmax(t70694, ((num(y02_37262) - f4434(s2_37261, off3_37220, sg_37224, sc_37216, M7_37225, cols3_37226, out10_37218)) + 0.3)); }); (t70695 + Jmax(0.0, num(get(s2_37261, NM(257), SITE(43991))))); })))});
}
// box10 114567
Value f4501(double a2_37688, double b_37689, double d_37690, double f3_37691, Value col_37692, Value tone3_37656, Value c2_37651, Value x_37652, double e_37686, Value y_37653, Value m3_37654, Value line9_37657) { 
(void)({ const Value t71562 = ({ const Value t71561[] = {col_37692}; call(tone3_37656, undefined, t71561, uint32_t(1)); }); set(c2_37651, NM(27), t71562, SITE(44671)); t71562; });
(void)({ const Value t71563 = c2_37651; invoke(t71563, NM(180), SITE(44672), nullptr, uint32_t(0)); });
(void)({ const Value t71564 = c2_37651; ({ const Value t71565[] = {add(x_37652, Value((a2_37688 * e_37686))), Value((num(y_37653) - (d_37690 * num(m3_37654))))}; invoke(t71564, NM(187), SITE(44673), t71565, uint32_t(2)); }); });
(void)({ const Value t71566 = c2_37651; ({ const Value t71567[] = {add(x_37652, Value((b_37689 * e_37686))), Value((num(y_37653) - (d_37690 * num(m3_37654))))}; invoke(t71566, NM(186), SITE(44674), t71567, uint32_t(2)); }); });
(void)({ const Value t71568 = c2_37651; ({ const Value t71569[] = {add(x_37652, Value((b_37689 * e_37686))), Value((num(y_37653) - (f3_37691 * num(m3_37654))))}; invoke(t71568, NM(186), SITE(44675), t71569, uint32_t(2)); }); });
(void)({ const Value t71570 = c2_37651; ({ const Value t71571[] = {add(x_37652, Value((a2_37688 * e_37686))), Value((num(y_37653) - (f3_37691 * num(m3_37654))))}; invoke(t71570, NM(186), SITE(44676), t71571, uint32_t(2)); }); });
(void)({ const Value t71572 = c2_37651; invoke(t71572, NM(185), SITE(44677), nullptr, uint32_t(0)); });
(void)({ const Value t71573 = c2_37651; invoke(t71573, NM(182), SITE(44678), nullptr, uint32_t(0)); });
(void)({ const Value t71574 = line9_37657; set(c2_37651, NM(179), t71574, SITE(44679)); t71574; });
(void)({ const double t71575 = 0.8; set(c2_37651, NM(183), Value(t71575), SITE(44680)); t71575; });
(void)({ const Value t71576 = c2_37651; invoke(t71576, NM(184), SITE(44681), nullptr, uint32_t(0)); });
return undefined;
}
// slab3 114688
Value f4540(Value X02_37858, Value X12_37859, double o0_37860, Value o1_37861, Value y_37862, Value c2_37863, double k_37864, Value L3_37721, Value out10_37722, Value cache2_37727, Value sc_37720, Value S03_37724) { if (missing(k_37864)) k_37864 = 3.0; 
return ({ const Value t72046 = L3_37721; ({ const Value t72047[] = {f4535(X02_37858, Value(o0_37860), y_37862, out10_37722, cache2_37727, sc_37720, S03_37724), f4535(X02_37858, o1_37861, y_37862, out10_37722, cache2_37727, sc_37720, S03_37724), f4535(X12_37859, o1_37861, y_37862, out10_37722, cache2_37727, sc_37720, S03_37724), f4535(X12_37859, Value(o0_37860), y_37862, out10_37722, cache2_37727, sc_37720, S03_37724), c2_37863, Value(k_37864)}; invoke(t72046, NM(1663), SITE(44847), t72047, uint32_t(6)); }); });
}
// at15 114960
Value f4547(double X_37972, Value o_37973, double h4_37974, Value d_37975, Value mid5_37966, double ca_37964, double sa_37965) { 
double n3_37976 = std::exp((-Jpow(((num(o_37973) - num(mid5_37966)) / 1.7), 4.0))); double Q6_37977 = (X_37972 + (num(d_37975) * n3_37976));
return listed({Value(((ca_37964 * num(o_37973)) + (sa_37965 * Q6_37977))), Value(h4_37974), Value(((sa_37965 * num(o_37973)) - (ca_37964 * Q6_37977)))});
}
// wetland 115559
Value f4637(Value sc_38537, Value L3_38538, Value P15_38539, Value at15_38540, Value out10_38541, Value fine_38542, Value free4_38543) { Globals& G = *now_; 
Value w_38544 = get(sc_38537, NM(4), SITE(45523)); Value sd_38545 = get(w_38544, NM(137), SITE(45524)); Value S03_38546 = get(out10_38541, NM(78), SITE(45525)); Value S110_38547 = add(S03_38546, get(out10_38541, NM(59), SITE(45526)));

for (Keys t72995(G.STRIP3_3944); t72995.next();) { Value k_38594 = t72995.now();
if (f4645(k_38594, S03_38546, S110_38547, w_38544)) {
{
const Value t72996 = listOf(element(G.STRIP3_3944, k_38594)); Value z0_38595 = element(t72996, 0.0); Value z1_38596 = element(t72996, 1.0); Value near13_38597 = element(t72996, 2.0); Value far7_38598 = element(t72996, 3.0);
{ double i_38604 = 0.0;
for (; ({ double t72998 = (i_38604 + 1.0); less(Value(t72998), lengthOf(P15_38539, SITE(45527)), 0); }); (i_38604 = (i_38604 + 1.0))) {
{
Value a2_38605 = element(P15_38539, i_38604); Value b_38606 = element(P15_38539, (i_38604 + 1.0));
if (truthy(({ const Value t73000 = ({ const bool t72999 = (less(f4643(get(a2_38605, NM(78), SITE(45528)), k_38594, w_38544), Value(0.6), 0) || less(f4643(get(b_38606, NM(78), SITE(45529)), k_38594, w_38544), Value(0.6), 0)); t72999 ? Value(t72999) : get(a2_38605, NM(1710), SITE(45530)); }); truthy(t73000) ? t73000 : get(b_38606, NM(1710), SITE(45531)); }))) {
continue;
}
Value m3_38607 = ({ const Value t73001[] = {z0_38595, z1_38596, Value(0.55)}; call(G.mix3_257, undefined, t73001, uint32_t(3)); }); Value mid5_38609 = ({ const Value t73002 = near13_38597; ({ const Value t73003[] = {Value(function(w4651, "", 2, {far7_38598}, 2))}; invoke(t73002, NM(16), SITE(45532), t73003, uint32_t(1)); }); });
(void)({ const Value t73004 = L3_38538; ({ const Value t73005[] = {f4650(a2_38605, z0_38595, at15_38540, sc_38537), f4650(b_38606, z0_38595, at15_38540, sc_38537), f4650(b_38606, m3_38607, at15_38540, sc_38537), f4650(a2_38605, m3_38607, at15_38540, sc_38537), near13_38597, Value(1.0), f4649(a2_38605, z0_38595, S03_38546), f4649(b_38606, z0_38595, S03_38546), f4649(b_38606, m3_38607, S03_38546), f4649(a2_38605, m3_38607, S03_38546), mid5_38609}; invoke(t73004, NM(1663), SITE(45533), t73005, uint32_t(11)); }); });
(void)({ const Value t73006 = L3_38538; ({ const Value t73007[] = {f4650(a2_38605, m3_38607, at15_38540, sc_38537), f4650(b_38606, m3_38607, at15_38540, sc_38537), f4650(b_38606, z1_38596, at15_38540, sc_38537), f4650(a2_38605, z1_38596, at15_38540, sc_38537), mid5_38609, Value(1.0), f4649(a2_38605, m3_38607, S03_38546), f4649(b_38606, m3_38607, S03_38546), f4649(b_38606, z1_38596, S03_38546), f4649(a2_38605, z1_38596, S03_38546), far7_38598}; invoke(t73006, NM(1663), SITE(45534), t73007, uint32_t(11)); }); });
}
} }
}
}
}

Value weed_38552 = ({ const Value t73008 = sc_38537; ({ const Value t73009[] = {listed({Value(104.0), Value(118.0), Value(74.0)})}; invoke(t73008, NM(310), SITE(45535), t73009, uint32_t(1)); }); });
if (truthy(fine_38542)) {
{
for (Keys t73010(G.POOLS2_3945); t73010.next();) { Value k_38643 = t73010.now();
if (f4645(k_38643, S03_38546, S110_38547, w_38544)) {
for (Walk t73011(listed({Value((-1.0)), Value(1.0)})); t73011.next();) { Value side7_38644 = t73011.now();
for (Keys t73012(element(G.POOLS2_3945, k_38643)); t73012.next();) { Value key7_38645 = t73012.now();
{
double z_38646 = num(key7_38645); Value G17_38647 = element(element(G.POOLS2_3945, k_38643), z_38646); Value n3_38648 = ({ const Value t73013[] = {Value(z_38646)}; call(G.rowOf2_3489, undefined, t73013, uint32_t(1)); }); bool swamp2_38649 = equal(k_38643, TX(2135));
{ double i_38650 = (std::floor((num(S03_38546) / num(G17_38647))) - 1.0);
for (; less(Value((i_38650 * num(G17_38647))), S110_38547, 0); (i_38650 = (i_38650 + 1.0))) {
{
double j_38651 = ({ double t73015 = i_38650; (t73015 + (less(side7_38644, Value(0.0), 1) ? G.OTHER3_3947 : 0.0)); });
if (less(f4656(0.0, sd_38545, swamp2_38649, n3_38648, j_38651), Value((swamp2_38649 ? 0.84 : 0.5)), 1)) {
continue;
}
double X_38653 = (num(({ double t73016 = i_38650; add(Value(t73016), f4656(1.0, sd_38545, swamp2_38649, n3_38648, j_38651)); })) * num(G17_38647));
if ((((less(Value(X_38653), S03_38546, 0) || less(Value(X_38653), S110_38547, 3)) || less(f4643(Value(X_38653), k_38643, w_38544), Value((swamp2_38649 ? 0.5 : 0.8)), 0)) || !truthy(({ const Value t73017[] = {Value(X_38653), Value(30.0)}; call(free4_38543, undefined, t73017, uint32_t(2)); })))) {
continue;
}
double wide4_38654 = (num(G17_38647) * (swamp2_38649 ? (0.4 + (0.4 * num(f4656(2.0, sd_38545, swamp2_38649, n3_38648, j_38651)))) : (0.22 + (0.3 * num(f4656(2.0, sd_38545, swamp2_38649, n3_38648, j_38651)))))); double v_38655 = (z_38646 * (swamp2_38649 ? (0.97 - (0.14 * num(f4656(3.0, sd_38545, swamp2_38649, n3_38648, j_38651)))) : (0.9 - (0.1 * num(f4656(3.0, sd_38545, swamp2_38649, n3_38648, j_38651)))))); Value s2_38656 = f4646(X_38653, Value(v_38655), side7_38644, sc_38537, out10_38541);
if ((({ double t73019 = std::fabs(num(({ const Value t73018[] = {get(s2_38656, NM(254), SITE(45536)), Value((num(side7_38644) * num(get(s2_38656, NM(143), SITE(45537)))))}; call(G.bow2_3475, undefined, t73018, uint32_t(2)); }))); (t73019 < (num(get(s2_38656, NM(143), SITE(45538))) * 0.7)); }) || less(get(s2_38656, NM(203), SITE(45539)), Value(1.5), 0))) {
continue;
}
(void)f4652(X_38653, v_38655, side7_38644, wide4_38654, Jmin((z_38646 * 0.085), (wide4_38654 * 0.7)), (swamp2_38649 ? listed({Value(50.0), Value(54.0), Value(44.0)}) : listed({Value(96.0), Value(118.0), Value(118.0)})), weed_38552, L3_38538, sc_38537, out10_38541);
}
} }
}
}
}
}
}
}
}
if (f4645(TX(2121), S03_38546, S110_38547, w_38544)) {
for (Walk t73020(listed({Value((-1.0)), Value(1.0)})); t73020.next();) { Value side7_38658 = t73020.now();
for (Keys t73021(G.DOME2_3946); t73021.next();) { Value key7_38659 = t73021.now();
{
double z_38660 = num(key7_38659); Value G17_38661 = element(G.DOME2_3946, z_38660); Value n3_38662 = ({ const Value t73022[] = {Value(z_38660)}; call(G.rowOf2_3489, undefined, t73022, uint32_t(1)); });
{ double i_38663 = (std::floor((num(S03_38546) / num(G17_38661))) - 1.0);
for (; less(Value((i_38663 * num(G17_38661))), S110_38547, 0); (i_38663 = (i_38663 + 1.0))) {
{
double j_38664 = ({ double t73024 = i_38663; (t73024 + (less(side7_38658, Value(0.0), 1) ? G.OTHER3_3947 : 0.0)); });
if (less(f4657(0.0, sd_38545, n3_38662, j_38664), Value(0.52), 1)) {
continue;
}
double X_38666 = (num(({ double t73025 = i_38663; add(Value(t73025), f4657(1.0, sd_38545, n3_38662, j_38664)); })) * num(G17_38661));
if (((less(Value(X_38666), S03_38546, 0) || less(Value(X_38666), S110_38547, 3)) || less(f4643(Value(X_38666), TX(2121), w_38544), Value(0.5), 0))) {
continue;
}
Value s2_38667 = f4646(X_38666, Value(z_38660), side7_38658, sc_38537, out10_38541);
if (({ double t73027 = std::fabs(num(({ const Value t73026[] = {get(s2_38667, NM(254), SITE(45540)), Value((num(side7_38658) * num(get(s2_38667, NM(143), SITE(45541)))))}; call(G.bow2_3475, undefined, t73026, uint32_t(2)); }))); (t73027 < (num(get(s2_38667, NM(143), SITE(45542))) * 0.7)); })) {
continue;
}
(void)({ double t73028 = (num(G17_38661) * (0.16 + (0.26 * num(f4657(2.0, sd_38545, n3_38662, j_38664))))); double t73029 = ((z_38660 > 1000.0) ? 17.0 : (9.0 + (6.0 * num(f4657(3.0, sd_38545, n3_38662, j_38664))))); f4638(X_38666, z_38660, side7_38658, t73028, t73029, add(Value((j_38664 * 7.0)), n3_38662), sc_38537, L3_38538, out10_38541); });
}
} }
}
}
}
}
if (truthy(({ const Value t73030 = fine_38542; !truthy(t73030) ? t73030 : Value(f4645(TX(2138), S03_38546, S110_38547, w_38544)); }))) {
for (Walk t73031(listed({Value((-1.0)), Value(1.0)})); t73031.next();) { Value side7_38669 = t73031.now();
for (Walk t73032(listed({Value(68.0), Value(150.0)})); t73032.next();) { Value z_38670 = t73032.now();
{
Value n3_38671 = ({ const Value t73033[] = {z_38670}; call(G.rowOf2_3489, undefined, t73033, uint32_t(1)); }); double D10_38672 = 5.0;
{ double X_38676 = (std::ceil((num(S03_38546) / D10_38672)) * D10_38672);
for (; less(Value(X_38676), S110_38547, 0); (void)(X_38676 = (X_38676 + D10_38672))) {
{
double q2_38677 = f4658(X_38676, side7_38669, sd_38545, n3_38671, free4_38543, sc_38537, z_38670, w_38544);
if (!truthy(q2_38677)) {
continue;
}
Value col_38678 = ({ const Value t73035 = sc_38537; ({ const Value t73036[] = {((q2_38677 == 1.0) ? listed({Value(226.0), Value(226.0), Value(220.0)}) : listed({Value(58.0), Value(54.0), Value(52.0)})), Value(0.2)}; invoke(t73035, NM(310), SITE(45543), t73036, uint32_t(2)); }); }); Value a2_38679 = f4646(X_38676, z_38670, side7_38669, sc_38537, out10_38541); Value post2_38680 = ({ Obj* t73037 = object(2); copyInto(t73037, get(a2_38679, NM(254), SITE(45544))); t73037->put(NM(221), get(a2_38679, NM(203), SITE(45545))); Value{t73037}; });
(void)({ const Value t73038 = sc_38537; ({ const Value t73039[] = {L3_38538, post2_38680, at15_38540, Value((num(side7_38669) * num(get(a2_38679, NM(143), SITE(45546))))), Value(0.16), Value(1.5), Value(0.16), col_38678}; invoke(t73038, NM(1031), SITE(45547), t73039, uint32_t(8)); }); });
if (!(f4658((X_38676 + D10_38672), side7_38669, sd_38545, n3_38671, free4_38543, sc_38537, z_38670, w_38544) == q2_38677)) {
continue;
}
Value b_38681 = f4646((X_38676 + D10_38672), z_38670, side7_38669, sc_38537, out10_38541);
for (Walk t73040((less(z_38670, Value(100.0), 1) ? listed({Value(0.62), Value(1.25)}) : listed({Value(0.35), Value(0.7), Value(1.05), Value(1.4)}))); t73040.next();) { Value h4_38682 = t73040.now();
(void)({ const Value t73041 = L3_38538; ({ const Value t73042[] = {({ const Value t73043 = a2_38679; ({ const Value t73044[] = {Value((num(add(get(a2_38679, NM(203), SITE(45548)), h4_38682)) - 0.08))}; invoke(t73043, NM(247), SITE(45549), t73044, uint32_t(1)); }); }), ({ const Value t73045 = b_38681; ({ const Value t73046[] = {Value((num(add(get(b_38681, NM(203), SITE(45550)), h4_38682)) - 0.08))}; invoke(t73045, NM(247), SITE(45551), t73046, uint32_t(1)); }); }), ({ const Value t73047 = b_38681; ({ const Value t73048[] = {add(add(get(b_38681, NM(203), SITE(45552)), h4_38682), Value(0.08))}; invoke(t73047, NM(247), SITE(45553), t73048, uint32_t(1)); }); }), ({ const Value t73049 = a2_38679; ({ const Value t73050[] = {add(add(get(a2_38679, NM(203), SITE(45554)), h4_38682), Value(0.08))}; invoke(t73049, NM(247), SITE(45555), t73050, uint32_t(1)); }); }), ({ const Value t73051 = col_38678; ({ const Value t73052[] = {Value(function(w4659, "", 1, {}, 2))}; invoke(t73051, NM(16), SITE(45556), t73052, uint32_t(1)); }); }), Value(3.0)}; invoke(t73041, NM(1663), SITE(45557), t73042, uint32_t(6)); }); });
}
}
} }
}
}
}
}
return undefined;
}
// function 118756
Value w4701(const Call& c) { (void)c;   const Value y_38925 = c.fn->held_()[0]; const Value trim__38768 = c.fn->held_()[1]; const Value two8_38753 = c.fn->held_()[2]; const Value body__38767 = c.fn->held_()[3];  Value v_38929 = c[0]; Value e_38930 = c[1]; 
return Value((num(element(f4681(add(y_38925, Value(2.0)), trim__38768, two8_38753, body__38767), e_38930)) - num(v_38929)));
}
// Y 118978
double f4746(Value v_39151, double y_39143, double th2_39086, double kE_39087) { 
return (((y_39143 + th2_39086) - 2.0) - (num(v_39151) * kE_39087));
}
// first3 119349
Value f4819(double s2_39517, Value Y_39503, Value len2_39081, Value back0_39325, Value base10_39317, Value O2_39313, Box* topH_39116, Value E2_39069, Box* hem_39322, Value roof5_39318, Value bay4_39319) { 
Value l_39518 = ({ const Value t74915 = Y_39503; ({ const Value t74916[] = {Value(function(w4820, "", 0, {}, 2))}; invoke(t74915, NM(16), SITE(46575), t74916, uint32_t(1)); }); }); double m4_39519 = std::ceil(((num(len2_39081) - num(back0_39325)) * 2.0));
Value left_39520 = lengthOf(l_39518, SITE(46576));
{ double i_39521 = 0.0;
for (; truthy(({ const bool t74918 = (i_39521 < m4_39519); !t74918 ? Value(t74918) : left_39520; })); (i_39521 = (i_39521 + 1.0))) {
{
Value z_39522 = add(back0_39325, Value((((s2_39517 > 0.0) ? i_39521 : ((m4_39519 - 1.0) - i_39521)) / 2.0))); const Value t74919 = listOf(f4780(z_39522, O2_39313, len2_39081, topH_39116, base10_39317, E2_39069, hem_39322, roof5_39318, bay4_39319)); Value t_39523 = element(t74919, 0.0); Value b_39524 = element(t74919, 1.0);
{ double j_39525 = Jmax(0.0, std::ceil(((num(b_39524) - 1.0) - num(base10_39317))));
for (; (({ double t74921 = j_39525; less(Value(t74921), lengthOf(l_39518, SITE(46577)), 0); }) && less(element(Y_39503, j_39525), t_39523, 2)); (j_39525 = (j_39525 + 1.0))) {
if (equal(element(l_39518, j_39525), null)) {
{
(void)({ double t74925 = j_39525; ({ const Value t74924 = ({ const Value t74922 = O2_39313; ({ const Value t74923[] = {element(Y_39503, j_39525), z_39522, Value(s2_39517)}; invoke(t74922, NM(1123), SITE(46578), t74923, uint32_t(3)); }); }); put(l_39518, Value(t74925), t74924); t74924; }); });
(left_39520 = Value((num(left_39520) - 1.0)));
}
}
} }
}
} }
return l_39518;
}
// function 119406
Value w4835(const Call& c) { (void)c;   const Value q2_39569 = c.fn->held_()[0]; const Value ring7_39327 = c.fn->held_()[1]; const Value nor_39330 = c.fn->held_()[2];  const Value t74963 = listOf(c[0]); Value a2_39583 = element(t74963, 0.0); Value b_39584 = element(t74963, 1.0); 
Value p_39585 = ({ const Value t74964[] = {element(element(ring7_39327, a2_39583), b_39584)}; call(q2_39569, undefined, t74964, uint32_t(1)); });
return made(SHAPE(671), {listed({Value((num(element(p_39585, 0.0)) * 0.996)), Value((num(element(p_39585, 1.0)) - 0.3)), element(p_39585, 2.0)}), ({ const Value t74965[] = {element(element(nor_39330, a2_39583), b_39584)}; call(q2_39569, undefined, t74965, uint32_t(1)); })});
}
// function 120546
Value w4929(const Call& c) { (void)c;   const Value q2_40152 = c.fn->held_()[0]; const Value P15_40160 = c.fn->held_()[1];   
return ({ Value t75559; t75559 = ({ const Value t75560 = q2_40152; const Value t75561 = get(t75560, NM(801), SITE(46881)); if (t75561.none()) goto L75558; ({ const Value t75562[] = {P15_40160}; call(t75561, t75560, t75562, uint32_t(1)); }); }); L75558: t75559; });
}
// lit7 139835
Value f5022(Value v_40843, Value k_40841) { 
return ({ const Value t77113 = v_40843; ({ const Value t77114[] = {Value(function(w5023, "", 2, {k_40841}, 2))}; invoke(t77113, NM(16), SITE(47760), t77114, uint32_t(1)); }); });
}
// X 139993
Value f5032(Value lat2_40896, Value d_40897, Value G17_40890, double F7_40891, double hand7_40886, Value R5_40883, double off3_40893) { Globals& G = *now_; 
return ({ Value t77379 = get(G17_40890, NM(7), SITE(47974)); add(t77379, Value(((F7_40891 * ((hand7_40886 * num(add(lat2_40896, ({ const Value t77378[] = {R5_40883, get(R5_40883, NM(7), SITE(47975)), d_40897}; call(G.lay2_4543, undefined, t77378, uint32_t(3)); })))) - off3_40893)) / num(d_40897)))); });
}
Value w5032(const Call& c) { (void)c; const Value G17_40890 = c.fn->held_()[0]; const double F7_40891 = num(c.fn->held_()[1]); const double hand7_40886 = num(c.fn->held_()[2]); const Value R5_40883 = c.fn->held_()[3]; const double off3_40893 = num(c.fn->held_()[4]); return Value(f5032(c[0], c[1], G17_40890, F7_40891, hand7_40886, R5_40883, off3_40893)); }
// function 158781
Value w5204(const Call& c) { (void)c;   Box* ch2_41797 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* ours3_41801 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value c2_41978 = c.fn->held_()[2]; const Value k_41979 = c.fn->held_()[3]; const Value q2_41981 = c.fn->held_()[4]; const Value s2_41977 = c.fn->held_()[5]; const Value off3_41983 = c.fn->held_()[6];  Value d_41990 = c[0]; 
return ({ const Value t79433[] = {glue({TX(2931), ({ const Value t79434[] = {get(d_41990, NM(141), SITE(49470))}; call(ours3_41801->v, undefined, t79434, uint32_t(1)); })}), listed({TX(1441), get(c2_41978, NM(50), SITE(49471)), k_41979, add(TX(2932), get(d_41990, NM(50), SITE(49472)))}), made(SHAPE(757), {Value(1.0), ({ const Value t79438 = ({ Value t79436; t79436 = ({ const Value t79437 = get(get(q2_41981, NM(131), SITE(49473)), NM(125), SITE(49474)); if (t79437.none()) goto L79435; get(t79437, NM(507), SITE(49475)); }); L79435: t79436; }); truthy(t79438) ? t79438 : TX(2); }), (!truthy(get(get(q2_41981, NM(131), SITE(49477)), NM(125), SITE(49478))) ? TX(2933) : (less(lengthOf(f5211(s2_41977), SITE(49476)), Value(1.0), 1) ? TX(2930) : off3_41983))})}; call(ch2_41797->v, undefined, t79433, uint32_t(3)); });
}
// function 159912
Value w5302(const Call& c) { (void)c;   const Value q2_42270 = c.fn->held_()[0];  Value k2_42278 = c[0]; 
return Value(!truthy(({ const Value t80147 = q2_42270; ({ const Value t80148[] = {k2_42278}; invoke(t80147, NM(306), SITE(50159), t80148, uint32_t(1)); }); })));
}
// worth 160300
double f5342(Value car3_42395) { Globals& G = *now_; 
Value c2_42396 = ({ Value t80454 = G.CARS4_5070; element(t80454, get(car3_42395, NM(141), SITE(50448))); }); Value b_42397 = ({ const Value t80455[] = {get(car3_42395, NM(141), SITE(50449))}; call(G.baseOf2_5143, undefined, t80455, uint32_t(1)); });
Value v_42398 = ({ Value t80459 = get(c2_42396, NM(2090), SITE(50450)); add(t80459, Value(({ double t80458 = ({ Value t80456 = get(c2_42396, NM(2094), SITE(50451)); (num(t80456) - num(get(c2_42396, NM(2090), SITE(50452)))); }); (t80458 * num(({ const Value t80457[] = {Value(((num(get(car3_42395, NM(6), SITE(50453))) - 40.0) / 55.0))}; call(G.clamp31_5055, undefined, t80457, uint32_t(1)); }))); }))); });
if (truthy(get(car3_42395, NM(2012), SITE(50454)))) {
(void)(v_42398 = Value(({ Value t80463 = v_42398; (num(t80463) * ({ Value t80462 = ({ const Value t80460[] = {get(car3_42395, NM(141), SITE(50455)), get(car3_42395, NM(2012), SITE(50456))}; call(G.odoCurve_5145, undefined, t80460, uint32_t(2)); }); (num(t80462) / num(({ const Value t80461[] = {get(car3_42395, NM(141), SITE(50457)), get(car3_42395, NM(1235), SITE(50458))}; call(G.odoCurve_5145, undefined, t80461, uint32_t(2)); }))); })); })));
}
(void)(v_42398 = ({ Value t80471 = v_42398; add(t80471, Value(({ double t80470 = ({ double t80468 = ({ double t80466 = (({ double t80464 = ((num(get(car3_42395, NM(1917), SITE(50459))) - 72.0) / 100.0); (t80464 * num(get(c2_42396, NM(1996), SITE(50460)))); }) * 0.5); (t80466 + (({ double t80465 = ((num(get(car3_42395, NM(1924), SITE(50461))) - 72.0) / 100.0); (t80465 * num(get(c2_42396, NM(113), SITE(50462)))); }) * 0.5)); }); (t80468 + (({ double t80467 = ((num(get(car3_42395, NM(1999), SITE(50463))) - 60.0) / 100.0); (t80467 * num(get(c2_42396, NM(2095), SITE(50464)))); }) * 0.5)); }); (t80470 + (truthy(get(c2_42396, NM(1998), SITE(50467))) ? (({ double t80469 = ((num(get(car3_42395, NM(2001), SITE(50465))) - 60.0) / 100.0); (t80469 * num(get(c2_42396, NM(1998), SITE(50466)))); }) * 0.5) : 0.0)); }))); }));
if (truthy(get(car3_42395, NM(939), SITE(50468)))) {
(void)(v_42398 = ({ Value t80477 = v_42398; add(t80477, Value((num(({ const Value t80476 = ({ Value t80473; t80473 = ({ const Value t80475 = ({ const Value t80474[] = {get(car3_42395, NM(939), SITE(50469))}; call(G.hornAt_5186, undefined, t80474, uint32_t(1)); }); if (t80475.none()) goto L80472; get(t80475, NM(508), SITE(50470)); }); L80472: t80473; }); truthy(t80476) ? t80476 : Value(0.0); })) * 0.3))); }));
}
for (Walk t80478(get(car3_42395, NM(1992), SITE(50471))); t80478.next();) { Value x_42399 = t80478.now();
(void)(v_42398 = Value(({ Value t80480 = v_42398; (num(t80480) - (num(({ const Value t80479[] = {x_42399, b_42397}; call(G.faultCost_5096, undefined, t80479, uint32_t(2)); })) * 0.5)); })));
}
if (less(get(car3_42395, NM(6), SITE(50472)), Value(40.0), 0)) {
(void)(v_42398 = Value(({ Value t80482 = v_42398; (num(t80482) - (({ double t80481 = ((40.0 - num(get(car3_42395, NM(6), SITE(50473)))) / 40.0); (t80481 * num(get(c2_42396, NM(2090), SITE(50474)))); }) * 0.7)); })));
}
(void)(v_42398 = Value(({ double t80483 = (num(get(c2_42396, NM(2090), SITE(50475))) * 0.15); Jmax(t80483, num(v_42398)); })));
return ({ Value t80487 = ({ Value t80486 = ({ Value t80484 = v_42398; add(t80484, Value((truthy(get(get(car3_42395, NM(715), SITE(50476)), NM(2129), SITE(50477))) ? 200.0 : 0.0))); }); add(t80486, Value((truthy(({ const Value t80485 = get(get(car3_42395, NM(2126), SITE(50478)), NM(2128), SITE(50479)); !truthy(t80485) ? t80485 : Value(!equal(get(c2_42396, NM(57), SITE(50480)), TX(3097))); })) ? 800.0 : 0.0))); }); (num(t80487) - (truthy(get(car3_42395, NM(2039), SITE(50481))) ? (0.55 * num(v_42398)) : 0.0)); });
}
Value w5342(const Call& c) { (void)c;  return Value(f5342(c[0])); }
// function 162057
Value w5451(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_42775 = c.fn->held_()[0];  Value id_42790 = c[0]; 
return Value((!truthy(({ const Value t81888[] = {id_42790}; call(G.isRival_5177, undefined, t81888, uint32_t(1)); })) || ({ Value t81890 = get(element(get(s2_42775, NM(2029), SITE(51714)), id_42790), NM(581), SITE(51715)); less(t81890, ({ const Value t81889[] = {s2_42775}; call(G.stamp2_5173, undefined, t81889, uint32_t(1)); }), 2); })));
}
// giveFan 162757
bool f5516(Value s2_43057, Value o_43058) { Globals& G = *now_; 
if (truthy(({ const Value t83062 = ({ const bool t83059 = !truthy(element(G.CARS4_5070, 33.0)); t83059 ? Value(t83059) : get(get(s2_43057, NM(2006), SITE(53006)), NM(1720), SITE(53007)); }); truthy(t83062) ? t83062 : Value(!truthy(({ const Value t83060 = get(o_43058, NM(82), SITE(53008)); ({ const Value t83061[] = {TX(3651)}; invoke(t83060, NM(306), SITE(53009), t83061, uint32_t(1)); }); }))); }))) {
return false;
}
(void)({ Value t83064 = get(s2_43057, NM(2006), SITE(53011)); ({ const Value t83063 = get(s2_43057, NM(422), SITE(53010)); set(t83064, NM(1720), t83063, SITE(53012)); t83063; }); });
Value c2_43059 = f5340(s2_43057, Value(33.0), Value(0.0));
(void)({ const Value t83065 = global(NM(51), SITE(53013)); ({ const Value t83066[] = {c2_43059, made(SHAPE(864), {Value(1.0), Value(98.0), Value(98.0), Value(98.0), Value(98.0), Value(array()), made(SHAPE(796), {TX(3099), Value(95.0)})})}; invoke(t83065, NM(454), SITE(53014), t83066, uint32_t(2)); }); });
(void)({ const Value t83067 = get(s2_43057, NM(1431), SITE(53015)); ({ const Value t83068[] = {c2_43059}; invoke(t83067, NM(2), SITE(53016), t83068, uint32_t(1)); }); });
(void)({ const Value t83069[] = {s2_43057, glue({TX(3665), ({ const Value t83070[] = {Value(33.0)}; call(G.carName_5076, undefined, t83070, uint32_t(1)); }), TX(3666)}), TX(2858)}; call(G.note_5136, undefined, t83069, uint32_t(3)); });
return true;
}
// function 164053
Value w5647(const Call& c) { (void)c;     Value p2_43454 = c[0]; 
(void)({ const Value t84181 = p2_43454; ({ const Value t84182[] = {TX(3941), TX(3942)}; invoke(t84181, NM(248), SITE(53816), t84182, uint32_t(2)); }); });
return undefined;
}
// function 166199
Value w5810(const Call& c) { (void)c;   const Value dim15_44032 = c.fn->held_()[0]; const Value D10_44030 = c.fn->held_()[1]; const Value d_44031 = c.fn->held_()[2];  Value p2_44085 = c[0]; 
(void)({ const Value t85616 = p2_44085; ({ const Value t85617[] = {Value((-0.07)), Value((-0.02)), Value(1.0), Value(2.12), ({ const Value t85618[] = {get(D10_44030, NM(611), SITE(54673))}; call(dim15_44032, undefined, t85618, uint32_t(1)); })}; invoke(t85616, NM(158), SITE(54674), t85617, uint32_t(5)); }); });
(void)({ const Value t85619 = p2_44085; ({ const Value t85620[] = {Value(0.0), Value(0.0), Value(0.86), Value(2.02), ({ const Value t85621[] = {get(D10_44030, NM(1005), SITE(54675))}; call(dim15_44032, undefined, t85621, uint32_t(1)); })}; invoke(t85619, NM(158), SITE(54676), t85620, uint32_t(5)); }); });
(void)({ const Value t85622 = p2_44085; ({ const Value t85623[] = {Value(0.14), Value(1.12), Value(0.58), Value(0.7), (less(d_44031, Value(0.5), 0) ? TX(4180) : ({ const Value t85624[] = {listed({Value(96.0), Value(112.0), Value(118.0)})}; call(dim15_44032, undefined, t85624, uint32_t(1)); }))}; invoke(t85622, NM(158), SITE(54677), t85623, uint32_t(5)); }); });
for (Walk t85625(listed({listed({Value(0.14), Value(0.16)}), listed({Value(0.47), Value(0.16)})})); t85625.next();) { const Value t85626 = listOf(t85625.now()); Value a2_44086 = element(t85626, 0.0); Value b_44087 = element(t85626, 1.0);
(void)({ const Value t85627 = p2_44085; ({ const Value t85628[] = {a2_44086, b_44087, Value(0.25), Value(0.72), Value(0.0), TX(4181)}; invoke(t85627, NM(158), SITE(54678), t85628, uint32_t(6)); }); });
}
(void)({ const Value t85629 = p2_44085; ({ const Value t85630[] = {Value(0.76), Value(1.02), Value(0.028), ({ const Value t85631[] = {TX(3922)}; call(dim15_44032, undefined, t85631, uint32_t(1)); })}; invoke(t85629, NM(143), SITE(54679), t85630, uint32_t(4)); }); });
(void)({ const Value t85632 = p2_44085; ({ const Value t85633[] = {Value(0.3), Value(0.98), Value(0.26), Value(0.05), ({ const Value t85634[] = {TX(3922)}; call(dim15_44032, undefined, t85634, uint32_t(1)); })}; invoke(t85632, NM(158), SITE(54680), t85633, uint32_t(5)); }); });
(void)({ const Value t85635 = p2_44085; ({ const Value t85636[] = {Value((-0.16)), Value((-0.1)), Value(1.18), Value(0.1), ({ const Value t85637[] = {TX(4182)}; call(dim15_44032, undefined, t85637, uint32_t(1)); })}; invoke(t85635, NM(158), SITE(54681), t85636, uint32_t(5)); }); });
return undefined;
}
// function 166989
Value w5862(const Call& c) { Globals& G = *now_; (void)c;     Value p2_44246 = c[0]; 
return ({ const Value t86292[] = {p2_44246, listed({listed({Value(0.0), Value(0.15), Value(0.19), TX(4286), TX(3924)}), listed({Value(0.17), Value(0.13), Value(0.16), TX(4292), TX(4317)}), listed({Value(0.32), Value(0.15), Value(0.19), TX(4318), TX(4077)}), listed({Value(0.49), Value(0.12), Value(0.14), TX(4242), TX(4319)})})}; call(G.tins_1811, undefined, t86292, uint32_t(2)); });
}
// function 167595
Value w5915(const Call& c) { Globals& G = *now_; (void)c;     Value i_44367 = c[0]; 
return listed({Value((std::cos(((num(i_44367) * num(G.TAU74_5541)) / 6.0)) * 0.007)), Value((std::sin(((num(i_44367) * num(G.TAU74_5541)) / 6.0)) * 0.007))});
}
// function 168176
Value w5951(const Call& c) { (void)c;   const Value X_44455 = c.fn->held_()[0];  Value p_44462 = c[0]; 
return ({ const Value t86996 = p_44462; ({ const Value t86997[] = {X_44455, Value(0.19), Value(function(w5952, "", 1, {}, 2))}; invoke(t86996, NM(458), SITE(55337), t86997, uint32_t(3)); }); });
}
// view 168506
Value w6039(const Call& c) { Globals& G = *now_; (void)c;   const double half__44744 = num(c.fn->held_()[0]); const Value P15_44740 = c.fn->held_()[1];  Value t_44748 = c[0]; 
return (less(t_44748, Value(half__44744), 0) ? listed({({ const Value t87439[] = {Value((num(get(P15_44740, NM(160), SITE(55684))) - 0.5)), Value((num(get(P15_44740, NM(160), SITE(55685))) - 0.3)), ({ const Value t87440[] = {t_44748, Value(1.0), Value(4.0)}; call(G.S19_5543, undefined, t87440, uint32_t(3)); })}; call(G.mix25_5538, undefined, t87439, uint32_t(3)); }), Value(1.05), Value(1.3)}) : listed({add(get(P15_44740, NM(160), SITE(55686)), Value(0.1)), Value(1.2), Value(1.2)}));
}
// at 169120
Value w6184(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_45275 = c.fn->held_()[0]; const Value mx_45278 = c.fn->held_()[1]; const Value d_45277 = c.fn->held_()[2]; const Value y_45280 = c.fn->held_()[3]; const bool gas_45279 = truthy(c.fn->held_()[4]);  Value t_45281 = c[0]; 
Value put7_45282 = ({ const Value t88421[] = {t_45281, Value(0.9), Value(1.6)}; call(G.S21_5601, undefined, t88421, uint32_t(3)); }); Value m3_45283 = ({ Value t88422 = get(c2_45275, NM(696), SITE(56277)); Value t88423 = listed({listed({Value(0.0), mx_45278, TX(4152)}), listed({Value(1.65), mx_45278, TX(1441), made(SHAPE(140), {TX(4002)})}), listed({Value(3.2), mx_45278, (equal(get(c2_45275, NM(696), SITE(56278)), TX(2956)) ? TX(1138) : TX(4152))})}); f5679(t_45281, t88422, t88423, made(SHAPE(231), {Value((-num(d_45277)))})); }); Value hx7_45284 = ({ const Value t88424[] = {Value((num(mx_45278) - (num(d_45277) * 0.4))), Value((num(mx_45278) - (num(d_45277) * 0.54))), put7_45282}; call(G.mix27_5597, undefined, t88424, uint32_t(3)); }); Value hy2_45285 = ({ const Value t88425[] = {Value(1.34), Value((num(y_45280) - 0.12)), put7_45282}; call(G.mix27_5597, undefined, t88425, uint32_t(3)); });
if (less(t_45281, Value(1.65), 0)) {
(void)f5680(m3_45283, hx7_45284, hy2_45285, made(SHAPE(899), {Value(1.0)}));
} else {
if (less(t_45281, Value(3.2), 0)) {
{
(void)({ const Value t88426 = made(SHAPE(1023), {Value(0.6)}); set(m3_45283, NM(794), t88426, SITE(56279)); t88426; });
(void)({ double t88428 = (num(mx_45278) - (num(d_45277) * 0.5)); f5680(m3_45283, Value(t88428), add(y_45280, Value((0.03 * num(({ const Value t88427[] = {t_45281, Value(1.72)}; call(G.swing2_5378, undefined, t88427, uint32_t(2)); }))))), undefined); });
}
}
}
return made(SHAPE(1013), {made(SHAPE(1014), {Value(({ Value t88431 = ({ const Value t88429[] = {t_45281, Value(0.06), Value(0.42)}; call(G.S21_5601, undefined, t88429, uint32_t(3)); }); (num(t88431) * (1.0 - num(({ const Value t88430[] = {t_45281, Value(3.5), Value(3.85)}; call(G.S21_5601, undefined, t88430, uint32_t(3)); })))); }))}), listed({m3_45283}), listed({Value(function(w6185, "", 1, {t_45281, hx7_45284, hy2_45285, Value(gas_45279)}, 2))})});
}
// party 171942
Value f6312(Value c2_45832, Value d_45833) { Globals& G = *now_; 
const Value t89357 = c2_45832; needObject(t89357); Value P15_45834 = get(t89357, NM(794), SITE(56955)); Value G17_45835 = get(t89357, NM(452), SITE(56956)); Value a2_45836 = ({ const Value t89358[] = {P15_45834, Value(2.2)}; call(G.spot5_5719, undefined, t89358, uint32_t(2)); }); double tall2_45837 = (((less(get(G17_45835, NM(2257), SITE(56957)), Value(1.3), 1) || less(get(G17_45835, NM(455), SITE(56958)), Value(1.6), 1)) || equal(get(G17_45835, NM(455), SITE(56959)), Value(true))) ? 0.0 : 1.0); double len2_45838 = 13.8; double A3_45839 = 5.3; double B13_45840 = 8.3; Value table10_45841 = add(a2_45836, Value(0.98)); Value view10_45842 = listed({Value((num(add(add(get(G17_45835, NM(665), SITE(56960)), a2_45836), Value(2.0))) / 2.0)), Value(1.15), Value(1.2)});
return made(SHAPE(929), {Value(len2_45838), listed({Value(A3_45839), Value(B13_45840)}), Value(function(w6313, "view", 1, {Value(A3_45839), Value(B13_45840), P15_45834, view10_45842}, 2)), listed({listed({Value(0.6), TX(2956), TX(4665)}), listed({Value(2.2), TX(2958), TX(4672)}), listed({Value((B13_45840 + 0.8)), TX(2957), TX(4673)})}), listed({listed({Value(0.2), TX(4660), Value((-2.0))}), listed({Value((B13_45840 + 0.9)), TX(1535), Value(3.0), Value(0.7), Value((B13_45840 + 3.0))}), listed({Value(11.8), TX(1057), Value(0.0), Value(0.6)})}), Value(function(w6314, "at", 1, {Value(B13_45840), G17_45835, Value(tall2_45837), a2_45836, Value(A3_45839), table10_45841, P15_45834, d_45833}, 0))});
}
// wander 183201
Value f6447(Value t_46380, double dt_46381) { Globals& G = *now_; 
for (Walk t91635(({ const Value t91636 = G.venue_6331; ({ const Value t91637[] = {t_46380, Value(dt_46381), made(SHAPE(1115), {get(get(get(G.S36_6039, NM(1072), SITE(59327)), NM(1471), SITE(59328)), NM(1763), SITE(59329)), Value((equal(get(G.S36_6039, NM(348), SITE(59330)), TX(39)) && less(get(t_46380, NM(2391), SITE(59331)), Value(0.0), 1))), Value(function(w6448, "send", 2, {}, 2))})}; invoke(t91636, NM(2479), SITE(59332), t91637, uint32_t(3)); }); })); t91635.next();) { Value n3_46384 = t91635.now();
{
Value a2_46385 = ({ Value t91639; t91639 = ({ const Value t91640 = get(get(G.venue_6331, NM(586), SITE(59333)), NM(2055), SITE(59334)); if (t91640.none()) goto L91638; get(t91640, NM(65), SITE(59335)); }); L91638: t91639; });
if (equal(n3_46384, TX(1252))) {
(void)({ const Value t91641 = G.pa_6021; ({ const Value t91642[] = {Value(1.0), TX(1252)}; invoke(t91641, NM(1108), SITE(59336), t91642, uint32_t(2)); }); });
} else {
if (equal(n3_46384, TX(1681))) {
(void)({ const Value t91643 = G.pa_6021; ({ const Value t91644[] = {Value(1.0), TX(1681)}; invoke(t91643, NM(1108), SITE(59337), t91644, uint32_t(2)); }); });
} else {
(void)({ const Value t91645 = G.pa_6021; ({ const Value t91646[] = {Value((equal(n3_46384, TX(152)) ? 0.0 : 1.0)), Value(0.2), (truthy(({ const Value t91649 = (equal(n3_46384, TX(152)) ? TX(152) : a2_46385); !truthy(t91649) ? t91649 : ({ const Value t91647 = G.pa_6021; ({ const Value t91648[] = {(equal(n3_46384, TX(152)) ? TX(152) : a2_46385)}; invoke(t91647, NM(58), SITE(59338), t91648, uint32_t(1)); }); }); })) ? (equal(n3_46384, TX(152)) ? TX(152) : a2_46385) : TX(5089))}; invoke(t91645, NM(1108), SITE(59339), t91646, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// frame4 183251
Value f6449(Value now4_46386) { Globals& G = *now_; 
(void)({ const Value t91652[] = {G.frame4_7597}; call(global(NM(2480), SITE(59341)), undefined, t91652, uint32_t(1)); });
if ((((num(now4_46386) - num(G.drawnAt_6389)) < 11.5) && less(now4_46386, G.drawnAt_6389, 3))) {
return undefined;
}
(void)(G.drawnAt_6389 = now4_46386);
if (truthy(({ const Value t91654 = G.sheet9_6243; !truthy(t91654) ? t91654 : Value(({ Value t91653 = G.laid2_6244; !equal(t91653, call(G.flatWay_6257, undefined, nullptr, uint32_t(0))); })); }))) {
(void)f6419(G.sheet9_6243, Value(true));
}
(void)({ const Value t91655 = G.report_239; ({ const Value t91656[] = {now4_46386}; invoke(t91655, NM(1074), SITE(59342), t91656, uint32_t(1)); }); });
{ Finally fin_91657([&] {
(void)({ const Value t91658 = G.report_239; invoke(t91658, NM(1085), SITE(59343), nullptr, uint32_t(0)); });
});
{
(void)f6450(now4_46386);
}
}
return undefined;
}
Value w6449(const Call& c) { (void)c;  return Value(f6449(c[0])); }
// LEAST 22
Value w6476(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.LEAST2_189);
}
// under 31
Value w6485(const Call& c) { Globals& G = *now_; (void)c;      
return G.under_226;
}
// function 301
Value w6509(const Call& c) { (void)c;   const Value F7_46478 = c.fn->held_()[0]; const Value k_46479 = c.fn->held_()[1];  Value e_46480 = c[0]; 
Value o_46481 = ({ Value t92184; t92184 = ({ const Value t92185 = get(F7_46478, NM(2267), SITE(59893)); if (t92185.none()) goto L92183; get(t92185, NM(125), SITE(59894)); }); L92183: t92184; });
if (!truthy(o_46481)) {
return undefined;
}
(void)({ const Value t92186 = Value(function(w6510, "", 1, {F7_46478}, 2)); set(o_46481, NM(2426), t92186, SITE(59895)); t92186; });
(void)({ const Value t92187 = get(e_46480, NM(2517), SITE(59896)); set(o_46481, NM(2518), t92187, SITE(59897)); t92187; });
(void)({ const Value t92188 = o_46481; ({ const Value t92189[] = {({ const Value t92190[] = {k_46479, made(SHAPE(1127), {Value(false), Value(true), get(e_46480, NM(2425), SITE(59898)), get(e_46480, NM(2520), SITE(59899)), get(e_46480, NM(2521), SITE(59900)), get(e_46480, NM(2420), SITE(59901)), get(e_46480, NM(2421), SITE(59902)), get(e_46480, NM(2522), SITE(59903)), get(e_46480, NM(2523), SITE(59904))})}; construct((truthy(({ const Value t92191 = k_46479; ({ const Value t92192[] = {TX(5115)}; invoke(t92191, NM(380), SITE(59907), t92192, uint32_t(1)); }); })) ? global(NM(2524), SITE(59905)) : global(NM(2525), SITE(59906))), t92190, uint32_t(2)); })}; invoke(t92188, NM(2526), SITE(59908), t92189, uint32_t(1)); }); });
(void)({ const double t92193 = 0.0; set(o_46481, NM(2518), Value(t92193), SITE(59909)); t92193; });
return undefined;
}
// second 808
Value w6583(const Call& c) { Globals& G = *now_; (void)c;     Value x_46730 = c[0]; Value t_46731 = c[1]; Value l_46732 = c[2]; Value e_46733 = c[3]; Value y_46734 = c[4]; Value calm2_46735 = c[5]; Value had_46736 = c[6]; 
return ({ const Value t92767[] = {x_46730, t_46731, add(l_46732, Value(8.0)), Value((num(e_46733) - 8.0)), y_46734, made(SHAPE(1134), {Value(1.0), Value(1.0)}), ({ const Value t92771 = ({ const Value t92769 = ({ const Value t92768 = get(G.HUD_66, NM(115), SITE(60462)); truthy(t92768) ? t92768 : Value(array()); }); ({ const Value t92770[] = {Value(function(w6584, "", 1, {had_46736}, 2))}; invoke(t92769, NM(53), SITE(60463), t92770, uint32_t(1)); }); }); ({ const Value t92772[] = {Value(function(w6585, "", 1, {t_46731, calm2_46735}, 2))}; invoke(t92771, NM(16), SITE(60464), t92772, uint32_t(1)); }); }), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(17.0)}; call(G.footing_91, undefined, t92767, uint32_t(12)); });
}
// live 2270
Value w6747(const Call& c) { (void)c; Value self = c.self;  const Value water5_47197 = c.fn->held_()[0]; const Value oilP2_47195 = c.fn->held_()[1]; const Value fuel2_47198 = c.fn->held_()[2]; const Value TAU87_47202 = c.fn->held_()[3]; const Value clk2_47192 = c.fn->held_()[4]; const Value SOFT9_47210 = c.fn->held_()[5]; const Value TOP13_47214 = c.fn->held_()[6]; const Value bodyOf3_47204 = c.fn->held_()[7]; const Value clamp54_47194 = c.fn->held_()[8]; const Value U2_47203 = c.fn->held_()[9];  Value p_47656 = c[0]; Value S37_47657 = c[1]; Value D10_47658 = c[2]; Value v_47659 = c[3]; 
Value t_47660 = get(v_47659, NM(153), SITE(62039)); Value N8_47661 = TX(5555); Value d_47662 = construct(global(NM(541), SITE(62040)), nullptr, uint32_t(0));
(void)({ const Value t94933 = listed({({ const Value t94930[] = {t_47660}; call(water5_47197, undefined, t94930, uint32_t(1)); }), ({ const Value t94931[] = {t_47660}; call(oilP2_47195, undefined, t94931, uint32_t(1)); }), ({ const Value t94932[] = {t_47660, D10_47658}; call(fuel2_47198, undefined, t94932, uint32_t(2)); }), Value((truthy(get(t_47660, NM(2391), SITE(62042))) ? 0.56 : (truthy(get(v_47659, NM(132), SITE(62041))) ? 0.36 : 0.5)))}); ({ const Value t94934[] = {Value(function(w6748, "", 2, {p_47656, N8_47661, self}, 2))}; invoke(t94933, NM(21), SITE(62043), t94934, uint32_t(1)); }); });
double h4_47663 = ({ double t94937 = Jmod(num(({ const Value t94935 = d_47662; invoke(t94935, NM(1303), SITE(62044), nullptr, uint32_t(0)); })), 12.0); (t94937 + (num(({ const Value t94936 = d_47662; invoke(t94936, NM(1304), SITE(62045), nullptr, uint32_t(0)); })) / 60.0)); }); Value m3_47664 = ({ const Value t94938 = d_47662; invoke(t94938, NM(1304), SITE(62046), nullptr, uint32_t(0)); });
(void)({ const Value t94939 = p_47656; ({ const Value t94940[] = {Value(70.0), Value(6.0), Value((((h4_47663 / 12.0) * num(TAU87_47202)) - (M_PI / 2.0))), TX(5273), Value(8.4), Value(2.0), N8_47661, Value(0.0)}; invoke(t94939, NM(681), SITE(62047), t94940, uint32_t(8)); }); });
(void)({ const Value t94941 = p_47656; ({ const Value t94942[] = {Value(70.0), Value(6.0), Value((((num(m3_47664) / 60.0) * num(TAU87_47202)) - (M_PI / 2.0))), TX(5273), Value(12.6), Value(1.6), N8_47661, Value(0.0)}; invoke(t94941, NM(681), SITE(62048), t94942, uint32_t(8)); }); });
(void)f6680(p_47656, get(v_47659, NM(1045), SITE(62049)), Value((-70.0)), Value(9.0), 10.0, 3.0, undefined, undefined, SOFT9_47210);
(void)({ Value t94945 = get(v_47659, NM(38), SITE(62050)); f6680(p_47656, t94945, Value((-70.0)), Value((-11.6)), 9.0, 1.0, ({ const Value t94943 = v_47659; ({ const Value t94944[] = {TX(5251), TX(5272)}; invoke(t94943, NM(269), SITE(62051), t94944, uint32_t(2)); }); }), undefined, SOFT9_47210); });
for (Walk t94946(listed({listed({Value((-70.0)), ({ const Value t94948[] = {Value(((-130.0) + (260.0 * num(f6685(v_47659, f6681(D10_47658, TOP13_47214, bodyOf3_47204), clamp54_47194, U2_47203)))))}; call(clk2_47192, undefined, t94948, uint32_t(1)); })}), listed({Value(70.0), ({ const Value t94949 = p_47656; ({ const Value t94950[] = {S37_47657, get(v_47659, NM(0), SITE(62052))}; invoke(t94949, NM(1425), SITE(62053), t94950, uint32_t(2)); }); })})})); t94946.next();) { const Value t94947 = listOf(t94946.now()); Value X_47667 = element(t94947, 0.0); Value w_47668 = element(t94947, 1.0);
{
(void)({ const Value t94951 = p_47656; ({ const Value t94952[] = {X_47667, Value((-30.0)), w_47668, TX(5349), Value(54.0), Value(3.4), N8_47661, Value(10.0)}; invoke(t94951, NM(681), SITE(62054), t94952, uint32_t(8)); }); });
(void)({ const Value t94953 = p_47656; ({ const Value t94954[] = {X_47667, Value((-30.0)), Value(7.4), TX(5556)}; invoke(t94953, NM(262), SITE(62055), t94954, uint32_t(4)); }); });
(void)({ const Value t94955 = p_47656; ({ const Value t94956[] = {X_47667, Value((-30.0)), Value(3.0), TX(5557)}; invoke(t94955, NM(262), SITE(62056), t94956, uint32_t(4)); }); });
}
}
return undefined;
}
// back 3530
Value w6862(const Call& c) { (void)c;   const Value figured_47222 = c.fn->held_()[0]; const Value SOFT9_47210 = c.fn->held_()[1]; const Value U2_47203 = c.fn->held_()[2]; const double PI42_47218 = num(c.fn->held_()[3]); const Value TOP13_47214 = c.fn->held_()[4]; const Value bodyOf3_47204 = c.fn->held_()[5];  Value p_48486 = c[0]; Value S37_48487 = c[1]; Value D10_48488 = c[2]; 
Value W9_48489 = TX(5216); Value x_48490 = get(p_48486, NM(7), SITE(63164));
(void)({ const Value t96865 = p_48486; ({ const Value t96866[] = {row({-158.0, -22.0, -148.0, -44.0, 148.0, -44.0, 158.0, -22.0, 158.0, 78.0, 148.0, 88.0, -148.0, 88.0, -158.0, 78.0}), listed({Value(10.0), Value(16.0), Value(16.0), Value(10.0), Value(8.0), Value(8.0), Value(8.0), Value(8.0)}), ({ const Value t96867 = p_48486; ({ const Value t96868[] = {Value(0.0), Value((-44.0)), Value(0.0), Value(88.0), TX(5844), TX(5817), TX(1777)}; invoke(t96867, NM(618), SITE(63165), t96868, uint32_t(7)); }); }), TX(5535), Value(1.4)}; invoke(t96865, NM(307), SITE(63166), t96866, uint32_t(5)); }); });
(void)({ const Value t96869 = p_48486; ({ const Value t96870[] = {listed({Value((-164.0)), Value((-22.0)), Value((-146.0)), Value((-62.0)), Value(146.0), Value((-62.0)), Value(164.0), Value((-22.0))}), listed({Value(5.0), Value(26.0), Value(26.0), Value(5.0)}), ({ const Value t96871 = p_48486; ({ const Value t96872[] = {Value(0.0), Value((-62.0)), Value(0.0), Value((-22.0)), TX(5845), TX(5846), TX(5847)}; invoke(t96871, NM(618), SITE(63167), t96872, uint32_t(7)); }); }), TX(5848), Value(1.2)}; invoke(t96869, NM(307), SITE(63168), t96870, uint32_t(5)); }); });
(void)({ const Value t96873 = p_48486; ({ const Value t96874[] = {Value((-158.0)), Value((-23.0)), Value(316.0), Value(2.4), TX(4181)}; invoke(t96873, NM(245), SITE(63169), t96874, uint32_t(5)); }); });
(void)({ const Value t96875 = p_48486; ({ const Value t96876[] = {Value((-64.0)), Value(6.0), Value(75.0), ({ const Value t96877 = p_48486; ({ const Value t96878[] = {Value(0.0), Value((-74.0)), Value(0.0), Value(86.0), TX(5849), TX(5850), TX(5851)}; invoke(t96877, NM(618), SITE(63170), t96878, uint32_t(7)); }); })}; invoke(t96875, NM(262), SITE(63171), t96876, uint32_t(4)); }); });
(void)({ const Value t96879 = p_48486; ({ const Value t96880[] = {Value((-64.0)), Value(6.0), Value(74.4), Value(1.2), TX(5848)}; invoke(t96879, NM(48), SITE(63172), t96880, uint32_t(5)); }); });
(void)({ const Value t96881 = p_48486; ({ const Value t96882[] = {Value((-64.0)), Value(8.0), Value(67.0), TX(5280)}; invoke(t96881, NM(262), SITE(63173), t96882, uint32_t(4)); }); });
(void)({ const Value t96883 = p_48486; ({ const Value t96884[] = {Value((-64.0)), Value(8.0), Value(64.6), TX(476), TX(5527)}; invoke(t96883, NM(838), SITE(63174), t96884, uint32_t(5)); }); });
(void)({ const Value t96885 = p_48486; ({ const Value t96886[] = {Value(72.0), Value(8.0), Value(61.0), TX(5280)}; invoke(t96885, NM(262), SITE(63175), t96886, uint32_t(4)); }); });
(void)({ const Value t96887 = p_48486; ({ const Value t96888[] = {Value(72.0), Value(8.0), Value(60.0), Value(2.0), ({ const Value t96889 = p_48486; ({ const Value t96890[] = {Value(72.0), Value(8.0), Value(60.0)}; invoke(t96889, NM(601), SITE(63176), t96890, uint32_t(3)); }); })}; invoke(t96887, NM(48), SITE(63177), t96888, uint32_t(5)); }); });
(void)({ const Value t96891 = p_48486; ({ const Value t96892[] = {Value(72.0), Value(8.0), Value(58.0), TX(476), TX(5527)}; invoke(t96891, NM(838), SITE(63178), t96892, uint32_t(5)); }); });
Value km_48491 = f6682(D10_48488, TOP13_47214, bodyOf3_47204);
(void)({ const Value t96893[] = {p_48486, Value((-64.0)), Value(8.0), Value(61.0), km_48491, made(SHAPE(1202), {Value((-132.0)), Value(132.0), Value(11.5), SOFT9_47210, Value((less(km_48491, Value(160.0), 1) ? 40.0 : 20.0)), listed({Value(0.13), Value(0.09)}), listed({Value(4.2), Value(2.6)}), Value(0.69)})}; call(figured_47222, undefined, t96893, uint32_t(6)); });
(void)({ const Value t96894 = p_48486; ({ const Value t96895[] = {get(U2_47203, NM(146), SITE(63179)), Value((-64.0)), Value((-19.0)), Value(7.6), W9_48489}; invoke(t96894, NM(109), SITE(63180), t96895, uint32_t(5)); }); });
(void)({ const Value t96896 = p_48486; ({ const Value t96897[] = {S37_48487, Value(54.0), made(SHAPE(1165), {listed({Value(8.0), Value(5.0), Value(0.0)}), listed({Value(3.8), Value(2.2), Value(0.0)}), listed({W9_48489, W9_48489, W9_48489})})}; invoke(t96896, NM(2583), SITE(63181), t96897, uint32_t(3)); }); });
(void)({ const Value t96898 = p_48486; ({ const Value t96899[] = {S37_48487, get(S37_48487, NM(24), SITE(63182)), get(S37_48487, NM(251), SITE(63183)), Value(47.0), Value(2.6), TX(5803)}; invoke(t96898, NM(1047), SITE(63184), t96899, uint32_t(6)); }); });
(void)({ const Value t96900 = p_48486; ({ const Value t96901[] = {S37_48487, Value(36.0), Value(11.5), W9_48489, made(SHAPE(1178), {SOFT9_47210})}; invoke(t96900, NM(2584), SITE(63185), t96901, uint32_t(5)); }); });
(void)({ const Value t96902 = p_48486; ({ const Value t96903[] = {TX(5678), Value(72.0), Value((-10.0)), Value(7.2), W9_48489}; invoke(t96902, NM(109), SITE(63186), t96903, uint32_t(5)); }); });
(void)({ const Value t96904 = p_48486; ({ const Value t96905[] = {add(TX(5270), get(S37_48487, NM(2585), SITE(63187))), Value(72.0), Value(30.0), Value(7.0), TX(5852)}; invoke(t96904, NM(109), SITE(63188), t96905, uint32_t(5)); }); });
(void)({ const Value t96906 = x_48490; invoke(t96906, NM(35), SITE(63189), nullptr, uint32_t(0)); });
(void)({ const Value t96907 = x_48490; ({ const Value t96908[] = {Value((-64.0)), Value(63.0)}; invoke(t96907, NM(201), SITE(63190), t96908, uint32_t(2)); }); });
(void)({ const Value t96909 = x_48490; ({ const Value t96910[] = {Value(PI42_47218)}; invoke(t96909, NM(650), SITE(63191), t96910, uint32_t(1)); }); });
(void)({ const Value t96911 = p_48486; ({ const Value t96912[] = {Value((-3.6)), Value((-3.6)), Value(7.2), Value(7.2), Value(1.0), W9_48489}; invoke(t96911, NM(113), SITE(63192), t96912, uint32_t(6)); }); });
(void)({ const Value t96913 = x_48490; invoke(t96913, NM(40), SITE(63193), nullptr, uint32_t(0)); });
(void)({ const Value t96914 = p_48486; ({ const Value t96915[] = {Value(138.0), Value((-14.0)), Value(9.0), Value(88.0), Value(2.0), TX(5263), TX(5426)}; invoke(t96914, NM(113), SITE(63194), t96915, uint32_t(7)); }); });
(void)({ const Value t96916 = p_48486; ({ const Value t96917[] = {Value(134.0), Value(72.0), Value(15.0), Value(7.0), Value(2.0), TX(5426)}; invoke(t96916, NM(113), SITE(63195), t96917, uint32_t(6)); }); });
{ double i_48492 = 1.0;
for (; (i_48492 < 5.0); (i_48492 = (i_48492 + 1.0))) {
(void)({ const Value t96919 = p_48486; ({ const Value t96920[] = {TX(5853), Value(1.0), Value(137.0), Value((70.0 - (i_48492 * 17.0))), Value(142.0), Value((70.0 - (i_48492 * 17.0)))}; invoke(t96919, NM(49), SITE(63196), t96920, uint32_t(6)); }); });
} }
for (Walk t96921(listed({Value((-146.0))})); t96921.next();) { Value X_48493 = t96921.now();
{
(void)({ const Value t96922 = p_48486; ({ const Value t96923[] = {X_48493, Value(52.0), Value(9.6), TX(5263)}; invoke(t96922, NM(262), SITE(63197), t96923, uint32_t(4)); }); });
(void)({ const Value t96924 = p_48486; ({ const Value t96925[] = {X_48493, Value(52.0), Value(8.6), ({ const Value t96926 = p_48486; ({ const Value t96927[] = {X_48493, Value(43.0), X_48493, Value(61.0), TX(5854), TX(5855)}; invoke(t96926, NM(618), SITE(63198), t96927, uint32_t(6)); }); })}; invoke(t96924, NM(262), SITE(63199), t96925, uint32_t(4)); }); });
(void)({ const Value t96928 = p_48486; ({ const Value t96929[] = {X_48493, Value(52.0), Value(4.6), TX(5856)}; invoke(t96928, NM(262), SITE(63200), t96929, uint32_t(4)); }); });
}
}
return undefined;
}
// rect 4495
Value w6902(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_48753 = c[0]; Value t_48754 = c[1]; Value w_48755 = c[2]; Value h4_48756 = c[3]; Value c2_48757 = c[4]; 
(void)({ const Value t97339 = c2_48757; set(get(self, NM(7), SITE(63470)), NM(27), t97339, SITE(63471)); t97339; });
(void)({ const Value t97340 = get(self, NM(7), SITE(63472)); ({ const Value t97341[] = {l_48753, t_48754, w_48755, h4_48756}; invoke(t97340, NM(46), SITE(63473), t97341, uint32_t(4)); }); });
return undefined;
}
// figs 4795
Value w6943(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value s2_48983 = c[0]; Value px3_48984 = c[1]; Value py2_48985 = c[2]; Value h4_48986 = c[3]; Value color_48987 = c[4]; Value st4_48988 = c[5]; Value rot_48989 = c[6]; 
return ({ const Value t97754[] = {s2_48983, px3_48984, py2_48985, h4_48986, ({ const Value t97755 = self; ({ const Value t97756[] = {color_48987}; invoke(t97755, NM(160), SITE(63760), t97756, uint32_t(1)); }); }), st4_48988, rot_48989}; call(superGet(HOMECLASS, NM(2582), false, self), self, t97754, uint32_t(7)); });
}
// cell 6088
Value w7057(const Call& c) { (void)c; Value self = c.self;    Value p_49562 = c[0]; Value f3_49563 = c[1]; Value c2_49564 = c[2]; 
Value x_49565 = ({ const Value t99703 = self; ({ const Value t99704[] = {f3_49563}; invoke(t99703, NM(114), SITE(64990), t99704, uint32_t(1)); }); }); Value y_49566 = ({ const Value t99705 = self; ({ const Value t99706[] = {f3_49563}; invoke(t99705, NM(271), SITE(64991), t99706, uint32_t(1)); }); });
(void)({ const Value t99707 = p_49562; ({ const Value t99708[] = {listed({Value(((num(x_49565) - 2.6) + 4.0)), Value((num(y_49566) - 22.0)), add(add(x_49565, Value(2.4)), Value(4.0)), Value((num(y_49566) - 24.5)), Value((num(add(x_49565, Value(2.4))) - 4.0)), y_49566, Value(((num(x_49565) - 2.6) - 4.0)), add(y_49566, Value(2.5))})}; invoke(t99707, NM(274), SITE(64992), t99708, uint32_t(1)); }); });
(void)({ const Value t99709 = c2_49564; set(get(p_49562, NM(7), SITE(64993)), NM(27), t99709, SITE(64994)); t99709; });
(void)({ const Value t99710 = get(p_49562, NM(7), SITE(64995)); invoke(t99710, NM(182), SITE(64996), nullptr, uint32_t(0)); });
return undefined;
}
// X 6578
Value w7117(const Call& c) { (void)c;     Value f3_49799 = c[0]; 
return Value(((-140.0) + (280.0 * num(f3_49799))));
}
// function 7430
Value w7211(const Call& c) { (void)c;     Value c2_50294 = c[0]; 
return Value(equal(get(c2_50294, NM(164), SITE(66582)), TX(5200)));
}
// depth 8130
Value w7294(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_50606 = c[0]; Value c2_50607 = c[1]; 
Value g_50608 = ({ const Value t102241 = x_50606; ({ const Value t102242[] = {Value(0.0), Value(({ Value t102243 = get(c2_50607, NM(271), SITE(67234)); (num(t102243) - num(get(c2_50607, NM(158), SITE(67235)))); })), Value(0.0), Value(({ Value t102244 = get(c2_50607, NM(271), SITE(67236)); (num(t102244) - (num(get(c2_50607, NM(158), SITE(67237))) * 0.35)); }))}; invoke(t102241, NM(295), SITE(67238), t102242, uint32_t(4)); }); });
(void)({ const Value t102245 = g_50608; ({ const Value t102246[] = {Value(0.0), TX(6495)}; invoke(t102245, NM(45), SITE(67239), t102246, uint32_t(2)); }); });
(void)({ const Value t102247 = g_50608; ({ const Value t102248[] = {Value(1.0), TX(382)}; invoke(t102247, NM(45), SITE(67240), t102248, uint32_t(2)); }); });
(void)({ const Value t102249 = g_50608; set(x_50606, NM(27), t102249, SITE(67241)); t102249; });
(void)({ const Value t102250 = x_50606; invoke(t102250, NM(180), SITE(67242), nullptr, uint32_t(0)); });
(void)({ const Value t102251 = x_50606; ({ const Value t102252[] = {get(c2_50607, NM(7), SITE(67243)), get(c2_50607, NM(271), SITE(67244)), get(c2_50607, NM(158), SITE(67245)), Value(0.0), Value(G.TAU3_179)}; invoke(t102251, NM(196), SITE(67246), t102252, uint32_t(5)); }); });
(void)({ const Value t102253 = x_50606; invoke(t102253, NM(182), SITE(67247), nullptr, uint32_t(0)); });
return undefined;
}
// place 9090
Value w7416(const Call& c) { (void)c;     Value g_51103 = c[0]; 
double a2_51104 = (num(g_51103) * num(g_51103));
return Value((((0.21 * Jsign(num(g_51103))) * a2_51104) / (a2_51104 + 1.35)));
}
// reset 9144
Value w7421(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t103570 = null; set(self, NM(2445), t103570, SITE(68419)); t103570; });
return undefined;
}
// open11 9443
Value w7441(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value K_51322 = c.fn->held_()[0];  Value X_51359 = c[0]; 
return ({ const Value t104130 = self; ({ const Value t104131[] = {K_51322, X_51359}; invoke(t104130, NM(399), SITE(68899), t104131, uint32_t(2)); }); });
}
// function 9912
Value w7493(const Call& c) { (void)c;   const Value X_51588 = c.fn->held_()[0]; const Value r_51589 = c.fn->held_()[1];  Value i_51590 = c[0]; 
return Value(((({ Value t104384 = get(i_51590, NM(76), SITE(69097)); !equal(t104384, ({ 0.0; undefined; })); }) && !equal(get(i_51590, NM(57), SITE(69098)), TX(61))) ? (less(X_51588, Value((num(get(i_51590, NM(78), SITE(69089))) - num(r_51589))), 1) && less(X_51588, add(get(i_51590, NM(76), SITE(69090)), r_51589), 0)) : (((!equal(get(i_51590, NM(57), SITE(69091)), TX(61)) && !equal(get(i_51590, NM(57), SITE(69092)), TX(204))) || less(Value(std::fabs((num(X_51588) - num(get(i_51590, NM(78), SITE(69093)))))), r_51589, 0)) && ({ double t104383 = std::fabs((num(X_51588) - num(get(i_51590, NM(78), SITE(69094))))); less(Value(t104383), ((equal(get(i_51590, NM(57), SITE(69095)), TX(41)) || equal(get(i_51590, NM(57), SITE(69096)), TX(42))) ? Value(90.0) : r_51589), 0); }))));
}
// function 10375
Value w7518(const Call& c) { (void)c;   const Value l_51680 = c.fn->held_()[0];  Value c2_51681 = c[0]; 
(void)({ const Value t104529 = c2_51681; invoke(t104529, NM(180), SITE(69191), nullptr, uint32_t(0)); });
for (Walk t104530(l_51680); t104530.next();) { Value p_51682 = t104530.now();
(void)({ const Value t104531 = p_51682; ({ const Value t104532[] = {Value(function(w7519, "", 2, {c2_51681}, 2))}; invoke(t104531, NM(21), SITE(69192), t104532, uint32_t(1)); }); });
}
return undefined;
}
// less 11612
Value w7553(const Call& c) { Globals& G = *now_; (void)c;     Value W9_51820 = c[0]; 
return Value((G.up_501 ? 1.0 : Jmin(1.0, Jmax(0.0, (2.0 - ({ double t104716 = (2.0 * num(W9_51820)); (t104716 / num(get(G.S4_479, NM(326), SITE(69296)))); }))))));
}
// wide 11926
Value w7582(const Call& c) { (void)c;     Value b_51895 = c[0]; 
return (equal(get(b_51895, NM(57), SITE(69375)), TX(2160)) ? Value((num(get(b_51895, NM(371), SITE(69372))) * 1.6)) : ({ Value t104809 = get(b_51895, NM(371), SITE(69373)); add(t104809, Value(Jmax((num(get(b_51895, NM(371), SITE(69374))) * 0.6), 620.0))); }));
}
// cell 11934
Value w7584(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_51897 = c[0]; 
Value b_51898 = ({ const Value t104815 = get(self, NM(1648), SITE(69382)); ({ const Value t104816[] = {i_51897}; invoke(t104815, NM(197), SITE(69383), t104816, uint32_t(1)); }); });
if (({ Value t104817 = b_51898; !equal(t104817, ({ 0.0; undefined; })); })) {
return b_51898;
}
Value w_51899 = get(self, NM(4), SITE(69384)); Value sd_51900 = get(w_51899, NM(137), SITE(69385)); Value RG_51902 = get(get(w_51899, NM(79), SITE(69386)), NM(419), SITE(69387));
(void)(b_51898 = null);
{ double t_51904 = 0.0;
for (; ((t_51904 < 7.0) && !truthy(b_51898)); (t_51904 = (t_51904 + 1.0))) {
{
double s2_51905 = ({ Value t104821 = ({ Value t104820 = add(i_51897, Value(0.2)); add(t104820, Value((0.6 * num(({ const Value t104819[] = {sd_51900, Value((2620.0 + t_51904)), i_51897}; call(G.hash_260, undefined, t104819, uint32_t(3)); }))))); }); (num(t104821) * G.CELL3_509); }); const Value t104824 = listOf(({ const Value t104822 = w_51899; ({ const Value t104823[] = {Value(s2_51905)}; invoke(t104822, NM(427), SITE(69388), t104823, uint32_t(1)); }); })); Value ka_51906 = element(t104824, 0.0); Value kb_51907 = element(t104824, 1.0); Value u_51908 = element(t104824, 2.0); Value name_51909 = (less(u_51908, Value(0.5), 1) ? kb_51907 : ka_51906); Value T5_51910 = element(get(self, NM(1100), SITE(69389)), name_51909);
if ((!truthy(T5_51910) || ({ Value t104825 = f7585(0.0, sd_51900, i_51897); less(t104825, element(T5_51910, 0.0), 1); }))) {
continue;
}
(void)(b_51898 = ({ const Value t104826 = self; ({ const Value t104827[] = {Value(s2_51905), element(T5_51910, (1.0 + ({ double t104830 = ({ double t104829 = std::floor(({ Value t104828 = f7585(1.0, sd_51900, i_51897); (num(t104828) * (num(lengthOf(T5_51910, SITE(69390))) - 1.0)); })); (t104829 + double(i32(t_51904) >> (u32(1.0) & 31))); }); Jmod(t104830, (num(lengthOf(T5_51910, SITE(69391))) - 1.0)); }))), name_51909, i_51897, Value(t_51904)}; invoke(t104826, NM(578), SITE(69392), t104827, uint32_t(5)); }); }));
}
} }
if (less(get(get(self, NM(1648), SITE(69393)), NM(198), SITE(69394)), Value(400.0), 1)) {
(void)({ const Value t104831 = get(self, NM(1648), SITE(69395)); invoke(t104831, NM(199), SITE(69396), nullptr, uint32_t(0)); });
}
(void)({ const Value t104832 = get(self, NM(1648), SITE(69397)); ({ const Value t104833[] = {i_51897, b_51898}; invoke(t104832, NM(200), SITE(69398), t104833, uint32_t(2)); }); });
return b_51898;
}
// whiteship 12490
Value w7624(const Call& c) { Globals& G = *now_; (void)c;     Value K_52127 = c[0]; Value i_52128 = c[1]; Value T5_52129 = c[2]; 
const Value t105355 = T5_52129; needObject(t105355); Value r_52130 = get(t105355, NM(158), SITE(69797)); Value R5_52131 = ({ const Value t105356[] = {K_52127}; call(G.river_535, undefined, t105356, uint32_t(1)); });
if (!truthy(R5_52131)) {
return undefined;
}
double dir_52132 = (less(({ const Value t105357[] = {Value(2.0)}; call(r_52130, undefined, t105357, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value x_52133 = ({ Value t105360 = get(i_52128, NM(78), SITE(69798)); add(t105360, ({ const Value t105358[] = {K_52127, Value(480.0), Value(4.4), ({ const Value t105359[] = {Value(3.0)}; call(r_52130, undefined, t105359, uint32_t(1)); }), Value(dir_52132)}; call(G.run2_536, undefined, t105358, uint32_t(5)); })); }); Value z_52134 = get(i_52128, NM(139), SITE(69799)); double m3_52135 = ({ Value t105361 = get(K_52127, NM(202), SITE(69800)); (num(t105361) / num(add(z_52134, get(K_52127, NM(314), SITE(69801))))); }); Value X_52136 = ({ const Value t105362 = K_52127; ({ const Value t105363[] = {x_52133, z_52134}; invoke(t105362, NM(323), SITE(69802), t105363, uint32_t(2)); }); });
if ((less(X_52136, Value((num(get(get(K_52127, NM(113), SITE(69803)), NM(7), SITE(69804))) - (60.0 * m3_52135))), 0) || less(X_52136, add(get(K_52127, NM(327), SITE(69805)), Value((60.0 * m3_52135))), 1))) {
return undefined;
}
Value y_52137 = ({ const Value t105364 = K_52127; ({ const Value t105365[] = {get(R5_52131, NM(449), SITE(69806)), z_52134}; invoke(t105364, NM(324), SITE(69807), t105365, uint32_t(2)); }); }); Value P15_52138 = ({ const Value t105366[] = {K_52127, X_52136, y_52137, Value(m3_52135), get(T5_52129, NM(49), SITE(69808)), Value(dir_52132)}; call(G.pen_531, undefined, t105366, uint32_t(6)); }); Value wh_52139 = ({ const Value t105367 = T5_52129; ({ const Value t105368[] = {listed({Value(224.0), Value(226.0), Value(224.0)})}; invoke(t105367, NM(270), SITE(69809), t105368, uint32_t(1)); }); });
(void)({ const double t105369 = 0.9; set(get(K_52127, NM(160), SITE(69810)), NM(183), Value(t105369), SITE(69811)); t105369; });
(void)({ const Value t105370[] = {K_52127, Value((num(X_52136) - ((dir_52132 * 25.0) * m3_52135))), y_52137, Value(m3_52135), Value(dir_52132), Value(22.0)}; call(G.wake_537, undefined, t105370, uint32_t(6)); });
(void)({ const Value t105371 = P15_52138; ({ const Value t105372[] = {listed({listed({Value((-25.0)), Value(0.0)}), listed({Value((-26.0)), Value(1.7)}), listed({Value(22.0), Value(1.9)}), listed({Value(27.0), Value(2.7)}), listed({Value(24.5), Value(0.0)})}), ({ const Value t105373 = T5_52129; ({ const Value t105374[] = {listed({Value(48.0), Value(72.0), Value(104.0)})}; invoke(t105373, NM(270), SITE(69812), t105374, uint32_t(1)); }); })}; invoke(t105371, NM(275), SITE(69813), t105372, uint32_t(2)); }); });
(void)({ const Value t105375 = P15_52138; ({ const Value t105376[] = {listed({listed({Value((-24.0)), Value(1.7)}), listed({Value((-24.0)), Value(4.4)}), listed({Value(17.0), Value(4.4)}), listed({Value(20.5), Value(1.9)})}), wh_52139}; invoke(t105375, NM(275), SITE(69814), t105376, uint32_t(2)); }); });
(void)({ const Value t105377 = P15_52138; ({ const Value t105378[] = {listed({listed({Value((-22.0)), Value(4.4)}), listed({Value((-22.0)), Value(6.9)}), listed({Value(9.0), Value(6.9)}), listed({Value(11.0), Value(4.4)})}), wh_52139}; invoke(t105377, NM(275), SITE(69815), t105378, uint32_t(2)); }); });
{ double a2_52140 = (-22.6);
for (; (a2_52140 < 16.0); (void)(a2_52140 = (a2_52140 + 2.6))) {
(void)({ const Value t105380 = P15_52138; ({ const Value t105381[] = {Value(a2_52140), Value(2.6), Value(2.0), Value(1.1), ({ const Value t105382[] = {K_52127, Value(0.1)}; call(G.pane_532, undefined, t105382, uint32_t(2)); }), Value(false)}; invoke(t105380, NM(113), SITE(69816), t105381, uint32_t(6)); }); });
} }
{ double a2_52141 = (-20.6);
for (; (a2_52141 < 8.0); (void)(a2_52141 = (a2_52141 + 2.6))) {
(void)({ const Value t105384 = P15_52138; ({ const Value t105385[] = {Value(a2_52141), Value(5.1), Value(2.0), Value(1.1), ({ const Value t105386[] = {K_52127, Value(0.1)}; call(G.pane_532, undefined, t105386, uint32_t(2)); }), Value(false)}; invoke(t105384, NM(113), SITE(69817), t105385, uint32_t(6)); }); });
} }
(void)({ const Value t105387 = P15_52138; ({ const Value t105388[] = {listed({listed({listed({Value((-22.0)), Value(7.9)}), listed({Value(9.0), Value(7.9)})}), listed({listed({Value((-24.6)), Value(1.7)}), listed({Value((-24.6)), Value(5.0)})})}), get(T5_52129, NM(49), SITE(69818)), Value(0.7)}; invoke(t105387, NM(276), SITE(69819), t105388, uint32_t(3)); }); });
{ double e_52142 = 0.0;
for (; (e_52142 < 14.0); (e_52142 = (e_52142 + 1.0))) {
if (((less(({ const Value t105390[] = {Value(10.0), Value(e_52142)}; call(r_52130, undefined, t105390, uint32_t(2)); }), Value(0.7), 0) && ({ Value t105392 = get(get(K_52127, NM(192), SITE(69820)), NM(378), SITE(69821)); less(t105392, Value((1.0 - (5.0 * num(({ const Value t105391[] = {Value(12.0), Value(e_52142)}; call(r_52130, undefined, t105391, uint32_t(2)); }))))), 1); })) && ({ Value t105394 = get(get(K_52127, NM(151), SITE(69822)), NM(134), SITE(69823)); less(t105394, Value((0.05 + (0.1 * num(({ const Value t105393[] = {Value(13.0), Value(e_52142)}; call(r_52130, undefined, t105393, uint32_t(2)); }))))), 0); }))) {
{
(void)({ Value t105400 = get(K_52127, NM(160), SITE(69825)); ({ const Value t105399 = ({ const Value t105395 = T5_52129; ({ const Value t105396[] = {({ Value t105398 = listed({listed({Value(168.0), Value(74.0), Value(52.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(120.0)}), listed({Value(102.0), Value(119.0), Value(84.0)})}); element(t105398, double(i32((num(({ const Value t105397[] = {Value(11.0), Value(e_52142)}; call(r_52130, undefined, t105397, uint32_t(2)); })) * 4.0)) | i32(0.0))); })}; invoke(t105395, NM(270), SITE(69824), t105396, uint32_t(1)); }); }); set(t105400, NM(27), t105399, SITE(69826)); t105399; }); });
(void)({ const Value t105401 = get(K_52127, NM(160), SITE(69827)); ({ const Value t105402[] = {({ const Value t105403 = P15_52138; ({ const Value t105404[] = {Value(((-20.5) + (e_52142 * 2.1)))}; invoke(t105403, NM(114), SITE(69828), t105404, uint32_t(1)); }); }), ({ const Value t105405 = P15_52138; ({ const Value t105406[] = {Value(8.0)}; invoke(t105405, NM(271), SITE(69829), t105406, uint32_t(1)); }); }), Value(Jmax(1.0, (0.5 * m3_52135))), Value(Jmax(1.2, (1.1 * m3_52135)))}; invoke(t105401, NM(46), SITE(69830), t105402, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t105407 = P15_52138; ({ const Value t105408[] = {Value(10.4), Value(4.4), Value(3.4), Value(2.1), wh_52139}; invoke(t105407, NM(113), SITE(69831), t105408, uint32_t(5)); }); });
(void)({ const Value t105409[] = {K_52127, Value((num(X_52136) - (25.0 * m3_52135))), add(X_52136, Value((25.0 * m3_52135))), y_52137, Value((1.4 * m3_52135))}; call(G.mirror2_538, undefined, t105409, uint32_t(5)); });
return undefined;
}
// draw 13037
Value w7676(const Call& c) { Globals& G = *now_; (void)c;     Value P15_52476 = c[0]; Value r_52477 = c[1]; Value s2_52478 = c[2]; 
Value q2_52479 = (less(({ const Value t106178[] = {Value(1.0)}; call(r_52477, undefined, t106178, uint32_t(1)); }), Value(0.5), 0) ? G.SAND_547 : G.GREY_555); Value R5_52480 = (less(({ const Value t106179[] = {Value(2.0)}; call(r_52477, undefined, t106179, uint32_t(1)); }), Value(0.5), 0) ? G.SLATE2_553 : G.TILE2_554);
(void)({ const Value t106180[] = {P15_52476, Value(43.0), Value(15.0), Value(18.0), q2_52479, R5_52480, add(s2_52478, Value(5.0))}; call(G.apse_560, undefined, t106180, uint32_t(7)); });
(void)({ const Value t106181 = P15_52476; ({ const Value t106182[] = {Value(11.0), Value((-2.0)), Value(40.0), Value(22.0), q2_52479}; invoke(t106181, NM(113), SITE(70348), t106182, uint32_t(5)); }); });
(void)({ const Value t106183 = P15_52476; ({ const Value t106184[] = {listed({listed({Value(10.4), Value(19.7)}), listed({Value(12.0), Value(36.0)}), listed({Value(47.0), Value(36.0)}), listed({Value(52.0), Value(19.7)})}), ({ const Value t106185 = P15_52476; ({ const Value t106186[] = {R5_52480}; invoke(t106185, NM(279), SITE(70349), t106186, uint32_t(1)); }); })}; invoke(t106183, NM(275), SITE(70350), t106184, uint32_t(2)); }); });
(void)({ const Value t106187[] = {P15_52476, ({ const Value t106188 = global(NM(175), SITE(70351)); ({ const Value t106189[] = {made(SHAPE(12), {Value(7.0)}), Value(function(w7677, "", 2, {}, 2))}; invoke(t106188, NM(131), SITE(70352), t106189, uint32_t(2)); }); }), G.DARK2_563}; call(G.gothic_562, undefined, t106187, uint32_t(3)); });
(void)({ const Value t106190[] = {P15_52476, Value(14.3), Value(5.0), Value(7.0), Value(5.4), Value(2.4), Value(9.0), s2_52478, Value(0.3)}; call(G.win_557, undefined, t106190, uint32_t(9)); });
{ double e_52483 = 0.0;
for (; (e_52483 < 8.0); (e_52483 = (e_52483 + 1.0))) {
{
(void)({ const Value t106192 = P15_52476; ({ const Value t106193[] = {Value((12.0 + (e_52483 * 5.4))), Value((-2.0)), Value(1.3), Value(19.0), q2_52479}; invoke(t106192, NM(113), SITE(70353), t106193, uint32_t(5)); }); });
(void)({ const Value t106194[] = {P15_52476, Value((12.0 + (e_52483 * 5.4))), Value(16.9), Value(1.3), Value(2.6), q2_52479, Value(0.1)}; call(G.tri_556, undefined, t106194, uint32_t(7)); });
}
} }
(void)({ const Value t106195 = P15_52476; ({ const Value t106196[] = {Value(0.0), Value((-2.0)), Value(11.4), Value(46.0), q2_52479}; invoke(t106195, NM(113), SITE(70354), t106196, uint32_t(5)); }); });
(void)({ const Value t106197[] = {P15_52476, listed({listed({Value(3.7), Value(27.0), Value(4.0), Value(13.0)}), listed({Value(4.0), Value(12.0), Value(3.4), Value(9.0)}), listed({Value(3.8), Value(0.0), Value(3.8), Value(6.0)})}), G.DARK2_563}; call(G.gothic_562, undefined, t106197, uint32_t(3)); });
(void)({ const Value t106198[] = {P15_52476, Value(5.7), Value(24.4), Value(1.7)}; call(G.clock_559, undefined, t106198, uint32_t(4)); });
for (Walk t106199(listed({Value(0.0), Value(10.0)})); t106199.next();) { Value a2_52484 = t106199.now();
{
(void)({ const Value t106200 = P15_52476; ({ const Value t106201[] = {a2_52484, Value((-2.0)), Value(1.4), Value(44.0), q2_52479}; invoke(t106200, NM(113), SITE(70355), t106201, uint32_t(5)); }); });
(void)({ const Value t106202[] = {P15_52476, a2_52484, Value(42.0), Value(1.4), Value(7.0), G.SLATE2_553, Value(0.1)}; call(G.tri_556, undefined, t106202, uint32_t(7)); });
}
}
(void)({ const Value t106203 = P15_52476; ({ const Value t106204[] = {listed({listed({Value(0.0), Value(43.7)}), listed({Value(2.0), Value(50.0)}), listed({Value(5.7), Value(80.0)}), listed({Value(9.4), Value(50.0)}), listed({Value(11.4), Value(43.7)})}), ({ const Value t106205 = P15_52476; ({ const Value t106206[] = {(less(({ const Value t106207[] = {Value(3.0)}; call(r_52477, undefined, t106207, uint32_t(1)); }), Value(0.5), 0) ? G.COPPER_552 : G.SLATE2_553)}; invoke(t106205, NM(279), SITE(70356), t106206, uint32_t(1)); }); })}; invoke(t106203, NM(275), SITE(70357), t106204, uint32_t(2)); }); });
(void)({ const Value t106208[] = {P15_52476, Value(5.7), Value(80.0), Value(3.0)}; call(G.cross_558, undefined, t106208, uint32_t(4)); });
return undefined;
}
// rib 13599
Value f7737(Value X_52760, Value col_52761, double w_52762, Value cut3_52744, double N8_52746, Value H6_52734, Value c2_52729, double z0_52732, Value B13_52731, Value K_52725) { Globals& G = *now_; 
{ double a2_52763 = 0.0;
for (; (a2_52763 < 3.0); (a2_52763 = (a2_52763 + 1.0))) {
{
Value u0_52764 = element(cut3_52744, a2_52763); Value u1_52765 = element(cut3_52744, (a2_52763 + 1.0)); double rise_52766 = ((a2_52763 == 1.0) ? 15.0 : 11.0); Value up6_52767 = Value(array()); Value lo_52768 = Value(array()); Value bars7_52769 = Value(array());
{ double e_52770 = 0.0;
for (; (e_52770 <= N8_52746); (e_52770 = (e_52770 + 1.0))) {
{
double v_52771 = (e_52770 / N8_52746); Value z_52772 = f7736(({ const Value t106976[] = {u0_52764, u1_52765, Value(v_52771)}; call(G.mix3_257, undefined, t106976, uint32_t(3)); }), z0_52732, B13_52731); double h4_52773 = (((4.0 * v_52771) * (1.0 - v_52771)) * rise_52766);
(void)({ const Value t106977 = up6_52767; ({ const Value t106978[] = {f7733(X_52760, add(add(H6_52734, Value(h4_52773)), Value(1.6)), z_52772, K_52725)}; invoke(t106977, NM(2), SITE(70819), t106978, uint32_t(1)); }); });
(void)({ const Value t106979 = lo_52768; ({ const Value t106980[] = {f7733(X_52760, Value((num(add(H6_52734, Value((h4_52773 * 0.9)))) - 0.2)), z_52772, K_52725)}; invoke(t106979, NM(2), SITE(70820), t106980, uint32_t(1)); }); });
if (truthy(({ const double t106981 = e_52770; !truthy(t106981) ? Value(t106981) : Value((e_52770 < N8_52746)); }))) {
(void)({ const Value t106982 = bars7_52769; ({ const Value t106983[] = {listed({f7733(X_52760, H6_52734, z_52772, K_52725), f7733(X_52760, add(H6_52734, Value(h4_52773)), z_52772, K_52725)})}; invoke(t106982, NM(2), SITE(70821), t106983, uint32_t(1)); }); });
}
}
} }
(void)f7734(({ Arr* t106984 = array(2); spread(t106984, up6_52767); spread(t106984, ({ const Value t106985 = lo_52768; invoke(t106985, NM(222), SITE(70822), nullptr, uint32_t(0)); })); Value{t106984}; }), col_52761, undefined, c2_52729, K_52725);
(void)({ const Value t106986 = c2_52729; invoke(t106986, NM(180), SITE(70823), nullptr, uint32_t(0)); });
for (Walk t106987(bars7_52769); t106987.next();) { const Value t106988 = listOf(t106987.now()); Value s2_52774 = element(t106988, 0.0); Value t_52775 = element(t106988, 1.0);
{
(void)({ const Value t106989 = c2_52729; ({ Arr* t106990 = array(1); spread(t106990, s2_52774); const Value t106990r = invoke(t106989, NM(187), SITE(70824), t106990->a, uint32_t(t106990->n)); keep(t106990); t106990r; }); });
(void)({ const Value t106991 = c2_52729; ({ Arr* t106992 = array(1); spread(t106992, t_52775); const Value t106992r = invoke(t106991, NM(186), SITE(70825), t106992->a, uint32_t(t106992->n)); keep(t106992); t106992r; }); });
}
}
(void)({ const Value t106993 = col_52761; set(c2_52729, NM(179), t106993, SITE(70826)); t106993; });
(void)({ const double t106994 = w_52762; set(c2_52729, NM(183), Value(t106994), SITE(70827)); t106994; });
(void)({ const Value t106995 = c2_52729; invoke(t106995, NM(184), SITE(70828), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// day 13846
Value w7744(const Call& c) { (void)c;     Value e_52909 = c[0]; 
return Value(less(get(e_52909, NM(349), SITE(71058)), Value((-4.0)), 1));
}
// function 14421
Value w7854(const Call& c) { (void)c;   const Value L3_53261 = c.fn->held_()[0];  Value v_53282 = c[0]; 
return (less(get(L3_53261, NM(224), SITE(71723)), Value(0.1), 1) ? add(v_53282, Value(((255.0 - num(v_53282)) * 0.45))) : Value((num(v_53282) * 0.55)));
}
// ibex 15447
Value w7934(const Call& c) { (void)c;     Value K_53739 = c[0]; Value q2_53740 = c[1]; 
(void)({ const Value t109499 = K_53739; ({ const Value t109500[] = {q2_53740, TX(809), made(SHAPE(283), {Value(10.0)})}; invoke(t109499, NM(1485), SITE(72477), t109500, uint32_t(3)); }); });
return undefined;
}
// stadel 15582
Value w7940(const Call& c) { Globals& G = *now_; (void)c;     Value K_53790 = c[0]; Value q2_53791 = c[1]; Value T5_53792 = c[2]; 
Value w_53793 = ({ const Value t109683[] = {K_53790, get(T5_53792, NM(7), SITE(72628)), get(T5_53792, NM(8), SITE(72629)), get(T5_53792, NM(265), SITE(72630)), get(q2_53791, NM(141), SITE(72631)), Value(function(w7941, "", 1, {T5_53792}, 2))}; call(G.hut_688, undefined, t109683, uint32_t(6)); });
(void)({ const Value t109684 = T5_53792; ({ const Value t109685[] = {({ Value t109687 = get(T5_53792, NM(7), SITE(72632)); add(t109687, Value(({ double t109686 = (num(w_53793) / 2.0); (t109686 * num(get(T5_53792, NM(265), SITE(72633)))); }))); }), get(T5_53792, NM(8), SITE(72634)), Value((num(w_53793) * 0.55))}; invoke(t109684, NM(341), SITE(72635), t109685, uint32_t(3)); }); });
return undefined;
}
// boathouses 17321
Value w8034(const Call& c) { Globals& G = *now_; (void)c;     Value K_54626 = c[0]; Value i_54627 = c[1]; Value T5_54628 = c[2]; 
Value R5_54629 = ({ const Value t112410[] = {K_54626}; call(G.river2_708, undefined, t112410, uint32_t(1)); });
if (!truthy(R5_54629)) {
return undefined;
}
double n3_54630 = (5.0 + double(i32((num(({ const Value t112411 = T5_54628; ({ const Value t112412[] = {Value(1.0)}; invoke(t112411, NM(158), SITE(74478), t112412, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); Value y_54631 = ({ const Value t112413 = K_54626; ({ const Value t112414[] = {get(R5_54629, NM(449), SITE(74479)), get(i_54627, NM(139), SITE(74480))}; invoke(t112413, NM(324), SITE(74481), t112414, uint32_t(2)); }); });
{ double e_54633 = 0.0;
for (; (e_54633 < n3_54630); (e_54633 = (e_54633 + 1.0))) {
{
Value P16_54634 = ({ Value t112417 = ({ Obj* t112416 = object(2); copyInto(t112416, T5_54628); t112416->put(NM(8), y_54631); Value{t112416}; }); f139(K_54626, t112417, made(SHAPE(971), {Value(((e_54633 - (n3_54630 / 2.0)) * 7.6))})); }); Value s2_54635 = ({ Value t112418 = get(i_54627, NM(137), SITE(74482)); add(t112418, Value(e_54633)); }); Value q2_54636 = ({ Value t112420 = listed({listed({Value(128.0), Value(74.0), Value(54.0)}), listed({Value(86.0), Value(108.0), Value(92.0)}), listed({Value(104.0), Value(84.0), Value(64.0)}), listed({Value(148.0), Value(62.0), Value(50.0)})}); element(t112420, double(i32((num(({ const Value t112419[] = {s2_54635, Value(1.0)}; call(G.hash_260, undefined, t112419, uint32_t(2)); })) * 4.0)) | i32(0.0))); }); bool reed3_54637 = less(({ const Value t112421[] = {s2_54635, Value(2.0)}; call(G.hash_260, undefined, t112421, uint32_t(2)); }), Value(0.6), 0);
(void)({ const Value t112422 = P16_54634; ({ const Value t112423[] = {listed({listed({listed({Value(0.6), Value((-0.4))}), listed({Value(0.6), Value(1.0)})}), listed({listed({Value(5.6), Value((-0.4))}), listed({Value(5.6), Value(1.0)})})}), get(P16_54634, NM(269), SITE(74483)), Value(1.0)}; invoke(t112422, NM(276), SITE(74484), t112423, uint32_t(3)); }); });
(void)({ const Value t112424 = P16_54634; ({ const Value t112425[] = {Value(0.0), Value(0.8), Value(6.2), Value(2.6), Value(2.6), q2_54636, (reed3_54637 ? listed({Value(130.0), Value(116.0), Value(90.0)}) : listed({Value(98.0), Value(96.0), Value(94.0)})), Value(0.5)}; invoke(t112424, NM(283), SITE(74485), t112425, uint32_t(8)); }); });
(void)({ const Value t112426 = P16_54634; ({ const Value t112427[] = {Value(1.5), Value(0.5), Value(3.2), Value(2.5), listed({Value(44.0), Value(42.0), Value(40.0)})}; invoke(t112426, NM(113), SITE(74486), t112427, uint32_t(5)); }); });
(void)({ const Value t112428 = P16_54634; ({ const Value t112429[] = {Value(2.5), Value(3.6), Value(1.2), Value(0.9), listed({Value(206.0), Value(200.0), Value(186.0)}), Value(false)}; invoke(t112428, NM(113), SITE(74487), t112429, uint32_t(6)); }); });
if (less(({ const Value t112430[] = {s2_54635, Value(3.0)}; call(G.hash_260, undefined, t112430, uint32_t(2)); }), Value(0.5), 0)) {
(void)({ const Value t112431 = P16_54634; ({ const Value t112432[] = {Value(3.1), Value(3.4), Value(1.7), G.WARM4_460, Value(0.7), ({ const Value t112433[] = {s2_54635, Value(4.0)}; call(G.hash_260, undefined, t112433, uint32_t(2)); })}; invoke(t112431, NM(287), SITE(74488), t112432, uint32_t(6)); }); });
}
}
} }
Value P15_54632 = f139(K_54626, ({ Obj* t112434 = object(2); copyInto(t112434, T5_54628); t112434->put(NM(8), y_54631); Value{t112434}; }), undefined);
(void)({ const Value t112435 = P15_54632; ({ const Value t112436[] = {Value((((-n3_54630) * 3.8) - 9.0)), Value(0.3), Value(9.0), Value(0.35), listed({Value(140.0), Value(118.0), Value(90.0)})}; invoke(t112435, NM(113), SITE(74489), t112436, uint32_t(5)); }); });
(void)({ const Value t112437 = P15_54632; ({ const Value t112438[] = {({ const Value t112439 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t112440[] = {Value(function(w8035, "", 1, {Value(n3_54630)}, 2))}; invoke(t112439, NM(16), SITE(74490), t112440, uint32_t(1)); }); }), listed({Value(110.0), Value(92.0), Value(72.0)}), Value(1.0)}; invoke(t112437, NM(276), SITE(74491), t112438, uint32_t(3)); }); });
(void)({ const Value t112441[] = {K_54626, P15_54632, Value(((-n3_54630) * 3.8)), Value((n3_54630 * 3.8)), Value(2.0)}; call(G.mirror_471, undefined, t112441, uint32_t(5)); });
return undefined;
}
// gate 18588
Value w8139(const Call& c) { Globals& G = *now_; (void)c;     Value K_55290 = c[0]; Value X_55291 = c[1]; Value z_55292 = c[2]; Value m3_55293 = c[3]; Value h4_55294 = c[4]; 
Value P15_55295 = f139(K_55290, made(SHAPE(38), {({ const Value t114092 = K_55290; ({ const Value t114093[] = {X_55291, z_55292}; invoke(t114092, NM(323), SITE(75485), t114093, uint32_t(2)); }); }), add(({ const Value t114094 = K_55290; ({ const Value t114095[] = {({ const Value t114096 = get(K_55290, NM(150), SITE(75486)); ({ const Value t114097[] = {add(X_55291, Value(20.0))}; invoke(t114096, NM(42), SITE(75487), t114097, uint32_t(1)); }); }), z_55292}; invoke(t114094, NM(324), SITE(75488), t114095, uint32_t(2)); }); }), Value(2.0)), m3_55293, ({ const Value t114098[] = {K_55290}; call(G.near_530, undefined, t114098, uint32_t(1)); }), get(K_55290, NM(269), SITE(75489)), Value(function(w8140, "r", 1, {h4_55294}, 2))}), undefined); Value s2_55296 = listed({Value(184.0), Value(146.0), Value(118.0)});
(void)({ const Value t114099 = P15_55295; ({ const Value t114100[] = {Value((-4.0)), Value((-0.3)), Value(52.0), Value(6.4), s2_55296}; invoke(t114099, NM(113), SITE(75490), t114100, uint32_t(5)); }); });
(void)({ const Value t114101 = P15_55295; ({ const Value t114102[] = {listed({listed({Value((-4.4)), Value(6.0)}), listed({Value((-3.0)), Value(8.2)}), listed({Value(47.0), Value(8.2)}), listed({Value(48.4), Value(6.0)})}), ({ const Value t114103 = P15_55295; ({ const Value t114104[] = {G.TILE_464}; invoke(t114103, NM(279), SITE(75491), t114104, uint32_t(1)); }); })}; invoke(t114101, NM(275), SITE(75492), t114102, uint32_t(2)); }); });
(void)({ const Value t114105 = P15_55295; ({ const Value t114106[] = {Value((-2.0)), Value(3.6), Value(13.0), Value(1.0), Value(3.8), Value(0.0), Value(0.35), Value(1.3), Value(1.0), made(SHAPE(1336), {listed({Value(54.0), Value(48.0), Value(44.0)}), Value(0.0)})}; invoke(t114105, NM(284), SITE(75493), t114106, uint32_t(10)); }); });
for (Walk t114107(listed({Value((-7.0)), Value(45.6)})); t114107.next();) { Value a2_55298 = t114107.now();
{
(void)({ const Value t114108 = P15_55295; ({ const Value t114109[] = {a2_55298, Value((-0.3)), Value(5.0), Value(9.4), s2_55296}; invoke(t114108, NM(285), SITE(75494), t114109, uint32_t(5)); }); });
(void)({ const Value t114110 = P15_55295; ({ const Value t114111[] = {listed({listed({Value((num(a2_55298) - 0.5)), Value(9.0)}), listed({add(a2_55298, Value(2.5)), Value(14.0)}), listed({add(a2_55298, Value(5.5)), Value(9.0)})}), ({ const Value t114112 = P15_55295; ({ const Value t114113[] = {G.TILE_464}; invoke(t114112, NM(279), SITE(75495), t114113, uint32_t(1)); }); })}; invoke(t114110, NM(275), SITE(75496), t114111, uint32_t(2)); }); });
(void)({ const Value t114114 = P15_55295; ({ const Value t114115[] = {add(a2_55298, Value(2.2)), Value(5.4), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.5), Value(1.4), Value(7.0), made(SHAPE(1336), {listed({Value(54.0), Value(48.0), Value(44.0)}), Value(0.0)})}; invoke(t114114, NM(284), SITE(75497), t114115, uint32_t(10)); }); });
}
}
(void)({ const Value t114116 = P15_55295; ({ const Value t114117[] = {Value(15.0), Value((-0.3)), Value(11.0), Value(18.4), s2_55296}; invoke(t114116, NM(113), SITE(75498), t114117, uint32_t(5)); }); });
(void)({ const Value t114118 = P15_55295; ({ const Value t114119[] = {listed({listed({Value(15.0), Value(0.0)}), listed({Value(15.0), Value(18.0)}), listed({Value(26.0), Value(18.0)}), listed({Value(26.0), Value(0.0)})}), Value(0.4), Value(0.2)}; invoke(t114118, NM(282), SITE(75499), t114119, uint32_t(3)); }); });
(void)({ const Value t114120 = P15_55295; ({ const Value t114121[] = {listed({listed({listed({Value(15.0), Value(12.0)}), listed({Value(26.0), Value(12.0)})})}), listed({Value(214.0), Value(184.0), Value(150.0)}), Value(1.4)}; invoke(t114120, NM(276), SITE(75500), t114121, uint32_t(3)); }); });
(void)({ const Value t114122 = P15_55295; ({ const Value t114123[] = {Value(17.0), Value(13.0), Value(3.0), Value(1.0), Value(3.1), Value(0.0), Value(1.1), Value(1.9), Value(5.0)}; invoke(t114122, NM(284), SITE(75501), t114123, uint32_t(9)); }); });
(void)({ const Value t114124 = P15_55295; ({ const Value t114125[] = {listed({listed({Value(14.2), Value(18.0)}), listed({Value(17.4), Value(27.0)}), listed({Value(23.6), Value(27.0)}), listed({Value(26.8), Value(18.0)})}), ({ const Value t114126 = P15_55295; ({ const Value t114127[] = {G.TILE_464}; invoke(t114126, NM(279), SITE(75502), t114127, uint32_t(1)); }); })}; invoke(t114124, NM(275), SITE(75503), t114125, uint32_t(2)); }); });
(void)({ const Value t114128 = P15_55295; ({ const Value t114129[] = {Value(19.8), Value(26.8), Value(1.4), Value(2.4), listed({Value(120.0), Value(90.0), Value(70.0)})}; invoke(t114128, NM(113), SITE(75504), t114129, uint32_t(5)); }); });
(void)({ const Value t114130 = P15_55295; ({ const Value t114131[] = {listed({listed({Value(17.6), Value(0.0)}), listed({Value(17.6), Value(3.6)}), listed({Value(20.5), Value(6.0)}), listed({Value(23.4), Value(3.6)}), listed({Value(23.4), Value(0.0)})}), listed({Value(52.0), Value(44.0), Value(40.0)})}; invoke(t114130, NM(275), SITE(75505), t114131, uint32_t(2)); }); });
(void)({ const Value t114132 = P15_55295; ({ const Value t114133[] = {Value(20.5), Value(9.6), Value(1.1), listed({Value(222.0), Value(212.0), Value(188.0)})}; invoke(t114132, NM(262), SITE(75506), t114133, uint32_t(4)); }); });
(void)({ const Value t114134 = P15_55295; ({ const Value t114135[] = {listed({listed({listed({Value(20.5), Value(10.4)}), listed({Value(20.5), Value(9.6)}), listed({Value(21.1), Value(9.3)})})}), listed({Value(60.0), Value(52.0), Value(46.0)}), Value(Jmax(1.0, (0.12 * num(m3_55293))))}; invoke(t114134, NM(276), SITE(75507), t114135, uint32_t(3)); }); });
return undefined;
}
// town 18664
Value w8161(const Call& c) { (void)c;     Value more8_55354 = c[0]; 
return ({ Obj* t114228 = object(27); t114228->put(NM(449), Value(0.0)); t114228->put(NM(71), Value(3000.0)); t114228->put(NM(504), Value(6.0)); t114228->put(NM(424), listed({Value(380.0), Value(500.0)})); t114228->put(NM(505), Value(2.0)); t114228->put(NM(251), Value(3.5)); t114228->put(NM(442), Value(55.0)); t114228->put(NM(443), Value(26.0)); t114228->put(NM(158), listed({Value(460.0), Value(1700.0)})); t114228->put(NM(464), Value(0.55)); t114228->put(NM(468), Value(6.0)); t114228->put(NM(302), Value(2.6)); t114228->put(NM(439), listed({TX(61)})); t114228->put(NM(130), Value(true)); t114228->put(NM(450), Value(5.0)); t114228->put(NM(376), Value(0.0)); t114228->put(NM(478), Value(array())); t114228->put(NM(392), listed({Value(88.0), Value(96.0), Value(72.0)})); t114228->put(NM(998), listed({listed({Value(96.0), Value(108.0), Value(64.0)}), listed({Value(122.0), Value(112.0), Value(74.0)})})); t114228->put(NM(1449), Value(0.3)); t114228->put(NM(365), listed({Value(118.0), Value(110.0), Value(94.0)})); t114228->put(NM(79), listed({Value(0.014), Value(90.0)})); t114228->put(NM(250), Value(0.28)); t114228->put(NM(117), Value(0.5)); t114228->put(NM(1394), Value(0.0)); t114228->put(NM(1039), Value(function(w8162, "species", 1, {}, 2))); copyInto(t114228, more8_55354); Value{t114228}; });
}
// pinkpipes 19575
Value w8220(const Call& c) { Globals& G = *now_; (void)c;     Value K_55656 = c[0]; Value q2_55657 = c[1]; Value T5_55658 = c[2]; 
Value P15_55659 = f139(K_55656, T5_55658, undefined); Value l_55660 = listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.0)), Value(1.2)}), listed({Value((-5.0)), Value(1.2)}), listed({Value((-5.0)), Value(4.6)}), listed({Value(2.0), Value(4.6)}), listed({Value(2.0), Value(1.2)}), listed({Value(9.0), Value(1.2)})});
(void)({ const Value t114951 = P15_55659; ({ const Value t114952[] = {listed({l_55660}), get(T5_55658, NM(269), SITE(76036)), Value(Jmax(3.4, (0.5 * num(get(T5_55658, NM(265), SITE(76037))))))}; invoke(t114951, NM(276), SITE(76038), t114952, uint32_t(3)); }); });
(void)({ const Value t114953 = P15_55659; ({ const Value t114954[] = {listed({l_55660}), listed({Value(214.0), Value(130.0), Value(160.0)}), Value(Jmax(2.2, (0.36 * num(get(T5_55658, NM(265), SITE(76039))))))}; invoke(t114953, NM(276), SITE(76040), t114954, uint32_t(3)); }); });
for (Walk t114955(({ const Value t114957 = l_55660; ({ const Value t114958[] = {Value(1.0), Value((-1.0))}; invoke(t114957, NM(232), SITE(76041), t114958, uint32_t(2)); }); })); t114955.next();) { const Value t114956 = listOf(t114955.now()); Value a2_55661 = element(t114956, 0.0); Value b_55662 = element(t114956, 1.0);
(void)({ const Value t114959 = P15_55659; ({ const Value t114960[] = {a2_55661, b_55662, Value(0.3), listed({Value(204.0), Value(118.0), Value(150.0)})}; invoke(t114959, NM(262), SITE(76042), t114960, uint32_t(4)); }); });
}
(void)({ const Value t114961 = P15_55659; ({ const Value t114962[] = {Value(3.4), Value(0.0), Value(3.0), Value(2.4), listed({Value(220.0), Value(160.0), Value(60.0)})}; invoke(t114961, NM(113), SITE(76043), t114962, uint32_t(5)); }); });
(void)({ const Value t114963 = P15_55659; ({ const Value t114964[] = {Value(3.7), Value(1.2), Value(1.1), Value(0.8), listed({Value(70.0), Value(80.0), Value(88.0)})}; invoke(t114963, NM(113), SITE(76044), t114964, uint32_t(5)); }); });
{ double e_55663 = 0.0;
for (; (e_55663 < 4.0); (e_55663 = (e_55663 + 1.0))) {
{
(void)({ const Value t114966 = P15_55659; ({ const Value t114967[] = {Value(((-4.0) + (e_55663 * 1.5))), Value(0.7), Value(1.2), Value(0.3), (truthy(double(i32(e_55663) & i32(1.0))) ? listed({Value(230.0), Value(230.0), Value(224.0)}) : listed({Value(200.0), Value(50.0), Value(44.0)})), Value(false)}; invoke(t114966, NM(113), SITE(76045), t114967, uint32_t(6)); }); });
(void)({ const Value t114968 = P15_55659; ({ const Value t114969[] = {listed({listed({listed({Value(((-3.9) + (e_55663 * 1.5))), Value(0.0)}), listed({Value(((-3.9) + (e_55663 * 1.5))), Value(0.7)})})}), get(P15_55659, NM(269), SITE(76046)), Value(0.9)}; invoke(t114968, NM(276), SITE(76047), t114969, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t114970[] = {K_55656}; call(G.out_781, undefined, t114970, uint32_t(1)); }))) {
(void)({ const Value t114971 = K_55656; ({ const Value t114972[] = {Value((num(get(q2_55657, NM(78), SITE(76048))) - 0.6)), get(q2_55657, NM(139), SITE(76049)), made(SHAPE(1313), {TX(6731), TX(6731), Value(4.0), TX(6735), TX(951), Value(1.0)})}; invoke(t114971, NM(157), SITE(76050), t114972, uint32_t(3)); }); });
}
return undefined;
}
// bx 21280
Value w8305(const Call& c) { (void)c;     Value x02_56027 = c[0]; Value y02_56028 = c[1]; Value x12_56029 = c[2]; Value y12_56030 = c[3]; 
return glue({TX(260), x02_56027, TX(1), y02_56028, TX(241), x12_56029, TX(1), y02_56028, TX(241), x12_56029, TX(1), y12_56030, TX(241), x02_56027, TX(1), y12_56030, TX(262)});
}
// function 21390
Value w8327(const Call& c) { (void)c;     Value v_56116 = c[0]; 
return Value((num(v_56116) * 0.7));
}
// arc 21660
Value w8341(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_56156 = c[0]; Value y_56157 = c[1]; Value r_56158 = c[2]; Value s2_56159 = c[3]; Value e_56160 = c[4]; Value back5_56161 = c[5]; 
double d_56162 = (num(e_56160) - num(s2_56159));
if (truthy(back5_56161)) {
{
while ((d_56162 > 0.0)) {
(void)(d_56162 = (d_56162 - (2.0 * M_PI)));
}
}
} else {
while ((d_56162 < 0.0)) {
(void)(d_56162 = (d_56162 + (2.0 * M_PI)));
}
}
double n3_56163 = Jmax(6.0, std::ceil(((std::fabs(d_56162) * num(r_56158)) / 2.0)));
{ double k_56164 = 0.0;
for (; (k_56164 <= n3_56163); (k_56164 = (k_56164 + 1.0))) {
{
Value p_56165 = listed({add(x_56156, Value((num(r_56158) * std::cos(num(add(s2_56159, Value((({ double t116007 = d_56162; (t116007 * k_56164); }) / n3_56163)))))))), add(y_56157, Value((num(r_56158) * std::sin(num(add(s2_56159, Value((({ double t116008 = d_56162; (t116008 * k_56164); }) / n3_56163))))))))});
if (!truthy(get(self, NM(726), SITE(76594)))) {
(void)({ const Value t116009 = self; ({ Arr* t116010 = array(1); spread(t116010, p_56165); const Value t116010r = invoke(t116009, NM(187), SITE(76595), t116010->a, uint32_t(t116010->n)); keep(t116010); t116010r; }); });
} else {
(void)({ const Value t116011 = get(self, NM(726), SITE(76596)); ({ const Value t116012[] = {p_56165}; invoke(t116011, NM(2), SITE(76597), t116012, uint32_t(1)); }); });
}
}
} }
return undefined;
}
// function 23284
Value w8394(const Call& c) { (void)c;     Value q2_56408 = c[0]; 
return ({ const Value t116472 = q2_56408; invoke(t116472, NM(611), SITE(76805), nullptr, uint32_t(0)); });
}
// function 25716
Value w8400(const Call& c) { (void)c;   const Value q2_56418 = c.fn->held_()[0];  Value b_56425 = c[0]; Value i_56426 = c[1]; 
return Value(({ const double t116554 = Jpow(({ double t116553 = ({ Value t116551 = get(b_56425, NM(7), SITE(76838)); (num(t116551) - num(get(element(q2_56418, i_56426), NM(7), SITE(76839)))); }); Jhypot(t116553, ({ Value t116552 = get(b_56425, NM(8), SITE(76840)); (num(t116552) - num(get(element(q2_56418, i_56426), NM(8), SITE(76841)))); })); }), 0.7); truthy(t116554) ? t116554 : 0.000001; }));
}
// tailAt 26331
Value w8439(const Call& c) { Globals& G = *now_; (void)c;     Value i_56547 = c[0]; 
if (truthy(element(G.TAILS_978, i_56547))) {
return element(G.TAILS_978, i_56547);
}
Value best2_56548 = null;
for (Walk t116760(({ const Value t116761 = get(element(G.D2_949, i_56547), NM(665), SITE(76983)); ({ const Value t116762[] = {TX(322)}; invoke(t116761, NM(20), SITE(76984), t116762, uint32_t(1)); }); })); t116760.next();) { Value part2_56549 = t116760.now();
{
Value b_56550 = ({ const Value t116769 = ({ const Value t116763 = regex(TX(6860), ""); ({ const Value t116764[] = {part2_56549}; invoke(t116763, NM(231), SITE(76985), t116764, uint32_t(1)); }); }); !truthy(t116769) ? t116769 : ({ const Value t116767 = ({ const Value t116765 = part2_56549; ({ const Value t116766[] = {regex(TX(6861), "g")}; invoke(t116765, NM(598), SITE(76986), t116766, uint32_t(1)); }); }); ({ const Value t116768[] = {global(NM(597), SITE(76987))}; invoke(t116767, NM(16), SITE(76988), t116768, uint32_t(1)); }); }); });
if (truthy(b_56550)) {
{
Value q2_56554 = listed({({ Value t116770 = element(b_56550, 0.0); add(t116770, Value((num(element(b_56550, 2.0)) / 2.0))); }), ({ Value t116771 = element(b_56550, 1.0); add(t116771, Value((num(element(b_56550, 3.0)) / 2.0))); })});
if ((!truthy(best2_56548) || ({ Value t116772 = element(q2_56554, 0.0); less(t116772, element(best2_56548, 0.0), 0); }))) {
(void)(best2_56548 = q2_56554);
}
continue;
}
}
Value n3_56551 = ({ const Value t116776 = ({ const Value t116775 = ({ const Value t116773 = part2_56549; ({ const Value t116774[] = {regex(TX(335), "g")}; invoke(t116773, NM(598), SITE(76989), t116774, uint32_t(1)); }); }); truthy(t116775) ? t116775 : Value(array()); }); ({ const Value t116777[] = {Value(function(w8440, "", 1, {}, 2))}; invoke(t116776, NM(16), SITE(76990), t116777, uint32_t(1)); }); });
if (!truthy(lengthOf(n3_56551, SITE(76991)))) {
continue;
}
double x_56552 = ({ Value t116780 = ({ const Value t116778 = n3_56551; ({ const Value t116779[] = {Value(function(w8441, "", 2, {}, 2)), Value(0.0)}; invoke(t116778, NM(470), SITE(76992), t116779, uint32_t(2)); }); }); (num(t116780) / num(lengthOf(n3_56551, SITE(76993)))); }); double y_56553 = ({ Value t116783 = ({ const Value t116781 = n3_56551; ({ const Value t116782[] = {Value(function(w8442, "", 2, {}, 2)), Value(0.0)}; invoke(t116781, NM(470), SITE(76994), t116782, uint32_t(2)); }); }); (num(t116783) / num(lengthOf(n3_56551, SITE(76995)))); });
if ((!truthy(best2_56548) || less(Value(x_56552), element(best2_56548, 0.0), 0))) {
(void)(best2_56548 = listed({Value(x_56552), Value(y_56553)}));
}
}
}
return ({ Value t116785 = G.TAILS_978; ({ const Value t116784 = best2_56548; put(t116785, i_56547, t116784); t116784; }); });
}
// pickWay 28757
Value w8509(const Call& c) { Globals& G = *now_; (void)c;     Value w_56735 = c[0]; Value r_56736 = c[1]; 
{ double i_56737 = 0.0;
for (; (i_56737 < 4.0); (i_56737 = (i_56737 + 1.0))) {
if (less((r_56736 = Value(({ Value t117144 = r_56736; (num(t117144) - num(element(w_56735, i_56737))); }))), Value(0.0), 0)) {
return Value(i_56737);
}
} }
return Value(G.SHORT4_1060);
}
// constructor 29312
Value w8545(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T5_56858 = c[0]; 
(void)({ const Value t117492 = T5_56858; set(self, NM(562), t117492, SITE(77558)); t117492; });
(void)({ const Value t117493 = Value(object()); set(self, NM(2785), t117493, SITE(77559)); t117493; });
(void)({ const Value t117494 = construct(global(NM(423), SITE(77560)), nullptr, uint32_t(0)); set(self, NM(2786), t117494, SITE(77561)); t117494; });
(void)({ const Value t117495 = Value(array()); set(self, NM(1102), t117495, SITE(77562)); t117495; });
(void)({ const Value t117496 = construct(global(NM(423), SITE(77563)), nullptr, uint32_t(0)); set(self, NM(775), t117496, SITE(77564)); t117496; });
(void)({ const Value t117499 = ({ const Value t117497 = global(NM(175), SITE(77565)); ({ const Value t117498[] = {made(SHAPE(12), {Value(32.0)}), Value(function(w8546, "", 2, {}, 2))}; invoke(t117497, NM(131), SITE(77566), t117498, uint32_t(2)); }); }); set(self, NM(499), t117499, SITE(77567)); t117499; });
(void)({ const Value t117500 = Value(array()); set(self, NM(12), t117500, SITE(77568)); t117500; });
(void)({ const double t117501 = 0.0; set(self, NM(2181), Value(t117501), SITE(77569)); t117501; });
(void)({ const Value t117502 = made(SHAPE(1394), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1888), t117502, SITE(77570)); t117502; });
(void)({ const double t117503 = (-1.0); set(self, NM(1976), Value(t117503), SITE(77571)); t117503; });
(void)({ const Value t117504 = self; invoke(t117504, NM(1313), SITE(77572), nullptr, uint32_t(0)); });
return self;
}
// end 29612
Value w8578(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_57020 = c[0]; Value st4_57021 = c[1]; 
Value T5_57022 = get(self, NM(562), SITE(78051)); Value q2_57023 = get(self, NM(2067), SITE(78052)); double d_57024 = (num(get(q2_57023, NM(78), SITE(78053))) - num(s2_57020));
if (((d_57024 < (-1000.0)) || (d_57024 > 14000.0))) {
{
(void)({ const Value t117974 = null; set(self, NM(2067), t117974, SITE(78054)); t117974; });
return undefined;
}
}
if (truthy(({ const Value t117976 = ({ const Value t117975 = get(q2_57023, NM(204), SITE(78055)); truthy(t117975) ? t117975 : Value((d_57024 > 950.0)); }); truthy(t117976) ? t117976 : Value((d_57024 < 420.0)); }))) {
{
if ((!truthy(get(q2_57023, NM(204), SITE(78056))) && (d_57024 < 420.0))) {
(void)({ const Value t117977 = null; set(self, NM(2067), t117977, SITE(78057)); t117977; });
}
return undefined;
}
}
(void)({ st4_57021; undefined; });
Value A3_57025 = ({ const Value t117978 = get(T5_57022, NM(4), SITE(78058)); ({ const Value t117979[] = {get(q2_57023, NM(78), SITE(78059))}; invoke(t117978, NM(147), SITE(78060), t117979, uint32_t(1)); }); }); double at15_57026 = (less(get(A3_57025, NM(1344), SITE(78062)), Value(1.5), 1) ? (-1.08) : ((-0.66) - (Jmax(0.0, num(get(A3_57025, NM(1344), SITE(78061)))) * 0.2)));
(void)({ const Value t117980 = Value(array()); set(q2_57023, NM(204), t117980, SITE(78063)); t117980; });
Box* x_57027 = box(get(q2_57023, NM(78), SITE(78064)));
(void)({ const Value t117981 = get(q2_57023, NM(1431), SITE(78065)); ({ const Value t117982[] = {Value(function(w8579, "", 2, {q2_57023, Value(reinterpret_cast<uint64_t>(x_57027), 0), Value(at15_57026), T5_57022}, 2))}; invoke(t117981, NM(21), SITE(78066), t117982, uint32_t(1)); }); });
({ const Value t117983 = get(self, NM(1888), SITE(78067)); const Value t117985 = get(t117983, NM(2067), SITE(78068)); const double t117986 = (num(t117985) + 1.0); set(t117983, NM(2067), Value(t117986), SITE(78069)); t117986; });
return undefined;
}
// tail 29746
Value w8601(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gap3_57095 = c[0]; Value half6_57096 = c[1]; Value rel_57097 = c[2]; 
return Value((num(add(add(gap3_57095, Value((2.0 * num(half6_57096)))), Value(3.0))) / Jmax(1.0, num(rel_57097))));
}
// same 29858
Value w8606(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_57158 = c[0]; Value b_57159 = c[1]; Value limit_57160 = c[2]; 
{ Value x_57161 = a2_57158;
for (; less(x_57161, b_57159, 0); (void)(x_57161 = add(x_57161, Value(40.0)))) {
if (!equal(get(({ const Value t118337 = get(get(self, NM(562), SITE(78465)), NM(111), SITE(78466)); ({ const Value t118338[] = {x_57161}; invoke(t118337, NM(54), SITE(78467), t118338, uint32_t(1)); }); }), NM(497), SITE(78468)), limit_57160)) {
return Value(false);
}
} }
return Value(true);
}
// ours 30286
Value w8644(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_57326 = c[0]; 
Value T5_57327 = get(self, NM(562), SITE(78947)); Value H6_57328 = get(T5_57327, NM(681), SITE(78948));
if (truthy(get(H6_57328, NM(132), SITE(78949)))) {
{
Value a2_57329 = get(H6_57328, NM(1471), SITE(78950));
return Value(({ double t118798 = (-G.LANE3_1128); (t118798 * num(element(a2_57329, ({ double t118797 = (num(lengthOf(a2_57329, SITE(78951))) - 1.0); Jmin(t118797, Jmax(0.0, Jround((num(t_57326) * 10.0)))); })))); }));
}
}
return Value((-num(({ const Value t118799[] = {get(T5_57327, NM(496), SITE(78952)), ({ Value t118801 = get(T5_57327, NM(581), SITE(78953)); add(t118801, ({ const Value t118800[] = {Value((num(get(T5_57327, NM(1500), SITE(78954))) * num(t_57326))), Value((-1.0)), Value(1.0)}; call(G.clamp4_256, undefined, t118800, uint32_t(3)); })); })}; call(G.oursAt_273, undefined, t118799, uint32_t(2)); }))));
}
// ask 30734
Value w8700(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side7_57623 = c[0]; 
Value T5_57624 = get(self, NM(562), SITE(79495)); Value s2_57625 = get(T5_57624, NM(78), SITE(79496)); Value v_57626 = get(T5_57624, NM(188), SITE(79497));
if (less(side7_57623, Value(0.0), 1)) {
{
if (equal(get(self, NM(164), SITE(79498)), null)) {
{
bool ok2_57627 = less(get(self, NM(204), SITE(79499)), Value(0.0), 1);
(void)({ const double t119405 = Jmax(0.0, (num(get(self, NM(204), SITE(79500))) - 1.0)); set(self, NM(204), Value(t119405), SITE(79501)); t119405; });
return Value(ok2_57627);
}
}
if (less(get(self, NM(164), SITE(79502)), Value(0.0), 1)) {
{
({ const Value t119406 = self; const Value t119408 = get(t119406, NM(164), SITE(79503)); const double t119409 = (num(t119408) - 1.0); set(t119406, NM(164), Value(t119409), SITE(79504)); t119409; });
return Value(true);
}
}
if (truthy(get(self, NM(410), SITE(79505)))) {
return Value(false);
}
(void)({ const Value t119410 = null; set(self, NM(164), t119410, SITE(79506)); t119410; });
(void)({ const double t119411 = Jmax(0.0, (num(get(self, NM(146), SITE(79507))) - 1.0)); set(self, NM(204), Value(t119411), SITE(79508)); t119411; });
return Value(true);
}
}
if (!equal(get(self, NM(164), SITE(79509)), null)) {
{
if (({ Value t119414 = add(get(self, NM(164), SITE(79510)), Value(1.0)); less(t119414, ({ const Value t119412 = self; ({ const Value t119413[] = {s2_57625, v_57626}; invoke(t119412, NM(1800), SITE(79511), t119413, uint32_t(2)); }); }), 3); })) {
return Value(false);
}
({ const Value t119415 = self; const Value t119417 = get(t119415, NM(164), SITE(79512)); const double t119418 = (num(t119417) + 1.0); set(t119415, NM(164), Value(t119418), SITE(79513)); t119418; });
return Value(true);
}
}
if (({ Value t119419 = get(self, NM(204), SITE(79514)); less(t119419, Value((num(get(self, NM(146), SITE(79515))) - 1.0)), 0); })) {
{
({ const Value t119420 = self; const Value t119422 = get(t119420, NM(204), SITE(79516)); const double t119423 = (num(t119422) + 1.0); set(t119420, NM(204), Value(t119423), SITE(79517)); t119423; });
return Value(true);
}
}
if (!equal(({ const Value t119424 = self; ({ const Value t119425[] = {s2_57625, ({ const Value t119426 = self; ({ const Value t119427[] = {v_57626, Value(1.35)}; invoke(t119426, NM(425), SITE(79518), t119427, uint32_t(2)); }); })}; invoke(t119424, NM(535), SITE(79519), t119425, uint32_t(2)); }); }), null)) {
{
(void)({ const Value t119428 = get(T5_57624, NM(154), SITE(79520)); set(self, NM(1222), t119428, SITE(79521)); t119428; });
return Value(false);
}
}
(void)({ const double t119429 = 0.0; set(self, NM(164), Value(t119429), SITE(79522)); t119429; });
return Value(true);
}
// function 32182
Value w8811(const Call& c) { (void)c;   const Value s2_58306 = c.fn->held_()[0];  Value o_58334 = c[0]; 
return Value((!truthy(get(o_58334, NM(553), SITE(82629))) && ({ Value t122158 = get(o_58334, NM(78), SITE(82630)); less(t122158, add(s2_58306, Value(450.0)), 1); })));
}
// harp 33172
Value w8887(const Call& c) { Globals& G = *now_; (void)c;     Value t_58640 = c[0]; 
return made(SHAPE(1461), {listed({Value(0.16), Value(0.12)}), listed({Value(0.14), Value(0.1)}), Value((0.1 * num(({ const Value t122693[] = {Value((num(t_58640) * 5.0))}; call(G.sin2_1192, undefined, t122693, uint32_t(1)); })))), Value((0.03 * num(({ const Value t122694[] = {Value((num(t_58640) * 2.5))}; call(G.sin2_1192, undefined, t122694, uint32_t(1)); }))))});
}
// laugh 33180
Value w8892(const Call& c) { Globals& G = *now_; (void)c;     Value t_58646 = c[0]; 
return made(SHAPE(1441), {Value((0.1 + (0.1 * num(({ const Value t122709[] = {({ const Value t122710[] = {Value((num(t_58646) * 6.0))}; call(G.sin2_1192, undefined, t122710, uint32_t(1)); })}; call(G.abs_1194, undefined, t122709, uint32_t(1)); }))))), listed({Value(0.14), Value((-0.34))}), listed({Value(0.2), Value((-0.4))}), Value(((-0.2) + (0.1 * num(({ const Value t122711[] = {Value((num(t_58646) * 12.0))}; call(G.sin2_1192, undefined, t122711, uint32_t(1)); })))))});
}
// cry 33181
Value w8893(const Call& c) { Globals& G = *now_; (void)c;     Value t_58647 = c[0]; 
return made(SHAPE(1455), {listed({Value(0.13), Value(0.12)}), listed({Value(0.11), Value(0.1)}), Value((0.12 + (0.03 * num(({ const Value t122712[] = {Value((num(t_58647) * 8.0))}; call(G.sin2_1192, undefined, t122712, uint32_t(1)); }))))), Value(0.35)});
}
// punch 33191
Value w8900(const Call& c) { Globals& G = *now_; (void)c;     Value t_58655 = c[0]; 
Value u_58656 = ({ const Value t122719[] = {Value(0.0), ({ const Value t122720[] = {Value((num(t_58655) * 7.0))}; call(G.sin2_1192, undefined, t122720, uint32_t(1)); })}; call(G.max2_1195, undefined, t122719, uint32_t(2)); });
return made(SHAPE(1465), {listed({Value((0.24 + (0.3 * num(u_58656)))), Value((-0.04))}), listed({Value((0.24 + (0.3 * num(({ const Value t122721[] = {Value(0.0), Value((-num(({ const Value t122722[] = {Value((num(t_58655) * 7.0))}; call(G.sin2_1192, undefined, t122722, uint32_t(1)); }))))}; call(G.max2_1195, undefined, t122721, uint32_t(2)); }))))), Value((-0.06))}), Value(0.1), Value((0.06 * num(({ const Value t122723[] = {Value((num(t_58655) * 7.0))}; call(G.sin2_1192, undefined, t122723, uint32_t(1)); })))), listed({listed({Value(0.18), Value(0.0)}), listed({Value((-0.18)), Value(0.0)})})});
}
// tree 33227
Value w8927(const Call& c) { Globals& G = *now_; (void)c;     Value t_58681 = c[0]; 
return made(SHAPE(1472), {listed({Value(0.05), Value(0.54)}), listed({Value((-0.02)), Value(0.54)}), listed({listed({Value(0.03), Value(0.45)}), listed({Value(0.0), Value(0.0)})}), Value(1.0), Value((0.02 * num(({ const Value t122754[] = {Value((num(t_58681) * 1.7))}; call(G.sin2_1192, undefined, t122754, uint32_t(1)); }))))});
}
// ease4 37780
Value w9102(const Call& c) { Globals& G = *now_; (void)c;     Value x_59304 = c[0]; Value a2_59305 = c[1]; Value b_59306 = c[2]; 
(void)(x_59304 = ({ const Value t123901[] = {Value(({ double t123902 = (num(x_59304) - num(a2_59305)); (t123902 / (num(b_59306) - num(a2_59305))); }))}; call(G.clamp6_1395, undefined, t123901, uint32_t(1)); }));
return Value(({ double t123904 = ({ Value t123903 = x_59304; (num(t123903) * num(x_59304)); }); (t123904 * (3.0 - (2.0 * num(x_59304)))); }));
}
// function 37837
Value w9107(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_59313 = c.fn->held_()[0]; const Value x12_59315 = c.fn->held_()[1];  Value p_59322 = c[0]; Value q2_59323 = c[1]; 
return Value(({ double t123931 = ({ Value t123929 = ({ Value t123927 = ({ const Value t123925[] = {Value((num(x02_59313) - num(p_59322)))}; call(G.abs5_1390, undefined, t123925, uint32_t(1)); }); add(t123927, ({ const Value t123926[] = {Value((num(x12_59315) - num(p_59322)))}; call(G.abs5_1390, undefined, t123926, uint32_t(1)); })); }); (num(t123929) - num(({ const Value t123928[] = {Value((num(x02_59313) - num(q2_59323)))}; call(G.abs5_1390, undefined, t123928, uint32_t(1)); }))); }); (t123931 - num(({ const Value t123930[] = {Value((num(x12_59315) - num(q2_59323)))}; call(G.abs5_1390, undefined, t123930, uint32_t(1)); }))); }));
}
// function 40201
Value w9292(const Call& c) { (void)c;   const Value S37_60103 = c.fn->held_()[0]; const Value who3_60104 = c.fn->held_()[1]; const Value from3_60106 = c.fn->held_()[2]; const Value gap3_60107 = c.fn->held_()[3];  Value __60108 = c[0]; Value i_60109 = c[1]; 
Value a2_60110 = ({ const Value t126814 = S37_60103; ({ const Value t126815[] = {(truthy(({ const Value t126819 = global(NM(175), SITE(85955)); ({ const Value t126820[] = {who3_60104}; invoke(t126819, NM(1504), SITE(85956), t126820, uint32_t(1)); }); })) ? ({ const Value t126816 = S37_60103; ({ const Value t126817[] = {who3_60104}; invoke(t126816, NM(1063), SITE(85954), t126817, uint32_t(1)); }); }) : (equal(Value(kindOf(who3_60104)), TX(125)) ? ({ const Value t126818[] = {S37_60103, i_60109}; call(who3_60104, undefined, t126818, uint32_t(2)); }) : who3_60104)), from3_60106}; invoke(t126814, NM(1064), SITE(85957), t126815, uint32_t(2)); }); });
(void)({ const Value t126821 = a2_60110; const Value t126823 = get(t126821, NM(7), SITE(85958)); const double t126824 = (num(t126823) - ((num(get(a2_60110, NM(145), SITE(85959))) * num(i_60109)) * num(gap3_60107))); set(t126821, NM(7), Value(t126824), SITE(85960)); t126824; });
return a2_60110;
}
// door 41361
Value w9293(const Call& c) { (void)c;     Value S37_60111 = c[0]; 
return ({ const Value t126825 = get(get(S37_60111, NM(1071), SITE(85961)), NM(1005), SITE(85962)); !t126825.none() ? t126825 : get(S37_60111, NM(7), SITE(85963)); });
}
// function 44842
static Sleeper g9378(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_60352 = c[0]; 
Value L3_60353 = get(get(S37_60352, NM(577), SITE(87106)), NM(79), SITE(87107)); Value k_60354 = (equal(L3_60353, TX(34)) ? TX(1329) : (equal(L3_60353, TX(62)) ? TX(1204) : (equal(L3_60353, TX(79)) ? TX(1360) : (truthy(({ const Value t128419 = S37_60352; ({ const Value t128420[] = {Value(0.5)}; invoke(t128419, NM(254), SITE(87108), t128420, uint32_t(1)); }); })) ? TX(6982) : TX(6983))))); bool walks2_60355 = equal(k_60354, TX(1360)); Value n3_60356 = ({ const Value t128421 = S37_60352; ({ const Value t128422[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t128421, NM(1063), SITE(87109), t128422, uint32_t(3)); }); }); Value l_60357 = Value(array()); Value c2_60358 = ({ const Value t128423 = S37_60352; ({ const Value t128424[] = {TX(1017), get(S37_60352, NM(7), SITE(87110)), get(S37_60352, NM(139), SITE(87111)), Value(30.0)}; invoke(t128423, NM(1075), SITE(87112), t128424, uint32_t(4)); }); }); Value side7_60359 = ({ const Value t128425 = S37_60352; ({ const Value t128426[] = {Value((-1.0)), Value(1.0)}; invoke(t128425, NM(1063), SITE(87113), t128426, uint32_t(2)); }); });
(void)({ c2_60358; undefined; });
{ double i_60363 = 0.0;
for (; less(Value(i_60363), n3_60356, 0); (i_60363 = (i_60363 + 1.0))) {
(void)({ const Value t128428 = l_60357; ({ const Value t128429[] = {({ const Value t128430 = S37_60352; ({ const Value t128431[] = {k_60354, null, made(SHAPE(1512), {(walks2_60355 ? (less(side7_60359, Value(0.0), 1) ? Value(({ double t128432 = (num(element(get(S37_60352, NM(348), SITE(87114)), 0.0)) - 1.0); (t128432 - (i_60363 * 0.6)); })) : ({ Value t128433 = add(element(get(S37_60352, NM(348), SITE(87115)), 1.0), Value(1.0)); add(t128433, Value((i_60363 * 0.6))); })) : Value(({ Value t128434 = get(S37_60352, NM(7), SITE(87116)); (num(t128434) - (num(side7_60359) * (9.0 + (i_60363 * 1.3)))); }))), ({ Value t128437 = get(S37_60352, NM(139), SITE(87117)); add(t128437, ({ const Value t128435 = S37_60352; ({ const Value t128436[] = {Value((-0.3)), Value(0.3)}; invoke(t128435, NM(146), SITE(87118), t128436, uint32_t(2)); }); })); }), (walks2_60355 ? Value(0.0) : ({ const Value t128438 = S37_60352; ({ const Value t128439[] = {Value(4.0), Value(6.0)}; invoke(t128438, NM(146), SITE(87119), t128439, uint32_t(2)); }); })), (equal(k_60354, TX(6983)) ? ({ const Value t128440 = S37_60352; ({ const Value t128441[] = {Value(1.15), Value(1.3)}; invoke(t128440, NM(146), SITE(87120), t128441, uint32_t(2)); }); }) : Value(1.0)), side7_60359})}; invoke(t128430, NM(1065), SITE(87121), t128431, uint32_t(3)); }); })}; invoke(t128428, NM(2), SITE(87122), t128429, uint32_t(1)); }); });
} }
(void)(co_await Each{({ const Value t128442 = S37_60352; ({ Arr* t128443 = array(1); spread(t128443, ({ const Value t128444 = l_60357; ({ const Value t128445[] = {Value(function(w9379, "", 2, {S37_60352, n3_60356, Value(walks2_60355)}, 2))}; invoke(t128444, NM(16), SITE(87123), t128445, uint32_t(1)); }); })); const Value t128443r = invoke(t128442, NM(300), SITE(87124), t128443->a, uint32_t(t128443->n)); keep(t128443); t128443r; }); })});
Value jobs_60360 = ({ const Value t128446 = l_60357; ({ const Value t128447[] = {Value(function(w9381, "", 1, {S37_60352}, 2))}; invoke(t128446, NM(16), SITE(87125), t128447, uint32_t(1)); }); });
Value q2_60361 = ({ const Value t128448 = jobs_60360; ({ const Value t128449[] = {Value(function(w9383, "", 1, {S37_60352}, 2))}; invoke(t128448, NM(16), SITE(87126), t128449, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t128450 = S37_60352; ({ const Value t128451[] = {Value(function(w9384, "", 0, {q2_60361, S37_60352}, 2)), Value(40.0)}; invoke(t128450, NM(1077), SITE(87127), t128451, uint32_t(2)); }); })});
for (Walk t128452(q2_60361); t128452.next();) { Value j_60371 = t128452.now();
(void)({ const bool t128453 = true; set(j_60371, NM(1004), Value(t128453), SITE(87128)); t128453; });
}
Value to2_60362 = ({ const Value t128454 = S37_60352; ({ const Value t128455[] = {Value((-1.0)), Value(1.0)}; invoke(t128454, NM(1063), SITE(87129), t128455, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t128456 = S37_60352; ({ Arr* t128457 = array(1); spread(t128457, ({ const Value t128458 = l_60357; ({ const Value t128459[] = {Value(function(w9386, "", 2, {S37_60352, Value(walks2_60355), to2_60362}, 2))}; invoke(t128458, NM(16), SITE(87130), t128459, uint32_t(1)); }); })); const Value t128457r = invoke(t128456, NM(300), SITE(87131), t128457->a, uint32_t(t128457->n)); keep(t128457); t128457r; }); })});
co_return undefined;
}
Value w9378(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9378(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// life 45838
Value w9427(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(766), SITE(87611)), NM(1015), SITE(87612));
}
// function 46346
Value w9489(const Call& c) { (void)c;     Value q2_60690 = c[0]; 
return Value(!truthy(get(q2_60690, NM(1004), SITE(88222))));
}
// table 46557
Value w9506(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_60771 = c[0]; Value t130165 = c[1]; if (t130165.undef()) t130165 = Value(0.0); Value x_60772 = t130165; 
Value F7_60773 = ({ const Value t130167 = ({ const Value t130166 = get(self, NM(1583), SITE(88556)); truthy(t130166) ? t130166 : Value(array()); }); ({ const Value t130168[] = {Value(function(w9507, "", 1, {}, 2))}; invoke(t130167, NM(53), SITE(88557), t130168, uint32_t(1)); }); });
if ((!truthy(lengthOf(F7_60773, SITE(88558))) || ((!truthy(get(get(S37_60771, NM(1037), SITE(88559)), NM(125), SITE(88560))) && less(lengthOf(F7_60773, SITE(88561)), Value(2.0), 0)) && !truthy(get(self, NM(1799), SITE(88562)))))) {
return null;
}
Value t_60774 = element(({ const Value t130169 = F7_60773; ({ const Value t130170[] = {Value(function(w9508, "", 2, {x_60772}, 2))}; invoke(t130169, NM(68), SITE(88563), t130170, uint32_t(1)); }); }), 0.0);
(void)({ const Value t130171 = S37_60771; set(t_60774, NM(1543), t130171, SITE(88564)); t130171; });
return t_60774;
}
// tripod 47046
Value w9606(const Call& c) { Globals& G = *now_; (void)c;     Value K_61122 = c[0]; Value a2_61123 = c[1]; Value x_61124 = c[2]; Value y_61125 = c[3]; Value m3_61126 = c[4]; Value t_61127 = c[5]; Value line9_61128 = c[6]; 
Value P15_61129 = ({ const Value t130956[] = {K_61122, a2_61123, x_61124, y_61125, m3_61126, line9_61128}; call(G.pen2_1554, undefined, t130956, uint32_t(6)); });
for (Walk t130957(listed({Value((-0.34)), Value(0.3), Value(0.02)})); t130957.next();) { Value q2_61130 = t130957.now();
(void)({ const Value t130958 = P15_61129; ({ const Value t130959[] = {listed({listed({q2_61130, Value(0.0)}), listed({Value(0.0), Value(1.25)})}), ({ const Value t130960[] = {TX(7029)}; call(t_61127, undefined, t130960, uint32_t(1)); }), Value(0.035)}; invoke(t130958, NM(49), SITE(89236), t130959, uint32_t(3)); }); });
}
(void)({ const Value t130961 = P15_61129; ({ const Value t130962[] = {Value((-0.12)), Value(1.25), Value(0.28), Value(0.2), ({ const Value t130963[] = {TX(7030)}; call(t_61127, undefined, t130963, uint32_t(1)); })}; invoke(t130961, NM(113), SITE(89237), t130962, uint32_t(5)); }); });
(void)({ const Value t130964 = P15_61129; ({ const Value t130965[] = {Value(0.16), Value(1.3), Value(0.08), Value(0.1), ({ const Value t130966[] = {TX(7031)}; call(t_61127, undefined, t130966, uint32_t(1)); })}; invoke(t130964, NM(113), SITE(89238), t130965, uint32_t(5)); }); });
return undefined;
}
// can 47137
Value w9625(const Call& c) { Globals& G = *now_; (void)c;     Value K_61282 = c[0]; Value a2_61283 = c[1]; Value x_61284 = c[2]; Value y_61285 = c[3]; Value m3_61286 = c[4]; Value t_61287 = c[5]; Value line9_61288 = c[6]; 
return ({ const Value t131129 = ({ const Value t131128[] = {K_61282, a2_61283, x_61284, y_61285, m3_61286, line9_61288}; call(G.pen2_1554, undefined, t131128, uint32_t(6)); }); ({ const Value t131130[] = {Value((-0.035)), Value(0.0), Value(0.07), Value(0.12), ({ const Value t131131[] = {({ const Value t131132 = get(a2_61283, NM(171), SITE(89305)); truthy(t131132) ? t131132 : TX(1154); })}; call(t_61287, undefined, t131131, uint32_t(1)); })}; invoke(t131129, NM(113), SITE(89306), t131130, uint32_t(5)); }); });
}
// balls 47159
Value w9633(const Call& c) { Globals& G = *now_; (void)c;     Value K_61342 = c[0]; Value a2_61343 = c[1]; Value x_61344 = c[2]; Value y_61345 = c[3]; Value m3_61346 = c[4]; Value t_61347 = c[5]; 
Value P15_61348 = ({ const Value t131176[] = {K_61342, a2_61343, x_61344, y_61345, m3_61346}; call(G.pen2_1554, undefined, t131176, uint32_t(5)); });
{ double i_61349 = 0.0;
for (; (i_61349 < 9.0); (i_61349 = (i_61349 + 1.0))) {
(void)({ const Value t131178 = P15_61348; ({ const Value t131179[] = {Value(({ double t131182 = (Jmod((i_61349 * 0.37), 1.0) - 0.5); (t131182 + (({ Value t131181 = ({ const Value t131180[] = {Value((num(get(a2_61343, NM(153), SITE(89323))) / 2.0))}; call(G.clamp7_1536, undefined, t131180, uint32_t(1)); }); (num(t131181) * (i_61349 - 4.0)); }) * 0.4)); })), Value((0.05 + (({ Value t131184 = ({ const Value t131183[] = {Value(0.0), Value((0.5 - num(get(a2_61343, NM(153), SITE(89324)))))}; call(G.max8_1531, undefined, t131183, uint32_t(2)); }); (num(t131184) * i_61349); }) * 0.1))), Value(0.05), ({ const Value t131185[] = {({ Value t131186 = listed({TX(737), TX(761), TX(769)}); element(t131186, Jmod(i_61349, 3.0)); })}; call(t_61347, undefined, t131185, uint32_t(1)); }), Value(false)}; invoke(t131178, NM(262), SITE(89325), t131179, uint32_t(5)); }); });
} }
return undefined;
}
// wheelchair 47226
Value w9642(const Call& c) { Globals& G = *now_; (void)c;     Value K_61417 = c[0]; Value a2_61418 = c[1]; Value x_61419 = c[2]; Value y_61420 = c[3]; Value m3_61421 = c[4]; Value t_61422 = c[5]; Value line9_61423 = c[6]; 
Value P15_61424 = ({ const Value t131298[] = {K_61417, a2_61418, x_61419, y_61420, m3_61421, line9_61423}; call(G.pen2_1554, undefined, t131298, uint32_t(6)); });
(void)({ const Value t131299 = get(P15_61424, NM(160), SITE(89381)); invoke(t131299, NM(180), SITE(89382), nullptr, uint32_t(0)); });
(void)({ const Value t131300 = get(P15_61424, NM(160), SITE(89383)); ({ const Value t131301[] = {({ const Value t131302 = P15_61424; ({ const Value t131303[] = {Value((-0.08))}; invoke(t131302, NM(114), SITE(89384), t131303, uint32_t(1)); }); }), ({ const Value t131304 = P15_61424; ({ const Value t131305[] = {Value(0.3)}; invoke(t131304, NM(271), SITE(89385), t131305, uint32_t(1)); }); }), Value((0.3 * num(m3_61421))), Value(0.0), Value(G.TAU20_1535)}; invoke(t131300, NM(196), SITE(89386), t131301, uint32_t(5)); }); });
(void)({ Value t131308 = get(P15_61424, NM(160), SITE(89387)); ({ const Value t131307 = ({ const Value t131306[] = {TX(90)}; call(t_61422, undefined, t131306, uint32_t(1)); }); set(t131308, NM(179), t131307, SITE(89388)); t131307; }); });
(void)({ Value t131311 = get(P15_61424, NM(160), SITE(89389)); ({ const Value t131310 = ({ const Value t131309[] = {Value(1.2), Value((0.035 * num(m3_61421)))}; call(G.max8_1531, undefined, t131309, uint32_t(2)); }); set(t131311, NM(183), t131310, SITE(89390)); t131310; }); });
(void)({ const Value t131312 = get(P15_61424, NM(160), SITE(89391)); invoke(t131312, NM(184), SITE(89392), nullptr, uint32_t(0)); });
(void)({ const Value t131313 = P15_61424; ({ const Value t131314[] = {Value(0.4), Value(0.09), Value(0.09), ({ const Value t131315[] = {TX(84)}; call(t_61422, undefined, t131315, uint32_t(1)); })}; invoke(t131313, NM(262), SITE(89393), t131314, uint32_t(4)); }); });
(void)({ const Value t131316 = P15_61424; ({ const Value t131317[] = {listed({listed({Value((-0.28)), Value(0.95)}), listed({Value((-0.24)), Value(0.46)}), listed({Value(0.26), Value(0.46)}), listed({Value(0.44), Value(0.12)})}), ({ const Value t131318[] = {TX(84)}; call(t_61422, undefined, t131318, uint32_t(1)); }), Value(0.05)}; invoke(t131316, NM(49), SITE(89394), t131317, uint32_t(3)); }); });
return undefined;
}
// drum 48990
Value w9756(const Call& c) { Globals& G = *now_; (void)c;      
return G.drum_1803;
}
// function 49216
Value w9831(const Call& c) { (void)c;   const Value o_62002 = c.fn->held_()[0]; const Value u_62009 = c.fn->held_()[1];   
return add(add(o_62002, u_62009), Value(0.2));
}
// as 50155
Value w9956(const Call& c) { Globals& G = *now_; (void)c;     Value s2_62900 = c[0]; Value ph_62901 = c[1]; Value r_62902 = c[2]; 
Value a2_62903 = ({ const Value t134158[] = {Value((-0.5)), Value(0.5)}; call(r_62902, undefined, t134158, uint32_t(2)); }); double ca_62904 = std::cos(num(a2_62903)); double sa_62905 = std::sin(num(a2_62903)); Value s0_62906 = ({ const Value t134159[] = {s2_62900, Value(7.0)}; call(G.hash_260, undefined, t134159, uint32_t(2)); }); Value s1_62907 = ({ const Value t134160[] = {s2_62900, Value(8.0)}; call(G.hash_260, undefined, t134160, uint32_t(2)); });
return Value(function(w9957, "", 3, {Value(ca_62904), Value(sa_62905), s0_62906, s1_62907, ph_62901}, 2));
}
// function 50211
Value w9965(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_62986 = c.fn->held_()[0]; const double ca_62984 = num(c.fn->held_()[1]); const double sa_62985 = num(c.fn->held_()[2]); const Value s1_62987 = c.fn->held_()[3]; const Value ph_62981 = c.fn->held_()[4];  Value U2_62988 = c[0]; Value Z6_62989 = c[1]; Value lod_62990 = c[2]; 
double b_62991 = (0.5 * num(({ const Value t134255[] = {add(Value((num(U2_62988) * 0.05)), s0_62986), Value((num(Z6_62989) * 0.05))}; call(G.fb_1632, undefined, t134255, uint32_t(2)); }))); double x_62992 = ({ double t134256 = (num(U2_62988) * ca_62984); (t134256 + (num(Z6_62989) * sa_62985)); }); double y_62993 = (({ double t134257 = ((-num(U2_62988)) * sa_62985); (t134257 + (num(Z6_62989) * ca_62984)); }) + b_62991); Value m3_62994 = ({ const Value t134258[] = {add(Value((x_62992 * 0.05)), s0_62986), ({ Value t134259 = add(Value((y_62993 * 0.15)), s1_62987); add(t134259, Value((num(ph_62981) * 0.003))); })}; call(G.fb_1632, undefined, t134258, uint32_t(2)); }); Value n3_62995 = ({ const Value t134260[] = {add(Value((x_62992 * 0.07)), s1_62987), Value((y_62993 * 0.62))}; call(G.fb_1632, undefined, t134260, uint32_t(2)); }); Value f3_62996 = ({ const Value t134261[] = {Value((x_62992 * 0.16)), add(Value((y_62993 * 1.9)), s0_62986)}; call(G.fb_1632, undefined, t134261, uint32_t(2)); });
(void)(G.A_1634 = ({ const Value t134262[] = {Value(({ double t134264 = (0.46 + (0.75 * num(m3_62994))); (t134264 + (({ double t134263 = (0.42 * num(n3_62995)); (t134263 + (0.26 * num(f3_62996))); }) * num(lod_62990))); }))}; call(G.clamp4_256, undefined, t134262, uint32_t(1)); }));
(void)(G.H2_1635 = Value(0.0));
(void)(G.O_1636 = Value((0.25 * (1.0 - num(G.A_1634)))));
return undefined;
}
// paper 51032
Value w10001(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_63161 = c[0]; 
Value id_63162 = ({ double t134699 = (num(get(q2_63161, NM(783), SITE(91315))) * 1000.0); add(Value(t134699), get(q2_63161, NM(1190), SITE(91316))); });
Value m3_63163 = ({ const Value t134700 = get(self, NM(1727), SITE(91317)); ({ const Value t134701[] = {id_63162}; invoke(t134700, NM(197), SITE(91318), t134701, uint32_t(1)); }); });
if (!truthy(get(q2_63161, NM(831), SITE(91319)))) {
{
Value e_63164 = ({ Value t134702 = get(q2_63161, NM(783), SITE(91320)); f1806(t134702, get(q2_63161, NM(1190), SITE(91321)), undefined, undefined); });
(void)({ const Value t134703 = get(e_63164, NM(831), SITE(91322)); set(q2_63161, NM(831), t134703, SITE(91323)); t134703; });
(void)({ const Value t134704 = get(e_63164, NM(266), SITE(91324)); set(q2_63161, NM(266), t134704, SITE(91325)); t134704; });
(void)({ const bool t134705 = true; set(q2_63161, NM(1313), Value(t134705), SITE(91326)); t134705; });
}
}
if (!truthy(m3_63163)) {
{
if (less(get(get(self, NM(1727), SITE(91327)), NM(198), SITE(91328)), Value(8.0), 1)) {
(void)({ const Value t134706 = get(self, NM(1727), SITE(91329)); invoke(t134706, NM(199), SITE(91330), nullptr, uint32_t(0)); });
}
(void)(m3_63163 = ({ Value t134708; t134708 = ({ const Value t134709 = get(q2_63161, NM(266), SITE(91331)); const Value t134710 = get(t134709, NM(791), SITE(91332)); if (t134710.none()) goto L134707; ({ const Value t134711[] = {get(q2_63161, NM(783), SITE(91333)), get(q2_63161, NM(1190), SITE(91334))}; call(t134710, t134709, t134711, uint32_t(2)); }); }); L134707: t134708; }));
if (!truthy(({ Value t134713; t134713 = ({ const Value t134714 = m3_63163; if (t134714.none()) goto L134712; get(t134714, NM(587), SITE(91335)); }); L134712: t134713; }))) {
return null;
}
(void)({ const Value t134715 = get(self, NM(1727), SITE(91336)); ({ const Value t134716[] = {id_63162, m3_63163}; invoke(t134715, NM(200), SITE(91337), t134716, uint32_t(2)); }); });
}
}
return m3_63163;
}
// ink 51073
Value w10003(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_63168 = c[0]; 
const Value t134743 = get(q2_63168, NM(242), SITE(91374)); needObject(t134743); Value L3_63169 = get(t134743, NM(192), SITE(91375)); Value X_63170 = get(t134743, NM(114), SITE(91376)); Value t_63171 = get(t134743, NM(153), SITE(91377)); Value lay3_63172 = get(t134743, NM(1229), SITE(91378)); Value K_63173 = get(t134743, NM(1130), SITE(91379)); Value grim_63174 = get(t134743, NM(1237), SITE(91380)); Value haze2_63175 = get(t134743, NM(393), SITE(91381)); Value k_63176 = get(q2_63168, NM(989), SITE(91382)); Value el2_63177 = get(L3_63169, NM(350), SITE(91383)); const Value t134746 = listOf(({ const Value t134744 = L3_63169; ({ const Value t134745[] = {X_63170, Value((std::atan(num(t_63171)) / G.RAD4_1669)), lay3_63172}; invoke(t134744, NM(207), SITE(91384), t134745, uint32_t(3)); }); })); Value under14_63178 = element(t134746, 0.0); Value rim4_63179 = element(t134746, 1.0); Value sky2_63180 = ({ const Value t134747 = L3_63169; ({ const Value t134748[] = {X_63170, Value((std::atan(num(t_63171)) / G.RAD4_1669))}; invoke(t134747, NM(347), SITE(91385), t134748, uint32_t(2)); }); }); const Value t134749 = K_63173; needObject(t134749); Value mixc17_63181 = get(t134749, NM(264), SITE(91386)); double cover3_63182 = ({ Value t134755 = ({ const Value t134750 = get(get(K_63173, NM(151), SITE(91387)), NM(207), SITE(91388)); truthy(t134750) ? t134750 : Value(0.0); }); (num(t134755) * (1.0 - (0.5 * num(({ const Value t134751[] = {({ Value t134753; t134753 = ({ const Value t134754 = get(self, NM(121), SITE(91389)); if (t134754.none()) goto L134752; get(t134754, NM(126), SITE(91390)); }); L134752: t134753; })}; call(G.openOf_1665, undefined, t134751, uint32_t(1)); }))))); }); Value deck4_63183 = ({ const Value t134756[] = {Value(cover3_63182), Value(0.55), Value(1.0)}; call(G.ease_259, undefined, t134756, uint32_t(3)); });
(void)({ Value t134758 = get(self, NM(2949), SITE(91392)); ({ const Value t134757 = get(L3_63169, NM(146), SITE(91391)); set(t134758, NM(146), t134757, SITE(91393)); t134757; }); });
double sun_63184 = ({ double t134762 = ({ double t134761 = ({ Value t134760 = ({ const Value t134759[] = {el2_63177, Value(1.0), Value(15.0)}; call(G.ease_259, undefined, t134759, uint32_t(3)); }); (num(t134760) * (1.0 - num(get(L3_63169, NM(1184), SITE(91394))))); }); (t134761 * (1.0 - (0.62 * num(deck4_63183)))); }); (t134762 * (1.0 - (0.6 * num(grim_63174)))); }); double low9_63185 = ({ Value t134765 = ({ const Value t134763[] = {el2_63177, Value((-9.0)), Value((-2.0))}; call(G.ease_259, undefined, t134763, uint32_t(3)); }); (num(t134765) * (1.0 - num(({ const Value t134764[] = {el2_63177, Value(5.0), Value(16.0)}; call(G.ease_259, undefined, t134764, uint32_t(3)); })))); });
Value lit7_63186 = ({ const Value t134766[] = {rim4_63179, listed({Value(238.0), Value(240.0), Value(238.0)}), Value((num(get(k_63176, NM(358), SITE(91395))) * sun_63184))}; call(mixc17_63181, undefined, t134766, uint32_t(3)); }); Value shade8_63187 = ({ const Value t134767[] = {({ const Value t134768[] = {under14_63178, sky2_63180, Value(0.35)}; call(mixc17_63181, undefined, t134768, uint32_t(3)); }), listed({Value(86.0), Value(104.0), Value(124.0)}), Value(({ double t134769 = ((0.34 * num(get(L3_63169, NM(293), SITE(91396)))) * (1.0 - low9_63185)); (t134769 * (equal(k_63176, get(G.LOOK5_1683, NM(2959), SITE(91397))) ? 0.3 : 1.0)); }))}; call(mixc17_63181, undefined, t134767, uint32_t(3)); }); Value mid5_63188 = ({ const Value t134770[] = {under14_63178, lit7_63186, Value(0.52)}; call(mixc17_63181, undefined, t134770, uint32_t(3)); });
if ((less(get(L3_63169, NM(352), SITE(91398)), Value(0.0), 1) && !equal(k_63176, get(G.LOOK5_1683, NM(2959), SITE(91399))))) {
(void)(shade8_63187 = ({ const Value t134771[] = {shade8_63187, get(L3_63169, NM(79), SITE(91400)), Value((0.42 * num(get(L3_63169, NM(352), SITE(91401)))))}; call(mixc17_63181, undefined, t134771, uint32_t(3)); }));
}
if (less(grim_63174, Value(0.0), 1)) {
{
(void)(shade8_63187 = ({ const Value t134772[] = {shade8_63187, ({ const Value t134773[] = {get(L3_63169, NM(79), SITE(91402)), get(L3_63169, NM(13), SITE(91403)), Value(0.5)}; call(mixc17_63181, undefined, t134773, uint32_t(3)); }), Value((0.62 * num(grim_63174)))}; call(mixc17_63181, undefined, t134772, uint32_t(3)); }));
(void)(mid5_63188 = ({ const Value t134774[] = {mid5_63188, shade8_63187, Value((0.55 * num(grim_63174)))}; call(mixc17_63181, undefined, t134774, uint32_t(3)); }));
(void)(lit7_63186 = ({ const Value t134775[] = {lit7_63186, mid5_63188, Value((0.3 * num(grim_63174)))}; call(mixc17_63181, undefined, t134775, uint32_t(3)); }));
}
}
if (equal(get(q2_63168, NM(57), SITE(91404)), TX(1687))) {
{
(void)(shade8_63187 = listed({Value(84.0), Value(142.0), Value(204.0)}));
(void)(mid5_63188 = listed({Value(150.0), Value(204.0), Value(238.0)}));
(void)(lit7_63186 = listed({Value(232.0), Value(246.0), Value(252.0)}));
}
}
if (equal(get(q2_63168, NM(57), SITE(91405)), TX(1678))) {
{
Value base10_63201 = ({ const Value t134776[] = {({ const Value t134777[] = {get(L3_63169, NM(303), SITE(91406)), get(L3_63169, NM(363), SITE(91407)), Value((0.4 * (1.0 - num(({ const Value t134778[] = {el2_63177, Value((-2.0)), Value(5.0)}; call(G.ease_259, undefined, t134778, uint32_t(3)); })))))}; call(mixc17_63181, undefined, t134777, uint32_t(3)); }), listed({Value(222.0), Value(228.0), Value(234.0)}), Value((0.3 + (0.22 * num(get(L3_63169, NM(293), SITE(91408))))))}; call(mixc17_63181, undefined, t134776, uint32_t(3)); });
(void)(shade8_63187 = ({ const Value t134779[] = {base10_63201, get(L3_63169, NM(363), SITE(91409)), Value(0.35)}; call(mixc17_63181, undefined, t134779, uint32_t(3)); }));
(void)(mid5_63188 = base10_63201);
(void)(lit7_63186 = ({ const Value t134780[] = {base10_63201, rim4_63179, Value(0.3)}; call(mixc17_63181, undefined, t134780, uint32_t(3)); }));
}
}
if ((equal(k_63176, get(G.LOOK5_1683, NM(1702), SITE(91410))) && equal(lay3_63172, Value(0.0)))) {
{
double gone2_63202 = ({ Value t134783 = ({ const Value t134781[] = {Value((-num(el2_63177))), Value(0.3), Value(2.2)}; call(G.ease_259, undefined, t134781, uint32_t(3)); }); (num(t134783) * (1.0 - num(({ const Value t134782[] = {Value((-num(el2_63177))), Value(6.0), Value(10.0)}; call(G.ease_259, undefined, t134782, uint32_t(3)); })))); }); Value blue2_63203 = ({ const Value t134784[] = {({ const Value t134785[] = {sky2_63180, get(L3_63169, NM(13), SITE(91411)), Value(0.55)}; call(mixc17_63181, undefined, t134785, uint32_t(3)); }), listed({Value(46.0), Value(56.0), Value(76.0)}), Value(0.5)}; call(mixc17_63181, undefined, t134784, uint32_t(3)); });
if ((gone2_63202 > 0.0)) {
{
(void)(shade8_63187 = ({ const Value t134786[] = {shade8_63187, blue2_63203, Value((0.82 * gone2_63202))}; call(mixc17_63181, undefined, t134786, uint32_t(3)); }));
(void)(mid5_63188 = ({ const Value t134787[] = {mid5_63188, blue2_63203, Value((0.7 * gone2_63202))}; call(mixc17_63181, undefined, t134787, uint32_t(3)); }));
(void)(lit7_63186 = ({ const Value t134788[] = {lit7_63186, blue2_63203, Value((0.34 * gone2_63202))}; call(mixc17_63181, undefined, t134788, uint32_t(3)); }));
}
}
}
}
if (equal(k_63176, get(G.LOOK5_1683, NM(2960), SITE(91412)))) {
{
double dusk5_63204 = (low9_63185 * (1.0 - num(get(L3_63169, NM(352), SITE(91413)))));
(void)(shade8_63187 = ({ const Value t134789[] = {({ const Value t134790[] = {sky2_63180, get(L3_63169, NM(13), SITE(91414)), Value(0.5)}; call(mixc17_63181, undefined, t134790, uint32_t(3)); }), ({ const Value t134791[] = {listed({Value(84.0), Value(94.0), Value(108.0)}), listed({Value(42.0), Value(51.0), Value(64.0)}), Value(Jmax(num(grim_63174), num(({ const Value t134792[] = {({ const Value t134793 = get(get(K_63173, NM(151), SITE(91415)), NM(134), SITE(91416)); truthy(t134793) ? t134793 : Value(0.0); }), Value(0.02), Value(0.4)}; call(G.ease_259, undefined, t134792, uint32_t(3)); }))))}; call(mixc17_63181, undefined, t134791, uint32_t(3)); }), Value(({ double t134795 = ((0.84 * num(get(L3_63169, NM(293), SITE(91417)))) * (1.0 - (0.35 * dusk5_63204))); (t134795 * (1.0 - (0.55 * num(({ const Value t134794 = get(L3_63169, NM(273), SITE(91418)); truthy(t134794) ? t134794 : Value(0.0); }))))); }))}; call(mixc17_63181, undefined, t134789, uint32_t(3)); }));
if ((dusk5_63204 > 0.0)) {
(void)(shade8_63187 = ({ const Value t134796[] = {shade8_63187, ({ const Value t134797[] = {get(L3_63169, NM(13), SITE(91419)), listed({Value(44.0), Value(50.0), Value(66.0)}), Value(0.6)}; call(mixc17_63181, undefined, t134797, uint32_t(3)); }), Value((0.7 * dusk5_63204))}; call(mixc17_63181, undefined, t134796, uint32_t(3)); }));
}
if (less(get(L3_63169, NM(352), SITE(91420)), Value(0.0), 1)) {
(void)(shade8_63187 = ({ const Value t134798[] = {shade8_63187, get(L3_63169, NM(79), SITE(91421)), Value((0.5 * num(get(L3_63169, NM(352), SITE(91422)))))}; call(mixc17_63181, undefined, t134798, uint32_t(3)); }));
}
(void)(lit7_63186 = ({ const Value t134799[] = {rim4_63179, listed({Value(222.0), Value(227.0), Value(230.0)}), Value(((0.72 * num(get(L3_63169, NM(293), SITE(91423)))) * (1.0 - dusk5_63204)))}; call(mixc17_63181, undefined, t134799, uint32_t(3)); }));
(void)(mid5_63188 = ({ const Value t134800[] = {shade8_63187, lit7_63186, Value(0.36)}; call(mixc17_63181, undefined, t134800, uint32_t(3)); }));
if (less(grim_63174, Value(0.0), 1)) {
{
(void)(mid5_63188 = ({ const Value t134801[] = {mid5_63188, shade8_63187, Value((0.4 * num(grim_63174)))}; call(mixc17_63181, undefined, t134801, uint32_t(3)); }));
(void)(lit7_63186 = ({ const Value t134802[] = {lit7_63186, mid5_63188, Value((0.55 * num(grim_63174)))}; call(mixc17_63181, undefined, t134802, uint32_t(3)); }));
}
}
}
}
if (equal(k_63176, get(G.LOOK5_1683, NM(1206), SITE(91424)))) {
{
Value dark5_63205 = ({ const Value t134803[] = {({ const Value t134804[] = {sky2_63180, get(L3_63169, NM(13), SITE(91425)), Value(0.5)}; call(mixc17_63181, undefined, t134804, uint32_t(3)); }), listed({Value(58.0), Value(70.0), Value(84.0)}), Value(((0.7 * num(get(L3_63169, NM(293), SITE(91426)))) * (1.0 - (0.5 * low9_63185))))}; call(mixc17_63181, undefined, t134803, uint32_t(3)); });
(void)(shade8_63187 = (less(get(L3_63169, NM(352), SITE(91429)), Value(0.0), 1) ? ({ const Value t134805[] = {dark5_63205, get(L3_63169, NM(79), SITE(91427)), Value((0.5 * num(get(L3_63169, NM(352), SITE(91428)))))}; call(mixc17_63181, undefined, t134805, uint32_t(3)); }) : dark5_63205));
(void)(mid5_63188 = ({ const Value t134806[] = {shade8_63187, sky2_63180, Value(0.42)}; call(mixc17_63181, undefined, t134806, uint32_t(3)); }));
(void)(lit7_63186 = ({ const Value t134807[] = {sky2_63180, rim4_63179, Value((0.25 * num(get(L3_63169, NM(293), SITE(91430)))))}; call(mixc17_63181, undefined, t134807, uint32_t(3)); }));
}
}
if ((less(haze2_63175, Value(0.0), 1) && !equal(get(q2_63168, NM(57), SITE(91431)), TX(1687)))) {
{
(void)(shade8_63187 = ({ const Value t134808[] = {shade8_63187, sky2_63180, haze2_63175}; call(mixc17_63181, undefined, t134808, uint32_t(3)); }));
(void)(mid5_63188 = ({ const Value t134809[] = {mid5_63188, sky2_63180, haze2_63175}; call(mixc17_63181, undefined, t134809, uint32_t(3)); }));
(void)(lit7_63186 = ({ const Value t134810[] = {lit7_63186, sky2_63180, Value((num(haze2_63175) * 0.8))}; call(mixc17_63181, undefined, t134810, uint32_t(3)); }));
}
}
Value T5_63189 = get(self, NM(2952), SITE(91432)); double crisp_63190 = (sun_63184 * (equal(k_63176, get(G.LOOK5_1683, NM(1702), SITE(91435))) ? 0.55 : (equal(k_63176, get(G.LOOK5_1683, NM(631), SITE(91434))) ? 0.7 : (equal(k_63176, get(G.LOOK5_1683, NM(1203), SITE(91433))) ? 0.45 : 0.0))));
{ double i_63206 = 0.0;
for (; (i_63206 < 256.0); (i_63206 = (i_63206 + 1.0))) {
{
double u_63207 = (i_63206 / 255.0);
(void)(u_63207 = ({ double t134814 = u_63207; (t134814 + ((({ Value t134813 = ({ const Value t134812[] = {Value(u_63207), Value(0.16), Value(0.72)}; call(G.ease_259, undefined, t134812, uint32_t(3)); }); (num(t134813) - u_63207); }) * 0.85) * crisp_63190)); }));
double a2_63208 = ((u_63207 < 0.5) ? (u_63207 * 2.0) : ((u_63207 * 2.0) - 1.0)); Value p_63209 = ((u_63207 < 0.5) ? shade8_63187 : mid5_63188); Value r_63210 = ((u_63207 < 0.5) ? mid5_63188 : lit7_63186);
{ double e2_63211 = 0.0;
for (; (e2_63211 < 3.0); (e2_63211 = (e2_63211 + 1.0))) {
(void)({ double t134820 = ({ double t134818 = (i_63206 * 3.0); (t134818 + e2_63211); }); ({ const Value t134819 = ({ Value t134817 = element(p_63209, e2_63211); add(t134817, Value((({ Value t134816 = element(r_63210, e2_63211); (num(t134816) - num(element(p_63209, e2_63211))); }) * a2_63208))); }); put(T5_63189, Value(t134820), t134819); t134819; }); });
} }
}
} }
Value o_63191 = ((less(get(L3_63169, NM(352), SITE(91440)), Value(0.6), 1) && less(get(L3_63169, NM(351), SITE(91441)), Value(0.05), 1)) ? get(get(K_63173, NM(347), SITE(91436)), NM(351), SITE(91437)) : get(get(K_63173, NM(347), SITE(91438)), NM(292), SITE(91439))); double e_63192 = Jmax((-0.12), num(get(o_63191, NM(350), SITE(91442)))); double d_63193 = ({ double t134822 = ({ Value t134821 = get(o_63191, NM(353), SITE(91443)); (num(t134821) - num(get(K_63173, NM(348), SITE(91444)))); }); (t134822 - num((truthy(get(get(K_63173, NM(152), SITE(91445)), NM(15), SITE(91446))) ? X_63170 : Value(std::atan(num(X_63170)))))); }); double up6_63194 = std::sin(e_63192); Value fire4_63195 = (truthy(get(L3_63169, NM(1241), SITE(91448))) ? element(get(L3_63169, NM(1241), SITE(91447)), lay3_63172) : Value(0.0));
double lx2_63196 = ((std::sin(d_63193) * std::cos(e_63192)) * 1.1); double ly2_63197 = ({ double t134825 = ((up6_63194 * 1.15) + (0.24 * (1.0 - num(fire4_63195)))); (t134825 - ({ double t134824 = (0.1 * num(fire4_63195)); (t134824 * (1.0 - num(({ const Value t134823[] = {el2_63177, Value((-1.0)), Value(3.0)}; call(G.ease_259, undefined, t134823, uint32_t(3)); })))); })); }); double lz_63198 = Jmax(0.22, (0.34 - (0.5 * std::cos(d_63193))));
double l_63199 = ({ const double t134826 = Jhypot({lx2_63196, ly2_63197, lz_63198}); truthy(t134826) ? t134826 : 1.0; }); double flat11_63200 = (1.0 - (0.5 * num(deck4_63183)));
(void)({ const Value t134835 = made(SHAPE(1606), {({ const Value t134827 = get(get(q2_63168, NM(242), SITE(91449)), NM(301), SITE(91450)); !t134827.none() ? t134827 : Value(0.4); }), Value((lx2_63196 / l_63199)), Value((ly2_63197 / l_63199)), Value((lz_63198 / l_63199)), Value(({ Value t134829 = get(k_63176, NM(125), SITE(91451)); (num(t134829) * num(({ const Value t134828[] = {Value(1.0), Value(0.55), fire4_63195}; call(G.mix3_257, undefined, t134828, uint32_t(3)); }))); })), Value(({ Value t134830 = get(k_63176, NM(1181), SITE(91452)); (num(t134830) - (0.1 * num(grim_63174))); })), Value(({ double t134833 = (num(get(k_63176, NM(790), SITE(91453))) * flat11_63200); (t134833 * num(({ const Value t134831[] = {Value(0.45), Value(1.0), Value(({ Value t134832 = get(L3_63169, NM(293), SITE(91454)); Jmax(num(t134832), num(get(L3_63169, NM(351), SITE(91455)))); }))}; call(G.mix3_257, undefined, t134831, uint32_t(3)); }))); })), Value(({ double t134834 = (num(get(k_63176, NM(227), SITE(91456))) * (0.3 + (0.7 * Jmax(0.0, std::cos(d_63193))))); (t134834 * (1.0 - num(deck4_63183))); }))}); set(self, NM(1777), t134835, SITE(91457)); t134835; });
return undefined;
}
// turn 51560
Value w10016(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_63241 = c[0]; Value seconds_63242 = c[1]; 
(void)({ const double t134942 = 0.0; set(self, NM(2970), Value(t134942), SITE(91561)); t134942; });
if (equal(name_63241, get(self, NM(577), SITE(91562)))) {
{
if ((!truthy(seconds_63242) && less(get(self, NM(569), SITE(91563)), Value(1.0), 0))) {
{
(void)({ const double t134943 = 1.0; set(self, NM(569), Value(t134943), SITE(91564)); t134943; });
(void)({ const bool t134944 = true; set(self, NM(1313), Value(t134944), SITE(91565)); t134944; });
}
}
return undefined;
}
}
Value from3_63243 = get(self, NM(577), SITE(91566));
(void)({ const Value t134945 = from3_63243; set(self, NM(1235), t134945, SITE(91567)); t134945; });
(void)({ const Value t134946 = name_63241; set(self, NM(577), t134946, SITE(91568)); t134946; });
(void)({ const double t134947 = (truthy(seconds_63242) ? 0.0 : 1.0); set(self, NM(569), Value(t134947), SITE(91569)); t134947; });
(void)({ const Value t134949 = ({ const Value t134948 = seconds_63242; truthy(t134948) ? t134948 : Value(1.0); }); set(self, NM(189), t134949, SITE(91570)); t134949; });
(void)({ const double t134950 = 0.0; set(self, NM(1173), Value(t134950), SITE(91571)); t134950; });
(void)({ const double t134952 = (truthy(seconds_63242) ? ({ Value t134951 = get(self, NM(1090), SITE(91572)); Jmax(num(t134951), (less(seconds_63242, Value(30.0), 0) ? 40.0 : 0.0)); }) : 0.0); set(self, NM(1090), Value(t134952), SITE(91573)); t134952; });
if (!truthy(seconds_63242)) {
(void)({ const bool t134953 = true; set(self, NM(1313), Value(t134953), SITE(91574)); t134953; });
}
return undefined;
}
// when 52234
Value w10068(const Call& c) { Globals& G = *now_; (void)c;     Value q2_63495 = c[0]; 
return ({ const Value t135886[] = {get(q2_63495, NM(152), SITE(92381)), Value(0.7), Value(0.95)}; call(G.ease_259, undefined, t135886, uint32_t(3)); });
}
// gnome 52564
Value w10094(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_63640 = c[0]; Value e_63641 = c[1]; Value c2_63642 = c[2]; Value P15_63643 = c[3]; Value t_63644 = c[4]; 
(void)({ const Value t136384 = c2_63642; ({ const Value t136385[] = {Value((0.16 * std::sin((num(t_63644) * 1.6))))}; invoke(t136384, NM(650), SITE(92761), t136385, uint32_t(1)); }); });
(void)({ const Value t136386 = self; ({ const Value t136387[] = {c2_63642, P15_63643, Value(0.0), Value(1.25)}; invoke(t136386, NM(3004), SITE(92762), t136387, uint32_t(4)); }); });
return undefined;
}
// breath 52929
Value w10119(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_63746 = c[0]; Value x_63747 = c[1]; Value y_63748 = c[2]; Value m3_63749 = c[3]; Value d_63750 = c[4]; Value seed2_63751 = c[5]; Value t136929 = c[6]; if (t136929.undef()) t136929 = Value(1.0); Value big3_63752 = t136929; 
if (less(m3_63749, Value(6.0), 0)) {
return undefined;
}
double T5_63753 = 3.4; double u_63754 = Jmod(num(({ double t136931 = (num(get(K_63746, NM(154), SITE(93155))) / T5_63753); add(Value(t136931), ({ const Value t136930[] = {Value(double(i32(num(seed2_63751)) | i32(0.0))), Value(7.0)}; call(G.hash_260, undefined, t136930, uint32_t(2)); })); })), 1.0); double a2_63755 = ({ double t136936 = ({ double t136934 = ((1.0 - num(({ const Value t136932[] = {get(get(K_63746, NM(151), SITE(93156)), NM(135), SITE(93157)), Value((-3.0)), Value(3.0)}; call(G.ease_259, undefined, t136932, uint32_t(3)); }))) * 0.95); (t136934 * num(({ const Value t136933[] = {Value(u_63754), Value(0.0), Value(0.08)}; call(G.ease_259, undefined, t136933, uint32_t(3)); }))); }); (t136936 * (1.0 - num(({ const Value t136935[] = {Value(u_63754), Value(0.2), Value(0.7)}; call(G.ease_259, undefined, t136935, uint32_t(3)); })))); });
if ((a2_63755 < 0.02)) {
return undefined;
}
(void)({ const Value t136937 = get(self, NM(188), SITE(93158)); ({ const Value t136938[] = {get(K_63746, NM(160), SITE(93159)), Value(({ Value t136939 = add(x_63747, Value((((num(d_63750) * (0.12 + (0.9 * u_63754))) * num(m3_63749)) * num(big3_63752)))); (num(t136939) - (((num(get(get(K_63746, NM(151), SITE(93160)), NM(302), SITE(93161))) * 0.05) * u_63754) * num(m3_63749))); })), Value((num(y_63748) - ((0.35 * u_63754) * num(m3_63749)))), Value((((0.12 + (0.55 * u_63754)) * num(m3_63749)) * num(big3_63752))), Value((((0.09 + (0.34 * u_63754)) * num(m3_63749)) * num(big3_63752))), ({ const Value t136940 = K_63746; ({ const Value t136941[] = {get(get(K_63746, NM(192), SITE(93162)), NM(303), SITE(93163)), get(K_63746, NM(1162), SITE(93164)), Value(0.85)}; invoke(t136940, NM(264), SITE(93165), t136941, uint32_t(3)); }); }), Value(a2_63755)}; invoke(t136937, NM(572), SITE(93166), t136938, uint32_t(7)); }); });
return undefined;
}
// ducks 53069
Value w10135(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_63838 = c[0]; Value q2_63839 = c[1]; 
if (less(({ const Value t137150[] = {get(get(self, NM(4), SITE(93382)), NM(137), SITE(93383)), Value(1350.0), Value(Jround(num(get(q2_63839, NM(78), SITE(93384)))))}; call(G.hash_260, undefined, t137150, uint32_t(3)); }), Value(0.4), 1)) {
return undefined;
}
const Value t137151 = K_63838; needObject(t137151); Value c2_63840 = get(t137151, NM(160), SITE(93385)); Value time_63841 = get(t137151, NM(154), SITE(93386)); double z_63842 = 33.4; double m3_63843 = ({ Value t137152 = get(K_63838, NM(202), SITE(93387)); (num(t137152) / num(add(Value(z_63842), get(K_63838, NM(314), SITE(93388))))); }); double W9_63844 = ({ Value t137153 = get(q2_63839, NM(534), SITE(93389)); (num(t137153) - num(get(q2_63839, NM(131), SITE(93390)))); }); double A3_63845 = ({ Value t137156 = ({ const Value t137154[] = {Value(W9_63844), Value(14.0), Value(24.0)}; call(G.ease_259, undefined, t137154, uint32_t(3)); }); (num(t137156) * num(({ const Value t137155[] = {get(get(get(get(self, NM(4), SITE(93391)), NM(437), SITE(93392)), NM(392), SITE(93393)), NM(282), SITE(93394)), Value(3.0), Value(8.0)}; call(G.ease_259, undefined, t137155, uint32_t(3)); }))); });
if ((A3_63845 < 0.02)) {
return undefined;
}
Value was_63846 = get(c2_63840, NM(30), SITE(93395));
(void)({ const double t137157 = (num(was_63846) * A3_63845); set(c2_63840, NM(30), Value(t137157), SITE(93396)); t137157; });
double T5_63847 = (W9_63844 / 0.55); double u_63848 = Jmod(num(({ double t137159 = (num(time_63841) / T5_63847); add(Value(t137159), ({ const Value t137158[] = {Value(double(i32(num(get(q2_63839, NM(78), SITE(93397)))) | i32(0.0))), Value(5.0)}; call(G.hash_260, undefined, t137158, uint32_t(2)); })); })), 2.0); double dir_63849 = ((u_63848 < 1.0) ? 1.0 : (-1.0)); Value X_63850 = add(add(get(q2_63839, NM(131), SITE(93398)), Value(5.0)), Value(((W9_63844 - 10.0) * ((u_63848 < 1.0) ? u_63848 : (2.0 - u_63848)))));
(void)({ const Value t137160 = get(K_63838, NM(269), SITE(93399)); set(c2_63840, NM(179), t137160, SITE(93400)); t137160; });
(void)({ const Value t137162 = ({ const Value t137161 = TX(91); set(c2_63840, NM(178), t137161, SITE(93401)); t137161; }); set(c2_63840, NM(177), t137162, SITE(93402)); t137162; });
{ double i_63851 = 0.0;
for (; (i_63851 < 6.0); (i_63851 = (i_63851 + 1.0))) {
{
double k_63852 = (truthy(i_63851) ? 0.5 : 1.0); Value x_63853 = ({ const Value t137164 = K_63838; ({ const Value t137165[] = {Value((num(X_63850) - (dir_63849 * (truthy(i_63851) ? (0.7 + (i_63851 * 0.62)) : 0.0)))), Value(z_63842)}; invoke(t137164, NM(323), SITE(93403), t137165, uint32_t(2)); }); }); Value y_63854 = ({ Value t137169 = ({ const Value t137166 = K_63838; ({ const Value t137167[] = {get(q2_63839, NM(13), SITE(93404)), Value(z_63842)}; invoke(t137166, NM(324), SITE(93405), t137167, uint32_t(2)); }); }); add(t137169, Value((0.5 * std::sin(({ double t137168 = (num(time_63841) * 2.4); (t137168 + i_63851); }))))); });
if ((less(x_63853, Value((num(get(get(K_63838, NM(113), SITE(93406)), NM(7), SITE(93407))) - 10.0)), 0) || less(x_63853, add(get(K_63838, NM(327), SITE(93408)), Value(10.0)), 1))) {
continue;
}
(void)({ const Value t137170 = c2_63840; invoke(t137170, NM(35), SITE(93409), nullptr, uint32_t(0)); });
(void)({ const Value t137171 = c2_63840; ({ const Value t137172[] = {x_63853, y_63854}; invoke(t137171, NM(201), SITE(93410), t137172, uint32_t(2)); }); });
(void)({ const Value t137173 = c2_63840; ({ const Value t137174[] = {Value((((dir_63849 * m3_63843) * k_63852) * 1.35)), Value((((-m3_63843) * k_63852) * 1.35))}; invoke(t137173, NM(176), SITE(93411), t137174, uint32_t(2)); }); });
(void)({ const double t137175 = ((0.7 / m3_63843) / k_63852); set(c2_63840, NM(183), Value(t137175), SITE(93412)); t137175; });
(void)({ const Value t137178 = ({ const Value t137176 = self; ({ const Value t137177[] = {K_63838, Value(z_63842), (truthy(i_63851) ? listed({Value(206.0), Value(178.0), Value(84.0)}) : listed({Value(122.0), Value(92.0), Value(62.0)}))}; invoke(t137176, NM(297), SITE(93413), t137177, uint32_t(3)); }); }); set(c2_63840, NM(27), t137178, SITE(93414)); t137178; });
(void)({ const Value t137179 = c2_63840; invoke(t137179, NM(180), SITE(93415), nullptr, uint32_t(0)); });
(void)({ const Value t137180 = c2_63840; ({ const Value t137181[] = {Value((-0.32)), Value(0.16)}; invoke(t137180, NM(187), SITE(93416), t137181, uint32_t(2)); }); });
(void)({ const Value t137182 = c2_63840; ({ const Value t137183[] = {Value((-0.2)), Value((-0.02)), Value(0.06), Value(0.0)}; invoke(t137182, NM(243), SITE(93417), t137183, uint32_t(4)); }); });
(void)({ const Value t137184 = c2_63840; ({ const Value t137185[] = {Value(0.24), Value(0.02), Value(0.22), Value(0.16)}; invoke(t137184, NM(243), SITE(93418), t137185, uint32_t(4)); }); });
(void)({ const Value t137186 = c2_63840; ({ const Value t137187[] = {Value(0.2), Value(0.3)}; invoke(t137186, NM(186), SITE(93419), t137187, uint32_t(2)); }); });
(void)({ const Value t137188 = c2_63840; ({ const Value t137189[] = {Value(0.3), Value(0.42), Value(0.18), Value(0.46)}; invoke(t137188, NM(243), SITE(93420), t137189, uint32_t(4)); }); });
(void)({ const Value t137190 = c2_63840; ({ const Value t137191[] = {Value(0.06), Value(0.46), Value(0.08), Value(0.32)}; invoke(t137190, NM(243), SITE(93421), t137191, uint32_t(4)); }); });
(void)({ const Value t137192 = c2_63840; ({ const Value t137193[] = {Value(0.06), Value(0.2)}; invoke(t137192, NM(186), SITE(93422), t137193, uint32_t(2)); }); });
(void)({ const Value t137194 = c2_63840; ({ const Value t137195[] = {Value((-0.1)), Value(0.22), Value((-0.32)), Value(0.16)}; invoke(t137194, NM(243), SITE(93423), t137195, uint32_t(4)); }); });
(void)({ const Value t137196 = c2_63840; invoke(t137196, NM(185), SITE(93424), nullptr, uint32_t(0)); });
(void)({ const Value t137197 = c2_63840; invoke(t137197, NM(182), SITE(93425), nullptr, uint32_t(0)); });
(void)({ const Value t137198 = c2_63840; invoke(t137198, NM(184), SITE(93426), nullptr, uint32_t(0)); });
(void)({ const Value t137201 = ({ const Value t137199 = self; ({ const Value t137200[] = {K_63838, Value(z_63842), listed({Value(214.0), Value(150.0), Value(50.0)})}; invoke(t137199, NM(297), SITE(93427), t137200, uint32_t(3)); }); }); set(c2_63840, NM(27), t137201, SITE(93428)); t137201; });
(void)({ const Value t137202 = c2_63840; invoke(t137202, NM(180), SITE(93429), nullptr, uint32_t(0)); });
(void)({ const Value t137203 = c2_63840; ({ const Value t137204[] = {Value(0.23), Value(0.42)}; invoke(t137203, NM(187), SITE(93430), t137204, uint32_t(2)); }); });
(void)({ const Value t137205 = c2_63840; ({ const Value t137206[] = {Value(0.37), Value(0.38)}; invoke(t137205, NM(186), SITE(93431), t137206, uint32_t(2)); }); });
(void)({ const Value t137207 = c2_63840; ({ const Value t137208[] = {Value(0.23), Value(0.36)}; invoke(t137207, NM(186), SITE(93432), t137208, uint32_t(2)); }); });
(void)({ const Value t137209 = c2_63840; invoke(t137209, NM(182), SITE(93433), nullptr, uint32_t(0)); });
(void)({ const Value t137210 = c2_63840; invoke(t137210, NM(40), SITE(93434), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t137211 = was_63846; set(c2_63840, NM(30), t137211, SITE(93435)); t137211; });
return undefined;
}
// function 53496
Value w10174(const Call& c) { (void)c;     Value a2_64148 = c[0]; Value b_64149 = c[1]; 
return add(a2_64148, b_64149);
}
// function 54253
Value w10226(const Call& c) { (void)c;   const Value x_64870 = c.fn->held_()[0];  Value p_64871 = c[0]; Value i_64872 = c[1]; 
return (truthy(i_64872) ? ({ const Value t138978 = x_64870; ({ const Value t138979[] = {element(p_64871, 0.0), element(p_64871, 1.0)}; invoke(t138978, NM(186), SITE(94920), t138979, uint32_t(2)); }); }) : ({ const Value t138980 = x_64870; ({ const Value t138981[] = {element(p_64871, 0.0), element(p_64871, 1.0)}; invoke(t138980, NM(187), SITE(94921), t138981, uint32_t(2)); }); }));
}
// arc 54281
Value w10229(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_64888 = c[0]; Value b_64889 = c[1]; Value r_64890 = c[2]; Value u_64891 = c[3]; Value v_64892 = c[4]; Value s2_64893 = c[5]; Value w_64894 = c[6]; 
Value x_64895 = get(self, NM(7), SITE(94934));
(void)({ const Value t138998 = x_64895; invoke(t138998, NM(180), SITE(94935), nullptr, uint32_t(0)); });
(void)({ const Value t138999 = x_64895; ({ const Value t139000[] = {a2_64888, b_64889, r_64890, u_64891, v_64892}; invoke(t138999, NM(196), SITE(94936), t139000, uint32_t(5)); }); });
(void)({ const Value t139001 = self; ({ const Value t139002[] = {s2_64893, w_64894}; invoke(t139001, NM(269), SITE(94937), t139002, uint32_t(2)); }); });
return undefined;
}
// can 54718
Value w10273(const Call& c) { (void)c;     Value p_65065 = c[0]; Value t139494 = c[1]; if (t139494.undef()) t139494 = TX(7183); Value c2_65066 = t139494; 
(void)({ const Value t139495 = p_65065; ({ const Value t139496[] = {Value((-0.033)), Value(0.0), Value(0.066), Value(0.115), c2_65066, Value(1.0), Value(0.01)}; invoke(t139495, NM(158), SITE(95211), t139496, uint32_t(7)); }); });
(void)({ const Value t139497 = p_65065; ({ const Value t139498[] = {Value((-0.026)), Value(0.112), Value(0.052), Value(0.008), TX(1747), Value(0.0)}; invoke(t139497, NM(158), SITE(95212), t139498, uint32_t(6)); }); });
return undefined;
}
// function 55302
Value w10358(const Call& c) { Globals& G = *now_; (void)c;     Value p2_65319 = c[0]; 
return ({ const Value t140162[] = {p2_65319, Value(0.04)}; call(G.spud_1838, undefined, t140162, uint32_t(2)); });
}
// borgo 63066
Value w10560(const Call& c) { Globals& G = *now_; (void)c;     Value K_66454 = c[0]; Value i_66455 = c[1]; Value T5_66456 = c[2]; 
Value A3_66457 = (truthy(({ const Value t142415[] = {K_66454}; call(G.river3_2033, undefined, t142415, uint32_t(1)); })) ? ({ const Value t142414[] = {K_66454, i_66455, T5_66456, Value(12.0)}; call(G.across_2039, undefined, t142414, uint32_t(4)); }) : made(SHAPE(1644), {T5_66456}));
if (!truthy(A3_66457)) {
return undefined;
}
Value P15_66458 = ({ const Value t142416[] = {K_66454, get(A3_66457, NM(562), SITE(96962)), made(SHAPE(231), {Value((less(({ const Value t142417 = T5_66456; ({ const Value t142418[] = {Value(1.0)}; invoke(t142417, NM(158), SITE(96963), t142418, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit2_2044, undefined, t142416, uint32_t(3)); }); double n3_66459 = (11.0 + double(i32((num(({ const Value t142419 = T5_66456; ({ const Value t142420[] = {Value(2.0)}; invoke(t142419, NM(158), SITE(96964), t142420, uint32_t(1)); }); })) * 5.0)) | i32(0.0)));
{ double q2_66460 = 3.0;
for (; (q2_66460 >= 0.0); (q2_66460 = (q2_66460 - 1.0))) {
{
double k_66461 = (n3_66459 - (q2_66460 * 2.0));
{ double e_66462 = 0.0;
for (; (e_66462 < k_66461); (e_66462 = (e_66462 + 1.0))) {
{
double a2_66463 = ({ double t142426 = ((e_66462 - (k_66461 / 2.0)) * 11.4); (t142426 + (5.0 * num(({ const Value t142423 = T5_66456; ({ const Value t142424[] = {Value(({ double t142425 = (q2_66460 * 20.0); (t142425 + e_66462); }))}; invoke(t142423, NM(158), SITE(96965), t142424, uint32_t(1)); }); })))); }); double b_66464 = ({ double t142429 = (q2_66460 * 8.5); (t142429 + (2.5 * num(({ const Value t142427 = T5_66456; ({ const Value t142428[] = {Value((40.0 + e_66462)), Value(q2_66460)}; invoke(t142427, NM(158), SITE(96966), t142428, uint32_t(2)); }); })))); });
if (less(({ const Value t142430 = T5_66456; ({ const Value t142431[] = {Value((60.0 + e_66462)), Value(q2_66460)}; invoke(t142430, NM(158), SITE(96967), t142431, uint32_t(2)); }); }), Value(0.1), 0)) {
{
(void)({ const Value t142432[] = {P15_66458, Value((a2_66463 + 4.0)), Value(b_66464), Value(13.0), Value(double(i32(e_66462) & i32(3.0)))}; call(G.cypress_2042, undefined, t142432, uint32_t(5)); });
continue;
}
}
(void)({ const Value t142433[] = {P15_66458, Value(a2_66463), Value((b_66464 - (5.0 * double((q2_66460 > 0.0))))), Value((8.0 + (4.0 * num(({ const Value t142434 = T5_66456; ({ const Value t142435[] = {Value((80.0 + e_66462)), Value(q2_66460)}; invoke(t142434, NM(158), SITE(96968), t142435, uint32_t(2)); }); }))))), Value(({ double t142438 = (2.0 + double(i32((num(({ const Value t142436 = T5_66456; ({ const Value t142437[] = {Value((90.0 + e_66462)), Value(q2_66460)}; invoke(t142436, NM(158), SITE(96969), t142437, uint32_t(2)); }); })) * 2.6)) | i32(0.0))); (t142438 + ((q2_66460 > 0.0) ? 1.0 : 0.0)); })), ({ Value t142440 = ({ Value t142439 = get(i_66455, NM(137), SITE(96970)); add(t142439, Value((e_66462 * 7.0))); }); add(t142440, Value((q2_66460 * 41.0))); }), made(SHAPE(1645), {Value(((q2_66460 == 0.0) && less(get(T5_66456, NM(265), SITE(96971)), Value(0.8), 1)))})}; call(G.casa_2045, undefined, t142433, uint32_t(7)); });
}
} }
if ((q2_66460 == 2.0)) {
(void)({ const Value t142441[] = {P15_66458, Value((6.0 + (20.0 * (num(({ const Value t142442 = T5_66456; ({ const Value t142443[] = {Value(4.0)}; invoke(t142442, NM(158), SITE(96972), t142443, uint32_t(1)); }); })) - 0.5)))), Value(9.0), Value(36.0), Value(6.0), get(i_66455, NM(137), SITE(96973)), Value(double(i32((num(({ const Value t142444 = T5_66456; ({ const Value t142445[] = {Value(5.0)}; invoke(t142444, NM(158), SITE(96974), t142445, uint32_t(1)); }); })) * 2.0)) | i32(0.0)))}; call(G.bell3_2046, undefined, t142441, uint32_t(7)); });
}
}
} }
(void)({ const Value t142446 = P15_66458; ({ const Value t142447[] = {Value(((-n3_66459) * 6.0)), Value((-1.6)), Value((n3_66459 * 12.4)), Value(2.0), G.STONE2_2036}; invoke(t142446, NM(113), SITE(96975), t142447, uint32_t(5)); }); });
{ double e_66465 = 0.0;
for (; truthy(({ const bool t142449 = (e_66465 < 7.0); !t142449 ? Value(t142449) : get(A3_66457, NM(121), SITE(96976)); })); (e_66465 = (e_66465 + 1.0))) {
{
double a2_66466 = (((-n3_66459) * 5.6) + ((e_66465 * n3_66459) * 1.8));
(void)({ const Value t142450 = P15_66458; ({ const Value t142451[] = {listed({listed({Value(a2_66466), Value((-1.5))}), listed({Value((a2_66466 + 0.6)), Value((-2.6))}), listed({Value((a2_66466 + 5.0)), Value((-2.6))}), listed({Value((a2_66466 + 6.0)), Value((-1.4))})}), ({ Value t142452 = listed({listed({Value(196.0), Value(190.0), Value(178.0)}), listed({Value(70.0), Value(110.0), Value(140.0)}), listed({Value(168.0), Value(66.0), Value(54.0)})}); element(t142452, Jmod(e_66465, 3.0)); }), Value(false)}; invoke(t142450, NM(275), SITE(96977), t142451, uint32_t(3)); }); });
}
} }
if (truthy(get(A3_66457, NM(121), SITE(96978)))) {
(void)({ const Value t142453[] = {K_66454, P15_66458, Value(((-n3_66459) * 6.0)), Value((n3_66459 * 6.0)), Value(12.0), Value((-2.6))}; call(G.mirror_471, undefined, t142453, uint32_t(6)); });
}
return undefined;
}
// function 63596
Value w10599(const Call& c) { (void)c;   const double N8_66784 = num(c.fn->held_()[0]); const Value i_66775 = c.fn->held_()[1]; const double z1_66782 = num(c.fn->held_()[2]); const Value K_66774 = c.fn->held_()[3]; const Value s0_66781 = c.fn->held_()[4]; const double dir_66777 = num(c.fn->held_()[5]);  Value __66793 = c[0]; Value e_66794 = c[1]; 
return f10598((num(e_66794) / N8_66784), i_66775, z1_66782, K_66774, s0_66781, dir_66777);
}
// vineyards 64194
Value w10674(const Call& c) { Globals& G = *now_; (void)c;     Value X_67144 = c[0]; Value z_67145 = c[1]; Value base10_67146 = c[2]; Value k_67147 = c[3]; Value sd_67148 = c[4]; Value w_67149 = c[5]; 
Value V5_67150 = get(G.LEVEL4_2086, NM(3059), SITE(98170)); Value B13_67151 = ({ const Value t144378[] = {w_67149, X_67144}; call(G.far2_543, undefined, t144378, uint32_t(2)); }); Value R5_67152 = ({ const Value t144379[] = {sd_67148, add(Value(1430.0), k_67147), Value((num(X_67144) / ((num(z_67145) * 0.9) + 300.0)))}; call(G.noise_261, undefined, t144379, uint32_t(3)); }); Value q2_67153 = ({ const Value t144380[] = {sd_67148, add(Value(1440.0), k_67147), Value((num(X_67144) / ((num(z_67145) * 0.16) + 60.0)))}; call(G.noise_261, undefined, t144380, uint32_t(3)); });
if (less(z_67145, Value(62.0), 0)) {
return Value(({ double t144382 = ({ Value t144381 = add(V5_67150, Value(2.0)); Jmax(num(t144381), (num(base10_67146) - 3.0)); }); (t144382 + (0.4 * num(q2_67153))); }));
}
if (less(z_67145, Value(80.0), 0)) {
return Value(({ double t144384 = ({ Value t144383 = add(V5_67150, Value(1.6)); Jmax(num(t144383), (num(base10_67146) - 5.0)); }); (t144384 + (0.4 * num(q2_67153))); }));
}
if (less(z_67145, B13_67151, 0)) {
return Value((num(V5_67150) - 3.0));
}
double d_67154 = (num(z_67145) - Jmax(80.0, num(B13_67151)));
return ({ Value t144386 = ({ Value t144385 = add(V5_67150, Value(4.0)); add(t144385, Value(((1.0 - std::exp(((-d_67154) / 900.0))) * (205.0 + (60.0 * num(R5_67152)))))); }); add(t144386, Value(((1.4 + (num(z_67145) * 0.008)) * num(q2_67153)))); });
}
// species 64587
Value w10730(const Call& c) { Globals& G = *now_; (void)c;     Value r_67385 = c[0]; Value d_67386 = c[1]; Value H6_67387 = c[2]; 
return (less(r_67385, Value(0.5), 0) ? listed({TX(91), Value(8.0), Value(16.0)}) : (less(r_67385, Value(0.74), 0) ? (less(H6_67387, add(get(G.LEVEL4_2086, NM(1549), SITE(98464)), Value(110.0)), 1) ? listed({TX(119), Value(12.0), Value(22.0)}) : listed({TX(7509), Value(11.0), Value(19.0)})) : (less(r_67385, Value(0.84), 0) ? (less(H6_67387, add(get(G.LEVEL4_2086, NM(1549), SITE(98465)), Value(110.0)), 1) ? listed({TX(91), Value(7.0), Value(13.0)}) : listed({TX(120), Value(10.0), Value(16.0)})) : listed({TX(97), Value(1.2), Value(3.0)}))));
}
// flagthrower 65064
Value w10773(const Call& c) { Globals& G = *now_; (void)c;     Value K_67560 = c[0]; Value q2_67561 = c[1]; Value T5_67562 = c[2]; 
if (!truthy(({ const Value t145150[] = {K_67560}; call(G.out4_2129, undefined, t145150, uint32_t(1)); }))) {
return undefined;
}
double u_67563 = (Jmod(num(get(K_67560, NM(154), SITE(98678))), 4.2) / 4.2); double up6_67564 = (1.9 + (7.0 * Jmax(0.0, std::sin((Jmin(1.0, (u_67563 * 1.3)) * M_PI))))); double t_67565 = (num(get(K_67560, NM(154), SITE(98679))) * 7.0); Value P15_67566 = f139(K_67560, T5_67562, undefined); double s2_67567 = 0.6;
(void)({ const Value t145151[] = {K_67560, q2_67561, Value(0.0), made(SHAPE(1668), {TX(1291), Value(1.0), TX(6736), TX(7526)})}; call(G.one3_2132, undefined, t145151, uint32_t(4)); });

(void)({ const Value t145152 = P15_67566; ({ const Value t145153[] = {listed({f10774((-s2_67567), (-s2_67567), t_67565, up6_67564), f10774(s2_67567, (-s2_67567), t_67565, up6_67564), f10774(s2_67567, s2_67567, t_67565, up6_67564), f10774((-s2_67567), s2_67567, t_67565, up6_67564)}), listed({Value(196.0), Value(46.0), Value(42.0)})}; invoke(t145152, NM(275), SITE(98680), t145153, uint32_t(2)); }); });
(void)({ const Value t145154 = P15_67566; ({ const Value t145155[] = {listed({f10774((-0.13), (-0.4), t_67565, up6_67564), f10774(0.13, (-0.4), t_67565, up6_67564), f10774(0.13, 0.4, t_67565, up6_67564), f10774((-0.13), 0.4, t_67565, up6_67564)}), listed({Value(240.0), Value(238.0), Value(232.0)}), Value(false)}; invoke(t145154, NM(275), SITE(98681), t145155, uint32_t(3)); }); });
(void)({ const Value t145156 = P15_67566; ({ const Value t145157[] = {listed({f10774((-0.4), (-0.13), t_67565, up6_67564), f10774(0.4, (-0.13), t_67565, up6_67564), f10774(0.4, 0.13, t_67565, up6_67564), f10774((-0.4), 0.13, t_67565, up6_67564)}), listed({Value(240.0), Value(238.0), Value(232.0)}), Value(false)}; invoke(t145156, NM(275), SITE(98682), t145157, uint32_t(3)); }); });
{ double e_67571 = 0.0;
for (; (e_67571 < 4.0); (e_67571 = (e_67571 + 1.0))) {
(void)({ const Value t145159[] = {K_67560, q2_67561, Value((4.0 + e_67571)), made(SHAPE(231), {Value((-1.0))}), Value((e_67571 + 1.0))}; call(G.one3_2132, undefined, t145159, uint32_t(5)); });
} }
return undefined;
}
// ready5 65693
Value w10830(const Call& c) { Globals& G = *now_; (void)c;     Value q2_67795 = c[0]; 
for (Walk t145688(G.KEYS2_2154); t145688.next();) { Value k_67796 = t145688.now();
if (equal(Value(kindOf(element(q2_67795, k_67796))), TX(112))) {
(void)({ const Value t145690 = ({ const Value t145689[] = {element(q2_67795, k_67796)}; call(G.P23_2152, undefined, t145689, uint32_t(1)); }); put(q2_67795, k_67796, t145690); t145690; });
}
}
return q2_67795;
}
// function 67589
Value w11014(const Call& c) { (void)c;   const Value K_68808 = c.fn->held_()[0]; const Value k_68809 = c.fn->held_()[1];  Value X_68810 = c[0]; 
return ({ const Value t148468 = get(K_68808, NM(150), SITE(100724)); ({ const Value t148469[] = {X_68810, Value(function(w11015, "", 1, {k_68809}, 2))}; invoke(t148468, NM(329), SITE(100725), t148469, uint32_t(2)); }); });
}
// r 68224
Value f11060(Value n3_69000, Value sd_68987, Value key7_68984, Box* i_68992) { Globals& G = *now_; 
return ({ const Value t148762[] = {sd_68987, add(key7_68984, n3_69000), i_68992->v}; call(G.hash_260, undefined, t148762, uint32_t(3)); });
}
Value w11060(const Call& c) { (void)c; const Value sd_68987 = c.fn->held_()[0]; const Value key7_68984 = c.fn->held_()[1]; Box* i_68992 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f11060(c[0], sd_68987, key7_68984, i_68992)); }
// regions6 69183
Value w11111(const Call& c) { Globals& G = *now_; (void)c;     Value R5_69107 = c[0]; Value plain11_69108 = c[1]; 
const Value t148918 = R5_69107; needObject(t148918); Value basin2_69109 = get(t148918, NM(3075), SITE(100973)); Value mojave_69110 = get(t148918, NM(1708), SITE(100974)); Value town2_69111 = get(t148918, NM(130), SITE(100975)); Value interstate_69112 = get(t148918, NM(3070), SITE(100976)); Value strip5_69113 = get(t148918, NM(1205), SITE(100977)); Value suburb_69114 = get(t148918, NM(1682), SITE(100978));
return made(SHAPE(1702), {({ Obj* t148919 = object(27); copyInto(t148919, interstate_69112); t148919->put(NM(65), TX(7871)); t148919->put(NM(449), Value(640.0)); t148919->put(NM(71), Value(9000.0)); t148919->put(NM(504), Value(30.0)); t148919->put(NM(424), listed({Value(700.0), Value(1100.0)})); t148919->put(NM(505), Value(3.0)); t148919->put(NM(251), Value(4.0)); t148919->put(NM(625), Value(false)); t148919->put(NM(468), Value(12.0)); t148919->put(NM(1576), Value(3600.0)); t148919->put(NM(1882), get(G.SHAPE3_2229, NM(416), SITE(100979))); t148919->put(NM(392), listed({Value(170.0), Value(142.0), Value(106.0)})); t148919->put(NM(998), listed({listed({Value(182.0), Value(154.0), Value(118.0)}), listed({Value(156.0), Value(130.0), Value(98.0)})})); t148919->put(NM(117), Value(0.16)); t148919->put(NM(250), Value(0.3)); t148919->put(NM(1394), Value(0.0)); t148919->put(NM(218), listed({listed({TX(7687), Value(0.5), Value(1.0), Value(0.12)})})); t148919->put(NM(330), Value(900.0)); t148919->put(NM(485), Value(1500.0)); t148919->put(NM(750), TX(206)); t148919->put(NM(478), listed({listed({TX(65), Value(0.5), Value(60.0), Value(140.0), Value(8.0), Value(18.0)})})); t148919->put(NM(1039), Value(function(w11112, "species", 1, {}, 2))); t148919->put(NM(484), listed({listed({TX(7872), Value(62.0), Value(66.0), Value(1.0)}), listed({TX(7740), Value(180.0), Value(320.0), Value(1.0)}), listed({TX(7873), Value(110.0), Value(170.0), Value(1.0)}), listed({TX(7672), Value(1700.0), Value(2700.0)}), listed({TX(7874), Value(100.0), Value(150.0), Value(1.0)}), listed({TX(7872), Value(62.0), Value(66.0), Value(1.0)}), listed({TX(7739), Value(80.0), Value(110.0), Value(1.0)})})); t148919->put(NM(522), listed({listed({TX(7062), Value(3.0)}), listed({TX(7063), Value(1.6)}), listed({TX(7422), Value(1.0)}), listed({TX(6604), Value(1.0)})})); t148919->put(NM(93), listed({listed({TX(1890), Value(5.0), Value(58.0), Value(64.0)}), listed({TX(1702), Value(0.6), Value(200.0), Value(360.0), Value(0.0), G.dry2_2302}), listed({TX(7648), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(1892), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(1299), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(7875), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(7876), Value(0.8), Value(0.0), Value(0.0)}), listed({TX(7877), Value(1.0), Value(0.0), Value(0.0)})})); t148919->put(NM(1469), listed({listed({TX(7809), Value(1.0), Value(60.0), Value(70.0), Value(0.0), G.day5_2299})})); Value{t148919}; }), ({ Obj* t148920 = object(14); copyInto(t148920, strip5_69113); t148920->put(NM(65), TX(7878)); t148920->put(NM(475), TX(39)); t148920->put(NM(3093), Value(true)); t148920->put(NM(742), Value(false)); t148920->put(NM(2240), Value(false)); t148920->put(NM(449), Value(610.0)); t148920->put(NM(464), Value(0.9)); t148920->put(NM(486), listed({Value(350.0), Value(600.0)})); t148920->put(NM(61), Value(1.7)); t148920->put(NM(1576), Value(480.0)); t148920->put(NM(484), listed({listed({TX(7879), Value(63.0), Value(68.0), Value(1.0)}), listed({TX(6701), Value(420.0), Value(470.0), Value(1.0)}), listed({TX(7880), Value(74.0), Value(90.0), Value(1.0)}), listed({TX(7881), Value(180.0), Value(240.0), Value(1.0)}), listed({TX(7879), Value(63.0), Value(68.0), Value(1.0)})})); t148920->put(NM(93), listed({listed({TX(4660), Value(7.0), Value(0.0), Value(0.0)}), listed({TX(7728), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(6612), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(7730), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(7731), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(7732), Value(1.2), Value(0.0), Value(0.0)}), listed({TX(7733), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(1892), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(7648), Value(0.6), Value(0.0), Value(0.0)}), listed({TX(946), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(7407), Value(1.4), Value(0.0), Value(0.0)})})); t148920->put(NM(1469), listed({listed({TX(7735), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(7734), Value(1.0), Value(0.0), Value(0.0)})})); Value{t148920}; }), ({ Obj* t148921 = object(53); t148921->put(NM(3046), Value(true)); copyInto(t148921, basin2_69109); t148921->put(NM(65), TX(7882)); t148921->put(NM(530), Value(0.2)); t148921->put(NM(509), Value(false)); t148921->put(NM(449), Value(G.RIM2_2288)); t148921->put(NM(71), Value(5200.0)); t148921->put(NM(504), Value(9.0)); t148921->put(NM(424), listed({Value(420.0), Value(640.0)})); t148921->put(NM(505), Value(2.0)); t148921->put(NM(251), Value(4.4)); t148921->put(NM(442), Value(60.0)); t148921->put(NM(443), Value(30.0)); t148921->put(NM(158), listed({Value(320.0), Value(1900.0)})); t148921->put(NM(464), Value(0.34)); t148921->put(NM(468), Value(16.0)); t148921->put(NM(302), Value(4.4)); t148921->put(NM(376), Value((-0.1))); t148921->put(NM(1505), Value(0.0)); t148921->put(NM(1572), TX(2020)); t148921->put(NM(1882), get(G.SHAPE4_2296, NM(227), SITE(100980))); t148921->put(NM(497), Value(72.0)); t148921->put(NM(1021), TX(641)); t148921->put(NM(490), Value(false)); t148921->put(NM(1448), Value(false)); t148921->put(NM(1462), Value(true)); t148921->put(NM(625), Value(false)); t148921->put(NM(364), Value(false)); t148921->put(NM(450), Value(1500.0)); t148921->put(NM(448), made(SHAPE(1111), {Value(600.0)})); t148921->put(NM(1461), Value(3600.0)); t148921->put(NM(491), Value(true)); t148921->put(NM(812), Value(0.0)); t148921->put(NM(1385), listed({Value(128.0), Value(118.0), Value(92.0)})); t148921->put(NM(392), listed({Value(156.0), Value(142.0), Value(108.0)})); t148921->put(NM(998), listed({listed({Value(146.0), Value(134.0), Value(100.0)}), listed({Value(166.0), Value(148.0), Value(112.0)})})); t148921->put(NM(1449), Value(0.0)); t148921->put(NM(365), listed({Value(206.0), Value(190.0), Value(160.0)})); t148921->put(NM(79), listed({Value(0.004), Value(60.0)})); t148921->put(NM(218), listed({listed({TX(1912), Value(0.3), Value(0.7), Value(0.12)}), listed({TX(7688), Value(0.3), Value(0.6), Value(0.05)})})); t148921->put(NM(250), Value(1.15)); t148921->put(NM(117), Value(0.0)); t148921->put(NM(1394), Value(0.0)); t148921->put(NM(1447), listed({Value(170.0), Value(160.0), Value(108.0)})); t148921->put(NM(478), Value(array())); t148921->put(NM(1039), Value(function(w11113, "species", 3, {}, 2))); t148921->put(NM(522), ({ const Value t148922 = listed({listed({TX(7720), Value(0.0)}), listed({TX(7422), Value(2.0)}), listed({TX(7702), Value(1.6)}), listed({TX(6604), Value(2.0)}), listed({TX(7063), Value(0.6)}), listed({TX(6603), Value(1.4)})}); ({ const Value t148923[] = {Value(1.0)}; invoke(t148922, NM(232), SITE(100981), t148923, uint32_t(1)); }); })); t148921->put(NM(484), listed({listed({TX(7883), Value(41.0), Value(43.0), Value(1.0)}), listed({TX(7884), Value(42.0), Value(43.0), Value(1.0)}), listed({TX(7883), Value(41.0), Value(43.0), Value(1.0)}), listed({TX(7885), Value(42.0), Value(43.0), Value(1.0)}), listed({TX(7883), Value(41.0), Value(43.0), Value(1.0)}), listed({TX(7886), Value(42.0), Value(43.0), Value(1.0)})})); t148921->put(NM(486), listed({Value(900.0), Value(1500.0)})); t148921->put(NM(330), Value(1100.0)); t148921->put(NM(485), Value(1300.0)); t148921->put(NM(93), listed({listed({TX(7773), Value(2.4), Value(42.0), Value(43.0), Value(0.0), G.day5_2299}), listed({TX(7774), Value(1.4), Value(42.0), Value(43.0)}), listed({TX(7720), Value(2.0), Value(54.0), Value(64.0), Value(0.0), G.dry2_2302}), listed({TX(946), Value(3.0), Value(0.0), Value(0.0), Value(1.0), G.dry2_2302}), listed({TX(7837), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.dry2_2302}), listed({TX(7407), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.day5_2299}), listed({TX(1892), Value(2.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7681), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.night2_2300}), listed({TX(7877), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.dry2_2302}), listed({TX(7703), Value(0.5), Value(0.0), Value(0.0), Value(1.0), G.dry2_2302})})); t148921->put(NM(1469), listed({listed({TX(7730), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.dry2_2302})})); Value{t148921}; }), ({ Obj* t148924 = object(49); copyInto(t148924, mojave_69110); t148924->put(NM(65), TX(7887)); t148924->put(NM(530), Value(1.5)); t148924->put(NM(449), Value((G.RIVER_2289 + 5.4))); t148924->put(NM(71), Value(2400.0)); t148924->put(NM(504), Value(0.8)); t148924->put(NM(424), listed({Value(320.0), Value(460.0)})); t148924->put(NM(505), Value(1.6)); t148924->put(NM(251), Value(6.0)); t148924->put(NM(442), Value(50.0)); t148924->put(NM(443), Value(26.0)); t148924->put(NM(158), listed({Value(240.0), Value(1500.0)})); t148924->put(NM(464), Value(0.22)); t148924->put(NM(468), Value(20.0)); t148924->put(NM(302), Value(3.0)); t148924->put(NM(450), Value((G.RIVER_2289 + 4.5))); t148924->put(NM(376), Value((-0.5))); t148924->put(NM(448), made(SHAPE(1111), {Value(G.RIVER_2289)})); t148924->put(NM(366), G.BANK4_2297); t148924->put(NM(1572), TX(1982)); t148924->put(NM(1882), get(G.SHAPE4_2296, NM(448), SITE(100982))); t148924->put(NM(497), Value(72.0)); t148924->put(NM(1021), TX(641)); t148924->put(NM(490), Value(false)); t148924->put(NM(625), Value(false)); t148924->put(NM(364), Value(false)); t148924->put(NM(491), Value(true)); t148924->put(NM(478), Value(array())); t148924->put(NM(199), listed({Value(50.0), Value(220.0)})); t148924->put(NM(1505), Value(0.0)); t148924->put(NM(1385), listed({Value(160.0), Value(100.0), Value(78.0)})); t148924->put(NM(1462), Value(true)); t148924->put(NM(330), Value(1000.0)); t148924->put(NM(485), Value(1500.0)); t148924->put(NM(392), listed({Value(178.0), Value(128.0), Value(98.0)})); t148924->put(NM(998), listed({listed({Value(190.0), Value(142.0), Value(110.0)}), listed({Value(164.0), Value(112.0), Value(86.0)})})); t148924->put(NM(1449), Value(0.0)); t148924->put(NM(365), listed({Value(164.0), Value(96.0), Value(74.0)})); t148924->put(NM(79), listed({Value(0.01), Value(60.0)})); t148924->put(NM(218), listed({listed({TX(7687), Value(0.5), Value(1.1), Value(0.1)}), listed({TX(7689), Value(0.3), Value(0.7), Value(0.08)})})); t148924->put(NM(250), Value(0.5)); t148924->put(NM(117), Value(0.0)); t148924->put(NM(1394), Value(0.1)); t148924->put(NM(1447), listed({Value(170.0), Value(150.0), Value(96.0)})); t148924->put(NM(1039), Value(function(w11114, "species", 1, {}, 2))); t148924->put(NM(522), listed({listed({TX(7422), Value(2.0)}), listed({TX(7702), Value(1.4)}), listed({TX(6603), Value(2.0)}), listed({TX(6604), Value(1.0)})})); t148924->put(NM(484), listed({listed({TX(7888), Value(110.0), Value(130.0)}), listed({TX(7889), Value(43.0), Value(44.0)}), listed({TX(7888), Value(110.0), Value(130.0)}), listed({TX(7889), Value(43.0), Value(44.0)})})); t148924->put(NM(93), listed({listed({TX(7890), Value(4.0), Value(84.0), Value(120.0), Value(0.0), G.day5_2299}), listed({TX(7700), Value(1.8), Value(0.0), Value(0.0), Value(0.0), G.day5_2299}), listed({TX(7719), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.dry2_2302}), listed({TX(7760), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.day5_2299}), listed({TX(7714), Value(0.8), Value(0.0), Value(0.0)}), listed({TX(946), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.dry2_2302}), listed({TX(7699), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.dusk4_2301}), listed({TX(7681), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.night2_2300}), listed({TX(1892), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1101), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.warm9_2303})})); t148924->put(NM(1469), listed({listed({TX(7720), Value(1.0), Value(60.0), Value(70.0), Value(0.0), G.dry2_2302})})); Value{t148924}; })});
}
// function 69487
Value w11142(const Call& c) { (void)c;   const Value R5_69252 = c.fn->held_()[0];  Value p_69259 = c[0]; 
return ({ Arr* t149154 = array(1); spread(t149154, p_69259); const Value t149154r = call(R5_69252, undefined, t149154->a, uint32_t(t149154->n)); keep(t149154); t149154r; });
}
// function 69658
Value w11158(const Call& c) { (void)c;   const double a2_69376 = num(c.fn->held_()[0]); const double b_69377 = num(c.fn->held_()[1]);  Value __69378 = c[0]; Value q2_69379 = c[1]; 
return listed({listed({Value(((a2_69376 + 1.0) + (num(q2_69379) * 1.4))), Value((b_69377 - 1.0))}), listed({Value(((a2_69376 + 1.0) + (num(q2_69379) * 1.4))), Value(((b_69377 + 5.4) + (num(q2_69379) * 0.34)))})});
}
// boneyard 70426
Value w11225(const Call& c) { Globals& G = *now_; (void)c;     Value K_69815 = c[0]; Value i_69816 = c[1]; Value T5_69817 = c[2]; 
Value P15_69818 = ({ const Value t150783[] = {K_69815, T5_69817, made(SHAPE(1332), {({ const Value t150784 = K_69815; ({ const Value t150785[] = {Value(0.9), get(T5_69817, NM(265), SITE(102108))}; invoke(t150784, NM(34), SITE(102109), t150785, uint32_t(2)); }); }), Value((less(({ const Value t150786 = T5_69817; ({ const Value t150787[] = {Value(1.0)}; invoke(t150786, NM(158), SITE(102110), t150787, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2317, undefined, t150783, uint32_t(3)); }); Value C6_69819 = listed({listed({Value(176.0), Value(60.0), Value(50.0)}), listed({Value(40.0), Value(84.0), Value(140.0)}), listed({Value(220.0), Value(160.0), Value(50.0)}), listed({Value(70.0), Value(130.0), Value(100.0)}), listed({Value(120.0), Value(70.0), Value(130.0)}), listed({Value(200.0), Value(110.0), Value(60.0)}), listed({Value(60.0), Value(66.0), Value(76.0)})});
{ double q2_69820 = 2.0;
for (; (q2_69820 >= 0.0); (q2_69820 = (q2_69820 - 1.0))) {
{ double e_69821 = 0.0;
for (; (e_69821 < 4.0); (e_69821 = (e_69821 + 1.0))) {
{
Value s2_69822 = ({ Value t150791 = ({ Value t150790 = get(i_69816, NM(137), SITE(102111)); add(t150790, Value((e_69821 * 3.0))); }); add(t150791, Value((q2_69820 * 7.0))); }); Value len2_69823 = ({ Value t150792 = listed({Value(38.0), Value(44.0), Value(56.0), Value(40.0)}); element(t150792, double(i32(double(i32(num(s2_69822)) >> (u32(1.0) & 31))) & i32(3.0))); });
(void)({ const Value t150793[] = {P15_69818, Value(({ double t150796 = ({ double t150794 = ((-118.0) + (e_69821 * 58.0)); (t150794 + (q2_69820 * 15.0)); }); (t150796 + (8.0 * num(({ const Value t150795[] = {s2_69822, Value(1.0)}; call(G.hash_260, undefined, t150795, uint32_t(2)); })))); })), Value(((q2_69820 * 5.4) - 1.0)), len2_69823, element(C6_69819, Jmod(num(s2_69822), 7.0)), s2_69822, made(SHAPE(1713), {Value(true)})}; call(G.liner_2331, undefined, t150793, uint32_t(7)); });
}
} }
} }
(void)({ const Value t150797[] = {K_69815, i_69816, Value((num(get(i_69816, NM(139), SITE(102112))) - 1.0)), listed({listed({Value((-24.0)), TX(1614), TX(6744)})})}; call(G.cars2_2324, undefined, t150797, uint32_t(4)); });
return undefined;
}
// hangars 70434
Value w11226(const Call& c) { Globals& G = *now_; (void)c;     Value K_69824 = c[0]; Value i_69825 = c[1]; Value T5_69826 = c[2]; 
Value P15_69827 = ({ const Value t150798[] = {K_69824, T5_69826, made(SHAPE(1332), {({ const Value t150799 = K_69824; ({ const Value t150800[] = {Value(0.9), get(T5_69826, NM(265), SITE(102113))}; invoke(t150799, NM(34), SITE(102114), t150800, uint32_t(2)); }); }), Value((less(({ const Value t150801 = T5_69826; ({ const Value t150802[] = {Value(1.0)}; invoke(t150801, NM(158), SITE(102115), t150802, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2317, undefined, t150798, uint32_t(3)); });
{ double e_69828 = 0.0;
for (; (e_69828 < 3.0); (e_69828 = (e_69828 + 1.0))) {
{
double a2_69829 = ((-78.0) + (e_69828 * 50.0)); Value q2_69830 = ({ Value t150804 = listed({listed({Value(186.0), Value(182.0), Value(170.0)}), listed({Value(170.0), Value(174.0), Value(172.0)}), listed({Value(196.0), Value(184.0), Value(160.0)})}); element(t150804, e_69828); }); Value l_69831 = listed({listed({Value(a2_69829), Value((-3.0))}), listed({Value(a2_69829), Value(7.0)})});
{ double k_69832 = 0.0;
for (; (k_69832 <= 10.0); (k_69832 = (k_69832 + 1.0))) {
(void)({ const Value t150806 = l_69831; ({ const Value t150807[] = {listed({Value((a2_69829 + ((44.0 * k_69832) / 10.0))), Value((7.0 + (11.0 * std::sin(((M_PI * k_69832) / 10.0)))))})}; invoke(t150806, NM(2), SITE(102116), t150807, uint32_t(1)); }); });
} }
(void)({ const Value t150808 = l_69831; ({ const Value t150809[] = {listed({Value((a2_69829 + 44.0)), Value((-3.0))})}; invoke(t150808, NM(2), SITE(102117), t150809, uint32_t(1)); }); });
(void)({ const Value t150810 = P15_69827; ({ const Value t150811[] = {l_69831, q2_69830}; invoke(t150810, NM(275), SITE(102118), t150811, uint32_t(2)); }); });
(void)({ const Value t150812 = P15_69827; ({ const Value t150813[] = {Value((a2_69829 + 4.0)), Value(0.0), Value(36.0), Value(10.0), (({ double t150814 = e_69828; (t150814 == Jmod(num(get(i_69825, NM(137), SITE(102119))), 3.0)); }) ? listed({Value(56.0), Value(58.0), Value(62.0)}) : listed({Value(146.0), Value(148.0), Value(146.0)}))}; invoke(t150812, NM(113), SITE(102120), t150813, uint32_t(5)); }); });
if (({ double t150815 = e_69828; !(t150815 == Jmod(num(get(i_69825, NM(137), SITE(102121))), 3.0)); })) {
(void)({ const Value t150816 = P15_69827; ({ const Value t150817[] = {({ const Value t150818 = global(NM(175), SITE(102122)); ({ const Value t150819[] = {made(SHAPE(12), {Value(5.0)}), Value(function(w11227, "", 2, {Value(a2_69829)}, 2))}; invoke(t150818, NM(131), SITE(102123), t150819, uint32_t(2)); }); }), listed({Value(120.0), Value(122.0), Value(122.0)}), Value(0.8)}; invoke(t150816, NM(276), SITE(102124), t150817, uint32_t(3)); }); });
} else {
{
(void)({ const Value t150820[] = {P15_69827, Value((a2_69829 + 24.0)), Value(0.2), Value(1.3)}; call(G.fighter_2332, undefined, t150820, uint32_t(4)); });
(void)({ const Value t150821 = P15_69827; ({ const Value t150822[] = {Value((a2_69829 + 22.0)), Value(5.0), Value(16.0), listed({Value(240.0), Value(240.0), Value(220.0)}), Value(0.3)}; invoke(t150821, NM(289), SITE(102125), t150822, uint32_t(5)); }); });
}
}
(void)({ const Value t150823 = P15_69827; ({ const Value t150824[] = {({ Value t150825 = listed({TX(4667), TX(5709), TX(6494)}); element(t150825, e_69828); }), Value((a2_69829 + 22.0)), Value(11.6), Value(3.4), listed({Value(92.0), Value(92.0), Value(92.0)})}; invoke(t150823, NM(39), SITE(102126), t150824, uint32_t(5)); }); });
(void)({ const Value t150826 = P15_69827; ({ const Value t150827[] = {Value((a2_69829 + 22.0)), Value(11.0), Value(2.4), listed({Value(250.0), Value(246.0), Value(224.0)})}; invoke(t150826, NM(287), SITE(102127), t150827, uint32_t(4)); }); });
}
} }
(void)({ const Value t150828 = P15_69827; ({ const Value t150829[] = {Value(76.0), Value((-1.0)), Value(9.0), Value(4.0), listed({Value(200.0), Value(190.0), Value(170.0)})}; invoke(t150828, NM(113), SITE(102128), t150829, uint32_t(5)); }); });
(void)({ const Value t150830 = P15_69827; ({ const Value t150831[] = {Value(77.0), Value(0.6), Value(3.0), Value(1.0), Value(2.6), Value(0.0), Value(1.6), Value(1.5), get(i_69825, NM(137), SITE(102129))}; invoke(t150830, NM(284), SITE(102130), t150831, uint32_t(9)); }); });
return undefined;
}
// tent 70955
Value w11288(const Call& c) { (void)c;     Value P15_70185 = c[0]; Value a2_70186 = c[1]; Value w_70187 = c[2]; Value h4_70188 = c[3]; Value q2_70189 = c[4]; 
(void)({ const Value t151755 = P15_70185; ({ const Value t151756[] = {listed({listed({Value((num(a2_70186) - (num(w_70187) / 2.0))), Value(0.0)}), listed({Value((num(a2_70186) - (num(w_70187) * 0.14))), h4_70188}), listed({add(a2_70186, Value((num(w_70187) * 0.16))), h4_70188}), listed({add(a2_70186, Value((num(w_70187) / 2.0))), Value(0.0)})}), q2_70189}; invoke(t151755, NM(275), SITE(102694), t151756, uint32_t(2)); }); });
(void)({ const Value t151757 = P15_70185; ({ const Value t151758[] = {listed({listed({Value((num(a2_70186) - (num(w_70187) * 0.12))), Value(0.0)}), listed({a2_70186, Value((num(h4_70188) * 0.8))}), listed({add(a2_70186, Value((num(w_70187) * 0.14))), Value(0.0)})}), ({ const Value t151759 = q2_70189; ({ const Value t151760[] = {Value(function(w11289, "", 1, {}, 2))}; invoke(t151759, NM(16), SITE(102695), t151760, uint32_t(1)); }); }), Value(false)}; invoke(t151757, NM(275), SITE(102696), t151758, uint32_t(3)); }); });
return undefined;
}
// saltphoto 71012
Value w11298(const Call& c) { Globals& G = *now_; (void)c;     Value K_70241 = c[0]; Value q2_70242 = c[1]; Value T5_70243 = c[2]; 
(void)({ const Value t151876[] = {K_70241, q2_70242, Value((-2.6)), made(SHAPE(257), {TX(950), Value(1.0)})}; call(G.one4_2343, undefined, t151876, uint32_t(4)); });
(void)({ const Value t151877[] = {K_70241, q2_70242, Value(1.0), made(SHAPE(1349), {TX(1291), Value((-1.0)), Value(2.0), TX(6744)}), Value(1.0)}; call(G.one4_2343, undefined, t151877, uint32_t(5)); });
(void)({ const Value t151878[] = {K_70241, q2_70242, Value(2.6), made(SHAPE(4), {((std::sin(num(({ double t151879 = (num(get(K_70241, NM(154), SITE(102774))) * 0.4); add(Value(t151879), get(q2_70242, NM(141), SITE(102775))); }))) > 0.4) ? TX(1291) : TX(70)), Value((-1.0))}), Value(2.0)}; call(G.one4_2343, undefined, t151878, uint32_t(5)); });
(void)({ const Value t151880[] = {K_70241, q2_70242, Value(9.0), TX(2131), Value(4.8), ({ Value t151881 = G.PAINT2_2347; element(t151881, Jmod(std::fabs(num(get(q2_70242, NM(141), SITE(102776)))), 7.0)); }), Value((-1.0))}; call(G.lying2_2348, undefined, t151880, uint32_t(7)); });
return undefined;
}
// streamliner 71018
Value w11299(const Call& c) { Globals& G = *now_; (void)c;     Value K_70244 = c[0]; Value q2_70245 = c[1]; Value T5_70246 = c[2]; 
Value P15_70247 = f139(K_70244, T5_70246, undefined); Value c2_70248 = ({ Value t151882 = listed({listed({Value(206.0), Value(60.0), Value(44.0)}), listed({Value(226.0), Value(180.0), Value(60.0)}), listed({Value(70.0), Value(120.0), Value(160.0)})}); element(t151882, Jmod(std::fabs(num(get(q2_70245, NM(141), SITE(102777)))), 3.0)); });
(void)({ const Value t151883 = T5_70246; ({ const Value t151884[] = {get(T5_70246, NM(7), SITE(102778)), get(T5_70246, NM(8), SITE(102779)), Value(4.0)}; invoke(t151883, NM(341), SITE(102780), t151884, uint32_t(3)); }); });
(void)({ const Value t151885 = P15_70247; ({ const Value t151886[] = {listed({listed({Value((-4.6)), Value(0.3)}), listed({Value((-4.8)), Value(0.75)}), listed({Value((-3.0)), Value(1.02)}), listed({Value((-0.8)), Value(1.3)}), listed({Value(0.4), Value(1.25)}), listed({Value(4.8), Value(0.42)}), listed({Value(4.8), Value(0.26)})}), c2_70248}; invoke(t151885, NM(275), SITE(102781), t151886, uint32_t(2)); }); });
(void)({ const Value t151887 = P15_70247; ({ const Value t151888[] = {listed({listed({Value((-1.0)), Value(1.2)}), listed({Value((-0.7)), Value(1.42)}), listed({Value(0.1), Value(1.4)}), listed({Value(0.6), Value(1.14)})}), listed({Value(76.0), Value(92.0), Value(102.0)})}; invoke(t151887, NM(275), SITE(102782), t151888, uint32_t(2)); }); });
(void)({ const Value t151889 = P15_70247; ({ const Value t151890[] = {listed({listed({Value((-4.6)), Value(0.8)}), listed({Value((-5.1)), Value(2.0)}), listed({Value((-4.1)), Value(2.0)}), listed({Value((-3.4)), Value(1.0)})}), listed({Value(230.0), Value(226.0), Value(216.0)})}; invoke(t151889, NM(275), SITE(102783), t151890, uint32_t(2)); }); });
(void)({ const Value t151891 = P15_70247; ({ const Value t151892[] = {Value(toStr(Value((17.0 + Jmod(std::fabs(num(get(q2_70245, NM(141), SITE(102784)))), 80.0))))), Value((-1.8)), Value(0.6), Value(0.5), listed({Value(240.0), Value(236.0), Value(224.0)})}; invoke(t151891, NM(39), SITE(102785), t151892, uint32_t(5)); }); });
for (Walk t151893(listed({Value((-3.2)), Value(2.6)})); t151893.next();) { Value a2_70249 = t151893.now();
(void)({ const Value t151894 = P15_70247; ({ const Value t151895[] = {a2_70249, Value(0.3), Value(0.3), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t151894, NM(262), SITE(102786), t151895, uint32_t(4)); }); });
}
if (!truthy(({ const Value t151896[] = {K_70244}; call(G.out5_2340, undefined, t151896, uint32_t(1)); }))) {
return undefined;
}
(void)({ const Value t151897[] = {K_70244, q2_70245, Value((-6.0)), made(SHAPE(4), {TX(951), Value(1.0)})}; call(G.one4_2343, undefined, t151897, uint32_t(4)); });
(void)({ const Value t151898[] = {K_70244, q2_70245, Value(1.6), made(SHAPE(1704), {TX(951), Value((-1.0)), Value(1.0)}), Value(1.0)}; call(G.one4_2343, undefined, t151898, uint32_t(5)); });
(void)({ const Value t151899[] = {K_70244, q2_70245, Value(6.6), made(SHAPE(1718), {Value((-1.0)), TX(949), TX(7045)}), Value(2.0)}; call(G.one4_2343, undefined, t151899, uint32_t(5)); });
return undefined;
}
// lemonade 71429
Value w11342(const Call& c) { Globals& G = *now_; (void)c;     Value K_70486 = c[0]; Value q2_70487 = c[1]; Value T5_70488 = c[2]; 
Value P15_70489 = f139(K_70486, T5_70488, undefined);
if (truthy(({ const Value t152447[] = {K_70486}; call(G.out5_2340, undefined, t152447, uint32_t(1)); }))) {
(void)({ const Value t152448 = K_70486; ({ const Value t152449[] = {add(get(q2_70487, NM(78), SITE(103146)), Value(0.3)), add(get(q2_70487, NM(139), SITE(103147)), Value(0.5)), ({ const Value t152450[] = {K_70486, get(q2_70487, NM(141), SITE(103148)), made(SHAPE(1706), {Value(1.0), Value(0.78)})}; call(G.kids_469, undefined, t152450, uint32_t(3)); })}; invoke(t152448, NM(157), SITE(103149), t152449, uint32_t(3)); }); });
}
(void)({ const Value t152451 = P15_70489; ({ const Value t152452[] = {Value((-1.0)), Value(0.0), Value(2.0), Value(0.95), listed({Value(236.0), Value(206.0), Value(84.0)})}; invoke(t152451, NM(113), SITE(103150), t152452, uint32_t(5)); }); });
(void)({ const Value t152453[] = {P15_70489, TX(7965), Value(0.0), Value(1.9), Value(0.34), listed({Value(90.0), Value(140.0), Value(90.0)}), Value(0.95)}; call(G.board4_2349, undefined, t152453, uint32_t(7)); });
(void)({ const Value t152454 = P15_70489; ({ const Value t152455[] = {Value((-0.6)), Value(0.95), Value(0.34), Value(0.45), listed({Value(240.0), Value(226.0), Value(130.0)})}; invoke(t152454, NM(285), SITE(103151), t152455, uint32_t(5)); }); });
if (!truthy(({ const Value t152456[] = {K_70486}; call(G.out5_2340, undefined, t152456, uint32_t(1)); }))) {
return undefined;
}
(void)({ const Value t152457 = K_70486; ({ const Value t152458[] = {Value((num(get(q2_70487, NM(78), SITE(103152))) - 1.5)), get(q2_70487, NM(139), SITE(103153)), ({ const Value t152459[] = {K_70486, add(get(q2_70487, NM(141), SITE(103154)), Value(1.0)), made(SHAPE(1346), {Value(1.0), TX(1291)})}; call(G.kids_469, undefined, t152459, uint32_t(3)); })}; invoke(t152457, NM(157), SITE(103155), t152458, uint32_t(3)); }); });
(void)({ const Value t152460[] = {K_70486, q2_70487, Value(1.9), made(SHAPE(235), {Value((-1.0)), TX(949)})}; call(G.one4_2343, undefined, t152460, uint32_t(4)); });
return undefined;
}
// function 72465
Value w11457(const Call& c) { (void)c;   const double W9_71137 = num(c.fn->held_()[0]); const double u_71151 = num(c.fn->held_()[1]); const double vx_71139 = num(c.fn->held_()[2]); const double vy_71140 = num(c.fn->held_()[3]);  Value v_71152 = c[0]; 
double a2_71153 = (M_PI * (1.0 - num(v_71152)));
return f11454((std::cos(a2_71153) * W9_71137), (15.0 + (std::sin(a2_71153) * 12.0)), Value(u_71151), vx_71139, vy_71140);
}
// zebras 74004
Value w11595(const Call& c) { Globals& G = *now_; (void)c;     Value K_71800 = c[0]; Value q2_71801 = c[1]; Value T5_71802 = c[2]; 
(void)f2758(K_71800, q2_71801, T5_71802, TX(1672), ({ const Value t155341[] = {T5_71802, Value(1.0), Value(4.0), Value(8.0)}; call(G.some_2437, undefined, t155341, uint32_t(4)); }), 24.0, undefined);
return undefined;
}
// shops 74780
Value w11719(const Call& c) { Globals& G = *now_; (void)c;     Value K_72394 = c[0]; Value i_72395 = c[1]; Value T5_72396 = c[2]; 
if (!truthy(({ const Value t156972[] = {K_72394, i_72395, Value((-24.0)), Value(26.0)}; call(G.wide2_2457, undefined, t156972, uint32_t(4)); }))) {
return undefined;
}
double x_72397 = (-20.0);
{ Box* e_72398 = box(Value(0.0));
for (bool t156973 = false;; t156973 = true) { if (t156973) { e_72398 = box(e_72398->v); (e_72398->v = Value((num(e_72398->v) + 1.0)));
 } if (!less(e_72398->v, Value(4.0), 0)) break;
{
Value P15_72399 = ({ const Value t156974[] = {K_72394, i_72395, T5_72396, Value(x_72397)}; call(G.at6_2456, undefined, t156974, uint32_t(4)); }); double w_72400 = ({ Value t156976 = Value(function(w11720, "", 1, {i_72395, Value(reinterpret_cast<uint64_t>(e_72398), 0)}, 2)); Value t156977 = get(T5_72396, NM(270), SITE(105821)); Value t156978 = ({ Value t156975 = get(i_72395, NM(137), SITE(105822)); add(t156975, e_72398->v); }); f2775(K_72394, P15_72399, t156976, t156977, t156978, get(i_72395, NM(78), SITE(105823))); });
(void)(x_72397 = ({ double t156981 = x_72397; (t156981 + ((w_72400 + 1.4) + (2.0 * num(({ const Value t156979 = T5_72396; ({ const Value t156980[] = {add(e_72398->v, Value(5.0))}; invoke(t156979, NM(158), SITE(105824), t156980, uint32_t(1)); }); }))))); }));
}
} }
{ double j_72402 = 0.0;
for (; (j_72402 < 5.0); (j_72402 = (j_72402 + 1.0))) {
(void)({ const Value t156983 = K_72394; ({ const Value t156984[] = {Value(({ double t156988 = ({ double t156985 = (num(get(i_72395, NM(78), SITE(105825))) - 17.0); (t156985 + (j_72402 * 8.0)); }); (t156988 + (num(({ const Value t156986 = T5_72396; ({ const Value t156987[] = {Value((30.0 + j_72402))}; invoke(t156986, NM(158), SITE(105826), t156987, uint32_t(1)); }); })) * 3.0)); })), Value((num(get(i_72395, NM(139), SITE(105827))) - 1.4)), ({ Obj* t156989 = object(3); copyInto(t156989, ({ const Value t156990 = K_72394; ({ const Value t156991[] = {Value(Jmod(num(({ Value t156992 = get(i_72395, NM(137), SITE(105828)); add(t156992, Value(j_72402)); })), 71.0))}; invoke(t156990, NM(379), SITE(105829), t156991, uint32_t(1)); }); })); t156989->put(NM(144), ({ Value t156993 = listed({TX(70), TX(1197), TX(68), TX(70), TX(1291)}); element(t156993, j_72402); })); t156989->put(NM(145), Value((truthy(double(i32(j_72402) & i32(1.0))) ? (-1.0) : 1.0))); Value{t156989}; })}; invoke(t156983, NM(157), SITE(105830), t156984, uint32_t(3)); }); });
} }
(void)({ const Value t156994 = K_72394; ({ const Value t156995[] = {made(SHAPE(1813), {TX(1617), add(get(i_72395, NM(78), SITE(105831)), Value(21.0)), Value(1.0), Value(0.0), Value(5.0), TX(6689), Value(0.0), Value(1.0), Value(true), TX(8120)}), Value((num(get(i_72395, NM(139), SITE(105832))) - 2.5)), get(get(K_72394, NM(150), SITE(105833)), NM(42), SITE(105834))}; invoke(t156994, NM(1513), SITE(105835), t156995, uint32_t(3)); }); });
return undefined;
}
// g 75030
Value f11747(Value z_72556, Value PY_72552, Value y_72553) { 
return ({ const Value t157555[] = {y_72553, z_72556}; call(PY_72552, undefined, t157555, uint32_t(2)); });
}
// tomatoes 76014
Value w11822(const Call& c) { Globals& G = *now_; (void)c;     Value S37_72928 = c[0]; 
const Value t158661 = S37_72928; needObject(t158661); Value P15_72929 = get(t158661, NM(794), SITE(106963)); Value mat5_72930 = get(t158661, NM(270), SITE(106964));
if (less(({ const Value t158662 = S37_72928; ({ const Value t158663[] = {Value(1.0)}; invoke(t158662, NM(158), SITE(106965), t158663, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t158664[] = {S37_72928, Value(0.0), Value(3.8), Value(2.05), ({ const Value t158665 = S37_72928; ({ const Value t158666[] = {G.CLOTHS_2477, Value(2.0)}; invoke(t158665, NM(1063), SITE(106966), t158666, uint32_t(2)); }); })}; call(G.tarp_6802, undefined, t158664, uint32_t(5)); });
} else {
(void)({ const Value t158667[] = {S37_72928, Value(0.1), ({ const Value t158668 = S37_72928; ({ const Value t158669[] = {G.CLOTHS_2477, Value(2.0)}; invoke(t158668, NM(1063), SITE(106967), t158669, uint32_t(2)); }); }), made(SHAPE(1826), {G.WHITE12_2474})}; call(G.sunshade_6803, undefined, t158667, uint32_t(4)); });
}
(void)({ const Value t158670[] = {S37_72928, Value(0.0), Value(3.4), Value(0.66)}; call(G.board5_2482, undefined, t158670, uint32_t(4)); });
(void)({ const Value t158671 = S37_72928; ({ const Value t158672[] = {Value(function(w11823, "", 0, {S37_72928}, 2))}; invoke(t158671, NM(585), SITE(106968), t158672, uint32_t(1)); }); });
(void)({ const Value t158673[] = {S37_72928, Value(0.3)}; call(G.seller_2491, undefined, t158673, uint32_t(2)); });
(void)({ const Value t158674[] = {S37_72928, listed({Value((-2.2)), Value(1.9)})}; call(G.buyers_2492, undefined, t158674, uint32_t(2)); });
(void)({ const Value t158675 = S37_72928; ({ const Value t158676[] = {Value(0.0), Value(1.9)}; invoke(t158675, NM(1584), SITE(106969), t158676, uint32_t(2)); }); });
return undefined;
}
// lanterns 76313
Value w11866(const Call& c) { Globals& G = *now_; (void)c;     Value S37_73066 = c[0]; 
const Value t159131 = S37_73066; needObject(t159131); Value P15_73067 = get(t159131, NM(794), SITE(107230)); Value mat5_73068 = get(t159131, NM(270), SITE(107231)); Value K_73069 = get(t159131, NM(1130), SITE(107232));
(void)({ const Value t159132 = P15_73067; ({ const Value t159133[] = {listed({listed({listed({Value((-1.9)), Value(0.0)}), listed({Value((-1.9)), Value(2.4)})}), listed({listed({Value(1.9), Value(0.0)}), listed({Value(1.9), Value(2.4)})}), listed({listed({Value((-2.0)), Value(2.35)}), listed({Value(2.0), Value(2.35)})})}), get(S37_73066, NM(785), SITE(107233)), get(S37_73066, NM(679), SITE(107234))}; invoke(t159132, NM(276), SITE(107235), t159133, uint32_t(3)); }); });
{ double e_73070 = 0.0;
for (; (e_73070 < 5.0); (e_73070 = (e_73070 + 1.0))) {
{
double x_73071 = ((-1.5) + (e_73070 * 0.76)); double h4_73072 = (1.9 - (0.28 * double(i32(e_73070) & i32(1.0)))); Value q2_73073 = ({ Value t159135 = listed({listed({Value(206.0), Value(164.0), Value(84.0)}), listed({Value(186.0), Value(120.0), Value(74.0)}), listed({Value(120.0), Value(150.0), Value(150.0)})}); element(t159135, Jmod(e_73070, 3.0)); });
(void)({ const Value t159136 = P15_73067; ({ const Value t159137[] = {listed({listed({listed({Value(x_73071), Value(2.35)}), listed({Value(x_73071), Value((h4_73072 + 0.26))})})}), get(S37_73066, NM(269), SITE(107236)), Value(0.8)}; invoke(t159136, NM(276), SITE(107237), t159137, uint32_t(3)); }); });
(void)({ const Value t159138 = P15_73067; ({ const Value t159139[] = {listed({listed({Value((x_73071 - 0.09)), Value((h4_73072 - 0.3))}), listed({Value((x_73071 - 0.2)), Value(h4_73072)}), listed({Value((x_73071 - 0.1)), Value((h4_73072 + 0.26))}), listed({Value((x_73071 + 0.1)), Value((h4_73072 + 0.26))}), listed({Value((x_73071 + 0.2)), Value(h4_73072)}), listed({Value((x_73071 + 0.09)), Value((h4_73072 - 0.3))})}), ({ const Value t159140 = K_73069; ({ const Value t159141[] = {({ const Value t159142 = K_73069; ({ const Value t159143[] = {({ const Value t159144 = get(K_73069, NM(192), SITE(107238)); ({ const Value t159145[] = {q2_73073}; invoke(t159144, NM(297), SITE(107239), t159145, uint32_t(1)); }); }), listed({Value(255.0), Value(200.0), Value(110.0)}), Value(({ double t159146 = (0.8 * num(get(S37_73066, NM(225), SITE(107240)))); (t159146 * num(get(S37_73066, NM(581), SITE(107241)))); }))}; invoke(t159142, NM(264), SITE(107242), t159143, uint32_t(3)); }); })}; invoke(t159140, NM(263), SITE(107243), t159141, uint32_t(1)); }); })}; invoke(t159138, NM(275), SITE(107244), t159139, uint32_t(2)); }); });
if (less(get(S37_73066, NM(225), SITE(107245)), Value(0.03), 1)) {
(void)({ const Value t159147[] = {K_73069, ({ const Value t159148 = P15_73067; ({ const Value t159149[] = {Value(x_73071)}; invoke(t159148, NM(114), SITE(107246), t159149, uint32_t(1)); }); }), ({ const Value t159150 = P15_73067; ({ const Value t159151[] = {Value(h4_73072)}; invoke(t159150, NM(271), SITE(107247), t159151, uint32_t(1)); }); }), Value((1.3 * num(get(S37_73066, NM(265), SITE(107248))))), listed({Value(255.0), Value(180.0), Value(90.0)}), Value(({ double t159152 = (0.34 * num(get(S37_73066, NM(225), SITE(107249)))); (t159152 * num(get(S37_73066, NM(581), SITE(107250)))); }))}; call(G.glow2_2166, undefined, t159147, uint32_t(6)); });
}
}
} }
(void)({ const Value t159153 = S37_73066; ({ const Value t159154[] = {Value(function(w11867, "", 0, {P15_73067, mat5_73068, S37_73066}, 2))}; invoke(t159153, NM(585), SITE(107251), t159154, uint32_t(1)); }); });
(void)({ const Value t159155[] = {S37_73066, Value(0.0), Value(3.8), Value(0.5)}; call(G.board5_2482, undefined, t159155, uint32_t(4)); });
(void)({ const Value t159156[] = {S37_73066, Value(2.5)}; call(G.seller_2491, undefined, t159156, uint32_t(2)); });
(void)({ const Value t159157[] = {S37_73066, listed({Value((-0.6))})}; call(G.buyers_2492, undefined, t159157, uint32_t(2)); });
return undefined;
}
// foot4 77473
Value w11960(const Call& c) { (void)c;     Value K_73463 = c[0]; Value X_73464 = c[1]; Value z_73465 = c[2]; 
return listed({({ const Value t159936 = K_73463; ({ const Value t159937[] = {X_73464, z_73465}; invoke(t159936, NM(323), SITE(107642), t159937, uint32_t(2)); }); }), ({ Value t159944 = ({ const Value t159938 = K_73463; ({ const Value t159939[] = {(less(z_73465, Value(52.0), 0) ? ({ const Value t159940 = get(K_73463, NM(150), SITE(107643)); ({ const Value t159941[] = {X_73464}; invoke(t159940, NM(42), SITE(107644), t159941, uint32_t(1)); }); }) : ({ const Value t159942 = get(K_73463, NM(79), SITE(107645)); ({ const Value t159943[] = {X_73464, z_73465}; invoke(t159942, NM(54), SITE(107646), t159943, uint32_t(2)); }); })), z_73465}; invoke(t159938, NM(324), SITE(107647), t159939, uint32_t(2)); }); }); add(t159944, Value((less(z_73465, Value(52.0), 0) ? 0.0 : 1.0))); }), Value(({ Value t159945 = get(K_73463, NM(202), SITE(107648)); (num(t159945) / num(add(z_73465, get(K_73463, NM(314), SITE(107649))))); }))});
}
// function 78302
Value w12023(const Call& c) { (void)c;     Value a2_74082 = c[0]; 
return listed({listed({a2_74082, Value(0.0)}), listed({a2_74082, Value(2.3)})});
}
// basketboats 78675
Value w12052(const Call& c) { Globals& G = *now_; (void)c;     Value K_74368 = c[0]; Value q2_74369 = c[1]; Value T5_74370 = c[2]; 
Value P15_74371 = ({ const Value t162637[] = {K_74368, get(T5_74370, NM(7), SITE(109472)), get(T5_74370, NM(8), SITE(109473)), get(T5_74370, NM(265), SITE(109474)), get(T5_74370, NM(269), SITE(109475))}; call(G.pen5_2513, undefined, t162637, uint32_t(5)); }); Value f3_74372 = get(T5_74370, NM(182), SITE(109476)); double n3_74373 = (3.0 + double(i32((num(({ const Value t162638 = T5_74370; ({ const Value t162639[] = {Value(1.0)}; invoke(t162638, NM(158), SITE(109477), t162639, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const double t162640 = 0.9; set(get(K_74368, NM(160), SITE(109478)), NM(183), Value(t162640), SITE(109479)); t162640; });
{ double j_74374 = 0.0;
for (; (j_74374 < n3_74373); (j_74374 = (j_74374 + 1.0))) {
{
double a2_74375 = ((j_74374 - (n3_74373 / 2.0)) * 2.6);
(void)({ const Value t162642 = P15_74371; ({ const Value t162643[] = {listed({listed({Value((a2_74375 - 1.05)), Value(0.0)}), listed({Value((a2_74375 - 1.0)), Value(0.82), Value(a2_74375), Value(0.85)}), listed({Value((a2_74375 + 1.0)), Value(0.82), Value((a2_74375 + 1.05)), Value(0.0)})}), ({ const Value t162644[] = {listed({Value(172.0), Value(136.0), Value(92.0)})}; call(f3_74372, undefined, t162644, uint32_t(1)); })}; invoke(t162642, NM(513), SITE(109480), t162643, uint32_t(2)); }); });
if (less(get(T5_74370, NM(265), SITE(109481)), Value(3.4), 1)) {
for (Walk t162645(listed({Value((-0.6)), Value((-0.2)), Value(0.2), Value(0.6)})); t162645.next();) { Value u_74376 = t162645.now();
(void)({ const Value t162646 = P15_74371; ({ const Value t162647[] = {listed({listed({add(Value(a2_74375), u_74376), Value(0.02)}), listed({Value((a2_74375 + (num(u_74376) * 0.7))), Value(0.5), Value((a2_74375 + (num(u_74376) * 0.3))), Value(0.82)})}), null, ({ const Value t162648 = K_74368; ({ const Value t162649[] = {G.BLACK11_2505, Value(0.2)}; invoke(t162648, NM(263), SITE(109482), t162649, uint32_t(2)); }); })}; invoke(t162646, NM(513), SITE(109483), t162647, uint32_t(3)); }); });
}
}
}
} }
{
Value X_74377 = ({ Value t162650 = add(get(q2_74369, NM(78), SITE(109484)), Value(7.0)); add(t162650, Value((3.0 * std::sin((num(get(K_74368, NM(154), SITE(109485))) * 0.1))))); }); const Value t162652 = listOf(({ const Value t162651[] = {K_74368, X_74377, get(q2_74369, NM(139), SITE(109486))}; call(G.foot4_2560, undefined, t162651, uint32_t(3)); })); Value x_74378 = element(t162652, 0.0); Value y_74379 = element(t162652, 1.0); Value m3_74380 = element(t162652, 2.0); Value Q6_74381 = ({ const Value t162653[] = {K_74368, x_74378, y_74379, m3_74380, get(T5_74370, NM(269), SITE(109487))}; call(G.pen5_2513, undefined, t162653, uint32_t(5)); });
(void)({ const Value t162654 = K_74368; ({ const Value t162655[] = {X_74377, get(q2_74369, NM(139), SITE(109488)), ({ Obj* t162656 = object(3); copyInto(t162656, ({ const Value t162657 = K_74368; ({ const Value t162658[] = {get(q2_74369, NM(141), SITE(109489))}; invoke(t162657, NM(379), SITE(109490), t162658, uint32_t(1)); }); })); t162656->put(NM(142), Value((num(get(K_74368, NM(154), SITE(109491))) * 2.4))); t162656->put(NM(145), Value(((std::cos((num(get(K_74368, NM(154), SITE(109492))) * 0.1)) > 0.0) ? 1.0 : (-1.0)))); Value{t162656}; })}; invoke(t162654, NM(157), SITE(109493), t162655, uint32_t(3)); }); });
(void)({ const Value t162659 = Q6_74381; ({ const Value t162660[] = {listed({listed({Value((-1.05)), Value(1.3)}), listed({Value((-1.0)), Value(2.2), Value(0.0), Value(2.2)}), listed({Value(1.0), Value(2.2), Value(1.05), Value(1.3)})}), ({ const Value t162661[] = {listed({Value(180.0), Value(144.0), Value(98.0)})}; call(f3_74372, undefined, t162661, uint32_t(1)); })}; invoke(t162659, NM(513), SITE(109494), t162660, uint32_t(2)); }); });
}
return undefined;
}
// oilpalm 79209
Value w12085(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t163108[] = {Value(6.0), ({ const Value t163109[] = {G.oilpalm_2595}; call(G.mid3_2542, undefined, t163109, uint32_t(1)); })}; call(G.set7_2521, undefined, t163108, uint32_t(2)); });
}
// function 79858
Value w12100(const Call& c) { (void)c;   const double b_74649 = num(c.fn->held_()[0]);  Value e_74650 = c[0]; 
return listed({listed({listed({Value((b_74649 + (num(e_74650) * 4.0))), Value(0.3)}), listed({Value((b_74649 + (num(e_74650) * 4.0))), Value(0.9)})}), listed({listed({Value(b_74649), Value((0.4 + (double(i32(num(e_74650)) & i32(1.0)) * 0.4)))}), listed({Value((b_74649 + 12.0)), Value((0.4 + (double(i32(num(e_74650)) & i32(1.0)) * 0.4)))})})});
}
// lot 81310
Value w12212(const Call& c) { Globals& G = *now_; (void)c;     Value raw_75530 = c[0]; Value i_75531 = c[1]; 
Value own9_75533 = f12213(i_75531, raw_75530);
if (!truthy(double(i32(num(i_75531)) & i32(1.0)))) {
return ({ const Value t165801[] = {i_75531}; call(raw_75530, undefined, t165801, uint32_t(1)); });
}
Value by3_75534 = listed({f12213(Value((num(i_75531) - 1.0)), raw_75530), f12213(add(i_75531, Value(1.0)), raw_75530)});
Value k_75535 = own9_75533;
while (truthy(({ const Value t165802 = by3_75534; ({ const Value t165803[] = {k_75535}; invoke(t165802, NM(306), SITE(111364), t165803, uint32_t(1)); }); }))) {
(void)(k_75535 = Value(Jmod(num(add(k_75535, Value(1.0))), 6.0)));
}
return (equal(k_75535, own9_75533) ? ({ const Value t165804[] = {i_75531}; call(raw_75530, undefined, t165804, uint32_t(1)); }) : Value((num(({ Value t165805 = G.LOTS2_2648; element(t165805, k_75535); })) - 0.03)));
}
// function 82360
Value w12311(const Call& c) { Globals& G = *now_; (void)c;   const Value K_76215 = c.fn->held_()[0]; const Value q2_76216 = c.fn->held_()[1]; const double dir_76218 = num(c.fn->held_()[2]); const Value u_76219 = c.fn->held_()[3]; const Value T5_76217 = c.fn->held_()[4]; const Value f3_76221 = c.fn->held_()[5];   
(void)({ Value t167949 = ({ Value t167948 = get(q2_76216, NM(78), SITE(112678)); add(t167948, Value((dir_76218 * num(add(u_76219, Value(2.2)))))); }); Value t167950 = get(q2_76216, NM(139), SITE(112679)); Value t167951 = get(q2_76216, NM(141), SITE(112680)); f3033(K_76215, t167949, t167950, t167951, Value(dir_76218), Value((num(u_76219) * 4.0))); });
{ double j_76222 = 0.0;
for (; (j_76222 < 2.0); (j_76222 = (j_76222 + 1.0))) {
{
Value X_76223 = ({ Value t167953 = get(q2_76216, NM(78), SITE(112681)); add(t167953, Value((dir_76218 * (num(u_76219) - (j_76222 * 2.8))))); }); const Value t167955 = listOf(({ const Value t167954[] = {K_76215, X_76223, get(q2_76216, NM(139), SITE(112682))}; call(G.foot4_2560, undefined, t167954, uint32_t(3)); })); Value x_76224 = element(t167955, 0.0); Value y_76225 = element(t167955, 1.0); Value m3_76226 = element(t167955, 2.0); Value P15_76227 = ({ const Value t167956[] = {K_76215, x_76224, y_76225, m3_76226, get(T5_76217, NM(269), SITE(112683)), Value(dir_76218)}; call(G.pen5_2513, undefined, t167956, uint32_t(6)); });
(void)({ const Value t167957 = K_76215; ({ const Value t167958[] = {TX(8111), X_76223, get(q2_76216, NM(139), SITE(112684)), made(SHAPE(1866), {Value(dir_76218), Value(({ double t167959 = (num(u_76219) * 1.8); (t167959 + j_76222); })), ({ Value t167960 = get(K_76215, NM(154), SITE(112685)); add(t167960, Value(j_76222)); }), (truthy(j_76222) ? TX(8251) : TX(8250)), Value(1.14)})}; invoke(t167957, NM(1087), SITE(112686), t167958, uint32_t(4)); }); });
(void)({ const Value t167961 = P15_76227; ({ const Value t167962[] = {listed({listed({Value((-0.6)), Value(0.7)}), listed({Value((-0.8)), Value(1.5), Value((-0.3)), Value(1.7)}), listed({Value(0.3), Value(1.7), Value(0.5), Value(1.4)}), listed({Value(0.5), Value(0.8), Value(0.4), Value(0.7)})}), ({ const Value t167963[] = {listed({Value(226.0), Value(218.0), Value(198.0)})}; call(f3_76221, undefined, t167963, uint32_t(1)); })}; invoke(t167961, NM(513), SITE(112687), t167962, uint32_t(2)); }); });
(void)({ const Value t167964 = P15_76227; ({ const Value t167965[] = {listed({listed({listed({Value((-0.66)), Value(1.1)}), listed({Value(0.5), Value(1.1)})})}), get(T5_76217, NM(269), SITE(112688)), Value(0.7)}; invoke(t167964, NM(276), SITE(112689), t167965, uint32_t(3)); }); });
}
} }
return undefined;
}
// species 83506
Value w12375(const Call& c) { (void)c;     Value r_76403 = c[0]; 
return (less(r_76403, Value(0.66), 0) ? listed({TX(2123), Value(8.0), Value(16.0)}) : (less(r_76403, Value(0.8), 0) ? listed({TX(2060), Value(7.0), Value(12.0)}) : (less(r_76403, Value(0.92), 0) ? listed({TX(8274), Value(2.4), Value(4.2)}) : listed({TX(97), Value(1.0), Value(2.4)}))));
}
// cinema 85934
Value w12573(const Call& c) { Globals& G = *now_; (void)c;     Value K_77216 = c[0]; Value i_77217 = c[1]; Value T5_77218 = c[2]; 
Value P15_77219 = ({ const Value t170032[] = {K_77216, i_77217, T5_77218}; call(G.begin_2758, undefined, t170032, uint32_t(3)); }); Value mat5_77220 = ({ const Value t170033[] = {K_77216}; call(G.near6_2510, undefined, t170033, uint32_t(1)); }); const Value t170034 = K_77216; needObject(t170034); Value c2_77221 = get(t170034, NM(160), SITE(113800)); Value L3_77222 = get(t170034, NM(192), SITE(113801)); Value time_77223 = get(t170034, NM(154), SITE(113802)); Value col_77224 = ({ Value t170036 = G.NEON3_2508; element(t170036, ({ Value t170035 = G.TUBES_2753; element(t170035, Jmod(num(get(i_77217, NM(137), SITE(113803))), 3.0)); })); }); Value wall5_77225 = ({ const Value t170037[] = {({ Value t170038 = G.PASTEL_2751; element(t170038, Jmod(double(i32(num(get(i_77217, NM(137), SITE(113804)))) >> (u32(3.0) & 31)), 8.0)); })}; call(mat5_77220, undefined, t170037, uint32_t(1)); });
(void)({ const Value t170039 = P15_77219; ({ const Value t170040[] = {Value((-14.0)), Value(0.0), Value(28.0), Value(9.4), wall5_77225}; invoke(t170039, NM(113), SITE(113805), t170040, uint32_t(5)); }); });
(void)({ const Value t170041 = P15_77219; ({ const Value t170042[] = {listed({listed({Value((-5.0)), Value(9.4)}), listed({Value((-5.0)), Value(11.4)}), listed({Value((-3.0)), Value(11.4)}), listed({Value((-3.0)), Value(13.0)}), listed({Value(3.0), Value(13.0)}), listed({Value(3.0), Value(11.4)}), listed({Value(5.0), Value(11.4)}), listed({Value(5.0), Value(9.4)})}), wall5_77225}; invoke(t170041, NM(275), SITE(113806), t170042, uint32_t(2)); }); });
(void)({ const Value t170043 = P15_77219; ({ const Value t170044[] = {({ const Value t170045 = listed({Value((-12.0)), Value((-10.0)), Value((-8.0)), Value(8.0), Value(10.0), Value(12.0)}); ({ const Value t170046[] = {Value(function(w12574, "", 1, {}, 2))}; invoke(t170045, NM(16), SITE(113807), t170046, uint32_t(1)); }); }), ({ const Value t170047[] = {({ Value t170048 = G.TRIM_2752; element(t170048, Jmod(num(get(i_77217, NM(137), SITE(113808))), 5.0)); })}; call(mat5_77220, undefined, t170047, uint32_t(1)); }), Value(Jmax(1.0, (0.3 * num(get(T5_77218, NM(265), SITE(113809))))))}; invoke(t170043, NM(276), SITE(113810), t170044, uint32_t(3)); }); });
(void)({ const Value t170049 = P15_77219; ({ const Value t170050[] = {listed({listed({Value((-1.4)), Value(5.0)}), listed({Value((-1.7)), Value(19.0)}), listed({Value(0.0), Value(20.6)}), listed({Value(1.7), Value(19.0)}), listed({Value(1.4), Value(5.0)})}), ({ const Value t170051[] = {listed({Value(200.0), Value(84.0), Value(90.0)})}; call(mat5_77220, undefined, t170051, uint32_t(1)); })}; invoke(t170049, NM(275), SITE(113811), t170050, uint32_t(2)); }); });
Value t_77226 = listed({TX(17), TX(1708), TX(1709), TX(1708), TX(1972), TX(17), TX(6920)}); double n3_77227 = 7.0;
{ double e_77229 = 0.0;
for (; (e_77229 < n3_77227); (e_77229 = (e_77229 + 1.0))) {
(void)({ const Value t170053[] = {K_77216, P15_77219, element(t_77226, e_77229), Value(0.0), Value((16.9 - (e_77229 * 1.75))), Value(1.5), col_77224, Value((({ double t170054 = Jmod(std::floor((num(time_77223) * 3.0)), 24.0); (t170054 == e_77229); }) ? 0.5 : 1.0))}; call(G.neonText2_2516, undefined, t170053, uint32_t(8)); });
} }
(void)({ const Value t170055[] = {K_77216, P15_77219, listed({listed({listed({Value((-1.9)), Value(5.4)}), listed({Value((-2.1)), Value(19.2)}), listed({Value(0.0), Value(21.1)}), listed({Value(2.1), Value(19.2)}), listed({Value(1.9), Value(5.4)})})}), get(G.NEON3_2508, NM(1042), SITE(113812)), Value(1.4)}; call(G.tube4_2515, undefined, t170055, uint32_t(5)); });
(void)({ const Value t170056 = P15_77219; ({ const Value t170057[] = {Value((-9.5)), Value(3.4), Value(19.0), Value(1.9), ({ const Value t170058[] = {listed({Value(240.0), Value(236.0), Value(224.0)})}; call(mat5_77220, undefined, t170058, uint32_t(1)); })}; invoke(t170056, NM(113), SITE(113813), t170057, uint32_t(5)); }); });
(void)({ const Value t170061 = ({ const Value t170059 = K_77216; ({ const Value t170060[] = {listed({Value(255.0), Value(250.0), Value(230.0)}), Value((0.8 * num(get(L3_77222, NM(224), SITE(113814)))))}; invoke(t170059, NM(263), SITE(113815), t170060, uint32_t(2)); }); }); set(c2_77221, NM(27), t170061, SITE(113816)); t170061; });
(void)({ const Value t170062 = c2_77221; ({ const Value t170063[] = {({ const Value t170064 = P15_77219; ({ const Value t170065[] = {Value((-9.3))}; invoke(t170064, NM(114), SITE(113817), t170065, uint32_t(1)); }); }), ({ const Value t170066 = P15_77219; ({ const Value t170067[] = {Value(5.1)}; invoke(t170066, NM(271), SITE(113818), t170067, uint32_t(1)); }); }), Value((18.6 * num(get(T5_77218, NM(265), SITE(113819))))), Value((1.5 * num(get(T5_77218, NM(265), SITE(113820)))))}; invoke(t170062, NM(46), SITE(113821), t170063, uint32_t(4)); }); });
(void)({ const Value t170068 = P15_77219; ({ const Value t170069[] = {({ Value t170070 = listed({TX(8413), TX(8414), TX(8415)}); element(t170070, Jmod(num(get(i_77217, NM(137), SITE(113822))), 3.0)); }), Value(0.0), Value(4.35), Value(0.74), ({ const Value t170071 = K_77216; ({ const Value t170072[] = {listed({Value(34.0), Value(36.0), Value(44.0)})}; invoke(t170071, NM(263), SITE(113823), t170072, uint32_t(1)); }); })}; invoke(t170068, NM(39), SITE(113824), t170069, uint32_t(5)); }); });
(void)({ const Value t170073 = P15_77219; ({ const Value t170074[] = {TX(8416), Value(0.0), Value(3.62), Value(0.5), ({ const Value t170075 = K_77216; ({ const Value t170076[] = {listed({Value(150.0), Value(44.0), Value(44.0)})}; invoke(t170075, NM(263), SITE(113825), t170076, uint32_t(1)); }); })}; invoke(t170073, NM(39), SITE(113826), t170074, uint32_t(5)); }); });
(void)({ const Value t170077[] = {K_77216, P15_77219, ({ const Value t170078 = global(NM(175), SITE(113827)); ({ const Value t170079[] = {made(SHAPE(12), {Value(20.0)}), Value(function(w12575, "", 2, {}, 2))}; invoke(t170078, NM(131), SITE(113828), t170079, uint32_t(2)); }); }), listed({Value(255.0), Value(226.0), Value(160.0)}), Value((0.6 + (0.4 * std::sin((num(time_77223) * 6.0))))), Value(0.5)}; call(G.lampRow_2569, undefined, t170077, uint32_t(6)); });
(void)({ const Value t170080 = P15_77219; ({ const Value t170081[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(3.1), ({ const Value t170082 = K_77216; ({ const Value t170083[] = {({ const Value t170084 = K_77216; ({ const Value t170085[] = {({ const Value t170086 = L3_77222; ({ const Value t170087[] = {listed({Value(58.0), Value(52.0), Value(50.0)})}; invoke(t170086, NM(297), SITE(113829), t170087, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.8 * num(get(L3_77222, NM(224), SITE(113830)))))}; invoke(t170084, NM(264), SITE(113831), t170085, uint32_t(3)); }); })}; invoke(t170082, NM(263), SITE(113832), t170083, uint32_t(1)); }); })}; invoke(t170080, NM(113), SITE(113833), t170081, uint32_t(5)); }); });
(void)({ const Value t170088 = P15_77219; ({ const Value t170089[] = {Value((-1.2)), Value(0.0), Value(2.4), Value(2.3), ({ const Value t170090[] = {listed({Value(210.0), Value(186.0), Value(120.0)})}; call(mat5_77220, undefined, t170090, uint32_t(1)); })}; invoke(t170088, NM(113), SITE(113834), t170089, uint32_t(5)); }); });
{ double e_77232 = 0.0;
for (; (e_77232 < 4.0); (e_77232 = (e_77232 + 1.0))) {
(void)({ const Value t170092 = K_77216; ({ const Value t170093[] = {Value(({ double t170094 = (num(get(i_77217, NM(78), SITE(113835))) - 5.4); (t170094 + (e_77232 * 1.1)); })), Value((num(get(i_77217, NM(139), SITE(113836))) - 1.6)), ({ Obj* t170095 = object(2); copyInto(t170095, ({ const Value t170096 = K_77216; ({ const Value t170097[] = {Value(({ double t170098 = Jmod(num(get(i_77217, NM(137), SITE(113837))), 91.0); (t170098 + e_77232); }))}; invoke(t170096, NM(379), SITE(113838), t170097, uint32_t(1)); }); })); t170095->put(NM(145), Value(1.0)); Value{t170095}; })}; invoke(t170092, NM(157), SITE(113839), t170093, uint32_t(3)); }); });
} }
(void)({ const Value t170099[] = {K_77216, i_77217, Value((num(get(i_77217, NM(139), SITE(113840))) - 5.0)), listed({listed({Value(9.0), Value(0.0), TX(8417), Value(1.0)})})}; call(G.cars4_2761, undefined, t170099, uint32_t(4)); });
return undefined;
}
// vulturemeal 86926
Value w12666(const Call& c) { Globals& G = *now_; (void)c;     Value K_77925 = c[0]; Value q2_77926 = c[1]; Value T5_77927 = c[2]; 
{ double j_77928 = 0.0;
for (; (j_77928 < 4.0); (j_77928 = (j_77928 + 1.0))) {
{
Value P15_77929 = ({ const Value t172384[] = {K_77925, ({ Value t172386 = get(T5_77927, NM(7), SITE(115257)); add(t172386, Value(({ double t172385 = ((j_77928 - 1.5) * 0.8); (t172385 * num(get(T5_77927, NM(265), SITE(115258)))); }))); }), get(T5_77927, NM(8), SITE(115259)), get(T5_77927, NM(265), SITE(115260)), get(T5_77927, NM(269), SITE(115261)), Value((truthy(double(i32(j_77928) & i32(1.0))) ? (-1.0) : 1.0))}; call(G.pen5_2513, undefined, t172384, uint32_t(6)); }); double peck_77930 = (Jmax(0.0, std::sin(({ double t172387 = (num(get(K_77925, NM(154), SITE(115262))) * 2.0); (t172387 + (j_77928 * 2.0)); }))) * 0.2);
(void)({ const Value t172388 = P15_77929; ({ const Value t172389[] = {listed({listed({listed({Value(0.12), Value(0.48)}), listed({Value(0.34), Value((0.5 - peck_77930))})})}), ({ const Value t172390 = T5_77927; ({ const Value t172391[] = {listed({Value(112.0), Value(92.0), Value(90.0)})}; invoke(t172390, NM(182), SITE(115263), t172391, uint32_t(1)); }); }), Value(Jmax(1.4, (0.1 * num(get(T5_77927, NM(265), SITE(115264))))))}; invoke(t172388, NM(276), SITE(115265), t172389, uint32_t(3)); }); });
(void)({ const Value t172392 = P15_77929; ({ const Value t172393[] = {Value(0.38), Value((0.52 - peck_77930)), Value(0.06), ({ const Value t172394 = T5_77927; ({ const Value t172395[] = {listed({Value(122.0), Value(98.0), Value(96.0)})}; invoke(t172394, NM(182), SITE(115266), t172395, uint32_t(1)); }); }), Value(false)}; invoke(t172392, NM(262), SITE(115267), t172393, uint32_t(5)); }); });
(void)({ const Value t172396 = P15_77929; ({ const Value t172397[] = {listed({listed({listed({Value(0.42), Value((0.52 - peck_77930))}), listed({Value(0.52), Value((0.45 - peck_77930))})})}), ({ const Value t172398 = T5_77927; ({ const Value t172399[] = {listed({Value(206.0), Value(198.0), Value(182.0)})}; invoke(t172398, NM(182), SITE(115268), t172399, uint32_t(1)); }); }), Value(1.1)}; invoke(t172396, NM(276), SITE(115269), t172397, uint32_t(3)); }); });
(void)({ const Value t172400 = P15_77929; ({ const Value t172401[] = {listed({listed({Value((-0.52)), Value(0.16)}), listed({Value((-0.34)), Value(0.54), Value(0.02), Value(0.6)}), listed({Value(0.24), Value(0.62), Value(0.24), Value(0.42)}), listed({Value(0.14), Value(0.2), Value((-0.04)), Value(0.16)}), listed({Value((-0.3)), Value(0.1), Value((-0.52)), Value(0.16)})}), ({ const Value t172402 = T5_77927; ({ const Value t172403[] = {listed({Value(48.0), Value(46.0), Value(48.0)})}; invoke(t172402, NM(182), SITE(115270), t172403, uint32_t(1)); }); })}; invoke(t172400, NM(513), SITE(115271), t172401, uint32_t(2)); }); });
(void)({ const Value t172404 = P15_77929; ({ const Value t172405[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.2)})}), listed({listed({Value(0.1), Value(0.0)}), listed({Value(0.1), Value(0.2)})})}), get(T5_77927, NM(269), SITE(115272))}; invoke(t172404, NM(276), SITE(115273), t172405, uint32_t(2)); }); });
}
} }
return undefined;
}
// armadillo 87007
Value w12679(const Call& c) { Globals& G = *now_; (void)c;     Value K_77994 = c[0]; Value q2_77995 = c[1]; Value T5_77996 = c[2]; 
const Value t172610 = listOf(({ const Value t172606[] = {({ Value t172609 = get(K_77994, NM(154), SITE(115401)); add(t172609, Value((num(({ const Value t172607 = T5_77996; ({ const Value t172608[] = {Value(2.0)}; invoke(t172607, NM(158), SITE(115402), t172608, uint32_t(1)); }); })) * 30.0))); }), Value(0.7), Value(12.0)}; call(G.turn_2791, undefined, t172606, uint32_t(3)); })); Value at15_77997 = element(t172610, 0.0); Value dir_77998 = element(t172610, 1.0); Value P15_77999 = ({ const Value t172611[] = {K_77994, ({ Value t172612 = get(T5_77996, NM(7), SITE(115403)); add(t172612, Value((num(at15_77997) * num(get(T5_77996, NM(265), SITE(115404)))))); }), get(T5_77996, NM(8), SITE(115405)), get(T5_77996, NM(265), SITE(115406)), get(T5_77996, NM(269), SITE(115407)), dir_77998}; call(G.pen5_2513, undefined, t172611, uint32_t(6)); });
Value g_78000 = ({ const Value t172613 = T5_77996; ({ const Value t172614[] = {listed({Value(148.0), Value(134.0), Value(120.0)})}; invoke(t172613, NM(182), SITE(115408), t172614, uint32_t(1)); }); }); double s2_78001 = (0.05 * std::sin((num(get(K_77994, NM(154), SITE(115409))) * 7.0)));
for (Walk t172615(listed({listed({Value((-0.18)), Value(1.0)}), listed({Value((-0.1)), Value((-1.0))}), listed({Value(0.12), Value((-1.0))}), listed({Value(0.2), Value(1.0)})})); t172615.next();) { const Value t172616 = listOf(t172615.now()); Value a2_78002 = element(t172616, 0.0); Value e_78003 = element(t172616, 1.0);
(void)({ const Value t172617 = P15_77999; ({ const Value t172618[] = {listed({listed({listed({a2_78002, Value(0.12)}), listed({add(a2_78002, Value((s2_78001 * num(e_78003)))), Value(0.01)})})}), g_78000, Value(Jmax(1.2, (0.05 * num(get(T5_77996, NM(265), SITE(115410))))))}; invoke(t172617, NM(276), SITE(115411), t172618, uint32_t(3)); }); });
}
(void)({ const Value t172619 = P15_77999; ({ const Value t172620[] = {listed({listed({listed({Value((-0.22)), Value(0.14)}), listed({Value((-0.4)), Value(0.06)}), listed({Value((-0.56)), Value(0.04)})})}), g_78000, Value(Jmax(1.0, (0.035 * num(get(T5_77996, NM(265), SITE(115412))))))}; invoke(t172619, NM(276), SITE(115413), t172620, uint32_t(3)); }); });
(void)({ const Value t172621 = P15_77999; ({ const Value t172622[] = {listed({listed({Value(0.22), Value(0.2)}), listed({Value(0.3), Value(0.22)}), listed({Value(0.31), Value(0.31)}), listed({Value(0.36), Value(0.22)}), listed({Value(0.42), Value(0.16)}), listed({Value(0.54), Value(0.07)}), listed({Value(0.4), Value(0.07)}), listed({Value(0.24), Value(0.1)})}), g_78000}; invoke(t172621, NM(275), SITE(115414), t172622, uint32_t(2)); }); });
(void)({ const Value t172623 = P15_77999; ({ const Value t172624[] = {listed({listed({Value((-0.26)), Value(0.08)}), listed({Value((-0.28)), Value(0.3), Value((-0.04)), Value(0.34)}), listed({Value(0.2), Value(0.36), Value(0.28), Value(0.1)}), listed({Value(0.0), Value(0.05), Value((-0.26)), Value(0.08)})}), g_78000}; invoke(t172623, NM(513), SITE(115415), t172624, uint32_t(2)); }); });
(void)({ const Value t172625 = P15_77999; ({ const Value t172626[] = {listed({listed({listed({Value((-0.1)), Value(0.1)}), listed({Value((-0.1)), Value(0.32)})}), listed({listed({Value((-0.01)), Value(0.09)}), listed({Value(0.0), Value(0.33)})}), listed({listed({Value(0.08), Value(0.1)}), listed({Value(0.1), Value(0.31)})})}), ({ const Value t172627 = K_77994; ({ const Value t172628[] = {G.BLACK14_2749, Value(0.4)}; invoke(t172627, NM(263), SITE(115416), t172628, uint32_t(2)); }); }), Value(0.8)}; invoke(t172625, NM(276), SITE(115417), t172626, uint32_t(3)); }); });
return undefined;
}
// towngate 88435
Value w12762(const Call& c) { Globals& G = *now_; (void)c;     Value K_78489 = c[0]; Value i_78490 = c[1]; Value T5_78491 = c[2]; 
Value P15_78492 = ({ const Value t173974[] = {K_78489, i_78490, T5_78491}; call(G.PT3_2823, undefined, t173974, uint32_t(3)); }); Value mat5_78493 = ({ const Value t173975[] = {K_78489}; call(G.near6_2510, undefined, t173975, uint32_t(1)); }); Value st4_78494 = ({ const Value t173976[] = {listed({Value(206.0), Value(194.0), Value(166.0)})}; call(mat5_78493, undefined, t173976, uint32_t(1)); });
for (Walk t173977(listed({Value((-1.0)), Value(1.0)})); t173977.next();) { Value d_78495 = t173977.now();
{
(void)({ const Value t173978 = P15_78492; ({ const Value t173979[] = {Value((less(d_78495, Value(0.0), 1) ? 4.6 : (-11.0))), Value(0.0), Value(6.4), Value(1.7), st4_78494}; invoke(t173978, NM(113), SITE(116198), t173979, uint32_t(5)); }); });
double x_78496 = (num(d_78495) * 3.4);
(void)({ const Value t173980 = P15_78492; ({ const Value t173981[] = {Value((x_78496 - 1.3)), Value(0.0), Value(2.6), Value(6.4), st4_78494}; invoke(t173980, NM(113), SITE(116199), t173981, uint32_t(5)); }); });
(void)({ const Value t173982 = P15_78492; ({ const Value t173983[] = {Value((x_78496 - 1.6)), Value(1.1), Value(3.2), Value(0.35), st4_78494}; invoke(t173982, NM(113), SITE(116200), t173983, uint32_t(5)); }); });
(void)({ const Value t173984 = P15_78492; ({ const Value t173985[] = {Value((x_78496 - 1.6)), Value(5.8), Value(3.2), Value(0.5), st4_78494}; invoke(t173984, NM(113), SITE(116201), t173985, uint32_t(5)); }); });
(void)({ const Value t173986 = P15_78492; ({ const Value t173987[] = {listed({listed({Value((x_78496 - 1.4)), Value(6.3)}), listed({Value(x_78496), Value(8.2)}), listed({Value((x_78496 + 1.4)), Value(6.3)})}), st4_78494}; invoke(t173986, NM(275), SITE(116202), t173987, uint32_t(2)); }); });
(void)({ const Value t173988 = P15_78492; ({ const Value t173989[] = {Value(x_78496), Value(8.7), Value(0.55), st4_78494}; invoke(t173988, NM(262), SITE(116203), t173989, uint32_t(4)); }); });
(void)({ const Value t173990 = P15_78492; ({ const Value t173991[] = {listed({listed({Value((x_78496 - 0.3)), Value(9.1)}), listed({Value((x_78496 - 0.2)), Value(9.6)}), listed({Value(x_78496), Value(9.3)}), listed({Value((x_78496 + 0.2)), Value(9.6)}), listed({Value((x_78496 + 0.3)), Value(9.1)})}), st4_78494}; invoke(t173990, NM(275), SITE(116204), t173991, uint32_t(2)); }); });
(void)({ const Value t173992 = P15_78492; ({ const Value t173993[] = {Value((less(d_78495, Value(0.0), 1) ? (x_78496 + 0.5) : (x_78496 + 0.5))), Value(0.0), Value(0.8), Value(5.8), ({ const Value t173994[] = {K_78489, Value(0.1)}; call(G.dark2_2824, undefined, t173994, uint32_t(2)); }), Value(false)}; invoke(t173992, NM(113), SITE(116205), t173993, uint32_t(6)); }); });
}
}
for (Walk t173995(listed({Value((-14.0)), Value(13.6)})); t173995.next();) { Value x_78497 = t173995.now();
(void)({ double t173997 = double(i32(num(add(get(i_78490, NM(137), SITE(116206)), x_78497))) & i32(1023.0)); f3061(K_78489, P15_78492, x_78497, Value(8.0), Value(t173997), ({ const Value t173996[] = {G.LEAF2_2818}; call(mat5_78493, undefined, t173996, uint32_t(1)); }), TX(2134)); });
}
(void)({ Value t173999 = get(i_78490, NM(137), SITE(116207)); f3061(K_78489, P15_78492, Value(19.0), Value(10.0), t173999, ({ const Value t173998[] = {G.OAK_2819}; call(mat5_78493, undefined, t173998, uint32_t(1)); }), TX(2125)); });
(void)({ const Value t174000[] = {K_78489, P15_78492, listed({listed({Value((-3.4)), Value(5.2)}), listed({Value(3.4), Value(5.2)})}), G.WARM18_2815, Value(1.0), Value(3.0)}; call(G.lampRow_2569, undefined, t174000, uint32_t(6)); });
return undefined;
}
// function 88537
Value w12770(const Call& c) { (void)c;     Value x_78556 = c[0]; 
return listed({listed({x_78556, Value(1.6)}), listed({x_78556, Value(4.6)})});
}
// inTown 89701
Value w12887(const Call& c) { (void)c;     Value K_79360 = c[0]; Value X_79361 = c[1]; Value t176727 = c[2]; if (t176727.undef()) t176727 = Value(60.0); Value e_79362 = t176727; 
return ({ const Value t176728 = get(K_79360, NM(218), SITE(117664)); ({ const Value t176729[] = {Value(function(w12888, "", 1, {X_79361, e_79362}, 2))}; invoke(t176728, NM(56), SITE(117665), t176729, uint32_t(1)); }); });
}
// function 91827
Value w13087(const Call& c) { (void)c;     Value p_80093 = c[0]; 
return element(p_80093, 0.0);
}
// basket 92389
Value w13155(const Call& c) { Globals& G = *now_; (void)c;     Value E2_80412 = c[0]; 
(void)({ const Value t178817 = E2_80412; ({ const Value t178818[] = {TX(8677), Value(2.6), Value(0.0), Value(4.0), Value(8.0)}; invoke(t178817, NM(477), SITE(118851), t178818, uint32_t(5)); }); });
if (less(get(E2_80412, NM(1067), SITE(118852)), Value(0.25), 0)) {
return undefined;
}
double T5_80413 = 7.0; double u_80414 = Jmod(num(({ Value t178821 = get(E2_80412, NM(153), SITE(118853)); add(t178821, Value((3.0 * num(({ const Value t178819 = E2_80412; ({ const Value t178820[] = {Value(4.0)}; invoke(t178819, NM(158), SITE(118854), t178820, uint32_t(1)); }); }))))); })), T5_80413);
Value fly3_80415 = ({ const Value t178822[] = {Value(((u_80414 - 2.0) / 3.2))}; call(G.clamp4_256, undefined, t178822, uint32_t(1)); }); double up6_80416 = (((u_80414 > 2.0) && (u_80414 < 5.2)) ? ({ double t178823 = ((((G.G9_2981 / 2.0) * 3.2) * 3.2) * num(fly3_80415)); (t178823 * (1.0 - num(fly3_80415))); }) : 0.0); Value x_80417 = ((u_80414 < 2.0) ? ({ const Value t178824[] = {Value((-3.0)), Value(1.6), Value((u_80414 / 2.0))}; call(G.mix3_257, undefined, t178824, uint32_t(3)); }) : ((u_80414 < 5.2) ? ({ const Value t178825[] = {Value(1.6), Value(3.4), fly3_80415}; call(G.mix3_257, undefined, t178825, uint32_t(3)); }) : ({ const Value t178826[] = {Value(3.4), Value(1.4), Value(((u_80414 - 5.2) / 1.8))}; call(G.mix3_257, undefined, t178826, uint32_t(3)); })));
(void)({ const Value t178827 = E2_80412; ({ const Value t178828[] = {Value(1.0), x_80417, made(SHAPE(1918), {(truthy(up6_80416) ? TX(361) : ({ 0.0; undefined; })), Value(!truthy(up6_80416)), (truthy(up6_80416) ? ({ 0.0; undefined; }) : Value((num(get(E2_80412, NM(153), SITE(118855))) * 7.0))), Value(((u_80414 > 5.2) ? (-1.0) : 1.0)), TX(8678), TX(7561), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(up6_80416)})}; invoke(t178827, NM(696), SITE(118856), t178828, uint32_t(3)); }); });
bool held6_80418 = (u_80414 < 3.6); Value bu_80419 = ({ const Value t178829[] = {Value(((u_80414 - 3.6) / 1.4))}; call(G.clamp4_256, undefined, t178829, uint32_t(1)); });
if (held6_80418) {
(void)({ const Value t178830[] = {E2_80412, add(x_80417, Value(0.2)), Value((truthy(up6_80416) ? (up6_80416 + 1.95) : (0.5 + (0.5 * std::fabs(std::sin((num(get(E2_80412, NM(153), SITE(118857))) * 4.0))))))), listed({Value(226.0), Value(122.0), Value(52.0)}), Value(0.12)}; call(G.ball3_3007, undefined, t178830, uint32_t(5)); });
} else {
(void)({ const Value t178831[] = {E2_80412, Value((3.9 + (0.2 * num(bu_80419)))), Value((6.2 - ((6.0 * num(bu_80419)) * num(bu_80419)))), listed({Value(226.0), Value(122.0), Value(52.0)}), Value(0.12)}; call(G.ball3_3007, undefined, t178831, uint32_t(5)); });
}
(void)({ const Value t178832 = E2_80412; ({ const Value t178833[] = {Value(2.0), Value((-1.2)), made(SHAPE(1919), {TX(1086), Value(1.0), TX(8679), TX(7987), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t178832, NM(696), SITE(118858), t178833, uint32_t(3)); }); });
return undefined;
}
// flow 92641
Value w13178(const Call& c) { (void)c;     Value t_80489 = c[0]; Value v_80490 = c[1]; Value len2_80491 = c[2]; 
return Value(Jmod(num(add(Value(Jmod((num(t_80489) * num(v_80490)), num(len2_80491))), len2_80491)), num(len2_80491)));
}
// function 93865
Value w13230(const Call& c) { Globals& G = *now_; (void)c;     Value B13_80637 = c[0]; Value w_80638 = c[1]; Value h4_80639 = c[2]; Value sd_80640 = c[3]; 
Value c2_80641 = get(B13_80637, NM(160), SITE(119164));
(void)({ const Value t179243 = c2_80641; invoke(t179243, NM(35), SITE(119165), nullptr, uint32_t(0)); });
(void)({ const Value t179244 = c2_80641; ({ const Value t179245[] = {Value(1.0), Value((-1.0))}; invoke(t179244, NM(176), SITE(119166), t179245, uint32_t(2)); }); });
(void)({ const Value t179246 = G.TOWER2_2979; ({ const Value t179247[] = {B13_80637, w_80638, h4_80639, sd_80640}; invoke(t179246, NM(1658), SITE(119167), t179247, uint32_t(4)); }); });
(void)({ const Value t179248 = c2_80641; invoke(t179248, NM(40), SITE(119168), nullptr, uint32_t(0)); });
return undefined;
}
// place32 94292
Value w13233(const Call& c) { Globals& G = *now_; (void)c;     Value w_80645 = c[0]; Value q2_80646 = c[1]; Value side7_80647 = c[2]; 
return ({ const Value t179254[] = {w_80645, ({ Value t179256 = (less(side7_80647, Value(0.0), 1) ? TX(17) : TX(1973)); add(t179256, Value(Jround(num(({ const Value t179255 = get(q2_80646, NM(126), SITE(119176)); !t179255.none() ? t179255 : get(q2_80646, NM(78), SITE(119177)); }))))); }), Value(function(w13234, "", 0, {q2_80646, w_80645, side7_80647}, 2))}; call(G.remember_3025, undefined, t179254, uint32_t(3)); });
}
// function 96080
Value w13345(const Call& c) { (void)c;     Value v_81206 = c[0]; 
return Value((num(v_81206) * 0.86));
}
// pts 97051
Value w13415(const Call& c) { (void)c;     Value sd_81602 = c[0]; Value n3_81603 = c[1]; Value k_81604 = c[2]; 
return ({ const Value t181843 = global(NM(175), SITE(120653)); ({ const Value t181844[] = {made(SHAPE(12), {n3_81603}), Value(function(w13416, "", 2, {n3_81603, sd_81602, k_81604}, 2))}; invoke(t181843, NM(131), SITE(120654), t181844, uint32_t(2)); }); });
}
// nanohana 97677
Value w13467(const Call& c) { Globals& G = *now_; (void)c;     Value d_81849 = c[0]; 
return ({ const Value t182364[] = {d_81849, Value(62.0), Value(76.0), Value(98.0), Value(108.0)}; call(G.span4_3234, undefined, t182364, uint32_t(5)); });
}
// function 98658
Value w13567(const Call& c) { (void)c;     Value z_82410 = c[0]; 
return Value(double(i32(num(z_82410)) | i32(0.0)));
}
// function 100085
Value w13621(const Call& c) { Globals& G = *now_; (void)c;   const Value K_82650 = c.fn->held_()[0]; const Value P15_82651 = c.fn->held_()[1]; const Value seed2_82653 = c.fn->held_()[2];  const Value t183674 = listOf(c[0]); Value a2_82654 = element(t183674, 0.0); Value h4_82655 = element(t183674, 1.0); Value n3_82656 = element(t183674, 2.0); Value e_82657 = c[1]; 
return ({ const Value t183675[] = {K_82650, P15_82651, a2_82654, h4_82655, n3_82656, ({ const Value t183676[] = {add(seed2_82653, e_82657), Value(6.0)}; call(G.mod2_3296, undefined, t183676, uint32_t(2)); })}; call(G.grow2_3283, undefined, t183675, uint32_t(6)); });
}
// quay3 100538
Value w13628(const Call& c) { Globals& G = *now_; (void)c;     Value K_82711 = c[0]; Value P15_82712 = c[1]; Value w_82713 = c[2]; Value T5_82714 = c[3]; Value s2_82715 = c[4]; 
(void)({ const Value t183805 = P15_82712; ({ const Value t183806[] = {Value((-num(w_82713))), Value((-9.0)), Value((2.0 * num(w_82713))), Value(11.0), ({ const Value t183807 = T5_82714; ({ const Value t183808[] = {listed({Value(168.0), Value(166.0), Value(156.0)})}; invoke(t183807, NM(270), SITE(121639), t183808, uint32_t(1)); }); })}; invoke(t183805, NM(113), SITE(121640), t183806, uint32_t(5)); }); });
(void)({ const Value t183809 = P15_82712; ({ const Value t183810[] = {Value((-num(w_82713))), Value(0.6), Value((2.0 * num(w_82713))), Value(1.6), ({ const Value t183811 = T5_82714; ({ const Value t183812[] = {(equal(s2_82715, ({ 0.0; undefined; })) ? listed({Value(150.0), Value(150.0), Value(144.0)}) : listed({Value(110.0), Value(127.0), Value(84.0)}))}; invoke(t183811, NM(270), SITE(121641), t183812, uint32_t(1)); }); }), Value(false)}; invoke(t183809, NM(113), SITE(121642), t183810, uint32_t(6)); }); });
if (!equal(s2_82715, ({ 0.0; undefined; }))) {
{
{ double e_82716 = 0.0;
for (; (e_82716 < 14.0); (e_82716 = (e_82716 + 1.0))) {
if ((std::fabs((e_82716 - 6.5)) > 2.4)) {
(void)({ const Value t183814[] = {K_82711, P15_82712, Value(({ double t183816 = ((-num(w_82713)) + 8.0); (t183816 + (({ double t183815 = e_82716; (t183815 * ((2.0 * num(w_82713)) - 16.0)); }) / 13.0)); })), Value((8.0 + (4.0 * num(({ const Value t183817[] = {s2_82715, Value(e_82716)}; call(G.hash_260, undefined, t183817, uint32_t(2)); }))))), TX(2333), Value(Jmod(e_82716, 6.0)), null, Value(1.6)}; call(G.grow2_3283, undefined, t183814, uint32_t(8)); });
}
} }
}
}
return undefined;
}
// squidboats 101303
Value w13678(const Call& c) { Globals& G = *now_; (void)c;     Value K_83122 = c[0]; Value i_83123 = c[1]; Value T5_83124 = c[2]; 
const Value t185035 = K_83122; needObject(t185035); Value L3_83125 = get(t185035, NM(192), SITE(122298)); Value y_83126 = ({ const Value t185036 = K_83122; ({ const Value t185037[] = {Value(0.0), get(i_83123, NM(139), SITE(122299))}; invoke(t185036, NM(324), SITE(122300), t185037, uint32_t(2)); }); }); double n3_83127 = 7.0;
{ double e_83128 = 0.0;
for (; (e_83128 < n3_83127); (e_83128 = (e_83128 + 1.0))) {
{
Value x_83129 = ({ Value t185043 = get(T5_83124, NM(114), SITE(122301)); add(t185043, Value(({ double t185042 = ({ double t185041 = ((e_83128 - (n3_83127 / 2.0)) * 230.0); (t185041 + (170.0 * num(({ const Value t185039 = T5_83124; ({ const Value t185040[] = {Value(e_83128)}; invoke(t185039, NM(158), SITE(122302), t185040, uint32_t(1)); }); })))); }); (t185042 * num(get(T5_83124, NM(265), SITE(122303)))); }))); });
if (less(({ const Value t185044[] = {K_83122}; call(G.eve3_3242, undefined, t185044, uint32_t(1)); }), Value(0.9), 0)) {
{
(void)({ Value t185048 = get(K_83122, NM(160), SITE(122305)); ({ const Value t185047 = ({ const Value t185045 = T5_83124; ({ const Value t185046[] = {listed({Value(110.0), Value(118.0), Value(126.0)})}; invoke(t185045, NM(270), SITE(122304), t185046, uint32_t(1)); }); }); set(t185048, NM(27), t185047, SITE(122306)); t185047; }); });
(void)({ const Value t185049 = get(K_83122, NM(160), SITE(122307)); ({ const Value t185050[] = {Value((num(x_83129) - 2.6)), Value((num(y_83126) - 1.8)), Value(5.2), Value(1.8)}; invoke(t185049, NM(46), SITE(122308), t185050, uint32_t(4)); }); });
}
}
if (less(({ const Value t185051[] = {K_83122}; call(G.eve3_3242, undefined, t185051, uint32_t(1)); }), Value(0.15), 1)) {
{
(void)({ const Value t185052[] = {K_83122, x_83129, Value((num(y_83126) - 2.0)), Value(13.0), listed({Value(226.0), Value(250.0), Value(255.0)}), Value((0.7 * num(({ const Value t185053[] = {K_83122}; call(G.eve3_3242, undefined, t185053, uint32_t(1)); }))))}; call(G.glow3_2514, undefined, t185052, uint32_t(6)); });
(void)({ Value t185058 = get(K_83122, NM(160), SITE(122310)); ({ const Value t185057 = ({ const Value t185054 = K_83122; ({ const Value t185055[] = {listed({Value(240.0), Value(252.0), Value(255.0)}), ({ const Value t185056[] = {K_83122}; call(G.eve3_3242, undefined, t185056, uint32_t(1)); })}; invoke(t185054, NM(263), SITE(122309), t185055, uint32_t(2)); }); }); set(t185058, NM(27), t185057, SITE(122311)); t185057; }); });
(void)({ const Value t185059 = get(K_83122, NM(160), SITE(122312)); ({ const Value t185060[] = {Value((num(x_83129) - 2.4)), Value((num(y_83126) - 2.8)), Value(4.8), Value(1.4)}; invoke(t185059, NM(46), SITE(122313), t185060, uint32_t(4)); }); });
(void)({ Value t185065 = get(K_83122, NM(160), SITE(122315)); ({ const Value t185064 = ({ const Value t185061 = K_83122; ({ const Value t185062[] = {listed({Value(200.0), Value(236.0), Value(250.0)}), Value((0.25 * num(({ const Value t185063[] = {K_83122}; call(G.eve3_3242, undefined, t185063, uint32_t(1)); }))))}; invoke(t185061, NM(263), SITE(122314), t185062, uint32_t(2)); }); }); set(t185065, NM(27), t185064, SITE(122316)); t185064; }); });
(void)({ const Value t185066 = get(K_83122, NM(160), SITE(122317)); ({ const Value t185067[] = {Value((num(x_83129) - 1.2)), y_83126, Value(2.4), Value(5.0)}; invoke(t185066, NM(46), SITE(122318), t185067, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
// y 101505
double f13698(Value x_83265) { 
return (1.6 + (1.5 * (1.0 - Jpow((num(x_83265) / 13.0), 2.0))));
}
// function 103436
Value w13904(const Call& c) { Globals& G = *now_; (void)c;     Value e_84481 = c[0]; 
return ({ const Value t188668 = ({ const Value t188666[] = {e_84481}; call(G.night8_3431, undefined, t188666, uint32_t(1)); }); !truthy(t188668) ? t188668 : ({ const Value t188667[] = {e_84481}; call(G.dry4_3435, undefined, t188667, uint32_t(1)); }); });
}
// species 103967
Value w13918(const Call& c) { (void)c;     Value r_84497 = c[0]; 
return (less(r_84497, Value(0.56), 0) ? listed({TX(2401), Value(13.0), Value(26.0)}) : (less(r_84497, Value(0.8), 0) ? listed({TX(8728), Value(7.0), Value(13.0)}) : (less(r_84497, Value(0.9), 0) ? listed({TX(2365), Value(5.0), Value(9.0)}) : listed({TX(2427), Value(3.0), Value(5.0)}))));
}
// spot 104249
Value w13938(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_84583 = c[0]; Value o_84584 = c[1]; Value t188914 = c[2]; if (t188914.undef()) t188914 = Value(0.0); Value u_84585 = t188914; Value H6_84586 = c[3]; 
Value p_84587 = ({ const Value t188915 = self; ({ const Value t188916[] = {s2_84583, G.P11_3474}; invoke(t188915, NM(54), SITE(124419), t188916, uint32_t(2)); }); });
return listed({({ Value t188917 = get(p_84587, NM(7), SITE(124420)); add(t188917, Value((std::cos(num(get(p_84587, NM(126), SITE(124421)))) * num(o_84584)))); }), add(({ const Value t188918 = H6_84586; !t188918.none() ? t188918 : get(p_84587, NM(8), SITE(124422)); }), u_84585), ({ Value t188919 = get(p_84587, NM(139), SITE(124423)); add(t188919, Value((std::sin(num(get(p_84587, NM(126), SITE(124424)))) * num(o_84584)))); })});
}
// kiosk 106236
Value w14096(const Call& c) { Globals& G = *now_; (void)c;     Value l_85366 = c[0]; 
for (Walk t190096(listed({listed({Value(28.6), Value(1.0)}), listed({Value(28.6), Value(4.0)}), listed({Value(31.9), Value(4.0)})})); t190096.next();) { const Value t190097 = listOf(t190096.now()); Value o_85367 = element(t190097, 0.0); Value y_85368 = element(t190097, 1.0);
(void)({ const Value t190098[] = {l_85366, Value((-14.1)), o_85367, y_85368, Value(1.0), Value(1.7), listed({Value(74.0), Value(104.0), Value(84.0)})}; call(G.endWindow_3578, undefined, t190098, uint32_t(7)); });
}
return undefined;
}
// near 106618
Value w14116(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_85434 = c[0]; Value b_85435 = c[1]; 
Value out10_85436 = Value(array());
for (Walk t190185(({ const Value t190186 = get(get(self, NM(160), SITE(125267)), NM(4), SITE(125268)); ({ const Value t190187[] = {Value((num(a2_85434) - G.REACH6_3616)), add(b_85435, Value(G.REACH6_3616)), TX(204)}; invoke(t190186, NM(75), SITE(125269), t190187, uint32_t(3)); }); })); t190185.next();) { Value i_85437 = t190185.now();
{
if (!truthy(({ const Value t190188[] = {i_85437}; call(G.isTrain_401, undefined, t190188, uint32_t(1)); }))) {
continue;
}
Value g_85438 = ({ const Value t190189 = get(get(self, NM(160), SITE(125270)), NM(3175), SITE(125271)); ({ const Value t190190[] = {i_85437, Value(4.6)}; invoke(t190189, NM(1530), SITE(125272), t190190, uint32_t(2)); }); });
if (((!truthy(({ const Value t190191[] = {g_85438}; call(G.isTrain_401, undefined, t190191, uint32_t(1)); })) || less(a2_85434, add(({ Value t190193 = get(g_85438, NM(78), SITE(125273)); add(t190193, get(({ Value t190192 = G.LINES_3614; element(t190192, get(g_85438, NM(116), SITE(125274))); }), NM(371), SITE(125275))); }), Value(80.0)), 1)) || less(b_85435, Value((({ Value t190195 = get(g_85438, NM(78), SITE(125276)); (num(t190195) - num(get(({ Value t190194 = G.LINES_3614; element(t190194, get(g_85438, NM(116), SITE(125277))); }), NM(371), SITE(125278)))); }) - 80.0)), 0))) {
continue;
}
(void)({ const Value t190196 = out10_85436; ({ const Value t190197[] = {({ const Value t190198 = self; ({ const Value t190199[] = {g_85438}; invoke(t190198, NM(49), SITE(125279), t190199, uint32_t(1)); }); })}; invoke(t190196, NM(2), SITE(125280), t190197, uint32_t(1)); }); });
}
}
return out10_85436;
}
// of2 107524
Value w14173(const Call& c) { Globals& G = *now_; (void)c;     Value set8_85807 = c[0]; Value n3_85808 = c[1]; 
Value id_85809 = add(set8_85807, n3_85808);
Value q2_85810 = ({ const Value t190659 = G.READ_3662; ({ const Value t190660[] = {id_85809}; invoke(t190659, NM(197), SITE(125602), t190660, uint32_t(1)); }); });
if (!truthy(q2_85810)) {
{
Value l_85811 = ({ const Value t190662 = ({ Value t190661 = element(G.MIX2_3661, set8_85807); element(t190661, add(n3_85808, Value(1.0))); }); ({ const Value t190663[] = {TX(1)}; invoke(t190662, NM(20), SITE(125603), t190663, uint32_t(1)); }); });
(void)({ const Value t190664 = G.READ_3662; ({ const Value t190665[] = {id_85809, (q2_85810 = made(SHAPE(2006), {element(l_85811, 0.0), f14174(element(l_85811, 1.0)), f14174(element(l_85811, 2.0)), (equal(element(l_85811, 3.0), TX(306)) ? null : element(l_85811, 3.0)), f14174(element(l_85811, 4.0)), (equal(element(l_85811, 5.0), TX(306)) ? null : element(l_85811, 5.0)), element(l_85811, 6.0), Value(equal(element(l_85811, 7.0), TX(40))), Value(equal(element(l_85811, 7.0), TX(1276))), ({ Value t190666 = G.FROM_3660; element(t190666, element(element(G.MIX2_3661, set8_85807), 0.0)); })}))}; invoke(t190664, NM(200), SITE(125604), t190665, uint32_t(2)); }); });
}
}
return q2_85810;
}
// wheels 107909
Value w14198(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_85927 = c[0]; Value d_85928 = c[1]; Value r_85929 = c[2]; 
for (Walk t190797(l_85927); t190797.next();) { Value X_85930 = t190797.now();
{
(void)({ const Value t190798 = self; ({ const Value t190799[] = {X_85930, r_85929, r_85929, d_85928, get(G.C2_3670, NM(905), SITE(125681))}; invoke(t190798, NM(262), SITE(125682), t190799, uint32_t(5)); }); });
(void)({ const Value t190800 = self; ({ const Value t190801[] = {X_85930, r_85929, Value((num(r_85929) * 0.52)), Value((num(d_85928) - 0.02)), listed({Value(128.0), Value(130.0), Value(130.0)})}; invoke(t190800, NM(262), SITE(125683), t190801, uint32_t(5)); }); });
}
}
return undefined;
}
// tent 108006
Value w14206(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_85989 = c[0]; Value d_85990 = c[1]; Value w_85991 = c[2]; Value c2_85992 = c[3]; Value t190966 = c[4]; if (t190966.undef()) t190966 = Value(3.0); Value deep4_85993 = t190966; 
(void)({ const Value t190967 = self; ({ const Value t190968[] = {X_85989, d_85990}; invoke(t190967, NM(54), SITE(125768), t190968, uint32_t(2)); }); });
for (Walk t190969(listed({add(X_85989, Value(0.05)), Value((num(add(X_85989, w_85991)) - 0.05))})); t190969.next();) { Value q2_85994 = t190969.now();
for (Walk t190970(listed({d_85990, add(d_85990, deep4_85993)})); t190970.next();) { Value e_85995 = t190970.now();
(void)({ const Value t190971 = self; ({ const Value t190972[] = {q2_85994, e_85995, Value(0.0), Value(2.15), Value(0.05), get(G.C2_3670, NM(1758), SITE(125769))}; invoke(t190971, NM(489), SITE(125770), t190972, uint32_t(6)); }); });
}
}
(void)({ const Value t190973 = self; ({ const Value t190974[] = {Value((num(X_85989) - 0.1)), add(add(X_85989, w_85991), Value(0.1)), Value((num(d_85990) - 0.1)), add(d_85990, Value((num(deep4_85993) / 2.0))), Value(2.15), Value(2.95), c2_85992}; invoke(t190973, NM(445), SITE(125771), t190974, uint32_t(7)); }); });
(void)({ const Value t190975 = self; ({ const Value t190976[] = {Value((num(X_85989) - 0.1)), add(add(X_85989, w_85991), Value(0.1)), add(add(d_85990, deep4_85993), Value(0.1)), add(d_85990, Value((num(deep4_85993) / 2.0))), Value(2.15), Value(2.95), ({ const Value t190977[] = {c2_85992, Value(0.8)}; call(G.dim8_3669, undefined, t190977, uint32_t(2)); })}; invoke(t190975, NM(445), SITE(125772), t190976, uint32_t(7)); }); });
(void)({ const Value t190978 = self; ({ const Value t190979[] = {Value((num(X_85989) - 0.1)), add(add(X_85989, w_85991), Value(0.1)), Value(1.95), Value(2.16), Value((num(d_85990) - 0.1)), ({ const Value t190980[] = {c2_85992, Value(0.88)}; call(G.dim8_3669, undefined, t190980, uint32_t(2)); })}; invoke(t190978, NM(367), SITE(125773), t190979, uint32_t(6)); }); });
for (Walk t190981(listed({Value((num(X_85989) - 0.1)), add(add(X_85989, w_85991), Value(0.1))})); t190981.next();) { Value q2_85996 = t190981.now();
(void)({ const Value t190982 = self; ({ const Value t190983[] = {listed({listed({q2_85996, Value(2.15), Value((num(d_85990) - 0.1))}), listed({q2_85996, Value(2.15), add(add(d_85990, deep4_85993), Value(0.1))}), listed({q2_85996, Value(2.95), add(d_85990, Value((num(deep4_85993) / 2.0)))}), listed({q2_85996, Value(2.95), add(d_85990, Value((num(deep4_85993) / 2.0)))})}), ({ const Value t190984[] = {c2_85992, Value(0.7)}; call(G.dim8_3669, undefined, t190984, uint32_t(2)); })}; invoke(t190982, NM(801), SITE(125774), t190983, uint32_t(2)); }); });
}
return undefined;
}
// horn 108084
Value w14215(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_86046 = c[0]; Value d_86047 = c[1]; Value t191110 = c[2]; if (t191110.undef()) t191110 = Value(4.0); Value h4_86048 = t191110; 
(void)({ const Value t191111 = self; ({ const Value t191112[] = {X_86046, d_86047}; invoke(t191111, NM(54), SITE(125849), t191112, uint32_t(2)); }); });
(void)({ const Value t191113 = self; ({ const Value t191114[] = {X_86046, d_86047, Value(0.0), h4_86048, Value(0.08), get(G.C2_3670, NM(1758), SITE(125850))}; invoke(t191113, NM(489), SITE(125851), t191114, uint32_t(6)); }); });
for (Walk t191115(listed({Value((-1.0)), Value(1.0)})); t191115.next();) { Value e_86049 = t191115.now();
(void)({ const Value t191116 = self; ({ const Value t191117[] = {listed({listed({X_86046, Value((num(h4_86048) - 0.22)), d_86047}), listed({add(X_86046, Value((num(e_86049) * 0.55))), Value((num(h4_86048) - 0.38)), Value((num(d_86047) - 0.1))}), listed({add(X_86046, Value((num(e_86049) * 0.55))), add(h4_86048, Value(0.16)), Value((num(d_86047) - 0.1))}), listed({X_86046, Value((num(h4_86048) - 0.06)), d_86047})}), listed({Value(120.0), Value(124.0), Value(124.0)})}; invoke(t191116, NM(801), SITE(125852), t191117, uint32_t(2)); }); });
}
return undefined;
}
// P15 108102
Value f14218(Value u_86070, Value v_86071, Value across3_86061, Value X_86056, Value y_86057, Value d_86058, Value S37_86064) { 
return (truthy(across3_86061) ? listed({X_86056, add(y_86057, v_86071), add(d_86058, Value((num(S37_86064) * num(u_86070))))}) : listed({Value((num(X_86056) - (num(S37_86064) * num(u_86070)))), add(y_86057, v_86071), d_86058}));
}
// ball 108163
Value w14228(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_86134 = c[0]; Value y_86135 = c[1]; Value d_86136 = c[2]; Value r_86137 = c[3]; Value c2_86138 = c[4]; Value t191220 = c[5]; if (t191220.undef()) t191220 = Value(0.82); Value flat11_86139 = t191220; 
if (!truthy(get(self, NM(1760), SITE(125901)))) {
{
double a2_86142 = (std::sin(({ double t191221 = (num(X_86134) * 7.0); (t191221 + (num(y_86135) * 3.0)); })) * 0.5);
(void)({ const Value t191222 = self; ({ const Value t191223[] = {X_86134, y_86135, Value((num(r_86137) * 0.9)), d_86136, ({ const Value t191224[] = {c2_86138, Value(0.8)}; call(G.dim8_3669, undefined, t191224, uint32_t(2)); })}; invoke(t191222, NM(262), SITE(125902), t191223, uint32_t(5)); }); });
for (Walk t191225(listed({Value(0.2), Value(1.9), Value(3.3)})); t191225.next();) { Value t_86143 = t191225.now();
(void)({ const Value t191226 = self; ({ const Value t191227[] = {add(X_86134, Value(((std::cos(num(add(t_86143, Value(a2_86142)))) * num(r_86137)) * 0.55))), add(y_86135, Value((((std::sin(num(add(t_86143, Value(a2_86142)))) * num(r_86137)) * 0.5) * num(flat11_86139)))), Value((num(r_86137) * 0.52)), Value((num(d_86136) - 0.01)), ({ const Value t191228[] = {c2_86138, Value(0.88)}; call(G.dim8_3669, undefined, t191228, uint32_t(2)); })}; invoke(t191226, NM(262), SITE(125903), t191227, uint32_t(5)); }); });
}
(void)({ const Value t191229 = self; ({ const Value t191230[] = {add(X_86134, Value((num(r_86137) * 0.12))), add(y_86135, Value(((num(r_86137) * 0.34) * num(flat11_86139)))), Value((num(r_86137) * 0.5)), Value((num(d_86136) - 0.02)), ({ const Value t191231[] = {c2_86138, Value(1.1)}; call(G.dim8_3669, undefined, t191231, uint32_t(2)); })}; invoke(t191229, NM(262), SITE(125904), t191230, uint32_t(5)); }); });
return undefined;
}
}
Value R5_86140 = listed({listed({Value(0.62), Value((-0.74))}), listed({Value(1.0), Value((-0.1))}), listed({Value(0.82), Value(0.52)}), listed({Value(0.1), Value(0.96)})}); double n3_86141 = 7.0;
{ double k_86144 = 0.0;
for (; (k_86144 < 3.0); (k_86144 = (k_86144 + 1.0))) {
{ double i_86145 = 0.0;
for (; (i_86145 < n3_86141); (i_86145 = (i_86145 + 1.0))) {
{
double a2_86146 = (((({ double t191234 = i_86145; (t191234 + (k_86144 * 0.5)); }) / n3_86141) * M_PI) * 2.0); double b_86147 = (a2_86146 + ((M_PI * 2.0) / n3_86141)); Value P15_86148 = Value(function(w14229, "P15", 2, {X_86134, r_86137, y_86135, flat11_86139, d_86136}, 2));
(void)({ const Value t191235 = self; ({ const Value t191236[] = {listed({({ const Value t191237[] = {element(R5_86140, k_86144), Value(a2_86146)}; call(P15_86148, undefined, t191237, uint32_t(2)); }), ({ const Value t191238[] = {element(R5_86140, k_86144), Value(b_86147)}; call(P15_86148, undefined, t191238, uint32_t(2)); }), ({ const Value t191239[] = {element(R5_86140, (k_86144 + 1.0)), Value(b_86147)}; call(P15_86148, undefined, t191239, uint32_t(2)); }), ({ const Value t191240[] = {element(R5_86140, (k_86144 + 1.0)), Value(a2_86146)}; call(P15_86148, undefined, t191240, uint32_t(2)); })}), ({ const Value t191241[] = {c2_86138, Value(({ Value t191243 = ({ Value t191242 = listed({Value(0.66), Value(0.86), Value(1.08)}); element(t191242, k_86144); }); (num(t191243) * (1.0 + (0.09 * std::sin(num(add(Value((i_86145 * 2.4)), X_86134)))))); }))}; call(G.dim8_3669, undefined, t191241, uint32_t(2)); }), Value(3.0), Value(((k_86144 == 2.0) ? 1.0 : 0.0))}; invoke(t191235, NM(801), SITE(125905), t191236, uint32_t(4)); }); });
}
} }
} }
return undefined;
}
// backsOf 110709
Value w14384(const Call& c) { Globals& G = *now_; (void)c;     Value land2_87032 = c[0]; Value R5_87033 = c[1]; 
return ({ const Value t193600 = ({ Value t193596; t193596 = ({ const Value t193597 = G.LANDS4_3752; const Value t193598 = element(t193597, get(land2_87032, NM(50), SITE(127089))); if (t193598.none()) goto L193595; ({ const Value t193599[] = {R5_87033}; call(t193598, t193597, t193599, uint32_t(1)); }); }); L193595: t193596; }); truthy(t193600) ? t193600 : Value(array()); });
}
// mixc10 110985
Value w14418(const Call& c) { Globals& G = *now_; (void)c;     Value a2_87229 = c[0]; Value b_87230 = c[1]; Value t_87231 = c[2]; 
return listed({({ const Value t194001[] = {element(a2_87229, 0.0), element(b_87230, 0.0), t_87231}; call(G.mix3_257, undefined, t194001, uint32_t(3)); }), ({ const Value t194002[] = {element(a2_87229, 1.0), element(b_87230, 1.0), t_87231}; call(G.mix3_257, undefined, t194002, uint32_t(3)); }), ({ const Value t194003[] = {element(a2_87229, 2.0), element(b_87230, 2.0), t_87231}; call(G.mix3_257, undefined, t194003, uint32_t(3)); })});
}
// D10 111575
Value f14552(Value v_87953) { 
return listed({element(v_87953, 0.0), Value((num(element(v_87953, 1.0)) - 7.0)), element(v_87953, 2.0)});
}
// function 111691
Value w14589(const Call& c) { (void)c;   const Value h4_88107 = c.fn->held_()[0];  Value s2_88122 = c[0]; 
return Value((less(s2_88122, add(get(h4_88107, NM(126), SITE(128168)), Value(18.0)), 1) && less(s2_88122, Value((num(get(h4_88107, NM(127), SITE(128169))) - 18.0)), 0)));
}
// function 112170
Value w14683(const Call& c) { (void)c;   const Value D10_88542 = c.fn->held_()[0];  Value __88562 = c[0]; Value i_88563 = c[1]; 
return ({ Value t195950 = add(TX(8965), i_88563); f14679(t195950, 1.5, 0.0, 0.52, 50.0, f14681(1.5, 0.52, add(TX(8966), add(i_88563, Value(1.0))), undefined), undefined, D10_88542); });
}
// pts3 116984
Value f15057(double x02_90219, double x12_90220, double d_90221) { 
Value l_90222 = listed({Value(x02_90219)});
{ double X_90223 = ((std::floor(((x02_90219 / d_90221) + 0.000001)) * d_90221) + d_90221);
for (; (X_90223 < (x12_90220 - 0.01)); (void)(X_90223 = (X_90223 + d_90221))) {
(void)({ const Value t199484 = l_90222; ({ const Value t199485[] = {Value(X_90223)}; invoke(t199484, NM(2), SITE(131597), t199485, uint32_t(1)); }); });
} }
(void)({ const Value t199486 = l_90222; ({ const Value t199487[] = {Value(x12_90220)}; invoke(t199486, NM(2), SITE(131598), t199487, uint32_t(1)); }); });
return l_90222;
}
// function 118209
Value w15210(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value F7_91263 = c.fn->held_()[0]; const Value q2_91261 = c.fn->held_()[1]; const bool first3_91262 = truthy(c.fn->held_()[2]);  Value n3_91265 = c[0]; Value i_91266 = c[1]; 
Value t_91267 = ({ const Value t201595 = get(self, NM(1358), SITE(133945)); ({ const Value t201596[] = {get(n3_91265, NM(153), SITE(133946))}; invoke(t201595, NM(197), SITE(133947), t201596, uint32_t(1)); }); });
if (!truthy(t_91267)) {
return undefined;
}
Value e_91268 = ({ const Value t201597 = F7_91263; ({ const Value t201598[] = {get(n3_91265, NM(50), SITE(133948))}; invoke(t201597, NM(197), SITE(133949), t201598, uint32_t(1)); }); });
if (!truthy(e_91268)) {
(void)({ const Value t201599 = F7_91263; ({ const Value t201600[] = {get(n3_91265, NM(50), SITE(133950)), (e_91268 = made(SHAPE(2115), {({ Value t201601 = get(q2_91261, NM(126), SITE(133951)); add(t201601, get(n3_91265, NM(1238), SITE(133952))); }), get(n3_91265, NM(139), SITE(133953)), get(q2_91261, NM(78), SITE(133954)), t_91267, null, get(n3_91265, NM(153), SITE(133955)), Value(0.0), Value(0.0), (first3_91262 ? get(n3_91265, NM(301), SITE(133956)) : Value(0.0)), get(n3_91265, NM(254), SITE(133957)), ({ const Value t201602[] = {get(n3_91265, NM(254), SITE(133958))}; call(G.lifeOf_3995, undefined, t201602, uint32_t(1)); }), get(n3_91265, NM(4), SITE(133959)), get(n3_91265, NM(203), SITE(133960)), get(n3_91265, NM(1233), SITE(133961)), Value(0.0), Value(0.0)}))}; invoke(t201599, NM(200), SITE(133962), t201600, uint32_t(2)); }); });
} else {
{
(void)({ const Value t201603 = self; ({ const Value t201604[] = {e_91268, Value(({ Value t201605 = get(self, NM(54), SITE(133963)); (num(t201605) - num(get(e_91268, NM(78), SITE(133964)))); })), Value(0.0), get(self, NM(111), SITE(133965))}; invoke(t201603, NM(2578), SITE(133966), t201604, uint32_t(4)); }); });
double Z6_91269 = Jmax(600.0, ({ Value t201607 = get(n3_91265, NM(139), SITE(133967)); (num(t201607) - ({ Value t201606 = get(e_91268, NM(78), SITE(133968)); (num(t201606) - num(get(q2_91261, NM(78), SITE(133969)))); })); })); Value A3_91270 = ({ Value t201612 = get(self, NM(111), SITE(133970)); add(t201612, Value((({ Value t201611 = ({ const Value t201608[] = {Value(({ Value t201610 = ({ Value t201609 = get(q2_91261, NM(126), SITE(133971)); add(t201609, get(n3_91265, NM(1238), SITE(133972))); }); (num(t201610) - num(get(self, NM(111), SITE(133973)))); }))}; call(G.wrap_3990, undefined, t201608, uint32_t(1)); }); (num(t201611) * num(get(n3_91265, NM(139), SITE(133974)))); }) / Z6_91269))); });
(void)({ Value t201615 = e_91268; ({ const Value t201614 = ({ const Value t201613[] = {Value((num(A3_91270) - num(get(e_91268, NM(1425), SITE(133975)))))}; call(G.wrap_3990, undefined, t201613, uint32_t(1)); }); set(t201615, NM(1069), t201614, SITE(133976)); t201614; }); });
(void)({ Value t201617 = e_91268; ({ const double t201616 = (Z6_91269 - num(get(e_91268, NM(139), SITE(133977)))); set(t201617, NM(653), Value(t201616), SITE(133978)); t201616; }); });
if (!equal(t_91267, ({ const Value t201618 = get(e_91268, NM(3324), SITE(133979)); truthy(t201618) ? t201618 : get(e_91268, NM(153), SITE(133980)); }))) {
{
if (truthy(get(e_91268, NM(3324), SITE(133981)))) {
{
(void)({ Value t201620 = e_91268; ({ const Value t201619 = get(e_91268, NM(3324), SITE(133982)); set(t201620, NM(153), t201619, SITE(133983)); t201619; }); });
(void)({ Value t201622 = e_91268; ({ const Value t201621 = get(e_91268, NM(2273), SITE(133984)); set(t201622, NM(141), t201621, SITE(133985)); t201621; }); });
}
}
(void)({ const Value t201623 = t_91267; set(e_91268, NM(3324), t201623, SITE(133986)); t201623; });
(void)({ Value t201625 = e_91268; ({ const Value t201624 = get(n3_91265, NM(153), SITE(133987)); set(t201625, NM(2273), t201624, SITE(133988)); t201624; }); });
(void)({ const double t201626 = 0.0; set(e_91268, NM(265), Value(t201626), SITE(133989)); t201626; });
}
}
}
}
(void)({ const Value t201627 = i_91266; set(e_91268, NM(146), t201627, SITE(133990)); t201627; });
(void)({ Value t201629 = e_91268; ({ const Value t201628 = get(n3_91265, NM(301), SITE(133991)); set(t201629, NM(132), t201628, SITE(133992)); t201628; }); });
(void)({ Value t201634 = e_91268; ({ const Value t201633 = ({ Value t201632 = get(n3_91265, NM(254), SITE(133993)); add(t201632, Value(({ double t201631 = ({ Value t201630 = get(e_91268, NM(78), SITE(133994)); (num(t201630) - num(get(q2_91261, NM(78), SITE(133995)))); }); (t201631 / num(get(n3_91265, NM(189), SITE(133996)))); }))); }); set(t201634, NM(254), t201633, SITE(133997)); t201633; }); });
(void)({ Value t201636 = e_91268; ({ const Value t201635 = get(n3_91265, NM(189), SITE(133998)); set(t201636, NM(189), t201635, SITE(133999)); t201635; }); });
(void)({ Value t201638 = e_91268; ({ const Value t201637 = get(n3_91265, NM(4), SITE(134000)); set(t201638, NM(3325), t201637, SITE(134001)); t201637; }); });
(void)({ Value t201640 = e_91268; ({ const Value t201639 = get(n3_91265, NM(203), SITE(134002)); set(t201640, NM(3001), t201639, SITE(134003)); t201639; }); });
(void)({ Value t201642 = e_91268; ({ const Value t201641 = get(n3_91265, NM(1233), SITE(134004)); set(t201642, NM(3326), t201641, SITE(134005)); t201641; }); });
(void)({ Value t201644 = e_91268; ({ const Value t201643 = get(n3_91265, NM(1211), SITE(134006)); set(t201644, NM(1211), t201643, SITE(134007)); t201643; }); });
return undefined;
}
// line4 118808
Value w15268(const Call& c) { Globals& G = *now_; (void)c;     Value l_91509 = c[0]; Value x_91510 = c[1]; 
if (less(x_91510, element(element(l_91509, 0.0), 0.0), 2)) {
return element(element(l_91509, 0.0), 1.0);
}
{ double i_91511 = 1.0;
for (; ({ double t202216 = i_91511; less(Value(t202216), lengthOf(l_91509, SITE(134464)), 0); }); (i_91511 = (i_91511 + 1.0))) {
if (less(x_91510, element(element(l_91509, i_91511), 0.0), 2)) {
return ({ const Value t202217[] = {element(element(l_91509, (i_91511 - 1.0)), 1.0), element(element(l_91509, i_91511), 1.0), Value(({ double t202219 = (num(x_91510) - num(element(element(l_91509, (i_91511 - 1.0)), 0.0))); (t202219 / Jmax(0.000001, ({ Value t202218 = element(element(l_91509, i_91511), 0.0); (num(t202218) - num(element(element(l_91509, (i_91511 - 1.0)), 0.0))); }))); }))}; call(G.mix3_257, undefined, t202217, uint32_t(3)); });
}
} }
return element(({ const Value t202220 = l_91509; ({ const Value t202221[] = {Value((-1.0))}; invoke(t202220, NM(54), SITE(134465), t202221, uint32_t(1)); }); }), 1.0);
}
// sec 119772
Value w15285(const Call& c) { (void)c;     Value p_91588 = restArgs(c, 0); 
Value o_91589 = Value(array());
(void)({ const Value t202293 = p_91588; ({ const Value t202294[] = {Value(function(w15286, "", 2, {p_91588, o_91589}, 2))}; invoke(t202293, NM(21), SITE(134488), t202294, uint32_t(1)); }); });
return o_91589;
}
// function 120301
Value w15324(const Call& c) { Globals& G = *now_; (void)c;   const Value k_91694 = c.fn->held_()[0]; const Value P15_91692 = c.fn->held_()[1];   
for (Walk t202698((equal(Value(kindOf(k_91694)), TX(112)) ? ({ const Value t202700 = element(G.LIV_4057, k_91694); truthy(t202700) ? t202700 : Value(array()); }) : k_91694)); t202698.next();) { const Value t202699 = listOf(t202698.now()); Value a2_91695 = element(t202699, 0.0); Value b_91696 = element(t202699, 1.0); Value col_91697 = element(t202699, 2.0);
(void)({ const Value t202701 = P15_91692; ({ const Value t202702[] = {({ const Value t202703[] = {Value((-110.0)), a2_91695, Value(110.0), b_91696}; call(G.bx2_4025, undefined, t202703, uint32_t(4)); }), col_91697}; invoke(t202701, NM(202), SITE(134613), t202702, uint32_t(2)); }); });
}
return undefined;
}
// back 121069
Value w15379(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91849 = c[0]; 
(void)({ const Value t203552 = P15_91849; ({ const Value t203553[] = {({ const Value t203554[] = {Value((-105.0)), Value(80.0), Value(105.0), Value(302.0), Value(5.0)}; call(G.bx2_4025, undefined, t203554, uint32_t(5)); }), Value(0.7), TX(2576), Value(0.4)}; invoke(t203552, NM(204), SITE(134864), t203553, uint32_t(4)); }); });
(void)({ const Value t203555[] = {P15_91849, Value((-30.0)), Value(176.0), Value(40.0), TX(2603)}; call(G.spare_4071, undefined, t203555, uint32_t(5)); });
(void)({ const Value t203556[] = {P15_91849, ({ const Value t203557[] = {Value(34.0), Value(206.0), Value(84.0), Value(254.0), Value(6.0)}; call(G.bx2_4025, undefined, t203557, uint32_t(5)); }), Value(206.0), Value(254.0), Value(2.4)}; call(G.one6_4068, undefined, t203556, uint32_t(5)); });
(void)({ const Value t203558 = P15_91849; ({ const Value t203559[] = {({ const Value t203560[] = {Value((-108.0)), Value(262.0), Value(108.0), Value(274.0)}; call(G.bx2_4025, undefined, t203560, uint32_t(4)); }), TX(2632), Value(0.55)}; invoke(t203558, NM(202), SITE(134865), t203559, uint32_t(3)); }); });
(void)({ const Value t203561[] = {P15_91849, Value(48.0), Value(72.0), Value(78.0), Value(200.0), Value(5.0)}; call(G.rungs_4069, undefined, t203561, uint32_t(6)); });
(void)({ const Value t203562 = P15_91849; ({ const Value t203563[] = {({ const Value t203564[] = {Value((-108.0)), Value(66.0), Value(108.0), Value(80.0), Value(2.0)}; call(G.bx2_4025, undefined, t203564, uint32_t(5)); }), TX(2581)}; invoke(t203562, NM(202), SITE(134866), t203563, uint32_t(2)); }); });
(void)({ const Value t203565 = P15_91849; ({ const Value t203566[] = {({ const Value t203567[] = {Value((-108.0)), Value(66.0), Value(108.0), Value(80.0), Value(2.0)}; call(G.bx2_4025, undefined, t203567, uint32_t(5)); }), Value(66.0), Value(80.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), TX(263), Value(0.14)})})}; invoke(t203565, NM(266), SITE(134867), t203566, uint32_t(4)); }); });
(void)({ const Value t203568[] = {P15_91849, listed({listed({Value(74.0), Value(68.0)}), listed({Value(106.0), Value(68.0)}), listed({Value(106.0), Value(78.0)}), listed({Value(74.0), Value(78.0)})}), TX(9094), Value(false), Value(1.2), TX(2581)}; call(G.lam_7252, undefined, t203568, uint32_t(6)); });
(void)({ const Value t203569 = P15_91849; ({ const Value t203570[] = {({ const Value t203571[] = {Value(74.0), Value(32.0), Value(106.0), Value(62.0), Value(1.0)}; call(G.bx2_4025, undefined, t203571, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t203569, NM(127), SITE(134868), t203570, uint32_t(2)); }); });
(void)({ const Value t203572[] = {P15_91849, Value(73.0), TX(2597)}; call(G.plate5_7256, undefined, t203572, uint32_t(3)); });
(void)({ const Value t203573 = P15_91849; ({ const Value t203574[] = {({ const Value t203575[] = {Value(98.0), Value(298.0), Value(105.0), Value(301.4), Value(1.0)}; call(G.bx2_4025, undefined, t203575, uint32_t(5)); }), TX(46)}; invoke(t203573, NM(127), SITE(134869), t203574, uint32_t(2)); }); });
(void)({ const Value t203576[] = {P15_91849, Value((-58.0)), Value(58.0), Value(4.0)}; call(G.pipe2_4040, undefined, t203576, uint32_t(4)); });
return undefined;
}
// first 122829
Value w15506(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92146 = c[0]; 
(void)({ const Value t205293[] = {P15_92146, Value(116.0), Value(120.0), Value(420.0)}; call(G.stacks_4116, undefined, t205293, uint32_t(4)); });
return undefined;
}
// nose 123858
Value w15580(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92363 = c[0]; 
Value c2_92364 = ({ const Value t206697[] = {listed({Value((-86.0)), Value(96.0), Value(3.0)}), listed({Value(86.0), Value(96.0), Value(3.0)}), listed({Value(72.0), Value(150.0), Value(10.0)}), listed({Value(60.0), Value(158.0), Value(8.0)}), listed({Value((-60.0)), Value(158.0), Value(8.0)}), listed({Value((-72.0)), Value(150.0), Value(10.0)})}; call(G.pp_4024, undefined, t206697, uint32_t(6)); });
(void)({ const Value t206698 = P15_92363; ({ const Value t206699[] = {({ const Value t206700[] = {listed({Value((-80.0)), Value(100.0)}), listed({Value(80.0), Value(100.0)}), listed({Value(80.0), Value(202.0)}), listed({Value((-80.0)), Value(202.0)})}; call(G.pp_4024, undefined, t206700, uint32_t(4)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t206698, NM(202), SITE(135895), t206699, uint32_t(2)); }); });
(void)({ const Value t206701 = P15_92363; ({ const Value t206702[] = {c2_92364, TX(387)}; invoke(t206701, NM(202), SITE(135896), t206702, uint32_t(2)); }); });
(void)({ const Value t206703 = P15_92363; ({ const Value t206704[] = {c2_92364, Value(96.0), Value(160.0), listed({listed({Value(0.0), G.SH_4033, Value(0.0)}), listed({Value(0.8), TX(263), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.24)})})}; invoke(t206703, NM(266), SITE(135897), t206704, uint32_t(4)); }); });
(void)({ const Value t206705 = P15_92363; ({ const Value t206706[] = {c2_92364, Value(0.6), TX(2576), Value(0.7)}; invoke(t206705, NM(204), SITE(135898), t206706, uint32_t(4)); }); });
(void)f4930(P15_92363, listed({Value(104.0), Value(74.0), Value(149.0), Value(60.0), Value(8.0), Value((-1.0)), Value(1.4)}), undefined);
Value h4_92365 = ({ const Value t206707[] = {Value(78.0), Value(66.0), Value(103.0), Value(76.0), Value(6.0), Value(1.0), Value(0.0)}; call(G.pan2_4027, undefined, t206707, uint32_t(7)); });
(void)({ const Value t206708 = P15_92363; ({ const Value t206709[] = {h4_92365, Value(78.0), Value(104.0), listed({listed({Value(0.0), TX(289), Value(0.05)}), listed({Value(0.3), TX(289), Value(0.5)}), listed({Value(1.0), TX(289), Value(0.2)})})}; invoke(t206708, NM(266), SITE(135899), t206709, uint32_t(4)); }); });
(void)({ const Value t206710 = P15_92363; ({ const Value t206711[] = {h4_92365, Value(0.5), TX(2576), Value(0.6)}; invoke(t206710, NM(204), SITE(135900), t206711, uint32_t(4)); }); });
(void)({ Value t206713 = ({ const Value t206712[] = {listed({Value(52.0), Value(64.0), Value(2.0)}), listed({Value(82.0), Value(66.0), Value(3.0)}), listed({Value(83.0), Value(80.0), Value(4.0)}), listed({Value(54.0), Value(78.0), Value(2.0)})}; call(G.pp_4024, undefined, t206712, uint32_t(4)); }); f4912(P15_92363, t206713, Value(64.0), Value(80.0), Value(64.0), Value(71.6), 5.6, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t206714 = P15_92363; ({ const Value t206715[] = {TX(1937), ({ const Value t206716[] = {listed({Value(76.0), Value(66.0), Value(2.0)}), listed({Value(86.0), Value(68.0), Value(2.0)}), listed({Value(85.6), Value(80.0), Value(3.0)}), listed({Value(77.0), Value(79.0), Value(2.0)})}; call(G.pp_4024, undefined, t206716, uint32_t(4)); })}; invoke(t206714, NM(287), SITE(135901), t206715, uint32_t(2)); }); });
Value g_92366 = ({ const Value t206717[] = {Value(63.0), Value(47.0), Value(78.0), Value(49.0), Value(2.0)}; call(G.pan2_4027, undefined, t206717, uint32_t(5)); });
(void)({ const Value t206718[] = {P15_92363, g_92366, Value(63.0), Value(78.0)}; call(G.hole2_4050, undefined, t206718, uint32_t(4)); });
(void)({ const Value t206719[] = {P15_92363, Value(64.0), Value(77.0), Value(3.0), Value(46.0), Value(48.0), TX(363), Value(0.9), Value(1.8)}; call(G.slats_4049, undefined, t206719, uint32_t(9)); });
(void)({ const Value t206720 = P15_92363; ({ const Value t206721[] = {g_92366, Value(1.0), TX(363), Value(0.9)}; invoke(t206720, NM(204), SITE(135902), t206721, uint32_t(4)); }); });
(void)({ const Value t206722[] = {P15_92363, Value(40.0), Value(56.0), TX(363), Value(87.0), Value(82.0)}; call(G.bump2_7255, undefined, t206722, uint32_t(6)); });
(void)({ const Value t206723[] = {P15_92363, Value(48.0), TX(40)}; call(G.plate5_7256, undefined, t206723, uint32_t(3)); });
(void)({ const Value t206724 = P15_92363; ({ const Value t206725[] = {({ const Value t206726[] = {Value((-52.0)), Value(182.0), Value(52.0), Value(197.0), Value(3.0)}; call(G.bx2_4025, undefined, t206726, uint32_t(5)); }), TX(2632)}; invoke(t206724, NM(202), SITE(135903), t206725, uint32_t(2)); }); });
(void)({ const Value t206727 = P15_92363; ({ const Value t206728[] = {({ const Value t206729[] = {Value((-46.0)), Value(185.4), Value(46.0), Value(193.6), Value(2.0)}; call(G.bx2_4025, undefined, t206729, uint32_t(5)); }), TX(387)}; invoke(t206727, NM(202), SITE(135904), t206728, uint32_t(2)); }); });
return undefined;
}
// back 124087
Value w15598(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92402 = c[0]; 
Value d_92403 = ({ const Value t206923[] = {Value((-66.0)), Value(60.0), Value(66.0), Value(206.0), Value(5.0)}; call(G.bx2_4025, undefined, t206923, uint32_t(5)); });
(void)({ const Value t206924 = P15_92402; ({ const Value t206925[] = {d_92403, listed({Value(196.0), Value(198.0), Value(196.0)})}; invoke(t206924, NM(202), SITE(135969), t206925, uint32_t(2)); }); });
(void)({ const Value t206926 = P15_92402; ({ const Value t206927[] = {({ const Value t206928[] = {Value((-66.0)), Value(108.0), Value(66.0), Value(122.0)}; call(G.bx2_4025, undefined, t206928, uint32_t(4)); }), TX(2632), Value(0.9)}; invoke(t206926, NM(202), SITE(135970), t206927, uint32_t(3)); }); });
{ double y_92404 = 74.0;
for (; (y_92404 < 204.0); (void)(y_92404 = (y_92404 + 14.0))) {
{
(void)({ const Value t206930 = P15_92402; ({ const Value t206931[] = {glue({TX(9303), Value(y_92404), TX(9304), Value(y_92404)}), Value(0.9), TX(242), Value(0.3)}; invoke(t206930, NM(204), SITE(135971), t206931, uint32_t(4)); }); });
(void)({ const Value t206932 = P15_92402; ({ const Value t206933[] = {glue({TX(9303), Value((y_92404 - 1.2)), TX(9304), Value((y_92404 - 1.2))}), Value(0.7), TX(263), Value(0.4)}; invoke(t206932, NM(204), SITE(135972), t206933, uint32_t(4)); }); });
}
} }
(void)({ const Value t206934 = P15_92402; ({ const Value t206935[] = {d_92403, Value(60.0), Value(206.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(0.5), TX(242), Value(0.0)})})}; invoke(t206934, NM(266), SITE(135973), t206935, uint32_t(4)); }); });
(void)({ const Value t206936 = P15_92402; ({ const Value t206937[] = {d_92403, Value(1.2), TX(2581), Value(0.8)}; invoke(t206936, NM(204), SITE(135974), t206937, uint32_t(4)); }); });
(void)({ const Value t206938 = P15_92402; ({ const Value t206939[] = {({ const Value t206940[] = {Value((-12.0)), Value(68.0), Value(12.0), Value(72.0), Value(1.4)}; call(G.bx2_4025, undefined, t206940, uint32_t(5)); }), TX(2581)}; invoke(t206938, NM(202), SITE(135975), t206939, uint32_t(2)); }); });
(void)({ const Value t206941[] = {P15_92402, TX(47), ({ const Value t206942[] = {Value(75.0), Value(72.0), Value(84.0), Value(104.0), Value(3.0)}; call(G.bx2_4025, undefined, t206942, uint32_t(5)); })}; call(G.strip2_4144, undefined, t206941, uint32_t(3)); });
(void)({ const Value t206943[] = {P15_92402, TX(1937), ({ const Value t206944[] = {Value(75.0), Value(62.0), Value(84.0), Value(69.0), Value(2.0)}; call(G.bx2_4025, undefined, t206944, uint32_t(5)); })}; call(G.strip2_4144, undefined, t206943, uint32_t(3)); });
(void)({ const Value t206945 = P15_92402; ({ const Value t206946[] = {TX(362), ({ const Value t206947[] = {Value((-16.0)), Value(218.0), Value(16.0), Value(221.0), Value(1.2)}; call(G.bx2_4025, undefined, t206947, uint32_t(5)); })}; invoke(t206945, NM(287), SITE(135976), t206946, uint32_t(2)); }); });
(void)({ const Value t206948[] = {P15_92402, Value(36.0), Value(54.0), TX(2603), Value(86.0), Value(80.0)}; call(G.bump2_7255, undefined, t206948, uint32_t(6)); });
(void)({ const Value t206949 = P15_92402; ({ const Value t206950[] = {TX(2595), ({ const Value t206951[] = {Value(60.0), Value(42.0), Value(74.0), Value(47.0), Value(1.6)}; call(G.bx2_4025, undefined, t206951, uint32_t(5)); })}; invoke(t206949, NM(287), SITE(135977), t206950, uint32_t(2)); }); });
return undefined;
}
// first 124494
Value w15635(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92483 = c[0]; Value back5_92484 = c[1]; 
for (Walk t207338(listed({Value(118.0)})); t207338.next();) { Value x_92486 = t207338.now();
{
Value d_92487 = ({ const Value t207339[] = {Value((num(x_92486) - 33.0)), Value(0.0), add(x_92486, Value(33.0)), Value(122.0), Value(12.0)}; call(G.bx2_4025, undefined, t207339, uint32_t(5)); });
(void)({ const Value t207340 = P15_92483; ({ const Value t207341[] = {d_92487, listed({Value(40.0), Value(44.0), Value(47.0)})}; invoke(t207340, NM(127), SITE(136087), t207341, uint32_t(2)); }); });
{ double y_92488 = 5.0;
for (; (y_92488 < 118.0); (void)(y_92488 = (y_92488 + 12.0))) {
{
(void)({ const Value t207343 = P15_92483; ({ const Value t207344[] = {({ const Value t207345[] = {Value((num(x_92486) - 31.0)), Value(y_92488), add(x_92486, Value(31.0)), Value((y_92488 + 7.0)), Value(1.6)}; call(G.bx2_4025, undefined, t207345, uint32_t(5)); }), listed({Value(74.0), Value(79.0), Value(83.0)})}; invoke(t207343, NM(127), SITE(136088), t207344, uint32_t(2)); }); });
(void)({ const Value t207346 = P15_92483; ({ const Value t207347[] = {glue({TX(260), Value((num(x_92486) - 31.0)), TX(1), Value((y_92488 + 7.0)), TX(241), add(x_92486, Value(31.0)), TX(1), Value((y_92488 + 7.0))}), Value(1.0), listed({Value(130.0), Value(136.0), Value(138.0)}), Value(0.6)}; invoke(t207346, NM(570), SITE(136089), t207347, uint32_t(4)); }); });
(void)({ const Value t207348 = P15_92483; ({ const Value t207349[] = {({ const Value t207350[] = {Value((num(x_92486) - 5.0)), Value((y_92488 + 1.0)), add(x_92486, Value(5.0)), Value((y_92488 + 6.0)), Value(1.0)}; call(G.bx2_4025, undefined, t207350, uint32_t(5)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t207348, NM(127), SITE(136090), t207349, uint32_t(2)); }); });
}
} }
(void)({ const Value t207351 = P15_92483; ({ const Value t207352[] = {d_92487, Value(0.0), Value(122.0), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.5), TX(242), Value(0.0)}), listed({Value(1.0), TX(242), Value(0.2)})})}; invoke(t207351, NM(1869), SITE(136091), t207352, uint32_t(4)); }); });
(void)({ const Value t207353 = P15_92483; ({ const Value t207354[] = {({ const Value t207355[] = {Value((num(x_92486) - 34.0)), Value(116.0), add(x_92486, Value(34.0)), Value(128.0), Value(3.0)}; call(G.bx2_4025, undefined, t207355, uint32_t(5)); }), TX(387)}; invoke(t207353, NM(127), SITE(136092), t207354, uint32_t(2)); }); });
(void)({ const Value t207356 = P15_92483; ({ const Value t207357[] = {({ const Value t207358[] = {Value((num(x_92486) - 34.0)), Value(116.0), add(x_92486, Value(34.0)), Value(128.0), Value(3.0)}; call(G.bx2_4025, undefined, t207358, uint32_t(5)); }), Value(116.0), Value(128.0), listed({listed({Value(0.0), G.SH_4033, Value(0.5)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t207356, NM(1869), SITE(136093), t207357, uint32_t(4)); }); });
}
}
Value c2_92485 = ({ const Value t207359[] = {listed({Value((-104.0)), Value(174.0), Value(3.0)}), listed({Value(104.0), Value(174.0), Value(3.0)}), listed({Value(106.0), Value(300.0), Value(14.0)}), listed({Value(92.0), Value(342.0), Value(16.0)}), listed({Value((-92.0)), Value(342.0), Value(16.0)}), listed({Value((-106.0)), Value(300.0), Value(14.0)})}; call(G.pp_4024, undefined, t207359, uint32_t(6)); });
if (truthy(back5_92484)) {
{
(void)({ const Value t207360 = P15_92483; ({ const Value t207361[] = {c2_92485, TX(356)}; invoke(t207360, NM(202), SITE(136094), t207361, uint32_t(2)); }); });
(void)({ const Value t207362 = P15_92483; ({ const Value t207363[] = {c2_92485, Value(174.0), Value(342.0), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(1.0), TX(242), Value(0.05)})})}; invoke(t207362, NM(266), SITE(136095), t207363, uint32_t(4)); }); });
(void)({ const Value t207364[] = {P15_92483, ({ const Value t207365[] = {Value((-70.0)), Value(276.0), Value(70.0), Value(322.0), Value(10.0)}; call(G.bx2_4025, undefined, t207365, uint32_t(5)); }), Value(276.0), Value(322.0), Value(3.0)}; call(G.one6_4068, undefined, t207364, uint32_t(5)); });
(void)({ const Value t207366 = P15_92483; ({ const Value t207367[] = {({ const Value t207368[] = {Value(78.0), Value(176.0), Value(88.0), Value(336.0), Value(2.0)}; call(G.bx2_4025, undefined, t207368, uint32_t(5)); }), TX(2603)}; invoke(t207366, NM(127), SITE(136096), t207367, uint32_t(2)); }); });
Value k_92489 = listed({listed({Value((-96.0)), Value(176.0), Value(88.0), Value(82.0), listed({Value(182.0), Value(184.0), Value(178.0)})}), listed({Value((-4.0)), Value(176.0), Value(96.0), Value(62.0), listed({Value(96.0), Value(126.0), Value(132.0)})}), listed({Value(2.0), Value(240.0), Value(80.0), Value(40.0), listed({Value(186.0), Value(120.0), Value(58.0)})})});
for (Walk t207369(k_92489); t207369.next();) { const Value t207370 = listOf(t207369.now()); Value x_92490 = element(t207370, 0.0); Value y_92491 = element(t207370, 1.0); Value w_92492 = element(t207370, 2.0); Value h4_92493 = element(t207370, 3.0); Value col_92494 = element(t207370, 4.0);
{
Value d_92495 = ({ const Value t207371[] = {x_92490, y_92491, add(x_92490, w_92492), add(y_92491, h4_92493), Value(3.0)}; call(G.bx2_4025, undefined, t207371, uint32_t(5)); });
(void)({ const Value t207372 = P15_92483; ({ const Value t207373[] = {d_92495, col_92494}; invoke(t207372, NM(202), SITE(136097), t207373, uint32_t(2)); }); });
(void)({ const Value t207374 = P15_92483; ({ const Value t207375[] = {d_92495, y_92491, add(y_92491, h4_92493), listed({listed({Value(0.0), TX(242), Value(0.42)}), listed({Value(0.6), TX(242), Value(0.06)}), listed({Value(1.0), TX(263), Value(0.14)})})}; invoke(t207374, NM(266), SITE(136098), t207375, uint32_t(4)); }); });
(void)({ const Value t207376 = P15_92483; ({ const Value t207377[] = {d_92495, Value(0.9), TX(242), Value(0.7)}; invoke(t207376, NM(204), SITE(136099), t207377, uint32_t(4)); }); });
(void)({ const Value t207378 = P15_92483; ({ const Value t207379[] = {({ const Value t207380[] = {add(x_92490, Value(6.0)), add(y_92491, Value(6.0)), Value((num(add(x_92490, w_92492)) - 6.0)), Value((num(add(y_92491, h4_92493)) - 6.0)), Value(2.0)}; call(G.bx2_4025, undefined, t207380, uint32_t(5)); }), Value(0.8), TX(242), Value(0.35)}; invoke(t207378, NM(204), SITE(136100), t207379, uint32_t(4)); }); });
(void)({ const Value t207381 = P15_92483; ({ const Value t207382[] = {({ const Value t207383[] = {Value((num(add(x_92490, Value((num(w_92492) / 2.0)))) - 8.0)), Value((num(add(y_92491, h4_92493)) - 16.0)), add(add(x_92490, Value((num(w_92492) / 2.0))), Value(8.0)), Value((num(add(y_92491, h4_92493)) - 11.0)), Value(1.0)}; call(G.bx2_4025, undefined, t207383, uint32_t(5)); }), TX(242), Value(0.6)}; invoke(t207381, NM(202), SITE(136101), t207382, uint32_t(3)); }); });
}
}
(void)({ const Value t207384 = P15_92483; ({ const Value t207385[] = {TX(9324), Value(3.4), TX(2619), Value(1.0)}; invoke(t207384, NM(570), SITE(136102), t207385, uint32_t(4)); }); });
(void)({ const Value t207386 = P15_92483; ({ const Value t207387[] = {TX(9325), Value(3.0), TX(2619), Value(1.0)}; invoke(t207386, NM(204), SITE(136103), t207387, uint32_t(4)); }); });
(void)({ const Value t207388 = P15_92483; ({ const Value t207389[] = {TX(9326), Value(2.0), TX(2619), Value(1.0)}; invoke(t207388, NM(204), SITE(136104), t207389, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t207390 = P15_92483; ({ const Value t207391[] = {c2_92485, TX(387)}; invoke(t207390, NM(202), SITE(136105), t207391, uint32_t(2)); }); });
(void)({ const Value t207392 = P15_92483; ({ const Value t207393[] = {c2_92485, Value(174.0), Value(342.0), listed({listed({Value(0.0), G.SH_4033, Value(0.35)}), listed({Value(0.4), G.SH_4033, Value(0.0)}), listed({Value(1.0), TX(263), Value(0.26)})})}; invoke(t207392, NM(266), SITE(136106), t207393, uint32_t(4)); }); });
(void)({ const Value t207394 = P15_92483; ({ const Value t207395[] = {c2_92485, Value((-106.0)), Value(106.0), listed({listed({Value(0.0), G.SH_4033, Value(0.34)}), listed({Value(0.1), G.SH_4033, Value(0.0)}), listed({Value(0.9), G.SH_4033, Value(0.0)}), listed({Value(1.0), G.SH_4033, Value(0.34)})})}; invoke(t207394, NM(1868), SITE(136107), t207395, uint32_t(4)); }); });
(void)({ const Value t207396 = P15_92483; ({ const Value t207397[] = {c2_92485, Value(0.7), TX(2576), Value(0.7)}; invoke(t207396, NM(204), SITE(136108), t207397, uint32_t(4)); }); });
(void)({ Value t207398 = listed({Value(208.0), Value(90.0), Value(314.0), Value(82.0), Value(16.0), Value((-2.0)), Value(2.0)}); f4930(P15_92483, t207398, made(SHAPE(702), {Value(1.0), Value(3.4)})); });
(void)({ const Value t207399 = P15_92483; ({ const Value t207400[] = {TX(9327), Value(2.6), TX(387), Value(1.0)}; invoke(t207399, NM(204), SITE(136109), t207400, uint32_t(4)); }); });
for (Walk t207401(listed({Value(34.0), Value(70.0)})); t207401.next();) { Value x_92496 = t207401.now();
{
(void)({ const Value t207402 = P15_92483; ({ const Value t207403[] = {({ const Value t207404[] = {Value((num(x_92496) - 9.0)), Value(322.0), add(x_92496, Value(9.0)), Value(334.0), Value(2.0)}; call(G.bx2_4025, undefined, t207404, uint32_t(5)); }), TX(242)}; invoke(t207402, NM(127), SITE(136110), t207403, uint32_t(2)); }); });
(void)({ const Value t207405 = P15_92483; ({ const Value t207406[] = {({ const Value t207407[] = {Value((num(x_92496) - 7.0)), Value(323.6), add(x_92496, Value(7.0)), Value(332.4), Value(2.0)}; call(G.bx2_4025, undefined, t207407, uint32_t(5)); }), TX(1681)}; invoke(t207405, NM(127), SITE(136111), t207406, uint32_t(2)); }); });
}
}
(void)({ const Value t207408 = P15_92483; ({ const Value t207409[] = {({ const Value t207410[] = {Value((-24.0)), Value(188.0), Value(24.0), Value(194.0), Value(2.0)}; call(G.bx2_4025, undefined, t207410, uint32_t(5)); }), TX(2632)}; invoke(t207408, NM(202), SITE(136112), t207409, uint32_t(2)); }); });
}
}
(void)({ const Value t207411[] = {P15_92483, Value(40.0), Value(341.0)}; call(G.beacon2_4148, undefined, t207411, uint32_t(3)); });
return undefined;
}
// draw 125276
Value w15687(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92653 = c[0]; 
(void)({ const Value t208690 = P15_92653; ({ const Value t208691[] = {({ const Value t208692[] = {Value(0.0), Value(0.0), Value(20.9)}; call(G.ring4_4159, undefined, t208692, uint32_t(3)); }), Value(3.2), listed({Value(33.0), Value(34.0), Value(36.0)}), Value(1.0)}; invoke(t208690, NM(204), SITE(136542), t208691, uint32_t(4)); }); });
(void)({ const Value t208693 = P15_92653; ({ const Value t208694[] = {({ const Value t208695[] = {Value(0.0), Value(0.0), Value(21.7)}; call(G.ring4_4159, undefined, t208695, uint32_t(3)); }), Value(0.55), listed({Value(98.0), Value(102.0), Value(106.0)}), Value(0.5)}; invoke(t208693, NM(204), SITE(136543), t208694, uint32_t(4)); }); });
(void)({ const Value t208696 = P15_92653; ({ const Value t208697[] = {({ const Value t208698[] = {Value(0.0), Value(0.0), Value(19.6)}; call(G.ring4_4159, undefined, t208698, uint32_t(3)); }), Value(0.3), listed({Value(12.0), Value(13.0), Value(14.0)}), Value(0.7)}; invoke(t208696, NM(204), SITE(136544), t208697, uint32_t(4)); }); });
(void)({ const Value t208699 = P15_92653; ({ const Value t208700[] = {({ const Value t208701[] = {TX(9598)}; call(G.s_4156, undefined, t208701, uint32_t(1)); }), listed({Value(38.0), Value(40.0), Value(42.0)})}; invoke(t208699, NM(127), SITE(136545), t208700, uint32_t(2)); }); });
(void)({ const Value t208702 = P15_92653; ({ const Value t208703[] = {({ const Value t208704[] = {TX(9599)}; call(G.s_4156, undefined, t208704, uint32_t(1)); }), listed({Value(32.0), Value(34.0), Value(36.0)})}; invoke(t208702, NM(127), SITE(136546), t208703, uint32_t(2)); }); });
Value H6_92654 = ({ const Value t208705[] = {TX(9600)}; call(G.m_4157, undefined, t208705, uint32_t(1)); });
(void)({ const Value t208706 = P15_92653; ({ const Value t208707[] = {H6_92654, listed({Value(42.0), Value(44.0), Value(46.0)})}; invoke(t208706, NM(202), SITE(136547), t208707, uint32_t(2)); }); });
(void)({ const Value t208708 = P15_92653; ({ const Value t208709[] = {H6_92654, Value((-9.6)), Value(8.8), listed({listed({Value(0.0), TX(242), Value(0.35)}), listed({Value(0.6), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(0.08)}), listed({Value(1.0), listed({Value(104.0), Value(108.0), Value(112.0)}), Value(0.45)})})}; invoke(t208708, NM(266), SITE(136548), t208709, uint32_t(4)); }); });
(void)({ const Value t208710 = P15_92653; ({ const Value t208711[] = {H6_92654, Value(0.35), TX(242), Value(0.8)}; invoke(t208710, NM(204), SITE(136549), t208711, uint32_t(4)); }); });
(void)({ const Value t208712 = P15_92653; ({ const Value t208713[] = {({ const Value t208714[] = {TX(9601)}; call(G.s_4156, undefined, t208714, uint32_t(1)); }), Value(0.35), TX(242), Value(0.7)}; invoke(t208712, NM(204), SITE(136550), t208713, uint32_t(4)); }); });
return undefined;
}
// front 125367
Value w15689(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92674 = c[0]; 
Value B13_92675 = ({ const Value t208865[] = {G.S32_4166, TX(9634)}; call(G.hull4_4158, undefined, t208865, uint32_t(2)); });
(void)({ const Value t208866 = P15_92674; ({ const Value t208867[] = {Value(81.6), Value(32.8), Value(24.5)}; invoke(t208866, NM(719), SITE(136601), t208867, uint32_t(3)); }); });
(void)({ const Value t208868 = P15_92674; ({ const Value t208869[] = {({ const Value t208870[] = {TX(9635)}; call(G.m_4157, undefined, t208870, uint32_t(1)); }), TX(242)}; invoke(t208868, NM(202), SITE(136602), t208869, uint32_t(2)); }); });
(void)({ const Value t208871 = P15_92674; ({ const Value t208872[] = {B13_92675}; invoke(t208871, NM(202), SITE(136603), t208872, uint32_t(1)); }); });
(void)({ const Value t208873[] = {P15_92674, B13_92675, Value(192.4), Value(116.5), Value(16.0), Value(56.0)}; call(G.round11_4161, undefined, t208873, uint32_t(6)); });
(void)({ const Value t208874 = P15_92674; ({ const Value t208875[] = {({ const Value t208876[] = {TX(9636)}; call(G.m_4157, undefined, t208876, uint32_t(1)); }), TX(242)}; invoke(t208874, NM(202), SITE(136604), t208875, uint32_t(2)); }); });
(void)({ const Value t208877 = P15_92674; ({ const Value t208878[] = {({ const Value t208879[] = {TX(9637)}; call(G.m_4157, undefined, t208879, uint32_t(1)); }), Value(80.0), Value(114.0), listed({listed({Value(0.0), TX(349)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t208877, NM(266), SITE(136605), t208878, uint32_t(4)); }); });
(void)({ const Value t208880 = P15_92674; ({ const Value t208881[] = {({ const Value t208882[] = {TX(9638)}; call(G.s_4156, undefined, t208882, uint32_t(1)); }), Value(0.6), TX(242), Value(0.85)}; invoke(t208880, NM(204), SITE(136606), t208881, uint32_t(4)); }); });
(void)({ const Value t208883 = P15_92674; ({ const Value t208884[] = {({ const Value t208885[] = {TX(9639)}; call(G.s_4156, undefined, t208885, uint32_t(1)); }), Value(0.35), TX(2576), Value(0.5)}; invoke(t208883, NM(570), SITE(136607), t208884, uint32_t(4)); }); });
Value K_92676 = ({ const Value t208886[] = {TX(9640)}; call(G.m_4157, undefined, t208886, uint32_t(1)); });
(void)({ const Value t208887 = P15_92674; ({ const Value t208888[] = {K_92676, Value(49.0), Value(81.0), listed({listed({Value(0.0), TX(356), Value(0.12)}), listed({Value(0.4), TX(289), Value(0.06)}), listed({Value(1.0), TX(289), Value(0.42)})})}; invoke(t208887, NM(266), SITE(136608), t208888, uint32_t(4)); }); });
(void)({ const Value t208889 = P15_92674; ({ const Value t208890[] = {({ const Value t208891[] = {TX(9641)}; call(G.s_4156, undefined, t208891, uint32_t(1)); }), Value(0.45), TX(2576), Value(0.85)}; invoke(t208889, NM(204), SITE(136609), t208890, uint32_t(4)); }); });
(void)({ const Value t208892 = P15_92674; ({ const Value t208893[] = {({ const Value t208894[] = {TX(9642)}; call(G.s_4156, undefined, t208894, uint32_t(1)); }), Value(55.0), Value(77.0), listed({listed({Value(0.0), TX(356), Value(0.1)}), listed({Value(1.0), TX(356), Value(0.5)})})}; invoke(t208892, NM(1869), SITE(136610), t208893, uint32_t(4)); }); });
(void)({ const Value t208895 = P15_92674; ({ const Value t208896[] = {({ const Value t208897[] = {TX(9643)}; call(G.s_4156, undefined, t208897, uint32_t(1)); }), Value(0.5), TX(289), Value(0.5)}; invoke(t208895, NM(570), SITE(136611), t208896, uint32_t(4)); }); });
(void)({ const Value t208898 = P15_92674; ({ const Value t208899[] = {({ const Value t208900[] = {TX(9644)}; call(G.s_4156, undefined, t208900, uint32_t(1)); }), Value(60.0), Value(86.0), listed({listed({Value(0.0), TX(289), Value(0.0)}), listed({Value(0.5), TX(289), Value(0.14)}), listed({Value(1.0), TX(289), Value(0.5)})})}; invoke(t208898, NM(1869), SITE(136612), t208899, uint32_t(4)); }); });
(void)({ const Value t208901 = P15_92674; ({ const Value t208902[] = {({ const Value t208903[] = {TX(9645)}; call(G.s_4156, undefined, t208903, uint32_t(1)); }), Value(0.3), TX(2576), Value(0.6)}; invoke(t208901, NM(570), SITE(136613), t208902, uint32_t(4)); }); });
Value L3_92677 = ({ const Value t208904[] = {TX(9646)}; call(G.s_4156, undefined, t208904, uint32_t(1)); });
(void)({ const Value t208905 = P15_92674; ({ const Value t208906[] = {L3_92677, TX(242)}; invoke(t208905, NM(127), SITE(136614), t208906, uint32_t(2)); }); });
(void)({ const Value t208907 = P15_92674; ({ const Value t208908[] = {({ const Value t208909[] = {TX(9647)}; call(G.s_4156, undefined, t208909, uint32_t(1)); }), listed({Value(44.0), Value(51.0), Value(57.0)})}; invoke(t208907, NM(127), SITE(136615), t208908, uint32_t(2)); }); });
(void)({ const Value t208910 = P15_92674; ({ const Value t208911[] = {({ const Value t208912[] = {TX(9647)}; call(G.s_4156, undefined, t208912, uint32_t(1)); }), Value(48.0), Value(63.0), listed({listed({Value(0.0), listed({Value(110.0), Value(120.0), Value(128.0)}), Value(0.1)}), listed({Value(1.0), listed({Value(120.0), Value(132.0), Value(140.0)}), Value(0.5)})})}; invoke(t208910, NM(1869), SITE(136616), t208911, uint32_t(4)); }); });
(void)({ const Value t208913 = P15_92674; ({ const Value t208914[] = {TX(212), ({ const Value t208915[] = {Value(75.0), Value(57.6), Value(2.3)}; call(G.ring4_4159, undefined, t208915, uint32_t(3)); }), listed({Value(120.0), Value(130.0), Value(137.0)})}; invoke(t208913, NM(287), SITE(136617), t208914, uint32_t(3)); }); });
(void)({ const Value t208916 = P15_92674; ({ const Value t208917[] = {TX(212), ({ const Value t208918[] = {Value(61.6), Value(52.8), Value(2.1)}; call(G.ring4_4159, undefined, t208918, uint32_t(3)); }), listed({Value(120.0), Value(130.0), Value(137.0)})}; invoke(t208916, NM(287), SITE(136618), t208917, uint32_t(3)); }); });
(void)({ const Value t208919 = P15_92674; ({ const Value t208920[] = {TX(8999), ({ const Value t208921[] = {TX(9648)}; call(G.s_4156, undefined, t208921, uint32_t(1)); }), listed({Value(206.0), Value(212.0), Value(215.0)})}; invoke(t208919, NM(287), SITE(136619), t208920, uint32_t(3)); }); });
(void)({ const Value t208922 = P15_92674; ({ const Value t208923[] = {TX(8999), ({ const Value t208924[] = {TX(9649)}; call(G.s_4156, undefined, t208924, uint32_t(1)); }), listed({Value(206.0), Value(212.0), Value(215.0)})}; invoke(t208922, NM(287), SITE(136620), t208923, uint32_t(3)); }); });
(void)({ const Value t208925 = P15_92674; ({ const Value t208926[] = {TX(1937), ({ const Value t208927[] = {TX(9650)}; call(G.s_4156, undefined, t208927, uint32_t(1)); }), listed({Value(150.0), Value(130.0), Value(108.0)})}; invoke(t208925, NM(287), SITE(136621), t208926, uint32_t(3)); }); });
(void)({ const Value t208928[] = {P15_92674, B13_92675, Value(32.0), Value(44.0), TX(289), Value(0.3)}; call(G.band5_4162, undefined, t208928, uint32_t(6)); });
(void)({ const Value t208929 = P15_92674; ({ const Value t208930[] = {({ const Value t208931[] = {TX(9651)}; call(G.m_4157, undefined, t208931, uint32_t(1)); }), Value(31.0), Value(44.0), listed({listed({Value(0.0), TX(356), Value(0.32)}), listed({Value(1.0), TX(356), Value(0.0)})})}; invoke(t208929, NM(266), SITE(136622), t208930, uint32_t(4)); }); });
(void)({ const Value t208932 = P15_92674; ({ const Value t208933[] = {({ const Value t208934[] = {TX(9652)}; call(G.s_4156, undefined, t208934, uint32_t(1)); }), Value(0.3), TX(289), Value(0.45)}; invoke(t208932, NM(204), SITE(136623), t208933, uint32_t(4)); }); });
Value M7_92678 = ({ const Value t208935[] = {TX(9653)}; call(G.m_4157, undefined, t208935, uint32_t(1)); });
(void)({ const Value t208936 = P15_92674; ({ const Value t208937[] = {M7_92678, TX(242)}; invoke(t208936, NM(202), SITE(136624), t208937, uint32_t(2)); }); });
(void)({ const Value t208938 = P15_92674; ({ const Value t208939[] = {M7_92678, Value(0.4), TX(2576), Value(0.8)}; invoke(t208938, NM(204), SITE(136625), t208939, uint32_t(4)); }); });
(void)({ const Value t208940 = P15_92674; ({ const Value t208941[] = {({ const Value t208942[] = {TX(9654)}; call(G.s_4156, undefined, t208942, uint32_t(1)); }), Value(18.0), Value(38.0), listed({listed({Value(0.0), listed({Value(15.0), Value(17.0), Value(19.0)})}), listed({Value(1.0), listed({Value(34.0), Value(38.0), Value(41.0)})})})}; invoke(t208940, NM(1869), SITE(136626), t208941, uint32_t(4)); }); });
{ double r_92680 = 0.0;
for (; (r_92680 < 8.0); (r_92680 = (r_92680 + 1.0))) {
{ double q2_92681 = 0.0;
for (; (q2_92681 < 12.0); (q2_92681 = (q2_92681 + 1.0))) {
{
double x_92682 = (40.0 + (q2_92681 * 3.8)); double y_92683 = ({ double t208945 = (20.6 + (r_92680 * 2.2)); (t208945 + (truthy(double(i32(q2_92681) & i32(1.0))) ? 1.1 : 0.0)); });
if (((((y_92683 < (28.6 - ((x_92682 - 38.0) * 0.47))) || (y_92683 > (29.4 + ((x_92682 - 38.0) * 0.2)))) || (x_92682 > (83.4 - (Jmax(0.0, (y_92683 - 25.0)) * 0.86)))) || (y_92683 < 21.6))) {
continue;
}
(void)({ const Value t208946 = P15_92674; ({ const Value t208947[] = {glue({TX(260), Value((x_92682 - 1.4)), TX(1), Value((y_92683 + 1.1)), TX(241), Value((x_92682 + 1.4)), TX(1), Value((y_92683 + 1.1)), TX(241), Value((x_92682 + 2.4)), TX(1), Value(y_92683), TX(241), Value((x_92682 + 1.4)), TX(1), Value((y_92683 - 1.1)), TX(241), Value((x_92682 - 1.4)), TX(1), Value((y_92683 - 1.1)), TX(241), Value((x_92682 - 2.4)), TX(1), Value(y_92683), TX(262)}), Value(0.3), listed({Value(84.0), Value(90.0), Value(95.0)}), Value(0.7)}; invoke(t208946, NM(570), SITE(136627), t208947, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t208948 = P15_92674; ({ const Value t208949[] = {({ const Value t208950[] = {TX(9655)}; call(G.m_4157, undefined, t208950, uint32_t(1)); }), listed({Value(22.0), Value(25.0), Value(28.0)})}; invoke(t208948, NM(202), SITE(136628), t208949, uint32_t(2)); }); });
{ double x_92684 = 2.0;
for (; (x_92684 < 32.0); (void)(x_92684 = (x_92684 + 3.0))) {
(void)({ const Value t208952 = P15_92674; ({ const Value t208953[] = {glue({TX(260), Value(x_92684), TX(9656)}), Value(0.25), listed({Value(72.0), Value(77.0), Value(82.0)}), Value(0.7)}; invoke(t208952, NM(570), SITE(136629), t208953, uint32_t(4)); }); });
} }
(void)({ const Value t208954 = P15_92674; ({ const Value t208955[] = {({ const Value t208956[] = {TX(9657)}; call(G.s_4156, undefined, t208956, uint32_t(1)); }), Value(0.8), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.9)}; invoke(t208954, NM(570), SITE(136630), t208955, uint32_t(4)); }); });
{ double y_92685 = 17.0;
for (; (y_92685 < 24.6); (void)(y_92685 = (y_92685 + 2.2))) {
(void)({ const Value t208958 = P15_92674; ({ const Value t208959[] = {glue({TX(260), Value((-(48.0 - ((y_92685 - 14.0) * 1.5)))), TX(1), Value(y_92685), TX(9422), Value((48.0 - ((y_92685 - 14.0) * 1.5)))}), Value(0.3), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.7)}; invoke(t208958, NM(204), SITE(136631), t208959, uint32_t(4)); }); });
} }
{ double x_92686 = 3.0;
for (; (x_92686 < 44.0); (void)(x_92686 = (x_92686 + 4.0))) {
(void)({ const Value t208961 = P15_92674; ({ const Value t208962[] = {glue({TX(260), Value(x_92686), TX(9658), Value(Jmin(24.4, (15.6 + ((46.0 - x_92686) * 0.66))))}), Value(0.25), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.5)}; invoke(t208961, NM(570), SITE(136632), t208962, uint32_t(4)); }); });
} }
Value F7_92679 = ({ const Value t208963[] = {TX(9659)}; call(G.s_4156, undefined, t208963, uint32_t(1)); });
(void)({ const Value t208964 = P15_92674; ({ const Value t208965[] = {F7_92679}; invoke(t208964, NM(127), SITE(136633), t208965, uint32_t(1)); }); });
(void)({ const Value t208966 = P15_92674; ({ const Value t208967[] = {F7_92679, Value(13.0), Value(27.0), listed({listed({Value(0.0), TX(356), Value(0.45)}), listed({Value(0.35), TX(356), Value(0.05)}), listed({Value(1.0), TX(289), Value(0.3)})})}; invoke(t208966, NM(1869), SITE(136634), t208967, uint32_t(4)); }); });
(void)({ const Value t208968 = P15_92674; ({ const Value t208969[] = {({ const Value t208970[] = {TX(9660)}; call(G.s_4156, undefined, t208970, uint32_t(1)); }), Value(0.35), TX(2576), Value(0.7)}; invoke(t208968, NM(570), SITE(136635), t208969, uint32_t(4)); }); });
(void)({ const Value t208971 = P15_92674; ({ const Value t208972[] = {({ const Value t208973[] = {TX(9661)}; call(G.s_4156, undefined, t208973, uint32_t(1)); }), Value(0.35), TX(289), Value(0.5)}; invoke(t208971, NM(570), SITE(136636), t208972, uint32_t(4)); }); });
(void)({ const Value t208974 = P15_92674; ({ const Value t208975[] = {Value(0.0), Value(38.4), Value(46.0), Value(10.0)}; invoke(t208974, NM(631), SITE(136637), t208975, uint32_t(4)); }); });
(void)({ const Value t208976 = P15_92674; ({ const Value t208977[] = {({ const Value t208978[] = {TX(9662)}; call(G.m_4157, undefined, t208978, uint32_t(1)); }), listed({Value(32.0), Value(35.0), Value(38.0)})}; invoke(t208976, NM(202), SITE(136638), t208977, uint32_t(2)); }); });
(void)({ const Value t208979 = P15_92674; ({ const Value t208980[] = {({ const Value t208981[] = {TX(9663)}; call(G.s_4156, undefined, t208981, uint32_t(1)); }), Value(0.4), listed({Value(86.0), Value(91.0), Value(95.0)}), Value(0.7)}; invoke(t208979, NM(204), SITE(136639), t208980, uint32_t(4)); }); });
return undefined;
}
// dash 125427
Value w15691(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92689 = c[0]; 
(void)({ const Value t208987 = P15_92689; ({ const Value t208988[] = {({ const Value t208989[] = {TX(9665)}; call(G.s_4156, undefined, t208989, uint32_t(1)); }), listed({Value(28.0), Value(30.0), Value(33.0)})}; invoke(t208987, NM(202), SITE(136642), t208988, uint32_t(2)); }); });
(void)({ const Value t208990 = P15_92689; ({ const Value t208991[] = {({ const Value t208992[] = {TX(9666)}; call(G.s_4156, undefined, t208992, uint32_t(1)); }), Value((-34.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(64.0), Value(68.0), Value(72.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(78.0), Value(83.0), Value(88.0)}), Value(0.9)})})}; invoke(t208990, NM(266), SITE(136643), t208991, uint32_t(4)); }); });
(void)({ const Value t208993 = P15_92689; ({ const Value t208994[] = {({ const Value t208995[] = {TX(9667)}; call(G.s_4156, undefined, t208995, uint32_t(1)); }), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.55)}; invoke(t208993, NM(204), SITE(136644), t208994, uint32_t(4)); }); });
(void)({ const Value t208996 = P15_92689; ({ const Value t208997[] = {({ const Value t208998[] = {TX(9668)}; call(G.s_4156, undefined, t208998, uint32_t(1)); }), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.55)}; invoke(t208996, NM(204), SITE(136645), t208997, uint32_t(4)); }); });
(void)({ const Value t208999 = P15_92689; ({ const Value t209000[] = {({ const Value t209001[] = {TX(9669)}; call(G.s_4156, undefined, t209001, uint32_t(1)); }), Value(0.3), TX(242), Value(0.7)}; invoke(t208999, NM(204), SITE(136646), t209000, uint32_t(4)); }); });
(void)({ const Value t209002 = P15_92689; ({ const Value t209003[] = {({ const Value t209004[] = {TX(9670)}; call(G.s_4156, undefined, t209004, uint32_t(1)); }), Value(0.3), TX(242), Value(0.7)}; invoke(t209002, NM(204), SITE(136647), t209003, uint32_t(4)); }); });
(void)({ const Value t209005 = P15_92689; ({ const Value t209006[] = {({ const Value t209007[] = {TX(9671)}; call(G.s_4156, undefined, t209007, uint32_t(1)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t209005, NM(202), SITE(136648), t209006, uint32_t(2)); }); });
for (Walk t209008(listed({listed({Value((-55.0)), Value(0.0)}), listed({Value(54.0), Value(0.0)}), listed({Value(73.6), Value((-8.6)), Value(0.62)})})); t209008.next();) { const Value t209009 = listOf(t209008.now()); Value x_92691 = element(t209009, 0.0); Value y_92692 = element(t209009, 1.0); Value t209010 = element(t209009, 2.0); if (t209010.undef()) t209010 = Value(1.0); Value z_92693 = t209010;
{

Value A3_92695 = f15692(TX(9672), x_92691, z_92693, y_92692);
(void)({ const Value t209011 = P15_92689; ({ const Value t209012[] = {A3_92695, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t209011, NM(202), SITE(136649), t209012, uint32_t(2)); }); });
(void)({ const Value t209013 = P15_92689; ({ const Value t209014[] = {A3_92695, Value((-36.4)), Value((-15.2)), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.6), TX(242), Value(0.05)}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(106.0)}), Value(0.75)})})}; invoke(t209013, NM(266), SITE(136650), t209014, uint32_t(4)); }); });
Value C6_92696 = f15692(TX(9673), x_92691, z_92693, y_92692);
(void)({ const Value t209015 = P15_92689; ({ const Value t209016[] = {C6_92696, TX(242)}; invoke(t209015, NM(202), SITE(136651), t209016, uint32_t(2)); }); });
(void)({ const Value t209017 = P15_92689; ({ const Value t209018[] = {C6_92696, Value(0.4), listed({Value(140.0), Value(146.0), Value(150.0)}), Value(0.75)}; invoke(t209017, NM(204), SITE(136652), t209018, uint32_t(4)); }); });
{ double i_92702 = 0.0;
for (; (i_92702 < 4.0); (i_92702 = (i_92702 + 1.0))) {
(void)({ const Value t209020 = P15_92689; ({ const Value t209021[] = {glue({TX(260), Value((num(x_92691) - (((i_92702 > 2.0) ? 8.2 : 9.0) * num(z_92693)))), TX(1), Value((num(y_92692) - ((28.0 + (i_92702 * 1.9)) * num(z_92693)))), TX(9422), add(x_92691, Value((((i_92702 > 2.0) ? 8.2 : 9.0) * num(z_92693))))}), Value((0.5 * num(z_92693))), listed({Value(56.0), Value(61.0), Value(65.0)}), Value(0.9)}; invoke(t209020, NM(204), SITE(136653), t209021, uint32_t(4)); }); });
} }
}
}
(void)({ const Value t209022 = P15_92689; ({ const Value t209023[] = {({ const Value t209024[] = {TX(9674)}; call(G.s_4156, undefined, t209024, uint32_t(1)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t209022, NM(202), SITE(136654), t209023, uint32_t(2)); }); });
(void)({ const Value t209025 = P15_92689; ({ const Value t209026[] = {({ const Value t209027[] = {TX(9675)}; call(G.s_4156, undefined, t209027, uint32_t(1)); }), TX(242)}; invoke(t209025, NM(202), SITE(136655), t209026, uint32_t(2)); }); });
for (Walk t209028(listed({Value(60.4), Value(68.0), Value(75.6)})); t209028.next();) { Value x_92703 = t209028.now();
(void)({ const Value t209029 = P15_92689; ({ const Value t209030[] = {glue({TX(260), Value((num(x_92703) - 2.4)), TX(9676), add(x_92703, Value(2.4)), TX(9677)}), Value(0.5), listed({Value(206.0), Value(170.0), Value(96.0)}), Value(0.8)}; invoke(t209029, NM(204), SITE(136656), t209030, uint32_t(4)); }); });
}
(void)({ const Value t209031 = P15_92689; ({ const Value t209032[] = {({ const Value t209033[] = {TX(9678)}; call(G.s_4156, undefined, t209033, uint32_t(1)); }), TX(242)}; invoke(t209031, NM(202), SITE(136657), t209032, uint32_t(2)); }); });
{ double i_92704 = 0.0;
for (; (i_92704 < 7.0); (i_92704 = (i_92704 + 1.0))) {
{
(void)({ const Value t209035 = P15_92689; ({ const Value t209036[] = {({ const Value t209037[] = {Value((53.4 + (i_92704 * 4.95))), Value((-51.7)), Value(3.4), Value(5.0), Value(0.5)}; call(G.box5_4160, undefined, t209037, uint32_t(5)); }), ((i_92704 == 3.0) ? listed({Value(150.0), Value(34.0), Value(30.0)}) : TX(2602))}; invoke(t209035, NM(202), SITE(136658), t209036, uint32_t(2)); }); });
(void)({ const Value t209038 = P15_92689; ({ const Value t209039[] = {({ const Value t209040[] = {Value((53.4 + (i_92704 * 4.95))), Value((-53.0)), Value(3.4), Value(2.2), Value(0.4)}; call(G.box5_4160, undefined, t209040, uint32_t(5)); }), TX(242), Value(0.35)}; invoke(t209038, NM(202), SITE(136659), t209039, uint32_t(3)); }); });
}
} }
{ double i_92705 = 0.0;
for (; (i_92705 < 5.0); (i_92705 = (i_92705 + 1.0))) {
{
(void)({ const Value t209042 = P15_92689; ({ const Value t209043[] = {({ const Value t209044[] = {Value(((-62.0) + (i_92705 * 4.6))), Value((-46.0)), Value(3.6), Value(4.6), Value(0.4)}; call(G.box5_4160, undefined, t209044, uint32_t(5)); }), TX(242)}; invoke(t209042, NM(202), SITE(136660), t209043, uint32_t(2)); }); });
(void)({ const Value t209045 = P15_92689; ({ const Value t209046[] = {({ const Value t209047[] = {Value(((-62.0) + (i_92705 * 4.6))), Value((-46.0)), Value(3.6), Value(4.6), Value(0.4)}; call(G.box5_4160, undefined, t209047, uint32_t(5)); }), Value(0.3), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.8)}; invoke(t209045, NM(204), SITE(136661), t209046, uint32_t(4)); }); });
}
} }
Value H6_92690 = ({ const Value t209048[] = {TX(9679)}; call(G.m_4157, undefined, t209048, uint32_t(1)); });
(void)({ const Value t209049 = P15_92689; ({ const Value t209050[] = {H6_92690, listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t209049, NM(202), SITE(136662), t209050, uint32_t(2)); }); });
(void)({ const Value t209051 = P15_92689; ({ const Value t209052[] = {H6_92690, Value((-30.0)), Value((-11.8)), listed({listed({Value(0.0), listed({Value(80.0), Value(85.0), Value(90.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.85)})})}; invoke(t209051, NM(266), SITE(136663), t209052, uint32_t(4)); }); });
(void)({ const Value t209053 = P15_92689; ({ const Value t209054[] = {H6_92690, Value(0.35), TX(242), Value(0.7)}; invoke(t209053, NM(204), SITE(136664), t209054, uint32_t(4)); }); });
(void)({ const Value t209055 = P15_92689; ({ const Value t209056[] = {({ const Value t209057[] = {TX(9680)}; call(G.m_4157, undefined, t209057, uint32_t(1)); }), TX(242)}; invoke(t209055, NM(202), SITE(136665), t209056, uint32_t(2)); }); });
(void)({ const Value t209058 = P15_92689; ({ const Value t209059[] = {({ const Value t209060[] = {TX(9681)}; call(G.s_4156, undefined, t209060, uint32_t(1)); }), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.8)}; invoke(t209058, NM(570), SITE(136666), t209059, uint32_t(4)); }); });
(void)({ const Value t209061 = P15_92689; ({ const Value t209062[] = {({ const Value t209063[] = {TX(9682)}; call(G.m_4157, undefined, t209063, uint32_t(1)); }), listed({Value(14.0), Value(22.0), Value(32.0)})}; invoke(t209061, NM(202), SITE(136667), t209062, uint32_t(2)); }); });
(void)({ const Value t209064 = P15_92689; ({ const Value t209065[] = {({ const Value t209066[] = {TX(9595)}; call(G.s_4156, undefined, t209066, uint32_t(1)); }), TX(242)}; invoke(t209064, NM(202), SITE(136668), t209065, uint32_t(2)); }); });
(void)({ const Value t209067 = P15_92689; ({ const Value t209068[] = {({ const Value t209069[] = {TX(9683)}; call(G.s_4156, undefined, t209069, uint32_t(1)); }), TX(242)}; invoke(t209067, NM(202), SITE(136669), t209068, uint32_t(2)); }); });
(void)({ const Value t209070 = P15_92689; ({ const Value t209071[] = {({ const Value t209072[] = {TX(9684)}; call(G.s_4156, undefined, t209072, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t209070, NM(202), SITE(136670), t209071, uint32_t(2)); }); });
return undefined;
}
// k 125633
Value f15697(Value q2_92756, Value x_92754) { Globals& G = *now_; 
return ({ const Value t209468[] = {Value((num(x_92754) * (0.94 + ((num(q2_92756) - 21.0) * 0.0019))))}; call(G.n2_4154, undefined, t209468, uint32_t(1)); });
}
// tread 127066
Value w15773(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93254 = c[0]; Value r_93255 = c[1]; Value w_93256 = c[2]; Value k_93257 = c[3]; 
Value d_93258 = ({ const Value t212285[] = {Value(((-num(w_93256)) / 2.0)), Value(0.0), w_93256, Value((2.0 * num(r_93255))), Value((num(w_93256) * 0.46))}; call(G.box6_4186, undefined, t212285, uint32_t(5)); });
(void)({ const Value t212286 = P15_93254; ({ const Value t212287[] = {d_93258, TX(2621)}; invoke(t212286, NM(202), SITE(137790), t212287, uint32_t(2)); }); });
(void)({ const Value t212288 = P15_93254; ({ const Value t212289[] = {d_93258, Value(((-num(w_93256)) / 2.0)), Value((num(w_93256) / 2.0)), listed({listed({Value(0.0), TX(242), Value(0.75)}), listed({Value(0.25), TX(242), Value(0.1)}), listed({Value(0.5), TX(263), Value(0.07)}), listed({Value(0.75), TX(242), Value(0.1)}), listed({Value(1.0), TX(242), Value(0.75)})})}; invoke(t212288, NM(1868), SITE(137791), t212289, uint32_t(4)); }); });
if (truthy(k_93257)) {
{ double y_93259 = 2.4; double n3_93260 = 0.0;
for (; ({ double t212291 = y_93259; (t212291 < ((2.0 * num(r_93255)) - 2.0)); }); (void)(y_93259 = (y_93259 + 4.4)), (n3_93260 = (n3_93260 + 1.0))) {
{
double o_93261 = Jmod(n3_93260, 2.0);
(void)({ const Value t212292 = P15_93254; ({ const Value t212293[] = {({ const Value t212294[] = {Value((truthy(o_93261) ? (num(w_93256) * 0.02) : (num(w_93256) * 0.16))), ({ const Value t212295[] = {Value(y_93259)}; call(G.R_4177, undefined, t212295, uint32_t(1)); }), Value((num(w_93256) * 0.17)), Value(2.6), Value(0.4)}; call(G.box6_4186, undefined, t212294, uint32_t(5)); }), listed({Value(44.0), Value(48.0), Value(51.0)})}; invoke(t212292, NM(127), SITE(137792), t212293, uint32_t(2)); }); });
(void)({ const Value t212296 = P15_93254; ({ const Value t212297[] = {({ const Value t212298[] = {Value((num(w_93256) * 0.4)), ({ const Value t212299[] = {Value((y_93259 + 1.0))}; call(G.R_4177, undefined, t212299, uint32_t(1)); }), Value((num(w_93256) * 0.14)), Value(2.6), Value(0.4)}; call(G.box6_4186, undefined, t212298, uint32_t(5)); }), listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t212296, NM(127), SITE(137793), t212297, uint32_t(2)); }); });
}
} }
} else {
{
(void)({ const Value t212300 = P15_93254; ({ const Value t212301[] = {glue({TX(260), ({ const Value t212302[] = {Value((num(w_93256) * 0.2))}; call(G.R_4177, undefined, t212302, uint32_t(1)); }), TX(1), ({ const Value t212303[] = {Value((num(w_93256) * 0.3))}; call(G.R_4177, undefined, t212303, uint32_t(1)); }), TX(9759), ({ const Value t212304[] = {Value(({ double t212305 = (2.0 * num(r_93255)); (t212305 - (num(w_93256) * 0.3)); }))}; call(G.R_4177, undefined, t212304, uint32_t(1)); })}), Value(0.5), TX(242), Value(0.8)}; invoke(t212300, NM(570), SITE(137794), t212301, uint32_t(4)); }); });
{ double y_93262 = 5.0;
for (; ({ double t212307 = y_93262; (t212307 < ((2.0 * num(r_93255)) - 5.0)); }); (void)(y_93262 = (y_93262 + 7.0))) {
(void)({ const Value t212308 = P15_93254; ({ const Value t212309[] = {glue({TX(260), ({ const Value t212310[] = {Value((num(w_93256) * 0.24))}; call(G.R_4177, undefined, t212310, uint32_t(1)); }), TX(1), Value(y_93262), TX(241), ({ const Value t212311[] = {Value((num(w_93256) * 0.4))}; call(G.R_4177, undefined, t212311, uint32_t(1)); }), TX(1), Value((y_93262 + 3.4))}), Value(0.5), TX(242), Value(0.7)}; invoke(t212308, NM(570), SITE(137795), t212309, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// t 130839
Value f15918(Value q2_94045, Value r_94046, Value s3_94047, double z_94048) { 
if ((!truthy(q2_94045) || !truthy(s3_94047))) {
return listed({Value(0.0), Value(0.0)});
}
double l1_94049 = ({ const double t219373 = ({ double t219372 = ({ Value t219370 = element(r_94046, 0.0); (num(t219370) - num(element(q2_94045, 0.0))); }); Jhypot(t219372, ({ Value t219371 = element(r_94046, 1.0); (num(t219371) - num(element(q2_94045, 1.0))); })); }); truthy(t219373) ? t219373 : 1.0; }); double l2_94050 = ({ const double t219377 = ({ double t219376 = ({ Value t219374 = element(s3_94047, 0.0); (num(t219374) - num(element(r_94046, 0.0))); }); Jhypot(t219376, ({ Value t219375 = element(s3_94047, 1.0); (num(t219375) - num(element(r_94046, 1.0))); })); }); truthy(t219377) ? t219377 : 1.0; }); double k_94051 = ((z_94048 / 3.0) / (l1_94049 + l2_94050));
return listed({Value((({ Value t219378 = element(s3_94047, 0.0); (num(t219378) - num(element(q2_94045, 0.0))); }) * k_94051)), Value((({ Value t219379 = element(s3_94047, 1.0); (num(t219379) - num(element(q2_94045, 1.0))); }) * k_94051))});
}
// draw 134604
Value w16071(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95049 = c[0]; 
Value c2_95050 = listed({Value(48.0), Value(51.0), Value(54.0)}); Value e_95051 = listed({Value(30.0), Value(32.0), Value(34.0)});
(void)({ const Value t225915[] = {P15_95049, Value(4.0), Value(25.0)}; call(G.stalks_4195, undefined, t225915, uint32_t(3)); });
for (Walk t225916(listed({Value((-1.0)), Value(1.0)})); t225916.next();) { Value k_95053 = t225916.now();
{
(void)({ const Value t225917[] = {P15_95049, listed({listed({Value((num(k_95053) * 4.0)), Value(0.4)}), listed({Value((num(k_95053) * 18.0)), Value(1.6)})}), Value(5.0), Value(3.6), c2_95050}; call(G.spoke2_4193, undefined, t225917, uint32_t(5)); });
(void)({ const Value t225918[] = {P15_95049, listed({listed({Value((num(k_95053) * 3.0)), Value((-3.0))}), listed({Value((num(k_95053) * 11.4)), Value((-14.6))})}), Value(5.0), Value(3.6), c2_95050}; call(G.spoke2_4193, undefined, t225918, uint32_t(5)); });
(void)({ const Value t225919 = P15_95049; ({ const Value t225920[] = {glue({TX(260), Value((num(k_95053) * 7.0)), TX(12952), Value((num(k_95053) * 17.0)), TX(12953)}), Value(0.8), e_95051, Value(0.9)}; invoke(t225919, NM(204), SITE(142840), t225920, uint32_t(4)); }); });
(void)({ const Value t225921 = P15_95049; ({ const Value t225922[] = {glue({TX(260), Value((num(k_95053) * 5.6)), TX(12954), Value((num(k_95053) * 10.4)), TX(12955)}), Value(0.8), e_95051, Value(0.9)}; invoke(t225921, NM(204), SITE(142841), t225922, uint32_t(4)); }); });
}
}
(void)({ const Value t225923[] = {P15_95049, Value(19.4), Value(2.5), c2_95050}; call(G.rim2_4192, undefined, t225923, uint32_t(4)); });
Value h4_95052 = ({ const Value t225924[] = {Value(0.0), Value((-0.6)), Value(6.8)}; call(G.ov3_4185, undefined, t225924, uint32_t(3)); });
(void)({ const Value t225925 = P15_95049; ({ const Value t225926[] = {h4_95052, Value((-8.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(32.0)})}), listed({Value(1.0), listed({Value(78.0), Value(83.0), Value(87.0)})})})}; invoke(t225925, NM(266), SITE(142842), t225926, uint32_t(4)); }); });
(void)({ const Value t225927 = P15_95049; ({ const Value t225928[] = {h4_95052, Value(0.4), TX(242), Value(0.8)}; invoke(t225927, NM(204), SITE(142843), t225928, uint32_t(4)); }); });
(void)({ const Value t225929 = P15_95049; ({ const Value t225930[] = {({ const Value t225931[] = {Value(0.0), Value((-0.6)), Value(4.4)}; call(G.ov3_4185, undefined, t225931, uint32_t(3)); }), Value(0.35), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.5)}; invoke(t225929, NM(204), SITE(142844), t225930, uint32_t(4)); }); });
return undefined;
}
// fold 136181
Value w16137(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95452 = c[0]; Value d_95453 = c[1]; Value t228950 = c[2]; if (t228950.undef()) t228950 = Value(0.34); Value a2_95454 = t228950; Value t228951 = c[3]; if (t228951.undef()) t228951 = Value(1.1); Value w_95455 = t228951; 
return (truthy(get(get(P15_95452, NM(143), SITE(143910)), NM(409), SITE(143911))) ? ({ const Value t228952 = P15_95452; ({ const Value t228953[] = {d_95453, Value((num(w_95455) * 0.34)), (truthy(({ const Value t228954[] = {P15_95452}; call(G.pale_4356, undefined, t228954, uint32_t(1)); })) ? TX(242) : TX(263)), Value((num(a2_95454) * (truthy(({ const Value t228955[] = {P15_95452}; call(G.pale_4356, undefined, t228955, uint32_t(1)); })) ? 0.3 : 0.42)))}; invoke(t228952, NM(570), SITE(143907), t228953, uint32_t(4)); }); }) : (truthy(({ const Value t228960[] = {P15_95452}; call(G.pale_4356, undefined, t228960, uint32_t(1)); })) ? ({ const Value t228956 = P15_95452; ({ const Value t228957[] = {d_95453, Value((num(w_95455) * 0.9)), TX(242), Value((num(a2_95454) * 0.62))}; invoke(t228956, NM(570), SITE(143908), t228957, uint32_t(4)); }); }) : ({ const Value t228958 = P15_95452; ({ const Value t228959[] = {d_95453, w_95455, TX(263), Value((num(a2_95454) * 0.8))}; invoke(t228958, NM(570), SITE(143909), t228959, uint32_t(4)); }); })));
}
// between4 136243
Value w16150(const Call& c) { Globals& G = *now_; (void)c;     Value x02_95528 = c[0]; Value y02_95529 = c[1]; Value x12_95530 = c[2]; Value y12_95531 = c[3]; Value t229093 = c[4]; if (t229093.undef()) t229093 = Value(0.0); Value b_95532 = t229093; 
return get((G.lane2_4365 = made(SHAPE(2152), {x02_95528, x12_95530, y02_95529, y12_95531, b_95532, glue({({ const Value t229094[] = {x02_95528, y02_95529, x12_95530, y12_95531, b_95532}; call(G.two7_4364, undefined, t229094, uint32_t(5)); }), TX(241), ({ const Value t229095[] = {Value((-num(x12_95530)))}; call(G.N5_4351, undefined, t229095, uint32_t(1)); }), TX(1), ({ const Value t229096[] = {y12_95531}; call(G.N5_4351, undefined, t229096, uint32_t(1)); }), TX(261), ({ const Value t229097[] = {Value((((-num(add(x02_95528, x12_95530))) / 2.0) - num(b_95532)))}; call(G.N5_4351, undefined, t229097, uint32_t(1)); }), TX(1), ({ const Value t229098[] = {Value((num(add(y02_95529, y12_95531)) / 2.0))}; call(G.N5_4351, undefined, t229098, uint32_t(1)); }), TX(231), ({ const Value t229099[] = {Value((-num(x02_95528)))}; call(G.N5_4351, undefined, t229099, uint32_t(1)); }), TX(1), ({ const Value t229100[] = {y02_95529}; call(G.N5_4351, undefined, t229100, uint32_t(1)); }), TX(262)})})), NM(248), SITE(143956));
}
// constructor 136774
Value w16222(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_95875 = c[0]; 
(void)({ const Value t229870 = t_95875; set(self, NM(153), t229870, SITE(144064)); t229870; });
(void)({ const Value t229871 = Value(object()); set(self, NM(3344), t229871, SITE(144065)); t229871; });
(void)({ const Value t229872 = Value(array()); set(self, NM(75), t229872, SITE(144066)); t229872; });
Value c2_95876 = get(t_95875, NM(160), SITE(144067)); double w_95877 = std::floor((num(get(t_95875, NM(766), SITE(144068))) / 34.0)); double h4_95878 = std::floor((num(get(t_95875, NM(766), SITE(144069))) * 0.017)); double y_95879 = ((num(get(t_95875, NM(766), SITE(144070))) - h4_95878) - 1.0);
(void)({ const Value t229873 = c2_95876; invoke(t229873, NM(35), SITE(144071), nullptr, uint32_t(0)); });
(void)({ const Value t229874 = c2_95876; ({ const Value t229875[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t229874, NM(568), SITE(144072), t229875, uint32_t(6)); }); });
(void)({ const Value t229878 = ({ const Value t229876 = global(NM(51), SITE(144073)); ({ const Value t229877[] = {G.TONES_4379}; invoke(t229876, NM(469), SITE(144074), t229877, uint32_t(1)); }); }); ({ const Value t229879[] = {Value(function(w16223, "", 2, {t_95875, Value(w_95877), c2_95876, Value(y_95879), Value(h4_95878), self}, 2))}; invoke(t229878, NM(21), SITE(144075), t229879, uint32_t(1)); }); });
(void)({ const Value t229880 = c2_95876; invoke(t229880, NM(40), SITE(144076), nullptr, uint32_t(0)); });
return self;
}
// constructor 137909
Value w16380(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_96516 = c[0]; 
(void)({ const Value t231284 = A3_96516; set(self, NM(1425), t231284, SITE(145312)); t231284; });
(void)({ const Value t231285 = get(A3_96516, NM(339), SITE(145313)); set(self, NM(339), t231285, SITE(145314)); t231285; });
(void)({ const Value t231286 = get(A3_96516, NM(4), SITE(145315)); set(self, NM(4), t231286, SITE(145316)); t231286; });
(void)({ const Value t231287 = TX(2); set(self, NM(214), t231287, SITE(145317)); t231287; });
(void)({ const Value t231288 = null; set(self, NM(1338), t231288, SITE(145318)); t231288; });
(void)({ const Value t231290 = ({ const Value t231289[] = {Value(24000.0)}; construct(global(NM(540), SITE(145319)), t231289, uint32_t(1)); }); set(self, NM(1125), t231290, SITE(145320)); t231290; });
(void)({ const Value t231291 = construct(global(NM(423), SITE(145321)), nullptr, uint32_t(0)); set(self, NM(261), t231291, SITE(145322)); t231291; });
(void)({ const Value t231292 = Value(array()); set(self, NM(75), t231292, SITE(145323)); t231292; });
return self;
}
// ask 139399
Value w16468(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_97127 = c[0]; Value s2_97128 = c[1]; 
bool all6_97129 = true;
for (Walk t232934(({ const Value t232938 = ({ Value t232936; t232936 = ({ const Value t232937 = get(self, NM(562), SITE(146677)); if (t232937.none()) goto L232935; get(t232937, NM(204), SITE(146678)); }); L232935: t232936; }); truthy(t232938) ? t232938 : Value(array()); })); t232934.next();) { Value o_97130 = t232934.now();
{
double d_97131 = (num(get(o_97130, NM(78), SITE(146679))) - num(s2_97128));
if (((d_97131 < (-14.0)) || (d_97131 > 350.0))) {
continue;
}
const Value t232940 = listOf(({ const Value t232939[] = {o_97130, get(get(get(A3_97127, NM(4), SITE(146680)), NM(79), SITE(146681)), NM(50), SITE(146682))}; call(G.keyOf_4512, undefined, t232939, uint32_t(2)); })); Value key7_97132 = element(t232940, 0.0); Value spec2_97133 = element(t232940, 1.0);
if (!truthy(({ const Value t232941 = get(A3_97127, NM(1731), SITE(146683)); ({ const Value t232942[] = {key7_97132, spec2_97133}; invoke(t232941, NM(1072), SITE(146684), t232942, uint32_t(2)); }); }))) {
(void)(all6_97129 = false);
}
}
}
return Value(all6_97129);
}
// function 140607
Value w16581(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value gl_97653 = c.fn->held_()[0]; const Value sc_97691 = c.fn->held_()[1]; const Value s2_97652 = c.fn->held_()[2]; const Value eye4_97674 = c.fn->held_()[3]; const Value lit7_97692 = c.fn->held_()[4];  Value w2_97773 = c[0]; 
(void)({ const Value t234928 = gl_97653; ({ const Value t234929[] = {TX(13525), listed({Value(0.0), Value(0.0), Value(1000000.0), w2_97773})}; invoke(t234928, NM(200), SITE(148470), t234929, uint32_t(2)); }); });
for (Walk t234930(({ const Value t234935 = ({ const Value t234933 = ({ Arr* t234931 = array(1); spread(t234931, ({ const Value t234932 = get(sc_97691, NM(363), SITE(148471)); invoke(t234932, NM(1333), SITE(148472), nullptr, uint32_t(0)); })); Value{t234931}; }); ({ const Value t234934[] = {Value(function(w16582, "", 1, {s2_97652}, 2))}; invoke(t234933, NM(53), SITE(148473), t234934, uint32_t(1)); }); }); ({ const Value t234936[] = {Value(function(w16583, "", 2, {}, 2))}; invoke(t234935, NM(68), SITE(148474), t234936, uint32_t(1)); }); })); t234930.next();) { Value q2_97777 = t234930.now();
{
(void)({ const Value t234937 = gl_97653; ({ const Value t234938[] = {get(q2_97777, NM(153), SITE(148475))}; invoke(t234937, NM(1063), SITE(148476), t234938, uint32_t(1)); }); });
(void)f16578(q2_97777, gl_97653, lit7_97692);
Value e_97778 = ({ const Value t234939 = self; ({ const Value t234940[] = {q2_97777, eye4_97674}; invoke(t234939, NM(3458), SITE(148477), t234940, uint32_t(2)); }); }); double d_97779 = ({ const double t234942 = ({ Value t234941 = element(e_97778, 0.0); Jhypot(num(t234941), num(element(e_97778, 2.0))); }); truthy(t234942) ? t234942 : 1.0; });
(void)({ const Value t234943 = gl_97653; ({ const Value t234944[] = {TX(642), e_97778}; invoke(t234943, NM(200), SITE(148478), t234944, uint32_t(2)); }); });
(void)({ const Value t234945 = gl_97653; ({ const Value t234946[] = {TX(836), (truthy(get(q2_97777, NM(1120), SITE(148482))) ? listed({Value(0.0), Value(0.0)}) : (truthy(get(q2_97777, NM(573), SITE(148481))) ? listed({Value(std::sin(num(get(q2_97777, NM(126), SITE(148479))))), Value((-std::cos(num(get(q2_97777, NM(126), SITE(148480))))))}) : listed({Value(((-num(element(e_97778, 2.0))) / d_97779)), Value((num(element(e_97778, 0.0)) / d_97779))})))}; invoke(t234945, NM(200), SITE(148483), t234946, uint32_t(2)); }); });
(void)({ const Value t234947 = gl_97653; ({ const Value t234948[] = {get(q2_97777, NM(265), SITE(148484))}; invoke(t234947, NM(334), SITE(148485), t234948, uint32_t(1)); }); });
}
}
return undefined;
}
// function 141127
Value w16635(const Call& c) { (void)c;     Value a2_98127 = c[0]; Value b_98128 = c[1]; 
return Value(({ Value t235775 = element(a2_98127, 0.0); (num(t235775) - num(element(b_98128, 0.0))); }));
}
// constructor 141252
Value w16649(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value P15_98232 = c[0]; Value O2_98233 = c[1]; Value s2_98234 = c[2]; Value q2_98235 = c[3]; 
(void)({ const Value t235926 = P15_98232; set(self, NM(794), t235926, SITE(149284)); t235926; });
(void)({ const Value t235927 = O2_98233; set(self, NM(3482), t235927, SITE(149285)); t235927; });
(void)({ const Value t235928 = s2_98234; set(self, NM(78), t235928, SITE(149286)); t235928; });
(void)({ const Value t235929 = q2_98235; set(self, NM(726), t235929, SITE(149287)); t235929; });
const Value t235930 = listOf(get(q2_98235, NM(76), SITE(149288))); Value ue_98236 = element(t235930, 0.0); Value ve_98237 = element(t235930, 1.0); const Value t235931 = listOf(get(q2_98235, NM(209), SITE(149289))); Value uf_98238 = element(t235931, 0.0); Value vf_98239 = element(t235931, 1.0);
(void)({ const Value t235932 = ue_98236; set(self, NM(3483), t235932, SITE(149290)); t235932; });
(void)({ const Value t235934 = ({ const Value t235933 = get(q2_98235, NM(1486), SITE(149291)); truthy(t235933) ? t235933 : Value(84.0); }); set(self, NM(4), t235934, SITE(149292)); t235934; });
(void)({ const double t235936 = (({ double t235935 = G.F5_4563; (t235935 * num(get(self, NM(4), SITE(149293)))); }) / num(ue_98236)); set(self, NM(139), Value(t235936), SITE(149294)); t235936; });
(void)({ const Value t235938 = listed({listed({uf_98238, vf_98239}), listed({ue_98236, ve_98237}), listed({({ const Value t235937 = get(q2_98235, NM(208), SITE(149295)); truthy(t235937) ? t235937 : Value(88.0); }), get(q2_98235, NM(812), SITE(149296))})}); set(self, NM(49), t235938, SITE(149297)); t235938; });
(void)({ const double t235941 = ({ Value t235940 = get(self, NM(139), SITE(149298)); (num(t235940) - (({ double t235939 = G.F5_4563; (t235939 * num(get(self, NM(4), SITE(149299)))); }) / 92.0)); }); set(self, NM(363), Value(t235941), SITE(149300)); t235941; });
(void)({ const Value t235943 = ({ const Value t235942 = get(q2_98235, NM(919), SITE(149301)); truthy(t235942) ? t235942 : glue({ue_98236, TX(1), ve_98237, TX(9386), add(ue_98236, Value(0.8)), TX(1), Value((num(ve_98237) - 2.4)), TX(231), add(ue_98236, Value(0.4)), TX(1), Value((num(ve_98237) - 11.0)), TX(231), Value((num(ue_98236) - 3.0)), TX(1), Value((num(ve_98237) - 20.0)), TX(231), Value((num(ue_98236) - 5.0)), TX(13585)}); }); set(self, NM(919), t235943, SITE(149302)); t235943; });
return self;
}
// door 142175
Value w16737(const Call& c) { (void)c;     Value D10_98595 = c[0]; Value P15_98596 = c[1]; 
const Value t237232 = D10_98595; needObject(t237232); Value O2_98597 = get(t237232, NM(3482), SITE(149951));
Value B13_98598 = ({ const Value t237233 = D10_98595; ({ const Value t237234[] = {TX(13714)}; invoke(t237233, NM(254), SITE(149952), t237234, uint32_t(1)); }); });
(void)({ const Value t237235 = O2_98597; ({ const Value t237236[] = {B13_98598, TX(387)}; invoke(t237235, NM(202), SITE(149953), t237236, uint32_t(2)); }); });
(void)({ const Value t237237 = O2_98597; ({ const Value t237238[] = {B13_98598, Value((-26.0)), Value((-14.0)), listed({listed({Value(0.0), TX(242), Value(0.2)}), listed({Value(1.0), TX(242), Value(0.55)})})}; invoke(t237237, NM(266), SITE(149954), t237238, uint32_t(4)); }); });
(void)({ const Value t237239 = O2_98597; ({ const Value t237240[] = {B13_98598, Value(0.3), TX(242), Value(0.7)}; invoke(t237239, NM(204), SITE(149955), t237240, uint32_t(4)); }); });
(void)({ const Value t237241 = D10_98595; ({ const Value t237242[] = {made(SHAPE(2246), {listed({Value(64.6), Value((-11.8))}), listed({Value(16.0), Value(8.0)}), TX(1391), TX(387), Value(0.84), TX(387)})}; invoke(t237241, NM(670), SITE(149956), t237242, uint32_t(1)); }); });
(void)({ const Value t237243 = P15_98596; ({ const Value t237244[] = {({ const Value t237245 = D10_98595; ({ const Value t237246[] = {TX(13715), Value(false)}; invoke(t237245, NM(254), SITE(149957), t237246, uint32_t(2)); }); }), Value(0.4), TX(242), Value(0.5)}; invoke(t237243, NM(204), SITE(149958), t237244, uint32_t(4)); }); });
(void)({ const Value t237247 = P15_98596; ({ const Value t237248[] = {({ const Value t237249 = D10_98595; ({ const Value t237250[] = {TX(13716), Value(false)}; invoke(t237249, NM(254), SITE(149959), t237250, uint32_t(2)); }); }), Value(0.35), TX(242), Value(0.45)}; invoke(t237247, NM(204), SITE(149960), t237248, uint32_t(4)); }); });
for (Walk t237251(listed({listed({Value(72.4), Value((-30.0))}), listed({Value(75.0), Value((-35.4))}), listed({Value(84.0), Value((-37.6))})})); t237251.next();) { const Value t237252 = listOf(t237251.now()); Value u_98600 = element(t237252, 0.0); Value v_98601 = element(t237252, 1.0);
(void)({ const Value t237253 = P15_98596; ({ const Value t237254[] = {({ const Value t237255 = D10_98595; ({ const Value t237256[] = {({ const Value t237259 = ({ const Value t237257 = D10_98595; ({ const Value t237258[] = {Value(0.0), Value(0.0), Value(0.55)}; invoke(t237257, NM(15), SITE(149961), t237258, uint32_t(3)); }); }); ({ const Value t237260[] = {Value(function(w16738, "", 1, {u_98600, v_98601}, 2))}; invoke(t237259, NM(16), SITE(149962), t237260, uint32_t(1)); }); })}; invoke(t237255, NM(254), SITE(149963), t237256, uint32_t(1)); }); }), TX(2619), Value(0.8)}; invoke(t237253, NM(202), SITE(149964), t237254, uint32_t(3)); }); });
}
Value C6_98599 = ({ const Value t237261 = D10_98595; ({ const Value t237262[] = {TX(13717)}; invoke(t237261, NM(254), SITE(149965), t237262, uint32_t(1)); }); });
(void)({ const Value t237263 = P15_98596; ({ const Value t237264[] = {C6_98599, listed({Value(46.0), Value(50.0), Value(54.0)})}; invoke(t237263, NM(202), SITE(149966), t237264, uint32_t(2)); }); });
(void)({ const Value t237265 = P15_98596; ({ const Value t237266[] = {C6_98599, Value((-64.0)), Value((-29.0)), listed({listed({Value(0.0), TX(242), Value(0.8)}), listed({Value(0.5), TX(242), Value(0.3)}), listed({Value(1.0), listed({Value(132.0), Value(138.0), Value(143.0)}), Value(0.45)})})}; invoke(t237265, NM(266), SITE(149967), t237266, uint32_t(4)); }); });
(void)({ const Value t237267 = P15_98596; ({ const Value t237268[] = {C6_98599, Value(0.4), TX(242), Value(0.8)}; invoke(t237267, NM(204), SITE(149968), t237268, uint32_t(4)); }); });
(void)({ const Value t237269 = P15_98596; ({ const Value t237270[] = {({ const Value t237271 = D10_98595; ({ const Value t237272[] = {TX(13718), Value(false)}; invoke(t237271, NM(254), SITE(149969), t237272, uint32_t(2)); }); }), Value(0.3), TX(242), Value(0.7)}; invoke(t237269, NM(204), SITE(149970), t237270, uint32_t(4)); }); });
(void)({ const Value t237273 = P15_98596; ({ const Value t237274[] = {({ const Value t237275 = D10_98595; ({ const Value t237276[] = {TX(13719), Value(false)}; invoke(t237275, NM(254), SITE(149971), t237276, uint32_t(2)); }); }), Value(0.4), TX(242), Value(0.7)}; invoke(t237273, NM(204), SITE(149972), t237274, uint32_t(4)); }); });
return undefined;
}
// hand 144043
Value w16880(const Call& c) { Globals& G = *now_; (void)c;     Value o_99212 = c[0]; Value s2_99213 = c[1]; Value n3_99214 = c[2]; 
Value q2_99215 = element(G.SPOTS_4680, n3_99214);
(void)({ double t239220 = (9.0 + (num(s2_99213) * 2.0)); ({ const Value t239219 = element(q2_99215, 0.0); put(o_99212, Value(t239220), t239219); t239219; }); });
(void)({ double t239222 = (10.0 + (num(s2_99213) * 2.0)); ({ const Value t239221 = element(q2_99215, 1.0); put(o_99212, Value(t239222), t239221); t239221; }); });
return undefined;
}
// reset 144806
Value w16938(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t239769 = self; invoke(t239769, NM(199), SITE(151684), nullptr, uint32_t(0)); });
(void)({ const double t239770 = 0.0; set(get(self, NM(161), SITE(151685)), NM(55), Value(t239770), SITE(151686)); t239770; });
(void)({ const Value t239779 = ({ const Value t239778 = ({ const Value t239777 = ({ const Value t239776 = ({ const Value t239775 = ({ const Value t239774 = ({ const Value t239773 = ({ const Value t239772 = ({ const Value t239771 = null; set(self, NM(853), t239771, SITE(151687)); t239771; }); set(self, NM(1692), t239772, SITE(151688)); t239772; }); set(self, NM(2173), t239773, SITE(151689)); t239773; }); set(self, NM(2748), t239774, SITE(151690)); t239774; }); set(self, NM(2149), t239775, SITE(151691)); t239775; }); set(self, NM(113), t239776, SITE(151692)); t239776; }); set(self, NM(2099), t239777, SITE(151693)); t239777; }); set(self, NM(1837), t239778, SITE(151694)); t239778; }); set(self, NM(2060), t239779, SITE(151695)); t239779; });
(void)({ const double t239780 = (-1.0); set(self, NM(3528), Value(t239780), SITE(151696)); t239780; });
(void)({ const double t239800 = ({ const double t239799 = ({ const double t239798 = ({ const double t239797 = ({ const double t239796 = ({ const double t239795 = ({ const double t239794 = ({ const double t239793 = ({ const double t239792 = ({ const double t239791 = ({ const double t239790 = ({ const double t239789 = ({ const double t239788 = ({ const double t239787 = ({ const double t239786 = ({ const double t239785 = ({ const double t239784 = ({ const double t239783 = ({ const double t239782 = ({ const double t239781 = 0.0; set(self, NM(511), Value(t239781), SITE(151697)); t239781; }); set(self, NM(3529), Value(t239782), SITE(151698)); t239782; }); set(self, NM(3530), Value(t239783), SITE(151699)); t239783; }); set(self, NM(3531), Value(t239784), SITE(151700)); t239784; }); set(self, NM(1055), Value(t239785), SITE(151701)); t239785; }); set(self, NM(267), Value(t239786), SITE(151702)); t239786; }); set(self, NM(3532), Value(t239787), SITE(151703)); t239787; }); set(self, NM(1318), Value(t239788), SITE(151704)); t239788; }); set(self, NM(3533), Value(t239789), SITE(151705)); t239789; }); set(self, NM(3534), Value(t239790), SITE(151706)); t239790; }); set(self, NM(3535), Value(t239791), SITE(151707)); t239791; }); set(self, NM(3536), Value(t239792), SITE(151708)); t239792; }); set(self, NM(223), Value(t239793), SITE(151709)); t239793; }); set(self, NM(3537), Value(t239794), SITE(151710)); t239794; }); set(self, NM(1241), Value(t239795), SITE(151711)); t239795; }); set(self, NM(1725), Value(t239796), SITE(151712)); t239796; }); set(self, NM(3538), Value(t239797), SITE(151713)); t239797; }); set(self, NM(1355), Value(t239798), SITE(151714)); t239798; }); set(self, NM(3539), Value(t239799), SITE(151715)); t239799; }); set(self, NM(2271), Value(t239800), SITE(151716)); t239800; });
(void)({ const double t239802 = ({ const double t239801 = (-1.0); set(self, NM(705), Value(t239801), SITE(151717)); t239801; }); set(self, NM(38), Value(t239802), SITE(151718)); t239802; });
(void)({ const double t239803 = 0.0; set(self, NM(1086), Value(t239803), SITE(151719)); t239803; });
(void)({ const bool t239804 = false; set(self, NM(1448), Value(t239804), SITE(151720)); t239804; });
(void)({ const bool t239809 = ({ const bool t239808 = ({ const bool t239807 = ({ const bool t239806 = ({ const bool t239805 = false; set(self, NM(399), Value(t239805), SITE(151721)); t239805; }); set(self, NM(2086), Value(t239806), SITE(151722)); t239806; }); set(self, NM(2085), Value(t239807), SITE(151723)); t239807; }); set(self, NM(2409), Value(t239808), SITE(151724)); t239808; }); set(self, NM(376), Value(t239809), SITE(151725)); t239809; });
(void)({ const bool t239810 = true; set(self, NM(3540), Value(t239810), SITE(151726)); t239810; });
(void)({ const double t239811 = 99.0; set(self, NM(3541), Value(t239811), SITE(151727)); t239811; });
(void)({ const double t239816 = ({ const double t239815 = ({ const double t239814 = ({ const double t239813 = ({ const double t239812 = (-1.0); set(self, NM(3542), Value(t239812), SITE(151728)); t239812; }); set(self, NM(1873), Value(t239813), SITE(151729)); t239813; }); set(self, NM(3543), Value(t239814), SITE(151730)); t239814; }); set(self, NM(3544), Value(t239815), SITE(151731)); t239815; }); set(self, NM(3545), Value(t239816), SITE(151732)); t239816; });
Value p_99413 = get(self, NM(2476), SITE(151733));
(void)({ const double t239826 = ({ const double t239825 = ({ const double t239824 = ({ const double t239823 = ({ const double t239822 = ({ const double t239821 = ({ const double t239820 = ({ const double t239819 = ({ const double t239818 = ({ const double t239817 = 0.0; set(p_99413, NM(968), Value(t239817), SITE(151734)); t239817; }); set(p_99413, NM(2291), Value(t239818), SITE(151735)); t239818; }); set(p_99413, NM(3523), Value(t239819), SITE(151736)); t239819; }); set(p_99413, NM(3546), Value(t239820), SITE(151737)); t239820; }); set(p_99413, NM(649), Value(t239821), SITE(151738)); t239821; }); set(p_99413, NM(802), Value(t239822), SITE(151739)); t239822; }); set(p_99413, NM(3547), Value(t239823), SITE(151740)); t239823; }); set(p_99413, NM(3522), Value(t239824), SITE(151741)); t239824; }); set(p_99413, NM(3548), Value(t239825), SITE(151742)); t239825; }); set(p_99413, NM(190), Value(t239826), SITE(151743)); t239826; });
(void)({ const bool t239827 = true; set(p_99413, NM(676), Value(t239827), SITE(151744)); t239827; });
return undefined;
}
// fold 145929
Value w17006(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_99960 = c[0]; Value ox_99961 = c[1]; Value y_99962 = c[2]; Value k_99963 = c[3]; Value c2_99964 = c[4]; Value o_99965 = c[5]; 
Value g_99966 = get(self, NM(3236), SITE(153411)); Value f3_99967 = get(c2_99964, NM(202), SITE(153412)); Value s2_99968 = get(c2_99964, NM(137), SITE(153413)); bool bus_99969 = equal(get(self, NM(57), SITE(153414)), TX(3049)); double split4_99970 = (bus_99969 ? 0.01 : ((num(get(g_99966, NM(3240), SITE(153415))) * 2.0) + 0.03)); Value H6_99971 = add(get(g_99966, NM(455), SITE(153416)), Value(1.2)); double wA_99972 = (({ Value t241785 = get(g_99966, NM(387), SITE(153417)); (num(t241785) - num(get(g_99966, NM(3240), SITE(153418)))); }) - 0.05); double wB_99973 = ({ Value t241787 = get(g_99966, NM(716), SITE(153419)); Jmin(num(t241787), num(add(({ Value t241786 = get(g_99966, NM(387), SITE(153420)); add(t241786, get(g_99966, NM(3240), SITE(153421))); }), Value(0.05)))); }); double cowl_99974 = (bus_99969 ? (num(get(g_99966, NM(716), SITE(153422))) - 0.75) : Jmax((wA_99972 - 0.4), ({ double t241788 = (num(get(g_99966, NM(716), SITE(153423))) - 1.9); (t241788 - (num(f3_99967) * 0.3)); }))); Value sev_99975 = ({ const Value t241789[] = {Value((num(f3_99967) / 0.8))}; call(G.clamp19_4647, undefined, t241789, uint32_t(1)); }); double room8_99976 = (num(get(g_99966, NM(716), SITE(153424))) - cowl_99974);
(void)({ const Value t241790 = x_99960; invoke(t241790, NM(35), SITE(153425), nullptr, uint32_t(0)); });
(void)({ const Value t241791 = x_99960; invoke(t241791, NM(180), SITE(153426), nullptr, uint32_t(0)); });
(void)({ const Value t241792 = x_99960; ({ const Value t241793[] = {add(ox_99961, Value(((num(get(g_99966, NM(665), SITE(153427))) - 1.0) * num(k_99963)))), Value((num(y_99962) - (num(H6_99971) * num(k_99963)))), Value(((((cowl_99974 - num(get(g_99966, NM(665), SITE(153428)))) + 1.0) * num(k_99963)) + 0.6)), Value(((num(H6_99971) * num(k_99963)) + 6.0))}; invoke(t241792, NM(245), SITE(153429), t241793, uint32_t(4)); }); });
(void)({ const Value t241794 = x_99960; invoke(t241794, NM(317), SITE(153430), nullptr, uint32_t(0)); });
(void)f626(x_99960, get(self, NM(141), SITE(153431)), ox_99961, y_99962, k_99963, o_99965);
(void)({ const Value t241795 = x_99960; invoke(t241795, NM(40), SITE(153432), nullptr, uint32_t(0)); });
double W9_99977 = (room8_99976 / 4.0); double sum5_99978 = (4.0 + (0.35 * num(({ Value t241798 = ({ Value t241797 = ({ Value t241796 = element(s2_99968, 0.0); add(t241796, element(s2_99968, 1.0)); }); add(t241797, element(s2_99968, 2.0)); }); add(t241798, element(s2_99968, 3.0)); })))); double rise_99979 = (bus_99969 ? 0.3 : 1.0);
double a2_99980 = cowl_99974; double h0_99981 = 0.0;
{ double i_99987 = 0.0;
for (; (i_99987 < 4.0); (i_99987 = (i_99987 + 1.0))) {
{
double h1_99988 = ((((i_99987 == 0.0) ? (0.13 * (1.0 + (0.4 * num(element(s2_99968, 4.0))))) : ((i_99987 == 1.0) ? (0.3 * (1.0 + (0.3 * num(element(s2_99968, 5.0))))) : ((i_99987 == 2.0) ? 0.1 : (-0.12)))) * num(sev_99975)) * rise_99979); double b2_99989 = ((i_99987 == 3.0) ? (num(get(g_99966, NM(716), SITE(153433))) - num(f3_99967)) : ({ double t241800 = a2_99980; (t241800 + Jmax((0.08 * W9_99977), (W9_99977 - ((num(f3_99967) * (1.0 + (0.35 * num(element(s2_99968, i_99987))))) / sum5_99978)))); }));
(void)({ const Value t241801 = self; ({ const Value t241802[] = {x_99960, ox_99961, y_99962, k_99963, o_99965, Value((cowl_99974 + (i_99987 * W9_99977))), Value((cowl_99974 + ((i_99987 + 1.0) * W9_99977))), Value(a2_99980), Value(Jmax((a2_99980 + 0.02), b2_99989)), Value(split4_99970), H6_99971, Value(h0_99981), Value(h1_99988)}; invoke(t241801, NM(3303), SITE(153434), t241802, uint32_t(13)); }); });
(void)(a2_99980 = Jmax((a2_99980 + 0.02), b2_99989));
(void)(h0_99981 = h1_99988);
}
} }
if (bus_99969) {
return undefined;
}
double over23_99982 = Jmax(0.0, (num(get(g_99966, NM(716), SITE(153435))) - wB_99973)); double t1_99983 = Jmin(num(f3_99967), (over23_99982 * 0.72)); double t2_99984 = (num(f3_99967) - t1_99983); double A3_99985 = Jmax((cowl_99974 + 0.02), (wA_99972 - t2_99984)); double B13_99986 = (A3_99985 + ((wB_99973 - wA_99972) * 0.97));
(void)({ const Value t241803 = self; ({ const Value t241804[] = {x_99960, ox_99961, y_99962, k_99963, o_99965, Value(cowl_99974), Value(wA_99972), Value(cowl_99974), Value(A3_99985), Value(0.0), Value(split4_99970), Value(0.0), Value((0.02 * num(sev_99975)))}; invoke(t241803, NM(3303), SITE(153436), t241804, uint32_t(13)); }); });
(void)({ const Value t241805 = self; ({ const Value t241806[] = {x_99960, ox_99961, y_99962, k_99963, o_99965, Value(wB_99973), get(g_99966, NM(716), SITE(153437)), Value(B13_99986), Value(Jmax((B13_99986 + 0.03), (num(get(g_99966, NM(716), SITE(153438))) - num(f3_99967)))), Value(0.0), Value(split4_99970), Value(0.0), Value(((-0.05) * num(sev_99975)))}; invoke(t241805, NM(3303), SITE(153439), t241806, uint32_t(13)); }); });
(void)({ const Value t241807 = self; ({ const Value t241808[] = {x_99960, ox_99961, y_99962, k_99963, o_99965, Value(wA_99972), Value(wB_99973), Value(A3_99985), Value(B13_99986), Value(0.0), Value(split4_99970), Value(0.0), Value(0.0)}; invoke(t241807, NM(3303), SITE(153440), t241808, uint32_t(13)); }); });
return undefined;
}
// waits 147617
Value w17148(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ Value t244181; t244181 = ({ const Value t244182 = get(self, NM(3629), SITE(155622)); if (t244182.none()) goto L244180; get(t244182, NM(3630), SITE(155623)); }); L244180: t244181; }))) {
return made(SHAPE(2293), {get(get(self, NM(3629), SITE(155624)), NM(3630), SITE(155625))});
}
return ((!truthy(get(self, NM(1760), SITE(155629))) || !truthy(get(self, NM(2236), SITE(155630)))) ? null : (truthy(get(self, NM(1512), SITE(155628))) ? ({ const Value t244183 = get(self, NM(1512), SITE(155626)); invoke(t244183, NM(1625), SITE(155627), nullptr, uint32_t(0)); }) : made(SHAPE(2195), {G.START_244})));
}
// line 148063
Value w17174(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_101123 = c[0]; Value e_101124 = c[1]; Value y_101125 = c[2]; Value m3_101126 = c[3]; 
Value cab3_101127 = ({ const Value t245085 = ({ const Value t245083 = get(get(global(NM(5), SITE(156543)), NM(6), SITE(156544)), NM(18), SITE(156545)); ({ const Value t245084[] = {TX(4885)}; invoke(t245083, NM(2414), SITE(156546), t245084, uint32_t(1)); }); }); !truthy(t245085) ? t245085 : get(self, NM(1512), SITE(156547)); }); Value x_101128 = (truthy(cab3_101127) ? Value(({ double t245088 = (num(e_101124) - 210.0); Jmin(t245088, num(({ const Value t245086 = get(self, NM(1512), SITE(156548)); ({ const Value t245087[] = {l_101123, Value((num(y_101125) - 17.0)), e_101124, y_101125, Value(1.0)}; invoke(t245086, NM(499), SITE(156549), t245087, uint32_t(5)); }); }))); })) : l_101123);
return made(SHAPE(2323), {x_101128, Value((num(e_101124) - num(x_101128))), y_101125, Value((num(e_101124) - num((truthy(m3_101126) ? (truthy(cab3_101127) ? Value(Jmin(num(x_101128), num(({ const Value t245089 = get(self, NM(1512), SITE(156550)); ({ const Value t245090[] = {m3_101126, Value((num(y_101125) - 17.0)), x_101128, y_101125, Value(1.0)}; invoke(t245089, NM(499), SITE(156551), t245090, uint32_t(5)); }); })))) : m3_101126) : x_101128))))});
}
// base8 148331
Value w17190(const Call& c) { Globals& G = *now_; (void)c;     Value i_101221 = c[0]; 
return Value(({ const double t245331 = (num(({ Value t245329; t245329 = ({ const Value t245330 = element(G.BOOK_4751, i_101221); if (t245330.none()) goto L245328; get(t245330, NM(119), SITE(156782)); }); L245328: t245329; })) / 1000.0); truthy(t245331) ? t245331 : 0.0; }));
}
// own7 148465
Value w17232(const Call& c) { Globals& G = *now_; (void)c;     Value i_101275 = c[0]; 
Value v_101276 = element(call(G.all5_4782, undefined, nullptr, uint32_t(0)), i_101275);
return (equal(Value(kindOf(v_101276)), TX(112)) ? ({ const Value t245501[] = {v_101276}; call(G.clean2_4783, undefined, t245501, uint32_t(1)); }) : TX(2));
}
// function 148687
Value w17256(const Call& c) { (void)c;   const Value by3_101337 = c.fn->held_()[0];  const Value t245766 = listOf(c[0]); Value k_101346 = element(t245766, 0.0); Value n3_101347 = element(t245766, 1.0); 
return glue({TX(14037), k_101346, TX(14038), Value(equal(k_101346, by3_101337)), TX(14039), (equal(k_101346, by3_101337) ? TX(2490) : TX(2)), TX(4865), n3_101347, TX(4908)});
}
// awake 149204
Value w17311(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(((less(get(self, NM(2398), SITE(157641)), Value(0.004), 1) && less(get(self, NM(3688), SITE(157642)), Value(0.004), 1)) && less(lengthOf(get(self, NM(3687), SITE(157643)), SITE(157644)), Value(0.0), 1)));
}
// function 150224
Value w17471(const Call& c) { (void)c;     Value e_101869 = c[0]; 
return Value((({ Value t248094 = ({ const Value t248090 = e_101869; ({ const Value t248091[] = {TX(2122), TX(14151), TX(61)}; invoke(t248090, NM(54), SITE(159254), t248091, uint32_t(3)); }); }); (num(t248094) * num(({ const Value t248092 = e_101869; ({ const Value t248093[] = {Value((-1.0)), Value(4.0)}; invoke(t248092, NM(405), SITE(159255), t248093, uint32_t(2)); }); }))); }) * 0.8));
}
// function 150363
Value w17602(const Call& c) { (void)c;     Value e_102000 = c[0]; 
return Value(((equal(get(e_102000, NM(446), SITE(159687)), TX(188)) || equal(get(e_102000, NM(446), SITE(159688)), TX(1868))) ? 1.0 : (equal(get(e_102000, NM(446), SITE(159686)), TX(349)) ? 0.5 : (equal(get(e_102000, NM(446), SITE(159685)), TX(977)) ? 0.8 : (truthy(get(e_102000, NM(446), SITE(159684))) ? 0.3 : 0.0)))));
}
// function 150493
Value w17672(const Call& c) { (void)c;     Value e_102078 = c[0]; 
return Value(({ double t249370 = ({ double t249369 = ({ double t249366 = ({ Value t249365 = ({ const Value t249361 = e_102078; ({ const Value t249362[] = {TX(14145), TX(222)}; invoke(t249361, NM(54), SITE(159856), t249362, uint32_t(2)); }); }); (num(t249365) * num(({ const Value t249363 = e_102078; ({ const Value t249364[] = {Value(0.0), Value(5.0)}; invoke(t249363, NM(405), SITE(159857), t249364, uint32_t(2)); }); }))); }); (t249366 * (equal(get(e_102078, NM(404), SITE(159858)), TX(6947)) ? 1.5 : 0.5)); }); (t249369 * num(add(Value(0.5), ({ const Value t249367 = e_102078; ({ const Value t249368[] = {Value(50.0), Value(210.0)}; invoke(t249367, NM(422), SITE(159859), t249368, uint32_t(2)); }); })))); }); (t249370 * (truthy(get(e_102078, NM(1794), SITE(159860))) ? 0.5 : 1.0)); }));
}
// function 150523
Value w17700(const Call& c) { (void)c;     Value e_102106 = c[0]; 
return Value((({ Value t249552 = ({ Value t249548 = ({ Value t249547 = get(e_102106, NM(352), SITE(159952)); add(t249547, Value((0.9 * num(get(e_102106, NM(3774), SITE(159953)))))); }); add(t249548, Value((0.5 * num(get(e_102106, NM(3773), SITE(159954)))))); }); (num(t249552) * num(({ const Value t249551 = ({ const Value t249549 = e_102106; ({ const Value t249550[] = {TX(97), TX(1831), TX(8137), TX(233)}; invoke(t249549, NM(54), SITE(159955), t249550, uint32_t(4)); }); }); truthy(t249551) ? t249551 : Value(0.2); }))); }) * 1.2));
}
// function 150558
Value w17732(const Call& c) { (void)c;     Value e_102138 = c[0]; 
return Value((({ double t249753 = ({ Value t249750 = ({ const Value t249747 = e_102138; ({ const Value t249748[] = {TX(1934), TX(214), TX(66)}; invoke(t249747, NM(54), SITE(160072), t249748, uint32_t(3)); }); }); (num(t249750) * num(({ Value t249749 = get(e_102138, NM(352), SITE(160073)); add(t249749, Value((0.6 * num(get(e_102138, NM(3774), SITE(160074)))))); }))); }); (t249753 * num(({ const Value t249751 = e_102138; ({ const Value t249752[] = {Value(118.0), Value(240.0), Value(8.0)}; invoke(t249751, NM(422), SITE(160075), t249752, uint32_t(3)); }); }))); }) * 1.2));
}
// function 150578
Value w17751(const Call& c) { (void)c;     Value e_102157 = c[0]; 
return Value(({ double t249888 = ({ double t249886 = ({ Value t249883 = ({ Value t249880 = ({ Value t249878 = get(e_102157, NM(352), SITE(160143)); add(t249878, Value((0.5 * num(get(e_102157, NM(3774), SITE(160144)))))); }); add(t249880, Value((truthy(({ const Value t249879 = get(e_102157, NM(1365), SITE(160146)); truthy(t249879) ? t249879 : Value(less(get(e_102157, NM(134), SITE(160147)), Value(0.1), 1)); })) ? (0.5 * num(get(e_102157, NM(293), SITE(160145)))) : 0.0))); }); (num(t249883) * num(({ const Value t249881 = e_102157; ({ const Value t249882[] = {TX(14151), TX(2122)}; invoke(t249881, NM(54), SITE(160148), t249882, uint32_t(2)); }); }))); }); (t249886 * num(({ const Value t249884 = e_102157; ({ const Value t249885[] = {Value(80.0), Value(265.0)}; invoke(t249884, NM(422), SITE(160149), t249885, uint32_t(2)); }); }))); }); (t249888 * (truthy(({ const Value t249887 = get(e_102157, NM(1365), SITE(160150)); truthy(t249887) ? t249887 : Value(less(get(e_102157, NM(134), SITE(160151)), Value(0.1), 1)); })) ? 1.8 : 0.8)); }));
}
// between 150636
Value w17783(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t250137 = listOf(c[0]); Value a2_102191 = element(t250137, 0.0); Value b_102192 = element(t250137, 1.0); 
return add(a2_102191, Value(({ double t250139 = (num(b_102192) - num(a2_102191)); (t250139 * num(({ const Value t250138 = self; invoke(t250138, NM(1305), SITE(160312), nullptr, uint32_t(0)); }))); })));
}
// call 150864
Value w17814(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_102304 = c[0]; Value t250601 = c[1]; if (t250601.undef()) t250601 = Value(false); Value forced_102305 = t250601; 
Value t_102306 = get(self, NM(153), SITE(160714)); Value m3_102307 = element(get(r_102304, NM(561), SITE(160715)), 7.0); Value e_102308 = get(self, NM(247), SITE(160716));
if ((!truthy(forced_102305) && less(({ const Value t250602 = self; ({ const Value t250603[] = {get(r_102304, NM(188), SITE(160717))}; invoke(t250602, NM(1969), SITE(160718), t250603, uint32_t(1)); }); }), Value(0.0), 2))) {
{
(void)({ const double t250604 = 0.0; set(r_102304, NM(146), Value(t250604), SITE(160719)); t250604; });
(void)({ const Value t250605 = add(t_102306, Value(20.0)); set(r_102304, NM(526), t250605, SITE(160720)); t250605; });
return undefined;
}
}
if (((((!truthy(forced_102305) && less(t_102306, ({ const Value t250606 = get(self, NM(2181), SITE(160721)); !t250606.none() ? t250606 : Value(0.0); }), 0)) && !truthy(({ const Value t250607 = get(m3_102307, NM(3555), SITE(160722)); !truthy(t250607) ? t250607 : Value(less(get(r_102304, NM(146), SITE(160723)), Value(0.0), 1)); }))) && ({ Value t250608 = get(r_102304, NM(2972), SITE(160724)); !equal(t250608, get(self, NM(2181), SITE(160725))); })) && ({ ({ const Value t250609 = get(self, NM(2181), SITE(160726)); set(r_102304, NM(2972), t250609, SITE(160727)); t250609; }); (less(({ const Value t250610 = self; invoke(t250610, NM(1305), SITE(160728), nullptr, uint32_t(0)); }), Value(0.7), 0)); }))) {
{
(void)({ const Value t250613 = ({ Value t250612 = get(self, NM(2181), SITE(160729)); add(t250612, Value((7.0 * Jpow(num(({ const Value t250611 = self; invoke(t250611, NM(1305), SITE(160730), nullptr, uint32_t(0)); })), 2.0)))); }); set(r_102304, NM(526), t250613, SITE(160731)); t250613; });
return undefined;
}
}
Value L3_102309 = ({ const Value t250616 = ({ const Value t250614 = self; ({ const Value t250615[] = {get(r_102304, NM(188), SITE(160732))}; invoke(t250614, NM(2890), SITE(160733), t250615, uint32_t(1)); }); }); ({ const Value t250617[] = {Value(function(w17815, "", 1, {r_102304}, 2))}; invoke(t250616, NM(53), SITE(160734), t250617, uint32_t(1)); }); });
if (!truthy(lengthOf(L3_102309, SITE(160735)))) {
{
(void)({ const Value t250618 = add(t_102306, Value(99.0)); set(r_102304, NM(526), t250618, SITE(160736)); t250618; });
return undefined;
}
}
Value on13_102310 = ({ const Value t250619 = get(self, NM(143), SITE(160737)); invoke(t250619, NM(3799), SITE(160738), nullptr, uint32_t(0)); }); Value spl_102311 = ({ const Value t250620 = self; ({ const Value t250621[] = {element(get(r_102304, NM(561), SITE(160739)), 1.0), get(r_102304, NM(7), SITE(160740)), get(r_102304, NM(139), SITE(160741)), get(r_102304, NM(203), SITE(160742))}; invoke(t250620, NM(3800), SITE(160743), t250621, uint32_t(4)); }); });
if (truthy(({ const bool t250629 = !truthy(forced_102305); !t250629 ? Value(t250629) : ({ const Value t250628 = ({ const bool t250625 = ({ Value t250622 = lengthOf(on13_102310, SITE(160744)); less(t250622, Value(((less(get(e_102308, NM(3773), SITE(160745)), Value(0.5), 1) || less(get(e_102308, NM(3774), SITE(160746)), Value(0.5), 1)) ? 4.0 : 3.0)), 1); }); t250625 ? Value(t250625) : ({ const Value t250623 = on13_102310; ({ const Value t250624[] = {Value(function(w17816, "", 1, {r_102304, m3_102307}, 2))}; invoke(t250623, NM(56), SITE(160747), t250624, uint32_t(1)); }); }); }); truthy(t250628) ? t250628 : Value(less(lengthOf(({ const Value t250626 = on13_102310; ({ const Value t250627[] = {Value(function(w17817, "", 1, {spl_102311}, 2))}; invoke(t250626, NM(53), SITE(160748), t250627, uint32_t(1)); }); }), SITE(160749)), Value(1.0), 1)); }); }))) {
{
(void)({ const Value t250632 = ({ Value t250631 = add(t_102306, Value(0.6)); add(t250631, Value((3.0 * num(({ const Value t250630 = self; invoke(t250630, NM(1305), SITE(160750), nullptr, uint32_t(0)); }))))); }); set(r_102304, NM(526), t250632, SITE(160751)); t250632; });
return undefined;
}
}
if (!truthy(forced_102305)) {
{
while (({ Value t250633 = element(get(self, NM(229), SITE(160752)), 0.0); less(t250633, Value((num(t_102306) - 60.0)), 0); })) {
(void)({ const Value t250634 = get(self, NM(229), SITE(160753)); invoke(t250634, NM(272), SITE(160754), nullptr, uint32_t(0)); });
}
if (less(lengthOf(get(self, NM(229), SITE(160755)), SITE(160756)), Value(17.0), 1)) {
{
(void)({ const Value t250637 = ({ Value t250636 = add(t_102306, Value(4.0)); add(t250636, Value((12.0 * num(({ const Value t250635 = self; invoke(t250635, NM(1305), SITE(160757), nullptr, uint32_t(0)); }))))); }); set(r_102304, NM(526), t250637, SITE(160758)); t250637; });
return undefined;
}
}
(void)({ const Value t250638 = get(self, NM(229), SITE(160759)); ({ const Value t250639[] = {t_102306}; invoke(t250638, NM(2), SITE(160760), t250639, uint32_t(1)); }); });
}
}
if (!truthy(get(r_102304, NM(146), SITE(160761)))) {
(void)({ const double t250642 = Jround(num(({ const Value t250640 = self; ({ const Value t250641[] = {element(get(r_102304, NM(561), SITE(160762)), 3.0)}; invoke(t250640, NM(1414), SITE(160763), t250641, uint32_t(1)); }); }))); set(r_102304, NM(146), Value(t250642), SITE(160764)); t250642; });
}
Value old3_102312 = Value(function(w17818, "old3", 1, {t_102306, self}, 2)); Value P15_102313 = ({ const Value t250645 = ({ const Value t250643 = L3_102309; ({ const Value t250644[] = {Value(function(w17819, "", 1, {old3_102312, self}, 2))}; invoke(t250643, NM(16), SITE(160765), t250644, uint32_t(1)); }); }); ({ const Value t250646[] = {Value(function(w17820, "", 2, {}, 2))}; invoke(t250645, NM(68), SITE(160766), t250646, uint32_t(1)); }); }); Value k_102314 = element(element(P15_102313, 0.0), 1.0); double least_102315 = (truthy(({ const Value t250650 = get(m3_102307, NM(1581), SITE(160771)); truthy(t250650) ? t250650 : get(r_102304, NM(696), SITE(160772)); })) ? (truthy(({ const Value t250649 = get(r_102304, NM(696), SITE(160769)); !truthy(t250649) ? t250649 : Value(less(lengthOf(L3_102309, SITE(160770)), Value(2.0), 1)); })) ? 24.0 : Jmax(8.0, num(add(Value(3.0), ({ const Value t250647 = get(self, NM(143), SITE(160767)); ({ const Value t250648[] = {k_102314}; invoke(t250647, NM(96), SITE(160768), t250648, uint32_t(1)); }); }))))) : 62.0);
if (less(({ const Value t250651[] = {k_102314}; call(old3_102312, undefined, t250651, uint32_t(1)); }), Value(least_102315), 0)) {
{
(void)({ const double t250652 = 0.0; set(r_102304, NM(146), Value(t250652), SITE(160773)); t250652; });
(void)({ const Value t250655 = ({ Value t250654 = add(t_102306, Value((truthy(get(m3_102307, NM(1581), SITE(160774))) ? 6.0 : 24.0))); add(t250654, Value((22.0 * num(({ const Value t250653 = self; invoke(t250653, NM(1305), SITE(160775), nullptr, uint32_t(0)); }))))); }); set(r_102304, NM(526), t250655, SITE(160776)); t250655; });
return undefined;
}
}
(void)({ const Value t250656 = get(self, NM(2956), SITE(160777)); ({ const Value t250657[] = {k_102314, t_102306}; invoke(t250656, NM(200), SITE(160778), t250657, uint32_t(2)); }); });
double rate_102316 = ({ Value t250659 = get(r_102304, NM(190), SITE(160779)); (num(t250659) * (1.0 + (0.006 * ((2.0 * num(({ const Value t250658 = self; invoke(t250658, NM(1305), SITE(160780), nullptr, uint32_t(0)); }))) - 1.0)))); }); double long4_102317 = (num(({ const Value t250660 = get(self, NM(143), SITE(160781)); ({ const Value t250661[] = {k_102314}; invoke(t250660, NM(96), SITE(160782), t250661, uint32_t(1)); }); })) / rate_102316);
(void)({ const Value t250665 = ({ const Value t250662 = get(self, NM(143), SITE(160783)); ({ const Value t250663[] = {made(SHAPE(2365), {k_102314, get(r_102304, NM(188), SITE(160784)), get(r_102304, NM(7), SITE(160785)), get(r_102304, NM(139), SITE(160786)), get(r_102304, NM(203), SITE(160787)), get(r_102304, NM(2716), SITE(160788)), Value((num(spl_102311) - (2.5 * num(({ const Value t250664 = self; invoke(t250664, NM(1305), SITE(160789), nullptr, uint32_t(0)); }))))), Value(rate_102316), r_102304, Value((truthy(get(m3_102307, NM(3555), SITE(160790))) ? 0.45 : 0.0))})}; invoke(t250662, NM(1037), SITE(160791), t250663, uint32_t(1)); }); }); set(r_102304, NM(1395), t250665, SITE(160792)); t250665; });
(void)({ Value t250667; t250667 = ({ const Value t250668 = self; const Value t250669 = get(t250668, NM(1993), SITE(160793)); if (t250669.none()) goto L250666; ({ const Value t250670[] = {made(SHAPE(2366), {t_102306, k_102314, get(r_102304, NM(188), SITE(160794)), spl_102311, Value(({ Value t250671 = get(r_102304, NM(7), SITE(160795)); (num(t250671) - num(get(self, NM(1819), SITE(160796)))); })), get(r_102304, NM(139), SITE(160797)), Value(long4_102317), get(e_102308, NM(1907), SITE(160798))})}; call(t250669, t250668, t250670, uint32_t(1)); }); }); L250666: t250667; });
({ const Value t250672 = r_102304; const Value t250674 = get(t250672, NM(146), SITE(160799)); const double t250675 = (num(t250674) - 1.0); set(t250672, NM(146), Value(t250675), SITE(160800)); t250675; });
(void)({ const Value t250681 = ({ Value t250680 = add(t_102306, Value(long4_102317)); add(t250680, Value(({ Value t250679 = ({ const Value t250676 = self; ({ const Value t250677[] = {(less(get(r_102304, NM(146), SITE(160803)), Value(0.0), 1) ? element(get(r_102304, NM(561), SITE(160801)), 4.0) : element(get(r_102304, NM(561), SITE(160802)), 5.0))}; invoke(t250676, NM(1414), SITE(160804), t250677, uint32_t(1)); }); }); (num(t250679) * (less(get(r_102304, NM(146), SITE(160807)), Value(0.0), 1) ? 1.0 : ({ double t250678 = (less(get(e_102308, NM(352), SITE(160805)), Value(0.5), 1) ? 1.4 : 1.35); (t250678 * (1.0 + (1.2 * num(get(e_102308, NM(720), SITE(160806)))))); }))); }))); }); set(r_102304, NM(526), t250681, SITE(160808)); t250681; });
if (truthy(({ const Value t250683 = ({ const bool t250682 = less(get(r_102304, NM(146), SITE(160809)), Value(0.0), 2); !t250682 ? Value(t250682) : get(m3_102307, NM(1081), SITE(160810)); }); !truthy(t250683) ? t250683 : Value((std::fabs(num(get(r_102304, NM(2716), SITE(160811)))) > 5.0)); }))) {
(void)({ const double t250685 = ({ Value t250684 = get(r_102304, NM(1013), SITE(160812)); Jmin(num(t250684), num(add(t_102306, Value(long4_102317)))); }); set(r_102304, NM(1013), Value(t250685), SITE(160813)); t250685; });
}
Value chat2_102318 = ({ const Value t250687 = get(self, NM(3780), SITE(160814)); const Value t250688 = get(r_102304, NM(188), SITE(160815)); Value t250686 = element(t250687, t250688); if (!truthy(t250686)) { t250686 = made(SHAPE(1261), {Value(0.0), Value((-99.0))}); put(t250687, t250688, t250686); } t250686; });
if (((num(t_102306) - num(get(chat2_102318, NM(153), SITE(160816)))) > 50.0)) {
(void)({ const double t250689 = 0.0; set(chat2_102318, NM(146), Value(t250689), SITE(160817)); t250689; });
}
({ const Value t250690 = chat2_102318; const Value t250692 = get(t250690, NM(146), SITE(160818)); const double t250693 = (num(t250692) + 1.0); set(t250690, NM(146), Value(t250693), SITE(160819)); t250693; });
(void)({ const Value t250694 = t_102306; set(chat2_102318, NM(153), t250694, SITE(160820)); t250694; });
if (truthy(({ const Value t250699 = get(m3_102307, NM(3797), SITE(160821)); !truthy(t250699) ? t250699 : Value(({ Value t250698 = ({ const Value t250695 = self; invoke(t250695, NM(1305), SITE(160822), nullptr, uint32_t(0)); }); less(t250698, Value(({ Value t250697 = get(m3_102307, NM(3797), SITE(160823)); (num(t250697) * std::exp(({ double t250696 = (-(num(get(chat2_102318, NM(146), SITE(160824))) - 1.0)); (t250696 / (truthy(get(m3_102307, NM(696), SITE(160825))) ? 4.0 : 7.0)); }))); })), 0); })); }))) {
{
Value o_102326 = ({ const Value t250700 = get(self, NM(942), SITE(160826)); ({ const Value t250701[] = {Value(function(w17821, "", 1, {r_102304, t_102306, Value(long4_102317)}, 2))}; invoke(t250700, NM(53), SITE(160827), t250701, uint32_t(1)); }); });
if (truthy(lengthOf(o_102326, SITE(160828)))) {
{
Value q2_102328 = element(o_102326, double(i32(({ Value t250703 = ({ const Value t250702 = self; invoke(t250702, NM(1305), SITE(160829), nullptr, uint32_t(0)); }); (num(t250703) * num(lengthOf(o_102326, SITE(160830)))); })) | i32(0.0)));
(void)({ const double t250705 = (1.0 + double(i32((2.0 * num(({ const Value t250704 = self; invoke(t250704, NM(1305), SITE(160831), nullptr, uint32_t(0)); })))) | i32(0.0))); set(q2_102328, NM(146), Value(t250705), SITE(160832)); t250705; });
(void)({ const Value t250711 = ({ Value t250710 = ({ Value t250708 = add(add(t_102306, Value((long4_102317 * (truthy(get(m3_102307, NM(696), SITE(160834))) ? (0.5 + (0.6 * num(({ const Value t250706 = self; invoke(t250706, NM(1305), SITE(160833), nullptr, uint32_t(0)); })))) : 1.0)))), Value(0.4)); add(t250708, Value((2.6 * num(({ const Value t250707 = self; invoke(t250707, NM(1305), SITE(160835), nullptr, uint32_t(0)); }))))); }); add(t250710, Value((std::fabs(({ Value t250709 = get(q2_102328, NM(7), SITE(160836)); (num(t250709) - num(get(r_102304, NM(7), SITE(160837)))); })) / 343.0))); }); set(q2_102328, NM(526), t250711, SITE(160838)); t250711; });
}
} else {
if (truthy(({ const Value t250716 = ({ const Value t250714 = get(m3_102307, NM(696), SITE(160839)); !truthy(t250714) ? t250714 : Value(less(lengthOf(({ const Value t250712 = get(self, NM(942), SITE(160840)); ({ const Value t250713[] = {Value(function(w17822, "", 1, {r_102304}, 2))}; invoke(t250712, NM(53), SITE(160841), t250713, uint32_t(1)); }); }), SITE(160842)), Value(2.0), 0)); }); !truthy(t250716) ? t250716 : Value(less(({ const Value t250715 = self; invoke(t250715, NM(1305), SITE(160843), nullptr, uint32_t(0)); }), Value(0.5), 0)); }))) {
(void)({ const Value t250717 = self; ({ const Value t250718[] = {get(r_102304, NM(188), SITE(160844)), Value(((long4_102317 + 1.0) + (3.0 * num(({ const Value t250719 = self; invoke(t250719, NM(1305), SITE(160845), nullptr, uint32_t(0)); })))))}; invoke(t250717, NM(17), SITE(160846), t250718, uint32_t(2)); }); });
}
}
}
}
return undefined;
}
// function 150967
Value w17830(const Call& c) { (void)c;   const Value v_102363 = c.fn->held_()[0];  Value r_102367 = c[0]; 
return Value(equal(get(r_102367, NM(188), SITE(160954)), v_102363));
}
// function 151182
Value w17852(const Call& c) { Globals& G = *now_; (void)c;   const Value e_102455 = c.fn->held_()[0];  const Value t251214 = listOf(c[0]); Value k_102475 = element(t251214, 0.0); Value L3_102476 = element(t251214, 1.0); Value f3_102477 = element(t251214, 2.0); 
return listed({k_102475, L3_102476, Value(({ Value t251221 = ({ const Value t251215[] = {({ const Value t251216[] = {e_102455}; call(f3_102477, undefined, t251216, uint32_t(1)); })}; call(G.lim4_4849, undefined, t251215, uint32_t(1)); }); (num(t251221) * (equal(k_102475, TX(1139)) ? 1.0 : ({ double t251220 = ({ double t251219 = (1.0 - num(({ const Value t251217[] = {Value((num(get(e_102455, NM(302), SITE(161306))) / 14.0))}; call(G.lim4_4849, undefined, t251217, uint32_t(1)); }))); (t251219 * ((((less(get(e_102455, NM(134), SITE(161308)), Value(0.1), 1) && !equal(k_102475, TX(14220))) && !equal(k_102475, TX(14221))) && !equal(k_102475, TX(14222))) ? (1.0 - (0.85 * num(({ const Value t251218[] = {Value((num(get(e_102455, NM(134), SITE(161307))) * 2.0))}; call(G.lim4_4849, undefined, t251218, uint32_t(1)); })))) : 1.0)); }); (t251220 * (1.0 - num(get(e_102455, NM(995), SITE(161309))))); }))); }))});
}
// noise 151429
Value w17883(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t251608 = c[0]; if (t251608.undef()) t251608 = Value(object()); const Value t251609 = t251608; needObject(t251609); Value what_102581 = get(t251609, NM(116), SITE(161686)); Value t251610 = get(t251609, NM(1374), SITE(161687)); if (t251610.undef()) t251610 = Value(40.0); Value dist_102582 = t251610; Value t251611 = get(t251609, NM(896), SITE(161688)); if (t251611.undef()) t251611 = Value(0.0); Value pan3_102583 = t251611; Value t251612 = get(t251609, NM(449), SITE(161689)); if (t251612.undef()) t251612 = Value(1.0); Value level2_102584 = t251612; 
if (truthy(({ const Value t251616 = ({ const bool t251615 = (!truthy(get(self, NM(1958), SITE(161690))) || !truthy(what_102581)); t251615 ? Value(t251615) : ({ const Value t251613 = G.NOT_MINE_4875; ({ const Value t251614[] = {what_102581}; invoke(t251613, NM(58), SITE(161691), t251614, uint32_t(1)); }); }); }); truthy(t251616) ? t251616 : get(self, NM(1061), SITE(161692)); }))) {
return Value(false);
}
if (equal(what_102581, TX(7108))) {
{
(void)({ const Value t251619 = ({ const Value t251617[] = {Value(({ const double t251618 = num(level2_102584); truthy(t251618) ? t251618 : 0.0; }))}; call(G.lim5_4862, undefined, t251617, uint32_t(1)); }); set(self, NM(134), t251619, SITE(161693)); t251619; });
(void)({ const Value t251620 = get(self, NM(153), SITE(161694)); set(self, NM(3016), t251620, SITE(161695)); t251620; });
return Value(true);
}
}
if (truthy(({ const bool t251621 = equal(what_102581, TX(1844)); !t251621 ? Value(t251621) : get(self, NM(1800), SITE(161696)); }))) {
{
(void)({ const Value t251622 = get(self, NM(3820), SITE(161697)); ({ const Value t251623[] = {Value((Jmax(80.0, num(dist_102582)) / G.SOUND_4865))}; invoke(t251622, NM(1201), SITE(161698), t251623, uint32_t(1)); }); });
return Value(true);
}
}
if (equal(what_102581, TX(1844))) {
{
double d_102590 = Jmax(80.0, num(dist_102582)); Value k2_102591 = ((d_102590 < 900.0) ? TX(14232) : ((d_102590 < 2600.0) ? ({ Value t251625 = listed({TX(14233), TX(14234)}); element(t251625, double(i32((num(({ const Value t251624 = self; invoke(t251624, NM(1305), SITE(161699), nullptr, uint32_t(0)); })) * 2.0)) | i32(0.0))); }) : ({ Value t251627 = listed({TX(14234), TX(14235)}); element(t251627, double(i32((num(({ const Value t251626 = self; invoke(t251626, NM(1305), SITE(161700), nullptr, uint32_t(0)); })) * 2.0)) | i32(0.0))); })));
if (((d_102590 > 16000.0) || ({ Value t251629 = get(self, NM(153), SITE(161701)); less(t251629, ({ const Value t251628 = get(get(self, NM(487), SITE(161702)), NM(1201), SITE(161703)); !t251628.none() ? t251628 : Value((-1.0)); }), 0); }))) {
return Value(false);
}
(void)({ Value t251631 = get(self, NM(487), SITE(161705)); ({ const Value t251630 = add(get(self, NM(153), SITE(161704)), Value(3.0)); set(t251631, NM(1201), t251630, SITE(161706)); t251630; }); });
(void)({ const Value t251632 = get(self, NM(3820), SITE(161707)); ({ const Value t251633[] = {Value((d_102590 / G.SOUND_4865))}; invoke(t251632, NM(1201), SITE(161708), t251633, uint32_t(1)); }); });
(void)({ const Value t251634 = self; ({ const Value t251635[] = {k2_102591, Value((d_102590 / G.SOUND_4865)), Value((1.0 - (13.0 * std::log10((d_102590 / 300.0))))), made(SHAPE(2399), {Value((num(pan3_102583) * 0.5)), ({ const Value t251636[] = {Value((d_102590 / 9000.0)), Value(0.0), Value(0.85)}; call(G.lim5_4862, undefined, t251636, uint32_t(3)); }), Value(2.0)})}; invoke(t251634, NM(3732), SITE(161709), t251635, uint32_t(4)); }); });
return Value(true);
}
}
Value q2_102585 = element(G.SAYS2_4872, what_102581);
if ((!truthy(q2_102585) || ({ Value t251638 = get(self, NM(153), SITE(161710)); less(t251638, ({ const Value t251637 = element(get(self, NM(487), SITE(161711)), what_102581); !t251637.none() ? t251637 : Value((-1.0)); }), 0); }))) {
return Value(false);
}
Value by3_102586 = ({ const Value t251639[] = {Value((1.15 - Jpow((num(get(self, NM(1907), SITE(161712))) / 95.0), 1.4)))}; call(G.lim5_4862, undefined, t251639, uint32_t(1)); });
if (less(by3_102586, Value(0.08), 0)) {
return Value(false);
}
Value all6_102587 = ({ const Value t251640 = element(q2_102585, 0.0); ({ const Value t251641[] = {Value(function(w17884, "", 1, {self}, 2))}; invoke(t251640, NM(501), SITE(161713), t251641, uint32_t(1)); }); }); Value L3_102588 = ({ const Value t251642 = all6_102587; ({ const Value t251643[] = {Value(function(w17885, "", 1, {all6_102587, what_102581, self}, 2))}; invoke(t251642, NM(53), SITE(161714), t251643, uint32_t(1)); }); });
if (!truthy(lengthOf(L3_102588, SITE(161715)))) {
return Value(false);
}
Value k_102589 = element(L3_102588, double(i32(({ Value t251645 = ({ const Value t251644 = self; invoke(t251644, NM(1305), SITE(161716), nullptr, uint32_t(0)); }); (num(t251645) * num(lengthOf(L3_102588, SITE(161717)))); })) | i32(0.0)));
(void)({ const Value t251648 = k_102589; put(({ const Value t251647 = self; Value t251646 = get(t251647, NM(1976), SITE(161718)); if (!truthy(t251646)) { t251646 = Value(object()); set(t251647, NM(1976), t251646, SITE(161719)); } t251646; }), what_102581, t251648); t251648; });
(void)({ Value t251653 = get(self, NM(487), SITE(161722)); ({ const Value t251652 = ({ Value t251651 = get(self, NM(153), SITE(161720)); add(t251651, Value(({ Value t251650 = element(q2_102585, 2.0); (num(t251650) * (0.8 + (0.6 * num(({ const Value t251649 = self; invoke(t251649, NM(1305), SITE(161721), nullptr, uint32_t(0)); }))))); }))); }); put(t251653, what_102581, t251652); t251652; }); });
(void)({ const Value t251654 = self; ({ const Value t251655[] = {k_102589, Value((0.05 + (0.2 * num(({ const Value t251656 = self; invoke(t251656, NM(1305), SITE(161723), nullptr, uint32_t(0)); }))))), Value(((num(element(q2_102585, 1.0)) - (14.0 * std::log10((Jmax(10.0, num(dist_102582)) / 10.0)))) + (20.0 * std::log10(num(by3_102586))))), made(SHAPE(2400), {pan3_102583, dist_102582, Value((equal(what_102581, TX(7114)) ? 1.0 : 0.0)), Value(({ Value t251659 = ({ const Value t251657 = element(q2_102585, 3.0); truthy(t251657) ? t251657 : Value(1.0); }); (num(t251659) * (0.96 + (0.08 * num(({ const Value t251658 = self; invoke(t251658, NM(1305), SITE(161724), nullptr, uint32_t(0)); }))))); }))})}; invoke(t251654, NM(3732), SITE(161725), t251655, uint32_t(4)); }); });
return Value(true);
}
// function 151686
Value w17904(const Call& c) { (void)c;   const Value H6_102668 = c.fn->held_()[0];  Value k2_102681 = c[0]; 
return element(element(H6_102668, k2_102681), 0.0);
}
// function 152875
Value w18069(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value w_103275 = c[0]; 
return ({ const Value t253905 = ({ const Value t253903 = G.ONCE2_4899; ({ const Value t253904[] = {w_103275}; invoke(t253903, NM(58), SITE(163768), t253904, uint32_t(1)); }); }); !truthy(t253905) ? t253905 : element(get(get(self, NM(794), SITE(163769)), NM(561), SITE(163770)), w_103275); });
}
// rolls 153114
Value w18119(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value A3_103387 = ({ Value t254185 = G.ART_971; element(t254185, get(self, NM(141), SITE(163997))); }); Value ax2_103388 = get(A3_103387, NM(588), SITE(163998)); Value d_103389 = get(get(self, NM(2067), SITE(163999)), NM(1925), SITE(164000));
if (equal(get(get(self, NM(2067), SITE(164001)), NM(57), SITE(164002)), TX(144))) {
return Value(array());
}
return ({ const Value t254186 = ax2_103388; ({ const Value t254187[] = {Value(function(w18120, "", 2, {d_103389, ax2_103388}, 2))}; invoke(t254186, NM(53), SITE(164003), t254187, uint32_t(1)); }); });
}
// says 153315
Value w18133(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_103469 = c[0]; Value w_103470 = c[1]; 
Value T5_103471 = get(self, NM(2357), SITE(164353));
if (truthy(T5_103471)) {
(void)({ Value t254460 = get(T5_103471, NM(78), SITE(164354)); Value t254461 = ({ const Value t254454 = get(self, NM(188), SITE(164355)); ({ const Value t254455[] = {get(get(self, NM(1692), SITE(164356)), NM(7), SITE(164357))}; invoke(t254454, NM(114), SITE(164358), t254455, uint32_t(1)); }); }); double t254462 = ({ Value t254456 = get(get(self, NM(188), SITE(164359)), NM(8), SITE(164360)); (num(t254456) - (1.92 * num(get(get(self, NM(188), SITE(164361)), NM(164), SITE(164362))))); }); f5150(x_103469, t254460, t254461, t254462, w_103470, ({ Value t254459 = ({ const Value t254457[] = {Value((num(get(T5_103471, NM(153), SITE(164363))) * 4.0))}; call(G.clamp23_4905, undefined, t254457, uint32_t(1)); }); (num(t254459) * num(({ const Value t254458[] = {Value(((3.4 - num(get(T5_103471, NM(153), SITE(164364)))) * 6.0))}; call(G.clamp23_4905, undefined, t254458, uint32_t(1)); }))); }), undefined); });
}
return undefined;
}
// screen 153635
Value w18150(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_103600 = c[0]; Value t_103601 = c[1]; Value X02_103602 = c[2]; Value Y02_103603 = c[3]; Value w_103604 = c[4]; Value h4_103605 = c[5]; 
(void)({ const Value t254890 = TX(14284); set(x_103600, NM(27), t254890, SITE(164617)); t254890; });
(void)({ const Value t254891 = G.INK8_4908; set(x_103600, NM(179), t254891, SITE(164618)); t254891; });
(void)({ const double t254892 = 2.0; set(x_103600, NM(183), Value(t254892), SITE(164619)); t254892; });
(void)({ const Value t254893 = x_103600; invoke(t254893, NM(180), SITE(164620), nullptr, uint32_t(0)); });
(void)({ const Value t254894 = x_103600; ({ const Value t254895[] = {X02_103602, Y02_103603, w_103604, h4_103605}; invoke(t254894, NM(245), SITE(164621), t254895, uint32_t(4)); }); });
(void)({ const Value t254896 = x_103600; invoke(t254896, NM(182), SITE(164622), nullptr, uint32_t(0)); });
(void)({ const Value t254897 = x_103600; invoke(t254897, NM(184), SITE(164623), nullptr, uint32_t(0)); });
(void)({ const Value t254898 = TX(14289); set(x_103600, NM(179), t254898, SITE(164624)); t254898; });
(void)({ const double t254899 = 0.8; set(x_103600, NM(183), Value(t254899), SITE(164625)); t254899; });
(void)({ const Value t254900 = x_103600; ({ const Value t254901[] = {add(X02_103602, Value(1.5)), add(Y02_103603, Value(1.5)), Value((num(w_103604) - 3.0)), Value((num(h4_103605) - 3.0))}; invoke(t254900, NM(389), SITE(164626), t254901, uint32_t(4)); }); });
if (!truthy(get(self, NM(2176), SITE(164627)))) {
return undefined;
}
Value a2_103606 = ({ const Value t254902 = G.U_21; ({ const Value t254903[] = {TX(2742), element(get(self, NM(13), SITE(164628)), 0.0)}; invoke(t254902, NM(329), SITE(164629), t254903, uint32_t(2)); }); }); Value b_103607 = ({ const Value t254904 = G.U_21; ({ const Value t254905[] = {TX(2745), element(get(self, NM(13), SITE(164630)), 1.0)}; invoke(t254904, NM(329), SITE(164631), t254905, uint32_t(2)); }); }); double one9_103608 = Jmax(num(a2_103606), num(b_103607)); Value tops2_103609 = (((one9_103608 / Jmin(num(a2_103606), num(b_103607))) < 2.2) ? listed({Value(one9_103608), Value(one9_103608)}) : listed({a2_103606, b_103607})); double max12_103610 = ({ Value t254909 = ({ const Value t254906 = get(get(self, NM(2176), SITE(164632)), NM(0), SITE(164633)); ({ const Value t254907[] = {Value((-1.0))}; invoke(t254906, NM(54), SITE(164634), t254907, uint32_t(1)); }); }); Jmax(num(t254909), num(({ const Value t254908 = get(get(self, NM(1072), SITE(164635)), NM(1922), SITE(164636)); truthy(t254908) ? t254908 : Value(0.0); }))); }); double axis_103611 = (less(h4_103605, Value(56.0), 1) ? 13.0 : 3.0); Value x02_103612 = add(X02_103602, Value(6.0)); double y12_103613 = (num(add(Y02_103603, h4_103605)) - axis_103611); double H6_103614 = ((num(h4_103605) - (less(h4_103605, Value(56.0), 1) ? 29.0 : 23.0)) - axis_103611); Value P15_103615 = Value(function(w18151, "P15", 3, {x02_103612, w_103604, Value(max12_103610), Value(y12_103613), Value(H6_103614), tops2_103609}, 2));
double step4_103617 = ((max12_103610 > 9000.0) ? 3000.0 : ((max12_103610 > 3500.0) ? 2000.0 : 1000.0));
(void)({ const Value t254910 = TX(11); set(x_103600, NM(31), t254910, SITE(164637)); t254910; });
(void)({ const Value t254912 = ({ const Value t254911[] = {Value(10.0), Value(500.0)}; call(G.F_31, undefined, t254911, uint32_t(2)); }); set(x_103600, NM(26), t254912, SITE(164638)); t254912; });
{ double r_103630 = step4_103617;
for (; (r_103630 < (max12_103610 * 0.97)); (void)(r_103630 = (r_103630 + step4_103617))) {
{
Value q2_103631 = element(({ const Value t254914[] = {Value(r_103630), Value(0.0), Value(0.0)}; call(P15_103615, undefined, t254914, uint32_t(3)); }), 0.0);
(void)({ const Value t254915 = TX(14290); set(x_103600, NM(27), t254915, SITE(164639)); t254915; });
(void)({ const Value t254916 = x_103600; ({ const Value t254917[] = {q2_103631, Value((y12_103613 - H6_103614)), Value(1.0), Value(H6_103614)}; invoke(t254916, NM(46), SITE(164640), t254917, uint32_t(4)); }); });
if ((axis_103611 > 5.0)) {
{
(void)({ const Value t254918 = get(G.C_30, NM(280), SITE(164641)); set(x_103600, NM(27), t254918, SITE(164642)); t254918; });
(void)({ const Value t254919 = x_103600; ({ const Value t254920[] = {add(Value((r_103630 / 1000.0)), TX(2456)), q2_103631, Value((y12_103613 + 9.0))}; invoke(t254919, NM(33), SITE(164643), t254920, uint32_t(3)); }); });
}
}
}
} }
(void)({ const Value t254921 = TX(14291); set(x_103600, NM(27), t254921, SITE(164644)); t254921; });
(void)({ const Value t254922 = x_103600; ({ const Value t254923[] = {x02_103612, Value(y12_103613), Value((num(w_103604) - 12.0)), Value(1.0)}; invoke(t254922, NM(46), SITE(164645), t254923, uint32_t(4)); }); });
Value now4_103620 = f18154(get(self, NM(2269), SITE(164646))); Value was_103621 = (truthy(lengthOf(get(self, NM(1311), SITE(164648)), SITE(164649))) ? f18154(get(self, NM(1311), SITE(164647))) : Value(array()));
for (Walk t254924(listed({Value(1.0), Value(0.0)})); t254924.next();) { Value n3_103644 = t254924.now();
{
(void)f18153(({ const Value t254927 = ({ const Value t254925 = get(get(self, NM(2176), SITE(164650)), NM(0), SITE(164651)); ({ const Value t254926[] = {Value(function(w18157, "", 2, {self}, 2))}; invoke(t254925, NM(16), SITE(164652), t254926, uint32_t(1)); }); }); ({ const Value t254928[] = {Value(function(w18158, "", 1, {}, 2))}; invoke(t254927, NM(53), SITE(164653), t254928, uint32_t(1)); }); }), n3_103644, TX(14292), 1.0, x_103600, P15_103615);
if (truthy(lengthOf(was_103621, SITE(164654)))) {
(void)f18153(was_103621, n3_103644, (truthy(n3_103644) ? TX(14293) : TX(14294)), 1.0, x_103600, P15_103615);
}
(void)f18153(now4_103620, n3_103644, (truthy(n3_103644) ? get(G.C_30, NM(1045), SITE(164655)) : get(G.C_30, NM(1545), SITE(164656))), 1.8, x_103600, P15_103615);
}
}
Value live3_103622 = ({ const Value t254929 = get(self, NM(554), SITE(164657)); truthy(t254929) ? t254929 : Value(less(lengthOf(now4_103620, SITE(164658)), Value(4.0), 0)); }); Value best2_103623 = ({ const Value t254933 = ({ const bool t254930 = !truthy(live3_103622); !t254930 ? Value(t254930) : get(self, NM(2085), SITE(164659)); }); truthy(t254933) ? t254933 : ({ const Value t254931 = listed({Value(0.0), Value(1.0)}); ({ const Value t254932[] = {Value(function(w18159, "", 1, {now4_103620}, 2))}; invoke(t254931, NM(16), SITE(164660), t254932, uint32_t(1)); }); }); }); Value say6_103624 = Value(function(w18161, "say6", 2, {live3_103622, t_103601, tops2_103609, best2_103623, x_103600, Y02_103603, self}, 2));
(void)({ const Value t254934[] = {Value(1.0), add(({ const Value t254935[] = {Value(0.0), add(X02_103602, Value(7.0))}; call(say6_103624, undefined, t254935, uint32_t(2)); }), Value(7.0))}; call(say6_103624, undefined, t254934, uint32_t(2)); });
(void)({ const Value t254936 = TX(9); set(x_103600, NM(31), t254936, SITE(164661)); t254936; });
(void)({ const Value t254937 = get(G.C_30, NM(280), SITE(164662)); set(x_103600, NM(27), t254937, SITE(164663)); t254937; });
(void)({ const Value t254939 = ({ const Value t254938[] = {Value(11.0), Value(500.0)}; call(G.F_31, undefined, t254938, uint32_t(2)); }); set(x_103600, NM(26), t254939, SITE(164664)); t254939; });
(void)({ const Value t254940 = x_103600; ({ const Value t254941[] = {(!truthy(live3_103622) ? TX(14295) : (equal(get(get(self, NM(2067), SITE(164667)), NM(57), SITE(164668)), TX(144)) ? TX(2) : (less(get(t_103601, NM(38), SITE(164666)), Value(0.0), 1) ? glue({TX(14296), get(t_103601, NM(38), SITE(164665))}) : TX(14129)))), Value((num(add(X02_103602, w_103604)) - 7.0)), add(Y02_103603, Value(15.0))}; invoke(t254940, NM(33), SITE(164669), t254941, uint32_t(3)); }); });
if (!truthy(live3_103622)) {
for (Walk t254942(listed({Value(1.0), Value(0.0)})); t254942.next();) { Value n3_103658 = t254942.now();
{
Value p_103659 = ({ Arr* t254943 = array(2); spread(t254943, element(best2_103623, n3_103658)); t254943->push(n3_103658); const Value t254943r = call(P15_103615, undefined, t254943->a, uint32_t(t254943->n)); keep(t254943); t254943r; });
(void)({ const Value t254944 = get(G.C_30, NM(39), SITE(164670)); set(x_103600, NM(27), t254944, SITE(164671)); t254944; });
(void)({ const Value t254945 = x_103600; invoke(t254945, NM(180), SITE(164672), nullptr, uint32_t(0)); });
(void)({ const Value t254946 = x_103600; ({ Arr* t254947 = array(4); spread(t254947, p_103659); t254947->push(Value(2.1)); t254947->push(Value(0.0)); t254947->push(Value(G.TAU65_4906)); const Value t254947r = invoke(t254946, NM(196), SITE(164673), t254947->a, uint32_t(t254947->n)); keep(t254947); t254947r; }); });
(void)({ const Value t254948 = x_103600; invoke(t254948, NM(182), SITE(164674), nullptr, uint32_t(0)); });
if ((H6_103614 > 26.0)) {
{
(void)({ const Value t254950 = ({ const Value t254949[] = {Value(10.0), Value(500.0)}; call(G.F_31, undefined, t254949, uint32_t(2)); }); set(x_103600, NM(26), t254950, SITE(164675)); t254950; });
(void)({ const Value t254951 = TX(11); set(x_103600, NM(31), t254951, SITE(164676)); t254951; });
(void)({ const Value t254952 = x_103600; ({ const Value t254953[] = {Value(toStr(element(element(best2_103623, n3_103658), 0.0))), Value(({ Value t254954 = element(p_103659, 0.0); Jmin(num(t254954), (num(add(X02_103602, w_103604)) - 16.0)); })), ({ Value t254959 = element(p_103659, 1.0); add(t254959, Value(((({ Value t254956 = element(p_103659, 1.0); less(t254956, element(({ Arr* t254955 = array(2); spread(t254955, element(best2_103623, (1.0 - num(n3_103658)))); t254955->push(Value((1.0 - num(n3_103658)))); const Value t254955r = call(P15_103615, undefined, t254955->a, uint32_t(t254955->n)); keep(t254955); t254955r; }), 1.0), 1); }) || (!truthy(n3_103658) && ({ Value t254958 = element(p_103659, 1.0); equal(t254958, element(({ Arr* t254957 = array(2); spread(t254957, element(best2_103623, 1.0)); t254957->push(Value(1.0)); const Value t254957r = call(P15_103615, undefined, t254957->a, uint32_t(t254957->n)); keep(t254957); t254957r; }), 1.0)); }))) ? 12.0 : (-4.0)))); })}; invoke(t254952, NM(33), SITE(164677), t254953, uint32_t(3)); }); });
}
}
}
}
} else {
if ((less(get(t_103601, NM(0), SITE(164678)), Value(200.0), 1) && less(get(t_103601, NM(1919), SITE(164679)), Value(0.0), 1))) {
{
(void)({ const Value t254960 = get(G.C_30, NM(39), SITE(164680)); set(x_103600, NM(27), t254960, SITE(164681)); t254960; });
for (Walk t254961(listed({Value(1.0), Value(0.0)})); t254961.next();) { Value n3_103660 = t254961.now();
{
(void)({ const Value t254962 = x_103600; invoke(t254962, NM(180), SITE(164682), nullptr, uint32_t(0)); });
(void)({ const Value t254963 = x_103600; ({ Arr* t254964 = array(4); spread(t254964, ({ const Value t254965[] = {get(t_103601, NM(0), SITE(164683)), (truthy(n3_103660) ? get(t_103601, NM(1), SITE(164684)) : get(t_103601, NM(1919), SITE(164685))), n3_103660}; call(P15_103615, undefined, t254965, uint32_t(3)); })); t254964->push(Value(2.0)); t254964->push(Value(0.0)); t254964->push(Value(G.TAU65_4906)); const Value t254964r = invoke(t254963, NM(196), SITE(164686), t254964->a, uint32_t(t254964->n)); keep(t254964); t254964r; }); });
(void)({ const Value t254966 = x_103600; invoke(t254966, NM(182), SITE(164687), nullptr, uint32_t(0)); });
}
}
}
}
}
(void)({ const Value t254967 = TX(13); set(x_103600, NM(31), t254967, SITE(164688)); t254967; });
return undefined;
}
// rings 154322
Value w18192(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(({ const bool t255850 = !equal(get(self, NM(1205), SITE(165412)), Value(false)); !t255850 ? Value(t255850) : get(self, NM(3883), SITE(165413)); })) ? listed({Value(1.0), Value(2.8), Value(40.0), Value(3.6)}) : listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)}));
}
// function 154899
Value w18282(const Call& c) { (void)c;     Value v_104388 = c[0]; 
return Value((num(v_104388) * 40.0));
}
// id 155801
Value w18356(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(({ Value t258045 = G.LANDS2_3465; element(t258045, get(get(self, NM(200), SITE(167402)), NM(79), SITE(167403))); }), NM(50), SITE(167404));
}
// filling 156705
Value f18457(Value X_105204, double Y_105205, Value x_105038, Box* fuel2_105081, Box* level2_105083) { Globals& G = *now_; 
(void)({ const Value t259847 = TX(12); set(x_105038, NM(27), t259847, SITE(169704)); t259847; });
(void)({ const Value t259848[] = {x_105038, fuel2_105081->v, X_105204, Value(Y_105205)}; call(G.ink_50, undefined, t259848, uint32_t(4)); });
(void)({ const Value t259849[] = {X_105204, Value(Y_105205)}; call(level2_105083->v, undefined, t259849, uint32_t(2)); });
return undefined;
}
// function 156802
Value w18471(const Call& c) { (void)c;   const Value x_105038 = c.fn->held_()[0];  Value s2_105252 = c[0]; Value q3_105253 = c[1]; 
return add(s2_105252, f18465(q3_105253, x_105038));
}
// wide_ 156843
Value f18475(Value q2_105276, Value x_105038) { 
return ({ double t259938 = (truthy(element(q2_105276, 4.0)) ? 16.0 : 0.0); add(Value(t259938), get(({ const Value t259936 = x_105038; ({ const Value t259937[] = {element(q2_105276, 1.0)}; invoke(t259936, NM(28), SITE(169763), t259937, uint32_t(1)); }); }), NM(29), SITE(169764))); });
}
// function 157975
Value w18593(const Call& c) { (void)c;     Value b_105757 = c[0]; Value i_105758 = c[1]; 
return (truthy(({ const Value t261137 = get(b_105757, NM(3930), SITE(170808)); truthy(t261137) ? t261137 : Value(less(get(b_105757, NM(527), SITE(170809)), Value(0.3), 1)); })) ? i_105758 : Value((-1.0)));
}
// still 158128
Value w18608(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t261268 = Value(array()); set(self, NM(1900), t261268, SITE(170932)); t261268; });
if (truthy(({ const Value t261269 = element(get(self, NM(2162), SITE(170933)), 0.0); truthy(t261269) ? t261269 : element(get(self, NM(2162), SITE(170934)), 1.0); }))) {
{
(void)({ const double t261270 = 0.0; set(self, NM(164), Value(t261270), SITE(170935)); t261270; });
(void)({ const Value t261271 = self; ({ const Value t261272[] = {Value(0.0), Value(0.0)}; invoke(t261271, NM(2387), SITE(170936), t261272, uint32_t(2)); }); });
}
}
return undefined;
}
// none 158970
Value w18665(const Call& c) { (void)c;      
return TX(14714);
}
// tease 159220
Value w18741(const Call& c) { (void)c;      
return TX(15035);
}
// log 159635
Value w18859(const Call& c) { (void)c;      
return TX(15507);
}
// sum3 159969
Value w18914(const Call& c) { (void)c;     Value a2_106132 = c[0]; 
return ({ const Value t261619 = a2_106132; ({ const Value t261620[] = {Value(function(w18915, "", 2, {}, 2)), Value(0.0)}; invoke(t261619, NM(470), SITE(171431), t261620, uint32_t(2)); }); });
}
// useNames 160077
Value w18929(const Call& c) { Globals& G = *now_; (void)c;     Value f3_106172 = c[0]; 
(void)(G.given_5077 = f3_106172);
return undefined;
}
// foreign 160083
Value w18933(const Call& c) { (void)c;     Value e_106179 = c[0]; Value car3_106180 = c[1]; 
return Value(!!truthy(({ const Value t261668 = ({ const Value t261667 = get(car3_106180, NM(2030), SITE(171444)); truthy(t261667) ? t261667 : ({ Value t261665; t261665 = ({ const Value t261666 = e_106179; if (t261666.none()) goto L261664; get(t261666, NM(61), SITE(171445)); }); L261664: t261665; }); }); truthy(t261668) ? t261668 : Value(!less(get(car3_106180, NM(50), SITE(171446)), Value(0.0), 3)); })));
}
// added 160234
Value w18959(const Call& c) { (void)c;     Value l_106219 = c[0]; 
return ({ const Value t261747 = ({ const Value t261742 = global(NM(51), SITE(171492)); ({ const Value t261743[] = {({ const Value t261745 = ({ const Value t261744 = l_106219; truthy(t261744) ? t261744 : Value(array()); }); ({ const Value t261746[] = {Value(function(w18960, "", 2, {}, 2)), Value(object())}; invoke(t261745, NM(470), SITE(171493), t261746, uint32_t(2)); }); })}; invoke(t261742, NM(52), SITE(171494), t261743, uint32_t(1)); }); }); ({ const Value t261748[] = {Value(function(w18961, "", 1, {}, 2))}; invoke(t261747, NM(53), SITE(171495), t261748, uint32_t(1)); }); });
}
// mixPace 160327
Value w18980(const Call& c) { (void)c;     Value car3_106264 = c[0]; 
return Value((!truthy(get(car3_106264, NM(750), SITE(171543))) ? 1.0 : (!truthy(get(get(car3_106264, NM(750), SITE(171541)), NM(1251), SITE(171542))) ? 1.004 : (equal(get(get(car3_106264, NM(750), SITE(171539)), NM(164), SITE(171540)), TX(14793)) ? 0.994 : 1.002))));
}
// function 161067
Value w19181(const Call& c) { (void)c;     Value x_106530 = c[0]; 
return get(x_106530, NM(202), SITE(171929));
}
// function 161129
Value w19196(const Call& c) { (void)c;   const Value l_106561 = c.fn->held_()[0];  Value x_106567 = c[0]; 
return Value(!equal(x_106567, l_106561));
}
// function 161695
Value w19250(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_106713 = c.fn->held_()[0];  Value c3_106745 = c[0]; 
return ({ const bool t263312 = (!truthy(get(c3_106745, NM(1995), SITE(172639))) && ({ Value t263309 = get(c3_106745, NM(581), SITE(172640)); less(t263309, ({ const Value t263308[] = {s2_106713}; call(G.stamp2_5173, undefined, t263308, uint32_t(1)); }), 2); })); !t263312 ? Value(t263312) : ({ const Value t263310 = get(c3_106745, NM(1992), SITE(172641)); ({ const Value t263311[] = {Value(function(w19251, "", 1, {}, 2))}; invoke(t263310, NM(56), SITE(172642), t263311, uint32_t(1)); }); }); });
}
// price 161839
Value w19272(const Call& c) { Globals& G = *now_; (void)c;     Value i_106799 = c[0]; 
return ({ const Value t263478[] = {Value((num(get(element(G.CARS4_5070, i_106799), NM(905), SITE(172801))) * 1.3))}; call(G.round52_5060, undefined, t263478, uint32_t(1)); });
}
// whoHas 162990
Value w19353(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106966 = c[0]; Value c2_106967 = c[1]; 
return (({ Value t263806 = ({ Value t263804; t263804 = ({ const Value t263805 = get(c2_106967, NM(54), SITE(173119)); if (t263805.none()) goto L263803; element(t263805, 1.0); }); L263803: t263804; }); equal(t263806, get(c2_106967, NM(581), SITE(173120))); }) ? glue({get(({ Value t263802 = G.HANDS_5104; element(t263802, element(get(c2_106967, NM(54), SITE(173117)), 0.0)); }), NM(65), SITE(173118)), TX(15932)}) : TX(15933));
}
// function 164882
Value w19739(const Call& c) { (void)c;   const Value x_107776 = c.fn->held_()[0]; const Value pull2_107778 = c.fn->held_()[1];  Value p_107779 = c[0]; 
(void)({ const Value t266521 = p_107779; ({ const Value t266522[] = {Value(0.0), Value(0.0), Value(0.0)}; invoke(t266521, NM(341), SITE(176042), t266522, uint32_t(3)); }); });
for (Walk t266523(listed({listed({Value((-0.1)), Value(0.12)}), listed({Value(0.1), Value((-0.1))})})); t266523.next();) { const Value t266524 = listOf(t266523.now()); Value a2_107780 = element(t266524, 0.0); Value r_107781 = element(t266524, 1.0);
(void)({ const Value t266525 = p_107779; ({ const Value t266526[] = {({ Value t266527 = add(x_107776, a2_107780); add(t266527, Value((0.012 * num(pull2_107778)))); }), Value(0.0), Value(function(w19740, "", 1, {}, 2)), add(r_107781, Value((0.05 * num(pull2_107778))))}; invoke(t266525, NM(458), SITE(176043), t266526, uint32_t(4)); }); });
}
return undefined;
}
// function 165590
Value w19794(const Call& c) { (void)c;   const Value o_107952 = c.fn->held_()[0]; const double a2_107953 = num(c.fn->held_()[1]);  Value p_107954 = c[0]; 
return ({ const Value t267054 = p_107954; ({ const Value t267055[] = {Value(0.0), Value(0.0), Value(function(w19795, "", 1, {o_107952}, 2)), Value(a2_107953)}; invoke(t267054, NM(458), SITE(176351), t267055, uint32_t(4)); }); });
}
// function 166545
Value w19971(const Call& c) { (void)c;   const Value r_108293 = c.fn->held_()[0];  Value p2_108297 = c[0]; 
return ({ const Value t267897 = p2_108297; ({ const Value t267898[] = {Value(0.0), Value(0.0), Value(0.035), Value(0.018), ({ Value t267900 = listed({TX(16631), TX(16632), TX(16628)}); element(t267900, double(i32((num(({ const Value t267899[] = {Value(2.0)}; call(r_108293, undefined, t267899, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), Value(0.0)}; invoke(t267897, NM(247), SITE(177063), t267898, uint32_t(6)); }); });
}
// homeOf 166598
Value w19982(const Call& c) { (void)c;     Value s2_108322 = c[0]; 
return made(SHAPE(2676), {Value(Jround(num(({ const Value t267937 = get(s2_108322, NM(2050), SITE(177097)); !t267937.none() ? t267937 : Value(25.0); })))), ({ Obj* t267938 = object(1); copyInto(t267938, get(s2_108322, NM(38), SITE(177098))); Value{t267938}; }), lengthOf(({ const Value t267939 = get(s2_108322, NM(2115), SITE(177099)); truthy(t267939) ? t267939 : Value(array()); }), SITE(177100)), lengthOf(({ const Value t267940 = global(NM(51), SITE(177101)); ({ const Value t267941[] = {({ const Value t267942 = get(s2_108322, NM(1151), SITE(177102)); truthy(t267942) ? t267942 : Value(object()); })}; invoke(t267940, NM(469), SITE(177103), t267941, uint32_t(1)); }); }), SITE(177104)), ({ const Value t267947 = ({ const Value t267946 = ({ Value t267944; t267944 = ({ const Value t267945 = get(s2_108322, NM(643), SITE(177105)); if (t267945.none()) goto L267943; get(t267945, NM(2048), SITE(177106)); }); L267943: t267944; }); truthy(t267946) ? t267946 : Value(array()); }); ({ const Value t267948[] = {Value(function(w19983, "", 1, {}, 2))}; invoke(t267947, NM(16), SITE(177107), t267948, uint32_t(1)); }); }), ({ const Value t267953 = ({ const Value t267952 = ({ Value t267950; t267950 = ({ const Value t267951 = get(s2_108322, NM(643), SITE(177108)); if (t267951.none()) goto L267949; get(t267951, NM(1399), SITE(177109)); }); L267949: t267950; }); truthy(t267952) ? t267952 : Value(array()); }); ({ const Value t267954[] = {Value(function(w19984, "", 1, {}, 2))}; invoke(t267953, NM(16), SITE(177110), t267954, uint32_t(1)); }); }), ({ const Value t267959 = ({ Value t267956; t267956 = lengthOf(({ const Value t267957 = get(s2_108322, NM(1431), SITE(177111)); if (t267957.none()) goto L267955; ({ const Value t267958[] = {Value(function(w19985, "", 1, {}, 2))}; invoke(t267957, NM(53), SITE(177112), t267958, uint32_t(1)); }); }), SITE(177113)); L267955: t267956; }); truthy(t267959) ? t267959 : Value(0.0); })});
}
// function 167476
Value w20085(const Call& c) { (void)c;   const Value x_108580 = c.fn->held_()[0];  Value p_108584 = c[0]; 
return ({ const Value t268770 = p_108584; ({ const Value t268771[] = {Value((num(x_108580) - 0.56)), Value(0.0), Value(function(w20086, "", 1, {}, 2))}; invoke(t268770, NM(458), SITE(177673), t268771, uint32_t(3)); }); });
}
// function 167541
Value w20107(const Call& c) { (void)c;     Value c2_108638 = c[0]; 
return Value((less(get(c2_108638, NM(133), SITE(177794)), Value(1.0), 3) && less(get(c2_108638, NM(133), SITE(177795)), Value(4.0), 0)));
}
// state 167883
Value w20159(const Call& c) { (void)c;      
return made(SHAPE(1632), {Value(0.0)});
}
// nutAt 168879
Value w20256(const Call& c) { Globals& G = *now_; (void)c;     Value n3_109044 = c[0]; Value t269936 = c[1]; if (t269936.undef()) t269936 = Value(0.054); Value r_109045 = t269936; 
return listed({Value((std::cos((((num(n3_109044) * num(G.TAU76_5600)) / 5.0) + 0.3)) * num(r_109045))), Value((std::sin((((num(n3_109044) * num(G.TAU76_5600)) / 5.0) + 0.3)) * num(r_109045)))});
}
// function 169735
Value w20335(const Call& c) { Globals& G = *now_; (void)c;     Value c2_109243 = c[0]; 
const Value t270301 = c2_109243; needObject(t270301); Value P15_109244 = get(t270301, NM(794), SITE(178657)); double x_109245 = (num(element(get(P15_109244, NM(288), SITE(178658)), 0.0)) - 0.25); Value w_109246 = ({ const Value t270302[] = {TX(2956), get(P15_109244, NM(476), SITE(178659)), made(SHAPE(935), {made(SHAPE(502), {Value(1.0)})})}; construct(G.Way2_5384, t270302, uint32_t(3)); });
(void)({ const Value t270305 = ({ const Value t270303 = w_109246; ({ const Value t270304[] = {Value(x_109245), Value(1.15), made(SHAPE(140), {TX(952)})}; invoke(t270303, NM(1062), SITE(178660), t270304, uint32_t(3)); }); }); ({ const Value t270306[] = {Value(1.0)}; invoke(t270305, NM(801), SITE(178661), t270306, uint32_t(1)); }); });
Value t0_109247 = get(w_109246, NM(153), SITE(178662));
(void)({ const Value t270313 = ({ const Value t270311 = ({ const Value t270309 = ({ const Value t270307 = w_109246; ({ const Value t270308[] = {TX(361), Value(1.8), made(SHAPE(2716), {Value(1.0)})}; invoke(t270307, NM(1066), SITE(178663), t270308, uint32_t(3)); }); }); ({ const Value t270310[] = {TX(1086), Value(2.6), made(SHAPE(140), {TX(952)})}; invoke(t270309, NM(1066), SITE(178664), t270310, uint32_t(3)); }); }); ({ const Value t270312[] = {get(P15_109244, NM(476), SITE(178665)), Value(1.15), made(SHAPE(140), {TX(952)})}; invoke(t270311, NM(1062), SITE(178666), t270312, uint32_t(3)); }); }); invoke(t270313, NM(76), SITE(178667), nullptr, uint32_t(0)); });
return made(SHAPE(2660), {get(w_109246, NM(153), SITE(178668)), listed({listed({add(t0_109247, Value(2.2)), TX(2956), TX(16903)})}), ({ const Value t270314 = listed({Value(0.462), Value(1.386)}); ({ const Value t270315[] = {Value(function(w20336, "", 1, {t0_109247}, 2))}; invoke(t270314, NM(16), SITE(178669), t270315, uint32_t(1)); }); }), Value(function(w20337, "at", 1, {w_109246, t0_109247, Value(x_109245)}, 2))});
}
// function 170131
Value w20432(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value id_109472 = c.fn->held_()[0];  Value k_109475 = c[0]; 
return ({ const Value t270914 = ({ const Value t270912 = self; ({ const Value t270913[] = {k_109475}; invoke(t270912, NM(58), SITE(179157), t270913, uint32_t(1)); }); }); !truthy(t270914) ? t270914 : Value(!equal(k_109475, element(get(self, NM(1311), SITE(179158)), id_109472))); });
}
// function 171275
Value w20586(const Call& c) { Globals& G = *now_; (void)c;     Value p3_109979 = c[0]; 
return ({ const Value t272761[] = {p3_109979}; call(G.brick_1825, undefined, t272761, uint32_t(1)); });
}
// function 171629
Value w20661(const Call& c) { (void)c;     Value p2_110145 = c[0]; 
(void)({ const Value t273234 = p2_110145; ({ const Value t273235[] = {listed({listed({Value((-0.04)), Value(0.0)}), listed({Value(0.04), Value(0.0)}), listed({Value(0.012), Value(0.62)}), listed({Value((-0.012)), Value(0.62)})}), TX(4209)}; invoke(t273234, NM(254), SITE(181429), t273235, uint32_t(2)); }); });
(void)({ const Value t273236 = p2_110145; ({ const Value t273237[] = {listed({listed({Value(0.0), Value(0.62)}), listed({Value(0.0), Value(0.78)})}), TX(4649), Value(0.02)}; invoke(t273236, NM(204), SITE(181430), t273237, uint32_t(3)); }); });
(void)({ const Value t273238 = p2_110145; ({ const Value t273239[] = {Value(0.03), Value(0.78), Value(0.03), Value(0.0), Value(M_PI), TX(4649), Value(0.02)}; invoke(t273238, NM(196), SITE(181431), t273239, uint32_t(7)); }); });
return undefined;
}
// ends 172120
Value w20734(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t273579 = get(self, NM(362), SITE(181702)); invoke(t273579, NM(1062), SITE(181703), nullptr, uint32_t(0)); });
return undefined;
}
// function 172625
Value w20806(const Call& c) { (void)c;   const double g_110631 = num(c.fn->held_()[0]);  Value v_110632 = c[0]; 
return Value((num(v_110632) * g_110631));
}
// function 172719
Value w20827(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_110698 = c.fn->held_()[0];  Value a2_110703 = c[0]; Value n3_110704 = c[1]; 
Value o_110705 = ({ const Value t274480 = G.lot3_5780; ({ const Value t274481[] = {c2_110698, n3_110704}; invoke(t274480, NM(132), SITE(182209), t274481, uint32_t(2)); }); });
return (less(o_110705, Value(0.01), 0) ? Value(array()) : listed({listed({a2_110703, Value(3.6), Value(2.6), Value(2.6), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.5 * num(o_110705)))}), listed({Value((num(a2_110703) - 0.3)), Value(0.7), Value(3.0), Value(1.9), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.78 * num(o_110705)))}), listed({a2_110703, Value((-0.6)), Value(2.7), Value(0.75), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.6 * num(o_110705)))})}));
}
// function 172726
Value w20829(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_110707 = c.fn->held_()[0]; const Value p_110706 = c.fn->held_()[1];  Value a2_110717 = c[0]; Value n3_110718 = c[1]; 
Value o_110719 = ({ const Value t274537 = G.lot3_5780; ({ const Value t274538[] = {c2_110707, n3_110718}; invoke(t274537, NM(132), SITE(182243), t274538, uint32_t(2)); }); });
for (Walk t274539(listed({Value((-1.0)), Value(1.0)})); t274539.next();) { Value s2_110720 = t274539.now();
{
(void)({ const Value t274540 = p_110706; ({ const Value t274541[] = {listed({listed({add(a2_110717, Value((num(s2_110720) * 0.44))), Value(4.69)}), listed({add(a2_110717, Value((num(s2_110720) * 0.93))), Value(4.61)}), listed({add(a2_110717, Value((num(s2_110720) * 0.92))), Value(4.57)}), listed({add(a2_110717, Value((num(s2_110720) * 0.46))), Value(4.64)})}), (less(o_110719, Value(0.3), 1) ? TX(17177) : TX(1723)), Value(0.0)}; invoke(t274540, NM(254), SITE(182244), t274541, uint32_t(3)); }); });
if (less(o_110719, Value(0.01), 1)) {
(void)({ const Value t274542 = p_110706; ({ const Value t274543[] = {add(a2_110717, Value((num(s2_110720) * 0.7))), Value(4.55), Value(1.1), listed({Value(255.0), Value(236.0), Value(196.0)}), Value((0.5 * num(o_110719)))}; invoke(t274542, NM(240), SITE(182245), t274543, uint32_t(5)); }); });
}
}
}
if (less(o_110719, Value(0.01), 1)) {
{
(void)({ const Value t274544 = p_110706; ({ const Value t274545[] = {a2_110717, Value(3.1), Value(2.0), listed({Value(255.0), Value(232.0), Value(190.0)}), Value((0.1 * num(o_110719))), Value(2.3)}; invoke(t274544, NM(240), SITE(182246), t274545, uint32_t(6)); }); });
(void)({ const Value t274546 = p_110706; ({ const Value t274547[] = {Value((0.35 * num(o_110719))), Value(function(w20830, "", 1, {a2_110717}, 2))}; invoke(t274546, NM(1126), SITE(182247), t274547, uint32_t(2)); }); });
}
}
return undefined;
}
// function 173236
Value w20889(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value at15_110894 = c.fn->held_()[0];   
return Value((num(at15_110894) - num(get(self, NM(153), SITE(182786)))));
}
// put 174180
Value w21007(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_111462 = c[0]; 
Value say6_111463 = glue({(truthy(lengthOf(get(d_111462, NM(2125), SITE(183911)), SITE(183912))) ? add(({ const Value t276547 = ({ const Value t276545 = get(d_111462, NM(2125), SITE(183908)); ({ const Value t276546[] = {Value(function(w21008, "", 1, {d_111462}, 2))}; invoke(t276545, NM(16), SITE(183909), t276546, uint32_t(1)); }); }); ({ const Value t276548[] = {TX(2753)}; invoke(t276547, NM(17), SITE(183910), t276548, uint32_t(1)); }); }), TX(2834)) : TX(2)), TX(17390), ({ const Value t276549 = d_111462; ({ const Value t276550[] = {get(d_111462, NM(577), SITE(183913))}; invoke(t276549, NM(1966), SITE(183914), t276550, uint32_t(1)); }); })});
(void)({ const Value t276551 = get(self, NM(113), SITE(183915)); ({ const Value t276552[] = {TX(51), say6_111463}; invoke(t276551, NM(81), SITE(183916), t276552, uint32_t(2)); }); });
if (({ Value t276556 = ({ Value t276554; t276554 = ({ const Value t276555 = get(self, NM(248), SITE(183917)); if (t276555.none()) goto L276553; get(t276555, NM(214), SITE(183918)); }); L276553: t276554; }); equal(t276556, get(d_111462, NM(214), SITE(183919))); })) {
{
(void)({ const Value t276557 = d_111462; set(self, NM(248), t276557, SITE(183920)); t276557; });
(void)({ const Value t276558 = self; invoke(t276558, NM(1888), SITE(183921), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t276559 = self; ({ const Value t276560[] = {d_111462, ({ Value t276562 = get(d_111462, NM(131), SITE(183922)); f6336(t276562, ({ const Value t276561[] = {get(d_111462, NM(2125), SITE(183923))}; call(G.slipsOf_5840, undefined, t276561, uint32_t(1)); })); }), lengthOf(get(d_111462, NM(2125), SITE(183924)), SITE(183925))}; invoke(t276559, NM(1224), SITE(183926), t276560, uint32_t(3)); }); });
return undefined;
}
// function 174331
Value w21032(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e2_111558 = c[0]; 
return Value(({ Value t276837 = element(e2_111558, 0.0); less(t276837, get(self, NM(153), SITE(184113)), 2); }));
}
// long3 174786
Value w21087(const Call& c) { Globals& G = *now_; (void)c;     Value q2_111808 = c[0]; 
return lengthOf(({ Value t277432 = G.ART_971; element(t277432, get(q2_111808, NM(141), SITE(184508))); }), SITE(184509));
}
// back 177094
Value w21442(const Call& c) { Globals& G = *now_; (void)c;     Value p_112899 = c[0]; Value w_112900 = c[1]; Value h4_112901 = c[2]; 
(void)({ const Value t280271[] = {p_112899, w_112900, h4_112901, listed({TX(17918), TX(17919)}), made(SHAPE(2870), {TX(17920), listed({TX(5393), TX(17921)})})}; call(G.room6_5952, undefined, t280271, uint32_t(5)); });
{ double y_112902 = 0.12;
for (; (y_112902 < 1.05); (void)(y_112902 = (y_112902 + 0.155))) {
(void)({ const Value t280273 = p_112899; ({ const Value t280274[] = {listed({listed({Value((-0.1)), Value(y_112902)}), listed({add(w_112900, Value(0.1)), Value(y_112902)})}), TX(17922), Value(0.008)}; invoke(t280273, NM(204), SITE(185783), t280274, uint32_t(3)); }); });
} }
{ double a2_112903 = 0.0;
for (; less(Value(a2_112903), w_112900, 0); (void)(a2_112903 = (a2_112903 + 0.31))) {
(void)({ const Value t280276 = p_112899; ({ const Value t280277[] = {listed({listed({Value(a2_112903), Value(0.12)}), listed({Value(a2_112903), Value(1.05)})}), TX(17579), Value(0.008)}; invoke(t280276, NM(204), SITE(185784), t280277, uint32_t(3)); }); });
} }
(void)({ const Value t280278 = p_112899; ({ const Value t280279[] = {Value((-0.1)), Value(1.05), add(w_112900, Value(0.2)), Value(0.05), TX(17923), Value(0.0)}; invoke(t280278, NM(158), SITE(185785), t280279, uint32_t(6)); }); });
(void)({ const Value t280280[] = {p_112899, Value(0.55), Value(1.2), Value(1.7), Value(1.2), TX(17924), TX(17925)}; call(G.window_2_5950, undefined, t280280, uint32_t(7)); });
(void)({ const Value t280281 = p_112899; ({ const Value t280282[] = {listed({listed({Value(0.5), Value(0.0)}), listed({Value(2.3), Value(0.0)}), listed({Value(3.0), Value((-0.5))}), listed({Value(1.0), Value((-0.5))})}), TX(17926), Value(0.0)}; invoke(t280281, NM(254), SITE(185786), t280282, uint32_t(3)); }); });
(void)({ const Value t280283 = p_112899; ({ const Value t280284[] = {Value(2.75), Value(1.35), Value(1.1), Value(0.85), TX(17804), G.INK22_5923, Value(0.02)}; invoke(t280283, NM(158), SITE(185787), t280284, uint32_t(7)); }); });
(void)({ const Value t280285 = p_112899; ({ const Value t280286[] = {listed({listed({Value(2.86), Value(1.45)}), listed({Value(2.86), Value(2.08)})}), TX(1723), Value(0.012)}; invoke(t280285, NM(204), SITE(185788), t280286, uint32_t(3)); }); });
(void)({ const Value t280287 = p_112899; ({ const Value t280288[] = {listed({listed({Value(2.86), Value(1.45)}), listed({Value(3.74), Value(1.45)})}), TX(1723), Value(0.012)}; invoke(t280287, NM(204), SITE(185789), t280288, uint32_t(3)); }); });
(void)({ const Value t280289 = p_112899; ({ const Value t280290[] = {listed({listed({Value(2.9), Value(1.52)}), listed({Value(3.1), Value(1.66)}), listed({Value(3.35), Value(1.86)}), listed({Value(3.55), Value(1.95)}), listed({Value(3.7), Value(1.9)})}), TX(17070), Value(0.02)}; invoke(t280289, NM(204), SITE(185790), t280290, uint32_t(3)); }); });
(void)({ const Value t280291 = p_112899; ({ const Value t280292[] = {listed({listed({Value(2.9), Value(1.58)}), listed({Value(3.15), Value(1.8)}), listed({Value(3.4), Value(1.86)}), listed({Value(3.7), Value(1.72)})}), TX(17486), Value(0.02)}; invoke(t280291, NM(204), SITE(185791), t280292, uint32_t(3)); }); });
(void)({ const Value t280293 = p_112899; ({ const Value t280294[] = {Value(4.15), Value(1.3), Value(0.95), Value(0.06), TX(17515)}; invoke(t280293, NM(158), SITE(185792), t280294, uint32_t(5)); }); });
{ double i_112904 = 0.0;
for (; (i_112904 < 7.0); (i_112904 = (i_112904 + 1.0))) {
(void)({ const Value t280296 = p_112899; ({ const Value t280297[] = {Value((4.2 + (i_112904 * 0.125))), Value(1.36), Value(0.1), Value(0.26), ({ Value t280298 = listed({TX(4231), TX(17490), TX(17030), TX(17927)}); element(t280298, Jmod(i_112904, 4.0)); }), G.INK22_5923, Value(0.006)}; invoke(t280296, NM(158), SITE(185793), t280297, uint32_t(7)); }); });
} }
(void)({ const Value t280299 = p_112899; ({ const Value t280300[] = {Value(5.35), Value(0.0), Value(function(w21443, "", 1, {}, 2))}; invoke(t280299, NM(458), SITE(185794), t280300, uint32_t(3)); }); });
(void)({ const Value t280301 = p_112899; ({ const Value t280302[] = {Value(3.0), Value((-0.32)), Value(1.7), Value(0.1), TX(5669), G.INK22_5923, Value(0.02)}; invoke(t280301, NM(158), SITE(185795), t280302, uint32_t(7)); }); });
{ double i_112907 = 0.0;
for (; (i_112907 < 9.0); (i_112907 = (i_112907 + 1.0))) {
(void)({ const Value t280304 = p_112899; ({ const Value t280305[] = {listed({listed({Value((3.06 + (i_112907 * 0.19))), Value((-0.31))}), listed({Value((3.06 + (i_112907 * 0.19))), Value((-0.23))})}), TX(4232), Value(0.02)}; invoke(t280304, NM(204), SITE(185796), t280305, uint32_t(3)); }); });
} }
return undefined;
}
// function 177784
Value w21546(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_113175 = c.fn->held_()[0]; const Value r_113177 = c.fn->held_()[1]; const Value b_113176 = c.fn->held_()[2];  Value __113179 = c[0]; Value i_113180 = c[1]; 
return listed({add(a2_113175, Value((num(r_113177) * num(({ const Value t281148[] = {Value(({ double t281149 = ((num(i_113180) * num(G.TAU86_5922)) / 6.0); (t281149 + (num(a2_113175) * 9.0)); }))}; call(G.cos10_5927, undefined, t281148, uint32_t(1)); }))))), add(b_113176, Value((num(r_113177) * num(({ const Value t281150[] = {Value(({ double t281151 = ((num(i_113180) * num(G.TAU86_5922)) / 6.0); (t281151 + (num(a2_113175) * 9.0)); }))}; call(G.sin11_5926, undefined, t281150, uint32_t(1)); })))))});
}
// is 178666
Value w21739(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_113763 = c[0]; Value id_113764 = c[1]; 
return Value((equal(get(self, NM(65), SITE(186866)), name_113763) && equal(({ Value t282555; t282555 = ({ const Value t282556 = get(self, NM(248), SITE(186867)); if (t282556.none()) goto L282554; get(t282556, NM(50), SITE(186868)); }); L282554: t282555; }), id_113764)));
}
// talk 178669
Value w21740(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_113765 = c[0]; Value t_113766 = c[1]; 
return Value((equal(get(self, NM(696), SITE(186869)), who3_113765) && less(t_113766, get(self, NM(1013), SITE(186870)), 0)));
}
// function 179049
Value w21797(const Call& c) { (void)c;      
return Value(0.0);
}
// function 179539
Value w21899(const Call& c) { (void)c;   const Value enter2_114101 = c.fn->held_()[0];  Value c2_114104 = c[0]; 
return Value(!equal(c2_114104, enter2_114101));
}
// function 179550
Value w21904(const Call& c) { (void)c;     Value g_114115 = c[0]; 
return Value(!truthy(get(g_114115, NM(2132), SITE(188576))));
}
// function 179563
Value w21912(const Call& c) { (void)c;     Value c2_114126 = c[0]; 
return Value(equal(({ Value t284160; t284160 = ({ const Value t284161 = get(c2_114126, NM(1066), SITE(188585)); if (t284161.none()) goto L284159; element(t284161, 0.0); }); L284159: t284160; }), TX(3406)));
}
// function 179602
Value w21926(const Call& c) { Globals& G = *now_; (void)c;   const Value keys4_114161 = c.fn->held_()[0];  Value x_114167 = c[0]; 
return glue({TX(18509), ({ const Value t284238[] = {element(keys4_114161, x_114167)}; call(G.h3_5999, undefined, t284238, uint32_t(1)); }), TX(18510)});
}
// function 179677
Value w21971(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_114266 = c[0]; 
return ({ const Value t284500 = self; ({ const Value t284501[] = {c2_114266}; invoke(t284500, NM(1417), SITE(188945), t284501, uint32_t(1)); }); });
}
// function 179872
Value w22007(const Call& c) { Globals& G = *now_; (void)c;     Value o_114330 = c[0]; 
if (!looseEqual(get(o_114330, NM(2502), SITE(189163)), null)) {
{
(void)({ const Value t284754 = o_114330; Value t284753 = get(t284754, NM(1009), SITE(189164)); if (t284753.none()) { t284753 = get(o_114330, NM(2502), SITE(189166)); set(t284754, NM(1009), t284753, SITE(189165)); } t284753; });
(void)eraseName(o_114330, NM(2502));
}
}
return ({ Obj* t284755 = object(2); copyInto(t284755, G.DISPLAY_6036); copyInto(t284755, o_114330); Value{t284755}; });
}
// upUp 180860
Value w22093(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t285462[] = {G.inT_6119}; call(global(NM(1250), SITE(189863)), undefined, t285462, uint32_t(1)); });
if (truthy(call(G.pro_6117, undefined, nullptr, uint32_t(0)))) {
{
if (truthy(({ const bool t285463 = !truthy(G.footOnly_6118); !t285463 ? Value(t285463) : Value(G.byUp_6121); }))) {
(void)({ const Value t285464 = G.host3_6020; ({ const Value t285465[] = {TX(4961), made(SHAPE(67), {Value(1.0)})}; invoke(t285464, NM(2387), SITE(189864), t285465, uint32_t(2)); }); });
}
(void)(G.footOnly_6118 = Value(false));
(void)(G.byUp_6121 = 0.0);
(void)call(G.foot7_6125, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// togTc 181411
Value w22190(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t285873[] = {TX(4925)}; call(G.flip3_6223, undefined, t285873, uint32_t(1)); });
}
// tiltNow 181564
static Sleeper g22208(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;    
Value was_114543 = get(G.tilt_6241, NM(550), SITE(190324)); Value now4_114544 = (co_await Wait{({ const Value t285926 = G.tilt_6241; ({ const Value t285927[] = {Value(!!truthy(get(get(G.S36_6039, NM(2427), SITE(190325)), NM(1165), SITE(190326))))}; invoke(t285926, NM(200), SITE(190327), t285927, uint32_t(1)); }); })});
if (truthy(({ const Value t285929 = ({ const bool t285928 = !equal(now4_114544, was_114543); !t285928 ? Value(t285928) : element(G.TILTED_6239, now4_114544); }); !truthy(t285929) ? t285929 : G.sheet9_6243; }))) {
{
(void)({ const Value t285930 = G.shown2_6247; ({ const Value t285931[] = {TX(18725)}; invoke(t285930, NM(241), SITE(190328), t285931, uint32_t(1)); }); });
(void)({ const Value t285932[] = {(equal(now4_114544, TX(2855)) ? TX(18726) : TX(18727)), TX(5039), Value(4000.0)}; call(G.say4_7562, undefined, t285932, uint32_t(3)); });
}
}
if (truthy(G.sheet9_6243)) {
(void)f6419(G.sheet9_6243, Value(true));
}
co_return undefined;
}
Value w22208(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g22208(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// sound 181705
Value w22280(const Call& c) { Globals& G = *now_; (void)c;      

return glue({({ const Value t286325[] = {({ const Value t286326[] = {TX(18911), f22281(listed({listed({TX(5062), TX(18912)}), listed({TX(285), TX(18913)}), listed({TX(14130), TX(18914)}), listed({TX(1069), TX(18915)})})), (truthy(({ const Value t286328 = G.more7_6251; ({ const Value t286329[] = {TX(18930)}; invoke(t286328, NM(58), SITE(190654), t286329, uint32_t(1)); }); })) ? f22281(listed({listed({TX(3043), TX(18897)}), listed({TX(2859), TX(18916)}), listed({TX(3165), TX(18917)}), listed({TX(2703), TX(18918)}), listed({TX(1119), TX(18919)}), listed({TX(2874), TX(18920)}), listed({TX(18921), TX(18922)}), listed({TX(4660), TX(18923)}), listed({TX(207), TX(18924)}), listed({TX(648), TX(18925)}), listed({TX(3852), TX(18926)}), listed({TX(18927), TX(18928)}), listed({TX(1467), TX(18929)})})) : ({ const Value t286327[] = {TX(18930), TX(18931)}; call(G.unfold_6266, undefined, t286327, uint32_t(2)); }))}; call(G.group7_6267, undefined, t286326, uint32_t(3)); }), ({ Value t286333 = ({ const Value t286330[] = {TX(18932), call(G.talks_6276, undefined, nullptr, uint32_t(0))}; call(G.group7_6267, undefined, t286330, uint32_t(2)); }); add(t286333, ({ const Value t286331[] = {TX(16170), ({ const Value t286332[] = {TX(18933), TX(18934), listed({TX(18741), TX(18742)}), get(G.S36_6039, NM(2405), SITE(190655)), TX(18935)}; call(G.ask_6264, undefined, t286332, uint32_t(5)); })}; call(G.group7_6267, undefined, t286331, uint32_t(2)); })); })}; call(G.cols2_6268, undefined, t286325, uint32_t(2)); })});
}
// RUMBLES 181730
Value w22297(const Call& c) { Globals& G = *now_; (void)c;      
Value c2_114705 = ({ const Value t286420 = G.rum_6355; invoke(t286420, NM(831), SITE(190733), nullptr, uint32_t(0)); });
return (!truthy(get(G.pad2_6356, NM(132), SITE(190735))) ? TX(19018) : (truthy(c2_114705) ? TX(19019) : (equal(c2_114705, null) ? TX(19020) : (truthy(get(G.rum_6355, NM(3636), SITE(190734))) ? TX(19021) : TX(19022)))));
}
// function 181870
Value w22351(const Call& c) { Globals& G = *now_; (void)c;     Value k_114763 = c[0]; 
return Value(({ Value t286713 = element(get(G.S36_6039, NM(585), SITE(190977)), k_114763); equal(t286713, element(G.SPEED2_299, k_114763)); }));
}
// function 183395
Value w22523(const Call& c) { (void)c;     Value q2_114919 = c[0]; 
return (truthy(({ Value t287515; t287515 = ({ const Value t287516 = get(q2_114919, NM(1512), SITE(191659)); if (t287516.none()) goto L287514; get(t287516, NM(2472), SITE(191660)); }); L287514: t287515; })) ? get(get(get(q2_114919, NM(1512), SITE(191653)), NM(512), SITE(191654)), NM(3), SITE(191655)) : get(get(get(q2_114919, NM(78), SITE(191656)), NM(512), SITE(191657)), NM(3), SITE(191658)));
}
// function 183502
Value w22530(const Call& c) { Globals& G = *now_; (void)c;   const Value b_114932 = c.fn->held_()[0];   
(void)f6426(get(get(b_114932, NM(80), SITE(191725)), NM(111), SITE(191726)), undefined);
(void)call(G.begin3_7600, undefined, nullptr, uint32_t(0));
return undefined;
}
void endOf6() {}
extern const Place PLACES6[] = {{(const void*)f4, "draw.js:75 num"},
{(const void*)w39, "townfolk.js:32 function"},
{(const void*)f77, "shadows.js:21 light"},
{(const void*)w100, "leafwork.js:31 function"},
{(const void*)w164, "germanykit.js:31 function"},
{(const void*)f297, "germanyland.js:85 long4"},
{(const void*)f395, "road.js:23 order3"},
{(const void*)w457, "road.js:201 function"},
{(const void*)f495, "loads.js:40 quad2"},
{(const void*)f542, "bodylight.js:68 pic4"},
{(const void*)f583, "carart.js:1233 opened"},
{(const void*)f606, "carart.js:1296 parts3"},
{(const void*)w642, "carart.js:1370 function"},
{(const void*)f785, "figure.js:171 at15"},
{(const void*)w820, "figure.js:208 case"},
{(const void*)w832, "figure.js:211 map"},
{(const void*)w968, "wildkin.js:100 function"},
{(const void*)f1022, "stationroom.js:83 empty"},
{(const void*)w1072, "roadstop.js:36 poly"},
{(const void*)f1142, "restplace.js:75 house"}, {(const void*)w1142, "restplace.js:75 house"},
{(const void*)f1145, "restplace.js:82 table2"},
{(const void*)w1197, "stationlocal.js:71 function"},
{(const void*)w1203, "stationlocal.js:74 function"},
{(const void*)w1214, "stationlocal.js:81 function"},
{(const void*)w1344, "stationlocal.js:163 function"},
{(const void*)g1472, "stationwild.js:60 function"}, {(const void*)w1472, "stationwild.js:60 function"},
{(const void*)w1532, "stationrest.js:56 function"},
{(const void*)w1548, "stationrest.js:63 function"},
{(const void*)g1574, "stationrest.js:73 function"}, {(const void*)w1574, "stationrest.js:73 function"},
{(const void*)g1679, "stationmoon.js:23 function"}, {(const void*)w1679, "stationmoon.js:23 function"},
{(const void*)g1685, "stationmoon.js:25 function"}, {(const void*)w1685, "stationmoon.js:25 function"},
{(const void*)w1708, "stationmoon.js:33 function"},
{(const void*)w1889, "roadcut.js:18 function"},
{(const void*)w1903, "roadcut.js:33 function"},
{(const void*)f2055, "light.js:125 mul"},
{(const void*)w2216, "roadview.js:526 function"},
{(const void*)f2258, "roadview.js:608 jag"},
{(const void*)w2268, "roadview.js:662 function"},
{(const void*)f2374, "roadview.js:201 unlit2"},
{(const void*)w2393, "roadview.js:215 get"},
{(const void*)w2571, "nevadaview.js:120 function"},
{(const void*)w2663, "nevadaland.js:140 function"},
{(const void*)w2897, "asiaview.js:155 function"},
{(const void*)f2974, "asiaplaces.js:128 railway"},
{(const void*)w3108, "floridaplaces.js:73 function"},
{(const void*)f3110, "floridaplaces.js:78 boards8"},
{(const void*)f3159, "moonlock.js:52 soon2"},
{(const void*)f3207, "mooncity.js:45 x"},
{(const void*)f3606, "japantokyo.js:128 put7"}, {(const void*)w3606, "japantokyo.js:128 put7"},
{(const void*)w3631, "japantokyo.js:161 function"},
{(const void*)f3676, "japantokyo.js:225 wetlight"},
{(const void*)f3677, "japantokyo.js:226 H6"},
{(const void*)w3686, "japantokyo.js:232 function"},
{(const void*)f3754, "japansights.js:90 gasholder"}, {(const void*)w3754, "japansights.js:90 gasholder"},
{(const void*)f3815, "coarse.js:50 rock2"},
{(const void*)f3816, "coarse.js:51 r"},
{(const void*)f3838, "coarse.js:86 base10"},
{(const void*)w3874, "gorge.js:73 function"},
{(const void*)w3928, "earth.js:47 function"},
{(const void*)f4028, "roofs.js:146 wordMesh"},
{(const void*)w4072, "portal.js:54 function"},
{(const void*)f4074, "borewall.js:5 build5"},
{(const void*)f4133, "sites.js:296 crane2"},
{(const void*)w4262, "form3.js:24 function"},
{(const void*)w4285, "form3.js:82 function"},
{(const void*)w4303, "form3.js:102 function"},
{(const void*)w4320, "form3.js:151 hull32"},
{(const void*)w4329, "form3.js:158 function"},
{(const void*)f4382, "form3.js:174 b0"},
{(const void*)w4436, "houses.js:36 body"},
{(const void*)f4501, "cast.js:52 box10"},
{(const void*)f4540, "meet.js:18 slab3"},
{(const void*)f4547, "meet.js:82 at15"},
{(const void*)f4637, "wetland.js:9 wetland"},
{(const void*)w4701, "skin.js:34 function"},
{(const void*)f4746, "solid.js:37 Y"},
{(const void*)f4819, "solid.js:78 first3"},
{(const void*)w4835, "solid.js:86 function"},
{(const void*)w4929, "traffic.js:152 function"},
{(const void*)f5022, "rear.js:27 lit7"},
{(const void*)f5032, "rear.js:58 X"}, {(const void*)w5032, "rear.js:58 X"},
{(const void*)w5204, "builder.js:119 function"},
{(const void*)w5302, "story.js:573 function"},
{(const void*)f5342, "career.js:215 worth"}, {(const void*)w5342, "career.js:215 worth"},
{(const void*)w5451, "career.js:716 function"},
{(const void*)f5516, "career.js:880 giveFan"},
{(const void*)w5647, "shoprudy.js:49 function"},
{(const void*)w5810, "shopdrive.js:37 function"},
{(const void*)w5862, "shophome.js:57 function"},
{(const void*)w5915, "shopshed.js:17 function"},
{(const void*)w5951, "shopshed.js:145 function"},
{(const void*)w6039, "shopshed.js:259 view"},
{(const void*)w6184, "shopacts.js:103 at"},
{(const void*)f6312, "shopbig.js:50 party"},
{(const void*)f6447, "main.js:676 wander"},
{(const void*)f6449, "main.js:684 frame4"}, {(const void*)w6449, "main.js:684 frame4"},
{(const void*)w6476, "clocks.js:1 LEAST"},
{(const void*)w6485, "clocks.js:1 under"},
{(const void*)w6509, "draw.js:39 function"},
{(const void*)w6583, "draw.js:219 second"},
{(const void*)w6747, "dials2.js:171 live"},
{(const void*)w6862, "dials2.js:443 back"},
{(const void*)w6902, "dials.js:80 rect"},
{(const void*)w6943, "dials.js:138 figs"},
{(const void*)w7057, "dials.js:381 cell"},
{(const void*)w7117, "dials.js:445 X"},
{(const void*)w7211, "clocks.js:47 function"},
{(const void*)w7294, "clocks.js:274 depth"},
{(const void*)w7416, "motion.js:26 place"},
{(const void*)w7421, "motion.js:40 reset"},
{(const void*)w7441, "motion.js:120 open11"},
{(const void*)w7493, "built.js:32 function"},
{(const void*)w7518, "sightnames.js:48 function"},
{(const void*)w7553, "form.js:21 less"},
{(const void*)w7582, "water.js:42 wide"},
{(const void*)w7584, "water.js:46 cell"},
{(const void*)w7624, "germanyview.js:52 whiteship"},
{(const void*)w7676, "germanchurches.js:23 draw"},
{(const void*)f7737, "germanydom.js:67 rib"},
{(const void*)w7744, "germanydom.js:101 day"},
{(const void*)w7854, "germanystation.js:97 function"},
{(const void*)w7934, "alpsview.js:131 ibex"},
{(const void*)w7940, "alpsview.js:137 stadel"},
{(const void*)w8034, "germanysights.js:112 boathouses"},
{(const void*)w8139, "germanyland.js:164 gate"},
{(const void*)w8161, "germanyregions.js:8 town"},
{(const void*)w8220, "germanylittles.js:80 pinkpipes"},
{(const void*)w8305, "loads.js:17 bx"},
{(const void*)w8327, "loads.js:34 function"},
{(const void*)w8341, "carlines.js:71 arc"},
{(const void*)w8394, "carpipes.js:18 function"},
{(const void*)w8400, "carart.js:1165 function"},
{(const void*)w8439, "carart.js:1333 tailAt"},
{(const void*)w8509, "roadhorn.js:13 pickWay"},
{(const void*)w8545, "roadfast.js:9 constructor"},
{(const void*)w8578, "roadfast.js:69 end"},
{(const void*)w8601, "roadclose.js:16 tail"},
{(const void*)w8606, "roadclose.js:43 same"},
{(const void*)w8644, "roadsolid.js:39 ours"},
{(const void*)w8700, "roadhand.js:23 ask"},
{(const void*)w8811, "traffic.js:153 function"},
{(const void*)w8887, "figure.js:65 harp"},
{(const void*)w8892, "figure.js:70 laugh"},
{(const void*)w8893, "figure.js:71 cry"},
{(const void*)w8900, "figure.js:78 punch"},
{(const void*)w8927, "figure.js:105 tree"},
{(const void*)w9102, "stationroom.js:5 ease4"},
{(const void*)w9107, "stationroom.js:22 function"},
{(const void*)w9292, "stationlocal.js:40 function"},
{(const void*)w9293, "stationwild.js:4 door"},
{(const void*)g9378, "stationplays.js:111 function"}, {(const void*)w9378, "stationplays.js:111 function"},
{(const void*)w9427, "stationlife.js:26 life"},
{(const void*)w9489, "stationlife.js:112 function"},
{(const void*)w9506, "stationlife.js:145 table"},
{(const void*)w9606, "stationlife.js:256 tripod"},
{(const void*)w9625, "stationlife.js:263 can"},
{(const void*)w9633, "stationlife.js:263 balls"},
{(const void*)w9642, "stationlife.js:264 wheelchair"},
{(const void*)w9756, "shopthings.js:1 drum"},
{(const void*)w9831, "roadage.js:81 function"},
{(const void*)w9956, "cloudpaint.js:167 as"},
{(const void*)w9965, "cloudpaint.js:178 function"},
{(const void*)w10001, "clouds.js:157 paper"},
{(const void*)w10003, "clouds.js:160 ink"},
{(const void*)w10016, "weather.js:76 turn"},
{(const void*)w10068, "wild.js:19 when"},
{(const void*)w10094, "wild.js:72 gnome"},
{(const void*)w10119, "wild.js:112 breath"},
{(const void*)w10135, "wild.js:141 ducks"},
{(const void*)w10174, "weatherview.js:84 function"},
{(const void*)w10226, "shopthings.js:28 function"},
{(const void*)w10229, "shopthings.js:31 arc"},
{(const void*)w10273, "shopthings.js:105 can"},
{(const void*)w10358, "shopwrecks.js:101 function"},
{(const void*)w10560, "alpssights.js:31 borgo"},
{(const void*)w10599, "alpssights.js:91 function"},
{(const void*)w10674, "alpsland.js:18 vineyards"},
{(const void*)w10730, "alpsregions.js:14 species"},
{(const void*)w10773, "alpslittles.js:47 flagthrower"},
{(const void*)w10830, "tow.js:7 ready5"},
{(const void*)w11014, "nevadaland.js:23 function"},
{(const void*)f11060, "nevadaland.js:148 r"}, {(const void*)w11060, "nevadaland.js:148 r"},
{(const void*)w11111, "nevadathird.js:5 regions6"},
{(const void*)w11142, "nevadasights.js:22 function"},
{(const void*)w11158, "nevadasights.js:42 function"},
{(const void*)w11225, "nevadasights.js:122 boneyard"},
{(const void*)w11226, "nevadasights.js:123 hangars"},
{(const void*)w11288, "nevadalittles.js:22 tent"},
{(const void*)w11298, "nevadalittles.js:34 saltphoto"},
{(const void*)w11299, "nevadalittles.js:35 streamliner"},
{(const void*)w11342, "nevadalittles.js:97 lemonade"},
{(const void*)w11457, "nevadacity.js:65 function"},
{(const void*)w11595, "africalittles.js:31 zebras"},
{(const void*)w11719, "africaview.js:34 shops"},
{(const void*)f11747, "africaview.js:60 g"},
{(const void*)w11822, "africamarket.js:10 tomatoes"},
{(const void*)w11866, "africamarket.js:43 lanterns"},
{(const void*)w11960, "asiaview.js:189 foot4"},
{(const void*)w12023, "asiaview.js:316 function"},
{(const void*)w12052, "asiaview.js:365 basketboats"},
{(const void*)w12085, "asiaplaces.js:18 oilpalm"},
{(const void*)w12100, "asiaplaces.js:151 function"},
{(const void*)w12212, "africaplaces.js:94 lot"},
{(const void*)w12311, "africaplaces.js:233 function"},
{(const void*)w12375, "africa.js:161 species"},
{(const void*)w12573, "floridaview.js:167 cinema"},
{(const void*)w12666, "floridaview.js:272 vulturemeal"},
{(const void*)w12679, "floridaview.js:285 armadillo"},
{(const void*)w12762, "floridaplaces.js:172 towngate"},
{(const void*)w12770, "floridaplaces.js:181 function"},
{(const void*)w12887, "floridacity.js:8 inTown"},
{(const void*)w13087, "moontown.js:16 function"},
{(const void*)w13155, "moontown.js:105 basket"},
{(const void*)w13178, "mooncity.js:8 flow"},
{(const void*)w13230, "mooncity.js:183 function"},
{(const void*)w13233, "mooncity.js:239 place32"},
{(const void*)w13345, "moonstation.js:52 function"},
{(const void*)w13415, "dreamview.js:130 pts"},
{(const void*)w13467, "japankit.js:15 nanohana"},
{(const void*)w13567, "japantokyo.js:33 function"},
{(const void*)w13621, "japansights.js:12 function"},
{(const void*)w13628, "japansights.js:78 quay3"},
{(const void*)w13678, "japanplaces.js:64 squidboats"},
{(const void*)f13698, "japanplaces.js:81 y"},
{(const void*)w13904, "japan.js:35 function"},
{(const void*)w13918, "japan.js:90 species"},
{(const void*)w13938, "track.js:37 spot"},
{(const void*)w14096, "roofs.js:112 kiosk"},
{(const void*)w14116, "rails.js:11 near"},
{(const void*)w14173, "fans.js:25 of2"},
{(const void*)w14198, "sites.js:40 wheels"},
{(const void*)w14206, "sites.js:52 tent"},
{(const void*)w14215, "sites.js:64 horn"},
{(const void*)f14218, "sites.js:67 P15"},
{(const void*)w14228, "sites.js:78 ball"},
{(const void*)w14384, "backs.js:15 backsOf"},
{(const void*)w14418, "moon.js:4 mixc10"},
{(const void*)f14552, "moon.js:135 D10"},
{(const void*)w14589, "moon.js:157 function"},
{(const void*)w14683, "moon.js:235 function"},
{(const void*)f15057, "scene.js:280 pts3"},
{(const void*)w15210, "sky.js:47 function"},
{(const void*)w15268, "solid.js:5 line4"},
{(const void*)w15285, "traffic.js:15 sec"},
{(const void*)w15324, "traffic.js:112 function"},
{(const void*)w15379, "traffic.js:230 back"},
{(const void*)w15506, "traffic.js:462 first"},
{(const void*)w15580, "traffic.js:582 nose"},
{(const void*)w15598, "traffic.js:613 back"},
{(const void*)w15635, "traffic.js:662 first"},
{(const void*)w15687, "eight.js:215 draw"},
{(const void*)w15689, "eight.js:251 front"},
{(const void*)w15691, "eight.js:271 dash"},
{(const void*)f15697, "eight.js:343 k"},
{(const void*)w15773, "young.js:44 tread"},
{(const void*)f15918, "icons.js:3 t"},
{(const void*)w16071, "cars2.js:137 draw"},
{(const void*)w16137, "hoods.js:11 fold"},
{(const void*)w16150, "hoods.js:29 between4"},
{(const void*)w16222, "out.js:10 constructor"},
{(const void*)w16380, "moonview.js:44 constructor"},
{(const void*)w16468, "others.js:35 ask"},
{(const void*)w16581, "view.js:75 function"},
{(const void*)w16635, "view.js:173 function"},
{(const void*)w16649, "room.js:17 constructor"},
{(const void*)w16737, "eight.js:83 door"},
{(const void*)w16880, "scene.js:122 hand"},
{(const void*)w16938, "scene.js:279 reset"},
{(const void*)w17006, "scene.js:576 fold"},
{(const void*)w17148, "strip.js:20 waits"},
{(const void*)w17174, "strip.js:89 line"},
{(const void*)w17190, "carbook.js:16 base8"},
{(const void*)w17232, "names.js:5 own7"},
{(const void*)w17256, "garage.js:46 function"},
{(const void*)w17311, "crowd.js:57 awake"},
{(const void*)w17471, "surroundlife.js:71 function"},
{(const void*)w17602, "surroundlife.js:203 function"},
{(const void*)w17672, "surround.js:72 function"},
{(const void*)w17700, "surround.js:101 function"},
{(const void*)w17732, "surround.js:135 function"},
{(const void*)w17751, "surround.js:155 function"},
{(const void*)w17783, "surround.js:178 between"},
{(const void*)w17814, "surround.js:227 call"},
{(const void*)w17830, "surround.js:246 function"},
{(const void*)w17852, "surround.js:288 function"},
{(const void*)w17883, "station.js:72 noise"},
{(const void*)w17904, "station.js:126 function"},
{(const void*)w18069, "announcer.js:93 function"},
{(const void*)w18119, "stage.js:27 rolls"},
{(const void*)w18133, "stage.js:72 says"},
{(const void*)w18150, "stage.js:114 screen"},
{(const void*)w18192, "venue.js:33 rings"},
{(const void*)w18282, "venue.js:157 function"},
{(const void*)w18356, "tour.js:22 id"},
{(const void*)f18457, "tour.js:214 filling"},
{(const void*)w18471, "tour.js:242 function"},
{(const void*)f18475, "tour.js:253 wide_"},
{(const void*)w18593, "pad.js:48 function"},
{(const void*)w18608, "rumble.js:12 still"},
{(const void*)w18665, "story.js:96 none"},
{(const void*)w18741, "story.js:240 tease"},
{(const void*)w18859, "story.js:432 log"},
{(const void*)w18914, "career.js:14 sum3"},
{(const void*)w18929, "career.js:79 useNames"},
{(const void*)w18933, "career.js:79 foreign"},
{(const void*)w18959, "career.js:189 added"},
{(const void*)w18980, "career.js:230 mixPace"},
{(const void*)w19181, "career.js:552 function"},
{(const void*)w19196, "career.js:556 function"},
{(const void*)w19250, "career.js:618 function"},
{(const void*)w19272, "career.js:638 price"},
{(const void*)w19353, "career.js:960 whoHas"},
{(const void*)w19739, "shopunder.js:23 function"},
{(const void*)w19794, "shopollie.js:103 function"},
{(const void*)w19971, "shopdrive.js:67 function"},
{(const void*)w19982, "shophome.js:8 homeOf"},
{(const void*)w20085, "shophome.js:135 function"},
{(const void*)w20107, "shophome.js:146 function"},
{(const void*)w20159, "shopshed.js:66 state"},
{(const void*)w20256, "shopacts.js:9 nutAt"},
{(const void*)w20335, "shoplife.js:32 function"},
{(const void*)w20432, "shopvoice.js:53 function"},
{(const void*)w20586, "shop.js:112 function"},
{(const void*)w20661, "shopdeal.js:47 function"},
{(const void*)w20734, "shopfilm.js:30 ends"},
{(const void*)w20806, "firstplaces.js:92 function"},
{(const void*)w20827, "firstplaces.js:119 function"},
{(const void*)w20829, "firstplaces.js:121 function"},
{(const void*)w20889, "firstevening.js:70 function"},
{(const void*)w21007, "tin.js:70 put"},
{(const void*)w21032, "tin.js:108 function"},
{(const void*)w21087, "weekcard.js:27 long3"},
{(const void*)w21442, "storyart.js:106 back"},
{(const void*)w21546, "storyart.js:165 function"},
{(const void*)w21739, "storyart.js:254 is"},
{(const void*)w21740, "storyart.js:254 talk"},
{(const void*)w21797, "careerview.js:69 function"},
{(const void*)w21899, "careerview.js:193 function"},
{(const void*)w21904, "careerview.js:197 function"},
{(const void*)w21912, "careerview.js:199 function"},
{(const void*)w21926, "careerview.js:217 function"},
{(const void*)w21971, "careerview.js:259 function"},
{(const void*)w22007, "main.js:33 function"},
{(const void*)w22093, "main.js:256 upUp"},
{(const void*)w22190, "main.js:326 togTc"},
{(const void*)g22208, "main.js:351 tiltNow"}, {(const void*)w22208, "main.js:351 tiltNow"},
{(const void*)w22280, "main.js:407 sound"},
{(const void*)w22297, "main.js:419 RUMBLES"},
{(const void*)w22351, "main.js:452 function"},
{(const void*)w22523, "main.js:711 function"},
{(const void*)w22530, "main.js:724 function"},
{(const void*)endOf6, nullptr}};
extern const size_t PLACED6 = sizeof PLACES6 / sizeof(Place);
