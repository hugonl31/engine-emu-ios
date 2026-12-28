#include "game.hpp"
// function 519
Value w2(const Call& c) { Globals& G = *now_; (void)c;     const Value t33 = listOf(c[0]); Value k_6192 = element(t33, 0.0); Value p_6193 = element(t33, 1.0); 
return ({ const bool t34 = (less(p_6193, Value(0.0), 1) && less(p_6193, Value(1.0), 0)); !t34 ? Value(t34) : element(G.SHAPES_35, k_6192); });
}
// nozzle 8456
Value w94(const Call& c) { (void)c;   const Value x_6528 = c.fn->held_()[0]; const Value y_6529 = c.fn->held_()[1]; const Value tint4_6520 = c.fn->held_()[2]; const Value line8_6521 = c.fn->held_()[3]; const Value c2_6517 = c.fn->held_()[4]; const Value w_6518 = c.fn->held_()[5];   
(void)({ Value t994 = listed({listed({Value((num(x_6528) - 0.04)), Value((num(y_6529) - 0.06))}), listed({x_6528, add(y_6529, Value(0.02))}), listed({add(x_6528, Value(0.12)), Value((num(y_6529) - 0.02))})}); f63(t994, 0.05, ({ const Value t993[] = {TX(46)}; call(tint4_6520, undefined, t993, uint32_t(1)); }), line8_6521, c2_6517, w_6518); });
return undefined;
}
// bigball 8489
Value w107(const Call& c) { (void)c;   const Value disc_6524 = c.fn->held_()[0]; const Value x_6528 = c.fn->held_()[1]; const Value y_6529 = c.fn->held_()[2]; const Value it_6530 = c.fn->held_()[3];   
return ({ const Value t1028[] = {add(x_6528, Value(0.1)), add(y_6529, Value(0.02)), Value(0.2), it_6530}; call(disc_6524, undefined, t1028, uint32_t(4)); });
}
// stem2 9621
bool f211(Value l_7022, Value sh2_7004, Value all6_7008, Value name_7003, Value kind3_7006) { Globals& G = *now_; 
return (equal(l_7022, get(sh2_7004, NM(356), SITE(1255))) || ((((!!truthy(get(sh2_7004, NM(355), SITE(1256))) && less(lengthOf(all6_7008, SITE(1257)), Value(1.0), 1)) && less(element(({ const Value t2081[] = {listed({l_7022})}; call(G.box_334, undefined, t2081, uint32_t(1)); }), 2.0), Value(0.05), 0)) && !truthy(({ const Value t2082 = regex(TX(244), ""); ({ const Value t2083[] = {name_7003}; invoke(t2082, NM(357), SITE(1258), t2083, uint32_t(1)); }); }))) && !equal(kind3_7006, TX(243))));
}
// waves 10438
Value w271(const Call& c) { Globals& G = *now_; (void)c;     Value K_7533 = c[0]; const Value t2823 = c[1]; needObject(t2823); Value H5_7534 = get(t2823, NM(349), SITE(1698)); Value z0_7535 = get(t2823, NM(299), SITE(1699)); Value z1_7536 = get(t2823, NM(439), SITE(1700)); Value t2824 = get(t2823, NM(1), SITE(1701)); if (t2824.undef()) t2824 = Value(0.0); Value id_7537 = t2824; Value t2825 = get(t2823, NM(19), SITE(1702)); if (t2825.undef()) t2825 = ({ const Value t2826[] = {K_7533}; call(G.roughOf_366, undefined, t2826, uint32_t(1)); }); Value rough_7538 = t2825; Value t2827 = get(t2823, NM(91), SITE(1703)); if (t2827.undef()) t2827 = listed({Value(150.0), Value(176.0), Value(186.0)}); Value tint4_7539 = t2827; Value t2828 = get(t2823, NM(80), SITE(1704)); if (t2828.undef()) t2828 = Value(1.0); Value a2_7540 = t2828; 
const Value t2829 = K_7533; needObject(t2829); Value c2_7541 = get(t2829, NM(127), SITE(1705)); Value css11_7542 = get(t2829, NM(359), SITE(1706)); Value mixc12_7543 = get(t2829, NM(360), SITE(1707)); Value L2_7544 = get(t2829, NM(97), SITE(1708)); Value PX_7545 = get(t2829, NM(419), SITE(1709)); Value PY_7546 = get(t2829, NM(420), SITE(1710)); Value box10_7547 = get(t2829, NM(259), SITE(1711)); Value right_7548 = get(t2829, NM(422), SITE(1712)); Value s2_7549 = get(t2829, NM(283), SITE(1713)); Value f3_7550 = get(t2829, NM(101), SITE(1714)); Value dz_7551 = get(t2829, NM(409), SITE(1715)); Value time_7552 = get(t2829, NM(90), SITE(1716)); Value here3_7553 = get(t2829, NM(309), SITE(1717)); Value y02_7554 = ({ const Value t2830[] = {H5_7534, z1_7536}; call(PY_7546, undefined, t2830, uint32_t(2)); }); Value y12_7555 = ({ const Value t2831[] = {H5_7534, z0_7535}; call(PY_7546, undefined, t2831, uint32_t(2)); }); double tall_7556 = (num(y12_7555) - num(y02_7554));
if ((tall_7556 < 1.5)) {
return undefined;
}
const Value t2832 = f268(K_7533); needObject(t2832); Value S37_7557 = get(t2832, NM(283), SITE(1718)); Value M6_7558 = get(t2832, NM(361), SITE(1719)); double wind_7559 = ((-num(({ const Value t2833 = get(here3_7553, NM(398), SITE(1720)); truthy(t2833) ? t2833 : Value(0.0); }))) * 0.22); Value gone2_7560 = f270(K_7533); Value light4_7561 = ({ const Value t2834[] = {({ const Value t2835[] = {get(L2_7544, NM(399), SITE(1721)), get(L2_7544, NM(92), SITE(1722)), Value(0.3)}; call(mixc12_7543, undefined, t2835, uint32_t(3)); }), G.WHITE3_362, Value((0.22 + (0.22 * num(get(L2_7544, NM(389), SITE(1723))))))}; call(mixc12_7543, undefined, t2834, uint32_t(3)); }); Value dark4_7562 = ({ const Value t2836[] = {({ const Value t2837[] = {get(L2_7544, NM(38), SITE(1724)), ({ const Value t2838 = L2_7544; ({ const Value t2839[] = {tint4_7539}; invoke(t2838, NM(393), SITE(1725), t2839, uint32_t(1)); }); }), Value(0.3)}; call(mixc12_7543, undefined, t2837, uint32_t(3)); }), G.BLACK3_363, Value(0.34)}; call(mixc12_7543, undefined, t2836, uint32_t(3)); }); double calm2_7563 = (1.0 - num(rough_7538)); Value D9_7564 = Value(array()); Value W6_7565 = Value(array()); Value G14_7566 = Value(array()); Value C3_7567 = Value(array()); double many4_7568 = (0.42 + (0.5 * num(rough_7538)));
{ double i_7570 = std::ceil(({ double t2841 = std::log((num(z0_7535) / G.AT0_369)); (t2841 / std::log(G.ROW_368)); })); double i1_7571 = std::floor(({ double t2842 = std::log((num(z1_7536) / G.AT0_369)); (t2842 / std::log(G.ROW_368)); }));
for (; (i_7570 <= i1_7571); (i_7570 = (i_7570 + 1.0))) {
{
double lev_7572 = 0.0;
while (((lev_7572 < 7.0) && !truthy(double(i32(({ double t2843 = i_7570; double(i32(t2843) >> (u32(lev_7572) & 31)); })) & i32(1.0))))) {
(lev_7572 = (lev_7572 + 1.0));
}
double z_7573 = ({ double t2845 = G.AT0_369; (t2845 * ({ double t2844 = G.ROW_368; Jpow(t2844, i_7570); })); }); Value y_7574 = ({ const Value t2846[] = {H5_7534, Value(z_7573)}; call(PY_7546, undefined, t2846, uint32_t(2)); }); double room7_7575 = ({ double t2848 = (num(({ const Value t2847[] = {H5_7534, Value((z_7573 / G.ROW_368))}; call(PY_7546, undefined, t2847, uint32_t(2)); })) - num(y_7574)); (t2848 * Jpow(2.0, lev_7572)); }); Value show3_7576 = ({ const Value t2849[] = {Value(((room7_7575 - 1.3) / 1.3))}; call(G.clamp_24, undefined, t2849, uint32_t(1)); });
if (less(show3_7576, Value(0.05), 0)) {
continue;
}
double m3_7577 = (num(f3_7550) / num(add(Value(z_7573), dz_7551))); double gap3_7578 = Jmax(9.0, (z_7573 * (0.1 + (0.16 * num(({ const Value t2850[] = {id_7537, Value(3102.0), Value(i_7570)}; call(G.hash_28, undefined, t2850, uint32_t(3)); })))))); double sh2_7579 = (num(gone2_7560) * (0.7 + (0.6 * num(({ const Value t2851[] = {id_7537, Value(3103.0), Value(i_7570)}; call(G.hash_28, undefined, t2851, uint32_t(3)); }))))); double a0_7580 = (std::floor((((num(s2_7549) - (({ Value t2853 = ({ const Value t2852[] = {s2_7549, Value(z_7573)}; call(PX_7545, undefined, t2852, uint32_t(2)); }); (num(t2853) - num(get(box10_7547, NM(0), SITE(1726)))); }) / m3_7577)) - sh2_7579) / gap3_7578)) - 1.0); double b0_7581 = (std::ceil(((num(add(s2_7549, Value(((num(right_7548) - num(({ const Value t2854[] = {s2_7549, Value(z_7573)}; call(PX_7545, undefined, t2854, uint32_t(2)); }))) / m3_7577)))) - sh2_7579) / gap3_7578)) + 1.0);
if (((b0_7581 - a0_7580) > 90.0)) {
continue;
}
{ double j_7582 = a0_7580;
for (; (j_7582 <= b0_7581); (j_7582 = (j_7582 + 1.0))) {
{
Value r_7583 = ({ const Value t2856[] = {add(id_7537, Value(i_7570)), Value(3104.0), Value(j_7582)}; call(G.hash_28, undefined, t2856, uint32_t(3)); });
if (less(r_7583, Value(many4_7568), 1)) {
continue;
}
double big3_7584 = (num(show3_7576) * num(({ const Value t2857[] = {Value((((many4_7568 - num(r_7583)) / 0.05) + 0.2))}; call(G.clamp_24, undefined, t2857, uint32_t(1)); }))); double X_7585 = ((({ double t2859 = j_7582; (t2859 + (0.8 * num(({ const Value t2858[] = {add(id_7537, Value(i_7570)), Value(3105.0), Value(j_7582)}; call(G.hash_28, undefined, t2858, uint32_t(3)); })))); }) * gap3_7578) + sh2_7579); Value x_7586 = ({ const Value t2860[] = {Value(X_7585), Value(z_7573)}; call(PX_7545, undefined, t2860, uint32_t(2)); }); double wl_7587 = (Jmax(2.5, (((1.2 + (3.4 * num(({ const Value t2861[] = {add(id_7537, Value(i_7570)), Value(3106.0), Value(j_7582)}; call(G.hash_28, undefined, t2861, uint32_t(3)); })))) + (5.0 * calm2_7563)) * Jmin((m3_7577 * 1.4), 6.0))) * (0.3 + (0.7 * big3_7584))); double bob_7588 = ({ double t2864 = (num(rough_7538) * 0.5); (t2864 * std::sin(({ double t2863 = ({ double t2862 = (num(time_7552) * num(add(Value(1.1), r_7583))); (t2862 + (j_7582 * 2.1)); }); (t2863 + i_7570); }))); }); double th_7589 = (Jmax(0.7, Jmin(2.4, (m3_7577 * (0.1 + (0.22 * num(rough_7538)))))) * big3_7584); double px3_7590 = ({ Value t2867 = element(S37_7557, 1.0); (num(t2867) * std::exp((-Jpow(({ double t2866 = (num(x_7586) - num(element(S37_7557, 0.0))); (t2866 / ({ double t2865 = (10.0 + ((num(y_7574) - num(y02_7554)) * 0.7)); (t2865 + (26.0 * num(rough_7538))); })); }), 2.0)))); }); double pm_7591 = ({ Value t2870 = element(M6_7558, 1.0); (num(t2870) * std::exp((-Jpow(({ double t2869 = (num(x_7586) - num(element(M6_7558, 0.0))); (t2869 / ({ double t2868 = (9.0 + ((num(y_7574) - num(y02_7554)) * 0.6)); (t2868 + (18.0 * num(rough_7538))); })); }), 2.0)))); }); double g_7592 = Jmax(px3_7590, pm_7591);
if ((g_7592 > 0.06)) {
(void)({ const Value t2871 = G14_7566; ({ const Value t2872[] = {listed({Value((num(x_7586) - (wl_7587 / 2.0))), add(y_7574, Value(bob_7588)), Value(wl_7587), Value(th_7589), Value(g_7592), Value((px3_7590 > pm_7591))})}; invoke(t2871, NM(5), SITE(1727), t2872, uint32_t(1)); }); });
} else {
(void)({ const Value t2873 = ((Jmod((num(r_7583) * 97.0), 1.0) < 0.5) ? D9_7564 : W6_7565); ({ const Value t2874[] = {listed({Value((num(x_7586) - (wl_7587 / 2.0))), add(y_7574, Value(bob_7588)), Value(wl_7587), Value(th_7589)})}; invoke(t2873, NM(5), SITE(1728), t2874, uint32_t(1)); }); });
}
if ((less(rough_7538, Value(0.62), 1) && (z_7573 < 2600.0))) {
{
double k_7593 = Jmod(({ double t2876 = (num(time_7552) * 0.35); (t2876 + (num(({ const Value t2875[] = {add(id_7537, Value(i_7570)), Value(3107.0), Value(j_7582)}; call(G.hash_28, undefined, t2875, uint32_t(3)); })) * 7.0)); }), 1.0);
if (({ Value t2880 = ({ const Value t2877[] = {add(id_7537, Value(i_7570)), Value(3108.0), Value(j_7582), Value(std::floor(({ double t2879 = (num(time_7552) * 0.35); (t2879 + (num(({ const Value t2878[] = {add(id_7537, Value(i_7570)), Value(3107.0), Value(j_7582)}; call(G.hash_28, undefined, t2878, uint32_t(3)); })) * 7.0)); })))}; call(G.hash_28, undefined, t2877, uint32_t(4)); }); less(t2880, Value(((num(rough_7538) - 0.6) * 1.1)), 0); })) {
(void)({ const Value t2881 = C3_7567; ({ const Value t2882[] = {listed({add(x_7586, Value(((wind_7559 * k_7593) * m3_7577))), Value((num(y_7574) - 0.5)), Value(Jmax(2.0, ((wl_7587 * 0.5) * std::sin((k_7593 * M_PI))))), Value(Jmax(1.0, (th_7589 * 1.1)))})}; invoke(t2881, NM(5), SITE(1729), t2882, uint32_t(1)); }); });
}
}
}
}
} }
}
} }

(void)f272(D9_7564, dark4_7562, (num(a2_7540) * (0.1 + (0.28 * num(rough_7538)))), c2_7541, css11_7542);
(void)f272(W6_7565, light4_7561, ({ double t2883 = (num(a2_7540) * (0.14 + (0.2 * num(rough_7538)))); (t2883 * (0.35 + (0.65 * num(get(L2_7544, NM(389), SITE(1730)))))); }), c2_7541, css11_7542);
for (Walk t2884(listed({Value(true), Value(false)})); t2884.next();) { Value sun_7601 = t2884.now();
for (Walk t2885(listed({listed({Value(0.06), Value(0.3)}), listed({Value(0.3), Value(1.0)})})); t2885.next();) { const Value t2886 = listOf(t2885.now()); Value lo_7602 = element(t2886, 0.0); Value hi_7603 = element(t2886, 1.0);
(void)({ Value t2891 = ({ const Value t2887 = G14_7566; ({ const Value t2888[] = {Value(function(w273, "", 1, {sun_7601, lo_7602, hi_7603}, 2))}; invoke(t2887, NM(4), SITE(1731), t2888, uint32_t(1)); }); }); Value t2892 = (truthy(sun_7601) ? ({ const Value t2889[] = {get(L2_7544, NM(130), SITE(1732)), G.WHITE3_362, Value(0.25)}; call(mixc12_7543, undefined, t2889, uint32_t(3)); }) : ({ const Value t2890[] = {get(L2_7544, NM(92), SITE(1733)), listed({Value(226.0), Value(234.0), Value(240.0)}), Value(0.6)}; call(mixc12_7543, undefined, t2890, uint32_t(3)); })); f272(t2891, t2892, (num(a2_7540) * (less(lo_7602, Value(0.1), 0) ? 0.35 : 0.8)), c2_7541, css11_7542); });
}
}
(void)({ Value t2894 = ({ const Value t2893[] = {get(L2_7544, NM(287), SITE(1734)), G.WHITE3_362, Value((0.25 + (0.7 * num(get(L2_7544, NM(389), SITE(1735))))))}; call(mixc12_7543, undefined, t2893, uint32_t(3)); }); f272(C3_7567, t2894, (num(a2_7540) * 0.85), c2_7541, css11_7542); });
return undefined;
}
// function 11524
Value w308(const Call& c) { Globals& G = *now_; (void)c;   const Value type_7932 = c.fn->held_()[0];  Value k_7951 = c[0]; 
return Value(!truthy(({ Value t3576; t3576 = ({ const Value t3577 = element(G.KEPT2_413, type_7932); if (t3577.none()) goto L3575; ({ const Value t3578[] = {k_7951}; invoke(t3577, NM(401), SITE(2171), t3578, uint32_t(1)); }); }); L3575: t3576; })));
}
// Yb 15766
double f359(Value b_8361, Value y_8333, Value m3_8334) { 
return (num(y_8333) - (num(b_8361) * num(m3_8334)));
}
Value w359(const Call& c) { (void)c; const Value y_8333 = c.fn->held_()[0]; const Value m3_8334 = c.fn->held_()[1]; return Value(f359(c[0], y_8333, m3_8334)); }
// function 18259
Value w434(const Call& c) { (void)c;     Value z_8877 = c[0]; 
return listed({Value(Jmax(0.0, num(element(z_8877, 0.0)))), element(z_8877, 2.0)});
}
// step3 18457
Value f514(Value s2_9124, Value t_9125, Value at11_8601, Box* find_8581, Box* sky2_8596, Box* windAt_8599, Box* land_8543, Box* self2_8607, Box* here3_8580, Box* seed2_8541, Box* of2_8595, Box* day0_8549, Box* journeys9_8551, Box* JOURNEYS_8545, Box* N8_8559, Box* chapters_8553, Box* build7_8577, Box* blend3_8585, Box* REG_8544, Box* EDGE4_8584) { if (missing(t_9125)) t_9125 = Value(12.0); 
Value a2_9126 = f442(s2_9124, t_9125, find_8581, sky2_8596, windAt_8599, land_8543, self2_8607, here3_8580, seed2_8541, of2_8595, day0_8549, journeys9_8551, JOURNEYS_8545, N8_8559, chapters_8553, build7_8577, blend3_8585, REG_8544, EDGE4_8584);
return listed({get(a2_9126, NM(506), SITE(3751)), get(a2_9126, NM(481), SITE(3752)), get(a2_9126, NM(294), SITE(3753)), ({ const Value t5981 = get(a2_9126, NM(623), SITE(3754)); !t5981.none() ? t5981 : get(a2_9126, NM(603), SITE(3755)); }), get(a2_9126, NM(398), SITE(3756))});
}
Value w514(const Call& c) { (void)c; const Value at11_8601 = c.fn->held_()[0]; Box* find_8581 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* sky2_8596 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* windAt_8599 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* land_8543 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* self2_8607 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* here3_8580 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* seed2_8541 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* of2_8595 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* day0_8549 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* journeys9_8551 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* JOURNEYS_8545 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* N8_8559 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* chapters_8553 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* build7_8577 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* blend3_8585 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* REG_8544 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* EDGE4_8584 = reinterpret_cast<Box*>(c.fn->held_()[17].b); return Value(f514(c[0], c[1], at11_8601, find_8581, sky2_8596, windAt_8599, land_8543, self2_8607, here3_8580, seed2_8541, of2_8595, day0_8549, journeys9_8551, JOURNEYS_8545, N8_8559, chapters_8553, build7_8577, blend3_8585, REG_8544, EDGE4_8584)); }
// arm3 18866
Value f549(double dx_9369, Value R3_9344, Value jac_9348, Value sk_9347, Value T4_9340, Value c2_9338, bool big3_9351, Value ink_9341, double w_9342) { Globals& G = *now_; 
const Value t6452 = listOf(({ const Value t6451[] = {listed({add(element(get(R3_9344, NM(654), SITE(4066)), 0.0), Value(dx_9369)), Value((num(element(get(R3_9344, NM(654), SITE(4067)), 1.0)) - 0.05))}), get(R3_9344, NM(657), SITE(4068)), Value(0.3), Value(0.29), Value((-1.0))}; call(G.limb_600, undefined, t6451, uint32_t(5)); })); Value a2_9370 = element(t6452, 0.0); Value e_9371 = element(t6452, 1.0); Value h4_9372 = element(t6452, 2.0);
(void)f546(listed({a2_9370, e_9371}), 0.09, jac_9348, c2_9338, big3_9351, ink_9341, w_9342);
(void)({ Value t6453 = listed({e_9371, h4_9372}); f546(t6453, 0.075, (truthy(get(R3_9344, NM(136), SITE(4069))) ? sk_9347 : jac_9348), c2_9338, big3_9351, ink_9341, w_9342); });
(void)({ const Value t6455 = (truthy(get(R3_9344, NM(136), SITE(4070))) ? sk_9347 : ({ const Value t6454[] = {TX(386)}; call(T4_9340, undefined, t6454, uint32_t(1)); })); set(c2_9338, NM(49), t6455, SITE(4071)); t6455; });
(void)({ const Value t6456 = c2_9338; invoke(t6456, NM(148), SITE(4072), nullptr, uint32_t(0)); });
(void)({ const Value t6457 = c2_9338; ({ const Value t6458[] = {element(h4_9372, 0.0), element(h4_9372, 1.0), Value(0.042), Value(0.0), Value(G.TAU13_577)}; invoke(t6457, NM(162), SITE(4073), t6458, uint32_t(5)); }); });
(void)({ const Value t6459 = c2_9338; invoke(t6459, NM(74), SITE(4074), nullptr, uint32_t(0)); });
return undefined;
}
// drawVehicle 19137
Value f560(Value c2_9437, Value o_9438, Value X_9439, Value Y_9440, double m3_9441, Value H5_9442) { Globals& G = *now_; 
Value tone3_9443 = get(o_9438, NM(79), SITE(4106)); Value list4_9444 = ({ Value t6523 = get(o_9438, NM(88), SITE(4107)); Value t6524 = get(o_9438, NM(660), SITE(4108)); Value t6525 = get(o_9438, NM(283), SITE(4109)); f553(t6523, t6524, t6525, get(o_9438, NM(121), SITE(4110)), H5_9442); }); Value roll4_9445 = ({ const Value t6526 = get(o_9438, NM(652), SITE(4111)); truthy(t6526) ? t6526 : Value(0.0); }); bool big3_9446 = (m3_9441 > 7.0);
(void)({ const Value t6527 = c2_9437; invoke(t6527, NM(54), SITE(4112), nullptr, uint32_t(0)); });
(void)({ const Value t6529 = ({ const Value t6528 = TX(51); set(c2_9437, NM(126), t6528, SITE(4113)); t6528; }); set(c2_9437, NM(125), t6529, SITE(4114)); t6529; });
{ double n3_9447 = (num(lengthOf(list4_9444, SITE(4115))) - 1.0);
for (; (n3_9447 >= 0.0); (n3_9447 = (n3_9447 - 1.0))) {
{
if ((({ Value t6531 = get(o_9438, NM(418), SITE(4116)); !equal(t6531, ({ 0.0; undefined; })); }) && ({ Value t6532 = get(o_9438, NM(418), SITE(4117)); !equal(t6532, Value(n3_9447)); }))) {
continue;
}
const Value t6533 = element(list4_9444, n3_9447); needObject(t6533); Value q2_9448 = get(t6533, NM(659), SITE(4118)); Value x02_9449 = get(t6533, NM(300), SITE(4119)); Value h4_9450 = get(t6533, NM(103), SITE(4120)); Value a2_9451 = get(t6533, NM(80), SITE(4121)); double w_9452 = (num(({ const Value t6534 = get(o_9438, NM(32), SITE(4122)); truthy(t6534) ? t6534 : Value(1.1); })) / m3_9441); Value pin_9453 = (truthy(n3_9447) ? get(get(element(list4_9444, 0.0), NM(659), SITE(4123)), NM(551), SITE(4124)) : null);
(void)({ const Value t6535 = c2_9437; invoke(t6535, NM(54), SITE(4125), nullptr, uint32_t(0)); });
(void)({ const Value t6536 = c2_9437; ({ const Value t6537[] = {({ const Value t6538[] = {x02_9449}; call(X_9439, undefined, t6538, uint32_t(1)); }), ({ const Value t6539[] = {h4_9450}; call(Y_9440, undefined, t6539, uint32_t(1)); })}; invoke(t6536, NM(120), SITE(4126), t6537, uint32_t(2)); }); });
(void)({ const Value t6540 = c2_9437; ({ const Value t6541[] = {Value((-num(a2_9451)))}; invoke(t6540, NM(124), SITE(4127), t6541, uint32_t(1)); }); });
(void)({ const Value t6542 = c2_9437; ({ const Value t6543[] = {Value((num(get(o_9438, NM(121), SITE(4128))) * m3_9441)), Value((-m3_9441))}; invoke(t6542, NM(122), SITE(4129), t6543, uint32_t(2)); }); });
(void)({ const Value t6544 = get(o_9438, NM(92), SITE(4130)); set(c2_9437, NM(146), t6544, SITE(4131)); t6544; });
(void)({ const double t6545 = w_9452; set(c2_9437, NM(147), Value(t6545), SITE(4132)); t6545; });
Value al_9454 = get(c2_9437, NM(72), SITE(4133));
Value night_2_9456 = ({ const Value t6546 = get(o_9438, NM(408), SITE(4134)); truthy(t6546) ? t6546 : Value(function(w562, "", 1, {}, 2)); }); Value low9_9457 = ({ const Value t6548 = get(o_9438, NM(335), SITE(4135)); truthy(t6548) ? t6548 : ({ const Value t6547[] = {TX(189)}; call(night_2_9456, undefined, t6547, uint32_t(1)); }); }); Value rub2_9458 = ({ const Value t6549[] = {TX(388)}; call(night_2_9456, undefined, t6549, uint32_t(1)); }); Value side7_9459 = ({ const Value t6550 = c2_9437; ({ const Value t6551[] = {Value(0.0), ({ const Value t6552 = get(q2_9448, NM(543), SITE(4136)); truthy(t6552) ? t6552 : Value(1.5); }), Value(0.0), Value(0.3)}; invoke(t6550, NM(66), SITE(4137), t6551, uint32_t(4)); }); });
(void)({ const Value t6553 = side7_9459; ({ const Value t6554[] = {Value(0.0), get(o_9438, NM(92), SITE(4138))}; invoke(t6553, NM(68), SITE(4139), t6554, uint32_t(2)); }); });
(void)({ const Value t6555 = side7_9459; ({ const Value t6556[] = {Value(0.45), get(o_9438, NM(92), SITE(4140))}; invoke(t6555, NM(68), SITE(4141), t6556, uint32_t(2)); }); });
(void)({ const Value t6557 = side7_9459; ({ const Value t6558[] = {Value(0.85), low9_9457}; invoke(t6557, NM(68), SITE(4142), t6558, uint32_t(2)); }); });
(void)({ const Value t6559 = side7_9459; ({ const Value t6560[] = {Value(1.0), low9_9457}; invoke(t6559, NM(68), SITE(4143), t6560, uint32_t(2)); }); });
(void)({ pin_9453; undefined; });
(void)({ const Value t6561 = low9_9457; set(c2_9437, NM(146), t6561, SITE(4144)); t6561; });
(void)f561(get(q2_9448, NM(661), SITE(4145)), tone3_9443, 0.7, 0.7, c2_9437, al_9454, w_9452);
Value metal_9460 = ({ const Value t6562 = get(o_9438, NM(662), SITE(4146)); truthy(t6562) ? t6562 : get(o_9438, NM(92), SITE(4147)); });
if ((m3_9441 > 4.0)) {
{
(void)f536(c2_9437, q2_9448, night_2_9456, get(o_9438, NM(88), SITE(4148)));
(void)({ const Value t6563 = low9_9457; set(c2_9437, NM(146), t6563, SITE(4149)); t6563; });
}
}
if (truthy(get(q2_9448, NM(645), SITE(4150)))) {
{
for (Walk t6564(get(q2_9448, NM(645), SITE(4151))); t6564.next();) { const Value t6565 = listOf(t6564.now()); Value p_9468 = element(t6565, 0.0); Value col_9469 = element(t6565, 1.0); Value back4_9470 = element(t6565, 2.0);
if (truthy(back4_9470)) {
{
(void)({ const Value t6567 = ({ const Value t6566[] = {col_9469}; call(night_2_9456, undefined, t6566, uint32_t(1)); }); set(c2_9437, NM(49), t6567, SITE(4152)); t6567; });
(void)({ const Value t6568 = c2_9437; ({ const Value t6569[] = {p_9468}; invoke(t6568, NM(74), SITE(4153), t6569, uint32_t(1)); }); });
}
}
}
}
}
for (Walk t6570(get(q2_9448, NM(32), SITE(4154))); t6570.next();) { const Value t6571 = listOf(t6570.now()); Value x_9471 = element(t6571, 0.0); Value r_9472 = element(t6571, 1.0);
{
(void)f537(c2_9437, o_9438, q2_9448, x_9471, r_9472, Value(m3_9441), Value(w_9452), night_2_9456, metal_9460, roll4_9445);
(void)({ const Value t6572 = rub2_9458; set(c2_9437, NM(146), t6572, SITE(4155)); t6572; });
(void)({ const double t6573 = (num(al_9454) * 0.7); set(c2_9437, NM(72), Value(t6573), SITE(4156)); t6573; });
(void)({ const double t6574 = (w_9452 * 0.7); set(c2_9437, NM(147), Value(t6574), SITE(4157)); t6574; });
if ((!truthy(get(q2_9448, NM(457), SITE(4158))) && big3_9446)) {
{
(void)({ const Value t6575 = c2_9437; invoke(t6575, NM(148), SITE(4159), nullptr, uint32_t(0)); });
(void)({ const Value t6576 = c2_9437; ({ const Value t6577[] = {x_9471, r_9472, r_9472, Value(0.0), Value(G.TAU14_604)}; invoke(t6576, NM(162), SITE(4160), t6577, uint32_t(5)); }); });
(void)({ const Value t6578 = c2_9437; invoke(t6578, NM(150), SITE(4161), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t6579 = al_9454; set(c2_9437, NM(72), t6579, SITE(4162)); t6579; });
}
}
if (((m3_9441 > 5.0) && !truthy(n3_9447))) {
(void)f542(c2_9437, o_9438, q2_9448, m3_9441, night_2_9456, Value(true));
}
if (truthy(({ const Value t6580 = get(q2_9448, NM(663), SITE(4163)); !truthy(t6580) ? t6580 : Value((m3_9441 > 4.0)); }))) {
(void)({ const Value t6581 = get(q2_9448, NM(663), SITE(4164)); ({ const Value t6582[] = {Value(function(w563, "", 2, {c2_9437, o_9438, Value(m3_9441), Value(w_9452), night_2_9456}, 2))}; invoke(t6581, NM(12), SITE(4165), t6582, uint32_t(1)); }); });
}
if (truthy(({ const Value t6585 = get(q2_9448, NM(310), SITE(4166)); truthy(t6585) ? t6585 : ({ const bool t6584 = !truthy(n3_9447); !t6584 ? Value(t6584) : ({ Value t6583 = G.POSTS_603; element(t6583, get(o_9438, NM(88), SITE(4167))); }); }); }))) {
(void)({ Value t6588 = ({ const Value t6587 = get(q2_9448, NM(310), SITE(4168)); truthy(t6587) ? t6587 : ({ Value t6586 = G.POSTS_603; element(t6586, get(o_9438, NM(88), SITE(4169))); }); }); f550(c2_9437, t6588, night_2_9456, get(o_9438, NM(74), SITE(4170)), Value(w_9452)); });
}
(void)({ const Value t6589 = side7_9459; set(c2_9437, NM(146), t6589, SITE(4171)); t6589; });
(void)({ Value t6591 = get(q2_9448, NM(343), SITE(4172)); f561(t6591, (truthy(n3_9447) ? ({ const Value t6590 = get(o_9438, NM(664), SITE(4173)); truthy(t6590) ? t6590 : get(o_9438, NM(74), SITE(4174)); }) : get(o_9438, NM(74), SITE(4175))), MISSING, MISSING, c2_9437, al_9454, w_9452); });
if (truthy(get(q2_9448, NM(645), SITE(4176)))) {
{
for (Walk t6592(get(q2_9448, NM(645), SITE(4177))); t6592.next();) { const Value t6593 = listOf(t6592.now()); Value p_9475 = element(t6593, 0.0); Value col_9476 = element(t6593, 1.0); Value back4_9477 = element(t6593, 2.0);
if (!truthy(back4_9477)) {
{
(void)({ const Value t6595 = ({ const Value t6594[] = {col_9476}; call(night_2_9456, undefined, t6594, uint32_t(1)); }); set(c2_9437, NM(49), t6595, SITE(4178)); t6595; });
(void)({ const Value t6596 = c2_9437; ({ const Value t6597[] = {p_9475}; invoke(t6596, NM(74), SITE(4179), t6597, uint32_t(1)); }); });
if ((m3_9441 > 6.0)) {
{
(void)({ const Value t6598 = low9_9457; set(c2_9437, NM(146), t6598, SITE(4180)); t6598; });
(void)({ const double t6599 = (num(al_9454) * 0.6); set(c2_9437, NM(72), Value(t6599), SITE(4181)); t6599; });
(void)({ const double t6600 = (w_9452 * 0.7); set(c2_9437, NM(147), Value(t6600), SITE(4182)); t6600; });
(void)({ const Value t6601 = c2_9437; ({ const Value t6602[] = {p_9475}; invoke(t6601, NM(150), SITE(4183), t6602, uint32_t(1)); }); });
(void)({ const Value t6603 = al_9454; set(c2_9437, NM(72), t6603, SITE(4184)); t6603; });
}
}
}
}
}
}
}
if (truthy(({ const Value t6605 = ({ const Value t6604 = get(o_9438, NM(432), SITE(4185)); !truthy(t6604) ? t6604 : get(q2_9448, NM(343), SITE(4186)); }); !truthy(t6605) ? t6605 : Value((m3_9441 > 4.0)); }))) {
{
Value T4_9478 = ({ const Value t6606 = get(q2_9448, NM(543), SITE(4187)); truthy(t6606) ? t6606 : Value(1.5); }); bool box10_9479 = less(T4_9478, Value(2.6), 1); Value g_9480 = ({ const Value t6607 = c2_9437; ({ const Value t6608[] = {Value(0.0), T4_9478, Value(0.0), Value(0.25)}; invoke(t6607, NM(66), SITE(4188), t6608, uint32_t(4)); }); });
for (Walk t6609((box10_9479 ? listed({listed({Value(0.0), Value(0.1)}), listed({Value(0.5), Value(0.0)})}) : listed({listed({Value(0.0), Value(0.16)}), listed({Value(0.56), Value(0.0)})}))); t6609.next();) { const Value t6610 = listOf(t6609.now()); Value t_9481 = element(t6610, 0.0); Value a3_9482 = element(t6610, 1.0);
(void)({ const Value t6611 = g_9480; ({ const Value t6612[] = {t_9481, glue({TX(42), get(o_9438, NM(432), SITE(4189)), TX(25), a3_9482, TX(43)})}; invoke(t6611, NM(68), SITE(4190), t6612, uint32_t(2)); }); });
}
for (Walk t6613((box10_9479 ? listed({listed({Value(0.55), Value(0.0)}), listed({Value(0.85), Value(0.2)}), listed({Value(1.0), Value(0.42)})}) : listed({listed({Value(0.58), Value(0.0)}), listed({Value(0.74), Value(0.14)}), listed({Value(0.88), Value(0.42)}), listed({Value(1.0), Value(0.7)})}))); t6613.next();) { const Value t6614 = listOf(t6613.now()); Value t_9483 = element(t6614, 0.0); Value a3_9484 = element(t6614, 1.0);
(void)({ const Value t6615 = g_9480; ({ const Value t6616[] = {t_9483, glue({TX(389), a3_9484, TX(43)})}; invoke(t6615, NM(68), SITE(4191), t6616, uint32_t(2)); }); });
}
(void)({ const Value t6617 = g_9480; set(c2_9437, NM(49), t6617, SITE(4192)); t6617; });
(void)({ const Value t6618 = c2_9437; ({ const Value t6619[] = {get(q2_9448, NM(343), SITE(4193))}; invoke(t6618, NM(74), SITE(4194), t6619, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t6621 = ({ const Value t6620 = get(o_9438, NM(665), SITE(4195)); !truthy(t6620) ? t6620 : get(q2_9448, NM(343), SITE(4196)); }); !truthy(t6621) ? t6621 : Value((m3_9441 > 4.0)); }))) {
for (Walk t6622((truthy(n3_9447) ? ({ const Value t6623 = get(o_9438, NM(666), SITE(4197)); truthy(t6623) ? t6623 : get(o_9438, NM(665), SITE(4198)); }) : get(o_9438, NM(665), SITE(4199)))); t6622.next();) { Value l_9485 = t6622.now();
(void)({ Value t6625 = get(q2_9448, NM(343), SITE(4200)); double t6626 = ({ Value t6624 = get(l_9485, NM(0), SITE(4201)); (num(t6624) * num((truthy(get(l_9485, NM(432), SITE(4203))) ? Value(1.0) : get(o_9438, NM(121), SITE(4202))))); }); Value t6627 = get(l_9485, NM(33), SITE(4204)); Value t6628 = get(l_9485, NM(127), SITE(4205)); f535(c2_9437, t6625, (w_9452 * 1.5), Value(t6626), t6627, t6628, (num(al_9454) * num(get(l_9485, NM(88), SITE(4206))))); });
}
}
(void)({ const Value t6629 = side7_9459; set(c2_9437, NM(146), t6629, SITE(4207)); t6629; });
if (truthy(({ const Value t6630 = get(o_9438, NM(665), SITE(4208)); !truthy(t6630) ? t6630 : Value((m3_9441 > 4.0)); }))) {
(void)f561(get(q2_9448, NM(343), SITE(4209)), null, 0.8, MISSING, c2_9437, al_9454, w_9452);
}
if (truthy(({ const Value t6631 = get(o_9438, NM(667), SITE(4210)); !truthy(t6631) ? t6631 : Value(!truthy(n3_9447)); }))) {
(void)f566(c2_9437, o_9438, q2_9448, al_9454, w_9452);
}
if (truthy(({ const Value t6632 = get(q2_9448, NM(668), SITE(4211)); !truthy(t6632) ? t6632 : Value(!truthy(get(q2_9448, NM(136), SITE(4212)))); }))) {
(void)f561(get(q2_9448, NM(668), SITE(4213)), tone3_9443, 0.8, MISSING, c2_9437, al_9454, w_9452);
}
if (truthy(get(q2_9448, NM(669), SITE(4214)))) {
{
(void)({ const Value t6633 = c2_9437; invoke(t6633, NM(54), SITE(4215), nullptr, uint32_t(0)); });
(void)({ const Value t6634 = c2_9437; ({ const Value t6635[] = {get(q2_9448, NM(343), SITE(4216))}; invoke(t6634, NM(414), SITE(4217), t6635, uint32_t(1)); }); });
(void)({ const Value t6637 = ({ const Value t6636 = get(o_9438, NM(664), SITE(4218)); truthy(t6636) ? t6636 : metal_9460; }); set(c2_9437, NM(49), t6637, SITE(4219)); t6637; });
(void)({ const double t6638 = (num(al_9454) * 0.8); set(c2_9437, NM(72), Value(t6638), SITE(4220)); t6638; });
(void)({ const Value t6639 = c2_9437; ({ const Value t6640[] = {get(q2_9448, NM(669), SITE(4221))}; invoke(t6639, NM(74), SITE(4222), t6640, uint32_t(1)); }); });
if (truthy(get(q2_9448, NM(670), SITE(4223)))) {
{
(void)({ const Value t6641 = metal_9460; set(c2_9437, NM(49), t6641, SITE(4224)); t6641; });
(void)({ const double t6642 = (num(al_9454) * 0.4); set(c2_9437, NM(72), Value(t6642), SITE(4225)); t6642; });
(void)({ const Value t6643 = c2_9437; ({ const Value t6644[] = {get(q2_9448, NM(670), SITE(4226))}; invoke(t6643, NM(74), SITE(4227), t6644, uint32_t(1)); }); });
}
}
(void)({ const Value t6645 = c2_9437; invoke(t6645, NM(61), SITE(4228), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_9448, NM(671), SITE(4229)))) {
{
(void)({ const Value t6646 = c2_9437; invoke(t6646, NM(54), SITE(4230), nullptr, uint32_t(0)); });
if (truthy(get(q2_9448, NM(343), SITE(4231)))) {
(void)({ const Value t6647 = c2_9437; ({ const Value t6648[] = {get(q2_9448, NM(343), SITE(4232))}; invoke(t6647, NM(414), SITE(4233), t6648, uint32_t(1)); }); });
}
(void)({ const Value t6650 = ({ const Value t6649 = get(o_9438, NM(671), SITE(4234)); truthy(t6649) ? t6649 : metal_9460; }); set(c2_9437, NM(49), t6650, SITE(4235)); t6650; });
(void)({ const double t6651 = (num(al_9454) * (truthy(get(o_9438, NM(671), SITE(4236))) ? 1.0 : 0.35)); set(c2_9437, NM(72), Value(t6651), SITE(4237)); t6651; });
(void)({ const Value t6652 = c2_9437; ({ const Value t6653[] = {get(q2_9448, NM(671), SITE(4238))}; invoke(t6652, NM(74), SITE(4239), t6653, uint32_t(1)); }); });
(void)({ const Value t6654 = c2_9437; invoke(t6654, NM(61), SITE(4240), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t6659 = ({ const Value t6656 = get(q2_9448, NM(672), SITE(4241)); !truthy(t6656) ? t6656 : Value(!({ Value t6655 = get(o_9438, NM(88), SITE(4242)); isIn(t6655, G.RIDER_601); })); }); !truthy(t6659) ? t6659 : Value(!truthy(({ const Value t6657 = G.FOLK_624; ({ const Value t6658[] = {get(o_9438, NM(88), SITE(4243))}; invoke(t6657, NM(10), SITE(4244), t6658, uint32_t(1)); }); }))); }))) {
(void)({ Value t6661 = get(q2_9448, NM(672), SITE(4245)); f561(t6661, ({ const Value t6660 = get(o_9438, NM(664), SITE(4246)); truthy(t6660) ? t6660 : tone3_9443; }), 0.9, MISSING, c2_9437, al_9454, w_9452); });
}
if (truthy(({ const Value t6662 = get(q2_9448, NM(668), SITE(4247)); !truthy(t6662) ? t6662 : get(q2_9448, NM(136), SITE(4248)); }))) {
(void)f561(get(q2_9448, NM(668), SITE(4249)), tone3_9443, 0.6, MISSING, c2_9437, al_9454, w_9452);
}
if (truthy(({ const Value t6663 = get(q2_9448, NM(362), SITE(4250)); !truthy(t6663) ? t6663 : Value((m3_9441 > 4.0)); }))) {
{
(void)({ const Value t6665 = ({ const Value t6664 = get(o_9438, NM(392), SITE(4251)); truthy(t6664) ? t6664 : TX(390); }); set(c2_9437, NM(49), t6665, SITE(4252)); t6665; });
(void)({ const Value t6666 = c2_9437; ({ const Value t6667[] = {get(q2_9448, NM(362), SITE(4253))}; invoke(t6666, NM(74), SITE(4254), t6667, uint32_t(1)); }); });
if (truthy(({ const bool t6668 = !truthy(n3_9447); !t6668 ? Value(t6668) : get(q2_9448, NM(343), SITE(4255)); }))) {
(void)f542(c2_9437, o_9438, q2_9448, m3_9441, night_2_9456, undefined);
}
if (truthy(get(o_9438, NM(432), SITE(4256)))) {
{
Value T4_9486 = ({ const Value t6669 = get(q2_9448, NM(543), SITE(4257)); truthy(t6669) ? t6669 : Value(1.5); }); Value g_9487 = ({ const Value t6670 = c2_9437; ({ const Value t6671[] = {Value(0.0), T4_9486, Value(0.0), Value((num(T4_9486) * 0.45))}; invoke(t6670, NM(66), SITE(4258), t6671, uint32_t(4)); }); });
(void)({ const Value t6672 = g_9487; ({ const Value t6673[] = {Value(0.0), glue({TX(42), get(o_9438, NM(432), SITE(4259)), TX(391)})}; invoke(t6672, NM(68), SITE(4260), t6673, uint32_t(2)); }); });
(void)({ const Value t6674 = g_9487; ({ const Value t6675[] = {Value(1.0), glue({TX(42), get(o_9438, NM(432), SITE(4261)), TX(392)})}; invoke(t6674, NM(68), SITE(4262), t6675, uint32_t(2)); }); });
(void)({ const Value t6676 = g_9487; set(c2_9437, NM(49), t6676, SITE(4263)); t6676; });
(void)({ const Value t6677 = c2_9437; ({ const Value t6678[] = {get(q2_9448, NM(362), SITE(4264))}; invoke(t6677, NM(74), SITE(4265), t6678, uint32_t(1)); }); });
}
}
}
}
if ((m3_9441 > 8.0)) {
{
(void)f539(c2_9437, q2_9448, night_2_9456, o_9438);
if (!truthy(n3_9447)) {
(void)({ Value t6679 = get(o_9438, NM(88), SITE(4266)); Value t6680 = get(o_9438, NM(74), SITE(4267)); f540(c2_9437, t6679, night_2_9456, t6680, w_9452, equal(q2_9448, G.CAB_608)); });
}
}
}
if ((!truthy(n3_9447) && ({ Value t6681 = get(o_9438, NM(88), SITE(4268)); isIn(t6681, G.RIDER_601); }))) {
(void)f545(c2_9437, o_9438, night_2_9456, low9_9457, w_9452, m3_9441);
}
if (truthy(({ const Value t6682 = get(q2_9448, NM(330), SITE(4269)); !truthy(t6682) ? t6682 : Value((m3_9441 > 5.0)); }))) {
(void)f561(get(q2_9448, NM(330), SITE(4270)), null, 0.7, 0.5, c2_9437, al_9454, w_9452);
}
if (truthy(({ const Value t6687 = ({ const Value t6685 = ({ const bool t6683 = !truthy(n3_9447); !t6683 ? Value(t6683) : get(o_9438, NM(673), SITE(4271)); }); !truthy(t6685) ? t6685 : ({ const Value t6684 = get(q2_9448, NM(674), SITE(4272)); truthy(t6684) ? t6684 : get(q2_9448, NM(375), SITE(4273)); }); }); !truthy(t6687) ? t6687 : ({ Value t6686 = G.LOADS_623; element(t6686, get(o_9438, NM(673), SITE(4274))); }); }))) {
{
(void)({ const Value t6688 = c2_9437; invoke(t6688, NM(148), SITE(4275), nullptr, uint32_t(0)); });
Value R3_9488 = ({ const Value t6689 = get(q2_9448, NM(674), SITE(4276)); truthy(t6689) ? t6689 : get(q2_9448, NM(375), SITE(4277)); }); Value solid3_9489 = ({ const Value t6690 = G.LOADS_623; const Value t6691 = element(t6690, get(o_9438, NM(673), SITE(4278))); ({ const Value t6692[] = {c2_9437, element(R3_9488, 0.0), element(R3_9488, 1.0), ({ const Value t6693 = element(R3_9488, 2.0); !t6693.none() ? t6693 : get(q2_9448, NM(543), SITE(4279)); })}; call(t6691, t6690, t6692, uint32_t(4)); }); });
if (truthy(solid3_9489)) {
{
(void)({ const Value t6694 = (equal(get(o_9438, NM(673), SITE(4280)), TX(394)) ? TX(393) : tone3_9443); set(c2_9437, NM(49), t6694, SITE(4281)); t6694; });
(void)({ const Value t6695 = c2_9437; invoke(t6695, NM(74), SITE(4282), nullptr, uint32_t(0)); });
}
}
(void)({ const double t6696 = (w_9452 * 0.85); set(c2_9437, NM(147), Value(t6696), SITE(4283)); t6696; });
(void)({ const Value t6697 = get(o_9438, NM(92), SITE(4284)); set(c2_9437, NM(146), t6697, SITE(4285)); t6697; });
(void)({ const double t6698 = (num(al_9454) * 0.9); set(c2_9437, NM(72), Value(t6698), SITE(4286)); t6698; });
(void)({ const Value t6699 = c2_9437; invoke(t6699, NM(150), SITE(4287), nullptr, uint32_t(0)); });
(void)({ const Value t6700 = al_9454; set(c2_9437, NM(72), t6700, SITE(4288)); t6700; });
}
}
double px3_9461 = (1.0 / m3_9441);
if (truthy(({ const Value t6704 = ({ const Value t6703 = ({ const Value t6701 = get(o_9438, NM(373), SITE(4289)); !truthy(t6701) ? t6701 : Value((m3_9441 > 5.0)); }); !truthy(t6703) ? t6703 : Value((({ Value t6702 = get(q2_9448, NM(646), SITE(4290)); (num(t6702) - num(get(q2_9448, NM(107), SITE(4291)))); }) > 6.4)); }); !truthy(t6704) ? t6704 : Value(!truthy(get(q2_9448, NM(457), SITE(4292)))); }))) {
{ Value e_9495 = add(get(q2_9448, NM(107), SITE(4293)), Value(1.1)); double k_9496 = Jround(((({ Value t6706 = get(q2_9448, NM(646), SITE(4294)); (num(t6706) - num(get(q2_9448, NM(107), SITE(4295)))); }) - 2.2) / 2.9)); double j_9497 = 0.0;
for (; (j_9497 <= k_9496); (j_9497 = (j_9497 + 1.0))) {
(void)f564(add(e_9495, Value((({ double t6708 = j_9497; (t6708 * (({ Value t6707 = get(q2_9448, NM(646), SITE(4296)); (num(t6707) - num(get(q2_9448, NM(107), SITE(4297)))); }) - 2.2)); }) / k_9496))), Value(1.02), TX(395), 1.8, 1.4, c2_9437, px3_9461);
} }
}
if (truthy(({ const Value t6710 = get(q2_9448, NM(171), SITE(4298)); !truthy(t6710) ? t6710 : Value(({ double t6709 = n3_9447; (t6709 == (num(lengthOf(list4_9444, SITE(4299))) - 1.0)); })); }))) {
{
if (truthy(get(o_9438, NM(647), SITE(4300)))) {
(void)({ Value t6711 = element(get(q2_9448, NM(171), SITE(4301)), 0.0); f559(c2_9437, t6711, element(get(q2_9448, NM(171), SITE(4302)), 1.0), Jmax(0.3, (8.5 / m3_9441)), TX(396)); });
}
if (truthy(({ const Value t6715 = ({ const Value t6712 = get(o_9438, NM(647), SITE(4303)); truthy(t6712) ? t6712 : get(o_9438, NM(373), SITE(4304)); }); truthy(t6715) ? t6715 : Value(!truthy(({ const bool t6714 = (m3_9441 > 8.0); !t6714 ? Value(t6714) : ({ const Value t6713[] = {q2_9448}; call(G.glazed_595, undefined, t6713, uint32_t(1)); }); }))); }))) {
(void)({ Value t6716 = add(element(get(q2_9448, NM(171), SITE(4305)), 0.0), Value(px3_9461)); Value t6717 = element(get(q2_9448, NM(171), SITE(4306)), 1.0); Value t6718 = (truthy(get(o_9438, NM(647), SITE(4308))) ? TX(397) : (truthy(get(o_9438, NM(373), SITE(4307))) ? TX(398) : TX(399))); double t6719 = (truthy(get(o_9438, NM(647), SITE(4309))) ? 2.8 : 2.0); f564(t6716, t6717, t6718, t6719, Jmax((truthy(get(o_9438, NM(647), SITE(4310))) ? 3.4 : 2.0), (0.16 * m3_9441)), c2_9437, px3_9461); });
}
if (truthy(get(o_9438, NM(675), SITE(4311)))) {
{
Value y_9498 = ({ Value t6722 = element(get(q2_9448, NM(171), SITE(4312)), 1.0); add(t6722, Value((truthy(({ const Value t6721 = get(q2_9448, NM(343), SITE(4313)); !truthy(t6721) ? t6721 : ({ const Value t6720[] = {q2_9448}; call(G.glazed_595, undefined, t6720, uint32_t(1)); }); })) ? 0.09 : 0.2))); });
(void)f559(c2_9437, element(get(q2_9448, NM(171), SITE(4314)), 0.0), y_9498, Jmax(0.22, (6.0 / m3_9441)), TX(400));
(void)f564(add(element(get(q2_9448, NM(171), SITE(4315)), 0.0), Value(px3_9461)), y_9498, TX(401), 3.0, 2.8, c2_9437, px3_9461);
}
}
if (truthy(get(o_9438, NM(676), SITE(4316)))) {
(void)({ Value t6723 = add(element(get(q2_9448, NM(171), SITE(4317)), 0.0), Value((px3_9461 * 0.6))); double t6724 = Jmax(0.45, (num(element(get(q2_9448, NM(171), SITE(4318)), 1.0)) - 0.28)); f564(t6723, Value(t6724), get(o_9438, NM(676), SITE(4319)), 1.6, 2.4, c2_9437, px3_9461); });
}
}
}
if (truthy(({ const bool t6725 = !truthy(n3_9447); !t6725 ? Value(t6725) : get(q2_9448, NM(383), SITE(4320)); }))) {
{
if (truthy(get(o_9438, NM(677), SITE(4321)))) {
(void)({ Value t6726 = element(get(q2_9448, NM(383), SITE(4322)), 0.0); f559(c2_9437, t6726, element(get(q2_9448, NM(383), SITE(4323)), 1.0), Jmax(0.55, (13.0 / m3_9441)), TX(402)); });
}
if (truthy(({ const Value t6727 = get(o_9438, NM(373), SITE(4324)); truthy(t6727) ? t6727 : get(o_9438, NM(677), SITE(4325)); }))) {
(void)({ Value t6728 = element(get(q2_9448, NM(383), SITE(4326)), 0.0); Value t6729 = element(get(q2_9448, NM(383), SITE(4327)), 1.0); Value t6730 = (truthy(get(o_9438, NM(677), SITE(4328))) ? TX(403) : TX(404)); double t6731 = (truthy(get(o_9438, NM(677), SITE(4329))) ? 4.0 : 2.6); f564(t6728, t6729, t6730, t6731, (truthy(get(o_9438, NM(677), SITE(4330))) ? 4.0 : 2.8), c2_9437, px3_9461); });
}
if (truthy(get(o_9438, NM(675), SITE(4331)))) {
{
(void)({ double t6732 = (num(element(get(q2_9448, NM(383), SITE(4332)), 0.0)) - 0.12); f559(c2_9437, Value(t6732), Value((num(element(get(q2_9448, NM(383), SITE(4333)), 1.0)) - 0.14)), Jmax(0.22, (6.0 / m3_9441)), TX(400)); });
(void)({ double t6733 = (num(element(get(q2_9448, NM(383), SITE(4334)), 0.0)) - 0.12); f564(Value(t6733), Value((num(element(get(q2_9448, NM(383), SITE(4335)), 1.0)) - 0.14)), TX(401), 3.0, 2.8, c2_9437, px3_9461); });
}
}
if (truthy(get(q2_9448, NM(270), SITE(4336)))) {
(void)({ Value t6734 = element(get(q2_9448, NM(270), SITE(4337)), 0.0); Value t6735 = element(get(q2_9448, NM(270), SITE(4338)), 1.0); f564(t6734, t6735, ((Jmod((num(get(o_9438, NM(90), SITE(4339))) * 2.0), 1.0) < 0.4) ? TX(405) : TX(406)), 3.2, 2.6, c2_9437, px3_9461); });
}
}
}
(void)({ const Value t6736 = c2_9437; invoke(t6736, NM(61), SITE(4340), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t6737 = c2_9437; invoke(t6737, NM(61), SITE(4341), nullptr, uint32_t(0)); });
return undefined;
}
// function 27167
Value w768(const Call& c) { (void)c;   const Value look7_11283 = c.fn->held_()[0]; const Value own8_11284 = c.fn->held_()[1]; const Value K_11268 = c.fn->held_()[2]; const Value i_11269 = c.fn->held_()[3]; const Value B8_11298 = c.fn->held_()[4]; const Value T4_11286 = c.fn->held_()[5]; const Value box10_11282 = c.fn->held_()[6];   
return ({ const Value t12317 = ({ const Value t12316 = get(look7_11283, NM(375), SITE(7916)); truthy(t12316) ? t12316 : get(own8_11284, NM(375), SITE(7917)); }); ({ const Value t12318[] = {K_11268, i_11269, B8_11298, T4_11286, box10_11282}; call(t12317, undefined, t12318, uint32_t(5)); }); });
}
// function 27759
Value w781(const Call& c) { (void)c;   const Value c2_11352 = c.fn->held_()[0];   
return ({ const Value t12579 = c2_11352; invoke(t12579, NM(74), SITE(8120), nullptr, uint32_t(0)); });
}
// function 28532
Value w877(const Call& c) { (void)c;     Value S37_11721 = c[0]; 
return ({ Obj* t13823 = object(3); copyInto(t13823, ({ const Value t13824 = S37_11721; ({ const Value t13825[] = {TX(684)}; invoke(t13824, NM(886), SITE(8796), t13825, uint32_t(1)); }); })); t13823->put(NM(176), Value(1.0)); t13823->put(NM(116), ({ const Value t13826 = S37_11721; ({ const Value t13827[] = {TX(973), TX(974)}; invoke(t13826, NM(896), SITE(8797), t13827, uint32_t(2)); }); })); Value{t13823}; });
}
// h4 28833
Value f924(Value S37_11814) { 
return ({ const Value t14453 = S37_11814; ({ const Value t14454[] = {listed({TX(877)}), listed({TX(1020), TX(638)}), listed({TX(1021)}), listed({TX(1022)}), listed({TX(877), TX(1023)})}; invoke(t14453, NM(896), SITE(9233), t14454, uint32_t(5)); }); });
}
// function 29584
Value w1054(const Call& c) { (void)c;     Value b_12083 = c[0]; 
return ({ const Value t16163 = b_12083; ({ const Value t16164[] = {Value(1.0)}; invoke(t16163, NM(901), SITE(10355), t16164, uint32_t(1)); }); });
}
// function 31361
static Sleeper g1250(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_12570 = c.fn->held_()[0]; const Value g_12574 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t19850 = S37_12570; ({ const Value t19851[] = {Value(1.5)}; invoke(t19850, NM(831), SITE(12864), t19851, uint32_t(1)); }); })});
(void)({ const double t19852 = (-num(get(g_12574, NM(121), SITE(12865)))); set(g_12574, NM(121), Value(t19852), SITE(12866)); t19852; });
(void)({ const double t19853 = 1.0; set(g_12574, NM(494), Value(t19853), SITE(12867)); t19853; });
(void)(co_await Each{({ const Value t19854 = S37_12570; ({ const Value t19855[] = {Value(2.0)}; invoke(t19854, NM(831), SITE(12868), t19855, uint32_t(1)); }); })});
(void)({ const Value t19856 = ({ 0.0; undefined; }); set(g_12574, NM(494), t19856, SITE(12869)); t19856; });
co_return undefined;
}
Value w1250(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1250(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31403
static Sleeper g1257(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12586 = c[0]; 
Value a2_12587 = ({ const Value t19912 = S37_12586; ({ const Value t19913[] = {TX(695), ({ const Value t19914 = S37_12586; ({ const Value t19915[] = {TX(35), TX(32)}; invoke(t19914, NM(896), SITE(12904), t19915, uint32_t(2)); }); })}; invoke(t19912, NM(897), SITE(12905), t19913, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19916 = a2_12587; ({ const Value t19917[] = {get(S37_12586, NM(0), SITE(12906)), get(S37_12586, NM(298), SITE(12907))}; invoke(t19916, NM(895), SITE(12908), t19917, uint32_t(2)); }); })});
const Value t19919 = listOf(({ const Value t19918[] = {S37_12586}; call(G.snack_967, undefined, t19918, uint32_t(1)); })); Value has8_12588 = element(t19919, 0.0); Value p_12589 = element(t19919, 1.0);
(void)(co_await Each{({ const Value t19920 = a2_12587; ({ const Value t19921[] = {p_12589, ({ const Value t19922 = S37_12586; ({ const Value t19923[] = {Value(8.0), Value(16.0)}; invoke(t19922, NM(304), SITE(12909), t19923, uint32_t(2)); }); }), made(SHAPE(97), {has8_12588, TX(1180)})}; invoke(t19920, NM(899), SITE(12910), t19921, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t19924[] = {S37_12586, a2_12587, ({ const Value t19925 = S37_12586; ({ const Value t19926[] = {Value(10.0), Value(25.0)}; invoke(t19925, NM(304), SITE(12911), t19926, uint32_t(2)); }); })}; call(G.idle_5343, undefined, t19924, uint32_t(3)); })});
if (truthy(({ const Value t19927 = S37_12586; ({ const Value t19928[] = {Value(0.3)}; invoke(t19927, NM(702), SITE(12912), t19928, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t19929[] = {S37_12586, a2_12587, Value(14.0)}; call(G.smoker_5342, undefined, t19929, uint32_t(3)); })});
}
(void)(co_await Each{({ const Value t19930 = a2_12587; invoke(t19930, NM(901), SITE(12913), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1257(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1257(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31623
static Sleeper g1273(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12672 = c[0]; 
Value l_12673 = ({ const Value t20360[] = {S37_12672, listed({TX(897), TX(684), TX(732), TX(16)}), ({ const Value t20361 = S37_12672; ({ const Value t20362[] = {Value(2.0), Value(3.0)}; invoke(t20361, NM(896), SITE(13187), t20362, uint32_t(2)); }); })}; call(G.group3_957, undefined, t20360, uint32_t(3)); });
(void)(co_await Each{({ const Value t20363 = S37_12672; ({ Arr* t20364 = array(1); spread(t20364, ({ const Value t20365 = l_12673; ({ const Value t20366[] = {Value(function(w1274, "", 2, {l_12673, S37_12672}, 2))}; invoke(t20365, NM(41), SITE(13188), t20366, uint32_t(1)); }); })); const Value t20364r = invoke(t20363, NM(396), SITE(13189), t20364->a, uint32_t(t20364->n)); keep(t20364); t20364r; }); })});
co_return undefined;
}
Value w1273(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1273(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33275
Value w1334(const Call& c) { (void)c;   const Value S37_12880 = c.fn->held_()[0];  Value a2_12887 = c[0]; 
return ({ const Value t21722 = a2_12887; ({ const Value t21723[] = {({ const Value t21724 = S37_12880; ({ const Value t21725[] = {TX(970), TX(827), TX(773), TX(801)}; invoke(t21724, NM(896), SITE(14045), t21725, uint32_t(4)); }); }), Value(2.6)}; invoke(t21722, NM(899), SITE(14046), t21723, uint32_t(2)); }); });
}
// function 33277
Value w1336(const Call& c) { Globals& G = *now_; (void)c;     Value a2_12889 = c[0]; 
return ({ const Value t21728 = a2_12889; ({ const Value t21729[] = {Value(1.0), G.slow2_971}; invoke(t21728, NM(901), SITE(14048), t21729, uint32_t(2)); }); });
}
// function 33338
Value w1349(const Call& c) { (void)c;     Value a2_12917 = c[0]; 
return ({ const Value t21888 = a2_12917; ({ const Value t21889[] = {TX(217), Value(5.0)}; invoke(t21888, NM(899), SITE(14147), t21889, uint32_t(2)); }); });
}
// pose 36770
Value f1451(Value g_13380, Value q2_13381, Value K_13382) { Globals& G = *now_; 
Value T4_13383 = get(g_13380, NM(965), SITE(15460)); Value B8_13384 = ({ const Value t23440 = ({ Value t23437; t23437 = ({ const Value t23438 = get(get(get(K_13382, NM(308), SITE(15461)), NM(287), SITE(15462)), NM(994), SITE(15463)); if (t23438.none()) goto L23436; element(t23438, get(q2_13381, NM(88), SITE(15464))); }); L23436: t23437; }); truthy(t23440) ? t23440 : ({ Value t23439 = G.BEASTS_795; element(t23439, get(q2_13381, NM(88), SITE(15465))); }); }); Value wild3_13385 = ({ Value t23441 = G.WILD2_1038; element(t23441, get(q2_13381, NM(88), SITE(15466))); }); bool still11_13386 = (!truthy(get(q2_13381, NM(84), SITE(15467))) && !truthy(get(q2_13381, NM(995), SITE(15468)))); Value sit2_13387 = ({ const Value t23444 = ({ const Value t23443 = ({ const Value t23442 = get(T4_13383, NM(996), SITE(15469)); !truthy(t23442) ? t23442 : Value(equal(get(q2_13381, NM(997), SITE(15470)), TX(208))); }); !truthy(t23443) ? t23443 : Value(less(get(q2_13381, NM(737), SITE(15471)), Value(0.6), 0)); }); !truthy(t23444) ? t23444 : Value(still11_13386); }); double r_13388 = std::sin(({ double t23446 = ({ Value t23445 = get(K_13382, NM(90), SITE(15472)); (num(t23445) * (0.13 + (0.1 * num(get(q2_13381, NM(737), SITE(15473)))))); }); (t23446 + (num(get(q2_13381, NM(470), SITE(15474))) * 2.1)); })); Value hide_13389 = ({ Value t23448; t23448 = ({ const Value t23450 = ({ Value t23449 = G.HIDES_1053; element(t23449, get(q2_13381, NM(88), SITE(15475))); }); if (t23450.none()) goto L23447; element(t23450, std::floor(({ Value t23452 = get(q2_13381, NM(737), SITE(15476)); (num(t23452) * num(lengthOf(({ Value t23451 = G.HIDES_1053; element(t23451, get(q2_13381, NM(88), SITE(15477))); }), SITE(15478)))); }))); }); L23447: t23448; }); double hop2_13390 = (truthy(({ const Value t23454 = get(q2_13381, NM(104), SITE(15481)); !truthy(t23454) ? t23454 : get(T4_13383, NM(998), SITE(15482)); })) ? ({ Value t23453 = get(T4_13383, NM(998), SITE(15479)); (num(t23453) * std::fabs(std::sin((num(get(q2_13381, NM(361), SITE(15480))) * 0.9)))); }) : 0.0);
if (!truthy(B8_13384)) {
return null;
}
return made(SHAPE(274), {B8_13384, (truthy(sit2_13387) ? get(T4_13383, NM(996), SITE(15483)) : get(q2_13381, NM(88), SITE(15484))), made(SHAPE(275), {get(q2_13381, NM(121), SITE(15485)), (still11_13386 ? ({ 0.0; undefined; }) : (truthy(wild3_13385) ? get(q2_13381, NM(361), SITE(15486)) : Value(({ double t23457 = ((num(get(q2_13381, NM(361), SITE(15487))) * 2.0) * M_PI); (t23457 / num(({ const Value t23456 = ({ const Value t23455[] = {get(q2_13381, NM(88), SITE(15488)), Value((!!truthy(get(q2_13381, NM(100), SITE(15489))) && !!truthy(get(q2_13381, NM(84), SITE(15490))))), get(q2_13381, NM(326), SITE(15491))}; call(G.STRIDE_748, undefined, t23455, uint32_t(3)); }); truthy(t23456) ? t23456 : Value((0.8 * num(get(B8_13384, NM(543), SITE(15492))))); }))); })))), ({ double t23458 = (num(get(g_13380, NM(304), SITE(15493))) * 31.0); add(Value(t23458), get(q2_13381, NM(470), SITE(15494))); }), Value((!!truthy(get(q2_13381, NM(100), SITE(15495))) && !!truthy(get(q2_13381, NM(84), SITE(15496))))), (truthy(({ const Value t23459 = wild3_13385; !truthy(t23459) ? t23459 : Value(hop2_13390); })) ? Value(hop2_13390) : ({ 0.0; undefined; })), Value((((still11_13386 && !equal(get(q2_13381, NM(997), SITE(15497)), TX(206))) && !truthy(get(g_13380, NM(1000), SITE(15498)))) ? (num(({ const Value t23460[] = {Value(r_13388), Value(0.25), Value(0.6)}; call(G.ease_27, undefined, t23460, uint32_t(3)); })) * 0.8) : 0.0)), Value(({ double t23461 = (num(get(K_13382, NM(90), SITE(15499))) * 1.4); (t23461 + (num(get(q2_13381, NM(470), SITE(15500))) * 2.0)); })), get(q2_13381, NM(326), SITE(15501)), (equal(get(q2_13381, NM(88), SITE(15504)), TX(1169)) ? ({ Value t23463 = G.COATS2_1052; element(t23463, std::floor(({ Value t23462 = get(q2_13381, NM(737), SITE(15502)); (num(t23462) * num(lengthOf(G.COATS2_1052, SITE(15503)))); }))); }) : ({ 0.0; undefined; })), (equal(get(q2_13381, NM(88), SITE(15506)), TX(1169)) ? Value(Jmod(num(get(q2_13381, NM(470), SITE(15505))), 4.0)) : ({ 0.0; undefined; })), (equal(get(q2_13381, NM(88), SITE(15508)), TX(1362)) ? Value((Jmod(num(get(q2_13381, NM(470), SITE(15507))), 5.0) > 0.0)) : ({ 0.0; undefined; })), ({ Value t23465; t23465 = ({ const Value t23466 = hide_13389; if (t23466.none()) goto L23464; element(t23466, 0.0); }); L23464: t23465; }), ({ Value t23468; t23468 = ({ const Value t23469 = hide_13389; if (t23469.none()) goto L23467; element(t23469, 1.0); }); L23467: t23468; }), get(T4_13383, NM(761), SITE(15509)), (equal(get(q2_13381, NM(88), SITE(15512)), TX(1052)) ? Value((truthy(({ const Value t23470 = get(q2_13381, NM(995), SITE(15510)); truthy(t23470) ? t23470 : get(g_13380, NM(1000), SITE(15511)); })) ? 0.9 : (0.3 + (0.3 * r_13388)))) : ({ 0.0; undefined; }))})});
}
// function 42626
Value w1621(const Call& c) { (void)c;   const Value ctx_14329 = c.fn->held_()[0];  Value e_14680 = c[0]; Value n3_14681 = c[1]; 
return ({ const Value t26757 = ctx_14329; const Value t26758 = element(t26757, (truthy(n3_14681) ? TX(56) : TX(57))); ({ Arr* t26759 = array(1); spread(t26759, e_14680); const Value t26759r = call(t26758, t26757, t26759->a, uint32_t(t26759->n)); keep(t26759); t26759r; }); });
}
// function 43168
Value w1667(const Call& c) { (void)c;   const Value c2_14969 = c.fn->held_()[0];  Value p_15061 = c[0]; Value x_15062 = c[1]; Value y_15063 = c[2]; Value k_15064 = c[3]; 
if (equal(get(p_15061, NM(88), SITE(18055)), TX(1596))) {
(void)f1666(p_15061, x_15062, y_15063, k_15064, ((-0.08) * num(k_15064)), 1.06, c2_14969);
}
return undefined;
}
// function 44196
Value w1732(const Call& c) { Globals& G = *now_; (void)c;   Box* l_15436 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_15437 = c[0]; 
return ({ Value t27971 = ({ const Value t27969[] = {q2_15437}; call(G.base_38, undefined, t27969, uint32_t(1)); }); add(t27971, Value(({ double t27970 = G.LANE_31; (t27970 * (num(l_15436->v) - 0.5)); }))); });
}
// function 44198
Value w1736(const Call& c) { (void)c;     Value q2_15441 = c[0]; 
return Value((less(get(q2_15441, NM(658), SITE(18520)), Value(0.4), 1) && less(get(q2_15441, NM(619), SITE(18521)), Value(0.4), 0)));
}
// function 44486
Value w1775(const Call& c) { Globals& G = *now_; (void)c;     Value p_15648 = c[0]; 
return ({ const Value t28275[] = {p_15648, Value(72.0)}; call(G.cells_1214, undefined, t28275, uint32_t(2)); });
}
// heaven 45999
Value f1800(Value K_16261) { Globals& G = *now_; 
const Value t29358 = K_16261; needObject(t29358); Value c2_16262 = get(t29358, NM(127), SITE(19094)); Value L2_16263 = get(t29358, NM(97), SITE(19095)); Value box10_16264 = get(t29358, NM(259), SITE(19096)); Value right_16265 = get(t29358, NM(422), SITE(19097)); Value w_16266 = get(t29358, NM(32), SITE(19098)); Value yh_16267 = get(t29358, NM(705), SITE(19099)); Value f3_16268 = get(t29358, NM(101), SITE(19100)); Value dz_16269 = get(t29358, NM(409), SITE(19101)); Value s2_16270 = get(t29358, NM(283), SITE(19102)); Value st4_16271 = get(t29358, NM(310), SITE(19103)); Value time_16272 = get(t29358, NM(90), SITE(19104)); Value here3_16273 = get(t29358, NM(309), SITE(19105)); Value world_16274 = get(t29358, NM(308), SITE(19106)); Value carX_16275 = get(t29358, NM(1110), SITE(19107)); Value H5_16276 = ({ const Value t29359[] = {world_16274}; call(G.heavenOf_1281, undefined, t29359, uint32_t(1)); });
(void)({ const Value t29361 = K_16261; Value t29360 = get(t29361, NM(433), SITE(19108)); if (t29360.none()) { t29360 = Value((num(({ const Value t29362 = world_16274; ({ const Value t29363[] = {s2_16270}; invoke(t29362, NM(526), SITE(19110), t29363, uint32_t(1)); }); })) - (M_PI / 2.0))); set(t29361, NM(433), t29360, SITE(19109)); } t29360; });
(void)({ const Value t29364 = H5_16276; ({ const Value t29365[] = {K_16261}; invoke(t29364, NM(1201), SITE(19111), t29365, uint32_t(1)); }); });
Value a2_16277 = get(get(H5_16276, NM(96), SITE(19112)), NM(80), SITE(19113)); Value cx_16278 = ({ Value t29366 = get(box10_16264, NM(0), SITE(19114)); add(t29366, Value((num(w_16266) / 2.0))); }); double sandy2_16279 = (1.0 - num(({ const Value t29367[] = {({ const Value t29368 = get(here3_16273, NM(337), SITE(19115)); truthy(t29368) ? t29368 : Value(0.0); }), Value(0.0), Value(0.5)}; call(G.ease_27, undefined, t29367, uint32_t(3)); }))); double clear_16280 = ((1.0 - num(get(L2_16263, NM(1162), SITE(19116)))) * sandy2_16279); Value rain2_16281 = ({ const Value t29369 = get(here3_16273, NM(293), SITE(19117)); truthy(t29369) ? t29369 : Value(0.0); });
if ((clear_16280 < 0.02)) {
{
(void)({ const Value t29370 = H5_16276; invoke(t29370, NM(1202), SITE(19118), nullptr, uint32_t(0)); });
return get(H5_16276, NM(96), SITE(19119));
}
}
if (less(get(get(H5_16276, NM(96), SITE(19120)), NM(1198), SITE(19121)), Value(0.02), 1)) {
(void)f1813(K_16261, (num(get(get(H5_16276, NM(96), SITE(19122)), NM(1198), SITE(19123))) * clear_16280));
}
Value stay_16282 = get(st4_16271, NM(891), SITE(19124)); Value S03_16283 = (truthy(stay_16282) ? get(stay_16282, NM(283), SITE(19125)) : s2_16270); Value da_16284 = (truthy(stay_16282) ? get(stay_16282, NM(1203), SITE(19126)) : Value(0.0)); Value STILL_16285 = made(SHAPE(313), {Value(0.0), Value(0.0), Value(0.0), Value(0.5), Value(1000000000.0)});

double soon2_16287 = (num(w_16266) * 0.3); double up6_16288 = (((num(yh_16267) - num(get(box10_16264, NM(33), SITE(19127)))) / num(f3_16268)) * 1.16); double tall_16290 = ({ const double t29374 = (({ double t29373 = f1802(up6_16288); less(Value(t29373), ({ const Value t29372 = get(H5_16276, NM(978), SITE(19129)); !t29372.none() ? t29372 : Value((-1.0)); }), 1); }) ? f1802(up6_16288) : ({ Value t29371 = get(H5_16276, NM(978), SITE(19128)); Jmin(num(t29371), f1802((up6_16288 * 1.15))); })); set(H5_16276, NM(978), Value(t29374), SITE(19130)); t29374; });
Box* drawn_16291 = box(Value(0.0));
(void)({ const Value t29375 = Value(array()); set(H5_16276, NM(1204), t29375, SITE(19131)); t29375; });
Value calm2_16292 = Value(array());
Value near11_16294 = ({ const Value t29378 = ({ const Value t29376 = G.ROWS2_1268; ({ const Value t29377[] = {Value(function(w1804, "", 1, {a2_16277}, 2))}; invoke(t29376, NM(4), SITE(19132), t29377, uint32_t(1)); }); }); ({ const Value t29379[] = {Value((-1.0))}; invoke(t29378, NM(6), SITE(19133), t29379, uint32_t(1)); }); });
(void)({ const Value t29380 = Value(array()); set(H5_16276, NM(1102), t29380, SITE(19134)); t29380; });
(void)f1791(K_16261, (num(({ const Value t29381[] = {Value(({ double t29383 = (({ Value t29382 = get(a2_16277, NM(1160), SITE(19135)); Jmax(num(t29382), num(get(a2_16277, NM(671), SITE(19136)))); }) * 1.1); (t29383 + (0.35 * num(get(a2_16277, NM(1161), SITE(19137))))); }))}; call(G.clamp_24, undefined, t29381, uint32_t(1)); })) * clear_16280), rain2_16281);
Box* SPOT2_16296 = box(STILL_16285);

for (Walk t29384(G.ROWS2_1268); t29384.next();) { Value r_16370 = t29384.now();
{ double gen_16371 = 0.0;
for (; ({ double t29387 = gen_16371; (t29387 < (truthy(({ const Value t29386 = stay_16282; !truthy(t29386) ? t29386 : Value(!truthy(get(r_16370, NM(1180), SITE(19138)))); })) ? 2.0 : 1.0)); }); (gen_16371 = (gen_16371 + 1.0))) {
{
Value am_16372 = element(a2_16277, get(r_16370, NM(9), SITE(19139)));
if (!less(am_16372, Value(0.015), 1)) {
continue;
}
bool plane2_16373 = !!truthy(get(r_16370, NM(1180), SITE(19140))); Value N8_16374 = (SPOT2_16296->v = f1801(r_16370, gen_16371, stay_16282, STILL_16285, da_16284, dz_16269, H5_16276));
if (truthy(({ const double t29389 = gen_16371; !truthy(t29389) ? Value(t29389) : Value((({ Value t29388 = get(N8_16374, NM(702), SITE(19141)); (num(t29388) * num(get(N8_16374, NM(322), SITE(19142)))); }) < (-1100.0))); }))) {
continue;
}
Value z_16375 = (plane2_16373 ? Value((num(get(r_16370, NM(1180), SITE(19143))) / 0.3)) : get(N8_16374, NM(716), SITE(19144))); double m3_16376 = (num(f3_16268) / num(add(z_16375, dz_16269))); Value gap3_16377 = (plane2_16373 ? Value((({ Value t29390 = get(r_16370, NM(64), SITE(19145)); (num(t29390) * num(get(r_16370, NM(512), SITE(19146)))); }) * num(z_16375))) : get(r_16370, NM(425), SITE(19147))); double t1_16378 = (plane2_16373 ? ({ Value t29391 = element(get(r_16370, NM(89), SITE(19148)), 1.0); Jmax(num(t29391), (equal(get(r_16370, NM(9), SITE(19149)), TX(1626)) ? 0.0 : tall_16290)); }) : 0.0); double wide3_16379 = (plane2_16373 ? ((num(get(r_16370, NM(64), SITE(19150))) * 2.0) * num(f3_16268)) : (num(element(get(r_16370, NM(32), SITE(19151)), 1.0)) * m3_16376)); double dr_16380 = ({ double t29400 = ({ double t29398 = ({ Value t29394 = ({ Value t29392 = get(H5_16276, NM(1205), SITE(19152)); element(t29392, get(r_16370, NM(1206), SITE(19153))); }); (num(t29394) * num(({ const Value t29393 = get(r_16370, NM(638), SITE(19154)); truthy(t29393) ? t29393 : Value(1.0); }))); }); (t29398 + ({ double t29397 = (({ Value t29396 = get(st4_16271, NM(89), SITE(19155)); (num(t29396) * num((truthy(({ const Value t29395 = stay_16282; !truthy(t29395) ? t29395 : Value(!plane2_16373); })) ? Value((num(get(r_16370, NM(298), SITE(19156))) * 0.12)) : z_16375))); }) * 0.5); (t29397 * (truthy(get(r_16370, NM(1206), SITE(19157))) ? 1.0 : 0.8)); })); }); (t29400 + (num(gap3_16377) * num(({ const Value t29399[] = {get(H5_16276, NM(296), SITE(19158)), add(Value(3100.0), get(r_16370, NM(1200), SITE(19159)))}; call(G.hash_28, undefined, t29399, uint32_t(2)); })))); }); double more7_16381 = (1.0 + std::ceil(((((wide3_16379 * 0.5) + soon2_16287) / m3_16376) / num(gap3_16377))));
Value s1_16382 = add(S03_16283, (plane2_16373 ? Value((num(da_16284) * num(add(z_16375, dz_16269)))) : get(N8_16374, NM(133), SITE(19160)))); double i0_16383 = (std::floor((({ Value t29401 = add(s1_16382, Value(dr_16380)); (num(t29401) - ((num(carX_16275) - num(get(box10_16264, NM(0), SITE(19161)))) / m3_16376)); }) / num(gap3_16377))) - more7_16381); double i1_16384 = (std::ceil((num(({ Value t29402 = add(s1_16382, Value(dr_16380)); add(t29402, Value(((num(right_16265) - num(carX_16275)) / m3_16376))); })) / num(gap3_16377))) + more7_16381);
{ double i_16385 = i0_16383;
for (; (i_16385 <= i1_16384); (i_16385 = (i_16385 + 1.0))) {
{
double I2_16386 = ({ double t29404 = i_16385; (t29404 + (num(get(N8_16374, NM(304), SITE(19162))) * 7919.0)); }); bool heap5_16388 = (equal(get(r_16370, NM(9), SITE(19163)), TX(1625)) || equal(get(r_16370, NM(9), SITE(19164)), TX(1624))); double at11_16389 = ({ double t29407 = (i_16385 * num(gap3_16377)); (t29407 + (plane2_16373 ? 0.0 : ({ double t29406 = ((num(f1809(1.0, H5_16276, r_16370, I2_16386)) - 0.5) * num(gap3_16377)); (t29406 * num(({ const Value t29405 = get(r_16370, NM(1207), SITE(19165)); truthy(t29405) ? t29405 : Value((truthy(get(r_16370, NM(1208), SITE(19166))) ? 0.42 : 0.85)); }))); }))); }); Value thick_16390 = (heap5_16388 ? ({ const Value t29408[] = {Value(0.35), Value(1.2), ({ const Value t29409[] = {({ const Value t29410[] = {get(H5_16276, NM(296), SITE(19167)), Value(3305.0), Value(((at11_16389 / 10500.0) + (num(z_16375) / 6100.0)))}; call(G.noise_29, undefined, t29410, uint32_t(3)); }), Value((-0.3)), Value(0.3)}; call(G.ease_27, undefined, t29409, uint32_t(3)); })}; call(G.mix_25, undefined, t29408, uint32_t(3)); }) : Value(1.0)); double die2_16391 = ({ Value t29412 = f1809(0.0, H5_16276, r_16370, I2_16386); (num(t29412) / (num(({ const Value t29411 = get(r_16370, NM(14), SITE(19168)); truthy(t29411) ? t29411 : Value(1.0); })) * num(thick_16390))); });
if ((die2_16391 > 1.0)) {
continue;
}
Value X_16392 = add(carX_16275, Value((((at11_16389 - dr_16380) - num(s1_16382)) * m3_16376))); double come_16393 = ({ Value t29416 = (plane2_16373 ? ({ const Value t29413[] = {am_16372, Value((die2_16391 * 0.28)), Value(((die2_16391 * 0.28) + 0.42))}; call(G.ease_27, undefined, t29413, uint32_t(3)); }) : ({ const Value t29414[] = {Value((((num(am_16372) * 1.12) - die2_16391) / 0.16))}; call(G.clamp_24, undefined, t29414, uint32_t(1)); })); (num(t29416) * (equal(get(r_16370, NM(9), SITE(19171)), TX(1614)) ? f1805(r_16370, X_16392, f1809(2.0, H5_16276, r_16370, I2_16386), near11_16294, f3_16268, dz_16269, H5_16276, st4_16271, stay_16282, S03_16283, carX_16275, a2_16277, STILL_16285, da_16284) : (truthy(({ const bool t29415 = heap5_16388; t29415 ? Value(t29415) : get(r_16370, NM(1208), SITE(19170)); })) ? f1803(X_16392, z_16375, get(r_16370, NM(9), SITE(19169)), calm2_16292, stay_16282) : 1.0))); });
if ((come_16393 <= 0.0)) {
continue;
}
double id_16394 = ((num(get(r_16370, NM(1200), SITE(19172))) * 1000000.0) + Jmod((Jmod(I2_16386, 100000.0) + 100000.0), 100000.0)); double seed2_16395 = double(i32((num(({ const Value t29417[] = {get(H5_16276, NM(296), SITE(19173)), add(Value(3190.0), get(r_16370, NM(1200), SITE(19174))), Value(I2_16386)}; call(G.hash_28, undefined, t29417, uint32_t(3)); })) * 60000.0)) | i32(0.0));
if (plane2_16373) {
{
(void)({ Value t29420 = get(r_16370, NM(9), SITE(19175)); Value t29421 = get(r_16370, NM(1209), SITE(19176)); f1807(r_16370, t29420, id_16394, seed2_16395, z_16375, m3_16376, X_16392, Value(0.0), Value(0.0), Value(0.0), come_16393, t29421, ({ Obj* t29418 = object(6); t29418->put(NM(1153), element(get(r_16370, NM(89), SITE(19177)), 0.0)); t29418->put(NM(1154), Value(t1_16378)); t29418->put(NM(64), get(r_16370, NM(64), SITE(19178))); t29418->put(NM(326), ({ const Value t29419 = get(r_16370, NM(326), SITE(19179)); truthy(t29419) ? t29419 : Value(1.0); })); t29418->put(NM(617), Value(0.2)); copyInto(t29418, get(r_16370, NM(702), SITE(19180))); Value{t29418}; }), Value(wide3_16379), Value(t1_16378), f3_16268, yh_16267, dz_16269, box10_16264, soon2_16287, right_16265, here3_16273, clear_16280, L2_16263, H5_16276, K_16261, cx_16278, stay_16282, rain2_16281, carX_16275, SPOT2_16296, drawn_16291, time_16272, c2_16262); });
continue;
}
}
Value u_16396 = f1809(2.0, H5_16276, r_16370, I2_16386); Value ww_16397 = ((heap5_16388 || equal(get(r_16370, NM(9), SITE(19186)), TX(1620))) ? Value(({ Value t29423 = element(get(r_16370, NM(32), SITE(19181)), 0.0); (num(t29423) / (1.0 - (num(u_16396) * (1.0 - ({ Value t29422 = element(get(r_16370, NM(32), SITE(19182)), 0.0); (num(t29422) / num(element(get(r_16370, NM(32), SITE(19183)), 1.0))); }))))); })) : ({ const Value t29424[] = {element(get(r_16370, NM(32), SITE(19184)), 0.0), element(get(r_16370, NM(32), SITE(19185)), 1.0), Value(Jpow(num(u_16396), 1.5))}; call(G.mix_25, undefined, t29424, uint32_t(3)); })); double hh_16398 = ({ Value t29427 = get(r_16370, NM(103), SITE(19187)); (num(t29427) * num((heap5_16388 ? ({ const Value t29425[] = {Value(0.72), Value(1.22), f1809(3.0, H5_16276, r_16370, I2_16386)}; call(G.mix_25, undefined, t29425, uint32_t(3)); }) : (equal(get(r_16370, NM(9), SITE(19188)), TX(1620)) ? ({ const Value t29426[] = {Value(0.78), Value(1.16), f1809(3.0, H5_16276, r_16370, I2_16386)}; call(G.mix_25, undefined, t29426, uint32_t(3)); }) : Value(1.0))))); }); Value alt_16399 = ({ const Value t29428[] = {element(get(r_16370, NM(1210), SITE(19189)), 0.0), element(get(r_16370, NM(1210), SITE(19190)), 1.0), f1809(4.0, H5_16276, r_16370, I2_16386)}; call(G.mix_25, undefined, t29428, uint32_t(3)); });
if (!truthy(get(r_16370, NM(1208), SITE(19191)))) {
{
(void)({ Value t29429 = get(r_16370, NM(9), SITE(19192)); double t29430 = (truthy(get(r_16370, NM(978), SITE(19194))) ? (num(get(r_16370, NM(978), SITE(19193))) / num(ww_16397)) : hh_16398); Value t29431 = get(r_16370, NM(1209), SITE(19195)); f1807(r_16370, t29429, id_16394, seed2_16395, z_16375, m3_16376, X_16392, ww_16397, Value(t29430), alt_16399, come_16393, t29431, ((equal(get(r_16370, NM(9), SITE(19196)), TX(1625)) && less(element(get(r_16370, NM(32), SITE(19197)), 0.0), Value(4000.0), 1)) ? made(SHAPE(314), {Value(1.0)}) : ({ 0.0; undefined; })), undefined, undefined, f3_16268, yh_16267, dz_16269, box10_16264, soon2_16287, right_16265, here3_16273, clear_16280, L2_16263, H5_16276, K_16261, cx_16278, stay_16282, rain2_16281, carX_16275, SPOT2_16296, drawn_16291, time_16272, c2_16262); });
continue;
}
}
bool cb_16400 = equal(get(r_16370, NM(9), SITE(19198)), TX(1614)); double half5_16401 = ((num(ww_16397) * m3_16376) * (cb_16400 ? 0.62 : 0.9));
if ((({ Value t29432 = add(X_16392, Value((half5_16401 * 4.0))); less(t29432, Value((num(get(box10_16264, NM(0), SITE(19199))) - soon2_16287)), 0); }) || ({ double t29433 = (num(X_16392) - (half5_16401 * 4.0)); less(Value(t29433), add(right_16265, Value(soon2_16287)), 1); }))) {
continue;
}
Value l_16402 = f1797(get(H5_16276, NM(296), SITE(19200)), r_16370, I2_16386, ww_16397);
Value old2_16404 = f1809(6.0, H5_16276, r_16370, I2_16386); double hour_16405 = Jmod((Jmod(num(get(st4_16271, NM(89), SITE(19201))), 24.0) + 24.0), 24.0); Value age2_16406 = (cb_16400 ? ({ const Value t29434[] = {({ Value t29440 = ({ const Value t29435[] = {Value(0.05), Value(1.15), ({ const Value t29436[] = {old2_16404, Value(0.05), Value((0.55 - (0.25 * num(({ const Value t29437[] = {Value(hour_16405), Value(13.0), Value(17.0)}; call(G.ease_27, undefined, t29437, uint32_t(3)); })))))}; call(G.ease_27, undefined, t29436, uint32_t(3)); })}; call(G.mix_25, undefined, t29435, uint32_t(3)); }); add(t29440, Value((0.85 * num(({ const Value t29438[] = {old2_16404, Value((0.97 - (0.3 * num(({ const Value t29439[] = {Value(hour_16405), Value(17.0), Value(20.5)}; call(G.ease_27, undefined, t29439, uint32_t(3)); }))))), Value(1.0)}; call(G.ease_27, undefined, t29438, uint32_t(3)); }))))); }), Value(0.0), Value(2.0)}; call(G.clamp_24, undefined, t29434, uint32_t(3)); }) : Value(0.0));
(void)({ const Value t29441 = l_16402; ({ const Value t29442[] = {Value(function(w1811, "", 2, {z_16375, f3_16268, dz_16269, r_16370, Value(id_16394), Value(seed2_16395), stay_16282, X_16392, Value(m3_16376), carX_16275, Value(at11_16389), Value(dr_16380), s2_16270, Value(come_16393), yh_16267, box10_16264, Value(soon2_16287), right_16265, here3_16273, Value(clear_16280), L2_16263, H5_16276, K_16261, cx_16278, rain2_16281, Value(reinterpret_cast<uint64_t>(SPOT2_16296), 0), Value(reinterpret_cast<uint64_t>(drawn_16291), 0), time_16272, c2_16262}, 2))}; invoke(t29441, NM(12), SITE(19202), t29442, uint32_t(1)); }); });
(void)({ Value t29443 = get(r_16370, NM(9), SITE(19203)); Value t29444 = get(r_16370, NM(1209), SITE(19204)); f1807(r_16370, t29443, id_16394, seed2_16395, z_16375, m3_16376, X_16392, ww_16397, Value(hh_16398), alt_16399, come_16393, t29444, (cb_16400 ? made(SHAPE(315), {Value(1.0), age2_16406}) : ({ 0.0; undefined; })), undefined, undefined, f3_16268, yh_16267, dz_16269, box10_16264, soon2_16287, right_16265, here3_16273, clear_16280, L2_16263, H5_16276, K_16261, cx_16278, stay_16282, rain2_16281, carX_16275, SPOT2_16296, drawn_16291, time_16272, c2_16262); });
(void)({ const Value t29445 = l_16402; ({ const Value t29446[] = {Value(function(w1812, "", 2, {z_16375, f3_16268, dz_16269, r_16370, Value(id_16394), Value(seed2_16395), stay_16282, X_16392, Value(m3_16376), carX_16275, Value(at11_16389), Value(dr_16380), s2_16270, Value(come_16393), yh_16267, box10_16264, Value(soon2_16287), right_16265, here3_16273, Value(clear_16280), L2_16263, H5_16276, K_16261, cx_16278, rain2_16281, Value(reinterpret_cast<uint64_t>(SPOT2_16296), 0), Value(reinterpret_cast<uint64_t>(drawn_16291), 0), time_16272, c2_16262}, 2))}; invoke(t29445, NM(12), SITE(19205), t29446, uint32_t(1)); }); });
(void)({ const Value t29447 = calm2_16292; ({ const Value t29448[] = {listed({add(X_16392, Value((cb_16400 ? ((num(ww_16397) * m3_16376) * 0.1) : 0.0))), Value((half5_16401 * (cb_16400 ? 1.25 : 1.5))), z_16375, Value((come_16393 * (cb_16400 ? 1.0 : 0.55)))})}; invoke(t29447, NM(5), SITE(19206), t29448, uint32_t(1)); }); });
}
} }
}
} }
}
(void)({ const double t29449 = 1.0; set(c2_16262, NM(72), Value(t29449), SITE(19207)); t29449; });
(void)({ const Value t29450 = drawn_16291->v; set(H5_16276, NM(1211), t29450, SITE(19208)); t29450; });
(void)({ const Value t29451 = H5_16276; invoke(t29451, NM(1202), SITE(19209), nullptr, uint32_t(0)); });
return get(H5_16276, NM(96), SITE(19210));
}
// n3 46756
Value f1825(Value x_16587) { 
return (truthy(({ const Value t29801 = global(NM(1021), SITE(19510)); ({ const Value t29802[] = {x_16587}; invoke(t29801, NM(1235), SITE(19511), t29802, uint32_t(1)); }); })) ? x_16587 : Value(0.0));
}
// clod 50994
Value f1903(Box* RG_17181, Box* rt_17217, Box* ra_17215, Box* rb_17216, Value world_17169, Box* frost_17250, Box* L2_17220, Box* dry6_17251, Box* now3_17242, Box* bare6_17211, Box* carX_17194, Value rill_17241, Box* ground4_17253, Box* rock2_17254, Box* here3_17191, Box* autumn2_17210, Box* doy_17209, Box* snowy7_17249, Box* white2_17214) { Globals& G = *now_; 
Value R3_17615 = element(RG_17181->v, (less(rt_17217->v, Value(0.5), 0) ? ra_17215->v : rb_17216->v)); Value id_17616 = (less(rt_17217->v, Value(0.5), 0) ? ra_17215->v : rb_17216->v); Value so_17617 = ({ const Value t32653[] = {get(get(world_17169, NM(287), SITE(21225)), NM(1), SITE(21226)), id_17616}; call(G.soilOf2_1157, undefined, t32653, uint32_t(2)); }); Value leaf4_17618 = f2120(({ const Value t32654 = L2_17220->v; ({ const Value t32655[] = {f2121(({ const Value t32656 = f2116(get(R3_17615, NM(1386), SITE(21227)), doy_17209); truthy(t32656) ? t32656 : listed({Value(116.0), Value(132.0), Value(74.0)}); }), world_17169, bare6_17211)}; invoke(t32654, NM(393), SITE(21228), t32655, uint32_t(1)); }); }), undefined, snowy7_17249, white2_17214); double warm14_17619 = (1.0 - num(bare6_17211->v));
return made(SHAPE(371), {carX_17194->v, rill_17241, ground4_17253->v, f2120(rock2_17254->v, Value(0.3), snowy7_17249, white2_17214), f2120(({ const Value t32657 = L2_17220->v; ({ const Value t32658[] = {({ const Value t32661 = so_17617; truthy(t32661) ? t32661 : (truthy(({ const Value t32660 = ({ const Value t32659 = get(R3_17615, NM(594), SITE(21230)); truthy(t32659) ? t32659 : get(R3_17615, NM(1387), SITE(21231)); }); truthy(t32660) ? t32660 : get(R3_17615, NM(1388), SITE(21232)); })) ? get(R3_17615, NM(452), SITE(21229)) : listed({Value(118.0), Value(96.0), Value(72.0)})); })}; invoke(t32657, NM(393), SITE(21233), t32658, uint32_t(1)); }); }), Value(0.4), snowy7_17249, white2_17214), ({ const Value t32662[] = {leaf4_17618, ground4_17253->v, Value(0.3)}; call(G.mixc_1336, undefined, t32662, uint32_t(3)); }), (truthy(({ const Value t32663 = get(R3_17615, NM(594), SITE(21234)); truthy(t32663) ? t32663 : get(R3_17615, NM(1387), SITE(21235)); })) ? listed({Value(226.0), Value(198.0), Value(146.0)}) : listed({Value(196.0), Value(196.0), Value(122.0)})), Value((truthy(get(R3_17615, NM(594), SITE(21237))) ? 0.55 : (truthy(get(R3_17615, NM(1388), SITE(21236))) ? 0.3 : 0.62))), ({ const Value t32664[] = {Value((num(({ const Value t32665 = get(here3_17191->v, NM(430), SITE(21238)); truthy(t32665) ? t32665 : Value(0.0); })) * 0.02)), Value((-0.3)), Value(0.3)}; call(G.clamp_24, undefined, t32664, uint32_t(3)); }), ((((warm14_17619 > 0.3) && less(autumn2_17210->v, Value(0.7), 0)) && !truthy(get(R3_17615, NM(1388), SITE(21240)))) ? (truthy(get(R3_17615, NM(594), SITE(21239))) ? listed({listed({Value(214.0), Value(178.0), Value(84.0)}), listed({Value(206.0), Value(196.0), Value(170.0)})}) : listed({listed({Value(224.0), Value(208.0), Value(96.0)}), listed({Value(224.0), Value(226.0), Value(220.0)}), listed({Value(178.0), Value(92.0), Value(82.0)}), listed({Value(146.0), Value(124.0), Value(184.0)})})) : null)});
}
// function 51667
Value w1964(const Call& c) { (void)c;   const double k2_18005 = num(c.fn->held_()[0]);  Value w2_18059 = c[0]; 
return element(get(w2_18059, NM(352), SITE(21862)), k2_18005);
}
// field4 52312
Value f1999(Value X2_18351, Value z_18324, Value world_17169, Box* land_17185) { 
return (less(z_18324, Value(52.0), 0) ? ({ const Value t34943 = world_17169; ({ const Value t34944[] = {X2_18351}; invoke(t34943, NM(481), SITE(22523), t34944, uint32_t(1)); }); }) : ({ const Value t34945 = land_17185->v; ({ const Value t34946[] = {X2_18351, z_18324}; invoke(t34945, NM(6), SITE(22524), t34946, uint32_t(2)); }); }));
}
Value w1999(const Call& c) { (void)c; const Value z_18324 = c.fn->held_()[0]; const Value world_17169 = c.fn->held_()[1]; Box* land_17185 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f1999(c[0], z_18324, world_17169, land_17185)); }
// up6 53001
double f2048(double X_18693, Value a2_18673, Value b_18674, Value world_17169) { Globals& G = *now_; 
return ({ double t35773 = (8.0 + (({ double t35771 = (X_18693 - num(a2_18673)); Jmin(t35771, (num(b_18674) - X_18693)); }) * 1.15)); (t35773 + (2.2 * num(({ const Value t35772[] = {get(world_17169, NM(296), SITE(22985)), Value(670.0), Value((X_18693 / 9.0))}; call(G.noise_29, undefined, t35772, uint32_t(3)); })))); });
}
// function 53143
Value w2059(const Call& c) { (void)c;   Box* X_18752 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_18763 = c[0]; 
return Value((((equal(get(i_18763, NM(9), SITE(23058)), TX(212)) || equal(get(i_18763, NM(9), SITE(23059)), TX(211))) && ({ Value t35936 = X_18752->v; less(t35936, Value((num(get(i_18763, NM(283), SITE(23060))) - 5.0)), 1); })) && ({ Value t35937 = X_18752->v; less(t35937, add(get(i_18763, NM(85), SITE(23061)), Value(5.0)), 0); })));
}
// isSea 50166
bool f2118(Value q2_19166, Box* RG_17181) { 
return !!truthy(get(element(RG_17181->v, q2_19166), NM(575), SITE(23680)));
}
// function 54005
Value w2222(const Call& c) { (void)c;   const Value q2_19684 = c.fn->held_()[0]; const double per_19645 = num(c.fn->held_()[1]);  Value o_19688 = c[0]; 
return ({ const Value t37631 = ({ const Value t37629 = ({ const bool t37627 = !equal(o_19688, q2_19684); !t37627 ? Value(t37627) : get(o_19688, NM(1472), SITE(24203)); }); !truthy(t37629) ? t37629 : Value((std::fabs(({ Value t37628 = get(o_19688, NM(283), SITE(24204)); (num(t37628) - num(get(q2_19684, NM(283), SITE(24205)))); })) < (13.5 * per_19645))); }); !truthy(t37631) ? t37631 : Value(({ Value t37630 = get(o_19688, NM(313), SITE(24206)); less(t37630, get(q2_19684, NM(313), SITE(24207)), 1); })); });
}
// W6 55029
Value f2267(double o0_19947, double h0_19948, Value o1_19949, double h1_19950, double h22_19951, double h32_19952, Value c2_19953, Value L2_19898, Value p_19943, Value out7_19899) { 
return ({ const Value t37994 = L2_19898; ({ const Value t37995[] = {f2256(p_19943, Value(o0_19947), h0_19948, out7_19899), f2256(p_19943, o1_19949, h1_19950, out7_19899), f2256(p_19943, o1_19949, h22_19951, out7_19899), f2256(p_19943, Value(o0_19947), h32_19952, out7_19899), c2_19953, Value(3.0)}; invoke(t37994, NM(1481), SITE(24372), t37995, uint32_t(6)); }); });
}
// function 59112
Value w2402(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_21168 = c.fn->held_()[0];  Value e_21169 = c[0]; 
return listed({listed({Value(0.3), Value(7.0)}), listed({Value((0.3 + (0.5 * std::cos(num(add(a2_21168, Value(((num(e_21169) * G.TAU34_1631) / 3.0)))))))), Value((7.0 + (0.6 * std::sin(num(add(a2_21168, Value(((num(e_21169) * G.TAU34_1631) / 3.0))))))))})});
}
// leg3 59558
Value f2440(double a2_21500, double b_21501, Value col_21502, double q2_21503, double lw_21496, Value P14_21491) { if (missing(q2_21503)) q2_21503 = lw_21496; 
Value l_21504 = listed({Value(array()), Value(array())});
{ double h4_21505 = a2_21500;
for (; (h4_21505 <= b_21501); (void)(h4_21505 = (h4_21505 + ((b_21501 - a2_21500) / 8.0)))) {
{
(void)({ const Value t41116 = element(l_21504, 0.0); ({ const Value t41117[] = {listed({Value((-num(f2439(h4_21505)))), Value(h4_21505)})}; invoke(t41116, NM(5), SITE(26198), t41117, uint32_t(1)); }); });
(void)({ const Value t41118 = element(l_21504, 1.0); ({ const Value t41119[] = {listed({f2439(h4_21505), Value(h4_21505)})}; invoke(t41118, NM(5), SITE(26199), t41119, uint32_t(1)); }); });
}
} }
(void)({ const Value t41120 = P14_21491; ({ const Value t41121[] = {l_21504, col_21502, Value(q2_21503)}; invoke(t41120, NM(372), SITE(26200), t41121, uint32_t(3)); }); });
return undefined;
}
// plazaCell 60282
Value f2515(Value K_22024, Value P14_22025, Value r_22026, Value i_22027, Value G14_22028, Value X_22029, Value l_22030) { Globals& G = *now_; 
double n3_22031 = ((std::fabs(num(i_22027)) * 4.0) + 11.0); Value f3_22032 = ({ const Value t42552[] = {K_22024}; call(G.near6_1563, undefined, t42552, uint32_t(1)); }); Value u_22033 = ({ const Value t42553[] = {Value(1.0)}; call(r_22026, undefined, t42553, uint32_t(1)); });
if (less(u_22033, Value(0.56), 0)) {
{
(void)({ const Value t42554[] = {K_22024, P14_22025, Value(0.4), Value(({ double t42556 = (num(G14_22028) - 3.0); (t42556 - (6.0 * num(({ const Value t42555[] = {Value(2.0)}; call(r_22026, undefined, t42555, uint32_t(1)); })))); })), Value(n3_22031), X_22029, Value((6.0 + double(i32((num(({ const Value t42557[] = {Value(3.0)}; call(r_22026, undefined, t42557, uint32_t(1)); })) * 3.0)) | i32(0.0))))}; call(G.office_1731, undefined, t42554, uint32_t(7)); });
return undefined;
}
}
if (less(u_22033, Value(0.72), 0)) {
{
(void)({ const Value t42558[] = {K_22024, X_22029, G14_22028, Value(function(w2516, "", 0, {K_22024, P14_22025, G14_22028, Value(n3_22031), X_22029, r_22026}, 2)), Value(function(w2517, "", 0, {K_22024, P14_22025, G14_22028, Value(n3_22031), X_22029, r_22026}, 2))}; call(G.pair_1733, undefined, t42558, uint32_t(5)); });
return undefined;
}
}
(void)({ const Value t42559 = P14_22025; ({ const Value t42560[] = {Value(0.0), Value(0.0), G14_22028, Value(0.35), ({ const Value t42561[] = {listed({Value(176.0), Value(176.0), Value(170.0)})}; call(f3_22032, undefined, t42561, uint32_t(1)); })}; invoke(t42559, NM(259), SITE(26789), t42560, uint32_t(5)); }); });
{ double e_22034 = 0.0;
for (; (e_22034 < 4.0); (e_22034 = (e_22034 + 1.0))) {
(void)({ const Value t42563[] = {K_22024, P14_22025, Value((3.0 + ((e_22034 * num(G14_22028)) / 4.4))), Value((8.0 + (3.0 * num(({ const Value t42564[] = {Value(n3_22031), Value(e_22034)}; call(G.hash_28, undefined, t42564, uint32_t(2)); }))))), (truthy(double(i32(e_22034) & i32(1.0))) ? TX(1838) : TX(1839)), ({ const Value t42565[] = {Value((n3_22031 + e_22034)), Value(6.0)}; call(G.mod2_1706, undefined, t42565, uint32_t(2)); })}; call(G.grow2_1693, undefined, t42563, uint32_t(6)); });
} }
if (less(u_22033, Value(0.86), 0)) {
{
(void)({ const Value t42566 = P14_22025; ({ const Value t42567[] = {listed({listed({Value((num(G14_22028) * 0.4)), Value(0.35)}), listed({Value((num(G14_22028) * 0.44)), Value(4.8)}), listed({Value((num(G14_22028) * 0.5)), Value(5.4)}), listed({Value((num(G14_22028) * 0.53)), Value(3.0)}), listed({Value((num(G14_22028) * 0.6)), Value(4.0)}), listed({Value((num(G14_22028) * 0.56)), Value(0.35)})}), ({ const Value t42568[] = {listed({Value(190.0), Value(72.0), Value(56.0)})}; call(f3_22032, undefined, t42568, uint32_t(1)); })}; invoke(t42566, NM(129), SITE(26790), t42567, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t42569 = P14_22025; ({ const Value t42570[] = {Value((num(G14_22028) * 0.3)), Value(0.35), Value((num(G14_22028) * 0.4)), Value(0.5), ({ const Value t42571[] = {listed({Value(150.0), Value(156.0), Value(158.0)})}; call(f3_22032, undefined, t42571, uint32_t(1)); })}; invoke(t42569, NM(259), SITE(26791), t42570, uint32_t(5)); }); });
{ double e_22035 = 0.0;
for (; (e_22035 < 7.0); (e_22035 = (e_22035 + 1.0))) {
{
double x_22036 = (num(G14_22028) * (0.33 + (0.055 * e_22035))); double k_22037 = (1.4 + (1.1 * Jpow(std::sin(({ double t42573 = (num(get(K_22024, NM(90), SITE(26792))) * 0.7); (t42573 + (e_22035 * 0.9)); })), 2.0)));
(void)({ const Value t42574 = P14_22025; ({ const Value t42575[] = {listed({listed({listed({Value(x_22036), Value(0.8)}), listed({Value(x_22036), Value((0.8 + k_22037))})})}), ({ const Value t42576 = K_22024; ({ const Value t42577[] = {({ const Value t42578 = K_22024; ({ const Value t42579[] = {get(get(K_22024, NM(97), SITE(26793)), NM(399), SITE(26794)), G.WHITE12_1632, Value(0.6)}; invoke(t42578, NM(360), SITE(26795), t42579, uint32_t(3)); }); }), Value(0.7)}; invoke(t42576, NM(359), SITE(26796), t42577, uint32_t(2)); }); }), Value(Jmax(1.4, (0.2 * num(get(P14_22025, NM(361), SITE(26797))))))}; invoke(t42574, NM(372), SITE(26798), t42575, uint32_t(3)); }); });
}
} }
}
}
return undefined;
}
Value w2515(const Call& c) { (void)c;  return Value(f2515(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// hanging 62605
Value f2594(Value K_22581, Value Q_22582, double z_22583, Value o_22584) { Globals& G = *now_; 
const Value t43798 = listOf(({ const Value t43797[] = {K_22581, Value(z_22583), Value(40.0)}; call(G.span4_1859, undefined, t43797, uint32_t(3)); })); Value x02_22585 = element(t43798, 0.0); Value x12_22586 = element(t43798, 1.0); double m3_22587 = ({ Value t43799 = get(K_22581, NM(101), SITE(27692)); (num(t43799) / num(add(Value(z_22583), get(K_22581, NM(409), SITE(27693))))); }); Value see3_22588 = add(({ const Value t43800[] = {K_22581, Value(z_22583)}; call(G.up2_1872, undefined, t43800, uint32_t(2)); }), Value(5.0));
{ Box* i_22589 = box(Value(std::floor((num(x02_22585) / num(get(o_22584, NM(1546), SITE(27694)))))));
for (bool t43801 = false;; t43801 = true) { if (t43801) { i_22589 = box(i_22589->v); (i_22589->v = Value((num(i_22589->v) + 1.0)));
 } if (!({ Value t43802 = i_22589->v; less(t43802, Value(std::ceil((num(x12_22586) / num(get(o_22584, NM(1546), SITE(27695)))))), 2); })) break;
{

if (({ Value t43804 = f2595(0.0, Q_22582, z_22583, i_22589); less(t43804, ({ const Value t43803 = get(o_22584, NM(14), SITE(27696)); !t43803.none() ? t43803 : Value(0.4); }), 1); })) {
continue;
}
double X_22591 = ({ Value t43806 = ({ Value t43805 = add(i_22589->v, Value(0.5)); add(t43805, Value((0.3 * (num(f2595(1.0, Q_22582, z_22583, i_22589)) - 0.5)))); }); (num(t43806) * num(get(o_22584, NM(1546), SITE(27697)))); }); Value R3_22592 = ({ const Value t43807 = Q_22582; ({ const Value t43808[] = {Value(X_22591), Value(z_22583)}; invoke(t43807, NM(375), SITE(27698), t43808, uint32_t(2)); }); }); Value D9_22593 = ({ double t43811 = double(i32((num(f2595(2.0, Q_22582, z_22583, i_22589)) * 5.0)) | i32(0.0)); f2585(Q_22582, Value((z_22583 + 1.0)), t43811, ({ Obj* t43809 = object(2); copyInto(t43809, o_22584); t43809->put(NM(9), ({ const Value t43810 = get(o_22584, NM(9), SITE(27699)); truthy(t43810) ? t43810 : TX(1863); })); Value{t43809}; })); });
if ((((less(R3_22592, ({ Value t43813 = get(D9_22593, NM(103), SITE(27700)); add(t43813, ({ const Value t43812 = get(o_22584, NM(586), SITE(27701)); !t43812.none() ? t43812 : Value(34.0); })); }), 0) || less(Value(((num(R3_22592) - num(get(D9_22593, NM(103), SITE(27702)))) - 8.0)), see3_22588, 1)) || less(Value(X_22591), add(({ const Value t43814 = Q_22582; ({ const Value t43815[] = {Value(z_22583)}; invoke(t43814, NM(80), SITE(27703), t43815, uint32_t(1)); }); }), Value(20.0)), 0)) || (X_22591 > (num(({ const Value t43816 = Q_22582; ({ const Value t43817[] = {Value(z_22583)}; invoke(t43816, NM(343), SITE(27704), t43817, uint32_t(1)); }); })) - 20.0)))) {
continue;
}
(void)({ const Value t43818[] = {K_22581, glue({get(D9_22593, NM(9), SITE(27705)), TX(502), get(D9_22593, NM(32), SITE(27706)), TX(502), get(D9_22593, NM(103), SITE(27707)), TX(502), get(D9_22593, NM(1543), SITE(27708))}), Value((num(get(D9_22593, NM(32), SITE(27709))) * 1.5)), Value(((-num(get(D9_22593, NM(103), SITE(27710)))) - 24.0)), Value(9.0), ({ const Value t43819 = K_22581; ({ const Value t43820[] = {Value(X_22591), Value(z_22583)}; invoke(t43819, NM(419), SITE(27711), t43820, uint32_t(2)); }); }), ({ const Value t43821 = K_22581; ({ const Value t43822[] = {add(add(add(({ const Value t43823 = Q_22582; ({ const Value t43824[] = {Value(X_22591)}; invoke(t43823, NM(479), SITE(27712), t43824, uint32_t(1)); }); }), R3_22592), Value(5.0)), Value((z_22583 * 0.015))), Value(z_22583)}; invoke(t43821, NM(420), SITE(27713), t43822, uint32_t(2)); }); }), Value(m3_22587), Value(function(w2596, "", 1, {D9_22593}, 2))}; call(G.lay_5521, undefined, t43818, uint32_t(9)); });
}
} }
return undefined;
}
// Y 64028
Value f2747(Value p_23569, Value K_23538, Value G14_23548) { 
return ({ const Value t46387 = K_23538; ({ const Value t46388[] = {add(G14_23548, element(p_23569, 2.0)), element(p_23569, 1.0)}; invoke(t46387, NM(420), SITE(29259), t46388, uint32_t(2)); }); });
}
// function 64160
Value w2768(const Call& c) { Globals& G = *now_; (void)c;   const Value K_23673 = c.fn->held_()[0]; Box* X_23681 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value Q_23680 = c.fn->held_()[2];   
return ({ const Value t46527[] = {K_23673, X_23681->v, Value(37.3), made(SHAPE(473), {({ const Value t46529 = ({ Value t46528 = made(SHAPE(474), {listed({Value(190.0), Value(200.0), Value(255.0)}), listed({Value(255.0), Value(214.0), Value(150.0)})}); element(t46528, get(Q_23680, NM(9), SITE(29381))); }); truthy(t46529) ? t46529 : G.WARM9_1802; })})}; call(G.lampPost_1888, undefined, t46527, uint32_t(4)); });
}
// lightOn 64376
Value f2800(Value E2_23822, double az_23823, double el2_23824, Value body3_23825) { Globals& G = *now_; 
Value s2_23826 = ({ const Value t46753 = body3_23825; truthy(t46753) ? t46753 : get(get(E2_23822, NM(432), SITE(29564)), NM(388), SITE(29565)); }); double da_23827 = (num(get(s2_23826, NM(438), SITE(29566))) - az_23823); double x_23828 = (std::cos(num(get(s2_23826, NM(435), SITE(29567)))) * std::sin(da_23827)); double z_23829 = (std::cos(num(get(s2_23826, NM(435), SITE(29568)))) * std::cos(da_23827)); double y_23830 = std::sin(num(get(s2_23826, NM(435), SITE(29569)))); double up6_23831 = ((y_23830 * std::cos(el2_23824)) - (z_23829 * std::sin(el2_23824))); double to_23832 = ((y_23830 * std::sin(el2_23824)) + (z_23829 * std::cos(el2_23824)));
return listed({Value(({ double t46754 = (Jround(((std::atan2((-up6_23831), x_23828) / G.TAU38_1914) * 40.0)) / 40.0); (t46754 * G.TAU38_1914); })), Value((Jround((num(({ const Value t46755[] = {Value(((1.0 - to_23832) / 2.0)), Value(0.03), Value(0.97)}; call(G.clamp_24, undefined, t46755, uint32_t(3)); })) * 24.0)) / 24.0))});
}
// fit3 66969
Value f2889(Value t_24616, double h5_24617, Value q__24618, Value P14_24602, Value K_24591) { Globals& G = *now_; 
return ({ const Value t48459 = P14_24602; ({ const Value t48460[] = {t_24616, Value((-1.65)), Value(3.7), Value(Jmin(h5_24617, (4.5 / (num(lengthOf(t_24616, SITE(30628))) * 0.44)))), ({ const Value t48461[] = {K_24591, q__24618, Value(0.95)}; call(G.lit4_2031, undefined, t48461, uint32_t(3)); })}; invoke(t48459, NM(60), SITE(30629), t48460, uint32_t(5)); }); });
}
// at11 67176
Value f2908(double z0_24744, double h0_24745, Value z1_24746, double h1_24747, Value col_24748, Value c2_24732, Value PX_24733, double a2_24738, Value PY_24734, double b_24739, Value K_24730) { 
(void)({ const Value t48775 = c2_24732; invoke(t48775, NM(148), SITE(30784), nullptr, uint32_t(0)); });
(void)({ const Value t48776 = c2_24732; ({ const Value t48777[] = {({ const Value t48778[] = {Value(a2_24738), Value(z0_24744)}; call(PX_24733, undefined, t48778, uint32_t(2)); }), ({ const Value t48779[] = {add(f2907(a2_24738, K_24730), Value(h0_24745)), Value(z0_24744)}; call(PY_24734, undefined, t48779, uint32_t(2)); })}; invoke(t48776, NM(149), SITE(30785), t48777, uint32_t(2)); }); });
(void)({ const Value t48780 = c2_24732; ({ const Value t48781[] = {({ const Value t48782[] = {Value(b_24739), Value(z0_24744)}; call(PX_24733, undefined, t48782, uint32_t(2)); }), ({ const Value t48783[] = {add(f2907(b_24739, K_24730), Value(h0_24745)), Value(z0_24744)}; call(PY_24734, undefined, t48783, uint32_t(2)); })}; invoke(t48780, NM(62), SITE(30786), t48781, uint32_t(2)); }); });
(void)({ const Value t48784 = c2_24732; ({ const Value t48785[] = {({ const Value t48786[] = {Value(b_24739), z1_24746}; call(PX_24733, undefined, t48786, uint32_t(2)); }), ({ const Value t48787[] = {add(f2907(b_24739, K_24730), Value(h1_24747)), z1_24746}; call(PY_24734, undefined, t48787, uint32_t(2)); })}; invoke(t48784, NM(62), SITE(30787), t48785, uint32_t(2)); }); });
(void)({ const Value t48788 = c2_24732; ({ const Value t48789[] = {({ const Value t48790[] = {Value(a2_24738), z1_24746}; call(PX_24733, undefined, t48790, uint32_t(2)); }), ({ const Value t48791[] = {add(f2907(a2_24738, K_24730), Value(h1_24747)), z1_24746}; call(PY_24734, undefined, t48791, uint32_t(2)); })}; invoke(t48788, NM(62), SITE(30788), t48789, uint32_t(2)); }); });
(void)({ const Value t48792 = c2_24732; invoke(t48792, NM(158), SITE(30789), nullptr, uint32_t(0)); });
(void)({ const Value t48793 = col_24748; set(c2_24732, NM(49), t48793, SITE(30790)); t48793; });
(void)({ const Value t48794 = c2_24732; invoke(t48794, NM(74), SITE(30791), nullptr, uint32_t(0)); });
return undefined;
}
// function 69104
Value w2992(const Call& c) { (void)c;   const Value p_25180 = c.fn->held_()[0]; const Value q2_25181 = c.fn->held_()[1];  Value y2_25206 = c[0]; 
return listed({y2_25206, Value(f2991(y2_25206, p_25180, q2_25181))});
}
// body 69640
Value w3085(const Call& c) { (void)c;   const Value at11_25688 = c.fn->held_()[0]; const Value out7_25678 = c.fn->held_()[1]; const Value sg_25684 = c.fn->held_()[2]; const Value lots_25690 = c.fn->held_()[3]; const Value drawn_25682 = c.fn->held_()[4]; const Value ground4_25681 = c.fn->held_()[5]; const Value off3_25680 = c.fn->held_()[6]; const Value M6_25685 = c.fn->held_()[7]; const Value cols_25686 = c.fn->held_()[8]; const Value sc_25676 = c.fn->held_()[9];  Value s2_25713 = c[0]; 
const Value t50572 = listOf(f3084(s2_25713, lots_25690, drawn_25682, ground4_25681, off3_25680, sg_25684, M6_25685, cols_25686, sc_25676, out7_25678)); Value y02_25714 = element(t50572, 0.0); Value d_25715 = element(t50572, 1.0); Value p_25716 = f3080(Value((num(({ Value t50573 = get(s2_25713, NM(442), SITE(32446)); add(t50573, get(s2_25713, NM(727), SITE(32447))); })) / 2.0)), cols_25686, sc_25676, M6_25685, sg_25684, out7_25678);
return made(SHAPE(508), {Value(function(w3086, "at", 3, {at11_25688, y02_25714, out7_25678, off3_25680, sg_25684, cols_25686, sc_25676, M6_25685}, 2)), listed({Value(({ double t50574 = (-num(sg_25684)); (t50574 * num(get(p_25716, NM(304), SITE(32448)))); })), Value((num(sg_25684) * num(get(p_25716, NM(127), SITE(32449)))))}), listed({Value((num(sg_25684) * num(get(p_25716, NM(127), SITE(32450))))), Value((num(sg_25684) * num(get(p_25716, NM(304), SITE(32451)))))}), Value((truthy(({ const Value t50578 = ({ const Value t50577 = get(s2_25713, NM(1116), SITE(32455)); truthy(t50577) ? t50577 : Value(equal(get(s2_25713, NM(1584), SITE(32456)), TX(1956))); }); truthy(t50578) ? t50578 : Value(equal(get(s2_25713, NM(1584), SITE(32457)), TX(1863))); })) ? 0.0 : ({ double t50576 = (0.3 + ((num(d_25715) * ({ Value t50575 = get(s2_25713, NM(727), SITE(32452)); (num(t50575) - num(get(s2_25713, NM(442), SITE(32453)))); })) / 14.0)); (t50576 + Jmax(0.0, num(get(s2_25713, NM(728), SITE(32454))))); })))});
}
// function 75990
Value w3248(const Call& c) { (void)c;     Value i_26767 = c[0]; 
return Value((!equal(get(i_26767, NM(9), SITE(33524)), TX(311)) || less(get(i_26767, NM(298), SITE(33525)), Value(90.0), 0)));
}
// function 77929
Value w3335(const Call& c) { (void)c;   const double w_27369 = num(c.fn->held_()[0]); const double h4_27368 = num(c.fn->held_()[1]);  Value K3_27372 = c[0]; Value P15_27373 = c[1]; 
return ({ const Value t53721 = P15_27373; ({ const Value t53722[] = {Value(7.0), Value(function(w3336, "", 1, {Value(w_27369), Value(h4_27368), K3_27372}, 2)), Value(2.0), listed({Value(255.0), Value(226.0), Value(150.0)})}; invoke(t53721, NM(384), SITE(34292), t53722, uint32_t(4)); }); });
}
// side7 78725
double f3362(double i_27527, Value i0_27458, Value dx_27461, Value w_27519, Value sun_27491, Value k_27520, Value sd_27471, Value n3_27456) { 
return ({ double t54035 = (({ Value t54034 = f3361(({ double t54032 = (num(add(i0_27458, Value(i_27527))) * num(dx_27461)); (t54032 + (num(w_27519) * 0.2)); }), sd_27471, n3_27456, w_27519); (num(t54034) - num(f3361(({ double t54033 = (num(add(i0_27458, Value(i_27527))) * num(dx_27461)); (t54033 - (num(w_27519) * 0.2)); }), sd_27471, n3_27456, w_27519))); }) * num(sun_27491)); (t54035 * (truthy(k_27520) ? 1.0 : (-1.0))); });
}
// function 82588
Value w3392(const Call& c) { Globals& G = *now_; (void)c;   const Value r_27753 = c.fn->held_()[0]; const double H5_27757 = num(c.fn->held_()[1]); const double W6_27755 = num(c.fn->held_()[2]); const Value L2_27734 = c.fn->held_()[3]; Box* g_27752 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double m3_27741 = num(c.fn->held_()[5]); const Value sd_27733 = c.fn->held_()[6]; const Value zr_27730 = c.fn->held_()[7];  Value K2_27765 = c[0]; Value P14_27766 = c[1]; 
Value q2_27767 = ({ Value t54583 = listed({listed({Value(206.0), Value(184.0), Value(148.0)}), listed({Value(150.0), Value(116.0), Value(82.0)}), listed({Value(186.0), Value(192.0), Value(198.0)}), listed({Value(92.0), Value(112.0), Value(128.0)}), listed({Value(172.0), Value(128.0), Value(108.0)})}); element(t54583, double(i32((num(f3389(Value(5.0), sd_27733, zr_27730, g_27752)) * 5.0)) | i32(0.0))); }); double k_27768 = double(i32((num(f3389(Value(4.0), sd_27733, zr_27730, g_27752)) * 5.0)) | i32(0.0));
(void)({ const Value t54584 = P14_27766; ({ const Value t54585[] = {((k_27768 == 0.0) ? listed({listed({Value(0.0), Value((-9.0))}), listed({Value(0.0), Value((H5_27757 * 0.9))}), listed({Value((W6_27755 * 0.3)), Value(H5_27757)}), listed({Value((W6_27755 * 0.7)), Value(H5_27757)}), listed({Value(W6_27755), Value((H5_27757 * 0.9))}), listed({Value(W6_27755), Value((-9.0))})}) : ((k_27768 == 1.0) ? listed({listed({Value(0.0), Value((-9.0))}), listed({Value(0.0), Value((H5_27757 * 0.7))}), listed({Value((W6_27755 * 0.4)), Value((H5_27757 * 0.7))}), listed({Value((W6_27755 * 0.4)), Value(H5_27757)}), listed({Value((W6_27755 * 0.8)), Value(H5_27757)}), listed({Value((W6_27755 * 0.8)), Value((H5_27757 * 0.82))}), listed({Value(W6_27755), Value((H5_27757 * 0.82))}), listed({Value(W6_27755), Value((-9.0))})}) : ((k_27768 == 2.0) ? listed({listed({Value(0.0), Value((-9.0))}), listed({Value(0.0), Value((H5_27757 * 0.8))}), listed({Value((W6_27755 * 0.5)), Value(H5_27757)}), listed({Value(W6_27755), Value((H5_27757 * 0.86))}), listed({Value(W6_27755), Value((-9.0))})}) : listed({listed({Value(0.0), Value((-9.0))}), listed({Value(0.0), Value(H5_27757)}), listed({Value(W6_27755), Value(H5_27757)}), listed({Value(W6_27755), Value((-9.0))})})))), q2_27767}; invoke(t54584, NM(129), SITE(34840), t54585, uint32_t(2)); }); });
if (less(get(L2_27734, NM(79), SITE(34841)), Value(0.02), 0)) {
return undefined;
}
Value l_27769 = get(get(K2_27765, NM(97), SITE(34842)), NM(79), SITE(34843));
if (less(f3389(Value(6.0), sd_27733, zr_27730, g_27752), Value(0.5), 0)) {
(void)f3393(K2_27765, P14_27766, listed({Value(255.0), Value(206.0), Value(140.0)}), H5_27757, W6_27755);
} else {
(void)({ const Value t54586[] = {K2_27765, P14_27766, Value(function(w3394, "", 2, {Value(reinterpret_cast<uint64_t>(g_27752), 0), Value(H5_27757), Value(W6_27755)}, 2))}; call(G.alive_1389, undefined, t54586, uint32_t(3)); });
}
{ double e_27776 = 0.0;
for (; (e_27776 < 7.0); (e_27776 = (e_27776 + 1.0))) {
(void)({ const Value t54588 = P14_27766; ({ const Value t54589[] = {Value((W6_27755 * (0.1 + (0.8 * num(({ const Value t54590[] = {g_27752->v, Value(e_27776), Value(1.0)}; call(G.hash_28, undefined, t54590, uint32_t(3)); })))))), Value(((H5_27757 * 0.72) * num(({ const Value t54591[] = {g_27752->v, Value(e_27776), Value(2.0)}; call(G.hash_28, undefined, t54591, uint32_t(3)); })))), ({ const Value t54592[] = {Value(((2.4 * m3_27741) * 2.0)), Value(1.0), Value(1.8)}; call(G.clamp_24, undefined, t54592, uint32_t(3)); }), G.WARM2_340, Value(0.75), ({ const Value t54593[] = {g_27752->v, Value(e_27776), Value(3.0)}; call(G.hash_28, undefined, t54593, uint32_t(3)); })}; invoke(t54588, NM(383), SITE(34844), t54589, uint32_t(6)); }); });
} }
(void)({ const Value t54594[] = {K2_27765, P14_27766, Value(function(w3395, "", 2, {Value(H5_27757), Value(W6_27755), Value(reinterpret_cast<uint64_t>(g_27752), 0), l_27769}, 2))}; call(G.alive_1389, undefined, t54594, uint32_t(3)); });
(void)({ const Value t54595 = P14_27766; ({ const Value t54596[] = {Value((W6_27755 / 2.0)), Value(H5_27757), Value(1.6), listed({Value(255.0), Value(70.0), Value(60.0)}), Value(0.8)}; invoke(t54595, NM(383), SITE(34845), t54596, uint32_t(5)); }); });
return undefined;
}
// trail2 85259
Value f3472(Value K_28331, Value o_28332, Value x_28333, Value y_28334, Value m3_28335, Value z_28336) { Globals& G = *now_; 
double v_28337 = std::fabs(num(({ const Value t55795 = get(o_28332, NM(321), SITE(35605)); truthy(t55795) ? t55795 : Value(0.0); })));
if ((((v_28337 < 4.0) || less(get(get(K_28331, NM(309), SITE(35606)), NM(603), SITE(35607)), Value(0.3), 1)) || equal(get(o_28332, NM(88), SITE(35608)), TX(1884)))) {
return undefined;
}
if (!equal(get(({ const Value t55796 = get(K_28331, NM(308), SITE(35609)); ({ const Value t55797[] = {get(o_28332, NM(283), SITE(35610)), get(get(K_28331, NM(310), SITE(35611)), NM(89), SITE(35612))}; invoke(t55796, NM(6), SITE(35613), t55797, uint32_t(2)); }); }), NM(598), SITE(35614)), TX(332))) {
return undefined;
}
const Value t55798 = K_28331; needObject(t55798); Value c2_28338 = get(t55798, NM(127), SITE(35615)); Value css11_28339 = get(t55798, NM(359), SITE(35616)); Value mixc12_28340 = get(t55798, NM(360), SITE(35617)); Value L2_28341 = get(t55798, NM(97), SITE(35618)); Value dir_28342 = ({ const Value t55799 = get(o_28332, NM(121), SITE(35619)); truthy(t55799) ? t55799 : Value(1.0); }); Value k_28343 = ({ const Value t55800[] = {Value(((v_28337 - 4.0) / 18.0))}; call(G.clamp_24, undefined, t55800, uint32_t(1)); }); double rear2_28344 = ({ Value t55802 = get(o_28332, NM(283), SITE(35620)); (num(t55802) - ((num(dir_28342) * num(({ const Value t55801 = get(o_28332, NM(11), SITE(35621)); truthy(t55801) ? t55801 : Value(4.0); }))) * 0.4)); }); double step3_28345 = (0.85 + (0.35 * num(k_28343))); double life_28346 = (1.1 + (1.6 * num(k_28343))); Value H5_28347 = get(get(K_28331, NM(308), SITE(35622)), NM(481), SITE(35623));
Value col_28348 = ({ const Value t55803[] = {({ const Value t55804[] = {get(K_28331, NM(479), SITE(35624)), get(L2_28341, NM(287), SITE(35625)), Value((0.2 * num(get(L2_28341, NM(79), SITE(35626)))))}; call(mixc12_28340, undefined, t55804, uint32_t(3)); }), ({ const Value t55805[] = {get(L2_28341, NM(399), SITE(35627)), listed({Value(255.0), Value(226.0), Value(190.0)}), Value((0.25 * num(get(L2_28341, NM(389), SITE(35628)))))}; call(mixc12_28340, undefined, t55805, uint32_t(3)); }), Value(0.5)}; call(mixc12_28340, undefined, t55803, uint32_t(3)); }); double n3_28349 = Jmin((truthy(get(o_28332, NM(1123), SITE(35629))) ? 20.0 : 12.0), std::ceil(((v_28337 * life_28346) / step3_28345))); double base9_28350 = std::floor(((rear2_28344 * num(dir_28342)) / step3_28345)); double wind_28351 = (num(({ const Value t55806 = get(get(K_28331, NM(309), SITE(35630)), NM(398), SITE(35631)); truthy(t55806) ? t55806 : Value(0.0); })) * 0.35);
{ double j_28352 = n3_28349;
for (; (j_28352 >= 0.0); (j_28352 = (j_28352 - 1.0))) {
{
double id_28353 = (base9_28350 - j_28352); double X_28354 = ((id_28353 * step3_28345) * num(dir_28342)); double age2_28355 = (((rear2_28344 - X_28354) * num(dir_28342)) / v_28337); double a2_28356 = (age2_28355 / (((n3_28349 * step3_28345) / v_28337) + 0.01));
if (((age2_28355 < 0.0) || (a2_28356 >= 1.0))) {
continue;
}
Value h4_28357 = ({ const Value t55808[] = {Value(double(i32(num(get(o_28332, NM(1), SITE(35632)))) | i32(0.0))), Value(1840.0), Value(id_28353)}; call(G.hash_28, undefined, t55808, uint32_t(3)); }); double r_28358 = ((0.5 + ({ double t55809 = ((1.0 + (1.5 * num(k_28343))) * std::sqrt(age2_28355)); (t55809 * (0.75 + (0.5 * num(h4_28357)))); })) * num(m3_28335)); Value px3_28359 = ({ const Value t55810 = K_28331; ({ const Value t55811[] = {Value((X_28354 + (wind_28351 * age2_28355))), z_28336}; invoke(t55810, NM(419), SITE(35633), t55811, uint32_t(2)); }); }); double py2_28360 = ({ Value t55815 = ({ const Value t55812 = K_28331; ({ const Value t55813[] = {({ const Value t55814[] = {Value(X_28354)}; call(H5_28347, undefined, t55814, uint32_t(1)); }), z_28336}; invoke(t55812, NM(420), SITE(35634), t55813, uint32_t(2)); }); }); (num(t55815) - (r_28358 * (0.45 + (0.3 * num(h4_28357))))); }); double al_28361 = ({ double t55818 = ({ double t55817 = ((0.1 + (0.26 * num(k_28343))) * (1.0 - a2_28356)); (t55817 * num(({ const Value t55816[] = {Value(a2_28356), Value(0.0), Value(0.06)}; call(G.ease_27, undefined, t55816, uint32_t(3)); }))); }); (t55818 * (1.0 - (2.5 * num(get(get(K_28331, NM(309), SITE(35635)), NM(603), SITE(35636)))))); });
if ((less(px3_28359, Value((num(get(get(K_28331, NM(259), SITE(35637)), NM(0), SITE(35638))) - r_28358)), 0) || less(px3_28359, add(get(K_28331, NM(422), SITE(35639)), Value(r_28358)), 1))) {
continue;
}
Value g_28362 = ({ const Value t55819 = c2_28338; ({ const Value t55820[] = {px3_28359, Value(py2_28360), Value(0.0), px3_28359, Value(py2_28360), Value(r_28358)}; invoke(t55819, NM(282), SITE(35640), t55820, uint32_t(6)); }); });
(void)({ const Value t55821 = g_28362; ({ const Value t55822[] = {Value(0.0), ({ const Value t55823[] = {col_28348, Value(al_28361)}; call(css11_28339, undefined, t55823, uint32_t(2)); })}; invoke(t55821, NM(68), SITE(35641), t55822, uint32_t(2)); }); });
(void)({ const Value t55824 = g_28362; ({ const Value t55825[] = {Value(0.55), ({ const Value t55826[] = {col_28348, Value((al_28361 * 0.6))}; call(css11_28339, undefined, t55826, uint32_t(2)); })}; invoke(t55824, NM(68), SITE(35642), t55825, uint32_t(2)); }); });
(void)({ const Value t55827 = g_28362; ({ const Value t55828[] = {Value(1.0), ({ const Value t55829[] = {col_28348, Value(0.0)}; call(css11_28339, undefined, t55829, uint32_t(2)); })}; invoke(t55827, NM(68), SITE(35643), t55828, uint32_t(2)); }); });
(void)({ const Value t55830 = g_28362; set(c2_28338, NM(49), t55830, SITE(35644)); t55830; });
(void)({ const Value t55831 = c2_28338; ({ const Value t55832[] = {Value((num(px3_28359) - r_28358)), Value((py2_28360 - r_28358)), Value((r_28358 * 2.0)), Value((r_28358 * 2.0))}; invoke(t55831, NM(73), SITE(35645), t55832, uint32_t(4)); }); });
}
} }
(void)({ listed({x_28333, y_28334}); undefined; });
return undefined;
}
Value w3472(const Call& c) { (void)c;  return Value(f3472(c[0], c[1], c[2], c[3], c[4], c[5])); }
// stand2 85445
Value f3473(Value K_28363, Value X_28364, Value z_28365, double i_28366, Value o_28367) { Globals& G = *now_; if (missing(o_28367)) o_28367 = Value(object()); 
double m3_28368 = ({ Value t55833 = get(K_28363, NM(101), SITE(35646)); (num(t55833) / num(add(z_28365, get(K_28363, NM(409), SITE(35647))))); }); Value y_28369 = ({ const Value t55840 = get(o_28367, NM(33), SITE(35648)); !t55840.none() ? t55840 : add(({ const Value t55834 = K_28363; ({ const Value t55835[] = {(less(z_28365, Value(52.0), 0) ? ({ const Value t55836 = get(K_28363, NM(308), SITE(35649)); ({ const Value t55837[] = {X_28364}; invoke(t55836, NM(481), SITE(35650), t55837, uint32_t(1)); }); }) : ({ const Value t55838 = get(K_28363, NM(287), SITE(35651)); ({ const Value t55839[] = {X_28364, z_28365}; invoke(t55838, NM(6), SITE(35652), t55839, uint32_t(2)); }); })), z_28365}; invoke(t55834, NM(420), SITE(35653), t55835, uint32_t(2)); }); }), Value(1.0)); }); Value ink_28370 = ({ const Value t55841 = K_28363; ({ const Value t55842[] = {get(K_28363, NM(92), SITE(35654)), Value((0.72 * (1.0 - num(({ const Value t55843 = K_28363; ({ const Value t55844[] = {z_28365}; invoke(t55843, NM(415), SITE(35655), t55844, uint32_t(1)); }); })))))}; invoke(t55841, NM(359), SITE(35656), t55842, uint32_t(2)); }); }); Value P14_28371 = ({ const Value t55845[] = {K_28363, ({ const Value t55846 = K_28363; ({ const Value t55847[] = {X_28364, z_28365}; invoke(t55846, NM(419), SITE(35657), t55847, uint32_t(2)); }); }), y_28369, Value(m3_28368), ink_28370, ({ const Value t55848 = get(o_28367, NM(121), SITE(35658)); truthy(t55848) ? t55848 : Value(1.0); })}; call(G.pen5_2369, undefined, t55845, uint32_t(6)); }); Value mat5_28372 = (less(z_28365, Value(100.0), 0) ? ({ const Value t55849[] = {K_28363}; call(G.near8_2367, undefined, t55849, uint32_t(1)); }) : Value(function(w3474, "", 1, {K_28363, z_28365}, 2))); Value r_28373 = Value(function(w3475, "r", 1, {Value(i_28366)}, 2)); Value L2_28374 = get(K_28363, NM(97), SITE(35659)); Value area5_28375 = get(P14_28371, NM(129), SITE(35660));
(void)({ const Value t55850 = Value(function(w3476, "", 2, {area5_28375, P14_28371, Value(m3_28368)}, 2)); set(P14_28371, NM(129), t55850, SITE(35661)); t55850; });
double out7_28376 = (1.0 - num(({ const Value t55851 = L2_28374; ({ const Value t55852[] = {f3475(Value(90.0), i_28366), ({ const Value t55853 = get(o_28367, NM(499), SITE(35662)); !t55853.none() ? t55853 : Value((-3.0)); }), Value((num(({ const Value t55854 = get(o_28367, NM(499), SITE(35663)); !t55854.none() ? t55854 : Value((-3.0)); })) - 5.0)), Value(1.4)}; invoke(t55851, NM(84), SITE(35664), t55852, uint32_t(4)); }); }))); Value S37_28377 = made(SHAPE(538), {K_28363, P14_28371, mat5_28372, r_28373, X_28364, z_28365, Value(i_28366), Value(m3_28368), Value(out7_28376), get(L2_28374, NM(79), SITE(35665)), ink_28370, ({ const Value t55855[] = {listed({Value(136.0), Value(104.0), Value(78.0)})}; call(mat5_28372, undefined, t55855, uint32_t(1)); }), Value((m3_28368 > 4.5)), Value(function(w3477, "pick", 2, {r_28373, Value(i_28366)}, 2))});
(void)({ const Value t55856 = Value(function(w3478, "", 1, {Value(out7_28376), K_28363}, 2)); set(S37_28377, NM(1012), t55856, SITE(35666)); t55856; });
(void)({ const Value t55857 = Value(function(w3479, "", 1, {K_28363, Value(i_28366), o_28367, S37_28377, X_28364, z_28365}, 2)); set(S37_28377, NM(312), t55857, SITE(35667)); t55857; });
(void)({ const Value t55858 = Value(function(w3480, "", 2, {L2_28374, Value(out7_28376), P14_28371, K_28363, Value(m3_28368)}, 2)); set(S37_28377, NM(1665), t55858, SITE(35668)); t55858; });
(void)({ const double t55859 = Jmax(1.0, (0.07 * m3_28368)); set(S37_28377, NM(790), Value(t55859), SITE(35669)); t55859; });
return S37_28377;
}
// snowcaps 87963
Value f3572(Value K_29144, Value n3_29145, Value z_29146, Value i0_29147, Value N8_29148, Value x02_29149, Value dx_29150, Value SP_29151, Value Y_29152) { Globals& G = *now_; 
const Value t57425 = K_29144; needObject(t57425); Value c2_29153 = get(t57425, NM(127), SITE(36566)); Value css11_29154 = get(t57425, NM(359), SITE(36567)); Value mixc12_29155 = get(t57425, NM(360), SITE(36568)); Value L2_29156 = get(t57425, NM(97), SITE(36569)); Value world_29157 = get(t57425, NM(308), SITE(36570)); double low9_29159 = ({ Value t57428 = f3573(({ Value t57426 = get(K_29144, NM(487), SITE(36571)); element(t57426, get(K_29144, NM(488), SITE(36572))); }), world_29157, K_29144); Jmin(num(t57428), num(f3573(({ Value t57427 = get(K_29144, NM(487), SITE(36573)); element(t57427, get(K_29144, NM(490), SITE(36574))); }), world_29157, K_29144))); });
if ((low9_29159 > 6000.0)) {
return undefined;
}
double m3_29160 = ({ Value t57429 = get(K_29144, NM(101), SITE(36575)); (num(t57429) / num(add(z_29146, get(K_29144, NM(409), SITE(36576))))); }); Value air_29161 = ({ const Value t57430 = K_29144; ({ const Value t57431[] = {z_29146}; invoke(t57430, NM(415), SITE(36577), t57431, uint32_t(1)); }); });
(void)({ const Value t57432 = c2_29153; invoke(t57432, NM(148), SITE(36578), nullptr, uint32_t(0)); });
bool any2_29162 = false;
{ Box* i_29164 = box(Value(1.0));
for (bool t57433 = false;; t57433 = true) { if (t57433) { i_29164 = box(i_29164->v); (i_29164->v = Value((num(i_29164->v) + 1.0)));
 } if (!less(i_29164->v, N8_29148, 0)) break;
{
double X_29165 = (num(add(i0_29147, i_29164->v)) * num(dx_29150)); Value on13_29166 = ({ const Value t57434 = world_29157; ({ const Value t57435[] = {Value(X_29165), Value(function(w3574, "", 1, {world_29157, K_29144}, 2))}; invoke(t57434, NM(424), SITE(36579), t57435, uint32_t(2)); }); }); double h4_29167 = (num(({ const Value t57436 = get(K_29144, NM(287), SITE(36580)); ({ const Value t57437[] = {Value(X_29165), z_29146}; invoke(t57436, NM(6), SITE(36581), t57437, uint32_t(2)); }); })) - low9_29159); double h1_29168 = (num(({ const Value t57438 = get(K_29144, NM(287), SITE(36582)); ({ const Value t57439[] = {Value((X_29165 - num(dx_29150))), z_29146}; invoke(t57438, NM(6), SITE(36583), t57439, uint32_t(2)); }); })) - low9_29159);
if ((((h4_29167 <= 0.0) && (h1_29168 <= 0.0)) || less(on13_29166, Value(0.3), 0))) {
continue;
}
(void)(any2_29162 = true);
double a2_29170 = Jmax(0.0, h1_29168); double b_29171 = Jmax(0.0, h4_29167);
(void)({ const Value t57440 = c2_29153; ({ const Value t57441[] = {add(x02_29149, Value(((num(i_29164->v) - 1.0) * num(SP_29151)))), element(Y_29152, (num(i_29164->v) - 1.0))}; invoke(t57440, NM(149), SITE(36584), t57441, uint32_t(2)); }); });
(void)({ const Value t57442 = c2_29153; ({ const Value t57443[] = {add(x02_29149, Value((num(i_29164->v) * num(SP_29151)))), element(Y_29152, i_29164->v)}; invoke(t57442, NM(62), SITE(36585), t57443, uint32_t(2)); }); });
(void)({ const Value t57444 = c2_29153; ({ const Value t57445[] = {add(x02_29149, Value((num(i_29164->v) * num(SP_29151)))), add(element(Y_29152, i_29164->v), Value(((b_29171 * m3_29160) * 0.7)))}; invoke(t57444, NM(62), SITE(36586), t57445, uint32_t(2)); }); });
(void)({ const Value t57446 = c2_29153; ({ const Value t57447[] = {add(x02_29149, Value(((num(i_29164->v) - 0.5) * num(SP_29151)))), Value(({ double t57449 = (num(({ Value t57448 = element(Y_29152, i_29164->v); add(t57448, element(Y_29152, (num(i_29164->v) - 1.0))); })) / 2.0); (t57449 + f3575(((a2_29170 + b_29171) / 2.0), m3_29160, world_29157, n3_29145, i0_29147, i_29164)); }))}; invoke(t57446, NM(62), SITE(36587), t57447, uint32_t(2)); }); });
(void)({ const Value t57450 = c2_29153; ({ const Value t57451[] = {add(x02_29149, Value(((num(i_29164->v) - 1.0) * num(SP_29151)))), add(element(Y_29152, (num(i_29164->v) - 1.0)), Value(((a2_29170 * m3_29160) * 0.7)))}; invoke(t57450, NM(62), SITE(36588), t57451, uint32_t(2)); }); });
(void)({ const Value t57452 = c2_29153; invoke(t57452, NM(158), SITE(36589), nullptr, uint32_t(0)); });
}
} }
if (any2_29162) {
{
(void)({ const Value t57461 = ({ const Value t57453[] = {({ const Value t57454[] = {({ const Value t57455[] = {({ const Value t57456 = L2_29156; ({ const Value t57457[] = {listed({Value(242.0), Value(244.0), Value(246.0)})}; invoke(t57456, NM(393), SITE(36590), t57457, uint32_t(1)); }); }), get(L2_29156, NM(399), SITE(36591)), Value((0.25 + (num(air_29161) * 0.35)))}; call(mixc12_29155, undefined, t57455, uint32_t(3)); }), ({ const Value t57458[] = {({ const Value t57459 = K_29144; ({ const Value t57460[] = {z_29146}; invoke(t57459, NM(408), SITE(36592), t57460, uint32_t(1)); }); }), G.WHITE25_2737, Value(0.05)}; call(mixc12_29155, undefined, t57458, uint32_t(3)); }), Value((1.0 - num(get(L2_29156, NM(389), SITE(36593)))))}; call(mixc12_29155, undefined, t57454, uint32_t(3)); }), Value(0.94)}; call(css11_29154, undefined, t57453, uint32_t(2)); }); set(c2_29153, NM(49), t57461, SITE(36594)); t57461; });
(void)({ const Value t57462 = c2_29153; invoke(t57462, NM(74), SITE(36595), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// run9 94029
Value f3655(double G14_29950, bool kind3_29951, Value draw4_29952, Value s2_29938, Value PX_29934, double z_29942, Value box10_29933, double m3_29943, Value right_29932, Value world_29931, Value around_29939, Value c2_29941, Value ink_29945, Value clearOf_29940, Value wide3_29947, Value K_29930, Value PY_29935, Value mat5_29944) { Globals& G = *now_; 
double a2_29953 = (std::floor(((num(s2_29938) - ((({ Value t59018 = ({ const Value t59017[] = {s2_29938, Value(z_29942)}; call(PX_29934, undefined, t59017, uint32_t(2)); }); (num(t59018) - num(get(box10_29933, NM(0), SITE(37525)))); }) + 60.0) / m3_29943)) / G14_29950)) - 1.0); double b_29954 = std::ceil((num(add(s2_29938, Value((((num(right_29932) - num(({ const Value t59019[] = {s2_29938, Value(z_29942)}; call(PX_29934, undefined, t59019, uint32_t(2)); }))) + 40.0) / m3_29943)))) / G14_29950));
{ Box* i_29955 = box(Value(a2_29953));
for (bool t59020 = false;; t59020 = true) { if (t59020) { i_29955 = box(i_29955->v); (i_29955->v = Value((num(i_29955->v) + 1.0)));
 } if (!less(i_29955->v, Value(b_29954), 2)) break;
{
double X_29956 = (num(i_29955->v) * G14_29950); Value r_29957 = Value(function(w3656, "r", 1, {world_29931, Value(reinterpret_cast<uint64_t>(i_29955), 0)}, 2)); Value t_29958 = ({ const Value t59021 = around_29939; ({ const Value t59022[] = {Value(function(w3657, "", 1, {Value(X_29956), Value(G14_29950)}, 2))}; invoke(t59021, NM(469), SITE(37526), t59022, uint32_t(1)); }); });
(void)({ const double t59023 = 0.9; set(c2_29941, NM(147), Value(t59023), SITE(37527)); t59023; });
(void)({ const Value t59024 = ink_29945; set(c2_29941, NM(146), t59024, SITE(37528)); t59024; });
if (truthy(({ const bool t59028 = (((!truthy(t_29958) || !(f3654((X_29956 + (G14_29950 / 2.0)), world_29931) == kind3_29951)) || less(f3656(Value(0.0), world_29931, i_29955), Value(0.93), 1)) || !truthy(({ const Value t59025[] = {Value((X_29956 + (G14_29950 / 2.0))), Value(26.0)}; call(clearOf_29940, undefined, t59025, uint32_t(2)); }))); t59028 ? Value(t59028) : ({ const Value t59026 = around_29939; ({ const Value t59027[] = {Value(function(w3658, "", 1, {Value(X_29956), Value(G14_29950), wide3_29947}, 2))}; invoke(t59026, NM(8), SITE(37529), t59027, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ const Value t59029[] = {K_29930, ({ const Value t59030[] = {K_29930, ({ const Value t59031[] = {Value(X_29956), Value(z_29942)}; call(PX_29934, undefined, t59031, uint32_t(2)); }), add(({ const Value t59032[] = {({ const Value t59033 = world_29931; ({ const Value t59034[] = {Value((X_29956 + (G14_29950 / 2.0)))}; invoke(t59033, NM(481), SITE(37530), t59034, uint32_t(1)); }); }), Value(z_29942)}; call(PY_29935, undefined, t59032, uint32_t(2)); }), Value(2.0)), Value(m3_29943), ink_29945}; call(G.pen3_1566, undefined, t59030, uint32_t(5)); }), r_29957, mat5_29944, i_29955->v, Value(G14_29950), Value(X_29956)}; call(draw4_29952, undefined, t59029, uint32_t(7)); });
}
} }
return undefined;
}
// state4 94583
Value f3687(double X_30228, Value sd_30217, Value n3_30199, Value F6_30216) { Globals& G = *now_; 
return ({ const Value t59637[] = {sd_30217, add(Value(1760.0), n3_30199), Value(std::floor((X_30228 / num(F6_30216))))}; call(G.hash_28, undefined, t59637, uint32_t(3)); });
}
// zojo 98602
Value f3770(Value K_30951, Value i_30952, Value T4_30953) { Globals& G = *now_; 
Value P14_30954 = ({ const Value t61657[] = {K_30951, T4_30953}; call(G.at6_3053, undefined, t61657, uint32_t(2)); }); Value s2_30955 = get(i_30952, NM(296), SITE(38704));
(void)({ const Value t61658[] = {K_30951, P14_30954, listed({listed({Value((-17.0)), Value(12.0), TX(1833)}), listed({Value(17.0), Value(13.0), TX(1839)}), listed({Value((-23.0)), Value(11.0), TX(1825)}), listed({Value(23.0), Value(9.0), TX(1833)})}), s2_30955}; call(G.trees_3058, undefined, t61658, uint32_t(4)); });
(void)f3731(K_30951, P14_30954, 0.0, 20.0, made(SHAPE(565), {Value(1.0), TX(2243), Value(1.0)}));
Value f3_30956 = ({ const Value t61659[] = {K_30951}; call(G.near6_1563, undefined, t61659, uint32_t(1)); });
for (Walk t61660(listed({Value((-1.0)), Value(1.0)})); t61660.next();) { Value d_30957 = t61660.now();
{
(void)({ const Value t61661 = P14_30954; ({ const Value t61662[] = {Value(((num(d_30957) * 19.0) - 8.0)), Value(0.0), Value(16.0), Value(2.2), ({ const Value t61663[] = {listed({Value(226.0), Value(220.0), Value(206.0)})}; call(f3_30956, undefined, t61663, uint32_t(1)); })}; invoke(t61661, NM(259), SITE(38705), t61662, uint32_t(5)); }); });
(void)({ const Value t61664 = P14_30954; ({ const Value t61665[] = {listed({listed({Value(((num(d_30957) * 19.0) - 8.3)), Value(2.1)}), listed({Value(((num(d_30957) * 19.0) - 7.9)), Value(2.8)}), listed({Value(((num(d_30957) * 19.0) + 7.9)), Value(2.8)}), listed({Value(((num(d_30957) * 19.0) + 8.3)), Value(2.1)})}), ({ const Value t61666[] = {element(G.TILE5_3041, 0.0)}; call(f3_30956, undefined, t61666, uint32_t(1)); })}; invoke(t61664, NM(129), SITE(38706), t61665, uint32_t(2)); }); });
}
}
return undefined;
}
Value w3770(const Call& c) { (void)c;  return Value(f3770(c[0], c[1], c[2])); }
// function 98984
Value w3803(const Call& c) { (void)c;   const double y_31228 = num(c.fn->held_()[0]); const double a2_31218 = num(c.fn->held_()[1]); const Value L__31226 = c.fn->held_()[2]; const Value w_31222 = c.fn->held_()[3]; const Value K_31216 = c.fn->held_()[4]; const Value e_31227 = c.fn->held_()[5]; const Value s2_31220 = c.fn->held_()[6]; const double d_31229 = num(c.fn->held_()[7]);  Value i_31239 = c[0]; 
return listed({listed({Value(f3802((0.2 + (num(i_31239) * 0.17)), a2_31218, L__31226, w_31222)), Value(((y_31228 + f3801((0.2 + (num(i_31239) * 0.17)), K_31216, e_31227, s2_31220, d_31229, L__31226)) + 0.28))}), listed({Value(f3802((0.24 + (num(i_31239) * 0.17)), a2_31218, L__31226, w_31222)), Value((y_31228 + f3801((0.2 + (num(i_31239) * 0.17)), K_31216, e_31227, s2_31220, d_31229, L__31226)))}), listed({Value(f3802((0.2 + (num(i_31239) * 0.17)), a2_31218, L__31226, w_31222)), Value(((y_31228 + f3801((0.2 + (num(i_31239) * 0.17)), K_31216, e_31227, s2_31220, d_31229, L__31226)) - 0.28))})});
}
// H5 100031
Value f3814(Value X_31334, Value world_31325) { 
return ({ const Value t62829 = world_31325; ({ const Value t62830[] = {X_31334}; invoke(t62829, NM(481), SITE(39299), t62830, uint32_t(1)); }); });
}
// function 100047
Value w3816(const Call& c) { (void)c;   const double n3_31328 = num(c.fn->held_()[0]); const Value t_31329 = c.fn->held_()[1]; const Value PX_31323 = c.fn->held_()[2]; const double len_31331 = num(c.fn->held_()[3]); const Value K_31319 = c.fn->held_()[4]; const Value PY_31324 = c.fn->held_()[5]; const Value c2_31320 = c.fn->held_()[6]; const Value css11_31322 = c.fn->held_()[7]; const Value f3_31326 = c.fn->held_()[8]; const Value dz_31327 = c.fn->held_()[9]; const Value world_31325 = c.fn->held_()[10];  const Value t62855 = listOf(c[0]); Value X_31346 = element(t62855, 0.0); Value q2_31347 = element(t62855, 1.0); Value k_31348 = element(t62855, 2.0); Value e_31349 = c[1]; 
(void)({ double t62856 = (3.3 + (Jmod(num(e_31349), 3.0) * 1.6)); f3815(X_31346, 60.0, t62856, 0.34, q2_31347, (((0.34 * n3_31328) * num(k_31348)) * num(t_31329)), PX_31323, len_31331, K_31319, PY_31324, c2_31320, css11_31322, f3_31326, dz_31327, world_31325); });
(void)f3815(X_31346, 40.2, 0.06, 0.3, q2_31347, (((0.3 * n3_31328) * num(k_31348)) * num(t_31329)), PX_31323, len_31331, K_31319, PY_31324, c2_31320, css11_31322, f3_31326, dz_31327, world_31325);
return undefined;
}
// function 102835
Value w3834(const Call& c) { (void)c;   const Value from3_31464 = c.fn->held_()[0]; const Value len_31463 = c.fn->held_()[1]; const Value corner4_31468 = c.fn->held_()[2]; const Value turn4_31472 = c.fn->held_()[3]; const Value W6_31460 = c.fn->held_()[4]; const double reach5_31471 = num(c.fn->held_()[5]); const Value X_31461 = c.fn->held_()[6];  Value y_31496 = c[0]; 
return f3831(y_31496, (-1.0), from3_31464, len_31463, corner4_31468, turn4_31472, W6_31460, reach5_31471, X_31461);
}
// U2 103551
Value f3990(Value p_32285, Value r_32276, double tw_31852, double kE_31854, double S37_31842, double sideY_31851, double th_31853, double TT_31844) { 
return ({ Value t64587 = (truthy(r_32276) ? Value((-num(element(p_32285, 0.0)))) : element(p_32285, 0.0)); f3933(t64587, element(p_32285, 1.0), r_32276, tw_31852, kE_31854, S37_31842, sideY_31851, th_31853, TT_31844); });
}
// function 103589
Value w4002(const Call& c) { (void)c;   const double zH_31867 = num(c.fn->held_()[0]); const Value Ol_31856 = c.fn->held_()[1]; const Value len_31848 = c.fn->held_()[2];  const Value t64629 = listOf(c[0]); Value y_32361 = element(t64629, 0.0); Value e_32362 = element(t64629, 1.0); 
return listed({add(Value(zH_31867), y_32361), add(f3919(add(Value(zH_31867), y_32361), Ol_31856, len_31848), e_32362), Value((num(f3919(add(Value(zH_31867), y_32361), Ol_31856, len_31848)) - 2.0))});
}
// function 135453
Value w4226(const Call& c) { (void)c;   const Value was_33726 = c.fn->held_()[0];  Value q3_33732 = c[0]; 
return Value(({ Value t67627 = get(q3_33732, NM(46), SITE(41794)); !equal(t67627, ({ Value t67625; t67625 = ({ const Value t67626 = was_33726; if (t67626.none()) goto L67624; get(t67626, NM(46), SITE(41795)); }); L67624: t67625; })); }));
}
// real2 139035
Value w4242(const Call& c) { Globals& G = *now_; (void)c;     Value lists_33812 = restArgs(c, 0); 
if (G.REAL_4110) {
{
for (Walk t67776(({ const Value t67777 = lists_33812; invoke(t67777, NM(106), SITE(41910), nullptr, uint32_t(0)); })); t67776.next();) { Value c2_33813 = t67776.now();
if (truthy(({ Value t67778 = G.NAMES10_4111; element(t67778, get(c2_33813, NM(302), SITE(41911))); }))) {
{
for (Walk t67779(listed({get(c2_33813, NM(586), SITE(41912)), get(c2_33813, NM(1183), SITE(41913))})); t67779.next();) { Value v_33814 = t67779.now();
if (truthy(v_33814)) {
(void)({ const Value t67781 = ({ Value t67780 = G.NAMES10_4111; element(t67780, get(c2_33813, NM(302), SITE(41914))); }); set(v_33814, NM(18), t67781, SITE(41915)); t67781; });
}
}
}
}
}
}
}
return undefined;
}
// function 139059
Value w4306(const Call& c) { (void)c;   const Value gone2_34080 = c.fn->held_()[0];  Value k_34085 = c[0]; 
return Value(!truthy(({ const Value t68309 = gone2_34080; ({ const Value t68310[] = {k_34085}; invoke(t68309, NM(401), SITE(42571), t68310, uint32_t(1)); }); })));
}
// function 139069
Value w4315(const Call& c) { (void)c;   Box* bodily_33876 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* FAULTS2_33818 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value x_34100 = c[0]; 
return Value(!f4313(x_34100, FAULTS2_33818));
}
// rnd4 139514
double f4367(Value s2_34224) { 
(void)({ const double t68729 = double(i32(num(add(get(s2_34224, NM(313), SITE(42938)), Value(1831565813.0)))) | i32(0.0)); set(s2_34224, NM(313), Value(t68729), SITE(42939)); t68729; });
double t_34225 = ({ double t68731 = ({ Value t68730 = get(s2_34224, NM(313), SITE(42940)); double(i32(num(t68730)) ^ i32(double(u32(num(get(s2_34224, NM(313), SITE(42941)))) >> (u32(15.0) & 31)))); }); Jimul(t68731, double(i32(1.0) | i32(num(get(s2_34224, NM(313), SITE(42942)))))); });
(void)(t_34225 = ({ double t68735 = ({ double t68734 = t_34225; (t68734 + ({ double t68733 = ({ double t68732 = t_34225; double(i32(t68732) ^ i32(double(u32(t_34225) >> (u32(7.0) & 31)))); }); Jimul(t68733, double(i32(61.0) | i32(t_34225))); })); }); double(i32(t68735) ^ i32(t_34225)); }));
return (double(u32(({ double t68736 = t_34225; double(i32(t68736) ^ i32(double(u32(t_34225) >> (u32(14.0) & 31)))); })) >> (u32(0.0) & 31)) / 4294967296.0);
}
// dnf 139888
Value f4389(Value x_34323) { 
return ({ const bool t69035 = looseEqual(get(x_34323, NM(1919), SITE(43202)), null); t69035 ? Value(t69035) : get(x_34323, NM(901), SITE(43203)); });
}
// function 142112
Value w4547(const Call& c) { (void)c;     Value x_34893 = c[0]; Value y_34894 = c[1]; 
return Value(({ double t71338 = f4383(y_34894); (t71338 - f4383(x_34893)); }));
}
// function 143038
Value w4611(const Call& c) { (void)c;     Value p2_35105 = c[0]; 
return ({ const Value t71964 = p2_35105; ({ const Value t71965[] = {Value((-0.09)), Value((-0.02)), Value(0.18), Value(0.035), TX(3485), Value(0.0)}; invoke(t71964, NM(313), SITE(45935), t71965, uint32_t(6)); }); });
}
// function 144576
Value w4759(const Call& c) { Globals& G = *now_; (void)c;     Value p2_35635 = c[0]; 
(void)({ const Value t73095 = p2_35635; ({ const Value t73096[] = {Value(0.0), Value(0.0), Value(1.16), Value(0.5), TX(3740)}; invoke(t73095, NM(313), SITE(46629), t73096, uint32_t(5)); }); });
(void)({ const Value t73097 = p2_35635; ({ const Value t73098[] = {listed({listed({Value(0.03), Value(0.46)}), listed({Value(1.13), Value(0.46)})}), TX(3741), Value(0.008)}; invoke(t73097, NM(330), SITE(46630), t73098, uint32_t(3)); }); });
Box* a2_35636 = box(Value(0.07));
(void)({ const Value t73101 = ({ const Value t73099 = G.SIZES_4449; ({ const Value t73100[] = {listed({Value(0.112)})}; invoke(t73099, NM(503), SITE(46631), t73100, uint32_t(1)); }); }); ({ const Value t73102[] = {Value(function(w4760, "", 2, {Value(reinterpret_cast<uint64_t>(a2_35636), 0), p2_35635}, 2))}; invoke(t73101, NM(12), SITE(46632), t73102, uint32_t(1)); }); });
return undefined;
}
// function 144987
Value w4792(const Call& c) { (void)c;     Value p3_35725 = c[0]; 
for (Walk t73318(listed({Value((-0.03)), Value(0.03)})); t73318.next();) { Value a2_35726 = t73318.now();
(void)({ const Value t73319 = p3_35725; ({ const Value t73320[] = {a2_35726, Value(0.018), Value(0.024), TX(3788), TX(3720), Value(0.006)}; invoke(t73319, NM(133), SITE(46751), t73320, uint32_t(6)); }); });
}
(void)({ const Value t73321 = p3_35725; ({ const Value t73322[] = {listed({listed({Value((-0.007)), Value(0.02)}), listed({Value(0.007), Value(0.02)})}), TX(3720), Value(0.006)}; invoke(t73321, NM(330), SITE(46752), t73322, uint32_t(3)); }); });
return undefined;
}
// function 144991
Value w4793(const Call& c) { (void)c;     Value p2_35727 = c[0]; 
return ({ const Value t73323 = p2_35727; ({ const Value t73324[] = {Value(0.98), Value(0.735), Value(function(w4794, "", 1, {}, 2))}; invoke(t73323, NM(546), SITE(46753), t73324, uint32_t(3)); }); });
}
// function 145554
Value w4845(const Call& c) { Globals& G = *now_; (void)c;   const Value dim6_35837 = c.fn->held_()[0];  Value p2_35938 = c[0]; 
for (Walk t73974(listed({Value(0.04), Value(2.12)})); t73974.next();) { Value a2_35939 = t73974.now();
(void)({ const Value t73975 = p2_35938; ({ const Value t73976[] = {a2_35939, Value(0.0), Value(0.05), Value(2.05), ({ const Value t73977[] = {TX(2428)}; call(dim6_35837, undefined, t73977, uint32_t(1)); })}; invoke(t73975, NM(313), SITE(47072), t73976, uint32_t(5)); }); });
}
(void)({ const Value t73978 = p2_35938; ({ const Value t73979[] = {listed({listed({Value((-0.1)), Value(1.98)}), listed({Value(2.3), Value(1.98)}), listed({Value(1.9), Value(2.5)}), listed({Value(0.3), Value(2.5)})}), ({ const Value t73980[] = {TX(3873)}; call(dim6_35837, undefined, t73980, uint32_t(1)); })}; invoke(t73978, NM(702), SITE(47073), t73979, uint32_t(2)); }); });
{ double a2_35940 = (-0.1);
for (; (a2_35940 < 2.2); (void)(a2_35940 = (a2_35940 + 0.3))) {
(void)({ const Value t73982 = p2_35938; ({ const Value t73983[] = {listed({listed({Value(a2_35940), Value(1.98)}), listed({Value((a2_35940 + 0.3)), Value(1.98)}), listed({Value((a2_35940 + 0.15)), Value(1.84)})}), ({ const Value t73984[] = {TX(3873)}; call(dim6_35837, undefined, t73984, uint32_t(1)); }), G.INK12_4485, Value(0.008)}; invoke(t73982, NM(702), SITE(47074), t73983, uint32_t(4)); }); });
} }
(void)({ const Value t73985 = p2_35938; ({ const Value t73986[] = {Value(0.35), Value(0.72), Value(1.4), Value(0.05), ({ const Value t73987[] = {TX(3874)}; call(dim6_35837, undefined, t73987, uint32_t(1)); })}; invoke(t73985, NM(313), SITE(47075), t73986, uint32_t(5)); }); });
for (Walk t73988(listed({Value(0.45), Value(1.6)})); t73988.next();) { Value a2_35941 = t73988.now();
(void)({ const Value t73989 = p2_35938; ({ const Value t73990[] = {listed({listed({a2_35941, Value(0.0)}), listed({a2_35941, Value(0.72)})}), ({ const Value t73991[] = {TX(2404)}; call(dim6_35837, undefined, t73991, uint32_t(1)); }), Value(0.03)}; invoke(t73989, NM(330), SITE(47076), t73990, uint32_t(3)); }); });
}
(void)({ const Value t73992 = p2_35938; ({ const Value t73993[] = {Value(1.2), Value(0.77), Value(function(w4846, "", 1, {}, 2))}; invoke(t73992, NM(546), SITE(47077), t73993, uint32_t(3)); }); });
(void)({ const Value t73994 = p2_35938; ({ const Value t73995[] = {Value(0.8), Value(0.77), Value(function(w4847, "", 1, {}, 2))}; invoke(t73994, NM(546), SITE(47078), t73995, uint32_t(3)); }); });
(void)({ const Value t73996 = p2_35938; ({ const Value t73997[] = {Value(1.75), Value(0.31), Value(function(w4848, "", 1, {dim6_35837}, 2))}; invoke(t73996, NM(546), SITE(47079), t73997, uint32_t(3)); }); });
return undefined;
}
// act4 146621
Value f4928(Value id_36145, Value c2_36146, Value ACTS2_36147) { Globals& G = *now_; 
Value G14_36148 = get(c2_36146, NM(540), SITE(47481)); Value me_36149 = ({ Obj* t74709 = object(3); copyInto(t74709, c2_36146); t74709->put(NM(886), TX(2701)); t74709->put(NM(1330), TX(4050)); Value{t74709}; });
Value own8_36150 = ({ const bool t74710 = !truthy(get(G14_36148, NM(1148), SITE(47482))); !t74710 ? Value(t74710) : f4699(id_36145, me_36149, ACTS2_36147); });
if (truthy(own8_36150)) {
return ({ const Value t74711[] = {own8_36150}; call(G.talk_4545, undefined, t74711, uint32_t(1)); });
}
if (truthy(({ const Value t74712 = get(G14_36148, NM(1148), SITE(47483)); truthy(t74712) ? t74712 : Value(!truthy(element(ACTS2_36147, id_36145))); }))) {
return (truthy(({ const Value t74713 = get(G14_36148, NM(1148), SITE(47484)); !truthy(t74713) ? t74713 : Value(equal(id_36145, TX(2562))); })) ? null : null);
}
Value a2_36151 = ({ const Value t74714 = ACTS2_36147; const Value t74715 = element(t74714, id_36145); ({ const Value t74716[] = {me_36149}; call(t74715, t74714, t74716, uint32_t(1)); }); });
return (truthy(get(a2_36151, NM(489), SITE(47487))) ? null : ({ const Value t74717[] = {({ const Value t74718[] = {a2_36151, ({ Value t74720; t74720 = ({ const Value t74721 = get(c2_36146, NM(659), SITE(47485)); if (t74721.none()) goto L74719; get(t74721, NM(562), SITE(47486)); }); L74719: t74720; })}; call(G.hired_4546, undefined, t74718, uint32_t(2)); })}; call(G.talk_4545, undefined, t74717, uint32_t(1)); }));
}
Value w4928(const Call& c) { (void)c;  return Value(f4928(c[0], c[1], c[2])); }
// view 147330
Value w4943(const Call& c) { Globals& G = *now_; (void)c;   const Value X_36218 = c.fn->held_()[0];  Value t_36222 = c[0]; 
return (less(t_36222, Value(7.6), 0) ? listed({X_36218, Value(0.95), ({ const Value t74895[] = {Value(1.55), Value(1.85), ({ const Value t74896[] = {t_36222, Value(0.0), Value(6.0)}; call(G.S19_4556, undefined, t74896, uint32_t(3)); })}; call(G.mix24_4551, undefined, t74895, uint32_t(3)); })}) : (less(t_36222, Value(12.9), 0) ? listed({({ const Value t74897[] = {add(X_36218, Value(0.02)), Value((num(X_36218) - 0.28)), ({ const Value t74898[] = {t_36222, Value(10.0), Value(11.2)}; call(G.S19_4556, undefined, t74898, uint32_t(3)); })}; call(G.mix24_4551, undefined, t74897, uint32_t(3)); }), ({ const Value t74899[] = {Value(0.66), Value(0.36), ({ const Value t74900[] = {t_36222, Value(10.0), Value(11.2)}; call(G.S19_4556, undefined, t74900, uint32_t(3)); })}; call(G.mix24_4551, undefined, t74899, uint32_t(3)); }), ({ const Value t74901[] = {Value(6.0), Value(8.0), ({ const Value t74902[] = {t_36222, Value(10.0), Value(11.2)}; call(G.S19_4556, undefined, t74902, uint32_t(3)); })}; call(G.mix24_4551, undefined, t74901, uint32_t(3)); })}) : listed({Value((num(X_36218) - 0.1)), Value(0.95), Value(1.7)})));
}
// function 147762
Value w5076(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_36577 = c.fn->held_()[0]; const Value t_36587 = c.fn->held_()[1]; const double dx_36588 = num(c.fn->held_()[2]); const Value G14_36578 = c.fn->held_()[3]; const double hit2_36579 = num(c.fn->held_()[4]); const double q2_36592 = num(c.fn->held_()[5]);  Value p_36596 = c[0]; 
(void)({ const Value t75622[] = {p_36596, get(P14_36577, NM(454), SITE(48052)), f5071(t_36587, hit2_36579), Value(1.0)}; call(G.mesh2_3785, undefined, t75622, uint32_t(4)); });
(void)({ const Value t75623 = p_36596; ({ const Value t75624[] = {add(add(Value(dx_36588), get(G14_36578, NM(171), SITE(48053))), Value(0.16)), Value(0.86), Value(function(w5077, "", 1, {}, 2))}; invoke(t75623, NM(546), SITE(48054), t75624, uint32_t(3)); }); });
if (less(t_36587, Value(hit2_36579), 1)) {
(void)({ const Value t75625 = p_36596; ({ const Value t75626[] = {add(add(get(P14_36577, NM(454), SITE(48055)), Value(0.55)), Value((1.1 * q2_36592))), Value(0.1), Value(function(w5078, "", 1, {}, 2)), Value(((-q2_36592) * 11.0))}; invoke(t75625, NM(546), SITE(48056), t75626, uint32_t(4)); }); });
}
return undefined;
}
// function 148284
Value w5182(const Call& c) { Globals& G = *now_; (void)c;   const Value y_37024 = c.fn->held_()[0]; const double F6_37014 = num(c.fn->held_()[1]);  Value p2_37030 = c[0]; 
return ({ const Value t76426[] = {p2_37030, Value((num(y_37024) - F6_37014))}; call(G.boxjack_3730, undefined, t76426, uint32_t(2)); });
}
// function 148329
Value w5200(const Call& c) { (void)c;   const Value t_37073 = c.fn->held_()[0];  Value p2_37079 = c[0]; 
(void)({ const Value t76511 = p2_37079; ({ const Value t76512[] = {Value((-0.24)), Value((-0.075)), Value(0.46), Value(0.15), ({ const Value t76513 = p2_37079; ({ const Value t76514[] = {Value(0.0), Value((-0.075)), Value(0.0), Value(0.075), listed({Value(0.0), TX(4228)}), listed({Value(0.6), TX(2502)}), listed({Value(1.0), TX(4229)})}; invoke(t76513, NM(362), SITE(48576), t76514, uint32_t(7)); }); }), Value(1.0), Value(0.065)}; invoke(t76511, NM(313), SITE(48577), t76512, uint32_t(7)); }); });
(void)({ const Value t76515 = p2_37079; ({ const Value t76516[] = {Value(0.22), Value((-0.022)), Value(0.07), Value(0.045), TX(3547)}; invoke(t76515, NM(313), SITE(48578), t76516, uint32_t(5)); }); });
if (less(t_37073, Value(2.2), 1)) {
(void)({ const Value t76517 = p2_37079; ({ const Value t76518[] = {listed({listed({Value((-0.06)), Value((-0.08))}), listed({Value((-0.06)), Value(0.08)})}), TX(3487), Value(0.025)}; invoke(t76517, NM(330), SITE(48579), t76518, uint32_t(3)); }); });
}
return undefined;
}
// function 158493
Value w5435(const Call& c) { Globals& G = *now_; (void)c;   Box* t_38009 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t79254 = G.stage_4951; ({ const Value t79255[] = {t_38009->v}; invoke(t79254, NM(429), SITE(51258), t79255, uint32_t(1)); }); });
}
// function 295
Value w5495(const Call& c) { (void)c;     Value a2_38120 = c[0]; Value b_38121 = c[1]; 
return Value((num(a2_38120) - num(b_38121)));
}
// step 1259
Value w5587(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value now3_38677 = c[0]; Value t80744 = c[1]; if (t80744.undef()) t80744 = Value(30.0); Value v_38678 = t80744; 
double dt_38679 = (num(now3_38677) - num(get(self, NM(1284), SITE(52519)))); Value was_38680 = get(self, NM(938), SITE(52520));
(void)({ const Value t80745 = now3_38677; set(self, NM(1284), t80745, SITE(52521)); t80745; });
if (!((dt_38679 > 0.0) && (dt_38679 < 250.0))) {
return Value(false);
}
double s2_38681 = (dt_38679 / 1000.0); double late_38682 = ((dt_38679 > G.LATE2_117) ? 1.0 : 0.0);
({ const Value t80746 = self; const Value t80748 = get(t80746, NM(304), SITE(52522)); const double t80749 = (num(t80748) + 1.0); set(t80746, NM(304), Value(t80749), SITE(52523)); t80749; });
(void)({ const Value t80750 = self; const Value t80752 = get(t80750, NM(1520), SITE(52524)); const Value t80753 = add(t80752, Value(late_38682)); set(t80750, NM(1520), t80753, SITE(52525)); t80753; });
if ((std::fabs(num(v_38678)) > 0.6)) {
{
(void)({ const double t80754 = 0.0; set(self, NM(574), Value(t80754), SITE(52526)); t80754; });
(void)({ const bool t80755 = true; set(self, NM(2338), Value(t80755), SITE(52527)); t80755; });
}
} else {
if (less(({ const Value t80756 = self; const Value t80758 = get(t80756, NM(574), SITE(52528)); const Value t80759 = add(t80758, Value(s2_38681)); set(t80756, NM(574), t80759, SITE(52529)); t80759; }), Value(1.5), 1)) {
(void)({ const bool t80760 = false; set(self, NM(2338), Value(t80760), SITE(52530)); t80760; });
}
}
if ((dt_38679 < 100.0)) {
{
double k_38683 = Jmin(0.05, (dt_38679 / 900.0));
(void)({ const Value t80761 = self; const Value t80763 = get(t80761, NM(2383), SITE(52531)); const Value t80764 = add(t80763, Value(((dt_38679 - num(get(self, NM(2383), SITE(52532)))) * k_38683))); set(t80761, NM(2383), t80764, SITE(52533)); t80764; });
(void)({ const Value t80765 = self; const Value t80767 = get(t80765, NM(637), SITE(52534)); const Value t80768 = add(t80767, Value(((late_38682 - num(get(self, NM(637), SITE(52535)))) * k_38683))); set(t80765, NM(637), t80768, SITE(52536)); t80768; });
}
}
(void)({ const Value t80769 = self; const Value t80771 = get(t80769, NM(872), SITE(52537)); const Value t80772 = add(t80771, Value(((late_38682 - num(get(self, NM(872), SITE(52538)))) * Jmin(0.05, (dt_38679 / 4000.0))))); set(t80769, NM(872), t80772, SITE(52539)); t80772; });
(void)({ const Value t80773 = self; const Value t80775 = get(t80773, NM(104), SITE(52540)); const Value t80776 = add(t80775, Value(s2_38681)); set(t80773, NM(104), t80776, SITE(52541)); t80776; });
(void)({ const Value t80777 = self; const Value t80779 = get(t80777, NM(1151), SITE(52542)); const Value t80780 = add(t80779, Value(s2_38681)); set(t80777, NM(1151), t80780, SITE(52543)); t80780; });
(void)({ const Value t80781 = self; const Value t80783 = get(t80781, NM(2385), SITE(52544)); const double t80784 = (num(t80783) - s2_38681); set(t80781, NM(2385), Value(t80784), SITE(52545)); t80784; });
if (truthy(get(self, NM(2384), SITE(52546)))) {
{
if (less(get(self, NM(637), SITE(52547)), Value(0.5), 0)) {
(void)({ const bool t80785 = false; set(self, NM(2384), Value(t80785), SITE(52548)); t80785; });
}
}
} else {
if (less(get(self, NM(637), SITE(52549)), Value(0.5), 1)) {
{
(void)({ const double t80786 = 0.0; set(self, NM(736), Value(t80786), SITE(52550)); t80786; });
if (less(get(self, NM(104), SITE(52551)), Value(6.0), 0)) {
{
(void)({ const double t80787 = Jmin(240.0, (num(get(self, NM(831), SITE(52552))) * 2.5)); set(self, NM(831), Value(t80787), SITE(52553)); t80787; });
(void)({ const double t80788 = 1000000000.0; set(self, NM(104), Value(t80788), SITE(52554)); t80788; });
}
}
if (({ Value t80790 = ({ const Value t80789 = self; invoke(t80789, NM(2386), SITE(52555), nullptr, uint32_t(0)); }); less(t80790, get(self, NM(1589), SITE(52556)), 1); })) {
{
(void)({ const Value t80791 = self; const Value t80793 = get(t80791, NM(88), SITE(52557)); const double t80794 = (num(t80793) * 0.84); set(t80791, NM(88), Value(t80794), SITE(52558)); t80794; });
(void)({ const double t80795 = 0.1; set(self, NM(637), Value(t80795), SITE(52559)); t80795; });
(void)({ const double t80796 = 0.0; set(self, NM(565), Value(t80796), SITE(52560)); t80796; });
(void)({ const double t80797 = 0.0; set(self, NM(1151), Value(t80797), SITE(52561)); t80797; });
(void)({ const Value t80798 = null; set(self, NM(1213), t80798, SITE(52562)); t80798; });
}
} else {
if (less(({ const Value t80799 = self; const Value t80801 = get(t80799, NM(565), SITE(52563)); const Value t80802 = add(t80801, Value(s2_38681)); set(t80799, NM(565), t80802, SITE(52564)); t80802; }), Value(5.0), 1)) {
{
(void)({ const double t80803 = 0.0; set(self, NM(565), Value(t80803), SITE(52565)); t80803; });
if ((less(get(self, NM(2383), SITE(52566)), Value(31.5), 1) && less(get(self, NM(2383), SITE(52567)), Value(35.2), 0))) {
{
(void)({ const bool t80804 = true; set(self, NM(2384), Value(t80804), SITE(52568)); t80804; });
(void)({ const double t80805 = 1.0; set(self, NM(88), Value(t80805), SITE(52569)); t80805; });
}
}
}
}
}
}
} else {
if (truthy(({ const Value t80808 = ({ const Value t80807 = get(self, NM(2338), SITE(52570)); !truthy(t80807) ? t80807 : Value(({ Value t80806 = get(self, NM(872), SITE(52571)); less(t80806, Value(G.FEW2_118), 1); })); }); !truthy(t80808) ? t80808 : Value(less(get(self, NM(2385), SITE(52572)), Value(0.0), 2)); }))) {
{
(void)({ const double t80809 = 0.0; set(self, NM(736), Value(t80809), SITE(52573)); t80809; });
if (less(get(self, NM(1151), SITE(52574)), Value(5.0), 1)) {
{
if (truthy(({ const Value t80812 = ({ const Value t80811 = get(self, NM(1213), SITE(52575)); !truthy(t80811) ? t80811 : Value(({ Value t80810 = get(self, NM(872), SITE(52576)); less(t80810, Value((num(get(get(self, NM(1213), SITE(52577)), NM(872), SITE(52578))) * 0.75)), 1); })); }); !truthy(t80812) ? t80812 : Value(less(get(get(self, NM(1213), SITE(52579)), NM(304), SITE(52580)), Value(1.0), 3)); }))) {
{
(void)({ const Value t80813 = get(get(self, NM(1213), SITE(52581)), NM(88), SITE(52582)); set(self, NM(88), t80813, SITE(52583)); t80813; });
(void)({ const Value t80814 = null; set(self, NM(1213), t80814, SITE(52584)); t80814; });
(void)({ const double t80815 = 60.0; set(self, NM(2385), Value(t80815), SITE(52585)); t80815; });
}
} else {
if (({ Value t80817 = ({ const Value t80816 = self; invoke(t80816, NM(2386), SITE(52586), nullptr, uint32_t(0)); }); less(t80817, get(self, NM(1589), SITE(52587)), 1); })) {
{
(void)({ const Value t80822 = made(SHAPE(990), {(truthy(get(self, NM(1213), SITE(52591))) ? get(get(self, NM(1213), SITE(52588)), NM(872), SITE(52589)) : get(self, NM(872), SITE(52590))), (truthy(get(self, NM(1213), SITE(52595))) ? get(get(self, NM(1213), SITE(52592)), NM(88), SITE(52593)) : get(self, NM(88), SITE(52594))), add(({ const Value t80821 = ({ Value t80819; t80819 = ({ const Value t80820 = get(self, NM(1213), SITE(52596)); if (t80820.none()) goto L80818; get(t80820, NM(304), SITE(52597)); }); L80818: t80819; }); !t80821.none() ? t80821 : Value((-1.0)); }), Value(1.0))}); set(self, NM(1213), t80822, SITE(52598)); t80822; });
(void)({ const Value t80823 = self; const Value t80825 = get(t80823, NM(88), SITE(52599)); const double t80826 = (num(t80825) * 0.88); set(t80823, NM(88), Value(t80826), SITE(52600)); t80826; });
}
}
}
(void)({ const double t80827 = 0.0; set(self, NM(1151), Value(t80827), SITE(52601)); t80827; });
if (less(get(self, NM(104), SITE(52602)), Value(12.0), 0)) {
{
(void)({ const double t80828 = Jmin(240.0, (num(get(self, NM(831), SITE(52603))) * 2.0)); set(self, NM(831), Value(t80828), SITE(52604)); t80828; });
(void)({ const double t80829 = 1000000000.0; set(self, NM(104), Value(t80829), SITE(52605)); t80829; });
}
}
}
}
}
} else {
if (({ Value t80830 = get(self, NM(872), SITE(52606)); less(t80830, Value((G.FEW2_118 * 0.4)), 0); })) {
{
(void)({ const Value t80831 = null; set(self, NM(1213), t80831, SITE(52607)); t80831; });
if ((less(get(self, NM(88), SITE(52608)), Value(1.0), 0) && ({ Value t80836 = ({ const Value t80832 = self; const Value t80834 = get(t80832, NM(736), SITE(52609)); const Value t80835 = add(t80834, Value(s2_38681)); set(t80832, NM(736), t80835, SITE(52610)); t80835; }); less(t80836, get(self, NM(831), SITE(52611)), 1); }))) {
{
(void)({ const double t80837 = 0.0; set(self, NM(736), Value(t80837), SITE(52612)); t80837; });
(void)({ const double t80838 = 0.0; set(self, NM(104), Value(t80838), SITE(52613)); t80838; });
(void)({ const double t80839 = Jmin(1.0, (num(get(self, NM(88), SITE(52614))) / 0.88)); set(self, NM(88), Value(t80839), SITE(52615)); t80839; });
}
}
}
} else {
(void)({ const double t80840 = Jmax(0.0, (num(get(self, NM(736), SITE(52616))) - s2_38681)); set(self, NM(736), Value(t80840), SITE(52617)); t80840; });
}
}
}
}
(void)({ const Value t80842 = ({ const Value t80841 = self; invoke(t80841, NM(2386), SITE(52618), nullptr, uint32_t(0)); }); set(self, NM(938), t80842, SITE(52619)); t80842; });
return Value(!equal(get(self, NM(938), SITE(52620)), was_38680));
}
// function 1737
Value w5646(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[9];  const double ch2_38854 = num(c.fn->held_()[0]); const Value t_38847 = c.fn->held_()[1]; const Value cw_38853 = c.fn->held_()[2]; const Value x_38848 = c.fn->held_()[3]; const Value row7_38852 = c.fn->held_()[4]; const Value h4_38850 = c.fn->held_()[5]; const double L2_38851 = num(c.fn->held_()[6]); const Value w_38849 = c.fn->held_()[7]; const double y02_38855 = num(c.fn->held_()[8]);  const Value t81328 = listOf(c[0]); Value k_38878 = element(t81328, 0.0); Value unit2_38879 = element(t81328, 2.0); Value dec_38880 = element(t81328, 3.0); Value top2_38881 = element(t81328, 4.0); Value warn_38882 = element(t81328, 5.0); Value alarm_38883 = element(t81328, 6.0); Value t81329 = element(t81328, 7.0); if (t81329.undef()) t81329 = Value(0.0); Value low9_38884 = t81329; Value t81330 = element(t81328, 8.0); if (t81330.undef()) t81330 = Value(1.0); Value mul_38885 = t81330; Value t81331 = element(t81328, 9.0); if (t81331.undef()) t81331 = Value(0.0); Value plus2_38886 = t81331; Value i_38887 = c[1]; 
const Value t81332 = listOf(f5640(i_38887, row7_38852, cw_38853, h4_38850, ch2_38854, L2_38851, w_38849, y02_38855)); Value px3_38888 = element(t81332, 0.0); Value py2_38889 = element(t81332, 1.0); double y_38890 = (num(add(py2_38889, Value(ch2_38854))) - 9.0); Value v_38891 = add(Value((num(({ const Value t81333 = element(t_38847, k_38878); !t81333.none() ? t81333 : Value(0.0); })) * num(mul_38885))), plus2_38886); double p_38893 = f5647(v_38891, low9_38884, top2_38881, cw_38853); double z_38894 = f5647((less(low9_38884, Value(0.0), 0) ? Value(0.0) : low9_38884), low9_38884, top2_38881, cw_38853); Value c2_38895 = ({ const Value t81334[] = {k_38878, v_38891, warn_38882, alarm_38883}; call(G.worry_147, undefined, t81334, uint32_t(4)); });
(void)({ const Value t81336 = ({ const Value t81335[] = {c2_38895}; call(G.still_143, undefined, t81335, uint32_t(1)); }); set(x_38848, NM(72), t81336, SITE(53101)); t81336; });
(void)({ const Value t81337 = c2_38895; set(x_38848, NM(49), t81337, SITE(53102)); t81337; });
(void)({ const Value t81338 = x_38848; ({ const Value t81339[] = {add(px3_38888, Value(Jmin(p_38893, z_38894))), Value(y_38890), Value(std::fabs((p_38893 - z_38894))), Value(2.0)}; invoke(t81338, NM(73), SITE(53103), t81339, uint32_t(4)); }); });
(void)({ const Value t81340 = get(G.C_112, NM(60), SITE(53104)); set(x_38848, NM(49), t81340, SITE(53105)); t81340; });
(void)({ const Value t81341 = x_38848; ({ const Value t81342[] = {Value((num(add(px3_38888, Value(p_38893))) - 1.0)), Value((y_38890 - 2.0)), Value(2.0), Value(6.0)}; invoke(t81341, NM(73), SITE(53106), t81342, uint32_t(4)); }); });
(void)({ Value t81347 = ({ const Value t81343[] = {({ const Value t81344 = get(self, NM(736), SITE(53107)); ({ const Value t81345[] = {k_38878, v_38891, Value((num(top2_38881) - num(low9_38884))), dec_38880}; invoke(t81344, NM(6), SITE(53108), t81345, uint32_t(4)); }); }), dec_38880}; call(G.fix_114, undefined, t81343, uint32_t(2)); }); Value t81348 = add(px3_38888, Value(1.2)); Value t81349 = ({ const Value t81346[] = {element(get(self, NM(2408), SITE(53109)), i_38887), Value(600.0)}; call(G.F_113, undefined, t81346, uint32_t(2)); }); f19(x_38848, t81347, t81348, Value((y_38890 - 5.0)), t81349, (equal(c2_38895, get(G.C_112, NM(59), SITE(53111))) ? get(G.C_112, NM(60), SITE(53110)) : c2_38895), TX(35)); });
return undefined;
}
// topOf2 2061
Value f5695(Value km_39145, Value U2_39112) { 
return (f5694(U2_39112) ? Value((std::ceil(((num(km_39145) / 1.609) / 20.0)) * 20.0)) : km_39145);
}
// T4 3635
Value f5823(double x_40043, double a2_40044, Value hot3_40045, bool big3_40046, Value clk2_39101, Value p_40033, Value Y_40036) { 
Value g_40047 = ({ const Value t84191[] = {Value(a2_40044)}; call(clk2_39101, undefined, t84191, uint32_t(1)); }); double c2_40048 = std::cos(num(g_40047)); double s2_40049 = std::sin(num(g_40047)); double q2_40050 = (big3_40046 ? 41.4 : 43.6);
(void)({ const Value t84192 = p_40033; ({ const Value t84193[] = {(truthy(hot3_40045) ? TX(5293) : Y_40036), Value((big3_40046 ? 3.2 : 2.0)), Value((x_40043 + (c2_40048 * 48.6))), Value((8.0 + (s2_40049 * 48.6))), Value((x_40043 + (c2_40048 * q2_40050))), Value((8.0 + (s2_40049 * q2_40050)))}; invoke(t84192, NM(92), SITE(54877), t84193, uint32_t(6)); }); });
return undefined;
}
// oilP 5119
Value w5922(const Call& c) { (void)c;     Value t_40750 = c[0]; 
return Value((num(({ const Value t85523 = get(t_40750, NM(2418), SITE(55707)); truthy(t85523) ? t85523 : Value(0.0); })) / 8.0));
}
// function 5194
Value w5935(const Call& c) { Globals& G = *now_; (void)c;   const Value p_40786 = c.fn->held_()[0];  Value f3_40791 = c[0]; Value i_40792 = c[1]; 
double x_40793 = (82.0 + (double(i32(num(i_40792)) & i32(1.0)) * 40.0)); double y_40794 = ((-31.0) + (double(i32(num(i_40792)) >> (u32(1.0) & 31)) * 48.0));
(void)({ const Value t85639 = p_40786; ({ const Value t85640[] = {Value(x_40793), Value(y_40794), ({ const Value t85641[] = {Value(((-58.0) + (116.0 * num(({ const Value t85642[] = {f3_40791}; call(G.clamp3_164, undefined, t85642, uint32_t(1)); })))))}; call(G.clk_165, undefined, t85641, uint32_t(1)); }), TX(4826), Value(16.0), Value(2.6), TX(5418), Value(0.0), made(SHAPE(1033), {Value(1.0)})}; invoke(t85639, NM(657), SITE(55784), t85640, uint32_t(9)); }); });
(void)({ const Value t85643 = p_40786; ({ const Value t85644[] = {Value(x_40793), Value(y_40794), Value(3.4), TX(5423)}; invoke(t85643, NM(130), SITE(55785), t85644, uint32_t(4)); }); });
return undefined;
}
// back 5671
Value w5966(const Call& c) { Globals& G = *now_; (void)c;     Value p_40967 = c[0]; Value S37_40968 = c[1]; 
Value T4_40969 = row({-111.0, 99.0, -111.0, 4.0, -84.0, -78.0, -30.0, -99.0, 30.0, -99.0, 84.0, -78.0, 111.0, 4.0, 111.0, 99.0});
(void)({ const Value t86359 = p_40967; ({ const Value t86360[] = {T4_40969, listed({Value(14.0), Value(60.0), Value(60.0), Value(60.0), Value(60.0), Value(60.0), Value(60.0), Value(14.0)}), TX(5585), TX(5586), Value(1.2)}; invoke(t86359, NM(402), SITE(56218), t86360, uint32_t(5)); }); });
(void)({ const Value t86361 = p_40967; ({ const Value t86362[] = {row({-76.0, 0.0, -70.0, -62.0, 0.0, -100.0, 70.0, -62.0, 76.0, 0.0, 50.0, 99.0, -50.0, 99.0}), listed({Value(50.0), Value(60.0), Value(40.0), Value(60.0), Value(50.0), Value(6.0), Value(6.0)}), ({ const Value t86363 = p_40967; ({ const Value t86364[] = {Value((-76.0)), Value(0.0), Value(76.0), Value(40.0), TX(5587), TX(3781), TX(5588), TX(5589), TX(5183)}; invoke(t86363, NM(1040), SITE(56219), t86364, uint32_t(9)); }); })}; invoke(t86361, NM(402), SITE(56220), t86362, uint32_t(3)); }); });
(void)({ const Value t86365 = p_40967; ({ const Value t86366[] = {Value(0.0), Value((-23.0)), Value(77.0), ({ const Value t86367 = p_40967; ({ const Value t86368[] = {Value(0.0), Value((-23.0)), Value(77.0)}; invoke(t86367, NM(1025), SITE(56221), t86368, uint32_t(3)); }); })}; invoke(t86365, NM(130), SITE(56222), t86366, uint32_t(4)); }); });
(void)({ const Value t86369 = p_40967; ({ const Value t86370[] = {Value(0.0), Value((-23.0)), Value(72.0), TX(2477)}; invoke(t86369, NM(130), SITE(56223), t86370, uint32_t(4)); }); });
(void)({ const Value t86371 = p_40967; ({ const Value t86372[] = {Value(0.0), Value((-23.0)), Value(70.6), TX(4854), TX(4777)}; invoke(t86371, NM(196), SITE(56224), t86372, uint32_t(5)); }); });
(void)({ const Value t86373 = p_40967; ({ const Value t86374[] = {Value(0.0), Value((-23.0)), Value(66.0), Value(6.5), TX(5590), ({ const Value t86375 = p_40967; ({ const Value t86376[] = {S37_40968, Value(0.0)}; invoke(t86375, NM(1361), SITE(56225), t86376, uint32_t(2)); }); }), ({ const Value t86377 = p_40967; ({ const Value t86378[] = {S37_40968, get(S37_40968, NM(278), SITE(56226))}; invoke(t86377, NM(1361), SITE(56227), t86378, uint32_t(2)); }); })}; invoke(t86373, NM(450), SITE(56228), t86374, uint32_t(7)); }); });
(void)({ const Value t86379 = p_40967; ({ const Value t86380[] = {S37_40968, get(S37_40968, NM(278), SITE(56229)), get(S37_40968, NM(412), SITE(56230)), Value(66.0), Value(6.5), TX(5591)}; invoke(t86379, NM(878), SITE(56231), t86380, uint32_t(6)); }); });
(void)({ const Value t86381 = p_40967; ({ const Value t86382[] = {S37_40968, Value(69.4), made(SHAPE(1074), {Value(10.0), Value(5.0), listed({Value(7.0), Value(7.0), Value(5.0)}), listed({Value(2.4), Value(1.2), Value(0.8)}), listed({TX(5592), TX(5592), TX(5593)})})}; invoke(t86381, NM(2430), SITE(56232), t86382, uint32_t(3)); }); });
(void)({ const Value t86383 = p_40967; ({ const Value t86384[] = {S37_40968, Value(51.0), Value(12.5), TX(5590), made(SHAPE(1021), {G.DECO_182, TX(5594)})}; invoke(t86383, NM(2431), SITE(56233), t86384, uint32_t(5)); }); });
Value x_40970 = get(p_40967, NM(0), SITE(56234));
(void)({ const Value t86385 = TX(5590); set(x_40970, NM(49), t86385, SITE(56235)); t86385; });
(void)({ const Value t86386 = x_40970; invoke(t86386, NM(148), SITE(56236), nullptr, uint32_t(0)); });
(void)({ const Value t86387 = x_40970; ({ const Value t86388[] = {Value(0.0), Value((-23.0)), Value(27.0), Value(G.PI_162), Value(0.0)}; invoke(t86387, NM(162), SITE(56237), t86388, uint32_t(5)); }); });
(void)({ const Value t86389 = x_40970; ({ const Value t86390[] = {Value(0.0), Value((-23.0)), Value(17.0), Value(0.0), Value(G.PI_162), Value(true)}; invoke(t86389, NM(162), SITE(56238), t86390, uint32_t(6)); }); });
(void)({ const Value t86391 = x_40970; invoke(t86391, NM(74), SITE(56239), nullptr, uint32_t(0)); });
(void)({ const Value t86392 = p_40967; ({ const Value t86393[] = {add(TX(5041), get(S37_40968, NM(2432), SITE(56240))), Value(0.0), Value((-5.0)), Value(7.5), TX(5590), made(SHAPE(1061), {TX(5235), Value(700.0)})}; invoke(t86392, NM(696), SITE(56241), t86393, uint32_t(6)); }); });
(void)({ const Value t86394 = p_40967; ({ const Value t86395[] = {Value((-26.0)), Value(10.0), Value(17.0), Value(19.0), Value(2.0), TX(4266), TX(5595), Value(1.2)}; invoke(t86394, NM(259), SITE(56242), t86395, uint32_t(8)); }); });
(void)({ const Value t86396 = p_40967; ({ const Value t86397[] = {Value((-6.0)), Value(10.0), Value(33.0), Value(19.0), Value(2.0), TX(4266), TX(5595), Value(1.2)}; invoke(t86396, NM(259), SITE(56243), t86397, uint32_t(8)); }); });
(void)({ const Value t86398 = p_40967; ({ const Value t86399[] = {Value(0.0), Value(80.0), Value(14.0), ({ const Value t86400 = p_40967; ({ const Value t86401[] = {Value(0.0), Value(80.0), Value(14.0)}; invoke(t86400, NM(1025), SITE(56244), t86401, uint32_t(3)); }); })}; invoke(t86398, NM(130), SITE(56245), t86399, uint32_t(4)); }); });
(void)({ const Value t86402 = p_40967; ({ const Value t86403[] = {Value(0.0), Value(80.0), Value(10.0), ({ const Value t86404 = p_40967; ({ const Value t86405[] = {Value(0.0), Value(80.0), Value(10.0)}; invoke(t86404, NM(2442), SITE(56246), t86405, uint32_t(3)); }); })}; invoke(t86402, NM(130), SITE(56247), t86403, uint32_t(4)); }); });
(void)({ const Value t86406 = p_40967; ({ const Value t86407[] = {Value((-2.0)), Value(72.0), Value(4.0), Value(16.0), Value(1.0), TX(1541)}; invoke(t86406, NM(259), SITE(56248), t86407, uint32_t(6)); }); });
return undefined;
}
// hole3 6365
Value f6026(Value x_41274, Value y_41275, Value r_41276, Value p_41270) { 
(void)({ const Value t87377 = p_41270; ({ const Value t87378[] = {x_41274, y_41275, add(r_41276, Value(6.0)), ({ const Value t87379 = p_41270; ({ const Value t87380[] = {Value(0.0), Value(((num(y_41275) - num(r_41276)) - 6.0)), Value(0.0), add(add(y_41275, r_41276), Value(6.0)), TX(5780), TX(5779)}; invoke(t87379, NM(1040), SITE(56868), t87380, uint32_t(6)); }); })}; invoke(t87377, NM(130), SITE(56869), t87378, uint32_t(4)); }); });
(void)({ const Value t87381 = p_41270; ({ const Value t87382[] = {x_41274, y_41275, add(r_41276, Value(1.5)), TX(5778)}; invoke(t87381, NM(130), SITE(56870), t87382, uint32_t(4)); }); });
(void)({ const Value t87383 = p_41270; ({ const Value t87384[] = {x_41274, y_41275, r_41276, TX(5781), TX(5782)}; invoke(t87383, NM(196), SITE(56871), t87384, uint32_t(5)); }); });
return undefined;
}
// arc 7468
Value w6132(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_41756 = c[0]; Value y_41757 = c[1]; Value r_41758 = c[2]; Value a2_41759 = c[3]; Value b_41760 = c[4]; Value q2_41761 = c[5]; 
if (G.held2_218) {
(void)call(G.flush_229, undefined, nullptr, uint32_t(0));
}
(void)(G.has_217 = false);
(void)({ const Value t88741[] = {Value((num(x_41756) - num(r_41758))), Value((num(y_41757) - num(r_41758)))}; call(G.see_215, undefined, t88741, uint32_t(2)); });
(void)({ const Value t88742[] = {add(x_41756, r_41758), add(y_41757, r_41758)}; call(G.see_215, undefined, t88742, uint32_t(2)); });
(void)({ const Value t88743 = get(G.P_202, NM(162), SITE(57923)); ({ const Value t88744[] = {self, x_41756, y_41757, r_41758, a2_41759, b_41760, q2_41761}; invoke(t88743, NM(63), SITE(57924), t88744, uint32_t(7)); }); });
return undefined;
}
// stretch 7725
Value w6176(const Call& c) { Globals& G = *now_; (void)c;     Value t_41852 = c[0]; 
double a2_41853 = ({ Value t88874 = ({ const Value t88872[] = {t_41852, Value(0.1), Value(0.9)}; call(G.ease2_248, undefined, t88872, uint32_t(3)); }); (num(t88874) * (1.0 - num(({ const Value t88873[] = {t_41852, Value(2.6), Value(3.4)}; call(G.ease2_248, undefined, t88873, uint32_t(3)); })))); });
return made(SHAPE(1106), {Value(((-0.12) * a2_41853)), ({ const Value t88875[] = {G.D_251, listed({Value(0.1), Value(0.54)}), Value(a2_41853)}; call(G.mid2_250, undefined, t88875, uint32_t(3)); }), ({ const Value t88876[] = {G.E_252, listed({Value((-0.08)), Value(0.54)}), Value(a2_41853)}; call(G.mid2_250, undefined, t88876, uint32_t(3)); }), Value(((-0.25) * a2_41853)), Value((0.03 * a2_41853))});
}
// guitar 7789
Value w6203(const Call& c) { Globals& G = *now_; (void)c;     Value t_41891 = c[0]; 
return made(SHAPE(1119), {listed({Value((0.1 + (0.02 * num(({ const Value t88934[] = {Value((num(t_41891) * 9.0))}; call(G.sin_238, undefined, t88934, uint32_t(1)); }))))), Value(((-0.36) + (0.06 * num(({ const Value t88935[] = {Value((num(t_41891) * 9.0))}; call(G.sin_238, undefined, t88935, uint32_t(1)); })))))}), listed({Value(0.46), Value(((-0.2) + (0.02 * num(({ const Value t88936[] = {Value((num(t_41891) * 2.0))}; call(G.sin_238, undefined, t88936, uint32_t(1)); })))))}), Value((0.16 + (0.06 * num(({ const Value t88937[] = {Value((num(t_41891) * 4.5))}; call(G.sin_238, undefined, t88937, uint32_t(1)); }))))), Value(0.04), Value(0.9)});
}
// harp 7798
Value w6209(const Call& c) { Globals& G = *now_; (void)c;     Value t_41898 = c[0]; 
return made(SHAPE(1121), {listed({Value(0.16), Value(0.12)}), listed({Value(0.14), Value(0.1)}), Value((0.1 * num(({ const Value t88954[] = {Value((num(t_41898) * 5.0))}; call(G.sin_238, undefined, t88954, uint32_t(1)); })))), Value((0.03 * num(({ const Value t88955[] = {Value((num(t_41898) * 2.5))}; call(G.sin_238, undefined, t88955, uint32_t(1)); }))))});
}
// ohno 7808
Value w6216(const Call& c) { Globals& G = *now_; (void)c;     Value t_41906 = c[0]; 
return made(SHAPE(1115), {listed({Value(0.05), Value(0.22)}), listed({Value((-0.04)), Value(0.22)}), Value(((-0.05) + (0.06 * num(({ const Value t88974[] = {Value((num(t_41906) * 2.5))}; call(G.sin_238, undefined, t88974, uint32_t(1)); }))))), Value((-0.1))});
}
// binoc 7835
Value w6237(const Call& c) { Globals& G = *now_; (void)c;     Value t_41924 = c[0]; 
return made(SHAPE(1104), {listed({Value(0.2), Value(0.14)}), listed({Value(0.18), Value(0.12)}), Value(((-0.06) + (0.04 * num(({ const Value t88996[] = {Value((num(t_41924) * 0.8))}; call(G.sin_238, undefined, t88996, uint32_t(1)); })))))});
}
// PX0 10983
Value w6407(const Call& c) { (void)c;     Value K_42570 = c[0]; Value X_42571 = c[1]; 
return ({ const Value t90312 = K_42570; ({ const Value t90313[] = {X_42571, Value(54.0)}; invoke(t90312, NM(419), SITE(58826), t90313, uint32_t(2)); }); });
}
// draw 11429
Value w6447(const Call& c) { Globals& G = *now_; (void)c;     Value P14_42801 = c[0]; Value r_42802 = c[1]; Value s2_42803 = c[2]; 
Value q2_42804 = (less(({ const Value t90849[] = {Value(1.0)}; call(r_42802, undefined, t90849, uint32_t(1)); }), Value(0.5), 0) ? G.WHITEWASH_395 : listed({Value(226.0), Value(200.0), Value(140.0)})); Value w_42805 = listed({Value(240.0), Value(236.0), Value(224.0)});
(void)({ const Value t90850 = P14_42801; ({ const Value t90851[] = {Value(16.0), Value((-2.0)), Value(30.0), Value(16.0), q2_42804}; invoke(t90850, NM(259), SITE(59150), t90851, uint32_t(5)); }); });
(void)({ const Value t90852 = P14_42801; ({ const Value t90853[] = {listed({listed({Value(15.0), Value(13.7)}), listed({Value(16.0), Value(24.0)}), listed({Value(42.0), Value(24.0)}), listed({Value(47.0), Value(13.7)})}), ({ const Value t90854 = P14_42801; ({ const Value t90855[] = {G.TILE2_399}; invoke(t90854, NM(375), SITE(59151), t90855, uint32_t(1)); }); })}; invoke(t90852, NM(129), SITE(59152), t90853, uint32_t(2)); }); });
(void)({ const Value t90856[] = {P14_42801, Value(27.0), Value(4.0), Value(4.0), Value(4.4), Value(1.8), Value(6.6), s2_42803, Value(0.3)}; call(G.win_402, undefined, t90856, uint32_t(9)); });
(void)({ const Value t90857 = P14_42801; ({ const Value t90858[] = {Value(7.0), Value((-2.0)), Value(13.0), Value(20.0), q2_42804}; invoke(t90857, NM(259), SITE(59153), t90858, uint32_t(5)); }); });
(void)({ const Value t90859 = P14_42801; ({ const Value t90860[] = {listed({listed({Value(7.0), Value(17.8)}), listed({Value(7.6), Value(21.0)}), listed({Value(10.0), Value(22.0)}), listed({Value(10.8), Value(25.4)}), listed({Value(13.5), Value(27.4)}), listed({Value(16.2), Value(25.4)}), listed({Value(17.0), Value(22.0)}), listed({Value(19.4), Value(21.0)}), listed({Value(20.0), Value(17.8)})}), q2_42804}; invoke(t90859, NM(129), SITE(59154), t90860, uint32_t(2)); }); });
(void)({ const Value t90861 = P14_42801; ({ const Value t90862[] = {Value(13.5), Value(21.6), Value(1.3), G.DARK2_408}; invoke(t90861, NM(130), SITE(59155), t90862, uint32_t(4)); }); });
(void)({ const Value t90863 = P14_42801; ({ const Value t90864[] = {Value(11.9), Value(0.0), Value(3.2), Value(5.2), listed({Value(92.0), Value(66.0), Value(48.0)})}; invoke(t90863, NM(259), SITE(59156), t90864, uint32_t(5)); }); });
(void)({ const Value t90865[] = {P14_42801, Value(12.1), Value(8.0), Value(1.0), Value(0.0), Value(2.8), Value(6.0), add(s2_42803, Value(1.0)), Value(0.3)}; call(G.win_402, undefined, t90865, uint32_t(9)); });
for (Walk t90866(listed({Value(0.0), Value(19.0)})); t90866.next();) { Value a2_42806 = t90866.now();
{
(void)({ const Value t90867 = P14_42801; ({ const Value t90868[] = {a2_42806, Value((-2.0)), Value(7.6), Value(34.0), q2_42804}; invoke(t90867, NM(259), SITE(59157), t90868, uint32_t(5)); }); });
for (Walk t90869(listed({Value(11.0), Value(22.0), Value(31.0)})); t90869.next();) { Value b_42807 = t90869.now();
(void)({ const Value t90870 = P14_42801; ({ const Value t90871[] = {Value((num(a2_42806) - 0.3)), b_42807, Value(8.2), Value(0.8), w_42805}; invoke(t90870, NM(259), SITE(59158), t90871, uint32_t(5)); }); });
}
(void)({ const Value t90872[] = {P14_42801, add(a2_42806, Value(2.6)), Value(24.4), Value(1.0), Value(0.0), Value(2.4), Value(5.0), add(s2_42803, a2_42806), Value(0.2)}; call(G.win_402, undefined, t90872, uint32_t(9)); });
(void)({ const Value t90873[] = {P14_42801, add(a2_42806, Value(2.8)), Value(13.0), Value(1.0), Value(0.0), Value(2.0), Value(4.0), add(add(s2_42803, a2_42806), Value(1.0)), Value(0.2)}; call(G.win_402, undefined, t90873, uint32_t(9)); });
(void)({ const Value t90874[] = {P14_42801, add(a2_42806, Value(3.8)), Value(20.0), Value(1.3)}; call(G.clock_404, undefined, t90874, uint32_t(4)); });
(void)({ const Value t90875[] = {P14_42801, a2_42806, Value(32.0), Value(7.6), G.COPPER_397}; call(G.onion_406, undefined, t90875, uint32_t(5)); });
}
}
return undefined;
}
// top2 12818
double f6564(Value a2_43514, double h4_43499, Value i_43490) { Globals& G = *now_; 
return ((h4_43499 + (7.0 * num(({ const Value t92729[] = {get(i_43490, NM(296), SITE(60399)), Value(3.0), Value((num(a2_43514) * 5.0))}; call(G.noise_29, undefined, t92729, uint32_t(3)); })))) * (1.0 - Jpow(std::fabs(num(a2_43514)), 1.9)));
}
// alphorn 13505
Value w6600(const Call& c) { (void)c;     Value K_43771 = c[0]; Value q2_43772 = c[1]; Value T4_43773 = c[2]; 
const Value t93507 = K_43771; needObject(t93507); Value c2_43774 = get(t93507, NM(127), SITE(60993)); const Value t93508 = T4_43773; needObject(t93508); Value m3_43775 = get(t93508, NM(361), SITE(60994));
{ double j_43776 = 0.0;
for (; (j_43776 < 3.0); (j_43776 = (j_43776 + 1.0))) {
{
double X_43777 = (num(({ Value t93510 = get(q2_43772, NM(283), SITE(60995)); add(t93510, Value((j_43776 * 4.6))); })) - 4.0); const Value t93513 = listOf(({ const Value t93511 = T4_43773; ({ const Value t93512[] = {Value(X_43777)}; invoke(t93511, NM(6), SITE(60996), t93512, uint32_t(1)); }); })); Value x_43778 = element(t93513, 0.0); Value y_43779 = element(t93513, 1.0);
(void)({ const Value t93514 = K_43771; ({ const Value t93515[] = {Value(X_43777), get(q2_43772, NM(298), SITE(60997)), made(SHAPE(1179), {TX(6045), TX(982), Value(2.0), TX(982), TX(638), Value(1.0)})}; invoke(t93514, NM(312), SITE(60998), t93515, uint32_t(3)); }); });
(void)({ const Value t93518 = ({ const Value t93516 = T4_43773; ({ const Value t93517[] = {listed({Value(190.0), Value(150.0), Value(96.0)})}; invoke(t93516, NM(74), SITE(60999), t93517, uint32_t(1)); }); }); set(c2_43774, NM(146), t93518, SITE(61000)); t93518; });
(void)({ const Value t93519 = TX(51); set(c2_43774, NM(126), t93519, SITE(61001)); t93519; });
(void)({ const double t93520 = Jmax(1.2, (0.09 * num(m3_43775))); set(c2_43774, NM(147), Value(t93520), SITE(61002)); t93520; });
(void)({ const Value t93521 = c2_43774; invoke(t93521, NM(148), SITE(61003), nullptr, uint32_t(0)); });
(void)({ const Value t93522 = c2_43774; ({ const Value t93523[] = {add(x_43778, Value((0.2 * num(m3_43775)))), Value((num(y_43779) - (1.48 * num(m3_43775))))}; invoke(t93522, NM(149), SITE(61004), t93523, uint32_t(2)); }); });
(void)({ const Value t93524 = c2_43774; ({ const Value t93525[] = {add(x_43778, Value((2.9 * num(m3_43775)))), Value((num(y_43779) - (0.2 * num(m3_43775))))}; invoke(t93524, NM(62), SITE(61005), t93525, uint32_t(2)); }); });
(void)({ const Value t93526 = c2_43774; invoke(t93526, NM(150), SITE(61006), nullptr, uint32_t(0)); });
(void)({ const double t93527 = Jmax(1.8, (0.2 * num(m3_43775))); set(c2_43774, NM(147), Value(t93527), SITE(61007)); t93527; });
(void)({ const Value t93528 = c2_43774; invoke(t93528, NM(148), SITE(61008), nullptr, uint32_t(0)); });
(void)({ const Value t93529 = c2_43774; ({ const Value t93530[] = {add(x_43778, Value((2.5 * num(m3_43775)))), Value((num(y_43779) - (0.32 * num(m3_43775))))}; invoke(t93529, NM(149), SITE(61009), t93530, uint32_t(2)); }); });
(void)({ const Value t93531 = c2_43774; ({ const Value t93532[] = {add(x_43778, Value((3.1 * num(m3_43775)))), y_43779, add(x_43778, Value((3.4 * num(m3_43775)))), Value((num(y_43779) - (0.42 * num(m3_43775))))}; invoke(t93531, NM(157), SITE(61010), t93532, uint32_t(4)); }); });
(void)({ const Value t93533 = c2_43774; invoke(t93533, NM(150), SITE(61011), nullptr, uint32_t(0)); });
(void)({ const Value t93534 = TX(678); set(c2_43774, NM(126), t93534, SITE(61012)); t93534; });
}
} }
(void)({ double t93536 = ({ Value t93535 = get(T4_43773, NM(0), SITE(61013)); (num(t93535) - (7.0 * num(m3_43775))); }); Value t93537 = get(T4_43773, NM(33), SITE(61014)); f326(K_43771, Value(t93536), t93537, m3_43775, 5.0, get(q2_43772, NM(302), SITE(61015))); });
return undefined;
}
// gate 16109
Value w6780(const Call& c) { Globals& G = *now_; (void)c;     Value K_45142 = c[0]; Value X_45143 = c[1]; Value z_45144 = c[2]; Value m3_45145 = c[3]; Value h4_45146 = c[4]; 
Value P14_45147 = f228(K_45142, made(SHAPE(33), {({ const Value t97470 = K_45142; ({ const Value t97471[] = {X_45143, z_45144}; invoke(t97470, NM(419), SITE(63510), t97471, uint32_t(2)); }); }), add(({ const Value t97472 = K_45142; ({ const Value t97473[] = {({ const Value t97474 = get(K_45142, NM(308), SITE(63511)); ({ const Value t97475[] = {add(X_45143, Value(20.0))}; invoke(t97474, NM(481), SITE(63512), t97475, uint32_t(1)); }); }), z_45144}; invoke(t97472, NM(420), SITE(63513), t97473, uint32_t(2)); }); }), Value(2.0)), m3_45145, ({ const Value t97476[] = {K_45142}; call(G.near_375, undefined, t97476, uint32_t(1)); }), get(K_45142, NM(365), SITE(63514)), Value(function(w6781, "r", 1, {h4_45146}, 2))}), undefined); Value s2_45148 = listed({Value(184.0), Value(146.0), Value(118.0)});
(void)({ const Value t97477 = P14_45147; ({ const Value t97478[] = {Value((-4.0)), Value((-0.3)), Value(52.0), Value(6.4), s2_45148}; invoke(t97477, NM(259), SITE(63515), t97478, uint32_t(5)); }); });
(void)({ const Value t97479 = P14_45147; ({ const Value t97480[] = {listed({listed({Value((-4.4)), Value(6.0)}), listed({Value((-3.0)), Value(8.2)}), listed({Value(47.0), Value(8.2)}), listed({Value(48.4), Value(6.0)})}), ({ const Value t97481 = P14_45147; ({ const Value t97482[] = {G.TILE_344}; invoke(t97481, NM(375), SITE(63516), t97482, uint32_t(1)); }); })}; invoke(t97479, NM(129), SITE(63517), t97480, uint32_t(2)); }); });
(void)({ const Value t97483 = P14_45147; ({ const Value t97484[] = {Value((-2.0)), Value(3.6), Value(13.0), Value(1.0), Value(3.8), Value(0.0), Value(0.35), Value(1.3), Value(1.0), made(SHAPE(1200), {listed({Value(54.0), Value(48.0), Value(44.0)}), Value(0.0)})}; invoke(t97483, NM(380), SITE(63518), t97484, uint32_t(10)); }); });
for (Walk t97485(listed({Value((-7.0)), Value(45.6)})); t97485.next();) { Value a2_45150 = t97485.now();
{
(void)({ const Value t97486 = P14_45147; ({ const Value t97487[] = {a2_45150, Value((-0.3)), Value(5.0), Value(9.4), s2_45148}; invoke(t97486, NM(381), SITE(63519), t97487, uint32_t(5)); }); });
(void)({ const Value t97488 = P14_45147; ({ const Value t97489[] = {listed({listed({Value((num(a2_45150) - 0.5)), Value(9.0)}), listed({add(a2_45150, Value(2.5)), Value(14.0)}), listed({add(a2_45150, Value(5.5)), Value(9.0)})}), ({ const Value t97490 = P14_45147; ({ const Value t97491[] = {G.TILE_344}; invoke(t97490, NM(375), SITE(63520), t97491, uint32_t(1)); }); })}; invoke(t97488, NM(129), SITE(63521), t97489, uint32_t(2)); }); });
(void)({ const Value t97492 = P14_45147; ({ const Value t97493[] = {add(a2_45150, Value(2.2)), Value(5.4), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.5), Value(1.4), Value(7.0), made(SHAPE(1200), {listed({Value(54.0), Value(48.0), Value(44.0)}), Value(0.0)})}; invoke(t97492, NM(380), SITE(63522), t97493, uint32_t(10)); }); });
}
}
(void)({ const Value t97494 = P14_45147; ({ const Value t97495[] = {Value(15.0), Value((-0.3)), Value(11.0), Value(18.4), s2_45148}; invoke(t97494, NM(259), SITE(63523), t97495, uint32_t(5)); }); });
(void)({ const Value t97496 = P14_45147; ({ const Value t97497[] = {listed({listed({Value(15.0), Value(0.0)}), listed({Value(15.0), Value(18.0)}), listed({Value(26.0), Value(18.0)}), listed({Value(26.0), Value(0.0)})}), Value(0.4), Value(0.2)}; invoke(t97496, NM(378), SITE(63524), t97497, uint32_t(3)); }); });
(void)({ const Value t97498 = P14_45147; ({ const Value t97499[] = {listed({listed({listed({Value(15.0), Value(12.0)}), listed({Value(26.0), Value(12.0)})})}), listed({Value(214.0), Value(184.0), Value(150.0)}), Value(1.4)}; invoke(t97498, NM(372), SITE(63525), t97499, uint32_t(3)); }); });
(void)({ const Value t97500 = P14_45147; ({ const Value t97501[] = {Value(17.0), Value(13.0), Value(3.0), Value(1.0), Value(3.1), Value(0.0), Value(1.1), Value(1.9), Value(5.0)}; invoke(t97500, NM(380), SITE(63526), t97501, uint32_t(9)); }); });
(void)({ const Value t97502 = P14_45147; ({ const Value t97503[] = {listed({listed({Value(14.2), Value(18.0)}), listed({Value(17.4), Value(27.0)}), listed({Value(23.6), Value(27.0)}), listed({Value(26.8), Value(18.0)})}), ({ const Value t97504 = P14_45147; ({ const Value t97505[] = {G.TILE_344}; invoke(t97504, NM(375), SITE(63527), t97505, uint32_t(1)); }); })}; invoke(t97502, NM(129), SITE(63528), t97503, uint32_t(2)); }); });
(void)({ const Value t97506 = P14_45147; ({ const Value t97507[] = {Value(19.8), Value(26.8), Value(1.4), Value(2.4), listed({Value(120.0), Value(90.0), Value(70.0)})}; invoke(t97506, NM(259), SITE(63529), t97507, uint32_t(5)); }); });
(void)({ const Value t97508 = P14_45147; ({ const Value t97509[] = {listed({listed({Value(17.6), Value(0.0)}), listed({Value(17.6), Value(3.6)}), listed({Value(20.5), Value(6.0)}), listed({Value(23.4), Value(3.6)}), listed({Value(23.4), Value(0.0)})}), listed({Value(52.0), Value(44.0), Value(40.0)})}; invoke(t97508, NM(129), SITE(63530), t97509, uint32_t(2)); }); });
(void)({ const Value t97510 = P14_45147; ({ const Value t97511[] = {Value(20.5), Value(9.6), Value(1.1), listed({Value(222.0), Value(212.0), Value(188.0)})}; invoke(t97510, NM(130), SITE(63531), t97511, uint32_t(4)); }); });
(void)({ const Value t97512 = P14_45147; ({ const Value t97513[] = {listed({listed({listed({Value(20.5), Value(10.4)}), listed({Value(20.5), Value(9.6)}), listed({Value(21.1), Value(9.3)})})}), listed({Value(60.0), Value(52.0), Value(46.0)}), Value(Jmax(1.0, (0.12 * num(m3_45145))))}; invoke(t97512, NM(372), SITE(63532), t97513, uint32_t(3)); }); });
return undefined;
}
// allotment 16701
Value w6830(const Call& c) { Globals& G = *now_; (void)c;     Value K_45290 = c[0]; Value q2_45291 = c[1]; Value T4_45292 = c[2]; 
{ double e_45293 = 0.0;
for (; (e_45293 < 3.0); (e_45293 = (e_45293 + 1.0))) {
{
const Value t97726 = listOf(({ const Value t97723 = T4_45292; ({ const Value t97724[] = {({ Value t97725 = get(q2_45291, NM(283), SITE(63691)); add(t97725, Value(((e_45293 - 1.0) * 9.0))); })}; invoke(t97723, NM(6), SITE(63692), t97724, uint32_t(1)); }); })); Value x_45294 = element(t97726, 0.0); Value y_45295 = element(t97726, 1.0); Value P14_45296 = f228(K_45290, ({ Obj* t97727 = object(3); copyInto(t97727, T4_45292); t97727->put(NM(0), x_45294); t97727->put(NM(33), y_45295); Value{t97727}; }), undefined); double s2_45297 = ({ double t97728 = (num(get(q2_45291, NM(302), SITE(63693))) * 5.0); (t97728 + e_45293); }); Value sum5_45298 = ({ const Value t97729 = get(K_45290, NM(1332), SITE(63694)); !t97729.none() ? t97729 : Value((1.0 - num(get(K_45290, NM(136), SITE(63695))))); });
(void)({ const Value t97730 = P14_45296; ({ const Value t97731[] = {Value((-1.4)), Value(0.0), Value(2.8), Value(2.0), Value(0.9), ({ Value t97733 = listed({listed({Value(120.0), Value(88.0), Value(60.0)}), listed({Value(94.0), Value(116.0), Value(92.0)}), listed({Value(170.0), Value(90.0), Value(66.0)}), listed({Value(206.0), Value(196.0), Value(172.0)})}); element(t97733, double(i32((num(({ const Value t97732[] = {Value(s2_45297), Value(1.0)}; call(G.hash_28, undefined, t97732, uint32_t(2)); })) * 4.0)) | i32(0.0))); }), listed({Value(90.0), Value(88.0), Value(86.0)}), Value(0.3)}; invoke(t97730, NM(379), SITE(63696), t97731, uint32_t(8)); }); });
(void)({ const Value t97734 = P14_45296; ({ const Value t97735[] = {Value((-0.9)), Value(0.9), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.8), Value(0.7), Value(s2_45297)}; invoke(t97734, NM(380), SITE(63697), t97735, uint32_t(9)); }); });
(void)({ const Value t97736 = P14_45296; ({ const Value t97737[] = {Value(0.3), Value(0.0), Value(0.8), Value(1.7), listed({Value(84.0), Value(64.0), Value(50.0)})}; invoke(t97736, NM(259), SITE(63698), t97737, uint32_t(5)); }); });
if (less(sum5_45298, Value(0.4), 1)) {
{
{ double u_45299 = 0.0;
for (; (u_45299 < 5.0); (u_45299 = (u_45299 + 1.0))) {
{
(void)({ const Value t97739 = P14_45296; ({ const Value t97740[] = {listed({listed({listed({Value((2.2 + (u_45299 * 0.45))), Value(0.0)}), listed({Value((2.2 + (u_45299 * 0.45))), Value(1.9)})})}), listed({Value(150.0), Value(126.0), Value(92.0)}), Value(0.8)}; invoke(t97739, NM(372), SITE(63699), t97740, uint32_t(3)); }); });
(void)({ const Value t97741 = P14_45296; ({ const Value t97742[] = {Value((2.2 + (u_45299 * 0.45))), Value(1.0), Value(0.2), Value(0.9), listed({Value(88.0), Value(122.0), Value(60.0)}), Value(false)}; invoke(t97741, NM(374), SITE(63700), t97742, uint32_t(6)); }); });
}
} }
(void)({ const Value t97743[] = {P14_45296, Value((-3.8)), Value(2.2), Value(14.0), listed({listed({Value(220.0), Value(120.0), Value(60.0)}), listed({Value(226.0), Value(200.0), Value(80.0)}), listed({Value(190.0), Value(70.0), Value(110.0)}), listed({Value(232.0), Value(228.0), Value(220.0)})})}; call(G.bed_546, undefined, t97743, uint32_t(5)); });
}
}
(void)({ const Value t97744 = P14_45296; ({ const Value t97745[] = {Value((-4.4)), Value(0.0), Value(8.9), Value(0.7), null}; invoke(t97744, NM(259), SITE(63701), t97745, uint32_t(5)); }); });
if (less(({ const Value t97746[] = {Value(s2_45297), Value(2.0)}; call(G.hash_28, undefined, t97746, uint32_t(2)); }), Value(0.4), 0)) {
{
(void)({ const Value t97747 = P14_45296; ({ const Value t97748[] = {listed({listed({listed({Value((-3.8)), Value(0.0)}), listed({Value((-3.8)), Value(4.4)})})}), get(P14_45296, NM(365), SITE(63702)), Value(1.0)}; invoke(t97747, NM(372), SITE(63703), t97748, uint32_t(3)); }); });
(void)({ const Value t97749 = P14_45296; ({ const Value t97750[] = {listed({listed({Value((-3.8)), Value(4.4)}), listed({Value((-2.6)), Value(4.3)}), listed({Value((-2.6)), Value(3.6)}), listed({Value((-3.8)), Value(3.7)})}), ({ Value t97751 = listed({listed({Value(190.0), Value(60.0), Value(52.0)}), listed({Value(60.0), Value(110.0), Value(160.0)})}); element(t97751, double(i32(e_45293) & i32(1.0))); })}; invoke(t97749, NM(129), SITE(63704), t97750, uint32_t(2)); }); });
}
}
}
} }
if (truthy(({ const Value t97754 = ({ const Value t97752[] = {K_45290}; call(G.out_539, undefined, t97752, uint32_t(1)); }); !truthy(t97754) ? t97754 : ({ const Value t97753[] = {K_45290}; call(G.warm2_540, undefined, t97753, uint32_t(1)); }); }))) {
{
(void)({ const Value t97755[] = {K_45290, q2_45291, Value((2.9 - 9.0)), made(SHAPE(1210), {TX(640), TX(945), Value(2.0), TX(6091)})}; call(G.one2_541, undefined, t97755, uint32_t(4)); });
(void)({ const Value t97756[] = {K_45290, q2_45291, Value(6.0), made(SHAPE(1211), {TX(877), TX(1055)}), Value(1.0)}; call(G.one2_541, undefined, t97756, uint32_t(5)); });
}
}
return undefined;
}
// bonfire 17294
Value w6879(const Call& c) { Globals& G = *now_; (void)c;     Value K_45626 = c[0]; Value q2_45627 = c[1]; Value T4_45628 = c[2]; 
Value P14_45629 = f228(K_45626, T4_45628, undefined);
(void)({ const Value t98688 = T4_45628; ({ const Value t98689[] = {get(T4_45628, NM(0), SITE(64312)), get(T4_45628, NM(33), SITE(64313)), Value(4.0)}; invoke(t98688, NM(82), SITE(64314), t98689, uint32_t(3)); }); });
{ double e_45632 = 0.0;
for (; (e_45632 < 26.0); (e_45632 = (e_45632 + 1.0))) {
{
double u_45633 = Jmod((e_45632 * 0.618), 1.0); double a2_45634 = ((-3.7) + (7.4 * u_45633)); double h4_45635 = (1.0 + ({ double t98694 = (2.7 * std::sin((M_PI * num(({ const Value t98691[] = {Value((0.06 + (0.88 * u_45633)))}; call(G.clamp_24, undefined, t98691, uint32_t(1)); }))))); (t98694 * (0.75 + (0.35 * num(({ const Value t98692 = T4_45628; ({ const Value t98693[] = {Value(e_45632)}; invoke(t98692, NM(313), SITE(64315), t98693, uint32_t(1)); }); }))))); })); double lean4_45636 = ({ double t98699 = ((0.5 - u_45633) * num(add(Value(1.6), ({ const Value t98695 = T4_45628; ({ const Value t98696[] = {Value((e_45632 + 30.0))}; invoke(t98695, NM(313), SITE(64316), t98696, uint32_t(1)); }); })))); (t98699 + ((num(({ const Value t98697 = T4_45628; ({ const Value t98698[] = {Value((e_45632 + 60.0))}; invoke(t98697, NM(313), SITE(64317), t98698, uint32_t(1)); }); })) - 0.5) * 0.9)); });
(void)({ const Value t98700 = P14_45629; ({ const Value t98701[] = {listed({listed({listed({Value(a2_45634), Value(0.0)}), listed({Value((a2_45634 + lean4_45636)), Value(h4_45635)})})}), ({ Value t98702 = listed({listed({Value(104.0), Value(84.0), Value(66.0)}), listed({Value(124.0), Value(98.0), Value(72.0)}), listed({Value(84.0), Value(70.0), Value(58.0)}), listed({Value(96.0), Value(92.0), Value(78.0)})}); element(t98702, double(i32(e_45632) & i32(3.0))); }), Value(Jmax(1.2, ({ double t98705 = (0.12 + (0.14 * num(({ const Value t98703 = T4_45628; ({ const Value t98704[] = {Value((e_45632 + 90.0))}; invoke(t98703, NM(313), SITE(64318), t98704, uint32_t(1)); }); })))); (t98705 * num(get(T4_45628, NM(361), SITE(64319)))); })))}; invoke(t98700, NM(372), SITE(64320), t98701, uint32_t(3)); }); });
}
} }
(void)({ const Value t98706 = P14_45629; ({ const Value t98707[] = {listed({listed({Value((-3.6)), Value(0.0)}), listed({Value((-2.7)), Value(0.8)}), listed({Value((-1.4)), Value(1.7)}), listed({Value((-0.2)), Value(2.3)}), listed({Value(1.2), Value(1.8)}), listed({Value(2.6), Value(0.9)}), listed({Value(3.7), Value(0.0)})}), listed({Value(92.0), Value(76.0), Value(60.0)}), Value(false)}; invoke(t98706, NM(129), SITE(64321), t98707, uint32_t(3)); }); });
{ double e_45637 = 0.0;
for (; (e_45637 < 14.0); (e_45637 = (e_45637 + 1.0))) {
{
Value u_45638 = ({ const Value t98709 = T4_45628; ({ const Value t98710[] = {Value((e_45637 + 120.0))}; invoke(t98709, NM(313), SITE(64322), t98710, uint32_t(1)); }); }); double a2_45639 = ((-3.0) + (5.2 * num(u_45638)));
(void)({ const Value t98711 = P14_45629; ({ const Value t98712[] = {listed({listed({listed({Value(a2_45639), Value((0.15 + ({ double t98715 = (1.5 * std::sin((M_PI * num(u_45638)))); (t98715 * num(({ const Value t98713 = T4_45628; ({ const Value t98714[] = {Value((e_45637 + 140.0))}; invoke(t98713, NM(313), SITE(64323), t98714, uint32_t(1)); }); }))); })))}), listed({add(Value((a2_45639 + 0.9)), ({ const Value t98716 = T4_45628; ({ const Value t98717[] = {Value(e_45637)}; invoke(t98716, NM(313), SITE(64324), t98717, uint32_t(1)); }); })), Value((0.3 + ({ double t98720 = (1.7 * std::sin((M_PI * num(u_45638)))); (t98720 * num(({ const Value t98718 = T4_45628; ({ const Value t98719[] = {Value((e_45637 + 160.0))}; invoke(t98718, NM(313), SITE(64325), t98719, uint32_t(1)); }); }))); })))})})}), ({ Value t98721 = listed({listed({Value(122.0), Value(98.0), Value(74.0)}), listed({Value(78.0), Value(64.0), Value(52.0)}), listed({Value(104.0), Value(98.0), Value(82.0)})}); element(t98721, Jmod(e_45637, 3.0)); }), Value(Jmax(1.0, (0.1 * num(get(T4_45628, NM(361), SITE(64326))))))}; invoke(t98711, NM(372), SITE(64327), t98712, uint32_t(3)); }); });
}
} }
double on13_45630 = ({ double t98728 = ({ double t98726 = ({ Value t98725 = ({ const Value t98722 = get(K_45626, NM(97), SITE(64328)); ({ const Value t98723[] = {Value(0.4), Value((-2.0)), Value((-6.0)), Value(1.0)}; invoke(t98722, NM(84), SITE(64329), t98723, uint32_t(4)); }); }); (num(t98725) * (1.0 - num(({ const Value t98724[] = {get(K_45626, NM(292), SITE(64330)), Value(23.0), Value(23.9)}; call(G.ease_27, undefined, t98724, uint32_t(3)); })))); }); (t98726 * (less(get(K_45626, NM(292), SITE(64331)), Value(5.0), 0) ? 0.0 : 1.0)); }); (t98728 * (1.0 - num(({ const Value t98727[] = {get(get(K_45626, NM(309), SITE(64332)), NM(293), SITE(64333)), Value(0.1), Value(0.4)}; call(G.ease_27, undefined, t98727, uint32_t(3)); })))); });
if ((on13_45630 < 0.02)) {
return undefined;
}
(void)({ const Value t98729 = P14_45629; ({ const Value t98730[] = {Value(0.0), Value(2.0), Value(15.0), listed({Value(255.0), Value(150.0), Value(60.0)}), Value((0.7 * on13_45630)), Value(0.1)}; invoke(t98729, NM(385), SITE(64334), t98730, uint32_t(6)); }); });
const Value t98731 = K_45626; needObject(t98731); Value c2_45631 = get(t98731, NM(127), SITE(64335));
for (Walk t98732(listed({listed({Value(2.6), Value(5.4), listed({Value(236.0), Value(110.0), Value(40.0)})}), listed({Value(1.8), Value(4.0), listed({Value(250.0), Value(170.0), Value(60.0)})}), listed({Value(1.0), Value(2.6), listed({Value(255.0), Value(226.0), Value(140.0)})})})); t98732.next();) { const Value t98733 = listOf(t98732.now()); Value w_45640 = element(t98733, 0.0); Value h4_45641 = element(t98733, 1.0); Value q1_45642 = element(t98733, 2.0);
{
(void)({ const Value t98734 = c2_45631; invoke(t98734, NM(148), SITE(64336), nullptr, uint32_t(0)); });
(void)({ const Value t98735 = c2_45631; ({ const Value t98736[] = {({ const Value t98737 = P14_45629; ({ const Value t98738[] = {Value((-num(w_45640)))}; invoke(t98737, NM(300), SITE(64337), t98738, uint32_t(1)); }); }), ({ const Value t98739 = P14_45629; ({ const Value t98740[] = {Value(0.4)}; invoke(t98739, NM(367), SITE(64338), t98740, uint32_t(1)); }); })}; invoke(t98735, NM(149), SITE(64339), t98736, uint32_t(2)); }); });
{ double e_45643 = 0.0;
for (; (e_45643 <= 8.0); (e_45643 = (e_45643 + 1.0))) {
{
double u_45644 = (e_45643 / 8.0);
(void)({ const Value t98742 = c2_45631; ({ const Value t98743[] = {({ const Value t98744 = P14_45629; ({ const Value t98745[] = {({ Value t98748 = ({ const Value t98746[] = {Value((-num(w_45640))), w_45640, Value(u_45644)}; call(G.mix_25, undefined, t98746, uint32_t(3)); }); add(t98748, Value((0.14 * std::sin(({ double t98747 = (num(get(K_45626, NM(90), SITE(64340))) * 9.0); (t98747 + e_45643); }))))); })}; invoke(t98744, NM(300), SITE(64341), t98745, uint32_t(1)); }); }), ({ const Value t98749 = P14_45629; ({ const Value t98750[] = {Value((0.4 + ({ double t98752 = (num(h4_45641) * Jpow(std::sin((M_PI * u_45644)), 0.7)); (t98752 * (truthy(double(i32(e_45643) & i32(1.0))) ? 1.0 : (0.62 + (0.16 * std::sin(({ double t98751 = (num(get(K_45626, NM(90), SITE(64342))) * 11.0); (t98751 + (e_45643 * 2.0)); })))))); })))}; invoke(t98749, NM(367), SITE(64343), t98750, uint32_t(1)); }); })}; invoke(t98742, NM(62), SITE(64344), t98743, uint32_t(2)); }); });
}
} }
(void)({ const Value t98753 = c2_45631; ({ const Value t98754[] = {({ const Value t98755 = P14_45629; ({ const Value t98756[] = {w_45640}; invoke(t98755, NM(300), SITE(64345), t98756, uint32_t(1)); }); }), ({ const Value t98757 = P14_45629; ({ const Value t98758[] = {Value(0.4)}; invoke(t98757, NM(367), SITE(64346), t98758, uint32_t(1)); }); })}; invoke(t98753, NM(62), SITE(64347), t98754, uint32_t(2)); }); });
(void)({ const Value t98759 = c2_45631; invoke(t98759, NM(158), SITE(64348), nullptr, uint32_t(0)); });
(void)({ const Value t98762 = ({ const Value t98760 = K_45626; ({ const Value t98761[] = {q1_45642, Value((0.82 * on13_45630))}; invoke(t98760, NM(359), SITE(64349), t98761, uint32_t(2)); }); }); set(c2_45631, NM(49), t98762, SITE(64350)); t98762; });
(void)({ const Value t98763 = c2_45631; invoke(t98763, NM(74), SITE(64351), nullptr, uint32_t(0)); });
}
}
{ double e_45645 = 0.0;
for (; (e_45645 < 8.0); (e_45645 = (e_45645 + 1.0))) {
(void)({ const Value t98765[] = {K_45626, q2_45627, Value(({ double t98766 = ((e_45645 < 4.0) ? (-9.0) : 4.4); (t98766 + (Jmod(e_45645, 4.0) * 1.2)); })), made(SHAPE(1225), {Value(((e_45645 < 4.0) ? 1.0 : (-1.0))), ((Jmod(e_45645, 3.0) == 1.0) ? TX(638) : ({ 0.0; undefined; })), Value(3.0), ({ Value t98767 = listed({TX(6042), TX(6095), TX(6124)}); element(t98767, Jmod(e_45645, 3.0)); })}), Value(e_45645)}; call(G.one2_541, undefined, t98765, uint32_t(5)); });
} }
return undefined;
}
// scouts 17391
Value w6886(const Call& c) { Globals& G = *now_; (void)c;     Value K_45680 = c[0]; Value q2_45681 = c[1]; Value T4_45682 = c[2]; 
Value P14_45683 = f228(K_45680, T4_45682, undefined);
for (Walk t98889(listed({Value((-5.0)), Value(1.6)})); t98889.next();) { Value a2_45684 = t98889.now();
{
(void)({ const Value t98890 = P14_45683; ({ const Value t98891[] = {listed({listed({Value((num(a2_45684) - 2.3)), Value(0.0)}), listed({Value((num(a2_45684) - 1.7)), Value(1.7)}), listed({Value((num(a2_45684) - 0.15)), Value(3.0)}), listed({add(a2_45684, Value(0.15)), Value(3.0)}), listed({add(a2_45684, Value(1.7)), Value(1.7)}), listed({add(a2_45684, Value(2.3)), Value(0.0)})}), listed({Value(58.0), Value(60.0), Value(62.0)})}; invoke(t98890, NM(129), SITE(64437), t98891, uint32_t(2)); }); });
(void)({ const Value t98892 = P14_45683; ({ const Value t98893[] = {listed({listed({Value((num(a2_45684) - 0.4)), Value(0.0)}), listed({a2_45684, Value(1.9)}), listed({add(a2_45684, Value(0.5)), Value(0.0)})}), listed({Value(34.0), Value(34.0), Value(36.0)})}; invoke(t98892, NM(129), SITE(64438), t98893, uint32_t(2)); }); });
(void)({ const Value t98894 = P14_45683; ({ const Value t98895[] = {listed({listed({listed({Value((num(a2_45684) - 0.3)), Value(2.8)}), listed({add(a2_45684, Value(0.4)), Value(3.5)})}), listed({listed({add(a2_45684, Value(0.3)), Value(2.8)}), listed({Value((num(a2_45684) - 0.4)), Value(3.5)})})}), get(P14_45683, NM(365), SITE(64439)), Value(1.0)}; invoke(t98894, NM(372), SITE(64440), t98895, uint32_t(3)); }); });
}
}
(void)({ const Value t98896 = P14_45683; ({ const Value t98897[] = {listed({listed({listed({Value(7.4), Value(0.0)}), listed({Value(7.4), Value(6.0)})})}), get(P14_45683, NM(365), SITE(64441)), Value(1.2)}; invoke(t98896, NM(372), SITE(64442), t98897, uint32_t(3)); }); });
(void)({ const Value t98898 = P14_45683; ({ const Value t98899[] = {listed({listed({Value(7.4), Value(6.0)}), listed({Value(9.0), Value((5.8 + (0.1 * std::sin((num(get(K_45680, NM(90), SITE(64443))) * 4.0)))))}), listed({Value(9.0), Value((5.0 + (0.1 * std::sin((num(get(K_45680, NM(90), SITE(64444))) * 4.0)))))}), listed({Value(7.4), Value(5.1)})}), listed({Value(70.0), Value(104.0), Value(150.0)})}; invoke(t98898, NM(129), SITE(64445), t98899, uint32_t(2)); }); });
if (truthy(({ const Value t98901 = ({ const Value t98900[] = {K_45680}; call(G.warm2_540, undefined, t98900, uint32_t(1)); }); !truthy(t98901) ? t98901 : Value(less(get(get(K_45680, NM(97), SITE(64446)), NM(465), SITE(64447)), Value((-12.0)), 1)); }))) {
{
{ double e_45685 = 0.0;
for (; (e_45685 < 5.0); (e_45685 = (e_45685 + 1.0))) {
(void)({ const Value t98903 = K_45680; ({ const Value t98904[] = {Value(({ double t98905 = (num(get(q2_45681, NM(283), SITE(64448))) - 2.0); (t98905 + (e_45685 * 1.4)); })), get(q2_45681, NM(298), SITE(64449)), ({ const Value t98906[] = {K_45680, ({ Value t98907 = get(q2_45681, NM(302), SITE(64450)); add(t98907, Value(e_45685)); }), made(SHAPE(1230), {TX(6138), TX(6139), Value(0.0), (truthy(double(i32(e_45685) & i32(1.0))) ? TX(877) : TX(208)), TX(2080), Value(((e_45685 < 3.0) ? 1.0 : (-1.0))), Value(0.82)})}; call(G.kids_349, undefined, t98906, uint32_t(3)); })}; invoke(t98903, NM(312), SITE(64451), t98904, uint32_t(3)); }); });
} }
(void)({ const Value t98908 = P14_45683; ({ const Value t98909[] = {Value(1.4), Value(0.4), Value(4.0), listed({Value(255.0), Value(150.0), Value(60.0)}), Value(0.6), Value(0.6)}; invoke(t98908, NM(385), SITE(64452), t98909, uint32_t(6)); }); });
(void)({ const Value t98910 = P14_45683; ({ const Value t98911[] = {Value(1.4), Value(0.3), Value(3.0), listed({Value(255.0), Value(170.0), Value(70.0)}), Value(1.0), Value(0.6)}; invoke(t98910, NM(383), SITE(64453), t98911, uint32_t(6)); }); });
}
}
return undefined;
}
// function 20125
Value w7002(const Call& c) { (void)c;   const Value s2_46019 = c.fn->held_()[0];  Value o_46032 = c[0]; 
return ({ const Value t99689 = ({ const Value t99687 = ({ const Value t99686 = ({ const Value t99685 = ({ const Value t99684 = get(o_46032, NM(2533), SITE(65073)); !truthy(t99684) ? t99684 : Value(less(get(o_46032, NM(121), SITE(65074)), Value(0.0), 1)); }); !truthy(t99685) ? t99685 : Value(!truthy(get(o_46032, NM(636), SITE(65075)))); }); !truthy(t99686) ? t99686 : Value(((num(get(o_46032, NM(283), SITE(65076))) - num(s2_46019)) < 260.0)); }); !truthy(t99687) ? t99687 : Value(((num(get(o_46032, NM(283), SITE(65077))) - num(s2_46019)) > (-650.0))); }); !truthy(t99689) ? t99689 : Value((({ Value t99688 = get(o_46032, NM(283), SITE(65078)); less(t99688, add(s2_46019, Value(30.0)), 0); }) || less(get(o_46032, NM(6), SITE(65079)), Value(0.1), 1))); });
}
// function 20251
Value w7013(const Call& c) { (void)c;   const Value prep_46122 = c.fn->held_()[0]; const Value L2_46113 = c.fn->held_()[1]; const Value V3_46107 = c.fn->held_()[2]; const Value moto2_46104 = c.fn->held_()[3];  Value o2_46124 = c[0]; 
(void)({ const Value t99938[] = {o2_46124}; call(prep_46122, undefined, t99938, uint32_t(1)); });
(void)({ const Value t99939 = L2_46113; set(o2_46124, NM(137), t99939, SITE(65327)); t99939; });
(void)({ const double t99940 = 1200.0; set(o2_46124, NM(449), Value(t99940), SITE(65328)); t99940; });
(void)({ const double t99941 = 9.0; set(o2_46124, NM(277), Value(t99941), SITE(65329)); t99941; });
(void)({ const double t99942 = 9.0; set(o2_46124, NM(1019), Value(t99942), SITE(65330)); t99942; });
(void)({ const Value t99944 = ({ const Value t99943 = V3_46107; set(o2_46124, NM(696), t99943, SITE(65331)); t99943; }); set(o2_46124, NM(586), t99944, SITE(65332)); t99944; });
(void)({ const double t99945 = 7.5; set(o2_46124, NM(301), Value(t99945), SITE(65333)); t99945; });
(void)({ const bool t99946 = !truthy(moto2_46104); set(o2_46124, NM(2533), Value(t99946), SITE(65334)); t99946; });
(void)({ const double t99947 = 3.4; set(o2_46124, NM(2534), Value(t99947), SITE(65335)); t99947; });
(void)({ const double t99948 = 3.4; set(o2_46124, NM(700), Value(t99948), SITE(65336)); t99948; });
(void)({ const double t99949 = 0.4; set(o2_46124, NM(425), Value(t99949), SITE(65337)); t99949; });
(void)({ const double t99950 = Jmax(num(get(o2_46124, NM(38), SITE(65338))), 72.0); set(o2_46124, NM(38), Value(t99950), SITE(65339)); t99950; });
(void)({ const double t99951 = Jmax(num(get(o2_46124, NM(694), SITE(65340))), 190.0); set(o2_46124, NM(694), Value(t99951), SITE(65341)); t99951; });
return undefined;
}
// do 20767
Value w7070(const Call& c) { (void)c;   const Value T4_46399 = c.fn->held_()[0];  Value q2_46402 = c[0]; 
(void)({ const double t100659 = 1.0; set(q2_46402, NM(351), Value(t100659), SITE(66117)); t100659; });
(void)({ const Value t100660 = get(T4_46399, NM(1304), SITE(66118)); ({ const Value t100661[] = {q2_46402, ({ const Value t100662 = get(T4_46399, NM(1304), SITE(66119)); ({ const Value t100663[] = {Value(2.0)}; invoke(t100662, NM(1294), SITE(66120), t100663, uint32_t(1)); }); }), TX(6167)}; invoke(t100660, NM(2494), SITE(66121), t100661, uint32_t(3)); }); });
return undefined;
}
// pay 20873
Value w7081(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ahead2_46440 = c[0]; 
double i_46441 = (truthy(ahead2_46440) ? 0.0 : 1.0);
if (less(element(get(self, NM(2563), SITE(66243)), i_46441), Value(1.0), 0)) {
return Value(false);
}
({ const Value t100758 = get(self, NM(2563), SITE(66244)); const Value t100759 = Value(i_46441); const Value t100760 = element(t100758, t100759); const double t100761 = (num(t100760) - 1.0); put(t100758, t100759, Value(t100761)); t100761; });
return Value(true);
}
// strip 21295
Value w7126(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t0_46669 = c[0]; Value t1_46670 = c[1]; Value o_46671 = c[2]; 
Value a2_46672 = get(self, NM(1413), SITE(66723)); Value i_46673 = ({ const Value t101278[] = {Value(Jround((num(t0_46669) / G.STEP2_682))), Value(0.0), Value(G.SEE_683)}; call(G.clamp_24, undefined, t101278, uint32_t(3)); }); Value j_46674 = ({ const Value t101279[] = {Value(std::ceil((num(t1_46670) / G.STEP2_682))), i_46673, Value(G.SEE_683)}; call(G.clamp_24, undefined, t101279, uint32_t(3)); });
double lo_46675 = 99.0; double hi_46676 = (-99.0);
{ Value k_46681 = i_46673;
for (; less(k_46681, j_46674, 2); (k_46681 = Value((num(k_46681) + 1.0)))) {
{
(void)(lo_46675 = ({ double t101281 = lo_46675; Jmin(t101281, num(element(a2_46672, k_46681))); }));
(void)(hi_46676 = ({ double t101282 = hi_46676; Jmax(t101282, num(element(a2_46672, k_46681))); }));
}
} }
if (truthy(({ const Value t101284 = ({ const Value t101283 = o_46671; !truthy(t101283) ? t101283 : Value(less(get(o_46671, NM(121), SITE(66724)), Value(0.0), 1)); }); !truthy(t101284) ? t101284 : Value(less(t0_46669, Value(1.2), 0)); }))) {
{
Value g_46682 = ({ const Value t101285 = self; ({ const Value t101286[] = {get(self, NM(632), SITE(66725))}; invoke(t101285, NM(33), SITE(66726), t101286, uint32_t(1)); }); });
(void)(lo_46675 = ({ double t101287 = lo_46675; Jmin(Jmin(t101287, num(g_46682)), Jmax(num(element(a2_46672, 0.0)), num(g_46682))); }));
(void)(hi_46676 = ({ double t101288 = hi_46676; Jmax(Jmax(t101288, num(g_46682)), Jmin(num(element(a2_46672, 0.0)), num(g_46682))); }));
}
}
Value h4_46677 = ({ const Value t101289[] = {get(self, NM(807), SITE(66727))}; call(G.halfOf_678, undefined, t101289, uint32_t(1)); }); Value q2_46678 = get(get(self, NM(807), SITE(66728)), NM(583), SITE(66729)); Value z_46679 = ({ const Value t101290 = get(get(self, NM(807), SITE(66730)), NM(32), SITE(66731)); ({ const Value t101291[] = {(truthy(o_46671) ? get(o_46671, NM(283), SITE(66732)) : get(get(self, NM(807), SITE(66733)), NM(283), SITE(66734)))}; invoke(t101290, NM(305), SITE(66735), t101291, uint32_t(1)); }); }); double e_46680 = (truthy(({ const Value t101298 = ({ const Value t101296 = o_46671; !truthy(t101296) ? t101296 : Value(!equal(get(self, NM(88), SITE(66740)), null)); }); !truthy(t101298) ? t101298 : Value(({ double t101297 = lo_46675; (t101297 > (num(get(q2_46678, NM(304), SITE(66741))) - 0.5)); })); })) ? ({ Value t101295 = ({ double t101294 = ({ double t101293 = G.LANE_31; (t101293 * ({ Value t101292 = get(z_46679, NM(304), SITE(66736)); (num(t101292) - num(get(q2_46678, NM(304), SITE(66737)))); })); }); add(Value(t101294), get(z_46679, NM(1136), SITE(66738))); }); (num(t101295) - num(get(q2_46678, NM(1136), SITE(66739)))); }) : 0.0);
return made(SHAPE(1264), {Value(((({ double t101300 = G.OURS_32; (t101300 + ({ double t101299 = G.LANE_31; (t101299 * lo_46675); })); }) - num(h4_46677)) + e_46680)), add(add(Value(({ double t101302 = G.OURS_32; (t101302 + ({ double t101301 = G.LANE_31; (t101301 * hi_46676); })); })), h4_46677), Value(e_46680)), t1_46670});
}
// try_ 27530
Value f7412(Value V3_48120, double far6_48121, double back4_48122, Value tightest_48123, Value g_48080, Value i_48081, Value solid3_48115) { Globals& G = *now_; 
Value rec_48124 = Value(array()); Value q2_48125 = ({ Value t105667 = element(G.YARD_839, V3_48120); Value t105668 = get(i_48081, NM(283), SITE(71033)); f695(g_48080, t105667, t105668, solid3_48115, Value(far6_48121), back4_48122, tightest_48123, rec_48124, Value(less(get(g_48080, NM(830), SITE(71034)), Value(6.0), 1))); });
return (({ Value t105670 = get(q2_48125, NM(834), SITE(71035)); equal(t105670, ({ 0.0; undefined; })); }) ? null : ({ Obj* t105669 = object(5); copyInto(t105669, q2_48125); t105669->put(NM(330), rec_48124); t105669->put(NM(618), V3_48120); t105669->put(NM(2439), tightest_48123); t105669->put(NM(107), Value(back4_48122)); Value{t105669}; }));
}
// behind 27659
Value w7422(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_48167 = c[0]; Value i_48168 = c[1]; Value things20_48169 = c[2]; Value m3_48170 = c[3]; 
Value b_48171 = ({ const Value t105725 = self; ({ const Value t105726[] = {g_48167, i_48168, m3_48170}; invoke(t105725, NM(660), SITE(71101), t105726, uint32_t(3)); }); });
return Value(!truthy(({ const Value t105727 = things20_48169; ({ const Value t105728[] = {Value(function(w7423, "", 1, {b_48171}, 2))}; invoke(t105727, NM(8), SITE(71102), t105728, uint32_t(1)); }); })));
}
// block 34756
Value w7731(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_49109 = c[0]; Value z_49110 = c[1]; Value x02_49111 = c[2]; Value z0_49112 = c[3]; 
Value P14_49113 = get(get(self, NM(906), SITE(74476)), NM(283), SITE(74477));
for (Walk t109988(get(get(self, NM(1378), SITE(74478)), NM(330), SITE(74479))); t109988.next();) { Value g_49118 = t109988.now();
{
Value l_49119 = ({ const Value t109995 = ({ Value t109990; t109990 = ({ const Value t109991 = get(g_49118, NM(478), SITE(74480)); if (t109991.none()) goto L109989; get(t109991, NM(330), SITE(74481)); }); L109989: t109990; }); truthy(t109995) ? t109995 : ({ Value t109993; t109993 = ({ const Value t109994 = get(g_49118, NM(2538), SITE(74482)); if (t109994.none()) goto L109992; get(t109994, NM(330), SITE(74483)); }); L109992: t109993; }); });
if (truthy(l_49119)) {
{

if (truthy(({ const Value t109996 = f7733(x_49109, z_49110, l_49119, P14_49113); !truthy(t109996) ? t109996 : Value(!truthy(f7733(x02_49111, z0_49112, l_49119, P14_49113))); }))) {
return g_49118;
}
}
}
}
}
for (Walk t109997(get(get(self, NM(1378), SITE(74484)), NM(330), SITE(74485))); t109997.next();) { Value g_49126 = t109997.now();
{
Value b_49127 = get(g_49126, NM(259), SITE(74486));
if ((!truthy(b_49127) || (less(({ const Value t109998[] = {get(g_49126, NM(321), SITE(74487))}; call(G.abs7_998, undefined, t109998, uint32_t(1)); }), Value(0.05), 0) && !truthy(get(g_49126, NM(828), SITE(74488)))))) {
continue;
}
Value n3_49129 = f7735(x_49109, z_49110, P14_49113, b_49127);
if ((less(n3_49129, Value(0.3), 0) && less(n3_49129, Value((num(f7735(x02_49111, z0_49112, P14_49113, b_49127)) - 0.0001)), 0))) {
return g_49126;
}
}
}
for (Walk t109999(get(get(self, NM(1378), SITE(74489)), NM(330), SITE(74490))); t109999.next();) { Value g_49134 = t109999.now();
if (truthy(({ const Value t110010 = f7732(g_49134, x_49109, z_49110, P14_49113); !truthy(t110010) ? t110010 : ({ const bool t110009 = !truthy(f7732(g_49134, x02_49111, z0_49112, P14_49113)); t110009 ? Value(t110009) : ({ const Value t110008 = ({ const Value t110000 = get(g_49134, NM(905), SITE(74491)); truthy(t110000) ? t110000 : Value(less(get(g_49134, NM(89), SITE(74492)), Value(0.0), 0)); }); !truthy(t110008) ? t110008 : Value(({ Value t110007 = ({ const Value t110001[] = {Value(({ Value t110002 = add(x_49109, P14_49113); (num(t110002) - num(get(g_49134, NM(283), SITE(74493)))); })), Value((({ double t110003 = (30.0 - num(z_49110)); (t110003 - num(get(g_49134, NM(829), SITE(74494)))); }) * 2.0))}; call(G.hypot5_999, undefined, t110001, uint32_t(2)); }); less(t110007, ({ const Value t110004[] = {Value(({ Value t110005 = add(x02_49111, P14_49113); (num(t110005) - num(get(g_49134, NM(283), SITE(74495)))); })), Value((({ double t110006 = (30.0 - num(z0_49112)); (t110006 - num(get(g_49134, NM(829), SITE(74496)))); }) * 2.0))}; call(G.hypot5_999, undefined, t110004, uint32_t(2)); }), 0); })); }); }); }))) {
return g_49134;
}
}
return null;
}
// cost 36678
double f7884(Value z_50043, Value q2_50030, Value a2_50035, Value b_50036, Value K_50014, double T4_50041) { Globals& G = *now_; 
return ({ double t111958 = ({ double t111956 = ({ double t111953 = ({ double t111950 = std::fabs((num(z_50043) - num(get(q2_50030, NM(298), SITE(75856))))); (t111950 + (equal(z_50043, Value(G.MID_1050)) ? 1.2 : 0.0)); }); (t111953 + ((less(a2_50035, Value(2.4), 0) && (({ double t111952 = (num(z_50043) - G.OURS2_1046); (t111952 * ({ Value t111951 = get(q2_50030, NM(298), SITE(75857)); (num(t111951) - G.OURS2_1046); })); }) < 0.0)) ? 1.5 : 0.0)); }); (t111956 + ((less(b_50036, Value(2.4), 0) && (({ double t111955 = (num(z_50043) - G.THEIRS_1047); (t111955 * ({ Value t111954 = get(q2_50030, NM(298), SITE(75858)); (num(t111954) - G.THEIRS_1047); })); }) < 0.0)) ? 1.5 : 0.0)); }); (t111958 + (({ double t111957 = std::fabs((num(z_50043) - num(get(q2_50030, NM(298), SITE(75859))))); (t111957 > (num(get(K_50014, NM(100), SITE(75860))) * (T4_50041 - 0.15))); }) ? 9.0 : 0.0)); });
}
// draw 38212
Value w7927(const Call& c) { Globals& G = *now_; (void)c;     Value x_50241 = c[0]; Value w_50242 = c[1]; Value h4_50243 = c[2]; Value r_50244 = c[3]; 
Value g_50245 = ({ const Value t112268 = x_50241; ({ const Value t112269[] = {Value(0.0), Value(0.0), Value(0.0), h4_50243}; invoke(t112268, NM(66), SITE(76064), t112269, uint32_t(4)); }); });
(void)({ const Value t112270 = listed({listed({TX(6373), Value(0.0)}), listed({TX(6374), Value(0.35)}), listed({TX(6375), Value(0.6)}), listed({TX(5536), Value(0.8)}), listed({TX(6376), Value(1.0)})}); ({ const Value t112271[] = {Value(function(w7928, "", 1, {g_50245}, 2))}; invoke(t112270, NM(12), SITE(76065), t112271, uint32_t(1)); }); });
(void)({ const Value t112272 = g_50245; set(x_50241, NM(49), t112272, SITE(76066)); t112272; });
(void)({ const Value t112273 = x_50241; ({ const Value t112274[] = {Value(0.0), Value(0.0), w_50242, h4_50243}; invoke(t112273, NM(73), SITE(76067), t112274, uint32_t(4)); }); });
(void)({ const Value t112275[] = {x_50241, w_50242, h4_50243, Value(0.82), Value(0.1), TX(6377), r_50244}; call(G.hills_1092, undefined, t112275, uint32_t(7)); });
(void)({ const Value t112276[] = {x_50241, w_50242, h4_50243, Value(0.92), Value(0.08), TX(6378), r_50244}; call(G.hills_1092, undefined, t112276, uint32_t(7)); });
return undefined;
}
// wear2 38317
Value w7942(const Call& c) { Globals& G = *now_; (void)c;     Value i_50306 = c[0]; Value v_50307 = c[1]; 
(void)({ const Value t112406 = v_50307; put(G.mine_1099, i_50306, t112406); t112406; });
return undefined;
}
// soilWet 44115
Value w8130(const Call& c) { (void)c;     Value w_51149 = c[0]; 
return Value(equal(get(get(w_51149, NM(287), SITE(77015)), NM(1), SITE(77016)), TX(226)));
}
// tileRow 44507
Value w8137(const Call& c) { Globals& G = *now_; (void)c;      
if (!truthy(G.G4_1212)) {
(void)({ const Value t114063 = ({ Value t114062 = G.going_1216; if (!truthy(t114062)) { t114062 = call(G.tiles_5402, undefined, nullptr, uint32_t(0)); G.going_1216 = t114062; } t114062; }); invoke(t114063, NM(609), SITE(77019), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 45592
Value w8206(const Call& c) { (void)c;     Value r_51789 = c[0]; Value i_51790 = c[1]; 
(void)({ const Value t114832 = i_51790; set(r_51789, NM(1200), t114832, SITE(77088)); t114832; });
return undefined;
}
// begin 45665
Value w8211(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_51798 = c[0]; 
Value dt_51799 = (equal(get(self, NM(90), SITE(77124)), null) ? Value(0.0) : ({ const Value t114864[] = {Value(({ Value t114865 = get(K_51798, NM(90), SITE(77122)); (num(t114865) - num(get(self, NM(90), SITE(77123)))); })), Value(0.0), Value(0.25)}; call(G.clamp_24, undefined, t114864, uint32_t(3)); }));
(void)({ const Value t114866 = get(K_51798, NM(90), SITE(77125)); set(self, NM(90), t114866, SITE(77126)); t114866; });
({ const Value t114867 = self; const Value t114869 = get(t114867, NM(304), SITE(77127)); const double t114870 = (num(t114869) + 1.0); set(t114867, NM(304), Value(t114870), SITE(77128)); t114870; });
const Value t114871 = K_51798; needObject(t114871); Value here3_51800 = get(t114871, NM(309), SITE(77129)); Value world_51801 = get(t114871, NM(308), SITE(77130)); Value s2_51802 = get(t114871, NM(283), SITE(77131)); Value st4_51803 = get(t114871, NM(310), SITE(77132)); Value sky2_51804 = get(t114871, NM(432), SITE(77133)); Value wind_51805 = ({ const Value t114872 = get(here3_51800, NM(430), SITE(77134)); !t114872.none() ? t114872 : Value(4.0); }); Value stay_51806 = get(st4_51803, NM(891), SITE(77135));
if (truthy(stay_51806)) {
{
Value go4_51809 = ({ const Value t114873[] = {Value(({ Value t114875 = get(stay_51806, NM(916), SITE(77136)); (num(t114875) - num(({ const Value t114874 = get(self, NM(916), SITE(77137)); !t114874.none() ? t114874 : get(stay_51806, NM(916), SITE(77138)); }))); })), Value(0.0), Value(60.0)}; call(G.clamp_24, undefined, t114873, uint32_t(3)); });
(void)({ const Value t114876 = get(stay_51806, NM(916), SITE(77139)); set(self, NM(916), t114876, SITE(77140)); t114876; });
(void)({ const Value t114881 = listed({Value(({ Value t114878 = ({ const Value t114877[] = {Value((3.0 + (num(wind_51805) * 0.9))), Value(3.0), Value(16.0)}; call(G.clamp_24, undefined, t114877, uint32_t(3)); }); (num(t114878) * (truthy(double(i32(num(get(self, NM(296), SITE(77141)))) & i32(1.0))) ? 1.0 : (-1.0))); })), ({ const Value t114879[] = {Value((num(({ const Value t114880 = get(here3_51800, NM(398), SITE(77142)); truthy(t114880) ? t114880 : Value(0.0); })) * 1.8)), Value((-22.0)), Value(22.0)}; call(G.clamp_24, undefined, t114879, uint32_t(3)); })}); set(self, NM(1269), t114881, SITE(77143)); t114881; });
(void)({ const Value t114882 = get(self, NM(1205), SITE(77144)); const Value t114883 = Value(0.0); const Value t114884 = element(t114882, t114883); const Value t114885 = add(t114884, Value((num(go4_51809) * num(element(get(self, NM(1269), SITE(77145)), 0.0))))); put(t114882, t114883, t114885); t114885; });
(void)({ const Value t114886 = get(self, NM(1205), SITE(77146)); const Value t114887 = Value(1.0); const Value t114888 = element(t114886, t114887); const Value t114889 = add(t114888, Value((num(go4_51809) * num(({ const Value t114890[] = {Value((9.0 + (num(wind_51805) * 1.6))), Value(9.0), Value(40.0)}; call(G.clamp_24, undefined, t114890, uint32_t(3)); }))))); put(t114886, t114887, t114889); t114889; });
(void)({ const Value t114891 = get(self, NM(1205), SITE(77147)); const Value t114892 = Value(2.0); const Value t114893 = element(t114891, t114892); const Value t114894 = add(t114893, Value((num(go4_51809) * num(({ const Value t114895[] = {Value((num(({ const Value t114896 = get(here3_51800, NM(398), SITE(77148)); truthy(t114896) ? t114896 : Value(0.0); })) * 1.8)), Value((-22.0)), Value(22.0)}; call(G.clamp_24, undefined, t114895, uint32_t(3)); }))))); put(t114891, t114892, t114894); t114894; });
}
} else {
(void)({ const Value t114897 = get(self, NM(1205), SITE(77149)); const Value t114898 = Value(0.0); const Value t114899 = element(t114897, t114898); const Value t114900 = add(t114899, Value((num(dt_51799) * num(({ const Value t114901[] = {Value((num(({ const Value t114902 = get(here3_51800, NM(398), SITE(77150)); truthy(t114902) ? t114902 : Value(0.0); })) * 1.8)), Value((-22.0)), Value(22.0)}; call(G.clamp_24, undefined, t114901, uint32_t(3)); }))))); put(t114897, t114898, t114900); t114900; });
}
if (!truthy(stay_51806)) {
(void)({ const Value t114903 = get(self, NM(1205), SITE(77151)); const Value t114904 = Value(1.0); const Value t114905 = element(t114903, t114904); const Value t114906 = add(t114905, Value((num(dt_51799) * num(({ const Value t114907[] = {Value((9.0 + (num(wind_51805) * 1.6))), Value(9.0), Value(40.0)}; call(G.clamp_24, undefined, t114907, uint32_t(3)); }))))); put(t114903, t114904, t114906); t114906; });
}
Value W6_51807 = get(world_51801, NM(525), SITE(77152)); Value kind3_51808 = ({ const Value t114911 = ({ Value t114909; t114909 = ({ const Value t114910 = W6_51807; if (t114910.none()) goto L114908; get(t114910, NM(9), SITE(77153)); }); L114908: t114909; }); truthy(t114911) ? t114911 : TX(26); });
(void)({ const Value t114915 = ({ Value t114914 = made(SHAPE(1404), {get(get(world_51801, NM(287), SITE(77154)), NM(1), SITE(77155)), made(SHAPE(1405), {Value(function(w8212, "blend_", 1, {world_51801, s2_51802}, 2))}), get(world_51801, NM(296), SITE(77156)), s2_51802, get(st4_51803, NM(89), SITE(77157)), get(world_51801, NM(464), SITE(77158)), get(world_51801, NM(509), SITE(77159)), Value(({ Value t114912 = get(get(sky2_51804, NM(388), SITE(77160)), NM(435), SITE(77161)); (num(t114912) / G.RAD4_1256); }))}); f1795(here3_51800, t114914, ({ const Value t114913 = get(self, NM(96), SITE(77162)); truthy(t114913) ? t114913 : Value(object()); })); }); set(self, NM(96), t114915, SITE(77163)); t114915; });
(void)({ const Value t114916 = self; ({ const Value t114917[] = {kind3_51808, W6_51807, dt_51799, here3_51800}; invoke(t114916, NM(2672), SITE(77164), t114917, uint32_t(4)); }); });
if (truthy(get(st4_51803, NM(2673), SITE(77165)))) {
{
for (Keys t114918(get(get(self, NM(96), SITE(77166)), NM(80), SITE(77167))); t114918.next();) { Value k_51812 = t114918.now();
(void)({ const double t114919 = 0.0; put(get(get(self, NM(96), SITE(77168)), NM(80), SITE(77169)), k_51812, Value(t114919)); t114919; });
}
(void)({ Value t114924 = get(self, NM(96), SITE(77174)); ({ const double t114923 = ({ Value t114922 = get(self, NM(96), SITE(77172)); ({ const double t114921 = ({ const double t114920 = 0.0; set(get(self, NM(96), SITE(77170)), NM(1198), Value(t114920), SITE(77171)); t114920; }); set(t114922, NM(428), Value(t114921), SITE(77173)); t114921; }); }); set(t114924, NM(1162), Value(t114923), SITE(77175)); t114923; }); });
for (Keys t114925(get(st4_51803, NM(2673), SITE(77176))); t114925.next();) { Value k_51813 = t114925.now();
if (isIn(k_51813, get(self, NM(96), SITE(77177)))) {
(void)({ Value t114927 = get(self, NM(96), SITE(77179)); ({ const Value t114926 = element(get(st4_51803, NM(2673), SITE(77178)), k_51813); put(t114927, k_51813, t114926); t114926; }); });
} else {
(void)({ Value t114929 = get(get(self, NM(96), SITE(77181)), NM(80), SITE(77182)); ({ const Value t114928 = element(get(st4_51803, NM(2673), SITE(77180)), k_51813); put(t114929, k_51813, t114928); t114928; }); });
}
}
}
}
return undefined;
}
// bin 47045
Value w8289(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52226 = c[0]; Value e_52227 = c[1]; Value c2_52228 = c[2]; Value P14_52229 = c[3]; Value t_52230 = c[4]; 
(void)({ const Value t116428 = c2_52228; ({ const Value t116429[] = {Value(0.0), Value(0.45)}; invoke(t116428, NM(120), SITE(78633), t116429, uint32_t(2)); }); });
(void)({ const Value t116430 = c2_52228; ({ const Value t116431[] = {Value(({ double t116432 = ((-num(t_52230)) * 3.4); (t116432 * Jsign(num(get(e_52227, NM(2710), SITE(78634))))); }))}; invoke(t116430, NM(124), SITE(78635), t116431, uint32_t(1)); }); });
(void)({ const Value t116433 = self; ({ const Value t116434[] = {c2_52228, ({ const Value t116435[] = {({ Value t116436 = listed({listed({Value(58.0), Value(66.0), Value(70.0)}), listed({Value(52.0), Value(88.0), Value(60.0)}), listed({Value(64.0), Value(88.0), Value(122.0)}), listed({Value(168.0), Value(142.0), Value(50.0)})}); element(t116436, double(i32((num(get(e_52227, NM(967), SITE(78636))) * 4.0)) | i32(0.0))); })}; call(P14_52229, undefined, t116435, uint32_t(1)); }), Value((-0.5)), Value((0.5 + (0.5 * std::sin((num(t_52230) * 8.0)))))}; invoke(t116433, NM(2715), SITE(78637), t116434, uint32_t(4)); }); });
return undefined;
}
// function 47344
Value w8312(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const bool west_52303 = truthy(c.fn->held_()[0]); const Value c2_52294 = c.fn->held_()[1]; const double blow3_52305 = num(c.fn->held_()[2]); const Value time_52297 = c.fn->held_()[3]; const Value P14_52299 = c.fn->held_()[4]; const Value here3_52295 = c.fn->held_()[5];   
if (west_52303) {
{
for (Walk t116891(listed({Value(0.0), Value(0.8)})); t116891.next();) { Value X_52335 = t116891.now();
{
(void)({ const Value t116892 = c2_52294; invoke(t116892, NM(54), SITE(78945), nullptr, uint32_t(0)); });
(void)({ const Value t116893 = c2_52294; ({ const Value t116894[] = {X_52335, Value(0.0)}; invoke(t116893, NM(120), SITE(78946), t116894, uint32_t(2)); }); });
(void)({ const Value t116895 = c2_52294; ({ const Value t116896[] = {Value(({ Value t116898 = ({ const Value t116897[] = {Value((blow3_52305 * 0.5)), Value((-0.6)), Value(0.6)}; call(G.clamp_24, undefined, t116897, uint32_t(3)); }); (num(t116898) * std::fabs(std::sin(num(add(Value((num(time_52297) * 3.0)), X_52335))))); }))}; invoke(t116895, NM(124), SITE(78947), t116896, uint32_t(1)); }); });
(void)({ const Value t116900 = ({ const Value t116899[] = {listed({Value(214.0), Value(118.0), Value(138.0)})}; call(P14_52299, undefined, t116899, uint32_t(1)); }); set(c2_52294, NM(49), t116900, SITE(78948)); t116900; });
(void)({ const Value t116901 = c2_52294; invoke(t116901, NM(148), SITE(78949), nullptr, uint32_t(0)); });
(void)({ const Value t116902 = c2_52294; ({ const Value t116903[] = {Value(0.02), Value(0.0)}; invoke(t116902, NM(149), SITE(78950), t116903, uint32_t(2)); }); });
(void)({ const Value t116904 = c2_52294; ({ const Value t116905[] = {Value(0.0), Value(0.5)}; invoke(t116904, NM(62), SITE(78951), t116905, uint32_t(2)); }); });
(void)({ const Value t116906 = c2_52294; invoke(t116906, NM(150), SITE(78952), nullptr, uint32_t(0)); });
(void)({ const Value t116907 = c2_52294; invoke(t116907, NM(148), SITE(78953), nullptr, uint32_t(0)); });
(void)({ const Value t116908 = c2_52294; ({ const Value t116909[] = {Value(0.0), Value(0.66), Value(0.26), Value(0.15), Value(0.15), Value(0.0), Value(G.TAU27_1310)}; invoke(t116908, NM(170), SITE(78954), t116909, uint32_t(7)); }); });
(void)({ const Value t116910 = c2_52294; invoke(t116910, NM(74), SITE(78955), nullptr, uint32_t(0)); });
(void)({ const Value t116911 = c2_52294; invoke(t116911, NM(150), SITE(78956), nullptr, uint32_t(0)); });
(void)({ const Value t116912 = c2_52294; invoke(t116912, NM(148), SITE(78957), nullptr, uint32_t(0)); });
(void)({ const Value t116913 = c2_52294; ({ const Value t116914[] = {Value(0.18), Value(0.7)}; invoke(t116913, NM(149), SITE(78958), t116914, uint32_t(2)); }); });
(void)({ const Value t116915 = c2_52294; ({ const Value t116916[] = {Value(0.42), Value(0.8), Value(0.28), Value(1.02)}; invoke(t116915, NM(157), SITE(78959), t116916, uint32_t(4)); }); });
(void)({ const Value t116917 = c2_52294; ({ const Value t116918[] = {Value(0.2), Value(1.12), Value(0.34), Value(1.08)}; invoke(t116917, NM(157), SITE(78960), t116918, uint32_t(4)); }); });
(void)({ const Value t116919 = c2_52294; invoke(t116919, NM(150), SITE(78961), nullptr, uint32_t(0)); });
(void)({ const Value t116920 = c2_52294; invoke(t116920, NM(61), SITE(78962), nullptr, uint32_t(0)); });
}
}
}
} else {
{
(void)({ const Value t116921 = self; ({ const Value t116922[] = {c2_52294, P14_52299, Value(0.0), Value(0.9)}; invoke(t116921, NM(2716), SITE(78963), t116922, uint32_t(4)); }); });
if (less(get(here3_52295, NM(2692), SITE(78964)), Value(1.0), 1)) {
{
(void)({ const Value t116925 = ({ const Value t116923[] = {listed({Value(220.0), Value(227.0), Value(234.0)}), ({ const Value t116924[] = {get(here3_52295, NM(2692), SITE(78965)), Value(1.0), Value(2.2)}; call(G.ease_27, undefined, t116924, uint32_t(3)); })}; call(P14_52299, undefined, t116923, uint32_t(2)); }); set(c2_52294, NM(49), t116925, SITE(78966)); t116925; });
(void)({ const Value t116926 = c2_52294; invoke(t116926, NM(148), SITE(78967), nullptr, uint32_t(0)); });
(void)({ const Value t116927 = c2_52294; ({ const Value t116928[] = {Value((-0.05)), Value(0.55), Value(0.13), Value(0.0), Value(M_PI)}; invoke(t116927, NM(162), SITE(78968), t116928, uint32_t(5)); }); });
(void)({ const Value t116929 = c2_52294; invoke(t116929, NM(74), SITE(78969), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// pieces 48271
Value w8388(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52932 = c[0]; Value A3_52933 = c[1]; 
const Value t118296 = K_52932; needObject(t118296); Value c2_52934 = get(t118296, NM(127), SITE(80134)); Value css11_52935 = get(t118296, NM(359), SITE(80135)); Value mixc12_52936 = get(t118296, NM(360), SITE(80136)); Value L2_52937 = get(t118296, NM(97), SITE(80137)); Value here3_52938 = get(t118296, NM(309), SITE(80138)); Value PX_52939 = get(t118296, NM(419), SITE(80139)); Value PY_52940 = get(t118296, NM(420), SITE(80140)); Value world_52941 = get(t118296, NM(308), SITE(80141)); Value f3_52942 = get(t118296, NM(101), SITE(80142)); Value dz_52943 = get(t118296, NM(409), SITE(80143)); Value time_52944 = get(t118296, NM(90), SITE(80144)); Value LAMP6_52945 = get(t118296, NM(1301), SITE(80145)); Value RED18_52946 = get(t118296, NM(1303), SITE(80146)); Value WHITE30_52947 = get(t118296, NM(1001), SITE(80147)); Value out7_52948 = Value(array()); Value W6_52949 = get(self, NM(746), SITE(80148));
(void)({ const Value t118297 = A3_52933; set(self, NM(1361), t118297, SITE(80149)); t118297; });
if (((less(get(here3_52938, NM(603), SITE(80150)), Value(0.3), 1) && less(get(here3_52938, NM(2698), SITE(80151)), Value(0.5), 0)) || less(get(here3_52938, NM(2698), SITE(80152)), Value(0.3), 1))) {
{
Value cloud_52950 = ({ const Value t118298[] = {get(L2_52937, NM(399), SITE(80153)), WHITE30_52947, Value((0.3 * num(get(L2_52937, NM(389), SITE(80154)))))}; call(mixc12_52936, undefined, t118298, uint32_t(3)); }); Value wetish_52951 = (less(get(here3_52938, NM(2698), SITE(80156)), Value(0.3), 1) ? Value(0.7) : ({ const Value t118299[] = {get(here3_52938, NM(603), SITE(80155)), Value(0.3), Value(0.9)}; call(G.ease_27, undefined, t118299, uint32_t(3)); }));
for (Walk t118300(get(A3_52933, NM(956), SITE(80157))); t118300.next();) { Value o_52952 = t118300.now();
{
if (less(get(o_52952, NM(321), SITE(80158)), Value(8.0), 0)) {
continue;
}
Value z_52953 = ({ const Value t118301 = A3_52933; ({ const Value t118302[] = {o_52952}; invoke(t118301, NM(1379), SITE(80159), t118302, uint32_t(1)); }); }); double m3_52954 = (num(f3_52942) / num(add(z_52953, dz_52943))); Value x_52955 = ({ const Value t118303[] = {Value(({ Value t118305 = get(o_52952, NM(283), SITE(80160)); (num(t118305) - (({ Value t118304 = get(o_52952, NM(121), SITE(80161)); (num(t118304) * num(get(o_52952, NM(11), SITE(80162)))); }) * 0.4)); })), z_52953}; call(PX_52939, undefined, t118303, uint32_t(2)); }); double big3_52956 = (less(get(o_52952, NM(11), SITE(80163)), Value(9.0), 1) ? 1.9 : 1.0); double a2_52957 = (num(({ const Value t118306[] = {Value((num(get(o_52952, NM(321), SITE(80164))) / 30.0))}; call(G.clamp_24, undefined, t118306, uint32_t(1)); })) * num(wetish_52951));
if ((less(x_52955, Value((num(get(get(K_52932, NM(259), SITE(80165)), NM(0), SITE(80166))) - 90.0)), 0) || less(x_52955, add(get(K_52932, NM(422), SITE(80167)), Value(90.0)), 1))) {
continue;
}
(void)({ const Value t118307 = out7_52948; ({ const Value t118308[] = {listed({Value((num(z_52953) - 0.01)), Value(function(w8389, "", 0, {PY_52940, world_52941, o_52952, z_52953, time_52944, c2_52934, x_52955, Value(m3_52954), Value(big3_52956), cloud_52950, Value(a2_52957)}, 2))})}; invoke(t118307, NM(5), SITE(80168), t118308, uint32_t(1)); }); });
}
}
}
}
if (((less(get(here3_52938, NM(603), SITE(80169)), Value(0.25), 1) && less(get(L2_52937, NM(79), SITE(80170)), Value(0.02), 1)) && less(get(here3_52938, NM(2698), SITE(80171)), Value(0.4), 0))) {
for (Walk t118309(get(A3_52933, NM(956), SITE(80172))); t118309.next();) { Value o_52963 = t118309.now();
{
Value z_52964 = ({ const Value t118310 = A3_52933; ({ const Value t118311[] = {o_52963}; invoke(t118310, NM(1379), SITE(80173), t118311, uint32_t(1)); }); }); double m3_52965 = (num(f3_52942) / num(add(z_52964, dz_52943))); Value x_52966 = ({ const Value t118312[] = {get(o_52963, NM(283), SITE(80174)), z_52964}; call(PX_52939, undefined, t118312, uint32_t(2)); });
if (truthy(({ const bool t118313 = (less(x_52966, Value((num(get(get(K_52932, NM(259), SITE(80175)), NM(0), SITE(80176))) - 40.0)), 0) || less(x_52966, add(get(K_52932, NM(422), SITE(80177)), Value(40.0)), 1)); t118313 ? Value(t118313) : get(o_52963, NM(829), SITE(80178)); }))) {
continue;
}
(void)({ const Value t118314 = out7_52948; ({ const Value t118315[] = {listed({Value((num(z_52964) - 0.02)), Value(function(w8390, "", 0, {K_52932, x_52966, o_52963, Value(m3_52965), PY_52940, world_52941, z_52964, self}, 2))})}; invoke(t118314, NM(5), SITE(80179), t118315, uint32_t(1)); }); });
}
}
}
(void)({ const Value t118316 = out7_52948; ({ Arr* t118317 = array(1); spread(t118317, ({ const Value t118318 = get(self, NM(1019), SITE(80180)); ({ const Value t118319[] = {K_52932, A3_52933}; invoke(t118318, NM(1333), SITE(80181), t118319, uint32_t(2)); }); })); const Value t118317r = invoke(t118316, NM(5), SITE(80182), t118317->a, uint32_t(t118317->n)); keep(t118317); t118317r; }); });
if (less(get(get(get(self, NM(746), SITE(80183)), NM(479), SITE(80184)), NM(378), SITE(80185)), Value(3.0), 1)) {
for (Walk t118320(({ const Value t118321 = get(self, NM(2366), SITE(80186)); truthy(t118321) ? t118321 : Value(array()); })); t118320.next();) { Value q2_52967 = t118320.now();
(void)({ const Value t118322 = out7_52948; ({ const Value t118323[] = {listed({Value(33.4), Value(function(w8391, "", 0, {K_52932, q2_52967, self}, 2))})}; invoke(t118322, NM(5), SITE(80187), t118323, uint32_t(1)); }); });
}
}
for (Walk t118324(({ const Value t118325 = get(self, NM(2366), SITE(80188)); truthy(t118325) ? t118325 : Value(array()); })); t118324.next();) { Value q2_52968 = t118324.now();
{
double X_52969 = (num(get(q2_52968, NM(320), SITE(80189))) - 45.0);
if (less(get(get(get(self, NM(746), SITE(80190)), NM(479), SITE(80191)), NM(378), SITE(80192)), Value(3.0), 1)) {
(void)({ const Value t118326 = out7_52948; ({ const Value t118327[] = {listed({Value(26.6), Value(function(w8392, "", 0, {K_52932, Value(X_52969), self}, 2))})}; invoke(t118326, NM(5), SITE(80193), t118327, uint32_t(1)); }); });
}
}
}
return out7_52948;
}
// wide3 48454
double f8400(Value z_53121, Value box10_53106, double E2_53112, Value f3_53107) { 
return ((({ Value t118612 = get(box10_53106, NM(32), SITE(80467)); (num(t118612) * num(add(z_53121, Value(E2_53112)))); }) / num(f3_53107)) + 6.0);
}
// bush 49916
Value w8495(const Call& c) { Globals& G = *now_; (void)c;     Value s2_53837 = c[0]; 
Value l_53838 = listed({listed({Value((-0.5)), Value(0.0)})}); double n3_53839 = (3.0 + Jmod(num(s2_53837), 3.0)); double p_53840 = (num(({ const Value t119902[] = {s2_53837, Value(7.0)}; call(G.hash_28, undefined, t119902, uint32_t(2)); })) * 0.8); double tilt2_53841 = ((num(({ const Value t119903[] = {s2_53837, Value(8.0)}; call(G.hash_28, undefined, t119903, uint32_t(2)); })) - 0.5) * 0.3);
{ double i_53842 = 0.0;
for (; (i_53842 <= 16.0); (i_53842 = (i_53842 + 1.0))) {
{
double a2_53843 = (M_PI * (1.0 - (i_53842 / 16.0))); double r_53844 = ((0.84 + (0.16 * std::fabs(std::sin(((n3_53839 * a2_53843) + p_53840))))) + (0.05 * (num(({ const Value t119905[] = {s2_53837, Value(i_53842)}; call(G.hash_28, undefined, t119905, uint32_t(2)); })) - 0.5)));
(void)({ const Value t119906 = l_53838; ({ const Value t119907[] = {listed({Value(((std::cos(a2_53843) * r_53844) * 0.66)), Value((((Jpow(std::sin(a2_53843), 0.7) * r_53844) * (0.92 + (tilt2_53841 * std::cos(a2_53843)))) + 0.02))})}; invoke(t119906, NM(5), SITE(81310), t119907, uint32_t(1)); }); });
}
} }
(void)({ const Value t119908 = l_53838; ({ const Value t119909[] = {listed({Value(0.5), Value(0.0)})}; invoke(t119908, NM(5), SITE(81311), t119909, uint32_t(1)); }); });
return l_53838;
}
// go4 54351
Value w8546(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[11];  const Value out7_54030 = c.fn->held_()[0]; Box* text2_54033 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value run9_54018 = c.fn->held_()[2]; const double w_54019 = num(c.fn->held_()[3]); const double h4_54020 = num(c.fn->held_()[4]); Box* m3_54011 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const double ox_54031 = num(c.fn->held_()[6]); const double oy_54032 = num(c.fn->held_()[7]); const double kx2_54027 = num(c.fn->held_()[8]); const double ky2_54028 = num(c.fn->held_()[9]); const Value at11_54006 = c.fn->held_()[10];  Value time_54067 = c[0]; 
(void)({ const Value t120354 = null; set(self, NM(800), t120354, SITE(81595)); t120354; });
Value t2_54068 = get(self, NM(90), SITE(81596));
if (!equal(time_54067, ({ 0.0; undefined; }))) {
(void)({ const Value t120355 = time_54067; set(self, NM(90), t120355, SITE(81597)); t120355; });
}
(void)({ const Value t120356 = self; ({ const Value t120357[] = {Value(true)}; invoke(t120356, NM(414), SITE(81598), t120357, uint32_t(1)); }); });
Value own8_54069 = ({ const Value t120358 = global(NM(2), SITE(81599)); ({ const Value t120359[] = {out7_54030}; invoke(t120358, NM(1404), SITE(81600), t120359, uint32_t(1)); }); }); Value left_54070 = ({ const Value t120360[] = {get(self, NM(32), SITE(81601))}; call(G.leftHand_1475, undefined, t120360, uint32_t(1)); });
(void)({ const Value t120361 = f8547(TX(6464), text2_54033, left_54070, own8_54069, out7_54030); set(out7_54030, NM(53), t120361, SITE(81602)); t120361; });
(void)({ const Value t120362 = f8547(TX(6465), text2_54033, left_54070, own8_54069, out7_54030); set(out7_54030, NM(281), t120362, SITE(81603)); t120362; });
{ Finally fin_120363([&] {
(void)eraseName(out7_54030, NM(53));
(void)eraseName(out7_54030, NM(281));
(void)({ const Value t120364 = self; ({ const Value t120365[] = {Value(false)}; invoke(t120364, NM(414), SITE(81604), t120365, uint32_t(1)); }); });
(void)({ const Value t120366 = t2_54068; set(self, NM(90), t120366, SITE(81605)); t120366; });
});
{
(void)({ const Value t120367[] = {out7_54030, Value(w_54019), Value(h4_54020), m3_54011->v, Value(ox_54031), Value(oy_54032), Value(kx2_54027), Value(ky2_54028), get(at11_54006, NM(2760), SITE(81606))}; call(run9_54018, undefined, t120367, uint32_t(9)); });
}
}
return undefined;
}
// free 54416
Value w8552(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_54039 = c.fn->held_()[0];   
return ({ const Value t120406 = get(self, NM(75), SITE(81636)); ({ const Value t120407[] = {t_54039}; invoke(t120406, NM(905), SITE(81637), t120407, uint32_t(1)); }); });
}
// reed 56095
Value w8716(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t121833[] = {Value(5.0), G.reed_1590}; call(G.set3_1574, undefined, t121833, uint32_t(2)); });
}
// ume 58444
Value w8845(const Call& c) { Globals& G = *now_; (void)c;     Value d_56054 = c[0]; 
return ({ const Value t125044[] = {d_56054, Value(38.0), Value(48.0), Value(62.0), Value(72.0)}; call(G.span3_1644, undefined, t125044, uint32_t(5)); });
}
// open2 63889
Value w9266(const Call& c) { (void)c;     Value K_57967 = c[0]; Value t_57968 = c[1]; 
return ({ const bool t128615 = !!truthy(get(t_57968, NM(1356), SITE(86831))); !t128615 ? Value(t128615) : ({ const Value t128613 = get(t_57968, NM(1356), SITE(86832)); ({ const Value t128614[] = {Value(function(w9267, "", 1, {K_57967}, 2))}; invoke(t128613, NM(8), SITE(86833), t128614, uint32_t(1)); }); }); });
}
// s 64171
Value w9270(const Call& c) { (void)c;     Value X_57979 = c[0]; 
return X_57979;
}
// function 64272
Value w9293(const Call& c) { (void)c;   const Value h4_58011 = c.fn->held_()[0];  Value i_58012 = c[0]; 
return ({ const Value t128671[] = {({ const Value t128672 = h4_58011; ({ const Value t128673[] = {i_58012, add(i_58012, Value(2.0))}; invoke(t128672, NM(358), SITE(86890), t128673, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1083), SITE(86889)), undefined, t128671, uint32_t(2)); });
}
// function 66996
Value w9464(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_59030 = c.fn->held_()[0]; const Value K_59029 = c.fn->held_()[1];   
Value s2_59031 = add(get(q2_59030, NM(343), SITE(88576)), Value(40.0));
{ double i_59032 = 0.0;
for (; (i_59032 < 1500.0); (i_59032 = (i_59032 + 1.0)), (void)(s2_59031 = add(s2_59031, Value(100.0)))) {
if (truthy(({ const Value t131534[] = {get(K_59029, NM(308), SITE(88577)), s2_59031}; call(G.roofOver_1787, undefined, t131534, uint32_t(2)); }))) {
return add(add(TX(6663), Value(Jmax(1.0, Jround((({ Value t131535 = s2_59031; (num(t131535) - num(get(q2_59030, NM(343), SITE(88578)))); }) / 1000.0))))), TX(6664));
}
} }
return TX(26);
}
// line8 67524
Value f9519(Value a2_59246, Value b_59247, Value every_59248, Value more7_59249) { if (missing(more7_59249)) more7_59249 = Value(array()); 
Value l_59250 = listed({a2_59246});
{ Value s2_59251 = Value((std::floor(((num(a2_59246) / num(every_59248)) + 1.001)) * num(every_59248)));
for (; ({ Value t131870 = s2_59251; less(t131870, Value((num(b_59247) - 0.01)), 0); }); (void)(s2_59251 = add(s2_59251, every_59248))) {
(void)({ const Value t131871 = l_59250; ({ const Value t131872[] = {s2_59251}; invoke(t131871, NM(5), SITE(88850), t131872, uint32_t(1)); }); });
} }
(void)({ const Value t131873 = l_59250; ({ const Value t131874[] = {b_59247}; invoke(t131873, NM(5), SITE(88851), t131874, uint32_t(1)); }); });
for (Walk t131875(more7_59249); t131875.next();) { Value m3_59252 = t131875.now();
if ((less(m3_59252, add(a2_59246, Value(0.3)), 1) && less(m3_59252, Value((num(b_59247) - 0.3)), 0))) {
(void)({ const Value t131876 = l_59250; ({ const Value t131877[] = {m3_59252}; invoke(t131876, NM(5), SITE(88852), t131877, uint32_t(1)); }); });
}
}
return ({ const Value t131880 = ({ const Value t131878 = l_59250; ({ const Value t131879[] = {Value(function(w9520, "", 2, {}, 2))}; invoke(t131878, NM(21), SITE(88853), t131879, uint32_t(1)); }); }); ({ const Value t131881[] = {Value(function(w9521, "", 3, {}, 2))}; invoke(t131880, NM(4), SITE(88854), t131881, uint32_t(1)); }); });
}
Value w9519(const Call& c) { (void)c;  return Value(f9519(c[0], c[1], c[2], c[3])); }
// at11 67723
Value f9581(Value p_59537, Value o_59538, Value y_59539, Value pt_59520) { 
return ({ const Value t132375[] = {p_59537, o_59538, Value((num(y_59539) - num(get(p_59537, NM(349), SITE(89057)))))}; call(pt_59520, undefined, t132375, uint32_t(3)); });
}
Value w9581(const Call& c) { (void)c; const Value pt_59520 = c.fn->held_()[0]; return Value(f9581(c[0], c[1], c[2], pt_59520)); }
// function 68479
Value w9756(const Call& c) { (void)c;      
return Value((-8.2));
}
// TREE 69711
Value w9806(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.TREE2_2164);
}
// function 70843
Value w9887(const Call& c) { (void)c;   const double s2_60941 = num(c.fn->held_()[0]);  Value i_60942 = c[0]; 
return Value((less(Value(s2_60941), get(i_60942, NM(283), SITE(90915)), 1) && less(Value(s2_60941), get(i_60942, NM(85), SITE(90916)), 0)));
}
// function 71017
Value w9924(const Call& c) { (void)c;     Value a2_61083 = c[0]; Value b_61084 = c[1]; 
return Value(({ Value t134939 = element(b_61084, 0.0); (num(t134939) - num(element(a2_61083, 0.0))); }));
}
// function 71452
Value w10000(const Call& c) { (void)c;   const Value i_61478 = c.fn->held_()[0];   
return Value(({ Value t136015 = get(i_61478, NM(301), SITE(92178)); (num(t136015) * (num(get(i_61478, NM(298), SITE(92179))) - 30.0)); }));
}
// constructor 71938
Value w10072(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_62046 = c[0]; 
(void)({ const Value t136762 = A3_62046; set(self, NM(1361), t136762, SITE(92878)); t136762; });
(void)({ const Value t136763 = get(A3_62046, NM(75), SITE(92879)); set(self, NM(75), t136763, SITE(92880)); t136763; });
(void)({ const Value t136764 = get(A3_62046, NM(32), SITE(92881)); set(self, NM(32), t136764, SITE(92882)); t136764; });
(void)({ const Value t136765 = TX(26); set(self, NM(341), t136765, SITE(92883)); t136765; });
(void)({ const Value t136766 = null; set(self, NM(1130), t136766, SITE(92884)); t136766; });
(void)({ const Value t136768 = ({ const Value t136767[] = {Value(24000.0)}; construct(global(NM(624), SITE(92885)), t136767, uint32_t(1)); }); set(self, NM(960), t136768, SITE(92886)); t136768; });
(void)({ const Value t136769 = construct(global(NM(511), SITE(92887)), nullptr, uint32_t(0)); set(self, NM(1478), t136769, SITE(92888)); t136769; });
(void)({ const Value t136770 = Value(array()); set(self, NM(303), t136770, SITE(92889)); t136770; });
return self;
}
// function 72125
Value w10095(const Call& c) { (void)c;   const Value m3_62179 = c.fn->held_()[0];  Value k_62183 = c[0]; 
return ({ Value t137086 = ({ Value t137085 = ({ Value t137084 = element(m3_62179, k_62183); add(t137084, element(m3_62179, add(Value(4.0), k_62183))); }); add(t137085, element(m3_62179, add(Value(8.0), k_62183))); }); add(t137086, element(m3_62179, add(Value(12.0), k_62183))); });
}
// terrace2 73595
Value w10200(const Call& c) { Globals& G = *now_; (void)c;     Value K_63043 = c[0]; Value l_63044 = c[1]; Value T4_63045 = c[2]; 
for (Walk t139344(l_63044); t139344.next();) { Value p_63046 = t139344.now();
{
Value h4_63047 = Value(function(w10201, "h4", 1, {T4_63045, p_63046}, 2)); Value P14_63048 = f228(K_63043, made(SHAPE(33), {get(p_63046, NM(0), SITE(94632)), add(get(p_63046, NM(33), SITE(94633)), Value(1.0)), get(T4_63045, NM(361), SITE(94634)), ({ const Value t139345[] = {K_63043, get(T4_63045, NM(298), SITE(94635))}; call(G.matAt2_2270, undefined, t139345, uint32_t(2)); }), get(T4_63045, NM(365), SITE(94636)), h4_63047}), undefined);
if (less(f10201(Value(1.0), T4_63045, p_63046), Value(0.17), 0)) {
{
{ double e_63051 = 0.0;
for (; (e_63051 < 3.0); (e_63051 = (e_63051 + 1.0))) {
(void)({ const Value t139347 = P14_63048; ({ const Value t139348[] = {Value(((-4.0) + (e_63051 * 3.6))), Value((-0.5)), Value((8.0 + (7.0 * num(f10201(Value((20.0 + e_63051)), T4_63045, p_63046))))), (less(f10201(Value(2.0), T4_63045, p_63046), Value(0.7), 0) ? TX(246) : TX(51)), Value(double(i32(num(({ double t139349 = e_63051; add(Value(t139349), get(p_63046, NM(302), SITE(94637))); }))) & i32(7.0)))}; invoke(t139347, NM(387), SITE(94638), t139348, uint32_t(5)); }); });
} }
continue;
}
}
double w_63049 = (9.5 + (4.5 * num(f10201(Value(3.0), T4_63045, p_63046))));
(void)({ double t139354 = ({ Value t139350 = get(p_63046, NM(0), SITE(94639)); (num(t139350) - ((w_63049 / 2.0) * num(get(T4_63045, NM(361), SITE(94640))))); }); Value t139355 = add(get(p_63046, NM(33), SITE(94641)), Value(1.0)); Value t139356 = get(T4_63045, NM(361), SITE(94642)); f327(K_63043, Value(t139354), t139355, t139356, made(SHAPE(1171), {Value(w_63049), Value((1.0 + double(i32((num(f10201(Value(4.0), T4_63045, p_63046)) * 2.4)) | i32(0.0)))), Value(double(i32(double(i32(num(({ double t139352 = ({ double t139351 = (num(get(T4_63045, NM(362), SITE(94643))) * 13.0); (t139351 + (num(get(p_63046, NM(302), SITE(94644))) * 5.0)); }); add(Value(t139352), get(T4_63045, NM(298), SITE(94645))); }))) | i32(0.0))) & i32(4095.0))), Value(less(f10201(Value(5.0), T4_63045, p_63046), Value(0.74), 0)), ({ const Value t139353[] = {K_63043, get(T4_63045, NM(298), SITE(94646))}; call(G.matAt2_2270, undefined, t139353, uint32_t(2)); }), get(T4_63045, NM(365), SITE(94647))})); });
if (less(f10201(Value(6.0), T4_63045, p_63046), Value(0.4), 0)) {
(void)({ const Value t139357 = P14_63048; ({ const Value t139358[] = {Value(((w_63049 / 2.0) + 1.6)), Value((-0.6)), Value((5.0 + (4.0 * num(f10201(Value(7.0), T4_63045, p_63046))))), TX(246), Value(double(i32(num(get(p_63046, NM(302), SITE(94648)))) & i32(7.0)))}; invoke(t139357, NM(387), SITE(94649), t139358, uint32_t(5)); }); });
}
}
}
return undefined;
}
// foot4 73784
Value w10223(const Call& c) { Globals& G = *now_; (void)c;     Value K_63141 = c[0]; Value i_63142 = c[1]; 
double z_63143 = 66.0; Value sd_63144 = get(i_63142, NM(296), SITE(94791)); Value P14_63145 = ({ const Value t139583[] = {K_63141, get(i_63142, NM(283), SITE(94792)), Value(z_63143), sd_63144}; call(G.at3_2271, undefined, t139583, uint32_t(4)); });
if (truthy(({ const Value t139584[] = {K_63141}; call(G.snowy_2272, undefined, t139584, uint32_t(1)); }))) {
{
(void)({ const Value t139585 = P14_63145; ({ const Value t139586[] = {Value((-33.0)), Value(0.0), Value(8.0), Value(3.0), listed({Value(150.0), Value(108.0), Value(72.0)})}; invoke(t139585, NM(259), SITE(94793), t139586, uint32_t(5)); }); });
(void)({ const Value t139587 = P14_63145; ({ const Value t139588[] = {listed({listed({Value((-34.0)), Value(2.8)}), listed({Value((-29.0)), Value(5.0)}), listed({Value((-24.0)), Value(2.8)})}), ({ const Value t139589 = P14_63145; ({ const Value t139590[] = {listed({Value(110.0), Value(84.0), Value(66.0)})}; invoke(t139589, NM(375), SITE(94794), t139590, uint32_t(1)); }); })}; invoke(t139587, NM(129), SITE(94795), t139588, uint32_t(2)); }); });
(void)({ const Value t139591 = P14_63145; ({ const Value t139592[] = {Value((-31.6)), Value(1.0), Value(2.6), Value(1.1), ({ const Value t139593 = K_63141; ({ const Value t139594[] = {({ const Value t139595 = K_63141; ({ const Value t139596[] = {({ const Value t139597 = get(K_63141, NM(97), SITE(94796)); ({ const Value t139598[] = {listed({Value(70.0), Value(80.0), Value(88.0)})}; invoke(t139597, NM(393), SITE(94797), t139598, uint32_t(1)); }); }), G.WARM2_340, Value((0.8 * num(({ const Value t139599 = get(K_63141, NM(97), SITE(94798)); ({ const Value t139600[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t139599, NM(84), SITE(94799), t139600, uint32_t(4)); }); }))))}; invoke(t139595, NM(360), SITE(94800), t139596, uint32_t(3)); }); })}; invoke(t139593, NM(359), SITE(94801), t139594, uint32_t(1)); }); })}; invoke(t139591, NM(259), SITE(94802), t139592, uint32_t(5)); }); });
(void)({ const Value t139601 = P14_63145; ({ const Value t139602[] = {Value((-32.6)), Value(3.0), Value(7.2), Value(1.25), G.RED8_2266}; invoke(t139601, NM(259), SITE(94803), t139602, uint32_t(5)); }); });
(void)({ const Value t139603 = P14_63145; ({ const Value t139604[] = {TX(6712), Value((-29.0)), Value(3.24), Value(1.1)}; invoke(t139603, NM(60), SITE(94804), t139604, uint32_t(4)); }); });
(void)({ const Value t139605 = P14_63145; ({ const Value t139606[] = {listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-20.0)), Value(0.5)}), listed({Value(6.0), Value(2.6)}), listed({Value(6.0), Value(2.1)})}), listed({Value(58.0), Value(62.0), Value(68.0)})}; invoke(t139605, NM(129), SITE(94805), t139606, uint32_t(2)); }); });
(void)({ const Value t139607 = P14_63145; ({ const Value t139608[] = {({ Arr* t139609 = array(2); t139609->push(listed({listed({Value((-20.0)), Value(1.4)}), listed({Value(6.0), Value(3.5)})})); spread(t139609, ({ const Value t139610 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t139611[] = {Value(function(w10225, "", 1, {}, 2))}; invoke(t139610, NM(41), SITE(94806), t139611, uint32_t(1)); }); })); Value{t139609}; }), listed({Value(214.0), Value(178.0), Value(66.0)}), Value(1.2)}; invoke(t139607, NM(372), SITE(94807), t139608, uint32_t(3)); }); });
if (truthy(({ const Value t139613 = ({ const Value t139612[] = {K_63141}; call(G.out2_2273, undefined, t139612, uint32_t(1)); }); !truthy(t139613) ? t139613 : Value(less(get(get(K_63141, NM(97), SITE(94808)), NM(465), SITE(94809)), Value((-3.0)), 1)); }))) {
{
{ double e_63150 = 0.0;
for (; (e_63150 < 6.0); (e_63150 = (e_63150 + 1.0))) {
{
double u_63151 = Jmod(({ double t139617 = ((num(get(K_63141, NM(90), SITE(94810))) * 0.6) / 26.0); (t139617 + (({ double t139616 = e_63150; (t139616 + (0.7 * num(({ const Value t139615[] = {sd_63144, Value(e_63150), Value(41.0)}; call(G.hash_28, undefined, t139615, uint32_t(3)); })))); }) / 6.0)); }), 1.0); double x_63152 = ((-20.0) + (26.0 * u_63151)); double y_63153 = (0.5 + (2.1 * u_63151)); double w_63154 = (1.1 * num(get(P14_63145, NM(361), SITE(94811))));
(void)({ const Value t139618[] = {K_63141, ({ const Value t139619 = P14_63145; ({ const Value t139620[] = {Value(x_63152)}; invoke(t139619, NM(300), SITE(94812), t139620, uint32_t(1)); }); }), ({ const Value t139621 = P14_63145; ({ const Value t139622[] = {Value(y_63153)}; invoke(t139621, NM(367), SITE(94813), t139622, uint32_t(1)); }); }), Value(w_63154), Value(0.0), ({ const Value t139623 = K_63141; ({ const Value t139624[] = {({ const Value t139625 = get(K_63141, NM(97), SITE(94814)); ({ const Value t139626[] = {({ const Value t139627[] = {({ Value t139628 = G.SUITS_2269; element(t139628, Jmod(num(add(Value((e_63150 * 2.0)), sd_63144)), 9.0)); })}; call(G.hex3_2287, undefined, t139627, uint32_t(1)); })}; invoke(t139625, NM(393), SITE(94815), t139626, uint32_t(1)); }); })}; invoke(t139623, NM(359), SITE(94816), t139624, uint32_t(1)); }); })}; call(G.rider4_2286, undefined, t139618, uint32_t(6)); });
}
} }
Value g_63149 = ({ const Value t139629[] = {K_63141, Value(9.0), Value(0.8), Value((num(f10224(1.0, sd_63144)) * 2.0))}; call(G.toFro_347, undefined, t139629, uint32_t(4)); });
{ double e_63155 = 0.0;
for (; (e_63155 < 6.0); (e_63155 = (e_63155 + 1.0))) {
{
double x_63156 = ({ Value t139632 = add(Value(20.0), get(g_63149, NM(0), SITE(94817))); (num(t139632) - (({ Value t139631 = get(g_63149, NM(121), SITE(94818)); (num(t139631) * e_63155); }) * 1.9)); });
(void)({ const Value t139633[] = {K_63141, ({ const Value t139634 = P14_63145; ({ const Value t139635[] = {Value(x_63156)}; invoke(t139634, NM(300), SITE(94819), t139635, uint32_t(1)); }); }), ({ const Value t139636 = P14_63145; ({ const Value t139637[] = {Value((-0.3))}; invoke(t139636, NM(367), SITE(94820), t139637, uint32_t(1)); }); }), Value(({ double t139638 = (truthy(e_63155) ? 1.12 : 1.76); (t139638 * num(get(P14_63145, NM(361), SITE(94821)))); })), Value((0.5 * std::sin(({ double t139639 = (num(get(K_63141, NM(90), SITE(94822))) * 1.4); (t139639 + e_63155); })))), ({ const Value t139640 = K_63141; ({ const Value t139641[] = {({ const Value t139642 = get(K_63141, NM(97), SITE(94823)); ({ const Value t139643[] = {(truthy(e_63155) ? ({ const Value t139644[] = {({ Value t139645 = G.SUITS_2269; element(t139645, Jmod(num(add(Value(e_63155), sd_63144)), 9.0)); })}; call(G.hex3_2287, undefined, t139644, uint32_t(1)); }) : G.RED8_2266)}; invoke(t139642, NM(393), SITE(94824), t139643, uint32_t(1)); }); })}; invoke(t139640, NM(359), SITE(94825), t139641, uint32_t(1)); }); })}; call(G.rider4_2286, undefined, t139633, uint32_t(6)); });
}
} }
}
}
(void)({ const Value t139646 = P14_63145; ({ const Value t139647[] = {Value(38.0), Value(0.0), Value(0.5), Value(2.2), listed({Value(210.0), Value(180.0), Value(60.0)})}; invoke(t139646, NM(381), SITE(94826), t139647, uint32_t(5)); }); });
(void)({ const Value t139648 = P14_63145; ({ const Value t139649[] = {Value(37.2), Value(2.4), Value(39.2), Value(3.2), Value(1.5), listed({Value(226.0), Value(228.0), Value(226.0)})}; invoke(t139648, NM(373), SITE(94827), t139649, uint32_t(6)); }); });
(void)({ const Value t139650 = P14_63145; ({ const Value t139651[] = {Value(37.3), Value(2.5), Value(0.72), listed({Value(60.0), Value(66.0), Value(72.0)})}; invoke(t139650, NM(130), SITE(94828), t139651, uint32_t(4)); }); });
if ((less(get(get(K_63141, NM(309), SITE(94829)), NM(294), SITE(94830)), Value((-1.5)), 0) && (less(get(get(K_63141, NM(97), SITE(94831)), NM(79), SITE(94832)), Value(0.2), 1) || less(f10224(2.0, sd_63144), Value(0.4), 0)))) {
{ double e_63157 = 0.0;
for (; (e_63157 < 16.0); (e_63157 = (e_63157 + 1.0))) {
{
Value u_63158 = ({ Value t139653 = get(K_63141, NM(90), SITE(94833)); f22(t139653, 0.32, e_63157, Value(16.0), sd_63144); });
(void)({ Value t139662 = get(K_63141, NM(127), SITE(94834)); Value t139663 = ({ const Value t139654 = P14_63145; ({ const Value t139655[] = {Value((37.0 - (13.0 * num(u_63158))))}; invoke(t139654, NM(300), SITE(94835), t139655, uint32_t(1)); }); }); Value t139664 = ({ const Value t139656 = P14_63145; ({ const Value t139657[] = {Value(({ double t139658 = (2.6 + (5.2 * num(u_63158))); (t139658 - ((5.4 * num(u_63158)) * num(u_63158))); }))}; invoke(t139656, NM(367), SITE(94836), t139657, uint32_t(1)); }); }); double t139665 = ({ double t139659 = (0.5 + (2.6 * num(u_63158))); (t139659 * num(get(P14_63145, NM(361), SITE(94837)))); }); Value t139666 = ({ const Value t139660 = K_63141; ({ const Value t139661[] = {get(get(K_63141, NM(97), SITE(94838)), NM(399), SITE(94839)), G.WHITE2_339, Value(0.5)}; invoke(t139660, NM(360), SITE(94840), t139661, uint32_t(3)); }); }); double t139667 = (0.3 * (1.0 - num(u_63158))); f191(t139662, t139663, t139664, t139665, t139666, Value(t139667), Value(e_63157)); });
}
} }
}
for (Walk t139668(listed({Value(27.0), Value(31.6)})); t139668.next();) { Value a2_63159 = t139668.now();
{
(void)({ const Value t139669 = P14_63145; ({ const Value t139670[] = {listed({listed({listed({a2_63159, Value(0.9)}), listed({add(a2_63159, Value(3.6)), Value(0.9)})}), listed({listed({a2_63159, Value(0.0)}), listed({a2_63159, Value(0.9)})}), listed({listed({add(a2_63159, Value(3.6)), Value(0.0)}), listed({add(a2_63159, Value(3.6)), Value(0.9)})})}), listed({Value(120.0), Value(84.0), Value(56.0)}), Value(1.4)}; invoke(t139669, NM(372), SITE(94841), t139670, uint32_t(3)); }); });
(void)({ const Value t139671 = P14_63145; ({ const Value t139672[] = {({ const Value t139673 = global(NM(319), SITE(94842)); ({ const Value t139674[] = {made(SHAPE(14), {Value(12.0)}), Value(function(w10226, "", 2, {a2_63159}, 2))}; invoke(t139673, NM(320), SITE(94843), t139674, uint32_t(2)); }); }), listed({Value(200.0), Value(66.0), Value(52.0)}), Value(1.1)}; invoke(t139671, NM(372), SITE(94844), t139672, uint32_t(3)); }); });
(void)({ const Value t139675 = P14_63145; ({ const Value t139676[] = {({ const Value t139677 = global(NM(319), SITE(94845)); ({ const Value t139678[] = {made(SHAPE(14), {Value(5.0)}), Value(function(w10227, "", 2, {a2_63159}, 2))}; invoke(t139677, NM(320), SITE(94846), t139678, uint32_t(2)); }); }), listed({Value(70.0), Value(120.0), Value(170.0)}), Value(1.1)}; invoke(t139675, NM(372), SITE(94847), t139676, uint32_t(3)); }); });
}
}
}
} else {
{
(void)({ const Value t139679 = P14_63145; ({ const Value t139680[] = {Value((-33.0)), Value(0.0), Value(8.0), Value(3.0), listed({Value(150.0), Value(108.0), Value(72.0)})}; invoke(t139679, NM(259), SITE(94848), t139680, uint32_t(5)); }); });
(void)({ const Value t139681 = P14_63145; ({ const Value t139682[] = {listed({listed({Value((-34.0)), Value(2.8)}), listed({Value((-29.0)), Value(5.0)}), listed({Value((-24.0)), Value(2.8)})}), ({ const Value t139683 = P14_63145; ({ const Value t139684[] = {listed({Value(110.0), Value(84.0), Value(66.0)})}; invoke(t139683, NM(375), SITE(94849), t139684, uint32_t(1)); }); })}; invoke(t139681, NM(129), SITE(94850), t139682, uint32_t(2)); }); });
(void)({ const Value t139685 = P14_63145; ({ const Value t139686[] = {Value((-31.6)), Value(1.0), Value(2.6), Value(1.1), ({ const Value t139687 = K_63141; ({ const Value t139688[] = {({ const Value t139689 = K_63141; ({ const Value t139690[] = {({ const Value t139691 = get(K_63141, NM(97), SITE(94851)); ({ const Value t139692[] = {listed({Value(70.0), Value(80.0), Value(88.0)})}; invoke(t139691, NM(393), SITE(94852), t139692, uint32_t(1)); }); }), G.WARM2_340, Value((0.8 * num(({ const Value t139693 = get(K_63141, NM(97), SITE(94853)); ({ const Value t139694[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t139693, NM(84), SITE(94854), t139694, uint32_t(4)); }); }))))}; invoke(t139689, NM(360), SITE(94855), t139690, uint32_t(3)); }); })}; invoke(t139687, NM(359), SITE(94856), t139688, uint32_t(1)); }); })}; invoke(t139685, NM(259), SITE(94857), t139686, uint32_t(5)); }); });
(void)({ const Value t139695 = P14_63145; ({ const Value t139696[] = {Value((-32.6)), Value(3.0), Value(7.2), Value(1.25), listed({Value(62.0), Value(104.0), Value(82.0)})}; invoke(t139695, NM(259), SITE(94858), t139696, uint32_t(5)); }); });
(void)({ const Value t139697 = P14_63145; ({ const Value t139698[] = {TX(6713), Value((-29.0)), Value(3.24), Value(1.1)}; invoke(t139697, NM(60), SITE(94859), t139698, uint32_t(4)); }); });
(void)({ const Value t139699 = P14_63145; ({ const Value t139700[] = {listed({listed({Value((-8.0)), Value(0.0)}), listed({Value((-8.0)), Value(0.1)}), listed({Value((-2.0)), Value(1.5)}), listed({Value((-1.4)), Value(1.5)}), listed({Value((-1.4)), Value(0.0)})}), listed({Value(150.0), Value(116.0), Value(78.0)})}; invoke(t139699, NM(129), SITE(94860), t139700, uint32_t(2)); }); });
(void)({ const Value t139701 = P14_63145; ({ const Value t139702[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(0.5)})}), listed({listed({Value((-3.6)), Value(0.0)}), listed({Value((-3.6)), Value(1.0)})})}), get(P14_63145, NM(365), SITE(94861)), Value(1.0)}; invoke(t139701, NM(372), SITE(94862), t139702, uint32_t(3)); }); });
(void)({ const Value t139703 = P14_63145; ({ const Value t139704[] = {listed({listed({listed({Value(14.0), Value(0.0)}), listed({Value(14.0), Value(3.0)})})}), listed({Value(110.0), Value(112.0), Value(114.0)}), Value(1.6)}; invoke(t139703, NM(372), SITE(94863), t139704, uint32_t(3)); }); });
for (Walk t139705(listed({listed({Value(2.6), Value(1.0)}), listed({Value(2.1), Value((-1.0))}), listed({Value(1.6), Value(1.0)})})); t139705.next();) { const Value t139706 = listOf(t139705.now()); Value b_63164 = element(t139706, 0.0); Value d_63165 = element(t139706, 1.0);
(void)({ const Value t139707 = P14_63145; ({ const Value t139708[] = {listed({listed({Value(14.0), b_63164}), listed({Value(14.0), add(b_63164, Value(0.36))}), listed({Value((14.0 + (num(d_63165) * 1.5))), add(b_63164, Value(0.36))}), listed({Value((14.0 + (num(d_63165) * 1.8))), add(b_63164, Value(0.18))}), listed({Value((14.0 + (num(d_63165) * 1.5))), b_63164})}), listed({Value(232.0), Value(192.0), Value(50.0)})}; invoke(t139707, NM(129), SITE(94864), t139708, uint32_t(2)); }); });
}
if (truthy(({ const Value t139709[] = {K_63141}; call(G.out2_2273, undefined, t139709, uint32_t(1)); }))) {
{ double e_63166 = 0.0;
for (; (e_63166 < 8.0); (e_63166 = (e_63166 + 1.0))) {
{
Value v_63167 = ({ const Value t139711[] = {K_63141, Value(13.0), Value(1.25), Value((num(f10224((e_63166 + 30.0), sd_63144)) * 2.0))}; call(G.toFro_347, undefined, t139711, uint32_t(4)); }); Value x_63168 = ({ double t139712 = ((-16.0) + (e_63166 * 6.0)); add(Value(t139712), (truthy(Jmod(e_63166, 3.0)) ? get(v_63167, NM(0), SITE(94865)) : Value(0.0))); });
(void)({ const Value t139713 = K_63141; ({ const Value t139714[] = {add(get(i_63142, NM(283), SITE(94866)), x_63168), Value((z_63143 - 1.0)), ({ Obj* t139715 = object(6); copyInto(t139715, ({ const Value t139716 = K_63141; ({ const Value t139717[] = {Value(double(i32(num(add(sd_63144, Value((e_63166 * 3.0))))) & i32(4095.0)))}; invoke(t139716, NM(466), SITE(94867), t139717, uint32_t(1)); }); })); t139715->put(NM(121), get(v_63167, NM(121), SITE(94868))); t139715->put(NM(93), (truthy(Jmod(e_63166, 3.0)) ? Value(((num(get(v_63167, NM(1212), SITE(94869))) / 0.72) * M_PI)) : ({ 0.0; undefined; }))); t139715->put(NM(10), ((Jmod(e_63166, 3.0) == 1.0) ? TX(634) : ({ 0.0; undefined; }))); t139715->put(NM(137), (truthy(double(i32(e_63166) & i32(1.0))) ? ({ Value t139718 = G.SUITS_2269; element(t139718, Jmod(e_63166, 9.0)); }) : ({ 0.0; undefined; }))); t139715->put(NM(183), Value(((Jmod(e_63166, 4.0) == 1.0) ? 2.0 : 0.0))); Value{t139715}; })}; invoke(t139713, NM(312), SITE(94870), t139714, uint32_t(3)); }); });
}
} }
}
}
}
return undefined;
}
// table5 74591
Value w10324(const Call& c) { (void)c;     Value P14_63521 = c[0]; Value a2_63522 = c[1]; Value t140362 = c[2]; if (t140362.undef()) t140362 = Value(1.8); Value w_63523 = t140362; 
(void)({ const Value t140363 = P14_63521; ({ const Value t140364[] = {a2_63522, Value(0.7), w_63523, Value(0.1), listed({Value(168.0), Value(130.0), Value(88.0)})}; invoke(t140363, NM(259), SITE(95305), t140364, uint32_t(5)); }); });
(void)({ const Value t140365 = P14_63521; ({ const Value t140366[] = {listed({listed({listed({add(a2_63522, Value(0.2)), Value(0.0)}), listed({add(a2_63522, Value(0.2)), Value(0.7)})}), listed({listed({Value((num(add(a2_63522, w_63523)) - 0.2)), Value(0.0)}), listed({Value((num(add(a2_63522, w_63523)) - 0.2)), Value(0.7)})}), listed({listed({Value((num(a2_63522) - 0.3)), Value(0.42)}), listed({add(a2_63522, Value(0.2)), Value(0.42)})}), listed({listed({Value((num(add(a2_63522, w_63523)) - 0.2)), Value(0.42)}), listed({add(add(a2_63522, w_63523), Value(0.3)), Value(0.42)})})}), get(P14_63521, NM(365), SITE(95306)), Value(Jmax(1.0, (0.06 * num(get(P14_63521, NM(361), SITE(95307))))))}; invoke(t140365, NM(372), SITE(95308), t140366, uint32_t(3)); }); });
return undefined;
}
// wrestling 74825
Value w10346(const Call& c) { Globals& G = *now_; (void)c;     Value K_63658 = c[0]; Value q2_63659 = c[1]; Value T4_63660 = c[2]; 
if (!truthy(({ const Value t140684[] = {K_63658}; call(G.out3_2338, undefined, t140684, uint32_t(1)); }))) {
return undefined;
}
Value P14_63661 = f228(K_63658, T4_63660, undefined);
(void)({ const Value t140685 = P14_63661; ({ const Value t140686[] = {Value(0.0), Value(0.02), Value(4.6), Value(0.4), listed({Value(206.0), Value(178.0), Value(128.0)})}; invoke(t140685, NM(374), SITE(95476), t140686, uint32_t(5)); }); });
{ double e_63663 = 0.0;
for (; (e_63663 < 9.0); (e_63663 = (e_63663 + 1.0))) {
(void)({ const Value t140688[] = {K_63658, q2_63659, Value(({ double t140689 = ((-8.0) + (e_63663 * 0.8)); (t140689 + ((e_63663 > 3.0) ? 7.4 : 0.0)); })), made(SHAPE(1209), {Value(((e_63663 < 4.0) ? 1.0 : (-1.0))), ((Jmod(num(get(K_63658, NM(90), SITE(95477))), 9.0) > 7.4) ? TX(970) : ((Jmod(e_63663, 3.0) == 0.0) ? TX(877) : TX(208)))}), Value(e_63663)}; call(G.one3_2341, undefined, t140688, uint32_t(5)); });
} }
double u_63662 = (std::sin((num(get(K_63658, NM(90), SITE(95478))) * 1.1)) * 0.25);
(void)({ const Value t140690 = K_63658; ({ const Value t140691[] = {Value(((num(get(q2_63659, NM(283), SITE(95479))) - 0.42) + u_63662)), get(q2_63659, NM(298), SITE(95480)), ({ Obj* t140692 = object(5); copyInto(t140692, ({ const Value t140693 = K_63658; ({ const Value t140694[] = {get(q2_63659, NM(302), SITE(95481))}; invoke(t140693, NM(466), SITE(95482), t140694, uint32_t(1)); }); })); t140692->put(NM(116), TX(6842)); t140692->put(NM(115), TX(6843)); t140692->put(NM(121), Value(1.0)); t140692->put(NM(94), TX(640)); Value{t140692}; })}; invoke(t140690, NM(312), SITE(95483), t140691, uint32_t(3)); }); });
(void)({ const Value t140695 = K_63658; ({ const Value t140696[] = {add(add(get(q2_63659, NM(283), SITE(95484)), Value(0.5)), Value(u_63662)), get(q2_63659, NM(298), SITE(95485)), ({ Obj* t140697 = object(5); copyInto(t140697, ({ const Value t140698 = K_63658; ({ const Value t140699[] = {add(get(q2_63659, NM(302), SITE(95486)), Value(4.0))}; invoke(t140698, NM(466), SITE(95487), t140699, uint32_t(1)); }); })); t140697->put(NM(116), TX(6844)); t140697->put(NM(115), TX(6843)); t140697->put(NM(121), Value((-1.0))); t140697->put(NM(94), TX(640)); Value{t140697}; })}; invoke(t140695, NM(312), SITE(95488), t140696, uint32_t(3)); }); });
return undefined;
}
// larch 75345
Value w10392(const Call& c) { (void)c;     Value set7_63849 = c[0]; Value h4_63850 = c[1]; Value S37_63851 = c[2]; 
return get(S37_63851, NM(483), SITE(95704));
}
// P24 75455
Value w10399(const Call& c) { (void)c;     Value t_63886 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(485)))), TX(24)) ? t_63886 : ({ const Value t141212[] = {t_63886}; construct(global(NM(485), SITE(95802)), t141212, uint32_t(1)); }));
}
// area 75467
Value w10406(const Call& c) { (void)c;   const Value c2_63897 = c.fn->held_()[0]; const Value X_63898 = c.fn->held_()[1]; const Value Y_63899 = c.fn->held_()[2]; const Value ink_63895 = c.fn->held_()[3]; const Value x_63892 = c.fn->held_()[4]; const Value m3_63894 = c.fn->held_()[5]; const Value dir_63896 = c.fn->held_()[6]; const Value y_63893 = c.fn->held_()[7];  Value l_63902 = c[0]; Value f3_63903 = c[1]; Value t141231 = c[2]; if (t141231.undef()) t141231 = Value(true); Value s2_63904 = t141231; 
(void)({ const Value t141232 = c2_63897; invoke(t141232, NM(148), SITE(95819), nullptr, uint32_t(0)); });
{ double i_63905 = 0.0;
for (; ({ double t141234 = i_63905; less(Value(t141234), lengthOf(l_63902, SITE(95820)), 0); }); (i_63905 = (i_63905 + 1.0))) {
(void)({ const Value t141235 = c2_63897; const Value t141236 = element(t141235, (truthy(i_63905) ? TX(56) : TX(57))); ({ const Value t141237[] = {f10404(element(element(l_63902, i_63905), 0.0), x_63892, m3_63894, dir_63896), Value(f10405(element(element(l_63902, i_63905), 1.0), y_63893, m3_63894))}; call(t141236, t141235, t141237, uint32_t(2)); }); });
} }
(void)({ const Value t141238 = c2_63897; invoke(t141238, NM(158), SITE(95821), nullptr, uint32_t(0)); });
(void)({ const Value t141239 = f3_63903; set(c2_63897, NM(49), t141239, SITE(95822)); t141239; });
(void)({ const Value t141240 = c2_63897; invoke(t141240, NM(74), SITE(95823), nullptr, uint32_t(0)); });
if (truthy(s2_63904)) {
{
(void)({ const Value t141241 = ink_63895; set(c2_63897, NM(146), t141241, SITE(95824)); t141241; });
(void)({ const Value t141242 = c2_63897; invoke(t141242, NM(150), SITE(95825), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// glow2 75512
Value w10411(const Call& c) { (void)c;     Value K_63930 = c[0]; Value x_63931 = c[1]; Value y_63932 = c[2]; Value r_63933 = c[3]; Value col_63934 = c[4]; Value a2_63935 = c[5]; 
if (less(a2_63935, Value(0.02), 0)) {
return undefined;
}
const Value t141275 = K_63930; needObject(t141275); Value c2_63936 = get(t141275, NM(127), SITE(95846)); Value g_63937 = ({ const Value t141276 = c2_63936; ({ const Value t141277[] = {x_63931, y_63932, Value(0.0), x_63931, y_63932, r_63933}; invoke(t141276, NM(282), SITE(95847), t141277, uint32_t(6)); }); });
(void)({ const Value t141278 = g_63937; ({ const Value t141279[] = {Value(0.0), ({ const Value t141280 = K_63930; ({ const Value t141281[] = {col_63934, a2_63935}; invoke(t141280, NM(359), SITE(95848), t141281, uint32_t(2)); }); })}; invoke(t141278, NM(68), SITE(95849), t141279, uint32_t(2)); }); });
(void)({ const Value t141282 = g_63937; ({ const Value t141283[] = {Value(0.4), ({ const Value t141284 = K_63930; ({ const Value t141285[] = {col_63934, Value((num(a2_63935) * 0.34))}; invoke(t141284, NM(359), SITE(95850), t141285, uint32_t(2)); }); })}; invoke(t141282, NM(68), SITE(95851), t141283, uint32_t(2)); }); });
(void)({ const Value t141286 = g_63937; ({ const Value t141287[] = {Value(1.0), ({ const Value t141288 = K_63930; ({ const Value t141289[] = {col_63934, Value(0.0)}; invoke(t141288, NM(359), SITE(95852), t141289, uint32_t(2)); }); })}; invoke(t141286, NM(68), SITE(95853), t141287, uint32_t(2)); }); });
(void)({ const Value t141290 = g_63937; set(c2_63936, NM(49), t141290, SITE(95854)); t141290; });
(void)({ const Value t141291 = c2_63936; ({ const Value t141292[] = {Value((num(x_63931) - num(r_63933))), Value((num(y_63932) - num(r_63933))), Value((num(r_63933) * 2.0)), Value((num(r_63933) * 2.0))}; invoke(t141291, NM(73), SITE(95855), t141292, uint32_t(4)); }); });
return undefined;
}
// golden 77231
Value w10560(const Call& c) { (void)c;     Value a2_64786 = c[0]; Value b_64787 = c[1]; 
return Value(function(w10561, "", 1, {a2_64786, b_64787}, 2));
}
// function 77887
Value w10625(const Call& c) { (void)c;   const Value f3_65046 = c.fn->held_()[0]; const Value r_65056 = c.fn->held_()[1]; Box* i_65053 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double X_65054 = num(c.fn->held_()[3]); const Value on13_65059 = c.fn->held_()[4];  Value K2_65063 = c[0]; Value P14_65064 = c[1]; 
return ({ const Value t144185[] = {P14_65064, r_65056, i_65053->v, Value(X_65054), get(P14_65064, NM(1129), SITE(97647)), K2_65063, on13_65059}; call(f3_65046, undefined, t144185, uint32_t(7)); });
}
// shorecamp 79748
Value w10753(const Call& c) { Globals& G = *now_; (void)c;     Value K_65665 = c[0]; Value i_65666 = c[1]; Value T4_65667 = c[2]; 
Value P14_65668 = ({ const Value t145665[] = {K_65665, T4_65667}; call(G.kit3_2511, undefined, t145665, uint32_t(2)); });
{ double e_65669 = 0.0;
for (; (e_65669 < 3.0); (e_65669 = (e_65669 + 1.0))) {
{
Value a2_65670 = ({ Value t145667 = listed({Value((-15.0)), Value((-3.0)), Value(13.0)}); element(t145667, e_65669); }); Value q2_65671 = ({ Value t145669 = listed({listed({Value(206.0), Value(110.0), Value(60.0)}), listed({Value(84.0), Value(124.0), Value(140.0)}), listed({Value(120.0), Value(142.0), Value(92.0)})}); element(t145669, Jmod(num(({ double t145668 = e_65669; add(Value(t145668), get(i_65666, NM(296), SITE(98531))); })), 3.0)); });
(void)({ const Value t145670 = P14_65668; ({ const Value t145671[] = {listed({listed({Value((num(a2_65670) - 2.2)), Value(0.0)}), listed({Value((num(a2_65670) - 0.6)), Value(1.7)}), listed({add(a2_65670, Value(0.8)), Value(1.8)}), listed({add(a2_65670, Value(2.4)), Value(0.0)})}), q2_65671}; invoke(t145670, NM(129), SITE(98532), t145671, uint32_t(2)); }); });
(void)({ const Value t145672 = P14_65668; ({ const Value t145673[] = {listed({listed({Value((num(a2_65670) - 0.5)), Value(0.0)}), listed({a2_65670, Value(1.4)}), listed({add(a2_65670, Value(0.7)), Value(0.0)})}), ({ const Value t145674 = q2_65671; ({ const Value t145675[] = {Value(function(w10754, "", 1, {}, 2))}; invoke(t145674, NM(41), SITE(98533), t145675, uint32_t(1)); }); }), Value(false)}; invoke(t145672, NM(129), SITE(98534), t145673, uint32_t(3)); }); });
(void)({ const Value t145676 = P14_65668; ({ const Value t145677[] = {a2_65670, Value(0.8), Value(2.0), G.WARM2_340, Value(0.4)}; invoke(t145676, NM(385), SITE(98535), t145677, uint32_t(5)); }); });
}
} }
(void)({ const Value t145678 = P14_65668; ({ const Value t145679[] = {listed({listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(2.5)})}), listed({listed({Value(8.0), Value(0.0)}), listed({Value(8.0), Value(2.5)})})}), get(P14_65668, NM(365), SITE(98536)), Value(1.0)}; invoke(t145678, NM(372), SITE(98537), t145679, uint32_t(3)); }); });
(void)({ const Value t145680 = P14_65668; ({ const Value t145681[] = {listed({listed({Value(3.4), Value(2.4)}), listed({Value(6.0), Value(3.2)}), listed({Value(8.6), Value(2.4)})}), listed({Value(226.0), Value(222.0), Value(208.0)})}; invoke(t145680, NM(129), SITE(98538), t145681, uint32_t(2)); }); });
(void)({ const Value t145682[] = {K_65665, i_65666, Value((num(get(i_65666, NM(298), SITE(98539))) - 1.0)), listed({listed({Value((-22.0)), TX(449), TX(6633), Value(1.0), Value(7.0)}), listed({Value(20.0), TX(1297), ({ Value t145683 = G.PAINT_2521; element(t145683, Jmod(num(get(i_65666, NM(296), SITE(98540))), 7.0)); }), Value((-1.0))})})}; call(G.cars2_2518, undefined, t145682, uint32_t(4)); });
(void)({ const Value t145684[] = {K_65665, i_65666, Value((num(get(i_65666, NM(298), SITE(98541))) - 1.0)), listed({listed({Value(5.0), made(SHAPE(7), {TX(877), Value(1.0)})}), listed({Value(7.2), made(SHAPE(7), {TX(877), Value((-1.0))})}), listed({Value((-8.0)), made(SHAPE(1464), {TX(970), Value(1.0), Value(0.7)})})})}; call(G.people3_2517, undefined, t145684, uint32_t(4)); });
return undefined;
}
// openpit 80149
Value w10788(const Call& c) { Globals& G = *now_; (void)c;     Value K_65892 = c[0]; Value i_65893 = c[1]; Value T4_65894 = c[2]; 
Value P14_65895 = ({ const Value t146353[] = {K_65892, T4_65894, made(SHAPE(1196), {({ const Value t146354 = K_65892; ({ const Value t146355[] = {Value(0.3), get(T4_65894, NM(361), SITE(98955))}; invoke(t146354, NM(492), SITE(98956), t146355, uint32_t(2)); }); }), Value((less(({ const Value t146356 = T4_65894; ({ const Value t146357[] = {Value(1.0)}; invoke(t146356, NM(313), SITE(98957), t146357, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2511, undefined, t146353, uint32_t(3)); }); Value s2_65896 = get(i_65893, NM(296), SITE(98958)); double w_65897 = 520.0; double n3_65898 = 9.0; Value l_65899 = listed({listed({Value(((-w_65897) * 1.3)), Value((-190.0))})});
{ double e_65903 = 0.0;
for (; (e_65903 <= 22.0); (e_65903 = (e_65903 + 1.0))) {
{
double u_65904 = (e_65903 / 22.0);
(void)({ const Value t146359 = l_65899; ({ const Value t146360[] = {listed({Value(((-w_65897) + ((2.0 * w_65897) * u_65904))), Value(((250.0 * Jpow(std::sin((M_PI * (0.05 + (0.9 * u_65904)))), 0.8)) * (0.86 + (0.2 * num(({ const Value t146361[] = {s2_65896, Value(e_65903)}; call(G.hash_28, undefined, t146361, uint32_t(2)); }))))))})}; invoke(t146359, NM(5), SITE(98959), t146360, uint32_t(1)); }); });
}
} }
(void)({ const Value t146362 = l_65899; ({ const Value t146363[] = {listed({Value((w_65897 * 1.3)), Value((-190.0))})}; invoke(t146362, NM(5), SITE(98960), t146363, uint32_t(1)); }); });
(void)({ const Value t146364 = P14_65895; ({ const Value t146365[] = {l_65899, ({ const Value t146366 = K_65892; ({ const Value t146367[] = {listed({Value(156.0), Value(112.0), Value(88.0)}), Value(0.7)}; invoke(t146366, NM(405), SITE(98961), t146367, uint32_t(2)); }); })}; invoke(t146364, NM(129), SITE(98962), t146365, uint32_t(2)); }); });
(void)({ const Value t146368 = get(K_65892, NM(127), SITE(98963)); invoke(t146368, NM(54), SITE(98964), nullptr, uint32_t(0)); });
(void)({ const Value t146369 = P14_65895; ({ const Value t146370[] = {l_65899}; invoke(t146369, NM(371), SITE(98965), t146370, uint32_t(1)); }); });
(void)({ const Value t146371 = get(K_65892, NM(127), SITE(98966)); invoke(t146371, NM(414), SITE(98967), nullptr, uint32_t(0)); });
Value cut3_65900 = Value(array()); Value C3_65901 = listed({listed({Value(206.0), Value(160.0), Value(124.0)}), listed({Value(190.0), Value(132.0), Value(100.0)}), listed({Value(214.0), Value(178.0), Value(140.0)}), listed({Value(176.0), Value(116.0), Value(92.0)}), listed({Value(200.0), Value(166.0), Value(142.0)}), listed({Value(184.0), Value(150.0), Value(132.0)}), listed({Value(168.0), Value(140.0), Value(128.0)}), listed({Value(150.0), Value(168.0), Value(156.0)}), listed({Value(196.0), Value(156.0), Value(122.0)})});
{ Box* e_65905 = box(Value(0.0));
for (bool t146372 = false;; t146372 = true) { if (t146372) { e_65905 = box(e_65905->v); (e_65905->v = Value((num(e_65905->v) + 1.0)));
 } if (!less(e_65905->v, Value(n3_65898), 0)) break;
{
double u0_65906 = (num(e_65905->v) / n3_65898); double u1_65907 = (num(add(e_65905->v, Value(1.0))) / n3_65898);
(void)({ const Value t146373 = cut3_65900; ({ const Value t146374[] = {listed({Value(u0_65906), Value(u1_65907)})}; invoke(t146373, NM(5), SITE(98968), t146374, uint32_t(1)); }); });
double a2_65910 = f10789(u0_65906); double b_65911 = f10789(u1_65907);
(void)({ const Value t146375 = P14_65895; ({ const Value t146376[] = {listed({listed({Value(((-b_65911) + f10791(1.0, s2_65896, e_65905))), Value(f10790(u1_65907))}), listed({Value(((-b_65911) * 0.5)), Value(({ double t146377 = (f10790(u1_65907) + 7.0); (t146377 + f10791(2.0, s2_65896, e_65905)); }))}), listed({Value(0.0), Value((f10790(u1_65907) + 10.0))}), listed({Value((b_65911 * 0.5)), Value(({ double t146378 = (f10790(u1_65907) + 6.0); (t146378 + f10791(3.0, s2_65896, e_65905)); }))}), listed({Value((b_65911 + f10791(4.0, s2_65896, e_65905))), Value(f10790(u1_65907))}), listed({Value(a2_65910), Value(f10790(u0_65906))}), listed({Value((a2_65910 * 0.5)), Value((f10790(u0_65906) + 6.0))}), listed({Value(0.0), Value((f10790(u0_65906) + 9.0))}), listed({Value(((-a2_65910) * 0.5)), Value((f10790(u0_65906) + 6.0))}), listed({Value((-a2_65910)), Value(f10790(u0_65906))})}), ({ const Value t146379 = K_65892; ({ const Value t146380[] = {({ const Value t146381 = element(C3_65901, e_65905->v); ({ const Value t146382[] = {Value(function(w10792, "", 1, {Value(reinterpret_cast<uint64_t>(e_65905), 0)}, 2))}; invoke(t146381, NM(41), SITE(98969), t146382, uint32_t(1)); }); }), Value(0.7)}; invoke(t146379, NM(405), SITE(98970), t146380, uint32_t(2)); }); }), Value(false)}; invoke(t146375, NM(129), SITE(98971), t146376, uint32_t(3)); }); });
(void)({ const Value t146383 = P14_65895; ({ const Value t146384[] = {listed({listed({listed({Value((-b_65911)), Value(f10790(u1_65907))}), listed({Value(((-b_65911) * 0.5)), Value((f10790(u1_65907) + 7.0))}), listed({Value(0.0), Value((f10790(u1_65907) + 10.0))}), listed({Value((b_65911 * 0.5)), Value((f10790(u1_65907) + 6.0))}), listed({Value(b_65911), Value(f10790(u1_65907))})})}), ({ const Value t146385 = K_65892; ({ const Value t146386[] = {({ const Value t146387 = get(K_65892, NM(97), SITE(98972)); ({ const Value t146388[] = {listed({Value(112.0), Value(78.0), Value(62.0)})}; invoke(t146387, NM(393), SITE(98973), t146388, uint32_t(1)); }); }), Value(0.5)}; invoke(t146385, NM(359), SITE(98974), t146386, uint32_t(2)); }); }), Value(0.8)}; invoke(t146383, NM(372), SITE(98975), t146384, uint32_t(3)); }); });
}
} }
(void)({ const Value t146389 = P14_65895; ({ const Value t146390[] = {listed({listed({Value(120.0), Value(200.0)}), listed({Value(420.0), Value(180.0)}), listed({Value(330.0), Value(60.0)}), listed({Value(120.0), Value((-40.0))}), listed({Value(60.0), Value((-40.0))}), listed({Value(190.0), Value(80.0)})}), Value(0.1)}; invoke(t146389, NM(376), SITE(98976), t146390, uint32_t(2)); }); });
(void)({ const Value t146391 = get(K_65892, NM(127), SITE(98977)); invoke(t146391, NM(61), SITE(98978), nullptr, uint32_t(0)); });
(void)({ cut3_65900; undefined; });
double t_65902 = (num(get(K_65892, NM(90), SITE(98979))) * 3.0);
{ double e_65917 = 0.0;
for (; (e_65917 < 5.0); (e_65917 = (e_65917 + 1.0))) {
{
double k_65918 = double(i32((2.0 + (e_65917 * 1.5))) | i32(0.0)); double W6_65919 = (60.0 + (210.0 * Jpow((k_65918 / n3_65898), 0.8))); double x_65920 = (Jmod((Jmod(({ double t146393 = (t_65902 * (truthy(double(i32(e_65917) & i32(1.0))) ? 1.0 : (-1.0))); (t146393 + (e_65917 * 170.0)); }), (2.0 * W6_65919)) + (2.0 * W6_65919)), (2.0 * W6_65919)) - W6_65919);
(void)({ const Value t146394 = P14_65895; ({ const Value t146395[] = {Value(x_65920), Value((((-40.0) + ((232.0 * k_65918) / n3_65898)) + 5.0)), Value(14.0), Value(7.0), listed({Value(226.0), Value(176.0), Value(60.0)}), Value(false)}; invoke(t146394, NM(259), SITE(98980), t146395, uint32_t(6)); }); });
(void)({ const Value t146396 = P14_65895; ({ const Value t146397[] = {Value((x_65920 + (truthy(double(i32(e_65917) & i32(1.0))) ? 14.0 : 0.0))), Value(((-30.0) + ((232.0 * k_65918) / n3_65898))), Value(1.6), listed({Value(255.0), Value(240.0), Value(200.0)})}; invoke(t146396, NM(383), SITE(98981), t146397, uint32_t(4)); }); });
}
} }
(void)({ const Value t146398 = P14_65895; ({ const Value t146399[] = {Value((-300.0)), Value(176.0), Value(1.8)}; invoke(t146398, NM(383), SITE(98982), t146399, uint32_t(3)); }); });
(void)({ const Value t146400 = P14_65895; ({ const Value t146401[] = {Value(280.0), Value(170.0), Value(1.8)}; invoke(t146400, NM(383), SITE(98983), t146401, uint32_t(3)); }); });
return undefined;
}
// function 80497
Value w10825(const Call& c) { (void)c;   const Value c2_66110 = c.fn->held_()[0]; const Value x_66112 = c.fn->held_()[1]; const Value d_66108 = c.fn->held_()[2]; const double m3_66111 = num(c.fn->held_()[3]); const Value y_66113 = c.fn->held_()[4];  const Value t147011 = listOf(c[0]); Value a2_66119 = element(t147011, 0.0); Value b_66120 = element(t147011, 1.0); Value e_66121 = c[1]; 
return ({ const Value t147012 = c2_66110; const Value t147013 = element(t147012, (truthy(e_66121) ? TX(56) : TX(57))); ({ const Value t147014[] = {add(x_66112, Value(((num(a2_66119) * num(d_66108)) * m3_66111))), Value((num(y_66113) - (num(b_66120) * m3_66111)))}; call(t147013, t147012, t147014, uint32_t(2)); }); });
}
// redjeeps 80799
Value w10869(const Call& c) { Globals& G = *now_; (void)c;     Value K_66349 = c[0]; Value q2_66350 = c[1]; Value T4_66351 = c[2]; 
Value g_66352 = ({ const Value t147484[] = {K_66349, Value(150.0), Value(2.6), Value((num(({ const Value t147485 = T4_66351; ({ const Value t147486[] = {Value(1.0)}; invoke(t147485, NM(313), SITE(99669), t147486, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_347, undefined, t147484, uint32_t(4)); });
{ double e_66353 = 0.0;
for (; (e_66353 < 3.0); (e_66353 = (e_66353 + 1.0))) {
{
double X_66354 = ({ Value t147490 = ({ Value t147488 = get(q2_66350, NM(283), SITE(99670)); add(t147488, get(g_66352, NM(0), SITE(99671))); }); (num(t147490) - ({ double t147489 = (e_66353 * 9.0); (t147489 * num(get(g_66352, NM(121), SITE(99672)))); })); });
(void)({ const Value t147491 = K_66349; ({ const Value t147492[] = {made(SHAPE(380), {TX(1763), Value(X_66354), get(g_66352, NM(121), SITE(99673)), Value(2.6), Value(4.4), ({ Value t147493 = listed({TX(7268), TX(7268), TX(7269)}); element(t147493, e_66353); }), get(g_66352, NM(0), SITE(99674))}), get(q2_66350, NM(298), SITE(99675)), Value(function(w10870, "", 1, {K_66349, q2_66350}, 2))}; invoke(t147491, NM(1450), SITE(99676), t147492, uint32_t(3)); }); });
}
} }
if (less(get(get(K_66349, NM(309), SITE(99677)), NM(603), SITE(99678)), Value(0.3), 0)) {
(void)({ const Value t147494 = K_66349; ({ const Value t147495[] = {Value(({ Value t147497 = ({ Value t147496 = get(q2_66350, NM(283), SITE(99679)); add(t147496, get(g_66352, NM(0), SITE(99680))); }); (num(t147497) - (22.0 * num(get(g_66352, NM(121), SITE(99681))))); })), Value(function(w10871, "", 1, {K_66349, q2_66350}, 2)), get(q2_66350, NM(298), SITE(99682)), get(g_66352, NM(121), SITE(99683)), Value(5.0), Value(14.0), Value(1.4), Value(0.22), Value(2.6)}; invoke(t147494, NM(179), SITE(99684), t147495, uint32_t(9)); }); });
}
return undefined;
}
// schoolkids 81087
Value w10900(const Call& c) { Globals& G = *now_; (void)c;     Value K_66526 = c[0]; Value q2_66527 = c[1]; Value T4_66528 = c[2]; 
if (less(get(get(K_66526, NM(309), SITE(99940)), NM(293), SITE(99941)), Value(0.4), 1)) {
return undefined;
}
Value P14_66529 = f228(K_66526, T4_66528, undefined);
(void)({ const Value t147919 = P14_66529; ({ const Value t147920[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.4)})})}), get(P14_66529, NM(365), SITE(99942)), Value(1.1)}; invoke(t147919, NM(372), SITE(99943), t147920, uint32_t(3)); }); });
(void)({ const Value t147921 = P14_66529; ({ const Value t147922[] = {listed({listed({Value((-0.42)), Value(1.7)}), listed({Value((-0.42)), Value(2.2)}), listed({Value(0.0), Value(2.62)}), listed({Value(0.42), Value(2.2)}), listed({Value(0.42), Value(1.7)})}), listed({Value(226.0), Value(190.0), Value(50.0)})}; invoke(t147921, NM(129), SITE(99944), t147922, uint32_t(2)); }); });
for (Walk t147923(listed({Value((-0.15)), Value(0.14)})); t147923.next();) { Value a2_66530 = t147923.now();
{
(void)({ const Value t147924 = P14_66529; ({ const Value t147925[] = {a2_66530, Value(2.16), Value(0.06), listed({Value(40.0), Value(38.0), Value(36.0)}), Value(false)}; invoke(t147924, NM(130), SITE(99945), t147925, uint32_t(5)); }); });
(void)({ const Value t147926 = P14_66529; ({ const Value t147927[] = {listed({listed({listed({a2_66530, Value(2.1)}), listed({a2_66530, Value(1.96)}), listed({Value((num(a2_66530) - 0.07)), Value(1.8)})}), listed({listed({a2_66530, Value(1.96)}), listed({add(a2_66530, Value(0.07)), Value(1.8)})})}), listed({Value(40.0), Value(38.0), Value(36.0)}), Value(1.0)}; invoke(t147926, NM(372), SITE(99946), t147927, uint32_t(3)); }); });
}
}
{ double e_66531 = 0.0;
for (; (e_66531 < 5.0); (e_66531 = (e_66531 + 1.0))) {
(void)({ const Value t147929 = K_66526; ({ const Value t147930[] = {({ Value t147931 = add(get(q2_66527, NM(283), SITE(99947)), Value(1.2)); add(t147931, Value((e_66531 * 0.8))); }), get(q2_66527, NM(298), SITE(99948)), ({ const Value t147932[] = {K_66526, ({ Value t147933 = get(q2_66527, NM(302), SITE(99949)); add(t147933, Value(e_66531)); }), made(SHAPE(1705), {Value((truthy(Jmod(e_66531, 2.0)) ? 1.0 : (-1.0))), TX(228), ({ Value t147934 = listed({TX(7287), TX(972), TX(1000)}); element(t147934, Jmod(e_66531, 3.0)); })})}; call(G.kids_349, undefined, t147932, uint32_t(3)); })}; invoke(t147929, NM(312), SITE(99950), t147930, uint32_t(3)); }); });
} }
(void)({ const Value t147935[] = {K_66526, q2_66527, Value((-1.4)), made(SHAPE(177), {Value(1.0), TX(638)})}; call(G.one4_2537, undefined, t147935, uint32_t(4)); });
return undefined;
}
// set6 83051
Value w11059(const Call& c) { (void)c;     Value n3_67421 = c[0]; Value f3_67422 = c[1]; 
return ({ const Value t150210 = global(NM(319), SITE(101353)); ({ const Value t150211[] = {made(SHAPE(14), {n3_67421}), Value(function(w11060, "", 2, {f3_67422}, 2))}; invoke(t150210, NM(320), SITE(101354), t150211, uint32_t(2)); }); });
}
// many3 83052
Value w11061(const Call& c) { (void)c;     Value l_67425 = c[0]; Value wood4_67426 = c[1]; 
return ({ const Value t150213 = global(NM(2), SITE(101355)); ({ const Value t150214[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(1731), {l_67425, wood4_67426})}; invoke(t150213, NM(542), SITE(101356), t150214, uint32_t(2)); }); });
}
// round7 83091
Value w11068(const Call& c) { Globals& G = *now_; (void)c;     Value s2_67472 = c[0]; Value t150262 = c[1]; if (t150262.undef()) t150262 = Value(object()); const Value t150263 = t150262; needObject(t150263); Value t150264 = get(t150263, NM(356), SITE(101365)); if (t150264.undef()) t150264 = Value(0.28); Value trunk3_67473 = t150264; Value t150265 = get(t150263, NM(2950), SITE(101366)); if (t150265.undef()) t150265 = Value(0.42); Value rx_67474 = t150265; Value t150266 = get(t150263, NM(977), SITE(101367)); if (t150266.undef()) t150266 = Value(0.035); Value thick_67475 = t150266; Value t150267 = get(t150263, NM(2951), SITE(101368)); if (t150267.undef()) t150267 = Value(6.0); Value lobes_67476 = t150267; Value t150268 = get(t150263, NM(457), SITE(101369)); if (t150268.undef()) t150268 = Value(0.0); Value thin2_67477 = t150268; Value t150269 = get(t150263, NM(2952), SITE(101370)); if (t150269.undef()) t150269 = Value(1.0); Value flat__67478 = t150269; 
Value B8_67480 = Value(array()); Value cy_67481 = add(trunk3_67473, Value(((1.0 - num(trunk3_67473)) * 0.5))); double ry_67482 = ((1.0 - num(trunk3_67473)) * 0.5); Value L2_67483 = Value(array()); Value W6_67484 = listed({({ const Value t150270[] = {Value(0.0), Value(0.0), Value(0.01), add(trunk3_67473, Value(0.1)), thick_67475, Value((num(thick_67475) * 0.72))}; call(G.stick3_2588, undefined, t150270, uint32_t(6)); })});
{ double i_67488 = 0.0;
for (; less(Value(i_67488), lobes_67476, 0); (i_67488 = (i_67488 + 1.0))) {
{
double a2_67489 = (({ double t150273 = G.TAU47_2585; (t150273 * ({ double t150272 = i_67488; (t150272 + (0.5 * num(f11069((3.0 + i_67488), s2_67472)))); })); }) / num(lobes_67476)); double d_67490 = (0.5 + (0.12 * num(f11069((20.0 + i_67488), s2_67472))));
(void)({ const Value t150274 = B8_67480; ({ const Value t150275[] = {listed({Value((((std::cos(a2_67489) * d_67490) * num(rx_67474)) * 1.05)), add(cy_67481, Value(((((std::sin(a2_67489) * d_67490) * ry_67482) * 0.95) * num(flat__67478)))), Value((num(rx_67474) * (0.44 + (0.13 * num(f11069((40.0 + i_67488), s2_67472)))))), Value((ry_67482 * (0.42 + (0.12 * num(f11069((60.0 + i_67488), s2_67472))))))})}; invoke(t150274, NM(5), SITE(101371), t150275, uint32_t(1)); }); });
}
} }
if (truthy(thin2_67477)) {
{
for (Walk t150276(B8_67480); t150276.next();) { const Value t150277 = listOf(t150276.now()); Value x_67491 = element(t150277, 0.0); Value y_67492 = element(t150277, 1.0); Value a2_67493 = element(t150277, 2.0); Value b_67494 = element(t150277, 3.0);
{
(void)({ const Value t150278 = L2_67483; ({ const Value t150279[] = {({ const Value t150280[] = {Value(({ double t150281 = (num(s2_67472) * 7.0); (t150281 + double(i32((num(x_67491) * 50.0)) | i32(0.0))); })), x_67491, y_67492, Value((num(a2_67493) * 0.84)), Value((num(b_67494) * 0.7)), Value(16.0), Value(0.16)}; call(G.lobe_2589, undefined, t150280, uint32_t(7)); })}; invoke(t150278, NM(5), SITE(101372), t150279, uint32_t(1)); }); });
(void)({ const Value t150282 = W6_67484; ({ const Value t150283[] = {({ const Value t150284[] = {Value(0.0), Value((num(trunk3_67473) * 0.8)), Value((num(x_67491) * 0.8)), y_67492, Value((num(thick_67475) * 0.55)), Value((num(thick_67475) * 0.2))}; call(G.stick3_2588, undefined, t150284, uint32_t(6)); })}; invoke(t150282, NM(5), SITE(101373), t150283, uint32_t(1)); }); });
}
}
return ({ const Value t150285[] = {({ const Value t150286[] = {L2_67483, W6_67484}; call(G.many3_2587, undefined, t150286, uint32_t(2)); }), G.ball2_2593}; call(G.far4_2591, undefined, t150285, uint32_t(2)); });
}
}
Value l_67485 = Value(array()); double n3_67486 = 44.0;
{ double e_67495 = 0.0;
for (; (e_67495 < n3_67486); (e_67495 = (e_67495 + 1.0))) {
{
double a2_67496 = ({ double t150288 = (e_67495 / n3_67486); (t150288 * G.TAU47_2585); }); double ux_67497 = std::cos(a2_67496); double uy_67498 = std::sin(a2_67496);
double r_67499 = 0.0;
for (Walk t150289(B8_67480); t150289.next();) { const Value t150290 = listOf(t150289.now()); Value x_67500 = element(t150290, 0.0); Value y_67501 = element(t150290, 1.0); Value p_67502 = element(t150290, 2.0); Value q2_67503 = element(t150290, 3.0);
{
double X_67504 = (num(x_67500) / num(rx_67474)); double Y_67505 = ((num(y_67501) - num(cy_67481)) / ry_67482); double b_67506 = ((X_67504 * ux_67497) + (Y_67505 * uy_67498)); double k_67507 = ({ double t150291 = (num(p_67502) / num(rx_67474)); Jmin(t150291, (num(q2_67503) / ry_67482)); }); double D9_67508 = ((b_67506 * b_67506) - (((X_67504 * X_67504) + (Y_67505 * Y_67505)) - (k_67507 * k_67507)));
if ((D9_67508 > 0.0)) {
(void)(r_67499 = Jmax(r_67499, (b_67506 + std::sqrt(D9_67508))));
}
}
}
(void)(r_67499 = ({ double t150292 = Jmax(r_67499, 0.5); (t150292 * (0.965 + (0.07 * num(f11069((100.0 + e_67495), s2_67472))))); }));
(void)({ const Value t150293 = l_67485; ({ const Value t150294[] = {listed({Value(((ux_67497 * r_67499) * num(rx_67474))), Value(({ double t150295 = (num(trunk3_67473) * 0.6); Jmax(t150295, num(add(cy_67481, Value(((uy_67498 * r_67499) * ry_67482))))); }))})}; invoke(t150293, NM(5), SITE(101374), t150294, uint32_t(1)); }); });
}
} }
(void)({ const Value t150296 = l_67485; ({ const Value t150297[] = {element(l_67485, 0.0)}; invoke(t150296, NM(5), SITE(101375), t150297, uint32_t(1)); }); });
(void)({ const Value t150298 = L2_67483; ({ const Value t150299[] = {l_67485}; invoke(t150298, NM(5), SITE(101376), t150299, uint32_t(1)); }); });
for (Walk t150300(B8_67480); t150300.next();) { const Value t150301 = listOf(t150300.now()); Value x_67509 = element(t150301, 0.0); Value y_67510 = element(t150301, 1.0); Value p_67511 = element(t150301, 2.0); Value q2_67512 = element(t150301, 3.0);
{
Value g_67513 = Value(array());
{ double e_67514 = 0.0;
for (; (e_67514 <= 6.0); (e_67514 = (e_67514 + 1.0))) {
(void)({ const Value t150303 = g_67513; ({ const Value t150304[] = {listed({add(x_67509, Value(((std::cos((0.5 + (e_67514 * 0.38))) * num(p_67511)) * 0.74))), add(y_67510, Value(((std::sin((0.5 + (e_67514 * 0.38))) * num(q2_67512)) * 0.74)))})}; invoke(t150303, NM(5), SITE(101377), t150304, uint32_t(1)); }); });
} }
(void)({ const Value t150305 = L2_67483; ({ const Value t150306[] = {({ Arr* t150307 = array(2); spread(t150307, g_67513); spread(t150307, ({ const Value t150311 = ({ const Value t150310 = ({ const Value t150308 = g_67513; ({ const Value t150309[] = {Value(1.0), Value((-1.0))}; invoke(t150308, NM(358), SITE(101378), t150309, uint32_t(2)); }); }); invoke(t150310, NM(160), SITE(101379), nullptr, uint32_t(0)); }); ({ const Value t150312[] = {Value(function(w11070, "", 1, {}, 2))}; invoke(t150311, NM(41), SITE(101380), t150312, uint32_t(1)); }); })); Value{t150307}; })}; invoke(t150305, NM(5), SITE(101381), t150306, uint32_t(1)); }); });
}
}
return ({ const Value t150313[] = {({ const Value t150314[] = {L2_67483, W6_67484}; call(G.many3_2587, undefined, t150314, uint32_t(2)); }), G.ball2_2593}; call(G.far4_2591, undefined, t150313, uint32_t(2)); });
}
// maize 83264
Value w11112(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t150505[] = {Value(5.0), G.maize_2602}; call(G.set6_2586, undefined, t150505, uint32_t(2)); });
}
// show 83270
Value w11122(const Call& c) { (void)c;     Value K_67669 = c[0]; Value a2_67670 = c[1]; Value f3_67671 = c[2]; 
if (less(a2_67670, Value(0.01), 0)) {
return undefined;
}
const Value t150523 = K_67669; needObject(t150523); Value c2_67672 = get(t150523, NM(127), SITE(101416)); Value o_67673 = get(c2_67672, NM(72), SITE(101417));
(void)({ const double t150524 = (num(o_67673) * num(a2_67670)); set(c2_67672, NM(72), Value(t150524), SITE(101418)); t150524; });
(void)call(f3_67671, undefined, nullptr, uint32_t(0));
(void)({ const Value t150525 = o_67673; set(c2_67672, NM(72), t150525, SITE(101419)); t150525; });
return undefined;
}
// hippos 84504
Value w11288(const Call& c) { Globals& G = *now_; (void)c;     Value K_68490 = c[0]; Value i_68491 = c[1]; Value T4_68492 = c[2]; 
if (!truthy(({ const Value t152661[] = {K_68490, i_68491, Value((-30.0)), Value(34.0)}; call(G.wide2_2651, undefined, t152661, uint32_t(4)); }))) {
return undefined;
}
Value y_68493 = ({ const Value t152662 = K_68490; ({ const Value t152663[] = {Value(G.RIVER2_2659), get(i_68491, NM(298), SITE(102777))}; invoke(t152662, NM(420), SITE(102778), t152663, uint32_t(2)); }); }); Value P14_68494 = ({ const Value t152664[] = {K_68490, get(T4_68492, NM(300), SITE(102779)), y_68493, get(T4_68492, NM(361), SITE(102780)), get(T4_68492, NM(92), SITE(102781))}; call(G.pen5_2369, undefined, t152664, uint32_t(5)); }); Value skin2_68495 = ({ const Value t152665 = T4_68492; ({ const Value t152666[] = {listed({Value(128.0), Value(100.0), Value(98.0)})}; invoke(t152665, NM(366), SITE(102782), t152666, uint32_t(1)); }); }); Value rose_68496 = ({ const Value t152667 = T4_68492; ({ const Value t152668[] = {listed({Value(196.0), Value(138.0), Value(128.0)})}; invoke(t152667, NM(366), SITE(102783), t152668, uint32_t(1)); }); });
{ double j_68497 = 0.0;
for (; (j_68497 < 8.0); (j_68497 = (j_68497 + 1.0))) {
{
double x_68498 = ({ double t152672 = ((-20.0) + (j_68497 * 5.2)); (t152672 + (2.0 * num(({ const Value t152670 = T4_68492; ({ const Value t152671[] = {Value((10.0 + j_68497))}; invoke(t152670, NM(313), SITE(102784), t152671, uint32_t(1)); }); })))); }); double t_68499 = ({ double t152675 = (num(get(K_68490, NM(90), SITE(102785))) * 0.11); (t152675 + (num(({ const Value t152673 = T4_68492; ({ const Value t152674[] = {Value((20.0 + j_68497))}; invoke(t152673, NM(313), SITE(102786), t152674, uint32_t(1)); }); })) * 9.0)); }); bool dive_68500 = (std::sin(t_68499) > 0.86); double d_68501 = (less(({ const Value t152676 = T4_68492; ({ const Value t152677[] = {Value((30.0 + j_68497))}; invoke(t152676, NM(313), SITE(102787), t152677, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); bool yawn_68502 = (std::sin(((t_68499 * 1.7) + 2.0)) > 0.93);
(void)({ const Value t152678[] = {K_68490, ({ const Value t152679 = P14_68494; ({ const Value t152680[] = {Value(x_68498)}; invoke(t152679, NM(300), SITE(102788), t152680, uint32_t(1)); }); }), add(y_68493, Value(1.0)), Value((1.8 * num(get(T4_68492, NM(361), SITE(102789))))), Value(2.0)}; call(G.ripple_2657, undefined, t152678, uint32_t(5)); });
if (dive_68500) {
continue;
}
(void)({ const Value t152681 = P14_68494; ({ const Value t152682[] = {listed({listed({Value((x_68498 - (1.5 * d_68501))), Value(0.0)}), listed({Value((x_68498 - (1.2 * d_68501))), Value(0.45)}), listed({Value((x_68498 - (0.3 * d_68501))), Value(0.55)}), listed({Value((x_68498 + (0.4 * d_68501))), Value(0.34)}), listed({Value((x_68498 + (0.6 * d_68501))), Value(0.0)})}), skin2_68495}; invoke(t152681, NM(129), SITE(102790), t152682, uint32_t(2)); }); });
if (yawn_68502) {
{
(void)({ const Value t152683 = P14_68494; ({ const Value t152684[] = {listed({listed({Value((x_68498 + (0.5 * d_68501))), Value(0.1)}), listed({Value((x_68498 + (0.6 * d_68501))), Value(0.7)}), listed({Value((x_68498 + (1.4 * d_68501))), Value(1.5)}), listed({Value((x_68498 + (1.65 * d_68501))), Value(1.3)}), listed({Value((x_68498 + (1.1 * d_68501))), Value(0.5)}), listed({Value((x_68498 + (1.7 * d_68501))), Value(0.3)}), listed({Value((x_68498 + (1.6 * d_68501))), Value(0.0)})}), skin2_68495}; invoke(t152683, NM(129), SITE(102791), t152684, uint32_t(2)); }); });
(void)({ const Value t152685 = P14_68494; ({ const Value t152686[] = {listed({listed({Value((x_68498 + (0.8 * d_68501))), Value(0.45)}), listed({Value((x_68498 + (1.35 * d_68501))), Value(1.2)}), listed({Value((x_68498 + (1.1 * d_68501))), Value(0.5)}), listed({Value((x_68498 + (1.5 * d_68501))), Value(0.3)})}), rose_68496, Value(false)}; invoke(t152685, NM(129), SITE(102792), t152686, uint32_t(3)); }); });
}
} else {
(void)({ const Value t152687 = P14_68494; ({ const Value t152688[] = {listed({listed({Value((x_68498 + (0.5 * d_68501))), Value(0.0)}), listed({Value((x_68498 + (0.55 * d_68501))), Value(0.5)}), listed({Value((x_68498 + (0.7 * d_68501))), Value(0.62)}), listed({Value((x_68498 + (1.0 * d_68501))), Value(0.52)}), listed({Value((x_68498 + (1.6 * d_68501))), Value(0.42)}), listed({Value((x_68498 + (1.75 * d_68501))), Value(0.2)}), listed({Value((x_68498 + (1.7 * d_68501))), Value(0.0)})}), skin2_68495}; invoke(t152687, NM(129), SITE(102793), t152688, uint32_t(2)); }); });
}
(void)({ const Value t152689 = P14_68494; ({ const Value t152690[] = {Value((x_68498 + (0.62 * d_68501))), Value(0.64), Value(0.09), skin2_68495, Value(true)}; invoke(t152689, NM(130), SITE(102794), t152690, uint32_t(5)); }); });
if ((std::sin((t_68499 * 2.3)) > 0.9)) {
{
(void)({ Value t152694 = get(K_68490, NM(127), SITE(102796)); ({ const Value t152693 = ({ const Value t152691 = K_68490; ({ const Value t152692[] = {G.WHITE22_2618, Value(0.5)}; invoke(t152691, NM(359), SITE(102795), t152692, uint32_t(2)); }); }); set(t152694, NM(49), t152693, SITE(102797)); t152693; }); });
{ double e_68503 = 0.0;
for (; (e_68503 < 5.0); (e_68503 = (e_68503 + 1.0))) {
{
(void)({ const Value t152696 = get(K_68490, NM(127), SITE(102798)); invoke(t152696, NM(148), SITE(102799), nullptr, uint32_t(0)); });
(void)({ const Value t152697 = get(K_68490, NM(127), SITE(102800)); ({ const Value t152698[] = {({ const Value t152699 = P14_68494; ({ const Value t152700[] = {Value((x_68498 + ((1.7 + ({ double t152702 = (0.2 * e_68503); (t152702 * num(({ const Value t152701[] = {Value(j_68497), Value(e_68503)}; call(G.hash_28, undefined, t152701, uint32_t(2)); }))); })) * d_68501)))}; invoke(t152699, NM(300), SITE(102801), t152700, uint32_t(1)); }); }), ({ const Value t152703 = P14_68494; ({ const Value t152704[] = {Value((0.5 + (0.3 * e_68503)))}; invoke(t152703, NM(367), SITE(102802), t152704, uint32_t(1)); }); }), Value((0.16 * num(get(T4_68492, NM(361), SITE(102803))))), Value(0.0), Value(G.TAU48_2617)}; invoke(t152697, NM(162), SITE(102804), t152698, uint32_t(5)); }); });
(void)({ const Value t152705 = get(K_68490, NM(127), SITE(102805)); invoke(t152705, NM(74), SITE(102806), nullptr, uint32_t(0)); });
}
} }
}
}
}
} }
(void)({ const Value t152706 = K_68490; ({ const Value t152707[] = {TX(7409), Value((num(get(i_68491, NM(283), SITE(102807))) - 14.6)), get(i_68491, NM(298), SITE(102808)), made(SHAPE(877), {Value(1.0), Value((num(y_68493) - (0.5 * num(get(T4_68492, NM(361), SITE(102809))))))})}; invoke(t152706, NM(923), SITE(102810), t152707, uint32_t(4)); }); });
return undefined;
}
// deadpan 84799
Value w11312(const Call& c) { Globals& G = *now_; (void)c;     Value K_68669 = c[0]; Value i_68670 = c[1]; Value T4_68671 = c[2]; 
if (!truthy(({ const Value t153260[] = {K_68669, i_68670, Value((-46.0)), Value(46.0)}; call(G.wide2_2651, undefined, t153260, uint32_t(4)); }))) {
return undefined;
}
const Value t153261 = K_68669; needObject(t153261); Value c2_68672 = get(t153261, NM(127), SITE(103219));
(void)({ const Value t153262 = c2_68672; invoke(t153262, NM(148), SITE(103220), nullptr, uint32_t(0)); });
(void)({ const Value t153263 = c2_68672; ({ const Value t153264[] = {get(T4_68671, NM(300), SITE(103221)), add(get(T4_68671, NM(33), SITE(103222)), Value(1.0)), Value((46.0 * num(get(T4_68671, NM(361), SITE(103223))))), Value(Jmax(3.0, (1.3 * num(get(T4_68671, NM(361), SITE(103224)))))), Value(0.0), Value(0.0), Value(G.TAU48_2617)}; invoke(t153263, NM(170), SITE(103225), t153264, uint32_t(7)); }); });
(void)({ const Value t153267 = ({ const Value t153265 = T4_68671; ({ const Value t153266[] = {listed({Value(232.0), Value(220.0), Value(198.0)})}; invoke(t153265, NM(366), SITE(103226), t153266, uint32_t(1)); }); }); set(c2_68672, NM(49), t153267, SITE(103227)); t153267; });
(void)({ const Value t153268 = c2_68672; invoke(t153268, NM(74), SITE(103228), nullptr, uint32_t(0)); });
{ Box* e_68673 = box(Value(0.0));
for (bool t153269 = false;; t153269 = true) { if (t153269) { e_68673 = box(e_68673->v); (e_68673->v = Value((num(e_68673->v) + 1.0)));
 } if (!less(e_68673->v, Value(7.0), 0)) break;
{
Value P14_68674 = ({ const Value t153270[] = {K_68669, i_68670, T4_68671, Value(({ double t153273 = ((-38.0) + (num(e_68673->v) * 12.0)); (t153273 + (8.0 * num(({ const Value t153271 = T4_68671; ({ const Value t153272[] = {e_68673->v}; invoke(t153271, NM(313), SITE(103229), t153272, uint32_t(1)); }); })))); }))}; call(G.at5_2650, undefined, t153270, uint32_t(4)); }); double h4_68676 = ({ double t153275 = (3.0 + ({ double t153274 = (4.4 * num(f11313(1.0, i_68670, e_68673))); (t153274 * num(f11313(1.0, i_68670, e_68673))); })); (t153275 + (1.2 * num(f11313(2.0, i_68670, e_68673)))); }); double d_68677 = (less(f11313(3.0, i_68670, e_68673), Value(0.5), 0) ? 1.0 : (-1.0)); Value w_68678 = ({ const Value t153276 = T4_68671; ({ const Value t153277[] = {listed({Value(62.0), Value(46.0), Value(42.0)})}; invoke(t153276, NM(366), SITE(103230), t153277, uint32_t(1)); }); }); double lean4_68679 = ((num(f11313(4.0, i_68670, e_68673)) - 0.5) * 1.5); Value l_68680 = listed({listed({listed({Value((-0.1)), Value(0.0)}), listed({Value(((lean4_68679 * 0.3) + (0.2 * d_68677))), Value((h4_68676 * 0.4))}), listed({Value(((lean4_68679 * 0.8) - (0.2 * d_68677))), Value((h4_68676 * 0.74))}), listed({Value(lean4_68679), Value(h4_68676)})})});
{ double b_68682 = 0.0; double nb_68683 = (2.0 + double(i32((num(f11313(5.0, i_68670, e_68673)) * 4.0)) | i32(0.0)));
for (; (b_68682 < nb_68683); (b_68682 = (b_68682 + 1.0))) {
{
double o_68684 = (truthy(double(i32(b_68682) & i32(1.0))) ? (-d_68677) : d_68677); double y02_68685 = (h4_68676 * ({ double t153279 = (0.34 + (0.13 * b_68682)); (t153279 + (0.08 * num(f11313((10.0 + b_68682), i_68670, e_68673)))); })); double x02_68686 = (lean4_68679 * Jpow((y02_68685 / h4_68676), 1.3)); double r12_68687 = ({ double t153280 = (0.9 + (1.5 * num(f11313((20.0 + b_68682), i_68670, e_68673)))); (t153280 * (1.0 - (0.1 * b_68682))); }); double up6_68688 = (h4_68676 * (0.1 + (0.24 * num(f11313((30.0 + b_68682), i_68670, e_68673)))));
(void)({ const Value t153281 = l_68680; ({ const Value t153282[] = {listed({listed({Value(x02_68686), Value(y02_68685)}), listed({Value((x02_68686 + ((o_68684 * r12_68687) * 0.55))), Value((y02_68685 + (up6_68688 * 0.35)))}), listed({Value((x02_68686 + (o_68684 * r12_68687))), Value((y02_68685 + up6_68688))})})}; invoke(t153281, NM(5), SITE(103231), t153282, uint32_t(1)); }); });
if (less(f11313((40.0 + b_68682), i_68670, e_68673), Value(0.6), 0)) {
(void)({ const Value t153283 = l_68680; ({ const Value t153284[] = {listed({listed({Value((x02_68686 + ((o_68684 * r12_68687) * 0.55))), Value((y02_68685 + (up6_68688 * 0.35)))}), listed({Value((x02_68686 + ((o_68684 * r12_68687) * 1.35))), Value((y02_68685 + (up6_68688 * 0.45)))})})}; invoke(t153283, NM(5), SITE(103232), t153284, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t153285 = P14_68674; ({ const Value t153286[] = {listed({element(l_68680, 0.0)}), w_68678, Value(Jmax(1.6, ({ double t153287 = (0.2 + (0.16 * num(f11313(6.0, i_68670, e_68673)))); (t153287 * num(get(P14_68674, NM(361), SITE(103233)))); })))}; invoke(t153285, NM(372), SITE(103234), t153286, uint32_t(3)); }); });
(void)({ const Value t153288 = P14_68674; ({ const Value t153289[] = {({ const Value t153290 = l_68680; ({ const Value t153291[] = {Value(1.0)}; invoke(t153290, NM(358), SITE(103235), t153291, uint32_t(1)); }); }), w_68678, Value(Jmax(1.1, (0.15 * num(get(P14_68674, NM(361), SITE(103236))))))}; invoke(t153288, NM(372), SITE(103237), t153289, uint32_t(3)); }); });
if (less(f11313(7.0, i_68670, e_68673), Value(0.3), 0)) {
(void)({ const Value t153292 = P14_68674; ({ const Value t153293[] = {listed({listed({listed({Value((2.2 * d_68677)), Value(0.15)}), listed({Value((4.6 * d_68677)), Value(0.3)}), listed({Value((5.4 * d_68677)), Value(0.9)})})}), w_68678, Value(Jmax(1.2, (0.2 * num(get(P14_68674, NM(361), SITE(103238))))))}; invoke(t153292, NM(372), SITE(103239), t153293, uint32_t(3)); }); });
}
}
} }
if (less(({ const Value t153294 = T4_68671; ({ const Value t153295[] = {Value(3.0)}; invoke(t153294, NM(313), SITE(103240), t153295, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t153296[] = {K_68669, ({ const Value t153297[] = {K_68669, get(i_68670, NM(296), SITE(103241)), Value(0.0)}; call(G.day10_2613, undefined, t153297, uint32_t(3)); }), Value(function(w11314, "", 0, {K_68669, i_68670}, 2))}; call(G.show_2615, undefined, t153296, uint32_t(3)); });
}
return undefined;
}
// function 85417
Value w11352(const Call& c) { (void)c;   const Value K_68844 = c.fn->held_()[0]; const Value i_68845 = c.fn->held_()[1];  Value o_68870 = c[0]; Value z_68871 = c[1]; Value H5_68872 = c[2]; 
return ({ const Value t153844 = K_68844; ({ const Value t153845[] = {o_68870, z_68871, (less(z_68871, Value(52.0), 0) ? H5_68872 : Value(function(w11353, "", 0, {K_68844, i_68845}, 2)))}; invoke(t153844, NM(1450), SITE(103601), t153845, uint32_t(3)); }); });
}
// function 85634
Value w11384(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_68953 = c.fn->held_()[0];   
(void)f3487(S37_68953, 0.0, 2.22, 3.8, 6.0, G.KITENGE_2686, 0.86);
(void)f3487(S37_68953, 0.0, 1.28, 3.8, 7.0, ({ const Value t154064 = ({ const Value t154063 = G.KITENGE_2686; invoke(t154063, NM(358), SITE(103714), nullptr, uint32_t(0)); }); invoke(t154064, NM(160), SITE(103715), nullptr, uint32_t(0)); }), 0.8);
return undefined;
}
// function 85791
Value w11409(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_69034 = c.fn->held_()[0]; const Value P14_69035 = c.fn->held_()[1]; const Value mat5_69036 = c.fn->held_()[2];   
{ double e_69038 = 0.0;
for (; (e_69038 < 5.0); (e_69038 = (e_69038 + 1.0))) {
{
double x_69039 = ((-1.7) + (e_69038 * 0.82)); Value q2_69040 = ({ Value t154335 = listed({listed({Value(214.0), Value(96.0), Value(60.0)}), listed({Value(226.0), Value(180.0), Value(76.0)}), listed({Value(96.0), Value(130.0), Value(120.0)}), listed({Value(190.0), Value(120.0), Value(80.0)}), listed({Value(120.0), Value(70.0), Value(60.0)})}); element(t154335, Jmod(double(i32(num(({ double t154334 = e_69038; add(Value(t154334), get(S37_69034, NM(302), SITE(103887))); }))) & i32(7.0)), 5.0)); });
(void)({ const Value t154336 = P14_69035; ({ const Value t154337[] = {Value(x_69039), Value(1.68), Value(0.32), ({ const Value t154338[] = {listed({Value(222.0), Value(194.0), Value(142.0)})}; call(mat5_69036, undefined, t154338, uint32_t(1)); })}; invoke(t154336, NM(130), SITE(103888), t154337, uint32_t(4)); }); });
(void)({ const Value t154339 = P14_69035; ({ const Value t154340[] = {Value(x_69039), Value(1.68), Value(0.2), ({ const Value t154341[] = {q2_69040}; call(mat5_69036, undefined, t154341, uint32_t(1)); }), Value(false)}; invoke(t154339, NM(130), SITE(103889), t154340, uint32_t(5)); }); });
(void)({ const Value t154342 = P14_69035; ({ const Value t154343[] = {Value(x_69039), Value(1.68), Value(0.09), ({ const Value t154344[] = {listed({Value(222.0), Value(194.0), Value(142.0)})}; call(mat5_69036, undefined, t154344, uint32_t(1)); }), Value(false)}; invoke(t154342, NM(130), SITE(103890), t154343, uint32_t(5)); }); });
}
} }
(void)({ const Value t154345[] = {S37_69034, Value(0.0), Value(3.8), Value(0.7)}; call(G.board6_2678, undefined, t154345, uint32_t(4)); });
{ double e_69041 = 0.0;
for (; (e_69041 < 6.0); (e_69041 = (e_69041 + 1.0))) {
{
double x_69042 = ((-1.6) + (e_69041 * 0.62)); double k_69043 = Jmod(num(({ double t154347 = e_69041; add(Value(t154347), get(S37_69034, NM(302), SITE(103891))); })), 3.0);
if ((k_69043 == 0.0)) { (void)({ const Value t154348 = P14_69035; ({ const Value t154349[] = {listed({listed({Value((x_69042 - 0.14)), Value(0.7)}), listed({Value((x_69042 - 0.1)), Value(1.16)}), listed({Value((x_69042 + 0.1)), Value(1.16)}), listed({Value((x_69042 + 0.14)), Value(0.7)})}), ({ const Value t154350[] = {listed({Value(118.0), Value(74.0), Value(52.0)})}; call(mat5_69036, undefined, t154350, uint32_t(1)); })}; invoke(t154348, NM(129), SITE(103892), t154349, uint32_t(2)); }); });
 } else { if ((k_69043 == 1.0)) { (void)({ const Value t154351 = P14_69035; ({ const Value t154352[] = {listed({listed({listed({Value((x_69042 - 0.14)), Value(0.7)}), listed({Value((x_69042 - 0.12)), Value(0.94)}), listed({Value((x_69042 + 0.1)), Value(0.96)}), listed({Value((x_69042 + 0.1)), Value(0.7)})}), listed({listed({Value((x_69042 + 0.08)), Value(0.95)}), listed({Value((x_69042 + 0.16)), Value(1.24)})})}), ({ const Value t154353[] = {listed({Value(150.0), Value(98.0), Value(62.0)})}; call(mat5_69036, undefined, t154353, uint32_t(1)); }), Value(Jmax(1.6, (0.07 * num(get(S37_69034, NM(361), SITE(103893))))))}; invoke(t154351, NM(372), SITE(103894), t154352, uint32_t(3)); }); });
 } else { (void)f3485(S37_69034, x_69042, 0.7, 0.42, 0.32, listed({Value(206.0), Value(160.0), Value(90.0)}));
 }
 }
}
} }
(void)f3485(S37_69034, (-1.2), 0.0, 0.7, 0.5, listed({Value(196.0), Value(120.0), Value(74.0)}));
(void)f3485(S37_69034, 1.0, 0.0, 0.8, 0.46, undefined);
return undefined;
}
// caverock 86818
Value w11464(const Call& c) { Globals& G = *now_; (void)c;     Value K_69292 = c[0]; Value i_69293 = c[1]; Value T4_69294 = c[2]; 
const Value t155017 = T4_69294; needObject(t155017); Value r_69295 = get(t155017, NM(313), SITE(104267)); Value P14_69296 = ({ const Value t155018[] = {K_69292, T4_69294, Value((less(({ const Value t155019[] = {Value(1.0)}; call(r_69295, undefined, t155019, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(2.0)}; call(G.P0_2704, undefined, t155018, uint32_t(4)); }); const Value t155020 = K_69292; needObject(t155020); Value c2_69297 = get(t155020, NM(127), SITE(104268)); double W6_69298 = (17.0 + (5.0 * num(({ const Value t155021[] = {Value(2.0)}; call(r_69295, undefined, t155021, uint32_t(1)); })))); double H5_69299 = (20.0 + (9.0 * num(({ const Value t155022[] = {Value(3.0)}; call(r_69295, undefined, t155022, uint32_t(1)); })))); Value st4_69300 = ({ const Value t155023 = T4_69294; ({ const Value t155024[] = {listed({Value(176.0), Value(168.0), Value(148.0)})}; invoke(t155023, NM(366), SITE(104269), t155024, uint32_t(1)); }); }); Value dk_69301 = ({ const Value t155025 = T4_69294; ({ const Value t155026[] = {listed({Value(112.0), Value(108.0), Value(94.0)})}; invoke(t155025, NM(366), SITE(104270), t155026, uint32_t(1)); }); }); Value leaf4_69302 = ({ const Value t155027 = T4_69294; ({ const Value t155028[] = {listed({Value(72.0), Value(104.0), Value(56.0)})}; invoke(t155027, NM(366), SITE(104271), t155028, uint32_t(1)); }); }); Value leaf22_69303 = ({ const Value t155029 = T4_69294; ({ const Value t155030[] = {listed({Value(90.0), Value(122.0), Value(62.0)})}; invoke(t155029, NM(366), SITE(104272), t155030, uint32_t(1)); }); }); Value l_69304 = listed({listed({Value(((-W6_69298) - 2.0)), Value((-1.0))})});
{ double e_69308 = 0.0;
for (; (e_69308 <= 14.0); (e_69308 = (e_69308 + 1.0))) {
{
double u_69309 = (((e_69308 / 14.0) * 2.0) - 1.0); double h4_69310 = ((H5_69299 * Jpow(Jmax(0.0, (1.0 - Jpow(std::fabs(u_69309), 3.4))), 0.6)) * (1.0 + (0.14 * (num(({ const Value t155032[] = {Value((20.0 + e_69308))}; call(r_69295, undefined, t155032, uint32_t(1)); })) - 0.5))));
(void)({ const Value t155033 = l_69304; ({ const Value t155034[] = {listed({Value((u_69309 * W6_69298)), Value(Jmax(0.4, h4_69310))})}; invoke(t155033, NM(5), SITE(104273), t155034, uint32_t(1)); }); });
}
} }
(void)({ const Value t155035 = l_69304; ({ const Value t155036[] = {listed({Value((W6_69298 + 2.0)), Value((-1.0))})}; invoke(t155035, NM(5), SITE(104274), t155036, uint32_t(1)); }); });
(void)({ const Value t155037 = P14_69296; ({ const Value t155038[] = {l_69304, st4_69300}; invoke(t155037, NM(129), SITE(104275), t155038, uint32_t(2)); }); });
{ double e_69311 = 0.0;
for (; (e_69311 < 7.0); (e_69311 = (e_69311 + 1.0))) {
{
double a2_69312 = (((num(({ const Value t155040[] = {Value((40.0 + e_69311))}; call(r_69295, undefined, t155040, uint32_t(1)); })) - 0.5) * 1.6) * W6_69298); double b_69313 = (H5_69299 * (0.35 + (0.5 * num(({ const Value t155041[] = {Value((50.0 + e_69311))}; call(r_69295, undefined, t155041, uint32_t(1)); })))));
(void)({ const Value t155042 = P14_69296; ({ const Value t155043[] = {listed({listed({Value(a2_69312), Value(b_69313)}), listed({Value((a2_69312 + 1.4)), Value((b_69313 + 1.0))}), listed({Value((a2_69312 + 2.0)), Value((b_69313 - 3.0))}), listed({Value((a2_69312 + 1.2)), Value((b_69313 - 6.4))}), listed({Value((a2_69312 + 0.3)), Value((b_69313 - 4.0))})}), dk_69301, Value(false)}; invoke(t155042, NM(129), SITE(104276), t155043, uint32_t(3)); }); });
}
} }
(void)({ const Value t155044 = P14_69296; ({ const Value t155045[] = {({ const Value t155046 = global(NM(319), SITE(104277)); ({ const Value t155047[] = {made(SHAPE(14), {Value(12.0)}), Value(function(w11465, "", 2, {r_69295, Value(W6_69298), Value(H5_69299)}, 2))}; invoke(t155046, NM(320), SITE(104278), t155047, uint32_t(2)); }); }), ({ const Value t155048[] = {K_69292, Value(0.32)}; call(G.shade6_2705, undefined, t155048, uint32_t(2)); }), Value(0.9)}; invoke(t155044, NM(372), SITE(104279), t155045, uint32_t(3)); }); });
{ double e_69318 = 0.0;
for (; (e_69318 < 11.0); (e_69318 = (e_69318 + 1.0))) {
{
double u_69319 = (((e_69318 / 10.0) * 2.0) - 1.0); double h4_69320 = (H5_69299 * Jpow(Jmax(0.0, (1.0 - Jpow(std::fabs(u_69319), 3.4))), 0.6));
(void)({ const Value t155050 = P14_69296; ({ const Value t155051[] = {({ const Value t155052[] = {({ Value t155053 = get(i_69293, NM(296), SITE(104280)); add(t155053, Value(e_69318)); }), Value((u_69319 * W6_69298)), Value(Jmax(1.4, (h4_69320 + 0.5))), Value((2.4 + (1.8 * num(({ const Value t155054[] = {Value((100.0 + e_69318))}; call(r_69295, undefined, t155054, uint32_t(1)); }))))), Value((1.4 + (1.1 * num(({ const Value t155055[] = {Value((112.0 + e_69318))}; call(r_69295, undefined, t155055, uint32_t(1)); }))))), Value(13.0), Value(0.3)}; call(G.blob_1580, undefined, t155052, uint32_t(7)); }), (truthy(double(i32(e_69318) & i32(1.0))) ? leaf4_69302 : leaf22_69303)}; invoke(t155050, NM(129), SITE(104281), t155051, uint32_t(2)); }); });
}
} }
double cy_69305 = 5.4;
(void)({ const Value t155056 = P14_69296; ({ const Value t155057[] = {listed({listed({Value((-4.4)), Value(cy_69305)}), listed({Value((-5.0)), Value((cy_69305 + 4.6)), Value((-1.6)), Value((cy_69305 + 6.0))}), listed({Value(1.4), Value((cy_69305 + 6.8)), Value(3.6), Value((cy_69305 + 4.0))}), listed({Value(4.6), Value((cy_69305 + 2.0)), Value(3.8), Value(cy_69305)})}), ({ const Value t155058 = K_69292; ({ const Value t155059[] = {({ const Value t155060 = K_69292; ({ const Value t155061[] = {G.BLACK16_2702, get(get(K_69292, NM(97), SITE(104282)), NM(287), SITE(104283)), Value(0.4)}; invoke(t155060, NM(360), SITE(104284), t155061, uint32_t(3)); }); }), Value(0.92)}; invoke(t155058, NM(359), SITE(104285), t155059, uint32_t(2)); }); })}; invoke(t155056, NM(596), SITE(104286), t155057, uint32_t(2)); }); });
{ double e_69321 = 0.0;
for (; (e_69321 < 5.0); (e_69321 = (e_69321 + 1.0))) {
(void)({ const Value t155063 = P14_69296; ({ const Value t155064[] = {listed({listed({Value(((-3.0) + (e_69321 * 1.4))), Value(((cy_69305 + 5.6) - (0.3 * std::fabs((e_69321 - 2.0)))))}), listed({Value(((-2.7) + (e_69321 * 1.4))), add(Value((cy_69305 + 3.8)), ({ const Value t155065[] = {Value((130.0 + e_69321))}; call(r_69295, undefined, t155065, uint32_t(1)); }))}), listed({Value(((-2.4) + (e_69321 * 1.4))), Value(((cy_69305 + 5.6) - (0.3 * std::fabs((e_69321 - 2.0)))))})}), st4_69300, Value(false)}; invoke(t155063, NM(129), SITE(104287), t155064, uint32_t(3)); }); });
} }
Value gold_69306 = ({ const Value t155066 = T4_69294; ({ const Value t155067[] = {listed({Value(226.0), Value(182.0), Value(84.0)})}; invoke(t155066, NM(366), SITE(104288), t155067, uint32_t(1)); }); });
(void)({ const Value t155068 = P14_69296; ({ const Value t155069[] = {listed({listed({Value((-1.4)), Value(cy_69305)}), listed({Value((-1.5)), Value((cy_69305 + 0.6)), Value((-0.6)), Value((cy_69305 + 0.7))}), listed({Value((-0.8)), Value((cy_69305 + 1.7)), Value((-0.3)), Value((cy_69305 + 1.9))}), listed({Value((-0.4)), Value((cy_69305 + 2.5)), Value(0.0), Value((cy_69305 + 2.8))}), listed({Value(0.4), Value((cy_69305 + 2.5)), Value(0.3), Value((cy_69305 + 1.9))}), listed({Value(0.8), Value((cy_69305 + 1.7)), Value(0.6), Value((cy_69305 + 0.7))}), listed({Value(1.5), Value((cy_69305 + 0.6)), Value(1.4), Value(cy_69305)})}), gold_69306}; invoke(t155068, NM(596), SITE(104289), t155069, uint32_t(2)); }); });
if (less(get(get(K_69292, NM(97), SITE(104290)), NM(79), SITE(104291)), Value(0.01), 1)) {
{
(void)({ const Value t155070[] = {K_69292, ({ const Value t155071 = P14_69296; ({ const Value t155072[] = {Value(0.0)}; invoke(t155071, NM(300), SITE(104292), t155072, uint32_t(1)); }); }), ({ const Value t155073 = P14_69296; ({ const Value t155074[] = {Value((cy_69305 + 1.6))}; invoke(t155073, NM(367), SITE(104293), t155074, uint32_t(1)); }); }), Value((5.0 * num(get(T4_69294, NM(361), SITE(104294))))), listed({Value(255.0), Value(196.0), Value(110.0)}), Value((0.6 * num(get(get(K_69292, NM(97), SITE(104295)), NM(79), SITE(104296)))))}; call(G.glow_1567, undefined, t155070, uint32_t(6)); });
(void)({ const Value t155075[] = {K_69292, P14_69296, listed({listed({Value((-3.0)), Value((cy_69305 + 0.5))}), listed({Value(3.0), Value((cy_69305 + 0.5))})}), G.WARM16_2701, Value(1.0), Value(1.2)}; call(G.lampRow_1616, undefined, t155075, uint32_t(6)); });
}
}
(void)({ const Value t155076 = P14_69296; ({ const Value t155077[] = {listed({listed({Value(3.6), Value((cy_69305 + 0.1))}), listed({Value((-4.6)), Value((cy_69305 + 0.1))}), listed({Value((-12.6)), Value((-1.0))}), listed({Value((-9.4)), Value((-1.0))})}), ({ const Value t155078 = T4_69294; ({ const Value t155079[] = {listed({Value(206.0), Value(200.0), Value(182.0)})}; invoke(t155078, NM(366), SITE(104297), t155079, uint32_t(1)); }); })}; invoke(t155076, NM(129), SITE(104298), t155077, uint32_t(2)); }); });
(void)({ const Value t155080 = P14_69296; ({ const Value t155081[] = {({ Arr* t155082 = array(2); t155082->push(listed({listed({Value((-4.6)), Value((cy_69305 + 1.0))}), listed({Value((-12.4)), Value(0.2)})})); spread(t155082, ({ const Value t155083 = global(NM(319), SITE(104299)); ({ const Value t155084[] = {made(SHAPE(14), {Value(7.0)}), Value(function(w11466, "", 2, {Value(cy_69305)}, 2))}; invoke(t155083, NM(320), SITE(104300), t155084, uint32_t(2)); }); })); Value{t155082}; }), ({ const Value t155085 = T4_69294; ({ const Value t155086[] = {listed({Value(196.0), Value(84.0), Value(62.0)})}; invoke(t155085, NM(366), SITE(104301), t155086, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * num(get(T4_69294, NM(361), SITE(104302))))))}; invoke(t155080, NM(372), SITE(104303), t155081, uint32_t(3)); }); });
Value f3_69307 = Value(array());
{ double e_69324 = 0.0;
for (; (e_69324 <= 8.0); (e_69324 = (e_69324 + 1.0))) {
(void)({ const Value t155088 = f3_69307; ({ const Value t155089[] = {listed({Value((4.0 + (e_69324 * 1.1))), Value(({ double t155090 = ((cy_69305 + 4.0) - (e_69324 * 0.55)); (t155090 - (0.7 * std::sin(((e_69324 / 8.0) * M_PI)))); }))})}; invoke(t155088, NM(5), SITE(104304), t155089, uint32_t(1)); }); });
} }
(void)({ const Value t155091 = P14_69296; ({ const Value t155092[] = {listed({f3_69307}), get(T4_69294, NM(92), SITE(104305)), Value(0.7)}; invoke(t155091, NM(372), SITE(104306), t155092, uint32_t(3)); }); });
(void)({ const Value t155093 = f3_69307; ({ const Value t155094[] = {Value(function(w11467, "", 2, {P14_69296, K_69292, T4_69294}, 2))}; invoke(t155093, NM(12), SITE(104307), t155094, uint32_t(1)); }); });
if ((less(get(T4_69294, NM(361), SITE(104308)), Value(3.0), 1) && less(get(get(K_69292, NM(97), SITE(104309)), NM(79), SITE(104310)), Value(0.7), 0))) {
{
(void)({ const Value t155095 = K_69292; ({ const Value t155096[] = {Value(({ Value t155097 = get(i_69293, NM(283), SITE(104311)); (num(t155097) - (num(get(P14_69296, NM(121), SITE(104312))) * 13.5)); })), Value((num(get(i_69293, NM(298), SITE(104313))) - 1.6)), ({ Obj* t155098 = object(3); copyInto(t155098, ({ const Value t155099 = K_69292; ({ const Value t155100[] = {get(i_69293, NM(296), SITE(104314))}; invoke(t155099, NM(466), SITE(104315), t155100, uint32_t(1)); }); })); t155098->put(NM(121), get(P14_69296, NM(121), SITE(104316))); t155098->put(NM(10), TX(639)); Value{t155098}; })}; invoke(t155095, NM(312), SITE(104317), t155096, uint32_t(3)); }); });
(void)({ const Value t155101 = K_69292; ({ const Value t155102[] = {Value(({ Value t155103 = get(i_69293, NM(283), SITE(104318)); (num(t155103) - (num(get(P14_69296, NM(121), SITE(104319))) * 14.6)); })), Value((num(get(i_69293, NM(298), SITE(104320))) - 1.6)), ({ Obj* t155104 = object(3); copyInto(t155104, ({ const Value t155105 = K_69292; ({ const Value t155106[] = {add(get(i_69293, NM(296), SITE(104321)), Value(3.0))}; invoke(t155105, NM(466), SITE(104322), t155106, uint32_t(1)); }); })); t155104->put(NM(121), get(P14_69296, NM(121), SITE(104323))); t155104->put(NM(88), Value(0.64)); Value{t155104}; })}; invoke(t155101, NM(312), SITE(104324), t155102, uint32_t(3)); }); });
}
}
(void)({ c2_69297; undefined; });
return undefined;
}
// flowerbeds 87131
Value w11495(const Call& c) { Globals& G = *now_; (void)c;     Value K_69532 = c[0]; Value i_69533 = c[1]; Value T4_69534 = c[2]; 
const Value t155823 = T4_69534; needObject(t155823); Value r_69535 = get(t155823, NM(313), SITE(104708)); const Value t155824 = K_69532; needObject(t155824); Value c2_69536 = get(t155824, NM(127), SITE(104709)); Value L2_69537 = get(t155824, NM(97), SITE(104710));
{ double j_69538 = 7.0;
for (; (j_69538 >= 0.0); (j_69538 = (j_69538 - 1.0))) {
{
Value z_69539 = ({ Value t155826 = get(i_69533, NM(298), SITE(104711)); add(t155826, Value((j_69538 * 3.4))); }); double m3_69540 = ({ Value t155827 = get(K_69532, NM(101), SITE(104712)); (num(t155827) / num(add(z_69539, get(K_69532, NM(409), SITE(104713))))); }); Value y_69541 = add(({ const Value t155828 = K_69532; ({ const Value t155829[] = {({ Value t155832 = ({ const Value t155830 = get(K_69532, NM(287), SITE(104714)); ({ const Value t155831[] = {get(i_69533, NM(283), SITE(104715)), get(i_69533, NM(298), SITE(104716))}; invoke(t155830, NM(6), SITE(104717), t155831, uint32_t(2)); }); }); add(t155832, Value((j_69538 * 0.8))); }), z_69539}; invoke(t155828, NM(420), SITE(104718), t155829, uint32_t(2)); }); }), Value(1.0)); Value x02_69542 = ({ const Value t155833 = K_69532; ({ const Value t155834[] = {Value(({ double t155836 = (num(get(i_69533, NM(283), SITE(104719))) - 30.0); (t155836 + (3.0 * num(({ const Value t155835[] = {Value(j_69538)}; call(r_69535, undefined, t155835, uint32_t(1)); })))); })), z_69539}; invoke(t155833, NM(419), SITE(104720), t155834, uint32_t(2)); }); }); Value x12_69543 = ({ const Value t155837 = K_69532; ({ const Value t155838[] = {Value(({ Value t155840 = add(get(i_69533, NM(283), SITE(104721)), Value(30.0)); (num(t155840) - (3.0 * num(({ const Value t155839[] = {Value((j_69538 + 9.0))}; call(r_69535, undefined, t155839, uint32_t(1)); })))); })), z_69539}; invoke(t155837, NM(419), SITE(104722), t155838, uint32_t(2)); }); }); double h4_69544 = (1.0 * m3_69540); Value q2_69545 = ({ Value t155842 = listed({listed({Value(204.0), Value(70.0), Value(92.0)}), listed({Value(232.0), Value(190.0), Value(80.0)}), listed({Value(222.0), Value(220.0), Value(210.0)}), listed({Value(150.0), Value(96.0), Value(170.0)}), listed({Value(226.0), Value(128.0), Value(76.0)})}); element(t155842, Jmod(num(({ double t155841 = j_69538; add(Value(t155841), get(i_69533, NM(296), SITE(104723))); })), 5.0)); });
(void)({ const Value t155845 = ({ const Value t155843 = T4_69534; ({ const Value t155844[] = {listed({Value(78.0), Value(116.0), Value(56.0)})}; invoke(t155843, NM(366), SITE(104724), t155844, uint32_t(1)); }); }); set(c2_69536, NM(49), t155845, SITE(104725)); t155845; });
(void)({ const Value t155846 = c2_69536; ({ const Value t155847[] = {x02_69542, Value((num(y_69541) - (h4_69544 * 0.8))), Value((num(x12_69543) - num(x02_69542))), Value((h4_69544 * 0.9))}; invoke(t155846, NM(73), SITE(104726), t155847, uint32_t(4)); }); });
(void)({ const Value t155848 = c2_69536; invoke(t155848, NM(148), SITE(104727), nullptr, uint32_t(0)); });
{ double e_69546 = 0.0;
for (; (e_69546 < 46.0); (e_69546 = (e_69546 + 1.0))) {
{
Value x_69547 = ({ const Value t155850[] = {x02_69542, x12_69543, Value((({ double t155852 = e_69546; (t155852 + (0.3 * num(({ const Value t155851[] = {Value(j_69538), Value(e_69546)}; call(G.hash_28, undefined, t155851, uint32_t(2)); })))); }) / 46.0))}; call(G.mix_25, undefined, t155850, uint32_t(3)); });
(void)({ const Value t155853 = c2_69536; ({ const Value t155854[] = {add(x_69547, Value((0.5 * m3_69540))), Value((num(y_69541) - (h4_69544 * 0.85)))}; invoke(t155853, NM(149), SITE(104728), t155854, uint32_t(2)); }); });
(void)({ const Value t155855 = c2_69536; ({ const Value t155856[] = {x_69547, Value((num(y_69541) - (h4_69544 * 0.85))), Value((0.5 * m3_69540)), Value((0.22 * m3_69540)), Value(0.0), Value(0.0), Value(G.TAU50_2699)}; invoke(t155855, NM(170), SITE(104729), t155856, uint32_t(7)); }); });
}
} }
(void)({ const Value t155863 = ({ const Value t155857 = K_69532; ({ const Value t155858[] = {({ const Value t155859 = K_69532; ({ const Value t155860[] = {({ const Value t155861 = L2_69537; ({ const Value t155862[] = {q2_69545}; invoke(t155861, NM(393), SITE(104730), t155862, uint32_t(1)); }); }), get(L2_69537, NM(287), SITE(104731)), Value((0.2 + (0.3 * (1.0 - num(get(L2_69537, NM(389), SITE(104732)))))))}; invoke(t155859, NM(360), SITE(104733), t155860, uint32_t(3)); }); })}; invoke(t155857, NM(359), SITE(104734), t155858, uint32_t(1)); }); }); set(c2_69536, NM(49), t155863, SITE(104735)); t155863; });
(void)({ const Value t155864 = c2_69536; invoke(t155864, NM(74), SITE(104736), nullptr, uint32_t(0)); });
}
} }
if (less(get(L2_69537, NM(79), SITE(104737)), Value(0.6), 0)) {
{ double e_69548 = 0.0;
for (; (e_69548 < 3.0); (e_69548 = (e_69548 + 1.0))) {
(void)({ const Value t155866[] = {K_69532, Value(({ double t155867 = (num(get(i_69533, NM(283), SITE(104738))) - 14.0); (t155867 + (e_69548 * 13.0)); })), Value((num(get(i_69533, NM(298), SITE(104739))) - 0.8)), ({ Value t155868 = get(i_69533, NM(296), SITE(104740)); add(t155868, Value(e_69548)); }), made(SHAPE(7), {((e_69548 == 1.0) ? TX(208) : TX(640)), Value((truthy(double(i32(e_69548) & i32(1.0))) ? (-1.0) : 1.0))})}; call(G.farmer_1609, undefined, t155866, uint32_t(5)); });
} }
}
return undefined;
}
// function 87862
Value w11555(const Call& c) { Globals& G = *now_; (void)c;   const Value K_70048 = c.fn->held_()[0]; const Value P14_70049 = c.fn->held_()[1];  const Value t157292 = listOf(c[0]); Value x_70052 = element(t157292, 0.0); Value y_70053 = element(t157292, 1.0); 
return listed({Value(({ double t157294 = (num(x_70052) * (-num(({ const Value t157293[] = {K_70048}; call(G.sunSide_1570, undefined, t157293, uint32_t(1)); })))); (t157294 * num(get(P14_70049, NM(121), SITE(105658)))); })), y_70053});
}
// function 90754
Value w11771(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_71113 = c.fn->held_()[0]; const Value P14_71114 = c.fn->held_()[1]; const Value mat5_71115 = c.fn->held_()[2]; const Value r_71116 = c.fn->held_()[3];   
{ double e_71117 = 0.0;
for (; (e_71117 < 7.0); (e_71117 = (e_71117 + 1.0))) {
{
double x_71118 = ((-1.8) + (e_71117 * 0.6)); double h4_71119 = (0.34 + (0.3 * double(i32(e_71117) & i32(1.0)))); Value q2_71120 = ({ Value t160080 = listed({listed({Value(230.0), Value(170.0), Value(52.0)}), listed({Value(222.0), Value(118.0), Value(156.0)}), listed({Value(240.0), Value(234.0), Value(214.0)}), listed({Value(196.0), Value(62.0), Value(74.0)}), listed({Value(206.0), Value(140.0), Value(200.0)})}); element(t160080, Jmod(double(i32(num(({ double t160079 = e_71117; add(Value(t160079), get(S37_71113, NM(302), SITE(107235))); }))) & i32(31.0)), 5.0)); });
(void)({ const Value t160081 = P14_71114; ({ const Value t160082[] = {listed({listed({Value((x_71118 - 0.17)), Value((h4_71119 - 0.34))}), listed({Value((x_71118 - 0.22)), Value(h4_71119)}), listed({Value((x_71118 + 0.22)), Value(h4_71119)}), listed({Value((x_71118 + 0.17)), Value((h4_71119 - 0.34))})}), ({ const Value t160083[] = {({ Value t160085 = G.PLASTIC_2672; element(t160085, Jmod(double(i32(num(({ double t160084 = e_71117; add(Value(t160084), get(S37_71113, NM(302), SITE(107236))); }))) & i32(31.0)), 6.0)); })}; call(mat5_71115, undefined, t160083, uint32_t(1)); })}; invoke(t160081, NM(129), SITE(107237), t160082, uint32_t(2)); }); });
(void)({ const Value t160086 = P14_71114; ({ const Value t160087[] = {({ const Value t160088[] = {Value(({ double t160089 = (e_71117 * 3.0); (t160089 + double(i32(num(get(S37_71113, NM(302), SITE(107238)))) & i32(255.0))); })), Value(x_71118), Value((h4_71119 + 0.22)), Value(0.27), Value(0.2), Value(9.0), Value(0.4)}; call(G.blob_1580, undefined, t160088, uint32_t(7)); }), ({ const Value t160090[] = {listed({Value(92.0), Value(128.0), Value(66.0)})}; call(mat5_71115, undefined, t160090, uint32_t(1)); }), Value(false)}; invoke(t160086, NM(129), SITE(107239), t160087, uint32_t(3)); }); });
{ double k_71121 = 0.0;
for (; (k_71121 < 6.0); (k_71121 = (k_71121 + 1.0))) {
(void)({ const Value t160092 = P14_71114; ({ const Value t160093[] = {Value(((x_71118 - 0.2) + (0.4 * num(({ const Value t160094[] = {Value(({ double t160095 = (20.0 + (e_71117 * 6.0)); (t160095 + k_71121); }))}; call(r_71116, undefined, t160094, uint32_t(1)); }))))), Value(((h4_71119 + 0.18) + (0.28 * num(({ const Value t160096[] = {Value(({ double t160097 = (21.0 + (e_71117 * 5.0)); (t160097 + k_71121); }))}; call(r_71116, undefined, t160096, uint32_t(1)); }))))), Value(0.085), ({ const Value t160098[] = {q2_71120}; call(mat5_71115, undefined, t160098, uint32_t(1)); }), Value(false)}; invoke(t160092, NM(130), SITE(107240), t160093, uint32_t(5)); }); });
} }
}
} }
return undefined;
}
// function 90769
Value w11773(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_71123 = c.fn->held_()[0]; const Value K_71125 = c.fn->held_()[1]; const Value S37_71122 = c.fn->held_()[2]; const Value cane2_71126 = c.fn->held_()[3]; const Value mat5_71124 = c.fn->held_()[4];   
{ double e_71127 = 0.0;
for (; (e_71127 < 3.0); (e_71127 = (e_71127 + 1.0))) {
{
double x_71128 = ((-1.7) + (e_71127 * 1.4));
(void)({ const Value t160110 = P14_71123; ({ const Value t160111[] = {listed({listed({Value((x_71128 - 0.6)), Value(0.0)}), listed({Value((x_71128 - 0.56)), Value(0.42)}), listed({Value((x_71128 - 0.28)), Value(0.72)}), listed({Value((x_71128 + 0.28)), Value(0.72)}), listed({Value((x_71128 + 0.56)), Value(0.42)}), listed({Value((x_71128 + 0.6)), Value(0.0)})}), ({ const Value t160112 = K_71125; ({ const Value t160113[] = {({ const Value t160114 = get(K_71125, NM(97), SITE(107247)); ({ const Value t160115[] = {listed({Value(120.0), Value(92.0), Value(66.0)})}; invoke(t160114, NM(393), SITE(107248), t160115, uint32_t(1)); }); }), Value(0.3)}; invoke(t160112, NM(359), SITE(107249), t160113, uint32_t(2)); }); })}; invoke(t160110, NM(129), SITE(107250), t160111, uint32_t(2)); }); });
(void)({ const Value t160116 = K_71125; ({ const Value t160117[] = {TX(1039), Value((num(add(get(S37_71122, NM(300), SITE(107251)), Value(x_71128))) - 0.1)), get(S37_71122, NM(298), SITE(107252)), made(SHAPE(1765), {Value((truthy(double(i32(e_71127) & i32(1.0))) ? 1.0 : (-1.0))), Value(0.0), Value(((std::sin(({ double t160118 = (num(get(K_71125, NM(90), SITE(107253))) * 1.6); (t160118 + (e_71127 * 2.0)); })) > 0.3) ? 1.0 : 0.0)), ({ Value t160120 = listed({TX(7433), TX(166), TX(7547)}); element(t160120, Jmod(num(({ double t160119 = e_71127; add(Value(t160119), get(S37_71122, NM(302), SITE(107254))); })), 3.0)); })})}; invoke(t160116, NM(923), SITE(107255), t160117, uint32_t(4)); }); });
(void)({ const Value t160121 = P14_71123; ({ const Value t160122[] = {({ const Value t160125 = ({ const Value t160123 = global(NM(319), SITE(107256)); ({ const Value t160124[] = {made(SHAPE(14), {Value(6.0)}), Value(function(w11774, "", 2, {Value(x_71128)}, 2))}; invoke(t160123, NM(320), SITE(107257), t160124, uint32_t(2)); }); }); ({ const Value t160126[] = {listed({listed({listed({Value((x_71128 - 0.58)), Value(0.3)}), listed({Value((x_71128 + 0.58)), Value(0.3)})})})}; invoke(t160125, NM(503), SITE(107258), t160126, uint32_t(1)); }); }), cane2_71126, Value(1.0)}; invoke(t160121, NM(372), SITE(107259), t160122, uint32_t(3)); }); });
}
} }
(void)({ const Value t160127 = P14_71123; ({ const Value t160128[] = {Value(2.1), Value(0.0), Value(0.34), Value(0.1), ({ const Value t160129[] = {listed({Value(72.0), Value(130.0), Value(178.0)})}; call(mat5_71124, undefined, t160129, uint32_t(1)); })}; invoke(t160127, NM(259), SITE(107260), t160128, uint32_t(5)); }); });
(void)({ const Value t160130[] = {K_71125, add(get(S37_71122, NM(300), SITE(107261)), Value(2.7)), add(get(S37_71122, NM(298), SITE(107262)), Value(0.2)), Value(double(i32(num(get(S37_71122, NM(302), SITE(107263)))) & i32(4095.0))), made(SHAPE(1209), {Value((-1.0)), TX(877)})}; call(G.farmer_1609, undefined, t160130, uint32_t(5)); });
return undefined;
}
// cruiser 92575
Value w11911(const Call& c) { Globals& G = *now_; (void)c;     Value K_71645 = c[0]; Value i_71646 = c[1]; Value T4_71647 = c[2]; 
const Value t161122 = T4_71647; needObject(t161122); Value r_71648 = get(t161122, NM(313), SITE(107799)); const Value t161126 = listOf(({ const Value t161123[] = {({ Value t161125 = get(K_71645, NM(90), SITE(107800)); add(t161125, Value((num(({ const Value t161124[] = {Value(2.0)}; call(r_71648, undefined, t161124, uint32_t(1)); })) * 1200.0))); }), Value(7.0), Value(1400.0), Value(300.0)}; call(G.lap_1551, undefined, t161123, uint32_t(4)); })); Value u_71649 = element(t161126, 0.0); Value off3_71650 = element(t161126, 1.0); Value h4_71651 = element(t161126, 2.0); Value z_71652 = add(get(i_71646, NM(298), SITE(107801)), off3_71650); double m3_71653 = Jmax(({ Value t161127 = get(K_71645, NM(101), SITE(107802)); (num(t161127) / num(add(z_71652, get(K_71645, NM(409), SITE(107803))))); }), 0.05); Value P14_71654 = ({ const Value t161128[] = {K_71645, ({ const Value t161129 = K_71645; ({ const Value t161130[] = {add(get(i_71646, NM(283), SITE(107804)), u_71649), z_71652}; invoke(t161129, NM(419), SITE(107805), t161130, uint32_t(2)); }); }), add(({ const Value t161131 = K_71645; ({ const Value t161132[] = {Value(0.0), z_71652}; invoke(t161131, NM(420), SITE(107806), t161132, uint32_t(2)); }); }), Value(0.5)), Value((m3_71653 * 1.25)), get(T4_71647, NM(92), SITE(107807)), ({ const Value t161133[] = {h4_71651, Value(0.14)}; call(G.broad_1552, undefined, t161133, uint32_t(2)); })}; call(G.pen3_1566, undefined, t161128, uint32_t(6)); }); const Value t161134 = K_71645; needObject(t161134); Value c2_71655 = get(t161134, NM(127), SITE(107808)); Value q2_71656 = ({ const Value t161135 = T4_71647; ({ const Value t161136[] = {listed({Value(236.0), Value(238.0), Value(236.0)})}; invoke(t161135, NM(366), SITE(107809), t161136, uint32_t(1)); }); });
if ((({ double t161142 = ({ Value t161141 = ({ const Value t161137 = P14_71654; ({ const Value t161138[] = {Value(170.0)}; invoke(t161137, NM(300), SITE(107810), t161138, uint32_t(1)); }); }); Jmax(num(t161141), num(({ const Value t161139 = P14_71654; ({ const Value t161140[] = {Value((-170.0))}; invoke(t161139, NM(300), SITE(107811), t161140, uint32_t(1)); }); }))); }); less(Value(t161142), get(get(K_71645, NM(259), SITE(107812)), NM(0), SITE(107813)), 0); }) || ({ double t161148 = ({ Value t161147 = ({ const Value t161143 = P14_71654; ({ const Value t161144[] = {Value(170.0)}; invoke(t161143, NM(300), SITE(107814), t161144, uint32_t(1)); }); }); Jmin(num(t161147), num(({ const Value t161145 = P14_71654; ({ const Value t161146[] = {Value((-170.0))}; invoke(t161145, NM(300), SITE(107815), t161146, uint32_t(1)); }); }))); }); less(Value(t161148), get(K_71645, NM(422), SITE(107816)), 1); }))) {
return undefined;
}
(void)({ const double t161149 = 0.8; set(c2_71655, NM(147), Value(t161149), SITE(107817)); t161149; });
(void)({ const Value t161150 = P14_71654; ({ const Value t161151[] = {listed({listed({Value((-150.0)), Value(0.0)}), listed({Value((-152.0)), Value(14.0)}), listed({Value(120.0), Value(14.0)}), listed({Value(168.0), Value(17.0)}), listed({Value(146.0), Value(0.0)})}), q2_71656}; invoke(t161150, NM(596), SITE(107818), t161151, uint32_t(2)); }); });
(void)({ const Value t161152 = P14_71654; ({ const Value t161153[] = {listed({listed({Value((-146.0)), Value(14.0)}), listed({Value((-140.0)), Value(40.0)}), listed({Value(60.0), Value(40.0)}), listed({Value(84.0), Value(32.0)}), listed({Value(96.0), Value(32.0)}), listed({Value(108.0), Value(22.0)}), listed({Value(124.0), Value(14.0)})}), q2_71656}; invoke(t161152, NM(129), SITE(107819), t161153, uint32_t(2)); }); });
(void)({ const Value t161154 = P14_71654; ({ const Value t161155[] = {Value((-120.0)), Value(40.0), Value(130.0), Value(6.0), q2_71656}; invoke(t161154, NM(259), SITE(107820), t161155, uint32_t(5)); }); });
(void)({ const Value t161156 = P14_71654; ({ const Value t161157[] = {listed({listed({Value((-70.0)), Value(46.0)}), listed({Value((-64.0)), Value(60.0)}), listed({Value((-44.0)), Value(60.0)}), listed({Value((-40.0)), Value(46.0)})}), ({ const Value t161158 = T4_71647; ({ const Value t161159[] = {listed({Value(196.0), Value(74.0), Value(66.0)})}; invoke(t161158, NM(366), SITE(107821), t161159, uint32_t(1)); }); })}; invoke(t161156, NM(129), SITE(107822), t161157, uint32_t(2)); }); });
(void)({ const Value t161160 = P14_71654; ({ const Value t161161[] = {Value(20.0), Value(46.0), Value(14.0), Value(4.0), q2_71656}; invoke(t161160, NM(259), SITE(107823), t161161, uint32_t(5)); }); });
(void)({ const Value t161162 = P14_71654; ({ const Value t161163[] = {({ const Value t161164 = listed({Value(18.0), Value(23.0), Value(28.0), Value(33.0)}); ({ const Value t161165[] = {Value(function(w11912, "", 1, {}, 2))}; invoke(t161164, NM(41), SITE(107824), t161165, uint32_t(1)); }); }), ({ const Value t161166 = K_71645; ({ const Value t161167[] = {get(K_71645, NM(92), SITE(107825)), Value(0.45)}; invoke(t161166, NM(359), SITE(107826), t161167, uint32_t(2)); }); }), Value(0.7)}; invoke(t161162, NM(372), SITE(107827), t161163, uint32_t(3)); }); });
(void)({ const Value t161168 = P14_71654; ({ const Value t161169[] = {Value((-148.0)), Value(3.0), Value(270.0), Value(1.6), ({ const Value t161170 = T4_71647; ({ const Value t161171[] = {listed({Value(58.0), Value(108.0), Value(146.0)})}; invoke(t161170, NM(366), SITE(107828), t161171, uint32_t(1)); }); }), Value(false)}; invoke(t161168, NM(259), SITE(107829), t161169, uint32_t(6)); }); });
if (less(get(get(K_71645, NM(97), SITE(107830)), NM(79), SITE(107831)), Value(0.01), 1)) {
{ double y_71658 = 0.0;
for (; (y_71658 < 6.0); (y_71658 = (y_71658 + 1.0))) {
{ double x_71659 = 0.0;
for (; (x_71659 < 34.0); (x_71659 = (x_71659 + 1.0))) {
{
double on13_71660 = ({ Value t161178 = ({ const Value t161174 = get(K_71645, NM(97), SITE(107832)); ({ const Value t161175[] = {({ const Value t161176[] = {get(i_71646, NM(296), SITE(107833)), Value(x_71659), Value(y_71658)}; call(G.hash_28, undefined, t161176, uint32_t(3)); }), Value(0.05), Value(0.5), Value(0.1)}; invoke(t161174, NM(84), SITE(107834), t161175, uint32_t(4)); }); }); (num(t161178) * (less(({ const Value t161177[] = {Value(x_71659), Value(y_71658), get(i_71646, NM(296), SITE(107835))}; call(G.hash_28, undefined, t161177, uint32_t(3)); }), Value(0.8), 0) ? 1.0 : 0.0)); });
if ((on13_71660 > 0.02)) {
{
(void)({ const Value t161181 = ({ const Value t161179 = K_71645; ({ const Value t161180[] = {G.WARM18_2861, Value((0.9 * on13_71660))}; invoke(t161179, NM(359), SITE(107836), t161180, uint32_t(2)); }); }); set(c2_71655, NM(49), t161181, SITE(107837)); t161181; });
(void)({ const Value t161182 = c2_71655; ({ const Value t161183[] = {({ const Value t161184 = P14_71654; ({ const Value t161185[] = {Value(((-136.0) + (x_71659 * 6.6)))}; invoke(t161184, NM(300), SITE(107838), t161185, uint32_t(1)); }); }), ({ const Value t161186 = P14_71654; ({ const Value t161187[] = {Value((17.0 + (y_71658 * 4.6)))}; invoke(t161186, NM(367), SITE(107839), t161187, uint32_t(1)); }); }), Value(1.1), Value(1.0)}; invoke(t161182, NM(73), SITE(107840), t161183, uint32_t(4)); }); });
}
}
}
} }
} }
}
if (less(get(get(K_71645, NM(97), SITE(107841)), NM(79), SITE(107842)), Value(0.2), 1)) {
(void)({ const Value t161188[] = {K_71645, ({ const Value t161189 = P14_71654; ({ const Value t161190[] = {Value(0.0)}; invoke(t161189, NM(300), SITE(107843), t161190, uint32_t(1)); }); }), ({ const Value t161191 = P14_71654; ({ const Value t161192[] = {Value(24.0)}; invoke(t161191, NM(367), SITE(107844), t161192, uint32_t(1)); }); }), Value((150.0 * m3_71653)), G.WARM18_2861, Value((0.22 * num(get(get(K_71645, NM(97), SITE(107845)), NM(79), SITE(107846)))))}; call(G.glow_1567, undefined, t161188, uint32_t(6)); });
}
(void)({ const double t161193 = 1.0; set(c2_71655, NM(72), Value(t161193), SITE(107847)); t161193; });
return undefined;
}
// function 93311
Value w11969(const Call& c) { (void)c;     Value x_72176 = c[0]; 
return listed({listed({x_72176, Value(0.4)}), listed({x_72176, Value(6.9)})});
}
// dolphins 93513
Value w11987(const Call& c) { Globals& G = *now_; (void)c;     Value K_72307 = c[0]; Value q2_72308 = c[1]; Value T4_72309 = c[2]; 
{ double j_72310 = 0.0;
for (; (j_72310 < 4.0); (j_72310 = (j_72310 + 1.0))) {
{
Value t0_72311 = ({ Value t163369 = ({ double t163368 = (num(get(K_72307, NM(90), SITE(109128))) * 0.3); add(Value(t163368), ({ const Value t163366 = T4_72309; ({ const Value t163367[] = {Value(j_72310)}; invoke(t163366, NM(313), SITE(109129), t163367, uint32_t(1)); }); })); }); add(t163369, Value((j_72310 * 0.11))); }); double t_72312 = Jmod(num(t0_72311), 1.0); Value X_72313 = ({ Value t163372 = ({ Value t163371 = get(q2_72308, NM(283), SITE(109130)); add(t163371, element(({ const Value t163370[] = {Value((std::floor(num(t0_72311)) * 10.0)), Value(1.0), Value(30.0)}; call(G.turn2_2904, undefined, t163370, uint32_t(3)); }), 0.0)); }); add(t163372, Value((j_72310 * 4.0))); }); Value z_72314 = ({ Value t163373 = get(q2_72308, NM(298), SITE(109131)); add(t163373, Value((j_72310 * 3.0))); }); double m3_72315 = ({ Value t163374 = get(K_72307, NM(101), SITE(109132)); (num(t163374) / num(add(z_72314, get(K_72307, NM(409), SITE(109133))))); }); double u_72316 = (t_72312 / 0.34);
if ((u_72316 > 1.0)) {
{
continue;
}
}
double h4_72317 = ((std::sin((M_PI * u_72316)) * 1.5) - 0.4); double a2_72318 = (std::cos((M_PI * u_72316)) * 0.7); const Value t163375 = K_72307; needObject(t163375); Value c2_72319 = get(t163375, NM(127), SITE(109134));
Value x_72320 = ({ const Value t163376 = K_72307; ({ const Value t163377[] = {add(X_72313, Value((u_72316 * 4.0))), z_72314}; invoke(t163376, NM(419), SITE(109135), t163377, uint32_t(2)); }); }); Value y02_72321 = ({ const Value t163378 = K_72307; ({ const Value t163379[] = {Value(0.0), z_72314}; invoke(t163378, NM(420), SITE(109136), t163379, uint32_t(2)); }); });
(void)({ const Value t163380 = c2_72319; invoke(t163380, NM(54), SITE(109137), nullptr, uint32_t(0)); });
(void)({ const Value t163381 = c2_72319; invoke(t163381, NM(148), SITE(109138), nullptr, uint32_t(0)); });
(void)({ const Value t163382 = c2_72319; ({ const Value t163383[] = {Value((num(x_72320) - (5.0 * m3_72315))), Value((num(y02_72321) - (5.0 * m3_72315))), Value((10.0 * m3_72315)), Value((5.0 * m3_72315))}; invoke(t163382, NM(391), SITE(109139), t163383, uint32_t(4)); }); });
(void)({ const Value t163384 = c2_72319; invoke(t163384, NM(414), SITE(109140), nullptr, uint32_t(0)); });
(void)({ const Value t163385 = c2_72319; ({ const Value t163386[] = {x_72320, Value((num(y02_72321) - (h4_72317 * m3_72315)))}; invoke(t163385, NM(120), SITE(109141), t163386, uint32_t(2)); }); });
(void)({ const Value t163387 = c2_72319; ({ const Value t163388[] = {Value((-a2_72318))}; invoke(t163387, NM(124), SITE(109142), t163388, uint32_t(1)); }); });
Value P14_72322 = ({ const Value t163389[] = {K_72307, Value(0.0), Value(0.0), Value((m3_72315 * 1.15)), get(T4_72309, NM(365), SITE(109143))}; call(G.pen3_1566, undefined, t163389, uint32_t(5)); });
(void)({ const double t163390 = 0.8; set(c2_72319, NM(147), Value(t163390), SITE(109144)); t163390; });
(void)({ const Value t163391 = P14_72322; ({ const Value t163392[] = {listed({listed({Value((-1.3)), Value(0.0)}), listed({Value((-1.6)), Value(0.3)}), listed({Value((-1.75)), Value(0.1)}), listed({Value((-1.6)), Value((-0.25))}), listed({Value((-1.2)), Value((-0.1))}), listed({Value(0.0), Value((-0.4)), Value(0.9), Value((-0.1))}), listed({Value(1.3), Value(0.0)}), listed({Value(0.9), Value(0.3), Value(0.4), Value(0.34)}), listed({Value(0.0), Value(0.75)}), listed({Value((-0.1)), Value(0.32)}), listed({Value((-0.7)), Value(0.3), Value((-1.3)), Value(0.0)})}), ({ const Value t163393 = T4_72309; ({ const Value t163394[] = {listed({Value(112.0), Value(126.0), Value(136.0)})}; invoke(t163393, NM(74), SITE(109145), t163394, uint32_t(1)); }); })}; invoke(t163391, NM(596), SITE(109146), t163392, uint32_t(2)); }); });
(void)({ const Value t163395 = c2_72319; invoke(t163395, NM(61), SITE(109147), nullptr, uint32_t(0)); });
(void)({ Value t163399 = get(K_72307, NM(127), SITE(109151)); ({ const Value t163398 = ({ const Value t163396 = K_72307; ({ const Value t163397[] = {G.WHITE26_2860, Value(((0.5 * num(get(get(K_72307, NM(97), SITE(109148)), NM(389), SITE(109149)))) * (1.0 - (std::fabs((u_72316 - 0.5)) * 1.4))))}; invoke(t163396, NM(359), SITE(109150), t163397, uint32_t(2)); }); }); set(t163399, NM(49), t163398, SITE(109152)); t163398; }); });
(void)({ const Value t163400 = get(K_72307, NM(127), SITE(109153)); ({ const Value t163401[] = {Value((num(x_72320) - (1.2 * m3_72315))), Value((num(y02_72321) - 1.0)), Value((2.4 * m3_72315)), Value(1.4)}; invoke(t163400, NM(73), SITE(109154), t163401, uint32_t(4)); }); });
}
} }
return undefined;
}
// pinkbird 93611
Value w12000(const Call& c) { Globals& G = *now_; (void)c;     Value K_72401 = c[0]; Value q2_72402 = c[1]; Value T4_72403 = c[2]; 
Value P14_72404 = ({ const Value t163576[] = {K_72401, T4_72403}; call(G.small6_2872, undefined, t163576, uint32_t(2)); });
for (Walk t163577(listed({listed({Value((-0.7)), Value(1.0)}), listed({Value(0.5), Value((-1.0))}), listed({Value(1.7), Value(1.0)})})); t163577.next();) { const Value t163578 = listOf(t163577.now()); Value a2_72405 = element(t163578, 0.0); Value d_72406 = element(t163578, 1.0);
{
(void)({ const Value t163579 = P14_72404; ({ const Value t163580[] = {listed({listed({listed({a2_72405, Value(0.0)}), listed({a2_72405, Value(0.55)})}), listed({listed({add(a2_72405, Value((0.08 * num(d_72406)))), Value(0.0)}), listed({add(a2_72405, Value((0.08 * num(d_72406)))), Value(0.55)})})}), get(T4_72403, NM(365), SITE(109296)), Value(0.9)}; invoke(t163579, NM(372), SITE(109297), t163580, uint32_t(3)); }); });
(void)({ const Value t163581 = P14_72404; ({ const Value t163582[] = {listed({listed({Value((num(a2_72405) - (0.36 * num(d_72406)))), Value(0.72)}), listed({Value((num(a2_72405) - (0.1 * num(d_72406)))), Value(0.45), add(a2_72405, Value((0.2 * num(d_72406)))), Value(0.58)}), listed({add(a2_72405, Value((0.32 * num(d_72406)))), Value(0.8), add(a2_72405, Value((0.16 * num(d_72406)))), Value(0.98)}), listed({add(a2_72405, Value((0.06 * num(d_72406)))), Value(1.14), add(a2_72405, Value((0.24 * num(d_72406)))), Value(1.16)}), listed({add(a2_72405, Value((0.4 * num(d_72406)))), Value(1.12), add(a2_72405, Value((0.36 * num(d_72406)))), Value(0.98)}), listed({add(a2_72405, Value((0.3 * num(d_72406)))), Value(1.28), add(a2_72405, Value((0.12 * num(d_72406)))), Value(1.24)}), listed({Value((num(a2_72405) - (0.04 * num(d_72406)))), Value(1.12), add(a2_72405, Value((0.1 * num(d_72406)))), Value(0.9)}), listed({a2_72405, Value(0.84), Value((num(a2_72405) - (0.36 * num(d_72406)))), Value(0.72)})}), ({ const Value t163583 = T4_72403; ({ const Value t163584[] = {listed({Value(232.0), Value(128.0), Value(146.0)})}; invoke(t163583, NM(74), SITE(109298), t163584, uint32_t(1)); }); })}; invoke(t163581, NM(596), SITE(109299), t163582, uint32_t(2)); }); });
}
}
return undefined;
}
// harbour 94427
Value w12077(const Call& c) { Globals& G = *now_; (void)c;     Value X_72836 = c[0]; Value z_72837 = c[1]; Value base9_72838 = c[2]; Value k_72839 = c[3]; Value sd_72840 = c[4]; Value w_72841 = c[5]; Value land_72842 = c[6]; 
(void)({ const Value t164788 = land_72842; ({ const Value t164789[] = {X_72836, Value(1000000000.0), Value(0.0)}; invoke(t164788, NM(455), SITE(110104), t164789, uint32_t(3)); }); });
Value shore5_72843 = ({ const Value t164790[] = {land_72842, X_72836, Value((num(({ const Value t164791[] = {sd_72840, X_72836}; call(G.SHORE_1571, undefined, t164791, uint32_t(2)); })) - 8.0)), Value(0.0)}; call(G.ends3_2948, undefined, t164790, uint32_t(4)); }); Value n3_72844 = ({ const Value t164792[] = {sd_72840, k_72839, X_72836, z_72837}; call(G.roll3_2946, undefined, t164792, uint32_t(4)); });
if (less(z_72837, shore5_72843, 0)) {
return ({ Value t164797 = ({ const Value t164793[] = {Value((num(base9_72838) - 0.6)), ({ const Value t164794[] = {Value(Jmax(2.2, (num(base9_72838) - 3.0))), Value(1.0), ({ const Value t164795[] = {z_72837, Value(58.0), shore5_72843}; call(G.ease_27, undefined, t164795, uint32_t(3)); })}; call(G.mix_25, undefined, t164794, uint32_t(3)); }), ({ const Value t164796[] = {z_72837, Value(40.0), Value(57.0)}; call(G.ease_27, undefined, t164796, uint32_t(3)); })}; call(G.mix_25, undefined, t164793, uint32_t(3)); }); add(t164797, Value((0.2 * num(n3_72844)))); });
}
return Value(((less(z_72837, Value(2600.0), 1) && less(({ const Value t164798[] = {sd_72840, add(k_72839, Value(200.0)), Value((num(X_72836) / ((num(z_72837) * 0.3) + 700.0)))}; call(G.noise_29, undefined, t164798, uint32_t(3)); }), Value((-0.3)), 1)) ? (2.6 + (0.0004 * num(z_72837))) : (-8.0)));
}
// garrison 96350
Value w12223(const Call& c) { Globals& G = *now_; (void)c;     Value K_73866 = c[0]; Value q2_73867 = c[1]; Value T4_73868 = c[2]; 
double dir_73869 = (less(({ const Value t168065 = T4_73868; ({ const Value t168066[] = {Value(1.0)}; invoke(t168065, NM(313), SITE(111850), t168066, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t168068 = listOf(({ const Value t168067[] = {K_73866, T4_73868, Value(0.9), Value(34.0)}; call(G.pace3_2978, undefined, t168067, uint32_t(4)); })); Value u_73870 = element(t168068, 0.0); Value a2_73871 = element(t168068, 1.0);
(void)({ const Value t168069[] = {K_73866, a2_73871, Value(function(w12224, "", 0, {q2_73867, Value(dir_73869), u_73870, K_73866, T4_73868}, 2))}; call(G.faded2_2979, undefined, t168069, uint32_t(3)); });
return undefined;
}
// komainu 98003
Value w12352(const Call& c) { Globals& G = *now_; (void)c;     Value K_74290 = c[0]; Value P14_74291 = c[1]; Value x_74292 = c[2]; Value d_74293 = c[3]; 
Value f3_74294 = ({ const Value t168877 = ({ const Value t168876[] = {K_74290}; call(G.near6_1563, undefined, t168876, uint32_t(1)); }); ({ const Value t168878[] = {listed({Value(158.0), Value(156.0), Value(146.0)})}; call(t168877, undefined, t168878, uint32_t(1)); }); });
(void)({ const Value t168879 = P14_74291; ({ const Value t168880[] = {Value((num(x_74292) - 0.5)), Value(0.0), Value(1.0), Value(0.9), f3_74294}; invoke(t168879, NM(259), SITE(112307), t168880, uint32_t(5)); }); });
(void)({ const Value t168881 = P14_74291; ({ const Value t168882[] = {listed({listed({Value((num(x_74292) - (0.34 * num(d_74293)))), Value(0.9)}), listed({Value((num(x_74292) - (0.4 * num(d_74293)))), Value(1.5)}), listed({Value((num(x_74292) - (0.16 * num(d_74293)))), Value(1.86)}), listed({add(x_74292, Value((0.02 * num(d_74293)))), Value(2.02)}), listed({add(x_74292, Value((0.3 * num(d_74293)))), Value(1.96)}), listed({add(x_74292, Value((0.36 * num(d_74293)))), Value(1.74)}), listed({add(x_74292, Value((0.2 * num(d_74293)))), Value(1.62)}), listed({add(x_74292, Value((0.3 * num(d_74293)))), Value(0.9)})}), f3_74294}; invoke(t168881, NM(129), SITE(112308), t168882, uint32_t(2)); }); });
return undefined;
}
// konbini 98345
Value w12370(const Call& c) { Globals& G = *now_; (void)c;     Value K_74404 = c[0]; Value i_74405 = c[1]; Value T4_74406 = c[2]; 
const Value t169047 = T4_74406; needObject(t169047); Value r_74407 = get(t169047, NM(313), SITE(112386)); Value P14_74408 = ({ const Value t169048[] = {K_74404, T4_74406}; call(G.at6_3053, undefined, t169048, uint32_t(2)); }); Value f3_74409 = ({ const Value t169049[] = {K_74404}; call(G.near6_1563, undefined, t169049, uint32_t(1)); }); double w_74410 = (14.0 + (3.0 * num(({ const Value t169050[] = {Value(1.0)}; call(r_74407, undefined, t169050, uint32_t(1)); })))); Value s2_74411 = get(i_74405, NM(296), SITE(112387));
(void)({ const Value t169051 = P14_74408; ({ const Value t169052[] = {listed({listed({Value((-19.0)), Value((-0.1))}), listed({Value(19.0), Value((-0.1))}), listed({Value(20.6), Value((-1.3))}), listed({Value((-20.6)), Value((-1.3))})}), ({ const Value t169053[] = {listed({Value(104.0), Value(106.0), Value(108.0)})}; call(f3_74409, undefined, t169053, uint32_t(1)); }), Value(false)}; invoke(t169051, NM(129), SITE(112388), t169052, uint32_t(3)); }); });
(void)({ Value t169054 = get(i_74405, NM(283), SITE(112389)); f3750(K_74404, P14_74408, ((-w_74410) / 2.0), w_74410, s2_74411, t169054, get(i_74405, NM(298), SITE(112390))); });
const Value t169057 = listOf(({ Value t169056 = G.KONBINI_3060; element(t169056, ({ const Value t169055[] = {s2_74411, Value(4.0)}; call(G.mod2_1706, undefined, t169055, uint32_t(2)); })); })); Value st4_74412 = element(t169057, 1.0);
(void)({ const Value t169058 = P14_74408; ({ const Value t169059[] = {listed({listed({listed({Value(((w_74410 / 2.0) + 4.4)), Value(0.0)}), listed({Value(((w_74410 / 2.0) + 4.4)), Value(5.4)})})}), ({ const Value t169060[] = {listed({Value(180.0), Value(182.0), Value(184.0)})}; call(f3_74409, undefined, t169060, uint32_t(1)); }), Value(Jmax(1.6, (0.24 * num(get(P14_74408, NM(361), SITE(112391))))))}; invoke(t169058, NM(372), SITE(112392), t169059, uint32_t(3)); }); });
(void)({ const Value t169061 = st4_74412; ({ const Value t169062[] = {Value(function(w12371, "", 2, {P14_74408, Value(w_74410), K_74404}, 2))}; invoke(t169061, NM(12), SITE(112393), t169062, uint32_t(1)); }); });
(void)({ const Value t169063 = P14_74408; ({ const Value t169064[] = {Value(((w_74410 / 2.0) + 3.1)), Value(5.92), Value(2.6), Value(1.62), null}; invoke(t169063, NM(259), SITE(112394), t169064, uint32_t(5)); }); });
(void)({ const Value t169065 = P14_74408; ({ const Value t169066[] = {element(({ Value t169068 = G.KONBINI_3060; element(t169068, ({ const Value t169067[] = {s2_74411, Value(4.0)}; call(G.mod2_1706, undefined, t169067, uint32_t(2)); })); }), 0.0), Value(((w_74410 / 2.0) + 4.4)), Value(6.5), Value(0.52), ({ const Value t169069 = K_74404; ({ const Value t169070[] = {element(st4_74412, 0.0), Value(0.98)}; invoke(t169069, NM(359), SITE(112395), t169070, uint32_t(2)); }); })}; invoke(t169065, NM(60), SITE(112396), t169066, uint32_t(5)); }); });
(void)({ const Value t169071[] = {K_74404, P14_74408, Value(((w_74410 / 2.0) + 3.4)), Value(5.0), Value(2.0), Value(0.7), TX(7868), listed({Value(250.0), Value(250.0), Value(246.0)}), made(SHAPE(421), {Value(0.8), listed({Value(60.0), Value(60.0), Value(66.0)})})}; call(G.plate2_1658, undefined, t169071, uint32_t(9)); });
(void)({ const Value t169072[] = {K_74404, P14_74408, Value(((w_74410 / 2.0) + 3.1)), Value(5.0), Value(2.6), Value(2.6), element(st4_74412, 0.0), Value(0.5)}; call(G.halo3_1657, undefined, t169072, uint32_t(8)); });
for (Walk t169073(listed({listed({Value((((-w_74410) / 2.0) - 3.4)), Value(0.0)}), listed({Value(1.6), Value(1.0)}), listed({Value(((w_74410 / 2.0) + 1.0)), Value(2.0)})})); t169073.next();) { const Value t169074 = listOf(t169073.now()); Value a2_74415 = element(t169074, 0.0); Value k_74416 = element(t169074, 1.0);
if (less(({ const Value t169075[] = {add(Value(10.0), k_74416)}; call(r_74407, undefined, t169075, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t169076[] = {K_74404, add(get(i_74405, NM(283), SITE(112397)), a2_74415), Value((num(get(i_74405, NM(298), SITE(112398))) - 3.2)), ({ Value t169078 = listed({TX(1831), TX(1832), TX(1834), TX(2260), TX(1760), TX(2223)}); element(t169078, double(i32((num(({ const Value t169077[] = {add(Value(14.0), k_74416)}; call(r_74407, undefined, t169077, uint32_t(1)); })) * 6.0)) | i32(0.0))); }), Value((less(({ const Value t169079[] = {add(Value(18.0), k_74416)}; call(r_74407, undefined, t169079, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), add(s2_74411, k_74416)}; call(G.park3_3056, undefined, t169076, uint32_t(6)); });
}
}
return undefined;
}
// function 98351
Value w12371(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_74408 = c.fn->held_()[0]; const double w_74410 = num(c.fn->held_()[1]); const Value K_74404 = c.fn->held_()[2];  Value q2_74413 = c[0]; Value e_74414 = c[1]; 
return ({ const Value t169080 = P14_74408; ({ const Value t169081[] = {Value(((w_74410 / 2.0) + 3.1)), Value((7.0 - (num(e_74414) * 0.54))), Value(2.6), Value(0.55), ({ const Value t169082[] = {K_74404, q2_74413, Value((0.3 + (0.7 * num(({ const Value t169083[] = {K_74404}; call(G.eve_1652, undefined, t169083, uint32_t(1)); })))))}; call(G.lit3_1654, undefined, t169082, uint32_t(3)); }), Value(false)}; invoke(t169080, NM(259), SITE(112399), t169081, uint32_t(6)); }); });
}
// surf 99876
Value w12457(const Call& c) { Globals& G = *now_; (void)c;     Value K_75106 = c[0]; Value P14_75107 = c[1]; Value a2_75108 = c[2]; Value b_75109 = c[3]; 
Value col_75110 = ({ const Value t171172 = K_75106; ({ const Value t171173[] = {({ const Value t171174 = K_75106; ({ const Value t171175[] = {get(get(K_75106, NM(97), SITE(113477)), NM(399), SITE(113478)), G.WHITE12_1632, Value(0.6)}; invoke(t171174, NM(360), SITE(113479), t171175, uint32_t(3)); }); }), Value(0.6)}; invoke(t171172, NM(359), SITE(113480), t171173, uint32_t(2)); }); }); double n3_75111 = 7.0;
{ double e_75112 = 0.0;
for (; (e_75112 < n3_75111); (e_75112 = (e_75112 + 1.0))) {
{
double u_75113 = (0.5 + (0.5 * std::sin(({ double t171177 = (num(get(K_75106, NM(90), SITE(113481))) * 0.7); (t171177 + (e_75112 * 1.7)); })))); Value x02_75114 = ({ const Value t171178[] = {a2_75108, b_75109, Value((({ double t171180 = e_75112; (t171180 + (0.3 * num(({ const Value t171179[] = {Value(e_75112), Value(3.0)}; call(G.hash_28, undefined, t171179, uint32_t(2)); })))); }) / n3_75111))}; call(G.mix_25, undefined, t171178, uint32_t(3)); }); Value x12_75115 = add(x02_75114, Value(({ double t171182 = ((num(b_75109) - num(a2_75108)) / n3_75111); (t171182 * (0.5 + (0.4 * num(({ const Value t171181[] = {Value(e_75112), Value(5.0)}; call(G.hash_28, undefined, t171181, uint32_t(2)); }))))); })));
(void)({ const Value t171183 = P14_75107; ({ const Value t171184[] = {listed({listed({x02_75114, Value((-0.5))}), listed({({ const Value t171185[] = {x02_75114, x12_75115, Value(0.5)}; call(G.mix_25, undefined, t171185, uint32_t(3)); }), Value((0.05 + ((0.7 * u_75113) * num(({ const Value t171186[] = {Value(e_75112), Value(7.0)}; call(G.hash_28, undefined, t171186, uint32_t(2)); }))))), x12_75115, Value((-0.5))}), listed({({ const Value t171187[] = {x02_75114, x12_75115, Value(0.5)}; call(G.mix_25, undefined, t171187, uint32_t(3)); }), Value((-0.3)), x02_75114, Value((-0.5))})}), col_75110, Value(false)}; invoke(t171183, NM(596), SITE(113482), t171184, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 100525
Value w12523(const Call& c) { Globals& G = *now_; (void)c;   const Value K_75502 = c.fn->held_()[0]; const Value q2_75503 = c.fn->held_()[1]; const Value T4_75504 = c.fn->held_()[2];  Value X_75505 = c[0]; Value j_75506 = c[1]; Value dir_75507 = c[2]; Value u_75508 = c[3]; 
(void)({ Value t172246 = get(q2_75503, NM(298), SITE(114092)); Value t172247 = add(get(q2_75503, NM(302), SITE(114093)), j_75506); f3817(K_75502, X_75505, t172246, t172247, made(SHAPE(1849), {listed({Value(236.0), Value(234.0), Value(226.0)}), listed({Value(170.0), Value(160.0), Value(140.0)}), Value(1.0), dir_75507, add(({ const Value t172245[] = {u_75508}; call(G.step2_3097, undefined, t172245, uint32_t(1)); }), j_75506), made(SHAPE(94), {TX(945)})})); });
Value P14_75509 = ({ const Value t172248[] = {K_75502, ({ const Value t172249 = K_75502; ({ const Value t172250[] = {X_75505, get(q2_75503, NM(298), SITE(114094))}; invoke(t172249, NM(419), SITE(114095), t172250, uint32_t(2)); }); }), ({ const Value t172251 = K_75502; ({ const Value t172252[] = {({ const Value t172253 = get(K_75502, NM(308), SITE(114096)); ({ const Value t172254[] = {X_75505}; invoke(t172253, NM(481), SITE(114097), t172254, uint32_t(1)); }); }), get(q2_75503, NM(298), SITE(114098))}; invoke(t172251, NM(420), SITE(114099), t172252, uint32_t(2)); }); }), get(T4_75504, NM(361), SITE(114100)), get(T4_75504, NM(365), SITE(114101)), dir_75507}; call(G.pen4_1643, undefined, t172248, uint32_t(6)); });
(void)({ const Value t172255 = P14_75509; ({ const Value t172256[] = {listed({listed({Value((-0.34)), Value(1.64)}), listed({Value(0.0), Value(1.96)}), listed({Value(0.36), Value(1.64)})}), ({ const Value t172258 = ({ const Value t172257[] = {K_75502}; call(G.near6_1563, undefined, t172257, uint32_t(1)); }); ({ const Value t172259[] = {listed({Value(214.0), Value(188.0), Value(126.0)})}; call(t172258, undefined, t172259, uint32_t(1)); }); })}; invoke(t172255, NM(129), SITE(114102), t172256, uint32_t(2)); }); });
(void)({ const Value t172260 = P14_75509; ({ const Value t172261[] = {Value((-0.05)), Value(1.02), Value(0.16), Value(0.26), ({ const Value t172263 = ({ const Value t172262[] = {K_75502}; call(G.near6_1563, undefined, t172262, uint32_t(1)); }); ({ const Value t172264[] = {listed({Value(150.0), Value(90.0), Value(60.0)})}; call(t172263, undefined, t172264, uint32_t(1)); }); }), Value(false)}; invoke(t172260, NM(259), SITE(114103), t172261, uint32_t(6)); }); });
return undefined;
}
// f3 101566
Value w12629(const Call& c) { (void)c;      
return Value(true);
}
// nums2 102684
Value w12700(const Call& c) { (void)c;     Value d_76393 = c[0]; 
return ({ const Value t174552 = ({ const Value t174551 = ({ const Value t174549 = d_76393; ({ const Value t174550[] = {regex(TX(6201), "g")}; invoke(t174549, NM(1023), SITE(115631), t174550, uint32_t(1)); }); }); truthy(t174551) ? t174551 : Value(array()); }); ({ const Value t174553[] = {global(NM(1021), SITE(115632))}; invoke(t174552, NM(41), SITE(115633), t174553, uint32_t(1)); }); });
}
// nose 104223
Value w12783(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76688 = c[0]; 
(void)({ Value t175141 = ({ const Value t175140[] = {listed({Value(48.0), Value(57.0), Value(3.0)}), listed({Value(80.0), Value(60.0), Value(5.0)}), listed({Value(84.6), Value(71.0), Value(6.0)}), listed({Value(52.0), Value(69.0), Value(4.0)})}; call(G.pp_3203, undefined, t175140, uint32_t(4)); }); f4053(P14_76688, t175141, Value(57.0), Value(71.0), Value(60.0), Value(63.4), 5.2, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t175142 = P14_76688; ({ const Value t175143[] = {({ const Value t175144[] = {Value(71.0), Value(65.0), Value(4.0)}; call(G.ov_3205, undefined, t175144, uint32_t(3)); }), Value(0.5), TX(2318), Value(0.7)}; invoke(t175142, NM(1710), SITE(115856), t175143, uint32_t(4)); }); });
(void)({ const Value t175145 = P14_76688; ({ const Value t175146[] = {TX(1738), ({ const Value t175147[] = {listed({Value(79.0), Value(60.0), Value(2.0)}), listed({Value(86.6), Value(62.0), Value(3.0)}), listed({Value(85.0), Value(71.0), Value(3.0)}), listed({Value(80.4), Value(70.4), Value(2.0)})}; call(G.pp_3203, undefined, t175147, uint32_t(4)); })}; invoke(t175145, NM(383), SITE(115857), t175146, uint32_t(2)); }); });
Value d_76689 = ({ const Value t175148[] = {Value(56.0), Value(38.0), Value(69.0), Value(43.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan_3206, undefined, t175148, uint32_t(7)); });
(void)({ const Value t175149[] = {P14_76688, d_76689, Value(56.0), Value(69.0)}; call(G.hole2_3229, undefined, t175149, uint32_t(4)); });
(void)({ const Value t175150[] = {P14_76688, Value(57.0), Value(69.0), Value(4.0), Value(37.0), Value(42.0), TX(2318), Value(0.8)}; call(G.slats_3228, undefined, t175150, uint32_t(8)); });
(void)({ const Value t175151 = P14_76688; ({ const Value t175152[] = {d_76689, Value(1.1), TX(2336), Value(0.8)}; invoke(t175151, NM(330), SITE(115858), t175152, uint32_t(4)); }); });
(void)({ const Value t175153[] = {P14_76688, ({ const Value t175154[] = {Value(25.0), Value(44.0), Value(35.0), Value(48.0), Value(3.0)}; call(G.pan_3206, undefined, t175154, uint32_t(5)); }), Value(25.0), Value(35.0)}; call(G.hole2_3229, undefined, t175153, uint32_t(4)); });
(void)({ const Value t175155 = P14_76688; ({ const Value t175156[] = {({ const Value t175157[] = {Value(70.0), Value(32.0), Value(6.6), Value(4.4)}; call(G.ov_3205, undefined, t175157, uint32_t(4)); }), TX(1435)}; invoke(t175155, NM(343), SITE(115859), t175156, uint32_t(2)); }); });
(void)f4065(P14_76688, 70.0, 32.0, 3.5);
return undefined;
}
// nose 104739
Value w12823(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76790 = c[0]; 
Value d_76791 = ({ const Value t175619[] = {Value((-89.0)), Value(68.0), Value(89.0), Value(88.0), Value(3.0)}; call(G.bx_3204, undefined, t175619, uint32_t(5)); });
(void)({ const Value t175620[] = {P14_76790, d_76791, Value(68.0), Value(88.0)}; call(G.hole2_3229, undefined, t175620, uint32_t(4)); });
(void)({ const Value t175621[] = {P14_76790, Value(69.0), Value(87.0), Value(4.0), Value(54.0), Value(54.0), TX(2318), Value(0.7), Value(1.2)}; call(G.slats_3228, undefined, t175621, uint32_t(9)); });
(void)({ Value t175623 = ({ const Value t175622[] = {Value(57.0), Value(70.0), Value(79.0), Value(86.0), Value(2.4)}; call(G.bx_3204, undefined, t175622, uint32_t(5)); }); f4053(P14_76790, t175623, Value(70.0), Value(86.0), Value(68.0), Value(78.0), 6.0, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t175624 = P14_76790; ({ const Value t175625[] = {TX(1738), ({ const Value t175626[] = {Value(80.4), Value(70.0), Value(89.4), Value(86.0), Value(2.0)}; call(G.bx_3204, undefined, t175626, uint32_t(5)); })}; invoke(t175624, NM(383), SITE(115997), t175625, uint32_t(2)); }); });
(void)({ const Value t175627 = P14_76790; ({ const Value t175628[] = {d_76791, Value(0.7), TX(2304), Value(1.0)}; invoke(t175627, NM(330), SITE(115998), t175628, uint32_t(4)); }); });
(void)({ const Value t175629 = P14_76790; ({ const Value t175630[] = {({ const Value t175631[] = {Value(60.0), Value(40.0), Value(76.0), Value(47.0), Value(2.0)}; call(G.bx_3204, undefined, t175631, uint32_t(5)); }), TX(1435)}; invoke(t175629, NM(343), SITE(115999), t175630, uint32_t(2)); }); });
(void)({ const Value t175632[] = {P14_76790, ({ const Value t175633[] = {Value(58.0), Value(40.0), Value(65.0), Value(42.0), Value(2.0)}; call(G.pan_3206, undefined, t175633, uint32_t(5)); }), Value(58.0), Value(65.0)}; call(G.hole2_3229, undefined, t175632, uint32_t(4)); });
return undefined;
}
// back 105653
Value w12891(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76944 = c[0]; 
Value g_76945 = ({ const Value t176769[] = {Value(130.0), Value(116.0), Value(286.0), Value(104.0), Value(28.0), Value(0.0), Value(3.0)}; call(G.pan_3206, undefined, t176769, uint32_t(7)); });
(void)({ const Value t176770[] = {P14_76944, g_76945, Value(130.0), Value(290.0), Value(3.0)}; call(G.one5_3247, undefined, t176770, uint32_t(5)); });
(void)({ const Value t176771[] = {P14_76944, g_76945, Value(function(w12892, "", 0, {P14_76944}, 2))}; call(G.inside7_3211, undefined, t176771, uint32_t(3)); });
(void)({ const Value t176772 = P14_76944; ({ const Value t176773[] = {TX(23), ({ const Value t176774[] = {Value(70.0), Value(98.0), Value(118.0), Value(104.0), Value(3.0)}; call(G.bx_3204, undefined, t176774, uint32_t(5)); })}; invoke(t176772, NM(383), SITE(116313), t176773, uint32_t(2)); }); });
(void)({ const Value t176775 = P14_76944; ({ const Value t176776[] = {TX(1738), ({ const Value t176777[] = {Value(108.0), Value(106.0), Value(118.0), Value(111.0), Value(2.0)}; call(G.bx_3204, undefined, t176777, uint32_t(5)); })}; invoke(t176775, NM(383), SITE(116314), t176776, uint32_t(2)); }); });
(void)({ const Value t176778 = P14_76944; ({ const Value t176779[] = {TX(2329), ({ const Value t176780[] = {Value(70.0), Value(106.0), Value(82.0), Value(111.0), Value(2.0)}; call(G.bx_3204, undefined, t176780, uint32_t(5)); })}; invoke(t176778, NM(383), SITE(116315), t176779, uint32_t(2)); }); });
(void)({ const Value t176781 = P14_76944; ({ const Value t176782[] = {TX(1432), ({ const Value t176783[] = {Value((-22.0)), Value(300.0), Value(22.0), Value(303.6), Value(1.6)}; call(G.bx_3204, undefined, t176783, uint32_t(5)); })}; invoke(t176781, NM(383), SITE(116316), t176782, uint32_t(2)); }); });
(void)({ const Value t176784 = P14_76944; ({ const Value t176785[] = {TX(8155), Value(0.6), TX(2299), Value(0.5)}; invoke(t176784, NM(330), SITE(116317), t176785, uint32_t(4)); }); });
(void)({ const Value t176786[] = {P14_76944, ({ const Value t176787[] = {Value(38.0), Value(60.0), Value(54.0), Value(66.0), Value(5.0)}; call(G.pan_3206, undefined, t176787, uint32_t(5)); }), Value(38.0), Value(54.0)}; call(G.hole2_3229, undefined, t176786, uint32_t(4)); });
return undefined;
}
// sheets 106001
Value w12916(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76980 = c[0]; Value y_76981 = c[1]; Value t177079 = c[2]; if (t177079.undef()) t177079 = Value(88.0); Value x_76982 = t177079; Value t177080 = c[3]; if (t177080.undef()) t177080 = Value(46.0); Value w_76983 = t177080; 
Value d_76984 = ({ const Value t177081[] = {Value((num(x_76982) - (num(w_76983) / 2.0))), y_76981, add(x_76982, Value((num(w_76983) / 2.0))), add(y_76981, Value(17.0)), Value(1.0)}; call(G.bx_3204, undefined, t177081, uint32_t(5)); });
(void)({ const Value t177082 = P14_76980; ({ const Value t177083[] = {d_76984, listed({Value(214.0), Value(178.0), Value(52.0)})}; invoke(t177082, NM(343), SITE(116391), t177083, uint32_t(2)); }); });
(void)({ const Value t177084 = P14_76980; ({ const Value t177085[] = {({ const Value t177086[] = {Value(((num(x_76982) - (num(w_76983) / 2.0)) + 1.4)), add(y_76981, Value(1.4)), Value((num(add(x_76982, Value((num(w_76983) / 2.0)))) - 1.4)), add(y_76981, Value(15.6)), Value(1.0)}; call(G.bx_3204, undefined, t177086, uint32_t(5)); }), Value(2.6), listed({Value(168.0), Value(36.0), Value(30.0)}), Value(1.0)}; invoke(t177084, NM(1710), SITE(116392), t177085, uint32_t(4)); }); });
(void)({ const Value t177087 = P14_76980; ({ const Value t177088[] = {d_76984, y_76981, add(y_76981, Value(17.0)), listed({listed({Value(0.0), TX(1435), Value(0.25)}), listed({Value(1.0), TX(1435), Value(0.0)})})}; invoke(t177087, NM(1711), SITE(116393), t177088, uint32_t(4)); }); });
return undefined;
}
// back 106077
Value w12927(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77017 = c[0]; 
(void)({ const Value t177154 = P14_77017; ({ const Value t177155[] = {({ const Value t177156[] = {Value((-123.0)), Value(124.0), Value(123.0), Value(390.0), Value(3.0)}; call(G.bx_3204, undefined, t177156, uint32_t(5)); }), Value(3.0), TX(2304), Value(0.9)}; invoke(t177154, NM(330), SITE(116409), t177155, uint32_t(4)); }); });
(void)f4076(P14_77017, 119.0, 128.0, 386.0, made(SHAPE(1875), {listed({Value(40.0)}), Value(5.0), Value(40.0)}));
for (Walk t177157(listed({Value(368.0)})); t177157.next();) { Value y_77018 = t177157.now();
(void)({ const Value t177158 = P14_77017; ({ const Value t177159[] = {({ const Value t177160[] = {Value(30.0), y_77018, Value(90.0), add(y_77018, Value(8.0)), Value(1.5)}; call(G.bx_3204, undefined, t177160, uint32_t(5)); }), TX(2318), Value(0.7)}; invoke(t177158, NM(343), SITE(116410), t177159, uint32_t(3)); }); });
}
(void)f4077(P14_77017, 118.0, undefined);
(void)({ const Value t177161[] = {P14_77017, Value(127.0), Value(126.0), Value(398.0)}; call(G.tape_3282, undefined, t177161, uint32_t(4)); });
(void)({ const Value t177162[] = {P14_77017, Value(134.0), Value(84.0), Value(42.0)}; call(G.sheets_3281, undefined, t177162, uint32_t(4)); });
(void)({ const Value t177163[] = {P14_77017, Value(120.0), Value(392.6)}; call(G.tops_3283, undefined, t177163, uint32_t(3)); });
return undefined;
}
// lamps 106626
Value w12964(const Call& c) { Globals& G = *now_; (void)c;     Value P15_77106 = c[0]; 
(void)({ Value t177650 = ({ const Value t177649[] = {listed({Value(56.0), Value(78.0), Value(4.0)}), listed({Value(84.0), Value(80.0), Value(5.0)}), listed({Value(87.0), Value(106.0), Value(7.0)}), listed({Value(60.0), Value(102.0), Value(4.0)})}; call(G.pp_3203, undefined, t177649, uint32_t(4)); }); f4053(P15_77106, t177650, Value(78.0), Value(106.0), Value(70.0), Value(91.0), 7.0, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t177651 = P15_77106; ({ const Value t177652[] = {TX(1738), ({ const Value t177653[] = {listed({Value(82.0), Value(80.0), Value(2.0)}), listed({Value(90.0), Value(82.0), Value(3.0)}), listed({Value(89.0), Value(106.0), Value(4.0)}), listed({Value(86.0), Value(104.0), Value(2.0)})}; call(G.pp_3203, undefined, t177653, uint32_t(4)); })}; invoke(t177651, NM(383), SITE(116566), t177652, uint32_t(2)); }); });
return undefined;
}
// function 108599
Value w13113(const Call& c) { (void)c;   const Value P14_77501 = c.fn->held_()[0];   
return f4091(P14_77501, 134.0, 144.0, 70.0);
}
// round10 108819
Value w13145(const Call& c) { (void)c;     Value P14_77557 = c[0]; Value d_77558 = c[1]; Value w_77559 = c[2]; Value top2_77560 = c[3]; Value t180190 = c[4]; if (t180190.undef()) t180190 = Value(14.0); Value low9_77561 = t180190; Value t180191 = c[5]; if (t180191.undef()) t180191 = Value(62.0); Value belt2_77562 = t180191; 
(void)({ const Value t180192 = P14_77557; ({ const Value t180193[] = {d_77558, low9_77561, belt2_77562, listed({listed({Value(0.0), TX(1648), Value(0.85)}), listed({Value(0.45), TX(1427), Value(0.5)}), listed({Value(1.0), TX(1427), Value(0.0)})})}; invoke(t180192, NM(362), SITE(117385), t180193, uint32_t(4)); }); });
(void)({ const Value t180194 = P14_77557; ({ const Value t180195[] = {d_77558, Value(((-num(w_77559)) / 2.0)), Value((num(w_77559) / 2.0)), listed({listed({Value(0.0), TX(1648), Value(0.75)}), listed({Value(0.05), TX(1648), Value(0.42)}), listed({Value(0.16), TX(1648), Value(0.0)}), listed({Value(0.84), TX(1648), Value(0.0)}), listed({Value(0.95), TX(1648), Value(0.42)}), listed({Value(1.0), TX(1648), Value(0.75)})})}; invoke(t180194, NM(1709), SITE(117386), t180195, uint32_t(4)); }); });
(void)({ const Value t180196 = P14_77557; ({ const Value t180197[] = {d_77558, belt2_77562, top2_77560, listed({listed({Value(0.0), TX(1368), Value(0.0)}), listed({Value(0.6), TX(1368), Value(0.1)}), listed({Value(1.0), TX(1368), Value(0.34)})})}; invoke(t180196, NM(362), SITE(117387), t180197, uint32_t(4)); }); });
return undefined;
}
// front 109632
Value w13170(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77735 = c[0]; 
Value B8_77736 = ({ const Value t181897[] = {G.S46_3348, TX(8774)}; call(G.hull4_3335, undefined, t181897, uint32_t(2)); });
(void)({ const Value t181898 = P14_77735; ({ const Value t181899[] = {Value(80.6), Value(34.4), Value(23.5)}; invoke(t181898, NM(650), SITE(117965), t181899, uint32_t(3)); }); });
(void)({ const Value t181900 = P14_77735; ({ const Value t181901[] = {({ const Value t181902[] = {TX(8775)}; call(G.m_3334, undefined, t181902, uint32_t(1)); }), TX(1435)}; invoke(t181900, NM(101), SITE(117966), t181901, uint32_t(2)); }); });
(void)({ const Value t181903 = P14_77735; ({ const Value t181904[] = {B8_77736}; invoke(t181903, NM(101), SITE(117967), t181904, uint32_t(1)); }); });
(void)({ const Value t181905[] = {P14_77735, B8_77736, Value(190.4), Value(125.2), Value(14.0), Value(58.0)}; call(G.round10_3338, undefined, t181905, uint32_t(6)); });
(void)({ const Value t181906[] = {P14_77735, B8_77736, Value(115.0), Value(126.0), TX(1368), Value(0.16)}; call(G.band3_3339, undefined, t181906, uint32_t(6)); });
(void)({ const Value t181907 = P14_77735; ({ const Value t181908[] = {({ const Value t181909[] = {TX(8776)}; call(G.m_3334, undefined, t181909, uint32_t(1)); }), TX(1435)}; invoke(t181907, NM(101), SITE(117968), t181908, uint32_t(2)); }); });
(void)({ const Value t181910 = P14_77735; ({ const Value t181911[] = {({ const Value t181912[] = {TX(8777)}; call(G.m_3334, undefined, t181912, uint32_t(1)); }), Value(85.0), Value(120.0), listed({listed({Value(0.0), TX(1421)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t181910, NM(362), SITE(117969), t181911, uint32_t(4)); }); });
(void)({ const Value t181913 = P14_77735; ({ const Value t181914[] = {({ const Value t181915[] = {TX(8778)}; call(G.m_3334, undefined, t181915, uint32_t(1)); }), TX(1435), Value(0.6)}; invoke(t181913, NM(101), SITE(117970), t181914, uint32_t(3)); }); });
(void)({ const Value t181916 = P14_77735; ({ const Value t181917[] = {({ const Value t181918[] = {TX(8779)}; call(G.s_3333, undefined, t181918, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.5)}; invoke(t181916, NM(1710), SITE(117971), t181917, uint32_t(4)); }); });
(void)({ const Value t181919 = P14_77735; ({ const Value t181920[] = {({ const Value t181921[] = {TX(8780)}; call(G.s_3333, undefined, t181921, uint32_t(1)); }), Value(0.8), TX(1435), Value(0.9)}; invoke(t181919, NM(330), SITE(117972), t181920, uint32_t(4)); }); });
(void)({ const Value t181922 = P14_77735; ({ const Value t181923[] = {({ const Value t181924[] = {TX(8781)}; call(G.s_3333, undefined, t181924, uint32_t(1)); }), Value(0.8), TX(1435), Value(0.9)}; invoke(t181922, NM(330), SITE(117973), t181923, uint32_t(4)); }); });
Value K_77737 = ({ const Value t181925[] = {TX(8782)}; call(G.m_3334, undefined, t181925, uint32_t(1)); });
(void)({ const Value t181926 = P14_77735; ({ const Value t181927[] = {K_77737, Value(57.0), Value(85.0), listed({listed({Value(0.0), TX(1427), Value(0.08)}), listed({Value(0.35), TX(1368), Value(0.1)}), listed({Value(1.0), TX(1368), Value(0.46)})})}; invoke(t181926, NM(362), SITE(117974), t181927, uint32_t(4)); }); });
(void)({ const Value t181928 = P14_77735; ({ const Value t181929[] = {({ const Value t181930[] = {TX(8783)}; call(G.s_3333, undefined, t181930, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.8)}; invoke(t181928, NM(330), SITE(117975), t181929, uint32_t(4)); }); });
(void)({ const Value t181931 = P14_77735; ({ const Value t181932[] = {({ const Value t181933[] = {TX(8784)}; call(G.s_3333, undefined, t181933, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.8)}; invoke(t181931, NM(330), SITE(117976), t181932, uint32_t(4)); }); });
(void)({ const Value t181934 = P14_77735; ({ const Value t181935[] = {({ const Value t181936[] = {TX(8785)}; call(G.s_3333, undefined, t181936, uint32_t(1)); }), Value(58.0), Value(85.0), listed({listed({Value(0.0), TX(1427), Value(0.32)}), listed({Value(1.0), TX(1427), Value(0.12)})})}; invoke(t181934, NM(1711), SITE(117977), t181935, uint32_t(4)); }); });
(void)({ const Value t181937 = P14_77735; ({ const Value t181938[] = {({ const Value t181939[] = {TX(8786)}; call(G.s_3333, undefined, t181939, uint32_t(1)); }), Value(0.5), TX(1368), Value(0.45)}; invoke(t181937, NM(1710), SITE(117978), t181938, uint32_t(4)); }); });
(void)({ const Value t181940 = P14_77735; ({ const Value t181941[] = {({ const Value t181942[] = {TX(8787)}; call(G.s_3333, undefined, t181942, uint32_t(1)); }), Value(62.0), Value(85.0), listed({listed({Value(0.0), TX(1368), Value(0.0)}), listed({Value(0.5), TX(1368), Value(0.14)}), listed({Value(1.0), TX(1368), Value(0.5)})})}; invoke(t181940, NM(1711), SITE(117979), t181941, uint32_t(4)); }); });
Value L2_77738 = TX(8788);
(void)({ const Value t181943 = P14_77735; ({ const Value t181944[] = {({ const Value t181945[] = {L2_77738}; call(G.s_3333, undefined, t181945, uint32_t(1)); }), TX(1435)}; invoke(t181943, NM(343), SITE(117980), t181944, uint32_t(2)); }); });
(void)({ const Value t181946 = P14_77735; ({ const Value t181947[] = {({ const Value t181948[] = {TX(8789)}; call(G.s_3333, undefined, t181948, uint32_t(1)); }), listed({Value(134.0), Value(142.0), Value(147.0)})}; invoke(t181946, NM(343), SITE(117981), t181947, uint32_t(2)); }); });
(void)({ const Value t181949 = P14_77735; ({ const Value t181950[] = {({ const Value t181951[] = {TX(8789)}; call(G.s_3333, undefined, t181951, uint32_t(1)); }), Value(49.0), Value(61.0), listed({listed({Value(0.0), listed({Value(70.0), Value(77.0), Value(82.0)}), Value(0.7)}), listed({Value(0.5), listed({Value(70.0), Value(77.0), Value(82.0)}), Value(0.2)}), listed({Value(1.0), TX(1578), Value(0.25)})})}; invoke(t181949, NM(1711), SITE(117982), t181950, uint32_t(4)); }); });
(void)({ const Value t181952 = P14_77735; ({ const Value t181953[] = {({ const Value t181954[] = {Value(79.6), Value(56.0), Value(5.0), Value(4.0)}; call(G.ring3_3336, undefined, t181954, uint32_t(4)); }), listed({Value(20.0), Value(23.0), Value(26.0)})}; invoke(t181952, NM(343), SITE(117983), t181953, uint32_t(2)); }); });
(void)({ const Value t181955 = P14_77735; ({ const Value t181956[] = {({ const Value t181957[] = {Value(79.6), Value(56.0), Value(4.7), Value(3.7)}; call(G.ring3_3336, undefined, t181957, uint32_t(4)); }), Value(0.5), listed({Value(146.0), Value(154.0), Value(159.0)}), Value(0.85)}; invoke(t181955, NM(1710), SITE(117984), t181956, uint32_t(4)); }); });
(void)({ const Value t181958 = P14_77735; ({ const Value t181959[] = {TX(318), ({ const Value t181960[] = {Value(79.6), Value(56.0), Value(3.5), Value(2.8)}; call(G.ring3_3336, undefined, t181960, uint32_t(4)); }), listed({Value(130.0), Value(141.0), Value(149.0)})}; invoke(t181958, NM(383), SITE(117985), t181959, uint32_t(3)); }); });
(void)({ const Value t181961 = P14_77735; ({ const Value t181962[] = {({ const Value t181963[] = {Value(79.6), Value(56.0), Value(3.5), Value(2.8)}; call(G.ring3_3336, undefined, t181963, uint32_t(4)); }), Value(53.0), Value(59.0), listed({listed({Value(0.0), TX(1435), Value(0.3)}), listed({Value(1.0), TX(1578), Value(0.4)})})}; invoke(t181961, NM(1711), SITE(117986), t181962, uint32_t(4)); }); });
for (Walk t181964(listed({listed({Value(69.8), Value(54.2), Value(3.5)}), listed({Value(62.8), Value(52.4), Value(2.8)})})); t181964.next();) { const Value t181965 = listOf(t181964.now()); Value x_77743 = element(t181965, 0.0); Value y_77744 = element(t181965, 1.0); Value r_77745 = element(t181965, 2.0);
{
(void)({ const Value t181966 = P14_77735; ({ const Value t181967[] = {({ const Value t181968[] = {glue({Value((num(x_77743) - num(r_77745))), TX(25), Value((num(y_77744) - 2.6)), TX(8410), add(x_77743, r_77745), TX(25), Value((num(y_77744) - 2.0)), TX(8410), Value((num(add(x_77743, r_77745)) - 0.3)), TX(25), add(y_77744, Value(1.6)), TX(335), x_77743, TX(25), Value((num(add(y_77744, r_77745)) - 0.4)), TX(335), Value(((num(x_77743) - num(r_77745)) + 0.4)), TX(25), add(y_77744, Value(0.8)), TX(8715)})}; call(G.s_3333, undefined, t181968, uint32_t(1)); }), listed({Value(116.0), Value(124.0), Value(130.0)})}; invoke(t181966, NM(343), SITE(117987), t181967, uint32_t(2)); }); });
(void)({ const Value t181969 = P14_77735; ({ const Value t181970[] = {TX(318), ({ const Value t181971[] = {glue({Value(((num(x_77743) - num(r_77745)) + 1.2)), TX(25), Value((num(y_77744) - 1.8)), TX(8410), Value((num(add(x_77743, r_77745)) - 1.2)), TX(25), Value((num(y_77744) - 1.4)), TX(8410), Value((num(add(x_77743, r_77745)) - 1.4)), TX(25), add(y_77744, Value(1.0)), TX(335), x_77743, TX(25), Value((num(add(y_77744, r_77745)) - 1.5)), TX(335), Value(((num(x_77743) - num(r_77745)) + 1.5)), TX(25), add(y_77744, Value(0.4)), TX(8715)})}; call(G.s_3333, undefined, t181971, uint32_t(1)); }), listed({Value(176.0), Value(184.0), Value(189.0)})}; invoke(t181969, NM(383), SITE(117988), t181970, uint32_t(3)); }); });
(void)({ const Value t181972 = P14_77735; ({ const Value t181973[] = {glue({TX(2295), x_77743, TX(25), Value((num(y_77744) - 2.0)), TX(8790), add(y_77744, Value(1.6))}), Value(0.3), listed({Value(70.0), Value(77.0), Value(82.0)}), Value(0.7)}; invoke(t181972, NM(1710), SITE(117989), t181973, uint32_t(4)); }); });
}
}
(void)({ const Value t181974 = P14_77735; ({ const Value t181975[] = {TX(1738), ({ const Value t181976[] = {TX(8791)}; call(G.s_3333, undefined, t181976, uint32_t(1)); }), listed({Value(196.0), Value(172.0), Value(146.0)})}; invoke(t181974, NM(383), SITE(117990), t181975, uint32_t(3)); }); });
(void)({ const Value t181977 = P14_77735; ({ const Value t181978[] = {TX(8019), ({ const Value t181979[] = {TX(8792)}; call(G.s_3333, undefined, t181979, uint32_t(1)); }), listed({Value(232.0), Value(237.0), Value(239.0)})}; invoke(t181977, NM(383), SITE(117991), t181978, uint32_t(3)); }); });
(void)({ const Value t181980 = P14_77735; ({ const Value t181981[] = {({ const Value t181982[] = {L2_77738}; call(G.s_3333, undefined, t181982, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.7)}; invoke(t181980, NM(1710), SITE(117992), t181981, uint32_t(4)); }); });
Value M6_77739 = TX(8793);
(void)({ const Value t181983 = P14_77735; ({ const Value t181984[] = {({ const Value t181985[] = {M6_77739}; call(G.s_3333, undefined, t181985, uint32_t(1)); }), TX(1435)}; invoke(t181983, NM(343), SITE(117993), t181984, uint32_t(2)); }); });
(void)({ const Value t181986 = P14_77735; ({ const Value t181987[] = {({ const Value t181988[] = {M6_77739}; call(G.s_3333, undefined, t181988, uint32_t(1)); }), Value(23.0), Value(52.0), listed({listed({Value(0.0), listed({Value(36.0), Value(40.0), Value(43.0)}), Value(0.8)}), listed({Value(0.3), TX(1435), Value(0.0)}), listed({Value(1.0), listed({Value(46.0), Value(51.0), Value(55.0)}), Value(0.6)})})}; invoke(t181986, NM(1711), SITE(117994), t181987, uint32_t(4)); }); });
(void)({ const Value t181989 = P14_77735; ({ const Value t181990[] = {({ const Value t181991[] = {M6_77739}; call(G.s_3333, undefined, t181991, uint32_t(1)); }), Value(0.5), TX(1368), Value(0.4)}; invoke(t181989, NM(1710), SITE(117995), t181990, uint32_t(4)); }); });
(void)({ const Value t181992 = P14_77735; ({ const Value t181993[] = {({ const Value t181994[] = {TX(8794)}; call(G.s_3333, undefined, t181994, uint32_t(1)); }), Value(1.1), TX(1427), Value(0.8)}; invoke(t181992, NM(1710), SITE(117996), t181993, uint32_t(4)); }); });
{ double y_77746 = 26.0;
for (; (y_77746 < 46.0); (void)(y_77746 = (y_77746 + 2.0))) {
(void)({ const Value t181996 = P14_77735; ({ const Value t181997[] = {glue({TX(2295), ({ const Value t181998[] = {Value((46.0 + ((y_77746 - 26.0) * 0.36)))}; call(G.n2_3331, undefined, t181998, uint32_t(1)); }), TX(25), Value(y_77746), TX(2296), ({ const Value t181999[] = {Value((80.0 + Jmin(7.0, ((y_77746 - 26.0) * 0.5))))}; call(G.n2_3331, undefined, t181999, uint32_t(1)); }), TX(25), ({ const Value t182000[] = {Value((y_77746 + 2.2))}; call(G.n2_3331, undefined, t182000, uint32_t(1)); })}), Value(0.25), listed({Value(62.0), Value(68.0), Value(72.0)}), Value(0.45)}; invoke(t181996, NM(1710), SITE(117997), t181997, uint32_t(4)); }); });
} }
{ double x_77747 = 48.0;
for (; (x_77747 < 84.0); (void)(x_77747 = (x_77747 + 2.6))) {
(void)({ const Value t182002 = P14_77735; ({ const Value t182003[] = {glue({TX(2295), Value(x_77747), TX(25), ({ const Value t182004[] = {Value((26.0 + (Jmax(0.0, (52.0 - x_77747)) * 0.9)))}; call(G.n2_3331, undefined, t182004, uint32_t(1)); }), TX(2296), ({ const Value t182005[] = {Value((x_77747 + 1.0))}; call(G.n2_3331, undefined, t182005, uint32_t(1)); }), TX(25), ({ const Value t182006[] = {Value((46.0 - (Jmax(0.0, (53.0 - x_77747)) * 2.0)))}; call(G.n2_3331, undefined, t182006, uint32_t(1)); })}), Value(0.2), listed({Value(62.0), Value(68.0), Value(72.0)}), Value(0.35)}; invoke(t182002, NM(1710), SITE(117998), t182003, uint32_t(4)); }); });
} }
for (Walk t182007(listed({listed({Value(48.8), Value(39.4), Value(88.0), Value(46.4)}), listed({Value(45.6), Value(32.8), Value(87.0), Value(39.2)}), listed({Value(43.2), Value(26.4), Value(84.0), Value(31.8)})})); t182007.next();) { const Value t182008 = listOf(t182007.now()); Value a2_77748 = element(t182008, 0.0); Value b_77749 = element(t182008, 1.0); Value c2_77750 = element(t182008, 2.0); Value d_77751 = element(t182008, 3.0);
{
(void)({ const Value t182009 = P14_77735; ({ const Value t182010[] = {({ const Value t182011[] = {glue({a2_77748, TX(25), b_77749, TX(8410), Value((num(add(a2_77748, c2_77750)) / 2.0)), TX(25), Value((({ double t182012 = (num(b_77749) * 0.25); (t182012 + (num(d_77751) * 0.75)); }) - 0.2)), TX(335), c2_77750, TX(25), d_77751, TX(8410), Value((num(c2_77750) - 0.3)), TX(25), Value((num(d_77751) - 2.4)), TX(8410), Value((num(add(a2_77748, c2_77750)) / 2.0)), TX(25), Value((({ double t182013 = (num(b_77749) * 0.25); (t182013 + (num(d_77751) * 0.75)); }) - 2.6)), TX(335), Value((num(a2_77748) - 0.9)), TX(25), Value((num(b_77749) - 2.2)), TX(8411)})}; call(G.s_3333, undefined, t182011, uint32_t(1)); }), listed({Value(27.0), Value(30.0), Value(32.0)})}; invoke(t182009, NM(343), SITE(117999), t182010, uint32_t(2)); }); });
(void)({ const Value t182014 = P14_77735; ({ const Value t182015[] = {({ const Value t182016[] = {glue({a2_77748, TX(25), b_77749, TX(8410), Value((num(add(a2_77748, c2_77750)) / 2.0)), TX(25), Value((({ double t182017 = (num(b_77749) * 0.25); (t182017 + (num(d_77751) * 0.75)); }) - 0.2)), TX(335), c2_77750, TX(25), d_77751, TX(1408)})}; call(G.s_3333, undefined, t182016, uint32_t(1)); }), Value(0.55), TX(1434), Value(0.85)}; invoke(t182014, NM(1710), SITE(118000), t182015, uint32_t(4)); }); });
}
}
Value F6_77740 = ({ const Value t182018[] = {TX(8795)}; call(G.m_3334, undefined, t182018, uint32_t(1)); }); Value I2_77741 = ({ const Value t182019[] = {TX(8796)}; call(G.m_3334, undefined, t182019, uint32_t(1)); });
(void)({ const Value t182020 = P14_77735; ({ const Value t182021[] = {F6_77740, TX(1434)}; invoke(t182020, NM(101), SITE(118001), t182021, uint32_t(2)); }); });
(void)({ const Value t182022 = P14_77735; ({ const Value t182023[] = {F6_77740, Value(20.0), Value(57.0), listed({listed({Value(0.0), listed({Value(110.0), Value(119.0), Value(125.0)}), Value(0.9)}), listed({Value(0.4), listed({Value(180.0), Value(188.0), Value(193.0)}), Value(0.3)}), listed({Value(0.9), TX(1578), Value(0.3)}), listed({Value(1.0), listed({Value(96.0), Value(105.0), Value(111.0)}), Value(0.7)})})}; invoke(t182022, NM(362), SITE(118002), t182023, uint32_t(4)); }); });
(void)({ const Value t182024 = P14_77735; ({ const Value t182025[] = {F6_77740, Value(0.4), TX(2299), Value(0.8)}; invoke(t182024, NM(330), SITE(118003), t182025, uint32_t(4)); }); });
(void)({ const Value t182026 = P14_77735; ({ const Value t182027[] = {I2_77741, TX(1435)}; invoke(t182026, NM(101), SITE(118004), t182027, uint32_t(2)); }); });
(void)({ const Value t182028 = P14_77735; ({ const Value t182029[] = {I2_77741, Value(21.0), Value(56.0), listed({listed({Value(0.0), listed({Value(30.0), Value(33.0), Value(36.0)})}), listed({Value(0.5), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(0.8), TX(1435)}), listed({Value(1.0), listed({Value(34.0), Value(38.0), Value(41.0)})})})}; invoke(t182028, NM(362), SITE(118005), t182029, uint32_t(4)); }); });
for (Walk t182030(row({22.4, 24.0, 25.6, 28.6, 30.2, 31.6, 34.4, 35.8, 51.8, 53.2, 54.8})); t182030.next();) { Value y_77752 = t182030.now();
(void)({ const Value t182031 = P14_77735; ({ const Value t182032[] = {glue({TX(2295), ({ const Value t182033[] = {Value((-(38.0 + ((num(y_77752) - 22.0) * 0.23))))}; call(G.n2_3331, undefined, t182033, uint32_t(1)); }), TX(25), y_77752, TX(8446), ({ const Value t182034[] = {Value((38.0 + ((num(y_77752) - 22.0) * 0.23)))}; call(G.n2_3331, undefined, t182034, uint32_t(1)); })}), Value(0.25), listed({Value(54.0), Value(59.0), Value(63.0)}), Value(0.7)}; invoke(t182031, NM(330), SITE(118006), t182032, uint32_t(4)); }); });
}
(void)({ const Value t182035 = P14_77735; ({ const Value t182036[] = {({ const Value t182037[] = {TX(8797)}; call(G.m_3334, undefined, t182037, uint32_t(1)); }), listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t182035, NM(101), SITE(118007), t182036, uint32_t(2)); }); });
(void)({ const Value t182038 = P14_77735; ({ const Value t182039[] = {({ const Value t182040[] = {TX(8797)}; call(G.m_3334, undefined, t182040, uint32_t(1)); }), Value(38.0), Value(50.0), listed({listed({Value(0.0), TX(1435), Value(0.4)}), listed({Value(1.0), listed({Value(66.0), Value(72.0), Value(77.0)}), Value(0.35)})})}; invoke(t182038, NM(362), SITE(118008), t182039, uint32_t(4)); }); });
for (Walk t182041(listed({listed({Value(50.2), Value(45.4)}), listed({Value(37.6), Value(42.6)}), listed({Value(32.7), Value(41.4)}), listed({Value(27.1), Value(40.2)})})); t182041.next();) { const Value t182042 = listOf(t182041.now()); Value y_77753 = element(t182042, 0.0); Value w_77754 = element(t182042, 1.0);
{
(void)({ const Value t182043 = P14_77735; ({ const Value t182044[] = {glue({TX(2295), Value((-num(w_77754))), TX(25), y_77753, TX(8446), w_77754}), Value(0.9), TX(1434), Value(1.0)}; invoke(t182043, NM(330), SITE(118009), t182044, uint32_t(4)); }); });
(void)({ const Value t182045 = P14_77735; ({ const Value t182046[] = {glue({TX(2295), Value((-num(w_77754))), TX(25), Value((num(y_77753) - 0.55)), TX(8446), w_77754}), Value(0.35), TX(1435), Value(0.7)}; invoke(t182045, NM(330), SITE(118010), t182046, uint32_t(4)); }); });
}
}
for (Walk t182047(listed({listed({Value(21.4), Value(37.4)}), listed({Value(50.2), Value(55.8)})})); t182047.next();) { const Value t182048 = listOf(t182047.now()); Value a2_77755 = element(t182048, 0.0); Value b_77756 = element(t182048, 1.0);
for (Walk t182049(listed({Value(7.2), Value(21.8), Value(36.2)})); t182049.next();) { Value x_77757 = t182049.now();
{

(void)({ const Value t182050 = P14_77735; ({ const Value t182051[] = {glue({TX(2295), f13171(a2_77755, x_77757), TX(25), a2_77755, TX(2296), f13171(b_77756, x_77757), TX(25), b_77756}), Value(0.75), TX(1434), Value(0.95)}; invoke(t182050, NM(1710), SITE(118011), t182051, uint32_t(4)); }); });
(void)({ const Value t182052 = P14_77735; ({ const Value t182053[] = {glue({TX(2295), add(f13171(a2_77755, x_77757), Value(0.5)), TX(25), a2_77755, TX(2296), add(f13171(b_77756, x_77757), Value(0.5)), TX(25), b_77756}), Value(0.3), TX(1435), Value(0.7)}; invoke(t182052, NM(1710), SITE(118012), t182053, uint32_t(4)); }); });
}
}
}
(void)({ const Value t182054 = P14_77735; ({ const Value t182055[] = {Value(0.0), Value(43.9), Value(52.0), Value(11.0)}; invoke(t182054, NM(676), SITE(118013), t182055, uint32_t(4)); }); });
(void)({ const Value t182056[] = {P14_77735, B8_77736, Value(12.0), Value(24.0), TX(1368), Value(0.16)}; call(G.band3_3339, undefined, t182056, uint32_t(6)); });
Value U2_77742 = ({ const Value t182057[] = {TX(8798)}; call(G.m_3334, undefined, t182057, uint32_t(1)); });
(void)({ const Value t182058 = P14_77735; ({ const Value t182059[] = {U2_77742, listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t182058, NM(101), SITE(118014), t182059, uint32_t(2)); }); });
(void)({ const Value t182060 = P14_77735; ({ const Value t182061[] = {U2_77742, Value(9.4), Value(17.6), listed({listed({Value(0.0), TX(1435), Value(0.7)}), listed({Value(0.7), listed({Value(50.0), Value(55.0), Value(59.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(104.0), Value(111.0), Value(116.0)}), Value(0.7)})})}; invoke(t182060, NM(362), SITE(118015), t182061, uint32_t(4)); }); });
(void)({ const Value t182062 = P14_77735; ({ const Value t182063[] = {({ const Value t182064[] = {TX(8799)}; call(G.s_3333, undefined, t182064, uint32_t(1)); }), Value(0.4), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.7)}; invoke(t182062, NM(330), SITE(118016), t182063, uint32_t(4)); }); });
for (Walk t182065(listed({listed({Value(37.0), Value(17.8)}), listed({Value(80.6), Value(21.6)})})); t182065.next();) { const Value t182066 = listOf(t182065.now()); Value x_77760 = element(t182066, 0.0); Value y_77761 = element(t182066, 1.0);
(void)({ const Value t182067 = P14_77735; ({ const Value t182068[] = {({ const Value t182069[] = {x_77760, y_77761, Value(0.9)}; call(G.ring3_3336, undefined, t182069, uint32_t(3)); }), Value(0.3), TX(2299), Value(0.6)}; invoke(t182067, NM(1710), SITE(118017), t182068, uint32_t(4)); }); });
}
return undefined;
}
// dash 110383
Value w13192(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77926 = c[0]; 
Value R3_77927 = ({ const Value t183480[] = {TX(9053)}; call(G.m_3334, undefined, t183480, uint32_t(1)); });
(void)({ const Value t183481 = P14_77926; ({ const Value t183482[] = {({ const Value t183483[] = {TX(9054)}; call(G.s_3333, undefined, t183483, uint32_t(1)); }), listed({Value(170.0), Value(186.0), Value(194.0)}), Value(0.2)}; invoke(t183481, NM(101), SITE(118525), t183482, uint32_t(3)); }); });
(void)({ const Value t183484 = P14_77926; ({ const Value t183485[] = {({ const Value t183486[] = {TX(9055)}; call(G.s_3333, undefined, t183486, uint32_t(1)); }), Value(0.4), listed({Value(214.0), Value(224.0), Value(228.0)}), Value(0.6)}; invoke(t183484, NM(330), SITE(118526), t183485, uint32_t(4)); }); });
(void)({ const Value t183487 = P14_77926; ({ const Value t183488[] = {R3_77927}; invoke(t183487, NM(101), SITE(118527), t183488, uint32_t(1)); }); });
(void)({ const Value t183489 = P14_77926; ({ const Value t183490[] = {R3_77927, Value((-40.0)), Value((-11.0)), listed({listed({Value(0.0), TX(1648), Value(0.5)}), listed({Value(0.5), TX(1427), Value(0.1)}), listed({Value(0.85), TX(1368), Value(0.1)}), listed({Value(1.0), TX(1368), Value(0.5)})})}; invoke(t183489, NM(362), SITE(118528), t183490, uint32_t(4)); }); });
for (Walk t183491(listed({listed({Value((-21.0)), Value((-14.8))}), listed({Value((-8.0)), Value((-12.6))}), listed({Value(8.0), Value((-12.6))}), listed({Value(21.0), Value((-14.8))})})); t183491.next();) { const Value t183492 = listOf(t183491.now()); Value x_77929 = element(t183492, 0.0); Value y_77930 = element(t183492, 1.0);
(void)({ const Value t183493 = P14_77926; ({ const Value t183494[] = {({ const Value t183495[] = {x_77929, y_77930, Value(0.6)}; call(G.ring3_3336, undefined, t183495, uint32_t(3)); }), TX(2336)}; invoke(t183493, NM(101), SITE(118529), t183494, uint32_t(2)); }); });
}
Value I2_77928 = ({ const Value t183496[] = {TX(9056)}; call(G.m_3334, undefined, t183496, uint32_t(1)); });
(void)({ const Value t183497 = P14_77926; ({ const Value t183498[] = {I2_77928, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t183497, NM(101), SITE(118530), t183498, uint32_t(2)); }); });
(void)({ const Value t183499 = P14_77926; ({ const Value t183500[] = {I2_77928, Value(1.2), TX(1435), Value(0.8)}; invoke(t183499, NM(330), SITE(118531), t183500, uint32_t(4)); }); });
(void)({ const Value t183501 = P14_77926; ({ const Value t183502[] = {I2_77928, Value((-50.0)), Value((-14.0)), listed({listed({Value(0.0), TX(1435), Value(0.3)}), listed({Value(1.0), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.4)})})}; invoke(t183501, NM(362), SITE(118532), t183502, uint32_t(4)); }); });
(void)({ const Value t183503 = P14_77926; ({ const Value t183504[] = {({ const Value t183505[] = {TX(9057)}; call(G.m_3334, undefined, t183505, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(31.0)})}; invoke(t183503, NM(101), SITE(118533), t183504, uint32_t(2)); }); });
(void)({ const Value t183506 = P14_77926; ({ const Value t183507[] = {({ const Value t183508[] = {TX(9057)}; call(G.m_3334, undefined, t183508, uint32_t(1)); }), Value(0.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.7)}; invoke(t183506, NM(330), SITE(118534), t183507, uint32_t(4)); }); });
return undefined;
}
// redTurn 111147
Value w13248(const Call& c) { (void)c;     Value P14_78265 = c[0]; Value d_78266 = c[1]; 
Value t_78267 = (equal(get(get(P14_78265, NM(133), SITE(119031)), NM(351), SITE(119032)), TX(8020)) ? Value(1.0) : ({ const Value t184959 = ({ Value t184957; t184957 = ({ const Value t184958 = get(get(P14_78265, NM(133), SITE(119028)), NM(351), SITE(119029)); if (t184958.none()) goto L184956; get(t184958, NM(478), SITE(119030)); }); L184956: t184957; }); truthy(t184959) ? t184959 : Value(0.0); }));
if (less(t_78267, Value(0.01), 1)) {
(void)({ const Value t184960 = P14_78265; ({ const Value t184961[] = {d_78266, listed({Value(255.0), Value(72.0), Value(56.0)}), t_78267}; invoke(t184960, NM(343), SITE(119033), t184961, uint32_t(3)); }); });
}
return undefined;
}
// draw 111418
Value w13258(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78337 = c[0]; 
Value c2_78338 = listed({Value(44.0), Value(47.0), Value(50.0)}); Value e_78339 = listed({Value(32.0), Value(35.0), Value(37.0)});
(void)({ const Value t185502[] = {P14_78337, Value(3.6)}; call(G.stalks_3372, undefined, t185502, uint32_t(2)); });
for (Walk t185503(listed({Value((-1.0)), Value(1.0)})); t185503.next();) { Value k_78340 = t185503.now();
{
(void)({ const Value t185504[] = {P14_78337, listed({listed({Value((num(k_78340) * 5.0)), Value(0.2)}), listed({Value((num(k_78340) * 16.4)), Value((-0.6))})}), Value(9.4), Value(6.6), c2_78338}; call(G.spoke2_3370, undefined, t185504, uint32_t(5)); });
(void)({ const Value t185505 = P14_78337; ({ const Value t185506[] = {({ const Value t185507[] = {glue({Value((num(k_78340) * 8.4)), TX(9390), Value((num(k_78340) * 13.6)), TX(9391), Value((num(k_78340) * 13.4)), TX(9392), Value((num(k_78340) * 9.2)), TX(9393)})}; call(G.shut_3360, undefined, t185507, uint32_t(1)); }), e_78339}; invoke(t185505, NM(101), SITE(119215), t185506, uint32_t(2)); }); });
}
}
(void)({ const Value t185508[] = {P14_78337, listed({listed({Value(0.0), Value((-5.0))}), listed({Value(0.0), Value((-16.8))})}), Value(12.0), Value(9.0), c2_78338}; call(G.spoke2_3370, undefined, t185508, uint32_t(5)); });
(void)({ const Value t185509 = P14_78337; ({ const Value t185510[] = {({ const Value t185511[] = {TX(9394)}; call(G.shut_3360, undefined, t185511, uint32_t(1)); }), TX(1435), Value(0.75)}; invoke(t185509, NM(101), SITE(119216), t185510, uint32_t(3)); }); });
(void)({ const Value t185512[] = {P14_78337, Value(18.4), Value(3.6), listed({Value(38.0), Value(41.0), Value(43.0)})}; call(G.rim2_3369, undefined, t185512, uint32_t(4)); });
(void)({ const Value t185513 = P14_78337; ({ const Value t185514[] = {TX(9395), Value(0.3), listed({Value(190.0), Value(42.0), Value(36.0)}), Value(0.8)}; invoke(t185513, NM(330), SITE(119217), t185514, uint32_t(4)); }); });
(void)({ const Value t185515 = P14_78337; ({ const Value t185516[] = {({ const Value t185517[] = {Value(0.0), Value(0.0), Value(7.0)}; call(G.ov2_3362, undefined, t185517, uint32_t(3)); }), listed({Value(54.0), Value(58.0), Value(61.0)})}; invoke(t185515, NM(101), SITE(119218), t185516, uint32_t(2)); }); });
(void)({ const Value t185518 = P14_78337; ({ const Value t185519[] = {({ const Value t185520[] = {Value(0.0), Value(0.0), Value(7.0)}; call(G.ov2_3362, undefined, t185520, uint32_t(3)); }), Value((-7.0)), Value(7.0), listed({listed({Value(0.0), TX(1435), Value(0.35)}), listed({Value(1.0), TX(1578), Value(0.14)})})}; invoke(t185518, NM(362), SITE(119219), t185519, uint32_t(4)); }); });
(void)({ const Value t185521 = P14_78337; ({ const Value t185522[] = {({ const Value t185523[] = {Value(0.0), Value(0.0), Value(6.2)}; call(G.ov2_3362, undefined, t185523, uint32_t(3)); }), Value(0.9), TX(2336), Value(0.95)}; invoke(t185521, NM(330), SITE(119220), t185522, uint32_t(4)); }); });
(void)({ const Value t185524 = P14_78337; ({ const Value t185525[] = {({ const Value t185526[] = {Value(0.0), Value(0.0), Value(7.0)}; call(G.ov2_3362, undefined, t185526, uint32_t(3)); }), Value(0.35), TX(1435), Value(0.7)}; invoke(t185524, NM(330), SITE(119221), t185525, uint32_t(4)); }); });
(void)({ const Value t185527 = P14_78337; ({ const Value t185528[] = {({ const Value t185529[] = {Value(0.0), Value(0.0), Value(3.0)}; call(G.ov2_3362, undefined, t185529, uint32_t(3)); }), listed({Value(34.0), Value(37.0), Value(39.0)})}; invoke(t185527, NM(101), SITE(119222), t185528, uint32_t(2)); }); });
(void)({ const Value t185530 = P14_78337; ({ const Value t185531[] = {({ const Value t185532[] = {Value(0.0), Value(0.0), Value(3.0)}; call(G.ov2_3362, undefined, t185532, uint32_t(3)); }), Value(0.4), TX(2336), Value(0.7)}; invoke(t185530, NM(330), SITE(119223), t185531, uint32_t(4)); }); });
return undefined;
}
// front 113287
Value w13321(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78638 = c[0]; 
(void)({ const Value t189362 = P14_78638; ({ const Value t189363[] = {({ const Value t189364[] = {Value((-17.0)), Value(37.6), Value(5.6), Value(7.0)}; call(G.ov2_3362, undefined, t189364, uint32_t(4)); }), TX(2317)}; invoke(t189362, NM(101), SITE(120484), t189363, uint32_t(2)); }); });
(void)({ const Value t189365 = P14_78638; ({ const Value t189366[] = {({ const Value t189367[] = {Value((-17.0)), Value(37.6), Value(5.6), Value(7.0)}; call(G.ov2_3362, undefined, t189367, uint32_t(4)); }), Value(30.0), Value(45.0), listed({listed({Value(0.0), TX(1435), Value(0.6)}), listed({Value(1.0), TX(1435), Value(0.1)})})}; invoke(t189365, NM(362), SITE(120485), t189366, uint32_t(4)); }); });
(void)({ const Value t189368 = P14_78638; ({ const Value t189369[] = {({ const Value t189370[] = {Value((-17.0)), Value(37.6), Value(5.6), Value(7.0)}; call(G.ov2_3362, undefined, t189370, uint32_t(4)); }), Value(0.4), TX(1435), Value(0.7)}; invoke(t189368, NM(330), SITE(120486), t189369, uint32_t(4)); }); });
(void)({ const Value t189371[] = {P14_78638, listed({listed({Value(11.0), Value(93.0), Value(9.0)}), listed({Value(23.0), Value(87.6), Value(9.0)}), listed({Value(25.4), Value(77.0), Value(7.4)}), listed({Value(22.4), Value(60.0), Value(5.8)}), listed({Value(20.8), Value(51.0), Value(4.8)})})}; call(G.limb4_3377, undefined, t189371, uint32_t(2)); });
(void)({ const Value t189372[] = {P14_78638, listed({listed({Value(20.8), Value(50.0), Value(4.8)}), listed({Value(21.4), Value(43.4), Value(4.8)})}), G.GLOVE_3379}; call(G.limb4_3377, undefined, t189372, uint32_t(3)); });
(void)({ const Value t189373[] = {P14_78638, ({ const Value t189374[] = {TX(10132)}; call(G.half2_3358, undefined, t189374, uint32_t(1)); }), Value(88.0), Value(131.0)}; call(G.back3_3378, undefined, t189373, uint32_t(4)); });
Value t_78639 = ({ const Value t189375[] = {TX(10133)}; call(G.half2_3358, undefined, t189375, uint32_t(1)); });
(void)({ const Value t189376 = P14_78638; ({ const Value t189377[] = {t_78639}; invoke(t189376, NM(101), SITE(120487), t189377, uint32_t(1)); }); });
(void)({ const Value t189378 = P14_78638; ({ const Value t189379[] = {t_78639, Value(82.0), Value(100.0), listed({listed({Value(0.0), TX(1648), Value(0.8)}), listed({Value(0.5), TX(1648), Value(0.0)}), listed({Value(1.0), TX(1368), Value(0.7)})})}; invoke(t189378, NM(362), SITE(120488), t189379, uint32_t(4)); }); });
(void)({ const Value t189380 = P14_78638; ({ const Value t189381[] = {t_78639, Value(0.4), TX(2299), Value(0.7)}; invoke(t189380, NM(330), SITE(120489), t189381, uint32_t(4)); }); });
(void)({ const Value t189382[] = {P14_78638, listed({listed({Value(20.4), Value(121.0), Value(6.8)}), listed({Value(32.6), Value(111.0), Value(5.8)}), listed({Value(34.6), Value(104.4), Value(4.2)})})}; call(G.limb4_3377, undefined, t189382, uint32_t(2)); });
(void)({ const Value t189383[] = {P14_78638, Value(138.0), Value(1.0)}; call(G.hat2_3380, undefined, t189383, uint32_t(3)); });
(void)({ const Value t189384 = P14_78638; ({ const Value t189385[] = {({ const Value t189386[] = {TX(10134)}; call(G.half2_3358, undefined, t189386, uint32_t(1)); }), TX(1435)}; invoke(t189384, NM(101), SITE(120490), t189385, uint32_t(2)); }); });
Value b_78640 = ({ const Value t189387[] = {TX(10135)}; call(G.half2_3358, undefined, t189387, uint32_t(1)); });
(void)({ const Value t189388 = P14_78638; ({ const Value t189389[] = {b_78640}; invoke(t189388, NM(101), SITE(120491), t189389, uint32_t(1)); }); });
(void)({ const Value t189390 = P14_78638; ({ const Value t189391[] = {b_78640, Value(16.0), Value(36.0), listed({listed({Value(0.0), TX(1435), Value(0.5)}), listed({Value(1.0), TX(1578), Value(0.1)})})}; invoke(t189390, NM(362), SITE(120492), t189391, uint32_t(4)); }); });
(void)({ const Value t189392 = P14_78638; ({ const Value t189393[] = {b_78640, Value(0.4), TX(1435), Value(0.6)}; invoke(t189392, NM(330), SITE(120493), t189393, uint32_t(4)); }); });
for (Walk t189394(listed({Value((-5.0)), Value(0.0), Value(5.0)})); t189394.next();) { Value x_78644 = t189394.now();
{
(void)({ const Value t189395 = P14_78638; ({ const Value t189396[] = {glue({TX(2295), x_78644, TX(10136), x_78644, TX(10137), Value((num(x_78644) * 0.8)), TX(10138)}), Value(3.4), listed({Value(96.0), Value(92.0), Value(88.0)}), Value(1.0)}; invoke(t189395, NM(330), SITE(120494), t189396, uint32_t(4)); }); });
(void)({ const Value t189397 = P14_78638; ({ const Value t189398[] = {glue({TX(2295), Value((num(x_78644) - 0.6)), TX(10136), Value((num(x_78644) - 0.6)), TX(10137), Value(((num(x_78644) * 0.8) - 0.6)), TX(10138)}), Value(0.8), TX(1578), Value(0.25)}; invoke(t189397, NM(330), SITE(120495), t189398, uint32_t(4)); }); });
}
}
(void)({ const Value t189399 = P14_78638; ({ const Value t189400[] = {({ const Value t189401[] = {Value((-13.0)), Value(43.0), Value(26.0), Value(27.0), Value(1.4)}; call(G.box5_3363, undefined, t189401, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t189399, NM(101), SITE(120496), t189400, uint32_t(2)); }); });
{ double y_78645 = 45.0;
for (; (y_78645 < 69.0); (void)(y_78645 = (y_78645 + 2.2))) {
(void)({ const Value t189403 = P14_78638; ({ const Value t189404[] = {glue({TX(10035), ({ const Value t189405[] = {Value(y_78645)}; call(G.R_3354, undefined, t189405, uint32_t(1)); }), TX(10036)}), Value(0.5), listed({Value(66.0), Value(72.0), Value(76.0)}), Value(0.85)}; invoke(t189403, NM(330), SITE(120497), t189404, uint32_t(4)); }); });
} }
(void)({ const Value t189406 = P14_78638; ({ const Value t189407[] = {({ const Value t189408[] = {Value((-13.0)), Value(43.0), Value(26.0), Value(27.0), Value(1.4)}; call(G.box5_3363, undefined, t189408, uint32_t(5)); }), Value(0.45), TX(1435), Value(0.8)}; invoke(t189406, NM(330), SITE(120498), t189407, uint32_t(4)); }); });
Value c2_78641 = ({ const Value t189409[] = {TX(10139)}; call(G.shut_3360, undefined, t189409, uint32_t(1)); });
(void)({ const Value t189410 = P14_78638; ({ const Value t189411[] = {c2_78641}; invoke(t189410, NM(343), SITE(120499), t189411, uint32_t(1)); }); });
(void)({ const Value t189412 = P14_78638; ({ const Value t189413[] = {c2_78641, Value(60.0), Value(85.0), listed({listed({Value(0.0), TX(1648), Value(0.7)}), listed({Value(1.0), TX(1368), Value(0.4)})})}; invoke(t189412, NM(1711), SITE(120500), t189413, uint32_t(4)); }); });
(void)({ const Value t189414 = P14_78638; ({ const Value t189415[] = {c2_78641, Value(0.4), TX(2299), Value(0.7)}; invoke(t189414, NM(1710), SITE(120501), t189415, uint32_t(4)); }); });
(void)({ const Value t189416[] = {P14_78638, ({ const Value t189417[] = {TX(10117)}; call(G.run4_3361, undefined, t189417, uint32_t(1)); }), Value(2.4), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.2)}; call(G.tube6_3385, undefined, t189416, uint32_t(5)); });
(void)({ const Value t189418 = P14_78638; ({ const Value t189419[] = {TX(10116), Value(1.2), TX(1435), Value(1.0)}; invoke(t189418, NM(1710), SITE(120502), t189419, uint32_t(4)); }); });
(void)({ const Value t189420 = P14_78638; ({ const Value t189421[] = {({ const Value t189422[] = {Value(38.6), Value(111.6), Value(6.2), Value(4.0)}; call(G.ov2_3362, undefined, t189422, uint32_t(4)); }), TX(1435)}; invoke(t189420, NM(343), SITE(120503), t189421, uint32_t(2)); }); });
(void)({ const Value t189423 = P14_78638; ({ const Value t189424[] = {({ const Value t189425[] = {Value(38.6), Value(111.6), Value(6.2), Value(4.0)}; call(G.ov2_3362, undefined, t189425, uint32_t(4)); }), Value(107.0), Value(116.0), listed({listed({Value(0.0), TX(1435), Value(0.0)}), listed({Value(1.0), TX(1578), Value(0.2)})})}; invoke(t189423, NM(1711), SITE(120504), t189424, uint32_t(4)); }); });
(void)({ const Value t189426[] = {P14_78638, TX(10140), Value(3.4), TX(1435), Value(0.1)}; call(G.tube6_3385, undefined, t189426, uint32_t(5)); });
(void)({ const Value t189427[] = {P14_78638, listed({listed({Value(32.0), Value(104.0), Value(4.2)}), listed({Value(35.6), Value(102.6), Value(4.2)})}), G.GLOVE_3379}; call(G.limb4_3377, undefined, t189427, uint32_t(3)); });
for (Walk t189428(listed({listed({TX(10141), Value(5.6), listed({Value(131.0), Value(122.0), Value(114.0)})}), listed({TX(10142), Value(3.8), TX(1434)})})); t189428.next();) { const Value t189429 = listOf(t189428.now()); Value d_78646 = element(t189429, 0.0); Value w_78647 = element(t189429, 1.0); Value q2_78648 = element(t189429, 2.0);
{
(void)({ const Value t189430 = P14_78638; ({ const Value t189431[] = {d_78646, add(w_78647, Value(0.5)), TX(1435), Value(0.7)}; invoke(t189430, NM(1710), SITE(120505), t189431, uint32_t(4)); }); });
(void)({ const Value t189432 = P14_78638; ({ const Value t189433[] = {d_78646, w_78647, q2_78648, Value(1.0)}; invoke(t189432, NM(1710), SITE(120506), t189433, uint32_t(4)); }); });
(void)({ const Value t189434 = P14_78638; ({ const Value t189435[] = {d_78646, Value((num(w_78647) * 0.25)), TX(1578), Value(0.4)}; invoke(t189434, NM(1710), SITE(120507), t189435, uint32_t(4)); }); });
}
}
(void)({ const Value t189436[] = {P14_78638, Value(30.0), Value(12.0)}; call(G.tread_3384, undefined, t189436, uint32_t(3)); });
(void)({ const Value t189437 = P14_78638; ({ const Value t189438[] = {TX(10143), Value(0.9), TX(2317), Value(0.9)}; invoke(t189437, NM(1710), SITE(120508), t189438, uint32_t(4)); }); });
(void)({ const Value t189439 = P14_78638; ({ const Value t189440[] = {({ const Value t189441[] = {TX(10144)}; call(G.shut_3360, undefined, t189441, uint32_t(1)); }), listed({Value(150.0), Value(40.0), Value(36.0)})}; invoke(t189439, NM(343), SITE(120509), t189440, uint32_t(2)); }); });
(void)({ const Value t189442 = P14_78638; ({ const Value t189443[] = {({ const Value t189444[] = {TX(10145)}; call(G.shut_3360, undefined, t189444, uint32_t(1)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t189442, NM(343), SITE(120510), t189443, uint32_t(2)); }); });
(void)({ const Value t189445 = P14_78638; ({ const Value t189446[] = {({ const Value t189447[] = {Value(10.4), Value(30.0), Value(2.0)}; call(G.ov2_3362, undefined, t189447, uint32_t(3)); }), TX(2317)}; invoke(t189445, NM(343), SITE(120511), t189446, uint32_t(2)); }); });
Value g_78642 = ({ const Value t189448[] = {TX(10146)}; call(G.half2_3358, undefined, t189448, uint32_t(1)); });
(void)({ const Value t189449 = P14_78638; ({ const Value t189450[] = {g_78642}; invoke(t189449, NM(101), SITE(120512), t189450, uint32_t(1)); }); });
(void)({ const Value t189451 = P14_78638; ({ const Value t189452[] = {g_78642, Value(46.0), Value(62.4), listed({listed({Value(0.0), TX(1648), Value(0.8)}), listed({Value(0.5), TX(1648), Value(0.05)}), listed({Value(1.0), TX(1368), Value(0.8)})})}; invoke(t189451, NM(362), SITE(120513), t189452, uint32_t(4)); }); });
(void)({ const Value t189453 = P14_78638; ({ const Value t189454[] = {g_78642, Value(0.4), TX(2299), Value(0.8)}; invoke(t189453, NM(330), SITE(120514), t189454, uint32_t(4)); }); });
(void)({ const Value t189455 = P14_78638; ({ const Value t189456[] = {TX(10147), Value(1.3), TX(1435), Value(1.0)}; invoke(t189455, NM(1710), SITE(120515), t189456, uint32_t(4)); }); });
(void)({ const Value t189457 = P14_78638; ({ const Value t189458[] = {({ const Value t189459[] = {Value(20.6), Value(78.4), Value(3.3), Value(1.9)}; call(G.ov2_3362, undefined, t189459, uint32_t(4)); }), TX(1435)}; invoke(t189457, NM(343), SITE(120516), t189458, uint32_t(2)); }); });
(void)({ const Value t189460 = P14_78638; ({ const Value t189461[] = {TX(1738), ({ const Value t189462[] = {Value(20.8), Value(78.4), Value(2.7), Value(1.4)}; call(G.ov2_3362, undefined, t189462, uint32_t(4)); }), listed({Value(206.0), Value(120.0), Value(40.0)})}; invoke(t189460, NM(383), SITE(120517), t189461, uint32_t(3)); }); });
(void)({ const Value t189463 = P14_78638; ({ const Value t189464[] = {({ const Value t189465[] = {TX(10148)}; call(G.half2_3358, undefined, t189465, uint32_t(1)); }), TX(1435)}; invoke(t189463, NM(101), SITE(120518), t189464, uint32_t(2)); }); });
Value f3_78643 = ({ const Value t189466[] = {TX(10149)}; call(G.half2_3358, undefined, t189466, uint32_t(1)); });
(void)({ const Value t189467 = P14_78638; ({ const Value t189468[] = {f3_78643}; invoke(t189467, NM(101), SITE(120519), t189468, uint32_t(1)); }); });
(void)({ const Value t189469 = P14_78638; ({ const Value t189470[] = {f3_78643, Value(88.0), Value(105.0), listed({listed({Value(0.0), TX(1648), Value(0.5)}), listed({Value(1.0), TX(1368), Value(0.6)})})}; invoke(t189469, NM(362), SITE(120520), t189470, uint32_t(4)); }); });
(void)({ const Value t189471 = P14_78638; ({ const Value t189472[] = {f3_78643, Value(0.45), TX(2299), Value(0.75)}; invoke(t189471, NM(330), SITE(120521), t189472, uint32_t(4)); }); });
(void)({ const Value t189473 = P14_78638; ({ const Value t189474[] = {TX(318), ({ const Value t189475[] = {TX(10150)}; call(G.shut_3360, undefined, t189475, uint32_t(1)); }), listed({Value(150.0), Value(158.0), Value(162.0)})}; invoke(t189473, NM(383), SITE(120522), t189474, uint32_t(3)); }); });
(void)({ const Value t189476 = P14_78638; ({ const Value t189477[] = {({ const Value t189478[] = {TX(10150)}; call(G.shut_3360, undefined, t189478, uint32_t(1)); }), Value(76.0), Value(86.0), listed({listed({Value(0.0), TX(1435), Value(0.3)}), listed({Value(0.6), TX(1435), Value(0.0)}), listed({Value(1.0), TX(1578), Value(0.25)})})}; invoke(t189476, NM(1711), SITE(120523), t189477, uint32_t(4)); }); });
(void)({ const Value t189479 = P14_78638; ({ const Value t189480[] = {({ const Value t189481[] = {Value(8.8), Value(81.0), Value(3.4)}; call(G.ov2_3362, undefined, t189481, uint32_t(3)); }), Value(0.35), TX(2304), Value(0.55)}; invoke(t189479, NM(1710), SITE(120524), t189480, uint32_t(4)); }); });
(void)({ const Value t189482 = P14_78638; ({ const Value t189483[] = {TX(8019), ({ const Value t189484[] = {TX(10151)}; call(G.shut_3360, undefined, t189484, uint32_t(1)); }), listed({Value(186.0), Value(194.0), Value(198.0)})}; invoke(t189482, NM(383), SITE(120525), t189483, uint32_t(3)); }); });
return undefined;
}
// dash 113359
Value w13323(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78651 = c[0]; 
(void)({ const Value t189496 = P14_78651; ({ const Value t189497[] = {({ const Value t189498[] = {TX(10155)}; call(G.run4_3361, undefined, t189498, uint32_t(1)); }), Value(0.9), TX(1435), Value(0.9)}; invoke(t189496, NM(1710), SITE(120530), t189497, uint32_t(4)); }); });
Value h4_78652 = ({ const Value t189499[] = {TX(10156)}; call(G.shut_3360, undefined, t189499, uint32_t(1)); });
(void)({ const Value t189500 = P14_78651; ({ const Value t189501[] = {h4_78652, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t189500, NM(101), SITE(120531), t189501, uint32_t(2)); }); });
(void)({ const Value t189502 = P14_78651; ({ const Value t189503[] = {h4_78652, Value((-37.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1435), Value(0.5)}), listed({Value(0.8), TX(1578), Value(0.04)}), listed({Value(1.0), TX(1578), Value(0.22)})})}; invoke(t189502, NM(362), SITE(120532), t189503, uint32_t(4)); }); });
(void)({ const Value t189504 = P14_78651; ({ const Value t189505[] = {h4_78652, Value(0.5), TX(1435), Value(0.8)}; invoke(t189504, NM(330), SITE(120533), t189505, uint32_t(4)); }); });
(void)({ const Value t189506 = P14_78651; ({ const Value t189507[] = {({ const Value t189508[] = {TX(10157)}; call(G.shut_3360, undefined, t189508, uint32_t(1)); }), listed({Value(11.0), Value(13.0), Value(15.0)})}; invoke(t189506, NM(101), SITE(120534), t189507, uint32_t(2)); }); });
Value y_78653 = ({ const Value t189509[] = {TX(10158)}; call(G.half2_3358, undefined, t189509, uint32_t(1)); });
(void)({ const Value t189510 = P14_78651; ({ const Value t189511[] = {y_78653, listed({Value(38.0), Value(42.0), Value(45.0)})}; invoke(t189510, NM(101), SITE(120535), t189511, uint32_t(2)); }); });
(void)({ const Value t189512 = P14_78651; ({ const Value t189513[] = {y_78653, Value((-48.0)), Value((-38.0)), listed({listed({Value(0.0), TX(1435), Value(0.3)}), listed({Value(1.0), TX(1578), Value(0.16)})})}; invoke(t189512, NM(362), SITE(120536), t189513, uint32_t(4)); }); });
(void)({ const Value t189514 = P14_78651; ({ const Value t189515[] = {y_78653, Value(0.4), TX(1435), Value(0.8)}; invoke(t189514, NM(330), SITE(120537), t189515, uint32_t(4)); }); });
(void)({ const Value t189516 = P14_78651; ({ const Value t189517[] = {({ const Value t189518[] = {Value(14.0), Value((-42.8)), Value(3.2)}; call(G.ov2_3362, undefined, t189518, uint32_t(3)); }), listed({Value(131.0), Value(122.0), Value(114.0)})}; invoke(t189516, NM(343), SITE(120538), t189517, uint32_t(2)); }); });
(void)({ const Value t189519 = P14_78651; ({ const Value t189520[] = {({ const Value t189521[] = {Value(14.0), Value((-42.8)), Value(1.5)}; call(G.ov2_3362, undefined, t189521, uint32_t(3)); }), TX(22)}; invoke(t189519, NM(343), SITE(120539), t189520, uint32_t(2)); }); });
(void)({ const Value t189522 = P14_78651; ({ const Value t189523[] = {({ const Value t189524[] = {Value(0.0), Value((-43.4)), Value(2.6)}; call(G.ov2_3362, undefined, t189524, uint32_t(3)); }), TX(2317)}; invoke(t189522, NM(101), SITE(120540), t189523, uint32_t(2)); }); });
(void)({ const Value t189525 = P14_78651; ({ const Value t189526[] = {({ const Value t189527[] = {Value(0.0), Value((-43.4)), Value(1.7)}; call(G.ov2_3362, undefined, t189527, uint32_t(3)); }), TX(1435)}; invoke(t189525, NM(101), SITE(120541), t189526, uint32_t(2)); }); });
(void)({ const Value t189528 = P14_78651; ({ const Value t189529[] = {({ const Value t189530[] = {Value(4.0), Value((-41.0)), Value(5.0), Value(6.0), Value(1.0)}; call(G.box5_3363, undefined, t189530, uint32_t(5)); }), listed({Value(48.0), Value(52.0), Value(55.0)})}; invoke(t189528, NM(343), SITE(120542), t189529, uint32_t(2)); }); });
Value t_78654 = ({ const Value t189531[] = {TX(10159)}; call(G.half2_3358, undefined, t189531, uint32_t(1)); });
(void)({ const Value t189532 = P14_78651; ({ const Value t189533[] = {t_78654}; invoke(t189532, NM(101), SITE(120543), t189533, uint32_t(1)); }); });
(void)({ const Value t189534 = P14_78651; ({ const Value t189535[] = {t_78654, Value((-68.0)), Value((-48.4)), listed({listed({Value(0.0), TX(1648), Value(0.5)}), listed({Value(0.6), TX(1368), Value(0.0)}), listed({Value(1.0), TX(1368), Value(0.8)})})}; invoke(t189534, NM(362), SITE(120544), t189535, uint32_t(4)); }); });
(void)({ const Value t189536 = P14_78651; ({ const Value t189537[] = {t_78654, Value(0.45), TX(2299), Value(0.7)}; invoke(t189536, NM(330), SITE(120545), t189537, uint32_t(4)); }); });
return undefined;
}
// dash 113940
Value w13354(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78826 = c[0]; 
(void)({ const Value t190381 = P14_78826; ({ const Value t190382[] = {TX(10343), listed({Value(38.0), Value(42.0), Value(50.0)})}; invoke(t190381, NM(101), SITE(120886), t190382, uint32_t(2)); }); });
(void)({ const Value t190383 = P14_78826; ({ const Value t190384[] = {TX(10344), Value((-26.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1435), Value(0.0)}), listed({Value(1.0), listed({Value(96.0), Value(104.0), Value(118.0)}), Value(0.7)})})}; invoke(t190383, NM(362), SITE(120887), t190384, uint32_t(4)); }); });
(void)({ const Value t190385 = P14_78826; ({ const Value t190386[] = {TX(10345), listed({Value(122.0), Value(121.0), Value(116.0)})}; invoke(t190385, NM(101), SITE(120888), t190386, uint32_t(2)); }); });
(void)({ const Value t190387 = P14_78826; ({ const Value t190388[] = {TX(10346), Value(0.6), TX(1435), Value(0.7)}; invoke(t190387, NM(330), SITE(120889), t190388, uint32_t(4)); }); });
(void)({ const Value t190389 = P14_78826; ({ const Value t190390[] = {TX(10347), TX(1435)}; invoke(t190389, NM(101), SITE(120890), t190390, uint32_t(2)); }); });
(void)({ const Value t190391 = P14_78826; ({ const Value t190392[] = {TX(10348), Value(0.6), listed({Value(84.0), Value(91.0), Value(102.0)}), Value(0.7)}; invoke(t190391, NM(330), SITE(120891), t190392, uint32_t(4)); }); });
(void)({ const Value t190393[] = {P14_78826, Value((-33.0)), Value((-28.6)), Value(10.0), Value(8.0), Value(4.0)}; call(G.slats2_3439, undefined, t190393, uint32_t(6)); });
(void)({ const Value t190394[] = {P14_78826, Value(31.6), Value((-26.0)), Value(13.0), Value(7.6), Value(4.0)}; call(G.slats2_3439, undefined, t190394, uint32_t(6)); });
(void)({ const Value t190395[] = {P14_78826, Value(46.0), Value((-26.0)), Value(13.0), Value(7.6), Value(4.0)}; call(G.slats2_3439, undefined, t190395, uint32_t(6)); });
for (Walk t190396(listed({Value(27.6), Value(33.0), Value(38.6), Value(44.4), Value(50.0)})); t190396.next();) { Value x_78827 = t190396.now();
(void)({ const Value t190397 = P14_78826; ({ const Value t190398[] = {({ const Value t190399[] = {x_78827, Value((-32.6)), Value(4.8), Value(3.0), Value(0.6)}; call(G.box6_3413, undefined, t190399, uint32_t(5)); }), TX(1435), Value(0.75)}; invoke(t190397, NM(101), SITE(120892), t190398, uint32_t(3)); }); });
}
(void)({ const Value t190400 = P14_78826; ({ const Value t190401[] = {TX(10349), TX(22)}; invoke(t190400, NM(101), SITE(120893), t190401, uint32_t(2)); }); });
(void)({ const Value t190402 = P14_78826; ({ const Value t190403[] = {TX(10350), listed({Value(26.0), Value(28.0), Value(31.0)})}; invoke(t190402, NM(101), SITE(120894), t190403, uint32_t(2)); }); });
(void)({ const Value t190404 = P14_78826; ({ const Value t190405[] = {({ const Value t190406[] = {Value(39.0), Value((-42.0)), Value(19.0), Value(4.4), Value(0.6)}; call(G.box6_3413, undefined, t190406, uint32_t(5)); }), TX(1435)}; invoke(t190404, NM(101), SITE(120895), t190405, uint32_t(2)); }); });
(void)({ const Value t190407 = P14_78826; ({ const Value t190408[] = {({ const Value t190409[] = {Value(39.0), Value((-48.4)), Value(19.0), Value(5.4), Value(0.6)}; call(G.box6_3413, undefined, t190409, uint32_t(5)); }), TX(1435)}; invoke(t190407, NM(101), SITE(120896), t190408, uint32_t(2)); }); });
(void)({ const Value t190410 = P14_78826; ({ const Value t190411[] = {({ const Value t190412[] = {Value(39.0), Value((-47.6)), Value(9.0), Value(2.0), Value(0.3)}; call(G.box6_3413, undefined, t190412, uint32_t(5)); }), listed({Value(72.0), Value(96.0), Value(74.0)})}; invoke(t190410, NM(101), SITE(120897), t190411, uint32_t(2)); }); });
(void)({ const Value t190413 = P14_78826; ({ const Value t190414[] = {({ const Value t190415[] = {Value(39.0), Value((-55.4)), Value(19.0), Value(5.4), Value(0.6)}; call(G.box6_3413, undefined, t190415, uint32_t(5)); }), TX(1435)}; invoke(t190413, NM(101), SITE(120898), t190414, uint32_t(2)); }); });
(void)({ const Value t190416 = P14_78826; ({ const Value t190417[] = {({ const Value t190418[] = {Value(39.0), Value((-54.6)), Value(9.0), Value(2.0), Value(0.3)}; call(G.box6_3413, undefined, t190418, uint32_t(5)); }), listed({Value(72.0), Value(96.0), Value(74.0)})}; invoke(t190416, NM(101), SITE(120899), t190417, uint32_t(2)); }); });
(void)({ const Value t190419 = P14_78826; ({ const Value t190420[] = {TX(10351), Value(0.5), TX(1435), Value(0.5)}; invoke(t190419, NM(330), SITE(120900), t190420, uint32_t(4)); }); });
(void)({ const Value t190421[] = {P14_78826, Value(73.6), Value((-26.4)), Value(9.0), Value(6.0), Value(4.0)}; call(G.slats2_3439, undefined, t190421, uint32_t(6)); });
(void)({ const Value t190422 = P14_78826; ({ const Value t190423[] = {TX(10352), Value(0.4), TX(1435), Value(0.5)}; invoke(t190422, NM(330), SITE(120901), t190423, uint32_t(4)); }); });
(void)({ const Value t190424 = P14_78826; ({ const Value t190425[] = {({ const Value t190426[] = {Value(68.0), Value((-47.4)), Value(6.0), Value(1.8), Value(0.6)}; call(G.box6_3413, undefined, t190426, uint32_t(5)); }), TX(1435), Value(0.6)}; invoke(t190424, NM(101), SITE(120902), t190425, uint32_t(3)); }); });
(void)({ const Value t190427[] = {P14_78826, Value(51.0), Value(20.0)}; call(G.mirror7_3418, undefined, t190427, uint32_t(3)); });
return undefined;
}
// front 114368
Value w13371(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78908 = c[0]; 
Value D9_78909 = ({ const Value t191129[] = {G.F35_3431}; call(G.sym_3410, undefined, t191129, uint32_t(1)); });
(void)({ const Value t191130 = P14_78908; ({ const Value t191131[] = {Value(74.6), Value(29.2), Value(18.5)}; invoke(t191130, NM(650), SITE(121182), t191131, uint32_t(3)); }); });
(void)({ const Value t191132 = P14_78908; ({ const Value t191133[] = {D9_78909}; invoke(t191132, NM(101), SITE(121183), t191133, uint32_t(1)); }); });
(void)({ const Value t191134[] = {P14_78908, D9_78909, Value(84.7), Value(19.0), Value(137.5)}; call(G.round11_3414, undefined, t191134, uint32_t(5)); });
(void)({ const Value t191135[] = {P14_78908, D9_78909, Value(21.0), Value(25.0), Value(30.0), TX(1368), Value(0.2)}; call(G.band4_3415, undefined, t191135, uint32_t(7)); });
Value W6_78910 = TX(10505);
(void)({ const Value t191136[] = {P14_78908, W6_78910, TX(10506), Value(92.0), Value(129.0), listed({listed({Value(34.0), Value(109.0), Value(21.0), Value(13.0)})})}; call(G.pane6_3417, undefined, t191136, uint32_t(6)); });
(void)({ const Value t191137 = P14_78908; ({ const Value t191138[] = {({ const Value t191139[] = {Value(0.0), Value(123.6), Value(20.0), Value(4.6), Value(1.4)}; call(G.box6_3413, undefined, t191139, uint32_t(5)); }), TX(1435), Value(0.8)}; invoke(t191137, NM(101), SITE(121184), t191138, uint32_t(3)); }); });
(void)({ const Value t191140 = P14_78908; ({ const Value t191141[] = {TX(10507), Value(0.9), TX(1435), Value(1.0)}; invoke(t191140, NM(330), SITE(121185), t191141, uint32_t(4)); }); });
(void)({ const Value t191142 = P14_78908; ({ const Value t191143[] = {TX(10508), Value(0.9), TX(1435), Value(1.0)}; invoke(t191142, NM(330), SITE(121186), t191143, uint32_t(4)); }); });
Value N8_78911 = TX(10509);
(void)({ const Value t191144 = P14_78908; ({ const Value t191145[] = {N8_78911, Value(68.0), Value(94.0), listed({listed({Value(0.0), TX(1368), Value(0.65)}), listed({Value(0.45), TX(1368), Value(0.3)}), listed({Value(1.0), TX(1427), Value(0.18)})})}; invoke(t191144, NM(362), SITE(121187), t191145, uint32_t(4)); }); });
(void)({ const Value t191146 = P14_78908; ({ const Value t191147[] = {TX(10510), Value(0.5), TX(2299), Value(0.8)}; invoke(t191146, NM(1710), SITE(121188), t191147, uint32_t(4)); }); });
(void)({ const Value t191148 = P14_78908; ({ const Value t191149[] = {TX(10511), Value(1.5), TX(1427), Value(0.28)}; invoke(t191148, NM(1710), SITE(121189), t191149, uint32_t(4)); }); });
(void)({ const Value t191150 = P14_78908; ({ const Value t191151[] = {({ const Value t191152[] = {Value(22.0), Value(87.0), Value(1.0), Value(0.6)}; call(G.ell_3412, undefined, t191152, uint32_t(4)); }), TX(1435), Value(0.8)}; invoke(t191150, NM(343), SITE(121190), t191151, uint32_t(3)); }); });
Value G14_78912 = TX(10512);
(void)({ const Value t191153 = P14_78908; ({ const Value t191154[] = {G14_78912, TX(2336)}; invoke(t191153, NM(101), SITE(121191), t191154, uint32_t(2)); }); });
(void)({ const Value t191155 = P14_78908; ({ const Value t191156[] = {G14_78912, Value(0.4), TX(2299), Value(0.8)}; invoke(t191155, NM(330), SITE(121192), t191156, uint32_t(4)); }); });
(void)({ const Value t191157 = P14_78908; ({ const Value t191158[] = {TX(10513), TX(1435)}; invoke(t191157, NM(101), SITE(121193), t191158, uint32_t(2)); }); });
for (Walk t191159(listed({Value(67.2), Value(70.8)})); t191159.next();) { Value y_78916 = t191159.now();
(void)({ const Value t191160 = P14_78908; ({ const Value t191161[] = {glue({TX(10514), y_78916, TX(10515), add(y_78916, Value(0.5)), TX(10516), add(y_78916, Value(0.5)), TX(10517), y_78916}), Value(1.1), TX(2318), Value(0.8)}; invoke(t191160, NM(330), SITE(121194), t191161, uint32_t(4)); }); });
}
Value L2_78913 = TX(10518);
(void)({ const Value t191162 = P14_78908; ({ const Value t191163[] = {L2_78913, TX(1435)}; invoke(t191162, NM(343), SITE(121195), t191163, uint32_t(2)); }); });
(void)({ const Value t191164 = P14_78908; ({ const Value t191165[] = {TX(10519), listed({Value(166.0), Value(176.0), Value(181.0)})}; invoke(t191164, NM(343), SITE(121196), t191165, uint32_t(2)); }); });
(void)({ const Value t191166 = P14_78908; ({ const Value t191167[] = {({ const Value t191168[] = {Value(54.4), Value(66.2), Value(5.8), Value(5.6)}; call(G.ell_3412, undefined, t191168, uint32_t(4)); }), listed({Value(104.0), Value(114.0), Value(120.0)})}; invoke(t191166, NM(343), SITE(121197), t191167, uint32_t(2)); }); });
(void)({ const Value t191169 = P14_78908; ({ const Value t191170[] = {TX(318), ({ const Value t191171[] = {Value(54.4), Value(66.2), Value(4.9), Value(4.8)}; call(G.ell_3412, undefined, t191171, uint32_t(4)); }), listed({Value(204.0), Value(212.0), Value(215.0)})}; invoke(t191169, NM(383), SITE(121198), t191170, uint32_t(3)); }); });
(void)({ const Value t191172 = P14_78908; ({ const Value t191173[] = {TX(10520), Value(0.35), TX(2318), Value(0.7)}; invoke(t191172, NM(1710), SITE(121199), t191173, uint32_t(4)); }); });
(void)({ const Value t191174 = P14_78908; ({ const Value t191175[] = {TX(1738), TX(10521), listed({Value(188.0), Value(194.0), Value(194.0)})}; invoke(t191174, NM(383), SITE(121200), t191175, uint32_t(3)); }); });
{ double x_78917 = 66.0;
for (; (x_78917 < 79.0); (void)(x_78917 = (x_78917 + 1.7))) {
(void)({ const Value t191177 = P14_78908; ({ const Value t191178[] = {glue({TX(2295), Value(x_78917), TX(10522), Value(x_78917), TX(25), Value((72.6 - (Jpow(Jmax(0.0, (x_78917 - 71.0)), 2.0) * 0.14)))}), Value(0.3), TX(2318), Value(0.55)}; invoke(t191177, NM(1710), SITE(121201), t191178, uint32_t(4)); }); });
} }
(void)({ const Value t191179 = P14_78908; ({ const Value t191180[] = {L2_78913, Value(0.45), TX(2299), Value(0.8)}; invoke(t191179, NM(1710), SITE(121202), t191180, uint32_t(4)); }); });
(void)({ const Value t191181 = P14_78908; ({ const Value t191182[] = {TX(10523), Value(0.4), TX(2299), Value(0.6)}; invoke(t191181, NM(1710), SITE(121203), t191182, uint32_t(4)); }); });
(void)({ const Value t191183 = P14_78908; ({ const Value t191184[] = {TX(10524), Value(54.6), Value(60.0), listed({listed({Value(0.0), TX(1368), Value(0.0)}), listed({Value(1.0), TX(1368), Value(0.4)})})}; invoke(t191183, NM(362), SITE(121204), t191184, uint32_t(4)); }); });
Value K_78914 = TX(10525);
(void)({ const Value t191185 = P14_78908; ({ const Value t191186[] = {K_78914, TX(2304)}; invoke(t191185, NM(343), SITE(121205), t191186, uint32_t(2)); }); });
(void)({ const Value t191187 = P14_78908; ({ const Value t191188[] = {K_78914, Value(47.0), Value(53.6), listed({listed({Value(0.0), TX(1435), Value(0.5)}), listed({Value(0.6), TX(1435), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.8)})})}; invoke(t191187, NM(1711), SITE(121206), t191188, uint32_t(4)); }); });
(void)({ const Value t191189 = P14_78908; ({ const Value t191190[] = {K_78914, Value(0.4), TX(2299), Value(0.7)}; invoke(t191189, NM(1710), SITE(121207), t191190, uint32_t(4)); }); });
Value M6_78915 = TX(10526);
(void)({ const Value t191191 = P14_78908; ({ const Value t191192[] = {M6_78915, TX(1435)}; invoke(t191191, NM(101), SITE(121208), t191192, uint32_t(2)); }); });
for (Walk t191193(listed({Value(31.6), Value(35.0)})); t191193.next();) { Value y_78918 = t191193.now();
(void)({ const Value t191194 = P14_78908; ({ const Value t191195[] = {glue({TX(10527), y_78918, TX(10528), y_78918}), Value(0.7), TX(2318), Value(0.5)}; invoke(t191194, NM(330), SITE(121209), t191195, uint32_t(4)); }); });
}
(void)({ const Value t191196 = P14_78908; ({ const Value t191197[] = {M6_78915, Value(0.45), TX(2299), Value(0.7)}; invoke(t191196, NM(330), SITE(121210), t191197, uint32_t(4)); }); });
(void)({ const Value t191198 = P14_78908; ({ const Value t191199[] = {({ const Value t191200[] = {Value(0.0), Value(44.6), Value(53.4), Value(12.4), Value(0.6)}; call(G.box6_3413, undefined, t191200, uint32_t(5)); }), TX(1435)}; invoke(t191198, NM(101), SITE(121211), t191199, uint32_t(2)); }); });
(void)({ const Value t191201 = P14_78908; ({ const Value t191202[] = {Value(0.0), Value(44.6), Value(52.0), Value(11.0)}; invoke(t191201, NM(676), SITE(121212), t191202, uint32_t(4)); }); });
return undefined;
}
// rear 115233
Value w13424(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79213 = c[0]; 
(void)({ const Value t192606 = P14_79213; ({ const Value t192607[] = {Value(72.6), Value(31.6), Value(22.0)}; invoke(t192606, NM(650), SITE(121770), t192607, uint32_t(3)); }); });
(void)({ const Value t192608 = P14_79213; ({ const Value t192609[] = {TX(10802), TX(1435)}; invoke(t192608, NM(101), SITE(121771), t192609, uint32_t(2)); }); });
(void)({ const Value t192610[] = {P14_79213, ({ const Value t192611[] = {G.S26_3462}; call(G.hull5_3442, undefined, t192611, uint32_t(1)); }), Value(85.0), Value(141.5), made(SHAPE(1896), {Value(0.34)})}; call(G.shell3_3446, undefined, t192610, uint32_t(5)); });
(void)({ const Value t192612[] = {P14_79213, ({ const Value t192613[] = {listed({listed({Value(0.0), Value(96.6)}), listed({Value(68.4), Value(95.6), Value(1.0)}), listed({Value(69.6), Value(97.6), Value(1.0)}), listed({Value(63.0), Value(118.0)}), listed({Value(58.6), Value(131.4)}), listed({Value(55.4), Value(134.4)}), listed({Value(50.0), Value(135.6)}), listed({Value(0.0), Value(136.8)})})}; call(G.hull5_3442, undefined, t192613, uint32_t(1)); }), ({ const Value t192614[] = {listed({listed({Value(0.0), Value(98.6)}), listed({Value(65.6), Value(97.6), Value(1.0)}), listed({Value(60.0), Value(117.0)}), listed({Value(55.8), Value(129.8)}), listed({Value(52.4), Value(132.6)}), listed({Value(47.0), Value(133.6)}), listed({Value(0.0), Value(134.8)})})}; call(G.hull5_3442, undefined, t192614, uint32_t(1)); }), Value(97.0), Value(135.0), listed({listed({Value(20.0), Value(98.0), Value(22.0), Value(13.0)})})}; call(G.pane7_3447, undefined, t192612, uint32_t(6)); });
(void)({ const Value t192615 = P14_79213; ({ const Value t192616[] = {({ const Value t192617[] = {listed({listed({Value(0.0), Value(77.4)}), listed({Value(75.0), Value(77.4), Value(1.0)}), listed({Value(73.8), Value(86.0)}), listed({Value(72.0), Value(93.6), Value(1.0)}), listed({Value(0.0), Value(95.4)})})}; call(G.hull5_3442, undefined, t192617, uint32_t(1)); }), Value(77.0), Value(95.0), listed({listed({Value(0.0), TX(1427), Value(0.35)}), listed({Value(0.7), TX(1368), Value(0.12)}), listed({Value(1.0), TX(1368), Value(0.55)})})}; invoke(t192615, NM(362), SITE(121772), t192616, uint32_t(4)); }); });
(void)({ const Value t192618 = P14_79213; ({ const Value t192619[] = {TX(10803), Value(0.5), TX(2299), Value(0.75)}; invoke(t192618, NM(1710), SITE(121773), t192619, uint32_t(4)); }); });
(void)({ const Value t192620 = P14_79213; ({ const Value t192621[] = {({ const Value t192622[] = {listed({listed({Value(0.0), Value(92.4)}), listed({Value(30.0), Value(92.0)}), listed({Value(70.0), Value(90.4), Value(1.0)}), listed({Value(72.4), Value(92.0)}), listed({Value(72.2), Value(97.2), Value(1.0)}), listed({Value(64.0), Value(98.6)}), listed({Value(0.0), Value(100.4)})})}; call(G.hull5_3442, undefined, t192622, uint32_t(1)); }), Value(90.0), Value(100.4), listed({listed({Value(0.0), listed({Value(14.0), Value(16.0), Value(18.0)})}), listed({Value(0.55), listed({Value(24.0), Value(27.0), Value(30.0)})}), listed({Value(0.8), listed({Value(46.0), Value(50.0), Value(53.0)})}), listed({Value(1.0), listed({Value(70.0), Value(75.0), Value(79.0)})})})}; invoke(t192620, NM(362), SITE(121774), t192621, uint32_t(4)); }); });
(void)({ const Value t192623 = P14_79213; ({ const Value t192624[] = {TX(10804), Value(0.4), TX(2299), Value(0.6)}; invoke(t192623, NM(1710), SITE(121775), t192624, uint32_t(4)); }); });
(void)({ const Value t192625 = P14_79213; ({ const Value t192626[] = {({ const Value t192627[] = {Value((-4.6)), Value(72.6), Value(9.2), Value(3.6), Value(0.7)}; call(G.rr_3444, undefined, t192627, uint32_t(5)); }), TX(1435)}; invoke(t192625, NM(101), SITE(121776), t192626, uint32_t(2)); }); });
(void)({ const Value t192628 = P14_79213; ({ const Value t192629[] = {({ const Value t192630[] = {Value(0.0), Value(74.4), Value(0.9)}; call(G.el_3445, undefined, t192630, uint32_t(3)); }), TX(2336)}; invoke(t192628, NM(101), SITE(121777), t192629, uint32_t(2)); }); });
(void)({ const Value t192631 = P14_79213; ({ const Value t192632[] = {TX(10805), Value(57.0), Value(77.4), listed({listed({Value(0.0), TX(1427), Value(0.1)}), listed({Value(1.0), TX(1648), Value(0.5)})})}; invoke(t192631, NM(362), SITE(121778), t192632, uint32_t(4)); }); });
(void)({ const Value t192633 = P14_79213; ({ const Value t192634[] = {Value(0.0), Value(64.6), Value(52.0), Value(11.0)}; invoke(t192633, NM(676), SITE(121779), t192634, uint32_t(4)); }); });
(void)({ const Value t192635 = P14_79213; ({ const Value t192636[] = {TX(10806), TX(1435)}; invoke(t192635, NM(343), SITE(121780), t192636, uint32_t(2)); }); });
(void)({ const Value t192637 = P14_79213; ({ const Value t192638[] = {TX(10807), Value(0.7), TX(1434), Value(0.85)}; invoke(t192637, NM(1710), SITE(121781), t192638, uint32_t(4)); }); });
(void)({ const Value t192639 = P14_79213; ({ const Value t192640[] = {TX(10808), Value(0.7), TX(1434), Value(0.85)}; invoke(t192639, NM(1710), SITE(121782), t192640, uint32_t(4)); }); });
(void)({ const Value t192641 = P14_79213; ({ const Value t192642[] = {TX(1738), TX(10809)}; invoke(t192641, NM(383), SITE(121783), t192642, uint32_t(2)); }); });
(void)({ const Value t192643 = P14_79213; ({ const Value t192644[] = {TX(2329), TX(10810)}; invoke(t192643, NM(383), SITE(121784), t192644, uint32_t(2)); }); });
(void)({ const Value t192645 = P14_79213; ({ const Value t192646[] = {TX(10811), listed({Value(58.0), Value(62.0), Value(65.0)})}; invoke(t192645, NM(343), SITE(121785), t192646, uint32_t(2)); }); });
(void)({ const Value t192647 = P14_79213; ({ const Value t192648[] = {TX(10812), Value(0.4), TX(1434), Value(0.55)}; invoke(t192647, NM(1710), SITE(121786), t192648, uint32_t(4)); }); });
(void)({ const Value t192649 = P14_79213; ({ const Value t192650[] = {TX(4490), TX(10813)}; invoke(t192649, NM(383), SITE(121787), t192650, uint32_t(2)); }); });
(void)({ const Value t192651 = P14_79213; ({ const Value t192652[] = {TX(294), TX(10814)}; invoke(t192651, NM(383), SITE(121788), t192652, uint32_t(2)); }); });
(void)({ const Value t192653 = P14_79213; ({ const Value t192654[] = {TX(10815), listed({Value(112.0), Value(18.0), Value(18.0)})}; invoke(t192653, NM(343), SITE(121789), t192654, uint32_t(2)); }); });
for (Walk t192655(listed({Value(60.3), Value(62.0), Value(63.7), Value(71.2), Value(72.8), Value(74.4)})); t192655.next();) { Value y_79214 = t192655.now();
(void)({ const Value t192656 = P14_79213; ({ const Value t192657[] = {glue({TX(10816), y_79214, TX(10817), y_79214}), Value(0.22), TX(1435), Value(0.28)}; invoke(t192656, NM(1710), SITE(121790), t192657, uint32_t(4)); }); });
}
(void)({ const Value t192658 = P14_79213; ({ const Value t192659[] = {TX(10818), Value(72.0), Value(76.0), listed({listed({Value(0.0), TX(1578), Value(0.0)}), listed({Value(1.0), TX(1578), Value(0.2)})})}; invoke(t192658, NM(1711), SITE(121791), t192659, uint32_t(4)); }); });
(void)({ const Value t192660 = P14_79213; ({ const Value t192661[] = {TX(10819), Value(0.7), TX(2299), Value(0.8)}; invoke(t192660, NM(330), SITE(121792), t192661, uint32_t(4)); }); });
(void)({ const Value t192662 = P14_79213; ({ const Value t192663[] = {({ const Value t192664[] = {listed({listed({Value(0.0), Value(46.4)}), listed({Value(82.6), Value(46.4), Value(1.0)}), listed({Value(84.8), Value(48.0)}), listed({Value(84.6), Value(52.4), Value(1.0)}), listed({Value(0.0), Value(54.0)})})}; call(G.hull5_3442, undefined, t192664, uint32_t(1)); }), Value(46.0), Value(54.0), listed({listed({Value(0.0), listed({Value(12.0), Value(14.0), Value(16.0)})}), listed({Value(0.55), listed({Value(30.0), Value(33.0), Value(36.0)})}), listed({Value(0.78), listed({Value(58.0), Value(62.0), Value(66.0)})}), listed({Value(1.0), listed({Value(150.0), Value(156.0), Value(160.0)})})})}; invoke(t192662, NM(362), SITE(121793), t192663, uint32_t(4)); }); });
(void)({ const Value t192665 = P14_79213; ({ const Value t192666[] = {({ const Value t192667[] = {listed({listed({Value(0.0), Value(41.0)}), listed({Value(82.0), Value(41.0), Value(1.0)}), listed({Value(82.6), Value(46.4), Value(1.0)}), listed({Value(0.0), Value(46.4)})})}; call(G.hull5_3442, undefined, t192667, uint32_t(1)); }), Value(40.0), Value(46.4), listed({listed({Value(0.0), TX(1648), Value(0.0)}), listed({Value(1.0), TX(1648), Value(0.75)})})}; invoke(t192665, NM(362), SITE(121794), t192666, uint32_t(4)); }); });
(void)({ const Value t192668 = P14_79213; ({ const Value t192669[] = {TX(10820), Value(0.4), TX(2299), Value(0.5)}; invoke(t192668, NM(330), SITE(121795), t192669, uint32_t(4)); }); });
(void)({ const Value t192670 = P14_79213; ({ const Value t192671[] = {TX(10821), Value(0.35), TX(2299), Value(0.3)}; invoke(t192670, NM(330), SITE(121796), t192671, uint32_t(4)); }); });
(void)({ const Value t192672 = P14_79213; ({ const Value t192673[] = {TX(10822), TX(1435)}; invoke(t192672, NM(101), SITE(121797), t192673, uint32_t(2)); }); });
(void)({ const Value t192674 = P14_79213; ({ const Value t192675[] = {Value(5.9), Value(31.0), Value(3.1), Value(3.1), Value(false)}; invoke(t192674, NM(257), SITE(121798), t192675, uint32_t(5)); }); });
(void)({ const Value t192676 = P14_79213; ({ const Value t192677[] = {Value(12.9), Value(31.0), Value(3.1), Value(3.1), Value(false)}; invoke(t192676, NM(257), SITE(121799), t192677, uint32_t(5)); }); });
(void)({ const Value t192678 = P14_79213; ({ const Value t192679[] = {TX(10823), Value(54.0), Value(79.0), listed({listed({Value(0.0), TX(1368), Value(0.05)}), listed({Value(1.0), TX(1368), Value(0.5)})})}; invoke(t192678, NM(1711), SITE(121800), t192679, uint32_t(4)); }); });
return undefined;
}
// strip4 117758
Value f13512(double y02_79832, double y12_79833) { 
Value d_79834 = glue({TX(2295), ({ const Value t197058 = f13511(y02_79832, 0.0); ({ const Value t197059[] = {Value(1.0)}; invoke(t197058, NM(81), SITE(123501), t197059, uint32_t(1)); }); }), TX(25), Value(y02_79832)});
{ double y_79835 = y02_79832;
for (; (y_79835 <= (y12_79833 + 0.01)); (void)(y_79835 = (y_79835 + ((y12_79833 - y02_79832) / 4.0)))) {
(void)(d_79834 = ({ Value t197065 = d_79834; add(t197065, glue({TX(2296), ({ const Value t197061 = f13511(y_79835, 1.0); ({ const Value t197062[] = {Value(1.0)}; invoke(t197061, NM(81), SITE(123502), t197062, uint32_t(1)); }); }), TX(25), ({ const Value t197063 = Value(y_79835); ({ const Value t197064[] = {Value(1.0)}; invoke(t197063, NM(81), SITE(123503), t197064, uint32_t(1)); }); })})); }));
} }
{ double y_79836 = y12_79833;
for (; (y_79836 >= (y02_79832 - 0.01)); (void)(y_79836 = (y_79836 - ((y12_79833 - y02_79832) / 4.0)))) {
(void)(d_79834 = ({ Value t197071 = d_79834; add(t197071, glue({TX(2296), ({ const Value t197067 = f13511(y_79836, 0.0); ({ const Value t197068[] = {Value(1.0)}; invoke(t197067, NM(81), SITE(123504), t197068, uint32_t(1)); }); }), TX(25), ({ const Value t197069 = Value(y_79836); ({ const Value t197070[] = {Value(1.0)}; invoke(t197069, NM(81), SITE(123505), t197070, uint32_t(1)); }); })})); }));
} }
return add(d_79834, TX(2297));
}
// pale 120353
Value w13603(const Call& c) { (void)c;     Value P14_80483 = c[0]; 
return Value(less(({ Value t201907 = ({ Value t201906 = element(get(get(P14_80483, NM(88), SITE(125217)), NM(31), SITE(125218)), 0.0); add(t201906, element(get(get(P14_80483, NM(88), SITE(125219)), NM(31), SITE(125220)), 1.0)); }); add(t201907, element(get(get(P14_80483, NM(88), SITE(125221)), NM(31), SITE(125222)), 2.0)); }), Value(540.0), 1));
}
// function 121056
Value w13692(const Call& c) { (void)c;     Value c2_80917 = c[0]; 
return get(c2_80917, NM(492), SITE(125571));
}
// function 121484
Value w13732(const Call& c) { (void)c;   const Value from3_81057 = c.fn->held_()[0]; const Value to_81058 = c.fn->held_()[1];  Value q2_81073 = c[0]; 
return Value((less(add(get(q2_81073, NM(283), SITE(126249)), Value(100.0)), from3_81057, 1) && less(get(q2_81073, NM(283), SITE(126250)), to_81058, 0)));
}
// function 121671
Value w13744(const Call& c) { Globals& G = *now_; (void)c;   const Value o_81140 = c.fn->held_()[0]; const Value H5_81136 = c.fn->held_()[1];   
return ({ const Value t203971[] = {o_81140, H5_81136}; call(G.stands2_3569, undefined, t203971, uint32_t(2)); });
}
// function 122186
Value w13800(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K_81522 = c.fn->held_()[0]; const Value s2_81491 = c.fn->held_()[1]; const Value st4_81488 = c.fn->held_()[2];   
return ({ const Value t205249 = get(self, NM(956), SITE(127686)); ({ const Value t205250[] = {self, K_81522, s2_81491, get(st4_81488, NM(907), SITE(127687))}; invoke(t205249, NM(906), SITE(127688), t205250, uint32_t(4)); }); });
}
// function 122364
Value w13820(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value K_81522 = c.fn->held_()[0]; const Value s2_81491 = c.fn->held_()[1]; const Value yard3_81611 = c.fn->held_()[2]; const Value alive2_81612 = c.fn->held_()[3];   
return ({ const Value t205334 = get(self, NM(1427), SITE(127763)); ({ const Value t205335[] = {self, K_81522, s2_81491, ({ Arr* t205336 = array(2); spread(t205336, yard3_81611); spread(t205336, alive2_81612); Value{t205336}; })}; invoke(t205334, NM(429), SITE(127764), t205335, uint32_t(4)); }); });
}
// v 122738
Value w13863(const Call& c) { (void)c;     Value t_81845 = c[0]; 
return ({ const Value t205882 = get(t_81845, NM(1803), SITE(128291)); truthy(t205882) ? t205882 : Value(0.0); });
}
// large 123219
Value w13908(const Call& c) { Globals& G = *now_; (void)c;     Value i_82064 = c[0]; 
Value q2_82065 = ({ const Value t206210 = G.mains_3623; ({ const Value t206211[] = {i_82064}; invoke(t206210, NM(325), SITE(128549), t206211, uint32_t(1)); }); });
if (!truthy(q2_82065)) {
(void)({ const Value t206212 = G.mains_3623; ({ const Value t206213[] = {i_82064, (q2_82065 = ({ const Value t206217 = ({ const Value t206215 = ({ const Value t206214[] = {i_82064}; call(G.norm2_3622, undefined, t206214, uint32_t(1)); }); ({ const Value t206216[] = {Value(function(w13909, "", 1, {}, 2))}; invoke(t206215, NM(4), SITE(128550), t206216, uint32_t(1)); }); }); ({ const Value t206218[] = {Value(function(w13910, "", 1, {}, 2))}; invoke(t206217, NM(41), SITE(128551), t206218, uint32_t(1)); }); }))}; invoke(t206212, NM(328), SITE(128552), t206213, uint32_t(2)); }); });
}
return q2_82065;
}
// function 123788
Value w13975(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t207108 = listOf(c[0]); Value u_82460 = element(t207108, 0.0); Value v_82461 = element(t207108, 1.0); Value c2_82462 = element(t207108, 2.0); 
return listed({Value((num(u_82460) * num(get(self, NM(283), SITE(129393))))), v_82461, c2_82462});
}
// function 123906
Value w14012(const Call& c) { (void)c;   const Value w_82622 = c.fn->held_()[0]; const Value k2_82633 = c.fn->held_()[1]; const Value h4_82623 = c.fn->held_()[2]; const Value q2_82616 = c.fn->held_()[3]; const Value u_82620 = c.fn->held_()[4]; const Value dx_82634 = c.fn->held_()[5]; const Value v_82621 = c.fn->held_()[6]; const Value dy_82635 = c.fn->held_()[7];  const Value t207435 = listOf(c[0]); Value x_82637 = element(t207435, 0.0); Value y_82638 = element(t207435, 1.0); Value c3_82639 = element(t207435, 2.0); 
double X_82640 = (((num(x_82637) * num(w_82622)) / 2.0) * num(k2_82633)); double Y_82641 = (((num(y_82638) * num(h4_82623)) / 2.0) * num(k2_82633)); Value a2_82642 = ({ const Value t207436 = get(q2_82616, NM(478), SITE(129582)); truthy(t207436) ? t207436 : Value(0.0); });
return listed({Value((num(add(add(u_82620, dx_82634), Value((X_82640 * std::cos(num(a2_82642)))))) - (Y_82641 * std::sin(num(a2_82642))))), add(add(add(v_82621, dy_82635), Value((X_82640 * std::sin(num(a2_82642))))), Value((Y_82641 * std::cos(num(a2_82642))))), c3_82639});
}
// function 123911
Value w14013(const Call& c) { (void)c;     Value a2_82648 = c[0]; 
return element(a2_82648, 1.0);
}
// hoist 126512
Value w14282(const Call& c) { Globals& G = *now_; (void)c;     Value p_83358 = c[0]; Value t210179 = c[1]; if (t210179.undef()) t210179 = Value(object()); Value s2_83359 = t210179; 
Value a2_83360 = ({ const Value t210180 = get(s2_83359, NM(976), SITE(131189)); truthy(t210180) ? t210180 : Value(0.0); }); Value L2_83361 = ({ const Value t210181 = get(s2_83359, NM(901), SITE(131190)); !t210181.none() ? t210181 : Value(1.05); }); Value e_83362 = listed({Value(((-num(add(L2_83361, Value(0.2)))) * std::cos(num(a2_83360)))), Value((1.42 + (num(add(L2_83361, Value(0.2))) * std::sin(num(a2_83360)))))}); Value Y_83363 = TX(3782);
(void)({ const Value t210182 = p_83358; ({ const Value t210183[] = {Value((-0.5)), Value(0.9), Value(0.4)}; invoke(t210182, NM(82), SITE(131191), t210183, uint32_t(3)); }); });
(void)({ const Value t210184 = p_83358; ({ const Value t210185[] = {listed({listed({Value((-1.3)), Value(0.1)}), listed({Value(0.22), Value(0.1)})}), Y_83363, Value(0.07)}; invoke(t210184, NM(381), SITE(131192), t210185, uint32_t(3)); }); });
(void)({ const Value t210186 = p_83358; ({ const Value t210187[] = {listed({listed({Value(0.18), Value(0.1)}), listed({Value(0.0), Value(1.42)})}), Y_83363, Value(0.075)}; invoke(t210186, NM(381), SITE(131193), t210187, uint32_t(3)); }); });
(void)({ const Value t210188 = p_83358; ({ const Value t210189[] = {listed({listed({Value(0.24), Value(0.1)}), listed({Value(0.02), Value(0.8)})}), Y_83363, Value(0.04)}; invoke(t210188, NM(381), SITE(131194), t210189, uint32_t(3)); }); });
for (Walk t210190(listed({Value((-1.27)), Value(0.2)})); t210190.next();) { Value q2_83365 = t210190.now();
(void)({ const Value t210191 = p_83358; ({ const Value t210192[] = {q2_83365, Value(0.045), Value(0.045), TX(349)}; invoke(t210191, NM(133), SITE(131195), t210192, uint32_t(4)); }); });
}
Value m3_83364 = listed({Value(((-0.62) * std::cos(num(a2_83360)))), Value(((1.42 + (0.62 * std::sin(num(a2_83360)))) - 0.04))});
(void)({ const Value t210193 = p_83358; ({ const Value t210194[] = {listed({listed({Value(0.06), Value(0.62)}), listed({({ const Value t210195[] = {Value(0.06), element(m3_83364, 0.0), Value(0.62)}; call(G.mix11_3696, undefined, t210195, uint32_t(3)); }), ({ const Value t210196[] = {Value(0.62), element(m3_83364, 1.0), Value(0.62)}; call(G.mix11_3696, undefined, t210196, uint32_t(3)); })})}), TX(3832), Value(0.075)}; invoke(t210193, NM(381), SITE(131196), t210194, uint32_t(3)); }); });
(void)({ const Value t210197 = p_83358; ({ const Value t210198[] = {listed({listed({({ const Value t210199[] = {Value(0.06), element(m3_83364, 0.0), Value(0.55)}; call(G.mix11_3696, undefined, t210199, uint32_t(3)); }), ({ const Value t210200[] = {Value(0.62), element(m3_83364, 1.0), Value(0.55)}; call(G.mix11_3696, undefined, t210200, uint32_t(3)); })}), m3_83364}), TX(13036), Value(0.032)}; invoke(t210197, NM(381), SITE(131197), t210198, uint32_t(3)); }); });
(void)({ const Value t210201 = p_83358; ({ const Value t210202[] = {listed({listed({Value(0.06), Value(1.415)}), listed({Value(((-0.62) * std::cos(num(a2_83360)))), Value((1.42 + (0.62 * std::sin(num(a2_83360)))))})}), Y_83363, Value(0.085)}; invoke(t210201, NM(381), SITE(131198), t210202, uint32_t(3)); }); });
(void)({ const Value t210203 = p_83358; ({ const Value t210204[] = {listed({listed({Value(((-0.6) * std::cos(num(a2_83360)))), Value((1.42 + (0.6 * std::sin(num(a2_83360)))))}), e_83362}), TX(13037), Value(0.06)}; invoke(t210203, NM(381), SITE(131199), t210204, uint32_t(3)); }); });
(void)({ const Value t210205 = p_83358; ({ const Value t210206[] = {Value(0.0), Value(1.42), Value(0.035), TX(2404)}; invoke(t210205, NM(133), SITE(131200), t210206, uint32_t(4)); }); });
if (({ Value t210207 = get(s2_83359, NM(856), SITE(131201)); !equal(t210207, ({ 0.0; undefined; })); })) {
(void)({ const Value t210208 = p_83358; ({ const Value t210209[] = {listed({listed({Value(0.1), Value(0.66)}), listed({Value(0.42), Value((0.72 + (0.22 * num(get(s2_83359, NM(856), SITE(131202))))))})}), G.STEEL6_3703, Value(0.022)}; invoke(t210208, NM(381), SITE(131203), t210209, uint32_t(3)); }); });
}
return e_83362;
}
// pizza 126644
Value w14297(const Call& c) { (void)c;     Value p_83412 = c[0]; Value t210402 = c[1]; if (t210402.undef()) t210402 = Value(object()); Value s2_83413 = t210402; 
(void)({ const Value t210403 = p_83412; ({ const Value t210404[] = {Value(0.0), Value(0.0), Value(0.33), Value(0.036), TX(13057)}; invoke(t210403, NM(313), SITE(131300), t210404, uint32_t(5)); }); });
if (truthy(get(s2_83413, NM(567), SITE(131301)))) {
{
(void)({ const Value t210405 = p_83412; ({ const Value t210406[] = {Value(0.33), Value(0.036), Value(function(w14298, "", 1, {}, 2)), Value(1.92)}; invoke(t210405, NM(546), SITE(131302), t210406, uint32_t(4)); }); });
Value n3_83414 = ({ const Value t210407 = get(s2_83413, NM(37), SITE(131303)); !t210407.none() ? t210407 : Value(3.0); });
{ double i_83416 = 0.0;
for (; less(Value(i_83416), n3_83414, 0); (i_83416 = (i_83416 + 1.0))) {
{
(void)({ const Value t210409 = p_83412; ({ const Value t210410[] = {listed({listed({Value((0.03 + (i_83416 * 0.09))), Value(0.036)}), listed({Value((0.12 + (i_83416 * 0.09))), Value(0.036)}), listed({Value((0.075 + (i_83416 * 0.09))), Value(0.055)})}), TX(13058)}; invoke(t210409, NM(702), SITE(131304), t210410, uint32_t(2)); }); });
(void)({ const Value t210411 = p_83412; ({ const Value t210412[] = {Value((0.075 + (i_83416 * 0.09))), Value(0.046), Value(0.007), TX(13059), Value(0.0)}; invoke(t210411, NM(133), SITE(131305), t210412, uint32_t(5)); }); });
}
} }
}
} else {
(void)({ const Value t210413 = p_83412; ({ const Value t210414[] = {TX(7228), Value(0.165), Value(0.008), Value(0.026), TX(3392)}; invoke(t210413, NM(89), SITE(131306), t210414, uint32_t(5)); }); });
}
return undefined;
}
// pan2 126885
Value w14333(const Call& c) { (void)c;     Value p_83536 = c[0]; Value t210807 = c[1]; if (t210807.undef()) t210807 = Value(object()); Value s2_83537 = t210807; 
(void)({ const Value t210808 = p_83536; ({ const Value t210809[] = {Value(0.23), Value(0.28), Value(0.4)}; invoke(t210808, NM(82), SITE(131530), t210809, uint32_t(3)); }); });
(void)({ const Value t210810 = p_83536; ({ const Value t210811[] = {listed({listed({Value(0.03), Value(0.0)}), listed({Value(0.43), Value(0.0)}), listed({Value(0.46), Value(0.1)}), listed({Value(0.0), Value(0.1)})}), TX(2397)}; invoke(t210810, NM(702), SITE(131531), t210811, uint32_t(2)); }); });
if (truthy(get(s2_83537, NM(2056), SITE(131532)))) {
(void)({ const Value t210812 = p_83536; ({ const Value t210813[] = {Value(0.23), Value(0.1), Value(0.2), Value(0.012), TX(13158), Value(0.0)}; invoke(t210812, NM(284), SITE(131533), t210813, uint32_t(6)); }); });
}
return undefined;
}
// SOFT5 127356
Value w14391(const Call& c) { (void)c;     Value v_83695 = c[0]; 
return Value((less(v_83695, Value(0.35), 0) ? ((num(v_83695) / 0.35) * 0.9) : (less(v_83695, Value(0.9), 0) ? (0.9 + (((num(v_83695) - 0.35) / 0.55) * 0.1)) : ((1.0 - num(v_83695)) * 10.0))));
}
// pick 128457
Value w14479(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_84049 = c[0]; Value list4_84050 = c[1]; 
Value old2_84051 = ({ const Value t211982 = element(get(self, NM(1284), SITE(132292)), name_84049); truthy(t211982) ? t211982 : ({ Value t211981 = get(self, NM(1284), SITE(132293)); ({ const Value t211980 = Value(array()); put(t211981, name_84049, t211980); t211980; }); }); });
Value w_84052 = Value(0.0);
for (Walk t211983(list4_84050); t211983.next();) { Value q2_84054 = t211983.now();
if (!truthy(({ const Value t211984 = old2_84051; ({ const Value t211985[] = {element(q2_84054, 1.0)}; invoke(t211984, NM(401), SITE(132294), t211985, uint32_t(1)); }); }))) {
(void)(w_84052 = ({ Value t211986 = w_84052; add(t211986, element(q2_84054, 0.0)); }));
}
}
if (!truthy(w_84052)) {
{
(void)({ const double t211987 = 0.0; set(old2_84051, NM(7), Value(t211987), SITE(132295)); t211987; });
return ({ const Value t211988 = self; ({ const Value t211989[] = {name_84049, list4_84050}; invoke(t211988, NM(896), SITE(132296), t211989, uint32_t(2)); }); });
}
}
double r_84053 = ({ Value t211990 = call(G.rnd2_2137, undefined, nullptr, uint32_t(0)); (num(t211990) * num(w_84052)); });
for (Walk t211991(list4_84050); t211991.next();) { Value q2_84055 = t211991.now();
if (((less(element(q2_84055, 0.0), Value(0.0), 1) && !truthy(({ const Value t211992 = old2_84051; ({ const Value t211993[] = {element(q2_84055, 1.0)}; invoke(t211992, NM(401), SITE(132297), t211993, uint32_t(1)); }); }))) && ((r_84053 = ({ double t211994 = r_84053; (t211994 - num(element(q2_84055, 0.0))); })) <= 0.0))) {
{
(void)({ const Value t211995 = old2_84051; ({ const Value t211996[] = {element(q2_84055, 1.0)}; invoke(t211995, NM(5), SITE(132298), t211996, uint32_t(1)); }); });
if (({ Value t211997 = lengthOf(old2_84051, SITE(132299)); less(t211997, Value(Jmin(2.0, (num(lengthOf(list4_84050, SITE(132300))) - 1.0))), 1); })) {
(void)({ const Value t211998 = old2_84051; invoke(t211998, NM(369), SITE(132301), nullptr, uint32_t(0)); });
}
return element(q2_84055, 1.0);
}
}
}
return element(element(list4_84050, 0.0), 1.0);
}
// function 128710
Value w14501(const Call& c) { (void)c;     Value s2_84214 = c[0]; 
(void)({ const bool t212645 = false; set(s2_84214, NM(1024), Value(t212645), SITE(132713)); t212645; });
(void)({ const Value t212646 = TX(2510); set(s2_84214, NM(10), t212646, SITE(132714)); t212646; });
return undefined;
}
// function 128750
Value w14506(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t212656 = get(self, NM(2268), SITE(132722)); const Value t212658 = get(t212656, NM(3199), SITE(132723)); const double t212659 = (num(t212658) - 0.35); set(t212656, NM(3199), Value(t212659), SITE(132724)); t212659; });
(void)({ const Value t212660 = get(self, NM(2268), SITE(132725)); const Value t212662 = get(t212660, NM(3200), SITE(132726)); const double t212663 = (num(t212662) - 0.3); set(t212660, NM(3200), Value(t212663), SITE(132727)); t212663; });
return undefined;
}
// stop 130454
Value w14602(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value f3_85080 = get(self, NM(623), SITE(135140));
return Value((num(({ Value t215296 = get(f3_85080, NM(646), SITE(135141)); add(t215296, ({ const Value t215295 = ({ Value t215293; t215293 = ({ const Value t215294 = get(self, NM(1060), SITE(135142)); if (t215294.none()) goto L215292; get(t215294, NM(362), SITE(135143)); }); L215292: t215293; }); truthy(t215295) ? t215295 : Value(0.0); })); })) - 0.1));
}
// constructor 130829
Value w14629(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value tour2_85326 = c[0]; 
(void)({ const Value t215743 = tour2_85326; set(self, NM(89), t215743, SITE(135506)); t215743; });
(void)({ const Value t215744 = null; set(self, NM(1361), t215744, SITE(135507)); t215744; });
(void)({ const double t215745 = 0.0; set(self, NM(88), Value(t215745), SITE(135508)); t215745; });
(void)({ const Value t215747 = ({ const Value t215746[] = {Value(2.0), Value(1.2)}; construct(G.Pace_119, t215746, uint32_t(2)); }); set(self, NM(595), t215747, SITE(135509)); t215747; });
(void)({ const double t215748 = 0.0; set(self, NM(1284), Value(t215748), SITE(135510)); t215748; });
(void)({ const double t215749 = 0.0; set(self, NM(1495), Value(t215749), SITE(135511)); t215749; });
(void)({ const Value t215750 = construct(G.Cab_3674, nullptr, uint32_t(0)); set(self, NM(3149), t215750, SITE(135512)); t215750; });
(void)({ const Value t215751 = construct(G.Glass2_3686, nullptr, uint32_t(0)); set(self, NM(392), t215751, SITE(135513)); t215751; });
(void)({ const double t215752 = 0.0; set(self, NM(497), Value(t215752), SITE(135514)); t215752; });
return self;
}
// now 131535
Value w14712(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t216850 = ({ const Value t216848 = get(G.D7_3927, NM(303), SITE(136709)); ({ const Value t216849[] = {Value(function(w14713, "", 1, {}, 2))}; invoke(t216848, NM(469), SITE(136710), t216849, uint32_t(1)); }); }); truthy(t216850) ? t216850 : element(get(G.D7_3927, NM(303), SITE(136711)), 0.0); });
}
// function 131881
Value w14763(const Call& c) { (void)c;   const Value u_85774 = c.fn->held_()[0];  Value b2_85778 = c[0]; 
bool on13_85779 = equal(b2_85778, u_85774);
(void)({ const Value t217310 = get(b2_85778, NM(43), SITE(137185)); ({ const Value t217311[] = {TX(1957), Value(on13_85779)}; invoke(t217310, NM(44), SITE(137186), t217311, uint32_t(2)); }); });
(void)({ const Value t217312 = b2_85778; ({ const Value t217313[] = {TX(4452), Value(on13_85779)}; invoke(t217312, NM(2217), SITE(137187), t217313, uint32_t(2)); }); });
return undefined;
}
// scene 132235
Value w14794(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t217545 = c[0]; if (t217545.undef()) t217545 = Value(object()); const Value t217546 = t217545; needObject(t217546); Value mode_85869 = get(t217546, NM(997), SITE(137472)); Value seats2_85870 = get(t217546, NM(3328), SITE(137473)); Value car3_85871 = get(t217546, NM(907), SITE(137474)); Value finish2_85872 = get(t217546, NM(1609), SITE(137475)); Value barrier2_85873 = get(t217546, NM(2202), SITE(137476)); 
if ((!looseEqual(car3_85871, null) && !equal(car3_85871, get(self, NM(907), SITE(137477))))) {
{
(void)({ const Value t217547 = car3_85871; set(self, NM(907), t217547, SITE(137478)); t217547; });
(void)({ const bool t217548 = true; set(self, NM(3342), Value(t217548), SITE(137479)); t217548; });
}
}
if (truthy(finish2_85872)) {
(void)({ const Value t217549 = finish2_85872; set(self, NM(1609), t217549, SITE(137480)); t217549; });
}
if (truthy(barrier2_85873)) {
(void)({ const Value t217550 = barrier2_85873; set(self, NM(2202), t217550, SITE(137481)); t217550; });
}
if (!looseEqual(seats2_85870, null)) {
(void)({ const Value t217551 = seats2_85870; set(self, NM(2169), t217551, SITE(137482)); t217551; });
}
Value w_85874 = ({ const Value t217552 = get(self, NM(2169), SITE(137483)); !t217552.none() ? t217552 : TX(1453); }); Value love_85875 = get(self, NM(3343), SITE(137484));
(void)({ const Value t217555 = (equal(w_85874, TX(1453)) ? Value((less(love_85875, Value(0.9), 3) ? 3.0 : (less(love_85875, Value(0.55), 3) ? 2.0 : 1.0))) : (equal(Value(kindOf(w_85874)), TX(40)) ? ({ const Value t217553 = element(G.SEATS_3950, w_85874); !t217553.none() ? t217553 : Value(2.0); }) : ({ const Value t217554[] = {Value(Jround(num(w_85874))), Value(0.0), Value(3.0)}; call(G.lim2_3961, undefined, t217554, uint32_t(3)); }))); set(self, NM(3328), t217555, SITE(137485)); t217555; });
if ((!looseEqual(mode_85869, null) && !equal(mode_85869, get(self, NM(997), SITE(137486))))) {
{
(void)({ const Value t217556 = self; invoke(t217556, NM(2242), SITE(137487), nullptr, uint32_t(0)); });
(void)({ const Value t217557 = mode_85869; set(self, NM(997), t217557, SITE(137488)); t217557; });
(void)({ const Value t217558 = self; invoke(t217558, NM(1321), SITE(137489), nullptr, uint32_t(0)); });
(void)({ const Value t217559 = add(get(self, NM(89), SITE(137490)), Value(5.0)); set(self, NM(3338), t217559, SITE(137491)); t217559; });
(void)({ const bool t217560 = equal(mode_85869, TX(15)); set(self, NM(3342), Value(t217560), SITE(137492)); t217560; });
}
}
return undefined;
}
// function 132569
Value w14815(const Call& c) { (void)c;     Value p_85916 = c[0]; 
return Value(!equal(get(p_85916, NM(3358), SITE(137807)), Value(2.0)));
}
// function 133169
Value w14890(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value b_86172 = c[0]; 
(void)({ const Value t218988 = b_86172; set(self, NM(674), t218988, SITE(138856)); t218988; });
(void)({ const bool t218989 = false; set(self, NM(2984), Value(t218989), SITE(138857)); t218989; });
return undefined;
}
// hours 133211
Value w14895(const Call& c) { Globals& G = *now_; (void)c;     Value e_86187 = c[0]; Value a2_86188 = c[1]; Value b_86189 = c[2]; Value t219000 = c[3]; if (t219000.undef()) t219000 = Value(0.25); Value f3_86190 = t219000; 
return Value(({ Value t219003 = ({ const Value t219001[] = {get(e_86187, NM(292), SITE(138864)), Value((num(a2_86188) - num(f3_86190))), a2_86188}; call(G.up3_3967, undefined, t219001, uint32_t(3)); }); (num(t219003) * (1.0 - num(({ const Value t219002[] = {get(e_86187, NM(292), SITE(138865)), b_86189, add(b_86189, f3_86190)}; call(G.up3_3967, undefined, t219002, uint32_t(3)); })))); }));
}
// function 133227
Value w14908(const Call& c) { (void)c;     Value e_86205 = c[0]; 
return Value((({ double t219096 = ({ Value t219093 = ({ Value t219090 = ({ const Value t219086 = e_86205; ({ const Value t219087[] = {TX(253)}; invoke(t219086, NM(6), SITE(138907), t219087, uint32_t(1)); }); }); add(t219090, Value((0.5 * num(({ const Value t219088 = e_86205; ({ const Value t219089[] = {Value(700.0)}; invoke(t219088, NM(346), SITE(138908), t219089, uint32_t(1)); }); }))))); }); (num(t219093) * num(({ const Value t219091 = e_86205; ({ const Value t219092[] = {Value((-3.0)), Value(2.0)}; invoke(t219091, NM(493), SITE(138909), t219092, uint32_t(2)); }); }))); }); (t219096 * num(({ const Value t219094 = e_86205; ({ const Value t219095[] = {Value(45.0), Value(265.0)}; invoke(t219094, NM(510), SITE(138910), t219095, uint32_t(2)); }); }))); }) * 0.8));
}
// function 133384
Value w15055(const Call& c) { Globals& G = *now_; (void)c;     Value e_86352 = c[0]; 
return Value((({ Value t220210 = ({ const Value t220207[] = {e_86352, TX(13517), TX(7620), TX(2013), TX(13519), TX(7045)}; call(G.at9_3969, undefined, t220207, uint32_t(6)); }); (num(t220210) * num(({ Value t220209 = ({ Value t220208 = get(e_86352, NM(389), SITE(139429)); add(t220208, get(e_86352, NM(3414), SITE(139430))); }); add(t220209, Value((0.5 * num(get(e_86352, NM(3413), SITE(139431)))))); }))); }) * 0.7));
}
// function 133385
Value w15056(const Call& c) { Globals& G = *now_; (void)c;     Value e_86353 = c[0]; 
return Value((({ Value t220223 = ({ const Value t220218 = ({ const Value t220211 = e_86353; ({ const Value t220212[] = {TX(13545), Value(800.0)}; invoke(t220211, NM(2053), SITE(139432), t220212, uint32_t(2)); }); }); truthy(t220218) ? t220218 : Value((0.5 * num(({ const Value t220217 = ({ const Value t220213 = e_86353; ({ const Value t220214[] = {TX(7056), Value(800.0)}; invoke(t220213, NM(2053), SITE(139433), t220214, uint32_t(2)); }); }); truthy(t220217) ? t220217 : ({ const Value t220215 = e_86353; ({ const Value t220216[] = {TX(1025), Value(800.0)}; invoke(t220215, NM(2053), SITE(139434), t220216, uint32_t(2)); }); }); })))); }); (num(t220223) * num(({ Value t220222 = get(e_86353, NM(389), SITE(139435)); add(t220222, (equal(get(e_86353, NM(287), SITE(139438)), TX(666)) ? ({ Value t220221 = get(e_86353, NM(3414), SITE(139436)); add(t220221, Value(({ double t220220 = (0.7 * num(get(e_86353, NM(437), SITE(139437)))); (t220220 * num(({ const Value t220219[] = {e_86353, Value(18.0), Value(21.5)}; call(G.hours_3970, undefined, t220219, uint32_t(3)); }))); }))); }) : Value(0.0))); }))); }) * 0.8));
}
// constructor 135653
Value w15484(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value host4_87460 = c[0]; Value t224670 = c[1]; if (t224670.undef()) t224670 = get(global(NM(39), SITE(143159)), NM(1283), SITE(143160)); Value rnd5_87461 = t224670; 
(void)({ const Value t224671 = host4_87460; set(self, NM(103), t224671, SITE(143161)); t224671; });
(void)({ const Value t224672 = rnd5_87461; set(self, NM(1282), t224672, SITE(143162)); t224672; });
(void)({ const Value t224673 = made(SHAPE(2150), {Value(0.0), Value(2.0), Value(1.0)}); set(self, NM(328), t224673, SITE(143163)); t224673; });
(void)({ const Value t224674 = Value(object()); set(self, NM(321), t224674, SITE(143164)); t224674; });
(void)({ const Value t224675 = Value(object()); set(self, NM(2884), t224675, SITE(143165)); t224675; });
(void)({ const double t224676 = 0.0; set(self, NM(912), Value(t224676), SITE(143166)); t224676; });
(void)({ const Value t224678 = ({ const Value t224677 = global(NM(1006), SITE(143167)); invoke(t224677, NM(916), SITE(143168), nullptr, uint32_t(0)); }); set(self, NM(1971), t224678, SITE(143169)); t224678; });
(void)({ const Value t224679 = Value(array()); set(self, NM(1802), t224679, SITE(143170)); t224679; });
return self;
}
// at11 135698
Value f15491(Value f3_87474) { 
return ({ const Value t224738[] = {add(TX(13613), f3_87474), TX(12621)}; construct(global(NM(3027), SITE(143230)), t224738, uint32_t(2)); });
}
// function 135749
Value w15503(const Call& c) { (void)c;   Box* g_87516 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value c3_87530 = c[0]; 
return Value(({ Value t224835 = get(c3_87530, NM(18), SITE(143288)); equal(t224835, g_87516->v); }));
}
// function 135757
Value w15507(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_87535 = c[0]; 
return Value((1.0 + (({ Value t224842 = get(get(self, NM(328), SITE(143295)), NM(1019), SITE(143296)); (num(t224842) * num(get(c2_87535, NM(1019), SITE(143297)))); }) * 2.5)));
}
// function 135795
Value w15522(const Call& c) { (void)c;     Value c2_87565 = c[0]; 
return Value(!equal(Value(kindOf(c2_87565)), TX(1608)));
}
// function 135809
Value w15525(const Call& c) { (void)c;     Value a2_87574 = c[0]; Value c2_87575 = c[1]; 
return add(a2_87574, (equal(Value(kindOf(c2_87575)), TX(1608)) ? c2_87575 : get(c2_87575, NM(11), SITE(143399))));
}
// function 135829
Value w15533(const Call& c) { (void)c;     Value c2_87593 = c[0]; 
return listed({TX(1502), c2_87593});
}
// constructor 135946
Value w15548(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_87631 = c[0]; 
(void)({ const Value t225086 = (truthy(el2_87631) ? ({ const Value t225085[] = {el2_87631}; construct(G.Surface_126, t225085, uint32_t(1)); }) : null); set(self, NM(283), t225086, SITE(143486)); t225086; });
(void)({ const Value t225087 = construct(G.Scene3_3881, nullptr, uint32_t(0)); set(self, NM(2108), t225087, SITE(143487)); t225087; });
(void)({ Value t225090 = get(self, NM(2108), SITE(143490)); ({ const bool t225089 = ({ const bool t225088 = true; set(get(self, NM(2108), SITE(143488)), NM(1211), Value(t225088), SITE(143489)); t225088; }); set(t225090, NM(847), Value(t225089), SITE(143491)); t225089; }); });
(void)({ const Value t225091 = made(SHAPE(2032), {Value(function(w15549, "X", 1, {self}, 2)), Value(0.0), Value(14.0), Value(0.0), Value(0.0)}); set(self, NM(321), t225091, SITE(143492)); t225091; });
(void)({ const double t225092 = 0.0; set(self, NM(1036), Value(t225092), SITE(143493)); t225092; });
(void)({ const double t225101 = ({ const double t225100 = ({ const double t225099 = ({ const double t225098 = ({ const double t225097 = ({ const double t225096 = ({ const double t225095 = ({ const double t225094 = ({ const double t225093 = 0.0; set(self, NM(3432), Value(t225093), SITE(143494)); t225093; }); set(self, NM(673), Value(t225094), SITE(143495)); t225094; }); set(self, NM(78), Value(t225095), SITE(143496)); t225095; }); set(self, NM(2016), Value(t225096), SITE(143497)); t225096; }); set(self, NM(605), Value(t225097), SITE(143498)); t225097; }); set(self, NM(1212), Value(t225098), SITE(143499)); t225098; }); set(self, NM(90), Value(t225099), SITE(143500)); t225099; }); set(self, NM(2596), Value(t225100), SITE(143501)); t225100; }); set(self, NM(6), Value(t225101), SITE(143502)); t225101; });
(void)({ const Value t225102 = Value(array()); set(self, NM(2054), t225102, SITE(143503)); t225102; });
(void)({ const Value t225103 = Value(array()); set(self, NM(1284), t225103, SITE(143504)); t225103; });
(void)({ const Value t225105 = ({ const Value t225104[] = {Value(0.6), Value(5.0), Value(140.0)}; construct(G.Calm_128, t225104, uint32_t(3)); }); set(self, NM(736), t225105, SITE(143505)); t225105; });
(void)({ const Value t225106 = made(SHAPE(2156), {TX(952), Value(0.0), null, Value(array()), TX(26), Value(0.0), Value(0.0)}); set(self, NM(1689), t225106, SITE(143506)); t225106; });
return self;
}
// function 136441
Value w15580(const Call& c) { (void)c;   const Value X_87752 = c.fn->held_()[0];  Value a2_87834 = c[0]; 
return ({ const Value t225791[] = {get(a2_87834, NM(0), SITE(144126))}; call(X_87752, undefined, t225791, uint32_t(1)); });
}
// height 137075
Value w15620(const Call& c) { (void)c;      
return Value(0.0);
}
// load 138011
Value w15703(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const Value t227812 = ({ const Value t227811 = get(self, NM(2236), SITE(146040)); !truthy(t227811) ? t227811 : Value(!truthy(get(self, NM(1449), SITE(146041)))); }); !truthy(t227812) ? t227812 : Value(!truthy(get(self, NM(2508), SITE(146042)))); }))) {
(void)({ const Value t227817 = ({ const Value t227815 = ({ const Value t227813 = global(NM(1742), SITE(146043)); ({ const Value t227814[] = {G.ride_exports_282}; invoke(t227813, NM(1743), SITE(146044), t227814, uint32_t(1)); }); }); ({ const Value t227816[] = {Value(function(w15704, "", 1, {self}, 2)), Value(function(w15705, "", 1, {self}, 2))}; invoke(t227815, NM(1232), SITE(146045), t227816, uint32_t(2)); }); }); set(self, NM(2508), t227817, SITE(146046)); t227817; });
}
return undefined;
}
// d 138267
Value f15732(Value m4_88654) { Globals& G = *now_; 
return (less(get(G.U_106, NM(88), SITE(146707)), Value(1.0), 0) ? (less(m4_88654, Value(800.0), 1) ? add(({ const Value t228321 = Value((num(m4_88654) / 1609.34)); ({ const Value t228322[] = {Value(1.0)}; invoke(t228321, NM(81), SITE(146705), t228322, uint32_t(1)); }); }), TX(1715)) : add(Value((Jround(((num(m4_88654) * 1.0936) / 10.0)) * 10.0)), TX(13723))) : (less(m4_88654, Value(1000.0), 3) ? add(({ const Value t228323 = Value((num(m4_88654) / 1000.0)); ({ const Value t228324[] = {Value(1.0)}; invoke(t228323, NM(81), SITE(146706), t228324, uint32_t(1)); }); }), TX(1716)) : add(Value((Jround((num(m4_88654) / 10.0)) * 10.0)), TX(1613))));
}
Value w15732(const Call& c) { (void)c;  return Value(f15732(c[0])); }
// function 138701
Value w15790(const Call& c) { Globals& G = *now_; (void)c;     Value b_88845 = c[0]; 
return ({ const Value t228911 = get(b_88845, NM(3546), SITE(147387)); truthy(t228911) ? t228911 : Value(({ Value t228910 = get(b_88845, NM(610), SITE(147388)); less(t228910, Value(G.ON_4104), 1); })); });
}
// say2 139532
Value w15834(const Call& c) { (void)c;     Value s2_88952 = c[0]; Value key7_88953 = c[1]; Value a2_88954 = c[2]; 
double k_88955 = std::floor(({ double t229158 = f4367(s2_88952); (t229158 * num(lengthOf(a2_88954, SITE(147588)))); }));
if ((less(lengthOf(a2_88954, SITE(147589)), Value(1.0), 1) && ({ Value t229159 = element(get(s2_88952, NM(1904), SITE(147590)), key7_88953); equal(t229159, Value(k_88955)); }))) {
(void)(k_88955 = ({ double t229160 = (k_88955 + 1.0); Jmod(t229160, num(lengthOf(a2_88954, SITE(147591)))); }));
}
(void)({ Value t229162 = get(s2_88952, NM(1904), SITE(147592)); ({ const double t229161 = k_88955; put(t229162, key7_88953, Value(t229161)); t229161; }); });
return element(a2_88954, k_88955);
}
// text 140364
Value w15979(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89201 = c[0]; 
Value c2_89202 = ({ const Value t229600 = get(s2_89201, NM(1371), SITE(147912)); ({ const Value t229601[] = {Value(function(w15980, "", 1, {s2_89201}, 2))}; invoke(t229600, NM(469), SITE(147913), t229601, uint32_t(1)); }); });
return glue({TX(13850), ({ const Value t229602[] = {get(c2_89202, NM(302), SITE(147914))}; call(G.ours2_4144, undefined, t229602, uint32_t(1)); }), TX(13851), ({ const Value t229603[] = {({ const Value t229604[] = {Value(f4383(c2_89202))}; call(G.round52_4125, undefined, t229604, uint32_t(1)); })}; call(G.money_4124, undefined, t229603, uint32_t(1)); }), TX(13852)});
}
// ok 140373
Value w15997(const Call& c) { (void)c;     Value s2_89210 = c[0]; 
return ({ const Value t229617 = get(s2_89210, NM(1371), SITE(147927)); ({ const Value t229618[] = {Value(function(w15998, "", 1, {s2_89210}, 2))}; invoke(t229617, NM(8), SITE(147928), t229618, uint32_t(1)); }); });
}
// function 140953
Value w16097(const Call& c) { Globals& G = *now_; (void)c;     Value c3_89432 = c[0]; 
return Value((less(get(get(c3_89432, NM(1824), SITE(148661)), NM(37), SITE(148662)), Value(40.0), 1) && equal(get(({ Value t230630 = G.CARS3_4135; element(t230630, get(c3_89432, NM(302), SITE(148663))); }), NM(9), SITE(148664)), TX(2311))));
}
// function 142475
Value w16311(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89862 = c.fn->held_()[0];  Value v_89868 = c[0]; 
return ({ const Value t232173[] = {(less(v_89868, get(get(s2_89862, NM(1851), SITE(150285)), NM(37), SITE(150286)), 3) ? TX(14498) : glue({TX(14499), ({ const Value t232174[] = {v_89868}; call(G.money_4124, undefined, t232174, uint32_t(1)); })})), listed({TX(14500), v_89868}), made(SHAPE(2294), {v_89868, (less(v_89868, get(get(s2_89862, NM(1851), SITE(150287)), NM(37), SITE(150288)), 3) ? TX(14501) : TX(14502))})}; call(G.ch_4333, undefined, t232173, uint32_t(3)); });
}
// feel 142616
Value w16343(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_89934 = c[0]; Value t_89935 = c[1]; 
Value n3_89936 = get(r_89934, NM(3636), SITE(150542)); double q2_89937 = 0.25; bool on13_89938 = less(get(t_89935, NM(2178), SITE(150543)), Value(0.0), 1); Value hit2_89941 = Value(function(w16346, "hit2", 1, {r_89934, self}, 2));
if (!on13_89938) {
(void)({ const bool t232362 = less(get(t_89935, NM(2179), SITE(150544)), Value(50.0), 0); set(n3_89936, NM(565), Value(t232362), SITE(150545)); t232362; });
} else {
if (truthy(get(n3_89936, NM(565), SITE(150546)))) {
{
(void)({ const double t232363 = 0.0; set(n3_89936, NM(565), Value(t232363), SITE(150547)); t232363; });
(void)({ const double t232364 = 1.0; set(n3_89936, NM(883), Value(t232364), SITE(150548)); t232364; });
}
}
}
if (truthy(({ const Value t232366 = ({ const Value t232365 = get(n3_89936, NM(883), SITE(150549)); !truthy(t232365) ? t232365 : Value(on13_89938); }); !truthy(t232366) ? t232366 : Value(f16345(TX(14519), true, 4.0, n3_89936, q2_89937)); }))) {
(void)({ const Value t232367[] = {TX(4578)}; call(hit2_89941, undefined, t232367, uint32_t(1)); });
}
if (f16345(TX(14520), (on13_89938 && less(get(t_89935, NM(1739), SITE(150550)), Value(1.0), 0)), 12.0, n3_89936, q2_89937)) {
(void)({ const Value t232368[] = {TX(2727)}; call(hit2_89941, undefined, t232368, uint32_t(1)); });
}
if (((less(get(t_89935, NM(57), SITE(150551)), Value(0.0), 1) && ({ Value t232369 = get(t_89935, NM(57), SITE(150552)); !equal(t232369, get(n3_89936, NM(57), SITE(150553))); })) && less(get(t_89935, NM(1739), SITE(150554)), Value(8.0), 1))) {
{
(void)({ const Value t232370 = get(t_89935, NM(57), SITE(150555)); set(n3_89936, NM(57), t232370, SITE(150556)); t232370; });
(void)({ const Value t232372 = add(({ const Value t232371 = get(n3_89936, NM(1887), SITE(150557)); truthy(t232371) ? t232371 : Value(0.0); }), Value(1.0)); set(n3_89936, NM(1887), t232372, SITE(150558)); t232372; });
if (less(get(n3_89936, NM(1887), SITE(150559)), Value(10.0), 3)) {
(void)({ const Value t232373[] = {TX(5958)}; call(hit2_89941, undefined, t232373, uint32_t(1)); });
}
}
}
if (f16344(TX(14521), (((on13_89938 && less(get(t_89935, NM(653), SITE(150560)), Value(0.8), 1)) && ({ Value t232374 = get(t_89935, NM(28), SITE(150561)); less(t232374, Value((num(get(t_89935, NM(1749), SITE(150562))) * 0.6)), 1); })) && less(get(t_89935, NM(1739), SITE(150563)), Value(20.0), 1)), 2.0, n3_89936, q2_89937)) {
{
(void)({ const double t232375 = (-4.0); set(n3_89936, NM(3641), Value(t232375), SITE(150564)); t232375; });
(void)({ const Value t232377 = add(({ const Value t232376 = get(n3_89936, NM(3642), SITE(150565)); truthy(t232376) ? t232376 : Value(0.0); }), Value(1.0)); set(n3_89936, NM(3642), t232377, SITE(150566)); t232377; });
if (less(get(n3_89936, NM(3642), SITE(150567)), Value(2.0), 3)) {
(void)({ const Value t232378[] = {TX(2868)}; call(hit2_89941, undefined, t232378, uint32_t(1)); });
}
}
}
Value up6_89942 = ({ const Value t232383 = ({ Value t232380; t232380 = ({ const Value t232382 = get(({ const Value t232381 = get(self, NM(3282), SITE(150568)); invoke(t232381, NM(3274), SITE(150569), nullptr, uint32_t(0)); }), NM(309), SITE(150570)); if (t232382.none()) goto L232379; element(t232382, 0.0); }); L232379: t232380; }); !t232383.none() ? t232383 : Value(0.0); });
if (f16345(TX(801), (((on13_89938 && less(up6_89942, Value(0.03), 1)) && less(get(t_89935, NM(653), SITE(150571)), Value(0.15), 1)) && less(get(t_89935, NM(1739), SITE(150572)), Value(20.0), 1)), 20.0, n3_89936, q2_89937)) {
(void)({ const Value t232384[] = {TX(1960)}; call(hit2_89941, undefined, t232384, uint32_t(1)); });
}
if (f16344(TX(336), ((on13_89938 && less(get(t_89935, NM(1739), SITE(150573)), Value(50.0), 1)) && (std::fabs(({ Value t232386 = get(t_89935, NM(1739), SITE(150574)); (num(t232386) - num(({ const Value t232385 = get(n3_89936, NM(321), SITE(150575)); !t232385.none() ? t232385 : get(t_89935, NM(1739), SITE(150576)); }))); })) < 8.0)), 30.0, n3_89936, q2_89937)) {
(void)({ const Value t232387[] = {TX(4494)}; call(hit2_89941, undefined, t232387, uint32_t(1)); });
}
if (!truthy(get(n3_89936, NM(15), SITE(150577)))) {
(void)({ const Value t232388 = get(t_89935, NM(1739), SITE(150578)); set(n3_89936, NM(321), t232388, SITE(150579)); t232388; });
}
if (({ Value t232390 = get(r_89934, NM(1936), SITE(150580)); less(t232390, add(({ const Value t232389 = get(n3_89936, NM(1823), SITE(150581)); truthy(t232389) ? t232389 : Value(0.0); }), Value(0.05)), 1); })) {
{
(void)({ const Value t232391 = get(r_89934, NM(1936), SITE(150582)); set(n3_89936, NM(1823), t232391, SITE(150583)); t232391; });
(void)({ const Value t232392 = get(self, NM(3282), SITE(150584)); ({ const Value t232393[] = {glue({({ const Value t232394 = G.U_106; ({ const Value t232395[] = {TX(4683), get(r_89934, NM(1936), SITE(150585)), Value(1.0)}; invoke(t232394, NM(283), SITE(150586), t232395, uint32_t(3)); }); }), TX(14522), ({ const Value t232398 = Value(({ Value t232397 = get(r_89934, NM(1936), SITE(150587)); (num(t232397) * num(({ const Value t232396[] = {get(get(r_89934, NM(1559), SITE(150588)), NM(283), SITE(150589)), get(self, NM(287), SITE(150590))}; call(G.fuelPrice_4250, undefined, t232396, uint32_t(2)); }))); })); ({ const Value t232399[] = {Value(2.0)}; invoke(t232398, NM(81), SITE(150591), t232399, uint32_t(1)); }); })}), TX(2606), Value(900.0)}; invoke(t232392, NM(944), SITE(150592), t232393, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t232404 = ({ const Value t232400 = get(get(r_89934, NM(1559), SITE(150593)), NM(1470), SITE(150594)); !truthy(t232400) ? t232400 : Value(!truthy(get(r_89934, NM(1943), SITE(150595)))); }); !truthy(t232404) ? t232404 : Value(({ Value t232403 = ({ const Value t232401 = self; ({ const Value t232402[] = {r_89934}; invoke(t232401, NM(449), SITE(150596), t232402, uint32_t(1)); }); }); less(t232403, get(get(r_89934, NM(1559), SITE(150597)), NM(1470), SITE(150598)), 3); })); }))) {
{
(void)({ const bool t232405 = true; set(r_89934, NM(1943), Value(t232405), SITE(150599)); t232405; });
(void)({ const Value t232406 = get(self, NM(3282), SITE(150600)); ({ const Value t232407[] = {(truthy(get(get(r_89934, NM(1559), SITE(150601)), NM(907), SITE(150602))) ? TX(14523) : TX(14524)), TX(2606), Value(8000.0)}; invoke(t232406, NM(944), SITE(150603), t232407, uint32_t(3)); }); });
}
}
return undefined;
}
// sum5 142620
bool f16345(Value k_89946, bool yes_89947, double need3_89948, Value n3_89936, double q2_89937) { 
if (yes_89947) {
(void)({ const Value t232411 = add(({ const Value t232410 = element(n3_89936, k_89946); truthy(t232410) ? t232410 : Value(0.0); }), Value(q2_89937)); put(n3_89936, k_89946, t232411); t232411; });
}
return less(element(n3_89936, k_89946), Value(need3_89948), 3);
}
// first 142708
Value w16357(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value run9_89971 = c[0]; 
Value d_89972 = ({ const Value t232484 = self; ({ const Value t232485[] = {run9_89971}; invoke(t232484, NM(831), SITE(150709), t232485, uint32_t(1)); }); });
return ((std::fabs(num(d_89972)) < 0.05) ? TX(26) : (less(d_89972, Value(0.0), 1) ? glue({TX(14525), ({ const Value t232486 = d_89972; ({ const Value t232487[] = {Value(2.0)}; invoke(t232486, NM(81), SITE(150710), t232487, uint32_t(1)); }); }), TX(14526)}) : glue({TX(14527), ({ const Value t232488 = Value((-num(d_89972))); ({ const Value t232489[] = {Value(2.0)}; invoke(t232488, NM(81), SITE(150711), t232489, uint32_t(1)); }); }), TX(14526)})));
}
// constructor 143459
Value w16437(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t232844 = construct(G.Scene3_3881, nullptr, uint32_t(0)); set(self, NM(1161), t232844, SITE(151175)); t232844; });
(void)({ Value t232847 = get(self, NM(1161), SITE(151178)); ({ const bool t232846 = ({ const bool t232845 = true; set(get(self, NM(1161), SITE(151176)), NM(1211), Value(t232845), SITE(151177)); t232845; }); set(t232847, NM(847), Value(t232846), SITE(151179)); t232846; }); });
return self;
}
// ALWAYS 144020
Value w16507(const Call& c) { Globals& G = *now_; (void)c;      
return G.ALWAYS_4479;
}
// PARK 144028
Value w16515(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.PARK2_4428);
}
// function 144854
Value w16622(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_90590 = c.fn->held_()[0];  Value p2_90592 = c[0]; 
return ({ const Value t234037[] = {p2_90592, get(c2_90590, NM(89), SITE(152107)), made(SHAPE(774), {get(get(c2_90590, NM(283), SITE(152108)), NM(2047), SITE(152109)), get(get(c2_90590, NM(283), SITE(152110)), NM(2047), SITE(152111))})}; call(G.cat2_4445, undefined, t234037, uint32_t(3)); });
}
// weeks 144922
Value w16634(const Call& c) { Globals& G = *now_; (void)c;     Value q2_90643 = c[0]; Value s2_90644 = c[1]; Value L2_90645 = c[2]; 
return made(SHAPE(2337), {Value((1.0 + Jmod(num(s2_90644), 5.0))), Value(Jmod(num(s2_90644), num(lengthOf(G.SAID_4447, SITE(152192))))), Value(Jmod(((num(s2_90644) * 7.0) + 3.0), 24.0)), Value(Jmin(20.0, Jmod(num(s2_90644), 20.0))), Value((1.0 + Jmod(num(s2_90644), 14.0))), ({ Value t234135 = listed({TX(26), TX(14716), TX(4021), TX(14717), TX(14718), TX(26)}); element(t234135, Jmod(num(s2_90644), 6.0)); })});
}
// host 145257
Value w16723(const Call& c) { Globals& G = *now_; (void)c;      
return G.host2_4511;
}
// function 145764
Value w16782(const Call& c) { (void)c;   const Value r_90899 = c.fn->held_()[0];  Value p2_90903 = c[0]; 
return ({ const Value t234819 = p2_90903; ({ const Value t234820[] = {Value(0.0), Value(0.0), Value(0.035), Value(0.018), ({ Value t234822 = listed({TX(14776), TX(14777), TX(14773)}); element(t234822, double(i32((num(({ const Value t234821[] = {Value(2.0)}; call(r_90899, undefined, t234821, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), Value(0.0)}; invoke(t234819, NM(284), SITE(152760), t234820, uint32_t(6)); }); });
}
// cup 145962
Value w16813(const Call& c) { Globals& G = *now_; (void)c;     Value p_90979 = c[0]; Value n3_90980 = c[1]; 
(void)({ const Value t235065 = p_90979; ({ const Value t235066[] = {Value((-0.04)), Value(0.0), Value(0.08), Value(0.035), TX(3973)}; invoke(t235065, NM(313), SITE(152909), t235066, uint32_t(5)); }); });
(void)({ const Value t235067 = p_90979; ({ const Value t235068[] = {Value((-0.03)), Value(0.035), Value(0.06), Value(0.02), TX(3561), Value(0.0)}; invoke(t235067, NM(313), SITE(152910), t235068, uint32_t(6)); }); });
(void)({ const Value t235069 = p_90979; ({ const Value t235070[] = {TX(14824), ({ const Value t235071 = p_90979; ({ const Value t235072[] = {Value((-0.05)), Value(0.0), Value(0.05), Value(0.0), listed({Value(0.0), TX(14825)}), listed({Value(0.4), TX(14826)}), listed({Value(1.0), TX(14827)})}; invoke(t235071, NM(362), SITE(152911), t235072, uint32_t(7)); }); })}; invoke(t235069, NM(285), SITE(152912), t235070, uint32_t(2)); }); });
for (Walk t235073(listed({Value((-1.0)), Value(1.0)})); t235073.next();) { Value d_90981 = t235073.now();
(void)({ const Value t235074 = p_90979; ({ const Value t235075[] = {Value((num(d_90981) * 0.055)), Value(0.17), Value(0.028), Value(0.0), G.TAU70_4502, TX(3561), Value(0.009)}; invoke(t235074, NM(162), SITE(152913), t235075, uint32_t(7)); }); });
}
(void)({ const Value t235076 = p_90979; ({ const Value t235077[] = {Value(toStr(add(n3_90980, Value(1.0)))), Value(0.0), Value(0.135), Value(0.05), TX(14828)}; invoke(t235076, NM(89), SITE(152914), t235077, uint32_t(5)); }); });
return undefined;
}
// inside8 146399
Value w16832(const Call& c) { (void)c;     Value f3_91038 = c[0]; 
return Value(function(w16833, "", 1, {f3_91038}, 2));
}
// function 146690
Value w16894(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91183 = c[0]; 
const Value t235675 = c2_91183; needObject(t235675); Value P14_91184 = get(t235675, NM(99), SITE(153354)); Value G14_91185 = get(t235675, NM(540), SITE(153355)); Value x_91186 = add(get(P14_91184, NM(330), SITE(153356)), Value(0.16)); Value w_91187 = ({ const Value t235676[] = {TX(2701), get(P14_91184, NM(562), SITE(153357))}; construct(G.Way2_4397, t235676, uint32_t(2)); });
(void)({ const Value t235679 = ({ const Value t235677 = w_91187; ({ const Value t235678[] = {Value((num(x_91186) - 0.4)), Value(1.0)}; invoke(t235677, NM(895), SITE(153358), t235678, uint32_t(2)); }); }); ({ const Value t235680[] = {Value(1.0)}; invoke(t235679, NM(117), SITE(153359), t235680, uint32_t(1)); }); });
Value t0_91188 = get(w_91187, NM(89), SITE(153360));
(void)({ const Value t235687 = ({ const Value t235685 = ({ const Value t235683 = ({ const Value t235681 = w_91187; ({ const Value t235682[] = {TX(877), Value(9.6), made(SHAPE(793), {made(SHAPE(817), {Value(0.04)})})}; invoke(t235681, NM(899), SITE(153361), t235682, uint32_t(3)); }); }); ({ const Value t235684[] = {TX(741), Value(2.0)}; invoke(t235683, NM(899), SITE(153362), t235684, uint32_t(2)); }); }); ({ const Value t235686[] = {get(P14_91184, NM(562), SITE(153363)), Value(1.0)}; invoke(t235685, NM(895), SITE(153364), t235686, uint32_t(2)); }); }); invoke(t235687, NM(85), SITE(153365), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {get(w_91187, NM(89), SITE(153366)), Value(array()), Value(array()), Value(function(w16895, "at", 1, {w_91187, t0_91188, x_91186}, 2))});
}
// function 147083
Value w16965(const Call& c) { (void)c;     Value p2_91347 = c[0]; 
return ({ const Value t236218 = p2_91347; ({ const Value t236219[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.03), Value(0.0)}), listed({Value(0.012), Value(0.02)})}), TX(4167), Value(0.0)}; invoke(t236218, NM(702), SITE(153680), t236219, uint32_t(3)); }); });
}
// screen4 147290
Value w16994(const Call& c) { Globals& G = *now_; (void)c;     Value G14_91471 = c[0]; 
return ({ const Value t236536 = G.screens_4573; const Value t236537 = get(G14_91471, NM(302), SITE(153861)); Value t236535 = element(t236536, t236537); if (!truthy(t236535)) { t236535 = ({ const Value t236538 = Value(function(w16995, "", 0, {G14_91471}, 2)); call(t236538, undefined, nullptr, uint32_t(0)); }); put(t236536, t236537, t236535); } t236535; });
}
// function 147291
Value w16998(const Call& c) { (void)c;     Value q3_91480 = c[0]; 
return Value(less(element(q3_91480, 0.0), Value(0.3), 1));
}
// truth 147322
Value w17022(const Call& c) { Globals& G = *now_; (void)c;     Value d_91522 = c[0]; 
return made(SHAPE(2372), {TX(15009), listed({({ Obj* t236644 = object(6); copyInto(t236644, d_91522); t236644->put(NM(534), TX(1928)); t236644->put(NM(906), TX(3796)); t236644->put(NM(292), Value(18.2)); t236644->put(NM(603), Value(0.0)); t236644->put(NM(866), Value(function(w17023, "play", 1, {d_91522}, 2))); Value{t236644}; }), ({ Value t236649 = made(SHAPE(802), {({ Obj* t236645 = object(6); copyInto(t236645, d_91522); t236645->put(NM(534), TX(14965)); t236645->put(NM(302), Value(5.0)); t236645->put(NM(999), Value(1.0)); t236645->put(NM(292), Value(15.0)); t236645->put(NM(866), G.corner3_6071); Value{t236645}; }), ({ Obj* t236646 = object(5); copyInto(t236646, d_91522); t236646->put(NM(534), TX(14979)); t236646->put(NM(302), Value(19.0)); t236646->put(NM(292), Value(2.0)); t236646->put(NM(866), G.ditched_6074); Value{t236646}; }), ({ Obj* t236647 = object(5); copyInto(t236647, d_91522); t236647->put(NM(534), TX(13171)); t236647->put(NM(302), Value(19.0)); t236647->put(NM(292), Value(15.0)); t236647->put(NM(866), G.landed_6072); Value{t236647}; }), ({ Obj* t236648 = object(6); copyInto(t236648, d_91522); t236648->put(NM(534), TX(13206)); t236648->put(NM(302), Value(1.0)); t236648->put(NM(999), Value(0.0)); t236648->put(NM(292), Value(20.0)); t236648->put(NM(866), G.caught_6073); Value{t236648}; })}); element(t236649, get(d_91522, NM(88), SITE(153927))); }), ({ Obj* t236650 = object(6); copyInto(t236650, d_91522); t236650->put(NM(534), TX(1928)); t236650->put(NM(906), TX(3796)); t236650->put(NM(292), Value(18.3)); t236650->put(NM(603), Value(0.0)); t236650->put(NM(866), Value(function(w17024, "play", 1, {d_91522}, 2))); Value{t236650}; })})});
}
// function 148865
Value w17111(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91755 = c[0]; 
const Value t237024 = c2_91755; needObject(t237024); Value P14_91756 = get(t237024, NM(99), SITE(154179)); Value G14_91757 = get(t237024, NM(540), SITE(154180)); double a2_91758 = (({ Value t237025 = get(P14_91756, NM(127), SITE(154181)); (num(t237025) - (num(get(G14_91757, NM(11), SITE(154182))) / 2.0)); }) - 0.15); Value b_91759 = add(({ Value t237026 = get(P14_91756, NM(127), SITE(154183)); add(t237026, Value((num(get(G14_91757, NM(11), SITE(154184))) / 2.0))); }), Value(0.55)); Value w_91760 = ({ const Value t237027[] = {TX(2705), get(P14_91756, NM(562), SITE(154185))}; construct(G.Way2_4397, t237027, uint32_t(2)); });
(void)({ const Value t237032 = ({ const Value t237030 = ({ const Value t237028 = w_91760; ({ const Value t237029[] = {Value((a2_91758 - 0.3))}; invoke(t237028, NM(895), SITE(154186), t237029, uint32_t(1)); }); }); ({ const Value t237031[] = {Value(1.0)}; invoke(t237030, NM(117), SITE(154187), t237031, uint32_t(1)); }); }); ({ const Value t237033[] = {TX(800), Value(1.0)}; invoke(t237032, NM(899), SITE(154188), t237033, uint32_t(2)); }); });
Value t0_91761 = get(w_91760, NM(89), SITE(154189)); double slide3_91762 = Jmax(2.6, ((num(b_91759) - a2_91758) / 1.45)); Value t1_91763 = add(t0_91761, Value(slide3_91762)); Value t2_91764 = add(t1_91763, Value(2.6)); Value t3_91765 = add(t2_91764, Value(slide3_91762));
return made(SHAPE(2385), {({ Value t237034 = add(t3_91765, Value(2.0)); add(t237034, Value((std::fabs(((a2_91758 - 0.3) - num(get(P14_91756, NM(562), SITE(154190))))) / 1.15))); }), Value(0.34), listed({listed({add(t1_91763, Value(0.4)), TX(2705), TX(15040)})}), listed({listed({add(t0_91761, Value(0.1)), TX(3649), Value(0.0), Value(0.35), Value((num(t1_91763) - 0.1))}), listed({add(t2_91764, Value(0.1)), TX(3649), Value(0.0), Value(0.6), Value((num(t3_91765) - 0.1))})}), Value(function(w17112, "at", 1, {t0_91761, w_91760, Value(a2_91758), t2_91764, t1_91763, t3_91765, b_91759, P14_91756}, 0))});
}
// out 149703
Value w17285(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_92205 = c[0]; 
if (!equal(({ Value t238208; t238208 = ({ const Value t238209 = get(self, NM(3704), SITE(155163)); if (t238209.none()) goto L238207; get(t238209, NM(3384), SITE(155164)); }); L238207: t238208; }), c2_92205)) {
{
(void)({ const Value t238211 = ({ const Value t238210 = c2_92205; invoke(t238210, NM(3393), SITE(155165), nullptr, uint32_t(0)); }); set(self, NM(3704), t238211, SITE(155166)); t238211; });
(void)({ const Value t238212 = get(self, NM(3704), SITE(155167)); ({ const Value t238213[] = {get(c2_92205, NM(3383), SITE(155168))}; invoke(t238212, NM(3385), SITE(155169), t238213, uint32_t(1)); }); });
(void)({ const Value t238214 = Value(object()); set(self, NM(1356), t238214, SITE(155170)); t238214; });
(void)({ Value t238217 = get(get(self, NM(3704), SITE(155173)), NM(720), SITE(155174)); ({ const double t238216 = ({ Value t238215 = get(self, NM(720), SITE(155171)); (num(t238215) * num(get(self, NM(3471), SITE(155172)))); }); set(t238217, NM(610), Value(t238216), SITE(155175)); t238216; }); });
}
}
Value kind3_92206 = ({ const Value t238218[] = {get(self, NM(534), SITE(155176))}; call(G.echoOf_4659, undefined, t238218, uint32_t(1)); });
Value h4_92207 = element(get(self, NM(1356), SITE(155177)), kind3_92206);
if (!truthy(h4_92207)) {
{
(void)(h4_92207 = ({ Value t238221 = get(self, NM(1356), SITE(155179)); ({ const Value t238220 = made(SHAPE(2414), {({ const Value t238219 = c2_92205; invoke(t238219, NM(3393), SITE(155178), nullptr, uint32_t(0)); })}); put(t238221, kind3_92206, t238220); t238220; }); }));
(void)({ const Value t238222 = get(h4_92207, NM(463), SITE(155180)); ({ const Value t238223[] = {get(self, NM(3704), SITE(155181))}; invoke(t238222, NM(3385), SITE(155182), t238223, uint32_t(1)); }); });
if (truthy(get(c2_92205, NM(3499), SITE(155183)))) {
{
Value I2_92208 = f5245(kind3_92206, get(c2_92205, NM(3496), SITE(155184)), undefined); Value b_92209 = ({ const Value t238224 = c2_92205; ({ const Value t238225[] = {Value(2.0), lengthOf(element(I2_92208, 0.0), SITE(155185)), get(c2_92205, NM(3496), SITE(155186))}; invoke(t238224, NM(3497), SITE(155187), t238225, uint32_t(3)); }); }); Value v_92210 = ({ const Value t238226 = c2_92205; invoke(t238226, NM(3499), SITE(155188), nullptr, uint32_t(0)); }); Value f3_92211 = ({ Value t238229 = h4_92207; ({ const Value t238228 = ({ const Value t238227 = c2_92205; invoke(t238227, NM(3394), SITE(155189), nullptr, uint32_t(0)); }); set(t238229, NM(603), t238228, SITE(155190)); t238228; }); });
double m3_92212 = Jround((num(get(c2_92205, NM(3496), SITE(155191))) / 12000.0));
Box* e_92213 = box(Value(0.0));
(void)({ const Value t238230 = I2_92208; ({ const Value t238231[] = {Value(function(w17286, "", 2, {b_92209, Value(m3_92212), Value(reinterpret_cast<uint64_t>(e_92213), 0)}, 2))}; invoke(t238230, NM(12), SITE(155192), t238231, uint32_t(1)); }); });
(void)({ const bool t238232 = false; set(v_92210, NM(3500), Value(t238232), SITE(155193)); t238232; });
(void)({ const Value t238233 = b_92209; set(v_92210, NM(1479), t238233, SITE(155194)); t238233; });
(void)({ const Value t238234 = TX(13483); set(f3_92211, NM(291), t238234, SITE(155195)); t238234; });
(void)({ const double t238235 = 160.0; set(get(f3_92211, NM(3395), SITE(155196)), NM(610), Value(t238235), SITE(155197)); t238235; });
(void)({ const Value t238236 = f3_92211; ({ const Value t238237[] = {v_92210}; invoke(t238236, NM(3385), SITE(155198), t238237, uint32_t(1)); }); });
(void)({ const Value t238238 = v_92210; ({ const Value t238239[] = {get(h4_92207, NM(463), SITE(155199))}; invoke(t238238, NM(3385), SITE(155200), t238239, uint32_t(1)); }); });
(void)({ Value t238241 = get(get(h4_92207, NM(463), SITE(155201)), NM(720), SITE(155202)); ({ const double t238240 = (1.0 / std::sqrt(num(add(Value(1.0), e_92213->v)))); set(t238241, NM(610), Value(t238240), SITE(155203)); t238240; }); });
}
}
}
}
return h4_92207;
}
// function 150159
Value w17340(const Call& c) { (void)c;     Value q2_92356 = c[0]; 
return Value(!truthy(({ const Value t238950 = listed({TX(654), TX(3504), TX(3612), TX(1161)}); ({ const Value t238951[] = {get(q2_92356, NM(1), SITE(155934))}; invoke(t238950, NM(401), SITE(155935), t238951, uint32_t(1)); }); })));
}
// function 150345
Value w17371(const Call& c) { (void)c;   const Value R3_92434 = c.fn->held_()[0]; const Value G14_92432 = c.fn->held_()[1]; const double up6_92440 = num(c.fn->held_()[2]); const Value a2_92436 = c.fn->held_()[3];  Value p2_92481 = c[0]; 
return ({ const Value t239471 = R3_92434; ({ const Value t239472[] = {p2_92481, G14_92432, Value(up6_92440), a2_92436}; invoke(t239471, NM(2039), SITE(156436), t239472, uint32_t(4)); }); });
}
// function 150363
Value w17381(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value G14_92432 = c.fn->held_()[0]; const Value car3_92439 = c.fn->held_()[1];  Value p2_92493 = c[0]; 
Value q2_92494 = get(G14_92432, NM(107), SITE(156451));
if (equal(get(self, NM(534), SITE(156452)), TX(1928))) {
{
if ((!truthy(get(car3_92439, NM(1080), SITE(156453))) && !truthy(get(car3_92439, NM(363), SITE(156454))))) {
(void)({ const Value t239491 = p2_92493; ({ const Value t239492[] = {listed({listed({({ const Value t239493[] = {get(q2_92494, NM(0), SITE(156455)), get(get(G14_92432, NM(473), SITE(156456)), NM(0), SITE(156457)), Value(0.42)}; call(G.mix28_4680, undefined, t239493, uint32_t(3)); }), Value(0.1)}), listed({({ const Value t239494[] = {get(q2_92494, NM(0), SITE(156458)), get(get(G14_92432, NM(473), SITE(156459)), NM(0), SITE(156460)), Value(0.37)}; call(G.mix28_4680, undefined, t239494, uint32_t(3)); }), Value(0.012)})}), TX(349), Value(0.02)}; invoke(t239491, NM(381), SITE(156461), t239492, uint32_t(3)); }); });
}
return undefined;
}
}
for (Walk t239495(listed({Value((-1.0)), Value(1.0)})); t239495.next();) { Value d2_92495 = t239495.now();
(void)({ const Value t239496 = p2_92493; ({ const Value t239497[] = {listed({listed({get(q2_92494, NM(0), SITE(156462)), Value((num(get(q2_92494, NM(33), SITE(156463))) * 0.95))}), listed({Value((num(({ Value t239498 = get(q2_92494, NM(0), SITE(156464)); add(t239498, Value((num(d2_92495) * 0.16))); })) - 0.02)), Value(0.02)})}), TX(13004), Value(0.024)}; invoke(t239496, NM(381), SITE(156465), t239497, uint32_t(3)); }); });
}
(void)({ const Value t239499 = p2_92493; ({ const Value t239500[] = {listed({listed({Value((num(get(q2_92494, NM(0), SITE(156466))) - 0.22)), Value(0.015)}), listed({add(get(q2_92494, NM(0), SITE(156467)), Value(0.18)), Value(0.015)})}), TX(13004), Value(0.026)}; invoke(t239499, NM(381), SITE(156468), t239500, uint32_t(3)); }); });
return undefined;
}
// make6 150426
Value w17387(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value w_92517 = c.fn->held_()[0]; const Value d_92519 = c.fn->held_()[1]; const Value h4_92518 = c.fn->held_()[2]; const Value s2_92523 = c.fn->held_()[3];  Value z2_92528 = c[0]; Value ox2_92529 = c[1]; Value oy2_92530 = c[2]; 
Value c2_92531 = ((!equal(Value(kindOf(globalOr(NM(2285)))), TX(24)) && !truthy(get(self, NM(2473), SITE(156527)))) ? ({ const Value t239538[] = {Value(Jround((num(w_92517) * num(d_92519)))), Value(Jround((num(h4_92518) * num(d_92519))))}; construct(global(NM(2285), SITE(156522)), t239538, uint32_t(2)); }) : ({ const Value t239539 = global(NM(2), SITE(156523)); ({ const Value t239540[] = {({ const Value t239541 = global(NM(30), SITE(156524)); ({ const Value t239542[] = {TX(453)}; invoke(t239541, NM(721), SITE(156525), t239542, uint32_t(1)); }); }), made(SHAPE(511), {Value(Jround((num(w_92517) * num(d_92519)))), Value(Jround((num(h4_92518) * num(d_92519))))})}; invoke(t239539, NM(542), SITE(156526), t239540, uint32_t(2)); }); })); Value b_92532 = ({ const Value t239543 = c2_92531; ({ const Value t239544[] = {TX(454)}; invoke(t239543, NM(722), SITE(156528), t239544, uint32_t(1)); }); });
(void)({ const Value t239545 = b_92532; ({ const Value t239546[] = {Value((num(d_92519) * num(z2_92528))), Value(0.0), Value(0.0), Value((num(d_92519) * num(z2_92528))), Value((num(d_92519) * num(ox2_92529))), Value((num(d_92519) * num(oy2_92530)))}; invoke(t239545, NM(1017), SITE(156529), t239546, uint32_t(6)); }); });
if (truthy(get(s2_92523, NM(2031), SITE(156530)))) {
(void)({ const Value t239547[] = {b_92532}; call(G.readable_4690, undefined, t239547, uint32_t(1)); });
}
Value was_92533 = get(G.Pen4_3702, NM(298), SITE(156531));
(void)({ const Value t239548 = z2_92528; set(G.Pen4_3702, NM(298), t239548, SITE(156532)); t239548; });
if (truthy(({ Value t239549 = G.PLACE3_4597; element(t239549, get(self, NM(534), SITE(156533))); }))) {
(void)({ const Value t239551 = ({ Value t239550 = G.PLACE3_4597; element(t239550, get(self, NM(534), SITE(156534))); }); ({ const Value t239552[] = {b_92532, get(self, NM(2067), SITE(156535)), get(self, NM(560), SITE(156536)), s2_92523, self}; invoke(t239551, NM(636), SITE(156537), t239552, uint32_t(5)); }); });
} else {
if (equal(get(self, NM(534), SITE(156538)), TX(2705))) {
(void)({ Value t239553 = get(self, NM(2067), SITE(156539)); f4619(b_92532, t239553, get(self, NM(560), SITE(156540)), s2_92523); });
} else {
(void)({ Value t239554 = get(self, NM(2067), SITE(156541)); Value t239555 = get(self, NM(560), SITE(156542)); f4683(b_92532, t239554, t239555, s2_92523, get(self, NM(1529), SITE(156543))); });
}
}
(void)({ const Value t239556 = was_92533; set(G.Pen4_3702, NM(298), t239556, SITE(156544)); t239556; });
return c2_92531;
}
// play 151229
Value w17530(const Call& c) { (void)c;   const Value d_92890 = c.fn->held_()[0];  Value c2_92891 = c[0]; 
return f5323(c2_92891, d_92890);
}
// st2 152167
Value w17665(const Call& c) { Globals& G = *now_; (void)c;     Value t_93415 = c[0]; Value a2_93416 = c[1]; Value b_93417 = c[2]; 
return ({ const Value t241765[] = {Value(({ double t241766 = (num(t_93415) - num(a2_93416)); (t241766 / (num(b_93417) - num(a2_93416))); }))}; call(G.ease23_4809, undefined, t241765, uint32_t(1)); });
}
// table 152609
Value w17714(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t242363 = self; needObject(t242363); Value L2_93587 = get(t242363, NM(97), SITE(158722)); Value w_93588 = get(t242363, NM(32), SITE(158723)); Value h4_93589 = get(t242363, NM(103), SITE(158724)); Value pd_93590 = get(t242363, NM(3747), SITE(158725)); double H5_93591 = (num(h4_93589) - num(get(L2_93587, NM(807), SITE(158726)))); Value c2_93592 = ({ const Value t242364 = self; ({ const Value t242365[] = {Value((num(w_93588) * num(pd_93590))), Value(((H5_93591 + 2.0) * num(pd_93590)))}; invoke(t242364, NM(1468), SITE(158727), t242365, uint32_t(2)); }); }); Value x_93593 = ({ const Value t242366 = c2_93592; ({ const Value t242367[] = {TX(454)}; invoke(t242366, NM(722), SITE(158728), t242367, uint32_t(1)); }); }); Value R3_93594 = ({ const Value t242368[] = {Value(11.0)}; call(G.rng8_4814, undefined, t242368, uint32_t(1)); }); double vx_93595 = (num(w_93588) / 2.0); double hz_93596 = ({ Value t242369 = get(L2_93587, NM(2404), SITE(158729)); (num(t242369) - num(get(L2_93587, NM(807), SITE(158730)))); });
(void)({ const Value t242370 = x_93593; ({ const Value t242371[] = {pd_93590, pd_93590}; invoke(t242370, NM(122), SITE(158731), t242371, uint32_t(2)); }); });
(void)({ const Value t242372 = x_93593; ({ const Value t242373[] = {Value(0.0), Value(2.0)}; invoke(t242372, NM(120), SITE(158732), t242373, uint32_t(2)); }); });
(void)({ const Value t242374 = TX(15427); set(x_93593, NM(49), t242374, SITE(158733)); t242374; });
(void)({ const Value t242375 = x_93593; ({ const Value t242376[] = {Value(0.0), Value(0.0), w_93588, Value(H5_93591)}; invoke(t242375, NM(73), SITE(158734), t242376, uint32_t(4)); }); });
double n3_93598 = (truthy(get(self, NM(565), SITE(158735))) ? 15.0 : 9.0); double W6_93599 = ((num(w_93588) * 1.9) / n3_93598);
{ double i_93605 = (-1.0);
for (; (i_93605 <= n3_93598); (i_93605 = (i_93605 + 1.0))) {
{
double a2_93606 = ({ double t242378 = (vx_93595 - (num(w_93588) * 0.95)); (t242378 + (i_93605 * W6_93599)); }); double b_93607 = (a2_93606 + W6_93599);
(void)({ const Value t242379 = x_93593; invoke(t242379, NM(148), SITE(158736), nullptr, uint32_t(0)); });
(void)({ const Value t242380 = x_93593; ({ const Value t242381[] = {Value(f17715(a2_93606, 0.0, vx_93595, hz_93596, H5_93591)), Value(0.0)}; invoke(t242380, NM(149), SITE(158737), t242381, uint32_t(2)); }); });
(void)({ const Value t242382 = x_93593; ({ const Value t242383[] = {Value(f17715(b_93607, 0.0, vx_93595, hz_93596, H5_93591)), Value(0.0)}; invoke(t242382, NM(62), SITE(158738), t242383, uint32_t(2)); }); });
(void)({ const Value t242384 = x_93593; ({ const Value t242385[] = {Value(f17715(b_93607, H5_93591, vx_93595, hz_93596, H5_93591)), Value(H5_93591)}; invoke(t242384, NM(62), SITE(158739), t242385, uint32_t(2)); }); });
(void)({ const Value t242386 = x_93593; ({ const Value t242387[] = {Value(f17715(a2_93606, H5_93591, vx_93595, hz_93596, H5_93591)), Value(H5_93591)}; invoke(t242386, NM(62), SITE(158740), t242387, uint32_t(2)); }); });
(void)({ const Value t242388 = x_93593; invoke(t242388, NM(158), SITE(158741), nullptr, uint32_t(0)); });
(void)({ const Value t242391 = glue({TX(42), (less(call(R3_93594, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(15428) : TX(15429)), TX(25), ({ const Value t242389 = Value((0.05 + (0.16 * num(call(R3_93594, undefined, nullptr, uint32_t(0)))))); ({ const Value t242390[] = {Value(3.0)}; invoke(t242389, NM(81), SITE(158742), t242390, uint32_t(1)); }); }), TX(43)}); set(x_93593, NM(49), t242391, SITE(158743)); t242391; });
(void)({ const Value t242392 = x_93593; invoke(t242392, NM(74), SITE(158744), nullptr, uint32_t(0)); });
{ double g_93608 = 0.0;
for (; (g_93608 < 9.0); (g_93608 = (g_93608 + 1.0))) {
{
double u_93609 = (a2_93606 + (W6_93599 * num(call(R3_93594, undefined, nullptr, uint32_t(0))))); double y12_93610 = ((H5_93591 * num(call(R3_93594, undefined, nullptr, uint32_t(0)))) * 0.8); double y2_93611 = (y12_93610 + (H5_93591 * (0.15 + (0.4 * num(call(R3_93594, undefined, nullptr, uint32_t(0))))))); double s2_93612 = ((W6_93599 * 0.05) * (num(call(R3_93594, undefined, nullptr, uint32_t(0))) - 0.5));
(void)({ const Value t242396 = glue({TX(15430), ({ const Value t242394 = Value((0.1 + (0.18 * num(call(R3_93594, undefined, nullptr, uint32_t(0)))))); ({ const Value t242395[] = {Value(3.0)}; invoke(t242394, NM(81), SITE(158745), t242395, uint32_t(1)); }); }), TX(43)}); set(x_93593, NM(146), t242396, SITE(158746)); t242396; });
(void)({ const Value t242397 = add(Value(0.7), call(R3_93594, undefined, nullptr, uint32_t(0))); set(x_93593, NM(147), t242397, SITE(158747)); t242397; });
(void)({ const Value t242398 = x_93593; invoke(t242398, NM(148), SITE(158748), nullptr, uint32_t(0)); });
(void)({ const Value t242399 = x_93593; ({ const Value t242400[] = {Value(f17715(u_93609, y12_93610, vx_93595, hz_93596, H5_93591)), Value(y12_93610)}; invoke(t242399, NM(149), SITE(158749), t242400, uint32_t(2)); }); });
(void)({ const Value t242401 = x_93593; ({ const Value t242402[] = {Value(f17715((u_93609 + (s2_93612 * 3.0)), ((y12_93610 + y2_93611) / 2.0), vx_93595, hz_93596, H5_93591)), Value(((y12_93610 + y2_93611) / 2.0)), Value(f17715((u_93609 + s2_93612), y2_93611, vx_93595, hz_93596, H5_93591)), Value(y2_93611)}; invoke(t242401, NM(157), SITE(158750), t242402, uint32_t(4)); }); });
(void)({ const Value t242403 = x_93593; invoke(t242403, NM(150), SITE(158751), nullptr, uint32_t(0)); });
}
} }
if (less(call(R3_93594, undefined, nullptr, uint32_t(0)), Value(0.4), 0)) {
{
double y2_93613 = (H5_93591 * (0.1 + (0.7 * num(call(R3_93594, undefined, nullptr, uint32_t(0)))))); double u_93614 = (a2_93606 + (W6_93599 * (0.3 + (0.4 * num(call(R3_93594, undefined, nullptr, uint32_t(0)))))));
(void)({ const Value t242404 = TX(15431); set(x_93593, NM(49), t242404, SITE(158752)); t242404; });
(void)({ const Value t242405 = x_93593; invoke(t242405, NM(148), SITE(158753), nullptr, uint32_t(0)); });
(void)({ const Value t242406 = x_93593; ({ const Value t242407[] = {Value(f17715(u_93614, y2_93613, vx_93595, hz_93596, H5_93591)), Value(y2_93613), Value(5.0), Value(2.6), Value(0.0), Value(0.0), G.TAU79_4805}; invoke(t242406, NM(170), SITE(158754), t242407, uint32_t(7)); }); });
(void)({ const Value t242408 = x_93593; invoke(t242408, NM(74), SITE(158755), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t242409 = TX(15432); set(x_93593, NM(146), t242409, SITE(158756)); t242409; });
(void)({ const double t242410 = 1.3; set(x_93593, NM(147), Value(t242410), SITE(158757)); t242410; });
(void)({ const Value t242411 = x_93593; invoke(t242411, NM(148), SITE(158758), nullptr, uint32_t(0)); });
(void)({ const Value t242412 = x_93593; ({ const Value t242413[] = {Value(f17715(a2_93606, 0.0, vx_93595, hz_93596, H5_93591)), Value(0.0)}; invoke(t242412, NM(149), SITE(158759), t242413, uint32_t(2)); }); });
(void)({ const Value t242414 = x_93593; ({ const Value t242415[] = {Value(f17715(a2_93606, H5_93591, vx_93595, hz_93596, H5_93591)), Value(H5_93591)}; invoke(t242414, NM(62), SITE(158760), t242415, uint32_t(2)); }); });
(void)({ const Value t242416 = x_93593; invoke(t242416, NM(150), SITE(158761), nullptr, uint32_t(0)); });
}
} }
for (Walk t242417(listed({listed({Value(0.86), Value(0.13), Value(13.0)}), listed({Value(0.2), Value(0.2), Value(11.0)})})); t242417.next();) { const Value t242418 = listOf(t242417.now()); Value a2_93615 = element(t242418, 0.0); Value y2_93616 = element(t242418, 1.0); Value r_93617 = element(t242418, 2.0);
{
(void)({ const Value t242419 = TX(15433); set(x_93593, NM(146), t242419, SITE(158762)); t242419; });
(void)({ const double t242420 = 1.8; set(x_93593, NM(147), Value(t242420), SITE(158763)); t242420; });
(void)({ const Value t242421 = x_93593; invoke(t242421, NM(148), SITE(158764), nullptr, uint32_t(0)); });
(void)({ const Value t242422 = x_93593; ({ const Value t242423[] = {Value((num(w_93588) * num(a2_93615))), Value((H5_93591 * num(y2_93616))), r_93617, Value((num(r_93617) * G.F5_4811)), Value(0.0), Value(0.4), Value(5.6)}; invoke(t242422, NM(170), SITE(158765), t242423, uint32_t(7)); }); });
(void)({ const Value t242424 = x_93593; invoke(t242424, NM(150), SITE(158766), nullptr, uint32_t(0)); });
}
}
Value m3_93600 = ({ const Value t242425 = self; ({ const Value t242426[] = {Value((num(w_93588) / 4.0)), Value((H5_93591 / 4.0))}; invoke(t242425, NM(1468), SITE(158767), t242426, uint32_t(2)); }); }); Value y_93601 = ({ const Value t242427 = m3_93600; ({ const Value t242428[] = {TX(454)}; invoke(t242427, NM(722), SITE(158768), t242428, uint32_t(1)); }); });
(void)({ const Value t242429 = y_93601; ({ const Value t242430[] = {Value(0.25), Value(0.25)}; invoke(t242429, NM(122), SITE(158769), t242430, uint32_t(2)); }); });
(void)({ const Value t242431 = TX(15434); set(y_93601, NM(49), t242431, SITE(158770)); t242431; });
(void)({ const Value t242432 = y_93601; ({ const Value t242433[] = {Value(0.0), Value(0.0), w_93588, Value(H5_93591)}; invoke(t242432, NM(73), SITE(158771), t242433, uint32_t(4)); }); });
(void)({ const Value t242434 = TX(434); set(y_93601, NM(65), t242434, SITE(158772)); t242434; });
double cy_93602 = ({ double t242436 = ({ Value t242435 = get(L2_93587, NM(1035), SITE(158773)); (num(t242435) - num(get(L2_93587, NM(807), SITE(158774)))); }); (t242436 - (truthy(get(self, NM(565), SITE(158775))) ? 4.0 : 12.0)); });
(void)({ double t242437 = (num(w_93588) * 0.5); double t242438 = (num(w_93588) * (truthy(get(self, NM(565), SITE(158776))) ? 0.62 : 0.85)); double t242439 = (H5_93591 * (truthy(get(self, NM(565), SITE(158777))) ? 0.82 : 0.62)); f1835(y_93601, Value(t242437), Value(cy_93602), Value(t242438), Value(t242439), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.82)); });
(void)({ double t242440 = (num(w_93588) * 0.5); double t242441 = (num(w_93588) * 0.42); f1835(y_93601, Value(t242440), Value(cy_93602), Value(t242441), Value((H5_93591 * 0.36)), listed({Value(255.0), Value(220.0), Value(164.0)}), Value(0.34)); });
(void)({ const Value t242442 = TX(1749); set(x_93593, NM(65), t242442, SITE(158778)); t242442; });
(void)({ const Value t242443 = x_93593; ({ const Value t242444[] = {m3_93600, Value(1.0), Value(1.0), Value((num(get(m3_93600, NM(51), SITE(158779))) - 2.0)), Value((num(get(m3_93600, NM(481), SITE(158780))) - 2.0)), Value(0.0), Value(0.0), w_93588, Value(H5_93591)}; invoke(t242443, NM(329), SITE(158781), t242444, uint32_t(9)); }); });
(void)({ const Value t242445 = TX(41); set(x_93593, NM(65), t242445, SITE(158782)); t242445; });
(void)({ const Value t242446 = TX(15435); set(x_93593, NM(49), t242446, SITE(158783)); t242446; });
(void)({ const Value t242447 = x_93593; ({ const Value t242448[] = {Value(0.0), Value((-2.0)), w_93588, Value(2.0)}; invoke(t242447, NM(73), SITE(158784), t242448, uint32_t(4)); }); });
(void)({ const Value t242449 = TX(15436); set(x_93593, NM(49), t242449, SITE(158785)); t242449; });
(void)({ const Value t242450 = x_93593; ({ const Value t242451[] = {Value(0.0), Value(0.0), w_93588, Value(1.0)}; invoke(t242450, NM(73), SITE(158786), t242451, uint32_t(4)); }); });
return made(SHAPE(787), {c2_93592});
}
// heap 152976
Value w17749(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_93833 = c[0]; 
const Value t242975 = self; needObject(t242975); Value L2_93834 = get(t242975, NM(97), SITE(159247)); Value w_93835 = get(t242975, NM(32), SITE(159248)); Value low9_93836 = get(t242975, NM(565), SITE(159249)); Value k_93837 = get(L2_93834, NM(88), SITE(159250));
if (truthy(low9_93836)) {
return listed({Value(({ double t242976 = (num(w_93835) / 2.0); (t242976 + (((num(s2_93833) - 2.0) * 0.168) * num(k_93837))); })), add(({ Value t242982 = ({ Value t242978 = get(L2_93834, NM(807), SITE(159251)); add(t242978, Value(({ double t242977 = (0.036 * num(k_93837)); (t242977 * G.F5_4811); }))); }); add(t242982, Value((0.5 * ({ double t242981 = ({ Value t242979 = get(L2_93834, NM(38), SITE(159252)); (num(t242979) - num(get(L2_93834, NM(807), SITE(159253)))); }); (t242981 - ({ double t242980 = (0.066 * num(k_93837)); (t242980 * G.F5_4811); })); })))); }), Value(4.0))});
}
bool back4_93838 = less(s2_93833, Value(3.0), 0);
return (back4_93838 ? listed({Value(({ double t242983 = (num(w_93835) * 0.585); (t242983 + (((num(s2_93833) - 1.0) * 0.16) * num(k_93837))); })), add(({ Value t242985 = get(L2_93834, NM(807), SITE(159254)); add(t242985, Value(({ double t242984 = (0.045 * num(k_93837)); (t242984 * G.F5_4811); }))); }), Value(6.0))}) : listed({Value(({ double t242986 = (num(w_93835) * 0.585); (t242986 + (((num(s2_93833) - 3.5) * 0.16) * num(k_93837))); })), ({ Value t242990 = add(({ Value t242988 = get(L2_93834, NM(807), SITE(159255)); add(t242988, Value(({ double t242987 = (0.045 * num(k_93837)); (t242987 * G.F5_4811); }))); }), Value(8.0)); add(t242990, Value(({ double t242989 = (0.078 * num(k_93837)); (t242989 * G.F5_4811); }))); })}));
}
// outside 153772
Value w17870(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_94257 = c[0]; 
const Value t244052 = self; needObject(t244052); Value k_94258 = get(t244052, NM(88), SITE(159962)); Value g_94259 = get(t244052, NM(362), SITE(159963)); Value t_94260 = get(t244052, NM(89), SITE(159964)); Value P14_94261 = get(t244052, NM(99), SITE(159965)); const Value t244053 = listOf(G.PANE2_4861); Value a2_94262 = element(t244053, 0.0); Value y02_94263 = element(t244053, 1.0); Value pw_94264 = element(t244053, 2.0); Value ph_94265 = element(t244053, 3.0); double X_94266 = Jround((num(a2_94262) * num(k_94258))); double Y_94267 = Jround(({ Value t244054 = get(self, NM(728), SITE(159966)); (num(t244054) - (num(add(y02_94263, ph_94265)) * num(k_94258))); })); Value w_94268 = get(get(self, NM(136), SITE(159967)), NM(51), SITE(159968)); Value h4_94269 = get(get(self, NM(136), SITE(159969)), NM(481), SITE(159970)); Value fall2_94270 = (truthy(({ const Value t244056 = get(self, NM(636), SITE(159971)); truthy(t244056) ? t244056 : Value(!truthy(get(self, NM(900), SITE(159972)))); })) ? Value(1.0) : ({ const Value t244055[] = {t_94260, Value(1.6), Value(7.6)}; call(G.st3_4835, undefined, t244055, uint32_t(3)); })); double X02_94271 = (X_94266 + (num(w_94268) / 2.0)); double Y02_94272 = ({ Value t244057 = add(Value(Y_94267), h4_94269); (num(t244057) - (G.DOWN3_4863 * num(g_94259))); }); Value live3_94273 = get(self, NM(900), SITE(159973));
(void)({ const Value t244058 = x_94257; invoke(t244058, NM(54), SITE(159974), nullptr, uint32_t(0)); });
(void)({ const Value t244059 = x_94257; invoke(t244059, NM(148), SITE(159975), nullptr, uint32_t(0)); });
(void)({ const Value t244060 = x_94257; ({ const Value t244061[] = {Value(X_94266), Value(Y_94267), w_94268, h4_94269}; invoke(t244060, NM(391), SITE(159976), t244061, uint32_t(4)); }); });
(void)({ const Value t244062 = x_94257; invoke(t244062, NM(414), SITE(159977), nullptr, uint32_t(0)); });
(void)({ const Value t244063 = x_94257; ({ const Value t244064[] = {get(self, NM(136), SITE(159978)), Value(X_94266), Value(Y_94267)}; invoke(t244063, NM(329), SITE(159979), t244064, uint32_t(3)); }); });
(void)({ const Value t244065 = fall2_94270; set(x_94257, NM(72), t244065, SITE(159980)); t244065; });
(void)({ const Value t244066 = x_94257; ({ const Value t244067[] = {get(self, NM(370), SITE(159981)), Value(X_94266), Value(Y_94267)}; invoke(t244066, NM(329), SITE(159982), t244067, uint32_t(3)); }); });
(void)({ const double t244068 = 1.0; set(x_94257, NM(72), Value(t244068), SITE(159983)); t244068; });
double n3_94274 = 6.0; double W6_94275 = (std::ceil((num(w_94268) / n3_94274)) + 3.0); double H5_94276 = (std::ceil((num(h4_94269) / n3_94274)) + 3.0); Value m3_94277 = ({ const Value t244070 = self; Value t244069 = get(t244070, NM(79), SITE(159984)); if (!truthy(t244069)) { t244069 = ({ const Value t244071 = global(NM(30), SITE(159986)); ({ const Value t244072[] = {TX(453)}; invoke(t244071, NM(721), SITE(159987), t244072, uint32_t(1)); }); }); set(t244070, NM(79), t244069, SITE(159985)); } t244069; });
if ((!equal(get(m3_94277, NM(51), SITE(159988)), Value(W6_94275)) || !equal(get(m3_94277, NM(481), SITE(159989)), Value(H5_94276)))) {
{
(void)({ const double t244073 = W6_94275; set(m3_94277, NM(51), Value(t244073), SITE(159990)); t244073; });
(void)({ const double t244074 = H5_94276; set(m3_94277, NM(481), Value(t244074), SITE(159991)); t244074; });
}
}
Value y_94278 = ({ const Value t244075 = m3_94277; ({ const Value t244076[] = {TX(454)}; invoke(t244075, NM(722), SITE(159992), t244076, uint32_t(1)); }); }); Value e_94279 = (truthy(live3_94273) ? ({ const Value t244077[] = {t_94260, Value(0.2), Value(5.0)}; call(G.st3_4835, undefined, t244077, uint32_t(3)); }) : Value(1.0)); Value on13_94280 = (truthy(live3_94273) ? ({ const Value t244078[] = {t_94260, Value(2.2), Value(2.9)}; call(G.st3_4835, undefined, t244078, uint32_t(3)); }) : Value(1.0));
(void)({ const Value t244079 = TX(41); set(y_94278, NM(65), t244079, SITE(159993)); t244079; });
(void)({ const Value t244082 = glue({TX(1967), ({ const Value t244080 = listed({listed({Value(176.0), Value(74.0)}), listed({Value(166.0), Value(90.0)}), listed({Value(178.0), Value(146.0)})}); ({ const Value t244081[] = {Value(function(w17871, "", 1, {e_94279}, 2))}; invoke(t244080, NM(41), SITE(159994), t244081, uint32_t(1)); }); }), TX(43)}); set(y_94278, NM(49), t244082, SITE(159995)); t244082; });
(void)({ const Value t244083 = y_94278; ({ const Value t244084[] = {Value(0.0), Value(0.0), Value(W6_94275), Value(H5_94276)}; invoke(t244083, NM(73), SITE(159996), t244084, uint32_t(4)); }); });
(void)({ const Value t244085 = TX(434); set(y_94278, NM(65), t244085, SITE(159997)); t244085; });

for (Walk t244086(({ const Value t244088 = get(G.PLACES7_4801, NM(2717), SITE(159998)); ({ const Value t244089[] = {Value(object())}; invoke(t244088, NM(384), SITE(159999), t244089, uint32_t(1)); }); })); t244086.next();) { const Value t244087 = listOf(t244086.now()); Value u_94292 = element(t244087, 0.0); Value v_94293 = element(t244087, 1.0); Value rx_94294 = element(t244087, 2.0); Value ry_94295 = element(t244087, 3.0); Value col_94296 = element(t244087, 4.0); Value al_94297 = element(t244087, 5.0);
(void)f17872(u_94292, v_94293, rx_94294, ry_94295, col_94296, ((num(al_94297) * num(on13_94280)) * 0.9), y_94278, X02_94271, g_94259, X_94266, n3_94274, Y02_94272, Y_94267);
}
Value fire4_94282 = (truthy(({ const Value t244094 = live3_94273; !truthy(t244094) ? t244094 : Value(!looseEqual(get(P14_94261, NM(1219), SITE(160002)), null)); })) ? ({ const Value t244092 = ({ const Value t244090 = G.FIRE_4874; ({ const Value t244091[] = {Value(function(w17873, "", 1, {t_94260, P14_94261}, 2))}; invoke(t244090, NM(41), SITE(160000), t244091, uint32_t(1)); }); }); ({ const Value t244093[] = {Value(function(w17874, "", 1, {}, 2))}; invoke(t244092, NM(4), SITE(160001), t244093, uint32_t(1)); }); }) : Value(array()));
for (Walk t244095(fire4_94282); t244095.next();) { const Value t244096 = listOf(t244095.now()); Value u_94300 = element(t244096, 0.0); const Value t244097 = listOf(element(t244096, 1.0)); Value fx2_94301 = element(t244097, 1.0); Value fy2_94302 = element(t244097, 2.0); Value r_94303 = element(t244097, 3.0); Value col_94304 = element(t244097, 4.0);
{
double q2_94305 = ({ Value t244100 = ({ const Value t244098[] = {u_94300, Value(0.0), Value(0.14)}; call(G.st3_4835, undefined, t244098, uint32_t(3)); }); (num(t244100) * (1.0 - num(({ const Value t244099[] = {u_94300, Value(0.3), Value(2.1)}; call(G.st3_4835, undefined, t244099, uint32_t(3)); })))); });
(void)({ double t244101 = (3.4 * num(r_94303)); f17872(fx2_94301, fy2_94302, Value(t244101), Value((3.0 * num(r_94303))), col_94304, (0.4 * q2_94305), y_94278, X02_94271, g_94259, X_94266, n3_94274, Y02_94272, Y_94267); });
(void)f17872(fx2_94301, Value(0.0), Value((4.0 * num(r_94303))), Value(0.9), col_94304, (0.3 * q2_94305), y_94278, X02_94271, g_94259, X_94266, n3_94274, Y02_94272, Y_94267);
}
}
(void)({ const Value t244102 = TX(1749); set(x_94257, NM(65), t244102, SITE(160003)); t244102; });
(void)({ const Value t244103 = x_94257; ({ const Value t244104[] = {m3_94277, Value(0.0), Value(0.0), Value(W6_94275), Value(H5_94276), Value((X_94266 - n3_94274)), Value((Y_94267 - n3_94274)), Value((W6_94275 * n3_94274)), Value((H5_94276 * n3_94274))}; invoke(t244103, NM(329), SITE(160004), t244104, uint32_t(9)); }); });
(void)({ const Value t244105 = TX(41); set(x_94257, NM(65), t244105, SITE(160005)); t244105; });
Value p_94283 = ({ const Value t244106[] = {x_94257, g_94259}; construct(G.Pen7_4854, t244106, uint32_t(2)); });
(void)({ const Value t244107 = p_94283; ({ const Value t244108[] = {Value(X02_94271), Value(Y02_94272), Value(function(w17875, "", 1, {on13_94280}, 2))}; invoke(t244107, NM(6), SITE(160006), t244108, uint32_t(3)); }); });
if (truthy(lengthOf(fire4_94282, SITE(160007)))) {
{
Value c2_94308 = ({ const Value t244110 = self; Value t244109 = get(t244110, NM(3097), SITE(160008)); if (!truthy(t244109)) { t244109 = ({ const Value t244111 = global(NM(30), SITE(160010)); ({ const Value t244112[] = {TX(453)}; invoke(t244111, NM(721), SITE(160011), t244112, uint32_t(1)); }); }); set(t244110, NM(3097), t244109, SITE(160009)); } t244109; });
if ((!equal(get(c2_94308, NM(51), SITE(160012)), w_94268) || !equal(get(c2_94308, NM(481), SITE(160013)), h4_94269))) {
{
(void)({ const Value t244113 = w_94268; set(c2_94308, NM(51), t244113, SITE(160014)); t244113; });
(void)({ const Value t244114 = h4_94269; set(c2_94308, NM(481), t244114, SITE(160015)); t244114; });
}
}
Value y2_94309 = ({ const Value t244115 = c2_94308; ({ const Value t244116[] = {TX(454)}; invoke(t244115, NM(722), SITE(160016), t244116, uint32_t(1)); }); });
(void)({ const Value t244117 = y2_94309; ({ const Value t244118[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t244117, NM(1017), SITE(160017), t244118, uint32_t(6)); }); });
(void)({ const Value t244119 = TX(41); set(y2_94309, NM(65), t244119, SITE(160018)); t244119; });
(void)({ const Value t244120 = y2_94309; ({ const Value t244121[] = {Value(0.0), Value(0.0), w_94268, h4_94269}; invoke(t244120, NM(1628), SITE(160019), t244121, uint32_t(4)); }); });
(void)({ const Value t244123 = ({ const Value t244122[] = {y2_94309, g_94259}; construct(G.Pen7_4854, t244122, uint32_t(2)); }); ({ const Value t244124[] = {Value((num(w_94268) / 2.0)), Value((num(h4_94269) - (G.DOWN3_4863 * num(g_94259)))), Value(function(w17877, "", 1, {fire4_94282, self}, 2))}; invoke(t244123, NM(6), SITE(160020), t244124, uint32_t(3)); }); });
(void)({ const Value t244125 = y2_94309; ({ const Value t244126[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t244125, NM(1017), SITE(160021), t244126, uint32_t(6)); }); });
(void)({ const Value t244127 = TX(1962); set(y2_94309, NM(65), t244127, SITE(160022)); t244127; });
(void)({ const Value t244128 = y2_94309; ({ const Value t244129[] = {get(self, NM(473), SITE(160023)), Value(0.0), Value(0.0)}; invoke(t244128, NM(329), SITE(160024), t244129, uint32_t(3)); }); });
(void)({ const Value t244130 = x_94257; ({ const Value t244131[] = {c2_94308, Value(X_94266), Value(Y_94267)}; invoke(t244130, NM(329), SITE(160025), t244131, uint32_t(3)); }); });
}
}
if (truthy(live3_94273)) {
{
double many4_94313 = 74.0; double come_94314 = ({ Value t244134 = ({ const Value t244132[] = {t_94260, Value(1.1), Value(3.6)}; call(G.st3_4835, undefined, t244132, uint32_t(3)); }); (num(t244134) * (1.0 - num(({ const Value t244133[] = {t_94260, Value((num(get(P14_94261, NM(85), SITE(160026))) - 2.2)), Value((num(get(P14_94261, NM(85), SITE(160027))) - 0.2))}; call(G.st3_4835, undefined, t244133, uint32_t(3)); })))); });
(void)({ const Value t244135 = TX(15617); set(x_94257, NM(49), t244135, SITE(160028)); t244135; });
{ double j_94315 = 0.0;
for (; (j_94315 < many4_94313); (j_94315 = (j_94315 + 1.0))) {
{
bool near11_94316 = (Jmod(j_94315, 3.0) == 0.0); const Value t244137 = listOf(f23(t_94260, Value((near11_94316 ? 0.2 : 0.13)), Value(j_94315), Value(71.0))); Value u_94317 = element(t244137, 0.0); Value r_94318 = element(t244137, 1.0); double size2_94319 = ((((near11_94316 ? 1.5 : 0.9) * (0.7 + (0.6 * num(({ const Value t244138[] = {Value(3.0)}; call(r_94318, undefined, t244138, uint32_t(1)); }))))) * num(w_94268)) / 200.0); Value show3_94320 = ({ const Value t244139[] = {Value(((come_94314 * many4_94313) - Jmod((j_94315 * 29.0), many4_94313)))}; call(G.clamp48_4857, undefined, t244139, uint32_t(1)); });
if (less(show3_94320, Value(0.0), 2)) {
continue;
}
(void)({ const double t244141 = ({ double t244140 = ((near11_94316 ? 0.95 : 0.7) * num(show3_94320)); (t244140 * Jmin(1.0, ((1.0 - num(u_94317)) * 9.0))); }); set(x_94257, NM(72), Value(t244141), SITE(160029)); t244141; });
(void)({ const Value t244142 = x_94257; invoke(t244142, NM(148), SITE(160030), nullptr, uint32_t(0)); });
(void)({ const Value t244143 = x_94257; ({ const Value t244144[] = {Value(({ double t244150 = (X_94266 + (((num(({ const Value t244145[] = {Value(1.0)}; call(r_94318, undefined, t244145, uint32_t(1)); })) * 1.1) - 0.05) * num(w_94268))); (t244150 + ({ double t244149 = (((4.0 + (5.0 * num(({ const Value t244146[] = {Value(2.0)}; call(r_94318, undefined, t244146, uint32_t(1)); })))) * num(w_94268)) / 200.0); (t244149 * std::sin(({ double t244148 = (num(t_94260) * num(add(Value(0.8), ({ const Value t244147[] = {Value(4.0)}; call(r_94318, undefined, t244147, uint32_t(1)); })))); (t244148 + j_94315); }))); })); })), Value(((Y_94267 + (num(u_94317) * (num(h4_94269) * (near11_94316 ? 1.02 : 0.86)))) - 3.0)), Value(size2_94319), Value(0.0), G.TAU81_4855}; invoke(t244143, NM(162), SITE(160031), t244144, uint32_t(5)); }); });
(void)({ const Value t244151 = x_94257; invoke(t244151, NM(74), SITE(160032), nullptr, uint32_t(0)); });
}
} }
(void)({ const double t244152 = 1.0; set(x_94257, NM(72), Value(t244152), SITE(160033)); t244152; });
}
}
(void)({ const Value t244153 = x_94257; invoke(t244153, NM(61), SITE(160034), nullptr, uint32_t(0)); });
return undefined;
}
// auto 153976
Value w17896(const Call& c) { Globals& G = *now_; (void)c;     Value p_94395 = c[0]; Value q2_94396 = c[1]; Value a2_94397 = c[2]; Value t244313 = c[3]; if (t244313.undef()) t244313 = Value(1.0); Value dir_94398 = t244313; Value t244314 = c[4]; if (t244314.undef()) t244314 = Value(object()); Value o_94399 = t244314; Value t244315 = c[5]; if (t244315.undef()) t244315 = Value(0.0); Value y_94400 = t244315; 
if (!truthy(y_94400)) {
(void)({ const Value t244316 = p_94395; ({ const Value t244317[] = {a2_94397, Value((num(({ const Value t244318[] = {q2_94396}; call(G.long2_4890, undefined, t244318, uint32_t(1)); })) * 0.54)), Value(0.5), Value(0.07)}; invoke(t244316, NM(82), SITE(160149), t244317, uint32_t(4)); }); });
}
(void)({ const Value t244319 = p_94395; ({ const Value t244320[] = {get(q2_94396, NM(302), SITE(160150)), Value((num(a2_94397) - (num(dir_94398) * num(({ const Value t244321[] = {q2_94396}; call(G.mid5_4891, undefined, t244321, uint32_t(1)); }))))), y_94400, Value(1.0), ({ Obj* t244322 = object(4); t244322->put(NM(121), dir_94398); t244322->put(NM(1065), Value(2.0)); copyInto(t244322, (truthy(get(q2_94396, NM(393), SITE(160153))) ? made(SHAPE(1979), {get(q2_94396, NM(393), SITE(160151))}) : made(SHAPE(2481), {get(q2_94396, NM(999), SITE(160152))}))); copyInto(t244322, o_94399); Value{t244322}; })}; invoke(t244319, NM(907), SITE(160154), t244320, uint32_t(5)); }); });
return undefined;
}
// starter 154235
Value w17929(const Call& c) { (void)c;     Value q2_94585 = c[0]; 
return made(SHAPE(2487), {Value(10.5), Value(8.4), listed({TX(3061), Value(5.2), Value(11.0)}), listed({Value(236.0), Value(232.0), Value(222.0)}), listed({listed({Value(0.3), TX(642), Value((-4.0)), Value(0.3)}), listed({Value(2.5), TX(642), Value((-5.0)), Value(0.35)}), listed({Value(4.6), TX(642), Value((-5.0)), Value(0.4)}), listed({Value(1.2), TX(4088), Value((-6.0)), Value(0.8)}), listed({Value(3.6), TX(1233), Value((-13.0)), Value(0.8), Value(0.4)}), listed({Value(5.6), TX(4307), Value((-14.0)), Value(0.5), Value(0.9)})}), Value(function(w17930, "back", 1, {}, 2)), Value(function(w17931, "live", 2, {}, 2))});
}
// live 154410
Value w17959(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_94637 = c.fn->held_()[0];  Value p_94645 = c[0]; Value t_94646 = c[1]; 
(void)({ const Value t244929 = p_94645; ({ const Value t244930[] = {Value(0.5), Value(0.02), Value(function(w17960, "", 1, {q2_94637}, 2))}; invoke(t244929, NM(546), SITE(160387), t244930, uint32_t(3)); }); });
(void)({ const Value t244931[] = {p_94645, Value(2.55), TX(2707), made(SHAPE(2501), {t_94646, (less(t_94646, Value(3.4), 0) ? TX(640) : TX(215)), Value((less(t_94646, Value(3.4), 0) ? (-1.0) : 1.0))})}; call(G.man2_4888, undefined, t244931, uint32_t(4)); });
(void)({ const Value t244932[] = {p_94645, Value(3.75), TX(2701), made(SHAPE(2502), {add(t_94646, Value(1.0)), Value((-1.0)), TX(217)})}; call(G.man2_4888, undefined, t244932, uint32_t(4)); });
return undefined;
}
// function 155523
Value w18156(const Call& c) { (void)c;     Value d_95109 = c[0]; 
return get(d_95109, NM(89), SITE(161177));
}
// function 155808
Value w18219(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_95240 = c[0]; 
return ({ const Value t246940 = self; ({ const Value t246941[] = {c2_95240}; invoke(t246940, NM(1353), SITE(161851), t246941, uint32_t(1)); }); });
}
// function 155904
Value w18263(const Call& c) { (void)c;     Value q2_95350 = c[0]; 
return element(q2_95350, 0.0);
}
// best 156275
Value w18328(const Call& c) { Globals& G = *now_; (void)c;     Value i_95445 = c[0]; 
return (truthy(get(G.S36_4958, NM(2158), SITE(162515))) ? null : ({ const Value t247578 = G.store4_3928; ({ const Value t247579[] = {({ const Value t247580[] = {i_95445}; call(G.bestKey_4960, undefined, t247580, uint32_t(1)); }), null}; invoke(t247578, NM(325), SITE(162514), t247579, uint32_t(2)); }); }));
}
// function 156322
Value w18334(const Call& c) { Globals& G = *now_; (void)c;   Box* at11_95452 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_95453 = c[0]; Value i_95454 = c[1]; 
if ((Jmod(num(i_95454), 2.0) == 0.0)) {
(void)({ const Value t247603 = G.rum_5143; ({ const Value t247604[] = {Value(Jmax(50.0, num(q2_95453))), Value(0.75), Value(0.6), at11_95452->v}; invoke(t247603, NM(832), SITE(162534), t247604, uint32_t(4)); }); });
}
(void)(at11_95452->v = add(at11_95452->v, q2_95453));
return undefined;
}
// auto2 156899
Value w18393(const Call& c) { Globals& G = *now_; (void)c;      
return Value((equal(call(G.boxNow_5001, undefined, nullptr, uint32_t(0)), Value(0.0)) && !truthy(({ Value t248017; t248017 = ({ const Value t248018 = get(G.S36_4958, NM(907), SITE(162878)); if (t248018.none()) goto L248016; get(t248018, NM(904), SITE(162879)); }); L248016: t248017; }))));
}
// bUp 156905
Value w18396(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const Value t248029 = G.cranking_5042; !truthy(t248029) ? t248029 : Value(!truthy(call(G.easy_5045, undefined, nullptr, uint32_t(0)))); }))) {
(void)({ const Value t248030[] = {Value(false)}; call(G.crank6_5043, undefined, t248030, uint32_t(1)); });
}
if (truthy(G.spraying_4997)) {
(void)f5398(Value(false));
}
return undefined;
}
// rules 157220
Value w18462(const Call& c) { Globals& G = *now_; (void)c;      
Value m3_95576 = ({ const Value t248302[] = {get(G.S36_4958, NM(537), SITE(163170)), call(G.ruled_5002, undefined, nullptr, uint32_t(0))}; call(G.changed_279, undefined, t248302, uint32_t(2)); }); Value fr_95577 = get(({ Value t248303 = G.LEVELS_278; element(t248303, get(G.S36_4958, NM(537), SITE(163171))); }), NM(586), SITE(163172));
return glue({TX(16311), (truthy(get(G.S36_4958, NM(2158), SITE(163173))) ? TX(4628) : TX(26)), TX(13420), ({ const Value t248304[] = {get(G.S36_4958, NM(537), SITE(163174)), call(G.ruled_5002, undefined, nullptr, uint32_t(0))}; call(G.levelName_280, undefined, t248304, uint32_t(2)); }), TX(2582), (truthy(lengthOf(m3_95576, SITE(163175))) ? TX(16312) : TX(16313)), TX(4446), ({ const Value t248307 = ({ const Value t248305 = G.GROUPS_276; ({ const Value t248306[] = {Value(function(w18463, "", 1, {fr_95577, m3_95576}, 2))}; invoke(t248305, NM(41), SITE(163176), t248306, uint32_t(1)); }); }); ({ const Value t248308[] = {TX(26)}; invoke(t248307, NM(42), SITE(163177), t248308, uint32_t(1)); }); })});
}
// covered 157775
Value w18585(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!!truthy(G.sheet8_5081));
}
// lit 157898
Value w18616(const Call& c) { Globals& G = *now_; (void)c;     Value l_95740 = c[0]; 
if (equal(G.sheet8_5081, TX(4440))) {
(void)({ const Value t249116 = ({ const Value t249114 = G.shEl_5083; ({ const Value t249115[] = {TX(16644)}; invoke(t249114, NM(2234), SITE(163897), t249115, uint32_t(1)); }); }); ({ const Value t249117[] = {Value(function(w18617, "", 1, {l_95740}, 2))}; invoke(t249116, NM(12), SITE(163898), t249117, uint32_t(1)); }); });
}
return undefined;
}
// chips 158541
Value w18668(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(2569), {get(G.CHIP_123, NM(407), SITE(164036)), (equal(get(G.S36_4958, NM(997), SITE(164039)), TX(15)) ? get(G.strip3_4950, NM(1449), SITE(164037)) : get(G.tour_5121, NM(1449), SITE(164038))), ({ Value t249268; t249268 = ({ const Value t249269 = (equal(get(G.S36_4958, NM(997), SITE(164042)), TX(15)) ? get(G.strip3_4950, NM(1449), SITE(164040)) : get(G.tour_5121, NM(1449), SITE(164041))); if (t249269.none()) goto L249267; get(t249269, NM(1361), SITE(164043)); }); L249267: t249268; }), ({ const Value t249270 = Value(function(w18669, "", 1, {}, 2)); ({ const Value t249271[] = {(equal(get(G.S36_4958, NM(997), SITE(164044)), TX(15)) ? G.strip3_4950 : G.tour_5121)}; call(t249270, undefined, t249271, uint32_t(1)); }); })});
}
void endOf52() {}
extern const Place PLACES52[] = {{(const void*)w2, "roadshape.js:51 function"},
{(const void*)w94, "figure.js:196 nozzle"},
{(const void*)w107, "figure.js:196 bigball"},
{(const void*)f211, "leafwork.js:17 stem2"},
{(const void*)w271, "waterface.js:14 waves"},
{(const void*)w308, "germanchurches.js:49 function"},
{(const void*)f359, "germanyland.js:80 Yb"}, {(const void*)w359, "germanyland.js:80 Yb"},
{(const void*)w434, "road.js:155 function"},
{(const void*)f514, "road.js:206 step3"}, {(const void*)w514, "road.js:206 step3"},
{(const void*)f549, "roadfine.js:67 arm3"},
{(const void*)f560, "roadcars.js:91 drawVehicle"},
{(const void*)w768, "roadstop.js:56 function"},
{(const void*)w781, "restplace.js:21 function"},
{(const void*)w877, "stationlocal.js:71 function"},
{(const void*)f924, "stationlocal.js:109 h4"},
{(const void*)w1054, "stationwild.js:19 function"},
{(const void*)g1250, "stationrest.js:73 function"}, {(const void*)w1250, "stationrest.js:73 function"},
{(const void*)g1257, "stationrest.js:75 function"}, {(const void*)w1257, "stationrest.js:75 function"},
{(const void*)g1273, "stationmoonrest.js:30 function"}, {(const void*)w1273, "stationmoonrest.js:30 function"},
{(const void*)w1334, "stationmoon.js:16 function"},
{(const void*)w1336, "stationmoon.js:16 function"},
{(const void*)w1349, "stationmoon.js:20 function"},
{(const void*)f1451, "roadherd.js:71 pose"},
{(const void*)w1621, "carart.js:1448 function"},
{(const void*)w1667, "groundwork.js:19 function"},
{(const void*)w1732, "roadpaint.js:69 function"},
{(const void*)w1736, "roadpaint.js:72 function"},
{(const void*)w1775, "cloudpaint.js:13 function"},
{(const void*)f1800, "clouds.js:179 heaven"},
{(const void*)f1825, "weather.js:169 n3"},
{(const void*)f1903, "roadview.js:309 clod"},
{(const void*)w1964, "roadview.js:405 function"},
{(const void*)f1999, "roadview.js:467 field4"}, {(const void*)w1999, "roadview.js:467 field4"},
{(const void*)f2048, "roadview.js:578 up6"},
{(const void*)w2059, "roadview.js:599 function"},
{(const void*)f2118, "roadview.js:160 isSea"},
{(const void*)w2222, "roadview.js:741 function"},
{(const void*)f2267, "gallery.js:19 W6"},
{(const void*)w2402, "japankit.js:158 function"},
{(const void*)f2440, "japantokyo.js:72 leg3"},
{(const void*)f2515, "japantokyo.js:201 plazaCell"}, {(const void*)w2515, "japantokyo.js:201 plazaCell"},
{(const void*)f2594, "mooncity.js:38 hanging"},
{(const void*)f2747, "mooncity.js:212 Y"},
{(const void*)w2768, "mooncity.js:234 function"},
{(const void*)f2800, "moonsky.js:35 lightOn"},
{(const void*)f2889, "moonlockview.js:54 fit3"},
{(const void*)f2908, "moonlockview.js:95 at11"},
{(const void*)w2992, "form3.js:137 function"},
{(const void*)w3085, "houses.js:34 body"},
{(const void*)w3248, "nevadaview.js:128 function"},
{(const void*)w3335, "nevadaland.js:155 function"},
{(const void*)f3362, "nevadacanyon.js:43 side7"},
{(const void*)w3392, "nevadacity.js:155 function"},
{(const void*)f3472, "africaview.js:145 trail2"}, {(const void*)w3472, "africaview.js:145 trail2"},
{(const void*)f3473, "stalls.js:26 stand2"},
{(const void*)f3572, "africaplaces.js:40 snowcaps"},
{(const void*)f3655, "floridaview.js:314 run9"},
{(const void*)f3687, "floridaplaces.js:70 state4"},
{(const void*)f3770, "japansights.js:58 zojo"}, {(const void*)w3770, "japansights.js:58 zojo"},
{(const void*)w3803, "japanplaces.js:11 function"},
{(const void*)f3814, "japanroad.js:24 H5"},
{(const void*)w3816, "japanroad.js:25 function"},
{(const void*)w3834, "skin.js:11 function"},
{(const void*)f3990, "solid.js:78 U2"},
{(const void*)w4002, "solid.js:88 function"},
{(const void*)w4226, "radio.js:22 function"},
{(const void*)w4242, "realnames.js:18 real2"},
{(const void*)w4306, "builder.js:15 function"},
{(const void*)w4315, "builder.js:21 function"},
{(const void*)f4367, "career.js:18 rnd4"},
{(const void*)f4389, "career.js:246 dnf"},
{(const void*)w4547, "career.js:816 function"},
{(const void*)w4611, "shopyard.js:19 function"},
{(const void*)w4759, "shopollie.js:69 function"},
{(const void*)w4792, "shopollie.js:132 function"},
{(const void*)w4793, "shopollie.js:132 function"},
{(const void*)w4845, "shopdrive.js:47 function"},
{(const void*)f4928, "shophome.js:124 act4"}, {(const void*)w4928, "shophome.js:124 act4"},
{(const void*)w4943, "shopshed.js:121 view"},
{(const void*)w5076, "shopshed.js:272 function"},
{(const void*)w5182, "shopacts.js:76 function"},
{(const void*)w5200, "shopacts.js:98 function"},
{(const void*)w5435, "main.js:554 function"},
{(const void*)w5495, "beat.js:8 function"},
{(const void*)w5587, "draw.js:18 step"},
{(const void*)w5646, "draw.js:165 function"},
{(const void*)f5695, "dials2.js:10 topOf2"},
{(const void*)f5823, "dials2.js:339 T4"},
{(const void*)w5922, "dials.js:111 oilP"},
{(const void*)w5935, "dials.js:132 function"},
{(const void*)w5966, "dials.js:224 back"},
{(const void*)f6026, "dials.js:340 hole3"},
{(const void*)w6132, "form.js:40 arc"},
{(const void*)w6176, "figure.js:29 stretch"},
{(const void*)w6203, "figure.js:57 guitar"},
{(const void*)w6209, "figure.js:63 harp"},
{(const void*)w6216, "figure.js:70 ohno"},
{(const void*)w6237, "figure.js:91 binoc"},
{(const void*)w6407, "germanyview.js:87 PX0"},
{(const void*)w6447, "germanchurches.js:32 draw"},
{(const void*)f6564, "alpsview.js:78 top2"},
{(const void*)w6600, "alpsview.js:140 alphorn"},
{(const void*)w6780, "germanyland.js:151 gate"},
{(const void*)w6830, "germanylittles.js:20 allotment"},
{(const void*)w6879, "germanylittles.js:105 bonfire"},
{(const void*)w6886, "germanylittles.js:118 scouts"},
{(const void*)w7002, "roadfast.js:20 function"},
{(const void*)w7013, "roadfast.js:49 function"},
{(const void*)w7070, "roadclose.js:76 do"},
{(const void*)w7081, "roadknown.js:11 pay"},
{(const void*)w7126, "roadhand.js:39 strip"},
{(const void*)f7412, "roadstop.js:156 try_"},
{(const void*)w7422, "roadstop.js:180 behind"},
{(const void*)w7731, "stationlife.js:194 block"},
{(const void*)f7884, "roadherd.js:47 cost"},
{(const void*)w7927, "paint.js:79 draw"},
{(const void*)w7942, "paint.js:94 wear2"},
{(const void*)w8130, "roadpaint.js:52 soilWet"},
{(const void*)w8137, "cloudpaint.js:16 tileRow"},
{(const void*)w8206, "clouds.js:95 function"},
{(const void*)w8211, "clouds.js:116 begin"},
{(const void*)w8289, "wild.js:66 bin"},
{(const void*)w8312, "wild.js:93 function"},
{(const void*)w8388, "weatherview.js:105 pieces"},
{(const void*)f8400, "weatherview.js:144 wide3"},
{(const void*)w8495, "roadview.js:103 bush"},
{(const void*)w8546, "stamps.js:27 go4"},
{(const void*)w8552, "stamps.js:31 free"},
{(const void*)w8716, "asiaview.js:53 reed"},
{(const void*)w8845, "japankit.js:15 ume"},
{(const void*)w9266, "mooncity.js:196 open2"},
{(const void*)w9270, "mooncity.js:240 s"},
{(const void*)w9293, "tow.js:17 function"},
{(const void*)w9464, "moonlockview.js:62 function"},
{(const void*)f9519, "moon.js:49 line8"}, {(const void*)w9519, "moon.js:49 line8"},
{(const void*)f9581, "moon.js:99 at11"}, {(const void*)w9581, "moon.js:99 at11"},
{(const void*)w9756, "moon.js:228 function"},
{(const void*)w9806, "meet.js:1 TREE"},
{(const void*)w9887, "scene.js:71 function"},
{(const void*)w9924, "scene.js:95 function"},
{(const void*)w10000, "scene.js:176 function"},
{(const void*)w10072, "moonview.js:44 constructor"},
{(const void*)w10095, "moonview.js:85 function"},
{(const void*)w10200, "alpsvillage.js:12 terrace2"},
{(const void*)w10223, "alpsvillage.js:49 foot4"},
{(const void*)w10324, "alpslittles.js:6 table5"},
{(const void*)w10346, "alpslittles.js:45 wrestling"},
{(const void*)w10392, "alps.js:65 larch"},
{(const void*)w10399, "nevadaview.js:6 P24"},
{(const void*)w10406, "nevadaview.js:12 area"},
{(const void*)w10411, "nevadaview.js:17 glow2"},
{(const void*)w10560, "nevadaland.js:6 golden"},
{(const void*)w10625, "nevadaland.js:144 function"},
{(const void*)w10753, "nevadasights.js:90 shorecamp"},
{(const void*)w10788, "nevadasights.js:133 openpit"},
{(const void*)w10825, "nevadalittles.js:9 function"},
{(const void*)w10869, "nevadalittles.js:63 redjeeps"},
{(const void*)w10900, "nevadalittles.js:101 schoolkids"},
{(const void*)w11059, "africaplants.js:3 set6"},
{(const void*)w11061, "africaplants.js:3 many3"},
{(const void*)w11068, "africaplants.js:11 round7"},
{(const void*)w11112, "africaplants.js:32 maize"},
{(const void*)w11122, "africahouses.js:6 show"},
{(const void*)w11288, "africaview.js:49 hippos"},
{(const void*)w11312, "africaview.js:70 deadpan"},
{(const void*)w11352, "stalls.js:18 function"},
{(const void*)w11384, "africamarket.js:17 function"},
{(const void*)w11409, "africamarket.js:35 function"},
{(const void*)w11464, "asiaplaces.js:157 caverock"},
{(const void*)w11495, "asiaplaces.js:191 flowerbeds"},
{(const void*)w11555, "africaplaces.js:8 function"},
{(const void*)w11771, "asiabazaar.js:30 function"},
{(const void*)w11773, "asiabazaar.js:32 function"},
{(const void*)w11911, "floridaview.js:145 cruiser"},
{(const void*)w11969, "floridaview.js:211 function"},
{(const void*)w11987, "floridaview.js:234 dolphins"},
{(const void*)w12000, "floridaview.js:246 pinkbird"},
{(const void*)w12077, "floridaplaces.js:34 harbour"},
{(const void*)w12223, "floridaplaces.js:280 garrison"},
{(const void*)w12352, "japantowns.js:10 komainu"},
{(const void*)w12370, "japansights.js:23 konbini"},
{(const void*)w12371, "japansights.js:23 function"},
{(const void*)w12457, "japanplaces.js:98 surf"},
{(const void*)w12523, "japanlittles.js:80 function"},
{(const void*)w12629, "japan.js:5 f3"},
{(const void*)w12700, "pen.js:13 nums2"},
{(const void*)w12783, "traffic.js:97 nose"},
{(const void*)w12823, "traffic.js:182 nose"},
{(const void*)w12891, "traffic.js:289 back"},
{(const void*)w12916, "traffic.js:341 sheets"},
{(const void*)w12927, "traffic.js:357 back"},
{(const void*)w12964, "traffic.js:426 lamps"},
{(const void*)w13113, "traffic.js:663 function"},
{(const void*)w13145, "eight.js:19 round10"},
{(const void*)w13170, "eight.js:324 front"},
{(const void*)w13192, "eight.js:565 dash"},
{(const void*)w13248, "young.js:42 redTurn"},
{(const void*)w13258, "young.js:136 draw"},
{(const void*)w13321, "young.js:743 front"},
{(const void*)w13323, "young.js:759 dash"},
{(const void*)w13354, "street.js:198 dash"},
{(const void*)w13371, "street.js:340 front"},
{(const void*)w13424, "icons.js:122 rear"},
{(const void*)f13512, "cars3.js:291 strip4"},
{(const void*)w13603, "hoods.js:11 pale"},
{(const void*)w13692, "maker.js:25 function"},
{(const void*)w13732, "sunmap.js:22 function"},
{(const void*)w13744, "others.js:41 function"},
{(const void*)w13800, "view.js:42 function"},
{(const void*)w13820, "view.js:66 function"},
{(const void*)w13863, "clocks.js:19 v"},
{(const void*)w13908, "clocks.js:207 large"},
{(const void*)w13975, "room.js:25 function"},
{(const void*)w14012, "room.js:60 function"},
{(const void*)w14013, "room.js:61 function"},
{(const void*)w14282, "shopthings.js:92 hoist"},
{(const void*)w14297, "shopthings.js:106 pizza"},
{(const void*)w14333, "shopthings.js:136 pan2"},
{(const void*)w14391, "heat.js:5 SOFT5"},
{(const void*)w14479, "scene.js:289 pick"},
{(const void*)w14501, "scene.js:382 function"},
{(const void*)w14506, "scene.js:393 function"},
{(const void*)w14602, "crash.js:80 stop"},
{(const void*)w14629, "ride.js:7 constructor"},
{(const void*)w14712, "profile.js:11 now"},
{(const void*)w14763, "garage.js:68 function"},
{(const void*)w14794, "crowd.js:50 scene"},
{(const void*)w14815, "crowd.js:141 function"},
{(const void*)w14890, "crowd.js:310 function"},
{(const void*)w14895, "surroundlife.js:7 hours"},
{(const void*)w14908, "surroundlife.js:20 function"},
{(const void*)w15055, "surroundlife.js:174 function"},
{(const void*)w15056, "surroundlife.js:175 function"},
{(const void*)w15484, "announcer.js:16 constructor"},
{(const void*)f15491, "announcer.js:29 at11"},
{(const void*)w15503, "announcer.js:44 function"},
{(const void*)w15507, "announcer.js:46 function"},
{(const void*)w15522, "announcer.js:61 function"},
{(const void*)w15525, "announcer.js:66 function"},
{(const void*)w15533, "announcer.js:72 function"},
{(const void*)w15548, "stage.js:21 constructor"},
{(const void*)w15580, "stage.js:105 function"},
{(const void*)w15620, "venue.js:13 height"},
{(const void*)w15703, "tour.js:55 load"},
{(const void*)f15732, "tour.js:115 d"}, {(const void*)w15732, "tour.js:115 d"},
{(const void*)w15790, "pad.js:37 function"},
{(const void*)w15834, "career.js:22 say2"},
{(const void*)w15979, "career.js:451 text"},
{(const void*)w15997, "career.js:457 ok"},
{(const void*)w16097, "career.js:556 function"},
{(const void*)w16311, "career.js:951 function"},
{(const void*)w16343, "careerrun.js:51 feel"},
{(const void*)f16345, "careerrun.js:52 sum5"},
{(const void*)w16357, "careerrun.js:74 first"},
{(const void*)w16437, "shopcar.js:5 constructor"},
{(const void*)w16507, "shopollie.js:1 ALWAYS"},
{(const void*)w16515, "shopollie.js:1 PARK"},
{(const void*)w16622, "shopollie.js:109 function"},
{(const void*)w16634, "shopollie.js:119 weeks"},
{(const void*)w16723, "shophome.js:1 host"},
{(const void*)w16782, "shopdrive.js:66 function"},
{(const void*)w16813, "shophome.js:32 cup"},
{(const void*)w16832, "shophome.js:85 inside8"},
{(const void*)w16894, "shophome.js:135 function"},
{(const void*)w16965, "shopshed.js:58 function"},
{(const void*)w16994, "shopshed.js:101 screen4"},
{(const void*)w16998, "shopshed.js:101 function"},
{(const void*)w17022, "shopshed.js:115 truth"},
{(const void*)w17111, "shoplife.js:23 function"},
{(const void*)w17285, "shopsound.js:39 out"},
{(const void*)w17340, "shop.js:57 function"},
{(const void*)w17371, "shop.js:92 function"},
{(const void*)w17381, "shop.js:93 function"},
{(const void*)w17387, "shop.js:102 make6"},
{(const void*)w17530, "shopbig.js:62 play"},
{(const void*)w17665, "firstevening.js:7 st2"},
{(const void*)w17714, "firstevening.js:109 table"},
{(const void*)w17749, "firstevening.js:170 heap"},
{(const void*)w17870, "lastweek.js:62 outside"},
{(const void*)w17896, "weekcard.js:27 auto"},
{(const void*)w17929, "weekcard.js:73 starter"},
{(const void*)w17959, "weekcard.js:99 live"},
{(const void*)w18156, "careerview.js:95 function"},
{(const void*)w18219, "careerview.js:173 function"},
{(const void*)w18263, "careerview.js:225 function"},
{(const void*)w18328, "main.js:102 best"},
{(const void*)w18334, "main.js:115 function"},
{(const void*)w18393, "main.js:233 auto2"},
{(const void*)w18396, "main.js:234 bUp"},
{(const void*)w18462, "main.js:297 rules"},
{(const void*)w18585, "main.js:407 covered"},
{(const void*)w18616, "main.js:428 lit"},
{(const void*)w18668, "main.js:562 chips"},
{(const void*)endOf52, nullptr}};
extern const size_t PLACED52 = sizeof PLACES52 / sizeof(Place);
