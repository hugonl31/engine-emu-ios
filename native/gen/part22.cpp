#include "game.hpp"
// lightAt 593
Value f15(Value i_6256, Value t_6257, Value land_6258) { 
Value C3_6259 = get(i_6256, NM(23), SITE(65)); double u_6260 = Jmod(num(add(Value(Jmod((num(t_6257) - num(get(i_6256, NM(24), SITE(66)))), num(C3_6259))), C3_6259)), num(C3_6259)); double g_6261 = (num(C3_6259) * num(get(i_6256, NM(25), SITE(67)))); double both_6262 = (truthy(({ const Value t117 = ({ Value t108; t108 = ({ const Value t110 = ({ const Value t109 = land_6258; if (t109.none()) goto L107; get(t109, NM(26), SITE(68)); }); if (t110.none()) goto L107; get(t110, NM(27), SITE(69)); }); L107: t108; }); !t117.none() ? t117 : Value((equal(({ Value t112; t112 = ({ const Value t113 = land_6258; if (t113.none()) goto L111; get(t113, NM(1), SITE(70)); }); L111: t112; }), TX(12)) || equal(({ Value t115; t115 = ({ const Value t116 = land_6258; if (t116.none()) goto L114; get(t116, NM(1), SITE(71)); }); L114: t115; }), TX(19)))); })) ? 1.0 : 0.0);
return ((u_6260 < g_6261) ? listed({TX(20), Value((g_6261 - u_6260))}) : ((u_6260 < (g_6261 + 3.0)) ? listed({TX(21), Value(((g_6261 + 3.0) - u_6260))}) : ((u_6260 < (num(C3_6259) - both_6262)) ? listed({TX(22), Value(((num(C3_6259) - both_6262) - u_6260))}) : listed({TX(23), Value((num(C3_6259) - u_6260))}))));
}
// flute 8589
Value w131(const Call& c) { (void)c;   const Value S37_6525 = c.fn->held_()[0]; const Value tint4_6520 = c.fn->held_()[1]; const Value line8_6521 = c.fn->held_()[2]; const Value c2_6517 = c.fn->held_()[3]; const Value w_6518 = c.fn->held_()[4];   
return ({ Value t1151 = listed({listed({add(element(S37_6525, 0.0), Value(0.13)), add(element(S37_6525, 1.0), Value(0.17))}), listed({add(element(S37_6525, 0.0), Value(0.55)), add(element(S37_6525, 1.0), Value(0.02))})}); f63(t1151, 0.025, ({ const Value t1150[] = {TX(151)}; call(tint4_6520, undefined, t1150, uint32_t(1)); }), line8_6521, c2_6517, w_6518); });
}
// chop 10404
Value f267(Value here3_7509, Value t_7510) { Globals& G = *now_; 
double h4_7511 = Jmod((Jmod(num(t_7510), 24.0) + 24.0), 24.0); double day17_7512 = (0.16 + (0.84 * std::exp((-Jpow(((h4_7511 - 14.8) / 4.3), 2.0))))); Value v_7513 = ({ const Value t2782 = get(here3_7509, NM(430), SITE(1653)); !t2782.none() ? t2782 : Value(2.0); }); Value k_7514 = ({ const Value t2783[] = {Value(day17_7512), Value(1.0), ({ const Value t2784[] = {v_7513, Value(5.0), Value(11.0)}; call(G.ease_27, undefined, t2784, uint32_t(3)); })}; call(G.mix_25, undefined, t2783, uint32_t(3)); });
return ({ const Value t2785[] = {({ const Value t2786[] = {Value(({ double t2788 = (num(v_7513) * num(k_7514)); (t2788 + (0.5 * num(({ const Value t2787 = get(here3_7509, NM(293), SITE(1654)); truthy(t2787) ? t2787 : Value(0.0); })))); })), Value(0.35), Value(10.5)}; call(G.ease_27, undefined, t2786, uint32_t(3)); })}; call(G.clamp_24, undefined, t2785, uint32_t(1)); });
}
// function 10592
Value w285(const Call& c) { (void)c;   const Value c2_7641 = c.fn->held_()[0];  Value p_7726 = c[0]; Value i_7727 = c[1]; 
return ({ const Value t3188 = c2_7641; const Value t3189 = element(t3188, (truthy(i_7727) ? TX(56) : TX(57))); ({ const Value t3190[] = {element(p_7726, 2.0), element(p_7726, 3.0)}; call(t3189, t3188, t3190, uint32_t(2)); }); });
}
// townhouse 15874
Value f363(Value K_8383, Value x_8384, Value y_8385, double m3_8386, Value o_8387) { Globals& G = *now_; 
Value T4_8388 = made(SHAPE(33), {x_8384, y_8385, Value(m3_8386), ({ const Value t4594 = get(o_8387, NM(366), SITE(2831)); truthy(t4594) ? t4594 : ({ const Value t4593[] = {K_8383}; call(G.near_375, undefined, t4593, uint32_t(1)); }); }), get(K_8383, NM(365), SITE(2832)), Value(function(w364, "r", 1, {o_8387}, 2))}); Value r_8389 = get(T4_8388, NM(313), SITE(2833)); Value P14_8390 = f228(K_8383, T4_8388, undefined); const Value t4595 = K_8383; needObject(t4595); Value c2_8391 = get(t4595, NM(127), SITE(2834)); Value css11_8392 = get(t4595, NM(359), SITE(2835)); Value mixc12_8393 = get(t4595, NM(360), SITE(2836)); Value L2_8394 = get(t4595, NM(97), SITE(2837)); Value k_8395 = get(o_8387, NM(494), SITE(2838)); Value w_8396 = get(o_8387, NM(32), SITE(2839)); Value fl_8397 = get(o_8387, NM(390), SITE(2840)); double g0_8398 = (truthy(get(o_8387, NM(474), SITE(2841))) ? 3.7 : (equal(k_8395, TX(290)) ? 3.9 : 3.2)); double f0_8399 = (equal(k_8395, TX(290)) ? 3.6 : (equal(k_8395, TX(291)) ? 3.3 : 2.95)); double H5_8400 = ({ double t4596 = (g0_8398 + ((num(fl_8397) - 1.0) * f0_8399)); (t4596 + (equal(k_8395, TX(290)) ? 1.0 : 0.5)); }); Value pal_8401 = ({ const Value t4597 = element(G.P__509, k_8395); truthy(t4597) ? t4597 : get(G.P__509, NM(495), SITE(2842)); }); Value wall4_8402 = element(pal_8401, (({ Value t4601 = get(o_8387, NM(496), SITE(2848)); !equal(t4601, ({ 0.0; undefined; })); }) ? ({ const Value t4598[] = {get(get(K_8383, NM(308), SITE(2843)), NM(296), SITE(2844)), get(o_8387, NM(496), SITE(2845)), lengthOf(pal_8401, SITE(2846))}; call(G.shade_515, undefined, t4598, uint32_t(3)); }) : Value(double(i32(({ Value t4600 = ({ const Value t4599[] = {Value(1.0)}; call(r_8389, undefined, t4599, uint32_t(1)); }); (num(t4600) * num(lengthOf(pal_8401, SITE(2847)))); })) | i32(0.0))))); bool brick2_8403 = (less(element(wall4_8402, 0.0), Value(180.0), 0) && less(element(wall4_8402, 2.0), Value(90.0), 0)); Value roof4_8404 = (truthy(({ const Value t4606 = element(G.ROOFS2_510, k_8395); !truthy(t4606) ? t4606 : ({ const bool t4605 = less(({ const Value t4604[] = {Value(2.0)}; call(r_8389, undefined, t4604, uint32_t(1)); }), Value(0.75), 0); t4605 ? Value(t4605) : get(o_8387, NM(497), SITE(2849)); }); })) ? element(G.ROOFS2_510, k_8395) : ({ Value t4603 = listed({listed({Value(142.0), Value(78.0), Value(58.0)}), listed({Value(126.0), Value(72.0), Value(56.0)}), listed({Value(150.0), Value(90.0), Value(68.0)}), listed({Value(104.0), Value(106.0), Value(108.0)})}); element(t4603, double(i32((num(({ const Value t4602[] = {Value(2.0)}; call(r_8389, undefined, t4602, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); Value trim_8405 = (brick2_8403 ? listed({Value(226.0), Value(222.0), Value(210.0)}) : ({ const Value t4607 = wall4_8402; ({ const Value t4608[] = {Value(function(w365, "", 1, {}, 2))}; invoke(t4607, NM(41), SITE(2850), t4608, uint32_t(1)); }); })); Value form_8406 = get(o_8387, NM(498), SITE(2851));
(void)({ const Value t4609 = P14_8390; ({ const Value t4610[] = {Value(0.0), Value((-0.3)), w_8396, Value((H5_8400 + 0.3)), wall4_8402}; invoke(t4609, NM(259), SITE(2852), t4610, uint32_t(5)); }); });
if (!truthy(get(o_8387, NM(474), SITE(2853)))) {
(void)({ const Value t4611 = P14_8390; ({ const Value t4612[] = {Value(0.0), Value((-0.3)), w_8396, Value((brick2_8403 ? 0.9 : 1.1)), ({ const Value t4613 = wall4_8402; ({ const Value t4614[] = {Value(function(w366, "", 1, {}, 2))}; invoke(t4613, NM(41), SITE(2854), t4614, uint32_t(1)); }); }), Value(false)}; invoke(t4611, NM(259), SITE(2855), t4612, uint32_t(6)); }); });
}
bool behind5_8407 = ((equal(form_8406, TX(292)) || equal(form_8406, TX(293))) || equal(form_8406, TX(294)));
if (behind5_8407) {
(void)f367(form_8406, r_8389, P14_8390, w_8396, H5_8400, behind5_8407, o_8387);
}
if (equal(form_8406, TX(292))) {
{
double R3_8422 = (num(w_8396) * (0.42 + (0.16 * num(({ const Value t4615[] = {Value(3.0)}; call(r_8389, undefined, t4615, uint32_t(1)); })))));
(void)({ const Value t4616 = P14_8390; ({ const Value t4617[] = {listed({listed({Value(0.0), Value(H5_8400)}), listed({Value((num(w_8396) / 2.0)), Value((H5_8400 + R3_8422))}), listed({w_8396, Value(H5_8400)})}), wall4_8402}; invoke(t4616, NM(129), SITE(2856), t4617, uint32_t(2)); }); });
double q2_8423 = (R3_8422 / (num(w_8396) / 2.0));
(void)({ const Value t4618 = P14_8390; ({ const Value t4619[] = {listed({listed({Value((-0.4)), Value((H5_8400 - (0.4 * q2_8423)))}), listed({Value((num(w_8396) / 2.0)), Value((H5_8400 + R3_8422))}), listed({add(w_8396, Value(0.4)), Value((H5_8400 - (0.4 * q2_8423)))}), listed({add(w_8396, Value(0.4)), Value(((H5_8400 - (0.4 * q2_8423)) + 0.45))}), listed({Value((num(w_8396) / 2.0)), Value(((H5_8400 + R3_8422) + 0.6))}), listed({Value((-0.4)), Value(((H5_8400 - (0.4 * q2_8423)) + 0.45))})}), ({ const Value t4620 = P14_8390; ({ const Value t4621[] = {roof4_8404}; invoke(t4620, NM(375), SITE(2857), t4621, uint32_t(1)); }); })}; invoke(t4618, NM(129), SITE(2858), t4619, uint32_t(2)); }); });
(void)({ const Value t4622 = P14_8390; ({ const Value t4623[] = {Value(((num(w_8396) / 2.0) - 0.5)), Value((H5_8400 + (R3_8422 * 0.22))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(1.3), add(get(o_8387, NM(296), SITE(2859)), Value(9.0))}; invoke(t4622, NM(380), SITE(2860), t4623, uint32_t(9)); }); });
if (less(w_8396, Value(8.4), 1)) {
(void)({ const Value t4624 = P14_8390; ({ const Value t4625[] = {Value((num(w_8396) * 0.28)), Value((H5_8400 + 0.5)), Value(2.0), Value(1.0), Value((num(w_8396) * 0.38)), Value(0.0), Value(0.8), Value(1.0), add(get(o_8387, NM(296), SITE(2861)), Value(8.0))}; invoke(t4624, NM(380), SITE(2862), t4625, uint32_t(9)); }); });
}
}
} else {
if (equal(form_8406, TX(293))) {
{
Value l_8424 = listed({listed({Value(0.0), Value(H5_8400)})}); double n3_8425 = (4.0 + double(i32((num(({ const Value t4626[] = {Value(3.0)}; call(r_8389, undefined, t4626, uint32_t(1)); })) * 2.0)) | i32(0.0))); double R3_8426 = (num(w_8396) * 0.62);
{ double e_8428 = 0.0;
for (; (e_8428 < n3_8425); (e_8428 = (e_8428 + 1.0))) {
{
double a2_8429 = (({ double t4628 = (num(w_8396) / 2.0); (t4628 * e_8428); }) / n3_8425); double b_8430 = (H5_8400 + ((R3_8426 * (e_8428 + 1.0)) / n3_8425));
(void)({ const Value t4629 = l_8424; ({ const Value t4630[] = {listed({Value(a2_8429), Value(b_8430)}), listed({Value((({ double t4631 = (num(w_8396) / 2.0); (t4631 * (e_8428 + 1.0)); }) / n3_8425)), Value(b_8430)})}; invoke(t4629, NM(5), SITE(2863), t4630, uint32_t(2)); }); });
}
} }
Value m22_8427 = ({ const Value t4634 = ({ const Value t4632 = l_8424; ({ const Value t4633[] = {Value(function(w368, "", 1, {w_8396}, 2))}; invoke(t4632, NM(41), SITE(2864), t4633, uint32_t(1)); }); }); invoke(t4634, NM(160), SITE(2865), nullptr, uint32_t(0)); });
(void)({ const Value t4635 = P14_8390; ({ const Value t4636[] = {({ Arr* t4637 = array(2); spread(t4637, l_8424); spread(t4637, m22_8427); Value{t4637}; }), wall4_8402}; invoke(t4635, NM(129), SITE(2866), t4636, uint32_t(2)); }); });
(void)({ const Value t4638 = P14_8390; ({ const Value t4639[] = {Value((num(w_8396) * 0.3)), Value((H5_8400 + 0.6)), Value(2.0), Value(1.0), Value((num(w_8396) * 0.28)), Value(0.0), Value(0.9), Value(1.5), add(get(o_8387, NM(296), SITE(2867)), Value(9.0)), made(SHAPE(29), {trim_8405})}; invoke(t4638, NM(380), SITE(2868), t4639, uint32_t(10)); }); });
(void)({ const Value t4640 = P14_8390; ({ const Value t4641[] = {Value(((num(w_8396) / 2.0) - 0.45)), Value((H5_8400 + (R3_8426 * 0.55))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.9), Value(1.3), add(get(o_8387, NM(296), SITE(2869)), Value(8.0)), made(SHAPE(29), {trim_8405})}; invoke(t4640, NM(380), SITE(2870), t4641, uint32_t(10)); }); });
}
} else {
if (equal(form_8406, TX(294))) {
{
double R3_8433 = (num(w_8396) * 0.56);
(void)({ const Value t4642 = P14_8390; ({ const Value t4643[] = {listed({listed({Value((-0.1)), Value(H5_8400)}), listed({Value(0.2), Value((H5_8400 + 0.9))}), listed({Value((num(w_8396) * 0.16)), Value((H5_8400 + 1.2))}), listed({Value((num(w_8396) * 0.2)), Value((H5_8400 + (R3_8433 * 0.5)))}), listed({Value((num(w_8396) * 0.3)), Value((H5_8400 + (R3_8433 * 0.62)))}), listed({Value((num(w_8396) * 0.36)), Value((H5_8400 + (R3_8433 * 0.9)))}), listed({Value((num(w_8396) / 2.0)), Value((H5_8400 + R3_8433))}), listed({Value((num(w_8396) * 0.64)), Value((H5_8400 + (R3_8433 * 0.9)))}), listed({Value((num(w_8396) * 0.7)), Value((H5_8400 + (R3_8433 * 0.62)))}), listed({Value((num(w_8396) * 0.8)), Value((H5_8400 + (R3_8433 * 0.5)))}), listed({Value((num(w_8396) * 0.84)), Value((H5_8400 + 1.2))}), listed({Value((num(w_8396) - 0.2)), Value((H5_8400 + 0.9))}), listed({add(w_8396, Value(0.1)), Value(H5_8400)})}), wall4_8402}; invoke(t4642, NM(129), SITE(2871), t4643, uint32_t(2)); }); });
(void)({ const Value t4644 = P14_8390; ({ const Value t4645[] = {listed({listed({listed({Value(0.2), Value((H5_8400 + 0.9))}), listed({Value((num(w_8396) - 0.2)), Value((H5_8400 + 0.9))})}), listed({listed({Value((num(w_8396) * 0.2)), Value((H5_8400 + (R3_8433 * 0.5)))}), listed({Value((num(w_8396) * 0.8)), Value((H5_8400 + (R3_8433 * 0.5)))})})}), trim_8405, Value(Jmax(1.0, (0.16 * m3_8386)))}; invoke(t4644, NM(372), SITE(2872), t4645, uint32_t(3)); }); });
(void)({ const Value t4646 = P14_8390; ({ const Value t4647[] = {Value((num(w_8396) * 0.3)), Value((H5_8400 + 1.4)), Value(2.0), Value(1.0), Value((num(w_8396) * 0.28)), Value(0.0), Value(0.9), Value(1.3), add(get(o_8387, NM(296), SITE(2873)), Value(9.0))}; invoke(t4646, NM(380), SITE(2874), t4647, uint32_t(9)); }); });
(void)({ const Value t4648 = P14_8390; ({ const Value t4649[] = {Value((num(w_8396) / 2.0)), Value((H5_8400 + (R3_8433 * 0.72))), Value(0.45), listed({Value(80.0), Value(92.0), Value(100.0)})}; invoke(t4648, NM(130), SITE(2875), t4649, uint32_t(4)); }); });
}
} else {
if (equal(form_8406, TX(295))) {
{
double R3_8434 = 3.6;
(void)({ const Value t4650 = P14_8390; ({ const Value t4651[] = {listed({listed({Value((-0.2)), Value(H5_8400)}), listed({Value(0.7), Value((H5_8400 + (R3_8434 * 0.72)))}), listed({Value(1.8), Value((H5_8400 + R3_8434))}), listed({Value((num(w_8396) - 1.8)), Value((H5_8400 + R3_8434))}), listed({Value((num(w_8396) - 0.7)), Value((H5_8400 + (R3_8434 * 0.72)))}), listed({add(w_8396, Value(0.2)), Value(H5_8400)})}), ({ const Value t4652 = P14_8390; ({ const Value t4653[] = {roof4_8404}; invoke(t4652, NM(375), SITE(2876), t4653, uint32_t(1)); }); })}; invoke(t4650, NM(129), SITE(2877), t4651, uint32_t(2)); }); });
{ double e_8435 = 0.0;
for (; ({ double t4655 = e_8435; (t4655 < Jmax(2.0, double(i32((num(w_8396) / 4.0)) | i32(0.0)))); }); (e_8435 = (e_8435 + 1.0))) {
{
double a2_8436 = (({ double t4656 = (num(w_8396) * (e_8435 + 0.5)); (t4656 / Jmax(2.0, double(i32((num(w_8396) / 4.0)) | i32(0.0)))); }) - 0.8);
(void)({ const Value t4657 = P14_8390; ({ const Value t4658[] = {Value(a2_8436), Value((H5_8400 + 0.5)), Value(1.6), Value(1.7), trim_8405}; invoke(t4657, NM(259), SITE(2878), t4658, uint32_t(5)); }); });
(void)({ const Value t4659 = P14_8390; ({ const Value t4660[] = {Value((a2_8436 + 0.3)), Value((H5_8400 + 0.7)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(1.2), ({ Value t4661 = add(get(o_8387, NM(296), SITE(2879)), Value(20.0)); add(t4661, Value(e_8435)); })}; invoke(t4659, NM(380), SITE(2880), t4660, uint32_t(9)); }); });
}
} }
}
} else {
if (equal(form_8406, TX(296))) {
{
(void)({ const Value t4662 = P14_8390; ({ const Value t4663[] = {Value((-0.15)), Value(H5_8400), add(w_8396, Value(0.3)), Value(0.55), trim_8405}; invoke(t4662, NM(259), SITE(2881), t4663, uint32_t(5)); }); });
}
} else {
{
Value R3_8437 = ({ const Value t4665 = get(o_8387, NM(497), SITE(2882)); truthy(t4665) ? t4665 : Value((2.6 + (2.0 * num(({ const Value t4664[] = {Value(3.0)}; call(r_8389, undefined, t4664, uint32_t(1)); }))))); }); double hip_8438 = (equal(form_8406, TX(297)) ? 2.2 : 0.3);
(void)({ const Value t4666 = P14_8390; ({ const Value t4667[] = {listed({listed({Value((-0.4)), Value((H5_8400 - 0.15))}), listed({Value(hip_8438), add(Value(H5_8400), R3_8437)}), listed({Value((num(w_8396) - hip_8438)), add(Value(H5_8400), R3_8437)}), listed({add(w_8396, Value(0.4)), Value((H5_8400 - 0.15))})}), ({ const Value t4668 = P14_8390; ({ const Value t4669[] = {roof4_8404}; invoke(t4668, NM(375), SITE(2883), t4669, uint32_t(1)); }); })}; invoke(t4666, NM(129), SITE(2884), t4667, uint32_t(2)); }); });
if ((less(({ const Value t4670[] = {Value(4.0)}; call(r_8389, undefined, t4670, uint32_t(1)); }), Value(0.6), 0) && less(R3_8437, Value(2.7), 1))) {
{ double e_8439 = 0.0;
for (; ({ double t4672 = e_8439; (t4672 < Jmax(1.0, double(i32((num(w_8396) / 5.0)) | i32(0.0)))); }); (e_8439 = (e_8439 + 1.0))) {
{
double n3_8440 = Jmax(1.0, double(i32((num(w_8396) / 5.0)) | i32(0.0))); double a2_8441 = (((num(w_8396) * (e_8439 + 0.5)) / n3_8440) - 0.8);
(void)({ const Value t4673 = P14_8390; ({ const Value t4674[] = {listed({listed({Value(a2_8441), Value((H5_8400 + 0.7))}), listed({Value(a2_8441), Value((H5_8400 + 1.9))}), listed({Value((a2_8441 + 0.8)), Value((H5_8400 + 2.6))}), listed({Value((a2_8441 + 1.6)), Value((H5_8400 + 1.9))}), listed({Value((a2_8441 + 1.6)), Value((H5_8400 + 0.7))})}), wall4_8402}; invoke(t4673, NM(129), SITE(2885), t4674, uint32_t(2)); }); });
(void)({ const Value t4675 = P14_8390; ({ const Value t4676[] = {Value((a2_8441 + 0.35)), Value((H5_8400 + 0.9)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.9), Value(0.9), ({ Value t4677 = add(get(o_8387, NM(296), SITE(2886)), Value(20.0)); add(t4677, Value(e_8439)); })}; invoke(t4675, NM(380), SITE(2887), t4676, uint32_t(9)); }); });
}
} }
}
}
}
}
}
}
}
if (!behind5_8407) {
(void)f367(form_8406, r_8389, P14_8390, w_8396, H5_8400, behind5_8407, o_8387);
}
double nx_8409 = Jmax(2.0, Jround((num(w_8396) / (equal(k_8395, TX(290)) ? 2.5 : 2.7)))); double d_8410 = (num(w_8396) / nx_8409); double ww_8411 = (equal(k_8395, TX(290)) ? 1.15 : 1.05); double wh_8412 = (equal(k_8395, TX(290)) ? 2.0 : (equal(k_8395, TX(16)) ? 1.6 : 1.45)); double a0_8413 = ((d_8410 - ww_8411) / 2.0); double b0_8414 = (truthy(get(o_8387, NM(474), SITE(2888))) ? (g0_8398 + 0.55) : 1.15); Value rows2_8415 = (truthy(get(o_8387, NM(474), SITE(2889))) ? Value((num(fl_8397) - 1.0)) : fl_8397); bool near__8416 = (m3_8386 > 4.0); double door4_8417 = (truthy(get(o_8387, NM(474), SITE(2890))) ? (-1.0) : double(i32(nx_8409) >> (u32(1.0) & 31))); Value frame5_8418 = made(SHAPE(29), {(near__8416 ? trim_8405 : Value(0.0))});
if (less(rows2_8415, Value(0.0), 1)) {
{
if ((door4_8417 < 0.0)) {
(void)({ const Value t4678 = P14_8390; ({ const Value t4679[] = {Value(a0_8413), Value(b0_8414), Value(nx_8409), rows2_8415, Value(d_8410), Value(f0_8399), Value(ww_8411), Value(wh_8412), get(o_8387, NM(296), SITE(2891)), frame5_8418}; invoke(t4678, NM(380), SITE(2892), t4679, uint32_t(10)); }); });
} else {
{
if (less(rows2_8415, Value(1.0), 1)) {
(void)({ const Value t4680 = P14_8390; ({ const Value t4681[] = {Value(a0_8413), Value((b0_8414 + f0_8399)), Value(nx_8409), Value((num(rows2_8415) - 1.0)), Value(d_8410), Value(f0_8399), Value(ww_8411), Value(wh_8412), get(o_8387, NM(296), SITE(2893)), frame5_8418}; invoke(t4680, NM(380), SITE(2894), t4681, uint32_t(10)); }); });
}
if (truthy(door4_8417)) {
(void)({ const Value t4682 = P14_8390; ({ const Value t4683[] = {Value(a0_8413), Value(b0_8414), Value(door4_8417), Value(1.0), Value(d_8410), Value(f0_8399), Value(ww_8411), Value(wh_8412), add(get(o_8387, NM(296), SITE(2895)), Value(3.0)), frame5_8418}; invoke(t4682, NM(380), SITE(2896), t4683, uint32_t(10)); }); });
}
if ((nx_8409 > (door4_8417 + 1.0))) {
(void)({ const Value t4684 = P14_8390; ({ const Value t4685[] = {Value((a0_8413 + (d_8410 * (door4_8417 + 1.0)))), Value(b0_8414), Value(((nx_8409 - door4_8417) - 1.0)), Value(1.0), Value(d_8410), Value(f0_8399), Value(ww_8411), Value(wh_8412), add(get(o_8387, NM(296), SITE(2897)), Value(5.0)), frame5_8418}; invoke(t4684, NM(380), SITE(2898), t4685, uint32_t(10)); }); });
}
}
}
if (near__8416) {
{
Value shut3_8442 = (({ Value t4691 = ({ const Value t4688[] = {Value(7.0)}; call(r_8389, undefined, t4688, uint32_t(1)); }); less(t4691, ({ const Value t4690 = ({ const Value t4689 = get(o_8387, NM(499), SITE(2899)); !t4689.none() ? t4689 : element(made(SHAPE(34), {Value(0.85), Value(0.6), Value(0.5), Value(0.35), Value(0.3)}), k_8395); }); !t4690.none() ? t4690 : Value(0.0); }), 0); }) ? ({ Value t4687 = listed({listed({Value(74.0), Value(110.0), Value(84.0)}), listed({Value(96.0), Value(72.0), Value(54.0)}), listed({Value(150.0), Value(60.0), Value(50.0)}), listed({Value(84.0), Value(108.0), Value(128.0)})}); element(t4687, double(i32((num(({ const Value t4686[] = {Value(8.0)}; call(r_8389, undefined, t4686, uint32_t(1)); })) * 4.0)) | i32(0.0))); }) : Value(0.0));
{ double f3_8443 = 0.0;
for (; less(Value(f3_8443), rows2_8415, 0); (f3_8443 = (f3_8443 + 1.0))) {
{ double e_8444 = 0.0;
for (; (e_8444 < nx_8409); (e_8444 = (e_8444 + 1.0))) {
{
if ((!truthy(f3_8443) && (e_8444 == door4_8417))) {
continue;
}
double a2_8445 = (a0_8413 + (e_8444 * d_8410)); double b_8446 = (b0_8414 + (f3_8443 * f0_8399));
if (truthy(shut3_8442)) {
{
(void)({ const Value t4694 = P14_8390; ({ const Value t4695[] = {Value((a2_8445 - 0.52)), Value(b_8446), Value(0.44), Value(wh_8412), shut3_8442, Value(false)}; invoke(t4694, NM(259), SITE(2900), t4695, uint32_t(6)); }); });
(void)({ const Value t4696 = P14_8390; ({ const Value t4697[] = {Value(((a2_8445 + ww_8411) + 0.08)), Value(b_8446), Value(0.44), Value(wh_8412), shut3_8442, Value(false)}; invoke(t4696, NM(259), SITE(2901), t4697, uint32_t(6)); }); });
}
}
if ((equal(k_8395, TX(290)) && less(({ const Value t4698[] = {Value(9.0)}; call(r_8389, undefined, t4698, uint32_t(1)); }), Value(0.6), 0))) {
{
(void)({ const Value t4699 = P14_8390; ({ const Value t4700[] = {Value((a2_8445 - 0.2)), Value(((b_8446 + wh_8412) + 0.08)), Value((ww_8411 + 0.4)), Value(0.2), trim_8405, Value(false)}; invoke(t4699, NM(259), SITE(2902), t4700, uint32_t(6)); }); });
if ((f3_8443 == 0.0)) {
(void)({ const Value t4701 = P14_8390; ({ const Value t4702[] = {listed({listed({Value((a2_8445 - 0.25)), Value(((b_8446 + wh_8412) + 0.3))}), listed({Value((a2_8445 + (ww_8411 / 2.0))), Value(((b_8446 + wh_8412) + 0.75))}), listed({Value(((a2_8445 + ww_8411) + 0.25)), Value(((b_8446 + wh_8412) + 0.3))})}), trim_8405, Value(false)}; invoke(t4701, NM(129), SITE(2903), t4702, uint32_t(3)); }); });
}
}
}
if ((((less(get(K_8383, NM(445), SITE(2904)), Value(0.3), 0) && less(get(L2_8394, NM(389), SITE(2905)), Value(0.1), 1)) && less(get(K_8383, NM(136), SITE(2906)), Value(0.4), 0)) && ({ Value t4705 = ({ const Value t4703[] = {get(o_8387, NM(296), SITE(2907)), Value(e_8444), Value(f3_8443)}; call(G.hash_28, undefined, t4703, uint32_t(3)); }); less(t4705, ({ const Value t4704 = element(made(SHAPE(35), {Value(0.85), Value(0.5), Value(0.45), Value(0.5)}), k_8395); truthy(t4704) ? t4704 : Value(0.1); }), 0); }))) {
(void)({ const Value t4706 = P14_8390; ({ const Value t4707[] = {Value((a2_8445 - 0.12)), Value((b_8446 - 0.26)), Value((ww_8411 + 0.24)), Value(0.26), ({ Value t4709 = listed({listed({Value(196.0), Value(58.0), Value(60.0)}), listed({Value(214.0), Value(92.0), Value(122.0)}), listed({Value(226.0), Value(180.0), Value(80.0)})}); element(t4709, double(i32((num(({ const Value t4708[] = {get(o_8387, NM(296), SITE(2908)), Value(f3_8443)}; call(G.hash_28, undefined, t4708, uint32_t(2)); })) * 3.0)) | i32(0.0))); }), Value(false)}; invoke(t4706, NM(259), SITE(2909), t4707, uint32_t(6)); }); });
}
}
} }
} }
}
}
}
}
if (near__8416) {
{
if (((equal(k_8395, TX(290)) || (equal(k_8395, TX(16)) && less(({ const Value t4710[] = {Value(10.0)}; call(r_8389, undefined, t4710, uint32_t(1)); }), Value(0.5), 0))) || equal(k_8395, TX(291)))) {
(void)({ const Value t4711 = P14_8390; ({ const Value t4712[] = {listed({listed({listed({Value(0.0), Value(g0_8398)}), listed({w_8396, Value(g0_8398)})}), listed({listed({Value(0.0), Value((H5_8400 - 0.25))}), listed({w_8396, Value((H5_8400 - 0.25))})})}), trim_8405, Value(Jmax(1.2, (0.22 * m3_8386)))}; invoke(t4711, NM(372), SITE(2910), t4712, uint32_t(3)); }); });
}
if (((equal(k_8395, TX(290)) && less(({ const Value t4713[] = {Value(11.0)}; call(r_8389, undefined, t4713, uint32_t(1)); }), Value(0.55), 0)) && less(fl_8397, Value(3.0), 1))) {
{ Box* f3_8447 = box(Value(1.0));
for (bool t4714 = false;; t4714 = true) { if (t4714) { f3_8447 = box(f3_8447->v); (f3_8447->v = Value((num(f3_8447->v) + 1.0)));
 } if (!less(f3_8447->v, fl_8397, 0)) break;
{
double a2_8448 = ((num(w_8396) * 0.5) - 1.7);
(void)({ const Value t4715 = P14_8390; ({ const Value t4716[] = {Value(a2_8448), Value(((g0_8398 + ((num(f3_8447->v) - 1.0) * f0_8399)) + 0.1)), Value(3.4), Value(0.16), listed({Value(140.0), Value(138.0), Value(132.0)})}; invoke(t4715, NM(259), SITE(2911), t4716, uint32_t(5)); }); });
(void)({ const Value t4717 = P14_8390; ({ const Value t4718[] = {({ const Value t4721 = ({ const Value t4719 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0), Value(6.0), Value(7.0)}); ({ const Value t4720[] = {Value(function(w369, "", 1, {Value(a2_8448), Value(g0_8398), Value(reinterpret_cast<uint64_t>(f3_8447), 0), Value(f0_8399)}, 2))}; invoke(t4719, NM(41), SITE(2912), t4720, uint32_t(1)); }); }); ({ const Value t4722[] = {listed({listed({listed({Value(a2_8448), Value(((g0_8398 + ((num(f3_8447->v) - 1.0) * f0_8399)) + 1.15))}), listed({Value((a2_8448 + 3.4)), Value(((g0_8398 + ((num(f3_8447->v) - 1.0) * f0_8399)) + 1.15))})})})}; invoke(t4721, NM(503), SITE(2913), t4722, uint32_t(1)); }); }), listed({Value(60.0), Value(64.0), Value(68.0)}), Value(0.8)}; invoke(t4717, NM(372), SITE(2914), t4718, uint32_t(3)); }); });
}
} }
}
if ((equal(k_8395, TX(298)) && less(({ const Value t4723[] = {Value(11.0)}; call(r_8389, undefined, t4723, uint32_t(1)); }), Value(0.5), 0))) {
{
double b_8450 = (g0_8398 + 0.05);
(void)({ const Value t4724 = P14_8390; ({ const Value t4725[] = {Value((num(w_8396) * 0.12)), Value(b_8450), Value((num(w_8396) * 0.76)), Value(0.95), listed({Value(112.0), Value(80.0), Value(56.0)})}; invoke(t4724, NM(259), SITE(2915), t4725, uint32_t(5)); }); });
if ((less(get(K_8383, NM(445), SITE(2916)), Value(0.3), 0) && less(get(L2_8394, NM(389), SITE(2917)), Value(0.1), 1))) {
(void)({ const Value t4726 = P14_8390; ({ const Value t4727[] = {Value((num(w_8396) * 0.12)), Value((b_8450 + 0.9)), Value((num(w_8396) * 0.76)), Value(0.3), listed({Value(196.0), Value(58.0), Value(60.0)}), Value(false)}; invoke(t4726, NM(259), SITE(2918), t4727, uint32_t(6)); }); });
}
}
}
if (equal(k_8395, TX(291))) {
{ double f3_8451 = 0.0;
for (; less(Value(f3_8451), fl_8397, 0); (f3_8451 = (f3_8451 + 1.0))) {
{
double b_8452 = (truthy(f3_8451) ? (g0_8398 + ((f3_8451 - 1.0) * f0_8399)) : 0.4); double a2_8453 = (num(w_8396) * 0.28); Value l_8454 = Value(array());
(void)({ const Value t4729 = P14_8390; ({ const Value t4730[] = {listed({listed({listed({Value(a2_8453), Value(b_8452)}), listed({Value(a2_8453), Value((b_8452 + 2.6))})}), listed({listed({Value((a2_8453 + (num(w_8396) * 0.44))), Value(b_8452)}), listed({Value((a2_8453 + (num(w_8396) * 0.44))), Value((b_8452 + 2.6))})}), listed({listed({Value((a2_8453 + (num(w_8396) * 0.22))), Value(b_8452)}), listed({Value((a2_8453 + (num(w_8396) * 0.22))), Value((b_8452 + 2.6))})}), listed({listed({Value(a2_8453), Value((b_8452 + 0.95))}), listed({Value((a2_8453 + (num(w_8396) * 0.44))), Value((b_8452 + 0.95))})})}), listed({Value(240.0), Value(240.0), Value(236.0)}), Value(Jmax(1.0, (0.14 * m3_8386)))}; invoke(t4729, NM(372), SITE(2919), t4730, uint32_t(3)); }); });
{ double e_8455 = 0.0;
for (; (e_8455 <= 12.0); (e_8455 = (e_8455 + 1.0))) {
(void)({ const Value t4732 = l_8454; ({ const Value t4733[] = {listed({Value((a2_8453 + (({ double t4734 = (num(w_8396) * 0.44); (t4734 * e_8455); }) / 12.0))), Value(((b_8452 + 2.6) - (0.3 * std::fabs(std::sin((e_8455 * 1.05))))))})}; invoke(t4732, NM(5), SITE(2920), t4733, uint32_t(1)); }); });
} }
(void)({ const Value t4735 = P14_8390; ({ const Value t4736[] = {listed({l_8454}), listed({Value(240.0), Value(240.0), Value(236.0)}), Value(1.1)}; invoke(t4735, NM(372), SITE(2921), t4736, uint32_t(3)); }); });
}
} }
}
if ((equal(k_8395, TX(298)) && less(({ const Value t4737[] = {Value(12.0)}; call(r_8389, undefined, t4737, uint32_t(1)); }), Value(0.35), 0))) {
{
(void)({ const Value t4738 = P14_8390; ({ const Value t4739[] = {Value((num(w_8396) * 0.42)), Value((H5_8400 - 2.7)), Value(1.9), Value(2.0), null}; invoke(t4738, NM(259), SITE(2922), t4739, uint32_t(5)); }); });
(void)({ const Value t4740 = P14_8390; ({ const Value t4741[] = {Value(((num(w_8396) * 0.42) + 0.95)), Value((H5_8400 - 1.6)), Value(0.6), listed({Value(206.0), Value(168.0), Value(110.0)}), Value(false)}; invoke(t4740, NM(130), SITE(2923), t4741, uint32_t(5)); }); });
(void)({ const Value t4742 = P14_8390; ({ const Value t4743[] = {listed({listed({Value(((num(w_8396) * 0.42) + 0.3)), Value((H5_8400 - 2.6))}), listed({Value(((num(w_8396) * 0.42) + 0.95)), Value((H5_8400 - 1.7))}), listed({Value(((num(w_8396) * 0.42) + 1.6)), Value((H5_8400 - 2.6))})}), listed({Value(110.0), Value(130.0), Value(170.0)}), Value(false)}; invoke(t4742, NM(129), SITE(2924), t4743, uint32_t(3)); }); });
}
}
}
}
if (truthy(get(o_8387, NM(474), SITE(2925)))) {
{
Value names6_8456 = ({ const Value t4746 = ({ const Value t4745 = ({ const Value t4744 = get(o_8387, NM(279), SITE(2926)); truthy(t4744) ? t4744 : element(G.trades_514, k_8395); }); truthy(t4745) ? t4745 : element(G.SHOPS_511, k_8395); }); truthy(t4746) ? t4746 : get(G.SHOPS_511, NM(396), SITE(2927)); }); Value t0_8457 = element(names6_8456, (({ Value t4752 = get(o_8387, NM(496), SITE(2933)); !equal(t4752, ({ 0.0; undefined; })); }) ? ({ Value t4749 = ({ double t4748 = ({ Value t4747 = get(o_8387, NM(496), SITE(2928)); Jmod(num(t4747), num(lengthOf(names6_8456, SITE(2929)))); }); add(Value(t4748), lengthOf(names6_8456, SITE(2930))); }); Jmod(num(t4749), num(lengthOf(names6_8456, SITE(2931)))); }) : double(i32(({ Value t4751 = ({ const Value t4750[] = {Value(13.0)}; call(r_8389, undefined, t4750, uint32_t(1)); }); (num(t4751) * num(lengthOf(names6_8456, SITE(2932)))); })) | i32(0.0)))); Value t_8458 = (truthy(({ const Value t4757 = regex(TX(299), ""); ({ const Value t4758[] = {t0_8457}; invoke(t4757, NM(357), SITE(2938), t4758, uint32_t(1)); }); })) ? ({ Value t4756 = G.INNS_513; element(t4756, Jmod((Jmod(({ double t4755 = (std::floor(({ Value t4754 = ({ const Value t4753 = get(o_8387, NM(496), SITE(2934)); truthy(t4753) ? t4753 : Value(0.0); }); (num(t4754) / num(lengthOf(names6_8456, SITE(2935)))); })) * 3.0); (t4755 + double(i32(num(get(get(K_8383, NM(308), SITE(2936)), NM(296), SITE(2937)))) & i32(7.0))); }), 8.0) + 8.0), 8.0)); }) : t0_8457); double open__8459 = ({ double t4768 = ({ Value t4765 = ({ const Value t4759 = L2_8394; ({ const Value t4760[] = {({ const Value t4761[] = {Value(14.0)}; call(r_8389, undefined, t4761, uint32_t(1)); }), Value(3.0), Value((-2.0)), Value(0.5)}; invoke(t4759, NM(84), SITE(2939), t4760, uint32_t(4)); }); }); (num(t4765) * (1.0 - (0.8 * num(({ const Value t4762[] = {get(K_8383, NM(292), SITE(2940)), add(Value(22.0), ({ const Value t4763[] = {Value(15.0)}; call(r_8389, undefined, t4763, uint32_t(1)); })), add(Value(22.1), ({ const Value t4764[] = {Value(15.0)}; call(r_8389, undefined, t4764, uint32_t(1)); }))}; call(G.ease_27, undefined, t4762, uint32_t(3)); }))))); }); (t4768 * (({ Value t4767 = get(K_8383, NM(292), SITE(2941)); less(t4767, add(Value(5.0), ({ const Value t4766[] = {Value(15.0)}; call(r_8389, undefined, t4766, uint32_t(1)); })), 0); }) ? 0.2 : 1.0)); }); Value q2_8460 = ({ Value t4770 = listed({listed({Value(150.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(104.0), Value(84.0)}), listed({Value(60.0), Value(84.0), Value(130.0)}), listed({Value(120.0), Value(90.0), Value(60.0)}), listed({Value(70.0), Value(72.0), Value(78.0)})}); element(t4770, double(i32((num(({ const Value t4769[] = {Value(16.0)}; call(r_8389, undefined, t4769, uint32_t(1)); })) * 5.0)) | i32(0.0))); });
(void)({ const Value t4771 = P14_8390; ({ const Value t4772[] = {Value(0.0), Value((-0.3)), w_8396, Value((g0_8398 + 0.1)), (brick2_8403 ? ({ const Value t4773 = wall4_8402; ({ const Value t4774[] = {Value(function(w370, "", 1, {}, 2))}; invoke(t4773, NM(41), SITE(2942), t4774, uint32_t(1)); }); }) : ({ const Value t4775 = wall4_8402; ({ const Value t4776[] = {Value(function(w371, "", 1, {}, 2))}; invoke(t4775, NM(41), SITE(2943), t4776, uint32_t(1)); }); }))}; invoke(t4771, NM(259), SITE(2944), t4772, uint32_t(5)); }); });
Value G14_8461 = ({ const Value t4777[] = {({ const Value t4778[] = {({ const Value t4779 = L2_8394; ({ const Value t4780[] = {listed({Value(84.0), Value(98.0), Value(106.0)})}; invoke(t4779, NM(393), SITE(2945), t4780, uint32_t(1)); }); }), G.WARM2_340, Value((0.62 * open__8459))}; call(mixc12_8393, undefined, t4778, uint32_t(3)); })}; call(css11_8392, undefined, t4777, uint32_t(1)); });
(void)({ const Value t4781 = P14_8390; ({ const Value t4782[] = {Value(0.6), Value(0.5), Value((num(w_8396) * 0.52)), Value(2.2), G14_8461}; invoke(t4781, NM(259), SITE(2946), t4782, uint32_t(5)); }); });
(void)({ const Value t4783 = P14_8390; ({ const Value t4784[] = {Value(((num(w_8396) * 0.52) + 1.0)), Value(0.0), Value(1.2), Value(2.5), G14_8461}; invoke(t4783, NM(259), SITE(2947), t4784, uint32_t(5)); }); });
if (less(w_8396, Value(9.0), 1)) {
(void)({ const Value t4785 = P14_8390; ({ const Value t4786[] = {Value(((num(w_8396) * 0.52) + 2.6)), Value(0.5), Value(((num(w_8396) * 0.48) - 3.2)), Value(2.2), G14_8461}; invoke(t4785, NM(259), SITE(2948), t4786, uint32_t(5)); }); });
}
if (near__8416) {
{
Value l_8464 = Value(array());
{ double e_8465 = 0.0;
for (; (e_8465 < 7.0); (e_8465 = (e_8465 + 1.0))) {
(void)({ const Value t4788 = l_8464; ({ const Value t4789[] = {listed({Value((0.8 + ((e_8465 * num(w_8396)) * 0.07))), Value((0.55 + (0.5 * num(({ const Value t4790[] = {get(o_8387, NM(296), SITE(2949)), Value((40.0 + e_8465))}; call(G.hash_28, undefined, t4790, uint32_t(2)); })))))})}; invoke(t4788, NM(5), SITE(2950), t4789, uint32_t(1)); }); });
} }
for (Walk t4791(l_8464); t4791.next();) { const Value t4792 = listOf(t4791.now()); Value a2_8466 = element(t4792, 0.0); Value h4_8467 = element(t4792, 1.0);
(void)({ const Value t4793 = P14_8390; ({ const Value t4794[] = {a2_8466, Value(0.52), Value((num(w_8396) * 0.045)), h4_8467, ({ Value t4795 = listed({listed({Value(176.0), Value(110.0), Value(70.0)}), listed({Value(200.0), Value(180.0), Value(130.0)}), listed({Value(110.0), Value(130.0), Value(150.0)}), listed({Value(170.0), Value(70.0), Value(66.0)})}); element(t4795, Jmod(double(i32((num(a2_8466) * 9.0)) | i32(0.0)), 4.0)); }), Value(false)}; invoke(t4793, NM(259), SITE(2951), t4794, uint32_t(6)); }); });
}
}
}
if (less(({ const Value t4796[] = {Value(17.0)}; call(r_8389, undefined, t4796, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t4797 = P14_8390; ({ const Value t4798[] = {Value(0.3), Value(3.36), Value((num(w_8396) - 0.6)), Value(0.7), q2_8460}; invoke(t4797, NM(259), SITE(2952), t4798, uint32_t(5)); }); });
{ double e_8468 = 0.0;
for (; (e_8468 < 8.0); (e_8468 = (e_8468 + 1.0))) {
(void)({ const Value t4800 = P14_8390; ({ const Value t4801[] = {listed({listed({Value((0.4 + (({ double t4802 = (num(w_8396) - 0.8); (t4802 * e_8468); }) / 8.0))), Value(3.36)}), listed({Value((0.4 + (({ double t4803 = (num(w_8396) - 0.8); (t4803 * (e_8468 + 1.0)); }) / 8.0))), Value(3.36)}), listed({Value((0.1 + (({ double t4804 = (num(w_8396) - 0.2); (t4804 * (e_8468 + 1.0)); }) / 8.0))), Value(2.6)}), listed({Value((0.1 + (({ double t4805 = (num(w_8396) - 0.2); (t4805 * e_8468); }) / 8.0))), Value(2.6)})}), (truthy(double(i32(e_8468) & i32(1.0))) ? listed({Value(226.0), Value(222.0), Value(212.0)}) : q2_8460), Value(false)}; invoke(t4800, NM(129), SITE(2953), t4801, uint32_t(3)); }); });
} }
}
} else {
(void)({ const Value t4806 = P14_8390; ({ const Value t4807[] = {Value(0.3), Value(2.85), Value((num(w_8396) - 0.6)), Value(0.75), q2_8460}; invoke(t4806, NM(259), SITE(2954), t4807, uint32_t(5)); }); });
}
(void)({ const Value t4810 = ({ const Value t4808 = K_8383; ({ const Value t4809[] = {Value(Jmax(8.0, Jmin(12.5, ((0.62 * m3_8386) * 1.9)))), Value(700.0)}; invoke(t4808, NM(407), SITE(2955), t4809, uint32_t(2)); }); }); set(c2_8391, NM(48), t4810, SITE(2956)); t4810; });
if (({ Value t4813 = get(({ const Value t4811 = c2_8391; ({ const Value t4812[] = {t_8458}; invoke(t4811, NM(50), SITE(2957), t4812, uint32_t(1)); }); }), NM(51), SITE(2958)); less(t4813, Value(((num(w_8396) * m3_8386) - 8.0)), 0); })) {
{
(void)({ const Value t4814 = TX(34); set(c2_8391, NM(52), t4814, SITE(2959)); t4814; });
(void)({ const Value t4816 = ({ const Value t4815[] = {listed({Value(244.0), Value(238.0), Value(222.0)}), Value((0.6 + (0.4 * Jmax(num(get(L2_8394, NM(389), SITE(2960))), open__8459))))}; call(css11_8392, undefined, t4815, uint32_t(2)); }); set(c2_8391, NM(49), t4816, SITE(2961)); t4816; });
(void)({ const Value t4817 = c2_8391; ({ const Value t4818[] = {t_8458, ({ const Value t4819 = P14_8390; ({ const Value t4820[] = {Value((num(w_8396) / 2.0))}; invoke(t4819, NM(300), SITE(2962), t4820, uint32_t(1)); }); }), ({ const Value t4821 = P14_8390; ({ const Value t4822[] = {Value((less(({ const Value t4823[] = {Value(17.0)}; call(r_8389, undefined, t4823, uint32_t(1)); }), Value(0.5), 0) ? 3.48 : 2.98))}; invoke(t4821, NM(367), SITE(2963), t4822, uint32_t(1)); }); })}; invoke(t4817, NM(53), SITE(2964), t4818, uint32_t(3)); }); });
(void)({ const Value t4824 = TX(35); set(c2_8391, NM(52), t4824, SITE(2965)); t4824; });
}
}
}
} else {
{
double a2_8469 = ((d_8410 * double(i32(nx_8409) >> (u32(1.0) & 31))) + ((d_8410 - 1.2) / 2.0));
(void)({ const Value t4825 = P14_8390; ({ const Value t4826[] = {Value(a2_8469), Value(0.0), Value(1.2), Value(2.2), ({ Value t4828 = listed({listed({Value(92.0), Value(64.0), Value(46.0)}), listed({Value(70.0), Value(96.0), Value(78.0)}), listed({Value(120.0), Value(60.0), Value(50.0)}), listed({Value(70.0), Value(76.0), Value(88.0)})}); element(t4828, double(i32((num(({ const Value t4827[] = {Value(18.0)}; call(r_8389, undefined, t4827, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t4825, NM(259), SITE(2966), t4826, uint32_t(5)); }); });
if (equal(k_8395, TX(290))) {
(void)({ const Value t4829 = P14_8390; ({ const Value t4830[] = {Value((a2_8469 - 0.3)), Value(0.0), Value(1.9), Value(2.9), listed({Value(84.0), Value(66.0), Value(52.0)})}; invoke(t4829, NM(259), SITE(2967), t4830, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 18206
Value w427(const Call& c) { (void)c;   Box* x2_8831 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_8851 = c[0]; 
return Value((std::fabs(({ Value t5622 = element(q2_8851, 1.0); (num(t5622) - num(x2_8831->v)); })) < 150.0));
}
// height 18300
Value f488(Value s2_9024, Box* find_8581, Box* here3_8580, Box* journeys9_8551, Box* JOURNEYS_8545, Box* seed2_8541, Box* N8_8559, Box* chapters_8553, Box* build7_8577) { 
Value c2_9025 = f486(s2_9024, here3_8580, journeys9_8551, JOURNEYS_8545, seed2_8541, N8_8559, chapters_8553, build7_8577);
return element(({ const Value t5840 = c2_9025; ({ const Value t5841[] = {Value((num(s2_9024) - num(get(c2_9025, NM(467), SITE(3617)))))}; invoke(t5840, NM(543), SITE(3618), t5841, uint32_t(1)); }); }), 0.0);
}
Value w488(const Call& c) { (void)c; Box* find_8581 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_8580 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_8551 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_8545 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_8541 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_8559 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_8553 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build7_8577 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f488(c[0], find_8581, here3_8580, journeys9_8551, JOURNEYS_8545, seed2_8541, N8_8559, chapters_8553, build7_8577)); }
// over4 19443
Value f573(Value c2_9566, Value o_9567, Value x_9568, double y_9569, double m3_9570, double a2_9571, Value dark4_9572, Value time_9573, Value art2_9574, Value line8_9575, Value tone3_9576) { Globals& G = *now_; 
if (!truthy(({ const Value t6860 = ({ const Value t6859 = ({ const Value t6858 = ({ const Value t6857 = ({ const Value t6856 = ({ const Value t6855 = get(o_9567, NM(680), SITE(4445)); truthy(t6855) ? t6855 : get(o_9567, NM(164), SITE(4446)); }); truthy(t6856) ? t6856 : get(o_9567, NM(681), SITE(4447)); }); truthy(t6857) ? t6857 : get(o_9567, NM(679), SITE(4448)); }); truthy(t6858) ? t6858 : get(o_9567, NM(682), SITE(4449)); }); truthy(t6859) ? t6859 : Value(less(get(o_9567, NM(656), SITE(4450)), Value(0.0), 1)); }); truthy(t6860) ? t6860 : get(o_9567, NM(58), SITE(4451)); }))) {
return undefined;
}
Value q2_9577 = (truthy(art2_9574) ? null : get(({ Value t6861 = get(o_9567, NM(88), SITE(4452)); f551(t6861, get(o_9567, NM(660), SITE(4453))); }), NM(473), SITE(4454))); double mid6_9578 = (truthy(art2_9574) ? (num(({ Value t6862 = get(art2_9574, NM(646), SITE(4455)); add(t6862, get(art2_9574, NM(171), SITE(4456))); })) / 2.0) : 0.0); double w_9579 = (1.0 / m3_9570);
(void)({ const Value t6863 = c2_9566; invoke(t6863, NM(54), SITE(4457), nullptr, uint32_t(0)); });
(void)({ const Value t6864 = c2_9566; ({ const Value t6865[] = {x_9568, Value(y_9569)}; invoke(t6864, NM(120), SITE(4458), t6865, uint32_t(2)); }); });
(void)({ const Value t6866 = c2_9566; ({ const Value t6867[] = {Value((-a2_9571))}; invoke(t6866, NM(124), SITE(4459), t6867, uint32_t(1)); }); });
(void)({ const Value t6868 = c2_9566; ({ const Value t6869[] = {Value((num(get(o_9567, NM(121), SITE(4460))) * m3_9570)), Value((-m3_9570))}; invoke(t6868, NM(122), SITE(4461), t6869, uint32_t(2)); }); });
(void)({ const Value t6870 = c2_9566; ({ const Value t6871[] = {Value((-mid6_9578)), Value(0.0)}; invoke(t6870, NM(120), SITE(4462), t6871, uint32_t(2)); }); });
(void)({ const Value t6873 = ({ const Value t6872 = TX(51); set(c2_9566, NM(126), t6872, SITE(4463)); t6872; }); set(c2_9566, NM(125), t6873, SITE(4464)); t6873; });
if (truthy(({ const Value t6875 = art2_9574; !truthy(t6875) ? t6875 : ({ const Value t6874 = get(o_9567, NM(680), SITE(4465)); truthy(t6874) ? t6874 : get(o_9567, NM(164), SITE(4466)); }); }))) {
{
Value x02_9581 = add(({ Value t6876 = get(element(get(art2_9574, NM(683), SITE(4467)), 0.0), NM(0), SITE(4468)); add(t6876, get(element(get(art2_9574, NM(683), SITE(4469)), 0.0), NM(313), SITE(4470))); }), Value(0.16)); double x12_9582 = (({ Value t6878 = get(({ Value t6877 = get(art2_9574, NM(683), SITE(4471)); element(t6877, (num(lengthOf(get(art2_9574, NM(683), SITE(4472)), SITE(4473))) - 1.0)); }), NM(0), SITE(4474)); (num(t6878) - num(get(element(get(art2_9574, NM(683), SITE(4475)), 0.0), NM(313), SITE(4476)))); }) - 0.16); double L2_9583 = (x12_9582 - num(x02_9581)); double h4_9584 = Jmin(0.62, (num(get(art2_9574, NM(481), SITE(4477))) * 0.47)); bool light4_9585 = less(({ const Value t6880 = ({ const Value t6879[] = {get(o_9567, NM(393), SITE(4478))}; call(G.hexOf_630, undefined, t6879, uint32_t(1)); }); ({ const Value t6881[] = {Value(function(w574, "", 2, {}, 2))}; invoke(t6880, NM(613), SITE(4479), t6881, uint32_t(1)); }); }), Value(400.0), 1); Value col_9586 = ({ const Value t6882 = get(o_9567, NM(678), SITE(4480)); truthy(t6882) ? t6882 : (light4_9585 ? TX(435) : TX(436)); });
(void)({ const Value t6884 = ({ const Value t6883[] = {col_9586}; call(tone3_9576, undefined, t6883, uint32_t(1)); }); set(c2_9566, NM(49), t6884, SITE(4481)); t6884; });
(void)({ const double t6885 = 0.92; set(c2_9566, NM(72), Value(t6885), SITE(4482)); t6885; });
(void)({ const Value t6886 = c2_9566; invoke(t6886, NM(148), SITE(4483), nullptr, uint32_t(0)); });
if (truthy(get(o_9567, NM(164), SITE(4484)))) {
{
(void)({ const Value t6887 = c2_9566; ({ const Value t6888[] = {Value((num(x02_9581) - 0.1)), Value((h4_9584 + 0.02))}; invoke(t6887, NM(149), SITE(4485), t6888, uint32_t(2)); }); });
(void)({ const Value t6889 = c2_9566; ({ const Value t6890[] = {Value((x12_9582 + 0.1)), Value((h4_9584 + 0.05))}; invoke(t6889, NM(62), SITE(4486), t6890, uint32_t(2)); }); });
(void)({ const Value t6891 = c2_9566; ({ const Value t6892[] = {Value((x12_9582 + 0.1)), Value((h4_9584 + 0.13))}; invoke(t6891, NM(62), SITE(4487), t6892, uint32_t(2)); }); });
(void)({ const Value t6893 = c2_9566; ({ const Value t6894[] = {add(x02_9581, Value(0.1)), Value((h4_9584 + 0.14))}; invoke(t6893, NM(62), SITE(4488), t6894, uint32_t(2)); }); });
(void)({ const Value t6895 = c2_9566; ({ const Value t6896[] = {Value((num(x02_9581) - 0.1)), Value((h4_9584 + 0.24))}; invoke(t6895, NM(62), SITE(4489), t6896, uint32_t(2)); }); });
(void)({ const Value t6897 = c2_9566; invoke(t6897, NM(158), SITE(4490), nullptr, uint32_t(0)); });
(void)({ const Value t6898 = c2_9566; ({ const Value t6899[] = {add(x02_9581, Value(0.06)), Value(0.27), Value((L2_9583 - 0.12)), Value(0.1)}; invoke(t6898, NM(391), SITE(4491), t6899, uint32_t(4)); }); });
}
} else {
if (equal(get(o_9567, NM(680), SITE(4492)), Value(1.0))) {
{
(void)({ const Value t6900 = c2_9566; ({ const Value t6901[] = {x02_9581, Value((h4_9584 - 0.2))}; invoke(t6900, NM(149), SITE(4493), t6901, uint32_t(2)); }); });
(void)({ const Value t6902 = c2_9566; ({ const Value t6903[] = {add(x02_9581, Value((L2_9583 * 0.46))), Value((h4_9584 - 0.06))}; invoke(t6902, NM(62), SITE(4494), t6903, uint32_t(2)); }); });
(void)({ const Value t6904 = c2_9566; ({ const Value t6905[] = {add(x02_9581, Value((L2_9583 * 0.4))), Value((h4_9584 + 0.05))}; invoke(t6904, NM(62), SITE(4495), t6905, uint32_t(2)); }); });
(void)({ const Value t6906 = c2_9566; ({ const Value t6907[] = {Value(x12_9582), Value((h4_9584 + 0.02))}; invoke(t6906, NM(62), SITE(4496), t6907, uint32_t(2)); }); });
(void)({ const Value t6908 = c2_9566; ({ const Value t6909[] = {add(x02_9581, Value((L2_9583 * 0.56))), Value((h4_9584 - 0.1))}; invoke(t6908, NM(62), SITE(4497), t6909, uint32_t(2)); }); });
(void)({ const Value t6910 = c2_9566; ({ const Value t6911[] = {add(x02_9581, Value((L2_9583 * 0.62))), Value((h4_9584 - 0.17))}; invoke(t6910, NM(62), SITE(4498), t6911, uint32_t(2)); }); });
(void)({ const Value t6912 = c2_9566; invoke(t6912, NM(158), SITE(4499), nullptr, uint32_t(0)); });
}
} else {
if (equal(get(o_9567, NM(680), SITE(4500)), Value(2.0))) {
{ double i_9589 = 0.0;
for (; (i_9589 < 4.0); (i_9589 = (i_9589 + 1.0))) {
{
Value X_9590 = ({ Value t6914 = add(x02_9581, Value(0.05)); add(t6914, Value((i_9589 * 0.2))); });
(void)({ const Value t6915 = c2_9566; ({ const Value t6916[] = {X_9590, Value((h4_9584 - 0.24))}; invoke(t6915, NM(149), SITE(4501), t6916, uint32_t(2)); }); });
(void)({ const Value t6917 = c2_9566; ({ const Value t6918[] = {add(X_9590, Value(0.1)), Value((h4_9584 - 0.24))}; invoke(t6917, NM(62), SITE(4502), t6918, uint32_t(2)); }); });
(void)({ const Value t6919 = c2_9566; ({ const Value t6920[] = {add(X_9590, Value(0.3)), Value((h4_9584 + 0.06))}; invoke(t6919, NM(62), SITE(4503), t6920, uint32_t(2)); }); });
(void)({ const Value t6921 = c2_9566; ({ const Value t6922[] = {add(X_9590, Value(0.2)), Value((h4_9584 + 0.06))}; invoke(t6921, NM(62), SITE(4504), t6922, uint32_t(2)); }); });
(void)({ const Value t6923 = c2_9566; invoke(t6923, NM(158), SITE(4505), nullptr, uint32_t(0)); });
}
} }
} else {
{
(void)({ const Value t6924 = c2_9566; ({ const Value t6925[] = {Value((x12_9582 + 0.1)), Value((h4_9584 - 0.08))}; invoke(t6924, NM(149), SITE(4506), t6925, uint32_t(2)); }); });
(void)({ const Value t6926 = c2_9566; ({ const Value t6927[] = {add(x02_9581, Value((L2_9583 * 0.6))), Value((h4_9584 + 0.16)), add(x02_9581, Value((L2_9583 * 0.34))), Value((h4_9584 - 0.02))}; invoke(t6926, NM(157), SITE(4507), t6927, uint32_t(4)); }); });
(void)({ const Value t6928 = c2_9566; ({ const Value t6929[] = {add(x02_9581, Value((L2_9583 * 0.18))), Value((h4_9584 - 0.12)), x02_9581, Value((h4_9584 + 0.08))}; invoke(t6928, NM(157), SITE(4508), t6929, uint32_t(4)); }); });
(void)({ const Value t6930 = c2_9566; ({ const Value t6931[] = {add(x02_9581, Value((L2_9583 * 0.2))), Value((h4_9584 - 0.24)), add(x02_9581, Value((L2_9583 * 0.42))), Value((h4_9584 - 0.14))}; invoke(t6930, NM(157), SITE(4509), t6931, uint32_t(4)); }); });
(void)({ const Value t6932 = c2_9566; ({ const Value t6933[] = {add(x02_9581, Value((L2_9583 * 0.66))), Value((h4_9584 - 0.02)), Value((x12_9582 + 0.1)), Value((h4_9584 - 0.08))}; invoke(t6932, NM(157), SITE(4510), t6933, uint32_t(4)); }); });
(void)({ const Value t6934 = c2_9566; invoke(t6934, NM(158), SITE(4511), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t6935 = c2_9566; invoke(t6935, NM(74), SITE(4512), nullptr, uint32_t(0)); });
(void)({ const double t6936 = 1.0; set(c2_9566, NM(72), Value(t6936), SITE(4513)); t6936; });
}
}
if (truthy(({ const Value t6937 = get(o_9567, NM(681), SITE(4514)); !truthy(t6937) ? t6937 : art2_9574; }))) {
{
Value X_9591 = get(art2_9574, NM(171), SITE(4515)); Value h4_9592 = add(get(get(art2_9574, NM(684), SITE(4516)), NM(33), SITE(4517)), Value(0.17));
(void)({ const Value t6938 = line8_9575; set(c2_9566, NM(146), t6938, SITE(4518)); t6938; });
(void)({ const Value t6940 = ({ const Value t6939[] = {get(o_9567, NM(393), SITE(4519))}; call(tone3_9576, undefined, t6939, uint32_t(1)); }); set(c2_9566, NM(49), t6940, SITE(4520)); t6940; });
(void)({ const double t6941 = (1.1 * w_9579); set(c2_9566, NM(147), Value(t6941), SITE(4521)); t6941; });
(void)({ const Value t6942 = c2_9566; invoke(t6942, NM(148), SITE(4522), nullptr, uint32_t(0)); });
(void)({ const Value t6943 = c2_9566; ({ const Value t6944[] = {add(X_9591, Value(0.3)), h4_9592}; invoke(t6943, NM(149), SITE(4523), t6944, uint32_t(2)); }); });
(void)({ const Value t6945 = c2_9566; ({ const Value t6946[] = {add(X_9591, Value(0.22)), add(h4_9592, Value(0.3))}; invoke(t6945, NM(62), SITE(4524), t6946, uint32_t(2)); }); });
(void)({ const Value t6947 = c2_9566; ({ const Value t6948[] = {add(X_9591, Value(0.4)), h4_9592}; invoke(t6947, NM(149), SITE(4525), t6948, uint32_t(2)); }); });
(void)({ const Value t6949 = c2_9566; ({ const Value t6950[] = {add(X_9591, Value(0.34)), add(h4_9592, Value(0.3))}; invoke(t6949, NM(62), SITE(4526), t6950, uint32_t(2)); }); });
(void)({ const Value t6951 = c2_9566; invoke(t6951, NM(150), SITE(4527), nullptr, uint32_t(0)); });
(void)({ const Value t6952 = c2_9566; invoke(t6952, NM(148), SITE(4528), nullptr, uint32_t(0)); });
(void)({ const Value t6953 = c2_9566; ({ const Value t6954[] = {Value((num(X_9591) - 0.02)), add(h4_9592, Value(0.36))}; invoke(t6953, NM(149), SITE(4529), t6954, uint32_t(2)); }); });
(void)({ const Value t6955 = c2_9566; ({ const Value t6956[] = {add(X_9591, Value(0.46)), add(h4_9592, Value(0.28))}; invoke(t6955, NM(62), SITE(4530), t6956, uint32_t(2)); }); });
(void)({ const Value t6957 = c2_9566; ({ const Value t6958[] = {add(X_9591, Value(0.44)), add(h4_9592, Value(0.35))}; invoke(t6957, NM(62), SITE(4531), t6958, uint32_t(2)); }); });
(void)({ const Value t6959 = c2_9566; ({ const Value t6960[] = {X_9591, add(h4_9592, Value(0.43))}; invoke(t6959, NM(62), SITE(4532), t6960, uint32_t(2)); }); });
(void)({ const Value t6961 = c2_9566; invoke(t6961, NM(158), SITE(4533), nullptr, uint32_t(0)); });
(void)({ const Value t6962 = c2_9566; invoke(t6962, NM(74), SITE(4534), nullptr, uint32_t(0)); });
(void)({ const Value t6963 = c2_9566; invoke(t6963, NM(150), SITE(4535), nullptr, uint32_t(0)); });
}
}
Value seat3_9580 = (truthy(art2_9574) ? get(art2_9574, NM(649), SITE(4536)) : made(SHAPE(74), {({ const Value t6967 = ({ Value t6965; t6965 = ({ const Value t6966 = get(q2_9577, NM(649), SITE(4537)); if (t6966.none()) goto L6964; element(t6966, 0.0); }); L6964: t6965; }); !t6967.none() ? t6967 : Value(0.0); }), ({ const Value t6971 = ({ Value t6969; t6969 = ({ const Value t6970 = get(q2_9577, NM(649), SITE(4538)); if (t6970.none()) goto L6968; element(t6970, 1.0); }); L6968: t6969; }); !t6971.none() ? t6971 : Value(1.0); })}));
if ((less(get(o_9567, NM(656), SITE(4539)), Value(0.0), 1) && !({ Value t6972 = get(o_9567, NM(88), SITE(4540)); isIn(t6972, G.RIDER_601); }))) {
{
(void)({ const Value t6973 = line8_9575; set(c2_9566, NM(146), t6973, SITE(4541)); t6973; });
(void)({ const double t6974 = 0.075; set(c2_9566, NM(147), Value(t6974), SITE(4542)); t6974; });
(void)({ const Value t6975 = c2_9566; invoke(t6975, NM(148), SITE(4543), nullptr, uint32_t(0)); });
(void)({ const Value t6976 = c2_9566; ({ const Value t6977[] = {add(get(seat3_9580, NM(0), SITE(4544)), Value(0.16)), Value((num(get(seat3_9580, NM(33), SITE(4545))) - 0.02))}; invoke(t6976, NM(149), SITE(4546), t6977, uint32_t(2)); }); });
(void)({ const Value t6978 = c2_9566; ({ const Value t6979[] = {add(get(seat3_9580, NM(0), SITE(4547)), Value(0.34)), add(get(seat3_9580, NM(33), SITE(4548)), Value(0.2))}; invoke(t6978, NM(62), SITE(4549), t6979, uint32_t(2)); }); });
(void)({ const Value t6980 = c2_9566; ({ const Value t6981[] = {({ Value t6982 = add(get(seat3_9580, NM(0), SITE(4550)), Value(0.36)); add(t6982, Value((0.09 * std::sin((num(time_9573) * 9.0))))); }), add(get(seat3_9580, NM(33), SITE(4551)), Value(0.5))}; invoke(t6980, NM(62), SITE(4552), t6981, uint32_t(2)); }); });
(void)({ const Value t6983 = c2_9566; invoke(t6983, NM(150), SITE(4553), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t6988 = ({ const Value t6984 = get(o_9567, NM(679), SITE(4554)); !truthy(t6984) ? t6984 : get(o_9567, NM(26), SITE(4555)); }); !truthy(t6988) ? t6988 : ({ Value t6986; t6986 = ({ const Value t6987 = q2_9577; if (t6987.none()) goto L6985; get(t6987, NM(251), SITE(4556)); }); L6985: t6986; }); }))) {
{
const Value t6989 = listOf(get(q2_9577, NM(251), SITE(4557))); Value x02_9593 = element(t6989, 0.0); Value x12_9594 = element(t6989, 1.0); Value h4_9595 = element(t6989, 2.0); Value b_9596 = ({ Value t6990 = get(o_9567, NM(26), SITE(4558)); f569(t6990, time_9573, get(o_9567, NM(1), SITE(4559))); }); Value C22_9597 = ({ Value t6991 = G.COLS_628; element(t6991, get(o_9567, NM(26), SITE(4560))); }); double l_9598 = ((num(x12_9594) - num(x02_9593)) / 2.0); double k_9599 = Jmax(1.0, (1.4 / (l_9598 * m3_9570)));
{ double i_9600 = 0.0;
for (; (i_9600 < 2.0); (i_9600 = (i_9600 + 1.0))) {
{
Value X_9601 = add(add(x02_9593, Value((i_9600 * l_9598))), Value((l_9598 / 2.0)));
(void)({ const Value t6994 = ({ const Value t6993[] = {element(C22_9597, i_9600), Value((0.3 + (0.7 * num(element(b_9596, i_9600)))))}; call(G.rgba_629, undefined, t6993, uint32_t(2)); }); set(c2_9566, NM(49), t6994, SITE(4561)); t6994; });
(void)({ const Value t6995 = c2_9566; ({ const Value t6996[] = {Value((num(X_9601) - ((l_9598 * 0.46) * k_9599))), Value((num(h4_9595) - 0.02)), Value(((l_9598 * 0.92) * k_9599)), Value(0.11)}; invoke(t6995, NM(73), SITE(4562), t6996, uint32_t(4)); }); });
if (less(element(b_9596, i_9600), Value(0.05), 1)) {
{
(void)({ const Value t6998 = ({ const Value t6997[] = {listed({Value(255.0), Value(255.0), Value(255.0)}), Value((0.85 * num(element(b_9596, i_9600))))}; call(G.rgba_629, undefined, t6997, uint32_t(2)); }); set(c2_9566, NM(49), t6998, SITE(4563)); t6998; });
(void)({ const Value t6999 = c2_9566; ({ const Value t7000[] = {Value((num(X_9601) - (l_9598 * 0.25))), add(h4_9595, Value(0.01)), Value((l_9598 * 0.5)), Value(0.05)}; invoke(t6999, NM(73), SITE(4564), t7000, uint32_t(4)); }); });
double R3_9602 = ({ double t7001 = (0.5 + (1.1 * num(dark4_9572))); (t7001 * (0.6 + (0.4 * num(element(b_9596, i_9600))))); }); Value g_9603 = ({ const Value t7002 = c2_9566; ({ const Value t7003[] = {X_9601, add(h4_9595, Value(0.04)), Value(0.0), X_9601, add(h4_9595, Value(0.04)), Value(R3_9602)}; invoke(t7002, NM(282), SITE(4565), t7003, uint32_t(6)); }); });
(void)({ const Value t7004 = g_9603; ({ const Value t7005[] = {Value(0.0), ({ const Value t7006[] = {element(C22_9597, i_9600), Value(({ double t7007 = (0.35 + (0.35 * num(dark4_9572))); (t7007 * num(element(b_9596, i_9600))); }))}; call(G.rgba_629, undefined, t7006, uint32_t(2)); })}; invoke(t7004, NM(68), SITE(4566), t7005, uint32_t(2)); }); });
(void)({ const Value t7008 = g_9603; ({ const Value t7009[] = {Value(1.0), ({ const Value t7010[] = {element(C22_9597, i_9600), Value(0.0)}; call(G.rgba_629, undefined, t7010, uint32_t(2)); })}; invoke(t7008, NM(68), SITE(4567), t7009, uint32_t(2)); }); });
(void)({ const Value t7011 = g_9603; set(c2_9566, NM(49), t7011, SITE(4568)); t7011; });
(void)({ const Value t7012 = c2_9566; ({ const Value t7013[] = {Value((num(X_9601) - R3_9602)), Value((num(h4_9595) - R3_9602)), Value((R3_9602 * 2.0)), Value((R3_9602 * 2.0))}; invoke(t7012, NM(73), SITE(4569), t7013, uint32_t(4)); }); });
}
}
}
} }
if (truthy(({ const Value t7015 = ({ const bool t7014 = (equal(get(o_9567, NM(26), SITE(4570)), TX(433)) && !truthy(get(o_9567, NM(636), SITE(4571)))); !t7014 ? Value(t7014) : get(q2_9577, NM(383), SITE(4572)); }); !truthy(t7015) ? t7015 : Value(less(element(b_9596, 0.0), Value(0.5), 1)); }))) {
{
(void)({ const Value t7016 = TX(403); set(c2_9566, NM(49), t7016, SITE(4573)); t7016; });
(void)({ const Value t7017 = c2_9566; ({ const Value t7018[] = {Value((num(element(get(q2_9577, NM(383), SITE(4574)), 0.0)) - (2.0 * w_9579))), Value((num(element(get(q2_9577, NM(383), SITE(4575)), 1.0)) - (2.0 * w_9579))), Value((4.0 * w_9579)), Value((4.0 * w_9579))}; invoke(t7017, NM(73), SITE(4576), t7018, uint32_t(4)); }); });
}
}
}
}
if (truthy(({ const Value t7019 = get(o_9567, NM(58), SITE(4577)); !truthy(t7019) ? t7019 : Value((Jmod(num(time_9573), 0.8) < 0.4)); }))) {
{
const Value t7020 = listOf((truthy(art2_9574) ? listed({listed({get(art2_9574, NM(171), SITE(4578)), get(get(art2_9574, NM(684), SITE(4579)), NM(33), SITE(4580))}), listed({Value((num(get(art2_9574, NM(646), SITE(4581))) - 0.06)), get(get(art2_9574, NM(685), SITE(4582)), NM(33), SITE(4583))})}) : listed({get(q2_9577, NM(171), SITE(4584)), get(q2_9577, NM(383), SITE(4585))}))); Value e0_9604 = element(t7020, 0.0); Value e1_9605 = element(t7020, 1.0);
(void)({ const Value t7021 = TX(437); set(c2_9566, NM(49), t7021, SITE(4586)); t7021; });
for (Walk t7022(listed({e0_9604, e1_9605})); t7022.next();) { const Value t7023 = listOf(t7022.now()); Value X_9606 = element(t7023, 0.0); Value Y_9607 = element(t7023, 1.0);
(void)({ const Value t7024 = c2_9566; ({ const Value t7025[] = {Value((num(X_9606) - (1.4 * w_9579))), Value(((num(Y_9607) - (1.4 * w_9579)) - 0.06)), Value((2.8 * w_9579)), Value((2.8 * w_9579))}; invoke(t7024, NM(73), SITE(4587), t7025, uint32_t(4)); }); });
}
}
}
if (truthy(get(o_9567, NM(682), SITE(4588)))) {
(void)({ Value t7026 = add(get(seat3_9580, NM(0), SITE(4589)), Value(0.62)); Value t7027 = get(seat3_9580, NM(33), SITE(4590)); f575(c2_9566, t7026, t7027, w_9579, line8_9575, tone3_9576, get(o_9567, NM(682), SITE(4591)), time_9573); });
}
(void)({ const Value t7028 = c2_9566; invoke(t7028, NM(61), SITE(4592), nullptr, uint32_t(0)); });
return undefined;
}
// sketch 22578
Value f582(Value c2_9649, Value name_9650, Value x_9651, Value y_9652, Value m3_9653, Value o_9654) { Globals& G = *now_; if (missing(o_9654)) o_9654 = Value(object()); 
Value q2_9655 = element(G.LIFE_699, name_9650);
if (!truthy(q2_9655)) {
return undefined;
}
(void)({ const Value t7157 = c2_9649; invoke(t7157, NM(54), SITE(4683), nullptr, uint32_t(0)); });
if (!looseEqual(get(o_9654, NM(701), SITE(4684)), null)) {
(void)({ const Value t7158 = c2_9649; const Value t7160 = get(t7158, NM(72), SITE(4685)); const double t7161 = (num(t7160) * num(get(o_9654, NM(701), SITE(4686)))); set(t7158, NM(72), Value(t7161), SITE(4687)); t7161; });
}
(void)({ const Value t7162 = c2_9649; ({ const Value t7163[] = {x_9651, y_9652}; invoke(t7162, NM(120), SITE(4688), t7163, uint32_t(2)); }); });
if (truthy(get(o_9654, NM(323), SITE(4689)))) {
(void)({ const Value t7164 = c2_9649; ({ const Value t7165[] = {Value((-num(get(o_9654, NM(323), SITE(4690)))))}; invoke(t7164, NM(124), SITE(4691), t7165, uint32_t(1)); }); });
}
(void)({ const Value t7166 = c2_9649; ({ const Value t7167[] = {Value((num(({ const Value t7168 = get(o_9654, NM(121), SITE(4692)); truthy(t7168) ? t7168 : Value(1.0); })) * num(m3_9653))), Value((-num(m3_9653)))}; invoke(t7166, NM(122), SITE(4693), t7167, uint32_t(2)); }); });
(void)({ const Value t7169 = TX(51); set(c2_9649, NM(125), t7169, SITE(4694)); t7169; });
(void)({ const Value t7170 = get(o_9654, NM(92), SITE(4695)); set(c2_9649, NM(146), t7170, SITE(4696)); t7170; });
(void)({ const Value t7171 = get(o_9654, NM(74), SITE(4697)); set(c2_9649, NM(49), t7171, SITE(4698)); t7171; });
double w_9656 = (num(({ const Value t7172 = get(o_9654, NM(32), SITE(4699)); truthy(t7172) ? t7172 : Value(1.1); })) / num(m3_9653));
(void)({ const double t7173 = w_9656; set(c2_9649, NM(147), Value(t7173), SITE(4700)); t7173; });
if (truthy(get(q2_9655, NM(343), SITE(4701)))) {
{
(void)({ const Value t7174 = c2_9649; ({ const Value t7175[] = {get(q2_9655, NM(343), SITE(4702))}; invoke(t7174, NM(74), SITE(4703), t7175, uint32_t(1)); }); });
(void)({ const Value t7176 = c2_9649; ({ const Value t7177[] = {get(q2_9655, NM(343), SITE(4704))}; invoke(t7176, NM(150), SITE(4705), t7177, uint32_t(1)); }); });
}
}
if (truthy(get(q2_9655, NM(330), SITE(4706)))) {
{
(void)({ const Value t7178 = c2_9649; const Value t7180 = get(t7178, NM(72), SITE(4707)); const double t7181 = (num(t7180) * 0.85); set(t7178, NM(72), Value(t7181), SITE(4708)); t7181; });
(void)({ const double t7182 = (w_9656 * 0.75); set(c2_9649, NM(147), Value(t7182), SITE(4709)); t7182; });
(void)({ const Value t7183 = c2_9649; ({ const Value t7184[] = {get(q2_9655, NM(330), SITE(4710))}; invoke(t7183, NM(150), SITE(4711), t7184, uint32_t(1)); }); });
}
}
(void)({ const Value t7185 = c2_9649; invoke(t7185, NM(61), SITE(4712), nullptr, uint32_t(0)); });
return undefined;
}
Value w582(const Call& c) { (void)c;  return Value(f582(c[0], c[1], c[2], c[3], c[4], c[5])); }
// run9 25437
Value f678(double off3_10677, double a2_10678, double b_10679, double x02_10680, double x12_10681, double lift6_10682, double f3_10656, double big3_10657) { Globals& G = *now_; 
double u_10683 = Jmod((Jmod((f3_10656 - off3_10677), 1.0) + 1.0), 1.0);
if (((u_10683 >= a2_10678) && (u_10683 < b_10679))) {
return listed({Value((num(({ const Value t10805[] = {Value(x02_10680), Value(x12_10681), Value(((u_10683 - a2_10678) / (b_10679 - a2_10678)))}; call(G.mix_25, undefined, t10805, uint32_t(3)); })) * big3_10657)), Value(0.0), Value(((u_10683 - a2_10678) / (b_10679 - a2_10678)))});
}
double v_10684 = (((u_10683 < a2_10678) ? ((u_10683 + 1.0) - b_10679) : (u_10683 - b_10679)) / ((1.0 - b_10679) + a2_10678)); double e_10685 = ((v_10684 * v_10684) * (3.0 - (2.0 * v_10684)));
return listed({Value((num(({ const Value t10806[] = {Value(x12_10681), Value(x02_10680), Value(e_10685)}; call(G.mix_25, undefined, t10806, uint32_t(3)); })) * big3_10657)), Value(((lift6_10682 * num(({ const Value t10807[] = {Value((v_10684 * num(G.PI5_768)))}; call(G.sin4_763, undefined, t10807, uint32_t(1)); }))) * big3_10657)), Value((1.0 - v_10684))});
}
// function 28357
static Sleeper g841(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_11647 = c[0]; 
Value a2_11648 = ({ const Value t13413 = S37_11647; ({ const Value t13414[] = {({ const Value t13415 = S37_11647; ({ const Value t13416[] = {TX(16), TX(897), TX(684)}; invoke(t13415, NM(896), SITE(8526), t13416, uint32_t(3)); }); }), ({ const Value t13417 = S37_11647; ({ const Value t13418[] = {TX(35), TX(32)}; invoke(t13417, NM(896), SITE(8527), t13418, uint32_t(2)); }); })}; invoke(t13413, NM(897), SITE(8528), t13414, uint32_t(2)); }); });
(void)({ const double t13419 = 1.0; set(a2_11648, NM(156), Value(t13419), SITE(8529)); t13419; });
(void)({ const Value t13420 = TX(939); set(a2_11648, NM(10), t13420, SITE(8530)); t13420; });
(void)({ const Value t13422 = ({ const Value t13421 = TX(940); set(a2_11648, NM(94), t13421, SITE(8531)); t13421; }); set(a2_11648, NM(574), t13422, SITE(8532)); t13422; });
(void)(co_await Each{({ const Value t13423 = a2_11648; ({ const Value t13424[] = {get(S37_11647, NM(0), SITE(8533)), get(S37_11647, NM(298), SITE(8534)), made(SHAPE(176), {Value(true), Value(0.9)})}; invoke(t13423, NM(895), SITE(8535), t13424, uint32_t(3)); }); })});
Value c2_11649 = ({ const Value t13425 = S37_11647; ({ const Value t13426[] = {TX(941), add(get(S37_11647, NM(0), SITE(8536)), Value(0.8)), get(S37_11647, NM(298), SITE(8537))}; invoke(t13425, NM(904), SITE(8538), t13426, uint32_t(3)); }); });
(void)({ const Value t13427 = ({ 0.0; undefined; }); set(a2_11648, NM(10), t13427, SITE(8539)); t13427; });
(void)({ const double t13428 = 0.0; set(a2_11648, NM(574), Value(t13428), SITE(8540)); t13428; });
{ double i_11650 = 0.0;
for (; (i_11650 < 5.0); (i_11650 = (i_11650 + 1.0))) {
{
(void)(co_await Each{({ const Value t13430 = a2_11648; ({ const Value t13431[] = {TX(318), Value(1.3), made(SHAPE(177), {Value(1.0), TX(825)})}; invoke(t13430, NM(899), SITE(8541), t13431, uint32_t(3)); }); })});
(void)({ const Value t13432 = S37_11647; ({ const Value t13433[] = {TX(942), Value((-20.0)), c2_11649}; invoke(t13432, NM(879), SITE(8542), t13433, uint32_t(3)); }); });
}
} }
(void)(co_await Each{({ const Value t13434 = a2_11648; ({ const Value t13435[] = {TX(697), Value(1.6)}; invoke(t13434, NM(899), SITE(8543), t13435, uint32_t(2)); }); })});
(void)({ const bool t13436 = true; set(c2_11649, NM(905), Value(t13436), SITE(8544)); t13436; });
(void)(co_await Each{({ const Value t13437 = a2_11648; ({ const Value t13438[] = {Value(6.0)}; invoke(t13437, NM(474), SITE(8545), t13438, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t13439 = a2_11648; ({ const Value t13440[] = {TX(773), Value(2.0)}; invoke(t13439, NM(899), SITE(8546), t13440, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t13441 = a2_11648; invoke(t13441, NM(901), SITE(8547), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w841(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g841(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28400
static Sleeper g848(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_11662 = c[0]; 
const Value t13512 = listOf(({ const Value t13511[] = {S37_11662, listed({TX(684), TX(690), TX(16)}), Value(2.0)}; call(G.group_943, undefined, t13511, uint32_t(3)); })); Value a2_11663 = element(t13512, 0.0); Value b_11664 = element(t13512, 1.0);
(void)(co_await Each{({ const Value t13513 = S37_11662; ({ const Value t13514[] = {({ const Value t13515 = a2_11663; ({ const Value t13516[] = {add(get(S37_11662, NM(0), SITE(8591)), Value(0.5)), get(S37_11662, NM(298), SITE(8592))}; invoke(t13515, NM(895), SITE(8593), t13516, uint32_t(2)); }); }), ({ const Value t13517 = b_11664; ({ const Value t13518[] = {Value((num(get(S37_11662, NM(0), SITE(8594))) - 0.5)), get(S37_11662, NM(298), SITE(8595))}; invoke(t13517, NM(895), SITE(8596), t13518, uint32_t(2)); }); })}; invoke(t13513, NM(396), SITE(8597), t13514, uint32_t(2)); }); })});
(void)({ const double t13519 = (-1.0); set(a2_11663, NM(121), Value(t13519), SITE(8598)); t13519; });
(void)({ const double t13520 = 1.0; set(b_11664, NM(121), Value(t13520), SITE(8599)); t13520; });
(void)({ const Value t13521 = S37_11662; ({ const Value t13522[] = {TX(942), Value((-20.0)), a2_11663}; invoke(t13521, NM(879), SITE(8600), t13522, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t13523 = S37_11662; ({ const Value t13524[] = {({ const Value t13525 = a2_11663; ({ const Value t13526[] = {TX(946), Value(1.0), made(SHAPE(94), {TX(713)})}; invoke(t13525, NM(899), SITE(8601), t13526, uint32_t(3)); }); }), ({ const Value t13527 = b_11664; ({ const Value t13528[] = {TX(946), Value(1.0), made(SHAPE(94), {TX(713)})}; invoke(t13527, NM(899), SITE(8602), t13528, uint32_t(3)); }); })}; invoke(t13523, NM(396), SITE(8603), t13524, uint32_t(2)); }); })});
{ double i_11665 = 0.0;
for (; (i_11665 < 4.0); (i_11665 = (i_11665 + 1.0))) {
{
(void)(co_await Each{({ const Value t13530 = S37_11662; ({ const Value t13531[] = {({ const Value t13532 = a2_11663; ({ const Value t13533[] = {(truthy(double(i32(i_11665) & i32(1.0))) ? TX(742) : TX(686)), ({ const Value t13534 = S37_11662; ({ const Value t13535[] = {Value(3.0), Value(6.0)}; invoke(t13534, NM(304), SITE(8604), t13535, uint32_t(2)); }); }), made(SHAPE(94), {TX(713)})}; invoke(t13532, NM(899), SITE(8605), t13533, uint32_t(3)); }); }), ({ const Value t13536 = b_11664; ({ const Value t13537[] = {(truthy(double(i32(i_11665) & i32(1.0))) ? TX(686) : TX(215)), ({ const Value t13538 = S37_11662; ({ const Value t13539[] = {Value(3.0), Value(6.0)}; invoke(t13538, NM(304), SITE(8606), t13539, uint32_t(2)); }); }), made(SHAPE(94), {TX(713)})}; invoke(t13536, NM(899), SITE(8607), t13537, uint32_t(3)); }); })}; invoke(t13530, NM(396), SITE(8608), t13531, uint32_t(2)); }); })});
if (truthy(({ const Value t13540 = S37_11662; ({ const Value t13541[] = {Value(0.4)}; invoke(t13540, NM(702), SITE(8609), t13541, uint32_t(1)); }); }))) {
(void)({ const Value t13542 = S37_11662; ({ const Value t13543[] = {TX(743), Value((-20.0)), a2_11663}; invoke(t13542, NM(879), SITE(8610), t13543, uint32_t(3)); }); });
}
}
} }
(void)(co_await Each{({ const Value t13544 = a2_11663; ({ const Value t13545[] = {TX(686), Value(3.0), made(SHAPE(94), {TX(713)})}; invoke(t13544, NM(899), SITE(8611), t13545, uint32_t(3)); }); })});
(void)({ const Value t13546 = S37_11662; ({ const Value t13547[] = {TX(947), Value((-20.0)), a2_11663}; invoke(t13546, NM(879), SITE(8612), t13547, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t13548 = S37_11662; ({ const Value t13549[] = {({ const Value t13550 = a2_11663; ({ const Value t13551[] = {Value(1.0)}; invoke(t13550, NM(901), SITE(8613), t13551, uint32_t(1)); }); }), ({ const Value t13552 = b_11664; ({ const Value t13553[] = {Value((-1.0))}; invoke(t13552, NM(901), SITE(8614), t13553, uint32_t(1)); }); })}; invoke(t13548, NM(396), SITE(8615), t13549, uint32_t(2)); }); })});
co_return undefined;
}
Value w848(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g848(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28695
Value w907(const Call& c) { (void)c;   const Value S37_11779 = c.fn->held_()[0];  Value b_11782 = c[0]; Value i_11783 = c[1]; 
return ({ const Value t14188 = b_11782; ({ const Value t14189[] = {({ Value t14190 = add(get(S37_11779, NM(0), SITE(9036)), Value(1.2)); add(t14190, Value((num(i_11783) * 0.7))); }), get(S37_11779, NM(298), SITE(9037)), made(SHAPE(181), {Value(true)})}; invoke(t14188, NM(895), SITE(9038), t14189, uint32_t(3)); }); });
}
// function 29332
static Sleeper g1008(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_11993 = c[0]; 
Value a2_11994 = ({ const Value t15543 = S37_11993; ({ const Value t15544[] = {TX(923), TX(35)}; invoke(t15543, NM(897), SITE(9992), t15544, uint32_t(2)); }); }); Value b_11995 = ({ const Value t15545 = S37_11993; ({ const Value t15546[] = {TX(923), TX(32)}; invoke(t15545, NM(897), SITE(9993), t15546, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t15547 = S37_11993; ({ const Value t15548[] = {({ const Value t15549 = a2_11994; ({ const Value t15550[] = {Value((num(get(S37_11993, NM(0), SITE(9994))) - 0.75)), get(S37_11993, NM(298), SITE(9995))}; invoke(t15549, NM(895), SITE(9996), t15550, uint32_t(2)); }); }), ({ const Value t15551 = b_11995; ({ const Value t15552[] = {add(get(S37_11993, NM(0), SITE(9997)), Value(0.75)), get(S37_11993, NM(298), SITE(9998))}; invoke(t15551, NM(895), SITE(9999), t15552, uint32_t(2)); }); })}; invoke(t15547, NM(396), SITE(10000), t15548, uint32_t(2)); }); })});
(void)({ const double t15553 = 1.0; set(a2_11994, NM(121), Value(t15553), SITE(10001)); t15553; });
(void)({ const double t15554 = (-1.0); set(b_11995, NM(121), Value(t15554), SITE(10002)); t15554; });
{ double i_11996 = 0.0;
for (; (i_11996 < 2.0); (i_11996 = (i_11996 + 1.0))) {
(void)(co_await Each{({ const Value t15556 = S37_11993; ({ const Value t15557[] = {({ const Value t15558 = a2_11994; ({ const Value t15559[] = {TX(919), Value(3.4)}; invoke(t15558, NM(899), SITE(10003), t15559, uint32_t(2)); }); }), ({ const Value t15560 = b_11995; ({ const Value t15561[] = {TX(919), Value(3.4)}; invoke(t15560, NM(899), SITE(10004), t15561, uint32_t(2)); }); })}; invoke(t15556, NM(396), SITE(10005), t15557, uint32_t(2)); }); })});
} }
(void)(co_await Each{({ const Value t15562 = a2_11994; ({ const Value t15563[] = {TX(930), Value(1.6), made(SHAPE(94), {TX(704)})}; invoke(t15562, NM(899), SITE(10006), t15563, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t15564[] = {S37_11993, a2_11994, b_11995, ({ const Value t15565 = S37_11993; ({ const Value t15566[] = {Value(8.0), Value(14.0)}; invoke(t15565, NM(304), SITE(10007), t15566, uint32_t(2)); }); })}; call(G.chat_5344, undefined, t15564, uint32_t(4)); })});
(void)(co_await Each{({ const Value t15567 = S37_11993; ({ const Value t15568[] = {({ const Value t15569 = a2_11994; ({ const Value t15570[] = {TX(919), Value(3.4)}; invoke(t15569, NM(899), SITE(10008), t15570, uint32_t(2)); }); }), ({ const Value t15571 = b_11995; ({ const Value t15572[] = {TX(919), Value(3.4)}; invoke(t15571, NM(899), SITE(10009), t15572, uint32_t(2)); }); })}; invoke(t15567, NM(396), SITE(10010), t15568, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15573 = S37_11993; ({ const Value t15574[] = {({ const Value t15575 = a2_11994; ({ const Value t15576[] = {Value((-1.0))}; invoke(t15575, NM(901), SITE(10011), t15576, uint32_t(1)); }); }), ({ const Value t15577 = b_11995; ({ const Value t15578[] = {Value(1.0)}; invoke(t15577, NM(901), SITE(10012), t15578, uint32_t(1)); }); })}; invoke(t15573, NM(396), SITE(10013), t15574, uint32_t(2)); }); })});
co_return undefined;
}
Value w1008(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1008(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// takeAway 29481
static Sleeper g1032(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12045 = c[0]; Value c2_12046 = c[1]; Value l_12047 = c[2]; Value v_12048 = c[3]; 
(void)(co_await Each{({ const Value t15844 = S37_12045; ({ Arr* t15845 = array(2); spread(t15845, ({ const Value t15846 = l_12047; ({ const Value t15847[] = {Value(function(w1033, "", 2, {S37_12045, v_12048}, 2))}; invoke(t15846, NM(41), SITE(10179), t15847, uint32_t(1)); }); })); t15845->push(({ const Value t15848 = Value(function(w1035, "", 0, {c2_12046, v_12048}, 0)); call(t15848, undefined, nullptr, uint32_t(0)); })); const Value t15845r = invoke(t15844, NM(396), SITE(10180), t15845->a, uint32_t(t15845->n)); keep(t15845); t15845r; }); })});
(void)({ const Value t15849 = S37_12045; ({ const Value t15850[] = {TX(1077), Value((-12.0)), v_12048}; invoke(t15849, NM(879), SITE(10181), t15850, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15851 = c2_12046; ({ const Value t15852[] = {TX(746), Value(3.5), made(SHAPE(94), {TX(216)})}; invoke(t15851, NM(899), SITE(10182), t15852, uint32_t(3)); }); })});
(void)({ const Value t15853 = S37_12045; ({ const Value t15854[] = {TX(1078), Value((-18.0)), c2_12046}; invoke(t15853, NM(879), SITE(10183), t15854, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15855 = v_12048; ({ const Value t15856[] = {c2_12046, Value(0.2)}; invoke(t15855, NM(908), SITE(10184), t15856, uint32_t(2)); }); })});
(void)({ const Value t15857 = v_12048; invoke(t15857, NM(909), SITE(10185), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t15858 = S37_12045; ({ const Value t15859[] = {Value(1.4)}; invoke(t15858, NM(831), SITE(10186), t15859, uint32_t(1)); }); })});
if (!truthy(get(v_12048, NM(26), SITE(10187)))) {
(void)({ const Value t15861 = ({ const Value t15860[] = {S37_12045, TX(1073), v_12048, made(SHAPE(205), {Value(1.5)})}; call(G.ride2_947, undefined, t15860, uint32_t(4)); }); set(v_12048, NM(26), t15861, SITE(10188)); t15861; });
}
(void)({ const Value t15862 = S37_12045; ({ const Value t15863[] = {TX(748), Value((-12.0)), v_12048}; invoke(t15862, NM(879), SITE(10189), t15863, uint32_t(3)); }); });
(void)({ const Value t15864 = v_12048; invoke(t15864, NM(910), SITE(10190), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1032(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1032(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29955
Value w1101(const Call& c) { Globals& G = *now_; (void)c;   const Value D9_12177 = c.fn->held_()[0]; const Value n3_12181 = c.fn->held_()[1];  Value a2_12201 = c[0]; Value i_12202 = c[1]; 
(void)({ const bool t17071 = false; set(a2_12201, NM(928), Value(t17071), SITE(10996)); t17071; });
(void)({ const double t17072 = (num(D9_12177) - (num(i_12202) * 0.6)); set(a2_12201, NM(0), Value(t17072), SITE(10997)); t17072; });
(void)({ const Value t17073 = get(G.Z_961, NM(93), SITE(10998)); set(a2_12201, NM(298), t17073, SITE(10999)); t17073; });
(void)({ const Value t17075 = (truthy(({ const Value t17074 = i_12202; truthy(t17074) ? t17074 : Value(equal(n3_12181, Value(1.0))); })) ? TX(1153) : TX(1149)); set(a2_12201, NM(10), t17075, SITE(11000)); t17075; });
(void)({ const double t17076 = (-1.0); set(a2_12201, NM(121), Value(t17076), SITE(11001)); t17076; });
return undefined;
}
// function 30669
static Sleeper g1172(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_12351 = c[0]; 
Value l_12352 = ({ const Value t18431[] = {S37_12351, TX(684), Value(3.0)}; call(G.group2_946, undefined, t18431, uint32_t(3)); }); Value f3_12353 = ({ const Value t18432 = S37_12351; ({ const Value t18433[] = {TX(387), get(S37_12351, NM(0), SITE(11966)), get(S37_12351, NM(298), SITE(11967))}; invoke(t18432, NM(904), SITE(11968), t18433, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18434 = S37_12351; ({ Arr* t18435 = array(1); spread(t18435, ({ const Value t18436 = l_12352; ({ const Value t18437[] = {Value(function(w1173, "", 2, {S37_12351}, 2))}; invoke(t18436, NM(41), SITE(11969), t18437, uint32_t(1)); }); })); const Value t18435r = invoke(t18434, NM(396), SITE(11970), t18435->a, uint32_t(t18435->n)); keep(t18435); t18435r; }); })});
(void)(co_await Each{({ const Value t18438 = S37_12351; ({ Arr* t18439 = array(1); spread(t18439, ({ const Value t18440 = l_12352; ({ const Value t18441[] = {Value(function(w1174, "", 1, {}, 2))}; invoke(t18440, NM(41), SITE(11971), t18441, uint32_t(1)); }); })); const Value t18439r = invoke(t18438, NM(396), SITE(11972), t18439->a, uint32_t(t18439->n)); keep(t18439); t18439r; }); })});
double t_12354 = 0.0;
(void)({ const Value t18442 = S37_12351; ({ const Value t18443[] = {TX(1141), Value((-12.0)), f3_12353}; invoke(t18442, NM(879), SITE(11973), t18443, uint32_t(3)); }); });
while ((t_12354 < 1.0)) {
{
(void)(t_12354 = ({ double t18444 = t_12354; (t18444 + (num((co_await Rest{undefined})) / 6.0)); }));
(void)({ const double t18446 = ({ double t18445 = (11.0 * t_12354); (t18445 * t_12354); }); set(f3_12353, NM(104), Value(t18446), SITE(11974)); t18446; });
(void)({ const Value t18447 = l_12352; ({ const Value t18448[] = {Value(function(w1175, "", 1, {}, 2))}; invoke(t18447, NM(12), SITE(11975), t18448, uint32_t(1)); }); });
}
}
(void)({ const bool t18449 = true; set(f3_12353, NM(905), Value(t18449), SITE(11976)); t18449; });
(void)(co_await Each{({ const Value t18450 = S37_12351; ({ const Value t18451[] = {({ const Value t18452 = element(l_12352, 0.0); ({ const Value t18453[] = {TX(937), Value(2.0)}; invoke(t18452, NM(899), SITE(11977), t18453, uint32_t(2)); }); }), ({ const Value t18454 = element(l_12352, 1.0); ({ const Value t18455[] = {TX(803), Value(2.0)}; invoke(t18454, NM(899), SITE(11978), t18455, uint32_t(2)); }); }), ({ const Value t18456 = element(l_12352, 2.0); ({ const Value t18457[] = {TX(742), Value(2.0)}; invoke(t18456, NM(899), SITE(11979), t18457, uint32_t(2)); }); })}; invoke(t18450, NM(396), SITE(11980), t18451, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18458 = S37_12351; ({ Arr* t18459 = array(1); spread(t18459, ({ const Value t18460 = l_12352; ({ const Value t18461[] = {Value(function(w1176, "", 1, {}, 2))}; invoke(t18460, NM(41), SITE(11981), t18461, uint32_t(1)); }); })); const Value t18459r = invoke(t18458, NM(396), SITE(11982), t18459->a, uint32_t(t18459->n)); keep(t18459); t18459r; }); })});
co_return undefined;
}
Value w1172(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1172(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31142
Value w1231(const Call& c) { (void)c;   const Value b_12501 = c.fn->held_()[0];  Value a2_12511 = c[0]; Value i_12512 = c[1]; 
(void)({ Value t19364 = element(b_12501, i_12512); ({ const Value t19363 = ({ Value t19362 = get(a2_12511, NM(0), SITE(12526)); add(t19362, Value((num(get(a2_12511, NM(121), SITE(12527))) * 0.5))); }); set(t19364, NM(0), t19363, SITE(12528)); t19363; }); });
(void)({ Value t19366 = element(b_12501, i_12512); ({ const Value t19365 = get(a2_12511, NM(121), SITE(12529)); set(t19366, NM(121), t19365, SITE(12530)); t19365; }); });
return undefined;
}
// function 33488
Value w1368(const Call& c) { (void)c;   const Value S37_12962 = c.fn->held_()[0];  Value a2_12966 = c[0]; Value i_12967 = c[1]; 
return ({ const Value t22256 = a2_12966; ({ const Value t22257[] = {add(Value((num(get(S37_12962, NM(0), SITE(14407))) - 2.2)), i_12967), get(S37_12962, NM(298), SITE(14408))}; invoke(t22256, NM(895), SITE(14409), t22257, uint32_t(2)); }); });
}
// function 34888
Value w1423(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_13190 = c.fn->held_()[0];  Value x2_13197 = c[0]; 
return ({ const Value t22896[] = {Value((1.5 - (num(({ const Value t22897[] = {Value((num(get(a2_13190, NM(0), SITE(14890))) - num(x2_13197)))}; call(G.abs7_998, undefined, t22897, uint32_t(1)); })) / 6.0)))}; call(G.clamp6_1002, undefined, t22896, uint32_t(1)); });
}
// function 36927
Value w1455(const Call& c) { (void)c;     Value f3_13427 = c[0]; 
return ({ const Value t23606 = get(f3_13427, NM(372), SITE(15602)); ({ const Value t23607[] = {Value(function(w1456, "", 1, {f3_13427}, 2))}; invoke(t23606, NM(41), SITE(15603), t23607, uint32_t(1)); }); });
}
// curve6 41027
Value f1510(Value pts3_13988, Value loop2_13989, Value go4_13938, Value p_13928) { 
Value n3_13990 = lengthOf(pts3_13988, SITE(16178));
if (!truthy(n3_13990)) {
return undefined;
}
Value m3_13992 = (truthy(loop2_13989) ? n3_13990 : Value((num(n3_13990) - 1.0)));

Value s2_13994 = element(pts3_13988, 0.0);
if (truthy(({ const Value t24610 = loop2_13989; !truthy(t24610) ? t24610 : get(s2_13994, NM(313), SITE(16179)); }))) {
{
Value e_14002 = f1511((num(n3_13990) - 1.0), loop2_13989, pts3_13988, n3_13990); double f3_14003 = ({ double t24613 = ({ Value t24611 = get(s2_13994, NM(33), SITE(16180)); (num(t24611) - num(get(e_14002, NM(33), SITE(16181)))); }); std::atan2(t24613, ({ Value t24612 = get(s2_13994, NM(0), SITE(16182)); (num(t24612) - num(get(e_14002, NM(0), SITE(16183)))); })); }); double g_14004 = (({ double t24616 = ({ Value t24614 = get(f1511(1.0, loop2_13989, pts3_13988, n3_13990), NM(33), SITE(16184)); (num(t24614) - num(get(s2_13994, NM(33), SITE(16185)))); }); std::atan2(t24616, ({ Value t24615 = get(f1511(1.0, loop2_13989, pts3_13988, n3_13990), NM(0), SITE(16186)); (num(t24615) - num(get(s2_13994, NM(0), SITE(16187)))); })); }) - f3_14003);
(void)({ Arr* t24617 = array(1); spread(t24617, ({ Value t24626 = f1511(1.0, loop2_13989, pts3_13988, n3_13990); f1512(s2_13994, t24626, ({ double t24624 = (num(get(s2_13994, NM(313), SITE(16188))) * std::fabs(std::tan((std::atan2(std::sin(g_14004), std::cos(g_14004)) / 2.0)))); double t24625 = (0.5 * ({ double t24620 = ({ Value t24618 = get(f1511(1.0, loop2_13989, pts3_13988, n3_13990), NM(0), SITE(16189)); (num(t24618) - num(get(s2_13994, NM(0), SITE(16190)))); }); Jhypot(t24620, ({ Value t24619 = get(f1511(1.0, loop2_13989, pts3_13988, n3_13990), NM(33), SITE(16191)); (num(t24619) - num(get(s2_13994, NM(33), SITE(16192)))); })); })); Jmin(Jmin(t24624, t24625), (0.5 * ({ double t24623 = ({ Value t24621 = get(e_14002, NM(0), SITE(16193)); (num(t24621) - num(get(s2_13994, NM(0), SITE(16194)))); }); Jhypot(t24623, ({ Value t24622 = get(e_14002, NM(33), SITE(16195)); (num(t24622) - num(get(s2_13994, NM(33), SITE(16196)))); })); }))); })); })); const Value t24617r = call(go4_13938, undefined, t24617->a, uint32_t(t24617->n)); keep(t24617); t24617r; });
}
} else {
(void)({ const Value t24627[] = {get(s2_13994, NM(0), SITE(16197)), get(s2_13994, NM(33), SITE(16198))}; call(go4_13938, undefined, t24627, uint32_t(2)); });
}
double i_13995 = 0.0;
if (truthy(({ const Value t24631 = ({ const Value t24628 = loop2_13989; !truthy(t24628) ? t24628 : Value(!truthy(get(s2_13994, NM(127), SITE(16199)))); }); !truthy(t24631) ? t24631 : Value(!truthy(({ const Value t24629 = pts3_13988; ({ const Value t24630[] = {Value(function(w1513, "", 1, {}, 2))}; invoke(t24629, NM(8), SITE(16200), t24630, uint32_t(1)); }); }))); }))) {
{
(void)f1503(p_13928, ({ Arr* t24632 = array(2); spread(t24632, pts3_13988); t24632->push(s2_13994); Value{t24632}; }), Value(true));
return undefined;
}
}
if (truthy(({ const Value t24633 = loop2_13989; !truthy(t24633) ? t24633 : Value(!truthy(get(s2_13994, NM(127), SITE(16201)))); }))) {
{
while (!truthy(get(element(pts3_13988, i_13995), NM(127), SITE(16202)))) {
(i_13995 = (i_13995 + 1.0));
}
(void)({ const Value t24634 = p_13928; ({ const Value t24635[] = {get(element(pts3_13988, i_13995), NM(0), SITE(16203)), get(element(pts3_13988, i_13995), NM(33), SITE(16204))}; invoke(t24634, NM(149), SITE(16205), t24635, uint32_t(2)); }); });
}
}
{ Value e_14006 = add(Value(i_13995), m3_13992);
for (; less(Value(i_13995), e_14006, 0); ) {
{
Value a2_14007 = f1511(i_13995, loop2_13989, pts3_13988, n3_13990); Value b_14008 = f1511((i_13995 + 1.0), loop2_13989, pts3_13988, n3_13990); Value nxt_14009 = (truthy(({ const Value t24637 = loop2_13989; truthy(t24637) ? t24637 : Value(less(Value((i_13995 + 2.0)), n3_13990, 0)); })) ? f1511((i_13995 + 2.0), loop2_13989, pts3_13988, n3_13990) : null);
if (truthy(get(b_14008, NM(343), SITE(16206)))) {
{
(void)f1504(p_13928, a2_14007, b_14008);
(i_13995 = (i_13995 + 1.0));
continue;
}
}
if (truthy(({ const Value t24638 = get(a2_14007, NM(127), SITE(16207)); !truthy(t24638) ? t24638 : get(b_14008, NM(127), SITE(16208)); }))) {
{
if (truthy(({ const Value t24639 = get(b_14008, NM(313), SITE(16209)); !truthy(t24639) ? t24639 : nxt_14009; }))) {
{
double f3_14011 = ({ double t24642 = ({ Value t24640 = get(b_14008, NM(33), SITE(16210)); (num(t24640) - num(get(a2_14007, NM(33), SITE(16211)))); }); std::atan2(t24642, ({ Value t24641 = get(b_14008, NM(0), SITE(16212)); (num(t24641) - num(get(a2_14007, NM(0), SITE(16213)))); })); });
double g_14012 = (({ double t24645 = ({ Value t24643 = get(nxt_14009, NM(33), SITE(16214)); (num(t24643) - num(get(b_14008, NM(33), SITE(16215)))); }); std::atan2(t24645, ({ Value t24644 = get(nxt_14009, NM(0), SITE(16216)); (num(t24644) - num(get(b_14008, NM(0), SITE(16217)))); })); }) - f3_14011);
(void)(g_14012 = ({ double t24646 = std::sin(g_14012); std::atan2(t24646, std::cos(g_14012)); }));
double m4_14013 = ({ double t24654 = ({ Value t24647 = get(b_14008, NM(313), SITE(16218)); (num(t24647) * std::fabs(std::tan((g_14012 / 2.0)))); }); double t24655 = (0.5 * ({ double t24650 = ({ Value t24648 = get(b_14008, NM(0), SITE(16219)); (num(t24648) - num(get(a2_14007, NM(0), SITE(16220)))); }); Jhypot(t24650, ({ Value t24649 = get(b_14008, NM(33), SITE(16221)); (num(t24649) - num(get(a2_14007, NM(33), SITE(16222)))); })); })); Jmin(Jmin(t24654, t24655), (0.5 * ({ double t24653 = ({ Value t24651 = get(nxt_14009, NM(0), SITE(16223)); (num(t24651) - num(get(b_14008, NM(0), SITE(16224)))); }); Jhypot(t24653, ({ Value t24652 = get(nxt_14009, NM(33), SITE(16225)); (num(t24652) - num(get(b_14008, NM(33), SITE(16226)))); })); }))); }); const Value t24656 = listOf(f1512(b_14008, a2_14007, m4_14013)); Value x_14014 = element(t24656, 0.0); Value y_14015 = element(t24656, 1.0); const Value t24657 = listOf(f1512(b_14008, nxt_14009, m4_14013)); Value u_14016 = element(t24657, 0.0); Value v_14017 = element(t24657, 1.0);
(void)({ const Value t24658 = p_13928; ({ const Value t24659[] = {x_14014, y_14015}; invoke(t24658, NM(62), SITE(16227), t24659, uint32_t(2)); }); });
(void)({ Value t24660 = made(SHAPE(74), {x_14014, y_14015}); f1504(p_13928, t24660, made(SHAPE(289), {u_14016, v_14017, Value(std::tan((g_14012 / 4.0)))})); });
}
} else {
(void)({ const Value t24661 = p_13928; ({ const Value t24662[] = {get(b_14008, NM(0), SITE(16228)), get(b_14008, NM(33), SITE(16229))}; invoke(t24661, NM(62), SITE(16230), t24662, uint32_t(2)); }); });
}
(i_13995 = (i_13995 + 1.0));
continue;
}
}
Value run10_14010 = listed({a2_14007});
do {
(void)({ const Value t24663 = run10_14010; ({ const Value t24664[] = {f1511((i_13995 = (i_13995 + 1.0)), loop2_13989, pts3_13988, n3_13990)}; invoke(t24663, NM(5), SITE(16231), t24664, uint32_t(1)); }); });
} while ((less(Value(i_13995), e_14006, 0) && !truthy(get(f1511(i_13995, loop2_13989, pts3_13988, n3_13990), NM(127), SITE(16232)))));
(void)f1503(p_13928, run10_14010, undefined);
}
} }
return undefined;
}
// function 41834
Value w1593(const Call& c) { (void)c;   const Value g_14499 = c.fn->held_()[0]; const Value l_14500 = c.fn->held_()[1]; const Value tone3_14347 = c.fn->held_()[2];  Value h4_14501 = c[0]; Value n3_14502 = c[1]; 
return ({ const Value t25818 = g_14499; ({ const Value t25819[] = {Value((num(n3_14502) / (num(lengthOf(l_14500, SITE(17077))) - 1.0))), ({ const Value t25820[] = {h4_14501}; call(tone3_14347, undefined, t25820, uint32_t(1)); })}; invoke(t25818, NM(68), SITE(17078), t25819, uint32_t(2)); }); });
}
// function 42370
Value w1614(const Call& c) { (void)c;   const Value g_14629 = c.fn->held_()[0]; const Value S37_14628 = c.fn->held_()[1]; const Value tone3_14347 = c.fn->held_()[2];  Value h4_14630 = c[0]; Value n3_14631 = c[1]; 
return ({ const Value t26461 = g_14629; ({ const Value t26462[] = {Value((num(n3_14631) / (num(lengthOf(S37_14628, SITE(17562))) - 1.0))), ({ const Value t26463[] = {h4_14630}; call(tone3_14347, undefined, t26463, uint32_t(1)); })}; invoke(t26461, NM(68), SITE(17563), t26462, uint32_t(2)); }); });
}
// function 43053
Value w1656(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_14759 = c.fn->held_()[0]; const Value c2_14738 = c.fn->held_()[1]; const Value m3_14749 = c.fn->held_()[2]; const Value PX_14742 = c.fn->held_()[3]; const Value z_14748 = c.fn->held_()[4]; const Value PY_14743 = c.fn->held_()[5]; const Value world_14744 = c.fn->held_()[6];  Value X_14935 = c[0]; Value t_14936 = c[1]; Value i_14937 = c[2]; 
double v_14938 = ({ double t27191 = (num(t_14936) - 0.8); (t27191 * Jpow(num(({ const Value t27190[] = {sd_14759, Value(1062.0), i_14937}; call(G.hash_28, undefined, t27190, uint32_t(3)); })), 1.6)); }); double r_14939 = (0.14 + (0.26 * num(({ const Value t27192[] = {sd_14759, Value(1063.0), i_14937}; call(G.hash_28, undefined, t27192, uint32_t(3)); })))); const Value t27193 = listOf(f1648(X_14935, Value(v_14938), PX_14742, z_14748, m3_14749, PY_14743, world_14744)); Value x_14940 = element(t27193, 0.0); Value y_14941 = element(t27193, 1.0);
{ double e_14942 = (-2.0);
for (; (e_14942 <= 2.0); (e_14942 = (e_14942 + 1.0))) {
{
(void)({ const Value t27195 = c2_14738; ({ const Value t27196[] = {add(x_14940, Value(((((e_14942 * 0.35) - 0.1) * r_14939) * num(m3_14749)))), y_14941}; invoke(t27195, NM(149), SITE(17943), t27196, uint32_t(2)); }); });
(void)({ const Value t27197 = c2_14738; ({ const Value t27198[] = {add(x_14940, Value((((e_14942 * 0.62) * r_14939) * num(m3_14749)))), Value((num(y_14941) - (((1.1 - ({ double t27199 = (0.16 * e_14942); (t27199 * e_14942); })) * r_14939) * num(m3_14749))))}; invoke(t27197, NM(62), SITE(17944), t27198, uint32_t(2)); }); });
(void)({ const Value t27200 = c2_14738; ({ const Value t27201[] = {add(x_14940, Value(((((e_14942 * 0.35) + 0.1) * r_14939) * num(m3_14749)))), y_14941}; invoke(t27200, NM(62), SITE(17945), t27201, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 43147
Value w1664(const Call& c) { Globals& G = *now_; (void)c;   const Value side7_15039 = c.fn->held_()[0]; const Value PY_14974 = c.fn->held_()[1]; const Value z_14966 = c.fn->held_()[2]; const Value z2_14967 = c.fn->held_()[3]; const Value box10_14981 = c.fn->held_()[4]; const Value right_14982 = c.fn->held_()[5]; const Value c2_14969 = c.fn->held_()[6];  Value p_15040 = c[0]; Value x_15041 = c[1]; Value y_15042 = c[2]; Value k_15043 = c[3]; 
if ((!equal(get(p_15040, NM(301), SITE(18029)), side7_15039) || less(get(p_15040, NM(470), SITE(18030)), Value(0.62), 1))) {
return undefined;
}
Value y2_15044 = ({ const Value t27320[] = {({ const Value t27321[] = {element(get(p_15040, NM(541), SITE(18031)), 0.0), z_14966}; call(PY_14974, undefined, t27321, uint32_t(2)); }), ({ const Value t27322[] = {element(get(p_15040, NM(541), SITE(18032)), 1.0), z2_14967}; call(PY_14974, undefined, t27322, uint32_t(2)); }), get(p_15040, NM(827), SITE(18033))}; call(G.mix_25, undefined, t27320, uint32_t(3)); }); double w_15045 = (num(get(p_15040, NM(746), SITE(18034))) * num(k_15043)); double h4_15046 = ({ double t27326 = ((({ double t27323 = (0.9 + (2.2 * num(get(p_15040, NM(470), SITE(18035))))); Jmin(t27323, (num(get(p_15040, NM(746), SITE(18036))) * 0.16)); }) * num(k_15043)) * 0.62); double t27327 = ((num(y_15042) - num(({ const Value t27324[] = {element(get(p_15040, NM(349), SITE(18037)), 0.0), z_14966}; call(PY_14974, undefined, t27324, uint32_t(2)); }))) / 1.35); Jmin(Jmin(t27326, t27327), ((num(y2_15044) - num(({ const Value t27325[] = {element(get(p_15040, NM(541), SITE(18038)), 0.0), z_14966}; call(PY_14974, undefined, t27325, uint32_t(2)); }))) / 1.35)); });
if (((((h4_15046 < 0.35) || ({ Value t27328 = add(x_15041, Value(w_15045)); less(t27328, get(box10_14981, NM(0), SITE(18039)), 0); })) || less(x_15041, right_14982, 1)) || (std::fabs((num(y2_15044) - num(y_15042))) > (w_15045 * 0.6)))) {
return undefined;
}

(void)({ const Value t27329 = c2_14969; ({ const Value t27330[] = {x_15041, y_15042}; invoke(t27329, NM(149), SITE(18040), t27330, uint32_t(2)); }); });
for (Walk t27331(listed({listed({Value(0.16), Value(0.62)}), listed({Value(0.38), Value((0.95 + (0.3 * num(get(p_15040, NM(470), SITE(18041))))))}), listed({Value(0.62), Value(0.7)}), listed({Value(0.84), Value(0.52)})})); t27331.next();) { const Value t27332 = listOf(t27331.now()); Value u_15049 = element(t27332, 0.0); Value v_15050 = element(t27332, 1.0);
(void)({ const Value t27333 = c2_14969; ({ const Value t27334[] = {add(x_15041, Value((num(u_15049) * w_15045))), Value(({ Value t27335 = f1665(u_15049, y_15042, y2_15044); (num(t27335) - (num(v_15050) * h4_15046)); }))}; invoke(t27333, NM(62), SITE(18042), t27334, uint32_t(2)); }); });
}
(void)({ const Value t27336 = c2_14969; ({ const Value t27337[] = {add(x_15041, Value(w_15045)), y2_15044}; invoke(t27336, NM(62), SITE(18043), t27337, uint32_t(2)); }); });
for (Walk t27338(listed({listed({Value(0.78), Value(0.5)}), listed({Value(0.5), Value((0.72 + (0.4 * num(get(p_15040, NM(470), SITE(18044))))))}), listed({Value(0.24), Value(0.5)})})); t27338.next();) { const Value t27339 = listOf(t27338.now()); Value u_15051 = element(t27339, 0.0); Value v_15052 = element(t27339, 1.0);
(void)({ const Value t27340 = c2_14969; ({ const Value t27341[] = {add(x_15041, Value((num(u_15051) * w_15045))), ({ Value t27342 = f1665(u_15051, y_15042, y2_15044); add(t27342, Value((num(v_15052) * h4_15046))); })}; invoke(t27340, NM(62), SITE(18045), t27341, uint32_t(2)); }); });
}
(void)({ const Value t27343 = c2_14969; invoke(t27343, NM(158), SITE(18046), nullptr, uint32_t(0)); });
return undefined;
}
// h4 44104
Value f1709(double e_15321, Value hash3_15272, Value sd_15277, Box* i_15315) { 
return ({ const Value t27783[] = {sd_15277, Value((1762.0 + e_15321)), i_15315->v}; call(hash3_15272, undefined, t27783, uint32_t(3)); });
}
// high4 46078
double f1808(Value e_16367, Value plane2_16346, Value r_16333, Value f3_16268, double T1_16353) { 
return (truthy(plane2_16346) ? (({ Value t29559 = get(get(e_16367, NM(702), SITE(19305)), NM(1154), SITE(19306)); (num(t29559) - num(element(get(r_16333, NM(89), SITE(19307)), 0.0))); }) * num(f3_16268)) : T1_16353);
}
// glowOver 50977
Value f1901(double sun_17599, double all6_17600, Box* c2_17167, Value box10_17168, Box* right_17198, Box* w_17172, Box* sunX_17205, Box* L2_17220) { Globals& G = *now_; 
Value g_17601 = ({ const Value t32626 = c2_17167->v; ({ const Value t32627[] = {get(box10_17168, NM(0), SITE(21207)), Value(0.0), right_17198->v, Value(0.0)}; invoke(t32626, NM(66), SITE(21208), t32627, uint32_t(4)); }); });
{ double i_17602 = 0.0;
for (; (i_17602 <= 6.0); (i_17602 = (i_17602 + 1.0))) {
{
double u_17603 = (i_17602 / 6.0); double d_17604 = ({ double t32630 = (num(({ Value t32629 = get(box10_17168, NM(0), SITE(21209)); add(t32629, Value((num(w_17172->v) * u_17603))); })) - num(sunX_17205->v)); (t32630 / (num(w_17172->v) * 0.42)); }); double n3_17605 = (std::exp(((-d_17604) * d_17604)) * num(get(L2_17220->v, NM(1296), SITE(21210))));
(void)({ const Value t32631 = g_17601; ({ const Value t32632[] = {Value(u_17603), ({ const Value t32633[] = {({ const Value t32634[] = {({ const Value t32635 = L2_17220->v; ({ const Value t32636[] = {Value(u_17603)}; invoke(t32635, NM(461), SITE(21211), t32636, uint32_t(1)); }); }), get(L2_17220->v, NM(130), SITE(21212)), Value((0.7 * n3_17605))}; call(G.mixc_1336, undefined, t32634, uint32_t(3)); }), Value(((all6_17600 * num(get(L2_17220->v, NM(712), SITE(21213)))) + (sun_17599 * n3_17605)))}; call(G.css_1335, undefined, t32633, uint32_t(2)); })}; invoke(t32631, NM(68), SITE(21214), t32632, uint32_t(2)); }); });
}
} }
return g_17601;
}
// herd 52503
Value f2010(Value q2_18447, Value name_18448, Value more7_18449, Box* L2_17220, Box* c2_17167, Box* WX_17221, Box* here3_17191, Box* time_17182, Box* s2_17190, Box* v_17177, Box* land_17185, Box* animal_17363, Box* lampK_17230, Box* glare_17235, Box* PX_17199, Box* PY_17200, Box* f3_17188, Box* dz_17180, Box* note2_17265, Value box10_17168, Box* right_17198, Value world_17169, Box* tone3_17260, Box* airy2_17258, Box* line8_17256, Box* carX_17194, Box* yh_17196, Box* H0_17193, Value st4_17170, Box* keep4_17271, Box* big3_17264, Box* turn4_17184, Box* sunX_17205, Box* view10_17201, Box* along3_17368, Box* inTunnel_17277, Box* vel_17176, Box* k_17187, Box* bot_17197, Box* X02_17295, Box* X12_17296, Box* pale2_17255, Box* white2_17214, Box* sky2_17202, Box* lamps3_17233, Box* thick_17237, Box* win3_17240, Box* hour_17236, Box* dew_17263, Box* doy_17209, Box* sunEl_17203, Box* bare6_17211, Box* autumn2_17210, Box* snow2_17212, Box* ra_17215, Box* rb_17216, Box* rt_17217, Box* RG_17181, Box* now3_17242, Box* own8_17175, Box* len_17186, Box* water5_17276, Box* seaNow_17285, Box* FARS2_17290, Box* motor_17291, Box* across2_17329, Box* frost_17250, Box* dry6_17251, Box* ground4_17253, Box* rock2_17254, Box* smear_17261, Box* ride4_17403, Box* veh_17405, Box* folk3_17361, Box* lives_17357, Box* herd_17365, Box* stroll2_17362, Box* looks_17360, Box* dust2_17366, Box* blinkOn_17367, Box* headlamp_17407, Box* near11_17303, Box* clearOf_17310, Box* kit__17267) { Globals& G = *now_; if (missing(more7_18449)) more7_18449 = Value(object()); 
const Value t35090 = q2_18447; needObject(t35090); Value r_18450 = get(t35090, NM(313), SITE(22629)); Value z_18451 = get(t35090, NM(298), SITE(22630)); double up__18452 = ((equal(name_18448, TX(1702)) || equal(name_18448, TX(1703))) ? 1.0 : (1.0 - num(({ const Value t35091[] = {get(L2_17220->v, NM(465), SITE(22631)), ({ const Value t35092[] = {Value(12.0)}; call(r_18450, undefined, t35092, uint32_t(1)); }), Value((-1.5)), Value((-5.5)), Value(1.3)}; call(G.lampAt_1371, undefined, t35091, uint32_t(5)); }))));
if ((up__18452 <= 0.0)) {
return undefined;
}
(void)({ const double t35093 = up__18452; set(c2_17167->v, NM(72), Value(t35093), SITE(22632)); t35093; });
Value k2_18453 = ({ const Value t35094 = element(G.HERD_1448, name_18448); truthy(t35094) ? t35094 : name_18448; }); bool few_18454 = (((equal(name_18448, TX(1702)) || equal(name_18448, TX(1704))) || equal(name_18448, TX(493))) || equal(name_18448, TX(1703))); Value n3_18455 = ({ const Value t35099 = get(more7_18449, NM(304), SITE(22633)); truthy(t35099) ? t35099 : Value((few_18454 ? double(i32((2.0 + (num(({ const Value t35095[] = {Value(1.0)}; call(r_18450, undefined, t35095, uint32_t(1)); })) * 4.0))) | i32(0.0)) : (equal(name_18448, TX(988)) ? double(i32((1.0 + (num(({ const Value t35096[] = {Value(1.0)}; call(r_18450, undefined, t35096, uint32_t(1)); })) * 3.0))) | i32(0.0)) : (equal(name_18448, TX(1705)) ? double(i32((5.0 + (num(({ const Value t35097[] = {Value(1.0)}; call(r_18450, undefined, t35097, uint32_t(1)); })) * 6.0))) | i32(0.0)) : double(i32((4.0 + (num(({ const Value t35098[] = {Value(1.0)}; call(r_18450, undefined, t35098, uint32_t(1)); })) * 7.0))) | i32(0.0)))))); }); Value hide_18456 = ({ const Value t35101 = ({ const Value t35100 = get(more7_18449, NM(1425), SITE(22634)); truthy(t35100) ? t35100 : element(G.HIDE_1449, name_18448); }); truthy(t35101) ? t35101 : get(G.HIDE_1449, NM(1426), SITE(22635)); }); Value wide3_18457 = ({ const Value t35102 = get(more7_18449, NM(64), SITE(22636)); truthy(t35102) ? t35102 : Value((few_18454 ? 14.0 : (equal(name_18448, TX(1705)) ? 5.0 : ((equal(name_18448, TX(1706)) || equal(name_18448, TX(1707))) ? 9.0 : 24.0)))); }); Value one7_18458 = element(hide_18456, double(i32(({ Value t35104 = ({ const Value t35103[] = {Value(2.0)}; call(r_18450, undefined, t35103, uint32_t(1)); }); (num(t35104) * num(lengthOf(hide_18456, SITE(22637)))); })) | i32(0.0))); Value base9_18459 = get(element(G.BEASTS_795, k2_18453), NM(543), SITE(22638)); Value HD_18460 = ({ const Value t35107 = WX_17221->v; !truthy(t35107) ? t35107 : ({ const Value t35105 = WX_17221->v; ({ const Value t35106[] = {here3_17191->v}; invoke(t35105, NM(1427), SITE(22639), t35106, uint32_t(1)); }); }); });
{ Box* j_18461 = box(Value(0.0));
for (bool t35108 = false;; t35108 = true) { if (t35108) { j_18461 = box(j_18461->v); (j_18461->v = Value((num(j_18461->v) + 1.0)));
 } if (!less(j_18461->v, n3_18455, 0)) break;
{
double T5_18463 = (26.0 + (30.0 * num(f2011(4.0, j_18461, q2_18447)))); double u_18464 = Jmod(({ double t35109 = (num(time_17182->v) / T5_18463); (t35109 + (num(f2011(5.0, j_18461, q2_18447)) * 2.0)); }), 2.0); double half5_18465 = Jmod(u_18464, 1.0); Value step3_18466 = ({ const Value t35110[] = {Value(half5_18465), Value(0.78), Value(0.97)}; call(G.ease_27, undefined, t35110, uint32_t(3)); }); double D__18467 = (1.1 * Jmax(0.5, num(base9_18459))); double to_18468 = ((u_18464 < 1.0) ? 1.0 : (-1.0)); double X13_18469 = (num(({ Value t35113 = ({ Value t35112 = get(q2_18447, NM(283), SITE(22640)); add(t35112, Value(({ double t35111 = (((num(f2011(0.0, j_18461, q2_18447)) - 0.5) * 2.0) * num(wide3_18457)); (t35111 * (truthy(HD_18460) ? (1.0 - (0.74 * num(get(HD_18460, NM(137), SITE(22641))))) : 1.0)); }))); }); add(t35113, Value(((num(((u_18464 < 1.0) ? step3_18466 : Value((1.0 - num(step3_18466))))) * D__18467) * 2.0))); })) - D__18467); bool walk4_18470 = ((half5_18465 > 0.78) && (half5_18465 < 0.97)); bool wary_18471 = (((few_18454 && (std::fabs((X13_18469 - num(s2_17190->v))) < 90.0)) && less(v_17177->v, Value(8.0), 1)) || ((({ double t35115 = (num(time_17182->v) - num(({ const Value t35114 = get(land_17185->v, NM(1305), SITE(22642)); !t35114.none() ? t35114 : Value((-99.0)); }))); (t35115 > (0.3 * num(f2011(0.0, j_18461, q2_18447)))); }) && ({ double t35117 = (num(time_17182->v) - num(({ const Value t35116 = get(land_17185->v, NM(1305), SITE(22643)); !t35116.none() ? t35116 : Value((-99.0)); }))); (t35117 < (4.0 + (4.0 * num(f2011(3.0, j_18461, q2_18447))))); })) && (std::fabs((X13_18469 - num(s2_17190->v))) < 130.0))); Value col_18472 = (less(f2011(6.0, j_18461, q2_18447), Value(0.65), 0) ? one7_18458 : element(hide_18456, double(i32(({ Value t35118 = f2011(7.0, j_18461, q2_18447); (num(t35118) * num(lengthOf(hide_18456, SITE(22644)))); })) | i32(0.0))));
(void)({ Value t35132 = (truthy(({ const Value t35121 = ({ const Value t35120 = j_18461->v; !truthy(t35120) ? t35120 : Value(equal(k2_18453, TX(465))); }); !truthy(t35121) ? t35121 : Value(less(f2011(8.0, j_18461, q2_18447), Value(0.16), 0)); })) ? TX(1708) : (truthy(({ const bool t35119 = equal(k2_18453, TX(1710)); !t35119 ? Value(t35119) : j_18461->v; })) ? TX(1709) : k2_18453)); f2006(t35132, Value(X13_18469), z_18451, made(SHAPE(386), {(truthy(({ const Value t35124 = ({ const Value t35123 = HD_18460; !truthy(t35123) ? t35123 : Value(({ Value t35122 = get(HD_18460, NM(137), SITE(22646)); less(t35122, Value((0.35 + (0.3 * num(f2011(12.0, j_18461, q2_18447))))), 1); })); }); !truthy(t35124) ? t35124 : Value(!walk4_18470); })) ? get(HD_18460, NM(1428), SITE(22645)) : Value((to_18468 * ((less(f2011(1.0, j_18461, q2_18447), Value(0.5), 0) && !walk4_18470) ? (-1.0) : 1.0)))), (walk4_18470 ? Value((({ double t35125 = ((num(step3_18466) * D__18467) * 2.0); (t35125 / (num(base9_18459) * 0.8)); }) * M_PI)) : ({ 0.0; undefined; })), Value(((walk4_18470 || wary_18471) ? 0.0 : ({ double t35129 = (truthy(HD_18460) ? (0.42 * num(get(HD_18460, NM(137), SITE(22647)))) : 0.0); Jmax(t35129, ({ double t35128 = (truthy(HD_18460) ? (1.0 - num(get(HD_18460, NM(137), SITE(22648)))) : 1.0); (t35128 * num(({ const Value t35126[] = {Value(std::sin(({ double t35127 = (num(time_17182->v) * (0.1 + (0.08 * num(f2011(9.0, j_18461, q2_18447))))); (t35127 + (num(f2011(3.0, j_18461, q2_18447)) * 6.0)); }))), Value((-0.35)), Value(0.1)}; call(G.ease_27, undefined, t35126, uint32_t(3)); }))); })); }))), element(col_18472, 0.0), element(col_18472, 1.0), ({ double t35130 = (num(time_17182->v) * num(add(Value(1.0), f2011(2.0, j_18461, q2_18447)))); add(Value(t35130), j_18461->v); }), ({ const Value t35131 = get(more7_18449, NM(761), SITE(22649)); !truthy(t35131) ? t35131 : Value(less(f2011(10.0, j_18461, q2_18447), Value(0.6), 0)); })}), note2_17265, c2_17167, PX_17199, box10_17168, right_17198, f3_17188, dz_17180, PY_17200, world_17169, land_17185, tone3_17260, L2_17220, airy2_17258, time_17182, line8_17256, WX_17221, here3_17191, carX_17194, s2_17190, yh_17196, H0_17193, st4_17170, keep4_17271, big3_17264, turn4_17184, sunX_17205, view10_17201, along3_17368, inTunnel_17277, v_17177, vel_17176, k_17187, bot_17197, X02_17295, X12_17296, pale2_17255, white2_17214, sky2_17202, lamps3_17233, lampK_17230, glare_17235, thick_17237, win3_17240, hour_17236, dew_17263, doy_17209, sunEl_17203, bare6_17211, autumn2_17210, snow2_17212, ra_17215, rb_17216, rt_17217, RG_17181, now3_17242, own8_17175, len_17186, water5_17276, seaNow_17285, FARS2_17290, motor_17291, across2_17329, frost_17250, dry6_17251, ground4_17253, rock2_17254, smear_17261, ride4_17403, veh_17405, folk3_17361, lives_17357, herd_17365, animal_17363, stroll2_17362, looks_17360, dust2_17366, blinkOn_17367, headlamp_17407, near11_17303, clearOf_17310, kit__17267); });
if ((equal(name_18448, TX(1702)) && ((num(lampK_17230->v) * num(glare_17235->v)) > 0.02))) {
{
const Value t35135 = listOf(listed({f2104(Value(X13_18469), z_18451, carX_17194, s2_17190, f3_17188, dz_17180), Value(f2105(({ const Value t35133 = land_17185->v; ({ const Value t35134[] = {Value(X13_18469), z_18451}; invoke(t35133, NM(6), SITE(22650), t35134, uint32_t(2)); }); }), z_18451, yh_17196, H0_17193, f3_17188, dz_17180))})); Value x12_18474 = element(t35135, 0.0); Value y12_18475 = element(t35135, 1.0); double m3_18476 = (num(f3_17188->v) / num(add(z_18451, dz_17180->v)));
(void)({ Value t35138 = c2_17167->v; ({ const Value t35137 = ({ const Value t35136[] = {listed({Value(190.0), Value(230.0), Value(170.0)}), Value(((0.9 * num(lampK_17230->v)) * num(glare_17235->v)))}; call(G.css_1335, undefined, t35136, uint32_t(2)); }); set(t35138, NM(49), t35137, SITE(22651)); t35137; }); });
(void)({ const Value t35139 = c2_17167->v; ({ const Value t35140[] = {add(x12_18474, Value((0.8 * m3_18476))), Value((num(y12_18475) - (1.5 * m3_18476))), Value(1.3), Value(1.3)}; invoke(t35139, NM(73), SITE(22652), t35140, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
Value w2010(const Call& c) { (void)c; Box* L2_17220 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* c2_17167 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* WX_17221 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* here3_17191 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* time_17182 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* s2_17190 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* v_17177 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* land_17185 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* animal_17363 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* lampK_17230 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* glare_17235 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* PX_17199 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* PY_17200 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* f3_17188 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* dz_17180 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* note2_17265 = reinterpret_cast<Box*>(c.fn->held_()[15].b); const Value box10_17168 = c.fn->held_()[16]; Box* right_17198 = reinterpret_cast<Box*>(c.fn->held_()[17].b); const Value world_17169 = c.fn->held_()[18]; Box* tone3_17260 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* airy2_17258 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* line8_17256 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* carX_17194 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_17196 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* H0_17193 = reinterpret_cast<Box*>(c.fn->held_()[24].b); const Value st4_17170 = c.fn->held_()[25]; Box* keep4_17271 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* big3_17264 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* turn4_17184 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* sunX_17205 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* view10_17201 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* along3_17368 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* inTunnel_17277 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* vel_17176 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* k_17187 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* bot_17197 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* X02_17295 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* X12_17296 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* pale2_17255 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* white2_17214 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* sky2_17202 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* lamps3_17233 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* thick_17237 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* win3_17240 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* hour_17236 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* dew_17263 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* doy_17209 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* sunEl_17203 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* bare6_17211 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* autumn2_17210 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* snow2_17212 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* ra_17215 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* rb_17216 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* rt_17217 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* RG_17181 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* now3_17242 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* own8_17175 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* len_17186 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* water5_17276 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* seaNow_17285 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* FARS2_17290 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* motor_17291 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* across2_17329 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* frost_17250 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* dry6_17251 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* ground4_17253 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* rock2_17254 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* smear_17261 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* ride4_17403 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* veh_17405 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* folk3_17361 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* lives_17357 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* herd_17365 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* stroll2_17362 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* looks_17360 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* dust2_17366 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* blinkOn_17367 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* headlamp_17407 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* near11_17303 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* clearOf_17310 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* kit__17267 = reinterpret_cast<Box*>(c.fn->held_()[80].b); return Value(f2010(c[0], c[1], c[2], L2_17220, c2_17167, WX_17221, here3_17191, time_17182, s2_17190, v_17177, land_17185, animal_17363, lampK_17230, glare_17235, PX_17199, PY_17200, f3_17188, dz_17180, note2_17265, box10_17168, right_17198, world_17169, tone3_17260, airy2_17258, line8_17256, carX_17194, yh_17196, H0_17193, st4_17170, keep4_17271, big3_17264, turn4_17184, sunX_17205, view10_17201, along3_17368, inTunnel_17277, vel_17176, k_17187, bot_17197, X02_17295, X12_17296, pale2_17255, white2_17214, sky2_17202, lamps3_17233, thick_17237, win3_17240, hour_17236, dew_17263, doy_17209, sunEl_17203, bare6_17211, autumn2_17210, snow2_17212, ra_17215, rb_17216, rt_17217, RG_17181, now3_17242, own8_17175, len_17186, water5_17276, seaNow_17285, FARS2_17290, motor_17291, across2_17329, frost_17250, dry6_17251, ground4_17253, rock2_17254, smear_17261, ride4_17403, veh_17405, folk3_17361, lives_17357, herd_17365, stroll2_17362, looks_17360, dust2_17366, blinkOn_17367, headlamp_17407, near11_17303, clearOf_17310, kit__17267)); }
// note2 54110
Value f2228(Value l_19719, Value c2_19720, Value X_19697, Value Y_19698, Value out7_19700, Box* n3_19706) { Globals& G = *now_; 
if (truthy(({ const Value t37672 = ({ const bool t37671 = !truthy(l_19719); t37671 ? Value(t37671) : get(l_19719, NM(1476), SITE(24232)); }); truthy(t37672) ? t37672 : Value(less(lengthOf(l_19719, SITE(24233)), Value(3.0), 0)); }))) {
return undefined;
}
const Value t37674 = listOf(({ const Value t37673[] = {get(c2_19720, NM(49), SITE(24234))}; call(G.colourOf_1470, undefined, t37673, uint32_t(1)); })); Value q2_19721 = element(t37674, 0.0); Value a2_19722 = element(t37674, 1.0); double al_19723 = (num(a2_19722) * num(get(c2_19720, NM(72), SITE(24235))));
if (((al_19723 < 0.6) || !equal(get(c2_19720, NM(65), SITE(24236)), TX(41)))) {
return undefined;
}
Value x02_19724 = Value(1000000000.0); Value x12_19725 = Value((-1000000000.0)); Value y02_19726 = Value(1000000000.0); Value y12_19727 = Value((-1000000000.0));
{ double i_19729 = 0.0;
for (; ({ double t37676 = i_19729; less(Value(t37676), lengthOf(l_19719, SITE(24237)), 0); }); (i_19729 = (i_19729 + 1.0))) {
{
Value X__19730 = ({ const Value t37677[] = {element(element(l_19719, i_19729), 0.0)}; call(X_19697, undefined, t37677, uint32_t(1)); }); Value Y__19731 = ({ const Value t37678[] = {element(element(l_19719, i_19729), 1.0)}; call(Y_19698, undefined, t37678, uint32_t(1)); });
if (less(X__19730, x02_19724, 0)) {
(void)(x02_19724 = X__19730);
}
if (less(X__19730, x12_19725, 1)) {
(void)(x12_19725 = X__19730);
}
if (less(Y__19731, y02_19726, 0)) {
(void)(y02_19726 = Y__19731);
}
if (less(Y__19731, y12_19727, 1)) {
(void)(y12_19727 = Y__19731);
}
}
} }
if ((({ double t37681 = ({ Value t37679 = x12_19725; (num(t37679) - num(x02_19724)); }); (t37681 * ({ Value t37680 = y12_19727; (num(t37680) - num(y02_19726)); })); }) < 0.06)) {
return undefined;
}
Value p_19728 = Value(array());
for (Walk t37682(l_19719); t37682.next();) { const Value t37683 = listOf(t37682.now()); Value x_19732 = element(t37683, 0.0); Value y_19733 = element(t37683, 1.0);
{
Value X__19734 = ({ const Value t37684[] = {x_19732}; call(X_19697, undefined, t37684, uint32_t(1)); }); Value Y__19735 = ({ const Value t37685[] = {y_19733}; call(Y_19698, undefined, t37685, uint32_t(1)); }); Value o_19736 = element(p_19728, (num(lengthOf(p_19728, SITE(24238))) - 1.0));
if ((!truthy(o_19736) || (({ double t37686 = std::fabs((num(element(o_19736, 0.0)) - num(X__19734))); (t37686 + std::fabs((num(element(o_19736, 1.0)) - num(Y__19735)))); }) > 0.02))) {
(void)({ const Value t37687 = p_19728; ({ const Value t37688[] = {listed({X__19734, Y__19735})}; invoke(t37687, NM(5), SITE(24239), t37688, uint32_t(1)); }); });
}
}
}
if (less(lengthOf(p_19728, SITE(24240)), Value(3.0), 0)) {
return undefined;
}
(void)({ const Value t37689 = out7_19700; ({ const Value t37690[] = {made(SHAPE(398), {p_19728, q2_19721, Value(al_19723), Value(({ const double t37691 = num(n3_19706->v); n3_19706->v = Value((t37691 + 1.0)); t37691; })), get(l_19719, NM(40), SITE(24241)), x02_19724, x12_19725, y02_19726, y12_19727})}; invoke(t37689, NM(5), SITE(24242), t37690, uint32_t(1)); }); });
return undefined;
}
// function 56156
Value w2307(const Call& c) { (void)c;   const Value c2_20287 = c.fn->held_()[0];   
return ({ const Value t38657 = c2_20287; invoke(t38657, NM(74), SITE(24670), nullptr, uint32_t(0)); });
}
// function 56312
Value w2323(const Call& c) { (void)c;     Value q2_20468 = c[0]; 
return ({ const Value t38917 = get(q2_20468, NM(1492), SITE(24829)); truthy(t38917) ? t38917 : Value(0.0); });
}
// function 56582
Value w2351(const Call& c) { (void)c;   const Value c2_20662 = c.fn->held_()[0];  Value p_20691 = c[0]; Value i_20692 = c[1]; 
return ({ const Value t39374 = c2_20662; const Value t39375 = element(t39374, (truthy(i_20692) ? TX(56) : TX(57))); ({ const Value t39376[] = {element(p_20691, 0.0), element(p_20691, 1.0)}; call(t39375, t39374, t39376, uint32_t(2)); }); });
}
// r 59445
Value f2430(Value e_21409, Value sd_21358, Value z_21377, Box* i_21381) { Globals& G = *now_; 
return ({ const Value t40890[] = {sd_21358, add(add(Value(4300.0), z_21377), e_21409), i_21381->v}; call(G.hash_28, undefined, t40890, uint32_t(3)); });
}
Value w2430(const Call& c) { (void)c; const Value sd_21358 = c.fn->held_()[0]; const Value z_21377 = c.fn->held_()[1]; Box* i_21381 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2430(c[0], sd_21358, z_21377, i_21381)); }
// function 59837
Value w2468(const Call& c) { (void)c;     Value v_21720 = c[0]; 
return Value((num(v_21720) * 0.85));
}
// basalt 63536
Value f2702(double z_23219, double hi_23220, Value K_23175, Value Q_23176) { 
return f2589(K_23175, Q_23176, Value(z_23219), made(SHAPE(468), {TX(1900), Value(33.0), Value(1.0), listed({Value((hi_23220 * 0.4)), Value(hi_23220)}), Value(7.0)}));
}
// function 64138
Value w2761(const Call& c) { (void)c;   const double X_23655 = num(c.fn->held_()[0]);  Value q2_23664 = c[0]; 
return Value(((equal(get(q2_23664, NM(9), SITE(29346)), TX(17)) && (std::fabs((X_23655 - num(get(q2_23664, NM(283), SITE(29347))))) < 200.0)) || (equal(get(q2_23664, NM(9), SITE(29348)), TX(18)) && (std::fabs((X_23655 - num(get(q2_23664, NM(283), SITE(29349))))) < 120.0))));
}
// bent 64290
Value f2787(double v_23767, double d_23768, double g_23769) { Globals& G = *now_; if (missing(g_23769)) g_23769 = 0.0; 
Value sun_23770 = ({ const Value t46639[] = {Value((-5.2)), ({ const Value t46640[] = {Value(2.4), Value(17.0), Value(g_23769)}; call(G.mix_25, undefined, t46640, uint32_t(3)); }), Value(d_23768)}; call(G.mix_25, undefined, t46639, uint32_t(3)); });
return made(SHAPE(477), {Value(function(w2788, "before", 1, {sun_23770, Value(v_23767)}, 2)), Value(function(w2789, "after", 2, {Value(v_23767), Value(d_23768)}, 0))});
}
// put2 64367
Value f2799(Value E2_23811, Value key7_23812, Value x_23813, Value y_23814, double w_23815, double h4_23816, double a2_23817, Value draw4_23818) { 
if ((((((a2_23817 < 0.01) || ({ Value t46743 = add(x_23813, Value((w_23815 / 2.0))); less(t46743, get(get(E2_23811, NM(259), SITE(29550)), NM(0), SITE(29551)), 0); })) || ({ double t46744 = (num(x_23813) - (w_23815 / 2.0)); less(Value(t46744), get(E2_23811, NM(422), SITE(29552)), 1); })) || ({ double t46746 = (num(y_23814) - (h4_23816 / 2.0)); less(Value(t46746), ({ Value t46745 = get(get(E2_23811, NM(259), SITE(29553)), NM(33), SITE(29554)); add(t46745, get(get(E2_23811, NM(259), SITE(29555)), NM(103), SITE(29556))); }), 1); })) || ({ Value t46747 = add(y_23814, Value((h4_23816 / 2.0))); less(t46747, get(get(E2_23811, NM(259), SITE(29557)), NM(33), SITE(29558)), 0); }))) {
return undefined;
}
Value q2_23819 = f2798(E2_23811, key7_23812, w_23815, h4_23816, draw4_23818);
if (!truthy(q2_23819)) {
return undefined;
}
const Value t46748 = E2_23811; needObject(t46748); Value c2_23820 = get(t46748, NM(127), SITE(29559)); Value o_23821 = get(c2_23820, NM(72), SITE(29560));
(void)({ const double t46749 = (num(o_23821) * a2_23817); set(c2_23820, NM(72), Value(t46749), SITE(29561)); t46749; });
(void)({ const Value t46750 = c2_23820; ({ const Value t46751[] = {q2_23819, Value((num(x_23813) - (w_23815 / 2.0))), Value((num(y_23814) - (h4_23816 / 2.0))), Value(w_23815), Value(h4_23816)}; invoke(t46750, NM(329), SITE(29562), t46751, uint32_t(5)); }); });
(void)({ const Value t46752 = o_23821; set(c2_23820, NM(72), t46752, SITE(29563)); t46752; });
return undefined;
}
// el2 65856
Value f2849(double k_24324, double ox_24325, double oy_24326, Value c2_24298, Value l_24308) { Globals& G = *now_; 
(void)({ const Value t47782 = c2_24298; invoke(t47782, NM(148), SITE(30237), nullptr, uint32_t(0)); });
for (Walk t47783(l_24308); t47783.next();) { const Value t47784 = listOf(t47783.now()); Value x_24327 = element(t47784, 0.0); Value y_24328 = element(t47784, 1.0); Value rx_24329 = element(t47784, 2.0); Value ry_24330 = element(t47784, 3.0);
{
(void)({ const Value t47785 = c2_24298; ({ const Value t47786[] = {({ Value t47787 = add(x_24327, Value((ox_24325 * num(rx_24329)))); add(t47787, Value((num(rx_24329) * k_24324))); }), add(y_24328, Value((oy_24326 * num(ry_24330))))}; invoke(t47785, NM(149), SITE(30238), t47786, uint32_t(2)); }); });
(void)({ const Value t47788 = c2_24298; ({ const Value t47789[] = {add(x_24327, Value((ox_24325 * num(rx_24329)))), add(y_24328, Value((oy_24326 * num(ry_24330)))), Value((num(rx_24329) * k_24324)), Value((num(ry_24330) * k_24324)), Value(0.0), Value(0.0), Value(G.TAU42_1980)}; invoke(t47788, NM(170), SITE(30239), t47789, uint32_t(7)); }); });
}
}
return undefined;
}
// function 69196
Value w3019(const Call& c) { (void)c;     Value v_25319 = c[0]; 
return element(v_25319, 1.0);
}
// hold2 69271
Value f3029(Value f3_25376, Value lumps_25377, double near11_25378, double near24_25379) { Globals& G = *now_; 

Value all6_25383 = ({ Arr* t50049 = array(2); spread(t50049, ({ const Value t50050 = get(f3_25376, NM(330), SITE(31982)); ({ const Value t50051[] = {Value(function(w3034, "", 1, {}, 2))}; invoke(t50050, NM(41), SITE(31983), t50051, uint32_t(1)); }); })); spread(t50049, ({ const Value t50052 = lumps_25377; ({ const Value t50053[] = {Value(function(w3035, "", 1, {}, 2))}; invoke(t50052, NM(41), SITE(31984), t50053, uint32_t(1)); }); })); Value{t50049}; });



Value free4_25391 = ({ const Value t50054 = all6_25383; ({ const Value t50055[] = {Value(function(w3043, "", 1, {}, 2))}; invoke(t50054, NM(4), SITE(31985), t50055, uint32_t(1)); }); }); Value T4_25392 = construct(global(NM(511), SITE(31986)), nullptr, uint32_t(0));
for (Walk t50056(free4_25391); t50056.next();) { Value p_25419 = t50056.now();
(void)({ const Value t50057 = T4_25392; ({ const Value t50058[] = {p_25419, Value(array())}; invoke(t50057, NM(328), SITE(31987), t50058, uint32_t(2)); }); });
}
for (Walk t50059(free4_25391); t50059.next();) { Value p_25420 = t50059.now();
for (Walk t50060(all6_25383); t50060.next();) { Value q2_25421 = t50060.now();
if ((!equal(p_25420, q2_25421) && !truthy(({ const Value t50067 = ({ const Value t50061 = T4_25392; ({ const Value t50062[] = {q2_25421}; invoke(t50061, NM(10), SITE(31988), t50062, uint32_t(1)); }); }); !truthy(t50067) ? t50067 : ({ const Value t50065 = ({ const Value t50063 = T4_25392; ({ const Value t50064[] = {q2_25421}; invoke(t50063, NM(325), SITE(31989), t50064, uint32_t(1)); }); }); ({ const Value t50066[] = {Value(function(w3044, "", 1, {p_25420}, 2))}; invoke(t50065, NM(8), SITE(31990), t50066, uint32_t(1)); }); }); })))) {
{
double g_25423 = f3039(p_25420, q2_25421, near24_25379, near11_25378);
if ((g_25423 < 1000000000.0)) {
{
(void)({ const Value t50070 = ({ const Value t50068 = T4_25392; ({ const Value t50069[] = {p_25420}; invoke(t50068, NM(325), SITE(31991), t50069, uint32_t(1)); }); }); ({ const Value t50071[] = {listed({q2_25421, Value(g_25423)})}; invoke(t50070, NM(5), SITE(31992), t50071, uint32_t(1)); }); });
(void)({ Value t50073; t50073 = ({ const Value t50076 = ({ const Value t50074 = T4_25392; ({ const Value t50075[] = {q2_25421}; invoke(t50074, NM(325), SITE(31993), t50075, uint32_t(1)); }); }); if (t50076.none()) goto L50072; ({ const Value t50077[] = {listed({p_25420, Value(g_25423)})}; invoke(t50076, NM(5), SITE(31994), t50077, uint32_t(1)); }); }); L50072: t50073; });
}
}
}
}
}
}
for (Walk t50078(({ const Value t50079 = T4_25392; invoke(t50079, NM(1122), SITE(31995), nullptr, uint32_t(0)); })); t50078.next();) { Value l_25424 = t50078.now();
{
double g_25425 = num(add(({ const Value t50080 = global(NM(39), SITE(31996)); ({ Arr* t50081 = array(1); spread(t50081, ({ const Value t50082 = l_25424; ({ const Value t50083[] = {Value(function(w3045, "", 1, {}, 2))}; invoke(t50082, NM(41), SITE(31997), t50083, uint32_t(1)); }); })); const Value t50081r = invoke(t50080, NM(411), SITE(31998), t50081->a, uint32_t(t50081->n)); keep(t50081); t50081r; }); }), Value(0.8)));
for (Walk t50084(l_25424); t50084.next();) { Value e_25427 = t50084.now();
(void)({ const bool t50085 = less(element(e_25427, 1.0), Value(g_25425), 2); put(e_25427, Value(2.0), Value(t50085)); t50085; });
}
}
}

{ (void)f3046(free4_25391, T4_25392);
for (; ; ) {
{
Value best2_25432 = null;
for (Walk t50087(free4_25391); t50087.next();) { Value p2_25441 = t50087.now();
if (!truthy(get(p2_25441, NM(1228), SITE(31999)))) {
{
for (Walk t50088(({ const Value t50090 = T4_25392; ({ const Value t50091[] = {p2_25441}; invoke(t50090, NM(325), SITE(32000), t50091, uint32_t(1)); }); })); t50088.next();) { const Value t50089 = listOf(t50088.now()); Value q3_25442 = element(t50089, 0.0); Value g_25443 = element(t50089, 1.0);
if (truthy(get(q3_25442, NM(1228), SITE(32001)))) {
{
double k_25444 = ({ Value t50093 = add(g_25443, Value((f3042(p2_25441, q3_25442) * 0.002))); (num(t50093) - Jmin(0.05, (({ Value t50092 = element(get(q3_25442, NM(0), SITE(32002)), 2.0); (num(t50092) - num(element(get(q3_25442, NM(0), SITE(32003)), 0.0))); }) * 0.001))); });
if ((!truthy(best2_25432) || less(Value(k_25444), element(best2_25432, 0.0), 0))) {
(void)(best2_25432 = listed({Value(k_25444), p2_25441, q3_25442}));
}
}
}
}
}
}
}
if (!truthy(best2_25432)) {
break;
}
const Value t50094 = listOf(best2_25432); Value p_25433 = element(t50094, 1.0); Value q2_25434 = element(t50094, 2.0); Value D9_25435 = (truthy(get(p_25433, NM(283), SITE(32006))) ? get(get(p_25433, NM(283), SITE(32004)), NM(836), SITE(32005)) : Value(0.0)); double y_25436 = (num(({ Value t50095 = element(get(p_25433, NM(0), SITE(32007)), 1.0); add(t50095, element(get(p_25433, NM(0), SITE(32008)), 3.0)); })) / 2.0); Value s2_25437 = get(q2_25434, NM(283), SITE(32009));
Value to_25438 = undefined;
if (!truthy(s2_25437)) {
(void)(to_25438 = Value(({ Value t50096 = get(get(q2_25434, NM(361), SITE(32010)), NM(343), SITE(32011)); (num(t50096) - (num(D9_25435) / 2.0)); })));
} else {
if (((equal(get(s2_25437, NM(9), SITE(32012)), TX(1738)) || equal(get(s2_25437, NM(9), SITE(32013)), TX(1959))) || ({ Value t50097 = element(get(p_25433, NM(0), SITE(32014)), 1.0); less(t50097, Value((num(element(get(q2_25434, NM(0), SITE(32015)), 3.0)) - near11_25378)), 1); }))) {
(void)(to_25438 = ({ Value t50098 = get(s2_25437, NM(343), SITE(32016)); add(t50098, Value(((num(get(s2_25437, NM(836), SITE(32017))) - num(D9_25435)) / 2.0))); }));
} else {
{
Value face4_25445 = ({ const Value t50099[] = {s2_25437, ({ const Value t50100[] = {Value(y_25436), element(get(q2_25434, NM(0), SITE(32018)), 1.0), element(get(q2_25434, NM(0), SITE(32019)), 3.0)}; call(G.clamp_24, undefined, t50100, uint32_t(3)); })}; call(G.lean2_2095, undefined, t50099, uint32_t(2)); });
(void)(to_25438 = (truthy(({ const Value t50104 = D9_25435; !truthy(t50104) ? t50104 : Value(({ Value t50103 = ({ const Value t50101[] = {element(get(p_25433, NM(0), SITE(32020)), 0.0), element(get(p_25433, NM(0), SITE(32021)), 2.0), get(s2_25437, NM(442), SITE(32022)), get(s2_25437, NM(727), SITE(32023))}; call(G.cross2_2090, undefined, t50101, uint32_t(4)); }); less(t50103, Value((0.5 * ({ Value t50102 = element(get(p_25433, NM(0), SITE(32024)), 2.0); (num(t50102) - num(element(get(p_25433, NM(0), SITE(32025)), 0.0))); }))), 0); })); })) ? add(face4_25445, Value(0.07)) : Value((num(face4_25445) - (truthy(D9_25435) ? (num(D9_25435) - 0.02) : 0.1)))));
}
}
}
double by2_25439 = ({ Value t50105 = to_25438; (num(t50105) - num(f3037(p_25433))); }); Value group6_25440 = ({ const Value t50106[] = {listed({p_25433})}; construct(global(NM(161), SITE(32026)), t50106, uint32_t(1)); });
for (Walk t50107(group6_25440); t50107.next();) { Value e_25446 = t50107.now();
for (Walk t50108(({ const Value t50110 = T4_25392; ({ const Value t50111[] = {e_25446}; invoke(t50110, NM(325), SITE(32027), t50111, uint32_t(1)); }); })); t50108.next();) { const Value t50109 = listOf(t50108.now()); Value o_25447 = element(t50109, 0.0);
if ((!truthy(get(o_25447, NM(1228), SITE(32028))) && (f3042(e_25446, o_25447) < 0.7))) {
(void)({ const Value t50112 = group6_25440; ({ const Value t50113[] = {o_25447}; invoke(t50112, NM(573), SITE(32029), t50113, uint32_t(1)); }); });
}
}
}
for (Walk t50114(group6_25440); t50114.next();) { Value e_25448 = t50114.now();
{
(void)({ const bool t50115 = true; set(e_25448, NM(1228), Value(t50115), SITE(32030)); t50115; });
if (truthy(get(e_25448, NM(283), SITE(32031)))) {
{
(void)({ const Value t50116 = get(e_25448, NM(283), SITE(32032)); const Value t50118 = get(t50116, NM(343), SITE(32033)); const Value t50119 = add(t50118, Value(by2_25439)); set(t50116, NM(343), t50119, SITE(32034)); t50119; });
}
} else {
{
(void)({ const Value t50120 = get(e_25448, NM(361), SITE(32035)); const Value t50122 = get(t50120, NM(343), SITE(32036)); const Value t50123 = add(t50122, Value(by2_25439)); set(t50120, NM(343), t50123, SITE(32037)); t50123; });
for (Walk t50124(get(get(e_25448, NM(361), SITE(32038)), NM(330), SITE(32039))); t50124.next();) { Value l_25449 = t50124.now();
(void)({ const Value t50125 = l_25449; const Value t50126 = Value(4.0); const Value t50127 = element(t50125, t50126); const Value t50128 = add(t50127, Value(by2_25439)); put(t50125, t50126, t50128); t50128; });
}
}
}
}
}
(void)f3046(free4_25391, T4_25392);
}
} }
for (Walk t50129(all6_25383); t50129.next();) { Value p_25450 = t50129.now();
if (truthy(get(p_25450, NM(361), SITE(32040)))) {
{
for (Walk t50130(all6_25383); t50130.next();) { Value q2_25451 = t50130.now();
if (truthy(({ const Value t50133 = ({ const Value t50132 = get(q2_25451, NM(283), SITE(32041)); !truthy(t50132) ? t50132 : Value(less(({ const Value t50131[] = {get(p_25450, NM(0), SITE(32042)), get(q2_25451, NM(0), SITE(32043))}; call(G.apartX_2112, undefined, t50131, uint32_t(2)); }), Value(near11_25378), 0)); }); !truthy(t50133) ? t50133 : Value((f3042(p_25450, q2_25451) < 1.0)); }))) {
for (Walk t50134(get(get(p_25450, NM(361), SITE(32044)), NM(330), SITE(32045))); t50134.next();) { Value l_25452 = t50134.now();
for (Walk t50135(listed({get(get(q2_25451, NM(283), SITE(32046)), NM(702), SITE(32047)), ({ Value t50137; t50137 = ({ const Value t50138 = get(get(q2_25451, NM(283), SITE(32048)), NM(375), SITE(32049)); if (t50138.none()) goto L50136; get(t50138, NM(702), SITE(32050)); }); L50136: t50137; })})); t50135.next();) { Value e_25453 = t50135.now();
{
if (!truthy(e_25453)) {
continue;
}
Value g_25454 = ({ const bool t50141 = equal(element(l_25452, 5.0), null); !t50141 ? Value(t50141) : ({ const Value t50139[] = {e_25453, Value((num(({ Value t50140 = element(l_25452, 1.0); add(t50140, element(l_25452, 3.0)); })) / 2.0))}; call(G.span5_2083, undefined, t50139, uint32_t(2)); }); });
if (truthy(g_25454)) {
{
if ((({ Value t50142 = element(l_25452, 0.0); less(t50142, element(g_25454, 1.0), 3); }) && (({ Value t50143 = element(l_25452, 0.0); (num(t50143) - num(element(g_25454, 1.0))); }) < near11_25378))) {
(void)({ const double t50144 = (num(element(g_25454, 1.0)) - 0.03); put(l_25452, Value(0.0), Value(t50144)); t50144; });
} else {
if ((({ Value t50145 = element(l_25452, 2.0); less(t50145, element(g_25454, 0.0), 2); }) && (({ Value t50146 = element(g_25454, 0.0); (num(t50146) - num(element(l_25452, 2.0))); }) < near11_25378))) {
(void)({ const Value t50147 = add(element(g_25454, 0.0), Value(0.03)); put(l_25452, Value(2.0), t50147); t50147; });
}
}
}
}
Value h4_25455 = ({ const Value t50148[] = {e_25453, ({ const Value t50149[] = {Value((num(({ Value t50150 = element(l_25452, 0.0); add(t50150, element(l_25452, 2.0)); })) / 2.0)), add(element(get(q2_25451, NM(0), SITE(32051)), 0.0), Value(0.02)), Value((num(element(get(q2_25451, NM(0), SITE(32052)), 2.0)) - 0.02))}; call(G.clamp_24, undefined, t50149, uint32_t(3)); })}; call(G.span22_2084, undefined, t50148, uint32_t(2)); });
if (truthy(h4_25455)) {
{
if ((({ Value t50151 = element(l_25452, 1.0); less(t50151, element(h4_25455, 1.0), 3); }) && (({ Value t50152 = element(l_25452, 1.0); (num(t50152) - num(element(h4_25455, 1.0))); }) < near11_25378))) {
(void)({ const double t50153 = (num(element(h4_25455, 1.0)) - 0.05); put(l_25452, Value(1.0), Value(t50153)); t50153; });
} else {
if ((({ Value t50154 = element(l_25452, 3.0); less(t50154, element(h4_25455, 0.0), 2); }) && (({ Value t50155 = element(h4_25455, 0.0); (num(t50155) - num(element(l_25452, 3.0))); }) < near11_25378))) {
(void)({ const Value t50156 = add(element(h4_25455, 0.0), Value(0.05)); put(l_25452, Value(3.0), t50156); t50156; });
}
}
}
}
}
}
}
}
}
}
}
}
(void)({ const Value t50161 = ({ const Value t50157 = global(NM(39), SITE(32053)); ({ Arr* t50158 = array(2); t50158->push(Value(0.0)); spread(t50158, ({ const Value t50159 = get(f3_25376, NM(330), SITE(32054)); ({ const Value t50160[] = {Value(function(w3048, "", 1, {}, 2))}; invoke(t50159, NM(41), SITE(32055), t50160, uint32_t(1)); }); })); const Value t50158r = invoke(t50157, NM(411), SITE(32056), t50158->a, uint32_t(t50158->n)); keep(t50158); t50158r; }); }); set(f3_25376, NM(1585), t50161, SITE(32057)); t50161; });
(void)({ const Value t50166 = ({ const Value t50162 = global(NM(39), SITE(32058)); ({ Arr* t50163 = array(2); t50163->push(Value(0.0)); spread(t50163, ({ const Value t50164 = get(f3_25376, NM(330), SITE(32059)); ({ const Value t50165[] = {Value(function(w3049, "", 1, {}, 2))}; invoke(t50164, NM(41), SITE(32060), t50165, uint32_t(1)); }); })); const Value t50163r = invoke(t50162, NM(412), SITE(32061), t50163->a, uint32_t(t50163->n)); keep(t50163); t50163r; }); }); set(f3_25376, NM(1586), t50166, SITE(32062)); t50166; });
return undefined;
}
// ds 69553
double f3067(Value x_25616, Value b_25617, Value sg_25575, double cs2_25584, double sn_25585) { 
return ({ double t50500 = (less(sg_25575, Value(0.0), 0) ? (num(x_25616) * cs2_25584) : ((-num(x_25616)) * cs2_25584)); (t50500 + (num(b_25617) * sn_25585)); });
}
// face4 70252
Value f3141(double X02_26004, Value X12_26005, double o0_26006, Value o1_26007, Value y02_26008, Value y12_26009, Value c2_26010, double k_26011, Value L2_25952, Value out7_25953, Value cache2_25958, Value sc_25951, Value S03_25955) { if (missing(k_26011)) k_26011 = 3.0; 
return ({ const Value t51065 = L2_25952; ({ const Value t51066[] = {f3137(Value(X02_26004), Value(o0_26006), y02_26008, out7_25953, cache2_25958, sc_25951, S03_25955), f3137(X12_26005, o1_26007, y02_26008, out7_25953, cache2_25958, sc_25951, S03_25955), f3137(X12_26005, o1_26007, y12_26009, out7_25953, cache2_25958, sc_25951, S03_25955), f3137(Value(X02_26004), Value(o0_26006), y12_26009, out7_25953, cache2_25958, sc_25951, S03_25955), c2_26010, Value(k_26011)}; invoke(t51065, NM(1481), SITE(32660), t51066, uint32_t(6)); }); });
}
// ledges 75963
Value f3242(Value K_26707, Value n3_26708, Value z_26709, Value i0_26710, Value N8_26711, Value x02_26712, Value dx_26713, Value SP_26714, Value Y_26715) { Globals& G = *now_; 
const Value t52310 = K_26707; needObject(t52310); Value c2_26716 = get(t52310, NM(127), SITE(33485)); Value css11_26717 = get(t52310, NM(359), SITE(33486)); Value mixc12_26718 = get(t52310, NM(360), SITE(33487)); Value L2_26719 = get(t52310, NM(97), SITE(33488)); Value sd_26720 = get(get(K_26707, NM(308), SITE(33489)), NM(296), SITE(33490)); double m3_26721 = ({ Value t52311 = get(K_26707, NM(101), SITE(33491)); (num(t52311) / num(add(z_26709, get(K_26707, NM(409), SITE(33492))))); }); Value lit6_26722 = Value(array()); Value dark4_26723 = Value(array()); Value q2_26724 = ({ const Value t52312 = K_26707; ({ const Value t52313[] = {z_26709, ({ const Value t52314 = L2_26719; ({ const Value t52315[] = {listed({Value(128.0), Value(92.0), Value(76.0)})}; invoke(t52314, NM(393), SITE(33493), t52315, uint32_t(1)); }); })}; invoke(t52312, NM(408), SITE(33494), t52313, uint32_t(2)); }); });
{ double i_26728 = ((-std::ceil(((28.0 * Jpow(m3_26721, 0.72)) / num(SP_26714)))) - 1.0);
for (; less(Value(i_26728), N8_26711, 0); (i_26728 = (i_26728 + 1.0))) {
{
Value j_26729 = add(i0_26710, Value(i_26728)); Value h4_26730 = ({ const Value t52317[] = {sd_26720, add(Value(1770.0), n3_26708), j_26729}; call(G.hash_28, undefined, t52317, uint32_t(3)); });
if (less(h4_26730, Value(0.11), 1)) {
continue;
}
Value x_26731 = add(x02_26712, Value((i_26728 * num(SP_26714)))); double w_26732 = (((5.0 + (60.0 * num(h4_26730))) * 2.4) * Jpow(m3_26721, 0.72)); double up6_26733 = (w_26732 * (0.16 + (0.2 * num(({ const Value t52318[] = {sd_26720, add(Value(1771.0), n3_26708), j_26729}; call(G.hash_28, undefined, t52318, uint32_t(3)); }))))); double e_26734 = Jround(({ double t52319 = i_26728; (t52319 + (w_26732 / num(SP_26714))); })); double tilt2_26735 = ({ double t52322 = (({ Value t52320 = f3243(e_26734, Y_26715, K_26707, i0_26710, dx_26713, z_26709, n3_26708); (num(t52320) - num(f3243(i_26728, Y_26715, K_26707, i0_26710, dx_26713, z_26709, n3_26708))); }) * 0.8); (t52322 + ((w_26732 * 0.1) * (num(({ const Value t52321[] = {sd_26720, add(Value(1773.0), n3_26708), j_26729}; call(G.hash_28, undefined, t52321, uint32_t(3)); })) - 0.5))); });
Box* y_26736 = box(({ Value t52324 = f3243(i_26728, Y_26715, K_26707, i0_26710, dx_26713, z_26709, n3_26708); add(t52324, Value(((6.0 + (46.0 * num(({ const Value t52323[] = {sd_26720, add(Value(1772.0), n3_26708), j_26729}; call(G.hash_28, undefined, t52323, uint32_t(3)); })))) * Jpow(m3_26721, 0.6)))); }));
{ double k_26738 = i_26728;
for (; (k_26738 <= e_26734); (k_26738 = (k_26738 + 1.0))) {
(void)(y_26736->v = Value(({ Value t52329 = y_26736->v; Jmax(num(t52329), ({ Value t52328 = add(f3243(k_26738, Y_26715, K_26707, i0_26710, dx_26713, z_26709, n3_26708), Value((up6_26733 * 0.45))); (num(t52328) - ({ double t52327 = (tilt2_26735 * ({ double t52326 = k_26738; (t52326 - i_26728); })); (t52327 / Jmax(1.0, (e_26734 - i_26728))); })); })); })));
} }
Value l_26737 = ({ const Value t52330 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.06), Value(((-up6_26733) * 0.7))}), listed({Value(0.3), Value((-up6_26733))}), listed({Value(0.46), Value(((-up6_26733) * 0.82))}), listed({Value(0.72), Value(((-up6_26733) * 0.95))}), listed({Value(0.9), Value(((-up6_26733) * 0.4))}), listed({Value(1.0), Value(0.0)})}); ({ const Value t52331[] = {Value(function(w3244, "", 1, {x_26731, Value(w_26732), Value(reinterpret_cast<uint64_t>(y_26736), 0), Value(tilt2_26735)}, 2))}; invoke(t52330, NM(41), SITE(33495), t52331, uint32_t(1)); }); });
(void)({ const Value t52332 = lit6_26722; ({ const Value t52333[] = {l_26737}; invoke(t52332, NM(5), SITE(33496), t52333, uint32_t(1)); }); });
(void)({ const Value t52334 = dark4_26723; ({ const Value t52335[] = {listed({element(l_26737, 0.0), element(l_26737, 1.0), listed({add(x_26731, Value((0.3 * w_26732))), Value((num(add(y_26736->v, Value((0.3 * tilt2_26735)))) - (up6_26733 * 0.5)))}), listed({add(x_26731, Value((0.46 * w_26732))), Value((num(add(y_26736->v, Value((0.46 * tilt2_26735)))) - (up6_26733 * 0.34)))}), listed({add(x_26731, Value((0.72 * w_26732))), Value((num(add(y_26736->v, Value((0.72 * tilt2_26735)))) - (up6_26733 * 0.5)))}), element(l_26737, 5.0), element(l_26737, 6.0)})}; invoke(t52334, NM(5), SITE(33497), t52335, uint32_t(1)); }); });
}
} }

(void)({ Value t52338 = ({ const Value t52336[] = {q2_26724}; call(css11_26717, undefined, t52336, uint32_t(1)); }); f3245(lit6_26722, t52338, ({ const Value t52337[] = {get(K_26707, NM(92), SITE(33498)), Value(0.28)}; call(css11_26717, undefined, t52337, uint32_t(2)); }), c2_26716); });
(void)f3245(dark4_26723, ({ const Value t52339[] = {({ const Value t52340[] = {q2_26724, get(L2_26719, NM(287), SITE(33499)), Value(0.45)}; call(mixc12_26718, undefined, t52340, uint32_t(3)); }), Value(0.8)}; call(css11_26717, undefined, t52339, uint32_t(2)); }), undefined, c2_26716);
return undefined;
}
// r 77795
Value w3315(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_27266 = c.fn->held_()[0];  Value n3_27270 = c[0]; 
return ({ const Value t53390[] = {get(q2_27266, NM(296), SITE(34113)), n3_27270}; call(G.hash_28, undefined, t53390, uint32_t(2)); });
}
// function 77874
Value w3331(const Call& c) { (void)c;     Value q2_27345 = c[0]; 
return Value(equal(get(q2_27345, NM(9), SITE(34221)), TX(253)));
}
// function 82442
Value w3380(const Call& c) { (void)c;   const double h4_27671 = num(c.fn->held_()[0]); const Value C3_27669 = c.fn->held_()[1];  Value K3_27677 = c[0]; Value P15_27678 = c[1]; 
return f3383(K3_27677, P15_27678, 13.0, h4_27671, C3_27669);
}
// on13 82609
double f3397(double X_27802, Value K_27783) { 
return (equal(get(({ const Value t54675 = get(K_27783, NM(308), SITE(34905)); ({ const Value t54676[] = {Value(X_27802)}; invoke(t54675, NM(289), SITE(34906), t54676, uint32_t(1)); }); }), NM(291), SITE(34907)), TX(15)) ? 1.0 : 0.0);
}
// heap4 85501
Value f3483(Value S37_28428, double x_28429, double y_28430, double w_28431, double h4_28432, Value col_28433, double n3_28434, double s2_28435) { if (missing(n3_28434)) n3_28434 = 5.0; if (missing(s2_28435)) s2_28435 = 0.0; 
const Value t55943 = S37_28428; needObject(t55943); Value P14_28436 = get(t55943, NM(99), SITE(35716)); Value mat5_28437 = get(t55943, NM(366), SITE(35717)); Value r_28438 = get(t55943, NM(313), SITE(35718)); Value l_28439 = listed({listed({Value((x_28429 - (w_28431 / 2.0))), Value(y_28430)})});
{ double e_28440 = 0.0;
for (; (e_28440 <= (n3_28434 * 2.0)); (e_28440 = (e_28440 + 1.0))) {
{
double u_28441 = (e_28440 / (n3_28434 * 2.0)); double a2_28442 = Jpow(std::sin((u_28441 * M_PI)), 0.7);
(void)({ const Value t55945 = l_28439; ({ const Value t55946[] = {listed({Value(((x_28429 - (w_28431 / 2.0)) + (w_28431 * u_28441))), Value(({ double t55948 = (y_28430 + ((h4_28432 * a2_28442) * (0.92 + (0.16 * num(({ const Value t55947[] = {Value(((50.0 + e_28440) + s2_28435))}; call(r_28438, undefined, t55947, uint32_t(1)); })))))); (t55948 + (truthy(double(i32(e_28440) & i32(1.0))) ? 0.035 : 0.0)); }))})}; invoke(t55945, NM(5), SITE(35719), t55946, uint32_t(1)); }); });
}
} }
(void)({ const Value t55949 = l_28439; ({ const Value t55950[] = {listed({Value((x_28429 + (w_28431 / 2.0))), Value(y_28430)})}; invoke(t55949, NM(5), SITE(35720), t55950, uint32_t(1)); }); });
(void)({ const Value t55951 = P14_28436; ({ const Value t55952[] = {l_28439, ({ const Value t55953[] = {col_28433}; call(mat5_28437, undefined, t55953, uint32_t(1)); }), get(S37_28428, NM(492), SITE(35721))}; invoke(t55951, NM(129), SITE(35722), t55952, uint32_t(3)); }); });
if (truthy(get(S37_28428, NM(492), SITE(35723)))) {
{ double e_28443 = 0.0;
for (; (e_28443 < 3.0); (e_28443 = (e_28443 + 1.0))) {
(void)({ const Value t55955 = P14_28436; ({ const Value t55956[] = {Value((x_28429 + (w_28431 * ((0.5 * num(({ const Value t55957[] = {Value(((60.0 + e_28443) + s2_28435))}; call(r_28438, undefined, t55957, uint32_t(1)); }))) - 0.25)))), Value((y_28430 + (h4_28432 * (0.3 + (0.4 * num(({ const Value t55958[] = {Value(((64.0 + e_28443) + s2_28435))}; call(r_28438, undefined, t55958, uint32_t(1)); }))))))), Value(Jmin(0.07, (h4_28432 * 0.2))), ({ const Value t55959[] = {({ const Value t55960 = col_28433; ({ const Value t55961[] = {Value(function(w3484, "", 1, {}, 2))}; invoke(t55960, NM(41), SITE(35724), t55961, uint32_t(1)); }); })}; call(mat5_28437, undefined, t55959, uint32_t(1)); }), Value(false)}; invoke(t55955, NM(130), SITE(35725), t55956, uint32_t(5)); }); });
} }
}
return undefined;
}
// function 85972
Value w3500(const Call& c) { (void)c;   const Value w_28526 = c.fn->held_()[0];  Value __28555 = c[0]; Value e_28556 = c[1]; 
return listed({listed({Value(((num(w_28526) * num(e_28556)) / 15.0)), Value(3.4)}), listed({Value(((num(w_28526) * num(e_28556)) / 15.0)), Value(4.5)})});
}
// p 94890
Value f3710(double x_30454, double y_30455, Value a2_30448, double k_30451) { 
return listed({add(a2_30448, Value((x_30454 * k_30451))), Value((y_30455 * k_30451))});
}
// behindTown 98206
Value f3744(Value K_30739) { Globals& G = *now_; 
if (truthy(({ const Value t60988[] = {K_30739, listed({TX(1846)})}; call(G.looksAt_3051, undefined, t60988, uint32_t(2)); }))) {
(void)({ double t60989 = G.FZ_1705; Value t60990 = listed({TX(1846)}); f2420(K_30739, t60989, 13.0, t60990, Value(function(w3745, "", 6, {}, 2)), undefined); });
}
if (truthy(({ const Value t60991[] = {K_30739, listed({TX(1347)})}; call(G.looksAt_3051, undefined, t60991, uint32_t(2)); }))) {
(void)({ double t60992 = G.FZ_1705; Value t60993 = listed({TX(1347)}); f2420(K_30739, t60992, 9.4, t60993, Value(function(w3746, "", 6, {}, 2)), undefined); });
}
if (truthy(({ const Value t60994[] = {K_30739, listed({TX(291)})}; call(G.looksAt_3051, undefined, t60994, uint32_t(2)); }))) {
(void)({ double t60995 = G.FZ_1705; Value t60996 = listed({TX(291)}); f2420(K_30739, t60995, 15.0, t60996, Value(function(w3748, "", 6, {}, 2)), undefined); });
}
return undefined;
}
// function 102850
Value w3843(const Call& c) { Globals& G = *now_; (void)c;   const Value r_31509 = c.fn->held_()[0]; const double k_31512 = num(c.fn->held_()[1]);  Value e_31516 = c[0]; Value j_31517 = c[1]; 
return ({ const Value t63190[] = {e_31516, element(get(r_31509, NM(304), SITE(39504)), j_31517), Value(k_31512)}; call(G.mix_25, undefined, t63190, uint32_t(3)); });
}
// f3 103431
Value w3958(const Call& c) { (void)c;      
return listed({Value(0.0), Value(0.0)});
}
// round9 103832
Value f4039(Value P14_32586, Value s2_32587, Value k_32588) { Globals& G = *now_; if (missing(k_32588)) k_32588 = Value(1.0); 
Value d_32589 = ({ const Value t64707[] = {s2_32587}; call(G.shell2_3209, undefined, t64707, uint32_t(1)); }); Value h4_32590 = element(element(s2_32587, (num(lengthOf(s2_32587, SITE(40295))) - 1.0)), 1.0); Value y_32591 = element(element(s2_32587, 0.0), 1.0); double w_32592 = num(({ const Value t64708 = global(NM(39), SITE(40296)); ({ Arr* t64709 = array(1); spread(t64709, ({ const Value t64710 = s2_32587; ({ const Value t64711[] = {Value(function(w4040, "", 1, {}, 2))}; invoke(t64710, NM(41), SITE(40297), t64711, uint32_t(1)); }); })); const Value t64709r = invoke(t64708, NM(412), SITE(40298), t64709->a, uint32_t(t64709->n)); keep(t64709); t64709r; }); }));
(void)({ const Value t64712 = P14_32586; ({ const Value t64713[] = {d_32589, y_32591, h4_32590, listed({listed({Value(0.0), G.SH_3212, Value(0.55)}), listed({Value(0.14), G.SH_3212, Value(0.27)}), listed({Value(0.4), G.SH_3212, Value(0.0)})})}; invoke(t64712, NM(362), SITE(40299), t64713, uint32_t(4)); }); });
(void)({ const Value t64714 = P14_32586; ({ const Value t64715[] = {d_32589, y_32591, h4_32590, listed({listed({Value(0.7), TX(1368), Value(0.0)}), listed({Value(1.0), TX(1368), Value((0.25 + (0.2 * num(k_32588))))})})}; invoke(t64714, NM(362), SITE(40300), t64715, uint32_t(4)); }); });
double a2_32593 = (0.15 + (0.2 * num(k_32588)));
(void)({ const Value t64716 = P14_32586; ({ const Value t64717[] = {d_32589, Value((-w_32592)), Value(w_32592), listed({listed({Value(0.0), G.SH_3212, Value(a2_32593)}), listed({Value(0.05), G.SH_3212, Value((a2_32593 * 0.45))}), listed({Value((0.05 + (0.1 * num(k_32588)))), G.SH_3212, Value(0.0)}), listed({Value((0.95 - (0.1 * num(k_32588)))), G.SH_3212, Value(0.0)}), listed({Value(0.95), G.SH_3212, Value((a2_32593 * 0.45))}), listed({Value(1.0), G.SH_3212, Value(a2_32593)})})}; invoke(t64716, NM(1709), SITE(40301), t64717, uint32_t(4)); }); });
return undefined;
}
// taxi 105957
Value f4075(Value P14_32721) { Globals& G = *now_; 
Value d_32722 = ({ const Value t65171[] = {Value(177.0), Value(26.0), Value(194.0), Value(18.0), Value(6.0), Value(0.0), Value(1.0)}; call(G.pan_3206, undefined, t65171, uint32_t(7)); });
(void)({ const Value t65172 = P14_32721; ({ const Value t65173[] = {({ const Value t65174[] = {Value((-24.0)), Value(172.0), Value(24.0), Value(178.0), Value(1.5)}; call(G.bx_3204, undefined, t65174, uint32_t(5)); }), TX(2304)}; invoke(t65172, NM(101), SITE(40511), t65173, uint32_t(2)); }); });
(void)({ const Value t65175 = P14_32721; ({ const Value t65176[] = {d_32722, listed({Value(226.0), Value(224.0), Value(208.0)})}; invoke(t65175, NM(101), SITE(40512), t65176, uint32_t(2)); }); });
(void)({ const Value t65177 = P14_32721; ({ const Value t65178[] = {d_32722, Value(177.0), Value(195.0), listed({listed({Value(0.0), TX(1435), Value(0.3)}), listed({Value(1.0), TX(1578), Value(0.2)})})}; invoke(t65177, NM(362), SITE(40513), t65178, uint32_t(4)); }); });
(void)({ const Value t65179 = P14_32721; ({ const Value t65180[] = {({ const Value t65181[] = {Value((-19.0)), Value(182.0), Value(19.0), Value(185.0), Value(1.0)}; call(G.bx_3204, undefined, t65181, uint32_t(5)); }), listed({Value(44.0), Value(74.0), Value(130.0)})}; invoke(t65179, NM(101), SITE(40514), t65180, uint32_t(2)); }); });
(void)({ const Value t65182 = P14_32721; ({ const Value t65183[] = {d_32722, Value(0.5), TX(1435), Value(0.6)}; invoke(t65182, NM(330), SITE(40515), t65183, uint32_t(4)); }); });
return undefined;
}
// one7 125405
Value f4124(double s3_33031, Value a2_33024, Value b_33025, Value u_33026, double n3_33028) { 
return glue({TX(2372), Value(((num(a2_33024) - 0.8) * s3_33031)), TX(25), add(b_33025, Value(0.2)), TX(2296), Value((({ double t66029 = (num(a2_33024) - 9.0); (t66029 + ((num(u_33026) - num(a2_33024)) * n3_33028)); }) * s3_33031)), TX(2373), Value((260.0 * s3_33031)), TX(2373), Value((260.0 * s3_33031)), TX(25), add(b_33025, Value(0.2)), TX(2297)});
}
// rolled 127610
Value f4160(double x_33282, double t_33283) { Globals& G = *now_; 
double q2_33284 = ((t_33283 > 0.0) ? G.HEEL_3824 : G.BALL_3828); double C1_33285 = std::cos(t_33283); double S110_33286 = std::sin(t_33283);
(void)({ Value t66690 = G._f_3838; ({ const double t66689 = (((x_33282 + q2_33284) - (q2_33284 * C1_33285)) - (G.AN_3819 * S110_33286)); put(t66690, Value(0.0), Value(t66689)); t66689; }); });
(void)({ Value t66692 = G._f_3838; ({ const double t66691 = ((G.AN_3819 * C1_33285) - (q2_33284 * S110_33286)); put(t66692, Value(1.0), Value(t66691)); t66691; }); });
(void)({ const double t66693 = t_33283; put(G._f_3838, Value(2.0), Value(t66693)); t66693; });
return undefined;
}
// P14 130691
Value w4173(const Call& c) { (void)c;   const Value cx_33439 = c.fn->held_()[0]; const Value k_33438 = c.fn->held_()[1]; const Value cy_33440 = c.fn->held_()[2];  Value X_33454 = c[0]; Value Y_33455 = c[1]; 
return listed({add(cx_33439, Value((num(X_33454) * num(k_33438)))), Value((num(cy_33440) - (num(Y_33455) * num(k_33438))))});
}
// builder 139049
Value f4243(Value K_33815) { Globals& G = *now_; 
Box* HANDS2_33817 = box();
Box* FAULTS2_33818 = box();
Box* GEAR2_33819 = box();
Box* RIVALS2_33820 = box();
Box* note2_33821 = box();
Box* pay2_33822 = box();
Box* cash3_33823 = box();
Box* known4_33826 = box();
Box* stamp3_33828 = box();
Box* own8_33829 = box();
Box* ready6_33830 = box();
Box* between6_33832 = box();
Box* pick7_33833 = box();
Box* die2_33834 = box();
Box* ch2_33835 = box();
Box* go4_33836 = box();
Box* cond2_33837 = box();
Box* carName2_33838 = box();
Box* ours3_33839 = box();
Box* the2_33840 = box();
Box* a2_33842 = box();
Box* makeCar2_33843 = box();
Box* he2_33844 = box();
Box* his2_33845 = box();
Box* cap3_33846 = box();
Box* low9_33847 = box();
Box* money2_33848 = box();
Box* round53_33849 = box();
Box* clamp50_33850 = box();
Box* sec6_33851 = box();
Box* par_33852 = box();
Box* needs2_33853 = box();
Box* worth3_33855 = box();
Box* canHave2_33856 = box();
Box* show3_33857 = box();
Box* sponsorOffers2_33858 = box();
Box* OWNED2_33875 = box();
Box* bodily_33876 = box();
Box* fell_33884 = box();
Value did_33879 = Value(function(w4248, "did", 5, {Value(reinterpret_cast<uint64_t>(FAULTS2_33818), 0), Value(reinterpret_cast<uint64_t>(cap3_33846), 0), Value(reinterpret_cast<uint64_t>(the2_33840), 0), Value(reinterpret_cast<uint64_t>(canHave2_33856), 0), Value(reinterpret_cast<uint64_t>(bodily_33876), 0), Value(reinterpret_cast<uint64_t>(known4_33826), 0), Value(reinterpret_cast<uint64_t>(stamp3_33828), 0), Value(reinterpret_cast<uint64_t>(sponsorOffers2_33858), 0), Value(reinterpret_cast<uint64_t>(OWNED2_33875), 0)}, 0));
fell_33884->v = Value(function(w4257, "fell", 3, {Value(reinterpret_cast<uint64_t>(stamp3_33828), 0), Value(reinterpret_cast<uint64_t>(note2_33821), 0)}, 0));
Value answer3_33889 = Value(function(w4262, "answer3", 3, {Value(reinterpret_cast<uint64_t>(stamp3_33828), 0), Value(reinterpret_cast<uint64_t>(note2_33821), 0), Value(reinterpret_cast<uint64_t>(a2_33842), 0), Value(reinterpret_cast<uint64_t>(own8_33829), 0), Value(reinterpret_cast<uint64_t>(cash3_33823), 0), Value(reinterpret_cast<uint64_t>(pay2_33822), 0), Value(reinterpret_cast<uint64_t>(worth3_33855), 0), Value(reinterpret_cast<uint64_t>(bodily_33876), 0), Value(reinterpret_cast<uint64_t>(show3_33857), 0), Value(reinterpret_cast<uint64_t>(money2_33848), 0), Value(reinterpret_cast<uint64_t>(between6_33832), 0), Value(reinterpret_cast<uint64_t>(known4_33826), 0), Value(reinterpret_cast<uint64_t>(OWNED2_33875), 0), Value(reinterpret_cast<uint64_t>(makeCar2_33843), 0), Value(reinterpret_cast<uint64_t>(pick7_33833), 0), Value(reinterpret_cast<uint64_t>(carName2_33838), 0), Value(reinterpret_cast<uint64_t>(low9_33847), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_33818), 0)}, 0));
Value week2_33890 = Value(function(w4264, "week2", 1, {Value(reinterpret_cast<uint64_t>(stamp3_33828), 0), Value(reinterpret_cast<uint64_t>(die2_33834), 0), Value(reinterpret_cast<uint64_t>(own8_33829), 0), Value(reinterpret_cast<uint64_t>(fell_33884), 0), Value(reinterpret_cast<uint64_t>(note2_33821), 0), Value(reinterpret_cast<uint64_t>(cap3_33846), 0), Value(reinterpret_cast<uint64_t>(RIVALS2_33820), 0), Value(reinterpret_cast<uint64_t>(he2_33844), 0), Value(reinterpret_cast<uint64_t>(his2_33845), 0), Value(reinterpret_cast<uint64_t>(a2_33842), 0)}, 0));
Value door4_33896 = Value(function(w4270, "door4", 2, {Value(reinterpret_cast<uint64_t>(cap3_33846), 0), Value(reinterpret_cast<uint64_t>(stamp3_33828), 0), Value(reinterpret_cast<uint64_t>(die2_33834), 0)}, 0));
Value page4_33897 = Value(function(w4275, "page4", 2, {Value(reinterpret_cast<uint64_t>(own8_33829), 0), K_33815, Value(reinterpret_cast<uint64_t>(ours3_33839), 0), Value(reinterpret_cast<uint64_t>(cap3_33846), 0), Value(reinterpret_cast<uint64_t>(sec6_33851), 0), Value(reinterpret_cast<uint64_t>(par_33852), 0), Value(reinterpret_cast<uint64_t>(ch2_33835), 0), Value(reinterpret_cast<uint64_t>(go4_33836), 0), Value(reinterpret_cast<uint64_t>(money2_33848), 0), Value(reinterpret_cast<uint64_t>(stamp3_33828), 0), Value(reinterpret_cast<uint64_t>(low9_33847), 0), Value(reinterpret_cast<uint64_t>(HANDS2_33817), 0), Value(reinterpret_cast<uint64_t>(ready6_33830), 0), Value(reinterpret_cast<uint64_t>(cond2_33837), 0), Value(reinterpret_cast<uint64_t>(round53_33849), 0), Value(reinterpret_cast<uint64_t>(clamp50_33850), 0), Value(reinterpret_cast<uint64_t>(needs2_33853), 0), Value(reinterpret_cast<uint64_t>(GEAR2_33819), 0), Value(reinterpret_cast<uint64_t>(die2_33834), 0)}, 0));
Value wonder_33901 = Value(function(w4291, "wonder", 2, {Value(reinterpret_cast<uint64_t>(stamp3_33828), 0), Value(reinterpret_cast<uint64_t>(ours3_33839), 0), K_33815, Value(reinterpret_cast<uint64_t>(ch2_33835), 0)}, 0));
const Value t67782 = K_33815; needObject(t67782); Value CARS4_33816 = get(t67782, NM(1757), SITE(41916)); HANDS2_33817->v = get(t67782, NM(1758), SITE(41917)); FAULTS2_33818->v = get(t67782, NM(1759), SITE(41918)); GEAR2_33819->v = get(t67782, NM(1760), SITE(41919)); RIVALS2_33820->v = get(t67782, NM(1761), SITE(41920)); note2_33821->v = get(t67782, NM(592), SITE(41921)); pay2_33822->v = get(t67782, NM(837), SITE(41922)); cash3_33823->v = get(t67782, NM(217), SITE(41923)); Value evening2_33824 = get(t67782, NM(1762), SITE(41924)); Value need3_33825 = get(t67782, NM(1344), SITE(41925)); known4_33826->v = get(t67782, NM(1763), SITE(41926)); Value learn2_33827 = get(t67782, NM(1764), SITE(41927)); stamp3_33828->v = get(t67782, NM(1319), SITE(41928)); own8_33829->v = get(t67782, NM(1123), SITE(41929)); ready6_33830->v = get(t67782, NM(1765), SITE(41930)); Value hit2_33831 = get(t67782, NM(832), SITE(41931)); between6_33832->v = get(t67782, NM(1350), SITE(41932)); pick7_33833->v = get(t67782, NM(896), SITE(41933)); die2_33834->v = get(t67782, NM(1766), SITE(41934)); ch2_33835->v = get(t67782, NM(1168), SITE(41935)); go4_33836->v = get(t67782, NM(895), SITE(41936)); cond2_33837->v = get(t67782, NM(1767), SITE(41937)); carName2_33838->v = get(t67782, NM(1768), SITE(41938)); ours3_33839->v = get(t67782, NM(295), SITE(41939)); the2_33840->v = get(t67782, NM(1769), SITE(41940)); Value The2_33841 = get(t67782, NM(1770), SITE(41941)); a2_33842->v = get(t67782, NM(80), SITE(41942)); makeCar2_33843->v = get(t67782, NM(1771), SITE(41943)); he2_33844->v = get(t67782, NM(751), SITE(41944)); his2_33845->v = get(t67782, NM(1772), SITE(41945)); cap3_33846->v = get(t67782, NM(696), SITE(41946)); low9_33847->v = get(t67782, NM(565), SITE(41947)); money2_33848->v = get(t67782, NM(861), SITE(41948)); round53_33849->v = get(t67782, NM(1773), SITE(41949)); clamp50_33850->v = get(t67782, NM(1456), SITE(41950)); sec6_33851->v = get(t67782, NM(1696), SITE(41951)); par_33852->v = get(t67782, NM(1774), SITE(41952)); needs2_33853->v = get(t67782, NM(1775), SITE(41953)); Value free4_33854 = get(t67782, NM(586), SITE(41954)); worth3_33855->v = get(t67782, NM(1776), SITE(41955)); canHave2_33856->v = get(t67782, NM(1777), SITE(41956)); show3_33857->v = get(t67782, NM(1012), SITE(41957)); sponsorOffers2_33858->v = get(t67782, NM(1778), SITE(41958));





OWNED2_33875->v = listed({TX(2545), TX(1121), TX(2546), TX(2547), TX(2548), TX(2549), TX(2289), TX(2349), TX(2550), TX(1980), TX(2551), TX(2552), TX(2553), TX(2554), TX(2555), TX(2556), TX(2557), TX(2558)}); bodily_33876->v = Value(function(w4313, "bodily", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_33818), 0)}, 2));



Value A3_33882 = made(SHAPE(614), {Value(function(w4319, "rumour", 2, {free4_33854, Value(reinterpret_cast<uint64_t>(own8_33829), 0), need3_33825, evening2_33824, Value(reinterpret_cast<uint64_t>(note2_33821), 0), Value(reinterpret_cast<uint64_t>(the2_33840), 0)}, 0)), Value(function(w4321, "engine", 4, {free4_33854, Value(reinterpret_cast<uint64_t>(own8_33829), 0), need3_33825, Value(reinterpret_cast<uint64_t>(ready6_33830), 0), evening2_33824, Value(reinterpret_cast<uint64_t>(FAULTS2_33818), 0), Value(reinterpret_cast<uint64_t>(show3_33857), 0), Value(reinterpret_cast<uint64_t>(note2_33821), 0), Value(reinterpret_cast<uint64_t>(the2_33840), 0), Value(reinterpret_cast<uint64_t>(cash3_33823), 0), Value(reinterpret_cast<uint64_t>(pay2_33822), 0), Value(reinterpret_cast<uint64_t>(between6_33832), 0), Value(reinterpret_cast<uint64_t>(canHave2_33856), 0), hit2_33831, Value(reinterpret_cast<uint64_t>(pick7_33833), 0), Value(reinterpret_cast<uint64_t>(cap3_33846), 0), Value(reinterpret_cast<uint64_t>(money2_33848), 0), Value(reinterpret_cast<uint64_t>(stamp3_33828), 0)}, 0)), Value(function(w4326, "begin", 3, {free4_33854, Value(reinterpret_cast<uint64_t>(own8_33829), 0), need3_33825, Value(reinterpret_cast<uint64_t>(ready6_33830), 0), Value(reinterpret_cast<uint64_t>(cash3_33823), 0), Value(reinterpret_cast<uint64_t>(pay2_33822), 0), K_33815, Value(reinterpret_cast<uint64_t>(stamp3_33828), 0), Value(reinterpret_cast<uint64_t>(bodily_33876), 0), Value(reinterpret_cast<uint64_t>(OWNED2_33875), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_33818), 0)}, 0)), Value(function(w4332, "step", 4, {free4_33854, Value(reinterpret_cast<uint64_t>(own8_33829), 0), need3_33825, Value(reinterpret_cast<uint64_t>(stamp3_33828), 0), Value(reinterpret_cast<uint64_t>(cash3_33823), 0), Value(reinterpret_cast<uint64_t>(pay2_33822), 0), K_33815, Value(reinterpret_cast<uint64_t>(note2_33821), 0), The2_33841, hit2_33831, did_33879, Value(reinterpret_cast<uint64_t>(HANDS2_33817), 0), Value(reinterpret_cast<uint64_t>(show3_33857), 0), Value(reinterpret_cast<uint64_t>(clamp50_33850), 0), Value(reinterpret_cast<uint64_t>(round53_33849), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_33818), 0), Value(reinterpret_cast<uint64_t>(cap3_33846), 0), Value(reinterpret_cast<uint64_t>(the2_33840), 0), Value(reinterpret_cast<uint64_t>(canHave2_33856), 0), Value(reinterpret_cast<uint64_t>(bodily_33876), 0), Value(reinterpret_cast<uint64_t>(known4_33826), 0), Value(reinterpret_cast<uint64_t>(sponsorOffers2_33858), 0), Value(reinterpret_cast<uint64_t>(OWNED2_33875), 0)}, 0)), Value(function(w4333, "rest", 2, {free4_33854, Value(reinterpret_cast<uint64_t>(own8_33829), 0), need3_33825, Value(reinterpret_cast<uint64_t>(stamp3_33828), 0), Value(reinterpret_cast<uint64_t>(cash3_33823), 0), Value(reinterpret_cast<uint64_t>(pay2_33822), 0), did_33879, hit2_33831, Value(reinterpret_cast<uint64_t>(HANDS2_33817), 0), Value(reinterpret_cast<uint64_t>(show3_33857), 0), Value(reinterpret_cast<uint64_t>(note2_33821), 0), Value(reinterpret_cast<uint64_t>(carName2_33838), 0), Value(reinterpret_cast<uint64_t>(money2_33848), 0), Value(reinterpret_cast<uint64_t>(round53_33849), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_33818), 0), Value(reinterpret_cast<uint64_t>(cap3_33846), 0), Value(reinterpret_cast<uint64_t>(the2_33840), 0), Value(reinterpret_cast<uint64_t>(canHave2_33856), 0), Value(reinterpret_cast<uint64_t>(bodily_33876), 0), Value(reinterpret_cast<uint64_t>(known4_33826), 0), Value(reinterpret_cast<uint64_t>(sponsorOffers2_33858), 0), Value(reinterpret_cast<uint64_t>(OWNED2_33875), 0)}, 0)), Value(function(w4336, "unswap", 2, {free4_33854, Value(reinterpret_cast<uint64_t>(own8_33829), 0), need3_33825, Value(reinterpret_cast<uint64_t>(stamp3_33828), 0), Value(reinterpret_cast<uint64_t>(cash3_33823), 0), Value(reinterpret_cast<uint64_t>(pay2_33822), 0), K_33815}, 0)), Value(function(w4338, "sellengine", 2, {free4_33854, need3_33825, Value(reinterpret_cast<uint64_t>(pay2_33822), 0), Value(reinterpret_cast<uint64_t>(note2_33821), 0), Value(reinterpret_cast<uint64_t>(money2_33848), 0), Value(reinterpret_cast<uint64_t>(round53_33849), 0)}, 0)), Value(function(w4341, "dream", 3, {free4_33854, Value(reinterpret_cast<uint64_t>(own8_33829), 0), need3_33825, Value(reinterpret_cast<uint64_t>(stamp3_33828), 0), Value(reinterpret_cast<uint64_t>(between6_33832), 0), Value(reinterpret_cast<uint64_t>(note2_33821), 0), Value(reinterpret_cast<uint64_t>(die2_33834), 0)}, 0)), Value(function(w4342, "idle", 2, {free4_33854, Value(reinterpret_cast<uint64_t>(own8_33829), 0), need3_33825, Value(reinterpret_cast<uint64_t>(ready6_33830), 0), Value(reinterpret_cast<uint64_t>(fell_33884), 0), Value(reinterpret_cast<uint64_t>(stamp3_33828), 0), Value(reinterpret_cast<uint64_t>(note2_33821), 0)}, 0))});

Value SITS3_33887 = made(SHAPE(615), {made(SHAPE(616), {Value(2.0), Value(function(w4347, "ok", 0, {}, 2))}), made(SHAPE(616), {Value(2.0), Value(function(w4348, "ok", 1, {Value(reinterpret_cast<uint64_t>(own8_33829), 0), Value(reinterpret_cast<uint64_t>(stamp3_33828), 0)}, 2))}), made(SHAPE(616), {Value(2.0), Value(function(w4349, "ok", 1, {Value(reinterpret_cast<uint64_t>(own8_33829), 0), Value(reinterpret_cast<uint64_t>(stamp3_33828), 0)}, 2))}), made(SHAPE(616), {Value(2.0), Value(function(w4350, "ok", 0, {}, 2))})});

Value late_33891 = Value(function(w4352, "late", 1, {answer3_33889, Value(reinterpret_cast<uint64_t>(stamp3_33828), 0), Value(reinterpret_cast<uint64_t>(note2_33821), 0), Value(reinterpret_cast<uint64_t>(a2_33842), 0), Value(reinterpret_cast<uint64_t>(own8_33829), 0), Value(reinterpret_cast<uint64_t>(cash3_33823), 0), Value(reinterpret_cast<uint64_t>(pay2_33822), 0), Value(reinterpret_cast<uint64_t>(worth3_33855), 0), Value(reinterpret_cast<uint64_t>(bodily_33876), 0), Value(reinterpret_cast<uint64_t>(show3_33857), 0), Value(reinterpret_cast<uint64_t>(money2_33848), 0), Value(reinterpret_cast<uint64_t>(between6_33832), 0), Value(reinterpret_cast<uint64_t>(known4_33826), 0), Value(reinterpret_cast<uint64_t>(OWNED2_33875), 0), Value(reinterpret_cast<uint64_t>(makeCar2_33843), 0), Value(reinterpret_cast<uint64_t>(pick7_33833), 0), Value(reinterpret_cast<uint64_t>(carName2_33838), 0), Value(reinterpret_cast<uint64_t>(low9_33847), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_33818), 0)}, 2));
Value seen2_33892 = Value(function(w4353, "seen2", 2, {Value(reinterpret_cast<uint64_t>(cond2_33837), 0)}, 2));


Value shelfGroup_33902 = Value(function(w4359, "shelfGroup", 1, {Value(reinterpret_cast<uint64_t>(cap3_33846), 0), Value(reinterpret_cast<uint64_t>(ch2_33835), 0), Value(reinterpret_cast<uint64_t>(cond2_33837), 0), Value(reinterpret_cast<uint64_t>(round53_33849), 0)}, 2));
return made(SHAPE(617), {A3_33882, SITS3_33887, week2_33890, late_33891, answer3_33889, did_33879, fell_33884->v, seen2_33892, door4_33896, page4_33897, wonder_33901, shelfGroup_33902, Value(function(w4364, "price", 1, {}, 2)), Value(function(w4365, "stepOf", 1, {}, 2)), G.kitOf_160, G.doomOf_161, G.bodyOf_155, G.engineOf_156});
}
// function 140041
Value w4411(const Call& c) { (void)c;   const Value id2_34393 = c.fn->held_()[0];  Value g_34394 = c[0]; 
return Value(equal(get(g_34394, NM(1623), SITE(43345)), id2_34393));
}
// function 141378
Value w4477(const Call& c) { (void)c;     Value x_34626 = c[0]; 
return element(x_34626, 1.0);
}
// function 141441
Value w4482(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_34628 = c.fn->held_()[0];  Value id_34643 = c[0]; 
return Value((!truthy(({ const Value t70249[] = {id_34643}; call(G.isRival_4221, undefined, t70249, uint32_t(1)); })) || ({ Value t70251 = get(element(get(s2_34628, NM(1841), SITE(44263)), id_34643), NM(901), SITE(44264)); less(t70251, ({ const Value t70250[] = {s2_34628}; call(G.stamp2_4217, undefined, t70250, uint32_t(1)); }), 2); })));
}
// settle2 141597
Value f4509(Value s0_34724, Value result_34725) { 
Value s2_34726 = ({ const Value t70453[] = {s0_34724}; call(global(NM(1865), SITE(44525)), undefined, t70453, uint32_t(1)); });
(void)f4510(s2_34726, result_34725);
return s2_34726;
}
// function 143203
Value w4636(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_35150 = c.fn->held_()[0];  Value p2_35207 = c[0]; 
return ({ const Value t72155[] = {p2_35207, ({ const Value t72156 = get(s2_35150, NM(259), SITE(46060)); truthy(t72156) ? t72156 : TX(3545); })}; call(G.box8_3748, undefined, t72155, uint32_t(2)); });
}
// at 144130
Value w4715(const Call& c) { Globals& G = *now_; (void)c;   const double cut3_35458 = num(c.fn->held_()[0]); const Value a2_35455 = c.fn->held_()[1]; const Value c2_35453 = c.fn->held_()[2]; const Value x_35461 = c.fn->held_()[3]; const double d_35460 = num(c.fn->held_()[4]); const Value ex_35459 = c.fn->held_()[5]; const Value y02_35462 = c.fn->held_()[6]; const Value up6_35457 = c.fn->held_()[7];  Value t_35466 = c[0]; 
if (less(t_35466, Value(cut3_35458), 3)) {
{
Value q2_35469 = ({ const Value t72686 = a2_35455; ({ const Value t72687[] = {t_35466}; invoke(t72686, NM(6), SITE(46421), t72687, uint32_t(1)); }); });
for (Walk t72688(get(q2_35469, NM(2050), SITE(46422))); t72688.next();) { Value m4_35470 = t72688.now();
(void)({ const Value t72689 = get(c2_35453, NM(886), SITE(46423)); set(m4_35470, NM(886), t72689, SITE(46424)); t72689; });
}
return q2_35469;
}
}
double run9_35467 = ({ Value t72692 = ({ const Value t72690[] = {t_35466, Value(0.6), Value(0.75)}; call(G.S16_4403, undefined, t72690, uint32_t(3)); }); (num(t72692) * (1.0 - (0.55 * num(({ const Value t72691[] = {t_35466, Value(1.5), Value(cut3_35458)}; call(G.S16_4403, undefined, t72691, uint32_t(3)); }))))); }); Value m3_35468 = ({ const Value t72693[] = {t_35466, get(c2_35453, NM(886), SITE(46425)), x_35461, Value(d_35460), made(SHAPE(94), {(less(t_35466, Value(0.7), 0) ? TX(3642) : ({ 0.0; undefined; }))})}; call(G.lies2_4410, undefined, t72693, uint32_t(5)); });
if (less(t_35466, Value(0.7), 0)) {
(void)({ const Value t72694[] = {m3_35468, add(ex_35459, Value((d_35460 * 0.12))), add(y02_35462, Value((0.03 * num(({ const Value t72695[] = {Value(Jmin(num(t_35466), 0.6)), Value(0.02)}; call(G.swing2_4391, undefined, t72695, uint32_t(2)); })))))}; call(G.reach4_4406, undefined, t72694, uint32_t(3)); });
} else {
(void)({ const Value t72696[] = {m3_35468, add(ex_35459, Value((d_35460 * 0.5))), Value((G.LIE_4405 + 0.34))}; call(G.reach4_4406, undefined, t72696, uint32_t(3)); });
}
return made(SHAPE(759), {made(SHAPE(237), {up6_35457}), listed({m3_35468}), listed({({ const Value t72697[] = {x_35461, Value(d_35460)}; call(G.board7_4407, undefined, t72697, uint32_t(2)); })}), listed({Value(function(w4716, "", 1, {ex_35459, t_35466, Value(run9_35467), y02_35462}, 2))})});
}
// shedV10 147325
Value w4942(const Call& c) { Globals& G = *now_; (void)c;     const Value t74860 = c[0]; needObject(t74860); Value P14_36217 = get(t74860, NM(99), SITE(47548)); 
Value X_36218 = get(P14_36217, NM(127), SITE(47549)); Value r_36219 = ({ const Value t74861[] = {TX(2596), add(X_36218, Value(1.05))}; construct(G.Way2_4397, t74861, uint32_t(2)); }); Value z_36220 = ({ const Value t74862[] = {TX(2615), Value((num(X_36218) - 0.98))}; construct(G.Way2_4397, t74862, uint32_t(2)); }); Value y_36221 = ({ const Value t74863[] = {TX(2701), Value((num(X_36218) - 2.5))}; construct(G.Way2_4397, t74863, uint32_t(2)); });
(void)({ const Value t74874 = ({ const Value t74872 = ({ const Value t74870 = ({ const Value t74868 = ({ const Value t74866 = ({ const Value t74864 = r_36219; ({ const Value t74865[] = {Value((-1.0))}; invoke(t74864, NM(117), SITE(47550), t74865, uint32_t(1)); }); }); ({ const Value t74867[] = {TX(773), Value(2.7)}; invoke(t74866, NM(899), SITE(47551), t74867, uint32_t(2)); }); }); ({ const Value t74869[] = {TX(3644), Value(1.2), made(SHAPE(793), {made(SHAPE(794), {Value(0.88), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.1)), Value(0.0)})})})})}; invoke(t74868, NM(899), SITE(47552), t74869, uint32_t(3)); }); }); ({ const Value t74871[] = {TX(930), Value(9.0)}; invoke(t74870, NM(899), SITE(47553), t74871, uint32_t(2)); }); }); ({ const Value t74873[] = {TX(208), Value(9.0)}; invoke(t74872, NM(899), SITE(47554), t74873, uint32_t(2)); }); }); invoke(t74874, NM(85), SITE(47555), nullptr, uint32_t(0)); });
(void)({ const Value t74885 = ({ const Value t74883 = ({ const Value t74881 = ({ const Value t74879 = ({ const Value t74877 = ({ const Value t74875 = z_36220; ({ const Value t74876[] = {Value((-1.0))}; invoke(t74875, NM(117), SITE(47556), t74876, uint32_t(1)); }); }); ({ const Value t74878[] = {TX(215), Value(2.4)}; invoke(t74877, NM(899), SITE(47557), t74878, uint32_t(2)); }); }); ({ const Value t74880[] = {Value(1.0)}; invoke(t74879, NM(117), SITE(47558), t74880, uint32_t(1)); }); }); ({ const Value t74882[] = {TX(801), Value(2.2)}; invoke(t74881, NM(899), SITE(47559), t74882, uint32_t(2)); }); }); ({ const Value t74884[] = {TX(484), Value(40.0)}; invoke(t74883, NM(899), SITE(47560), t74884, uint32_t(2)); }); }); invoke(t74885, NM(85), SITE(47561), nullptr, uint32_t(0)); });
(void)({ const Value t74894 = ({ const Value t74892 = ({ const Value t74890 = ({ const Value t74888 = ({ const Value t74886 = y_36221; ({ const Value t74887[] = {Value((num(X_36218) - 1.86)), Value(0.9)}; invoke(t74886, NM(895), SITE(47562), t74887, uint32_t(2)); }); }); ({ const Value t74889[] = {Value(1.0)}; invoke(t74888, NM(117), SITE(47563), t74889, uint32_t(1)); }); }); ({ const Value t74891[] = {TX(773), Value(5.4)}; invoke(t74890, NM(899), SITE(47564), t74891, uint32_t(2)); }); }); ({ const Value t74893[] = {TX(4075), Value(40.0)}; invoke(t74892, NM(899), SITE(47565), t74893, uint32_t(2)); }); }); invoke(t74894, NM(85), SITE(47566), nullptr, uint32_t(0)); });
return made(SHAPE(795), {Value(16.4), listed({Value(7.6), Value(12.9)}), Value(function(w4943, "view", 1, {X_36218}, 2)), listed({listed({Value(0.2), TX(2615), TX(4076)}), listed({Value(4.0), TX(2615), TX(4077)}), listed({Value(8.1), TX(2596), TX(4078)}), listed({Value(13.3), TX(2615), TX(4079)})}), listed({listed({Value(2.87), TX(641), Value(5.0)}), listed({Value(10.9), TX(997)})}), Value(function(w4944, "at", 1, {z_36220, r_36219, y_36221, X_36218}, 0))});
}
// at 147572
Value w5004(const Call& c) { Globals& G = *now_; (void)c;   const Value G14_36375 = c.fn->held_()[0]; const bool v_36376 = truthy(c.fn->held_()[1]); const Value X_36379 = c.fn->held_()[2]; const Value P14_36374 = c.fn->held_()[3]; const double dead2_36378 = num(c.fn->held_()[4]); const Value d_36373 = c.fn->held_()[5];  Value t_36385 = c[0]; 
double dx_36386 = f5001(t_36385); Value m3_36387 = ({ Value t75288 = listed({listed({Value(0.0), get(G14_36375, NM(127), SITE(47789)), TX(208), made(SHAPE(813), {Value(1.0)})}), listed({Value(4.6), Value((num(get(G14_36375, NM(127), SITE(47790))) - 0.1)), TX(208), made(SHAPE(455), {Value(1.0)})}), listed({Value((v_36376 ? 5.7 : 4.9)), add(X_36379, Value(0.2)), (v_36376 ? TX(1121) : TX(999)), made(SHAPE(173), {Value((-1.0))})}), listed({Value(9.4), add(X_36379, Value(0.2)), TX(773), made(SHAPE(173), {Value((-1.0))})})}); f4697(t_36385, TX(2701), t75288, Value(object())); }); Value helper2_36388 = (v_36376 ? null : ({ Value t75289 = listed({listed({Value(0.0), add(get(P14_36374, NM(422), SITE(47791)), Value(0.5)), TX(208)}), listed({Value(4.0), add(get(P14_36374, NM(422), SITE(47792)), Value(0.5)), TX(208)}), listed({Value(7.0), add(get(G14_36375, NM(646), SITE(47793)), Value(0.8)), TX(484)})}); f4697(t_36385, TX(4050), t75289, made(SHAPE(173), {Value((-1.0))})); }));
return made(SHAPE(814), {made(SHAPE(815), {Value(dx_36386), Value(less(t_36385, Value(4.5), 0)), Value((dx_36386 / num(get(get(G14_36375, NM(473), SITE(47794)), NM(313), SITE(47795))))), Value((dx_36386 / num(get(get(G14_36375, NM(473), SITE(47796)), NM(313), SITE(47797))))), Value(0.0), (v_36376 ? ({ const Value t75290[] = {t_36385, Value(5.9), Value(6.6)}; call(G.S19_4556, undefined, t75290, uint32_t(3)); }) : Value(0.0)), Value(!v_36376), Value(true), (v_36376 ? Value(0.0) : f5002(t_36385, dead2_36378)), Value(((!v_36376 || less(t_36385, Value(dead2_36378), 0)) ? (0.012 * std::sin((num(t_36385) * 40.0))) : 0.0))}), ({ const Value t75291 = listed({(truthy(get(m3_36387, NM(905), SITE(47798))) ? null : m3_36387), helper2_36388}); ({ const Value t75292[] = {global(NM(615), SITE(47799))}; invoke(t75291, NM(4), SITE(47800), t75292, uint32_t(1)); }); }), listed({({ const Value t75293[] = {d_36373, G14_36375, (v_36376 ? Value(0.0) : f5002(t_36385, dead2_36378)), Value(dx_36386)}; call(G.ghost_4581, undefined, t75293, uint32_t(4)); }), Value(function(w5005, "", 1, {Value(v_36376), t_36385, Value(dead2_36378), G14_36375, Value(dx_36386)}, 2))}), Value(function(w5006, "fx", 2, {t_36385, Value(v_36376), G14_36375, d_36373, Value(dx_36386), Value(dead2_36378)}, 2)), listed({Value(function(w5007, "", 1, {Value(v_36376), t_36385, G14_36375}, 2))})});
}
// smells 147635
Value f5022(Value c2_36437, Value d_36438) { Globals& G = *now_; 
const Value t75365 = c2_36437; needObject(t75365); Value P14_36439 = get(t75365, NM(99), SITE(47846)); Value G14_36440 = get(t75365, NM(540), SITE(47847)); double dies_36442 = 1.8; double len_36443 = 11.5; Value X_36444 = add(get(G14_36440, NM(646), SITE(47848)), Value(0.75)); Value pitch_36445 = get(({ const Value t75366[] = {d_36438}; call(G.low7_4578, undefined, t75366, uint32_t(1)); }), NM(323), SITE(47849));
return made(SHAPE(812), {Value(len_36443), listed({Value(0.6)}), Value(dies_36442), Value(array()), Value(function(w5024, "view", 1, {P14_36439}, 2)), listed({listed({Value(8.6), TX(4050), TX(4119)})}), listed({listed({Value(dies_36442), TX(1417), Value(5.0), Value(0.3)}), listed({Value(4.5), TX(1138)})}), Value(function(w5025, "at", 1, {G14_36440, X_36444, P14_36439, d_36438, Value(dies_36442), pitch_36445, Value(len_36443)}, 0))});
}
Value w5022(const Call& c) { (void)c;  return Value(f5022(c[0], c[1])); }
// function 147655
Value w5033(const Call& c) { Globals& G = *now_; (void)c;   const bool run9_36469 = truthy(c.fn->held_()[0]); const Value t_36468 = c.fn->held_()[1];  Value p2_36478 = c[0]; 
return ({ const Value t75405[] = {p2_36478, made(SHAPE(823), {Value(run9_36469), t_36468, Value(1.0)})}; call(G.hung2_3778, undefined, t75405, uint32_t(2)); });
}
// landed 147723
Value f5055(Value c2_36544) { 
const Value t75543 = c2_36544; needObject(t75543); Value P14_36545 = get(t75543, NM(99), SITE(47989)); Value G14_36546 = get(t75543, NM(540), SITE(47990)); Value X_36547 = add(get(P14_36545, NM(127), SITE(47991)), Value(1.0)); double hit2_36548 = 2.6; double half__36549 = 7.4; double len_36550 = 14.4;
return made(SHAPE(795), {Value(len_36550), listed({Value(half__36549)}), Value(function(w5057, "view", 1, {Value(half__36549), P14_36545}, 2)), Value(array()), listed({listed({Value(0.0), TX(4128), Value(0.0), Value(0.6), Value(hit2_36548)}), listed({Value(hit2_36548), TX(4129), Value(3.0), Value(0.15)}), listed({Value(4.9), TX(976), Value(3.0)}), listed({Value((half__36549 + 0.3)), TX(4133), Value(0.0), Value(0.5), Value(len_36550)}), listed({Value((half__36549 + 2.28)), TX(4134), Value(0.0), Value(0.7), Value((half__36549 + 4.2))})}), Value(function(w5058, "at", 1, {Value(half__36549), P14_36545, X_36547, Value(hit2_36548)}, 0))});
}
Value w5055(const Call& c) { (void)c;  return Value(f5055(c[0])); }
// garage 147957
Value f5115(Value c2_36727, Value from3_36728) { Globals& G = *now_; 
const Value t75897 = c2_36727; needObject(t75897); Value G14_36729 = get(t75897, NM(540), SITE(48238)); Value col_36730 = get(({ const Value t75898[] = {get(G14_36729, NM(302), SITE(48239)), get(c2_36727, NM(999), SITE(48240))}; call(G.paintOf2_1096, undefined, t75898, uint32_t(2)); }), NM(127), SITE(48241)); double A3_36731 = 1.0; double B8_36732 = 2.28; double C3_36733 = B8_36732; double D9_36734 = 3.56; Value way2_36735 = f5111(G14_36729, (A3_36731 + 0.08), B8_36732, (C3_36733 + 0.04), (D9_36734 - 0.06)); Value mid6_36736 = (truthy(get(G14_36729, NM(835), SITE(48244))) ? add(element(get(G14_36729, NM(835), SITE(48242)), 0.0), Value(0.1)) : Value((num(get(G14_36729, NM(127), SITE(48243))) - 0.1))); Value px3_36737 = (truthy(get(G14_36729, NM(1148), SITE(48246))) ? add(get(G14_36729, NM(1805), SITE(48245)), Value(0.62)) : add(mid6_36736, Value(0.95))); Value drip2_36738 = (truthy(get(G14_36729, NM(1148), SITE(48249))) ? Value((num(get(G14_36729, NM(1805), SITE(48247))) - 0.05)) : add(get(G14_36729, NM(127), SITE(48248)), Value(0.12))); double dy_36739 = (truthy(get(G14_36729, NM(1148), SITE(48252))) ? (num(get(G14_36729, NM(543), SITE(48250))) * 0.74) : Jmin((num(get(G14_36729, NM(543), SITE(48251))) * 0.66), 1.5));
return made(SHAPE(852), {TX(3894), Value(5.0), listed({Value(A3_36731), Value(D9_36734)}), listed({Value(A3_36731), Value(B8_36732), Value(D9_36734)}), Value(function(w5116, "view", 1, {Value(A3_36731), px3_36737, G14_36729, Value(D9_36734), drip2_36738, Value(dy_36739)}, 2)), listed({listed({Value((A3_36731 + 0.3)), TX(2705), TX(3894)}), listed({Value((D9_36734 + 0.35)), TX(2705), TX(4175)})}), listed({listed({Value(0.04), TX(704)}), listed({Value(0.45), TX(4176)}), listed({Value((A3_36731 + 0.06)), TX(777), Value(0.0), Value(0.5), Value((B8_36732 - 0.02))}), listed({Value((C3_36733 + 0.06)), TX(777), Value(0.0), Value(0.5), Value((D9_36734 - 0.04))})}), Value(function(w5117, "at", 1, {G14_36729, Value(D9_36734), Value(A3_36731), px3_36737, from3_36728, way2_36735, Value(B8_36732), Value(C3_36733), col_36730, drip2_36738, Value(dy_36739)}, 0))});
}
// view 147959
Value w5116(const Call& c) { Globals& G = *now_; (void)c;   const double A3_36731 = num(c.fn->held_()[0]); const Value px3_36737 = c.fn->held_()[1]; const Value G14_36729 = c.fn->held_()[2]; const double D9_36734 = num(c.fn->held_()[3]); const Value drip2_36738 = c.fn->held_()[4]; const double dy_36739 = num(c.fn->held_()[5]);  Value t_36740 = c[0]; 
return (less(t_36740, Value(A3_36731), 0) ? listed({Value((num(px3_36737) - 0.62)), Value(Jmin(1.15, (num(get(G14_36729, NM(543), SITE(48253))) * 0.8))), Value(1.7)}) : (less(t_36740, Value(D9_36734), 0) ? listed({get(G14_36729, NM(127), SITE(48254)), Value(1.15), ({ const Value t75899[] = {G14_36729}; call(G.close2_4603, undefined, t75899, uint32_t(1)); })}) : listed({add(drip2_36738, Value(0.35)), Value((dy_36739 + (truthy(get(G14_36729, NM(1148), SITE(48255))) ? 0.3 : 0.05))), Value((truthy(get(G14_36729, NM(1148), SITE(48256))) ? 1.75 : 2.1))})));
}
// function 148448
Value w5222(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_37165 = c.fn->held_()[0]; const bool a2_37162 = truthy(c.fn->held_()[1]); const Value i1_37147 = c.fn->held_()[2]; const Value t_37161 = c.fn->held_()[3]; const Value i2_37148 = c.fn->held_()[4]; const Value H1_37149 = c.fn->held_()[5]; const Value H22_37153 = c.fn->held_()[6]; const Value c2_37145 = c.fn->held_()[7]; const Value G14_37146 = c.fn->held_()[8];  Value p_37172 = c[0]; 
return ({ const Value t76666 = h4_37165; ({ const Value t76667[] = {p_37172, (a2_37162 ? i1_37147 : (less(t_37161, Value(7.15), 0) ? i2_37148 : ({ 0.0; undefined; }))), made(SHAPE(898), {Value((0.04 * std::sin((num(t_37161) * 4.0)))), (a2_37162 ? H1_37149 : H22_37153), Value(((a2_37162 && equal(get(c2_37145, NM(886), SITE(48674)), TX(2705))) && equal(i1_37147, ({ const Value t76668[] = {get(G14_37146, NM(302), SITE(48675))}; call(G.bodyOf_155, undefined, t76668, uint32_t(1)); }))))})}; invoke(t76666, NM(429), SITE(48676), t76667, uint32_t(3)); }); });
}
// swapBelow 148451
Value f5223(Value c2_37173, Value i1_37174, Value i2_37175) { Globals& G = *now_; 
const Value t76669 = c2_37173; needObject(t76669); Value G14_37176 = get(t76669, NM(540), SITE(48677)); Value d_37177 = ({ const Value t76670[] = {G14_37176}; call(G.side6_4621, undefined, t76670, uint32_t(1)); }); double up6_37178 = (equal(get(c2_37173, NM(886), SITE(48678)), TX(2707)) ? 1.62 : 0.0); double F6_37179 = (truthy(up6_37178) ? 0.0 : (-G.DEEP4_4362)); Value X_37180 = get(G14_37176, NM(1805), SITE(48679)); double y02_37181 = (up6_37178 + 0.22); double y12_37182 = (F6_37179 + 0.98); double s2_37183 = ({ const double t76671 = Jsign((num(get(G14_37176, NM(127), SITE(48680))) - num(X_37180))); truthy(t76671) ? t76671 : 1.0; }); Value mx_37184 = add(X_37180, Value((s2_37183 * 0.62))); Value far6_37185 = (less(d_37177, Value(0.0), 1) ? get(G14_37176, NM(646), SITE(48681)) : get(G14_37176, NM(171), SITE(48682))); double away3_37186 = 1.05;
return made(SHAPE(779), {TX(2562), listed({Value(3.75), Value(8.7)}), Value(function(w5224, "view", 1, {X_37180, Value(s2_37183), Value(up6_37178), G14_37176}, 2)), Value(13.0), listed({Value(5.6), Value(13.0)}), Value(1.0), listed({listed({Value(0.8), get(c2_37173, NM(886), SITE(48683)), TX(2562)}), listed({Value(8.7), get(c2_37173, NM(886), SITE(48684)), TX(2570)}), listed({Value(11.3), get(c2_37173, NM(886), SITE(48685)), TX(3794)})}), ({ Arr* t76672 = array(8); t76672->push(listed({Value(0.02), TX(3642)})); t76672->push(listed({Value(0.96), TX(3643), Value(0.0), Value(0.5), Value(2.05)})); t76672->push(listed({Value(2.36), TX(3649), Value(0.0), Value(0.5), Value(3.54)})); t76672->push(listed({Value(3.86), TX(3649), Value(0.0), Value(0.5), Value(4.94)})); spread(t76672, ({ const Value t76673[] = {listed({Value(5.18), Value(5.64), Value(6.1)}), TX(342)}; call(G.cue_4396, undefined, t76673, uint32_t(2)); })); spread(t76672, ({ const Value t76674[] = {({ const Value t76675[] = {Value(6.72), Value(7.9)}; call(G.backs2_4392, undefined, t76675, uint32_t(2)); }), TX(3642)}; call(G.cue_4396, undefined, t76674, uint32_t(2)); })); t76672->push(listed({Value(7.95), TX(3643), Value((-2.0)), Value(0.5), Value(8.44)})); t76672->push(listed({Value(11.4), TX(802)})); Value{t76672}; }), listed({Value(9.7), Value(10.6)}), Value(function(w5225, "at", 1, {c2_37173, d_37177, G14_37176, far6_37185, Value(y02_37181), Value(y12_37182), Value(s2_37183), Value(away3_37186), mx_37184, Value(F6_37179), X_37180, Value(up6_37178), i1_37174, i2_37175}, 0))});
}
// function 148478
Value w5230(const Call& c) { (void)c;     Value l_37206 = c[0]; 
return Value(!equal(element(l_37206, 1.0), TX(2701)));
}
// function 150769
Value w5259(const Call& c) { (void)c;     Value q2_37362 = c[0]; 
return ({ const Value t77018 = ({ Arr* t77015 = array(1); spread(t77015, ({ const Value t77016 = Value(toStr(q2_37362)); ({ const Value t77017[] = {regex(TX(4270), "g")}; invoke(t77016, NM(2138), SITE(48925), t77017, uint32_t(1)); }); })); Value{t77015}; }); ({ const Value t77019[] = {Value(function(w5260, "", 1, {}, 2))}; invoke(t77018, NM(41), SITE(48926), t77019, uint32_t(1)); }); });
}
// function 150962
Value w5277(const Call& c) { Globals& G = *now_; (void)c;   const Value x_37445 = c.fn->held_()[0]; const Value what_37443 = c.fn->held_()[1];  Value p_37448 = c[0]; 
return ({ const Value t77164[] = {p_37448, x_37445, Value(1.13), what_37443}; call(G.over17_4718, undefined, t77164, uint32_t(4)); });
}
// buy 150964
Value f5278(Value c2_37449, Value d_37450) { Globals& G = *now_; 
const Value t77165 = c2_37449; needObject(t77165); Value P14_37451 = get(t77165, NM(99), SITE(49038)); Value G14_37452 = get(t77165, NM(540), SITE(49039)); Value q2_37453 = ({ Value t77166 = G.SELLERS_4708; element(t77166, get(d_37450, NM(320), SITE(49040))); }); Value a2_37454 = ({ const Value t77167[] = {P14_37451}; call(G.spot4_4710, undefined, t77167, uint32_t(1)); }); double bank6_37455 = (truthy(get(d_37450, NM(453), SITE(49041))) ? 1.0 : 0.0); double t1_37456 = (1.0 + (bank6_37455 * 3.0)); double t2_37457 = (t1_37456 + 3.8); double walk4_37458 = (t2_37457 + 3.1); Value w_37459 = ({ const Value t77168[] = {TX(2701), add(a2_37454, Value(0.1)), made(SHAPE(238), {Value(walk4_37458)})}; construct(G.Way2_4397, t77168, uint32_t(3)); });
(void)({ const Value t77174 = ({ const Value t77172 = ({ const Value t77169 = w_37459; ({ const Value t77170[] = {(truthy(({ const Value t77171[] = {G14_37452}; call(G.pushed2_4715, undefined, t77171, uint32_t(1)); })) ? Value((num(get(get(G14_37452, NM(473), SITE(49042)), NM(0), SITE(49043))) - 0.25)) : get(G14_37452, NM(127), SITE(49044))), Value(1.7)}; invoke(t77169, NM(895), SITE(49045), t77170, uint32_t(2)); }); }); ({ const Value t77173[] = {Value((-1.0))}; invoke(t77172, NM(117), SITE(49046), t77173, uint32_t(1)); }); }); ({ const Value t77175[] = {Value(1.0)}; invoke(t77174, NM(85), SITE(49047), t77175, uint32_t(1)); }); });
Value go4_37460 = add(get(w_37459, NM(89), SITE(49048)), Value(0.5)); Value len_37461 = add(go4_37460, Value(3.6)); Value foot7_37462 = ({ const Value t77176[] = {G14_37452}; call(G.pushed2_4715, undefined, t77176, uint32_t(1)); });

return made(SHAPE(918), {len_37461, ({ const Value t77177[] = {P14_37451, G14_37452}; call(G.look5_4711, undefined, t77177, uint32_t(2)); }), (truthy(foot7_37462) ? null : listed({add(go4_37460, Value(0.1))})), Value((truthy(foot7_37462) ? 0.0 : (num(len_37461) - 0.1))), ({ Arr* t77178 = array(2); spread(t77178, (truthy(bank6_37455) ? listed({listed({Value(0.6), TX(4284), TX(4285)})}) : Value(array()))); t77178->push(listed({Value((t2_37457 + 0.5)), get(q2_37453, NM(886), SITE(49049)), (truthy(Jmod(num(get(d_37450, NM(1), SITE(49050))), 2.0)) ? TX(4286) : TX(4287))})); Value{t77178}; }), ({ Arr* t77179 = array(3); t77179->push(listed({Value(t1_37456), TX(704), Value(2.0), Value(0.7)})); t77179->push(listed({Value(t2_37457), TX(962), Value(0.0), Value(0.7)})); spread(t77179, (truthy(foot7_37462) ? Value(array()) : listed({listed({get(w_37459, NM(89), SITE(49051)), TX(1077), Value(0.0), Value(0.4)})}))); Value{t77179}; }), Value(function(w5280, "at", 1, {Value(walk4_37458), a2_37454, w_37459, q2_37453, c2_37449, G14_37452, d_37450, Value(t1_37456), Value(t2_37457), go4_37460, Value(bank6_37455), P14_37451, foot7_37462}, 0))});
}
// function 265
Value w5490(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value r_38115 = c[0]; 
if (!truthy(get(r_38115, NM(1228), SITE(51641)))) {
throw Thrown{get(r_38115, NM(2350), SITE(51642))};
}
(void)({ const double t79660 = 0.0; set(self, NM(2288), Value(t79660), SITE(51643)); t79660; });
return undefined;
}
// say 378
Value w5504(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value words2_38154 = c[0]; 
(void)({ const Value t79749 = self; invoke(t79749, NM(829), SITE(51726), nullptr, uint32_t(0)); });
(void)({ const Value t79750 = words2_38154; set(self, NM(2353), t79750, SITE(51727)); t79750; });
(void)({ const double t79751 = 6.0; set(self, NM(37), Value(t79751), SITE(51728)); t79751; });
return undefined;
}
// constructor 1379
Value w5592(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_38690 = c[0]; Value onSize_38691 = c[1]; 
(void)({ const Value t80891 = el2_38690; set(self, NM(435), t80891, SITE(52673)); t80891; });
(void)({ const Value t80894 = ({ const Value t80892 = el2_38690; ({ const Value t80893[] = {TX(454)}; invoke(t80892, NM(722), SITE(52674), t80893, uint32_t(1)); }); }); set(self, NM(0), t80894, SITE(52675)); t80894; });
(void)({ const double t80896 = ({ const double t80895 = 0.0; set(self, NM(103), Value(t80895), SITE(52676)); t80895; }); set(self, NM(32), Value(t80896), SITE(52677)); t80896; });
(void)({ const Value t80897 = onSize_38691; set(self, NM(2396), t80897, SITE(52678)); t80897; });
(void)({ const Value t80899 = ({ const Value t80898[] = {Value(function(w5593, "", 0, {self}, 2))}; construct(global(NM(2397), SITE(52679)), t80898, uint32_t(1)); }); set(self, NM(781), t80899, SITE(52680)); t80899; });
(void)({ const Value t80900 = get(self, NM(781), SITE(52681)); ({ const Value t80901[] = {el2_38690}; invoke(t80900, NM(2398), SITE(52682), t80901, uint32_t(1)); }); });
(void)({ const Value t80902 = self; invoke(t80902, NM(2399), SITE(52683), nullptr, uint32_t(0)); });
return self;
}
// function 1596
Value w5618(const Call& c) { (void)c;     Value i_38781 = c[0]; 
return get(i_38781, NM(127), SITE(52932));
}
// bend 2127
Value w5704(const Call& c) { (void)c;     Value r_39203 = c[0]; 
double m3_39204 = ((std::ceil(((num(r_39203) * 1.12) / 1000.0)) * 1000.0) + 1000.0);
return listed({listed({Value(0.0), Value((-140.0))}), listed({Value(3000.0), Value((-96.0))}), listed({Value(m3_39204), Value(118.0)})});
}
// back 2384
Value w5725(const Call& c) { (void)c; Value self = c.self;  const Value DIN3_39113 = c.fn->held_()[0]; const Value U2_39112 = c.fn->held_()[1]; const Value clk2_39101 = c.fn->held_()[2]; const Value figured_39129 = c.fn->held_()[3]; const Value LEAN0_39120 = c.fn->held_()[4];  Value p_39304 = c[0]; Value S37_39305 = c[1]; Value D9_39306 = c[2]; 
Value W6_39307 = TX(4939);
(void)({ const Value t82300 = p_39304; ({ const Value t82301[] = {row({-162.0, 40.0, -150.0, -30.0, -96.0, -94.0, 96.0, -94.0, 150.0, -30.0, 162.0, 40.0, 152.0, 96.0, -152.0, 96.0}), listed({Value(30.0), Value(34.0), Value(40.0), Value(40.0), Value(34.0), Value(30.0), Value(10.0), Value(10.0)}), TX(383), TX(4940), Value(1.4)}; invoke(t82300, NM(402), SITE(53788), t82301, uint32_t(5)); }); });
(void)({ const Value t82302 = p_39304; ({ const Value t82303[] = {row({-158.0, 40.0, -147.0, -26.0, -94.0, -86.0, 94.0, -86.0, 147.0, -26.0, 158.0, 40.0, 151.0, 62.0, -151.0, 62.0}), listed({Value(26.0), Value(30.0), Value(34.0), Value(34.0), Value(30.0), Value(26.0), Value(8.0), Value(8.0)}), TX(3849), TX(4804), Value(1.0)}; invoke(t82302, NM(402), SITE(53789), t82303, uint32_t(5)); }); });
for (Walk t82304(listed({Value((-60.0)), Value(60.0)})); t82304.next();) { Value x_39308 = t82304.now();
(void)({ const Value t82305 = p_39304; ({ const Value t82306[] = {x_39308, Value((-14.0)), Value(58.6), TX(4874), TX(4941)}; invoke(t82305, NM(196), SITE(53790), t82306, uint32_t(5)); }); });
}
for (Walk t82307(get(self, NM(300), SITE(53791))); t82307.next();) { Value x_39309 = t82307.now();
(void)({ const Value t82308 = p_39304; ({ const Value t82309[] = {x_39309, Value(26.0), Value(23.0), TX(4874), TX(4941)}; invoke(t82308, NM(196), SITE(53792), t82309, uint32_t(5)); }); });
}
(void)({ const Value t82310 = p_39304; ({ const Value t82311[] = {S37_39305, Value(56.0), made(SHAPE(1023), {listed({Value(10.0), Value(7.0), Value(0.0)}), listed({Value(2.4), Value(1.3), Value(0.0)}), listed({W6_39307, W6_39307, W6_39307})})}; invoke(t82310, NM(2430), SITE(53793), t82311, uint32_t(3)); }); });
(void)({ const Value t82312 = p_39304; ({ const Value t82313[] = {S37_39305, get(S37_39305, NM(278), SITE(53794)), get(S37_39305, NM(412), SITE(53795)), Value(53.5), Value(6.0), TX(4942)}; invoke(t82312, NM(878), SITE(53796), t82313, uint32_t(6)); }); });
(void)({ const Value t82314 = p_39304; ({ const Value t82315[] = {S37_39305, Value(39.0), Value(12.0), W6_39307, made(SHAPE(1034), {DIN3_39113})}; invoke(t82314, NM(2431), SITE(53797), t82315, uint32_t(5)); }); });
(void)({ const Value t82316 = p_39304; ({ const Value t82317[] = {add(TX(4843), get(S37_39305, NM(2432), SITE(53798))), Value(60.0), Value((-33.0)), Value(7.4), TX(4943)}; invoke(t82316, NM(696), SITE(53799), t82317, uint32_t(5)); }); });
(void)({ double t82318 = f5692(D9_39306); f5698(p_39304, (-60.0), (-14.0), 61.0, t82318, made(SHAPE(1035), {Value(1.0), W6_39307, Value((-128.0)), Value(128.0)}), figured_39129, LEAN0_39120, U2_39112); });
(void)({ const Value t82319 = p_39304; ({ const Value t82320[] = {get(U2_39112, NM(304), SITE(53800)), Value((-60.0)), Value((-33.0)), Value(8.0), TX(4943)}; invoke(t82319, NM(696), SITE(53801), t82320, uint32_t(5)); }); });
{ double i_39310 = 0.0;
for (; (i_39310 <= 10.0); (i_39310 = (i_39310 + 1.0))) {
{
Value a2_39311 = ({ const Value t82322[] = {Value((218.0 - (i_39310 * 7.6)))}; call(clk2_39101, undefined, t82322, uint32_t(1)); }); double c2_39312 = std::cos(num(a2_39311)); double s2_39313 = std::sin(num(a2_39311)); double l_39314 = (truthy(Jmod(i_39310, 5.0)) ? 5.0 : 8.0);
(void)({ const Value t82323 = p_39304; ({ const Value t82324[] = {W6_39307, Value((truthy(Jmod(i_39310, 5.0)) ? 1.0 : 2.0)), Value((60.0 + (c2_39312 * 56.0))), Value(((-14.0) + (s2_39313 * 56.0))), Value((60.0 + (c2_39312 * (56.0 - l_39314)))), Value(((-14.0) + (s2_39313 * (56.0 - l_39314))))}; invoke(t82323, NM(92), SITE(53802), t82324, uint32_t(6)); }); });
}
} }
(void)({ const Value t82325 = p_39304; ({ const Value t82326[] = {TX(4747), Value(60.0), Value(25.0), Value(6.6), TX(4943), made(SHAPE(98), {Value(5.4)})}; invoke(t82325, NM(696), SITE(53803), t82326, uint32_t(6)); }); });
for (Walk t82327(({ const Value t82329 = get(self, NM(300), SITE(53804)); invoke(t82329, NM(3), SITE(53805), nullptr, uint32_t(0)); })); t82327.next();) { const Value t82328 = listOf(t82327.now()); Value i_39315 = element(t82328, 0.0); Value x_39316 = element(t82328, 1.0);
{
{ double k_39317 = 0.0;
for (; (k_39317 <= 4.0); (k_39317 = (k_39317 + 1.0))) {
{
Value w_39318 = ({ const Value t82331[] = {Value(((-56.0) + (k_39317 * 28.0)))}; call(clk2_39101, undefined, t82331, uint32_t(1)); }); double c2_39319 = std::cos(num(w_39318)); double s2_39320 = std::sin(num(w_39318)); bool hot3_39321 = (truthy(i_39315) ? (k_39317 == 4.0) : (k_39317 == 0.0));
(void)({ const Value t82332 = p_39304; ({ const Value t82333[] = {(hot3_39321 ? TX(4942) : (truthy(({ const Value t82334 = i_39315; !truthy(t82334) ? t82334 : Value((k_39317 == 0.0)); })) ? TX(4944) : W6_39307)), Value((truthy(Jmod(k_39317, 4.0)) ? 1.2 : 3.0)), add(x_39316, Value((c2_39319 * 20.0))), Value((26.0 + (s2_39320 * 20.0))), add(x_39316, Value((c2_39319 * 14.5))), Value((26.0 + (s2_39320 * 14.5)))}; invoke(t82332, NM(92), SITE(53806), t82333, uint32_t(6)); }); });
}
} }
(void)({ const Value t82335 = p_39304; ({ const Value t82336[] = {(truthy(i_39315) ? TX(4754) : TX(4751)), x_39316, Value(41.0), Value(7.0), TX(4943), made(SHAPE(98), {Value(5.4)})}; invoke(t82335, NM(696), SITE(53807), t82336, uint32_t(6)); }); });
}
}
(void)({ const Value t82337 = p_39304; ({ const Value t82338[] = {Value((-146.0)), Value(67.0), Value(292.0), Value(22.0), Value(4.0), TX(4945), TX(4946)}; invoke(t82337, NM(259), SITE(53808), t82338, uint32_t(7)); }); });
{ double i_39322 = 0.0;
for (; (i_39322 < 6.0); (i_39322 = (i_39322 + 1.0))) {
(void)({ const Value t82340 = p_39304; ({ const Value t82341[] = {Value((44.0 + (i_39322 * 16.5))), Value(71.0), Value(13.0), Value(14.0), Value(1.5), TX(4947), TX(4948), Value(0.8)}; invoke(t82340, NM(259), SITE(53809), t82341, uint32_t(8)); }); });
} }
(void)({ const Value t82342 = p_39304; ({ const Value t82343[] = {Value((-86.0)), Value(7.0), Value(52.0), Value(20.0), Value(2.0), TX(4949), TX(4950)}; invoke(t82342, NM(259), SITE(53810), t82343, uint32_t(7)); }); });
return undefined;
}
// function 3713
Value w5830(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_40100 = c.fn->held_()[0]; const Value clk2_39101 = c.fn->held_()[1]; const Value clamp50_39103 = c.fn->held_()[2]; const Value N8_40105 = c.fn->held_()[3]; const Value hub2_40106 = c.fn->held_()[4];  Value f3_40107 = c[0]; Value i_40108 = c[1]; 
const Value t84311 = listOf(element(get(self, NM(1129), SITE(54942)), i_40108)); Value X_40109 = element(t84311, 0.0); Value y_40110 = element(t84311, 1.0);
(void)({ const Value t84312 = p_40100; ({ const Value t84313[] = {X_40109, y_40110, ({ const Value t84314[] = {Value(((-120.0) + (240.0 * num(({ const Value t84315[] = {f3_40107, Value((-0.02)), Value(1.02)}; call(clamp50_39103, undefined, t84315, uint32_t(3)); })))))}; call(clk2_39101, undefined, t84314, uint32_t(1)); }), TX(4797), Value(22.0), Value(2.0), N8_40105, Value(0.0), made(SHAPE(1033), {Value(1.0)})}; invoke(t84312, NM(657), SITE(54943), t84313, uint32_t(9)); }); });
(void)({ const Value t84316 = p_40100; ({ const Value t84317[] = {X_40109, y_40110, Value(5.0), hub2_40106}; invoke(t84316, NM(130), SITE(54944), t84317, uint32_t(4)); }); });
(void)({ const Value t84318 = p_40100; ({ const Value t84319[] = {X_40109, y_40110, Value(5.0), Value(0.7), TX(5215)}; invoke(t84318, NM(450), SITE(54945), t84319, uint32_t(5)); }); });
return undefined;
}
// back 3851
Value w5845(const Call& c) { (void)c; Value self = c.self;  const Value figured_39129 = c.fn->held_()[0]; const Value U2_39112 = c.fn->held_()[1]; const Value clk2_39101 = c.fn->held_()[2];  Value p_40187 = c[0]; Value S37_40188 = c[1]; Value D9_40189 = c[2]; 
Value W6_40190 = TX(5326); Value st4_40191 = made(SHAPE(995), {Value(0.8), Value(0.14), Value(0.6)}); Value dim6_40192 = TX(5327);
(void)({ const Value t84495 = p_40187; ({ const Value t84496[] = {row({-170.0, 76.0, -166.0, -40.0, -140.0, -80.0, 140.0, -80.0, 166.0, -40.0, 170.0, 76.0, 160.0, 88.0, -160.0, 88.0}), listed({Value(10.0), Value(24.0), Value(24.0), Value(24.0), Value(24.0), Value(10.0), Value(10.0), Value(10.0)}), TX(5328), TX(4778), Value(1.4)}; invoke(t84495, NM(402), SITE(55047), t84496, uint32_t(5)); }); });
(void)({ const Value t84497 = p_40187; ({ const Value t84498[] = {row({-164.0, 74.0, -160.0, -38.0, -136.0, -74.0, 136.0, -74.0, 160.0, -38.0, 164.0, 74.0, 156.0, 82.0, -156.0, 82.0}), listed({Value(9.0), Value(22.0), Value(22.0), Value(22.0), Value(22.0), Value(9.0), Value(8.0), Value(8.0)}), ({ const Value t84499 = p_40187; ({ const Value t84500[] = {Value(0.0), Value((-74.0)), Value(0.0), Value(82.0), TX(5329), TX(5330), TX(5331)}; invoke(t84499, NM(1040), SITE(55048), t84500, uint32_t(7)); }); }), TX(5332), Value(1.0)}; invoke(t84497, NM(402), SITE(55049), t84498, uint32_t(5)); }); });
for (Walk t84501(listed({Value((-56.0)), Value(56.0)})); t84501.next();) { Value X_40193 = t84501.now();
(void)({ const Value t84502 = p_40187; ({ const Value t84503[] = {X_40193, Value((-6.0)), Value(61.0), TX(110)}; invoke(t84502, NM(130), SITE(55050), t84503, uint32_t(4)); }); });
}
for (Walk t84504(get(self, NM(1129), SITE(55051))); t84504.next();) { const Value t84505 = listOf(t84504.now()); Value X_40194 = element(t84505, 0.0); Value y_40195 = element(t84505, 1.0);
(void)({ const Value t84506 = p_40187; ({ const Value t84507[] = {X_40194, y_40195, Value(27.0), TX(110)}; invoke(t84506, NM(130), SITE(55052), t84507, uint32_t(4)); }); });
}
(void)({ const Value t84508 = p_40187; ({ const Value t84509[] = {Value((-60.0)), Value(68.0), Value(120.0), Value(11.0), Value(2.0), TX(5333), TX(5334), Value(0.8)}; invoke(t84508, NM(259), SITE(55053), t84509, uint32_t(8)); }); });
for (Walk t84510(listed({Value((-1.0)), Value(1.0)})); t84510.next();) { Value s2_40196 = t84510.now();
{
(void)({ const Value t84511 = p_40187; ({ const Value t84512[] = {Value(((num(s2_40196) * 146.0) - 7.0)), Value((-36.0)), Value(14.0), Value(44.0), Value(2.0), TX(5335), TX(5336), Value(0.8)}; invoke(t84511, NM(259), SITE(55054), t84512, uint32_t(8)); }); });
(void)({ const Value t84513 = p_40187; ({ const Value t84514[] = {listed({Value((num(s2_40196) * 22.0)), Value((-66.0)), Value((num(s2_40196) * 14.0)), Value((-72.0)), Value((num(s2_40196) * 14.0)), Value((-69.0)), Value((num(s2_40196) * 7.0)), Value((-69.0)), Value((num(s2_40196) * 7.0)), Value((-63.0)), Value((num(s2_40196) * 14.0)), Value((-63.0)), Value((num(s2_40196) * 14.0)), Value((-60.0))}), Value(0.0), TX(5332)}; invoke(t84513, NM(402), SITE(55055), t84514, uint32_t(3)); }); });
}
}
(void)({ const Value t84515[] = {p_40187, Value((-56.0)), Value((-6.0)), Value(57.0), Value(f5692(D9_40189)), made(SHAPE(1043), {Value((-126.0)), Value(126.0), Value(6.8), ({ Obj* t84516 = object(2); copyInto(t84516, st4_40191); t84516->put(NM(32), Value(0.7)); Value{t84516}; }), listed({Value(0.13), Value(0.09)}), listed({Value(2.0), Value(1.4)}), Value(0.69), Value(100.0), Value(0.29)})}; call(figured_39129, undefined, t84515, uint32_t(6)); });
(void)({ const Value t84517 = p_40187; ({ const Value t84518[] = {get(U2_39112, NM(304), SITE(55056)), Value((-56.0)), Value((-24.0)), Value(6.6), W6_40190}; invoke(t84517, NM(696), SITE(55057), t84518, uint32_t(5)); }); });
(void)({ const Value t84519 = p_40187; ({ const Value t84520[] = {S37_40188, Value(57.0), made(SHAPE(1023), {listed({Value(7.5), Value(5.0), Value(0.0)}), listed({Value(2.0), Value(1.2), Value(0.0)}), listed({W6_40190, W6_40190, W6_40190})})}; invoke(t84519, NM(2430), SITE(55058), t84520, uint32_t(3)); }); });
{ Value r_40197 = get(S37_40188, NM(278), SITE(55059));
for (; ({ Value t84522 = r_40197; less(t84522, get(S37_40188, NM(412), SITE(55060)), 2); }); (void)(r_40197 = add(r_40197, Value(100.0)))) {
{
Value a2_40198 = ({ const Value t84523 = p_40187; ({ const Value t84524[] = {S37_40188, r_40197}; invoke(t84523, NM(1361), SITE(55061), t84524, uint32_t(2)); }); }); double c2_40199 = std::cos(num(a2_40198)); double s2_40200 = std::sin(num(a2_40198));
(void)({ const Value t84525 = p_40187; ({ const Value t84526[] = {TX(5337), Value(2.0), Value((56.0 + (c2_40199 * 57.0))), Value(((-6.0) + (s2_40200 * 57.0))), Value((56.0 + (c2_40199 * 49.0))), Value(((-6.0) + (s2_40200 * 49.0)))}; invoke(t84525, NM(92), SITE(55062), t84526, uint32_t(6)); }); });
}
} }
(void)({ const Value t84527 = p_40187; ({ const Value t84528[] = {S37_40188, Value(40.0), Value(9.0), W6_40190, made(SHAPE(1034), {st4_40191})}; invoke(t84527, NM(2431), SITE(55063), t84528, uint32_t(5)); }); });
(void)({ const Value t84529 = p_40187; ({ const Value t84530[] = {add(TX(4843), get(S37_40188, NM(2432), SITE(55064))), Value(56.0), Value((-24.0)), Value(6.4), W6_40190, made(SHAPE(1024), {Value(48.0)})}; invoke(t84529, NM(696), SITE(55065), t84530, uint32_t(6)); }); });
for (Walk t84531(listed({Value((-56.0)), Value(56.0)})); t84531.next();) { Value X_40201 = t84531.now();
(void)({ const Value t84532 = p_40187; ({ const Value t84533[] = {Value((num(X_40201) - 19.0)), Value(30.0), Value(38.0), Value(14.0), Value(1.5), TX(5338), TX(4799), Value(0.9)}; invoke(t84532, NM(259), SITE(55066), t84533, uint32_t(8)); }); });
}
(void)({ const Value t84534 = get(self, NM(1129), SITE(55067)); ({ const Value t84535[] = {Value(function(w5846, "", 2, {clk2_39101, p_40187, W6_40190, dim6_40192}, 2))}; invoke(t84534, NM(12), SITE(55068), t84535, uint32_t(1)); }); });
return undefined;
}
// disc 4842
Value w5891(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_40537 = c[0]; Value py2_40538 = c[1]; Value r_40539 = c[2]; Value c2_40540 = c[3]; 
Value x_40541 = get(self, NM(0), SITE(55448));
(void)({ const Value t85154 = c2_40540; set(x_40541, NM(49), t85154, SITE(55449)); t85154; });
(void)({ const Value t85155 = x_40541; invoke(t85155, NM(148), SITE(55450), nullptr, uint32_t(0)); });
(void)({ const Value t85156 = x_40541; ({ const Value t85157[] = {px3_40537, py2_40538, r_40539, Value(0.0), Value(G.TAU3_163)}; invoke(t85156, NM(162), SITE(55451), t85157, uint32_t(5)); }); });
(void)({ const Value t85158 = x_40541; invoke(t85158, NM(74), SITE(55452), nullptr, uint32_t(0)); });
return undefined;
}
// back 5358
Value w5949(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_40845 = c[0]; Value S37_40846 = c[1]; Value D9_40847 = c[2]; 
Value x_40848 = get(p_40845, NM(0), SITE(55929)); Value W6_40849 = row({-96.0, -99.0, 96.0, -99.0, 126.0, -74.0, 131.0, -20.0, 112.0, 8.0, 104.0, 60.0, 74.0, 99.0, -74.0, 99.0, -104.0, 60.0, -112.0, 8.0, -131.0, -20.0, -126.0, -74.0});
(void)({ const Value t85872 = p_40845; ({ const Value t85873[] = {W6_40849, Value(13.0)}; invoke(t85872, NM(371), SITE(55930), t85873, uint32_t(2)); }); });
(void)({ const Value t85874 = p_40845; ({ const Value t85875[] = {Value((-132.0)), Value((-100.0)), Value(264.0), Value(200.0), Value(4.0)}; invoke(t85874, NM(2453), SITE(55931), t85875, uint32_t(5)); }); });
(void)({ const Value t85876 = p_40845; ({ const Value t85877[] = {W6_40849, Value(13.0)}; invoke(t85876, NM(371), SITE(55932), t85877, uint32_t(2)); }); });
(void)({ const Value t85878 = TX(2404); set(x_40848, NM(146), t85878, SITE(55933)); t85878; });
(void)({ const double t85879 = 1.6; set(x_40848, NM(147), Value(t85879), SITE(55934)); t85879; });
(void)({ const Value t85880 = x_40848; invoke(t85880, NM(150), SITE(55935), nullptr, uint32_t(0)); });
for (Walk t85881(listed({Value((-1.0)), Value(1.0)})); t85881.next();) { Value m3_40850 = t85881.now();
(void)({ const Value t85882 = p_40845; ({ const Value t85883[] = {listed({Value((num(m3_40850) * 104.0)), Value((-84.0)), Value((num(m3_40850) * 127.0)), Value((-72.0)), Value((num(m3_40850) * 130.0)), Value((-22.0)), Value((num(m3_40850) * 111.0)), Value(4.0), Value((num(m3_40850) * 101.0)), Value((-8.0))}), Value(8.0), TX(5057), TX(5479), Value(1.0)}; invoke(t85882, NM(402), SITE(55936), t85883, uint32_t(5)); }); });
}
(void)({ const Value t85884 = p_40845; ({ const Value t85885[] = {Value((-90.0)), Value((-92.0)), Value(180.0), Value(20.0), Value(5.0), TX(4804), TX(5480)}; invoke(t85884, NM(259), SITE(55937), t85885, uint32_t(7)); }); });
(void)({ const Value t85886 = p_40845; ({ const Value t85887[] = {Value((-88.0)), Value((-66.0)), Value(176.0), Value(102.0), Value(5.0), TX(5049), TX(5142), Value(1.2)}; invoke(t85886, NM(259), SITE(55938), t85887, uint32_t(8)); }); });
(void)({ const Value t85888 = p_40845; ({ const Value t85889[] = {Value((-83.0)), Value((-61.0)), Value(166.0), Value(92.0), Value(3.0), ({ const Value t85890 = p_40845; ({ const Value t85891[] = {Value(0.0), Value((-61.0)), Value(0.0), Value(31.0), TX(5481), TX(5482)}; invoke(t85890, NM(1040), SITE(55939), t85891, uint32_t(6)); }); })}; invoke(t85888, NM(259), SITE(55940), t85889, uint32_t(6)); }); });
{ double i_40851 = 0.0;
for (; (i_40851 < 44.0); (i_40851 = (i_40851 + 1.0))) {
(void)({ const Value t85893 = p_40845; ({ const Value t85894[] = {({ const Value t85895 = self; ({ const Value t85896[] = {Value((i_40851 / 44.0))}; invoke(t85895, NM(300), SITE(55941), t85896, uint32_t(1)); }); }), Value((-51.0)), Value(2.6), Value(13.0), TX(5483)}; invoke(t85893, NM(391), SITE(55942), t85894, uint32_t(5)); }); });
} }
{ Value v_40852 = Value(0.0);
for (; ({ Value t85899 = v_40852; less(t85899, get(S37_40846, NM(412), SITE(55944)), 2); }); (void)(v_40852 = ({ Value t85897 = v_40852; add(t85897, get(S37_40846, NM(2451), SITE(55943))); }))) {
if ((({ double t85902 = ({ Value t85900 = v_40852; (num(t85900) / num(get(S37_40846, NM(2451), SITE(55945)))); }); Jmod(t85902, ((({ Value t85901 = get(S37_40846, NM(412), SITE(55946)); (num(t85901) / num(get(S37_40846, NM(2451), SITE(55947)))); }) > 8.0) ? 2.0 : 1.0)); }) == 0.0)) {
(void)({ const Value t85903 = p_40845; ({ const Value t85904[] = {Value(toStr(Value(({ Value t85905 = v_40852; (num(t85905) / num(get(S37_40846, NM(2432), SITE(55948)))); })))), ({ const Value t85906[] = {({ const Value t85907 = self; ({ const Value t85908[] = {Value(({ Value t85909 = v_40852; (num(t85909) / num(get(S37_40846, NM(412), SITE(55949)))); }))}; invoke(t85907, NM(300), SITE(55950), t85908, uint32_t(1)); }); }), Value((-74.0)), Value(74.0)}; call(G.clamp3_164, undefined, t85906, uint32_t(3)); }), Value((-32.0)), Value(8.4), TX(5138), made(SHAPE(1067), {Value(700.0), TX(5235)})}; invoke(t85903, NM(60), SITE(55951), t85904, uint32_t(6)); }); });
}
} }
(void)({ const Value t85910 = p_40845; ({ const Value t85911[] = {({ const Value t85913 = ({ const Value t85912 = D9_40847; invoke(t85912, NM(2438), SITE(55952), nullptr, uint32_t(0)); }); invoke(t85913, NM(1500), SITE(55953), nullptr, uint32_t(0)); }), Value((-55.0)), Value(21.0), Value(7.6), TX(5138), made(SHAPE(1067), {Value(700.0), TX(5235)})}; invoke(t85910, NM(60), SITE(55954), t85911, uint32_t(6)); }); });
(void)({ const Value t85914 = p_40845; ({ const Value t85915[] = {TX(4792), Value(55.0), Value(21.0), Value(7.6), TX(5138), made(SHAPE(1067), {Value(700.0), TX(5235)})}; invoke(t85914, NM(60), SITE(55955), t85915, uint32_t(6)); }); });
for (Walk t85916(listed({listed({Value((-72.0)), Value(57.0), TX(5484)}), listed({Value((-37.0)), Value(65.0), TX(5485)}), listed({Value(0.0), Value(68.0), TX(5486)}), listed({Value(37.0), Value(65.0), TX(5487)}), listed({Value(72.0), Value(57.0), TX(5488)})})); t85916.next();) { const Value t85917 = listOf(t85916.now()); Value px3_40853 = element(t85917, 0.0); Value py2_40854 = element(t85917, 1.0); Value c2_40855 = element(t85917, 2.0);
{
(void)({ const Value t85918 = p_40845; ({ const Value t85919[] = {px3_40853, py2_40854, Value(12.4), TX(4804)}; invoke(t85918, NM(130), SITE(55956), t85919, uint32_t(4)); }); });
{ double i_40856 = 0.0;
for (; (i_40856 < 9.0); (i_40856 = (i_40856 + 1.0))) {
{
Value a2_40857 = ({ const Value t85921[] = {Value(((-120.0) + (i_40856 * 30.0)))}; call(G.clk_165, undefined, t85921, uint32_t(1)); });
(void)({ const Value t85922 = p_40845; ({ const Value t85923[] = {TX(5489), Value(1.0), add(px3_40853, Value((std::cos(num(a2_40857)) * 10.4))), add(py2_40854, Value((std::sin(num(a2_40857)) * 10.4))), add(px3_40853, Value((std::cos(num(a2_40857)) * 12.6))), add(py2_40854, Value((std::sin(num(a2_40857)) * 12.6)))}; invoke(t85922, NM(92), SITE(55957), t85923, uint32_t(6)); }); });
}
} }
(void)({ const Value t85924 = p_40845; ({ const Value t85925[] = {px3_40853, py2_40854, Value(7.8), c2_40855}; invoke(t85924, NM(130), SITE(55958), t85925, uint32_t(4)); }); });
(void)({ const Value t85926 = p_40845; ({ const Value t85927[] = {Value((num(px3_40853) - 1.3)), Value((num(py2_40854) - 8.0)), Value(2.6), Value(9.0), Value(1.0), TX(5106)}; invoke(t85926, NM(259), SITE(55959), t85927, uint32_t(6)); }); });
}
}
return undefined;
}
// pos 6565
Value w6049(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_41368 = c[0]; Value r_41369 = c[1]; 
Value f3_41370 = ({ const Value t87674[] = {Value((num(r_41369) / num(get(S37_41368, NM(412), SITE(57051)))))}; call(G.clamp3_164, undefined, t87674, uint32_t(1)); }); const Value t87677 = listOf(({ const Value t87675 = self; ({ const Value t87676[] = {Value((-1.0)), f3_41370}; invoke(t87675, NM(99), SITE(57052), t87676, uint32_t(2)); }); })); Value x_41371 = element(t87677, 0.0); Value y_41372 = element(t87677, 1.0);
return listed({add(add(x_41371, Value((num(({ const Value t87678[] = {Value(20.0), Value(9.0), f3_41370}; call(G.mix2_166, undefined, t87678, uint32_t(3)); })) / 2.0))), Value(3.0)), y_41372, Value(1.0), Value(0.0)});
}
// mix3 7678
Value w6153(const Call& c) { (void)c;     Value a2_41812 = c[0]; Value b_41813 = c[1]; Value u_41814 = c[2]; 
return add(a2_41812, Value(((num(b_41813) - num(a2_41812)) * num(u_41814))));
}
// skate 7876
Value w6263(const Call& c) { Globals& G = *now_; (void)c;     Value t_41955 = c[0]; 
return made(SHAPE(1138), {Value(0.74), Value(0.14), listed({Value(0.36), Value(((-0.1) + (0.05 * num(({ const Value t89051[] = {Value((num(t_41955) * 2.0))}; call(G.sin_238, undefined, t89051, uint32_t(1)); })))))}), listed({Value((-0.34)), Value((-0.06))}), listed({listed({Value(0.26), Value(0.1)}), listed({Value((-0.24)), Value(0.1)})})});
}
// heartOf 11541
Value w6456(const Call& c) { Globals& G = *now_; (void)c;     Value world_42841 = c[0]; Value lookAt3_42842 = c[1]; Value X_42843 = c[2]; 
double j_42844 = std::floor((num(X_42843) / G.J_419)); Value id_42845 = add(add(get(world_42841, NM(296), SITE(59213)), TX(255)), Value(j_42844));
Value m3_42846 = ({ const Value t90993 = G.hearts_418; ({ const Value t90994[] = {id_42845}; invoke(t90993, NM(325), SITE(59214), t90994, uint32_t(1)); }); });
if (!truthy(m3_42846)) {
{
(void)(m3_42846 = construct(global(NM(511), SITE(59215)), nullptr, uint32_t(0)));
Value used_42847 = Value(array());
{ Value x_42848 = Value(((j_42844 * G.J_419) + 1.0)); double n3_42849 = 0.0;
for (; (({ Value t90996 = x_42848; less(t90996, Value(((j_42844 + 1.0) * G.J_419)), 0); }) && (n3_42849 < 60.0)); (n3_42849 = (n3_42849 + 1.0))) {
{
Value c2_42850 = ({ const Value t90997 = world_42841; ({ const Value t90998[] = {x_42848}; invoke(t90997, NM(289), SITE(59216), t90998, uint32_t(1)); }); }); double mid6_42851 = (num(({ Value t90999 = get(c2_42850, NM(467), SITE(59217)); add(t90999, get(c2_42850, NM(85), SITE(59218))); })) / 2.0); Value look7_42852 = ({ const Value t91000[] = {Value(mid6_42851)}; call(lookAt3_42842, undefined, t91000, uint32_t(1)); });
if (truthy(({ const Value t91001 = look7_42852; !truthy(t91001) ? t91001 : element(G.HEARTS_417, look7_42852); }))) {
{
Value l_42853 = element(G.HEARTS_417, look7_42852); double at11_42854 = double(i32(({ Value t91003 = ({ const Value t91002[] = {get(world_42841, NM(296), SITE(59219)), Value(1830.0), Value(j_42844), Value(n3_42849)}; call(G.hash_28, undefined, t91002, uint32_t(4)); }); (num(t91003) * num(lengthOf(l_42853, SITE(59220)))); })) | i32(0.0)); Value turn4_42855 = ({ const Value t91004 = l_42853; ({ const Value t91005[] = {Value(function(w6457, "", 2, {l_42853, Value(at11_42854)}, 2))}; invoke(t91004, NM(41), SITE(59221), t91005, uint32_t(1)); }); }); Value k_42857 = ({ const Value t91006 = turn4_42855; ({ const Value t91007[] = {Value(function(w6459, "", 2, {used_42847}, 2))}; invoke(t91006, NM(613), SITE(59222), t91007, uint32_t(1)); }); });
(void)({ const Value t91008 = used_42847; ({ const Value t91009[] = {k_42857}; invoke(t91008, NM(5), SITE(59223), t91009, uint32_t(1)); }); });
(void)({ const Value t91010 = m3_42846; ({ const Value t91011[] = {get(c2_42850, NM(467), SITE(59224)), k_42857}; invoke(t91010, NM(328), SITE(59225), t91011, uint32_t(2)); }); });
}
}
(void)(x_42848 = add(get(c2_42850, NM(85), SITE(59226)), Value(1.0)));
}
} }
if (less(get(G.hearts_418, NM(326), SITE(59227)), Value(20.0), 1)) {
(void)({ const Value t91012 = G.hearts_418; invoke(t91012, NM(327), SITE(59228), nullptr, uint32_t(0)); });
}
(void)({ const Value t91013 = G.hearts_418; ({ const Value t91014[] = {id_42845, m3_42846}; invoke(t91013, NM(328), SITE(59229), t91014, uint32_t(2)); }); });
}
}
return ({ const Value t91019 = ({ const Value t91015 = m3_42846; ({ const Value t91016[] = {get(({ const Value t91017 = world_42841; ({ const Value t91018[] = {X_42843}; invoke(t91017, NM(289), SITE(59230), t91018, uint32_t(1)); }); }), NM(467), SITE(59231))}; invoke(t91015, NM(325), SITE(59232), t91016, uint32_t(1)); }); }); truthy(t91019) ? t91019 : TX(5975); });
}
// function 14821
Value w6678(const Call& c) { (void)c;   const double a2_44461 = num(c.fn->held_()[0]); const double w_44463 = num(c.fn->held_()[1]); const double h4_44462 = num(c.fn->held_()[2]);  Value q2_44467 = c[0]; 
return listed({listed({Value((a2_44461 - (w_44463 * 0.42))), Value(((h4_44462 * num(q2_44467)) / 6.0))}), listed({Value((a2_44461 + (w_44463 * 0.36))), Value((((h4_44462 * num(q2_44467)) / 6.0) + 1.0))})});
}
// lakes 15348
Value w6715(const Call& c) { Globals& G = *now_; (void)c;     Value sd_44754 = c[0]; Value X_44755 = c[1]; 
return Value((60.0 + (560.0 * num(({ const Value t96708[] = {({ Value t96711 = ({ const Value t96709[] = {sd_44754, Value(1422.0), Value((num(X_44755) / 2300.0))}; call(G.noise_29, undefined, t96709, uint32_t(3)); }); add(t96711, Value((0.3 * num(({ const Value t96710[] = {sd_44754, Value(1423.0), Value((num(X_44755) / 700.0))}; call(G.noise_29, undefined, t96710, uint32_t(3)); }))))); }), Value((-0.16)), Value(0.3)}; call(G.ease_27, undefined, t96708, uint32_t(3)); })))));
}
// area2 17834
Value w6909(const Call& c) { (void)c;     Value t_45763 = c[0]; 
return Value(({ double t99027 = ((num(t_45763) * num(t_45763)) * num(t_45763)); (t99027 * (1.0 - (num(t_45763) / 2.0))); }));
}
// clock2 18528
Value w6917(const Call& c) { (void)c;     Value start3_45778 = c[0]; Value rate_45779 = c[1]; Value seconds_45780 = c[2]; 
return add(start3_45778, Value(((num(seconds_45780) * num(rate_45779)) / 3600.0)));
}
// from 18570
Value w6921(const Call& c) { (void)c;     Value dx_45786 = c[0]; Value dy_45787 = c[1]; Value k_45788 = c[2]; Value c2_45789 = c[3]; 
double l_45790 = ({ const double t99048 = Jhypot(num(dx_45786), num(dy_45787)); truthy(t99048) ? t99048 : 1.0; });
return made(SHAPE(390), {Value((num(dx_45786) / l_45790)), Value((num(dy_45787) / l_45790)), k_45788, c2_45789});
}
// function 19615
Value w6958(const Call& c) { (void)c;     Value q2_45894 = c[0]; Value e_45895 = c[1]; 
return add(q2_45894, element(e_45895, 1.0));
}
// badge 20289
Value w7016(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46129 = c[0]; 
(void)({ const Value t99961 = global(NM(2), SITE(65350)); ({ const Value t99962[] = {o_46129, ({ const Value t99963[] = {get(get(self, NM(807), SITE(65351)), NM(807), SITE(65352))}; call(G.cop_665, undefined, t99963, uint32_t(1)); })}; invoke(t99961, NM(542), SITE(65353), t99962, uint32_t(2)); }); });
return undefined;
}
// function 20296
Value w7019(const Call& c) { (void)c;     Value o_46139 = c[0]; 
return get(o_46139, NM(679), SITE(65438));
}
// function 20360
Value w7026(const Call& c) { (void)c;   Box* x_46166 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_46172 = c[0]; 
return ({ const Value t100083 = ({ const Value t100080 = ({ const Value t100077 = listed({TX(17), TX(211), TX(212), TX(314), TX(312), TX(18), TX(315), TX(253)}); ({ const Value t100078[] = {get(i_46172, NM(9), SITE(65482))}; invoke(t100077, NM(401), SITE(65483), t100078, uint32_t(1)); }); }); !truthy(t100080) ? t100080 : Value(({ Value t100079 = get(i_46172, NM(283), SITE(65484)); less(t100079, add(x_46166->v, Value(330.0)), 0); })); }); !truthy(t100083) ? t100083 : Value(({ Value t100082 = ({ const Value t100081 = get(i_46172, NM(85), SITE(65485)); !t100081.none() ? t100081 : get(i_46172, NM(283), SITE(65486)); }); less(t100082, Value((num(x_46166->v) - 330.0)), 1); })); });
}
// oncoming 20645
Value w7061(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_46337 = c[0]; Value v_46338 = c[1]; Value st4_46339 = c[2]; 
Value T4_46340 = get(self, NM(807), SITE(65949)); Value l_46341 = get(T4_46340, NM(330), SITE(65950)); double dv2_46342 = (5.0 + (3.0 * num(({ const Value t100499 = self; invoke(t100499, NM(1282), SITE(65951), nullptr, uint32_t(0)); })))); Value P14_46343 = ({ const Value t100500 = get(T4_46340, NM(1212), SITE(65952)); ({ const Value t100501[] = {add(s2_46337, Value(200.0))}; invoke(t100500, NM(6), SITE(65953), t100501, uint32_t(1)); }); }); double top2_46344 = (truthy(get(P14_46343, NM(584), SITE(65957))) ? ({ double t100502 = (num(get(P14_46343, NM(584), SITE(65954))) / 3.6); (t100502 * num(element(get(get(T4_46340, NM(807), SITE(65955)), NM(277), SITE(65956)), 0.0))); }) : 99.0); double u_46345 = Jmin((top2_46344 - dv2_46342), (num(({ const Value t100503 = T4_46340; ({ const Value t100504[] = {P14_46343}; invoke(t100503, NM(1834), SITE(65958), t100504, uint32_t(1)); }); })) * 0.8)); double tm_46346 = Jmax(3.4, ({ double t100505 = (G.FAR_668 + 25.0); (t100505 / num(add(v_46338, Value(u_46345)))); })); Value x_46347 = add(add(s2_46337, Value((tm_46346 * num(add(v_46338, Value(u_46345)))))), Value(6.0));
if ((((u_46345 < 11.0) || !truthy(({ const Value t100506 = self; ({ const Value t100507[] = {s2_46337, add(add(x_46347, Value((dv2_46342 * tm_46346))), Value(60.0)), get(P14_46343, NM(584), SITE(65959))}; invoke(t100506, NM(1662), SITE(65960), t100507, uint32_t(3)); }); }))) || !truthy(({ const Value t100508 = self; ({ const Value t100509[] = {s2_46337, add(add(x_46347, Value((dv2_46342 * tm_46346))), Value(60.0))}; invoke(t100508, NM(2556), SITE(65961), t100509, uint32_t(2)); }); })))) {
return undefined;
}
for (Walk t100510(listed({Value(60.0), Value(200.0), Value(400.0)})); t100510.next();) { Value a3_46351 = t100510.now();
{
Value p_46352 = ({ const Value t100511 = get(T4_46340, NM(1212), SITE(65962)); ({ const Value t100512[] = {add(s2_46337, a3_46351)}; invoke(t100511, NM(6), SITE(65963), t100512, uint32_t(1)); }); });
if (truthy(({ const Value t100516 = ({ const Value t100515 = ({ const Value t100514 = ({ const bool t100513 = less(get(p_46352, NM(596), SITE(65964)), Value((1.0 / 380.0)), 1); t100513 ? Value(t100513) : get(p_46352, NM(569), SITE(65965)); }); truthy(t100514) ? t100514 : get(p_46352, NM(290), SITE(65966)); }); truthy(t100515) ? t100515 : Value(less(get(p_46352, NM(304), SITE(65967)), Value(1.0), 1)); }); truthy(t100516) ? t100516 : Value(less(get(p_46352, NM(2514), SITE(65968)), Value(1.0), 1)); }))) {
return undefined;
}
}
}
if (truthy(({ const Value t100523 = ({ const Value t100517 = l_46341; ({ const Value t100518[] = {Value(function(w7062, "", 1, {s2_46337, x_46347}, 2))}; invoke(t100517, NM(8), SITE(65969), t100518, uint32_t(1)); }); }); truthy(t100523) ? t100523 : ({ const Value t100521 = ({ const Value t100519 = get(T4_46340, NM(32), SITE(65970)); ({ const Value t100520[] = {s2_46337, add(x_46347, Value(60.0))}; invoke(t100519, NM(303), SITE(65971), t100520, uint32_t(2)); }); }); ({ const Value t100522[] = {Value(function(w7063, "", 1, {}, 2))}; invoke(t100521, NM(8), SITE(65972), t100522, uint32_t(1)); }); }); }))) {
return undefined;
}
Value calm2_46348 = Value(function(w7064, "calm2", 1, {Value(u_46345), Value(dv2_46342)}, 2)); Value a2_46349 = ({ const Value t100524 = T4_46340; ({ const Value t100525[] = {x_46347, Value((-1.0)), ({ const Value t100526 = get(T4_46340, NM(32), SITE(65973)); ({ const Value t100527[] = {x_46347, Value(0.0)}; invoke(t100526, NM(6), SITE(65974), t100527, uint32_t(2)); }); }), Value(0.0), get(st4_46339, NM(1373), SITE(65975)), null, calm2_46348}; invoke(t100524, NM(573), SITE(65976), t100525, uint32_t(7)); }); });
if (!truthy(a2_46349)) {
return undefined;
}
if (truthy(({ const Value t100528 = regex(TX(6166), ""); ({ const Value t100529[] = {get(a2_46349, NM(88), SITE(65977))}; invoke(t100528, NM(357), SITE(65978), t100529, uint32_t(1)); }); }))) {
{
(void)({ const Value t100530 = l_46341; ({ const Value t100531[] = {({ const Value t100532 = l_46341; ({ const Value t100533[] = {a2_46349}; invoke(t100532, NM(471), SITE(65979), t100533, uint32_t(1)); }); }), Value(1.0)}; invoke(t100530, NM(87), SITE(65980), t100531, uint32_t(2)); }); });
return undefined;
}
}
Value b_46350 = ({ const Value t100534 = T4_46340; ({ const Value t100535[] = {add(x_46347, Value((dv2_46342 * tm_46346))), Value((-1.0)), ({ const Value t100536 = get(T4_46340, NM(32), SITE(65981)); ({ const Value t100537[] = {x_46347, Value(0.0)}; invoke(t100536, NM(6), SITE(65982), t100537, uint32_t(2)); }); }), Value(0.0), get(st4_46339, NM(1373), SITE(65983)), null, calm2_46348}; invoke(t100534, NM(573), SITE(65984), t100535, uint32_t(7)); }); });
if (truthy(({ const bool t100538 = !truthy(b_46350); t100538 ? Value(t100538) : get(b_46350, NM(693), SITE(65985)); }))) {
{
for (Walk t100539(listed({a2_46349, b_46350})); t100539.next();) { Value o_46356 = t100539.now();
if (truthy(o_46356)) {
(void)({ const Value t100540 = l_46341; ({ const Value t100541[] = {({ const Value t100542 = l_46341; ({ const Value t100543[] = {o_46356}; invoke(t100542, NM(471), SITE(65986), t100543, uint32_t(1)); }); }), Value(1.0)}; invoke(t100540, NM(87), SITE(65987), t100541, uint32_t(2)); }); });
}
}
return undefined;
}
}
(void)({ const double t100544 = u_46345; set(a2_46349, NM(321), Value(t100544), SITE(65988)); t100544; });
(void)({ const double t100545 = (u_46345 + dv2_46342); set(b_46350, NM(321), Value(t100545), SITE(65989)); t100545; });
(void)({ const double t100546 = 1.0; set(b_46350, NM(632), Value(t100546), SITE(65990)); t100546; });
(void)({ const double t100547 = (1.0 - num(get(get(b_46350, NM(659), SITE(65991)), NM(361), SITE(65992)))); set(b_46350, NM(6), Value(t100547), SITE(65993)); t100547; });
(void)({ const double t100548 = 1.0; set(b_46350, NM(2553), Value(t100548), SITE(65994)); t100548; });
(void)({ const Value t100549 = made(SHAPE(1250), {a2_46349, b_46350, Value(dv2_46342), null, add(get(T4_46340, NM(90), SITE(65995)), Value(tm_46346)), Value(u_46345), Value((top2_46344 - dv2_46342))}); set(self, NM(1161), t100549, SITE(65996)); t100549; });
({ const Value t100550 = get(self, NM(2147), SITE(65997)); const Value t100552 = get(t100550, NM(288), SITE(65998)); const double t100553 = (num(t100552) + 1.0); set(t100550, NM(288), Value(t100553), SITE(65999)); t100553; });
(void)({ const Value t100556 = ({ const Value t100554 = self; ({ const Value t100555[] = {st4_46339, Value(2.2)}; invoke(t100554, NM(426), SITE(66000), t100555, uint32_t(2)); }); }); set(self, NM(1411), t100556, SITE(66001)); t100556; });
return undefined;
}
// halts 20816
Value w7076(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_46420 = c[0]; Value back4_46421 = c[1]; Value R3_46422 = c[2]; Value time_46423 = c[3]; 
Value T4_46424 = get(self, NM(807), SITE(66182)); Value w_46425 = get(T4_46424, NM(32), SITE(66183)); Value l_46426 = ({ const Value t100711 = ({ const Value t100709 = w_46425; ({ const Value t100710[] = {Value((num(s2_46420) - num(back4_46421))), add(s2_46420, R3_46422), TX(334)}; invoke(t100709, NM(303), SITE(66184), t100710, uint32_t(3)); }); }); set(self, NM(330), t100711, SITE(66185)); t100711; }); Value out7_46427 = Value(array());
for (Walk t100712(l_46426); t100712.next();) { Value i_46428 = t100712.now();
{
const Value t100713 = listOf(f15(i_46428, time_46423, get(w_46425, NM(287), SITE(66186)))); Value c2_46429 = element(t100713, 0.0); Value left_46430 = element(t100713, 1.0);
Value F6_46431 = ({ const Value t100714 = get(self, NM(586), SITE(66187)); ({ const Value t100715[] = {get(i_46428, NM(283), SITE(66188))}; invoke(t100714, NM(325), SITE(66189), t100715, uint32_t(1)); }); });
if (!truthy(F6_46431)) {
{
if (less(get(get(self, NM(586), SITE(66190)), NM(326), SITE(66191)), Value(30.0), 1)) {
(void)({ const Value t100716 = get(self, NM(586), SITE(66192)); invoke(t100716, NM(327), SITE(66193), nullptr, uint32_t(0)); });
}
(void)({ const Value t100717 = get(self, NM(586), SITE(66194)); ({ const Value t100718[] = {get(i_46428, NM(283), SITE(66195)), (F6_46431 = construct(global(NM(161), SITE(66196)), nullptr, uint32_t(0)))}; invoke(t100717, NM(328), SITE(66197), t100718, uint32_t(2)); }); });
}
}
if (equal(c2_46429, TX(20))) {
{
(void)({ const Value t100719 = F6_46431; invoke(t100719, NM(327), SITE(66198), nullptr, uint32_t(0)); });
(void)({ const bool t100720 = false; set(F6_46431, NM(278), Value(t100720), SITE(66199)); t100720; });
continue;
}
}
if (!truthy(get(F6_46431, NM(278), SITE(66200)))) {
{
(void)({ const bool t100721 = true; set(F6_46431, NM(278), Value(t100721), SITE(66201)); t100721; });
for (Walk t100722(get(T4_46424, NM(330), SITE(66202))); t100722.next();) { Value o_46432 = t100722.now();
{
double x_46433 = ({ double t100725 = (({ double t100724 = ({ Value t100723 = get(i_46428, NM(283), SITE(66203)); (num(t100723) - num(get(o_46432, NM(283), SITE(66204)))); }); (t100724 * num(get(o_46432, NM(121), SITE(66205)))); }) - 7.5); (t100725 - (num(get(o_46432, NM(11), SITE(66206))) / 2.0)); });
if (((x_46433 > (-2.0)) && (((({ Value t100726 = get(o_46432, NM(321), SITE(66207)); (num(t100726) * num(get(o_46432, NM(321), SITE(66208)))); }) / 2.0) / Jmax(0.1, (x_46433 - 1.0))) > 2.6))) {
(void)({ const Value t100727 = F6_46431; ({ const Value t100728[] = {o_46432}; invoke(t100727, NM(573), SITE(66209), t100728, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t100729 = out7_46427; ({ const Value t100730[] = {made(SHAPE(1255), {get(i_46428, NM(283), SITE(66210)), Value(1.0), Value(true), Value(true), F6_46431, Value(true), left_46430})}; invoke(t100729, NM(5), SITE(66211), t100730, uint32_t(1)); }); });
}
}
return out7_46427;
}
// P4 22956
Value w7203(const Call& c) { Globals& G = *now_; (void)c;     Value s2_47293 = c[0]; 
return (G.DOM3_721 ? ({ const Value t103337[] = {s2_47293}; construct(global(NM(485), SITE(69173)), t103337, uint32_t(1)); }) : s2_47293);
}
// much 25979
Value w7257(const Call& c) { Globals& G = *now_; (void)c;     Value q2_47539 = c[0]; 
return Value(({ Value t103745 = element(q2_47539, 1.0); (num(t103745) * (truthy(({ const Value t103743 = G.LAW_827; ({ const Value t103744[] = {element(q2_47539, 0.0)}; invoke(t103743, NM(10), SITE(69385), t103744, uint32_t(1)); }); })) ? 0.8 : 1.0)); }));
}
// lat 26214
Value w7300(const Call& c) { Globals& G = *now_; (void)c;     Value d_47737 = c[0]; Value u_47738 = c[1]; 
return Value(({ double t104161 = ({ Value t104157 = ({ const Value t104155[] = {d_47737}; call(G.slip_571, undefined, t104155, uint32_t(1)); }); (num(t104157) * num(({ const Value t104156[] = {u_47738, get(G.STOP_570, NM(829), SITE(69683))}; call(G.min5_834, undefined, t104156, uint32_t(2)); }))); }); (t104161 + ({ Value t104160 = ({ const Value t104158[] = {Value(0.0), Value((num(u_47738) - num(get(G.STOP_570, NM(829), SITE(69684)))))}; call(G.max5_835, undefined, t104158, uint32_t(2)); }); (num(t104160) * num(({ const Value t104159[] = {d_47737}; call(G.beside_842, undefined, t104159, uint32_t(1)); }))); })); }));
}
// function 28108
static Sleeper g7449(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value kind3_48251 = c.fn->held_()[0]; const Value o_48252 = c.fn->held_()[1]; Value S37_48253 = c[0]; 
Value s2_48254 = ({ const Value t105963 = S37_48253; ({ const Value t105964[] = {Value((-1.0)), Value(1.0)}; invoke(t105963, NM(896), SITE(71303), t105964, uint32_t(2)); }); }); Value X_48255 = ({ const Value t105965 = Value(function(w7450, "", 1, {S37_48253}, 2)); ({ const Value t105966[] = {Value(Jmax((-12.0), Jmin(12.0, num(get(S37_48253, NM(0), SITE(71304))))))}; call(t105965, undefined, t105966, uint32_t(1)); }); }); Value y_48256 = ({ const Value t105972 = ({ Value t105968; t105968 = ({ const Value t105969 = get(S37_48253, NM(906), SITE(71305)); const Value t105970 = get(t105969, NM(375), SITE(71306)); if (t105970.none()) goto L105967; ({ const Value t105971[] = {X_48255}; call(t105970, t105969, t105971, uint32_t(1)); }); }); L105967: t105968; }); !t105972.none() ? t105972 : Value(5.45); }); Value b_48257 = ({ const Value t105973 = S37_48253; ({ const Value t105974[] = {kind3_48251, null, made(SHAPE(1301), {Value((num(X_48255) - (num(s2_48254) * 15.0))), Value(14.25), add(y_48256, ({ const Value t105975 = S37_48253; ({ const Value t105976[] = {Value(2.5), Value(6.0)}; invoke(t105975, NM(304), SITE(71307), t105976, uint32_t(2)); }); })), s2_48254, ({ const Value t105977 = get(o_48252, NM(88), SITE(71308)); truthy(t105977) ? t105977 : Value(1.0); }), Value(0.02)})}; invoke(t105973, NM(898), SITE(71309), t105974, uint32_t(3)); }); });
(void)({ const bool t105978 = true; set(S37_48253, NM(64), Value(t105978), SITE(71310)); t105978; });
(void)(co_await Each{({ const Value t105979 = b_48257; ({ const Value t105980[] = {X_48255, y_48256, made(SHAPE(245), {Value(true)})}; invoke(t105979, NM(917), SITE(71311), t105980, uint32_t(3)); }); })});
Value T4_48258 = ({ const Value t105981 = S37_48253; ({ const Value t105982[] = {Value(18.0), Value(55.0)}; invoke(t105981, NM(304), SITE(71312), t105982, uint32_t(2)); }); });
{ double t_48260 = 0.0;
for (; less(Value(t_48260), T4_48258, 0); (void)(t_48260 = (t_48260 + 4.0))) {
{
if ((t_48260 > 13.0)) {
(void)({ const bool t105984 = false; set(S37_48253, NM(64), Value(t105984), SITE(71313)); t105984; });
}
if (truthy(({ const Value t105987 = ({ const Value t105985 = S37_48253; ({ const Value t105986[] = {Value(0.35)}; invoke(t105985, NM(702), SITE(71314), t105986, uint32_t(1)); }); }); !truthy(t105987) ? t105987 : get(o_48252, NM(879), SITE(71315)); }))) {
(void)({ const Value t105988 = S37_48253; ({ const Value t105989[] = {({ const Value t105990 = S37_48253; ({ const Value t105991[] = {get(o_48252, NM(879), SITE(71316))}; invoke(t105990, NM(896), SITE(71317), t105991, uint32_t(1)); }); }), ({ const Value t105992 = get(o_48252, NM(880), SITE(71318)); truthy(t105992) ? t105992 : Value((-16.0)); }), b_48257}; invoke(t105988, NM(879), SITE(71319), t105989, uint32_t(3)); }); });
}
if (truthy(({ const Value t105993 = S37_48253; ({ const Value t105994[] = {Value(0.3)}; invoke(t105993, NM(702), SITE(71320), t105994, uint32_t(1)); }); }))) {
(void)({ const double t105995 = (-num(get(b_48257, NM(121), SITE(71321)))); set(b_48257, NM(121), Value(t105995), SITE(71322)); t105995; });
}
(void)({ const double t105998 = (truthy(({ const Value t105996 = S37_48253; ({ const Value t105997[] = {Value(0.3)}; invoke(t105996, NM(702), SITE(71323), t105997, uint32_t(1)); }); })) ? 0.6 : 0.0); set(b_48257, NM(737), Value(t105998), SITE(71324)); t105998; });
(void)(co_await Each{({ const Value t105999 = S37_48253; ({ const Value t106000[] = {({ const Value t106001 = S37_48253; ({ const Value t106002[] = {Value(2.0), Value(5.0)}; invoke(t106001, NM(304), SITE(71325), t106002, uint32_t(2)); }); })}; invoke(t105999, NM(831), SITE(71326), t106000, uint32_t(1)); }); })});
if (truthy(({ const Value t106003 = get(get(S37_48253, NM(916), SITE(71327)), NM(763), SITE(71328)); truthy(t106003) ? t106003 : Value(less(get(get(S37_48253, NM(916), SITE(71329)), NM(924), SITE(71330)), Value(0.75), 1)); }))) {
break;
}
if (truthy(({ const Value t106004 = S37_48253; ({ const Value t106005[] = {Value(0.06)}; invoke(t106004, NM(702), SITE(71331), t106005, uint32_t(1)); }); }))) {
(void)({ const Value t106006 = S37_48253; ({ const Value t106007[] = {TX(1006), get(b_48257, NM(0), SITE(71332)), Value(14.0), Value(60.0), made(SHAPE(186), {Value(0.08)})}; invoke(t106006, NM(910), SITE(71333), t106007, uint32_t(5)); }); });
}
}
} }
(void)({ const double t106008 = 0.0; set(b_48257, NM(737), Value(t106008), SITE(71334)); t106008; });
(void)(co_await Each{({ const Value t106009 = b_48257; ({ const Value t106010[] = {({ Value t106013 = get(b_48257, NM(0), SITE(71335)); add(t106013, Value((num(({ const Value t106011 = S37_48253; ({ const Value t106012[] = {Value((-1.0)), Value(1.0)}; invoke(t106011, NM(896), SITE(71336), t106012, uint32_t(2)); }); })) * 17.0))); }), add(y_48256, ({ const Value t106014 = S37_48253; ({ const Value t106015[] = {Value(3.0), Value(7.0)}; invoke(t106014, NM(304), SITE(71337), t106015, uint32_t(2)); }); })), made(SHAPE(246), {Value(false)})}; invoke(t106009, NM(917), SITE(71338), t106010, uint32_t(3)); }); })});
(void)({ const bool t106016 = true; set(b_48257, NM(905), Value(t106016), SITE(71339)); t106016; });
co_return undefined;
}
Value w7449(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7449(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28242
Value w7467(const Call& c) { (void)c;   const Value S37_48295 = c.fn->held_()[0]; const Value o_48294 = c.fn->held_()[1];  Value a2_48309 = c[0]; 
const Value t106338 = listOf(({ const Value t106335 = S37_48295; ({ const Value t106336[] = {({ const Value t106337 = get(o_48294, NM(940), SITE(71569)); truthy(t106337) ? t106337 : listed({listed({TX(1179), TX(688)}), listed({TX(1020), TX(638)}), listed({TX(1021), ({ 0.0; undefined; })}), listed({TX(877), ({ 0.0; undefined; })}), listed({TX(1179), TX(688)})}); })}; invoke(t106335, NM(896), SITE(71570), t106336, uint32_t(1)); }); })); Value p_48310 = element(t106338, 0.0); Value h4_48311 = element(t106338, 1.0);
return ({ const Value t106339 = a2_48309; ({ const Value t106340[] = {p_48310, ({ const Value t106341 = S37_48295; ({ const Value t106342[] = {Value(4.0), Value(9.0)}; invoke(t106341, NM(304), SITE(71571), t106342, uint32_t(2)); }); }), made(SHAPE(97), {h4_48311, (equal(h4_48311, TX(688)) ? TX(1180) : ({ 0.0; undefined; }))})}; invoke(t106339, NM(899), SITE(71572), t106340, uint32_t(3)); }); });
}
// P7 31858
Value w7497(const Call& c) { Globals& G = *now_; (void)c;     Value id_48379 = c[0]; Value r_48380 = c[1]; Value o_48381 = c[2]; Value play_48382 = c[3]; 
return ({ const Value t106552 = G.PLAYS_959; ({ const Value t106553[] = {({ Obj* t106554 = object(4); t106554->put(NM(1), id_48379); t106554->put(NM(313), r_48380); copyInto(t106554, o_48381); t106554->put(NM(866), play_48382); Value{t106554}; })}; invoke(t106552, NM(5), SITE(71733), t106553, uint32_t(1)); }); });
}
// function 32500
static Sleeper g7525(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48470 = c[0]; 
Value s2_48471 = ({ const Value t107174 = S37_48470; ({ const Value t107175[] = {TX(35), TX(32)}; invoke(t107174, NM(896), SITE(72188), t107175, uint32_t(2)); }); }); Value a2_48472 = ({ const Value t107176 = S37_48470; ({ const Value t107177[] = {({ const Value t107178 = S37_48470; ({ const Value t107179[] = {TX(684), TX(897), TX(16)}; invoke(t107178, NM(896), SITE(72189), t107179, uint32_t(3)); }); }), s2_48471}; invoke(t107176, NM(897), SITE(72190), t107177, uint32_t(2)); }); }); Value b_48473 = ({ const Value t107180 = S37_48470; ({ const Value t107181[] = {TX(1239), get(a2_48472, NM(0), SITE(72191)), add(get(S37_48470, NM(298), SITE(72192)), Value(0.08)), made(SHAPE(247), {({ const Value t107182 = S37_48470; ({ const Value t107183[] = {TX(165), TX(951), TX(232), TX(846)}; invoke(t107182, NM(896), SITE(72193), t107183, uint32_t(4)); }); }), ({ const Value t107184 = S37_48470; ({ const Value t107185[] = {Value(0.4)}; invoke(t107184, NM(702), SITE(72194), t107185, uint32_t(1)); }); })})}; invoke(t107180, NM(904), SITE(72195), t107181, uint32_t(4)); }); });
(void)({ const double t107186 = 4.0; set(a2_48472, NM(183), Value(t107186), SITE(72196)); t107186; });
(void)({ const Value t107189 = ({ const Value t107187 = S37_48470; ({ const Value t107188[] = {TX(232), TX(165)}; invoke(t107187, NM(896), SITE(72197), t107188, uint32_t(2)); }); }); set(a2_48472, NM(168), t107189, SITE(72198)); t107189; });
(void)({ const double t107190 = 1.0; set(a2_48472, NM(135), Value(t107190), SITE(72199)); t107190; });
Value roll4_48474 = Value(function(w7526, "roll4", 2, {a2_48472, b_48473, S37_48470}, 0));
if (truthy(({ const Value t107191 = S37_48470; ({ const Value t107192[] = {Value(0.3)}; invoke(t107191, NM(702), SITE(72200), t107192, uint32_t(1)); }); }))) {
(void)({ const Value t107193 = S37_48470; ({ const Value t107194[] = {TX(960), Value((-20.0)), a2_48472}; invoke(t107193, NM(879), SITE(72201), t107194, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t107195[] = {get(S37_48470, NM(0), SITE(72202))}; call(roll4_48474, undefined, t107195, uint32_t(1)); })});
(void)({ const double t107196 = 0.0; set(a2_48472, NM(574), Value(t107196), SITE(72203)); t107196; });
(void)(co_await Each{({ const Value t107197 = a2_48472; ({ const Value t107198[] = {TX(217), Value(1.0)}; invoke(t107197, NM(899), SITE(72204), t107198, uint32_t(2)); }); })});
(void)({ const Value t107199 = a2_48472; const Value t107201 = get(t107199, NM(0), SITE(72205)); const Value t107202 = add(t107201, Value(0.5)); set(t107199, NM(0), t107202, SITE(72206)); t107202; });
(void)(co_await Each{({ const Value t107203 = a2_48472; ({ const Value t107204[] = {TX(686), ({ const Value t107205 = S37_48470; ({ const Value t107206[] = {Value(6.0), Value(10.0)}; invoke(t107205, NM(304), SITE(72207), t107206, uint32_t(2)); }); }), made(SHAPE(94), {TX(825)})}; invoke(t107203, NM(899), SITE(72208), t107204, uint32_t(3)); }); })});
if (truthy(({ const Value t107207 = S37_48470; ({ const Value t107208[] = {Value(0.4)}; invoke(t107207, NM(702), SITE(72209), t107208, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t107209 = a2_48472; ({ const Value t107210[] = {TX(1126), ({ const Value t107211 = S37_48470; ({ const Value t107212[] = {Value(5.0), Value(12.0)}; invoke(t107211, NM(304), SITE(72210), t107212, uint32_t(2)); }); }), made(SHAPE(200), {TX(1137), Value((-1.0))})}; invoke(t107209, NM(899), SITE(72211), t107210, uint32_t(3)); }); })});
(void)({ const Value t107213 = S37_48470; ({ const Value t107214[] = {TX(1851), Value((-26.0)), a2_48472}; invoke(t107213, NM(879), SITE(72212), t107214, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t107215 = S37_48470; ({ const Value t107216[] = {Value(0.3)}; invoke(t107215, NM(702), SITE(72213), t107216, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t107217 = a2_48472; ({ const Value t107218[] = {TX(687), Value(7.0), made(SHAPE(94), {TX(1047)})}; invoke(t107217, NM(899), SITE(72214), t107218, uint32_t(3)); }); })});
}
(void)({ const Value t107219 = get(b_48473, NM(0), SITE(72215)); set(a2_48472, NM(0), t107219, SITE(72216)); t107219; });
(void)(co_await Each{({ const Value t107220[] = {(equal(s2_48471, TX(35)) ? add(element(get(S37_48470, NM(433), SITE(72217)), 1.0), Value(3.0)) : Value((num(element(get(S37_48470, NM(433), SITE(72218)), 0.0)) - 3.0)))}; call(roll4_48474, undefined, t107220, uint32_t(1)); })});
co_return undefined;
}
Value w7525(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7525(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32690
static Sleeper g7539(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48509 = c[0]; 
Value a2_48510 = ({ const Value t107568 = S37_48509; ({ const Value t107569[] = {TX(695)}; invoke(t107568, NM(897), SITE(72463), t107569, uint32_t(1)); }); }); Value n3_48511 = ({ const Value t107570 = S37_48509; ({ const Value t107571[] = {Value(1.0), Value(2.0), Value(3.0), Value(5.0)}; invoke(t107570, NM(896), SITE(72464), t107571, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t107572 = a2_48510; ({ const Value t107573[] = {get(S37_48509, NM(0), SITE(72465)), get(S37_48509, NM(298), SITE(72466))}; invoke(t107572, NM(895), SITE(72467), t107573, uint32_t(2)); }); })});
{ double i_48512 = 0.0;
for (; less(Value(i_48512), n3_48511, 0); (i_48512 = (i_48512 + 1.0))) {
{
(void)({ const Value t107575 = S37_48509; ({ const Value t107576[] = {TX(1027), Value((-14.0)), a2_48510, Value(1.0)}; invoke(t107575, NM(879), SITE(72468), t107576, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t107577 = a2_48510; ({ const Value t107578[] = {TX(1027), Value(2.0)}; invoke(t107577, NM(899), SITE(72469), t107578, uint32_t(2)); }); })});
}
} }
if (less(n3_48511, Value(3.0), 1)) {
(void)(co_await Each{({ const Value t107579 = a2_48510; ({ const Value t107580[] = {TX(937), Value(1.6)}; invoke(t107579, NM(899), SITE(72470), t107580, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t107581 = a2_48510; ({ const Value t107582[] = {TX(703), Value(1.4), made(SHAPE(97), {TX(792), TX(232)})}; invoke(t107581, NM(899), SITE(72471), t107582, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t107583 = a2_48510; invoke(t107583, NM(901), SITE(72472), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7539(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7539(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34689
Value w7712(const Call& c) { (void)c;   const Value H5_49030 = c.fn->held_()[0];  Value p_49042 = c[0]; 
return element(H5_49030, get(p_49042, NM(1), SITE(74348)));
}
// function 34874
Value w7758(const Call& c) { (void)c;   const Value K_49198 = c.fn->held_()[0]; const Value P14_49200 = c.fn->held_()[1]; const Value a2_49209 = c.fn->held_()[2];   
return f1427(K_49198, P14_49200, a2_49209);
}
// guitarcase 35136
Value w7804(const Call& c) { Globals& G = *now_; (void)c;     Value K_49495 = c[0]; Value a2_49496 = c[1]; Value x_49497 = c[2]; Value y_49498 = c[3]; Value m3_49499 = c[4]; Value t_49500 = c[5]; Value line8_49501 = c[6]; 
Value P14_49502 = ({ const Value t110591[] = {K_49495, a2_49496, x_49497, y_49498, m3_49499, line8_49501}; call(G.pen2_1020, undefined, t110591, uint32_t(6)); });
(void)({ const Value t110592 = P14_49502; ({ const Value t110593[] = {listed({listed({Value((-0.5)), Value(0.0)}), listed({Value(0.5), Value(0.0)}), listed({Value(0.45), Value(0.12)}), listed({Value((-0.5)), Value(0.12)})}), ({ const Value t110594[] = {TX(46)}; call(t_49500, undefined, t110594, uint32_t(1)); })}; invoke(t110592, NM(402), SITE(74843), t110593, uint32_t(2)); }); });
if (truthy(get(a2_49496, NM(2627), SITE(74844)))) {
{ double i_49503 = 0.0;
for (; ({ double t110597 = i_49503; less(Value(t110597), ({ const Value t110596[] = {Value(5.0), get(a2_49496, NM(2627), SITE(74845))}; call(G.min8_996, undefined, t110596, uint32_t(2)); }), 0); }); (i_49503 = (i_49503 + 1.0))) {
(void)({ const Value t110598 = P14_49502; ({ const Value t110599[] = {Value(((-0.3) + (i_49503 * 0.14))), Value(0.13), Value(0.025), ({ const Value t110600[] = {TX(53)}; call(t_49500, undefined, t110600, uint32_t(1)); }), Value(false)}; invoke(t110598, NM(130), SITE(74846), t110599, uint32_t(5)); }); });
} }
}
return undefined;
}
// paraglider 35565
Value w7851(const Call& c) { Globals& G = *now_; (void)c;     Value c2_49830 = c[0]; Value x_49831 = c[1]; Value y_49832 = c[2]; Value m3_49833 = c[3]; Value d_49834 = c[4]; Value o_49835 = c[5]; 
double k_49836 = Jmax(num(m3_49833), 0.55); double R3_49837 = (5.0 * k_49836);
(void)({ const Value t111257 = ({ const Value t111254 = o_49835; ({ const Value t111255[] = {({ Value t111256 = G.HUES_1027; element(t111256, double(i32((num(get(o_49835, NM(967), SITE(75304))) * 5.0)) | i32(0.0))); })}; invoke(t111254, NM(368), SITE(75305), t111255, uint32_t(1)); }); }); set(c2_49830, NM(49), t111257, SITE(75306)); t111257; });
(void)({ const Value t111258 = get(o_49835, NM(365), SITE(75307)); set(c2_49830, NM(146), t111258, SITE(75308)); t111258; });
(void)({ const double t111259 = 0.6; set(c2_49830, NM(147), Value(t111259), SITE(75309)); t111259; });
(void)({ const Value t111260 = c2_49830; invoke(t111260, NM(148), SITE(75310), nullptr, uint32_t(0)); });
(void)({ const Value t111261 = c2_49830; ({ const Value t111262[] = {Value((num(x_49831) - R3_49837)), Value((num(y_49832) - (5.2 * k_49836)))}; invoke(t111261, NM(149), SITE(75311), t111262, uint32_t(2)); }); });
(void)({ const Value t111263 = c2_49830; ({ const Value t111264[] = {x_49831, Value((num(y_49832) - (10.4 * k_49836))), add(x_49831, Value(R3_49837)), Value((num(y_49832) - (5.2 * k_49836)))}; invoke(t111263, NM(157), SITE(75312), t111264, uint32_t(4)); }); });
(void)({ const Value t111265 = c2_49830; ({ const Value t111266[] = {x_49831, Value((num(y_49832) - (8.4 * k_49836))), Value((num(x_49831) - R3_49837)), Value((num(y_49832) - (5.2 * k_49836)))}; invoke(t111265, NM(157), SITE(75313), t111266, uint32_t(4)); }); });
(void)({ const Value t111267 = c2_49830; invoke(t111267, NM(74), SITE(75314), nullptr, uint32_t(0)); });
(void)({ const Value t111268 = c2_49830; invoke(t111268, NM(148), SITE(75315), nullptr, uint32_t(0)); });
for (Walk t111269(listed({Value((-0.9)), Value((-0.3)), Value(0.3), Value(0.9)})); t111269.next();) { Value e_49838 = t111269.now();
{
(void)({ const Value t111270 = c2_49830; ({ const Value t111271[] = {add(x_49831, Value((num(e_49838) * R3_49837))), Value((num(y_49832) - ((6.0 + (1.6 * (1.0 - std::fabs(num(e_49838))))) * k_49836)))}; invoke(t111270, NM(149), SITE(75316), t111271, uint32_t(2)); }); });
(void)({ const Value t111272 = c2_49830; ({ const Value t111273[] = {x_49831, y_49832}; invoke(t111272, NM(62), SITE(75317), t111273, uint32_t(2)); }); });
}
}
(void)({ const double t111274 = 0.5; set(c2_49830, NM(72), Value(t111274), SITE(75318)); t111274; });
(void)({ const Value t111275 = c2_49830; invoke(t111275, NM(150), SITE(75319), nullptr, uint32_t(0)); });
(void)({ const double t111276 = 1.0; set(c2_49830, NM(72), Value(t111276), SITE(75320)); t111276; });
(void)({ const Value t111277 = get(o_49835, NM(365), SITE(75321)); set(c2_49830, NM(49), t111277, SITE(75322)); t111277; });
(void)({ const Value t111278 = c2_49830; invoke(t111278, NM(148), SITE(75323), nullptr, uint32_t(0)); });
(void)({ const Value t111279 = c2_49830; ({ const Value t111280[] = {x_49831, Value((num(y_49832) - (0.3 * k_49836))), Value(Jmax(0.6, (0.17 * k_49836))), Value(0.0), Value(G.TAU20_1026)}; invoke(t111279, NM(162), SITE(75324), t111280, uint32_t(5)); }); });
(void)({ const Value t111281 = c2_49830; ({ const Value t111282[] = {Value((num(x_49831) - ((num(d_49834) * 0.1) * k_49836))), add(y_49832, Value((0.25 * k_49836))), Value(Jmax(0.7, (0.28 * k_49836))), Value(Jmax(1.0, (0.42 * k_49836))), Value(0.0), Value(0.0), Value(G.TAU20_1026)}; invoke(t111281, NM(170), SITE(75325), t111282, uint32_t(7)); }); });
(void)({ const Value t111283 = c2_49830; ({ const Value t111284[] = {x_49831, add(y_49832, Value((0.35 * k_49836))), Value(((num(d_49834) * 0.75) * k_49836)), Value(Jmax(0.6, (0.18 * k_49836)))}; invoke(t111283, NM(391), SITE(75326), t111284, uint32_t(4)); }); });
(void)({ const Value t111285 = c2_49830; invoke(t111285, NM(74), SITE(75327), nullptr, uint32_t(0)); });
return undefined;
}
// foot2 36164
Value w7865(const Call& c) { (void)c;     Value u_49923 = c[0]; Value duty_49924 = c[1]; Value reach5_49925 = c[2]; Value up6_49926 = c[3]; 
(void)(u_49923 = Value(({ Value t111692 = u_49923; (num(t111692) - std::floor(num(u_49923))); })));
if (less(u_49923, duty_49924, 0)) {
return listed({Value((num(reach5_49925) * (1.0 - ((2.0 * num(u_49923)) / num(duty_49924))))), Value(0.0)});
}
double t_49927 = ({ double t111693 = (num(u_49923) - num(duty_49924)); (t111693 / (1.0 - num(duty_49924))); }); double e_49928 = ((t_49927 * t_49927) * (3.0 - (2.0 * t_49927)));
return listed({Value((num(reach5_49925) * ((2.0 * e_49928) - 1.0))), Value((num(up6_49926) * std::sin((M_PI * t_49927))))});
}
// f3 41435
Value f7977(Value r_50443, double e_50444, Box* l_50439, double t_50441, Value R3_50436) { 
return ({ const Value t112684 = l_50439->v; ({ const Value t112685[] = {listed({Value((num(r_50443) * std::cos((t_50441 + (e_50444 / num(R3_50436)))))), Value((num(r_50443) * std::sin((t_50441 + (e_50444 / num(R3_50436))))))})}; invoke(t112684, NM(5), SITE(76250), t112685, uint32_t(1)); }); });
}
// function 43374
Value w8019(const Call& c) { (void)c;   const Value f3_50600 = c.fn->held_()[0]; const Value dz_50601 = c.fn->held_()[1]; const Value PX_50597 = c.fn->held_()[2]; const Value PY_50598 = c.fn->held_()[3]; const Value H5_50608 = c.fn->held_()[4]; const Value box10_50595 = c.fn->held_()[5]; const Value right_50596 = c.fn->held_()[6]; const Value c2_50605 = c.fn->held_()[7]; const Value css11_50602 = c.fn->held_()[8]; const Value mixc12_50603 = c.fn->held_()[9]; const Value K_50594 = c.fn->held_()[10]; const Value L2_50604 = c.fn->held_()[11]; const Value WHITE30_50606 = c.fn->held_()[12]; const Value BLACK22_50607 = c.fn->held_()[13];  const Value t113058 = listOf(c[0]); Value k_50612 = element(t113058, 0.0); Value l_50613 = element(t113058, 1.0); 
return listed({Value(((num(k_50612) * 1.2) - 0.3)), Value(function(w8020, "", 0, {l_50613, f3_50600, dz_50601, PX_50597, PY_50598, H5_50608, box10_50595, right_50596, c2_50605, css11_50602, mixc12_50603, K_50594, L2_50604, WHITE30_50606, BLACK22_50607}, 2))});
}
// bite 43781
Value w8100(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_50982 = c[0]; Value l_50983 = c[1]; Value d_50984 = c[2]; Value side7_50985 = c[3]; Value near11_50986 = c[4]; Value far6_50987 = c[5]; Value j_50988 = c[6]; Value u_50989 = c[7]; Value put5_50990 = c[8]; 
Value n3_50991 = ({ const Value t113773[] = {Value(3.0), ({ const Value t113774[] = {Value((num(l_50983) / 1.6))}; call(G.round5_1173, undefined, t113774, uint32_t(1)); })}; call(G.max9_1175, undefined, t113773, uint32_t(2)); }); Value out7_50992 = Value(array()); Value back4_50993 = Value(array()); Value id_50994 = ({ const Value t113775[] = {Value((num(u_50989) * 9999.0))}; call(G.floor4_1172, undefined, t113775, uint32_t(1)); });
{ double i_50995 = 0.0;
for (; less(Value(i_50995), n3_50991, 2); (i_50995 = (i_50995 + 1.0))) {
{
Value s2_50996 = add(X_50982, Value(((num(l_50983) * i_50995) / num(n3_50991)))); Value e_50997 = (less(side7_50985, Value(0.0), 1) ? Value((num(({ const Value t113777[] = {s2_50996}; call(near11_50986, undefined, t113777, uint32_t(1)); })) - 0.02)) : add(({ const Value t113778[] = {s2_50996}; call(far6_50987, undefined, t113778, uint32_t(1)); }), Value(0.02))); double k_50998 = ({ double t113782 = (Jpow(num(({ const Value t113779[] = {Value(((M_PI * i_50995) / num(n3_50991)))}; call(G.sin8_1177, undefined, t113779, uint32_t(1)); })), 0.6) * num(d_50984)); (t113782 * (0.55 + (0.8 * num(({ const Value t113780 = self; ({ const Value t113781[] = {Value(206.0), add(id_50994, j_50988), Value(i_50995)}; invoke(t113780, NM(103), SITE(76907), t113781, uint32_t(3)); }); }))))); });
(void)({ const Value t113783 = out7_50992; ({ const Value t113784[] = {listed({s2_50996, e_50997})}; invoke(t113783, NM(5), SITE(76908), t113784, uint32_t(1)); }); });
if (truthy(({ const double t113785 = i_50995; !truthy(t113785) ? Value(t113785) : Value(less(Value(i_50995), n3_50991, 0)); }))) {
(void)({ const Value t113786 = back4_50993; ({ const Value t113787[] = {listed({s2_50996, add(e_50997, Value((num(side7_50985) * k_50998)))})}; invoke(t113786, NM(951), SITE(76909), t113787, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t113788[] = {({ Arr* t113789 = array(2); spread(t113789, out7_50992); spread(t113789, back4_50993); Value{t113789}; })}; call(put5_50990, undefined, t113788, uint32_t(1)); });
return undefined;
}
// cells 44469
Value w8135(const Call& c) { Globals& G = *now_; (void)c;     Value P14_51170 = c[0]; Value seed2_51171 = c[1]; 
Value g_51172 = ({ const Value t114049[] = {Value(((num(P14_51170) * num(P14_51170)) * 2.0))}; construct(global(NM(624), SITE(77018)), t114049, uint32_t(1)); });
{ double i_51173 = 0.0;
for (; ({ double t114051 = i_51173; (t114051 < ((num(P14_51170) * num(P14_51170)) * 2.0)); }); (i_51173 = (i_51173 + 1.0))) {
(void)({ double t114054 = i_51173; ({ const Value t114053 = ({ const Value t114052[] = {seed2_51171, P14_51170, Value(i_51173)}; call(G.hash_28, undefined, t114052, uint32_t(3)); }); put(g_51172, Value(t114054), t114053); t114053; }); });
} }
return Value(function(w8136, "", 2, {P14_51170, g_51172}, 2));
}
// cb 44762
Value w8152(const Call& c) { Globals& G = *now_; (void)c;     Value W6_51307 = c[0]; Value seed2_51308 = c[1]; Value r_51309 = c[2]; Value p_51310 = c[3]; 
Value l_51311 = Value(array()); double foot7_51312 = 0.115; Value age2_51313 = ({ const Value t114240 = ({ Value t114238; t114238 = ({ const Value t114239 = p_51310; if (t114239.none()) goto L114237; get(t114239, NM(1151), SITE(77034)); }); L114237: t114238; }); !t114240.none() ? t114240 : Value(1.0); }); double x_51314 = (num(W6_51307) * num(({ const Value t114241[] = {Value(0.56), Value(0.64)}; call(r_51309, undefined, t114241, uint32_t(2)); }))); Value k_51315 = (less(age2_51313, Value(0.5), 0) ? ({ const Value t114242[] = {Value(0.7), Value(0.8)}; call(r_51309, undefined, t114242, uint32_t(2)); }) : Value(0.87)); double wa_51316 = ({ double t114244 = (num(W6_51307) * 0.22); Jmin(t114244, num(({ const Value t114243[] = {Value(0.2), Value(0.28)}; call(r_51309, undefined, t114243, uint32_t(2)); }))); });
(void)({ const Value t114245[] = {l_51311, r_51309, Value((x_51314 - (wa_51316 * num(({ const Value t114246[] = {Value(1.5), Value(2.1)}; call(r_51309, undefined, t114246, uint32_t(2)); }))))), Value((x_51314 + (wa_51316 * num(({ const Value t114247[] = {Value(1.7), Value(2.3)}; call(r_51309, undefined, t114247, uint32_t(2)); }))))), Value(foot7_51312), ({ const Value t114248[] = {Value(0.05), Value(0.085)}; call(r_51309, undefined, t114248, uint32_t(2)); }), Value(16.0)}; call(G.bank2_1229, undefined, t114245, uint32_t(7)); });
(void)({ double t114250 = (num(k_51315) - foot7_51312); double t114251 = (3.0 + double(i32((num(call(r_51309, undefined, nullptr, uint32_t(0))) * 2.0)) | i32(0.0))); Value t114252 = ({ const Value t114249[] = {Value((-0.1)), Value(0.0)}; call(r_51309, undefined, t114249, uint32_t(2)); }); f1781(l_51311, r_51309, x_51314, foot7_51312, Value(t114250), wa_51316, t114251, t114252, W6_51307, (less(age2_51313, Value(0.5), 0) ? 0.0 : 2.0)); });
{ double i_51317 = 0.0; double n3_51318 = (2.0 + double(i32((num(call(r_51309, undefined, nullptr, uint32_t(0))) * 2.0)) | i32(0.0)));
for (; (i_51317 < n3_51318); (i_51317 = (i_51317 + 1.0))) {
{
double u_51319 = (num(({ double t114255 = i_51317; add(Value(t114255), ({ const Value t114254[] = {Value(0.2), Value(0.8)}; call(r_51309, undefined, t114254, uint32_t(2)); })); })) / n3_51318);
(void)({ double t114262 = ({ double t114259 = ({ double t114257 = (num(k_51315) - foot7_51312); (t114257 * num(({ const Value t114256[] = {Value(0.62), Value(0.16), Value(u_51319)}; call(G.mix_25, undefined, t114256, uint32_t(3)); }))); }); (t114259 * num(({ const Value t114258[] = {Value(0.8), Value(1.15)}; call(r_51309, undefined, t114258, uint32_t(2)); }))); }); double t114263 = (wa_51316 * num(({ const Value t114260[] = {Value(0.42), Value(0.22), Value(u_51319)}; call(G.mix_25, undefined, t114260, uint32_t(3)); }))); f1780(l_51311, r_51309, Value((x_51314 + (wa_51316 * (1.05 + (1.15 * u_51319))))), Value(foot7_51312), Value(t114262), t114263, Value(1.9), ({ const Value t114261[] = {Value((-0.2)), Value(0.0)}; call(r_51309, undefined, t114261, uint32_t(2)); }), Value(0.04)); });
}
} }
return listed({l_51311, made(SHAPE(1395), {Value(3.0), Value(7.0), Value(foot7_51312), Value(1.0), Value(function(w8153, "calm", 2, {}, 2))}), made(SHAPE(1396), {Value(foot7_51312), Value(1.0), Value(0.08), Value(0.46), Value(0.5), Value(x_51314), Value(wa_51316), k_51315})});
}
// DOM7 45260
Value w8198(const Call& c) { (void)c;      
return Value((!equal(Value(kindOf(globalOr(NM(30)))), TX(24)) && equal(Value(kindOf(get(global(NM(30), SITE(77086)), NM(721), SITE(77087)))), TX(252))));
}
// chair 46970
Value w8284(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52194 = c[0]; Value e_52195 = c[1]; Value c2_52196 = c[2]; Value P14_52197 = c[3]; Value t_52198 = c[4]; 
(void)({ const Value t116325 = c2_52196; ({ const Value t116326[] = {Value((num(t_52198) * num(get(e_52195, NM(644), SITE(78574)))))}; invoke(t116325, NM(124), SITE(78575), t116326, uint32_t(1)); }); });
(void)({ const Value t116327 = self; ({ const Value t116328[] = {c2_52196, ({ const Value t116329[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; call(P14_52197, undefined, t116329, uint32_t(1)); }), Value((-0.45))}; invoke(t116327, NM(649), SITE(78576), t116328, uint32_t(3)); }); });
return undefined;
}
// rainAt 47893
Value w8356(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_52595 = c[0]; Value t_52596 = c[1]; 
Value W6_52597 = get(self, NM(746), SITE(79577)); double n3_52598 = Jround((num(X_52595) / 400.0)); Value m3_52599 = ({ const Value t117651 = self; Value t117650 = get(t117651, NM(449), SITE(79578)); if (!truthy(t117650)) { t117650 = construct(global(NM(511), SITE(79580)), nullptr, uint32_t(0)); set(t117651, NM(449), t117650, SITE(79579)); } t117650; }); Value v_52600 = ({ const Value t117652 = m3_52599; ({ const Value t117653[] = {Value(n3_52598)}; invoke(t117652, NM(325), SITE(79581), t117653, uint32_t(1)); }); });
if (truthy(({ const Value t117655 = v_52600; !truthy(t117655) ? t117655 : Value((({ Value t117654 = get(self, NM(90), SITE(79582)); (num(t117654) - num(element(v_52600, 2.0))); }) < 3.0)); }))) {
return v_52600;
}
Value o_52601 = ({ const Value t117656 = get(self, NM(32), SITE(79583)); ({ const Value t117657[] = {Value((n3_52598 * 400.0)), t_52596}; invoke(t117656, NM(6), SITE(79584), t117657, uint32_t(2)); }); });
if (less(get(m3_52599, NM(326), SITE(79585)), Value(160.0), 1)) {
(void)({ const Value t117658 = m3_52599; invoke(t117658, NM(327), SITE(79586), nullptr, uint32_t(0)); });
}
Value r_52602 = listed({(((({ Value t117659 = get(o_52601, NM(606), SITE(79589)); !equal(t117659, ({ 0.0; undefined; })); }) && equal(get(W6_52597, NM(916), SITE(79590)), TX(6431))) && less(get(W6_52597, NM(827), SITE(79591)), Value(1.0), 3)) ? get(o_52601, NM(606), SITE(79587)) : get(o_52601, NM(293), SITE(79588))), get(o_52601, NM(333), SITE(79592)), get(self, NM(90), SITE(79593))});
(void)({ const Value t117660 = m3_52599; ({ const Value t117661[] = {Value(n3_52598), r_52602}; invoke(t117660, NM(328), SITE(79594), t117661, uint32_t(2)); }); });
return r_52602;
}
// lay2 48097
Value f8375(Value z0_52770, Value z1_52771, Value k_52772, Value c2_52729, Value K_52727, Value dX_52767, Value n3_52766, Value PX_52736, Value PY_52737, Value world_52738) { Globals& G = *now_; 
bool on13_52773 = false;
(void)({ const Value t118018 = c2_52729; invoke(t118018, NM(148), SITE(79928), nullptr, uint32_t(0)); });
{ double X_52774 = (std::floor((num(get(K_52727, NM(306), SITE(79929))) / 10.0)) * 10.0);
for (; ({ double t118020 = X_52774; less(Value(t118020), get(K_52727, NM(307), SITE(79930)), 0); }); (void)(X_52774 = (X_52774 + 10.0))) {
{
Value q3_52775 = ({ const Value t118021[] = {Value((X_52774 + 5.0))}; call(k_52772, undefined, t118021, uint32_t(1)); });
if (less(q3_52775, Value(0.3), 0)) {
continue;
}
(void)(on13_52773 = true);
Value i0_52776 = ({ const Value t118022[] = {Value(Jround((({ double t118023 = X_52774; (t118023 - num(get(K_52727, NM(306), SITE(79931)))); }) / num(dX_52767)))), Value(0.0), n3_52766}; call(G.clamp_24, undefined, t118022, uint32_t(3)); }); Value i1_52777 = ({ const Value t118024[] = {Value(Jround((({ double t118025 = (X_52774 + 10.0); (t118025 - num(get(K_52727, NM(306), SITE(79932)))); }) / num(dX_52767)))), Value(0.0), n3_52766}; call(G.clamp_24, undefined, t118024, uint32_t(3)); }); Value a2_52778 = ({ Value t118026 = get(K_52727, NM(306), SITE(79933)); add(t118026, Value((num(i0_52776) * num(dX_52767)))); }); Value b_52779 = ({ Value t118027 = get(K_52727, NM(306), SITE(79934)); add(t118027, Value((num(i1_52777) * num(dX_52767)))); });
(void)({ const Value t118028 = c2_52729; ({ const Value t118029[] = {({ const Value t118030[] = {a2_52778, ({ const Value t118031[] = {i0_52776}; call(z0_52770, undefined, t118031, uint32_t(1)); })}; call(PX_52736, undefined, t118030, uint32_t(2)); }), ({ const Value t118032[] = {({ const Value t118033 = world_52738; ({ const Value t118034[] = {a2_52778}; invoke(t118033, NM(481), SITE(79935), t118034, uint32_t(1)); }); }), ({ const Value t118035[] = {i0_52776}; call(z0_52770, undefined, t118035, uint32_t(1)); })}; call(PY_52737, undefined, t118032, uint32_t(2)); })}; invoke(t118028, NM(149), SITE(79936), t118029, uint32_t(2)); }); });
(void)({ const Value t118036 = c2_52729; ({ const Value t118037[] = {({ const Value t118038[] = {b_52779, ({ const Value t118039[] = {i1_52777}; call(z0_52770, undefined, t118039, uint32_t(1)); })}; call(PX_52736, undefined, t118038, uint32_t(2)); }), ({ const Value t118040[] = {({ const Value t118041 = world_52738; ({ const Value t118042[] = {b_52779}; invoke(t118041, NM(481), SITE(79937), t118042, uint32_t(1)); }); }), ({ const Value t118043[] = {i1_52777}; call(z0_52770, undefined, t118043, uint32_t(1)); })}; call(PY_52737, undefined, t118040, uint32_t(2)); })}; invoke(t118036, NM(62), SITE(79938), t118037, uint32_t(2)); }); });
(void)({ const Value t118044 = c2_52729; ({ const Value t118045[] = {({ const Value t118046[] = {b_52779, ({ const Value t118047[] = {i1_52777}; call(z1_52771, undefined, t118047, uint32_t(1)); })}; call(PX_52736, undefined, t118046, uint32_t(2)); }), ({ const Value t118048[] = {({ const Value t118049 = world_52738; ({ const Value t118050[] = {b_52779}; invoke(t118049, NM(481), SITE(79939), t118050, uint32_t(1)); }); }), ({ const Value t118051[] = {i1_52777}; call(z1_52771, undefined, t118051, uint32_t(1)); })}; call(PY_52737, undefined, t118048, uint32_t(2)); })}; invoke(t118044, NM(62), SITE(79940), t118045, uint32_t(2)); }); });
(void)({ const Value t118052 = c2_52729; ({ const Value t118053[] = {({ const Value t118054[] = {a2_52778, ({ const Value t118055[] = {i0_52776}; call(z1_52771, undefined, t118055, uint32_t(1)); })}; call(PX_52736, undefined, t118054, uint32_t(2)); }), ({ const Value t118056[] = {({ const Value t118057 = world_52738; ({ const Value t118058[] = {a2_52778}; invoke(t118057, NM(481), SITE(79941), t118058, uint32_t(1)); }); }), ({ const Value t118059[] = {i0_52776}; call(z1_52771, undefined, t118059, uint32_t(1)); })}; call(PY_52737, undefined, t118056, uint32_t(2)); })}; invoke(t118052, NM(62), SITE(79942), t118053, uint32_t(2)); }); });
}
} }
if (on13_52773) {
(void)({ const Value t118060 = c2_52729; invoke(t118060, NM(74), SITE(79943), nullptr, uint32_t(0)); });
}
return undefined;
}
// lerp3 49100
Value w8434(const Call& c) { (void)c;     Value a2_53511 = c[0]; Value b_53512 = c[1]; Value t_53513 = c[2]; 
return listed({({ Value t119190 = element(a2_53511, 0.0); add(t119190, Value((({ Value t119189 = element(b_53512, 0.0); (num(t119189) - num(element(a2_53511, 0.0))); }) * num(t_53513)))); }), ({ Value t119192 = element(a2_53511, 1.0); add(t119192, Value((({ Value t119191 = element(b_53512, 1.0); (num(t119191) - num(element(a2_53511, 1.0))); }) * num(t_53513)))); }), ({ Value t119194 = element(a2_53511, 2.0); add(t119194, Value((({ Value t119193 = element(b_53512, 2.0); (num(t119193) - num(element(a2_53511, 2.0))); }) * num(t_53513)))); })});
}
// function 49265
Value w8450(const Call& c) { Globals& G = *now_; (void)c;   const Value view10_53562 = c.fn->held_()[0];  Value p_53563 = c[0]; 
return ({ Obj* t119322 = object(2); copyInto(t119322, p_53563); t119322->put(NM(438), add(view10_53562, ({ const Value t119323[] = {Value((num(get(p_53563, NM(438), SITE(80855))) - num(view10_53562)))}; call(G.squeeze_1385, undefined, t119323, uint32_t(1)); }))); Value{t119322}; });
}
// function 55119
Value w8609(const Call& c) { (void)c;   const Value c2_54349 = c.fn->held_()[0];  Value i_54357 = c[0]; 
return ({ const Value t121012 = get(c2_54349, NM(2772), SITE(82182)); ({ const Value t121013[] = {i_54357, Value(4.6)}; invoke(t121012, NM(275), SITE(82183), t121013, uint32_t(2)); }); });
}
// level 56819
Value w8732(const Call& c) { (void)c;     Value K_55051 = c[0]; 
return ({ const Value t122021 = ({ Value t122013; t122013 = ({ const Value t122020 = get((less(({ Value t122017; t122017 = ({ const Value t122019 = get(({ Value t122018 = get(K_55051, NM(487), SITE(82778)); element(t122018, get(K_55051, NM(488), SITE(82779))); }), NM(536), SITE(82780)); if (t122019.none()) goto L122016; get(t122019, NM(537), SITE(82781)); }); L122016: t122017; }), Value(1.0), 1) ? ({ Value t122014 = get(K_55051, NM(487), SITE(82774)); element(t122014, get(K_55051, NM(488), SITE(82775))); }) : ({ Value t122015 = get(K_55051, NM(487), SITE(82776)); element(t122015, get(K_55051, NM(490), SITE(82777))); })), NM(536), SITE(82782)); if (t122020.none()) goto L122012; get(t122020, NM(537), SITE(82783)); }); L122012: t122013; }); truthy(t122021) ? t122021 : Value(3.0); });
}
// express 57179
Value w8754(const Call& c) { Globals& G = *now_; (void)c;     Value K_55305 = c[0]; Value i_55306 = c[1]; Value T4_55307 = c[2]; 
const Value t122876 = T4_55307; needObject(t122876); Value r_55308 = get(t122876, NM(313), SITE(83324)); const Value t122877 = f189(i_55306, get(K_55305, NM(90), SITE(83325))); needObject(t122877); Value X02_55309 = get(t122877, NM(0), SITE(83326)); Value dir_55310 = get(t122877, NM(121), SITE(83327)); Value n3_55311 = get(t122877, NM(304), SITE(83328)); Value span6_55312 = get(t122877, NM(322), SITE(83329)); Value z_55313 = get(i_55306, NM(298), SITE(83330)); double m3_55314 = ({ Value t122878 = get(K_55305, NM(101), SITE(83331)); (num(t122878) / num(add(z_55313, get(K_55305, NM(409), SITE(83332))))); }); double L1_55315 = 20.0; const Value t122879 = K_55305; needObject(t122879); Value c2_55316 = get(t122879, NM(127), SITE(83333)); Value css11_55317 = get(t122879, NM(359), SITE(83334)); Value L2_55318 = get(t122879, NM(97), SITE(83335)); Value blue2_55319 = ({ const Value t122880 = T4_55307; ({ const Value t122881[] = {listed({Value(54.0), Value(86.0), Value(140.0)})}; invoke(t122880, NM(366), SITE(83336), t122881, uint32_t(1)); }); }); Value red_55320 = ({ const Value t122882 = T4_55307; ({ const Value t122883[] = {listed({Value(176.0), Value(62.0), Value(50.0)})}; invoke(t122882, NM(366), SITE(83337), t122883, uint32_t(1)); }); }); Value pale2_55321 = ({ const Value t122884 = T4_55307; ({ const Value t122885[] = {listed({Value(206.0), Value(204.0), Value(192.0)})}; invoke(t122884, NM(366), SITE(83338), t122885, uint32_t(1)); }); }); Value dark4_55322 = ({ const Value t122886 = T4_55307; ({ const Value t122887[] = {listed({Value(50.0), Value(50.0), Value(52.0)})}; invoke(t122886, NM(366), SITE(83339), t122887, uint32_t(1)); }); });
(void)({ const double t122888 = 0.8; set(c2_55316, NM(147), Value(t122888), SITE(83340)); t122888; });
{ double j_55323 = 0.0;
for (; less(Value(j_55323), n3_55311, 0); (j_55323 = (j_55323 + 1.0))) {
{
double wx_55324 = (num(X02_55309) - ((num(dir_55310) * j_55323) * (L1_55315 + 0.8))); Value x_55325 = ({ const Value t122890 = K_55305; ({ const Value t122891[] = {Value(wx_55324), z_55313}; invoke(t122890, NM(419), SITE(83341), t122891, uint32_t(2)); }); }); double W6_55326 = (L1_55315 * m3_55314);
if (((less(x_55325, Value((num(get(get(K_55305, NM(259), SITE(83342)), NM(0), SITE(83343))) - W6_55326)), 0) || less(x_55325, add(get(K_55305, NM(422), SITE(83344)), Value(W6_55326)), 1)) || ({ double t122892 = std::fabs((wx_55324 - num(get(i_55306, NM(283), SITE(83345))))); (t122892 > ((num(span6_55312) / 2.0) - 40.0)); }))) {
continue;
}
if (less(({ const Value t122893 = get(K_55305, NM(308), SITE(83346)); ({ const Value t122894[] = {Value(wx_55324), Value(function(w8755, "", 1, {}, 2))}; invoke(t122893, NM(424), SITE(83347), t122894, uint32_t(2)); }); }), Value(0.5), 0)) {
continue;
}
(void)({ const double t122896 = (1.0 - num(({ const Value t122895[] = {Value(std::fabs((wx_55324 - num(get(i_55306, NM(283), SITE(83348)))))), Value(((num(span6_55312) / 2.0) - 440.0)), Value(((num(span6_55312) / 2.0) - 40.0))}; call(G.ease_27, undefined, t122895, uint32_t(3)); }))); set(c2_55316, NM(72), Value(t122896), SITE(83349)); t122896; });
Value P14_55327 = ({ const Value t122897[] = {K_55305, x_55325, Value((num(({ const Value t122898 = K_55305; ({ const Value t122899[] = {({ const Value t122900 = get(K_55305, NM(287), SITE(83350)); ({ const Value t122901[] = {Value(wx_55324), z_55313}; invoke(t122900, NM(6), SITE(83351), t122901, uint32_t(2)); }); }), z_55313}; invoke(t122898, NM(420), SITE(83352), t122899, uint32_t(2)); }); })) - (0.8 * m3_55314))), Value(m3_55314), get(T4_55307, NM(92), SITE(83353)), dir_55310}; call(G.pen3_1566, undefined, t122897, uint32_t(6)); }); double h4_55328 = (L1_55315 / 2.0);
(void)({ const Value t122902 = P14_55327; ({ const Value t122903[] = {Value(((-h4_55328) + 0.4)), Value(0.3), Value((L1_55315 - 0.8)), Value(0.7), dark4_55322, Value(false)}; invoke(t122902, NM(259), SITE(83354), t122903, uint32_t(6)); }); });
if (!truthy(j_55323)) {
{
(void)({ const Value t122904 = P14_55327; ({ const Value t122905[] = {listed({listed({Value((-h4_55328)), Value(1.0)}), listed({Value((-h4_55328)), Value(3.9)}), listed({Value((h4_55328 - 2.6)), Value(3.9)}), listed({Value((h4_55328 - 0.9)), Value(3.0)}), listed({Value(h4_55328), Value(2.4)}), listed({Value(h4_55328), Value(1.0)})}), red_55320}; invoke(t122904, NM(129), SITE(83355), t122905, uint32_t(2)); }); });
(void)({ const Value t122906 = P14_55327; ({ const Value t122907[] = {Value((-h4_55328)), Value(1.5), Value(L1_55315), Value(0.5), ({ const Value t122908 = T4_55307; ({ const Value t122909[] = {listed({Value(222.0), Value(186.0), Value(84.0)})}; invoke(t122908, NM(366), SITE(83356), t122909, uint32_t(1)); }); }), Value(false)}; invoke(t122906, NM(259), SITE(83357), t122907, uint32_t(6)); }); });
(void)({ const Value t122910 = P14_55327; ({ const Value t122911[] = {Value((h4_55328 - 3.4)), Value(2.7), Value(1.6), Value(0.8), ({ const Value t122912[] = {G.BLACK7_1558, Value(0.7)}; call(css11_55317, undefined, t122912, uint32_t(2)); }), Value(false)}; invoke(t122910, NM(259), SITE(83358), t122911, uint32_t(6)); }); });
(void)({ const Value t122914 = ({ const Value t122913[] = {listed({Value(255.0), Value(240.0), Value(206.0)}), Value((0.5 + (0.5 * num(get(L2_55318, NM(79), SITE(83359))))))}; call(css11_55317, undefined, t122913, uint32_t(2)); }); set(c2_55316, NM(49), t122914, SITE(83360)); t122914; });
(void)({ const Value t122915 = c2_55316; ({ const Value t122916[] = {Value((num(({ const Value t122917 = P14_55327; ({ const Value t122918[] = {Value((h4_55328 - 0.2))}; invoke(t122917, NM(300), SITE(83361), t122918, uint32_t(1)); }); })) - 1.2)), Value((num(({ const Value t122919 = P14_55327; ({ const Value t122920[] = {Value(2.0)}; invoke(t122919, NM(367), SITE(83362), t122920, uint32_t(1)); }); })) - 1.2)), Value(2.4), Value(2.4)}; invoke(t122915, NM(73), SITE(83363), t122916, uint32_t(4)); }); });
if (less(get(L2_55318, NM(79), SITE(83364)), Value(0.01), 1)) {
(void)({ const Value t122921[] = {K_55305, ({ const Value t122922 = P14_55327; ({ const Value t122923[] = {Value(h4_55328)}; invoke(t122922, NM(300), SITE(83365), t122923, uint32_t(1)); }); }), ({ const Value t122924 = P14_55327; ({ const Value t122925[] = {Value(2.0)}; invoke(t122924, NM(367), SITE(83366), t122925, uint32_t(1)); }); }), Value(24.0), listed({Value(255.0), Value(236.0), Value(196.0)}), Value((0.5 * num(get(L2_55318, NM(79), SITE(83367)))))}; call(G.glow_1567, undefined, t122921, uint32_t(6)); });
}
continue;
}
}
(void)({ const Value t122926 = P14_55327; ({ const Value t122927[] = {Value((-h4_55328)), Value(1.0), Value(L1_55315), Value(2.7), blue2_55319}; invoke(t122926, NM(259), SITE(83368), t122927, uint32_t(5)); }); });
(void)({ const Value t122928 = P14_55327; ({ const Value t122929[] = {Value((-h4_55328)), Value(2.05), Value(L1_55315), Value(1.0), pale2_55321, Value(false)}; invoke(t122928, NM(259), SITE(83369), t122929, uint32_t(6)); }); });
(void)({ const Value t122930 = P14_55327; ({ const Value t122931[] = {Value((-h4_55328)), Value(1.2), Value(L1_55315), Value(0.22), red_55320, Value(false)}; invoke(t122930, NM(259), SITE(83370), t122931, uint32_t(6)); }); });
(void)({ const Value t122932 = P14_55327; ({ const Value t122933[] = {listed({listed({Value((-h4_55328)), Value(3.7)}), listed({Value(((-h4_55328) + 0.6)), Value(4.1)}), listed({Value((h4_55328 - 0.6)), Value(4.1)}), listed({Value(h4_55328), Value(3.7)})}), dark4_55322}; invoke(t122932, NM(129), SITE(83371), t122933, uint32_t(2)); }); });
Value win3_55329 = ({ const Value t122934[] = {({ const Value t122935 = K_55305; ({ const Value t122936[] = {({ const Value t122937 = K_55305; ({ const Value t122938[] = {({ const Value t122939 = L2_55318; ({ const Value t122940[] = {listed({Value(54.0), Value(62.0), Value(70.0)})}; invoke(t122939, NM(393), SITE(83372), t122940, uint32_t(1)); }); }), get(L2_55318, NM(287), SITE(83373)), Value(0.3)}; invoke(t122937, NM(360), SITE(83374), t122938, uint32_t(3)); }); }), G.WARM7_1557, Value((0.9 * num(get(L2_55318, NM(79), SITE(83375)))))}; invoke(t122935, NM(360), SITE(83376), t122936, uint32_t(3)); }); })}; call(css11_55317, undefined, t122934, uint32_t(1)); });
{ double e_55331 = 0.0;
for (; (e_55331 < 8.0); (e_55331 = (e_55331 + 1.0))) {
(void)({ const Value t122942 = P14_55327; ({ const Value t122943[] = {Value((((-h4_55328) + 1.4) + (e_55331 * 2.24))), Value(2.15), Value(1.35), Value(0.8), win3_55329, Value(false)}; invoke(t122942, NM(259), SITE(83377), t122943, uint32_t(6)); }); });
} }
if ((m3_55314 > 2.6)) {
{
{ double e_55332 = 0.0;
for (; (e_55332 < 8.0); (e_55332 = (e_55332 + 1.0))) {
if (less(({ const Value t122945[] = {Value(({ double t122946 = (40.0 + e_55332); (t122946 + (j_55323 * 8.0)); }))}; call(r_55308, undefined, t122945, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t122947 = P14_55327; ({ const Value t122948[] = {Value((((-h4_55328) + 2.1) + (e_55332 * 2.24))), Value(2.4), Value(0.2), ({ const Value t122949 = T4_55307; ({ const Value t122950[] = {listed({Value(140.0), Value(104.0), Value(80.0)})}; invoke(t122949, NM(366), SITE(83378), t122950, uint32_t(1)); }); }), Value(false)}; invoke(t122947, NM(130), SITE(83379), t122948, uint32_t(5)); }); });
}
} }
}
}
}
} }
(void)({ const double t122951 = 1.0; set(c2_55316, NM(72), Value(t122951), SITE(83380)); t122951; });
return undefined;
}
// ledboards 57450
Value w8775(const Call& c) { Globals& G = *now_; (void)c;     Value K_55516 = c[0]; Value i_55517 = c[1]; Value T4_55518 = c[2]; 
const Value t123533 = T4_55518; needObject(t123533); Value r_55519 = get(t123533, NM(313), SITE(83746)); Value P14_55520 = ({ const Value t123534[] = {K_55516, get(T4_55518, NM(300), SITE(83747)), add(get(T4_55518, NM(33), SITE(83748)), Value(1.0)), get(T4_55518, NM(361), SITE(83749)), get(T4_55518, NM(92), SITE(83750))}; call(G.pen3_1566, undefined, t123534, uint32_t(5)); }); Value mat5_55521 = ({ const Value t123535[] = {K_55516}; call(G.near6_1563, undefined, t123535, uint32_t(1)); }); const Value t123536 = K_55516; needObject(t123536); Value c2_55522 = get(t123536, NM(127), SITE(83751)); Value css11_55523 = get(t123536, NM(359), SITE(83752)); Value L2_55524 = get(t123536, NM(97), SITE(83753)); Value time_55525 = get(t123536, NM(90), SITE(83754)); Value q2_55526 = ({ Value t123538 = G.NEON2_1561; element(t123538, ({ Value t123537 = G.COLS2_1562; element(t123537, Jmod(num(get(i_55517, NM(296), SITE(83755))), 7.0)); })); }); Value q22_55527 = ({ Value t123540 = G.NEON2_1561; element(t123540, ({ Value t123539 = G.COLS2_1562; element(t123539, Jmod(num(add(get(i_55517, NM(296), SITE(83756)), Value(3.0))), 7.0)); })); }); double H5_55528 = 9.0; double W6_55529 = 15.0; double on13_55530 = (0.45 + (0.55 * num(get(L2_55524, NM(79), SITE(83757)))));
(void)({ const double t123541 = 1.0; set(c2_55522, NM(147), Value(t123541), SITE(83758)); t123541; });
(void)({ const Value t123542 = P14_55520; ({ const Value t123543[] = {Value((-0.5)), Value(0.0), Value(1.0), Value(H5_55528), ({ const Value t123544[] = {listed({Value(130.0), Value(134.0), Value(136.0)})}; call(mat5_55521, undefined, t123544, uint32_t(1)); })}; invoke(t123542, NM(259), SITE(83759), t123543, uint32_t(5)); }); });
(void)({ const Value t123545 = P14_55520; ({ const Value t123546[] = {Value((((-W6_55529) / 2.0) - 0.3)), Value((H5_55528 - 0.3)), Value((W6_55529 + 0.6)), Value(7.6), ({ const Value t123547[] = {listed({Value(44.0), Value(48.0), Value(52.0)})}; call(mat5_55521, undefined, t123547, uint32_t(1)); })}; invoke(t123545, NM(259), SITE(83760), t123546, uint32_t(5)); }); });
(void)({ const Value t123548[] = {K_55516, ({ const Value t123549 = P14_55520; ({ const Value t123550[] = {Value(0.0)}; invoke(t123549, NM(300), SITE(83761), t123550, uint32_t(1)); }); }), ({ const Value t123551 = P14_55520; ({ const Value t123552[] = {Value((H5_55528 + 3.5))}; invoke(t123551, NM(367), SITE(83762), t123552, uint32_t(1)); }); }), Value((17.0 * num(get(T4_55518, NM(361), SITE(83763))))), q2_55526, Value((0.3 * num(get(L2_55524, NM(79), SITE(83764)))))}; call(G.glow_1567, undefined, t123548, uint32_t(6)); });
(void)({ const Value t123553 = c2_55522; invoke(t123553, NM(54), SITE(83765), nullptr, uint32_t(0)); });
(void)({ const Value t123554 = c2_55522; invoke(t123554, NM(148), SITE(83766), nullptr, uint32_t(0)); });
(void)({ const Value t123555 = c2_55522; ({ const Value t123556[] = {({ const Value t123557 = P14_55520; ({ const Value t123558[] = {Value(((-W6_55529) / 2.0))}; invoke(t123557, NM(300), SITE(83767), t123558, uint32_t(1)); }); }), ({ const Value t123559 = P14_55520; ({ const Value t123560[] = {Value((H5_55528 + 7.0))}; invoke(t123559, NM(367), SITE(83768), t123560, uint32_t(1)); }); }), Value((W6_55529 * num(get(T4_55518, NM(361), SITE(83769))))), Value((7.0 * num(get(T4_55518, NM(361), SITE(83770)))))}; invoke(t123555, NM(391), SITE(83771), t123556, uint32_t(4)); }); });
(void)({ const Value t123561 = c2_55522; invoke(t123561, NM(414), SITE(83772), nullptr, uint32_t(0)); });
(void)({ const Value t123565 = ({ const Value t123562[] = {({ const Value t123563 = K_55516; ({ const Value t123564[] = {G.BLACK7_1558, q2_55526, Value((0.16 * on13_55530))}; invoke(t123563, NM(360), SITE(83773), t123564, uint32_t(3)); }); })}; call(css11_55523, undefined, t123562, uint32_t(1)); }); set(c2_55522, NM(49), t123565, SITE(83774)); t123565; });
(void)({ const Value t123566 = c2_55522; ({ const Value t123567[] = {({ const Value t123568 = P14_55520; ({ const Value t123569[] = {Value(((-W6_55529) / 2.0))}; invoke(t123568, NM(300), SITE(83775), t123569, uint32_t(1)); }); }), ({ const Value t123570 = P14_55520; ({ const Value t123571[] = {Value((H5_55528 + 7.0))}; invoke(t123570, NM(367), SITE(83776), t123571, uint32_t(1)); }); }), Value((W6_55529 * num(get(T4_55518, NM(361), SITE(83777))))), Value((7.0 * num(get(T4_55518, NM(361), SITE(83778)))))}; invoke(t123566, NM(73), SITE(83779), t123567, uint32_t(4)); }); });
double k_55531 = Jmod(std::floor(num(({ double t123572 = (num(time_55525) / 7.0); add(Value(t123572), get(i_55517, NM(296), SITE(83780))); }))), 3.0); double u_55532 = Jmod((num(time_55525) / 7.0), 1.0);
if ((k_55531 == 0.0)) {
{
Value x_55533 = ({ const Value t123573[] = {Value((-10.0)), Value(10.0), Value(u_55532)}; call(G.mix_25, undefined, t123573, uint32_t(3)); });
(void)({ const Value t123574 = P14_55520; ({ const Value t123575[] = {listed({listed({Value((num(x_55533) - 3.0)), Value((H5_55528 + 3.5))}), listed({Value((num(x_55533) - 1.0)), Value((H5_55528 + 6.2)), add(x_55533, Value(2.4)), Value((H5_55528 + 3.6))}), listed({Value((num(x_55533) - 1.0)), Value((H5_55528 + 1.0)), Value((num(x_55533) - 3.0)), Value((H5_55528 + 3.5))})}), ({ const Value t123576[] = {q22_55527, Value(on13_55530)}; call(css11_55523, undefined, t123576, uint32_t(2)); }), Value(false)}; invoke(t123574, NM(596), SITE(83781), t123575, uint32_t(3)); }); });
(void)({ const Value t123577 = P14_55520; ({ const Value t123578[] = {listed({listed({Value((num(x_55533) - 2.6)), Value((H5_55528 + 3.5))}), listed({Value((num(x_55533) - 4.6)), Value((H5_55528 + 5.2))}), listed({Value((num(x_55533) - 4.2)), Value((H5_55528 + 3.5))}), listed({Value((num(x_55533) - 4.6)), Value((H5_55528 + 1.9))})}), ({ const Value t123579[] = {q22_55527, Value(on13_55530)}; call(css11_55523, undefined, t123579, uint32_t(2)); }), Value(false)}; invoke(t123577, NM(129), SITE(83782), t123578, uint32_t(3)); }); });
(void)({ const Value t123580 = P14_55520; ({ const Value t123581[] = {add(x_55533, Value(1.2)), Value((H5_55528 + 4.0)), Value(0.3), ({ const Value t123582[] = {G.BLACK7_1558, Value(0.9)}; call(css11_55523, undefined, t123582, uint32_t(2)); })}; invoke(t123580, NM(130), SITE(83783), t123581, uint32_t(4)); }); });
{ double e_55534 = 0.0;
for (; (e_55534 < 6.0); (e_55534 = (e_55534 + 1.0))) {
{
const Value t123584 = listOf(f23(time_55525, Value(0.13), Value(e_55534), Value(53.0))); Value u2_55535 = element(t123584, 0.0); Value r4_55536 = element(t123584, 1.0);
(void)({ const Value t123585 = P14_55520; ({ const Value t123586[] = {Value(((-7.0) + (14.0 * num(({ const Value t123587[] = {Value(1.0)}; call(r4_55536, undefined, t123587, uint32_t(1)); }))))), Value((H5_55528 + (7.0 * num(u2_55535)))), Value((0.14 + (0.14 * num(({ const Value t123588[] = {Value(2.0)}; call(r4_55536, undefined, t123588, uint32_t(1)); }))))), ({ const Value t123589[] = {G.WHITE11_1556, Value((0.5 * on13_55530))}; call(css11_55523, undefined, t123589, uint32_t(2)); })}; invoke(t123585, NM(130), SITE(83784), t123586, uint32_t(4)); }); });
}
} }
}
} else {
if ((k_55531 == 1.0)) {
{
double o_55537 = std::sin((u_55532 * M_PI));
{ double e_55538 = 0.0;
for (; (e_55538 < 8.0); (e_55538 = (e_55538 + 1.0))) {
{
double a2_55539 = ({ double t123592 = (({ double t123591 = e_55538; (t123591 * G.TAU33_1555); }) / 8.0); (t123592 + (num(time_55525) * 0.2)); });
(void)({ const Value t123593 = P14_55520; ({ const Value t123594[] = {listed({listed({Value(0.0), Value((H5_55528 + 3.5))}), listed({Value(((std::cos((a2_55539 - 0.3)) * 3.0) * o_55537)), Value(((H5_55528 + 3.5) + ((std::sin((a2_55539 - 0.3)) * 3.0) * o_55537))), Value(((std::cos(a2_55539) * 3.4) * o_55537)), Value(((H5_55528 + 3.5) + ((std::sin(a2_55539) * 3.4) * o_55537)))}), listed({Value(((std::cos((a2_55539 + 0.3)) * 3.0) * o_55537)), Value(((H5_55528 + 3.5) + ((std::sin((a2_55539 + 0.3)) * 3.0) * o_55537))), Value(0.0), Value((H5_55528 + 3.5))})}), ({ const Value t123595[] = {(truthy(double(i32(e_55538) & i32(1.0))) ? q2_55526 : q22_55527), Value(on13_55530)}; call(css11_55523, undefined, t123595, uint32_t(2)); }), Value(false)}; invoke(t123593, NM(596), SITE(83785), t123594, uint32_t(3)); }); });
}
} }
(void)({ const Value t123596 = P14_55520; ({ const Value t123597[] = {Value(0.0), Value((H5_55528 + 3.5)), Value(0.8), ({ const Value t123598[] = {get(G.NEON2_1561, NM(873), SITE(83786)), Value(on13_55530)}; call(css11_55523, undefined, t123598, uint32_t(2)); })}; invoke(t123596, NM(130), SITE(83787), t123597, uint32_t(4)); }); });
}
} else {
{
Value t_55540 = ({ Value t123599 = get(G.SIGNS_1602, NM(474), SITE(83788)); element(t123599, Jmod(num(get(i_55517, NM(296), SITE(83789))), 12.0)); });
(void)({ const Value t123600 = P14_55520; ({ const Value t123601[] = {t_55540, ({ const Value t123602[] = {Value(12.0), Value((-12.0)), Value(u_55532)}; call(G.mix_25, undefined, t123602, uint32_t(3)); }), Value((H5_55528 + 2.2)), Value(3.4), ({ const Value t123603[] = {({ const Value t123604 = K_55516; ({ const Value t123605[] = {q2_55526, G.WHITE11_1556, Value(0.4)}; invoke(t123604, NM(360), SITE(83790), t123605, uint32_t(3)); }); }), Value(on13_55530)}; call(css11_55523, undefined, t123603, uint32_t(2)); })}; invoke(t123600, NM(60), SITE(83791), t123601, uint32_t(5)); }); });
(void)({ const Value t123606 = P14_55520; ({ const Value t123607[] = {Value(((-W6_55529) / 2.0)), Value((H5_55528 + 1.0)), Value((W6_55529 * u_55532)), Value(0.4), ({ const Value t123608[] = {q22_55527, Value(on13_55530)}; call(css11_55523, undefined, t123608, uint32_t(2)); }), Value(false)}; invoke(t123606, NM(259), SITE(83792), t123607, uint32_t(6)); }); });
}
}
}
if (less(get(T4_55518, NM(361), SITE(83793)), Value(4.0), 1)) {
{
(void)({ const Value t123609 = c2_55522; invoke(t123609, NM(148), SITE(83794), nullptr, uint32_t(0)); });
{ double e_55541 = 1.0;
for (; (e_55541 < 30.0); (e_55541 = (e_55541 + 1.0))) {
{
(void)({ const Value t123611 = c2_55522; ({ const Value t123612[] = {({ const Value t123613 = P14_55520; ({ const Value t123614[] = {Value((((-W6_55529) / 2.0) + (e_55541 * 0.5)))}; invoke(t123613, NM(300), SITE(83795), t123614, uint32_t(1)); }); }), ({ const Value t123615 = P14_55520; ({ const Value t123616[] = {Value(H5_55528)}; invoke(t123615, NM(367), SITE(83796), t123616, uint32_t(1)); }); })}; invoke(t123611, NM(149), SITE(83797), t123612, uint32_t(2)); }); });
(void)({ const Value t123617 = c2_55522; ({ const Value t123618[] = {({ const Value t123619 = P14_55520; ({ const Value t123620[] = {Value((((-W6_55529) / 2.0) + (e_55541 * 0.5)))}; invoke(t123619, NM(300), SITE(83798), t123620, uint32_t(1)); }); }), ({ const Value t123621 = P14_55520; ({ const Value t123622[] = {Value((H5_55528 + 7.0))}; invoke(t123621, NM(367), SITE(83799), t123622, uint32_t(1)); }); })}; invoke(t123617, NM(62), SITE(83800), t123618, uint32_t(2)); }); });
}
} }
(void)({ const Value t123624 = ({ const Value t123623[] = {G.BLACK7_1558, Value(0.28)}; call(css11_55523, undefined, t123623, uint32_t(2)); }); set(c2_55522, NM(146), t123624, SITE(83801)); t123624; });
(void)({ const double t123625 = 0.6; set(c2_55522, NM(147), Value(t123625), SITE(83802)); t123625; });
(void)({ const Value t123626 = c2_55522; invoke(t123626, NM(150), SITE(83803), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t123627 = c2_55522; invoke(t123627, NM(61), SITE(83804), nullptr, uint32_t(0)); });
(void)({ r_55519; undefined; });
return undefined;
}
// egrets 57737
Value w8798(const Call& c) { (void)c;     Value K_55734 = c[0]; Value q2_55735 = c[1]; Value T4_55736 = c[2]; 
double n3_55737 = (4.0 + double(i32((num(({ const Value t124154 = T4_55736; ({ const Value t124155[] = {Value(1.0)}; invoke(t124154, NM(313), SITE(84158), t124155, uint32_t(1)); }); })) * 6.0)) | i32(0.0)));
{ double j_55738 = 0.0;
for (; (j_55738 < n3_55737); (j_55738 = (j_55738 + 1.0))) {
(void)({ const Value t124157 = K_55734; ({ const Value t124158[] = {TX(6501), ({ Value t124161 = get(q2_55735, NM(283), SITE(84159)); add(t124161, Value(((num(({ const Value t124159 = T4_55736; ({ const Value t124160[] = {Value((3.0 + j_55738))}; invoke(t124159, NM(313), SITE(84160), t124160, uint32_t(1)); }); })) - 0.5) * 26.0))); }), Value(({ Value t124164 = get(q2_55735, NM(298), SITE(84161)); (num(t124164) - (2.0 * num(({ const Value t124162 = T4_55736; ({ const Value t124163[] = {Value((14.0 + j_55738))}; invoke(t124162, NM(313), SITE(84162), t124163, uint32_t(1)); }); })))); })), made(SHAPE(1175), {Value((less(({ const Value t124165 = T4_55736; ({ const Value t124166[] = {Value((20.0 + j_55738))}; invoke(t124165, NM(313), SITE(84163), t124166, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(6508), ((std::sin(({ double t124167 = (num(get(K_55734, NM(90), SITE(84165))) * 0.3); (t124167 + (j_55738 * 2.0)); })) > 0.7) ? Value((num(get(K_55734, NM(90), SITE(84164))) * 3.0)) : ({ 0.0; undefined; }))})}; invoke(t124157, NM(923), SITE(84166), t124158, uint32_t(4)); }); });
} }
return undefined;
}
// q2 59408
double f8949(double z_56635) { Globals& G = *now_; 
return Jround((6.0 * num(({ const Value t126034[] = {Value(z_56635)}; call(G.clamp_24, undefined, t126034, uint32_t(1)); }))));
}
// function 59983
Value w8966(const Call& c) { Globals& G = *now_; (void)c;   const Value K_56680 = c.fn->held_()[0]; const Value P14_56681 = c.fn->held_()[1]; const Value G14_56684 = c.fn->held_()[2]; const double n3_56687 = num(c.fn->held_()[3]); const Value X_56685 = c.fn->held_()[4];   
return ({ const Value t126089[] = {K_56680, P14_56681, Value((num(G14_56684) * 0.5)), Value((num(G14_56684) * 0.5)), Value((n3_56687 + 1.0)), X_56685}; call(G.townhouse2_1736, undefined, t126089, uint32_t(6)); });
}
// africa 60511
Value w8982(const Call& c) { Globals& G = *now_; (void)c;     Value R3_56720 = c[0]; 
return ({ Arr* t126111 = array(2); spread(t126111, (truthy(get(R3_56720, NM(1667), SITE(85335))) ? listed({listed({Value(95.0), Value(84.0), Value(104.0), Value(16.0)}), listed({Value(150.0), Value(128.0), Value(105.0), Value(16.0)})}) : Value(array()))); spread(t126111, (truthy(get(R3_56720, NM(1512), SITE(85336))) ? G.FARS_1744 : Value(array()))); Value{t126111}; });
}
// stone 60606
Value w8996(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pick7_56763 = c[0]; 
return ({ const Value t126219 = self; ({ const Value t126220[] = {TX(237), pick7_56763, Value(function(w8997, "", 2, {}, 2)), Value(2.7)}; invoke(t126219, NM(1546), SITE(85409), t126220, uint32_t(4)); }); });
}
// function 60694
Value w9009(const Call& c) { (void)c;   const Value s2_56830 = c.fn->held_()[0];  Value i_56832 = c[0]; 
return Value((less(s2_56830, Value((num(get(i_56832, NM(283), SITE(85571))) - 2.0)), 1) && less(s2_56830, add(get(i_56832, NM(85), SITE(85572)), Value(2.0)), 0)));
}
// depthAt 61133
Value w9054(const Call& c) { Globals& G = *now_; (void)c;     Value w_57030 = c[0]; Value s2_57031 = c[1]; 
Value t_57032 = get(({ const Value t126668[] = {w_57030, s2_57031}; call(G.chapter_1783, undefined, t126668, uint32_t(2)); }), NM(1116), SITE(85759));
return Value((truthy(t_57032) ? ({ Value t126671 = ({ const Value t126669[] = {Value((num(s2_57031) - num(get(t_57032, NM(283), SITE(85760))))), Value(45.0), Value(190.0)}; call(G.ease_27, undefined, t126669, uint32_t(3)); }); (num(t126671) * num(({ const Value t126670[] = {Value((num(get(t_57032, NM(85), SITE(85761))) - num(s2_57031))), Value(55.0), Value(190.0)}; call(G.ease_27, undefined, t126670, uint32_t(3)); }))); }) : 0.0));
}
// R3 61457
double f9091(double u_57220, Value w_57210) { 
return ({ double t127011 = (num(w_57210) / 2.0); (t127011 - ((num(w_57210) * 0.34) * Jpow(u_57220, 1.3))); });
}
// old 61755
Value w9127(const Call& c) { Globals& G = *now_; (void)c;     Value B8_57449 = c[0]; Value w_57450 = c[1]; Value h4_57451 = c[2]; Value sd_57452 = c[3]; Value n3_57453 = c[4]; 
for (Walk t127415(listed({Value(0.0), Value(1.0)})); t127415.next();) { Value s2_57454 = t127415.now();
{
double W6_57456 = 7.0; double x_57457 = ((-7.1) + (num(s2_57454) * 7.15)); double H5_57458 = ({ double t127416 = (num(h4_57451) - 2.6); (t127416 - (num(f9128(1.0, sd_57452, s2_57454)) * 1.4)); }); Value wall4_57459 = ({ Value t127417 = G.PLASTER2_1832; element(t127417, std::floor((6.0 * num(f9128(2.0, sd_57452, s2_57454))))); }); Value roof4_57460 = ({ Value t127418 = G.ROOFS4_1833; element(t127418, std::floor((4.0 * num(f9128(3.0, sd_57452, s2_57454))))); }); bool timber2_57461 = less(f9128(4.0, sd_57452, s2_57454), Value(0.45), 0);
if (less(f9128(5.0, sd_57452, s2_57454), Value(0.55), 0)) {
(void)({ const Value t127419[] = {B8_57449, listed({listed({Value((x_57457 - 0.2)), Value(H5_57458)}), listed({Value((x_57457 + (W6_57456 / 2.0))), Value((H5_57458 + 3.6))}), listed({Value(((x_57457 + W6_57456) + 0.2)), Value(H5_57458)})}), roof4_57460}; call(G.tiles2_1831, undefined, t127419, uint32_t(3)); });
} else {
{
(void)({ const Value t127420 = B8_57449; ({ const Value t127421[] = {listed({listed({Value(x_57457), Value(H5_57458)}), listed({Value(x_57457), Value((H5_57458 + 1.0))}), listed({Value((x_57457 + 1.1)), Value((H5_57458 + 1.0))}), listed({Value((x_57457 + 1.1)), Value((H5_57458 + 2.0))}), listed({Value((x_57457 + 2.2)), Value((H5_57458 + 2.0))}), listed({Value((x_57457 + 2.2)), Value((H5_57458 + 3.0))}), listed({Value(((x_57457 + W6_57456) - 2.2)), Value((H5_57458 + 3.0))}), listed({Value(((x_57457 + W6_57456) - 2.2)), Value((H5_57458 + 2.0))}), listed({Value(((x_57457 + W6_57456) - 1.1)), Value((H5_57458 + 2.0))}), listed({Value(((x_57457 + W6_57456) - 1.1)), Value((H5_57458 + 1.0))}), listed({Value((x_57457 + W6_57456)), Value((H5_57458 + 1.0))}), listed({Value((x_57457 + W6_57456)), Value(H5_57458)})}), wall4_57459}; invoke(t127420, NM(129), SITE(86114), t127421, uint32_t(2)); }); });
}
}
(void)({ const Value t127422 = B8_57449; ({ const Value t127423[] = {Value(x_57457), Value(0.0), Value(W6_57456), Value(H5_57458), wall4_57459}; invoke(t127422, NM(259), SITE(86115), t127423, uint32_t(5)); }); });
(void)({ const Value t127424[] = {B8_57449, Value(((x_57457 + (W6_57456 / 2.0)) - 0.55)), Value((H5_57458 + 0.6)), Value(1.1), Value(1.2), G.WARM9_1802, Value(less(f9128(6.0, sd_57452, s2_57454), Value(0.5), 0))}; call(G.win2_1829, undefined, t127424, uint32_t(7)); });
double f3_57462 = Jmax(1.0, Jround(((H5_57458 - 3.6) / 2.9))); double hh_57463 = ((H5_57458 - 3.6) / f3_57462);
{ double i_57465 = 0.0;
for (; (i_57465 < f3_57462); (i_57465 = (i_57465 + 1.0))) {
{ double e_57466 = 0.0;
for (; (e_57466 < 3.0); (e_57466 = (e_57466 + 1.0))) {
{
double X_57467 = ((x_57457 + 0.75) + (e_57466 * 2.1)); double Y_57468 = (4.3 + (i_57465 * hh_57463));
(void)({ const Value t127427[] = {B8_57449, Value(X_57467), Value(Y_57468), Value(1.25), Value(1.5), G.WARM9_1802, Value(less(f9128(({ double t127428 = (20.0 + (i_57465 * 3.0)); (t127428 + e_57466); }), sd_57452, s2_57454), Value(0.62), 0))}; call(G.win2_1829, undefined, t127427, uint32_t(7)); });
if (!timber2_57461) {
for (Walk t127429(listed({Value((-0.55)), Value(1.32)})); t127429.next();) { Value q2_57469 = t127429.now();
(void)({ const Value t127430 = B8_57449; ({ const Value t127431[] = {add(Value(X_57467), q2_57469), Value((Y_57468 - 0.05)), Value(0.42), Value(1.6), ({ Value t127432 = listed({listed({Value(86.0), Value(122.0), Value(110.0)}), listed({Value(146.0), Value(74.0), Value(60.0)}), listed({Value(88.0), Value(104.0), Value(132.0)})}); element(t127432, std::floor((3.0 * num(f9128(7.0, sd_57452, s2_57454))))); }), Value(0.4)}; invoke(t127430, NM(259), SITE(86116), t127431, uint32_t(6)); }); });
}
}
if (less(f9128(({ double t127433 = (40.0 + (i_57465 * 3.0)); (t127433 + e_57466); }), sd_57452, s2_57454), Value(0.4), 0)) {
(void)({ const Value t127434 = B8_57449; ({ const Value t127435[] = {Value((X_57467 - 0.1)), Value((Y_57468 - 0.4)), Value(1.5), Value(0.45), add(sd_57452, Value(e_57466)), Value(1.3)}; invoke(t127434, NM(25), SITE(86117), t127435, uint32_t(6)); }); });
}
}
} }
} }
if (timber2_57461) {
{
{ double i_57470 = 0.0;
for (; (i_57470 <= f3_57462); (i_57470 = (i_57470 + 1.0))) {
(void)({ const Value t127437 = B8_57449; ({ const Value t127438[] = {Value(x_57457), Value(((3.6 + (i_57470 * hh_57463)) - 0.1)), Value(W6_57456), Value(0.22), G.TIMBER_1834, Value(0.3)}; invoke(t127437, NM(259), SITE(86118), t127438, uint32_t(6)); }); });
} }
{ double e_57471 = 0.0;
for (; (e_57471 < 4.0); (e_57471 = (e_57471 + 1.0))) {
(void)({ const Value t127440 = B8_57449; ({ const Value t127441[] = {Value((x_57457 + (e_57471 * 2.27))), Value(3.6), Value(0.2), Value((H5_57458 - 3.6)), G.TIMBER_1834, Value(0.3)}; invoke(t127440, NM(259), SITE(86119), t127441, uint32_t(6)); }); });
} }
(void)({ const Value t127442 = B8_57449; ({ const Value t127443[] = {listed({listed({Value((x_57457 + 0.2)), Value(3.7)}), listed({Value((x_57457 + 2.0)), Value((3.6 + hh_57463))})}), G.TIMBER_1834, Value(0.18)}; invoke(t127442, NM(92), SITE(86120), t127443, uint32_t(3)); }); });
(void)({ const Value t127444 = B8_57449; ({ const Value t127445[] = {listed({listed({Value(((x_57457 + W6_57456) - 0.2)), Value(3.7)}), listed({Value(((x_57457 + W6_57456) - 2.0)), Value((3.6 + hh_57463))})}), G.TIMBER_1834, Value(0.18)}; invoke(t127444, NM(92), SITE(86121), t127445, uint32_t(3)); }); });
}
}
if (less(f9128(8.0, sd_57452, s2_57454), Value(0.5), 0)) {
{
(void)({ const Value t127446 = B8_57449; ({ const Value t127447[] = {Value(x_57457), Value(0.0), Value(W6_57456), Value(3.6), listed({Value(196.0), Value(184.0), Value(164.0)}), Value(0.3)}; invoke(t127446, NM(259), SITE(86122), t127447, uint32_t(6)); }); });
{ double e_57472 = 0.0;
for (; (e_57472 < 3.0); (e_57472 = (e_57472 + 1.0))) {
{
double X_57473 = ((x_57457 + 0.5) + (e_57472 * 2.15));
(void)({ const Value t127449 = B8_57449; ({ const Value t127450[] = {listed({listed({Value(X_57473), Value(0.0)}), listed({Value(X_57473), Value(2.0)}), listed({Value(X_57473), Value(3.1), Value((X_57473 + 0.85)), Value(3.1)}), listed({Value((X_57473 + 1.7)), Value(3.1), Value((X_57473 + 1.7)), Value(2.0)}), listed({Value((X_57473 + 1.7)), Value(0.0)})}), ({ const Value t127451 = B8_57449; ({ const Value t127452[] = {listed({Value(255.0), Value(220.0), Value(160.0)}), Value(0.75), Value(0.22)}; invoke(t127451, NM(84), SITE(86123), t127452, uint32_t(3)); }); }), Value(0.6)}; invoke(t127449, NM(129), SITE(86124), t127450, uint32_t(3)); }); });
}
} }
}
} else {
{
(void)({ const Value t127453 = B8_57449; ({ const Value t127454[] = {Value((x_57457 + 0.5)), Value(0.5), Value(3.9), Value(2.4), ({ const Value t127455 = B8_57449; ({ const Value t127456[] = {G.WARM9_1802, Value(0.95), Value(0.45)}; invoke(t127455, NM(84), SITE(86125), t127456, uint32_t(3)); }); }), Value(0.7)}; invoke(t127453, NM(259), SITE(86126), t127454, uint32_t(6)); }); });
{ double e_57474 = 0.0;
for (; (e_57474 < 7.0); (e_57474 = (e_57474 + 1.0))) {
(void)({ const Value t127458 = B8_57449; ({ const Value t127459[] = {Value(((x_57457 + 0.7) + (e_57474 * 0.52))), Value(0.55), Value(0.4), Value((0.4 + (0.6 * num(f9128((60.0 + e_57474), sd_57452, s2_57454))))), ({ const Value t127460[] = {B8_57449, ({ Value t127461 = listed({listed({Value(178.0), Value(70.0), Value(54.0)}), listed({Value(206.0), Value(166.0), Value(70.0)}), listed({Value(84.0), Value(124.0), Value(86.0)}), listed({Value(82.0), Value(110.0), Value(146.0)})}); element(t127461, Jmod(e_57474, 4.0)); })}; call(G.dim2_1828, undefined, t127460, uint32_t(2)); }), Value(0.0)}; invoke(t127458, NM(259), SITE(86127), t127459, uint32_t(6)); }); });
} }
(void)({ const Value t127462[] = {B8_57449, Value((x_57457 + 5.1)), Value(1.1), Value(2.3), G.TIMBER_1834}; call(G.door2_1830, undefined, t127462, uint32_t(5)); });
(void)({ const Value t127463 = B8_57449; ({ const Value t127464[] = {listed({listed({Value((x_57457 + 0.3)), Value(3.1)}), listed({Value((x_57457 + 0.1)), Value(2.6)}), listed({Value((x_57457 + 4.7)), Value(2.6)}), listed({Value((x_57457 + 4.5)), Value(3.1)})}), ({ Value t127465 = listed({listed({Value(166.0), Value(70.0), Value(54.0)}), listed({Value(72.0), Value(112.0), Value(92.0)}), listed({Value(196.0), Value(152.0), Value(80.0)})}); element(t127465, std::floor((3.0 * num(f9128(9.0, sd_57452, s2_57454))))); })}; invoke(t127463, NM(129), SITE(86128), t127464, uint32_t(2)); }); });
(void)({ const Value t127466 = B8_57449; ({ const Value t127467[] = {({ const Value t127468[] = {G.OLD_1836, add(Value((num(n3_57453) * 2.0)), s2_57454)}; call(G.nameAt_1835, undefined, t127468, uint32_t(2)); }), Value((x_57457 + 2.4)), Value(3.16), Value(0.4), (truthy(get(B8_57449, NM(304), SITE(86129))) ? listed({Value(255.0), Value(236.0), Value(200.0)}) : listed({Value(74.0), Value(58.0), Value(46.0)}))}; invoke(t127466, NM(60), SITE(86130), t127467, uint32_t(5)); }); });
}
}
(void)({ const Value t127469 = B8_57449; ({ const Value t127470[] = {listed({listed({Value((x_57457 + 6.7)), Value(3.0)}), listed({Value((x_57457 + 7.0)), Value(3.3)})}), listed({Value(60.0), Value(60.0), Value(62.0)}), Value(0.06)}; invoke(t127469, NM(92), SITE(86131), t127470, uint32_t(3)); }); });
(void)({ const Value t127471 = B8_57449; ({ const Value t127472[] = {Value((x_57457 + 6.55)), Value(2.5), Value(0.3), Value(0.5), ({ const Value t127473 = B8_57449; ({ const Value t127474[] = {G.WARM9_1802, Value(1.0), Value(0.7)}; invoke(t127473, NM(84), SITE(86132), t127474, uint32_t(3)); }); }), Value(0.5)}; invoke(t127471, NM(259), SITE(86133), t127472, uint32_t(6)); }); });
if (truthy(get(B8_57449, NM(304), SITE(86134)))) {
(void)({ const Value t127475 = B8_57449; ({ const Value t127476[] = {Value((x_57457 + 6.7)), Value(2.7), Value(2.0), G.WARM9_1802, Value(0.5)}; invoke(t127475, NM(78), SITE(86135), t127476, uint32_t(5)); }); });
}
}
}
return undefined;
}
// may 62548
Value w9224(const Call& c) { (void)c;   const Value h4_57846 = c.fn->held_()[0]; const Value w_57845 = c.fn->held_()[1];  Value X_57854 = c[0]; Value z_57855 = c[1]; 
return Value((f2565(h4_57846, X_57854, z_57855, get(w_57845, NM(296), SITE(86678))) - 10.0));
}
// PLANTER 62951
Value w9241(const Call& c) { Globals& G = *now_; (void)c;     Value B8_57891 = c[0]; Value w_57892 = c[1]; Value h4_57893 = c[2]; Value sd_57894 = c[3]; 
(void)({ const Value t128459 = B8_57891; ({ const Value t128460[] = {Value(((-num(w_57892)) / 2.0)), Value(0.0), w_57892, Value(0.5), element(G.STONE3_1809, 2.0)}; invoke(t128459, NM(259), SITE(86724), t128460, uint32_t(5)); }); });
(void)({ const Value t128461 = B8_57891; ({ const Value t128462[] = {Value(((-num(w_57892)) / 2.0)), Value(0.5), w_57892, h4_57893, sd_57894, Value(1.1)}; invoke(t128461, NM(25), SITE(86725), t128462, uint32_t(6)); }); });
Value c2_57895 = get(B8_57891, NM(127), SITE(86726));
(void)({ const Value t128463 = c2_57895; invoke(t128463, NM(148), SITE(86727), nullptr, uint32_t(0)); });
{ double i_57896 = 0.0;
for (; ({ double t128465 = i_57896; (t128465 < (num(w_57892) * 4.0)); }); (i_57896 = (i_57896 + 1.0))) {
{
double x_57897 = ({ double t128467 = ((-num(w_57892)) / 2.0); (t128467 + (num(w_57892) * num(({ const Value t128466[] = {sd_57894, Value(i_57896)}; call(G.hash_28, undefined, t128466, uint32_t(2)); })))); }); double y_57898 = (0.6 + (num(h4_57893) * num(({ const Value t128468[] = {sd_57894, Value(i_57896), Value(2.0)}; call(G.hash_28, undefined, t128468, uint32_t(3)); }))));
(void)({ const Value t128469 = c2_57895; ({ const Value t128470[] = {Value((x_57897 + 0.09)), Value(y_57898)}; invoke(t128469, NM(149), SITE(86728), t128470, uint32_t(2)); }); });
(void)({ const Value t128471 = c2_57895; ({ const Value t128472[] = {Value(x_57897), Value(y_57898), Value(0.09), Value(0.0), Value(G.TAU37_1855)}; invoke(t128471, NM(162), SITE(86729), t128472, uint32_t(5)); }); });
}
} }
(void)({ const Value t128476 = ({ const Value t128473 = B8_57891; ({ const Value t128474[] = {({ Value t128475 = listed({listed({Value(232.0), Value(120.0), Value(110.0)}), listed({Value(240.0), Value(196.0), Value(90.0)}), listed({Value(226.0), Value(226.0), Value(236.0)}), listed({Value(186.0), Value(140.0), Value(220.0)})}); element(t128475, double(i32(num(sd_57894)) & i32(3.0))); })}; invoke(t128473, NM(659), SITE(86730), t128474, uint32_t(1)); }); }); set(c2_57895, NM(49), t128476, SITE(86731)); t128476; });
(void)({ const Value t128477 = c2_57895; invoke(t128477, NM(74), SITE(86732), nullptr, uint32_t(0)); });
return undefined;
}
// function 65369
Value w9337(const Call& c) { (void)c;     Value v_58350 = c[0]; 
return Value((num(v_58350) * 0.86));
}
// constructor 67407
Value w9493(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_59123 = c[0]; Value w_59124 = c[1]; Value st4_59125 = c[2]; 
(void)({ const Value t131664 = gl_59123; set(self, NM(75), t131664, SITE(88648)); t131664; });
(void)({ const Value t131665 = w_59124; set(self, NM(32), t131665, SITE(88649)); t131665; });
(void)({ const Value t131666 = st4_59125; set(self, NM(310), t131666, SITE(88650)); t131666; });
(void)({ const Value t131667 = construct(global(NM(511), SITE(88651)), nullptr, uint32_t(0)); set(self, NM(2290), t131667, SITE(88652)); t131667; });
(void)({ const Value t131672 = ({ const Value t131670 = ({ const Value t131668 = global(NM(30), SITE(88653)); ({ const Value t131669[] = {TX(453)}; invoke(t131668, NM(721), SITE(88654), t131669, uint32_t(1)); }); }); ({ const Value t131671[] = {TX(454), made(SHAPE(281), {Value(true)})}; invoke(t131670, NM(722), SITE(88655), t131671, uint32_t(2)); }); }); set(self, NM(127), t131672, SITE(88656)); t131672; });
(void)({ const Value t131677 = ({ const Value t131675 = ({ const Value t131673 = global(NM(30), SITE(88657)); ({ const Value t131674[] = {TX(453)}; invoke(t131673, NM(721), SITE(88658), t131674, uint32_t(1)); }); }); ({ const Value t131676[] = {TX(454), made(SHAPE(281), {Value(true)})}; invoke(t131675, NM(722), SITE(88659), t131676, uint32_t(2)); }); }); set(self, NM(2818), t131677, SITE(88660)); t131677; });
(void)({ const Value t131678 = null; set(self, NM(2819), t131678, SITE(88661)); t131678; });
return self;
}
// y 67656
Value f9568(Value r_59428, double u_59429) { Globals& G = *now_; 
return ({ const Value t132275[] = {Value((-4.0)), r_59428, Value(u_59429)}; call(G.mix_25, undefined, t132275, uint32_t(3)); });
}
// o 67693
Value w9574(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value side7_59471 = c.fn->held_()[0]; const Value z_59472 = c.fn->held_()[1];  Value q2_59492 = c[0]; 
return ({ const Value t132290 = self; ({ const Value t132291[] = {side7_59471, q2_59492, z_59472}; invoke(t132290, NM(509), SITE(89011), t132291, uint32_t(3)); }); });
}
// function 67715
Value w9578(const Call& c) { (void)c;   const Value hits2_59510 = c.fn->held_()[0];  Value what_59511 = c[0]; Value e_59512 = c[1]; 
if ((!equal(what_59511, TX(1860)) && !equal(what_59511, TX(1308)))) {
(void)({ const Value t132313 = hits2_59510; ({ const Value t132314[] = {listed({what_59511, e_59512})}; invoke(t132313, NM(5), SITE(89023), t132314, uint32_t(1)); }); });
}
return undefined;
}
// Q 67777
Value f9594(Value x02_59592, Value x12_59593, double y02_59594, double y12_59595, Value col_59596, Value L2_59518, Value pt_59520, Value p_59589, Value s2_59590) { Globals& G = *now_; 
return ({ const Value t132450 = L2_59518; ({ const Value t132451[] = {({ const Value t132452[] = {p_59589, x02_59592, Value(y02_59594)}; call(pt_59520, undefined, t132452, uint32_t(3)); }), ({ const Value t132453[] = {p_59589, x12_59593, Value(y02_59594)}; call(pt_59520, undefined, t132453, uint32_t(3)); }), ({ const Value t132454[] = {p_59589, x12_59593, Value(y12_59595)}; call(pt_59520, undefined, t132454, uint32_t(3)); }), ({ const Value t132455[] = {p_59589, x02_59592, Value(y12_59595)}; call(pt_59520, undefined, t132455, uint32_t(3)); }), ({ const Value t132456[] = {col_59596, s2_59590}; call(G.dim3_2061, undefined, t132456, uint32_t(2)); }), Value(18.0)}; invoke(t132450, NM(1481), SITE(89082), t132451, uint32_t(6)); }); });
}
// MID 69709
Value w9804(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.MID2_2163);
}
// function 70960
Value w9909(const Call& c) { (void)c;     Value v_61038 = c[0]; Value i2_61039 = c[1]; 
return add(v_61038, Value((num(i2_61039) * 7.0)));
}
// function 71418
Value w9994(const Call& c) { (void)c;   const Value i_61478 = c.fn->held_()[0];  Value K_61513 = c[0]; 
return (truthy(get(i_61478, NM(632), SITE(92166))) ? ({ const Value t136004 = K_61513; ({ const Value t136005[] = {get(i_61478, NM(302), SITE(92162))}; invoke(t136004, NM(1339), SITE(92163), t136005, uint32_t(1)); }); }) : ({ const Value t136006 = K_61513; ({ const Value t136007[] = {get(i_61478, NM(302), SITE(92164)), Value(function(w9995, "", 0, {}, 2))}; invoke(t136006, NM(496), SITE(92165), t136007, uint32_t(2)); }); }));
}
// at11 71636
Value w10028(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value out7_61700 = c.fn->held_()[0]; const double Y02_61715 = num(c.fn->held_()[1]); const Value up6_61714 = c.fn->held_()[2];  Value X_61724 = c[0]; Value l_61725 = c[1]; 
Value p_61726 = ({ const Value t136273 = self; ({ const Value t136274[] = {X_61724, out7_61700}; invoke(t136273, NM(368), SITE(92458), t136274, uint32_t(2)); }); }); Value o_61727 = ({ const Value t136275[] = {p_61726, l_61725}; call(G.bow2_1486, undefined, t136275, uint32_t(2)); });
return listed({({ Value t136276 = get(p_61726, NM(0), SITE(92459)); add(t136276, Value((num(get(p_61726, NM(127), SITE(92460))) * num(o_61727)))); }), ({ Value t136277 = get(p_61726, NM(298), SITE(92461)); add(t136277, Value((num(get(p_61726, NM(304), SITE(92462))) * num(o_61727)))); }), add(Value(Y02_61715), ({ const Value t136278[] = {X_61724}; call(up6_61714, undefined, t136278, uint32_t(1)); }))});
}
// draw 71844
Value w10060(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_61939 = c[0]; Value w_61940 = c[1]; Value halls_61941 = c[2]; Value domes2_61942 = c[3]; Value s2_61943 = c[4]; Value time_61944 = c[5]; Value day17_61945 = c[6]; 
(void)({ const Value t136635 = listed({({ const Value t136632[] = {Value(255.0), Value(150.0), Value((num(day17_61945) * 0.75))}; call(G.mix_25, undefined, t136632, uint32_t(3)); }), ({ const Value t136633[] = {Value(230.0), Value(166.0), Value((num(day17_61945) * 0.75))}; call(G.mix_25, undefined, t136633, uint32_t(3)); }), ({ const Value t136634[] = {Value(188.0), Value(172.0), Value((num(day17_61945) * 0.75))}; call(G.mix_25, undefined, t136634, uint32_t(3)); })}); set(self, NM(2490), t136635, SITE(92796)); t136635; });
Value L2_61946 = get(self, NM(97), SITE(92797)); Value T4_61947 = get(A3_61939, NM(1413), SITE(92798)); Value E2_61948 = get(A3_61939, NM(781), SITE(92799));
(void)({ const double t136636 = 0.0; set(L2_61946, NM(304), Value(t136636), SITE(92800)); t136636; });
(void)({ const Value t136637 = Value(array()); set(self, NM(384), t136637, SITE(92801)); t136637; });
for (Walk t136638(({ Arr* t136640 = array(2); spread(t136640, ({ const Value t136641 = halls_61941; ({ const Value t136642[] = {Value(function(w10061, "", 1, {}, 2))}; invoke(t136641, NM(41), SITE(92802), t136642, uint32_t(1)); }); })); spread(t136640, ({ const Value t136643 = domes2_61942; ({ const Value t136644[] = {Value(function(w10062, "", 1, {}, 2))}; invoke(t136643, NM(41), SITE(92803), t136644, uint32_t(1)); }); })); Value{t136640}; })); t136638.next();) { const Value t136639 = listOf(t136638.now()); Value q2_61951 = element(t136639, 0.0); Value hall2_61952 = element(t136639, 1.0);
{
Value a2_61953 = (truthy(hall2_61952) ? get(q2_61951, NM(80), SITE(92804)) : Value(({ Value t136645 = get(q2_61951, NM(1036), SITE(92805)); (num(t136645) - num(get(q2_61951, NM(96), SITE(92806)))); }))); Value b_61954 = (truthy(hall2_61952) ? get(q2_61951, NM(343), SITE(92807)) : ({ Value t136646 = get(q2_61951, NM(1036), SITE(92808)); add(t136646, get(q2_61951, NM(96), SITE(92809))); }));
if ((less(b_61954, Value((num(s2_61943) - 60.0)), 0) || less(a2_61953, add(s2_61943, Value(2400.0)), 1))) {
continue;
}
for (Walk t136647(listed({Value((-1.0)), Value(1.0)})); t136647.next();) { Value side7_61955 = t136647.now();
{
const Value t136649 = ({ const Value t136648[] = {w_61940, q2_61951, side7_61955}; call(G.linesOf_2075, undefined, t136648, uint32_t(3)); }); needObject(t136649); Value Q_61956 = get(t136649, NM(1129), SITE(92810)); Value tubes2_61957 = get(t136649, NM(1022), SITE(92811)); Value tram2_61958 = get(t136649, NM(1556), SITE(92812)); Value run9_61959 = Value(function(w10063, "run9", 9, {Q_61956, s2_61943, T4_61947, side7_61955, w_61940, E2_61948, hall2_61952, self}, 2));
for (Walk t136650(tubes2_61957); t136650.next();) { const Value t136651 = t136650.now(); needObject(t136651); Value z_61979 = get(t136651, NM(298), SITE(92813)); Value H5_61980 = get(t136651, NM(349), SITE(92814)); Value many4_61981 = get(t136651, NM(355), SITE(92815));
{
double a0_61982 = ({ Value t136654 = ({ const Value t136652 = Q_61956; ({ const Value t136653[] = {z_61979}; invoke(t136652, NM(80), SITE(92816), t136653, uint32_t(1)); }); }); Jmax(num(t136654), num((truthy(hall2_61952) ? add(get(q2_61951, NM(80), SITE(92817)), Value(14.0)) : Value((-1000000000.0))))); }); double b0_61983 = ({ Value t136657 = ({ const Value t136655 = Q_61956; ({ const Value t136656[] = {z_61979}; invoke(t136655, NM(343), SITE(92818), t136656, uint32_t(1)); }); }); Jmin(num(t136657), (truthy(hall2_61952) ? (num(get(q2_61951, NM(343), SITE(92819))) - 14.0) : 1000000000.0)); });
for (Walk t136658(({ const Value t136660[] = {Q_61956, z_61979, time_61944, many4_61981}; call(G.tubesAt_1863, undefined, t136660, uint32_t(4)); })); t136658.next();) { const Value t136659 = t136658.now(); needObject(t136659); Value X_61984 = get(t136659, NM(300), SITE(92820)); Value d_61985 = get(t136659, NM(285), SITE(92821)); Value j_61986 = get(t136659, NM(470), SITE(92822));
(void)({ const Value t136661[] = {G.TUBE_2215, z_61979, H5_61980, X_61984, d_61985, j_61986, Value(0.0), Value(a0_61982), Value(b0_61983)}; call(run9_61959, undefined, t136661, uint32_t(9)); });
}
}
}
if (truthy(({ const Value t136662 = tram2_61958; !truthy(t136662) ? t136662 : Value(less(side7_61955, Value(0.0), 0)); }))) {
{
Value z_61987 = tram2_61958; double a0_61988 = ({ Value t136665 = ({ const Value t136663 = Q_61956; ({ const Value t136664[] = {z_61987}; invoke(t136663, NM(80), SITE(92823), t136664, uint32_t(1)); }); }); Jmax(num(t136665), num(add(a2_61953, Value(14.0)))); }); double b0_61989 = ({ Value t136668 = ({ const Value t136666 = Q_61956; ({ const Value t136667[] = {z_61987}; invoke(t136666, NM(343), SITE(92824), t136667, uint32_t(1)); }); }); Jmin(num(t136668), (num(b_61954) - 14.0)); });
for (Walk t136669(({ const Value t136671[] = {Q_61956, z_61987, time_61944}; call(G.tramsAt_1862, undefined, t136671, uint32_t(3)); })); t136669.next();) { const Value t136670 = t136669.now(); needObject(t136670); Value X_61990 = get(t136670, NM(300), SITE(92825)); Value d_61991 = get(t136670, NM(285), SITE(92826)); Value j_61992 = get(t136670, NM(470), SITE(92827));
(void)({ const Value t136672[] = {G.TRAM_2216, z_61987, Value(0.15), X_61990, d_61991, j_61992, Value((truthy(j_61992) ? (-G.TRACK2_2076) : G.TRACK2_2076)), Value(a0_61988), Value(b0_61989)}; call(run9_61959, undefined, t136672, uint32_t(9)); });
}
}
}
}
}
}
}
return get(L2_61946, NM(304), SITE(92828));
}
// V3 72107
double f10093(Value y_62172) { 
return ({ double t137070 = ((744.0 + (280.0 * (1.0 - (num(y_62172) / 5.6)))) / 1024.0); (t137070 + (less(y_62172, Value(5.5), 1) ? 0.0012 : (less(y_62172, Value(0.1), 0) ? (-0.0012) : 0.0))); });
}
// newhut 73235
Value w10167(const Call& c) { Globals& G = *now_; (void)c;     Value K_62811 = c[0]; Value i_62812 = c[1]; Value T4_62813 = c[2]; 
Value P14_62814 = f228(K_62811, T4_62813, made(SHAPE(1196), {({ const Value t138687 = K_62811; ({ const Value t138688[] = {Value(0.8), get(T4_62813, NM(361), SITE(94198))}; invoke(t138687, NM(492), SITE(94199), t138688, uint32_t(2)); }); }), Value((less(({ const Value t138689 = T4_62813; ({ const Value t138690[] = {Value(1.0)}; invoke(t138689, NM(313), SITE(94200), t138690, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t138691 = P14_62814; ({ const Value t138692[] = {listed({listed({Value((-26.0)), Value((-6.0))}), listed({Value((-20.0)), Value(1.0)}), listed({Value(14.0), Value(2.0)}), listed({Value(24.0), Value((-6.0))})}), G.GRANITE_2252}; invoke(t138691, NM(129), SITE(94201), t138692, uint32_t(2)); }); });
(void)({ const Value t138693 = P14_62814; ({ const Value t138694[] = {listed({listed({Value((-12.0)), Value(1.0)}), listed({Value((-15.0)), Value(10.0)}), listed({Value((-6.0)), Value(14.5)}), listed({Value(10.0), Value(12.0)}), listed({Value(12.0), Value(1.6)})}), listed({Value(172.0), Value(178.0), Value(182.0)})}; invoke(t138693, NM(129), SITE(94202), t138694, uint32_t(2)); }); });
(void)({ const Value t138695 = P14_62814; ({ const Value t138696[] = {listed({listed({Value(2.0), Value(1.4)}), listed({Value(3.0), Value(13.0)}), listed({Value(10.0), Value(12.0)}), listed({Value(12.0), Value(1.6)})}), Value(0.16)}; invoke(t138695, NM(376), SITE(94203), t138696, uint32_t(2)); }); });
(void)({ const Value t138697 = P14_62814; ({ const Value t138698[] = {Value((-11.0)), Value(3.6), Value(3.0), Value(2.0), Value(4.6), Value(3.6), Value(2.6), Value(2.0), get(i_62812, NM(296), SITE(94204))}; invoke(t138697, NM(380), SITE(94205), t138698, uint32_t(9)); }); });
(void)({ const Value t138699 = P14_62814; ({ const Value t138700[] = {Value(1.4), Value(1.3), Value(1.8), Value(2.4), listed({Value(120.0), Value(60.0), Value(46.0)})}; invoke(t138699, NM(259), SITE(94206), t138700, uint32_t(5)); }); });
(void)({ const Value t138701 = P14_62814; ({ const Value t138702[] = {Value(4.4), Value(5.0), Value(2.0), Value(1.0), Value(3.4), Value(0.0), Value(2.4), Value(4.6), add(get(i_62812, NM(296), SITE(94207)), Value(1.0)), made(SHAPE(525), {Value(1.0), Value(0.9)})}; invoke(t138701, NM(380), SITE(94208), t138702, uint32_t(10)); }); });
(void)({ const Value t138703 = P14_62814; ({ const Value t138704[] = {listed({listed({listed({Value((-22.0)), Value(1.0)}), listed({Value((-22.0)), Value(9.0)})})}), get(P14_62814, NM(365), SITE(94209)), Value(0.9)}; invoke(t138703, NM(372), SITE(94210), t138704, uint32_t(3)); }); });
(void)({ const Value t138705 = P14_62814; ({ const Value t138706[] = {listed({listed({Value((-22.0)), Value(9.0)}), listed({Value((-18.4)), Value(8.7)}), listed({Value((-18.4)), Value(6.8)}), listed({Value((-22.0)), Value(7.0)})}), listed({Value(196.0), Value(52.0), Value(46.0)}), Value(false)}; invoke(t138705, NM(129), SITE(94211), t138706, uint32_t(3)); }); });
(void)({ const Value t138707 = P14_62814; ({ const Value t138708[] = {Value(14.0), Value(2.0), Value(5.0), Value(2.2), listed({Value(70.0), Value(84.0), Value(112.0)})}; invoke(t138707, NM(259), SITE(94212), t138708, uint32_t(5)); }); });
if (less(get(get(K_62811, NM(97), SITE(94213)), NM(465), SITE(94214)), Value(0.0), 1)) {
{ double e_62815 = 0.0;
for (; (e_62815 < 5.0); (e_62815 = (e_62815 + 1.0))) {
(void)({ const Value t138710 = P14_62814; ({ const Value t138711[] = {Value(((-20.0) + (e_62815 * 1.8))), Value(1.0), Value(0.55), Value(1.5), ({ Value t138712 = listed({listed({Value(190.0), Value(70.0), Value(50.0)}), listed({Value(60.0), Value(110.0), Value(150.0)}), listed({Value(220.0), Value(180.0), Value(70.0)})}); element(t138712, Jmod(e_62815, 3.0)); }), Value(false)}; invoke(t138710, NM(259), SITE(94215), t138711, uint32_t(6)); }); });
} }
}
return undefined;
}
// rider4 73683
Value w10220(const Call& c) { Globals& G = *now_; (void)c;     Value K_63131 = c[0]; Value x_63132 = c[1]; Value y_63133 = c[2]; Value h4_63134 = c[3]; Value lean4_63135 = c[4]; Value col_63136 = c[5]; Value board9_63137 = c[6]; 
const Value t139531 = K_63131; needObject(t139531); Value c2_63138 = get(t139531, NM(127), SITE(94756));
(void)({ const Value t139532 = c2_63138; invoke(t139532, NM(54), SITE(94757), nullptr, uint32_t(0)); });
(void)({ const Value t139533 = c2_63138; ({ const Value t139534[] = {x_63132, y_63133}; invoke(t139533, NM(120), SITE(94758), t139534, uint32_t(2)); }); });
(void)({ const Value t139535 = c2_63138; ({ const Value t139536[] = {Value((num(lean4_63135) * 0.34))}; invoke(t139535, NM(124), SITE(94759), t139536, uint32_t(1)); }); });
(void)({ const Value t139539 = ({ const Value t139537 = K_63131; ({ const Value t139538[] = {listed({Value(30.0), Value(34.0), Value(40.0)}), Value(0.9)}; invoke(t139537, NM(359), SITE(94760), t139538, uint32_t(2)); }); }); set(c2_63138, NM(146), t139539, SITE(94761)); t139539; });
(void)({ const double t139540 = Jmax(0.8, (num(h4_63134) * 0.055)); set(c2_63138, NM(147), Value(t139540), SITE(94762)); t139540; });
(void)({ const Value t139541 = c2_63138; invoke(t139541, NM(148), SITE(94763), nullptr, uint32_t(0)); });
if (truthy(board9_63137)) {
{
(void)({ const Value t139542 = c2_63138; ({ const Value t139543[] = {Value(((-num(h4_63134)) * 0.42)), Value(0.0)}; invoke(t139542, NM(149), SITE(94764), t139543, uint32_t(2)); }); });
(void)({ const Value t139544 = c2_63138; ({ const Value t139545[] = {Value((num(h4_63134) * 0.42)), Value(0.0)}; invoke(t139544, NM(62), SITE(94765), t139545, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t139546 = c2_63138; ({ const Value t139547[] = {Value(((-num(h4_63134)) * 0.46)), Value(((-num(h4_63134)) * 0.02))}; invoke(t139546, NM(149), SITE(94766), t139547, uint32_t(2)); }); });
(void)({ const Value t139548 = c2_63138; ({ const Value t139549[] = {Value((num(h4_63134) * 0.5)), Value(((-num(h4_63134)) * 0.02))}; invoke(t139548, NM(62), SITE(94767), t139549, uint32_t(2)); }); });
(void)({ const Value t139550 = c2_63138; ({ const Value t139551[] = {Value(((-num(h4_63134)) * 0.34)), Value((num(h4_63134) * 0.05))}; invoke(t139550, NM(149), SITE(94768), t139551, uint32_t(2)); }); });
(void)({ const Value t139552 = c2_63138; ({ const Value t139553[] = {Value((num(h4_63134) * 0.56)), Value((num(h4_63134) * 0.05))}; invoke(t139552, NM(62), SITE(94769), t139553, uint32_t(2)); }); });
}
}
(void)({ const Value t139554 = c2_63138; invoke(t139554, NM(150), SITE(94770), nullptr, uint32_t(0)); });
(void)({ const Value t139559 = ({ const Value t139555 = K_63131; ({ const Value t139556[] = {({ const Value t139557 = get(K_63131, NM(97), SITE(94771)); ({ const Value t139558[] = {listed({Value(44.0), Value(48.0), Value(58.0)})}; invoke(t139557, NM(393), SITE(94772), t139558, uint32_t(1)); }); })}; invoke(t139555, NM(359), SITE(94773), t139556, uint32_t(1)); }); }); set(c2_63138, NM(49), t139559, SITE(94774)); t139559; });
(void)({ const Value t139560 = c2_63138; ({ const Value t139561[] = {Value(((-num(h4_63134)) * 0.1)), Value(((-num(h4_63134)) * 0.45)), Value((num(h4_63134) * 0.2)), Value((num(h4_63134) * 0.45))}; invoke(t139560, NM(73), SITE(94775), t139561, uint32_t(4)); }); });
(void)({ const Value t139562 = col_63136; set(c2_63138, NM(49), t139562, SITE(94776)); t139562; });
(void)({ const Value t139563 = c2_63138; invoke(t139563, NM(148), SITE(94777), nullptr, uint32_t(0)); });
(void)({ const Value t139564 = c2_63138; ({ const Value t139565[] = {Value(0.0), Value(((-num(h4_63134)) * 0.6)), Value((num(h4_63134) * 0.15)), Value((num(h4_63134) * 0.23)), Value((num(lean4_63135) * 0.3)), Value(0.0), Value(G.TAU8_338)}; invoke(t139564, NM(170), SITE(94778), t139565, uint32_t(7)); }); });
(void)({ const Value t139566 = c2_63138; invoke(t139566, NM(74), SITE(94779), nullptr, uint32_t(0)); });
(void)({ const Value t139567 = c2_63138; invoke(t139567, NM(148), SITE(94780), nullptr, uint32_t(0)); });
(void)({ const Value t139568 = c2_63138; ({ const Value t139569[] = {Value(((num(h4_63134) * 0.03) * num(lean4_63135))), Value(((-num(h4_63134)) * 0.9)), Value((num(h4_63134) * 0.1)), Value(0.0), Value(G.TAU8_338)}; invoke(t139568, NM(162), SITE(94781), t139569, uint32_t(5)); }); });
(void)({ const Value t139575 = ({ const Value t139570 = K_63131; ({ const Value t139571[] = {({ const Value t139572 = get(K_63131, NM(97), SITE(94782)); ({ const Value t139573[] = {({ Value t139574 = listed({listed({Value(214.0), Value(214.0), Value(208.0)}), listed({Value(40.0), Value(60.0), Value(90.0)}), listed({Value(190.0), Value(60.0), Value(46.0)})}); element(t139574, double(i32(Jmod((num(h4_63134) * 10.0), 3.0)) | i32(0.0))); })}; invoke(t139572, NM(393), SITE(94783), t139573, uint32_t(1)); }); })}; invoke(t139570, NM(359), SITE(94784), t139571, uint32_t(1)); }); }); set(c2_63138, NM(49), t139575, SITE(94785)); t139575; });
(void)({ const Value t139576 = c2_63138; invoke(t139576, NM(74), SITE(94786), nullptr, uint32_t(0)); });
(void)({ const Value t139577 = c2_63138; invoke(t139577, NM(61), SITE(94787), nullptr, uint32_t(0)); });
return undefined;
}
// snow 73951
Value w10244(const Call& c) { (void)c;     Value e_63244 = c[0]; 
return Value((less(get(e_63244, NM(445), SITE(95002)), Value(0.5), 1) && less(get(e_63244, NM(79), SITE(95003)), Value(0.6), 0)));
}
// swisslake 73975
Value w10247(const Call& c) { Globals& G = *now_; (void)c;     Value sd_63248 = c[0]; Value X_63249 = c[1]; 
return Value((640.0 + (330.0 * num(({ const Value t139939[] = {sd_63248, Value(1422.0), Value((num(X_63249) / 3000.0))}; call(G.noise_29, undefined, t139939, uint32_t(3)); })))));
}
// boccia 74671
Value w10333(const Call& c) { Globals& G = *now_; (void)c;     Value K_63575 = c[0]; Value q2_63576 = c[1]; Value T4_63577 = c[2]; 
Value P14_63578 = f228(K_63575, T4_63577, undefined);
(void)({ const Value t140463 = P14_63578; ({ const Value t140464[] = {Value((-9.0)), Value((-0.05)), Value(18.0), Value(0.22), listed({Value(196.0), Value(178.0), Value(140.0)})}; invoke(t140463, NM(259), SITE(95353), t140464, uint32_t(5)); }); });
(void)({ const Value t140465 = P14_63578; ({ const Value t140466[] = {listed({listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.0)), Value(0.3)}), listed({Value(9.0), Value(0.3)}), listed({Value(9.0), Value(0.0)})})}), listed({Value(120.0), Value(94.0), Value(70.0)}), Value(1.2)}; invoke(t140465, NM(372), SITE(95354), t140466, uint32_t(3)); }); });
for (Walk t140467(listed({listed({Value(4.0), listed({Value(150.0), Value(50.0), Value(44.0)})}), listed({Value(4.8), listed({Value(150.0), Value(50.0), Value(44.0)})}), listed({Value(5.4), listed({Value(50.0), Value(80.0), Value(120.0)})}), listed({Value(3.4), listed({Value(50.0), Value(80.0), Value(120.0)})})})); t140467.next();) { const Value t140468 = listOf(t140467.now()); Value a2_63580 = element(t140468, 0.0); Value c2_63581 = element(t140468, 1.0);
(void)({ const Value t140469 = P14_63578; ({ const Value t140470[] = {a2_63580, Value(0.22), Value(0.11), c2_63581}; invoke(t140469, NM(130), SITE(95355), t140470, uint32_t(4)); }); });
}
(void)({ const Value t140471 = P14_63578; ({ const Value t140472[] = {Value(4.6), Value(0.16), Value(0.05), G.WHITE2_339}; invoke(t140471, NM(130), SITE(95356), t140472, uint32_t(4)); }); });
if (!truthy(({ const Value t140473[] = {K_63575}; call(G.out3_2338, undefined, t140473, uint32_t(1)); }))) {
return undefined;
}
double u_63579 = Jmod(num(get(K_63575, NM(90), SITE(95357))), 7.0);
(void)({ const Value t140474[] = {K_63575, q2_63576, Value((-7.4)), made(SHAPE(1212), {((u_63579 < 1.2) ? TX(970) : TX(208)), Value(1.0), Value(2.0), TX(6832)})}; call(G.one3_2341, undefined, t140474, uint32_t(4)); });
if (((u_63579 > 0.9) && (u_63579 < 3.0))) {
(void)({ const Value t140475 = P14_63578; ({ const Value t140476[] = {Value(((-6.6) + (9.6 * num(({ const Value t140477[] = {Value(u_63579), Value(0.9), Value(3.0)}; call(G.ease_27, undefined, t140477, uint32_t(3)); }))))), Value(0.22), Value(0.11), listed({Value(50.0), Value(80.0), Value(120.0)})}; invoke(t140475, NM(130), SITE(95358), t140476, uint32_t(4)); }); });
}
{ double e_63582 = 0.0;
for (; (e_63582 < 3.0); (e_63582 = (e_63582 + 1.0))) {
(void)({ const Value t140479[] = {K_63575, q2_63576, Value((6.4 + (e_63582 * 1.1))), made(SHAPE(1626), {Value((-1.0)), Value((truthy(double(i32(e_63582) & i32(1.0))) ? 2.0 : 0.0)), TX(6833), ((e_63582 == 2.0) ? TX(945) : ({ 0.0; undefined; }))}), Value((e_63582 + 1.0))}; call(G.one3_2341, undefined, t140479, uint32_t(5)); });
} }
return undefined;
}
// warm6 75062
Value w10372(const Call& c) { (void)c;     Value e_63803 = c[0]; 
return Value(less(get(e_63803, NM(445), SITE(95688)), Value(0.25), 0));
}
// pad2 75595
Value f10425(double x_64014, double y_64015, double a2_64016, double r_64017, double deep4_64018, Value m3_64012, Value s2_64011) { Globals& G = *now_; 
Value l_64019 = Value(array()); double cx_64020 = (x_64014 + (std::sin(a2_64016) * r_64017)); double cy_64021 = (y_64015 + (std::cos(a2_64016) * r_64017));
{ double e_64022 = 0.0;
for (; (e_64022 < 8.0); (e_64022 = (e_64022 + 1.0))) {
{
double t_64023 = ({ double t141408 = (e_64022 / 8.0); (t141408 * G.TAU46_2361); });
(void)({ const Value t141409 = l_64019; ({ const Value t141410[] = {listed({Value(((cx_64020 + (((std::cos(t_64023) * r_64017) * 0.72) * std::cos(a2_64016))) + ((std::sin(t_64023) * r_64017) * std::sin(a2_64016)))), Value(Jmax(0.0, ((cy_64021 - (((std::cos(t_64023) * r_64017) * 0.72) * std::sin(a2_64016))) + ((std::sin(t_64023) * r_64017) * std::cos(a2_64016)))))})}; invoke(t141409, NM(5), SITE(95910), t141410, uint32_t(1)); }); });
}
} }
(void)({ const Value t141411 = m3_64012; ({ const Value t141412[] = {l_64019}; invoke(t141411, NM(5), SITE(95911), t141412, uint32_t(1)); }); });
if (truthy(deep4_64018)) {
{
for (Walk t141413(listed({Value((-1.0)), Value(1.0)})); t141413.next();) { Value d_64024 = t141413.now();
if (less(({ const Value t141414[] = {s2_64011, lengthOf(m3_64012, SITE(95912))}; call(G.hash_28, undefined, t141414, uint32_t(2)); }), Value(0.82), 0)) {
(void)f10425((x_64014 + ((std::sin(a2_64016) * r_64017) * 1.8)), (y_64015 + ((std::cos(a2_64016) * r_64017) * 1.8)), (a2_64016 + (num(d_64024) * (0.45 + (0.4 * num(({ const Value t141415[] = {s2_64011, lengthOf(m3_64012, SITE(95913)), Value(2.0)}; call(G.hash_28, undefined, t141415, uint32_t(3)); })))))), (r_64017 * 0.82), (deep4_64018 - 1.0), m3_64012, s2_64011);
}
}
}
}
return undefined;
}
// solar 76315
Value w10463(const Call& c) { Globals& G = *now_; (void)c;     Value K_64240 = c[0]; Value i_64241 = c[1]; Value T4_64242 = c[2]; 
const Value t142047 = K_64240; needObject(t142047); Value c2_64243 = get(t142047, NM(127), SITE(96262)); Value css11_64244 = get(t142047, NM(359), SITE(96263)); Value L2_64245 = get(t142047, NM(97), SITE(96264)); Value sun_64246 = get(L2_64245, NM(388), SITE(96265));
(void)({ const double t142048 = 0.8; set(get(K_64240, NM(127), SITE(96266)), NM(147), Value(t142048), SITE(96267)); t142048; });
{ double j_64247 = 0.0;
for (; (j_64247 < 3.0); (j_64247 = (j_64247 + 1.0))) {
{
Value x_64248 = ({ const Value t142050 = K_64240; ({ const Value t142051[] = {({ Value t142055 = ({ Value t142052 = get(i_64241, NM(283), SITE(96268)); add(t142052, Value(((j_64247 - 1.0) * 900.0))); }); add(t142055, Value((200.0 * num(({ const Value t142053 = T4_64242; ({ const Value t142054[] = {Value(j_64247)}; invoke(t142053, NM(313), SITE(96269), t142054, uint32_t(1)); }); }))))); }), get(i_64241, NM(298), SITE(96270))}; invoke(t142050, NM(419), SITE(96271), t142051, uint32_t(2)); }); }); Value P14_64249 = ({ const Value t142056[] = {K_64240, x_64248, get(T4_64242, NM(33), SITE(96272)), Value((num(get(T4_64242, NM(361), SITE(96273))) * 1.5)), get(T4_64242, NM(92), SITE(96274))}; call(G.pen5_2369, undefined, t142056, uint32_t(5)); });
(void)({ const Value t142060 = ({ const Value t142057[] = {({ const Value t142058 = K_64240; ({ const Value t142059[] = {get(L2_64245, NM(399), SITE(96275)), listed({Value(206.0), Value(222.0), Value(236.0)}), Value((0.4 * num(get(L2_64245, NM(389), SITE(96276)))))}; invoke(t142058, NM(360), SITE(96277), t142059, uint32_t(3)); }); }), Value(0.7)}; call(css11_64244, undefined, t142057, uint32_t(2)); }); set(c2_64243, NM(49), t142060, SITE(96278)); t142060; });
{ double e_64250 = 0.0;
for (; (e_64250 < 26.0); (e_64250 = (e_64250 + 1.0))) {
{
double a2_64251 = ((e_64250 - 12.5) * 22.0);
(void)({ const Value t142062 = c2_64243; ({ const Value t142063[] = {({ const Value t142064 = P14_64249; ({ const Value t142065[] = {Value(a2_64251)}; invoke(t142064, NM(300), SITE(96279), t142065, uint32_t(1)); }); }), ({ const Value t142066 = P14_64249; ({ const Value t142067[] = {Value(((-1.0) - (6.0 * num(({ const Value t142068[] = {Value(e_64250), Value(3.0)}; call(G.hash_28, undefined, t142068, uint32_t(2)); })))))}; invoke(t142066, NM(367), SITE(96280), t142067, uint32_t(1)); }); }), Value((15.0 * num(get(P14_64249, NM(361), SITE(96281))))), Value(1.1)}; invoke(t142062, NM(73), SITE(96282), t142063, uint32_t(4)); }); });
}
} }
(void)({ const Value t142069 = P14_64249; ({ const Value t142070[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-6.0)), Value(118.0)}), listed({Value(6.0), Value(118.0)}), listed({Value(9.0), Value(0.0)})}), ({ const Value t142071 = T4_64242; ({ const Value t142072[] = {listed({Value(176.0), Value(176.0), Value(172.0)})}; invoke(t142071, NM(366), SITE(96283), t142072, uint32_t(1)); }); })}; invoke(t142069, NM(129), SITE(96284), t142070, uint32_t(2)); }); });
(void)({ const Value t142073 = P14_64249; ({ const Value t142074[] = {Value((-9.0)), Value(118.0), Value(18.0), Value(26.0), (less(sun_64246, Value(0.2), 1) ? ({ const Value t142075[] = {listed({Value(255.0), Value(252.0), Value(240.0)}), Value((0.5 + (0.5 * num(sun_64246))))}; call(css11_64244, undefined, t142075, uint32_t(2)); }) : ({ const Value t142076 = T4_64242; ({ const Value t142077[] = {listed({Value(90.0), Value(90.0), Value(92.0)})}; invoke(t142076, NM(366), SITE(96285), t142077, uint32_t(1)); }); }))}; invoke(t142073, NM(259), SITE(96286), t142074, uint32_t(5)); }); });
if (less(sun_64246, Value(0.2), 1)) {
(void)({ const Value t142078[] = {K_64240, x_64248, ({ const Value t142079 = P14_64249; ({ const Value t142080[] = {Value(131.0)}; invoke(t142079, NM(367), SITE(96287), t142080, uint32_t(1)); }); }), Value(26.0), listed({Value(255.0), Value(246.0), Value(220.0)}), Value((0.8 * num(sun_64246)))}; call(G.glow2_2370, undefined, t142078, uint32_t(6)); });
}
(void)({ const Value t142081 = T4_64242; ({ const Value t142082[] = {Value(({ double t142085 = ((j_64247 - 1.0) * 900.0); (t142085 + (200.0 * num(({ const Value t142083 = T4_64242; ({ const Value t142084[] = {Value(j_64247)}; invoke(t142083, NM(313), SITE(96288), t142084, uint32_t(1)); }); })))); })), Value((150.0 * 1.5))}; invoke(t142081, NM(278), SITE(96289), t142082, uint32_t(2)); }); });
}
} }
return undefined;
}
// bighorns 76729
Value w10508(const Call& c) { (void)c;     Value K_64511 = c[0]; Value q2_64512 = c[1]; Value T4_64513 = c[2]; 
(void)({ const Value t143057 = K_64511; ({ const Value t143058[] = {q2_64512, TX(6939), made(SHAPE(1154), {Value(double(i32((2.0 + (num(({ const Value t143059 = T4_64513; ({ const Value t143060[] = {Value(1.0)}; invoke(t143059, NM(313), SITE(96944), t143060, uint32_t(1)); }); })) * 4.0))) | i32(0.0))), Value(10.0), listed({listed({TX(6940), TX(6941)}), listed({TX(6942), TX(6917)})})})}; invoke(t143057, NM(1427), SITE(96945), t143058, uint32_t(3)); }); });
return undefined;
}
// shield 76841
Value w10528(const Call& c) { Globals& G = *now_; (void)c;     Value K_64612 = c[0]; Value q2_64613 = c[1]; Value T4_64614 = c[2]; 
Value P14_64615 = ({ const Value t143318[] = {K_64612, q2_64613, T4_64614}; call(G.straight_2405, undefined, t143318, uint32_t(3)); });
(void)({ const Value t143319[] = {K_64612, P14_64615, Value(0.0), Value(2.2)}; call(G.post_2411, undefined, t143319, uint32_t(4)); });
Value l_64616 = listed({listed({Value((-0.42)), Value(2.9)}), listed({Value((-0.3)), Value(3.02)}), listed({Value((-0.12)), Value(2.95)}), listed({Value(0.0), Value(3.04)}), listed({Value(0.12), Value(2.95)}), listed({Value(0.3), Value(3.02)}), listed({Value(0.42), Value(2.9)}), listed({Value(0.36), Value(2.68)}), listed({Value(0.42), Value(2.44)}), listed({Value(0.3), Value(2.2)}), listed({Value(0.0), Value(2.06)}), listed({Value((-0.3)), Value(2.2)}), listed({Value((-0.42)), Value(2.44)}), listed({Value((-0.36)), Value(2.68)})});
(void)({ const Value t143320 = P14_64615; ({ const Value t143321[] = {l_64616, ({ const Value t143322 = T4_64614; ({ const Value t143323[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t143322, NM(74), SITE(97124), t143323, uint32_t(1)); }); })}; invoke(t143320, NM(129), SITE(97125), t143321, uint32_t(2)); }); });
(void)({ const Value t143324 = P14_64615; ({ const Value t143325[] = {listed({listed({listed({Value((-0.36)), Value(2.78)}), listed({Value(0.36), Value(2.78)})})}), ({ const Value t143326 = K_64612; ({ const Value t143327[] = {G.BLACK13_2364, Value(0.8)}; invoke(t143326, NM(359), SITE(97126), t143327, uint32_t(2)); }); }), Value(1.0)}; invoke(t143324, NM(372), SITE(97127), t143325, uint32_t(3)); }); });
(void)({ const Value t143328 = P14_64615; ({ const Value t143329[] = {TX(6963), Value(0.0), Value(2.24), Value(0.56), ({ const Value t143330 = K_64612; ({ const Value t143331[] = {G.BLACK13_2364, Value(0.92)}; invoke(t143330, NM(359), SITE(97128), t143331, uint32_t(2)); }); })}; invoke(t143328, NM(60), SITE(97129), t143329, uint32_t(5)); }); });
return undefined;
}
// wagons 76962
Value w10541(const Call& c) { Globals& G = *now_; (void)c;     Value K_64712 = c[0]; Value q2_64713 = c[1]; Value T4_64714 = c[2]; 
{ double j_64715 = 0.0;
for (; (j_64715 < 3.0); (j_64715 = (j_64715 + 1.0))) {
{
Value X_64716 = ({ Value t143608 = ({ Value t143607 = get(q2_64713, NM(283), SITE(97319)); add(t143607, Value((j_64715 * 9.0))); }); add(t143608, Value((3.0 * std::sin((num(get(K_64712, NM(90), SITE(97320))) * 0.01))))); }); const Value t143611 = listOf(({ const Value t143609 = T4_64714; ({ const Value t143610[] = {X_64716}; invoke(t143609, NM(6), SITE(97321), t143610, uint32_t(1)); }); })); Value x_64717 = element(t143611, 0.0); Value y_64718 = element(t143611, 1.0); Value P14_64719 = ({ const Value t143612[] = {K_64712, x_64717, y_64718, get(T4_64714, NM(361), SITE(97322)), get(T4_64714, NM(365), SITE(97323))}; call(G.pen5_2369, undefined, t143612, uint32_t(5)); });
(void)({ const Value t143613 = P14_64719; ({ const Value t143614[] = {listed({listed({Value((-1.9)), Value(0.9)}), listed({Value((-2.1)), Value(1.7)}), listed({Value(1.9), Value(1.7)}), listed({Value(1.7), Value(0.9)})}), ({ const Value t143615 = T4_64714; ({ const Value t143616[] = {listed({Value(142.0), Value(100.0), Value(70.0)})}; invoke(t143615, NM(74), SITE(97324), t143616, uint32_t(1)); }); })}; invoke(t143613, NM(129), SITE(97325), t143614, uint32_t(2)); }); });
(void)({ const Value t143617 = P14_64719; ({ const Value t143618[] = {listed({listed({Value((-2.2)), Value(1.7)}), listed({Value((-2.3)), Value(3.0)}), listed({Value((-1.6)), Value(3.4)}), listed({Value(0.0), Value(3.1)}), listed({Value(1.5), Value(3.4)}), listed({Value(2.2), Value(3.0)}), listed({Value(2.0), Value(1.7)})}), ({ const Value t143619 = T4_64714; ({ const Value t143620[] = {listed({Value(224.0), Value(214.0), Value(192.0)})}; invoke(t143619, NM(74), SITE(97326), t143620, uint32_t(1)); }); })}; invoke(t143617, NM(129), SITE(97327), t143618, uint32_t(2)); }); });
(void)({ const Value t143621 = P14_64719; ({ const Value t143622[] = {listed({listed({listed({Value((-0.8)), Value(1.7)}), listed({Value((-0.9)), Value(3.2)})}), listed({listed({Value(0.6), Value(1.7)}), listed({Value(0.6), Value(3.2)})})}), ({ const Value t143623 = K_64712; ({ const Value t143624[] = {G.BLACK13_2364, Value(0.25)}; invoke(t143623, NM(359), SITE(97328), t143624, uint32_t(2)); }); }), Value(0.8)}; invoke(t143621, NM(372), SITE(97329), t143622, uint32_t(3)); }); });
for (Walk t143625(listed({Value((-1.3)), Value(1.2)})); t143625.next();) { Value a2_64720 = t143625.now();
{
(void)({ const Value t143626 = P14_64719; ({ const Value t143627[] = {a2_64720, Value(0.6), Value(0.6), null, Value(true)}; invoke(t143626, NM(130), SITE(97330), t143627, uint32_t(5)); }); });
(void)({ const Value t143628 = P14_64719; ({ const Value t143629[] = {({ const Value t143630 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t143631[] = {Value(function(w10542, "", 1, {a2_64720}, 2))}; invoke(t143630, NM(41), SITE(97331), t143631, uint32_t(1)); }); }), get(T4_64714, NM(365), SITE(97332)), Value(0.7)}; invoke(t143628, NM(372), SITE(97333), t143629, uint32_t(3)); }); });
}
}
(void)({ const Value t143632 = K_64712; ({ const Value t143633[] = {TX(988), add(X_64716, Value(3.9)), get(q2_64713, NM(298), SITE(97334)), made(SHAPE(1648), {Value(1.0), Value((truthy(j_64715) ? 1.0 : 0.0)), TX(6912), TX(585), ({ Value t143634 = get(K_64712, NM(90), SITE(97335)); add(t143634, Value(j_64715)); })})}; invoke(t143632, NM(923), SITE(97336), t143633, uint32_t(4)); }); });
(void)({ const Value t143635 = P14_64719; ({ const Value t143636[] = {listed({listed({listed({Value(1.7), Value(0.85)}), listed({Value(3.3), Value(0.9)}), listed({Value(4.5), Value(1.05)})})}), ({ const Value t143637 = T4_64714; ({ const Value t143638[] = {listed({Value(112.0), Value(82.0), Value(60.0)})}; invoke(t143637, NM(74), SITE(97337), t143638, uint32_t(1)); }); }), Value(Jmax(1.2, (0.07 * num(get(T4_64714, NM(361), SITE(97338))))))}; invoke(t143635, NM(372), SITE(97339), t143636, uint32_t(3)); }); });
}
} }
(void)({ const Value t143639 = K_64712; ({ const Value t143640[] = {Value((num(get(q2_64713, NM(283), SITE(97340))) - 4.0)), Value((num(get(q2_64713, NM(298), SITE(97341))) - 1.0)), ({ Obj* t143641 = object(2); copyInto(t143641, ({ const Value t143642[] = {K_64712, Value(Jmod(num(get(q2_64713, NM(302), SITE(97342))), 50.0))}; call(G.cowboy_2407, undefined, t143642, uint32_t(2)); })); t143641->put(NM(94), TX(970)); Value{t143641}; })}; invoke(t143639, NM(312), SITE(97343), t143640, uint32_t(3)); }); });
return undefined;
}
// warm7 78087
Value w10637(const Call& c) { Globals& G = *now_; (void)c;     Value e_65084 = c[0]; 
return ({ const Value t144227 = ({ const Value t144226[] = {e_65084}; call(G.dry_2479, undefined, t144226, uint32_t(1)); }); !truthy(t144227) ? t144227 : Value(less(get(get(e_65084, NM(309), SITE(97676)), NM(294), SITE(97677)), Value(14.0), 1)); });
}
// block2 79061
Value w10688(const Call& c) { Globals& G = *now_; (void)c;     Value K_65220 = c[0]; Value P14_65221 = c[1]; Value a2_65222 = c[2]; Value b_65223 = c[3]; Value w_65224 = c[4]; Value h4_65225 = c[5]; Value s2_65226 = c[6]; Value t144425 = c[7]; if (t144425.undef()) t144425 = G.GRANITE2_2514; Value q2_65227 = t144425; 
double n3_65228 = 26.0; Value l_65229 = Value(array()); double sun_65230 = ({ Value t144427 = ({ const Value t144426[] = {K_65220}; call(G.sunSide2_2394, undefined, t144426, uint32_t(1)); }); (num(t144427) * num(get(P14_65221, NM(121), SITE(97804)))); });
{ double e_65231 = 0.0;
for (; (e_65231 < n3_65228); (e_65231 = (e_65231 + 1.0))) {
{
double t_65232 = ({ double t144429 = (e_65231 / n3_65228); (t144429 * G.TAU8_338); }); double u_65233 = std::cos(t_65232); double v_65234 = std::sin(t_65232); double k_65235 = (({ double t144431 = ({ double t144430 = (0.97 + (0.05 * std::sin(num(add(Value((2.0 * t_65232)), s2_65226))))); (t144430 + (0.04 * std::sin(((3.0 * t_65232) + (num(s2_65226) * 1.7))))); }); (t144431 + (0.02 * std::sin(((5.0 * t_65232) + (num(s2_65226) * 0.7))))); }) / Jpow(Jmax((Jpow(std::fabs(u_65233), 1.35) + Jpow(std::fabs(v_65234), 1.35)), 0.01), 0.5));
(void)({ const Value t144432 = l_65229; ({ const Value t144433[] = {listed({add(a2_65222, Value((((u_65233 * num(w_65224)) / 2.0) * k_65235))), Value(({ Value t144435 = add(b_65223, Value((num(h4_65225) * 0.05))); Jmax(num(t144435), num(({ Value t144434 = add(b_65223, Value((num(h4_65225) / 2.0))); add(t144434, Value((((v_65234 * num(h4_65225)) / 2.0) * k_65235))); }))); }))})}; invoke(t144432, NM(5), SITE(97805), t144433, uint32_t(1)); }); });
}
} }
(void)({ const Value t144436 = P14_65221; ({ const Value t144437[] = {l_65229, ({ const Value t144438 = K_65220; ({ const Value t144439[] = {q2_65227, Value(0.25)}; invoke(t144438, NM(405), SITE(97806), t144439, uint32_t(2)); }); })}; invoke(t144436, NM(129), SITE(97807), t144437, uint32_t(2)); }); });
(void)({ const Value t144440[] = {K_65220, P14_65221, l_65229, listed({listed({Value((num(a2_65222) - ((sun_65230 * num(w_65224)) * 0.06))), add(b_65223, Value((num(h4_65225) * 1.04)))}), listed({Value((num(a2_65222) - ((sun_65230 * num(w_65224)) * 0.7))), add(b_65223, Value((num(h4_65225) * 1.04)))}), listed({Value((num(a2_65222) - ((sun_65230 * num(w_65224)) * 0.7))), b_65223}), listed({add(a2_65222, Value(((sun_65230 * num(w_65224)) * 0.3))), b_65223}), listed({Value((num(a2_65222) - ((sun_65230 * num(w_65224)) * 0.1))), add(b_65223, Value((num(h4_65225) * 0.3)))})}), Value(0.2)}; call(G.shade4_2524, undefined, t144440, uint32_t(5)); });
if (((num(get(P14_65221, NM(361), SITE(97808))) * num(w_65224)) > 26.0)) {
(void)({ const Value t144441 = P14_65221; ({ const Value t144442[] = {listed({listed({listed({add(a2_65222, Value((num(w_65224) * ((0.3 * num(({ const Value t144443[] = {s2_65226, Value(30.0)}; call(G.hash_28, undefined, t144443, uint32_t(2)); }))) - 0.2)))), add(b_65223, Value((num(h4_65225) * 0.95)))}), listed({add(a2_65222, Value((num(w_65224) * ((0.2 * num(({ const Value t144444[] = {s2_65226, Value(31.0)}; call(G.hash_28, undefined, t144444, uint32_t(2)); }))) - 0.1)))), add(b_65223, Value((num(h4_65225) * 0.55)))}), listed({add(a2_65222, Value((num(w_65224) * ((0.3 * num(({ const Value t144445[] = {s2_65226, Value(32.0)}; call(G.hash_28, undefined, t144445, uint32_t(2)); }))) - 0.1)))), add(b_65223, Value((num(h4_65225) * 0.2)))})})}), ({ const Value t144446 = K_65220; ({ const Value t144447[] = {get(get(K_65220, NM(97), SITE(97809)), NM(287), SITE(97810)), Value(0.4)}; invoke(t144446, NM(359), SITE(97811), t144447, uint32_t(2)); }); }), Value(0.8)}; invoke(t144441, NM(372), SITE(97812), t144442, uint32_t(3)); }); });
}
return undefined;
}
// function 79251
Value w10711(const Call& c) { (void)c;   const Value a2_65384 = c.fn->held_()[0]; const Value b_65385 = c.fn->held_()[1]; const Value h4_65387 = c.fn->held_()[2];  Value __65388 = c[0]; Value e_65389 = c[1]; 
return listed({listed({({ Value t144821 = add(a2_65384, Value(0.9)); add(t144821, Value((num(e_65389) * 1.6))); }), Value((num(add(b_65385, h4_65387)) - 0.8))}), listed({({ Value t144822 = add(a2_65384, Value(0.9)); add(t144822, Value((num(e_65389) * 1.6))); }), Value((num(add(b_65385, h4_65387)) - 0.55))})});
}
// y 80203
Value f10796(double a2_65940) { Globals& G = *now_; 
return ((a2_65940 < 0.0) ? ({ const Value t146483[] = {Value(0.0), Value(36.0), ({ const Value t146484[] = {Value(a2_65940), Value((-66.0)), Value(0.0)}; call(G.ease_27, undefined, t146484, uint32_t(3)); })}; call(G.mix_25, undefined, t146483, uint32_t(3)); }) : ({ const Value t146485[] = {Value(38.0), Value(0.0), ({ const Value t146486[] = {Value(a2_65940), Value(24.0), Value(86.0)}; call(G.ease_27, undefined, t146486, uint32_t(3)); })}; call(G.mix_25, undefined, t146485, uint32_t(3)); }));
}
// mudspires 80249
Value w10799(const Call& c) { Globals& G = *now_; (void)c;     Value K_65966 = c[0]; Value i_65967 = c[1]; Value T4_65968 = c[2]; 
Value P14_65969 = ({ const Value t146536[] = {K_65966, T4_65968}; call(G.kit3_2511, undefined, t146536, uint32_t(2)); }); Value s2_65970 = get(i_65967, NM(296), SITE(99044));
for (Walk t146537(listed({listed({Value((-46.0)), Value(8.0), Value(24.0), Value(4.0)}), listed({Value(36.0), Value(10.0), Value(26.0), Value(3.0)}), listed({Value((-27.0)), Value(14.0), Value(24.0), Value(0.0)}), listed({Value(18.0), Value(13.0), Value(22.0), Value(1.0)}), listed({Value((-5.0)), Value(20.0), Value(28.0), Value(2.0)}), listed({Value(56.0), Value(6.0), Value(20.0), Value(5.0)})})); t146537.next();) { const Value t146538 = listOf(t146537.now()); Value a2_65971 = element(t146538, 0.0); Value h4_65972 = element(t146538, 1.0); Value w_65973 = element(t146538, 2.0); Value e_65974 = element(t146538, 3.0);
{
Value l_65975 = listed({listed({Value((num(a2_65971) - (num(w_65973) * 0.72))), Value((-2.0))})}); Value c2_65976 = get(K_65966, NM(127), SITE(99045)); double n3_65977 = 7.0; double q0_65978 = (((num(({ const Value t146539[] = {s2_65970, e_65974}; call(G.hash_28, undefined, t146539, uint32_t(2)); })) - 0.5) * 0.2) * num(w_65973));
{ double q2_65980 = 0.0;
for (; (q2_65980 <= n3_65977); (q2_65980 = (q2_65980 + 1.0))) {
(void)({ const Value t146541 = l_65975; ({ const Value t146542[] = {listed({Value(({ Value t146545 = add(a2_65971, Value(((q0_65978 * q2_65980) / n3_65977))); (num(t146545) - ({ double t146544 = (num(w_65973) * (0.62 - (0.55 * Jpow((q2_65980 / n3_65977), 1.25)))); (t146544 * (0.93 + (0.16 * num(({ const Value t146543[] = {s2_65970, e_65974, Value(q2_65980)}; call(G.hash_28, undefined, t146543, uint32_t(3)); }))))); })); })), Value((num(h4_65972) * (q2_65980 / n3_65977)))})}; invoke(t146541, NM(5), SITE(99046), t146542, uint32_t(1)); }); });
} }
{ double q2_65981 = n3_65977;
for (; (q2_65981 >= 0.0); (q2_65981 = (q2_65981 - 1.0))) {
(void)({ const Value t146547 = l_65975; ({ const Value t146548[] = {listed({({ Value t146551 = add(a2_65971, Value(((q0_65978 * q2_65981) / n3_65977))); add(t146551, Value(({ double t146550 = (num(w_65973) * (0.62 - (0.55 * Jpow((q2_65981 / n3_65977), 1.25)))); (t146550 * (0.93 + (0.16 * num(({ const Value t146549[] = {s2_65970, e_65974, Value((q2_65981 + 20.0))}; call(G.hash_28, undefined, t146549, uint32_t(3)); }))))); }))); }), Value(({ double t146553 = (num(h4_65972) * (q2_65981 / n3_65977)); (t146553 * (0.97 + (0.05 * num(({ const Value t146552[] = {s2_65970, Value(q2_65981)}; call(G.hash_28, undefined, t146552, uint32_t(2)); }))))); }))})}; invoke(t146547, NM(5), SITE(99047), t146548, uint32_t(1)); }); });
} }
(void)({ const Value t146554 = l_65975; ({ const Value t146555[] = {listed({add(a2_65971, Value((num(w_65973) * 0.72))), Value((-2.0))})}; invoke(t146554, NM(5), SITE(99048), t146555, uint32_t(1)); }); });
(void)({ const Value t146556 = P14_65969; ({ const Value t146557[] = {l_65975, ({ const Value t146558 = K_65966; ({ const Value t146559[] = {listed({Value(196.0), Value(178.0), Value(164.0)}), Value(0.5)}; invoke(t146558, NM(405), SITE(99049), t146559, uint32_t(2)); }); })}; invoke(t146556, NM(129), SITE(99050), t146557, uint32_t(2)); }); });
(void)({ const Value t146560 = c2_65976; invoke(t146560, NM(54), SITE(99051), nullptr, uint32_t(0)); });
(void)({ const Value t146561 = P14_65969; ({ const Value t146562[] = {l_65975}; invoke(t146561, NM(371), SITE(99052), t146562, uint32_t(1)); }); });
(void)({ const Value t146563 = c2_65976; invoke(t146563, NM(414), SITE(99053), nullptr, uint32_t(0)); });
{ double q2_65982 = 0.0;
for (; (q2_65982 < 5.0); (q2_65982 = (q2_65982 + 1.0))) {
{
double y_65983 = (num(h4_65972) * ({ double t146566 = (q2_65982 * 0.19); (t146566 + (0.07 * num(({ const Value t146565[] = {s2_65970, Value(q2_65982)}; call(G.hash_28, undefined, t146565, uint32_t(2)); })))); })); double y2_65984 = (y_65983 + (num(h4_65972) * (0.04 + (0.07 * num(({ const Value t146567[] = {s2_65970, e_65974, Value((q2_65982 + 40.0))}; call(G.hash_28, undefined, t146567, uint32_t(3)); }))))));
(void)({ const Value t146568 = P14_65969; ({ const Value t146569[] = {listed({listed({Value((num(a2_65971) - num(w_65973))), Value(y_65983)}), listed({Value((num(a2_65971) - (num(w_65973) * 0.2))), Value((y_65983 + 0.3))}), listed({add(a2_65971, Value((num(w_65973) * 0.3))), Value((y_65983 - 0.2))}), listed({add(a2_65971, w_65973), Value((y_65983 + 0.2))}), listed({add(a2_65971, w_65973), Value(y2_65984)}), listed({a2_65971, Value((y2_65984 + 0.4))}), listed({Value((num(a2_65971) - num(w_65973))), Value(y2_65984)})}), ({ const Value t146570 = K_65966; ({ const Value t146571[] = {({ const Value t146572 = get(K_65966, NM(97), SITE(99054)); ({ const Value t146573[] = {({ Value t146574 = listed({listed({Value(170.0), Value(112.0), Value(100.0)}), listed({Value(150.0), Value(130.0), Value(138.0)}), listed({Value(212.0), Value(200.0), Value(188.0)}), listed({Value(176.0), Value(116.0), Value(96.0)})}); element(t146574, double(i32(num(add(Value(q2_65982), e_65974))) & i32(3.0))); })}; invoke(t146572, NM(393), SITE(99055), t146573, uint32_t(1)); }); }), Value((0.5 * (0.35 + (0.65 * num(get(get(K_65966, NM(97), SITE(99056)), NM(389), SITE(99057)))))))}; invoke(t146570, NM(359), SITE(99058), t146571, uint32_t(2)); }); }), Value(false)}; invoke(t146568, NM(129), SITE(99059), t146569, uint32_t(3)); }); });
}
} }
(void)({ const Value t146575 = P14_65969; ({ const Value t146576[] = {listed({listed({add(add(a2_65971, Value((num(w_65973) * 0.06))), Value(q0_65978)), Value((num(h4_65972) * 1.1))}), listed({add(a2_65971, w_65973), Value((num(h4_65972) * 1.1))}), listed({add(a2_65971, w_65973), Value((-2.0))}), listed({add(a2_65971, Value((num(w_65973) * 0.16))), Value((-2.0))}), listed({add(a2_65971, Value((num(w_65973) * 0.22))), Value((num(h4_65972) * 0.3))})}), Value(0.15)}; invoke(t146575, NM(376), SITE(99060), t146576, uint32_t(2)); }); });
(void)({ const Value t146577 = c2_65976; invoke(t146577, NM(61), SITE(99061), nullptr, uint32_t(0)); });
Value p_65979 = Value(array());
{ double q2_65985 = 0.0;
for (; (q2_65985 < 6.0); (q2_65985 = (q2_65985 + 1.0))) {
{
double u_65986 = ({ double t146580 = ((q2_65985 - 2.5) / 3.0); (t146580 + (0.2 * (num(({ const Value t146579[] = {s2_65970, e_65974, Value((q2_65985 + 60.0))}; call(G.hash_28, undefined, t146579, uint32_t(3)); })) - 0.5))); });
(void)({ const Value t146581 = p_65979; ({ const Value t146582[] = {listed({listed({({ Value t146583 = add(a2_65971, Value(q0_65978)); add(t146583, Value(((u_65986 * num(w_65973)) * 0.06))); }), Value((num(h4_65972) * 0.88))}), listed({({ Value t146584 = add(a2_65971, Value((q0_65978 * 0.5))); add(t146584, Value(((u_65986 * num(w_65973)) * 0.32))); }), Value((num(h4_65972) * 0.44))}), listed({add(a2_65971, Value(((u_65986 * num(w_65973)) * 0.55))), Value(0.0)})})}; invoke(t146581, NM(5), SITE(99062), t146582, uint32_t(1)); }); });
}
} }
(void)({ const Value t146585 = P14_65969; ({ const Value t146586[] = {p_65979, ({ const Value t146587 = K_65966; ({ const Value t146588[] = {get(get(K_65966, NM(97), SITE(99063)), NM(287), SITE(99064)), Value(0.24)}; invoke(t146587, NM(359), SITE(99065), t146588, uint32_t(2)); }); }), Value(0.8)}; invoke(t146585, NM(372), SITE(99066), t146586, uint32_t(3)); }); });
if ((equal(e_65974, Value(2.0)) || equal(e_65974, Value(1.0)))) {
(void)({ const Value t146589[] = {K_65966, P14_65969, add(a2_65971, Value(q0_65978)), Value((num(h4_65972) - 0.5)), Value((num(w_65973) * 0.16)), Value((num(h4_65972) * 0.1)), add(s2_65970, e_65974), listed({Value(160.0), Value(118.0), Value(100.0)})}; call(G.block2_2522, undefined, t146589, uint32_t(8)); });
}
}
}
return undefined;
}
// function 81547
Value w10954(const Call& c) { (void)c;   const double w_66816 = num(c.fn->held_()[0]);  Value e_66817 = c[0]; 
return listed({listed({Value((2.4 - (0.5 * std::cos((w_66816 + (num(e_66817) * 1.05)))))), Value((0.8 - (0.5 * std::sin((w_66816 + (num(e_66817) * 1.05))))))}), listed({Value((2.4 + (0.5 * std::cos((w_66816 + (num(e_66817) * 1.05)))))), Value((0.8 + (0.5 * std::sin((w_66816 + (num(e_66817) * 1.05))))))})});
}
// function 81787
Value w10989(const Call& c) { (void)c;   const Value f3_66998 = c.fn->held_()[0]; const Value n3_66997 = c.fn->held_()[1];  Value __66999 = c[0]; Value e_67000 = c[1]; 
return ({ const Value t149029[] = {Value((num(e_67000) / num(n3_66997)))}; call(f3_66998, undefined, t149029, uint32_t(1)); });
}
// species 82764
Value w11049(const Call& c) { (void)c;     Value r_67409 = c[0]; 
return (less(r_67409, Value(0.34), 0) ? listed({TX(7184), Value(4.0), Value(9.0)}) : (less(r_67409, Value(0.84), 0) ? listed({TX(7006), Value(1.0), Value(2.4)}) : listed({TX(7007), Value(0.8), Value(1.8)})));
}
// tuft 83264
Value w11114(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t150507[] = {({ const Value t150508[] = {Value(8.0), G.tuft_2604}; call(G.set6_2586, undefined, t150508, uint32_t(2)); })}; call(G.bare_2610, undefined, t150507, uint32_t(1)); });
}
// ferry 84542
Value w11290(const Call& c) { Globals& G = *now_; (void)c;     Value K_68516 = c[0]; Value i_68517 = c[1]; Value T4_68518 = c[2]; 
if (!truthy(({ const Value t152745[] = {K_68516, i_68517, Value((-230.0)), Value(230.0)}; call(G.wide2_2651, undefined, t152745, uint32_t(4)); }))) {
return undefined;
}
double t_68519 = Jmod(num(({ double t152748 = (num(get(K_68516, NM(90), SITE(102854))) / 130.0); add(Value(t152748), ({ const Value t152746 = T4_68518; ({ const Value t152747[] = {Value(1.0)}; invoke(t152746, NM(313), SITE(102855), t152747, uint32_t(1)); }); })); })), 2.0); Value u_68520 = ({ const Value t152749[] = {Value(((t_68519 < 1.0) ? t_68519 : (2.0 - t_68519))), Value(0.06), Value(0.94)}; call(G.ease_27, undefined, t152749, uint32_t(3)); }); double a2_68521 = ((num(u_68520) - 0.5) * 380.0); Value y_68522 = ({ const Value t152750 = K_68516; ({ const Value t152751[] = {Value(G.RIVER2_2659), get(i_68517, NM(298), SITE(102856))}; invoke(t152750, NM(420), SITE(102857), t152751, uint32_t(2)); }); }); Value P14_68523 = ({ const Value t152752[] = {K_68516, ({ const Value t152753 = K_68516; ({ const Value t152754[] = {add(get(i_68517, NM(283), SITE(102858)), Value(a2_68521)), get(i_68517, NM(298), SITE(102859))}; invoke(t152753, NM(419), SITE(102860), t152754, uint32_t(2)); }); }), y_68522, get(T4_68518, NM(361), SITE(102861)), get(T4_68518, NM(92), SITE(102862))}; call(G.pen5_2369, undefined, t152752, uint32_t(5)); });
(void)({ const Value t152755[] = {K_68516, ({ const Value t152756 = P14_68523; ({ const Value t152757[] = {Value(0.0)}; invoke(t152756, NM(300), SITE(102863), t152757, uint32_t(1)); }); }), add(y_68522, Value(2.0)), Value((10.0 * num(get(T4_68518, NM(361), SITE(102864))))), Value(3.0)}; call(G.ripple_2657, undefined, t152755, uint32_t(5)); });
(void)({ const Value t152758 = P14_68523; ({ const Value t152759[] = {listed({listed({Value((-10.0)), Value(0.9)}), listed({Value((-12.4)), Value(1.8)}), listed({Value(12.4), Value(1.8)}), listed({Value(10.0), Value(0.9)}), listed({Value(9.4), Value((-0.1))}), listed({Value((-9.4)), Value((-0.1))})}), ({ const Value t152760 = T4_68518; ({ const Value t152761[] = {listed({Value(78.0), Value(104.0), Value(122.0)})}; invoke(t152760, NM(366), SITE(102865), t152761, uint32_t(1)); }); })}; invoke(t152758, NM(129), SITE(102866), t152759, uint32_t(2)); }); });
for (Walk t152762(listed({listed({TX(1062), Value((-4.6)), TX(7213)}), listed({TX(1300), Value(2.2), TX(7439)})})); t152762.next();) { const Value t152763 = listOf(t152762.now()); Value k_68524 = element(t152763, 0.0); Value x_68525 = element(t152763, 1.0); Value c2_68526 = element(t152763, 2.0);
(void)({ const Value t152764 = K_68516; ({ const Value t152765[] = {made(SHAPE(1773), {k_68524, add(add(get(i_68517, NM(283), SITE(102867)), Value(a2_68521)), x_68525), Value(1.0), Value(0.0), Value(5.0), c2_68526, Value(0.0), Value(1.0), Value(true), (equal(k_68524, TX(1062)) ? TX(7443) : TX(7440))}), get(i_68517, NM(298), SITE(102868)), Value(function(w11291, "", 0, {}, 2))}; invoke(t152764, NM(1450), SITE(102869), t152765, uint32_t(3)); }); });
}
(void)({ const Value t152766 = P14_68523; ({ const Value t152767[] = {Value(6.4), Value(0.9), Value(2.6), Value(4.4), ({ const Value t152768 = T4_68518; ({ const Value t152769[] = {listed({Value(232.0), Value(228.0), Value(214.0)})}; invoke(t152768, NM(366), SITE(102870), t152769, uint32_t(1)); }); })}; invoke(t152766, NM(259), SITE(102871), t152767, uint32_t(5)); }); });
(void)({ const Value t152770 = P14_68523; ({ const Value t152771[] = {Value(6.7), Value(3.5), Value(2.0), Value(1.1), ({ const Value t152772 = T4_68518; ({ const Value t152773[] = {listed({Value(70.0), Value(92.0), Value(104.0)})}; invoke(t152772, NM(366), SITE(102872), t152773, uint32_t(1)); }); })}; invoke(t152770, NM(259), SITE(102873), t152771, uint32_t(5)); }); });
(void)({ const Value t152774 = P14_68523; ({ const Value t152775[] = {Value(6.7), Value(3.5), Value(2.0), Value(1.1), ({ const Value t152776 = K_68516; ({ const Value t152777[] = {G.WARM14_2619, Value((0.85 * num(({ const Value t152778[] = {K_68516, get(i_68517, NM(296), SITE(102874))}; call(G.lamp5_2614, undefined, t152778, uint32_t(2)); }))))}; invoke(t152776, NM(359), SITE(102875), t152777, uint32_t(2)); }); }), Value(false)}; invoke(t152774, NM(259), SITE(102876), t152775, uint32_t(6)); }); });
(void)({ const Value t152779 = P14_68523; ({ const Value t152780[] = {listed({listed({listed({Value((-10.0)), Value(1.9)}), listed({Value(6.4), Value(1.9)})}), listed({listed({Value((-10.0)), Value(0.9)}), listed({Value((-10.0)), Value(1.9)})}), listed({listed({Value((-2.0)), Value(0.9)}), listed({Value((-2.0)), Value(1.9)})})}), get(T4_68518, NM(92), SITE(102877)), Value(0.9)}; invoke(t152779, NM(372), SITE(102878), t152780, uint32_t(3)); }); });
return undefined;
}
// fish 85811
Value w11410(const Call& c) { Globals& G = *now_; (void)c;     Value S37_69044 = c[0]; 
const Value t154354 = S37_69044; needObject(t154354); Value P14_69045 = get(t154354, NM(99), SITE(103895)); Value mat5_69046 = get(t154354, NM(366), SITE(103896)); Value K_69047 = get(t154354, NM(965), SITE(103897));
(void)({ const Value t154355[] = {S37_69044, Value(0.0), Value(3.8), Value(2.1), listed({Value(70.0), Value(122.0), Value(150.0)})}; call(G.tarp2_5739, undefined, t154355, uint32_t(5)); });
(void)({ const Value t154356[] = {S37_69044, Value(0.0), Value(3.4), Value(0.7)}; call(G.board6_2678, undefined, t154356, uint32_t(4)); });
(void)({ const Value t154357 = S37_69044; ({ const Value t154358[] = {Value(function(w11411, "", 0, {P14_69045, mat5_69046, S37_69044}, 2))}; invoke(t154357, NM(1012), SITE(103898), t154358, uint32_t(1)); }); });
(void)({ const Value t154359[] = {S37_69044, Value(0.3)}; call(G.seller_2687, undefined, t154359, uint32_t(2)); });
(void)({ const Value t154360[] = {S37_69044, listed({Value((-2.3)), Value(2.1)})}; call(G.buyers_2688, undefined, t154360, uint32_t(2)); });
(void)({ const Value t154361 = S37_69044; ({ const Value t154362[] = {Value(0.0), Value(1.95)}; invoke(t154361, NM(1665), SITE(103899), t154362, uint32_t(2)); }); });
(void)get(K_69047, NM(309), SITE(103900));
return undefined;
}
// toddy 86095
Value w11443(const Call& c) { Globals& G = *now_; (void)c;     Value s2_69155 = c[0]; 
double b_69156 = ((num(({ const Value t154689[] = {s2_69155, Value(1.0)}; call(G.hash_28, undefined, t154689, uint32_t(2)); })) - 0.5) * 0.06); Value bark2_69157 = listed({listed({Value((-0.022)), Value(0.0)}), listed({Value(((-0.012) + b_69156)), Value(0.4)}), listed({Value(((-0.013) + b_69156)), Value(0.84)}), listed({Value((0.013 + b_69156)), Value(0.84)}), listed({Value((0.012 + b_69156)), Value(0.4)}), listed({Value(0.024), Value(0.0)})}); Value m3_69158 = listed({bark2_69157, ({ const Value t154690[] = {s2_69155, Value(b_69156), Value(0.87), Value(0.13)}; call(G.fan2_2708, undefined, t154690, uint32_t(4)); }), ({ const Value t154691[] = {add(s2_69155, Value(3.0)), Value((b_69156 - 0.05)), Value(0.83), Value(0.08), Value(11.0)}; call(G.fan2_2708, undefined, t154691, uint32_t(5)); }), ({ const Value t154692[] = {add(s2_69155, Value(5.0)), Value((b_69156 + 0.055)), Value(0.84), Value(0.08), Value(11.0)}; call(G.fan2_2708, undefined, t154692, uint32_t(5)); })}); Value g_69159 = ({ const Value t154693[] = {m3_69158}; call(G.many_1576, undefined, t154693, uint32_t(1)); });
(void)({ const Value t154694 = bark2_69157; set(g_69159, NM(356), t154694, SITE(104098)); t154694; });
(void)({ const double t154695 = 13.0; set(g_69159, NM(1400), Value(t154695), SITE(104099)); t154695; });
(void)({ const Value t154696 = listed({listed({Value((-0.014)), Value(0.0)}), listed({Value(((-0.01) + b_69156)), Value(0.74)}), listed({Value(((-0.12) + b_69156)), Value(0.8)}), listed({Value(((-0.11) + b_69156)), Value(0.92)}), listed({Value(b_69156), Value(1.0)}), listed({Value((0.11 + b_69156)), Value(0.92)}), listed({Value((0.12 + b_69156)), Value(0.8)}), listed({Value((0.012 + b_69156)), Value(0.74)}), listed({Value(0.016), Value(0.0)})}); set(g_69159, NM(449), t154696, SITE(104100)); t154696; });
return g_69159;
}
// palmmill 87257
Value w11507(const Call& c) { Globals& G = *now_; (void)c;     Value K_69628 = c[0]; Value i_69629 = c[1]; Value T4_69630 = c[2]; 
Value P14_69631 = ({ const Value t156082[] = {K_69628, T4_69630, Value((less(({ const Value t156083 = T4_69630; ({ const Value t156084[] = {Value(1.0)}; invoke(t156083, NM(313), SITE(104881), t156084, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.P0_2704, undefined, t156082, uint32_t(3)); }); const Value t156085 = K_69628; needObject(t156085); Value c2_69632 = get(t156085, NM(127), SITE(104882)); Value L2_69633 = get(t156085, NM(97), SITE(104883)); Value time_69634 = get(t156085, NM(90), SITE(104884)); const Value t156086 = T4_69630; needObject(t156086); Value r_69635 = get(t156086, NM(313), SITE(104885)); Value tin_69636 = ({ const Value t156087 = T4_69630; ({ const Value t156088[] = {listed({Value(166.0), Value(172.0), Value(170.0)})}; invoke(t156087, NM(366), SITE(104886), t156088, uint32_t(1)); }); }); Value blue2_69637 = ({ const Value t156089 = T4_69630; ({ const Value t156090[] = {listed({Value(92.0), Value(126.0), Value(150.0)})}; invoke(t156089, NM(366), SITE(104887), t156090, uint32_t(1)); }); });
(void)({ const Value t156091 = P14_69631; ({ const Value t156092[] = {Value((-26.0)), Value(0.0), Value(24.0), Value(11.0), tin_69636}; invoke(t156091, NM(259), SITE(104888), t156092, uint32_t(5)); }); });
(void)({ const Value t156093 = P14_69631; ({ const Value t156094[] = {listed({listed({Value((-27.0)), Value(10.8)}), listed({Value((-14.0)), Value(15.4)}), listed({Value((-1.0)), Value(10.8)})}), blue2_69637}; invoke(t156093, NM(129), SITE(104889), t156094, uint32_t(2)); }); });
(void)({ const Value t156095 = P14_69631; ({ const Value t156096[] = {({ const Value t156097 = global(NM(319), SITE(104890)); ({ const Value t156098[] = {made(SHAPE(14), {Value(11.0)}), Value(function(w11508, "", 2, {}, 2))}; invoke(t156097, NM(320), SITE(104891), t156098, uint32_t(2)); }); }), ({ const Value t156099[] = {K_69628, Value(0.13)}; call(G.shade6_2705, undefined, t156099, uint32_t(2)); }), Value(0.6)}; invoke(t156095, NM(372), SITE(104892), t156096, uint32_t(3)); }); });
(void)({ const Value t156100 = P14_69631; ({ const Value t156101[] = {Value((-22.0)), Value(0.0), Value(7.0), Value(6.0), ({ const Value t156102[] = {K_69628, Value(0.55)}; call(G.shade6_2705, undefined, t156102, uint32_t(2)); })}; invoke(t156100, NM(259), SITE(104893), t156101, uint32_t(5)); }); });
(void)({ const Value t156103 = P14_69631; ({ const Value t156104[] = {Value((-1.0)), Value(0.0), Value(14.0), Value(8.0), tin_69636}; invoke(t156103, NM(259), SITE(104894), t156104, uint32_t(5)); }); });
(void)({ const Value t156105 = P14_69631; ({ const Value t156106[] = {listed({listed({Value((-1.0)), Value(8.0)}), listed({Value((-1.0)), Value(10.4)}), listed({Value(13.0), Value(8.0)})}), blue2_69637}; invoke(t156105, NM(129), SITE(104895), t156106, uint32_t(2)); }); });
{ double e_69640 = 0.0;
for (; (e_69640 < 3.0); (e_69640 = (e_69640 + 1.0))) {
{
double a2_69641 = (17.0 + (e_69640 * 7.0));
(void)({ const Value t156108 = P14_69631; ({ const Value t156109[] = {Value(a2_69641), Value(0.0), Value(5.8), Value(8.4), ({ const Value t156110 = T4_69630; ({ const Value t156111[] = {listed({Value(204.0), Value(208.0), Value(206.0)})}; invoke(t156110, NM(366), SITE(104896), t156111, uint32_t(1)); }); })}; invoke(t156108, NM(259), SITE(104897), t156109, uint32_t(5)); }); });
(void)({ const Value t156112 = P14_69631; ({ const Value t156113[] = {listed({listed({Value(a2_69641), Value(8.4)}), listed({Value((a2_69641 + 0.4)), Value(9.7), Value((a2_69641 + 2.9)), Value(9.8)}), listed({Value((a2_69641 + 5.4)), Value(9.7), Value((a2_69641 + 5.8)), Value(8.4)})}), ({ const Value t156114 = T4_69630; ({ const Value t156115[] = {listed({Value(204.0), Value(208.0), Value(206.0)})}; invoke(t156114, NM(366), SITE(104898), t156115, uint32_t(1)); }); })}; invoke(t156112, NM(596), SITE(104899), t156113, uint32_t(2)); }); });
(void)({ const Value t156116 = P14_69631; ({ const Value t156117[] = {listed({listed({listed({Value((a2_69641 + 1.0)), Value(0.0)}), listed({Value((a2_69641 + 1.0)), Value(8.4)})}), listed({listed({Value((a2_69641 + 1.6)), Value(0.0)}), listed({Value((a2_69641 + 1.6)), Value(8.4)})})}), ({ const Value t156118[] = {K_69628, Value(0.25)}; call(G.shade6_2705, undefined, t156118, uint32_t(2)); }), Value(0.7)}; invoke(t156116, NM(372), SITE(104900), t156117, uint32_t(3)); }); });
}
} }
for (Walk t156119(listed({listed({Value(2.0), Value(24.0)}), listed({Value(7.0), Value(19.0)})})); t156119.next();) { const Value t156120 = listOf(t156119.now()); Value a2_69642 = element(t156120, 0.0); Value h4_69643 = element(t156120, 1.0);
{
(void)({ const Value t156121 = P14_69631; ({ const Value t156122[] = {a2_69642, Value(8.0), Value(1.4), Value((num(h4_69643) - 8.0)), ({ const Value t156123 = T4_69630; ({ const Value t156124[] = {listed({Value(150.0), Value(146.0), Value(140.0)})}; invoke(t156123, NM(366), SITE(104901), t156124, uint32_t(1)); }); })}; invoke(t156121, NM(259), SITE(104902), t156122, uint32_t(5)); }); });
{ double e_69644 = 0.0;
for (; (e_69644 < 8.0); (e_69644 = (e_69644 + 1.0))) {
{
Value u_69645 = f22(time_69634, 0.07, e_69644, Value(8.0), a2_69642);
(void)({ Value t156135 = ({ const Value t156126 = P14_69631; ({ const Value t156127[] = {({ Value t156128 = add(a2_69642, Value(0.7)); add(t156128, Value(((16.0 * num(u_69645)) * num(u_69645)))); })}; invoke(t156126, NM(300), SITE(104903), t156127, uint32_t(1)); }); }); Value t156136 = ({ const Value t156129 = P14_69631; ({ const Value t156130[] = {({ Value t156131 = add(h4_69643, Value(0.6)); add(t156131, Value((13.0 * num(u_69645)))); })}; invoke(t156129, NM(367), SITE(104904), t156130, uint32_t(1)); }); }); double t156137 = ({ double t156132 = (1.0 + (4.4 * num(u_69645))); (t156132 * num(get(T4_69630, NM(361), SITE(104905)))); }); Value t156138 = ({ const Value t156133 = K_69628; ({ const Value t156134[] = {get(L2_69633, NM(399), SITE(104906)), (less(a2_69642, Value(5.0), 0) ? listed({Value(120.0), Value(116.0), Value(112.0)}) : G.WHITE24_2700), Value(0.4)}; invoke(t156133, NM(360), SITE(104907), t156134, uint32_t(3)); }); }); double t156139 = (0.5 * (1.0 - num(u_69645))); f191(c2_69632, t156135, t156136, t156137, t156138, Value(t156139), Value(e_69644)); });
}
} }
}
}
(void)({ const Value t156140 = P14_69631; ({ const Value t156141[] = {listed({listed({Value((-43.0)), Value(0.0)}), listed({Value((-40.0)), Value(1.6)}), listed({Value((-37.0)), Value(2.9)}), listed({Value((-34.0)), Value(3.5)}), listed({Value((-31.0)), Value(2.6)}), listed({Value((-28.6)), Value(1.2)}), listed({Value((-27.6)), Value(0.0)})}), ({ const Value t156142 = T4_69630; ({ const Value t156143[] = {listed({Value(150.0), Value(66.0), Value(44.0)})}; invoke(t156142, NM(366), SITE(104908), t156143, uint32_t(1)); }); }), Value(false)}; invoke(t156140, NM(129), SITE(104909), t156141, uint32_t(3)); }); });
{ double e_69646 = 0.0;
for (; (e_69646 < 26.0); (e_69646 = (e_69646 + 1.0))) {
(void)({ const Value t156145 = P14_69631; ({ const Value t156146[] = {Value(((-42.0) + (e_69646 * 0.55))), Value(({ double t156149 = (0.4 + ({ double t156147 = (Jmod(e_69646, 3.0) * 1.05); (t156147 * std::sin((((e_69646 + 0.5) / 26.0) * M_PI))); })); (t156149 + (0.3 * num(({ const Value t156148[] = {Value((20.0 + e_69646))}; call(r_69635, undefined, t156148, uint32_t(1)); })))); })), Value(0.55), ({ const Value t156150 = T4_69630; ({ const Value t156151[] = {({ Value t156152 = listed({listed({Value(176.0), Value(82.0), Value(48.0)}), listed({Value(128.0), Value(52.0), Value(42.0)}), listed({Value(204.0), Value(112.0), Value(56.0)})}); element(t156152, Jmod(e_69646, 3.0)); })}; invoke(t156150, NM(366), SITE(104910), t156151, uint32_t(1)); }); }), Value(less(get(T4_69630, NM(361), SITE(104911)), Value(3.0), 1))}; invoke(t156145, NM(130), SITE(104912), t156146, uint32_t(5)); }); });
} }
(void)({ const Value t156153 = K_69628; ({ const Value t156154[] = {made(SHAPE(1459), {TX(1779), get(i_69629, NM(296), SITE(104913)), ({ Value t156155 = get(i_69629, NM(283), SITE(104914)); add(t156155, Value((num(get(P14_69631, NM(121), SITE(104915))) * (-50.0)))); }), get(P14_69631, NM(121), SITE(104916)), Value(0.0), Value(8.3), TX(6495), TX(6496), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_69629, NM(298), SITE(104917))) - 2.0)), Value(function(w11509, "", 1, {K_69628, i_69629}, 2))}; invoke(t156153, NM(1450), SITE(104918), t156154, uint32_t(3)); }); });
if (less(get(L2_69633, NM(79), SITE(104919)), Value(0.01), 1)) {
(void)({ const Value t156156[] = {K_69628, P14_69631, listed({listed({Value((-24.0)), Value(9.0)}), listed({Value((-4.0)), Value(9.0)}), listed({Value(12.0), Value(7.4)}), listed({Value(30.0), Value(8.0)})}), listed({Value(236.0), Value(238.0), Value(224.0)}), Value(1.0), Value(4.4)}; call(G.lampRow_1616, undefined, t156156, uint32_t(6)); });
}
return undefined;
}
// function 87646
Value w11535(const Call& c) { (void)c;     Value __69912 = c[0]; Value e_69913 = c[1]; 
return listed({listed({Value(0.12), Value((0.5 + (num(e_69913) * 0.58)))}), listed({Value(0.5), Value((0.5 + (num(e_69913) * 0.58)))})});
}
// atlas 87901
Value w11568(const Call& c) { Globals& G = *now_; (void)c;     Value X_70108 = c[0]; Value z_70109 = c[1]; Value base9_70110 = c[2]; Value k_70111 = c[3]; Value sd_70112 = c[4]; 
Value n3_70113 = ({ const Value t157366[] = {sd_70112, k_70111, X_70108, z_70109}; call(G.roll_2749, undefined, t157366, uint32_t(4)); }); double off3_70114 = Jmax(0.0, (num(z_70109) - 45.0)); double low9_70115 = (({ double t157372 = (num(base9_70110) - ({ double t157369 = (5.0 * num(({ const Value t157367[] = {z_70109, Value(60.0), Value(110.0)}; call(G.ease_27, undefined, t157367, uint32_t(3)); }))); (t157369 * (1.0 - num(({ const Value t157368[] = {z_70109, Value(260.0), Value(420.0)}; call(G.ease_27, undefined, t157368, uint32_t(3)); })))); })); (t157372 + ({ Value t157371 = ({ const Value t157370[] = {z_70109, Value(260.0), Value(900.0)}; call(G.ease_27, undefined, t157370, uint32_t(3)); }); (num(t157371) * (34.0 + (30.0 * num(n3_70113)))); })); }) + (Jmin(off3_70114, 4000.0) * 0.02));
if (less(z_70109, Value(3000.0), 0)) {
return Value((low9_70115 + (less(z_70109, Value(1000.0), 1) ? (60.0 * num(({ const Value t157373[] = {({ const Value t157374[] = {sd_70112, add(k_70111, Value(300.0)), Value((num(X_70108) / ((num(z_70109) * 0.1) + 200.0)))}; call(G.noise_29, undefined, t157374, uint32_t(3)); }), Value(0.05), Value(0.16)}; call(G.ease_27, undefined, t157373, uint32_t(3)); }))) : 0.0)));
}
Value a2_70116 = ({ const Value t157375[] = {sd_70112, k_70111, Value((num(X_70108) / ((num(z_70109) * 0.13) + 900.0)))}; call(G.ridge3_2750, undefined, t157375, uint32_t(3)); }); Value b_70117 = ({ const Value t157376[] = {sd_70112, add(k_70111, Value(40.0)), Value((num(X_70108) / ((num(z_70109) * 0.04) + 260.0)))}; call(G.ridge3_2750, undefined, t157376, uint32_t(3)); });
return Value((low9_70115 + ({ double t157378 = (less(z_70109, Value(7000.0), 0) ? 300.0 : (less(z_70109, Value(13000.0), 0) ? 1150.0 : 2500.0)); (t157378 * ({ double t157377 = (0.3 + (0.55 * Jpow(num(a2_70116), 1.5))); (t157377 + ((0.2 * num(b_70117)) * num(b_70117))); })); })));
}
// desertwell 88753
Value w11620(const Call& c) { Globals& G = *now_; (void)c;     Value K_70495 = c[0]; Value i_70496 = c[1]; Value T4_70497 = c[2]; 
Value P14_70498 = ({ const Value t158506[] = {K_70495, T4_70497, ({ const Value t158507[] = {T4_70497}; call(G.flip_2745, undefined, t158507, uint32_t(1)); })}; call(G.P02_2742, undefined, t158506, uint32_t(3)); }); Value wood4_70499 = ({ const Value t158508 = T4_70497; ({ const Value t158509[] = {listed({Value(112.0), Value(88.0), Value(68.0)})}; invoke(t158508, NM(366), SITE(106275), t158509, uint32_t(1)); }); }); double u_70500 = (0.5 + (0.5 * std::sin((num(get(K_70495, NM(90), SITE(106276))) * 0.22))));
(void)({ const Value t158510 = P14_70498; ({ const Value t158511[] = {listed({listed({Value((-2.6)), Value(0.0)}), listed({Value((-2.4)), Value(0.8), Value(0.0), Value(0.8)}), listed({Value(2.4), Value(0.8), Value(2.6), Value(0.0)})}), ({ const Value t158512 = T4_70497; ({ const Value t158513[] = {listed({Value(186.0), Value(150.0), Value(112.0)})}; invoke(t158512, NM(366), SITE(106277), t158513, uint32_t(1)); }); })}; invoke(t158510, NM(596), SITE(106278), t158511, uint32_t(2)); }); });
(void)({ const Value t158514 = P14_70498; ({ const Value t158515[] = {listed({listed({listed({Value((-2.0)), Value(0.4)}), listed({Value((-0.6)), Value(3.4)})}), listed({listed({Value(2.0), Value(0.4)}), listed({Value(0.6), Value(3.4)})}), listed({listed({Value((-1.0)), Value(3.2)}), listed({Value(1.0), Value(3.2)})})}), wood4_70499, Value(Jmax(1.4, (0.2 * num(get(T4_70497, NM(361), SITE(106279))))))}; invoke(t158514, NM(372), SITE(106280), t158515, uint32_t(3)); }); });
(void)({ const Value t158516 = P14_70498; ({ const Value t158517[] = {Value(0.0), Value(3.0), Value(0.36), wood4_70499}; invoke(t158516, NM(130), SITE(106281), t158517, uint32_t(4)); }); });
(void)({ const Value t158518 = P14_70498; ({ const Value t158519[] = {listed({listed({listed({Value(0.0), Value(3.0)}), listed({Value(0.0), Value(0.8)})}), listed({listed({Value(0.3), Value(3.0)}), listed({Value((7.0 + (8.0 * u_70500))), Value(0.9)})})}), get(T4_70497, NM(92), SITE(106282)), Value(0.9)}; invoke(t158518, NM(372), SITE(106283), t158519, uint32_t(3)); }); });
(void)({ const Value t158520 = K_70495; ({ const Value t158521[] = {TX(7431), ({ Value t158522 = get(i_70496, NM(283), SITE(106284)); add(t158522, Value((num(get(P14_70498, NM(121), SITE(106285))) * (8.0 + (8.0 * u_70500))))); }), get(i_70496, NM(298), SITE(106286)), made(SHAPE(385), {((std::cos((num(get(K_70495, NM(90), SITE(106289))) * 0.22)) > 0.0) ? get(P14_70498, NM(121), SITE(106287)) : Value((-num(get(P14_70498, NM(121), SITE(106288)))))), Value(((num(get(K_70495, NM(90), SITE(106290))) * 0.22) * 4.0)), TX(7521), get(K_70495, NM(90), SITE(106291))})}; invoke(t158520, NM(923), SITE(106292), t158521, uint32_t(4)); }); });
(void)({ Value t158524 = ({ Value t158523 = get(i_70496, NM(283), SITE(106293)); add(t158523, Value((num(get(P14_70498, NM(121), SITE(106294))) * (6.6 + (8.0 * u_70500))))); }); double t158525 = (num(get(i_70496, NM(298), SITE(106295))) - 0.4); Value t158526 = get(i_70496, NM(296), SITE(106296)); Value t158527 = get(P14_70498, NM(121), SITE(106297)); f3612(K_70495, t158524, Value(t158525), t158526, t158527, Value((num(get(K_70495, NM(90), SITE(106298))) * 2.0))); });
(void)({ double t158529 = ({ Value t158528 = get(i_70496, NM(283), SITE(106299)); (num(t158528) - (num(get(P14_70498, NM(121), SITE(106300))) * 2.8)); }); double t158530 = (num(get(i_70496, NM(298), SITE(106301))) - 0.4); Value t158531 = add(get(i_70496, NM(296), SITE(106302)), Value(1.0)); f3612(K_70495, Value(t158529), Value(t158530), t158531, get(P14_70498, NM(121), SITE(106303)), undefined); });
(void)({ const Value t158532 = P14_70498; ({ const Value t158533[] = {Value((-12.0)), Value(0.0), Value(6.4), Value(0.5), ({ const Value t158534 = T4_70497; ({ const Value t158535[] = {listed({Value(164.0), Value(140.0), Value(112.0)})}; invoke(t158534, NM(366), SITE(106304), t158535, uint32_t(1)); }); })}; invoke(t158532, NM(259), SITE(106305), t158533, uint32_t(5)); }); });
{ double e_70501 = 0.0;
for (; (e_70501 < 4.0); (e_70501 = (e_70501 + 1.0))) {
(void)({ const Value t158537 = K_70495; ({ const Value t158538[] = {TX(2076), Value(({ Value t158540 = get(i_70496, NM(283), SITE(106306)); (num(t158540) - ({ Value t158539 = get(P14_70498, NM(121), SITE(106307)); (num(t158539) * (8.0 + (e_70501 * 4.4))); })); })), add(get(i_70496, NM(298), SITE(106308)), Value(0.5)), made(SHAPE(1800), {(truthy(Jmod(e_70501, 3.0)) ? get(P14_70498, NM(121), SITE(106309)) : Value((-num(get(P14_70498, NM(121), SITE(106310)))))), Value(((e_70501 == 1.0) ? 1.0 : 0.1)), ({ Value t158541 = listed({TX(7522), TX(7523), TX(7524), TX(7525)}); element(t158541, e_70501); }), ({ Value t158542 = get(K_70495, NM(90), SITE(106311)); add(t158542, Value(e_70501)); }), Value((0.92 + (0.1 * e_70501)))})}; invoke(t158537, NM(923), SITE(106312), t158538, uint32_t(4)); }); });
} }
(void)({ Value t158544 = ({ Value t158543 = get(i_70496, NM(283), SITE(106313)); add(t158543, Value((num(get(P14_70498, NM(121), SITE(106314))) * 21.0))); }); Value t158545 = add(get(i_70496, NM(298), SITE(106315)), Value(1.0)); f3420(K_70495, TX(2126), t158544, t158545, Value(5.0), Value(3.0), get(T4_70497, NM(366), SITE(106316)), undefined, undefined); });
return undefined;
}
// carpets 89109
Value w11659(const Call& c) { Globals& G = *now_; (void)c;     Value K_70749 = c[0]; Value q2_70750 = c[1]; Value T4_70751 = c[2]; 
Value P14_70752 = ({ const Value t159292[] = {K_70749, get(T4_70751, NM(0), SITE(106795)), get(T4_70751, NM(33), SITE(106796)), get(T4_70751, NM(361), SITE(106797)), get(T4_70751, NM(365), SITE(106798))}; call(G.pen3_1566, undefined, t159292, uint32_t(5)); }); Value f3_70753 = get(T4_70751, NM(74), SITE(106799));
(void)({ const Value t159293 = P14_70752; ({ const Value t159294[] = {listed({listed({listed({Value((-4.2)), Value(0.0)}), listed({Value((-4.2)), Value(2.3)})}), listed({listed({Value(4.2), Value(0.0)}), listed({Value(4.2), Value(2.3)})}), listed({listed({Value((-4.2)), Value(2.2)}), listed({Value(4.2), Value(2.2)})})}), ({ const Value t159295[] = {listed({Value(140.0), Value(112.0), Value(88.0)})}; call(f3_70753, undefined, t159295, uint32_t(1)); }), Value(Jmax(1.1, (0.1 * num(get(T4_70751, NM(361), SITE(106800))))))}; invoke(t159293, NM(372), SITE(106801), t159294, uint32_t(3)); }); });
{ double e_70754 = 0.0;
for (; (e_70754 < 6.0); (e_70754 = (e_70754 + 1.0))) {
{
double a2_70755 = ((-4.0) + (e_70754 * 1.36)); Value q0_70756 = ({ Value t159298 = listed({listed({Value(176.0), Value(54.0), Value(48.0)}), listed({Value(206.0), Value(142.0), Value(66.0)}), listed({Value(62.0), Value(84.0), Value(124.0)}), listed({Value(150.0), Value(70.0), Value(62.0)}), listed({Value(110.0), Value(120.0), Value(82.0)}), listed({Value(222.0), Value(206.0), Value(172.0)})}); element(t159298, Jmod(double(i32(num(({ double t159297 = e_70754; add(Value(t159297), get(q2_70750, NM(302), SITE(106802))); }))) & i32(255.0)), 6.0)); });
(void)({ const Value t159299 = P14_70752; ({ const Value t159300[] = {Value(a2_70755), Value(0.34), Value(1.24), Value(1.86), ({ const Value t159301[] = {q0_70756}; call(f3_70753, undefined, t159301, uint32_t(1)); })}; invoke(t159299, NM(259), SITE(106803), t159300, uint32_t(5)); }); });
if (less(get(T4_70751, NM(361), SITE(106804)), Value(5.0), 1)) {
{
(void)({ const Value t159302 = P14_70752; ({ const Value t159303[] = {Value((a2_70755 + 0.16)), Value(0.54), Value(0.92), Value(1.46), ({ const Value t159304[] = {({ const Value t159305 = K_70749; ({ const Value t159306[] = {q0_70756, listed({Value(232.0), Value(214.0), Value(176.0)}), Value(0.3)}; invoke(t159305, NM(360), SITE(106805), t159306, uint32_t(3)); }); })}; call(f3_70753, undefined, t159304, uint32_t(1)); }), Value(false)}; invoke(t159302, NM(259), SITE(106806), t159303, uint32_t(6)); }); });
(void)({ const Value t159307 = P14_70752; ({ const Value t159308[] = {listed({listed({Value((a2_70755 + 0.62)), Value(0.74)}), listed({Value((a2_70755 + 0.3)), Value(1.26)}), listed({Value((a2_70755 + 0.62)), Value(1.8)}), listed({Value((a2_70755 + 0.94)), Value(1.26)})}), ({ const Value t159309[] = {q0_70756}; call(f3_70753, undefined, t159309, uint32_t(1)); }), Value(false)}; invoke(t159307, NM(129), SITE(106807), t159308, uint32_t(3)); }); });
(void)({ const Value t159310 = P14_70752; ({ const Value t159311[] = {listed({listed({listed({Value((a2_70755 + 0.08)), Value(0.34)}), listed({Value((a2_70755 + 0.08)), Value(0.22)})}), listed({listed({Value((a2_70755 + 0.6)), Value(0.34)}), listed({Value((a2_70755 + 0.6)), Value(0.22)})}), listed({listed({Value((a2_70755 + 1.14)), Value(0.34)}), listed({Value((a2_70755 + 1.14)), Value(0.22)})})}), get(T4_70751, NM(365), SITE(106808)), Value(0.7)}; invoke(t159310, NM(372), SITE(106809), t159311, uint32_t(3)); }); });
}
}
}
} }
(void)({ Value t159312 = add(get(q2_70750, NM(283), SITE(106810)), Value(5.2)); Value t159313 = get(q2_70750, NM(298), SITE(106811)); f3612(K_70749, t159312, t159313, get(q2_70750, NM(302), SITE(106812)), Value((-1.0)), undefined); });
return undefined;
}
// by 89262
Value w11676(const Call& c) { (void)c;     Value dry6_70869 = c[0]; Value wet6_70870 = c[1]; Value t159615 = c[2]; if (t159615.undef()) t159615 = Value(1.0); Value most_70871 = t159615; 
return Value(function(w11677, "", 1, {dry6_70869, wet6_70870, most_70871}, 2));
}
// dry 89621
Value w11710(const Call& c) { Globals& G = *now_; (void)c;     Value d_70993 = c[0]; 
return Value(((0.3 * num(({ const Value t159741[] = {d_70993}; call(G.green3_2776, undefined, t159741, uint32_t(1)); }))) - 0.12));
}
// species 91374
Value w11841(const Call& c) { (void)c;     Value r_71380 = c[0]; 
return (less(r_71380, Value(0.56), 0) ? listed({TX(7569), Value(6.0), Value(13.0)}) : (less(r_71380, Value(0.7), 0) ? listed({TX(7568), Value(5.0), Value(9.0)}) : (less(r_71380, Value(0.84), 0) ? listed({TX(7571), Value(1.2), Value(2.8)}) : listed({TX(1047), Value(2.4), Value(4.0)}))));
}
// shower 93554
Value w11991(const Call& c) { Globals& G = *now_; (void)c;     Value K_72348 = c[0]; Value q2_72349 = c[1]; Value T4_72350 = c[2]; 
Value P14_72351 = ({ const Value t163438[] = {K_72348, T4_72350}; call(G.small6_2872, undefined, t163438, uint32_t(2)); });
(void)({ const Value t163439 = P14_72351; ({ const Value t163440[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.3)}), listed({Value(0.4), Value(2.3)})})}), ({ const Value t163441 = T4_72350; ({ const Value t163442[] = {listed({Value(196.0), Value(200.0), Value(200.0)})}; invoke(t163441, NM(74), SITE(109189), t163442, uint32_t(1)); }); }), Value(1.6)}; invoke(t163439, NM(372), SITE(109190), t163440, uint32_t(3)); }); });
(void)({ const Value t163443 = P14_72351; ({ const Value t163444[] = {Value((-0.9)), Value(0.0), Value(1.8), Value(0.14), ({ const Value t163445 = T4_72350; ({ const Value t163446[] = {listed({Value(196.0), Value(190.0), Value(176.0)})}; invoke(t163445, NM(74), SITE(109191), t163446, uint32_t(1)); }); })}; invoke(t163443, NM(259), SITE(109192), t163444, uint32_t(5)); }); });
if ((less(get(get(K_72348, NM(97), SITE(109193)), NM(79), SITE(109194)), Value(0.5), 0) && less(get(get(K_72348, NM(309), SITE(109195)), NM(294), SITE(109196)), Value(20.0), 1))) {
{
(void)({ const Value t163447[] = {K_72348, add(get(q2_72349, NM(283), SITE(109197)), Value(0.3)), get(q2_72349, NM(298), SITE(109198)), get(q2_72349, NM(302), SITE(109199)), made(SHAPE(1820), {TX(208), listed({Value(0.04), Value((0.3 + (0.04 * std::sin((num(get(K_72348, NM(90), SITE(109200))) * 6.0)))))})})}; call(G.swim_2878, undefined, t163447, uint32_t(5)); });
(void)({ const Value t163448 = P14_72351; ({ const Value t163449[] = {({ const Value t163450 = global(NM(319), SITE(109201)); ({ const Value t163451[] = {made(SHAPE(14), {Value(7.0)}), Value(function(w11992, "", 2, {K_72348, q2_72349}, 2))}; invoke(t163450, NM(320), SITE(109202), t163451, uint32_t(2)); }); }), ({ const Value t163452 = K_72348; ({ const Value t163453[] = {G.WHITE26_2860, Value(0.5)}; invoke(t163452, NM(359), SITE(109203), t163453, uint32_t(2)); }); }), Value(0.8)}; invoke(t163448, NM(372), SITE(109204), t163449, uint32_t(3)); }); });
}
}
return undefined;
}
// bridgefishers 93619
Value w12001(const Call& c) { Globals& G = *now_; (void)c;     Value K_72407 = c[0]; Value q2_72408 = c[1]; Value T4_72409 = c[2]; 
{ double j_72410 = 0.0;
for (; (j_72410 < 3.0); (j_72410 = (j_72410 + 1.0))) {
{
double a2_72411 = ((-3.0) + (j_72410 * 3.0)); Value P14_72412 = ({ const Value t163586[] = {K_72407, T4_72409}; call(G.small6_2872, undefined, t163586, uint32_t(2)); });
(void)({ const Value t163587 = K_72407; ({ const Value t163588[] = {add(get(q2_72408, NM(283), SITE(109300)), Value(a2_72411)), get(q2_72408, NM(298), SITE(109301)), ({ Obj* t163589 = object(4); copyInto(t163589, ({ const Value t163590 = K_72407; ({ const Value t163591[] = {({ Value t163592 = get(q2_72408, NM(302), SITE(109302)); add(t163592, Value(j_72410)); })}; invoke(t163590, NM(466), SITE(109303), t163591, uint32_t(1)); }); })); t163589->put(NM(183), Value((truthy(double(i32(j_72410) & i32(1.0))) ? 2.0 : 1.0))); t163589->put(NM(168), TX(7470)); t163589->put(NM(94), ((j_72410 == 1.0) ? TX(877) : TX(208))); Value{t163589}; })}; invoke(t163587, NM(312), SITE(109304), t163588, uint32_t(3)); }); });
double Y_72413 = ((j_72410 == 1.0) ? (-0.4) : 0.0); Value tip2_72414 = listed({({ const Value t163593 = P14_72412; ({ const Value t163594[] = {Value((a2_72411 + 1.5))}; invoke(t163593, NM(300), SITE(109305), t163594, uint32_t(1)); }); }), ({ const Value t163595 = P14_72412; ({ const Value t163596[] = {Value((2.9 + Y_72413))}; invoke(t163595, NM(367), SITE(109306), t163596, uint32_t(1)); }); })}); Value far6_72415 = listed({({ const Value t163597 = K_72407; ({ const Value t163598[] = {add(add(get(q2_72408, NM(283), SITE(109307)), Value(a2_72411)), Value(3.4)), Value(104.0)}; invoke(t163597, NM(419), SITE(109308), t163598, uint32_t(2)); }); }), ({ const Value t163599 = K_72407; ({ const Value t163600[] = {Value(0.0), Value(104.0)}; invoke(t163599, NM(420), SITE(109309), t163600, uint32_t(2)); }); })});
(void)({ const Value t163601 = P14_72412; ({ const Value t163602[] = {listed({listed({listed({Value((a2_72411 + 0.22)), Value((1.0 + Y_72413))}), listed({Value((a2_72411 + 1.5)), Value((2.9 + Y_72413))})})}), ({ const Value t163603 = K_72407; ({ const Value t163604[] = {get(K_72407, NM(92), SITE(109310)), Value(0.8)}; invoke(t163603, NM(359), SITE(109311), t163604, uint32_t(2)); }); }), Value(0.9)}; invoke(t163601, NM(372), SITE(109312), t163602, uint32_t(3)); }); });
(void)({ Value t163608 = get(K_72407, NM(127), SITE(109315)); ({ const Value t163607 = ({ const Value t163605 = K_72407; ({ const Value t163606[] = {get(K_72407, NM(92), SITE(109313)), Value(0.45)}; invoke(t163605, NM(359), SITE(109314), t163606, uint32_t(2)); }); }); set(t163608, NM(146), t163607, SITE(109316)); t163607; }); });
(void)({ const double t163609 = 0.6; set(get(K_72407, NM(127), SITE(109317)), NM(147), Value(t163609), SITE(109318)); t163609; });
(void)({ const Value t163610 = get(K_72407, NM(127), SITE(109319)); invoke(t163610, NM(148), SITE(109320), nullptr, uint32_t(0)); });
(void)({ const Value t163611 = get(K_72407, NM(127), SITE(109321)); ({ Arr* t163612 = array(1); spread(t163612, tip2_72414); const Value t163612r = invoke(t163611, NM(149), SITE(109322), t163612->a, uint32_t(t163612->n)); keep(t163612); t163612r; }); });
(void)({ const Value t163613 = get(K_72407, NM(127), SITE(109323)); ({ Arr* t163614 = array(3); t163614->push(({ Value t163616 = element(tip2_72414, 0.0); add(t163616, Value((({ Value t163615 = element(far6_72415, 0.0); (num(t163615) - num(element(tip2_72414, 0.0))); }) * 0.7))); })); t163614->push(element(tip2_72414, 1.0)); spread(t163614, far6_72415); const Value t163614r = invoke(t163613, NM(157), SITE(109324), t163614->a, uint32_t(t163614->n)); keep(t163614); t163614r; }); });
(void)({ const Value t163617 = get(K_72407, NM(127), SITE(109325)); invoke(t163617, NM(150), SITE(109326), nullptr, uint32_t(0)); });
(void)({ const Value t163618 = P14_72412; ({ const Value t163619[] = {Value((a2_72411 - 0.8)), Value(0.0), Value(0.5), Value(0.4), ({ const Value t163620 = T4_72409; ({ const Value t163621[] = {({ Value t163623 = G.SHADE_2867; element(t163623, Jmod(num(({ double t163622 = j_72410; add(Value(t163622), get(q2_72408, NM(302), SITE(109327))); })), 6.0)); })}; invoke(t163620, NM(74), SITE(109328), t163621, uint32_t(1)); }); })}; invoke(t163618, NM(259), SITE(109329), t163619, uint32_t(5)); }); });
}
} }
return undefined;
}
// grid 94363
Value w12067(const Call& c) { Globals& G = *now_; (void)c;     Value K_72761 = c[0]; Value P14_72762 = c[1]; Value a2_72763 = c[2]; Value y_72764 = c[3]; Value w_72765 = c[4]; Value h4_72766 = c[5]; Value n3_72767 = c[6]; Value fl_72768 = c[7]; Value col_72769 = c[8]; Value s2_72770 = c[9]; Value t164667 = c[10]; if (t164667.undef()) t164667 = Value(0.68); Value u_72771 = t164667; Value t164668 = c[11]; if (t164668.undef()) t164668 = Value(0.56); Value v_72772 = t164668; 
Value g_72773 = Value(object()); const Value t164669 = K_72761; needObject(t164669); Value L2_72774 = get(t164669, NM(97), SITE(110062)); Value c2_72775 = get(t164669, NM(127), SITE(110063));
{ double e_72776 = 0.0;
for (; less(Value(e_72776), fl_72768, 0); (e_72776 = (e_72776 + 1.0))) {
{ double k_72777 = 0.0;
for (; less(Value(k_72777), n3_72767, 0); (k_72777 = (k_72777 + 1.0))) {
(void)({ const Value t164676 = ({ const Value t164673 = g_72773; const Value t164674 = Value(std::floor((num(({ const Value t164675[] = {s2_72770, Value(e_72776), Value(k_72777)}; call(G.hash_28, undefined, t164675, uint32_t(3)); })) * 6.0))); Value t164672 = element(t164673, t164674); if (!truthy(t164672)) { t164672 = Value(array()); put(t164673, t164674, t164672); } t164672; }); ({ const Value t164677[] = {listed({add(a2_72763, Value(((({ double t164678 = k_72777; (t164678 + ((1.0 - num(u_72771)) / 2.0)); }) * num(w_72765)) / num(n3_72767)))), add(y_72764, Value((((e_72776 + 0.24) * num(h4_72766)) / num(fl_72768))))})}; invoke(t164676, NM(5), SITE(110064), t164677, uint32_t(1)); }); });
} }
} }
for (Keys t164679(g_72773); t164679.next();) { Value key7_72778 = t164679.now();
{
(void)({ const Value t164680 = c2_72775; invoke(t164680, NM(148), SITE(110065), nullptr, uint32_t(0)); });
for (Walk t164681(element(g_72773, key7_72778)); t164681.next();) { const Value t164682 = listOf(t164681.now()); Value x_72779 = element(t164682, 0.0); Value b_72780 = element(t164682, 1.0);
(void)({ const Value t164683 = c2_72775; ({ const Value t164684[] = {({ const Value t164685 = P14_72762; ({ const Value t164686[] = {x_72779}; invoke(t164685, NM(300), SITE(110066), t164686, uint32_t(1)); }); }), ({ const Value t164687 = P14_72762; ({ const Value t164688[] = {add(b_72780, Value(((num(h4_72766) / num(fl_72768)) * num(v_72772))))}; invoke(t164687, NM(367), SITE(110067), t164688, uint32_t(1)); }); }), Value(({ double t164689 = ((num(w_72765) / num(n3_72767)) * num(u_72771)); (t164689 * num(get(P14_72762, NM(361), SITE(110068)))); })), Value(({ double t164690 = ((num(h4_72766) / num(fl_72768)) * num(v_72772)); (t164690 * num(get(P14_72762, NM(361), SITE(110069)))); }))}; invoke(t164683, NM(391), SITE(110070), t164684, uint32_t(4)); }); });
}
(void)({ const Value t164701 = ({ const Value t164691 = K_72761; ({ const Value t164692[] = {({ const Value t164693 = K_72761; ({ const Value t164694[] = {({ const Value t164695 = K_72761; ({ const Value t164696[] = {({ const Value t164697 = L2_72774; ({ const Value t164698[] = {col_72769}; invoke(t164697, NM(393), SITE(110071), t164698, uint32_t(1)); }); }), get(L2_72774, NM(399), SITE(110072)), Value((0.16 + (0.05 * num(key7_72778))))}; invoke(t164695, NM(360), SITE(110073), t164696, uint32_t(3)); }); }), ((Jmod(num(key7_72778), 3.0) == 2.0) ? listed({Value(206.0), Value(226.0), Value(255.0)}) : G.WARM19_2928), Value((0.9 * num(({ const Value t164699 = L2_72774; ({ const Value t164700[] = {Value(((num(key7_72778) + 0.5) / 6.0)), Value((0.37 + (0.1 * num(key7_72778))))}; invoke(t164699, NM(395), SITE(110074), t164700, uint32_t(2)); }); }))))}; invoke(t164693, NM(360), SITE(110075), t164694, uint32_t(3)); }); })}; invoke(t164691, NM(359), SITE(110076), t164692, uint32_t(1)); }); }); set(c2_72775, NM(49), t164701, SITE(110077)); t164701; });
(void)({ const Value t164702 = c2_72775; invoke(t164702, NM(74), SITE(110078), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// newstower 95082
Value w12097(const Call& c) { Globals& G = *now_; (void)c;     Value K_72970 = c[0]; Value i_72971 = c[1]; Value T4_72972 = c[2]; 
Value P14_72973 = ({ const Value t165082[] = {K_72970, i_72971, T4_72972}; call(G.PT3_2936, undefined, t165082, uint32_t(3)); }); Value mat5_72974 = ({ const Value t165083[] = {K_72970}; call(G.near6_1563, undefined, t165083, uint32_t(1)); }); Value wall4_72975 = ({ const Value t165084[] = {listed({Value(232.0), Value(206.0), Value(152.0)})}; call(mat5_72974, undefined, t165084, uint32_t(1)); }); Value rim4_72976 = ({ const Value t165085[] = {listed({Value(246.0), Value(236.0), Value(210.0)})}; call(mat5_72974, undefined, t165085, uint32_t(1)); }); Value dk_72977 = listed({Value(84.0), Value(82.0), Value(78.0)});
(void)({ const Value t165086[] = {K_72970, P14_72973, i_72971, Value((-40.0)), Value(40.0), mat5_72974}; call(G.quay2_2941, undefined, t165086, uint32_t(6)); });
(void)({ const Value t165087 = P14_72973; ({ const Value t165088[] = {Value((-26.0)), Value(0.0), Value(52.0), Value(13.0), wall4_72975}; invoke(t165087, NM(259), SITE(110243), t165088, uint32_t(5)); }); });
(void)({ const Value t165089 = P14_72973; ({ const Value t165090[] = {Value((-26.5)), Value(12.6), Value(53.0), Value(1.0), rim4_72976}; invoke(t165089, NM(259), SITE(110244), t165090, uint32_t(5)); }); });
(void)({ const Value t165091[] = {K_72970, P14_72973, Value((-25.0)), Value(1.0), Value(50.0), Value(11.0), Value(13.0), Value(3.0), dk_72977, Value(double(i32(num(get(i_72971, NM(296), SITE(110245)))) & i32(1023.0))), Value(0.46), Value(0.6)}; call(G.grid_2944, undefined, t165091, uint32_t(12)); });
{ double e_72978 = 0.0;
for (; (e_72978 < 7.0); (e_72978 = (e_72978 + 1.0))) {
{
double x_72979 = ((-21.0) + (e_72978 * 7.0));
(void)({ const Value t165093 = P14_72973; ({ const Value t165094[] = {listed({listed({Value((x_72979 - 1.5)), Value(0.1)}), listed({Value((x_72979 - 1.5)), Value(3.0)}), listed({Value((x_72979 - 1.4)), Value(4.4), Value(x_72979), Value(4.5)}), listed({Value((x_72979 + 1.4)), Value(4.4), Value((x_72979 + 1.5)), Value(3.0)}), listed({Value((x_72979 + 1.5)), Value(0.1)})}), ({ const Value t165095 = K_72970; ({ const Value t165096[] = {({ const Value t165097 = K_72970; ({ const Value t165098[] = {({ const Value t165099 = get(K_72970, NM(97), SITE(110246)); ({ const Value t165100[] = {listed({Value(92.0), Value(82.0), Value(70.0)})}; invoke(t165099, NM(393), SITE(110247), t165100, uint32_t(1)); }); }), G.WARM19_2928, Value((0.7 * num(get(get(K_72970, NM(97), SITE(110248)), NM(79), SITE(110249)))))}; invoke(t165097, NM(360), SITE(110250), t165098, uint32_t(3)); }); })}; invoke(t165095, NM(359), SITE(110251), t165096, uint32_t(1)); }); })}; invoke(t165093, NM(596), SITE(110252), t165094, uint32_t(2)); }); });
}
} }
(void)({ const Value t165101 = P14_72973; ({ const Value t165102[] = {Value((-11.0)), Value(13.0), Value(22.0), Value(38.0), wall4_72975}; invoke(t165101, NM(259), SITE(110253), t165102, uint32_t(5)); }); });
(void)({ const Value t165103[] = {K_72970, P14_72973, Value((-10.0)), Value(14.0), Value(20.0), Value(36.0), Value(6.0), Value(10.0), dk_72977, Value(double(i32(num(add(get(i_72971, NM(296), SITE(110254)), Value(3.0)))) & i32(1023.0))), Value(0.5), Value(0.6)}; call(G.grid_2944, undefined, t165103, uint32_t(12)); });
(void)({ const Value t165104 = P14_72973; ({ const Value t165105[] = {Value((-11.6)), Value(50.6), Value(23.2), Value(1.2), rim4_72976}; invoke(t165104, NM(259), SITE(110255), t165105, uint32_t(5)); }); });
(void)({ const Value t165106 = P14_72973; ({ const Value t165107[] = {Value((-7.6)), Value(51.6), Value(15.2), Value(11.0), wall4_72975}; invoke(t165106, NM(259), SITE(110256), t165107, uint32_t(5)); }); });
for (Walk t165108(listed({Value((-4.6)), Value(0.0), Value(4.6)})); t165108.next();) { Value x_72980 = t165108.now();
(void)({ const Value t165109 = P14_72973; ({ const Value t165110[] = {listed({listed({Value((num(x_72980) - 1.2)), Value(53.0)}), listed({Value((num(x_72980) - 1.2)), Value(57.6)}), listed({Value((num(x_72980) - 1.0)), Value(59.4), x_72980, Value(59.5)}), listed({add(x_72980, Value(1.0)), Value(59.4), add(x_72980, Value(1.2)), Value(57.6)}), listed({add(x_72980, Value(1.2)), Value(53.0)})}), ({ const Value t165111[] = {K_72970, Value((0.2 + (num(x_72980) * 0.05)))}; call(G.pane2_1565, undefined, t165111, uint32_t(2)); })}; invoke(t165109, NM(596), SITE(110257), t165110, uint32_t(2)); }); });
}
(void)({ const Value t165112 = P14_72973; ({ const Value t165113[] = {Value((-8.2)), Value(62.4), Value(16.4), Value(1.0), rim4_72976}; invoke(t165112, NM(259), SITE(110258), t165113, uint32_t(5)); }); });
(void)({ const Value t165114 = P14_72973; ({ const Value t165115[] = {Value((-4.6)), Value(63.4), Value(9.2), Value(6.0), wall4_72975}; invoke(t165114, NM(259), SITE(110259), t165115, uint32_t(5)); }); });
(void)({ const Value t165116 = P14_72973; ({ const Value t165117[] = {Value((-2.6)), Value(69.4), Value(5.2), Value(4.0), wall4_72975}; invoke(t165116, NM(259), SITE(110260), t165117, uint32_t(5)); }); });
(void)({ const Value t165118 = P14_72973; ({ const Value t165119[] = {listed({listed({Value((-2.8)), Value(73.4)}), listed({Value((-2.6)), Value(76.0), Value(0.0), Value(76.6)}), listed({Value(2.6), Value(76.0), Value(2.8), Value(73.4)})}), ({ const Value t165120[] = {listed({Value(196.0), Value(116.0), Value(76.0)})}; call(mat5_72974, undefined, t165120, uint32_t(1)); })}; invoke(t165118, NM(596), SITE(110261), t165119, uint32_t(2)); }); });
(void)({ const Value t165121 = P14_72973; ({ const Value t165122[] = {listed({listed({listed({Value(0.0), Value(76.6)}), listed({Value(0.0), Value(80.0)})})}), ({ const Value t165123[] = {listed({Value(206.0), Value(190.0), Value(140.0)})}; call(mat5_72974, undefined, t165123, uint32_t(1)); }), Value(1.2)}; invoke(t165121, NM(372), SITE(110262), t165122, uint32_t(3)); }); });
for (Walk t165124(listed({Value((-10.6)), Value(10.6)})); t165124.next();) { Value x_72981 = t165124.now();
(void)({ const Value t165125 = P14_72973; ({ const Value t165126[] = {listed({listed({Value((num(x_72981) - 0.8)), Value(51.8)}), listed({Value((num(x_72981) - 0.5)), Value(55.0)}), listed({x_72981, Value(56.6)}), listed({add(x_72981, Value(0.5)), Value(55.0)}), listed({add(x_72981, Value(0.8)), Value(51.8)})}), rim4_72976}; invoke(t165125, NM(129), SITE(110263), t165126, uint32_t(2)); }); });
}
(void)({ const Value t165127 = P14_72973; ({ const Value t165128[] = {listed({listed({Value(5.5), Value(13.0)}), listed({Value(5.5), Value(51.0)}), listed({Value(11.0), Value(51.0)}), listed({Value(11.0), Value(13.0)})}), ({ const Value t165129[] = {K_72970, Value(0.08)}; call(G.dark3_2937, undefined, t165129, uint32_t(2)); }), Value(false)}; invoke(t165127, NM(129), SITE(110264), t165128, uint32_t(3)); }); });
if (less(get(get(K_72970, NM(97), SITE(110265)), NM(79), SITE(110266)), Value(0.01), 1)) {
{
(void)({ const Value t165130[] = {K_72970, ({ const Value t165131 = P14_72973; ({ const Value t165132[] = {Value(0.0)}; invoke(t165131, NM(300), SITE(110267), t165132, uint32_t(1)); }); }), ({ const Value t165133 = P14_72973; ({ const Value t165134[] = {Value(56.0)}; invoke(t165133, NM(367), SITE(110268), t165134, uint32_t(1)); }); }), Value((16.0 * num(get(P14_72973, NM(361), SITE(110269))))), listed({Value(255.0), Value(196.0), Value(122.0)}), Value((0.36 * num(get(get(K_72970, NM(97), SITE(110270)), NM(79), SITE(110271)))))}; call(G.glow_1567, undefined, t165130, uint32_t(6)); });
(void)({ const Value t165135[] = {K_72970, ({ const Value t165136 = P14_72973; ({ const Value t165137[] = {Value(0.0)}; invoke(t165136, NM(300), SITE(110272), t165137, uint32_t(1)); }); }), ({ const Value t165138 = P14_72973; ({ const Value t165139[] = {Value(30.0)}; invoke(t165138, NM(367), SITE(110273), t165139, uint32_t(1)); }); }), Value((24.0 * num(get(P14_72973, NM(361), SITE(110274))))), listed({Value(255.0), Value(176.0), Value(110.0)}), Value((0.18 * num(get(get(K_72970, NM(97), SITE(110275)), NM(79), SITE(110276)))))}; call(G.glow_1567, undefined, t165135, uint32_t(6)); });
}
}
for (Walk t165140(listed({Value((-34.0)), Value(34.0)})); t165140.next();) { Value x_72982 = t165140.now();
(void)({ double t165142 = double(i32(num(add(get(i_72971, NM(296), SITE(110277)), x_72982))) & i32(1023.0)); f3641(K_72970, P14_72973, x_72982, Value(15.0), Value(t165142), ({ const Value t165141[] = {G.LEAF3_2931}; call(mat5_72974, undefined, t165141, uint32_t(1)); }), TX(2138)); });
}
return undefined;
}
// buildsite 95137
Value w12100(const Call& c) { Globals& G = *now_; (void)c;     Value K_73001 = c[0]; Value i_73002 = c[1]; Value T4_73003 = c[2]; 
Value P14_73004 = ({ const Value t165214[] = {K_73001, i_73002, T4_73003}; call(G.PT3_2936, undefined, t165214, uint32_t(3)); }); const Value t165215 = T4_73003; needObject(t165215); Value mat5_73005 = get(t165215, NM(366), SITE(110333)); Value r_73006 = get(t165215, NM(313), SITE(110334)); Value con_73007 = ({ const Value t165216[] = {listed({Value(190.0), Value(186.0), Value(178.0)})}; call(mat5_73005, undefined, t165216, uint32_t(1)); }); double done2_73008 = (11.0 + double(i32((num(({ const Value t165217[] = {Value(1.0)}; call(r_73006, undefined, t165217, uint32_t(1)); })) * 6.0)) | i32(0.0))); double n3_73009 = 24.0;
(void)({ const Value t165218 = P14_73004; ({ const Value t165219[] = {Value((-28.0)), Value(0.0), Value(24.0), Value((n3_73009 * 3.4)), ({ const Value t165220[] = {listed({Value(226.0), Value(222.0), Value(210.0)})}; call(mat5_73005, undefined, t165220, uint32_t(1)); })}; invoke(t165218, NM(259), SITE(110335), t165219, uint32_t(5)); }); });
(void)({ const Value t165221[] = {K_73001, P14_73004, Value((-27.4)), Value(6.0), Value(22.8), Value(((n3_73009 * 3.4) - 7.0)), Value(7.0), Value((n3_73009 - 2.0)), listed({Value(86.0), Value(122.0), Value(138.0)}), Value(double(i32(num(get(i_73002, NM(296), SITE(110336)))) & i32(1023.0))), Value(0.84), Value(0.66)}; call(G.grid_2944, undefined, t165221, uint32_t(12)); });
(void)({ const Value t165222 = P14_73004; ({ const Value t165223[] = {({ const Value t165224 = global(NM(319), SITE(110337)); ({ const Value t165225[] = {made(SHAPE(14), {Value((n3_73009 - 2.0))}), Value(function(w12101, "", 2, {}, 2))}; invoke(t165224, NM(320), SITE(110338), t165225, uint32_t(2)); }); }), ({ const Value t165226[] = {G.CREAM3_2934}; call(mat5_73005, undefined, t165226, uint32_t(1)); }), Value(Jmax(1.1, (0.5 * num(get(P14_73004, NM(361), SITE(110339))))))}; invoke(t165222, NM(372), SITE(110340), t165223, uint32_t(3)); }); });
{ double e_73017 = 0.0;
for (; (e_73017 < done2_73008); (e_73017 = (e_73017 + 1.0))) {
{
double y_73018 = (e_73017 * 3.4);
(void)({ const Value t165228 = P14_73004; ({ const Value t165229[] = {Value(6.0), Value((y_73018 + 3.0)), Value(24.0), Value(0.45), con_73007}; invoke(t165228, NM(259), SITE(110341), t165229, uint32_t(5)); }); });
(void)({ const Value t165230 = P14_73004; ({ const Value t165231[] = {({ const Value t165232 = listed({Value(7.0), Value(12.5), Value(18.0), Value(23.5), Value(29.0)}); ({ const Value t165233[] = {Value(function(w12102, "", 1, {Value(y_73018)}, 2))}; invoke(t165232, NM(41), SITE(110342), t165233, uint32_t(1)); }); }), con_73007, Value(Jmax(1.2, (0.7 * num(get(P14_73004, NM(361), SITE(110343))))))}; invoke(t165230, NM(372), SITE(110344), t165231, uint32_t(3)); }); });
if ((e_73017 < (done2_73008 - 5.0))) {
(void)({ const Value t165234 = P14_73004; ({ const Value t165235[] = {Value(6.4), Value((y_73018 + 0.1)), Value(23.2), Value(2.9), ({ const Value t165236 = K_73001; ({ const Value t165237[] = {({ const Value t165238 = K_73001; ({ const Value t165239[] = {({ const Value t165240 = get(K_73001, NM(97), SITE(110345)); ({ const Value t165241[] = {listed({Value(98.0), Value(134.0), Value(150.0)})}; invoke(t165240, NM(393), SITE(110346), t165241, uint32_t(1)); }); }), get(get(K_73001, NM(97), SITE(110347)), NM(399), SITE(110348)), Value(0.2)}; invoke(t165238, NM(360), SITE(110349), t165239, uint32_t(3)); }); })}; invoke(t165236, NM(359), SITE(110350), t165237, uint32_t(1)); }); }), Value(false)}; invoke(t165234, NM(259), SITE(110351), t165235, uint32_t(6)); }); });
} else {
if ((e_73017 < (done2_73008 - 2.0))) {
(void)({ const Value t165242 = P14_73004; ({ const Value t165243[] = {Value(6.2), Value((y_73018 + 0.1)), Value(11.0), Value(2.8), ({ const Value t165244[] = {listed({Value(206.0), Value(124.0), Value(70.0)})}; call(mat5_73005, undefined, t165244, uint32_t(1)); }), Value(false)}; invoke(t165242, NM(259), SITE(110352), t165243, uint32_t(6)); }); });
}
}
}
} }
double X_73010 = 34.0; double H5_73011 = ((done2_73008 * 3.4) + 24.0); Value crane2_73012 = ({ const Value t165245[] = {listed({Value(226.0), Value(176.0), Value(64.0)})}; call(mat5_73005, undefined, t165245, uint32_t(1)); });
(void)({ const Value t165246 = P14_73004; ({ const Value t165247[] = {({ Arr* t165248 = array(3); t165248->push(listed({listed({Value((X_73010 - 0.9)), Value(0.0)}), listed({Value((X_73010 - 0.9)), Value(H5_73011)})})); t165248->push(listed({listed({Value((X_73010 + 0.9)), Value(0.0)}), listed({Value((X_73010 + 0.9)), Value(H5_73011)})})); spread(t165248, ({ const Value t165249 = global(NM(319), SITE(110353)); ({ const Value t165250[] = {made(SHAPE(14), {Value(double(i32((H5_73011 / 3.0)) | i32(0.0)))}), Value(function(w12103, "", 2, {Value(X_73010)}, 2))}; invoke(t165249, NM(320), SITE(110354), t165250, uint32_t(2)); }); })); Value{t165248}; }), crane2_73012, Value(1.0)}; invoke(t165246, NM(372), SITE(110355), t165247, uint32_t(3)); }); });
double g_73013 = (1.0 + (0.16 * std::sin(num(({ double t165251 = (num(get(K_73001, NM(90), SITE(110356))) * 0.05); add(Value(t165251), get(i_73002, NM(296), SITE(110357))); }))))); double a2_73014 = (X_73010 - (44.0 * g_73013));
(void)({ const Value t165252 = P14_73004; ({ const Value t165253[] = {listed({listed({listed({Value(a2_73014), Value(H5_73011)}), listed({Value((X_73010 + 13.0)), Value(H5_73011)})}), listed({listed({Value(a2_73014), Value(H5_73011)}), listed({Value(X_73010), Value((H5_73011 + 7.0))})}), listed({listed({Value((X_73010 + 13.0)), Value(H5_73011)}), listed({Value(X_73010), Value((H5_73011 + 7.0))})}), listed({listed({Value(X_73010), Value(H5_73011)}), listed({Value(X_73010), Value((H5_73011 + 7.0))})}), listed({listed({Value(a2_73014), Value((H5_73011 + 1.4))}), listed({Value(X_73010), Value((H5_73011 + 1.4))})})}), crane2_73012, Value(1.4)}; invoke(t165252, NM(372), SITE(110358), t165253, uint32_t(3)); }); });
(void)({ const Value t165254 = P14_73004; ({ const Value t165255[] = {Value((X_73010 + 9.0)), Value((H5_73011 - 3.0)), Value(4.0), Value(3.0), con_73007}; invoke(t165254, NM(259), SITE(110359), t165255, uint32_t(5)); }); });
(void)({ const Value t165256 = P14_73004; ({ const Value t165257[] = {listed({listed({listed({Value((a2_73014 + 14.0)), Value(H5_73011)}), listed({Value((a2_73014 + 14.0)), Value(((H5_73011 - 16.0) - (6.0 * std::sin((num(get(K_73001, NM(90), SITE(110360))) * 0.1)))))})})}), ({ const Value t165258[] = {listed({Value(90.0), Value(92.0), Value(94.0)})}; call(mat5_73005, undefined, t165258, uint32_t(1)); }), Value(0.8)}; invoke(t165256, NM(372), SITE(110361), t165257, uint32_t(3)); }); });
(void)({ const Value t165259 = P14_73004; ({ const Value t165260[] = {Value((-32.0)), Value(0.0), Value(72.0), Value(2.4), ({ const Value t165261[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_73005, undefined, t165261, uint32_t(1)); })}; invoke(t165259, NM(259), SITE(110362), t165260, uint32_t(5)); }); });
(void)({ const Value t165262 = P14_73004; ({ const Value t165263[] = {TX(7757), Value(4.0), Value(0.8), Value(1.2), ({ const Value t165264 = K_73001; ({ const Value t165265[] = {G.WHITE27_2927, Value(0.95)}; invoke(t165264, NM(359), SITE(110363), t165265, uint32_t(2)); }); })}; invoke(t165262, NM(60), SITE(110364), t165263, uint32_t(5)); }); });
(void)({ const Value t165266[] = {K_73001, P14_73004, listed({listed({Value(X_73010), Value((H5_73011 + 7.0))}), listed({Value(a2_73014), Value(H5_73011)}), listed({Value((X_73010 + 13.0)), Value(H5_73011)})}), G.RED13_2930}; call(G.lampRow_1616, undefined, t165266, uint32_t(4)); });
(void)({ const Value t165267[] = {K_73001, P14_73004, ({ const Value t165268 = global(NM(319), SITE(110365)); ({ const Value t165269[] = {made(SHAPE(14), {Value(done2_73008)}), Value(function(w12104, "", 2, {}, 2))}; invoke(t165268, NM(320), SITE(110366), t165269, uint32_t(2)); }); }), listed({Value(255.0), Value(232.0), Value(200.0)})}; call(G.lampRow_1616, undefined, t165267, uint32_t(4)); });
return undefined;
}
// stonefort 95262
Value w12116(const Call& c) { Globals& G = *now_; (void)c;     Value K_73089 = c[0]; Value i_73090 = c[1]; Value T4_73091 = c[2]; 
Value P14_73092 = ({ const Value t165504[] = {K_73089, T4_73091}; call(G.P04_2935, undefined, t165504, uint32_t(2)); }); const Value t165505 = T4_73091; needObject(t165505); Value mat5_73093 = get(t165505, NM(366), SITE(110484)); Value r_73094 = get(t165505, NM(313), SITE(110485)); Value st4_73095 = ({ const Value t165506[] = {listed({Value(188.0), Value(178.0), Value(156.0)})}; call(mat5_73093, undefined, t165506, uint32_t(1)); }); Value dk_73096 = ({ const Value t165507[] = {listed({Value(150.0), Value(142.0), Value(124.0)})}; call(mat5_73093, undefined, t165507, uint32_t(1)); }); Value g_73097 = ({ const Value t165508[] = {listed({Value(124.0), Value(142.0), Value(84.0)})}; call(mat5_73093, undefined, t165508, uint32_t(1)); });
(void)({ const Value t165509 = P14_73092; ({ const Value t165510[] = {listed({listed({Value((-64.0)), Value((-1.2))}), listed({Value((-58.0)), Value(1.6)}), listed({Value(58.0), Value(1.6)}), listed({Value(64.0), Value((-1.2))})}), g_73097, Value(false)}; invoke(t165509, NM(129), SITE(110486), t165510, uint32_t(3)); }); });
(void)({ const Value t165511 = P14_73092; ({ const Value t165512[] = {listed({listed({Value((-46.0)), Value(0.6)}), listed({Value((-44.0)), Value(9.6)}), listed({Value(44.0), Value(9.6)}), listed({Value(46.0), Value(0.6)})}), dk_73096}; invoke(t165511, NM(129), SITE(110487), t165512, uint32_t(2)); }); });
for (Walk t165513(listed({Value((-1.0)), Value(1.0)})); t165513.next();) { Value d_73099 = t165513.now();
{
(void)({ const Value t165514 = P14_73092; ({ const Value t165515[] = {listed({listed({Value((num(d_73099) * 24.0)), Value(0.4)}), listed({Value((num(d_73099) * 27.0)), Value(10.0)}), listed({Value((num(d_73099) * 50.0)), Value(10.0)}), listed({Value((num(d_73099) * 55.0)), Value(0.4)})}), st4_73095}; invoke(t165514, NM(129), SITE(110488), t165515, uint32_t(2)); }); });
(void)({ const Value t165516 = P14_73092; ({ const Value t165517[] = {listed({listed({Value((num(d_73099) * 50.0)), Value(10.0)}), listed({Value((num(d_73099) * 55.0)), Value(0.4)}), listed({Value((num(d_73099) * 58.0)), Value(0.4)}), listed({Value((num(d_73099) * 53.0)), Value(10.0)})}), dk_73096}; invoke(t165516, NM(129), SITE(110489), t165517, uint32_t(2)); }); });
(void)({ const Value t165518 = P14_73092; ({ const Value t165519[] = {Value((less(d_73099, Value(0.0), 1) ? 27.0 : (-50.0))), Value(9.8), Value(23.0), Value(0.5), dk_73096}; invoke(t165518, NM(259), SITE(110490), t165519, uint32_t(5)); }); });
(void)({ const Value t165520 = P14_73092; ({ const Value t165521[] = {({ const Value t165522[] = {P14_73092, Value((num(d_73099) * 29.0)), Value((num(d_73099) * 48.0)), Value(5.0), Value(9.9), Value(11.0)}; call(G.rows__2975, undefined, t165522, uint32_t(6)); }), st4_73095, Value(Jmax(1.6, (1.8 * num(get(P14_73092, NM(361), SITE(110491))))))}; invoke(t165520, NM(372), SITE(110492), t165521, uint32_t(3)); }); });
double x_73100 = (num(d_73099) * 50.6);
(void)({ const Value t165523 = P14_73092; ({ const Value t165524[] = {Value((x_73100 - 1.5)), Value(9.4), Value(3.0), Value(3.6), st4_73095}; invoke(t165523, NM(259), SITE(110493), t165524, uint32_t(5)); }); });
(void)({ const Value t165525 = P14_73092; ({ const Value t165526[] = {Value((x_73100 - 0.3)), Value(11.0), Value(0.6), Value(0.9), ({ const Value t165527[] = {listed({Value(62.0), Value(58.0), Value(54.0)})}; call(mat5_73093, undefined, t165527, uint32_t(1)); }), Value(false)}; invoke(t165525, NM(259), SITE(110494), t165526, uint32_t(6)); }); });
(void)({ const Value t165528 = P14_73092; ({ const Value t165529[] = {listed({listed({Value((x_73100 - 1.8)), Value(13.0)}), listed({Value((x_73100 - 1.4)), Value(15.0), Value(x_73100), Value(15.2)}), listed({Value((x_73100 + 1.4)), Value(15.0), Value((x_73100 + 1.8)), Value(13.0)})}), st4_73095}; invoke(t165528, NM(596), SITE(110495), t165529, uint32_t(2)); }); });
(void)({ const Value t165530 = P14_73092; ({ const Value t165531[] = {Value(x_73100), Value(15.5), Value(0.35), st4_73095}; invoke(t165530, NM(130), SITE(110496), t165531, uint32_t(4)); }); });
}
}
(void)({ const Value t165532 = P14_73092; ({ const Value t165533[] = {({ const Value t165534[] = {P14_73092, Value((-21.0)), Value(21.0), Value(8.0), Value(9.6), Value(10.9)}; call(G.rows__2975, undefined, t165534, uint32_t(6)); }), dk_73096, Value(Jmax(1.6, (1.8 * num(get(P14_73092, NM(361), SITE(110497))))))}; invoke(t165532, NM(372), SITE(110498), t165533, uint32_t(3)); }); });
if (less(get(P14_73092, NM(361), SITE(110499)), Value(1.0), 1)) {
{ double e_73101 = 0.0;
for (; (e_73101 < 22.0); (e_73101 = (e_73101 + 1.0))) {
{
double x_73102 = ((num(({ const Value t165536[] = {Value(e_73101)}; call(r_73094, undefined, t165536, uint32_t(1)); })) - 0.5) * 96.0);
(void)({ const Value t165537 = P14_73092; ({ const Value t165538[] = {listed({listed({listed({Value(x_73102), Value((1.0 + (7.0 * num(({ const Value t165539[] = {Value((e_73101 + 30.0))}; call(r_73094, undefined, t165539, uint32_t(1)); })))))}), listed({Value((x_73102 + 2.4)), Value((1.0 + (7.0 * num(({ const Value t165540[] = {Value((e_73101 + 30.0))}; call(r_73094, undefined, t165540, uint32_t(1)); })))))})})}), ({ const Value t165541[] = {K_73089, Value(0.12)}; call(G.dark3_2937, undefined, t165541, uint32_t(2)); }), Value(0.9)}; invoke(t165537, NM(372), SITE(110500), t165538, uint32_t(3)); }); });
}
} }
}
(void)({ const Value t165542 = P14_73092; ({ const Value t165543[] = {Value((-3.0)), Value(0.4), Value(6.0), Value(5.4), ({ const Value t165544[] = {listed({Value(96.0), Value(84.0), Value(72.0)})}; call(mat5_73093, undefined, t165544, uint32_t(1)); })}; invoke(t165542, NM(259), SITE(110501), t165543, uint32_t(5)); }); });
(void)({ const Value t165545 = P14_73092; ({ const Value t165546[] = {listed({listed({Value((-3.6)), Value(5.8)}), listed({Value(0.0), Value(7.8)}), listed({Value(3.6), Value(5.8)})}), st4_73095}; invoke(t165545, NM(129), SITE(110502), t165546, uint32_t(2)); }); });
(void)({ const Value t165547 = P14_73092; ({ const Value t165548[] = {Value((-5.0)), Value(0.2), Value(10.0), Value(0.5), ({ const Value t165549[] = {listed({Value(140.0), Value(112.0), Value(84.0)})}; call(mat5_73093, undefined, t165549, uint32_t(1)); })}; invoke(t165547, NM(259), SITE(110503), t165548, uint32_t(5)); }); });
(void)({ const Value t165550 = P14_73092; ({ const Value t165551[] = {listed({listed({listed({Value(12.0), Value(9.6)}), listed({Value(12.0), Value(21.0)})})}), ({ const Value t165552[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; call(mat5_73093, undefined, t165552, uint32_t(1)); }), Value(1.5)}; invoke(t165550, NM(372), SITE(110504), t165551, uint32_t(3)); }); });
double s2_73098 = (0.3 * std::sin((num(get(K_73089, NM(90), SITE(110505))) * 2.2)));
(void)({ const Value t165553 = P14_73092; ({ const Value t165554[] = {listed({listed({Value(12.0), Value(20.8)}), listed({Value(15.0), Value((20.8 + s2_73098))}), listed({Value(18.0), Value((20.8 - (s2_73098 * 0.4)))}), listed({Value(18.0), Value((17.0 - (s2_73098 * 0.4)))}), listed({Value(15.0), Value((17.0 + s2_73098))}), listed({Value(12.0), Value(17.0)})}), ({ const Value t165555[] = {listed({Value(242.0), Value(238.0), Value(226.0)})}; call(mat5_73093, undefined, t165555, uint32_t(1)); })}; invoke(t165553, NM(129), SITE(110506), t165554, uint32_t(2)); }); });
(void)({ const Value t165556 = P14_73092; ({ const Value t165557[] = {listed({listed({listed({Value(12.3), Value(20.5)}), listed({Value(17.7), Value(17.2)})}), listed({listed({Value(12.3), Value(17.3)}), listed({Value(17.7), Value(20.5)})})}), ({ const Value t165558[] = {listed({Value(184.0), Value(60.0), Value(52.0)})}; call(mat5_73093, undefined, t165558, uint32_t(1)); }), Value(Jmax(1.0, (0.5 * num(get(P14_73092, NM(361), SITE(110507))))))}; invoke(t165556, NM(372), SITE(110508), t165557, uint32_t(3)); }); });
for (Walk t165559(listed({Value((-34.0)), Value((-30.0)), Value(33.0)})); t165559.next();) { Value x_73103 = t165559.now();
(void)({ const Value t165560 = P14_73092; ({ const Value t165561[] = {listed({listed({listed({x_73103, Value(10.6)}), listed({add(x_73103, Value(2.6)), Value(11.2)})})}), ({ const Value t165562[] = {listed({Value(74.0), Value(80.0), Value(78.0)})}; call(mat5_73093, undefined, t165562, uint32_t(1)); }), Value(Jmax(1.6, (0.6 * num(get(P14_73092, NM(361), SITE(110509))))))}; invoke(t165560, NM(372), SITE(110510), t165561, uint32_t(3)); }); });
}
(void)({ const Value t165563[] = {K_73089, P14_73092, listed({listed({Value((-3.4)), Value(4.6)}), listed({Value(3.4), Value(4.6)})}), G.WARM19_2928, Value(1.0), Value(3.0)}; call(G.lampRow_1616, undefined, t165563, uint32_t(6)); });
if (less(get(get(K_73089, NM(97), SITE(110511)), NM(79), SITE(110512)), Value(0.01), 1)) {
for (Walk t165564(listed({Value((-38.0)), Value(0.0), Value(38.0)})); t165564.next();) { Value x_73104 = t165564.now();
(void)({ const Value t165565[] = {K_73089, ({ const Value t165566 = P14_73092; ({ const Value t165567[] = {x_73104}; invoke(t165566, NM(300), SITE(110513), t165567, uint32_t(1)); }); }), ({ const Value t165568 = P14_73092; ({ const Value t165569[] = {Value(4.0)}; invoke(t165568, NM(367), SITE(110514), t165569, uint32_t(1)); }); }), Value((16.0 * num(get(P14_73092, NM(361), SITE(110515))))), listed({Value(255.0), Value(190.0), Value(120.0)}), Value((0.26 * num(get(get(K_73089, NM(97), SITE(110516)), NM(79), SITE(110517)))))}; call(G.glow_1567, undefined, t165565, uint32_t(6)); });
}
}
if (truthy(({ const Value t165570[] = {K_73089}; call(G.day13_2940, undefined, t165570, uint32_t(1)); }))) {
{ double e_73105 = 0.0;
for (; (e_73105 < 5.0); (e_73105 = (e_73105 + 1.0))) {
(void)({ const Value t165572 = K_73089; ({ const Value t165573[] = {Value(({ double t165576 = (num(get(i_73090, NM(283), SITE(110518))) - 14.0); (t165576 + ({ double t165575 = (e_73105 * 6.0); (t165575 * num(({ const Value t165574[] = {Value((70.0 + e_73105))}; call(r_73094, undefined, t165574, uint32_t(1)); }))); })); })), Value(({ double t165577 = (num(get(i_73090, NM(298), SITE(110519))) - 3.0); (t165577 - e_73105); })), ({ Obj* t165578 = object(3); copyInto(t165578, ({ const Value t165579 = K_73089; ({ const Value t165580[] = {({ Value t165581 = get(i_73090, NM(296), SITE(110520)); add(t165581, Value(e_73105)); })}; invoke(t165579, NM(466), SITE(110521), t165580, uint32_t(1)); }); })); t165578->put(NM(121), Value((less(({ const Value t165582[] = {Value((80.0 + e_73105))}; call(r_73094, undefined, t165582, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); t165578->put(NM(10), ((e_73105 == 2.0) ? TX(639) : ({ 0.0; undefined; }))); Value{t165578}; })}; invoke(t165572, NM(312), SITE(110522), t165573, uint32_t(3)); }); });
} }
}
return undefined;
}
// function 95342
Value w12119(const Call& c) { (void)c;     Value __73131 = c[0]; Value e_73132 = c[1]; 
return listed({Value(((-36.0) + (num(e_73132) * 9.0))), Value(3.6)});
}
// function 95951
Value w12177(const Call& c) { (void)c;     Value __73575 = c[0]; Value e_73576 = c[1]; 
return listed({listed({Value((-18.0)), Value((15.0 + (num(e_73576) * 8.0)))}), listed({Value((-9.0)), Value((15.0 + (num(e_73576) * 8.0)))})});
}
// carriage 96315
Value w12220(const Call& c) { Globals& G = *now_; (void)c;     Value K_73845 = c[0]; Value q2_73846 = c[1]; Value T4_73847 = c[2]; 
double dir_73848 = (less(({ const Value t167989 = T4_73847; ({ const Value t167990[] = {Value(1.0)}; invoke(t167989, NM(313), SITE(111813), t167990, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t167992 = listOf(({ const Value t167991[] = {K_73845, T4_73847, Value(1.5), Value(36.0)}; call(G.pace3_2978, undefined, t167991, uint32_t(4)); })); Value u_73849 = element(t167992, 0.0); Value a2_73850 = element(t167992, 1.0); Value f3_73851 = get(T4_73847, NM(74), SITE(111814));
(void)({ const Value t167993[] = {K_73845, a2_73850, Value(function(w12221, "", 0, {q2_73846, Value(dir_73848), u_73849, K_73845, T4_73847, f3_73851}, 2))}; call(G.faded2_2979, undefined, t167993, uint32_t(3)); });
return undefined;
}
// function 97444
Value w12320(const Call& c) { (void)c;     Value e_74165 = c[0]; 
return Value(less(get(e_74165, NM(79), SITE(112217)), Value(0.1), 1));
}
// line3 98988
Value w12376(const Call& c) { Globals& G = *now_; (void)c;     Value K_74453 = c[0]; Value i_74454 = c[1]; Value T4_74455 = c[2]; Value low9_74456 = c[3]; 
Value P14_74457 = ({ const Value t169182[] = {K_74453, T4_74455}; call(G.at6_3053, undefined, t169182, uint32_t(2)); }); Value m3_74458 = get(T4_74455, NM(361), SITE(112445)); const Value t169183 = K_74453; needObject(t169183); Value c2_74459 = get(t169183, NM(127), SITE(112446)); Value L2_74460 = get(t169183, NM(97), SITE(112447)); double H5_74461 = 9.5; double A3_74462 = 1500.0; Value f3_74463 = get(T4_74455, NM(366), SITE(112448)); double P05_74464 = Jmax((-A3_74462), (truthy(get(P14_74457, NM(2979), SITE(112452))) ? 0.0 : ((({ Value t169184 = get(get(K_74453, NM(259), SITE(112449)), NM(0), SITE(112450)); (num(t169184) - num(get(T4_74455, NM(300), SITE(112451)))); }) / num(m3_74458)) - 30.0))); double P1_74465 = Jmin(A3_74462, ((({ Value t169185 = get(K_74453, NM(422), SITE(112453)); (num(t169185) - num(get(T4_74455, NM(300), SITE(112454)))); }) / num(m3_74458)) + 30.0));
if ((P1_74465 > P05_74464)) {
{
(void)({ const Value t169186 = c2_74459; invoke(t169186, NM(148), SITE(112455), nullptr, uint32_t(0)); });
{ double e_74468 = std::floor((P05_74464 / 25.0));
for (; (e_74468 <= (P1_74465 / 25.0)); (e_74468 = (e_74468 + 1.0))) {
(void)({ const Value t169188 = c2_74459; ({ const Value t169189[] = {({ const Value t169190 = P14_74457; ({ const Value t169191[] = {Value(((e_74468 * 25.0) - 1.6))}; invoke(t169190, NM(300), SITE(112456), t169191, uint32_t(1)); }); }), ({ const Value t169192 = P14_74457; ({ const Value t169193[] = {Value((H5_74461 - 1.8))}; invoke(t169192, NM(367), SITE(112457), t169193, uint32_t(1)); }); }), Value((3.2 * num(m3_74458))), Value((((H5_74461 - 1.8) - num(({ const Value t169194[] = {Value((e_74468 * 25.0))}; call(low9_74456, undefined, t169194, uint32_t(1)); }))) * num(m3_74458)))}; invoke(t169188, NM(391), SITE(112458), t169189, uint32_t(4)); }); });
} }
(void)({ const Value t169196 = ({ const Value t169195[] = {listed({Value(158.0), Value(156.0), Value(148.0)})}; call(f3_74463, undefined, t169195, uint32_t(1)); }); set(c2_74459, NM(49), t169196, SITE(112459)); t169196; });
(void)({ const Value t169197 = c2_74459; invoke(t169197, NM(74), SITE(112460), nullptr, uint32_t(0)); });
(void)({ const Value t169198 = P14_74457; ({ const Value t169199[] = {Value(P05_74464), Value((H5_74461 - 1.9)), Value((P1_74465 - P05_74464)), Value(1.9), ({ const Value t169200[] = {listed({Value(184.0), Value(182.0), Value(174.0)})}; call(f3_74463, undefined, t169200, uint32_t(1)); }), Value(false)}; invoke(t169198, NM(259), SITE(112461), t169199, uint32_t(6)); }); });
(void)({ const Value t169201 = P14_74457; ({ const Value t169202[] = {Value(P05_74464), Value(H5_74461), Value((P1_74465 - P05_74464)), Value(1.1), ({ const Value t169203[] = {listed({Value(200.0), Value(198.0), Value(190.0)})}; call(f3_74463, undefined, t169203, uint32_t(1)); }), Value(false)}; invoke(t169201, NM(259), SITE(112462), t169202, uint32_t(6)); }); });
(void)({ const Value t169204 = P14_74457; ({ const Value t169205[] = {listed({listed({listed({Value(P05_74464), Value((H5_74461 + 1.1))}), listed({Value(P1_74465), Value((H5_74461 + 1.1))})}), listed({listed({Value(P05_74464), Value((H5_74461 - 1.9))}), listed({Value(P1_74465), Value((H5_74461 - 1.9))})})}), get(T4_74455, NM(92), SITE(112463)), Value(0.8)}; invoke(t169204, NM(372), SITE(112464), t169205, uint32_t(3)); }); });
Value po_74466 = Value(array());
{ double e_74469 = std::floor((P05_74464 / 50.0));
for (; (e_74469 <= (P1_74465 / 50.0)); (e_74469 = (e_74469 + 1.0))) {
(void)({ const Value t169207 = po_74466; ({ const Value t169208[] = {listed({listed({Value((e_74469 * 50.0)), Value((H5_74461 + 1.0))}), listed({Value((e_74469 * 50.0)), Value((H5_74461 + 7.6))}), listed({Value(((e_74469 * 50.0) + 3.0)), Value((H5_74461 + 7.4))})})}; invoke(t169207, NM(5), SITE(112465), t169208, uint32_t(1)); }); });
} }
(void)({ const Value t169209 = P14_74457; ({ const Value t169210[] = {po_74466, ({ const Value t169211[] = {listed({Value(140.0), Value(144.0), Value(146.0)})}; call(f3_74463, undefined, t169211, uint32_t(1)); }), Value(1.0)}; invoke(t169209, NM(372), SITE(112466), t169210, uint32_t(3)); }); });
(void)({ const Value t169212 = P14_74457; ({ const Value t169213[] = {listed({listed({listed({Value(P05_74464), Value((H5_74461 + 6.6))}), listed({Value(P1_74465), Value((H5_74461 + 6.6))})}), listed({listed({Value(P05_74464), Value((H5_74461 + 7.6))}), listed({Value(P1_74465), Value((H5_74461 + 7.6))})})}), get(T4_74455, NM(92), SITE(112467)), Value(0.5)}; invoke(t169212, NM(372), SITE(112468), t169213, uint32_t(3)); }); });
Value t_74467 = f189(i_74454, get(K_74453, NM(90), SITE(112469)));
if (truthy(t_74467)) {
{
Value d_74470 = get(t_74467, NM(121), SITE(112470)); double x_74471 = ({ Value t169214 = get(t_74467, NM(0), SITE(112471)); (num(t169214) - num(get(i_74454, NM(283), SITE(112472)))); }); Value L__74472 = get(t_74467, NM(11), SITE(112473)); double a2_74473 = (less(d_74470, Value(0.0), 1) ? (x_74471 - num(L__74472)) : x_74471); Value b_74474 = (less(d_74470, Value(0.0), 1) ? Value(x_74471) : add(Value(x_74471), L__74472)); double a1_74475 = Jmax(a2_74473, P05_74464); double b1_74476 = Jmin(num(b_74474), P1_74465);
if ((b1_74476 > a1_74475)) {
{
double N8_74477 = 13.0; Value w_74478 = ({ const Value t169215[] = {listed({Value(240.0), Value(242.0), Value(242.0)})}; call(f3_74463, undefined, t169215, uint32_t(1)); }); Value body3_74479 = listed({listed({Value((a2_74473 + (less(d_74470, Value(0.0), 1) ? 0.0 : N8_74477))), Value((H5_74461 + 4.4))}), listed({Value((num(b_74474) - (less(d_74470, Value(0.0), 1) ? N8_74477 : 0.0))), Value((H5_74461 + 4.4))})});
(void)({ const Value t169216 = c2_74459; invoke(t169216, NM(54), SITE(112474), nullptr, uint32_t(0)); });
(void)({ const Value t169217 = c2_74459; invoke(t169217, NM(148), SITE(112475), nullptr, uint32_t(0)); });
(void)({ const Value t169218 = c2_74459; ({ const Value t169219[] = {({ const Value t169220 = P14_74457; ({ const Value t169221[] = {Value(P05_74464)}; invoke(t169220, NM(300), SITE(112476), t169221, uint32_t(1)); }); }), Value(0.0), Value(((P1_74465 - P05_74464) * num(m3_74458))), Value(9999.0)}; invoke(t169218, NM(391), SITE(112477), t169219, uint32_t(4)); }); });
(void)({ const Value t169222 = c2_74459; invoke(t169222, NM(414), SITE(112478), nullptr, uint32_t(0)); });

(void)({ const Value t169223 = P14_74457; ({ const Value t169224[] = {element(element(body3_74479, 0.0), 0.0), Value((H5_74461 + 0.9)), Value(({ Value t169225 = element(element(body3_74479, 1.0), 0.0); (num(t169225) - num(element(element(body3_74479, 0.0), 0.0))); })), Value(3.5), w_74478, Value(false)}; invoke(t169223, NM(259), SITE(112479), t169224, uint32_t(6)); }); });
(void)f12377((num(b_74474) - N8_74477), 1.0, P14_74457, H5_74461, N8_74477, w_74478);
(void)f12377((a2_74473 + N8_74477), (-1.0), P14_74457, H5_74461, N8_74477, w_74478);
(void)({ const Value t169226 = P14_74457; ({ const Value t169227[] = {Value((a2_74473 + 3.0)), Value((H5_74461 + 1.5)), Value((num(L__74472) - 6.0)), Value(0.5), ({ const Value t169228[] = {listed({Value(32.0), Value(72.0), Value(160.0)})}; call(f3_74463, undefined, t169228, uint32_t(1)); }), Value(false)}; invoke(t169226, NM(259), SITE(112480), t169227, uint32_t(6)); }); });
(void)({ const Value t169229 = c2_74459; invoke(t169229, NM(148), SITE(112481), nullptr, uint32_t(0)); });
{ double q2_74484 = std::floor((a1_74475 / 1.3));
for (; (q2_74484 <= (b1_74476 / 1.3)); (q2_74484 = (q2_74484 + 1.0))) {
{
double X_74485 = (q2_74484 * 1.3);
if ((((X_74485 > (a2_74473 + (N8_74477 * 0.8))) && (X_74485 < (num(b_74474) - (N8_74477 * 0.8)))) && (std::fabs(Jmod((X_74485 - a2_74473), 25.0)) > 2.4))) {
(void)({ const Value t169231 = c2_74459; ({ const Value t169232[] = {({ const Value t169233 = P14_74457; ({ const Value t169234[] = {Value(X_74485)}; invoke(t169233, NM(300), SITE(112482), t169234, uint32_t(1)); }); }), ({ const Value t169235 = P14_74457; ({ const Value t169236[] = {Value((H5_74461 + 3.5))}; invoke(t169235, NM(367), SITE(112483), t169236, uint32_t(1)); }); }), Value((0.75 * num(m3_74458))), Value(Jmax(1.0, (0.75 * num(m3_74458))))}; invoke(t169231, NM(391), SITE(112484), t169232, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t169244 = ({ const Value t169237 = K_74453; ({ const Value t169238[] = {({ const Value t169239 = K_74453; ({ const Value t169240[] = {({ const Value t169241 = L2_74460; ({ const Value t169242[] = {listed({Value(62.0), Value(74.0), Value(88.0)})}; invoke(t169241, NM(393), SITE(112485), t169242, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(216.0)}), ({ const Value t169243[] = {K_74453}; call(G.eve_1652, undefined, t169243, uint32_t(1)); })}; invoke(t169239, NM(360), SITE(112486), t169240, uint32_t(3)); }); })}; invoke(t169237, NM(359), SITE(112487), t169238, uint32_t(1)); }); }); set(c2_74459, NM(49), t169244, SITE(112488)); t169244; });
(void)({ const Value t169245 = c2_74459; invoke(t169245, NM(74), SITE(112489), nullptr, uint32_t(0)); });
double hx7_74481 = (less(d_74470, Value(0.0), 1) ? (num(b_74474) - 2.0) : (a2_74473 + 2.0));
if (less(({ const Value t169246[] = {K_74453}; call(G.eve_1652, undefined, t169246, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t169247[] = {K_74453, ({ const Value t169248 = P14_74457; ({ const Value t169249[] = {Value(hx7_74481)}; invoke(t169248, NM(300), SITE(112490), t169249, uint32_t(1)); }); }), ({ const Value t169250 = P14_74457; ({ const Value t169251[] = {Value((H5_74461 + 1.7))}; invoke(t169250, NM(367), SITE(112491), t169251, uint32_t(1)); }); }), Value((9.0 * num(m3_74458))), listed({Value(255.0), Value(250.0), Value(230.0)}), Value((0.5 * num(({ const Value t169252[] = {K_74453}; call(G.eve_1652, undefined, t169252, uint32_t(1)); }))))}; call(G.glow_1567, undefined, t169247, uint32_t(6)); });
}
(void)({ const Value t169253 = c2_74459; invoke(t169253, NM(61), SITE(112492), nullptr, uint32_t(0)); });
}
}
}
}
}
}
for (Walk t169254(listed({Value((-1.0)), Value(1.0)})); t169254.next();) { Value e_74486 = t169254.now();
if ((({ Value t169258 = ({ const Value t169255 = P14_74457; ({ const Value t169256[] = {Value((num(e_74486) * A3_74462))}; invoke(t169255, NM(300), SITE(112493), t169256, uint32_t(1)); }); }); less(t169258, Value(({ Value t169257 = get(get(K_74453, NM(259), SITE(112494)), NM(0), SITE(112495)); (num(t169257) - (90.0 * num(m3_74458))); })), 1); }) && ({ Value t169262 = ({ const Value t169259 = P14_74457; ({ const Value t169260[] = {Value((num(e_74486) * A3_74462))}; invoke(t169259, NM(300), SITE(112496), t169260, uint32_t(1)); }); }); less(t169262, ({ Value t169261 = get(K_74453, NM(422), SITE(112497)); add(t169261, Value((90.0 * num(m3_74458)))); }), 0); }))) {
{
double y02_74487 = ({ Value t169265 = ({ const Value t169263[] = {Value(((num(e_74486) * A3_74462) - 60.0))}; call(low9_74456, undefined, t169263, uint32_t(1)); }); Jmin(Jmin((-14.0), num(t169265)), num(({ const Value t169264[] = {Value(((num(e_74486) * A3_74462) + 60.0))}; call(low9_74456, undefined, t169264, uint32_t(1)); }))); });
(void)({ const Value t169266 = P14_74457; ({ const Value t169267[] = {listed({listed({Value(((num(e_74486) * A3_74462) - 60.0)), Value(y02_74487)}), listed({Value(((num(e_74486) * A3_74462) - 46.0)), Value(14.0), Value(((num(e_74486) * A3_74462) - 20.0)), Value(22.0)}), listed({Value((num(e_74486) * A3_74462)), Value(30.0), Value(((num(e_74486) * A3_74462) + 24.0)), Value(21.0)}), listed({Value(((num(e_74486) * A3_74462) + 50.0)), Value(14.0), Value(((num(e_74486) * A3_74462) + 62.0)), Value(y02_74487)})}), ({ const Value t169268[] = {listed({Value(62.0), Value(92.0), Value(54.0)})}; call(f3_74463, undefined, t169268, uint32_t(1)); })}; invoke(t169266, NM(596), SITE(112498), t169267, uint32_t(2)); }); });
(void)({ const Value t169269 = P14_74457; ({ const Value t169270[] = {listed({listed({Value((({ double t169271 = (num(e_74486) * A3_74462); (t169271 - (num(e_74486) * 34.0)); }) - 5.0)), Value((H5_74461 - 0.5))}), listed({Value((({ double t169272 = (num(e_74486) * A3_74462); (t169272 - (num(e_74486) * 34.0)); }) - 5.0)), Value((H5_74461 + 5.0))}), listed({Value(({ double t169273 = (num(e_74486) * A3_74462); (t169273 - (num(e_74486) * 34.0)); })), Value((H5_74461 + 7.4))}), listed({Value((({ double t169274 = (num(e_74486) * A3_74462); (t169274 - (num(e_74486) * 34.0)); }) + 5.0)), Value((H5_74461 + 5.0))}), listed({Value((({ double t169275 = (num(e_74486) * A3_74462); (t169275 - (num(e_74486) * 34.0)); }) + 5.0)), Value((H5_74461 - 0.5))})}), ({ const Value t169276[] = {listed({Value(176.0), Value(174.0), Value(166.0)})}; call(f3_74463, undefined, t169276, uint32_t(1)); })}; invoke(t169269, NM(129), SITE(112499), t169270, uint32_t(2)); }); });
{ double k_74488 = 0.0;
for (; (k_74488 < 16.0); (k_74488 = (k_74488 + 1.0))) {
(void)({ const Value t169278[] = {K_74453, P14_74457, Value(({ double t169279 = ((num(e_74486) * A3_74462) - 54.0); (t169279 + (k_74488 * 7.2)); })), Value((15.0 + (7.0 * num(({ const Value t169280 = T4_74455; ({ const Value t169281[] = {Value((50.0 + k_74488))}; invoke(t169280, NM(313), SITE(112500), t169281, uint32_t(1)); }); }))))), (truthy(Jmod(k_74488, 3.0)) ? TX(2244) : TX(6529)), ({ const Value t169282[] = {({ Value t169283 = get(i_74454, NM(296), SITE(112501)); add(t169283, Value(k_74488)); }), Value(6.0)}; call(G.mod2_1706, undefined, t169282, uint32_t(2)); }), null, Value((2.0 + (16.0 * std::sin((((k_74488 + 0.5) / 16.0) * M_PI)))))}; call(G.grow2_1693, undefined, t169278, uint32_t(8)); });
} }
}
}
}
return undefined;
}
// footbath 99709
Value w12443(const Call& c) { Globals& G = *now_; (void)c;     Value K_74983 = c[0]; Value i_74984 = c[1]; Value T4_74985 = c[2]; 
Value P14_74986 = ({ const Value t170845[] = {K_74983, T4_74985}; call(G.at6_3053, undefined, t170845, uint32_t(2)); }); Value f3_74987 = ({ const Value t170846[] = {K_74983}; call(G.near6_1563, undefined, t170846, uint32_t(1)); }); Value s2_74988 = get(i_74984, NM(296), SITE(113321));
(void)({ const Value t170847 = P14_74986; ({ const Value t170848[] = {listed({listed({listed({Value((-4.0)), Value(0.0)}), listed({Value((-4.0)), Value(3.0)})}), listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(3.0)})})}), ({ const Value t170849[] = {element(G.WOOD3_3042, 1.0)}; call(f3_74987, undefined, t170849, uint32_t(1)); }), Value(Jmax(2.0, (0.24 * num(get(P14_74986, NM(361), SITE(113322))))))}; invoke(t170847, NM(372), SITE(113323), t170848, uint32_t(3)); }); });
(void)({ const Value t170850 = P14_74986; ({ const Value t170851[] = {Value((-4.6)), Value(0.0), Value(9.2), Value(0.5), ({ const Value t170852[] = {listed({Value(170.0), Value(140.0), Value(104.0)})}; call(f3_74987, undefined, t170852, uint32_t(1)); })}; invoke(t170850, NM(259), SITE(113324), t170851, uint32_t(5)); }); });
(void)({ const Value t170853 = P14_74986; ({ const Value t170854[] = {Value((-3.8)), Value(0.42), Value(7.6), Value(0.14), ({ const Value t170855 = K_74983; ({ const Value t170856[] = {({ const Value t170857 = K_74983; ({ const Value t170858[] = {get(get(K_74983, NM(97), SITE(113325)), NM(399), SITE(113326)), ({ const Value t170859 = get(K_74983, NM(97), SITE(113327)); ({ const Value t170860[] = {listed({Value(150.0), Value(186.0), Value(180.0)})}; invoke(t170859, NM(393), SITE(113328), t170860, uint32_t(1)); }); }), Value(0.5)}; invoke(t170857, NM(360), SITE(113329), t170858, uint32_t(3)); }); })}; invoke(t170855, NM(359), SITE(113330), t170856, uint32_t(1)); }); }), Value(false)}; invoke(t170853, NM(259), SITE(113331), t170854, uint32_t(6)); }); });
(void)({ const Value t170861[] = {K_74983, P14_74986, Value(0.0), Value(8.0), Value(2.9), Value(1.7), ({ const Value t170862[] = {listed({Value(110.0), Value(92.0), Value(74.0)})}; call(f3_74987, undefined, t170862, uint32_t(1)); }), made(SHAPE(430), {Value(0.8)})}; call(G.roof_1661, undefined, t170861, uint32_t(8)); });
(void)({ const Value t170863[] = {K_74983, P14_74986, Value((-1.4)), Value(2.4), Value(2.8), Value(0.7), TX(7913), listed({Value(250.0), Value(244.0), Value(226.0)}), made(SHAPE(422), {listed({Value(70.0), Value(50.0), Value(40.0)}), Value(0.7)})}; call(G.plate2_1658, undefined, t170863, uint32_t(9)); });
Value t_74989 = ({ const Value t170864[] = {K_74983}; call(G.hourOf_1641, undefined, t170864, uint32_t(1)); });
if ((less(t_74989, Value(7.0), 1) && less(t_74989, Value(22.0), 0))) {
{
{ double e_74990 = 0.0;
for (; (e_74990 < 4.0); (e_74990 = (e_74990 + 1.0))) {
if (less(({ const Value t170866 = T4_74985; ({ const Value t170867[] = {Value(e_74990)}; invoke(t170866, NM(313), SITE(113332), t170867, uint32_t(1)); }); }), Value(0.8), 0)) {
(void)({ const Value t170868 = K_74983; ({ const Value t170869[] = {Value(({ double t170870 = (num(get(i_74984, NM(283), SITE(113333))) - 2.8); (t170870 + (e_74990 * 1.8)); })), Value((num(get(i_74984, NM(298), SITE(113334))) - 0.2)), ({ Obj* t170871 = object(4); copyInto(t170871, ({ const Value t170872 = K_74983; ({ const Value t170873[] = {add(s2_74988, Value(e_74990))}; invoke(t170872, NM(466), SITE(113335), t170873, uint32_t(1)); }); })); t170871->put(NM(94), TX(877)); t170871->put(NM(121), Value((truthy(double(i32(e_74990) & i32(1.0))) ? 1.0 : (-1.0)))); copyInto(t170871, (truthy(double(i32(e_74990) & i32(1.0))) ? made(SHAPE(155), {TX(7914), TX(7914)}) : Value(object()))); Value{t170871}; })}; invoke(t170868, NM(312), SITE(113336), t170869, uint32_t(3)); }); });
}
} }
}
}
(void)({ const Value t170874[] = {K_74983, P14_74986, Value(0.0), Value(0.6), Value(1.6), Value(4.0), Value(0.7), s2_74988}; call(G.steam_1701, undefined, t170874, uint32_t(8)); });
(void)({ const Value t170875[] = {K_74983, P14_74986, Value(3.4), Value(2.5), Value(0.5), Value(0.8), TX(2198), listed({Value(240.0), Value(232.0), Value(210.0)}), listed({Value(60.0), Value(36.0), Value(30.0)})}; call(G.chochin_1665, undefined, t170875, uint32_t(9)); });
return undefined;
}
// function 100942
Value w12570(const Call& c) { (void)c;   const Value P14_75812 = c.fn->held_()[0]; const Value W6_75814 = c.fn->held_()[1]; const Value f3_75813 = c.fn->held_()[2];  const Value t173210 = listOf(c[0]); Value t_75820 = element(t173210, 0.0); Value e_75821 = element(t173210, 1.0); 
(void)({ const Value t173211 = P14_75812; ({ const Value t173212[] = {Value(((-1.2) + (num(e_75821) * 0.86))), Value(2.94), Value(0.72), Value(0.72), W6_75814}; invoke(t173211, NM(259), SITE(114665), t173212, uint32_t(5)); }); });
(void)({ const Value t173213 = P14_75812; ({ const Value t173214[] = {t_75820, Value(((-0.84) + (num(e_75821) * 0.86))), Value(3.08), Value(0.5), ({ const Value t173215[] = {listed({Value(16.0), Value(112.0), Value(72.0)})}; call(f3_75813, undefined, t173215, uint32_t(1)); })}; invoke(t173213, NM(60), SITE(114666), t173214, uint32_t(5)); }); });
return undefined;
}
// nanohana 101039
Value w12582(const Call& c) { Globals& G = *now_; (void)c;     Value K_75889 = c[0]; Value q2_75890 = c[1]; Value T4_75891 = c[2]; 
(void)({ const Value t173395[] = {K_75889, q2_75890, T4_75891, listed({Value(236.0), Value(208.0), Value(60.0)}), ({ const Value t173396 = G.WHEN_1645; ({ const Value t173397[] = {({ const Value t173398[] = {K_75889}; call(G.dayOf2_1640, undefined, t173398, uint32_t(1)); })}; invoke(t173396, NM(2983), SITE(114749), t173397, uint32_t(1)); }); }), Value(0.8)}; call(G.bloom2_3113, undefined, t173395, uint32_t(6)); });
return undefined;
}
// hi 102614
double f12692(Value e_76361) { 
return ({ Value t174522 = get(e_76361, NM(705), SITE(115606)); (num(t174522) / num(get(e_76361, NM(349), SITE(115607)))); });
}
// g 102730
Value w12714(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_76437 = c[0]; Value y02_76438 = c[1]; Value y12_76439 = c[2]; Value stops2_76440 = c[3]; 
(void)({ const Value t174618 = self; ({ const Value t174619[] = {element(({ const Value t174620[] = {d_76437}; call(G.path3_3184, undefined, t174620, uint32_t(1)); }), 0.0), ({ const Value t174621 = get(self, NM(127), SITE(115666)); ({ const Value t174622[] = {Value(0.0), y02_76438, Value(0.0), y12_76439}; invoke(t174621, NM(66), SITE(115667), t174622, uint32_t(4)); }); }), stops2_76440}; invoke(t174618, NM(3013), SITE(115668), t174619, uint32_t(3)); }); });
return undefined;
}
// beam 104336
Value w12792(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76705 = c[0]; Value x_76706 = c[1]; Value y02_76707 = c[2]; Value y12_76708 = c[3]; Value l_76709 = c[4]; Value t175246 = c[5]; if (t175246.undef()) t175246 = l_76709; Value r_76710 = t175246; 
(void)({ const Value t175247 = P14_76705; ({ const Value t175248[] = {({ const Value t175249[] = {Value((-num(x_76706))), Value((num(y02_76707) - 3.0)), x_76706, add(y02_76707, Value(1.0)), Value(1.0)}; call(G.bx_3204, undefined, t175249, uint32_t(5)); }), TX(2304)}; invoke(t175247, NM(101), SITE(115886), t175248, uint32_t(2)); }); });
for (Walk t175250(listed({listed({Value((-1.0)), l_76709}), listed({Value(1.0), r_76710})})); t175250.next();) { const Value t175251 = listOf(t175250.now()); Value k_76711 = element(t175251, 0.0); Value col_76712 = element(t175251, 1.0);
{
Value d_76713 = (less(k_76711, Value(0.0), 0) ? ({ const Value t175252[] = {Value((-num(x_76706))), y02_76707, Value((-6.0)), y12_76708, Value(3.0)}; call(G.bx_3204, undefined, t175252, uint32_t(5)); }) : ({ const Value t175253[] = {Value(6.0), y02_76707, x_76706, y12_76708, Value(3.0)}; call(G.bx_3204, undefined, t175253, uint32_t(5)); }));
(void)({ const Value t175254 = P14_76705; ({ const Value t175255[] = {d_76713, col_76712}; invoke(t175254, NM(101), SITE(115887), t175255, uint32_t(2)); }); });
(void)({ const Value t175256 = P14_76705; ({ const Value t175257[] = {d_76713, y02_76707, y12_76708, listed({listed({Value(0.0), TX(1435), Value(0.4)}), listed({Value(0.6), TX(1435), Value(0.0)}), listed({Value(1.0), TX(1578), Value(0.3)})})}; invoke(t175256, NM(362), SITE(115888), t175257, uint32_t(4)); }); });
(void)({ const Value t175258 = P14_76705; ({ const Value t175259[] = {d_76713, Value(0.4), TX(1435), Value(0.7)}; invoke(t175258, NM(330), SITE(115889), t175259, uint32_t(4)); }); });
}
}
(void)({ const Value t175260 = P14_76705; ({ const Value t175261[] = {({ const Value t175262[] = {Value((-6.0)), y02_76707, Value(6.0), Value((num(y12_76708) - 1.0)), Value(1.0)}; call(G.bx_3204, undefined, t175262, uint32_t(5)); }), TX(2336), Value(0.8)}; invoke(t175260, NM(101), SITE(115890), t175261, uint32_t(3)); }); });
return undefined;
}
// nose 104785
Value w12826(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76798 = c[0]; 
(void)({ const Value t175683 = P14_76798; ({ const Value t175684[] = {({ const Value t175685[] = {Value((-114.0)), Value(50.0), Value(114.0), Value(216.0)}; call(G.bx_3204, undefined, t175685, uint32_t(4)); }), TX(1435), Value(0.28)}; invoke(t175683, NM(101), SITE(116014), t175684, uint32_t(3)); }); });
Value c2_76799 = ({ const Value t175686[] = {listed({Value((-86.0)), Value(40.0), Value(5.0)}), listed({Value(86.0), Value(40.0), Value(5.0)}), listed({Value(99.0), Value(62.0), Value(14.0)}), listed({Value(98.0), Value(136.0), Value(10.0)}), listed({Value(86.0), Value(216.0), Value(10.0)}), listed({Value((-86.0)), Value(216.0), Value(10.0)}), listed({Value((-98.0)), Value(136.0), Value(10.0)}), listed({Value((-99.0)), Value(62.0), Value(14.0)})}; call(G.pp_3203, undefined, t175686, uint32_t(8)); });
(void)({ const Value t175687 = P14_76798; ({ const Value t175688[] = {c2_76799, TX(1457)}; invoke(t175687, NM(101), SITE(116015), t175688, uint32_t(2)); }); });
(void)({ const Value t175689 = P14_76798; ({ const Value t175690[] = {c2_76799, Value(40.0), Value(216.0), listed({listed({Value(0.0), G.SH_3212, Value(0.5)}), listed({Value(0.3), G.SH_3212, Value(0.0)})})}; invoke(t175689, NM(362), SITE(116016), t175690, uint32_t(4)); }); });
(void)({ const Value t175691 = P14_76798; ({ const Value t175692[] = {c2_76799, Value(0.6), TX(2299), Value(0.6)}; invoke(t175691, NM(330), SITE(116017), t175692, uint32_t(4)); }); });
Value a2_76800 = ({ const Value t175693[] = {Value(204.0), Value(113.0), Value(288.0), Value(108.0), Value(14.0), Value((-2.0)), Value(2.0)}; call(G.pan_3206, undefined, t175693, uint32_t(7)); });
(void)({ const Value t175694 = P14_76798; ({ const Value t175695[] = {a2_76800, Value(204.0), Value(290.0), listed({listed({Value(0.0), TX(1427)}), listed({Value(0.14), TX(1457)}), listed({Value(0.6), TX(1457)}), listed({Value(1.0), TX(1368)})})}; invoke(t175694, NM(362), SITE(116018), t175695, uint32_t(4)); }); });
(void)({ const Value t175696 = P14_76798; ({ const Value t175697[] = {({ const Value t175698[] = {Value(196.0), Value(104.0), Value(206.0), Value(112.0), Value(4.0), Value(0.0), Value((-2.0))}; call(G.pan_3206, undefined, t175698, uint32_t(7)); }), Value(196.0), Value(206.0), listed({listed({Value(0.0), TX(1435), Value(0.75)}), listed({Value(1.0), TX(1435), Value(0.25)})})}; invoke(t175696, NM(362), SITE(116019), t175697, uint32_t(4)); }); });
(void)({ const Value t175699 = P14_76798; ({ const Value t175700[] = {a2_76800, Value(0.5), TX(2299), Value(0.5)}; invoke(t175699, NM(330), SITE(116020), t175700, uint32_t(4)); }); });
(void)({ const Value t175701[] = {P14_76798, ({ const Value t175702[] = {Value((-44.0)), Value(236.0), Value(44.0), Value(262.0), Value(7.0)}; call(G.bx_3204, undefined, t175702, uint32_t(5)); }), Value(236.0), Value(262.0), Value(2.4)}; call(G.one5_3247, undefined, t175701, uint32_t(5)); });
(void)({ Value t175703 = listed({Value(136.0), Value(85.0), Value(196.0), Value(78.0), Value(8.0), Value((-1.4)), Value(1.0)}); f4073(P14_76798, t175703, TX(35), made(SHAPE(1871), {Value(170.0), Value(42.0), Value(0.95)})); });
(void)({ const Value t175704 = P14_76798; ({ const Value t175705[] = {({ const Value t175706[] = {Value(100.0), Value(62.0), Value(133.0), Value(80.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan_3206, undefined, t175706, uint32_t(7)); }), Value(100.0), Value(133.0), listed({listed({Value(0.0), TX(1368), Value(0.1)}), listed({Value(0.5), TX(1368), Value(0.4)}), listed({Value(1.0), TX(1368), Value(0.1)})})}; invoke(t175704, NM(362), SITE(116021), t175705, uint32_t(4)); }); });
(void)({ const Value t175707[] = {P14_76798, Value(90.0)}; call(G.vanface_3257, undefined, t175707, uint32_t(2)); });
(void)({ const Value t175708[] = {P14_76798, ({ const Value t175709[] = {Value(76.0), Value(48.0), Value(96.0), Value(53.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan_3206, undefined, t175709, uint32_t(7)); }), Value(76.0), Value(96.0)}; call(G.hole2_3229, undefined, t175708, uint32_t(4)); });
(void)({ const Value t175710[] = {P14_76798, Value(77.0), Value(96.0), Value(3.0), Value(47.0), Value(52.0), TX(2318), Value(0.8), Value(1.6)}; call(G.slats_3228, undefined, t175710, uint32_t(9)); });
(void)({ const Value t175711[] = {P14_76798, Value(38.0), Value(70.0), TX(2304), Value(97.0), Value(88.0), Value(1.0)}; call(G.bump2_5876, undefined, t175711, uint32_t(7)); });
(void)({ const Value t175712[] = {P14_76798, Value(56.0), TX(1712)}; call(G.plate3_5877, undefined, t175712, uint32_t(3)); });
(void)({ const Value t175713 = P14_76798; ({ const Value t175714[] = {({ const Value t175715[] = {Value(100.0), Value(280.0), Value(106.0), Value(284.0), Value(1.0)}; call(G.bx_3204, undefined, t175715, uint32_t(5)); }), TX(1437)}; invoke(t175713, NM(343), SITE(116022), t175714, uint32_t(2)); }); });
return undefined;
}
// nose 105562
Value w12882(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76931 = c[0]; 
Value v_76932 = listed({Value(150.0), Value(116.0), Value(290.0), Value(108.0), Value(12.0), Value(0.0), Value(2.0)});
(void)f4073(P14_76931, v_76932, TX(32), made(SHAPE(598), {Value(200.0), Value(66.0), Value(1.2), Value(0.0), Value(2.6)}));
(void)({ const Value t176652 = P14_76931; ({ const Value t176653[] = {TX(8152), Value(3.0), TX(1435), Value(1.0)}; invoke(t176652, NM(330), SITE(116280), t176653, uint32_t(4)); }); });
(void)({ const Value t176654[] = {P14_76931, Value(154.0), Value(108.0)}; call(G.wipe2_3221, undefined, t176654, uint32_t(3)); });
(void)({ const Value t176655 = P14_76931; ({ const Value t176656[] = {({ const Value t176657[] = {Value((-52.0)), Value(298.0), Value(52.0), Value(318.0), Value(3.0)}; call(G.bx_3204, undefined, t176657, uint32_t(5)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t176655, NM(101), SITE(116281), t176656, uint32_t(2)); }); });
(void)({ const Value t176658 = P14_76931; ({ const Value t176659[] = {({ const Value t176660[] = {Value((-52.0)), Value(298.0), Value(52.0), Value(318.0), Value(3.0)}; call(G.bx_3204, undefined, t176660, uint32_t(5)); }), Value(0.8), TX(2318), Value(0.6)}; invoke(t176658, NM(330), SITE(116282), t176659, uint32_t(4)); }); });
Value d_76933 = ({ const Value t176661[] = {Value((-54.0)), Value(82.0), Value(54.0), Value(106.0), Value(3.0)}; call(G.bx_3204, undefined, t176661, uint32_t(5)); });
(void)({ const Value t176662[] = {P14_76931, d_76933, Value(82.0), Value(106.0)}; call(G.hole2_3229, undefined, t176662, uint32_t(4)); });
(void)({ const Value t176663[] = {P14_76931, Value(83.0), Value(105.0), Value(4.0), Value(52.0), Value(52.0), TX(2336), Value(0.6), Value(1.4)}; call(G.slats_3228, undefined, t176663, uint32_t(9)); });
for (Walk t176664(listed({Value(72.0), Value(94.0)})); t176664.next();) { Value x_76934 = t176664.now();
(void)({ const Value t176665 = P14_76931; ({ const Value t176666[] = {TX(318), ({ const Value t176667[] = {Value((num(x_76934) - 9.0)), Value(84.0), add(x_76934, Value(9.0)), Value(102.0), Value(2.0)}; call(G.bx_3204, undefined, t176667, uint32_t(5)); }), listed({Value(170.0), Value(182.0), Value(188.0)})}; invoke(t176665, NM(383), SITE(116283), t176666, uint32_t(3)); }); });
(void)({ const Value t176668 = P14_76931; ({ const Value t176669[] = {({ const Value t176670[] = {Value((num(x_76934) - 9.0)), Value(84.0), add(x_76934, Value(9.0)), Value(102.0), Value(2.0)}; call(G.bx_3204, undefined, t176670, uint32_t(5)); }), Value(1.4), TX(2304), Value(1.0)}; invoke(t176668, NM(1710), SITE(116284), t176669, uint32_t(4)); }); });
}
(void)({ const Value t176671 = P14_76931; ({ const Value t176672[] = {TX(1738), ({ const Value t176673[] = {Value(106.0), Value(84.0), Value(118.0), Value(102.0), Value(2.0)}; call(G.bx_3204, undefined, t176673, uint32_t(5)); })}; invoke(t176671, NM(383), SITE(116285), t176672, uint32_t(2)); }); });
(void)({ const Value t176674[] = {P14_76931, Value(54.0), Value(78.0), TX(2304), Value(126.0), Value(116.0), Value(1.0)}; call(G.bump2_5876, undefined, t176674, uint32_t(7)); });
(void)({ const Value t176675[] = {P14_76931, Value(66.0), TX(1712)}; call(G.plate3_5877, undefined, t176675, uint32_t(3)); });
(void)({ const Value t176676 = P14_76931; ({ const Value t176677[] = {({ const Value t176678[] = {Value(100.0), Value(318.0), Value(108.0), Value(322.0), Value(1.0)}; call(G.bx_3204, undefined, t176678, uint32_t(5)); }), TX(1437)}; invoke(t176676, NM(343), SITE(116286), t176677, uint32_t(2)); }); });
return undefined;
}
// first 105689
Value w12895(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76949 = c[0]; 
(void)({ const Value t176813 = P14_76949; ({ const Value t176814[] = {({ const Value t176815[] = {Value(294.0), Value(62.0), Value(313.0), Value(58.0), Value(4.0), Value(0.0), Value(1.5)}; call(G.pan_3206, undefined, t176815, uint32_t(7)); }), listed({Value(54.0), Value(78.0), Value(66.0)})}; invoke(t176813, NM(101), SITE(116324), t176814, uint32_t(2)); }); });
(void)({ const Value t176816 = P14_76949; ({ const Value t176817[] = {({ const Value t176818[] = {Value(294.0), Value(62.0), Value(313.0), Value(58.0), Value(4.0), Value(0.0), Value(1.5)}; call(G.pan_3206, undefined, t176818, uint32_t(7)); }), Value(294.0), Value(316.0), listed({listed({Value(0.0), TX(1435), Value(0.4)}), listed({Value(1.0), TX(1578), Value(0.2)})})}; invoke(t176816, NM(362), SITE(116325), t176817, uint32_t(4)); }); });
for (Walk t176819(listed({Value((-42.0)), Value((-14.0)), Value(14.0), Value(42.0)})); t176819.next();) { Value x_76950 = t176819.now();
{
(void)({ const Value t176820 = P14_76949; ({ const Value t176821[] = {({ const Value t176822[] = {Value((num(x_76950) - 11.0)), Value(301.0), add(x_76950, Value(11.0)), Value(309.0), Value(2.0)}; call(G.bx_3204, undefined, t176822, uint32_t(5)); }), listed({Value(40.0), Value(50.0), Value(54.0)})}; invoke(t176820, NM(101), SITE(116326), t176821, uint32_t(2)); }); });
(void)({ const Value t176823 = P14_76949; ({ const Value t176824[] = {({ const Value t176825[] = {Value((num(x_76950) - 11.0)), Value(301.0), add(x_76950, Value(11.0)), Value(309.0), Value(2.0)}; call(G.bx_3204, undefined, t176825, uint32_t(5)); }), Value(0.8), TX(2349), Value(0.8)}; invoke(t176823, NM(330), SITE(116327), t176824, uint32_t(4)); }); });
}
}
return undefined;
}
// nose 107008
Value w12997(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77189 = c[0]; 
(void)({ const Value t178012 = P14_77189; ({ const Value t178013[] = {({ const Value t178014[] = {Value((-127.5)), Value(128.0), Value(127.5), Value(405.0)}; call(G.bx_3204, undefined, t178014, uint32_t(4)); }), TX(1435), Value(0.3)}; invoke(t178012, NM(101), SITE(116681), t178013, uint32_t(3)); }); });
(void)f4089(P14_77189, made(SHAPE(1890), {Value(124.0), Value(42.0), Value(386.0), TX(32), TX(2349), listed({Value(220.0), Value(110.0), Value(326.0), Value(106.0), Value(9.0), Value((-1.4)), Value(1.4)}), Value(274.0), listed({Value(120.0), Value(196.0), Value(74.0), Value(84.0), Value(6.0)}), TX(2318), listed({Value(42.0), Value(106.0), TX(2318)}), ({ const Value t178015[] = {Value(70.0), Value(116.0), Value(66.0), Value(90.0), Value(3.0)}; call(G.pair2_3289, undefined, t178015, uint32_t(5)); }), Value(1.0)}));
for (Walk t178016(listed({Value(30.0), Value(60.0), Value(90.0)})); t178016.next();) { Value x_77190 = t178016.now();
(void)({ const Value t178017 = P14_77189; ({ const Value t178018[] = {({ const Value t178019[] = {Value((num(x_77190) - 5.0)), Value(374.0), add(x_77190, Value(5.0)), Value(378.0), Value(1.4)}; call(G.bx_3204, undefined, t178019, uint32_t(5)); }), TX(1437)}; invoke(t178017, NM(343), SITE(116682), t178018, uint32_t(2)); }); });
}
return undefined;
}
// first 108296
Value w13085(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77445 = c[0]; 
(void)({ const Value t179629[] = {P14_77445, Value(92.0), Value(50.0), Value(34.0)}; call(G.wire_3319, undefined, t179629, uint32_t(4)); });
Value d_77446 = ({ const Value t179630[] = {Value((-44.0)), Value(298.0), Value(44.0), Value(326.0), Value(8.0)}; call(G.bx_3204, undefined, t179630, uint32_t(5)); });
(void)({ const Value t179631 = P14_77445; ({ const Value t179632[] = {d_77446, TX(2318)}; invoke(t179631, NM(101), SITE(117219), t179632, uint32_t(2)); }); });
(void)({ const Value t179633 = P14_77445; ({ const Value t179634[] = {d_77446, Value(298.0), Value(326.0), listed({listed({Value(0.0), TX(1435), Value(0.5)}), listed({Value(1.0), TX(1578), Value(0.2)})})}; invoke(t179633, NM(362), SITE(117220), t179634, uint32_t(4)); }); });
(void)({ const Value t179635 = P14_77445; ({ const Value t179636[] = {d_77446, Value(0.6), TX(1435), Value(0.7)}; invoke(t179635, NM(330), SITE(117221), t179636, uint32_t(4)); }); });
(void)({ const Value t179637 = P14_77445; ({ const Value t179638[] = {({ const Value t179639[] = {Value(66.0), Value(292.0), Value(69.0), Value(322.0)}; call(G.bx_3204, undefined, t179639, uint32_t(4)); }), TX(2336)}; invoke(t179637, NM(343), SITE(117222), t179638, uint32_t(2)); }); });
(void)({ const Value t179640 = P14_77445; ({ const Value t179641[] = {({ const Value t179642[] = {Value(67.5), Value(322.0), Value(4.0)}; call(G.ov_3205, undefined, t179642, uint32_t(3)); }), TX(22), Value(0.9)}; invoke(t179640, NM(343), SITE(117223), t179641, uint32_t(3)); }); });
return undefined;
}
// nose 108597
Value w13112(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77501 = c[0]; 
(void)({ const Value t179994[] = {P14_77501, Value((-130.0)), Value(128.0), Value(130.0), Value(160.0)}; call(G.dust_3326, undefined, t179994, uint32_t(5)); });
(void)({ const Value t179995[] = {P14_77501, ({ const Value t179996[] = {Value((-124.0)), Value(134.0), Value(124.0), Value(172.0)}; call(G.bx_3204, undefined, t179996, uint32_t(4)); }), Value(function(w13113, "", 0, {P14_77501}, 2))}; call(G.inside7_3211, undefined, t179995, uint32_t(3)); });
(void)({ const Value t179997[] = {P14_77501, TX(318), ({ const Value t179998[] = {Value(84.0), Value(148.0), Value(118.0), Value(160.0), Value(3.0)}; call(G.bx_3204, undefined, t179998, uint32_t(5)); })}; call(G.strip2_3321, undefined, t179997, uint32_t(3)); });
(void)({ const Value t179999[] = {P14_77501, TX(1738), ({ const Value t180000[] = {Value(84.0), Value(162.0), Value(98.0), Value(169.0), Value(2.0)}; call(G.bx_3204, undefined, t180000, uint32_t(5)); })}; call(G.strip2_3321, undefined, t179999, uint32_t(3)); });
return undefined;
}
// bonnet 112494
Value w13294(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78494 = c[0]; 
Value b_78495 = ({ const Value t187850[] = {TX(9876)}; call(G.shut_3360, undefined, t187850, uint32_t(1)); });
(void)({ const Value t187851 = P14_78494; ({ const Value t187852[] = {b_78495, Value((-32.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1427)}), listed({Value(0.6), TX(1457)}), listed({Value(1.0), TX(1368)})})}; invoke(t187851, NM(362), SITE(119982), t187852, uint32_t(4)); }); });
(void)({ const Value t187853 = P14_78494; ({ const Value t187854[] = {({ const Value t187855[] = {TX(9877)}; call(G.run4_3361, undefined, t187855, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.7)}; invoke(t187853, NM(330), SITE(119983), t187854, uint32_t(4)); }); });
(void)({ const Value t187856 = P14_78494; ({ const Value t187857[] = {({ const Value t187858[] = {TX(9878)}; call(G.run4_3361, undefined, t187858, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.5)}; invoke(t187856, NM(330), SITE(119984), t187857, uint32_t(4)); }); });
(void)({ const Value t187859 = P14_78494; ({ const Value t187860[] = {({ const Value t187861[] = {TX(9879)}; call(G.run4_3361, undefined, t187861, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.5)}; invoke(t187859, NM(330), SITE(119985), t187860, uint32_t(4)); }); });
return undefined;
}
// hull5 114986
Value w13397(const Call& c) { Globals& G = *now_; (void)c;     Value p_79077 = c[0]; 
Value e_79078 = element(p_79077, (num(lengthOf(p_79077, SITE(121609))) - 1.0)); Value all6_79079 = ({ Arr* t192185 = array(2); spread(t192185, p_79077); spread(t192185, ({ const Value t192189 = ({ const Value t192188 = ({ const Value t192186 = p_79077; ({ const Value t192187[] = {Value(0.0), Value((-1.0))}; invoke(t192186, NM(358), SITE(121610), t192187, uint32_t(2)); }); }); invoke(t192188, NM(160), SITE(121611), nullptr, uint32_t(0)); }); ({ const Value t192190[] = {Value(function(w13398, "", 1, {}, 2))}; invoke(t192189, NM(41), SITE(121612), t192190, uint32_t(1)); }); })); Value{t192185}; });
if ((std::fabs(num(element(e_79078, 0.0))) > 0.01)) {
(void)({ const Value t192191 = all6_79079; ({ const Value t192192[] = {lengthOf(p_79077, SITE(121613)), Value(0.0), listed({Value((-num(element(e_79078, 0.0)))), element(e_79078, 1.0), element(e_79078, 2.0)})}; invoke(t192191, NM(87), SITE(121614), t192192, uint32_t(3)); }); });
}
Value s2_79080 = element(p_79077, 0.0);
return glue({TX(2295), element(s2_79080, 0.0), TX(25), element(s2_79080, 1.0), ({ const Value t192193[] = {all6_79079}; call(G.seg_3441, undefined, t192193, uint32_t(1)); }), TX(3404)});
}
// draw 120581
Value w13638(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80665 = c[0]; Value L2_80666 = c[1]; Value X_80667 = c[2]; 
const Value t202344 = listOf(({ const Value t202343[] = {P14_80665, L2_80666, X_80667, made(SHAPE(1903), {Value(0.5), Value(0.44), Value(18.0), Value(16.0), Value(7.0)})}; call(G.gap2_3525, undefined, t202343, uint32_t(4)); })); Value x_80668 = element(t202344, 0.0); Value y_80669 = element(t202344, 1.0);
(void)({ const Value t202345[] = {P14_80665, ({ const Value t202346[] = {Value((num(x_80668) * 0.8)), Value(0.0), Value((num(x_80668) * 0.3)), y_80669, Value(3.0)}; call(G.between4_3535, undefined, t202346, uint32_t(5)); }), Value(0.0), y_80669, Value(0.1)}; call(G.raise_3528, undefined, t202345, uint32_t(5)); });
(void)({ const Value t202347[] = {P14_80665, ({ const Value t202348[] = {Value((num(x_80668) * 0.8)), Value(0.0), Value((num(x_80668) * 0.3)), y_80669, Value(3.0)}; call(G.two5_3533, undefined, t202348, uint32_t(5)); }), Value(0.5), Value(1.4)}; call(G.fold_3527, undefined, t202347, uint32_t(4)); });
(void)({ const Value t202349[] = {P14_80665, ({ const Value t202350[] = {Value((num(x_80668) * 1.55)), Value(0.0), Value((num(x_80668) * 1.62)), y_80669, Value(4.0)}; call(G.two5_3533, undefined, t202350, uint32_t(5)); }), Value(0.36), Value(1.8)}; call(G.fold_3527, undefined, t202349, uint32_t(4)); });
(void)({ const Value t202351[] = {P14_80665, Value((num(x_80668) * 1.62)), Value((num(x_80668) * 1.7)), Value(0.0), add(L2_80666, Value(20.0)), Value(6.0), Value(28.0), made(SHAPE(1900), {Value(4.0)})}; call(G.wing_3523, undefined, t202351, uint32_t(8)); });
(void)({ const Value t202352 = P14_80665; ({ const Value t202353[] = {glue({TX(2295), ({ const Value t202354[] = {Value((num(x_80668) * 0.3))}; call(G.N5_3521, undefined, t202354, uint32_t(1)); }), TX(25), ({ const Value t202355[] = {add(y_80669, Value(10.0))}; call(G.N5_3521, undefined, t202355, uint32_t(1)); }), TX(2296), ({ const Value t202356[] = {Value((num(x_80668) * 0.95))}; call(G.N5_3521, undefined, t202356, uint32_t(1)); }), TX(25), ({ const Value t202357[] = {add(y_80669, Value(4.0))}; call(G.N5_3521, undefined, t202357, uint32_t(1)); }), TX(2296), ({ const Value t202358[] = {Value((num(x_80668) * 0.88))}; call(G.N5_3521, undefined, t202358, uint32_t(1)); }), TX(25), ({ const Value t202359[] = {add(y_80669, Value(8.0))}; call(G.N5_3521, undefined, t202359, uint32_t(1)); }), TX(2296), ({ const Value t202360[] = {Value((num(x_80668) * 0.34))}; call(G.N5_3521, undefined, t202360, uint32_t(1)); }), TX(25), ({ const Value t202361[] = {add(y_80669, Value(13.0))}; call(G.N5_3521, undefined, t202361, uint32_t(1)); }), TX(2297)}), TX(1435), Value(0.85)}; invoke(t202352, NM(343), SITE(125295), t202353, uint32_t(3)); }); });
return undefined;
}
// hex6 120902
Value w13671(const Call& c) { (void)c;     Value s2_80853 = c[0]; 
return ({ const Value t202819 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t202820[] = {Value(function(w13672, "", 1, {s2_80853}, 2))}; invoke(t202819, NM(41), SITE(125352), t202820, uint32_t(1)); }); });
}
// function 121112
Value w13697(const Call& c) { (void)c;     Value o_80933 = c[0]; 
return made(SHAPE(1923), {get(get(o_80933, NM(302), SITE(125660)), NM(283), SITE(125661)), get(o_80933, NM(702), SITE(125662))});
}
// use 121484
Value w13731(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value gl_81061 = c.fn->held_()[0]; const Value box10_81056 = c.fn->held_()[1]; const Value S37_81062 = c.fn->held_()[2];  Value kind3_81071 = c[0]; Value more7_81072 = c[1]; 
return ({ const Value t203658 = gl_81061; ({ const Value t203659[] = {kind3_81071, ({ Obj* t203660 = object(5); t203660->put(NM(259), box10_81056); t203660->put(NM(1068), S37_81062); t203660->put(NM(283), Value(0.0)); t203660->put(NM(565), get(self, NM(565), SITE(126247))); copyInto(t203660, more7_81072); Value{t203660}; })}; invoke(t203658, NM(699), SITE(126248), t203659, uint32_t(2)); }); });
}
// function 123245
Value w13920(const Call& c) { (void)c;   const Value dial_82091 = c.fn->held_()[0]; Box* best2_82099 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_82094 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value c3_82100 = c[0]; Value j_82101 = c[1]; 
double d_82102 = ({ double t206263 = ({ Value t206261 = get(c3_82100, NM(0), SITE(128609)); (num(t206261) - num(element(dial_82091, 0.0))); }); Jhypot(t206263, ({ Value t206262 = get(c3_82100, NM(33), SITE(128610)); (num(t206262) - num(element(dial_82091, 1.0))); })); });
if (truthy(({ const Value t206267 = ({ const Value t206265 = ({ const Value t206264 = get(c3_82100, NM(1852), SITE(128611)); truthy(t206264) ? t206264 : Value((equal(get(c3_82100, NM(88), SITE(128612)), TX(12706)) && less(get(c3_82100, NM(32), SITE(128613)), Value(9.0), 1))); }); !truthy(t206265) ? t206265 : Value(less(Value(d_82102), best2_82099->v, 0)); }); !truthy(t206267) ? t206267 : Value(less(Value(d_82102), ({ const Value t206266 = get(c3_82100, NM(313), SITE(128614)); truthy(t206266) ? t206266 : Value((num(get(c3_82100, NM(32), SITE(128615))) / 2.0)); }), 0)); }))) {
{
(void)(best2_82099->v = Value(d_82102));
(void)(n3_82094->v = j_82101);
}
}
return undefined;
}
// door 125260
Value w14095(const Call& c) { Globals& G = *now_; (void)c;     Value D9_82905 = c[0]; 
Value I2_82906 = TX(12977);
(void)({ const Value t209065 = D9_82905; ({ const Value t209066[] = {I2_82906, listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t209065, NM(101), SITE(130349), t209066, uint32_t(2)); }); });
(void)({ const Value t209067 = D9_82905; ({ const Value t209068[] = {I2_82906, Value(0.5), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.6)}; invoke(t209067, NM(450), SITE(130350), t209068, uint32_t(4)); }); });
(void)({ const Value t209069 = D9_82905; ({ const Value t209070[] = {({ const Value t209071 = D9_82905; ({ const Value t209072[] = {Value(12.0), Value(14.0), Value(26.0), Value(21.0), Value(3.0)}; invoke(t209071, NM(259), SITE(130351), t209072, uint32_t(5)); }); }), TX(1435)}; invoke(t209069, NM(101), SITE(130352), t209070, uint32_t(2)); }); });
(void)({ const Value t209073 = D9_82905; ({ const Value t209074[] = {({ const Value t209075 = D9_82905; ({ const Value t209076[] = {Value(14.0), Value(15.6), Value(24.0), Value(18.6), Value(1.2)}; invoke(t209075, NM(259), SITE(130353), t209076, uint32_t(5)); }); }), TX(2336), Value(0.85), Value(1.0)}; invoke(t209073, NM(101), SITE(130354), t209074, uint32_t(4)); }); });
(void)({ const Value t209077 = D9_82905; ({ const Value t209078[] = {TX(12978), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(1.0), Value(4.0)}; invoke(t209077, NM(101), SITE(130355), t209078, uint32_t(4)); }); });
for (Walk t209079(listed({Value(34.0), Value(40.0), Value(46.0)})); t209079.next();) { Value b_82907 = t209079.now();
(void)({ const Value t209080 = D9_82905; ({ const Value t209081[] = {({ const Value t209082 = D9_82905; ({ const Value t209083[] = {b_82907, Value(31.4), add(b_82907, Value(4.0)), Value(33.4), Value(0.5)}; invoke(t209082, NM(259), SITE(130356), t209083, uint32_t(5)); }); }), listed({Value(62.0), Value(66.0), Value(69.0)}), Value(1.0), Value(4.0)}; invoke(t209080, NM(101), SITE(130357), t209081, uint32_t(4)); }); });
}
(void)({ const Value t209084 = D9_82905; ({ const Value t209085[] = {TX(12979), Value(0.4), TX(1435), Value(0.7)}; invoke(t209084, NM(330), SITE(130358), t209085, uint32_t(4)); }); });
(void)({ const Value t209086[] = {D9_82905, Value(6.0), Value(48.0), Value(6.0)}; call(G.speaker4_3655, undefined, t209086, uint32_t(4)); });
return undefined;
}
// aero 127088
Value w14355(const Call& c) { (void)c;     Value p_83573 = c[0]; Value G14_83574 = c[1]; Value t210895 = c[2]; if (t210895.undef()) t210895 = Value(0.0); Value pitch_83575 = t210895; Value t210896 = c[3]; if (t210896.undef()) t210896 = Value(0.0); Value j_83576 = t210896; Value t210897 = c[4]; if (t210897.undef()) t210897 = Value(object()); Value o_83577 = t210897; 
return ({ const Value t210898 = p_83573; ({ const Value t210899[] = {Value(0.0), get(G14_83574, NM(313), SITE(131569)), Value(function(w14356, "", 1, {G14_83574, j_83576, o_83577}, 2)), pitch_83575}; invoke(t210898, NM(546), SITE(131570), t210899, uint32_t(4)); }); });
}
// rider 130672
Value w14620(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_85304 = c[0]; Value q2_85305 = c[1]; Value lit6_85306 = c[2]; 
Value a2_85307 = ({ Value t215708; t215708 = ({ const Value t215709 = get(self, NM(623), SITE(135471)); if (t215709.none()) goto L215707; get(t215709, NM(1689), SITE(135472)); }); L215707: t215708; });
if (((!truthy(a2_85307) || !equal(get(get(self, NM(127), SITE(135473)), NM(9), SITE(135474)), TX(1239))) || !truthy(get(get(self, NM(623), SITE(135475)), NM(2003), SITE(135476))))) {
return undefined;
}
double m3_85308 = 88.0; double W6_85309 = 192.0; double H5_85310 = 224.0; Value h4_85311 = get(({ const Value t215710 = get(A3_85304, NM(1413), SITE(135477)); ({ const Value t215711[] = {({ Value t215712 = get(q2_85305, NM(6), SITE(135478)); add(t215712, get(a2_85307, NM(0), SITE(135479))); }), Value(object())}; invoke(t215710, NM(6), SITE(135480), t215711, uint32_t(2)); }); }), NM(80), SITE(135481)); double turn4_85312 = ({ Value t215713 = add(Value(((-M_PI) / 2.0)), h4_85311); (num(t215713) - num(get(A3_85304, NM(828), SITE(135482)))); });
(void)({ const Value t215714 = self; ({ const Value t215715[] = {A3_85304, TX(684), Value(W6_85309), Value(H5_85310), Value(m3_85308), Value(function(w14621, "", 1, {a2_85307, Value(turn4_85312), Value(W6_85309), Value(H5_85310), Value(m3_85308)}, 2)), ({ const Value t215716 = self; ({ const Value t215717[] = {A3_85304, q2_85305, Value(({ Value t215719 = get(a2_85307, NM(0), SITE(135483)); Jmin(num(t215719), num(({ const Value t215718 = self; invoke(t215718, NM(921), SITE(135484), nullptr, uint32_t(0)); }))); })), Value((num(get(get(self, NM(702), SITE(135485)), NM(301), SITE(135486))) * 0.5)), Value(((-10.0) / m3_85308))}; invoke(t215716, NM(6), SITE(135487), t215717, uint32_t(5)); }); }), ({ const Value t215720 = lit6_85306; ({ const Value t215721[] = {Value(function(w14622, "", 1, {}, 2))}; invoke(t215720, NM(41), SITE(135488), t215721, uint32_t(1)); }); })}; invoke(t215714, NM(1599), SITE(135489), t215715, uint32_t(8)); }); });
return undefined;
}
// draw 130918
Value w14641(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_85342 = c[0]; Value box10_85343 = c[1]; Value st4_85344 = c[2]; Value q2_85345 = c[3]; Value flat9_85346 = c[4]; 
Value r_85347 = (truthy(({ const bool t215825 = less(get(self, NM(88), SITE(135614)), Value(1.0), 3); !t215825 ? Value(t215825) : ({ const Value t215824 = self; invoke(t215824, NM(1384), SITE(135615), nullptr, uint32_t(0)); }); })) ? ({ const Value t215822 = self; ({ const Value t215823[] = {x_85342, box10_85343, st4_85344, q2_85345}; invoke(t215822, NM(513), SITE(135613), t215823, uint32_t(4)); }); }) : null);
if (truthy(r_85347)) {
return r_85347;
}
Value f3_85348 = call(flat9_85346, undefined, nullptr, uint32_t(0));
(void)({ const Value t215826 = self; ({ const Value t215827[] = {x_85342, box10_85343, st4_85344, q2_85345}; invoke(t215826, NM(513), SITE(135616), t215827, uint32_t(4)); }); });
return f3_85348;
}
// function 130996
Value w14648(const Call& c) { (void)c;   const Value h4_85395 = c.fn->held_()[0];  Value n3_85397 = c[0]; 
return ({ const Value t216086[] = {({ const Value t216087 = h4_85395; ({ const Value t216088[] = {n3_85397, add(n3_85397, Value(2.0))}; invoke(t216087, NM(358), SITE(135915), t216088, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1083), SITE(135914)), undefined, t216086, uint32_t(2)); });
}
// function 131488
Value w14694(const Call& c) { (void)c;     Value c2_85634 = c[0]; 
return Value(equal(get(get(c2_85634, NM(1183), SITE(136676)), NM(3287), SITE(136677)), Value(12.0)));
}
// crossing 132086
Value w14785(const Call& c) { (void)c;     Value g_85851 = c[0]; Value finish2_85852 = c[1]; 
{ double k_85853 = 1.0;
for (; ({ double t217473 = k_85853; less(Value(t217473), lengthOf(g_85851, SITE(137402)), 0); }); (k_85853 = (k_85853 + 1.0))) {
if (less(element(g_85851, k_85853), finish2_85852, 3)) {
return Value((({ double t217476 = (k_85853 - 1.0); (t217476 + ({ double t217475 = (num(finish2_85852) - num(element(g_85851, (k_85853 - 1.0)))); (t217475 / ({ Value t217474 = element(g_85851, k_85853); (num(t217474) - num(element(g_85851, (k_85853 - 1.0)))); })); })); }) / 10.0));
}
} }
return null;
}
// stalled 132449
Value w14807(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value p_85891 = get(self, NM(2884), SITE(137652)); Value W6_85892 = get(self, NM(1019), SITE(137653)); Value n3_85893 = get(self, NM(916), SITE(137654));
({ const Value t217760 = p_85891; const Value t217762 = get(t217760, NM(1667), SITE(137655)); const double t217763 = (num(t217762) + 1.0); set(t217760, NM(1667), Value(t217763), SITE(137656)); t217763; });
(void)({ const double t217764 = 0.0; set(self, NM(3332), Value(t217764), SITE(137657)); t217764; });
Value c2_85894 = get(p_85891, NM(1667), SITE(137658));
if (less(c2_85894, Value(1.0), 1)) {
(void)({ const Value t217765 = self; ({ const Value t217766[] = {Value(0.15), Value(1.0), TX(13468), made(SHAPE(2064), {Value(1.2)})}; invoke(t217765, NM(3345), SITE(137659), t217766, uint32_t(4)); }); });
}
if (equal(c2_85894, Value(1.0))) {
(void)({ const Value t217767 = self; ({ const Value t217768[] = {Value(0.55), Value(1.0), listed({TX(13460), TX(13464), TX(13465)}), made(SHAPE(2062), {Value(0.15)})}; invoke(t217767, NM(3345), SITE(137660), t217768, uint32_t(4)); }); });
} else {
if (equal(c2_85894, Value(2.0))) {
(void)({ const Value t217769 = self; ({ const Value t217770[] = {Value(0.85), Value(1.0), TX(742), made(SHAPE(2062), {Value(0.3)})}; invoke(t217769, NM(3345), SITE(137661), t217770, uint32_t(4)); }); });
} else {
if ((equal(c2_85894, Value(3.0)) || (Jmod(num(c2_85894), 4.0) == 3.0))) {
{
(void)({ const Value t217771 = self; ({ const Value t217772[] = {Value(2.0), TX(742), made(SHAPE(2062), {Value(0.8)})}; invoke(t217771, NM(2576), SITE(137662), t217772, uint32_t(3)); }); });
(void)({ const Value t217773 = self; ({ const Value t217774[] = {W6_85892, Value(1.0), listed({TX(13459), TX(452), TX(1233)}), made(SHAPE(2064), {Value(1.8)})}; invoke(t217773, NM(3345), SITE(137663), t217774, uint32_t(4)); }); });
}
} else {
if ((Jmod(num(c2_85894), 4.0) == 0.0)) {
(void)({ const Value t217775 = self; ({ const Value t217776[] = {Value(0.8), Value(1.0), (less(W6_85892, Value(0.5), 1) ? listed({TX(13470), TX(985)}) : TX(985)), made(SHAPE(2067), {Value(0.4), Value(0.6)})}; invoke(t217775, NM(3345), SITE(137664), t217776, uint32_t(4)); }); });
} else {
(void)({ const Value t217777 = self; ({ const Value t217778[] = {Value(0.5), Value(1.0), (less(W6_85892, Value(0.6), 1) ? listed({TX(13466), TX(742), TX(13464)}) : listed({TX(13464), TX(742)})), made(SHAPE(2062), {Value(0.3)})}; invoke(t217777, NM(3345), SITE(137665), t217778, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t217779 = get(self, NM(89), SITE(137666)); set(n3_85893, NM(3340), t217779, SITE(137667)); t217779; });
return undefined;
}
// function 133272
Value w14950(const Call& c) { Globals& G = *now_; (void)c;     Value e_86247 = c[0]; 
return Value((({ double t219442 = ({ Value t219439 = ({ const Value t219437[] = {e_86247, TX(13504), TX(7180), TX(6214), TX(13501)}; call(G.at9_3969, undefined, t219437, uint32_t(5)); }); (num(t219439) * num(({ Value t219438 = get(e_86247, NM(437), SITE(139085)); add(t219438, Value((0.5 * num(get(e_86247, NM(3414), SITE(139086)))))); }))); }); (t219442 * num(({ const Value t219440 = e_86247; ({ const Value t219441[] = {Value(75.0), Value(262.0)}; invoke(t219440, NM(510), SITE(139087), t219441, uint32_t(2)); }); }))); }) * 0.8));
}
// function 133299
Value w14976(const Call& c) { Globals& G = *now_; (void)c;     Value e_86273 = c[0]; 
return Value((({ double t219609 = ({ Value t219606 = ({ const Value t219603[] = {e_86273, TX(13508), TX(13509)}; call(G.at9_3969, undefined, t219603, uint32_t(3)); }); (num(t219606) * num(({ const Value t219604 = e_86273; ({ const Value t219605[] = {Value((-1.0)), Value(4.0)}; invoke(t219604, NM(493), SITE(139163), t219605, uint32_t(2)); }); }))); }); (t219609 * num((equal(get(e_86273, NM(491), SITE(139165)), TX(13509)) ? Value(0.7) : ({ const Value t219607 = e_86273; ({ const Value t219608[] = {Value(270.0), Value(110.0)}; invoke(t219607, NM(510), SITE(139164), t219608, uint32_t(2)); }); })))); }) * 0.9));
}
// function 133325
Value w15000(const Call& c) { (void)c;     Value e_86297 = c[0]; 
return Value((({ Value t219751 = ({ const Value t219746 = e_86297; ({ const Value t219747[] = {TX(13171), TX(320), TX(253)}; invoke(t219746, NM(6), SITE(139234), t219747, uint32_t(3)); }); }); (num(t219751) * num(({ Value t219750 = ({ const Value t219748 = e_86297; ({ const Value t219749[] = {Value((-3.0)), Value(2.0)}; invoke(t219748, NM(493), SITE(139235), t219749, uint32_t(2)); }); }); add(t219750, Value((0.08 * num(get(e_86297, NM(437), SITE(139236)))))); }))); }) * 0.8));
}
// function 133327
Value w15002(const Call& c) { (void)c;     Value e_86299 = c[0]; 
return Value((({ Value t219760 = ({ const Value t219756 = e_86299; ({ const Value t219757[] = {TX(13171), TX(214)}; invoke(t219756, NM(6), SITE(139238), t219757, uint32_t(2)); }); }); (num(t219760) * num(({ const Value t219758 = e_86299; ({ const Value t219759[] = {Value(0.0), Value(5.0)}; invoke(t219758, NM(493), SITE(139239), t219759, uint32_t(2)); }); }))); }) * 0.8));
}
// function 133549
Value w15159(const Call& c) { (void)c;     Value e_86464 = c[0]; 
return Value(({ double t220775 = ({ double t220774 = ({ Value t220771 = ({ const Value t220769 = e_86464; ({ const Value t220770[] = {TX(13493), TX(329)}; invoke(t220769, NM(6), SITE(139716), t220770, uint32_t(2)); }); }); (num(t220771) * (equal(get(e_86464, NM(491), SITE(139717)), TX(13501)) ? 0.4 : 1.0)); }); (t220774 * num(({ const Value t220772 = e_86464; ({ const Value t220773[] = {Value((-2.0)), Value(3.0)}; invoke(t220772, NM(493), SITE(139718), t220773, uint32_t(2)); }); }))); }); (t220775 * (truthy(get(e_86464, NM(2763), SITE(139719))) ? 0.4 : 1.2)); }));
}
// function 133592
Value w15199(const Call& c) { (void)c;     Value e_86504 = c[0]; 
return Value(({ double t221028 = ({ Value t221027 = ({ const Value t221023 = e_86504; ({ const Value t221024[] = {TX(7569), TX(320), TX(253), TX(13171), TX(214)}; invoke(t221023, NM(6), SITE(139857), t221024, uint32_t(5)); }); }); (num(t221027) * num(({ const Value t221025 = e_86504; ({ const Value t221026[] = {Value((-3.0)), Value(1.0)}; invoke(t221025, NM(493), SITE(139858), t221026, uint32_t(2)); }); }))); }); (t221028 * (truthy(get(e_86504, NM(2763), SITE(139859))) ? 0.5 : 1.4)); }));
}
// function 133639
Value w15247(const Call& c) { Globals& G = *now_; (void)c;     Value e_86552 = c[0]; 
return Value(({ double t221378 = ({ double t221375 = ({ Value t221373 = ({ const Value t221370 = e_86552; ({ const Value t221371[] = {Value(140.0), Value(300.0)}; invoke(t221370, NM(510), SITE(140048), t221371, uint32_t(2)); }); }); (num(t221373) * num(({ Value t221372 = get(e_86552, NM(437), SITE(140049)); add(t221372, Value((0.7 * num(get(e_86552, NM(3414), SITE(140050)))))); }))); }); (t221375 * num(({ const Value t221374[] = {get(e_86552, NM(294), SITE(140051)), Value(12.0), Value(18.0)}; call(G.up4_3989, undefined, t221374, uint32_t(3)); }))); }); (t221378 * num(({ const Value t221376 = e_86552; ({ const Value t221377[] = {TX(13493), TX(253), TX(329), TX(1711)}; invoke(t221376, NM(6), SITE(140052), t221377, uint32_t(4)); }); }))); }));
}
// old2 133997
Value w15310(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_86716 = c.fn->held_()[0];  Value k2_86736 = c[0]; 
return Value((num(t_86716) - num(({ const Value t222188 = ({ const Value t222186 = get(self, NM(2675), SITE(140762)); ({ const Value t222187[] = {k2_86736}; invoke(t222186, NM(325), SITE(140763), t222187, uint32_t(1)); }); }); !t222188.none() ? t222188 : Value((-1000000000.0)); }))));
}
// function 134237
Value w15340(const Call& c) { (void)c;     Value a2_86864 = c[0]; Value b_86865 = c[1]; 
return Value(({ double t222622 = ({ Value t222620 = element(b_86865, 2.0); (num(t222620) * Jpow(10.0, (num(element(b_86865, 1.0)) / 20.0))); }); (t222622 - ({ Value t222621 = element(a2_86864, 2.0); (num(t222621) * Jpow(10.0, (num(element(a2_86864, 1.0)) / 20.0))); })); }));
}
// function 134896
Value w15417(const Call& c) { (void)c;   const Value c2_87127 = c.fn->held_()[0]; const Value b_87128 = c.fn->held_()[1];  Value ok2_87129 = c[0]; Value no_87130 = c[1]; 
Value p_87131 = ({ const Value t223622 = c2_87127; ({ const Value t223623[] = {({ const Value t223624 = b_87128; ({ const Value t223625[] = {Value(0.0)}; invoke(t223624, NM(358), SITE(142127), t223625, uint32_t(1)); }); }), ok2_87129, no_87130}; invoke(t223622, NM(3396), SITE(142128), t223623, uint32_t(3)); }); });
(void)({ Value t223627; t223627 = ({ const Value t223628 = p_87131; if (t223628.none()) goto L223626; const Value t223629 = get(t223628, NM(1232), SITE(142129)); if (t223629.none()) goto L223626; ({ const Value t223630[] = {ok2_87129, no_87130}; call(t223629, t223628, t223630, uint32_t(2)); }); }); L223626: t223627; });
return undefined;
}
// function 136132
Value w15562(const Call& c) { (void)c;     Value a2_87692 = c[0]; 
return get(a2_87692, NM(2407), SITE(143841));
}
// fades 137517
Value w15661(const Call& c) { Globals& G = *now_; (void)c;     Value len_88401 = c[0]; Value wide3_88402 = c[1]; Value high4_88403 = c[2]; Value t227271 = c[3]; if (t227271.undef()) t227271 = Value(G.WALL5_4065); Value wall4_88404 = t227271; 
return Value((13.8 / ({ double t227275 = ({ double t227274 = ((({ double t227272 = G.C2_4064; (t227272 * (-std::log((1.0 - num(wall4_88404))))); }) * 2.0) / M_PI); (t227274 * ({ double t227273 = (1.0 / num(wide3_88402)); (t227273 + (1.0 / num(high4_88403))); })); }); (t227275 + (G.SPREAD_4066 * Jpow((M_PI / Jmax(20.0, num(len_88401))), 2.0))); })));
}
// go4 138076
Value f15714(Value a2_88553, Value b_88554, double T4_88555, Value dt_88545) { 
double d_88556 = (num(b_88554) - num(a2_88553));
return ((std::fabs(d_88556) < 0.001) ? b_88554 : add(a2_88553, Value((d_88556 * (1.0 - std::exp(((-num(dt_88545)) / T4_88555)))))));
}
// axis 138661
Value w15784(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_88828 = c[0]; Value name_88829 = c[1]; Value dt_88830 = c[2]; 
Value v_88831 = ({ const Value t228813 = self; ({ const Value t228814[] = {p_88828, element(get(self, NM(41), SITE(147284)), name_88829)}; invoke(t228813, NM(1574), SITE(147285), t228814, uint32_t(2)); }); });
if ((less(v_88831, Value(0.02), 1) && less(v_88831, Value(0.98), 0))) {
(void)({ const bool t228815 = false; put(get(self, NM(3569), SITE(147286)), name_88829, Value(t228815)); t228815; });
}
(void)(v_88831 = ({ const Value t228816[] = {Value(({ double t228818 = ({ Value t228817 = v_88831; (num(t228817) - num(get(self, NM(1993), SITE(147287)))); }); (t228818 / (1.0 - (num(get(self, NM(1993), SITE(147288))) * 1.6))); }))}; call(G.clamp26_4105, undefined, t228816, uint32_t(1)); }));
if (truthy(element(get(self, NM(3569), SITE(147289)), name_88829))) {
{
Value old2_88832 = ({ const Value t228819 = element(get(self, NM(321), SITE(147290)), name_88829); truthy(t228819) ? t228819 : Value(0.0); }); double on13_88833 = (less(v_88831, Value(0.3), 1) ? 1.0 : 0.0);
(void)(v_88831 = Value((less(Value(on13_88833), old2_88832, 1) ? Jmin(1.0, num(add(old2_88832, Value((num(dt_88830) / 0.16))))) : Jmax(on13_88833, (num(old2_88832) - (num(dt_88830) / 0.09))))));
return v_88831;
}
}
return ({ const Value t228822 = ({ Value t228821 = listed({Value(std::sqrt(num(v_88831))), v_88831, Value(({ Value t228820 = v_88831; (num(t228820) * num(v_88831)); }))}); element(t228821, get(self, NM(596), SITE(147291))); }); !t228822.none() ? t228822 : v_88831; });
}
// ready5 139858
Value w15890(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89068 = c[0]; Value car3_89069 = c[1]; 
return Value((((((({ Value t229342 = get(car3_89069, NM(901), SITE(147726)); less(t229342, ({ const Value t229341[] = {s2_89068}; call(G.stamp2_4217, undefined, t229341, uint32_t(1)); }), 2); }) && !truthy(get(car3_89069, NM(1804), SITE(147727)))) && less(get(car3_89069, NM(1780), SITE(147728)), Value(0.0), 1)) && less(get(car3_89069, NM(1800), SITE(147729)), Value(0.0), 1)) && less(get(car3_89069, NM(1808), SITE(147730)), Value(0.0), 1)) && less(get(car3_89069, NM(31), SITE(147731)), Value(25.0), 1)));
}
// stamp2 139860
Value w15892(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89071 = c[0]; 
return ({ double t229345 = ({ double t229344 = (num(get(s2_89071, NM(510), SITE(147733))) - 1.0); (t229344 * G.WEEKS_4118); }); add(Value(t229345), get(s2_89071, NM(1789), SITE(147734))); });
}
// function 139967
Value w15916(const Call& c) { (void)c;   const Value car3_89114 = c.fn->held_()[0];  Value l_89115 = c[0]; 
return Value(({ Value t229427 = ({ const Value t229426 = get(car3_89114, NM(1863), SITE(147780)); truthy(t229426) ? t229426 : Value(0.0); }); less(t229427, get(l_89115, NM(6), SITE(147781)), 3); }));
}
// function 139980
Value w15926(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_89127 = c.fn->held_()[0];  Value x_89128 = c[0]; 
return ({ const bool t229452 = (!truthy(get(x_89128, NM(1763), SITE(147796))) && !truthy(get(x_89128, NM(1784), SITE(147797)))); !t229452 ? Value(t229452) : ({ const Value t229451[] = {car3_89127, x_89128}; call(G.plain10_4245, undefined, t229451, uint32_t(2)); }); });
}
// clean 140295
Value w15944(const Call& c) { (void)c;     Value s2_89162 = c[0]; Value t229547 = c[1]; if (t229547.undef()) t229547 = Value(6.0); Value n3_89163 = t229547; 
return made(SHAPE(2232), {TX(2935), n3_89163, glue({n3_89163, TX(13825)}), Value(true)});
}
// title 140376
Value w16010(const Call& c) { (void)c;      
return TX(13870);
}
// function 140551
Value w16053(const Call& c) { Globals& G = *now_; (void)c;   const Value b_89273 = c.fn->held_()[0];  Value f3_89280 = c[0]; 
return Value((({ Value t229789 = get(element(G.FAULTS_4151, f3_89280), NM(639), SITE(148069)); (num(t229789) * num(({ const Value t229788 = element(b_89273, get(element(G.FAULTS_4151, f3_89280), NM(1694), SITE(148070))); truthy(t229788) ? t229788 : Value(0.0); }))); }) * 0.5));
}
// function 141131
Value w16109(const Call& c) { (void)c;     Value x_89459 = c[0]; 
return Value(!truthy(get(x_89459, NM(1784), SITE(148684))));
}
// riskOf 141296
Value w16143(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89532 = c[0]; Value car3_89533 = c[1]; 
return ({ const Value t230835[] = {Value(Jmax(250.0, ({ double t230836 = f4383(car3_89533); (t230836 * (0.1 + (0.05 * num(get(s2_89532, NM(1891), SITE(148863)))))); })))}; call(G.round52_4125, undefined, t230835, uint32_t(1)); });
}
// buildPrice 142104
Value w16164(const Call& c) { Globals& G = *now_; (void)c;     Value c2_89582 = c[0]; 
return ({ const Value t230918[] = {Value(({ double t230923 = ({ double t230921 = (num(get(({ Value t230919 = G.CARS3_4135; element(t230919, get(c2_89582, NM(302), SITE(148940))); }), NM(1805), SITE(148941))) * 0.18); (t230921 + (num(get(({ Value t230920 = G.CARS3_4135; element(t230920, get(c2_89582, NM(302), SITE(148942))); }), NM(259), SITE(148943))) * 0.1)); }); (t230923 + (num(get(({ Value t230922 = G.CARS3_4135; element(t230922, get(c2_89582, NM(302), SITE(148944))); }), NM(1879), SITE(148945))) * 0.25)); }))}; call(G.round52_4125, undefined, t230918, uint32_t(1)); });
}
// fits3 142305
Value f16191(Value x_89636, Value refs_89629, Value s2_89625) { 
return ({ const Value t231111 = get(get(x_89636, NM(659), SITE(149181)), NM(887), SITE(149182)); truthy(t231111) ? t231111 : ({ const Value t231109 = refs_89629; ({ const Value t231110[] = {Value(function(w16192, "", 1, {s2_89625, x_89636}, 2))}; invoke(t231109, NM(8), SITE(149183), t231110, uint32_t(1)); }); }); });
}
Value w16191(const Call& c) { (void)c; const Value refs_89629 = c.fn->held_()[0]; const Value s2_89625 = c.fn->held_()[1]; return Value(f16191(c[0], refs_89629, s2_89625)); }
// function 142377
Value w16219(const Call& c) { (void)c;   const Value id_89705 = c.fn->held_()[0];  Value c3_89715 = c[0]; 
return Value(({ Value t231497 = get(c3_89715, NM(1), SITE(149602)); equal(t231497, Value(num(id_89705))); }));
}
// function 142435
Value w16277(const Call& c) { Globals& G = *now_; (void)c;     Value x_89807 = c[0]; 
return get(element(G.GEAR_4219, x_89807), NM(18), SITE(150018));
}
// function 142450
Value w16287(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89824 = c.fn->held_()[0];  Value k_89827 = c[0]; 
return ({ const Value t231980 = ({ const Value t231977[] = {k_89827}; call(G.forNew_4207, undefined, t231977, uint32_t(1)); }); !truthy(t231980) ? t231980 : Value(({ Value t231979 = get(element(G.CARS3_4135, k_89827), NM(1838), SITE(150057)); less(t231979, ({ const Value t231978[] = {s2_89824}; call(G.tier_4264, undefined, t231978, uint32_t(1)); }), 2); })); });
}
// open 142508
Value w16327(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_89888 = c[0]; 
const Value t232202 = get(self, NM(3282), SITE(150314)); needObject(t232202); Value S37_89889 = get(t232202, NM(131), SITE(150315)); Value keepWear2_89890 = get(t232202, NM(3632), SITE(150316)); Value host4_89891 = get(t232202, NM(2052), SITE(150317));
(void)call(keepWear2_89890, undefined, nullptr, uint32_t(0));
(void)({ const Value t232203 = self; invoke(t232203, NM(1971), SITE(150318), nullptr, uint32_t(0)); });
(void)({ const Value t232204 = made(SHAPE(2311), {get(S37_89889, NM(302), SITE(150319)), get(S37_89889, NM(997), SITE(150320)), get(S37_89889, NM(1308), SITE(150321)), get(S37_89889, NM(2184), SITE(150322)), get(S37_89889, NM(537), SITE(150323)), get(S37_89889, NM(276), SITE(150324))}); set(self, NM(1352), t232204, SITE(150325)); t232204; });
(void)({ const Value t232206 = ({ Obj* t232205 = object(6); t232205->put(NM(3633), Value(0.0)); t232205->put(NM(1937), Value(0.0)); t232205->put(NM(1936), Value(0.0)); t232205->put(NM(1135), Value(0.0)); t232205->put(NM(304), Value(0.0)); copyInto(t232205, o_89888); Value{t232205}; }); set(S37_89889, NM(2158), t232206, SITE(150326)); t232206; });
(void)({ const Value t232207 = get(get(o_89888, NM(907), SITE(150327)), NM(302), SITE(150328)); set(S37_89889, NM(302), t232207, SITE(150329)); t232207; });
(void)({ const Value t232208 = ({ 0.0; undefined; }); set(S37_89889, NM(2177), t232208, SITE(150330)); t232208; });
(void)({ const Value t232209 = host4_89891; ({ const Value t232210[] = {TX(4351), made(SHAPE(59), {Value(false)})}; invoke(t232209, NM(2174), SITE(150331), t232210, uint32_t(2)); }); });
return undefined;
}
// function 142534
Value w16331(const Call& c) { (void)c;   const Value v_89901 = c.fn->held_()[0];  Value l2_89903 = c[0]; 
return Value(equal(get(l2_89903, NM(1), SITE(150380)), v_89901));
}
// function 143338
Value w16399(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_90055 = c.fn->held_()[0]; const Value B8_90057 = c.fn->held_()[1]; const Value on13_90056 = c.fn->held_()[2];  Value m3_90058 = c[0]; Value n3_90059 = c[1]; 
return ({ const Value t232685 = get(c2_90055, NM(702), SITE(150985)); ({ const Value t232686[] = {({ const Value t232687 = c2_90055; ({ const Value t232688[] = {m3_90058}; invoke(t232687, NM(300), SITE(150986), t232688, uint32_t(1)); }); }), Value((num(B8_90057) - ({ double t232689 = (G.HIGH4_4363 - 0.34); (t232689 * num(get(get(c2_90055, NM(2067), SITE(150987)), NM(88), SITE(150988)))); }))), Value(function(w16400, "", 1, {on13_90056, n3_90059}, 2))}; invoke(t232685, NM(6), SITE(150989), t232686, uint32_t(3)); }); });
}
// function 143884
Value w16481(const Call& c) { (void)c;     Value c2_90299 = c[0]; 
if (truthy(({ Value t233312; t233312 = ({ const Value t233313 = get(get(c2_90299, NM(283), SITE(151619)), NM(1425), SITE(151620)); if (t233313.none()) goto L233311; ({ const Value t233314[] = {TX(3616)}; invoke(t233313, NM(401), SITE(151621), t233314, uint32_t(1)); }); }); L233311: t233312; }))) {
return undefined;
}
(void)({ const Value t233315 = get(c2_90299, NM(275), SITE(151622)); ({ const Value t233316[] = {get(c2_90299, NM(0), SITE(151623)), made(SHAPE(2333), {Value((1200.0 + (900.0 * std::sin((num(get(c2_90299, NM(89), SITE(151624))) * 0.8))))), Value(6000.0), Value(1.0)})}; invoke(t233315, NM(3520), SITE(151625), t233316, uint32_t(2)); }); });
return undefined;
}
// go 143987
Value w16500(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_90347 = c[0]; Value t233401 = c[1]; if (t233401.undef()) t233401 = Value(1.15); Value v_90348 = t233401; Value t233402 = c[2]; if (t233402.undef()) t233402 = Value(object()); Value o_90349 = t233402; 
if ((std::fabs((num(x_90347) - num(get(self, NM(0), SITE(151695))))) > 0.03)) {
{
(void)({ const Value t233403 = get(self, NM(88), SITE(151696)); ({ const Value t233404[] = {listed({get(self, NM(89), SITE(151697)), get(self, NM(0), SITE(151698)), TX(208), o_90349})}; invoke(t233403, NM(5), SITE(151699), t233404, uint32_t(1)); }); });
(void)({ const Value t233405 = self; const Value t233407 = get(t233405, NM(89), SITE(151700)); const Value t233408 = add(t233407, Value((std::fabs((num(x_90347) - num(get(self, NM(0), SITE(151701))))) / num(v_90348)))); set(t233405, NM(89), t233408, SITE(151702)); t233408; });
(void)({ const Value t233409 = (truthy(get(o_90349, NM(107), SITE(151705))) ? get(self, NM(121), SITE(151703)) : Value(Jsign((num(x_90347) - num(get(self, NM(0), SITE(151704))))))); set(self, NM(121), t233409, SITE(151706)); t233409; });
(void)({ const Value t233410 = x_90347; set(self, NM(0), t233410, SITE(151707)); t233410; });
}
}
return self;
}
// still 144048
Value w16535(const Call& c) { Globals& G = *now_; (void)c;      
return G.still7_6037;
}
// fits 144218
Value w16557(const Call& c) { (void)c;     Value G14_90400 = c[0]; 
return get(G14_90400, NM(907), SITE(151745));
}
// at 145103
Value w16656(const Call& c) { Globals& G = *now_; (void)c;   const Value w_90708 = c.fn->held_()[0]; const Value t0_90710 = c.fn->held_()[1]; const Value x_90709 = c.fn->held_()[2];  Value t_90711 = c[0]; 
return made(SHAPE(2341), {({ const Value t234260 = w_90708; ({ const Value t234261[] = {t_90711}; invoke(t234260, NM(6), SITE(152300), t234261, uint32_t(1)); }); }), made(SHAPE(2342), {Value(less(t_90711, t0_90710, 0)), ({ const Value t234262[] = {t_90711, t0_90710, add(t0_90710, Value(2.4))}; call(G.on4_4420, undefined, t234262, uint32_t(3)); })}), (truthy(({ const Value t234263[] = {t_90711, t0_90710, add(t0_90710, Value(2.4))}; call(G.on4_4420, undefined, t234263, uint32_t(3)); })) ? listed({Value(function(w16657, "", 1, {x_90709, t_90711}, 2))}) : Value(array()))});
}
// css 145277
Value w16738(const Call& c) { Globals& G = *now_; (void)c;      
return G.css10_4492;
}
// function 146411
Value w16839(const Call& c) { (void)c;   const double o_91053 = num(c.fn->held_()[0]);  Value p_91055 = c[0]; 
(void)({ const Value t235307 = p_91055; ({ const Value t235308[] = {Value((-0.63)), Value((-0.05)), Value(1.26), Value(0.05), TX(5589)}; invoke(t235307, NM(313), SITE(153049), t235308, uint32_t(5)); }); });
(void)({ const Value t235309 = p_91055; ({ const Value t235310[] = {Value((-0.6)), Value((-0.085)), Value(1.2), Value(0.035), ((o_91053 > 0.5) ? TX(14865) : TX(3941)), Value(0.0)}; invoke(t235309, NM(313), SITE(153050), t235310, uint32_t(6)); }); });
if ((o_91053 > 0.3)) {
{
(void)({ const Value t235311 = p_91055; ({ const Value t235312[] = {Value(0.0), Value((-0.2)), Value(1.5), listed({Value(226.0), Value(240.0), Value(255.0)}), Value((0.34 * o_91053)), Value(0.5)}; invoke(t235311, NM(78), SITE(153051), t235312, uint32_t(6)); }); });
(void)({ const Value t235313 = p_91055; ({ const Value t235314[] = {Value(0.0), Value((-1.3)), Value(1.8), listed({Value(226.0), Value(240.0), Value(255.0)}), Value((0.13 * o_91053)), Value(1.2)}; invoke(t235313, NM(78), SITE(153052), t235314, uint32_t(6)); }); });
}
}
return undefined;
}
// function 146768
Value w16926(const Call& c) { (void)c;      
return Value(1.0);
}
// function 146986
Value w16947(const Call& c) { (void)c;   const bool truck3_91283 = truthy(c.fn->held_()[0]); const Value shop2_91271 = c.fn->held_()[1];  Value p2_91310 = c[0]; 
(void)({ const Value t236089 = p2_91310; ({ const Value t236090[] = {Value(1.18), Value(0.0), Value(function(w16948, "", 1, {Value(truck3_91283), shop2_91271}, 2))}; invoke(t236089, NM(546), SITE(153592), t236090, uint32_t(3)); }); });
if (equal(get(get(shop2_91271, NM(659), SITE(153593)), NM(1818), SITE(153594)), TX(4092))) {
{
(void)({ const Value t236091 = p2_91310; ({ const Value t236092[] = {Value((-2.05)), Value(0.0), Value(function(w16951, "", 1, {}, 2))}; invoke(t236091, NM(546), SITE(153595), t236092, uint32_t(3)); }); });
(void)({ const Value t236093 = p2_91310; ({ const Value t236094[] = {Value((-1.62)), Value(0.0), Value(function(w16952, "", 1, {}, 2))}; invoke(t236093, NM(546), SITE(153596), t236094, uint32_t(3)); }); });
}
} else {
if (equal(get(get(shop2_91271, NM(659), SITE(153597)), NM(1818), SITE(153598)), TX(4106))) {
(void)({ const Value t236095 = p2_91310; ({ const Value t236096[] = {Value((-1.95)), Value(0.0), Value(function(w16953, "", 1, {}, 2))}; invoke(t236095, NM(546), SITE(153599), t236096, uint32_t(3)); }); });
} else {
if (!truck3_91283) {
(void)({ const Value t236097 = p2_91310; ({ const Value t236098[] = {Value((-1.95)), Value(0.0), Value(function(w16954, "", 1, {}, 2))}; invoke(t236097, NM(546), SITE(153600), t236098, uint32_t(3)); }); });
}
}
}
return undefined;
}
// key 147173
Value w16978(const Call& c) { (void)c;      
return TX(14979);
}
// function 148873
Value w17117(const Call& c) { (void)c;   const Value x_91768 = c.fn->held_()[0];  Value p_91774 = c[0]; 
return ({ const Value t237047 = p_91774; ({ const Value t237048[] = {Value((num(x_91768) - 0.5)), Value(0.0), Value(function(w17118, "", 1, {}, 2))}; invoke(t237047, NM(546), SITE(154196), t237048, uint32_t(3)); }); });
}
// function 149692
Value w17281(const Call& c) { (void)c;   Box* top2_92189 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value s2_92197 = c[0]; 
return Value(less(s2_92197, Value((num(top2_92189->v) * 0.0251)), 1));
}
// function 150576
Value w17421(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_92615 = c[0]; 
(void)({ const Value t239773 = e_92615; invoke(t239773, NM(3321), SITE(156743), nullptr, uint32_t(0)); });
if (truthy(get(e_92615, NM(1065), SITE(156744)))) {
{
Value r_92616 = ({ const Value t239774 = get(self, NM(127), SITE(156745)); invoke(t239774, NM(36), SITE(156746), nullptr, uint32_t(0)); });
(void)({ const Value t239775 = get(self, NM(474), SITE(156747)); ({ const Value t239776[] = {Value(({ Value t239777 = get(e_92615, NM(2390), SITE(156748)); (num(t239777) - num(get(r_92616, NM(37), SITE(156749)))); })), Value(({ Value t239778 = get(e_92615, NM(2218), SITE(156750)); (num(t239778) - num(get(r_92616, NM(38), SITE(156751)))); }))}; invoke(t239775, NM(3732), SITE(156752), t239776, uint32_t(2)); }); });
}
} else {
(void)({ const Value t239779 = get(self, NM(474), SITE(156753)); invoke(t239779, NM(609), SITE(156754), nullptr, uint32_t(0)); });
}
(void)({ const bool t239780 = true; set(self, NM(1321), Value(t239780), SITE(156755)); t239780; });
(void)({ const Value t239781 = self; invoke(t239781, NM(1844), SITE(156756), nullptr, uint32_t(0)); });
return undefined;
}
// function 150871
Value w17479(const Call& c) { (void)c;   const Value c2_92760 = c.fn->held_()[0]; const Value t_92761 = c.fn->held_()[1]; const Value kick_92762 = c.fn->held_()[2];  Value p_92764 = c[0]; 
return ({ const Value t240177 = p_92764; ({ const Value t240178[] = {Value((num(get(get(c2_92760, NM(99), SITE(157139)), NM(127), SITE(157140))) - 0.9)), Value(0.02), Value(function(w17480, "", 1, {t_92761, kick_92762}, 2))}; invoke(t240177, NM(546), SITE(157141), t240178, uint32_t(3)); }); });
}
// function 151494
Value w17581(const Call& c) { Globals& G = *now_; (void)c;   const Value p_93009 = c.fn->held_()[0]; const Value r_93013 = c.fn->held_()[1]; const Value a2_93011 = c.fn->held_()[2]; const Value y_93012 = c.fn->held_()[3];   
(void)({ const Value t240739 = get(p_93009, NM(0), SITE(157562)); invoke(t240739, NM(148), SITE(157563), nullptr, uint32_t(0)); });
{ double i_93014 = 0.0;
for (; (i_93014 <= 28.0); (i_93014 = (i_93014 + 1.0))) {
{
double e_93015 = ({ double t240741 = (i_93014 / 28.0); (t240741 * num(G.TAU78_4749)); }); double q2_93016 = (num(r_93013) * ({ double t240742 = (1.0 + (0.12 * std::sin(num(add(Value((e_93015 * 3.0)), a2_93011))))); (t240742 + (0.07 * std::sin(((e_93015 * 5.0) + (num(r_93013) * 9.0))))); }));
(void)({ const Value t240743 = get(p_93009, NM(0), SITE(157564)); ({ const Value t240744[] = {add(a2_93011, Value((std::cos(e_93015) * q2_93016))), add(y_93012, Value(((std::sin(e_93015) * q2_93016) * 0.13)))}; invoke(t240743, NM(62), SITE(157565), t240744, uint32_t(2)); }); });
}
} }
(void)({ const Value t240745 = get(p_93009, NM(0), SITE(157566)); invoke(t240745, NM(158), SITE(157567), nullptr, uint32_t(0)); });
(void)({ const Value t240746 = TX(15215); set(get(p_93009, NM(0), SITE(157568)), NM(49), t240746, SITE(157569)); t240746; });
(void)({ const Value t240747 = get(p_93009, NM(0), SITE(157570)); invoke(t240747, NM(74), SITE(157571), nullptr, uint32_t(0)); });
return undefined;
}
// lamps 151801
Value w17611(const Call& c) { Globals& G = *now_; (void)c;     Value c2_93188 = c[0]; 
Value L2_93189 = ({ const Value t241147 = G.barn_4787; ({ const Value t241148[] = {c2_93188}; invoke(t241147, NM(77), SITE(157741), t241148, uint32_t(1)); }); }); double o_93190 = (truthy(get(c2_93188, NM(84), SITE(157742))) ? 1.0 : 0.0);
return listed({listed({Value(0.7), Value(1.5), Value(4.6), Value(3.1), G.WARM22_4759, Value((1.25 * num(L2_93189)))}), listed({Value(0.7), Value(1.2), Value(2.6), Value(1.9), G.WARM22_4759, Value((0.5 * num(L2_93189)))}), listed({Value(0.7), Value((-0.7)), Value(4.4), Value(1.1), G.WARM22_4759, Value((0.62 * num(L2_93189)))}), listed({Value(4.6), Value(0.55), Value(2.0), Value(0.9), G.COOL5_4760, Value((0.75 * o_93190))}), listed({Value(5.8), Value((-0.4)), Value(2.6), Value(0.5), G.COOL5_4760, Value((0.5 * o_93190))}), listed({Value((-1.0)), Value(0.7), Value(0.7), Value(0.5), listed({Value(255.0), Value(60.0), Value(40.0)}), Value((0.5 * o_93190))})});
}
// function 152154
Value w17664(const Call& c) { (void)c;     Value p2_93414 = c[0]; 
(void)({ const Value t241759 = p2_93414; ({ const Value t241760[] = {Value(6.24), Value(0.96), Value(0.5), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.75)}; invoke(t241759, NM(78), SITE(158117), t241760, uint32_t(5)); }); });
(void)({ const Value t241761 = p2_93414; ({ const Value t241762[] = {Value(7.2), Value(0.8), Value(1.3), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.2), Value(0.5)}; invoke(t241761, NM(78), SITE(158118), t241762, uint32_t(6)); }); });
(void)({ const Value t241763 = p2_93414; ({ const Value t241764[] = {Value(0.03), Value(0.87), Value(0.28), listed({Value(255.0), Value(70.0), Value(50.0)}), Value(0.55)}; invoke(t241763, NM(78), SITE(158119), t241764, uint32_t(5)); }); });
return undefined;
}
// function 152227
Value w17674(const Call& c) { (void)c;     Value u_93441 = c[0]; 
return listed({Value(({ double t241798 = ((-0.046) + (num(u_93441) * 0.078)); (t241798 + (0.007 * std::sin((num(u_93441) * 31.0)))); })), Value(({ double t241801 = (0.0025 + ({ double t241800 = ({ double t241799 = (0.011 * (1.0 - (0.55 * num(u_93441)))); (t241799 + (less(u_93441, Value(0.16), 0) ? 0.008 : 0.0)); }); (t241800 * std::sin(((num(u_93441) * 31.0) + 1.2))); })); (t241801 + (0.004 * std::sin((num(u_93441) * 9.0)))); }))});
}
// pack 153487
Value w17832(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_94107 = c[0]; Value a2_94108 = c[1]; Value b_94109 = c[2]; Value n3_94110 = c[3]; Value held6_94111 = c[4]; 
(void)({ const Value t243642 = p_94107; ({ const Value t243643[] = {Value((num(a2_94108) - 0.078)), b_94109, Value(0.156), Value(0.021), ({ const Value t243644 = p_94107; ({ const Value t243645[] = {Value(0.0), b_94109, Value(0.0), add(b_94109, Value(0.021)), listed({Value(0.0), TX(15576)}), listed({Value(1.0), TX(15577)})}; invoke(t243644, NM(362), SITE(159714), t243645, uint32_t(6)); }); }), Value(1.0), Value(0.003), Value(0.0016)}; invoke(t243642, NM(313), SITE(159715), t243643, uint32_t(8)); }); });
{ double i_94112 = 1.0;
for (; (i_94112 < 5.0); (i_94112 = (i_94112 + 1.0))) {
(void)({ const Value t243647 = p_94107; ({ const Value t243648[] = {listed({listed({Value((num(a2_94108) - 0.075)), add(b_94109, Value((i_94112 * 0.0042)))}), listed({add(a2_94108, Value(0.075)), add(b_94109, Value((i_94112 * 0.0042)))})}), TX(15578), Value(0.0008)}; invoke(t243647, NM(330), SITE(159716), t243648, uint32_t(3)); }); });
} }
(void)({ const Value t243649 = p_94107; ({ const Value t243650[] = {Value(({ double t243652 = (num(a2_94108) - 0.012); (t243652 + (truthy(held6_94111) ? 0.0 : ((num(({ const Value t243651[] = {Value(9.0), n3_94110}; call(G.hash_28, undefined, t243651, uint32_t(2)); })) - 0.5) * 0.03))); })), Value((num(b_94109) - 0.001)), Value(0.02), Value(0.023), TX(15579), TX(15580), Value(0.002), Value(0.001)}; invoke(t243649, NM(313), SITE(159717), t243650, uint32_t(8)); }); });
return undefined;
}
// function 153522
Value w17844(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const double H5_94141 = num(c.fn->held_()[0]); const double W6_94140 = num(c.fn->held_()[1]); const double r_94142 = num(c.fn->held_()[2]); const Value q2_94132 = c.fn->held_()[3]; const Value tip2_94139 = c.fn->held_()[4]; const Value arm3_94133 = c.fn->held_()[5];  Value p5_94148 = c[0]; 
(void)({ const Value t243723 = p5_94148; ({ const Value t243724[] = {Value(0.0), Value(H5_94141), Value(W6_94140), Value(r_94142), TX(15589), G.INK19_4831, Value(0.002)}; invoke(t243723, NM(284), SITE(159753), t243724, uint32_t(7)); }); });
double n3_94149 = Jmin(20.0, std::ceil((num(get(q2_94132, NM(1387), SITE(159754))) / 250.0)));
if (less(tip2_94139, Value(0.5), 0)) {
{
(void)({ const Value t243725 = get(p5_94148, NM(0), SITE(159755)); invoke(t243725, NM(54), SITE(159756), nullptr, uint32_t(0)); });
(void)({ const Value t243726 = get(p5_94148, NM(0), SITE(159757)); invoke(t243726, NM(148), SITE(159758), nullptr, uint32_t(0)); });
(void)({ const Value t243727 = get(p5_94148, NM(0), SITE(159759)); ({ const Value t243728[] = {Value((-0.2)), Value((H5_94141 - 0.004)), Value(0.4), Value(0.4)}; invoke(t243727, NM(391), SITE(159760), t243728, uint32_t(4)); }); });
(void)({ const Value t243729 = get(p5_94148, NM(0), SITE(159761)); ({ const Value t243730[] = {Value(0.0), Value(H5_94141), Value((W6_94140 - 0.003)), Value((r_94142 - 0.002)), Value(0.0), Value(0.0), G.TAU80_4830}; invoke(t243729, NM(170), SITE(159762), t243730, uint32_t(7)); }); });
(void)({ const Value t243731 = get(p5_94148, NM(0), SITE(159763)); invoke(t243731, NM(414), SITE(159764), nullptr, uint32_t(0)); });
{ Box* i_94151 = box(Value(0.0));
for (bool t243732 = false;; t243732 = true) { if (t243732) { i_94151 = box(i_94151->v); (i_94151->v = Value((num(i_94151->v) + 1.0)));
 } if (!less(i_94151->v, Value(n3_94149), 0)) break;
(void)({ const Value t243733 = p5_94148; ({ const Value t243734[] = {Value(((num(({ const Value t243735[] = {Value(11.0), i_94151->v}; call(G.hash_28, undefined, t243735, uint32_t(2)); })) - 0.5) * 0.088)), Value(({ double t243737 = ((H5_94141 + 0.016) + (0.03 * num(({ const Value t243736[] = {Value(12.0), i_94151->v}; call(G.hash_28, undefined, t243736, uint32_t(2)); })))); (t243737 + (0.0016 * num(i_94151->v))); })), Value(function(w17845, "", 1, {Value(reinterpret_cast<uint64_t>(i_94151), 0), self}, 2)), Value(((num(({ const Value t243738[] = {Value(13.0), i_94151->v}; call(G.hash_28, undefined, t243738, uint32_t(2)); })) - 0.5) * 0.42))}; invoke(t243733, NM(546), SITE(159765), t243734, uint32_t(4)); }); });
} }
if (truthy(arm3_94133)) {
(void)({ const Value t243739 = self; ({ const Value t243740[] = {p5_94148, arm3_94133, Value((-G.TIN5_4840))}; invoke(t243739, NM(1424), SITE(159766), t243740, uint32_t(3)); }); });
}
(void)({ const Value t243741 = get(p5_94148, NM(0), SITE(159767)); invoke(t243741, NM(61), SITE(159768), nullptr, uint32_t(0)); });
}
}
Value g_94150 = ({ const Value t243742 = p5_94148; ({ const Value t243743[] = {Value((-W6_94140)), Value(0.0), Value(W6_94140), Value(0.0), listed({Value(0.0), TX(15590)}), listed({Value(0.28), TX(15591)}), listed({Value(0.5), TX(15592)}), listed({Value(1.0), TX(15593)})}; invoke(t243742, NM(362), SITE(159769), t243743, uint32_t(8)); }); });
(void)({ const Value t243744 = get(p5_94148, NM(0), SITE(159770)); invoke(t243744, NM(148), SITE(159771), nullptr, uint32_t(0)); });
(void)({ const Value t243745 = get(p5_94148, NM(0), SITE(159772)); ({ const Value t243746[] = {Value((-W6_94140)), Value(H5_94141)}; invoke(t243745, NM(149), SITE(159773), t243746, uint32_t(2)); }); });
(void)({ const Value t243747 = get(p5_94148, NM(0), SITE(159774)); ({ const Value t243748[] = {Value(0.0), Value(H5_94141), Value(W6_94140), Value(r_94142), Value(0.0), Value(M_PI), Value(0.0), Value(false)}; invoke(t243747, NM(170), SITE(159775), t243748, uint32_t(8)); }); });
(void)({ const Value t243749 = get(p5_94148, NM(0), SITE(159776)); ({ const Value t243750[] = {Value(W6_94140), Value(0.008)}; invoke(t243749, NM(62), SITE(159777), t243750, uint32_t(2)); }); });
(void)({ const Value t243751 = get(p5_94148, NM(0), SITE(159778)); ({ const Value t243752[] = {Value(0.0), Value(0.008), Value(W6_94140), Value(0.008), Value(0.0), Value(0.0), Value((-M_PI)), Value(true)}; invoke(t243751, NM(170), SITE(159779), t243752, uint32_t(8)); }); });
(void)({ const Value t243753 = get(p5_94148, NM(0), SITE(159780)); invoke(t243753, NM(158), SITE(159781), nullptr, uint32_t(0)); });
(void)({ const Value t243754 = g_94150; set(get(p5_94148, NM(0), SITE(159782)), NM(49), t243754, SITE(159783)); t243754; });
(void)({ const Value t243755 = get(p5_94148, NM(0), SITE(159784)); invoke(t243755, NM(74), SITE(159785), nullptr, uint32_t(0)); });
(void)({ const Value t243756 = p5_94148; ({ const Value t243757[] = {Value(1.0), Value(0.002)}; invoke(t243756, NM(365), SITE(159786), t243757, uint32_t(2)); }); });
for (Walk t243758(listed({Value(0.016), Value((H5_94141 - 0.02))})); t243758.next();) { Value y_94153 = t243758.now();
(void)({ const Value t243759 = p5_94148; ({ const Value t243760[] = {listed({listed({Value(((-W6_94140) + 0.002)), y_94153}), listed({Value(((-W6_94140) * 0.5)), Value((num(y_94153) - 0.008))}), listed({Value(0.0), Value((num(y_94153) - 0.011))}), listed({Value((W6_94140 * 0.5)), Value((num(y_94153) - 0.008))}), listed({Value((W6_94140 - 0.002)), y_94153})}), TX(3561), Value(0.0032)}; invoke(t243759, NM(330), SITE(159787), t243760, uint32_t(3)); }); });
}
(void)({ const Value t243761 = p5_94148; ({ const Value t243762[] = {listed({listed({Value((-0.062)), Value(0.03)}), listed({Value(0.06), Value(0.026)}), listed({Value(0.062), Value(0.092)}), listed({Value((-0.06)), Value(0.096)})}), TX(3708), G.INK19_4831, Value(0.0013)}; invoke(t243761, NM(702), SITE(159788), t243762, uint32_t(4)); }); });
(void)({ const Value t243763[] = {p5_94148, TX(3797), Value((-0.05)), Value(0.048), Value(0.0162), TX(15505), Value(0.0024)}; call(G.hand3_4826, undefined, t243763, uint32_t(7)); });
(void)({ const Value t243764 = get(p5_94148, NM(0), SITE(159789)); invoke(t243764, NM(148), SITE(159790), nullptr, uint32_t(0)); });
(void)({ const Value t243765 = get(p5_94148, NM(0), SITE(159791)); ({ const Value t243766[] = {Value(0.0), Value(H5_94141), Value(W6_94140), Value(r_94142), Value(0.0), Value(M_PI), G.TAU80_4830, Value(false)}; invoke(t243765, NM(170), SITE(159792), t243766, uint32_t(8)); }); });
(void)({ const Value t243767 = TX(15594); set(get(p5_94148, NM(0), SITE(159793)), NM(146), t243767, SITE(159794)); t243767; });
(void)({ const double t243768 = 0.003; set(get(p5_94148, NM(0), SITE(159795)), NM(147), Value(t243768), SITE(159796)); t243768; });
(void)({ const Value t243769 = get(p5_94148, NM(0), SITE(159797)); invoke(t243769, NM(150), SITE(159798), nullptr, uint32_t(0)); });
if (less(tip2_94139, Value(0.5), 3)) {
{
(void)({ const Value t243770 = p5_94148; ({ const Value t243771[] = {Value(0.0), Value(H5_94141), Value(W6_94140), Value(r_94142), TX(15595), G.INK19_4831, Value(0.002)}; invoke(t243770, NM(284), SITE(159799), t243771, uint32_t(7)); }); });
(void)({ const Value t243772 = p5_94148; ({ const Value t243773[] = {Value(0.0), Value(H5_94141), Value((W6_94140 * 0.99)), Value(0.0), Value(0.0), G.INK19_4831, Value(0.001)}; invoke(t243772, NM(162), SITE(159800), t243773, uint32_t(7)); }); });
}
}
return undefined;
}
// function 153566
Value w17847(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* i_94157 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p2_94158 = c[0]; 
return ({ const Value t243784 = self; ({ const Value t243785[] = {p2_94158, i_94157->v}; invoke(t243784, NM(795), SITE(159809), t243785, uint32_t(2)); }); });
}
// j 153724
double f17861(double i_94212, Value n3_94203, Value W6_94207) { Globals& G = *now_; 
return (((num(({ const Value t243949[] = {Value(i_94212), n3_94203, Value(7.0)}; call(G.hash_28, undefined, t243949, uint32_t(3)); })) - 0.5) * num(W6_94207)) * 0.12);
}
// mid5 153975
Value w17895(const Call& c) { Globals& G = *now_; (void)c;     Value q2_94394 = c[0]; 
return Value((num(({ Value t244312 = get(({ Value t244310 = G.ART_1142; element(t244310, get(q2_94394, NM(302), SITE(160145))); }), NM(171), SITE(160146)); add(t244312, get(({ Value t244311 = G.ART_1142; element(t244311, get(q2_94394, NM(302), SITE(160147))); }), NM(646), SITE(160148))); })) / 2.0));
}
// planks3 154090
Value w17915(const Call& c) { Globals& G = *now_; (void)c;     Value p_94505 = c[0]; Value a2_94506 = c[1]; Value w_94507 = c[2]; Value h4_94508 = c[3]; Value c2_94509 = c[4]; Value t244528 = c[5]; if (t244528.undef()) t244528 = Value(0.24); Value n3_94510 = t244528; Value t244529 = c[6]; if (t244529.undef()) t244529 = Value(0.0); Value b_94511 = t244529; 
{ Value q2_94512 = a2_94506;
for (; ({ Value t244531 = q2_94512; less(t244531, Value((num(add(a2_94506, w_94507)) - 0.01)), 0); }); (void)(q2_94512 = add(q2_94512, n3_94510))) {
{
(void)({ const Value t244532 = p_94505; ({ const Value t244533[] = {q2_94512, b_94511, Value(Jmin(num(n3_94510), ({ Value t244534 = add(a2_94506, w_94507); (num(t244534) - num(q2_94512)); }))), h4_94508, c2_94509, Value(0.0)}; invoke(t244532, NM(313), SITE(160224), t244533, uint32_t(6)); }); });
if (less(({ const Value t244535[] = {Value(double(i32((num(q2_94512) * 9.0)) | i32(0.0))), Value(4.0)}; call(G.hash_28, undefined, t244535, uint32_t(2)); }), Value(0.5), 0)) {
(void)({ const Value t244536 = p_94505; ({ const Value t244537[] = {q2_94512, b_94511, Value(Jmin(num(n3_94510), ({ Value t244538 = add(a2_94506, w_94507); (num(t244538) - num(q2_94512)); }))), h4_94508, TX(4904), Value(0.0)}; invoke(t244536, NM(313), SITE(160225), t244537, uint32_t(6)); }); });
}
(void)({ const Value t244539 = p_94505; ({ const Value t244540[] = {listed({listed({q2_94512, b_94511}), listed({q2_94512, add(b_94511, h4_94508)})}), TX(3476), Value(0.012)}; invoke(t244539, NM(330), SITE(160226), t244540, uint32_t(3)); }); });
}
} }
(void)({ const Value t244541 = p_94505; ({ const Value t244542[] = {a2_94506, b_94511, w_94507, h4_94508, Value(0.0), G.INK21_4878}; invoke(t244541, NM(313), SITE(160227), t244542, uint32_t(6)); }); });
return undefined;
}
// live 154251
Value w17931(const Call& c) { Globals& G = *now_; (void)c;     Value p_94590 = c[0]; Value t_94591 = c[1]; 
Value x_94592 = ({ const Value t244770[] = {Value(4.6), Value(6.7), ({ const Value t244771[] = {t_94591, Value(0.9), Value(4.4)}; call(G.st3_4835, undefined, t244771, uint32_t(3)); })}; call(G.mix37_4880, undefined, t244770, uint32_t(3)); });
(void)({ const Value t244772[] = {p_94590, made(SHAPE(2441), {Value(0.0), Value(2.0)}), x_94592, Value(1.0), made(SHAPE(2488), {Value((num(x_94592) * 3.0)), Value(1.0)})}; call(G.auto_4892, undefined, t244772, uint32_t(5)); });
(void)({ const Value t244773[] = {p_94590, Value(9.15), TX(2511), ({ Obj* t244774 = object(4); t244774->put(NM(89), t_94591); t244774->put(NM(121), Value((-1.0))); t244774->put(NM(94), (less(t_94591, Value(4.5), 0) ? TX(970) : TX(801))); copyInto(t244774, (less(t_94591, Value(4.5), 0) ? made(SHAPE(793), {made(SHAPE(3), {listed({Value(0.3), Value((0.1 + (0.16 * num(({ const Value t244775[] = {Value((num(t_94591) * 5.0))}; call(G.sin9_4883, undefined, t244775, uint32_t(1)); })))))}), listed({Value(0.26), Value((0.06 + (0.16 * num(({ const Value t244776[] = {Value(((num(t_94591) * 5.0) + 0.4))}; call(G.sin9_4883, undefined, t244776, uint32_t(1)); })))))})})}) : Value(0.0))); Value{t244774}; })}; call(G.man2_4888, undefined, t244773, uint32_t(4)); });
(void)({ const Value t244777[] = {p_94590, t_94591, TX(4131), listed({listed({Value(0.0), Value(1.2)}), listed({Value(2.2), Value(1.2)}), listed({Value(2.9), Value(1.75)}), listed({Value(4.5), Value(1.75)}), listed({Value(5.2), Value(2.3)}), listed({Value(9.0), Value(2.3)})}), made(SHAPE(2489), {TX(641), TX(642)})}; call(G.walk3_4889, undefined, t244777, uint32_t(5)); });
(void)({ const Value t244778 = p_94590; ({ const Value t244779[] = {Value(1.6), Value(0.1), Value(0.22), Value(0.15), TX(14902), G.INK21_4878}; invoke(t244778, NM(284), SITE(160323), t244779, uint32_t(6)); }); });
return undefined;
}
// live 154569
Value w17988(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;  const Value q2_94713 = c.fn->held_()[0];  Value p_94721 = c[0]; Value t_94722 = c[1]; 
double a2_94723 = 4.9; double l_94724 = ((a2_94723 - (num(({ const Value t245093[] = {get(q2_94713, NM(3022), SITE(160454))}; call(G.long2_4890, undefined, t245093, uint32_t(1)); })) / 2.0)) - 0.25); double up6_94725 = (num(({ const Value t245094[] = {t_94722, Value(4.6), Value(5.4)}; call(G.st3_4835, undefined, t245094, uint32_t(3)); })) * 0.75); Value c2_94726 = ({ const Value t245095[] = {self, get(q2_94713, NM(3022), SITE(160455)), get(p_94721, NM(88), SITE(160456))}; call(G.sheeted_4911, undefined, t245095, uint32_t(3)); });
(void)({ const Value t245096 = p_94721; ({ const Value t245097[] = {Value(a2_94723), Value((num(({ const Value t245098[] = {get(q2_94713, NM(3022), SITE(160457))}; call(G.long2_4890, undefined, t245098, uint32_t(1)); })) * 0.56)), Value(0.55), Value(0.08)}; invoke(t245096, NM(82), SITE(160458), t245097, uint32_t(4)); }); });
if (truthy(up6_94725)) {
(void)({ const Value t245099[] = {p_94721, get(q2_94713, NM(3022), SITE(160459)), Value(a2_94723), Value(1.0)}; call(G.auto_4892, undefined, t245099, uint32_t(4)); });
}
double lift6_94727 = ((l_94724 + 0.1) + (0.9 * up6_94725));
if (truthy(up6_94725)) {
{
(void)({ const Value t245100 = get(p_94721, NM(0), SITE(160460)); invoke(t245100, NM(54), SITE(160461), nullptr, uint32_t(0)); });
(void)({ const Value t245101 = get(p_94721, NM(0), SITE(160462)); invoke(t245101, NM(148), SITE(160463), nullptr, uint32_t(0)); });
(void)({ const Value t245102 = get(p_94721, NM(0), SITE(160464)); ({ const Value t245103[] = {Value((lift6_94727 + (0.3 * up6_94725))), Value((-0.3))}; invoke(t245102, NM(149), SITE(160465), t245103, uint32_t(2)); }); });
(void)({ const Value t245104 = get(p_94721, NM(0), SITE(160466)); ({ const Value t245105[] = {Value((lift6_94727 + (0.75 * up6_94725))), Value(0.55)}; invoke(t245104, NM(62), SITE(160467), t245105, uint32_t(2)); }); });
(void)({ const Value t245106 = get(p_94721, NM(0), SITE(160468)); ({ const Value t245107[] = {Value((l_94724 + 0.2)), Value(1.05)}; invoke(t245106, NM(62), SITE(160469), t245107, uint32_t(2)); }); });
(void)({ const Value t245108 = get(p_94721, NM(0), SITE(160470)); ({ const Value t245109[] = {Value((l_94724 - 0.4)), Value(2.6)}; invoke(t245108, NM(62), SITE(160471), t245109, uint32_t(2)); }); });
(void)({ const Value t245110 = get(p_94721, NM(0), SITE(160472)); ({ const Value t245111[] = {Value(11.0), Value(2.6)}; invoke(t245110, NM(62), SITE(160473), t245111, uint32_t(2)); }); });
(void)({ const Value t245112 = get(p_94721, NM(0), SITE(160474)); ({ const Value t245113[] = {Value(11.0), Value((-0.3))}; invoke(t245112, NM(62), SITE(160475), t245113, uint32_t(2)); }); });
(void)({ const Value t245114 = get(p_94721, NM(0), SITE(160476)); invoke(t245114, NM(158), SITE(160477), nullptr, uint32_t(0)); });
(void)({ const Value t245115 = get(p_94721, NM(0), SITE(160478)); invoke(t245115, NM(414), SITE(160479), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t245116[] = {p_94721, Value(a2_94723), Value(0.0), Value(function(w17989, "", 2, {c2_94726}, 2))}; call(G.px2_4761, undefined, t245116, uint32_t(4)); });
if (truthy(up6_94725)) {
{
(void)({ const Value t245117 = get(p_94721, NM(0), SITE(160480)); invoke(t245117, NM(61), SITE(160481), nullptr, uint32_t(0)); });
(void)({ const Value t245118 = p_94721; ({ const Value t245119[] = {listed({listed({Value((lift6_94727 + (0.3 * up6_94725))), Value((-0.02))}), listed({Value((lift6_94727 + (0.75 * up6_94725))), Value(0.55)}), listed({Value((l_94724 + 0.25)), Value(1.05)}), listed({Value((l_94724 + 0.12)), Value(0.92)}), listed({Value((l_94724 + 0.3)), Value(0.62)})}), TX(15750), G.INK21_4878}; invoke(t245118, NM(702), SITE(160482), t245119, uint32_t(3)); }); });
}
}
double f3_94728 = ({ double t245121 = (0.05 * num(({ const Value t245120[] = {Value((num(t_94722) * 3.1))}; call(G.sin9_4883, undefined, t245120, uint32_t(1)); }))); (t245121 * (less(t_94722, Value(7.8), 0) ? 1.0 : 0.0)); });
(void)({ const Value t245122 = p_94721; ({ const Value t245123[] = {listed({listed({Value(((a2_94723 + (num(({ const Value t245124[] = {get(q2_94713, NM(3022), SITE(160483))}; call(G.long2_4890, undefined, t245124, uint32_t(1)); })) / 2.0)) - 0.5)), Value(0.1)}), listed({Value(((a2_94723 + (num(({ const Value t245125[] = {get(q2_94713, NM(3022), SITE(160484))}; call(G.long2_4890, undefined, t245125, uint32_t(1)); })) / 2.0)) + 0.28)), Value(0.02)}), listed({Value((((a2_94723 + (num(({ const Value t245126[] = {get(q2_94713, NM(3022), SITE(160485))}; call(G.long2_4890, undefined, t245126, uint32_t(1)); })) / 2.0)) + 0.42) + f3_94728)), Value((0.14 + f3_94728))}), listed({Value(((a2_94723 + (num(({ const Value t245127[] = {get(q2_94713, NM(3022), SITE(160486))}; call(G.long2_4890, undefined, t245127, uint32_t(1)); })) / 2.0)) - 0.05)), Value(0.4)})}), TX(15751), G.INK21_4878}; invoke(t245122, NM(702), SITE(160487), t245123, uint32_t(3)); }); });
(void)({ const Value t245128[] = {p_94721, t_94722, TX(3060), listed({listed({Value(0.0), Value(0.8)}), listed({Value(0.4), Value(0.8)}), listed({Value(2.0), Value((l_94724 - 0.32))}), listed({Value(9.0), Value((l_94724 - 0.32))})}), (less(t_94722, Value(4.4), 0) ? made(SHAPE(559), {TX(217)}) : made(SHAPE(793), {made(SHAPE(1115), {listed({({ const Value t245129[] = {Value(0.2), Value(0.5), Value((up6_94725 / 0.75))}; call(G.mix37_4880, undefined, t245129, uint32_t(3)); }), ({ const Value t245130[] = {Value((-0.5)), Value((-0.36)), Value((up6_94725 / 0.75))}; call(G.mix37_4880, undefined, t245130, uint32_t(3)); })}), listed({Value(0.02), Value((-0.44))}), Value(0.16), Value(0.1)})}))}; call(G.walk3_4889, undefined, t245128, uint32_t(5)); });
return undefined;
}
// oil 154680
Value w18006(const Call& c) { (void)c;     Value q2_94768 = c[0]; 
return made(SHAPE(2493), {Value(10.2), Value(8.6), listed({TX(3796), Value(6.6), Value(14.5)}), listed({Value(242.0), Value(238.0), Value(228.0)}), listed({listed({Value(0.1), TX(4088), Value((-4.0)), Value(0.1)}), listed({Value(3.2), TX(995), Value((-3.0)), Value(0.3)}), listed({Value(4.6), TX(4234), Value((-2.0)), Value(0.3), Value(0.0), Value(5.6)}), listed({Value(0.0), TX(4111), Value((-14.0)), Value(0.8), Value(0.8)})}), Value(function(w18007, "live", 2, {q2_94768}, 2))});
}
// function 154837
Value w18034(const Call& c) { Globals& G = *now_; (void)c;     Value p2_94838 = c[0]; 
(void)({ const Value t245434[] = {p2_94838, Value(0.3)}; call(G.boxstand_3713, undefined, t245434, uint32_t(2)); });
return undefined;
}
// back 155048
Value w18070(const Call& c) { Globals& G = *now_; (void)c;     Value p_94928 = c[0]; Value w_94929 = c[1]; Value h4_94930 = c[2]; 
(void)({ const Value t245731[] = {p_94928, Value((-0.1)), add(w_94929, Value(0.2)), h4_94930, TX(15839)}; call(G.block5_4900, undefined, t245731, uint32_t(5)); });
(void)({ const Value t245732 = p_94928; ({ const Value t245733[] = {Value(1.45), Value(0.02), Value(1.9), Value(2.1), ({ const Value t245734 = p_94928; ({ const Value t245735[] = {Value(0.0), Value(0.0), Value(0.0), Value(2.1), listed({Value(0.0), TX(15840)}), listed({Value(0.45), TX(15841)}), listed({Value(1.0), TX(2497)})}; invoke(t245734, NM(362), SITE(160685), t245735, uint32_t(7)); }); }), G.INK21_4878}; invoke(t245732, NM(313), SITE(160686), t245733, uint32_t(6)); }); });
(void)({ const Value t245736 = p_94928; ({ const Value t245737[] = {listed({listed({Value(1.45), Value(0.5)}), listed({Value(1.9), Value(0.82)}), listed({Value(2.3), Value(0.5)}), listed({Value(2.75), Value(0.9)}), listed({Value(3.35), Value(0.5)}), listed({Value(3.35), Value(0.3)}), listed({Value(1.45), Value(0.3)})}), TX(15842), Value(0.0)}; invoke(t245736, NM(702), SITE(160687), t245737, uint32_t(3)); }); });
(void)({ const Value t245738 = p_94928; ({ const Value t245739[] = {Value(1.45), Value(0.02), Value(1.9), Value(0.32), TX(15843), Value(0.0)}; invoke(t245738, NM(313), SITE(160688), t245739, uint32_t(6)); }); });
(void)({ const Value t245740 = p_94928; ({ const Value t245741[] = {Value(1.36), Value(0.0), Value(0.1), Value(2.2), TX(3840)}; invoke(t245740, NM(313), SITE(160689), t245741, uint32_t(5)); }); });
(void)({ const Value t245742 = p_94928; ({ const Value t245743[] = {Value(3.35), Value(0.0), Value(0.1), Value(2.2), TX(3840)}; invoke(t245742, NM(313), SITE(160690), t245743, uint32_t(5)); }); });
(void)({ const Value t245744[] = {p_94928, Value(0.2), Value(1.16), Value(2.05), TX(4331), Value(0.23), Value(0.02)}; call(G.planks3_4907, undefined, t245744, uint32_t(7)); });
(void)({ const Value t245745 = p_94928; ({ const Value t245746[] = {listed({listed({Value(0.3), Value(0.15)}), listed({Value(1.26), Value(1.9)})}), TX(15844), Value(0.1)}; invoke(t245745, NM(330), SITE(160691), t245746, uint32_t(3)); }); });
(void)({ const Value t245747[] = {p_94928, w_94929, TX(15779), Value(0.08)}; call(G.tarmac2_4899, undefined, t245747, uint32_t(4)); });
(void)({ const Value t245748 = p_94928; ({ const Value t245749[] = {Value(4.0), Value(1.08), Value(function(w18071, "", 1, {}, 2))}; invoke(t245748, NM(546), SITE(160692), t245749, uint32_t(3)); }); });
return undefined;
}
// event_ 155745
Value w18182(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_95159 = c[0]; 
Value s2_95160 = get(self, NM(283), SITE(161546)); Value e_95161 = get(s2_95160, NM(745), SITE(161547));
if ((!truthy(e_95161) || !truthy(({ const Value t246650[] = {get(e_95161, NM(88), SITE(161548))}; call(G.shows_4914, undefined, t246650, uint32_t(1)); })))) {
return TX(26);
}
Value mine4_95162 = ({ const Value t246651 = get(s2_95160, NM(1371), SITE(161549)); ({ const Value t246652[] = {Value(function(w18183, "", 1, {}, 2))}; invoke(t246651, NM(4), SITE(161550), t246652, uint32_t(1)); }); }); Value named_95163 = ({ const Value t246653 = mine4_95162; ({ const Value t246654[] = {Value(function(w18184, "", 1, {e_95161}, 2))}; invoke(t246653, NM(4), SITE(161551), t246654, uint32_t(1)); }); }); Value own8_95164 = ({ const Value t246667 = ({ const Value t246666 = ({ const Value t246665 = ({ const Value t246661 = ({ const Value t246657 = get(e_95161, NM(362), SITE(161552)); !truthy(t246657) ? t246657 : ({ const Value t246655 = mine4_95162; ({ const Value t246656[] = {Value(function(w18185, "", 1, {e_95161}, 2))}; invoke(t246655, NM(469), SITE(161553), t246656, uint32_t(1)); }); }); }); truthy(t246661) ? t246661 : ({ const Value t246660 = ({ const Value t246658 = listed({TX(2782), TX(14033)}); ({ const Value t246659[] = {get(e_95161, NM(88), SITE(161554))}; invoke(t246658, NM(401), SITE(161555), t246659, uint32_t(1)); }); }); !truthy(t246660) ? t246660 : element(named_95163, 0.0); }); }); truthy(t246665) ? t246665 : ({ const bool t246664 = equal(get(e_95161, NM(88), SITE(161556)), TX(13997)); !t246664 ? Value(t246664) : ({ const Value t246662 = mine4_95162; ({ const Value t246663[] = {Value(function(w18186, "", 1, {}, 2))}; invoke(t246662, NM(469), SITE(161557), t246663, uint32_t(1)); }); }); }); }); truthy(t246666) ? t246666 : get(f4560(s2_95160), NM(907), SITE(161558)); }); truthy(t246667) ? t246667 : element(mine4_95162, 0.0); });
Value way2_95166 = ({ const Value t246677 = get(e_95161, NM(1074), SITE(161559)); !truthy(t246677) ? t246677 : ({ const Value t246675 = ({ const Value t246668 = global(NM(2), SITE(161560)); ({ const Value t246669[] = {({ const Value t246674 = ({ Value t246671; t246671 = ({ const Value t246673 = ({ Value t246672 = G.KITS_158; element(t246672, get(e_95161, NM(1074), SITE(161561))); }); if (t246673.none()) goto L246670; get(t246673, NM(1784), SITE(161562)); }); L246670: t246671; }); truthy(t246674) ? t246674 : Value(object()); })}; invoke(t246668, NM(557), SITE(161563), t246669, uint32_t(1)); }); }); ({ const Value t246676[] = {Value(function(w18188, "", 1, {e_95161}, 2))}; invoke(t246675, NM(469), SITE(161564), t246676, uint32_t(1)); }); }); }); Value id_95167 = ({ const Value t246684 = ({ const Value t246683 = get(e_95161, NM(1), SITE(161565)); truthy(t246683) ? t246683 : ({ const bool t246682 = equal(way2_95166, TX(2622)); !t246682 ? Value(t246682) : ({ const Value t246680 = ({ const Value t246678 = global(NM(2), SITE(161566)); ({ const Value t246679[] = {G.RIVALS_4178}; invoke(t246678, NM(557), SITE(161567), t246679, uint32_t(1)); }); }); ({ const Value t246681[] = {Value(function(w18190, "", 1, {e_95161}, 2))}; invoke(t246680, NM(469), SITE(161568), t246681, uint32_t(1)); }); }); }); }); truthy(t246684) ? t246684 : null; }); Value r_95168 = element(G.RIVALS_4178, id_95167); Value job3_95169 = get(e_95161, NM(470), SITE(161569)); bool joke_95170 = (equal(get(e_95161, NM(88), SITE(161570)), TX(2819)) && !truthy(({ const Value t246685 = regex(TX(15938), ""); ({ const Value t246686[] = {get(e_95161, NM(60), SITE(161571))}; invoke(t246685, NM(357), SITE(161572), t246686, uint32_t(1)); }); })));
(void)({ const Value t246687 = get(self, NM(916), SITE(161573)); ({ const Value t246688[] = {made(SHAPE(2539), {({ const Value t246689 = listed({get(s2_95160, NM(296), SITE(161574)), get(s2_95160, NM(510), SITE(161575)), get(s2_95160, NM(1789), SITE(161576)), get(e_95161, NM(88), SITE(161577)), get(e_95161, NM(1074), SITE(161578)), id_95167}); invoke(t246689, NM(42), SITE(161579), nullptr, uint32_t(0)); }), get(e_95161, NM(88), SITE(161580)), way2_95166, id_95167, Value(Jmod(num(get(s2_95160, NM(296), SITE(161581))), 997.0)), get(s2_95160, NM(1789), SITE(161582)), Value(joke_95170), Value(!truthy(own8_95164)), (truthy(own8_95164) ? f18187(own8_95164) : made(SHAPE(2441), {Value(9.0), Value(0.0)})), (truthy(get(e_95161, NM(330), SITE(161588))) ? f18187(get(get(e_95161, NM(330), SITE(161583)), NM(907), SITE(161584))) : (truthy(r_95168) ? made(SHAPE(2540), {get(r_95168, NM(302), SITE(161585)), ({ const Value t246690[] = {get(r_95168, NM(302), SITE(161586)), ({ const Value t246691[] = {get(r_95168, NM(304), SITE(161587))}; call(G.idOf_1102, undefined, t246691, uint32_t(1)); }), null}; call(G.other_1103, undefined, t246690, uint32_t(3)); })}) : made(SHAPE(2441), {Value(11.0), Value(0.0)}))), (truthy(({ const Value t246692 = regex(TX(2615), "i"); ({ const Value t246693[] = {get(e_95161, NM(1829), SITE(161589))}; invoke(t246692, NM(357), SITE(161590), t246693, uint32_t(1)); }); })) ? TX(2615) : TX(2596)), get(e_95161, NM(1818), SITE(161591)), ({ const Value t246695 = job3_95169; !truthy(t246695) ? t246695 : made(SHAPE(2541), {(equal(get(job3_95169, NM(88), SITE(161593)), TX(2311)) ? get(job3_95169, NM(302), SITE(161592)) : null), ({ const Value t246694[] = {get(job3_95169, NM(837), SITE(161594))}; call(G.___4924, undefined, t246694, uint32_t(1)); }), (equal(get(job3_95169, NM(88), SITE(161595)), TX(2311)) ? TX(15939) : TX(15940))}); }), ({ const Value t246696[] = {s2_95160}; call(G.homeOf_4517, undefined, t246696, uint32_t(1)); }), ({ Value t246698 = listed({TX(3772), TX(3772), TX(3773), TX(3773), TX(3773), TX(3774), TX(3774), TX(3774), TX(3770), TX(3770), TX(3770), TX(3772)}); element(t246698, Jmod((std::floor((({ double t246697 = (num(get(s2_95160, NM(1789), SITE(161596))) - 1.0); (t246697 / G.WEEKS_4118); }) * 12.0)) + 11.0), 12.0)); }), get(g_95159, NM(1829), SITE(161597))})}; invoke(t246687, NM(563), SITE(161598), t246688, uint32_t(1)); }); });
return TX(15941);
}
// folded 155781
Value w18203(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_95204 = c[0]; Value title_95205 = c[1]; Value right_95206 = c[2]; Value note2_95207 = c[3]; Value inside9_95208 = c[4]; Value bare6_95209 = c[5]; 
Value on13_95210 = element(get(self, NM(1738), SITE(161696)), id_95204);
return glue({(truthy(bare6_95209) ? TX(26) : TX(15968)), TX(15969), id_95204, TX(15970), Value(!!truthy(on13_95210)), TX(15971), ({ const Value t246786[] = {title_95205}; call(G.h3_4923, undefined, t246786, uint32_t(1)); }), TX(15402), ({ const Value t246787[] = {right_95206}; call(G.h3_4923, undefined, t246787, uint32_t(1)); }), TX(15972), (truthy(on13_95210) ? TX(4406) : TX(4405)), TX(15973), (truthy(note2_95207) ? glue({TX(15923), ({ const Value t246788[] = {note2_95207}; call(G.h3_4923, undefined, t246788, uint32_t(1)); }), TX(15924)}) : TX(26)), TX(4396), (truthy(on13_95210) ? glue({TX(15974), call(inside9_95208, undefined, nullptr, uint32_t(0)), TX(4392)}) : TX(26)), (truthy(bare6_95209) ? TX(26) : TX(4392))});
}
// function 155807
Value w18217(const Call& c) { Globals& G = *now_; (void)c;     Value c2_95238 = c[0]; 
return glue({TX(16003), get(c2_95238, NM(1), SITE(161846)), TX(16004), ({ const Value t246934[] = {({ const Value t246935[] = {get(c2_95238, NM(302), SITE(161847))}; call(G.ours2_4144, undefined, t246935, uint32_t(1)); })}; call(G.h3_4923, undefined, t246934, uint32_t(1)); }), TX(4396)});
}
// function 156886
Value w18389(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t248007 = G.host3_4939; ({ const Value t248008[] = {TX(2552), made(SHAPE(946), {Value(6.0), Value(0.0)})}; invoke(t248007, NM(2174), SITE(162867), t248008, uint32_t(2)); }); });
}
// function 157209
Value w18450(const Call& c) { (void)c;     Value n3_95562 = c[0]; Value v_95563 = c[1]; 
return (truthy(({ const Value t248244 = global(NM(319), SITE(163099)); ({ const Value t248245[] = {n3_95562}; invoke(t248244, NM(1661), SITE(163100), t248245, uint32_t(1)); }); })) ? n3_95562 : listed({v_95563, n3_95562}));
}
// function 157233
Value w18469(const Call& c) { (void)c;     Value q2_95592 = c[0]; 
return Value(equal(element(q2_95592, 0.0), TX(16340)));
}
// function 157329
Value w18512(const Call& c) { Globals& G = *now_; (void)c;     Value k_95649 = c[0]; 
return ({ const Value t248612 = ({ const Value t248609 = G.SKYSET_5109; ({ const Value t248610[] = {k_95649}; invoke(t248609, NM(401), SITE(163460), t248610, uint32_t(1)); }); }); truthy(t248612) ? t248612 : Value(({ Value t248611 = element(get(G.tour_5121, NM(328), SITE(163461)), k_95649); equal(t248611, element(G.TOUR_4081, k_95649)); })); });
}
void endOf22() {}
extern const Place PLACES22[] = {{(const void*)f15, "roadshape.js:79 lightAt"},
{(const void*)w131, "figure.js:198 flute"},
{(const void*)f267, "water.js:87 chop"},
{(const void*)w285, "waterface.js:47 function"},
{(const void*)f363, "germanyland.js:109 townhouse"},
{(const void*)w427, "road.js:138 function"},
{(const void*)f488, "road.js:166 height"}, {(const void*)w488, "road.js:166 height"},
{(const void*)f573, "roadcars.js:143 over4"},
{(const void*)f582, "roadlife.js:24 sketch"}, {(const void*)w582, "roadlife.js:24 sketch"},
{(const void*)f678, "wildkin.js:118 run9"},
{(const void*)g841, "stationlocal.js:55 function"}, {(const void*)w841, "stationlocal.js:55 function"},
{(const void*)g848, "stationlocal.js:58 function"}, {(const void*)w848, "stationlocal.js:58 function"},
{(const void*)w907, "stationlocal.js:94 function"},
{(const void*)g1008, "stationlocal.js:158 function"}, {(const void*)w1008, "stationlocal.js:158 function"},
{(const void*)g1032, "stationwild.js:12 takeAway"}, {(const void*)w1032, "stationwild.js:12 takeAway"},
{(const void*)w1101, "stationwild.js:40 function"},
{(const void*)g1172, "stationwild.js:65 function"}, {(const void*)w1172, "stationwild.js:65 function"},
{(const void*)w1231, "stationrest.js:63 function"},
{(const void*)w1368, "stationmoon.js:30 function"},
{(const void*)w1423, "stationlife.js:229 function"},
{(const void*)w1455, "carlines.js:78 function"},
{(const void*)f1510, "carart.js:1191 curve6"},
{(const void*)w1593, "carart.js:1377 function"},
{(const void*)w1614, "carart.js:1419 function"},
{(const void*)w1656, "roadcut.js:46 function"},
{(const void*)w1664, "groundwork.js:16 function"},
{(const void*)f1709, "roadpaint.js:50 h4"},
{(const void*)f1808, "clouds.js:204 high4"},
{(const void*)f1901, "roadview.js:306 glowOver"},
{(const void*)f2010, "roadview.js:491 herd"}, {(const void*)w2010, "roadview.js:491 herd"},
{(const void*)f2228, "mould.js:12 note2"},
{(const void*)w2307, "asiaview.js:86 function"},
{(const void*)w2323, "asiaview.js:116 function"},
{(const void*)w2351, "asiaview.js:155 function"},
{(const void*)f2430, "japantokyo.js:50 r"}, {(const void*)w2430, "japantokyo.js:50 r"},
{(const void*)w2468, "japantokyo.js:134 function"},
{(const void*)f2702, "mooncity.js:164 basalt"},
{(const void*)w2761, "mooncity.js:231 function"},
{(const void*)f2787, "moonsky.js:10 bent"},
{(const void*)f2799, "moonsky.js:33 put2"},
{(const void*)f2849, "dreamview.js:50 el2"},
{(const void*)w3019, "form3.js:115 function"},
{(const void*)f3029, "form3.js:150 hold2"},
{(const void*)f3067, "houses.js:16 ds"},
{(const void*)f3141, "meet.js:17 face4"},
{(const void*)f3242, "nevadaview.js:121 ledges"},
{(const void*)w3315, "nevadaland.js:122 r"},
{(const void*)w3331, "nevadaland.js:142 function"},
{(const void*)w3380, "nevadacity.js:132 function"},
{(const void*)f3397, "nevadacity.js:160 on13"},
{(const void*)f3483, "stalls.js:40 heap4"},
{(const void*)w3500, "africamarket.js:66 function"},
{(const void*)f3710, "floridaplaces.js:122 p"},
{(const void*)f3744, "japantowns.js:38 behindTown"},
{(const void*)w3843, "skin.js:15 function"},
{(const void*)w3958, "solid.js:64 f3"},
{(const void*)f4039, "traffic.js:19 round9"},
{(const void*)f4075, "traffic.js:327 taxi"},
{(const void*)f4124, "sides.js:11 one7"},
{(const void*)f4160, "scene.js:111 rolled"},
{(const void*)w4173, "crash.js:129 P14"},
{(const void*)f4243, "builder.js:12 builder"},
{(const void*)w4411, "career.js:335 function"},
{(const void*)w4477, "career.js:636 function"},
{(const void*)w4482, "career.js:652 function"},
{(const void*)f4509, "career.js:701 settle2"},
{(const void*)w4636, "shoprudy.js:34 function"},
{(const void*)w4715, "shopunder.js:33 at"},
{(const void*)w4942, "shopshed.js:119 shedV10"},
{(const void*)w5004, "shopshed.js:199 at"},
{(const void*)f5022, "shopshed.js:222 smells"}, {(const void*)w5022, "shopshed.js:222 smells"},
{(const void*)w5033, "shopshed.js:233 function"},
{(const void*)f5055, "shopshed.js:257 landed"}, {(const void*)w5055, "shopshed.js:257 landed"},
{(const void*)f5115, "shoppaint.js:29 garage"},
{(const void*)w5116, "shoppaint.js:31 view"},
{(const void*)w5222, "shopacts.js:152 function"},
{(const void*)f5223, "shopacts.js:156 swapBelow"},
{(const void*)w5230, "shopacts.js:174 function"},
{(const void*)w5259, "shopdeal.js:26 function"},
{(const void*)w5277, "shopdeal.js:84 function"},
{(const void*)f5278, "shopdeal.js:86 buy"},
{(const void*)w5490, "report.js:47 function"},
{(const void*)w5504, "ready.js:15 say"},
{(const void*)w5592, "draw.js:40 constructor"},
{(const void*)w5618, "draw.js:117 function"},
{(const void*)w5704, "dials2.js:25 bend"},
{(const void*)w5725, "dials2.js:75 back"},
{(const void*)w5830, "dials2.js:355 function"},
{(const void*)w5845, "dials2.js:384 back"},
{(const void*)w5891, "dials.js:61 disc"},
{(const void*)w5949, "dials.js:165 back"},
{(const void*)w6049, "dials.js:366 pos"},
{(const void*)w6153, "figure.js:5 mix3"},
{(const void*)w6263, "figure.js:117 skate"},
{(const void*)w6456, "germanchurches.js:61 heartOf"},
{(const void*)w6678, "germanysights.js:104 function"},
{(const void*)w6715, "germanyland.js:6 lakes"},
{(const void*)w6909, "road.js:5 area2"},
{(const void*)w6917, "road.js:233 clock2"},
{(const void*)w6921, "edgelight.js:7 from"},
{(const void*)w6958, "roadcars.js:171 function"},
{(const void*)w7016, "roadfast.js:53 badge"},
{(const void*)w7019, "roadfast.js:55 function"},
{(const void*)w7026, "roadfast.js:67 function"},
{(const void*)w7061, "roadclose.js:52 oncoming"},
{(const void*)w7076, "roadclose.js:88 halts"},
{(const void*)w7203, "fauna.js:14 P4"},
{(const void*)w7257, "roadside.js:25 much"},
{(const void*)w7300, "roadyard.js:12 lat"},
{(const void*)g7449, "stationlocal.js:15 function"}, {(const void*)w7449, "stationlocal.js:15 function"},
{(const void*)w7467, "stationlocal.js:36 function"},
{(const void*)w7497, "stationplays.js:11 P7"},
{(const void*)g7525, "stationplays.js:86 function"}, {(const void*)w7525, "stationplays.js:86 function"},
{(const void*)g7539, "stationplays.js:94 function"}, {(const void*)w7539, "stationplays.js:94 function"},
{(const void*)w7712, "stationlife.js:174 function"},
{(const void*)w7758, "stationlife.js:218 function"},
{(const void*)w7804, "stationlife.js:256 guitarcase"},
{(const void*)w7851, "roadsky.js:70 paraglider"},
{(const void*)w7865, "africabeasts.js:81 foot2"},
{(const void*)f7977, "carart.js:1293 f3"},
{(const void*)w8019, "roaddust.js:42 function"},
{(const void*)w8100, "roadage.js:136 bite"},
{(const void*)w8135, "cloudpaint.js:11 cells"},
{(const void*)w8152, "cloudpaint.js:92 cb"},
{(const void*)w8198, "skylight.js:14 DOM7"},
{(const void*)w8284, "wild.js:56 chair"},
{(const void*)w8356, "weatherview.js:42 rainAt"},
{(const void*)f8375, "weatherview.js:83 lay2"},
{(const void*)w8434, "light.js:137 lerp3"},
{(const void*)w8450, "light.js:188 function"},
{(const void*)w8609, "rails.js:19 function"},
{(const void*)w8732, "asiaview.js:200 level"},
{(const void*)w8754, "asiaview.js:259 express"},
{(const void*)w8775, "asiaview.js:292 ledboards"},
{(const void*)w8798, "asiaview.js:330 egrets"},
{(const void*)f8949, "japantokyo.js:35 q2"},
{(const void*)w8966, "japantokyo.js:155 function"},
{(const void*)w8982, "backs.js:9 africa"},
{(const void*)w8996, "close.js:17 stone"},
{(const void*)w9009, "close.js:23 function"},
{(const void*)w9054, "moonplace.js:40 depthAt"},
{(const void*)f9091, "moonstamp.js:60 R3"},
{(const void*)w9127, "moontown.js:30 old"},
{(const void*)w9224, "mooncity.js:15 may"},
{(const void*)w9241, "mooncity.js:87 PLANTER"},
{(const void*)w9337, "moonstation.js:52 function"},
{(const void*)w9493, "moon.js:21 constructor"},
{(const void*)f9568, "moon.js:82 y"},
{(const void*)w9574, "moon.js:89 o"},
{(const void*)w9578, "moon.js:96 function"},
{(const void*)f9594, "moon.js:105 Q"},
{(const void*)w9804, "meet.js:1 MID"},
{(const void*)w9909, "scene.js:84 function"},
{(const void*)w9994, "scene.js:174 function"},
{(const void*)w10028, "scene.js:213 at11"},
{(const void*)w10060, "moonview.js:8 draw"},
{(const void*)f10093, "moonview.js:77 V3"},
{(const void*)w10167, "alpssights.js:69 newhut"},
{(const void*)w10220, "alpsvillage.js:31 rider4"},
{(const void*)w10244, "alpsvillage.js:83 snow"},
{(const void*)w10247, "alpsland.js:5 swisslake"},
{(const void*)w10333, "alpslittles.js:23 boccia"},
{(const void*)w10372, "alps.js:4 warm6"},
{(const void*)f10425, "nevadaview.js:33 pad2"},
{(const void*)w10463, "nevadaview.js:196 solar"},
{(const void*)w10508, "nevadaview.js:265 bighorns"},
{(const void*)w10528, "nevadaview.js:280 shield"},
{(const void*)w10541, "nevadaview.js:295 wagons"},
{(const void*)w10637, "nevadaregions.js:6 warm7"},
{(const void*)w10688, "nevadasights.js:15 block2"},
{(const void*)w10711, "nevadasights.js:40 function"},
{(const void*)f10796, "nevadasights.js:137 y"},
{(const void*)w10799, "nevadasights.js:144 mudspires"},
{(const void*)w10954, "nevadalittles.js:162 function"},
{(const void*)w10989, "nevadacity.js:14 function"},
{(const void*)w11049, "nevada.js:32 species"},
{(const void*)w11114, "africaplants.js:32 tuft"},
{(const void*)w11290, "africaview.js:53 ferry"},
{(const void*)w11410, "africamarket.js:37 fish"},
{(const void*)w11443, "asiaplaces.js:14 toddy"},
{(const void*)w11507, "asiaplaces.js:201 palmmill"},
{(const void*)w11535, "asiaplaces.js:237 function"},
{(const void*)w11568, "africaplaces.js:27 atlas"},
{(const void*)w11620, "africaplaces.js:164 desertwell"},
{(const void*)w11659, "africaplaces.js:213 carpets"},
{(const void*)w11676, "africa.js:8 by"},
{(const void*)w11710, "africa.js:72 dry"},
{(const void*)w11841, "asia.js:56 species"},
{(const void*)w11991, "floridaview.js:239 shower"},
{(const void*)w12001, "floridaview.js:248 bridgefishers"},
{(const void*)w12067, "floridaplaces.js:16 grid"},
{(const void*)w12097, "floridaplaces.js:154 newstower"},
{(const void*)w12100, "floridaplaces.js:158 buildsite"},
{(const void*)w12116, "floridaplaces.js:170 stonefort"},
{(const void*)w12119, "floridaplaces.js:174 function"},
{(const void*)w12177, "floridaplaces.js:231 function"},
{(const void*)w12220, "floridaplaces.js:278 carriage"},
{(const void*)w12320, "florida.js:89 function"},
{(const void*)w12376, "japanplaces.js:12 line3"},
{(const void*)w12443, "japanplaces.js:79 footbath"},
{(const void*)w12570, "japanlittles.js:126 function"},
{(const void*)w12582, "japanlittles.js:139 nanohana"},
{(const void*)f12692, "sky.js:62 hi"},
{(const void*)w12714, "pen.js:25 g"},
{(const void*)w12792, "traffic.js:115 beam"},
{(const void*)w12826, "traffic.js:187 nose"},
{(const void*)w12882, "traffic.js:280 nose"},
{(const void*)w12895, "traffic.js:293 first"},
{(const void*)w12997, "traffic.js:476 nose"},
{(const void*)w13085, "traffic.js:636 first"},
{(const void*)w13112, "traffic.js:663 nose"},
{(const void*)w13294, "young.js:528 bonnet"},
{(const void*)w13397, "icons.js:4 hull5"},
{(const void*)w13638, "hoods.js:66 draw"},
{(const void*)w13671, "ends.js:4 hex6"},
{(const void*)w13697, "maker.js:31 function"},
{(const void*)w13731, "sunmap.js:22 use"},
{(const void*)w13920, "clocks.js:215 function"},
{(const void*)w14095, "cars2.js:33 door"},
{(const void*)w14355, "shopwrecks.js:66 aero"},
{(const void*)w14620, "crash.js:122 rider"},
{(const void*)w14641, "ride.js:25 draw"},
{(const void*)w14648, "ride.js:52 function"},
{(const void*)w14694, "order.js:4 function"},
{(const void*)w14785, "rival.js:19 crossing"},
{(const void*)w14807, "crowd.js:104 stalled"},
{(const void*)w14950, "surroundlife.js:64 function"},
{(const void*)w14976, "surroundlife.js:91 function"},
{(const void*)w15000, "surroundlife.js:116 function"},
{(const void*)w15002, "surroundlife.js:118 function"},
{(const void*)w15159, "surround.js:73 function"},
{(const void*)w15199, "surround.js:115 function"},
{(const void*)w15247, "surround.js:162 function"},
{(const void*)w15310, "surround.js:241 old2"},
{(const void*)w15340, "surround.js:288 function"},
{(const void*)w15417, "station.js:155 function"},
{(const void*)w15562, "stage.js:60 function"},
{(const void*)w15661, "echo.js:5 fades"},
{(const void*)f15714, "tour.js:71 go4"},
{(const void*)w15784, "pad.js:25 axis"},
{(const void*)w15890, "career.js:226 ready5"},
{(const void*)w15892, "career.js:229 stamp2"},
{(const void*)w15916, "career.js:292 function"},
{(const void*)w15926, "career.js:299 function"},
{(const void*)w15944, "career.js:418 clean"},
{(const void*)w16010, "career.js:460 title"},
{(const void*)w16053, "career.js:516 function"},
{(const void*)w16109, "career.js:576 function"},
{(const void*)w16143, "career.js:609 riskOf"},
{(const void*)w16164, "career.js:811 buildPrice"},
{(const void*)f16191, "career.js:873 fits3"}, {(const void*)w16191, "career.js:873 fits3"},
{(const void*)w16219, "career.js:908 function"},
{(const void*)w16277, "career.js:932 function"},
{(const void*)w16287, "career.js:942 function"},
{(const void*)w16327, "careerrun.js:21 open"},
{(const void*)w16331, "careerrun.js:30 function"},
{(const void*)w16399, "shoprudy.js:63 function"},
{(const void*)w16481, "shopmarta.js:43 function"},
{(const void*)w16500, "shopway.js:23 go"},
{(const void*)w16535, "shopollie.js:1 still"},
{(const void*)w16557, "shopollie.js:12 fits"},
{(const void*)w16656, "shopollie.js:177 at"},
{(const void*)w16738, "shopdrive.js:1 css"},
{(const void*)w16839, "shophome.js:89 function"},
{(const void*)w16926, "shophome.js:146 function"},
{(const void*)w16947, "shopshed.js:52 function"},
{(const void*)w16978, "shopshed.js:80 key"},
{(const void*)w17117, "shoplife.js:23 function"},
{(const void*)w17281, "shopsound.js:36 function"},
{(const void*)w17421, "shopview.js:19 function"},
{(const void*)w17479, "shopdeal.js:54 function"},
{(const void*)w17581, "firstplaces.js:17 function"},
{(const void*)w17611, "firstplaces.js:86 lamps"},
{(const void*)w17664, "firstplaces.js:163 function"},
{(const void*)w17674, "firstevening.js:29 function"},
{(const void*)w17832, "tin.js:101 pack"},
{(const void*)w17844, "tin.js:109 function"},
{(const void*)w17847, "tin.js:114 function"},
{(const void*)f17861, "lastweek.js:48 j"},
{(const void*)w17895, "weekcard.js:27 mid5"},
{(const void*)w17915, "weekcard.js:50 planks3"},
{(const void*)w17931, "weekcard.js:75 live"},
{(const void*)w17988, "weekcard.js:116 live"},
{(const void*)w18006, "weekcard.js:127 oil"},
{(const void*)w18034, "weekcard.js:143 function"},
{(const void*)w18070, "weekcard.js:171 back"},
{(const void*)w18182, "careerview.js:137 event_"},
{(const void*)w18203, "careerview.js:158 folded"},
{(const void*)w18217, "careerview.js:172 function"},
{(const void*)w18389, "main.js:231 function"},
{(const void*)w18450, "main.js:286 function"},
{(const void*)w18469, "main.js:298 function"},
{(const void*)w18512, "main.js:337 function"},
{(const void*)endOf22, nullptr}};
extern const size_t PLACED22 = sizeof PLACES22 / sizeof(Place);
