#include "game.hpp"
// h4 9047
Value f17(double e_8289, Value seed2_8275, Value id_8276, Value i_8283) { Globals& G = *now_; 
return ({ const Value t217[] = {seed2_8275, Value((970.0 + e_8289)), id_8276, i_8283}; call(G.hash_264, undefined, t217, uint32_t(4)); });
}
// dab 10483
Value f74(Value c2_8655, Value x_8656, Value y_8657, double rx_8658, Value ry_8659, Value paint4_8660, double a2_8661) { Globals& G = *now_; 
(void)({ const Value t745 = ({ const Value t743[] = {({ const Value t744[] = {Value(a2_8661), Value(5.0)}; call(G.each_429, undefined, t744, uint32_t(2)); })}; call(paint4_8660, undefined, t743, uint32_t(1)); }); set(c2_8655, NM(27), t745, SITE(595)); t745; });
{ double e_8662 = 0.0;
for (; (e_8662 < 5.0); (e_8662 = (e_8662 + 1.0))) {
{
double k_8663 = (0.5 + (0.22 * e_8662));
(void)({ const Value t747 = c2_8655; invoke(t747, NM(180), SITE(596), nullptr, uint32_t(0)); });
(void)({ const Value t748 = c2_8655; ({ const Value t749[] = {x_8656, y_8657, Value((rx_8658 * k_8663)), Value((num(ry_8659) * k_8663)), Value(0.0), Value(0.0), Value((M_PI * 2.0))}; invoke(t748, NM(181), SITE(597), t749, uint32_t(7)); }); });
(void)({ const Value t750 = c2_8655; invoke(t750, NM(182), SITE(598), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 10550
Value w82(const Call& c) { (void)c;   const Value D10_8711 = c.fn->held_()[0]; const Value ground7_8714 = c.fn->held_()[1]; const Value o_8713 = c.fn->held_()[2]; const Value z_8715 = c.fn->held_()[3]; const double high4_8723 = num(c.fn->held_()[4]); const Value prof_8718 = c.fn->held_()[5]; const double near14_8719 = num(c.fn->held_()[6]); const double reach9_8720 = num(c.fn->held_()[7]); const Value q2_8722 = c.fn->held_()[8]; const double k_8721 = num(c.fn->held_()[9]); const Value S37_8712 = c.fn->held_()[10];  Value e_8728 = c[0]; 
return ({ Value t831 = get(o_8713, NM(114), SITE(672)); Value t832 = get(o_8713, NM(221), SITE(673)); double t833 = ((num(e_8728) * num(get(S37_8712, NM(208), SITE(674)))) * 0.5); f78(D10_8711, ground7_8714, t831, t832, z_8715, high4_8723, prof_8718, near14_8719, reach9_8720, q2_8722, k_8721, t833, ((num(e_8728) * num(get(S37_8712, NM(209), SITE(675)))) / 2.0)); });
}
// beam 11180
Value w148(const Call& c) { (void)c;   Box* P15_9138 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_9125 = num(c.fn->held_()[1]);  Value a2_9160 = c[0]; Value b_9161 = c[1]; Value d_9162 = c[2]; Value e_9163 = c[3]; Value w_9164 = c[4]; Value q2_9165 = c[5]; 
double l_9166 = ({ const double t1365 = ({ double t1364 = (num(d_9162) - num(a2_9160)); Jhypot(t1364, (num(e_9163) - num(b_9161))); }); truthy(t1365) ? t1365 : 1.0; }); double u_9167 = ((((num(e_9163) - num(b_9161)) / l_9166) * num(w_9164)) / 2.0); double v_9168 = ((((num(d_9162) - num(a2_9160)) / l_9166) * num(w_9164)) / 2.0);
(void)({ const Value t1366 = P15_9138->v; ({ const Value t1367[] = {listed({listed({Value((num(a2_9160) - u_9167)), add(b_9161, Value(v_9168))}), listed({Value((num(d_9162) - u_9167)), add(e_9163, Value(v_9168))}), listed({add(d_9162, Value(u_9167)), Value((num(e_9163) - v_9168))}), listed({add(a2_9160, Value(u_9167)), Value((num(b_9161) - v_9168))})}), q2_9165, Value(((m3_9125 * num(w_9164)) > 2.2))}; invoke(t1366, NM(275), SITE(930), t1367, uint32_t(3)); }); });
return undefined;
}
// Y 14693
double f259(double b_10160, Value y_10137, Value m3_10138) { 
return (num(y_10137) - (b_10160 * num(m3_10138)));
}
// fronts 16280
Value f269(Value K2_10232) { Globals& G = *now_; 
const Value t3656 = K2_10232; needObject(t3656); Value c2_10233 = get(t3656, NM(160), SITE(2366)); Value world_10234 = get(t3656, NM(150), SITE(2367)); Value items_10235 = get(t3656, NM(218), SITE(2368)); Value s2_10236 = get(t3656, NM(78), SITE(2369)); Value f3_10237 = get(t3656, NM(202), SITE(2370)); Value dz_10238 = get(t3656, NM(314), SITE(2371)); double z_10239 = 60.0; double m3_10240 = (num(f3_10237) / num(add(Value(z_10239), dz_10238))); double G21_10241 = 15.5; double a2_10242 = std::floor((((num(s2_10236) - ((num(s2_10236) - num(get(K2_10232, NM(148), SITE(2372)))) * 1.3)) - 30.0) / G21_10241)); double b_10243 = std::ceil((num(add(s2_10236, Value(((num(get(K2_10232, NM(149), SITE(2373))) - num(s2_10236)) * 1.3)))) / G21_10241));
{ Box* i_10244 = box(Value(a2_10242));
for (bool t3657 = false;; t3657 = true) { if (t3657) { i_10244 = box(i_10244->v); (i_10244->v = Value((num(i_10244->v) + 1.0)));
 } if (!less(i_10244->v, Value(b_10243), 2)) break;
{
double X_10245 = (num(i_10244->v) * G21_10241); Value t_10247 = ({ const Value t3658[] = {K2_10232, Value(X_10245)}; call(G.homeAt_380, undefined, t3658, uint32_t(2)); });
if ((!truthy(t_10247) || !truthy(({ const Value t3659 = K2_10232; ({ const Value t3660[] = {Value((X_10245 + 7.0)), Value(22.0)}; invoke(t3659, NM(332), SITE(2374), t3660, uint32_t(2)); }); })))) {
continue;
}
Value x_10248 = ({ const Value t3661 = K2_10232; ({ const Value t3662[] = {Value(X_10245), Value(z_10239)}; invoke(t3661, NM(323), SITE(2375), t3662, uint32_t(2)); }); }); Value y_10249 = add(({ const Value t3663 = K2_10232; ({ const Value t3664[] = {({ const Value t3665 = world_10234; ({ const Value t3666[] = {Value((X_10245 + 6.0))}; invoke(t3665, NM(42), SITE(2376), t3666, uint32_t(1)); }); }), Value(z_10239)}; invoke(t3663, NM(324), SITE(2377), t3664, uint32_t(2)); }); }), Value(2.0));
if ((less(x_10248, add(get(K2_10232, NM(327), SITE(2378)), Value(10.0)), 1) || less(x_10248, Value((num(get(get(K2_10232, NM(113), SITE(2379)), NM(7), SITE(2380))) - (24.0 * m3_10240))), 0))) {
continue;
}
double mid5_10250 = Jround(((num(({ Value t3667 = get(t_10247, NM(78), SITE(2381)); add(t3667, get(t_10247, NM(76), SITE(2382))); })) / 2.0) / G21_10241));
if (((equal(i_10244->v, Value(mid5_10250)) || equal(i_10244->v, Value((mid5_10250 + 1.0)))) || less(f270(0.0, world_10234, i_10244), Value(0.12), 0))) {
continue;
}
bool inn_10251 = less(f270(1.0, world_10234, i_10244), Value(0.16), 0); double w_10252 = (inn_10251 ? 14.4 : (9.0 + (5.0 * num(f270(2.0, world_10234, i_10244))))); double fl_10253 = (inn_10251 ? 2.0 : (1.0 + (less(f270(3.0, world_10234, i_10244), Value(0.45), 0) ? 1.0 : 0.0)));
(void)f250(K2_10232, x_10248, y_10249, Value(m3_10240), made(SHAPE(36), {Value(w_10252), Value(fl_10253), ({ Value t3668 = get(world_10234, NM(137), SITE(2383)); add(t3668, Value((num(i_10244->v) * 13.0))); }), Value(less(f270(4.0, world_10234, i_10244), Value(0.62), 0)), Value((inn_10251 || less(f270(5.0, world_10234, i_10244), Value(0.25), 0)))}));
if ((inn_10251 || less(f270(5.0, world_10234, i_10244), Value(0.25), 0))) {
{
double j_10255 = Jmod((Jmod(num(i_10244->v), 6.0) + 6.0), 6.0); double half6_10256 = (less(f270(6.0, world_10234, i_10244), Value(0.5), 0) ? 6.0 : 0.0); Value n3_10257 = (inn_10251 ? element(listed({TX(157), TX(158), TX(159), TX(160), TX(161), TX(162), TX(163), TX(164), TX(165), TX(166), TX(167), TX(168)}), (j_10255 + half6_10256)) : element(listed({TX(169), TX(170), TX(171), TX(172), TX(173), TX(174), TX(175), TX(176), TX(177), TX(178), TX(179), TX(180)}), (j_10255 + half6_10256)));
(void)({ const Value t3671 = ({ const Value t3669 = K2_10232; ({ const Value t3670[] = {Value(Jmax(8.0, Jmin(13.0, (1.25 * m3_10240)))), Value(700.0)}; invoke(t3669, NM(312), SITE(2384), t3670, uint32_t(2)); }); }); set(c2_10233, NM(26), t3671, SITE(2385)); t3671; });
Value W9_10258 = add(get(({ const Value t3672 = c2_10233; ({ const Value t3673[] = {n3_10257}; invoke(t3672, NM(28), SITE(2386), t3673, uint32_t(1)); }); }), NM(29), SITE(2387)), Value(6.0)); double h4_10259 = (1.25 * m3_10240);
(void)({ const Value t3678 = ({ const Value t3674 = K2_10232; ({ const Value t3675[] = {({ const Value t3676 = get(K2_10232, NM(192), SITE(2388)); ({ const Value t3677[] = {listed({Value(60.0), Value(44.0), Value(34.0)})}; invoke(t3676, NM(297), SITE(2389), t3677, uint32_t(1)); }); })}; invoke(t3674, NM(263), SITE(2390), t3675, uint32_t(1)); }); }); set(c2_10233, NM(27), t3678, SITE(2391)); t3678; });
(void)({ const Value t3679 = c2_10233; ({ const Value t3680[] = {Value(({ Value t3681 = add(x_10248, Value(((w_10252 / 2.0) * m3_10240))); (num(t3681) - (num(W9_10258) / 2.0)); })), Value((num(y_10249) - (3.4 * m3_10240))), W9_10258, Value(h4_10259)}; invoke(t3679, NM(46), SITE(2392), t3680, uint32_t(4)); }); });
(void)({ const Value t3685 = ({ const Value t3682 = K2_10232; ({ const Value t3683[] = {listed({Value(240.0), Value(226.0), Value(190.0)}), Value(({ double t3684 = (0.55 + (0.4 * num(get(get(K2_10232, NM(192), SITE(2393)), NM(293), SITE(2394))))); (t3684 + (0.3 * num(get(get(K2_10232, NM(192), SITE(2395)), NM(224), SITE(2396))))); }))}; invoke(t3682, NM(263), SITE(2397), t3683, uint32_t(2)); }); }); set(c2_10233, NM(27), t3685, SITE(2398)); t3685; });
(void)({ const Value t3686 = TX(11); set(c2_10233, NM(31), t3686, SITE(2399)); t3686; });
(void)({ const Value t3687 = c2_10233; ({ const Value t3688[] = {n3_10257, add(x_10248, Value(((w_10252 / 2.0) * m3_10240))), Value((num(y_10249) - (2.42 * m3_10240)))}; invoke(t3687, NM(33), SITE(2400), t3688, uint32_t(3)); }); });
(void)({ const Value t3689 = TX(13); set(c2_10233, NM(31), t3689, SITE(2401)); t3689; });
}
}
if (((less(get(get(K2_10232, NM(192), SITE(2402)), NM(224), SITE(2403)), Value(0.01), 1) && less(get(K2_10232, NM(358), SITE(2404)), Value(0.5), 1)) && less(f270(7.0, world_10234, i_10244), Value(0.6), 0))) {
{
{ double e_10260 = 0.0;
for (; (e_10260 <= 12.0); (e_10260 = (e_10260 + 1.0))) {
{
(void)({ const Value t3695 = ({ const Value t3691 = K2_10232; ({ const Value t3692[] = {listed({Value(255.0), Value(214.0), Value(130.0)}), Value((0.9 * num(({ const Value t3693 = get(K2_10232, NM(192), SITE(2405)); ({ const Value t3694[] = {f270(22.0, world_10234, i_10244), Value(0.5), Value((-3.0)), Value(0.5)}; invoke(t3693, NM(132), SITE(2406), t3694, uint32_t(4)); }); }))))}; invoke(t3691, NM(263), SITE(2407), t3692, uint32_t(2)); }); }); set(c2_10233, NM(27), t3695, SITE(2408)); t3695; });
(void)({ const Value t3696 = c2_10233; ({ const Value t3697[] = {add(x_10248, Value((((w_10252 * m3_10240) * e_10260) / 12.0))), Value((num(y_10249) - ((3.1 + (0.3 * std::sin((e_10260 * 1.05)))) * m3_10240))), Value(1.3), Value(1.3)}; invoke(t3696, NM(46), SITE(2409), t3697, uint32_t(4)); }); });
}
} }
}
}
}
} }
return undefined;
}
Value w269(const Call& c) { (void)c;  return Value(f269(c[0])); }
// high4 20602
Value f351(Value x2_10899, Value humps_10804, double m3_10795, Value X_10793, Value E2_10801, Value H6_10799, Value G21_10800) { Globals& G = *now_; 
Value q2_10900 = f350(x2_10899, m3_10795, X_10793, E2_10801, H6_10799, G21_10800);
for (Walk t5178(humps_10804); t5178.next();) { const Value t5179 = listOf(t5178.now()); Value c0_10901 = element(t5179, 0.0); Value half6_10902 = element(t5179, 1.0); Value H7_10903 = element(t5179, 2.0);
{
double u_10904 = ((num(x2_10899) - num(c0_10901)) / num(half6_10902));
if ((std::fabs(u_10904) < 1.0)) {
{
double w_10905 = (G.PI2_809 / num(half6_10902));
(void)({ const Value t5180 = q2_10900; const Value t5181 = Value(0.0); const Value t5182 = element(t5180, t5181); const Value t5183 = add(t5182, Value(((num(H7_10903) * (1.0 + std::cos((G.PI2_809 * u_10904)))) / 2.0))); put(t5180, t5181, t5183); t5183; });
(void)({ const Value t5184 = q2_10900; const Value t5185 = Value(1.0); const Value t5186 = element(t5184, t5185); const double t5187 = (num(t5186) - (({ double t5188 = (num(H7_10903) * w_10905); (t5188 * std::sin((G.PI2_809 * u_10904))); }) / 2.0)); put(t5184, t5185, Value(t5187)); t5187; });
(void)({ const Value t5189 = q2_10900; const Value t5190 = Value(2.0); const Value t5191 = element(t5189, t5190); const double t5192 = (num(t5191) - (({ double t5193 = ((num(H7_10903) * w_10905) * w_10905); (t5193 * std::cos((G.PI2_809 * u_10904))); }) / 2.0)); put(t5189, t5190, Value(t5192)); t5192; });
}
}
}
}
return q2_10900;
}
Value w351(const Call& c) { (void)c; const Value humps_10804 = c.fn->held_()[0]; const double m3_10795 = num(c.fn->held_()[1]); const Value X_10793 = c.fn->held_()[2]; const Value E2_10801 = c.fn->held_()[3]; const Value H6_10799 = c.fn->held_()[4]; const Value G21_10800 = c.fn->held_()[5]; return Value(f351(c[0], humps_10804, m3_10795, X_10793, E2_10801, H6_10799, G21_10800)); }
// function 20686
Value w358(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_10775 = c.fn->held_()[0]; Box* REG_10709 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value a2_10961 = c[0]; Value q2_10962 = c[1]; 
return add(a2_10961, Value((({ Value t5225 = get(q2_10962, NM(141), SITE(3293)); less(t5225, get(c2_10775, NM(141), SITE(3294)), 0); }) ? (truthy(f407(q2_10962, TX(211), REG_10709)) ? 2.0 : (truthy(f407(q2_10962, TX(41), REG_10709)) ? Jmax(1.0, Jround((({ double t5224 = ({ Value t5223 = get(q2_10962, NM(192), SITE(3292)); (num(t5223) / G.KM_811); }); (t5224 / num(f407(q2_10962, TX(41), REG_10709))); }) + 0.15))) : 0.0)) : 0.0)));
}
// function 23484
Value w591(const Call& c) { (void)c;      
return TX(304);
}
// function 26454
Value w643(const Call& c) { (void)c;     Value v_12665 = c[0]; 
return ({ const Value t7781 = ({ const Value t7779 = v_12665; ({ const Value t7780[] = {TX(1)}; invoke(t7779, NM(20), SITE(4924), t7780, uint32_t(1)); }); }); ({ const Value t7782[] = {global(NM(640), SITE(4925))}; invoke(t7781, NM(16), SITE(4926), t7782, uint32_t(1)); }); });
}
// m3 26709
Value f657(Value s2_12785, Value ax2_12777) { Globals& G = *now_; 
return ({ const Value t8028[] = {s2_12785, ax2_12777}; call(G.make3_1009, undefined, t8028, uint32_t(2)); });
}
// houses 28188
Value f738(Value c2_13265, Value q2_13266, Value T6_13267, Value k_13268) { Globals& G = *now_; 
if (truthy(({ const Value t9752 = ({ const Value t9751 = ({ const Value t9750 = ({ const Value t9749 = get(q2_13266, NM(370), SITE(6431)); truthy(t9749) ? t9749 : get(q2_13266, NM(748), SITE(6432)); }); truthy(t9750) ? t9750 : get(q2_13266, NM(305), SITE(6433)); }); truthy(t9751) ? t9751 : Value(isIn(k_13268, G.RIDER_1086)); }); truthy(t9752) ? t9752 : Value(equal(k_13268, TX(551))); }))) {
return undefined;
}
Value sill3_13269 = ({ const Value t9754 = ({ const Value t9753 = get(q2_13266, NM(749), SITE(6434)); truthy(t9753) ? t9753 : element(G.SILL_1068, k_13268); }); truthy(t9754) ? t9754 : Value(0.0); });
(void)({ const Value t9756 = ({ const Value t9755[] = {TX(535)}; call(T6_13267, undefined, t9755, uint32_t(1)); }); set(c2_13265, NM(27), t9756, SITE(6435)); t9756; });
(void)({ const Value t9757 = c2_13265; invoke(t9757, NM(180), SITE(6436), nullptr, uint32_t(0)); });
for (Walk t9758(get(q2_13266, NM(4), SITE(6437))); t9758.next();) { const Value t9759 = listOf(t9758.now()); Value x_13270 = element(t9759, 0.0); Value r_13271 = element(t9759, 1.0);
{
Value R5_13272 = add(r_13271, ({ const Value t9760 = get(q2_13266, NM(750), SITE(6438)); !t9760.none() ? t9760 : Value(0.13); })); Value y_13273 = add(r_13271, Value(0.03)); double u_13274 = std::asin(num(({ const Value t9761[] = {Value(0.9), Value((num(({ const Value t9762[] = {Value(0.0), Value((num(sill3_13269) - num(y_13273)))}; call(G.max_1052, undefined, t9762, uint32_t(2)); })) / num(R5_13272)))}; call(G.min_1051, undefined, t9761, uint32_t(2)); })));
(void)({ const Value t9763 = c2_13265; ({ const Value t9764[] = {add(x_13270, Value((num(R5_13272) * num(({ const Value t9765[] = {Value(u_13274)}; call(G.cos_1056, undefined, t9765, uint32_t(1)); }))))), add(y_13273, Value((num(R5_13272) * num(({ const Value t9766[] = {Value(u_13274)}; call(G.sin_1055, undefined, t9766, uint32_t(1)); })))))}; invoke(t9763, NM(187), SITE(6439), t9764, uint32_t(2)); }); });
(void)({ const Value t9767 = c2_13265; ({ const Value t9768[] = {x_13270, y_13273, R5_13272, Value(u_13274), Value((M_PI - u_13274))}; invoke(t9767, NM(196), SITE(6440), t9768, uint32_t(5)); }); });
(void)({ const Value t9769 = c2_13265; invoke(t9769, NM(185), SITE(6441), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t9770 = sill3_13269; !truthy(t9770) ? t9770 : Value(equal(lengthOf(get(q2_13266, NM(4), SITE(6442)), SITE(6443)), Value(2.0))); }))) {
{
const Value t9771 = listOf(get(q2_13266, NM(4), SITE(6444))); Value a2_13275 = element(t9771, 0.0); Value b_13276 = element(t9771, 1.0);
(void)({ const Value t9772 = c2_13265; ({ const Value t9773[] = {element(a2_13275, 0.0), Value((num(sill3_13269) - 0.06)), Value(({ Value t9774 = element(b_13276, 0.0); (num(t9774) - num(element(a2_13275, 0.0))); })), Value(0.16)}; invoke(t9772, NM(245), SITE(6445), t9773, uint32_t(4)); }); });
}
}
(void)({ const Value t9775 = c2_13265; invoke(t9775, NM(182), SITE(6446), nullptr, uint32_t(0)); });
return undefined;
}
// box11 28886
Value f766(Value x02_13537, Value x12_13538, double y02_13539, double y12_13540, Value col_13541, double A3_13542, Value al_13525, Value c2_13522, Value T6_13527) { if (missing(A3_13542)) A3_13542 = 1.0; 
(void)({ const double t10431 = (num(al_13525) * A3_13542); set(c2_13522, NM(30), Value(t10431), SITE(6985)); t10431; });
(void)({ const Value t10433 = ({ const Value t10432[] = {col_13541}; call(T6_13527, undefined, t10432, uint32_t(1)); }); set(c2_13522, NM(27), t10433, SITE(6986)); t10433; });
(void)({ const Value t10434 = c2_13522; ({ const Value t10435[] = {x02_13537, Value(y02_13539), Value((num(x12_13538) - num(x02_13537))), Value((y12_13540 - y02_13539))}; invoke(t10434, NM(46), SITE(6987), t10435, uint32_t(4)); }); });
return undefined;
}
// function 34753
Value w821(const Call& c) { (void)c;     Value q2_14110 = c[0]; 
return element(q2_14110, 2.0);
}
// disc 34805
Value f832(Value X_14131, Value Y_14132, Value R6_14133, Value col_14134, Value ink2_14135, Box* few2_14061, Value got_14062, Value c2_14035, bool big4_14048, Value line10_14045, double w_14042) { Globals& G = *now_; if (missing(ink2_14135)) ink2_14135 = Value(true); 
if (truthy(({ const Value t11826 = few2_14061->v; !truthy(t11826) ? t11826 : Value(!truthy(ink2_14135)); }))) {
return ({ ({ const Value t11827 = got_14062; ({ const Value t11828[] = {listed({listed({listed({X_14131, Y_14132})}), Value((2.0 * num(R6_14133))), col_14134, Value(false)})}; invoke(t11827, NM(2), SITE(8016), t11828, uint32_t(1)); }); }); undefined; });
}
(void)f819(got_14062, c2_14035, big4_14048, w_14042, line10_14045);
(void)({ const Value t11829 = c2_14035; invoke(t11829, NM(180), SITE(8017), nullptr, uint32_t(0)); });
(void)({ const Value t11830 = c2_14035; ({ const Value t11831[] = {X_14131, Y_14132, R6_14133, Value(0.0), Value(G.TAU16_1298)}; invoke(t11830, NM(196), SITE(8018), t11831, uint32_t(5)); }); });
(void)({ const Value t11832 = col_14134; set(c2_14035, NM(27), t11832, SITE(8019)); t11832; });
(void)({ const Value t11833 = c2_14035; invoke(t11833, NM(182), SITE(8020), nullptr, uint32_t(0)); });
if (truthy(({ const Value t11834 = ink2_14135; !truthy(t11834) ? t11834 : Value(big4_14048); }))) {
{
(void)({ const Value t11835 = line10_14045; set(c2_14035, NM(179), t11835, SITE(8021)); t11835; });
(void)({ const double t11836 = (0.7 * w_14042); set(c2_14035, NM(183), Value(t11836), SITE(8022)); t11836; });
(void)({ const Value t11837 = c2_14035; invoke(t11837, NM(184), SITE(8023), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w832(const Call& c) { (void)c; Box* few2_14061 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value got_14062 = c.fn->held_()[1]; const Value c2_14035 = c.fn->held_()[2]; const bool big4_14048 = truthy(c.fn->held_()[3]); const Value line10_14045 = c.fn->held_()[4]; const double w_14042 = num(c.fn->held_()[5]); return Value(f832(c[0], c[1], c[2], c[3], c[4], few2_14061, got_14062, c2_14035, big4_14048, line10_14045, w_14042)); }
// pad 35512
Value w926(const Call& c) { (void)c;   const Value x_14211 = c.fn->held_()[0]; const Value y_14212 = c.fn->held_()[1]; const Value tint4_14203 = c.fn->held_()[2]; const Value area5_14206 = c.fn->held_()[3];   
(void)({ double t12561 = (num(x_14211) - 0.02); double t12562 = (num(y_14212) - 0.06); f847(Value(t12561), Value(t12562), 0.24, 0.17, ({ const Value t12560[] = {TX(780)}; call(tint4_14203, undefined, t12560, uint32_t(1)); }), undefined, area5_14206); });
(void)({ double t12564 = (num(y_14212) - 0.04); f847(x_14211, Value(t12564), 0.2, 0.13, ({ const Value t12563[] = {TX(781)}; call(tint4_14203, undefined, t12563, uint32_t(1)); }), Value(false), area5_14206); });
return undefined;
}
// part3 37978
Value f1018(Value key7_15012, Value box11_15013, Value f3_15014, Box* c2_14965, Value base11_14973, Value fine2_14975, Value near14_14974, Value close3_14976, Value al_14977, Box* A3_14989, Value K2_14970) { Globals& G = *now_; 
return ({ const Value t15618[] = {c2_14965->v, add(add(add(add(add(key7_15012, TX(954)), base11_14973), fine2_14975), near14_14974), close3_14976), box11_15013, Value(function(w1019, "", 1, {Value(reinterpret_cast<uint64_t>(c2_14965), 0), al_14977, Value(reinterpret_cast<uint64_t>(A3_14989), 0), K2_14970, f3_15014}, 2))}; call(G.still4_1341, undefined, t15618, uint32_t(4)); });
}
// function 39712
Value w1085(const Call& c) { Globals& G = *now_; (void)c;   const Value box11_15382 = c.fn->held_()[0]; const Value p_15387 = c.fn->held_()[1]; const Value css12_15384 = c.fn->held_()[2]; const Value I2_15399 = c.fn->held_()[3]; const Value T6_15377 = c.fn->held_()[4]; const Value n3_15389 = c.fn->held_()[5];   
Value V5_15525 = ({ const Value t17093[] = {add(get(G.IN_1512, NM(387), SITE(11081)), Value(0.28))}; call(box11_15382, undefined, t17093, uint32_t(1)); });
(void)({ const Value t17094 = V5_15525; ({ const Value t17095[] = {Value((num(get(p_15387, NM(571), SITE(11082))) - 0.36)), Value(0.7), Value(0.72), Value(0.05), f1064(listed({Value(222.0), Value(214.0), Value(196.0)}), undefined, css12_15384, I2_15399, T6_15377, n3_15389)}; invoke(t17094, NM(245), SITE(11083), t17095, uint32_t(5)); }); });
(void)({ const Value t17096 = V5_15525; ({ const Value t17097[] = {Value((num(get(p_15387, NM(571), SITE(11084))) - 0.03)), Value(0.0), Value(0.06), Value(0.7), f1064(listed({Value(110.0), Value(112.0), Value(114.0)}), undefined, css12_15384, I2_15399, T6_15377, n3_15389), Value(false)}; invoke(t17096, NM(245), SITE(11085), t17097, uint32_t(6)); }); });
(void)({ const Value t17098 = V5_15525; ({ const Value t17099[] = {Value((num(get(p_15387, NM(571), SITE(11086))) - 0.05)), Value(0.75), Value(0.07), Value(0.12), f1064(listed({Value(206.0), Value(70.0), Value(60.0)}), undefined, css12_15384, I2_15399, T6_15377, n3_15389), Value(false)}; invoke(t17098, NM(245), SITE(11087), t17099, uint32_t(6)); }); });
return undefined;
}
// function 41747
static Sleeper g1213(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_16211 = c.fn->held_()[0]; const Value a2_16219 = c.fn->held_()[1]; const Value home2_16220 = c.fn->held_()[2];  
{ double i_16221 = 0.0;
for (; ({ double t18762 = i_16221; less(Value(t18762), ({ const Value t18760 = S37_16211; ({ const Value t18761[] = {Value(4.0), Value(6.0)}; invoke(t18760, NM(1090), SITE(12107), t18761, uint32_t(2)); }); }), 0); }); (i_16221 = (i_16221 + 1.0))) {
{
(void)(co_await Each{({ const Value t18763 = S37_16211; ({ const Value t18764[] = {({ const Value t18765 = S37_16211; ({ const Value t18766[] = {Value(0.4), Value(2.6)}; invoke(t18765, NM(146), SITE(12108), t18766, uint32_t(2)); }); })}; invoke(t18763, NM(1030), SITE(12109), t18764, uint32_t(1)); }); })});
Value n3_16222 = ({ const Value t18767 = S37_16211; ({ const Value t18768[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t18767, NM(1090), SITE(12110), t18768, uint32_t(3)); }); });
{ double e_16223 = 0.0;
for (; less(Value(e_16223), n3_16222, 0); (e_16223 = (e_16223 + 1.0))) {
(void)(co_await Each{({ const Value t18770[] = {S37_16211, a2_16219, Value(({ double t18775 = (num(home2_16220) - 0.3); Jmax(t18775, ({ Value t18774 = add(home2_16220, Value(0.45)); Jmin(num(t18774), num(({ Value t18773 = get(a2_16219, NM(7), SITE(12111)); add(t18773, ({ const Value t18771 = S37_16211; ({ const Value t18772[] = {Value((-0.5)), Value(0.5)}; invoke(t18771, NM(146), SITE(12112), t18772, uint32_t(2)); }); })); }))); })); })), Value(0.0), ({ const Value t18776 = S37_16211; ({ const Value t18777[] = {Value(0.16), Value(0.42)}; invoke(t18776, NM(146), SITE(12113), t18777, uint32_t(2)); }); })}; call(G.hop_7117, undefined, t18770, uint32_t(5)); })});
} }
if (truthy(({ const Value t18778 = S37_16211; ({ const Value t18779[] = {Value(0.4)}; invoke(t18778, NM(254), SITE(12114), t18779, uint32_t(1)); }); }))) {
{
(void)({ const double t18780 = 1.0; set(a2_16219, NM(950), Value(t18780), SITE(12115)); t18780; });
(void)(co_await Each{({ const Value t18781 = S37_16211; ({ const Value t18782[] = {({ const Value t18783 = S37_16211; ({ const Value t18784[] = {Value(1.0), Value(2.0)}; invoke(t18783, NM(146), SITE(12116), t18784, uint32_t(2)); }); })}; invoke(t18781, NM(1030), SITE(12117), t18782, uint32_t(1)); }); })});
(void)({ const double t18785 = 0.0; set(a2_16219, NM(950), Value(t18785), SITE(12118)); t18785; });
}
}
if (truthy(({ const Value t18786 = S37_16211; ({ const Value t18787[] = {Value(0.35)}; invoke(t18786, NM(254), SITE(12119), t18787, uint32_t(1)); }); }))) {
(void)({ const Value t18788 = S37_16211; ({ const Value t18789[] = {TX(1046), Value((-24.0)), a2_16219, Value(0.0)}; invoke(t18788, NM(1075), SITE(12120), t18789, uint32_t(4)); }); });
}
}
} }
co_return undefined;
}
Value w1213(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1213(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42013
Value w1263(const Call& c) { (void)c;     Value a2_16324 = c[0]; 
return Value(({ const double t19344 = 0.0; set(a2_16324, NM(496), Value(t19344), SITE(12489)); t19344; }));
}
// function 42364
Value w1316(const Call& c) { (void)c;   const Value cloth4_16430 = c.fn->held_()[0];  Value S38_16433 = c[0]; 
return ({ Obj* t20074 = object(12); copyInto(t20074, ({ const Value t20075 = S38_16433; ({ const Value t20076[] = {TX(1023)}; invoke(t20075, NM(731), SITE(13007), t20076, uint32_t(1)); }); })); t20074->put(NM(92), cloth4_16430); t20074->put(NM(98), cloth4_16430); t20074->put(NM(95), Value(1.0)); t20074->put(NM(858), Value(1.0)); t20074->put(NM(104), Value(0.0)); t20074->put(NM(165), Value(0.0)); t20074->put(NM(166), Value(0.0)); t20074->put(NM(101), Value(0.0)); t20074->put(NM(94), Value(0.0)); t20074->put(NM(632), Value(0.0)); t20074->put(NM(163), TX(1385)); Value{t20074}; });
}
// function 42458
static Sleeper g1338(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_16471 = c[0]; 
Value s2_16472 = ({ const Value t20265 = S37_16471; ({ const Value t20266[] = {Value((-1.0)), Value(1.0)}; invoke(t20265, NM(1090), SITE(13141), t20266, uint32_t(2)); }); }); Value h4_16473 = ({ const Value t20267 = S37_16471; ({ const Value t20268[] = {TX(1386), null, made(SHAPE(275), {(less(s2_16472, Value(0.0), 1) ? Value((num(element(get(S37_16471, NM(348), SITE(13142)), 0.0)) - 1.0)) : add(element(get(S37_16471, NM(348), SITE(13143)), 1.0), Value(1.0))), get(S37_16471, NM(139), SITE(13144))})}; invoke(t20267, NM(1092), SITE(13145), t20268, uint32_t(3)); }); }); Value l_16474 = listed({h4_16473});
(void)({ const Value t20269 = s2_16472; set(h4_16473, NM(145), t20269, SITE(13146)); t20269; });
{ double i_16475 = 0.0;
for (; (i_16475 < 5.0); (i_16475 = (i_16475 + 1.0))) {
(void)({ const Value t20271 = l_16474; ({ const Value t20272[] = {({ const Value t20273 = S37_16471; ({ const Value t20274[] = {TX(1386), null, made(SHAPE(284), {Value(({ Value t20275 = get(h4_16473, NM(7), SITE(13147)); (num(t20275) - (num(s2_16472) * (0.5 + (i_16475 * 0.28)))); })), Value((num(get(S37_16471, NM(139), SITE(13148))) - 0.03)), Value(0.24), TX(890)})}; invoke(t20273, NM(1092), SITE(13149), t20274, uint32_t(3)); }); })}; invoke(t20271, NM(2), SITE(13150), t20272, uint32_t(1)); }); });
} }
if (truthy(({ const Value t20276 = S37_16471; ({ const Value t20277[] = {Value(0.5)}; invoke(t20276, NM(254), SITE(13151), t20277, uint32_t(1)); }); }))) {
(void)({ const Value t20278 = S37_16471; ({ const Value t20279[] = {TX(1396), Value((-22.0)), h4_16473}; invoke(t20278, NM(1075), SITE(13152), t20279, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t20280 = S37_16471; ({ Arr* t20281 = array(1); spread(t20281, ({ const Value t20282 = l_16474; ({ const Value t20283[] = {Value(function(w1339, "", 2, {S37_16471, s2_16472}, 2))}; invoke(t20282, NM(16), SITE(13153), t20283, uint32_t(1)); }); })); const Value t20281r = invoke(t20280, NM(300), SITE(13154), t20281->a, uint32_t(t20281->n)); keep(t20281); t20281r; }); })});
{ double i_16478 = 0.0;
for (; (i_16478 < 4.0); (i_16478 = (i_16478 + 1.0))) {
{
(void)({ const Value t20285 = l_16474; ({ const Value t20286[] = {Value(function(w1340, "", 1, {S37_16471}, 2))}; invoke(t20285, NM(21), SITE(13155), t20286, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20287 = S37_16471; ({ const Value t20288[] = {({ const Value t20289 = S37_16471; ({ const Value t20290[] = {Value(1.5), Value(3.0)}; invoke(t20289, NM(146), SITE(13156), t20290, uint32_t(2)); }); })}; invoke(t20287, NM(1030), SITE(13157), t20288, uint32_t(1)); }); })});
}
} }
(void)({ const Value t20291 = l_16474; ({ const Value t20292[] = {Value(function(w1341, "", 1, {}, 2))}; invoke(t20291, NM(21), SITE(13158), t20292, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20293 = S37_16471; ({ Arr* t20294 = array(1); spread(t20294, ({ const Value t20295 = l_16474; ({ const Value t20296[] = {Value(function(w1342, "", 1, {s2_16472, S37_16471}, 2))}; invoke(t20295, NM(16), SITE(13159), t20296, uint32_t(1)); }); })); const Value t20294r = invoke(t20293, NM(300), SITE(13160), t20294->a, uint32_t(t20294->n)); keep(t20294); t20294r; }); })});
co_return undefined;
}
Value w1338(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1338(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42557
Value w1356(const Call& c) { (void)c;   const Value S37_16506 = c.fn->held_()[0];  Value a2_16512 = c[0]; Value i_16513 = c[1]; 
return ({ const Value t20515 = a2_16512; ({ const Value t20516[] = {Value(({ Value t20517 = add(get(S37_16506, NM(7), SITE(13318)), Value(1.2)); (num(t20517) - (num(i_16513) * 0.8)); })), get(S37_16506, NM(139), SITE(13319))}; invoke(t20515, NM(1089), SITE(13320), t20516, uint32_t(2)); }); });
}
// function 43363
Value w1476(const Call& c) { Globals& G = *now_; (void)c;   const Value D10_16756 = c.fn->held_()[0]; const Value n3_16760 = c.fn->held_()[1];  Value a2_16780 = c[0]; Value i_16781 = c[1]; 
(void)({ const bool t22425 = false; set(a2_16780, NM(1120), Value(t22425), SITE(14581)); t22425; });
(void)({ const double t22426 = (num(D10_16756) - (num(i_16781) * 0.6)); set(a2_16780, NM(7), Value(t22426), SITE(14582)); t22426; });
(void)({ const Value t22427 = get(G.Z_1607, NM(142), SITE(14583)); set(a2_16780, NM(139), t22427, SITE(14584)); t22427; });
(void)({ const Value t22429 = (truthy(({ const Value t22428 = i_16781; truthy(t22428) ? t22428 : Value(equal(n3_16760, Value(1.0))); })) ? TX(1499) : TX(1495)); set(a2_16780, NM(58), t22429, SITE(14585)); t22429; });
(void)({ const double t22430 = (-1.0); set(a2_16780, NM(145), Value(t22430), SITE(14586)); t22430; });
return undefined;
}
// function 43371
Value w1477(const Call& c) { (void)c;     Value a2_16783 = c[0]; 
return ({ const Value t22431 = a2_16783; ({ const Value t22432[] = {Value((-1.0)), made(SHAPE(269), {Value(true)})}; invoke(t22431, NM(590), SITE(14587), t22432, uint32_t(2)); }); });
}
// function 43406
Value w1481(const Call& c) { (void)c;     Value a2_16787 = c[0]; 
(void)({ const double t22445 = 1.0; set(a2_16787, NM(145), Value(t22445), SITE(14600)); t22445; });
(void)({ const Value t22447 = ({ const Value t22446 = TX(376); set(a2_16787, NM(496), t22446, SITE(14601)); t22446; }); set(a2_16787, NM(144), t22447, SITE(14602)); t22447; });
(void)({ const Value t22448 = ({ 0.0; undefined; }); set(a2_16787, NM(58), t22448, SITE(14603)); t22448; });
return undefined;
}
// function 44059
Value w1544(const Call& c) { (void)c;     Value q2_16929 = c[0]; 
return ({ const Value t23780 = q2_16929; ({ const Value t23781[] = {TX(1113), Value(3.0)}; invoke(t23780, NM(1093), SITE(15544), t23781, uint32_t(2)); }); });
}
// toilet 44209
static Sleeper g1556(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16961 = c[0]; Value a2_16962 = c[1]; Value t23903 = c[2]; if (t23903.undef()) t23903 = ({ const Value t23904 = S37_16961; ({ const Value t23905[] = {Value(15.0), Value(40.0)}; invoke(t23904, NM(146), SITE(15637), t23905, uint32_t(2)); }); }); Value secs2_16963 = t23903; 
(void)(co_await Each{({ const Value t23906 = a2_16962; ({ const Value t23907[] = {get(G.WC_1563, NM(1034), SITE(15638)), get(G.Z_1607, NM(367), SITE(15639))}; invoke(t23906, NM(1089), SITE(15640), t23907, uint32_t(2)); }); })});
(void)({ const Value t23908 = S37_16961; ({ const Value t23909[] = {TX(1484), Value((-26.0)), a2_16962}; invoke(t23908, NM(1075), SITE(15641), t23909, uint32_t(3)); }); });
(void)({ const bool t23910 = true; set(a2_16962, NM(1120), Value(t23910), SITE(15642)); t23910; });
(void)({ const Value t23911 = S37_16961; ({ const Value t23912[] = {TX(1521), Value((-28.0)), ({ const Value t23913[] = {S37_16961}; call(G.wc_1598, undefined, t23913, uint32_t(1)); }), Value((num(secs2_16963) * 0.8))}; invoke(t23911, NM(1075), SITE(15643), t23912, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t23914 = S37_16961; ({ const Value t23915[] = {secs2_16963}; invoke(t23914, NM(1030), SITE(15644), t23915, uint32_t(1)); }); })});
(void)({ const bool t23916 = false; set(a2_16962, NM(1120), Value(t23916), SITE(15645)); t23916; });
(void)({ const Value t23917 = S37_16961; ({ const Value t23918[] = {TX(1522), Value((-24.0)), a2_16962}; invoke(t23917, NM(1075), SITE(15646), t23918, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23919 = a2_16962; ({ const Value t23920[] = {TX(1037), Value(1.6), made(SHAPE(260), {Value((-1.0))})}; invoke(t23919, NM(1093), SITE(15647), t23920, uint32_t(3)); }); })});
co_return undefined;
}
Value w1556(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1556(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44334
Value w1573(const Call& c) { (void)c;   const Value a2_17009 = c.fn->held_()[0];  Value q2_17013 = c[0]; 
return Value((({ Value t24221 = get(q2_17013, NM(7), SITE(15796)); less(t24221, get(a2_17009, NM(7), SITE(15797)), 1); }) && !truthy(get(q2_17013, NM(1033), SITE(15798)))));
}
// function 46717
Value w1709(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_17470 = c.fn->held_()[0];  Value a2_17473 = c[0]; Value i_17474 = c[1]; 
return ({ const Value t27100 = a2_17473; ({ const Value t27101[] = {Value(({ Value t27102 = get(S37_17470, NM(7), SITE(17657)); (num(t27102) - (truthy(i_17474) ? ((-0.4) - (num(i_17474) * 0.8)) : 1.6)); })), get(S37_17470, NM(139), SITE(17658)), G.slow3_1619}; invoke(t27100, NM(1089), SITE(17659), t27101, uint32_t(3)); }); });
}
// leash 48412
Value f1804(Value K2_17800, Value P15_17801, Value a2_17802) { Globals& G = *now_; 
Value o_17803 = get(a2_17802, NM(1125), SITE(18516)); double m3_17804 = ({ Value t28293 = get(K2_17800, NM(202), SITE(18517)); (num(t28293) / num(({ Value t28292 = get(o_17803, NM(139), SITE(18518)); add(t28292, get(K2_17800, NM(314), SITE(18519))); }))); }); Value B13_17805 = ({ Value t28294 = G.BEASTS_1405; element(t28294, get(a2_17802, NM(1114), SITE(18520))); }); Value k_17806 = ({ const Value t28295 = get(o_17803, NM(164), SITE(18521)); truthy(t28295) ? t28295 : Value(1.0); }); Value x02_17807 = ({ Value t28299 = ({ const Value t28296 = K2_17800; ({ const Value t28297[] = {({ Value t28298 = get(P15_17801, NM(78), SITE(18522)); add(t28298, get(o_17803, NM(7), SITE(18523))); }), get(o_17803, NM(139), SITE(18524))}; invoke(t28296, NM(323), SITE(18525), t28297, uint32_t(2)); }); }); add(t28299, Value((((num(get(o_17803, NM(145), SITE(18526))) * 0.12) * m3_17804) * num(k_17806)))); }); double y02_17808 = ({ Value t28305 = ({ const Value t28300 = K2_17800; ({ const Value t28301[] = {({ const Value t28302 = get(K2_17800, NM(150), SITE(18527)); ({ const Value t28303[] = {({ Value t28304 = get(P15_17801, NM(78), SITE(18528)); add(t28304, get(o_17803, NM(7), SITE(18529))); })}; invoke(t28302, NM(42), SITE(18530), t28303, uint32_t(1)); }); }), get(o_17803, NM(139), SITE(18531))}; invoke(t28300, NM(324), SITE(18532), t28301, uint32_t(2)); }); }); (num(t28305) - ((0.92 * m3_17804) * num(k_17806))); }); Value x12_17809 = ({ Value t28310 = ({ const Value t28306 = K2_17800; ({ const Value t28307[] = {({ Value t28308 = get(P15_17801, NM(78), SITE(18533)); add(t28308, get(a2_17802, NM(7), SITE(18534))); }), get(a2_17802, NM(139), SITE(18535))}; invoke(t28306, NM(323), SITE(18536), t28307, uint32_t(2)); }); }); add(t28310, Value(((({ Value t28309 = get(a2_17802, NM(145), SITE(18537)); (num(t28309) * num(get(B13_17805, NM(471), SITE(18538)))); }) * 0.4) * m3_17804))); }); double y12_17810 = ({ Value t28316 = ({ const Value t28311 = K2_17800; ({ const Value t28312[] = {({ const Value t28313 = get(K2_17800, NM(150), SITE(18539)); ({ const Value t28314[] = {({ Value t28315 = get(P15_17801, NM(78), SITE(18540)); add(t28315, get(a2_17802, NM(7), SITE(18541))); })}; invoke(t28313, NM(42), SITE(18542), t28314, uint32_t(1)); }); }), get(a2_17802, NM(139), SITE(18543))}; invoke(t28311, NM(324), SITE(18544), t28312, uint32_t(2)); }); }); (num(t28316) - ((num(get(B13_17805, NM(471), SITE(18545))) * 0.74) * m3_17804)); });
(void)({ const Value t28317 = get(K2_17800, NM(160), SITE(18546)); invoke(t28317, NM(180), SITE(18547), nullptr, uint32_t(0)); });
(void)({ const Value t28318 = get(K2_17800, NM(160), SITE(18548)); ({ const Value t28319[] = {x02_17807, Value(y02_17808)}; invoke(t28318, NM(187), SITE(18549), t28319, uint32_t(2)); }); });
(void)({ const Value t28320 = get(K2_17800, NM(160), SITE(18550)); ({ const Value t28321[] = {Value((num(add(x02_17807, x12_17809)) / 2.0)), add(({ const Value t28322[] = {Value(y02_17808), Value(y12_17810)}; call(G.max8_1645, undefined, t28322, uint32_t(2)); }), Value((0.1 * m3_17804))), x12_17809, Value(y12_17810)}; invoke(t28320, NM(243), SITE(18551), t28321, uint32_t(4)); }); });
(void)({ Value t28328 = get(K2_17800, NM(160), SITE(18553)); ({ const Value t28327 = ({ const Value t28324 = ({ const Value t28323[] = {K2_17800}; call(G.toner_1664, undefined, t28323, uint32_t(1)); }); ({ const Value t28325[] = {({ const Value t28326 = get(a2_17802, NM(1095), SITE(18552)); truthy(t28326) ? t28326 : TX(1062); })}; call(t28324, undefined, t28325, uint32_t(1)); }); }); set(t28328, NM(179), t28327, SITE(18554)); t28327; }); });
(void)({ Value t28331 = get(K2_17800, NM(160), SITE(18555)); ({ const Value t28330 = ({ const Value t28329[] = {Value(1.0), Value((0.022 * m3_17804))}; call(G.max8_1645, undefined, t28329, uint32_t(2)); }); set(t28331, NM(183), t28330, SITE(18556)); t28330; }); });
(void)({ const Value t28332 = get(K2_17800, NM(160), SITE(18557)); invoke(t28332, NM(184), SITE(18558), nullptr, uint32_t(0)); });
return undefined;
}
// fly 48976
Value f1805(Value K2_17811, Value g_17812) { Globals& G = *now_; 
const Value t28333 = K2_17811; needObject(t28333); Value c2_17813 = get(t28333, NM(160), SITE(18559)); Value PX_17814 = get(t28333, NM(323), SITE(18560)); Value PY_17815 = get(t28333, NM(324), SITE(18561)); Value css12_17816 = get(t28333, NM(263), SITE(18562)); Value mixc17_17817 = get(t28333, NM(264), SITE(18563)); Value L5_17818 = get(t28333, NM(192), SITE(18564)); Value f3_17819 = get(t28333, NM(202), SITE(18565)); Value dz_17820 = get(t28333, NM(314), SITE(18566)); Value time_17821 = get(t28333, NM(154), SITE(18567)); Value q2_17822 = get(g_17812, NM(1157), SITE(18568)); double m3_17823 = (num(f3_17819) / num(add(get(g_17812, NM(139), SITE(18569)), dz_17820))); double air_17824 = (1.0 - std::exp(({ double t28334 = ((-3.912) * num(get(g_17812, NM(139), SITE(18570)))); (t28334 / num(get(get(K2_17811, NM(151), SITE(18571)), NM(205), SITE(18572)))); }))); Value col_17825 = Value(function(w1806, "col", 1, {css12_17816, mixc17_17817, L5_17818, Value(air_17824)}, 2));
if (truthy(get(q2_17822, NM(1158), SITE(18573)))) {
{
{ double i_17830 = 0.0;
for (; ({ double t28336 = i_17830; less(Value(t28336), get(g_17812, NM(146), SITE(18574)), 0); }); (i_17830 = (i_17830 + 1.0))) {
{
Value a2_17831 = ({ Value t28337 = get(g_17812, NM(126), SITE(18575)); add(t28337, Value((i_17830 * 2.1))); }); Value x_17832 = ({ const Value t28338[] = {({ Value t28340 = f1807(i_17830, g_17812, q2_17822); add(t28340, Value(({ double t28339 = (std::cos(num(a2_17831)) * num(get(g_17812, NM(121), SITE(18576)))); (t28339 * num(get(g_17812, NM(160), SITE(18577)))); }))); }), get(g_17812, NM(139), SITE(18578))}; call(PX_17814, undefined, t28338, uint32_t(2)); }); Value y_17833 = ({ const Value t28341[] = {({ Value t28345 = get(g_17812, NM(221), SITE(18579)); add(t28345, Value((({ double t28344 = (num(({ const Value t28342[] = {get(g_17812, NM(50), SITE(18580)), Value(i_17830), Value(2.0)}; call(G.hash_264, undefined, t28342, uint32_t(3)); })) - 0.5); (t28344 * num(({ const Value t28343 = get(q2_17822, NM(494), SITE(18581)); truthy(t28343) ? t28343 : Value(0.0); }))); }) * 0.3))); }), get(g_17812, NM(139), SITE(18582))}; call(PY_17815, undefined, t28341, uint32_t(2)); }); Value dir_17834 = (less(get(g_17812, NM(160), SITE(18586)), Value(0.5), 1) ? Value(({ double t28346 = ((((-std::sin(num(a2_17831))) * num(get(g_17812, NM(720), SITE(18583)))) >= 0.0) ? 1.0 : (-1.0)); (t28346 * (less(get(g_17812, NM(145), SITE(18584)), Value(0.0), 1) ? 1.0 : 1.0)); })) : get(g_17812, NM(145), SITE(18585)));
(void)({ const Value t28347 = G.CRAFT_1676; const Value t28348 = element(t28347, get(q2_17822, NM(1158), SITE(18587))); ({ const Value t28349[] = {c2_17813, x_17832, y_17833, Value(m3_17823), dir_17834, made(SHAPE(360), {add(time_17821, Value(i_17830)), col_17825, ({ const Value t28350[] = {({ const Value t28351[] = {({ const Value t28352[] = {get(K2_17811, NM(49), SITE(18588)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; call(mixc17_17817, undefined, t28352, uint32_t(3)); }), get(L5_17818, NM(303), SITE(18589)), Value((air_17824 * 0.8))}; call(mixc17_17817, undefined, t28351, uint32_t(3)); }), Value(0.9)}; call(css12_17816, undefined, t28350, uint32_t(2)); }), get(L5_17818, NM(224), SITE(18590)), Value((num(get(g_17812, NM(160), SITE(18591))) * std::fabs(std::cos(num(a2_17831))))), ({ const Value t28353[] = {get(g_17812, NM(50), SITE(18592)), Value(i_17830), Value(3.0)}; call(G.hash_264, undefined, t28353, uint32_t(3)); }), css12_17816})}; call(t28348, t28347, t28349, uint32_t(6)); }); });
}
} }
return undefined;
}
}
(void)({ const Value t28354 = c2_17813; invoke(t28354, NM(180), SITE(18593), nullptr, uint32_t(0)); });
double R5_17827 = ({ double t28355 = (num(get(q2_17822, NM(158), SITE(18594))) * m3_17823); (t28355 * (less(get(g_17812, NM(139), SITE(18595)), Value(250.0), 1) ? 1.25 : 1.1)); });
{ double i_17835 = 0.0;
for (; ({ double t28357 = i_17835; less(Value(t28357), get(g_17812, NM(146), SITE(18596)), 0); }); (i_17835 = (i_17835 + 1.0))) {
{
Value x_17836 = undefined; Value y_17837 = undefined; double bank7_17838 = 0.0; Value way4_17839 = get(g_17812, NM(145), SITE(18597));
Value h1_17840 = ({ const Value t28358[] = {get(g_17812, NM(50), SITE(18598)), Value(i_17835)}; call(G.hash_264, undefined, t28358, uint32_t(2)); }); Value h22_17841 = ({ const Value t28359[] = {get(g_17812, NM(50), SITE(18599)), Value(i_17835), Value(2.0)}; call(G.hash_264, undefined, t28359, uint32_t(3)); }); Value t_17842 = ({ Value t28360 = get(g_17812, NM(153), SITE(18600)); add(t28360, Value((num(h22_17841) * 9.0))); });
if (truthy(({ const Value t28361 = get(q2_17822, NM(1001), SITE(18601)); truthy(t28361) ? t28361 : get(q2_17822, NM(49), SITE(18602)); }))) {
{
double e_17845 = double(i32((i_17835 + 1.0)) >> (u32(1.0) & 31)); double s2_17846 = (truthy(double(i32(i_17835) & i32(1.0))) ? 1.0 : (-1.0)); double far8_17847 = (truthy(get(q2_17822, NM(49), SITE(18603))) ? i_17835 : e_17845);
(void)(x_17836 = ({ const Value t28362[] = {Value(({ Value t28365 = get(g_17812, NM(114), SITE(18604)); (num(t28365) - ({ double t28364 = ({ double t28363 = ((num(get(g_17812, NM(145), SITE(18605))) * far8_17847) * 2.1); (t28363 * num(get(q2_17822, NM(158), SITE(18606)))); }); (t28364 * (truthy(get(q2_17822, NM(49), SITE(18607))) ? 1.3 : 1.25)); })); })), get(g_17812, NM(139), SITE(18608))}; call(PX_17814, undefined, t28362, uint32_t(2)); }));
(void)(y_17837 = ({ const Value t28366[] = {({ Value t28370 = get(g_17812, NM(221), SITE(18609)); add(t28370, Value((truthy(get(q2_17822, NM(49), SITE(18611))) ? (0.5 * std::sin(({ double t28367 = (num(time_17821) * 0.9); (t28367 - (i_17835 * 0.5)); }))) : ({ double t28369 = ((((s2_17846 * e_17845) * 0.42) * num(get(q2_17822, NM(158), SITE(18610)))) * 1.6); (t28369 + (0.25 * std::sin(({ double t28368 = (num(time_17821) * 0.8); (t28368 + i_17835); })))); })))); }), get(g_17812, NM(139), SITE(18612))}; call(PY_17815, undefined, t28366, uint32_t(2)); }));
}
} else {
if (truthy(get(q2_17822, NM(1160), SITE(18613)))) {
{
Value a2_17848 = ({ Value t28371 = get(g_17812, NM(126), SITE(18614)); add(t28371, Value((num(h1_17840) * 6.0))); });
(void)(x_17836 = ({ const Value t28372[] = {({ Value t28376 = ({ double t28374 = ({ Value t28373 = f1807(i_17835, g_17812, q2_17822); (num(t28373) * (less(get(g_17812, NM(146), SITE(18615)), Value(1.0), 1) ? 1.0 : 0.0)); }); add(Value(t28374), (less(get(g_17812, NM(146), SITE(18617)), Value(1.0), 1) ? Value(0.0) : get(g_17812, NM(114), SITE(18616)))); }); add(t28376, Value(({ double t28375 = (std::cos(num(a2_17848)) * num(get(g_17812, NM(121), SITE(18618)))); (t28375 * num(get(g_17812, NM(160), SITE(18619)))); }))); }), get(g_17812, NM(139), SITE(18620))}; call(PX_17814, undefined, t28372, uint32_t(2)); }));
(void)(y_17837 = ({ const Value t28377[] = {({ Value t28380 = ({ Value t28378 = get(g_17812, NM(221), SITE(18621)); add(t28378, Value((i_17835 * 5.0))); }); add(t28380, Value(({ double t28379 = ((std::sin(num(a2_17848)) * num(get(g_17812, NM(121), SITE(18622)))) * 0.16); (t28379 * num(get(g_17812, NM(160), SITE(18623)))); }))); }), get(g_17812, NM(139), SITE(18624))}; call(PY_17815, undefined, t28377, uint32_t(2)); }));
(void)(bank7_17838 = (((-std::sin(num(a2_17848))) * num(get(g_17812, NM(160), SITE(18625)))) * 0.9));
(void)(way4_17839 = ({ const Value t28381[] = {get(g_17812, NM(145), SITE(18626)), Value(({ const double t28382 = ((-std::sin(num(a2_17848))) * num(get(g_17812, NM(720), SITE(18627)))); truthy(t28382) ? t28382 : 0.01; })), get(g_17812, NM(160), SITE(18628))}; call(G.mix3_261, undefined, t28381, uint32_t(3)); }));
}
} else {
if (truthy(get(q2_17822, NM(207), SITE(18629)))) {
{
double a2_17849 = (num(h1_17840) * 6.28); double r_17850 = ({ double t28383 = (std::sqrt(num(h22_17841)) * num(get(q2_17822, NM(494), SITE(18630)))); (t28383 * (1.0 + (0.3 * std::sin((num(get(g_17812, NM(153), SITE(18631))) * 0.5))))); });
(void)(x_17836 = ({ const Value t28384[] = {({ Value t28385 = get(g_17812, NM(114), SITE(18632)); add(t28385, Value(((std::cos((a2_17849 + (num(get(g_17812, NM(153), SITE(18633))) * 0.15))) * r_17850) * 1.5))); }), get(g_17812, NM(139), SITE(18634))}; call(PX_17814, undefined, t28384, uint32_t(2)); }));
(void)(y_17837 = ({ const Value t28386[] = {({ Value t28390 = ({ Value t28387 = get(g_17812, NM(221), SITE(18635)); add(t28387, Value(((std::sin((a2_17849 + (num(get(g_17812, NM(153), SITE(18636))) * 0.15))) * r_17850) * 0.35))); }); add(t28390, Value(({ Value t28389 = get(q2_17822, NM(173), SITE(18637)); (num(t28389) * std::sin(({ double t28388 = (num(get(g_17812, NM(153), SITE(18638))) * 0.6); (t28388 + ((std::cos((a2_17849 + (num(get(g_17812, NM(153), SITE(18639))) * 0.15))) * r_17850) * 0.05)); }))); }))); }), get(g_17812, NM(139), SITE(18640))}; call(PY_17815, undefined, t28386, uint32_t(2)); }));
}
} else {
{
(void)(x_17836 = ({ const Value t28391[] = {({ Value t28392 = f1807(i_17835, g_17812, q2_17822); add(t28392, Value((3.0 * std::sin((num(t_17842) * 0.7))))); }), get(g_17812, NM(139), SITE(18641))}; call(PX_17814, undefined, t28391, uint32_t(2)); }));
(void)(y_17837 = ({ const Value t28393[] = {({ Value t28399 = ({ Value t28396 = get(g_17812, NM(221), SITE(18642)); add(t28396, Value((({ double t28395 = (num(({ const Value t28394[] = {get(g_17812, NM(50), SITE(18643)), Value(i_17835), Value(3.0)}; call(G.hash_264, undefined, t28394, uint32_t(3)); })) - 0.5); (t28395 * num(get(q2_17822, NM(494), SITE(18644)))); }) * 0.35))); }); add(t28399, Value(({ Value t28398 = get(q2_17822, NM(173), SITE(18645)); (num(t28398) * std::sin(((num(t_17842) * num(({ const Value t28397 = get(q2_17822, NM(391), SITE(18646)); truthy(t28397) ? t28397 : Value(0.5); }))) * 1.7))); }))); }), get(g_17812, NM(139), SITE(18647))}; call(PY_17815, undefined, t28393, uint32_t(2)); }));
(void)(bank7_17838 = (truthy(get(q2_17822, NM(391), SITE(18649))) ? (0.5 * std::cos(((num(t_17842) * num(get(q2_17822, NM(391), SITE(18648)))) * 1.7))) : 0.0));
}
}
}
}
Value beats2_17843 = (less(get(q2_17822, NM(1161), SITE(18653)), Value(1.0), 3) ? Value(0.0) : (less(get(q2_17822, NM(1161), SITE(18652)), Value(0.0), 2) ? Value(1.0) : ({ const Value t28400[] = {Value(std::sin(({ double t28401 = (num(t_17842) * 0.8); (t28401 + (num(h1_17840) * 6.0)); }))), Value(((num(get(q2_17822, NM(1161), SITE(18650))) * 2.0) - 1.18)), Value(((num(get(q2_17822, NM(1161), SITE(18651))) * 2.0) - 0.82))}; call(G.ease_263, undefined, t28400, uint32_t(3)); }))); bool glide2_17844 = less(beats2_17843, Value(0.5), 0);
if ((R5_17827 < 1.6)) {
{
(void)({ const Value t28402 = c2_17813; ({ const Value t28403[] = {Value((num(x_17836) - R5_17827)), Value(({ Value t28404 = y_17837; (num(t28404) - (glide2_17844 ? 0.0 : ((std::sin((num(t_17842) * num(get(q2_17822, NM(1000), SITE(18654))))) * R5_17827) * 0.5))); }))}; invoke(t28402, NM(187), SITE(18655), t28403, uint32_t(2)); }); });
(void)({ const Value t28405 = c2_17813; ({ const Value t28406[] = {x_17836, y_17837}; invoke(t28405, NM(186), SITE(18656), t28406, uint32_t(2)); }); });
(void)({ const Value t28407 = c2_17813; ({ const Value t28408[] = {add(x_17836, Value(R5_17827)), Value(({ Value t28409 = y_17837; (num(t28409) - (glide2_17844 ? 0.0 : ((std::sin((num(t_17842) * num(get(q2_17822, NM(1000), SITE(18657))))) * R5_17827) * 0.5))); }))}; invoke(t28407, NM(186), SITE(18658), t28408, uint32_t(2)); }); });
}
} else {
(void)({ Value t28411 = x_17836; Value t28412 = y_17837; double t28413 = (num(t_17842) * num(({ const Value t28410 = get(q2_17822, NM(1000), SITE(18659)); truthy(t28410) ? t28410 : Value(16.0); }))); double t28414 = bank7_17838; Value t28415 = get(q2_17822, NM(701), SITE(18660)); Value t28416 = way4_17839; f1033(c2_17813, t28411, t28412, Value(R5_17827), Value(t28413), beats2_17843, Value(t28414), t28415, t28416, get(q2_17822, NM(608), SITE(18661))); });
}
}
} }
(void)({ const Value t28418 = ({ const Value t28417 = f1806(get(q2_17822, NM(194), SITE(18662)), css12_17816, mixc17_17817, L5_17818, air_17824); set(c2_17813, NM(27), t28417, SITE(18663)); t28417; }); set(c2_17813, NM(179), t28418, SITE(18664)); t28418; });
if ((R5_17827 > 3.0)) {
(void)({ const Value t28419 = c2_17813; invoke(t28419, NM(182), SITE(18665), nullptr, uint32_t(0)); });
}
(void)({ const Value t28422 = ((R5_17827 > 3.0) ? ({ const Value t28420[] = {Value((R5_17827 * 0.09)), Value(0.7), Value(1.2)}; call(G.clamp4_260, undefined, t28420, uint32_t(3)); }) : ({ const Value t28421[] = {Value((R5_17827 * 0.2)), Value(0.8), Value(1.7)}; call(G.clamp4_260, undefined, t28421, uint32_t(3)); })); set(c2_17813, NM(183), t28422, SITE(18666)); t28422; });
(void)({ const Value t28424 = ({ const Value t28423 = TX(91); set(c2_17813, NM(177), t28423, SITE(18667)); t28423; }); set(c2_17813, NM(178), t28424, SITE(18668)); t28424; });
(void)({ const Value t28425 = c2_17813; invoke(t28425, NM(184), SITE(18669), nullptr, uint32_t(0)); });
(void)({ const Value t28426 = TX(335); set(c2_17813, NM(178), t28426, SITE(18670)); t28426; });
(void)({ const Value t28427 = TX(1693); set(c2_17813, NM(177), t28427, SITE(18671)); t28427; });
return undefined;
}
// limb5 49787
Value f1821(Value i_17939, Value l_17940, bool far8_17941, Value q2_17857, Value C7_17860, Value c2_17851, bool big4_17862) { 
Value f3_17942 = (truthy(get(q2_17857, NM(305), SITE(18859))) ? (far8_17941 ? get(C7_17860, NM(1173), SITE(18855)) : get(C7_17860, NM(305), SITE(18856))) : (far8_17941 ? get(C7_17860, NM(341), SITE(18857)) : get(C7_17860, NM(202), SITE(18858))));
(void)f1810(l_17940, c2_17851);
(void)({ const Value t28645 = f3_17942; set(c2_17851, NM(27), t28645, SITE(18860)); t28645; });
(void)({ const Value t28646 = c2_17851; invoke(t28646, NM(182), SITE(18861), nullptr, uint32_t(0)); });
if (truthy(({ const Value t28648 = ({ const Value t28647 = get(q2_17857, NM(1174), SITE(18862)); truthy(t28647) ? t28647 : get(q2_17857, NM(1175), SITE(18863)); }); truthy(t28648) ? t28648 : get(q2_17857, NM(1015), SITE(18864)); }))) {
{
(void)({ const Value t28649 = c2_17851; invoke(t28649, NM(35), SITE(18865), nullptr, uint32_t(0)); });
(void)({ const Value t28650 = c2_17851; invoke(t28650, NM(317), SITE(18866), nullptr, uint32_t(0)); });
Value H6_17943 = element(element(get(q2_17857, NM(98), SITE(18867)), i_17939), 1.0);
if (truthy(get(q2_17857, NM(1174), SITE(18868)))) {
{
(void)({ const Value t28651 = (far8_17941 ? get(C7_17860, NM(1176), SITE(18869)) : element(C7_17860, element(get(q2_17857, NM(1174), SITE(18870)), 0.0))); set(c2_17851, NM(27), t28651, SITE(18871)); t28651; });
(void)({ const Value t28652 = c2_17851; ({ const Value t28653[] = {Value((-3.0)), Value((-0.1)), Value(6.0), Value(((num(H6_17943) * num(element(get(q2_17857, NM(1174), SITE(18872)), 1.0))) + 0.1))}; invoke(t28652, NM(46), SITE(18873), t28653, uint32_t(4)); }); });
}
}
if (truthy(get(q2_17857, NM(1175), SITE(18874)))) {
{
(void)({ const Value t28654 = get(C7_17860, NM(248), SITE(18875)); set(c2_17851, NM(27), t28654, SITE(18876)); t28654; });
(void)({ const Value t28655 = c2_17851; ({ const Value t28656[] = {Value((-3.0)), Value((num(H6_17943) * 0.42)), Value(6.0), Value((num(H6_17943) * 0.16))}; invoke(t28655, NM(46), SITE(18877), t28656, uint32_t(4)); }); });
}
}
if (truthy(({ const Value t28657 = get(q2_17857, NM(1015), SITE(18878)); !truthy(t28657) ? t28657 : Value(big4_17862); }))) {
{
(void)({ const Value t28658 = get(C7_17860, NM(248), SITE(18879)); set(c2_17851, NM(179), t28658, SITE(18880)); t28658; });
(void)({ const double t28659 = (num(get(q2_17857, NM(1015), SITE(18881))) * 0.5); set(c2_17851, NM(183), Value(t28659), SITE(18882)); t28659; });
(void)({ const Value t28660 = c2_17851; invoke(t28660, NM(180), SITE(18883), nullptr, uint32_t(0)); });
{ Value h4_17944 = Value(0.08);
for (; ({ Value t28663 = h4_17944; less(t28663, Value((num(H6_17943) * 0.95)), 0); }); (void)(h4_17944 = ({ Value t28661 = h4_17944; add(t28661, get(q2_17857, NM(1015), SITE(18884))); }))) {
{
(void)({ const Value t28664 = c2_17851; ({ const Value t28665[] = {Value((-3.0)), h4_17944}; invoke(t28664, NM(187), SITE(18885), t28665, uint32_t(2)); }); });
(void)({ const Value t28666 = c2_17851; ({ const Value t28667[] = {Value(3.0), h4_17944}; invoke(t28666, NM(186), SITE(18886), t28667, uint32_t(2)); }); });
}
} }
(void)({ const Value t28668 = c2_17851; invoke(t28668, NM(184), SITE(18887), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t28669 = c2_17851; invoke(t28669, NM(40), SITE(18888), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// lowFog 53107
Value f1889(Value K2_19037, Value was_19038, Value z_19039) { Globals& G = *now_; 
Value H6_19040 = ({ const Value t30734 = G.heavens2_1816; ({ const Value t30735[] = {get(K2_19037, NM(150), SITE(20168))}; invoke(t30734, NM(197), SITE(20169), t30735, uint32_t(1)); }); }); Value R5_19041 = ({ Value t30737; t30737 = ({ const Value t30738 = H6_19040; if (t30738.none()) goto L30736; get(t30738, NM(121), SITE(20170)); }); L30736: t30737; });
if (!truthy(R5_19041)) {
return undefined;
}
if (less(get(R5_19041, NM(333), SITE(20171)), Value(0.02), 1)) {
(void)f1891(K2_19037, H6_19040, get(R5_19041, NM(333), SITE(20172)), was_19038, z_19039);
}
Value a2_19042 = get(R5_19041, NM(1209), SITE(20173));
if (((less(a2_19042, Value(0.03), 0) || less(z_19039, Value(140.0), 0)) || less(was_19038, Value(8000.0), 1))) {
return undefined;
}
const Value t30739 = K2_19037; needObject(t30739); Value c2_19043 = get(t30739, NM(160), SITE(20174)); Value box11_19044 = get(t30739, NM(113), SITE(20175)); Value right2_19045 = get(t30739, NM(327), SITE(20176)); Value L5_19046 = get(t30739, NM(192), SITE(20177)); Value s2_19047 = get(t30739, NM(78), SITE(20178)); Value PX_19048 = get(t30739, NM(323), SITE(20179)); Value PY_19049 = get(t30739, NM(324), SITE(20180)); Value f3_19050 = get(t30739, NM(202), SITE(20181)); Value dz_19051 = get(t30739, NM(314), SITE(20182)); Value world_19052 = get(t30739, NM(150), SITE(20183)); Value land2_19053 = get(t30739, NM(79), SITE(20184)); Value time_19054 = get(t30739, NM(154), SITE(20185)); Value here3_19055 = get(t30739, NM(151), SITE(20186)); double zz_19056 = std::sqrt((num(was_19038) * num(z_19039))); double m3_19057 = (num(f3_19050) / num(add(Value(zz_19056), dz_19051))); double G21_19058 = (190.0 + (zz_19056 * 0.55)); Value b_19059 = ({ const Value t30740[] = {s2_19047, Value(zz_19056)}; call(PX_19048, undefined, t30740, uint32_t(2)); }); double lo_19060 = (std::floor((num(add(s2_19047, Value(((num(get(box11_19044, NM(7), SITE(20187))) - num(b_19059)) / m3_19057)))) / G21_19058)) - 1.0); double hi_19061 = (std::ceil((num(add(s2_19047, Value(((num(right2_19045) - num(b_19059)) / m3_19057)))) / G21_19058)) + 1.0);
{ Box* i_19062 = box(Value(lo_19060));
for (bool t30741 = false;; t30741 = true) { if (t30741) { i_19062 = box(i_19062->v); (i_19062->v = Value((num(i_19062->v) + 1.0)));
 } if (!less(i_19062->v, Value(hi_19061), 2)) break;
{
Value come_19064 = ({ const Value t30742[] = {Value((({ double t30743 = (num(a2_19042) * 1.15); (t30743 - num(f1890(0.0, H6_19040, i_19062, z_19039))); }) / 0.25))}; call(G.clamp4_260, undefined, t30742, uint32_t(1)); });
if (less(come_19064, Value(0.0), 2)) {
continue;
}
Value id_19065 = glue({z_19039, TX(129), i_19062->v});
Value q2_19066 = ({ const Value t30744 = get(H6_19040, NM(1283), SITE(20188)); ({ const Value t30745[] = {id_19065}; invoke(t30744, NM(197), SITE(20189), t30745, uint32_t(1)); }); });
if (({ Value t30746 = q2_19066; equal(t30746, ({ 0.0; undefined; })); })) {
{
double X_19074 = (num(({ Value t30747 = i_19062->v; add(t30747, f1890(1.0, H6_19040, i_19062, z_19039)); })) * G21_19058); double d_19075 = (50.0 + (zz_19056 * 0.16)); Value y2_19076 = ({ const Value t30748 = land2_19053; ({ const Value t30749[] = {Value(X_19074), Value(zz_19056)}; invoke(t30748, NM(54), SITE(20190), t30749, uint32_t(2)); }); }); double dip2_19077 = ((num(({ Value t30754 = ({ const Value t30750 = land2_19053; ({ const Value t30751[] = {Value((X_19074 - d_19075)), Value(zz_19056)}; invoke(t30750, NM(54), SITE(20191), t30751, uint32_t(2)); }); }); add(t30754, ({ const Value t30752 = land2_19053; ({ const Value t30753[] = {Value((X_19074 + d_19075)), Value(zz_19056)}; invoke(t30752, NM(54), SITE(20192), t30753, uint32_t(2)); }); })); })) / 2.0) - num(y2_19076));
(void)(q2_19066 = (less(y2_19076, Value(1.5), 0) ? listed({Value(X_19074), Value(Jmax(0.0, num(y2_19076))), Value(1.0)}) : ((dip2_19077 > (0.004 * zz_19056)) ? listed({Value(X_19074), y2_19076, ({ const Value t30755[] = {Value(dip2_19077), Value((0.004 * zz_19056)), Value((0.02 * zz_19056))}; call(G.ease_263, undefined, t30755, uint32_t(3)); })}) : (((std::fabs(dip2_19077) < (0.0025 * zz_19056)) && less(f1890(5.0, H6_19040, i_19062, z_19039), Value(0.4), 0)) ? listed({Value(X_19074), y2_19076, Value(0.8)}) : null))));
if (less(get(get(H6_19040, NM(1283), SITE(20193)), NM(198), SITE(20194)), Value(700.0), 1)) {
(void)({ const Value t30756 = get(H6_19040, NM(1283), SITE(20195)); invoke(t30756, NM(199), SITE(20196), nullptr, uint32_t(0)); });
}
(void)({ const Value t30757 = get(H6_19040, NM(1283), SITE(20197)); ({ const Value t30758[] = {id_19065, q2_19066}; invoke(t30757, NM(200), SITE(20198), t30758, uint32_t(2)); }); });
}
}
if (!truthy(q2_19066)) {
continue;
}
double W9_19067 = (((150.0 + (zz_19056 * 0.42)) * num(({ const Value t30759[] = {Value(0.7), Value(1.3), f1890(2.0, H6_19040, i_19062, z_19039)}; call(G.mix3_261, undefined, t30759, uint32_t(3)); }))) * m3_19057); double T6_19068 = (W9_19067 * num(({ const Value t30760[] = {Value(0.11), Value(0.17), f1890(3.0, H6_19040, i_19062, z_19039)}; call(G.mix3_261, undefined, t30760, uint32_t(3)); }))); Value x_19069 = ({ const Value t30761[] = {({ Value t30763 = element(q2_19066, 0.0); add(t30763, Value((std::sin(num(({ double t30762 = (num(time_19054) * 0.02); add(Value(t30762), i_19062->v); }))) * 12.0))); }), Value(zz_19056)}; call(PX_19048, undefined, t30761, uint32_t(2)); }); Value y_19070 = add(({ const Value t30764[] = {element(q2_19066, 1.0), Value(zz_19056)}; call(PY_19049, undefined, t30764, uint32_t(2)); }), Value((T6_19068 * 0.22)));
if ((({ Value t30765 = add(x_19069, Value((W9_19067 / 2.0))); less(t30765, get(box11_19044, NM(7), SITE(20199)), 0); }) || less(Value((num(x_19069) - (W9_19067 / 2.0))), right2_19045, 1))) {
continue;
}
double e_19071 = (1.0 + Jmod(std::fabs(num(add(Value((num(i_19062->v) * 7.0)), z_19039))), 6.0)); Value k_19072 = ({ const Value t30766 = H6_19040; ({ const Value t30767[] = {Value((-e_19071)), TX(1702), Value(256.0), Value(48.0), Value(((e_19071 * 97.0) + 5.0)), ({ 0.0; undefined; }), Value(400.0), made(SHAPE(381), {L5_19046, K2_19037, Value(0.0), Value(0.05), Value(0.0), Value(0.0), Value(0.0)}), Value(1.0)}; invoke(t30766, NM(197), SITE(20200), t30767, uint32_t(9)); }); });
if (!truthy(k_19072)) {
continue;
}
(void)({ const double t30774 = ({ double t30773 = ({ double t30770 = ({ double t30768 = (0.82 * num(come_19064)); (t30768 * num(element(q2_19066, 2.0))); }); (t30770 * num(({ const Value t30769[] = {Value((num(time_19054) - num(get(k_19072, NM(1280), SITE(20201))))), Value(0.0), Value(G.VEIL_1812)}; call(G.ease_263, undefined, t30769, uint32_t(3)); }))); }); (t30773 * (1.0 - num(({ const Value t30771[] = {({ const Value t30772 = get(here3_19055, NM(1209), SITE(20202)); truthy(t30772) ? t30772 : Value(0.0); }), Value(0.3), Value(0.8)}; call(G.ease_263, undefined, t30771, uint32_t(3)); })))); }); set(c2_19043, NM(30), Value(t30774), SITE(20203)); t30774; });
(void)({ const Value t30775 = c2_19043; ({ const Value t30776[] = {get(k_19072, NM(866), SITE(20204)), Value((num(x_19069) - (W9_19067 / 2.0))), Value((num(y_19070) - T6_19068)), Value(W9_19067), Value(T6_19068)}; invoke(t30775, NM(47), SITE(20205), t30776, uint32_t(5)); }); });
}
} }
(void)({ const double t30777 = 1.0; set(c2_19043, NM(30), Value(t30777), SITE(20206)); t30777; });
return undefined;
}
// function 57386
Value w1966(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_19411 = c.fn->held_()[0]; const Value S37_19539 = c.fn->held_()[1];  Value X_19548 = c[0]; Value t_19549 = c[1]; Value i_19550 = c[2]; 
double r_19551 = (0.06 + (0.32 * Jpow(num(({ const Value t31863[] = {sd_19411, Value(1042.0), i_19550}; call(G.hash_264, undefined, t31863, uint32_t(3)); })), 3.0)));
(void)({ const Value t31864 = S37_19539; ({ const Value t31865[] = {listed({X_19548, Value((0.3 + ({ double t31867 = (num(t_19549) - 1.0); (t31867 * num(({ const Value t31866[] = {sd_19411, Value(1043.0), i_19550}; call(G.hash_264, undefined, t31866, uint32_t(3)); }))); }))), Value(r_19551), add(i_19550, Value(7000000.0))})}; invoke(t31864, NM(2), SITE(20750), t31865, uint32_t(1)); }); });
return undefined;
}
// lay4 57455
Value f1971(Value run10_19602, Value c2_19390) { 
if (less(lengthOf(run10_19602, SITE(20760)), Value(2.0), 0)) {
return undefined;
}
(void)({ const Value t31906 = run10_19602; ({ const Value t31907[] = {Value(function(w1972, "", 2, {c2_19390}, 2))}; invoke(t31906, NM(21), SITE(20761), t31907, uint32_t(1)); }); });
{ Value i_19607 = lengthOf(run10_19602, SITE(20762));
for (; truthy(({ const double t31909 = num(i_19607); i_19607 = Value((t31909 - 1.0)); t31909; })); ) {
(void)({ const Value t31910 = c2_19390; ({ const Value t31911[] = {element(element(run10_19602, i_19607), 0.0), ({ Value t31912 = element(element(run10_19602, i_19607), 1.0); add(t31912, Value((0.25 * num(element(element(run10_19602, i_19607), 2.0))))); })}; invoke(t31910, NM(186), SITE(20763), t31911, uint32_t(2)); }); });
} }
(void)({ const Value t31913 = c2_19390; invoke(t31913, NM(185), SITE(20764), nullptr, uint32_t(0)); });
return undefined;
}
// function 57559
Value w1982(const Call& c) { (void)c;   const Value c2_19621 = c.fn->held_()[0];  Value p_19720 = c[0]; Value x_19721 = c[1]; Value y_19722 = c[2]; Value k_19723 = c[3]; 
if (equal(get(p_19720, NM(164), SITE(20870)), TX(1852))) {
(void)f1980(p_19720, x_19721, y_19722, k_19723, (0.05 * num(k_19723)), 1.0, c2_19621);
}
return undefined;
}
// function 59688
Value w2151(const Call& c) { (void)c;   const Value c2_20855 = c.fn->held_()[0];  const Value t34159 = listOf(c[0]); Value x_20983 = element(t34159, 0.0); Value y_20984 = element(t34159, 1.0); Value i_20985 = c[1]; 
return (truthy(i_20985) ? ({ const Value t34160 = c2_20855; ({ const Value t34161[] = {x_20983, y_20984}; invoke(t34160, NM(186), SITE(22033), t34161, uint32_t(2)); }); }) : ({ const Value t34162 = c2_20855; ({ const Value t34163[] = {x_20983, y_20984}; invoke(t34162, NM(187), SITE(22034), t34163, uint32_t(2)); }); }));
}
// function 61683
Value w2167(const Call& c) { (void)c;   const Value q2_21058 = c.fn->held_()[0]; const Value L5_21056 = c.fn->held_()[1]; const Value R5_21057 = c.fn->held_()[2]; const Value out10_21055 = c.fn->held_()[3]; const double d_21080 = num(c.fn->held_()[4]);  Value i_21081 = c[0]; Value X_21082 = c[1]; Value h4_21083 = c[2]; 
(void)f2165(X_21082, (equal(q2_21058, TX(1894)) ? 0.5 : 0.58), MISSING, out10_21055, L5_21056, R5_21057);
for (Walk t34445(({ const Value t34448 = listed({listed({L5_21056, Value((-1.85))}), listed({Value((-1.85)), R5_21057})}); invoke(t34448, NM(52), SITE(22167), nullptr, uint32_t(0)); })); t34445.next();) { const Value t34446 = listOf(t34445.now()); Value j_21084 = element(t34446, 0.0); const Value t34447 = listOf(element(t34446, 1.0)); Value o0_21085 = element(t34447, 0.0); Value o1_21086 = element(t34447, 1.0);
{
double v_21087 = (0.93 + (0.15 * num(({ const Value t34449[] = {j_21084}; call(h4_21083, undefined, t34449, uint32_t(1)); }))));
if (less(({ const Value t34450[] = {j_21084, Value(1.0)}; call(h4_21083, undefined, t34450, uint32_t(2)); }), Value(0.7), 0)) {
(void)({ const Value t34451 = out10_21055; ({ const Value t34452[] = {made(SHAPE(411), {listed({listed({X_21082, o0_21085}), listed({add(X_21082, Value(d_21080)), o0_21085}), listed({add(X_21082, Value(d_21080)), o1_21086}), listed({X_21082, o1_21086})}), listed({Value(v_21087), Value(v_21087), Value((v_21087 * 0.995))})})}; invoke(t34451, NM(2), SITE(22168), t34452, uint32_t(1)); }); });
}
if ((equal(q2_21058, TX(33)) && less(({ const Value t34453[] = {j_21084, Value(2.0)}; call(h4_21083, undefined, t34453, uint32_t(2)); }), Value(0.16), 0))) {
{
Value u_21088 = add(o0_21085, Value(({ double t34455 = (num(o1_21086) - num(o0_21085)); (t34455 * num(({ const Value t34454[] = {j_21084, Value(3.0)}; call(h4_21083, undefined, t34454, uint32_t(2)); }))); })));
(void)({ const Value t34456 = out10_21055; ({ const Value t34457[] = {made(SHAPE(412), {listed({listed({X_21082, u_21088}), listed({add(X_21082, Value((d_21080 * 0.5))), add(u_21088, Value((0.5 * (num(({ const Value t34458[] = {j_21084, Value(4.0)}; call(h4_21083, undefined, t34458, uint32_t(2)); })) - 0.5))))}), listed({add(X_21082, Value(d_21080)), add(u_21088, Value((1.4 * (num(({ const Value t34459[] = {j_21084, Value(5.0)}; call(h4_21083, undefined, t34459, uint32_t(2)); })) - 0.5))))})}), Value(0.035), listed({Value(0.55), Value(0.55), Value(0.55)})})}; invoke(t34456, NM(2), SITE(22169), t34457, uint32_t(1)); }); });
}
}
if ((equal(q2_21058, TX(33)) && less(({ const Value t34460[] = {j_21084, Value(6.0)}; call(h4_21083, undefined, t34460, uint32_t(2)); }), Value(0.3), 0))) {
(void)({ double t34464 = (num(X_21082) - 0.12); Value t34465 = add(o0_21085, Value(({ double t34462 = (num(o1_21086) - num(o0_21085)); (t34462 * num(({ const Value t34461[] = {j_21084, Value(7.0)}; call(h4_21083, undefined, t34461, uint32_t(2)); }))); }))); double t34466 = (0.16 + (0.3 * num(({ const Value t34463[] = {j_21084, Value(8.0)}; call(h4_21083, undefined, t34463, uint32_t(2)); })))); f2162(Value(t34464), t34465, 0.24, t34466, listed({Value(0.66), Value(0.82), Value(0.5)}), MISSING, out10_21055); });
}
if ((equal(q2_21058, TX(1895)) && less(({ const Value t34467[] = {j_21084, Value(2.0)}; call(h4_21083, undefined, t34467, uint32_t(2)); }), Value(0.2), 0))) {
(void)({ Value t34470 = add(X_21082, Value((6.0 * num(({ const Value t34468[] = {j_21084, Value(3.0)}; call(h4_21083, undefined, t34468, uint32_t(2)); }))))); Value t34471 = add(o0_21085, Value((2.0 * num(({ const Value t34469[] = {j_21084, Value(4.0)}; call(h4_21083, undefined, t34469, uint32_t(2)); }))))); f2162(t34470, t34471, 1.6, 0.9, listed({Value(0.8), Value(0.8), Value(0.82)}), MISSING, out10_21055); });
}
}
}
return undefined;
}
// function 61910
Value w2201(const Call& c) { (void)c;   const Value L5_21056 = c.fn->held_()[0]; const Value out10_21055 = c.fn->held_()[1];  Value i_21310 = c[0]; Value X_21311 = c[1]; Value h4_21312 = c[2]; 
if (less(({ const Value t34697[] = {Value(0.0)}; call(h4_21312, undefined, t34697, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ Value t34702 = add(L5_21056, Value((9.0 * num(({ const Value t34698[] = {Value(1.0)}; call(h4_21312, undefined, t34698, uint32_t(1)); }))))); double t34703 = (1.5 + (3.0 * num(({ const Value t34699[] = {Value(2.0)}; call(h4_21312, undefined, t34699, uint32_t(1)); })))); double t34704 = (0.3 + (0.6 * num(({ const Value t34700[] = {Value(3.0)}; call(h4_21312, undefined, t34700, uint32_t(1)); })))); f2162(X_21311, t34702, t34703, t34704, (less(({ const Value t34701[] = {Value(4.0)}; call(h4_21312, undefined, t34701, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(0.84), Value(0.82), Value(0.8)}) : listed({Value(1.14), Value(1.12), Value(1.1)})), MISSING, out10_21055); });
}
{ double k_21313 = 0.0;
for (; (k_21313 < 2.0); (k_21313 = (k_21313 + 1.0))) {
if (less(({ const Value t34706[] = {Value(5.0), Value(k_21313)}; call(h4_21312, undefined, t34706, uint32_t(2)); }), Value(0.5), 0)) {
(void)({ Value t34709 = add(X_21311, Value((5.0 * num(({ const Value t34707[] = {Value(6.0), Value(k_21313)}; call(h4_21312, undefined, t34707, uint32_t(2)); }))))); Value t34710 = add(L5_21056, Value((9.6 * num(({ const Value t34708[] = {Value(7.0), Value(k_21313)}; call(h4_21312, undefined, t34708, uint32_t(2)); }))))); f2162(t34709, t34710, 0.16, 0.12, listed({Value(0.68), Value(0.68), Value(0.7)}), MISSING, out10_21055); });
}
} }
return undefined;
}
// function 64117
Value w2289(const Call& c) { (void)c;   const double lit8_22245 = num(c.fn->held_()[0]); const bool wet__22198 = truthy(c.fn->held_()[1]);  Value v2_22310 = c[0]; Value k__22311 = c[1]; 
return Value(({ double t37366 = (num(v2_22310) * lit8_22245); (t37366 * num((wet__22198 ? Value(1.0) : element(listed({Value(1.14), Value(1.12), Value(1.04)}), k__22311)))); }));
}
// function 64676
Value w2343(const Call& c) { (void)c;     Value q2_22702 = c[0]; 
return Value(({ Value t38299 = get(q2_22702, NM(1436), SITE(24396)); !equal(t38299, ({ 0.0; undefined; })); }));
}
// h5 65800
Value f2417(double e_23304, Box* j_23292, Value q2_23278) { Globals& G = *now_; 
return ({ const Value t40069[] = {Value((971.0 + e_23304)), j_23292->v, get(q2_23278, NM(141), SITE(25445))}; call(G.hash_264, undefined, t40069, uint32_t(3)); });
}
// bays2 66248
Value f2446(Box* inTunnel_21778, Box* land2_21679, Box* X02_21796, Box* X12_21797, Box* along4_21879, Box* c2_21661, Box* PX_21697, Box* PY_21698, Value world_21663, Box* frost_21751, Value asphalt_21881, Box* L5_21718, Box* ground7_21754, Box* carX_21692, Box* s2_21684, Box* f3_21682, Box* dz_21674, Box* yh_21694, Box* H0_21691, Box* snowy7_21750, Box* white2_21712) { Globals& G = *now_; 
if (truthy(inTunnel_21778->v)) {
return undefined;
}
for (Walk t40466(({ const Value t40467 = get(land2_21679->v, NM(115), SITE(25661)); ({ const Value t40468[] = {Value((num(X02_21796->v) - 10.0)), add(X12_21797->v, Value(10.0)), Value((-1.0))}; invoke(t40467, NM(1541), SITE(25662), t40468, uint32_t(3)); }); })); t40466.next();) { Value q2_23468 = t40466.now();
{
if (truthy(get(q2_23468, NM(130), SITE(25663)))) {
continue;
}
Value XS_23469 = ({ Value t40469 = get(q2_23468, NM(126), SITE(25664)); f2420(t40469, get(q2_23468, NM(127), SITE(25665)), Value(3.0)); });
(void)({ const Value t40470 = c2_21661->v; invoke(t40470, NM(180), SITE(25666), nullptr, uint32_t(0)); });
(void)({ const Value t40471 = XS_23469; ({ const Value t40472[] = {Value(function(w2449, "", 2, {Value(reinterpret_cast<uint64_t>(c2_21661), 0), Value(reinterpret_cast<uint64_t>(PX_21697), 0), Value(reinterpret_cast<uint64_t>(PY_21698), 0), world_21663, Value(reinterpret_cast<uint64_t>(carX_21692), 0), Value(reinterpret_cast<uint64_t>(s2_21684), 0), Value(reinterpret_cast<uint64_t>(f3_21682), 0), Value(reinterpret_cast<uint64_t>(dz_21674), 0), Value(reinterpret_cast<uint64_t>(yh_21694), 0), Value(reinterpret_cast<uint64_t>(H0_21691), 0)}, 2))}; invoke(t40471, NM(21), SITE(25667), t40472, uint32_t(1)); }); });
{ double i_23476 = (num(lengthOf(XS_23469, SITE(25668))) - 1.0);
for (; (i_23476 >= 0.0); (i_23476 = (i_23476 - 1.0))) {
{
Value X_23477 = element(XS_23469, i_23476); double e_23478 = ({ double t40474 = f2447(X_23477, world_21663); (t40474 + f2448(X_23477, q2_23468)); });
(void)({ const Value t40475 = c2_21661->v; ({ const Value t40476[] = {f2528(X_23477, Value(e_23478), carX_21692, s2_21684, f3_21682, dz_21674), Value(f2529(({ const Value t40477 = world_21663; ({ const Value t40478[] = {X_23477}; invoke(t40477, NM(42), SITE(25669), t40478, uint32_t(1)); }); }), Value(e_23478), yh_21694, H0_21691, f3_21682, dz_21674))}; invoke(t40475, NM(186), SITE(25670), t40476, uint32_t(2)); }); });
}
} }
(void)({ const Value t40479 = c2_21661->v; invoke(t40479, NM(185), SITE(25671), nullptr, uint32_t(0)); });
(void)({ Value t40485 = c2_21661->v; ({ const Value t40484 = ({ const Value t40480[] = {f2545((truthy(get(q2_23468, NM(1499), SITE(25673))) ? asphalt_21881 : ({ const Value t40481[] = {({ const Value t40482 = L5_21718->v; ({ const Value t40483[] = {listed({Value(156.0), Value(146.0), Value(126.0)})}; invoke(t40482, NM(297), SITE(25672), t40483, uint32_t(1)); }); }), ground7_21754->v, Value(0.3)}; call(G.mixc2_2024, undefined, t40481, uint32_t(3)); })), Value(0.9), snowy7_21750, white2_21712)}; call(G.css2_2023, undefined, t40480, uint32_t(1)); }); set(t40485, NM(27), t40484, SITE(25674)); t40484; }); });
(void)({ const Value t40486 = c2_21661->v; invoke(t40486, NM(182), SITE(25675), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// x 66966
Value f2641(Value X_24545, Value z_24546, Box* PX_21697, Value box11_21662, Box* right2_21696, Box* carX_21692, Box* s2_21684, Box* f3_21682, Box* dz_21674) { Globals& G = *now_; 
return ({ const Value t42579[] = {f2528(X_24545, z_24546, carX_21692, s2_21684, f3_21682, dz_21674), Value((num(get(box11_21662, NM(7), SITE(26917))) - 9.0)), add(right2_21696->v, Value(9.0))}; call(G.clamp4_260, undefined, t42579, uint32_t(3)); });
}
// function 67491
Value w2668(const Call& c) { (void)c;     Value q2_24705 = c[0]; 
return Value(less(get(q2_24705, NM(158), SITE(27298)), Value(4.0), 3));
}
// function 70714
Value w2721(const Call& c) { (void)c;   const Value c2_24949 = c.fn->held_()[0];  Value p_24981 = c[0]; Value i_24982 = c[1]; 
return ({ const Value t43637 = c2_24949; const Value t43638 = element(t43637, (truthy(i_24982) ? TX(116) : TX(117))); ({ const Value t43639[] = {element(p_24981, 0.0), element(p_24981, 1.0)}; call(t43638, t43637, t43639, uint32_t(2)); }); });
}
// function 70964
Value w2737(const Call& c) { (void)c;   const Value K2_25093 = c.fn->held_()[0]; const Value n3_25094 = c.fn->held_()[1]; const Value z_25095 = c.fn->held_()[2]; const Value i0_25096 = c.fn->held_()[3]; const Value N9_25097 = c.fn->held_()[4]; const Value x02_25098 = c.fn->held_()[5]; const Value dx_25099 = c.fn->held_()[6]; const Value SP_25100 = c.fn->held_()[7]; const Value Y_25101 = c.fn->held_()[8];   
return f2738(K2_25093, n3_25094, z_25095, i0_25096, N9_25097, x02_25098, dx_25099, SP_25100, Y_25101);
}
// function 77709
Value w2893(const Call& c) { Globals& G = *now_; (void)c;   const Value r_26216 = c.fn->held_()[0]; const double H6_26220 = num(c.fn->held_()[1]); const double W9_26218 = num(c.fn->held_()[2]); const Value L5_26197 = c.fn->held_()[3]; Box* g_26215 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double m3_26204 = num(c.fn->held_()[5]); const Value sd_26196 = c.fn->held_()[6]; const Value zr_26193 = c.fn->held_()[7];  Value K3_26228 = c[0]; Value P15_26229 = c[1]; 
Value q2_26230 = ({ Value t46229 = listed({listed({Value(206.0), Value(184.0), Value(148.0)}), listed({Value(150.0), Value(116.0), Value(82.0)}), listed({Value(186.0), Value(192.0), Value(198.0)}), listed({Value(92.0), Value(112.0), Value(128.0)}), listed({Value(172.0), Value(128.0), Value(108.0)})}); element(t46229, double(i32((num(f2890(Value(5.0), sd_26196, zr_26193, g_26215)) * 5.0)) | i32(0.0))); }); double k_26231 = double(i32((num(f2890(Value(4.0), sd_26196, zr_26193, g_26215)) * 5.0)) | i32(0.0));
(void)({ const Value t46230 = P15_26229; ({ const Value t46231[] = {((k_26231 == 0.0) ? listed({listed({Value(0.0), Value((-9.0))}), listed({Value(0.0), Value((H6_26220 * 0.9))}), listed({Value((W9_26218 * 0.3)), Value(H6_26220)}), listed({Value((W9_26218 * 0.7)), Value(H6_26220)}), listed({Value(W9_26218), Value((H6_26220 * 0.9))}), listed({Value(W9_26218), Value((-9.0))})}) : ((k_26231 == 1.0) ? listed({listed({Value(0.0), Value((-9.0))}), listed({Value(0.0), Value((H6_26220 * 0.7))}), listed({Value((W9_26218 * 0.4)), Value((H6_26220 * 0.7))}), listed({Value((W9_26218 * 0.4)), Value(H6_26220)}), listed({Value((W9_26218 * 0.8)), Value(H6_26220)}), listed({Value((W9_26218 * 0.8)), Value((H6_26220 * 0.82))}), listed({Value(W9_26218), Value((H6_26220 * 0.82))}), listed({Value(W9_26218), Value((-9.0))})}) : ((k_26231 == 2.0) ? listed({listed({Value(0.0), Value((-9.0))}), listed({Value(0.0), Value((H6_26220 * 0.8))}), listed({Value((W9_26218 * 0.5)), Value(H6_26220)}), listed({Value(W9_26218), Value((H6_26220 * 0.86))}), listed({Value(W9_26218), Value((-9.0))})}) : listed({listed({Value(0.0), Value((-9.0))}), listed({Value(0.0), Value(H6_26220)}), listed({Value(W9_26218), Value(H6_26220)}), listed({Value(W9_26218), Value((-9.0))})})))), q2_26230}; invoke(t46230, NM(275), SITE(29296), t46231, uint32_t(2)); }); });
if (less(get(L5_26197, NM(224), SITE(29297)), Value(0.02), 0)) {
return undefined;
}
Value l_26232 = get(get(K3_26228, NM(192), SITE(29298)), NM(224), SITE(29299));
if (less(f2890(Value(6.0), sd_26196, zr_26193, g_26215), Value(0.5), 0)) {
(void)f2894(K3_26228, P15_26229, listed({Value(255.0), Value(206.0), Value(140.0)}), H6_26220, W9_26218);
} else {
(void)({ const Value t46232[] = {K3_26228, P15_26229, Value(function(w2895, "", 2, {Value(reinterpret_cast<uint64_t>(g_26215), 0), Value(H6_26220), Value(W9_26218)}, 2))}; call(G.alive_2077, undefined, t46232, uint32_t(3)); });
}
{ double e_26239 = 0.0;
for (; (e_26239 < 7.0); (e_26239 = (e_26239 + 1.0))) {
(void)({ const Value t46234 = P15_26229; ({ const Value t46235[] = {Value((W9_26218 * (0.1 + (0.8 * num(({ const Value t46236[] = {g_26215->v, Value(e_26239), Value(1.0)}; call(G.hash_264, undefined, t46236, uint32_t(3)); })))))), Value(((H6_26220 * 0.72) * num(({ const Value t46237[] = {g_26215->v, Value(e_26239), Value(2.0)}; call(G.hash_264, undefined, t46237, uint32_t(3)); })))), ({ const Value t46238[] = {Value(((2.4 * m3_26204) * 2.0)), Value(1.0), Value(1.8)}; call(G.clamp4_260, undefined, t46238, uint32_t(3)); }), G.WARM4_466, Value(0.75), ({ const Value t46239[] = {g_26215->v, Value(e_26239), Value(3.0)}; call(G.hash_264, undefined, t46239, uint32_t(3)); })}; invoke(t46234, NM(287), SITE(29300), t46235, uint32_t(6)); }); });
} }
(void)({ const Value t46240[] = {K3_26228, P15_26229, Value(function(w2896, "", 2, {Value(H6_26220), Value(W9_26218), Value(reinterpret_cast<uint64_t>(g_26215), 0), l_26232}, 2))}; call(G.alive_2077, undefined, t46240, uint32_t(3)); });
(void)({ const Value t46241 = P15_26229; ({ const Value t46242[] = {Value((W9_26218 / 2.0)), Value(H6_26220), Value(1.6), listed({Value(255.0), Value(70.0), Value(60.0)}), Value(0.8)}; invoke(t46241, NM(287), SITE(29301), t46242, uint32_t(5)); }); });
return undefined;
}
// function 79291
Value w2937(const Call& c) { (void)c;   const Value T6_26508 = c.fn->held_()[0];  Value o_26515 = c[0]; 
return ({ const Value t46826 = T6_26508; ({ const Value t46827[] = {o_26515}; invoke(t46826, NM(182), SITE(29651), t46827, uint32_t(1)); }); });
}
// function 83991
Value w3097(const Call& c) { (void)c;     Value q2_27762 = c[0]; 
return ({ const Value t49525 = get(q2_27762, NM(1671), SITE(31274)); truthy(t49525) ? t49525 : Value(0.0); });
}
// r 90096
Value f3208(double e_28794, Value world_28773, Value n3_28758, Box* i_28785) { Globals& G = *now_; 
return ({ const Value t51717[] = {get(world_28773, NM(137), SITE(32428)), Value(((1660.0 + e_28794) + (num(n3_28758) * 9.0))), i_28785->v}; call(G.hash_264, undefined, t51717, uint32_t(3)); });
}
// function 91941
Value w3248(const Call& c) { (void)c;     Value v_29191 = c[0]; 
return Value((num(v_29191) * 0.5));
}
// function 92831
Value w3299(const Call& c) { (void)c;   const Value K2_29671 = c.fn->held_()[0];  Value q2_29674 = c[0]; 
return Value(((equal(get(q2_29674, NM(57), SITE(33421)), TX(61)) && ({ double t53562 = (num(get(q2_29674, NM(78), SITE(33422))) - 700.0); less(Value(t53562), get(K2_29671, NM(78), SITE(33423)), 0); })) && ({ Value t53563 = add(get(q2_29674, NM(76), SITE(33424)), Value(700.0)); less(t53563, get(K2_29671, NM(78), SITE(33425)), 1); })));
}
// downs 95838
Value f3328(Box* S37_29836) { 
return ({ const Value t54355 = get(S37_29836->v, NM(143), SITE(33963)); ({ const Value t54356[] = {Value(function(w3329, "", 3, {Value(reinterpret_cast<uint64_t>(S37_29836), 0)}, 2)), Value(0.0)}; invoke(t54355, NM(429), SITE(33964), t54356, uint32_t(2)); }); });
}
// function 97916
Value w3407(const Call& c) { (void)c;   const Value q2_30499 = c.fn->held_()[0];  Value e_30504 = c[0]; 
return listed({listed({e_30504, Value((num(element(q2_30499, 2.0)) - 0.13))}), listed({e_30504, add(element(q2_30499, 2.0), Value(0.65))})});
}
// at18 98821
Value f3512(Value X_31106, double z_31107, Value c2_31096, Value PX_31097, Value PY_31098, Value world_31099) { 
return ({ const Value t57194 = c2_31096; ({ const Value t57195[] = {({ const Value t57196[] = {X_31106, Value(z_31107)}; call(PX_31097, undefined, t57196, uint32_t(2)); }), ({ const Value t57197[] = {add(({ const Value t57198 = world_31099; ({ const Value t57199[] = {X_31106}; invoke(t57198, NM(42), SITE(35724), t57199, uint32_t(1)); }); }), Value(((z_31107 > 28.0) ? 0.06 : 0.0))), Value(z_31107)}; call(PY_31098, undefined, t57197, uint32_t(2)); })}; invoke(t57194, NM(186), SITE(35725), t57195, uint32_t(2)); }); });
}
// guests 99386
Value f3573(Value E2_31503, double view10_31504, Value turn7_31505, double big4_31506) { Globals& G = *now_; 
const Value t57831 = E2_31503; needObject(t57831); Value w_31507 = get(t57831, NM(150), SITE(36179)); Value c2_31508 = get(t57831, NM(160), SITE(36180)); Value L5_31509 = get(t57831, NM(192), SITE(36181)); Value box11_31510 = get(t57831, NM(113), SITE(36182)); Value right2_31511 = get(t57831, NM(327), SITE(36183)); Value yh_31512 = get(t57831, NM(814), SITE(36184)); Value f3_31513 = get(t57831, NM(202), SITE(36185)); Value time_31514 = get(t57831, NM(154), SITE(36186)); Value seed2_31515 = get(w_31507, NM(137), SITE(36187)); double wide4_31516 = (truthy(get(get(E2_31503, NM(152), SITE(36190)), NM(15), SITE(36191))) ? Jmin(1.0, (((num(right2_31511) - num(get(box11_31510, NM(7), SITE(36188)))) / 2.0) / num(f3_31513))) : std::atan((((num(right2_31511) - num(get(box11_31510, NM(7), SITE(36189)))) / 2.0) / num(f3_31513)))); double bright3_31517 = (0.75 + (0.25 * num(get(L5_31509, NM(352), SITE(36192)))));
{
Value e_31518 = f3557(seed2_31515, TX(228), time_31514);
if (truthy(e_31518)) {
{
Value v0_31519 = ({ const Value t57832[] = {w_31507, TX(228), get(e_31518, NM(146), SITE(36193)), Value(view10_31504)}; call(G.start_3276, undefined, t57832, uint32_t(4)); }); double d_31520 = (less(({ const Value t57833 = e_31518; ({ const Value t57834[] = {Value(4.0)}; invoke(t57833, NM(158), SITE(36194), t57834, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value p_31521 = ({ const Value t57835[] = {add(v0_31519, Value(((d_31520 * ((1.3 * wide4_31516) + 0.3)) * ((2.0 * num(get(e_31518, NM(578), SITE(36195)))) - 1.0)))), Value(({ double t57838 = (0.3 + (0.14 * num(({ const Value t57836 = e_31518; ({ const Value t57837[] = {Value(5.0)}; invoke(t57836, NM(158), SITE(36196), t57837, uint32_t(1)); }); })))); (t57838 - (0.1 * Jpow(((2.0 * num(get(e_31518, NM(578), SITE(36197)))) - 1.0), 2.0))); }))}; call(turn7_31505, undefined, t57835, uint32_t(2)); });
if (truthy(p_31521)) {
{
(void)({ const Value t57839[] = {c2_31508, element(p_31521, 0.0), element(p_31521, 1.0), Value(1.5), listed({Value(255.0), Value(250.0), Value(236.0)}), Value(bright3_31517)}; call(G.dot2_3278, undefined, t57839, uint32_t(6)); });
(void)({ const Value t57841 = ({ const Value t57840[] = {listed({Value(190.0), Value(206.0), Value(230.0)}), Value((0.7 * bright3_31517))}; call(G.css2_2023, undefined, t57840, uint32_t(2)); }); set(c2_31508, NM(27), t57841, SITE(36198)); t57841; });
(void)({ const Value t57842 = c2_31508; ({ const Value t57843[] = {Value((num(element(p_31521, 0.0)) - 4.5)), Value((num(element(p_31521, 1.0)) - 0.5)), Value(3.0), Value(1.0)}; invoke(t57842, NM(46), SITE(36199), t57843, uint32_t(4)); }); });
(void)({ const Value t57844 = c2_31508; ({ const Value t57845[] = {add(element(p_31521, 0.0), Value(1.5)), Value((num(element(p_31521, 1.0)) - 0.5)), Value(3.0), Value(1.0)}; invoke(t57844, NM(46), SITE(36200), t57845, uint32_t(4)); }); });
if ((Jmod(num(time_31514), 2.4) < 0.16)) {
(void)({ const Value t57846[] = {c2_31508, element(p_31521, 0.0), element(p_31521, 1.0), Value(9.0), listed({Value(255.0), Value(110.0), Value(90.0)}), Value(0.8)}; call(G.lamp6_3277, undefined, t57846, uint32_t(6)); });
}
}
}
}
}
}
{
Value e_31522 = f3557(seed2_31515, TX(2300), time_31514);
if (truthy(e_31522)) {
{
Value v0_31523 = ({ const Value t57847[] = {w_31507, TX(2300), get(e_31522, NM(146), SITE(36201)), Value(view10_31504)}; call(G.start_3276, undefined, t57847, uint32_t(4)); }); Value t_31524 = get(e_31522, NM(153), SITE(36202)); double h4_31525 = ((1.9 * num(t_31524)) * num(t_31524)); double d_31526 = (less(({ const Value t57848 = e_31522; ({ const Value t57849[] = {Value(4.0)}; invoke(t57848, NM(158), SITE(36203), t57849, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double X_31527 = ((d_31526 * num(({ const Value t57850[] = {t_31524, Value(18.0), Value(95.0)}; call(G.ease_263, undefined, t57850, uint32_t(3)); }))) * 7600.0); double D10_31528 = 17000.0; Value p_31529 = ({ const Value t57851[] = {add(add(v0_31523, Value((((num(({ const Value t57852 = e_31522; ({ const Value t57853[] = {Value(5.0)}; invoke(t57852, NM(158), SITE(36204), t57853, uint32_t(1)); }); })) - 0.5) * wide4_31516) * 0.9))), Value(std::atan((X_31527 / D10_31528)))), Value(std::atan((h4_31525 / D10_31528)))}; call(turn7_31505, undefined, t57851, uint32_t(2)); });
if (truthy(({ const Value t57855 = p_31529; !truthy(t57855) ? t57855 : Value(({ Value t57854 = element(p_31529, 1.0); less(t57854, Value((num(get(box11_31510, NM(8), SITE(36205))) - 40.0)), 1); })); }))) {
{
const Value t57856 = listOf(p_31529); Value x_31530 = element(t57856, 0.0); Value y_31531 = element(t57856, 1.0); double a2_31532 = Jmin(1.0, (num(t_31524) / 2.0)); double lean5_31533 = ((d_31526 * num(({ const Value t57857[] = {t_31524, Value(14.0), Value(80.0)}; call(G.ease_263, undefined, t57857, uint32_t(3)); }))) * 1.05);
(void)({ const Value t57858 = c2_31508; invoke(t57858, NM(35), SITE(36206), nullptr, uint32_t(0)); });
(void)({ const Value t57859 = c2_31508; ({ const Value t57860[] = {x_31530, y_31531}; invoke(t57859, NM(201), SITE(36207), t57860, uint32_t(2)); }); });
(void)({ const Value t57861 = c2_31508; ({ const Value t57862[] = {Value(((-lean5_31533) * (-1.0)))}; invoke(t57861, NM(629), SITE(36208), t57862, uint32_t(1)); }); });
Value g_31534 = ({ const Value t57863 = c2_31508; ({ const Value t57864[] = {Value(0.0), Value(0.0), Value(0.0), Value(((20.0 + (0.5 * num(t_31524))) * big4_31506))}; invoke(t57863, NM(295), SITE(36209), t57864, uint32_t(4)); }); }); double W9_31535 = ((3.0 + (0.22 * num(t_31524))) * big4_31506); double l_31536 = ((20.0 + (0.5 * num(t_31524))) * big4_31506);
(void)({ const Value t57865 = g_31534; ({ const Value t57866[] = {Value(0.0), ({ const Value t57867[] = {listed({Value(210.0), Value(226.0), Value(255.0)}), Value((0.5 * a2_31532))}; call(G.css2_2023, undefined, t57867, uint32_t(2)); })}; invoke(t57865, NM(45), SITE(36210), t57866, uint32_t(2)); }); });
(void)({ const Value t57868 = g_31534; ({ const Value t57869[] = {Value(1.0), ({ const Value t57870[] = {listed({Value(150.0), Value(180.0), Value(240.0)}), Value(0.0)}; call(G.css2_2023, undefined, t57870, uint32_t(2)); })}; invoke(t57868, NM(45), SITE(36211), t57869, uint32_t(2)); }); });
(void)({ const Value t57871 = g_31534; set(c2_31508, NM(27), t57871, SITE(36212)); t57871; });
(void)({ const Value t57872 = c2_31508; invoke(t57872, NM(180), SITE(36213), nullptr, uint32_t(0)); });
(void)({ const Value t57873 = c2_31508; ({ const Value t57874[] = {Value((-1.0)), Value(0.0)}; invoke(t57873, NM(187), SITE(36214), t57874, uint32_t(2)); }); });
(void)({ const Value t57875 = c2_31508; ({ const Value t57876[] = {Value(((-W9_31535) * 0.8)), Value((l_31536 * 0.3)), Value((-W9_31535)), Value(l_31536)}; invoke(t57875, NM(243), SITE(36215), t57876, uint32_t(4)); }); });
(void)({ const Value t57877 = c2_31508; ({ const Value t57878[] = {Value(W9_31535), Value(l_31536)}; invoke(t57877, NM(186), SITE(36216), t57878, uint32_t(2)); }); });
(void)({ const Value t57879 = c2_31508; ({ const Value t57880[] = {Value((W9_31535 * 0.8)), Value((l_31536 * 0.3)), Value(1.0), Value(0.0)}; invoke(t57879, NM(243), SITE(36217), t57880, uint32_t(4)); }); });
(void)({ const Value t57881 = c2_31508; invoke(t57881, NM(182), SITE(36218), nullptr, uint32_t(0)); });
(void)({ const Value t57882 = c2_31508; invoke(t57882, NM(40), SITE(36219), nullptr, uint32_t(0)); });
(void)({ const Value t57883[] = {c2_31508, x_31530, y_31531, Value((12.0 * big4_31506)), listed({Value(226.0), Value(236.0), Value(255.0)}), Value((0.9 * a2_31532))}; call(G.lamp6_3277, undefined, t57883, uint32_t(6)); });
(void)({ const Value t57884[] = {c2_31508, x_31530, y_31531, Value(1.6), listed({Value(255.0), Value(255.0), Value(255.0)}), Value(a2_31532)}; call(G.dot2_3278, undefined, t57884, uint32_t(6)); });
if (less(t_31524, Value(26.0), 0)) {
(void)({ const Value t57885[] = {c2_31508, element(p_31529, 0.0), Value((num(yh_31512) - 2.0)), Value((60.0 * big4_31506)), listed({Value(220.0), Value(224.0), Value(236.0)}), Value((0.3 * (1.0 - (num(t_31524) / 26.0))))}; call(G.lamp6_3277, undefined, t57885, uint32_t(6)); });
}
}
}
}
}
}
{
Value e_31537 = f3557(seed2_31515, TX(1440), time_31514);
if (truthy(e_31537)) {
{
Value v0_31538 = ({ const Value t57886[] = {w_31507, TX(1440), get(e_31537, NM(146), SITE(36220)), Value(view10_31504)}; call(G.start_3276, undefined, t57886, uint32_t(4)); }); Value way4_31539 = ({ Value t57890 = G.WAYS_3266; element(t57890, std::floor(({ Value t57889 = ({ const Value t57887 = e_31537; ({ const Value t57888[] = {Value(3.0)}; invoke(t57887, NM(158), SITE(36221), t57888, uint32_t(1)); }); }); (num(t57889) * num(lengthOf(G.WAYS_3266, SITE(36222)))); }))); }); double d_31540 = (less(({ const Value t57891 = e_31537; ({ const Value t57892[] = {Value(4.0)}; invoke(t57891, NM(158), SITE(36223), t57892, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double el2_31541 = (0.2 + (0.16 * num(({ const Value t57893 = e_31537; ({ const Value t57894[] = {Value(5.0)}; invoke(t57893, NM(158), SITE(36224), t57894, uint32_t(1)); }); })))); Value u_31542 = get(e_31537, NM(578), SITE(36225));
if (equal(way4_31539, TX(293))) {
{
Value p_31546 = ({ double t57896 = ((d_31540 * (wide4_31516 + 0.06)) * ((2.0 * num(u_31542)) - 1.0)); f3574(Value(t57896), ({ double t57895 = (el2_31541 + (0.02 * std::sin((num(u_31542) * 9.0)))); (t57895 + (0.012 * std::sin((num(time_31514) * 0.7)))); }), turn7_31505, v0_31538); }); double a2_31547 = (bright3_31517 * (0.62 + (0.38 * std::sin(({ double t57897 = (num(time_31514) * 0.9); (t57897 + (2.0 * std::sin((num(time_31514) * 0.23)))); })))));
if (truthy(p_31546)) {
{
(void)({ const Value t57898[] = {c2_31508, element(p_31546, 0.0), element(p_31546, 1.0), Value((15.0 * big4_31506)), listed({Value(255.0), Value(206.0), Value(150.0)}), Value((0.75 * a2_31547))}; call(G.lamp6_3277, undefined, t57898, uint32_t(6)); });
(void)({ const Value t57899[] = {c2_31508, element(p_31546, 0.0), element(p_31546, 1.0), Value(1.9), listed({Value(255.0), Value(244.0), Value(220.0)}), Value(a2_31547)}; call(G.dot2_3278, undefined, t57899, uint32_t(6)); });
}
}
}
} else {
if (equal(way4_31539, TX(208))) {
for (Walk t57900(listed({Value(0.0), Value(1.0)})); t57900.next();) { Value k_31548 = t57900.now();
{
double q2_31549 = ({ double t57901 = (num(time_31514) * 0.5); (t57901 + (num(k_31548) * M_PI)); }); Value p_31550 = ({ double t57902 = (((d_31540 * (wide4_31516 + 0.06)) * ((2.0 * num(u_31542)) - 1.0)) + (0.022 * std::cos(q2_31549))); f3574(Value(t57902), ((el2_31541 + (0.012 * std::sin(q2_31549))) + (0.03 * num(u_31542))), turn7_31505, v0_31538); });
if (truthy(p_31550)) {
{
(void)({ const Value t57903[] = {c2_31508, element(p_31550, 0.0), element(p_31550, 1.0), Value((11.0 * big4_31506)), (truthy(k_31548) ? listed({Value(160.0), Value(220.0), Value(255.0)}) : listed({Value(190.0), Value(255.0), Value(220.0)})), Value((0.7 * bright3_31517))}; call(G.lamp6_3277, undefined, t57903, uint32_t(6)); });
(void)({ const Value t57904[] = {c2_31508, element(p_31550, 0.0), element(p_31550, 1.0), Value(1.5), listed({Value(240.0), Value(250.0), Value(255.0)}), Value(bright3_31517)}; call(G.dot2_3278, undefined, t57904, uint32_t(6)); });
}
}
}
}
} else {
if (equal(way4_31539, TX(2301))) {
{
Value m3_31551 = f3574(Value(((d_31540 * (wide4_31516 + 0.2)) * ((2.0 * num(u_31542)) - 1.0))), (el2_31541 + 0.06), turn7_31505, v0_31538); double R5_31552 = (21.0 * big4_31506);
if (truthy(m3_31551)) {
{
double q2_31553 = ((-0.12) * d_31540); Value l_31554 = ({ const Value t57905 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t57906[] = {Value(function(w3575, "", 1, {Value(q2_31553), Value(d_31540), m3_31551, Value(R5_31552)}, 2))}; invoke(t57905, NM(16), SITE(36226), t57906, uint32_t(1)); }); });
(void)({ const Value t57907 = c2_31508; invoke(t57907, NM(180), SITE(36227), nullptr, uint32_t(0)); });
(void)({ const Value t57908 = l_31554; ({ const Value t57909[] = {Value(function(w3576, "", 2, {c2_31508}, 2))}; invoke(t57908, NM(21), SITE(36228), t57909, uint32_t(1)); }); });
(void)({ const Value t57910 = c2_31508; invoke(t57910, NM(185), SITE(36229), nullptr, uint32_t(0)); });
(void)({ const Value t57911 = TX(2302); set(c2_31508, NM(27), t57911, SITE(36230)); t57911; });
(void)({ const Value t57912 = c2_31508; invoke(t57912, NM(182), SITE(36231), nullptr, uint32_t(0)); });
(void)({ const Value t57914 = ({ const Value t57913[] = {listed({Value(120.0), Value(130.0), Value(146.0)}), Value(0.22)}; call(G.css2_2023, undefined, t57913, uint32_t(2)); }); set(c2_31508, NM(179), t57914, SITE(36232)); t57914; });
(void)({ const double t57915 = 0.8; set(c2_31508, NM(183), Value(t57915), SITE(36233)); t57915; });
(void)({ const Value t57916 = c2_31508; invoke(t57916, NM(184), SITE(36234), nullptr, uint32_t(0)); });
for (Walk t57917(l_31554); t57917.next();) { Value p_31559 = t57917.now();
{
(void)({ const Value t57918[] = {c2_31508, element(p_31559, 0.0), element(p_31559, 1.0), Value((8.0 * big4_31506)), listed({Value(255.0), Value(238.0), Value(214.0)}), Value((0.6 * bright3_31517))}; call(G.lamp6_3277, undefined, t57918, uint32_t(6)); });
(void)({ const Value t57919[] = {c2_31508, element(p_31559, 0.0), element(p_31559, 1.0), Value(1.7), listed({Value(255.0), Value(248.0), Value(232.0)}), Value((0.9 * bright3_31517))}; call(G.dot2_3278, undefined, t57919, uint32_t(6)); });
}
}
(void)({ const Value t57920[] = {c2_31508, element(m3_31551, 0.0), element(m3_31551, 1.0), Value((10.0 * big4_31506)), listed({Value(255.0), Value(90.0), Value(76.0)}), Value((0.34 + (0.24 * std::sin((num(time_31514) * 1.1)))))}; call(G.lamp6_3277, undefined, t57920, uint32_t(6)); });
}
}
}
} else {
{
Value t_31560 = get(e_31537, NM(153), SITE(36235)); Value T6_31561 = get(e_31537, NM(1250), SITE(36236)); double off3_31562 = ({ double t57923 = (M_PI - num(v0_31538)); (t57923 - ({ double t57922 = G.TAU50_3258; (t57922 * Jround(({ double t57921 = (M_PI - num(v0_31538)); (t57921 / G.TAU50_3258); }))); })); }); double stay_31563 = ((((((off3_31562 * 0.3) - 0.1) > 0.0) ? (-1.0) : 1.0) * (0.32 + (0.34 * num(({ const Value t57924 = e_31537; ({ const Value t57925[] = {Value(6.0)}; invoke(t57924, NM(158), SITE(36237), t57925, uint32_t(1)); }); }))))) * wide4_31516); double go4_31564 = (num(T6_31561) - 1.1); double k_31565 = (less(t_31560, Value(9.0), 0) ? (1.0 - Jpow((1.0 - (num(t_31560) / 9.0)), 3.0)) : 1.0); double q2_31566 = (less(t_31560, Value(go4_31564), 1) ? Jpow(((num(t_31560) - go4_31564) / 1.1), 2.4) : 0.0); Value p_31567 = ({ Value t57927 = add(({ const Value t57926[] = {Value(((-d_31540) * (wide4_31516 + 0.1))), Value(stay_31563), Value(k_31565)}; call(G.mix3_261, undefined, t57926, uint32_t(3)); }), Value((((d_31540 * q2_31566) * 2.2) * wide4_31516))); f3574(t57927, (((el2_31541 + ((0.012 * std::sin((num(time_31514) * 0.6))) * (1.0 - q2_31566))) + (0.14 * (1.0 - k_31565))) + (0.5 * q2_31566)), turn7_31505, v0_31538); });
if (truthy(p_31567)) {
{
double r_31568 = (11.0 * big4_31506); const Value t57928 = listOf(p_31567); Value x_31569 = element(t57928, 0.0); Value y_31570 = element(t57928, 1.0);
if ((q2_31566 > 0.0)) {
{
(void)({ const Value t57930 = ({ const Value t57929[] = {listed({Value(190.0), Value(236.0), Value(255.0)}), Value(0.5)}; call(G.css2_2023, undefined, t57929, uint32_t(2)); }); set(c2_31508, NM(179), t57930, SITE(36238)); t57930; });
(void)({ const double t57931 = 2.0; set(c2_31508, NM(183), Value(t57931), SITE(36239)); t57931; });
(void)({ const Value t57932 = c2_31508; invoke(t57932, NM(180), SITE(36240), nullptr, uint32_t(0)); });
(void)({ const Value t57933 = c2_31508; ({ const Value t57934[] = {x_31569, y_31570}; invoke(t57933, NM(187), SITE(36241), t57934, uint32_t(2)); }); });
(void)({ const Value t57935 = c2_31508; ({ const Value t57936[] = {Value((num(x_31569) - (((d_31540 * 90.0) * big4_31506) * Jmin(1.0, (q2_31566 * 6.0))))), add(y_31570, Value(((22.0 * big4_31506) * Jmin(1.0, (q2_31566 * 6.0)))))}; invoke(t57935, NM(186), SITE(36242), t57936, uint32_t(2)); }); });
(void)({ const Value t57937 = c2_31508; invoke(t57937, NM(184), SITE(36243), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t57938[] = {c2_31508, x_31569, add(y_31570, Value(2.0)), Value((r_31568 * 2.4)), listed({Value(170.0), Value(226.0), Value(255.0)}), Value((0.34 + (0.14 * std::sin((num(time_31514) * 1.7)))))}; call(G.lamp6_3277, undefined, t57938, uint32_t(6)); });
(void)({ const Value t57939 = c2_31508; invoke(t57939, NM(35), SITE(36244), nullptr, uint32_t(0)); });
(void)({ const Value t57940 = c2_31508; ({ const Value t57941[] = {x_31569, y_31570}; invoke(t57940, NM(201), SITE(36245), t57941, uint32_t(2)); }); });
(void)({ const Value t57942 = c2_31508; ({ const Value t57943[] = {Value(((-0.06) * d_31540))}; invoke(t57942, NM(629), SITE(36246), t57943, uint32_t(1)); }); });
(void)({ const Value t57944 = c2_31508; invoke(t57944, NM(180), SITE(36247), nullptr, uint32_t(0)); });
(void)({ const Value t57945 = c2_31508; ({ const Value t57946[] = {Value((-r_31568)), Value(0.0)}; invoke(t57945, NM(187), SITE(36248), t57946, uint32_t(2)); }); });
(void)({ const Value t57947 = c2_31508; ({ const Value t57948[] = {Value(((-r_31568) * 0.4)), Value(((-r_31568) * 0.34)), Value(0.0), Value(((-r_31568) * 0.36))}; invoke(t57947, NM(243), SITE(36249), t57948, uint32_t(4)); }); });
(void)({ const Value t57949 = c2_31508; ({ const Value t57950[] = {Value((r_31568 * 0.4)), Value(((-r_31568) * 0.34)), Value(r_31568), Value(0.0)}; invoke(t57949, NM(243), SITE(36250), t57950, uint32_t(4)); }); });
(void)({ const Value t57951 = c2_31508; ({ const Value t57952[] = {Value((r_31568 * 0.4)), Value((r_31568 * 0.2)), Value(0.0), Value((r_31568 * 0.21))}; invoke(t57951, NM(243), SITE(36251), t57952, uint32_t(4)); }); });
(void)({ const Value t57953 = c2_31508; ({ const Value t57954[] = {Value(((-r_31568) * 0.4)), Value((r_31568 * 0.2)), Value((-r_31568)), Value(0.0)}; invoke(t57953, NM(243), SITE(36252), t57954, uint32_t(4)); }); });
(void)({ const Value t57957 = ({ const Value t57955[] = {({ const Value t57956[] = {listed({Value(64.0), Value(72.0), Value(84.0)}), listed({Value(186.0), Value(194.0), Value(200.0)}), Value((0.75 * num(get(L5_31509, NM(293), SITE(36253)))))}; call(G.mixc2_2024, undefined, t57956, uint32_t(3)); })}; call(G.css2_2023, undefined, t57955, uint32_t(1)); }); set(c2_31508, NM(27), t57957, SITE(36254)); t57957; });
(void)({ const Value t57958 = c2_31508; invoke(t57958, NM(182), SITE(36255), nullptr, uint32_t(0)); });
(void)({ const Value t57960 = ({ const Value t57959[] = {listed({Value(206.0), Value(220.0), Value(230.0)}), Value(0.8)}; call(G.css2_2023, undefined, t57959, uint32_t(2)); }); set(c2_31508, NM(179), t57960, SITE(36256)); t57960; });
(void)({ const double t57961 = 0.8; set(c2_31508, NM(183), Value(t57961), SITE(36257)); t57961; });
(void)({ const Value t57962 = c2_31508; invoke(t57962, NM(184), SITE(36258), nullptr, uint32_t(0)); });
{ double i_31571 = 0.0;
for (; (i_31571 < 5.0); (i_31571 = (i_31571 + 1.0))) {
{
double a2_31572 = (0.35 + (0.65 * Jmax(0.0, std::sin(({ double t57964 = (num(time_31514) * 2.2); (t57964 - (i_31571 * 1.1)); })))));
(void)({ const Value t57966 = ({ const Value t57965[] = {listed({Value(210.0), Value(246.0), Value(255.0)}), Value(a2_31572)}; call(G.css2_2023, undefined, t57965, uint32_t(2)); }); set(c2_31508, NM(27), t57966, SITE(36259)); t57966; });
(void)({ const Value t57967 = c2_31508; ({ const Value t57968[] = {Value(((((i_31571 - 2.0) * r_31568) * 0.34) - 0.7)), Value((r_31568 * 0.06)), Value(1.4), Value(1.4)}; invoke(t57967, NM(46), SITE(36260), t57968, uint32_t(4)); }); });
}
} }
(void)({ const Value t57969 = c2_31508; invoke(t57969, NM(40), SITE(36261), nullptr, uint32_t(0)); });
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
// folk 100128
Value f3606(Value q2_31846, double i_31847) { 
(void)({ const Value t58653 = q2_31846; Value t58652 = get(t58653, NM(157), SITE(36611)); if (!truthy(t58652)) { t58652 = Value(array()); set(t58653, NM(157), t58652, SITE(36612)); } t58652; });
return ({ const Value t58655 = get(q2_31846, NM(157), SITE(36613)); const Value t58656 = Value(i_31847); Value t58654 = element(t58655, t58656); if (!truthy(t58654)) { t58654 = ({ const Value t58657 = Value(function(w3607, "", 0, {q2_31846, Value(i_31847)}, 2)); call(t58657, undefined, nullptr, uint32_t(0)); }); put(t58655, t58656, t58654); } t58654; });
}
// function 101174
Value w3635(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_32032 = c.fn->held_()[0];  Value v_32044 = c[0]; 
return ({ const Value t59126 = K2_32032; ({ const Value t59127[] = {({ const Value t59128 = K2_32032; ({ const Value t59129[] = {({ const Value t59130[] = {v_32044}; call(G.hx6_3377, undefined, t59130, uint32_t(1)); }), listed({Value(30.0), Value(24.0), Value(20.0)}), Value(0.25)}; invoke(t59128, NM(264), SITE(36895), t59129, uint32_t(3)); }); })}; invoke(t59126, NM(263), SITE(36896), t59127, uint32_t(1)); }); });
}
// function 101824
Value w3672(const Call& c) { (void)c;   const Value c2_32326 = c.fn->held_()[0];  Value p_32343 = c[0]; Value e_32344 = c[1]; 
return ({ const Value t59690 = c2_32326; const Value t59691 = element(t59690, (truthy(e_32344) ? TX(116) : TX(117))); ({ const Value t59692[] = {element(p_32343, 0.0), element(p_32343, 1.0)}; call(t59691, t59690, t59692, uint32_t(2)); }); });
}
// function 102017
Value w3677(const Call& c) { (void)c;   const double X_32366 = num(c.fn->held_()[0]); const double G21_32360 = num(c.fn->held_()[1]);  Value q2_32371 = c[0]; 
return Value(((equal(get(q2_32371, NM(57), SITE(37308)), TX(204)) && less(get(q2_32371, NM(139), SITE(37309)), Value(90.0), 0)) && (std::fabs(((X_32366 + (G21_32360 / 2.0)) - num(get(q2_32371, NM(78), SITE(37310))))) < 26.0)));
}
// function 104010
Value w3795(const Call& c) { (void)c;     Value v_33274 = c[0]; 
return Value((num(v_33274) * 0.82));
}
// function 104451
Value w3849(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_33626 = c.fn->held_()[0];  Value X_33635 = c[0]; 
return ({ const Value t62692[] = {K2_33626, X_33635}; call(G.deckAt_3526, undefined, t62692, uint32_t(2)); });
}
// machiya 104649
Value f3866(Value K2_33726, Value P15_33727, double a2_33728, double w_33729, double s2_33730, Value X_33731, Value o_33732) { Globals& G = *now_; if (missing(o_33732)) o_33732 = Value(object()); 
Value f3_33733 = ({ const Value t62921[] = {K2_33726}; call(G.near6_2704, undefined, t62921, uint32_t(1)); }); Value wood5_33735 = ({ const Value t62922[] = {({ Value t62923 = G.WOOD4_3532; element(t62923, double(i32((num(f3867(1.0, s2_33730)) * 3.0)) | i32(0.0))); })}; call(f3_33733, undefined, t62922, uint32_t(1)); }); Value tile2_33736 = ({ const Value t62924[] = {({ Value t62925 = G.TILE5_3531; element(t62925, double(i32((num(f3867(2.0, s2_33730)) * 3.0)) | i32(0.0))); })}; call(f3_33733, undefined, t62924, uint32_t(1)); }); double y12_33737 = 2.85; double y2_33738 = (5.1 + (0.5 * num(f3867(3.0, s2_33730)))); Value t_33739 = ({ const Value t62926[] = {K2_33726}; call(G.hourOf_3425, undefined, t62926, uint32_t(1)); }); bool open11_33740 = (less(t_33739, Value(8.0), 1) && less(t_33739, Value(21.5), 0)); Value wall6_33741 = ({ const Value t62927[] = {({ Value t62928 = listed({listed({Value(206.0), Value(188.0), Value(156.0)}), listed({Value(222.0), Value(212.0), Value(190.0)}), listed({Value(188.0), Value(164.0), Value(128.0)}), listed({Value(150.0), Value(112.0), Value(84.0)})}); element(t62928, double(i32((num(f3867(4.0, s2_33730)) * 4.0)) | i32(0.0))); })}; call(f3_33733, undefined, t62927, uint32_t(1)); });
(void)({ const Value t62929 = P15_33727; ({ const Value t62930[] = {Value((a2_33728 + 0.06)), Value(0.0), Value((w_33729 - 0.12)), Value(y2_33738), wall6_33741}; invoke(t62929, NM(113), SITE(39003), t62930, uint32_t(5)); }); });
(void)({ const Value t62931 = P15_33727; ({ const Value t62932[] = {Value((a2_33728 + 0.06)), Value(0.0), Value((w_33729 - 0.12)), Value(y12_33737), wood5_33735}; invoke(t62931, NM(113), SITE(39004), t62932, uint32_t(5)); }); });
double d_33742 = (a2_33728 + (w_33729 * (less(f3867(5.0, s2_33730), Value(0.5), 0) ? 0.1 : 0.66))); double l0_33743 = (less(f3867(5.0, s2_33730), Value(0.5), 0) ? (a2_33728 + (w_33729 * 0.38)) : (a2_33728 + 0.3));
(void)({ const Value t62933[] = {K2_33726, P15_33727, Value(l0_33743), Value(0.55), Value((w_33729 * 0.52)), Value(1.75), wood5_33735, Value(s2_33730)}; call(G.lattice2_3536, undefined, t62933, uint32_t(8)); });
(void)({ const Value t62934 = P15_33727; ({ const Value t62935[] = {Value(d_33742), Value(0.0), Value((w_33729 * 0.24)), Value(2.1), ({ const Value t62936 = K2_33726; ({ const Value t62937[] = {({ const Value t62938 = K2_33726; ({ const Value t62939[] = {({ const Value t62940 = get(K2_33726, NM(192), SITE(39005)); ({ const Value t62941[] = {listed({Value(84.0), Value(66.0), Value(52.0)})}; invoke(t62940, NM(297), SITE(39006), t62941, uint32_t(1)); }); }), G.WARM24_3417, Value(((open11_33740 ? 0.8 : 0.1) * num(({ const Value t62942[] = {K2_33726}; call(G.eve3_3436, undefined, t62942, uint32_t(1)); }))))}; invoke(t62938, NM(264), SITE(39007), t62939, uint32_t(3)); }); })}; invoke(t62936, NM(263), SITE(39008), t62937, uint32_t(1)); }); })}; invoke(t62934, NM(113), SITE(39009), t62935, uint32_t(5)); }); });
if ((open11_33740 && less(f3867(6.0, s2_33730), Value(0.8), 0))) {
(void)({ const Value t62943[] = {K2_33726, P15_33727, Value((d_33742 - 0.1)), Value(2.25), Value(((w_33729 * 0.24) + 0.2)), Value(0.9), ({ Value t62944 = listed({listed({Value(60.0), Value(50.0), Value(96.0)}), listed({Value(150.0), Value(48.0), Value(44.0)}), listed({Value(64.0), Value(90.0), Value(70.0)}), listed({Value(236.0), Value(232.0), Value(220.0)})}); element(t62944, double(i32((num(f3867(7.0, s2_33730)) * 4.0)) | i32(0.0))); }), (less(f3867(8.0, s2_33730), Value(0.6), 0) ? ({ const Value t62945[] = {listed({TX(2402), TX(2403), TX(2404), TX(2405), TX(2406)}), Value((num(f3867(8.0, s2_33730)) / 0.6))}; call(G.pickOf3_3491, undefined, t62945, uint32_t(2)); }) : null)}; call(G.noren_3450, undefined, t62943, uint32_t(8)); });
}
(void)({ const Value t62946 = P15_33727; ({ const Value t62947[] = {listed({listed({Value((a2_33728 - 0.25)), Value((y12_33737 - 0.05))}), listed({Value((a2_33728 + 0.1)), Value((y12_33737 + 0.7))}), listed({Value(((a2_33728 + w_33729) - 0.1)), Value((y12_33737 + 0.7))}), listed({Value(((a2_33728 + w_33729) + 0.25)), Value((y12_33737 - 0.05))})}), tile2_33736}; invoke(t62946, NM(275), SITE(39010), t62947, uint32_t(2)); }); });
if (less(get(P15_33727, NM(265), SITE(39011)), Value(4.0), 1)) {
{
Value l_33746 = Value(array());
{ double e_33747 = 0.3;
for (; (e_33747 < w_33729); (void)(e_33747 = (e_33747 + 0.42))) {
(void)({ const Value t62949 = l_33746; ({ const Value t62950[] = {listed({listed({Value((a2_33728 + e_33747)), Value(y12_33737)}), listed({Value((a2_33728 + e_33747)), Value((y12_33737 + 0.66))})})}; invoke(t62949, NM(2), SITE(39012), t62950, uint32_t(1)); }); });
} }
(void)({ const Value t62951 = P15_33727; ({ const Value t62952[] = {l_33746, ({ const Value t62953[] = {K2_33726, Value(0.14)}; call(G.shade8_3444, undefined, t62953, uint32_t(2)); }), Value(0.7)}; invoke(t62951, NM(276), SITE(39013), t62952, uint32_t(3)); }); });
}
}
Value u_33744 = f3867(9.0, s2_33730);
if (less(u_33744, Value(0.5), 0)) {
(void)({ const Value t62954[] = {K2_33726, P15_33727, Value((a2_33728 + (w_33729 * 0.16))), Value((y12_33737 + 1.05)), Value((w_33729 * 0.68)), Value(0.7), ({ const Value t62955[] = {G.PLASTER4_3533}; call(f3_33733, undefined, t62955, uint32_t(1)); }), Value((s2_33730 + 9.0)), Value(0.3)}; call(G.lattice2_3536, undefined, t62954, uint32_t(9)); });
} else {
{
(void)({ const Value t62956[] = {K2_33726, P15_33727, Value((a2_33728 + (w_33729 * 0.14))), Value((y12_33737 + 0.95)), Value((w_33729 * 0.72)), Value(1.05), Value(6.0), Value((s2_33730 + 9.0)), wood5_33735}; call(G.shoji_3535, undefined, t62956, uint32_t(9)); });
(void)({ const Value t62957 = P15_33727; ({ const Value t62958[] = {({ Arr* t62959 = array(2); t62959->push(listed({listed({Value((a2_33728 + (w_33729 * 0.1))), Value((y12_33737 + 1.15))}), listed({Value((a2_33728 + (w_33729 * 0.9))), Value((y12_33737 + 1.15))})})); spread(t62959, ({ const Value t62960 = global(NM(175), SITE(39014)); ({ const Value t62961[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w3868, "", 2, {Value(a2_33728), Value(w_33729), Value(y12_33737)}, 2))}; invoke(t62960, NM(131), SITE(39015), t62961, uint32_t(2)); }); })); Value{t62959}; }), wood5_33735, Value(1.0)}; invoke(t62957, NM(276), SITE(39016), t62958, uint32_t(3)); }); });
}
}
(void)({ const Value t62962[] = {K2_33726, P15_33727, Value((a2_33728 + (w_33729 / 2.0))), Value((w_33729 - 0.1)), Value(y2_33738), Value(1.9), tile2_33736, made(SHAPE(620), {TX(190), Value(0.3), Value(0.24), Value(0.42)})}; call(G.roof2_3445, undefined, t62962, uint32_t(8)); });
if (less(f3867(10.0, s2_33730), Value(0.55), 0)) {
(void)({ const Value t62963 = P15_33727; ({ const Value t62964[] = {listed({listed({Value((a2_33728 + 0.3)), Value(0.0)}), listed({Value((a2_33728 + 0.36)), Value(0.9), Value((a2_33728 + 0.75)), Value(1.05)}), listed({Value((l0_33743 + (w_33729 * 0.5))), Value(1.05)}), listed({Value(((l0_33743 + (w_33729 * 0.5)) + 0.02)), Value(0.0)})}), ({ const Value t62965[] = {listed({Value(190.0), Value(160.0), Value(104.0)})}; call(f3_33733, undefined, t62965, uint32_t(1)); })}; invoke(t62963, NM(522), SITE(39017), t62964, uint32_t(2)); }); });
}
if ((less(f3867(10.0, s2_33730), Value(0.55), 0) && less(get(P15_33727, NM(265), SITE(39018)), Value(5.0), 1))) {
(void)({ const Value t62966 = P15_33727; ({ const Value t62967[] = {({ const Value t62968 = global(NM(175), SITE(39019)); ({ const Value t62969[] = {made(SHAPE(12), {Value(13.0)}), Value(function(w3869, "", 2, {Value(a2_33728), Value(w_33729)}, 2))}; invoke(t62968, NM(131), SITE(39020), t62969, uint32_t(2)); }); }), ({ const Value t62970[] = {K2_33726, Value(0.2)}; call(G.shade8_3444, undefined, t62970, uint32_t(2)); }), Value(0.8)}; invoke(t62966, NM(276), SITE(39021), t62967, uint32_t(3)); }); });
}
if (less(f3867(11.0, s2_33730), Value(0.6), 0)) {
(void)({ const Value t62971[] = {K2_33726, P15_33727, Value(((d_33742 + (w_33729 * 0.12)) + (less(f3867(5.0, s2_33730), Value(0.5), 0) ? (w_33729 * 0.2) : ((-w_33729) * 0.2)))), Value(1.95), Value(0.42), Value(0.66), ({ const Value t62972[] = {listed({TX(2402), TX(2373), TX(2407), TX(2)}), f3867(12.0, s2_33730)}; call(G.pickOf3_3491, undefined, t62972, uint32_t(2)); }), (less(f3867(12.0, s2_33730), Value(0.5), 0) ? ({ 0.0; undefined; }) : listed({Value(240.0), Value(232.0), Value(212.0)})), (less(f3867(12.0, s2_33730), Value(0.5), 0) ? ({ 0.0; undefined; }) : listed({Value(40.0), Value(34.0), Value(32.0)}))}; call(G.chochin_3449, undefined, t62971, uint32_t(9)); });
}
if ((open11_33740 && less(f3867(13.0, s2_33730), Value(0.55), 0))) {
(void)({ const Value t62973[] = {K2_33726, P15_33727, Value((a2_33728 + (w_33729 * (less(f3867(5.0, s2_33730), Value(0.5), 0) ? 0.72 : 0.06)))), Value((y12_33737 + 0.82)), Value((w_33729 * 0.22)), Value(1.1), ({ const Value t62974[] = {get(G.WORD_3433, NM(87), SITE(39022)), Value(s2_33730)}; call(G.turnOf_3488, undefined, t62974, uint32_t(2)); }), listed({Value(92.0), Value(68.0), Value(50.0)}), made(SHAPE(601), {Value(0.4), listed({Value(240.0), Value(228.0), Value(196.0)})})}; call(G.plate4_3442, undefined, t62973, uint32_t(9)); });
}
if ((!equal(get(o_33732, NM(287), SITE(39023)), Value(false)) && less(({ const Value t62975[] = {K2_33726}; call(G.eve3_3436, undefined, t62975, uint32_t(1)); }), Value(0.04), 1))) {
(void)({ const Value t62976[] = {K2_33726, ({ const Value t62977 = P15_33727; ({ const Value t62978[] = {Value((d_33742 + (w_33729 * 0.12)))}; invoke(t62977, NM(114), SITE(39024), t62978, uint32_t(1)); }); }), ({ const Value t62979 = P15_33727; ({ const Value t62980[] = {Value(1.2)}; invoke(t62979, NM(271), SITE(39025), t62980, uint32_t(1)); }); }), Value((3.0 * num(get(P15_33727, NM(265), SITE(39026))))), G.WARM24_3417, Value(((0.4 * num(({ const Value t62981[] = {K2_33726}; call(G.eve3_3436, undefined, t62981, uint32_t(1)); }))) * (open11_33740 ? 1.0 : 0.2)))}; call(G.glow3_2708, undefined, t62976, uint32_t(6)); });
}
return undefined;
}
// stationfront 105041
Value f3893(Value K2_33936, Value i_33937, Value T6_33938) { Globals& G = *now_; 
Value P15_33939 = ({ const Value t63603[] = {K2_33936, T6_33938}; call(G.at9_3543, undefined, t63603, uint32_t(2)); }); Value f3_33940 = ({ const Value t63604[] = {K2_33936}; call(G.near6_2704, undefined, t63604, uint32_t(1)); }); const Value t63605 = K2_33936; needObject(t63605); Value L5_33941 = get(t63605, NM(192), SITE(39272)); Value s2_33942 = get(i_33937, NM(137), SITE(39273)); Value wall6_33943 = ({ const Value t63606[] = {listed({Value(164.0), Value(84.0), Value(66.0)})}; call(f3_33940, undefined, t63606, uint32_t(1)); }); Value band7_33944 = ({ const Value t63607[] = {listed({Value(226.0), Value(220.0), Value(206.0)})}; call(f3_33940, undefined, t63607, uint32_t(1)); }); Value slate_33945 = ({ const Value t63608[] = {listed({Value(84.0), Value(92.0), Value(100.0)})}; call(f3_33940, undefined, t63608, uint32_t(1)); });
(void)({ const Value t63609 = P15_33939; ({ const Value t63610[] = {Value((-26.0)), Value(0.0), Value(52.0), Value(12.0), wall6_33943}; invoke(t63609, NM(113), SITE(39274), t63610, uint32_t(5)); }); });
for (Walk t63611(listed({Value(0.6), Value(4.0), Value(7.6), Value(11.4)})); t63611.next();) { Value y_33947 = t63611.now();
(void)({ const Value t63612 = P15_33939; ({ const Value t63613[] = {Value((-26.0)), y_33947, Value(52.0), Value(0.4), band7_33944, Value(false)}; invoke(t63612, NM(113), SITE(39275), t63613, uint32_t(6)); }); });
}
(void)({ const Value t63614[] = {K2_33936, P15_33939, Value((-25.0)), Value(4.6), Value(50.0), Value(7.0), Value(18.0), Value(2.0), s2_33942, made(SHAPE(606), {Value(0.4), Value(0.7)})}; call(G.panes4_3443, undefined, t63614, uint32_t(10)); });
(void)({ const Value t63615 = P15_33939; ({ const Value t63616[] = {listed({listed({Value((-26.4)), Value(12.0)}), listed({Value((-24.6)), Value(15.0)}), listed({Value(24.6), Value(15.0)}), listed({Value(26.4), Value(12.0)})}), slate_33945}; invoke(t63615, NM(275), SITE(39276), t63616, uint32_t(2)); }); });
for (Walk t63617(listed({Value((-19.0)), Value(19.0)})); t63617.next();) { Value x_33948 = t63617.now();
{
(void)({ const Value t63618 = P15_33939; ({ const Value t63619[] = {Value((num(x_33948) - 5.4)), Value(0.0), Value(10.8), Value(15.0), wall6_33943}; invoke(t63618, NM(113), SITE(39277), t63619, uint32_t(5)); }); });
for (Walk t63620(listed({Value(4.0), Value(7.6), Value(11.4), Value(14.6)})); t63620.next();) { Value y_33949 = t63620.now();
(void)({ const Value t63621 = P15_33939; ({ const Value t63622[] = {Value((num(x_33948) - 5.6)), y_33949, Value(11.2), Value(0.4), band7_33944, Value(false)}; invoke(t63621, NM(113), SITE(39278), t63622, uint32_t(6)); }); });
}
(void)({ const Value t63623[] = {K2_33936, P15_33939, Value((num(x_33948) - 4.6)), Value(4.6), Value(9.2), Value(10.0), Value(3.0), Value(3.0), add(s2_33942, x_33948), made(SHAPE(606), {Value(0.5), Value(0.66)})}; call(G.panes4_3443, undefined, t63623, uint32_t(10)); });
(void)({ const Value t63624 = P15_33939; ({ const Value t63625[] = {listed({listed({Value((num(x_33948) - 5.8)), Value(15.0)}), listed({Value((num(x_33948) - 5.4)), Value(19.0), Value((num(x_33948) - 1.6)), Value(20.6)}), listed({add(x_33948, Value(1.6)), Value(20.6)}), listed({add(x_33948, Value(5.4)), Value(19.0), add(x_33948, Value(5.8)), Value(15.0)})}), slate_33945}; invoke(t63624, NM(522), SITE(39279), t63625, uint32_t(2)); }); });
(void)({ const Value t63626 = P15_33939; ({ const Value t63627[] = {Value((num(x_33948) - 1.2)), Value(20.6), Value(2.4), Value(1.5), band7_33944}; invoke(t63626, NM(113), SITE(39280), t63627, uint32_t(5)); }); });
(void)({ const Value t63628 = P15_33939; ({ const Value t63629[] = {listed({listed({Value((num(x_33948) - 1.6)), Value(22.0)}), listed({x_33948, Value(24.4)}), listed({add(x_33948, Value(1.6)), Value(22.0)})}), slate_33945}; invoke(t63628, NM(275), SITE(39281), t63629, uint32_t(2)); }); });
}
}
(void)({ const Value t63630 = P15_33939; ({ const Value t63631[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(13.0), wall6_33943}; invoke(t63630, NM(113), SITE(39282), t63631, uint32_t(5)); }); });
(void)({ const Value t63632 = P15_33939; ({ const Value t63633[] = {listed({listed({Value((-6.6)), Value(13.0)}), listed({Value(0.0), Value(16.4)}), listed({Value(6.6), Value(13.0)})}), slate_33945}; invoke(t63632, NM(275), SITE(39283), t63633, uint32_t(2)); }); });
(void)({ const Value t63634 = P15_33939; ({ const Value t63635[] = {Value(0.0), Value(11.0), Value(1.2), ({ const Value t63636 = K2_33936; ({ const Value t63637[] = {({ const Value t63638 = K2_33936; ({ const Value t63639[] = {({ const Value t63640 = L5_33941; ({ const Value t63641[] = {listed({Value(240.0), Value(238.0), Value(226.0)})}; invoke(t63640, NM(297), SITE(39284), t63641, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(220.0)}), ({ const Value t63642[] = {K2_33936}; call(G.eve3_3436, undefined, t63642, uint32_t(1)); })}; invoke(t63638, NM(264), SITE(39285), t63639, uint32_t(3)); }); })}; invoke(t63636, NM(263), SITE(39286), t63637, uint32_t(1)); }); })}; invoke(t63634, NM(262), SITE(39287), t63635, uint32_t(4)); }); });
Value h4_33946 = ({ const Value t63643[] = {K2_33936}; call(G.hourOf_3425, undefined, t63643, uint32_t(1)); });
(void)({ const Value t63644 = P15_33939; ({ const Value t63645[] = {listed({listed({listed({Value(0.0), Value(11.0)}), listed({Value((std::sin(({ double t63646 = (num(h4_33946) / 12.0); (t63646 * G.TAU54_3415); })) * 0.6)), Value((11.0 + (std::cos(({ double t63647 = (num(h4_33946) / 12.0); (t63647 * G.TAU54_3415); })) * 0.6)))})}), listed({listed({Value(0.0), Value(11.0)}), listed({Value((std::sin(({ double t63648 = Jmod(num(h4_33946), 1.0); (t63648 * G.TAU54_3415); })) * 0.95)), Value((11.0 + (std::cos(({ double t63649 = Jmod(num(h4_33946), 1.0); (t63649 * G.TAU54_3415); })) * 0.95)))})})}), ({ const Value t63650[] = {listed({Value(30.0), Value(32.0), Value(36.0)})}; call(f3_33940, undefined, t63650, uint32_t(1)); }), Value(1.4)}; invoke(t63644, NM(276), SITE(39288), t63645, uint32_t(3)); }); });
(void)({ const Value t63651 = P15_33939; ({ const Value t63652[] = {Value((-8.0)), Value(3.4), Value(16.0), Value(0.5), ({ const Value t63653[] = {listed({Value(90.0), Value(100.0), Value(106.0)})}; call(f3_33940, undefined, t63653, uint32_t(1)); })}; invoke(t63651, NM(113), SITE(39289), t63652, uint32_t(5)); }); });
(void)({ const Value t63654 = P15_33939; ({ const Value t63655[] = {Value((-5.0)), Value(0.1), Value(10.0), Value(3.2), ({ const Value t63656 = K2_33936; ({ const Value t63657[] = {({ const Value t63658 = K2_33936; ({ const Value t63659[] = {({ const Value t63660 = L5_33941; ({ const Value t63661[] = {listed({Value(110.0), Value(100.0), Value(90.0)})}; invoke(t63660, NM(297), SITE(39290), t63661, uint32_t(1)); }); }), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.3 + (0.6 * num(({ const Value t63662[] = {K2_33936}; call(G.eve3_3436, undefined, t63662, uint32_t(1)); })))))}; invoke(t63658, NM(264), SITE(39291), t63659, uint32_t(3)); }); })}; invoke(t63656, NM(263), SITE(39292), t63657, uint32_t(1)); }); })}; invoke(t63654, NM(113), SITE(39293), t63655, uint32_t(5)); }); });
(void)({ const Value t63663[] = {K2_33936, P15_33939, Value((-3.4)), Value(4.1), Value(6.8), Value(1.2), ({ Value t63665 = listed({TX(2438), TX(2439), TX(2440)}); element(t63665, ({ const Value t63664[] = {s2_33942, Value(3.0)}; call(G.mod2_3490, undefined, t63664, uint32_t(2)); })); }), listed({Value(40.0), Value(60.0), Value(110.0)}), made(SHAPE(600), {Value(0.9)})}; call(G.plate4_3442, undefined, t63663, uint32_t(9)); });
if (less(({ const Value t63666[] = {K2_33936}; call(G.eve3_3436, undefined, t63666, uint32_t(1)); }), Value(0.03), 1)) {
for (Walk t63667(listed({Value((-22.0)), Value((-12.0)), Value(12.0), Value(22.0)})); t63667.next();) { Value x_33950 = t63667.now();
(void)({ const Value t63668[] = {K2_33936, P15_33939, Value((num(x_33950) - 3.0)), Value(0.0), Value(6.0), Value(12.0), listed({Value(255.0), Value(196.0), Value(120.0)}), Value(0.32)}; call(G.halo4_3441, undefined, t63668, uint32_t(8)); });
}
}
{ double e_33951 = 0.0;
for (; (e_33951 < 3.0); (e_33951 = (e_33951 + 1.0))) {
(void)({ const Value t63670[] = {K2_33936, Value(({ double t63671 = (num(get(i_33937, NM(78), SITE(39294))) - 14.0); (t63671 - (e_33951 * 5.4)); })), Value((num(get(i_33937, NM(139), SITE(39295))) - 3.4)), TX(2441), Value(1.0), add(s2_33942, Value(e_33951))}; call(G.park3_3546, undefined, t63670, uint32_t(6)); });
} }
if ((less(h4_33946, Value(5.0), 1) || less(h4_33946, Value(1.0), 0))) {
{ double e_33952 = 0.0;
for (; (e_33952 < 5.0); (e_33952 = (e_33952 + 1.0))) {
(void)({ const Value t63673[] = {K2_33936, add(get(i_33937, NM(78), SITE(39296)), Value(6.0)), Value((num(get(i_33937, NM(139), SITE(39297))) - 0.8)), Value(({ double t63674 = (num(s2_33942) * 7.0); (t63674 + e_33952); })), Value(40.0), Value((1.1 + (0.08 * e_33952))), made(SHAPE(169), {(truthy(double(i32(e_33952) & i32(1.0))) ? TX(81) : ({ 0.0; undefined; }))})}; call(G.goes_3547, undefined, t63673, uint32_t(7)); });
} }
}
return undefined;
}
Value w3893(const Call& c) { (void)c;  return Value(f3893(c[0], c[1], c[2])); }
// base11 109837
Value f4003(Value a2_34886, double b_34887, Value c2_34888, double d2_34889, double k2_34890, Value wall7_34875, Value under14_34881, Value out10_34807, Value L5_34806, Box* y02_34845, Value sc_34805, Value q2_34832, Value v_34843, Value side8_34821, double X_34826) { Globals& G = *now_; 
Value C7_34891 = f3996(({ const Value t65737[] = {wall7_34875, under14_34881, Value(0.55)}; call(G.mixc5_3692, undefined, t65737, uint32_t(3)); }), k2_34890); Value p2_34892 = f4001(a2_34886, b_34887, y02_34845, sc_34805, out10_34807, q2_34832, v_34843, side8_34821, X_34826); Value q3_34893 = f4001(c2_34888, d2_34889, y02_34845, sc_34805, out10_34807, q2_34832, v_34843, side8_34821, X_34826);
double low9_34894 = 0.0;
{ double e_34895 = 1.0;
for (; (e_34895 < 8.0); (e_34895 = (e_34895 + 1.0))) {
{
double u2_34896 = (e_34895 / 8.0);
(void)(low9_34894 = ({ double t65745 = low9_34894; Jmin(t65745, ({ double t65744 = (({ Value t65742 = ({ Value t65741 = ({ const Value t65739[] = {a2_34886, c2_34888, Value(u2_34896)}; call(G.mix3_261, undefined, t65739, uint32_t(3)); }); f3999(t65741, ({ const Value t65740[] = {Value(b_34887), Value(d2_34889), Value(u2_34896)}; call(G.mix3_261, undefined, t65740, uint32_t(3)); }), sc_34805, out10_34807, q2_34832, v_34843, side8_34821, X_34826); }); (num(t65742) - num(get(out10_34807, NM(8), SITE(40337)))); }) - 0.15); (t65744 - num(({ const Value t65743[] = {element(p2_34892, 1.0), element(q3_34893, 1.0), Value(u2_34896)}; call(G.mix3_261, undefined, t65743, uint32_t(3)); }))); })); }));
}
} }
(void)({ const Value t65746 = p2_34892; const Value t65747 = Value(1.0); const Value t65748 = element(t65746, t65747); const Value t65749 = add(t65748, Value(low9_34894)); put(t65746, t65747, t65749); t65749; });
(void)({ const Value t65750 = q3_34893; const Value t65751 = Value(1.0); const Value t65752 = element(t65750, t65751); const Value t65753 = add(t65752, Value(low9_34894)); put(t65750, t65751, t65753); t65753; });
(void)({ const Value t65754 = L5_34806; ({ const Value t65755[] = {p2_34892, q3_34893, f4000(c2_34888, d2_34889, Value(0.25), q2_34832, v_34843, side8_34821, y02_34845, out10_34807), f4000(a2_34886, b_34887, Value(0.25), q2_34832, v_34843, side8_34821, y02_34845, out10_34807), C7_34891, Value(3.0)}; invoke(t65754, NM(1437), SITE(40338), t65755, uint32_t(6)); }); });
return undefined;
}
// function 110538
Value w4102(const Call& c) { (void)c;     Value e_35733 = c[0]; 
return get(e_35733, NM(1157), SITE(41253));
}
// function 110635
Value w4141(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_35736 = c.fn->held_()[0];  Value e_35815 = c[0]; 
return ({ const Value t67344[] = {sc_35736, get(e_35815, NM(1157), SITE(41496))}; call(G.R__3760, undefined, t67344, uint32_t(2)); });
}
// function 111492
Value w4215(const Call& c) { (void)c;   const Value lo_36295 = c.fn->held_()[0];  Value p2_36324 = c[0]; 
return Value((f4206(p2_36324) + 0.45));
}
// mouths 111969
Value f4221(Value sc_36379, Value L5_36380, Value out10_36381) { Globals& G = *now_; 
Value w_36382 = get(sc_36379, NM(4), SITE(42054));
for (Walk t68172(({ const Value t68173[] = {w_36382, ({ Value t68174 = get(out10_36381, NM(78), SITE(42055)); add(t68174, Value((num(get(out10_36381, NM(59), SITE(42056))) / 2.0))); })}; call(G.near10_3845, undefined, t68173, uint32_t(2)); })); t68172.next();) { Value t_36383 = t68172.now();
for (Walk t68175(listed({listed({get(t_36383, NM(78), SITE(42057)), Value(1.0)}), listed({get(t_36383, NM(76), SITE(42058)), Value((-1.0))})})); t68175.next();) { const Value t68176 = listOf(t68175.now()); Value m3_36384 = element(t68176, 0.0); Value dir_36385 = element(t68176, 1.0);
if ((less(m3_36384, get(out10_36381, NM(78), SITE(42059)), 3) && less(m3_36384, ({ Value t68177 = get(out10_36381, NM(78), SITE(42060)); add(t68177, get(out10_36381, NM(59), SITE(42061))); }), 0))) {
(void)f4222(sc_36379, L5_36380, out10_36381, t_36383, m3_36384, dir_36385);
}
}
}
return undefined;
}
// function 112293
Value w4266(const Call& c) { Globals& G = *now_; (void)c;   const Value e_36773 = c.fn->held_()[0]; const Value s2_36772 = c.fn->held_()[1];  Value h4_36774 = c[0]; 
return Value((equal(get(h4_36774, NM(115), SITE(42428)), e_36773) && ({ double t68982 = std::fabs((num(get(h4_36774, NM(114), SITE(42429))) - num(s2_36772))); less(Value(t68982), add(get(({ const Value t68981[] = {h4_36774}; call(G.niche_370, undefined, t68981, uint32_t(1)); }), NM(371), SITE(42430)), Value(0.2)), 0); })));
}
// H6 112924
Value f4334(double u_37412, Value g_37397) { 
return add(add(g_37397, Value(2.36)), Value((0.34 * (1.0 - (u_37412 * u_37412)))));
}
// function 114964
Value w4374(const Call& c) { Globals& G = *now_; (void)c;   const Value x_37722 = c.fn->held_()[0]; const double d_37723 = num(c.fn->held_()[1]);  Value q2_37724 = c[0]; 
return (less(({ const Value t70540[] = {Value((num(element(q2_37724, 0.0)) - num(x_37722)))}; call(G.abs10_3952, undefined, t70540, uint32_t(1)); }), Value(0.03), 0) ? listed({add(element(q2_37724, 0.0), Value(d_37723)), element(q2_37724, 1.0)}) : q2_37724);
}
// function 115067
Value w4383(const Call& c) { (void)c;     Value q2_37756 = c[0]; 
return get(q2_37756, NM(127), SITE(43773));
}
// roof6 115229
Value w4407(const Call& c) { Globals& G = *now_; (void)c;   const Value c0_37813 = c.fn->held_()[0]; const Value c1_37814 = c.fn->held_()[1]; const Value s2_37829 = c.fn->held_()[2]; Box* D10_37842 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* B13_37841 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* col_37840 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value tone3_37810 = c.fn->held_()[6]; Box* over24_37847 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value cut3_37812 = c.fn->held_()[8]; const Value card5_37808 = c.fn->held_()[9]; Box* ex_37836 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* eb_37837 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value U2_37819 = c.fn->held_()[12]; const Value V5_37811 = c.fn->held_()[13]; Box* at18_37835 = reinterpret_cast<Box*>(c.fn->held_()[14].b); const Value f3_37807 = c.fn->held_()[15];  Value r4_37850 = c[0]; Value wall6_37851 = c[1]; 
if (equal(get(r4_37850, NM(57), SITE(43987)), TX(1999))) {
return undefined;
}
Value rp_37852 = (({ Value t70917 = get(r4_37850, NM(694), SITE(43990)); !equal(t70917, ({ 0.0; undefined; })); }) ? get(r4_37850, NM(254), SITE(43988)) : f4402(get(r4_37850, NM(254), SITE(43989)), cut3_37812, c0_37813, c1_37814));
if (!truthy(rp_37852)) {
return undefined;
}
double X02_37853 = Jmax(num(get(r4_37850, NM(255), SITE(43991))), num(c0_37813)); double X12_37854 = Jmin(num(get(r4_37850, NM(256), SITE(43992))), num(c1_37814)); bool hill2_37855 = ({ Value t70918 = get(r4_37850, NM(694), SITE(43993)); !equal(t70918, ({ 0.0; undefined; })); }); Value o_37856 = (hill2_37855 ? Value(0.0) : ({ const Value t70919[] = {Value((({ Value t70920 = get(r4_37850, NM(4), SITE(43994)); (num(t70920) - num(get(s2_37829, NM(4), SITE(43995)))); }) / 2.0)), Value(0.2), Value(1.4)}; call(G.clamp4_260, undefined, t70919, uint32_t(3)); })); Value rise_37857 = get(r4_37850, NM(203), SITE(43996)); Value back6_37858 = ({ const Value t70922 = get(r4_37850, NM(694), SITE(43997)); !t70922.none() ? t70922 : Value(({ Value t70921 = add(Value((num(D10_37842->v) / 2.0)), o_37856); Jmin(num(t70921), ((1.2 * num(get(r4_37850, NM(203), SITE(43998)))) + 0.3)); })); }); Value rear2_37859 = (hill2_37855 ? back6_37858 : Value((num(add(D10_37842->v, Value((2.0 * num(o_37856))))) - num(back6_37858)))); Value bf_37860 = Value(function(w4408, "bf", 1, {Value(reinterpret_cast<uint64_t>(B13_37841), 0), o_37856, r4_37850, rise_37857, back6_37858}, 2)); Value bb_37861 = Value(function(w4409, "bb", 1, {Value(reinterpret_cast<uint64_t>(B13_37841), 0), Value(reinterpret_cast<uint64_t>(D10_37842), 0), o_37856, r4_37850, rise_37857, rear2_37859}, 2)); double g_37862 = Jhypot(num(rise_37857), num(back6_37858)); Value rc2_37863 = (hill2_37855 ? col_37840->v : ({ const Value t70927 = f4438(r4_37850, card5_37808, tone3_37810); truthy(t70927) ? t70927 : ({ const Value t70923 = tone3_37810; ({ const Value t70924[] = {Value((num(({ Value t70925 = get(r4_37850, NM(255), SITE(43999)); add(t70925, get(r4_37850, NM(256), SITE(44000))); })) / 2.0)), ({ Value t70926 = get(r4_37850, NM(257), SITE(44001)); add(t70926, Value((0.3 * num(get(r4_37850, NM(203), SITE(44002)))))); })}; invoke(t70923, NM(1090), SITE(44003), t70924, uint32_t(2)); }); }); })); Value C7_37864 = ({ const Value t70928 = get(tone3_37810, NM(273), SITE(44004)); truthy(t70928) ? t70928 : rc2_37863; }); Value uv_37865 = Value(function(w4410, "uv", 2, {r4_37850, Value(g_37862), rise_37857}, 2));
(void)({ const double t70929 = 0.0; set(over24_37847->v, NM(55), Value(t70929), SITE(44005)); t70929; });
(void)({ const double t70930 = 0.0; set(over24_37847->v, NM(1033), Value(t70930), SITE(44006)); t70930; });
(void)({ Value t70934 = ({ double t70931 = (num(back6_37858) / g_37862); f4436(Value(0.0), t70931, ((-num(rise_37857)) / g_37862), ex_37836, eb_37837); }); f4441(rp_37852, bf_37860, t70934, (hill2_37855 ? ({ const Value t70932 = get(s2_37829, NM(160), SITE(44007)); truthy(t70932) ? t70932 : rc2_37863; }) : ({ const Value t70933 = get(r4_37850, NM(160), SITE(44008)); truthy(t70933) ? t70933 : rc2_37863; })), U2_37819, over24_37847, s2_37829, f3_37807, V5_37811, at18_37835); });
for (Walk t70935(({ const Value t70936[] = {rp_37852}; call(G.pieces2_3972, undefined, t70936, uint32_t(1)); })); t70935.next();) { Value q2_37873 = t70935.now();
(void)({ Value t70940 = ({ const Value t70937 = q2_37873; ({ const Value t70938[] = {Value(function(w4411, "", 1, {bb_37861, Value(reinterpret_cast<uint64_t>(B13_37841), 0), Value(reinterpret_cast<uint64_t>(D10_37842), 0), o_37856, r4_37850, rise_37857, rear2_37859}, 2))}; invoke(t70937, NM(16), SITE(44009), t70938, uint32_t(1)); }); }); double t70941 = G.ROOF6_3981; f4439(t70940, t70941, C7_37864, ({ double t70939 = (num(back6_37858) / g_37862); f4436(Value(0.0), t70939, (num(rise_37857) / g_37862), ex_37836, eb_37837); }), uv_37865, undefined, V5_37811, at18_37835); });
}
Value tp_37866 = ({ const Value t70942[] = {get(r4_37850, NM(254), SITE(44010)), Value((num(get(r4_37850, NM(258), SITE(44011))) - 0.02))}; call(G.span5_3954, undefined, t70942, uint32_t(2)); });
if (truthy(({ const bool t70943 = (hill2_37855 && less(back6_37858, Value(((num(D10_37842->v) / 2.0) - 0.1)), 0)); !t70943 ? Value(t70943) : tp_37866; }))) {
(void)({ Value t70946 = listed({listed({element(tp_37866, 0.0), get(r4_37850, NM(258), SITE(44012)), add(B13_37841->v, back6_37858)}), listed({element(tp_37866, 1.0), get(r4_37850, NM(258), SITE(44013)), add(B13_37841->v, back6_37858)}), listed({element(tp_37866, 1.0), get(r4_37850, NM(258), SITE(44014)), Value((num(add(B13_37841->v, D10_37842->v)) - num(back6_37858)))}), listed({element(tp_37866, 0.0), get(r4_37850, NM(258), SITE(44015)), Value((num(add(B13_37841->v, D10_37842->v)) - num(back6_37858)))})}); double t70947 = G.PLAIN6_3982; Value t70948 = ({ const Value t70945 = get(tone3_37810, NM(273), SITE(44016)); truthy(t70945) ? t70945 : ({ const Value t70944[] = {col_37840->v, Value(1.05)}; call(G.dark3_3985, undefined, t70944, uint32_t(2)); }); }); f4439(t70946, t70947, t70948, listed({Value(0.0), Value(1.0), Value(0.0)}), undefined, undefined, V5_37811, at18_37835); });
}
if (!hill2_37855) {
(void)({ Value t70950 = listed({listed({Value(X02_37853), get(r4_37850, NM(257), SITE(44017)), Value((num(B13_37841->v) - num(o_37856)))}), listed({Value(X12_37854), get(r4_37850, NM(257), SITE(44018)), Value((num(B13_37841->v) - num(o_37856)))}), listed({Value(X12_37854), get(r4_37850, NM(257), SITE(44019)), add(add(B13_37841->v, D10_37842->v), o_37856)}), listed({Value(X02_37853), get(r4_37850, NM(257), SITE(44020)), add(add(B13_37841->v, D10_37842->v), o_37856)})}); double t70951 = G.PLAIN6_3982; Value t70952 = ({ const Value t70949[] = {col_37840->v, Value(0.42)}; call(G.dark3_3985, undefined, t70949, uint32_t(2)); }); f4439(t70950, t70951, t70952, f4436(Value(0.0), (-1.0), 0.0, ex_37836, eb_37837), undefined, undefined, V5_37811, at18_37835); });
}
Value ys_37867 = ({ const Value t70959 = ({ const Value t70957 = ({ Arr* t70953 = array(1); spread(t70953, ({ const Value t70954[] = {({ const Value t70955 = get(r4_37850, NM(254), SITE(44021)); ({ const Value t70956[] = {Value(function(w4412, "", 1, {}, 2))}; invoke(t70955, NM(16), SITE(44022), t70956, uint32_t(1)); }); })}; construct(global(NM(492), SITE(44023)), t70954, uint32_t(1)); })); Value{t70953}; }); ({ const Value t70958[] = {Value(function(w4413, "", 2, {}, 2))}; invoke(t70957, NM(68), SITE(44024), t70958, uint32_t(1)); }); }); ({ const Value t70960[] = {Value(function(w4414, "", 3, {}, 2))}; invoke(t70959, NM(53), SITE(44025), t70960, uint32_t(1)); }); });
if (less(lengthOf(ys_37867, SITE(44026)), Value(2.0), 0)) {
return undefined;
}
Value lv_37868 = ({ const Value t70961 = ys_37867; ({ const Value t70962[] = {Value(function(w4415, "", 2, {r4_37850, ys_37867}, 2))}; invoke(t70961, NM(16), SITE(44027), t70962, uint32_t(1)); }); });
for (Walk t70963(listed({listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)})})); t70963.next();) { const Value t70964 = listOf(t70963.now()); Value i_37883 = element(t70964, 0.0); Value sx_37884 = element(t70964, 1.0);
{
if ((truthy(i_37883) ? less(get(r4_37850, NM(256), SITE(44028)), c1_37814, 1) : less(get(r4_37850, NM(255), SITE(44029)), c0_37813, 0))) {
continue;
}
Value hip_37885 = ({ const bool t70966 = hill2_37855; t70966 ? Value(t70966) : ({ const Value t70965[] = {r4_37850, i_37883}; call(G.hips_3986, undefined, t70965, uint32_t(2)); }); });
{ double k_37886 = 0.0;
for (; ({ double t70968 = (k_37886 + 1.0); less(Value(t70968), lengthOf(lv_37868, SITE(44030)), 0); }); (k_37886 = (k_37886 + 1.0))) {
{
const Value t70969 = listOf(element(lv_37868, k_37886)); Value ya_37887 = element(t70969, 0.0); Value a2_37888 = element(t70969, 1.0); const Value t70970 = listOf(element(lv_37868, (k_37886 + 1.0))); Value yb_37889 = element(t70970, 0.0); Value b_37890 = element(t70970, 1.0); Value q2_37891 = listed({listed({element(a2_37888, i_37883), ya_37887, Value(f4408(ya_37887, B13_37841, o_37856, r4_37850, rise_37857, back6_37858))}), listed({element(a2_37888, i_37883), ya_37887, Value(f4409(ya_37887, B13_37841, D10_37842, o_37856, r4_37850, rise_37857, rear2_37859))}), listed({element(b_37890, i_37883), yb_37889, Value(f4409(yb_37889, B13_37841, D10_37842, o_37856, r4_37850, rise_37857, rear2_37859))}), listed({element(b_37890, i_37883), yb_37889, Value(f4408(yb_37889, B13_37841, o_37856, r4_37850, rise_37857, back6_37858))})});
if (truthy(hip_37885)) {
{
double h4_37892 = (num(yb_37889) - num(ya_37887)); double d_37893 = (num(sx_37884) * ({ Value t70971 = element(a2_37888, i_37883); (num(t70971) - num(element(b_37890, i_37883))); })); double e_37894 = ({ const double t70972 = Jhypot(h4_37892, d_37893); truthy(t70972) ? t70972 : 1.0; });
(void)({ double t70973 = G.ROOF6_3981; Value t70974 = f4436(Value(((num(sx_37884) * h4_37892) / e_37894)), (d_37893 / e_37894), 0.0, ex_37836, eb_37837); f4439(q2_37891, t70973, C7_37864, t70974, Value(function(w4416, "", 3, {r4_37850, Value(g_37862), rise_37857}, 2)), undefined, V5_37811, at18_37835); });
}
} else {
for (Walk t70975(listed({bf_37860, bb_37861})); t70975.next();) { Value t_37898 = t70975.now();
(void)({ Value t70981 = listed({listed({element(a2_37888, i_37883), Value((num(ya_37887) - 0.24)), ({ const Value t70976[] = {ya_37887}; call(t_37898, undefined, t70976, uint32_t(1)); })}), listed({element(a2_37888, i_37883), ya_37887, ({ const Value t70977[] = {ya_37887}; call(t_37898, undefined, t70977, uint32_t(1)); })}), listed({element(b_37890, i_37883), yb_37889, ({ const Value t70978[] = {yb_37889}; call(t_37898, undefined, t70978, uint32_t(1)); })}), listed({element(b_37890, i_37883), Value((num(yb_37889) - 0.24)), ({ const Value t70979[] = {yb_37889}; call(t_37898, undefined, t70979, uint32_t(1)); })})}); double t70982 = G.PLAIN6_3982; Value t70983 = ({ const Value t70980[] = {rc2_37863, Value(0.78)}; call(G.dark3_3985, undefined, t70980, uint32_t(2)); }); f4439(t70981, t70982, t70983, f4436(sx_37884, 0.0, 0.0, ex_37836, eb_37837), undefined, undefined, V5_37811, at18_37835); });
}
}
}
} }
if (!truthy(hip_37885)) {
{
Value x_37899 = element(({ const Value t70985 = ({ const Value t70984[] = {get(s2_37829, NM(254), SITE(44031)), Value((num(get(s2_37829, NM(258), SITE(44032))) - 0.06))}; call(G.span5_3954, undefined, t70984, uint32_t(2)); }); truthy(t70985) ? t70985 : listed({get(s2_37829, NM(255), SITE(44033)), get(s2_37829, NM(256), SITE(44034))}); }), i_37883); double e_37900 = ({ Value t70986 = get(r4_37850, NM(257), SITE(44035)); Jmin(num(t70986), num(get(s2_37829, NM(258), SITE(44036)))); });
(void)({ const Value t70987[] = {listed({listed({x_37899, Value(e_37900), B13_37841->v}), listed({x_37899, Value(e_37900), add(B13_37841->v, D10_37842->v)}), listed({x_37899, Value((num(get(r4_37850, NM(258), SITE(44037))) - 0.12)), add(add(Value((num(B13_37841->v) - num(o_37856))), back6_37858), Value(0.01))}), listed({x_37899, Value((num(get(r4_37850, NM(258), SITE(44038))) - 0.12)), Value((num(add(Value((num(B13_37841->v) - num(o_37856))), back6_37858)) - 0.01))})}), x_37899, sx_37884}; call(wall6_37851, undefined, t70987, uint32_t(3)); });
}
}
}
}
return undefined;
}
// function 115960
Value w4540(const Call& c) { (void)c;   const Value e_38609 = c.fn->held_()[0];  Value x_38611 = c[0]; 
return Value((less(x_38611, element(e_38609, 0.0), 1) && less(x_38611, element(e_38609, 1.0), 0)));
}
// weld 121143
Value w4773(const Call& c) { Globals& G = *now_; (void)c;     Value c2_40048 = c[0]; const Value t74340 = c[1]; needObject(t74340); Value own9_40049 = get(t74340, NM(125), SITE(46349)); Value S37_40050 = get(t74340, NM(804), SITE(46350)); Value high4_40051 = get(t74340, NM(471), SITE(46351)); Value A3_40052 = get(t74340, NM(115), SITE(46352)); Value ends4_40053 = get(t74340, NM(542), SITE(46353)); Value len3_40054 = get(t74340, NM(59), SITE(46354)); Value base11_40055 = get(t74340, NM(119), SITE(46355)); Value belt2_40056 = get(t74340, NM(849), SITE(46356)); Value body3_40057 = get(t74340, NM(6), SITE(46357)); Value trim_40058 = get(t74340, NM(652), SITE(46358)); Value two10_40059 = get(t74340, NM(538), SITE(46359)); Value edge7_40060 = get(t74340, NM(208), SITE(46360)); Value first4_40061 = get(t74340, NM(495), SITE(46361)); Value last4_40062 = get(t74340, NM(1250), SITE(46362)); Value pipe6_40063 = get(t74340, NM(932), SITE(46363)); Value cuts2_40064 = get(t74340, NM(1434), SITE(46364)); Value joints_40065 = get(t74340, NM(1891), SITE(46365)); Value low9_40066 = get(t74340, NM(488), SITE(46366)); 
Value im_40067 = ({ const Value t74341 = c2_40048; ({ const Value t74342[] = {Value(0.0), Value(0.0), S37_40050, high4_40051}; invoke(t74341, NM(601), SITE(46367), t74342, uint32_t(4)); }); }); Value D10_40068 = get(im_40067, NM(596), SITE(46368)); Value body__40073 = f4777(body3_40057); Value trim__40074 = ({ const Value t74343 = trim_40058; !truthy(t74343) ? t74343 : f4777(trim_40058); });



if (truthy(low9_40066)) {
{ double X_40132 = Jmax(0.0, std::floor(num(f4775(Value(0.0), A3_40052))));
for (; ({ double t74345 = X_40132; less(Value(t74345), f4775(Value(48.0), A3_40052), 0); }); (X_40132 = (X_40132 + 1.0))) {
{
Value b_40133 = ({ const Value t74346[] = {Value(({ double t74348 = ({ double t74347 = X_40132; (t74347 - num(get(A3_40052, NM(7), SITE(46369)))); }); (t74348 / num(get(A3_40052, NM(164), SITE(46370)))); }))}; call(low9_40066, undefined, t74346, uint32_t(1)); });
if (equal(b_40133, null)) {
continue;
}
double q2_40134 = ({ double t74349 = X_40132; f4774(Value(t74349), f4776(add(b_40133, Value(1.6)), A3_40052), high4_40051, S37_40050); });
if (less(element(D10_40068, (q2_40134 + 3.0)), Value(200.0), 0)) {
continue;
}
{ double Y_40135 = std::ceil(f4776(add(b_40133, Value(1.0)), A3_40052));
for (; ({ double t74351 = Y_40135; (t74351 < Jmin(num(high4_40051), f4776(Value((num(base11_40055) - 3.0)), A3_40052))); }); (Y_40135 = (Y_40135 + 1.0))) {
{
double i_40136 = (({ double t74352 = (Y_40135 * num(S37_40050)); (t74352 + X_40132); }) * 4.0);
(void)({ const Value t74353 = element(D10_40068, q2_40134); put(D10_40068, Value(i_40136), t74353); t74353; });
(void)({ const Value t74354 = element(D10_40068, (q2_40134 + 1.0)); put(D10_40068, Value((i_40136 + 1.0)), t74354); t74354; });
(void)({ const Value t74355 = element(D10_40068, (q2_40134 + 2.0)); put(D10_40068, Value((i_40136 + 2.0)), t74355); t74355; });
(void)({ const double t74356 = 255.0; put(D10_40068, Value((i_40136 + 3.0)), Value(t74356)); t74356; });
}
} }
}
} }
}
for (Walk t74357(cuts2_40064); t74357.next();) { const Value t74358 = listOf(t74357.now()); Value z0_40137 = element(t74358, 0.0); Value z1_40138 = element(t74358, 1.0); Value y02_40139 = element(t74358, 2.0); Value y12_40140 = element(t74358, 3.0);
{
Value a2_40142 = f4787(z0_40137, (-1.0), y02_40139, y12_40140, trim__40074, two10_40059, body__40073, D10_40068, A3_40052, high4_40051, S37_40050); Value b_40143 = f4787(z1_40138, 1.0, y02_40139, y12_40140, trim__40074, two10_40059, body__40073, D10_40068, A3_40052, high4_40051, S37_40050);
if ((!truthy(a2_40142) && !truthy(b_40143))) {
continue;
}
{ double Y_40153 = std::ceil(f4776(y12_40140, A3_40052));
for (; ({ double t74360 = Y_40153; (t74360 < f4776(y02_40139, A3_40052)); }); (Y_40153 = (Y_40153 + 1.0))) {
{
Value n3_40154 = ({ const Value t74361[] = {Value(Jround(((({ double t74363 = ({ Value t74362 = get(A3_40052, NM(8), SITE(46371)); (num(t74362) - Y_40153); }); (t74363 / num(get(A3_40052, NM(164), SITE(46372)))); }) - num(y02_40139)) * 2.0))), Value(0.0), Value((std::ceil(((num(y12_40140) - num(y02_40139)) * 2.0)) - 1.0))}; call(G.clamp4_260, undefined, t74361, uint32_t(3)); }); double X02_40155 = Jround(num(f4775(z0_40137, A3_40052))); double X12_40156 = Jround(num(f4775(z1_40138, A3_40052)));
{ double X_40157 = X02_40155;
for (; (X_40157 <= X12_40156); (X_40157 = (X_40157 + 1.0))) {
{
double i_40158 = (({ double t74365 = (Y_40153 * num(S37_40050)); (t74365 + X_40157); }) * 4.0); double u_40159 = ((X_40157 - X02_40155) / (X12_40156 - X02_40155));
if (less(element(D10_40068, (i_40158 + 3.0)), Value(120.0), 0)) {
continue;
}
{ double e_40160 = 0.0;
for (; (e_40160 < 3.0); (e_40160 = (e_40160 + 1.0))) {
(void)({ double t74373 = (i_40158 + e_40160); ({ const Value t74372 = ({ const Value t74367[] = {element(({ Value t74369 = ({ const Value t74368 = a2_40142; truthy(t74368) ? t74368 : b_40143; }); element(t74369, e_40160); }), n3_40154), element(({ Value t74371 = ({ const Value t74370 = b_40143; truthy(t74370) ? t74370 : a2_40142; }); element(t74371, e_40160); }), n3_40154), Value(u_40159)}; call(G.mix3_261, undefined, t74367, uint32_t(3)); }); put(D10_40068, Value(t74373), t74372); t74372; }); });
} }
(void)({ const double t74374 = 255.0; put(D10_40068, Value((i_40158 + 3.0)), Value(t74374)); t74374; });
}
} }
}
} }
}
}
{ Value y_40161 = base11_40055;
for (; ({ Value t74377 = y_40161; less(t74377, add(belt2_40056, Value((truthy(own9_40049) ? 60.0 : 0.0))), 0); }); (void)(y_40161 = ({ Value t74375 = y_40161; add(t74375, Value((1.0 / num(get(A3_40052, NM(164), SITE(46373)))))); }))) {
{
Value a2_40162 = ({ const Value t74378[] = {y_40161}; call(first4_40061, undefined, t74378, uint32_t(1)); }); Value b_40163 = ({ const Value t74379[] = {y_40161}; call(last4_40062, undefined, t74379, uint32_t(1)); });
if (equal(a2_40162, null)) {
continue;
}
Value z0_40164 = (({ Value t74381 = y_40161; less(t74381, element(pipe6_40063, 1.0), 0); }) ? Value(({ Value t74380 = add(a2_40162, Value(2.0)); Jmax(num(t74380), num(add(element(pipe6_40063, 0.0), Value(1.0)))); })) : add(a2_40162, Value(2.0)));
(void)({ Value t74383 = y_40161; f4780((-1.0), z0_40164, t74383, ({ Value t74382 = f4775(z0_40164, A3_40052); f4774(t74382, f4776(y_40161, A3_40052), high4_40051, S37_40050); }), D10_40068, high4_40051, S37_40050, A3_40052); });
(void)({ double t74385 = (num(b_40163) - 2.0); Value t74386 = add(len3_40054, Value(1.0)); Value t74387 = y_40161; f4780(t74385, t74386, t74387, ({ Value t74384 = f4775(Value((num(b_40163) - 2.0)), A3_40052); f4774(t74384, f4776(y_40161, A3_40052), high4_40051, S37_40050); }), D10_40068, high4_40051, S37_40050, A3_40052); });
}
} }
Value one9_40080 = listed({Value(0.0)});
for (Walk t74388(ends4_40053); t74388.next();) { Value q2_40178 = t74388.now();
{
double N9_40179 = std::floor((num(get(edge7_40060, NM(471), SITE(46374))) - num(base11_40055))); Value l_40180 = Value(array());
{ double n3_40189 = 0.0;
for (; (n3_40189 < N9_40179); (n3_40189 = (n3_40189 + 1.0))) {
{
Value y_40190 = add(add(base11_40055, Value(n3_40189)), Value(0.5)); Value z_40191 = ({ const Value t74390 = q2_40178; ({ const Value t74391[] = {y_40190}; invoke(t74390, NM(525), SITE(46375), t74391, uint32_t(1)); }); }); Value x_40192 = ({ const Value t74392 = q2_40178; ({ const Value t74393[] = {y_40190}; invoke(t74392, NM(326), SITE(46376), t74393, uint32_t(1)); }); }); Value p_40193 = f4778(y_40190, trim__40074, two10_40059, body__40073); Value r_40194 = Value(array()); Value s2_40195 = Value(array());
{ double d2_40198 = 1.0;
for (; (d2_40198 < 6.0); (void)(d2_40198 = (d2_40198 + 0.5))) {
{
(void)({ const Value t74395 = r_40194; ({ const Value t74396[] = {Value(({ Value t74400 = ({ Value t74398 = element(get(q2_40178, NM(7), SITE(46377)), 0.0); add(t74398, Value(({ double t74397 = (num(x_40192) - d2_40198); (t74397 * num(get(q2_40178, NM(164), SITE(46378)))); }))); }); f4774(t74400, ({ Value t74399 = get(q2_40178, NM(8), SITE(46379)); (num(t74399) - (num(y_40190) * num(get(q2_40178, NM(164), SITE(46380))))); }), high4_40051, S37_40050); }))}; invoke(t74395, NM(2), SITE(46381), t74396, uint32_t(1)); }); });
(void)({ const Value t74401 = s2_40195; ({ const Value t74402[] = {Value(({ Value t74404 = f4775(add(z_40191, Value(({ Value t74403 = get(q2_40178, NM(145), SITE(46382)); (num(t74403) * d2_40198); }))), A3_40052); f4774(t74404, f4776(y_40190, A3_40052), high4_40051, S37_40050); }))}; invoke(t74401, NM(2), SITE(46383), t74402, uint32_t(1)); }); });
}
} }
Value a2_40196 = f4781(r_40194, p_40193, undefined, D10_40068); Value b_40197 = f4781(s2_40195, p_40193, undefined, D10_40068);
(void)({ const Value t74405 = l_40180; ({ const Value t74406[] = {(truthy(({ const Value t74409 = a2_40196; !truthy(t74409) ? t74409 : b_40197; })) ? ({ const Value t74407 = a2_40196; ({ const Value t74408[] = {Value(function(w4792, "", 2, {b_40197}, 2))}; invoke(t74407, NM(16), SITE(46384), t74408, uint32_t(1)); }); }) : null)}; invoke(t74405, NM(2), SITE(46385), t74406, uint32_t(1)); }); });
}
} }
Value d_40181 = f4782(l_40180, 4.0);
if (!truthy(d_40181)) {
continue;
}
double near14_40182 = 20.0; double far8_40183 = 30.0; Value W22_40184 = ({ const Value t74410[] = {Value(257.0)}; construct(global(NM(467), SITE(46386)), t74410, uint32_t(1)); });
{ double i_40202 = 0.0;
for (; (i_40202 < 257.0); (i_40202 = (i_40202 + 1.0))) {
(void)({ double t74414 = i_40202; ({ const double t74413 = (0.5 * num(({ const Value t74412[] = {Value((i_40202 / 256.0))}; call(G.soft8_4181, undefined, t74412, uint32_t(1)); }))); put(W22_40184, Value(t74414), Value(t74413)); t74413; }); });
} }
Value more8_40187 = ({ const Value t74415 = get(q2_40178, NM(7), SITE(46387)); ({ const Value t74416[] = {Value(function(w4795, "", 1, {q2_40178}, 2))}; invoke(t74415, NM(16), SITE(46388), t74416, uint32_t(1)); }); });
{ double Y_40205 = std::ceil(({ Value t74419 = get(q2_40178, NM(8), SITE(46389)); (num(t74419) - ({ Value t74418 = add(base11_40055, Value(N9_40179)); (num(t74418) * num(get(q2_40178, NM(164), SITE(46390)))); })); }));
for (; ({ double t74421 = Y_40205; (t74421 < ({ Value t74420 = get(q2_40178, NM(8), SITE(46391)); (num(t74420) - (num(base11_40055) * num(get(q2_40178, NM(164), SITE(46392))))); })); }); (Y_40205 = (Y_40205 + 1.0))) {
{
double y_40206 = ({ double t74423 = ({ Value t74422 = get(q2_40178, NM(8), SITE(46393)); (num(t74422) - Y_40205); }); (t74423 / num(get(q2_40178, NM(164), SITE(46394)))); }); Value n3_40207 = ({ const Value t74424[] = {Value(std::floor((y_40206 - num(base11_40055)))), Value(0.0), Value((N9_40179 - 1.0))}; call(G.clamp4_260, undefined, t74424, uint32_t(3)); });
if (!f4793(n3_40207, d_40181)) {
continue;
}
Value x_40208 = ({ const Value t74425 = q2_40178; ({ const Value t74426[] = {Value(y_40206)}; invoke(t74425, NM(326), SITE(46395), t74426, uint32_t(1)); }); }); Value p_40209 = f4778(Value(y_40206), trim__40074, two10_40059, body__40073); double a2_40210 = Jmax(0.0, ({ double t74427 = (num(x_40208) - near14_40182); (t74427 * num(get(q2_40178, NM(164), SITE(46396)))); })); double b_40211 = ({ Value t74428 = add(x_40208, Value(4.0)); (num(t74428) * num(get(q2_40178, NM(164), SITE(46397)))); });
for (Walk t74429(listed({Value(1.0), Value((-1.0))})); t74429.next();) { Value s2_40212 = t74429.now();
{ double v_40213 = std::floor(a2_40210);
for (; (v_40213 < b_40211); (v_40213 = (v_40213 + 1.0))) {
{
double X_40214 = Jround(num(({ Value t74431 = element(get(q2_40178, NM(7), SITE(46398)), 0.0); add(t74431, Value((num(s2_40212) * v_40213))); })));
if (({ double t74432 = std::fabs((X_40214 - num(element(get(q2_40178, NM(7), SITE(46399)), 0.0)))); (t74432 >= (num(get(q2_40178, NM(371), SITE(46400))) - 1.0)); })) {
break;
}
(void)({ double t74434 = (((Y_40205 * num(S37_40050)) + X_40214) * 4.0); Value t74435 = f4794(((num(x_40208) - ({ double t74433 = v_40213; (t74433 / num(get(q2_40178, NM(164), SITE(46401)))); })) / near14_40182), W22_40184); f4791(t74434, t74435, d_40181, n3_40207, p_40209, more8_40187, (less(Value(y_40206), add(belt2_40056, Value(3.0)), 1) ? 0.5 : 0.16), one9_40080, D10_40068); });
}
} }
}
}
} }
Value neg_40188 = ({ const Value t74436 = d_40181; ({ const Value t74437[] = {Value(function(w4796, "", 1, {}, 2))}; invoke(t74436, NM(16), SITE(46402), t74437, uint32_t(1)); }); });
{ double Y_40217 = std::ceil(f4776(add(base11_40055, Value(N9_40179)), A3_40052));
for (; ({ double t74439 = Y_40217; (t74439 < f4776(base11_40055, A3_40052)); }); (Y_40217 = (Y_40217 + 1.0))) {
{
double y_40218 = ({ double t74441 = ({ Value t74440 = get(A3_40052, NM(8), SITE(46403)); (num(t74440) - Y_40217); }); (t74441 / num(get(A3_40052, NM(164), SITE(46404)))); }); Value n3_40219 = ({ const Value t74442[] = {Value(std::floor((y_40218 - num(base11_40055)))), Value(0.0), Value((N9_40179 - 1.0))}; call(G.clamp4_260, undefined, t74442, uint32_t(3)); });
if (!f4793(n3_40219, d_40181)) {
continue;
}
Value z_40220 = ({ const Value t74443 = q2_40178; ({ const Value t74444[] = {Value(y_40218)}; invoke(t74443, NM(525), SITE(46405), t74444, uint32_t(1)); }); }); Value p_40221 = f4778(Value(y_40218), trim__40074, two10_40059, body__40073); Value a2_40222 = f4775(Value((less(get(q2_40178, NM(145), SITE(46406)), Value(0.0), 1) ? (num(z_40220) - 4.0) : (num(z_40220) - far8_40183))), A3_40052); Value b_40223 = f4775((less(get(q2_40178, NM(145), SITE(46407)), Value(0.0), 1) ? add(z_40220, Value(far8_40183)) : add(z_40220, Value(4.0))), A3_40052);
{ double X_40224 = Jmax(0.0, std::floor(num(a2_40222)));
for (; (X_40224 < Jmin(num(S37_40050), num(b_40223))); (X_40224 = (X_40224 + 1.0))) {
(void)({ double t74450 = (({ double t74446 = (Y_40217 * num(S37_40050)); (t74446 + X_40224); }) * 4.0); Value t74451 = f4794((({ double t74449 = (({ double t74448 = ({ double t74447 = X_40224; (t74447 - num(get(A3_40052, NM(7), SITE(46408)))); }); (t74448 / num(get(A3_40052, NM(164), SITE(46409)))); }) - num(z_40220)); (t74449 * num(get(q2_40178, NM(145), SITE(46410)))); }) / far8_40183), W22_40184); f4791(t74450, t74451, neg_40188, n3_40219, p_40221, one9_40080, (less(Value(y_40218), add(belt2_40056, Value(3.0)), 1) ? 0.5 : 0.16), one9_40080, D10_40068); });
} }
}
} }
}
}
{
double N9_40225 = std::floor(num(len3_40054)); Value l_40226 = Value(array()); Value h4_40227 = Value(array());
{ double n3_40230 = 0.0;
for (; (n3_40230 < N9_40225); (n3_40230 = (n3_40230 + 1.0))) {
{
Value y_40231 = ({ const Value t74453[] = {Value((n3_40230 + 0.5))}; call(edge7_40060, undefined, t74453, uint32_t(1)); });
(void)({ const Value t74454 = h4_40227; ({ const Value t74455[] = {y_40231}; invoke(t74454, NM(2), SITE(46411), t74455, uint32_t(1)); }); });
if (equal(y_40231, null)) {
{
(void)({ const Value t74456 = l_40226; ({ const Value t74457[] = {null}; invoke(t74456, NM(2), SITE(46412), t74457, uint32_t(1)); }); });
continue;
}
}
Value s2_40232 = Value(array());
{ double d2_40234 = 0.5;
for (; (d2_40234 < 5.0); (void)(d2_40234 = (d2_40234 + 0.5))) {
(void)({ const Value t74459 = s2_40232; ({ const Value t74460[] = {Value(({ Value t74461 = f4775(Value((n3_40230 + 0.5)), A3_40052); f4774(t74461, f4776(Value((num(y_40231) - d2_40234)), A3_40052), high4_40051, S37_40050); }))}; invoke(t74459, NM(2), SITE(46413), t74460, uint32_t(1)); }); });
} }
Value m3_40233 = f4781(s2_40232, f4778(y_40231, trim__40074, two10_40059, body__40073), undefined, D10_40068);
(void)({ const Value t74462 = l_40226; ({ const Value t74463[] = {({ const Value t74466 = m3_40233; !truthy(t74466) ? t74466 : ({ const Value t74464 = m3_40233; ({ const Value t74465[] = {Value(function(w4798, "", 2, {y_40231, trim__40074, two10_40059, body__40073}, 2))}; invoke(t74464, NM(16), SITE(46414), t74465, uint32_t(1)); }); }); })}; invoke(t74462, NM(2), SITE(46415), t74463, uint32_t(1)); }); });
}
} }
Value d_40228 = f4782(l_40226, 5.0); Value on13_40229 = ({ const Value t74467[] = {({ const Value t74468 = h4_40227; ({ const Value t74469[] = {Value(function(w4799, "", 1, {}, 2))}; invoke(t74468, NM(16), SITE(46416), t74469, uint32_t(1)); }); }), Value(4.0)}; call(G.blur2_4182, undefined, t74467, uint32_t(2)); });
if (truthy(d_40228)) {
{ double X_40238 = Jmax(0.0, std::ceil(num(f4775(Value(0.0), A3_40052))));
for (; ({ double t74471 = X_40238; (t74471 < Jmin(num(S37_40050), num(f4775(Value(N9_40225), A3_40052)))); }); (X_40238 = (X_40238 + 1.0))) {
{
Value n3_40239 = ({ const Value t74472[] = {Value(std::floor(({ double t74474 = ({ double t74473 = X_40238; (t74473 - num(get(A3_40052, NM(7), SITE(46417)))); }); (t74474 / num(get(A3_40052, NM(164), SITE(46418)))); }))), Value(0.0), Value((N9_40225 - 1.0))}; call(G.clamp4_260, undefined, t74472, uint32_t(3)); }); Value y_40240 = element(h4_40227, n3_40239);
if (equal(y_40240, null)) {
continue;
}
Value p_40241 = f4778(y_40240, trim__40074, two10_40059, body__40073); Value w_40242 = ({ const Value t74475[] = {Value(((num(element(on13_40229, n3_40239)) * 2.0) - 1.0))}; call(G.clamp4_260, undefined, t74475, uint32_t(1)); });
{ double Y_40243 = std::floor(f4776(add(y_40240, Value(4.0)), A3_40052));
for (; ({ double t74477 = Y_40243; (t74477 < f4776(Value((num(y_40240) - 11.0)), A3_40052)); }); (Y_40243 = (Y_40243 + 1.0))) {
(void)({ double t74482 = (({ double t74478 = (Y_40243 * num(S37_40050)); (t74478 + X_40238); }) * 4.0); f4791(t74482, Value((num(w_40242) * num(({ const Value t74479[] = {Value(((num(y_40240) - ({ double t74481 = ({ Value t74480 = get(A3_40052, NM(8), SITE(46419)); (num(t74480) - Y_40243); }); (t74481 / num(get(A3_40052, NM(164), SITE(46420)))); })) / 11.0))}; call(G.soft8_4181, undefined, t74479, uint32_t(1)); })))), d_40228, n3_40239, p_40241, undefined, MISSING, one9_40080, D10_40068); });
} }
}
} }
}
}
if (truthy(({ const Value t74483 = own9_40049; !truthy(t74483) ? t74483 : Value(less(element(f4778(add(belt2_40056, Value(9.0)), trim__40074, two10_40059, body__40073), 4.0), Value(90.0), 1)); }))) {
{
Value q2_40244 = element(ends4_40053, 0.0); Value more8_40245 = ({ const Value t74484 = get(q2_40244, NM(7), SITE(46421)); ({ const Value t74485[] = {Value(function(w4800, "", 1, {q2_40244}, 2))}; invoke(t74484, NM(16), SITE(46422), t74485, uint32_t(1)); }); }); double half6_40246 = ({ double t74489 = (num(get(q2_40244, NM(371), SITE(46423))) - 2.0); Jmin(t74489, ({ Value t74488 = ({ const Value t74486 = q2_40244; ({ const Value t74487[] = {belt2_40056}; invoke(t74486, NM(326), SITE(46424), t74487, uint32_t(1)); }); }); (num(t74488) * num(get(q2_40244, NM(164), SITE(46425)))); })); });
{ double Y_40248 = std::floor(({ Value t74492 = get(q2_40244, NM(8), SITE(46426)); (num(t74492) - ({ Value t74491 = add(get(edge7_40060, NM(471), SITE(46427)), Value(16.0)); (num(t74491) * num(get(q2_40244, NM(164), SITE(46428)))); })); }));
for (; ({ double t74495 = Y_40248; (t74495 < ({ Value t74494 = get(q2_40244, NM(8), SITE(46429)); (num(t74494) - ({ Value t74493 = add(belt2_40056, Value(1.0)); (num(t74493) * num(get(q2_40244, NM(164), SITE(46430)))); })); })); }); (Y_40248 = (Y_40248 + 1.0))) {
{
double y_40249 = ({ double t74497 = ({ Value t74496 = get(q2_40244, NM(8), SITE(46431)); (num(t74496) - Y_40248); }); (t74497 / num(get(q2_40244, NM(164), SITE(46432)))); }); Value p_40250 = f4778(Value(y_40249), trim__40074, two10_40059, body__40073); double w_40251 = (0.9 * num(({ const Value t74498[] = {Value((((y_40249 - num(belt2_40056)) - 1.0) / 9.0))}; call(G.clamp4_260, undefined, t74498, uint32_t(1)); })));
{ double X_40252 = std::ceil((-half6_40246));
for (; (X_40252 < half6_40246); (X_40252 = (X_40252 + 1.0))) {
{
double i_40253 = (({ double t74501 = (Y_40248 * num(S37_40050)); (t74501 + Jround(num(({ Value t74500 = element(get(q2_40244, NM(7), SITE(46433)), 0.0); add(t74500, Value(X_40252)); })))); }) * 4.0); double k_40254 = (f4779(Value(i_40253), p_40250, Value(0.6), D10_40068) * w_40251);
if ((k_40254 > 0.01)) {
{ double e_40255 = 0.0;
for (; (e_40255 < 3.0); (e_40255 = (e_40255 + 1.0))) {
{
double d_40256 = (({ Value t74503 = element(p_40250, e_40255); (num(t74503) - num(element(D10_40068, (i_40253 + e_40255)))); }) * k_40254);
for (Walk t74504(more8_40245); t74504.next();) { Value o_40257 = t74504.now();
(void)({ const Value t74505 = D10_40068; const Value t74506 = ({ Value t74509 = add(Value(i_40253), o_40257); add(t74509, Value(e_40255)); }); const Value t74507 = element(t74505, t74506); const Value t74508 = add(t74507, Value(d_40256)); put(t74505, t74506, t74508); t74508; });
}
}
} }
}
}
} }
}
} }
}
}
{
Value q2_40258 = element(ends4_40053, 0.0); double half6_40259 = std::floor(num(add(({ const Value t74510 = q2_40258; ({ const Value t74511[] = {belt2_40056}; invoke(t74510, NM(326), SITE(46434), t74511, uint32_t(1)); }); }), Value(4.0)))); Value more8_40260 = ({ const Value t74512 = get(q2_40258, NM(7), SITE(46435)); ({ const Value t74513[] = {Value(function(w4801, "", 1, {q2_40258}, 2))}; invoke(t74512, NM(16), SITE(46436), t74513, uint32_t(1)); }); });
for (Walk t74514(joints_40065); t74514.next();) { const Value t74515 = listOf(t74514.now()); Value y_40262 = element(t74515, 0.0); Value s2_40263 = element(t74515, 1.0);
{
Value p_40264 = f4778(y_40262, trim__40074, two10_40059, body__40073); Value l_40265 = Value(array());
{ double x_40267 = 0.0;
for (; (x_40267 < half6_40259); (x_40267 = (x_40267 + 1.0))) {
{
Value g_40268 = Value(array());
{ double d2_40270 = 0.6;
for (; (d2_40270 < 4.0); (void)(d2_40270 = (d2_40270 + 0.7))) {
(void)({ const Value t74518 = g_40268; ({ const Value t74519[] = {Value(({ Value t74524 = ({ Value t74521 = element(get(q2_40258, NM(7), SITE(46437)), 0.0); add(t74521, Value(({ double t74520 = (x_40267 + 0.5); (t74520 * num(get(q2_40258, NM(164), SITE(46438)))); }))); }); f4774(t74524, ({ Value t74523 = get(q2_40258, NM(8), SITE(46439)); (num(t74523) - ({ double t74522 = (num(y_40262) - (num(s2_40263) * d2_40270)); (t74522 * num(get(q2_40258, NM(164), SITE(46440)))); })); }), high4_40051, S37_40050); }))}; invoke(t74518, NM(2), SITE(46441), t74519, uint32_t(1)); }); });
} }
Value m3_40269 = f4781(g_40268, p_40264, Value(0.6), D10_40068);
(void)({ const Value t74525 = l_40265; ({ const Value t74526[] = {({ const Value t74529 = m3_40269; !truthy(t74529) ? t74529 : ({ const Value t74527 = m3_40269; ({ const Value t74528[] = {Value(function(w4802, "", 2, {p_40264}, 2))}; invoke(t74527, NM(16), SITE(46442), t74528, uint32_t(1)); }); }); })}; invoke(t74525, NM(2), SITE(46443), t74526, uint32_t(1)); }); });
}
} }
Value d_40266 = ({ const bool t74532 = less(lengthOf(({ const Value t74530 = l_40265; ({ const Value t74531[] = {Value(function(w4803, "", 1, {}, 2))}; invoke(t74530, NM(53), SITE(46444), t74531, uint32_t(1)); }); }), SITE(46445)), Value((half6_40259 * 0.15)), 1); !t74532 ? Value(t74532) : f4782(l_40265, 3.0); });
if (truthy(d_40266)) {
{ double Y_40274 = std::floor(({ Value t74535 = get(q2_40258, NM(8), SITE(46446)); (num(t74535) - ({ Value t74534 = add(y_40262, Value((less(s2_40263, Value(0.0), 1) ? 3.0 : 12.0))); (num(t74534) * num(get(q2_40258, NM(164), SITE(46447)))); })); }));
for (; ({ double t74538 = Y_40274; (t74538 < ({ Value t74537 = get(q2_40258, NM(8), SITE(46448)); (num(t74537) - ({ double t74536 = (num(y_40262) - (less(s2_40263, Value(0.0), 1) ? 12.0 : 3.0)); (t74536 * num(get(q2_40258, NM(164), SITE(46449)))); })); })); }); (Y_40274 = (Y_40274 + 1.0))) {
{
Value w_40275 = ({ const Value t74539[] = {Value((((num(y_40262) - ({ double t74541 = ({ Value t74540 = get(q2_40258, NM(8), SITE(46450)); (num(t74540) - Y_40274); }); (t74541 / num(get(q2_40258, NM(164), SITE(46451)))); })) * num(s2_40263)) / 12.0))}; call(G.soft8_4181, undefined, t74539, uint32_t(1)); });
{ double X_40276 = std::ceil(((-half6_40259) * num(get(q2_40258, NM(164), SITE(46452)))));
for (; ({ double t74543 = X_40276; (t74543 < (half6_40259 * num(get(q2_40258, NM(164), SITE(46453))))); }); (X_40276 = (X_40276 + 1.0))) {
(void)({ double t74547 = (({ double t74545 = (Y_40274 * num(S37_40050)); (t74545 + Jround(num(({ Value t74544 = element(get(q2_40258, NM(7), SITE(46454)), 0.0); add(t74544, Value(X_40276)); })))); }) * 4.0); f4791(t74547, w_40275, d_40266, Value(Jmin((half6_40259 - 1.0), std::floor(({ double t74546 = std::fabs(X_40276); (t74546 / num(get(q2_40258, NM(164), SITE(46455)))); })))), p_40264, more8_40260, 0.6, one9_40080, D10_40068); });
} }
}
} }
}
}
}
}
(void)({ const Value t74548 = c2_40048; ({ const Value t74549[] = {im_40067, Value(0.0), Value(0.0)}; invoke(t74548, NM(602), SITE(46456), t74549, uint32_t(3)); }); });
return undefined;
}
// function 121433
Value w4835(const Call& c) { (void)c;     Value p_40383 = c[0]; 
return ({ const Value t74815 = ({ const Value t74813 = p_40383; ({ const Value t74814[] = {Value(function(w4836, "", 1, {}, 2))}; invoke(t74813, NM(16), SITE(46640), t74814, uint32_t(1)); }); }); ({ const Value t74816[] = {TX(1)}; invoke(t74815, NM(17), SITE(46641), t74816, uint32_t(1)); }); });
}
// function 121740
Value w4874(const Call& c) { (void)c;   const Value O2_40645 = c.fn->held_()[0]; const Value len3_40404 = c.fn->held_()[1];  Value __40688 = c[0]; Value i_40689 = c[1]; 
return element(({ const Value t75895 = O2_40645; ({ const Value t75896[] = {Value((num(len3_40404) * (0.36 + (num(i_40689) * 0.012))))}; invoke(t75895, NM(54), SITE(47272), t75896, uint32_t(1)); }); }), 1.0);
}
// function 122317
Value w5017(const Call& c) { (void)c;     Value v_41444 = c[0]; 
return Value((num(v_41444) / 255.0));
}
// function 142782
Value w5143(const Call& c) { (void)c;     Value a2_42250 = c[0]; Value b2_42251 = c[1]; 
return Value(({ Value t78455 = get(b2_42251, NM(248), SITE(48624)); (num(t78455) - num(get(a2_42250, NM(248), SITE(48625)))); }));
}
// gap3 158435
Value f5290(Value q2_43182, bool rolls_43173) { Globals& G = *now_; 
return ((!truthy(q2_43182) || (!rolls_43173 && !(std::fabs(num(get(q2_43182, NM(265), SITE(49900)))) < 999.0))) ? TX(2886) : (rolls_43173 ? (less(get(q2_43182, NM(330), SITE(49898)), Value(99.0), 1) ? TX(2887) : ({ const Value t80370 = Value(std::fabs(num(get(q2_43182, NM(330), SITE(49896))))); ({ const Value t80371[] = {Value(1.0)}; invoke(t80370, NM(195), SITE(49897), t80371, uint32_t(1)); }); })) : Value(toStr(Value(Jround(({ double t80372 = std::fabs(num(get(q2_43182, NM(265), SITE(49899)))); (t80372 * (truthy(call(G.mile_5162, undefined, nullptr, uint32_t(0))) ? 1.0936 : 1.0)); })))))));
}
// lines5 158605
Value f5303(Value x_43269, Value R5_43270, Value l_43271, Value e_43272, Value y_43273, Value dy_43274, Value grey2_43275, Value fz_43276) { if (missing(fz_43276)) fz_43276 = Value(13.5); 

(void)({ const Value t80468 = R5_43270; ({ const Value t80469[] = {Value(function(w5305, "", 2, {y_43273, dy_43274, fz_43276, e_43272, l_43271, x_43269, grey2_43275}, 2))}; invoke(t80468, NM(21), SITE(49961), t80469, uint32_t(1)); }); });
return undefined;
}
Value w5303(const Call& c) { (void)c;  return Value(f5303(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7])); }
// function 158620
Value w5308(const Call& c) { Globals& G = *now_; (void)c;   Box* T6_43288 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value L5_43283 = c.fn->held_()[1]; const Value e_43272 = c.fn->held_()[2]; const Value l_43271 = c.fn->held_()[3]; const Value x_43269 = c.fn->held_()[4]; Box* short2_43287 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value Y_43285 = c.fn->held_()[6]; Box* z_43286 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value grey2_43275 = c.fn->held_()[8];  Value q2_43293 = c[0]; Value i_43294 = c[1]; 
const Value t80495 = listOf(element(T6_43288->v, i_43294)); Value a2_43295 = element(t80495, 0.0); Value n3_43296 = element(t80495, 1.0); Value u_43297 = element(t80495, 2.0); Value all6_43298 = add(add(add(a2_43295, Value(5.0)), n3_43296), u_43297); Value X_43299 = (truthy(({ const Value t80498 = i_43294; !truthy(t80498) ? t80498 : Value(equal(i_43294, Value((num(lengthOf(L5_43283, SITE(49982))) - 1.0)))); })) ? Value((num(e_43272) - num(all6_43298))) : add(l_43271, Value((truthy(({ const bool t80497 = less(lengthOf(L5_43283, SITE(49981)), Value(2.0), 1); !t80497 ? Value(t80497) : i_43294; })) ? ({ double t80496 = (((num(e_43272) - num(l_43271)) - num(all6_43298)) * num(i_43294)); (t80496 / (num(lengthOf(L5_43283, SITE(49980))) - 1.0)); }) : 0.0)))); Value r_43300 = (less(lengthOf(L5_43283, SITE(49983)), Value(2.0), 0) ? Value((num(e_43272) - num(u_43297))) : add(add(add(X_43299, a2_43295), Value(5.0)), n3_43296));
(void)({ const Value t80499[] = {x_43269, (truthy(({ const Value t80500 = short2_43287->v; !truthy(t80500) ? t80500 : get(q2_43293, NM(265), SITE(49986)); })) ? get(q2_43293, NM(265), SITE(49984)) : get(q2_43293, NM(146), SITE(49985))), X_43299, Y_43285, z_43286->v, grey2_43275}; call(G.label_59, undefined, t80499, uint32_t(6)); });
(void)({ Value t80503 = get(q2_43293, NM(153), SITE(49987)); Value t80504 = ({ const Value t80501[] = {add(z_43286->v, Value(0.5)), Value(600.0)}; call(G.F_31, undefined, t80501, uint32_t(2)); }); f4(x_43269, t80503, r_43300, Y_43285, t80504, ({ const Value t80502 = get(q2_43293, NM(160), SITE(49988)); truthy(t80502) ? t80502 : get(G.C_30, NM(39), SITE(49989)); }), undefined); });
if (truthy(get(q2_43293, NM(578), SITE(49990)))) {
(void)({ const Value t80505[] = {x_43269, get(q2_43293, NM(578), SITE(49991)), add(r_43300, Value(2.5)), Y_43285, z_43286->v, grey2_43275}; call(G.label_59, undefined, t80505, uint32_t(6)); });
}
if (!looseEqual(get(q2_43293, NM(778), SITE(49992)), null)) {
{
if (less(lengthOf(L5_43283, SITE(49993)), Value(2.0), 0)) {
(void)({ const Value t80506[] = {x_43269, add(add(X_43299, a2_43295), Value(7.0)), Value((num(Y_43285) - 6.0)), Value(Jmax(10.0, (((((num(r_43300) - num(n3_43296)) - 7.0) - num(X_43299)) - num(a2_43295)) - 7.0))), q2_43293}; call(G.bar2_5179, undefined, t80506, uint32_t(5)); });
} else {
(void)({ const Value t80507[] = {x_43269, X_43299, add(Y_43285, Value(3.0)), all6_43298, q2_43293}; call(G.bar2_5179, undefined, t80507, uint32_t(5)); });
}
}
}
return undefined;
}
// moment 162117
Value f5340(Value t_43481) { Globals& G = *now_; 
(void)(t_43481 = Value(({ Value t80853 = t_43481; Jmod(num(t80853), G.ROUND_5284); })));
return made(SHAPE(791), {Value((24.0 * num(({ double t80860 = ({ double t80858 = ({ Value t80856 = ({ const Value t80854[] = {Value(0.7), Value(1.25), t_43481}; call(G.ease15_5282, undefined, t80854, uint32_t(3)); }); (num(t80856) - num(({ const Value t80855[] = {Value(2.0), Value(2.5), t_43481}; call(G.ease15_5282, undefined, t80855, uint32_t(3)); }))); }); (t80858 - num(({ const Value t80857[] = {Value(4.2), Value(4.75), t_43481}; call(G.ease15_5282, undefined, t80857, uint32_t(3)); }))); }); add(Value(t80860), ({ const Value t80859[] = {Value(5.5), Value(6.0), t_43481}; call(G.ease15_5282, undefined, t80859, uint32_t(3)); })); })))), Value(({ Value t80863 = add(Value(1.0), ({ const Value t80861[] = {Value(1.05), Value(1.95), t_43481}; call(G.ease15_5282, undefined, t80861, uint32_t(3)); })); (num(t80863) - num(({ const Value t80862[] = {Value(4.55), Value(5.45), t_43481}; call(G.ease15_5282, undefined, t80862, uint32_t(3)); }))); }))});
}
// function 165034
Value w5389(const Call& c) { (void)c;   const Value s2_43885 = c.fn->held_()[0];  Value id_43907 = c[0]; 
return Value(less(get(element(get(s2_43885, NM(2125), SITE(50975)), id_43907), NM(204), SITE(50976)), Value(0.0), 1));
}
// keeps 166262
Value w5525(const Call& c) { (void)c;   Box* n3_44160 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value D10_44159 = c.fn->held_()[1];  Value s2_44296 = c[0]; Value id_44297 = c[1]; 
return Value(((equal(id_44297, TX(3197)) && (f5509(s2_44296, D10_44159) > 2.0)) && ({ double t82462 = f5509(s2_44296, D10_44159); less(Value(t82462), add(({ const Value t82461 = ({ Value t82459; t82459 = ({ const Value t82460 = get(get(s2_44296, NM(2156), SITE(51932)), NM(483), SITE(51933)); if (t82460.none()) goto L82458; get(t82460, NM(2167), SITE(51934)); }); L82458: t82459; }); !t82461.none() ? t82461 : Value(11.0); }), Value(1.0)), 0); })));
}
// function 166359
Value w5549(const Call& c) { Globals& G = *now_; (void)c;     Value l2_44390 = c[0]; 
return ({ const Value t82583 = G.COURSES_5320; ({ const Value t82584[] = {Value(function(w5550, "", 1, {l2_44390}, 2))}; invoke(t82583, NM(56), SITE(52059), t82584, uint32_t(1)); }); });
}
// function 167151
Value w5633(const Call& c) { (void)c;   const Value trip4_44664 = c.fn->held_()[0];  Value k2_44697 = c[0]; 
return ({ const Value t83694 = ({ const Value t83693 = get(trip4_44664, NM(2081), SITE(53038)); truthy(t83693) ? t83693 : Value(array()); }); ({ const Value t83695[] = {k2_44697}; invoke(t83694, NM(306), SITE(53039), t83695, uint32_t(1)); }); });
}
// function 167226
Value w5637(const Call& c) { (void)c;   const Value j_44665 = c.fn->held_()[0];  Value x_44709 = c[0]; 
return Value(!equal(x_44709, j_44665));
}
// wearRun 168912
Value f5734(Value s2_45047, Value e_45048, Value car3_45049, Value res_45050, Value start3_45051, Value notes_45052) { Globals& G = *now_; 
Value c2_45053 = ({ const Value t84966 = ({ Value t84965 = G.CARS6_5463; element(t84965, get(car3_45049, NM(141), SITE(54322))); }); truthy(t84966) ? t84966 : made(SHAPE(936), {Value(3.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); }); double k_45054 = ({ double t84975 = ({ double t84974 = ({ double t84972 = Jpow(({ Value t84970 = ({ Value t84968 = get(({ Value t84967 = G.T5_5468; element(t84967, get(car3_45049, NM(141), SITE(54323))); }), NM(1989), SITE(54324)); element(t84968, get(e_45048, NM(1431), SITE(54325))); }); (num(t84970) / num(element(get(({ Value t84969 = G.T5_5468; element(t84969, get(car3_45049, NM(141), SITE(54326))); }), NM(1989), SITE(54327)), 2.0))); }), 0.7); (t84972 * num(({ Value t84971 = G.LEVELWEAR_5503; element(t84971, get(s2_45047, NM(465), SITE(54328))); }))); }); (t84974 * num(({ const Value t84973[] = {car3_45049}; call(G.spare3_5588, undefined, t84973, uint32_t(1)); }))); }); (t84975 * (truthy(get(e_45048, NM(2001), SITE(54329))) ? 0.8 : 1.0)); }); Value ty_45055 = ({ Value t84976 = G.TYRES2_5482; element(t84976, get(get(car3_45049, NM(1422), SITE(54330)), NM(57), SITE(54331))); }); Value out10_45057 = made(SHAPE(937), {Value(false), TX(2)}); double newEng_45058 = (less(get(car3_45049, NM(1607), SITE(54332)), Value(800.0), 0) ? 3.2 : 1.0);
double dE_45059 = f5735(TX(1467), get(res_45050, NM(1968), SITE(54333)), start3_45051); double dB_45060 = f5735(TX(2968), get(res_45050, NM(1975), SITE(54334)), start3_45051); double dT_45061 = f5735(TX(3265), get(res_45050, NM(1422), SITE(54335)), start3_45051);
(void)({ const double t84986 = Jmax(0.0, ({ double t84985 = (num(get(car3_45049, NM(1968), SITE(54336))) - dE_45059); (t84985 - ({ double t84984 = (({ double t84982 = ({ double t84980 = ({ double t84978 = (num(get(c2_45053, NM(156), SITE(54337))) * k_45054); (t84978 * num(({ const Value t84977[] = {car3_45049, TX(2990)}; call(G.wearOf_5535, undefined, t84977, uint32_t(2)); }))); }); (t84980 * num(({ const Value t84979[] = {car3_45049}; call(G.mixWear_5548, undefined, t84979, uint32_t(1)); }))); }); (t84982 * num(({ const Value t84981 = get(car3_45049, NM(2097), SITE(54338)); truthy(t84981) ? t84981 : Value(1.0); }))); }) * newEng_45058); (t84984 * (truthy(({ const Value t84983 = get(e_45048, NM(1400), SITE(54339)); !truthy(t84983) ? t84983 : Value(!truthy(get(e_45048, NM(2305), SITE(54340)))); })) ? 1.5 : 1.0)); })); })); set(car3_45049, NM(1968), Value(t84986), SITE(54341)); t84986; });
(void)({ const double t84990 = Jmax(0.0, ({ double t84989 = (num(get(car3_45049, NM(1975), SITE(54342))) - dB_45060); (t84989 - ({ double t84988 = ((0.38 * k_45054) * num(get(ty_45055, NM(2329), SITE(54343)))); (t84988 * num(({ const Value t84987[] = {car3_45049, TX(60)}; call(G.wearOf_5535, undefined, t84987, uint32_t(2)); }))); })); })); set(car3_45049, NM(1975), Value(t84990), SITE(54344)); t84990; });
(void)({ const double t84992 = Jmax(0.0, ({ Value t84991 = get(car3_45049, NM(2096), SITE(54345)); (num(t84991) - ((0.85 * k_45054) * num(get(ty_45055, NM(2329), SITE(54346))))); })); set(car3_45049, NM(2096), Value(t84992), SITE(54347)); t84992; });
if (truthy(get(c2_45053, NM(2095), SITE(54348)))) {
(void)({ const double t84993 = Jmax(0.0, (num(get(car3_45049, NM(2098), SITE(54349))) - (0.35 * k_45054))); set(car3_45049, NM(2098), Value(t84993), SITE(54350)); t84993; });
}
if (truthy(get(res_45050, NM(2098), SITE(54351)))) {
(void)({ const double t84994 = 0.0; set(car3_45049, NM(2098), Value(t84994), SITE(54352)); t84994; });
}
(void)({ Value t84997 = get(car3_45049, NM(1422), SITE(54357)); ({ const double t84996 = (truthy(get(res_45050, NM(2205), SITE(54356))) ? 0.0 : Jmax(0.0, ({ Value t84995 = get(get(car3_45049, NM(1422), SITE(54353)), NM(12), SITE(54354)); (num(t84995) - Jmax((dT_45061 * 0.5), (100.0 / num(get(ty_45055, NM(1044), SITE(54355)))))); }))); set(t84997, NM(12), Value(t84996), SITE(54358)); t84996; }); });
if (less(get(res_45050, NM(2251), SITE(54359)), Value(0.0), 1)) {
{
(void)({ const double t85001 = Jmax(0.0, num(({ const Value t84998[] = {Value(({ Value t85000 = ({ const Value t84999 = get(car3_45049, NM(867), SITE(54360)); truthy(t84999) ? t84999 : Value(0.0); }); (num(t85000) - (num(get(res_45050, NM(2251), SITE(54361))) / 0.3)); }))}; call(G.r2_5449, undefined, t84998, uint32_t(1)); }))); set(car3_45049, NM(867), Value(t85001), SITE(54362)); t85001; });
(void)({ const bool t85002 = true; set(e_45048, NM(2330), Value(t85002), SITE(54363)); t85002; });
}
}
if (less(get(car3_45049, NM(1607), SITE(54364)), Value(800.0), 0)) {
(void)({ const bool t85003 = true; set(car3_45049, NM(2331), Value(t85003), SITE(54365)); t85003; });
}
if (((dE_45059 > 4.0) && !truthy(get(car3_45049, NM(2105), SITE(54366))))) {
{
(void)({ const Value t85004 = notes_45052; ({ const Value t85005[] = {TX(3625)}; invoke(t85004, NM(2), SITE(54367), t85005, uint32_t(1)); }); });
}
}
if (((dB_45060 > 4.0) && !truthy(get(car3_45049, NM(2105), SITE(54368))))) {
(void)({ const Value t85006 = notes_45052; ({ const Value t85007[] = {TX(3626)}; invoke(t85006, NM(2), SITE(54369), t85007, uint32_t(1)); }); });
}
if (truthy(({ const bool t85009 = (less(get(car3_45049, NM(1968), SITE(54370)), Value(0.0), 1) && less(get(car3_45049, NM(1968), SITE(54371)), Value(22.0), 0)); !t85009 ? Value(t85009) : ({ const Value t85008[] = {s2_45047, Value(((22.0 - num(get(car3_45049, NM(1968), SITE(54372)))) / 130.0))}; call(G.hit_5459, undefined, t85008, uint32_t(2)); }); }))) {
(void)({ const double t85010 = 0.0; set(car3_45049, NM(1968), Value(t85010), SITE(54373)); t85010; });
}
if (truthy(get(car3_45049, NM(2105), SITE(54374)))) {
{
Value t_45064 = ({ const Value t85011 = G.W8_5718; ({ const Value t85012[] = {s2_45047, car3_45049, TX(39)}; invoke(t85011, NM(2082), SITE(54375), t85012, uint32_t(3)); }); });
(void)({ const Value t85016 = glue({TX(3604), ({ const Value t85015 = get(({ Value t85013 = G.DOOMED_127; element(t85013, get(car3_45049, NM(2105), SITE(54376))); }), NM(1895), SITE(54377)); truthy(t85015) ? t85015 : get(({ Value t85014 = G.DOOMED_127; element(t85014, get(car3_45049, NM(2105), SITE(54378))); }), NM(542), SITE(54379)); }), TX(3627)}); set(out10_45057, NM(2323), t85016, SITE(54380)); t85016; });
(void)({ const bool t85017 = true; set(out10_45057, NM(1077), Value(t85017), SITE(54381)); t85017; });
(void)({ const Value t85018 = notes_45052; ({ const Value t85019[] = {t_45064}; invoke(t85018, NM(2), SITE(54382), t85019, uint32_t(1)); }); });
return out10_45057;
}
}
{
Value t_45065 = ({ const Value t85020 = G.W8_5718; ({ const Value t85021[] = {s2_45047, car3_45049}; invoke(t85020, NM(745), SITE(54383), t85021, uint32_t(2)); }); });
if (truthy(t_45065)) {
(void)({ const Value t85022 = notes_45052; ({ const Value t85023[] = {t_45065}; invoke(t85022, NM(2), SITE(54384), t85023, uint32_t(1)); }); });
}
}
for (Walk t85024(listed({listed({TX(1467), TX(1467), listed({TX(3628), TX(3629), TX(3630)})}), listed({TX(2968), TX(2968), listed({TX(3631), TX(3632)})}), listed({TX(2969), TX(2969), listed({TX(3633), TX(3634)})})})); t85024.next();) { const Value t85025 = listOf(t85024.now()); Value f3_45066 = element(t85025, 0.0); Value name_45067 = element(t85025, 1.0); Value what_45068 = element(t85025, 2.0);
if ((less(element(car3_45049, f3_45066), Value(0.0), 2) && !truthy(get(out10_45057, NM(2323), SITE(54385))))) {
{
(void)({ const Value t85026 = glue({TX(3604), name_45067, TX(3627)}); set(out10_45057, NM(2323), t85026, SITE(54386)); t85026; });
(void)({ const bool t85027 = true; set(out10_45057, NM(1077), Value(t85027), SITE(54387)); t85027; });
(void)({ const Value t85028 = notes_45052; ({ const Value t85029[] = {({ const Value t85030[] = {s2_45047, add(TX(3635), f3_45066), what_45068}; call(G.say3_5461, undefined, t85030, uint32_t(3)); })}; invoke(t85028, NM(2), SITE(54388), t85029, uint32_t(1)); }); });
}
}
}
if (((less(get(car3_45049, NM(1968), SITE(54389)), Value(0.0), 1) && less(get(car3_45049, NM(1968), SITE(54390)), Value(15.0), 0)) && !truthy(get(car3_45049, NM(1517), SITE(54391))))) {
{
(void)({ const bool t85031 = true; set(car3_45049, NM(1517), Value(t85031), SITE(54392)); t85031; });
(void)({ const Value t85032 = notes_45052; ({ const Value t85033[] = {TX(3636)}; invoke(t85032, NM(2), SITE(54393), t85033, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t85035 = ({ const bool t85034 = less(get(car3_45049, NM(2098), SITE(54394)), Value(0.0), 2); !t85034 ? Value(t85034) : get(c2_45053, NM(2095), SITE(54395)); }); !truthy(t85035) ? t85035 : Value(!truthy(get(car3_45049, NM(2332), SITE(54396)))); }))) {
{
(void)({ const bool t85036 = true; set(car3_45049, NM(2332), Value(t85036), SITE(54397)); t85036; });
(void)({ const Value t85037 = notes_45052; ({ const Value t85038[] = {TX(3637)}; invoke(t85037, NM(2), SITE(54398), t85038, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t85039 = get(c2_45053, NM(2095), SITE(54399)); !truthy(t85039) ? t85039 : Value(less(get(car3_45049, NM(2098), SITE(54400)), Value(0.0), 1)); }))) {
(void)({ const bool t85040 = false; set(car3_45049, NM(2332), Value(t85040), SITE(54401)); t85040; });
}
if (less(get(car3_45049, NM(1968), SITE(54402)), Value(30.0), 1)) {
(void)({ const bool t85041 = false; set(car3_45049, NM(1517), Value(t85041), SITE(54403)); t85041; });
}
if (less(get(res_45050, NM(2154), SITE(54404)), Value(0.0), 1)) {
{
(void)({ const bool t85042 = true; set(out10_45057, NM(1077), Value(t85042), SITE(54405)); t85042; });
Value l_45069 = Value(array());
(void)f5737(s2_45047, e_45048, car3_45049, num(get(res_45050, NM(2154), SITE(54406))), l_45069, out10_45057);
if (truthy(get(out10_45057, NM(2322), SITE(54407)))) {
(void)({ const double t85043 = 0.0; set(notes_45052, NM(55), Value(t85043), SITE(54408)); t85043; });
}
(void)({ const Value t85044 = l_45069; ({ const Value t85045[] = {glue({TX(3638), Value(Jround(num(get(res_45050, NM(2154), SITE(54409))))), TX(3639)})}; invoke(t85044, NM(1143), SITE(54410), t85045, uint32_t(1)); }); });
(void)({ const Value t85048 = made(SHAPE(938), {Value(Jround(num(get(res_45050, NM(2154), SITE(54411))))), Value(!!truthy(get(out10_45057, NM(2323), SITE(54412)))), ({ const Value t85046 = l_45069; ({ const Value t85047[] = {TX(235)}; invoke(t85046, NM(17), SITE(54413), t85047, uint32_t(1)); }); })}); set(e_45048, NM(2154), t85048, SITE(54414)); t85048; });
(void)({ const Value t85049 = notes_45052; ({ Arr* t85050 = array(1); spread(t85050, l_45069); const Value t85050r = invoke(t85049, NM(1143), SITE(54415), t85050->a, uint32_t(t85050->n)); keep(t85050); t85050r; }); });
}
}
return out10_45057;
}
// function 173987
Value w6152(const Call& c) { (void)c;     Value p2_46470 = c[0]; 
(void)({ const Value t89208 = listed({listed({Value(0.5), TX(4592)}), listed({Value(0.62), TX(4593)}), listed({Value(0.71), TX(4594)}), listed({Value(0.7), TX(4595)})}); ({ const Value t89209[] = {Value(function(w6153, "", 1, {p2_46470}, 2))}; invoke(t89208, NM(21), SITE(57252), t89209, uint32_t(1)); }); });
(void)({ const Value t89210 = p2_46470; ({ const Value t89211[] = {TX(4596), Value(0.0), Value(0.84), Value(0.045), TX(4515), TX(13)}; invoke(t89210, NM(153), SITE(57253), t89211, uint32_t(6)); }); });
return undefined;
}
// function 174276
Value w6170(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_46531 = c.fn->held_()[0];  Value p2_46533 = c[0]; 
if (equal(n3_46531, Value(0.0))) {
(void)({ const Value t89359 = p2_46533; ({ const Value t89360[] = {({ const Value t89361 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t89362[] = {Value(function(w6171, "", 1, {}, 2))}; invoke(t89361, NM(16), SITE(57320), t89362, uint32_t(1)); }); }), TX(1771), G.INK14_5937, Value(0.004)}; invoke(t89359, NM(254), SITE(57321), t89360, uint32_t(4)); }); });
}
if (equal(n3_46531, Value(1.0))) {
{
(void)({ const Value t89363 = p2_46533; ({ const Value t89364[] = {Value(0.0), Value(0.0), Value(0.022), TX(1746), G.INK14_5937, Value(0.004)}; invoke(t89363, NM(143), SITE(57322), t89364, uint32_t(6)); }); });
(void)({ const Value t89365 = p2_46533; ({ const Value t89366[] = {Value(0.0), Value(0.0), Value(0.009), TX(4619), Value(0.0)}; invoke(t89365, NM(143), SITE(57323), t89366, uint32_t(5)); }); });
}
}
if (equal(n3_46531, Value(2.0))) {
{
(void)({ const Value t89367 = p2_46533; ({ const Value t89368[] = {Value(0.0), Value(0.0), Value(0.022), TX(1770), G.INK14_5937, Value(0.004)}; invoke(t89367, NM(143), SITE(57324), t89368, uint32_t(6)); }); });
(void)({ const Value t89369 = p2_46533; ({ const Value t89370[] = {listed({listed({Value((-0.015)), Value((-0.008))}), listed({Value(0.015), Value(0.008)})}), TX(4622), Value(0.007)}; invoke(t89369, NM(204), SITE(57325), t89370, uint32_t(3)); }); });
}
}
if (equal(n3_46531, Value(3.0))) {
{
(void)({ const Value t89371 = p2_46533; ({ const Value t89372[] = {Value(0.0), Value(0.0), Value(0.013), TX(4620), G.INK14_5937, Value(0.004)}; invoke(t89371, NM(143), SITE(57326), t89372, uint32_t(6)); }); });
for (Walk t89373(listed({Value((-1.0)), Value(1.0)})); t89373.next();) { Value d_46535 = t89373.now();
(void)({ const Value t89374 = p2_46533; ({ const Value t89375[] = {Value((num(d_46535) * 0.026)), Value(0.005), Value(0.016), Value(0.01), TX(4621), G.INK14_5937, Value(0.004)}; invoke(t89374, NM(247), SITE(57327), t89375, uint32_t(7)); }); });
}
}
}
return undefined;
}
// function 174786
Value w6188(const Call& c) { (void)c;   const Value t_46578 = c.fn->held_()[0]; const Value X_46574 = c.fn->held_()[1]; const Value u_46579 = c.fn->held_()[2];  Value p_46583 = c[0]; 
if (less(t_46578, Value(10.6), 1)) {
(void)({ const Value t89532 = p_46583; ({ const Value t89533[] = {add(X_46574, Value(1.62)), Value(0.0), Value(function(w6189, "", 1, {}, 2))}; invoke(t89532, NM(419), SITE(57393), t89533, uint32_t(3)); }); });
} else {
(void)({ const Value t89534 = p_46583; ({ const Value t89535[] = {X_46574, Value(0.12), Value(function(w6190, "", 1, {u_46579, t_46578}, 2))}; invoke(t89534, NM(419), SITE(57394), t89535, uint32_t(3)); }); });
}
return undefined;
}
// function 174822
Value w6205(const Call& c) { (void)c;     Value p2_46612 = c[0]; 
(void)({ const Value t89660 = p2_46612; ({ const Value t89661[] = {TX(4639), TX(4630)}; invoke(t89660, NM(248), SITE(57443), t89661, uint32_t(2)); }); });
return undefined;
}
// function 178595
Value w6566(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_47981 = c.fn->held_()[0]; const Value d_47980 = c.fn->held_()[1]; const Value t_47991 = c.fn->held_()[2]; const double A3_47986 = num(c.fn->held_()[3]);  Value p_47997 = c[0]; 
return ({ const Value t92028[] = {p_47997, get(P15_47981, NM(160), SITE(59070)), Value(1.3), d_47980, ({ const Value t92029[] = {t_47991, Value((A3_47986 + 0.3)), Value((A3_47986 + 1.7))}; call(G.S35_6108, undefined, t92029, uint32_t(3)); })}; call(G.ring5_6118, undefined, t92028, uint32_t(5)); });
}
// function 189959
Value w6693(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t93692 = get(G.body2_6480, NM(18), SITE(60675)); ({ const Value t93693[] = {TX(3194)}; invoke(t93692, NM(2549), SITE(60676), t93693, uint32_t(1)); }); });
}
// endHeat 190151
Value f6705() { Globals& G = *now_; 
if (!truthy(get(G.tour_6800, NM(2495), SITE(60786)))) {
return undefined;
}
(void)({ Value t93799 = G.tour_6800; ({ const Value t93798 = ({ const Value t93797 = null; set(G.HUD_70, NM(2495), t93797, SITE(60787)); t93797; }); set(t93799, NM(2495), t93798, SITE(60788)); t93798; }); });
if ((less(({ Value t93800 = G.tanks_6527; element(t93800, get(G.S36_6506, NM(141), SITE(60789))); }), Value(0.0), 1) && !truthy(get(G.S36_6506, NM(440), SITE(60790))))) {
(void)({ const Value t93801 = G.host4_6487; ({ const Value t93802[] = {TX(2972), made(SHAPE(1179), {Value(13.0), ({ Value t93803 = G.tanks_6527; element(t93803, get(G.S36_6506, NM(141), SITE(60791))); })})}; invoke(t93801, NM(2494), SITE(60792), t93802, uint32_t(2)); }); });
}
(void)({ const Value t93804 = get(G.body2_6480, NM(18), SITE(60793)); ({ const Value t93805[] = {TX(5160)}; invoke(t93804, NM(2549), SITE(60794), t93805, uint32_t(1)); }); });
for (Walk t93806(listed({TX(5030), TX(5031)})); t93806.next();) { Value q2_48485 = t93806.now();
(void)({ const bool t93808 = true; set(({ const Value t93807[] = {q2_48485}; call(G.__6479, undefined, t93807, uint32_t(1)); }), NM(1120), Value(t93808), SITE(60795)); t93808; });
}
(void)({ const Value t93809 = G.tour_6800; invoke(t93809, NM(2559), SITE(60796), nullptr, uint32_t(0)); });
(void)({ const double t93810 = 0.0; set(G.tour_6800, NM(1797), Value(t93810), SITE(60797)); t93810; });
return undefined;
}
Value w6705(const Call& c) { (void)c;  return Value(f6705()); }
// function 742
Value w6846(const Call& c) { Globals& G = *now_; (void)c;   const Value all6_48895 = c.fn->held_()[0];  Value k_48896 = c[0]; 
Value o_48897 = ({ Arr* t95607 = array(1); spread(t95607, element(all6_48895, k_48896)); Value{t95607}; });
(void)({ const Value t95609 = ({ const Value t95608 = element(G.NAMES_84, k_48896); truthy(t95608) ? t95608 : element(G.SIDE_112, k_48896); }); put(o_48897, Value(1.0), t95609); t95609; });
return o_48897;
}
// function 1313
Value w6935(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_49329 = c.fn->held_()[0]; const Value w_49316 = c.fn->held_()[1]; const Value h4_49317 = c.fn->held_()[2];  Value n4_49331 = c[0]; Value i_49332 = c[1]; 
return ({ const Value t96535[] = {q2_49329, n4_49331, Value(((num(add(i_49332, Value(0.5))) / 4.0) * num(w_49316))), Value((num(h4_49317) - 5.0)), Value(11.0), get(G.C_30, NM(280), SITE(63597)), TX(11)}; call(G.label_59, undefined, t96535, uint32_t(7)); });
}
// function 1363
Value w6945(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value X_49355 = c.fn->held_()[0]; const Value h4_49352 = c.fn->held_()[1]; const double foot8_49353 = num(c.fn->held_()[2]); const Value w_49351 = c.fn->held_()[3]; const double H6_49354 = num(c.fn->held_()[4]); const Value hi_49356 = c.fn->held_()[5]; const Value best2_49357 = c.fn->held_()[6];  Value b_49361 = c[0]; 
double step5_49362 = (less(get(get(self, NM(1099), SITE(63666)), NM(1973), SITE(63667)), Value(12500.0), 1) ? 4000.0 : (less(get(get(self, NM(1099), SITE(63664)), NM(1973), SITE(63665)), Value(6000.0), 1) ? 2000.0 : (less(get(get(self, NM(1099), SITE(63662)), NM(1973), SITE(63663)), Value(3600.0), 1) ? 1000.0 : 500.0)));
{ double r_49363 = step5_49362;
for (; ({ double t96592 = r_49363; less(Value(t96592), get(self, NM(2660), SITE(63668)), 0); }); (void)(r_49363 = (r_49363 + step5_49362))) {
{
(void)({ const Value t96593 = TX(445); set(b_49361, NM(27), t96593, SITE(63669)); t96593; });
(void)({ const Value t96594 = b_49361; ({ const Value t96595[] = {({ const Value t96596[] = {Value(r_49363)}; call(X_49355, undefined, t96596, uint32_t(1)); }), Value(0.0), Value(1.0), Value((num(h4_49352) - foot8_49353))}; invoke(t96594, NM(46), SITE(63670), t96595, uint32_t(4)); }); });
bool edge7_49364 = ({ Value t96598 = ({ const Value t96597[] = {Value(r_49363)}; call(X_49355, undefined, t96597, uint32_t(1)); }); less(t96598, Value((num(w_49351) - 14.0)), 1); });
(void)({ const Value t96599[] = {b_49361, add(({ const Value t96600 = Value((r_49363 / 1000.0)); invoke(t96600, NM(1155), SITE(63671), nullptr, uint32_t(0)); }), TX(1871)), (edge7_49364 ? Value((num(w_49351) - 1.0)) : ({ const Value t96601[] = {Value(r_49363)}; call(X_49355, undefined, t96601, uint32_t(1)); })), Value((num(h4_49352) - 3.0)), Value(11.0), get(G.C_30, NM(280), SITE(63672)), (edge7_49364 ? TX(9) : TX(11))}; call(G.label_59, undefined, t96599, uint32_t(7)); });
}
} }
(void)({ const Value t96602 = TX(5412); set(b_49361, NM(27), t96602, SITE(63673)); t96602; });
(void)({ const Value t96603 = b_49361; ({ const Value t96604[] = {({ const Value t96605[] = {get(get(self, NM(1099), SITE(63674)), NM(1973), SITE(63675))}; call(X_49355, undefined, t96605, uint32_t(1)); }), Value(0.0), Value(1.0), Value((num(h4_49352) - foot8_49353))}; invoke(t96603, NM(46), SITE(63676), t96604, uint32_t(4)); }); });
(void)({ const Value t96606 = listed({TX(2795), TX(2798)}); ({ const Value t96607[] = {Value(function(w6946, "", 2, {Value(H6_49354), b_49361, w_49351, X_49355, hi_49356, best2_49357, self}, 2))}; invoke(t96606, NM(21), SITE(63677), t96607, uint32_t(1)); }); });
return undefined;
}
// function 1707
Value w6988(const Call& c) { (void)c;   const Value p_49609 = c.fn->held_()[0]; const Value names6_49611 = c.fn->held_()[1];  const Value t97053 = listOf(c[0]); Value x_49612 = element(t97053, 0.0); Value y_49613 = element(t97053, 1.0); Value i_49614 = c[1]; 
(void)({ const Value t97054 = p_49609; ({ const Value t97055[] = {x_49612, y_49613, Value(22.5), TX(5485)}; invoke(t97054, NM(262), SITE(63968), t97055, uint32_t(4)); }); });
(void)({ const Value t97056 = p_49609; ({ const Value t97057[] = {x_49612, y_49613, Value(20.5), Value((-125.0)), Value(125.0), made(SHAPE(1271), {Value(4.0), element(names6_49611, i_49614), TX(5545), Value(1.3), TX(5533), Value(6.8), Value(0.56)})}; invoke(t97056, NM(93), SITE(63969), t97057, uint32_t(6)); }); });
return undefined;
}
// back 2376
Value w7036(const Call& c) { (void)c; Value self = c.self;  const Value figured_49456 = c.fn->held_()[0]; const Value U2_49437 = c.fn->held_()[1]; const Value clk2_49426 = c.fn->held_()[2]; const Value TOP16_49448 = c.fn->held_()[3]; const Value bodyOf3_49438 = c.fn->held_()[4];  Value p_49939 = c[0]; Value S37_49940 = c[1]; Value D10_49941 = c[2]; 
Value W9_49942 = TX(5770); Value st6_49943 = made(SHAPE(1232), {Value(0.54), Value(0.13), Value(0.9)});
(void)({ const Value t97997 = p_49939; ({ const Value t97998[] = {row({-192.0, 78.0, -190.0, -16.0, -120.0, -52.0, -44.0, -84.0, 172.0, -88.0, 190.0, -72.0, 192.0, 78.0, 182.0, 90.0, -182.0, 90.0}), row({12.0, 26.0, 40.0, 40.0, 16.0, 16.0, 12.0, 10.0, 10.0}), ({ const Value t97999 = p_49939; ({ const Value t98000[] = {Value(0.0), Value((-88.0)), Value(0.0), Value(90.0), TX(5771), TX(5635), TX(5714)}; invoke(t97999, NM(658), SITE(64515), t98000, uint32_t(7)); }); }), TX(5478), Value(1.4)}; invoke(t97997, NM(307), SITE(64516), t97998, uint32_t(5)); }); });
(void)({ const Value t98001 = p_49939; ({ const Value t98002[] = {row({-184.0, 72.0, -182.0, -10.0, -116.0, -44.0, -42.0, -76.0, 168.0, -80.0, 182.0, -66.0, 184.0, 72.0, 176.0, 81.0, -176.0, 81.0}), row({9.0, 22.0, 36.0, 36.0, 12.0, 12.0, 9.0, 8.0, 8.0}), TX(5690), TX(5451), Value(1.2)}; invoke(t98001, NM(307), SITE(64517), t98002, uint32_t(5)); }); });
(void)({ const Value t98003[] = {p_49939, Value((-26.0)), Value(0.0), Value(60.0), f6962(D10_49941, TOP16_49448, bodyOf3_49438), made(SHAPE(1285), {Value((-128.0)), Value(128.0), Value(8.4), st6_49943, listed({Value(0.13), Value(0.08)}), listed({Value(2.2), Value(1.2)}), Value(0.71), Value(0.3)})}; call(figured_49456, undefined, t98003, uint32_t(6)); });
(void)({ const Value t98004 = p_49939; ({ const Value t98005[] = {get(U2_49437, NM(146), SITE(64518)), Value((-26.0)), Value(20.0), Value(6.8), W9_49942}; invoke(t98004, NM(109), SITE(64519), t98005, uint32_t(5)); }); });
(void)({ const Value t98006 = p_49939; ({ const Value t98007[] = {S37_49940, Value(56.0), made(SHAPE(1258), {listed({Value(9.0), Value(5.0), Value(0.0)}), listed({Value(2.4), Value(1.2), Value(0.0)}), listed({W9_49942, W9_49942, W9_49942}), TX(5772)})}; invoke(t98006, NM(2688), SITE(64520), t98007, uint32_t(3)); }); });
(void)({ const Value t98008 = p_49939; ({ const Value t98009[] = {S37_49940, get(S37_49940, NM(24), SITE(64521)), get(S37_49940, NM(251), SITE(64522)), Value(57.0), Value(3.0), TX(5773)}; invoke(t98008, NM(1074), SITE(64523), t98009, uint32_t(6)); }); });
(void)({ const Value t98010 = p_49939; ({ const Value t98011[] = {S37_49940, Value(39.0), Value(12.0), W9_49942, made(SHAPE(1259), {st6_49943, TX(5774)})}; invoke(t98010, NM(2689), SITE(64524), t98011, uint32_t(5)); }); });
(void)({ const Value t98012 = p_49939; ({ const Value t98013[] = {add(add(TX(5468), get(S37_49940, NM(2690), SITE(64525))), TX(2801)), Value(104.0), Value(26.0), Value(6.6), W9_49942, made(SHAPE(1262), {Value(46.0)})}; invoke(t98012, NM(109), SITE(64526), t98013, uint32_t(6)); }); });
for (Walk t98014(get(self, NM(1216), SITE(64527))); t98014.next();) { const Value t98015 = listOf(t98014.now()); Value X_49944 = element(t98015, 0.0); Value y_49945 = element(t98015, 1.0); Value a2_49946 = element(t98015, 2.0); Value b_49947 = element(t98015, 3.0); Value n3_49948 = element(t98015, 4.0);
{
{ double k_49949 = 0.0;
for (; (k_49949 <= 4.0); (k_49949 = (k_49949 + 1.0))) {
{
Value w_49950 = ({ const Value t98017[] = {Value((20.0 + (k_49949 * 22.5)))}; call(clk2_49426, undefined, t98017, uint32_t(1)); }); double c2_49951 = std::cos(num(w_49950)); double s2_49952 = std::sin(num(w_49950)); bool hot3_49953 = (equal(n3_49948, TX(5425)) ? (k_49949 == 4.0) : (k_49949 == 0.0));
(void)({ const Value t98018 = p_49939; ({ const Value t98019[] = {(hot3_49953 ? TX(5772) : W9_49942), Value((truthy(Jmod(k_49949, 2.0)) ? 1.1 : 2.2)), Value(((num(X_49944) - 12.0) + (c2_49951 * 38.0))), add(y_49945, Value((s2_49952 * 38.0))), Value(((num(X_49944) - 12.0) + (c2_49951 * 31.0))), add(y_49945, Value((s2_49952 * 31.0)))}; invoke(t98018, NM(49), SITE(64528), t98019, uint32_t(6)); }); });
}
} }
(void)({ const Value t98020 = p_49939; ({ const Value t98021[] = {(equal(n3_49948, TX(5425)) ? b_49947 : b_49947), add(X_49944, Value(8.0)), Value((num(y_49945) - 42.0)), Value(7.0), W9_49942, st6_49943}; invoke(t98020, NM(2687), SITE(64529), t98021, uint32_t(6)); }); });
(void)({ const Value t98022 = p_49939; ({ const Value t98023[] = {a2_49946, add(X_49944, Value(26.0)), add(y_49945, Value(24.0)), Value(7.0), W9_49942, st6_49943}; invoke(t98022, NM(2687), SITE(64530), t98023, uint32_t(6)); }); });
(void)({ const Value t98024 = p_49939; ({ const Value t98025[] = {n3_49948, Value((num(X_49944) - 6.0)), add(y_49945, Value(34.0)), Value(6.0), TX(5775), made(SHAPE(1262), {Value(34.0)})}; invoke(t98024, NM(109), SITE(64531), t98025, uint32_t(6)); }); });
}
}
(void)({ const Value t98026 = p_49939; ({ const Value t98027[] = {Value((-66.0)), Value(61.0), Value(80.0), Value(14.0), Value(2.0), TX(5776), TX(5478), Value(0.8)}; invoke(t98026, NM(113), SITE(64532), t98027, uint32_t(8)); }); });
return undefined;
}
// max 2544
Value w7050(const Call& c) { (void)c;      
return Value(10000.0);
}
// back 2745
Value w7067(const Call& c) { (void)c; Value self = c.self;  const Value SANS3_49440 = c.fn->held_()[0]; const Value figured_49456 = c.fn->held_()[1]; const Value U2_49437 = c.fn->held_()[2]; const Value clk2_49426 = c.fn->held_()[3];  Value p_50166 = c[0]; Value S37_50167 = c[1]; Value D10_50168 = c[2]; 
Value W9_50169 = TX(5462); Value G21_50170 = TX(5871); Value x_50171 = get(p_50166, NM(7), SITE(64845));
(void)({ const Value t98562 = p_50166; ({ const Value t98563[] = {Value((-180.0)), Value((-20.0)), Value(360.0), Value(122.0), Value(8.0), ({ const Value t98564 = p_50166; ({ const Value t98565[] = {Value(0.0), Value((-20.0)), Value(0.0), Value(102.0), TX(5757), TX(5724)}; invoke(t98564, NM(658), SITE(64846), t98565, uint32_t(6)); }); })}; invoke(t98562, NM(113), SITE(64847), t98563, uint32_t(6)); }); });
(void)({ const Value t98566 = x_50171; invoke(t98566, NM(35), SITE(64848), nullptr, uint32_t(0)); });
(void)({ const Value t98567 = x_50171; invoke(t98567, NM(180), SITE(64849), nullptr, uint32_t(0)); });
(void)({ const Value t98568 = x_50171; ({ const Value t98569[] = {Value((-176.0)), Value(72.0), Value(352.0), Value(24.0)}; invoke(t98568, NM(245), SITE(64850), t98569, uint32_t(4)); }); });
(void)({ const Value t98570 = x_50171; invoke(t98570, NM(317), SITE(64851), nullptr, uint32_t(0)); });
{ double i_50178 = 0.0;
for (; (i_50178 < 62.0); (i_50178 = (i_50178 + 1.0))) {
(void)({ const Value t98572 = p_50166; ({ const Value t98573[] = {(truthy(Jmod(i_50178, 2.0)) ? TX(2528) : TX(442)), Value(1.6), Value(((-178.0) + (i_50178 * 5.8))), Value(70.0), Value((((-178.0) + (i_50178 * 5.8)) + 13.0)), Value(98.0)}; invoke(t98572, NM(49), SITE(64852), t98573, uint32_t(6)); }); });
} }
{ double i_50179 = 0.0;
for (; (i_50179 < 62.0); (i_50179 = (i_50179 + 1.0))) {
(void)({ const Value t98575 = p_50166; ({ const Value t98576[] = {TX(4385), Value(1.2), Value(((-165.0) + (i_50179 * 5.8))), Value(70.0), Value(((-178.0) + (i_50179 * 5.8))), Value(98.0)}; invoke(t98575, NM(49), SITE(64853), t98576, uint32_t(6)); }); });
} }
(void)({ const Value t98577 = x_50171; invoke(t98577, NM(40), SITE(64854), nullptr, uint32_t(0)); });
(void)({ const Value t98578 = p_50166; ({ const Value t98579[] = {Value((-178.0)), Value(97.0), Value(356.0), Value(2.6), TX(5872)}; invoke(t98578, NM(245), SITE(64855), t98579, uint32_t(5)); }); });
(void)({ const Value t98580 = p_50166; ({ const Value t98581[] = {row({-178.0, 74.0, -176.0, -6.0, -150.0, -50.0, -92.0, -78.0, -52.0, -96.0, 52.0, -96.0, 96.0, -78.0, 152.0, -52.0, 176.0, -10.0, 178.0, 74.0}), row({6.0, 40.0, 46.0, 40.0, 40.0, 40.0, 40.0, 46.0, 40.0, 6.0}), ({ const Value t98582 = p_50166; ({ const Value t98583[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(74.0), TX(5873), TX(5658), TX(494)}; invoke(t98582, NM(658), SITE(64856), t98583, uint32_t(7)); }); }), TX(5461), Value(1.4)}; invoke(t98580, NM(307), SITE(64857), t98581, uint32_t(5)); }); });
(void)({ const Value t98584 = p_50166; ({ const Value t98585[] = {row({-170.0, 72.0, -168.0, -4.0, -144.0, -44.0, -90.0, -70.0, -50.0, -88.0, 50.0, -88.0, 94.0, -70.0, 146.0, -46.0, 168.0, -8.0, 170.0, 72.0}), row({4.0, 34.0, 40.0, 36.0, 36.0, 36.0, 36.0, 40.0, 34.0, 4.0}), TX(5456), TX(5451), Value(1.2)}; invoke(t98584, NM(307), SITE(64858), t98585, uint32_t(5)); }); });
for (Walk t98586(listed({get(self, NM(192), SITE(64859)), listed({Value(0.0), Value((-4.0)), Value(74.0)}), get(self, NM(121), SITE(64860))})); t98586.next();) { const Value t98587 = listOf(t98586.now()); Value X_50180 = element(t98587, 0.0); Value y_50181 = element(t98587, 1.0); Value r4_50182 = element(t98587, 2.0);
{
(void)({ const Value t98588 = p_50166; ({ const Value t98589[] = {X_50180, y_50181, add(r4_50182, Value(7.0)), TX(5451)}; invoke(t98588, NM(262), SITE(64861), t98589, uint32_t(4)); }); });
(void)({ const Value t98590 = p_50166; ({ const Value t98591[] = {X_50180, y_50181, add(r4_50182, Value(6.0)), Value(1.2), TX(5624)}; invoke(t98590, NM(48), SITE(64862), t98591, uint32_t(5)); }); });
(void)({ const Value t98592 = p_50166; ({ const Value t98593[] = {X_50180, y_50181, add(r4_50182, Value(2.0)), TX(5579), TX(5781)}; invoke(t98592, NM(873), SITE(64863), t98593, uint32_t(5)); }); });
}
}
(void)({ const Value t98594 = p_50166; ({ const Value t98595[] = {S37_50167, Value(72.0), made(SHAPE(1258), {listed({Value(11.0), Value(7.0), Value(4.0)}), listed({Value(3.0), Value(1.6), Value(1.0)}), listed({W9_50169, W9_50169, G21_50170}), TX(5773)})}; invoke(t98594, NM(2688), SITE(64864), t98595, uint32_t(3)); }); });
(void)({ const Value t98596 = p_50166; ({ const Value t98597[] = {S37_50167, get(S37_50167, NM(24), SITE(64865)), get(S37_50167, NM(251), SITE(64866)), Value(72.5), Value(4.6), TX(5874)}; invoke(t98596, NM(1074), SITE(64867), t98597, uint32_t(6)); }); });
(void)({ const Value t98598 = p_50166; ({ const Value t98599[] = {S37_50167, Value(51.0), Value(13.0), W9_50169, made(SHAPE(1259), {SANS3_49440, TX(5804)})}; invoke(t98598, NM(2689), SITE(64868), t98599, uint32_t(5)); }); });
(void)({ const Value t98600 = p_50166; ({ const Value t98601[] = {TX(5875), Value(0.0), Value(36.0), Value(7.4), W9_50169, made(SHAPE(1262), {Value(40.0)})}; invoke(t98600, NM(109), SITE(64869), t98601, uint32_t(6)); }); });
(void)({ const Value t98602 = p_50166; ({ const Value t98603[] = {add(TX(5468), get(S37_50167, NM(2690), SITE(64870))), Value(0.0), Value(45.0), Value(6.8), W9_50169, made(SHAPE(1262), {Value(40.0)})}; invoke(t98602, NM(109), SITE(64871), t98603, uint32_t(6)); }); });
const Value t98604 = listOf(get(self, NM(121), SITE(64872))); Value a2_50172 = element(t98604, 0.0); Value b_50173 = element(t98604, 1.0); Value r_50174 = element(t98604, 2.0);
(void)({ const Value t98605[] = {p_50166, a2_50172, b_50173, add(r_50174, Value(1.0)), Value(200.0), made(SHAPE(1290), {Value((-162.0)), Value(128.0), Value(40.0), Value(8.6), SANS3_49440, listed({Value(0.15), Value(0.09)}), listed({Value(2.6), Value(1.4)}), Value(0.68)})}; call(figured_49456, undefined, t98605, uint32_t(6)); });
(void)({ const Value t98606 = p_50166; ({ const Value t98607[] = {get(U2_49437, NM(146), SITE(64873)), a2_50172, Value((num(b_50173) - 16.0)), Value(6.8), W9_50169, made(SHAPE(1262), {Value(34.0)})}; invoke(t98606, NM(109), SITE(64874), t98607, uint32_t(6)); }); });
const Value t98608 = listOf(get(self, NM(192), SITE(64875))); Value l_50175 = element(t98608, 0.0); Value m3_50176 = element(t98608, 1.0); Value q2_50177 = element(t98608, 2.0);
{ double k_50183 = 0.0;
for (; (k_50183 <= 8.0); (k_50183 = (k_50183 + 1.0))) {
{
Value w_50184 = ({ const Value t98610[] = {Value((218.0 - (9.5 * k_50183)))}; call(clk2_49426, undefined, t98610, uint32_t(1)); }); double c2_50185 = std::cos(num(w_50184)); double s2_50186 = std::sin(num(w_50184)); bool e_50187 = (Jmod(k_50183, 4.0) == 0.0);
(void)({ const Value t98611 = p_50166; ({ const Value t98612[] = {((k_50183 < 1.0) ? TX(5773) : W9_50169), Value((e_50187 ? 2.6 : 1.3)), add(l_50175, Value((c2_50185 * num(q2_50177)))), add(m3_50176, Value((s2_50186 * num(q2_50177)))), add(l_50175, Value((c2_50185 * (num(q2_50177) - (e_50187 ? 9.0 : 6.0))))), add(m3_50176, Value((s2_50186 * (num(q2_50177) - (e_50187 ? 9.0 : 6.0)))))}; invoke(t98611, NM(49), SITE(64876), t98612, uint32_t(6)); }); });
if ((k_50183 == 0.0)) {
(void)({ const Value t98613 = p_50166; ({ const Value t98614[] = {TX(17), add(l_50175, Value((c2_50185 * (num(q2_50177) - 16.0)))), add(m3_50176, Value((s2_50186 * (num(q2_50177) - 16.0)))), Value(7.6), TX(5804), SANS3_49440}; invoke(t98613, NM(2687), SITE(64877), t98614, uint32_t(6)); }); });
}
if ((k_50183 == 8.0)) {
(void)({ const Value t98615 = p_50166; ({ const Value t98616[] = {TX(5876), add(l_50175, Value((c2_50185 * (num(q2_50177) - 17.0)))), add(m3_50176, Value((s2_50186 * (num(q2_50177) - 17.0)))), Value(7.2), W9_50169}; invoke(t98615, NM(109), SITE(64878), t98616, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t98617 = p_50166; ({ const Value t98618[] = {TX(5877), l_50175, add(m3_50176, Value(17.0)), Value(6.8), W9_50169, made(SHAPE(1262), {Value(34.0)})}; invoke(t98617, NM(109), SITE(64879), t98618, uint32_t(6)); }); });
(void)({ const Value t98619 = p_50166; ({ const Value t98620[] = {Value((num(l_50175) - 25.0)), Value((num(m3_50176) - 36.0)), Value(50.0), Value(16.0), Value(7.0), TX(5478), TX(5620), Value(1.0)}; invoke(t98619, NM(113), SITE(64880), t98620, uint32_t(8)); }); });
return undefined;
}
// back 3112
Value w7098(const Call& c) { (void)c; Value self = c.self;  const Value clk2_49426 = c.fn->held_()[0]; const Value U2_49437 = c.fn->held_()[1];  Value p_50403 = c[0]; Value S37_50404 = c[1]; Value D10_50405 = c[2]; 
Value Y_50406 = TX(5962); Value st6_50407 = made(SHAPE(1232), {Value(0.7), Value(0.13), Value(0.5)});
(void)({ const Value t99145 = p_50403; ({ const Value t99146[] = {Value((-134.0)), Value((-70.0)), Value(308.0), Value(146.0), Value(9.0), TX(5473), TX(5963), Value(1.4)}; invoke(t99145, NM(113), SITE(65190), t99146, uint32_t(8)); }); });
(void)({ const Value t99147 = p_50403; ({ const Value t99148[] = {Value((-128.0)), Value((-60.0)), Value(256.0), Value(128.0), Value(6.0), ({ const Value t99149 = p_50403; ({ const Value t99150[] = {Value(0.0), Value((-60.0)), Value(0.0), Value(68.0), TX(5964), TX(5965), TX(5966)}; invoke(t99149, NM(658), SITE(65191), t99150, uint32_t(7)); }); }), TX(5478), Value(1.6)}; invoke(t99147, NM(113), SITE(65192), t99148, uint32_t(8)); }); });
(void)({ const Value t99151 = p_50403; ({ const Value t99152[] = {Value(131.0), Value((-60.0)), Value(38.0), Value(128.0), Value(5.0), ({ const Value t99153 = p_50403; ({ const Value t99154[] = {Value(0.0), Value((-60.0)), Value(0.0), Value(68.0), TX(5964), TX(5965), TX(5966)}; invoke(t99153, NM(658), SITE(65193), t99154, uint32_t(7)); }); }), TX(5478), Value(1.6)}; invoke(t99151, NM(113), SITE(65194), t99152, uint32_t(8)); }); });
for (Walk t99155(listed({Value((-1.0)), Value(1.0)})); t99155.next();) { Value k_50411 = t99155.now();
{
(void)({ const Value t99156 = p_50403; ({ const Value t99157[] = {Value((num(k_50411) * 74.0)), Value(8.0), Value(53.0), TX(5929)}; invoke(t99156, NM(262), SITE(65195), t99157, uint32_t(4)); }); });
(void)({ const Value t99158 = p_50403; ({ const Value t99159[] = {Value((num(k_50411) * 74.0)), Value(8.0), Value(51.4), TX(5967), TX(5968)}; invoke(t99158, NM(873), SITE(65196), t99159, uint32_t(5)); }); });
(void)({ const Value t99160 = p_50403; ({ const Value t99161[] = {Value((num(k_50411) * 74.0)), Value(8.0), Value(52.0), Value(1.0), TX(5969)}; invoke(t99160, NM(48), SITE(65197), t99161, uint32_t(5)); }); });
(void)({ const Value t99162 = p_50403; ({ const Value t99163[] = {Value((num(k_50411) * 74.0)), Value(8.0), Value(27.0), Value(1.0), Y_50406}; invoke(t99162, NM(48), SITE(65198), t99163, uint32_t(5)); }); });
(void)({ const Value t99164 = p_50403; ({ const Value t99165[] = {Value((num(k_50411) * 74.0)), Value(8.0), Value(24.8), Value(0.5), Y_50406}; invoke(t99164, NM(48), SITE(65199), t99165, uint32_t(5)); }); });
}
}
for (Walk t99166(listed({Value((-1.0)), Value(1.0)})); t99166.next();) { Value k_50412 = t99166.now();
{
(void)({ const Value t99167 = p_50403; ({ const Value t99168[] = {Y_50406, Value(0.8), Value(((num(k_50412) * 74.0) - 27.0)), Value(8.0), Value(((num(k_50412) * 74.0) + 27.0)), Value(8.0)}; invoke(t99167, NM(49), SITE(65200), t99168, uint32_t(6)); }); });
(void)({ const Value t99169 = p_50403; ({ const Value t99170[] = {Y_50406, Value(0.8), Value((num(k_50412) * 74.0)), Value((-19.0)), Value((num(k_50412) * 74.0)), Value(35.0)}; invoke(t99169, NM(49), SITE(65201), t99170, uint32_t(6)); }); });
}
}

{ double i_50421 = 0.0;
for (; (i_50421 <= 36.0); (i_50421 = (i_50421 + 1.0))) {
(void)({ double t99173 = (90.0 + ((270.0 * i_50421) / 36.0)); bool t99174 = ({ double t99172 = (i_50421 * 250.0); less(Value(t99172), get(S37_50404, NM(24), SITE(65202)), 3); }); f7099(74.0, t99173, Value(t99174), (Jmod(i_50421, 12.0) == 0.0), clk2_49426, p_50403, Y_50406); });
} }
{ double i_50422 = 0.0;
for (; (i_50422 <= 9.0); (i_50422 = (i_50422 + 1.0))) {
{
Value g_50423 = ({ const Value t99176[] = {Value((90.0 + (i_50422 * 30.0)))}; call(clk2_49426, undefined, t99176, uint32_t(1)); });
(void)({ const Value t99177 = p_50403; ({ const Value t99178[] = {Value((i_50422 * 10.0)), Value((74.0 + (std::cos(num(g_50423)) * 35.4))), Value((8.0 + (std::sin(num(g_50423)) * 35.4))), Value((truthy(Jmod(i_50422, 3.0)) ? 7.0 : 8.6)), (({ double t99179 = (i_50422 * 1000.0); less(Value(t99179), get(S37_50404, NM(24), SITE(65203)), 3); }) ? TX(5729) : Y_50406), ({ Obj* t99180 = object(2); copyInto(t99180, st6_50407); t99180->put(NM(1912), Value(15.0)); Value{t99180}; })}; invoke(t99177, NM(2687), SITE(65204), t99178, uint32_t(6)); }); });
}
} }
(void)({ const Value t99181 = p_50403; ({ const Value t99182[] = {TX(5970), Value(74.0), Value((-5.0)), Value(5.0), Y_50406, made(SHAPE(1262), {Value(34.0)})}; invoke(t99181, NM(109), SITE(65205), t99182, uint32_t(6)); }); });
Value top3_50409 = f6965(Value(240.0), U2_49437); double n3_50410 = (num(top3_50409) / 5.0);
{ double i_50424 = 0.0;
for (; (i_50424 <= n3_50410); (i_50424 = (i_50424 + 1.0))) {
(void)({ double t99184 = ((-90.0) + ((270.0 * i_50424) / n3_50410)); f7099((-74.0), t99184, Value(0.0), ((Jmod(i_50424, (n3_50410 / 3.0)) < 0.01) || (Jmod((i_50424 * 5.0), 40.0) == 0.0)), clk2_49426, p_50403, Y_50406); });
} }
{ double i_50425 = 0.0;
for (; ({ double t99186 = i_50425; (t99186 <= (num(top3_50409) / 40.0)); }); (i_50425 = (i_50425 + 1.0))) {
{
Value g_50426 = ({ const Value t99187[] = {Value(((-90.0) + (((270.0 * i_50425) * 40.0) / num(top3_50409))))}; call(clk2_49426, undefined, t99187, uint32_t(1)); });
(void)({ const Value t99188 = p_50403; ({ const Value t99189[] = {Value((i_50425 * 40.0)), Value(((-74.0) + (std::cos(num(g_50426)) * 34.6))), Value((8.0 + (std::sin(num(g_50426)) * 34.6))), Value(8.0), Y_50406, ({ Obj* t99190 = object(2); copyInto(t99190, st6_50407); t99190->put(NM(1912), Value(18.0)); Value{t99190}; })}; invoke(t99188, NM(2687), SITE(65206), t99189, uint32_t(6)); }); });
}
} }
(void)({ const Value t99191 = p_50403; ({ const Value t99192[] = {get(U2_49437, NM(146), SITE(65207)), Value((-74.0)), Value((-5.0)), Value(5.0), Y_50406, made(SHAPE(1262), {Value(26.0)})}; invoke(t99191, NM(109), SITE(65208), t99192, uint32_t(6)); }); });
(void)({ const Value t99193 = get(self, NM(1216), SITE(65209)); ({ const Value t99194[] = {Value(function(w7100, "", 2, {p_50403, clk2_49426, Y_50406}, 2))}; invoke(t99193, NM(21), SITE(65210), t99194, uint32_t(1)); }); });
return undefined;
}
// ring 4505
Value w7181(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_50974 = c[0]; Value py2_50975 = c[1]; Value r_50976 = c[2]; Value w_50977 = c[3]; Value c2_50978 = c[4]; Value t100274 = c[5]; if (t100274.undef()) t100274 = Value(0.0); Value a2_50979 = t100274; Value t100275 = c[6]; if (t100275.undef()) t100275 = Value(G.TAU2_131); Value b_50980 = t100275; 
if (truthy(({ const Value t100276 = self; ({ const Value t100277[] = {px3_50974, py2_50975}; invoke(t100276, NM(1097), SITE(65860), t100277, uint32_t(2)); }); }))) {
return undefined;
}
Value x_50981 = get(self, NM(7), SITE(65861));
(void)({ const Value t100278 = c2_50978; set(x_50981, NM(179), t100278, SITE(65862)); t100278; });
(void)({ const Value t100279 = w_50977; set(x_50981, NM(183), t100279, SITE(65863)); t100279; });
(void)({ const Value t100280 = x_50981; invoke(t100280, NM(180), SITE(65864), nullptr, uint32_t(0)); });
(void)({ const Value t100281 = x_50981; ({ const Value t100282[] = {px3_50974, py2_50975, r_50976, a2_50979, b_50980, Value(less(b_50980, a2_50979, 0))}; invoke(t100281, NM(196), SITE(65865), t100282, uint32_t(6)); }); });
(void)({ const Value t100283 = x_50981; invoke(t100283, NM(184), SITE(65866), nullptr, uint32_t(0)); });
return undefined;
}
// function 5975
Value w7323(const Call& c) { (void)c;   const Value p_51730 = c.fn->held_()[0];  const Value t102473 = listOf(c[0]); Value c2_51742 = element(t102473, 0.0); Value on13_51743 = element(t102473, 1.0); Value i_51744 = c[1]; 
return ({ const Value t102474 = p_51730; ({ const Value t102475[] = {Value(((-13.5) + (num(i_51744) * 9.5))), Value(64.0), Value(8.0), Value(6.0), Value(1.0), (truthy(on13_51743) ? c2_51742 : TX(5473))}; invoke(t102474, NM(113), SITE(67271), t102475, uint32_t(6)); }); });
}
// pos 6420
Value w7377(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_51950 = c[0]; Value r_51951 = c[1]; 
Value f3_51952 = ({ const Value t103103[] = {Value((num(r_51951) / num(get(S37_51950, NM(251), SITE(67688)))))}; call(G.clamp2_132, undefined, t103103, uint32_t(1)); });
return listed({({ const Value t103104 = self; ({ const Value t103105[] = {f3_51952}; invoke(t103104, NM(114), SITE(67689), t103105, uint32_t(1)); }); }), Value(5.0), Value(0.0), Value(1.0)});
}
// back 6448
Value w7380(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_51959 = c[0]; Value S37_51960 = c[1]; 
(void)({ const Value t103124 = p_51959; ({ const Value t103125[] = {row({-150.0, -92.0, 150.0, -92.0, 150.0, 70.0, 140.0, 92.0, -140.0, 92.0, -150.0, 70.0}), Value(8.0), TX(5690), TX(6332), Value(1.4)}; invoke(t103124, NM(307), SITE(67709), t103125, uint32_t(5)); }); });
(void)({ const Value t103126 = p_51959; ({ const Value t103127[] = {Value((-142.0)), Value((-83.0)), Value(172.0), Value(166.0), Value(5.0), TX(6523), TX(6524)}; invoke(t103126, NM(113), SITE(67710), t103127, uint32_t(7)); }); });
(void)({ const Value t103128 = p_51959; ({ const Value t103129[] = {Value(38.0), Value((-83.0)), Value(104.0), Value(166.0), Value(5.0), TX(6523), TX(6524)}; invoke(t103128, NM(113), SITE(67711), t103129, uint32_t(7)); }); });
{ double i_51964 = 0.0;
for (; (i_51964 < 5.0); (i_51964 = (i_51964 + 1.0))) {
(void)({ const Value t103131 = p_51959; ({ const Value t103132[] = {TX(6525), Value(1.0), Value((-134.0)), Value((34.0 - (i_51964 * 24.0))), Value(22.0), Value((34.0 - (i_51964 * 24.0)))}; invoke(t103131, NM(49), SITE(67712), t103132, uint32_t(6)); }); });
} }
(void)({ const Value t103133[] = {Value(36.0), Value(function(w7381, "", 2, {p_51959, S37_51960, self}, 2))}; call(G.rowOf_171, undefined, t103133, uint32_t(2)); });
double n3_51961 = ({ Value t103134 = get(S37_51960, NM(251), SITE(67713)); (num(t103134) / num(get(S37_51960, NM(2710), SITE(67714)))); }); Value e_51962 = ({ const Value t103135 = p_51959; ({ const Value t103136[] = {S37_51960, Value((152.0 / n3_51961)), Value(9.6)}; invoke(t103135, NM(331), SITE(67715), t103136, uint32_t(3)); }); });
{ Value i_51967 = Value(0.0);
for (; less(i_51967, Value(n3_51961), 2); (void)(i_51967 = add(i_51967, e_51962))) {
(void)({ const Value t103138 = p_51959; ({ const Value t103139[] = {Value(({ double t103141 = ({ Value t103140 = i_51967; (num(t103140) * num(get(S37_51960, NM(2710), SITE(67716)))); }); (t103141 / num(get(S37_51960, NM(2690), SITE(67717)))); })), ({ const Value t103142[] = {({ const Value t103143 = self; ({ const Value t103144[] = {Value((num(i_51967) / n3_51961))}; invoke(t103143, NM(114), SITE(67718), t103144, uint32_t(1)); }); }), Value((-128.0)), Value(16.0)}; call(G.clamp2_132, undefined, t103142, uint32_t(3)); }), Value(44.0), Value(9.6), (({ double t103146 = ({ Value t103145 = i_51967; (num(t103145) * num(get(S37_51960, NM(2710), SITE(67719)))); }); less(Value(t103146), get(S37_51960, NM(24), SITE(67720)), 3); }) ? TX(6526) : TX(6527)), ({ Obj* t103147 = object(2); copyInto(t103147, G.SQUARE_165); t103147->put(NM(153), Value(0.13)); Value{t103147}; })}; invoke(t103138, NM(2687), SITE(67721), t103139, uint32_t(6)); }); });
} }
Value x_51963 = get(p_51959, NM(7), SITE(67722));
(void)({ const Value t103148 = TX(6527); set(x_51963, NM(179), t103148, SITE(67723)); t103148; });
(void)({ const double t103149 = 1.4; set(x_51963, NM(183), Value(t103149), SITE(67724)); t103149; });
(void)({ const Value t103150 = x_51963; invoke(t103150, NM(180), SITE(67725), nullptr, uint32_t(0)); });
{ double i_51968 = 0.0;
for (; (i_51968 <= 40.0); (i_51968 = (i_51968 + 1.0))) {
(void)({ const Value t103152 = x_51963; ({ const Value t103153[] = {({ const Value t103154 = self; ({ const Value t103155[] = {Value((i_51968 / 40.0))}; invoke(t103154, NM(114), SITE(67726), t103155, uint32_t(1)); }); }), Value((num(({ const Value t103156 = self; ({ const Value t103157[] = {Value((i_51968 / 40.0))}; invoke(t103156, NM(571), SITE(67727), t103157, uint32_t(1)); }); })) - 3.0))}; invoke(t103152, NM(186), SITE(67728), t103153, uint32_t(2)); }); });
} }
(void)({ const Value t103158 = x_51963; invoke(t103158, NM(184), SITE(67729), nullptr, uint32_t(0)); });
(void)({ const Value t103159 = p_51959; ({ const Value t103160[] = {add(TX(5715), get(S37_51960, NM(2690), SITE(67730))), Value((-56.0)), Value(64.0), Value(7.8), TX(4435)}; invoke(t103159, NM(109), SITE(67731), t103160, uint32_t(5)); }); });
(void)({ const Value t103161 = p_51959; ({ const Value t103162[] = {TX(5666), Value(90.0), Value(62.0), Value(7.8), TX(4435)}; invoke(t103161, NM(109), SITE(67732), t103162, uint32_t(5)); }); });
(void)({ const Value t103163 = p_51959; ({ const Value t103164[] = {TX(6524), Value(1.2), Value(46.0), Value(2.0), Value(134.0), Value(2.0)}; invoke(t103163, NM(49), SITE(67733), t103164, uint32_t(6)); }); });
return undefined;
}
// draw 6932
Value w7432(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_52208 = c[0]; Value o_52209 = c[1]; Value dt_52210 = c[2]; 
if (truthy(({ const Value t103794 = get(self, NM(1099), SITE(68232)); !truthy(t103794) ? t103794 : Value((({ Value t103792 = get(self, NM(355), SITE(68233)); !equal(t103792, get(self, NM(771), SITE(68234))); }) || ({ Value t103793 = get(self, NM(2720), SITE(68235)); !equal(t103793, get(self, NM(138), SITE(68236))); }))); }))) {
(void)({ const Value t103795 = self; ({ const Value t103796[] = {get(self, NM(1099), SITE(68237)), get(self, NM(2719), SITE(68238))}; invoke(t103795, NM(2492), SITE(68239), t103796, uint32_t(2)); }); });
}
Value x_52211 = ({ const Value t103797 = get(self, NM(78), SITE(68240)); invoke(t103797, NM(1249), SITE(68241), nullptr, uint32_t(0)); });
{
bool on14_52249 = !!truthy(get(t_52208, NM(1506), SITE(68242)));
if ((on14_52249 && !truthy(get(self, NM(132), SITE(68243))))) {
(void)({ const double t103798 = 1.5; set(self, NM(420), Value(t103798), SITE(68244)); t103798; });
}
(void)({ const bool t103799 = on14_52249; set(self, NM(132), Value(t103799), SITE(68245)); t103799; });
if (less(get(self, NM(420), SITE(68246)), Value(0.0), 1)) {
(void)({ const Value t103800 = self; const Value t103802 = get(t103800, NM(420), SITE(68247)); const double t103803 = (num(t103802) - num(dt_52210)); set(t103800, NM(420), Value(t103803), SITE(68248)); t103803; });
}
}
if ((!truthy(x_52211) || !truthy(get(self, NM(1099), SITE(68249))))) {
return undefined;
}
Value D10_52212 = get(self, NM(248), SITE(68250)); Value S37_52213 = get(self, NM(804), SITE(68251)); Value red_52214 = get(S37_52213, NM(24), SITE(68252)); Value want_52215 = ({ const Value t103804 = get(o_52209, NM(22), SITE(68253)); truthy(t103804) ? t103804 : TX(289); }); bool help_52216 = (!equal(get(o_52209, NM(242), SITE(68254)), Value(false)) && !equal(want_52215, TX(3524))); Value kind3_52217 = (!help_52216 ? TX(3524) : (equal(want_52215, TX(289)) ? get(D10_52212, NM(125), SITE(68255)) : want_52215)); bool row8_52218 = (!equal(kind3_52217, TX(3524)) && !equal(kind3_52217, TX(1197))); Value best2_52219 = (less(get(t_52208, NM(2575), SITE(68257)), Value(0.0), 1) ? get(t_52208, NM(2575), SITE(68256)) : Value((num(red_52214) * 0.985)));
(void)({ Value t103808 = G.HUD_70; ({ const bool t103807 = !!truthy(({ const Value t103806 = ({ const Value t103805 = get(D10_52212, NM(1864), SITE(68258)); truthy(t103805) ? t103805 : get(D10_52212, NM(2129), SITE(68259)); }); truthy(t103806) ? t103806 : get(D10_52212, NM(50), SITE(68260)); })); set(t103808, NM(670), Value(t103807), SITE(68261)); t103807; }); });
Value quiet4_52220 = get(self, NM(2298), SITE(68262)); Value less2_52221 = ({ const bool t103809 = !truthy(get(self, NM(34), SITE(68263))); !t103809 ? Value(t103809) : call(G.few_81, undefined, nullptr, uint32_t(0)); }); Value none2_52222 = ({ const Value t103812 = quiet4_52220; !truthy(t103812) ? t103812 : Value(!truthy(({ const Value t103811 = ({ const Value t103810 = get(G.HUD_70, NM(670), SITE(68264)); !truthy(t103810) ? t103810 : less2_52221; }); !truthy(t103811) ? t103811 : Value(!truthy(get(G.upright_66, NM(2535), SITE(68265)))); }))); }); Value size2_52223 = (truthy(less2_52221) ? add(Value(1.0), get(G.HUD_70, NM(430), SITE(68266))) : (truthy(get(G.EYE_109, NM(440), SITE(68268))) ? get(G.HUD_70, NM(208), SITE(68267)) : call(G.eights_104, undefined, nullptr, uint32_t(0))));
if (((((!equal(get(self, NM(1436), SITE(68269)), Value(row8_52218)) || ({ Value t103813 = get(self, NM(1269), SITE(68270)); !equal(t103813, get(self, NM(34), SITE(68271))); })) || !equal(get(self, NM(2551), SITE(68272)), quiet4_52220)) || !equal(get(self, NM(208), SITE(68273)), size2_52223)) || ({ Value t103815 = get(self, NM(2196), SITE(68274)); !equal(t103815, ({ Value t103814 = get(G.U_21, NM(1183), SITE(68275)); add(t103814, get(G.U_21, NM(146), SITE(68276))); })); }))) {
{
(void)({ const Value t103817 = ({ Value t103816 = get(G.U_21, NM(1183), SITE(68277)); add(t103816, get(G.U_21, NM(146), SITE(68278))); }); set(self, NM(2196), t103817, SITE(68279)); t103817; });
(void)({ const bool t103818 = row8_52218; set(self, NM(1436), Value(t103818), SITE(68280)); t103818; });
(void)({ const Value t103819 = get(self, NM(34), SITE(68281)); set(self, NM(1269), t103819, SITE(68282)); t103819; });
(void)({ const Value t103820 = quiet4_52220; set(self, NM(2551), t103820, SITE(68283)); t103820; });
(void)({ const Value t103821 = size2_52223; set(self, NM(208), t103821, SITE(68284)); t103821; });
(void)({ const bool t103822 = true; set(get(self, NM(78), SITE(68285)), NM(2536), Value(t103822), SITE(68286)); t103822; });
}
}
Value L5_52224 = ({ const Value t103823 = self; ({ const Value t103824[] = {Value(row8_52218)}; invoke(t103823, NM(1098), SITE(68287), t103824, uint32_t(1)); }); }); bool on13_52225 = !!truthy(get(t_52208, NM(1506), SITE(68288)));
Value A3_52226 = get(o_52209, NM(287), SITE(68289)); double dusk5_52227 = (truthy(A3_52226) ? (1.0 - num(({ const Value t103825 = global(NM(14), SITE(68290)); ({ Arr* t103826 = array(1); spread(t103826, get(A3_52226, NM(531), SITE(68291))); const Value t103826r = invoke(t103825, NM(251), SITE(68292), t103826->a, uint32_t(t103826->n)); keep(t103826); t103826r; }); }))) : 0.0); bool night11_52228 = (dusk5_52227 > 0.02); double shine5_52229 = (night11_52228 ? ({ Value t103829 = ({ const Value t103827[] = {get(A3_52226, NM(132), SITE(68293))}; call(G.clamp2_132, undefined, t103827, uint32_t(1)); }); (num(t103829) * num(({ const Value t103828[] = {Value(((dusk5_52227 - 0.12) / 0.4))}; call(G.clamp2_132, undefined, t103828, uint32_t(1)); }))); }) : 0.0);
if (truthy(({ const Value t103838 = get(get(self, NM(78), SITE(68294)), NM(2536), SITE(68295)); truthy(t103838) ? t103838 : Value(({ Value t103837 = get(self, NM(2722), SITE(68296)); !equal(t103837, ({ Value t103836 = add(({ Value t103831; t103831 = ({ const Value t103832 = A3_52226; if (t103832.none()) goto L103830; get(t103832, NM(146), SITE(68297)); }); L103830: t103831; }), TX(348)); add(t103836, ({ Value t103834; t103834 = ({ const Value t103835 = A3_52226; if (t103835.none()) goto L103833; get(t103835, NM(202), SITE(68298)); }); L103833: t103834; })); })); })); }))) {
{
(void)({ const bool t103839 = false; set(self, NM(2723), Value(t103839), SITE(68299)); t103839; });
(void)({ const Value t103847 = ({ Value t103846 = add(({ Value t103841; t103841 = ({ const Value t103842 = A3_52226; if (t103842.none()) goto L103840; get(t103842, NM(146), SITE(68300)); }); L103840: t103841; }), TX(348)); add(t103846, ({ Value t103844; t103844 = ({ const Value t103845 = A3_52226; if (t103845.none()) goto L103843; get(t103845, NM(202), SITE(68301)); }); L103843: t103844; })); }); set(self, NM(2722), t103847, SITE(68302)); t103847; });
}
}
(void)({ const Value t103848 = get(self, NM(78), SITE(68303)); ({ const Value t103849[] = {Value(function(w7433, "", 1, {L5_52224, quiet4_52220, none2_52222, D10_52212, S37_52213, self}, 2))}; invoke(t103848, NM(1915), SITE(68304), t103849, uint32_t(1)); }); });
double air_52230 = num((night11_52228 ? ({ const Value t103850 = global(NM(14), SITE(68305)); ({ Arr* t103851 = array(1); spread(t103851, get(A3_52226, NM(531), SITE(68306))); const Value t103851r = invoke(t103850, NM(251), SITE(68307), t103851->a, uint32_t(t103851->n)); keep(t103851); t103851r; }); }) : Value(1.0))); Value self2_52231 = (truthy(({ const bool t103854 = on13_52225; !t103854 ? Value(t103854) : ({ const Value t103853 = get(D10_52212, NM(2129), SITE(68309)); truthy(t103853) ? t103853 : get(D10_52212, NM(2712), SITE(68310)); }); })) ? (truthy(get(D10_52212, NM(2129), SITE(68308))) ? ({ const Value t103852[] = {Value(0.5), Value(0.9), Value(shine5_52229)}; call(G.mix_134, undefined, t103852, uint32_t(3)); }) : Value(0.42)) : Value(0.0)); double unlit2_52232 = Jmax(air_52230, num(self2_52231)); Value last4_52233 = (night11_52228 ? ({ const Value t103855[] = {Value(unlit2_52232), Value(1.0), Value((truthy(get(D10_52212, NM(2129), SITE(68311))) ? 0.0 : shine5_52229))}; call(G.mix_134, undefined, t103855, uint32_t(3)); }) : Value(1.0)); double first4_52234 = ((night11_52228 && !truthy(get(D10_52212, NM(2129), SITE(68312)))) ? Jmin(1.0, (num(({ const Value t103856[] = {Value(unlit2_52232), Value(Jmax(air_52230, 0.02)), Value(shine5_52229)}; call(G.mix_134, undefined, t103856, uint32_t(3)); })) / num(last4_52233))) : 1.0);
Value dim15_52235 = Value(function(w7435, "dim15", 1, {A3_52226, x_52211, self}, 2));
if (night11_52228) {
{
(void)({ const Value t103857[] = {Value(first4_52234)}; call(dim15_52235, undefined, t103857, uint32_t(1)); });
if (((shine5_52229 > 0.01) && !truthy(get(D10_52212, NM(2129), SITE(68313))))) {
(void)({ const Value t103858 = self; ({ const Value t103859[] = {x_52211, D10_52212, S37_52213, L5_52224, get(A3_52226, NM(146), SITE(68314)), Value(shine5_52229), get(A3_52226, NM(202), SITE(68315))}; invoke(t103858, NM(269), SITE(68316), t103859, uint32_t(7)); }); });
}
}
}
double sw_52236 = (less(get(self, NM(420), SITE(68318)), Value(0.3), 1) ? std::sin(({ Value t103861 = ({ const Value t103860[] = {Value(((1.5 - num(get(self, NM(420), SITE(68317)))) / 1.2))}; call(G.clamp2_132, undefined, t103860, uint32_t(1)); }); (num(t103861) * G.PI_130); })) : 0.0); double aim2_52237 = ({ Value t103863 = ({ const Value t103862 = get(t_52208, NM(0), SITE(68319)); truthy(t103862) ? t103862 : Value(0.0); }); Jmax(num(t103863), (sw_52236 * num(get(S37_52213, NM(251), SITE(68320))))); }); bool test_52238 = (on13_52225 && less(get(self, NM(420), SITE(68321)), Value(0.55), 1));
if (equal(Value(kindOf(get(D10_52212, NM(2684), SITE(68322)))), TX(1863))) {
{
if (({ Value t103868 = ({ const Value t103864 = self; const Value t103866 = get(t103864, NM(2171), SITE(68323)); const Value t103867 = add(t103866, dt_52210); set(t103864, NM(2171), t103867, SITE(68324)); t103867; }); less(t103868, Value(((1.0 / num(get(D10_52212, NM(2684), SITE(68325)))) - 0.002)), 3); })) {
{
(void)({ const double t103869 = 0.0; set(self, NM(2171), Value(t103869), SITE(68326)); t103869; });
(void)({ const double t103870 = aim2_52237; set(self, NM(1554), Value(t103870), SITE(68327)); t103870; });
}
}
(void)({ const Value t103871 = get(self, NM(1554), SITE(68328)); set(self, NM(146), t103871, SITE(68329)); t103871; });
}
} else {
if (less(dt_52210, Value(0.12), 1)) {
{
(void)({ const double t103872 = aim2_52237; set(self, NM(146), Value(t103872), SITE(68330)); t103872; });
(void)({ const double t103873 = 0.0; set(self, NM(2718), Value(t103873), SITE(68331)); t103873; });
}
} else {
{
const Value t103876 = listOf(({ const Value t103875 = ({ Value t103874 = G.MOVE_173; element(t103874, get(D10_52212, NM(2684), SITE(68332))); }); truthy(t103875) ? t103875 : get(G.MOVE_173, NM(458), SITE(68333)); })); Value q2_52257 = element(t103876, 0.0); Value z_52258 = element(t103876, 1.0); Value wob_52259 = element(t103876, 2.0); double m3_52260 = std::ceil((num(dt_52210) / 0.006)); double e_52261 = (num(dt_52210) / m3_52260);
{ double i_52262 = 0.0;
for (; (i_52262 < m3_52260); (i_52262 = (i_52262 + 1.0))) {
{
(void)({ const Value t103878 = self; const Value t103880 = get(t103878, NM(2718), SITE(68334)); const Value t103881 = add(t103880, Value((({ double t103884 = ({ double t103882 = (num(q2_52257) * num(q2_52257)); (t103882 * (aim2_52237 - num(get(self, NM(146), SITE(68335))))); }); (t103884 - ({ double t103883 = ((2.0 * num(z_52258)) * num(q2_52257)); (t103883 * num(get(self, NM(2718), SITE(68336)))); })); }) * e_52261))); set(t103878, NM(2718), t103881, SITE(68337)); t103881; });
(void)({ const Value t103885 = self; const Value t103887 = get(t103885, NM(146), SITE(68338)); const Value t103888 = add(t103887, Value((num(get(self, NM(2718), SITE(68339))) * e_52261))); set(t103885, NM(146), t103888, SITE(68340)); t103888; });
}
} }
if (!(std::fabs(num(get(self, NM(146), SITE(68341)))) < 1000000.0)) {
{
(void)({ const double t103889 = aim2_52237; set(self, NM(146), Value(t103889), SITE(68342)); t103889; });
(void)({ const double t103890 = 0.0; set(self, NM(2718), Value(t103890), SITE(68343)); t103890; });
}
}
(void)({ const Value t103892 = add(({ const Value t103891 = get(self, NM(1198), SITE(68344)); truthy(t103891) ? t103891 : Value(0.0); }), dt_52210); set(self, NM(1198), t103892, SITE(68345)); t103892; });
(void)({ const double t103898 = (truthy(({ const Value t103897 = wob_52259; !truthy(t103897) ? t103897 : get(t_52208, NM(2498), SITE(68350)); })) ? ({ double t103896 = ({ double t103894 = ((num(wob_52259) * num(get(S37_52213, NM(251), SITE(68346)))) * 0.0028); (t103894 * ({ double t103893 = std::sin((num(get(self, NM(1198), SITE(68347))) * 41.0)); (t103893 + std::sin((num(get(self, NM(1198), SITE(68348))) * 67.0))); })); }); (t103896 * num(({ const Value t103895[] = {Value((1.4 - ((aim2_52237 / num(get(S37_52213, NM(24), SITE(68349)))) * 1.6)))}; call(G.clamp2_132, undefined, t103895, uint32_t(1)); }))); }) : 0.0); set(self, NM(2724), Value(t103898), SITE(68351)); t103898; });
}
}
}
double rpm_52239 = Jmax(0.0, num(({ Value t103900 = get(self, NM(146), SITE(68352)); add(t103900, ({ const Value t103899 = get(self, NM(2724), SITE(68353)); truthy(t103899) ? t103899 : Value(0.0); })); })));
if (less(Value(rpm_52239), get(self, NM(463), SITE(68354)), 1)) {
{
(void)({ const double t103901 = rpm_52239; set(self, NM(463), Value(t103901), SITE(68355)); t103901; });
(void)({ const double t103902 = 1.4; set(self, NM(2717), Value(t103902), SITE(68356)); t103902; });
}
} else {
if ((({ const Value t103903 = self; const Value t103905 = get(t103903, NM(2717), SITE(68357)); const double t103906 = (num(t103905) - num(dt_52210)); set(t103903, NM(2717), Value(t103906), SITE(68358)); t103906; }) < 0.0)) {
(void)({ const Value t103907 = self; const Value t103909 = get(t103907, NM(463), SITE(68359)); const Value t103910 = add(t103909, Value(({ double t103911 = (rpm_52239 - num(get(self, NM(463), SITE(68360)))); (t103911 * Jmin(1.0, (num(dt_52210) * 3.0))); }))); set(t103907, NM(463), t103910, SITE(68361)); t103910; });
}
}
(void)({ const Value t103912 = self; const Value t103914 = get(t103912, NM(391), SITE(68362)); const Value t103915 = add(t103914, Value(((({ double t103917 = Jmin(((num(({ const Value t103916 = get(t_52208, NM(0), SITE(68363)); truthy(t103916) ? t103916 : Value(0.0); })) / 60.0) * num(dt_52210)), 0.4); (t103917 * G.TAU2_131); }) / 40.0) * 6.0))); set(t103912, NM(391), t103915, SITE(68364)); t103915; });
(void)({ const Value t103918 = self; const Value t103920 = get(t103918, NM(1012), SITE(68365)); const Value t103921 = add(t103920, dt_52210); set(t103918, NM(1012), t103921, SITE(68366)); t103921; });
bool flash4_52240 = (Jmod(double(i32((num(get(self, NM(1012), SITE(68367))) * 13.0)) | i32(0.0)), 2.0) == 0.0); Value prop2_52241 = ({ const Value t103922 = get(get(self, NM(1099), SITE(68368)), NM(719), SITE(68369)); !truthy(t103922) ? t103922 : Value(equal(get(t_52208, NM(38), SITE(68370)), Value((-1.0)))); }); Value dark5_52242 = ({ const bool t103924 = !on13_52225; !t103924 ? Value(t103924) : ({ const Value t103923 = get(D10_52212, NM(2712), SITE(68371)); truthy(t103923) ? t103923 : get(D10_52212, NM(2129), SITE(68372)); }); });
Value gear_52243 = (equal(get(t_52208, NM(38), SITE(68377)), Value((-1.0))) ? (truthy(get(get(self, NM(1099), SITE(68373)), NM(719), SITE(68374))) ? TX(394) : TX(17)) : (!truthy(get(t_52208, NM(38), SITE(68376))) ? TX(18) : Value(toStr(get(t_52208, NM(38), SITE(68375)))))); double speed_52244 = (truthy(prop2_52241) ? (Jround((num(({ const Value t103925 = get(self, NM(949), SITE(68378)); ({ const Value t103926[] = {TX(1861), ({ const Value t103927 = get(t_52208, NM(0), SITE(68379)); truthy(t103927) ? t103927 : Value(0.0); }), get(S37_52213, NM(251), SITE(68380)), Value(0.0)}; invoke(t103925, NM(54), SITE(68381), t103926, uint32_t(4)); }); })) / 10.0)) * 10.0) : std::fabs(Jround(num(({ const Value t103928 = get(self, NM(949), SITE(68382)); ({ const Value t103929[] = {TX(1716), Value(({ Value t103931 = ({ const Value t103930 = get(t_52208, NM(1959), SITE(68383)); truthy(t103930) ? t103930 : Value(0.0); }); (num(t103931) * num(get(G.U_21, NM(164), SITE(68384)))); })), Value(300.0), Value(0.0)}; invoke(t103928, NM(54), SITE(68385), t103929, uint32_t(4)); }); })))));
Value Q6_52245 = ({ const Value t103933 = self; Value t103932 = get(t103933, NM(763), SITE(68386)); if (!truthy(t103932)) { t103932 = Value(object()); set(t103933, NM(763), t103932, SITE(68387)); } t103932; });
for (Walk t103934(listed({listed({TX(5351), Value(0.0), Value(9.0)}), listed({TX(5349), Value(20.0), Value(5.0)}), listed({TX(5353), Value(20.0), Value(5.0)}), listed({TX(5344), Value(0.0), Value(4.0)}), listed({TX(1567), Value(0.0), Value(22.0)}), listed({TX(5173), Value((-1.0)), Value(22.0)})})); t103934.next();) { const Value t103935 = listOf(t103934.now()); Value k0_52263 = element(t103935, 0.0); Value rest5_52264 = element(t103935, 1.0); Value q2_52265 = element(t103935, 2.0);
{
Value to2_52266 = (on13_52225 ? ({ const Value t103936 = element(t_52208, k0_52263); !t103936.none() ? t103936 : rest5_52264; }) : rest5_52264);
(void)({ const Value t103940 = (({ Value t103939 = element(Q6_52245, k0_52263); equal(t103939, ({ 0.0; undefined; })); }) ? to2_52266 : ({ Value t103938 = element(Q6_52245, k0_52263); add(t103938, Value(({ double t103937 = (num(to2_52266) - num(element(Q6_52245, k0_52263))); (t103937 * Jmin(1.0, (num(dt_52210) * num(q2_52265)))); }))); })); put(Q6_52245, k0_52263, t103940); t103940; });
}
}
Value v_52246 = made(SHAPE(1343), {({ Obj* t103941 = object(3); copyInto(t103941, t_52208); copyInto(t103941, Q6_52245); t103941->put(NM(760), (on13_52225 ? ({ const Value t103942 = get(t_52208, NM(760), SITE(68388)); truthy(t103942) ? t103942 : Value(0.0); }) : Value(0.0))); Value{t103941}; }), dt_52210, Value(on13_52225), Value((test_52238 && !!truthy(get(D10_52212, NM(2712), SITE(68389))))), Value(rpm_52239), Value((rpm_52239 > (num(red_52214) * 1.005))), Value(std::fabs(num(({ const Value t103943 = get(t_52208, NM(1959), SITE(68390)); truthy(t103943) ? t103943 : Value(0.0); })))), (truthy(({ const Value t103945 = dark5_52242; truthy(t103945) ? t103945 : none2_52222; })) ? TX(2) : (truthy(({ const bool t103944 = test_52238; !t103944 ? Value(t103944) : get(D10_52212, NM(2712), SITE(68391)); })) ? TX(5438) : gear_52243)), (truthy(({ const Value t103947 = dark5_52242; truthy(t103947) ? t103947 : quiet4_52220; })) ? TX(2) : (truthy(({ const bool t103946 = test_52238; !t103946 ? Value(t103946) : get(D10_52212, NM(2712), SITE(68392)); })) ? TX(2881) : Value(speed_52244))), (truthy(quiet4_52220) ? TX(2) : (truthy(prop2_52241) ? TX(5363) : get(G.U_21, NM(146), SITE(68393)))), (truthy(dark5_52242) ? TX(2) : (truthy(({ const bool t103950 = test_52238; !t103950 ? Value(t103950) : get(D10_52212, NM(2712), SITE(68397)); })) ? TX(5385) : Value((Jround((num(({ const Value t103948 = get(self, NM(949), SITE(68394)); ({ const Value t103949[] = {TX(5398), Value(rpm_52239), get(S37_52213, NM(251), SITE(68395)), Value(0.0)}; invoke(t103948, NM(54), SITE(68396), t103949, uint32_t(4)); }); })) / 10.0)) * 10.0)))), Value(function(w7437, "ink", 2, {t_52208}, 2)), Value(function(w7438, "lit", 1, {Value(on13_52225), Value(test_52238), Value(rpm_52239)}, 2)), Value(less(lengthOf(get(L5_52224, NM(2721), SITE(68398)), SITE(68399)), Value(1.0), 1)), Value((equal(kind3_52217, TX(1197)) && (test_52238 || (on13_52225 && ({ Value t103951 = get(t_52208, NM(0), SITE(68400)); less(t103951, Value((num(best2_52219) * 0.985)), 1); }))))), (equal(kind3_52217, TX(1197)) ? (test_52238 ? Value(1.0) : ({ const Value t103952[] = {Value((((num(get(t_52208, NM(0), SITE(68401))) / num(best2_52219)) - 0.8) / 0.185))}; call(G.clamp2_132, undefined, t103952, uint32_t(1)); })) : Value(0.0))});
(void)({ const Value t103953 = get(v_52246, NM(272), SITE(68402)); set(self, NM(272), t103953, SITE(68403)); t103953; });
Value lit8_52247 = ({ const Value t103954 = get(L5_52224, NM(2721), SITE(68404)); ({ const Value t103955[] = {Value(function(w7439, "", 0, {}, 2))}; invoke(t103954, NM(16), SITE(68405), t103955, uint32_t(1)); }); }); Value said2_52248 = (((!truthy(quiet4_52220) && !equal(get(v_52246, NM(38), SITE(68408)), TX(2))) && ({ Value t103956 = Value(toStr(get(v_52246, NM(1072), SITE(68409)))); !equal(t103956, Value(toStr(get(v_52246, NM(38), SITE(68410))))); })) ? made(SHAPE(1344), {Value(toStr(get(v_52246, NM(1072), SITE(68406)))), Value(toStr(get(v_52246, NM(38), SITE(68407)))), Value(0.0), Value(0.0)}) : null);
(void)({ const Value t103957 = self; ({ const Value t103958[] = {x_52211, L5_52224, Value(function(w7440, "", 2, {x_52211, quiet4_52220, none2_52222, D10_52212, S37_52213, t_52208, o_52209, Value(rpm_52239), Value(on13_52225), L5_52224, v_52246, Value(first4_52234), last4_52233, said2_52248, lit8_52247, self}, 2))}; invoke(t103957, NM(1132), SITE(68411), t103958, uint32_t(3)); }); });
if (truthy(said2_52248)) {
(void)({ const Value t103959 = listed({Value(!truthy(get(said2_52248, NM(2705), SITE(68412)))), Value(!truthy(get(said2_52248, NM(2704), SITE(68413))))}); set(self, NM(2708), t103959, SITE(68414)); t103959; });
}
if (less(last4_52233, Value(0.995), 0)) {
{
(void)({ const Value t103960[] = {last4_52233}; call(dim15_52235, undefined, t103960, uint32_t(1)); });
if (truthy(({ const Value t103961 = lit8_52247; ({ const Value t103962[] = {Value(function(w7441, "", 1, {}, 2))}; invoke(t103961, NM(56), SITE(68415), t103962, uint32_t(1)); }); }))) {
(void)({ const Value t103963 = self; ({ const Value t103964[] = {x_52211, L5_52224, Value(function(w7442, "", 2, {last4_52233, x_52211, lit8_52247}, 2))}; invoke(t103963, NM(1132), SITE(68416), t103964, uint32_t(3)); }); });
}
}
}
if (truthy(({ const Value t103969 = ({ const Value t103968 = ({ const Value t103967 = ({ const Value t103966 = ({ const Value t103965 = get(element(get(L5_52224, NM(2721), SITE(68417)), 0.0), NM(158), SITE(68418)); !truthy(t103965) ? t103965 : Value(!truthy(quiet4_52220)); }); !truthy(t103966) ? t103966 : Value(!equal(get(v_52246, NM(38), SITE(68419)), TX(2))); }); !truthy(t103967) ? t103967 : get(self, NM(2708), SITE(68420)); }); !truthy(t103968) ? t103968 : Value(!truthy(less2_52221)); }); !truthy(t103969) ? t103969 : Value(!truthy(get(G.low_67, NM(2535), SITE(68421)))); }))) {
(void)({ const Value t103970 = self; ({ const Value t103971[] = {x_52211, L5_52224, v_52246}; invoke(t103970, NM(2725), SITE(68422), t103971, uint32_t(3)); }); });
}
if (truthy(({ const bool t103973 = row8_52218; t103973 ? Value(t103973) : ({ const bool t103972 = equal(kind3_52217, TX(1197)); !t103972 ? Value(t103972) : get(element(get(L5_52224, NM(2721), SITE(68423)), 0.0), NM(158), SITE(68424)); }); }))) {
(void)({ const Value t103974 = self; ({ const Value t103975[] = {x_52211, L5_52224, (row8_52218 ? kind3_52217 : TX(1685)), D10_52212, (test_52238 ? Value(1.0) : ({ const Value t103976[] = {Value((((num(get(t_52208, NM(0), SITE(68425))) / num(best2_52219)) - 0.74) / 0.245))}; call(G.clamp2_132, undefined, t103976, uint32_t(1)); })), Value((!test_52238 && ({ Value t103977 = get(t_52208, NM(0), SITE(68426)); less(t103977, Value((num(best2_52219) * 0.985)), 1); }))), Value(flash4_52240), Value(on13_52225)}; invoke(t103974, NM(73), SITE(68427), t103975, uint32_t(8)); }); });
}
if (truthy(get(L5_52224, NM(759), SITE(68428)))) {
{
const Value t103978 = get(self, NM(78), SITE(68429)); needObject(t103978); Value w_52278 = get(t103978, NM(4), SITE(68430)); Value h4_52279 = get(t103978, NM(203), SITE(68431)); Value G21_52280 = get(L5_52224, NM(759), SITE(68432)); Value right2_52281 = (truthy(get(G21_52280, NM(614), SITE(68434))) ? w_52278 : Value(Jmin(num(w_52278), num(get(G21_52280, NM(76), SITE(68433))))));
if (truthy(({ const bool t103983 = ((on13_52225 && !truthy(get(G21_52280, NM(614), SITE(68435)))) && !truthy(get(G.HUD_70, NM(670), SITE(68436)))); !t103983 ? Value(t103983) : ({ const Value t103982 = get(self, NM(2298), SITE(68437)); truthy(t103982) ? t103982 : ({ Value t103980; t103980 = ({ const Value t103981 = get(self, NM(2708), SITE(68438)); if (t103981.none()) goto L103979; element(t103981, 0.0); }); L103979: t103980; }); }); }))) {
{
bool near14_52283 = (({ Value t103984 = get(S37_52213, NM(2685), SITE(68439)); !equal(t103984, ({ 0.0; undefined; })); }) && (({ Value t103985 = add(get(S37_52213, NM(2685), SITE(68440)), Value(360.0)); (num(t103985) - num(get(S37_52213, NM(2686), SITE(68441)))); }) < 76.0)); double mid5_52284 = (({ Value t103987 = get(S37_52213, NM(2685), SITE(68444)); equal(t103987, ({ 0.0; undefined; })); }) ? 180.0 : Jmod((num(add(({ Value t103986 = get(S37_52213, NM(2685), SITE(68442)); add(t103986, get(S37_52213, NM(2686), SITE(68443))); }), Value(360.0))) / 2.0), 360.0)); double a2_52285 = ((near14_52283 && (std::fabs((mid5_52284 - 180.0)) < 40.0)) ? 180.0 : mid5_52284); double q2_52286 = ((a2_52285 * G.TAU2_131) / 360.0); double R5_52287 = (num(get(L5_52224, NM(221), SITE(68445))) * (near14_52283 ? ((a2_52285 == 180.0) ? 0.24 : 0.18) : 0.3));
(void)({ const Value t103988 = self; ({ const Value t103989[] = {x_52211, gear_52243, add(get(L5_52224, NM(654), SITE(68446)), Value((std::sin(q2_52286) * R5_52287))), Value((num(get(L5_52224, NM(653), SITE(68447))) - (std::cos(q2_52286) * R5_52287))), (truthy(get(t_52208, NM(2569), SITE(68450))) ? get(G.C_30, NM(32), SITE(68448)) : get(G.C_30, NM(39), SITE(68449))), Value((near14_52283 ? 10.0 : 13.0))}; invoke(t103988, NM(2726), SITE(68451), t103989, uint32_t(6)); }); });
}
}
(void)({ const bool t103990 = true; set(self, NM(2656), Value(t103990), SITE(68452)); t103990; });
(void)({ const Value t103991 = TX(2013); set(x_52211, NM(37), t103991, SITE(68453)); t103991; });
(void)({ const double t103993 = (truthy(({ const Value t103992 = get(G21_52280, NM(614), SITE(68456)); !truthy(t103992) ? t103992 : Value(!truthy(get(G.HUD_70, NM(216), SITE(68457)))); })) ? 0.0 : (4.0 * num(get(get(self, NM(78), SITE(68454)), NM(248), SITE(68455))))); set(x_52211, NM(25), Value(t103993), SITE(68458)); t103993; });
Value n3_52282 = element(({ const Value t103994[] = {get(get(self, NM(78), SITE(68459)), NM(350), SITE(68460)), Value((num(h4_52279) - 6.0))}; call(G.nook_72, undefined, t103994, uint32_t(2)); }), 0.0);
(void)({ const Value t103995 = self; ({ const Value t103996[] = {x_52211, t_52208, n3_52282, Value((num(h4_52279) - 3.5)), Value((num((truthy(get(G21_52280, NM(614), SITE(68462))) ? add(get(G21_52280, NM(115), SITE(68461)), Value(4.0)) : right2_52281)) - num(n3_52282)))}; invoke(t103995, NM(2727), SITE(68463), t103996, uint32_t(5)); }); });
(void)({ const double t103997 = (truthy(get(G21_52280, NM(614), SITE(68465))) ? (-6.0) : (num(get(G21_52280, NM(7), SITE(68464))) - 6.0)); set(self, NM(1382), Value(t103997), SITE(68466)); t103997; });
(void)({ const Value t103998 = (truthy(get(G21_52280, NM(614), SITE(68468))) ? add(get(G21_52280, NM(115), SITE(68467)), Value(6.0)) : add(right2_52281, Value(6.0))); set(self, NM(2657), t103998, SITE(68469)); t103998; });
(void)({ const Value t103999 = self; ({ const Value t104000[] = {x_52211, t_52208, made(SHAPE(1345), {Value((truthy(get(G21_52280, NM(614), SITE(68472))) ? 14.0 : ({ double t104001 = (num(h4_52279) - (truthy(get(G21_52280, NM(2015), SITE(68470))) ? 122.0 : 110.0)); (t104001 - num(get(G.HUD_70, NM(1826), SITE(68471)))); })))}), Value(1.0)}; invoke(t103999, NM(559), SITE(68473), t104000, uint32_t(4)); }); });
(void)({ const Value t104002 = TX(113); set(x_52211, NM(37), t104002, SITE(68474)); t104002; });
(void)({ const double t104003 = 0.0; set(x_52211, NM(25), Value(t104003), SITE(68475)); t104003; });
return undefined;
}
}
(void)({ const Value t104006 = ({ const Value t104005 = ({ const Value t104004 = get(self, NM(951), SITE(68476)); truthy(t104004) ? t104004 : Value(less(get(G.EYE_109, NM(132), SITE(68477)), Value(0.5), 1)); }); truthy(t104005) ? t104005 : Value(less(get(G.HUD_70, NM(249), SITE(68478)), Value(0.0), 1)); }); set(self, NM(2656), t104006, SITE(68479)); t104006; });
if (truthy(get(self, NM(951), SITE(68480)))) {
(void)({ const Value t104007 = self; ({ const Value t104008[] = {x_52211, t_52208}; invoke(t104007, NM(502), SITE(68481), t104008, uint32_t(2)); }); });
} else {
if (!truthy(get(self, NM(305), SITE(68482)))) {
{
if ((!truthy(get(self, NM(2656), SITE(68483))) || less(get(t_52208, NM(1968), SITE(68484)), Value(99.5), 0))) {
(void)({ const Value t104009 = self; ({ const Value t104010[] = {x_52211, Value(({ Value t104011 = get(L5_52224, NM(654), SITE(68485)); (num(t104011) - num(get(L5_52224, NM(371), SITE(68486)))); })), get(L5_52224, NM(13), SITE(68487)), TX(5388), ({ const Value t104012 = get(t_52208, NM(1968), SITE(68488)); !t104012.none() ? t104012 : Value(100.0); }), Value(0.0)}; invoke(t104009, NM(2006), SITE(68489), t104010, uint32_t(6)); }); });
}
if ((!truthy(get(self, NM(2656), SITE(68490))) || less(get(t_52208, NM(1975), SITE(68491)), Value(99.5), 0))) {
(void)({ const Value t104013 = self; ({ const Value t104014[] = {x_52211, ({ Value t104015 = get(L5_52224, NM(654), SITE(68492)); add(t104015, get(L5_52224, NM(371), SITE(68493))); }), get(L5_52224, NM(13), SITE(68494)), TX(5389), ({ const Value t104016 = get(t_52208, NM(1975), SITE(68495)); !t104016.none() ? t104016 : Value(100.0); }), Value(1.0)}; invoke(t104013, NM(2006), SITE(68496), t104014, uint32_t(6)); }); });
}
}
}
}
(void)({ const Value t104017 = self; ({ const Value t104018[] = {x_52211, t_52208, L5_52224, Value(less(get(self, NM(420), SITE(68497)), Value(0.0), 1))}; invoke(t104017, NM(288), SITE(68498), t104018, uint32_t(4)); }); });
(void)({ const Value t104019 = self; ({ const Value t104020[] = {x_52211, t_52208, L5_52224}; invoke(t104019, NM(559), SITE(68499), t104020, uint32_t(3)); }); });
return undefined;
}
// on 7527
Value w7500(const Call& c) { Globals& G = *now_; (void)c;     Value p_52552 = c[0]; Value v_52553 = c[1]; 
(void)f8(p_52552, 0.0, 0.0, 5.0, ({ Value t104554 = get(v_52553, NM(1072), SITE(69031)); (num(t104554) / num(get(v_52553, NM(2730), SITE(69032)))); }), TX(398), TX(6641));
(void)({ const Value t104555 = p_52552; ({ const Value t104556[] = {get(v_52553, NM(1072), SITE(69033)), Value(0.0), Value(0.1), Value(2.2), TX(398)}; invoke(t104555, NM(2619), SITE(69034), t104556, uint32_t(5)); }); });
(void)({ const Value t104557 = p_52552; ({ const Value t104558[] = {get(G.U_21, NM(146), SITE(69035)), Value(0.0), Value(2.7), Value(1.05), TX(6152)}; invoke(t104557, NM(2731), SITE(69036), t104558, uint32_t(5)); }); });
return undefined;
}
// S2 8908
Value w7671(const Call& c) { (void)c;     Value t_53252 = c[0]; 
return Value(({ double t106365 = (num(t_53252) * num(t_53252)); (t106365 * (3.0 - (2.0 * num(t_53252)))); }));
}
// base 8962
Value w7679(const Call& c) { Globals& G = *now_; (void)c;     Value q2_53289 = c[0]; 
return ({ double t106403 = ({ double t106402 = G.OURS_269; (t106402 + ({ double t106401 = G.LANE_268; (t106401 * num(get(q2_53289, NM(146), SITE(70746)))); })); }); add(Value(t106403), get(q2_53289, NM(1385), SITE(70747))); });
}
// zero 9163
Value w7701(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t106512 = false; set(self, NM(132), Value(t106512), SITE(70809)); t106512; });
(void)({ const double t106523 = ({ const double t106522 = ({ const double t106521 = ({ const double t106520 = ({ const double t106519 = ({ const double t106518 = ({ const double t106517 = ({ const double t106516 = ({ const double t106515 = ({ const double t106514 = ({ const double t106513 = 0.0; set(self, NM(2813), Value(t106513), SITE(70810)); t106513; }); set(self, NM(188), Value(t106514), SITE(70811)); t106514; }); set(self, NM(720), Value(t106515), SITE(70812)); t106515; }); set(self, NM(2), Value(t106516), SITE(70813)); t106516; }); set(self, NM(496), Value(t106517), SITE(70814)); t106517; }); set(self, NM(747), Value(t106518), SITE(70815)); t106518; }); set(self, NM(208), Value(t106519), SITE(70816)); t106519; }); set(self, NM(268), Value(t106520), SITE(70817)); t106520; }); set(self, NM(267), Value(t106521), SITE(70818)); t106521; }); set(self, NM(694), Value(t106522), SITE(70819)); t106522; }); set(self, NM(254), Value(t106523), SITE(70820)); t106523; });
(void)({ const double t106524 = 1.0; set(self, NM(363), Value(t106524), SITE(70821)); t106524; });
(void)({ const Value t106526 = ({ const Value t106525 = get(self, NM(2814), SITE(70822)); truthy(t106525) ? t106525 : Value(0.0); }); set(self, NM(2814), t106526, SITE(70823)); t106526; });
(void)({ const double t106527 = 9.0; set(self, NM(1198), Value(t106527), SITE(70824)); t106527; });
(void)({ const Value t106528 = null; set(self, NM(2550), t106528, SITE(70825)); t106528; });
(void)({ const double t106529 = 0.0; set(get(self, NM(204), SITE(70826)), NM(55), Value(t106529), SITE(70827)); t106529; });
return undefined;
}
// n 10237
Value w7787(const Call& c) { (void)c;     Value r_53844 = c[0]; 
return Value((5.0 + double(i32((num(({ const Value t107393[] = {Value(4.0)}; call(r_53844, undefined, t107393, uint32_t(1)); })) * 3.0)) | i32(0.0))));
}
// plain 11853
Value w7861(const Call& c) { Globals& G = *now_; (void)c;     Value f3_54118 = c[0]; 
(G.off_486 = (G.off_486 + 1.0));
(void)({ const Value t107752 = global(NM(342), SITE(71771)); ({ const Value t107753[] = {Value(1.0)}; invoke(t107752, NM(742), SITE(71772), t107753, uint32_t(1)); }); });
{ Finally fin_107754([&] {
(G.off_486 = (G.off_486 - 1.0));
(void)({ const Value t107755 = global(NM(342), SITE(71773)); ({ const Value t107756[] = {Value((-1.0))}; invoke(t107755, NM(742), SITE(71774), t107756, uint32_t(1)); }); });
});
{
return call(f3_54118, undefined, nullptr, uint32_t(0));
}
}
}
// function 13567
Value w8007(const Call& c) { (void)c;   const Value K2_54929 = c.fn->held_()[0]; const Value z_54931 = c.fn->held_()[1];  Value X12_54934 = c[0]; 
return ({ const Value t109727 = get(K2_54929, NM(79), SITE(73097)); ({ const Value t109728[] = {X12_54934, z_54931}; invoke(t109727, NM(54), SITE(73098), t109728, uint32_t(2)); }); });
}
// near 14028
Value w8051(const Call& c) { Globals& G = *now_; (void)c;     Value x_55175 = c[0]; 
return ({ const Value t110395[] = {Value(5.4), Value(7.0), Value((num(add(x_55175, Value(19.0))) / 35.0))}; call(G.mix3_261, undefined, t110395, uint32_t(3)); });
}
// function 14052
Value w8067(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t110436 = ({ const Value t110434 = G.FLYING_632; ({ const Value t110435[] = {Value(15.7)}; invoke(t110434, NM(203), SITE(73571), t110435, uint32_t(1)); }); }); add(t110436, get(G.FLYING_632, NM(153), SITE(73572))); });
}
// function 14133
Value w8087(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_55230 = c.fn->held_()[0]; const Value F7_55224 = c.fn->held_()[1]; const Value B13_55219 = c.fn->held_()[2]; const Value u_55263 = c.fn->held_()[3]; const Value hi_55229 = c.fn->held_()[4]; const Value lo_55228 = c.fn->held_()[5];  Value x_55264 = c[0]; Value n3_55265 = c[1]; 
return ({ const Value t110592 = c2_55230; const Value t110593 = element(t110592, (truthy(n3_55265) ? TX(116) : TX(117))); ({ const Value t110594[] = {({ const Value t110595[] = {({ const Value t110596 = F7_55224; ({ const Value t110597[] = {x_55264}; invoke(t110596, NM(114), SITE(73667), t110597, uint32_t(1)); }); }), ({ const Value t110598 = B13_55219; ({ const Value t110599[] = {x_55264}; invoke(t110598, NM(114), SITE(73668), t110599, uint32_t(1)); }); }), u_55263}; call(G.mix3_261, undefined, t110595, uint32_t(3)); }), ({ const Value t110600[] = {({ const Value t110601 = F7_55224; ({ const Value t110602[] = {element(element(hi_55229, n3_55265), 1.0)}; invoke(t110601, NM(271), SITE(73669), t110602, uint32_t(1)); }); }), ({ const Value t110603 = B13_55219; ({ const Value t110604[] = {element(element(lo_55228, n3_55265), 1.0)}; invoke(t110603, NM(271), SITE(73670), t110604, uint32_t(1)); }); }), u_55263}; call(G.mix3_261, undefined, t110600, uint32_t(3)); })}; call(t110593, t110592, t110594, uint32_t(2)); }); });
}
// function 14406
Value w8128(const Call& c) { (void)c;     Value __55476 = c[0]; Value e_55477 = c[1]; 
return listed({listed({Value(((-0.25) + (num(e_55477) * 1.75))), Value(4.8)}), listed({Value(((-0.25) + (num(e_55477) * 1.75))), Value(6.9)})});
}
// viewtower 17552
Value w8329(const Call& c) { (void)c;     Value K2_56966 = c[0]; Value i_56967 = c[1]; Value T6_56968 = c[2]; 
Value P15_56969 = f139(K2_56966, T6_56968, made(SHAPE(1392), {Value(0.2)})); double h4_56970 = (30.0 + (12.0 * num(({ const Value t115730 = T6_56968; ({ const Value t115731[] = {Value(1.0)}; invoke(t115730, NM(158), SITE(77098), t115731, uint32_t(1)); }); })))); Value q2_56971 = listed({Value(150.0), Value(116.0), Value(78.0)});
(void)({ const Value t115732 = P15_56969; ({ const Value t115733[] = {listed({listed({Value((-4.6)), Value(0.0)}), listed({Value((-2.2)), Value(h4_56970)})}), listed({listed({Value(4.6), Value(0.0)}), listed({Value(2.2), Value(h4_56970)})}), Value(8.0), q2_56971, Value(Jmax(1.0, (0.3 * num(get(T6_56968, NM(265), SITE(77099))))))}; invoke(t115732, NM(286), SITE(77100), t115733, uint32_t(5)); }); });
(void)({ const Value t115734 = P15_56969; ({ const Value t115735[] = {listed({listed({listed({Value((-4.6)), Value(0.0)}), listed({Value((-2.2)), Value(h4_56970)})}), listed({listed({Value(4.6), Value(0.0)}), listed({Value(2.2), Value(h4_56970)})})}), q2_56971, Value(Jmax(1.2, (0.5 * num(get(T6_56968, NM(265), SITE(77101))))))}; invoke(t115734, NM(276), SITE(77102), t115735, uint32_t(3)); }); });
Value l_56972 = Value(array());
{ double e_56973 = 0.0;
for (; (e_56973 < 9.0); (e_56973 = (e_56973 + 1.0))) {
(void)({ const Value t115737 = l_56972; ({ const Value t115738[] = {listed({listed({Value(((-3.0) + (double(i32(e_56973) & i32(1.0)) * 6.0))), Value(((h4_56970 * e_56973) / 9.0))}), listed({Value((3.0 - (double(i32(e_56973) & i32(1.0)) * 6.0))), Value(((h4_56970 * (e_56973 + 1.0)) / 9.0))})})}; invoke(t115737, NM(2), SITE(77103), t115738, uint32_t(1)); }); });
} }
(void)({ const Value t115739 = P15_56969; ({ const Value t115740[] = {l_56972, listed({Value(120.0), Value(124.0), Value(126.0)}), Value(0.9)}; invoke(t115739, NM(276), SITE(77104), t115740, uint32_t(3)); }); });
(void)({ const Value t115741 = P15_56969; ({ const Value t115742[] = {Value((-3.6)), Value(h4_56970), Value(7.2), Value(1.2), q2_56971}; invoke(t115741, NM(113), SITE(77105), t115742, uint32_t(5)); }); });
(void)({ const Value t115743 = P15_56969; ({ const Value t115744[] = {listed({listed({Value((-4.4)), Value((h4_56970 + 3.8))}), listed({Value(0.0), Value((h4_56970 + 6.4))}), listed({Value(4.4), Value((h4_56970 + 3.8))})}), ({ const Value t115745 = P15_56969; ({ const Value t115746[] = {listed({Value(96.0), Value(88.0), Value(80.0)})}; invoke(t115745, NM(279), SITE(77106), t115746, uint32_t(1)); }); })}; invoke(t115743, NM(275), SITE(77107), t115744, uint32_t(2)); }); });
(void)({ const Value t115747 = P15_56969; ({ const Value t115748[] = {listed({listed({listed({Value((-3.2)), Value((h4_56970 + 1.0))}), listed({Value((-3.2)), Value((h4_56970 + 3.8))})}), listed({listed({Value(3.2), Value((h4_56970 + 1.0))}), listed({Value(3.2), Value((h4_56970 + 3.8))})})}), q2_56971, Value(1.0)}; invoke(t115747, NM(276), SITE(77108), t115748, uint32_t(3)); }); });
if (less(get(get(K2_56966, NM(192), SITE(77109)), NM(378), SITE(77110)), Value((-2.0)), 1)) {
for (Walk t115749(listed({Value((-1.6)), Value(0.8)})); t115749.next();) { Value a2_56974 = t115749.now();
(void)({ const Value t115750 = P15_56969; ({ const Value t115751[] = {a2_56974, Value((h4_56970 + 0.6)), Value(0.6), Value(1.5), ({ Value t115752 = listed({listed({Value(170.0), Value(66.0), Value(54.0)}), listed({Value(66.0), Value(94.0), Value(130.0)})}); element(t115752, (less(a2_56974, Value(0.0), 1) ? 1.0 : 0.0)); }), Value(false)}; invoke(t115750, NM(113), SITE(77111), t115751, uint32_t(6)); }); });
}
}
return undefined;
}
// shed 18084
Value w8379(const Call& c) { (void)c;     Value P15_57337 = c[0]; Value r_57338 = c[1]; Value s2_57339 = c[2]; 
double w_57340 = (60.0 + (50.0 * num(({ const Value t116709[] = {Value(2.0)}; call(r_57338, undefined, t116709, uint32_t(1)); })))); Value q2_57341 = ({ Value t116711 = listed({listed({Value(176.0), Value(180.0), Value(180.0)}), listed({Value(160.0), Value(96.0), Value(78.0)}), listed({Value(196.0), Value(190.0), Value(176.0)}), listed({Value(120.0), Value(142.0), Value(156.0)})}); element(t116711, double(i32((num(({ const Value t116710[] = {Value(3.0)}; call(r_57338, undefined, t116710, uint32_t(1)); })) * 4.0)) | i32(0.0))); });
(void)({ const Value t116712 = P15_57337; ({ const Value t116713[] = {Value(((-w_57340) / 2.0)), Value((-1.0)), Value(w_57340), Value(10.0), Value(2.4), q2_57341, listed({Value(116.0), Value(120.0), Value(122.0)}), Value(0.0)}; invoke(t116712, NM(96), SITE(77661), t116713, uint32_t(8)); }); });
(void)({ const Value t116714 = P15_57337; ({ const Value t116715[] = {Value((((-w_57340) / 2.0) + 3.0)), Value(0.0), Value(double(i32((w_57340 / 9.0)) | i32(0.0))), Value(1.0), Value(9.0), Value(0.0), Value(5.0), Value(5.0), s2_57339, made(SHAPE(1432), {listed({Value(92.0), Value(96.0), Value(98.0)}), Value(0.35)})}; invoke(t116714, NM(284), SITE(77662), t116715, uint32_t(10)); }); });
if (less(({ const Value t116716[] = {Value(4.0)}; call(r_57338, undefined, t116716, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t116717 = P15_57337; ({ const Value t116718[] = {Value(((w_57340 / 2.0) + 4.0)), Value((-1.0)), Value(3.0), Value(38.0), listed({Value(176.0), Value(172.0), Value(162.0)}), Value(2.0)}; invoke(t116717, NM(285), SITE(77663), t116718, uint32_t(6)); }); });
}
return undefined;
}
// inPit 18637
Value w8425(const Call& c) { Globals& G = *now_; (void)c;     Value K2_57537 = c[0]; Value i_57538 = c[1]; 
return Value(({ Value t117107 = ({ const Value t117104[] = {get(get(K2_57537, NM(150), SITE(77929)), NM(137), SITE(77930)), get(i_57538, NM(78), SITE(77931))}; call(G.pit_731, undefined, t117104, uint32_t(2)); }); (num(t117107) * num(({ const Value t117105 = get(K2_57537, NM(150), SITE(77932)); ({ const Value t117106[] = {get(i_57538, NM(78), SITE(77933)), Value(function(w8426, "", 1, {}, 2))}; invoke(t117105, NM(329), SITE(77934), t117106, uint32_t(2)); }); }))); }));
}
// function 18667
Value w8431(const Call& c) { Globals& G = *now_; (void)c;   const Value k_57562 = c.fn->held_()[0];  Value K2_57563 = c[0]; Value i_57564 = c[1]; Value T6_57565 = c[2]; 
(void)({ const Value t117153 = get(K2_57563, NM(160), SITE(77976)); invoke(t117153, NM(35), SITE(77977), nullptr, uint32_t(0)); });
(void)({ const Value t117154 = G.sights3_722; const Value t117155 = element(t117154, k_57562); ({ const Value t117156[] = {K2_57563, i_57564, T6_57565}; call(t117155, t117154, t117156, uint32_t(3)); }); });
(void)({ const Value t117157 = get(K2_57563, NM(160), SITE(77978)); invoke(t117157, NM(40), SITE(77979), nullptr, uint32_t(0)); });
return undefined;
}
// tourgroup 19653
Value w8506(const Call& c) { Globals& G = *now_; (void)c;     Value K2_57915 = c[0]; Value q2_57916 = c[1]; Value T6_57917 = c[2]; 
if (!truthy(({ const Value t117974[] = {K2_57915}; call(G.out_787, undefined, t117974, uint32_t(1)); }))) {
return undefined;
}
Value g_57918 = ({ const Value t117975[] = {K2_57915, Value(36.0), Value(0.7), Value((num(({ const Value t117976 = T6_57917; ({ const Value t117977[] = {Value(1.0)}; invoke(t117976, NM(158), SITE(78486), t117977, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_473, undefined, t117975, uint32_t(4)); }); Value P15_57919 = f139(K2_57915, ({ Obj* t117978 = object(3); copyInto(t117978, T6_57917); t117978->put(NM(7), element(({ const Value t117979 = T6_57917; ({ const Value t117980[] = {({ Value t117981 = get(q2_57916, NM(78), SITE(78487)); add(t117981, get(g_57918, NM(7), SITE(78488))); })}; invoke(t117979, NM(54), SITE(78489), t117980, uint32_t(1)); }); }), 0.0)); t117978->put(NM(8), element(({ const Value t117982 = T6_57917; ({ const Value t117983[] = {({ Value t117984 = get(q2_57916, NM(78), SITE(78490)); add(t117984, get(g_57918, NM(7), SITE(78491))); })}; invoke(t117982, NM(54), SITE(78492), t117983, uint32_t(1)); }); }), 1.0)); Value{t117978}; }), undefined);
(void)({ const Value t117985 = K2_57915; ({ const Value t117986[] = {({ Value t117987 = get(q2_57916, NM(78), SITE(78493)); add(t117987, get(g_57918, NM(7), SITE(78494))); }), get(q2_57916, NM(139), SITE(78495)), ({ Obj* t117988 = object(4); copyInto(t117988, ({ const Value t117989 = K2_57915; ({ const Value t117990[] = {get(q2_57916, NM(141), SITE(78496))}; invoke(t117989, NM(379), SITE(78497), t117990, uint32_t(1)); }); })); t117988->put(NM(144), TX(1317)); t117988->put(NM(145), get(g_57918, NM(145), SITE(78498))); t117988->put(NM(92), TX(6932)); Value{t117988}; })}; invoke(t117985, NM(157), SITE(78499), t117986, uint32_t(3)); }); });
(void)({ const Value t117991 = P15_57919; ({ const Value t117992[] = {listed({listed({listed({Value((0.3 * num(get(g_57918, NM(145), SITE(78500))))), Value(1.9)}), listed({Value((0.3 * num(get(g_57918, NM(145), SITE(78501))))), Value(3.0)})})}), get(P15_57919, NM(269), SITE(78502)), Value(1.0)}; invoke(t117991, NM(276), SITE(78503), t117992, uint32_t(3)); }); });
(void)({ const Value t117993 = P15_57919; ({ const Value t117994[] = {listed({listed({Value(((0.3 * num(get(g_57918, NM(145), SITE(78504)))) - 0.1)), Value(3.0)}), listed({Value((0.3 * num(get(g_57918, NM(145), SITE(78505))))), Value(3.5)}), listed({Value(((0.3 * num(get(g_57918, NM(145), SITE(78506)))) + 0.1)), Value(3.0)})}), listed({Value(210.0), Value(60.0), Value(70.0)})}; invoke(t117993, NM(275), SITE(78507), t117994, uint32_t(2)); }); });
{ double e_57920 = 0.0;
for (; (e_57920 < 9.0); (e_57920 = (e_57920 + 1.0))) {
(void)({ const Value t117996 = K2_57915; ({ const Value t117997[] = {Value(({ Value t118000 = ({ Value t117998 = get(q2_57916, NM(78), SITE(78508)); add(t117998, get(g_57918, NM(7), SITE(78509))); }); (num(t118000) - ({ Value t117999 = get(g_57918, NM(145), SITE(78510)); (num(t117999) * (1.6 + (e_57920 * 0.8))); })); })), get(q2_57916, NM(139), SITE(78511)), ({ Obj* t118001 = object(6); copyInto(t118001, ({ const Value t118002 = K2_57915; ({ const Value t118003[] = {add(({ Value t118004 = get(q2_57916, NM(141), SITE(78512)); add(t118004, Value(e_57920)); }), Value(1.0))}; invoke(t118002, NM(379), SITE(78513), t118003, uint32_t(1)); }); })); t118001->put(NM(142), Value(({ double t118005 = (num(get(g_57918, NM(111), SITE(78514))) * 4.4); (t118005 + (e_57920 * 1.3)); }))); t118001->put(NM(145), get(g_57918, NM(145), SITE(78515))); t118001->put(NM(58), ((Jmod(e_57920, 4.0) == 1.0) ? TX(81) : ((Jmod(e_57920, 4.0) == 3.0) ? TX(978) : ({ 0.0; undefined; })))); t118001->put(NM(104), Value((truthy(Jmod(e_57920, 3.0)) ? 0.0 : 2.0))); t118001->put(NM(105), TX(6905)); Value{t118001}; })}; invoke(t117996, NM(157), SITE(78516), t117997, uint32_t(3)); }); });
} }
return undefined;
}
// function 20333
Value w8550(const Call& c) { (void)c;     Value p_58140 = c[0]; 
return add(({ const Value t118598 = ({ const Value t118596 = Value((std::floor((num(p_58140) * 100.0)) / 100.0)); ({ const Value t118597[] = {Value(2.0)}; invoke(t118596, NM(195), SITE(78860), t118597, uint32_t(1)); }); }); ({ const Value t118599[] = {TX(2852), TX(1)}; invoke(t118598, NM(1642), SITE(78861), t118599, uint32_t(2)); }); }), TX(14));
}
// darkRed 23215
Value w8668(const Call& c) { (void)c;     Value b_58601 = c[0]; 
return Value((((less(element(b_58601, 0.0), Value(124.0), 0) && less(element(b_58601, 0.0), Value(34.0), 1)) && ({ Value t119331 = element(b_58601, 0.0); less(t119331, Value((num(element(b_58601, 1.0)) * 1.8)), 1); })) && ({ Value t119332 = element(b_58601, 0.0); less(t119332, Value((num(element(b_58601, 2.0)) * 1.4)), 1); })));
}
// end 23563
Value w8723(const Call& c) { Globals& G = *now_; (void)c;     Value S37_58758 = c[0]; Value bare6_58759 = c[1]; Value at18_58760 = c[2]; Value front6_58761 = c[3]; 
Value J4_58762 = ({ const Value t119607[] = {S37_58758}; call(G.sitting_975, undefined, t119607, uint32_t(1)); }); Value C7_58763 = element(get(J4_58762, NM(615), SITE(79361)), 1.0); Value H6_58764 = get(J4_58762, NM(616), SITE(79362)); Value l_58765 = ({ const Value t119610 = ({ const Value t119608 = f562(J4_58762, made(SHAPE(1477), {Value(1.0)})); ({ const Value t119609[] = {Value(function(w8724, "", 1, {}, 2))}; invoke(t119608, NM(53), SITE(79363), t119609, uint32_t(1)); }); }); ({ const Value t119611[] = {Value(function(w8725, "", 1, {at18_58760}, 2))}; invoke(t119610, NM(16), SITE(79364), t119611, uint32_t(1)); }); });
(void)({ const Value t119612 = l_58765; ({ const Value t119613[] = {({ const Value t119614[] = {at18_58760, element(H6_58764, 1.0)}; call(G.skull_978, undefined, t119614, uint32_t(2)); })}; invoke(t119612, NM(2), SITE(79365), t119613, uint32_t(1)); }); });
(void)f8727(at18_58760, l_58765, C7_58763, bare6_58759, H6_58764);
if ((std::fabs(num(at18_58760)) > 20.0)) {
(void)f8727(Value((-num(at18_58760))), l_58765, C7_58763, bare6_58759, H6_58764);
}
if (truthy(({ const Value t119615 = front6_58761; !truthy(t119615) ? t119615 : element(S37_58758, 3.0); }))) {
(void)({ const Value t119616 = l_58765; ({ const Value t119617[] = {({ const Value t119621 = ({ Arr* t119618 = array(1); spread(t119618, ({ const Value t119620 = ({ const Value t119619[] = {Value(9.0)}; call(global(NM(175), SITE(79366)), undefined, t119619, uint32_t(1)); }); invoke(t119620, NM(479), SITE(79367), nullptr, uint32_t(0)); })); Value{t119618}; }); ({ const Value t119622[] = {Value(function(w8729, "", 1, {at18_58760, S37_58758}, 2))}; invoke(t119621, NM(16), SITE(79368), t119622, uint32_t(1)); }); })}; invoke(t119616, NM(2), SITE(79369), t119617, uint32_t(1)); }); });
}
return l_58765;
}
// tailAt 26824
Value w8792(const Call& c) { Globals& G = *now_; (void)c;     Value i_58959 = c[0]; 
if (truthy(element(G.TAILS_1034, i_58959))) {
return element(G.TAILS_1034, i_58959);
}
Value best2_58960 = null;
for (Walk t120050(({ const Value t120051 = get(element(G.D2_1004, i_58959), NM(703), SITE(79610)); ({ const Value t120052[] = {TX(337)}; invoke(t120051, NM(20), SITE(79611), t120052, uint32_t(1)); }); })); t120050.next();) { Value part3_58961 = t120050.now();
{
Value b_58962 = ({ const Value t120059 = ({ const Value t120053 = regex(TX(7061), ""); ({ const Value t120054[] = {part3_58961}; invoke(t120053, NM(231), SITE(79612), t120054, uint32_t(1)); }); }); !truthy(t120059) ? t120059 : ({ const Value t120057 = ({ const Value t120055 = part3_58961; ({ const Value t120056[] = {regex(TX(7062), "g")}; invoke(t120055, NM(641), SITE(79613), t120056, uint32_t(1)); }); }); ({ const Value t120058[] = {global(NM(640), SITE(79614))}; invoke(t120057, NM(16), SITE(79615), t120058, uint32_t(1)); }); }); });
if (truthy(b_58962)) {
{
Value q2_58966 = listed({({ Value t120060 = element(b_58962, 0.0); add(t120060, Value((num(element(b_58962, 2.0)) / 2.0))); }), ({ Value t120061 = element(b_58962, 1.0); add(t120061, Value((num(element(b_58962, 3.0)) / 2.0))); })});
if ((!truthy(best2_58960) || ({ Value t120062 = element(q2_58966, 0.0); less(t120062, element(best2_58960, 0.0), 0); }))) {
(void)(best2_58960 = q2_58966);
}
continue;
}
}
Value n3_58963 = ({ const Value t120066 = ({ const Value t120065 = ({ const Value t120063 = part3_58961; ({ const Value t120064[] = {regex(TX(350), "g")}; invoke(t120063, NM(641), SITE(79616), t120064, uint32_t(1)); }); }); truthy(t120065) ? t120065 : Value(array()); }); ({ const Value t120067[] = {Value(function(w8793, "", 1, {}, 2))}; invoke(t120066, NM(16), SITE(79617), t120067, uint32_t(1)); }); });
if (!truthy(lengthOf(n3_58963, SITE(79618)))) {
continue;
}
double x_58964 = ({ Value t120070 = ({ const Value t120068 = n3_58963; ({ const Value t120069[] = {Value(function(w8794, "", 2, {}, 2)), Value(0.0)}; invoke(t120068, NM(429), SITE(79619), t120069, uint32_t(2)); }); }); (num(t120070) / num(lengthOf(n3_58963, SITE(79620)))); }); double y_58965 = ({ Value t120073 = ({ const Value t120071 = n3_58963; ({ const Value t120072[] = {Value(function(w8795, "", 2, {}, 2)), Value(0.0)}; invoke(t120071, NM(429), SITE(79621), t120072, uint32_t(2)); }); }); (num(t120073) / num(lengthOf(n3_58963, SITE(79622)))); });
if ((!truthy(best2_58960) || less(Value(x_58964), element(best2_58960, 0.0), 0))) {
(void)(best2_58960 = listed({Value(x_58964), Value(y_58965)}));
}
}
}
return ({ Value t120075 = G.TAILS_1034; ({ const Value t120074 = best2_58960; put(t120075, i_58959, t120074); t120074; }); });
}
// function 29419
Value w8909(const Call& c) { (void)c;     Value q2_59274 = c[0]; 
(void)({ const double t120801 = 0.9; set(q2_59274, NM(225), Value(t120801), SITE(80167)); t120801; });
return undefined;
}
// bell 29589
Value w8912(const Call& c) { (void)c;     Value r_59277 = c[0]; 
Value q2_59278 = Value(0.0);
{ double i_59279 = 0.0;
for (; (i_59279 < 4.0); (i_59279 = (i_59279 + 1.0))) {
(void)(q2_59278 = ({ Value t120809 = q2_59278; add(t120809, call(r_59277, undefined, nullptr, uint32_t(0))); }));
} }
return Value(((num(q2_59278) - 2.0) * 1.732));
}
// function 30174
Value w8960(const Call& c) { (void)c;   const Value S37_59494 = c.fn->held_()[0]; const Value T6_59491 = c.fn->held_()[1];  Value o_59502 = c[0]; 
return ({ const Value t121454 = ({ const Value t121451 = ({ const Value t121448 = get(o_59502, NM(1075), SITE(80831)); !truthy(t121448) ? t121448 : Value(!truthy(get(o_59502, NM(562), SITE(80832)))); }); !truthy(t121451) ? t121451 : Value(!truthy(({ const Value t121449 = S37_59494; ({ const Value t121450[] = {o_59502}; invoke(t121449, NM(58), SITE(80833), t121450, uint32_t(1)); }); }))); }); !truthy(t121454) ? t121454 : Value(({ double t121453 = std::fabs(({ Value t121452 = get(o_59502, NM(78), SITE(80834)); (num(t121452) - num(get(T6_59491, NM(78), SITE(80835)))); })); (t121453 < f8959(o_59502)); })); });
}
// find 31123
Value w9051(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_59975 = c[0]; Value t_59976 = c[1]; Value me_59977 = c[2]; Value W9_59978 = c[3]; Value t122569 = c[4]; if (t122569.undef()) t122569 = ({ const Value t122570 = self; ({ const Value t122571[] = {o_59975, t_59976, me_59977, W9_59978}; invoke(t122570, NM(75), SITE(82031), t122571, uint32_t(4)); }); }); Value list5_59979 = t122569; 
Value E2_59980 = ({ const Value t122572 = self; ({ const Value t122573[] = {o_59975, W9_59978}; invoke(t122572, NM(1383), SITE(82032), t122573, uint32_t(2)); }); }); Value h4_59981 = ({ const Value t122574[] = {o_59975}; call(G.halfOf_1216, undefined, t122574, uint32_t(1)); }); Value z0_59982 = ({ const Value t122575 = self; ({ const Value t122576[] = {o_59975}; invoke(t122575, NM(139), SITE(82033), t122576, uint32_t(1)); }); }); Value lo_59983 = add(add(get(E2_59980, NM(432), SITE(82034)), h4_59981), Value(0.05)); double hi_59984 = ((num(get(E2_59980, NM(431), SITE(82035))) - num(h4_59981)) - 0.05);
if (less(Value(hi_59984), lo_59983, 0)) {
return null;
}
for (Walk t122577(listed({Value(G.GAP_1217), Value(G.TIGHT2_1218)})); t122577.next();) { Value gap3_59985 = t122577.now();
{
Box* best2_59986 = box(null);
Value at18_59987 = Value(function(w9052, "at18", 2, {lo_59983, Value(hi_59984), o_59975, z0_59982, h4_59981, list5_59979, gap3_59985, E2_59980, me_59977, Value(reinterpret_cast<uint64_t>(best2_59986), 0), self}, 2));
{ double l_59993 = 0.0;
for (; ({ double t122579 = l_59993; (t122579 < std::floor(num(add(get(get(E2_59980, NM(763), SITE(82036)), NM(146), SITE(82037)), Value(0.02))))); }); (l_59993 = (l_59993 + 1.0))) {
(void)({ const Value t122580[] = {Value(({ double t122582 = G.OURS_269; (t122582 + ({ double t122581 = G.LANE_268; (t122581 * l_59993); })); })), Value(0.0)}; call(at18_59987, undefined, t122580, uint32_t(2)); });
} }
{ double l_59994 = 0.0;
for (; ({ double t122584 = l_59994; (t122584 < std::floor(num(add(get(get(E2_59980, NM(763), SITE(82038)), NM(265), SITE(82039)), Value(0.02))))); }); (l_59994 = (l_59994 + 1.0))) {
(void)({ const Value t122585[] = {({ Value t122588 = ({ const Value t122586[] = {get(E2_59980, NM(763), SITE(82040))}; call(G.base_275, undefined, t122586, uint32_t(1)); }); add(t122588, Value(({ double t122587 = G.LANE_268; (t122587 * l_59994); }))); }), Value(0.0)}; call(at18_59987, undefined, t122585, uint32_t(2)); });
} }
(void)({ const Value t122589[] = {z0_59982, Value(0.0)}; call(at18_59987, undefined, t122589, uint32_t(2)); });
(void)({ const Value t122590[] = {lo_59983, Value(0.2)}; call(at18_59987, undefined, t122590, uint32_t(2)); });
(void)({ const Value t122591[] = {Value(hi_59984), Value(0.2)}; call(at18_59987, undefined, t122591, uint32_t(2)); });
for (Walk t122592(list5_59979); t122592.next();) { Value e_59995 = t122592.now();
{
(void)({ const Value t122593[] = {Value(((num(get(e_59995, NM(126), SITE(82041))) - num(h4_59981)) - num(gap3_59985))), Value(0.12)}; call(at18_59987, undefined, t122593, uint32_t(2)); });
(void)({ const Value t122594[] = {add(add(get(e_59995, NM(127), SITE(82042)), h4_59981), gap3_59985), Value(0.12)}; call(at18_59987, undefined, t122594, uint32_t(2)); });
}
}
if (truthy(best2_59986->v)) {
return best2_59986->v;
}
}
}
return null;
}
// function 31155
Value w9054(const Call& c) { (void)c;   const Value o_59996 = c.fn->held_()[0]; const Value back6_60000 = c.fn->held_()[1];  Value e_60001 = c[0]; 
double d_60002 = ({ double t122629 = ({ Value t122627 = get(e_60001, NM(78), SITE(82073)); (num(t122627) - num(get(o_59996, NM(78), SITE(82074)))); }); (t122629 - (num(({ Value t122628 = get(e_60001, NM(59), SITE(82075)); add(t122628, get(o_59996, NM(59), SITE(82076))); })) / 2.0)); });
return Value((((less(get(e_60001, NM(145), SITE(82077)), Value(0.0), 0) && !truthy(get(e_60001, NM(562), SITE(82078)))) && (d_60002 > ({ double t122630 = (-num(get(o_59996, NM(59), SITE(82079)))); (t122630 - num(get(e_60001, NM(59), SITE(82080)))); }))) && (d_60002 < (num(({ Value t122631 = get(o_59996, NM(188), SITE(82081)); add(t122631, Value(Jmax(num(get(e_60001, NM(188), SITE(82082))), 9.0))); })) * num(back6_60000)))));
}
// function 31230
Value w9065(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value o_60061 = c.fn->held_()[0]; const Value E2_60066 = c.fn->held_()[1];  Value e_60068 = c[0]; 
return Value((((({ Value t122760 = get(e_60068, NM(763), SITE(82180)); !equal(t122760, get(self, NM(571), SITE(82181))); }) && ({ Value t122761 = get(get(e_60068, NM(763), SITE(82182)), NM(145), SITE(82183)); !equal(t122761, get(o_60061, NM(145), SITE(82184))); })) && ({ Value t122762 = get(get(e_60068, NM(763), SITE(82185)), NM(2912), SITE(82186)); !equal(t122762, ({ 0.0; undefined; })); })) && (less(get(o_60061, NM(145), SITE(82193)), Value(0.0), 1) ? ({ double t122764 = (num(({ Value t122763 = get(e_60068, NM(126), SITE(82187)); add(t122763, get(e_60068, NM(127), SITE(82188))); })) / 2.0); less(Value(t122764), get(E2_60066, NM(433), SITE(82189)), 0); }) : ({ double t122766 = (num(({ Value t122765 = get(e_60068, NM(126), SITE(82190)); add(t122765, get(e_60068, NM(127), SITE(82191))); })) / 2.0); less(Value(t122766), get(E2_60066, NM(433), SITE(82192)), 1); }))));
}
// ground 31279
Value w9074(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_60085 = c[0]; Value v_60086 = c[1]; 
Value T6_60087 = get(self, NM(571), SITE(82238)); double l_60088 = (num(get(T6_60087, NM(59), SITE(82239))) / 2.0); double far8_60089 = ((l_60088 + 6.0) + (std::fabs(num(v_60086)) * 6.5)); double a2_60090 = (less(v_60086, Value(0.0), 0) ? (num(s2_60085) - far8_60089) : (num(s2_60085) - l_60088)); Value b_60091 = (less(v_60086, Value(0.0), 0) ? add(s2_60085, Value(l_60088)) : add(s2_60085, Value(far8_60089)));
double y_60092 = 9.0;
{ double i_60093 = std::floor((a2_60090 / 9.0)); double e_60094 = std::floor((num(b_60091) / 9.0));
for (; (i_60093 <= e_60094); (i_60093 = (i_60093 + 1.0))) {
(void)(y_60092 = ({ double t122822 = y_60092; Jmin(t122822, num(({ const Value t122820 = self; ({ const Value t122821[] = {Value(i_60093)}; invoke(t122820, NM(1368), SITE(82240), t122821, uint32_t(1)); }); }))); }));
} }
return Value(({ double t122825 = ({ double t122824 = y_60092; (t122824 - num(({ const Value t122823[] = {T6_60087}; call(G.halfOf_1216, undefined, t122823, uint32_t(1)); }))); }); (t122825 / G.LANE_268); }));
}
// plan 31616
Value w9097(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T6_60229 = get(self, NM(571), SITE(82631)); Value q2_60230 = get(T6_60229, NM(505), SITE(82632)); Value a2_60231 = get(self, NM(1443), SITE(82633)); Value fast_60232 = get(T6_60229, NM(1117), SITE(82634)); double home2_60233 = (num(({ Value t123186 = get(q2_60230, NM(146), SITE(82635)); add(t123186, get(q2_60230, NM(265), SITE(82636))); })) - 1.0); Value hard_60234 = ({ const Value t123187 = fast_60232; truthy(t123187) ? t123187 : Value(!equal(get(self, NM(2892), SITE(82637)), null)); }); double top3_60235 = ({ double t123188 = (truthy(hard_60234) ? 1.55 : 0.95); Jmin(t123188, (std::fabs(num(get(T6_60229, NM(188), SITE(82638)))) * 0.11)); }); double acc_60236 = (truthy(hard_60234) ? 2.6 : 1.05);
Value x_60237 = get(T6_60229, NM(590), SITE(82639)); Value u_60238 = get(T6_60229, NM(1570), SITE(82640));
{ double i_60239 = 0.0;
for (; ({ double t123190 = i_60239; (t123190 <= G.SEE_1226); }); (i_60239 = (i_60239 + 1.0))) {
{
(void)({ double t123194 = i_60239; ({ const Value t123193 = ({ const Value t123191 = self; ({ const Value t123192[] = {x_60237, q2_60230}; invoke(t123191, NM(8), SITE(82641), t123192, uint32_t(2)); }); }); put(a2_60231, Value(t123194), t123193); t123193; }); });
{ double j_60240 = 0.0;
for (; (j_60240 < 2.0); (j_60240 = (j_60240 + 1.0))) {
{
double d_60241 = ({ Value t123198 = ((!equal(get(self, NM(2892), SITE(82643)), null) && ({ double t123197 = ({ double t123196 = i_60239; (t123196 * G.STEP2_1225); }); less(Value(t123197), get(self, NM(2892), SITE(82644)), 3); })) ? Value(home2_60233) : get(self, NM(2918), SITE(82642))); (num(t123198) - num(x_60237)); }); Value w_60242 = ({ const Value t123199[] = {Value((Jsign(d_60241) * Jmin((4.5 * std::fabs(d_60241)), std::sqrt(((1.7 * acc_60236) * std::fabs(d_60241)))))), Value((-top3_60235)), Value(top3_60235)}; call(G.clamp4_260, undefined, t123199, uint32_t(3)); });
double b_60243 = (({ double t123200 = (((std::fabs(num(w_60242)) < std::fabs(num(u_60238))) || ((num(w_60242) * num(u_60238)) < 0.0)) ? Jmax(acc_60236, 2.2) : acc_60236); (t123200 * G.STEP2_1225); }) / 2.0);
(void)(u_60238 = ({ Value t123202 = u_60238; add(t123202, ({ const Value t123201[] = {Value((num(w_60242) - num(u_60238))), Value((-b_60243)), Value(b_60243)}; call(G.clamp4_260, undefined, t123201, uint32_t(3)); })); }));
(void)(x_60237 = ({ Value t123204 = x_60237; add(t123204, Value((({ Value t123203 = u_60238; (num(t123203) * G.STEP2_1225); }) / 2.0))); }));
}
} }
}
} }
return undefined;
}
// thin 32878
Value w9194(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_60807 = c[0]; 
(void)({ const Value t125017 = ({ const Value t125015 = get(self, NM(204), SITE(84532)); ({ const Value t125016[] = {Value(function(w9195, "", 1, {k_60807, self}, 2))}; invoke(t125015, NM(53), SITE(84533), t125016, uint32_t(1)); }); }); set(self, NM(204), t125017, SITE(84534)); t125017; });
return undefined;
}
// add 32898
Value w9198(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_60823 = c[0]; Value dir_60824 = c[1]; Value p_60825 = c[2]; Value lane3_60826 = c[3]; Value art2_60827 = c[4]; Value who3_60828 = c[5]; Value prep_60829 = c[6]; 
const Value t125044 = listOf(({ const Value t125043 = who3_60828; truthy(t125043) ? t125043 : ({ const Value t125041 = self; ({ const Value t125042[] = {p_60825}; invoke(t125041, NM(1090), SITE(84561), t125042, uint32_t(1)); }); }); })); Value k0_60830 = element(t125044, 0.0); Value f3_60831 = element(t125044, 2.0); Value load_60832 = element(t125044, 3.0); Value own9_60833 = ({ const Value t125046 = ({ const bool t125045 = equal(Value(kindOf(k0_60830)), TX(1863)); !t125045 ? Value(t125045) : art2_60827; }); !truthy(t125046) ? t125046 : element(get(art2_60827, NM(1510), SITE(84562)), k0_60830); }); Value k_60834 = (truthy(own9_60833) ? k0_60830 : (equal(Value(kindOf(k0_60830)), TX(1863)) ? element(G.PLAIN3_1271, k0_60830) : k0_60830)); Value rear2_60835 = (equal(k_60834, TX(141)) ? element(({ const Value t125047[] = {({ const Value t125048 = get(get(self, NM(571), SITE(84563)), NM(2998), SITE(84564)); truthy(t125048) ? t125048 : G.TRAILERS_1283; }), ({ const Value t125049 = self; invoke(t125049, NM(1347), SITE(84565), nullptr, uint32_t(0)); })}; call(G.pick2_1124, undefined, t125047, uint32_t(2)); }), 0.0) : (equal(k_60834, TX(658)) ? ({ Value t125051 = listed({TX(2196), TX(7114), TX(2194), TX(7115)}); element(t125051, double(i32((num(({ const Value t125050 = self; invoke(t125050, NM(1347), SITE(84566), nullptr, uint32_t(0)); })) * 4.0)) | i32(0.0))); }) : (equal(k_60834, TX(2139)) ? ({ const Value t125052[] = {get(self, NM(4), SITE(84567)), s2_60823}; call(G.tukAt_344, undefined, t125052, uint32_t(2)); }) : TX(2)))); Value len3_60836 = (truthy(own9_60833) ? lengthOf(own9_60833, SITE(84568)) : get(f749(k_60834, rear2_60835), NM(59), SITE(84569))); bool slow5_60837 = ((equal(k_60834, TX(2110)) || equal(k_60834, TX(1944))) || equal(k_60834, TX(666))); bool lit8_60838 = less(get(self, NM(224), SITE(84570)), Value(0.3), 1); bool wet7_60839 = (less(get(p_60825, NM(134), SITE(84571)), Value(0.3), 1) || less(get(p_60825, NM(135), SITE(84572)), Value(2.0), 0)); bool moto2_60840 = equal(get(p_60825, NM(456), SITE(84573)), TX(210)); Value q__60841 = ({ const Value t125053 = get(self, NM(4), SITE(84574)); ({ const Value t125054[] = {s2_60823}; invoke(t125053, NM(147), SITE(84575), t125054, uint32_t(1)); }); }); Value N9_60842 = ({ const Value t125055[] = {q__60841, dir_60824}; call(G.lanesOf_280, undefined, t125055, uint32_t(2)); });
if (truthy(({ const Value t125063 = ({ const Value t125060 = ({ const Value t125056 = G.FARM2_1268; ({ const Value t125057[] = {k_60834}; invoke(t125056, NM(58), SITE(84576), t125057, uint32_t(1)); }); }); !truthy(t125060) ? t125060 : ({ const Value t125058 = self; ({ const Value t125059[] = {s2_60823, dir_60824}; invoke(t125058, NM(2999), SITE(84577), t125059, uint32_t(2)); }); }); }); !truthy(t125063) ? t125063 : Value(({ Value t125062 = ({ const Value t125061 = self; invoke(t125061, NM(1347), SITE(84578), nullptr, uint32_t(0)); }); less(t125062, Value(G.TWOS_1270), 1); })); }))) {
return null;
}
if (((slow5_60837 && moto2_60840) || (equal(k_60834, TX(2110)) && (wet7_60839 || (lit8_60838 && less(({ const Value t125064 = self; invoke(t125064, NM(1347), SITE(84579), nullptr, uint32_t(0)); }), Value(0.8), 0)))))) {
return null;
}
Value c2_60843 = get(get(self, NM(571), SITE(84580)), NM(297), SITE(84581)); Value q0_60844 = ({ const Value t125068 = ({ Value t125066; t125066 = ({ const Value t125067 = get(get(self, NM(571), SITE(84582)), NM(1185), SITE(84583)); if (t125067.none()) goto L125065; element(t125067, k_60834); }); L125065: t125066; }); truthy(t125068) ? t125068 : element(G.COAT_1147, k_60834); }); Value paint4_60845 = (truthy(({ const Value t125074 = global(NM(175), SITE(84588)); ({ const Value t125075[] = {q0_60844}; invoke(t125074, NM(1574), SITE(84589), t125075, uint32_t(1)); }); })) ? element(q0_60844, double(i32(({ Value t125070 = ({ const Value t125069 = self; invoke(t125069, NM(1347), SITE(84584), nullptr, uint32_t(0)); }); (num(t125070) * num(lengthOf(q0_60844, SITE(84585)))); })) | i32(0.0))) : ({ const Value t125073 = q0_60844; truthy(t125073) ? t125073 : element(c2_60843, double(i32(({ Value t125072 = ({ const Value t125071 = self; invoke(t125071, NM(1347), SITE(84586), nullptr, uint32_t(0)); }); (num(t125072) * num(lengthOf(c2_60843, SITE(84587)))); })) | i32(0.0))); })); Value o_60846 = made(SHAPE(1552), {k_60834, rear2_60835, Value(!!truthy(own9_60833)), dir_60824, s2_60823, len3_60836, Value((num(f3_60831) * (1.0 + ((slow5_60837 ? 0.1 : 0.13) * (num(({ const Value t125076 = self; invoke(t125076, NM(1347), SITE(84590), nullptr, uint32_t(0)); })) - 0.5))))), Value(0.0), lane3_60826, paint4_60845, (equal(k_60834, TX(658)) ? TX(606) : element(c2_60843, double(i32(({ Value t125078 = ({ const Value t125077 = self; invoke(t125077, NM(1347), SITE(84591), nullptr, uint32_t(0)); }); (num(t125078) * num(lengthOf(c2_60843, SITE(84592)))); })) | i32(0.0)))), (truthy(({ const Value t125083 = ({ const Value t125081 = ({ const Value t125079 = G.CAMP_1146; ({ const Value t125080[] = {k_60834}; invoke(t125079, NM(58), SITE(84593), t125080, uint32_t(1)); }); }); !truthy(t125081) ? t125081 : get(get(self, NM(571), SITE(84594)), NM(675), SITE(84595)); }); !truthy(t125083) ? t125083 : Value(less(({ const Value t125082 = self; invoke(t125082, NM(1347), SITE(84596), nullptr, uint32_t(0)); }), Value(0.45), 0)); })) ? TX(7116) : null), ({ const Value t125084 = G.CAMP_1146; ({ const Value t125085[] = {k_60834}; invoke(t125084, NM(58), SITE(84597), t125085, uint32_t(1)); }); }), Value(0.0), TX(2), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value((num(({ const Value t125086 = self; invoke(t125086, NM(1347), SITE(84598), nullptr, uint32_t(0)); })) * 6.0)), get(self, NM(146), SITE(84599)), Value(0.0), null, Value(false), Value(false), Value(0.0), Value((num(({ const Value t125087 = self; invoke(t125087, NM(1347), SITE(84600), nullptr, uint32_t(0)); })) * 0.3)), Value(9.0), ({ 0.0; undefined; }), q__60841, Value(0.0)});
(void)({ Value t125088 = get(self, NM(571), SITE(84601)); f779(o_60846, k0_60830, t125088, get(self, NM(574), SITE(84602))); });
(void)({ const Value t125090 = ({ const Value t125089 = element(G.VOICE_1150, k0_60830); truthy(t125089) ? t125089 : Value(0.0); }); set(o_60846, NM(1469), t125090, SITE(84603)); t125090; });
if (truthy(prep_60829)) {
(void)({ const Value t125091[] = {o_60846}; call(prep_60829, undefined, t125091, uint32_t(1)); });
} else {
if (truthy(({ const Value t125092 = self; ({ const Value t125093[] = {o_60846}; invoke(t125092, NM(3000), SITE(84604), t125093, uint32_t(1)); }); }))) {
{
{ double n3_60848 = 0.0;
for (; truthy(({ const bool t125097 = ((n3_60848 < 6.0) && !truthy(own9_60833)); !t125097 ? Value(t125097) : ({ const Value t125095 = self; ({ const Value t125096[] = {o_60846}; invoke(t125095, NM(3000), SITE(84605), t125096, uint32_t(1)); }); }); })); (n3_60848 = (n3_60848 + 1.0))) {
(void)({ const Value t125105 = ({ Value t125104 = (truthy(({ const Value t125098 = global(NM(175), SITE(84606)); ({ const Value t125099[] = {q0_60844}; invoke(t125098, NM(1574), SITE(84607), t125099, uint32_t(1)); }); })) ? q0_60844 : c2_60843); element(t125104, double(i32(({ Value t125103 = ({ const Value t125100 = self; invoke(t125100, NM(1347), SITE(84608), nullptr, uint32_t(0)); }); (num(t125103) * num(lengthOf((truthy(({ const Value t125101 = global(NM(175), SITE(84609)); ({ const Value t125102[] = {q0_60844}; invoke(t125101, NM(1574), SITE(84610), t125102, uint32_t(1)); }); })) ? q0_60844 : c2_60843), SITE(84611)))); })) | i32(0.0))); }); set(o_60846, NM(297), t125105, SITE(84612)); t125105; });
} }
if (truthy(({ const Value t125109 = ({ const Value t125106 = own9_60833; truthy(t125106) ? t125106 : Value(less(len3_60836, Value(5.6), 1)); }); !truthy(t125109) ? t125109 : ({ const Value t125107 = self; ({ const Value t125108[] = {o_60846}; invoke(t125107, NM(3000), SITE(84613), t125108, uint32_t(1)); }); }); }))) {
return null;
}
}
}
}
Value L5_60847 = ({ const Value t125115 = load_60832; truthy(t125115) ? t125115 : (equal(Value(kindOf(get(get(self, NM(571), SITE(84619)), NM(1547), SITE(84620)))), TX(125)) ? ({ const Value t125110 = get(self, NM(571), SITE(84614)); ({ const Value t125111[] = {k_60834, get(self, NM(586), SITE(84615))}; invoke(t125110, NM(1547), SITE(84616), t125111, uint32_t(2)); }); }) : ({ Value t125113; t125113 = ({ const Value t125114 = get(get(self, NM(571), SITE(84617)), NM(1547), SITE(84618)); if (t125114.none()) goto L125112; element(t125114, k_60834); }); L125112: t125113; })); });
if (truthy(({ const Value t125118 = L5_60847; !truthy(t125118) ? t125118 : Value(({ Value t125117 = ({ const Value t125116 = self; invoke(t125116, NM(1347), SITE(84621), nullptr, uint32_t(0)); }); less(t125117, element(L5_60847, 1.0), 0); })); }))) {
(void)({ const Value t125121 = element(({ const Value t125119[] = {element(L5_60847, 0.0), ({ const Value t125120 = self; invoke(t125120, NM(1347), SITE(84622), nullptr, uint32_t(0)); })}; call(G.pick2_1124, undefined, t125119, uint32_t(2)); }), 0.0); set(o_60846, NM(775), t125121, SITE(84623)); t125121; });
}
(void)({ const Value t125124 = ({ const Value t125122 = self; ({ const Value t125123[] = {o_60846, s2_60823}; invoke(t125122, NM(2929), SITE(84624), t125123, uint32_t(2)); }); }); set(o_60846, NM(188), t125124, SITE(84625)); t125124; });
for (Walk t125125(({ const Value t125129 = ({ Value t125127; t125127 = ({ const Value t125128 = get(self, NM(73), SITE(84626)); if (t125128.none()) goto L125126; get(t125128, NM(204), SITE(84627)); }); L125126: t125127; }); truthy(t125129) ? t125129 : Value(array()); })); t125125.next();) { Value i_60849 = t125125.now();
{
double x_60850 = ((num(get(i_60849, NM(78), SITE(84628))) - num(s2_60823)) * num(dir_60824));
if (truthy(({ const bool t125136 = ((x_60850 > 0.0) && (x_60850 < ((({ Value t125130 = get(o_60846, NM(188), SITE(84629)); (num(t125130) * num(get(o_60846, NM(188), SITE(84630)))); }) / 4.0) + 25.0))); !t125136 ? Value(t125136) : ({ Value t125132; t125132 = ({ const Value t125135 = ({ const Value t125133 = get(get(self, NM(73), SITE(84631)), NM(508), SITE(84632)); ({ const Value t125134[] = {get(i_60849, NM(78), SITE(84633))}; invoke(t125133, NM(197), SITE(84634), t125134, uint32_t(1)); }); }); if (t125135.none()) goto L125131; get(t125135, NM(24), SITE(84635)); }); L125131: t125132; }); }))) {
return null;
}
}
}
if ((((less(N9_60842, Value(2.0), 1) && !truthy(lane3_60826)) && !truthy(get(o_60846, NM(792), SITE(84636)))) && less(({ const Value t125137 = self; invoke(t125137, NM(1347), SITE(84637), nullptr, uint32_t(0)); }), Value(0.3), 0))) {
(void)({ const Value t125138 = (lane3_60826 = Value(1.0)); set(o_60846, NM(558), t125138, SITE(84638)); t125138; });
}
if (less(lane3_60826, N9_60842, 3)) {
(void)({ const Value t125139 = (lane3_60826 = Value((num(N9_60842) - 1.0))); set(o_60846, NM(558), t125139, SITE(84639)); t125139; });
}
(void)({ const Value t125142 = ({ const Value t125140 = self; ({ const Value t125141[] = {o_60846, lane3_60826, q__60841}; invoke(t125140, NM(485), SITE(84640), t125141, uint32_t(3)); }); }); set(o_60846, NM(54), t125142, SITE(84641)); t125142; });
(void)({ const Value t125143 = get(o_60846, NM(188), SITE(84642)); set(o_60846, NM(2491), t125143, SITE(84643)); t125143; });
if (!truthy(({ const Value t125144 = self; ({ const Value t125145[] = {o_60846}; invoke(t125144, NM(2931), SITE(84644), t125145, uint32_t(1)); }); }))) {
{
if (truthy(({ const bool t125146 = less(N9_60842, Value(2.0), 0); t125146 ? Value(t125146) : lane3_60826; }))) {
return null;
}
(void)({ const double t125147 = 1.0; set(o_60846, NM(558), Value(t125147), SITE(84645)); t125147; });
(void)({ const Value t125150 = ({ const Value t125148 = self; ({ const Value t125149[] = {o_60846, Value(1.0), q__60841}; invoke(t125148, NM(485), SITE(84646), t125149, uint32_t(3)); }); }); set(o_60846, NM(54), t125150, SITE(84647)); t125150; });
if (!truthy(({ const Value t125151 = self; ({ const Value t125152[] = {o_60846}; invoke(t125151, NM(2931), SITE(84648), t125152, uint32_t(1)); }); }))) {
return null;
}
}
}
if (equal(k_60834, TX(1518))) {
{
(void)({ const Value t125157 = ({ const Value t125156 = ({ const Value t125153[] = {o_60846, get(self, NM(204), SITE(84649))}; call(G.again2_868, undefined, t125153, uint32_t(2)); }); truthy(t125156) ? t125156 : ({ const Value t125154[] = {o_60846, ({ const Value t125155 = get(p_60825, NM(130), SITE(84650)); truthy(t125155) ? t125155 : Value(equal(get(p_60825, NM(456), SITE(84651)), TX(61))); })}; call(G.stray_867, undefined, t125154, uint32_t(2)); }); }); set(o_60846, NM(1666), t125157, SITE(84652)); t125157; });
(void)({ const Value t125162 = ({ const Value t125161 = ({ const bool t125159 = equal(get(get(get(self, NM(4), SITE(84653)), NM(79), SITE(84654)), NM(50), SITE(84655)), TX(79)); !t125159 ? Value(t125159) : ({ const Value t125158[] = {o_60846}; call(G.straw2_869, undefined, t125158, uint32_t(1)); }); }); !truthy(t125161) ? t125161 : Value(equal(({ const Value t125160[] = {get(self, NM(4), SITE(84656)), s2_60823}; call(G.peopleAt_342, undefined, t125160, uint32_t(2)); }), TX(1177))); }); set(o_60846, NM(104), t125162, SITE(84657)); t125162; });
}
}
if (truthy(({ const Value t125163 = G.FARM2_1268; ({ const Value t125164[] = {k_60834}; invoke(t125163, NM(58), SITE(84658), t125164, uint32_t(1)); }); }))) {
(void)({ Value t125166 = get(self, NM(1545), SITE(84659)); ({ const Value t125165 = s2_60823; put(t125166, Value((less(dir_60824, Value(0.0), 1) ? 0.0 : 1.0)), t125165); t125165; }); });
}
(void)({ const Value t125167 = get(self, NM(204), SITE(84660)); ({ const Value t125168[] = {o_60846}; invoke(t125167, NM(2), SITE(84661), t125168, uint32_t(1)); }); });
return o_60846;
}
// function 33322
Value w9234(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value s2_61023 = c.fn->held_()[0]; const Value v_61024 = c.fn->held_()[1];  Value o_61031 = c[0]; 
return Value(((less(get(o_61031, NM(145), SITE(85362)), Value(0.0), 0) && !truthy(get(o_61031, NM(562), SITE(85363)))) && ({ double t125724 = std::fabs((num(get(o_61031, NM(78), SITE(85364))) - num(s2_61023))); (t125724 < ({ double t125723 = (num(({ Value t125722 = get(o_61031, NM(59), SITE(85365)); add(t125722, get(self, NM(59), SITE(85366))); })) / 2.0); (t125723 + (num(add(Value(Jmax(0.0, num(v_61024))), get(o_61031, NM(188), SITE(85367)))) * 0.6)); })); })));
}
// cross 34453
Value w9271(const Call& c) { Globals& G = *now_; (void)c;     Value t_61363 = c[0]; 
return made(SHAPE(1565), {Value((-0.03)), listed({Value(0.2), Value((-0.22))}), listed({Value(0.24), Value((-0.26))}), Value((0.06 * num(({ const Value t126945[] = {Value((num(t_61363) * 0.6))}; call(G.sin2_1299, undefined, t126945, uint32_t(1)); }))))});
}
// function 35783
Value w9414(const Call& c) { (void)c;     Value a2_61614 = c[0]; Value b_61615 = c[1]; 
return add(Value((num(a2_61614) * 7.0)), b_61615);
}
// veil 38346
Value w9451(const Call& c) { (void)c;     Value c2_61774 = c[0]; Value q2_61775 = c[1]; 
if (!truthy(get(q2_61775, NM(1013), SITE(87181)))) {
{
Value H6_61776 = get(q2_61775, NM(471), SITE(87182)); Value g_61777 = ({ const Value t127640 = ({ const Value t127638 = c2_61774; ({ const Value t127639[] = {Value(0.0), Value(0.0), Value(0.0), H6_61776}; invoke(t127638, NM(295), SITE(87183), t127639, uint32_t(4)); }); }); set(q2_61775, NM(1013), t127640, SITE(87184)); t127640; });
(void)({ const Value t127641 = g_61777; ({ const Value t127642[] = {Value(0.0), TX(7135)}; invoke(t127641, NM(45), SITE(87185), t127642, uint32_t(2)); }); });
(void)({ const Value t127643 = g_61777; ({ const Value t127644[] = {Value(0.42), TX(7136)}; invoke(t127643, NM(45), SITE(87186), t127644, uint32_t(2)); }); });
(void)({ const Value t127645 = g_61777; ({ const Value t127646[] = {Value(0.62), TX(7137)}; invoke(t127645, NM(45), SITE(87187), t127646, uint32_t(2)); }); });
(void)({ const Value t127647 = g_61777; ({ const Value t127648[] = {Value(1.0), TX(7138)}; invoke(t127647, NM(45), SITE(87188), t127648, uint32_t(2)); }); });
}
}
return get(q2_61775, NM(1013), SITE(87189));
}
// function 38892
Value w9496(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value town2_61972 = c.fn->held_()[0]; const Value side8_61971 = c.fn->held_()[1]; const Value n3_61970 = c.fn->held_()[2];   
Value w_61973 = get(self, NM(4), SITE(87463)); double G21_61974 = (truthy(town2_61972) ? G.TOWN2_1427 : G.SPOT_1433);
{ double i_61978 = 0.0;
for (; ({ double t128028 = i_61978; (t128028 < (truthy(town2_61972) ? 2.0 : 4.0)); }); (i_61978 = (i_61978 + 1.0))) {
{
double X_61979 = Jround((num(({ Value t128029 = add(n3_61970, Value(0.1)); add(t128029, Value((0.8 * num(f9497(1.0, i_61978, w_61973, side8_61971, town2_61972, n3_61970))))); })) * G21_61974));
if (truthy(town2_61972)) {
(void)(X_61979 = ((std::floor((X_61979 / 35.0)) * 35.0) + 17.0));
}
if (!truthy((truthy(town2_61972) ? ({ const Value t128030 = self; ({ const Value t128031[] = {Value(X_61979), side8_61971}; invoke(t128030, NM(1571), SITE(87464), t128031, uint32_t(2)); }); }) : ({ const Value t128032 = self; ({ const Value t128033[] = {Value(X_61979), side8_61971}; invoke(t128032, NM(2931), SITE(87465), t128033, uint32_t(2)); }); })))) {
continue;
}
Value R5_61980 = get(({ const Value t128034 = w_61973; ({ const Value t128035[] = {Value(X_61979)}; invoke(t128034, NM(118), SITE(87466), t128035, uint32_t(1)); }); }), NM(121), SITE(87467)); Value r_61981 = (truthy(town2_61972) ? Value(8.0) : ({ Value t128036 = get(G.BAY_1426, NM(371), SITE(87468)); add(t128036, get(G.BAY_1426, NM(362), SITE(87469))); })); Value o_61982 = made(SHAPE(1612), {Value(X_61979), Value((X_61979 - num(r_61981))), add(Value(X_61979), r_61981), side8_61971, Value(!!truthy(town2_61972)), Value((equal(({ const Value t128037 = w_61973; ({ const Value t128038[] = {Value(X_61979)}; invoke(t128037, NM(67), SITE(87470), t128038, uint32_t(1)); }); }), TX(30)) && ({ Value t128039 = f9497(2.0, MISSING, w_61973, side8_61971, town2_61972, n3_61970); less(t128039, Value((truthy(get(R5_61980, NM(518), SITE(87471))) ? 0.15 : 0.5)), 0); }))), null}); Value l_61983 = ({ const Value t128045 = ({ Arr* t128040 = array(2); spread(t128040, ({ const Value t128041 = get(R5_61980, NM(93), SITE(87472)); truthy(t128041) ? t128041 : Value(array()); })); spread(t128040, ({ const Value t128043 = ({ const Value t128042 = get(R5_61980, NM(1542), SITE(87473)); truthy(t128042) ? t128042 : Value(array()); }); ({ const Value t128044[] = {Value(function(w9498, "", 1, {}, 2))}; invoke(t128043, NM(16), SITE(87474), t128044, uint32_t(1)); }); })); Value{t128040}; }); ({ const Value t128046[] = {Value(function(w9499, "", 1, {self}, 2))}; invoke(t128045, NM(53), SITE(87475), t128046, uint32_t(1)); }); }); Value sum5_61984 = ({ const Value t128047 = l_61983; ({ const Value t128048[] = {Value(function(w9500, "", 2, {}, 2)), Value(0.0)}; invoke(t128047, NM(429), SITE(87476), t128048, uint32_t(2)); }); });
if ((less(sum5_61984, Value(0.0), 1) && ({ Value t128049 = f9497(3.0, MISSING, w_61973, side8_61971, town2_61972, n3_61970); less(t128049, Value((truthy(town2_61972) ? 0.5 : 0.3)), 0); }))) {
{
double u_61989 = (num(f9497(4.0, MISSING, w_61973, side8_61971, town2_61972, n3_61970)) * num(sum5_61984)); Value p_61990 = element(l_61983, 0.0);
for (Walk t128050(l_61983); t128050.next();) { Value q3_61993 = t128050.now();
if (((u_61989 = ({ double t128052 = u_61989; (t128052 - num(({ const Value t128051[] = {q3_61993}; call(G.much_1446, undefined, t128051, uint32_t(1)); }))); })) <= 0.0)) {
{
(void)(p_61990 = q3_61993);
break;
}
}
}
double id_61991 = ({ double t128054 = ({ double t128053 = (700000.0 + (double(i32(num(n3_61970)) & i32(262143.0)) * 4.0)); (t128053 + (less(side8_61971, Value(0.0), 1) ? 1.0 : 0.0)); }); (t128054 + (truthy(town2_61972) ? 2.0 : 0.0)); }); Value q2_61992 = ({ const Value t128055 = w_61973; ({ const Value t128056[] = {Value(X_61979)}; invoke(t128055, NM(147), SITE(87477), t128056, uint32_t(1)); }); });
(void)({ const Value t128061 = made(SHAPE(1613), {Value(X_61979), (less(side8_61971, Value(0.0), 0) ? ({ Value t128060 = ({ Value t128059 = add(({ const Value t128057 = w_61973; ({ const Value t128058[] = {Value(X_61979), Value((-num(get(q2_61992, NM(265), SITE(87478))))), Value((-1.0))}; invoke(t128057, NM(139), SITE(87479), t128058, uint32_t(3)); }); }), Value(1.9)); add(t128059, get(q2_61992, NM(363), SITE(87480))); }); add(t128060, (truthy(town2_61972) ? get(G.BAY_1426, NM(1571), SITE(87481)) : get(G.BAY_1426, NM(742), SITE(87482)))); }) : Value(37.4)), element(p_61990, 0.0), Value(id_61991), Value(function(w9501, "r", 1, {w_61973, Value(id_61991)}, 2)), element(p_61990, 5.0), side8_61971, (truthy(town2_61972) ? get(G.BAY_1426, NM(1571), SITE(87483)) : get(G.BAY_1426, NM(742), SITE(87484)))}); set(o_61982, NM(763), t128061, SITE(87485)); t128061; });
}
}
if (truthy(({ const bool t128062 = !truthy(town2_61972); t128062 ? Value(t128062) : get(o_61982, NM(763), SITE(87486)); }))) {
return o_61982;
}
}
} }
return null;
}
// bays 38913
Value w9502(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_61995 = c[0]; Value b_61996 = c[1]; Value side8_61997 = c[2]; 
Value out10_61998 = Value(array());
for (Walk t128073(listed({listed({Value(G.SPOT_1433), Value(false)}), listed({Value(G.TOWN2_1427), Value(true)})})); t128073.next();) { const Value t128074 = listOf(t128073.now()); Value G21_61999 = element(t128074, 0.0); Value town2_62000 = element(t128074, 1.0);
{ double n3_62001 = std::floor(((num(a2_61995) - 40.0) / num(G21_61999)));
for (; ({ double t128076 = (n3_62001 * num(G21_61999)); less(Value(t128076), add(b_61996, Value(40.0)), 0); }); (n3_62001 = (n3_62001 + 1.0))) {
{
Value q2_62002 = ({ const Value t128077 = self; ({ const Value t128078[] = {Value(n3_62001), side8_61997, town2_62000}; invoke(t128077, NM(1005), SITE(87492), t128078, uint32_t(3)); }); });
if (truthy(({ const Value t128080 = ({ const Value t128079 = q2_62002; !truthy(t128079) ? t128079 : Value(less(get(q2_62002, NM(127), SITE(87493)), a2_61995, 1)); }); !truthy(t128080) ? t128080 : Value(less(get(q2_62002, NM(126), SITE(87494)), b_61996, 0)); }))) {
(void)({ const Value t128081 = out10_61998; ({ const Value t128082[] = {q2_62002}; invoke(t128081, NM(2), SITE(87495), t128082, uint32_t(1)); }); });
}
}
} }
}
return out10_61998;
}
// begin 39415
static Sleeper g9573(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_62209 = c[0]; 
Value p_62210 = get(self, NM(254), SITE(87967)); Value N9_62211 = get(S37_62209, NM(586), SITE(87968)); Value k_62212 = ({ const Value t128623 = S37_62209; ({ const Value t128624[] = {({ Obj* t128625 = object(8); copyInto(t128625, ({ const Value t128626 = S37_62209; ({ const Value t128627[] = {({ const Value t128628 = S37_62209; ({ const Value t128629[] = {TX(1267), TX(1246), TX(1023), TX(1065)}; invoke(t128628, NM(1090), SITE(87969), t128629, uint32_t(4)); }); })}; invoke(t128626, NM(731), SITE(87970), t128627, uint32_t(1)); }); })); t128625->put(NM(58), ({ 0.0; undefined; })); t128625->put(NM(104), ({ const Value t128630 = S37_62209; ({ const Value t128631[] = {Value(0.0), Value(0.0), Value(1.0)}; invoke(t128630, NM(1090), SITE(87971), t128631, uint32_t(3)); }); })); t128625->put(NM(632), Value(0.0)); t128625->put(NM(94), Value(0.0)); t128625->put(NM(169), Value(0.0)); t128625->put(NM(848), ({ const Value t128632 = S37_62209; ({ const Value t128633[] = {TX(1062), TX(7153), TX(1582), TX(83)}; invoke(t128632, NM(1090), SITE(87972), t128633, uint32_t(4)); }); })); t128625->put(NM(164), Value(1.0)); Value{t128625}; }), get(p_62210, NM(1037), SITE(87973)), get(G.IN_1512, NM(1042), SITE(87974))}; invoke(t128623, NM(486), SITE(87975), t128624, uint32_t(3)); }); });
(void)({ const bool t128634 = true; set(k_62212, NM(419), Value(t128634), SITE(87976)); t128634; });
(void)({ const double t128635 = (-num(get(p_62210, NM(78), SITE(87977)))); set(k_62212, NM(145), Value(t128635), SITE(87978)); t128635; });
(void)({ const Value t128636 = k_62212; set(self, NM(3040), t128636, SITE(87979)); t128636; });
(void)({ const Value t128637 = S37_62209; ({ const Value t128638[] = {({ const Value t128639 = self; ({ const Value t128640[] = {S37_62209, k_62212}; invoke(t128639, NM(710), SITE(87980), t128640, uint32_t(2)); }); })}; invoke(t128637, NM(343), SITE(87981), t128638, uint32_t(1)); }); });
bool wide4_62213 = (({ Value t128641 = get(get(self, NM(2394), SITE(87982)), NM(127), SITE(87983)); (num(t128641) - num(get(get(self, NM(2394), SITE(87984)), NM(126), SITE(87985)))); }) > 12.5);

{ double i_62218 = 0.0; Value n3_62219 = (f9575(S37_62209) ? ({ const Value t128643 = S37_62209; ({ const Value t128644[] = {Value(0.0), Value(0.0), Value(1.0)}; invoke(t128643, NM(1090), SITE(87986), t128644, uint32_t(3)); }); }) : (wide4_62213 ? ({ const Value t128645 = S37_62209; ({ const Value t128646[] = {Value(1.0), Value(2.0), Value(2.0)}; invoke(t128645, NM(1090), SITE(87987), t128646, uint32_t(3)); }); }) : ({ const Value t128647 = S37_62209; ({ const Value t128648[] = {Value(0.0), Value(1.0), Value(1.0)}; invoke(t128647, NM(1090), SITE(87988), t128648, uint32_t(3)); }); })));
for (; less(Value(i_62218), n3_62219, 0); (i_62218 = (i_62218 + 1.0))) {
(void)({ const Value t128649 = S37_62209; ({ const Value t128650[] = {({ const Value t128651 = self; ({ const Value t128652[] = {S37_62209, Value(true), Value(i_62218)}; invoke(t128651, NM(1081), SITE(87989), t128652, uint32_t(3)); }); })}; invoke(t128649, NM(343), SITE(87990), t128650, uint32_t(1)); }); });
} }
if (wide4_62213) {
(void)({ const Value t128653 = S37_62209; ({ const Value t128654[] = {({ const Value t128655 = self; ({ const Value t128656[] = {S37_62209}; invoke(t128655, NM(1508), SITE(87991), t128656, uint32_t(1)); }); })}; invoke(t128653, NM(343), SITE(87992), t128654, uint32_t(1)); }); });
}
{ for (; ; ) {
{
(void)(co_await Each{({ const Value t128658 = S37_62209; ({ const Value t128659[] = {Value(({ Value t128662 = ({ const Value t128660 = S37_62209; ({ const Value t128661[] = {Value(40.0), Value(120.0)}; invoke(t128660, NM(146), SITE(87993), t128661, uint32_t(2)); }); }); (num(t128662) / std::sqrt(num(get(get(self, NM(1044), SITE(87994)), NM(521), SITE(87995))))); }))}; invoke(t128658, NM(1030), SITE(87996), t128659, uint32_t(1)); }); })});
if (truthy(({ const bool t128665 = (({ Value t128663 = f9576(S37_62209, k_62212); less(t128663, Value(f9574(wide4_62213, S37_62209)), 0); }) && !truthy(get(self, NM(3038), SITE(87997)))); !t128665 ? Value(t128665) : ({ const Value t128664 = get(self, NM(1044), SITE(87998)); invoke(t128664, NM(2298), SITE(87999), nullptr, uint32_t(0)); }); }))) {
(void)({ const Value t128666 = S37_62209; ({ const Value t128667[] = {({ const Value t128668 = self; ({ const Value t128669[] = {S37_62209, Value(false)}; invoke(t128668, NM(1081), SITE(88000), t128669, uint32_t(2)); }); })}; invoke(t128666, NM(343), SITE(88001), t128667, uint32_t(1)); }); });
}
}
} }
co_return undefined;
}
Value w9573(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9573(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// shop 40696
Value w9647(const Call& c) { (void)c;     Value K2_62607 = c[0]; Value i_62608 = c[1]; Value B13_62609 = c[2]; Value T6_62610 = c[3]; 
(void)({ const Value t129952 = B13_62609; ({ const Value t129953[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(3.0), ({ const Value t129954 = T6_62610; ({ const Value t129955[] = {listed({Value(168.0), Value(146.0), Value(116.0)})}; invoke(t129954, NM(832), SITE(88652), t129955, uint32_t(1)); }); })}; invoke(t129952, NM(245), SITE(88653), t129953, uint32_t(5)); }); });
(void)({ const Value t129956 = B13_62609; ({ const Value t129957[] = {Value((-6.4)), Value(3.0), Value(12.8), Value(1.5), ({ const Value t129958 = T6_62610; ({ const Value t129959[] = {listed({Value(146.0), Value(84.0), Value(60.0)})}; invoke(t129958, NM(832), SITE(88654), t129959, uint32_t(1)); }); })}; invoke(t129956, NM(245), SITE(88655), t129957, uint32_t(5)); }); });
(void)({ const Value t129960 = T6_62610; ({ const Value t129961[] = {B13_62609}; invoke(t129960, NM(430), SITE(88656), t129961, uint32_t(1)); }); });
(void)({ const Value t129962 = B13_62609; ({ const Value t129963[] = {listed({listed({Value((-7.0)), Value(2.6)}), listed({Value((-7.0)), Value(2.8)}), listed({Value(7.0), Value(2.8)}), listed({Value(7.0), Value(2.6)})}), ({ const Value t129964 = T6_62610; ({ const Value t129965[] = {listed({Value(104.0), Value(92.0), Value(78.0)})}; invoke(t129964, NM(832), SITE(88657), t129965, uint32_t(1)); }); })}; invoke(t129962, NM(307), SITE(88658), t129963, uint32_t(2)); }); });
for (Walk t129966(listed({Value((-6.8)), Value((-1.05)), Value(1.0), Value(6.8)})); t129966.next();) { Value x_62611 = t129966.now();
(void)({ const Value t129967 = B13_62609; ({ const Value t129968[] = {Value((num(x_62611) - 0.06)), Value(0.0), Value(0.12), Value(2.6), ({ const Value t129969 = T6_62610; ({ const Value t129970[] = {listed({Value(104.0), Value(92.0), Value(78.0)})}; invoke(t129969, NM(832), SITE(88659), t129970, uint32_t(1)); }); })}; invoke(t129967, NM(245), SITE(88660), t129968, uint32_t(5)); }); });
}
(void)({ const Value t129971 = B13_62609; ({ const Value t129972[] = {TX(7179), Value((-4.6)), Value(3.4), Value(0.7), ({ const Value t129973 = K2_62607; ({ const Value t129974[] = {listed({Value(233.0), Value(222.0), Value(200.0)}), Value(0.95)}; invoke(t129973, NM(263), SITE(88661), t129974, uint32_t(2)); }); }), Value(700.0)}; invoke(t129971, NM(39), SITE(88662), t129972, uint32_t(6)); }); });
(void)({ const Value t129975 = B13_62609; ({ const Value t129976[] = {Value(8.0), Value(0.0), Value(1.0), Value(1.7), ({ const Value t129977 = T6_62610; ({ const Value t129978[] = {listed({Value(176.0), Value(56.0), Value(46.0)})}; invoke(t129977, NM(832), SITE(88663), t129978, uint32_t(1)); }); })}; invoke(t129975, NM(245), SITE(88664), t129976, uint32_t(5)); }); });
return undefined;
}
// function 46320
static Sleeper g9827(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_63199 = c[0]; 
Value L5_63200 = get(get(S37_63199, NM(586), SITE(91117)), NM(79), SITE(91118)); Value k_63201 = (equal(L5_63200, TX(34)) ? TX(1355) : (equal(L5_63200, TX(62)) ? TX(1231) : (equal(L5_63200, TX(79)) ? TX(1386) : (truthy(({ const Value t132957 = S37_63199; ({ const Value t132958[] = {Value(0.5)}; invoke(t132957, NM(254), SITE(91119), t132958, uint32_t(1)); }); })) ? TX(7198) : TX(7199))))); bool walks2_63202 = equal(k_63201, TX(1386)); Value n3_63203 = ({ const Value t132959 = S37_63199; ({ const Value t132960[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t132959, NM(1090), SITE(91120), t132960, uint32_t(3)); }); }); Value l_63204 = Value(array()); Value c2_63205 = ({ const Value t132961 = S37_63199; ({ const Value t132962[] = {TX(1044), get(S37_63199, NM(7), SITE(91121)), get(S37_63199, NM(139), SITE(91122)), Value(30.0)}; invoke(t132961, NM(1102), SITE(91123), t132962, uint32_t(4)); }); }); Value side8_63206 = ({ const Value t132963 = S37_63199; ({ const Value t132964[] = {Value((-1.0)), Value(1.0)}; invoke(t132963, NM(1090), SITE(91124), t132964, uint32_t(2)); }); });
(void)({ c2_63205; undefined; });
{ double i_63210 = 0.0;
for (; less(Value(i_63210), n3_63203, 0); (i_63210 = (i_63210 + 1.0))) {
(void)({ const Value t132966 = l_63204; ({ const Value t132967[] = {({ const Value t132968 = S37_63199; ({ const Value t132969[] = {k_63201, null, made(SHAPE(1638), {(walks2_63202 ? (less(side8_63206, Value(0.0), 1) ? Value(({ double t132970 = (num(element(get(S37_63199, NM(348), SITE(91125)), 0.0)) - 1.0); (t132970 - (i_63210 * 0.6)); })) : ({ Value t132971 = add(element(get(S37_63199, NM(348), SITE(91126)), 1.0), Value(1.0)); add(t132971, Value((i_63210 * 0.6))); })) : Value(({ Value t132972 = get(S37_63199, NM(7), SITE(91127)); (num(t132972) - (num(side8_63206) * (9.0 + (i_63210 * 1.3)))); }))), ({ Value t132975 = get(S37_63199, NM(139), SITE(91128)); add(t132975, ({ const Value t132973 = S37_63199; ({ const Value t132974[] = {Value((-0.3)), Value(0.3)}; invoke(t132973, NM(146), SITE(91129), t132974, uint32_t(2)); }); })); }), (walks2_63202 ? Value(0.0) : ({ const Value t132976 = S37_63199; ({ const Value t132977[] = {Value(4.0), Value(6.0)}; invoke(t132976, NM(146), SITE(91130), t132977, uint32_t(2)); }); })), (equal(k_63201, TX(7199)) ? ({ const Value t132978 = S37_63199; ({ const Value t132979[] = {Value(1.15), Value(1.3)}; invoke(t132978, NM(146), SITE(91131), t132979, uint32_t(2)); }); }) : Value(1.0)), side8_63206})}; invoke(t132968, NM(1092), SITE(91132), t132969, uint32_t(3)); }); })}; invoke(t132966, NM(2), SITE(91133), t132967, uint32_t(1)); }); });
} }
(void)(co_await Each{({ const Value t132980 = S37_63199; ({ Arr* t132981 = array(1); spread(t132981, ({ const Value t132982 = l_63204; ({ const Value t132983[] = {Value(function(w9828, "", 2, {S37_63199, n3_63203, Value(walks2_63202)}, 2))}; invoke(t132982, NM(16), SITE(91134), t132983, uint32_t(1)); }); })); const Value t132981r = invoke(t132980, NM(300), SITE(91135), t132981->a, uint32_t(t132981->n)); keep(t132981); t132981r; }); })});
Value jobs_63207 = ({ const Value t132984 = l_63204; ({ const Value t132985[] = {Value(function(w9830, "", 1, {S37_63199}, 2))}; invoke(t132984, NM(16), SITE(91136), t132985, uint32_t(1)); }); });
Value q2_63208 = ({ const Value t132986 = jobs_63207; ({ const Value t132987[] = {Value(function(w9832, "", 1, {S37_63199}, 2))}; invoke(t132986, NM(16), SITE(91137), t132987, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t132988 = S37_63199; ({ const Value t132989[] = {Value(function(w9833, "", 0, {q2_63208, S37_63199}, 2)), Value(40.0)}; invoke(t132988, NM(1104), SITE(91138), t132989, uint32_t(2)); }); })});
for (Walk t132990(q2_63208); t132990.next();) { Value j_63218 = t132990.now();
(void)({ const bool t132991 = true; set(j_63218, NM(1033), Value(t132991), SITE(91139)); t132991; });
}
Value to2_63209 = ({ const Value t132992 = S37_63199; ({ const Value t132993[] = {Value((-1.0)), Value(1.0)}; invoke(t132992, NM(1090), SITE(91140), t132993, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t132994 = S37_63199; ({ Arr* t132995 = array(1); spread(t132995, ({ const Value t132996 = l_63204; ({ const Value t132997[] = {Value(function(w9835, "", 2, {S37_63199, Value(walks2_63202), to2_63209}, 2))}; invoke(t132996, NM(16), SITE(91141), t132997, uint32_t(1)); }); })); const Value t132995r = invoke(t132994, NM(300), SITE(91142), t132995->a, uint32_t(t132995->n)); keep(t132995); t132995r; }); })});
co_return undefined;
}
Value w9827(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9827(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 46459
static Sleeper g9846(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_63251 = c[0]; 
Value c2_63252 = listed({({ const Value t133250 = S37_63251; ({ const Value t133251[] = {TX(901), Value((num(get(S37_63251, NM(7), SITE(91322))) - 2.0)), get(S37_63251, NM(139), SITE(91323))}; invoke(t133250, NM(719), SITE(91324), t133251, uint32_t(3)); }); }), ({ const Value t133252 = S37_63251; ({ const Value t133253[] = {TX(901), add(get(S37_63251, NM(7), SITE(91325)), Value(2.0)), get(S37_63251, NM(139), SITE(91326))}; invoke(t133252, NM(719), SITE(91327), t133253, uint32_t(3)); }); })}); Value a2_63253 = ({ const Value t133254 = S37_63251; ({ const Value t133255[] = {TX(1030), TX(13)}; invoke(t133254, NM(1091), SITE(91328), t133255, uint32_t(2)); }); }); Value b_63254 = ({ const Value t133256 = S37_63251; ({ const Value t133257[] = {TX(1030), TX(13)}; invoke(t133256, NM(1091), SITE(91329), t133257, uint32_t(2)); }); });
(void)({ const Value t133258 = b_63254; const Value t133260 = get(t133258, NM(7), SITE(91330)); const double t133261 = (num(t133260) - 1.0); set(t133258, NM(7), Value(t133261), SITE(91331)); t133261; });
(void)({ const Value t133262 = TX(7204); set(a2_63253, NM(58), t133262, SITE(91332)); t133262; });
(void)(co_await Each{({ const Value t133263 = S37_63251; ({ const Value t133264[] = {({ const Value t133265 = a2_63253; ({ const Value t133266[] = {Value((num(get(S37_63251, NM(7), SITE(91333))) - 0.6)), get(S37_63251, NM(139), SITE(91334))}; invoke(t133265, NM(1089), SITE(91335), t133266, uint32_t(2)); }); }), ({ const Value t133267 = b_63254; ({ const Value t133268[] = {add(get(S37_63251, NM(7), SITE(91336)), Value(0.9)), get(S37_63251, NM(139), SITE(91337))}; invoke(t133267, NM(1089), SITE(91338), t133268, uint32_t(2)); }); })}; invoke(t133263, NM(300), SITE(91339), t133264, uint32_t(2)); }); })});
(void)({ const double t133269 = (-1.0); set(b_63254, NM(145), Value(t133269), SITE(91340)); t133269; });
{ double i_63255 = 0.0;
for (; (i_63255 < 4.0); (i_63255 = (i_63255 + 1.0))) {
{
(void)(co_await Each{({ const Value t133271 = S37_63251; ({ const Value t133272[] = {({ const Value t133273 = a2_63253; ({ const Value t133274[] = {TX(7204), ({ const Value t133275 = S37_63251; ({ const Value t133276[] = {Value(4.0), Value(7.0)}; invoke(t133275, NM(146), SITE(91341), t133276, uint32_t(2)); }); })}; invoke(t133273, NM(1093), SITE(91342), t133274, uint32_t(2)); }); }), ({ const Value t133277 = b_63254; ({ const Value t133278[] = {({ const Value t133279 = S37_63251; ({ const Value t133280[] = {TX(1113), TX(1300), TX(68), TX(828), TX(1025)}; invoke(t133279, NM(1090), SITE(91343), t133280, uint32_t(5)); }); }), ({ const Value t133281 = S37_63251; ({ const Value t133282[] = {Value(4.0), Value(7.0)}; invoke(t133281, NM(146), SITE(91344), t133282, uint32_t(2)); }); }), made(SHAPE(169), {({ 0.0; undefined; })})}; invoke(t133277, NM(1093), SITE(91345), t133278, uint32_t(3)); }); })}; invoke(t133271, NM(300), SITE(91346), t133272, uint32_t(2)); }); })});
}
} }
if (truthy(({ const Value t133283 = S37_63251; ({ const Value t133284[] = {Value(0.4)}; invoke(t133283, NM(254), SITE(91347), t133284, uint32_t(1)); }); }))) {
{
(void)({ const Value t133285 = S37_63251; ({ const Value t133286[] = {TX(1084), Value((-20.0)), b_63254}; invoke(t133285, NM(1075), SITE(91348), t133286, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t133287 = S37_63251; ({ const Value t133288[] = {({ const Value t133289 = a2_63253; ({ const Value t133290[] = {TX(1083), Value(2.5)}; invoke(t133289, NM(1093), SITE(91349), t133290, uint32_t(2)); }); }), ({ const Value t133291 = b_63254; ({ const Value t133292[] = {TX(1083), Value(2.5)}; invoke(t133291, NM(1093), SITE(91350), t133292, uint32_t(2)); }); })}; invoke(t133287, NM(300), SITE(91351), t133288, uint32_t(2)); }); })});
}
}
(void)({ const Value t133293 = c2_63252; ({ const Value t133294[] = {Value(function(w9847, "", 1, {}, 2))}; invoke(t133293, NM(21), SITE(91352), t133294, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t133295 = S37_63251; ({ const Value t133296[] = {({ const Value t133297 = a2_63253; ({ const Value t133298[] = {Value(1.0)}; invoke(t133297, NM(590), SITE(91353), t133298, uint32_t(1)); }); }), ({ const Value t133299 = b_63254; ({ const Value t133300[] = {Value(1.0)}; invoke(t133299, NM(590), SITE(91354), t133300, uint32_t(1)); }); })}; invoke(t133295, NM(300), SITE(91355), t133296, uint32_t(2)); }); })});
co_return undefined;
}
Value w9846(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9846(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// through 47404
static Sleeper g9879(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value into2_63371 = c[0]; 
const Value t133783 = self; needObject(t133783); Value S37_63372 = get(t133783, NM(804), SITE(91724)); Value D10_63373 = get(get(get(self, NM(1044), SITE(91725)), NM(1098), SITE(91726)), NM(1034), SITE(91727)); Value X_63374 = add(D10_63373, Value(((Jmod(num(get(self, NM(50), SITE(91728))), 3.0) - 1.0) * 0.22))); Value step5_63375 = Value(function(w9880, "step5", 2, {}, 0)); Value R5_63376 = get(get(self, NM(1044), SITE(91729)), NM(430), SITE(91730));
if (!truthy(into2_63371)) {
{
(void)({ const bool t133784 = false; set(self, NM(419), Value(t133784), SITE(91731)); t133784; });
(void)({ const double t133785 = 1.0; set(self, NM(1146), Value(t133785), SITE(91732)); t133785; });
(void)({ const Value t133786 = X_63374; set(self, NM(7), t133786, SITE(91733)); t133786; });
(void)({ const double t133787 = 25.5; set(self, NM(139), Value(t133787), SITE(91734)); t133787; });
(void)({ const Value t133788 = self; invoke(t133788, NM(562), SITE(91735), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t133789 = S37_63372; ({ const Value t133790[] = {Value(2.6)}; invoke(t133789, NM(1030), SITE(91736), t133790, uint32_t(1)); }); })});
}
}
(void)({ const double t133791 = 2.0; set(self, NM(1146), Value(t133791), SITE(91737)); t133791; });
(void)(co_await Each{({ const Value t133792 = S37_63372; ({ const Value t133793[] = {Value(function(w9881, "", 0, {R5_63376}, 2)), Value(4.0)}; invoke(t133792, NM(1104), SITE(91738), t133793, uint32_t(2)); }); })});
if (truthy(into2_63371)) {
{
(void)(co_await Each{({ const Value t133794[] = {self, Value(25.5)}; call(step5_63375, undefined, t133794, uint32_t(2)); })});
(void)({ const double t133795 = 1.0; set(self, NM(1146), Value(t133795), SITE(91739)); t133795; });
(void)({ const Value t133796 = X_63374; set(self, NM(7), t133796, SITE(91740)); t133796; });
(void)({ const double t133797 = 1.0; set(self, NM(145), Value(t133797), SITE(91741)); t133797; });
(void)(co_await Each{({ const Value t133798 = S37_63372; ({ const Value t133799[] = {Value(function(w9882, "", 0, {R5_63376}, 2)), Value(6.0)}; invoke(t133798, NM(1104), SITE(91742), t133799, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t133800 = S37_63372; ({ const Value t133801[] = {Value(2.6)}; invoke(t133800, NM(1030), SITE(91743), t133801, uint32_t(1)); }); })});
(void)({ const bool t133802 = true; set(self, NM(419), Value(t133802), SITE(91744)); t133802; });
(void)({ const Value t133803 = D10_63373; set(self, NM(7), t133803, SITE(91745)); t133803; });
(void)({ const Value t133804 = get(G.IN_1512, NM(387), SITE(91746)); set(self, NM(139), t133804, SITE(91747)); t133804; });
}
} else {
(void)(co_await Each{({ const Value t133805[] = {self, Value(24.35)}; call(step5_63375, undefined, t133805, uint32_t(2)); })});
}
(void)({ const double t133806 = 0.0; set(self, NM(1146), Value(t133806), SITE(91748)); t133806; });
co_return undefined;
}
Value w9879(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9879(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// me 47607
Value w9898(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(1044), SITE(91935)), NM(1023), SITE(91936));
}
// slide 47730
static Sleeper g9914(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value a2_63500 = c[0]; Value x_63501 = c[1]; Value t134227 = c[2]; if (t134227.undef()) t134227 = Value(1.2); Value v_63502 = t134227; Value t134228 = c[3]; if (t134228.undef()) t134228 = Value(false); Value back6_63503 = t134228; 
double d_63504 = (less(x_63501, get(a2_63500, NM(7), SITE(92098)), 1) ? 1.0 : (-1.0));
if (!truthy(back6_63503)) {
(void)({ const double t134229 = d_63504; set(a2_63500, NM(145), Value(t134229), SITE(92099)); t134229; });
}
while ((((num(x_63501) - num(get(a2_63500, NM(7), SITE(92100)))) * d_63504) > 0.01)) {
{
(void)({ const Value t134230 = a2_63500; const Value t134232 = get(t134230, NM(7), SITE(92101)); const Value t134233 = add(t134232, Value((d_63504 * ({ double t134234 = (num(v_63502) * num((co_await Rest{undefined}))); Jmin(t134234, ((num(x_63501) - num(get(a2_63500, NM(7), SITE(92102)))) * d_63504)); })))); set(t134230, NM(7), t134233, SITE(92103)); t134233; });
(void)({ const Value t134235 = get(a2_63500, NM(7), SITE(92104)); set(a2_63500, NM(574), t134235, SITE(92105)); t134235; });
}
}
co_return undefined;
}
Value w9914(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9914(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// wheelchair 48708
Value w10091(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64264 = c[0]; Value a2_64265 = c[1]; Value x_64266 = c[2]; Value y_64267 = c[3]; Value m3_64268 = c[4]; Value t_64269 = c[5]; Value line10_64270 = c[6]; 
Value P15_64271 = ({ const Value t135844[] = {K2_64264, a2_64265, x_64266, y_64267, m3_64268, line10_64270}; call(G.pen2_1668, undefined, t135844, uint32_t(6)); });
(void)({ const Value t135845 = get(P15_64271, NM(160), SITE(93403)); invoke(t135845, NM(180), SITE(93404), nullptr, uint32_t(0)); });
(void)({ const Value t135846 = get(P15_64271, NM(160), SITE(93405)); ({ const Value t135847[] = {({ const Value t135848 = P15_64271; ({ const Value t135849[] = {Value((-0.08))}; invoke(t135848, NM(114), SITE(93406), t135849, uint32_t(1)); }); }), ({ const Value t135850 = P15_64271; ({ const Value t135851[] = {Value(0.3)}; invoke(t135850, NM(271), SITE(93407), t135851, uint32_t(1)); }); }), Value((0.3 * num(m3_64268))), Value(0.0), Value(G.TAU20_1649)}; invoke(t135846, NM(196), SITE(93408), t135847, uint32_t(5)); }); });
(void)({ Value t135854 = get(P15_64271, NM(160), SITE(93409)); ({ const Value t135853 = ({ const Value t135852[] = {TX(90)}; call(t_64269, undefined, t135852, uint32_t(1)); }); set(t135854, NM(179), t135853, SITE(93410)); t135853; }); });
(void)({ Value t135857 = get(P15_64271, NM(160), SITE(93411)); ({ const Value t135856 = ({ const Value t135855[] = {Value(1.2), Value((0.035 * num(m3_64268)))}; call(G.max8_1645, undefined, t135855, uint32_t(2)); }); set(t135857, NM(183), t135856, SITE(93412)); t135856; }); });
(void)({ const Value t135858 = get(P15_64271, NM(160), SITE(93413)); invoke(t135858, NM(184), SITE(93414), nullptr, uint32_t(0)); });
(void)({ const Value t135859 = P15_64271; ({ const Value t135860[] = {Value(0.4), Value(0.09), Value(0.09), ({ const Value t135861[] = {TX(84)}; call(t_64269, undefined, t135861, uint32_t(1)); })}; invoke(t135859, NM(262), SITE(93415), t135860, uint32_t(4)); }); });
(void)({ const Value t135862 = P15_64271; ({ const Value t135863[] = {listed({listed({Value((-0.28)), Value(0.95)}), listed({Value((-0.24)), Value(0.46)}), listed({Value(0.26), Value(0.46)}), listed({Value(0.44), Value(0.12)})}), ({ const Value t135864[] = {TX(84)}; call(t_64269, undefined, t135864, uint32_t(1)); }), Value(0.05)}; invoke(t135862, NM(49), SITE(93416), t135863, uint32_t(3)); }); });
return undefined;
}
// horn 48845
Value w10106(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64393 = c[0]; Value a2_64394 = c[1]; Value x_64395 = c[2]; Value y_64396 = c[3]; Value m3_64397 = c[4]; Value t_64398 = c[5]; 
Value P15_64399 = ({ const Value t136076[] = {K2_64393, a2_64394, x_64395, y_64396, m3_64397}; call(G.pen2_1668, undefined, t136076, uint32_t(5)); });
(void)({ const Value t136077 = P15_64399; ({ const Value t136078[] = {listed({listed({Value(0.9), Value(1.5)}), listed({Value(1.6), Value(0.9)}), listed({Value(3.4), Value(0.12)}), listed({Value(3.8), Value(0.16)})}), ({ const Value t136079[] = {TX(788)}; call(t_64398, undefined, t136079, uint32_t(1)); }), Value(0.09)}; invoke(t136077, NM(49), SITE(93545), t136078, uint32_t(3)); }); });
(void)({ const Value t136080 = P15_64399; ({ const Value t136081[] = {listed({listed({Value(3.6), Value(0.02)}), listed({Value(4.1), Value(0.42)}), listed({Value(4.25), Value(0.3)}), listed({Value(3.8), Value(0.0)})}), ({ const Value t136082[] = {TX(788)}; call(t_64398, undefined, t136082, uint32_t(1)); })}; invoke(t136080, NM(307), SITE(93546), t136081, uint32_t(2)); }); });
return undefined;
}
// hang 49079
Value w10125(const Call& c) { Globals& G = *now_; (void)c;     Value c2_64495 = c[0]; Value x_64496 = c[1]; Value y_64497 = c[2]; Value m3_64498 = c[3]; Value d_64499 = c[4]; Value o_64500 = c[5]; 
double k_64501 = Jmax(num(m3_64498), 0.55);
(void)({ const Value t136388 = ({ const Value t136385 = o_64500; ({ const Value t136386[] = {({ Value t136387 = G.HUES_1675; element(t136387, double(i32((num(get(o_64500, NM(1159), SITE(93819))) * 5.0)) | i32(0.0))); })}; invoke(t136385, NM(194), SITE(93820), t136386, uint32_t(1)); }); }); set(c2_64495, NM(27), t136388, SITE(93821)); t136388; });
(void)({ const Value t136389 = c2_64495; invoke(t136389, NM(180), SITE(93822), nullptr, uint32_t(0)); });
(void)({ const Value t136390 = c2_64495; ({ const Value t136391[] = {add(x_64496, Value(((num(d_64499) * 2.0) * k_64501))), Value((num(y_64497) - (2.3 * k_64501)))}; invoke(t136390, NM(187), SITE(93823), t136391, uint32_t(2)); }); });
(void)({ const Value t136392 = c2_64495; ({ const Value t136393[] = {Value((num(x_64496) - ((num(d_64499) * 2.6) * k_64501))), Value((num(y_64497) - (3.5 * k_64501)))}; invoke(t136392, NM(186), SITE(93824), t136393, uint32_t(2)); }); });
(void)({ const Value t136394 = c2_64495; ({ const Value t136395[] = {Value((num(x_64496) - ((num(d_64499) * 1.5) * k_64501))), Value((num(y_64497) - (2.3 * k_64501)))}; invoke(t136394, NM(186), SITE(93825), t136395, uint32_t(2)); }); });
(void)({ const Value t136396 = c2_64495; invoke(t136396, NM(185), SITE(93826), nullptr, uint32_t(0)); });
(void)({ const Value t136397 = c2_64495; invoke(t136397, NM(182), SITE(93827), nullptr, uint32_t(0)); });
(void)({ const Value t136398 = get(o_64500, NM(269), SITE(93828)); set(c2_64495, NM(179), t136398, SITE(93829)); t136398; });
(void)({ const double t136399 = 0.7; set(c2_64495, NM(183), Value(t136399), SITE(93830)); t136399; });
(void)({ const Value t136400 = c2_64495; invoke(t136400, NM(180), SITE(93831), nullptr, uint32_t(0)); });
(void)({ const Value t136401 = c2_64495; ({ const Value t136402[] = {add(x_64496, Value(((num(d_64499) * 0.3) * k_64501))), Value((num(y_64497) - (2.4 * k_64501)))}; invoke(t136401, NM(187), SITE(93832), t136402, uint32_t(2)); }); });
(void)({ const Value t136403 = c2_64495; ({ const Value t136404[] = {add(x_64496, Value(((num(d_64499) * 0.5) * k_64501))), Value((num(y_64497) - (0.3 * k_64501)))}; invoke(t136403, NM(186), SITE(93833), t136404, uint32_t(2)); }); });
(void)({ const Value t136405 = c2_64495; ({ const Value t136406[] = {Value((num(x_64496) - ((num(d_64499) * 0.1) * k_64501))), Value((num(y_64497) - (0.2 * k_64501)))}; invoke(t136405, NM(186), SITE(93834), t136406, uint32_t(2)); }); });
(void)({ const Value t136407 = c2_64495; ({ const Value t136408[] = {add(x_64496, Value(((num(d_64499) * 0.1) * k_64501))), Value((num(y_64497) - (2.4 * k_64501)))}; invoke(t136407, NM(186), SITE(93835), t136408, uint32_t(2)); }); });
(void)({ const Value t136409 = c2_64495; invoke(t136409, NM(184), SITE(93836), nullptr, uint32_t(0)); });
(void)({ const double t136410 = Jmax(1.0, (0.32 * k_64501)); set(c2_64495, NM(183), Value(t136410), SITE(93837)); t136410; });
(void)({ const Value t136411 = c2_64495; invoke(t136411, NM(180), SITE(93838), nullptr, uint32_t(0)); });
(void)({ const Value t136412 = c2_64495; ({ const Value t136413[] = {Value((num(x_64496) - ((num(d_64499) * 1.2) * k_64501))), Value((num(y_64497) - (0.55 * k_64501)))}; invoke(t136412, NM(187), SITE(93839), t136413, uint32_t(2)); }); });
(void)({ const Value t136414 = c2_64495; ({ const Value t136415[] = {add(x_64496, Value(((num(d_64499) * 0.5) * k_64501))), Value((num(y_64497) - (0.75 * k_64501)))}; invoke(t136414, NM(186), SITE(93840), t136415, uint32_t(2)); }); });
(void)({ const Value t136416 = c2_64495; invoke(t136416, NM(184), SITE(93841), nullptr, uint32_t(0)); });
return undefined;
}
// blink 49301
Value w10130(const Call& c) { (void)c;     Value c2_64532 = c[0]; Value x_64533 = c[1]; Value y_64534 = c[2]; Value o_64535 = c[3]; 
if ((Jmod(num(get(o_64535, NM(154), SITE(94040))), 1.1) < 0.12)) {
{
(void)({ const Value t136718 = ({ const Value t136716 = o_64535; ({ const Value t136717[] = {listed({Value(255.0), Value(74.0), Value(61.0)}), get(o_64535, NM(224), SITE(94041))}; invoke(t136716, NM(263), SITE(94042), t136717, uint32_t(2)); }); }); set(c2_64532, NM(27), t136718, SITE(94043)); t136718; });
(void)({ const Value t136719 = c2_64532; ({ const Value t136720[] = {Value((num(x_64533) - 1.0)), add(y_64534, Value(1.0)), Value(2.2), Value(2.2)}; invoke(t136719, NM(46), SITE(94044), t136720, uint32_t(4)); }); });
}
}
return undefined;
}
// draw 50014
Value w10141(const Call& c) { Globals& G = *now_; (void)c;   const Value k_64593 = c.fn->held_()[0];  Value c2_64594 = c[0]; Value x_64595 = c[1]; Value y_64596 = c[2]; Value m3_64597 = c[3]; Value o_64598 = c[4]; 
return f1808(c2_64594, k_64593, x_64595, y_64596, m3_64597, ({ Obj* t136799 = object(2); copyInto(t136799, o_64598); t136799->put(NM(1162), ({ const Value t136800[] = {element(G.WILD3_1686, k_64593), get(o_64598, NM(313), SITE(94089)), made(SHAPE(1684), {get(o_64598, NM(49), SITE(94090)), ({ const Value t136802 = get(o_64598, NM(1185), SITE(94091)); !truthy(t136802) ? t136802 : ({ Obj* t136801 = object(2); copyInto(t136801, get(element(G.WILD3_1686, k_64593), NM(194), SITE(94092))); copyInto(t136801, get(o_64598, NM(1185), SITE(94093))); Value{t136801}; }); })})}; call(G.tint2_1690, undefined, t136800, uint32_t(3)); })); Value{t136799}; }));
}
// lamp 50494
Value w10219(const Call& c) { Globals& G = *now_; (void)c;      
return G.lamp3_1947;
}
// turbo 50513
Value w10238(const Call& c) { Globals& G = *now_; (void)c;      
return G.turbo_1910;
}
// function 50955
Value w10326(const Call& c) { (void)c;   const Value b_65142 = c.fn->held_()[0]; const Value u_65143 = c.fn->held_()[1]; const Value c2_65134 = c.fn->held_()[2]; Box* i_65140 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double n3_65136 = num(c.fn->held_()[4]);  Value v_65146 = c[0]; Value k_65147 = c[1]; 
return ({ Value t137849 = add(v_65146, Value(((num(element(b_65142, k_65147)) - num(v_65146)) * num(u_65143)))); add(t137849, Value((0.02 * ({ double t137848 = ({ Value t137847 = add(v_65146, element(b_65142, k_65147)); (num(t137847) - num(element(element(c2_65134, Jmod((num(add(i_65140->v, Value(n3_65136))) - 1.0), n3_65136)), k_65147))); }); (t137848 - num(element(element(c2_65134, Jmod(num(add(i_65140->v, Value(2.0))), n3_65136)), k_65147))); })))); });
}
// len 51535
Value w10389(const Call& c) { Globals& G = *now_; (void)c;     Value W9_65560 = c[0]; Value seed2_65561 = c[1]; Value ph_65562 = c[2]; 
Value r_65563 = ({ const Value t138558[] = {seed2_65561, Value(16.0)}; call(G.dice3_1752, undefined, t138558, uint32_t(2)); }); Value s2_65564 = ({ const Value t138559[] = {seed2_65561, Value(3.0)}; call(G.hash_264, undefined, t138559, uint32_t(2)); }); Value tilt2_65565 = ({ const Value t138560[] = {Value((-0.07)), Value(0.07)}; call(r_65563, undefined, t138560, uint32_t(2)); }); Value lay4_65566 = ({ const Value t138561[] = {Value(5.0), Value(8.0)}; call(r_65563, undefined, t138561, uint32_t(2)); }); bool cap5_65567 = less(call(r_65563, undefined, nullptr, uint32_t(0)), Value(0.55), 0); double cx_65568 = (num(W9_65560) * num(({ const Value t138562[] = {Value(0.46), Value(0.54)}; call(r_65563, undefined, t138562, uint32_t(2)); }))); double rx_65569 = (num(W9_65560) * num(({ const Value t138563[] = {Value(0.38), Value(0.43)}; call(r_65563, undefined, t138563, uint32_t(2)); }))); Value hi_65570 = ({ const Value t138564[] = {Value(0.24), Value(0.32)}; call(r_65563, undefined, t138564, uint32_t(2)); }); Value lo_65571 = ({ const Value t138565[] = {Value(0.13), Value(0.2)}; call(r_65563, undefined, t138565, uint32_t(2)); }); double off3_65572 = (num(({ const Value t138566[] = {Value((-0.1)), Value(0.1)}; call(r_65563, undefined, t138566, uint32_t(2)); })) * num(W9_65560));
return Value(function(w10390, "", 2, {s2_65564, ph_65562, Value(cx_65568), Value(rx_65569), tilt2_65565, hi_65570, lo_65571, lay4_65566, Value(cap5_65567), Value(off3_65572)}, 2));
}
// bell2 52174
Value w10429(const Call& c) { (void)c;     Value x_65942 = c[0]; const Value t139009 = listOf(c[1]); Value m3_65943 = element(t139009, 0.0); Value w_65944 = element(t139009, 1.0); 
return Value(std::exp((-Jpow(((num(x_65942) - num(m3_65943)) / num(w_65944)), 2.0))));
}
// function 52264
Value w10434(const Call& c) { (void)c;     const Value t139016 = listOf(c[0]); Value z_65957 = element(t139016, 0.0); Value gap3_65958 = element(t139016, 1.0); Value far8_65959 = element(t139016, 2.0); Value i_65960 = c[1]; 
return made(SHAPE(1724), {TX(1707), z_65957, gap3_65958, (truthy(far8_65959) ? listed({Value(5200.0), Value(10500.0)}) : listed({Value(1900.0), Value(5200.0)})), Value((truthy(far8_65959) ? 0.16 : 0.27)), listed({Value(800.0), Value(1120.0)}), Value((truthy(far8_65959) ? 1.0 : 0.86)), Value(0.0), Value(0.93), i_65960});
}
// begin 55071
Value w10618(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value here3_66911 = c[0]; Value L5_66912 = c[1]; Value time_66913 = c[2]; Value s2_66914 = c[3]; 
Value dt_66915 = (equal(get(self, NM(154), SITE(97835)), null) ? Value(0.0) : ({ const Value t142294[] = {Value((num(time_66913) - num(get(self, NM(154), SITE(97834))))), Value(0.0), Value(0.2)}; call(G.clamp4_260, undefined, t142294, uint32_t(3)); }));
if ((less(dt_66915, Value(0.0), 1) && less(dt_66915, Value(0.2), 0))) {
{
(void)({ const Value t142298 = ({ Value t142297 = ({ const Value t142295 = get(self, NM(1126), SITE(97836)); !t142295.none() ? t142295 : Value((1.0 / 60.0)); }); add(t142297, Value(((num(dt_66915) - num(({ const Value t142296 = get(self, NM(1126), SITE(97837)); !t142296.none() ? t142296 : Value((1.0 / 60.0)); }))) * 0.04))); }); set(self, NM(1126), t142298, SITE(97838)); t142298; });
(void)({ const Value t142301 = ({ const Value t142299[] = {({ Value t142300 = get(self, NM(759), SITE(97839)); add(t142300, Value(((less(get(self, NM(1126), SITE(97840)), Value(0.0215), 1) ? (-0.3) : 0.12) * num(dt_66915)))); }), Value(0.35), Value(1.0)}; call(G.clamp4_260, undefined, t142299, uint32_t(3)); }); set(self, NM(759), t142301, SITE(97841)); t142301; });
}
}
(void)({ const Value t142302 = dt_66915; set(self, NM(2592), t142302, SITE(97842)); t142302; });
(void)({ const Value t142303 = time_66913; set(self, NM(154), t142303, SITE(97843)); t142303; });
(void)({ const Value t142304 = s2_66914; set(self, NM(78), t142304, SITE(97844)); t142304; });
(void)({ const Value t142305 = here3_66911; set(self, NM(151), t142305, SITE(97845)); t142305; });
(void)({ const Value t142306 = L5_66912; set(self, NM(192), t142306, SITE(97846)); t142306; });
(void)({ const Value t142307 = self; const Value t142309 = get(t142307, NM(1264), SITE(97847)); const Value t142310 = add(t142309, Value((num(get(here3_66911, NM(302), SITE(97848))) * num(dt_66915)))); set(t142307, NM(1264), t142310, SITE(97849)); t142310; });
(void)({ const Value t142311 = self; const Value t142313 = get(t142311, NM(1786), SITE(97850)); const Value t142314 = add(t142313, Value((num(dt_66915) * (less(get(here3_66911, NM(1064), SITE(97853)), Value(0.5), 1) ? (1.3 + ({ double t142315 = (1.1 * num(get(here3_66911, NM(1064), SITE(97851)))); (t142315 * num(get(here3_66911, NM(1242), SITE(97852)))); })) : 8.5)))); set(t142311, NM(1786), t142314, SITE(97854)); t142314; });
Value day17_66916 = get(L5_66912, NM(293), SITE(97855)); double r_66917 = ({ Value t142316 = get(here3_66911, NM(134), SITE(97856)); (num(t142316) * (1.0 - num(get(here3_66911, NM(1064), SITE(97857))))); }); double sn_66918 = ({ Value t142317 = get(here3_66911, NM(134), SITE(97858)); (num(t142317) * num(get(here3_66911, NM(1064), SITE(97859)))); });
Value heavy2_66919 = ({ const Value t142318[] = {here3_66911}; call(G.heavyOf_1877, undefined, t142318, uint32_t(1)); }); Value sand3_66920 = get(here3_66911, NM(210), SITE(97860)); Value fog_66921 = ({ const Value t142319[] = {get(here3_66911, NM(1209), SITE(97861)), Value(0.15), Value(0.8)}; call(G.ease_263, undefined, t142319, uint32_t(3)); });
(void)({ const Value t142320 = heavy2_66919; set(self, NM(792), t142320, SITE(97862)); t142320; });
(void)({ const Value t142321 = fog_66921; set(self, NM(1013), t142321, SITE(97863)); t142321; });
(void)({ day17_66916; undefined; });
(void)({ r_66917; undefined; });
(void)({ sand3_66920; undefined; });
(void)({ const Value t142322 = get(here3_66911, NM(857), SITE(97864)); set(self, NM(3153), t142322, SITE(97865)); t142322; });
(void)({ const double t142326 = ({ double t142325 = Jpow(num(({ const Value t142323[] = {Value((({ double t142324 = std::fabs(num(get(here3_66911, NM(302), SITE(97866)))); Jmax(t142324, (0.5 * num(get(here3_66911, NM(345), SITE(97867))))); }) / 30.0)), Value(0.0), Value(1.15)}; call(G.clamp4_260, undefined, t142323, uint32_t(3)); })), 1.3); (t142325 * (less(get(here3_66911, NM(302), SITE(97868)), Value(0.0), 1) ? (-1.0) : 1.0)); }); set(self, NM(2451), Value(t142326), SITE(97869)); t142326; });
(void)({ const double t142327 = sn_66918; set(self, NM(3154), Value(t142327), SITE(97870)); t142327; });
(void)({ const Value t142329 = ({ const Value t142328 = get(here3_66911, NM(1230), SITE(97871)); truthy(t142328) ? t142328 : Value(0.0); }); set(self, NM(1230), t142329, SITE(97872)); t142329; });
{
Value q2_66922 = get(get(get(get(self, NM(4), SITE(97873)), NM(454), SITE(97874)), NM(392), SITE(97875)), NM(282), SITE(97876));
(void)({ const double t142331 = (1.0 + (num(({ const Value t142330[] = {q2_66922, Value(2.0), Value(22.0)}; call(G.ease_263, undefined, t142330, uint32_t(3)); })) * 0.9)); set(self, NM(1524), Value(t142331), SITE(97877)); t142331; });
(void)({ const double t142333 = (1.1 * num(({ const Value t142332[] = {q2_66922, Value(2.0), Value(24.0)}; call(G.ease_263, undefined, t142332, uint32_t(3)); }))); set(self, NM(408), Value(t142333), SITE(97878)); t142333; });
}
{
double a2_66923 = ({ const double t142335 = (-std::cos(num(({ const Value t142334 = get(get(self, NM(957), SITE(97879)), NM(131), SITE(97880)); !t142334.none() ? t142334 : Value(0.0); })))); set(self, NM(953), Value(t142335), SITE(97881)); t142335; }); Value b_66924 = ({ const Value t142336 = get(self, NM(3114), SITE(97882)); !t142336.none() ? t142336 : Value(0.0); });
(void)({ const Value t142339 = add(b_66924, Value(({ double t142338 = ((Jsign(({ const double t142337 = a2_66923; truthy(t142337) ? t142337 : 1.0; })) * Jmax(std::fabs(a2_66923), 0.45)) - num(b_66924)); (t142338 * (truthy(dt_66915) ? (1.0 - std::exp(((-num(dt_66915)) / 2.0))) : 1.0)); }))); set(self, NM(3114), t142339, SITE(97883)); t142339; });
}
(void)({ const Value t142340 = get(self, NM(604), SITE(97884)); ({ const Value t142341[] = {dt_66915, here3_66911}; invoke(t142340, NM(1271), SITE(97885), t142341, uint32_t(2)); }); });
(void)({ const bool t142342 = true; set(self, NM(1354), Value(t142342), SITE(97886)); t142342; });
return undefined;
}
// function 55286
Value w10637(const Call& c) { (void)c;   const double w_67096 = num(c.fn->held_()[0]);  Value q2_67098 = c[0]; 
return Value((num(q2_67098) - w_67096));
}
// boxstand 56177
Value w10708(const Call& c) { (void)c;     Value p_67921 = c[0]; Value h4_67922 = c[1]; 
(void)({ const Value t143979 = p_67921; ({ const Value t143980[] = {listed({listed({Value((-0.24)), Value(0.0)}), listed({Value(0.24), Value(0.0)}), listed({Value(0.17), h4_67922}), listed({Value((-0.17)), h4_67922})}), TX(7346)}; invoke(t143979, NM(254), SITE(99271), t143980, uint32_t(2)); }); });
(void)({ const Value t143981 = p_67921; ({ const Value t143982[] = {listed({listed({Value((-0.15)), Value(0.05)}), listed({Value(0.15), Value(0.05)}), listed({Value(0.1), Value((num(h4_67922) - 0.07))}), listed({Value((-0.1)), Value((num(h4_67922) - 0.07))})}), TX(7347), Value(0.0)}; invoke(t143981, NM(254), SITE(99272), t143982, uint32_t(3)); }); });
(void)({ const Value t143983 = p_67921; ({ const Value t143984[] = {Value((-0.19)), Value((num(h4_67922) - 0.025)), Value(0.38), Value(0.025), TX(552), Value(1.0), Value(0.008)}; invoke(t143983, NM(158), SITE(99273), t143984, uint32_t(7)); }); });
return undefined;
}
// turbo 56367
Value w10720(const Call& c) { Globals& G = *now_; (void)c;     Value p_67958 = c[0]; Value t144129 = c[1]; if (t144129.undef()) t144129 = Value(object()); Value s2_67959 = t144129; 
Value C7_67960 = (truthy(get(s2_67959, NM(1354), SITE(99354))) ? TX(1742) : TX(7369)); Value H6_67961 = (truthy(get(s2_67959, NM(1354), SITE(99355))) ? TX(7370) : G.RUST_1889);
(void)({ const Value t144130 = p_67958; ({ const Value t144131[] = {TX(7371), H6_67961}; invoke(t144130, NM(248), SITE(99356), t144131, uint32_t(2)); }); });
(void)({ const Value t144132 = p_67958; ({ const Value t144133[] = {Value((-0.115)), Value(0.1), Value(0.035), TX(7372)}; invoke(t144132, NM(143), SITE(99357), t144133, uint32_t(4)); }); });
(void)({ const Value t144134 = p_67958; ({ const Value t144135[] = {Value((-0.05)), Value(0.06), Value(0.07), Value(0.08), TX(1747)}; invoke(t144134, NM(158), SITE(99358), t144135, uint32_t(5)); }); });
(void)({ const Value t144136 = p_67958; ({ const Value t144137[] = {Value(0.085), Value(0.1), Value(0.085), C7_67960}; invoke(t144136, NM(143), SITE(99359), t144137, uint32_t(4)); }); });
(void)({ const Value t144138 = p_67958; ({ const Value t144139[] = {Value(0.085), Value(0.1), Value(0.045), TX(1740)}; invoke(t144138, NM(143), SITE(99360), t144139, uint32_t(4)); }); });
(void)({ const Value t144140 = p_67958; ({ const Value t144141[] = {Value(0.085), Value(0.1), Value(function(w10721, "", 1, {}, 2)), ({ const Value t144142 = get(s2_67959, NM(720), SITE(99361)); truthy(t144142) ? t144142 : Value(0.0); })}; invoke(t144140, NM(419), SITE(99362), t144141, uint32_t(4)); }); });
(void)({ const Value t144143 = p_67958; ({ const Value t144144[] = {listed({listed({Value(0.13), Value(0.17)}), listed({Value(0.2), Value(0.15)}), listed({Value(0.2), Value(0.22)}), listed({Value(0.15), Value(0.23)})}), C7_67960}; invoke(t144143, NM(254), SITE(99363), t144144, uint32_t(2)); }); });
return undefined;
}
// spanner 56479
Value w10733(const Call& c) { (void)c;     Value p_68006 = c[0]; Value L5_68007 = c[1]; Value t144319 = c[2]; if (t144319.undef()) t144319 = TX(4318); Value c2_68008 = t144319; 
(void)({ const Value t144320 = p_68006; ({ const Value t144321[] = {listed({listed({Value(0.0), Value(0.015)}), listed({Value(0.0), Value((num(L5_68007) - 0.02))})}), c2_68008, Value(0.016)}; invoke(t144320, NM(204), SITE(99448), t144321, uint32_t(3)); }); });
(void)({ const Value t144322 = p_68006; ({ const Value t144323[] = {Value(0.0), Value((num(L5_68007) - 0.012)), Value(0.02), Value(0.0), c2_68008, Value(0.012)}; invoke(t144322, NM(143), SITE(99449), t144323, uint32_t(6)); }); });
(void)({ const Value t144324 = p_68006; ({ const Value t144325[] = {Value(0.0), Value(0.008), Value(0.016), Value((M_PI * 0.85)), Value((M_PI * 2.15)), c2_68008, Value(0.013)}; invoke(t144324, NM(196), SITE(99450), t144325, uint32_t(7)); }); });
return undefined;
}
// fetchOut 57197
Value w10837(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t145173 = G.asked3_1977; if (!truthy(t145173)) { t145173 = ({ const Value t145176 = ({ const Value t145174 = global(NM(3168), SITE(99925)); ({ const Value t145175[] = {G.shopwrecks_exports_1706}; invoke(t145174, NM(3169), SITE(99926), t145175, uint32_t(1)); }); }); ({ const Value t145177[] = {Value(function(w10838, "", 1, {}, 2))}; invoke(t145176, NM(1296), SITE(99927), t145177, uint32_t(1)); }); }); G.asked3_1977 = t145173; } t145173; });
}
// haze 57883
Value w10872(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_68539 = c[0]; Value s2_68540 = c[1]; 
const Value t145667 = K2_68539; needObject(t145667); Value L5_68541 = get(t145667, NM(192), SITE(100270)); Value mixc17_68542 = get(t145667, NM(264), SITE(100271)); Value world_68543 = get(t145667, NM(150), SITE(100272)); Value t_68544 = ({ const Value t145668[] = {get(world_68543, NM(79), SITE(100273)), ({ const Value t145669 = world_68543; ({ const Value t145670[] = {s2_68540}; invoke(t145669, NM(450), SITE(100274), t145670, uint32_t(1)); }); })}; call(G.soilOf_292, undefined, t145668, uint32_t(2)); });
return ({ const Value t145671[] = {({ const Value t145672 = L5_68541; ({ const Value t145673[] = {({ const Value t145674 = t_68544; ({ const Value t145675[] = {Value(function(w10873, "", 2, {}, 2))}; invoke(t145674, NM(16), SITE(100275), t145675, uint32_t(1)); }); })}; invoke(t145672, NM(297), SITE(100276), t145673, uint32_t(1)); }); }), get(L5_68541, NM(303), SITE(100277)), Value(0.07)}; call(mixc17_68542, undefined, t145671, uint32_t(3)); });
}
// tintOf 58626
Value w10902(const Call& c) { (void)c;     Value a2_68708 = c[0]; Value b_68709 = c[1]; Value k_68710 = c[2]; 
double l_68711 = Jpow(({ double t145881 = (0.75 + (0.3963377774 * num(a2_68708))); (t145881 + (0.2158037573 * num(b_68709))); }), 3.0); double m3_68712 = Jpow(({ double t145882 = (0.75 - (0.1055613458 * num(a2_68708))); (t145882 - (0.0638541728 * num(b_68709))); }), 3.0); double s2_68713 = Jpow(({ double t145883 = (0.75 - (0.0894841775 * num(a2_68708))); (t145883 - (1.291485548 * num(b_68709))); }), 3.0); double r_68714 = Jmax(0.02, (((4.0767416621 * l_68711) - (3.3077115913 * m3_68712)) + (0.2309699292 * s2_68713))); double g_68715 = Jmax(0.02, ((((-1.2684380046) * l_68711) + (2.6097574011 * m3_68712)) - (0.3413193965 * s2_68713))); double c2_68716 = Jmax(0.02, ((((-0.0041960863) * l_68711) - (0.7034186147 * m3_68712)) + (1.707614701 * s2_68713))); double y_68717 = (((0.2126 * r_68714) + (0.7152 * g_68715)) + (0.0722 * c2_68716));
return listed({Value(Jpow((r_68714 / y_68717), num(k_68710))), Value(Jpow((g_68715 / y_68717), num(k_68710))), Value(Jpow((c2_68716 / y_68717), num(k_68710)))});
}
// up 61134
Value w11083(const Call& c) { (void)c;      
return TX(7634);
}
// gorgeAt 62431
Value w11128(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_70052 = c[0]; Value z_70053 = c[1]; Value side8_70054 = c[2]; 
double id_70055 = double(i32(num(get(b_70052, NM(78), SITE(102129)))) | i32(0.0)); double half6_70056 = ({ double t149218 = (num(get(b_70052, NM(59), SITE(102130))) / 2.0); (t149218 + ((num(z_70053) - 60.0) * 0.06)); }); double sg_70057 = (less(side8_70054, Value(0.0), 1) ? 20.0 : 0.0); Value zz_70058 = (less(side8_70054, Value(0.0), 1) ? Value((num(z_70053) - 13.0)) : z_70053); Value far8_70059 = ({ const Value t149219[] = {zz_70058, Value(35.0), Value(54.0)}; call(G.ease_263, undefined, t149219, uint32_t(3)); }); double lz_70060 = std::log(Jmax(20.0, num(zz_70058))); Value l_70061 = listed({({ const Value t149220 = self; ({ const Value t149221[] = {b_70052, z_70053, side8_70054}; invoke(t149220, NM(605), SITE(102131), t149221, uint32_t(3)); }); })});
for (Walk t149222(listed({Value(0.0), Value(10.0)})); t149222.next();) { Value e_70062 = t149222.now();
{

(void)({ const Value t149223 = l_70061; ({ const Value t149224[] = {Value(({ double t149233 = (half6_70056 * (1.0 + (num(far8_70059) * ({ double t149229 = ({ double t149227 = (0.14 + (0.3 * num(({ const Value t149225[] = {z_70053, Value(60.0), Value(300.0)}; call(G.ease_263, undefined, t149225, uint32_t(3)); })))); (t149227 + (0.34 * num(({ const Value t149226[] = {Value(id_70055), f11129(0.0, sg_70057, e_70062), Value((lz_70060 * 2.6))}; call(G.noise_265, undefined, t149226, uint32_t(3)); })))); }); (t149229 + (0.24 * num(({ const Value t149228[] = {Value(id_70055), f11129(1.0, sg_70057, e_70062), Value((lz_70060 * 6.5))}; call(G.noise_265, undefined, t149228, uint32_t(3)); })))); })))); (t149233 + ({ Value t149232 = ({ const Value t149230[] = {zz_70058, Value(38.0), Value(45.0)}; call(G.ease_263, undefined, t149230, uint32_t(3)); }); (num(t149232) * (2.5 + (5.0 * num(({ const Value t149231[] = {Value(id_70055), f11129(9.0, sg_70057, e_70062), Value((num(zz_70058) / 13.0))}; call(G.noise_265, undefined, t149231, uint32_t(3)); }))))); })); })), Value((0.2 + (0.15 * num(({ const Value t149234[] = {Value(id_70055), f11129(4.0, sg_70057, e_70062), Value((lz_70060 * 3.4))}; call(G.noise_265, undefined, t149234, uint32_t(3)); }))))), Value((1.75 + (0.65 * num(({ const Value t149235[] = {Value(id_70055), f11129(5.0, sg_70057, e_70062), Value((lz_70060 * 4.2))}; call(G.noise_265, undefined, t149235, uint32_t(3)); })))))}; invoke(t149223, NM(2), SITE(102132), t149224, uint32_t(3)); }); });
}
}
for (Walk t149236(listed({Value(0.0), Value(10.0)})); t149236.next();) { Value e_70065 = t149236.now();
{
(void)({ const Value t149237 = l_70061; ({ const Value t149238[] = {Value(({ double t149241 = (0.4 * num(({ const Value t149239[] = {Value(id_70055), add(Value((1742.0 + sg_70057)), e_70065), Value((num(zz_70058) / 70.0))}; call(G.noise_265, undefined, t149239, uint32_t(3)); }))); (t149241 + (((less(({ const Value t149240[] = {Value(id_70055), add(Value((1744.0 + sg_70057)), e_70065)}; call(G.hash_264, undefined, t149240, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)) * num(zz_70058)) / 62.0)); }))}; invoke(t149237, NM(2), SITE(102133), t149238, uint32_t(1)); }); });
{ double q2_70066 = 0.0;
for (; (q2_70066 < 6.0); (q2_70066 = (q2_70066 + 1.0))) {
(void)({ const Value t149243 = l_70061; ({ const Value t149244[] = {({ const Value t149245[] = {({ const Value t149246[] = {Value(id_70055), ({ Value t149247 = add(Value((1743.0 + sg_70057)), e_70065); add(t149247, Value(double(i32(q2_70066) & i32(3.0)))); }), Value(({ double t149248 = (num(zz_70058) / 31.0); (t149248 + (q2_70066 * 9.7)); }))}; call(G.noise_265, undefined, t149246, uint32_t(3)); }), Value((-0.35)), Value(0.3)}; call(G.ease_263, undefined, t149245, uint32_t(3)); })}; invoke(t149243, NM(2), SITE(102134), t149244, uint32_t(1)); }); });
} }
}
}
return l_70061;
}
// poplar 62772
Value w11162(const Call& c) { Globals& G = *now_; (void)c;     Value s2_70312 = c[0]; 
Value l_70313 = listed({listed({Value((-0.015)), Value(0.0)}), listed({Value((-0.02)), Value(0.1)})});
{ double i_70314 = 0.0;
for (; (i_70314 <= 6.0); (i_70314 = (i_70314 + 1.0))) {
(void)({ const Value t149740 = l_70313; ({ const Value t149741[] = {listed({Value(({ double t149743 = (-(0.085 + (0.03 * num(({ const Value t149742[] = {s2_70312, Value(i_70314)}; call(G.hash_264, undefined, t149742, uint32_t(2)); }))))); (t149743 * std::sin((M_PI * (0.12 + ((0.88 * i_70314) / 6.0))))); })), Value((0.1 + ((0.9 * i_70314) / 6.0)))})}; invoke(t149740, NM(2), SITE(102488), t149741, uint32_t(1)); }); });
} }
{ double i_70315 = 5.0;
for (; (i_70315 >= 0.0); (i_70315 = (i_70315 - 1.0))) {
(void)({ const Value t149745 = l_70313; ({ const Value t149746[] = {listed({Value(({ double t149748 = (0.085 + (0.03 * num(({ const Value t149747[] = {s2_70312, Value(i_70315), Value(1.0)}; call(G.hash_264, undefined, t149747, uint32_t(3)); })))); (t149748 * std::sin((M_PI * (0.12 + ((0.88 * i_70315) / 6.0))))); })), Value((0.1 + ((0.9 * i_70315) / 6.0)))})}; invoke(t149745, NM(2), SITE(102489), t149746, uint32_t(1)); }); });
} }
(void)({ const Value t149749 = l_70313; ({ const Value t149750[] = {listed({Value(0.015), Value(0.0)})}; invoke(t149749, NM(2), SITE(102490), t149750, uint32_t(1)); }); });
(void)({ const Value t149751 = listed({listed({Value((-0.017)), Value(0.0)}), listed({Value((-0.015)), Value(0.115)}), listed({Value(0.015), Value(0.115)}), listed({Value(0.015), Value(0.0)})}); set(l_70313, NM(230), t149751, SITE(102491)); t149751; });
return l_70313;
}
// turning 62844
Value w11174(const Call& c) { (void)c;     Value l_70377 = c[0]; 
return ({ const Value t149809 = l_70377; ({ const Value t149810[] = {Value(function(w11175, "", 3, {l_70377}, 2)), Value(0.0)}; invoke(t149809, NM(429), SITE(102511), t149810, uint32_t(2)); }); });
}
// tower2 67730
Value w11209(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70568 = c[0]; Value P15_70569 = c[1]; Value a2_70570 = c[2]; Value w_70571 = c[3]; Value h4_70572 = c[4]; Value s2_70573 = c[5]; Value t150215 = c[6]; if (t150215.undef()) t150215 = G.PALE2_2231; Value col_70574 = t150215; Value t150216 = c[7]; if (t150216.undef()) t150216 = Value((-14.0)); Value low9_70575 = t150216; 
double n3_70576 = 9.0; Value L5_70577 = Value(array()); Value R_2_70578 = Value(array());
{ double e_70583 = 0.0;
for (; (e_70583 <= n3_70576); (e_70583 = (e_70583 + 1.0))) {
{
double u_70584 = (e_70583 / n3_70576); double t_70585 = (1.0 - (0.42 * Jpow(u_70584, 1.6)));
(void)({ const Value t150218 = L5_70577; ({ const Value t150219[] = {listed({Value((num(a2_70570) - (num(w_70571) * ((0.5 * t_70585) + (0.07 * (num(({ const Value t150220[] = {s2_70573, Value(e_70583)}; call(G.hash_264, undefined, t150220, uint32_t(2)); })) - 0.4)))))), Value((num(h4_70572) * u_70584))})}; invoke(t150218, NM(2), SITE(102727), t150219, uint32_t(1)); }); });
(void)({ const Value t150221 = R_2_70578; ({ const Value t150222[] = {listed({add(a2_70570, Value((num(w_70571) * ((0.5 * t_70585) + (0.07 * (num(({ const Value t150223[] = {s2_70573, Value(e_70583), Value(1.0)}; call(G.hash_264, undefined, t150223, uint32_t(3)); })) - 0.4)))))), Value((num(h4_70572) * u_70584))})}; invoke(t150221, NM(2), SITE(102728), t150222, uint32_t(1)); }); });
}
} }
Value top3_70579 = listed({listed({Value((num(a2_70570) - (num(w_70571) * 0.2))), Value((num(h4_70572) * 1.03))}), listed({Value((num(a2_70570) - (num(w_70571) * 0.06))), Value((num(h4_70572) * (1.06 + (0.06 * num(({ const Value t150224[] = {s2_70573, Value(7.0)}; call(G.hash_264, undefined, t150224, uint32_t(2)); }))))))}), listed({add(a2_70570, Value((num(w_70571) * 0.08))), Value((num(h4_70572) * 1.02))}), listed({add(a2_70570, Value((num(w_70571) * 0.2))), Value((num(h4_70572) * 1.045))})});
(void)({ const Value t150225 = P15_70569; ({ const Value t150226[] = {({ Arr* t150227 = array(5); t150227->push(listed({Value((num(a2_70570) - (num(w_70571) * 0.62))), low9_70575})); spread(t150227, L5_70577); spread(t150227, top3_70579); spread(t150227, ({ const Value t150228 = R_2_70578; invoke(t150228, NM(222), SITE(102729), nullptr, uint32_t(0)); })); t150227->push(listed({add(a2_70570, Value((num(w_70571) * 0.64))), low9_70575})); Value{t150227}; }), ({ const Value t150229 = K2_70568; ({ const Value t150230[] = {col_70574, Value(0.22)}; invoke(t150229, NM(310), SITE(102730), t150230, uint32_t(2)); }); })}; invoke(t150225, NM(275), SITE(102731), t150226, uint32_t(2)); }); });
(void)({ const Value t150231 = P15_70569; ({ const Value t150232[] = {({ Arr* t150233 = array(5); t150233->push(listed({add(a2_70570, Value((num(w_70571) * 0.06))), Value((num(h4_70572) * 1.02))})); spread(t150233, ({ const Value t150234 = R_2_70578; ({ const Value t150235[] = {Value(function(w11210, "", 1, {}, 2))}; invoke(t150234, NM(16), SITE(102732), t150235, uint32_t(1)); }); })); t150233->push(listed({add(a2_70570, Value((num(w_70571) * 0.64))), low9_70575})); t150233->push(listed({add(a2_70570, Value((num(w_70571) * 0.1))), low9_70575})); t150233->push(listed({add(a2_70570, Value((num(w_70571) * 0.16))), Value((num(h4_70572) * 0.4))})); Value{t150233}; }), Value(0.2)}; invoke(t150231, NM(280), SITE(102733), t150232, uint32_t(2)); }); });
Value q2_70580 = Value(array());
{ double e_70588 = 1.0;
for (; (e_70588 < 8.0); (e_70588 = (e_70588 + 1.0))) {
{
double u_70589 = (e_70588 / 8.0); double k_70590 = (0.4 * (1.0 - (0.4 * u_70589)));
(void)({ const Value t150237 = q2_70580; ({ const Value t150238[] = {listed({listed({Value((num(a2_70570) - (num(w_70571) * k_70590))), Value((num(h4_70572) * u_70589))}), listed({Value((num(a2_70570) - ((num(w_70571) * k_70590) * 0.2))), Value((num(h4_70572) * (u_70589 + 0.012)))}), listed({add(a2_70570, Value(({ double t150240 = (num(w_70571) * k_70590); (t150240 * num(({ const Value t150239[] = {s2_70573, Value(e_70588), Value(3.0)}; call(G.hash_264, undefined, t150239, uint32_t(3)); }))); }))), Value((num(h4_70572) * (u_70589 - 0.01)))})})}; invoke(t150237, NM(2), SITE(102734), t150238, uint32_t(1)); }); });
}
} }
(void)({ const Value t150241 = P15_70569; ({ const Value t150242[] = {q2_70580, ({ const Value t150243 = K2_70568; ({ const Value t150244[] = {(less(get(K2_70568, NM(358), SITE(102735)), Value(0.4), 1) ? listed({Value(226.0), Value(232.0), Value(238.0)}) : listed({Value(104.0), Value(88.0), Value(78.0)})), Value(0.55)}; invoke(t150243, NM(263), SITE(102736), t150244, uint32_t(2)); }); }), Value(0.9)}; invoke(t150241, NM(276), SITE(102737), t150242, uint32_t(3)); }); });
Value v_70581 = Value(array());
{ double e_70591 = 0.0;
for (; (e_70591 < 5.0); (e_70591 = (e_70591 + 1.0))) {
{
Value x_70592 = add(a2_70570, Value(((num(w_70571) * (num(({ const Value t150246[] = {s2_70573, Value(e_70591), Value(5.0)}; call(G.hash_264, undefined, t150246, uint32_t(3)); })) - 0.5)) * 0.7))); double y_70593 = (num(h4_70572) * (0.35 + (0.55 * num(({ const Value t150247[] = {s2_70573, Value(e_70591), Value(6.0)}; call(G.hash_264, undefined, t150247, uint32_t(3)); })))));
(void)({ const Value t150248 = v_70581; ({ const Value t150249[] = {listed({listed({x_70592, Value(y_70593)}), listed({add(x_70592, Value((num(w_70571) * 0.03))), Value((y_70593 - (num(h4_70572) * 0.16)))}), listed({Value((num(x_70592) - (num(w_70571) * 0.01))), Value((y_70593 - (num(h4_70572) * 0.3)))})})}; invoke(t150248, NM(2), SITE(102738), t150249, uint32_t(1)); }); });
}
} }
(void)({ const Value t150250 = P15_70569; ({ const Value t150251[] = {v_70581, ({ const Value t150252 = K2_70568; ({ const Value t150253[] = {G.BLACK2_467, Value(0.3)}; invoke(t150252, NM(263), SITE(102739), t150253, uint32_t(2)); }); }), Value(0.8)}; invoke(t150250, NM(276), SITE(102740), t150251, uint32_t(3)); }); });
Value f3_70582 = ({ const Value t150254 = get(get(K2_70568, NM(192), SITE(102741)), NM(817), SITE(102742)); truthy(t150254) ? t150254 : Value(0.0); });
if (less(f3_70582, Value(0.05), 1)) {
{
(void)({ const Value t150255 = P15_70569; ({ const Value t150256[] = {({ Arr* t150257 = array(5); t150257->push(listed({Value((num(a2_70570) - (num(w_70571) * 0.5))), Value((num(h4_70572) * 0.2))})); spread(t150257, ({ const Value t150258 = L5_70577; ({ const Value t150259[] = {Value(2.0)}; invoke(t150258, NM(232), SITE(102743), t150259, uint32_t(1)); }); })); spread(t150257, top3_70579); t150257->push(listed({add(a2_70570, Value((num(w_70571) * 0.3))), Value((num(h4_70572) * 0.9))})); t150257->push(listed({add(a2_70570, Value((num(w_70571) * 0.1))), Value((num(h4_70572) * 0.2))})); Value{t150257}; })}; invoke(t150255, NM(274), SITE(102744), t150256, uint32_t(1)); }); });
(void)({ Value t150263 = get(K2_70568, NM(160), SITE(102746)); ({ const Value t150262 = ({ const Value t150260 = K2_70568; ({ const Value t150261[] = {listed({Value(232.0), Value(128.0), Value(96.0)}), Value((0.4 * num(f3_70582)))}; invoke(t150260, NM(263), SITE(102745), t150261, uint32_t(2)); }); }); set(t150263, NM(27), t150262, SITE(102747)); t150262; }); });
(void)({ const Value t150264 = get(K2_70568, NM(160), SITE(102748)); invoke(t150264, NM(182), SITE(102749), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// at6 68503
Value w11267(const Call& c) { Globals& G = *now_; (void)c;     Value K2_71049 = c[0]; Value X_71050 = c[1]; Value z_71051 = c[2]; Value t151639 = c[3]; if (t151639.undef()) t151639 = Value(0.0); Value seed2_71052 = t151639; 
return f139(K2_71049, made(SHAPE(38), {({ const Value t151640 = K2_71049; ({ const Value t151641[] = {X_71050, z_71051}; invoke(t151640, NM(323), SITE(103596), t151641, uint32_t(2)); }); }), add(({ const Value t151642 = K2_71049; ({ const Value t151643[] = {({ const Value t151644 = get(K2_71049, NM(79), SITE(103597)); ({ const Value t151645[] = {X_71050, z_71051}; invoke(t151644, NM(54), SITE(103598), t151645, uint32_t(2)); }); }), z_71051}; invoke(t151642, NM(324), SITE(103599), t151643, uint32_t(2)); }); }), Value(1.0)), Value(({ Value t151646 = get(K2_71049, NM(202), SITE(103600)); (num(t151646) / num(add(z_71051, get(K2_71049, NM(314), SITE(103601))))); })), ({ const Value t151647[] = {K2_71049, z_71051}; call(G.matAt2_2250, undefined, t151647, uint32_t(2)); }), ({ const Value t151648 = K2_71049; ({ const Value t151649[] = {({ const Value t151650 = K2_71049; ({ const Value t151651[] = {get(K2_71049, NM(49), SITE(103602)), get(get(K2_71049, NM(192), SITE(103603)), NM(303), SITE(103604)), ({ const Value t151652 = K2_71049; ({ const Value t151653[] = {z_71051}; invoke(t151652, NM(319), SITE(103605), t151653, uint32_t(1)); }); })}; invoke(t151650, NM(264), SITE(103606), t151651, uint32_t(3)); }); }), Value(0.55)}; invoke(t151648, NM(263), SITE(103607), t151649, uint32_t(2)); }); }), Value(function(w11268, "r", 1, {seed2_71052}, 2))}), undefined);
}
// function 68730
Value w11298(const Call& c) { (void)c;   const Value a2_71182 = c.fn->held_()[0];  Value __71183 = c[0]; Value e_71184 = c[1]; 
return listed({listed({({ Value t152036 = add(a2_71182, Value(0.3)); add(t152036, Value((num(e_71184) * 0.27))); }), Value(0.0)}), listed({({ Value t152037 = add(a2_71182, Value(0.2)); add(t152037, Value((num(e_71184) * 0.28))); }), Value(1.72)})});
}
// high4 69046
double f11352(double i_71442, double e_71443, Value d_71431, Value sd_71382, Value i0_71376, double m3_71385) { Globals& G = *now_; 
return (({ double t152542 = Jmin(1.0, (num(element(d_71431, i_71442)) * 5.0)); (t152542 * (5.0 + (8.0 * num(({ const Value t152541[] = {sd_71382, Value(1706.0), add(i0_71376, Value(i_71442)), Value(e_71443)}; call(G.hash_264, undefined, t152541, uint32_t(4)); }))))); }) * m3_71385);
}
// has 69066
Value w11356(const Call& c) { (void)c;     Value R5_71453 = c[0]; 
return get(R5_71453, NM(3222), SITE(104141));
}
// species 69486
Value w11388(const Call& c) { (void)c;     Value r_71553 = c[0]; 
return (less(r_71553, Value(0.8), 0) ? listed({TX(1921), Value(10.0), Value(21.0)}) : (less(r_71553, Value(0.88), 0) ? listed({TX(119), Value(8.0), Value(16.0)}) : (less(r_71553, Value(0.94), 0) ? listed({TX(7767), Value(0.9), Value(2.0)}) : listed({TX(124), Value(0.8), Value(2.4)}))));
}
// pinyon 70649
Value w11518(const Call& c) { Globals& G = *now_; (void)c;     Value s2_72133 = c[0]; 
double lean5_72134 = ((num(({ const Value t153873[] = {s2_72133, Value(1.0)}; call(G.hash_264, undefined, t153873, uint32_t(2)); })) - 0.5) * 0.12); Value m3_72135 = listed({({ const Value t153874[] = {Value(0.0), Value(0.0), Value(lean5_72134), Value(0.5), Value(0.04), Value(0.022)}; call(G.stick_2367, undefined, t153874, uint32_t(6)); })}); double n3_72136 = 11.0;
{ double i_72138 = 0.0;
for (; (i_72138 < n3_72136); (i_72138 = (i_72138 + 1.0))) {
{
Value a2_72139 = add(Value((i_72138 * 2.4)), s2_72133); double q2_72140 = std::sqrt(((i_72138 + 0.4) / n3_72136)); double x_72141 = (lean5_72134 + ((std::cos(num(a2_72139)) * 0.34) * q2_72140)); double y_72142 = (0.56 + ((std::sin(num(a2_72139)) * 0.33) * q2_72140));
(void)({ const Value t153876 = m3_72135; ({ const Value t153877[] = {({ const Value t153878[] = {Value(({ double t153879 = (num(s2_72133) * 5.0); (t153879 + i_72138); })), Value(x_72141), Value(y_72142), Value((0.15 + (0.07 * num(({ const Value t153880[] = {s2_72133, Value(i_72138), Value(3.0)}; call(G.hash_264, undefined, t153880, uint32_t(3)); }))))), Value(13.0)}; call(G.head3_2374, undefined, t153878, uint32_t(5)); })}; invoke(t153876, NM(2), SITE(104952), t153877, uint32_t(1)); }); });
}
} }
(void)({ const Value t153881 = m3_72135; ({ const Value t153882[] = {({ const Value t153883[] = {s2_72133, Value(lean5_72134), Value(0.86), Value(0.13), Value(11.0)}; call(G.head3_2374, undefined, t153883, uint32_t(5)); })}; invoke(t153881, NM(2), SITE(104953), t153882, uint32_t(1)); }); });
Value g_72137 = ({ const Value t153884[] = {m3_72135}; call(G.many_2365, undefined, t153884, uint32_t(1)); });
(void)({ const Value t153886 = listed({({ const Value t153885[] = {Value(0.0), Value(0.0), Value((lean5_72134 * 0.6)), Value(0.27), Value(0.04), Value(0.03)}; call(G.stick_2367, undefined, t153885, uint32_t(6)); })}); set(g_72137, NM(823), t153886, SITE(104954)); t153886; });
return g_72137;
}
// bikers 71825
Value w11614(const Call& c) { (void)c;     Value K2_72673 = c[0]; Value q2_72674 = c[1]; Value T6_72675 = c[2]; 
double n3_72676 = (2.0 + double(i32((num(({ const Value t155693 = T6_72675; ({ const Value t155694[] = {Value(1.0)}; invoke(t155693, NM(158), SITE(106131), t155694, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_72677 = 0.0;
for (; (j_72677 < n3_72676); (j_72677 = (j_72677 + 1.0))) {
(void)({ const Value t155696 = K2_72673; ({ const Value t155697[] = {made(SHAPE(507), {TX(351), ({ Value t155698 = get(q2_72674, NM(78), SITE(106132)); add(t155698, Value((j_72677 * 2.7))); }), Value(1.0), Value(0.0), Value(2.1), ({ Value t155701 = listed({TX(7893), TX(7894), TX(6909), TX(7895)}); element(t155701, double(i32((num(({ const Value t155699 = T6_72675; ({ const Value t155700[] = {Value((10.0 + j_72677))}; invoke(t155699, NM(158), SITE(106133), t155700, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), get(q2_72674, NM(139), SITE(106134)), get(get(K2_72673, NM(150), SITE(106135)), NM(42), SITE(106136))}; invoke(t155696, NM(1583), SITE(106137), t155697, uint32_t(3)); }); });
} }
{ double j_72678 = 0.0;
for (; (j_72678 < Jmin(3.0, n3_72676)); (j_72678 = (j_72678 + 1.0))) {
(void)({ const Value t155703 = K2_72673; ({ const Value t155704[] = {Value(({ double t155705 = (num(get(q2_72674, NM(78), SITE(106138))) - 1.4); (t155705 + (j_72678 * 2.9)); })), Value((num(get(q2_72674, NM(139), SITE(106139))) - 0.6)), ({ Obj* t155706 = object(7); copyInto(t155706, ({ const Value t155707 = K2_72673; ({ const Value t155708[] = {({ Value t155709 = get(q2_72674, NM(141), SITE(106140)); add(t155709, Value(j_72678)); })}; invoke(t155707, NM(379), SITE(106141), t155708, uint32_t(1)); }); })); t155706->put(NM(92), TX(6930)); t155706->put(NM(98), TX(7896)); t155706->put(NM(162), (truthy(double(i32(j_72678) & i32(1.0))) ? TX(7897) : TX(7784))); t155706->put(NM(144), ({ Value t155710 = listed({TX(70), TX(68), TX(70)}); element(t155710, j_72678); })); t155706->put(NM(58), ((j_72678 == 2.0) ? TX(977) : ({ 0.0; undefined; }))); t155706->put(NM(145), Value((truthy(double(i32(j_72678) & i32(1.0))) ? (-1.0) : 1.0))); Value{t155706}; })}; invoke(t155703, NM(157), SITE(106142), t155704, uint32_t(3)); }); });
} }
return undefined;
}
// dino 71909
Value w11624(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72745 = c[0]; Value q2_72746 = c[1]; Value T6_72747 = c[2]; 
Value P15_72748 = ({ const Value t155900[] = {K2_72745, q2_72746, T6_72747}; call(G.straight_2396, undefined, t155900, uint32_t(3)); }); Value g_72749 = ({ const Value t155901 = T6_72747; ({ const Value t155902[] = {listed({Value(125.0), Value(141.0), Value(97.0)})}; invoke(t155901, NM(182), SITE(106274), t155902, uint32_t(1)); }); }); Value d_72750 = ({ const Value t155903 = T6_72747; ({ const Value t155904[] = {listed({Value(98.0), Value(114.0), Value(76.0)})}; invoke(t155903, NM(182), SITE(106275), t155904, uint32_t(1)); }); });
(void)({ const Value t155905 = T6_72747; ({ const Value t155906[] = {get(T6_72747, NM(7), SITE(106276)), get(T6_72747, NM(8), SITE(106277)), Value(5.0)}; invoke(t155905, NM(341), SITE(106278), t155906, uint32_t(3)); }); });
(void)({ const Value t155907 = P15_72748; ({ const Value t155908[] = {listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.3)), Value(2.0)}), listed({Value((-0.6)), Value(2.4)}), listed({Value((-0.3)), Value(0.0)})}), d_72750}; invoke(t155907, NM(275), SITE(106279), t155908, uint32_t(2)); }); });
(void)({ const Value t155909 = P15_72748; ({ const Value t155910[] = {listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.1), Value(2.0)}), listed({Value(2.8), Value(2.0)}), listed({Value(2.8), Value(0.0)})}), d_72750}; invoke(t155909, NM(275), SITE(106280), t155910, uint32_t(2)); }); });
(void)({ const Value t155911 = P15_72748; ({ const Value t155912[] = {listed({listed({Value((-7.4)), Value(0.4)}), listed({Value((-5.0)), Value(1.5)}), listed({Value((-3.0)), Value(3.0)}), listed({Value((-1.0)), Value(3.9)}), listed({Value(1.4), Value(3.8)}), listed({Value(3.0), Value(3.2)}), listed({Value(4.0), Value(4.2)}), listed({Value(4.5), Value(6.2)}), listed({Value(5.0), Value(7.4)}), listed({Value(5.9), Value(7.8)}), listed({Value(6.8), Value(7.4)}), listed({Value(7.0), Value(7.0)}), listed({Value(6.0), Value(6.8)}), listed({Value(5.6), Value(6.0)}), listed({Value(5.1), Value(3.8)}), listed({Value(4.2), Value(1.9)}), listed({Value(2.6), Value(1.3)}), listed({Value((-1.4)), Value(1.4)}), listed({Value((-3.4)), Value(1.6)}), listed({Value((-5.4)), Value(0.7)})}), g_72749}; invoke(t155911, NM(275), SITE(106281), t155912, uint32_t(2)); }); });
(void)({ const Value t155913 = P15_72748; ({ const Value t155914[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.1)), Value(1.9)}), listed({Value((-1.2)), Value(2.2)}), listed({Value((-1.0)), Value(0.0)})}), g_72749}; invoke(t155913, NM(275), SITE(106282), t155914, uint32_t(2)); }); });
(void)({ const Value t155915 = P15_72748; ({ const Value t155916[] = {listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.3), Value(1.8)}), listed({Value(2.2), Value(1.8)}), listed({Value(2.1), Value(0.0)})}), g_72749}; invoke(t155915, NM(275), SITE(106283), t155916, uint32_t(2)); }); });
(void)({ const Value t155917 = P15_72748; ({ const Value t155918[] = {Value(5.9), Value(7.35), Value(0.11), ({ const Value t155919 = K2_72745; ({ const Value t155920[] = {G.BLACK9_2354, Value(0.9)}; invoke(t155919, NM(263), SITE(106284), t155920, uint32_t(2)); }); })}; invoke(t155917, NM(262), SITE(106285), t155918, uint32_t(4)); }); });
(void)({ const Value t155921 = P15_72748; ({ const Value t155922[] = {listed({listed({listed({Value(6.1), Value(7.0)}), listed({Value(6.9), Value(7.05)})}), listed({listed({Value((-1.6)), Value(3.4)}), listed({Value((-1.2)), Value(2.8)})}), listed({listed({Value(0.4), Value(3.5)}), listed({Value(0.6), Value(2.9)})})}), ({ const Value t155923 = K2_72745; ({ const Value t155924[] = {G.BLACK9_2354, Value(0.4)}; invoke(t155923, NM(263), SITE(106286), t155924, uint32_t(2)); }); }), Value(0.9)}; invoke(t155921, NM(276), SITE(106287), t155922, uint32_t(3)); }); });
(void)({ const Value t155925 = P15_72748; ({ const Value t155926[] = {Value((-10.6)), Value(0.0), Value(0.14), Value(2.6), d_72750}; invoke(t155925, NM(113), SITE(106288), t155926, uint32_t(5)); }); });
(void)({ const Value t155927 = P15_72748; ({ const Value t155928[] = {Value((-12.0)), Value(1.6), Value(3.0), Value(1.1), ({ const Value t155929 = T6_72747; ({ const Value t155930[] = {listed({Value(222.0), Value(208.0), Value(172.0)})}; invoke(t155929, NM(182), SITE(106289), t155930, uint32_t(1)); }); })}; invoke(t155927, NM(113), SITE(106290), t155928, uint32_t(5)); }); });
(void)({ const Value t155931 = P15_72748; ({ const Value t155932[] = {TX(7908), Value((-10.5)), Value(2.0), Value(0.5), ({ const Value t155933 = K2_72745; ({ const Value t155934[] = {G.BLACK9_2354, Value(0.8)}; invoke(t155933, NM(263), SITE(106291), t155934, uint32_t(2)); }); })}; invoke(t155931, NM(39), SITE(106292), t155932, uint32_t(5)); }); });
(void)({ const Value t155935 = K2_72745; ({ const Value t155936[] = {add(get(q2_72746, NM(78), SITE(106293)), Value(7.6)), Value((num(get(q2_72746, NM(139), SITE(106294))) - 1.0)), ({ Obj* t155937 = object(3); copyInto(t155937, ({ const Value t155938 = K2_72745; ({ const Value t155939[] = {get(q2_72746, NM(141), SITE(106295))}; invoke(t155938, NM(379), SITE(106296), t155939, uint32_t(1)); }); })); t155937->put(NM(144), TX(1317)); t155937->put(NM(145), Value((-1.0))); Value{t155937}; })}; invoke(t155935, NM(157), SITE(106297), t155936, uint32_t(3)); }); });
return undefined;
}
// function 71976
Value w11631(const Call& c) { (void)c;   const Value a2_72802 = c.fn->held_()[0];  Value e_72803 = c[0]; 
return listed({listed({Value((num(a2_72802) - (std::cos((num(e_72803) * 0.785)) * 0.6))), Value((0.6 - (std::sin((num(e_72803) * 0.785)) * 0.6)))}), listed({add(a2_72802, Value((std::cos((num(e_72803) * 0.785)) * 0.6))), Value((0.6 + (std::sin((num(e_72803) * 0.785)) * 0.6)))})});
}
// people3 74128
Value w11778(const Call& c) { Globals& G = *now_; (void)c;     Value K2_73321 = c[0]; Value i_73322 = c[1]; Value z_73323 = c[2]; Value l_73324 = c[3]; 
if (!truthy(({ const Value t156871[] = {K2_73321}; call(G.day6_2512, undefined, t156871, uint32_t(1)); }))) {
return undefined;
}
(void)({ const Value t156872 = l_73324; ({ const Value t156873[] = {Value(function(w11779, "", 2, {K2_73321, i_73322, z_73323}, 2))}; invoke(t156872, NM(21), SITE(106816), t156873, uint32_t(1)); }); });
return undefined;
}
// pylonline 74900
Value w11856(const Call& c) { Globals& G = *now_; (void)c;     Value K2_73826 = c[0]; Value i_73827 = c[1]; Value T6_73828 = c[2]; 
Value P15_73829 = ({ const Value t158257[] = {K2_73826, T6_73828}; call(G.kit3_2511, undefined, t158257, uint32_t(2)); });
{ double e_73831 = 0.0;
for (; (e_73831 < 3.0); (e_73831 = (e_73831 + 1.0))) {
{
double a2_73832 = ((-34.0) + (e_73831 * 32.0)); double l_73833 = 4.0;
(void)({ const Value t158259 = P15_73829; ({ const Value t158260[] = {listed({listed({Value((a2_73832 - 2.6)), Value(0.0)}), listed({Value((a2_73832 + l_73833)), Value(22.0)})}), listed({listed({Value((a2_73832 + 2.0)), Value(0.0)}), listed({Value(((a2_73832 + l_73833) + 1.4)), Value(22.0)})}), Value(6.0), listed({Value(146.0), Value(150.0), Value(152.0)}), Value(1.0)}; invoke(t158259, NM(286), SITE(107642), t158260, uint32_t(5)); }); });
for (Walk t158261(listed({Value(15.0), Value(19.0)})); t158261.next();) { Value b_73834 = t158261.now();
{
(void)({ const Value t158262 = P15_73829; ({ const Value t158263[] = {listed({listed({listed({Value(((a2_73832 + l_73833) - 5.6)), b_73834}), listed({Value(((a2_73832 + l_73833) + 5.6)), b_73834})})}), listed({Value(146.0), Value(150.0), Value(152.0)}), Value(1.4)}; invoke(t158262, NM(276), SITE(107643), t158263, uint32_t(3)); }); });
for (Walk t158264(listed({Value((-5.0)), Value(5.0)})); t158264.next();) { Value d_73835 = t158264.now();
(void)({ const Value t158265 = P15_73829; ({ const Value t158266[] = {listed({listed({listed({add(Value((a2_73832 + l_73833)), d_73835), b_73834}), listed({add(Value((a2_73832 + l_73833)), d_73835), Value((num(b_73834) - 1.5))})})}), listed({Value(110.0), Value(90.0), Value(80.0)}), Value(1.4)}; invoke(t158265, NM(276), SITE(107644), t158266, uint32_t(3)); }); });
}
}
}
}
} }
Value w_73830 = Value(array());
for (Walk t158267(listed({Value(13.5), Value(17.5)})); t158267.next();) { Value b_73836 = t158267.now();
for (Walk t158268(listed({Value((-5.0)), Value(5.0)})); t158268.next();) { Value d_73837 = t158268.now();
{ double e_73838 = (-1.0);
for (; (e_73838 < 3.0); (e_73838 = (e_73838 + 1.0))) {
{
Value a2_73839 = add(Value((((-34.0) + (e_73838 * 32.0)) + 4.0)), d_73837); Value l_73840 = Value(array());
{ double q2_73841 = 0.0;
for (; (q2_73841 <= 8.0); (q2_73841 = (q2_73841 + 1.0))) {
(void)({ const Value t158271 = l_73840; ({ const Value t158272[] = {listed({add(a2_73839, Value((q2_73841 * 4.0))), Value((num(b_73836) - (2.6 * std::sin(((M_PI * q2_73841) / 8.0)))))})}; invoke(t158271, NM(2), SITE(107645), t158272, uint32_t(1)); }); });
} }
(void)({ const Value t158273 = w_73830; ({ const Value t158274[] = {l_73840}; invoke(t158273, NM(2), SITE(107646), t158274, uint32_t(1)); }); });
}
} }
}
}
(void)({ const Value t158275 = get(K2_73826, NM(160), SITE(107647)); invoke(t158275, NM(35), SITE(107648), nullptr, uint32_t(0)); });
{
Value g_73842 = ({ const Value t158276 = get(K2_73826, NM(160), SITE(107649)); ({ const Value t158277[] = {({ const Value t158278 = P15_73829; ({ const Value t158279[] = {Value((-66.0))}; invoke(t158278, NM(114), SITE(107650), t158279, uint32_t(1)); }); }), Value(0.0), ({ const Value t158280 = P15_73829; ({ const Value t158281[] = {Value(72.0)}; invoke(t158280, NM(114), SITE(107651), t158281, uint32_t(1)); }); }), Value(0.0)}; invoke(t158276, NM(295), SITE(107652), t158277, uint32_t(4)); }); }); Value q2_73843 = ({ const Value t158282 = K2_73826; ({ const Value t158283[] = {({ const Value t158284 = get(K2_73826, NM(192), SITE(107653)); ({ const Value t158285[] = {listed({Value(120.0), Value(122.0), Value(124.0)})}; invoke(t158284, NM(297), SITE(107654), t158285, uint32_t(1)); }); }), get(get(K2_73826, NM(192), SITE(107655)), NM(79), SITE(107656)), Value(0.2)}; invoke(t158282, NM(264), SITE(107657), t158283, uint32_t(3)); }); });
(void)({ const Value t158286 = g_73842; ({ const Value t158287[] = {Value(0.0), ({ const Value t158288 = K2_73826; ({ const Value t158289[] = {q2_73843, Value(0.0)}; invoke(t158288, NM(263), SITE(107658), t158289, uint32_t(2)); }); })}; invoke(t158286, NM(45), SITE(107659), t158287, uint32_t(2)); }); });
(void)({ const Value t158290 = g_73842; ({ const Value t158291[] = {Value(0.22), ({ const Value t158292 = K2_73826; ({ const Value t158293[] = {q2_73843}; invoke(t158292, NM(263), SITE(107660), t158293, uint32_t(1)); }); })}; invoke(t158290, NM(45), SITE(107661), t158291, uint32_t(2)); }); });
(void)({ const Value t158294 = g_73842; ({ const Value t158295[] = {Value(0.78), ({ const Value t158296 = K2_73826; ({ const Value t158297[] = {q2_73843}; invoke(t158296, NM(263), SITE(107662), t158297, uint32_t(1)); }); })}; invoke(t158294, NM(45), SITE(107663), t158295, uint32_t(2)); }); });
(void)({ const Value t158298 = g_73842; ({ const Value t158299[] = {Value(1.0), ({ const Value t158300 = K2_73826; ({ const Value t158301[] = {q2_73843, Value(0.0)}; invoke(t158300, NM(263), SITE(107664), t158301, uint32_t(2)); }); })}; invoke(t158298, NM(45), SITE(107665), t158299, uint32_t(2)); }); });
(void)({ const Value t158302 = get(K2_73826, NM(160), SITE(107666)); invoke(t158302, NM(180), SITE(107667), nullptr, uint32_t(0)); });
for (Walk t158303(w_73830); t158303.next();) { Value l_73844 = t158303.now();
(void)({ const Value t158304 = l_73844; ({ const Value t158305[] = {Value(function(w11857, "", 2, {K2_73826, P15_73829}, 2))}; invoke(t158304, NM(21), SITE(107668), t158305, uint32_t(1)); }); });
}
(void)({ const Value t158306 = g_73842; set(get(K2_73826, NM(160), SITE(107669)), NM(179), t158306, SITE(107670)); t158306; });
(void)({ const double t158307 = 0.7; set(get(K2_73826, NM(160), SITE(107671)), NM(183), Value(t158307), SITE(107672)); t158307; });
(void)({ const Value t158308 = get(K2_73826, NM(160), SITE(107673)); invoke(t158308, NM(184), SITE(107674), nullptr, uint32_t(0)); });
}
(void)({ const Value t158309 = get(K2_73826, NM(160), SITE(107675)); invoke(t158309, NM(40), SITE(107676), nullptr, uint32_t(0)); });
return undefined;
}
// oldlodge 75053
Value w11869(const Call& c) { Globals& G = *now_; (void)c;     Value K2_73911 = c[0]; Value i_73912 = c[1]; Value T6_73913 = c[2]; 
Value o_73914 = ({ const Value t158541[] = {K2_73911, i_73912, T6_73913, Value(18.0)}; call(G.across_2233, undefined, t158541, uint32_t(4)); });
if (!truthy(o_73914)) {
return undefined;
}
Value P15_73915 = ({ const Value t158542[] = {K2_73911, get(o_73914, NM(571), SITE(107829)), made(SHAPE(1428), {Value(Jmax(1.0, (0.9 / num(get(get(o_73914, NM(571), SITE(107830)), NM(265), SITE(107831)))))), Value((less(({ const Value t158543 = T6_73913; ({ const Value t158544[] = {Value(1.0)}; invoke(t158543, NM(158), SITE(107832), t158544, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2511, undefined, t158542, uint32_t(3)); }); Value wood5_73916 = listed({Value(118.0), Value(76.0), Value(54.0)});
for (Walk t158545(listed({listed({Value((-44.0)), Value(34.0), Value(11.0)}), listed({Value(14.0), Value(32.0), Value(11.0)}), listed({Value((-16.0)), Value(34.0), Value(15.0)})})); t158545.next();) { const Value t158546 = listOf(t158545.now()); Value a2_73917 = element(t158546, 0.0); Value w_73918 = element(t158546, 1.0); Value h4_73919 = element(t158546, 2.0);
{
(void)({ const Value t158547 = P15_73915; ({ const Value t158548[] = {a2_73917, Value((-1.0)), w_73918, h4_73919, Value(8.0), wood5_73916, listed({Value(82.0), Value(104.0), Value(92.0)}), Value(3.0), Value(1.2)}; invoke(t158547, NM(96), SITE(107833), t158548, uint32_t(9)); }); });
(void)({ const Value t158549 = P15_73915; ({ const Value t158550[] = {add(a2_73917, Value(2.0)), Value(1.4), Value(double(i32((num(w_73918) / 4.2)) | i32(0.0))), Value(3.0), Value(4.2), Value(4.0), Value(1.9), Value(2.1), add(get(i_73912, NM(137), SITE(107834)), a2_73917)}; invoke(t158549, NM(284), SITE(107835), t158550, uint32_t(9)); }); });
}
}
for (Walk t158551(listed({Value((-34.0)), Value(1.0), Value(30.0)})); t158551.next();) { Value a2_73920 = t158551.now();
{
(void)({ const Value t158552 = P15_73915; ({ const Value t158553[] = {a2_73920, Value(14.0), Value(3.0), Value(12.0), listed({Value(146.0), Value(140.0), Value(132.0)})}; invoke(t158552, NM(113), SITE(107836), t158553, uint32_t(5)); }); });
if (less(get(get(K2_73911, NM(151), SITE(107837)), NM(135), SITE(107838)), Value(8.0), 0)) {
(void)({ const Value t158554 = P15_73915; ({ const Value t158555[] = {add(a2_73920, Value(1.5)), Value(26.0), Value(0.7), Value(3.0), Value(16.0), Value(0.35), Value(9.0)}; invoke(t158554, NM(290), SITE(107839), t158555, uint32_t(7)); }); });
}
}
}
(void)({ const Value t158556 = P15_73915; ({ const Value t158557[] = {Value((-54.0)), Value((-3.0)), Value(104.0), Value(2.0), listed({Value(140.0), Value(128.0), Value(112.0)})}; invoke(t158556, NM(113), SITE(107840), t158557, uint32_t(5)); }); });
{ double e_73921 = 0.0;
for (; (e_73921 < 9.0); (e_73921 = (e_73921 + 1.0))) {
(void)({ const Value t158559 = P15_73915; ({ const Value t158560[] = {Value(((-66.0) + (e_73921 * 17.0))), Value((-1.0)), Value((22.0 + (9.0 * num(({ const Value t158561[] = {get(i_73912, NM(137), SITE(107841)), Value(e_73921)}; call(G.hash_264, undefined, t158561, uint32_t(2)); }))))), TX(119), Value(e_73921)}; invoke(t158559, NM(291), SITE(107842), t158560, uint32_t(5)); }); });
} }
(void)({ const Value t158562 = P15_73915; ({ const Value t158563[] = {Value((-3.0)), Value((-2.6)), Value(26.0), Value(0.7), listed({Value(150.0), Value(128.0), Value(104.0)})}; invoke(t158562, NM(113), SITE(107843), t158563, uint32_t(5)); }); });
(void)({ const Value t158564[] = {K2_73911, P15_73915, Value((-54.0)), Value(50.0), Value(6.0), Value((-3.0))}; call(G.mirror_477, undefined, t158564, uint32_t(6)); });
return undefined;
}
// canyonwalk 75926
Value w11972(const Call& c) { Globals& G = *now_; (void)c;     Value K2_74505 = c[0]; Value q2_74506 = c[1]; Value T6_74507 = c[2]; 
(void)({ const Value t160045[] = {K2_74505, q2_74506, Value(2.0), Value(7.0), made(SHAPE(1881), {TX(81), Value(2.0), TX(7913)})}; call(G.walkers_2551, undefined, t160045, uint32_t(5)); });
return undefined;
}
// jetwatchers 76432
Value w12026(const Call& c) { Globals& G = *now_; (void)c;     Value K2_74807 = c[0]; Value q2_74808 = c[1]; Value T6_74809 = c[2]; 
Value P15_74810 = f139(K2_74807, T6_74809, undefined);
(void)({ const Value t160790[] = {K2_74807, q2_74808, Value((-5.0)), TX(657), Value(7.0), TX(8180)}; call(G.lying2_2542, undefined, t160790, uint32_t(6)); });
(void)({ const Value t160791 = P15_74810; ({ const Value t160792[] = {listed({listed({listed({Value(1.4), Value(0.0)}), listed({Value(1.9), Value(1.4)}), listed({Value(2.4), Value(0.0)})})}), get(P15_74810, NM(269), SITE(109211)), Value(1.0)}; invoke(t160791, NM(276), SITE(109212), t160792, uint32_t(3)); }); });
(void)({ const Value t160793 = P15_74810; ({ const Value t160794[] = {Value(1.5), Value(1.4), Value(2.7), Value(1.75), Value(0.2), listed({Value(50.0), Value(50.0), Value(54.0)})}; invoke(t160793, NM(277), SITE(109213), t160794, uint32_t(6)); }); });
(void)({ const Value t160795[] = {K2_74807, q2_74808, Value(0.8), made(SHAPE(1874), {Value(1.0), TX(979), Value(1.0)})}; call(G.one4_2537, undefined, t160795, uint32_t(4)); });
(void)({ const Value t160796[] = {K2_74807, q2_74808, Value(3.6), made(SHAPE(264), {Value(1.0), TX(978)}), Value(1.0)}; call(G.one4_2537, undefined, t160796, uint32_t(5)); });
(void)({ const Value t160797[] = {K2_74807, q2_74808, Value(5.0), made(SHAPE(1442), {Value(1.0), TX(1224)}), Value(2.0)}; call(G.one4_2537, undefined, t160797, uint32_t(5)); });
return undefined;
}
// function 76497
Value w12035(const Call& c) { (void)c;   const Value K2_74839 = c.fn->held_()[0]; const Value q2_74840 = c.fn->held_()[1];  Value X_74846 = c[0]; 
return ({ const Value t160884 = get(K2_74839, NM(79), SITE(109266)); ({ const Value t160885[] = {X_74846, get(q2_74840, NM(139), SITE(109267))}; invoke(t160884, NM(54), SITE(109268), t160885, uint32_t(2)); }); });
}
// wing3 77386
Value f12124(double a2_75435, double w_75436, double f3_75437, Value P15_75430, Value st6_75432, Value log_75431, Value i_75428, Value rf_75433) { 
(void)({ const Value t162493 = P15_75430; ({ const Value t162494[] = {Value(a2_75435), Value(0.0), Value(w_75436), Value(2.6), st6_75432}; invoke(t162493, NM(113), SITE(110242), t162494, uint32_t(5)); }); });
(void)({ const Value t162495 = P15_75430; ({ const Value t162496[] = {Value(a2_75435), Value(2.6), Value(w_75436), Value((3.0 * f3_75437)), log_75431}; invoke(t162495, NM(113), SITE(110243), t162496, uint32_t(5)); }); });
if (less(get(P15_75430, NM(265), SITE(110244)), Value(5.0), 1)) {
(void)({ const Value t162497 = P15_75430; ({ const Value t162498[] = {({ const Value t162499 = global(NM(175), SITE(110245)); ({ const Value t162500[] = {made(SHAPE(12), {Value((6.0 * f3_75437))}), Value(function(w12125, "", 2, {Value(a2_75435), Value(w_75436)}, 2))}; invoke(t162499, NM(131), SITE(110246), t162500, uint32_t(2)); }); }), listed({Value(76.0), Value(54.0), Value(42.0)}), Value(0.8)}; invoke(t162497, NM(276), SITE(110247), t162498, uint32_t(3)); }); });
}
{ double e_75440 = 0.0;
for (; (e_75440 < f3_75437); (e_75440 = (e_75440 + 1.0))) {
(void)({ const Value t162502 = P15_75430; ({ const Value t162503[] = {Value((a2_75435 + 1.3)), Value((3.3 + (e_75440 * 3.0))), Value(std::floor(((w_75436 - 1.0) / 2.7))), Value(1.0), Value(2.7), Value(0.0), Value(1.2), Value(1.7), ({ Value t162504 = add(get(i_75428, NM(137), SITE(110248)), Value(a2_75435)); add(t162504, Value(e_75440)); }), made(SHAPE(31), {listed({Value(226.0), Value(214.0), Value(186.0)})})}; invoke(t162502, NM(284), SITE(110249), t162503, uint32_t(10)); }); });
} }
(void)({ const Value t162505 = P15_75430; ({ const Value t162506[] = {Value((a2_75435 + 1.3)), Value(0.6), Value(std::floor(((w_75436 - 1.0) / 2.7))), Value(1.0), Value(2.7), Value(0.0), Value(1.2), Value(1.4), add(add(get(i_75428, NM(137), SITE(110250)), Value(a2_75435)), Value(9.0)), made(SHAPE(31), {listed({Value(226.0), Value(214.0), Value(186.0)})})}; invoke(t162505, NM(284), SITE(110251), t162506, uint32_t(10)); }); });
(void)({ const Value t162507 = P15_75430; ({ const Value t162508[] = {listed({listed({Value((a2_75435 - 1.1)), Value(((2.6 + (3.0 * f3_75437)) - 0.4))}), listed({Value((a2_75435 + 1.6)), Value(((2.6 + (3.0 * f3_75437)) + 3.2))}), listed({Value(((a2_75435 + w_75436) - 1.6)), Value(((2.6 + (3.0 * f3_75437)) + 3.2))}), listed({Value(((a2_75435 + w_75436) + 1.1)), Value(((2.6 + (3.0 * f3_75437)) - 0.4))})}), ({ const Value t162509 = P15_75430; ({ const Value t162510[] = {rf_75433}; invoke(t162509, NM(279), SITE(110252), t162510, uint32_t(1)); }); })}; invoke(t162507, NM(275), SITE(110253), t162508, uint32_t(2)); }); });
for (Walk t162511(listed({Value(0.22), Value(0.78)})); t162511.next();) { Value e_75441 = t162511.now();
(void)({ const Value t162512 = P15_75430; ({ const Value t162513[] = {Value(((a2_75435 + (num(e_75441) * w_75436)) - 1.2)), Value(((2.6 + (3.0 * f3_75437)) + 0.4)), Value(2.4), Value(1.2), Value(1.0), log_75431, rf_75433, Value(0.3)}; invoke(t162512, NM(283), SITE(110254), t162513, uint32_t(8)); }); });
}
return undefined;
}
// h4 78364
Value f12191(double n4_75802, Value s2_75796) { Globals& G = *now_; 
return ({ const Value t163023[] = {s2_75796, Value(n4_75802)}; call(G.hash_264, undefined, t163023, uint32_t(2)); });
}
// jacaranda 78402
Value w12208(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t163056[] = {Value(5.0), Value(function(w12209, "", 1, {}, 2))}; call(G.set6_2586, undefined, t163056, uint32_t(2)); });
}
// warthogs 78766
Value w12258(const Call& c) { (void)c;     Value K2_76010 = c[0]; Value q2_76011 = c[1]; Value T6_76012 = c[2]; 
double t_76013 = Jmod(num(({ double t163299 = (num(get(K2_76010, NM(154), SITE(110610))) * 0.06); add(Value(t163299), ({ const Value t163297 = T6_76012; ({ const Value t163298[] = {Value(1.0)}; invoke(t163297, NM(158), SITE(110611), t163298, uint32_t(1)); }); })); })), 1.0);
if ((t_76013 < 0.42)) {
(void)({ Value t163301 = ({ Obj* t163300 = object(2); copyInto(t163300, q2_76011); t163300->put(NM(78), get(q2_76011, NM(78), SITE(110612))); Value{t163300}; }); Value t163302 = made(SHAPE(1937), {Value(function(w12259, "r", 1, {T6_76012}, 2))}); f2926(K2_76010, t163301, t163302, TX(1233), Value(4.0), 1.3, 2.6, 60.0, made(SHAPE(1938), {Value(1.0), Value(function(w12260, "each", 1, {}, 2))})); });
} else {
(void)f2924(K2_76010, q2_76011, T6_76012, TX(1233), Value(3.0), 5.0, made(SHAPE(1939), {Value(0.8), Value(0.4)}));
}
return undefined;
}
// function 78978
Value w12303(const Call& c) { (void)c;   const Value T6_76208 = c.fn->held_()[0];  Value o_76213 = c[0]; 
return ({ const Value t163747 = T6_76208; ({ const Value t163748[] = {o_76213}; invoke(t163747, NM(182), SITE(110887), t163748, uint32_t(1)); }); });
}
// camping 79735
Value w12397(const Call& c) { Globals& G = *now_; (void)c;     Value K2_76714 = c[0]; Value i_76715 = c[1]; Value T6_76716 = c[2]; 
if (truthy(({ const Value t165390[] = {K2_76714, i_76715, Value((-14.0)), Value(16.0)}; call(G.wide2_2651, undefined, t165390, uint32_t(4)); }))) {
(void)({ Value t165391 = get(i_76715, NM(78), SITE(112013)); Value t165392 = get(i_76715, NM(139), SITE(112014)); Value t165393 = get(i_76715, NM(137), SITE(112015)); f2935(K2_76714, t165391, t165392, t165393, made(SHAPE(1975), {get(T6_76716, NM(270), SITE(112016)), get(T6_76716, NM(49), SITE(112017))})); });
}
return undefined;
}
// hand7 80778
Value f12481(double x_77126, double y_77127, double k_77128, Value q2_77129, Value P15_77123, Value S37_77122, Value mat5_77124) { 
(void)({ const Value t166628 = P15_77123; ({ const Value t166629[] = {listed({listed({listed({Value(x_77126), Value((y_77127 + (0.55 * k_77128)))}), listed({Value(x_77126), Value((y_77127 + (0.8 * k_77128)))})})}), get(S37_77122, NM(269), SITE(112799)), Value(1.4)}; invoke(t166628, NM(276), SITE(112800), t166629, uint32_t(3)); }); });
{ double e_77130 = 0.0;
for (; (e_77130 < 3.0); (e_77130 = (e_77130 + 1.0))) {
(void)({ const Value t166631 = P15_77123; ({ const Value t166632[] = {listed({listed({Value(((x_77126 - (0.3 * k_77128)) + (e_77130 * 0.02))), Value(((y_77127 + (0.42 * k_77128)) - ((e_77130 * 0.22) * k_77128)))}), listed({Value((x_77126 - (0.24 * k_77128))), Value(((y_77127 + (0.2 * k_77128)) - ((e_77130 * 0.22) * k_77128)))}), listed({Value(x_77126), Value(((y_77127 + (0.1 * k_77128)) - ((e_77130 * 0.22) * k_77128)))}), listed({Value((x_77126 + (0.24 * k_77128))), Value(((y_77127 + (0.2 * k_77128)) - ((e_77130 * 0.22) * k_77128)))}), listed({Value((x_77126 + (0.3 * k_77128))), Value(((y_77127 + (0.42 * k_77128)) - ((e_77130 * 0.22) * k_77128)))}), listed({Value(x_77126), Value(((y_77127 + (0.56 * k_77128)) - ((e_77130 * 0.22) * k_77128)))})}), ({ const Value t166633[] = {q2_77129}; call(mat5_77124, undefined, t166633, uint32_t(1)); }), Value((e_77130 < 2.0))}; invoke(t166631, NM(275), SITE(112801), t166632, uint32_t(3)); }); });
} }
return undefined;
}
// ohi 81576
Value w12585(const Call& c) { Globals& G = *now_; (void)c;     Value s2_77587 = c[0]; 
double y02_77588 = (0.17 + (0.05 * num(({ const Value t167712[] = {s2_77587, Value(1.0)}; call(G.hash_264, undefined, t167712, uint32_t(2)); })))); Value C7_77589 = listed({listed({Value((-0.31)), Value(0.5)}), listed({Value(0.3), Value(0.54)}), listed({Value((-0.36)), Value(0.68)}), listed({Value(0.35), Value(0.72)}), listed({Value((-0.13)), Value(0.62)}), listed({Value(0.12), Value(0.66)}), listed({Value((-0.2)), Value(0.84)}), listed({Value(0.19), Value(0.87)}), listed({Value(0.0), Value(0.95)})}); Value bark2_77590 = listed({({ const Value t167713[] = {Value(0.0), Value(0.0), Value(0.0), Value((y02_77588 + 0.02)), Value(0.026), Value(0.02)}; call(G.stick3_2718, undefined, t167713, uint32_t(6)); })}); Value m3_77591 = Value(array());
(void)({ const Value t167714 = C7_77589; ({ const Value t167715[] = {Value(function(w12586, "", 2, {s2_77587, Value(y02_77588), bark2_77590, m3_77591}, 2))}; invoke(t167714, NM(21), SITE(113378), t167715, uint32_t(1)); }); });
Value g_77592 = ({ const Value t167716[] = {({ Arr* t167717 = array(2); spread(t167717, bark2_77590); spread(t167717, m3_77591); Value{t167717}; })}; call(G.many3_2717, undefined, t167716, uint32_t(1)); });
(void)({ const Value t167718 = listed({listed({Value((-0.026)), Value(0.0)}), listed({Value((-0.02)), Value(y02_77588)}), listed({Value((-0.17)), Value(0.45)}), listed({Value((-0.155)), Value(0.455)}), listed({Value((-0.012)), Value((y02_77588 + 0.1))}), listed({Value((-0.09)), Value(0.56)}), listed({Value((-0.075)), Value(0.565)}), listed({Value(0.004), Value((y02_77588 + 0.12))}), listed({Value(0.08), Value(0.58)}), listed({Value(0.095), Value(0.575)}), listed({Value(0.014), Value((y02_77588 + 0.09))}), listed({Value(0.16), Value(0.47)}), listed({Value(0.175), Value(0.465)}), listed({Value(0.022), Value(y02_77588)}), listed({Value(0.026), Value(0.0)})}); set(g_77592, NM(230), t167718, SITE(113379)); t167718; });
(void)({ const double t167719 = 13.0; set(g_77592, NM(1532), Value(t167719), SITE(113380)); t167719; });
(void)({ const Value t167720 = listed({listed({Value((-0.022)), Value(0.0)}), listed({Value((-0.016)), Value(0.3)}), listed({Value((-0.36)), Value(0.44)}), listed({Value((-0.44)), Value(0.64)}), listed({Value((-0.3)), Value(0.84)}), listed({Value((-0.06)), Value(0.99)}), listed({Value(0.12), Value(0.99)}), listed({Value(0.33), Value(0.86)}), listed({Value(0.44), Value(0.68)}), listed({Value(0.34), Value(0.48)}), listed({Value(0.018), Value(0.3)}), listed({Value(0.022), Value(0.0)})}); set(g_77592, NM(363), t167720, SITE(113381)); t167720; });
return g_77592;
}
// wetbush 81609
Value w12604(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t167778[] = {Value(4.0), G.thicket_2733}; call(G.set7_2715, undefined, t167778, uint32_t(2)); });
}
// hammocks 83046
Value w12677(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78262 = c[0]; Value q2_78263 = c[1]; Value T6_78264 = c[2]; 
const Value t169754 = T6_78264; needObject(t169754); Value r_78265 = get(t169754, NM(158), SITE(114682)); Value m3_78266 = get(t169754, NM(265), SITE(114683)); Value P15_78267 = ({ const Value t169755[] = {K2_78262, get(T6_78264, NM(7), SITE(114684)), get(T6_78264, NM(8), SITE(114685)), m3_78266, get(T6_78264, NM(269), SITE(114686))}; call(G.pen5_2707, undefined, t169755, uint32_t(5)); }); Value f3_78268 = get(T6_78264, NM(182), SITE(114687)); const Value t169756 = K2_78262; needObject(t169756); Value c2_78269 = get(t169756, NM(160), SITE(114688)); Value time_78270 = get(t169756, NM(154), SITE(114689));
(void)({ const Value t169757 = T6_78264; ({ const Value t169758[] = {get(T6_78264, NM(7), SITE(114690)), get(T6_78264, NM(8), SITE(114691)), Value(3.0)}; invoke(t169757, NM(341), SITE(114692), t169758, uint32_t(3)); }); });
(void)({ const double t169759 = 0.9; set(c2_78269, NM(183), Value(t169759), SITE(114693)); t169759; });
(void)({ const Value t169760 = P15_78267; ({ const Value t169761[] = {({ const Value t169762 = listed({Value((-3.0)), Value((-0.8)), Value(1.4)}); ({ const Value t169763[] = {Value(function(w12678, "", 1, {}, 2))}; invoke(t169762, NM(16), SITE(114694), t169763, uint32_t(1)); }); }), ({ const Value t169764[] = {listed({Value(140.0), Value(116.0), Value(88.0)})}; call(f3_78268, undefined, t169764, uint32_t(1)); }), Value(Jmax(1.1, (0.09 * num(m3_78266))))}; invoke(t169760, NM(276), SITE(114695), t169761, uint32_t(3)); }); });
(void)({ const Value t169765 = P15_78267; ({ const Value t169766[] = {listed({listed({Value((-3.7)), Value(2.15)}), listed({Value((-3.1)), Value(3.1)}), listed({Value(1.6), Value(3.1)}), listed({Value(2.2), Value(2.15)})}), ({ const Value t169767[] = {listed({Value(152.0), Value(134.0), Value(98.0)})}; call(f3_78268, undefined, t169767, uint32_t(1)); })}; invoke(t169765, NM(275), SITE(114696), t169766, uint32_t(2)); }); });
{ double j_78272 = 0.0;
for (; (j_78272 < 2.0); (j_78272 = (j_78272 + 1.0))) {
{
double a2_78273 = ((-3.0) + (j_78272 * 2.2)); double sw_78274 = (0.06 * std::sin(({ double t169769 = (num(time_78270) * 0.9); (t169769 + (j_78272 * 2.0)); }))); bool on13_78275 = less(({ const Value t169770[] = {Value((3.0 + j_78272))}; call(r_78265, undefined, t169770, uint32_t(1)); }), Value(0.7), 0);
(void)({ const Value t169771 = P15_78267; ({ const Value t169772[] = {listed({listed({Value(a2_78273), Value(1.6)}), listed({Value(((a2_78273 + 1.1) + sw_78274)), Value((on13_78275 ? 0.3 : 0.62)), Value((a2_78273 + 2.2)), Value(1.6)}), listed({Value(((a2_78273 + 1.1) + sw_78274)), Value((on13_78275 ? 0.06 : 0.4)), Value(a2_78273), Value(1.6)})}), ({ const Value t169773[] = {({ Value t169775 = listed({listed({Value(192.0), Value(82.0), Value(66.0)}), listed({Value(84.0), Value(124.0), Value(150.0)}), listed({Value(206.0), Value(170.0), Value(86.0)})}); element(t169775, Jmod(double(i32(num(({ Value t169774 = get(q2_78263, NM(141), SITE(114697)); add(t169774, Value(j_78272)); }))) & i32(255.0)), 3.0)); })}; call(f3_78268, undefined, t169773, uint32_t(1)); })}; invoke(t169771, NM(522), SITE(114698), t169772, uint32_t(2)); }); });
if (on13_78275) {
{
(void)({ const Value t169776 = P15_78267; ({ const Value t169777[] = {listed({listed({Value((a2_78273 + 0.5)), Value(1.12)}), listed({Value(((a2_78273 + 1.1) + sw_78274)), Value(0.62), Value((a2_78273 + 1.62)), Value(1.0)})}), null, ({ const Value t169778[] = {listed({Value(92.0), Value(96.0), Value(110.0)})}; call(f3_78268, undefined, t169778, uint32_t(1)); })}; invoke(t169776, NM(522), SITE(114699), t169777, uint32_t(3)); }); });
(void)({ const Value t169779 = P15_78267; ({ const Value t169780[] = {Value((a2_78273 + 0.46)), Value(1.17), Value(0.13), ({ const Value t169781[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_78268, undefined, t169781, uint32_t(1)); })}; invoke(t169779, NM(262), SITE(114700), t169780, uint32_t(4)); }); });
(void)({ const Value t169782 = P15_78267; ({ const Value t169783[] = {listed({listed({listed({Value((a2_78273 + 1.6)), Value(1.0)}), listed({Value((a2_78273 + 1.95)), Value(1.2)})})}), ({ const Value t169784[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_78268, undefined, t169784, uint32_t(1)); }), Value(Jmax(1.4, (0.1 * num(m3_78266))))}; invoke(t169782, NM(276), SITE(114701), t169783, uint32_t(3)); }); });
if (less(m3_78266, Value(7.0), 1)) {
(void)({ const Value t169785[] = {K2_78262, ({ const Value t169786 = P15_78267; ({ const Value t169787[] = {Value((a2_78273 + 0.46))}; invoke(t169786, NM(114), SITE(114702), t169787, uint32_t(1)); }); }), ({ const Value t169788 = P15_78267; ({ const Value t169789[] = {Value(0.0)}; invoke(t169788, NM(271), SITE(114703), t169789, uint32_t(1)); }); }), m3_78266, Value(1.36), Value(0.2)}; call(G.cone4_2752, undefined, t169785, uint32_t(6)); });
}
}
}
}
} }
(void)({ const Value t169790 = P15_78267; ({ const Value t169791[] = {Value(2.6), Value(0.0), Value(1.1), Value(1.3), ({ const Value t169792[] = {listed({Value(190.0), Value(70.0), Value(54.0)})}; call(f3_78268, undefined, t169792, uint32_t(1)); })}; invoke(t169790, NM(113), SITE(114704), t169791, uint32_t(5)); }); });
(void)({ const Value t169793 = P15_78267; ({ const Value t169794[] = {Value(2.7), Value(0.55), Value(0.9), Value(0.65), ({ const Value t169795 = K2_78262; ({ const Value t169796[] = {({ const Value t169797 = K2_78262; ({ const Value t169798[] = {({ const Value t169799 = get(K2_78262, NM(192), SITE(114705)); ({ const Value t169800[] = {listed({Value(160.0), Value(186.0), Value(190.0)})}; invoke(t169799, NM(297), SITE(114706), t169800, uint32_t(1)); }); }), G.WARM14_2698, Value((0.6 * num(get(get(K2_78262, NM(192), SITE(114707)), NM(224), SITE(114708)))))}; invoke(t169797, NM(264), SITE(114709), t169798, uint32_t(3)); }); })}; invoke(t169795, NM(263), SITE(114710), t169796, uint32_t(1)); }); })}; invoke(t169793, NM(113), SITE(114711), t169794, uint32_t(5)); }); });
(void)({ const Value t169801[] = {K2_78262, add(get(q2_78263, NM(78), SITE(114712)), Value(5.0)), get(q2_78263, NM(139), SITE(114713)), get(q2_78263, NM(141), SITE(114714))}; call(G.scoot_2770, undefined, t169801, uint32_t(4)); });
return undefined;
}
// hallgate 84767
Value w12768(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78944 = c[0]; Value i_78945 = c[1]; Value T6_78946 = c[2]; 
Value P15_78947 = ({ const Value t171640[] = {K2_78944, i_78945, T6_78946}; call(G.PT_2785, undefined, t171640, uint32_t(3)); }); const Value t171641 = T6_78946; needObject(t171641); Value r_78948 = get(t171641, NM(158), SITE(115955)); Value wall6_78949 = ({ const Value t171642 = T6_78946; ({ const Value t171643[] = {({ Value t171645 = listed({listed({Value(214.0), Value(140.0), Value(112.0)}), listed({Value(222.0), Value(186.0), Value(104.0)}), listed({Value(196.0), Value(110.0), Value(88.0)})}); element(t171645, double(i32((num(({ const Value t171644[] = {Value(1.0)}; call(r_78948, undefined, t171644, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t171642, NM(270), SITE(115956), t171643, uint32_t(1)); }); }); Value green4_78950 = ({ const Value t171646 = T6_78946; ({ const Value t171647[] = {listed({Value(72.0), Value(124.0), Value(98.0)})}; invoke(t171646, NM(270), SITE(115957), t171647, uint32_t(1)); }); }); Value pale2_78951 = ({ const Value t171648 = T6_78946; ({ const Value t171649[] = {listed({Value(232.0), Value(222.0), Value(196.0)})}; invoke(t171648, NM(270), SITE(115958), t171649, uint32_t(1)); }); }); Value dk_78952 = ({ const Value t171650 = K2_78944; ({ const Value t171651[] = {({ const Value t171652 = K2_78944; ({ const Value t171653[] = {({ const Value t171654 = get(K2_78944, NM(192), SITE(115959)); ({ const Value t171655[] = {listed({Value(54.0), Value(34.0), Value(30.0)})}; invoke(t171654, NM(297), SITE(115960), t171655, uint32_t(1)); }); }), G.WARM15_2780, Value((0.5 * num(get(get(K2_78944, NM(192), SITE(115961)), NM(224), SITE(115962)))))}; invoke(t171652, NM(264), SITE(115963), t171653, uint32_t(3)); }); })}; invoke(t171650, NM(263), SITE(115964), t171651, uint32_t(1)); }); });
(void)({ const Value t171656 = P15_78947; ({ const Value t171657[] = {Value((-12.0)), Value(0.0), Value(24.0), Value(0.5), ({ const Value t171658 = T6_78946; ({ const Value t171659[] = {listed({Value(186.0), Value(178.0), Value(160.0)})}; invoke(t171658, NM(270), SITE(115965), t171659, uint32_t(1)); }); })}; invoke(t171656, NM(113), SITE(115966), t171657, uint32_t(5)); }); });
(void)({ const Value t171660 = P15_78947; ({ const Value t171661[] = {Value((-11.0)), Value(0.5), Value(22.0), Value(4.6), wall6_78949}; invoke(t171660, NM(113), SITE(115967), t171661, uint32_t(5)); }); });
(void)({ const Value t171662 = P15_78947; ({ const Value t171663[] = {Value((-4.4)), Value(0.5), Value(8.8), Value(6.8), wall6_78949}; invoke(t171662, NM(113), SITE(115968), t171663, uint32_t(5)); }); });
for (Walk t171664(listed({listed({Value((-7.4)), Value(1.4), Value(2.9)}), listed({Value(0.0), Value(2.0), Value(4.0)}), listed({Value(7.4), Value(1.4), Value(2.9)})})); t171664.next();) { const Value t171665 = listOf(t171664.now()); Value a2_78954 = element(t171665, 0.0); Value w_78955 = element(t171665, 1.0); Value h4_78956 = element(t171665, 2.0);
{
(void)({ const Value t171666 = P15_78947; ({ const Value t171667[] = {listed({listed({Value((num(a2_78954) - num(w_78955))), Value(0.5)}), listed({Value((num(a2_78954) - num(w_78955))), Value((num(h4_78956) - 0.8))}), listed({Value((num(a2_78954) - num(w_78955))), h4_78956, a2_78954, add(h4_78956, Value(0.1))}), listed({add(a2_78954, w_78955), h4_78956, add(a2_78954, w_78955), Value((num(h4_78956) - 0.8))}), listed({add(a2_78954, w_78955), Value(0.5)})}), dk_78952}; invoke(t171666, NM(522), SITE(115969), t171667, uint32_t(2)); }); });
(void)({ const Value t171668 = P15_78947; ({ const Value t171669[] = {listed({listed({Value(((num(a2_78954) - num(w_78955)) - 0.3)), Value(0.5)}), listed({Value(((num(a2_78954) - num(w_78955)) - 0.3)), Value((num(h4_78956) - 0.7))}), listed({Value(((num(a2_78954) - num(w_78955)) - 0.2)), add(h4_78956, Value(0.5)), a2_78954, add(h4_78956, Value(0.6))}), listed({add(add(a2_78954, w_78955), Value(0.2)), add(h4_78956, Value(0.5)), add(add(a2_78954, w_78955), Value(0.3)), Value((num(h4_78956) - 0.7))}), listed({add(add(a2_78954, w_78955), Value(0.3)), Value(0.5)})}), null, pale2_78951}; invoke(t171668, NM(522), SITE(115970), t171669, uint32_t(3)); }); });
}
}

(void)f12769((-7.6), 4.6, 5.3, 1.5, P15_78947, green4_78950, T6_78946);
(void)f12769(7.6, 4.6, 5.3, 1.5, P15_78947, green4_78950, T6_78946);
(void)f12769(0.0, 6.2, 7.5, 2.0, P15_78947, green4_78950, T6_78946);
(void)({ const Value t171670 = P15_78947; ({ const Value t171671[] = {Value((-2.6)), Value(5.2), Value(5.2), Value(1.2), ({ const Value t171672 = T6_78946; ({ const Value t171673[] = {listed({Value(150.0), Value(44.0), Value(38.0)})}; invoke(t171672, NM(270), SITE(115971), t171673, uint32_t(1)); }); })}; invoke(t171670, NM(113), SITE(115972), t171671, uint32_t(5)); }); });
(void)({ const Value t171674 = P15_78947; ({ const Value t171675[] = {Value((-2.2)), Value(5.4), Value(4.4), Value(0.8), ({ const Value t171676 = T6_78946; ({ const Value t171677[] = {listed({Value(226.0), Value(180.0), Value(78.0)})}; invoke(t171676, NM(270), SITE(115973), t171677, uint32_t(1)); }); }), Value(false)}; invoke(t171674, NM(113), SITE(115974), t171675, uint32_t(6)); }); });
for (Walk t171678(listed({Value((-3.4)), Value(3.4)})); t171678.next();) { Value a2_78962 = t171678.now();
(void)({ const Value t171679[] = {K2_78944, P15_78947, a2_78962, Value(3.6), get(G.NEON3_2702, NM(24), SITE(115975)), Value(0.5)}; call(G.silk_2803, undefined, t171679, uint32_t(6)); });
}
for (Walk t171680(listed({Value((-1.0)), Value(1.0)})); t171680.next();) { Value d_78963 = t171680.now();
{
(void)({ const Value t171681 = P15_78947; ({ const Value t171682[] = {({ const Value t171683[] = {add(get(i_78945, NM(137), SITE(115976)), d_78963), Value((num(d_78963) * 14.4)), Value(3.0), Value(2.0), Value(2.4), Value(13.0), Value(0.3)}; call(G.blob2_2721, undefined, t171683, uint32_t(7)); }), ({ const Value t171684 = T6_78946; ({ const Value t171685[] = {listed({Value(89.0), Value(106.0), Value(66.0)})}; invoke(t171684, NM(270), SITE(115977), t171685, uint32_t(1)); }); })}; invoke(t171681, NM(275), SITE(115978), t171682, uint32_t(2)); }); });
(void)({ const Value t171686 = P15_78947; ({ const Value t171687[] = {listed({listed({listed({Value((num(d_78963) * 14.4)), Value(0.0)}), listed({Value((num(d_78963) * 14.4)), Value(1.4)})})}), ({ const Value t171688 = T6_78946; ({ const Value t171689[] = {listed({Value(110.0), Value(94.0), Value(76.0)})}; invoke(t171688, NM(270), SITE(115979), t171689, uint32_t(1)); }); }), Value(Jmax(1.4, (0.3 * num(get(T6_78946, NM(265), SITE(115980))))))}; invoke(t171686, NM(276), SITE(115981), t171687, uint32_t(3)); }); });
}
}
return undefined;
}
// lakes 85730
Value w12859(const Call& c) { (void)c;     Value sd_79659 = c[0]; Value X_79660 = c[1]; 
double G21_79661 = 8600.0; double i_79662 = std::floor((num(X_79660) / G21_79661));
return ({ const Value t173663 = ({ const Value t173661 = listed({Value((i_79662 - 1.0)), Value(i_79662), Value((i_79662 + 1.0))}); ({ const Value t173662[] = {Value(function(w12860, "", 1, {sd_79659}, 2))}; invoke(t173661, NM(53), SITE(117181), t173662, uint32_t(1)); }); }); ({ const Value t173664[] = {Value(function(w12861, "", 1, {sd_79659, Value(G21_79661)}, 2))}; invoke(t173663, NM(16), SITE(117182), t173664, uint32_t(1)); }); });
}
// squarefire 86563
Value w12908(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80011 = c[0]; Value i_80012 = c[1]; Value T6_80013 = c[2]; 
Value P15_80014 = ({ const Value t174649[] = {K2_80011, i_80012, T6_80013}; call(G.PT2_2822, undefined, t174649, uint32_t(3)); }); const Value t174650 = K2_80011; needObject(t174650); Value L5_80015 = get(t174650, NM(192), SITE(117703)); Value c2_80016 = get(t174650, NM(160), SITE(117704)); Value time_80017 = get(t174650, NM(154), SITE(117705)); double t_80018 = Jmod((Jmod(num(get(get(K2_80011, NM(152), SITE(117706)), NM(153), SITE(117707))), 24.0) + 24.0), 24.0); Value eve6_80019 = ({ Value t174653 = ({ const Value t174651[] = {Value(t_80018), Value(16.5), Value(18.5)}; call(G.ease_263, undefined, t174651, uint32_t(3)); }); add(t174653, Value(((t_80018 < 6.0) ? (1.0 - num(({ const Value t174652[] = {Value(t_80018), Value(0.6), Value(2.0)}; call(G.ease_263, undefined, t174652, uint32_t(3)); }))) : 0.0))); });
{ double y_80020 = 1.0;
for (; (y_80020 >= 0.0); (y_80020 = (y_80020 - 1.0))) {
{ double e_80021 = 0.0;
for (; (e_80021 < 7.0); (e_80021 = (e_80021 + 1.0))) {
{
double a2_80022 = ({ double t174656 = ((-23.0) + (e_80021 * 6.6)); (t174656 + (y_80020 * 3.0)); }); double b_80023 = (y_80020 * 1.5);
(void)({ const Value t174657 = P15_80014; ({ const Value t174658[] = {listed({listed({listed({Value(a2_80022), Value(b_80023)}), listed({Value(a2_80022), Value((b_80023 + 2.4))})}), listed({listed({Value((a2_80022 + 5.0)), Value(b_80023)}), listed({Value((a2_80022 + 5.0)), Value((b_80023 + 2.4))})})}), ({ const Value t174659 = T6_80013; ({ const Value t174660[] = {listed({Value(150.0), Value(140.0), Value(126.0)})}; invoke(t174659, NM(270), SITE(117708), t174660, uint32_t(1)); }); }), Value(1.0)}; invoke(t174657, NM(276), SITE(117709), t174658, uint32_t(3)); }); });
(void)({ const Value t174661 = P15_80014; ({ const Value t174662[] = {listed({listed({Value((a2_80022 - 0.3)), Value((b_80023 + 2.3))}), listed({Value(a2_80022), Value((b_80023 + 3.0))}), listed({Value((a2_80022 + 5.0)), Value((b_80023 + 3.0))}), listed({Value((a2_80022 + 5.3)), Value((b_80023 + 2.3))})}), ({ const Value t174663 = T6_80013; ({ const Value t174664[] = {({ Value t174666 = listed({listed({Value(232.0), Value(228.0), Value(214.0)}), listed({Value(214.0), Value(158.0), Value(72.0)}), listed({Value(196.0), Value(82.0), Value(60.0)})}); element(t174666, Jmod(({ double t174665 = e_80021; (t174665 + y_80020); }), 3.0)); })}; invoke(t174663, NM(270), SITE(117710), t174664, uint32_t(1)); }); })}; invoke(t174661, NM(275), SITE(117711), t174662, uint32_t(2)); }); });
(void)({ const Value t174667 = P15_80014; ({ const Value t174668[] = {Value((a2_80022 + 0.3)), Value(b_80023), Value(4.4), Value(0.9), ({ const Value t174669 = T6_80013; ({ const Value t174670[] = {listed({Value(176.0), Value(152.0), Value(120.0)})}; invoke(t174669, NM(270), SITE(117712), t174670, uint32_t(1)); }); })}; invoke(t174667, NM(113), SITE(117713), t174668, uint32_t(5)); }); });
{ double k_80024 = 0.0;
for (; (k_80024 < 7.0); (k_80024 = (k_80024 + 1.0))) {
(void)({ const Value t174672 = P15_80014; ({ const Value t174673[] = {Value(((a2_80022 + 0.6) + (k_80024 * 0.62))), Value((b_80023 + 1.08)), Value(0.2), ({ const Value t174674 = T6_80013; ({ const Value t174675[] = {({ Value t174677 = listed({listed({Value(232.0), Value(146.0), Value(44.0)}), listed({Value(226.0), Value(132.0), Value(40.0)}), listed({Value(196.0), Value(70.0), Value(52.0)}), listed({Value(150.0), Value(159.0), Value(99.0)})}); element(t174677, Jmod(({ double t174676 = e_80021; (t174676 + double(i32(k_80024) >> (u32(2.0) & 31))); }), 4.0)); })}; invoke(t174674, NM(270), SITE(117714), t174675, uint32_t(1)); }); }), Value(false)}; invoke(t174672, NM(262), SITE(117715), t174673, uint32_t(5)); }); });
} }
if (less(get(L5_80015, NM(224), SITE(117716)), Value(0.01), 1)) {
{
(void)({ const Value t174681 = ({ const Value t174678 = K2_80011; ({ const Value t174679[] = {G.WARM16_2817, Value(({ double t174680 = (0.3 * num(eve6_80019)); (t174680 * num(get(L5_80015, NM(224), SITE(117717)))); }))}; invoke(t174678, NM(263), SITE(117718), t174679, uint32_t(2)); }); }); set(c2_80016, NM(27), t174681, SITE(117719)); t174681; });
(void)({ const Value t174682 = c2_80016; ({ const Value t174683[] = {({ const Value t174684 = P15_80014; ({ const Value t174685[] = {Value(a2_80022)}; invoke(t174684, NM(114), SITE(117720), t174685, uint32_t(1)); }); }), ({ const Value t174686 = P15_80014; ({ const Value t174687[] = {Value((b_80023 + 2.3))}; invoke(t174686, NM(271), SITE(117721), t174687, uint32_t(1)); }); }), Value((5.0 * num(get(T6_80013, NM(265), SITE(117722))))), Value((2.3 * num(get(T6_80013, NM(265), SITE(117723)))))}; invoke(t174682, NM(46), SITE(117724), t174683, uint32_t(4)); }); });
}
}
}
} }
} }
if (less(eve6_80019, Value(0.05), 1)) {
{ double j_80025 = 0.0;
for (; (j_80025 < 4.0); (j_80025 = (j_80025 + 1.0))) {
{ double e_80026 = 0.0;
for (; (e_80026 < 6.0); (e_80026 = (e_80026 + 1.0))) {
{
Value u_80027 = ({ double t174690 = e_80026; f61(time_80017, 0.13, t174690, Value(6.0), Value((j_80025 * 0.1))); });
(void)({ Value t174700 = ({ const Value t174691 = P15_80014; ({ const Value t174692[] = {Value(({ double t174693 = ((-18.0) + (j_80025 * 12.0)); (t174693 + (3.0 * num(u_80027))); }))}; invoke(t174691, NM(114), SITE(117725), t174692, uint32_t(1)); }); }); Value t174701 = ({ const Value t174694 = P15_80014; ({ const Value t174695[] = {Value((2.6 + (9.0 * num(u_80027))))}; invoke(t174694, NM(271), SITE(117726), t174695, uint32_t(1)); }); }); double t174702 = ({ double t174696 = (0.6 + (2.8 * num(u_80027))); (t174696 * num(get(T6_80013, NM(265), SITE(117727)))); }); Value t174703 = ({ const Value t174697 = K2_80011; ({ const Value t174698[] = {get(L5_80015, NM(303), SITE(117728)), G.WARM16_2817, Value((0.4 * num(get(L5_80015, NM(224), SITE(117729)))))}; invoke(t174697, NM(264), SITE(117730), t174698, uint32_t(3)); }); }); double t174704 = ({ double t174699 = (0.4 * num(eve6_80019)); (t174699 * (1.0 - num(u_80027))); }); f69(c2_80016, t174700, t174701, t174702, t174703, Value(t174704), Value(e_80026)); });
}
} }
} }
}
{ double e_80028 = 0.0;
for (; (e_80028 < 11.0); (e_80028 = (e_80028 + 1.0))) {
(void)({ double t174712 = ({ double t174708 = ({ double t174706 = (num(get(i_80012, NM(78), SITE(117731))) - 24.0); (t174706 + (e_80028 * 4.8)); }); (t174708 + (1.8 * std::sin(({ double t174707 = (num(time_80017) * 0.14); (t174707 + (e_80028 * 2.0)); })))); }); double t174713 = (num(get(i_80012, NM(139), SITE(117732))) - 2.0); Value t174714 = ({ Value t174709 = get(i_80012, NM(137), SITE(117733)); add(t174709, Value(e_80028)); }); double t174715 = ((std::cos(({ double t174710 = (num(time_80017) * 0.14); (t174710 + (e_80028 * 2.0)); })) > 0.0) ? 1.0 : (-1.0)); f3197(K2_80011, Value(t174712), Value(t174713), t174714, Value(t174715), (truthy(Jmod(e_80028, 3.0)) ? Value(({ double t174711 = (num(time_80017) * 2.4); (t174711 + e_80028); })) : ({ 0.0; undefined; }))); });
} }
if (less(get(L5_80015, NM(224), SITE(117734)), Value(0.01), 1)) {
{
(void)({ const Value t174716[] = {K2_80011, P15_80014, ({ const Value t174717 = global(NM(175), SITE(117735)); ({ const Value t174718[] = {made(SHAPE(12), {Value(7.0)}), Value(function(w12909, "", 2, {}, 2))}; invoke(t174717, NM(131), SITE(117736), t174718, uint32_t(2)); }); }), G.WARM16_2817, eve6_80019, Value(2.4)}; call(G.lampRow_2763, undefined, t174716, uint32_t(6)); });
(void)({ const Value t174719[] = {K2_80011, ({ const Value t174720 = P15_80014; ({ const Value t174721[] = {Value(0.0)}; invoke(t174720, NM(114), SITE(117737), t174721, uint32_t(1)); }); }), ({ const Value t174722 = P15_80014; ({ const Value t174723[] = {Value(4.0)}; invoke(t174722, NM(271), SITE(117738), t174723, uint32_t(1)); }); }), Value((27.0 * num(get(T6_80013, NM(265), SITE(117739))))), G.WARM16_2817, Value(({ double t174724 = (0.3 * num(eve6_80019)); (t174724 * num(get(L5_80015, NM(224), SITE(117740)))); }))}; call(G.glow3_2708, undefined, t174719, uint32_t(6)); });
}
}
return undefined;
}
// function 86797
Value w12931(const Call& c) { (void)c;     Value __80183 = c[0]; Value e_80184 = c[1]; 
return listed({Value(((-21.8) + (num(e_80184) * 5.0))), Value(2.0)});
}
// dry 87210
Value w12997(const Call& c) { Globals& G = *now_; (void)c;     Value d_80556 = c[0]; 
return Value((0.34 * (num(({ const Value t176076[] = {d_80556}; call(G.green2_2855, undefined, t176076, uint32_t(1)); })) - 0.72)));
}
// species 87804
Value w13015(const Call& c) { (void)c;     Value r_80575 = c[0]; 
return (less(r_80575, Value(0.8), 0) ? listed({TX(261), Value(0.4), Value(0.9)}) : listed({TX(124), Value(0.5), Value(1.6)}));
}
// species 87959
Value w13020(const Call& c) { (void)c;     Value r_80580 = c[0]; 
return (less(r_80580, Value(0.44), 0) ? listed({TX(2121), Value(7.0), Value(12.0)}) : (less(r_80580, Value(0.7), 0) ? listed({TX(2122), Value(6.0), Value(10.0)}) : (less(r_80580, Value(0.88), 0) ? listed({TX(8398), Value(9.0), Value(15.0)}) : listed({TX(8407), Value(6.0), Value(10.0)}))));
}
// species 89216
Value w13143(const Call& c) { (void)c;     Value r_80956 = c[0]; 
return (less(r_80956, Value(0.3), 0) ? listed({TX(7624), Value(6.0), Value(12.0)}) : (less(r_80956, Value(0.5), 0) ? listed({TX(1394), Value(2.4), Value(4.4)}) : (less(r_80956, Value(0.9), 0) ? listed({TX(8632), Value(7.0), Value(14.0)}) : listed({TX(8634), Value(1.0), Value(2.0)}))));
}
// function 89791
Value w13159(const Call& c) { (void)c;   const Value K2_80975 = c.fn->held_()[0];  Value q2_80978 = c[0]; 
return Value(((equal(get(q2_80978, NM(57), SITE(119052)), TX(61)) && ({ double t176997 = (num(get(q2_80978, NM(78), SITE(119053))) - 700.0); less(Value(t176997), get(K2_80975, NM(78), SITE(119054)), 0); })) && ({ Value t176998 = add(get(q2_80978, NM(76), SITE(119055)), Value(700.0)); less(t176998, get(K2_80975, NM(78), SITE(119056)), 1); })));
}
// begin 89828
Value w13165(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80996 = c[0]; Value i_80997 = c[1]; Value T6_80998 = c[2]; 
(void)({ const double t177041 = 0.9; set(get(K2_80996, NM(160), SITE(119104)), NM(183), Value(t177041), SITE(119105)); t177041; });
return ({ const Value t177042[] = {K2_80996, get(T6_80998, NM(114), SITE(119106)), add(get(T6_80998, NM(8), SITE(119107)), Value(1.0)), get(T6_80998, NM(265), SITE(119108)), get(T6_80998, NM(49), SITE(119109))}; call(G.pen5_2707, undefined, t177042, uint32_t(5)); });
}
// function 90661
Value w13226(const Call& c) { (void)c;     Value a2_81391 = c[0]; Value b_81392 = c[1]; 
return Value(({ Value t177963 = element(b_81392, 3.0); (num(t177963) - num(element(a2_81391, 3.0))); }));
}
// whale 91456
Value w13294(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81940 = c[0]; Value q2_81941 = c[1]; Value T6_81942 = c[2]; 
double m3_81943 = ({ Value t179807 = get(K2_81940, NM(202), SITE(120721)); (num(t179807) / num(({ Value t179806 = get(q2_81941, NM(139), SITE(120722)); add(t179806, get(K2_81940, NM(314), SITE(120723))); }))); }); Value P15_81944 = ({ const Value t179808[] = {K2_81940, ({ const Value t179809 = K2_81940; ({ const Value t179810[] = {get(q2_81941, NM(78), SITE(120724)), get(q2_81941, NM(139), SITE(120725))}; invoke(t179809, NM(323), SITE(120726), t179810, uint32_t(2)); }); }), ({ const Value t179811 = K2_81940; ({ const Value t179812[] = {Value(0.0), get(q2_81941, NM(139), SITE(120727))}; invoke(t179811, NM(324), SITE(120728), t179812, uint32_t(2)); }); }), Value(m3_81943), get(T6_81942, NM(269), SITE(120729))}; call(G.pen5_2707, undefined, t179808, uint32_t(5)); }); double t_81945 = Jmod(num(get(K2_81940, NM(154), SITE(120730))), 16.0); double a2_81946 = std::sin((M_PI * num(({ const Value t179813[] = {Value((t_81945 / 5.0))}; call(G.clamp4_260, undefined, t179813, uint32_t(1)); })))); double b_81947 = std::sin((M_PI * num(({ const Value t179814[] = {Value(((t_81945 - 7.0) / 4.0))}; call(G.clamp4_260, undefined, t179814, uint32_t(1)); }))));
if ((a2_81946 > 0.02)) {
{
(void)({ const Value t179815 = P15_81944; ({ const Value t179816[] = {listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-3.0)), Value((1.9 * a2_81946)), Value(1.0), Value((1.6 * a2_81946))}), listed({Value(5.0), Value((1.4 * a2_81946)), Value(7.0), Value(0.0)})}), ({ const Value t179817 = T6_81942; ({ const Value t179818[] = {listed({Value(74.0), Value(86.0), Value(96.0)})}; invoke(t179817, NM(182), SITE(120731), t179818, uint32_t(1)); }); })}; invoke(t179815, NM(522), SITE(120732), t179816, uint32_t(2)); }); });
{ double e_81948 = 0.0;
for (; (e_81948 < 6.0); (e_81948 = (e_81948 + 1.0))) {
{
const Value t179822 = listOf(({ Value t179820 = get(K2_81940, NM(154), SITE(120733)); double t179821 = e_81948; f62(t179820, Value(2.0), Value(t179821), get(q2_81941, NM(141), SITE(120734))); })); Value w_81949 = element(t179822, 0.0);
(void)({ Value t179830 = get(K2_81940, NM(160), SITE(120735)); Value t179831 = ({ const Value t179823 = P15_81944; ({ const Value t179824[] = {Value(({ double t179825 = (4.0 + ((0.5 * std::sin((e_81948 * 2.4))) * num(w_81949))); (t179825 - (num(w_81949) * 0.8)); }))}; invoke(t179823, NM(114), SITE(120736), t179824, uint32_t(1)); }); }); Value t179832 = ({ const Value t179826 = P15_81944; ({ const Value t179827[] = {Value(((1.2 * a2_81946) + ((4.0 * a2_81946) * std::sin((num(w_81949) * 2.0)))))}; invoke(t179826, NM(271), SITE(120737), t179827, uint32_t(1)); }); }); double t179833 = ((0.3 + (0.9 * num(w_81949))) * m3_81943); Value t179834 = ({ const Value t179828 = K2_81940; ({ const Value t179829[] = {get(get(K2_81940, NM(192), SITE(120738)), NM(303), SITE(120739)), G.WHITE18_2941, Value((0.5 * num(get(get(K2_81940, NM(192), SITE(120740)), NM(293), SITE(120741)))))}; invoke(t179828, NM(264), SITE(120742), t179829, uint32_t(3)); }); }); double t179835 = ((0.42 * a2_81946) * (1.0 - num(w_81949))); f69(t179830, t179831, t179832, t179833, t179834, Value(t179835), Value(e_81948)); });
}
} }
}
}
if ((b_81947 > 0.02)) {
(void)({ const Value t179836 = P15_81944; ({ const Value t179837[] = {listed({listed({Value((-0.5)), Value(0.0)}), listed({Value((-0.6)), Value((2.0 * b_81947))}), listed({Value((-3.4)), Value((3.4 * b_81947)), Value((-3.8)), Value((3.9 * b_81947))}), listed({Value((-1.6)), Value((4.1 * b_81947)), Value(0.0), Value((3.2 * b_81947))}), listed({Value(1.6), Value((4.1 * b_81947)), Value(3.8), Value((3.9 * b_81947))}), listed({Value(3.4), Value((3.2 * b_81947)), Value(0.6), Value((2.0 * b_81947))}), listed({Value(0.5), Value(0.0)})}), ({ const Value t179838 = T6_81942; ({ const Value t179839[] = {listed({Value(74.0), Value(86.0), Value(96.0)})}; invoke(t179838, NM(182), SITE(120743), t179839, uint32_t(1)); }); })}; invoke(t179836, NM(522), SITE(120744), t179837, uint32_t(2)); }); });
}
return undefined;
}
// ring7 93898
Value f13486(double k_83195, double R5_83184, double H6_83185) { 
return listed({({ const Value t183640 = global(NM(175), SITE(122927)); ({ const Value t183641[] = {made(SHAPE(12), {Value(49.0)}), Value(function(w13487, "", 2, {Value(k_83195), Value(R5_83184), Value(H6_83185)}, 2))}; invoke(t183640, NM(131), SITE(122928), t183641, uint32_t(2)); }); })});
}
// mural 99692
Value w13930(const Call& c) { Globals& G = *now_; (void)c;     Value B13_84970 = c[0]; Value w_84971 = c[1]; Value h4_84972 = c[2]; Value sd_84973 = c[3]; 
(void)({ const Value t187489[] = {B13_84970, listed({Value(206.0), Value(190.0), Value(164.0)}), listed({Value(150.0), Value(112.0), Value(78.0)})}; call(G.base5_3295, undefined, t187489, uint32_t(3)); });
{ Box* i_84974 = box(Value(0.0));
for (bool t187490 = false;; t187490 = true) { if (t187490) { i_84974 = box(i_84974->v); (i_84974->v = Value((num(i_84974->v) + 1.0)));
 } if (!less(i_84974->v, Value(5.0), 0)) break;
{
double x_84975 = ((-5.1) + (num(i_84974->v) * 2.1)); double y_84976 = (1.9 + (0.3 * num(({ const Value t187491[] = {sd_84973, i_84974->v}; call(G.hash_264, undefined, t187491, uint32_t(2)); }))));
(void)({ const Value t187492 = B13_84970; ({ const Value t187493[] = {Value((x_84975 - 0.06)), Value((y_84976 - 0.06)), Value(1.86), Value(1.5), listed({Value(250.0), Value(248.0), Value(238.0)}), Value(0.4)}; invoke(t187492, NM(113), SITE(125160), t187493, uint32_t(6)); }); });
(void)({ const Value t187494 = B13_84970; ({ const Value t187495[] = {Value(x_84975), Value(y_84976), Value(1.74), Value(1.38), ({ Value t187496 = listed({listed({Value(24.0), Value(30.0), Value(52.0)}), listed({Value(150.0), Value(200.0), Value(226.0)}), listed({Value(246.0), Value(226.0), Value(160.0)}), listed({Value(30.0), Value(34.0), Value(60.0)}), listed({Value(170.0), Value(214.0), Value(160.0)})}); element(t187496, Jmod(num(add(sd_84973, i_84974->v)), 5.0)); }), Value(0.0)}; invoke(t187494, NM(113), SITE(125161), t187495, uint32_t(6)); }); });
double t_84978 = Jmod(num(add(sd_84973, i_84974->v)), 5.0); Value bright3_84979 = ({ Value t187497 = listed({listed({Value(236.0), Value(90.0), Value(70.0)}), listed({Value(250.0), Value(200.0), Value(60.0)}), listed({Value(80.0), Value(170.0), Value(220.0)}), listed({Value(120.0), Value(200.0), Value(110.0)}), listed({Value(240.0), Value(140.0), Value(190.0)})}); element(t187497, std::floor((5.0 * num(f13931(1.0, sd_84973, i_84974))))); });
if (((t_84978 == 0.0) || (t_84978 == 3.0))) {
{
(void)({ const Value t187498 = B13_84970; ({ const Value t187499[] = {Value((x_84975 + 1.3)), Value((y_84976 + 1.0)), Value(0.2), listed({Value(96.0), Value(160.0), Value(220.0)})}; invoke(t187498, NM(262), SITE(125162), t187499, uint32_t(4)); }); });
(void)({ const Value t187500 = B13_84970; ({ const Value t187501[] = {listed({listed({Value(x_84975), Value(y_84976)}), listed({Value(x_84975), Value((y_84976 + 0.3))}), listed({Value((x_84975 + 1.74)), Value((y_84976 + 0.24))}), listed({Value((x_84975 + 1.74)), Value(y_84976)})}), listed({Value(196.0), Value(196.0), Value(190.0)}), Value(0.0)}; invoke(t187500, NM(275), SITE(125163), t187501, uint32_t(3)); }); });
(void)({ const Value t187502 = B13_84970; ({ const Value t187503[] = {listed({listed({Value((x_84975 + 0.4)), Value((y_84976 + 0.3))}), listed({Value((x_84975 + 0.4)), Value((y_84976 + 0.8))}), listed({Value((x_84975 + 0.55)), Value((y_84976 + 1.1))}), listed({Value((x_84975 + 0.7)), Value((y_84976 + 0.8))}), listed({Value((x_84975 + 0.7)), Value((y_84976 + 0.3))})}), bright3_84979, Value(0.0)}; invoke(t187502, NM(275), SITE(125164), t187503, uint32_t(3)); }); });
}
} else {
if ((t_84978 == 1.0)) {
{
(void)({ const Value t187504 = B13_84970; ({ const Value t187505[] = {listed({listed({Value(x_84975), Value(y_84976)}), listed({Value(x_84975), Value((y_84976 + 0.3))}), listed({Value((x_84975 + 1.74)), Value((y_84976 + 0.3))}), listed({Value((x_84975 + 1.74)), Value(y_84976)})}), listed({Value(110.0), Value(170.0), Value(90.0)}), Value(0.0)}; invoke(t187504, NM(275), SITE(125165), t187505, uint32_t(3)); }); });
(void)({ const Value t187506 = B13_84970; ({ const Value t187507[] = {Value((x_84975 + 0.3)), Value((y_84976 + 0.3)), Value(0.6), Value(0.4), bright3_84979, Value(0.0)}; invoke(t187506, NM(113), SITE(125166), t187507, uint32_t(6)); }); });
(void)({ const Value t187508 = B13_84970; ({ const Value t187509[] = {listed({listed({Value((x_84975 + 0.2)), Value((y_84976 + 0.7))}), listed({Value((x_84975 + 0.6)), Value((y_84976 + 1.05))}), listed({Value((x_84975 + 1.0)), Value((y_84976 + 0.7))})}), listed({Value(180.0), Value(70.0), Value(60.0)}), Value(0.0)}; invoke(t187508, NM(275), SITE(125167), t187509, uint32_t(3)); }); });
(void)({ const Value t187510 = B13_84970; ({ const Value t187511[] = {Value((x_84975 + 1.4)), Value((y_84976 + 1.1)), Value(0.16), listed({Value(250.0), Value(210.0), Value(70.0)})}; invoke(t187510, NM(262), SITE(125168), t187511, uint32_t(4)); }); });
}
} else {
if ((t_84978 == 2.0)) {
{
(void)({ const Value t187512 = B13_84970; ({ const Value t187513[] = {Value((x_84975 + 0.3)), Value((y_84976 + 0.3)), Value(1.1), Value(0.3), bright3_84979, Value(0.0)}; invoke(t187512, NM(113), SITE(125169), t187513, uint32_t(6)); }); });
(void)({ const Value t187514 = B13_84970; ({ const Value t187515[] = {Value((x_84975 + 0.55)), Value((y_84976 + 0.26)), Value(0.15), listed({Value(40.0), Value(40.0), Value(44.0)})}; invoke(t187514, NM(262), SITE(125170), t187515, uint32_t(4)); }); });
(void)({ const Value t187516 = B13_84970; ({ const Value t187517[] = {Value((x_84975 + 1.15)), Value((y_84976 + 0.26)), Value(0.15), listed({Value(40.0), Value(40.0), Value(44.0)})}; invoke(t187516, NM(262), SITE(125171), t187517, uint32_t(4)); }); });
(void)({ const Value t187518 = B13_84970; ({ const Value t187519[] = {Value((x_84975 + 0.6)), Value((y_84976 + 0.6)), Value(0.5), Value(0.24), listed({Value(200.0), Value(230.0), Value(240.0)}), Value(0.0)}; invoke(t187518, NM(113), SITE(125172), t187519, uint32_t(6)); }); });
}
} else {
{
for (Walk t187520(listed({listed({Value(0.4), Value(0.5)}), listed({Value(0.8), Value(0.36)}), listed({Value(1.2), Value(0.56)})})); t187520.next();) { const Value t187521 = listOf(t187520.now()); Value e_84981 = element(t187521, 0.0); Value k_84982 = element(t187521, 1.0);
{
(void)({ const Value t187522 = B13_84970; ({ const Value t187523[] = {listed({listed({add(Value(x_84975), e_84981), Value((y_84976 + 0.1))}), listed({add(Value(x_84975), e_84981), add(Value((y_84976 + 0.1)), k_84982)})}), bright3_84979, Value(0.1)}; invoke(t187522, NM(49), SITE(125173), t187523, uint32_t(3)); }); });
(void)({ const Value t187524 = B13_84970; ({ const Value t187525[] = {add(Value(x_84975), e_84981), add(Value((y_84976 + 0.2)), k_84982), Value(0.13), listed({Value(240.0), Value(200.0), Value(170.0)})}; invoke(t187524, NM(262), SITE(125174), t187525, uint32_t(4)); }); });
}
}
}
}
}
}
}
} }
(void)({ const Value t187526 = B13_84970; ({ const Value t187527[] = {add(add(TX(8957), Value((1.0 + Jmod(num(sd_84973), 4.0)))), TX(1465)), Value(0.0), Value(3.75), Value(0.5), listed({Value(110.0), Value(74.0), Value(48.0)})}; invoke(t187526, NM(39), SITE(125175), t187527, uint32_t(5)); }); });
(void)({ const Value t187528 = B13_84970; ({ const Value t187529[] = {Value((-5.6)), Value(5.1), Value(11.2), Value(0.7), add(sd_84973, Value(1.0)), Value(0.8)}; invoke(t187528, NM(72), SITE(125176), t187529, uint32_t(6)); }); });
(void)({ const Value t187530 = B13_84970; ({ const Value t187531[] = {Value((-2.0)), Value(0.5), Value(4.0), Value(0.12), listed({Value(120.0), Value(84.0), Value(56.0)})}; invoke(t187530, NM(113), SITE(125177), t187531, uint32_t(5)); }); });
for (Walk t187532(listed({Value((-1.8)), Value(1.7)})); t187532.next();) { Value x_84983 = t187532.now();
(void)({ const Value t187533 = B13_84970; ({ const Value t187534[] = {x_84983, Value(0.0), Value(0.1), Value(0.5), listed({Value(120.0), Value(84.0), Value(56.0)})}; invoke(t187533, NM(113), SITE(125178), t187534, uint32_t(5)); }); });
}
(void)({ const Value t187535[] = {B13_84970, listed({Value(168.0), Value(136.0), Value(100.0)})}; call(G.ribs_3294, undefined, t187535, uint32_t(2)); });
return undefined;
}
// c4 101499
Value w14044(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85584 = c[0]; Value P15_85585 = c[1]; Value x_85586 = c[2]; Value y_85587 = c[3]; Value col_85588 = c[4]; Value a2_85589 = c[5]; 
(void)({ Value t189169 = get(K2_85584, NM(160), SITE(126142)); ({ const Value t189168 = ({ const Value t189166 = K2_85584; ({ const Value t189167[] = {col_85588, Value((num(a2_85589) * (0.4 + (0.6 * num(get(get(K2_85584, NM(192), SITE(126139)), NM(224), SITE(126140)))))))}; invoke(t189166, NM(263), SITE(126141), t189167, uint32_t(2)); }); }); set(t189169, NM(27), t189168, SITE(126143)); t189168; }); });
(void)({ const Value t189170 = get(K2_85584, NM(160), SITE(126144)); ({ const Value t189171[] = {Value((num(({ const Value t189172 = P15_85585; ({ const Value t189173[] = {x_85586}; invoke(t189172, NM(114), SITE(126145), t189173, uint32_t(1)); }); })) - 1.2)), Value((num(({ const Value t189174 = P15_85585; ({ const Value t189175[] = {y_85587}; invoke(t189174, NM(271), SITE(126146), t189175, uint32_t(1)); }); })) - 1.2)), Value(2.4), Value(2.4)}; invoke(t189170, NM(46), SITE(126147), t189171, uint32_t(4)); }); });
if ((less(a2_85589, Value(0.5), 1) && less(get(get(K2_85584, NM(192), SITE(126148)), NM(224), SITE(126149)), Value(0.05), 1))) {
(void)({ const Value t189176[] = {K2_85584, ({ const Value t189177 = P15_85585; ({ const Value t189178[] = {x_85586}; invoke(t189177, NM(114), SITE(126150), t189178, uint32_t(1)); }); }), ({ const Value t189179 = P15_85585; ({ const Value t189180[] = {y_85587}; invoke(t189179, NM(271), SITE(126151), t189180, uint32_t(1)); }); }), Value(9.0), col_85588, Value((0.5 * num(get(get(K2_85584, NM(192), SITE(126152)), NM(224), SITE(126153)))))}; call(G.glow3_2708, undefined, t189176, uint32_t(6)); });
}
return undefined;
}
// fireworks 102427
Value w14130(const Call& c) { (void)c;     Value d_86046 = c[0]; 
return Value((less(d_86046, Value(200.0), 1) && less(d_86046, Value(244.0), 0)));
}
// function 102482
Value w14146(const Call& c) { (void)c;     Value v_86094 = c[0]; 
return Value(double(i32(num(v_86094)) >> (u32(3.0) & 31)));
}
// plate4 102518
Value w14148(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86111 = c[0]; Value P15_86112 = c[1]; Value a2_86113 = c[2]; Value b_86114 = c[3]; Value w_86115 = c[4]; Value h4_86116 = c[5]; Value t_86117 = c[6]; Value q2_86118 = c[7]; Value t190430 = c[8]; if (t190430.undef()) t190430 = Value(object()); Value o_86119 = t190430; 
Value ink2_86120 = ({ const Value t190433 = get(o_86119, NM(269), SITE(126880)); truthy(t190433) ? t190433 : (less(({ Value t190432 = ({ Value t190431 = element(q2_86118, 0.0); add(t190431, element(q2_86118, 1.0)); }); add(t190432, element(q2_86118, 2.0)); }), Value(560.0), 1) ? listed({Value(40.0), Value(34.0), Value(34.0)}) : listed({Value(252.0), Value(250.0), Value(240.0)})); }); Value on13_86121 = ({ const Value t190434 = get(o_86119, NM(132), SITE(126881)); !t190434.none() ? t190434 : Value(1.0); });
if (!equal(get(o_86119, NM(1245), SITE(126882)), Value(0.0))) {
(void)({ const Value t190435[] = {K2_86111, P15_86112, a2_86113, b_86114, w_86115, h4_86116, q2_86118, Value(((num(({ const Value t190436 = get(o_86119, NM(1245), SITE(126883)); !t190436.none() ? t190436 : Value(1.0); })) * 0.5) * num(on13_86121)))}; call(G.halo4_3441, undefined, t190435, uint32_t(8)); });
}
(void)({ const Value t190437[] = {Value(function(w14149, "", 0, {P15_86112, a2_86113, b_86114, w_86115, h4_86116, K2_86111, q2_86118, on13_86121, o_86119}, 2))}; call(G.plain_512, undefined, t190437, uint32_t(1)); });
if (!truthy(t_86117)) {
return undefined;
}
Value col_86122 = ({ const Value t190438 = K2_86111; ({ const Value t190439[] = {({ const Value t190440 = K2_86111; ({ const Value t190441[] = {({ const Value t190442 = get(K2_86111, NM(192), SITE(126884)); ({ const Value t190443[] = {ink2_86120}; invoke(t190442, NM(297), SITE(126885), t190443, uint32_t(1)); }); }), ink2_86120, Value((num(({ const Value t190444[] = {K2_86111}; call(G.eve3_3436, undefined, t190444, uint32_t(1)); })) * num(on13_86121)))}; invoke(t190440, NM(264), SITE(126886), t190441, uint32_t(3)); }); }), Value(0.97)}; invoke(t190438, NM(263), SITE(126887), t190439, uint32_t(2)); }); });
if (truthy(get(o_86119, NM(953), SITE(126888)))) {
{
Value n3_86123 = lengthOf(({ Arr* t190445 = array(1); spread(t190445, t_86117); Value{t190445}; }), SITE(126889)); double e_86124 = ({ double t190446 = (num(w_86115) * 0.82); Jmin(t190446, ((num(h4_86116) / num(n3_86123)) / 1.1)); });
(void)({ const Value t190447[] = {K2_86111, P15_86112, t_86117, add(a2_86113, Value((num(w_86115) / 2.0))), Value(({ Value t190448 = add(b_86114, h4_86116); (num(t190448) - ((num(h4_86116) - ((num(n3_86123) * e_86124) * 1.08)) / 2.0)); })), Value(e_86124), col_86122, get(o_86119, NM(4), SITE(126890))}; call(G.down2_3435, undefined, t190447, uint32_t(8)); });
}
} else {
{
Value n3_86125 = ({ const Value t190450 = ({ Arr* t190449 = array(1); spread(t190449, t_86117); Value{t190449}; }); ({ const Value t190451[] = {Value(function(w14150, "", 2, {}, 2)), Value(0.0)}; invoke(t190450, NM(429), SITE(126891), t190451, uint32_t(2)); }); }); double e_86126 = ({ double t190452 = (num(h4_86116) * 0.74); Jmin(t190452, ((num(w_86115) * 0.92) / num(n3_86125))); });
(void)({ const Value t190453 = P15_86112; ({ const Value t190454[] = {t_86117, add(a2_86113, Value((num(w_86115) / 2.0))), Value((num(add(b_86114, Value((num(h4_86116) / 2.0)))) - (e_86126 * 0.36))), Value(e_86126), col_86122, TX(11), ({ const Value t190455 = get(o_86119, NM(4), SITE(126892)); truthy(t190455) ? t190455 : Value(700.0); })}; invoke(t190453, NM(39), SITE(126893), t190454, uint32_t(7)); }); });
}
}
return undefined;
}
// campers 105987
Value w14327(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87267 = c[0]; Value i_87268 = c[1]; Value T6_87269 = c[2]; 
Value P15_87270 = ({ const Value t192820[] = {K2_87267, T6_87269}; call(G.at9_3543, undefined, t192820, uint32_t(2)); }); Value f3_87271 = ({ const Value t192821[] = {K2_87267}; call(G.near6_2704, undefined, t192821, uint32_t(1)); }); Value s2_87272 = get(i_87268, NM(137), SITE(128024)); const Value t192822 = K2_87267; needObject(t192822); Value L5_87273 = get(t192822, NM(192), SITE(128025));
{ double e_87274 = 0.0;
for (; (e_87274 < 4.0); (e_87274 = (e_87274 + 1.0))) {
{
double a2_87275 = ({ double t192826 = ((-14.0) + (e_87274 * 8.0)); (t192826 + (2.0 * num(({ const Value t192824 = T6_87269; ({ const Value t192825[] = {Value(e_87274)}; invoke(t192824, NM(158), SITE(128026), t192825, uint32_t(1)); }); })))); }); Value q2_87276 = ({ Value t192828 = listed({listed({Value(214.0), Value(178.0), Value(110.0)}), listed({Value(120.0), Value(142.0), Value(110.0)}), listed({Value(206.0), Value(96.0), Value(60.0)}), listed({Value(110.0), Value(140.0), Value(170.0)})}); element(t192828, ({ const Value t192827[] = {add(Value(e_87274), s2_87272), Value(4.0)}; call(G.mod2_3490, undefined, t192827, uint32_t(2)); })); });
(void)({ const Value t192829 = P15_87270; ({ const Value t192830[] = {listed({listed({Value((a2_87275 - 2.3)), Value(0.0)}), listed({Value(a2_87275), Value(2.3)}), listed({Value((a2_87275 + 2.6)), Value(0.0)})}), ({ const Value t192831 = K2_87267; ({ const Value t192832[] = {({ const Value t192833 = K2_87267; ({ const Value t192834[] = {({ const Value t192835 = K2_87267; ({ const Value t192836[] = {({ const Value t192837 = L5_87273; ({ const Value t192838[] = {q2_87276}; invoke(t192837, NM(297), SITE(128027), t192838, uint32_t(1)); }); }), get(L5_87273, NM(79), SITE(128028)), Value(0.14)}; invoke(t192835, NM(264), SITE(128029), t192836, uint32_t(3)); }); }), listed({Value(255.0), Value(200.0), Value(120.0)}), Value((0.55 * num(({ const Value t192839[] = {K2_87267}; call(G.eve3_3436, undefined, t192839, uint32_t(1)); }))))}; invoke(t192833, NM(264), SITE(128030), t192834, uint32_t(3)); }); })}; invoke(t192831, NM(263), SITE(128031), t192832, uint32_t(1)); }); })}; invoke(t192829, NM(275), SITE(128032), t192830, uint32_t(2)); }); });
(void)({ const Value t192840 = P15_87270; ({ const Value t192841[] = {listed({listed({Value((a2_87275 - 0.7)), Value(0.0)}), listed({Value(a2_87275), Value(1.5)}), listed({Value((a2_87275 + 0.6)), Value(0.0)})}), ({ const Value t192842[] = {({ const Value t192843 = K2_87267; ({ const Value t192844[] = {q2_87276, G.BLACK21_3419, Value(0.3)}; invoke(t192843, NM(264), SITE(128033), t192844, uint32_t(3)); }); })}; call(f3_87271, undefined, t192842, uint32_t(1)); }), Value(false)}; invoke(t192840, NM(275), SITE(128034), t192841, uint32_t(3)); }); });
if (less(({ const Value t192845[] = {K2_87267}; call(G.eve3_3436, undefined, t192845, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t192846[] = {K2_87267, ({ const Value t192847 = P15_87270; ({ const Value t192848[] = {Value(a2_87275)}; invoke(t192847, NM(114), SITE(128035), t192848, uint32_t(1)); }); }), ({ const Value t192849 = P15_87270; ({ const Value t192850[] = {Value(1.0)}; invoke(t192849, NM(271), SITE(128036), t192850, uint32_t(1)); }); }), Value((3.0 * num(get(P15_87270, NM(265), SITE(128037))))), listed({Value(255.0), Value(190.0), Value(110.0)}), Value((0.35 * num(({ const Value t192851[] = {K2_87267}; call(G.eve3_3436, undefined, t192851, uint32_t(1)); }))))}; call(G.glow3_2708, undefined, t192846, uint32_t(6)); });
}
}
} }
(void)({ const Value t192852[] = {K2_87267, P15_87270, Value(1.4), s2_87272}; call(G.fire3_3568, undefined, t192852, uint32_t(4)); });
(void)({ const Value t192853[] = {K2_87267, add(get(i_87268, NM(78), SITE(128038)), Value(1.6)), Value((num(get(i_87268, NM(139), SITE(128039))) - 0.5)), Value(3.0), s2_87272, Value(5.0), made(SHAPE(1444), {TX(1224), TX(1288)})}; call(G.crowd3_3545, undefined, t192853, uint32_t(7)); });
(void)({ const Value t192854[] = {K2_87267, P15_87270, listed({listed({Value((-19.0)), Value(9.0), TX(2386)}), listed({Value(18.0), Value(8.0), TX(2425)}), listed({Value(22.0), Value(10.0), TX(2386)})}), s2_87272}; call(G.trees_3548, undefined, t192854, uint32_t(4)); });
(void)({ const Value t192855[] = {K2_87267, add(get(i_87268, NM(78), SITE(128040)), Value(12.0)), get(i_87268, NM(139), SITE(128041)), TX(2385), Value((-1.0)), s2_87272}; call(G.park3_3546, undefined, t192855, uint32_t(6)); });
return undefined;
}
// function 107057
Value w14433(const Call& c) { (void)c;   const double n3_87966 = num(c.fn->held_()[0]); const Value K2_87963 = c.fn->held_()[1]; const Value q2_87964 = c.fn->held_()[2];  Value X_87967 = c[0]; Value d_87968 = c[1]; Value u_87969 = c[2]; 
{ double j_87970 = 0.0;
for (; (j_87970 < n3_87966); (j_87970 = (j_87970 + 1.0))) {
(void)({ const Value t194844 = K2_87963; ({ const Value t194845[] = {TX(9084), Value((num(X_87967) - ((num(d_87968) * j_87970) * 0.9))), get(q2_87964, NM(139), SITE(129133)), made(SHAPE(2137), {d_87968, Value(({ double t194846 = (num(u_87969) * 8.0); (t194846 + j_87970); })), TX(9085), TX(9086), Value((truthy(j_87970) ? 0.8 : 1.0))})}; invoke(t194844, NM(1114), SITE(129134), t194845, uint32_t(4)); }); });
} }
return undefined;
}
// taxirank 107095
Value w14437(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88001 = c[0]; Value q2_88002 = c[1]; Value T6_88003 = c[2]; 
Value P15_88004 = ({ const Value t194919[] = {K2_88001, T6_88003}; call(G.at10_3582, undefined, t194919, uint32_t(2)); });
(void)({ const Value t194920[] = {K2_88001, P15_88004, Value((-5.6)), Value(2.1), Value(0.9), Value(0.9)}; call(G.blue_3593, undefined, t194920, uint32_t(6)); });
(void)({ const Value t194921 = P15_88004; ({ const Value t194922[] = {listed({listed({listed({Value((-5.15)), Value(0.0)}), listed({Value((-5.15)), Value(2.1)})})}), ({ const Value t194924 = ({ const Value t194923[] = {K2_88001}; call(G.near6_2704, undefined, t194923, uint32_t(1)); }); ({ const Value t194925[] = {listed({Value(190.0), Value(192.0), Value(190.0)})}; call(t194924, undefined, t194925, uint32_t(1)); }); }), Value(1.4)}; invoke(t194921, NM(276), SITE(129181), t194922, uint32_t(3)); }); });
(void)({ const Value t194926 = P15_88004; ({ const Value t194927[] = {TX(9090), Value((-5.15)), Value(2.42), Value(0.26), ({ const Value t194929 = ({ const Value t194928[] = {K2_88001}; call(G.near6_2704, undefined, t194928, uint32_t(1)); }); ({ const Value t194930[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(t194929, undefined, t194930, uint32_t(1)); }); })}; invoke(t194926, NM(39), SITE(129182), t194927, uint32_t(5)); }); });
{ double e_88005 = 0.0;
for (; (e_88005 < 2.0); (e_88005 = (e_88005 + 1.0))) {
(void)({ const Value t194932[] = {K2_88001, Value(({ double t194933 = (num(get(q2_88002, NM(78), SITE(129183))) - 2.0); (t194933 + (e_88005 * 5.0)); })), get(q2_88002, NM(139), SITE(129184)), TX(2441), Value(1.0), ({ Value t194934 = get(q2_88002, NM(141), SITE(129185)); add(t194934, Value(e_88005)); })}; call(G.park3_3546, undefined, t194932, uint32_t(6)); });
} }
(void)({ const Value t194935 = K2_88001; ({ const Value t194936[] = {Value((num(get(q2_88002, NM(78), SITE(129186))) - 5.8)), Value((num(get(q2_88002, NM(139), SITE(129187))) - 0.2)), ({ Obj* t194937 = object(2); copyInto(t194937, ({ const Value t194938 = K2_88001; ({ const Value t194939[] = {get(q2_88002, NM(141), SITE(129188))}; invoke(t194938, NM(379), SITE(129189), t194939, uint32_t(1)); }); })); t194937->put(NM(144), TX(68)); Value{t194937}; })}; invoke(t194935, NM(157), SITE(129190), t194936, uint32_t(3)); }); });
return undefined;
}
// deliveryman 107148
Value w14444(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88045 = c[0]; Value q2_88046 = c[1]; Value T6_88047 = c[2]; 
(void)({ const Value t195036[] = {K2_88045, get(q2_88046, NM(78), SITE(129250)), get(q2_88046, NM(139), SITE(129251)), get(q2_88046, NM(141), SITE(129252)), Value(36.0), Value(1.3), Value(object()), Value(function(w14445, "", 3, {K2_88045, q2_88046, T6_88047}, 2))}; call(G.goes_3547, undefined, t195036, uint32_t(8)); });
return undefined;
}
// mixc5 109627
Value w14674(const Call& c) { Globals& G = *now_; (void)c;     Value a2_89134 = c[0]; Value b_89135 = c[1]; Value t_89136 = c[2]; 
return listed({({ const Value t197512[] = {element(a2_89134, 0.0), element(b_89135, 0.0), t_89136}; call(G.mix3_261, undefined, t197512, uint32_t(3)); }), ({ const Value t197513[] = {element(a2_89134, 1.0), element(b_89135, 1.0), t_89136}; call(G.mix3_261, undefined, t197513, uint32_t(3)); }), ({ const Value t197514[] = {element(a2_89134, 2.0), element(b_89135, 2.0), t_89136}; call(G.mix3_261, undefined, t197514, uint32_t(3)); })});
}
// four2 112423
Value w14848(const Call& c) { Globals& G = *now_; (void)c;     Value a2_90133 = c[0]; Value b_90134 = c[1]; Value c2_90135 = c[2]; Value d_90136 = c[3]; 
(void)({ const Value t198867 = G.dv_3866; ({ const Value t198868[] = {Value(0.0), ({ const Value t198869[] = {a2_90133}; call(G.B9_3865, undefined, t198869, uint32_t(1)); })}; invoke(t198867, NM(3345), SITE(131582), t198868, uint32_t(2)); }); });
(void)({ const Value t198870 = G.dv_3866; ({ const Value t198871[] = {Value(1.0), ({ const Value t198872[] = {b_90134}; call(G.B9_3865, undefined, t198872, uint32_t(1)); })}; invoke(t198870, NM(3345), SITE(131583), t198871, uint32_t(2)); }); });
(void)({ const Value t198873 = G.dv_3866; ({ const Value t198874[] = {Value(2.0), ({ const Value t198875[] = {c2_90135}; call(G.B9_3865, undefined, t198875, uint32_t(1)); })}; invoke(t198873, NM(3345), SITE(131584), t198874, uint32_t(2)); }); });
(void)({ const Value t198876 = G.dv_3866; ({ const Value t198877[] = {Value(3.0), Value(({ const double t198879 = double(i32(num(({ const Value t198878[] = {d_90136}; call(G.B9_3865, undefined, t198878, uint32_t(1)); }))) & i32(254.0)); truthy(t198879) ? t198879 : 1.0; }))}; invoke(t198876, NM(3345), SITE(131585), t198877, uint32_t(2)); }); });
return ({ const Value t198880 = G.dv_3866; ({ const Value t198881[] = {Value(0.0), Value(true)}; invoke(t198880, NM(3346), SITE(131586), t198881, uint32_t(2)); }); });
}
// sheet 113545
Value w14942(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_90544 = c[0]; 
Value id_90545 = (truthy(get(q2_90544, NM(1691), SITE(132147))) ? add(TX(2035), get(q2_90544, NM(50), SITE(132143))) : ({ double t199587 = Jround(num(({ const Value t199585 = get(q2_90544, NM(126), SITE(132144)); !t199585.none() ? t199585 : get(q2_90544, NM(78), SITE(132145)); }))); add(Value(t199587), (({ Value t199586 = get(q2_90544, NM(126), SITE(132146)); !equal(t199586, ({ 0.0; undefined; })); }) ? TX(878) : TX(251))); }));
Value A3_90546 = ({ const Value t199588 = get(self, NM(2750), SITE(132148)); ({ const Value t199589[] = {id_90545}; invoke(t199588, NM(197), SITE(132149), t199589, uint32_t(1)); }); });
if (!truthy(A3_90546)) {
(void)({ const Value t199590 = get(self, NM(2750), SITE(132150)); ({ const Value t199591[] = {id_90545, (A3_90546 = (truthy(get(q2_90544, NM(1691), SITE(132151))) ? ({ const Value t199592[] = {self, id_90545, q2_90544}; construct(G.LockSheet_3951, t199592, uint32_t(3)); }) : ({ const Value t199593[] = {self, id_90545, q2_90544}; construct(G.Sheet_3950, t199593, uint32_t(3)); })))}; invoke(t199590, NM(200), SITE(132152), t199591, uint32_t(2)); }); });
}
return A3_90546;
}
// function 113687
Value w14986(const Call& c) { (void)c;     Value f3_90720 = c[0]; 
return add(get(f3_90720, NM(1779), SITE(132324)), Value(1.36));
}
// function 113755
Value w14992(const Call& c) { (void)c;     Value i_90797 = c[0]; 
return Value((equal(get(i_90797, NM(57), SITE(132408)), TX(41)) || (equal(get(i_90797, NM(57), SITE(132409)), TX(42)) && ({ Value t200119 = get(i_90797, NM(137), SITE(132410)); !equal(t200119, ({ 0.0; undefined; })); }))));
}
// add11 113969
Value f15043(Value p_91109, Value q2_91110, double k2_91111) { 
return listed({({ Value t200461 = element(p_91109, 0.0); add(t200461, Value((num(element(q2_91110, 0.0)) * k2_91111))); }), ({ Value t200462 = element(p_91109, 1.0); add(t200462, Value((num(element(q2_91110, 1.0)) * k2_91111))); }), ({ Value t200463 = element(p_91109, 2.0); add(t200463, Value((num(element(q2_91110, 2.0)) * k2_91111))); })});
}
// function 114225
Value w15134(const Call& c) { (void)c;   const Value o_91521 = c.fn->held_()[0]; const Value e_91530 = c.fn->held_()[1];  Value f3_91532 = c[0]; 
return add(({ const Value t200937[] = {f3_91532}; call(o_91521, undefined, t200937, uint32_t(1)); }), e_91530);
}
// free 114321
Value w15147(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_91597 = c.fn->held_()[0];   
return ({ const Value t201035 = get(self, NM(339), SITE(133007)); ({ const Value t201036[] = {t_91597}; invoke(t201035, NM(1097), SITE(133008), t201036, uint32_t(1)); }); });
}
// here3 114611
bool f15189(Value s2_91820, double a2_91790, double b_91791) { 
return (less(s2_91820, Value(a2_91790), 3) && less(s2_91820, Value(b_91791), 0));
}
// word3 116103
Value w15270(const Call& c) { Globals& G = *now_; (void)c;     Value pos_92046 = c[0]; Value help_92047 = c[1]; Value bike3_92048 = c[2]; Value foot8_92049 = c[3]; 
Value b_92050 = ({ const Value t201761[] = {pos_92046}; call(G.beams2_4004, undefined, t201761, uint32_t(1)); });
if (less(pos_92046, Value(G.ASTRAY_4003), 1)) {
return listed({TX(9183), TX(5238)});
}
if (truthy(get(b_92050, NM(520), SITE(133686)))) {
return listed({glue({(equal(help_92047, Value(2.0)) ? glue({({ const Value t201762 = G.U_21; ({ const Value t201763[] = {TX(2544), pos_92046, Value(1.0)}; invoke(t201762, NM(78), SITE(133687), t201763, uint32_t(3)); }); }), TX(2545)}) : TX(9184)), TX(9185), (truthy(bike3_92048) ? TX(9186) : (truthy(foot8_92049) ? TX(9187) : TX(7081)))}), TX(5238)});
}
if (truthy(get(b_92050, NM(1600), SITE(133688)))) {
return null;
}
if (truthy(get(b_92050, NM(1847), SITE(133689)))) {
return listed({TX(9188), TX(2)});
}
return listed({(equal(help_92047, Value(2.0)) ? glue({TX(9189), ({ const Value t201764 = G.U_21; ({ const Value t201765[] = {TX(2544), Value((-num(pos_92046))), Value(1.0)}; invoke(t201764, NM(78), SITE(133690), t201765, uint32_t(3)); }); })}) : (equal(help_92047, Value(1.0)) ? TX(9190) : TX(9191))), TX(2)});
}
// boards10 117358
Value w15314(const Call& c) { (void)c;     Value m3_92249 = c[0]; Value a2_92250 = c[1]; Value b_92251 = c[2]; 
Value l_92252 = Value(array());
{ double X_92253 = 100.0;
for (; ({ double t202342 = X_92253; (t202342 < (num(get(m3_92249, NM(1808), SITE(134052))) - 20.0)); }); (void)(X_92253 = (X_92253 + 100.0))) {
(void)({ const Value t202343 = l_92252; ({ const Value t202344[] = {listed({Value(X_92253), add(Value(X_92253), TX(1867)), Value(0.0)})}; invoke(t202343, NM(2), SITE(134053), t202344, uint32_t(1)); }); });
} }
for (Walk t202345(listed({Value(100.0), Value(50.0)})); t202345.next();) { Value q2_92254 = t202345.now();
if (({ double t202346 = (num(get(m3_92249, NM(76), SITE(134054))) - num(q2_92254)); less(Value(t202346), add(get(m3_92249, NM(1808), SITE(134055)), Value(20.0)), 1); })) {
(void)({ const Value t202347 = l_92252; ({ const Value t202348[] = {listed({Value((num(get(m3_92249, NM(76), SITE(134056))) - num(q2_92254))), add(q2_92254, TX(1867)), Value(1.0)})}; invoke(t202347, NM(2), SITE(134057), t202348, uint32_t(1)); }); });
}
}
return ({ const Value t202349 = l_92252; ({ const Value t202350[] = {Value(function(w15315, "", 1, {m3_92249, a2_92250, b_92251}, 2))}; invoke(t202349, NM(53), SITE(134058), t202350, uint32_t(1)); }); });
}
// mild 118267
Value w15365(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_92386 = c[0]; Value d_92387 = c[1]; Value h4_92388 = c[2]; 
Value m3_92389 = get(get(self, NM(4), SITE(134356)), NM(123), SITE(134357)); double k_92390 = (1.0 - num(({ const Value t202684[] = {Value(({ double t202686 = ((num(get(m3_92389, NM(78), SITE(134358))) - 60.0) - num(X_92386)); Jmax(Jmax(t202686, (({ double t202685 = (num(X_92386) - num(get(m3_92389, NM(78), SITE(134359)))); (t202685 - num(get(m3_92389, NM(76), SITE(134360)))); }) - 100.0)), 0.0); })), Value(0.0), Value(500.0)}; call(G.ease_263, undefined, t202684, uint32_t(3)); })));
if ((k_92390 <= 0.0)) {
return h4_92388;
}
Value H6_92391 = ({ const Value t202687 = get(self, NM(4), SITE(134361)); ({ const Value t202688[] = {X_92386}; invoke(t202687, NM(42), SITE(134362), t202688, uint32_t(1)); }); });
if (truthy(({ Value t202690; t202690 = ({ const Value t202691 = get(get(self, NM(4), SITE(134363)), NM(1856), SITE(134364)); if (t202691.none()) goto L202689; get(t202691, NM(279), SITE(134365)); }); L202689: t202690; }))) {
return ({ const Value t202692[] = {h4_92388, Value((num(H6_92391) - 0.5)), Value((k_92390 * (1.0 - num(({ const Value t202693[] = {d_92387, Value(40.0), Value(90.0)}; call(G.ease_263, undefined, t202693, uint32_t(3)); })))))}; call(G.mix3_261, undefined, t202692, uint32_t(3)); });
}
double r_92392 = ({ double t202694 = (Jmax(0.0, (num(d_92387) - 14.0)) * 0.045); (t202694 + (Jmax(0.0, (num(d_92387) - 130.0)) * 0.22)); });
return ({ const Value t202695[] = {h4_92388, ({ const Value t202696[] = {h4_92388, Value(((num(H6_92391) - r_92392) - 0.06)), add(H6_92391, Value(r_92392))}; call(G.clamp4_260, undefined, t202696, uint32_t(3)); }), Value(k_92390)}; call(G.mix3_261, undefined, t202695, uint32_t(3)); });
}
// one9 118782
Value f15431(Value R5_92851, Value m3_92852, Value side8_92842, Value w_92843, Value X_92839, Value z_92840, Value h4_92841, Box* k_92849) { Globals& G = *now_; 
Value F7_92853 = get(R5_92851, NM(849), SITE(135014));
if ((!truthy(F7_92853) || less(m3_92852, Value(0.01), 0))) {
return undefined;
}
double S37_92854 = ((num(side8_92842) * 40.0) + 760.0); Value g_92855 = ({ const Value t203566[] = {get(w_92843, NM(137), SITE(135015)), Value((S37_92854 + 10.0)), Value(({ double t203567 = (num(X_92839) / (90.0 + (num(z_92840) * 0.22))); (t203567 + (num(z_92840) / 700.0)); }))}; call(G.noise_265, undefined, t203566, uint32_t(3)); }); double lo_92856 = ({ Value t203574 = ({ Value t203570 = element(F7_92853, 0.0); add(t203570, Value((46.0 * num(({ const Value t203568[] = {get(w_92843, NM(137), SITE(135016)), Value((S37_92854 + 14.0)), Value(({ double t203569 = (num(X_92839) / 90.0); (t203569 + (num(z_92840) / 160.0)); }))}; call(G.noise_265, undefined, t203568, uint32_t(3)); }))))); }); Jmax(num(t203574), num(({ Value t203573 = add(({ const Value t203571 = w_92843; ({ const Value t203572[] = {X_92839}; invoke(t203571, NM(42), SITE(135017), t203572, uint32_t(1)); }); }), Value(10.0)); add(t203573, Value((50.0 * num(g_92855)))); }))); }); Value hi_92857 = ({ Value t203576 = element(F7_92853, 1.0); add(t203576, Value((110.0 * num(({ const Value t203575[] = {get(w_92843, NM(137), SITE(135018)), Value(S37_92854), Value((num(X_92839) / 220.0))}; call(G.noise_265, undefined, t203575, uint32_t(3)); }))))); });
(void)(k_92849->v = ({ Value t203582 = k_92849->v; add(t203582, Value(({ double t203581 = ({ double t203579 = (num(m3_92852) * num(({ const Value t203577[] = {h4_92841, Value(lo_92856), Value((lo_92856 + 9.0))}; call(G.ease_263, undefined, t203577, uint32_t(3)); }))); (t203579 * (1.0 - num(({ const Value t203578[] = {h4_92841, Value((num(hi_92857) - 30.0)), add(hi_92857, Value(10.0))}; call(G.ease_263, undefined, t203578, uint32_t(3)); })))); }); (t203581 * (1.0 - num(({ const Value t203580[] = {g_92855, Value(0.1), Value(0.4)}; call(G.ease_263, undefined, t203580, uint32_t(3)); })))); }))); }));
return undefined;
}
// function 119233
Value w15521(const Call& c) { (void)c;     Value a2_93248 = c[0]; Value b_93249 = c[1]; 
return Value(({ Value t204431 = element(b_93249, 0.0); (num(t204431) - num(element(a2_93248, 0.0))); }));
}
// function 119579
Value w15588(const Call& c) { (void)c;   const Value X_93613 = c.fn->held_()[0]; const Value z_93603 = c.fn->held_()[1];  Value q3_93638 = c[0]; 
return Value(((less(X_93613, Value((num(get(q3_93638, NM(78), SITE(136427))) - 6.0)), 1) && less(X_93613, add(get(q3_93638, NM(76), SITE(136428)), Value(6.0)), 0)) && less(z_93603, Value(300.0), 0)));
}
// function 119868
Value w15630(const Call& c) { (void)c;   const Value i_93874 = c.fn->held_()[0];  Value K2_93918 = c[0]; 
return f4192(K2_93918, get(i_93874, NM(141), SITE(137410)));
}
// row 120283
Value w15676(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_94311 = c[0]; Value out10_94312 = c[1]; Value solid3_94313 = c[2]; 
Value c2_94314 = get(i_94311, NM(1794), SITE(137933)); Value V5_94315 = Value(array()); double n3_94316 = 5.0; double W9_94317 = 50.0; Value off3_94318 = ({ const Value t206502 = get(i_94311, NM(742), SITE(137934)); truthy(t206502) ? t206502 : Value(11.0); }); Value kw_94319 = ({ const Value t206503 = get(i_94311, NM(1048), SITE(137935)); truthy(t206503) ? t206503 : Value(3.0); }); Value bodies7_94320 = solid3_94313;
Value u_94322 = Value(function(w15678, "u", 1, {c2_94314}, 2)); Value L5_94323 = ({ const Value t206504[] = {Value(120.0)}; construct(G.Heap_4149, t206504, uint32_t(1)); });
if (!truthy(bodies7_94320)) {
{ double j_94326 = 0.0;
for (; (j_94326 < n3_94316); (j_94326 = (j_94326 + 1.0))) {
{
Value a2_94327 = ({ const Value t206506 = self; ({ const Value t206507[] = {({ Value t206508 = get(i_94311, NM(114), SITE(137936)); add(t206508, Value(((W9_94317 * j_94326) / n3_94316))); }), out10_94312}; invoke(t206506, NM(194), SITE(137937), t206507, uint32_t(2)); }); }); Value b_94328 = ({ const Value t206509 = self; ({ const Value t206510[] = {({ Value t206511 = get(i_94311, NM(114), SITE(137938)); add(t206511, Value(((W9_94317 * (j_94326 + 1.0)) / n3_94316))); }), out10_94312}; invoke(t206509, NM(194), SITE(137939), t206510, uint32_t(2)); }); }); double ma_94329 = ((-25.0) + ((W9_94317 * j_94326) / n3_94316)); double mb_94330 = ((-25.0) + ((W9_94317 * (j_94326 + 1.0)) / n3_94316)); double ua_94331 = (less(get(i_94311, NM(115), SITE(137940)), Value(0.0), 0) ? f15678(Value(ma_94329), c2_94314) : f15678(Value((-ma_94329)), c2_94314)); double ub_94332 = (less(get(i_94311, NM(115), SITE(137941)), Value(0.0), 0) ? f15678(Value(mb_94330), c2_94314) : f15678(Value((-mb_94330)), c2_94314));
if (truthy(({ const bool t206517 = ((Jmax(ua_94331, ub_94332) < 0.0) || (Jmin(ua_94331, ub_94332) > 1.0)); t206517 ? Value(t206517) : ({ const Value t206516 = get(i_94311, NM(128), SITE(137942)); !truthy(t206516) ? t206516 : Value(({ double t206515 = std::fabs((less(get(i_94311, NM(115), SITE(137947)), Value(0.0), 0) ? (((ma_94329 + mb_94330) / 2.0) - (num(({ Value t206512 = element(get(i_94311, NM(128), SITE(137943)), 0.0); add(t206512, element(get(i_94311, NM(128), SITE(137944)), 1.0)); })) / 2.0)) : (((ma_94329 + mb_94330) / 2.0) + (num(({ Value t206513 = element(get(i_94311, NM(128), SITE(137945)), 0.0); add(t206513, element(get(i_94311, NM(128), SITE(137946)), 1.0)); })) / 2.0)))); (t206515 > (({ Value t206514 = element(get(i_94311, NM(128), SITE(137948)), 1.0); (num(t206514) - num(element(get(i_94311, NM(128), SITE(137949)), 0.0))); }) / 2.0)); })); }); }))) {
continue;
}
(void)({ const Value t206518 = V5_94315; ({ Arr* t206519 = array(18); spread(t206519, f15679(a2_94327, get(c2_94314, NM(257), SITE(137950)), out10_94312, i_94311, off3_94318)); t206519->push(Value(ua_94331)); t206519->push(Value(1.0)); spread(t206519, f15679(b_94328, get(c2_94314, NM(257), SITE(137951)), out10_94312, i_94311, off3_94318)); t206519->push(Value(ub_94332)); t206519->push(Value(1.0)); spread(t206519, f15679(b_94328, get(c2_94314, NM(258), SITE(137952)), out10_94312, i_94311, off3_94318)); t206519->push(Value(ub_94332)); t206519->push(Value(0.0)); spread(t206519, f15679(a2_94327, get(c2_94314, NM(257), SITE(137953)), out10_94312, i_94311, off3_94318)); t206519->push(Value(ua_94331)); t206519->push(Value(1.0)); spread(t206519, f15679(b_94328, get(c2_94314, NM(258), SITE(137954)), out10_94312, i_94311, off3_94318)); t206519->push(Value(ub_94332)); t206519->push(Value(0.0)); spread(t206519, f15679(a2_94327, get(c2_94314, NM(258), SITE(137955)), out10_94312, i_94311, off3_94318)); t206519->push(Value(ua_94331)); t206519->push(Value(0.0)); const Value t206519r = invoke(t206518, NM(2), SITE(137956), t206519->a, uint32_t(t206519->n)); keep(t206519); t206519r; }); });
double w_94334 = ({ Value t206524 = ({ const Value t206520 = self; ({ const Value t206521[] = {a2_94327, f15677(a2_94327, i_94311, off3_94318)}; invoke(t206520, NM(1442), SITE(137957), t206521, uint32_t(2)); }); }); Jmin(num(t206524), num(({ const Value t206522 = self; ({ const Value t206523[] = {b_94328, f15677(b_94328, i_94311, off3_94318)}; invoke(t206522, NM(1442), SITE(137958), t206523, uint32_t(2)); }); }))); });
if ((w_94334 < (-0.04))) {
{
Value A3_94338 = f15679(a2_94327, Value(0.0), out10_94312, i_94311, off3_94318); Value B13_94339 = f15679(b_94328, Value(0.0), out10_94312, i_94311, off3_94318);
(void)({ const Value t206525 = self; ({ const Value t206526[] = {V5_94315, element(A3_94338, 0.0), element(A3_94338, 2.0), Value(ua_94331), element(B13_94339, 0.0), element(B13_94339, 2.0), Value(ub_94332), element(A3_94338, 1.0), ({ Value t206527 = element(A3_94338, 1.0); add(t206527, get(c2_94314, NM(257), SITE(137959))); }), Value((w_94334 - 0.2)), c2_94314}; invoke(t206525, NM(98), SITE(137960), t206526, uint32_t(11)); }); });
}
}
}
} }
}
if (!truthy(bodies7_94320)) {
{
Value sg_94340 = get(i_94311, NM(115), SITE(137961)); Value q2_94341 = ({ const Value t206528 = self; ({ const Value t206529[] = {add(get(i_94311, NM(114), SITE(137962)), Value(25.0)), out10_94312}; invoke(t206528, NM(194), SITE(137963), t206529, uint32_t(2)); }); }); Value g_94342 = ({ const Value t206530[] = {Value((({ Value t206535 = ({ const Value t206531 = get(self, NM(4), SITE(137964)); ({ const Value t206532[] = {add(get(i_94311, NM(114), SITE(137965)), Value(31.0))}; invoke(t206531, NM(42), SITE(137966), t206532, uint32_t(1)); }); }); (num(t206535) - num(({ const Value t206533 = get(self, NM(4), SITE(137967)); ({ const Value t206534[] = {add(get(i_94311, NM(114), SITE(137968)), Value(19.0))}; invoke(t206533, NM(42), SITE(137969), t206534, uint32_t(1)); }); }))); }) / 12.0)), Value((-0.2)), Value(0.2)}; call(G.clamp4_260, undefined, t206530, uint32_t(3)); });
(void)({ const Value t206536 = self; ({ const Value t206537[] = {i_94311, Value(function(w15680, "", 2, {i_94311, sg_94340, out10_94312, off3_94318, self}, 2)), Value(25.0), listed({Value((num(get(q2_94341, NM(146), SITE(137970))) * num(g_94342))), Value(((-num(get(q2_94341, NM(160), SITE(137971)))) * num(g_94342)))}), Value(10.0), u_94322}; invoke(t206536, NM(3447), SITE(137972), t206537, uint32_t(6)); }); });
}
}
if (truthy(bodies7_94320)) {
return undefined;
}
if (truthy(lengthOf(V5_94315, SITE(137973)))) {
(void)({ const Value t206541 = ({ const Value t206538 = get(self, NM(339), SITE(137974)); ({ const Value t206539[] = {TX(2524), ({ const Value t206540[] = {V5_94315}; construct(global(NM(549), SITE(137975)), t206540, uint32_t(1)); })}; invoke(t206538, NM(1440), SITE(137976), t206539, uint32_t(2)); }); }); set(i_94311, NM(265), t206541, SITE(137977)); t206541; });
}
if (truthy(get(i_94311, NM(838), SITE(137978)))) {
return undefined;
}
for (Walk t206542(({ const Value t206544 = get(c2_94314, NM(367), SITE(137979)); truthy(t206544) ? t206544 : Value(array()); })); t206542.next();) { const Value t206543 = listOf(t206542.now()); Value m3_94347 = element(t206543, 0.0); Value h4_94348 = element(t206543, 1.0); Value q2_94349 = element(t206543, 2.0); Value s2_94350 = element(t206543, 3.0); Value q0_94351 = element(t206543, 4.0);
{
bool face7_94352 = (less(get(i_94311, NM(115), SITE(137980)), Value(0.0), 0) ? less(s2_94350, Value(0.0), 1) : less(s2_94350, Value(0.0), 0)); Value X_94353 = ({ Value t206545 = add(get(i_94311, NM(114), SITE(137981)), Value(25.0)); add(t206545, (less(get(i_94311, NM(115), SITE(137982)), Value(0.0), 0) ? m3_94347 : Value((-num(m3_94347))))); });
if (((!face7_94352 || less(X_94353, get(i_94311, NM(114), SITE(137983)), 0)) || less(X_94353, add(get(i_94311, NM(114), SITE(137984)), Value(50.0)), 1))) {
continue;
}
Value p_94354 = ({ const Value t206546 = self; ({ const Value t206547[] = {X_94353, out10_94312}; invoke(t206546, NM(194), SITE(137985), t206547, uint32_t(2)); }); }); Value o_94355 = f15677(p_94354, i_94311, off3_94318); Value o2_94356 = add(o_94355, Value((num(get(i_94311, NM(115), SITE(137986))) * 10.0))); Value eave_94360 = (less(h4_94348, Value(4.0), 1) ? Value((num(h4_94348) - 0.35)) : h4_94348);
if (less(h4_94348, Value(4.0), 1)) {
{
(void)f15683(Value((-0.5)), Value(2.9), f15682(({ const Value t206548 = q0_94351; truthy(t206548) ? t206548 : q2_94349; }), 0.82), i_94311, L5_94323, o2_94356, o_94355, kw_94319, p_94354, out10_94312);
(void)f15683(Value(2.9), eave_94360, f15682(q2_94349, 0.82), i_94311, L5_94323, o2_94356, o_94355, kw_94319, p_94354, out10_94312);
(void)f15683(eave_94360, h4_94348, f15682(q2_94349, 0.5), i_94311, L5_94323, o2_94356, o_94355, kw_94319, p_94354, out10_94312);
}
} else {
(void)f15683(Value((-0.5)), h4_94348, f15682(q2_94349, 0.82), i_94311, L5_94323, o2_94356, o_94355, kw_94319, p_94354, out10_94312);
}
if (less(h4_94348, Value(5.0), 1)) {
{
Value P15_94369 = ({ const Value t206549 = self; ({ const Value t206550[] = {Value((num(X_94353) - 0.05)), out10_94312}; invoke(t206549, NM(194), SITE(137987), t206550, uint32_t(2)); }); }); Value O2_94370 = f15677(P15_94369, i_94311, off3_94318); Value W22_94371 = listed({Value(58.0), Value(68.0), Value(76.0)});
{ double f3_94376 = 1.0;
for (; less(Value(((f3_94376 * 3.0) + 2.4)), h4_94348, 0); (f3_94376 = (f3_94376 + 1.0))) {
for (Walk t206552(listed({Value(2.2), Value(6.2)})); t206552.next();) { Value v_94377 = t206552.now();
if (less(({ const Value t206553[] = {Value(double(i32(num(X_94353)) | i32(0.0))), Value(f3_94376), v_94377}; call(G.hash_264, undefined, t206553, uint32_t(3)); }), Value(0.8), 0)) {
if (less(get(i_94311, NM(115), SITE(137988)), Value(0.0), 0)) { (void)({ const Value t206554 = L5_94323; ({ const Value t206555[] = {({ Value t206556 = add(v_94377, Value(1.3)); f15684(t206556, ((f3_94376 * 3.0) + 0.6), P15_94369, O2_94370, i_94311, out10_94312); }), f15684(v_94377, ((f3_94376 * 3.0) + 0.6), P15_94369, O2_94370, i_94311, out10_94312), f15684(v_94377, ((f3_94376 * 3.0) + 2.0), P15_94369, O2_94370, i_94311, out10_94312), ({ Value t206557 = add(v_94377, Value(1.3)); f15684(t206557, ((f3_94376 * 3.0) + 2.0), P15_94369, O2_94370, i_94311, out10_94312); }), W22_94371, kw_94319}; invoke(t206554, NM(1437), SITE(137989), t206555, uint32_t(6)); }); });
 } else { (void)({ const Value t206558 = L5_94323; ({ const Value t206559[] = {f15684(v_94377, ((f3_94376 * 3.0) + 0.6), P15_94369, O2_94370, i_94311, out10_94312), ({ Value t206560 = add(v_94377, Value(1.3)); f15684(t206560, ((f3_94376 * 3.0) + 0.6), P15_94369, O2_94370, i_94311, out10_94312); }), ({ Value t206561 = add(v_94377, Value(1.3)); f15684(t206561, ((f3_94376 * 3.0) + 2.0), P15_94369, O2_94370, i_94311, out10_94312); }), f15684(v_94377, ((f3_94376 * 3.0) + 2.0), P15_94369, O2_94370, i_94311, out10_94312), W22_94371, kw_94319}; invoke(t206558, NM(1437), SITE(137990), t206559, uint32_t(6)); }); });
 }
}
}
} }
}
}
}
}
if (truthy(get(L5_94323, NM(146), SITE(137991)))) {
(void)({ const Value t206565 = ({ const Value t206562 = get(self, NM(339), SITE(137992)); ({ const Value t206563[] = {TX(1910), ({ const Value t206564 = L5_94323; invoke(t206564, NM(596), SITE(137993), nullptr, uint32_t(0)); })}; invoke(t206562, NM(1440), SITE(137994), t206563, uint32_t(2)); }); }); set(i_94311, NM(283), t206565, SITE(137995)); t206565; });
}
return undefined;
}
// lifeOf 120471
Value w15699(const Call& c) { Globals& G = *now_; (void)c;     Value p_94444 = c[0]; 
return Value(({ Value t206820 = ({ const Value t206818[] = {Value((num(p_94444) / 0.16))}; call(G.soft7_4165, undefined, t206818, uint32_t(1)); }); (num(t206820) * num(({ const Value t206819[] = {Value(((1.0 - num(p_94444)) / 0.2))}; call(G.soft7_4165, undefined, t206819, uint32_t(1)); }))); }));
}
// over 123440
Value w15896(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95202 = c[0]; 
(void)({ Arr* t208783 = array(5); t208783->push(P15_95202); t208783->push(Value(56.0)); t208783->push(Value(151.0)); t208783->push(Value(160.0)); spread(t208783, get(G.LTS_4260, NM(3234), SITE(139482))); const Value t208783r = call(G.beam_4257, undefined, t208783->a, uint32_t(t208783->n)); keep(t208783); t208783r; });
return undefined;
}
// face 124403
Value w15964(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95376 = c[0]; 
(void)({ const Value t209852 = P15_95376; ({ const Value t209853[] = {({ const Value t209854[] = {Value((-122.0)), Value(128.0), Value(122.0), Value(133.0)}; call(G.bx3_4223, undefined, t209854, uint32_t(4)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t209852, NM(202), SITE(139786), t209853, uint32_t(2)); }); });
return undefined;
}
// trailer 124935
Value w16005(const Call& c) { Globals& G = *now_; (void)c;     Value q2_95461 = c[0]; 
return f5045(({ Obj* t210445 = object(8); t210445->put(NM(164), Value(0.2)); t210445->put(NM(483), G.BOX5_4245); t210445->put(NM(153), G.ART2_4303); t210445->put(NM(849), Value(260.0)); t210445->put(NM(466), Value(80.0)); t210445->put(NM(1048), Value(26.0)); t210445->put(NM(752), Value(function(w16006, "nose", 1, {q2_95461}, 0))); copyInto(t210445, q2_95461); Value{t210445}; }));
}
// function 127577
Value w16208(const Call& c) { (void)c;   const Value P15_95981 = c.fn->held_()[0];   
return f5068(P15_95981, 98.0, 112.0, 90.0);
}
// rear 129566
Value w16284(const Call& c) { Globals& G = *now_; (void)c;     Value P15_96475 = c[0]; 
Value B13_96476 = ({ const Value t217260[] = {G.S42_4371, TX(10340)}; call(G.hull4_4356, undefined, t217260, uint32_t(2)); });
(void)({ const Value t217261 = P15_96475; ({ const Value t217262[] = {Value(81.6), Value(37.6), Value(31.5)}; invoke(t217261, NM(754), SITE(142284), t217262, uint32_t(3)); }); });
(void)({ const Value t217263 = P15_96475; ({ const Value t217264[] = {({ const Value t217265[] = {TX(10341)}; call(G.m_4355, undefined, t217265, uint32_t(1)); }), TX(246)}; invoke(t217263, NM(202), SITE(142285), t217264, uint32_t(2)); }); });
(void)({ const Value t217266 = P15_96475; ({ const Value t217267[] = {B13_96476}; invoke(t217266, NM(202), SITE(142286), t217267, uint32_t(1)); }); });
(void)({ const Value t217268[] = {P15_96475, B13_96476, Value(197.0), Value(127.6), Value(30.0), Value(66.0)}; call(G.round11_4359, undefined, t217268, uint32_t(6)); });
(void)({ const Value t217269 = P15_96475; ({ const Value t217270[] = {({ const Value t217271[] = {TX(10342)}; call(G.s_4354, undefined, t217271, uint32_t(1)); }), Value(97.0), Value(124.0), listed({listed({Value(0.0), TX(293), Value(0.02)}), listed({Value(0.6), TX(293), Value(0.22)}), listed({Value(1.0), TX(293), Value(0.42)})})}; invoke(t217269, NM(1923), SITE(142287), t217270, uint32_t(4)); }); });
Value G21_96477 = ({ const Value t217272[] = {TX(10343)}; call(G.m_4355, undefined, t217272, uint32_t(1)); });
(void)({ const Value t217273 = P15_96475; ({ const Value t217274[] = {G21_96477, TX(246)}; invoke(t217273, NM(202), SITE(142288), t217274, uint32_t(2)); }); });
(void)({ const Value t217275 = P15_96475; ({ const Value t217276[] = {({ const Value t217277[] = {TX(10344)}; call(G.m_4355, undefined, t217277, uint32_t(1)); }), Value(99.0), Value(123.0), listed({listed({Value(0.0), TX(364)}), listed({Value(1.0), listed({Value(60.0), Value(74.0), Value(82.0)})})})}; invoke(t217275, NM(266), SITE(142289), t217276, uint32_t(4)); }); });
(void)({ const Value t217278 = P15_96475; ({ const Value t217279[] = {TX(377), ({ const Value t217280[] = {TX(10345)}; call(G.m_4355, undefined, t217280, uint32_t(1)); }), TX(9213)}; invoke(t217278, NM(287), SITE(142290), t217279, uint32_t(3)); }); });
(void)({ const Value t217281 = P15_96475; ({ const Value t217282[] = {({ const Value t217283[] = {TX(10346)}; call(G.s_4354, undefined, t217283, uint32_t(1)); }), Value(68.0), Value(97.0), listed({listed({Value(0.0), TX(293), Value(0.0)}), listed({Value(0.6), TX(293), Value(0.18)}), listed({Value(1.0), TX(293), Value(0.4)})})}; invoke(t217281, NM(1923), SITE(142291), t217282, uint32_t(4)); }); });
Value H6_96478 = ({ const Value t217284[] = {TX(10347)}; call(G.s_4354, undefined, t217284, uint32_t(1)); });
(void)({ const Value t217285 = P15_96475; ({ const Value t217286[] = {H6_96478}; invoke(t217285, NM(127), SITE(142292), t217286, uint32_t(1)); }); });
(void)({ const Value t217287 = P15_96475; ({ const Value t217288[] = {H6_96478, Value(73.0), Value(92.0), listed({listed({Value(0.0), TX(371), Value(0.1)}), listed({Value(0.4), TX(371), Value(0.5)}), listed({Value(1.0), TX(1913), Value(0.95)})})}; invoke(t217287, NM(1923), SITE(142293), t217288, uint32_t(4)); }); });
(void)({ const Value t217289 = P15_96475; ({ const Value t217290[] = {H6_96478, Value(0.35), TX(2629), Value(0.4)}; invoke(t217289, NM(579), SITE(142294), t217290, uint32_t(4)); }); });
Value L5_96479 = ({ const Value t217291[] = {TX(10348)}; call(G.m_4355, undefined, t217291, uint32_t(1)); });
(void)({ const Value t217292 = P15_96475; ({ const Value t217293[] = {L5_96479}; invoke(t217292, NM(202), SITE(142295), t217293, uint32_t(1)); }); });
(void)({ const Value t217294 = P15_96475; ({ const Value t217295[] = {L5_96479, Value(84.0), Value(98.8), listed({listed({Value(0.0), TX(1913), Value(0.85)}), listed({Value(0.45), TX(371), Value(0.55)}), listed({Value(0.72), TX(371), Value(0.05)}), listed({Value(1.0), TX(293), Value(0.5)})})}; invoke(t217294, NM(266), SITE(142296), t217295, uint32_t(4)); }); });
(void)({ const Value t217296 = P15_96475; ({ const Value t217297[] = {({ const Value t217298[] = {TX(10349)}; call(G.s_4354, undefined, t217298, uint32_t(1)); }), Value(0.35), TX(2629), Value(0.5)}; invoke(t217296, NM(204), SITE(142297), t217297, uint32_t(4)); }); });
(void)({ const Value t217299 = P15_96475; ({ const Value t217300[] = {TX(10350), Value(0.4), TX(2629), Value(0.8)}; invoke(t217299, NM(579), SITE(142298), t217300, uint32_t(4)); }); });
(void)({ const Value t217301 = P15_96475; ({ const Value t217302[] = {({ const Value t217303[] = {TX(10351)}; call(G.s_4354, undefined, t217303, uint32_t(1)); }), Value(0.5), TX(2629), Value(0.8)}; invoke(t217301, NM(204), SITE(142299), t217302, uint32_t(4)); }); });
for (Walk t217304(listed({listed({Value(73.6), Value(80.6), TX(1999)}), listed({Value(58.4), Value(81.8), TX(2648)})})); t217304.next();) { const Value t217305 = listOf(t217304.now()); Value x_96486 = element(t217305, 0.0); Value y_96487 = element(t217305, 1.0); Value k_96488 = element(t217305, 2.0);
{
(void)({ const Value t217306 = P15_96475; ({ const Value t217307[] = {({ const Value t217308[] = {x_96486, y_96487, Value(7.0)}; call(G.ring4_4357, undefined, t217308, uint32_t(3)); }), TX(246)}; invoke(t217306, NM(127), SITE(142300), t217307, uint32_t(2)); }); });
(void)({ const Value t217309 = P15_96475; ({ const Value t217310[] = {TX(47), ({ const Value t217311[] = {x_96486, y_96487, Value(6.3)}; call(G.ring4_4357, undefined, t217311, uint32_t(3)); }), listed({Value(112.0), Value(18.0), Value(20.0)})}; invoke(t217309, NM(287), SITE(142301), t217310, uint32_t(3)); }); });
(void)({ const Value t217312 = P15_96475; ({ const Value t217313[] = {({ const Value t217314[] = {x_96486, y_96487, Value(3.7)}; call(G.ring4_4357, undefined, t217314, uint32_t(3)); }), listed({Value(24.0), Value(27.0), Value(30.0)})}; invoke(t217312, NM(127), SITE(142302), t217313, uint32_t(2)); }); });
(void)({ const Value t217315 = P15_96475; ({ const Value t217316[] = {k_96488, ({ const Value t217317[] = {x_96486, y_96487, Value(2.6)}; call(G.ring4_4357, undefined, t217317, uint32_t(3)); }), listed({Value(98.0), Value(106.0), Value(112.0)})}; invoke(t217315, NM(287), SITE(142303), t217316, uint32_t(3)); }); });
(void)({ const Value t217318 = P15_96475; ({ const Value t217319[] = {({ const Value t217320[] = {x_96486, y_96487, Value(3.5)}; call(G.ring4_4357, undefined, t217320, uint32_t(3)); }), Value((num(y_96487) - 3.5)), add(y_96487, Value(3.5)), listed({listed({Value(0.0), TX(267), Value(0.02)}), listed({Value(1.0), TX(267), Value(0.16)})})}; invoke(t217318, NM(1923), SITE(142304), t217319, uint32_t(4)); }); });
(void)({ const Value t217321 = P15_96475; ({ const Value t217322[] = {({ const Value t217323[] = {x_96486, y_96487, Value(2.6)}; call(G.ring4_4357, undefined, t217323, uint32_t(3)); }), Value(0.35), listed({Value(128.0), Value(136.0), Value(141.0)}), Value(0.8)}; invoke(t217321, NM(579), SITE(142305), t217322, uint32_t(4)); }); });
}
}
(void)({ const Value t217324 = P15_96475; ({ const Value t217325[] = {({ const Value t217326[] = {TX(10352)}; call(G.m_4355, undefined, t217326, uint32_t(1)); }), Value(73.0), Value(88.6), listed({listed({Value(0.0), TX(293), Value(0.16)}), listed({Value(0.45), TX(371), Value(0.02)}), listed({Value(1.0), TX(1913), Value(0.5)})})}; invoke(t217324, NM(266), SITE(142306), t217325, uint32_t(4)); }); });
Value U2_96480 = ({ const Value t217327[] = {TX(10353)}; call(G.m_4355, undefined, t217327, uint32_t(1)); });
(void)({ const Value t217328 = P15_96475; ({ const Value t217329[] = {U2_96480, Value(45.0), Value(73.2), listed({listed({Value(0.0), TX(371), Value(0.35)}), listed({Value(0.55), TX(371), Value(0.16)}), listed({Value(0.86), TX(371), Value(0.02)}), listed({Value(1.0), TX(293), Value(0.34)})})}; invoke(t217328, NM(266), SITE(142307), t217329, uint32_t(4)); }); });
(void)({ const Value t217330 = P15_96475; ({ const Value t217331[] = {({ const Value t217332[] = {TX(10354)}; call(G.s_4354, undefined, t217332, uint32_t(1)); }), Value(0.35), TX(2629), Value(0.4)}; invoke(t217330, NM(579), SITE(142308), t217331, uint32_t(4)); }); });
(void)({ const Value t217333 = P15_96475; ({ const Value t217334[] = {({ const Value t217335[] = {TX(10355)}; call(G.s_4354, undefined, t217335, uint32_t(1)); }), Value(0.45), TX(2629), Value(0.75)}; invoke(t217333, NM(579), SITE(142309), t217334, uint32_t(4)); }); });
Value K2_96481 = ({ const Value t217336[] = {TX(10356)}; call(G.s_4354, undefined, t217336, uint32_t(1)); });
(void)({ const Value t217337 = P15_96475; ({ const Value t217338[] = {K2_96481, Value(53.0), Value(71.0), listed({listed({Value(0.0), TX(371), Value(0.1)}), listed({Value(0.7), TX(371), Value(0.34)}), listed({Value(1.0), TX(1913), Value(0.7)})})}; invoke(t217337, NM(1923), SITE(142310), t217338, uint32_t(4)); }); });
(void)({ const Value t217339 = P15_96475; ({ const Value t217340[] = {({ const Value t217341[] = {TX(10357)}; call(G.s_4354, undefined, t217341, uint32_t(1)); }), Value(0.3), TX(2629), Value(0.4)}; invoke(t217339, NM(204), SITE(142311), t217340, uint32_t(4)); }); });
(void)({ const Value t217342 = P15_96475; ({ const Value t217343[] = {({ const Value t217344[] = {TX(10358)}; call(G.s_4354, undefined, t217344, uint32_t(1)); }), Value(0.3), TX(2629), Value(0.3)}; invoke(t217342, NM(579), SITE(142312), t217343, uint32_t(4)); }); });
(void)({ const Value t217345 = P15_96475; ({ const Value t217346[] = {({ const Value t217347[] = {Value(13.0), Value(70.0), Value(2.4), Value(0.8), Value(0.2)}; call(G.box6_4358, undefined, t217347, uint32_t(5)); }), TX(1705), Value(0.7)}; invoke(t217345, NM(127), SITE(142313), t217346, uint32_t(3)); }); });
(void)({ const Value t217348 = P15_96475; ({ const Value t217349[] = {({ const Value t217350[] = {Value(0.0), Value(70.0), Value(1.6)}; call(G.ring4_4357, undefined, t217350, uint32_t(3)); }), TX(246)}; invoke(t217348, NM(202), SITE(142314), t217349, uint32_t(2)); }); });
(void)({ const Value t217351 = P15_96475; ({ const Value t217352[] = {Value(0.0), Value(61.6), Value(52.0), Value(11.0)}; invoke(t217351, NM(670), SITE(142315), t217352, uint32_t(4)); }); });
for (Walk t217353(listed({Value(43.0), Value(70.0)})); t217353.next();) { Value x_96489 = t217353.now();
(void)({ const Value t217354 = P15_96475; ({ const Value t217355[] = {({ const Value t217356[] = {x_96489, Value((less(x_96489, Value(50.0), 0) ? 60.0 : 57.6)), Value(0.9)}; call(G.ring4_4357, undefined, t217356, uint32_t(3)); }), Value(0.25), TX(2629), Value(0.7)}; invoke(t217354, NM(579), SITE(142316), t217355, uint32_t(4)); }); });
}
(void)({ const Value t217357 = P15_96475; ({ const Value t217358[] = {({ const Value t217359[] = {TX(10359)}; call(G.m_4355, undefined, t217359, uint32_t(1)); }), TX(246)}; invoke(t217357, NM(202), SITE(142317), t217358, uint32_t(2)); }); });
Value D10_96482 = ({ const Value t217360[] = {TX(10360)}; call(G.m_4355, undefined, t217360, uint32_t(1)); });
(void)({ const Value t217361 = P15_96475; ({ const Value t217362[] = {D10_96482, listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t217361, NM(202), SITE(142318), t217362, uint32_t(2)); }); });
(void)({ const Value t217363 = P15_96475; ({ const Value t217364[] = {D10_96482, Value(20.0), Value(44.0), listed({listed({Value(0.0), TX(246), Value(0.7)}), listed({Value(0.8), TX(246), Value(0.25)}), listed({Value(1.0), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.45)})})}; invoke(t217363, NM(266), SITE(142319), t217364, uint32_t(4)); }); });
Value J4_96483 = ({ const Value t217365[] = {TX(10361)}; call(G.m_4355, undefined, t217365, uint32_t(1)); });
(void)({ const Value t217366 = P15_96475; ({ const Value t217367[] = {J4_96483}; invoke(t217366, NM(202), SITE(142320), t217367, uint32_t(1)); }); });
(void)({ const Value t217368 = P15_96475; ({ const Value t217369[] = {J4_96483, Value(33.0), Value(43.6), listed({listed({Value(0.0), TX(1913), Value(0.8)}), listed({Value(0.7), TX(371), Value(0.5)}), listed({Value(1.0), TX(293), Value(0.15)})})}; invoke(t217368, NM(266), SITE(142321), t217369, uint32_t(4)); }); });
(void)({ const Value t217370 = P15_96475; ({ const Value t217371[] = {J4_96483, Value(0.3), TX(2629), Value(0.6)}; invoke(t217370, NM(204), SITE(142322), t217371, uint32_t(4)); }); });
(void)({ const Value t217372 = P15_96475; ({ const Value t217373[] = {({ const Value t217374[] = {TX(10362)}; call(G.s_4354, undefined, t217374, uint32_t(1)); })}; invoke(t217372, NM(127), SITE(142323), t217373, uint32_t(1)); }); });
(void)({ const Value t217375 = P15_96475; ({ const Value t217376[] = {({ const Value t217377[] = {TX(10362)}; call(G.s_4354, undefined, t217377, uint32_t(1)); }), Value(21.0), Value(41.0), listed({listed({Value(0.0), TX(1913), Value(0.8)}), listed({Value(1.0), TX(371), Value(0.35)})})}; invoke(t217375, NM(1923), SITE(142324), t217376, uint32_t(4)); }); });
(void)({ const Value t217378 = P15_96475; ({ const Value t217379[] = {({ const Value t217380[] = {TX(10362)}; call(G.s_4354, undefined, t217380, uint32_t(1)); }), Value(0.25), TX(2629), Value(0.6)}; invoke(t217378, NM(579), SITE(142325), t217379, uint32_t(4)); }); });
(void)({ const Value t217381 = P15_96475; ({ const Value t217382[] = {({ const Value t217383[] = {TX(10363)}; call(G.s_4354, undefined, t217383, uint32_t(1)); }), listed({Value(58.0), Value(63.0), Value(67.0)})}; invoke(t217381, NM(127), SITE(142326), t217382, uint32_t(2)); }); });
Value E2_96484 = ({ const Value t217384[] = {TX(10364)}; call(G.s_4354, undefined, t217384, uint32_t(1)); });
(void)({ const Value t217385 = P15_96475; ({ const Value t217386[] = {E2_96484, listed({Value(27.0), Value(29.0), Value(31.0)})}; invoke(t217385, NM(127), SITE(142327), t217386, uint32_t(2)); }); });
(void)({ const Value t217387 = P15_96475; ({ const Value t217388[] = {E2_96484, Value(21.0), Value(51.0), listed({listed({Value(0.0), TX(246), Value(0.7)}), listed({Value(0.4), TX(246), Value(0.1)}), listed({Value(0.86), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.06)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.3)})})}; invoke(t217387, NM(1923), SITE(142328), t217388, uint32_t(4)); }); });
(void)({ const Value t217389 = P15_96475; ({ const Value t217390[] = {E2_96484, Value(0.4), TX(246), Value(0.7)}; invoke(t217389, NM(579), SITE(142329), t217390, uint32_t(4)); }); });
(void)({ const Value t217391 = P15_96475; ({ const Value t217392[] = {({ const Value t217393[] = {TX(10365)}; call(G.s_4354, undefined, t217393, uint32_t(1)); }), listed({Value(142.0), Value(24.0), Value(26.0)})}; invoke(t217391, NM(127), SITE(142330), t217392, uint32_t(2)); }); });
Value O2_96485 = ({ const Value t217394[] = {TX(10366)}; call(G.s_4354, undefined, t217394, uint32_t(1)); });
(void)({ const Value t217395 = P15_96475; ({ const Value t217396[] = {O2_96485, TX(246)}; invoke(t217395, NM(127), SITE(142331), t217396, uint32_t(2)); }); });
{ double y_96490 = 29.2; double q2_96491 = 0.0;
for (; (y_96490 < 41.6); (void)(y_96490 = (y_96490 + 0.95)), (q2_96491 = (q2_96491 + 1.0))) {
{ double x_96492 = (54.6 + (Jmod(q2_96491, 2.0) * 0.6));
for (; (x_96492 < 80.0); (void)(x_96492 = (x_96492 + 1.2))) {
if ((({ double t217399 = x_96492; (t217399 > (54.0 + (Jmax(0.0, (35.0 - y_96490)) * 0.85))); }) && ({ double t217400 = x_96492; (t217400 < (79.6 - (Jmax(0.0, (34.0 - y_96490)) * 1.1))); }))) {
(void)({ const Value t217401 = P15_96475; ({ const Value t217402[] = {({ const Value t217403[] = {Value(x_96492), Value(y_96490), Value(0.3)}; call(G.ring4_4357, undefined, t217403, uint32_t(3)); }), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.8)}; invoke(t217401, NM(127), SITE(142332), t217402, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t217404 = P15_96475; ({ const Value t217405[] = {O2_96485, Value(0.35), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.6)}; invoke(t217404, NM(579), SITE(142333), t217405, uint32_t(4)); }); });
for (Walk t217406(listed({Value(73.8), Value(61.8)})); t217406.next();) { Value x_96493 = t217406.now();
{
(void)({ const Value t217407 = P15_96475; ({ const Value t217408[] = {x_96493, Value(35.4), Value(5.3)}; invoke(t217407, NM(932), SITE(142334), t217408, uint32_t(3)); }); });
(void)({ const Value t217409 = P15_96475; ({ const Value t217410[] = {({ const Value t217411[] = {x_96493, Value(35.4), Value(5.0)}; call(G.ring4_4357, undefined, t217411, uint32_t(3)); }), Value(0.4), TX(378), Value(0.9)}; invoke(t217409, NM(579), SITE(142335), t217410, uint32_t(4)); }); });
(void)({ const Value t217412 = P15_96475; ({ const Value t217413[] = {({ const Value t217414[] = {x_96493, Value(35.4), Value(4.2)}; call(G.ring4_4357, undefined, t217414, uint32_t(3)); }), Value(31.0), Value(39.6), listed({listed({Value(0.0), listed({Value(92.0), Value(90.0), Value(86.0)}), Value(0.7)}), listed({Value(0.5), TX(246), Value(0.2)}), listed({Value(1.0), TX(246), Value(0.0)})})}; invoke(t217412, NM(1923), SITE(142336), t217413, uint32_t(4)); }); });
}
}
(void)({ const Value t217415 = P15_96475; ({ const Value t217416[] = {({ const Value t217417[] = {TX(10367)}; call(G.s_4354, undefined, t217417, uint32_t(1)); }), Value(0.35), TX(2629), Value(0.4)}; invoke(t217415, NM(579), SITE(142337), t217416, uint32_t(4)); }); });
return undefined;
}
// tread 129986
Value w16329(const Call& c) { Globals& G = *now_; (void)c;     Value P15_96718 = c[0]; Value r_96719 = c[1]; Value w_96720 = c[2]; Value k_96721 = c[3]; 
Value d_96722 = ({ const Value t218088[] = {Value(((-num(w_96720)) / 2.0)), Value(0.0), w_96720, Value((2.0 * num(r_96719))), Value((num(w_96720) * 0.46))}; call(G.box7_4384, undefined, t218088, uint32_t(5)); });
(void)({ const Value t218089 = P15_96718; ({ const Value t218090[] = {d_96722, TX(2674)}; invoke(t218089, NM(202), SITE(142563), t218090, uint32_t(2)); }); });
(void)({ const Value t218091 = P15_96718; ({ const Value t218092[] = {d_96722, Value(((-num(w_96720)) / 2.0)), Value((num(w_96720) / 2.0)), listed({listed({Value(0.0), TX(246), Value(0.75)}), listed({Value(0.25), TX(246), Value(0.1)}), listed({Value(0.5), TX(267), Value(0.07)}), listed({Value(0.75), TX(246), Value(0.1)}), listed({Value(1.0), TX(246), Value(0.75)})})}; invoke(t218091, NM(1922), SITE(142564), t218092, uint32_t(4)); }); });
if (truthy(k_96721)) {
{ double y_96723 = 2.4; double n3_96724 = 0.0;
for (; ({ double t218094 = y_96723; (t218094 < ((2.0 * num(r_96719)) - 2.0)); }); (void)(y_96723 = (y_96723 + 4.4)), (n3_96724 = (n3_96724 + 1.0))) {
{
double o_96725 = Jmod(n3_96724, 2.0);
(void)({ const Value t218095 = P15_96718; ({ const Value t218096[] = {({ const Value t218097[] = {Value((truthy(o_96725) ? (num(w_96720) * 0.02) : (num(w_96720) * 0.16))), ({ const Value t218098[] = {Value(y_96723)}; call(G.R_4375, undefined, t218098, uint32_t(1)); }), Value((num(w_96720) * 0.17)), Value(2.6), Value(0.4)}; call(G.box7_4384, undefined, t218097, uint32_t(5)); }), listed({Value(44.0), Value(48.0), Value(51.0)})}; invoke(t218095, NM(127), SITE(142565), t218096, uint32_t(2)); }); });
(void)({ const Value t218099 = P15_96718; ({ const Value t218100[] = {({ const Value t218101[] = {Value((num(w_96720) * 0.4)), ({ const Value t218102[] = {Value((y_96723 + 1.0))}; call(G.R_4375, undefined, t218102, uint32_t(1)); }), Value((num(w_96720) * 0.14)), Value(2.6), Value(0.4)}; call(G.box7_4384, undefined, t218101, uint32_t(5)); }), listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t218099, NM(127), SITE(142566), t218100, uint32_t(2)); }); });
}
} }
} else {
{
(void)({ const Value t218103 = P15_96718; ({ const Value t218104[] = {glue({TX(264), ({ const Value t218105[] = {Value((num(w_96720) * 0.2))}; call(G.R_4375, undefined, t218105, uint32_t(1)); }), TX(1), ({ const Value t218106[] = {Value((num(w_96720) * 0.3))}; call(G.R_4375, undefined, t218106, uint32_t(1)); }), TX(9975), ({ const Value t218107[] = {Value(({ double t218108 = (2.0 * num(r_96719)); (t218108 - (num(w_96720) * 0.3)); }))}; call(G.R_4375, undefined, t218107, uint32_t(1)); })}), Value(0.5), TX(246), Value(0.8)}; invoke(t218103, NM(579), SITE(142567), t218104, uint32_t(4)); }); });
{ double y_96726 = 5.0;
for (; ({ double t218110 = y_96726; (t218110 < ((2.0 * num(r_96719)) - 5.0)); }); (void)(y_96726 = (y_96726 + 7.0))) {
(void)({ const Value t218111 = P15_96718; ({ const Value t218112[] = {glue({TX(264), ({ const Value t218113[] = {Value((num(w_96720) * 0.24))}; call(G.R_4375, undefined, t218113, uint32_t(1)); }), TX(1), Value(y_96726), TX(245), ({ const Value t218114[] = {Value((num(w_96720) * 0.4))}; call(G.R_4375, undefined, t218114, uint32_t(1)); }), TX(1), Value((y_96726 + 3.4))}), Value(0.5), TX(246), Value(0.7)}; invoke(t218111, NM(579), SITE(142568), t218112, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// function 133622
Value w16469(const Call& c) { (void)c;     const Value t225013 = listOf(c[0]); Value q2_97455 = element(t225013, 0.0); Value a2_97456 = element(t225013, 1.0); 
return listed({q2_97455, (less(a2_97456, Value(0.0), 0) ? TX(267) : TX(246)), Value(std::fabs(num(a2_97456)))});
}
// draw 134661
Value w16526(const Call& c) { Globals& G = *now_; (void)c;     Value P15_97751 = c[0]; 
Value c2_97752 = listed({Value(52.0), Value(56.0), Value(60.0)}); Value d_97753 = TX(12177);
(void)({ const Value t226779 = P15_97751; ({ const Value t226780[] = {d_97753, c2_97752}; invoke(t226779, NM(202), SITE(145698), t226780, uint32_t(2)); }); });
(void)({ const Value t226781 = P15_97751; ({ const Value t226782[] = {d_97753, Value((-18.0)), Value(7.0), listed({listed({Value(0.0), TX(246), Value(0.35)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.35)})})}; invoke(t226781, NM(266), SITE(145699), t226782, uint32_t(4)); }); });
(void)({ const Value t226783 = P15_97751; ({ const Value t226784[] = {d_97753, Value(0.4), TX(246), Value(0.8)}; invoke(t226783, NM(204), SITE(145700), t226784, uint32_t(4)); }); });
(void)({ const Value t226785 = P15_97751; ({ const Value t226786[] = {({ const Value t226787[] = {Value(12.4), Value(1.6), Value(2.6)}; call(G.el_4465, undefined, t226787, uint32_t(3)); }), TX(246)}; invoke(t226785, NM(202), SITE(145701), t226786, uint32_t(2)); }); });
(void)({ const Value t226788 = P15_97751; ({ const Value t226789[] = {({ const Value t226790[] = {Value(12.4), Value(1.6), Value(2.6)}; call(G.el_4465, undefined, t226790, uint32_t(3)); }), Value(0.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.6)}; invoke(t226788, NM(204), SITE(145702), t226789, uint32_t(4)); }); });
(void)({ const Value t226791[] = {P15_97751, Value(18.7), Value(3.0), listed({Value(46.0), Value(50.0), Value(54.0)}), listed({Value(112.0), Value(118.0), Value(122.0)})}; call(G.rim3_4475, undefined, t226791, uint32_t(5)); });
(void)({ const Value t226792 = P15_97751; ({ const Value t226793[] = {({ const Value t226794[] = {Value((-6.8)), Value(0.4), Value(12.0), Value(5.4), Value(2.4)}; call(G.rr_4464, undefined, t226794, uint32_t(5)); }), listed({Value(168.0), Value(34.0), Value(30.0)})}; invoke(t226792, NM(202), SITE(145703), t226793, uint32_t(2)); }); });
(void)({ const Value t226795 = P15_97751; ({ const Value t226796[] = {({ const Value t226797[] = {Value((-6.8)), Value(0.4), Value(12.0), Value(5.4), Value(2.4)}; call(G.rr_4464, undefined, t226797, uint32_t(5)); }), Value(0.4), Value(5.8), listed({listed({Value(0.0), TX(246), Value(0.25)}), listed({Value(1.0), TX(267), Value(0.18)})})}; invoke(t226795, NM(266), SITE(145704), t226796, uint32_t(4)); }); });
(void)({ const Value t226798 = P15_97751; ({ const Value t226799[] = {({ const Value t226800[] = {Value((-6.8)), Value(0.4), Value(12.0), Value(5.4), Value(2.4)}; call(G.rr_4464, undefined, t226800, uint32_t(5)); }), Value(0.35), TX(246), Value(0.8)}; invoke(t226798, NM(204), SITE(145705), t226799, uint32_t(4)); }); });
return undefined;
}
// dash 136491
Value w16596(const Call& c) { Globals& G = *now_; (void)c;     Value P15_98246 = c[0]; 
(void)({ const Value t229851 = P15_98246; ({ const Value t229852[] = {TX(12809), listed({Value(41.0), Value(44.0), Value(47.0)})}; invoke(t229851, NM(202), SITE(146917), t229852, uint32_t(2)); }); });
(void)({ const Value t229853 = P15_98246; ({ const Value t229854[] = {TX(12810), Value((-28.0)), Value((-14.6)), listed({listed({Value(0.0), TX(246), Value(0.04)}), listed({Value(0.7), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(116.0), Value(121.0), Value(124.0)}), Value(0.75)})})}; invoke(t229853, NM(266), SITE(146918), t229854, uint32_t(4)); }); });
Value H6_98247 = TX(12811);
(void)({ const Value t229855 = P15_98246; ({ const Value t229856[] = {H6_98247, listed({Value(15.0), Value(16.0), Value(17.0)})}; invoke(t229855, NM(202), SITE(146919), t229856, uint32_t(2)); }); });
(void)({ const Value t229857 = P15_98246; ({ const Value t229858[] = {TX(12812), Value(0.5), listed({Value(96.0), Value(101.0), Value(104.0)}), Value(0.5)}; invoke(t229857, NM(204), SITE(146920), t229858, uint32_t(4)); }); });
Value Z6_98248 = TX(12813);
(void)({ const Value t229859 = P15_98246; ({ const Value t229860[] = {Z6_98248, Value((-37.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(128.0), Value(133.0), Value(136.0)})}), listed({Value(0.6), listed({Value(172.0), Value(177.0), Value(180.0)})}), listed({Value(1.0), listed({Value(206.0), Value(210.0), Value(212.0)})})})}; invoke(t229859, NM(266), SITE(146921), t229860, uint32_t(4)); }); });
(void)({ const Value t229861 = P15_98246; ({ const Value t229862[] = {Z6_98248, Value(0.3), TX(246), Value(0.7)}; invoke(t229861, NM(204), SITE(146922), t229862, uint32_t(4)); }); });
(void)({ const Value t229863 = P15_98246; ({ const Value t229864[] = {TX(12814), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t229863, NM(202), SITE(146923), t229864, uint32_t(2)); }); });
for (Walk t229865(listed({Value((-6.2)), Value(7.6)})); t229865.next();) { Value x_98251 = t229865.now();
(void)({ const Value t229866 = P15_98246; ({ const Value t229867[] = {glue({TX(264), Value((num(x_98251) - 1.2)), TX(12815)}), TX(246), Value(0.85)}; invoke(t229866, NM(202), SITE(146924), t229867, uint32_t(3)); }); });
}
Value M7_98249 = TX(12816);
(void)({ const Value t229868 = P15_98246; ({ const Value t229869[] = {M7_98249, Value((-60.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(42.0), Value(45.0), Value(47.0)})}), listed({Value(0.7), listed({Value(58.0), Value(62.0), Value(64.0)})}), listed({Value(1.0), listed({Value(92.0), Value(96.0), Value(99.0)})})})}; invoke(t229868, NM(266), SITE(146925), t229869, uint32_t(4)); }); });
(void)({ const Value t229870 = P15_98246; ({ const Value t229871[] = {M7_98249, Value(0.4), TX(246), Value(0.7)}; invoke(t229870, NM(204), SITE(146926), t229871, uint32_t(4)); }); });
for (Walk t229872(listed({Value(35.6), Value(48.4)})); t229872.next();) { Value x_98252 = t229872.now();
{
(void)({ const Value t229873 = P15_98246; ({ const Value t229874[] = {({ const Value t229875[] = {x_98252, Value((-24.6)), Value(11.8), Value(6.6), Value(2.0)}; call(G.box8_4433, undefined, t229875, uint32_t(5)); }), TX(246)}; invoke(t229873, NM(202), SITE(146927), t229874, uint32_t(2)); }); });
{ double k_98253 = 0.0;
for (; (k_98253 < 5.0); (k_98253 = (k_98253 + 1.0))) {
(void)({ const Value t229877 = P15_98246; ({ const Value t229878[] = {glue({TX(264), Value((num(x_98252) - 5.2)), TX(1), Value(((-27.0) + (k_98253 * 1.2))), TX(245), add(x_98252, Value(5.2)), TX(1), Value(((-27.0) + (k_98253 * 1.2)))}), Value(0.45), listed({Value(62.0), Value(66.0), Value(69.0)}), Value(0.9)}; invoke(t229877, NM(204), SITE(146928), t229878, uint32_t(4)); }); });
} }
(void)({ const Value t229879 = P15_98246; ({ const Value t229880[] = {glue({TX(264), x_98252, TX(12817), x_98252, TX(12818)}), Value(0.5), listed({Value(62.0), Value(66.0), Value(69.0)}), Value(0.9)}; invoke(t229879, NM(204), SITE(146929), t229880, uint32_t(4)); }); });
}
}
(void)({ const Value t229881 = P15_98246; ({ const Value t229882[] = {({ const Value t229883[] = {Value(39.4), Value((-30.4)), Value(14.0), Value(2.6), Value(0.8)}; call(G.box8_4433, undefined, t229883, uint32_t(5)); }), TX(246)}; invoke(t229881, NM(202), SITE(146930), t229882, uint32_t(2)); }); });
(void)({ const Value t229884 = P15_98246; ({ const Value t229885[] = {({ const Value t229886[] = {Value(39.4), Value((-30.4)), Value(5.6), Value(1.5), Value(0.2)}; call(G.box8_4433, undefined, t229886, uint32_t(5)); }), listed({Value(22.0), Value(48.0), Value(56.0)})}; invoke(t229884, NM(202), SITE(146931), t229885, uint32_t(2)); }); });
(void)({ const Value t229887 = P15_98246; ({ const Value t229888[] = {({ const Value t229889[] = {Value(52.4), Value((-30.4)), Value(1.6)}; call(G.ell_4432, undefined, t229889, uint32_t(3)); }), TX(246)}; invoke(t229887, NM(202), SITE(146932), t229888, uint32_t(2)); }); });
(void)({ const Value t229890 = P15_98246; ({ const Value t229891[] = {TX(12819), listed({Value(176.0), Value(40.0), Value(32.0)}), Value(0.9)}; invoke(t229890, NM(202), SITE(146933), t229891, uint32_t(3)); }); });
(void)({ const Value t229892 = P15_98246; ({ const Value t229893[] = {({ const Value t229894[] = {Value(42.4), Value((-36.4)), Value(23.0), Value(6.4), Value(2.4)}; call(G.box8_4433, undefined, t229894, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t229892, NM(202), SITE(146934), t229893, uint32_t(2)); }); });
for (Walk t229895(listed({Value(35.4), Value(42.4), Value(49.4)})); t229895.next();) { Value x_98254 = t229895.now();
{
(void)({ const Value t229896 = P15_98246; ({ const Value t229897[] = {({ const Value t229898[] = {x_98254, Value((-36.4)), Value(2.7)}; call(G.ell_4432, undefined, t229898, uint32_t(3)); }), TX(246)}; invoke(t229896, NM(202), SITE(146935), t229897, uint32_t(2)); }); });
(void)({ const Value t229899 = P15_98246; ({ const Value t229900[] = {({ const Value t229901[] = {x_98254, Value((-36.4)), Value(2.7)}; call(G.ell_4432, undefined, t229901, uint32_t(3)); }), Value(0.35), TX(2672), Value(0.7)}; invoke(t229899, NM(204), SITE(146936), t229900, uint32_t(4)); }); });
(void)({ const Value t229902 = P15_98246; ({ const Value t229903[] = {glue({TX(264), x_98254, TX(12820)}), Value(0.5), TX(2672), Value(0.9)}; invoke(t229902, NM(204), SITE(146937), t229903, uint32_t(4)); }); });
}
}
(void)({ const Value t229904 = P15_98246; ({ const Value t229905[] = {({ const Value t229906[] = {Value(42.0), Value((-44.0)), Value(21.0), Value(6.0), Value(0.6)}; call(G.box8_4433, undefined, t229906, uint32_t(5)); }), TX(246)}; invoke(t229904, NM(202), SITE(146938), t229905, uint32_t(2)); }); });
(void)({ const Value t229907 = P15_98246; ({ const Value t229908[] = {({ const Value t229909[] = {Value(42.0), Value((-44.0)), Value(21.0), Value(6.0), Value(0.6)}; call(G.box8_4433, undefined, t229909, uint32_t(5)); }), Value(0.3), TX(2656), Value(0.7)}; invoke(t229907, NM(204), SITE(146939), t229908, uint32_t(4)); }); });
for (Walk t229910(listed({listed({Value((-42.0)), Value(6.6)}), listed({Value(109.0), Value(6.0)})})); t229910.next();) { const Value t229911 = listOf(t229910.now()); Value x_98255 = element(t229911, 0.0); Value w_98256 = element(t229911, 1.0);
{
(void)({ const Value t229912 = P15_98246; ({ const Value t229913[] = {({ const Value t229914[] = {x_98255, Value((-31.0)), add(w_98256, Value(2.0)), Value(15.0), Value(1.4)}; call(G.box8_4433, undefined, t229914, uint32_t(5)); }), listed({Value(66.0), Value(70.0), Value(73.0)})}; invoke(t229912, NM(202), SITE(146940), t229913, uint32_t(2)); }); });
for (Walk t229915(listed({Value((-27.4)), Value((-34.4))})); t229915.next();) { Value y_98257 = t229915.now();
{
(void)({ const Value t229916 = P15_98246; ({ const Value t229917[] = {({ const Value t229918[] = {x_98255, y_98257, w_98256, Value(6.0), Value(0.8)}; call(G.box8_4433, undefined, t229918, uint32_t(5)); }), TX(246)}; invoke(t229916, NM(202), SITE(146941), t229917, uint32_t(2)); }); });
{ double k_98258 = 0.0;
for (; (k_98258 < 4.0); (k_98258 = (k_98258 + 1.0))) {
(void)({ const Value t229920 = P15_98246; ({ const Value t229921[] = {glue({TX(264), Value(((num(x_98255) - (num(w_98256) / 2.0)) + 0.6)), TX(1), Value(({ double t229922 = (num(y_98257) - 2.0); (t229922 + (k_98258 * 1.3)); })), TX(245), Value((num(add(x_98255, Value((num(w_98256) / 2.0)))) - 0.6)), TX(1), Value(({ double t229923 = (num(y_98257) - 2.0); (t229923 + (k_98258 * 1.3)); }))}), Value(0.4), TX(2656), Value(0.8)}; invoke(t229920, NM(204), SITE(146942), t229921, uint32_t(4)); }); });
} }
}
}
}
}
Value G21_98250 = TX(12821);
(void)({ const Value t229924 = P15_98246; ({ const Value t229925[] = {G21_98250, Value((-40.0)), Value((-24.0)), listed({listed({Value(0.0), listed({Value(32.0), Value(34.0), Value(36.0)})}), listed({Value(1.0), listed({Value(70.0), Value(74.0), Value(77.0)})})})}; invoke(t229924, NM(266), SITE(146943), t229925, uint32_t(4)); }); });
(void)({ const Value t229926 = P15_98246; ({ const Value t229927[] = {G21_98250, Value(0.45), TX(246), Value(0.85)}; invoke(t229926, NM(204), SITE(146944), t229927, uint32_t(4)); }); });
(void)({ const Value t229928 = P15_98246; ({ const Value t229929[] = {TX(12822), Value(0.3), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.4)}; invoke(t229928, NM(204), SITE(146945), t229929, uint32_t(4)); }); });
(void)({ const Value t229930[] = {P15_98246, Value(50.0), Value(20.0), Value(26.0), Value(7.0)}; call(G.mirror7_4438, undefined, t229930, uint32_t(5)); });
return undefined;
}
// bonnet 136915
Value w16607(const Call& c) { (void)c;     Value P15_98365 = c[0]; 
(void)({ const Value t230600 = P15_98365; ({ const Value t230601[] = {TX(12398), TX(246)}; invoke(t230600, NM(202), SITE(147207), t230601, uint32_t(2)); }); });
Value N9_98366 = TX(12947);
(void)({ const Value t230602 = P15_98365; ({ const Value t230603[] = {N9_98366, Value((-26.0)), Value((-10.0)), listed({listed({Value(0.0), TX(371)}), listed({Value(0.5), TX(403)}), listed({Value(1.0), TX(293)})})}; invoke(t230602, NM(266), SITE(147208), t230603, uint32_t(4)); }); });
(void)({ const Value t230604 = P15_98365; ({ const Value t230605[] = {TX(12948), Value(0.4), TX(2629), Value(0.55)}; invoke(t230604, NM(204), SITE(147209), t230605, uint32_t(4)); }); });
(void)({ const Value t230606 = P15_98365; ({ const Value t230607[] = {TX(12949), Value((-23.0)), Value((-18.0)), listed({listed({Value(0.0), TX(246), Value(0.9)}), listed({Value(1.0), TX(1913), Value(0.6)})})}; invoke(t230606, NM(266), SITE(147210), t230607, uint32_t(4)); }); });
(void)({ const Value t230608 = P15_98365; ({ const Value t230609[] = {TX(12950), TX(246)}; invoke(t230608, NM(202), SITE(147211), t230609, uint32_t(2)); }); });
(void)({ const Value t230610 = P15_98365; ({ const Value t230611[] = {TX(12951), Value(1.6), TX(246), Value(1.0)}; invoke(t230610, NM(204), SITE(147212), t230611, uint32_t(4)); }); });
(void)({ const Value t230612 = P15_98365; ({ const Value t230613[] = {TX(12952), Value(0.4), TX(2656), Value(0.6)}; invoke(t230612, NM(204), SITE(147213), t230613, uint32_t(4)); }); });
return undefined;
}
// bonnet 139067
Value w16687(const Call& c) { Globals& G = *now_; (void)c;     Value P15_98871 = c[0]; 
for (Walk t234656(listed({Value(1.0), Value((-1.0))})); t234656.next();) { Value s2_98873 = t234656.now();
{
(void)({ const Value t234657[] = {P15_98871, Value((num(s2_98873) * 14.0)), Value((-15.0)), Value((num(s2_98873) * 34.0)), Value((-14.2)), Value(2.4)}; call(G.rod3_4544, undefined, t234657, uint32_t(6)); });
(void)({ const Value t234658[] = {P15_98871, Value((num(s2_98873) * 15.0)), Value((-21.0)), Value((num(s2_98873) * 34.0)), Value((-25.0)), Value(1.1)}; call(G.rod3_4544, undefined, t234658, uint32_t(6)); });
Value T6_98874 = ({ const Value t234659[] = {glue({Value((num(s2_98873) * 33.0)), TX(13687), Value((num(s2_98873) * 33.0)), TX(13688), Value((num(s2_98873) * 34.4)), TX(11046), Value((num(s2_98873) * 47.0)), TX(11046), Value((num(s2_98873) * 48.4)), TX(13688), Value((num(s2_98873) * 48.4)), TX(13689)})}; call(G.shut_4381, undefined, t234659, uint32_t(1)); });
(void)({ const Value t234660 = P15_98871; ({ const Value t234661[] = {T6_98874, TX(2674)}; invoke(t234660, NM(202), SITE(148643), t234661, uint32_t(2)); }); });
(void)({ const Value t234662 = P15_98871; ({ const Value t234663[] = {T6_98874, Value((-44.0)), Value((-6.0)), listed({listed({Value(0.0), TX(246), Value(0.4)}), listed({Value(0.6), TX(246), Value(0.0)}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(123.0)}), Value(0.5)})})}; invoke(t234662, NM(266), SITE(148644), t234663, uint32_t(4)); }); });
{ double y_98875 = (-42.0);
for (; (y_98875 < (-7.0)); (void)(y_98875 = (y_98875 + 2.6))) {
for (Walk t234665(listed({Value(35.4), Value(40.4)})); t234665.next();) { Value x_98876 = t234665.now();
(void)({ const Value t234666 = P15_98871; ({ const Value t234667[] = {glue({TX(264), Value((num(s2_98873) * num(x_98876))), TX(1), Value(y_98875), TX(2630), Value((num(s2_98873) * 2.5)), TX(13690), Value((num(s2_98873) * 2.5))}), Value(0.5), TX(246), Value(0.7)}; invoke(t234666, NM(204), SITE(148645), t234667, uint32_t(4)); }); });
}
} }
}
}
Value N9_98872 = ({ const Value t234668[] = {TX(13691)}; call(G.half2_4379, undefined, t234668, uint32_t(1)); });
(void)({ const Value t234669 = P15_98871; ({ const Value t234670[] = {N9_98872, TX(403)}; invoke(t234669, NM(202), SITE(148646), t234670, uint32_t(2)); }); });
(void)({ const Value t234671 = P15_98871; ({ const Value t234672[] = {N9_98872, Value((-26.0)), Value((-8.9)), listed({listed({Value(0.0), TX(246), Value(0.35)}), listed({Value(0.6), TX(246), Value(0.04)}), listed({Value(1.0), TX(267), Value(0.28)})})}; invoke(t234671, NM(266), SITE(148647), t234672, uint32_t(4)); }); });
(void)({ const Value t234673 = P15_98871; ({ const Value t234674[] = {N9_98872, Value((-26.0)), Value(26.0), listed({listed({Value(0.0), TX(246), Value(0.45)}), listed({Value(0.28), TX(267), Value(0.1)}), listed({Value(0.5), TX(267), Value(0.0)}), listed({Value(0.72), TX(267), Value(0.1)}), listed({Value(1.0), TX(246), Value(0.45)})})}; invoke(t234673, NM(1922), SITE(148648), t234674, uint32_t(4)); }); });
(void)({ const Value t234675 = P15_98871; ({ const Value t234676[] = {({ const Value t234677[] = {TX(13692)}; call(G.half2_4379, undefined, t234677, uint32_t(1)); }), ({ const Value t234678[] = {P15_98871}; call(G.T44_4543, undefined, t234678, uint32_t(1)); })}; invoke(t234675, NM(202), SITE(148649), t234676, uint32_t(2)); }); });
(void)({ const Value t234679 = P15_98871; ({ const Value t234680[] = {({ const Value t234681[] = {TX(13692)}; call(G.half2_4379, undefined, t234681, uint32_t(1)); }), Value((-30.0)), Value((-9.0)), listed({listed({Value(0.0), TX(246), Value(0.3)}), listed({Value(1.0), TX(267), Value(0.2)})})}; invoke(t234679, NM(266), SITE(148650), t234680, uint32_t(4)); }); });
(void)({ const Value t234682 = P15_98871; ({ const Value t234683[] = {({ const Value t234684[] = {TX(13693)}; call(G.shut_4381, undefined, t234684, uint32_t(1)); }), TX(246)}; invoke(t234682, NM(202), SITE(148651), t234683, uint32_t(2)); }); });
(void)({ const Value t234685 = P15_98871; ({ const Value t234686[] = {({ const Value t234687[] = {TX(13694)}; call(G.run4_4382, undefined, t234687, uint32_t(1)); }), Value(0.35), TX(246), Value(0.5)}; invoke(t234685, NM(204), SITE(148652), t234686, uint32_t(4)); }); });
return undefined;
}
// draw 139386
Value w16731(const Call& c) { Globals& G = *now_; (void)c;     Value P15_99120 = c[0]; Value L5_99121 = c[1]; Value X_99122 = c[2]; 
const Value t235265 = listOf(({ const Value t235264[] = {P15_99120, L5_99121, X_99122, made(SHAPE(2298), {Value(0.84), Value(0.82), Value(8.0), Value(6.0), Value(3.0), Value(0.6), Value(0.56), Value(0.26)})}; call(G.plain9_4565, undefined, t235264, uint32_t(4)); })); Value x_99123 = element(t235265, 0.0); Value y_99124 = element(t235265, 1.0);
double a2_99125 = 26.0; double b_99126 = (num(y_99124) * 0.5); double c2_99127 = (num(y_99124) * 0.73);
(void)({ const Value t235266[] = {P15_99120, Value((a2_99125 + 2.0)), Value((a2_99125 + 3.0)), Value((num(y_99124) * 0.02)), Value((num(y_99124) * 0.8)), Value(3.4), Value(5.0), made(SHAPE(2294), {Value((num(y_99124) * 0.4)), Value(14.0)})}; call(G.swell_4550, undefined, t235266, uint32_t(8)); });
if (!truthy(get(get(P15_99120, NM(143), SITE(148793)), NM(409), SITE(148794)))) {
(void)({ const Value t235267[] = {P15_99120, glue({TX(264), ({ const Value t235268[] = {Value((a2_99125 + 1.0))}; call(G.N5_4549, undefined, t235268, uint32_t(1)); }), TX(1), ({ const Value t235269[] = {Value((num(y_99124) * 0.1))}; call(G.N5_4549, undefined, t235269, uint32_t(1)); }), TX(245), ({ const Value t235270[] = {Value((a2_99125 + 3.0))}; call(G.N5_4549, undefined, t235270, uint32_t(1)); }), TX(1), ({ const Value t235271[] = {Value((c2_99127 + 2.0))}; call(G.N5_4549, undefined, t235271, uint32_t(1)); })}), Value(0.3), Value(1.4)}; call(G.fold_4555, undefined, t235267, uint32_t(4)); });
}
(void)({ const Value t235272[] = {P15_99120, listed({listed({Value((-a2_99125)), Value(b_99126)}), listed({Value(a2_99125), Value(b_99126)}), listed({Value((a2_99125 + 1.0)), Value(c2_99127)}), listed({Value(((-a2_99125) - 1.0)), Value(c2_99127)})}), made(SHAPE(2299), {Value(1.0), Value(6.0), Value(2.4)})}; call(G.hole3_4557, undefined, t235272, uint32_t(3)); });
return undefined;
}
// draw 139620
Value w16763(const Call& c) { Globals& G = *now_; (void)c;     Value P15_99295 = c[0]; Value L5_99296 = c[1]; Value X_99297 = c[2]; 
(void)({ const Value t235663[] = {P15_99295, L5_99296, X_99297, made(SHAPE(2300), {Value(0.86), Value(0.84), Value(7.0), Value(7.0), Value(3.0), Value(0.82), Value(0.56), Value(0.26), Value(14.0)})}; call(G.plain9_4565, undefined, t235663, uint32_t(4)); });
return undefined;
}
// tri 139714
Value w16783(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_99364 = c[0]; Value n3_99365 = c[1]; Value col_99366 = c[2]; Value uv_99367 = c[3]; 
Value N9_99368 = ({ const Value t235776[] = {({ const Value t235777[] = {element(n3_99365, 0.0), element(n3_99365, 1.0)}; call(G.add10_4571, undefined, t235777, uint32_t(2)); }), element(n3_99365, 2.0)}; call(G.add10_4571, undefined, t235776, uint32_t(2)); }); Value l_99369 = (less(({ const Value t235778[] = {({ const Value t235779[] = {({ const Value t235780[] = {element(p_99364, 1.0), element(p_99364, 0.0)}; call(G.sub2_4572, undefined, t235780, uint32_t(2)); }), ({ const Value t235781[] = {element(p_99364, 2.0), element(p_99364, 0.0)}; call(G.sub2_4572, undefined, t235781, uint32_t(2)); })}; call(G.cross5_4574, undefined, t235779, uint32_t(2)); }), N9_99368}; call(G.dot3_4573, undefined, t235778, uint32_t(2)); }), Value(0.0), 3) ? listed({Value(0.0), Value(1.0), Value(2.0)}) : listed({Value(2.0), Value(1.0), Value(0.0)}));
for (Walk t235782(l_99369); t235782.next();) { Value i_99370 = t235782.now();
(void)({ const Value t235783 = get(self, NM(75), SITE(148888)); ({ const Value t235784[] = {listed({element(p_99364, i_99370), ({ const Value t235785[] = {element(n3_99365, i_99370)}; call(G.unit3_4575, undefined, t235785, uint32_t(1)); }), (truthy(uv_99367) ? element(uv_99367, i_99370) : (equal(col_99366, TX(403)) ? listed({Value(0.0), Value(0.0)}) : element(get(self, NM(3491), SITE(148889)), col_99366))), Value((equal(col_99366, TX(403)) ? 1.0 : 0.0))})}; invoke(t235783, NM(2), SITE(148890), t235784, uint32_t(1)); }); });
}
return undefined;
}
// stopsFor 140532
Value w16894(const Call& c) { (void)c;     Value level2_99755 = c[0]; 
return Value(less(level2_99755, Value(1.0), 2));
}
// side8 140773
Value f16937(double a2_99978, double b_99979, Value y03_99980, Value y13_99981, Value c2_99982, Value q2_99983, double o_99984, Value k_99964, Value L5_99949, double near14_99957, Value W9_99960, Value C7_99954, Value U2_99952, Value V5_99953) { if (missing(q2_99983)) q2_99983 = k_99964; if (missing(o_99984)) o_99984 = 0.0; 
return ({ const Value t237173 = L5_99949; ({ const Value t237174[] = {f16936(a2_99978, y03_99980, Value((near14_99957 * num(add(W9_99960, Value(o_99984))))), C7_99954, U2_99952, V5_99953), f16936(b_99979, y03_99980, Value((near14_99957 * num(add(W9_99960, Value(o_99984))))), C7_99954, U2_99952, V5_99953), f16936(b_99979, y13_99981, Value((near14_99957 * num(add(W9_99960, Value(o_99984))))), C7_99954, U2_99952, V5_99953), f16936(a2_99978, y13_99981, Value((near14_99957 * num(add(W9_99960, Value(o_99984))))), C7_99954, U2_99952, V5_99953), c2_99982, q2_99983}; invoke(t237173, NM(1437), SITE(150120), t237174, uint32_t(6)); }); });
}
// tunnel 140872
Value w16948(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_100018 = c[0]; 
Value w_100019 = get(self, NM(4), SITE(150177));
for (Walk t237234(listed({s2_100018, add(s2_100018, Value(700.0)), add(s2_100018, Value(1800.0)), add(s2_100018, Value(3200.0))})); t237234.next();) { Value q2_100020 = t237234.now();
{
Value t_100021 = get(({ const Value t237235 = w_100019; ({ const Value t237236[] = {q2_100020}; invoke(t237235, NM(118), SITE(150178), t237236, uint32_t(1)); }); }), NM(1048), SITE(150179));
if (truthy(({ const Value t237240 = ({ const Value t237238 = t_100021; !truthy(t237238) ? t237238 : Value(({ Value t237237 = get(t_100021, NM(76), SITE(150180)); less(t237237, Value((num(s2_100018) - 60.0)), 1); })); }); !truthy(t237240) ? t237240 : Value(({ Value t237239 = get(t_100021, NM(78), SITE(150181)); less(t237239, add(s2_100018, Value(6400.0)), 0); })); }))) {
return t_100021;
}
}
}
return null;
}
// function 141817
Value w17006(const Call& c) { (void)c;     Value i_100503 = c[0]; 
return Value(equal(get(i_100503, NM(57), SITE(151230)), TX(65)));
}
// tall 142689
Value w17070(const Call& c) { Globals& G = *now_; (void)c;     Value o_100898 = c[0]; 
return (truthy(get(o_100898, NM(1505), SITE(152171))) ? ({ const Value t239536 = ({ Value t239533; t239533 = ({ const Value t239535 = ({ Value t239534 = G.ART_1027; element(t239534, get(o_100898, NM(164), SITE(152161))); }); if (t239535.none()) goto L239532; get(t239535, NM(42), SITE(152162)); }); L239532: t239533; }); truthy(t239536) ? t239536 : Value(1.3); }) : Value((truthy(({ const Value t239542 = regex(TX(13782), ""); ({ const Value t239543[] = {get(o_100898, NM(164), SITE(152169))}; invoke(t239542, NM(231), SITE(152170), t239543, uint32_t(1)); }); })) ? 1.6 : (truthy(({ const Value t239541 = get(o_100898, NM(792), SITE(152167)); !truthy(t239541) ? t239541 : Value(less(get(o_100898, NM(59), SITE(152168)), Value(5.6), 1)); })) ? 3.3 : (truthy(({ const Value t239539 = regex(TX(13781), ""); ({ const Value t239540[] = {get(o_100898, NM(164), SITE(152165))}; invoke(t239539, NM(231), SITE(152166), t239540, uint32_t(1)); }); })) ? 2.3 : (truthy(({ const Value t239537 = regex(TX(13780), ""); ({ const Value t239538[] = {get(o_100898, NM(164), SITE(152163))}; invoke(t239537, NM(231), SITE(152164), t239538, uint32_t(1)); }); })) ? 1.8 : 1.45))))));
}
// after 143101
Value w17085(const Call& c) { Globals& G = *now_; (void)c;     Value L5_101000 = c[0]; 
Value T6_101001 = get(L5_101000, NM(1397), SITE(152291));
{ double i_101002 = 0.0;
for (; ({ double t239739 = i_101002; less(Value(t239739), lengthOf(T6_101001, SITE(152292)), 0); }); (void)(i_101002 = (i_101002 + 4.0))) {
{
(void)({ double t239741 = i_101002; ({ const Value t239740 = element(G.DARK15_4745, 0.0); put(T6_101001, Value(t239741), t239740); t239740; }); });
(void)({ double t239743 = (i_101002 + 1.0); ({ const Value t239742 = element(G.DARK15_4745, 1.0); put(T6_101001, Value(t239743), t239742); t239742; }); });
(void)({ double t239745 = (i_101002 + 2.0); ({ const Value t239744 = element(G.DARK15_4745, 2.0); put(T6_101001, Value(t239745), t239744); t239744; }); });
}
} }
(void)({ const Value t239746 = G.FAR12_4746; set(L5_101000, NM(303), t239746, SITE(152293)); t239746; });
(void)({ const Value t239747 = G.DARK15_4745; set(L5_101000, NM(13), t239747, SITE(152294)); t239747; });
(void)({ const Value t239748 = G.DARK15_4745; set(L5_101000, NM(520), t239748, SITE(152295)); t239748; });
(void)({ const Value t239749 = G.FAR12_4746; set(L5_101000, NM(240), t239749, SITE(152296)); t239749; });
(void)({ const Value t239750 = listed({Value(22.0), Value(24.0), Value(24.0)}); set(L5_101000, NM(79), t239750, SITE(152297)); t239750; });
(void)({ const Value t239751 = listed({Value(150.0), Value(156.0), Value(154.0)}); set(L5_101000, NM(49), t239751, SITE(152298)); t239751; });
(void)({ const Value t239752 = G.FAR12_4746; set(L5_101000, NM(363), t239752, SITE(152299)); t239752; });
(void)({ const Value t239753 = Value(function(w17086, "", 0, {}, 2)); set(L5_101000, NM(374), t239753, SITE(152300)); t239753; });
(void)({ const Value t239754 = Value(function(w17087, "", 0, {}, 2)); set(L5_101000, NM(1401), t239754, SITE(152301)); t239754; });
(void)({ const Value t239755 = Value(function(w17088, "", 0, {}, 2)); set(L5_101000, NM(347), t239755, SITE(152302)); t239755; });
(void)({ const Value t239756 = Value(function(w17089, "", 0, {}, 2)); set(L5_101000, NM(207), t239756, SITE(152303)); t239756; });
(void)({ const Value t239757 = Value(function(w17090, "", 1, {}, 2)); set(L5_101000, NM(297), t239757, SITE(152304)); t239757; });
(void)({ const Value t239758 = Value(function(w17091, "", 1, {}, 2)); set(L5_101000, NM(225), t239758, SITE(152305)); t239758; });
(void)({ const Value t239759 = Value(function(w17092, "", 1, {}, 2)); set(L5_101000, NM(341), t239759, SITE(152306)); t239759; });
(void)({ const Value t239760 = get(L5_101000, NM(297), SITE(152307)); set(L5_101000, NM(405), t239760, SITE(152308)); t239760; });
(void)({ const double t239761 = 0.3; set(L5_101000, NM(293), Value(t239761), SITE(152309)); t239761; });
(void)({ const double t239762 = 0.7; set(L5_101000, NM(352), Value(t239762), SITE(152310)); t239762; });
(void)({ const double t239763 = 0.62; set(L5_101000, NM(224), Value(t239763), SITE(152311)); t239763; });
(void)({ const double t239764 = (-4.0); set(L5_101000, NM(378), Value(t239764), SITE(152312)); t239764; });
(void)({ const double t239765 = (-4.0); set(L5_101000, NM(350), Value(t239765), SITE(152313)); t239765; });
(void)({ const double t239779 = ({ const double t239778 = ({ const double t239777 = ({ const double t239776 = ({ const double t239775 = ({ const double t239774 = ({ const double t239773 = ({ const double t239772 = ({ const double t239771 = ({ const double t239770 = ({ const double t239769 = ({ const double t239768 = ({ const double t239767 = ({ const double t239766 = 0.0; set(L5_101000, NM(273), Value(t239766), SITE(152314)); t239766; }); set(L5_101000, NM(1395), Value(t239767), SITE(152315)); t239767; }); set(L5_101000, NM(1403), Value(t239768), SITE(152316)); t239768; }); set(L5_101000, NM(817), Value(t239769), SITE(152317)); t239769; }); set(L5_101000, NM(330), Value(t239770), SITE(152318)); t239770; }); set(L5_101000, NM(471), Value(t239771), SITE(152319)); t239771; }); set(L5_101000, NM(1209), Value(t239772), SITE(152320)); t239772; }); set(L5_101000, NM(227), Value(t239773), SITE(152321)); t239773; }); set(L5_101000, NM(1394), Value(t239774), SITE(152322)); t239774; }); set(L5_101000, NM(351), Value(t239775), SITE(152323)); t239775; }); set(L5_101000, NM(821), Value(t239776), SITE(152324)); t239776; }); set(L5_101000, NM(1402), Value(t239777), SITE(152325)); t239777; }); set(L5_101000, NM(311), Value(t239778), SITE(152326)); t239778; }); set(L5_101000, NM(292), Value(t239779), SITE(152327)); t239779; });
(void)({ const Value t239780 = listed({Value(0.0), Value(0.0)}); set(L5_101000, NM(1282), t239780, SITE(152328)); t239780; });
(void)({ const Value t239781 = listed({Value(244.0), Value(248.0), Value(242.0)}); set(L5_101000, NM(262), t239781, SITE(152329)); t239781; });
(void)({ const double t239782 = 0.55; set(L5_101000, NM(277), Value(t239782), SITE(152330)); t239782; });
(void)({ const Value t239783 = made(SHAPE(402), {Value(0.0), Value((-0.2)), Value(0.2), Value(0.0)}); set(L5_101000, NM(595), t239783, SITE(152331)); t239783; });
(void)({ G.mixc2_2024; undefined; });
return undefined;
}
// into 143324
Value w17122(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value me_101140 = c[0]; Value s2_101141 = c[1]; Value st6_101142 = c[2]; Value dt_101143 = c[3]; Value jumped_101144 = c[4]; Value in__101145 = c[5]; Value cock_101146 = c[6]; 
Value T6_101147 = get(self, NM(1443), SITE(152554)); double v_101148 = std::fabs(num(({ const Value t240093 = get(st6_101142, NM(188), SITE(152555)); truthy(t240093) ? t240093 : Value(0.0); }))); double k_101149 = (12.0 + (0.35 * v_101148));
double a2_101150 = 0.0;
for (Walk t240094(listed({Value(1.0), Value(2.0), Value(3.0)})); t240094.next();) { Value d_101153 = t240094.now();
(void)(a2_101150 = ({ double t240098 = a2_101150; (t240098 + (({ Value t240097 = get(({ const Value t240095 = T6_101147; ({ const Value t240096[] = {add(s2_101141, Value((k_101149 * num(d_101153)))), G.PL_4759}; invoke(t240095, NM(54), SITE(152556), t240096, uint32_t(2)); }); }), NM(126), SITE(152557)); (num(t240097) - num(get(me_101140, NM(126), SITE(152558)))); }) / 3.0)); }));
}
Value go4_101151 = ({ const Value t240099[] = {Value(v_101148), Value(2.0), Value(12.0)}; call(G.ease_263, undefined, t240099, uint32_t(3)); }); double want_101152 = (num(({ const Value t240100[] = {Value(({ double t240105 = ({ double t240101 = a2_101150; (t240101 * (truthy(in__101145) ? 0.1 : 0.07)); }); (t240105 - (truthy(in__101145) ? 0.0 : ({ Value t240104 = get(me_101140, NM(126), SITE(152559)); (num(t240104) - num(get(({ const Value t240102 = T6_101147; ({ const Value t240103[] = {Value((num(s2_101141) - 14.0)), G.PL_4759}; invoke(t240102, NM(54), SITE(152560), t240103, uint32_t(2)); }); }), NM(126), SITE(152561)))); }))); })), Value((truthy(cock_101146) ? (-0.07) : (-0.11))), Value((truthy(cock_101146) ? 0.07 : 0.11))}; call(G.clamp4_260, undefined, t240100, uint32_t(3)); })) * num(go4_101151));
(void)({ const Value t240111 = (truthy(({ const Value t240110 = ({ const Value t240109 = jumped_101144; truthy(t240109) ? t240109 : Value(({ Value t240108 = get(self, NM(3569), SITE(152564)); equal(t240108, ({ 0.0; undefined; })); })); }); truthy(t240110) ? t240110 : Value(equal(get(self, NM(805), SITE(152565)), null)); })) ? Value(want_101152) : ({ Value t240107 = get(self, NM(3569), SITE(152562)); add(t240107, Value(({ double t240106 = (want_101152 - num(get(self, NM(3569), SITE(152563)))); (t240106 * (1.0 - std::exp(((-num(dt_101143)) * 2.2)))); }))); })); set(self, NM(3569), t240111, SITE(152566)); t240111; });
return ({ Value t240113 = get(self, NM(3569), SITE(152567)); add(t240113, Value((truthy(in__101145) ? ({ double t240112 = ((num(get(me_101140, NM(164), SITE(152568))) * v_101148) / 9.0); (t240112 + (truthy(get(st6_101142, NM(975), SITE(152571))) ? (num(get(get(self, NM(1148), SITE(152569)), NM(391), SITE(152570))) * 0.5) : 0.0)); }) : 0.0))); });
}
// gusts 143811
Value w17169(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value me_101360 = c[0]; Value e_101361 = c[1]; 
Value W9_101362 = (truthy(({ const Value t241141 = get(get(self, NM(4), SITE(153558)), NM(531), SITE(153559)); !truthy(t241141) ? t241141 : ({ Value t241139; t241139 = ({ const Value t241140 = get(get(self, NM(4), SITE(153560)), NM(454), SITE(153561)); if (t241140.none()) goto L241138; get(t241140, NM(1250), SITE(153562)); }); L241138: t241139; }); })) ? get(get(self, NM(4), SITE(153556)), NM(454), SITE(153557)) : null);
if (truthy(({ const bool t241142 = !truthy(W9_101362); t241142 ? Value(t241142) : get(self, NM(351), SITE(153563)); }))) {
return G.STILL_4760;
}
double c2_101363 = (-std::cos(num(get(W9_101362, NM(131), SITE(153564))))); double r_101364 = (-std::sin(num(get(W9_101362, NM(131), SITE(153565))))); double x_101365 = ({ double t241143 = (c2_101363 * std::sin(num(get(me_101360, NM(126), SITE(153566))))); (t241143 + (r_101364 * std::cos(num(get(me_101360, NM(126), SITE(153567)))))); }); double z_101366 = ({ double t241144 = ((-c2_101363) * std::cos(num(get(me_101360, NM(126), SITE(153568))))); (t241144 + (r_101364 * std::sin(num(get(me_101360, NM(126), SITE(153569)))))); }); double d_101367 = ({ double t241147 = (({ Value t241145 = element(e_101361, 0.0); (num(t241145) - num(get(me_101360, NM(7), SITE(153570)))); }) * x_101365); (t241147 + (({ Value t241146 = element(e_101361, 2.0); (num(t241146) - num(get(me_101360, NM(139), SITE(153571)))); }) * z_101366)); }); Value k_101368 = ({ const Value t241148 = G.GUSTS_1832; ({ const Value t241149[] = {Value(function(w17170, "", 1, {W9_101362}, 2))}; invoke(t241148, NM(16), SITE(153572), t241149, uint32_t(1)); }); });
return made(SHAPE(2373), {listed({Value(x_101365), Value(z_101366), get(W9_101362, NM(1350), SITE(153573)), get(W9_101362, NM(1872), SITE(153574))}), listed({Value(({ Value t241150 = element(get(W9_101362, NM(71), SITE(153575)), 0.0); (num(t241150) - (d_101367 * num(element(k_101368, 0.0)))); })), Value(({ Value t241151 = element(get(W9_101362, NM(71), SITE(153576)), 1.0); (num(t241151) - (d_101367 * num(element(k_101368, 1.0)))); })), element(get(W9_101362, NM(1524), SITE(153577)), 0.0), element(get(W9_101362, NM(1524), SITE(153578)), 1.0)}), listed({element(k_101368, 0.0), element(k_101368, 1.0), Value(std::cos(num(get(me_101360, NM(126), SITE(153579))))), Value(std::sin(num(get(me_101360, NM(126), SITE(153580)))))})});
}
// ring 144271
Value w17225(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_101791 = c[0]; Value t242013 = c[1]; if (t242013.undef()) t242013 = Value(0.4); Value w_101792 = t242013; Value t242014 = c[2]; if (t242014.undef()) t242014 = TX(246); Value col_101793 = t242014; Value t242015 = c[3]; if (t242015.undef()) t242015 = Value(0.8); Value a2_101794 = t242015; Value t242016 = c[4]; if (t242016.undef()) t242016 = Value(0.0); Value o_101795 = t242016; 
(void)({ const Value t242017 = get(self, NM(832), SITE(154237)); ({ const Value t242018[] = {({ const Value t242019 = self; ({ const Value t242020[] = {t_101791, Value(true), o_101795}; invoke(t242019, NM(248), SITE(154238), t242020, uint32_t(3)); }); }), w_101792, col_101793, a2_101794}; invoke(t242017, NM(204), SITE(154239), t242018, uint32_t(4)); }); });
return undefined;
}
// function 144328
Value w17238(const Call& c) { (void)c;     const Value t242140 = listOf(c[0]); Value u_101862 = element(t242140, 0.0); Value v_101863 = element(t242140, 1.0); Value c2_101864 = element(t242140, 2.0); 
return listed({Value((num(u_101862) - 4.6)), v_101863, c2_101864});
}
// function 146186
Value w17384(const Call& c) { (void)c;   const double u_102445 = num(c.fn->held_()[0]);  Value v_102446 = c[0]; 
return Value((num(v_102446) - u_102445));
}
// stand 147028
Value w17446(const Call& c) { Globals& G = *now_; (void)c;     Value o_102733 = c[0]; Value u_102734 = c[1]; 
return ({ const Value t245234[] = {o_102733, Value(G.STAND2_4867), Value((1.0 + (std::sin((num(u_102734) * 1.4)) * 0.5))), Value(2.0), TX(2249), TX(42)}; call(G.pose3_4883, undefined, t245234, uint32_t(6)); });
}
// hot 147102
Value w17461(const Call& c) { Globals& G = *now_; (void)c;     Value o_102774 = c[0]; Value u_102775 = c[1]; 
(void)({ const Value t245338[] = {o_102774, Value(G.STAND2_4867), Value((-7.0)), Value((-4.0)), TX(864), TX(864)}; call(G.pose3_4883, undefined, t245338, uint32_t(6)); });
(void)({ const Value t245339 = o_102774; const Value t245340 = Value(9.0); const Value t245341 = element(t245339, t245340); const Value t245342 = add(t245341, Value(0.14)); put(t245339, t245340, t245342); t245342; });
(void)({ const Value t245343 = o_102774; const Value t245344 = Value(10.0); const Value t245345 = element(t245343, t245344); const Value t245346 = add(t245345, Value((0.1 * std::sin(((num(u_102775) * G.TAU62_4843) * 3.2))))); put(t245343, t245344, t245346); t245346; });
return undefined;
}
// hop 147120
Value w17464(const Call& c) { Globals& G = *now_; (void)c;     Value o_102781 = c[0]; Value u_102782 = c[1]; 
double h4_102783 = (std::fabs(std::sin(((num(u_102782) * G.TAU62_4843) * 1.05))) * 0.07);
(void)({ const Value t245361[] = {o_102781, Value(((G.STAND2_4867 - 0.03) + h4_102783)), Value(10.0), Value(18.0), TX(14066), TX(14066)}; call(G.pose3_4883, undefined, t245361, uint32_t(6)); });
(void)({ const double t245362 = (G.AN_4863 + h4_102783); put(o_102781, Value(4.0), Value(t245362)); t245362; });
(void)({ const double t245363 = 0.24; put(o_102781, Value(6.0), Value(t245363)); t245363; });
(void)({ const double t245364 = (0.5 + h4_102783); put(o_102781, Value(7.0), Value(t245364)); t245364; });
(void)({ const double t245365 = ((-20.0) * G.D6_4844); put(o_102781, Value(8.0), Value(t245365)); t245365; });
return undefined;
}
// three 150555
Value w17704(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(!!truthy(({ Value t250144; t250144 = ({ const Value t250145 = get(self, NM(3771), SITE(160510)); if (t250145.none()) goto L250143; get(t250145, NM(1428), SITE(160511)); }); L250143: t250144; })));
}
// function 150576
Value w17708(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    const Value t250182 = listOf(c[0]); Value r_104393 = element(t250182, 0.0); Value m3_104394 = element(t250182, 1.0); Value c2_104395 = element(t250182, 2.0); 
(void)({ const Value t250183 = null; set(self, NM(2873), t250183, SITE(160563)); t250183; });
if (!truthy(({ const Value t250184 = r_104393; invoke(t250184, NM(3773), SITE(160564), nullptr, uint32_t(0)); }))) {
{
(void)({ Value t250186 = get(self, NM(3771), SITE(160565)); ({ const Value t250185 = G.CANNOT_251; set(t250186, NM(3772), t250185, SITE(160566)); t250185; }); });
return undefined;
}
}
(void)({ const Value t250187 = get(m3_104394, NM(123), SITE(160567)); set(self, NM(123), t250187, SITE(160568)); t250187; });
(void)({ const Value t250188 = get(c2_104395, NM(3774), SITE(160569)); set(self, NM(3774), t250188, SITE(160570)); t250188; });
(void)({ const Value t250189 = made(SHAPE(2441), {null, null, Value(false), Value(0.0)}); set(self, NM(121), t250189, SITE(160571)); t250189; });
(void)({ const Value t250191 = ({ const Value t250190[] = {get(self, NM(121), SITE(160572))}; construct(get(r_104393, NM(3775), SITE(160573)), t250190, uint32_t(1)); }); set(self, NM(1582), t250191, SITE(160574)); t250191; });
return undefined;
}
// function 150765
Value w17724(const Call& c) { Globals& G = *now_; (void)c;   const Value ve_104488 = c.fn->held_()[0]; const Value x_104450 = c.fn->held_()[1]; const Value plain11_104529 = c.fn->held_()[2]; const Value X_104484 = c.fn->held_()[3]; const Value w_104451 = c.fn->held_()[4]; const Value end2_104455 = c.fn->held_()[5]; const double k_104482 = num(c.fn->held_()[6]); const double m0_104528 = num(c.fn->held_()[7]); const double eye5_104483 = num(c.fn->held_()[8]); const double thin3_104526 = num(c.fn->held_()[9]); const Value smear_104525 = c.fn->held_()[10]; const Value FIN_104454 = c.fn->held_()[11];  Value y_104534 = c[0]; Value l_104535 = c[1]; 
(void)({ const Value t250968 = (truthy(ve_104488) ? ({ const Value t250967[] = {get(get(ve_104488, NM(1157), SITE(161373)), NM(36), SITE(161374)), Value((truthy(l_104535) ? 0.45 : 0.7))}; call(G.css2_2023, undefined, t250967, uint32_t(2)); }) : (truthy(l_104535) ? TX(695) : TX(2892))); set(x_104450, NM(27), t250968, SITE(161375)); t250968; });
if (!truthy(plain11_104529)) {
(void)({ const Value t250969 = x_104450; ({ const Value t250970[] = {Value(Jmax(0.0, f17722(Value((-G.BACK6_4948)), eye5_104483, k_104482))), y_104534, Value(({ double t250971 = Jmin(num(w_104451), f17722(end2_104455, eye5_104483, k_104482)); (t250971 - Jmax(0.0, f17722(Value((-G.BACK6_4948)), eye5_104483, k_104482))); })), Value(1.0)}; invoke(t250969, NM(46), SITE(161376), t250970, uint32_t(4)); }); });
}
if ((((f17722(Value((-7.0)), eye5_104483, k_104482) > 0.0) && !truthy(({ const Value t250978 = ({ Value t250973; t250973 = get(({ const Value t250974 = ve_104488; if (t250974.none()) goto L250972; get(t250974, NM(392), SITE(161377)); }), NM(1987), SITE(161378)); L250972: t250973; }); truthy(t250978) ? t250978 : Value(equal(({ Value t250976; t250976 = get(({ const Value t250977 = ve_104488; if (t250977.none()) goto L250975; get(t250977, NM(392), SITE(161379)); }), NM(1988), SITE(161380)); L250975: t250976; }), Value(0.0))); }))) && !less(({ Value t250980; t250980 = ({ const Value t250982 = ({ const Value t250981 = ve_104488; if (t250981.none()) goto L250979; get(t250981, NM(151), SITE(161381)); }); if (t250982.none()) goto L250979; get(t250982, NM(1349), SITE(161382)); }); L250979: t250980; }), Value(0.15), 1))) {
{
(void)({ const Value t250983 = TX(14138); set(x_104450, NM(27), t250983, SITE(161383)); t250983; });
(void)({ const Value t250984 = x_104450; ({ const Value t250985[] = {Value(f17722(Value((-13.0)), eye5_104483, k_104482)), add(y_104534, Value(1.0)), Value((6.0 * k_104482)), Value(3.0)}; invoke(t250984, NM(46), SITE(161384), t250985, uint32_t(4)); }); });
{ double q2_104536 = 0.0;
for (; (q2_104536 < 4.0); (q2_104536 = (q2_104536 + 1.0))) {
{
(void)({ const Value t250987 = TX(14139); set(x_104450, NM(27), t250987, SITE(161385)); t250987; });
(void)({ const Value t250988 = x_104450; ({ const Value t250989[] = {Value(f17722(Value(((-12.6) + (q2_104536 * 1.5))), eye5_104483, k_104482)), add(y_104534, Value(2.0)), Value(((0.4 + (0.25 * double(i32(q2_104536) & i32(1.0)))) * k_104482)), Value(1.0)}; invoke(t250988, NM(46), SITE(161386), t250989, uint32_t(4)); }); });
}
} }
}
}
{ double m3_104537 = m0_104528;
for (; ({ double t250991 = m3_104537; (t250991 < ((eye5_104483 + (num(w_104451) / k_104482)) + 5.0)); }); (void)(m3_104537 = (m3_104537 + 5.0))) {
if ((({ double t250992 = m3_104537; (t250992 >= (-G.BACK6_4948)); }) && less(Value(m3_104537), end2_104455, 2))) {
{
bool big4_104538 = (Jmod(m3_104537, 20.0) == 0.0);
(void)({ const Value t250994 = (truthy(ve_104488) ? ({ const Value t250993[] = {get(get(ve_104488, NM(1157), SITE(161387)), NM(36), SITE(161388)), Value((big4_104538 ? 0.9 : 0.4))}; call(G.css2_2023, undefined, t250993, uint32_t(2)); }) : (big4_104538 ? TX(2746) : TX(695))); set(x_104450, NM(27), t250994, SITE(161389)); t250994; });
(void)({ const double t250995 = thin3_104526; set(x_104450, NM(30), Value(t250995), SITE(161390)); t250995; });
if (!truthy(plain11_104529)) {
(void)({ const Value t250996 = x_104450; ({ const Value t250997[] = {Value(({ double t250998 = f17722(Value(m3_104537), eye5_104483, k_104482); (t250998 - (num(smear_104525) / 2.0)); })), add(y_104534, Value(1.0)), add(Value(1.0), smear_104525), Value((big4_104538 ? 7.0 : 4.0))}; invoke(t250996, NM(46), SITE(161391), t250997, uint32_t(4)); }); });
}
(void)({ const double t250999 = 1.0; set(x_104450, NM(30), Value(t250999), SITE(161392)); t250999; });
if (truthy(({ const bool t251001 = (((big4_104538 && (Jmod(m3_104537, 100.0) == 0.0)) && (m3_104537 > 0.0)) && ({ double t251000 = m3_104537; (t251000 < (num(FIN_104454) - 4.0)); })); !t251001 ? Value(t251001) : l_104535; }))) {
{
(void)({ const Value t251003 = ({ const Value t251002[] = {Value(11.0)}; call(G.F_31, undefined, t251002, uint32_t(1)); }); set(x_104450, NM(26), t251003, SITE(161393)); t251003; });
if (truthy(ve_104488)) {
(void)({ const Value t251004 = ve_104488; ({ const Value t251005[] = {x_104450, add(Value(m3_104537), TX(1867)), Value((f17722(Value(m3_104537), eye5_104483, k_104482) + 4.0)), Value((num(y_104534) - 4.0)), get(G.C_30, NM(581), SITE(161394))}; invoke(t251004, NM(39), SITE(161395), t251005, uint32_t(5)); }); });
} else {
{
(void)({ const Value t251006 = get(G.C_30, NM(280), SITE(161396)); set(x_104450, NM(27), t251006, SITE(161397)); t251006; });
(void)({ const Value t251007 = x_104450; ({ const Value t251008[] = {add(Value(m3_104537), TX(1867)), Value((f17722(Value(m3_104537), eye5_104483, k_104482) + 4.0)), Value((num(y_104534) - 4.0))}; invoke(t251007, NM(33), SITE(161398), t251008, uint32_t(3)); }); });
}
}
}
}
}
}
} }
return undefined;
}
// function 151308
Value w17750(const Call& c) { Globals& G = *now_; (void)c;     Value c2_104715 = c[0]; 
return Value(!truthy(({ const Value t251352 = G.GONE2_4960; ({ const Value t251353[] = {get(c2_104715, NM(141), SITE(161731))}; invoke(t251352, NM(58), SITE(161732), t251353, uint32_t(1)); }); })));
}
// beside7 151555
Value w17801(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value d_104803 = c[0]; 
Value l_104804 = ({ const Value t251581[] = {({ const Value t251586 = ({ Value t251583; t251583 = ({ const Value t251584 = get(self, NM(3778), SITE(161963)); const Value t251585 = get(t251584, NM(75), SITE(161964)); if (t251585.none()) goto L251582; call(t251585, t251584, nullptr, uint32_t(0)); }); L251582: t251583; }); truthy(t251586) ? t251586 : get(get(self, NM(3778), SITE(161965)), NM(1503), SITE(161966)); }), ({ const Value t251587 = get(get(self, NM(3778), SITE(161967)), NM(1624), SITE(161968)); ({ const Value t251588[] = {TX(14184), TX(2835)}; invoke(t251587, NM(197), SITE(161969), t251588, uint32_t(2)); }); })}; call(G.row4_4968, undefined, t251581, uint32_t(2)); });
return element(l_104804, ({ Value t251592 = ({ Value t251591 = add(({ const Value t251589 = l_104804; ({ const Value t251590[] = {get(self, NM(141), SITE(161970))}; invoke(t251589, NM(383), SITE(161971), t251590, uint32_t(1)); }); }), d_104803); add(t251591, lengthOf(l_104804, SITE(161972))); }); Jmod(num(t251592), num(lengthOf(l_104804, SITE(161973)))); }));
}
// function 151659
Value w17819(const Call& c) { Globals& G = *now_; (void)c;   const Value i_104826 = c.fn->held_()[0];  Value p_104850 = c[0]; Value n3_104851 = c[1]; 
return glue({TX(14270), n3_104851, TX(2944), ({ const Value t251805[] = {get(p_104850, NM(146), SITE(162187))}; call(G.h_4987, undefined, t251805, uint32_t(1)); }), TX(2943), Value(equal(p_104850, ({ const Value t251806[] = {i_104826}; call(G.worn_935, undefined, t251806, uint32_t(1)); }))), TX(5114), (equal(p_104850, ({ const Value t251807[] = {i_104826}; call(G.worn_935, undefined, t251807, uint32_t(1)); })) ? TX(2519) : TX(2)), TX(5058), ({ const Value t251808[] = {p_104850}; call(G.chip2_4989, undefined, t251808, uint32_t(1)); }), TX(5108)});
}
// function 151687
Value w17824(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t251822 = self; invoke(t251822, NM(3812), SITE(162196), nullptr, uint32_t(0)); });
}
// function 153033
Value w17947(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value S37_105214 = c.fn->held_()[0];  Value e_105226 = c[0]; 
return Value((((({ Value t253324 = get(e_105226, NM(604), SITE(163734)); less(t253324, Value((0.36 + (0.7 * num(get(self, NM(604), SITE(163735)))))), 2); }) && less(get(e_105226, NM(198), SITE(163736)), Value(0.0), 1)) && ({ Value t253325 = get(e_105226, NM(198), SITE(163737)); less(t253325, add(S37_105214, Value(1.0)), 2); })) && ({ double t253329 = ({ Value t253328 = get(self, NM(362), SITE(163738)); (num(t253328) - num(({ const Value t253327 = ({ Value t253326 = get(self, NM(3094), SITE(163739)); element(t253326, get(e_105226, NM(50), SITE(163740))); }); !t253327.none() ? t253327 : Value((-99.0)); }))); }); (t253329 > (G.AGAIN_5045 / 2.0)); })));
}
// function 153399
Value w18003(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value b_105398 = c[0]; 
(void)({ const Value t253974 = b_105398; set(self, NM(776), t253974, SITE(164418)); t253974; });
(void)({ const bool t253975 = false; set(self, NM(3451), Value(t253975), SITE(164419)); t253975; });
return undefined;
}
// function 153514
Value w18075(const Call& c) { Globals& G = *now_; (void)c;     Value e_105485 = c[0]; 
return Value((({ double t254509 = ({ Value t254506 = ({ const Value t254503 = e_105485; ({ const Value t254504[] = {TX(237)}; invoke(t254503, NM(54), SITE(164685), t254504, uint32_t(1)); }); }); (num(t254506) * (truthy(({ const Value t254505[] = {e_105485, TX(2193), TX(63)}; call(G.at15_5054, undefined, t254505, uint32_t(3)); })) ? 0.5 : 1.0)); }); (t254509 * num(({ const Value t254507 = e_105485; ({ const Value t254508[] = {Value((-3.0)), Value(3.0)}; invoke(t254507, NM(405), SITE(164686), t254508, uint32_t(2)); }); }))); }) * 0.8));
}
// function 153528
Value w18088(const Call& c) { Globals& G = *now_; (void)c;     Value e_105498 = c[0]; 
return Value(({ double t254588 = ({ Value t254587 = ({ const Value t254586[] = {e_105498, TX(14456), TX(2044), TX(14459), TX(14457)}; call(G.at15_5054, undefined, t254586, uint32_t(5)); }); (num(t254587) * num(get(e_105498, NM(352), SITE(164723)))); }); (t254588 * (equal(get(e_105498, NM(404), SITE(164724)), TX(14459)) ? 0.6 : 1.0)); }));
}
// function 153630
Value w18182(const Call& c) { (void)c;     Value e_105592 = c[0]; 
return Value((((equal(get(e_105592, NM(430), SITE(165044)), TX(188)) || equal(get(e_105592, NM(430), SITE(165045)), TX(364))) || equal(get(e_105592, NM(430), SITE(165046)), TX(1931))) ? 0.8 : 0.0));
}
// big2 153637
Value w18188(const Call& c) { Globals& G = *now_; (void)c;     Value e_105598 = c[0]; 
return ({ const Value t255301[] = {e_105598, TX(188), TX(131), TX(132), TX(6892), TX(198), TX(39), TX(14448), TX(2047), TX(2063), TX(6750), TX(14466), TX(14453), TX(14455), TX(2193), TX(63), TX(2052), TX(676), TX(14477), TX(14470), TX(2223), TX(2047)}; call(G.at15_5054, undefined, t255301, uint32_t(22)); });
}
// function 153752
Value w18246(const Call& c) { (void)c;     Value e_105664 = c[0]; 
return Value(({ double t255561 = ({ double t255560 = ({ double t255557 = (num(({ const Value t255553 = e_105664; ({ const Value t255554[] = {TX(243), TX(666), TX(14443), TX(61), TX(1996)}; invoke(t255553, NM(54), SITE(165166), t255554, uint32_t(5)); }); })) * 0.35); (t255557 + (0.9 * num(({ const Value t255555 = e_105664; ({ const Value t255556[] = {Value(300.0), Value(60.0), Value(25.0)}; invoke(t255555, NM(438), SITE(165167), t255556, uint32_t(3)); }); })))); }); (t255560 * num(({ const Value t255558 = e_105664; ({ const Value t255559[] = {Value((-4.0)), Value(1.0)}; invoke(t255558, NM(405), SITE(165168), t255559, uint32_t(2)); }); }))); }); (t255561 * double(less(get(e_105664, NM(203), SITE(165169)), Value(1700.0), 0))); }));
}
// function 153821
Value w18311(const Call& c) { (void)c;     Value e_105729 = c[0]; 
return Value((({ Value t256008 = ({ const Value t256004 = e_105729; ({ const Value t256005[] = {TX(8632), TX(218), TX(61), TX(3617)}; invoke(t256004, NM(54), SITE(165417), t256005, uint32_t(4)); }); }); (num(t256008) * num(({ const Value t256006 = e_105729; ({ const Value t256007[] = {Value(3.0), Value(9.0)}; invoke(t256006, NM(405), SITE(165418), t256007, uint32_t(2)); }); }))); }) * 1.1));
}
// function 153837
Value w18325(const Call& c) { (void)c;     Value e_105743 = c[0]; 
return Value((({ Value t256086 = ({ const Value t256082 = e_105743; ({ const Value t256083[] = {TX(61), TX(218), TX(1996)}; invoke(t256082, NM(54), SITE(165465), t256083, uint32_t(3)); }); }); (num(t256086) * num(({ const Value t256084 = e_105743; ({ const Value t256085[] = {Value((-2.0)), Value(3.0)}; invoke(t256084, NM(405), SITE(165466), t256085, uint32_t(2)); }); }))); }) * 1.1));
}
// function 153871
Value w18366(const Call& c) { (void)c;     Value e_105784 = c[0]; 
return Value((({ Value t256402 = ({ Value t256399 = ({ double t256398 = (0.35 * num(get(e_105784, NM(293), SITE(165631)))); add(Value(t256398), get(e_105784, NM(732), SITE(165632))); }); add(t256399, get(e_105784, NM(352), SITE(165633))); }); (num(t256402) * num(({ const Value t256400 = e_105784; ({ const Value t256401[] = {TX(3617), TX(218), TX(8632), TX(66), TX(61)}; invoke(t256400, NM(54), SITE(165634), t256401, uint32_t(5)); }); }))); }) * 0.9));
}
// vacuum 154384
Value w18445(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_106051 = c[0]; 
Value t_106052 = get(self, NM(153), SITE(166552));
if (truthy(({ const Value t257425 = ({ const bool t257424 = less(get(self, NM(562), SITE(166553)), Value(40.0), 0); t257424 ? Value(t257424) : get(o_106051, NM(2498), SITE(166554)); }); truthy(t257425) ? t257425 : Value(less(get(o_106051, NM(218), SITE(166555)), Value(0.0), 1)); }))) {
{
(void)({ const double t257427 = ({ Value t257426 = get(self, NM(415), SITE(166556)); Jmax(num(t257426), num(add(t_106052, Value(30.0)))); }); set(self, NM(415), Value(t257427), SITE(166557)); t257427; });
return undefined;
}
}
if (less(t_106052, get(self, NM(415), SITE(166558)), 0)) {
return undefined;
}
Value k_106053 = (less(({ const Value t257429 = self; invoke(t257429, NM(1347), SITE(166560), nullptr, uint32_t(0)); }), Value(0.1), 0) ? TX(14503) : (less(({ const Value t257428 = self; invoke(t257428, NM(1347), SITE(166559), nullptr, uint32_t(0)); }), Value(0.45), 0) ? TX(14504) : TX(14505))); Value L5_106054 = ({ const Value t257430 = self; ({ const Value t257431[] = {k_106053}; invoke(t257430, NM(3975), SITE(166561), t257431, uint32_t(1)); }); });
(void)({ const Value t257434 = ({ Value t257433 = add(t_106052, Value(75.0)); add(t257433, Value((150.0 * num(({ const Value t257432 = self; invoke(t257432, NM(1347), SITE(166562), nullptr, uint32_t(0)); }))))); }); set(self, NM(415), t257434, SITE(166563)); t257434; });
if (!truthy(lengthOf(L5_106054, SITE(166564)))) {
return undefined;
}
Value c2_106055 = element(L5_106054, double(i32(({ Value t257436 = ({ const Value t257435 = self; invoke(t257435, NM(1347), SITE(166565), nullptr, uint32_t(0)); }); (num(t257436) * num(lengthOf(L5_106054, SITE(166566)))); })) | i32(0.0)));
(void)({ Value t257438; t257438 = ({ const Value t257439 = get(self, NM(143), SITE(166567)); const Value t257440 = get(t257439, NM(3908), SITE(166568)); if (t257440.none()) goto L257437; ({ const Value t257441[] = {c2_106055, element(made(SHAPE(2519), {Value((-27.0)), Value((-37.0)), Value((-36.0))}), k_106053), Value(!equal(k_106053, TX(14503)))}; call(t257440, t257439, t257441, uint32_t(3)); }); }); L257437: t257438; });
(void)({ Value t257443; t257443 = ({ const Value t257444 = self; const Value t257445 = get(t257444, NM(2091), SITE(166569)); if (t257445.none()) goto L257442; ({ const Value t257446[] = {made(SHAPE(2520), {t_106052, c2_106055})}; call(t257445, t257444, t257446, uint32_t(1)); }); }); L257442: t257443; });
return undefined;
}
// function 154606
Value w18465(const Call& c) { (void)c;     Value v_106130 = c[0]; 
return made(SHAPE(2532), {get(get(v_106130, NM(254), SITE(166881)), NM(188), SITE(166882)), get(get(v_106130, NM(254), SITE(166883)), NM(3974), SITE(166884))});
}
// has 156138
Value w18661(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_106863 = c[0]; 
return ({ const Value t260164 = ({ const Value t260162 = global(NM(51), SITE(169094)); ({ const Value t260163[] = {get(self, NM(586), SITE(169095))}; invoke(t260162, NM(1374), SITE(169096), t260163, uint32_t(1)); }); }); ({ const Value t260165[] = {Value(function(w18662, "", 1, {g_106863}, 2))}; invoke(t260164, NM(56), SITE(169097), t260165, uint32_t(1)); }); });
}
// four3 157505
Value w18786(const Call& c) { (void)c;     Value c2_107470 = c[0]; Value a2_107471 = c[1]; Value p_107472 = c[2]; Value b_107473 = c[3]; Value q2_107474 = c[4]; Value g_107475 = c[5]; Value r_107476 = c[6]; Value h4_107477 = c[7]; Value s2_107478 = c[8]; 
double u_107479 = ({ double t262059 = ({ double t262057 = (num(b_107473) - num(a2_107471)); (t262057 * (num(r_107476) - num(p_107472))); }); (t262059 - ({ double t262058 = (num(g_107475) - num(a2_107471)); (t262058 * (num(q2_107474) - num(p_107472))); })); }); double v_107480 = ({ double t262062 = ({ double t262060 = (num(g_107475) - num(a2_107471)); (t262060 * (num(s2_107478) - num(p_107472))); }); (t262062 - ({ double t262061 = (num(h4_107477) - num(a2_107471)); (t262061 * (num(r_107476) - num(p_107472))); })); });
if (((u_107479 + v_107480) > 0.0)) {
{
if ((equal(get(c2_107470, NM(339), SITE(170673)), Value(true)) && ((u_107479 * v_107480) >= 0.0))) {
return ({ const Value t262063 = c2_107470; ({ const Value t262064[] = {a2_107471, p_107472, b_107473, q2_107474, g_107475, r_107476, h4_107477, s2_107478}; invoke(t262063, NM(4053), SITE(170674), t262064, uint32_t(8)); }); });
}
(void)({ const Value t262065 = c2_107470; ({ const Value t262066[] = {a2_107471, p_107472}; invoke(t262065, NM(187), SITE(170675), t262066, uint32_t(2)); }); });
(void)({ const Value t262067 = c2_107470; ({ const Value t262068[] = {b_107473, q2_107474}; invoke(t262067, NM(186), SITE(170676), t262068, uint32_t(2)); }); });
(void)({ const Value t262069 = c2_107470; ({ const Value t262070[] = {g_107475, r_107476}; invoke(t262069, NM(186), SITE(170677), t262070, uint32_t(2)); }); });
(void)({ const Value t262071 = c2_107470; ({ const Value t262072[] = {h4_107477, s2_107478}; invoke(t262071, NM(186), SITE(170678), t262072, uint32_t(2)); }); });
}
} else {
{
if ((equal(get(c2_107470, NM(339), SITE(170679)), Value(true)) && ((u_107479 * v_107480) >= 0.0))) {
return ({ const Value t262073 = c2_107470; ({ const Value t262074[] = {a2_107471, p_107472, h4_107477, s2_107478, g_107475, r_107476, b_107473, q2_107474}; invoke(t262073, NM(4053), SITE(170680), t262074, uint32_t(8)); }); });
}
(void)({ const Value t262075 = c2_107470; ({ const Value t262076[] = {a2_107471, p_107472}; invoke(t262075, NM(187), SITE(170681), t262076, uint32_t(2)); }); });
(void)({ const Value t262077 = c2_107470; ({ const Value t262078[] = {h4_107477, s2_107478}; invoke(t262077, NM(186), SITE(170682), t262078, uint32_t(2)); }); });
(void)({ const Value t262079 = c2_107470; ({ const Value t262080[] = {g_107475, r_107476}; invoke(t262079, NM(186), SITE(170683), t262080, uint32_t(2)); }); });
(void)({ const Value t262081 = c2_107470; ({ const Value t262082[] = {b_107473, q2_107474}; invoke(t262081, NM(186), SITE(170684), t262082, uint32_t(2)); }); });
}
}
(void)({ const Value t262083 = c2_107470; invoke(t262083, NM(185), SITE(170685), nullptr, uint32_t(0)); });
return undefined;
}
// X 158173
Value f18878(Value q2_107992, Value box11_107976, Value K2_107974, Value s2_107978, Value k_107979) { 
return ({ Value t263364 = ({ Value t263363 = get(box11_107976, NM(7), SITE(171803)); add(t263363, Value(({ Value t263362 = get(box11_107976, NM(4), SITE(171804)); (num(t263362) * num(get(K2_107974, NM(54), SITE(171805)))); }))); }); add(t263364, Value(((num(q2_107992) - num(s2_107978)) * num(k_107979)))); });
}
// lampPost 158310
Value w18898(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_108091 = c[0]; Value y_108092 = c[1]; Value m3_108093 = c[2]; Value ink2_108094 = c[3]; Value S37_108095 = c[4]; 
const Value t263495 = get(self, NM(1157), SITE(171906)); needObject(t263495); Value c2_108096 = get(t263495, NM(160), SITE(171907));
if (truthy(get(S37_108095, NM(1508), SITE(171908)))) {
{
for (Walk t263496(listed({Value((-0.18)), Value(0.14)})); t263496.next();) { Value e_108103 = t263496.now();
(void)({ Value t263497 = add(e_108103, Value(0.05)); f18899(e_108103, t263497, 0.0, 3.0, listed({Value(176.0), Value(148.0), Value(92.0)}), ink2_108094, c2_108096, x_108091, m3_108093, y_108092); });
}
(void)f18899(Value((-0.2)), Value(0.2), 0.7, 2.84, listed({Value(70.0), Value(104.0), Value(118.0)}), ink2_108094, c2_108096, x_108091, m3_108093, y_108092);
(void)f18899(Value(0.14), Value(0.2), 0.7, 2.84, listed({Value(56.0), Value(84.0), Value(96.0)}), ink2_108094, c2_108096, x_108091, m3_108093, y_108092);
{ double i_108104 = 0.0;
for (; (i_108104 < 3.0); (i_108104 = (i_108104 + 1.0))) {
(void)({ double t263499 = ((-0.3) + (i_108104 * 0.3)); double t263500 = ((-0.02) + (i_108104 * 0.3)); f18899(Value(t263499), Value(t263500), 0.0, 0.11, listed({Value(152.0), Value(86.0), Value(62.0)}), ink2_108094, c2_108096, x_108091, m3_108093, y_108092); });
} }
}
} else {
{
(void)f18899(Value((-0.35)), Value(0.35), 0.0, 0.12, listed({Value(132.0), Value(132.0), Value(128.0)}), ink2_108094, c2_108096, x_108091, m3_108093, y_108092);
(void)f18899(Value((-0.06)), Value(0.06), 0.0, 0.8, listed({Value(142.0), Value(148.0), Value(152.0)}), ink2_108094, c2_108096, x_108091, m3_108093, y_108092);
(void)f18899(Value((-0.1)), Value(0.1), 0.72, 2.8, listed({Value(26.0), Value(30.0), Value(34.0)}), ink2_108094, c2_108096, x_108091, m3_108093, y_108092);
}
}
if (truthy(get(S37_108095, NM(1508), SITE(171909)))) {
{
Value bk_108105 = Value(function(w18900, "bk", 2, {x_108091, m3_108093, y_108092}, 2));
(void)({ const Value t263502 = ({ const Value t263501[] = {listed({Value(40.0), Value(42.0), Value(44.0)})}; call(ink2_108094, undefined, t263501, uint32_t(1)); }); set(c2_108096, NM(179), t263502, SITE(171910)); t263502; });
(void)({ const double t263503 = Jmax(1.0, (0.05 * num(m3_108093))); set(c2_108096, NM(183), Value(t263503), SITE(171911)); t263503; });
for (Walk t263504(listed({Value(0.0), Value(1.05)})); t263504.next();) { Value q2_108108 = t263504.now();
{
(void)({ const Value t263505 = c2_108096; invoke(t263505, NM(180), SITE(171912), nullptr, uint32_t(0)); });
(void)({ const Value t263506 = c2_108096; ({ Arr* t263507 = array(4); spread(t263507, ({ const Value t263508[] = {q2_108108, Value(0.33)}; call(bk_108105, undefined, t263508, uint32_t(2)); })); t263507->push(Value((0.33 * num(m3_108093)))); t263507->push(Value(0.0)); t263507->push(Value(G.TAU66_5143)); const Value t263507r = invoke(t263506, NM(196), SITE(171913), t263507->a, uint32_t(t263507->n)); keep(t263507); t263507r; }); });
(void)({ const Value t263509 = c2_108096; invoke(t263509, NM(184), SITE(171914), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t263511 = ({ const Value t263510[] = {listed({Value(40.0), Value(70.0), Value(96.0)})}; call(ink2_108094, undefined, t263510, uint32_t(1)); }); set(c2_108096, NM(179), t263511, SITE(171915)); t263511; });
(void)({ const Value t263512 = c2_108096; invoke(t263512, NM(180), SITE(171916), nullptr, uint32_t(0)); });
for (Walk t263513(({ const Value t263515 = listed({listed({Value(0.0), Value(0.33)}), listed({Value(0.3), Value(0.78)}), listed({Value(0.9), Value(0.82)}), listed({Value(1.05), Value(0.33)}), listed({Value(0.88), Value(0.95)}), listed({Value(0.92), Value(0.74)}), listed({Value(0.38), Value(0.33)}), listed({Value(0.0), Value(0.33)})}); invoke(t263515, NM(52), SITE(171917), nullptr, uint32_t(0)); })); t263513.next();) { const Value t263514 = listOf(t263513.now()); Value i_108109 = element(t263514, 0.0); Value q2_108110 = element(t263514, 1.0);
if (truthy(i_108109)) { (void)({ const Value t263516 = c2_108096; ({ Arr* t263517 = array(1); spread(t263517, ({ Arr* t263518 = array(1); spread(t263518, q2_108110); const Value t263518r = call(bk_108105, undefined, t263518->a, uint32_t(t263518->n)); keep(t263518); t263518r; })); const Value t263517r = invoke(t263516, NM(186), SITE(171918), t263517->a, uint32_t(t263517->n)); keep(t263517); t263517r; }); });
 } else { (void)({ const Value t263519 = c2_108096; ({ Arr* t263520 = array(1); spread(t263520, ({ Arr* t263521 = array(1); spread(t263521, q2_108110); const Value t263521r = call(bk_108105, undefined, t263521->a, uint32_t(t263521->n)); keep(t263521); t263521r; })); const Value t263520r = invoke(t263519, NM(187), SITE(171919), t263520->a, uint32_t(t263520->n)); keep(t263520); t263520r; }); });
 }
}
(void)({ const Value t263522 = c2_108096; invoke(t263522, NM(184), SITE(171920), nullptr, uint32_t(0)); });
(void)f18899(Value(0.46), Value(0.74), 0.84, 0.9, listed({Value(38.0), Value(42.0), Value(46.0)}), ink2_108094, c2_108096, x_108091, m3_108093, y_108092);
}
} else {
{ double i_108111 = 0.0;
for (; (i_108111 < 7.0); (i_108111 = (i_108111 + 1.0))) {
(void)({ double t263524 = (2.62 - (i_108111 * 0.28)); double t263525 = (2.74 - (i_108111 * 0.28)); f18899(Value((-0.16)), Value((-0.08)), t263524, t263525, ((i_108111 < 5.0) ? listed({Value(104.0), Value(88.0), Value(52.0)}) : ((i_108111 == 5.0) ? listed({Value(34.0), Value(84.0), Value(58.0)}) : listed({Value(100.0), Value(38.0), Value(32.0)}))), ink2_108094, c2_108096, x_108091, m3_108093, y_108092); });
} }
}
return undefined;
}
// far6 158401
Value w18911(const Call& c) { Globals& G = *now_; (void)c;     Value m3_108148 = c[0]; 
return Value((num(m3_108148) / (truthy(call(G.mile_5162, undefined, nullptr, uint32_t(0))) ? 1609.344 : 1000.0)));
}
// stop 159033
Value w18960(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value wall6_108357 = c[0]; Value h4_108358 = c[1]; Value hard_108359 = c[2]; 
if (!truthy(wall6_108357)) {
return undefined;
}
double s2_108360 = (({ Value t264070 = get(self, NM(8), SITE(172364)); less(t264070, element(wall6_108357, 0.0), 0); }) ? (-1.0) : (({ Value t264069 = get(self, NM(8), SITE(172363)); less(t264069, element(wall6_108357, 1.0), 1); }) ? 1.0 : 0.0));
if (!truthy(s2_108360)) {
return undefined;
}
(void)({ const Value t264071 = ((s2_108360 < 0.0) ? element(wall6_108357, 0.0) : element(wall6_108357, 1.0)); set(self, NM(8), t264071, SITE(172365)); t264071; });
double u_108361 = (num(get(self, NM(808), SITE(172366))) * s2_108360);
if (truthy(({ const Value t264072 = hard_108359; !truthy(t264072) ? t264072 : Value(!truthy(element(hard_108359, ((s2_108360 < 0.0) ? 0.0 : 1.0)))); }))) {
{
if (!truthy(get(self, NM(2003), SITE(172367)))) {
(void)({ const double t264073 = Jmax(u_108361, 0.0); set(self, NM(208), Value(t264073), SITE(172368)); t264073; });
}
(void)({ const double t264074 = s2_108360; set(self, NM(2003), Value(t264074), SITE(172369)); t264074; });
(void)({ const double t264075 = ((-s2_108360) * Jmax(0.9, (0.3 * u_108361))); set(self, NM(808), Value(t264075), SITE(172370)); t264075; });
return undefined;
}
}
if ((u_108361 > 0.0)) {
{
if (((u_108361 > 0.25) && !less(({ Value t264077; t264077 = ({ const Value t264078 = get(self, NM(1031), SITE(172371)); if (t264078.none()) goto L264076; get(t264078, NM(188), SITE(172372)); }); L264076: t264077; }), Value(u_108361), 1))) {
(void)({ const Value t264079 = made(SHAPE(2615), {Value((-s2_108360)), Value(u_108361)}); set(self, NM(1031), t264079, SITE(172373)); t264079; });
}
(void)({ const Value t264080 = self; const Value t264082 = get(t264080, NM(4066), SITE(172374)); const Value t264083 = add(t264082, Value(((0.35 * u_108361) / num(h4_108358)))); set(t264080, NM(4066), t264083, SITE(172375)); t264083; });
(void)({ const double t264084 = ((-s2_108360) * ((u_108361 > 0.6) ? (0.22 * u_108361) : 0.0)); set(self, NM(808), Value(t264084), SITE(172376)); t264084; });
}
}
return undefined;
}
// note2 161062
Value w19129(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_109085 = c[0]; Value long4_109086 = c[1]; 
(void)({ const Value t266897 = made(SHAPE(2670), {k_109085, get(self, NM(154), SITE(175404)), long4_109086}); set(self, NM(110), t266897, SITE(175405)); t266897; });
return undefined;
}
// pic2 162136
Value w19235(const Call& c) { (void)c;     Value n3_109660 = c[0]; Value name_109661 = c[1]; Value t268504 = c[2]; if (t268504.undef()) t268504 = TX(2); Value more8_109662 = t268504; 
return glue({TX(14775), n3_109660, TX(14776), (truthy(name_109661) ? glue({TX(14777), name_109661, TX(14778)}) : TX(2)), more8_109662, TX(14779)});
}
// stripe 162483
Value f19285(double a2_109815, double b_109816, double long4_109817, double every2_109818, Value col_109819, double near14_109820, double far8_109821, Value x_109772, Value S37_109786, double vx_109779, double eye5_109791, double bend4_109787, double K2_109789, double hy2_109780, double high4_109785) { if (missing(near14_109820)) near14_109820 = 1.4; if (missing(far8_109821)) far8_109821 = 150.0; 
(void)({ const Value t269038 = col_109819; set(x_109772, NM(27), t269038, SITE(177762)); t269038; });
(void)({ const Value t269039 = x_109772; invoke(t269039, NM(180), SITE(177763), nullptr, uint32_t(0)); });
{ double i_109822 = std::floor((num(add(S37_109786, Value(near14_109820))) / every2_109818));
for (; (((i_109822 * every2_109818) - num(S37_109786)) < far8_109821); (i_109822 = (i_109822 + 1.0))) {
{
double z0_109823 = Jmax(near14_109820, ((i_109822 * every2_109818) - num(S37_109786))); double z1_109824 = Jmin(far8_109821, (((i_109822 * every2_109818) + long4_109817) - num(S37_109786)));
if ((z1_109824 <= z0_109823)) {
continue;
}
(void)({ const Value t269041 = x_109772; ({ const Value t269042[] = {Value(f19282(a2_109815, Value(z0_109823), vx_109779, eye5_109791, bend4_109787, K2_109789)), Value(f19283(Value(z0_109823), hy2_109780, high4_109785, K2_109789))}; invoke(t269041, NM(187), SITE(177764), t269042, uint32_t(2)); }); });
(void)({ const Value t269043 = x_109772; ({ const Value t269044[] = {Value(f19282(b_109816, Value(z0_109823), vx_109779, eye5_109791, bend4_109787, K2_109789)), Value(f19283(Value(z0_109823), hy2_109780, high4_109785, K2_109789))}; invoke(t269043, NM(186), SITE(177765), t269044, uint32_t(2)); }); });
(void)({ const Value t269045 = x_109772; ({ const Value t269046[] = {Value(f19282(b_109816, Value(z1_109824), vx_109779, eye5_109791, bend4_109787, K2_109789)), Value(f19283(Value(z1_109824), hy2_109780, high4_109785, K2_109789))}; invoke(t269045, NM(186), SITE(177766), t269046, uint32_t(2)); }); });
(void)({ const Value t269047 = x_109772; ({ const Value t269048[] = {Value(f19282(a2_109815, Value(z1_109824), vx_109779, eye5_109791, bend4_109787, K2_109789)), Value(f19283(Value(z1_109824), hy2_109780, high4_109785, K2_109789))}; invoke(t269047, NM(186), SITE(177767), t269048, uint32_t(2)); }); });
(void)({ const Value t269049 = x_109772; invoke(t269049, NM(185), SITE(177768), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t269050 = x_109772; invoke(t269050, NM(182), SITE(177769), nullptr, uint32_t(0)); });
return undefined;
}
// raw 162746
Value w19306(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_109925 = c[0]; Value code_109926 = c[1]; 
if (!truthy(code_109926)) {
return Value(0.0);
}
if (truthy(({ const Value t269238 = code_109926; ({ const Value t269239[] = {TX(1)}; invoke(t269238, NM(306), SITE(177894), t269239, uint32_t(1)); }); }))) {
return ({ const Value t269240 = global(NM(14), SITE(177895)); ({ Arr* t269241 = array(1); spread(t269241, ({ const Value t269243 = ({ const Value t269242[] = {code_109926}; call(G.codes_5299, undefined, t269242, uint32_t(1)); }); ({ const Value t269244[] = {Value(function(w19307, "", 1, {p_109925, self}, 2))}; invoke(t269243, NM(16), SITE(177896), t269244, uint32_t(1)); }); })); const Value t269241r = invoke(t269240, NM(251), SITE(177897), t269241->a, uint32_t(t269241->n)); keep(t269241); t269241r; }); });
}
if (equal(element(code_109926, 0.0), TX(250))) {
{
Value b_109931 = ({ Value t269247 = get(p_109925, NM(2633), SITE(177898)); element(t269247, num(({ const Value t269245 = code_109926; ({ const Value t269246[] = {Value(1.0)}; invoke(t269245, NM(232), SITE(177899), t269246, uint32_t(1)); }); }))); });
return (truthy(b_109931) ? ({ const Value t269248 = get(b_109931, NM(536), SITE(177900)); truthy(t269248) ? t269248 : Value((truthy(get(b_109931, NM(2950), SITE(177901))) ? 1.0 : 0.0)); }) : Value(0.0));
}
}
double i_109927 = num(({ const Value t269249 = code_109926; ({ const Value t269250[] = {Value(1.0), Value((-1.0))}; invoke(t269249, NM(232), SITE(177902), t269250, uint32_t(2)); }); })); Value v_109928 = ({ const Value t269251 = element(get(p_109925, NM(4157), SITE(177903)), i_109927); !t269251.none() ? t269251 : Value(0.0); }); Value r_109929 = ({ const Value t269252 = element(get(self, NM(496), SITE(177904)), i_109927); !t269252.none() ? t269252 : Value(0.0); });
return (truthy(({ const Value t269257 = code_109926; ({ const Value t269258[] = {TX(2936)}; invoke(t269257, NM(655), SITE(177905), t269258, uint32_t(1)); }); })) ? ({ const Value t269253[] = {Value(({ double t269254 = (num(v_109928) - num(r_109929)); (t269254 / (1.0 - num(r_109929))); }))}; call(G.clamp34_5308, undefined, t269253, uint32_t(1)); }) : ({ const Value t269255[] = {Value(({ double t269256 = (num(r_109929) - num(v_109928)); (t269256 / num(add(Value(1.0), r_109929))); }))}; call(G.clamp34_5308, undefined, t269255, uint32_t(1)); }));
}
// ask 165598
Value w19575(const Call& c) { (void)c;      
return listed({TX(15425), listed({listed({TX(15426), TX(15427), TX(15428)}), listed({TX(3520), TX(15429), TX(15159)})})});
}
// function 166037
Value w19699(const Call& c) { (void)c;     Value x_110855 = c[0]; 
return Value((equal(get(get(get(x_110855, NM(78), SITE(180185)), NM(2156), SITE(180186)), NM(76), SITE(180187)), TX(3200)) || equal(get(get(get(x_110855, NM(78), SITE(180188)), NM(2156), SITE(180189)), NM(76), SITE(180190)), TX(1884))));
}
// the 166645
Value w19750(const Call& c) { Globals& G = *now_; (void)c;     Value i_110939 = c[0]; Value lent2_110940 = c[1]; 
return ({ const Value t271405 = ({ const bool t271403 = !truthy(lent2_110940); !t271403 ? Value(t271403) : ({ const Value t271402[] = {i_110939}; call(G.given_5470, undefined, t271402, uint32_t(1)); }); }); truthy(t271405) ? t271405 : add(TX(3604), ({ const Value t271404[] = {i_110939}; call(G.carName_5469, undefined, t271404, uint32_t(1)); })); });
}
// noRuns 166921
Value w19817(const Call& c) { Globals& G = *now_; (void)c;     Value car3_111069 = c[0]; Value t271642 = c[1]; if (t271642.undef()) t271642 = Value(2.0); Value dist_111070 = t271642; Value t271643 = c[2]; if (t271643.undef()) t271643 = TX(2); Value ground7_111071 = t271643; 
Value l_111072 = ({ const Value t271648 = ({ const Value t271647 = ({ Value t271645; t271645 = ({ const Value t271646 = car3_111069; if (t271646.none()) goto L271644; get(t271646, NM(2091), SITE(180408)); }); L271644: t271645; }); truthy(t271647) ? t271647 : Value(array()); }); ({ const Value t271649[] = {Value(function(w19818, "", 1, {}, 2))}; invoke(t271648, NM(53), SITE(180409), t271649, uint32_t(1)); }); }); Value same_111073 = ({ const Value t271650 = l_111072; ({ const Value t271651[] = {Value(function(w19819, "", 1, {dist_111070}, 2))}; invoke(t271650, NM(53), SITE(180410), t271651, uint32_t(1)); }); }); Value here3_111074 = ({ const Value t271652 = same_111073; ({ const Value t271653[] = {Value(function(w19820, "", 1, {ground7_111071}, 2))}; invoke(t271652, NM(53), SITE(180411), t271653, uint32_t(1)); }); });
if (!truthy(lengthOf(l_111072, SITE(180412)))) {
return glue({TX(15917), ({ const Value t271654[] = {({ Value t271656; t271656 = ({ const Value t271657 = car3_111069; if (t271657.none()) goto L271655; get(t271657, NM(141), SITE(180413)); }); L271655: t271656; })}; call(G.ride5_5478, undefined, t271654, uint32_t(1)); }), TX(15918)});
}
if (!truthy(lengthOf(same_111073, SITE(180414)))) {
return glue({TX(15919), element(G.OVER5_5561, dist_111070), TX(2852)});
}
if (!truthy(lengthOf(here3_111074, SITE(180415)))) {
return (equal(ground7_111071, TX(14625)) ? TX(15920) : TX(15921));
}
return (truthy(({ const Value t271658 = here3_111074; ({ const Value t271659[] = {Value(function(w19821, "", 1, {}, 2))}; invoke(t271658, NM(56), SITE(180416), t271659, uint32_t(1)); }); })) ? TX(15922) : TX(15923));
}
// function 167481
Value w19940(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_111240 = c.fn->held_()[0];  Value c2_111241 = c[0]; 
return ({ const Value t271967 = ({ const Value t271966 = ({ const Value t271965 = ({ const Value t271963[] = {s2_111240, c2_111241}; call(G.fit2_5631, undefined, t271963, uint32_t(2)); }); !truthy(t271965) ? t271965 : Value(!equal(get(({ Value t271964 = G.CARS6_5463; element(t271964, get(c2_111241, NM(141), SITE(180648))); }), NM(57), SITE(180649)), TX(1517))); }); !truthy(t271966) ? t271966 : Value(less(get(get(c2_111241, NM(1422), SITE(180650)), NM(12), SITE(180651)), Value(35.0), 1)); }); !truthy(t271967) ? t271967 : Value(less(get(c2_111241, NM(2096), SITE(180652)), Value(30.0), 1)); });
}
// title 167488
Value w19966(const Call& c) { (void)c;      
return TX(15985);
}
// hopeless 168425
Value w20100(const Call& c) { Globals& G = *now_; (void)c;     Value s2_111584 = c[0]; 
return Value((((!!truthy(get(s2_111584, NM(2134), SITE(181631))) && less(get(get(s2_111584, NM(2134), SITE(181632)), NM(12), SITE(181633)), Value(4000.0), 1)) && ({ Value t273259 = get(get(s2_111584, NM(2134), SITE(181634)), NM(12), SITE(181635)); less(t273259, Value((num(({ const Value t273256[] = {({ const Value t273257 = get(s2_111584, NM(1503), SITE(181636)); ({ const Value t273258[] = {G.worth_7900}; invoke(t273257, NM(16), SITE(181637), t273258, uint32_t(1)); }); })}; call(G.sum3_5451, undefined, t273256, uint32_t(1)); })) * 0.8)), 1); })) && less(get(s2_111584, NM(2064), SITE(181638)), Value(300.0), 0)));
}
// k 168474
bool f20115(Value i_111609) { Globals& G = *now_; 
return ((!truthy(({ const Value t273303 = listed({TX(3318), TX(1517)}); ({ const Value t273304[] = {({ Value t273306; t273306 = ({ const Value t273307 = element(G.CARS6_5463, i_111609); if (t273307.none()) goto L273305; get(t273307, NM(57), SITE(181681)); }); L273305: t273306; })}; invoke(t273303, NM(306), SITE(181682), t273304, uint32_t(1)); }); })) && !equal(({ Value t273309; t273309 = ({ const Value t273310 = element(G.CARS6_5463, i_111609); if (t273310.none()) goto L273308; get(t273310, NM(125), SITE(181683)); }); L273308: t273309; }), TX(2512))) && !equal(({ Value t273312; t273312 = ({ const Value t273313 = element(G.CARS6_5463, i_111609); if (t273313.none()) goto L273311; get(t273313, NM(125), SITE(181684)); }); L273311: t273312; }), TX(3323)));
}
// function 169470
Value w20150(const Call& c) { (void)c;     Value x_111689 = c[0]; 
return get(x_111689, NM(2259), SITE(181806));
}
// week 169570
Value w20176(const Call& c) { Globals& G = *now_; (void)c;     Value s2_111737 = c[0]; 
Value g_111738 = Value(array()); Value ev_111739 = f5688(s2_111737); Value show4_111740 = ({ const Value t273566 = ({ const Value t273564 = ev_111739; ({ const Value t273565[] = {Value(function(w20177, "", 1, {s2_111737}, 2))}; invoke(t273564, NM(16), SITE(181939), t273565, uint32_t(1)); }); }); ({ const Value t273567[] = {Value(function(w20178, "", 1, {}, 2))}; invoke(t273566, NM(53), SITE(181940), t273567, uint32_t(1)); }); }); Value refs_111741 = ({ const Value t273568[] = {s2_111737}; call(G.refsOf_5704, undefined, t273568, uint32_t(1)); }); Value fits3_111742 = Value(function(w20179, "fits3", 1, {refs_111741, s2_111737}, 2));
if (truthy(get(s2_111737, NM(603), SITE(181941)))) {
(void)({ const Value t273569 = g_111738; ({ const Value t273570[] = {made(SHAPE(817), {get(get(s2_111737, NM(603), SITE(181942)), NM(82), SITE(181943)), get(get(s2_111737, NM(603), SITE(181944)), NM(39), SITE(181945)), listed({({ const Value t273571[] = {element(get(get(s2_111737, NM(603), SITE(181946)), NM(126), SITE(181947)), 0.0), listed({TX(1224), Value(1.0)}), ({ Obj* t273572 = object(3); copyInto(t273572, (less(({ const Value t273575[] = {s2_111737}; call(G.sitPay_5630, undefined, t273575, uint32_t(1)); }), Value(0.0), 0) ? made(SHAPE(2755), {Value((-num(({ const Value t273573[] = {s2_111737}; call(G.sitPay_5630, undefined, t273573, uint32_t(1)); }))))}) : made(SHAPE(2748), {({ const Value t273574[] = {s2_111737}; call(G.sitPay_5630, undefined, t273574, uint32_t(1)); })}))); t273572->put(NM(516), element(get(get(s2_111737, NM(603), SITE(181948)), NM(126), SITE(181949)), 1.0)); t273572->put(NM(742), ((equal(get(get(s2_111737, NM(603), SITE(181978)), NM(164), SITE(181979)), TX(3007)) && ({ Value t273587 = get(s2_111737, NM(2064), SITE(181980)); less(t273587, Value((-num(({ const Value t273586[] = {s2_111737}; call(G.sitPay_5630, undefined, t273586, uint32_t(1)); })))), 0); })) ? TX(3490) : (truthy(({ const bool t273585 = equal(get(get(s2_111737, NM(603), SITE(181975)), NM(164), SITE(181976)), TX(16111)); !t273585 ? Value(t273585) : get(s2_111737, NM(2230), SITE(181977)); })) ? TX(3581) : (truthy(({ const Value t273584 = ({ const Value t273582 = listed({TX(4897), TX(1303), TX(8921), TX(16136), TX(668), TX(671)}); ({ const Value t273583[] = {get(get(s2_111737, NM(603), SITE(181971)), NM(164), SITE(181972))}; invoke(t273582, NM(306), SITE(181973), t273583, uint32_t(1)); }); }); !truthy(t273584) ? t273584 : Value(!truthy(get(s2_111737, NM(2132), SITE(181974)))); })) ? TX(3162) : ((((((equal(get(get(s2_111737, NM(603), SITE(181956)), NM(164), SITE(181957)), TX(3334)) && less(get(s2_111737, NM(2064), SITE(181958)), Value(5.0), 0)) || (equal(get(get(s2_111737, NM(603), SITE(181959)), NM(164), SITE(181960)), TX(60)) && less(get(s2_111737, NM(2064), SITE(181961)), Value(120.0), 0))) || (equal(get(get(s2_111737, NM(603), SITE(181962)), NM(164), SITE(181963)), TX(869)) && less(get(s2_111737, NM(2064), SITE(181964)), Value(60.0), 0))) || (equal(get(get(s2_111737, NM(603), SITE(181965)), NM(164), SITE(181966)), TX(1004)) && less(get(s2_111737, NM(2064), SITE(181967)), Value(90.0), 0))) || (equal(get(get(s2_111737, NM(603), SITE(181968)), NM(164), SITE(181969)), TX(3033)) && less(get(s2_111737, NM(2064), SITE(181970)), Value(400.0), 0))) ? TX(3490) : (truthy(({ const Value t273581 = ({ const Value t273577 = ({ Value t273576 = G.SITS4_5632; element(t273576, get(get(s2_111737, NM(603), SITE(181950)), NM(164), SITE(181951))); }); ({ const Value t273578[] = {s2_111737}; invoke(t273577, NM(1292), SITE(181952), t273578, uint32_t(1)); }); }); truthy(t273581) ? t273581 : ({ const Value t273579 = listed({TX(974), TX(16111), TX(16112)}); ({ const Value t273580[] = {get(get(s2_111737, NM(603), SITE(181953)), NM(164), SITE(181954))}; invoke(t273579, NM(306), SITE(181955), t273580, uint32_t(1)); }); }); })) ? TX(2) : TX(16113))))))); Value{t273572}; })}; call(G.ch_5709, undefined, t273571, uint32_t(3)); }), ({ const Value t273588[] = {element(get(get(s2_111737, NM(603), SITE(181981)), NM(127), SITE(181982)), 0.0), listed({TX(1224), Value(0.0)}), made(SHAPE(819), {element(get(get(s2_111737, NM(603), SITE(181983)), NM(127), SITE(181984)), 1.0)})}; call(G.ch_5709, undefined, t273588, uint32_t(3)); })})})}; invoke(t273569, NM(2), SITE(181985), t273570, uint32_t(1)); }); });
}
if (truthy(lengthOf(get(s2_111737, NM(2103), SITE(181986)), SITE(181987)))) {
(void)({ const Value t273589 = g_111738; ({ const Value t273590[] = {made(SHAPE(817), {glue({TX(16278), ({ const Value t273591[] = {({ Value t273593; t273593 = ({ const Value t273594 = element(get(s2_111737, NM(1503), SITE(181988)), 0.0); if (t273594.none()) goto L273592; get(t273594, NM(141), SITE(181989)); }); L273592: t273593; })}; call(G.ride5_5478, undefined, t273591, uint32_t(1)); })}), TX(16279), ({ Arr* t273595 = array(2); spread(t273595, ({ const Value t273596 = get(s2_111737, NM(2103), SITE(181990)); ({ const Value t273597[] = {Value(function(w20181, "", 2, {s2_111737}, 2))}; invoke(t273596, NM(16), SITE(181991), t273597, uint32_t(1)); }); })); t273595->push(({ const Value t273598[] = {TX(16280), listed({TX(16281)})}; call(G.ch_5709, undefined, t273598, uint32_t(2)); })); Value{t273595}; })})}; invoke(t273589, NM(2), SITE(181992), t273590, uint32_t(1)); }); });
}
for (Walk t273599(listed({TX(3199), TX(3198)})); t273599.next();) { Value day17_111750 = t273599.now();
{
Value l_111751 = ({ const Value t273600 = show4_111740; ({ const Value t273601[] = {Value(function(w20182, "", 1, {day17_111750}, 2))}; invoke(t273600, NM(53), SITE(181993), t273601, uint32_t(1)); }); }); Value ok2_111752 = ({ const Value t273602 = l_111751; ({ const Value t273603[] = {fits3_111742}; invoke(t273602, NM(53), SITE(181994), t273603, uint32_t(1)); }); }); double rest5_111753 = ({ Value t273604 = lengthOf(l_111751, SITE(181995)); (num(t273604) - num(lengthOf(ok2_111752, SITE(181996)))); });
if (truthy(lengthOf(l_111751, SITE(181997)))) {
(void)({ const Value t273605 = g_111738; ({ const Value t273606[] = {made(SHAPE(817), {day17_111750, (truthy(lengthOf(ok2_111752, SITE(181999))) ? (truthy(({ const double t273607 = rest5_111753; !truthy(t273607) ? Value(t273607) : Value(equal(day17_111750, TX(3198))); })) ? glue({Value(rest5_111753), TX(16282)}) : TX(2)) : (truthy(lengthOf(refs_111741, SITE(181998))) ? TX(16283) : TX(16284))), ({ const Value t273608 = ok2_111752; ({ const Value t273609[] = {Value(function(w20183, "", 1, {s2_111737, refs_111741}, 2))}; invoke(t273608, NM(16), SITE(182000), t273609, uint32_t(1)); }); })})}; invoke(t273605, NM(2), SITE(182001), t273606, uint32_t(1)); }); });
} else {
(void)({ const Value t273610 = g_111738; ({ const Value t273611[] = {made(SHAPE(817), {day17_111750, TX(16285), Value(array())})}; invoke(t273610, NM(2), SITE(182002), t273611, uint32_t(1)); }); });
}
}
}
(void)({ const Value t273612 = g_111738; ({ const Value t273613[] = {made(SHAPE(817), {TX(3087), glue({get(s2_111737, NM(2132), SITE(182003)), TX(16179)}), ({ Arr* t273614 = array(5); t273614->push(({ const Value t273615[] = {TX(16286), listed({TX(5159)}), made(SHAPE(2756), {({ const Value t273616[] = {s2_111737}; call(G.shiftPay_5565, undefined, t273616, uint32_t(1)); }), add((truthy(get(s2_111737, NM(2230), SITE(182004))) ? TX(2) : TX(16287)), TX(16288)), Value(1.0), (less(get(s2_111737, NM(2228), SITE(182005)), Value(3.0), 3) ? TX(16289) : TX(2))})}; call(G.ch_5709, undefined, t273615, uint32_t(3)); })); spread(t273614, ({ const Value t273619 = ({ const Value t273617 = get(s2_111737, NM(1503), SITE(182006)); ({ const Value t273618[] = {Value(function(w20187, "", 1, {}, 2))}; invoke(t273617, NM(53), SITE(182007), t273618, uint32_t(1)); }); }); ({ const Value t273620[] = {Value(function(w20188, "", 1, {}, 2))}; invoke(t273619, NM(16), SITE(182008), t273620, uint32_t(1)); }); })); spread(t273614, ({ const Value t273623 = ({ const Value t273621 = get(s2_111737, NM(1503), SITE(182009)); ({ const Value t273622[] = {Value(function(w20189, "", 1, {s2_111737}, 2))}; invoke(t273621, NM(53), SITE(182010), t273622, uint32_t(1)); }); }); ({ const Value t273624[] = {Value(function(w20190, "", 1, {}, 2))}; invoke(t273623, NM(16), SITE(182011), t273624, uint32_t(1)); }); })); spread(t273614, ({ const Value t273627 = ({ const Value t273625 = get(s2_111737, NM(1503), SITE(182012)); ({ const Value t273626[] = {Value(function(w20191, "", 1, {s2_111737}, 2))}; invoke(t273625, NM(53), SITE(182013), t273626, uint32_t(1)); }); }); ({ const Value t273628[] = {Value(function(w20192, "", 1, {}, 2))}; invoke(t273627, NM(16), SITE(182014), t273628, uint32_t(1)); }); })); spread(t273614, (truthy(({ const Value t273643 = lengthOf(get(s2_111737, NM(456), SITE(182033)), SITE(182034)); truthy(t273643) ? t273643 : ({ const Value t273641 = get(s2_111737, NM(1503), SITE(182035)); ({ const Value t273642[] = {Value(function(w20193, "", 1, {}, 2))}; invoke(t273641, NM(56), SITE(182036), t273642, uint32_t(1)); }); }); })) ? listed({({ const Value t273629[] = {(truthy(lengthOf(get(s2_111737, NM(456), SITE(182016)), SITE(182017))) ? ({ const Value t273630[] = {element(get(s2_111737, NM(456), SITE(182015)), 0.0)}; call(G.jobName_5613, undefined, t273630, uint32_t(1)); }) : TX(16290)), listed({TX(3025)}), ({ Obj* t273631 = object(4); copyInto(t273631, (truthy(lengthOf(get(s2_111737, NM(456), SITE(182020)), SITE(182021))) ? made(SHAPE(2748), {get(element(get(s2_111737, NM(456), SITE(182018)), 0.0), NM(1036), SITE(182019))}) : Value(object()))); t273631->put(NM(516), (less(lengthOf(get(s2_111737, NM(456), SITE(182030)), SITE(182031)), Value(1.0), 1) ? glue({TX(16291), ({ const Value t273632[] = {({ const Value t273633[] = {element(get(s2_111737, NM(456), SITE(182022)), 1.0)}; call(G.jobName_5613, undefined, t273633, uint32_t(1)); })}; call(G.low6_5527, undefined, t273632, uint32_t(1)); }), TX(2807), ({ const Value t273634[] = {get(element(get(s2_111737, NM(456), SITE(182023)), 1.0), NM(1036), SITE(182024))}; call(G.money_5452, undefined, t273634, uint32_t(1)); }), TX(2852)}) : (truthy(lengthOf(get(s2_111737, NM(456), SITE(182028)), SITE(182029))) ? TX(16292) : glue({TX(16293), ({ const Value t273635[] = {({ Value t273637; t273637 = ({ const Value t273640 = ({ const Value t273638 = get(s2_111737, NM(1503), SITE(182025)); ({ const Value t273639[] = {Value(function(w20194, "", 1, {}, 2))}; invoke(t273638, NM(381), SITE(182026), t273639, uint32_t(1)); }); }); if (t273640.none()) goto L273636; get(t273640, NM(141), SITE(182027)); }); L273636: t273637; })}; call(G.ride5_5478, undefined, t273635, uint32_t(1)); }), TX(2852)})))); t273631->put(NM(2132), Value(1.0)); t273631->put(NM(742), (truthy(get(s2_111737, NM(2132), SITE(182032))) ? TX(2) : TX(3162))); Value{t273631}; })}; call(G.go_5710, undefined, t273629, uint32_t(3)); })}) : Value(array()))); Value{t273614}; })})}; invoke(t273612, NM(2), SITE(182037), t273613, uint32_t(1)); }); });
{
Value q2_111767 = ({ const Value t273644 = G.WAY5_5719; ({ const Value t273645[] = {s2_111737}; invoke(t273644, NM(1794), SITE(182038), t273645, uint32_t(1)); }); });
if (truthy(q2_111767)) {
(void)({ const Value t273646 = g_111738; ({ const Value t273647[] = {made(SHAPE(817), {get(q2_111767, NM(82), SITE(182039)), get(q2_111767, NM(39), SITE(182040)), listed({({ const Value t273648[] = {get(q2_111767, NM(440), SITE(182041)), listed({TX(3260)}), made(SHAPE(819), {glue({get(q2_111767, NM(293), SITE(182042)), TX(16294)})})}; call(G.go_5710, undefined, t273648, uint32_t(3)); })})})}; invoke(t273646, NM(2), SITE(182043), t273647, uint32_t(1)); }); });
}
}
for (Walk t273649(get(s2_111737, NM(2104), SITE(182044))); t273649.next();) { Value p_111768 = t273649.now();
(void)({ const Value t273650 = g_111738; ({ const Value t273651[] = {made(SHAPE(817), {({ const Value t273652[] = {get(p_111768, NM(1612), SITE(182045))}; call(G.cap3_5526, undefined, t273652, uint32_t(1)); }), glue({get(p_111768, NM(39), SITE(182046)), TX(3001), get(p_111768, NM(586), SITE(182047)), TX(2905), get(p_111768, NM(1284), SITE(182048)), TX(16295), get(p_111768, NM(1042), SITE(182049)), TX(3001), ({ const Value t273653[] = {Value(({ Value t273654 = get(p_111768, NM(1036), SITE(182050)); (num(t273654) - num(get(p_111768, NM(614), SITE(182051)))); }))}; call(G.money_5452, undefined, t273653, uint32_t(1)); }), TX(2852)}), Value(array())})}; invoke(t273650, NM(2), SITE(182052), t273651, uint32_t(1)); }); });
}
(void)({ const Value t273655 = g_111738; ({ const Value t273656[] = {made(SHAPE(814), {TX(2), listed({({ const Value t273657[] = {(({ Value t273658 = get(s2_111737, NM(2079), SITE(182053)); less(t273658, Value(G.WEEKS_5446), 3); }) ? TX(3905) : TX(3906)), listed({TX(3129)}), ({ Obj* t273659 = object(3); t273659->put(NM(516), ({ const Value t273665 = ({ const Value t273663 = listed({(!truthy(get(s2_111737, NM(2230), SITE(182054))) ? TX(16296) : TX(2)), ({ const Value t273661 = ({ const Value t273660[] = {s2_111737}; call(G.weekText_5652, undefined, t273660, uint32_t(1)); }); ({ const Value t273662[] = {TX(2807)}; invoke(t273661, NM(17), SITE(182055), t273662, uint32_t(1)); }); })}); ({ const Value t273664[] = {global(NM(540), SITE(182056))}; invoke(t273663, NM(53), SITE(182057), t273664, uint32_t(1)); }); }); ({ const Value t273666[] = {TX(235)}; invoke(t273665, NM(17), SITE(182058), t273666, uint32_t(1)); }); })); t273659->put(NM(2135), Value(true)); copyInto(t273659, ({ const Value t273667[] = {({ const Value t273668[] = {({ const Value t273670 = ({ const Value t273669[] = {s2_111737}; call(G.weekSum_5651, undefined, t273669, uint32_t(1)); }); ({ const Value t273671[] = {Value(function(w20195, "", 1, {}, 2))}; invoke(t273670, NM(16), SITE(182059), t273671, uint32_t(1)); }); })}; call(G.sum3_5451, undefined, t273668, uint32_t(1)); })}; call(G.net4_5653, undefined, t273667, uint32_t(1)); })); Value{t273659}; })}; call(G.ch_5709, undefined, t273657, uint32_t(3)); })})})}; invoke(t273655, NM(2), SITE(182060), t273656, uint32_t(1)); }); });
return made(SHAPE(2757), {TX(3129), ({ const Value t273672[] = {get(s2_111737, NM(2199), SITE(182061))}; call(G.movesText_5532, undefined, t273672, uint32_t(1)); }), glue({TX(3876), get(s2_111737, NM(438), SITE(182062)), TX(16246), get(s2_111737, NM(2079), SITE(182063)), TX(2905), Value(G.WEEKS_5446)}), ({ const Value t273678 = ({ Value t273674; t273674 = ({ const Value t273677 = ({ const Value t273675 = get(s2_111737, NM(2239), SITE(182064)); ({ const Value t273676[] = {Value((-1.0))}; invoke(t273675, NM(54), SITE(182065), t273676, uint32_t(1)); }); }); if (t273677.none()) goto L273673; get(t273677, NM(153), SITE(182066)); }); L273673: t273674; }); truthy(t273678) ? t273678 : TX(2); }), g_111738, G.SCREENS_5712});
}
// function 169576
Value w20181(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_111737 = c.fn->held_()[0];  Value o_111748 = c[0]; Value k_111749 = c[1]; 
return ({ const Value t273684[] = {({ const Value t273685[] = {get(o_111748, NM(1612), SITE(182075))}; call(G.cap3_5526, undefined, t273685, uint32_t(1)); }), listed({TX(16298), k_111749}), made(SHAPE(2758), {get(o_111748, NM(614), SITE(182076)), glue({get(o_111748, NM(39), SITE(182077)), TX(16104), get(o_111748, NM(1042), SITE(182078)), TX(16299), ({ const Value t273686[] = {Value(({ Value t273687 = get(o_111748, NM(1036), SITE(182079)); (num(t273687) - num(get(o_111748, NM(614), SITE(182080)))); }))}; call(G.money_5452, undefined, t273686, uint32_t(1)); }), TX(16300)}), (less(lengthOf(get(s2_111737, NM(2104), SITE(182081)), SITE(182082)), Value(2.0), 3) ? TX(16099) : TX(2))})}; call(G.ch_5709, undefined, t273684, uint32_t(3)); });
}
// function 169578
Value w20182(const Call& c) { (void)c;   const Value day17_111750 = c.fn->held_()[0];  Value x_111754 = c[0]; 
return Value(equal(get(get(x_111754, NM(763), SITE(182083)), NM(293), SITE(182084)), day17_111750));
}
// function 169582
Value w20194(const Call& c) { Globals& G = *now_; (void)c;     Value c2_111766 = c[0]; 
return ({ const Value t273719[] = {get(c2_111766, NM(141), SITE(182125))}; call(G.roadable_5539, undefined, t273719, uint32_t(1)); });
}
// function 169747
Value w20294(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_111960 = c.fn->held_()[0];  Value f3_111972 = c[0]; 
return get(({ const Value t274797[] = {f3_111972, get(c2_111960, NM(141), SITE(183218))}; call(G.faultOf_5495, undefined, t274797, uint32_t(2)); }), NM(65), SITE(183219));
}
// bank 169761
Value w20302(const Call& c) { Globals& G = *now_; (void)c;     Value s2_111986 = c[0]; 
Value bad_111987 = ({ const Value t274840[] = {s2_111986}; call(G.hopeless_5650, undefined, t274840, uint32_t(1)); });
return made(SHAPE(2815), {TX(3316), TX(3929), glue({(truthy(get(s2_111986, NM(2134), SITE(183265))) ? glue({TX(16665), ({ const Value t274841[] = {get(get(s2_111986, NM(2134), SITE(183261)), NM(12), SITE(183262))}; call(G.money_5452, undefined, t274841, uint32_t(1)); }), TX(16666), ({ const Value t274842[] = {({ const Value t274843[] = {get(s2_111986, NM(2134), SITE(183263))}; call(G.weekly_5654, undefined, t274843, uint32_t(1)); })}; call(G.money_5452, undefined, t274842, uint32_t(1)); }), TX(16667)}) : (less(get(s2_111986, NM(2064), SITE(183264)), Value(0.0), 0) ? TX(16668) : TX(16669)))}), G.SCREENS_5712, ({ Arr* t274844 = array(3); spread(t274844, ({ const Value t274845[] = {s2_111986}; call(G.base9_5713, undefined, t274845, uint32_t(1)); })); t274844->push(listed({TX(16670), ({ const Value t274846[] = {({ const Value t274847[] = {({ const Value t274848 = get(s2_111986, NM(1503), SITE(183266)); ({ const Value t274849[] = {Value(function(w20303, "", 1, {s2_111986}, 2))}; invoke(t274848, NM(16), SITE(183267), t274849, uint32_t(1)); }); })}; call(G.sum3_5451, undefined, t274847, uint32_t(1)); })}; call(G.money_5452, undefined, t274846, uint32_t(1)); })})); spread(t274844, ({ const Value t274854 = ({ const Value t274852 = ({ const Value t274850 = global(NM(51), SITE(183268)); ({ const Value t274851[] = {get(s2_111986, NM(2123), SITE(183269))}; invoke(t274850, NM(52), SITE(183270), t274851, uint32_t(1)); }); }); ({ const Value t274853[] = {Value(function(w20304, "", 1, {}, 2))}; invoke(t274852, NM(53), SITE(183271), t274853, uint32_t(1)); }); }); ({ const Value t274855[] = {Value(function(w20305, "", 1, {}, 2))}; invoke(t274854, NM(16), SITE(183272), t274855, uint32_t(1)); }); })); Value{t274844}; }), listed({made(SHAPE(817), {TX(16671), (less(get(s2_111986, NM(2064), SITE(183273)), Value(0.0), 0) ? TX(16672) : TX(2)), ({ Arr* t274856 = array(4); spread(t274856, (less(get(s2_111986, NM(2064), SITE(183278)), Value(0.0), 0) ? listed({({ const Value t274857[] = {TX(16673), listed({TX(16674)}), made(SHAPE(2816), {Value(((-num(get(s2_111986, NM(2064), SITE(183274)))) + 500.0)), glue({TX(16675), ({ const Value t274858[] = {({ Value t274863 = ({ const Value t274862 = ({ Value t274860; t274860 = ({ const Value t274861 = get(s2_111986, NM(2134), SITE(183275)); if (t274861.none()) goto L274859; get(t274861, NM(12), SITE(183276)); }); L274859: t274860; }); truthy(t274862) ? t274862 : Value(0.0); }); add(t274863, Value((((-num(get(s2_111986, NM(2064), SITE(183277)))) + 500.0) * 1.12))); })}; call(G.money_5452, undefined, t274858, uint32_t(1)); }), TX(2852)}), Value(true)})}; call(G.ch_5709, undefined, t274857, uint32_t(3)); })}) : Value(array()))); spread(t274856, (truthy(({ const Value t274870 = get(s2_111986, NM(2134), SITE(183284)); !truthy(t274870) ? t274870 : Value(less(get(s2_111986, NM(2064), SITE(183285)), Value(0.0), 1)); })) ? ({ const Value t274868 = ({ const Value t274866 = ({ Arr* t274864 = array(1); spread(t274864, ({ const Value t274865[] = {listed({Value(500.0), Value(std::ceil(num(get(get(s2_111986, NM(2134), SITE(183279)), NM(12), SITE(183280)))))})}; construct(global(NM(492), SITE(183281)), t274865, uint32_t(1)); })); Value{t274864}; }); ({ const Value t274867[] = {Value(function(w20306, "", 1, {s2_111986}, 2))}; invoke(t274866, NM(53), SITE(183282), t274867, uint32_t(1)); }); }); ({ const Value t274869[] = {Value(function(w20307, "", 1, {s2_111986}, 2))}; invoke(t274868, NM(16), SITE(183283), t274869, uint32_t(1)); }); }) : Value(array()))); spread(t274856, (truthy(({ const Value t274874 = get(s2_111986, NM(2134), SITE(183287)); truthy(t274874) ? t274874 : Value(less(get(s2_111986, NM(2064), SITE(183288)), Value(0.0), 0)); })) ? Value(array()) : ({ const Value t274872 = ({ const Value t274871[] = {s2_111986}; call(G.loanSizes_5655, undefined, t274871, uint32_t(1)); }); ({ const Value t274873[] = {Value(function(w20308, "", 1, {s2_111986}, 2))}; invoke(t274872, NM(16), SITE(183286), t274873, uint32_t(1)); }); }))); spread(t274856, (truthy(bad_111987) ? listed({({ const Value t274875[] = {TX(16676), listed({TX(3196)}), made(SHAPE(819), {TX(16677)})}; call(G.ch_5709, undefined, t274875, uint32_t(3)); })}) : Value(array()))); Value{t274856}; })}), made(SHAPE(817), {TX(16678), glue({(({ Value t274877 = get(s2_111986, NM(2234), SITE(183293)); less(t274877, ({ const Value t274876[] = {s2_111986}; call(G.stamp2_5566, undefined, t274876, uint32_t(1)); }), 1); }) ? TX(16679) : (truthy(get(s2_111986, NM(2232), SITE(183292))) ? glue({get(s2_111986, NM(2233), SITE(183289)), TX(16680), (less(get(s2_111986, NM(2233), SITE(183290)), Value(1.0), 1) ? TX(387) : TX(2)), TX(16681), Value(Jround(((Jpow(1.45, num(get(s2_111986, NM(2232), SITE(183291)))) - 1.0) * 100.0))), TX(16682)}) : TX(16683)))}), Value(array())}), made(SHAPE(842), {Value(1.0), TX(16684), ({ Value t274878 = G.LEVELNAME_5507; element(t274878, get(s2_111986, NM(465), SITE(183294))); }), TX(16685), ({ const Value t274879 = G.LEVELNAME_5507; ({ const Value t274880[] = {Value(function(w20309, "", 2, {s2_111986}, 2))}; invoke(t274879, NM(16), SITE(183295), t274880, uint32_t(1)); }); })})})});
}
// function 171398
Value w20523(const Call& c) { (void)c;   const Value k_112535 = c.fn->held_()[0]; const Value dB_112536 = c.fn->held_()[1]; const Value at18_112537 = c.fn->held_()[2];  Value t_112538 = c[0]; 
return listed({t_112538, k_112535, dB_112536, at18_112537});
}
// under 171477
Value w20564(const Call& c) { Globals& G = *now_; (void)c;      
return G.under10_5826;
}
// function 172246
Value w20635(const Call& c) { (void)c;     Value c2_112763 = c[0]; 
return ({ const Value t276924 = c2_112763; ({ const Value t276925[] = {TX(4222), Value(function(w20636, "", 1, {c2_112763}, 2))}; invoke(t276924, NM(2395), SITE(185322), t276925, uint32_t(2)); }); });
}
// key4 172349
Value w20661(const Call& c) { (void)c;     Value s2_112844 = c[0]; 
return ({ const Value t277068 = listed({get(s2_112844, NM(305), SITE(185458)), get(s2_112844, NM(3378), SITE(185459)), get(s2_112844, NM(2387), SITE(185460)), get(s2_112844, NM(399), SITE(185461)), get(s2_112844, NM(2208), SITE(185462)), get(s2_112844, NM(2388), SITE(185463)), get(s2_112844, NM(1929), SITE(185464))}); invoke(t277068, NM(17), SITE(185465), nullptr, uint32_t(0)); });
}
// function 172570
Value w20699(const Call& c) { Globals& G = *now_; (void)c;   const double u_112938 = num(c.fn->held_()[0]);  Value p2_112940 = c[0]; 
(void)({ const Value t277304 = p2_112940; ({ const Value t277305[] = {listed({listed({Value((-0.1)), Value((-0.04))}), listed({Value(0.2), Value((-0.06))}), listed({Value(0.24), Value((0.3 * u_112938))}), listed({Value(0.02), Value((0.42 * u_112938))})}), TX(16907), Value(0.0)}; invoke(t277304, NM(254), SITE(185643), t277305, uint32_t(3)); }); });
(void)({ const Value t277306 = p2_112940; ({ const Value t277307[] = {Value(0.1), Value((0.12 * u_112938)), Value(function(w20700, "", 1, {Value(u_112938)}, 2))}; invoke(t277306, NM(419), SITE(185644), t277307, uint32_t(3)); }); });
(void)({ const Value t277308 = p2_112940; ({ const Value t277309[] = {glue({TX(16925), Value((0.3 * u_112938)), TX(16926), Value((0.44 * u_112938)), TX(3967), Value((0.42 * u_112938)), TX(16927), Value((0.2 * u_112938)), TX(16928)}), G.SHEET3_5814}; invoke(t277308, NM(248), SITE(185645), t277309, uint32_t(2)); }); });
return undefined;
}
// function 172660
Value w20732(const Call& c) { (void)c;      
return Value(1.0);
}
// function 173087
Value w20787(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_113025 = c.fn->held_()[0]; const Value P15_113027 = c.fn->held_()[1]; const double L5_113030 = num(c.fn->held_()[2]); const double u_113026 = num(c.fn->held_()[3]);  Value p_113033 = c[0]; 
return ({ const Value t277577 = p_113033; ({ const Value t277578[] = {({ Value t277579 = listed({Value(20.0), Value(9.0), Value(28.0), Value(45.0), Value(13.0)}); element(t277579, Jmod(std::floor((num(get(c2_113025, NM(153), SITE(185850))) / 27.0)), 5.0)); }), ({ const Value t277580[] = {Value((num(get(P15_113027, NM(12), SITE(185851))) - 2.6)), add(add(get(P15_113027, NM(12), SITE(185852)), Value(L5_113030)), Value(1.0)), Value(u_113026)}; call(G.mix23_5866, undefined, t277580, uint32_t(3)); }), Value(0.0), Value(0.42), made(SHAPE(1760), {Value(0.0), Value(1.0), Value((u_113026 * 60.0))})}; invoke(t277577, NM(1099), SITE(185853), t277578, uint32_t(5)); }); });
}
// mist4 175349
Value w21086(const Call& c) { (void)c;     Value q2_113814 = c[0]; Value col_113815 = c[1]; Value down5_113816 = c[2]; 
return Value(function(w21087, "", 3, {col_113815, q2_113814, down5_113816}, 2));
}
// function 176579
Value w21227(const Call& c) { (void)c;     Value q2_114222 = c[0]; Value n3_114223 = c[1]; 
return Value((Jmod(num(n3_114223), 3.0) < 2.0));
}
// function 176604
Value w21248(const Call& c) { (void)c;      
return Value(1.0);
}
// function 177018
Value w21284(const Call& c) { (void)c;   const Value k_114336 = c.fn->held_()[0];  Value q2_114338 = c[0]; 
return ({ const bool t280960 = equal(q2_114338, k_114336); t280960 ? Value(t280960) : ({ const Value t280959 = ({ const Value t280953 = q2_114338; ({ const Value t280954[] = {k_114336}; invoke(t280953, NM(380), SITE(188283), t280954, uint32_t(1)); }); }); !truthy(t280959) ? t280959 : ({ const Value t280955 = regex(TX(14531), ""); ({ const Value t280956[] = {({ const Value t280957 = q2_114338; ({ const Value t280958[] = {lengthOf(k_114336, SITE(188284))}; invoke(t280957, NM(232), SITE(188285), t280958, uint32_t(1)); }); })}; invoke(t280955, NM(231), SITE(188286), t280956, uint32_t(1)); }); }); }); });
}
// cam 178982
Value w21615(const Call& c) { (void)c;      
return made(SHAPE(275), {Value(0.0), Value(1.0)});
}
// base 178983
Value w21616(const Call& c) { Globals& G = *now_; (void)c;     Value p_115257 = c[0]; Value b_115258 = c[1]; 
Value R5_115259 = ({ const Value t283760[] = {Value(23.0)}; call(G.rng7_6139, undefined, t283760, uint32_t(1)); });
(void)({ const Value t283761[] = {p_115257, b_115258}; call(G.sky_6150, undefined, t283761, uint32_t(2)); });
for (Walk t283762(listed({listed({Value((-9.6)), Value(3.6), Value(2.7), TX(17415), Value(1.5)}), listed({Value((-5.4)), Value(3.4), Value(2.3), TX(17416), Value(1.7)}), listed({Value(2.2), Value(4.0), Value(2.6), TX(17417), Value(1.8)}), listed({Value(7.2), Value(3.2), Value(2.4), TX(17418), Value(1.6)})})); t283762.next();) { const Value t283763 = listOf(t283762.now()); Value a2_115260 = element(t283763, 0.0); Value w_115261 = element(t283763, 1.0); Value h4_115262 = element(t283763, 2.0); Value c2_115263 = element(t283763, 3.0); Value r_115264 = element(t283763, 4.0);
{
(void)({ const Value t283764 = p_115257; ({ const Value t283765[] = {a2_115260, Value(0.0), w_115261, h4_115262, c2_115263, Value(0.0)}; invoke(t283764, NM(158), SITE(190895), t283765, uint32_t(6)); }); });
(void)({ const Value t283766 = p_115257; ({ const Value t283767[] = {listed({listed({Value((num(a2_115260) - 0.25)), Value((num(h4_115262) - 0.05))}), listed({add(a2_115260, Value((num(w_115261) * 0.5))), add(h4_115262, r_115264)}), listed({add(add(a2_115260, w_115261), Value(0.25)), Value((num(h4_115262) - 0.05))})}), TX(17419), Value(0.0)}; invoke(t283766, NM(254), SITE(190896), t283767, uint32_t(3)); }); });
(void)({ const Value t283768 = p_115257; ({ const Value t283769[] = {add(a2_115260, Value((num(w_115261) * 0.68))), add(h4_115262, Value((num(r_115264) * 0.35))), Value(0.34), Value((num(r_115264) * 0.75)), TX(17420), Value(0.0)}; invoke(t283768, NM(158), SITE(190897), t283769, uint32_t(6)); }); });
for (Walk t283770(listed({listed({Value(0.16), Value(0.95)}), listed({Value(0.62), Value(0.95)})})); t283770.next();) { const Value t283771 = listOf(t283770.now()); Value u_115265 = element(t283771, 0.0); Value y_115266 = element(t283771, 1.0);
(void)({ const Value t283772 = p_115257; ({ const Value t283773[] = {add(a2_115260, Value((num(w_115261) * num(u_115265)))), Value((num(h4_115262) * 0.32)), Value(0.62), Value((num(y_115266) * 0.8)), TX(17421), Value(0.0)}; invoke(t283772, NM(158), SITE(190898), t283773, uint32_t(6)); }); });
}
}
}
(void)({ const Value t283774 = p_115257; ({ const Value t283775[] = {element(b_115258, 0.0), Value(0.0), Value(({ Value t283776 = element(b_115258, 1.0); (num(t283776) - num(element(b_115258, 0.0))); })), Value(1.0), TX(17422), Value(0.0)}; invoke(t283774, NM(158), SITE(190899), t283775, uint32_t(6)); }); });
{ Value a2_115267 = element(b_115258, 0.0);
for (; ({ Value t283778 = a2_115267; less(t283778, element(b_115258, 1.0), 0); }); (void)(a2_115267 = add(a2_115267, Value(0.2)))) {
{
(void)({ const Value t283779 = p_115257; ({ const Value t283780[] = {a2_115267, Value(({ double t283781 = (1.0 + (0.07 * std::sin((num(a2_115267) * 3.0)))); (t283781 + (0.06 * num(call(R5_115259, undefined, nullptr, uint32_t(0))))); })), Value(0.2), ({ Value t283782 = listed({TX(17422), TX(17423), TX(17424)}); element(t283782, double(i32((num(call(R5_115259, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0))); }), Value(0.0)}; invoke(t283779, NM(143), SITE(190900), t283780, uint32_t(5)); }); });
}
} }
{ double i_115268 = 0.0;
for (; ({ double t283785 = i_115268; (t283785 < (({ Value t283784 = element(b_115258, 1.0); (num(t283784) - num(element(b_115258, 0.0))); }) * 14.0)); }); (i_115268 = (i_115268 + 1.0))) {
(void)({ const Value t283786 = p_115257; ({ const Value t283787[] = {({ const Value t283788[] = {element(b_115258, 0.0), element(b_115258, 1.0), call(R5_115259, undefined, nullptr, uint32_t(0))}; call(G.mix34_6136, undefined, t283788, uint32_t(3)); }), Value((0.1 + (num(call(R5_115259, undefined, nullptr, uint32_t(0))) * 0.95))), Value((0.05 + (0.05 * num(call(R5_115259, undefined, nullptr, uint32_t(0)))))), (less(call(R5_115259, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(17425) : TX(17426)), Value(0.0)}; invoke(t283786, NM(143), SITE(190901), t283787, uint32_t(5)); }); });
} }
(void)({ const Value t283789[] = {p_115257, b_115258, Value(0.12), TX(17427), TX(17428), R5_115259, Value(16.0)}; call(G.wet6_6151, undefined, t283789, uint32_t(7)); });
(void)({ const Value t283790[] = {p_115257, listed({listed({Value((-1.4)), Value((-0.7)), Value(0.8)}), listed({Value(2.6), Value((-1.2)), Value(1.1)}), listed({Value((-5.2)), Value((-0.9)), Value(1.0)})})}; call(G.pools4_6152, undefined, t283790, uint32_t(2)); });
(void)({ const Value t283791[] = {p_115257, Value((-1.55)), Value(0.0), Value(6.2), R5_115259}; call(G.tree5_6153, undefined, t283791, uint32_t(5)); });
if (less(element(b_115258, 0.0), Value((-7.0)), 0)) {
(void)({ const Value t283792[] = {p_115257, Value((-7.9)), Value(0.0), Value(5.0), R5_115259}; call(G.tree5_6153, undefined, t283792, uint32_t(5)); });
}
(void)({ const Value t283793 = p_115257; ({ const Value t283794[] = {listed({listed({Value(1.55), Value(0.0)}), listed({Value(1.55), Value(4.1)})}), TX(1747), Value(0.09)}; invoke(t283793, NM(285), SITE(190902), t283794, uint32_t(3)); }); });
(void)({ const Value t283795 = p_115257; ({ const Value t283796[] = {listed({listed({Value(1.55), Value(4.1)}), listed({Value(1.5), Value(4.25)}), listed({Value(1.0), Value(4.32)})}), TX(1747), Value(0.06)}; invoke(t283795, NM(285), SITE(190903), t283796, uint32_t(3)); }); });
(void)({ const Value t283797 = p_115257; ({ const Value t283798[] = {TX(17429), TX(17430)}; invoke(t283797, NM(248), SITE(190904), t283798, uint32_t(2)); }); });
for (Walk t283799(listed({Value(0.55), Value(1.05)})); t283799.next();) { Value y_115269 = t283799.now();
(void)({ const Value t283800 = p_115257; ({ const Value t283801[] = {listed({listed({element(b_115258, 0.0), Value((num(y_115269) - 0.15))}), listed({element(b_115258, 1.0), Value((num(y_115269) - 0.15))})}), TX(17431), Value(0.05)}; invoke(t283800, NM(204), SITE(190905), t283801, uint32_t(3)); }); });
}
{ double a2_115270 = std::ceil(num(element(b_115258, 0.0)));
for (; ({ double t283803 = a2_115270; less(Value(t283803), element(b_115258, 1.0), 0); }); (void)(a2_115270 = (a2_115270 + 1.5))) {
(void)({ const Value t283804 = p_115257; ({ const Value t283805[] = {Value(a2_115270), Value((-0.1)), Value(0.1), Value(1.15), TX(17431), Value(1.0)}; invoke(t283804, NM(158), SITE(190906), t283805, uint32_t(6)); }); });
} }
return undefined;
}
// topAt 179023
Value w21620(const Call& c) { Globals& G = *now_; (void)c;     Value a2_115274 = c[0]; 
double i_115275 = 0.0;
while ((({ double t283820 = i_115275; (t283820 < (num(lengthOf(G.TOP13_6156, SITE(190915))) - 2.0)); }) && less(element(({ Value t283821 = G.TOP13_6156; element(t283821, (i_115275 + 1.0)); }), 0.0), a2_115274, 0))) {
(i_115275 = (i_115275 + 1.0));
}
const Value t283824 = listOf(listed({({ Value t283822 = G.TOP13_6156; element(t283822, i_115275); }), ({ Value t283823 = G.TOP13_6156; element(t283823, (i_115275 + 1.0)); })})); Value p_115276 = element(t283824, 0.0); Value q2_115277 = element(t283824, 1.0);
return ({ const Value t283825[] = {element(p_115276, 1.0), element(q2_115277, 1.0), ({ const Value t283826[] = {Value(({ double t283828 = (num(a2_115274) - num(element(p_115276, 0.0))); (t283828 / ({ Value t283827 = element(q2_115277, 0.0); (num(t283827) - num(element(p_115276, 0.0))); })); }))}; call(G.clamp56_6135, undefined, t283826, uint32_t(1)); })}; call(G.mix34_6136, undefined, t283825, uint32_t(3)); });
}
// function 179364
Value w21664(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_115503 = c.fn->held_()[0];  Value a2_115508 = c[0]; Value n3_115509 = c[1]; 
Value o_115510 = ({ const Value t284335 = G.lot3_6175; ({ const Value t284336[] = {c2_115503, n3_115509}; invoke(t284335, NM(132), SITE(191171), t284336, uint32_t(2)); }); });
return (less(o_115510, Value(0.01), 0) ? Value(array()) : listed({listed({a2_115508, Value(3.6), Value(2.6), Value(2.6), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.5 * num(o_115510)))}), listed({Value((num(a2_115508) - 0.3)), Value(0.7), Value(3.0), Value(1.9), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.78 * num(o_115510)))}), listed({a2_115508, Value((-0.6)), Value(2.7), Value(0.75), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.6 * num(o_115510)))})}));
}
// hand3 179665
Value w21704(const Call& c) { (void)c;     Value p_115657 = c[0]; Value s2_115658 = c[1]; Value a2_115659 = c[2]; Value b_115660 = c[3]; Value z_115661 = c[4]; Value col_115662 = c[5]; Value w_115663 = c[6]; 
return ({ const Value t284765 = ({ Arr* t284764 = array(1); spread(t284764, s2_115658); Value{t284764}; }); ({ const Value t284766[] = {Value(function(w21705, "", 2, {p_115657, a2_115659, z_115661, b_115660, col_115662, w_115663}, 2))}; invoke(t284765, NM(21), SITE(191441), t284766, uint32_t(1)); }); });
}
// function 179702
Value w21709(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t284834 = Value(object()); set(self, NM(4320), t284834, SITE(191493)); t284834; });
return undefined;
}
// glass 180229
Value w21751(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value V5_115895 = c[0]; 
const Value t285607 = self; needObject(t285607); Value x_115896 = get(t285607, NM(7), SITE(192308)); Value T6_115897 = get(t285607, NM(571), SITE(192309)); double s2_115898 = ({ Value t285608 = get(get(self, NM(1455), SITE(192310)), NM(78), SITE(192311)); (num(t285608) * (truthy(get(self, NM(34), SITE(192312))) ? 1.5 : 1.0)); }); Value R5_115899 = ({ const Value t285610 = self; Value t285609 = get(t285610, NM(1950), SITE(192313)); if (!truthy(t285609)) { t285609 = ({ const Value t285611 = global(NM(175), SITE(192315)); ({ const Value t285612[] = {made(SHAPE(12), {Value(150.0)}), Value(function(w21752, "", 2, {}, 2))}; invoke(t285611, NM(131), SITE(192316), t285612, uint32_t(2)); }); }); set(t285610, NM(1950), t285609, SITE(192314)); } t285609; }); double n3_115900 = Jmin(150.0, Jround((({ Value t285613 = get(get(get(self, NM(192), SITE(192317)), NM(2857), SITE(192318)), NM(4), SITE(192319)); (num(t285613) * num(get(get(get(self, NM(192), SITE(192320)), NM(2857), SITE(192321)), NM(203), SITE(192322)))); }) / 850.0))); double rest5_115901 = (1.0 - num(get(get(self, NM(1455), SITE(192323)), NM(578), SITE(192324))));
if ((rest5_115901 > 0.02)) {
{
Value X_115904 = ({ Value t285614 = get(V5_115895, NM(7), SITE(192325)); add(t285614, Value((num(get(V5_115895, NM(4), SITE(192326))) * 0.62))); }); Value Y_115905 = ({ Value t285615 = get(V5_115895, NM(8), SITE(192327)); add(t285615, Value((num(get(V5_115895, NM(203), SITE(192328))) * 0.2))); });
(void)({ double t285616 = (num(get(V5_115895, NM(4), SITE(192329))) * 0.2); double t285617 = (num(get(V5_115895, NM(4), SITE(192330))) * 0.15); f1914(x_115896, X_115904, Y_115905, Value(t285616), Value(t285617), G.WARM27_6197, Value((0.17 * rest5_115901))); });
(void)({ Value t285618 = add(Y_115905, Value(5.0)); f1914(x_115896, X_115904, t285618, Value(15.0), Value(5.0), listed({Value(255.0), Value(232.0), Value(190.0)}), Value((0.3 * rest5_115901))); });
}
}
(void)({ const Value t285619 = TX(17625); set(x_115896, NM(27), t285619, SITE(192331)); t285619; });
(void)({ const Value t285620 = x_115896; invoke(t285620, NM(180), SITE(192332), nullptr, uint32_t(0)); });
{ double i_115906 = 0.0;
for (; (i_115906 < n3_115900); (i_115906 = (i_115906 + 1.0))) {
{
const Value t285622 = listOf(element(R5_115899, i_115906)); Value a2_115907 = element(t285622, 0.0); Value b_115908 = element(t285622, 1.0); Value r_115909 = element(t285622, 2.0); Value X_115910 = ({ Value t285623 = get(V5_115895, NM(7), SITE(192333)); add(t285623, Value((num(a2_115907) * num(get(V5_115895, NM(4), SITE(192334)))))); }); Value Y_115911 = ({ Value t285624 = get(V5_115895, NM(8), SITE(192335)); add(t285624, Value((num(b_115908) * num(get(V5_115895, NM(203), SITE(192336)))))); });
(void)({ const Value t285625 = x_115896; ({ const Value t285626[] = {add(X_115910, Value((num(r_115909) * s2_115898))), Y_115911}; invoke(t285625, NM(187), SITE(192337), t285626, uint32_t(2)); }); });
(void)({ const Value t285627 = x_115896; ({ const Value t285628[] = {X_115910, Y_115911, Value((num(r_115909) * s2_115898)), Value(((num(r_115909) * s2_115898) * 1.2)), Value(0.0), Value(0.0), G.TAU83_6189}; invoke(t285627, NM(181), SITE(192338), t285628, uint32_t(7)); }); });
}
} }
(void)({ const Value t285629 = x_115896; invoke(t285629, NM(182), SITE(192339), nullptr, uint32_t(0)); });
(void)({ const Value t285630 = TX(17626); set(x_115896, NM(27), t285630, SITE(192340)); t285630; });
(void)({ const Value t285631 = x_115896; invoke(t285631, NM(180), SITE(192341), nullptr, uint32_t(0)); });
{ double i_115912 = 0.0;
for (; (i_115912 < n3_115900); (i_115912 = (i_115912 + 1.0))) {
{
const Value t285633 = listOf(element(R5_115899, i_115912)); Value a2_115913 = element(t285633, 0.0); Value b_115914 = element(t285633, 1.0); Value r_115915 = element(t285633, 2.0); Value X_115916 = ({ Value t285634 = get(V5_115895, NM(7), SITE(192342)); add(t285634, Value((num(a2_115913) * num(get(V5_115895, NM(4), SITE(192343)))))); }); Value Y_115917 = ({ Value t285636 = ({ Value t285635 = get(V5_115895, NM(8), SITE(192344)); add(t285635, Value((num(b_115914) * num(get(V5_115895, NM(203), SITE(192345)))))); }); add(t285636, Value(((num(r_115915) * s2_115898) * 0.5))); });
(void)({ const Value t285637 = x_115896; ({ const Value t285638[] = {add(X_115916, Value(((num(r_115915) * s2_115898) * 0.62))), Y_115917}; invoke(t285637, NM(187), SITE(192346), t285638, uint32_t(2)); }); });
(void)({ const Value t285639 = x_115896; ({ const Value t285640[] = {X_115916, Y_115917, Value(((num(r_115915) * s2_115898) * 0.62)), Value(((num(r_115915) * s2_115898) * 0.45)), Value(0.0), Value(0.0), G.TAU83_6189}; invoke(t285639, NM(181), SITE(192347), t285640, uint32_t(7)); }); });
}
} }
(void)({ const Value t285641 = x_115896; invoke(t285641, NM(182), SITE(192348), nullptr, uint32_t(0)); });
{ Box* j_115918 = box(Value(0.0));
for (bool t285642 = false;; t285642 = true) { if (t285642) { j_115918 = box(j_115918->v); (j_115918->v = Value((num(j_115918->v) + 1.0)));
 } if (!({ Value t285643 = j_115918->v; less(t285643, Value((truthy(get(self, NM(488), SITE(192349))) ? 11.0 : 7.0)), 0); })) break;
{
const Value t285644 = listOf(f62(T6_115897, Value(0.075), j_115918->v, Value(5.0))); Value u_115919 = element(t285644, 0.0); Value r_115920 = element(t285644, 1.0); double y_115921 = ((num(u_115919) * 1.15) - 0.06); double go4_115922 = ({ double t285646 = (y_115921 + (0.022 * std::sin(num(({ double t285645 = (num(u_115919) * 41.0); add(Value(t285645), j_115918->v); }))))); (t285646 + (0.012 * std::sin((num(u_115919) * 97.0)))); }); double q2_115924 = ((1.7 + (1.1 * num(({ const Value t285647[] = {Value(2.0)}; call(r_115920, undefined, t285647, uint32_t(1)); })))) * s2_115898);
{ double e_115926 = 0.0;
for (; (e_115926 < 7.0); (e_115926 = (e_115926 + 1.0))) {
{
double v0_115927 = (go4_115922 - (e_115926 * 0.032)); double v1_115928 = (v0_115927 - 0.032);
(void)({ const Value t285649 = glue({TX(17623), Value((0.24 * (1.0 - (e_115926 / 7.0)))), TX(22)}); set(x_115896, NM(179), t285649, SITE(192350)); t285649; });
(void)({ const double t285650 = ((q2_115924 * 0.7) * (1.0 - (e_115926 * 0.08))); set(x_115896, NM(183), Value(t285650), SITE(192351)); t285650; });
(void)({ const Value t285651 = x_115896; invoke(t285651, NM(180), SITE(192352), nullptr, uint32_t(0)); });
(void)({ const Value t285652 = x_115896; ({ const Value t285653[] = {f21753(v0_115927, V5_115895, r_115920, j_115918, s2_115898), ({ Value t285654 = get(V5_115895, NM(8), SITE(192353)); add(t285654, Value((v0_115927 * num(get(V5_115895, NM(203), SITE(192354)))))); })}; invoke(t285652, NM(187), SITE(192355), t285653, uint32_t(2)); }); });
(void)({ const Value t285655 = x_115896; ({ const Value t285656[] = {f21753(v1_115928, V5_115895, r_115920, j_115918, s2_115898), ({ Value t285657 = get(V5_115895, NM(8), SITE(192356)); add(t285657, Value((v1_115928 * num(get(V5_115895, NM(203), SITE(192357)))))); })}; invoke(t285655, NM(186), SITE(192358), t285656, uint32_t(2)); }); });
(void)({ const Value t285658 = x_115896; invoke(t285658, NM(184), SITE(192359), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t285659 = TX(17627); set(x_115896, NM(27), t285659, SITE(192360)); t285659; });
(void)({ const Value t285660 = x_115896; invoke(t285660, NM(180), SITE(192361), nullptr, uint32_t(0)); });
(void)({ const Value t285661 = x_115896; ({ const Value t285662[] = {f21753(go4_115922, V5_115895, r_115920, j_115918, s2_115898), ({ Value t285663 = get(V5_115895, NM(8), SITE(192362)); add(t285663, Value((go4_115922 * num(get(V5_115895, NM(203), SITE(192363)))))); }), Value(q2_115924), Value((q2_115924 * 1.5)), Value(0.0), Value(0.0), G.TAU83_6189}; invoke(t285661, NM(181), SITE(192364), t285662, uint32_t(7)); }); });
(void)({ const Value t285664 = x_115896; invoke(t285664, NM(182), SITE(192365), nullptr, uint32_t(0)); });
(void)({ const Value t285665 = TX(17628); set(x_115896, NM(27), t285665, SITE(192366)); t285665; });
(void)({ const Value t285666 = x_115896; invoke(t285666, NM(180), SITE(192367), nullptr, uint32_t(0)); });
(void)({ const Value t285667 = x_115896; ({ const Value t285668[] = {f21753(go4_115922, V5_115895, r_115920, j_115918, s2_115898), add(({ Value t285669 = get(V5_115895, NM(8), SITE(192368)); add(t285669, Value((go4_115922 * num(get(V5_115895, NM(203), SITE(192369)))))); }), Value((q2_115924 * 0.7))), Value((q2_115924 * 0.6)), Value((q2_115924 * 0.5)), Value(0.0), Value(0.0), G.TAU83_6189}; invoke(t285667, NM(181), SITE(192370), t285668, uint32_t(7)); }); });
(void)({ const Value t285670 = x_115896; invoke(t285670, NM(182), SITE(192371), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// hand7 180295
Value f21759(double u_115956, double l_115957, double w_115958, Value c2_115959, double b_115960, Value p2_115948) { Globals& G = *now_; if (missing(b_115960)) b_115960 = 0.0; 
return ({ const Value t285725 = p2_115948; ({ const Value t285726[] = {listed({listed({Value(((-std::sin((u_115956 * num(G.TAU83_6189)))) * b_115960)), Value(((-std::cos((u_115956 * num(G.TAU83_6189)))) * b_115960))}), listed({Value((std::sin((u_115956 * num(G.TAU83_6189))) * l_115957)), Value((std::cos((u_115956 * num(G.TAU83_6189))) * l_115957))})}), c2_115959, Value(w_115958)}; invoke(t285725, NM(204), SITE(192411), t285726, uint32_t(3)); }); });
}
// lay 180371
Value w21767(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_116000 = c[0]; Value z_116001 = c[1]; Value f3_116002 = c[2]; Value t285848 = c[3]; if (t285848.undef()) t285848 = Value(0.0); Value dx_116003 = t285848; Value t285849 = c[4]; if (t285849.undef()) t285849 = Value(0.0); Value dy_116004 = t285849; 
const Value t285850 = self; needObject(t285850); Value x_116005 = get(t285850, NM(7), SITE(192501)); Value L5_116006 = get(t285850, NM(192), SITE(192502)); Value k_116007 = get(L5_116006, NM(164), SITE(192503)); Value cx_116008 = add((equal(Value(kindOf(n3_116000)), TX(1863)) ? element(get(L5_116006, NM(654), SITE(192504)), n3_116000) : element(n3_116000, 0.0)), dx_116003); Value cy_116009 = add((equal(Value(kindOf(n3_116000)), TX(1863)) ? get(L5_116006, NM(653), SITE(192505)) : element(n3_116000, 1.0)), dy_116004); double sh3_116010 = ({ double t285853 = ({ double t285852 = ({ double t285851 = G.F6_6195; (t285851 * ((num(get(self, NM(4), SITE(192506))) / 2.0) - num(cx_116008))); }); (t285852 / Jmax(60.0, (num(cy_116009) - num(get(L5_116006, NM(2645), SITE(192507)))))); }); (t285853 * num(get(L5_116006, NM(605), SITE(192508)))); });
(void)({ const Value t285854 = x_116005; invoke(t285854, NM(35), SITE(192509), nullptr, uint32_t(0)); });
(void)({ const Value t285855 = x_116005; ({ const Value t285856[] = {k_116007, Value(0.0), Value((num(k_116007) * sh3_116010)), Value(({ double t285857 = (-num(k_116007)); (t285857 * G.F6_6195); })), cx_116008, Value((num(cy_116009) - ({ double t285858 = (num(z_116001) * num(k_116007)); (t285858 * G.UP2_6196); })))}; invoke(t285855, NM(1605), SITE(192510), t285856, uint32_t(6)); }); });
(void)({ const Value t285860 = ({ const Value t285859 = TX(91); set(x_116005, NM(178), t285859, SITE(192511)); t285859; }); set(x_116005, NM(177), t285860, SITE(192512)); t285860; });
(void)({ const Value t285861[] = {({ const Value t285862[] = {x_116005, k_116007}; construct(G.Pen5_6188, t285862, uint32_t(2)); })}; call(f3_116002, undefined, t285861, uint32_t(1)); });
(void)({ const Value t285863 = x_116005; invoke(t285863, NM(40), SITE(192513), nullptr, uint32_t(0)); });
return undefined;
}
// function 180510
Value w21803(const Call& c) { (void)c;   const double w_116131 = num(c.fn->held_()[0]); const double h4_116132 = num(c.fn->held_()[1]); const Value col_116161 = c.fn->held_()[2]; const Value more8_116163 = c.fn->held_()[3]; const Value r_116160 = c.fn->held_()[4];  Value p_116164 = c[0]; 
return ({ const Value t286122 = p_116164; ({ const Value t286123[] = {Value((-0.012)), Value(0.0), Value(function(w21804, "", 1, {Value(w_116131), Value(h4_116132), col_116161, more8_116163}, 2)), r_116160}; invoke(t286122, NM(419), SITE(192647), t286123, uint32_t(4)); }); });
}
// bake 181123
Value w21885(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t286807 = listOf(({ const Value t286805 = self; ({ const Value t286806[] = {Value(G.HIGH11_6244), Value(G.LOW16_6245)}; invoke(t286805, NM(2750), SITE(193175), t286806, uint32_t(2)); }); })); Value b_116395 = element(t286807, 0.0); Value l_116396 = element(t286807, 1.0); Value d_116397 = element(t286807, 2.0); Value k_116398 = get(self, NM(164), SITE(193176)); Value x_116399 = ({ const Value t286808 = b_116395; ({ const Value t286809[] = {TX(20)}; invoke(t286808, NM(43), SITE(193177), t286809, uint32_t(1)); }); }); Value p_116400 = ({ const Value t286810[] = {x_116399, k_116398}; construct(G.Pen7_6239, t286810, uint32_t(2)); }); const Value t286811 = listOf(G.PANE3_6246); Value a2_116401 = element(t286811, 0.0); Value y02_116402 = element(t286811, 1.0); Value w_116403 = element(t286811, 2.0); Value h4_116404 = element(t286811, 3.0); double f3_116405 = 0.026; double g_116406 = 0.018;
(void)({ const bool t286812 = true; set(p_116400, NM(631), Value(t286812), SITE(193178)); t286812; });
(void)({ const Value t286813 = self; ({ const Value t286814[] = {x_116399, b_116395, d_116397}; invoke(t286813, NM(367), SITE(193179), t286814, uint32_t(3)); }); });
(void)({ const Value t286815 = p_116400; ({ const Value t286816[] = {Value(0.0), get(self, NM(257), SITE(193180)), Value(function(w21886, "", 1, {a2_116401, Value(f3_116405), Value(g_116406), y02_116402, w_116403, h4_116404, self}, 2))}; invoke(t286815, NM(54), SITE(193181), t286816, uint32_t(3)); }); });
(void)({ const Value t286817 = x_116399; ({ const Value t286818[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t286817, NM(577), SITE(193182), t286818, uint32_t(6)); }); });
(void)({ const Value t286819 = x_116399; ({ const Value t286820[] = {Value((num(a2_116401) * num(k_116398))), Value(({ Value t286821 = get(self, NM(257), SITE(193183)); (num(t286821) - (num(add(y02_116402, h4_116404)) * num(k_116398))); })), Value((num(w_116403) * num(k_116398))), Value((num(h4_116404) * num(k_116398)))}; invoke(t286819, NM(1880), SITE(193184), t286820, uint32_t(4)); }); });
Value y_116407 = ({ const Value t286822 = l_116396; ({ const Value t286823[] = {TX(20)}; invoke(t286822, NM(43), SITE(193185), t286823, uint32_t(1)); }); });
(void)({ const Value t286824 = TX(17784); set(y_116407, NM(27), t286824, SITE(193186)); t286824; });
(void)({ const Value t286825 = y_116407; ({ const Value t286826[] = {Value(0.0), Value(0.0), get(l_116396, NM(29), SITE(193187)), get(l_116396, NM(42), SITE(193188))}; invoke(t286825, NM(46), SITE(193189), t286826, uint32_t(4)); }); });
(void)({ const Value t286827 = TX(642); set(y_116407, NM(238), t286827, SITE(193190)); t286827; });
(void)({ double t286828 = (num(get(l_116396, NM(29), SITE(193191))) * 0.66); double t286829 = (num(get(l_116396, NM(42), SITE(193192))) * 0.1); double t286830 = (num(get(l_116396, NM(29), SITE(193193))) * 0.72); double t286831 = (num(get(l_116396, NM(42), SITE(193194))) * 1.1); f1914(y_116407, Value(t286828), Value(t286829), Value(t286830), Value(t286831), listed({Value(255.0), Value(214.0), Value(158.0)}), Value(0.6)); });
(void)({ double t286832 = (num(get(l_116396, NM(29), SITE(193195))) * 0.74); double t286833 = (num(get(l_116396, NM(42), SITE(193196))) * 0.4); double t286834 = (num(get(l_116396, NM(29), SITE(193197))) * 0.4); double t286835 = (num(get(l_116396, NM(42), SITE(193198))) * 0.7); f1914(y_116407, Value(t286832), Value(t286833), Value(t286834), Value(t286835), listed({Value(255.0), Value(220.0), Value(172.0)}), Value(0.22)); });
(void)({ const Value t286836 = TX(110); set(y_116407, NM(238), t286836, SITE(193199)); t286836; });
(void)({ const Value t286837 = TX(17785); set(y_116407, NM(27), t286837, SITE(193200)); t286837; });
(void)({ const Value t286838 = y_116407; ({ const Value t286839[] = {Value((num(a2_116401) * num(k_116398))), Value(({ Value t286840 = get(self, NM(257), SITE(193201)); (num(t286840) - (num(add(y02_116402, h4_116404)) * num(k_116398))); })), Value((num(w_116403) * num(k_116398))), Value((num(h4_116404) * num(k_116398)))}; invoke(t286838, NM(46), SITE(193202), t286839, uint32_t(4)); }); });
(void)({ const Value t286841 = self; invoke(t286841, NM(3145), SITE(193203), nullptr, uint32_t(0)); });
return undefined;
}
// auto 181433
Value w21926(const Call& c) { Globals& G = *now_; (void)c;     Value p_116615 = c[0]; Value q2_116616 = c[1]; Value a2_116617 = c[2]; Value t287291 = c[3]; if (t287291.undef()) t287291 = Value(1.0); Value dir_116618 = t287291; Value t287292 = c[4]; if (t287292.undef()) t287292 = Value(object()); Value o_116619 = t287292; Value t287293 = c[5]; if (t287293.undef()) t287293 = Value(0.0); Value y_116620 = t287293; 
if (!truthy(y_116620)) {
(void)({ const Value t287294 = p_116615; ({ const Value t287295[] = {a2_116617, Value((num(({ const Value t287296[] = {q2_116616}; call(G.long3_6275, undefined, t287296, uint32_t(1)); })) * 0.54)), Value(0.5), Value(0.07)}; invoke(t287294, NM(341), SITE(193476), t287295, uint32_t(4)); }); });
}
(void)({ const Value t287297 = p_116615; ({ const Value t287298[] = {get(q2_116616, NM(141), SITE(193477)), Value((num(a2_116617) - (num(dir_116618) * num(({ const Value t287299[] = {q2_116616}; call(G.mid4_6276, undefined, t287299, uint32_t(1)); }))))), y_116620, Value(1.0), ({ Obj* t287300 = object(4); t287300->put(NM(145), dir_116618); t287300->put(NM(686), Value(2.0)); copyInto(t287300, (truthy(get(q2_116616, NM(297), SITE(193480))) ? made(SHAPE(1758), {get(q2_116616, NM(297), SITE(193478))}) : made(SHAPE(763), {get(q2_116616, NM(1185), SITE(193479))}))); copyInto(t287300, o_116619); Value{t287300}; })}; invoke(t287297, NM(1099), SITE(193481), t287298, uint32_t(5)); }); });
return undefined;
}
// function 181946
Value w22004(const Call& c) { (void)c;     Value p2_116905 = c[0]; 
{ double i_116906 = 0.0;
for (; (i_116906 < 4.0); (i_116906 = (i_116906 + 1.0))) {
(void)({ const Value t287985 = p2_116905; ({ const Value t287986[] = {Value(0.0), Value(0.0), Value(function(w22005, "", 1, {}, 2)), Value((0.5 - (i_116906 * 0.28)))}; invoke(t287985, NM(419), SITE(193749), t287986, uint32_t(4)); }); });
} }
return undefined;
}
// function 182375
Value w22078(const Call& c) { Globals& G = *now_; (void)c;     Value p3_117090 = c[0]; 
(void)({ const Value t288534 = p3_117090; ({ const Value t288535[] = {Value((-0.12)), Value((-0.16)), Value(0.34), Value(0.32), TX(4750), G.INK21_6263, Value(0.02)}; invoke(t288534, NM(158), SITE(193960), t288535, uint32_t(7)); }); });
(void)({ const Value t288536 = p3_117090; ({ const Value t288537[] = {Value(0.2), Value((-0.2)), Value(0.05), Value(0.4), TX(17985), G.INK21_6263}; invoke(t288536, NM(158), SITE(193961), t288537, uint32_t(6)); }); });
return undefined;
}
// patch5 183011
Value w22156(const Call& c) { Globals& G = *now_; (void)c;     Value p_117314 = c[0]; Value a2_117315 = c[1]; Value b_117316 = c[2]; Value r_117317 = c[3]; Value c2_117318 = c[4]; Value old3_117319 = c[5]; 
(void)({ const Value t289131 = p_117314; ({ const Value t289132[] = {a2_117315, b_117316, r_117317, (truthy(old3_117319) ? TX(18082) : TX(7566)), (truthy(old3_117319) ? TX(18083) : G.INK4_1883), Value(0.003)}; invoke(t289131, NM(143), SITE(194288), t289132, uint32_t(6)); }); });
(void)({ const Value t289133 = p_117314; ({ const Value t289134[] = {a2_117315, b_117316, Value((num(r_117317) * 0.74)), c2_117318, Value(0.0)}; invoke(t289133, NM(143), SITE(194289), t289134, uint32_t(5)); }); });
(void)({ const Value t289135 = p_117314; ({ const Value t289136[] = {Value((num(a2_117315) - (num(r_117317) * 0.3))), Value((num(b_117316) - (num(r_117317) * 0.42))), Value((num(r_117317) * 0.2)), Value((num(r_117317) * 0.86)), (truthy(old3_117319) ? TX(18084) : TX(18085)), Value(0.0)}; invoke(t289135, NM(158), SITE(194290), t289136, uint32_t(6)); }); });
(void)({ const Value t289137 = p_117314; ({ const Value t289138[] = {Value((num(a2_117315) - (num(r_117317) * 0.06))), add(b_117316, Value((num(r_117317) * 0.16))), Value((num(r_117317) * 0.24)), Value((-1.6)), Value(1.6), (truthy(old3_117319) ? TX(18084) : TX(18085)), Value((num(r_117317) * 0.17))}; invoke(t289137, NM(196), SITE(194291), t289138, uint32_t(7)); }); });
if (truthy(old3_117319)) {
{
(void)({ const Value t289139 = p_117314; ({ const Value t289140[] = {listed({listed({Value((num(a2_117315) - (num(r_117317) * 0.6))), Value((num(b_117316) - (num(r_117317) * 0.3)))}), listed({add(a2_117315, Value((num(r_117317) * 0.1))), Value((num(b_117316) - (num(r_117317) * 0.62)))})}), TX(18086), Value(0.004)}; invoke(t289139, NM(204), SITE(194292), t289140, uint32_t(3)); }); });
(void)({ const Value t289141 = p_117314; ({ const Value t289142[] = {listed({listed({add(a2_117315, Value((num(r_117317) * 0.3))), add(b_117316, Value((num(r_117317) * 0.55)))}), listed({add(a2_117315, Value((num(r_117317) * 0.6))), add(b_117316, Value((num(r_117317) * 0.2)))})}), TX(18087), Value(0.004)}; invoke(t289141, NM(204), SITE(194293), t289142, uint32_t(3)); }); });
}
}
return undefined;
}
// function 183580
Value w22247(const Call& c) { (void)c;   const Value q2_117632 = c.fn->held_()[0];  Value p3_117643 = c[0]; 
return ({ const Value t289907 = p3_117643; ({ const Value t289908[] = {({ const Value t289912 = ({ Value t289910; t289910 = ({ const Value t289911 = get(q2_117632, NM(1023), SITE(194656)); if (t289911.none()) goto L289909; get(t289911, NM(141), SITE(194657)); }); L289909: t289910; }); !t289912.none() ? t289912 : Value(9.0); }), Value((-0.055)), Value(0.0), Value(0.045), made(SHAPE(954), {({ const Value t289916 = ({ Value t289914; t289914 = ({ const Value t289915 = get(q2_117632, NM(1023), SITE(194658)); if (t289915.none()) goto L289913; get(t289915, NM(1185), SITE(194659)); }); L289913: t289914; }); !t289916.none() ? t289916 : Value(0.0); }), Value(2.0)})}; invoke(t289907, NM(1099), SITE(194660), t289908, uint32_t(5)); }); });
}
// live 184772
Value w22463(const Call& c) { Globals& G = *now_; (void)c;     Value p_118239 = c[0]; Value t_118240 = c[1]; Value q3_118241 = c[2]; 
double y_118242 = (num(get(q3_118241, NM(221), SITE(195393))) / 2.0); double j_118243 = ({ double t291606 = (0.003 * num(({ const Value t291605[] = {Value((num(t_118240) * 17.0))}; call(G.sin11_6321, undefined, t291605, uint32_t(1)); }))); (t291606 * (truthy(get(q3_118241, NM(562), SITE(195394))) ? 0.0 : 1.0)); });
(void)f6601(p_118239, TX(243), Value((0.42 + j_118243)), Value((y_118242 - 0.03)), Value((-0.22)), 1.15, get(G.CUFF_6371, NM(2167), SITE(195395)));
(void)({ const Value t291607 = p_118239; ({ const Value t291608[] = {listed({listed({Value(0.42), Value((y_118242 - 0.07))}), listed({Value(0.52), Value((y_118242 - 0.1))}), listed({Value(0.53), Value((y_118242 - 0.02))}), listed({Value(0.43), Value((y_118242 + 0.02))})}), TX(18507), Value(0.0)}; invoke(t291607, NM(254), SITE(195396), t291608, uint32_t(3)); }); });
(void)f6601(p_118239, TX(4949), Value((0.5 + j_118243)), Value((y_118242 + 0.12)), Value((-2.0)), 1.1, ({ Obj* t291609 = object(1); copyInto(t291609, get(G.CUFF_6371, NM(2167), SITE(195397))); Value{t291609}; }));
return undefined;
}
// function 185050
Value w22520(const Call& c) { Globals& G = *now_; (void)c;   const Value u_118417 = c.fn->held_()[0]; const Value v_118418 = c.fn->held_()[1];  Value p2_118419 = c[0]; 
if (less(u_118417, Value(0.0), 1)) {
(void)({ const Value t292041 = p2_118419; ({ const Value t292042[] = {(less(u_118417, Value(0.4), 0) ? listed({listed({Value(0.225), Value(0.165)}), listed({({ const Value t292043[] = {Value(0.225), Value(0.24), Value((num(u_118417) / 0.4))}; call(G.mix39_6320, undefined, t292043, uint32_t(3)); }), ({ const Value t292044[] = {Value(0.165), Value(0.145), Value((num(u_118417) / 0.4))}; call(G.mix39_6320, undefined, t292044, uint32_t(3)); })})}) : listed({listed({Value(0.225), Value(0.165)}), listed({Value(0.24), Value(0.145)}), listed({({ const Value t292045[] = {Value(0.24), Value(0.278), Value(((num(u_118417) - 0.4) / 0.6))}; call(G.mix39_6320, undefined, t292045, uint32_t(3)); }), ({ const Value t292046[] = {Value(0.145), Value(0.2), Value(((num(u_118417) - 0.4) / 0.6))}; call(G.mix39_6320, undefined, t292046, uint32_t(3)); })})})), TX(18308), Value(0.0055)}; invoke(t292041, NM(204), SITE(195610), t292042, uint32_t(3)); }); });
}
(void)({ const Value t292047 = p2_118419; ({ const Value t292048[] = {Value(0.0), Value(0.0), Value((0.3 * num(v_118418))), Value(0.09), Value(function(w22521, "", 1, {}, 2))}; invoke(t292047, NM(317), SITE(195611), t292048, uint32_t(5)); }); });
return undefined;
}
// ricknear 185218
Value w22561(const Call& c) { Globals& G = *now_; (void)c;     Value q2_118536 = c[0]; 
return ({ const Value t292285[] = {Value(1.7), Value(0.0), Value(function(w22562, "", 4, {}, 2)), made(SHAPE(3091), {listed({Value(238.0), Value(230.0), Value(212.0)}), listed({listed({Value(0.8), Value(0.8), Value(0.9), Value(0.8), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.3)})}), listed({listed({Value(1.2), TX(18160), Value((-16.0)), Value(0.2), Value(0.6)})}), Value(function(w22563, "live", 3, {}, 2))})}; call(G.FLAT3_6361, undefined, t292285, uint32_t(4)); });
}
// function 185371
Value w22584(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value E2_118611 = c.fn->held_()[0]; const Value t_118613 = c.fn->held_()[1];  Value p2_118617 = c[0]; 
if (truthy(get(E2_118611, NM(3185), SITE(195938)))) {
(void)({ Arr* t292520 = array(3); t292520->push(p2_118617); spread(t292520, get(E2_118611, NM(3185), SITE(195939))); t292520->push(t_118613); const Value t292520r = call(G.pennant_6335, undefined, t292520->a, uint32_t(t292520->n)); keep(t292520); t292520r; });
}
(void)({ const Value t292521 = E2_118611; ({ const Value t292522[] = {p2_118617, t_118613, self}; invoke(t292521, NM(975), SITE(195940), t292522, uint32_t(3)); }); });
if (truthy(({ const Value t292523 = get(E2_118611, NM(2465), SITE(195941)); !truthy(t292523) ? t292523 : Value(!truthy(get(self, NM(1794), SITE(195942)))); }))) {
{
(void)({ const Value t292524[] = {p2_118617, t_118613, element(get(E2_118611, NM(2465), SITE(195943)), 0.0), element(get(E2_118611, NM(2465), SITE(195944)), 1.0), ({ const Value t292525 = element(get(E2_118611, NM(2465), SITE(195945)), 2.0); truthy(t292525) ? t292525 : Value(0.22); }), ({ const Value t292526 = element(get(E2_118611, NM(2465), SITE(195946)), 3.0); truthy(t292526) ? t292526 : Value(1.7); })}; call(G.moth_6315, undefined, t292524, uint32_t(6)); });
}
}
return undefined;
}
// count 185588
Value w22610(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_118673 = c[0]; 
Value l_118674 = ({ const Value t292827 = get(self, NM(3778), SITE(196282)); ({ const Value t292828[] = {get(self, NM(50), SITE(196283)), k_118673}; invoke(t292827, NM(1404), SITE(196284), t292828, uint32_t(2)); }); });
(void)({ const bool t292829 = true; set(self, NM(2196), Value(t292829), SITE(196285)); t292829; });
(void)({ const bool t292830 = true; set(get(self, NM(7), SITE(196286)), NM(1120), Value(t292830), SITE(196287)); t292830; });
(void)({ const Value t292831 = get(self, NM(276), SITE(196288)); ({ Arr* t292832 = array(1); spread(t292832, l_118674); const Value t292832r = invoke(t292831, NM(2), SITE(196289), t292832->a, uint32_t(t292832->n)); keep(t292832); t292832r; }); });
(void)({ const Value t292833 = l_118674; set(self, NM(1720), t292833, SITE(196290)); t292833; });
(void)({ const Value t292834 = get(self, NM(200), SITE(196291)); set(self, NM(54), t292834, SITE(196292)); t292834; });
for (Walk t292835(({ const Value t292836 = self; ({ const Value t292837[] = {made(SHAPE(3132), {Value(array())}), get(self, NM(200), SITE(196293)), l_118674, get(self, NM(200), SITE(196294))}; invoke(t292836, NM(731), SITE(196295), t292837, uint32_t(4)); }); })); t292835.next();) { Value q2_118675 = t292835.now();
(void)({ const Value t292838 = get(get(self, NM(1505), SITE(196296)), NM(595), SITE(196297)); ({ const Value t292839[] = {q2_118675}; invoke(t292838, NM(241), SITE(196298), t292839, uint32_t(1)); }); });
}
(void)({ const Value t292840 = get(self, NM(3778), SITE(196299)); ({ const Value t292841[] = {get(self, NM(50), SITE(196300)), k_118673}; invoke(t292840, NM(1033), SITE(196301), t292841, uint32_t(2)); }); });
return undefined;
}
// japan 186002
Value w22686(const Call& c) { Globals& G = *now_; (void)c;     Value p_118967 = c[0]; 
(void)({ const Value t293542 = p_118967; ({ const Value t293543[] = {Value((-0.19)), Value(0.0), Value(0.38), Value(0.05), TX(18568), G.INK23_6401, Value(0.006)}; invoke(t293542, NM(158), SITE(196825), t293543, uint32_t(7)); }); });
(void)({ const Value t293544[] = {p_118967, Value(0.0), Value(0.25), Value(0.2), Value(9.0), Value(14.0), made(SHAPE(1701), {TX(18568)})}; call(G.clockface2_6423, undefined, t293544, uint32_t(7)); });
return undefined;
}
// over 186314
Value w22751(const Call& c) { Globals& G = *now_; (void)c;   const Value pull2_119138 = c.fn->held_()[0]; const double X_119140 = num(c.fn->held_()[1]);  Value p_119162 = c[0]; Value t_119163 = c[1]; 
bool on13_119164 = (equal(pull2_119138, TX(669)) && less(({ const Value t293959[] = {Value((num(t_119163) * 8.0))}; call(G.sin12_6404, undefined, t293959, uint32_t(1)); }), Value(0.0), 1));
if (on13_119164) {
(void)({ const Value t293960 = p_119162; ({ const Value t293961[] = {Value(((X_119140 + 0.45) + 2.15)), Value(2.06), Value(0.55), listed({Value(255.0), Value(170.0), Value(50.0)}), Value(0.8)}; invoke(t293960, NM(240), SITE(197002), t293961, uint32_t(5)); }); });
}
(void)({ const Value t293962 = p_119162; ({ const Value t293963[] = {Value(((X_119140 + 0.45) + 3.6)), Value((equal(pull2_119138, TX(1944)) ? 1.0 : 0.8)), Value(0.7), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.5)}; invoke(t293962, NM(240), SITE(197003), t293963, uint32_t(5)); }); });
return undefined;
}
// put 186428
Value w22772(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_119213 = c[0]; 
(void)({ const Value t294069 = get(self, NM(113), SITE(197042)); ({ const Value t294070[] = {TX(51), get(d_119213, NM(39), SITE(197043))}; invoke(t294069, NM(81), SITE(197044), t294070, uint32_t(2)); }); });
if (({ Value t294074 = ({ Value t294072; t294072 = ({ const Value t294073 = get(self, NM(248), SITE(197045)); if (t294073.none()) goto L294071; get(t294073, NM(214), SITE(197046)); }); L294071: t294072; }); equal(t294074, get(d_119213, NM(214), SITE(197047))); })) {
return undefined;
}
Value E2_119214 = ({ const Value t294078 = ({ const Value t294075 = G.SHOW3_6456; const Value t294076 = element(t294075, get(d_119213, NM(164), SITE(197048))); ({ const Value t294077[] = {d_119213}; call(t294076, t294075, t294077, uint32_t(1)); }); }); set(self, NM(469), t294078, SITE(197049)); t294078; });
(void)({ const Value t294084 = ({ Arr* t294079 = array(1); spread(t294079, ({ const Value t294080[] = {({ const Value t294082 = ({ const Value t294081 = get(E2_119214, NM(2308), SITE(197050)); truthy(t294081) ? t294081 : Value(array()); }); ({ const Value t294083[] = {Value(function(w22773, "", 1, {}, 2))}; invoke(t294082, NM(16), SITE(197051), t294083, uint32_t(1)); }); })}; construct(global(NM(492), SITE(197052)), t294080, uint32_t(1)); })); Value{t294079}; }); set(self, NM(2074), t294084, SITE(197053)); t294084; });
(void)({ const Value t294085 = self; ({ const Value t294086[] = {d_119213, made(SHAPE(3031), {add(get(E2_119214, NM(76), SITE(197054)), Value(0.5)), ({ const Value t294088 = ({ const Value t294087 = get(E2_119214, NM(2308), SITE(197055)); truthy(t294087) ? t294087 : Value(array()); }); ({ const Value t294089[] = {Value(function(w22774, "", 1, {}, 2))}; invoke(t294088, NM(16), SITE(197056), t294089, uint32_t(1)); }); }), Value(array()), listed({listed({Value(0.0), TX(3117)})})}), Value(true)}; invoke(t294085, NM(1249), SITE(197057), t294086, uint32_t(3)); }); });
return undefined;
}
// function 186460
Value w22781(const Call& c) { (void)c;   const Value E2_119236 = c.fn->held_()[0]; const Value t_119238 = c.fn->held_()[1];  Value p2_119242 = c[0]; 
return ({ const Value t294141 = E2_119236; ({ const Value t294142[] = {p2_119242, t_119238}; invoke(t294141, NM(975), SITE(197110), t294142, uint32_t(2)); }); });
}
// function 186694
Value w22824(const Call& c) { (void)c;   const double id_119298 = num(c.fn->held_()[0]);  Value l_119300 = c[0]; 
return Value(equal(get(l_119300, NM(50), SITE(197425)), Value(id_119298)));
}
// folded 187031
Value w22891(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_119439 = c[0]; Value title_119440 = c[1]; Value right2_119441 = c[2]; Value note2_119442 = c[3]; Value inside12_119443 = c[4]; Value bare6_119444 = c[5]; 
Value on13_119445 = element(get(self, NM(1958), SITE(198121)), id_119439);
return glue({(truthy(bare6_119444) ? TX(2) : TX(18661)), TX(18947), id_119439, TX(18948), Value(!!truthy(on13_119445)), TX(18617), ({ const Value t295050[] = {title_119440}; call(G.h3_6465, undefined, t295050, uint32_t(1)); }), TX(17587), ({ const Value t295051[] = {right2_119441}; call(G.h3_6465, undefined, t295051, uint32_t(1)); }), TX(18949), (truthy(on13_119445) ? TX(5056) : TX(2936)), TX(18950), (truthy(note2_119442) ? glue({TX(2926), ({ const Value t295052[] = {note2_119442}; call(G.h3_6465, undefined, t295052, uint32_t(1)); }), TX(2927)}) : TX(2)), TX(5108), (truthy(on13_119445) ? glue({TX(18951), call(inside12_119443, undefined, nullptr, uint32_t(0)), TX(2821)}) : TX(2)), (truthy(bare6_119444) ? TX(2) : TX(2821))});
}
// function 187075
Value w22914(const Call& c) { Globals& G = *now_; (void)c;     Value l_119492 = c[0]; 
return glue({TX(17590), ({ const Value t295256 = ({ const Value t295255[] = {l_119492}; call(G.h3_6465, undefined, t295255, uint32_t(1)); }); ({ const Value t295257[] = {regex(TX(18985), "g"), TX(18986)}; invoke(t295256, NM(1642), SITE(198325), t295257, uint32_t(2)); }); }), TX(53)});
}
// function 187147
Value w22948(const Call& c) { Globals& G = *now_; (void)c;   const Value keys4_119565 = c.fn->held_()[0];  Value x_119571 = c[0]; 
return glue({TX(19054), ({ const Value t295507[] = {element(keys4_119565, x_119571)}; call(G.h3_6465, undefined, t295507, uint32_t(1)); }), TX(19055)});
}
// function 187176
Value w22959(const Call& c) { Globals& G = *now_; (void)c;     Value x_119605 = c[0]; 
return glue({TX(19079), (truthy(get(x_119605, NM(2270), SITE(198644))) ? TX(14131) : TX(2)), TX(5058), ({ const Value t295584[] = {get(x_119605, NM(153), SITE(198645))}; call(G.h3_6465, undefined, t295584, uint32_t(1)); }), TX(2776)});
}
// function 187176
Value w22960(const Call& c) { Globals& G = *now_; (void)c;     Value x_119606 = c[0]; 
return glue({TX(18666), ({ const Value t295585[] = {x_119606}; call(G.h3_6465, undefined, t295585, uint32_t(1)); }), TX(2776)});
}
// diary 187196
Value w22975(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_119635 = c[0]; 
Box* y_119636 = box(Value(0.0));
(void)({ const Value t295648 = Value(array()); set(self, NM(4357), t295648, SITE(198730)); t295648; });
return made(SHAPE(3182), {TX(3931), listed({TX(3129)}), ({ Value t295662 = ({ const Value t295654 = ({ const Value t295652 = ({ const Value t295650 = ({ const Value t295649 = get(v_119635, NM(2130), SITE(198731)); truthy(t295649) ? t295649 : Value(array()); }); ({ const Value t295651[] = {Value(function(w22976, "", 1, {}, 2))}; invoke(t295650, NM(53), SITE(198732), t295651, uint32_t(1)); }); }); ({ const Value t295653[] = {Value(function(w22977, "", 1, {self}, 2))}; invoke(t295652, NM(16), SITE(198733), t295653, uint32_t(1)); }); }); ({ const Value t295655[] = {TX(2)}; invoke(t295654, NM(17), SITE(198734), t295655, uint32_t(1)); }); }); add(t295662, ({ const Value t295660 = ({ const Value t295658 = ({ const Value t295657 = ({ Arr* t295656 = array(1); spread(t295656, get(v_119635, NM(276), SITE(198735))); Value{t295656}; }); invoke(t295657, NM(222), SITE(198736), nullptr, uint32_t(0)); }); ({ const Value t295659[] = {Value(function(w22980, "", 1, {Value(reinterpret_cast<uint64_t>(y_119636), 0), self}, 2))}; invoke(t295658, NM(16), SITE(198737), t295659, uint32_t(1)); }); }); ({ const Value t295661[] = {TX(2)}; invoke(t295660, NM(17), SITE(198738), t295661, uint32_t(1)); }); })); })});
}
// table 187201
Value w22982(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_119642 = c[0]; 
return made(SHAPE(3182), {TX(3927), listed({TX(3129)}), glue({TX(18666), ({ const Value t295683[] = {get(v_119642, NM(39), SITE(198762))}; call(G.h3_6465, undefined, t295683, uint32_t(1)); }), TX(2776), ({ const Value t295686 = ({ const Value t295684 = get(v_119642, NM(1652), SITE(198763)); ({ const Value t295685[] = {Value(function(w22983, "", 1, {}, 2))}; invoke(t295684, NM(16), SITE(198764), t295685, uint32_t(1)); }); }); ({ const Value t295687[] = {TX(2)}; invoke(t295686, NM(17), SITE(198765), t295687, uint32_t(1)); }); }), ({ const Value t295690 = ({ const Value t295688 = get(v_119642, NM(2130), SITE(198766)); ({ const Value t295689[] = {Value(function(w22985, "", 1, {self}, 2))}; invoke(t295688, NM(16), SITE(198767), t295689, uint32_t(1)); }); }); ({ const Value t295691[] = {TX(2)}; invoke(t295690, NM(17), SITE(198768), t295691, uint32_t(1)); }); })})});
}
// function 187235
Value w23000(const Call& c) { (void)c;     Value f3_119680 = c[0]; 
return Value(!equal(element(f3_119680, 0.0), TX(3929)));
}
// over 187305
Value w23014(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_119707 = c[0]; Value again4_119708 = c[1]; 
if (((!truthy(again4_119708) && ({ Value t295962 = get(self, NM(2074), SITE(199012)); equal(t295962, get(q2_119707, NM(50), SITE(199013))); })) || !truthy(({ const Value t295963 = self; invoke(t295963, NM(131), SITE(199014), nullptr, uint32_t(0)); })))) {
return undefined;
}
(void)({ const Value t295964 = self; invoke(t295964, NM(1112), SITE(199015), nullptr, uint32_t(0)); });
Value me_119709 = get(self, NM(391), SITE(199016)); Value room9_119710 = ({ const Value t295965[] = {get(q2_119707, NM(2182), SITE(199017))}; call(G.hall4_6476, undefined, t295965, uint32_t(1)); }); Value l_119711 = ({ const Value t295966 = get(q2_119707, NM(276), SITE(199018)); ({ const Value t295967[] = {Value(function(w23015, "", 1, {}, 2))}; invoke(t295966, NM(53), SITE(199019), t295967, uint32_t(1)); }); });
(void)({ const Value t295973 = ({ const Value t295968 = self; ({ const Value t295969[] = {({ const Value t295970[] = {({ const Value t295971 = l_119711; ({ const Value t295972[] = {Value(function(w23016, "", 1, {}, 2))}; invoke(t295971, NM(16), SITE(199020), t295972, uint32_t(1)); }); })}; construct(global(NM(492), SITE(199021)), t295970, uint32_t(1)); })}; invoke(t295968, NM(775), SITE(199022), t295969, uint32_t(1)); }); }); ({ const Value t295974[] = {Value(function(w23017, "", 1, {me_119709, l_119711, q2_119707, room9_119710, again4_119708, self}, 2))}; invoke(t295973, NM(1296), SITE(199023), t295974, uint32_t(1)); }); });
return undefined;
}
// function 188235
Value w23096(const Call& c) { (void)c;   const Value el2_119825 = c.fn->held_()[0]; Box* id_119830 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* gone2_119832 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* r_119831 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value down5_119826 = c.fn->held_()[4];  Value e_119835 = c[0]; 
(void)({ const Value t296577 = e_119835; invoke(t296577, NM(2530), SITE(199571), nullptr, uint32_t(0)); });
if (truthy(get(el2_119825, NM(2571), SITE(199572)))) {
return undefined;
}
(void)(id_119830->v = get(e_119835, NM(2531), SITE(199573)));
(void)(gone2_119832->v = Value(false));
(void)(r_119831->v = ({ const Value t296578 = el2_119825; invoke(t296578, NM(11), SITE(199574), nullptr, uint32_t(0)); }));
(void)({ const Value t296579 = get(el2_119825, NM(18), SITE(199575)); ({ const Value t296580[] = {TX(3195)}; invoke(t296579, NM(241), SITE(199576), t296580, uint32_t(1)); }); });
{ try {
(void)({ const Value t296582 = el2_119825; ({ const Value t296583[] = {id_119830->v}; invoke(t296582, NM(2532), SITE(199577), t296583, uint32_t(1)); }); });
}
 catch (Thrown& t296581) { (void)t296581; 
} }
(void)call(down5_119826, undefined, nullptr, uint32_t(0));
return undefined;
}
// weak 188696
Value w23158(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((({ Value t296929 = get(({ Value t296927 = G.cars5_6484; element(t296927, get(G.S36_6506, NM(141), SITE(199934))); }), NM(1970), SITE(199935)); (num(t296929) / num(get(get(({ Value t296928 = G.cars5_6484; element(t296928, get(G.S36_6506, NM(141), SITE(199936))); }), NM(1230), SITE(199937)), NM(2482), SITE(199938)))); }) < 0.04) || (equal(get(G.S36_6506, NM(1183), SITE(199939)), TX(39)) && less(({ Value t296931; t296931 = get(({ const Value t296932 = G.place8_6509; if (t296932.none()) goto L296930; get(t296932, NM(392), SITE(199940)); }), NM(1048), SITE(199941)); L296930: t296931; }), Value(2.0), 3))));
}
// burnable 188697
Value w23159(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((equal(get(G.S36_6506, NM(1183), SITE(199942)), TX(39)) && equal(call(G.phase_6671, undefined, nullptr, uint32_t(0)), Value(0.0))) && !truthy(call(G.weak_6650, undefined, nullptr, uint32_t(0)))));
}
// showEar 188845
Value w23202(const Call& c) { Globals& G = *now_; (void)c;     Value t297075 = c[0]; if (t297075.undef()) t297075 = ({ Value t297076 = call(G.ears3_6677, undefined, nullptr, uint32_t(0)); element(t297076, get(G.S36_6506, NM(915), SITE(200071))); }); Value s2_119921 = t297075; Value t297077 = c[1]; if (t297077.undef()) t297077 = TX(19247); Value what_119922 = t297077; 
Value e_119923 = ({ const Value t297078[] = {TX(19248)}; call(G.__6479, undefined, t297078, uint32_t(1)); });
(void)({ const Value t297079[] = {Value(function(w23203, "", 0, {e_119923}, 2))}; call(global(NM(2591), SITE(200072)), undefined, t297079, uint32_t(1)); });
for (Walk t297080(listed({Value(90.0), Value(260.0), Value(520.0)})); t297080.next();) { Value ms_119924 = t297080.now();
(void)({ const Value t297081[] = {Value(function(w23204, "", 0, {e_119923, s2_119921}, 2)), ms_119924}; call(global(NM(588), SITE(200073)), undefined, t297081, uint32_t(2)); });
}
(void)({ const Value t297082 = s2_119921; set(e_119923, NM(84), t297082, SITE(200074)); t297082; });
(void)({ const Value t297083 = e_119923; ({ const Value t297084[] = {TX(51), glue({what_119922, TX(2919), s2_119921})}; invoke(t297083, NM(81), SITE(200075), t297084, uint32_t(2)); }); });
(void)({ const Value t297085 = get(e_119923, NM(18), SITE(200076)); ({ const Value t297086[] = {TX(670)}; invoke(t297085, NM(241), SITE(200077), t297086, uint32_t(1)); }); });
(void)({ const Value t297087[] = {G.earT_6678}; call(global(NM(1291), SITE(200078)), undefined, t297087, uint32_t(1)); });
(void)(G.earT_6678 = ({ const Value t297088[] = {Value(function(w23205, "", 0, {e_119923}, 2)), Value(1300.0)}; call(global(NM(588), SITE(200079)), undefined, t297088, uint32_t(2)); }));
return undefined;
}
// cycBox 188976
Value w23213(const Call& c) { Globals& G = *now_; (void)c;      
return (equal(get(G.S36_6506, NM(1183), SITE(200180)), TX(39)) ? f6679(TX(60), Value((equal(call(G.boxNow_6583, undefined, nullptr, uint32_t(0)), Value(1.0)) ? 2.0 : 1.0))) : ((equal(get(get(G.S36_6506, NM(2503), SITE(200176)), NM(113), SITE(200177)), Value(0.0)) && less(get(get(G.S36_6506, NM(2503), SITE(200178)), NM(1483), SITE(200179)), Value(2.0), 0)) ? f6679(TX(396), add(get(get(G.S36_6506, NM(2503), SITE(200172)), NM(1483), SITE(200173)), Value(1.0))) : ({ ({ const bool t297161 = equal(get(get(G.S36_6506, NM(2503), SITE(200174)), NM(113), SITE(200175)), Value(2.0)); !t297161 ? Value(t297161) : f6679(TX(396), Value(0.0)); }); (({ const Value t297162[] = {TX(60), Value(3.0)}; call(G.flip3_6691, undefined, t297162, uint32_t(2)); })); })));
}
// function 189138
Value w23233(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const Value t297226 = ({ const Value t297225 = ({ const Value t297224 = ({ const bool t297223 = !truthy(G.hello_6708); !t297223 ? Value(t297223) : get(get(G.S36_6506, NM(2533), SITE(200238)), NM(1190), SITE(200239)); }); !truthy(t297224) ? t297224 : Value(!truthy(get(G.tilt_6709, NM(132), SITE(200240)))); }); !truthy(t297225) ? t297225 : Value(!equal(get(G.tilt_6709, NM(559), SITE(200241)), TX(3021))); }); !truthy(t297226) ? t297226 : Value(!equal(get(G.tilt_6709, NM(559), SITE(200242)), TX(241))); }))) {
(void)call(G.tiltNow_6710, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// start 189261
Value w23301(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(call(G.dragging_6817, undefined, nullptr, uint32_t(0))) ? ({ const Value t297567 = G.PAGE_6749; invoke(t297567, NM(440), SITE(200502), nullptr, uint32_t(0)); }) : call(G.raceBits_6818, undefined, nullptr, uint32_t(0)));
}
// function 189441
Value w23377(const Call& c) { Globals& G = *now_; (void)c;     Value k_120170 = c[0]; 
return Value(({ Value t298016 = element(get(G.S36_6506, NM(2533), SITE(200895)), k_120170); equal(t298016, element(G.CONTROLS_6504, k_120170)); }));
}
// function 189806
Value w23410(const Call& c) { (void)c;      
return f6683(TX(4684), undefined);
}
void endOf49() {}
extern const Place PLACES49[] = {{(const void*)f17, "roadshape.js:64 h4"},
{(const void*)f74, "shadows.js:14 dab"},
{(const void*)w82, "shadows.js:37 function"},
{(const void*)w148, "germanykit.js:13 beam"},
{(const void*)f259, "alpsview.js:27 Y"},
{(const void*)f269, "alpsview.js:175 fronts"}, {(const void*)w269, "alpsview.js:175 fronts"},
{(const void*)f351, "road.js:89 high4"}, {(const void*)w351, "road.js:89 high4"},
{(const void*)w358, "road.js:127 function"},
{(const void*)w591, "bones.js:90 function"},
{(const void*)w643, "carart.js:1237 function"},
{(const void*)f657, "carart.js:1297 m3"},
{(const void*)f738, "roadfine.js:13 houses"},
{(const void*)f766, "roadcars.js:121 box11"},
{(const void*)w821, "figure.js:156 function"},
{(const void*)f832, "figure.js:159 disc"}, {(const void*)w832, "figure.js:159 disc"},
{(const void*)w926, "figure.js:214 pad"},
{(const void*)f1018, "wildkin.js:99 part3"},
{(const void*)w1085, "stationroom.js:99 function"},
{(const void*)g1213, "stationlocal.js:54 function"}, {(const void*)w1213, "stationlocal.js:54 function"},
{(const void*)w1263, "stationlocal.js:81 function"},
{(const void*)w1316, "stationlocal.js:123 function"},
{(const void*)g1338, "stationlocal.js:128 function"}, {(const void*)w1338, "stationlocal.js:128 function"},
{(const void*)w1356, "stationlocal.js:139 function"},
{(const void*)w1476, "stationwild.js:40 function"},
{(const void*)w1477, "stationwild.js:41 function"},
{(const void*)w1481, "stationwild.js:43 function"},
{(const void*)w1544, "stationwild.js:64 function"},
{(const void*)g1556, "stationrest.js:35 toilet"}, {(const void*)w1556, "stationrest.js:35 toilet"},
{(const void*)w1573, "stationrest.js:51 function"},
{(const void*)w1709, "stationmoon.js:16 function"},
{(const void*)f1804, "stationlife.js:243 leash"},
{(const void*)f1805, "roadsky.js:53 fly"},
{(const void*)f1821, "africabeasts.js:103 limb5"},
{(const void*)f1889, "clouds.js:305 lowFog"},
{(const void*)w1966, "roadcut.js:39 function"},
{(const void*)f1971, "roadcut.js:48 lay4"},
{(const void*)w1982, "groundwork.js:19 function"},
{(const void*)w2151, "fans.js:60 function"},
{(const void*)w2167, "sites.js:313 function"},
{(const void*)w2201, "sites.js:351 function"},
{(const void*)w2289, "roadview.js:387 function"},
{(const void*)w2343, "roadview.js:469 function"},
{(const void*)f2417, "roadview.js:598 h5"},
{(const void*)f2446, "roadview.js:681 bays2"},
{(const void*)f2641, "roadview.js:800 x"},
{(const void*)w2668, "roadview.js:886 function"},
{(const void*)w2721, "nevadaview.js:78 function"},
{(const void*)w2737, "nevadaview.js:120 function"},
{(const void*)w2893, "nevadacity.js:155 function"},
{(const void*)w2937, "africalittles.js:106 function"},
{(const void*)w3097, "asiaplaces.js:33 function"},
{(const void*)f3208, "floridaview.js:78 r"},
{(const void*)w3248, "floridaview.js:326 function"},
{(const void*)w3299, "floridaplaces.js:133 function"},
{(const void*)f3328, "moonlock.js:61 downs"},
{(const void*)w3407, "mooncity.js:100 function"},
{(const void*)f3512, "mooncity.js:205 at18"},
{(const void*)f3573, "moonsky.js:71 guests"},
{(const void*)f3606, "moonlockview.js:107 folk"},
{(const void*)w3635, "dreamview.js:18 function"},
{(const void*)w3672, "dreamview.js:131 function"},
{(const void*)w3677, "dreamview.js:171 function"},
{(const void*)w3795, "japantokyo.js:161 function"},
{(const void*)w3849, "japantokyo.js:231 function"},
{(const void*)f3866, "japantowns.js:28 machiya"},
{(const void*)f3893, "japansights.js:46 stationfront"}, {(const void*)w3893, "japansights.js:46 stationfront"},
{(const void*)f4003, "coarse.js:86 base11"},
{(const void*)w4102, "earth.js:65 function"},
{(const void*)w4141, "earth.js:86 function"},
{(const void*)w4215, "gallery.js:17 function"},
{(const void*)f4221, "portal.js:29 mouths"},
{(const void*)w4266, "borewall.js:47 function"},
{(const void*)f4334, "stop.js:41 H6"},
{(const void*)w4374, "form3.js:68 function"},
{(const void*)w4383, "form3.js:84 function"},
{(const void*)w4407, "form3.js:143 roof6"},
{(const void*)w4540, "houses.js:42 function"},
{(const void*)w4773, "skin.js:17 weld"},
{(const void*)w4835, "solid.js:24 function"},
{(const void*)w4874, "solid.js:65 function"},
{(const void*)w5017, "solid.js:162 function"},
{(const void*)w5143, "rear.js:28 function"},
{(const void*)f5290, "board.js:27 gap3"},
{(const void*)f5303, "board.js:65 lines5"}, {(const void*)w5303, "board.js:65 lines5"},
{(const void*)w5308, "board.js:68 function"},
{(const void*)f5340, "hello.js:9 moment"},
{(const void*)w5389, "builder.js:90 function"},
{(const void*)w5525, "story.js:588 keeps"},
{(const void*)w5549, "careerroad.js:32 function"},
{(const void*)w5633, "career.js:369 function"},
{(const void*)w5637, "career.js:386 function"},
{(const void*)f5734, "career.js:785 wearRun"},
{(const void*)w6152, "shophome.js:110 function"},
{(const void*)w6170, "shopshed.js:26 function"},
{(const void*)w6188, "shopshed.js:130 function"},
{(const void*)w6205, "shopshed.js:145 function"},
{(const void*)w6566, "shopbig.js:54 function"},
{(const void*)w6693, "main.js:523 function"},
{(const void*)f6705, "main.js:552 endHeat"}, {(const void*)w6705, "main.js:552 endHeat"},
{(const void*)w6846, "draw.js:198 function"},
{(const void*)w6935, "draw.js:338 function"},
{(const void*)w6945, "draw.js:354 function"},
{(const void*)w6988, "dials2.js:56 function"},
{(const void*)w7036, "dials2.js:187 back"},
{(const void*)w7050, "dials2.js:224 max"},
{(const void*)w7067, "dials2.js:269 back"},
{(const void*)w7098, "dials2.js:345 back"},
{(const void*)w7181, "dials.js:78 ring"},
{(const void*)w7323, "dials.js:353 function"},
{(const void*)w7377, "dials.js:421 pos"},
{(const void*)w7380, "dials.js:424 back"},
{(const void*)w7432, "dials.js:528 draw"},
{(const void*)w7500, "clocks.js:71 on"},
{(const void*)w7671, "noise.js:2 S2"},
{(const void*)w7679, "roadshape.js:17 base"},
{(const void*)w7701, "motion.js:38 zero"},
{(const void*)w7787, "trains.js:6 n"},
{(const void*)w7861, "form.js:55 plain"},
{(const void*)w8007, "germanydom.js:56 function"},
{(const void*)w8051, "pumproofs.js:28 near"},
{(const void*)w8067, "pumproofs.js:39 function"},
{(const void*)w8087, "pumproofs.js:69 function"},
{(const void*)w8128, "germanystation.js:82 function"},
{(const void*)w8329, "germanysights.js:135 viewtower"},
{(const void*)w8379, "germanyland.js:48 shed"},
{(const void*)w8425, "germanyland.js:170 inPit"},
{(const void*)w8431, "germanyland.js:176 function"},
{(const void*)w8506, "germanylittles.js:89 tourgroup"},
{(const void*)w8550, "europe.js:99 function"},
{(const void*)w8668, "paint.js:108 darkRed"},
{(const void*)w8723, "dusk.js:31 end"},
{(const void*)w8792, "carart.js:1334 tailAt"},
{(const void*)w8909, "roadhorn.js:68 function"},
{(const void*)w8912, "roaddrivers.js:70 bell"},
{(const void*)w8960, "roadfast.js:77 function"},
{(const void*)w9051, "roadroom.js:43 find"},
{(const void*)w9054, "roadroom.js:49 function"},
{(const void*)w9065, "roadroom.js:68 function"},
{(const void*)w9074, "roadhand.js:17 ground"},
{(const void*)w9097, "roadhand.js:70 plan"},
{(const void*)w9194, "traffic.js:36 thin"},
{(const void*)w9198, "traffic.js:39 add"},
{(const void*)w9234, "traffic.js:136 function"},
{(const void*)w9271, "figure.js:12 cross"},
{(const void*)w9414, "fauna.js:114 function"},
{(const void*)w9451, "roadbeasts.js:40 veil"},
{(const void*)w9496, "roadside.js:87 function"},
{(const void*)w9502, "roadside.js:95 bays"},
{(const void*)g9573, "stationroom.js:45 begin"}, {(const void*)w9573, "stationroom.js:45 begin"},
{(const void*)w9647, "roadstop.js:99 shop"},
{(const void*)g9827, "stationplays.js:111 function"}, {(const void*)w9827, "stationplays.js:111 function"},
{(const void*)g9846, "stationplays.js:121 function"}, {(const void*)w9846, "stationplays.js:121 function"},
{(const void*)g9879, "stationlife.js:45 through"}, {(const void*)w9879, "stationlife.js:45 through"},
{(const void*)w9898, "stationlife.js:72 me"},
{(const void*)g9914, "stationlife.js:99 slide"}, {(const void*)w9914, "stationlife.js:99 slide"},
{(const void*)w10091, "stationlife.js:264 wheelchair"},
{(const void*)w10106, "stationlife.js:267 horn"},
{(const void*)w10125, "roadsky.js:71 hang"},
{(const void*)w10130, "roadsky.js:79 blink"},
{(const void*)w10141, "africabeasts.js:123 draw"},
{(const void*)w10219, "shopthings.js:1 lamp"},
{(const void*)w10238, "shopthings.js:1 turbo"},
{(const void*)w10326, "roadage.js:144 function"},
{(const void*)w10389, "cloudpaint.js:144 len"},
{(const void*)w10429, "clouds.js:50 bell2"},
{(const void*)w10434, "clouds.js:92 function"},
{(const void*)w10618, "weatherview.js:32 begin"},
{(const void*)w10637, "weatherview.js:83 function"},
{(const void*)w10708, "shopthings.js:49 boxstand"},
{(const void*)w10720, "shopthings.js:86 turbo"},
{(const void*)w10733, "shopthings.js:102 spanner"},
{(const void*)w10837, "outside.js:8 fetchOut"},
{(const void*)w10872, "roaddust.js:78 haze"},
{(const void*)w10902, "light.js:21 tintOf"},
{(const void*)w11083, "sites.js:213 up"},
{(const void*)w11128, "roadview.js:60 gorgeAt"},
{(const void*)w11162, "roadview.js:138 poplar"},
{(const void*)w11174, "roadview.js:151 turning"},
{(const void*)w11209, "alpssights.js:24 tower2"},
{(const void*)w11267, "alpsvillage.js:6 at6"},
{(const void*)w11298, "alpsvillage.js:57 function"},
{(const void*)f11352, "alpsland.js:41 high4"},
{(const void*)w11356, "alpsland.js:44 has"},
{(const void*)w11388, "alpsregions.js:36 species"},
{(const void*)w11518, "nevadaview.js:41 pinyon"},
{(const void*)w11614, "nevadaview.js:280 bikers"},
{(const void*)w11624, "nevadaview.js:294 dino"},
{(const void*)w11631, "nevadaview.js:298 function"},
{(const void*)w11778, "nevadasights.js:7 people3"},
{(const void*)w11856, "nevadasights.js:94 pylonline"},
{(const void*)w11869, "nevadasights.js:110 oldlodge"},
{(const void*)w11972, "nevadalittles.js:64 canyonwalk"},
{(const void*)w12026, "nevadalittles.js:131 jetwatchers"},
{(const void*)w12035, "nevadalittles.js:138 function"},
{(const void*)f12124, "nevadacity.js:101 wing3"},
{(const void*)f12191, "africaplants.js:31 h4"},
{(const void*)w12208, "africaplants.js:35 jacaranda"},
{(const void*)w12258, "africalittles.js:36 warthogs"},
{(const void*)w12303, "africalittles.js:65 function"},
{(const void*)w12397, "africaview.js:56 camping"},
{(const void*)f12481, "africamarket.js:12 hand7"},
{(const void*)w12585, "asiaview.js:57 ohi"},
{(const void*)w12604, "asiaview.js:61 wetbush"},
{(const void*)w12677, "asiaview.js:322 hammocks"},
{(const void*)w12768, "asiaplaces.js:170 hallgate"},
{(const void*)w12859, "africaplaces.js:24 lakes"},
{(const void*)w12908, "africaplaces.js:162 squarefire"},
{(const void*)w12931, "africaplaces.js:184 function"},
{(const void*)w12997, "africa.js:33 dry"},
{(const void*)w13015, "africa.js:107 species"},
{(const void*)w13020, "africa.js:125 species"},
{(const void*)w13143, "asia.js:59 species"},
{(const void*)w13159, "asia.js:151 function"},
{(const void*)w13165, "floridaview.js:12 begin"},
{(const void*)w13226, "floridaview.js:166 function"},
{(const void*)w13294, "floridaview.js:244 whale"},
{(const void*)f13486, "floridaplaces.js:238 ring7"},
{(const void*)w13930, "moonlockview.js:28 mural"},
{(const void*)w14044, "dreamview.js:99 c4"},
{(const void*)w14130, "japankit.js:16 fireworks"},
{(const void*)w14146, "japankit.js:47 function"},
{(const void*)w14148, "japankit.js:50 plate4"},
{(const void*)w14327, "japanplaces.js:57 campers"},
{(const void*)w14433, "japanlittles.js:81 function"},
{(const void*)w14437, "japanlittles.js:86 taxirank"},
{(const void*)w14444, "japanlittles.js:91 deliveryman"},
{(const void*)w14674, "coarse.js:6 mixc5"},
{(const void*)w14848, "mend.js:6 four2"},
{(const void*)w14942, "moon.js:41 sheet"},
{(const void*)w14986, "moon.js:76 function"},
{(const void*)w14992, "moon.js:89 function"},
{(const void*)f15043, "moon.js:130 add11"},
{(const void*)w15134, "moon.js:167 function"},
{(const void*)w15147, "moon.js:182 free"},
{(const void*)f15189, "moon.js:238 here3"},
{(const void*)w15270, "lineup.js:8 word3"},
{(const void*)w15314, "meet.js:76 boards10"},
{(const void*)w15365, "scene.js:46 mild"},
{(const void*)f15431, "scene.js:166 one9"},
{(const void*)w15521, "scene.js:241 function"},
{(const void*)w15588, "scene.js:305 function"},
{(const void*)w15630, "scene.js:363 function"},
{(const void*)w15676, "scene.js:440 row"},
{(const void*)w15699, "sky.js:8 lifeOf"},
{(const void*)w15896, "traffic.js:138 over"},
{(const void*)w15964, "traffic.js:273 face"},
{(const void*)w16005, "traffic.js:345 trailer"},
{(const void*)w16208, "traffic.js:670 function"},
{(const void*)w16284, "v12.js:15 rear"},
{(const void*)w16329, "young.js:44 tread"},
{(const void*)w16469, "street.js:485 function"},
{(const void*)w16526, "icons.js:370 draw"},
{(const void*)w16596, "cars3.js:261 dash"},
{(const void*)w16607, "cars3.js:378 bonnet"},
{(const void*)w16687, "groupc.js:186 bonnet"},
{(const void*)w16731, "hoods.js:66 draw"},
{(const void*)w16763, "hoods.js:102 draw"},
{(const void*)w16783, "out.js:15 tri"},
{(const void*)w16894, "rules.js:42 stopsFor"},
{(const void*)f16937, "moonview.js:19 side8"},
{(const void*)w16948, "moonview.js:52 tunnel"},
{(const void*)w17006, "sunmap.js:25 function"},
{(const void*)w17070, "rear.js:6 tall"},
{(const void*)w17085, "hall.js:7 after"},
{(const void*)w17122, "view.js:38 into"},
{(const void*)w17169, "view.js:107 gusts"},
{(const void*)w17225, "room.js:28 ring"},
{(const void*)w17238, "room.js:45 function"},
{(const void*)w17384, "cab.js:61 function"},
{(const void*)w17446, "scene.js:125 stand"},
{(const void*)w17461, "scene.js:140 hot"},
{(const void*)w17464, "scene.js:143 hop"},
{(const void*)w17704, "strip.js:19 three"},
{(const void*)w17708, "strip.js:23 function"},
{(const void*)w17724, "strip.js:53 function"},
{(const void*)w17750, "order.js:3 function"},
{(const void*)w17801, "garage.js:32 beside7"},
{(const void*)w17819, "garage.js:51 function"},
{(const void*)w17824, "garage.js:63 function"},
{(const void*)w17947, "crowd.js:217 function"},
{(const void*)w18003, "crowd.js:310 function"},
{(const void*)w18075, "surroundlife.js:76 function"},
{(const void*)w18088, "surroundlife.js:90 function"},
{(const void*)w18182, "surroundlife.js:190 function"},
{(const void*)w18188, "surroundlife.js:197 big2"},
{(const void*)w18246, "surround.js:46 function"},
{(const void*)w18311, "surround.js:114 function"},
{(const void*)w18325, "surround.js:129 function"},
{(const void*)w18366, "surround.js:164 function"},
{(const void*)w18445, "surround.js:273 vacuum"},
{(const void*)w18465, "station.js:37 function"},
{(const void*)w18661, "announcer.js:85 has"},
{(const void*)w18786, "venue.js:12 four3"},
{(const void*)f18878, "venue.js:156 X"},
{(const void*)w18898, "venue.js:173 lampPost"},
{(const void*)w18911, "board.js:11 far6"},
{(const void*)w18960, "wheel.js:59 stop"},
{(const void*)w19129, "tour.js:137 note2"},
{(const void*)w19235, "hello.js:19 pic2"},
{(const void*)f19285, "hello.js:79 stripe"},
{(const void*)w19306, "pad.js:34 raw"},
{(const void*)w19575, "story.js:277 ask"},
{(const void*)w19699, "story.js:498 function"},
{(const void*)w19750, "career.js:79 the"},
{(const void*)w19817, "career.js:245 noRuns"},
{(const void*)w19940, "career.js:493 function"},
{(const void*)w19966, "career.js:500 title"},
{(const void*)w20100, "career.js:648 hopeless"},
{(const void*)f20115, "career.js:670 k"},
{(const void*)w20150, "career.js:911 function"},
{(const void*)w20176, "career.js:967 week"},
{(const void*)w20181, "career.js:970 function"},
{(const void*)w20182, "career.js:971 function"},
{(const void*)w20194, "career.js:972 function"},
{(const void*)w20294, "career.js:1050 function"},
{(const void*)w20302, "career.js:1054 bank"},
{(const void*)w20523, "shopway.js:18 function"},
{(const void*)w20564, "shopollie.js:1 under"},
{(const void*)w20635, "shopollie.js:105 function"},
{(const void*)w20661, "shopollie.js:120 key4"},
{(const void*)w20699, "shopollie.js:181 function"},
{(const void*)w20732, "shopollie.js:192 function"},
{(const void*)w20787, "shopdrive.js:59 function"},
{(const void*)w21086, "shoppaint.js:22 mist4"},
{(const void*)w21227, "shoplife.js:49 function"},
{(const void*)w21248, "shoplife.js:57 function"},
{(const void*)w21284, "shopsound.js:18 function"},
{(const void*)w21615, "firstplaces.js:29 cam"},
{(const void*)w21616, "firstplaces.js:30 base"},
{(const void*)w21620, "firstplaces.js:43 topAt"},
{(const void*)w21664, "firstplaces.js:119 function"},
{(const void*)w21704, "firstevening.js:32 hand3"},
{(const void*)w21709, "firstevening.js:40 function"},
{(const void*)w21751, "firstevening.js:137 glass"},
{(const void*)f21759, "firstevening.js:145 hand7"},
{(const void*)w21767, "firstevening.js:161 lay"},
{(const void*)w21803, "firstevening.js:186 function"},
{(const void*)w21885, "lastweek.js:28 bake"},
{(const void*)w21926, "weekcard.js:27 auto"},
{(const void*)w22004, "weekcard.js:112 function"},
{(const void*)w22078, "weekcard.js:157 function"},
{(const void*)w22156, "storynear.js:85 patch5"},
{(const void*)w22247, "storyart.js:94 function"},
{(const void*)w22463, "storyart.js:197 live"},
{(const void*)w22520, "storyart.js:217 function"},
{(const void*)w22561, "storyart.js:232 ricknear"},
{(const void*)w22584, "storyart.js:268 function"},
{(const void*)w22610, "storyview.js:64 count"},
{(const void*)w22686, "roadcards.js:46 japan"},
{(const void*)w22751, "roadcards.js:96 over"},
{(const void*)w22772, "roadcards.js:111 put"},
{(const void*)w22781, "roadcards.js:119 function"},
{(const void*)w22824, "careerview.js:94 function"},
{(const void*)w22891, "careerview.js:174 folded"},
{(const void*)w22914, "careerview.js:201 function"},
{(const void*)w22948, "careerview.js:230 function"},
{(const void*)w22959, "careerview.js:252 function"},
{(const void*)w22960, "careerview.js:252 function"},
{(const void*)w22975, "careerview.js:264 diary"},
{(const void*)w22982, "careerview.js:265 table"},
{(const void*)w23000, "careerview.js:277 function"},
{(const void*)w23014, "storyvoice.js:22 over"},
{(const void*)w23096, "main.js:227 function"},
{(const void*)w23158, "main.js:291 weak"},
{(const void*)w23159, "main.js:291 burnable"},
{(const void*)w23202, "main.js:309 showEar"},
{(const void*)w23213, "main.js:329 cycBox"},
{(const void*)w23233, "main.js:355 function"},
{(const void*)w23301, "main.js:408 start"},
{(const void*)w23377, "main.js:458 function"},
{(const void*)w23410, "main.js:502 function"},
{(const void*)endOf49, nullptr}};
extern const size_t PLACED49 = sizeof PLACES49 / sizeof(Place);
