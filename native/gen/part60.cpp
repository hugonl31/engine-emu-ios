#include "game.hpp"
// function 9304
Value w31(const Call& c) { (void)c;     Value p_8860 = c[0]; Value i_8861 = c[1]; 
return listed({element(p_8860, 0.0), add(element(p_8860, 1.0), Value(0.004))});
}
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
// strap 10755
Value f64(Value P15_9131, Value w_9132) { Globals& G = *now_; 
for (Walk t752(listed({Value(40.0), Value(118.0)})); t752.next();) { Value y_9133 = t752.now();
{
(void)({ const Value t753 = P15_9131; ({ const Value t754[] = {({ const Value t755[] = {Value((-4.0)), y_9133, add(w_9132, Value(4.0)), add(y_9133, Value(4.0))}; call(G.bx_400, undefined, t755, uint32_t(4)); }), listed({Value(40.0), Value(74.0), Value(128.0)})}; invoke(t753, NM(116), SITE(385), t754, uint32_t(2)); }); });
(void)({ const Value t756 = P15_9131; ({ const Value t757[] = {glue({TX(68), y_9133, TX(69), add(w_9132, Value(4.0)), TX(1), y_9133}), Value(0.6), TX(70), Value(0.5)}; invoke(t756, NM(117), SITE(386), t757, uint32_t(4)); }); });
}
}
return undefined;
}
// line2 16238
Value f149(Value p_9624, Value shut3_9625) { Globals& G = *now_; 
Value n3_9626 = lengthOf(p_9624, SITE(900));

Value o_9630 = glue({TX(89), ({ const Value t2014[] = {get(element(p_9624, 0.0), NM(7), SITE(901))}; call(G.n2_574, undefined, t2014, uint32_t(1)); }), TX(1), ({ const Value t2015[] = {get(element(p_9624, 0.0), NM(8), SITE(902))}; call(G.n2_574, undefined, t2015, uint32_t(1)); })});
{ double i_9643 = 0.0;
for (; ({ double t2017 = i_9643; less(Value(t2017), (truthy(shut3_9625) ? n3_9626 : Value((num(n3_9626) - 1.0))), 0); }); (i_9643 = (i_9643 + 1.0))) {
{
Value a2_9644 = f150(i_9643, shut3_9625, p_9624, n3_9626); Value b_9645 = f150((i_9643 + 1.0), shut3_9625, p_9624, n3_9626); double l_9646 = (f151(a2_9644, b_9645) / 3.0); Value g_9647 = f152(i_9643, undefined, shut3_9625, p_9624, n3_9626); Value h4_9648 = f152((i_9643 + 1.0), undefined, shut3_9625, p_9624, n3_9626);
(void)(o_9630 = ({ Value t2038 = o_9630; add(t2038, ((!truthy(g_9647) && !truthy(h4_9648)) ? glue({TX(69), ({ const Value t2018[] = {get(b_9645, NM(7), SITE(903))}; call(G.n2_574, undefined, t2018, uint32_t(1)); }), TX(1), ({ const Value t2019[] = {get(b_9645, NM(8), SITE(904))}; call(G.n2_574, undefined, t2019, uint32_t(1)); })}) : glue({TX(124), ({ const Value t2020[] = {(truthy(g_9647) ? ({ Value t2021 = get(a2_9644, NM(7), SITE(905)); add(t2021, Value((num(element(g_9647, 0.0)) * l_9646))); }) : ({ Value t2023 = get(a2_9644, NM(7), SITE(906)); add(t2023, Value((({ Value t2022 = get(b_9645, NM(7), SITE(907)); (num(t2022) - num(get(a2_9644, NM(7), SITE(908)))); }) / 3.0))); }))}; call(G.n2_574, undefined, t2020, uint32_t(1)); }), TX(1), ({ const Value t2024[] = {(truthy(g_9647) ? ({ Value t2025 = get(a2_9644, NM(8), SITE(909)); add(t2025, Value((num(element(g_9647, 1.0)) * l_9646))); }) : ({ Value t2027 = get(a2_9644, NM(8), SITE(910)); add(t2027, Value((({ Value t2026 = get(b_9645, NM(8), SITE(911)); (num(t2026) - num(get(a2_9644, NM(8), SITE(912)))); }) / 3.0))); }))}; call(G.n2_574, undefined, t2024, uint32_t(1)); }), TX(67), ({ const Value t2028[] = {Value((truthy(h4_9648) ? ({ Value t2029 = get(b_9645, NM(7), SITE(913)); (num(t2029) - (num(element(h4_9648, 0.0)) * l_9646)); }) : ({ Value t2031 = get(b_9645, NM(7), SITE(914)); (num(t2031) - (({ Value t2030 = get(b_9645, NM(7), SITE(915)); (num(t2030) - num(get(a2_9644, NM(7), SITE(916)))); }) / 3.0)); })))}; call(G.n2_574, undefined, t2028, uint32_t(1)); }), TX(1), ({ const Value t2032[] = {Value((truthy(h4_9648) ? ({ Value t2033 = get(b_9645, NM(8), SITE(917)); (num(t2033) - (num(element(h4_9648, 1.0)) * l_9646)); }) : ({ Value t2035 = get(b_9645, NM(8), SITE(918)); (num(t2035) - (({ Value t2034 = get(b_9645, NM(8), SITE(919)); (num(t2034) - num(get(a2_9644, NM(8), SITE(920)))); }) / 3.0)); })))}; call(G.n2_574, undefined, t2032, uint32_t(1)); }), TX(67), ({ const Value t2036[] = {get(b_9645, NM(7), SITE(921))}; call(G.n2_574, undefined, t2036, uint32_t(1)); }), TX(1), ({ const Value t2037[] = {get(b_9645, NM(8), SITE(922))}; call(G.n2_574, undefined, t2037, uint32_t(1)); })}))); }));
}
} }
return ({ Value t2039 = o_9630; add(t2039, (truthy(shut3_9625) ? TX(91) : TX(2))); });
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
// tube2 19753
Value f191(Value S44_10048, double k_10049, double dx_10050, double dy_10051, Value cut3_10052, Value m3_10053) { Globals& G = *now_; if (missing(k_10049)) k_10049 = 1.0; if (missing(dx_10050)) dx_10050 = 0.0; if (missing(dy_10051)) dy_10051 = 0.0; if (missing(cut3_10052)) cut3_10052 = Value(false); if (missing(m3_10053)) m3_10053 = Value(5.0); 
Value p_10054 = construct(global(NM(274), SITE(1255)), nullptr, uint32_t(0)); Value q2_10055 = ({ const Value t2725[] = {S44_10048, m3_10053}; call(G.fine_643, undefined, t2725, uint32_t(2)); }); double e_10056 = (num(lengthOf(q2_10055, SITE(1256))) - 1.0); Value D11_10058 = ({ const Value t2726 = q2_10055; ({ const Value t2727[] = {Value(function(w193, "", 2, {q2_10055, Value(e_10056)}, 2))}; invoke(t2726, NM(16), SITE(1257), t2727, uint32_t(1)); }); }); double T6_10059 = (M_PI / 2.0);
(void)({ const Value t2728 = q2_10055; ({ const Value t2729[] = {Value(function(w194, "", 2, {p_10054, Value(dx_10050), Value(k_10049), D11_10058, Value(T6_10059), Value(dy_10051)}, 2))}; invoke(t2728, NM(21), SITE(1258), t2729, uint32_t(1)); }); });
(void)({ const Value t2730 = p_10054; ({ const Value t2731[] = {add(element(element(q2_10055, e_10056), 0.0), Value(dx_10050)), add(element(element(q2_10055, e_10056), 1.0), Value(dy_10051)), Value((num(element(element(q2_10055, e_10056), 3.0)) * k_10049)), add(element(D11_10058, e_10056), Value(T6_10059)), Value((num(element(D11_10058, e_10056)) - T6_10059)), Value(true)}; invoke(t2730, NM(275), SITE(1259), t2731, uint32_t(6)); }); });
{ double i_10067 = e_10056;
for (; (i_10067 >= 0.0); (i_10067 = (i_10067 - 1.0))) {
(void)({ const Value t2733 = p_10054; ({ const Value t2734[] = {({ Value t2736 = add(element(element(q2_10055, i_10067), 0.0), Value(dx_10050)); add(t2736, Value(({ double t2735 = (num(element(element(q2_10055, i_10067), 3.0)) * k_10049); (t2735 * std::cos((num(element(D11_10058, i_10067)) - T6_10059))); }))); }), ({ Value t2738 = add(element(element(q2_10055, i_10067), 1.0), Value(dy_10051)); add(t2738, Value(({ double t2737 = (num(element(element(q2_10055, i_10067), 3.0)) * k_10049); (t2737 * std::sin((num(element(D11_10058, i_10067)) - T6_10059))); }))); })}; invoke(t2733, NM(276), SITE(1260), t2734, uint32_t(2)); }); });
} }
if (!truthy(cut3_10052)) {
(void)({ const Value t2739 = p_10054; ({ const Value t2740[] = {add(element(element(q2_10055, 0.0), 0.0), Value(dx_10050)), add(element(element(q2_10055, 0.0), 1.0), Value(dy_10051)), Value((num(element(element(q2_10055, 0.0), 3.0)) * k_10049)), Value((num(element(D11_10058, 0.0)) - T6_10059)), add(element(D11_10058, 0.0), Value(T6_10059)), Value(true)}; invoke(t2739, NM(275), SITE(1261), t2740, uint32_t(6)); }); });
}
(void)({ const Value t2741 = p_10054; invoke(t2741, NM(277), SITE(1262), nullptr, uint32_t(0)); });
return p_10054;
}
// at19 19903
Value f207(double a2_10163, double e_10164, double b_10165, Value up6_10160, Value c2_10154, Value r4_10155, Value ax2_10161) { Globals& G = *now_; 
Value o_10166 = ({ const Value t2861[] = {({ const Value t2862[] = {listed({Value(0.0), Value(0.0), Value(0.0)}), up6_10160, Value(std::cos(a2_10163))}; call(G.add_626, undefined, t2862, uint32_t(3)); }), listed({Value(0.0), Value(0.0), Value(1.0)}), Value(std::sin(a2_10163))}; call(G.add_626, undefined, t2861, uint32_t(3)); });
return listed({({ const Value t2863[] = {({ const Value t2864[] = {c2_10154, o_10166, add(r4_10155, Value((1.5 * std::cos(b_10165))))}; call(G.add_626, undefined, t2864, uint32_t(3)); }), ax2_10161, Value((1.5 * std::sin(b_10165)))}; call(G.add_626, undefined, t2863, uint32_t(3)); }), ({ const Value t2865[] = {({ const Value t2866[] = {({ const Value t2867[] = {listed({Value(0.0), Value(0.0), Value(0.0)}), o_10166, Value(std::cos(b_10165))}; call(G.add_626, undefined, t2867, uint32_t(3)); }), ax2_10161, Value(std::sin(b_10165))}; call(G.add_626, undefined, t2866, uint32_t(3)); })}; call(G.unit2_630, undefined, t2865, uint32_t(1)); })});
}
// meet2 23555
double f256(Value P15_10520, Value Q6_10521, Value U2_10522, Value V5_10523) { 
double ux_10524 = ({ Value t3526 = element(Q6_10521, 0.0); (num(t3526) - num(element(P15_10520, 0.0))); }); double uy_10525 = ({ Value t3527 = element(Q6_10521, 1.0); (num(t3527) - num(element(P15_10520, 1.0))); }); double vx_10526 = ({ Value t3528 = element(V5_10523, 0.0); (num(t3528) - num(element(U2_10522, 0.0))); }); double vy_10527 = ({ Value t3529 = element(V5_10523, 1.0); (num(t3529) - num(element(U2_10522, 1.0))); });
return (({ double t3532 = (({ Value t3530 = element(U2_10522, 0.0); (num(t3530) - num(element(P15_10520, 0.0))); }) * vy_10527); (t3532 - (({ Value t3531 = element(U2_10522, 1.0); (num(t3531) - num(element(P15_10520, 1.0))); }) * vx_10526)); }) / ((ux_10524 * vy_10527) - (uy_10525 * vx_10526)));
}
// function 23903
Value w290(const Call& c) { (void)c;     Value e_10747 = c[0]; 
return element(e_10747, 1.0);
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
// done 38809
Value f463() { Globals& G = *now_; 
if (!truthy(G.c_1045)) {
return Value(0.0);
}
if (equal(get(G.c_1045, NM(537), SITE(4094)), Value(true))) {
{
(void)(G.n_1052 = ({ const Value t6773 = global(NM(539), SITE(4095)); ({ const Value t6774[] = {G.c_1045}; invoke(t6773, NM(101), SITE(4096), t6774, uint32_t(1)); }); }));
(void)(G.c_1045 = null);
return G.n_1052;
}
}
(void)call(G.flush_1070, undefined, nullptr, uint32_t(0));
for (Walk t6775(G.NAMES2_1044); t6775.next();) { Value k_11876 = t6775.now();
(void)eraseAt(G.c_1045, k_11876);
}
(void)(G.c_1045 = null);
return G.n_1052;
}
// box11 43550
Value f566(double x_12798, double y_12799, Value u_12800, double v_12801, Value q2_12802, double up6_12803, Value P15_12769, Value a2_12770, Value b_12771, Value K2_12768, Value L5_12777, double on14_12779) { 
if ((less(u_12800, Value(0.02), 1) && (v_12801 > 0.02))) {
(void)({ const Value t8810 = P15_12769; ({ const Value t8811[] = {add(a2_12770, Value(x_12798)), add(b_12771, Value(y_12799)), u_12800, Value(v_12801), f563(q2_12802, up6_12803, K2_12768, L5_12777, on14_12779), Value(false)}; invoke(t8810, NM(488), SITE(5386), t8811, uint32_t(6)); }); });
}
return undefined;
}
// mirrorRow 48743
double f816(Value w_14101, Value l_14102, Value X_14103, Value z_14104, Value moon3_14105) { Globals& G = *now_; 
Value B14_14106 = ({ const Value t10938 = w_14101; ({ const Value t10939[] = {X_14103}; invoke(t10938, NM(658), SITE(6810), t10939, uint32_t(1)); }); }); double z1_14107 = Jmax(53.0, num(z_14104)); double r4_14108 = Jmin((z1_14107 * 0.5), 2600.0); Value base11_14109 = ((z1_14107 < 100.0) ? ({ const Value t10940 = w_14101; ({ const Value t10941[] = {X_14103}; invoke(t10940, NM(42), SITE(6811), t10941, uint32_t(1)); }); }) : Value((num(({ Value t10949 = ({ Value t10946 = ({ const Value t10942 = w_14101; ({ const Value t10943[] = {Value((num(X_14103) - r4_14108))}; invoke(t10942, NM(42), SITE(6812), t10943, uint32_t(1)); }); }); add(t10946, ({ const Value t10944 = w_14101; ({ const Value t10945[] = {add(X_14103, Value(r4_14108))}; invoke(t10944, NM(42), SITE(6813), t10945, uint32_t(1)); }); })); }); add(t10949, Value((2.0 * num(({ const Value t10947 = w_14101; ({ const Value t10948[] = {X_14103}; invoke(t10947, NM(42), SITE(6814), t10948, uint32_t(1)); }); }))))); })) / 4.0))); double k_14110 = ((z1_14107 > 100.0) ? 706.0 : 711.0); Value X2_14111 = (truthy(moon3_14105) ? X_14103 : add(X_14103, Value(40000.0)));
Value h4_14112 = ({ const Value t10950 = l_14102; ({ const Value t10951[] = {element(B14_14106, 0.0), X2_14111, Value(z1_14107), base11_14109, Value(k_14110)}; invoke(t10950, NM(764), SITE(6815), t10951, uint32_t(5)); }); });
if (less(element(B14_14106, 2.0), Value(0.002), 1)) {
(void)(h4_14112 = ({ const Value t10952[] = {h4_14112, ({ const Value t10953 = l_14102; ({ const Value t10954[] = {element(B14_14106, 1.0), X2_14111, Value(z1_14107), base11_14109, Value(k_14110)}; invoke(t10953, NM(764), SITE(6816), t10954, uint32_t(5)); }); }), element(B14_14106, 2.0)}; call(G.mix3_265, undefined, t10952, uint32_t(3)); }));
}
Value R6_14113 = ({ Value t10955 = get(l_14102, NM(619), SITE(6817)); element(t10955, element(B14_14106, 0.0)); }); Value Q6_14114 = ({ Value t10956 = get(l_14102, NM(619), SITE(6818)); element(t10956, element(B14_14106, 1.0)); });
if (truthy(({ const Value t10957 = get(R6_14113, NM(699), SITE(6819)); truthy(t10957) ? t10957 : get(Q6_14114, NM(699), SITE(6820)); }))) {
(void)(h4_14112 = Value(Jmax(num(h4_14112), (1.5 + (z1_14107 * 0.012)))));
}
Value on14_14115 = ({ const Value t10958[] = {w_14101, X_14103, Value(1.0)}; call(G.plateauAt_1487, undefined, t10958, uint32_t(3)); });
if (less(on14_14115, Value(0.0), 1)) {
(void)(h4_14112 = ({ const Value t10959[] = {h4_14112, add(base11_14109, Value((Jmin(26.0, ((0.004 * z1_14107) + (0.05 * (z1_14107 - 53.0)))) * num(({ const Value t10960[] = {get(w_14101, NM(516), SITE(6821)), Value(1732.0), Value(((num(X_14103) / (z1_14107 + 300.0)) + (z1_14107 / 900.0)))}; call(G.noise_269, undefined, t10960, uint32_t(3)); }))))), on14_14115}; call(G.mix3_265, undefined, t10959, uint32_t(3)); }));
}
return ({ double t10966 = ({ Value t10963 = h4_14112; Jmin(num(t10963), num(add(add(({ const Value t10961 = w_14101; ({ const Value t10962[] = {X_14103}; invoke(t10961, NM(42), SITE(6822), t10962, uint32_t(1)); }); }), Value(5.0)), Value(((z1_14107 - 45.0) * 0.85))))); }); (t10966 - num(({ const Value t10964 = l_14102; ({ const Value t10965[] = {X_14103, Value(z1_14107), Value(1.0)}; invoke(t10964, NM(531), SITE(6823), t10965, uint32_t(3)); }); }))); });
}
// drawVehicle 50940
Value f893(Value c2_14738, Value o_14739, Value X_14740, Value Y_14741, double m3_14742, Value H7_14743) { Globals& G = *now_; 
Value tone3_14744 = get(o_14739, NM(65), SITE(7639)); Value list5_14745 = ({ Value t12039 = get(o_14739, NM(152), SITE(7640)); Value t12040 = get(o_14739, NM(148), SITE(7641)); Value t12041 = get(o_14739, NM(103), SITE(7642)); f886(t12039, t12040, t12041, get(o_14739, NM(370), SITE(7643)), H7_14743); }); Value roll6_14746 = ({ const Value t12042 = get(o_14739, NM(374), SITE(7644)); truthy(t12042) ? t12042 : Value(0.0); }); bool big4_14747 = (m3_14742 > 7.0);
(void)({ const Value t12043 = c2_14738; invoke(t12043, NM(35), SITE(7645), nullptr, uint32_t(0)); });
(void)({ const Value t12045 = ({ const Value t12044 = TX(225); set(c2_14738, NM(325), t12044, SITE(7646)); t12044; }); set(c2_14738, NM(303), t12045, SITE(7647)); t12045; });
{ double n3_14748 = (num(lengthOf(list5_14745, SITE(7648))) - 1.0);
for (; (n3_14748 >= 0.0); (n3_14748 = (n3_14748 - 1.0))) {
{
if ((({ Value t12047 = get(o_14739, NM(382), SITE(7649)); !equal(t12047, ({ 0.0; undefined; })); }) && ({ Value t12048 = get(o_14739, NM(382), SITE(7650)); !equal(t12048, Value(n3_14748)); }))) {
continue;
}
const Value t12049 = element(list5_14745, n3_14748); needObject(t12049); Value q2_14749 = get(t12049, NM(779), SITE(7651)); Value x02_14750 = get(t12049, NM(481), SITE(7652)); Value h4_14751 = get(t12049, NM(140), SITE(7653)); Value a2_14752 = get(t12049, NM(60), SITE(7654)); double w_14753 = (num(({ const Value t12050 = get(o_14739, NM(4), SITE(7655)); truthy(t12050) ? t12050 : Value(1.1); })) / m3_14742); Value pin_14754 = (truthy(n3_14748) ? get(get(element(list5_14745, 0.0), NM(779), SITE(7656)), NM(418), SITE(7657)) : null);
(void)({ const Value t12051 = c2_14738; invoke(t12051, NM(35), SITE(7658), nullptr, uint32_t(0)); });
(void)({ const Value t12052 = c2_14738; ({ const Value t12053[] = {({ const Value t12054[] = {x02_14750}; call(X_14740, undefined, t12054, uint32_t(1)); }), ({ const Value t12055[] = {h4_14751}; call(Y_14741, undefined, t12055, uint32_t(1)); })}; invoke(t12052, NM(187), SITE(7659), t12053, uint32_t(2)); }); });
(void)({ const Value t12056 = c2_14738; ({ const Value t12057[] = {Value((-num(a2_14752)))}; invoke(t12056, NM(279), SITE(7660), t12057, uint32_t(1)); }); });
(void)({ const Value t12058 = c2_14738; ({ const Value t12059[] = {Value((num(get(o_14739, NM(370), SITE(7661))) * m3_14742)), Value((-m3_14742))}; invoke(t12058, NM(188), SITE(7662), t12059, uint32_t(2)); }); });
(void)({ const Value t12060 = get(o_14739, NM(49), SITE(7663)); set(c2_14738, NM(289), t12060, SITE(7664)); t12060; });
(void)({ const double t12061 = w_14753; set(c2_14738, NM(290), Value(t12061), SITE(7665)); t12061; });
Value al_14755 = get(c2_14738, NM(30), SITE(7666));
Value night_2_14757 = ({ const Value t12062 = get(o_14739, NM(372), SITE(7667)); truthy(t12062) ? t12062 : Value(function(w895, "", 1, {}, 2)); }); Value low9_14758 = ({ const Value t12064 = get(o_14739, NM(191), SITE(7668)); truthy(t12064) ? t12064 : ({ const Value t12063[] = {TX(697)}; call(night_2_14757, undefined, t12063, uint32_t(1)); }); }); Value rub3_14759 = ({ const Value t12065[] = {TX(698)}; call(night_2_14757, undefined, t12065, uint32_t(1)); }); Value side8_14760 = ({ const Value t12066 = c2_14738; ({ const Value t12067[] = {Value(0.0), ({ const Value t12068 = get(q2_14749, NM(227), SITE(7669)); truthy(t12068) ? t12068 : Value(1.5); }), Value(0.0), Value(0.3)}; invoke(t12066, NM(301), SITE(7670), t12067, uint32_t(4)); }); });
(void)({ const Value t12069 = side8_14760; ({ const Value t12070[] = {Value(0.0), get(o_14739, NM(49), SITE(7671))}; invoke(t12069, NM(45), SITE(7672), t12070, uint32_t(2)); }); });
(void)({ const Value t12071 = side8_14760; ({ const Value t12072[] = {Value(0.45), get(o_14739, NM(49), SITE(7673))}; invoke(t12071, NM(45), SITE(7674), t12072, uint32_t(2)); }); });
(void)({ const Value t12073 = side8_14760; ({ const Value t12074[] = {Value(0.85), low9_14758}; invoke(t12073, NM(45), SITE(7675), t12074, uint32_t(2)); }); });
(void)({ const Value t12075 = side8_14760; ({ const Value t12076[] = {Value(1.0), low9_14758}; invoke(t12075, NM(45), SITE(7676), t12076, uint32_t(2)); }); });
(void)({ pin_14754; undefined; });
(void)({ const Value t12077 = low9_14758; set(c2_14738, NM(289), t12077, SITE(7677)); t12077; });
(void)f894(get(q2_14749, NM(823), SITE(7678)), tone3_14744, 0.7, 0.7, c2_14738, al_14755, w_14753);
Value metal_14761 = ({ const Value t12078 = get(o_14739, NM(824), SITE(7679)); truthy(t12078) ? t12078 : get(o_14739, NM(49), SITE(7680)); });
if ((m3_14742 > 4.0)) {
{
(void)f873(c2_14738, q2_14749, night_2_14757, get(o_14739, NM(152), SITE(7681)));
(void)({ const Value t12079 = low9_14758; set(c2_14738, NM(289), t12079, SITE(7682)); t12079; });
}
}
if (truthy(get(q2_14749, NM(815), SITE(7683)))) {
{
for (Walk t12080(get(q2_14749, NM(815), SITE(7684))); t12080.next();) { const Value t12081 = listOf(t12080.now()); Value p_14769 = element(t12081, 0.0); Value col_14770 = element(t12081, 1.0); Value back6_14771 = element(t12081, 2.0);
if (truthy(back6_14771)) {
{
(void)({ const Value t12083 = ({ const Value t12082[] = {col_14770}; call(night_2_14757, undefined, t12082, uint32_t(1)); }); set(c2_14738, NM(27), t12083, SITE(7685)); t12083; });
(void)({ const Value t12084 = c2_14738; ({ const Value t12085[] = {p_14769}; invoke(t12084, NM(204), SITE(7686), t12085, uint32_t(1)); }); });
}
}
}
}
}
for (Walk t12086(get(q2_14749, NM(4), SITE(7687))); t12086.next();) { const Value t12087 = listOf(t12086.now()); Value x_14772 = element(t12087, 0.0); Value r4_14773 = element(t12087, 1.0);
{
(void)f874(c2_14738, o_14739, q2_14749, x_14772, r4_14773, Value(m3_14742), Value(w_14753), night_2_14757, metal_14761, roll6_14746);
(void)({ const Value t12088 = rub3_14759; set(c2_14738, NM(289), t12088, SITE(7688)); t12088; });
(void)({ const double t12089 = (num(al_14755) * 0.7); set(c2_14738, NM(30), Value(t12089), SITE(7689)); t12089; });
(void)({ const double t12090 = (w_14753 * 0.7); set(c2_14738, NM(290), Value(t12090), SITE(7690)); t12090; });
if ((!truthy(get(q2_14749, NM(162), SITE(7691))) && big4_14747)) {
{
(void)({ const Value t12091 = c2_14738; invoke(t12091, NM(119), SITE(7692), nullptr, uint32_t(0)); });
(void)({ const Value t12092 = c2_14738; ({ const Value t12093[] = {x_14772, r4_14773, r4_14773, Value(0.0), Value(G.TAU14_1669)}; invoke(t12092, NM(275), SITE(7693), t12093, uint32_t(5)); }); });
(void)({ const Value t12094 = c2_14738; invoke(t12094, NM(291), SITE(7694), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t12095 = al_14755; set(c2_14738, NM(30), t12095, SITE(7695)); t12095; });
}
}
if (((m3_14742 > 5.0) && !truthy(n3_14748))) {
(void)f879(c2_14738, o_14739, q2_14749, night_2_14757, m3_14742);
}
if (truthy(({ const Value t12096 = get(q2_14749, NM(825), SITE(7696)); !truthy(t12096) ? t12096 : Value((m3_14742 > 4.0)); }))) {
(void)({ const Value t12097 = get(q2_14749, NM(825), SITE(7697)); ({ const Value t12098[] = {Value(function(w896, "", 2, {c2_14738, o_14739, Value(m3_14742), Value(w_14753), night_2_14757}, 2))}; invoke(t12097, NM(21), SITE(7698), t12098, uint32_t(1)); }); });
}
if (truthy(({ const Value t12101 = get(q2_14749, NM(268), SITE(7699)); truthy(t12101) ? t12101 : ({ const bool t12100 = !truthy(n3_14748); !t12100 ? Value(t12100) : ({ Value t12099 = G.POSTS_1668; element(t12099, get(o_14739, NM(152), SITE(7700))); }); }); }))) {
(void)({ Value t12104 = ({ const Value t12103 = get(q2_14749, NM(268), SITE(7701)); truthy(t12103) ? t12103 : ({ Value t12102 = G.POSTS_1668; element(t12102, get(o_14739, NM(152), SITE(7702))); }); }); f883(c2_14738, t12104, night_2_14757, get(o_14739, NM(204), SITE(7703)), Value(w_14753)); });
}
(void)({ const Value t12105 = side8_14760; set(c2_14738, NM(289), t12105, SITE(7704)); t12105; });
if (truthy(({ const Value t12106 = get(q2_14749, NM(284), SITE(7705)); !truthy(t12106) ? t12106 : get(o_14739, NM(458), SITE(7706)); }))) {
{
(void)({ Value t12107 = get(q2_14749, NM(284), SITE(7707)); f894(t12107, get(o_14739, NM(204), SITE(7708)), MISSING, MISSING, c2_14738, al_14755, w_14753); });
(void)f894(get(q2_14749, NM(340), SITE(7709)), null, 0.7, 0.5, c2_14738, al_14755, w_14753);
}
}
(void)({ Value t12109 = get(q2_14749, NM(129), SITE(7710)); f894(t12109, (truthy(n3_14748) ? ({ const Value t12108 = get(o_14739, NM(826), SITE(7711)); truthy(t12108) ? t12108 : get(o_14739, NM(204), SITE(7712)); }) : get(o_14739, NM(204), SITE(7713))), MISSING, MISSING, c2_14738, al_14755, w_14753); });
if (truthy(get(q2_14749, NM(815), SITE(7714)))) {
{
for (Walk t12110(get(q2_14749, NM(815), SITE(7715))); t12110.next();) { const Value t12111 = listOf(t12110.now()); Value p_14776 = element(t12111, 0.0); Value col_14777 = element(t12111, 1.0); Value back6_14778 = element(t12111, 2.0);
if (!truthy(back6_14778)) {
{
(void)({ const Value t12113 = ({ const Value t12112[] = {col_14777}; call(night_2_14757, undefined, t12112, uint32_t(1)); }); set(c2_14738, NM(27), t12113, SITE(7716)); t12113; });
(void)({ const Value t12114 = c2_14738; ({ const Value t12115[] = {p_14776}; invoke(t12114, NM(204), SITE(7717), t12115, uint32_t(1)); }); });
if ((m3_14742 > 6.0)) {
{
(void)({ const Value t12116 = low9_14758; set(c2_14738, NM(289), t12116, SITE(7718)); t12116; });
(void)({ const double t12117 = (num(al_14755) * 0.6); set(c2_14738, NM(30), Value(t12117), SITE(7719)); t12117; });
(void)({ const double t12118 = (w_14753 * 0.7); set(c2_14738, NM(290), Value(t12118), SITE(7720)); t12118; });
(void)({ const Value t12119 = c2_14738; ({ const Value t12120[] = {p_14776}; invoke(t12119, NM(291), SITE(7721), t12120, uint32_t(1)); }); });
(void)({ const Value t12121 = al_14755; set(c2_14738, NM(30), t12121, SITE(7722)); t12121; });
}
}
}
}
}
}
}
if (truthy(({ const Value t12123 = ({ const Value t12122 = get(o_14739, NM(544), SITE(7723)); !truthy(t12122) ? t12122 : get(q2_14749, NM(129), SITE(7724)); }); !truthy(t12123) ? t12123 : Value((m3_14742 > 4.0)); }))) {
{
Value T6_14779 = ({ const Value t12124 = get(q2_14749, NM(227), SITE(7725)); truthy(t12124) ? t12124 : Value(1.5); }); bool box11_14780 = less(T6_14779, Value(2.6), 1); Value g_14781 = ({ const Value t12125 = c2_14738; ({ const Value t12126[] = {Value(0.0), T6_14779, Value(0.0), Value(0.25)}; invoke(t12125, NM(301), SITE(7726), t12126, uint32_t(4)); }); });
for (Walk t12127((box11_14780 ? listed({listed({Value(0.0), Value(0.1)}), listed({Value(0.5), Value(0.0)})}) : listed({listed({Value(0.0), Value(0.16)}), listed({Value(0.56), Value(0.0)})}))); t12127.next();) { const Value t12128 = listOf(t12127.now()); Value t_14782 = element(t12128, 0.0); Value a3_14783 = element(t12128, 1.0);
(void)({ const Value t12129 = g_14781; ({ const Value t12130[] = {t_14782, glue({TX(218), get(o_14739, NM(544), SITE(7727)), TX(1), a3_14783, TX(22)})}; invoke(t12129, NM(45), SITE(7728), t12130, uint32_t(2)); }); });
}
for (Walk t12131((box11_14780 ? listed({listed({Value(0.55), Value(0.0)}), listed({Value(0.85), Value(0.2)}), listed({Value(1.0), Value(0.42)})}) : listed({listed({Value(0.58), Value(0.0)}), listed({Value(0.74), Value(0.14)}), listed({Value(0.88), Value(0.42)}), listed({Value(1.0), Value(0.7)})}))); t12131.next();) { const Value t12132 = listOf(t12131.now()); Value t_14784 = element(t12132, 0.0); Value a3_14785 = element(t12132, 1.0);
(void)({ const Value t12133 = g_14781; ({ const Value t12134[] = {t_14784, glue({TX(363), a3_14785, TX(22)})}; invoke(t12133, NM(45), SITE(7729), t12134, uint32_t(2)); }); });
}
(void)({ const Value t12135 = g_14781; set(c2_14738, NM(27), t12135, SITE(7730)); t12135; });
(void)({ const Value t12136 = c2_14738; ({ const Value t12137[] = {get(q2_14749, NM(129), SITE(7731))}; invoke(t12136, NM(204), SITE(7732), t12137, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t12139 = ({ const Value t12138 = get(o_14739, NM(827), SITE(7733)); !truthy(t12138) ? t12138 : get(q2_14749, NM(129), SITE(7734)); }); !truthy(t12139) ? t12139 : Value((m3_14742 > 4.0)); }))) {
for (Walk t12140((truthy(n3_14748) ? ({ const Value t12141 = get(o_14739, NM(828), SITE(7735)); truthy(t12141) ? t12141 : get(o_14739, NM(827), SITE(7736)); }) : get(o_14739, NM(827), SITE(7737)))); t12140.next();) { Value l_14786 = t12140.now();
(void)({ Value t12143 = get(q2_14749, NM(129), SITE(7738)); double t12144 = ({ Value t12142 = get(l_14786, NM(7), SITE(7739)); (num(t12142) * num((truthy(get(l_14786, NM(544), SITE(7741))) ? Value(1.0) : get(o_14739, NM(370), SITE(7740))))); }); Value t12145 = get(l_14786, NM(8), SITE(7742)); Value t12146 = get(l_14786, NM(186), SITE(7743)); f153(c2_14738, t12143, (w_14753 * 1.5), Value(t12144), t12145, t12146, (num(al_14755) * num(get(l_14786, NM(152), SITE(7744))))); });
}
}
(void)({ const Value t12147 = side8_14760; set(c2_14738, NM(289), t12147, SITE(7745)); t12147; });
if (truthy(({ const Value t12148 = get(o_14739, NM(827), SITE(7746)); !truthy(t12148) ? t12148 : Value((m3_14742 > 4.0)); }))) {
(void)f894(get(q2_14749, NM(129), SITE(7747)), null, 0.8, MISSING, c2_14738, al_14755, w_14753);
}
if (truthy(({ const Value t12149 = get(o_14739, NM(829), SITE(7748)); !truthy(t12149) ? t12149 : Value(!truthy(n3_14748)); }))) {
(void)f899(c2_14738, o_14739, q2_14749, al_14755, w_14753);
}
if (truthy(({ const Value t12150 = get(q2_14749, NM(830), SITE(7749)); !truthy(t12150) ? t12150 : Value(!truthy(get(q2_14749, NM(294), SITE(7750)))); }))) {
(void)f894(get(q2_14749, NM(830), SITE(7751)), tone3_14744, 0.8, MISSING, c2_14738, al_14755, w_14753);
}
if (truthy(get(q2_14749, NM(831), SITE(7752)))) {
{
(void)({ const Value t12151 = c2_14738; invoke(t12151, NM(35), SITE(7753), nullptr, uint32_t(0)); });
(void)({ const Value t12152 = c2_14738; ({ const Value t12153[] = {get(q2_14749, NM(129), SITE(7754))}; invoke(t12152, NM(121), SITE(7755), t12153, uint32_t(1)); }); });
(void)({ const Value t12155 = ({ const Value t12154 = get(o_14739, NM(826), SITE(7756)); truthy(t12154) ? t12154 : metal_14761; }); set(c2_14738, NM(27), t12155, SITE(7757)); t12155; });
(void)({ const double t12156 = (num(al_14755) * 0.8); set(c2_14738, NM(30), Value(t12156), SITE(7758)); t12156; });
(void)({ const Value t12157 = c2_14738; ({ const Value t12158[] = {get(q2_14749, NM(831), SITE(7759))}; invoke(t12157, NM(204), SITE(7760), t12158, uint32_t(1)); }); });
if (truthy(get(q2_14749, NM(832), SITE(7761)))) {
{
(void)({ const Value t12159 = metal_14761; set(c2_14738, NM(27), t12159, SITE(7762)); t12159; });
(void)({ const double t12160 = (num(al_14755) * 0.4); set(c2_14738, NM(30), Value(t12160), SITE(7763)); t12160; });
(void)({ const Value t12161 = c2_14738; ({ const Value t12162[] = {get(q2_14749, NM(832), SITE(7764))}; invoke(t12161, NM(204), SITE(7765), t12162, uint32_t(1)); }); });
}
}
(void)({ const Value t12163 = c2_14738; invoke(t12163, NM(40), SITE(7766), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_14749, NM(417), SITE(7767)))) {
{
(void)({ const Value t12164 = c2_14738; invoke(t12164, NM(35), SITE(7768), nullptr, uint32_t(0)); });
if (truthy(get(q2_14749, NM(129), SITE(7769)))) {
(void)({ const Value t12165 = c2_14738; ({ const Value t12166[] = {get(q2_14749, NM(129), SITE(7770))}; invoke(t12165, NM(121), SITE(7771), t12166, uint32_t(1)); }); });
}
(void)({ const Value t12168 = ({ const Value t12167 = get(o_14739, NM(417), SITE(7772)); truthy(t12167) ? t12167 : metal_14761; }); set(c2_14738, NM(27), t12168, SITE(7773)); t12168; });
(void)({ const double t12169 = (num(al_14755) * (truthy(get(o_14739, NM(417), SITE(7774))) ? 1.0 : 0.35)); set(c2_14738, NM(30), Value(t12169), SITE(7775)); t12169; });
(void)({ const Value t12170 = c2_14738; ({ const Value t12171[] = {get(q2_14749, NM(417), SITE(7776))}; invoke(t12170, NM(204), SITE(7777), t12171, uint32_t(1)); }); });
(void)({ const Value t12172 = c2_14738; invoke(t12172, NM(40), SITE(7778), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t12177 = ({ const Value t12174 = get(q2_14749, NM(311), SITE(7779)); !truthy(t12174) ? t12174 : Value(!({ Value t12173 = get(o_14739, NM(152), SITE(7780)); isIn(t12173, G.RIDER_1660); })); }); !truthy(t12177) ? t12177 : Value(!truthy(({ const Value t12175 = G.FOLK_1691; ({ const Value t12176[] = {get(o_14739, NM(152), SITE(7781))}; invoke(t12175, NM(84), SITE(7782), t12176, uint32_t(1)); }); }))); }))) {
(void)({ Value t12179 = get(q2_14749, NM(311), SITE(7783)); f894(t12179, ({ const Value t12178 = get(o_14739, NM(826), SITE(7784)); truthy(t12178) ? t12178 : tone3_14744; }), 0.9, MISSING, c2_14738, al_14755, w_14753); });
}
if (truthy(({ const Value t12180 = get(q2_14749, NM(830), SITE(7785)); !truthy(t12180) ? t12180 : get(q2_14749, NM(294), SITE(7786)); }))) {
(void)f894(get(q2_14749, NM(830), SITE(7787)), tone3_14744, 0.6, MISSING, c2_14738, al_14755, w_14753);
}
if (truthy(({ const Value t12181 = get(q2_14749, NM(127), SITE(7788)); !truthy(t12181) ? t12181 : Value((m3_14742 > 4.0)); }))) {
{
Value S44_14787 = ({ const bool t12185 = (!truthy(n3_14748) && !truthy(({ const Value t12182[] = {get(o_14739, NM(152), SITE(7789))}; call(G.manned_1659, undefined, t12182, uint32_t(1)); }))); !t12185 ? Value(t12185) : ({ const Value t12183[] = {({ const Value t12184[] = {q2_14749, get(o_14739, NM(152), SITE(7790))}; call(G.nameOf_1689, undefined, t12184, uint32_t(2)); }), q2_14749}; call(G.closed_654, undefined, t12183, uint32_t(2)); }); }); Value T6_14788 = (truthy(S44_14787) ? Value(({ Value t12186 = get(q2_14749, NM(227), SITE(7791)); Jmin(num(t12186), (num(add((truthy(element(S44_14787, 7.0)) ? element(element(S44_14787, 7.0), 0.0) : element(S44_14787, 1.0)), Value(95.0))) / 100.0)); })) : ({ const Value t12187 = get(q2_14749, NM(227), SITE(7792)); truthy(t12187) ? t12187 : Value(1.5); })); Value g_14789 = ({ const Value t12188 = c2_14738; ({ const Value t12189[] = {Value(0.0), T6_14788, Value(0.0), Value((truthy(S44_14787) ? (num(T6_14788) - 0.73) : (num(T6_14788) * 0.5)))}; invoke(t12188, NM(301), SITE(7793), t12189, uint32_t(4)); }); });
for (Walk t12190(G.PANE_711); t12190.next();) { const Value t12191 = listOf(t12190.now()); Value t_14790 = element(t12191, 0.0); Value h5_14791 = element(t12191, 1.0);
(void)({ const Value t12192 = g_14789; ({ const Value t12193[] = {t_14790, ({ const Value t12194[] = {h5_14791}; call(night_2_14757, undefined, t12194, uint32_t(1)); })}; invoke(t12192, NM(45), SITE(7794), t12193, uint32_t(2)); }); });
}
(void)({ const Value t12195 = g_14789; set(c2_14738, NM(27), t12195, SITE(7795)); t12195; });
(void)({ const Value t12196 = c2_14738; ({ const Value t12197[] = {get(q2_14749, NM(127), SITE(7796))}; invoke(t12196, NM(204), SITE(7797), t12197, uint32_t(1)); }); });
if (truthy(({ const Value t12199 = ({ const Value t12198 = S44_14787; !truthy(t12198) ? t12198 : Value((m3_14742 > 14.0)); }); !truthy(t12199) ? t12199 : Value(!truthy(get(o_14739, NM(172), SITE(7798)))); }))) {
(void)({ Value t12201 = get(q2_14749, NM(127), SITE(7799)); f220(c2_14738, t12201, ({ const Value t12200[] = {get(q2_14749, NM(833), SITE(7800)), S44_14787, Value(false)}; call(G.fromSide_666, undefined, t12200, uint32_t(3)); }), 1.0, 0.01, undefined); });
}
}
}
if ((m3_14742 > 8.0)) {
{
(void)f876(c2_14738, q2_14749, night_2_14757, o_14739);
if (!truthy(n3_14748)) {
(void)({ Value t12202 = get(o_14739, NM(152), SITE(7801)); Value t12203 = get(o_14739, NM(204), SITE(7802)); f877(c2_14738, t12202, night_2_14757, t12203, w_14753, equal(q2_14749, G.CAB_1673)); });
}
}
}
if ((!truthy(n3_14748) && ({ Value t12204 = get(o_14739, NM(152), SITE(7803)); isIn(t12204, G.RIDER_1660); }))) {
(void)f882(c2_14738, o_14739, night_2_14757, low9_14758, w_14753, m3_14742);
}
if (truthy(({ const Value t12205 = get(q2_14749, NM(117), SITE(7804)); !truthy(t12205) ? t12205 : Value((m3_14742 > 5.0)); }))) {
(void)f894(get(q2_14749, NM(117), SITE(7805)), null, 0.7, 0.5, c2_14738, al_14755, w_14753);
}
if (truthy(({ const Value t12210 = ({ const Value t12208 = ({ const bool t12206 = !truthy(n3_14748); !t12206 ? Value(t12206) : get(o_14739, NM(834), SITE(7806)); }); !truthy(t12208) ? t12208 : ({ const Value t12207 = get(q2_14749, NM(835), SITE(7807)); truthy(t12207) ? t12207 : get(q2_14749, NM(491), SITE(7808)); }); }); !truthy(t12210) ? t12210 : ({ Value t12209 = G.LOADS_1688; element(t12209, get(o_14739, NM(834), SITE(7809))); }); }))) {
{
(void)({ const Value t12211 = c2_14738; invoke(t12211, NM(119), SITE(7810), nullptr, uint32_t(0)); });
Value R6_14792 = ({ const Value t12212 = get(q2_14749, NM(835), SITE(7811)); truthy(t12212) ? t12212 : get(q2_14749, NM(491), SITE(7812)); }); Value solid3_14793 = ({ const Value t12213 = G.LOADS_1688; const Value t12214 = element(t12213, get(o_14739, NM(834), SITE(7813))); ({ const Value t12215[] = {c2_14738, element(R6_14792, 0.0), element(R6_14792, 1.0), ({ const Value t12216 = element(R6_14792, 2.0); !t12216.none() ? t12216 : get(q2_14749, NM(227), SITE(7814)); })}; call(t12214, t12213, t12215, uint32_t(4)); }); });
if (truthy(solid3_14793)) {
{
(void)({ const Value t12217 = (equal(get(o_14739, NM(834), SITE(7815)), TX(700)) ? TX(699) : tone3_14744); set(c2_14738, NM(27), t12217, SITE(7816)); t12217; });
(void)({ const Value t12218 = c2_14738; invoke(t12218, NM(204), SITE(7817), nullptr, uint32_t(0)); });
}
}
(void)({ const double t12219 = (w_14753 * 0.85); set(c2_14738, NM(290), Value(t12219), SITE(7818)); t12219; });
(void)({ const Value t12220 = get(o_14739, NM(49), SITE(7819)); set(c2_14738, NM(289), t12220, SITE(7820)); t12220; });
(void)({ const double t12221 = (num(al_14755) * 0.9); set(c2_14738, NM(30), Value(t12221), SITE(7821)); t12221; });
(void)({ const Value t12222 = c2_14738; invoke(t12222, NM(291), SITE(7822), nullptr, uint32_t(0)); });
(void)({ const Value t12223 = al_14755; set(c2_14738, NM(30), t12223, SITE(7823)); t12223; });
}
}
double px3_14762 = (1.0 / m3_14742);
if (truthy(({ const Value t12227 = ({ const Value t12226 = ({ const Value t12224 = get(o_14739, NM(489), SITE(7824)); !truthy(t12224) ? t12224 : Value((m3_14742 > 5.0)); }); !truthy(t12226) ? t12226 : Value((({ Value t12225 = get(q2_14749, NM(166), SITE(7825)); (num(t12225) - num(get(q2_14749, NM(158), SITE(7826)))); }) > 6.4)); }); !truthy(t12227) ? t12227 : Value(!truthy(get(q2_14749, NM(162), SITE(7827)))); }))) {
{ Value e_14799 = add(get(q2_14749, NM(158), SITE(7828)), Value(1.1)); double k_14800 = Jround(((({ Value t12229 = get(q2_14749, NM(166), SITE(7829)); (num(t12229) - num(get(q2_14749, NM(158), SITE(7830)))); }) - 2.2) / 2.9)); double j_14801 = 0.0;
for (; (j_14801 <= k_14800); (j_14801 = (j_14801 + 1.0))) {
(void)f897(add(e_14799, Value((({ double t12231 = j_14801; (t12231 * (({ Value t12230 = get(q2_14749, NM(166), SITE(7831)); (num(t12230) - num(get(q2_14749, NM(158), SITE(7832)))); }) - 2.2)); }) / k_14800))), Value(1.02), TX(701), 1.8, 1.4, c2_14738, px3_14762);
} }
}
if (truthy(({ const Value t12233 = get(q2_14749, NM(394), SITE(7833)); !truthy(t12233) ? t12233 : Value(({ double t12232 = n3_14748; (t12232 == (num(lengthOf(list5_14745, SITE(7834))) - 1.0)); })); }))) {
{
if (truthy(get(o_14739, NM(392), SITE(7835)))) {
(void)({ Value t12234 = element(get(q2_14749, NM(394), SITE(7836)), 0.0); f892(c2_14738, t12234, element(get(q2_14749, NM(394), SITE(7837)), 1.0), Jmax(0.3, (8.5 / m3_14742)), TX(702)); });
}
if (truthy(({ const Value t12238 = ({ const Value t12235 = get(o_14739, NM(392), SITE(7838)); truthy(t12235) ? t12235 : get(o_14739, NM(489), SITE(7839)); }); truthy(t12238) ? t12238 : Value(!truthy(({ const bool t12237 = (m3_14742 > 8.0); !t12237 ? Value(t12237) : ({ const Value t12236[] = {q2_14749}; call(G.glazed_1644, undefined, t12236, uint32_t(1)); }); }))); }))) {
(void)({ Value t12239 = add(element(get(q2_14749, NM(394), SITE(7840)), 0.0), Value(px3_14762)); Value t12240 = element(get(q2_14749, NM(394), SITE(7841)), 1.0); Value t12241 = (truthy(get(o_14739, NM(392), SITE(7843))) ? TX(349) : (truthy(get(o_14739, NM(489), SITE(7842))) ? TX(703) : TX(704))); double t12242 = (truthy(get(o_14739, NM(392), SITE(7844))) ? 2.8 : 2.0); f897(t12239, t12240, t12241, t12242, Jmax((truthy(get(o_14739, NM(392), SITE(7845))) ? 3.4 : 2.0), (0.16 * m3_14742)), c2_14738, px3_14762); });
}
if (truthy(get(o_14739, NM(836), SITE(7846)))) {
{
Value y_14802 = ({ Value t12245 = element(get(q2_14749, NM(394), SITE(7847)), 1.0); add(t12245, Value((truthy(({ const Value t12244 = get(q2_14749, NM(129), SITE(7848)); !truthy(t12244) ? t12244 : ({ const Value t12243[] = {q2_14749}; call(G.glazed_1644, undefined, t12243, uint32_t(1)); }); })) ? 0.09 : 0.2))); });
(void)f892(c2_14738, element(get(q2_14749, NM(394), SITE(7849)), 0.0), y_14802, Jmax(0.22, (6.0 / m3_14742)), TX(705));
(void)f897(add(element(get(q2_14749, NM(394), SITE(7850)), 0.0), Value(px3_14762)), y_14802, TX(706), 3.0, 2.8, c2_14738, px3_14762);
}
}
if (truthy(get(o_14739, NM(136), SITE(7851)))) {
(void)({ Value t12246 = add(element(get(q2_14749, NM(394), SITE(7852)), 0.0), Value((px3_14762 * 0.6))); double t12247 = Jmax(0.45, (num(element(get(q2_14749, NM(394), SITE(7853)), 1.0)) - 0.28)); f897(t12246, Value(t12247), get(o_14739, NM(136), SITE(7854)), 1.6, 2.4, c2_14738, px3_14762); });
}
}
}
if (truthy(({ const bool t12248 = !truthy(n3_14748); !t12248 ? Value(t12248) : get(q2_14749, NM(133), SITE(7855)); }))) {
{
if (truthy(get(o_14739, NM(399), SITE(7856)))) {
(void)({ Value t12249 = element(get(q2_14749, NM(133), SITE(7857)), 0.0); f892(c2_14738, t12249, element(get(q2_14749, NM(133), SITE(7858)), 1.0), Jmax(0.55, (13.0 / m3_14742)), TX(707)); });
}
if (truthy(({ const Value t12250 = get(o_14739, NM(489), SITE(7859)); truthy(t12250) ? t12250 : get(o_14739, NM(399), SITE(7860)); }))) {
(void)({ Value t12251 = element(get(q2_14749, NM(133), SITE(7861)), 0.0); Value t12252 = element(get(q2_14749, NM(133), SITE(7862)), 1.0); Value t12253 = (truthy(get(o_14739, NM(399), SITE(7863))) ? TX(309) : TX(708)); double t12254 = (truthy(get(o_14739, NM(399), SITE(7864))) ? 4.0 : 2.6); f897(t12251, t12252, t12253, t12254, (truthy(get(o_14739, NM(399), SITE(7865))) ? 4.0 : 2.8), c2_14738, px3_14762); });
}
if (truthy(get(o_14739, NM(836), SITE(7866)))) {
{
(void)({ double t12255 = (num(element(get(q2_14749, NM(133), SITE(7867)), 0.0)) - 0.12); f892(c2_14738, Value(t12255), Value((num(element(get(q2_14749, NM(133), SITE(7868)), 1.0)) - 0.14)), Jmax(0.22, (6.0 / m3_14742)), TX(705)); });
(void)({ double t12256 = (num(element(get(q2_14749, NM(133), SITE(7869)), 0.0)) - 0.12); f897(Value(t12256), Value((num(element(get(q2_14749, NM(133), SITE(7870)), 1.0)) - 0.14)), TX(706), 3.0, 2.8, c2_14738, px3_14762); });
}
}
if (truthy(get(q2_14749, NM(396), SITE(7871)))) {
(void)({ Value t12257 = element(get(q2_14749, NM(396), SITE(7872)), 0.0); Value t12258 = element(get(q2_14749, NM(396), SITE(7873)), 1.0); f897(t12257, t12258, ((Jmod((num(get(o_14739, NM(507), SITE(7874))) * 2.0), 1.0) < 0.4) ? TX(709) : TX(710)), 3.2, 2.6, c2_14738, px3_14762); });
}
}
}
(void)({ const Value t12259 = c2_14738; invoke(t12259, NM(40), SITE(7875), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t12260 = c2_14738; invoke(t12260, NM(40), SITE(7876), nullptr, uint32_t(0)); });
return undefined;
}
// function 59343
Value w1121(const Call& c) { Globals& G = *now_; (void)c;   const Value base11_15697 = c.fn->held_()[0]; Box* c2_15674 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value q2_15680 = c.fn->held_()[2]; const bool fine2_15689 = truthy(c.fn->held_()[3]); const Value suit2_15694 = c.fn->held_()[4]; const Value pat_15698 = c.fn->held_()[5]; const Value other2_15699 = c.fn->held_()[6]; const Value id_15686 = c.fn->held_()[7]; const Value o_15679 = c.fn->held_()[8]; const double drop4_15721 = num(c.fn->held_()[9]); const bool close3_15691 = truthy(c.fn->held_()[10]); const double m3_15683 = num(c.fn->held_()[11]);   
(void)({ const Value t15649 = base11_15697; set(c2_15674->v, NM(27), t15649, SITE(9972)); t15649; });
(void)({ const Value t15650 = c2_15674->v; ({ const Value t15651[] = {get(q2_15680, NM(365), SITE(9973))}; invoke(t15650, NM(204), SITE(9974), t15651, uint32_t(1)); }); });
if (truthy(get(q2_15680, NM(89), SITE(9975)))) {
{
(void)f1113(q2_15680, c2_15674);
(void)({ const Value t15652 = c2_15674->v; invoke(t15652, NM(204), SITE(9976), nullptr, uint32_t(0)); });
}
}
if ((fine2_15689 && !truthy(suit2_15694))) {
{
Value l_15945 = element(G.PAT_1996, pat_15698);
if (truthy(({ const Value t15654 = ({ const Value t15653 = l_15945; truthy(t15653) ? t15653 : get(q2_15680, NM(1036), SITE(9977)); }); truthy(t15654) ? t15654 : get(q2_15680, NM(1037), SITE(9978)); }))) {
{
(void)({ const Value t15655 = c2_15674->v; invoke(t15655, NM(35), SITE(9979), nullptr, uint32_t(0)); });
(void)({ const Value t15656 = c2_15674->v; ({ const Value t15657[] = {get(q2_15680, NM(365), SITE(9980))}; invoke(t15656, NM(121), SITE(9981), t15657, uint32_t(1)); }); });
if (truthy(l_15945)) {
{
(void)({ Value t15660 = c2_15674->v; ({ const Value t15659 = ((equal(pat_15698, TX(952)) || equal(pat_15698, TX(953))) ? ({ const Value t15658[] = {base11_15697, other2_15699, Value(0.8)}; call(G.blend3_1968, undefined, t15658, uint32_t(3)); }) : other2_15699); set(t15660, NM(27), t15659, SITE(9982)); t15659; }); });
if (truthy(get(q2_15680, NM(1003), SITE(9983)))) {
(void)({ Value t15664 = c2_15674->v; ({ const Value t15663 = ({ const Value t15661[] = {({ const Value t15662[] = {base11_15697, TX(954), Value(0.3)}; call(G.blend3_1968, undefined, t15662, uint32_t(3)); }), other2_15699, Value(0.12)}; call(G.blend3_1968, undefined, t15661, uint32_t(3)); }); set(t15664, NM(27), t15663, SITE(9984)); t15663; }); });
}
(void)({ const Value t15665 = c2_15674->v; ({ const Value t15666[] = {element(l_15945, ({ const Value t15667[] = {Value(({ Value t15669 = ({ const Value t15668[] = {id_15686, Value(43.0)}; call(G.hash_268, undefined, t15668, uint32_t(2)); }); (num(t15669) * num(lengthOf(l_15945, SITE(9985)))); }))}; call(G.floor2_1962, undefined, t15667, uint32_t(1)); }))}; invoke(t15665, NM(204), SITE(9986), t15666, uint32_t(1)); }); });
}
}
if (truthy(get(q2_15680, NM(1037), SITE(9987)))) {
{
(void)({ const Value t15670 = TX(955); set(c2_15674->v, NM(27), t15670, SITE(9988)); t15670; });
(void)({ const Value t15671 = c2_15674->v; ({ const Value t15672[] = {element(get(G.PAT_1996, NM(1037), SITE(9989)), 0.0)}; invoke(t15671, NM(204), SITE(9990), t15672, uint32_t(1)); }); });
}
}
if (truthy(get(q2_15680, NM(1036), SITE(9991)))) {
{
(void)({ const Value t15673 = c2_15674->v; invoke(t15673, NM(119), SITE(9992), nullptr, uint32_t(0)); });
(void)({ const Value t15674 = c2_15674->v; ({ const Value t15675[] = {Value((-0.64)), Value(0.84), Value(0.1), Value(0.15), Value(0.2), Value(0.0), Value(G.TAU17_1953)}; invoke(t15674, NM(324), SITE(9993), t15675, uint32_t(7)); }); });
(void)({ Value t15680 = c2_15674->v; ({ const Value t15679 = (truthy(get(o_15679, NM(168), SITE(9997))) ? ({ const Value t15676 = o_15679; ({ const Value t15677[] = {get(q2_15680, NM(1036), SITE(9994))}; invoke(t15676, NM(168), SITE(9995), t15677, uint32_t(1)); }); }) : ({ const Value t15678[] = {base11_15697, get(q2_15680, NM(1036), SITE(9996)), Value(0.8)}; call(G.blend3_1968, undefined, t15678, uint32_t(3)); })); set(t15680, NM(27), t15679, SITE(9998)); t15679; }); });
(void)({ const Value t15681 = c2_15674->v; invoke(t15681, NM(204), SITE(9999), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t15682 = c2_15674->v; invoke(t15682, NM(40), SITE(10000), nullptr, uint32_t(0)); });
}
}
}
}
if (fine2_15689) {
{
Value G23_15946 = ({ const Value t15683 = c2_15674->v; ({ const Value t15684[] = {Value(0.0), Value((1.05 - drop4_15721)), Value(0.0), Value(0.12)}; invoke(t15683, NM(301), SITE(10001), t15684, uint32_t(4)); }); });
(void)({ const Value t15685 = G23_15946; ({ const Value t15686[] = {Value(0.0), TX(956)}; invoke(t15685, NM(45), SITE(10002), t15686, uint32_t(2)); }); });
(void)({ const Value t15687 = G23_15946; ({ const Value t15688[] = {Value(0.3), TX(957)}; invoke(t15687, NM(45), SITE(10003), t15688, uint32_t(2)); }); });
(void)({ const Value t15689 = G23_15946; ({ const Value t15690[] = {Value(0.42), TX(921)}; invoke(t15689, NM(45), SITE(10004), t15690, uint32_t(2)); }); });
(void)({ const Value t15691 = G23_15946; ({ const Value t15692[] = {Value(1.0), TX(958)}; invoke(t15691, NM(45), SITE(10005), t15692, uint32_t(2)); }); });
(void)({ const Value t15693 = G23_15946; set(c2_15674->v, NM(27), t15693, SITE(10006)); t15693; });
(void)({ const Value t15694 = c2_15674->v; ({ const Value t15695[] = {get(q2_15680, NM(365), SITE(10007))}; invoke(t15694, NM(204), SITE(10008), t15695, uint32_t(1)); }); });
}
}
if (close3_15691) {
{
(void)({ const Value t15696 = TX(959); set(c2_15674->v, NM(289), t15696, SITE(10009)); t15696; });
(void)({ Value t15699 = c2_15674->v; ({ const Value t15698 = ({ const Value t15697[] = {Value(0.011), Value((0.7 / m3_15683))}; call(G.max5_1957, undefined, t15697, uint32_t(2)); }); set(t15699, NM(290), t15698, SITE(10010)); t15698; }); });
(void)({ const Value t15700 = c2_15674->v; invoke(t15700, NM(119), SITE(10011), nullptr, uint32_t(0)); });
(void)({ const Value t15701 = c2_15674->v; ({ const Value t15702[] = {add(element(get(q2_15680, NM(246), SITE(10012)), 0.0), Value(0.2)), Value((num(element(get(q2_15680, NM(246), SITE(10013)), 1.0)) - 0.14))}; invoke(t15701, NM(326), SITE(10014), t15702, uint32_t(2)); }); });
(void)({ const Value t15703 = c2_15674->v; ({ const Value t15704[] = {add(element(get(q2_15680, NM(246), SITE(10015)), 0.0), Value(0.2)), add(element(get(q2_15680, NM(246), SITE(10016)), 1.0), Value(0.06)), add(element(get(q2_15680, NM(246), SITE(10017)), 0.0), Value(0.08)), add(element(get(q2_15680, NM(246), SITE(10018)), 1.0), Value(0.12))}; invoke(t15703, NM(327), SITE(10019), t15704, uint32_t(4)); }); });
(void)({ const Value t15705 = c2_15674->v; ({ const Value t15706[] = {Value((num(element(get(q2_15680, NM(249), SITE(10020)), 0.0)) - 0.13)), add(element(get(q2_15680, NM(249), SITE(10021)), 1.0), Value(0.06))}; invoke(t15705, NM(326), SITE(10022), t15706, uint32_t(2)); }); });
(void)({ const Value t15707 = c2_15674->v; ({ const Value t15708[] = {Value((num(element(get(q2_15680, NM(249), SITE(10023)), 0.0)) - 0.1)), add(element(get(q2_15680, NM(249), SITE(10024)), 1.0), Value(0.24)), add(element(get(q2_15680, NM(249), SITE(10025)), 0.0), Value(0.02)), add(element(get(q2_15680, NM(249), SITE(10026)), 1.0), Value(0.34))}; invoke(t15707, NM(327), SITE(10027), t15708, uint32_t(4)); }); });
if (!truthy(get(q2_15680, NM(1019), SITE(10028)))) {
{
(void)({ const Value t15709 = c2_15674->v; ({ const Value t15710[] = {Value((num(element(get(q2_15680, NM(249), SITE(10029)), 0.0)) - 0.16)), Value((num(element(get(q2_15680, NM(249), SITE(10030)), 1.0)) - 0.06))}; invoke(t15709, NM(326), SITE(10031), t15710, uint32_t(2)); }); });
(void)({ const Value t15711 = c2_15674->v; ({ const Value t15712[] = {Value(0.0), Value((num(element(get(q2_15680, NM(249), SITE(10032)), 1.0)) - 0.06)), add(element(get(q2_15680, NM(246), SITE(10033)), 0.0), Value(0.26)), add(element(get(q2_15680, NM(249), SITE(10034)), 1.0), Value(0.04))}; invoke(t15711, NM(327), SITE(10035), t15712, uint32_t(4)); }); });
}
}
(void)({ const Value t15713 = c2_15674->v; invoke(t15713, NM(291), SITE(10036), nullptr, uint32_t(0)); });
if (truthy(get(q2_15680, NM(1019), SITE(10037)))) {
{
(void)({ const Value t15714 = c2_15674->v; invoke(t15714, NM(119), SITE(10038), nullptr, uint32_t(0)); });
{ double i_15947 = 0.0;
for (; (i_15947 < 26.0); (i_15947 = (i_15947 + 1.0))) {
{
double X_15948 = ((-0.56) + (1.08 * num(({ const Value t15716[] = {Value(9.0), Value(i_15947)}; call(G.hash_268, undefined, t15716, uint32_t(2)); })))); double Y_15949 = (0.5 + (0.5 * num(({ const Value t15717[] = {Value(11.0), Value(i_15947)}; call(G.hash_268, undefined, t15717, uint32_t(2)); })))); double r4_15950 = 0.034;
(void)({ const Value t15718 = c2_15674->v; ({ const Value t15719[] = {Value((X_15948 - r4_15950)), Value(Y_15949)}; invoke(t15718, NM(326), SITE(10039), t15719, uint32_t(2)); }); });
(void)({ const Value t15720 = c2_15674->v; ({ const Value t15721[] = {Value(X_15948), Value((Y_15949 - (r4_15950 * 1.3))), Value((X_15948 + r4_15950)), Value(Y_15949)}; invoke(t15720, NM(327), SITE(10040), t15721, uint32_t(4)); }); });
}
} }
(void)({ const Value t15722 = c2_15674->v; invoke(t15722, NM(291), SITE(10041), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_15680, NM(1038), SITE(10042)))) {
{
(void)({ const Value t15723 = c2_15674->v; invoke(t15723, NM(119), SITE(10043), nullptr, uint32_t(0)); });
{ double i_15951 = 0.0;
for (; (i_15951 < 16.0); (i_15951 = (i_15951 + 1.0))) {
{
double X_15952 = ((-0.75) + (i_15951 * 0.085));
(void)({ const Value t15725 = c2_15674->v; ({ const Value t15726[] = {Value(X_15952), Value((1.0 + (0.02 * num(({ const Value t15727[] = {Value(i_15951), Value(3.0)}; call(G.hash_268, undefined, t15727, uint32_t(2)); })))))}; invoke(t15725, NM(326), SITE(10044), t15726, uint32_t(2)); }); });
(void)({ const Value t15728 = c2_15674->v; ({ const Value t15729[] = {Value((X_15952 - 0.05)), Value((1.06 + ({ double t15731 = (less(get(q2_15680, NM(1038), SITE(10045)), Value(1.0), 1) ? 0.07 : 0.0); (t15731 * num(({ const Value t15730[] = {Value(i_15951), Value(4.0)}; call(G.hash_268, undefined, t15730, uint32_t(2)); }))); })))}; invoke(t15728, NM(276), SITE(10046), t15729, uint32_t(2)); }); });
}
} }
(void)({ const Value t15732 = c2_15674->v; invoke(t15732, NM(291), SITE(10047), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// function 59758
Value w1127(const Call& c) { Globals& G = *now_; (void)c;   const Value hcol_15700 = c.fn->held_()[0]; Box* c2_15674 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value q2_15680 = c.fn->held_()[2]; const bool fine2_15689 = truthy(c.fn->held_()[3]); const Value white2_15990 = c.fn->held_()[4]; const Value o_15679 = c.fn->held_()[5]; const Value pat_15698 = c.fn->held_()[6]; const Value other2_15699 = c.fn->held_()[7]; const Value pale2_15702 = c.fn->held_()[8]; const Value base11_15697 = c.fn->held_()[9]; const bool near14_15690 = truthy(c.fn->held_()[10]); const Value suit2_15694 = c.fn->held_()[11];   
(void)({ const Value t16111 = hcol_15700; set(c2_15674->v, NM(27), t16111, SITE(10323)); t16111; });
(void)({ const Value t16112 = c2_15674->v; ({ const Value t16113[] = {get(q2_15680, NM(552), SITE(10324))}; invoke(t16112, NM(204), SITE(10325), t16113, uint32_t(1)); }); });
if (fine2_15689) {
{
(void)({ const Value t16114 = c2_15674->v; invoke(t16114, NM(35), SITE(10326), nullptr, uint32_t(0)); });
(void)({ const Value t16115 = c2_15674->v; ({ const Value t16116[] = {get(q2_15680, NM(552), SITE(10327))}; invoke(t16115, NM(121), SITE(10328), t16116, uint32_t(1)); }); });
Value dk_16014 = ({ const Value t16117[] = {hcol_15700, TX(904), Value(0.72)}; call(G.blend3_1968, undefined, t16117, uint32_t(3)); });
if (truthy(white2_15990)) {
{
(void)({ Value t16121 = c2_15674->v; ({ const Value t16120 = (truthy(get(o_15679, NM(168), SITE(10330))) ? ({ const Value t16118 = o_15679; ({ const Value t16119[] = {white2_15990}; invoke(t16118, NM(168), SITE(10329), t16119, uint32_t(1)); }); }) : white2_15990); set(t16121, NM(27), t16120, SITE(10331)); t16120; }); });
(void)({ const Value t16122 = c2_15674->v; invoke(t16122, NM(119), SITE(10332), nullptr, uint32_t(0)); });
(void)({ const Value t16123 = c2_15674->v; ({ const Value t16124[] = {Value(0.06), Value(0.14)}; invoke(t16123, NM(326), SITE(10333), t16124, uint32_t(2)); }); });
(void)({ const Value t16125 = c2_15674->v; ({ const Value t16126[] = {Value(0.36), Value(0.06)}; invoke(t16125, NM(276), SITE(10334), t16126, uint32_t(2)); }); });
(void)({ const Value t16127 = c2_15674->v; ({ const Value t16128[] = {Value(0.34), Value((-0.02))}; invoke(t16127, NM(276), SITE(10335), t16128, uint32_t(2)); }); });
(void)({ const Value t16129 = c2_15674->v; ({ const Value t16130[] = {Value(0.2), Value(0.03), Value(0.1), Value(0.08)}; invoke(t16129, NM(327), SITE(10336), t16130, uint32_t(4)); }); });
(void)({ const Value t16131 = c2_15674->v; invoke(t16131, NM(277), SITE(10337), nullptr, uint32_t(0)); });
(void)({ const Value t16132 = c2_15674->v; invoke(t16132, NM(204), SITE(10338), nullptr, uint32_t(0)); });
}
}
if ((equal(pat_15698, TX(910)) && less(element(({ const Value t16133[] = {hcol_15700}; call(G.rgb6_1966, undefined, t16133, uint32_t(1)); }), 0.0), Value(190.0), 1))) {
{
(void)({ const Value t16134 = other2_15699; set(c2_15674->v, NM(27), t16134, SITE(10339)); t16134; });
(void)({ const Value t16135 = c2_15674->v; invoke(t16135, NM(119), SITE(10340), nullptr, uint32_t(0)); });
(void)({ const Value t16136 = c2_15674->v; ({ const Value t16137[] = {Value(-0.0), Value(0.0), Value(0.13), Value(0.16), Value(0.0), Value(0.0), Value(G.TAU17_1953)}; invoke(t16136, NM(324), SITE(10341), t16137, uint32_t(7)); }); });
(void)({ const Value t16138 = c2_15674->v; invoke(t16138, NM(204), SITE(10342), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t16139 = get(q2_15680, NM(1029), SITE(10343)); truthy(t16139) ? t16139 : get(q2_15680, NM(36), SITE(10344)); }))) {
{
(void)({ Value t16142 = c2_15674->v; ({ const Value t16141 = (truthy(get(q2_15680, NM(36), SITE(10345))) ? pale2_15702 : ((equal(pat_15698, TX(910)) || equal(pat_15698, TX(917))) ? ({ const Value t16140[] = {pale2_15702, TX(931), Value(0.45)}; call(G.blend3_1968, undefined, t16140, uint32_t(3)); }) : dk_16014)); set(t16142, NM(27), t16141, SITE(10346)); t16141; }); });
(void)({ const Value t16143 = c2_15674->v; invoke(t16143, NM(119), SITE(10347), nullptr, uint32_t(0)); });
(void)({ const Value t16144 = c2_15674->v; ({ const Value t16145[] = {Value(0.37), Value((-0.05)), Value(0.085), Value(0.1), Value(0.0), Value(0.0), Value(G.TAU17_1953)}; invoke(t16144, NM(324), SITE(10348), t16145, uint32_t(7)); }); });
(void)({ const Value t16146 = c2_15674->v; invoke(t16146, NM(204), SITE(10349), nullptr, uint32_t(0)); });
if (truthy(get(q2_15680, NM(36), SITE(10350)))) {
{
(void)({ const Value t16147 = c2_15674->v; invoke(t16147, NM(119), SITE(10351), nullptr, uint32_t(0)); });
(void)({ const Value t16148 = c2_15674->v; ({ const Value t16149[] = {element(get(q2_15680, NM(287), SITE(10352)), 0.0), element(get(q2_15680, NM(287), SITE(10353)), 1.0), Value(0.034), Value(0.0), Value(G.TAU17_1953)}; invoke(t16148, NM(275), SITE(10354), t16149, uint32_t(5)); }); });
(void)({ const Value t16150 = c2_15674->v; invoke(t16150, NM(204), SITE(10355), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t16151 = equal(pat_15698, TX(969)); t16151 ? Value(t16151) : get(q2_15680, NM(912), SITE(10356)); }))) {
{
(void)({ const Value t16152 = dk_16014; set(c2_15674->v, NM(27), t16152, SITE(10357)); t16152; });
(void)({ const Value t16153 = c2_15674->v; invoke(t16153, NM(119), SITE(10358), nullptr, uint32_t(0)); });
(void)({ const Value t16154 = c2_15674->v; ({ const Value t16155[] = {Value((-0.04)), Value(0.02)}; invoke(t16154, NM(326), SITE(10359), t16155, uint32_t(2)); }); });
(void)({ const Value t16156 = c2_15674->v; ({ const Value t16157[] = {Value(0.09), Value(0.075)}; invoke(t16156, NM(276), SITE(10360), t16157, uint32_t(2)); }); });
(void)({ const Value t16158 = c2_15674->v; ({ const Value t16159[] = {Value(0.3), Value((-0.03))}; invoke(t16158, NM(276), SITE(10361), t16159, uint32_t(2)); }); });
(void)({ const Value t16160 = c2_15674->v; ({ const Value t16161[] = {Value(0.24), Value((-0.06))}; invoke(t16160, NM(276), SITE(10362), t16161, uint32_t(2)); }); });
(void)({ const Value t16162 = c2_15674->v; ({ const Value t16163[] = {Value(0.08), Value(0.0)}; invoke(t16162, NM(276), SITE(10363), t16163, uint32_t(2)); }); });
(void)({ const Value t16164 = c2_15674->v; invoke(t16164, NM(277), SITE(10364), nullptr, uint32_t(0)); });
(void)({ const Value t16165 = c2_15674->v; invoke(t16165, NM(204), SITE(10365), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_15680, NM(912), SITE(10366)))) {
{
(void)({ const Value t16166 = pale2_15702; set(c2_15674->v, NM(27), t16166, SITE(10367)); t16166; });
(void)({ const Value t16167 = c2_15674->v; invoke(t16167, NM(119), SITE(10368), nullptr, uint32_t(0)); });
(void)({ const Value t16168 = c2_15674->v; ({ const Value t16169[] = {Value(0.0), Value((-0.14))}; invoke(t16168, NM(326), SITE(10369), t16169, uint32_t(2)); }); });
(void)({ const Value t16170 = c2_15674->v; ({ const Value t16171[] = {Value(0.3), Value((-0.12))}; invoke(t16170, NM(276), SITE(10370), t16171, uint32_t(2)); }); });
(void)({ const Value t16172 = c2_15674->v; ({ const Value t16173[] = {Value(0.28), Value((-0.05))}; invoke(t16172, NM(276), SITE(10371), t16173, uint32_t(2)); }); });
(void)({ const Value t16174 = c2_15674->v; ({ const Value t16175[] = {Value(0.06), Value((-0.05))}; invoke(t16174, NM(276), SITE(10372), t16175, uint32_t(2)); }); });
(void)({ const Value t16176 = c2_15674->v; invoke(t16176, NM(277), SITE(10373), nullptr, uint32_t(0)); });
(void)({ const Value t16177 = c2_15674->v; invoke(t16177, NM(204), SITE(10374), nullptr, uint32_t(0)); });
}
}
if (equal(pat_15698, TX(985))) {
{
(void)({ const Value t16178 = dk_16014; set(c2_15674->v, NM(27), t16178, SITE(10375)); t16178; });
(void)({ const Value t16179 = c2_15674->v; invoke(t16179, NM(119), SITE(10376), nullptr, uint32_t(0)); });
(void)({ const Value t16180 = c2_15674->v; ({ const Value t16181[] = {Value(0.34), Value((-0.03)), Value(0.12), Value(0.13), Value(0.0), Value(0.0), Value(G.TAU17_1953)}; invoke(t16180, NM(324), SITE(10377), t16181, uint32_t(7)); }); });
(void)({ const Value t16182 = c2_15674->v; invoke(t16182, NM(204), SITE(10378), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t16186 = ({ const Value t16185 = ({ const bool t16184 = (((equal(pat_15698, TX(918)) || equal(pat_15698, TX(919))) || equal(pat_15698, TX(970))) || equal(pat_15698, TX(971))); t16184 ? Value(t16184) : ({ const bool t16183 = equal(pat_15698, TX(952)); !t16183 ? Value(t16183) : get(q2_15680, NM(1011), SITE(10379)); }); }); truthy(t16185) ? t16185 : Value(equal(pat_15698, TX(920))); }); truthy(t16186) ? t16186 : Value(equal(pat_15698, TX(912))); }))) {
{
(void)({ const Value t16187 = other2_15699; set(c2_15674->v, NM(27), t16187, SITE(10380)); t16187; });
(void)({ const Value t16188 = c2_15674->v; invoke(t16188, NM(119), SITE(10381), nullptr, uint32_t(0)); });
(void)({ const Value t16189 = c2_15674->v; ({ const Value t16190[] = {Value((-0.1)), Value((-0.16))}; invoke(t16189, NM(326), SITE(10382), t16190, uint32_t(2)); }); });
(void)({ const Value t16191 = c2_15674->v; ({ const Value t16192[] = {Value(0.45), Value((-0.1))}; invoke(t16191, NM(276), SITE(10383), t16192, uint32_t(2)); }); });
(void)({ const Value t16193 = c2_15674->v; ({ const Value t16194[] = {Value(0.42), Value(0.02)}; invoke(t16193, NM(276), SITE(10384), t16194, uint32_t(2)); }); });
(void)({ const Value t16195 = c2_15674->v; ({ const Value t16196[] = {Value(0.2), Value(0.035), Value(0.1), Value((-0.02))}; invoke(t16195, NM(327), SITE(10385), t16196, uint32_t(4)); }); });
(void)({ const Value t16197 = c2_15674->v; invoke(t16197, NM(277), SITE(10386), nullptr, uint32_t(0)); });
(void)({ const Value t16198 = c2_15674->v; invoke(t16198, NM(204), SITE(10387), nullptr, uint32_t(0)); });
}
}
if ((equal(pat_15698, TX(920)) || equal(pat_15698, TX(972)))) {
{
(void)({ Value t16201 = c2_15674->v; ({ const Value t16200 = ({ const Value t16199[] = {base11_15697, TX(904), Value(0.8)}; call(G.blend3_1968, undefined, t16199, uint32_t(3)); }); set(t16201, NM(27), t16200, SITE(10388)); t16200; }); });
(void)({ const Value t16202 = c2_15674->v; invoke(t16202, NM(119), SITE(10389), nullptr, uint32_t(0)); });
(void)({ const Value t16203 = c2_15674->v; ({ const Value t16204[] = {Value(0.12), Value((equal(pat_15698, TX(972)) ? 0.02 : 0.06)), Value((equal(pat_15698, TX(972)) ? 0.12 : 0.1)), Value((equal(pat_15698, TX(972)) ? 0.1 : 0.05)), Value((-0.4)), Value(0.0), Value(G.TAU17_1953)}; invoke(t16203, NM(324), SITE(10390), t16204, uint32_t(7)); }); });
(void)({ const Value t16205 = c2_15674->v; invoke(t16205, NM(204), SITE(10391), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const bool t16206 = equal(pat_15698, TX(983)); t16206 ? Value(t16206) : get(q2_15680, NM(1041), SITE(10392)); }))) {
{
(void)({ Value t16209 = c2_15674->v; ({ const Value t16208 = ({ const Value t16207[] = {base11_15697, TX(904), Value(0.7)}; call(G.blend3_1968, undefined, t16207, uint32_t(3)); }); set(t16209, NM(27), t16208, SITE(10393)); t16208; }); });
(void)({ const Value t16210 = c2_15674->v; invoke(t16210, NM(119), SITE(10394), nullptr, uint32_t(0)); });
(void)({ const Value t16211 = c2_15674->v; ({ const Value t16212[] = {Value(0.33), Value(0.0), Value(0.15), Value(0.09), Value(0.0), Value(0.0), Value(G.TAU17_1953)}; invoke(t16211, NM(324), SITE(10395), t16212, uint32_t(7)); }); });
(void)({ const Value t16213 = c2_15674->v; invoke(t16213, NM(204), SITE(10396), nullptr, uint32_t(0)); });
}
}
if (equal(pat_15698, TX(986))) {
{
(void)({ const Value t16214 = other2_15699; set(c2_15674->v, NM(289), t16214, SITE(10397)); t16214; });
(void)({ const double t16215 = 0.018; set(c2_15674->v, NM(290), Value(t16215), SITE(10398)); t16215; });
(void)({ const Value t16216 = c2_15674->v; invoke(t16216, NM(119), SITE(10399), nullptr, uint32_t(0)); });
for (Walk t16217(listed({Value((-0.05)), Value(0.0), Value(0.05)})); t16217.next();) { Value e_16016 = t16217.now();
{
(void)({ const Value t16218 = c2_15674->v; ({ const Value t16219[] = {e_16016, Value(0.26)}; invoke(t16218, NM(326), SITE(10400), t16219, uint32_t(2)); }); });
(void)({ const Value t16220 = c2_15674->v; ({ const Value t16221[] = {add(e_16016, Value(0.02)), Value(0.16)}; invoke(t16220, NM(276), SITE(10401), t16221, uint32_t(2)); }); });
}
}
(void)({ const Value t16222 = c2_15674->v; ({ const Value t16223[] = {Value(0.02), Value(0.03)}; invoke(t16222, NM(326), SITE(10402), t16223, uint32_t(2)); }); });
(void)({ const Value t16224 = c2_15674->v; ({ const Value t16225[] = {Value((-0.12)), Value(0.0)}; invoke(t16224, NM(276), SITE(10403), t16225, uint32_t(2)); }); });
(void)({ const Value t16226 = c2_15674->v; invoke(t16226, NM(291), SITE(10404), nullptr, uint32_t(0)); });
}
}
if (equal(pat_15698, TX(967))) {
{
(void)({ const Value t16227 = other2_15699; set(c2_15674->v, NM(27), t16227, SITE(10405)); t16227; });
(void)({ const Value t16228 = c2_15674->v; invoke(t16228, NM(119), SITE(10406), nullptr, uint32_t(0)); });
(void)({ const Value t16229 = c2_15674->v; ({ const Value t16230[] = {Value(0.02), Value(0.12), Value(0.12), Value(0.14), Value(0.0), Value(0.0), Value(G.TAU17_1953)}; invoke(t16229, NM(324), SITE(10407), t16230, uint32_t(7)); }); });
(void)({ const Value t16231 = c2_15674->v; invoke(t16231, NM(204), SITE(10408), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t16232 = get(q2_15680, NM(1019), SITE(10409)); !truthy(t16232) ? t16232 : Value(!equal(pat_15698, TX(903))); }))) {
{
(void)({ Value t16235 = c2_15674->v; ({ const Value t16234 = ({ const Value t16233[] = {hcol_15700, TX(987), Value(0.25)}; call(G.blend3_1968, undefined, t16233, uint32_t(3)); }); set(t16235, NM(27), t16234, SITE(10410)); t16234; }); });
(void)({ const Value t16236 = c2_15674->v; ({ const Value t16237[] = {Value((-0.2)), Value((-0.2)), Value(0.7), Value(0.5)}; invoke(t16236, NM(46), SITE(10411), t16237, uint32_t(4)); }); });
}
}
Value G23_16015 = ({ const Value t16238 = c2_15674->v; ({ const Value t16239[] = {Value(0.0), Value(0.1), Value(0.0), Value((-0.12))}; invoke(t16238, NM(301), SITE(10412), t16239, uint32_t(4)); }); });
(void)({ const Value t16240 = G23_16015; ({ const Value t16241[] = {Value(0.0), TX(988)}; invoke(t16240, NM(45), SITE(10413), t16241, uint32_t(2)); }); });
(void)({ const Value t16242 = G23_16015; ({ const Value t16243[] = {Value(0.5), TX(921)}; invoke(t16242, NM(45), SITE(10414), t16243, uint32_t(2)); }); });
(void)({ const Value t16244 = G23_16015; ({ const Value t16245[] = {Value(1.0), TX(989)}; invoke(t16244, NM(45), SITE(10415), t16245, uint32_t(2)); }); });
(void)({ const Value t16246 = G23_16015; set(c2_15674->v, NM(27), t16246, SITE(10416)); t16246; });
(void)({ const Value t16247 = c2_15674->v; ({ const Value t16248[] = {Value((-0.25)), Value((-0.3)), Value(0.8), Value(0.7)}; invoke(t16247, NM(46), SITE(10417), t16248, uint32_t(4)); }); });
(void)({ const Value t16249 = c2_15674->v; invoke(t16249, NM(40), SITE(10418), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t16250 = get(q2_15680, NM(1003), SITE(10419)); !truthy(t16250) ? t16250 : Value(fine2_15689); }))) {
{
(void)({ const Value t16251 = c2_15674->v; invoke(t16251, NM(119), SITE(10420), nullptr, uint32_t(0)); });
(void)f1107(listed({listed({Value((-0.2)), Value((-0.02))}), listed({Value((-0.185)), Value(0.12)}), listed({Value((-0.12)), Value(0.2)}), listed({Value((-0.02)), Value(0.232)}), listed({Value(0.07), Value(0.212)}), listed({Value(0.13), Value(0.165)}), listed({Value(0.155), Value(0.112)}), listed({Value(0.118), Value(0.098)}), listed({Value(0.1), Value(0.066)}), listed({Value(0.066), Value(0.084)}), listed({Value(0.04), Value(0.04)}), listed({Value(0.008), Value(0.062)}), listed({Value((-0.03)), Value(0.005)}), listed({Value((-0.07)), Value(0.02)}), listed({Value((-0.11)), Value((-0.05))})}), c2_15674);
(void)({ Value t16254 = c2_15674->v; ({ const Value t16253 = ({ const Value t16252[] = {hcol_15700, TX(954), Value(0.13)}; call(G.blend3_1968, undefined, t16252, uint32_t(3)); }); set(t16254, NM(27), t16253, SITE(10421)); t16253; }); });
(void)({ const Value t16255 = c2_15674->v; invoke(t16255, NM(204), SITE(10422), nullptr, uint32_t(0)); });
if (near14_15690) {
{
(void)({ const Value t16256 = c2_15674->v; invoke(t16256, NM(119), SITE(10423), nullptr, uint32_t(0)); });
{ double i_16017 = 0.0;
for (; (i_16017 < 12.0); (i_16017 = (i_16017 + 1.0))) {
{
double X_16018 = ((-0.14) + (0.24 * num(({ const Value t16258[] = {Value(i_16017), Value(93.0)}; call(G.hash_268, undefined, t16258, uint32_t(2)); })))); double Y_16019 = (0.06 + (0.13 * num(({ const Value t16259[] = {Value(i_16017), Value(94.0)}; call(G.hash_268, undefined, t16259, uint32_t(2)); }))));
(void)({ const Value t16260 = c2_15674->v; ({ const Value t16261[] = {Value(X_16018), Value(Y_16019)}; invoke(t16260, NM(326), SITE(10424), t16261, uint32_t(2)); }); });
(void)({ const Value t16262 = c2_15674->v; ({ const Value t16263[] = {Value((X_16018 + 0.03)), Value((Y_16019 + 0.01)), Value((X_16018 + 0.045)), Value((Y_16019 - 0.015))}; invoke(t16262, NM(327), SITE(10425), t16263, uint32_t(4)); }); });
}
} }
(void)({ const Value t16264 = TX(990); set(c2_15674->v, NM(289), t16264, SITE(10426)); t16264; });
(void)({ const double t16265 = 0.012; set(c2_15674->v, NM(290), Value(t16265), SITE(10427)); t16265; });
(void)({ const Value t16266 = c2_15674->v; invoke(t16266, NM(291), SITE(10428), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t16267 = get(q2_15680, NM(1019), SITE(10429)); !truthy(t16267) ? t16267 : Value(fine2_15689); }))) {
{
(void)({ const Value t16268 = base11_15697; set(c2_15674->v, NM(27), t16268, SITE(10430)); t16268; });
(void)({ const Value t16269 = c2_15674->v; invoke(t16269, NM(119), SITE(10431), nullptr, uint32_t(0)); });
for (Walk t16270(({ Arr* t16272 = array(4); t16272->push(listed({Value((-0.06)), Value(0.08), Value(0.07)})); t16272->push(listed({Value(0.0), Value(0.115), Value(0.055)})); t16272->push(listed({Value((-0.09)), Value((-0.01)), Value(0.075)})); spread(t16272, (truthy(get(q2_15680, NM(1045), SITE(10432))) ? listed({listed({Value(0.04), Value(0.14), Value(0.06)}), listed({Value((-0.02)), Value(0.16), Value(0.06)})}) : Value(array()))); Value{t16272}; })); t16270.next();) { const Value t16271 = listOf(t16270.now()); Value X_16020 = element(t16271, 0.0); Value Y_16021 = element(t16271, 1.0); Value r4_16022 = element(t16271, 2.0);
{
(void)({ const Value t16273 = c2_15674->v; ({ const Value t16274[] = {add(X_16020, r4_16022), Y_16021}; invoke(t16273, NM(326), SITE(10433), t16274, uint32_t(2)); }); });
(void)({ const Value t16275 = c2_15674->v; ({ const Value t16276[] = {X_16020, Y_16021, r4_16022, Value(0.0), Value(G.TAU17_1953)}; invoke(t16275, NM(275), SITE(10434), t16276, uint32_t(5)); }); });
}
}
(void)({ const Value t16277 = c2_15674->v; invoke(t16277, NM(204), SITE(10435), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t16278 = get(q2_15680, NM(1024), SITE(10436)); !truthy(t16278) ? t16278 : Value(!truthy(suit2_15694)); }))) {
{
(void)({ const Value t16279 = base11_15697; set(c2_15674->v, NM(27), t16279, SITE(10437)); t16279; });
(void)({ const Value t16280 = c2_15674->v; invoke(t16280, NM(119), SITE(10438), nullptr, uint32_t(0)); });
for (Walk t16281(listed({listed({Value((-0.04)), Value(0.2), Value(0.13)}), listed({Value(0.05), Value(0.22), Value(0.1)}), listed({Value((-0.1)), Value(0.12), Value(0.1)})})); t16281.next();) { const Value t16282 = listOf(t16281.now()); Value X_16023 = element(t16282, 0.0); Value Y_16024 = element(t16282, 1.0); Value r4_16025 = element(t16282, 2.0);
{
(void)({ const Value t16283 = c2_15674->v; ({ const Value t16284[] = {add(X_16023, r4_16025), Y_16024}; invoke(t16283, NM(326), SITE(10439), t16284, uint32_t(2)); }); });
(void)({ const Value t16285 = c2_15674->v; ({ const Value t16286[] = {X_16023, Y_16024, r4_16025, Value(0.0), Value(G.TAU17_1953)}; invoke(t16285, NM(275), SITE(10440), t16286, uint32_t(5)); }); });
}
}
(void)({ const Value t16287 = c2_15674->v; invoke(t16287, NM(204), SITE(10441), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// see 62870
Value w1256(const Call& c) { (void)c;   const Value PX_17035 = c.fn->held_()[0]; const Value i_17028 = c.fn->held_()[1]; const Value z_17042 = c.fn->held_()[2]; const Value K2_17027 = c.fn->held_()[3];  Value a2_17047 = c[0]; Value b_17048 = c[1]; 
return Value((({ Value t19313 = ({ const Value t19312[] = {add(get(i_17028, NM(103), SITE(12254)), b_17048), z_17042}; call(PX_17035, undefined, t19312, uint32_t(2)); }); less(t19313, Value((num(get(get(K2_17027, NM(488), SITE(12255)), NM(7), SITE(12256))) - 5.0)), 1); }) && ({ Value t19315 = ({ const Value t19314[] = {add(get(i_17028, NM(103), SITE(12257)), a2_17047), z_17042}; call(PX_17035, undefined, t19314, uint32_t(2)); }); less(t19315, add(get(K2_17027, NM(526), SITE(12258)), Value(5.0)), 0); })));
}
// function 64150
static Sleeper g1342(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17488 = c[0]; 
Value o_17489 = ({ const Value t20456 = S44_17488; ({ const Value t20457[] = {({ Obj* t20458 = object(3); copyInto(t20458, ({ const Value t20459 = S44_17488; ({ const Value t20460[] = {TX(1122)}; invoke(t20459, NM(425), SITE(12897), t20460, uint32_t(1)); }); })); t20458->put(NM(297), Value(2.0)); t20458->put(NM(597), TX(1382)); Value{t20458}; }), ({ const Value t20461 = S44_17488; ({ const Value t20462[] = {TX(13), TX(9)}; invoke(t20461, NM(1137), SITE(12898), t20462, uint32_t(2)); }); })}; invoke(t20456, NM(1138), SITE(12899), t20457, uint32_t(2)); }); }); Value d_17490 = ({ const Value t20463 = S44_17488; ({ const Value t20464[] = {TX(1145), o_17489}; invoke(t20463, NM(1139), SITE(12900), t20464, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20465 = o_17489; ({ const Value t20466[] = {get(S44_17488, NM(7), SITE(12901)), get(S44_17488, NM(522), SITE(12902)), made(SHAPE(271), {Value(0.8)})}; invoke(t20465, NM(1136), SITE(12903), t20466, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20467[] = {S44_17488, d_17490, Value(2.0)}; call(G.sniff_7556, undefined, t20467, uint32_t(3)); })});
(void)(co_await Each{({ const Value t20468[] = {S44_17488, d_17490, Value(true)}; call(G.pee_7557, undefined, t20468, uint32_t(3)); })});
(void)(co_await Each{({ const Value t20469 = o_17489; ({ const Value t20470[] = {TX(1239), Value(3.0), made(SHAPE(182), {TX(1231)})}; invoke(t20469, NM(1140), SITE(12904), t20470, uint32_t(3)); }); })});
Value big4_17491 = ({ const Value t20471 = S44_17488; ({ const Value t20472[] = {TX(1135), TX(9)}; invoke(t20471, NM(1138), SITE(12905), t20472, uint32_t(2)); }); }); Value e_17492 = ({ const Value t20473 = S44_17488; ({ const Value t20474[] = {({ const Value t20475[] = {S44_17488}; call(G.breed_2178, undefined, t20475, uint32_t(1)); }), big4_17491}; invoke(t20473, NM(1139), SITE(12906), t20474, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20476 = big4_17491; ({ const Value t20477[] = {add(get(S44_17488, NM(7), SITE(12907)), Value(2.2)), get(S44_17488, NM(522), SITE(12908))}; invoke(t20476, NM(1136), SITE(12909), t20477, uint32_t(2)); }); })});
(void)({ const Value t20478[] = {S44_17488, d_17490, Value((-14.0))}; call(G.bark_2179, undefined, t20478, uint32_t(3)); });
(void)({ const bool t20479 = true; set(d_17490, NM(1141), Value(t20479), SITE(12910)); t20479; });
{ double i_17493 = 0.0;
for (; (i_17493 < 3.0); (i_17493 = (i_17493 + 1.0))) {
{
(void)(co_await Each{({ const Value t20481 = d_17490; ({ const Value t20482[] = {add(get(S44_17488, NM(7), SITE(12911)), Value(0.9)), Value((num(get(S44_17488, NM(522), SITE(12912))) - 0.1)), made(SHAPE(271), {Value(2.0)})}; invoke(t20481, NM(1136), SITE(12913), t20482, uint32_t(3)); }); })});
(void)({ const Value t20483[] = {S44_17488, d_17490, Value((-16.0))}; call(G.bark_2179, undefined, t20483, uint32_t(3)); });
(void)(co_await Each{({ const Value t20484 = d_17490; ({ const Value t20485[] = {add(get(S44_17488, NM(7), SITE(12914)), Value(0.5)), Value((num(get(S44_17488, NM(522), SITE(12915))) - 0.1))}; invoke(t20484, NM(1136), SITE(12916), t20485, uint32_t(2)); }); })});
}
} }
(void)(co_await Each{({ const Value t20486 = S44_17488; ({ const Value t20487[] = {({ const Value t20488 = big4_17491; ({ const Value t20489[] = {TX(1241), Value(2.0)}; invoke(t20488, NM(1140), SITE(12917), t20489, uint32_t(2)); }); }), ({ const Value t20490 = o_17489; ({ const Value t20491[] = {TX(1383), Value(2.0)}; invoke(t20490, NM(1140), SITE(12918), t20491, uint32_t(2)); }); })}; invoke(t20486, NM(292), SITE(12919), t20487, uint32_t(2)); }); })});
(void)({ const bool t20492 = false; set(d_17490, NM(1141), Value(t20492), SITE(12920)); t20492; });
(void)({ const Value t20493 = S44_17488; ({ const Value t20494[] = {({ const Value t20495 = big4_17491; ({ const Value t20496[] = {Value(1.0)}; invoke(t20495, NM(143), SITE(12921), t20496, uint32_t(1)); }); })}; invoke(t20493, NM(453), SITE(12922), t20494, uint32_t(1)); }); });
(void)({ e_17492; undefined; });
(void)(co_await Each{({ const Value t20497 = o_17489; ({ const Value t20498[] = {Value((-1.0)), made(SHAPE(271), {Value(0.9)})}; invoke(t20497, NM(143), SITE(12923), t20498, uint32_t(2)); }); })});
co_return undefined;
}
Value w1342(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1342(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64413
Value w1387(const Call& c) { (void)c;     Value a2_17586 = c[0]; 
return ({ const Value t21056 = a2_17586; ({ const Value t21057[] = {Value(1.0)}; invoke(t21056, NM(143), SITE(13291), t21057, uint32_t(1)); }); });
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
// function 65553
Value w1573(const Call& c) { (void)c;     Value b_17978 = c[0]; 
return ({ const Value t23594 = b_17978; ({ const Value t23595[] = {TX(1183), Value(2.0)}; invoke(t23594, NM(1140), SITE(14991), t23595, uint32_t(2)); }); });
}
// function 65768
Value w1598(const Call& c) { (void)c;     Value r4_18040 = c[0]; 
return Value(({ const bool t24054 = true; set(r4_18040, NM(1144), Value(t24054), SITE(15327)); t24054; }));
}
// function 65860
Value w1615(const Call& c) { (void)c;   const Value outside5_18051 = c.fn->held_()[0];   
return get(outside5_18051, NM(862), SITE(15486));
}
// function 66295
static Sleeper g1652(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_18156 = c.fn->held_()[0]; const Value D11_18154 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t25175 = a2_18156; ({ const Value t25176[] = {add(D11_18154, Value(0.4)), Value(25.6), made(SHAPE(328), {Value(true), Value(true)})}; invoke(t25175, NM(1136), SITE(16116), t25176, uint32_t(3)); }); })});
(void)({ const double t25177 = (-1.0); set(a2_18156, NM(370), Value(t25177), SITE(16117)); t25177; });
(void)({ const Value t25179 = ({ const Value t25178 = TX(1386); set(a2_18156, NM(698), t25178, SITE(16118)); t25178; }); set(a2_18156, NM(361), t25179, SITE(16119)); t25179; });
co_return undefined;
}
Value w1652(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1652(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66790
Value w1706(const Call& c) { (void)c;   const Value l_18292 = c.fn->held_()[0]; const Value S44_18290 = c.fn->held_()[1];  Value a2_18296 = c[0]; Value i_18297 = c[1]; 
return ({ const Value t26031 = Value(function(w1707, "", 0, {a2_18296, i_18297, l_18292, S44_18290}, 0)); call(t26031, undefined, nullptr, uint32_t(0)); });
}
// function 67886
Value w1827(const Call& c) { (void)c;   const Value S44_18662 = c.fn->held_()[0]; const Value t0_18674 = c.fn->held_()[1]; const Value T6_18673 = c.fn->held_()[2];   
return Value(less(Value((num(get(S44_18662, NM(174), SITE(18196))) - num(t0_18674))), T6_18673, 1));
}
// bought 67929
static Sleeper g1832(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18682 = c[0]; Value a2_18683 = c[1]; Value car3_18684 = c[2]; 
Value k_18685 = ({ const Value t28413 = S44_18682; ({ const Value t28414[] = {TX(1078), TX(1742), TX(784), TX(1570), TX(634), TX(305), TX(1078), TX(1143), TX(1743)}; invoke(t28413, NM(1137), SITE(18212), t28414, uint32_t(9)); }); });
if (equal(k_18685, TX(1742))) {
{
const Value t28416 = listOf(({ const Value t28415[] = {S44_18682}; call(G.snack_2183, undefined, t28415, uint32_t(1)); })); Value has10_18686 = element(t28416, 0.0); Value pose4_18687 = element(t28416, 1.0);
(void)({ const Value t28417 = has10_18686; set(a2_18683, NM(84), t28417, SITE(18213)); t28417; });
(void)({ const Value t28420 = ({ const Value t28418 = S44_18682; ({ const Value t28419[] = {TX(813), TX(891), TX(1303), TX(869)}; invoke(t28418, NM(1137), SITE(18214), t28419, uint32_t(4)); }); }); set(a2_18683, NM(792), t28420, SITE(18215)); t28420; });
if (truthy(({ const Value t28421 = S44_18682; ({ const Value t28422[] = {Value(0.6)}; invoke(t28421, NM(124), SITE(18216), t28422, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t28423 = a2_18683; ({ const Value t28424[] = {pose4_18687, ({ const Value t28425 = S44_18682; ({ const Value t28426[] = {Value(5.0), Value(14.0)}; invoke(t28425, NM(126), SITE(18217), t28426, uint32_t(2)); }); })}; invoke(t28423, NM(1140), SITE(18218), t28424, uint32_t(2)); }); })});
}
}
} else {
if (equal(k_18685, TX(1078))) {
{
(void)({ const Value t28427 = TX(1078); set(a2_18683, NM(84), t28427, SITE(18219)); t28427; });
(void)(co_await Each{({ const Value t28428 = a2_18683; ({ const Value t28429[] = {TX(1125), ({ const Value t28430 = S44_18682; ({ const Value t28431[] = {Value(4.0), Value(12.0)}; invoke(t28430, NM(126), SITE(18220), t28431, uint32_t(2)); }); })}; invoke(t28428, NM(1140), SITE(18221), t28429, uint32_t(2)); }); })});
if (truthy(({ const Value t28432 = S44_18682; ({ const Value t28433[] = {Value(0.12)}; invoke(t28432, NM(124), SITE(18222), t28433, uint32_t(1)); }); }))) {
{
(void)({ const Value t28434 = S44_18682; ({ const Value t28435[] = {TX(1444), Value((-24.0)), a2_18683}; invoke(t28434, NM(1122), SITE(18223), t28435, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t28436 = a2_18683; ({ const Value t28437[] = {TX(1137), Value(2.4)}; invoke(t28436, NM(1140), SITE(18224), t28437, uint32_t(2)); }); })});
(void)({ const Value t28438 = S44_18682; ({ const Value t28439[] = {TX(1453), add(get(a2_18683, NM(7), SITE(18225)), Value(0.2)), get(a2_18683, NM(522), SITE(18226)), Value(60.0), made(SHAPE(287), {Value(0.2)})}; invoke(t28438, NM(1149), SITE(18227), t28439, uint32_t(5)); }); });
(void)({ const Value t28440 = ({ 0.0; undefined; }); set(a2_18683, NM(84), t28440, SITE(18228)); t28440; });
}
}
}
} else {
if (equal(k_18685, TX(784))) {
(void)({ const double t28441 = 1.0; set(a2_18683, NM(788), Value(t28441), SITE(18229)); t28441; });
} else {
if (equal(k_18685, TX(1570))) {
{
(void)({ const Value t28442 = TX(1570); set(a2_18683, NM(84), t28442, SITE(18230)); t28442; });
}
} else {
if (equal(k_18685, TX(634))) {
(void)({ const Value t28443 = TX(1263); set(a2_18683, NM(84), t28443, SITE(18231)); t28443; });
} else {
if (equal(k_18685, TX(1143))) {
{
(void)({ const Value t28444 = TX(1143); set(a2_18683, NM(84), t28444, SITE(18232)); t28444; });
(void)(co_await Each{({ const Value t28445 = a2_18683; ({ const Value t28446[] = {TX(1385), ({ const Value t28447 = S44_18682; ({ const Value t28448[] = {Value(3.0), Value(7.0)}; invoke(t28447, NM(126), SITE(18233), t28448, uint32_t(2)); }); })}; invoke(t28445, NM(1140), SITE(18234), t28446, uint32_t(2)); }); })});
}
} else {
if (truthy(({ const bool t28451 = equal(k_18685, TX(1743)); !t28451 ? Value(t28451) : ({ const Value t28449 = S44_18682; ({ const Value t28450[] = {Value(0.4)}; invoke(t28449, NM(124), SITE(18235), t28450, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t28452 = TX(1743); set(a2_18683, NM(84), t28452, SITE(18236)); t28452; });
}
}
}
}
}
}
}
}
(void)(co_await Each{({ const Value t28453 = a2_18683; ({ const Value t28454[] = {add(get(car3_18684, NM(7), SITE(18237)), Value(0.3)), get(car3_18684, NM(271), SITE(18238)), made(SHAPE(278), {Value(false)})}; invoke(t28453, NM(1136), SITE(18239), t28454, uint32_t(3)); }); })});
(void)({ const Value t28455 = ({ 0.0; undefined; }); set(a2_18683, NM(84), t28455, SITE(18240)); t28455; });
(void)({ const double t28456 = 0.0; set(a2_18683, NM(788), Value(t28456), SITE(18241)); t28456; });
co_return undefined;
}
Value w1832(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1832(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69420
Value w1889(const Call& c) { (void)c;     Value a2_18858 = c[0]; Value i_18859 = c[1]; 
return ({ const Value t29531 = a2_18858; ({ const Value t29532[] = {(truthy(double(i32(num(i_18859)) & i32(1.0))) ? TX(1075) : TX(637)), Value(7.0), made(SHAPE(182), {(truthy(double(i32(num(i_18859)) & i32(1.0))) ? TX(1079) : ({ 0.0; undefined; }))})}; invoke(t29531, NM(1140), SITE(18945), t29532, uint32_t(3)); }); });
}
// col 71436
Value f1941(Value o_19115, Value css12_19103, Value mixc18_19104, Value L5_19105, double air_19111) { 
return ({ const Value t30266[] = {({ const Value t30267[] = {({ const Value t30268[] = {({ const Value t30269 = L5_19105; ({ const Value t30270[] = {o_19115}; invoke(t30269, NM(193), SITE(19559), t30270, uint32_t(1)); }); }), get(L5_19105, NM(506), SITE(19560)), Value((air_19111 * 0.8))}; call(mixc18_19104, undefined, t30268, uint32_t(3)); }), get(L5_19105, NM(104), SITE(19561)), Value((0.35 * num(get(L5_19105, NM(65), SITE(19562)))))}; call(mixc18_19104, undefined, t30267, uint32_t(3)); })}; call(css12_19103, undefined, t30266, uint32_t(1)); });
}
Value w1941(const Call& c) { (void)c; const Value css12_19103 = c.fn->held_()[0]; const Value mixc18_19104 = c.fn->held_()[1]; const Value L5_19105 = c.fn->held_()[2]; const double air_19111 = num(c.fn->held_()[3]); return Value(f1941(c[0], css12_19103, mixc18_19104, L5_19105, air_19111)); }
// function 79309
Value w2094(const Call& c) { (void)c;   const Value c2_20699 = c.fn->held_()[0];  Value p_20758 = c[0]; Value i_20759 = c[1]; 
return ({ const Value t33693 = c2_20699; const Value t33694 = element(t33693, (truthy(i_20759) ? TX(257) : TX(258))); ({ const Value t33695[] = {element(p_20758, 0.0), element(p_20758, 1.0)}; call(t33694, t33693, t33695, uint32_t(2)); }); });
}
// function 79654
Value w2128(const Call& c) { Globals& G = *now_; (void)c;   const Value o_20929 = c.fn->held_()[0]; Box* q2_21071 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value c2_20930 = c.fn->held_()[2];  Value p_21072 = c[0]; Value x_21073 = c[1]; Value y_21074 = c[2]; Value k_21075 = c[3]; 
if ((!equal(get(p_21072, NM(152), SITE(21826)), TX(86)) || ({ double t33997 = ({ Value t33996 = add(get(p_21072, NM(532), SITE(21827)), Value(3000.0)); Jmod(num(t33996), num(lengthOf(get(o_20929, NM(1414), SITE(21828)), SITE(21829)))); }); !equal(Value(t33997), q2_21071->v); }))) {
return undefined;
}
{ double e_21076 = 0.0;
for (; (e_21076 < 9.0); (e_21076 = (e_21076 + 1.0))) {
{
Value r4_21077 = ({ const Value t33999[] = {Value(((0.07 + (0.05 * num(({ const Value t34000[] = {get(p_21072, NM(532), SITE(21830)), Value((110.0 + e_21076))}; call(G.hash_268, undefined, t34000, uint32_t(2)); })))) * num(k_21075))), Value(0.45), Value(1.3)}; call(G.clamp4_264, undefined, t33999, uint32_t(3)); }); double d_21078 = (num(({ Value t34003 = ({ const Value t34001[] = {get(p_21072, NM(532), SITE(21831)), Value((80.0 + e_21076))}; call(G.hash_268, undefined, t34001, uint32_t(2)); }); add(t34003, ({ const Value t34002[] = {get(p_21072, NM(532), SITE(21832)), Value((120.0 + e_21076))}; call(G.hash_268, undefined, t34002, uint32_t(2)); })); })) - 1.0); Value X_21079 = add(x_21073, Value(((d_21078 * 3.4) * num(k_21075)))); double Y_21080 = ({ double t34005 = (num(y_21074) - (0.3 * num(k_21075))); (t34005 + ((((num(({ const Value t34004[] = {get(p_21072, NM(532), SITE(21833)), Value((90.0 + e_21076))}; call(G.hash_268, undefined, t34004, uint32_t(2)); })) - 0.5) * (1.0 - std::fabs(d_21078))) * 2.0) * num(k_21075))); });
(void)({ const Value t34006 = c2_20930; ({ const Value t34007[] = {Value((num(X_21079) - num(r4_21077))), Value(Y_21080)}; invoke(t34006, NM(326), SITE(21834), t34007, uint32_t(2)); }); });
(void)({ const Value t34008 = c2_20930; ({ const Value t34009[] = {X_21079, Value((Y_21080 - (num(r4_21077) * 0.8)))}; invoke(t34008, NM(276), SITE(21835), t34009, uint32_t(2)); }); });
(void)({ const Value t34010 = c2_20930; ({ const Value t34011[] = {add(X_21079, r4_21077), Value(Y_21080)}; invoke(t34010, NM(276), SITE(21836), t34011, uint32_t(2)); }); });
(void)({ const Value t34012 = c2_20930; ({ const Value t34013[] = {X_21079, Value((Y_21080 + (num(r4_21077) * 0.6)))}; invoke(t34012, NM(276), SITE(21837), t34013, uint32_t(2)); }); });
(void)({ const Value t34014 = c2_20930; invoke(t34014, NM(277), SITE(21838), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// kAt 80041
Value f2138(Value X_21134, Value parts5_21110) { 
return get(({ const Value t34236 = ({ const Value t34234 = parts5_21110; ({ const Value t34235[] = {Value(function(w2139, "", 1, {X_21134}, 2))}; invoke(t34234, NM(208), SITE(22054), t34235, uint32_t(1)); }); }); truthy(t34236) ? t34236 : element(parts5_21110, 0.0); }), NM(152), SITE(22055));
}
// to2 80282
Value f2173(Value X_21375, Value i_21376, Value M7_21319, Value bare6_21332, Value on14_21363, Value Q6_21318, Box* pen7_21371, Value z_21359, Value PX_21307, Value PY_21308, Value H7_21324, Value c2_21306, Box* any2_21368) { 
if (truthy(({ const Value t34571 = ({ const bool t34568 = (less(i_21376, Value(0.0), 0) || less(i_21376, M7_21319, 1)); t34568 ? Value(t34568) : element(bare6_21332, i_21376); }); truthy(t34571) ? t34571 : ({ const Value t34570 = on14_21363; !truthy(t34570) ? t34570 : Value(!truthy(({ const Value t34569[] = {element(Q6_21318, i_21376), i_21376}; call(on14_21363, undefined, t34569, uint32_t(2)); }))); }); }))) {
{
(void)(pen7_21371->v = Value(false));
return undefined;
}
}
Value Z7_21377 = (equal(Value(kindOf(z_21359)), TX(1963)) ? z_21359 : ({ const Value t34572[] = {i_21376}; call(z_21359, undefined, t34572, uint32_t(1)); })); Value x_21378 = ({ const Value t34573[] = {X_21375, Z7_21377}; call(PX_21307, undefined, t34573, uint32_t(2)); }); Value y_21379 = ({ const Value t34574[] = {({ const Value t34575[] = {X_21375}; call(H7_21324, undefined, t34575, uint32_t(1)); }), Z7_21377}; call(PY_21308, undefined, t34574, uint32_t(2)); });
if (truthy(pen7_21371->v)) { (void)({ const Value t34576 = c2_21306; ({ const Value t34577[] = {x_21378, y_21379}; invoke(t34576, NM(276), SITE(22267), t34577, uint32_t(2)); }); });
 } else { (void)({ const Value t34578 = c2_21306; ({ const Value t34579[] = {x_21378, y_21379}; invoke(t34578, NM(326), SITE(22268), t34579, uint32_t(2)); }); });
 }
(void)(pen7_21371->v = (any2_21368->v = Value(true)));
return undefined;
}
// function 80379
Value w2204(const Call& c) { (void)c;   Box* mid6_21346 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Q6_21318 = c.fn->held_()[1]; const Value e_21452 = c.fn->held_()[2];  Value i_21453 = c[0]; 
return Value(({ double t34671 = f2197(element(Q6_21318, i_21453)); (t34671 + (num(e_21452) * 0.17)); }));
}
// function 80405
Value w2217(const Call& c) { (void)c;   const Value z0_21479 = c.fn->held_()[0]; const Value Q6_21318 = c.fn->held_()[1]; const Value c2_21306 = c.fn->held_()[2]; const Value PX_21307 = c.fn->held_()[3]; const Value X0_21320 = c.fn->held_()[4]; const Value dX_21322 = c.fn->held_()[5]; const Value PY_21308 = c.fn->held_()[6]; const Value P15_21323 = c.fn->held_()[7]; const double a2_21481 = num(c.fn->held_()[8]);  Value i_21485 = c[0]; Value n3_21486 = c[1]; 
Value z_21487 = ({ const Value t34692[] = {element(Q6_21318, i_21485)}; call(z0_21479, undefined, t34692, uint32_t(1)); });
(void)({ const Value t34693 = c2_21306; const Value t34694 = element(t34693, (truthy(n3_21486) ? TX(257) : TX(258))); ({ const Value t34695[] = {({ const Value t34696[] = {add(X0_21320, Value((num(i_21485) * num(dX_21322)))), z_21487}; call(PX_21307, undefined, t34696, uint32_t(2)); }), ({ const Value t34697[] = {add(element(P15_21323, i_21485), Value(a2_21481)), z_21487}; call(PY_21308, undefined, t34697, uint32_t(2)); })}; call(t34694, t34693, t34695, uint32_t(2)); }); });
return undefined;
}
// p 83538
Value f2338(double d_22958, Value z_22959, Value H7_22960, Box* PX_22215, Value X_22952, Box* PY_22216, Box* carX_22210, Box* s2_22202, Box* f3_22200, Box* dz_22192, Box* yh_22212, Box* H0_22209) { 
return listed({f2590(add(X_22952, Value(d_22958)), z_22959, carX_22210, s2_22202, f3_22200, dz_22192), Value(f2591(H7_22960, z_22959, yh_22212, H0_22209, f3_22200, dz_22192))});
}
// slab4 85972
Value f2524(Value X0__24293, Value X1__24294, double h0_24295, Value h1_24296, Value col_24297, double al_24298, Box* PX_22215, double TZ2_24234, Box* smear_22281, Box* k_22199, Box* PY_22216, Box* c2_22179, Box* carX_22210, Box* s2_22202, Box* f3_22200, Box* dz_22192, Value world_22181, Box* yh_22212, Box* H0_22209) { Globals& G = *now_; 
double x02_24299 = ({ Value t41995 = f2590(X0__24293, Value(TZ2_24234), carX_22210, s2_22202, f3_22200, dz_22192); (num(t41995) - ((num(smear_22281->v) * num(k_22199->v)) * 0.35)); }); Value x12_24300 = ({ Value t41996 = f2590(X1__24294, Value(TZ2_24234), carX_22210, s2_22202, f3_22200, dz_22192); add(t41996, Value(((num(smear_22281->v) * num(k_22199->v)) * 0.35))); }); double y_24301 = f2591(f2522(Value((num(add(X0__24293, X1__24294)) / 2.0)), world_22181), Value(TZ2_24234), yh_22212, H0_22209, f3_22200, dz_22192);
(void)({ Value t42001 = c2_22179->v; ({ const Value t42000 = ({ const Value t41997[] = {col_24297, Value(({ double t41999 = (al_24298 * ({ Value t41998 = f2590(X1__24294, Value(TZ2_24234), carX_22210, s2_22202, f3_22200, dz_22192); (num(t41998) - num(f2590(X0__24293, Value(TZ2_24234), carX_22210, s2_22202, f3_22200, dz_22192))); })); (t41999 / Jpow(Jmax(0.01, (num(x12_24300) - x02_24299)), 1.0)); }))}; call(G.css2_2578, undefined, t41997, uint32_t(2)); }); set(t42001, NM(27), t42000, SITE(26567)); t42000; }); });
(void)({ const Value t42002 = c2_22179->v; ({ const Value t42003[] = {Value(x02_24299), Value((y_24301 - (num(h1_24296) * num(k_22199->v)))), Value((num(x12_24300) - x02_24299)), Value(((num(h1_24296) - h0_24295) * num(k_22199->v)))}; invoke(t42002, NM(46), SITE(26568), t42003, uint32_t(4)); }); });
return undefined;
}
// function 82894
Value w2653(const Call& c) { (void)c;   Box* land3_22197 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* eye5_22208 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value i_25013 = c[0]; 
return ({ const Value t43568 = land3_22197->v; ({ const Value t43569[] = {i_25013, eye5_22208->v}; invoke(t43568, NM(1621), SITE(27535), t43569, uint32_t(2)); }); });
}
// part_ 83050
Value f2673(Value k2_25104, Value way4_25105, double u2_25095, double q2_25096) { Globals& G = *now_; 
double u_25106 = (u2_25095 + (num(k2_25104) * q2_25096)); double m3_25107 = Jround(u_25106);
return ({ const Value t43655[] = {Value(((less(way4_25105, Value(0.0), 1) ? ((u_25106 - m3_25107) + 0.5) : ((m3_25107 + 0.5) - u_25106)) / q2_25096)), Value(0.001), Value(1.0)}; call(G.clamp4_264, undefined, t43655, uint32_t(3)); });
}
// tracks 85676
Value w2694(const Call& c) { Globals& G = *now_; (void)c;   const Value Q__22328 = c.fn->held_()[0]; const double M7_22317 = num(c.fn->held_()[1]);   
Value q2_25238 = element(Q__22328, double(i32(M7_22317) >> (u32(1.0) & 31))); Value out11_25239 = Value(array());
{ double k2_25240 = 0.0;
for (; ({ double t43710 = k2_25240; less(Value(t43710), ({ const Value t43709[] = {q2_25238}; call(G.tracksOf_315, undefined, t43709, uint32_t(1)); }), 0); }); (k2_25240 = (k2_25240 + 1.0))) {
{
Value l_25241 = Value(array());
{ double i_25242 = 0.0;
for (; (i_25242 <= M7_22317); (i_25242 = (i_25242 + 1.0))) {
(void)({ const Value t43712 = l_25241; ({ const Value t43713[] = {({ const Value t43714[] = {element(Q__22328, i_25242), Value(k2_25240)}; call(G.trackZ_314, undefined, t43714, uint32_t(2)); })}; invoke(t43712, NM(2), SITE(27606), t43713, uint32_t(1)); }); });
} }
(void)({ const Value t43715 = out11_25239; ({ const Value t43716[] = {l_25241}; invoke(t43715, NM(2), SITE(27607), t43716, uint32_t(1)); }); });
}
} }
return out11_25239;
}
// function 86043
Value w2698(const Call& c) { Globals& G = *now_; (void)c;   const Value st6_22182 = c.fn->held_()[0]; const Value off3_22190 = c.fn->held_()[1]; Box* land3_22197 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value world_22181 = c.fn->held_()[3]; Box* own9_22187 = reinterpret_cast<Box*>(c.fn->held_()[4].b);   
Value o_25246 = ((({ Value t43727 = get(st6_22182, NM(1520), SITE(27614)); !equal(t43727, ({ 0.0; undefined; })); }) && !less(off3_22190, Value(0.4), 1)) ? ({ Value t43725; t43725 = ({ const Value t43726 = get(land3_22197->v, NM(843), SITE(27612)); if (t43726.none()) goto L43724; get(t43726, NM(143), SITE(27613)); }); L43724: t43725; }) : ({ 0.0; undefined; })); Value q2_25247 = ({ const Value t43728 = world_22181; ({ const Value t43729[] = {own9_22187->v}; invoke(t43728, NM(661), SITE(27615), t43729, uint32_t(1)); }); });
if (!truthy(({ const Value t43730 = global(NM(305), SITE(27616)); ({ const Value t43731[] = {o_25246}; invoke(t43730, NM(1343), SITE(27617), t43731, uint32_t(1)); }); }))) {
return Value(0.0);
}
Value z_25248 = ({ Value t43733 = G.D5_2647; add(t43733, ({ const Value t43732[] = {q2_25247, o_25246}; call(G.oursAt_297, undefined, t43732, uint32_t(2)); })); });
return Value((less(z_25248, add(({ const Value t43735[] = {q2_25247}; call(G.nearOf_298, undefined, t43735, uint32_t(1)); }), Value(0.3)), 0) ? 1.0 : (less(z_25248, Value((num(({ const Value t43734[] = {q2_25247}; call(G.farOf_299, undefined, t43734, uint32_t(1)); })) - 0.3)), 1) ? (-1.0) : 0.0)));
}
// flood2 86843
Value f2710(Value X_25293, Value z_25294, Value dir_25295, double E2_25296, Value reach9_25297, Value hi_25298, double gap3_25299, Box* dz_22192, Box* f3_22200, Box* PX_22215, Box* PY_22216, Value world_22181, Box* right3_22214, Value box11_22180, Value pools5_22468, Box* c2_22179, Box* yh_22212, Box* white2_22231, Box* L5_22237, Box* carX_22210, Box* RG_22193, Box* here3_22207, Value edge8_22415, Value A3_22320, Value back6_22416, Value N__22321, Box* bot_22213, Box* s2_22202, Box* H0_22209, Box* ra_22232, Box* rt_22234, Box* rb_22233, double M7_22317, Box* X0_22315, double dX_22314, Value P15_22318) { Globals& G = *now_; if (missing(hi_25298)) hi_25298 = Value(0.0); if (missing(gap3_25299)) gap3_25299 = 0.55; 
Value Z7_25300 = add(z_25294, dz_22192->v); double m3_25301 = (num(f3_22200->v) / num(Z7_25300)); Value x_25302 = f2590(X_25293, z_25294, carX_22210, s2_22202, f3_22200, dz_22192); double y_25303 = f2591(({ const Value t43767 = world_22181; ({ const Value t43768[] = {X_25293}; invoke(t43767, NM(42), SITE(27630), t43768, uint32_t(1)); }); }), z_25294, yh_22212, H0_22209, f3_22200, dz_22192);
if (((E2_25296 < 0.02) || (less(dir_25295, Value(0.0), 1) ? (less(x_25302, right3_22214->v, 1) || less(x_25302, Value(({ Value t43769 = get(box11_22180, NM(7), SITE(27631)); (num(t43769) - ((num(reach9_25297) * m3_25301) * 1.2)); })), 0)) : (less(x_25302, get(box11_22180, NM(7), SITE(27632)), 0) || less(x_25302, add(right3_22214->v, Value(((num(reach9_25297) * m3_25301) * 1.2))), 1))))) {
return undefined;
}
Value mid6_25304 = add(X_25293, Value(((num(dir_25295) * num(reach9_25297)) * 0.3))); Value had_25305 = ({ const Value t43770 = pools5_22468; ({ const Value t43771[] = {Value(function(w2711, "", 2, {mid6_25304, reach9_25297}, 2)), Value(0.0)}; invoke(t43770, NM(132), SITE(27633), t43771, uint32_t(2)); }); });
(void)({ const Value t43772 = pools5_22468; ({ const Value t43773[] = {listed({mid6_25304, reach9_25297, Value(E2_25296)})}; invoke(t43772, NM(2), SITE(27634), t43773, uint32_t(1)); }); });
Value dodge_25306 = call(G.dodges_2711, undefined, nullptr, uint32_t(0)); double top3_25307 = 5.0; double steps3_25308 = (truthy(({ const Value t43774 = dodge_25306; !truthy(t43774) ? t43774 : Value(!equal(get(c2_22179->v, NM(537), SITE(27635)), Value(true))); })) ? 0.0 : 3.0); Value near__25309 = f2635(X_25293, world_22181); double tall2_25310 = Jmax(0.8, ((y_25303 - num(yh_22212->v)) / m3_25301)); Value T7_25311 = ({ const Value t43775[] = {made(SHAPE(498), {Z7_25300, Value(tall2_25310), f3_22200->v, dir_25295, hi_25298, reach9_25297, Value(gap3_25299), listed({Value((num((less(near__25309, Value(90.0), 0) ? near__25309 : Value((num(z_25294) - 2.0)))) - num(z_25294))), Value((num(f2634(X_25293, world_22181)) - num(z_25294)))}), Value(((less(f2595(TX(1802), RG_22193, ra_22232, rt_22234, rb_22233), Value(0.4), 1) || less(white2_22231->v, Value(0.4), 1)) ? 0.72 : 0.9)), Value(steps3_25308), get(L5_22237->v, NM(879), SITE(27636)), Value(top3_25307)})}; call(G.patch2_7490, undefined, t43775, uint32_t(1)); });
if (!truthy(T7_25311)) {
return undefined;
}
Value k2_25312 = ({ const Value t43776[] = {Value(((E2_25296 / num(add(Value(1.0), had_25305))) / top3_25307))}; call(G.clamp4_264, undefined, t43776, uint32_t(1)); }); double up6_25313 = (({ double t43781 = f2591(({ const Value t43777 = world_22181; ({ const Value t43778[] = {add(X_25293, Value((num(dir_25295) * 25.0)))}; invoke(t43777, NM(42), SITE(27637), t43778, uint32_t(1)); }); }), z_25294, yh_22212, H0_22209, f3_22200, dz_22192); (t43781 - f2591(({ const Value t43779 = world_22181; ({ const Value t43780[] = {X_25293}; invoke(t43779, NM(42), SITE(27638), t43780, uint32_t(1)); }); }), z_25294, yh_22212, H0_22209, f3_22200, dz_22192)); }) / (25.0 * m3_25301)); double lean6_25314 = ((num(x_25302) - num(carX_22210->v)) / (tall2_25310 * m3_25301));

(void)({ const Value t43782 = c2_22179->v; invoke(t43782, NM(35), SITE(27639), nullptr, uint32_t(0)); });
if (truthy(get(element(RG_22193->v, get(here3_22207->v, NM(623), SITE(27640))), NM(64), SITE(27641)))) {
{
(void)({ const Value t43783 = c2_22179->v; invoke(t43783, NM(119), SITE(27642), nullptr, uint32_t(0)); });
(void)f2680(A3_22320, undefined, M7_22317, PX_22215, X0_22315, dX_22314, PY_22216, P15_22318, c2_22179, carX_22210, s2_22202, f3_22200, dz_22192, yh_22212, H0_22209);
(void)f2681(N__22321, undefined, M7_22317, c2_22179, PX_22215, X0_22315, dX_22314, PY_22216, P15_22318, carX_22210, s2_22202, f3_22200, dz_22192, yh_22212, H0_22209);
(void)({ const Value t43784 = c2_22179->v; invoke(t43784, NM(121), SITE(27643), nullptr, uint32_t(0)); });
}
}
if (equal(get(c2_22179->v, NM(537), SITE(27644)), Value(true))) {
{
(void)({ const Value t43785 = TX(2068); set(c2_22179->v, NM(468), t43785, SITE(27645)); t43785; });
(void)({ Value t43787 = c2_22179->v; ({ const double t43786 = ((Jpow((1.0 + (num(k2_25312) * top3_25307)), (1.0 / steps3_25308)) - 1.0) / (Jpow((1.0 + top3_25307), (1.0 / steps3_25308)) - 1.0)); set(t43787, NM(30), Value(t43786), SITE(27646)); t43786; }); });
(void)f2712(c2_22179->v, dir_25295, up6_25313, lean6_25314, x_25302, y_25303);
{ double i_25332 = 0.0;
for (; (i_25332 < steps3_25308); (i_25332 = (i_25332 + 1.0))) {
(void)({ const Value t43789 = c2_22179->v; ({ const Value t43790[] = {get(T7_25311, NM(888), SITE(27647)), get(T7_25311, NM(321), SITE(27648)), get(T7_25311, NM(368), SITE(27649)), Value(({ Value t43791 = get(T7_25311, NM(322), SITE(27650)); (num(t43791) - num(get(T7_25311, NM(321), SITE(27651)))); })), Value(({ Value t43792 = get(T7_25311, NM(369), SITE(27652)); (num(t43792) - num(get(T7_25311, NM(368), SITE(27653)))); }))}; invoke(t43789, NM(47), SITE(27654), t43790, uint32_t(5)); }); });
} }
(void)({ const Value t43793 = c2_22179->v; invoke(t43793, NM(40), SITE(27655), nullptr, uint32_t(0)); });
return undefined;
}
}
if (truthy(dodge_25306)) {
{
(void)({ const Value t43794 = TX(2069); set(c2_22179->v, NM(468), t43794, SITE(27656)); t43794; });
(void)({ const Value t43795 = k2_25312; set(c2_22179->v, NM(30), t43795, SITE(27657)); t43795; });
(void)f2712(c2_22179->v, dir_25295, up6_25313, lean6_25314, x_25302, y_25303);
(void)({ const Value t43796 = c2_22179->v; ({ const Value t43797[] = {get(T7_25311, NM(888), SITE(27658)), get(T7_25311, NM(321), SITE(27659)), get(T7_25311, NM(368), SITE(27660)), Value(({ Value t43798 = get(T7_25311, NM(322), SITE(27661)); (num(t43798) - num(get(T7_25311, NM(321), SITE(27662)))); })), Value(({ Value t43799 = get(T7_25311, NM(369), SITE(27663)); (num(t43799) - num(get(T7_25311, NM(368), SITE(27664)))); }))}; invoke(t43796, NM(47), SITE(27665), t43797, uint32_t(5)); }); });
(void)({ const Value t43800 = c2_22179->v; invoke(t43800, NM(40), SITE(27666), nullptr, uint32_t(0)); });
return undefined;
}
}
if ((!truthy(get(c2_22179->v, NM(1626), SITE(27667))) || !truthy(get(c2_22179->v, NM(471), SITE(27668))))) {
{
(void)({ const Value t43801 = c2_22179->v; invoke(t43801, NM(40), SITE(27669), nullptr, uint32_t(0)); });
return undefined;
}
}
Value M_2_25316 = ({ const Value t43802 = c2_22179->v; invoke(t43802, NM(471), SITE(27670), nullptr, uint32_t(0)); }); Value xs_25317 = ({ const Value t43803 = listed({get(T7_25311, NM(321), SITE(27671)), get(T7_25311, NM(322), SITE(27672))}); ({ const Value t43804[] = {Value(function(w2713, "", 1, {T7_25311, x_25302, dir_25295, Value(lean6_25314)}, 2))}; invoke(t43803, NM(206), SITE(27673), t43804, uint32_t(1)); }); }); Value ys_25318 = ({ const Value t43805 = listed({get(T7_25311, NM(321), SITE(27674)), get(T7_25311, NM(322), SITE(27675))}); ({ const Value t43806[] = {Value(function(w2715, "", 1, {T7_25311, Value(y_25303), Value(up6_25313)}, 2))}; invoke(t43805, NM(206), SITE(27676), t43806, uint32_t(1)); }); }); double x02_25319 = std::floor(num(({ double t43811 = ({ Value t43810 = get(M_2_25316, NM(60), SITE(27677)); (num(t43810) * ({ Value t43809 = get(box11_22180, NM(7), SITE(27678)); Jmax(num(t43809), num(({ const Value t43807 = global(NM(14), SITE(27679)); ({ Arr* t43808 = array(1); spread(t43808, xs_25317); const Value t43808r = invoke(t43807, NM(134), SITE(27680), t43808->a, uint32_t(t43808->n)); keep(t43808); t43808r; }); }))); })); }); add(Value(t43811), get(M_2_25316, NM(472), SITE(27681))); }))); double x2_25320 = std::ceil(num(({ double t43815 = ({ Value t43814 = get(M_2_25316, NM(60), SITE(27682)); (num(t43814) * Jmin(num(right3_22214->v), num(({ const Value t43812 = global(NM(14), SITE(27683)); ({ Arr* t43813 = array(1); spread(t43813, xs_25317); const Value t43813r = invoke(t43812, NM(130), SITE(27684), t43813->a, uint32_t(t43813->n)); keep(t43813); t43813r; }); })))); }); add(Value(t43815), get(M_2_25316, NM(472), SITE(27685))); }))); double y02_25321 = std::floor(num(({ double t43820 = ({ Value t43819 = get(M_2_25316, NM(473), SITE(27686)); (num(t43819) * ({ Value t43818 = get(box11_22180, NM(8), SITE(27687)); Jmax(num(t43818), num(({ const Value t43816 = global(NM(14), SITE(27688)); ({ Arr* t43817 = array(1); spread(t43817, ys_25318); const Value t43817r = invoke(t43816, NM(134), SITE(27689), t43817->a, uint32_t(t43817->n)); keep(t43817); t43817r; }); }))); })); }); add(Value(t43820), get(M_2_25316, NM(116), SITE(27690))); }))); double y2_25322 = std::ceil(num(({ double t43824 = ({ Value t43823 = get(M_2_25316, NM(473), SITE(27691)); (num(t43823) * Jmin(num(bot_22213->v), num(({ const Value t43821 = global(NM(14), SITE(27692)); ({ Arr* t43822 = array(1); spread(t43822, ys_25318); const Value t43822r = invoke(t43821, NM(130), SITE(27693), t43822->a, uint32_t(t43822->n)); keep(t43822); t43822r; }); })))); }); add(Value(t43824), get(M_2_25316, NM(116), SITE(27694))); }))); double w0_25323 = (x2_25320 - x02_25319); double h0_25324 = (y2_25322 - y02_25321);
if (((w0_25323 < 2.0) || (h0_25324 < 2.0))) {
{
(void)({ const Value t43825 = c2_22179->v; invoke(t43825, NM(40), SITE(27695), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ Value t43826 = G.pool__2709; if (t43826.none()) { t43826 = ({ const Value t43827 = global(NM(5), SITE(27696)); ({ const Value t43828[] = {TX(19)}; invoke(t43827, NM(41), SITE(27697), t43828, uint32_t(1)); }); }); G.pool__2709 = t43826; } t43826; });
if ((less(get(G.pool__2709, NM(29), SITE(27698)), Value(w0_25323), 0) || less(get(G.pool__2709, NM(42), SITE(27699)), Value(h0_25324), 0))) {
{
(void)({ Value t43830 = G.pool__2709; ({ const double t43829 = Jmax(num(get(G.pool__2709, NM(29), SITE(27700))), w0_25323); set(t43830, NM(29), Value(t43829), SITE(27701)); t43829; }); });
(void)({ Value t43832 = G.pool__2709; ({ const double t43831 = Jmax(num(get(G.pool__2709, NM(42), SITE(27702))), h0_25324); set(t43832, NM(42), Value(t43831), SITE(27703)); t43831; }); });
}
}
Value p_25325 = ({ const Value t43833 = G.pool__2709; ({ const Value t43834[] = {TX(20)}; invoke(t43833, NM(43), SITE(27704), t43834, uint32_t(1)); }); });
(void)({ const Value t43835 = c2_22179->v; ({ const Value t43836[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t43835, NM(118), SITE(27705), t43836, uint32_t(6)); }); });
(void)({ const Value t43837 = TX(751); set(c2_22179->v, NM(468), t43837, SITE(27706)); t43837; });
double part__25326 = ((Jpow((1.0 + (num(k2_25312) * top3_25307)), (1.0 / steps3_25308)) - 1.0) / (Jpow((1.0 + top3_25307), (1.0 / steps3_25308)) - 1.0));
{ double i_25337 = 0.0;
for (; (i_25337 < steps3_25308); (i_25337 = (i_25337 + 1.0))) {
{
(void)({ const Value t43839 = p_25325; ({ const Value t43840[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t43839, NM(118), SITE(27707), t43840, uint32_t(6)); }); });
(void)({ const Value t43841 = TX(493); set(p_25325, NM(468), t43841, SITE(27708)); t43841; });
(void)({ const Value t43842 = p_25325; ({ const Value t43843[] = {get(c2_22179->v, NM(1626), SITE(27709)), Value(x02_25319), Value(y02_25321), Value(w0_25323), Value(h0_25324), Value(0.0), Value(0.0), Value(w0_25323), Value(h0_25324)}; invoke(t43842, NM(47), SITE(27710), t43843, uint32_t(9)); }); });
(void)({ const Value t43844 = TX(2070); set(p_25325, NM(468), t43844, SITE(27711)); t43844; });
(void)({ const Value t43845 = p_25325; ({ const Value t43846[] = {get(M_2_25316, NM(60), SITE(27712)), get(M_2_25316, NM(129), SITE(27713)), get(M_2_25316, NM(186), SITE(27714)), get(M_2_25316, NM(473), SITE(27715)), Value((num(get(M_2_25316, NM(472), SITE(27716))) - x02_25319)), Value((num(get(M_2_25316, NM(116), SITE(27717))) - y02_25321))}; invoke(t43845, NM(118), SITE(27718), t43846, uint32_t(6)); }); });
(void)f2712(p_25325, dir_25295, up6_25313, lean6_25314, x_25302, y_25303);
(void)({ const Value t43847 = p_25325; ({ const Value t43848[] = {get(T7_25311, NM(888), SITE(27719)), get(T7_25311, NM(321), SITE(27720)), get(T7_25311, NM(368), SITE(27721)), Value(({ Value t43849 = get(T7_25311, NM(322), SITE(27722)); (num(t43849) - num(get(T7_25311, NM(321), SITE(27723)))); })), Value(({ Value t43850 = get(T7_25311, NM(369), SITE(27724)); (num(t43850) - num(get(T7_25311, NM(368), SITE(27725)))); }))}; invoke(t43847, NM(47), SITE(27726), t43848, uint32_t(5)); }); });
(void)({ const Value t43851 = TX(2071); set(p_25325, NM(468), t43851, SITE(27727)); t43851; });
(void)({ const Value t43852 = TX(200); set(p_25325, NM(27), t43852, SITE(27728)); t43852; });
(void)({ const Value t43853 = p_25325; ({ const Value t43854[] = {add(get(T7_25311, NM(321), SITE(27729)), Value(2.0)), add(get(T7_25311, NM(368), SITE(27730)), Value(2.0)), Value((({ Value t43855 = get(T7_25311, NM(322), SITE(27731)); (num(t43855) - num(get(T7_25311, NM(321), SITE(27732)))); }) - 4.0)), Value((({ Value t43856 = get(T7_25311, NM(369), SITE(27733)); (num(t43856) - num(get(T7_25311, NM(368), SITE(27734)))); }) - 4.0))}; invoke(t43853, NM(46), SITE(27735), t43854, uint32_t(4)); }); });
(void)({ const double t43857 = part__25326; set(c2_22179->v, NM(30), Value(t43857), SITE(27736)); t43857; });
(void)({ const Value t43858 = c2_22179->v; ({ const Value t43859[] = {G.pool__2709, Value(0.0), Value(0.0), Value(w0_25323), Value(h0_25324), Value(x02_25319), Value(y02_25321), Value(w0_25323), Value(h0_25324)}; invoke(t43858, NM(47), SITE(27737), t43859, uint32_t(9)); }); });
}
} }
(void)({ const Value t43860 = c2_22179->v; invoke(t43860, NM(40), SITE(27738), nullptr, uint32_t(0)); });
return undefined;
}
// function 86991
Value w2729(const Call& c) { (void)c;   const Value q2_25435 = c.fn->held_()[0]; const double per_25388 = num(c.fn->held_()[1]);  Value o_25436 = c[0]; 
return ({ const Value t44147 = ({ const Value t44145 = ({ const bool t44143 = !equal(o_25436, q2_25435); !t44143 ? Value(t44143) : get(o_25436, NM(1630), SITE(27987)); }); !truthy(t44145) ? t44145 : Value((std::fabs(({ Value t44144 = get(o_25436, NM(103), SITE(27988)); (num(t44144) - num(get(q2_25435, NM(103), SITE(27989)))); })) < (13.5 * per_25388))); }); !truthy(t44147) ? t44147 : Value(({ Value t44146 = get(o_25436, NM(61), SITE(27990)); less(t44146, get(q2_25435, NM(61), SITE(27991)), 1); })); });
}
// function 90548
Value w2821(const Call& c) { (void)c;   const Value c2_25936 = c.fn->held_()[0]; const double d_25954 = num(c.fn->held_()[1]);  Value p_25955 = c[0]; Value i_25956 = c[1]; 
return ({ const Value t45190 = c2_25936; const Value t45191 = element(t45190, (truthy(i_25956) ? TX(257) : TX(258))); ({ const Value t45192[] = {element(p_25955, 0.0), Value((num(element(p_25955, 1.0)) - d_25954))}; call(t45191, t45190, t45192, uint32_t(2)); }); });
}
// function 90556
Value w2822(const Call& c) { (void)c;   const Value c2_25936 = c.fn->held_()[0];  Value p_25958 = c[0]; Value i_25959 = c[1]; 
return ({ const Value t45193 = c2_25936; const Value t45194 = element(t45193, (truthy(i_25959) ? TX(257) : TX(258))); ({ const Value t45195[] = {element(p_25958, 0.0), element(p_25958, 1.0)}; call(t45194, t45193, t45195, uint32_t(2)); }); });
}
// hotel 92303
Value f2880(Value K2_26421, Value P15_26422, Value W9_26423, Value H7_26424, Value k_26425, double s2_26426, Value name_26427) { Globals& G = *now_; if (missing(name_26427)) name_26427 = TX(2); 
Value q2_26429 = ({ Value t46102 = listed({listed({Value(206.0), Value(184.0), Value(148.0)}), listed({Value(150.0), Value(116.0), Value(82.0)}), listed({Value(186.0), Value(192.0), Value(198.0)}), listed({Value(92.0), Value(112.0), Value(128.0)}), listed({Value(214.0), Value(206.0), Value(192.0)}), listed({Value(172.0), Value(128.0), Value(108.0)}), listed({Value(122.0), Value(104.0), Value(92.0)})}); element(t46102, double(i32((num(f2881(1.0, s2_26426)) * 7.0)) | i32(0.0))); }); Value q22_26430 = ({ const Value t46103 = q2_26429; ({ const Value t46104[] = {Value(function(w2882, "", 1, {}, 2))}; invoke(t46103, NM(16), SITE(29221), t46104, uint32_t(1)); }); }); double C7_26431 = Jmod(s2_26426, 17.0); double low9_26432 = (-30.0);
if (equal(k_26425, Value(0.0))) {
{
(void)({ const Value t46105 = P15_26422; ({ const Value t46106[] = {listed({listed({Value(0.0), Value(low9_26432)}), listed({Value(0.0), Value((num(H7_26424) * 0.94))}), listed({Value((num(W9_26423) * 0.5)), H7_26424}), listed({W9_26423, Value((num(H7_26424) * 0.94))}), listed({W9_26423, Value(low9_26432)})}), q2_26429}; invoke(t46105, NM(487), SITE(29222), t46106, uint32_t(2)); }); });
(void)({ const Value t46107 = P15_26422; ({ const Value t46108[] = {listed({listed({Value((num(W9_26423) * 0.5)), H7_26424}), listed({W9_26423, Value((num(H7_26424) * 0.94))}), listed({W9_26423, Value(low9_26432)}), listed({Value((num(W9_26423) * 0.5)), Value(low9_26432)})}), Value(0.16)}; invoke(t46107, NM(215), SITE(29223), t46108, uint32_t(2)); }); });
(void)({ const Value t46109[] = {K2_26421, P15_26422, Value(0.0), Value(0.0), W9_26423, Value((num(H7_26424) * 0.93))}; call(G.floors_2938, undefined, t46109, uint32_t(6)); });
(void)({ const Value t46110[] = {K2_26421, P15_26422, Value(0.0), Value(0.0), W9_26423, Value((num(H7_26424) * 0.9)), Value(s2_26426)}; call(G.rooms_2939, undefined, t46110, uint32_t(7)); });
(void)({ const Value t46111[] = {K2_26421, P15_26422, listed({listed({listed({Value(0.0), Value((num(H7_26424) * 0.94))}), listed({Value((num(W9_26423) * 0.5)), H7_26424}), listed({W9_26423, Value((num(H7_26424) * 0.94))})})}), Value(C7_26431)}; call(G.lightLine_2937, undefined, t46111, uint32_t(4)); });
if (truthy(name_26427)) {
(void)({ const Value t46112 = P15_26422; ({ const Value t46113[] = {name_26427, Value((num(W9_26423) * 0.5)), Value((num(H7_26424) * 0.86)), Value((num(W9_26423) * 0.085)), listed({Value(250.0), Value(236.0), Value(200.0)}), TX(11), Value((0.5 + (0.5 * num(get(get(K2_26421, NM(207), SITE(29224)), NM(65), SITE(29225))))))}; invoke(t46112, NM(39), SITE(29226), t46113, uint32_t(7)); }); });
}
}
} else {
if (equal(k_26425, Value(1.0))) {
{
double n3_26438 = 3.0;
{ double e_26439 = 0.0;
for (; (e_26439 < n3_26438); (e_26439 = (e_26439 + 1.0))) {
{
double a2_26440 = ((num(W9_26423) * e_26439) / n3_26438); double h4_26441 = (num(H7_26424) * (0.8 + (0.1 * e_26439)));
(void)({ const Value t46115 = P15_26422; ({ const Value t46116[] = {Value(a2_26440), Value(low9_26432), Value(((num(W9_26423) / n3_26438) + 0.4)), Value((h4_26441 - low9_26432)), (truthy(double(i32(e_26439) & i32(1.0))) ? q22_26430 : q2_26429)}; invoke(t46115, NM(488), SITE(29227), t46116, uint32_t(5)); }); });
(void)({ const Value t46117[] = {K2_26421, P15_26422, Value(a2_26440), Value(0.0), Value((num(W9_26423) / n3_26438)), Value(h4_26441)}; call(G.floors_2938, undefined, t46117, uint32_t(6)); });
(void)({ const Value t46118[] = {K2_26421, P15_26422, Value(a2_26440), Value(0.0), Value((num(W9_26423) / n3_26438)), Value((h4_26441 - 4.0)), Value((s2_26426 + e_26439))}; call(G.rooms_2939, undefined, t46118, uint32_t(7)); });
(void)({ const Value t46119[] = {K2_26421, P15_26422, listed({listed({listed({Value(a2_26440), Value(h4_26441)}), listed({Value((a2_26440 + (num(W9_26423) / n3_26438))), Value(h4_26441)})})}), Value(double(i32((s2_26426 + e_26439)) & i32(15.0)))}; call(G.lightLine_2937, undefined, t46119, uint32_t(4)); });
}
} }
(void)({ const Value t46120 = P15_26422; ({ const Value t46121[] = {Value((num(W9_26423) * 0.92)), Value(0.0), Value((num(W9_26423) * 0.08)), H7_26424, Value(0.2)}; invoke(t46120, NM(492), SITE(29228), t46121, uint32_t(5)); }); });
}
} else {
if (equal(k_26425, Value(2.0))) {
{
Value g_26442 = listed({Value(120.0), Value(104.0), Value(74.0)}); Value l_26443 = listed({listed({Value(0.0), Value(low9_26432)}), listed({Value(0.0), Value((num(H7_26424) * 0.9))})});
{ double e_26444 = 0.0;
for (; (e_26444 <= 10.0); (e_26444 = (e_26444 + 1.0))) {
(void)({ const Value t46123 = l_26443; ({ const Value t46124[] = {listed({Value(((num(W9_26423) * e_26444) / 10.0)), Value((num(H7_26424) * (0.9 + (0.1 * std::sin(((M_PI * e_26444) / 10.0))))))})}; invoke(t46123, NM(2), SITE(29229), t46124, uint32_t(1)); }); });
} }
(void)({ const Value t46125 = l_26443; ({ const Value t46126[] = {listed({W9_26423, Value(low9_26432)})}; invoke(t46125, NM(2), SITE(29230), t46126, uint32_t(1)); }); });
(void)({ const Value t46127 = P15_26422; ({ const Value t46128[] = {l_26443, (less(f2881(2.0, s2_26426), Value(0.5), 0) ? g_26442 : listed({Value(70.0), Value(92.0), Value(104.0)}))}; invoke(t46127, NM(487), SITE(29231), t46128, uint32_t(2)); }); });
(void)({ const Value t46129 = P15_26422; ({ const Value t46130[] = {listed({listed({Value((num(W9_26423) * 0.7)), Value((num(H7_26424) * 0.98))}), listed({W9_26423, Value((num(H7_26424) * 0.9))}), listed({W9_26423, Value(low9_26432)}), listed({Value((num(W9_26423) * 0.7)), Value(low9_26432)})}), Value(0.2)}; invoke(t46129, NM(215), SITE(29232), t46130, uint32_t(2)); }); });
(void)({ const Value t46131[] = {K2_26421, P15_26422, Value(0.0), Value(0.0), W9_26423, Value((num(H7_26424) * 0.9))}; call(G.floors_2938, undefined, t46131, uint32_t(6)); });
(void)({ const Value t46132 = P15_26422; ({ const Value t46133[] = {({ const Value t46134 = listed({Value(0.2), Value(0.4), Value(0.6), Value(0.8)}); ({ const Value t46135[] = {Value(function(w2883, "", 1, {W9_26423, H7_26424}, 2))}; invoke(t46134, NM(16), SITE(29233), t46135, uint32_t(1)); }); }), listed({Value(214.0), Value(184.0), Value(120.0)}), Value(0.9)}; invoke(t46132, NM(210), SITE(29234), t46133, uint32_t(3)); }); });
(void)({ const Value t46136[] = {K2_26421, P15_26422, Value(0.0), Value(0.0), W9_26423, Value((num(H7_26424) * 0.88)), Value(s2_26426)}; call(G.rooms_2939, undefined, t46136, uint32_t(7)); });
(void)({ const Value t46137[] = {K2_26421, P15_26422, listed({({ const Value t46138 = l_26443; ({ const Value t46139[] = {Value(1.0), Value((-1.0))}; invoke(t46138, NM(74), SITE(29235), t46139, uint32_t(2)); }); })}), listed({Value(255.0), Value(206.0), Value(124.0)})}; call(G.lightLine_2937, undefined, t46137, uint32_t(4)); });
}
} else {
if (equal(k_26425, Value(3.0))) {
{
(void)({ const Value t46140 = P15_26422; ({ const Value t46141[] = {Value(0.0), Value(low9_26432), W9_26423, Value(((num(H7_26424) * 0.7) - low9_26432)), listed({Value(226.0), Value(218.0), Value(208.0)})}; invoke(t46140, NM(488), SITE(29236), t46141, uint32_t(5)); }); });
(void)({ const Value t46142[] = {K2_26421, P15_26422, Value(0.0), Value(0.0), W9_26423, Value((num(H7_26424) * 0.7))}; call(G.floors_2938, undefined, t46142, uint32_t(6)); });
(void)({ const Value t46143[] = {K2_26421, P15_26422, Value(0.0), Value(0.0), W9_26423, Value((num(H7_26424) * 0.66)), Value(s2_26426)}; call(G.rooms_2939, undefined, t46143, uint32_t(7)); });
for (Walk t46144(listed({listed({Value(0.02), Value(0.84), Value(0.16)}), listed({Value(0.3), Value(1.0), Value(0.14)}), listed({Value(0.58), Value(0.92), Value(0.14)}), listed({Value(0.84), Value(0.84), Value(0.15)})})); t46144.next();) { const Value t46145 = listOf(t46144.now()); Value u_26446 = element(t46145, 0.0); Value h4_26447 = element(t46145, 1.0); Value w_26448 = element(t46145, 2.0);
{
double a2_26449 = (num(W9_26423) * num(u_26446)); double w__26450 = (num(W9_26423) * num(w_26448)); Value t_26451 = ({ Value t46146 = listed({listed({Value(176.0), Value(70.0), Value(62.0)}), listed({Value(70.0), Value(104.0), Value(160.0)}), listed({Value(206.0), Value(160.0), Value(76.0)})}); element(t46146, Jmod(double(i32((s2_26426 + (num(u_26446) * 10.0))) | i32(0.0)), 3.0)); });
(void)({ const Value t46147 = P15_26422; ({ const Value t46148[] = {Value(a2_26449), Value((num(H7_26424) * 0.6)), Value(w__26450), Value((num(H7_26424) * (num(h4_26447) - 0.74))), listed({Value(232.0), Value(226.0), Value(216.0)})}; invoke(t46147, NM(488), SITE(29237), t46148, uint32_t(5)); }); });
(void)({ const Value t46149 = P15_26422; ({ const Value t46150[] = {Value((a2_26449 + (w__26450 * 0.3))), Value((num(H7_26424) * (num(h4_26447) - 0.22))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value((w__26450 * 0.4)), Value((num(H7_26424) * 0.04)), Value((s2_26426 + (num(u_26446) * 30.0))), made(SHAPE(511), {Value(1.0), Value(0.8)})}; invoke(t46149, NM(495), SITE(29238), t46150, uint32_t(10)); }); });
(void)({ const Value t46151 = P15_26422; ({ const Value t46152[] = {listed({listed({Value((a2_26449 - (w__26450 * 0.1))), Value((num(H7_26424) * (num(h4_26447) - 0.14)))}), listed({Value((a2_26449 + (w__26450 / 2.0))), Value((num(H7_26424) * num(h4_26447)))}), listed({Value((a2_26449 + (w__26450 * 1.1))), Value((num(H7_26424) * (num(h4_26447) - 0.14)))})}), t_26451}; invoke(t46151, NM(487), SITE(29239), t46152, uint32_t(2)); }); });
}
}
(void)({ const Value t46153 = P15_26422; ({ const Value t46154[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((num(H7_26424) * 0.7))}), listed({W9_26423, Value((num(H7_26424) * 0.7))}), listed({W9_26423, Value(0.0)})}), Value(0.3), Value(0.2)}; invoke(t46153, NM(493), SITE(29240), t46154, uint32_t(3)); }); });
}
} else {
if (equal(k_26425, Value(4.0))) {
{
double n3_26452 = 6.0; double st6_26453 = (num(H7_26424) / n3_26452);
{ double e_26454 = 0.0;
for (; (e_26454 < n3_26452); (e_26454 = (e_26454 + 1.0))) {
{
double u_26455 = ((e_26454 / n3_26452) * 0.44);
(void)({ const Value t46156 = P15_26422; ({ const Value t46157[] = {Value((num(W9_26423) * u_26455)), Value(({ double t46158 = (e_26454 * st6_26453); (t46158 + (truthy(e_26454) ? 0.0 : low9_26432)); })), Value((num(W9_26423) * (1.0 - (2.0 * u_26455)))), Value(((st6_26453 + 1.0) - (truthy(e_26454) ? 0.0 : low9_26432))), listed({Value((74.0 - (e_26454 * 3.0))), Value((82.0 - (e_26454 * 3.0))), Value((92.0 - (e_26454 * 3.0)))})}; invoke(t46156, NM(488), SITE(29241), t46157, uint32_t(5)); }); });
(void)({ const Value t46159[] = {K2_26421, P15_26422, listed({listed({listed({Value((num(W9_26423) * u_26455)), Value(((e_26454 + 1.0) * st6_26453))}), listed({Value((num(W9_26423) * (1.0 - u_26455))), Value(((e_26454 + 1.0) * st6_26453))})})}), Value(Jmod((s2_26426 + e_26454), 13.0))}; call(G.lightLine_2937, undefined, t46159, uint32_t(4)); });
(void)({ const Value t46160[] = {K2_26421, P15_26422, Value((num(W9_26423) * u_26455)), Value((e_26454 * st6_26453)), Value((num(W9_26423) * (1.0 - (2.0 * u_26455)))), Value(st6_26453), Value((s2_26426 + e_26454))}; call(G.rooms_2939, undefined, t46160, uint32_t(7)); });
}
} }
(void)({ const Value t46161 = P15_26422; ({ const Value t46162[] = {listed({listed({Value((num(W9_26423) * 0.5)), H7_26424}), listed({W9_26423, Value(0.0)}), listed({Value((num(W9_26423) * 0.5)), Value(0.0)})}), Value(0.18)}; invoke(t46161, NM(215), SITE(29242), t46162, uint32_t(2)); }); });
}
} else {
if (equal(k_26425, Value(5.0))) {
{
(void)({ const Value t46163 = P15_26422; ({ const Value t46164[] = {Value(0.0), Value(low9_26432), W9_26423, Value((num(H7_26424) - low9_26432)), listed({Value(186.0), Value(92.0), Value(66.0)})}; invoke(t46163, NM(488), SITE(29243), t46164, uint32_t(5)); }); });
(void)({ const Value t46165[] = {K2_26421, P15_26422, Value(0.0), Value(0.0), W9_26423, H7_26424}; call(G.floors_2938, undefined, t46165, uint32_t(6)); });
(void)({ const Value t46166[] = {K2_26421, P15_26422, Value(0.0), Value(0.0), W9_26423, Value((num(H7_26424) - 6.0)), Value(s2_26426)}; call(G.rooms_2939, undefined, t46166, uint32_t(7)); });
(void)({ const Value t46167 = P15_26422; ({ const Value t46168[] = {Value((-1.0)), Value((num(H7_26424) - 5.0)), add(W9_26423, Value(2.0)), Value(5.0), listed({Value(224.0), Value(206.0), Value(170.0)})}; invoke(t46167, NM(488), SITE(29244), t46168, uint32_t(5)); }); });
(void)({ const Value t46169 = P15_26422; ({ const Value t46170[] = {Value((num(W9_26423) * 0.82)), Value(0.0), Value((num(W9_26423) * 0.18)), H7_26424, Value(0.2)}; invoke(t46169, NM(492), SITE(29245), t46170, uint32_t(5)); }); });
Value c1_26456 = ({ Value t46171 = G.NEON2_2846; element(t46171, element(G.COLS3_2881, Jmod(s2_26426, 6.0))); });
{ double e_26457 = 0.0;
for (; (e_26457 < 5.0); (e_26457 = (e_26457 + 1.0))) {
(void)({ const Value t46173[] = {K2_26421, P15_26422, listed({listed({listed({Value((num(W9_26423) * (0.14 + (0.18 * e_26457)))), Value(8.0)}), listed({Value((num(W9_26423) * (0.14 + (0.18 * e_26457)))), Value((num(H7_26424) - 8.0))})})}), c1_26456, Value(1.2)}; call(G.lightLine_2937, undefined, t46173, uint32_t(5)); });
} }
}
} else {
{
Value t_26458 = listed({listed({Value(0.0), Value((num(H7_26424) * 0.82))}), listed({Value((num(W9_26423) * 0.36)), H7_26424}), listed({Value((num(W9_26423) * 0.7)), Value((num(H7_26424) * 0.9))})});
for (Walk t46174(t_26458); t46174.next();) { const Value t46175 = listOf(t46174.now()); Value a2_26459 = element(t46175, 0.0); Value h4_26460 = element(t46175, 1.0);
{
double w_26461 = (num(W9_26423) * 0.32);
(void)({ const Value t46176 = P15_26422; ({ const Value t46177[] = {listed({listed({a2_26459, Value(low9_26432)}), listed({a2_26459, Value((num(h4_26460) - (w_26461 * 0.3)))}), listed({add(a2_26459, Value((w_26461 * 0.2))), h4_26460}), listed({add(a2_26459, Value((w_26461 * 0.8))), h4_26460}), listed({add(a2_26459, Value(w_26461)), Value((num(h4_26460) - (w_26461 * 0.3)))}), listed({add(a2_26459, Value(w_26461)), Value(low9_26432)})}), listed({Value(104.0), Value(134.0), Value(150.0)})}; invoke(t46176, NM(487), SITE(29246), t46177, uint32_t(2)); }); });
(void)({ const Value t46178 = P15_26422; ({ const Value t46179[] = {listed({listed({add(a2_26459, Value((w_26461 * 0.6))), Value(0.0)}), listed({add(a2_26459, Value((w_26461 * 0.6))), h4_26460}), listed({add(a2_26459, Value((w_26461 * 0.8))), h4_26460}), listed({add(a2_26459, Value(w_26461)), Value((num(h4_26460) - (w_26461 * 0.3)))}), listed({add(a2_26459, Value(w_26461)), Value(0.0)})}), Value(0.18)}; invoke(t46178, NM(215), SITE(29247), t46179, uint32_t(2)); }); });
(void)({ const Value t46180[] = {K2_26421, P15_26422, a2_26459, Value(0.0), Value(w_26461), Value((num(h4_26460) - (w_26461 * 0.3)))}; call(G.floors_2938, undefined, t46180, uint32_t(6)); });
(void)({ const Value t46181[] = {K2_26421, P15_26422, a2_26459, Value(0.0), Value(w_26461), Value((num(h4_26460) - (w_26461 * 0.4))), add(Value(s2_26426), a2_26459)}; call(G.rooms_2939, undefined, t46181, uint32_t(7)); });
(void)({ const Value t46182[] = {K2_26421, P15_26422, listed({listed({listed({add(a2_26459, Value((w_26461 * 0.2))), h4_26460}), listed({add(a2_26459, Value((w_26461 * 0.8))), h4_26460})})}), Value(Jmod(double(i32(num(add(Value(s2_26426), a2_26459))) | i32(0.0)), 11.0))}; call(G.lightLine_2937, undefined, t46182, uint32_t(4)); });
}
}
for (Walk t46183(listed({listed({Value(0.32), Value(0.04)}), listed({Value(0.68), Value(0.02)})})); t46183.next();) { const Value t46184 = listOf(t46183.now()); Value a2_26462 = element(t46184, 0.0); Value w_26463 = element(t46184, 1.0);
(void)({ const Value t46185 = P15_26422; ({ const Value t46186[] = {Value((num(W9_26423) * num(a2_26462))), Value((num(H7_26424) * 0.5)), Value((num(W9_26423) * num(w_26463))), Value(5.0), listed({Value(84.0), Value(110.0), Value(124.0)})}; invoke(t46185, NM(488), SITE(29248), t46186, uint32_t(5)); }); });
}
}
}
}
}
}
}
}
Value tops2_26433 = ({ const Value t46187 = element(made(SHAPE(512), {listed({listed({Value(0.0), Value(0.94)}), listed({Value(0.5), Value(1.0)}), listed({Value(1.0), Value(0.94)})}), listed({listed({Value(0.0), Value(0.8)}), listed({Value((1.0 / 3.0)), Value(0.8)}), listed({Value((1.0 / 3.0)), Value(0.9)}), listed({Value((2.0 / 3.0)), Value(0.9)}), listed({Value((2.0 / 3.0)), Value(1.0)}), listed({Value(1.0), Value(1.0)})}), listed({listed({Value(0.0), Value(0.7)}), listed({Value(1.0), Value(0.7)})}), listed({listed({Value(0.5), Value(1.0)})})}), k_26425); truthy(t46187) ? t46187 : listed({listed({Value(0.0), Value(0.9)}), listed({Value(1.0), Value(0.9)})}); }); Value glow__26434 = (less(f2881(8.0, s2_26426), Value(0.55), 0) ? listed({Value(255.0), Value(200.0), Value(130.0)}) : null);
if (truthy(glow__26434)) {
(void)f2884(K2_26421, P15_26422, glow__26434, k_26425, W9_26423, H7_26424, tops2_26433);
} else {
(void)({ const Value t46188[] = {K2_26421, P15_26422, Value(function(w2886, "", 2, {Value(C7_26431), k_26425, W9_26423, H7_26424, tops2_26433}, 2))}; call(G.alive_2632, undefined, t46188, uint32_t(3)); });
}
if (less(H7_26424, Value(60.0), 1)) {
{
(void)({ const Value t46189 = P15_26422; ({ const Value t46190[] = {Value((num(W9_26423) * 0.3)), add(H7_26424, Value(1.0)), Value(2.0), listed({Value(255.0), Value(70.0), Value(60.0)}), Value(0.8), Value(0.1)}; invoke(t46189, NM(133), SITE(29249), t46190, uint32_t(6)); }); });
(void)({ const Value t46191 = P15_26422; ({ const Value t46192[] = {Value((num(W9_26423) * 0.7)), add(H7_26424, Value(1.0)), Value(2.0), listed({Value(255.0), Value(70.0), Value(60.0)}), Value(0.8), Value(0.2)}; invoke(t46191, NM(133), SITE(29250), t46192, uint32_t(6)); }); });
}
}
return undefined;
}
// function 97147
Value w2952(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_26916 = c.fn->held_()[0]; const double w_26911 = num(c.fn->held_()[1]); const double a2_26910 = num(c.fn->held_()[2]);  Value K3_26919 = c[0]; Value P16_26920 = c[1]; 
const Value t47198 = K3_26919; needObject(t47198); Value c2_26921 = get(t47198, NM(186), SITE(29824)); Value L6_26922 = get(t47198, NM(207), SITE(29825)); double w92_26923 = (0.9 * num(get(P16_26920, NM(302), SITE(29826)))); double h9_26924 = (1.7 * num(get(P16_26920, NM(302), SITE(29827))));
{ double j_26925 = 0.0;
for (; (j_26925 < 7.0); (j_26925 = (j_26925 + 1.0))) {
{
(void)({ const Value t47200 = c2_26921; invoke(t47200, NM(119), SITE(29828), nullptr, uint32_t(0)); });
{ double e_26926 = Jmod((({ double t47202 = j_26925; (t47202 - Jmod(num(s2_26916), 7.0)); }) + 7.0), 7.0);
for (; (e_26926 < (w_26911 / 1.7)); (void)(e_26926 = (e_26926 + 7.0))) {
(void)({ const Value t47203 = c2_26921; ({ const Value t47204[] = {({ const Value t47205 = P16_26920; ({ const Value t47206[] = {Value(((a2_26910 + 0.5) + (e_26926 * 1.7)))}; invoke(t47205, NM(481), SITE(29829), t47206, uint32_t(1)); }); }), ({ const Value t47207 = P16_26920; ({ const Value t47208[] = {Value(2.0)}; invoke(t47207, NM(485), SITE(29830), t47208, uint32_t(1)); }); }), Value(w92_26923), Value(h9_26924)}; invoke(t47203, NM(120), SITE(29831), t47204, uint32_t(4)); }); });
} }
(void)({ const Value t47216 = ({ const Value t47209 = K3_26919; ({ const Value t47210[] = {({ const Value t47211 = K3_26919; ({ const Value t47212[] = {({ const Value t47213 = L6_26922; ({ const Value t47214[] = {listed({Value(60.0), Value(56.0), Value(66.0)})}; invoke(t47213, NM(193), SITE(29832), t47214, uint32_t(1)); }); }), ({ const Value t47215[] = {K3_26919, Value(j_26925), Value(9.0)}; call(G.hue2_2936, undefined, t47215, uint32_t(3)); }), Value((0.3 + (0.6 * num(get(L6_26922, NM(65), SITE(29833))))))}; invoke(t47211, NM(480), SITE(29834), t47212, uint32_t(3)); }); })}; invoke(t47209, NM(479), SITE(29835), t47210, uint32_t(1)); }); }); set(c2_26921, NM(27), t47216, SITE(29836)); t47216; });
(void)({ const Value t47217 = c2_26921; invoke(t47217, NM(204), SITE(29837), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// P15 99934
Value f3048(Value l_27567, Value c2_27538, Value x_27557, double m3_27558, Value PY_27550, Value base11_27559, double z_27553) { 
(void)({ const Value t48742 = l_27567; ({ const Value t48743[] = {Value(function(w3049, "", 2, {c2_27538, x_27557, Value(m3_27558), PY_27550, base11_27559, Value(z_27553)}, 2))}; invoke(t48742, NM(21), SITE(30771), t48743, uint32_t(1)); }); });
return undefined;
}
// r4 100872
Value f3091(Value e_27881, Value world_27868, Value n3_27867, Box* i_27876) { Globals& G = *now_; 
return ({ const Value t49304[] = {get(world_27868, NM(516), SITE(31130)), add(Value((2780.0 + (num(n3_27867) * 31.0))), e_27881), i_27876->v}; call(G.hash_268, undefined, t49304, uint32_t(3)); });
}
Value w3091(const Call& c) { (void)c; const Value world_27868 = c.fn->held_()[0]; const Value n3_27867 = c.fn->held_()[1]; Box* i_27876 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f3091(c[0], world_27868, n3_27867, i_27876)); }
// h4 101560
Value f3120(double e_28124, Value sd_28061, Box* j_28112) { Globals& G = *now_; 
return ({ const Value t49816[] = {sd_28061, Value(e_28124), j_28112->v}; call(G.hash_268, undefined, t49816, uint32_t(3)); });
}
// under13 103281
Value f3162(double w_28470, Value col_28471, double a2_28472, Value c2_28455, Value K2_28448, double m3_28453) { Globals& G = *now_; 
(void)({ const Value t50648 = c2_28455; invoke(t50648, NM(35), SITE(31920), nullptr, uint32_t(0)); });
(void)({ const Value t50649 = c2_28455; ({ const Value t50650[] = {Value(1.0), Value(0.22)}; invoke(t50649, NM(188), SITE(31921), t50650, uint32_t(2)); }); });
(void)({ const Value t50651[] = {K2_28448, Value(0.0), Value(0.0), Value((w_28470 * m3_28453)), col_28471, Value(a2_28472)}; call(G.glow3_3199, undefined, t50651, uint32_t(6)); });
(void)({ const Value t50652 = c2_28455; invoke(t50652, NM(40), SITE(31922), nullptr, uint32_t(0)); });
return undefined;
}
// fronts12 112538
Value f3377(Value K2_30535) { Globals& G = *now_; 
Value t_30536 = ({ const Value t54988 = get(K2_30535, NM(450), SITE(34226)); ({ const Value t54989[] = {Value(function(w3378, "", 1, {K2_30535}, 2))}; invoke(t54988, NM(208), SITE(34227), t54989, uint32_t(1)); }); }); Value look7_30537 = ({ const Value t54993 = t_30536; !truthy(t54993) ? t54993 : get(get(({ const Value t54990 = get(K2_30535, NM(515), SITE(34228)); ({ const Value t54991[] = {Value((num(({ Value t54992 = get(t_30536, NM(103), SITE(34229)); add(t54992, get(t_30536, NM(101), SITE(34230))); })) / 2.0))}; invoke(t54990, NM(455), SITE(34231), t54991, uint32_t(1)); }); }), NM(329), SITE(34232)), NM(256), SITE(34233)); });
if (equal(look7_30537, TX(2275))) {
{
(void)f3264(K2_30535, 24.0, G.bayblock_7810, 0.95, G.ROOM8_3545);
(void)f3373(K2_30535, t_30536);
}
} else {
if (equal(look7_30537, TX(2276))) {
(void)f3264(K2_30535, 9.4, G.spanishhouse_7811, 0.95, G.ROOM8_3545);
} else {
if (equal(look7_30537, TX(2277))) {
(void)f3264(K2_30535, 9.0, G.callehouse_7812, 0.95, G.ROOM8_3545);
} else {
(void)({ const Value t54994 = G.view6_3494; ({ const Value t54995[] = {K2_30535}; invoke(t54994, NM(1491), SITE(34234), t54995, uint32_t(1)); }); });
}
}
}
return undefined;
}
Value w3377(const Call& c) { (void)c;  return Value(f3377(c[0])); }
// falls 117354
Value f3458(Value K2_31175, Value Q6_31176, Value X_31177, double z_31178, double w_31179, double H7_31180, Value seed2_31181) { Globals& G = *now_; 
if (truthy(get(K2_31175, NM(1728), SITE(35274)))) {
{
(void)({ const Value t56512 = K2_31175; ({ const Value t56513[] = {TX(2305), made(SHAPE(556), {X_31177, Value(z_31178), Value(w_31179), Value(H7_31180), seed2_31181})}; invoke(t56512, NM(1728), SITE(35275), t56513, uint32_t(2)); }); });
return undefined;
}
}
const Value t56514 = K2_31175; needObject(t56514); Value c2_31182 = get(t56514, NM(186), SITE(35276)); Value time_31183 = get(t56514, NM(507), SITE(35277)); Value f3_31184 = get(t56514, NM(116), SITE(35278)); Value dz_31185 = get(t56514, NM(517), SITE(35279)); double m3_31186 = (num(f3_31184) / num(add(Value(z_31178), dz_31185))); Value x_31187 = ({ const Value t56515 = K2_31175; ({ const Value t56516[] = {X_31177, Value(z_31178)}; invoke(t56515, NM(523), SITE(35280), t56516, uint32_t(2)); }); }); Value y02_31188 = ({ const Value t56517 = K2_31175; ({ const Value t56518[] = {add(({ const Value t56519 = Q6_31176; ({ const Value t56520[] = {X_31177}; invoke(t56519, NM(611), SITE(35281), t56520, uint32_t(1)); }); }), Value(H7_31180)), Value(z_31178)}; invoke(t56517, NM(524), SITE(35282), t56518, uint32_t(2)); }); }); Value y12_31189 = ({ const Value t56521 = K2_31175; ({ const Value t56522[] = {({ const Value t56523 = Q6_31176; ({ const Value t56524[] = {X_31177}; invoke(t56523, NM(611), SITE(35283), t56524, uint32_t(1)); }); }), Value(z_31178)}; invoke(t56521, NM(524), SITE(35284), t56522, uint32_t(2)); }); }); double W9_31190 = (w_31179 * m3_31186);
if ((less(x_31187, Value((num(get(get(K2_31175, NM(488), SITE(35285)), NM(7), SITE(35286))) - (W9_31190 * 3.0))), 0) || less(x_31187, add(get(K2_31175, NM(526), SITE(35287)), Value((W9_31190 * 3.0))), 1))) {
return undefined;
}
Value col_31191 = ({ const Value t56525 = K2_31175; ({ const Value t56526[] = {listed({Value(120.0), Value(160.0), Value(190.0)}), listed({Value(226.0), Value(238.0), Value(244.0)}), Value((0.35 + (0.5 * num(get(get(K2_31175, NM(207), SITE(35288)), NM(502), SITE(35289))))))}; invoke(t56525, NM(480), SITE(35290), t56526, uint32_t(3)); }); }); Value g_31192 = ({ const Value t56527 = c2_31182; ({ const Value t56528[] = {Value(0.0), y02_31188, Value(0.0), y12_31189}; invoke(t56527, NM(301), SITE(35291), t56528, uint32_t(4)); }); });
(void)({ const Value t56529 = g_31192; ({ const Value t56530[] = {Value(0.0), ({ const Value t56531 = K2_31175; ({ const Value t56532[] = {col_31191, Value(0.85)}; invoke(t56531, NM(479), SITE(35292), t56532, uint32_t(2)); }); })}; invoke(t56529, NM(45), SITE(35293), t56530, uint32_t(2)); }); });
(void)({ const Value t56533 = g_31192; ({ const Value t56534[] = {Value(0.7), ({ const Value t56535 = K2_31175; ({ const Value t56536[] = {col_31191, Value(0.55)}; invoke(t56535, NM(479), SITE(35294), t56536, uint32_t(2)); }); })}; invoke(t56533, NM(45), SITE(35295), t56534, uint32_t(2)); }); });
(void)({ const Value t56537 = g_31192; ({ const Value t56538[] = {Value(1.0), ({ const Value t56539 = K2_31175; ({ const Value t56540[] = {col_31191, Value(0.25)}; invoke(t56539, NM(479), SITE(35296), t56540, uint32_t(2)); }); })}; invoke(t56537, NM(45), SITE(35297), t56538, uint32_t(2)); }); });
(void)({ const Value t56541 = g_31192; set(c2_31182, NM(27), t56541, SITE(35298)); t56541; });
(void)({ const Value t56542 = c2_31182; invoke(t56542, NM(119), SITE(35299), nullptr, uint32_t(0)); });
(void)({ const Value t56543 = c2_31182; ({ const Value t56544[] = {Value((num(x_31187) - (W9_31190 * 0.4))), y02_31188}; invoke(t56543, NM(326), SITE(35300), t56544, uint32_t(2)); }); });
(void)({ const Value t56545 = c2_31182; ({ const Value t56546[] = {add(x_31187, Value((W9_31190 * 0.4))), y02_31188}; invoke(t56545, NM(276), SITE(35301), t56546, uint32_t(2)); }); });
(void)({ const Value t56547 = c2_31182; ({ const Value t56548[] = {add(x_31187, Value((W9_31190 * 0.62))), y12_31189}; invoke(t56547, NM(276), SITE(35302), t56548, uint32_t(2)); }); });
(void)({ const Value t56549 = c2_31182; ({ const Value t56550[] = {Value((num(x_31187) - (W9_31190 * 0.62))), y12_31189}; invoke(t56549, NM(276), SITE(35303), t56550, uint32_t(2)); }); });
(void)({ const Value t56551 = c2_31182; invoke(t56551, NM(204), SITE(35304), nullptr, uint32_t(0)); });
(void)({ const Value t56552 = c2_31182; invoke(t56552, NM(119), SITE(35305), nullptr, uint32_t(0)); });
{ double i_31193 = 0.0;
for (; (i_31193 < 12.0); (i_31193 = (i_31193 + 1.0))) {
{
const Value t56554 = listOf(f380(time_31183, Value(0.16), Value(i_31193), seed2_31181)); Value u_31194 = element(t56554, 0.0); Value r4_31195 = element(t56554, 1.0); Value q2_31196 = add(x_31187, Value(({ double t56556 = ((num(({ const Value t56555[] = {Value(1.0)}; call(r4_31195, undefined, t56555, uint32_t(1)); })) - 0.5) * W9_31190); (t56556 * (0.8 + (0.4 * num(u_31194)))); }))); Value Y_31197 = ({ const Value t56557[] = {y02_31188, y12_31189, Value(({ double t56558 = ((num(u_31194) * num(u_31194)) * 0.4); (t56558 + (num(u_31194) * 0.6)); }))}; call(G.mix3_265, undefined, t56557, uint32_t(3)); });
(void)({ const Value t56559 = c2_31182; ({ const Value t56560[] = {q2_31196, Y_31197}; invoke(t56559, NM(326), SITE(35306), t56560, uint32_t(2)); }); });
(void)({ const Value t56561 = c2_31182; ({ const Value t56562[] = {q2_31196, Value(Jmin(num(y12_31189), num(add(Y_31197, Value(((num(y12_31189) - num(y02_31188)) * 0.09))))))}; invoke(t56561, NM(276), SITE(35307), t56562, uint32_t(2)); }); });
}
} }
(void)({ const Value t56565 = ({ const Value t56563 = K2_31175; ({ const Value t56564[] = {G.WHITE20_3702, Value(0.5)}; invoke(t56563, NM(479), SITE(35308), t56564, uint32_t(2)); }); }); set(c2_31182, NM(289), t56565, SITE(35309)); t56565; });
(void)({ const double t56566 = 0.9; set(c2_31182, NM(290), Value(t56566), SITE(35310)); t56566; });
(void)({ const Value t56567 = c2_31182; invoke(t56567, NM(291), SITE(35311), nullptr, uint32_t(0)); });
{ double i_31198 = 0.0;
for (; (i_31198 < 4.0); (i_31198 = (i_31198 + 1.0))) {
(void)({ const Value t56569[] = {K2_31175, ({ Value t56571 = add(x_31187, Value((((i_31198 - 1.5) * W9_31190) * 0.5))); add(t56571, Value((std::sin(({ double t56570 = (num(time_31183) * 0.4); (t56570 + i_31198); })) * 3.0))); }), Value((num(y12_31189) - (((2.0 + (Jmod(i_31198, 2.0) * 3.0)) * m3_31186) * 2.0))), Value(((W9_31190 * 0.9) + 5.0)), col_31191, Value(0.2)}; call(G.glow3_3199, undefined, t56569, uint32_t(6)); });
} }
return undefined;
}
// function 118227
Value w3561(const Call& c) { Globals& G = *now_; (void)c;   const double sd_31752 = num(c.fn->held_()[0]);  Value B14_31753 = c[0]; 
return ({ const Value t57957 = G.TOWER2_3665; ({ const Value t57958[] = {B14_31753, Value(6.0), Value(9.0), Value(sd_31752)}; invoke(t57957, NM(500), SITE(36098), t57958, uint32_t(4)); }); });
}
// clear2 118476
bool f3586(double X_31941, Value t_31924) { 
return !truthy(({ const Value t58505 = get(t_31924, NM(102), SITE(36437)); ({ const Value t58506[] = {Value(function(w3587, "", 1, {Value(X_31941)}, 2))}; invoke(t58505, NM(73), SITE(36438), t58506, uint32_t(1)); }); }));
}
// pave 118522
Value f3590(Value K2_31958, Value h4_31959) { Globals& G = *now_; 
const Value t58512 = K2_31958; needObject(t58512); Value c2_31960 = get(t58512, NM(186), SITE(36444)); Value PX_31961 = get(t58512, NM(523), SITE(36445)); Value PY_31962 = get(t58512, NM(524), SITE(36446)); Value world_31963 = get(t58512, NM(515), SITE(36447)); Value bot_31964 = get(t58512, NM(521), SITE(36448)); Value L5_31965 = get(t58512, NM(207), SITE(36449));
if (({ double t58515 = ({ Value t58513 = get(h4_31959, NM(129), SITE(36450)); Jmin(num(t58513), num(get(K2_31958, NM(614), SITE(36451)))); }); (t58515 <= ({ Value t58514 = get(h4_31959, NM(60), SITE(36452)); Jmax(num(t58514), num(get(K2_31958, NM(613), SITE(36453)))); })); })) {
return undefined;
}
if (equal(get(h4_31959, NM(83), SITE(36454)), TX(273))) {
{
(void)({ const Value t58516 = c2_31960; invoke(t58516, NM(35), SITE(36455), nullptr, uint32_t(0)); });
for (Walk t58517(get(K2_31958, NM(450), SITE(36456))); t58517.next();) { Value q2_31966 = t58517.now();
{
if ((((!equal(get(q2_31966, NM(83), SITE(36457)), TX(54)) && !equal(get(q2_31966, NM(83), SITE(36458)), TX(55))) || ({ Value t58518 = get(q2_31966, NM(103), SITE(36459)); less(t58518, get(h4_31959, NM(60), SITE(36460)), 0); })) || ({ Value t58519 = get(q2_31966, NM(103), SITE(36461)); less(t58519, get(h4_31959, NM(129), SITE(36462)), 1); }))) {
continue;
}
double R6_31967 = 222.0; double n3_31968 = 74.0;
if ((({ Value t58520 = add(get(q2_31966, NM(103), SITE(36463)), Value(R6_31967)); less(t58520, get(K2_31958, NM(613), SITE(36464)), 0); }) || ({ double t58521 = (num(get(q2_31966, NM(103), SITE(36465))) - R6_31967); less(Value(t58521), get(K2_31958, NM(614), SITE(36466)), 1); }))) {
continue;
}
(void)({ const Value t58522 = c2_31960; invoke(t58522, NM(119), SITE(36467), nullptr, uint32_t(0)); });
(void)({ const Value t58523 = c2_31960; ({ const Value t58524[] = {Value((num(get(get(K2_31958, NM(488), SITE(36468)), NM(7), SITE(36469))) - 40.0)), Value((num(get(get(K2_31958, NM(488), SITE(36470)), NM(8), SITE(36471))) - 40.0)), Value((({ Value t58525 = get(K2_31958, NM(526), SITE(36472)); (num(t58525) - num(get(get(K2_31958, NM(488), SITE(36473)), NM(7), SITE(36474)))); }) + 80.0)), Value(((num(bot_31964) - num(get(get(K2_31958, NM(488), SITE(36475)), NM(8), SITE(36476)))) + 80.0))}; invoke(t58523, NM(120), SITE(36477), t58524, uint32_t(4)); }); });
(void)({ const Value t58526 = c2_31960; ({ const Value t58527[] = {({ const Value t58528[] = {Value((num(get(q2_31966, NM(103), SITE(36478))) - R6_31967)), Value(28.2)}; call(PX_31961, undefined, t58528, uint32_t(2)); }), ({ const Value t58529[] = {({ const Value t58530 = world_31963; ({ const Value t58531[] = {Value((num(get(q2_31966, NM(103), SITE(36479))) - R6_31967))}; invoke(t58530, NM(42), SITE(36480), t58531, uint32_t(1)); }); }), Value(28.2)}; call(PY_31962, undefined, t58529, uint32_t(2)); })}; invoke(t58526, NM(326), SITE(36481), t58527, uint32_t(2)); }); });
{ double i_31972 = 0.0;
for (; (i_31972 <= n3_31968); (i_31972 = (i_31972 + 1.0))) {
(void)f3591(Value(({ double t58533 = (num(get(q2_31966, NM(103), SITE(36482))) - R6_31967); (t58533 + (((2.0 * R6_31967) * i_31972) / n3_31968)); })), 28.2, c2_31960, PX_31961, PY_31962, world_31963);
} }
{ double i_31973 = n3_31968;
for (; (i_31973 >= 0.0); (i_31973 = (i_31973 - 1.0))) {
{
double d_31974 = ((-R6_31967) + (((2.0 * R6_31967) * i_31973) / n3_31968));
(void)({ Value t58536 = add(get(q2_31966, NM(103), SITE(36483)), Value(d_31974)); f3591(t58536, Jmin(28.2, num(({ const Value t58535[] = {Value(d_31974)}; call(G.tarmac_1753, undefined, t58535, uint32_t(1)); }))), c2_31960, PX_31961, PY_31962, world_31963); });
}
} }
(void)({ const Value t58537 = c2_31960; invoke(t58537, NM(277), SITE(36484), nullptr, uint32_t(0)); });
(void)({ const Value t58538 = c2_31960; ({ const Value t58539[] = {TX(194)}; invoke(t58538, NM(121), SITE(36485), t58539, uint32_t(1)); }); });
}
}
}
}
{
double a2_31975 = ({ Value t58540 = get(h4_31959, NM(60), SITE(36486)); Jmax(num(t58540), num(get(K2_31958, NM(613), SITE(36487)))); }); double b_31976 = ({ Value t58541 = get(h4_31959, NM(129), SITE(36488)); Jmin(num(t58541), num(get(K2_31958, NM(614), SITE(36489)))); });
if ((b_31976 <= a2_31975)) {
return undefined;
}
double zb_31977 = ({ double t58543 = Jmax(4.0, ({ double t58542 = (4.6 * num(get(K2_31958, NM(116), SITE(36490)))); (t58542 / Jmax(1.0, (num(bot_31964) - num(get(K2_31958, NM(872), SITE(36491)))))); })); (t58543 - num(get(K2_31958, NM(517), SITE(36492)))); }); Value col_31978 = ({ Value t58544 = made(SHAPE(578), {listed({Value(116.0), Value(116.0), Value(112.0)}), listed({Value(120.0), Value(118.0), Value(110.0)}), listed({Value(70.0), Value(68.0), Value(76.0)}), listed({Value(92.0), Value(92.0), Value(92.0)}), listed({Value(142.0), Value(140.0), Value(134.0)})}); element(t58544, get(h4_31959, NM(83), SITE(36493))); }); double n3_31979 = Jmax(2.0, std::ceil(((b_31976 - a2_31975) / 8.0)));
(void)({ const Value t58545 = c2_31960; invoke(t58545, NM(119), SITE(36494), nullptr, uint32_t(0)); });
{ double i_31981 = 0.0;
for (; (i_31981 <= n3_31979); (i_31981 = (i_31981 + 1.0))) {
{
Value X_31982 = ({ const Value t58547[] = {Value(a2_31975), Value(b_31976), Value((i_31981 / n3_31979))}; call(G.mix3_265, undefined, t58547, uint32_t(3)); });
(void)({ const Value t58548 = c2_31960; ({ const Value t58549[] = {({ const Value t58550[] = {X_31982, Value(28.1)}; call(PX_31961, undefined, t58550, uint32_t(2)); }), ({ const Value t58551[] = {add(({ const Value t58552 = world_31963; ({ const Value t58553[] = {X_31982}; invoke(t58552, NM(42), SITE(36495), t58553, uint32_t(1)); }); }), Value(0.02)), Value(28.1)}; call(PY_31962, undefined, t58551, uint32_t(2)); })}; invoke(t58548, NM(276), SITE(36496), t58549, uint32_t(2)); }); });
}
} }
(void)({ const Value t58554 = c2_31960; ({ const Value t58555[] = {({ const Value t58556[] = {Value(b_31976), Value(zb_31977)}; call(PX_31961, undefined, t58556, uint32_t(2)); }), add(bot_31964, Value(2.0))}; invoke(t58554, NM(276), SITE(36497), t58555, uint32_t(2)); }); });
(void)({ const Value t58557 = c2_31960; ({ const Value t58558[] = {({ const Value t58559[] = {Value(a2_31975), Value(zb_31977)}; call(PX_31961, undefined, t58559, uint32_t(2)); }), add(bot_31964, Value(2.0))}; invoke(t58557, NM(276), SITE(36498), t58558, uint32_t(2)); }); });
(void)({ const Value t58560 = c2_31960; invoke(t58560, NM(277), SITE(36499), nullptr, uint32_t(0)); });
(void)({ const Value t58567 = ({ const Value t58561 = K2_31958; ({ const Value t58562[] = {({ const Value t58563 = K2_31958; ({ const Value t58564[] = {({ const Value t58565 = L5_31965; ({ const Value t58566[] = {col_31978}; invoke(t58565, NM(193), SITE(36500), t58566, uint32_t(1)); }); }), get(L5_31965, NM(104), SITE(36501)), Value(0.12)}; invoke(t58563, NM(480), SITE(36502), t58564, uint32_t(3)); }); })}; invoke(t58561, NM(479), SITE(36503), t58562, uint32_t(1)); }); }); set(c2_31960, NM(27), t58567, SITE(36504)); t58567; });
(void)({ const Value t58568 = c2_31960; invoke(t58568, NM(204), SITE(36505), nullptr, uint32_t(0)); });
(void)({ const Value t58569 = c2_31960; invoke(t58569, NM(35), SITE(36506), nullptr, uint32_t(0)); });
(void)({ const Value t58570 = c2_31960; invoke(t58570, NM(121), SITE(36507), nullptr, uint32_t(0)); });
for (Walk t58571(listed({listed({Value(24.6), Value(23.9), listed({Value(170.0), Value(168.0), Value(160.0)})}), listed({Value(21.0), Value(17.0), ({ Value t58573 = made(SHAPE(578), {listed({Value(84.0), Value(112.0), Value(66.0)}), listed({Value(84.0), Value(112.0), Value(66.0)}), listed({Value(58.0), Value(56.0), Value(66.0)}), listed({Value(80.0), Value(80.0), Value(80.0)}), listed({Value(92.0), Value(126.0), Value(70.0)})}); element(t58573, get(h4_31959, NM(83), SITE(36508))); })})})); t58571.next();) { const Value t58572 = listOf(t58571.now()); Value z0_31983 = element(t58572, 0.0); Value z1_31984 = element(t58572, 1.0); Value q2_31985 = element(t58572, 2.0);
{
if (less(add(z1_31984, get(K2_31958, NM(517), SITE(36509))), Value(6.0), 0)) {
continue;
}
(void)({ const Value t58574 = c2_31960; invoke(t58574, NM(119), SITE(36510), nullptr, uint32_t(0)); });
(void)({ const Value t58575 = c2_31960; ({ const Value t58576[] = {({ const Value t58577[] = {Value(a2_31975), z0_31983}; call(PX_31961, undefined, t58577, uint32_t(2)); }), ({ const Value t58578[] = {({ const Value t58579 = world_31963; ({ const Value t58580[] = {Value(a2_31975)}; invoke(t58579, NM(42), SITE(36511), t58580, uint32_t(1)); }); }), z0_31983}; call(PY_31962, undefined, t58578, uint32_t(2)); })}; invoke(t58575, NM(326), SITE(36512), t58576, uint32_t(2)); }); });
{ double i_31986 = 1.0;
for (; (i_31986 <= n3_31979); (i_31986 = (i_31986 + 1.0))) {
{
Value X_31987 = ({ const Value t58582[] = {Value(a2_31975), Value(b_31976), Value((i_31986 / n3_31979))}; call(G.mix3_265, undefined, t58582, uint32_t(3)); });
(void)({ const Value t58583 = c2_31960; ({ const Value t58584[] = {({ const Value t58585[] = {X_31987, z0_31983}; call(PX_31961, undefined, t58585, uint32_t(2)); }), ({ const Value t58586[] = {({ const Value t58587 = world_31963; ({ const Value t58588[] = {X_31987}; invoke(t58587, NM(42), SITE(36513), t58588, uint32_t(1)); }); }), z0_31983}; call(PY_31962, undefined, t58586, uint32_t(2)); })}; invoke(t58583, NM(276), SITE(36514), t58584, uint32_t(2)); }); });
}
} }
{ double i_31988 = n3_31979;
for (; (i_31988 >= 0.0); (i_31988 = (i_31988 - 1.0))) {
{
Value X_31989 = ({ const Value t58590[] = {Value(a2_31975), Value(b_31976), Value((i_31988 / n3_31979))}; call(G.mix3_265, undefined, t58590, uint32_t(3)); });
(void)({ const Value t58591 = c2_31960; ({ const Value t58592[] = {({ const Value t58593[] = {X_31989, z1_31984}; call(PX_31961, undefined, t58593, uint32_t(2)); }), ({ const Value t58594[] = {({ const Value t58595 = world_31963; ({ const Value t58596[] = {X_31989}; invoke(t58595, NM(42), SITE(36515), t58596, uint32_t(1)); }); }), z1_31984}; call(PY_31962, undefined, t58594, uint32_t(2)); })}; invoke(t58591, NM(276), SITE(36516), t58592, uint32_t(2)); }); });
}
} }
(void)({ const Value t58597 = c2_31960; invoke(t58597, NM(277), SITE(36517), nullptr, uint32_t(0)); });
(void)({ const Value t58604 = ({ const Value t58598 = K2_31958; ({ const Value t58599[] = {({ const Value t58600 = K2_31958; ({ const Value t58601[] = {({ const Value t58602 = L5_31965; ({ const Value t58603[] = {q2_31985}; invoke(t58602, NM(193), SITE(36518), t58603, uint32_t(1)); }); }), get(L5_31965, NM(104), SITE(36519)), Value(0.14)}; invoke(t58600, NM(480), SITE(36520), t58601, uint32_t(3)); }); })}; invoke(t58598, NM(479), SITE(36521), t58599, uint32_t(1)); }); }); set(c2_31960, NM(27), t58604, SITE(36522)); t58604; });
(void)({ const Value t58605 = c2_31960; invoke(t58605, NM(204), SITE(36523), nullptr, uint32_t(0)); });
}
}
double calm2_31980 = (1.0 - num(({ const Value t58606[] = {Value((num(get(K2_31958, NM(618), SITE(36524))) / 1.1))}; call(G.clamp4_264, undefined, t58606, uint32_t(1)); })));
if ((calm2_31980 > 0.04)) {
{
(void)({ const Value t58607 = c2_31960; invoke(t58607, NM(119), SITE(36525), nullptr, uint32_t(0)); });
{ double X_31990 = (std::ceil((a2_31975 / 3.0)) * 3.0);
for (; (X_31990 < b_31976); (void)(X_31990 = (X_31990 + 3.0))) {
{
(void)({ const Value t58609 = c2_31960; ({ const Value t58610[] = {({ const Value t58611[] = {Value(X_31990), Value(28.0)}; call(PX_31961, undefined, t58611, uint32_t(2)); }), ({ const Value t58612[] = {({ const Value t58613 = world_31963; ({ const Value t58614[] = {Value(X_31990)}; invoke(t58613, NM(42), SITE(36526), t58614, uint32_t(1)); }); }), Value(28.0)}; call(PY_31962, undefined, t58612, uint32_t(2)); })}; invoke(t58609, NM(326), SITE(36527), t58610, uint32_t(2)); }); });
(void)({ const Value t58615 = c2_31960; ({ const Value t58616[] = {({ const Value t58617[] = {Value(X_31990), Value(24.7)}; call(PX_31961, undefined, t58617, uint32_t(2)); }), ({ const Value t58618[] = {({ const Value t58619 = world_31963; ({ const Value t58620[] = {Value(X_31990)}; invoke(t58619, NM(42), SITE(36528), t58620, uint32_t(1)); }); }), Value(24.7)}; call(PY_31962, undefined, t58618, uint32_t(2)); })}; invoke(t58615, NM(276), SITE(36529), t58616, uint32_t(2)); }); });
}
} }
(void)({ const Value t58623 = ({ const Value t58621 = K2_31958; ({ const Value t58622[] = {get(K2_31958, NM(49), SITE(36530)), Value((0.2 * calm2_31980))}; invoke(t58621, NM(479), SITE(36531), t58622, uint32_t(2)); }); }); set(c2_31960, NM(289), t58623, SITE(36532)); t58623; });
(void)({ const double t58624 = 0.8; set(c2_31960, NM(290), Value(t58624), SITE(36533)); t58624; });
(void)({ const Value t58625 = c2_31960; invoke(t58625, NM(291), SITE(36534), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t58626 = c2_31960; invoke(t58626, NM(40), SITE(36535), nullptr, uint32_t(0)); });
}
if (equal(get(h4_31959, NM(83), SITE(36536)), TX(273))) {
(void)({ const Value t58627 = c2_31960; invoke(t58627, NM(40), SITE(36537), nullptr, uint32_t(0)); });
}
return undefined;
}
// r4 119841
Value f3687(double k_32721, double sd_32717, Box* e_32718) { Globals& G = *now_; 
return ({ const Value t60105[] = {Value(sd_32717), add(Value(40.0), e_32718->v), Value(k_32721)}; call(G.hash_268, undefined, t60105, uint32_t(3)); });
}
// at19 122599
double f3772(double i_33325, double n3_33321, double R6_33320) { 
double q2_33326 = (((i_33325 / n3_33321) * 2.0) - 1.0);
return ((Jsign(q2_33326) * Jpow(std::fabs(q2_33326), 1.9)) * R6_33320);
}
// at19 122694
Value f3780(double a2_33403, double v_33404, Value l1_33388, Value r12_33389, Value l2_33390, Value r22_33391, Value ya_33392, Value yb_33393, Value yc_33394, Value yd_33395) { Globals& G = *now_; 
return listed({({ const Value t61559[] = {({ const Value t61560[] = {l1_33388, r12_33389, Value(a2_33403)}; call(G.mix3_265, undefined, t61560, uint32_t(3)); }), ({ const Value t61561[] = {l2_33390, r22_33391, Value(a2_33403)}; call(G.mix3_265, undefined, t61561, uint32_t(3)); }), Value(v_33404)}; call(G.mix3_265, undefined, t61559, uint32_t(3)); }), ({ const Value t61562[] = {({ const Value t61563[] = {ya_33392, yb_33393, Value(a2_33403)}; call(G.mix3_265, undefined, t61563, uint32_t(3)); }), ({ const Value t61564[] = {yc_33394, yd_33395, Value(a2_33403)}; call(G.mix3_265, undefined, t61564, uint32_t(3)); }), Value(v_33404)}; call(G.mix3_265, undefined, t61562, uint32_t(3)); })});
}
// r4 123757
Value f3880(double n3_34169, Value s2_34157) { Globals& G = *now_; 
return ({ const Value t63353[] = {s2_34157, Value(n3_34169), Value(41.0)}; call(G.hash_268, undefined, t63353, uint32_t(3)); });
}
// rock2 129511
Value f4064(Value sc_35616, Value L5_35617, Value out10_35618, double X_35619, double z_35620, Value side8_35621, double h4_35622, double wide4_35623, Value seed2_35624, bool sea_35625, Value put7_35626) { Globals& G = *now_; 
Value q2_35627 = ({ const Value t67024 = sc_35616; ({ const Value t67025[] = {Value(X_35619), out10_35618}; invoke(t67024, NM(178), SITE(41093), t67025, uint32_t(2)); }); }); double d0_35628 = ((z_35620 - 30.0) - num((less(side8_35621, Value(0.0), 0) ? get(q2_35627, NM(768), SITE(41094)) : Value((-num(get(q2_35627, NM(774), SITE(41095)))))))); Value y02_35629 = (sea_35625 ? Value(0.0) : ({ const Value t67026 = sc_35616; ({ const Value t67027[] = {q2_35627, side8_35621, add((less(side8_35621, Value(0.0), 0) ? get(q2_35627, NM(768), SITE(41096)) : get(q2_35627, NM(774), SITE(41097))), Value(d0_35628)), Value(X_35619)}; invoke(t67026, NM(775), SITE(41098), t67027, uint32_t(4)); }); })); double M7_35631 = 9.0; double lean6_35632 = ((num(f4065(Value(2.0), undefined, seed2_35624)) - 0.5) * 0.3); Value R6_35633 = listed({listed({Value(0.0), Value(1.06), Value((-0.06))}), listed({Value(0.16), Value(0.97), Value(0.0)}), listed({Value(0.55), Value(0.9), Value(0.0)}), listed({Value(0.84), Value(0.72), Value(0.0)}), listed({Value(0.97), Value(0.4), Value(0.0)}), listed({Value(1.02), Value(0.0), Value(0.0)})}); Value P15_35634 = ({ const Value t67028 = R6_35633; ({ const Value t67029[] = {Value(function(w4066, "", 2, {Value(M7_35631), Value(wide4_35623), Value(h4_35622), put7_35626, q2_35627, side8_35621, Value(d0_35628), y02_35629, Value(lean6_35632), seed2_35624}, 2))}; invoke(t67028, NM(16), SITE(41099), t67029, uint32_t(1)); }); });
Value green5_35635 = listed({Value(74.0), Value(92.0), Value(60.0)}); Value pale2_35636 = listed({Value(160.0), Value(155.0), Value(139.0)}); Value low9_35637 = (sea_35625 ? listed({Value(70.0), Value(72.0), Value(66.0)}) : listed({Value(62.0), Value(78.0), Value(52.0)}));
{ Box* e_35648 = box(Value(0.0));
for (bool t67030 = false;; t67030 = true) { if (t67030) { e_35648 = box(e_35648->v); (e_35648->v = Value((num(e_35648->v) + 1.0)));
 } if (!({ Value t67031 = e_35648->v; less(t67031, Value((num(lengthOf(R6_35633, SITE(41100))) - 1.0)), 0); })) break;
{ Box* i_35649 = box(Value(0.0));
for (bool t67032 = false;; t67032 = true) { if (t67032) { i_35649 = box(i_35649->v); (i_35649->v = Value((num(i_35649->v) + 1.0)));
 } if (!less(i_35649->v, Value(M7_35631), 0)) break;
{
double k_35650 = Jmod(num(add(i_35649->v, Value(1.0))), M7_35631); double t_35651 = ((num(add(i_35649->v, Value(0.5))) / M7_35631) * 6.2832); Value wall6_35652 = ((equal(e_35648->v, Value(1.0)) || equal(e_35648->v, Value(2.0))) ? ({ const Value t67033[] = {Value(({ double t67037 = ({ double t67036 = ({ double t67034 = (0.54 + (0.34 * std::sin((t_35651 + (6.28 * num(f4065(Value(20.0), undefined, seed2_35624))))))); (t67034 + (0.26 * std::sin(((2.0 * t_35651) + (6.28 * num(f4065(Value(21.0), undefined, seed2_35624))))))); }); (t67036 + (0.16 * (num(({ Value t67035 = add(Value(22.0), e_35648->v); f4065(t67035, i_35649->v, seed2_35624); })) - 0.5))); }); (t67037 - ((num(e_35648->v) - 1.0) * 0.17)); }))}; call(G.clamp4_264, undefined, t67033, uint32_t(1)); }) : Value((equal(e_35648->v, Value(3.0)) ? (0.1 * num(f4065(Value(26.0), i_35649->v, seed2_35624))) : 0.0))); bool bare6_35653 = less(wall6_35652, Value(0.5), 1); double sun_35654 = (0.84 + (0.22 * std::cos((((num(add(i_35649->v, Value(0.5))) / M7_35631) * 6.2832) + 1.9)))); Value c2_35655 = ({ const Value t67040 = (equal(e_35648->v, Value(0.0)) ? low9_35637 : ({ const Value t67038[] = {green5_35635, pale2_35636, ({ const Value t67039[] = {wall6_35652, Value(0.24), Value(0.62)}; call(G.ease_267, undefined, t67039, uint32_t(3)); })}; call(G.mixc6_4186, undefined, t67038, uint32_t(3)); })); ({ const Value t67041[] = {Value(function(w4068, "", 1, {Value(sun_35654), Value(reinterpret_cast<uint64_t>(e_35648), 0), Value(reinterpret_cast<uint64_t>(i_35649), 0), seed2_35624}, 2))}; invoke(t67040, NM(16), SITE(41101), t67041, uint32_t(1)); }); });
(void)({ const Value t67042 = L5_35617; ({ const Value t67043[] = {({ Value t67044 = element(P15_35634, e_35648->v); element(t67044, i_35649->v); }), element(element(P15_35634, e_35648->v), k_35650), element(element(P15_35634, add(e_35648->v, Value(1.0))), k_35650), ({ Value t67045 = element(P15_35634, add(e_35648->v, Value(1.0))); element(t67045, i_35649->v); }), c2_35655, Value((bare6_35653 ? 16.0 : 4.0)), ({ Value t67046 = i_35649->v; f4069(num(t67046), (h4_35622 * num(element(element(R6_35633, e_35648->v), 0.0))), wide4_35623, seed2_35624); }), ({ Value t67047 = add(i_35649->v, Value(1.0)); f4069(num(t67047), (h4_35622 * num(element(element(R6_35633, e_35648->v), 0.0))), wide4_35623, seed2_35624); }), ({ Value t67048 = add(i_35649->v, Value(1.0)); f4069(num(t67048), (h4_35622 * num(element(element(R6_35633, add(e_35648->v, Value(1.0))), 0.0))), wide4_35623, seed2_35624); }), ({ Value t67049 = i_35649->v; f4069(num(t67049), (h4_35622 * num(element(element(R6_35633, add(e_35648->v, Value(1.0))), 0.0))), wide4_35623, seed2_35624); })}; invoke(t67042, NM(767), SITE(41102), t67043, uint32_t(10)); }); });
}
} }
} }
return undefined;
}
// function 130145
Value w4163(const Call& c) { Globals& G = *now_; (void)c;     Value e_36312 = c[0]; 
return ({ const Value t68213[] = {get(get(e_36312, NM(1204), SITE(41970)), NM(334), SITE(41971)), Value(0.12), Value(0.78)}; call(G.ease_267, undefined, t68213, uint32_t(3)); });
}
// function 130215
Value w4190(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36368 = c.fn->held_()[0];  Value e_36375 = c[0]; 
return ({ const Value t68284[] = {sc_36368, get(e_36375, NM(1204), SITE(42069))}; call(G.A__4232, undefined, t68284, uint32_t(2)); });
}
// r4 130481
Value f4232(Value e_36755, Value sd_36681, Box* i_36699, Box* j_36695, Value side8_36697) { Globals& G = *now_; 
return ({ const Value t68886[] = {sd_36681, add(Value(1650.0), e_36755), ({ double t68887 = (num(i_36699->v) * 128.0); add(Value(t68887), j_36695->v); }), side8_36697}; call(G.hash_268, undefined, t68886, uint32_t(4)); });
}
Value w4232(const Call& c) { (void)c; const Value sd_36681 = c.fn->held_()[0]; Box* i_36699 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* j_36695 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value side8_36697 = c.fn->held_()[3]; return Value(f4232(c[0], sd_36681, i_36699, j_36695, side8_36697)); }
// function 130560
Value w4244(const Call& c) { (void)c;   const Value z_36832 = c.fn->held_()[0];  Value q2_36833 = c[0]; 
return listed({get(q2_36833, NM(103), SITE(42579)), Value(({ Value t69010 = get(q2_36833, NM(522), SITE(42580)); (num(t69010) - num(element(z_36832, 0.0))); })), Value((-1.0))});
}
// mend 135134
Value f4496(Value w_38827, Value P15_38828, Value at19_38829, double S03_38830, Value S110_38831) { Globals& G = *now_; 
Value lies3_38832 = (truthy(get(w_38827, NM(457), SITE(44280))) ? ({ Value t72160 = ({ const Value t72157[] = {w_38827}; call(G.siteOf_4415, undefined, t72157, uint32_t(1)); }); Value t72161 = ({ const Value t72158[] = {Value((S03_38830 - num(get(get(w_38827, NM(457), SITE(44272)), NM(103), SITE(44273))))), Value((-62.0))}; call(G.max10_4419, undefined, t72158, uint32_t(2)); }); Value t72162 = ({ const Value t72159[] = {Value((num(S110_38831) - num(get(get(w_38827, NM(457), SITE(44274)), NM(103), SITE(44275))))), get(get(w_38827, NM(457), SITE(44276)), NM(101), SITE(44277))}; call(G.min10_4418, undefined, t72159, uint32_t(2)); }); f4452(t72160, t72161, t72162, get(get(w_38827, NM(457), SITE(44278)), NM(1853), SITE(44279))); }) : null);
if (truthy(({ const Value t72164 = lies3_38832; !truthy(t72164) ? t72164 : Value(((!truthy(lengthOf(lies3_38832, SITE(44281))) || ({ double t72163 = (S03_38830 - num(get(get(w_38827, NM(457), SITE(44282)), NM(103), SITE(44283)))); less(Value(t72163), get(get(w_38827, NM(457), SITE(44284)), NM(101), SITE(44285)), 1); })) || ((num(S110_38831) - num(get(get(w_38827, NM(457), SITE(44286)), NM(103), SITE(44287)))) < (-62.0)))); }))) {
return null;
}
Value A3_38833 = (truthy(lies3_38832) ? made(SHAPE(687), {Value(function(w4497, "strips", 0, {}, 2)), Value(function(w4498, "marks", 0, {}, 2)), Value(function(w4499, "look", 0, {w_38827}, 2))}) : ({ const Value t72165[] = {w_38827}; call(G.ageOf_1930, undefined, t72165, uint32_t(1)); })); Value V5_38834 = Value(array()); double step5_38835 = ({ Value t72166 = get(element(P15_38828, 1.0), NM(103), SITE(44288)); (num(t72166) - num(get(element(P15_38828, 0.0), NM(103), SITE(44289)))); });







for (Walk t72167(({ const Value t72168 = A3_38833; ({ const Value t72169[] = {Value(S03_38830), S110_38831}; invoke(t72168, NM(1417), SITE(44290), t72169, uint32_t(2)); }); })); t72167.next();) { Value q2_38965 = t72167.now();
if (({ Value t72170 = get(q2_38965, NM(1418), SITE(44291)); !equal(t72170, ({ 0.0; undefined; })); })) {
{
{ Value s2_38966 = get(q2_38965, NM(60), SITE(44292));
for (; ({ Value t72172 = s2_38966; less(t72172, Value((num(get(q2_38965, NM(129), SITE(44293))) - 0.01)), 0); }); ) {
{
Value e_38967 = ({ const Value t72173[] = {get(q2_38965, NM(129), SITE(44294)), Value((num(add(({ const Value t72174[] = {Value(((num(s2_38966) / step5_38835) + 0.000001))}; call(G.floor7_4420, undefined, t72174, uint32_t(1)); }), Value(1.0))) * step5_38835))}; call(G.min10_4418, undefined, t72173, uint32_t(2)); }); Value c0_38969 = ({ Value t72175 = get(q2_38965, NM(116), SITE(44295)); f4502(t72175, f4519(s2_38966, q2_38965)); }); Value c1_38970 = ({ Value t72176 = get(q2_38965, NM(116), SITE(44296)); f4502(t72176, f4519(e_38967, q2_38965)); }); Value l0_38971 = ({ Value t72179 = s2_38966; f4500(t72179, ({ const Value t72177 = q2_38965; ({ const Value t72178[] = {s2_38966}; invoke(t72177, NM(1095), SITE(44297), t72178, uint32_t(1)); }); }), P15_38828, S03_38830, step5_38835, at19_38829); }); Value l1_38972 = ({ Value t72182 = s2_38966; f4500(t72182, ({ const Value t72180 = q2_38965; ({ const Value t72181[] = {s2_38966}; invoke(t72180, NM(1096), SITE(44298), t72181, uint32_t(1)); }); }), P15_38828, S03_38830, step5_38835, at19_38829); }); Value r0_38973 = f4500(e_38967, ({ const Value t72183 = q2_38965; ({ const Value t72184[] = {e_38967}; invoke(t72183, NM(1095), SITE(44299), t72184, uint32_t(1)); }); }), P15_38828, S03_38830, step5_38835, at19_38829); Value r12_38974 = f4500(e_38967, ({ const Value t72185 = q2_38965; ({ const Value t72186[] = {e_38967}; invoke(t72185, NM(1096), SITE(44300), t72186, uint32_t(1)); }); }), P15_38828, S03_38830, step5_38835, at19_38829);
(void)f4501(l1_38972, 0.0, 0.0, 0.0, c0_38969, V5_38834);
(void)f4501(l0_38971, 0.0, 0.0, 0.0, c0_38969, V5_38834);
(void)f4501(r0_38973, 0.0, 0.0, 0.0, c1_38970, V5_38834);
(void)f4501(l1_38972, 0.0, 0.0, 0.0, c0_38969, V5_38834);
(void)f4501(r0_38973, 0.0, 0.0, 0.0, c1_38970, V5_38834);
(void)f4501(r12_38974, 0.0, 0.0, 0.0, c1_38970, V5_38834);
(void)(s2_38966 = e_38967);
}
} }
}
} else {
if (truthy(get(q2_38965, NM(725), SITE(44301)))) {
{
Value l_38977 = listed({listed({get(q2_38965, NM(60), SITE(44302)), ({ const Value t72187 = q2_38965; ({ const Value t72188[] = {get(q2_38965, NM(60), SITE(44303))}; invoke(t72187, NM(1096), SITE(44304), t72188, uint32_t(1)); }); })})});
{ double s2_38978 = (num(({ const Value t72190[] = {Value(((num(get(q2_38965, NM(60), SITE(44305))) / step5_38835) + 0.01))}; call(G.ceil_4421, undefined, t72190, uint32_t(1)); })) * step5_38835);
for (; ({ double t72191 = s2_38978; less(Value(t72191), get(q2_38965, NM(129), SITE(44306)), 0); }); (void)(s2_38978 = (s2_38978 + step5_38835))) {
(void)({ const Value t72192 = l_38977; ({ const Value t72193[] = {listed({Value(s2_38978), ({ const Value t72194 = q2_38965; ({ const Value t72195[] = {Value(s2_38978)}; invoke(t72194, NM(1096), SITE(44307), t72195, uint32_t(1)); }); })})}; invoke(t72192, NM(2), SITE(44308), t72193, uint32_t(1)); }); });
} }
(void)({ const Value t72196 = l_38977; ({ const Value t72197[] = {listed({get(q2_38965, NM(129), SITE(44309)), ({ const Value t72198 = q2_38965; ({ const Value t72199[] = {get(q2_38965, NM(129), SITE(44310))}; invoke(t72198, NM(1096), SITE(44311), t72199, uint32_t(1)); }); })})}; invoke(t72196, NM(2), SITE(44312), t72197, uint32_t(1)); }); });
(void)f4515(l_38977, Value(0.05), listed({Value(0.6), Value(0.6), Value(0.6)}), undefined, step5_38835, S03_38830, S110_38831, V5_38834, P15_38828, at19_38829);
}
}
}
}
if (truthy(lies3_38832)) {
{

for (Walk t72200(lies3_38832); t72200.next();) { Value q2_38982 = t72200.now();
if (!truthy(get(q2_38982, NM(186), SITE(44313)))) {
if (truthy(get(q2_38982, NM(124), SITE(44314)))) { (void)({ Value t72201 = f4520(get(q2_38982, NM(124), SITE(44315)), w_38827); f4507(t72201, get(q2_38982, NM(116), SITE(44316)), lies3_38832, w_38827, A3_38833, S03_38830, S110_38831, step5_38835, P15_38828, at19_38829, V5_38834); });
 } else { (void)({ Value t72202 = f4520(get(q2_38982, NM(117), SITE(44317)), w_38827); Value t72203 = get(q2_38982, NM(4), SITE(44318)); f4515(t72202, t72203, get(q2_38982, NM(116), SITE(44319)), undefined, step5_38835, S03_38830, S110_38831, V5_38834, P15_38828, at19_38829); });
 }
}
}
}
}
Value L5_38844 = Value(array());
{ Value j_38983 = ({ const Value t72205[] = {Value(((S03_38830 - 80.0) / G.CELL8_1903))}; call(G.floor7_4420, undefined, t72205, uint32_t(1)); });
for (; less(Value(({ Value t72206 = j_38983; (num(t72206) * G.CELL8_1903); })), S110_38831, 0); (j_38983 = Value((num(j_38983) + 1.0)))) {
for (Walk t72207(({ const Value t72208 = A3_38833; ({ const Value t72209[] = {j_38983}; invoke(t72208, NM(1224), SITE(44320), t72209, uint32_t(1)); }); })); t72207.next();) { Value m3_38984 = t72207.now();
{
if (truthy(({ const Value t72211 = ({ const Value t72210 = get(m3_38984, NM(621), SITE(44321)); truthy(t72210) ? t72210 : Value(less(get(m3_38984, NM(129), SITE(44322)), Value(S03_38830), 0)); }); truthy(t72211) ? t72211 : Value(less(get(m3_38984, NM(60), SITE(44323)), S110_38831, 1)); }))) {
continue;
}
if (equal(get(m3_38984, NM(174), SITE(44324)), TX(969))) {
(void)({ const Value t72212 = L5_38844; ({ const Value t72213[] = {m3_38984}; invoke(t72212, NM(2), SITE(44325), t72213, uint32_t(1)); }); });
} else {
{
(void)({ Value t72214 = get(m3_38984, NM(124), SITE(44326)); f4507(t72214, get(m3_38984, NM(116), SITE(44327)), lies3_38832, w_38827, A3_38833, S03_38830, S110_38831, step5_38835, P15_38828, at19_38829, V5_38834); });
if (truthy(({ const bool t72215 = less(get(m3_38984, NM(68), SITE(44328)), Value(0.5), 1); t72215 ? Value(t72215) : get(m3_38984, NM(282), SITE(44329)); }))) {
(void)({ const Value t72216 = L5_38844; ({ const Value t72217[] = {made(SHAPE(688), {get(m3_38984, NM(124), SITE(44330)), Value(0.05), ({ const Value t72218 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t72219[] = {Value(function(w4522, "", 0, {m3_38984}, 2))}; invoke(t72218, NM(16), SITE(44331), t72219, uint32_t(1)); }); }), Value(1.0)})}; invoke(t72216, NM(2), SITE(44332), t72217, uint32_t(1)); }); });
}
}
}
}
}
} }
for (Walk t72220(L5_38844); t72220.next();) { Value m3_38985 = t72220.now();
(void)({ Value t72221 = get(m3_38985, NM(124), SITE(44333)); Value t72222 = get(m3_38985, NM(4), SITE(44334)); Value t72223 = get(m3_38985, NM(116), SITE(44335)); f4515(t72221, t72222, t72223, get(m3_38985, NM(629), SITE(44336)), step5_38835, S03_38830, S110_38831, V5_38834, P15_38828, at19_38829); });
}
return (truthy(lengthOf(V5_38834, SITE(44338))) ? ({ const Value t72224[] = {V5_38834}; construct(global(NM(205), SITE(44337)), t72224, uint32_t(1)); }) : null);
}
// P15 135443
Value f4539(Value q2_39164, double x_39165, Value y_39166, Value at19_39148, Value p_39147) { 
return ({ const Value t72578[] = {q2_39164, Value(x_39165), add(get(p_39147, NM(552), SITE(44493)), y_39166)}; call(at19_39148, undefined, t72578, uint32_t(3)); });
}
// function 135622
Value w4558(const Call& c) { Globals& G = *now_; (void)c;     Value x_39371 = c[0]; 
return listed({x_39371, Value(G.TZ_2130)});
}
// function 137908
Value w4618(const Call& c) { (void)c;   const Value xs_39720 = c.fn->held_()[0];  Value x_39738 = c[0]; Value i_39739 = c[1]; 
return Value((truthy(i_39739) ? (num(x_39738) - num(element(xs_39720, (num(i_39739) - 1.0)))) : 0.0));
}
// slope2 138578
Value f4738(double dx_40420, double dz_40421, Value swim2_40356, Value sc_40351, Value out10_40353, Value X_40376, Value ex_40382, Value eb_40383, Value Z7_40377, Value i_40352, Value sg_40359, double cs2_40368, double sn_40369) { Globals& G = *now_; 
return ({ const Value t74918[] = {Value((({ Value t74919 = f4736(Value(dx_40420), Value(dz_40421), swim2_40356, sc_40351, out10_40353, X_40376, ex_40382, eb_40383, Z7_40377, i_40352, sg_40359, cs2_40368, sn_40369); (num(t74919) - num(f4736(Value((-dx_40420)), Value((-dz_40421)), swim2_40356, sc_40351, out10_40353, X_40376, ex_40382, eb_40383, Z7_40377, i_40352, sg_40359, cs2_40368, sn_40369))); }) / 8.0)), Value((-0.3)), Value(0.3)}; call(G.clamp4_264, undefined, t74918, uint32_t(3)); });
}
// aside4 139522
Value f4806(Value c2_40862, Value V5_40863, Value F6_40864, Value week2_40865) { Globals& G = *now_; 
Value key7_40866 = add(F6_40864, week2_40865);
Value l_40867 = ({ const Value t75712 = G.kept13_4598; ({ const Value t75713[] = {key7_40866}; invoke(t75712, NM(75), SITE(47117), t75713, uint32_t(1)); }); });
if (!truthy(l_40867)) {
{
if (less(get(G.kept13_4598, NM(111), SITE(47118)), Value(6.0), 1)) {
(void)({ const Value t75714 = G.kept13_4598; invoke(t75714, NM(478), SITE(47119), nullptr, uint32_t(0)); });
}
(void)(l_40867 = Value(array()));
for (Walk t75715(f4795(made(SHAPE(718), {F6_40864}), week2_40865)); t75715.next();) { Value q2_40868 = t75715.now();
{
Value K2_40869 = ({ const Value t75716[] = {Value(std::floor(({ Value t75717 = add(get(q2_40868, NM(481), SITE(47120)), Value(5.0)); (num(t75717) / G.G13_4390); }))), Value((-1.0)), made(SHAPE(719), {Value(0.0)})}; construct(G.Kit_4400, t75716, uint32_t(3)); });
(void)({ const Value t75718 = q2_40868; ({ const Value t75719[] = {K2_40869, q2_40868}; invoke(t75718, NM(691), SITE(47121), t75719, uint32_t(2)); }); });
(void)({ const Value t75720 = get(K2_40869, NM(116), SITE(47122)); ({ const Value t75721[] = {Value(function(w4807, "", 2, {}, 2))}; invoke(t75720, NM(21), SITE(47123), t75721, uint32_t(1)); }); });
(void)({ const Value t75722 = l_40867; ({ const Value t75723[] = {made(SHAPE(720), {get(q2_40868, NM(481), SITE(47124)), get(q2_40868, NM(473), SITE(47125)), ({ const Value t75724 = get(K2_40869, NM(116), SITE(47126)); ({ const Value t75725[] = {Value(function(w4808, "", 2, {}, 2))}; invoke(t75724, NM(78), SITE(47127), t75725, uint32_t(1)); }); })})}; invoke(t75722, NM(2), SITE(47128), t75723, uint32_t(1)); }); });
}
}
(void)({ const Value t75726 = l_40867; ({ const Value t75727[] = {Value(function(w4809, "", 2, {}, 2))}; invoke(t75726, NM(78), SITE(47129), t75727, uint32_t(1)); }); });
(void)({ const Value t75728 = G.kept13_4598; ({ const Value t75729[] = {key7_40866, l_40867}; invoke(t75728, NM(76), SITE(47130), t75729, uint32_t(2)); }); });
}
}
for (Walk t75730(l_40867); t75730.next();) { Value q2_40876 = t75730.now();
{
Value x02_40877 = ({ const Value t75731 = V5_40863; ({ const Value t75732[] = {get(q2_40876, NM(481), SITE(47131))}; invoke(t75731, NM(481), SITE(47132), t75732, uint32_t(1)); }); });
if ((less(x02_40877, add(get(V5_40863, NM(526), SITE(47133)), Value(20.0)), 1) || less(x02_40877, Value(({ Value t75733 = get(V5_40863, NM(12), SITE(47134)); (num(t75733) - (9.0 * num(get(V5_40863, NM(302), SITE(47135))))); })), 0))) {
continue;
}

Value col_40881 = TX(2);
for (Walk t75734(get(q2_40876, NM(116), SITE(47136))); t75734.next();) { Value f3_40887 = t75734.now();
{
Value p_40888 = get(f3_40887, NM(124), SITE(47137)); Value k_40889 = ({ const Value t75735 = V5_40863; ({ const Value t75736[] = {get(f3_40887, NM(186), SITE(47138)), Value((less(get(q2_40876, NM(473), SITE(47139)), Value(8.0), 1) ? 0.12 : 0.0))}; invoke(t75735, NM(372), SITE(47140), t75736, uint32_t(2)); }); });
if (!equal(k_40889, col_40881)) {
{
if (truthy(col_40881)) {
(void)({ const Value t75737 = c2_40862; invoke(t75737, NM(204), SITE(47141), nullptr, uint32_t(0)); });
}
(void)({ const Value t75738 = (col_40881 = k_40889); set(c2_40862, NM(27), t75738, SITE(47142)); t75738; });
(void)({ const Value t75739 = c2_40862; invoke(t75739, NM(119), SITE(47143), nullptr, uint32_t(0)); });
}
}
if (truthy(get(f3_40887, NM(171), SITE(47144)))) {
{
double r4_40890 = ({ double t75742 = ({ double t75741 = (({ Value t75740 = element(element(p_40888, 1.0), 0.0); (num(t75740) - num(element(element(p_40888, 0.0), 0.0))); }) / 2.0); (t75741 * num(get(V5_40863, NM(302), SITE(47145)))); }); (t75742 * f4810(get(f3_40887, NM(473), SITE(47146)))); }); Value x_40891 = ({ double t75744 = (num(({ Value t75743 = element(element(p_40888, 0.0), 0.0); add(t75743, element(element(p_40888, 1.0), 0.0)); })) / 2.0); f4812(Value(t75744), get(f3_40887, NM(473), SITE(47147)), V5_40863, q2_40876); }); double y_40892 = ({ double t75746 = (num(({ Value t75745 = element(element(p_40888, 0.0), 1.0); add(t75745, element(element(p_40888, 2.0), 1.0)); })) / 2.0); f4811(Value(t75746), get(f3_40887, NM(473), SITE(47148)), V5_40863); });
(void)({ const Value t75747 = c2_40862; ({ const Value t75748[] = {add(x_40891, Value(r4_40890)), Value(y_40892)}; invoke(t75747, NM(326), SITE(47149), t75748, uint32_t(2)); }); });
(void)({ const Value t75749 = c2_40862; ({ const Value t75750[] = {x_40891, Value(y_40892), Value(r4_40890), Value(0.0), Value((M_PI * 2.0))}; invoke(t75749, NM(275), SITE(47150), t75750, uint32_t(5)); }); });
continue;
}
}
(void)({ const Value t75751 = p_40888; ({ const Value t75752[] = {Value(function(w4813, "", 2, {c2_40862, V5_40863, q2_40876}, 2))}; invoke(t75751, NM(21), SITE(47151), t75752, uint32_t(1)); }); });
(void)({ const Value t75753 = c2_40862; invoke(t75753, NM(277), SITE(47152), nullptr, uint32_t(0)); });
}
}
if (truthy(col_40881)) {
(void)({ const Value t75754 = c2_40862; invoke(t75754, NM(204), SITE(47153), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// function 139534
Value w4809(const Call& c) { (void)c;     Value a2_40874 = c[0]; Value b_40875 = c[1]; 
return Value(({ Value t75759 = get(b_40875, NM(473), SITE(47159)); (num(t75759) - num(get(a2_40874, NM(473), SITE(47160)))); }));
}
// function 140144
Value w4867(const Call& c) { (void)c;   const double f3_41223 = num(c.fn->held_()[0]);  Value v_41224 = c[0]; 
return Value((num(v_41224) * f3_41223));
}
// W9 141007
Value f4984(double a2_42029, Value h4_42030, double M7_42008, double wide4_42005, Value seed2_42007, double H7_42006) { 
return listed({Value(((((a2_42029 / M7_42008) * wide4_42005) * 4.0) + double(i32(num(seed2_42007)) & i32(63.0)))), Value(((num(h4_42030) * H7_42006) * 1.4))});
}
// any2 140946
bool f4987(Value k_42034, Value S03_41994, Value S110_41995, Value w_41992) { 
return less(({ Value t77703 = ({ Value t77702 = f4985(S03_41994, k_42034, w_41992); add(t77702, f4985(Value((num(add(S03_41994, S110_41995)) / 2.0)), k_42034, w_41992)); }); add(t77703, f4985(S110_41995, k_42034, w_41992)); }), Value(0.4), 1);
}
// function 144158
Value w5017(const Call& c) { (void)c;     Value q2_42193 = c[0]; 
return Value(less(q2_42193, Value(0.0), 3));
}
// f3 144447
Value f5077(double i2_42519, double H7_42491, Value top3_42494, double k_42489, Value d_42492, double W9_42490) { 
double y_42520 = Jround(((H7_42491 - 2.0) - (num(element(top3_42494, i2_42519)) * k_42489)));
return ({ Value t78281 = element(top3_42494, i2_42519); add(t78281, Value((({ double t78280 = (f5078(y_42520, H7_42491, d_42492, W9_42490, i2_42519) - 1.0); (t78280 + f5078((y_42520 - 1.0), H7_42491, d_42492, W9_42490, i2_42519)); }) / k_42489))); });
}
// function 144999
Value w5186(const Call& c) { (void)c;     Value p_43077 = c[0]; 
return p_43077;
}
// quad2 145048
Value f5199(Value q2_43167, Value f3_43168, double k_43169, double md_43170, Value n4_43171, Value put7_42604, Value V5_42603, Value len3_42562) { 
for (Walk t79764(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t79764.next();) { Value i_43172 = t79764.now();
(void)({ Value t79766 = element(q2_43167, i_43172); f5117(t79766, ({ const Value t79765[] = {element(q2_43167, i_43172)}; call(f3_43168, undefined, t79765, uint32_t(1)); }), Value(k_43169), Value(md_43170), n4_43171, V5_42603, len3_42562); });
}
return undefined;
}
// function 146603
Value w5296(const Call& c) { Globals& G = *now_; (void)c;   const Value w_43712 = c.fn->held_()[0];  Value d_43723 = c[0]; 
return listed({add(get(d_43723, NM(103), SITE(49695)), Value(40.0)), Value((num(get(d_43723, NM(101), SITE(49696))) - 40.0)), Value(3.2), get(({ const Value t80173[] = {w_43712, d_43723, Value((-1.0))}; call(G.linesOf_4503, undefined, t80173, uint32_t(3)); }), NM(1744), SITE(49697))});
}
// function 147956
Value w5313(const Call& c) { (void)c;   const Value k_43881 = c.fn->held_()[0];  Value v_43911 = c[0]; Value i_43912 = c[1]; 
return Value(({ double t80463 = (({ double t80462 = ({ double t80461 = (num(v_43911) * 0.87); (t80461 * (0.36 + (0.64 * num(get(k_43881, NM(193), SITE(49858)))))); }); (t80462 / num(element(get(k_43881, NM(168), SITE(49859)), i_43912))); }) + 1.0); (t80463 - (0.87 * (0.36 + (0.64 * num(get(k_43881, NM(193), SITE(49860))))))); }));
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
// y 152292
double f5368(double u_44458, double bow4_44451) { 
return ((-bow4_44451) * (1.0 - ((4.0 * u_44458) * u_44458)));
}
// face7 154846
Value f5376(Value l_44523, double v_44524, Value x_44493, Value P15_44508, Value light5_44499, Value c2_44507) { Globals& G = *now_; 
(void)({ const Value t81852 = x_44493; invoke(t81852, NM(119), SITE(50877), nullptr, uint32_t(0)); });
(void)({ const Value t81853 = l_44523; ({ const Value t81854[] = {Value(function(w5377, "", 2, {x_44493, P15_44508}, 2))}; invoke(t81853, NM(21), SITE(50878), t81854, uint32_t(1)); }); });
(void)({ const Value t81855 = x_44493; invoke(t81855, NM(277), SITE(50879), nullptr, uint32_t(0)); });
(void)({ const Value t81857 = ({ const Value t81856[] = {f5373(v_44524, light5_44499, c2_44507)}; call(G.css8_5121, undefined, t81856, uint32_t(1)); }); set(x_44493, NM(27), t81857, SITE(50880)); t81857; });
(void)({ const Value t81858 = x_44493; invoke(t81858, NM(204), SITE(50881), nullptr, uint32_t(0)); });
(void)({ const Value t81860 = ({ const Value t81859[] = {f5373(v_44524, light5_44499, c2_44507)}; call(G.css8_5121, undefined, t81859, uint32_t(1)); }); set(x_44493, NM(289), t81860, SITE(50882)); t81860; });
(void)({ const double t81861 = 1.0; set(x_44493, NM(290), Value(t81861), SITE(50883)); t81861; });
(void)({ const Value t81862 = x_44493; invoke(t81862, NM(291), SITE(50884), nullptr, uint32_t(0)); });
return undefined;
}
// bag 154926
Value w5385(const Call& c) { Globals& G = *now_; (void)c;     Value x_44587 = c[0]; Value w_44588 = c[1]; const Value t81968 = c[2]; needObject(t81968); Value k_44589 = get(t81968, NM(152), SITE(50913)); Value X_44590 = get(t81968, NM(481), SITE(50914)); Value Y_44591 = get(t81968, NM(485), SITE(50915)); Value light5_44592 = get(t81968, NM(189), SITE(50916)); 
if ((((!less(get(get(w_44588, NM(186), SITE(50917)), NM(652), SITE(50918)), Value(1993.0), 3) || !equal(get(get(w_44588, NM(186), SITE(50919)), NM(83), SITE(50920)), TX(2744))) || !equal(get(w_44588, NM(83), SITE(50921)), TX(2788))) || less(({ Value t81970; t81970 = ({ const Value t81971 = get(w_44588, NM(196), SITE(50922)); if (t81971.none()) goto L81969; get(t81971, NM(1992), SITE(50923)); }); L81969: t81970; }), Value(25.0), 0))) {
return undefined;
}
double u_44593 = (num(get(w_44588, NM(174), SITE(50924))) - 0.015);
if ((u_44593 < 0.0)) {
return undefined;
}
Value f3_44594 = ((u_44593 < 0.035) ? ({ const Value t81972[] = {Value((u_44593 / 0.035))}; call(G.ease11_5112, undefined, t81972, uint32_t(1)); }) : ({ const Value t81973[] = {Value(1.0), Value(0.42), ({ const Value t81974[] = {Value(((u_44593 - 0.1) / 1.1))}; call(G.ease11_5112, undefined, t81974, uint32_t(1)); })}; call(G.mix13_5111, undefined, t81973, uint32_t(3)); })); double R6_44595 = ((33.0 * num(k_44589)) * std::sqrt(num(f3_44594))); Value sag_44596 = ({ const Value t81975[] = {Value(((u_44593 - 0.12) / 1.2))}; call(G.ease11_5112, undefined, t81975, uint32_t(1)); }); Value c2_44597 = ({ const Value t81976 = light5_44592; ({ const Value t81977[] = {listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t81976, NM(193), SITE(50925), t81977, uint32_t(1)); }); }); Value d_44598 = ({ const Value t81978 = light5_44592; ({ const Value t81979[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t81978, NM(193), SITE(50926), t81979, uint32_t(1)); }); }); double rx_44599 = (R6_44595 * (1.0 + (0.06 * num(sag_44596)))); double ry_44600 = (R6_44595 * (1.0 - (0.38 * num(sag_44596)))); Value cy_44601 = add(Y_44591, Value(((13.0 * num(k_44589)) * num(sag_44596))));
if ((R6_44595 < 2.0)) {
return undefined;
}
(void)({ const Value t81980 = x_44587; invoke(t81980, NM(35), SITE(50927), nullptr, uint32_t(0)); });
(void)({ const Value t81981 = x_44587; invoke(t81981, NM(119), SITE(50928), nullptr, uint32_t(0)); });
double N8_44602 = 26.0;
{ double i_44604 = 0.0;
for (; (i_44604 <= N8_44602); (i_44604 = (i_44604 + 1.0))) {
{
double a2_44605 = ({ double t81983 = (i_44604 / N8_44602); (t81983 * G.TAU64_5113); }); double q2_44606 = (1.0 + (num(sag_44596) * ((0.05 * std::sin(((a2_44605 * 5.0) + (num(element(get(w_44588, NM(516), SITE(50929)), 1.0)) * 6.0)))) + (0.035 * std::sin(((a2_44605 * 9.0) + 2.0))))));
(void)({ const Value t81984 = x_44587; const Value t81985 = element(t81984, (truthy(i_44604) ? TX(257) : TX(258))); ({ const Value t81986[] = {add(X_44590, Value(((std::cos(a2_44605) * rx_44599) * q2_44606))), add(cy_44601, Value(((std::sin(a2_44605) * ry_44600) * q2_44606)))}; call(t81985, t81984, t81986, uint32_t(2)); }); });
}
} }
(void)({ const Value t81987 = x_44587; invoke(t81987, NM(277), SITE(50930), nullptr, uint32_t(0)); });
Value g_44603 = ({ const Value t81988 = x_44587; ({ const Value t81989[] = {Value((num(X_44590) - (R6_44595 * 0.25))), Value((num(cy_44601) - (ry_44600 * 0.3))), Value((R6_44595 * 0.1)), X_44590, cy_44601, Value((R6_44595 * 1.12))}; invoke(t81988, NM(44), SITE(50931), t81989, uint32_t(6)); }); });
(void)({ const Value t81990 = g_44603; ({ const Value t81991[] = {Value(0.0), ({ const Value t81992[] = {({ const Value t81993 = c2_44597; ({ const Value t81994[] = {Value(function(w5386, "", 1, {}, 2))}; invoke(t81993, NM(16), SITE(50932), t81994, uint32_t(1)); }); })}; call(G.css8_5121, undefined, t81992, uint32_t(1)); })}; invoke(t81990, NM(45), SITE(50933), t81991, uint32_t(2)); }); });
(void)({ const Value t81995 = g_44603; ({ const Value t81996[] = {Value(0.6), ({ const Value t81997[] = {({ const Value t81998 = c2_44597; ({ const Value t81999[] = {Value(function(w5387, "", 1, {}, 2))}; invoke(t81998, NM(16), SITE(50934), t81999, uint32_t(1)); }); })}; call(G.css8_5121, undefined, t81997, uint32_t(1)); })}; invoke(t81995, NM(45), SITE(50935), t81996, uint32_t(2)); }); });
(void)({ const Value t82000 = g_44603; ({ const Value t82001[] = {Value(1.0), ({ const Value t82002[] = {({ const Value t82003 = d_44598; ({ const Value t82004[] = {Value(function(w5388, "", 1, {}, 2))}; invoke(t82003, NM(16), SITE(50936), t82004, uint32_t(1)); }); })}; call(G.css8_5121, undefined, t82002, uint32_t(1)); })}; invoke(t82000, NM(45), SITE(50937), t82001, uint32_t(2)); }); });
(void)({ const Value t82005 = g_44603; set(x_44587, NM(27), t82005, SITE(50938)); t82005; });
(void)({ const Value t82006 = x_44587; invoke(t82006, NM(204), SITE(50939), nullptr, uint32_t(0)); });
(void)({ const Value t82007 = TX(2792); set(x_44587, NM(289), t82007, SITE(50940)); t82007; });
(void)({ const double t82008 = Jmax(1.0, (0.2 * num(k_44589))); set(x_44587, NM(290), Value(t82008), SITE(50941)); t82008; });
(void)({ const Value t82009 = x_44587; invoke(t82009, NM(291), SITE(50942), nullptr, uint32_t(0)); });
(void)({ const Value t82010 = x_44587; invoke(t82010, NM(121), SITE(50943), nullptr, uint32_t(0)); });
(void)({ const Value t82014 = ({ const Value t82011[] = {({ const Value t82012 = d_44598; ({ const Value t82013[] = {Value(function(w5389, "", 1, {}, 2))}; invoke(t82012, NM(16), SITE(50944), t82013, uint32_t(1)); }); }), Value(0.55)}; call(G.css8_5121, undefined, t82011, uint32_t(2)); }); set(x_44587, NM(289), t82014, SITE(50945)); t82014; });
(void)({ const double t82015 = Jmax(0.7, (0.16 * num(k_44589))); set(x_44587, NM(290), Value(t82015), SITE(50946)); t82015; });
(void)({ const Value t82016 = x_44587; invoke(t82016, NM(119), SITE(50947), nullptr, uint32_t(0)); });
(void)({ const Value t82017 = x_44587; ({ const Value t82018[] = {X_44590, cy_44601, Value((rx_44599 * 0.78)), Value((ry_44600 * 0.78)), Value(0.0), Value(0.0), Value(G.TAU64_5113)}; invoke(t82017, NM(324), SITE(50948), t82018, uint32_t(7)); }); });
{ double i_44611 = 0.0;
for (; (i_44611 < 8.0); (i_44611 = (i_44611 + 1.0))) {
{
double a2_44612 = (({ double t82020 = (i_44611 / 8.0); (t82020 * G.TAU64_5113); }) + 0.3); double r4_44613 = (0.3 + (0.25 * num(({ const Value t82021[] = {Value((i_44611 + 4.0))}; call(G.rand_5116, undefined, t82021, uint32_t(1)); }))));
(void)({ const Value t82022 = x_44587; ({ const Value t82023[] = {add(X_44590, Value(((std::cos(a2_44612) * rx_44599) * 0.96))), add(cy_44601, Value(((std::sin(a2_44612) * ry_44600) * 0.96)))}; invoke(t82022, NM(326), SITE(50949), t82023, uint32_t(2)); }); });
(void)({ const Value t82024 = x_44587; ({ const Value t82025[] = {add(X_44590, Value(((std::cos((a2_44612 + 0.12)) * rx_44599) * 0.7))), add(cy_44601, Value(((std::sin((a2_44612 + 0.12)) * ry_44600) * 0.7))), add(X_44590, Value(((std::cos(a2_44612) * rx_44599) * num(({ const Value t82026[] = {Value(0.86), Value(r4_44613), sag_44596}; call(G.mix13_5111, undefined, t82026, uint32_t(3)); }))))), add(cy_44601, Value(((std::sin(a2_44612) * ry_44600) * num(({ const Value t82027[] = {Value(0.86), Value(r4_44613), sag_44596}; call(G.mix13_5111, undefined, t82027, uint32_t(3)); })))))}; invoke(t82024, NM(327), SITE(50950), t82025, uint32_t(4)); }); });
}
} }
(void)({ const Value t82028 = x_44587; invoke(t82028, NM(291), SITE(50951), nullptr, uint32_t(0)); });
(void)({ const Value t82029 = x_44587; invoke(t82029, NM(40), SITE(50952), nullptr, uint32_t(0)); });
return undefined;
}
// timeOf 158014
double f5453(Value i_45093, Value course2_45094, Value kg_45095, Value power2_45096, Value slows2_45097, Value g_45098, Value b_45099) { Globals& G = *now_; if (missing(kg_45095)) kg_45095 = Value(0.0); if (missing(power2_45096)) power2_45096 = Value(1.0); if (missing(slows2_45097)) slows2_45097 = null; if (missing(g_45098)) g_45098 = Value(0.98); if (missing(b_45099)) b_45099 = Value(0.9); 
Value q2_45100 = f5451(i_45093);
if (!truthy(q2_45100)) {
return INFINITY;
}
Value m3_45101 = ({ const Value t82995[] = {i_45093, kg_45095}; construct(G.Motor_5291, t82995, uint32_t(2)); });
(void)({ const Value t82996 = power2_45096; set(m3_45101, NM(2075), t82996, SITE(51663)); t82996; });
Value P15_45102 = (truthy(({ const Value t82999 = G.PLAN2_5293; !truthy(t82999) ? t82999 : Value(({ Value t82998 = lengthOf(G.PLAN2_5293, SITE(51666)); less(t82998, get(course2_45094, NM(126), SITE(51667)), 1); })); })) ? G.PLAN2_5293 : (G.PLAN2_5293 = ({ const Value t82997[] = {add(get(course2_45094, NM(126), SITE(51664)), Value(1.0))}; construct(global(NM(205), SITE(51665)), t82997, uint32_t(1)); })));
(void)({ Value t83000 = get(m3_45101, NM(2011), SITE(51668)); f5452(q2_45100, course2_45094, g_45098, b_45099, t83000, get(course2_45094, NM(2020), SITE(51669)), P15_45102); });
double s2_45103 = 0.0; double t_45104 = 0.0;
while ((({ double t83001 = s2_45103; less(Value(t83001), get(course2_45094, NM(85), SITE(51670)), 0); }) && (t_45104 < 3600.0))) {
{
double k_45105 = ({ Value t83004 = get(course2_45094, NM(126), SITE(51671)); Jmin(num(t83004), double(i32(({ double t83003 = ({ double t83002 = s2_45103; (t83002 + (num(get(m3_45101, NM(296), SITE(51672))) * 0.1)); }); (t83003 / num(get(course2_45094, NM(655), SITE(51673)))); })) | i32(0.0))); }); Value lim9_45106 = element(P15_45102, k_45105); double over25_45107 = (num(get(m3_45101, NM(296), SITE(51674))) - num(lim9_45106)); Value v_45108 = get(m3_45101, NM(296), SITE(51675));
(void)({ const Value t83005 = m3_45101; ({ const Value t83006[] = {Value(G.DT_5292), Value(((over25_45107 > (-0.1)) ? 0.0 : 1.0)), ((over25_45107 > 0.2) ? ({ const Value t83007[] = {Value((over25_45107 * 0.6))}; call(G.clamp28_5280, undefined, t83007, uint32_t(1)); }) : Value(0.0)), ({ Value t83010 = get(course2_45094, NM(648), SITE(51676)); element(t83010, ({ Value t83009 = get(course2_45094, NM(126), SITE(51677)); Jmin(num(t83009), double(i32(({ double t83008 = s2_45103; (t83008 / num(get(course2_45094, NM(655), SITE(51678)))); })) | i32(0.0))); })); }), ({ Value t83013 = get(course2_45094, NM(732), SITE(51679)); element(t83013, ({ Value t83012 = get(course2_45094, NM(126), SITE(51680)); Jmin(num(t83012), double(i32(({ double t83011 = s2_45103; (t83011 / num(get(course2_45094, NM(655), SITE(51681)))); })) | i32(0.0))); })); }), Value(0.0), get(course2_45094, NM(2020), SITE(51682))}; invoke(t83005, NM(2009), SITE(51683), t83006, uint32_t(7)); }); });
if (truthy(({ const Value t83014 = slows2_45097; !truthy(t83014) ? t83014 : Value((over25_45107 > 0.2)); }))) {
(void)({ const Value t83015[] = {Value(s2_45103), Value((num(v_45108) - num(get(m3_45101, NM(296), SITE(51684)))))}; call(slows2_45097, undefined, t83015, uint32_t(2)); });
}
(void)(s2_45103 = ({ double t83017 = s2_45103; (t83017 + ({ double t83016 = (num(add(v_45108, get(m3_45101, NM(296), SITE(51685)))) / 2.0); (t83016 * G.DT_5292); })); }));
(void)(t_45104 = ({ double t83018 = t_45104; (t83018 + G.DT_5292); }));
}
}
return ({ double t83021 = t_45104; (t83021 - ({ double t83020 = ({ double t83019 = s2_45103; (t83019 - num(get(course2_45094, NM(85), SITE(51686)))); }); (t83020 / Jmax(1.0, num(get(m3_45101, NM(296), SITE(51687))))); })); });
}
// bubble2 163077
Value f5472(Value x_45202, Value text2_45203, Value a2_45204, double top3_45205, Value w_45206, double alpha_45207, Value wide4_45208) { Globals& G = *now_; if (missing(alpha_45207)) alpha_45207 = 1.0; if (missing(wide4_45208)) wide4_45208 = Value(128.0); 
if (!(alpha_45207 > 0.01)) {
return undefined;
}
(void)({ const Value t83160 = ({ const Value t83159[] = {Value(12.0), Value(500.0)}; call(G.F_31, undefined, t83159, uint32_t(2)); }); set(x_45202, NM(26), t83160, SITE(51800)); t83160; });
Value words2_45209 = ({ const Value t83161 = text2_45203; ({ const Value t83162[] = {TX(67)}; invoke(t83161, NM(20), SITE(51801), t83162, uint32_t(1)); }); }); Value L5_45210 = listed({TX(2)});
for (Walk t83163(words2_45209); t83163.next();) { Value q2_45216 = t83163.now();
{
Value s2_45217 = (truthy(({ const Value t83166 = L5_45210; ({ const Value t83167[] = {Value((-1.0))}; invoke(t83166, NM(81), SITE(51803), t83167, uint32_t(1)); }); })) ? add(add(({ const Value t83164 = L5_45210; ({ const Value t83165[] = {Value((-1.0))}; invoke(t83164, NM(81), SITE(51802), t83165, uint32_t(1)); }); }), TX(67)), q2_45216) : q2_45216);
if (truthy(({ const bool t83172 = less(get(({ const Value t83168 = x_45202; ({ const Value t83169[] = {s2_45217}; invoke(t83168, NM(28), SITE(51804), t83169, uint32_t(1)); }); }), NM(29), SITE(51805)), wide4_45208, 1); !t83172 ? Value(t83172) : ({ const Value t83170 = L5_45210; ({ const Value t83171[] = {Value((-1.0))}; invoke(t83170, NM(81), SITE(51806), t83171, uint32_t(1)); }); }); }))) {
(void)({ const Value t83173 = L5_45210; ({ const Value t83174[] = {q2_45216}; invoke(t83173, NM(2), SITE(51807), t83174, uint32_t(1)); }); });
} else {
(void)({ const Value t83175 = s2_45217; put(L5_45210, Value((num(lengthOf(L5_45210, SITE(51808))) - 1.0)), t83175); t83175; });
}
}
}
double W9_45211 = num(add(({ const Value t83176 = global(NM(14), SITE(51809)); ({ Arr* t83177 = array(1); spread(t83177, ({ const Value t83178 = L5_45210; ({ const Value t83179[] = {Value(function(w5473, "", 1, {x_45202}, 2))}; invoke(t83178, NM(16), SITE(51810), t83179, uint32_t(1)); }); })); const Value t83177r = invoke(t83176, NM(130), SITE(51811), t83177->a, uint32_t(t83177->n)); keep(t83177); t83177r; }); }), Value(14.0))); double H7_45212 = ((num(lengthOf(L5_45210, SITE(51812))) * 14.0) + 8.0); Value l_45213 = ({ const Value t83180[] = {Value((num(a2_45204) - (W9_45211 * 0.5))), Value(4.0), Value(((num(w_45206) - W9_45211) - 4.0))}; call(G.clamp29_5442, undefined, t83180, uint32_t(3)); }); double y_45214 = Jmax(3.0, ((top3_45205 - H7_45212) - 7.0)); Value p_45215 = ({ const Value t83181[] = {a2_45204, add(l_45213, Value(10.0)), Value((num(add(l_45213, Value(W9_45211))) - 10.0))}; call(G.clamp29_5442, undefined, t83181, uint32_t(3)); });
(void)({ const Value t83182 = x_45202; invoke(t83182, NM(35), SITE(51813), nullptr, uint32_t(0)); });
(void)({ const double t83183 = alpha_45207; set(x_45202, NM(30), Value(t83183), SITE(51814)); t83183; });
(void)({ const Value t83184 = TX(2893); set(x_45202, NM(27), t83184, SITE(51815)); t83184; });
(void)({ const Value t83185 = G.INK8_5445; set(x_45202, NM(289), t83185, SITE(51816)); t83185; });
(void)({ const double t83186 = 1.2; set(x_45202, NM(290), Value(t83186), SITE(51817)); t83186; });
(void)({ const Value t83187 = x_45202; invoke(t83187, NM(119), SITE(51818), nullptr, uint32_t(0)); });
(void)({ const Value t83188 = x_45202; ({ const Value t83189[] = {l_45213, Value(y_45214), Value(W9_45211), Value(H7_45212), Value(6.0)}; invoke(t83188, NM(1634), SITE(51819), t83189, uint32_t(5)); }); });
(void)({ const Value t83190 = x_45202; invoke(t83190, NM(291), SITE(51820), nullptr, uint32_t(0)); });
(void)({ const Value t83191 = x_45202; invoke(t83191, NM(204), SITE(51821), nullptr, uint32_t(0)); });
(void)({ const Value t83192 = x_45202; invoke(t83192, NM(119), SITE(51822), nullptr, uint32_t(0)); });
(void)({ const Value t83193 = x_45202; ({ const Value t83194[] = {Value((num(p_45215) - 5.0)), Value(((y_45214 + H7_45212) - 0.6))}; invoke(t83193, NM(326), SITE(51823), t83194, uint32_t(2)); }); });
(void)({ const Value t83195 = x_45202; ({ const Value t83196[] = {p_45215, Value(((y_45214 + H7_45212) + 6.0))}; invoke(t83195, NM(276), SITE(51824), t83196, uint32_t(2)); }); });
(void)({ const Value t83197 = x_45202; ({ const Value t83198[] = {add(p_45215, Value(5.0)), Value(((y_45214 + H7_45212) - 0.6))}; invoke(t83197, NM(276), SITE(51825), t83198, uint32_t(2)); }); });
(void)({ const Value t83199 = x_45202; invoke(t83199, NM(204), SITE(51826), nullptr, uint32_t(0)); });
(void)({ const Value t83200 = x_45202; invoke(t83200, NM(119), SITE(51827), nullptr, uint32_t(0)); });
(void)({ const Value t83201 = x_45202; ({ const Value t83202[] = {Value((num(p_45215) - 5.0)), Value((y_45214 + H7_45212))}; invoke(t83201, NM(326), SITE(51828), t83202, uint32_t(2)); }); });
(void)({ const Value t83203 = x_45202; ({ const Value t83204[] = {p_45215, Value(((y_45214 + H7_45212) + 6.0))}; invoke(t83203, NM(276), SITE(51829), t83204, uint32_t(2)); }); });
(void)({ const Value t83205 = x_45202; ({ const Value t83206[] = {add(p_45215, Value(5.0)), Value((y_45214 + H7_45212))}; invoke(t83205, NM(276), SITE(51830), t83206, uint32_t(2)); }); });
(void)({ const Value t83207 = x_45202; invoke(t83207, NM(291), SITE(51831), nullptr, uint32_t(0)); });
(void)({ const Value t83208 = TX(2894); set(x_45202, NM(27), t83208, SITE(51832)); t83208; });
(void)({ const Value t83209 = TX(11); set(x_45202, NM(31), t83209, SITE(51833)); t83209; });
(void)({ const Value t83210 = L5_45210; ({ const Value t83211[] = {Value(function(w5474, "", 2, {x_45202, l_45213, Value(W9_45211), Value(y_45214)}, 2))}; invoke(t83210, NM(21), SITE(51834), t83211, uint32_t(1)); }); });
(void)({ const Value t83212 = x_45202; invoke(t83212, NM(40), SITE(51835), nullptr, uint32_t(0)); });
(void)({ const Value t83213 = TX(13); set(x_45202, NM(31), t83213, SITE(51836)); t83213; });
return listed({l_45213, Value(y_45214), Value(W9_45211), Value(H7_45212)});
}
// sec7 165204
Value f5485(Value q2_45265, bool rolls_45253) { Globals& G = *now_; 
return (!truthy(q2_45265) ? TX(2) : (f5483(q2_45265, rolls_45253) ? call(G.LEN_5477, undefined, nullptr, uint32_t(0)) : (rolls_45253 ? TX(295) : (truthy(call(G.mile_5475, undefined, nullptr, uint32_t(0))) ? TX(2922) : TX(249)))));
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
// late3 173205
Value f5680(Value s2_46124, Box* waiting_46082, Box* ctx_46080, Value D11_46078, Box* n3_46079) { Globals& G = *now_; 
if (!truthy(get(s2_46124, NM(2212), SITE(53696)))) {
return undefined;
}
double guard2_46125 = 0.0;
{ Value id_46127 = f5700(s2_46124, n3_46079, ctx_46080, D11_46078);
for (; truthy(({ const Value t85118 = id_46127; !truthy(t85118) ? t85118 : Value((({ const double t85117 = guard2_46125; guard2_46125 = (t85117 + 1.0); t85117; }) < 6.0)); })); (void)(id_46127 = f5700(s2_46124, n3_46079, ctx_46080, D11_46078))) {
{
Value c2_46128 = ({ Value t85119 = G.SCENES_5718; element(t85119, id_46127); }); Value x2_46129 = f5695(s2_46124, n3_46079, D11_46078);
if (truthy(({ const Value t85122 = ({ const Value t85121 = get(c2_46128, NM(1091), SITE(53697)); !truthy(t85121) ? t85121 : Value(({ Value t85120 = get(x2_46129, NM(126), SITE(53698)); less(t85120, get(c2_46128, NM(1091), SITE(53699)), 0); })); }); !truthy(t85122) ? t85122 : Value(!truthy(get(get(s2_46124, NM(2212), SITE(53700)), NM(142), SITE(53701)))); }))) {
{
(void)({ Value t85124 = get(x2_46129, NM(473), SITE(53702)); ({ const double t85123 = 1.0; put(t85124, add(TX(3059), id_46127), Value(t85123)); t85123; }); });
(void)({ const Value t85125 = D11_46078; ({ const Value t85126[] = {s2_46124, ({ const Value t85127 = c2_46128; ({ const Value t85128[] = {x2_46129, D11_46078}; invoke(t85127, NM(1891), SITE(53703), t85128, uint32_t(2)); }); })}; invoke(t85125, NM(717), SITE(53704), t85126, uint32_t(2)); }); });
break;
}
}
(void)({ Value t85130 = get(x2_46129, NM(473), SITE(53705)); ({ const Value t85129 = TX(2); put(t85130, id_46127, t85129); t85129; }); });
if ((equal(id_46127, TX(3247)) || equal(id_46127, TX(773)))) {
(void)({ Value t85132 = get(x2_46129, NM(116), SITE(53706)); ({ const double t85131 = (equal(id_46127, TX(3247)) ? 1.0 : 0.0); set(t85132, NM(154), Value(t85131), SITE(53707)); t85131; }); });
}
Value t_46130 = (truthy(({ Value t85135 = get(x2_46129, NM(473), SITE(53709)); element(t85135, add(TX(3059), id_46127)); })) ? TX(2) : ({ const Value t85133 = c2_46128; ({ const Value t85134[] = {x2_46129, D11_46078}; invoke(t85133, NM(1891), SITE(53708), t85134, uint32_t(2)); }); }));
if (truthy(t_46130)) {
(void)({ const Value t85136 = D11_46078; ({ const Value t85137[] = {s2_46124, t_46130}; invoke(t85136, NM(717), SITE(53710), t85137, uint32_t(2)); }); });
}
}
} }
Value x_46126 = f5695(s2_46124, n3_46079, D11_46078);
if (truthy(({ const bool t85138 = equal(get(x_46126, NM(126), SITE(53711)), Value(5.0)); !t85138 ? Value(t85138) : get(get(x_46126, NM(116), SITE(53712)), NM(2225), SITE(53713)); }))) {
(void)f5681(s2_46124, x_46126, D11_46078);
}
(void)({ const Value t85139 = TX(2); set(get(s2_46124, NM(2212), SITE(53714)), NM(2177), t85139, SITE(53715)); t85139; });
(void)({ const Value t85140 = TX(2); set(get(s2_46124, NM(2212), SITE(53716)), NM(1182), t85140, SITE(53717)); t85140; });
if (less(get(x_46126, NM(126), SITE(53718)), Value(17.0), 3)) {
(void)eraseName(get(s2_46124, NM(2212), SITE(53719)), NM(142));
}
return undefined;
}
Value w5680(const Call& c) { (void)c; Box* waiting_46082 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* ctx_46080 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D11_46078 = c.fn->held_()[2]; Box* n3_46079 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f5680(c[0], waiting_46082, ctx_46080, D11_46078, n3_46079)); }
// function 173122
Value w5696(const Call& c) { (void)c;     const Value t85260 = listOf(c[0]); Value i_46177 = element(t85260, 0.0); Value v_46178 = element(t85260, 1.0); 
return listed({i_46177, v_46178});
}
// enter 173423
Value w5739(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_46235 = c.fn->held_()[0]; const Value own9_46236 = c.fn->held_()[1]; const Value need3_46224 = c.fn->held_()[2]; const Value may_46246 = c.fn->held_()[3]; const Value terms_46249 = c.fn->held_()[4]; const Value cash3_46237 = c.fn->held_()[5]; const Value evening3_46234 = c.fn->held_()[6]; const Value day17_46251 = c.fn->held_()[7]; const Value pay3_46226 = c.fn->held_()[8]; const Value stamp3_46223 = c.fn->held_()[9]; const Value D11_46220 = c.fn->held_()[10]; const Value ready7_46233 = c.fn->held_()[11]; const Value round53_46230 = c.fn->held_()[12]; const Value speedOf_46243 = c.fn->held_()[13]; const Value wrecks_46247 = c.fn->held_()[14]; const Value worth3_46231 = c.fn->held_()[15]; const Value RIVALS2_46222 = c.fn->held_()[16]; const Value CARS7_46221 = c.fn->held_()[17];  Value s2_46314 = c[0]; Value id_46315 = c[1]; 
(void)({ const Value t85453[] = {s2_46314}; call(free4_46235, undefined, t85453, uint32_t(1)); });
Value q2_46316 = ({ Value t85455; t85455 = ({ const Value t85456 = get(s2_46314, NM(2090), SITE(54045)); if (t85456.none()) goto L85454; get(t85456, NM(219), SITE(54046)); }); L85454: t85455; }); Value c2_46317 = ({ const Value t85457[] = {s2_46314, id_46315}; call(own9_46236, undefined, t85457, uint32_t(2)); });
(void)({ const Value t85458[] = {q2_46316, TX(3296)}; call(need3_46224, undefined, t85458, uint32_t(2)); });
Value no_46318 = f5720(s2_46314, c2_46317, D11_46220, stamp3_46223, ready7_46233);
(void)({ const Value t85459[] = {Value(!truthy(no_46318)), no_46318}; call(need3_46224, undefined, t85459, uint32_t(2)); });
(void)({ const Value t85460[] = {Value(less(get(s2_46314, NM(2121), SITE(54047)), Value(0.0), 3)), TX(3297)}; call(need3_46224, undefined, t85460, uint32_t(2)); });
Value t_46319 = f5724(s2_46314, c2_46317, undefined, round53_46230, speedOf_46243, D11_46220, wrecks_46247, worth3_46231);
(void)({ const Value t85461[] = {s2_46314, get(t_46319, NM(2249), SITE(54048))}; call(cash3_46237, undefined, t85461, uint32_t(2)); });
(void)({ const Value t85462[] = {s2_46314}; call(evening3_46234, undefined, t85462, uint32_t(1)); });
Value k_46320 = ({ const Value t85463[] = {get(q2_46316, NM(80), SITE(54049))}; call(G.courseIn_5748, undefined, t85463, uint32_t(1)); }); Value rival_46321 = f5726(s2_46314, c2_46317, q2_46316, speedOf_46243, RIVALS2_46222, stamp3_46223, D11_46220, CARS7_46221);
(void)({ const Value t85466 = made(SHAPE(892), {TX(3298), TX(3298), get(k_46320, NM(91), SITE(54050)), f5728(s2_46314, stamp3_46223), get(q2_46316, NM(80), SITE(54051)), get(q2_46316, NM(104), SITE(54052)), get(c2_46317, NM(80), SITE(54053)), get(c2_46317, NM(532), SITE(54054)), TX(2398), TX(2), get(t_46319, NM(2249), SITE(54055)), get(t_46319, NM(2248), SITE(54056)), get(t_46319, NM(87), SITE(54057)), get(q2_46316, NM(2250), SITE(54058)), rival_46321, Value((1.0 + std::floor((num(({ const Value t85464[] = {({ const Value t85465 = get(s2_46314, NM(516), SITE(54059)); truthy(t85465) ? t85465 : Value(1.0); }), get(q2_46316, NM(4), SITE(54060)), Value(4160.0), get(c2_46317, NM(80), SITE(54061))}; call(G.hash_268, undefined, t85464, uint32_t(4)); })) * 1000000.0)))), Value(array()), Value(array()), Value(array()), Value(array())}); set(s2_46314, NM(2255), t85466, SITE(54062)); t85466; });
(void)({ const Value t85467[] = {s2_46314, Value((-num(get(t_46319, NM(2249), SITE(54063))))), TX(3299)}; call(pay3_46226, undefined, t85467, uint32_t(3)); });
(void)f5731(s2_46314, stamp3_46223);
Value b_46322 = f5729(s2_46314, TX(2398), made(SHAPE(893), {rival_46321}));
if (truthy(b_46322)) {
{
(void)({ const Value t85468 = b_46322; set(get(s2_46314, NM(2255), SITE(54064)), NM(2217), t85468, SITE(54065)); t85468; });
(void)({ Value t85471 = get(get(s2_46314, NM(2090), SITE(54066)), NM(2251), SITE(54067)); Value t85472 = get(b_46322, NM(152), SITE(54068)); ({ const Value t85470 = ({ const Value t85469[] = {s2_46314}; call(stamp3_46223, undefined, t85469, uint32_t(1)); }); put(t85471, t85472, t85470); t85470; }); });
}
}
return undefined;
}
// useCars2 173674
Value f5763(Value list5_46406, Value mixed_46407) { Globals& G = *now_; if (missing(mixed_46407)) mixed_46407 = Value(array()); 
(void)(G.T5_5772 = ({ const Value t85772 = global(NM(50), SITE(54364)); ({ const Value t85773[] = {({ const Value t85777 = ({ const Value t85775 = ({ Arr* t85774 = array(2); spread(t85774, list5_46406); spread(t85774, mixed_46407); Value{t85774}; }); ({ const Value t85776[] = {G.withShort_8238}; invoke(t85775, NM(16), SITE(54365), t85776, uint32_t(1)); }); }); ({ const Value t85778[] = {Value(function(w5764, "", 1, {}, 2))}; invoke(t85777, NM(16), SITE(54366), t85778, uint32_t(1)); }); })}; invoke(t85772, NM(1388), SITE(54367), t85773, uint32_t(1)); }); }));
for (Keys t85779(G.LATER2_5768); t85779.next();) { Value i_46412 = t85779.now();
if (truthy(element(G.T5_5772, i_46412))) {
{
(void)({ Value t85781 = G.CARS6_5767; ({ const Value t85780 = element(G.LATER2_5768, i_46412); put(t85781, i_46412, t85780); t85780; }); });
Value g_46413 = ({ Value t85783; t85783 = ({ const Value t85785 = ({ Value t85784 = G.GROUPS2_5805; element(t85784, element(G.LATERGROUP_5770, i_46412)); }); if (t85785.none()) goto L85782; get(t85785, NM(1516), SITE(54368)); }); L85782: t85783; });
if (truthy(({ const Value t85788 = g_46413; !truthy(t85788) ? t85788 : Value(!truthy(({ const Value t85786 = g_46413; ({ const Value t85787[] = {Value(num(i_46412))}; invoke(t85786, NM(443), SITE(54369), t85787, uint32_t(1)); }); }))); }))) {
(void)({ const Value t85789 = g_46413; ({ const Value t85790[] = {Value(num(i_46412))}; invoke(t85789, NM(2), SITE(54370), t85790, uint32_t(1)); }); });
}
}
}
}
for (Keys t85791(G.LATERGUESTS_5769); t85791.next();) { Value i_46414 = t85791.now();
if (truthy(element(G.T5_5772, i_46414))) {
(void)({ Value t85793 = G.GUESTS_5771; ({ const Value t85792 = element(G.LATERGUESTS_5769, i_46414); put(t85793, i_46414, t85792); t85792; }); });
}
}
for (Walk t85794(mixed_46407); t85794.next();) { const Value t85795 = t85794.now(); needObject(t85795); Value i_46415 = get(t85795, NM(532), SITE(54371));
{
Value b_46416 = ({ Value t85797 = G.CARS6_5767; element(t85797, ({ const Value t85796[] = {i_46415}; call(G.bodyOf_127, undefined, t85796, uint32_t(1)); })); }); Value k_46417 = ({ const Value t85798[] = {i_46415}; call(G.kitOf_132, undefined, t85798, uint32_t(1)); }); Value q2_46418 = element(G.KITS_130, k_46417); bool d_46419 = !truthy(q2_46418);
if (!truthy(b_46416)) {
continue;
}
double more8_46420 = (truthy(({ Value t85801; t85801 = ({ const Value t85802 = q2_46418; if (t85802.none()) goto L85800; get(t85802, NM(2276), SITE(54373)); }); L85800: t85801; })) ? ((-num(get(b_46416, NM(2262), SITE(54372)))) * 0.4) : (truthy(q2_46418) ? Jround((num(({ const Value t85799[] = {k_46417}; call(G.partsOf2_5707, undefined, t85799, uint32_t(1)); })) * 0.3)) : 0.0)); Value x_46421 = ({ Value t85804; t85804 = ({ const Value t85805 = q2_46418; if (t85805.none()) goto L85803; get(t85805, NM(1502), SITE(54374)); }); L85803: t85804; }); bool keep4_46422 = equal(({ Value t85807; t85807 = ({ const Value t85808 = q2_46418; if (t85808.none()) goto L85806; get(t85808, NM(1316), SITE(54375)); }); L85806: t85807; }), i_46415);
(void)({ const Value t85809 = global(NM(50), SITE(54376)); ({ const Value t85810[] = {G.CARS6_5767, i_46415, made(SHAPE(904), {Value(false), Value(true), (d_46419 ? ({ const Value t85811[] = {get(b_46416, NM(2261), SITE(54377)), Value((num(get(b_46416, NM(2262), SITE(54378))) * 0.3)), get(b_46416, NM(2149), SITE(54379)), get(b_46416, NM(488), SITE(54380)), get(b_46416, NM(2279), SITE(54381)), get(b_46416, NM(2151), SITE(54382)), get(b_46416, NM(995), SITE(54383)), Value(9.0), get(b_46416, NM(652), SITE(54384)), get(b_46416, NM(83), SITE(54385)), get(b_46416, NM(459), SITE(54386)), get(b_46416, NM(785), SITE(54387)), Value(1.0), Value(0.0)}; call(G.row7_5766, undefined, t85811, uint32_t(14)); }) : ({ const Value t85812[] = {add(get(b_46416, NM(2261), SITE(54388)), Value(more8_46420)), add(get(b_46416, NM(2262), SITE(54389)), Value(more8_46420)), get(x_46421, NM(2149), SITE(54390)), (keep4_46422 ? (truthy(({ Value t85814; t85814 = get(({ const Value t85817 = ({ const Value t85815 = get(q2_46418, NM(885), SITE(54393)); ({ const Value t85816[] = {Value(function(w5768, "", 1, {}, 2))}; invoke(t85815, NM(208), SITE(54394), t85816, uint32_t(1)); }); }); if (t85817.none()) goto L85813; get(t85817, NM(400), SITE(54395)); }), NM(2200), SITE(54396)); L85813: t85814; })) ? Value(Jround((num(get(x_46421, NM(488), SITE(54391))) * 0.6))) : get(b_46416, NM(488), SITE(54392))) : get(x_46421, NM(488), SITE(54397))), get(x_46421, NM(2279), SITE(54398)), get(x_46421, NM(2151), SITE(54399)), get(b_46416, NM(995), SITE(54400)), Value(9.0), get(b_46416, NM(652), SITE(54401)), get(b_46416, NM(83), SITE(54402)), get(b_46416, NM(459), SITE(54403)), get(x_46421, NM(785), SITE(54404)), Value(1.0), Value(0.0)}; call(G.row7_5766, undefined, t85812, uint32_t(14)); }))})}; invoke(t85809, NM(1618), SITE(54405), t85810, uint32_t(3)); }); });
}
}
if (truthy(lengthOf(mixed_46407, SITE(54406)))) {
(void)({ Value t85823 = G.GROUPS2_5805; ({ const Value t85822 = made(SHAPE(905), {TX(3343), ({ const Value t85820 = ({ const Value t85818 = mixed_46407; ({ const Value t85819[] = {Value(function(w5769, "", 1, {}, 2))}; invoke(t85818, NM(70), SITE(54407), t85819, uint32_t(1)); }); }); ({ const Value t85821[] = {Value(function(w5770, "", 1, {}, 2))}; invoke(t85820, NM(16), SITE(54408), t85821, uint32_t(1)); }); }), Value(80.0), listed({Value(1800.0), Value(600.0), Value(250.0)}), Value(7.0)}); set(t85823, NM(2280), t85822, SITE(54409)); t85822; }); });
}
return undefined;
}
// function 174159
Value w5802(const Call& c) { Globals& G = *now_; (void)c;     Value c2_46563 = c[0]; 
return Value(equal(get(({ Value t86241 = G.CARS6_5767; element(t86241, get(c2_46563, NM(532), SITE(54716))); }), NM(83), SITE(54717)), TX(776)));
}
// simOf 175792
Value f5907(Value s2_46917, Value car3_46918) { Globals& G = *now_; 
Value c2_46919 = ({ Value t87530 = G.CARS6_5767; element(t87530, get(car3_46918, NM(532), SITE(55927))); }); Value t_46920 = ({ Value t87531 = G.TYRES2_5786; element(t87531, get(get(car3_46918, NM(1845), SITE(55928)), NM(83), SITE(55929))); }); Value o_46921 = ({ Value t87536 = G.TYRES2_5786; element(t87536, ({ const Value t87535 = ({ Value t87533; t87533 = ({ const Value t87534 = c2_46919; if (t87534.none()) goto L87532; get(t87534, NM(459), SITE(55930)); }); L87532: t87533; }); truthy(t87535) ? t87535 : TX(3358); })); }); Value f3_46922 = get(car3_46918, NM(2147), SITE(55931));
return made(SHAPE(955), {get(car3_46918, NM(532), SITE(55932)), ({ const Value t87537[] = {get(car3_46918, NM(532), SITE(55933)), ({ const Value t87544 = ({ const Value t87541 = get(car3_46918, NM(2182), SITE(55934)); truthy(t87541) ? t87541 : ({ Value t87539; t87539 = ({ const Value t87540 = get(s2_46917, NM(2255), SITE(55935)); if (t87540.none()) goto L87538; get(t87540, NM(87), SITE(55936)); }); L87538: t87539; }); }); truthy(t87544) ? t87544 : Value(!truthy(({ const Value t87542 = get(s2_46917, NM(1516), SITE(55937)); ({ const Value t87543[] = {Value(function(w5908, "", 1, {car3_46918}, 2))}; invoke(t87542, NM(73), SITE(55938), t87543, uint32_t(1)); }); }))); })}; call(G.ours2_5776, undefined, t87537, uint32_t(2)); }), ({ const Value t87545[] = {car3_46918}; call(G.coatOf2_5846, undefined, t87545, uint32_t(1)); }), ({ const Value t87546[] = {car3_46918}; call(G.hornOf_5884, undefined, t87546, uint32_t(1)); }), ({ const Value t87547 = get(car3_46918, NM(685), SITE(55939)); !t87547.none() ? t87547 : null; }), Value(Jround(num(get(car3_46918, NM(2001), SITE(55940))))), Value(Jround(num(get(car3_46918, NM(2008), SITE(55941))))), Value((less(get(car3_46918, NM(2154), SITE(55942)), Value(0.0), 1) ? 0.0 : 1.0)), Value(Jround(num(get(get(car3_46918, NM(1845), SITE(55943)), NM(12), SITE(55944))))), Value(Jround(num(get(car3_46918, NM(2152), SITE(55945))))), ({ const Value t87548[] = {Value(({ double t87556 = ({ double t87551 = (1.0 - (0.06 * (1.0 - (num(get(car3_46918, NM(2001), SITE(55946))) / 100.0)))); (t87551 * num(({ const Value t87549 = f3_46922; ({ const Value t87550[] = {Value(function(w5909, "", 2, {}, 2)), Value(1.0)}; invoke(t87549, NM(132), SITE(55947), t87550, uint32_t(2)); }); }))); }); (t87556 / Jpow(({ Value t87555 = ({ const Value t87552[] = {car3_46918}; call(G.mixPace_5851, undefined, t87552, uint32_t(1)); }); (num(t87555) * (1.0 - ({ double t87554 = G.TRIM2_5891; (t87554 * num(({ const Value t87553 = get(car3_46918, NM(328), SITE(55948)); truthy(t87553) ? t87553 : Value(0.0); }))); }))); }), 3.0)); }))}; call(G.r3_5754, undefined, t87548, uint32_t(1)); }), Value((truthy(({ const Value t87557[] = {car3_46918, TX(3033)}; call(G.has8_5838, undefined, t87557, uint32_t(2)); })) ? 1.25 : 1.0)), Value((less(get(car3_46918, NM(2152), SITE(55949)), Value(20.0), 0) ? 1.0 : 0.0)), (truthy(get(car3_46918, NM(845), SITE(55954))) ? (truthy(get(get(car3_46918, NM(845), SITE(55952)), NM(1336), SITE(55953))) ? get(get(car3_46918, NM(845), SITE(55950)), NM(152), SITE(55951)) : TX(3644)) : TX(3645)), ({ const Value t87558[] = {Value(({ double t87561 = ({ double t87560 = ({ Value t87559 = get(t_46920, NM(183), SITE(55955)); (num(t87559) / num(get(o_46921, NM(183), SITE(55956)))); }); (t87560 * (less(get(get(car3_46918, NM(1845), SITE(55957)), NM(12), SITE(55958)), Value(15.0), 0) ? 0.93 : 1.0)); }); (t87561 * (truthy(get(get(car3_46918, NM(815), SITE(55959)), NM(62), SITE(55960))) ? 1.06 : 1.0)); }))}; call(G.r3_5754, undefined, t87558, uint32_t(1)); }), Value((less(get(get(car3_46918, NM(1845), SITE(55961)), NM(12), SITE(55962)), Value(15.0), 0) ? 0.93 : 1.0)), (({ Value t87570 = get(get(car3_46918, NM(1845), SITE(55966)), NM(83), SITE(55967)); equal(t87570, ({ const Value t87569 = ({ Value t87567; t87567 = ({ const Value t87568 = c2_46919; if (t87568.none()) goto L87566; get(t87568, NM(459), SITE(55968)); }); L87566: t87567; }); truthy(t87569) ? t87569 : TX(3358); })); }) ? Value(0.0) : ({ Value t87565 = made(SHAPE(956), {Value((equal(({ Value t87563; t87563 = ({ const Value t87564 = c2_46919; if (t87564.none()) goto L87562; get(t87564, NM(459), SITE(55963)); }); L87562: t87563; }), TX(590)) ? 2.0 : 0.0)), Value(1.0), Value(2.0), Value(3.0)}); element(t87565, get(get(car3_46918, NM(1845), SITE(55964)), NM(83), SITE(55965))); })), Value((truthy(get(get(car3_46918, NM(815), SITE(55969)), NM(62), SITE(55970))) ? 1.2 : 1.0)), ({ const Value t87571[] = {Value(({ double t87573 = ({ Value t87572 = get(t_46920, NM(13), SITE(55971)); (num(t87572) / num(get(o_46921, NM(13), SITE(55972)))); }); (t87573 * (truthy(get(get(car3_46918, NM(815), SITE(55973)), NM(62), SITE(55974))) ? 0.98 : 1.0)); }))}; call(G.r3_5754, undefined, t87571, uint32_t(1)); }), get(t_46920, NM(743), SITE(55975)), ({ const Value t87574 = f3_46922; ({ const Value t87575[] = {Value(function(w5910, "", 1, {}, 2))}; invoke(t87574, NM(16), SITE(55976), t87575, uint32_t(1)); }); }), ({ const Value t87576[] = {car3_46918}; call(G.setting_5853, undefined, t87576, uint32_t(1)); }), ({ Obj* t87577 = object(4); t87577->put(NM(2304), Value(0.0)); t87577->put(NM(2070), Value(1.0)); copyInto(t87577, get(car3_46918, NM(76), SITE(55977))); copyInto(t87577, (less(get(car3_46918, NM(924), SITE(55978)), Value(0.0), 1) ? Value(object()) : made(SHAPE(957), {Value(0.0)}))); Value{t87577}; }), ({ Value t87578 = made(SHAPE(958), {Value(1.4), Value(1.0), Value(0.8), Value(0.7)}); element(t87578, get(get(car3_46918, NM(1845), SITE(55979)), NM(83), SITE(55980))); }), made(SHAPE(959), {Value((truthy(({ const Value t87579[] = {car3_46918, TX(3357)}; call(G.has8_5838, undefined, t87579, uint32_t(2)); })) ? Jmin(28.0, num(get(car3_46918, NM(2001), SITE(55981)))) : Jround(num(get(car3_46918, NM(2001), SITE(55982))))))}), ({ const Value t87580[] = {car3_46918}; call(G.tuneLimits_5982, undefined, t87580, uint32_t(1)); })});
}
Value w5907(const Call& c) { (void)c;  return Value(f5907(c[0], c[1])); }
// man 178416
Value f6115(Value t_47652, Value who3_47653, Value keys4_47654, Value base11_47655) { Globals& G = *now_; if (missing(base11_47655)) base11_47655 = Value(object()); 
double n3_47656 = 0.0;
while ((({ double t90000 = (n3_47656 + 1.0); less(Value(t90000), lengthOf(keys4_47654, SITE(58127)), 0); }) && less(element(element(keys4_47654, (n3_47656 + 1.0)), 0.0), t_47652, 2))) {
(n3_47656 = (n3_47656 + 1.0));
}
const Value t90001 = listOf(element(keys4_47654, n3_47656)); Value t0_47657 = element(t90001, 0.0); Value x02_47658 = element(t90001, 1.0); Value pose4_47659 = element(t90001, 2.0); Value t90002 = element(t90001, 3.0); if (t90002.undef()) t90002 = Value(object()); Value o_47660 = t90002; Value nx_47661 = element(keys4_47654, (n3_47656 + 1.0)); Value m3_47662 = ({ Obj* t90003 = object(7); t90003->put(NM(425), who3_47653); t90003->put(NM(7), x02_47658); t90003->put(NM(361), pose4_47659); t90003->put(NM(174), Value((num(t_47652) - num(t0_47657)))); t90003->put(NM(370), Value(1.0)); copyInto(t90003, base11_47655); copyInto(t90003, o_47660); Value{t90003}; });
if (truthy(({ const Value t90004 = nx_47661; !truthy(t90004) ? t90004 : Value((std::fabs((num(element(nx_47661, 1.0)) - num(x02_47658))) > 0.02)); }))) {
{
Value u_47663 = (truthy(get(o_47660, NM(1184), SITE(58128))) ? ({ const Value t90005[] = {t_47652, t0_47657, element(nx_47661, 0.0)}; call(G.S23_6075, undefined, t90005, uint32_t(3)); }) : ({ const Value t90006[] = {Value(({ double t90007 = (num(t_47652) - num(t0_47657)); (t90007 / (num(element(nx_47661, 0.0)) - num(t0_47657))); }))}; call(G.clamp47_6073, undefined, t90006, uint32_t(1)); }));
(void)({ const Value t90009 = ({ const Value t90008[] = {x02_47658, element(nx_47661, 1.0), u_47663}; call(G.mix19_6072, undefined, t90008, uint32_t(3)); }); set(m3_47662, NM(7), t90009, SITE(58129)); t90009; });
if (!truthy(get(o_47660, NM(1184), SITE(58130)))) {
{
(void)({ const double t90011 = ({ double t90010 = ((num(get(m3_47662, NM(7), SITE(58131))) - num(x02_47658)) / 0.42); (t90010 * Jsign((num(element(nx_47661, 1.0)) - num(x02_47658)))); }); set(m3_47662, NM(784), Value(t90011), SITE(58132)); t90011; });
(void)({ const double t90012 = Jsign((num(element(nx_47661, 1.0)) - num(x02_47658))); set(m3_47662, NM(370), Value(t90012), SITE(58133)); t90012; });
if (truthy(get(o_47660, NM(158), SITE(58134)))) {
{
(void)({ const double t90013 = (-num(get(m3_47662, NM(370), SITE(58135)))); set(m3_47662, NM(370), Value(t90013), SITE(58136)); t90013; });
(void)({ const double t90014 = (-num(get(m3_47662, NM(784), SITE(58137)))); set(m3_47662, NM(784), Value(t90014), SITE(58138)); t90014; });
}
}
}
}
}
}
return m3_47662;
}
Value w6115(const Call& c) { (void)c;  return Value(f6115(c[0], c[1], c[2], c[3])); }
// function 178602
Value w6126(const Call& c) { (void)c;   const Value X_47705 = c.fn->held_()[0]; const Value G23_47704 = c.fn->held_()[1]; const Value mx_47707 = c.fn->held_()[2]; const bool clu_47706 = truthy(c.fn->held_()[3]); const Value t_47708 = c.fn->held_()[4];  Value p_47711 = c[0]; 
(void)({ const Value t90079 = p_47711; ({ const Value t90080[] = {X_47705, Value(0.0), Value(function(w6127, "", 1, {}, 2)), Value(0.0), Value((-1.0)), Value(1.0)}; invoke(t90079, NM(638), SITE(58182), t90080, uint32_t(6)); }); });
(void)({ const Value t90081 = p_47711; ({ const Value t90082[] = {X_47705, Value(0.195), Value(function(w6128, "", 1, {G23_47704}, 2)), Value(0.0), Value(1.35), Value(1.35)}; invoke(t90081, NM(638), SITE(58183), t90082, uint32_t(6)); }); });
(void)({ const Value t90083 = p_47711; ({ const Value t90084[] = {Value((num(mx_47707) - 0.44)), Value(0.76), Value(function(w6129, "", 1, {Value(clu_47706), t_47708}, 2)), Value((clu_47706 ? 0.0 : (0.1 * std::sin((num(t_47708) * 2.0))))), Value(1.4)}; invoke(t90083, NM(638), SITE(58184), t90084, uint32_t(5)); }); });
return undefined;
}
// function 178655
Value w6146(const Call& c) { Globals& G = *now_; (void)c;   const Value y_47774 = c.fn->held_()[0];  Value p2_47781 = c[0]; 
(void)({ const Value t90199 = p2_47781; ({ const Value t90200[] = {Value(0.0), Value(0.5), Value(0.5)}; invoke(t90199, NM(239), SITE(58243), t90200, uint32_t(3)); }); });
(void)({ const Value t90201[] = {p2_47781, Value(Jmax(0.14, (num(y_47774) - 0.035))), Value(0.3)}; call(G.jack_2443, undefined, t90201, uint32_t(3)); });
(void)({ const Value t90202[] = {p2_47781, Value(Jmax(0.14, (num(y_47774) - 0.035)))}; call(G.wood3_6095, undefined, t90202, uint32_t(2)); });
return undefined;
}
// function 179211
Value w6192(const Call& c) { (void)c;   const Value d_47924 = c.fn->held_()[0];  Value q2_47932 = c[0]; 
return Value((num(q2_47932) * (0.2 + (0.8 * num(d_47924)))));
}
// function 179509
Value w6221(const Call& c) { Globals& G = *now_; (void)c;   const bool clu_48003 = truthy(c.fn->held_()[0]); const bool fresh5_48009 = truthy(c.fn->held_()[1]);  Value p2_48016 = c[0]; 
return (clu_48003 ? ({ const Value t90793[] = {p2_48016, made(SHAPE(1008), {Value(fresh5_48009)})}; call(G.clutch_2451, undefined, t90793, uint32_t(2)); }) : ({ const Value t90794[] = {p2_48016}; call(G.gears_2488, undefined, t90794, uint32_t(1)); }));
}
// act3 179555
Value f6227(Value id_48056, Value c2_48057, Value ACTS3_48058) { Globals& G = *now_; 
Value G23_48059 = get(c2_48057, NM(678), SITE(58586));
if (truthy(get(G23_48059, NM(589), SITE(58587)))) {
return null;
}
if (!truthy(({ const Value t90856[] = {G23_48059}; call(G.fits_6121, undefined, t90856, uint32_t(1)); }))) {
return f6117(id_48056, c2_48057, ACTS3_48058);
}
Value up6_48060 = ({ const Value t90857[] = {G23_48059}; call(G.raised_6154, undefined, t90857, uint32_t(1)); }); Value on__48061 = ({ Obj* t90858 = object(2); copyInto(t90858, c2_48057); t90858->put(NM(678), up6_48060); Value{t90858}; });
if ((equal(id_48056, TX(3006)) || equal(id_48056, TX(3007)))) {
return f6216(c2_48057, id_48056);
}
if ((equal(id_48056, TX(1567)) || equal(id_48056, TX(3020)))) {
return (truthy(get(G23_48059, NM(1934), SITE(58588))) ? ({ const Value t90859[] = {({ const Value t90860 = ACTS3_48058; const Value t90861 = element(t90860, id_48056); ({ const Value t90862[] = {({ Obj* t90863 = object(2); copyInto(t90863, c2_48057); t90863->put(NM(425), TX(3161)); Value{t90863}; })}; call(t90861, t90860, t90862, uint32_t(1)); }); })}; call(G.mine4_6155, undefined, t90859, uint32_t(1)); }) : ({ const Value t90864 = (equal(id_48056, TX(1567)) ? G.engine2_8399 : G.swap2_8400); ({ const Value t90865[] = {c2_48057}; call(t90864, undefined, t90865, uint32_t(1)); }); }));
}
if (equal(id_48056, TX(4240))) {
{
Value a2_48062 = ({ const Value t90866[] = {({ const Value t90867 = ACTS3_48058; ({ const Value t90868[] = {({ Obj* t90869 = object(3); copyInto(t90869, c2_48057); t90869->put(NM(425), TX(3161)); t90869->put(NM(678), ({ Obj* t90870 = object(2); copyInto(t90870, G23_48059); t90870->put(NM(2419), ({ Value t90871 = get(G23_48059, NM(2419), SITE(58589)); add(t90871, Value(G.DECK3_6112)); })); Value{t90870}; })); Value{t90869}; })}; invoke(t90867, NM(2430), SITE(58590), t90868, uint32_t(1)); }); })}; call(G.mine4_6155, undefined, t90866, uint32_t(1)); });
return a2_48062;
}
}
if (equal(id_48056, TX(4241))) {
return ({ const Value t90872[] = {({ const Value t90873 = ACTS3_48058; ({ const Value t90874[] = {({ Obj* t90875 = object(2); copyInto(t90875, c2_48057); t90875->put(NM(425), TX(3161)); Value{t90875}; })}; invoke(t90873, NM(313), SITE(58591), t90874, uint32_t(1)); }); })}; call(G.mine4_6155, undefined, t90872, uint32_t(1)); });
}
if ((equal(id_48056, TX(3303)) || equal(id_48056, TX(4395)))) {
return ({ const Value t90876[] = {({ const Value t90877 = ACTS3_48058; const Value t90878 = element(t90877, id_48056); ({ const Value t90879[] = {({ Obj* t90880 = object(3); copyInto(t90880, c2_48057); t90880->put(NM(425), TX(3161)); t90880->put(NM(145), Value(0.6)); Value{t90880}; })}; call(t90878, t90877, t90879, uint32_t(1)); }); }), made(SHAPE(1033), {Value(0.5)})}; call(G.mine4_6155, undefined, t90876, uint32_t(2)); });
}
if (equal(id_48056, TX(917))) {
{
double h4_48063 = 0.45; Value a2_48064 = ({ const Value t90881 = ACTS3_48058; ({ const Value t90882[] = {({ Obj* t90883 = object(2); copyInto(t90883, c2_48057); t90883->put(NM(678), ({ Obj* t90884 = object(2); copyInto(t90884, G23_48059); t90884->put(NM(813), add(get(G23_48059, NM(813), SITE(58592)), Value(h4_48063))); Value{t90884}; })); Value{t90883}; })}; invoke(t90881, NM(911), SITE(58593), t90882, uint32_t(1)); }); });
return ({ Obj* t90885 = object(2); copyInto(t90885, a2_48064); t90885->put(NM(81), Value(function(w6228, "at", 1, {a2_48064, Value(h4_48063)}, 2))); Value{t90885}; });
}
}
return (truthy(element(ACTS3_48058, id_48056)) ? ({ const Value t90886 = ACTS3_48058; const Value t90887 = element(t90886, id_48056); ({ const Value t90888[] = {on__48061}; call(t90887, t90886, t90888, uint32_t(1)); }); }) : null);
}
Value w6227(const Call& c) { (void)c;  return Value(f6227(c[0], c[1], c[2])); }
// function 179852
Value w6236(const Call& c) { (void)c;     Value q2_48125 = c[0]; 
return Value((num(q2_48125) * 0.8));
}
// function 180675
Value w6292(const Call& c) { (void)c;   const Value s2_48248 = c.fn->held_()[0];  Value p3_48305 = c[0]; 
(void)({ Value t91790 = ({ const Value t91789 = get(s2_48248, NM(2412), SITE(59071)); !t91789.none() ? t91789 : Value(0.0); }); f6013(p3_48305, t91790, made(SHAPE(1039), {get(s2_48248, NM(2458), SITE(59072))})); });
return undefined;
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
// x 182056
double f6419(Value t_48644) { Globals& G = *now_; 
return ((-9.0) * ({ double t92704 = (1.0 - (num(({ const Value t92702[] = {Value(Jmin(1.0, (num(t_48644) / 4.0)))}; call(G.ease22_6239, undefined, t92702, uint32_t(1)); })) * 0.2)); (t92704 - (0.8 * (1.0 - Jpow((1.0 - num(({ const Value t92703[] = {Value((num(t_48644) / 4.0))}; call(G.clamp52_6238, undefined, t92703, uint32_t(1)); }))), 2.0)))); }));
}
// function 182542
Value w6551(const Call& c) { (void)c;   const Value wx_49084 = c.fn->held_()[0];  Value p3_49102 = c[0]; 
(void)({ const Value t93517 = p3_49102; ({ const Value t93518[] = {wx_49084, Value(1.12), Value(0.8), Value(0.82), ({ const Value t93519 = p3_49102; ({ const Value t93520[] = {Value(0.0), Value(1.12), Value(0.0), Value(1.94), listed({Value(0.0), TX(4797)}), listed({Value(1.0), TX(4798)})}; invoke(t93519, NM(127), SITE(60151), t93520, uint32_t(6)); }); }), Value(0.0)}; invoke(t93517, NM(61), SITE(60152), t93518, uint32_t(6)); }); });
return undefined;
}
// at 182598
Value w6556(const Call& c) { Globals& G = *now_; (void)c;   const Value hx7_49117 = c.fn->held_()[0]; const bool marta_49124 = truthy(c.fn->held_()[1]); const Value mx_49120 = c.fn->held_()[2]; const Value hy2_49118 = c.fn->held_()[3]; const Value r4_49119 = c.fn->held_()[4]; const double wait_49122 = num(c.fn->held_()[5]); const double from4_49125 = num(c.fn->held_()[6]); const bool one11_49123 = truthy(c.fn->held_()[7]); const Value c2_49112 = c.fn->held_()[8]; const Value pose4_49121 = c.fn->held_()[9]; const Value gun_49127 = c.fn->held_()[10]; const double CLICK_49128 = num(c.fn->held_()[11]); const Value up6_49116 = c.fn->held_()[12]; const Value n3_49114 = c.fn->held_()[13]; const Value G23_49113 = c.fn->held_()[14];  Value t_49131 = c[0]; 
bool off3_49132 = (less(t_49131, Value(0.95), 1) && less(t_49131, Value(2.98), 0)); Value a2_49133 = ({ const Value t93553[] = {t_49131, Value(0.95), Value(1.25)}; call(G.S39_6300, undefined, t93553, uint32_t(3)); }); double roll6_49134 = Jmax(0.0, (num(t_49131) - 1.32)); Value ox_49135 = ({ Value t93556 = add(hx7_49117, Value((num(a2_49133) * 0.1))); add(t93556, Value((marta_49124 ? ({ double t93555 = (num(add(mx_49120, Value(0.62))) - num(hx7_49117)); (t93555 * num(({ const Value t93554[] = {t_49131, Value(1.35), Value(2.2)}; call(G.S39_6300, undefined, t93554, uint32_t(3)); }))); }) : (((1.55 * roll6_49134) * roll6_49134) / 1.1)))); }); Value fall3_49136 = ({ const Value t93557[] = {Value(((num(t_49131) - 1.02) / 0.28))}; call(G.clamp54_6297, undefined, t93557, uint32_t(1)); }); Value oy_49137 = ({ const Value t93558[] = {hy2_49118, r4_49119, Value((num(fall3_49136) * num(fall3_49136)))}; call(G.mix26_6296, undefined, t93558, uint32_t(3)); }); Value u_49138 = ({ const Value t93559[] = {t_49131, Value(1.95), Value(2.6)}; call(G.S39_6300, undefined, t93559, uint32_t(3)); }); Value nx_49139 = ({ const Value t93560[] = {Value(wait_49122), hx7_49117, u_49138}; call(G.mix26_6296, undefined, t93560, uint32_t(3)); }); Value ny_49140 = ({ const Value t93561[] = {r4_49119, hy2_49118, ({ const Value t93562[] = {t_49131, Value(2.62), Value(2.96)}; call(G.S39_6300, undefined, t93562, uint32_t(3)); })}; call(G.mix26_6296, undefined, t93561, uint32_t(3)); }); double end2_49141 = (from4_49125 + (one11_49123 ? 1.2 : (5.0 * G.NUT2_6303)));
Value m3_49142 = ({ Value t93563 = get(c2_49112, NM(425), SITE(60179)); Value t93564 = (marta_49124 ? listed({listed({Value(0.0), mx_49120, pose4_49121, gun_49127}), listed({Value(0.95), mx_49120, pose4_49121}), listed({Value(1.35), mx_49120, TX(1213)}), listed({Value(1.9), mx_49120, TX(4244)}), listed({Value(3.0), mx_49120, pose4_49121}), listed({Value(3.95), mx_49120, pose4_49121, made(SHAPE(182), {TX(3365)})}), listed({Value(4.8), mx_49120, pose4_49121})}) : listed({listed({Value(0.0), mx_49120, pose4_49121, gun_49127}), listed({Value(0.95), mx_49120, pose4_49121}), listed({Value(1.35), mx_49120, TX(1213)}), listed({Value(1.9), mx_49120, TX(4244)}), listed({Value(from4_49125), mx_49120, pose4_49121, gun_49127}), listed({Value(end2_49141), mx_49120, TX(1265)})})); f6115(t_49131, t93563, t93564, made(SHAPE(273), {Value((-1.0))})); });
if (less(t_49131, Value(0.95), 0)) {
{
Value q2_49145 = (one11_49123 ? listed({Value(0.0), Value(0.0)}) : ({ const Value t93565[] = {({ const Value t93566[] = {Value(std::floor((num(t_49131) / G.NUT_6302))), Value(0.0), Value(4.0)}; call(G.clamp54_6297, undefined, t93566, uint32_t(3)); })}; call(G.nutAt_6304, undefined, t93565, uint32_t(1)); }));
(void)({ Value t93569 = ({ Value t93567 = add(hx7_49117, Value(0.22)); add(t93567, element(q2_49145, 0.0)); }); f6116(m3_49142, t93569, ({ Value t93568 = add(hy2_49118, Value(0.02)); add(t93568, element(q2_49145, 1.0)); }), undefined); });
}
} else {
if (less(t_49131, Value(1.35), 0)) {
(void)({ double t93571 = ({ Value t93570 = add(ox_49135, Value((num(r4_49119) * 0.55))); Jmin(num(t93570), (num(mx_49120) - 0.1)); }); Value t93572 = add(oy_49137, Value(0.06)); f6116(m3_49142, Value(t93571), t93572, made(SHAPE(1013), {Value(1.0)})); });
} else {
if (truthy(({ const Value t93573[] = {t_49131, Value(1.9), Value(3.0)}; call(G.on9_6301, undefined, t93573, uint32_t(3)); }))) {
(void)({ Value t93574 = add(nx_49139, Value((num(r4_49119) * 0.7))); Value t93575 = add(ny_49140, Value(0.05)); f6116(m3_49142, t93574, t93575, made(SHAPE(1013), {Value(1.0)})); });
} else {
if (((marta_49124 && less(t_49131, Value(3.0), 3)) && less(t_49131, Value(3.95), 0))) {
{
Value q2_49146 = f6557(((num(t_49131) - 3.0) / 0.19), one11_49123);
(void)({ Value t93578 = ({ Value t93576 = add(hx7_49117, Value(0.05)); add(t93576, element(q2_49146, 0.0)); }); f6116(m3_49142, t93578, ({ Value t93577 = add(hy2_49118, element(q2_49146, 1.0)); add(t93577, Value((0.012 * std::sin((num(t_49131) * 40.0))))); }), undefined); });
}
} else {
if ((marta_49124 && less(t_49131, Value(3.95), 3))) {
(void)({ Value t93583 = add(hx7_49117, Value(0.3)); f6116(m3_49142, t93583, Value(({ Value t93582 = ({ Value t93580 = add(hy2_49118, Value(0.06)); add(t93580, Value((0.09 * num(({ const Value t93579[] = {t_49131, Value(4.0), Value(4.33)}; call(G.S39_6300, undefined, t93579, uint32_t(3)); }))))); }); (num(t93582) - (0.15 * num(({ const Value t93581[] = {Value(((num(t_49131) - 4.35) / (CLICK_49128 - 4.35)))}; call(G.clamp54_6297, undefined, t93581, uint32_t(1)); })))); })), undefined); });
} else {
if (truthy(({ const Value t93584[] = {t_49131, Value(from4_49125), Value(end2_49141)}; call(G.on9_6301, undefined, t93584, uint32_t(3)); }))) {
{
Value q2_49147 = f6557(({ double t93585 = (num(t_49131) - from4_49125); (t93585 / G.NUT2_6303); }), one11_49123);
(void)({ Value t93588 = ({ Value t93586 = add(hx7_49117, Value(0.22)); add(t93586, element(q2_49147, 0.0)); }); f6116(m3_49142, t93588, ({ Value t93587 = add(hy2_49118, Value(0.02)); add(t93587, element(q2_49147, 1.0)); }), undefined); });
}
}
}
}
}
}
}
return made(SHAPE(1118), {made(SHAPE(1119), {up6_49116, (off3_49132 ? listed({n3_49114}) : null)}), up6_49116, up6_49116, listed({m3_49142}), listed({Value(function(w6558, "", 1, {t_49131, hx7_49117, hy2_49118, G23_49113, Value(off3_49132), ox_49135, oy_49137, r4_49119, n3_49114, c2_49112, nx_49139, ny_49140, Value(wait_49122)}, 2))})});
}
// function 182801
Value w6614(const Call& c) { Globals& G = *now_; (void)c;     Value p2_49329 = c[0]; 
return ({ const Value t93911[] = {p2_49329, made(SHAPE(1008), {Value(1.0)})}; call(G.silencer_2453, undefined, t93911, uint32_t(2)); });
}
// swapBelow 182936
Value f6641(Value c2_49435, Value i1_49436, Value i2_49437) { Globals& G = *now_; 
const Value t94088 = c2_49435; needObject(t94088); Value G23_49438 = get(t94088, NM(678), SITE(60456)); Value d_49439 = ({ const Value t94089[] = {G23_49438}; call(G.side7_6307, undefined, t94089, uint32_t(1)); }); double up6_49440 = (equal(get(c2_49435, NM(425), SITE(60457)), TX(3161)) ? 1.62 : 0.0); double F6_49441 = (truthy(up6_49440) ? 0.0 : (-G.DEEP5_6048)); Value X_49442 = get(G23_49438, NM(2149), SITE(60458)); double y02_49443 = (up6_49440 + 0.22); double y12_49444 = (F6_49441 + 0.98); double s2_49445 = ({ const double t94090 = Jsign((num(get(G23_49438, NM(186), SITE(60459))) - num(X_49442))); truthy(t94090) ? t94090 : 1.0; }); Value mx_49446 = add(X_49442, Value((s2_49445 * 0.62))); Value far8_49447 = (less(d_49439, Value(0.0), 1) ? get(G23_49438, NM(166), SITE(60460)) : get(G23_49438, NM(394), SITE(60461))); double away3_49448 = 1.05;
return made(SHAPE(1027), {TX(3020), listed({Value(3.75), Value(8.7)}), Value(function(w6642, "view", 1, {X_49442, Value(s2_49445), Value(up6_49440), G23_49438}, 2)), Value(13.0), listed({Value(5.6), Value(13.0)}), Value(1.0), listed({listed({Value(0.8), get(c2_49435, NM(425), SITE(60462)), TX(3020)}), listed({Value(8.7), get(c2_49435, NM(425), SITE(60463)), TX(3027)}), listed({Value(11.3), get(c2_49435, NM(425), SITE(60464)), TX(4394)})}), ({ Arr* t94091 = array(8); t94091->push(listed({Value(0.02), TX(4242)})); t94091->push(listed({Value(0.96), TX(4243), Value(0.0), Value(0.5), Value(2.05)})); t94091->push(listed({Value(2.36), TX(4249), Value(0.0), Value(0.5), Value(3.54)})); t94091->push(listed({Value(3.86), TX(4249), Value(0.0), Value(0.5), Value(4.94)})); spread(t94091, ({ const Value t94092[] = {listed({Value(5.18), Value(5.64), Value(6.1)}), TX(622)}; call(G.cue_6082, undefined, t94092, uint32_t(2)); })); spread(t94091, ({ const Value t94093[] = {({ const Value t94094[] = {Value(6.72), Value(7.9)}; call(G.backs2_6078, undefined, t94094, uint32_t(2)); }), TX(4242)}; call(G.cue_6082, undefined, t94093, uint32_t(2)); })); t94091->push(listed({Value(7.95), TX(4243), Value((-2.0)), Value(0.5), Value(8.44)})); t94091->push(listed({Value(11.4), TX(1240)})); Value{t94091}; }), listed({Value(9.7), Value(10.6)}), Value(function(w6643, "at", 1, {c2_49435, d_49439, G23_49438, far8_49447, Value(y02_49443), Value(y12_49444), Value(s2_49445), Value(away3_49448), mx_49446, Value(F6_49441), X_49442, Value(up6_49440), i1_49436, i2_49437}, 0))});
}
// build8 182962
Value f6647(Value id_49463, Value c2_49464) { Globals& G = *now_; 
Value b_49465 = (truthy(get(c2_49464, NM(295), SITE(60474))) ? ({ const Value t94127[] = {f6650(id_49463, c2_49464)}; call(G.half4_6316, undefined, t94127, uint32_t(1)); }) : f6650(id_49463, c2_49464)); Value a2_49466 = (equal(get(c2_49464, NM(425), SITE(60477)), TX(3155)) ? ({ Obj* t94128 = object(2); copyInto(t94128, b_49465); t94128->put(NM(210), ({ const Value t94129 = get(b_49465, NM(210), SITE(60475)); ({ const Value t94130[] = {Value(function(w6648, "", 1, {}, 2))}; invoke(t94129, NM(70), SITE(60476), t94130, uint32_t(1)); }); })); Value{t94128}; }) : b_49465); Value q2_49467 = ({ const Value t94135 = ({ const Value t94131 = get(get(c2_49464, NM(678), SITE(60478)), NM(589), SITE(60479)); truthy(t94131) ? t94131 : Value((equal(get(get(c2_49464, NM(678), SITE(60480)), NM(83), SITE(60481)), TX(770)) && equal(id_49463, TX(1567)))); }); !truthy(t94135) ? t94135 : ({ Value t94133; t94133 = ({ const Value t94134 = element(G.FITS_6318, id_49463); if (t94134.none()) goto L94132; element(t94134, get(c2_49464, NM(425), SITE(60482))); }); L94132: t94133; }); });
return (truthy(q2_49467) ? ({ Obj* t94136 = object(2); copyInto(t94136, a2_49466); t94136->put(NM(210), ({ const Value t94137 = get(a2_49466, NM(210), SITE(60483)); ({ const Value t94138[] = {Value(function(w6649, "", 1, {id_49463, q2_49467}, 2))}; invoke(t94137, NM(16), SITE(60484), t94138, uint32_t(1)); }); })); Value{t94136}; }) : a2_49466);
}
// fx 185603
Value w6740(const Call& c) { Globals& G = *now_; (void)c;   const Value t_49847 = c.fn->held_()[0]; const Value shots_49843 = c.fn->held_()[1];  Value x_49872 = c[0]; Value V5_49873 = c[1]; 
return ({ const Value t94856[] = {x_49872, V5_49873, t_49847, shots_49843}; call(G.flash3_6419, undefined, t94856, uint32_t(4)); });
}
// nail 190081
Value f6788(Value x_50104, Value y_50105, Value p_50089) { 
return ({ const Value t95366 = p_50089; ({ const Value t95367[] = {x_50104, y_50105, Value(0.0062), Value(0.005), TX(5015), Value(0.0)}; invoke(t95366, NM(472), SITE(61457), t95367, uint32_t(6)); }); });
}
// function 191387
Value w6794(const Call& c) { (void)c;     Value p2_50126 = c[0]; 
return ({ const Value t95420 = p2_50126; ({ const Value t95421[] = {Value((-0.7)), Value(0.0), Value(0.7), Value(0.3), ({ const Value t95422 = p2_50126; ({ const Value t95423[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.3), listed({Value(0.0), TX(5028)}), listed({Value(0.45), TX(5029)}), listed({Value(1.0), TX(5030)})}; invoke(t95422, NM(127), SITE(61476), t95423, uint32_t(7)); }); })}; invoke(t95420, NM(61), SITE(61477), t95421, uint32_t(5)); }); });
}
// function 192701
Value w6809(const Call& c) { (void)c;   const Value out10_50162 = c.fn->held_()[0];  Value i_50173 = c[0]; 
return Value(!truthy(({ const Value t95535 = out10_50162; ({ const Value t95536[] = {Value(function(w6810, "", 1, {i_50173}, 2))}; invoke(t95535, NM(73), SITE(61541), t95536, uint32_t(1)); }); })));
}
// function 194622
Value w6827(const Call& c) { Globals& G = *now_; (void)c;     const Value t95701 = listOf(c[0]); Value k_50219 = element(t95701, 0.0); Value v_50220 = element(t95701, 1.0); 
return ({ const Value t95702 = G.host4_6791; ({ const Value t95703[] = {TX(3010), made(SHAPE(1211), {k_50219, v_50220})}; invoke(t95702, NM(2539), SITE(61741), t95703, uint32_t(2)); }); });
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
// function 967
Value w7082(const Call& c) { (void)c;     Value a2_51017 = c[0]; Value b_51018 = c[1]; 
return Value(({ bool t99078 = equal(element(b_51018, 0.0), TX(1263)); (double(t99078) - double(equal(element(a2_51017, 0.0), TX(1263)))); }));
}
// function 1224
Value w7120(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[9];  const Value at19_51203 = c.fn->held_()[0]; const double ch2_51199 = num(c.fn->held_()[1]); const Value t_51175 = c.fn->held_()[2]; const Value cw_51189 = c.fn->held_()[3]; const Value x_51174 = c.fn->held_()[4]; const Value B14_51176 = c.fn->held_()[5]; const Value fz_51200 = c.fn->held_()[6]; const Value desk_51184 = c.fn->held_()[7]; const Value grey2_51204 = c.fn->held_()[8];  const Value t99506 = listOf(c[0]); Value k_51227 = element(t99506, 0.0); Value name_51228 = element(t99506, 1.0); Value unit5_51229 = element(t99506, 2.0); Value dec_51230 = element(t99506, 3.0); Value top3_51231 = element(t99506, 4.0); Value warn_51232 = element(t99506, 5.0); Value alarm_51233 = element(t99506, 6.0); Value t99507 = element(t99506, 7.0); if (t99507.undef()) t99507 = Value(0.0); Value lowest_51234 = t99507; Value t99508 = element(t99506, 8.0); if (t99508.undef()) t99508 = Value(1.0); Value mul3_51235 = t99508; Value t99509 = element(t99506, 9.0); if (t99509.undef()) t99509 = Value(0.0); Value plus2_51236 = t99509; Value i_51237 = c[1]; 
const Value t99511 = listOf(({ const Value t99510[] = {i_51237}; call(at19_51203, undefined, t99510, uint32_t(1)); })); Value px3_51238 = element(t99511, 0.0); Value py2_51239 = element(t99511, 1.0); double y_51240 = (num(add(py2_51239, Value(ch2_51199))) - 6.0); Value v_51241 = add(Value((num(({ const Value t99512 = element(t_51175, k_51227); !t99512.none() ? t99512 : Value(0.0); })) * num(mul3_51235))), plus2_51236); double p_51243 = f7121(v_51241, lowest_51234, top3_51231, cw_51189); double z_51244 = f7121((less(lowest_51234, Value(0.0), 0) ? Value(0.0) : lowest_51234), lowest_51234, top3_51231, cw_51189); Value c2_51245 = (truthy(({ const Value t99516 = ({ const bool t99514 = equal(k_51227, TX(5408)); !t99514 ? Value(t99514) : get(G.EYE_113, NM(654), SITE(65719)); }); !truthy(t99516) ? t99516 : ({ const Value t99515[] = {t_51175, get(self, NM(1146), SITE(65720))}; call(G.thirsty_92, undefined, t99515, uint32_t(2)); }); })) ? get(G.C_30, NM(32), SITE(65718)) : ({ const Value t99513[] = {k_51227, v_51241, warn_51232, alarm_51233}; call(G.worry_119, undefined, t99513, uint32_t(4)); }));
if (less(({ const Value t99520 = (truthy(({ const Value t99518 = G.RUN_91; ({ const Value t99519[] = {k_51227}; invoke(t99518, NM(443), SITE(65721), t99519, uint32_t(1)); }); })) ? Value(1.0) : ({ const Value t99517[] = {c2_51245}; call(G.still_115, undefined, t99517, uint32_t(1)); })); set(x_51174, NM(30), t99520, SITE(65722)); t99520; }), Value(0.02), 0)) {
return undefined;
}
(void)({ const Value t99521[] = {x_51174, name_51228, px3_51238, Value(((y_51240 - 5.0) - (truthy(B14_51176) ? (num(fz_51200) * 1.02) : (truthy(desk_51184) ? ((num(fz_51200) * 0.72) + 6.0) : (num(fz_51200) * 0.85))))), Value((truthy(desk_51184) ? 12.5 : 11.5)), grey2_51204}; call(G.label_60, undefined, t99521, uint32_t(6)); });
(void)({ const Value t99523 = ({ const Value t99522[] = {Value(10.5)}; call(G.F_31, undefined, t99522, uint32_t(1)); }); set(x_51174, NM(26), t99523, SITE(65723)); t99523; });
(void)({ const Value t99524[] = {x_51174, unit5_51229, add(px3_51238, cw_51189), Value((y_51240 - 4.5)), Value((truthy(desk_51184) ? 11.5 : 10.5)), grey2_51204, TX(9)}; call(G.label_60, undefined, t99524, uint32_t(7)); });
(void)({ Value t99529 = ({ const Value t99525[] = {({ const Value t99526 = get(self, NM(1005), SITE(65724)); ({ const Value t99527[] = {k_51227, v_51241, Value((num(top3_51231) - num(lowest_51234))), dec_51230}; invoke(t99526, NM(81), SITE(65725), t99527, uint32_t(4)); }); }), dec_51230}; call(G.fix_32, undefined, t99525, uint32_t(2)); }); Value t99530 = ({ const Value t99528[] = {fz_51200, Value(600.0)}; call(G.F_31, undefined, t99528, uint32_t(2)); }); f4(x_51174, t99529, px3_51238, Value((y_51240 - 4.5)), t99530, (equal(c2_51245, get(G.C_30, NM(211), SITE(65727))) ? get(G.C_30, NM(39), SITE(65726)) : c2_51245), TX(13)); });
(void)({ const Value t99531 = TX(5448); set(x_51174, NM(27), t99531, SITE(65728)); t99531; });
(void)({ const Value t99532 = x_51174; ({ const Value t99533[] = {px3_51238, Value(y_51240), cw_51189, Value(2.0)}; invoke(t99532, NM(46), SITE(65729), t99533, uint32_t(4)); }); });
(void)({ const Value t99534 = c2_51245; set(x_51174, NM(27), t99534, SITE(65730)); t99534; });
(void)({ const Value t99535 = x_51174; ({ const Value t99536[] = {add(px3_51238, Value(Jmin(p_51243, z_51244))), Value(y_51240), Value(std::fabs((p_51243 - z_51244))), Value(2.0)}; invoke(t99535, NM(46), SITE(65731), t99536, uint32_t(4)); }); });
(void)({ const Value t99537 = get(G.C_30, NM(39), SITE(65732)); set(x_51174, NM(27), t99537, SITE(65733)); t99537; });
(void)({ const Value t99538 = x_51174; ({ const Value t99539[] = {Value((num(add(px3_51238, Value(p_51243))) - 1.0)), Value((y_51240 - 1.5)), Value(2.0), Value(5.0)}; invoke(t99538, NM(46), SITE(65734), t99539, uint32_t(4)); }); });
return undefined;
}
// max 1714
Value w7185(const Call& c) { (void)c;     Value r4_51584 = c[0]; 
return Value(((std::ceil(((num(r4_51584) * 1.15) / 1000.0)) * 1000.0) + 1000.0));
}
// cut3 2235
Value f7221(Value X_51823, double y_51824, double w_51825, double h4_51826, double c2_51827) { 
return listed({Value(((num(X_51823) - (w_51825 / 2.0)) + c2_51827)), Value((y_51824 - (h4_51826 / 2.0))), Value((num(add(X_51823, Value((w_51825 / 2.0)))) - c2_51827)), Value((y_51824 - (h4_51826 / 2.0))), add(X_51823, Value((w_51825 / 2.0))), Value(((y_51824 - (h4_51826 / 2.0)) + c2_51827)), add(X_51823, Value((w_51825 / 2.0))), Value(((y_51824 + (h4_51826 / 2.0)) - c2_51827)), Value((num(add(X_51823, Value((w_51825 / 2.0)))) - c2_51827)), Value((y_51824 + (h4_51826 / 2.0))), Value(((num(X_51823) - (w_51825 / 2.0)) + c2_51827)), Value((y_51824 + (h4_51826 / 2.0))), Value((num(X_51823) - (w_51825 / 2.0))), Value(((y_51824 + (h4_51826 / 2.0)) - c2_51827)), Value((num(X_51823) - (w_51825 / 2.0))), Value(((y_51824 - (h4_51826 / 2.0)) + c2_51827))});
}
// function 2420
Value w7237(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_51930 = c.fn->held_()[0]; const Value clk2_51402 = c.fn->held_()[1]; const Value clamp67_51404 = c.fn->held_()[2]; const Value N8_51935 = c.fn->held_()[3]; const Value hub2_51936 = c.fn->held_()[4];  Value f3_51937 = c[0]; Value i_51938 = c[1]; 
const Value t101236 = listOf(element(get(self, NM(1262), SITE(66834)), i_51938)); Value X_51939 = element(t101236, 0.0); Value y_51940 = element(t101236, 1.0);
(void)({ const Value t101237 = p_51930; ({ const Value t101238[] = {Value((num(X_51939) - 12.0)), y_51940, ({ const Value t101239[] = {Value((110.0 - (90.0 * num(({ const Value t101240[] = {f3_51937, Value((-0.02)), Value(1.02)}; call(clamp67_51404, undefined, t101240, uint32_t(3)); })))))}; call(clk2_51402, undefined, t101239, uint32_t(1)); }), TX(5566), Value(33.0), Value(2.4), N8_51935, Value(0.0), made(SHAPE(1312), {Value(1.0)})}; invoke(t101237, NM(1520), SITE(66835), t101238, uint32_t(9)); }); });
(void)({ const Value t101241 = p_51930; ({ const Value t101242[] = {Value((num(X_51939) - 12.0)), y_51940, Value(6.0), hub2_51936}; invoke(t101241, NM(349), SITE(66836), t101242, uint32_t(4)); }); });
return undefined;
}
// max 2507
Value w7243(const Call& c) { (void)c;      
return Value(8000.0);
}
// back 2766
Value w7266(const Call& c) { (void)c; Value self = c.self;  const Value SANS3_51416 = c.fn->held_()[0]; const Value figured_51432 = c.fn->held_()[1]; const Value U2_51413 = c.fn->held_()[2]; const Value clk2_51402 = c.fn->held_()[3];  Value p_52142 = c[0]; Value S44_52143 = c[1]; Value D11_52144 = c[2]; 
Value W9_52145 = TX(5528); Value G23_52146 = TX(5937); Value x_52147 = get(p_52142, NM(7), SITE(67126));
(void)({ const Value t101743 = p_52142; ({ const Value t101744[] = {Value((-180.0)), Value((-20.0)), Value(360.0), Value(122.0), Value(8.0), ({ const Value t101745 = p_52142; ({ const Value t101746[] = {Value(0.0), Value((-20.0)), Value(0.0), Value(102.0), TX(5823), TX(5790)}; invoke(t101745, NM(335), SITE(67127), t101746, uint32_t(6)); }); })}; invoke(t101743, NM(488), SITE(67128), t101744, uint32_t(6)); }); });
(void)({ const Value t101747 = x_52147; invoke(t101747, NM(35), SITE(67129), nullptr, uint32_t(0)); });
(void)({ const Value t101748 = x_52147; invoke(t101748, NM(119), SITE(67130), nullptr, uint32_t(0)); });
(void)({ const Value t101749 = x_52147; ({ const Value t101750[] = {Value((-176.0)), Value(72.0), Value(352.0), Value(24.0)}; invoke(t101749, NM(120), SITE(67131), t101750, uint32_t(4)); }); });
(void)({ const Value t101751 = x_52147; invoke(t101751, NM(121), SITE(67132), nullptr, uint32_t(0)); });
{ double i_52154 = 0.0;
for (; (i_52154 < 62.0); (i_52154 = (i_52154 + 1.0))) {
(void)({ const Value t101753 = p_52142; ({ const Value t101754[] = {(truthy(Jmod(i_52154, 2.0)) ? TX(2622) : TX(352)), Value(1.6), Value(((-178.0) + (i_52154 * 5.8))), Value(70.0), Value((((-178.0) + (i_52154 * 5.8)) + 13.0)), Value(98.0)}; invoke(t101753, NM(49), SITE(67133), t101754, uint32_t(6)); }); });
} }
{ double i_52155 = 0.0;
for (; (i_52155 < 62.0); (i_52155 = (i_52155 + 1.0))) {
(void)({ const Value t101756 = p_52142; ({ const Value t101757[] = {TX(4421), Value(1.2), Value(((-165.0) + (i_52155 * 5.8))), Value(70.0), Value(((-178.0) + (i_52155 * 5.8))), Value(98.0)}; invoke(t101756, NM(49), SITE(67134), t101757, uint32_t(6)); }); });
} }
(void)({ const Value t101758 = x_52147; invoke(t101758, NM(40), SITE(67135), nullptr, uint32_t(0)); });
(void)({ const Value t101759 = p_52142; ({ const Value t101760[] = {Value((-178.0)), Value(97.0), Value(356.0), Value(2.6), TX(5938)}; invoke(t101759, NM(120), SITE(67136), t101760, uint32_t(5)); }); });
(void)({ const Value t101761 = p_52142; ({ const Value t101762[] = {row({-178.0, 74.0, -176.0, -6.0, -150.0, -50.0, -92.0, -78.0, -52.0, -96.0, 52.0, -96.0, 96.0, -78.0, 152.0, -52.0, 176.0, -10.0, 178.0, 74.0}), row({6.0, 40.0, 46.0, 40.0, 40.0, 40.0, 40.0, 46.0, 40.0, 6.0}), ({ const Value t101763 = p_52142; ({ const Value t101764[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(74.0), TX(5939), TX(5724), TX(408)}; invoke(t101763, NM(335), SITE(67137), t101764, uint32_t(7)); }); }), TX(5527), Value(1.4)}; invoke(t101761, NM(509), SITE(67138), t101762, uint32_t(5)); }); });
(void)({ const Value t101765 = p_52142; ({ const Value t101766[] = {row({-170.0, 72.0, -168.0, -4.0, -144.0, -44.0, -90.0, -70.0, -50.0, -88.0, 50.0, -88.0, 94.0, -70.0, 146.0, -46.0, 168.0, -8.0, 170.0, 72.0}), row({4.0, 34.0, 40.0, 36.0, 36.0, 36.0, 36.0, 40.0, 34.0, 4.0}), TX(5522), TX(5517), Value(1.2)}; invoke(t101765, NM(509), SITE(67139), t101766, uint32_t(5)); }); });
for (Walk t101767(listed({get(self, NM(207), SITE(67140)), listed({Value(0.0), Value((-4.0)), Value(74.0)}), get(self, NM(329), SITE(67141))})); t101767.next();) { const Value t101768 = listOf(t101767.now()); Value X_52156 = element(t101768, 0.0); Value y_52157 = element(t101768, 1.0); Value r5_52158 = element(t101768, 2.0);
{
(void)({ const Value t101769 = p_52142; ({ const Value t101770[] = {X_52156, y_52157, add(r5_52158, Value(7.0)), TX(5517)}; invoke(t101769, NM(349), SITE(67142), t101770, uint32_t(4)); }); });
(void)({ const Value t101771 = p_52142; ({ const Value t101772[] = {X_52156, y_52157, add(r5_52158, Value(6.0)), Value(1.2), TX(5690)}; invoke(t101771, NM(48), SITE(67143), t101772, uint32_t(5)); }); });
(void)({ const Value t101773 = p_52142; ({ const Value t101774[] = {X_52156, y_52157, add(r5_52158, Value(2.0)), TX(5645), TX(5847)}; invoke(t101773, NM(930), SITE(67144), t101774, uint32_t(5)); }); });
}
}
(void)({ const Value t101775 = p_52142; ({ const Value t101776[] = {S44_52143, Value(72.0), made(SHAPE(1297), {listed({Value(11.0), Value(7.0), Value(4.0)}), listed({Value(3.0), Value(1.6), Value(1.0)}), listed({W9_52145, W9_52145, G23_52146}), TX(5839)})}; invoke(t101775, NM(2748), SITE(67145), t101776, uint32_t(3)); }); });
(void)({ const Value t101777 = p_52142; ({ const Value t101778[] = {S44_52143, get(S44_52143, NM(24), SITE(67146)), get(S44_52143, NM(130), SITE(67147)), Value(72.5), Value(4.6), TX(5940)}; invoke(t101777, NM(1121), SITE(67148), t101778, uint32_t(6)); }); });
(void)({ const Value t101779 = p_52142; ({ const Value t101780[] = {S44_52143, Value(51.0), Value(13.0), W9_52145, made(SHAPE(1298), {SANS3_51416, TX(5870)})}; invoke(t101779, NM(2749), SITE(67149), t101780, uint32_t(5)); }); });
(void)({ const Value t101781 = p_52142; ({ const Value t101782[] = {TX(5941), Value(0.0), Value(36.0), Value(7.4), W9_52145, made(SHAPE(1301), {Value(40.0)})}; invoke(t101781, NM(440), SITE(67150), t101782, uint32_t(6)); }); });
(void)({ const Value t101783 = p_52142; ({ const Value t101784[] = {add(TX(5534), get(S44_52143, NM(2750), SITE(67151))), Value(0.0), Value(45.0), Value(6.8), W9_52145, made(SHAPE(1301), {Value(40.0)})}; invoke(t101783, NM(440), SITE(67152), t101784, uint32_t(6)); }); });
const Value t101785 = listOf(get(self, NM(329), SITE(67153))); Value a2_52148 = element(t101785, 0.0); Value b_52149 = element(t101785, 1.0); Value r4_52150 = element(t101785, 2.0);
(void)({ const Value t101786[] = {p_52142, a2_52148, b_52149, add(r4_52150, Value(1.0)), Value(200.0), made(SHAPE(1329), {Value((-162.0)), Value(128.0), Value(40.0), Value(8.6), SANS3_51416, listed({Value(0.15), Value(0.09)}), listed({Value(2.6), Value(1.4)}), Value(0.68)})}; call(figured_51432, undefined, t101786, uint32_t(6)); });
(void)({ const Value t101787 = p_52142; ({ const Value t101788[] = {get(U2_51413, NM(126), SITE(67154)), a2_52148, Value((num(b_52149) - 16.0)), Value(6.8), W9_52145, made(SHAPE(1301), {Value(34.0)})}; invoke(t101787, NM(440), SITE(67155), t101788, uint32_t(6)); }); });
const Value t101789 = listOf(get(self, NM(207), SITE(67156))); Value l_52151 = element(t101789, 0.0); Value m3_52152 = element(t101789, 1.0); Value q2_52153 = element(t101789, 2.0);
{ double k_52159 = 0.0;
for (; (k_52159 <= 8.0); (k_52159 = (k_52159 + 1.0))) {
{
Value w_52160 = ({ const Value t101791[] = {Value((218.0 - (9.5 * k_52159)))}; call(clk2_51402, undefined, t101791, uint32_t(1)); }); double c2_52161 = std::cos(num(w_52160)); double s2_52162 = std::sin(num(w_52160)); bool e_52163 = (Jmod(k_52159, 4.0) == 0.0);
(void)({ const Value t101792 = p_52142; ({ const Value t101793[] = {((k_52159 < 1.0) ? TX(5839) : W9_52145), Value((e_52163 ? 2.6 : 1.3)), add(l_52151, Value((c2_52161 * num(q2_52153)))), add(m3_52152, Value((s2_52162 * num(q2_52153)))), add(l_52151, Value((c2_52161 * (num(q2_52153) - (e_52163 ? 9.0 : 6.0))))), add(m3_52152, Value((s2_52162 * (num(q2_52153) - (e_52163 ? 9.0 : 6.0)))))}; invoke(t101792, NM(49), SITE(67157), t101793, uint32_t(6)); }); });
if ((k_52159 == 0.0)) {
(void)({ const Value t101794 = p_52142; ({ const Value t101795[] = {TX(17), add(l_52151, Value((c2_52161 * (num(q2_52153) - 16.0)))), add(m3_52152, Value((s2_52162 * (num(q2_52153) - 16.0)))), Value(7.6), TX(5870), SANS3_51416}; invoke(t101794, NM(2747), SITE(67158), t101795, uint32_t(6)); }); });
}
if ((k_52159 == 8.0)) {
(void)({ const Value t101796 = p_52142; ({ const Value t101797[] = {TX(5942), add(l_52151, Value((c2_52161 * (num(q2_52153) - 17.0)))), add(m3_52152, Value((s2_52162 * (num(q2_52153) - 17.0)))), Value(7.2), W9_52145}; invoke(t101796, NM(440), SITE(67159), t101797, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t101798 = p_52142; ({ const Value t101799[] = {TX(5943), l_52151, add(m3_52152, Value(17.0)), Value(6.8), W9_52145, made(SHAPE(1301), {Value(34.0)})}; invoke(t101798, NM(440), SITE(67160), t101799, uint32_t(6)); }); });
(void)({ const Value t101800 = p_52142; ({ const Value t101801[] = {Value((num(l_52151) - 25.0)), Value((num(m3_52152) - 36.0)), Value(50.0), Value(16.0), Value(7.0), TX(5544), TX(5686), Value(1.0)}; invoke(t101800, NM(488), SITE(67161), t101801, uint32_t(8)); }); });
return undefined;
}
// function 3563
Value w7341(const Call& c) { (void)c;   const Value p_52679 = c.fn->held_()[0];  const Value t103003 = listOf(c[0]); Value c2_52691 = element(t103003, 0.0); Value on14_52692 = element(t103003, 1.0); Value i_52693 = c[1]; 
return ({ const Value t103004 = p_52679; ({ const Value t103005[] = {Value(((-29.0) + (num(i_52693) * 15.0))), Value(64.0), Value(11.0), Value(6.0), Value(1.4), (truthy(on14_52692) ? c2_52691 : TX(5835))}; invoke(t103004, NM(488), SITE(67853), t103005, uint32_t(6)); }); });
}
// max 5242
Value w7470(const Call& c) { (void)c;     Value r4_53385 = c[0]; Value lim9_53386 = c[1]; 
return Value((std::ceil(((num(r4_53385) * Jmax(1.05, (num(lim9_53386) * 1.04))) / 2000.0)) * 2000.0));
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
// function 7096
Value w7641(const Call& c) { (void)c;   const double m3_54268 = num(c.fn->held_()[0]);  Value n3_54269 = c[0]; 
return Value(Jround(((9.0 * num(n3_54269)) / m3_54268)));
}
// on 7814
Value w7717(const Call& c) { Globals& G = *now_; (void)c;     Value p_54630 = c[0]; Value v_54631 = c[1]; 
(void)({ const Value t108008[] = {p_54630, v_54631, Value((-8.4)), Value((-2.9)), Value(16.4), TX(4381), TX(6736), Value(2.9)}; call(G.TEMPS_216, undefined, t108008, uint32_t(8)); });
return undefined;
}
// function 8002
Value w7730(const Call& c) { (void)c;     Value c2_54679 = c[0]; 
return Value(!truthy(get(c2_54679, NM(150), SITE(71605))));
}
// function 8006
Value w7735(const Call& c) { (void)c;     Value c2_54690 = c[0]; 
return Value((!truthy(get(c2_54690, NM(150), SITE(71614))) && (equal(get(c2_54690, NM(152), SITE(71615)), TX(5464)) || equal(get(c2_54690, NM(152), SITE(71616)), TX(54)))));
}
// mark 8116
Value w7759(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_54771 = c[0]; Value glow4_54772 = c[1]; 
return ({ Value t108294 = ({ Value t108293 = get(G.U_21, NM(126), SITE(71810)); add(t108293, (truthy(get(self, NM(66), SITE(71811))) ? Value(num(({ const Value t108292[] = {t_54771}; call(G.lit_238, undefined, t108292, uint32_t(1)); }))) : TX(2))); }); add(t108294, Value(Jround((num(glow4_54772) * 8.0)))); });
}
// eye 11074
Value w8047(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56219 = c[0]; Value y_56220 = c[1]; Value r4_56221 = c[2]; 
(void)({ const Value t111289 = P15_56219; ({ const Value t111290[] = {({ const Value t111291[] = {Value(0.0), y_56220, add(r4_56221, Value(1.6))}; call(G.ov2_416, undefined, t111291, uint32_t(3)); }), TX(116)}; invoke(t111289, NM(116), SITE(74123), t111290, uint32_t(2)); }); });
(void)({ const Value t111292 = P15_56219; ({ const Value t111293[] = {TX(117), glue({TX(122), Value((num(y_56220) - num(r4_56221))), TX(6902), r4_56221, TX(1), r4_56221, TX(6918), add(y_56220, r4_56221), TX(91)})}; invoke(t111292, NM(133), SITE(74124), t111293, uint32_t(2)); }); });
(void)({ const Value t111294 = P15_56219; ({ const Value t111295[] = {({ const Value t111296[] = {Value(0.0), y_56220, add(r4_56221, Value(1.6))}; call(G.ov2_416, undefined, t111296, uint32_t(3)); }), Value(0.6), TX(70), Value(0.6)}; invoke(t111294, NM(117), SITE(74125), t111295, uint32_t(4)); }); });
return undefined;
}
// back 12291
Value w8160(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56532 = c[0]; 
(void)({ const Value t112414 = P15_56532; ({ const Value t112415[] = {({ const Value t112416[] = {Value((-108.0)), Value(74.0), Value(108.0), Value(292.0), Value(6.0)}; call(G.bx3_445, undefined, t112416, uint32_t(5)); }), Value(0.6), TX(129), Value(0.5)}; invoke(t112414, NM(117), SITE(74454), t112415, uint32_t(4)); }); });
(void)({ const Value t112417[] = {P15_56532, ({ const Value t112418[] = {Value((-48.0)), Value(176.0), Value(48.0), Value(232.0), Value(8.0)}; call(G.bx3_445, undefined, t112418, uint32_t(5)); }), Value(176.0), Value(232.0), Value(3.0)}; call(G.one_488, undefined, t112417, uint32_t(5)); });
(void)({ const Value t112419 = P15_56532; ({ const Value t112420[] = {({ const Value t112421[] = {Value((-48.0)), Value(214.0), Value(48.0), Value(232.0), Value(6.0)}; call(G.bx3_445, undefined, t112421, uint32_t(5)); }), listed({Value(170.0), Value(160.0), Value(140.0)}), Value(0.3)}; invoke(t112419, NM(116), SITE(74455), t112420, uint32_t(3)); }); });
(void)({ const Value t112422 = P15_56532; ({ const Value t112423[] = {TX(7000), Value(0.5), TX(70), Value(0.3)}; invoke(t112422, NM(117), SITE(74456), t112423, uint32_t(4)); }); });
(void)({ const Value t112424 = P15_56532; ({ const Value t112425[] = {({ const Value t112426[] = {Value(20.0), Value(84.0), Value(92.0), Value(160.0), Value(5.0)}; call(G.bx3_445, undefined, t112426, uint32_t(5)); }), Value(0.8), TX(129), Value(0.7)}; invoke(t112424, NM(117), SITE(74457), t112425, uint32_t(4)); }); });
(void)({ const Value t112427 = P15_56532; ({ const Value t112428[] = {({ const Value t112429[] = {Value(52.0), Value(118.0), Value(60.0), Value(122.0), Value(1.0)}; call(G.bx3_445, undefined, t112429, uint32_t(5)); }), TX(119)}; invoke(t112427, NM(116), SITE(74458), t112428, uint32_t(2)); }); });
(void)({ const Value t112430[] = {P15_56532, Value((-98.0)), Value((-74.0)), Value(92.0), Value(286.0), Value(8.0)}; call(G.rungs_489, undefined, t112430, uint32_t(6)); });
for (Walk t112431(listed({Value(146.0), Value(164.0)})); t112431.next();) { Value y_56533 = t112431.now();
{
(void)({ const Value t112432 = P15_56532; ({ const Value t112433[] = {glue({TX(7001), y_56533, TX(7002), y_56533}), Value(2.4), TX(152), Value(1.0)}; invoke(t112432, NM(117), SITE(74459), t112433, uint32_t(4)); }); });
(void)({ const Value t112434 = P15_56532; ({ const Value t112435[] = {glue({TX(7001), Value((num(y_56533) - 1.0)), TX(7002), Value((num(y_56533) - 1.0))}), Value(0.5), TX(70), Value(0.4)}; invoke(t112434, NM(117), SITE(74460), t112435, uint32_t(4)); }); });
}
}
(void)({ const Value t112436[] = {P15_56532, Value(48.0), Value(74.0), TX(129), Value(114.0), Value(104.0)}; call(G.bump_7286, undefined, t112436, uint32_t(6)); });
for (Walk t112437(listed({listed({TX(143), Value(103.0)}), listed({TX(60), Value(92.0)}), listed({TX(144), Value(81.0)})})); t112437.next();) { const Value t112438 = listOf(t112437.now()); Value k_56534 = element(t112438, 0.0); Value y_56535 = element(t112438, 1.0);
(void)({ const Value t112439 = P15_56532; ({ const Value t112440[] = {k_56534, ({ const Value t112441[] = {Value(103.0), y_56535, Value(4.6)}; call(G.ov3_446, undefined, t112441, uint32_t(3)); })}; invoke(t112439, NM(133), SITE(74461), t112440, uint32_t(2)); }); });
}
for (Walk t112442(listed({Value(103.0), Value(92.0), Value(81.0)})); t112442.next();) { Value y_56536 = t112442.now();
(void)({ const Value t112443 = P15_56532; ({ const Value t112444[] = {({ const Value t112445[] = {Value(103.0), y_56536, Value(5.4)}; call(G.ov3_446, undefined, t112445, uint32_t(3)); }), Value(0.9), TX(119), Value(0.9)}; invoke(t112443, NM(128), SITE(74462), t112444, uint32_t(4)); }); });
}
(void)({ const Value t112446[] = {P15_56532, Value(62.0), TX(121)}; call(G.plate_7287, undefined, t112446, uint32_t(3)); });
(void)({ const Value t112447 = P15_56532; ({ const Value t112448[] = {({ const Value t112449[] = {Value(74.0), Value(58.0), Value(92.0), Value(62.0), Value(1.0)}; call(G.bx3_445, undefined, t112449, uint32_t(5)); }), TX(6947)}; invoke(t112447, NM(129), SITE(74463), t112448, uint32_t(2)); }); });
(void)({ const Value t112450 = P15_56532; ({ const Value t112451[] = {TX(287), ({ const Value t112452[] = {Value((-12.0)), Value(286.0), Value(12.0), Value(289.0), Value(1.0)}; call(G.bx3_445, undefined, t112452, uint32_t(5)); })}; invoke(t112450, NM(133), SITE(74464), t112451, uint32_t(2)); }); });
(void)({ const Value t112453 = P15_56532; ({ const Value t112454[] = {({ const Value t112455[] = {Value(104.0), Value(288.0), Value(110.0), Value(291.6), Value(1.0)}; call(G.bx3_445, undefined, t112455, uint32_t(5)); }), TX(59)}; invoke(t112453, NM(129), SITE(74465), t112454, uint32_t(2)); }); });
(void)({ const Value t112456[] = {P15_56532, Value((-66.0)), Value(47.0), Value(3.0)}; call(G.pipe_460, undefined, t112456, uint32_t(4)); });
return undefined;
}
// back 12517
Value w8175(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56580 = c[0]; 
(void)({ const Value t112701 = P15_56580; ({ const Value t112702[] = {({ const Value t112703[] = {Value((-73.0)), Value(176.0), Value(73.0), Value(180.0)}; call(G.bx3_445, undefined, t112703, uint32_t(4)); }), TX(70), Value(0.35)}; invoke(t112701, NM(116), SITE(74530), t112702, uint32_t(3)); }); });
(void)({ const Value t112704[] = {P15_56580, ({ const Value t112705[] = {Value(119.0), Value(58.0), Value(164.0), Value(54.0), Value(6.0)}; call(G.pan_447, undefined, t112705, uint32_t(5)); }), Value(119.0), Value(164.0), Value(1.6)}; call(G.one_488, undefined, t112704, uint32_t(5)); });
(void)({ const Value t112706 = P15_56580; ({ const Value t112707[] = {({ const Value t112708[] = {Value(148.0), Value(55.4), Value(164.0), Value(54.0), Value(5.0)}; call(G.pan_447, undefined, t112708, uint32_t(5)); }), listed({Value(196.0), Value(190.0), Value(170.0)}), Value(0.3)}; invoke(t112706, NM(116), SITE(74531), t112707, uint32_t(3)); }); });
(void)({ const Value t112709[] = {P15_56580, ({ const Value t112710[] = {Value((-34.0)), Value(186.0), Value(34.0), Value(197.0), Value(4.0)}; call(G.bx3_445, undefined, t112710, uint32_t(5)); }), Value(186.0), Value(197.0), Value(1.0)}; call(G.one_488, undefined, t112709, uint32_t(5)); });
(void)({ const Value t112711[] = {P15_56580, ({ const Value t112712[] = {Value((-34.0)), Value(213.0), Value(34.0), Value(230.0), Value(4.0)}; call(G.bx3_445, undefined, t112712, uint32_t(5)); }), Value(213.0), Value(230.0), Value(1.4)}; call(G.one_488, undefined, t112711, uint32_t(5)); });
(void)({ const Value t112713 = P15_56580; ({ const Value t112714[] = {({ const Value t112715[] = {Value((-64.0)), Value(47.0), Value(64.0), Value(172.0), Value(5.0)}; call(G.bx3_445, undefined, t112715, uint32_t(5)); }), Value(0.6), TX(123), Value(0.6)}; invoke(t112713, NM(117), SITE(74532), t112714, uint32_t(4)); }); });
(void)({ const Value t112716 = P15_56580; ({ const Value t112717[] = {({ const Value t112718[] = {Value((-8.0)), Value(96.0), Value(8.0), Value(99.4), Value(1.0)}; call(G.bx3_445, undefined, t112718, uint32_t(5)); }), TX(119)}; invoke(t112716, NM(116), SITE(74533), t112717, uint32_t(2)); }); });
(void)({ const Value t112719[] = {P15_56580, listed({listed({Value(60.0), Value(60.0)}), listed({Value(71.5), Value(60.0)}), listed({Value(71.5), Value(86.0)}), listed({Value(60.0), Value(86.0)})}), TX(7014), Value(true), Value(1.4)}; call(G.lam_7283, undefined, t112719, uint32_t(5)); });
(void)({ const Value t112720[] = {P15_56580, Value(34.0), Value(47.0), TX(129), Value(73.0), Value(64.0)}; call(G.bump_7286, undefined, t112720, uint32_t(6)); });
(void)({ const Value t112721 = P15_56580; ({ const Value t112722[] = {Value(0.0), Value(74.0), Value(33.0), Value(16.5)}; invoke(t112721, NM(136), SITE(74534), t112722, uint32_t(4)); }); });
(void)({ const Value t112723 = P15_56580; ({ const Value t112724[] = {({ const Value t112725[] = {Value((-15.8)), Value(66.4), Value(15.8), Value(81.6), Value(1.0)}; call(G.bx3_445, undefined, t112725, uint32_t(5)); }), G.KEI_464}; invoke(t112723, NM(116), SITE(74535), t112724, uint32_t(2)); }); });
(void)({ const Value t112726 = P15_56580; ({ const Value t112727[] = {TX(287), ({ const Value t112728[] = {Value((-8.0)), Value(237.0), Value(8.0), Value(239.4), Value(1.0)}; call(G.bx3_445, undefined, t112728, uint32_t(5)); })}; invoke(t112726, NM(133), SITE(74536), t112727, uint32_t(2)); }); });
return undefined;
}
// keip 13249
Value w8232(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56693 = c[0]; Value y_56694 = c[1]; Value t113647 = c[2]; if (t113647.undef()) t113647 = Value(0.0); Value x_56695 = t113647; 
return ({ const Value t113648[] = {P15_56693, y_56694, TX(126), x_56695, G.KEI_464}; call(G.plate_7287, undefined, t113648, uint32_t(5)); });
}
// function 13341
Value w8238(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_56700 = c.fn->held_()[0];   
(void)({ const Value t113732 = P15_56700; ({ const Value t113733[] = {({ const Value t113734[] = {Value((-74.0)), Value(97.0), Value(74.0), Value(104.0)}; call(G.bx3_445, undefined, t113734, uint32_t(4)); }), Value(97.0), Value(104.0), listed({listed({Value(0.0), TX(70), Value(0.65)}), listed({Value(1.0), TX(70), Value(0.3)})})}; invoke(t113732, NM(127), SITE(74821), t113733, uint32_t(4)); }); });
return undefined;
}
// back 14682
Value w8341(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56957 = c[0]; 
(void)f139(P15_56957);
(void)({ const Value t114951[] = {P15_56957, ({ const Value t114952[] = {listed({Value((-62.0)), Value(164.0), Value(5.0)}), listed({Value(62.0), Value(164.0), Value(5.0)}), listed({Value(62.0), Value(258.0), Value(7.0)}), listed({Value((-62.0)), Value(258.0), Value(7.0)})}; call(G.pp_444, undefined, t114952, uint32_t(4)); }), Value(164.0), Value(258.0), Value(2.6)}; call(G.one_488, undefined, t114951, uint32_t(5)); });
(void)({ const Value t114953 = P15_56957; ({ const Value t114954[] = {TX(7138), Value(2.2), TX(70), Value(1.0)}; invoke(t114953, NM(117), SITE(75190), t114954, uint32_t(4)); }); });
(void)({ const Value t114955 = P15_56957; ({ const Value t114956[] = {({ const Value t114957[] = {Value((-58.0)), Value(116.0), Value(58.0), Value(158.0), Value(3.0)}; call(G.bx3_445, undefined, t114957, uint32_t(5)); }), TX(119)}; invoke(t114955, NM(116), SITE(75191), t114956, uint32_t(2)); }); });
(void)({ const Value t114958 = P15_56957; ({ const Value t114959[] = {({ const Value t114960[] = {Value(30.0), Value(262.0), Value(44.0), Value(270.0), Value(2.0)}; call(G.bx3_445, undefined, t114960, uint32_t(5)); }), TX(70)}; invoke(t114958, NM(129), SITE(75192), t114959, uint32_t(2)); }); });
(void)({ const Value t114961 = P15_56957; ({ const Value t114962[] = {({ const Value t114963[] = {Value(31.4), Value(263.4), Value(42.6), Value(268.6), Value(1.4)}; call(G.bx3_445, undefined, t114963, uint32_t(5)); }), TX(118), Value(0.8)}; invoke(t114961, NM(129), SITE(75193), t114962, uint32_t(3)); }); });
Value F6_56958 = ({ const Value t114964[] = {Value((-40.0)), Value(66.0), Value(40.0), Value(118.0), Value(3.0)}; call(G.bx3_445, undefined, t114964, uint32_t(5)); });
(void)({ const Value t114965 = P15_56957; ({ const Value t114966[] = {F6_56958, listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t114965, NM(116), SITE(75194), t114966, uint32_t(2)); }); });
(void)({ const Value t114967 = P15_56957; ({ const Value t114968[] = {F6_56958, Value(66.0), Value(118.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.08)})})}; invoke(t114967, NM(127), SITE(75195), t114968, uint32_t(4)); }); });
for (Walk t114969(listed({Value(34.0)})); t114969.next();) { Value x_56959 = t114969.now();
{
(void)({ const Value t114970 = P15_56957; ({ const Value t114971[] = {glue({TX(89), x_56959, TX(7139), add(x_56959, Value(10.0)), TX(7140)}), Value(5.0), TX(128), Value(1.0)}; invoke(t114970, NM(128), SITE(75196), t114971, uint32_t(4)); }); });
(void)({ const Value t114972 = P15_56957; ({ const Value t114973[] = {glue({TX(89), add(x_56959, Value(1.6)), TX(7139), add(x_56959, Value(11.6)), TX(7140)}), Value(1.2), TX(70), Value(0.5)}; invoke(t114972, NM(128), SITE(75197), t114973, uint32_t(4)); }); });
(void)({ const Value t114974 = P15_56957; ({ const Value t114975[] = {({ const Value t114976[] = {add(x_56959, Value(10.0)), Value(54.0), Value(5.0)}; call(G.ov3_446, undefined, t114976, uint32_t(3)); }), TX(119)}; invoke(t114974, NM(129), SITE(75198), t114975, uint32_t(2)); }); });
}
}
(void)({ const Value t114977 = P15_56957; ({ const Value t114978[] = {({ const Value t114979[] = {Value(0.0), Value(84.0), Value(7.0)}; call(G.ov3_446, undefined, t114979, uint32_t(3)); }), TX(128)}; invoke(t114977, NM(116), SITE(75199), t114978, uint32_t(2)); }); });
(void)({ const Value t114980 = P15_56957; ({ const Value t114981[] = {({ const Value t114982[] = {Value(0.0), Value(84.0), Value(3.4)}; call(G.ov3_446, undefined, t114982, uint32_t(3)); }), TX(70)}; invoke(t114980, NM(116), SITE(75200), t114981, uint32_t(2)); }); });
(void)({ const Value t114983 = P15_56957; ({ const Value t114984[] = {TX(7141), Value(5.0), TX(128), Value(1.0)}; invoke(t114983, NM(117), SITE(75201), t114984, uint32_t(4)); }); });
(void)({ const Value t114985 = P15_56957; ({ const Value t114986[] = {TX(7142), Value(1.2), TX(70), Value(0.5)}; invoke(t114985, NM(117), SITE(75202), t114986, uint32_t(4)); }); });
(void)({ const Value t114987 = P15_56957; ({ const Value t114988[] = {({ const Value t114989[] = {Value(0.0), Value(102.0), Value(4.0)}; call(G.ov3_446, undefined, t114989, uint32_t(3)); }), TX(119)}; invoke(t114987, NM(116), SITE(75203), t114988, uint32_t(2)); }); });
(void)({ const Value t114990 = P15_56957; ({ const Value t114991[] = {({ const Value t114992[] = {Value((-10.0)), Value(50.0), Value(10.0), Value(58.0), Value(1.0)}; call(G.bx3_445, undefined, t114992, uint32_t(5)); }), TX(128)}; invoke(t114990, NM(116), SITE(75204), t114991, uint32_t(2)); }); });
(void)({ const Value t114993 = P15_56957; ({ const Value t114994[] = {Value(0.0), Value(138.0), Value(30.0), Value(18.0)}; invoke(t114993, NM(136), SITE(75205), t114994, uint32_t(4)); }); });
(void)({ const Value t114995 = P15_56957; ({ const Value t114996[] = {({ const Value t114997[] = {Value(30.0), Value(145.0), Value(62.0), Value(161.0), Value(1.4)}; call(G.bx3_445, undefined, t114997, uint32_t(5)); }), TX(70)}; invoke(t114995, NM(129), SITE(75206), t114996, uint32_t(2)); }); });
(void)({ const Value t114998 = P15_56957; ({ const Value t114999[] = {TX(60), ({ const Value t115000[] = {Value(46.0), Value(146.6), Value(60.6), Value(159.4), Value(1.0)}; call(G.bx3_445, undefined, t115000, uint32_t(5)); })}; invoke(t114998, NM(133), SITE(75207), t114999, uint32_t(2)); }); });
(void)({ const Value t115001 = P15_56957; ({ const Value t115002[] = {TX(143), ({ const Value t115003[] = {Value(31.4), Value(146.6), Value(44.6), Value(159.4), Value(1.0)}; call(G.bx3_445, undefined, t115003, uint32_t(5)); })}; invoke(t115001, NM(133), SITE(75208), t115002, uint32_t(2)); }); });
(void)({ const Value t115004[] = {P15_56957, Value(66.0), Value(226.0), Value(15.0), Value(28.0), Value(true), Value(14.0)}; call(G.bigear_490, undefined, t115004, uint32_t(7)); });
return undefined;
}
// rear 15006
Value w8367(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57048 = c[0]; 
(void)({ const Value t115372 = P15_57048; ({ const Value t115373[] = {({ const Value t115374[] = {Value((-15.0)), Value(36.0), Value(15.0), Value(74.0), Value(4.0)}; call(G.bx3_445, undefined, t115374, uint32_t(5)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t115372, NM(116), SITE(75346), t115373, uint32_t(2)); }); });
if (truthy(get(get(P15_57048, NM(171), SITE(75347)), NM(172), SITE(75348)))) {
{
Value q2_57050 = ({ const Value t115375[] = {listed({Value((-15.0)), Value(78.0), Value(4.0)}), listed({Value(15.0), Value(78.0), Value(4.0)}), listed({Value(12.0), Value(100.0), Value(7.0)}), listed({Value((-12.0)), Value(100.0), Value(7.0)})}; call(G.pp_444, undefined, t115375, uint32_t(4)); });
(void)({ const Value t115376 = P15_57048; ({ const Value t115377[] = {q2_57050, TX(120)}; invoke(t115376, NM(116), SITE(75349), t115377, uint32_t(2)); }); });
(void)({ const Value t115378 = P15_57048; ({ const Value t115379[] = {q2_57050, Value(78.0), Value(100.0), listed({listed({Value(0.0), G.SH_453, Value(0.5)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t115378, NM(127), SITE(75350), t115379, uint32_t(4)); }); });
(void)({ const Value t115380 = P15_57048; ({ const Value t115381[] = {q2_57050, Value(0.5), TX(123), Value(0.7)}; invoke(t115380, NM(117), SITE(75351), t115381, uint32_t(4)); }); });
}
}
(void)({ const Value t115382[] = {P15_57048, Value(101.0), Value(35.0), Value(117.0)}; call(G.bars2_557, undefined, t115382, uint32_t(4)); });
(void)({ const Value t115383[] = {P15_57048, Value(34.3), Value(117.0)}; call(G.mirrorglass_558, undefined, t115383, uint32_t(3)); });
(void)({ const Value t115384[] = {P15_57048, Value(32.0), Value(17.0)}; call(G.tyre_546, undefined, t115384, uint32_t(3)); });
(void)({ const Value t115385 = P15_57048; ({ const Value t115386[] = {TX(7166), Value(4.0), TX(119), Value(1.0)}; invoke(t115385, NM(128), SITE(75352), t115386, uint32_t(4)); }); });
(void)({ const Value t115387 = P15_57048; ({ const Value t115388[] = {({ const Value t115389[] = {Value(9.0), Value(32.0), Value(4.4)}; call(G.ov3_446, undefined, t115389, uint32_t(3)); }), TX(128)}; invoke(t115387, NM(129), SITE(75353), t115388, uint32_t(2)); }); });
(void)({ const Value t115390[] = {P15_57048, listed({Value(20.0), Value(132.0)}), listed({Value(31.0), Value(112.0)}), listed({Value(33.0), Value(102.0)}), G.LEA_547}; call(G.arm_550, undefined, t115390, uint32_t(5)); });
(void)({ const Value t115391[] = {P15_57048, listed({Value(12.0), Value(84.0)}), listed({Value(25.0), Value(63.0)}), listed({Value(20.0), Value(34.0)}), G.LEA_547}; call(G.leg_549, undefined, t115391, uint32_t(5)); });
(void)({ const Value t115392 = P15_57048; ({ const Value t115393[] = {({ const Value t115394[] = {Value((-18.0)), Value(48.0), Value(5.4), Value(6.2)}; call(G.ov3_446, undefined, t115394, uint32_t(4)); }), TX(128)}; invoke(t115392, NM(116), SITE(75354), t115393, uint32_t(2)); }); });
(void)({ const Value t115395 = P15_57048; ({ const Value t115396[] = {({ const Value t115397[] = {Value((-18.0)), Value(48.0), Value(3.6), Value(4.2)}; call(G.ov3_446, undefined, t115397, uint32_t(4)); }), TX(70)}; invoke(t115395, NM(116), SITE(75355), t115396, uint32_t(2)); }); });
(void)({ const Value t115398[] = {P15_57048, Value(80.0), Value(138.0), Value(17.0), Value(23.0), G.LEA_547}; call(G.trunk_551, undefined, t115398, uint32_t(6)); });
if (!truthy(get(get(P15_57048, NM(171), SITE(75356)), NM(172), SITE(75357)))) {
(void)({ const Value t115399 = P15_57048; ({ const Value t115400[] = {TX(7167), Value(0.6), TX(70), Value(0.7)}; invoke(t115399, NM(117), SITE(75358), t115400, uint32_t(4)); }); });
}
if (!truthy(get(get(P15_57048, NM(171), SITE(75359)), NM(172), SITE(75360)))) {
(void)({ const Value t115401 = P15_57048; ({ const Value t115402[] = {({ const Value t115403[] = {Value((-17.5)), Value(101.0), Value(17.5), Value(104.0), Value(1.0)}; call(G.bx3_445, undefined, t115403, uint32_t(5)); }), TX(165), Value(0.4)}; invoke(t115401, NM(116), SITE(75361), t115402, uint32_t(3)); }); });
}
Value t_57049 = ({ const Value t115404[] = {listed({Value((-9.0)), Value(74.0), Value(3.0)}), listed({Value(9.0), Value(74.0), Value(3.0)}), listed({Value(14.0), Value(88.0), Value(5.0)}), listed({Value((-14.0)), Value(88.0), Value(5.0)})}; call(G.pp_444, undefined, t115404, uint32_t(4)); });
(void)({ const Value t115405 = P15_57048; ({ const Value t115406[] = {t_57049, TX(120)}; invoke(t115405, NM(116), SITE(75362), t115406, uint32_t(2)); }); });
(void)({ const Value t115407 = P15_57048; ({ const Value t115408[] = {t_57049, Value(74.0), Value(88.0), listed({listed({Value(0.0), G.SH_453, Value(0.4)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t115407, NM(127), SITE(75363), t115408, uint32_t(4)); }); });
(void)({ const Value t115409 = P15_57048; ({ const Value t115410[] = {t_57049, Value(0.5), TX(123), Value(0.7)}; invoke(t115409, NM(117), SITE(75364), t115410, uint32_t(4)); }); });
(void)({ const Value t115411 = P15_57048; ({ const Value t115412[] = {TX(60), ({ const Value t115413[] = {Value(1.0), Value(76.4), Value(8.0), Value(82.0), Value(1.6)}; call(G.bx3_445, undefined, t115413, uint32_t(5)); })}; invoke(t115411, NM(133), SITE(75365), t115412, uint32_t(2)); }); });
(void)({ const Value t115414 = P15_57048; ({ const Value t115415[] = {TX(143), ({ const Value t115416[] = {Value(20.0), Value(72.0), Value(4.0), Value(2.6)}; call(G.ov3_446, undefined, t115416, uint32_t(4)); })}; invoke(t115414, NM(133), SITE(75366), t115415, uint32_t(2)); }); });
(void)({ const Value t115417 = P15_57048; ({ const Value t115418[] = {TX(7168), Value(1.4), TX(119), Value(1.0)}; invoke(t115417, NM(128), SITE(75367), t115418, uint32_t(4)); }); });
(void)({ const Value t115419 = P15_57048; ({ const Value t115420[] = {({ const Value t115421[] = {listed({Value((-9.0)), Value(48.0), Value(1.0)}), listed({Value(9.0), Value(48.0), Value(1.0)}), listed({Value(7.0), Value(74.0), Value(1.0)}), listed({Value((-7.0)), Value(74.0), Value(1.0)})}; call(G.pp_444, undefined, t115421, uint32_t(4)); }), TX(119)}; invoke(t115419, NM(116), SITE(75368), t115420, uint32_t(2)); }); });
(void)({ const Value t115422 = P15_57048; ({ const Value t115423[] = {Value(0.0), Value(60.0), Value(20.0), Value(17.0)}; invoke(t115422, NM(136), SITE(75369), t115423, uint32_t(4)); }); });
(void)({ const Value t115424[] = {P15_57048, Value(150.0), TX(120), Value(0.0), TX(165)}; call(G.lid_552, undefined, t115424, uint32_t(5)); });
return undefined;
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
// function 25460
Value w8726(const Call& c) { (void)c;   const Value b_58399 = c.fn->held_()[0]; const double t_58400 = num(c.fn->held_()[1]);  Value q2_58401 = c[0]; Value i_58402 = c[1]; 
return add(q2_58401, Value(((num(element(b_58399, i_58402)) - num(q2_58401)) * t_58400)));
}
// tube4 25498
Value w8734(const Call& c) { (void)c;     Value P15_58443 = c[0]; Value d_58444 = c[1]; Value w_58445 = c[2]; Value col_58446 = c[3]; Value t122414 = c[4]; if (t122414.undef()) t122414 = Value(0.35); Value a2_58447 = t122414; 
(void)({ const Value t122415 = P15_58443; ({ const Value t122416[] = {d_58444, add(w_58445, Value(0.5)), TX(70), Value(0.6)}; invoke(t122415, NM(128), SITE(78005), t122416, uint32_t(4)); }); });
(void)({ const Value t122417 = P15_58443; ({ const Value t122418[] = {d_58444, w_58445, col_58446, Value(1.0)}; invoke(t122417, NM(128), SITE(78006), t122418, uint32_t(4)); }); });
(void)({ const Value t122419 = P15_58443; ({ const Value t122420[] = {d_58444, Value((num(w_58445) * 0.3)), TX(92), a2_58447}; invoke(t122419, NM(128), SITE(78007), t122420, uint32_t(4)); }); });
return undefined;
}
// rear 30308
Value w8957(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59530 = c[0]; 
(void)({ const Value t130430 = P15_59530; ({ const Value t130431[] = {Value(67.6), Value(35.0), Value(20.8)}; invoke(t130430, NM(150), SITE(80934), t130431, uint32_t(3)); }); });
(void)({ const Value t130432 = P15_59530; ({ const Value t130433[] = {TX(9728), TX(70)}; invoke(t130432, NM(116), SITE(80935), t130433, uint32_t(2)); }); });
(void)({ const Value t130434[] = {P15_59530, ({ const Value t130435[] = {G.S27_856}; call(G.hull2_835, undefined, t130435, uint32_t(1)); }), Value(80.0), Value(121.0), made(SHAPE(1472), {Value(0.45), Value(0.4)})}; call(G.shell2_839, undefined, t130434, uint32_t(5)); });
(void)({ const Value t130436[] = {P15_59530, ({ const Value t130437[] = {listed({listed({Value(0.0), Value(98.6)}), listed({Value(36.0), Value(98.0)}), listed({Value(44.0), Value(98.8)}), listed({Value(46.6), Value(101.6)}), listed({Value(45.6), Value(107.0)}), listed({Value(42.0), Value(111.6)}), listed({Value(34.0), Value(114.0)}), listed({Value(0.0), Value(116.0)})})}; call(G.hull2_835, undefined, t130437, uint32_t(1)); }), ({ const Value t130438[] = {listed({listed({Value(0.0), Value(100.0)}), listed({Value(36.0), Value(99.4)}), listed({Value(42.6), Value(100.2)}), listed({Value(44.6), Value(102.4)}), listed({Value(43.6), Value(107.0)}), listed({Value(40.4), Value(110.4)}), listed({Value(33.0), Value(112.6)}), listed({Value(0.0), Value(114.6)})})}; call(G.hull2_835, undefined, t130438, uint32_t(1)); }), Value(99.0), Value(115.0)}; call(G.pane4_840, undefined, t130436, uint32_t(5)); });
(void)({ const Value t130439 = P15_59530; ({ const Value t130440[] = {({ const Value t130441[] = {listed({listed({Value(0.0), Value(98.6)}), listed({Value(36.0), Value(98.0)}), listed({Value(44.0), Value(98.8)}), listed({Value(46.6), Value(101.6)}), listed({Value(45.6), Value(107.0)}), listed({Value(42.0), Value(111.6)}), listed({Value(34.0), Value(114.0)}), listed({Value(0.0), Value(116.0)})})}; call(G.hull2_835, undefined, t130441, uint32_t(1)); }), Value(0.8), TX(116), Value(0.85)}; invoke(t130439, NM(117), SITE(80936), t130440, uint32_t(4)); }); });
(void)({ const Value t130442 = P15_59530; ({ const Value t130443[] = {({ const Value t130444[] = {listed({listed({Value(0.0), Value(80.0)}), listed({Value(58.0), Value(79.0), Value(1.0)}), listed({Value(62.0), Value(88.0), Value(1.0)}), listed({Value(48.0), Value(95.0)}), listed({Value(0.0), Value(97.4)})})}; call(G.hull2_835, undefined, t130444, uint32_t(1)); }), Value(80.0), Value(97.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.4), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.45)})})}; invoke(t130442, NM(127), SITE(80937), t130443, uint32_t(4)); }); });
(void)({ const Value t130445 = P15_59530; ({ const Value t130446[] = {({ const Value t130447[] = {listed({listed({Value(0.0), Value(86.0)}), listed({Value(38.0), Value(85.0), Value(1.0)}), listed({Value(40.4), Value(94.0)}), listed({Value(38.0), Value(95.4)}), listed({Value(0.0), Value(96.6)})})}; call(G.hull2_835, undefined, t130447, uint32_t(1)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t130445, NM(117), SITE(80938), t130446, uint32_t(4)); }); });
(void)({ const Value t130448 = P15_59530; ({ const Value t130449[] = {TX(9729), Value(72.0), Value(92.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t130448, NM(135), SITE(80939), t130449, uint32_t(4)); }); });
(void)({ const Value t130450 = P15_59530; ({ const Value t130451[] = {({ const Value t130452[] = {Value((-53.0)), Value(90.4), Value(5.0), Value(2.4)}; call(G.el_838, undefined, t130452, uint32_t(4)); }), TX(70)}; invoke(t130450, NM(116), SITE(80940), t130451, uint32_t(2)); }); });
(void)({ const Value t130453 = P15_59530; ({ const Value t130454[] = {({ const Value t130455[] = {Value((-53.0)), Value(90.6), Value(4.5), Value(2.1)}; call(G.el_838, undefined, t130455, uint32_t(4)); }), TX(116)}; invoke(t130453, NM(116), SITE(80941), t130454, uint32_t(2)); }); });
(void)({ const Value t130456 = P15_59530; ({ const Value t130457[] = {({ const Value t130458[] = {Value((-53.0)), Value(90.6), Value(4.5), Value(2.1)}; call(G.el_838, undefined, t130458, uint32_t(4)); }), Value(88.0), Value(93.0), listed({listed({Value(0.0), TX(128)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t130456, NM(127), SITE(80942), t130457, uint32_t(4)); }); });
(void)({ const Value t130459 = P15_59530; ({ const Value t130460[] = {({ const Value t130461[] = {Value((-1.0)), Value(88.6), Value(2.0), Value(1.4), Value(0.5)}; call(G.rr_837, undefined, t130461, uint32_t(5)); }), TX(116)}; invoke(t130459, NM(116), SITE(80943), t130460, uint32_t(2)); }); });
(void)({ const Value t130462[] = {P15_59530, TX(9730), Value(62.0), Value(80.0), listed({listed({Value(0.0), TX(1974), Value(0.0)}), listed({Value(0.45), TX(1974), Value(0.45)}), listed({Value(1.0), TX(1974), Value(0.75)})})}; call(G.side3_843, undefined, t130462, uint32_t(5)); });
Value T6_59531 = listed({listed({Value(0.0), Value(41.0)}), listed({Value(42.0), Value(41.6)}), listed({Value(56.0), Value(45.0)}), listed({Value(63.4), Value(53.0)}), listed({Value(66.4), Value(63.0)}), listed({Value(66.0), Value(72.0)}), listed({Value(63.0), Value(79.4)}), listed({Value(56.0), Value(83.6)}), listed({Value(30.0), Value(86.0)}), listed({Value(0.0), Value(86.6)})}); Value I2_59532 = listed({listed({Value(0.0), Value(45.0)}), listed({Value(42.0), Value(45.6)}), listed({Value(53.0), Value(48.6)}), listed({Value(58.4), Value(55.0)}), listed({Value(60.0), Value(63.0)}), listed({Value(58.6), Value(69.6)}), listed({Value(54.0), Value(73.6)}), listed({Value(30.0), Value(76.4)}), listed({Value(0.0), Value(77.0)})});
(void)({ const Value t130463 = P15_59530; ({ const Value t130464[] = {({ const Value t130465[] = {T6_59531}; call(G.hull2_835, undefined, t130465, uint32_t(1)); }), TX(120)}; invoke(t130463, NM(116), SITE(80944), t130464, uint32_t(2)); }); });
(void)({ const Value t130466 = P15_59530; ({ const Value t130467[] = {({ const Value t130468[] = {T6_59531}; call(G.hull2_835, undefined, t130468, uint32_t(1)); }), Value(41.0), Value(86.6), listed({listed({Value(0.0), TX(281), Value(0.6)}), listed({Value(0.25), TX(120), Value(0.0)}), listed({Value(0.8), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.75)})})}; invoke(t130466, NM(127), SITE(80945), t130467, uint32_t(4)); }); });
(void)({ const Value t130469 = P15_59530; ({ const Value t130470[] = {({ const Value t130471[] = {T6_59531}; call(G.hull2_835, undefined, t130471, uint32_t(1)); }), Value(0.45), TX(123), Value(0.45)}; invoke(t130469, NM(117), SITE(80946), t130470, uint32_t(4)); }); });
(void)({ const Value t130472 = P15_59530; ({ const Value t130473[] = {({ const Value t130474[] = {I2_59532}; call(G.hull2_835, undefined, t130474, uint32_t(1)); }), TX(281)}; invoke(t130472, NM(116), SITE(80947), t130473, uint32_t(2)); }); });
(void)({ const Value t130475 = P15_59530; ({ const Value t130476[] = {({ const Value t130477[] = {I2_59532}; call(G.hull2_835, undefined, t130477, uint32_t(1)); }), Value(45.0), Value(77.0), listed({listed({Value(0.0), TX(120), Value(0.9)}), listed({Value(0.6), TX(281), Value(0.3)}), listed({Value(0.86), TX(1974), Value(0.55)}), listed({Value(1.0), TX(1974), Value(0.95)})})}; invoke(t130475, NM(127), SITE(80948), t130476, uint32_t(4)); }); });
(void)({ const Value t130478 = P15_59530; ({ const Value t130479[] = {({ const Value t130480[] = {I2_59532}; call(G.hull2_835, undefined, t130480, uint32_t(1)); }), Value(0.45), TX(123), Value(0.65)}; invoke(t130478, NM(117), SITE(80949), t130479, uint32_t(4)); }); });
for (Walk t130481(listed({Value(51.6)})); t130481.next();) { Value x_59533 = t130481.now();
{
(void)({ const Value t130482 = P15_59530; ({ const Value t130483[] = {({ const Value t130484[] = {x_59533, Value(65.6), Value(4.3)}; call(G.el_838, undefined, t130484, uint32_t(3)); }), TX(70)}; invoke(t130482, NM(129), SITE(80950), t130483, uint32_t(2)); }); });
(void)({ const Value t130485 = P15_59530; ({ const Value t130486[] = {({ const Value t130487[] = {x_59533, Value(65.6), Value(4.0)}; call(G.el_838, undefined, t130487, uint32_t(3)); }), TX(116)}; invoke(t130485, NM(129), SITE(80951), t130486, uint32_t(2)); }); });
(void)({ const Value t130488 = P15_59530; ({ const Value t130489[] = {TX(143), ({ const Value t130490[] = {x_59533, Value(65.6), Value(3.2)}; call(G.el_838, undefined, t130490, uint32_t(3)); })}; invoke(t130488, NM(133), SITE(80952), t130489, uint32_t(2)); }); });
(void)({ const Value t130491 = P15_59530; ({ const Value t130492[] = {({ const Value t130493[] = {x_59533, Value(57.0), Value(4.3)}; call(G.el_838, undefined, t130493, uint32_t(3)); }), TX(70)}; invoke(t130491, NM(129), SITE(80953), t130492, uint32_t(2)); }); });
(void)({ const Value t130494 = P15_59530; ({ const Value t130495[] = {({ const Value t130496[] = {x_59533, Value(57.0), Value(4.0)}; call(G.el_838, undefined, t130496, uint32_t(3)); }), TX(116)}; invoke(t130494, NM(129), SITE(80954), t130495, uint32_t(2)); }); });
(void)({ const Value t130497 = P15_59530; ({ const Value t130498[] = {TX(60), ({ const Value t130499[] = {x_59533, Value(57.0), Value(3.4)}; call(G.el_838, undefined, t130499, uint32_t(3)); }), listed({Value(168.0), Value(20.0), Value(24.0)})}; invoke(t130497, NM(133), SITE(80955), t130498, uint32_t(3)); }); });
for (Walk t130500(listed({Value(57.0), Value(65.6)})); t130500.next();) { Value y_59534 = t130500.now();
{
(void)({ const Value t130501 = P15_59530; ({ const Value t130502[] = {({ const Value t130503[] = {x_59533, y_59534, Value(1.9)}; call(G.el_838, undefined, t130503, uint32_t(3)); }), Value(0.3), TX(70), Value(0.4)}; invoke(t130501, NM(128), SITE(80956), t130502, uint32_t(4)); }); });
(void)({ const Value t130504 = P15_59530; ({ const Value t130505[] = {glue({TX(89), Value((num(x_59533) - 2.0)), TX(1), add(y_59534, Value(1.0)), TX(90), Value((num(x_59533) - 1.0)), TX(1), add(y_59534, Value(2.6)), TX(67), add(x_59533, Value(1.0)), TX(1), add(y_59534, Value(2.4)), TX(90), Value((num(x_59533) - 0.6)), TX(1), add(y_59534, Value(1.6)), TX(67), Value((num(x_59533) - 2.0)), TX(1), add(y_59534, Value(1.0)), TX(91)}), TX(92), Value(0.5)}; invoke(t130504, NM(129), SITE(80957), t130505, uint32_t(3)); }); });
}
}
(void)({ const Value t130506 = P15_59530; ({ const Value t130507[] = {({ const Value t130508[] = {Value((num(x_59533) - 3.0)), Value(49.4), Value(6.0), Value(3.4), Value(0.4)}; call(G.rr_837, undefined, t130508, uint32_t(5)); }), TX(116)}; invoke(t130506, NM(129), SITE(80958), t130507, uint32_t(2)); }); });
(void)({ const Value t130509 = P15_59530; ({ const Value t130510[] = {({ const Value t130511[] = {Value((num(x_59533) - 2.5)), Value(49.9), Value(5.0), Value(2.4), Value(0.3)}; call(G.rr_837, undefined, t130511, uint32_t(5)); }), listed({Value(170.0), Value(44.0), Value(26.0)})}; invoke(t130509, NM(129), SITE(80959), t130510, uint32_t(2)); }); });
}
}
(void)({ const Value t130512 = P15_59530; ({ const Value t130513[] = {Value(0.0), Value(58.6), Value(28.0), Value(20.0)}; invoke(t130512, NM(136), SITE(80960), t130513, uint32_t(4)); }); });
(void)({ const Value t130514 = P15_59530; ({ const Value t130515[] = {({ const Value t130516[] = {Value(5.0), Value(74.0), Value(1.7)}; call(G.el_838, undefined, t130516, uint32_t(3)); }), TX(128)}; invoke(t130514, NM(129), SITE(80961), t130515, uint32_t(2)); }); });
(void)({ const Value t130517 = P15_59530; ({ const Value t130518[] = {({ const Value t130519[] = {Value(5.0), Value(74.0), Value(1.2)}; call(G.el_838, undefined, t130519, uint32_t(3)); }), TX(92), Value(0.8)}; invoke(t130517, NM(129), SITE(80962), t130518, uint32_t(3)); }); });
(void)({ const Value t130520 = P15_59530; ({ const Value t130521[] = {TX(9731), TX(70)}; invoke(t130520, NM(116), SITE(80963), t130521, uint32_t(2)); }); });
for (Walk t130522(listed({Value(41.0), Value(48.6)})); t130522.next();) { Value x_59535 = t130522.now();
{
(void)({ const Value t130523 = P15_59530; ({ const Value t130524[] = {x_59535, Value(27.4), Value(4.1)}; invoke(t130523, NM(153), SITE(80964), t130524, uint32_t(3)); }); });
}
}
(void)({ const Value t130525 = P15_59530; ({ const Value t130526[] = {({ const Value t130527[] = {Value(0.0), Value(36.6), Value(2.6)}; call(G.el_838, undefined, t130527, uint32_t(3)); }), Value(0.9), TX(128), Value(1.0)}; invoke(t130525, NM(117), SITE(80965), t130526, uint32_t(4)); }); });
return undefined;
}
// function 33532
Value w9075(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_60374 = c.fn->held_()[0];   
(void)({ const Value t136054[] = {P15_60374, G.T55r_898, Value(162.5), Value(40.0), Value(133.5), Value(92.0)}; call(G.paint_744, undefined, t136054, uint32_t(6)); });
(void)({ const Value t136055[] = {P15_60374, ({ const Value t136056[] = {TX(10817)}; call(G.half_737, undefined, t136056, uint32_t(1)); }), ({ const Value t136057[] = {TX(10818)}; call(G.half_737, undefined, t136057, uint32_t(1)); }), Value(93.0), Value(124.0)}; call(G.pane2_746, undefined, t136055, uint32_t(5)); });
for (Walk t136058(listed({Value(99.0), Value(105.0), Value(111.0), Value(117.0)})); t136058.next();) { Value y_60376 = t136058.now();
(void)({ const Value t136059 = P15_60374; ({ const Value t136060[] = {({ const Value t136061[] = {glue({TX(8485), add(y_60376, Value(0.4)), TX(67), Value((56.0 - ((num(y_60376) - 95.0) * 0.44))), TX(1), y_60376})}; call(G.arch_738, undefined, t136061, uint32_t(1)); }), Value(0.2), TX(129), Value(0.3)}; invoke(t136059, NM(117), SITE(83100), t136060, uint32_t(4)); }); });
}
(void)({ const Value t136062 = P15_60374; ({ const Value t136063[] = {({ const Value t136064[] = {TX(10819)}; call(G.half_737, undefined, t136064, uint32_t(1)); }), Value(0.45), TX(123), Value(0.6)}; invoke(t136062, NM(117), SITE(83101), t136063, uint32_t(4)); }); });
(void)({ const Value t136065 = P15_60374; ({ const Value t136066[] = {({ const Value t136067[] = {TX(10820)}; call(G.run2_740, undefined, t136067, uint32_t(1)); }), Value(1.1), TX(70), Value(0.95)}; invoke(t136065, NM(117), SITE(83102), t136066, uint32_t(4)); }); });
(void)({ const Value t136068 = P15_60374; ({ const Value t136069[] = {({ const Value t136070[] = {Value(4.0), Value(92.4), Value(1.6), Value(1.2)}; call(G.ov4_741, undefined, t136070, uint32_t(4)); }), TX(70)}; invoke(t136068, NM(116), SITE(83103), t136069, uint32_t(2)); }); });
(void)({ const Value t136071 = P15_60374; ({ const Value t136072[] = {({ const Value t136073[] = {TX(10821)}; call(G.half_737, undefined, t136073, uint32_t(1)); }), Value(84.0), Value(93.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.5), TX(113), Value(0.26)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t136071, NM(127), SITE(83104), t136072, uint32_t(4)); }); });
(void)({ const Value t136074 = P15_60374; ({ const Value t136075[] = {({ const Value t136076[] = {TX(10822)}; call(G.half_737, undefined, t136076, uint32_t(1)); }), Value(79.0), Value(86.0), listed({listed({Value(0.0), TX(281), Value(0.26)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t136074, NM(127), SITE(83105), t136075, uint32_t(4)); }); });
(void)({ const Value t136077 = P15_60374; ({ const Value t136078[] = {({ const Value t136079[] = {Value(0.0), Value(86.8), Value(1.3)}; call(G.ov4_741, undefined, t136079, uint32_t(3)); }), TX(70), Value(0.8)}; invoke(t136077, NM(116), SITE(83106), t136078, uint32_t(3)); }); });
(void)({ const Value t136080 = P15_60374; ({ const Value t136081[] = {({ const Value t136082[] = {TX(10823)}; call(G.run2_740, undefined, t136082, uint32_t(1)); }), Value(0.4), TX(123), Value(0.55)}; invoke(t136080, NM(128), SITE(83107), t136081, uint32_t(4)); }); });
return undefined;
}
// draw 35284
Value w9171(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60950 = c[0]; Value L5_60951 = c[1]; Value X_60952 = c[2]; 
const Value t139344 = listOf(({ const Value t139343[] = {P15_60950, L5_60951, X_60952, made(SHAPE(1479), {Value(0.93), Value(0.95), Value(3.0), Value(3.0), Value(1.0)})}; call(G.gap_926, undefined, t139343, uint32_t(4)); })); Value x_60953 = element(t139344, 0.0); Value y_60954 = element(t139344, 1.0);
(void)({ const Value t139345[] = {P15_60950, ({ const Value t139346[] = {Value((num(x_60953) * 0.66)), Value(0.0), Value((num(x_60953) * 0.44)), y_60954}; call(G.between_937, undefined, t139346, uint32_t(4)); }), Value(0.0), y_60954, Value(0.07)}; call(G.raise_929, undefined, t139345, uint32_t(5)); });
(void)({ const Value t139347[] = {P15_60950, ({ const Value t139348[] = {Value((num(x_60953) * 0.66)), Value(0.0), Value((num(x_60953) * 0.44)), y_60954}; call(G.two3_935, undefined, t139348, uint32_t(4)); }), Value(0.36)}; call(G.fold_928, undefined, t139347, uint32_t(3)); });
(void)({ const Value t139349[] = {P15_60950, Value((num(x_60953) * 0.34)), Value((num(L5_60951) * 0.38))}; call(G.jets_934, undefined, t139349, uint32_t(3)); });
return undefined;
}
// draw 35568
Value w9209(const Call& c) { Globals& G = *now_; (void)c;     Value P15_61159 = c[0]; Value L5_61160 = c[1]; Value X_61161 = c[2]; 
const Value t139833 = listOf(({ const Value t139832[] = {P15_61159, L5_61160, X_61161, made(SHAPE(1493), {Value(0.86), Value(0.84), Value(7.0), Value(7.0), Value(3.0), Value(0.74), Value(0.6), Value(0.28)})}; call(G.plain_938, undefined, t139832, uint32_t(4)); })); Value x_61162 = element(t139833, 0.0); Value y_61163 = element(t139833, 1.0);
(void)({ const Value t139834[] = {P15_61159, Value((num(x_61162) * 0.52)), Value(6.0), Value(13.0), Value((num(x_61162) * 0.26)), Value(3.0)}; call(G.slits_931, undefined, t139834, uint32_t(6)); });
(void)({ y_61163; undefined; });
return undefined;
}
// felt 35727
Value w9247(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t140090 = c[0]; if (t140090.undef()) t140090 = Value(0.9); Value w_61325 = t140090; Value t140091 = c[1]; if (t140091.undef()) t140091 = TX(70); Value col_61326 = t140091; 
Value e_61327 = Value(array());
{ Value u_61328 = ({ Value t140094 = element(get(get(self, NM(779), SITE(84365)), NM(191), SITE(84366)), 0.0); add(t140094, Value((num(element(({ const Value t140093 = get(get(self, NM(779), SITE(84367)), NM(62), SITE(84368)); truthy(t140093) ? t140093 : listed({Value(9.0)}); }), 0.0)) * 0.6))); });
for (; less(u_61328, Value(104.0), 2); (void)(u_61328 = add(u_61328, Value(6.0)))) {
(void)({ const Value t140095 = e_61327; ({ const Value t140096[] = {listed({u_61328, ({ Value t140099 = ({ const Value t140097 = self; ({ const Value t140098[] = {u_61328}; invoke(t140097, NM(13), SITE(84369), t140098, uint32_t(1)); }); }); add(t140099, Value((num(w_61325) * 0.3))); })})}; invoke(t140095, NM(2), SITE(84370), t140096, uint32_t(1)); }); });
} }
(void)({ const Value t140100 = get(self, NM(892), SITE(84371)); ({ const Value t140101[] = {({ const Value t140102 = self; ({ const Value t140103[] = {e_61327, Value(false)}; invoke(t140102, NM(124), SITE(84372), t140103, uint32_t(2)); }); }), w_61325, col_61326, Value(0.95)}; invoke(t140100, NM(117), SITE(84373), t140101, uint32_t(4)); }); });
return undefined;
}
// draw 40048
Value w9541(const Call& c) { Globals& G = *now_; (void)c;     Value P15_62672 = c[0]; Value r4_62673 = c[1]; Value s2_62674 = c[2]; 
(void)({ const Value t144135 = P15_62672; ({ const Value t144136[] = {Value(2.0), Value((-2.0)), Value(42.0), Value(17.0), G.CREAM2_1120}; invoke(t144135, NM(488), SITE(86804), t144136, uint32_t(5)); }); });
(void)({ const Value t144137 = P15_62672; ({ const Value t144138[] = {Value(1.4), Value(14.6), Value(43.2), Value(1.4), listed({Value(206.0), Value(188.0), Value(148.0)})}; invoke(t144137, NM(488), SITE(86805), t144138, uint32_t(5)); }); });
(void)({ const Value t144139 = P15_62672; ({ const Value t144140[] = {listed({listed({Value(1.4), Value(15.8)}), listed({Value(5.0), Value(20.0)}), listed({Value(41.0), Value(20.0)}), listed({Value(44.6), Value(15.8)})}), ({ const Value t144141 = P15_62672; ({ const Value t144142[] = {G.COPPER_1123}; invoke(t144141, NM(491), SITE(86806), t144142, uint32_t(1)); }); })}; invoke(t144139, NM(487), SITE(86807), t144140, uint32_t(2)); }); });
(void)({ const Value t144143[] = {P15_62672, Value(5.0), Value(3.0), Value(3.0), Value(4.0), Value(1.8), Value(7.0), s2_62674, Value(0.3)}; call(G.win_1128, undefined, t144143, uint32_t(9)); });
(void)({ const Value t144144[] = {P15_62672, Value(31.6), Value(3.0), Value(3.0), Value(4.0), Value(1.8), Value(7.0), add(s2_62674, Value(1.0)), Value(0.3)}; call(G.win_1128, undefined, t144144, uint32_t(9)); });
(void)({ const Value t144145 = P15_62672; ({ const Value t144146[] = {Value(12.0), Value(17.0), Value(22.0), Value(13.0), G.CREAM2_1120}; invoke(t144145, NM(488), SITE(86808), t144146, uint32_t(5)); }); });
(void)({ const Value t144147[] = {P15_62672, Value(14.0), Value(20.0), Value(6.0), Value(3.3), Value(1.6), Value(6.0), add(s2_62674, Value(2.0)), Value(0.3)}; call(G.win_1128, undefined, t144147, uint32_t(9)); });
(void)({ const Value t144148 = P15_62672; ({ const Value t144149[] = {Value(11.4), Value(28.6), Value(23.2), Value(1.2), listed({Value(206.0), Value(188.0), Value(148.0)})}; invoke(t144148, NM(488), SITE(86809), t144149, uint32_t(5)); }); });
Value l_62675 = Value(array());
{ double e_62676 = 0.0;
for (; (e_62676 <= 12.0); (e_62676 = (e_62676 + 1.0))) {
{
double t_62677 = (M_PI * (1.0 - (e_62676 / 12.0)));
(void)({ const Value t144151 = l_62675; ({ const Value t144152[] = {listed({Value((23.0 + (11.0 * std::cos(t_62677)))), Value((29.6 + (13.0 * std::sin(t_62677))))})}; invoke(t144151, NM(2), SITE(86810), t144152, uint32_t(1)); }); });
}
} }
(void)({ const Value t144153 = P15_62672; ({ const Value t144154[] = {l_62675, ({ const Value t144155 = P15_62672; ({ const Value t144156[] = {G.COPPER_1123}; invoke(t144155, NM(491), SITE(86811), t144156, uint32_t(1)); }); })}; invoke(t144153, NM(487), SITE(86812), t144154, uint32_t(2)); }); });
for (Walk t144157(listed({Value((-5.6)), Value(0.0), Value(5.6)})); t144157.next();) { Value a2_62678 = t144157.now();
(void)({ const Value t144158 = P15_62672; ({ const Value t144159[] = {listed({listed({listed({Value((23.0 + (num(a2_62678) * 1.5))), Value(31.0)}), listed({Value((23.0 + (num(a2_62678) * 0.5))), Value(42.0)})})}), listed({Value(92.0), Value(122.0), Value(108.0)}), Value(1.0)}; invoke(t144158, NM(210), SITE(86813), t144159, uint32_t(3)); }); });
}
(void)({ const Value t144160 = P15_62672; ({ const Value t144161[] = {Value(20.6), Value(41.6), Value(4.8), Value(5.0), G.CREAM2_1120}; invoke(t144160, NM(488), SITE(86814), t144161, uint32_t(5)); }); });
(void)({ const Value t144162[] = {P15_62672, Value(22.0), Value(42.6), Value(1.0), Value(0.0), Value(2.0), Value(2.8), s2_62674, Value(0.4)}; call(G.win_1128, undefined, t144162, uint32_t(9)); });
(void)({ const Value t144163[] = {P15_62672, Value(20.6), Value(46.4), Value(4.8), Value(4.6), G.COPPER_1123, Value(0.3)}; call(G.tri_1127, undefined, t144163, uint32_t(7)); });
(void)({ const Value t144164[] = {P15_62672, Value(23.0), Value(51.0)}; call(G.cross2_1129, undefined, t144164, uint32_t(3)); });
(void)({ const Value t144165 = P15_62672; ({ const Value t144166[] = {Value(14.0), Value((-2.0)), Value(18.0), Value(20.0), G.CREAM2_1120}; invoke(t144165, NM(488), SITE(86815), t144166, uint32_t(5)); }); });
(void)({ const Value t144167 = P15_62672; ({ const Value t144168[] = {listed({listed({Value(13.4), Value(17.8)}), listed({Value(23.0), Value(23.4)}), listed({Value(32.6), Value(17.8)})}), G.CREAM2_1120}; invoke(t144167, NM(487), SITE(86816), t144168, uint32_t(2)); }); });
for (Walk t144169(listed({Value(14.6), Value(19.0), Value(25.6), Value(30.0)})); t144169.next();) { Value a2_62679 = t144169.now();
(void)({ const Value t144170 = P15_62672; ({ const Value t144171[] = {a2_62679, Value(0.0), Value(1.4), Value(17.0), listed({Value(238.0), Value(228.0), Value(200.0)})}; invoke(t144170, NM(488), SITE(86817), t144171, uint32_t(5)); }); });
}
(void)({ const Value t144172 = P15_62672; ({ const Value t144173[] = {Value(21.0), Value(0.0), Value(4.0), Value(7.0), listed({Value(92.0), Value(66.0), Value(48.0)})}; invoke(t144172, NM(488), SITE(86818), t144173, uint32_t(5)); }); });
(void)({ const Value t144174[] = {P15_62672, Value(21.6), Value(9.4), Value(1.0), Value(0.0), Value(2.8), Value(5.0), add(s2_62674, Value(3.0)), Value(0.3)}; call(G.win_1128, undefined, t144174, uint32_t(9)); });
return undefined;
}
// function 41171
Value w9671(const Call& c) { Globals& G = *now_; (void)c;     Value x_63206 = c[0]; 
return ({ Value t145455 = ({ const Value t145453 = G.SWEPT_1243; ({ const Value t145454[] = {Value(Jmax(num(x_63206), (-11.5))), Value(15.7)}; invoke(t145453, NM(140), SITE(87627), t145454, uint32_t(2)); }); }); add(t145455, get(G.SWEPT_1243, NM(68), SITE(87628))); });
}
// function 41400
Value w9717(const Call& c) { (void)c;     Value y_63393 = c[0]; 
return listed({listed({Value((-9.0)), y_63393}), listed({Value((-3.2)), y_63393})});
}
// postbox 43198
Value w9862(const Call& c) { (void)c;     Value K2_64247 = c[0]; Value q2_64248 = c[1]; Value T6_64249 = c[2]; 
const Value t148500 = K2_64247; needObject(t148500); Value c2_64250 = get(t148500, NM(186), SITE(89723)); const Value t148501 = T6_64249; needObject(t148501); Value x_64251 = get(t148501, NM(7), SITE(89724)); Value y_64252 = get(t148501, NM(8), SITE(89725)); Value m3_64253 = get(t148501, NM(302), SITE(89726));
(void)({ const Value t148504 = ({ const Value t148502 = T6_64249; ({ const Value t148503[] = {listed({Value(224.0), Value(178.0), Value(40.0)})}; invoke(t148502, NM(204), SITE(89727), t148503, uint32_t(1)); }); }); set(c2_64250, NM(27), t148504, SITE(89728)); t148504; });
(void)({ const Value t148505 = get(T6_64249, NM(190), SITE(89729)); set(c2_64250, NM(289), t148505, SITE(89730)); t148505; });
(void)({ const double t148506 = 0.9; set(c2_64250, NM(290), Value(t148506), SITE(89731)); t148506; });
(void)({ const Value t148507 = c2_64250; invoke(t148507, NM(119), SITE(89732), nullptr, uint32_t(0)); });
(void)({ const Value t148508 = c2_64250; ({ const Value t148509[] = {Value((num(x_64251) - (0.3 * num(m3_64253)))), Value((num(y_64252) - (1.5 * num(m3_64253)))), Value((0.6 * num(m3_64253))), Value((0.8 * num(m3_64253)))}; invoke(t148508, NM(120), SITE(89733), t148509, uint32_t(4)); }); });
(void)({ const Value t148510 = c2_64250; invoke(t148510, NM(204), SITE(89734), nullptr, uint32_t(0)); });
(void)({ const Value t148511 = c2_64250; invoke(t148511, NM(291), SITE(89735), nullptr, uint32_t(0)); });
(void)({ const Value t148512 = c2_64250; invoke(t148512, NM(119), SITE(89736), nullptr, uint32_t(0)); });
(void)({ const Value t148513 = c2_64250; ({ const Value t148514[] = {x_64251, Value((num(y_64252) - (0.7 * num(m3_64253))))}; invoke(t148513, NM(326), SITE(89737), t148514, uint32_t(2)); }); });
(void)({ const Value t148515 = c2_64250; ({ const Value t148516[] = {x_64251, y_64252}; invoke(t148515, NM(276), SITE(89738), t148516, uint32_t(2)); }); });
(void)({ const Value t148517 = c2_64250; ({ const Value t148518[] = {Value((num(x_64251) - (0.2 * num(m3_64253)))), Value((num(y_64252) - (1.32 * num(m3_64253))))}; invoke(t148517, NM(326), SITE(89739), t148518, uint32_t(2)); }); });
(void)({ const Value t148519 = c2_64250; ({ const Value t148520[] = {add(x_64251, Value((0.2 * num(m3_64253)))), Value((num(y_64252) - (1.32 * num(m3_64253))))}; invoke(t148519, NM(276), SITE(89740), t148520, uint32_t(2)); }); });
(void)({ const Value t148521 = c2_64250; invoke(t148521, NM(291), SITE(89741), nullptr, uint32_t(0)); });
if (less(m3_64253, Value(5.0), 1)) {
{
(void)({ const Value t148524 = ({ const Value t148522 = T6_64249; ({ const Value t148523[] = {listed({Value(238.0), Value(236.0), Value(226.0)})}; invoke(t148522, NM(204), SITE(89742), t148523, uint32_t(1)); }); }); set(c2_64250, NM(27), t148524, SITE(89743)); t148524; });
(void)({ const Value t148525 = c2_64250; ({ const Value t148526[] = {Value((num(x_64251) - (0.16 * num(m3_64253)))), Value((num(y_64252) - (1.14 * num(m3_64253)))), Value((0.32 * num(m3_64253))), Value((0.22 * num(m3_64253)))}; invoke(t148525, NM(46), SITE(89744), t148526, uint32_t(4)); }); });
}
}
(void)({ const Value t148527 = K2_64247; ({ const Value t148528[] = {add(get(q2_64248, NM(103), SITE(89745)), Value(1.1)), get(q2_64248, NM(522), SITE(89746)), ({ Obj* t148529 = object(3); copyInto(t148529, ({ const Value t148530 = K2_64247; ({ const Value t148531[] = {get(q2_64248, NM(532), SITE(89747))}; invoke(t148530, NM(578), SITE(89748), t148531, uint32_t(1)); }); })); t148529->put(NM(370), Value((-1.0))); t148529->put(NM(361), TX(490)); Value{t148529}; })}; invoke(t148527, NM(579), SITE(89749), t148528, uint32_t(3)); }); });
return undefined;
}
// warm 45833
Value w10055(const Call& c) { (void)c;     Value e_65598 = c[0]; 
return Value(((less(get(e_65598, NM(559), SITE(92049)), Value(0.3), 0) && less(get(e_65598, NM(560), SITE(92050)), Value(84.0), 1)) && less(get(e_65598, NM(560), SITE(92051)), Value(304.0), 0)));
}
// stripes3 46296
Value w10079(const Call& c) { (void)c;     Value P15_65632 = c[0]; Value a2_65633 = c[1]; Value b_65634 = c[2]; Value w_65635 = c[3]; Value d_65636 = c[4]; Value h4_65637 = c[5]; Value n3_65638 = c[6]; Value q1_65639 = c[7]; Value q2_65640 = c[8]; 
{ double e_65641 = 0.0;
for (; less(Value(e_65641), n3_65638, 0); (e_65641 = (e_65641 + 1.0))) {
(void)({ const Value t152224 = P15_65632; ({ const Value t152225[] = {listed({listed({add(a2_65633, Value(((num(w_65635) * e_65641) / num(n3_65638)))), add(b_65634, h4_65637)}), listed({add(a2_65633, Value(((num(w_65635) * (e_65641 + 1.0)) / num(n3_65638)))), add(b_65634, h4_65637)}), listed({Value(({ double t152227 = (num(a2_65633) - num(d_65636)); (t152227 + (({ Value t152226 = add(w_65635, Value((2.0 * num(d_65636)))); (num(t152226) * (e_65641 + 1.0)); }) / num(n3_65638))); })), b_65634}), listed({Value(({ double t152229 = (num(a2_65633) - num(d_65636)); (t152229 + (({ Value t152228 = add(w_65635, Value((2.0 * num(d_65636)))); (num(t152228) * e_65641); }) / num(n3_65638))); })), b_65634})}), (truthy(double(i32(e_65641) & i32(1.0))) ? q1_65639 : q2_65640), Value(false)}; invoke(t152224, NM(487), SITE(92082), t152225, uint32_t(3)); }); });
} }
return undefined;
}
// heap 46325
Value w10086(const Call& c) { Globals& G = *now_; (void)c;     Value P15_65674 = c[0]; Value a2_65675 = c[1]; Value b_65676 = c[2]; Value n3_65677 = c[3]; Value cols3_65678 = c[4]; Value t152280 = c[5]; if (t152280.undef()) t152280 = Value(0.16); Value s2_65679 = t152280; 
{ double e_65680 = 0.0;
for (; less(Value(e_65680), n3_65677, 0); (e_65680 = (e_65680 + 1.0))) {
(void)({ const Value t152282 = P15_65674; ({ const Value t152283[] = {add(a2_65675, Value((num(({ const Value t152284[] = {Value(e_65680), n3_65677}; call(G.hash_268, undefined, t152284, uint32_t(2)); })) * num(b_65676)))), Value((0.35 + (0.35 * num(({ const Value t152285[] = {Value(e_65680), n3_65677, Value(2.0)}; call(G.hash_268, undefined, t152285, uint32_t(3)); }))))), s2_65679, element(cols3_65678, ({ double t152286 = e_65680; Jmod(t152286, num(lengthOf(cols3_65678, SITE(92105)))); })), Value(false)}; invoke(t152282, NM(349), SITE(92106), t152283, uint32_t(5)); }); });
} }
return undefined;
}
// function 46818
Value w10125(const Call& c) { Globals& G = *now_; (void)c;   const Value g_65944 = c.fn->held_()[0]; const Value r4_65952 = c.fn->held_()[1]; const Value a2_65951 = c.fn->held_()[2];  Value e_65953 = c[0]; 
double u_65954 = ({ double t153065 = ((num(get(g_65944, NM(762), SITE(92601))) / num(r4_65952)) * (-1.0)); (t153065 + ((num(e_65953) * G.TAU7_1029) / 6.0)); });
return listed({listed({Value((num(a2_65951) - (std::cos(u_65954) * num(r4_65952)))), Value((num(r4_65952) - (std::sin(u_65954) * num(r4_65952))))}), listed({add(a2_65951, Value((std::cos(u_65954) * num(r4_65952)))), add(r4_65952, Value((std::sin(u_65954) * num(r4_65952))))})});
}
// species 47208
Value w10159(const Call& c) { (void)c;     Value r4_66148 = c[0]; 
return (less(r4_66148, Value(0.7), 0) ? listed({TX(225), Value(7.0), Value(13.0)}) : listed({TX(24), Value(1.5), Value(3.0)}));
}
// figureAt 48483
Value w10189(const Call& c) { Globals& G = *now_; (void)c;     Value w_66214 = c[0]; Value s2_66215 = c[1]; 
return (equal(({ const Value t153692[] = {w_66214, s2_66215}; call(G.kitAt_1434, undefined, t153692, uint32_t(2)); }), TX(126)) ? listed({Value(30.0), Value(66.0), Value(160.0)}) : listed({Value(16.0), Value(19.0), Value(22.0)}));
}
// roofed 48547
Value w10200(const Call& c) { Globals& G = *now_; (void)c;     Value w_66239 = c[0]; Value s2_66240 = c[1]; 
return ({ const Value t153748 = ({ const Value t153747[] = {w_66239, s2_66240}; call(G.near3_1483, undefined, t153747, uint32_t(2)); }); ({ const Value t153749[] = {Value(function(w10201, "", 1, {s2_66240}, 2))}; invoke(t153748, NM(208), SITE(93018), t153749, uint32_t(1)); }); });
}
// function 49614
Value w10304(const Call& c) { (void)c;     Value i_66749 = c[0]; 
return get(i_66749, NM(103), SITE(93699));
}
// function 51659
Value w10474(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value q2_67418 = c[0]; 
return ({ const Value t155966 = self; ({ const Value t155967[] = {q2_67418, Value(G.TAP_1708), TX(11828)}; invoke(t155966, NM(2966), SITE(94586), t155967, uint32_t(3)); }); });
}
// taken 51918
Value w10489(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_67441 = c[0]; 
return Value((!!truthy(({ Value t156029; t156029 = ({ const Value t156030 = get(self, NM(2217), SITE(94666)); if (t156030.none()) goto L156028; get(t156030, NM(117), SITE(94667)); }); L156028: t156029; })) && (std::fabs((num(s2_67441) - num(get(get(self, NM(2217), SITE(94668)), NM(103), SITE(94669))))) < 48.0)));
}
// constructor 53291
Value w10630(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T6_68114 = c[0]; 
(void)({ const Value t157787 = T6_68114; set(self, NM(807), t157787, SITE(96503)); t157787; });
(void)({ const double t157788 = 1.0; set(self, NM(183), Value(t157788), SITE(96504)); t157788; });
(void)({ const double t157789 = 0.95; set(self, NM(1892), Value(t157789), SITE(96505)); t157789; });
(void)({ const double t157790 = 0.0; set(self, NM(1005), Value(t157790), SITE(96506)); t157790; });
return self;
}
// function 53513
Value w10660(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value o_68284 = c.fn->held_()[0]; const Value E2_68289 = c.fn->held_()[1];  Value e_68291 = c[0]; 
return Value((((({ Value t158116 = get(e_68291, NM(779), SITE(96759)); !equal(t158116, get(self, NM(807), SITE(96760))); }) && ({ Value t158117 = get(get(e_68291, NM(779), SITE(96761)), NM(370), SITE(96762)); !equal(t158117, get(o_68284, NM(370), SITE(96763))); })) && ({ Value t158118 = get(get(e_68291, NM(779), SITE(96764)), NM(3010), SITE(96765)); !equal(t158118, ({ 0.0; undefined; })); })) && (less(get(o_68284, NM(370), SITE(96772)), Value(0.0), 1) ? ({ double t158120 = (num(({ Value t158119 = get(e_68291, NM(60), SITE(96766)); add(t158119, get(e_68291, NM(129), SITE(96767))); })) / 2.0); less(Value(t158120), get(E2_68289, NM(58), SITE(96768)), 0); }) : ({ double t158122 = (num(({ Value t158121 = get(e_68291, NM(60), SITE(96769)); add(t158121, get(e_68291, NM(129), SITE(96770))); })) / 2.0); less(Value(t158122), get(E2_68289, NM(58), SITE(96771)), 1); }))));
}
// plan 53918
Value w10693(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T6_68459 = get(self, NM(807), SITE(97248)); Value q2_68460 = get(T6_68459, NM(707), SITE(97249)); Value a2_68461 = get(self, NM(1565), SITE(97250)); Value fast_68462 = get(T6_68459, NM(1164), SITE(97251)); double home2_68463 = (num(({ Value t158591 = get(q2_68460, NM(126), SITE(97252)); add(t158591, get(q2_68460, NM(302), SITE(97253))); })) - 1.0); Value hard_68464 = ({ const Value t158592 = fast_68462; truthy(t158592) ? t158592 : Value(!equal(get(self, NM(2989), SITE(97254)), null)); }); double top3_68465 = ({ double t158593 = (truthy(hard_68464) ? 1.55 : 0.95); Jmin(t158593, (std::fabs(num(get(T6_68459, NM(296), SITE(97255)))) * 0.11)); }); double acc_68466 = (truthy(hard_68464) ? 2.6 : 1.05);
Value x_68467 = get(T6_68459, NM(143), SITE(97256)); Value u_68468 = get(T6_68459, NM(1592), SITE(97257));
{ double i_68469 = 0.0;
for (; ({ double t158595 = i_68469; (t158595 <= G.SEE_1812); }); (i_68469 = (i_68469 + 1.0))) {
{
(void)({ double t158599 = i_68469; ({ const Value t158598 = ({ const Value t158596 = self; ({ const Value t158597[] = {x_68467, q2_68460}; invoke(t158596, NM(8), SITE(97258), t158597, uint32_t(2)); }); }); put(a2_68461, Value(t158599), t158598); t158598; }); });
{ double j_68470 = 0.0;
for (; (j_68470 < 2.0); (j_68470 = (j_68470 + 1.0))) {
{
double d_68471 = ({ Value t158603 = ((!equal(get(self, NM(2989), SITE(97260)), null) && ({ double t158602 = ({ double t158601 = i_68469; (t158601 * G.STEP4_1811); }); less(Value(t158602), get(self, NM(2989), SITE(97261)), 3); })) ? Value(home2_68463) : get(self, NM(3016), SITE(97259))); (num(t158603) - num(x_68467)); }); Value w_68472 = ({ const Value t158604[] = {Value((Jsign(d_68471) * Jmin((4.5 * std::fabs(d_68471)), std::sqrt(((1.7 * acc_68466) * std::fabs(d_68471)))))), Value((-top3_68465)), Value(top3_68465)}; call(G.clamp4_264, undefined, t158604, uint32_t(3)); });
double b_68473 = (({ double t158605 = (((std::fabs(num(w_68472)) < std::fabs(num(u_68468))) || ((num(w_68472) * num(u_68468)) < 0.0)) ? Jmax(acc_68466, 2.2) : acc_68466); (t158605 * G.STEP4_1811); }) / 2.0);
(void)(u_68468 = ({ Value t158607 = u_68468; add(t158607, ({ const Value t158606[] = {Value((num(w_68472) - num(u_68468))), Value((-b_68473)), Value(b_68473)}; call(G.clamp4_264, undefined, t158606, uint32_t(3)); })); }));
(void)(x_68467 = ({ Value t158609 = x_68467; add(t158609, Value((({ Value t158608 = u_68468; (num(t158608) * G.STEP4_1811); }) / 2.0))); }));
}
} }
}
} }
return undefined;
}
// function 54429
Value w10725(const Call& c) { (void)c;   const Value s2_68700 = c.fn->held_()[0]; const Value me_68705 = c.fn->held_()[1];  Value o_68738 = c[0]; 
return Value(((((less(get(o_68738, NM(370), SITE(98149)), Value(0.0), 1) && !truthy(get(o_68738, NM(757), SITE(98150)))) && less(get(o_68738, NM(103), SITE(98151)), s2_68700, 1)) && ({ Value t159465 = get(o_68738, NM(103), SITE(98152)); less(t159465, add(s2_68700, Value(260.0)), 0); })) && (std::fabs((num(get(o_68738, NM(81), SITE(98153))) - num(me_68705))) < 0.58)));
}
// near14 54880
Value w10758(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value w_68938 = c.fn->held_()[0];  Value at19_68941 = c[0]; 
return Value(({ Value t160138 = add(Value(({ Value t160136 = get(self, NM(12), SITE(98854)); (num(t160136) - (num(at19_68941) * G.LANE4_1825)); })), w_68938); Jmin(num(t160138), ({ Value t160137 = add(Value((num(at19_68941) * G.LANE4_1825)), w_68938); (num(t160137) - num(get(self, NM(526), SITE(98855)))); })); }));
}
// same 55241
Value f10796(Value q2_69083, Value o_69081) { 
return ({ const bool t160585 = ({ Value t160581 = get(q2_69083, NM(152), SITE(99285)); equal(t160581, get(o_69081, NM(152), SITE(99286))); }); !t160585 ? Value(t160585) : ({ const Value t160584 = get(o_69081, NM(1518), SITE(99287)); truthy(t160584) ? t160584 : Value((({ Value t160582 = get(q2_69083, NM(193), SITE(99288)); equal(t160582, get(o_69081, NM(193), SITE(99289))); }) && ({ Value t160583 = get(q2_69083, NM(148), SITE(99290)); equal(t160583, get(o_69081, NM(148), SITE(99291))); }))); }); });
}
Value w10796(const Call& c) { (void)c; const Value o_69081 = c.fn->held_()[0]; return Value(f10796(c[0], o_69081)); }
// over 55356
Value w10805(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_69135 = c[0]; 
return (truthy(({ const Value t160731 = get(self, NM(707), SITE(99465)); !truthy(t160731) ? t160731 : Value(less(out10_69135, Value(0.0), 1)); })) ? Value((num(({ const Value t160730[] = {get(self, NM(707), SITE(99464)), out10_69135}; call(G.oursAt_297, undefined, t160730, uint32_t(2)); })) / 3.7)) : out10_69135);
}
// place_ 55591
Value w10827(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_69249 = c[0]; 
return (equal(a2_69249, Value(99.0)) ? get(get(self, NM(1520), SITE(99921)), NM(753), SITE(99922)) : (less(a2_69249, Value(0.0), 0) ? Value(Jmin((-0.55), num(({ const Value t161089 = self; ({ const Value t161090[] = {get(self, NM(103), SITE(99923)), get(self, NM(296), SITE(99924))}; invoke(t161089, NM(3105), SITE(99925), t161090, uint32_t(2)); }); })))) : a2_69249));
}
// function 57207
Value w10943(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const double S03_69742 = num(c.fn->held_()[0]); const Value on14_69768 = c.fn->held_()[1]; const Value free4_69750 = c.fn->held_()[2]; const Value N8_69743 = c.fn->held_()[3]; const Value near14_69751 = c.fn->held_()[4]; const Value far8_69752 = c.fn->held_()[5]; const Value pit3_69757 = c.fn->held_()[6];  Value h4_69930 = c[0]; 
double X_69931 = (S03_69742 + ({ Value t163067 = ({ const Value t163066[] = {Value(0.0)}; call(h4_69930, undefined, t163066, uint32_t(1)); }); (num(t163067) * G.CELL8_1903); })); double l_69932 = (2.5 + (9.0 * Jpow(num(({ const Value t163068[] = {Value(1.0)}; call(h4_69930, undefined, t163068, uint32_t(1)); })), 1.5))); double side8_69933 = (less(({ const Value t163069[] = {Value(2.0)}; call(h4_69930, undefined, t163069, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double d_69934 = (0.24 + (0.42 * num(({ const Value t163070[] = {Value(3.0)}; call(h4_69930, undefined, t163070, uint32_t(1)); }))));
if (truthy(({ const Value t163073 = f10930(Value(X_69931), Value((X_69931 + l_69932)), free4_69750, N8_69743); !truthy(t163073) ? t163073 : Value(!truthy(({ const Value t163071 = self; ({ const Value t163072[] = {Value(X_69931), Value((X_69931 + l_69932)), Value(side8_69933)}; invoke(t163071, NM(762), SITE(101944), t163072, uint32_t(3)); }); }))); }))) {
(void)f10928(0.0, X_69931, l_69932, d_69934, side8_69933, h4_69930, made(SHAPE(1700), {Value(0.07), Value(1.0)}), near14_69751, far8_69752, pit3_69757);
}
return undefined;
}
// loose 57373
Value w10972(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_70117 = c[0]; 
Value w_70118 = get(self, NM(4), SITE(102026)); Value k_70119 = ({ const Value t163356 = self; ({ const Value t163357[] = {s2_70117}; invoke(t163356, NM(256), SITE(102027), t163357, uint32_t(1)); }); }); Value R6_70120 = ({ const Value t163358 = w_70118; ({ const Value t163359[] = {s2_70117}; invoke(t163358, NM(665), SITE(102028), t163359, uint32_t(1)); }); }); Value g_70121 = (equal(Value(kindOf(get(R6_70120, NM(611), SITE(102032)))), TX(505)) ? ({ const Value t163360 = R6_70120; ({ const Value t163361[] = {Value(Jmod(num(get(w_70118, NM(576), SITE(102029))), 365.0))}; invoke(t163360, NM(611), SITE(102030), t163361, uint32_t(1)); }); }) : get(R6_70120, NM(611), SITE(102031))); Value S44_70122 = ({ const Value t163362[] = {get(w_70118, NM(104), SITE(102033)), R6_70120}; call(G.soilOf_312, undefined, t163362, uint32_t(2)); }); Value G23_70123 = (truthy(({ const Value t163363 = global(NM(122), SITE(102034)); ({ const Value t163364[] = {g_70121}; invoke(t163363, NM(773), SITE(102035), t163364, uint32_t(1)); }); })) ? g_70121 : S44_70122); Value t_70124 = get(k_70119, NM(168), SITE(102036)); Value m3_70125 = ({ const Value t163365 = S44_70122; ({ const Value t163366[] = {Value(function(w10973, "", 2, {G23_70123}, 2))}; invoke(t163365, NM(16), SITE(102037), t163366, uint32_t(1)); }); }); double g3_70126 = (num(({ Value t163368 = ({ Value t163367 = element(m3_70125, 0.0); add(t163367, element(m3_70125, 1.0)); }); add(t163368, element(m3_70125, 2.0)); })) / 3.0);
return listed({({ const Value t163369 = t_70124; ({ const Value t163370[] = {Value(function(w10974, "", 2, {m3_70125, Value(g3_70126)}, 2))}; invoke(t163369, NM(16), SITE(102038), t163370, uint32_t(1)); }); }), ({ const Value t163371 = t_70124; ({ const Value t163372[] = {Value(function(w10975, "", 2, {S44_70122, G23_70123}, 2))}; invoke(t163371, NM(16), SITE(102039), t163372, uint32_t(1)); }); })});
}
// heavy 57570
Value w11059(const Call& c) { (void)c;      
return made(SHAPE(1048), {listed({Value(0.36), Value((-0.38))}), listed({Value(0.32), Value((-0.4))}), Value((-0.16)), Value(0.86)});
}
// furry 60475
Value w11146(const Call& c) { Globals& G = *now_; (void)c;     Value l_70493 = c[0]; Value i_70494 = c[1]; Value j_70495 = c[2]; Value len3_70496 = c[3]; Value gap3_70497 = c[4]; 
Value s2_70498 = Value(array());
{ double n3_70499 = 0.0;
for (; ({ double t163968 = n3_70499; less(Value(t163968), lengthOf(l_70493, SITE(102192)), 0); }); (n3_70499 = (n3_70499 + 1.0))) {
{
Value a2_70500 = element(l_70493, n3_70499); Value b_70501 = element(l_70493, ({ double t163969 = (n3_70499 + 1.0); Jmod(t163969, num(lengthOf(l_70493, SITE(102193)))); }));
if ((less(Value(n3_70499), i_70494, 0) || less(Value(n3_70499), j_70495, 3))) {
{
(void)({ const Value t163970 = s2_70498; ({ const Value t163971[] = {glue({TX(473), element(a2_70500, 0.0), TX(67), element(a2_70500, 1.0)})}; invoke(t163970, NM(2), SITE(102194), t163971, uint32_t(1)); }); });
continue;
}
}
double d_70502 = ({ double t163974 = ({ Value t163972 = element(b_70501, 0.0); (num(t163972) - num(element(a2_70500, 0.0))); }); Jhypot(t163974, ({ Value t163973 = element(b_70501, 1.0); (num(t163973) - num(element(a2_70500, 1.0))); })); }); Value k_70503 = ({ const Value t163975[] = {Value(1.0), Value(Jround((d_70502 / num(gap3_70497))))}; call(G.max6_2008, undefined, t163975, uint32_t(2)); }); double u_70504 = (({ Value t163976 = element(b_70501, 0.0); (num(t163976) - num(element(a2_70500, 0.0))); }) / d_70502); double v_70505 = (({ Value t163977 = element(b_70501, 1.0); (num(t163977) - num(element(a2_70500, 1.0))); }) / d_70502);
{ double e_70506 = 0.0;
for (; less(Value(e_70506), k_70503, 0); (e_70506 = (e_70506 + 1.0))) {
{
Value x_70507 = ({ const Value t163979[] = {element(a2_70500, 0.0), element(b_70501, 0.0), Value((e_70506 / num(k_70503)))}; call(G.mix3_265, undefined, t163979, uint32_t(3)); }); Value y_70508 = ({ const Value t163980[] = {element(a2_70500, 1.0), element(b_70501, 1.0), Value((e_70506 / num(k_70503)))}; call(G.mix3_265, undefined, t163980, uint32_t(3)); }); double h4_70509 = (num(len3_70496) * (0.7 + (0.6 * num(({ const Value t163981[] = {Value(n3_70499), Value(e_70506), Value(5.0)}; call(G.hash_268, undefined, t163981, uint32_t(3)); }))))); double r4_70510 = (d_70502 / num(k_70503));
(void)({ const Value t163982 = s2_70498; ({ const Value t163983[] = {glue({TX(473), ({ const Value t163984 = x_70507; ({ const Value t163985[] = {Value(4.0)}; invoke(t163984, NM(437), SITE(102195), t163985, uint32_t(1)); }); }), TX(67), ({ const Value t163986 = y_70508; ({ const Value t163987[] = {Value(4.0)}; invoke(t163986, NM(437), SITE(102196), t163987, uint32_t(1)); }); }), TX(393), ({ const Value t163988 = Value((num(add(x_70507, Value(((u_70504 * r4_70510) * 0.5)))) - ((v_70505 * h4_70509) * 0.6))); ({ const Value t163989[] = {Value(4.0)}; invoke(t163988, NM(437), SITE(102197), t163989, uint32_t(1)); }); }), TX(67), ({ const Value t163990 = add(add(y_70508, Value(((v_70505 * r4_70510) * 0.5))), Value(((u_70504 * h4_70509) * 0.6))); ({ const Value t163991[] = {Value(4.0)}; invoke(t163990, NM(437), SITE(102198), t163991, uint32_t(1)); }); }), TX(67), ({ const Value t163992 = Value((num(add(x_70507, Value(((u_70504 * r4_70510) * 1.15)))) - (v_70505 * h4_70509))); ({ const Value t163993[] = {Value(4.0)}; invoke(t163992, NM(437), SITE(102199), t163993, uint32_t(1)); }); }), TX(67), ({ const Value t163994 = add(add(y_70508, Value(((v_70505 * r4_70510) * 1.15))), Value((u_70504 * h4_70509))); ({ const Value t163995[] = {Value(4.0)}; invoke(t163994, NM(437), SITE(102200), t163995, uint32_t(1)); }); })})}; invoke(t163982, NM(2), SITE(102201), t163983, uint32_t(1)); }); });
}
} }
}
} }
return add(add(TX(89), ({ const Value t163998 = ({ const Value t163996 = s2_70498; ({ const Value t163997[] = {TX(2)}; invoke(t163996, NM(17), SITE(102202), t163997, uint32_t(1)); }); }); ({ const Value t163999[] = {Value(1.0)}; invoke(t163998, NM(74), SITE(102203), t163999, uint32_t(1)); }); })), TX(4008));
}
// own4 61551
Value w11174(const Call& c) { (void)c;     Value o_70609 = c[0]; 
Value q2_70610 = glue({({ const Value t164188 = get(o_70609, NM(80), SITE(102317)); !t164188.none() ? t164188 : TX(2); }), get(o_70609, NM(588), SITE(102318)), get(o_70609, NM(258), SITE(102319)), get(o_70609, NM(284), SITE(102320))});
double h4_70611 = 7.0;
{ double i_70612 = 0.0;
for (; ({ double t164190 = i_70612; less(Value(t164190), lengthOf(q2_70610, SITE(102321)), 0); }); (i_70612 = (i_70612 + 1.0))) {
(void)(h4_70611 = double(i32(num(({ double t164193 = (h4_70611 * 31.0); add(Value(t164193), ({ const Value t164191 = q2_70610; ({ const Value t164192[] = {Value(i_70612)}; invoke(t164191, NM(738), SITE(102322), t164192, uint32_t(1)); }); })); }))) | i32(0.0)));
} }
return Value(Jmod(double(u32(h4_70611) >> (u32(0.0) & 31)), 997.0));
}
// function 63274
Value w11308(const Call& c) { (void)c;   const Value x_71167 = c.fn->held_()[0]; const Value len3_71145 = c.fn->held_()[1]; const Value l_71152 = c.fn->held_()[2];  Value g_71168 = c[0]; 
return ({ const bool t166046 = (equal(get(g_71168, NM(753), SITE(103513)), TX(1391)) && !truthy(get(g_71168, NM(1144), SITE(103514)))); !t166046 ? Value(t166046) : ({ const bool t166045 = ({ double t166042 = std::fabs((num(get(g_71168, NM(1132), SITE(103515))) - num(x_71167))); (t166042 < ((num(add(get(g_71168, NM(85), SITE(103516)), len3_71145)) / 2.0) + 0.6)); }); t166045 ? Value(t166045) : ({ const Value t166043 = l_71152; ({ const Value t166044[] = {Value(function(w11309, "", 1, {x_71167}, 2))}; invoke(t166043, NM(73), SITE(103517), t166044, uint32_t(1)); }); }); }); });
}
// function 66661
Value w11394(const Call& c) { (void)c;     Value a2_71486 = c[0]; 
(void)({ const double t167348 = 0.0; set(a2_71486, NM(698), Value(t167348), SITE(104677)); t167348; });
(void)({ const Value t167349 = TX(509); set(a2_71486, NM(361), t167349, SITE(104678)); t167349; });
return undefined;
}
// heard 68672
bool f11455(Value S44_71656) { 
return less(get(get(S44_71656, NM(219), SITE(105580)), NM(1162), SITE(105581)), Value(0.5), 1);
}
// until 70197
static Sleeper g11553(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value f3_71996 = c[0]; Value t170064 = c[1]; if (t170064.undef()) t170064 = Value(60.0); Value most2_71997 = t170064; 
Value t_71998 = Value(0.0);
while ((!truthy(call(f3_71996, undefined, nullptr, uint32_t(0))) && less(t_71998, most2_71997, 0))) {
(void)(t_71998 = ({ Value t170065 = t_71998; add(t170065, (co_await Rest{undefined})); }));
}
co_return undefined;
}
Value w11553(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11553(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// behind 70688
Value w11639(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_72236 = c[0]; Value z_72237 = c[1]; Value half6_72238 = c[2]; Value X_72239 = c[3]; Value Z03_72240 = c[4]; Value h4_72241 = c[5]; 
const Value t170889 = get(self, NM(287), SITE(107542)); needObject(t170889); Value s2_72242 = get(t170889, NM(103), SITE(107543)); Value dz_72243 = get(t170889, NM(517), SITE(107544)); double k_72244 = (1.0 / num(add(z_72237, dz_72243))); double K2_72245 = (1.0 / num(add(Z03_72240, dz_72243))); double a2_72246 = (((num(x_72236) - num(half6_72238)) - num(s2_72242)) * k_72244); double b_72247 = ((num(add(x_72236, half6_72238)) - num(s2_72242)) * k_72244); double A3_72248 = (((num(X_72239) - num(h4_72241)) - num(s2_72242)) * K2_72245); double B14_72249 = ((num(add(X_72239, h4_72241)) - num(s2_72242)) * K2_72245);
return ({ const Value t170890[] = {Value((({ Value t170893 = ({ const Value t170891[] = {Value(b_72247), Value(B14_72249)}; call(G.min9_2212, undefined, t170891, uint32_t(2)); }); (num(t170893) - num(({ const Value t170892[] = {Value(a2_72246), Value(A3_72248)}; call(G.max9_2213, undefined, t170892, uint32_t(2)); }))); }) / (b_72247 - a2_72246))), Value(0.0), Value(1.0)}; call(G.clamp8_2218, undefined, t170890, uint32_t(3)); });
}
// lounger 71055
Value w11705(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72567 = c[0]; Value a2_72568 = c[1]; Value x_72569 = c[2]; Value y_72570 = c[3]; Value m3_72571 = c[4]; Value t_72572 = c[5]; Value line10_72573 = c[6]; 
Value P15_72574 = ({ const Value t171457[] = {K2_72567, a2_72568, x_72569, y_72570, m3_72571, line10_72573}; call(G.pen2_2236, undefined, t171457, uint32_t(6)); }); Value q2_72575 = ({ const Value t171458[] = {({ const Value t171459 = get(a2_72568, NM(792), SITE(107905)); truthy(t171459) ? t171459 : TX(873); })}; call(t_72572, undefined, t171458, uint32_t(1)); });
(void)({ const Value t171460 = P15_72574; ({ const Value t171461[] = {listed({listed({Value((-0.5)), Value(0.72)}), listed({Value((-0.1)), Value(0.28)}), listed({Value(1.0), Value(0.24)})}), q2_72575, Value(0.06)}; invoke(t171460, NM(49), SITE(107906), t171461, uint32_t(3)); }); });
(void)({ const Value t171462 = P15_72574; ({ const Value t171463[] = {listed({listed({Value(0.0), Value(0.26)}), listed({Value(0.0), Value(0.0)})}), q2_72575}; invoke(t171462, NM(49), SITE(107907), t171463, uint32_t(2)); }); });
(void)({ const Value t171464 = P15_72574; ({ const Value t171465[] = {listed({listed({Value(0.85), Value(0.24)}), listed({Value(0.85), Value(0.0)})}), q2_72575}; invoke(t171464, NM(49), SITE(107908), t171465, uint32_t(2)); }); });
return undefined;
}
// ridge 72907
Value w11816(const Call& c) { Globals& G = *now_; (void)c;      
return G.ridge2_2511;
}
// Pen 72920
Value w11824(const Call& c) { Globals& G = *now_; (void)c;      
return G.Pen2_2429;
}
// engine 72941
Value w11845(const Call& c) { Globals& G = *now_; (void)c;      
return G.engine_7622;
}
// ask 74452
Value w11977(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_74013 = c[0]; Value seen4_74014 = c[1]; Value light5_74015 = c[2]; Value order3_74016 = c[3]; 
(void)({ const Value t174173 = get(self, NM(126), SITE(109433)); set(q2_74013, NM(3184), t174173, SITE(109434)); t174173; });
(void)({ const Value t174174 = light5_74015; set(q2_74013, NM(189), t174174, SITE(109435)); t174174; });
(void)({ const Value t174176 = ({ const Value t174175 = get(light5_74015, NM(428), SITE(109436)); !t174175.none() ? t174175 : Value(G.FORMS3_2355); }); set(q2_74013, NM(428), t174176, SITE(109437)); t174176; });
(void)({ const Value t174178 = ({ const Value t174177 = get(light5_74015, NM(584), SITE(109438)); truthy(t174177) ? t174177 : Value(0.0); }); set(q2_74013, NM(584), t174178, SITE(109439)); t174178; });
(void)({ const Value t174179 = seen4_74014; set(q2_74013, NM(1328), t174179, SITE(109440)); t174179; });
if (!truthy(get(q2_74013, NM(60), SITE(109441)))) {
{
double v_74019 = ((num(seen4_74014) * num(({ const Value t174180 = order3_74016; !t174180.none() ? t174180 : Value(1.0); }))) + 0.001);
if ((!truthy(get(self, NM(2148), SITE(109442))) && less(Value(v_74019), get(self, NM(2537), SITE(109443)), 1))) {
{
(void)({ const double t174181 = v_74019; set(self, NM(2537), Value(t174181), SITE(109444)); t174181; });
(void)({ const Value t174182 = q2_74013; set(self, NM(3178), t174182, SITE(109445)); t174182; });
}
}
return null;
}
}
double wait_74017 = ({ Value t174183 = get(self, NM(126), SITE(109446)); (num(t174183) - num(get(q2_74013, NM(81), SITE(109447)))); }); Value due2_74018 = (truthy(({ const Value t174190 = get(q2_74013, NM(923), SITE(109456)); !truthy(t174190) ? t174190 : Value(!truthy(get(q2_74013, NM(1398), SITE(109457)))); })) ? Value(({ double t174189 = (({ Value t174184 = get(q2_74013, NM(126), SITE(109448)); !equal(t174184, get(get(light5_74015, NM(207), SITE(109449)), NM(126), SITE(109450))); }) ? (wait_74017 / 14.0) : 0.0); (t174189 + ({ double t174188 = ({ double t174187 = ({ Value t174185 = get(self, NM(507), SITE(109451)); (num(t174185) - num(get(q2_74013, NM(3185), SITE(109452)))); }); (t174187 / (({ Value t174186 = get(q2_74013, NM(3183), SITE(109453)); !equal(t174186, get(q2_74013, NM(628), SITE(109454))); }) ? 1.1 : 2.2)); }); (t174188 * (truthy(get(q2_74013, NM(129), SITE(109455))) ? 1.0 : 0.2)); })); })) : add(Value(1000000.0), seen4_74014));
if (((less(due2_74018, Value(1.0), 1) && less(due2_74018, get(self, NM(1245), SITE(109458)), 1)) && !equal(({ Value t174192; t174192 = ({ const Value t174193 = get(self, NM(3177), SITE(109459)); if (t174193.none()) goto L174191; get(t174193, NM(779), SITE(109460)); }); L174191: t174192; }), q2_74013))) {
{
(void)({ const Value t174194 = due2_74018; set(self, NM(1245), t174194, SITE(109461)); t174194; });
(void)({ const Value t174195 = q2_74013; set(self, NM(584), t174195, SITE(109462)); t174195; });
}
}
return (truthy(({ const Value t174196 = get(q2_74013, NM(923), SITE(109463)); !truthy(t174196) ? t174196 : Value(!truthy(get(q2_74013, NM(1398), SITE(109464)))); })) ? q2_74013 : null);
}
// held 75439
Value w12019(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((equal(get(self, NM(219), SITE(110242)), TX(12031)) || (({ Value t174959 = get(self, NM(3192), SITE(110243)); less(t174959, Value(G.RANDOM_2363), 1); }) && ({ Value t174961 = ({ Value t174960 = G.WEATHERS_2361; element(t174960, get(self, NM(3192), SITE(110244))); }); equal(t174961, get(self, NM(219), SITE(110245))); }))));
}
// twisters 75610
Value w12027(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_74267 = c[0]; Value o_74268 = c[1]; 
Value q2_74269 = get(self, NM(3201), SITE(110521));
bool on14_74270 = less(get(o_74268, NM(1466), SITE(110522)), Value(0.4), 1); Value r4_74271 = get(self, NM(1391), SITE(110523));
if (!truthy(q2_74269)) {
{
if (truthy(({ const Value t175235 = ({ const bool t175230 = !on14_74270; t175230 ? Value(t175230) : get(o_74268, NM(695), SITE(110524)); }); truthy(t175235) ? t175235 : Value((({ const Value t175231 = self; const Value t175233 = get(t175231, NM(3202), SITE(110525)); const double t175234 = (num(t175233) - num(dt_74267)); set(t175231, NM(3202), Value(t175234), SITE(110526)); t175234; }) > 0.0)); }))) {
return undefined;
}
bool near14_74275 = less(call(r4_74271, undefined, nullptr, uint32_t(0)), Value(0.3), 0); double z_74276 = (near14_74275 ? ({ double t175236 = (210.0 + (160.0 * num(call(r4_74271, undefined, nullptr, uint32_t(0))))); (t175236 + (3.0 * num(get(self, NM(296), SITE(110527))))); }) : ({ double t175237 = (480.0 + (700.0 * num(call(r4_74271, undefined, nullptr, uint32_t(0))))); (t175237 + (5.0 * num(get(self, NM(296), SITE(110528))))); }));
(void)(q2_74269 = ({ const Value t175240 = made(SHAPE(1854), {Value(0.0), Value(z_74276), ({ Value t175239 = ({ Value t175238 = get(self, NM(103), SITE(110529)); add(t175238, Value(((0.14 + (0.16 * num(call(r4_74271, undefined, nullptr, uint32_t(0))))) * z_74276))); }); add(t175239, Value((num(get(self, NM(296), SITE(110530))) * 1.5))); }), Value((near14_74275 ? (9.0 + (9.0 * num(call(r4_74271, undefined, nullptr, uint32_t(0))))) : (14.0 + (34.0 * Jpow(num(call(r4_74271, undefined, nullptr, uint32_t(0))), 2.0))))), Value((80.0 + (110.0 * num(call(r4_74271, undefined, nullptr, uint32_t(0)))))), Value(0.0), Value((num(call(r4_74271, undefined, nullptr, uint32_t(0))) * 1000.0)), Value((less(call(r4_74271, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0)), Value((0.1 + (0.25 * num(call(r4_74271, undefined, nullptr, uint32_t(0))))))}); set(self, NM(3201), t175240, SITE(110531)); t175240; }));
}
}
(void)({ const Value t175241 = q2_74269; const Value t175243 = get(t175241, NM(174), SITE(110532)); const Value t175244 = add(t175243, dt_74267); set(t175241, NM(174), t175244, SITE(110533)); t175244; });
double back6_74272 = ({ Value t175245 = get(self, NM(103), SITE(110534)); (num(t175245) - num(get(q2_74269, NM(481), SITE(110535)))); });
if ((((!on14_74270 || (back6_74272 > (num(get(q2_74269, NM(522), SITE(110536))) * 0.75))) || (back6_74272 < ((-num(get(q2_74269, NM(522), SITE(110537)))) * 1.6))) && (({ Value t175246 = get(q2_74269, NM(1093), SITE(110538)); (num(t175246) - num(get(q2_74269, NM(174), SITE(110539)))); }) > 9.0))) {
(void)({ Value t175248 = q2_74269; ({ const Value t175247 = add(get(q2_74269, NM(174), SITE(110540)), Value(9.0)); set(t175248, NM(1093), t175247, SITE(110541)); t175247; }); });
}
Value n3_74273 = ({ const Value t175249[] = {get(self, NM(516), SITE(110542)), Value(121.0), ({ double t175250 = (num(get(q2_74269, NM(174), SITE(110543))) / 14.0); add(Value(t175250), get(q2_74269, NM(516), SITE(110544))); })}; call(G.noise_269, undefined, t175249, uint32_t(3)); }); Value n22_74274 = ({ const Value t175251[] = {get(self, NM(516), SITE(110545)), Value(122.0), ({ double t175252 = (num(get(q2_74269, NM(174), SITE(110546))) / 9.0); add(Value(t175252), get(q2_74269, NM(516), SITE(110547))); })}; call(G.noise_269, undefined, t175251, uint32_t(3)); });
(void)({ const Value t175253 = q2_74269; const Value t175255 = get(t175253, NM(481), SITE(110548)); const Value t175256 = add(t175255, Value((num(({ double t175264 = ({ double t175258 = ({ double t175257 = (num(get(self, NM(296), SITE(110549))) * 0.85); (t175257 + (4.0 * num(get(q2_74269, NM(370), SITE(110550))))); }); (t175258 + (9.0 * num(n3_74273))); }); add(Value(t175264), ({ const Value t175259[] = {Value((({ double t175263 = ({ Value t175262 = ({ Value t175261 = get(self, NM(103), SITE(110551)); add(t175261, Value(({ Value t175260 = get(q2_74269, NM(522), SITE(110552)); (num(t175260) * (0.1 + (0.2 * num(n22_74274)))); }))); }); (num(t175262) - num(get(q2_74269, NM(481), SITE(110553)))); }); (t175263 / num(get(q2_74269, NM(522), SITE(110554)))); }) * 14.0)), Value(((-7.0) - (0.3 * num(get(self, NM(296), SITE(110555)))))), Value((7.0 + (0.3 * num(get(self, NM(296), SITE(110556))))))}; call(G.clamp4_264, undefined, t175259, uint32_t(3)); })); })) * num(dt_74267)))); set(t175253, NM(481), t175256, SITE(110557)); t175256; });
(void)({ Value t175268 = q2_74269; ({ const Value t175267 = ({ const Value t175265[] = {({ Value t175266 = get(q2_74269, NM(522), SITE(110558)); add(t175266, Value(((7.0 * num(n22_74274)) * num(dt_74267)))); }), Value(170.0), Value(1500.0)}; call(G.clamp4_264, undefined, t175265, uint32_t(3)); }); set(t175268, NM(522), t175267, SITE(110559)); t175267; }); });
(void)({ Value t175273 = q2_74269; ({ const double t175272 = ({ Value t175271 = ({ const Value t175269[] = {get(q2_74269, NM(174), SITE(110560)), Value(1.0), Value(11.0)}; call(G.ease_267, undefined, t175269, uint32_t(3)); }); (num(t175271) * (1.0 - num(({ const Value t175270[] = {get(q2_74269, NM(174), SITE(110561)), Value((num(get(q2_74269, NM(1093), SITE(110562))) - 9.0)), get(q2_74269, NM(1093), SITE(110563))}; call(G.ease_267, undefined, t175270, uint32_t(3)); })))); }); set(t175273, NM(125), Value(t175272), SITE(110564)); t175272; }); });
(void)({ Value t175276 = q2_74269; ({ const Value t175275 = ({ const Value t175274[] = {get(q2_74269, NM(174), SITE(110565)), Value((num(get(q2_74269, NM(1093), SITE(110566))) - 26.0)), Value((num(get(q2_74269, NM(1093), SITE(110567))) - 4.0))}; call(G.ease_267, undefined, t175274, uint32_t(3)); }); set(t175276, NM(162), t175275, SITE(110568)); t175275; }); });
(void)({ Value t175285 = q2_74269; ({ const Value t175284 = ({ Value t175283 = ({ const Value t175277 = get(q2_74269, NM(1966), SITE(110569)); truthy(t175277) ? t175277 : Value(0.0); }); add(t175283, Value(({ double t175282 = ({ double t175281 = ({ double t175279 = (num(n3_74273) * 0.9); (t175279 + ({ double t175278 = (0.5 * num(get(q2_74269, NM(370), SITE(110570)))); (t175278 * num(get(q2_74269, NM(245), SITE(110571)))); })); }); (t175281 - num(({ const Value t175280 = get(q2_74269, NM(1966), SITE(110572)); truthy(t175280) ? t175280 : Value(0.0); }))); }); (t175282 * (1.0 - std::exp(((-num(dt_74267)) / 3.0)))); }))); }); set(t175285, NM(1966), t175284, SITE(110573)); t175284; }); });
if (({ Value t175286 = get(q2_74269, NM(174), SITE(110574)); less(t175286, get(q2_74269, NM(1093), SITE(110575)), 1); })) {
{
(void)({ const Value t175287 = null; set(self, NM(3201), t175287, SITE(110576)); t175287; });
(void)({ const double t175288 = (9.0 + (26.0 * num(call(r4_74271, undefined, nullptr, uint32_t(0))))); set(self, NM(3202), Value(t175288), SITE(110577)); t175288; });
}
}
return undefined;
}
// at 77892
Value w12205(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_75733 = c[0]; Value Y_75734 = c[1]; Value f3_75735 = c[2]; Value t178615 = c[3]; if (t178615.undef()) t178615 = Value(object()); Value o_75736 = t178615; 
Value x_75737 = get(self, NM(7), SITE(113303));
(void)({ const Value t178616 = x_75737; invoke(t178616, NM(35), SITE(113304), nullptr, uint32_t(0)); });
(void)({ const Value t178617 = x_75737; ({ const Value t178618[] = {X_75733, Y_75734}; invoke(t178617, NM(187), SITE(113305), t178618, uint32_t(2)); }); });
(void)({ const Value t178619 = x_75737; ({ const Value t178620[] = {Value(({ double t178624 = ({ Value t178622 = get(self, NM(152), SITE(113306)); (num(t178622) * num(({ const Value t178621 = get(o_75736, NM(370), SITE(113307)); truthy(t178621) ? t178621 : Value(1.0); }))); }); (t178624 * num(({ const Value t178623 = get(o_75736, NM(103), SITE(113308)); truthy(t178623) ? t178623 : Value(1.0); }))); })), Value(({ double t178626 = (-num(get(self, NM(152), SITE(113309)))); (t178626 * num(({ const Value t178625 = get(o_75736, NM(103), SITE(113310)); truthy(t178625) ? t178625 : Value(1.0); }))); }))}; invoke(t178619, NM(188), SITE(113311), t178620, uint32_t(2)); }); });
if (truthy(get(o_75736, NM(894), SITE(113312)))) {
(void)({ const Value t178627 = x_75737; ({ const Value t178628[] = {get(o_75736, NM(894), SITE(113313))}; invoke(t178627, NM(279), SITE(113314), t178628, uint32_t(1)); }); });
}
Value was_75738 = get(self, NM(152), SITE(113315));
if (truthy(get(o_75736, NM(103), SITE(113316)))) {
(void)({ const Value t178629 = self; const Value t178631 = get(t178629, NM(152), SITE(113317)); const double t178632 = (num(t178631) * num(get(o_75736, NM(103), SITE(113318)))); set(t178629, NM(152), Value(t178632), SITE(113319)); t178632; });
}
(void)({ const Value t178634 = ({ const Value t178633 = TX(225); set(x_75737, NM(325), t178633, SITE(113320)); t178633; }); set(x_75737, NM(303), t178634, SITE(113321)); t178634; });
(void)({ const Value t178635[] = {self}; call(f3_75735, undefined, t178635, uint32_t(1)); });
(void)({ const Value t178636 = was_75738; set(self, NM(152), t178636, SITE(113322)); t178636; });
(void)({ const Value t178637 = x_75737; invoke(t178637, NM(40), SITE(113323), nullptr, uint32_t(0)); });
return undefined;
}
// function 78860
Value w12318(const Call& c) { Globals& G = *now_; (void)c;     Value p2_76129 = c[0]; 
return ({ const Value t179708[] = {p2_76129}; call(G.gearbox_2450, undefined, t179708, uint32_t(1)); });
}
// speck 81179
Value w12470(const Call& c) { Globals& G = *now_; (void)c;     Value c2_76842 = c[0]; 
Value p_76843 = ({ const Value t180996 = G.specks_2624; ({ const Value t180997[] = {c2_76842}; invoke(t180996, NM(75), SITE(114686), t180997, uint32_t(1)); }); });
if (({ Value t180998 = p_76843; equal(t180998, ({ 0.0; undefined; })); })) {
{
const Value t180999 = f1990(Value(128.0), Value(128.0), undefined, undefined); needObject(t180999); Value can5_76844 = get(t180999, NM(923), SITE(114687)); Value g_76845 = get(t180999, NM(127), SITE(114688)); Value d_76846 = ({ Value t181001; t181001 = ({ const Value t181002 = g_76845; const Value t181003 = get(t181002, NM(887), SITE(114689)); if (t181003.none()) goto L181000; ({ const Value t181004[] = {Value(128.0), Value(128.0)}; call(t181003, t181002, t181004, uint32_t(2)); }); }); L181000: t181001; });
if (truthy(d_76846)) {
{
{ double i_76847 = 0.0;
for (; (i_76847 < 16384.0); (i_76847 = (i_76847 + 1.0))) {
{
double v_76848 = ({ double t181009 = (num(({ Value t181006 = G.GRAIN_271; element(t181006, double(i32((i_76847 * 5.0)) & i32(8191.0))); })) * 128.0); (t181009 + (num(({ Value t181008 = G.GRAIN_271; element(t181008, double(i32(({ double t181007 = (i_76847 * 3.0); (t181007 + (double(i32(i_76847) >> (u32(7.0) & 31)) * 37.0)); })) & i32(8191.0))); })) * 127.0)); }); double o_76849 = (i_76847 * 4.0);
(void)({ const double t181010 = v_76848; put(get(d_76846, NM(235), SITE(114690)), Value(o_76849), Value(t181010)); t181010; });
(void)({ const double t181011 = v_76848; put(get(d_76846, NM(235), SITE(114691)), Value((o_76849 + 1.0)), Value(t181011)); t181011; });
(void)({ const double t181012 = v_76848; put(get(d_76846, NM(235), SITE(114692)), Value((o_76849 + 2.0)), Value(t181012)); t181012; });
(void)({ const double t181013 = 255.0; put(get(d_76846, NM(235), SITE(114693)), Value((o_76849 + 3.0)), Value(t181013)); t181013; });
}
} }
(void)({ const Value t181014 = g_76845; ({ const Value t181015[] = {d_76846, Value(0.0), Value(0.0)}; invoke(t181014, NM(243), SITE(114694), t181015, uint32_t(3)); }); });
}
}
(void)(p_76843 = ({ const Value t181022 = ({ const Value t181021 = d_76846; !truthy(t181021) ? t181021 : ({ Value t181017; t181017 = ({ const Value t181018 = c2_76842; const Value t181019 = get(t181018, NM(3263), SITE(114695)); if (t181019.none()) goto L181016; ({ const Value t181020[] = {can5_76844, TX(12329)}; call(t181019, t181018, t181020, uint32_t(2)); }); }); L181016: t181017; }); }); truthy(t181022) ? t181022 : null; }));
(void)({ const Value t181023 = G.specks_2624; ({ const Value t181024[] = {c2_76842, p_76843}; invoke(t181023, NM(76), SITE(114696), t181024, uint32_t(2)); }); });
}
}
return p_76843;
}
// way4 87487
Value f12595(Value u2_77656, Value z0_77646, Value i_77643, double d_77647, Value K2_77642) { 
double z_77657 = (num(z0_77646) * (1.0 + (1.9 * num(u2_77656)))); Value X_77658 = ({ Value t182900 = get(i_77643, NM(103), SITE(115860)); add(t182900, Value((d_77647 * ({ double t182899 = ((-70.0) + (260.0 * num(u2_77656))); (t182899 + (26.0 * std::sin((num(u2_77656) * 5.0)))); })))); }); double m3_77659 = ({ Value t182901 = get(K2_77642, NM(116), SITE(115861)); (num(t182901) / num(add(Value(z_77657), get(K2_77642, NM(517), SITE(115862))))); });
return listed({({ const Value t182902 = K2_77642; ({ const Value t182903[] = {X_77658, Value(z_77657)}; invoke(t182902, NM(523), SITE(115863), t182903, uint32_t(2)); }); }), ({ const Value t182904 = K2_77642; ({ const Value t182905[] = {({ const Value t182906 = get(K2_77642, NM(104), SITE(115864)); ({ const Value t182907[] = {X_77658, Value(z_77657)}; invoke(t182906, NM(81), SITE(115865), t182907, uint32_t(2)); }); }), Value(z_77657)}; invoke(t182904, NM(524), SITE(115866), t182905, uint32_t(2)); }); }), Value(m3_77659)});
}
// yucca 90201
Value w12899(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t186094[] = {Value(5.0), G.yucca_2863}; call(G.set4_2854, undefined, t186094, uint32_t(2)); });
}
// oldstation 90703
Value w12919(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79193 = c[0]; Value i_79194 = c[1]; Value T6_79195 = c[2]; 
const Value t186316 = T6_79195; needObject(t186316); Value r4_79196 = get(t186316, NM(61), SITE(117926)); double dir_79197 = (less(({ const Value t186317[] = {Value(1.0)}; call(r4_79196, undefined, t186317, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P15_79198 = ({ const Value t186318[] = {K2_79193, get(T6_79195, NM(481), SITE(117927)), add(get(T6_79195, NM(8), SITE(117928)), Value(1.0)), get(T6_79195, NM(302), SITE(117929)), get(T6_79195, NM(49), SITE(117930)), Value(dir_79197)}; call(G.pen4_2849, undefined, t186318, uint32_t(6)); }); Value mat5_79199 = ({ const Value t186319[] = {K2_79193}; call(G.near5_2847, undefined, t186319, uint32_t(1)); }); Value wall6_79200 = ({ const Value t186320[] = {listed({Value(198.0), Value(176.0), Value(146.0)})}; call(mat5_79199, undefined, t186320, uint32_t(1)); }); Value rust2_79201 = ({ const Value t186321[] = {listed({Value(138.0), Value(78.0), Value(54.0)})}; call(mat5_79199, undefined, t186321, uint32_t(1)); }); Value dark5_79202 = ({ const Value t186322[] = {listed({Value(48.0), Value(42.0), Value(40.0)})}; call(mat5_79199, undefined, t186322, uint32_t(1)); }); const Value t186323 = K2_79193; needObject(t186323); Value c2_79203 = get(t186323, NM(186), SITE(117931));
(void)({ const double t186324 = 1.0; set(c2_79203, NM(290), Value(t186324), SITE(117932)); t186324; });
(void)({ const Value t186325 = P15_79198; ({ const Value t186326[] = {Value(2.0), Value(0.0), Value(8.6), Value(3.2), wall6_79200}; invoke(t186325, NM(488), SITE(117933), t186326, uint32_t(5)); }); });
(void)({ const Value t186327 = P15_79198; ({ const Value t186328[] = {listed({listed({Value(1.6), Value(3.1)}), listed({Value(1.9), Value(4.3)}), listed({Value(10.8), Value(4.1)}), listed({Value(11.0), Value(3.0)})}), ({ const Value t186329[] = {listed({Value(152.0), Value(82.0), Value(62.0)})}; call(mat5_79199, undefined, t186329, uint32_t(1)); })}; invoke(t186327, NM(487), SITE(117934), t186328, uint32_t(2)); }); });
(void)({ const Value t186330 = P15_79198; ({ const Value t186331[] = {Value(3.0), Value(0.0), Value(1.1), Value(2.1), dark5_79202}; invoke(t186330, NM(488), SITE(117935), t186331, uint32_t(5)); }); });
(void)({ const Value t186332 = P15_79198; ({ const Value t186333[] = {Value(5.2), Value(0.8), Value(1.9), Value(1.3), dark5_79202}; invoke(t186332, NM(488), SITE(117936), t186333, uint32_t(5)); }); });
(void)({ const Value t186334 = P15_79198; ({ const Value t186335[] = {listed({listed({listed({Value(5.2), Value(0.8)}), listed({Value(7.1), Value(2.1)})}), listed({listed({Value(5.2), Value(1.9)}), listed({Value(6.8), Value(0.9)})})}), ({ const Value t186336[] = {listed({Value(120.0), Value(96.0), Value(72.0)})}; call(mat5_79199, undefined, t186336, uint32_t(1)); }), Value(1.6)}; invoke(t186334, NM(210), SITE(117937), t186335, uint32_t(3)); }); });
(void)({ const Value t186337 = P15_79198; ({ const Value t186338[] = {Value(8.2), Value(0.8), Value(1.5), Value(1.2), dark5_79202}; invoke(t186337, NM(488), SITE(117938), t186338, uint32_t(5)); }); });
if (less(get(T6_79195, NM(302), SITE(117939)), Value(3.4), 1)) {
{
(void)({ const Value t186339 = P15_79198; ({ const Value t186340[] = {TX(518), Value(6.2), Value(3.35), Value(0.72), ({ const Value t186341 = K2_79193; ({ const Value t186342[] = {G.WHITE11_2842, Value(0.42)}; invoke(t186341, NM(479), SITE(117940), t186342, uint32_t(2)); }); })}; invoke(t186339, NM(39), SITE(117941), t186340, uint32_t(5)); }); });
(void)({ const Value t186343 = P15_79198; ({ const Value t186344[] = {listed({listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.7), Value(0.9)}), listed({Value(2.5), Value(1.6)})}), listed({listed({Value(9.9), Value(3.1)}), listed({Value(9.6), Value(2.2)}), listed({Value(10.0), Value(1.4)})})}), ({ const Value t186345 = K2_79193; ({ const Value t186346[] = {G.BLACK9_2844, Value(0.35)}; invoke(t186345, NM(479), SITE(117942), t186346, uint32_t(2)); }); }), Value(0.8)}; invoke(t186343, NM(210), SITE(117943), t186344, uint32_t(3)); }); });
}
}
(void)({ const Value t186347 = P15_79198; ({ const Value t186348[] = {listed({listed({Value((-7.6)), Value(3.5)}), listed({Value((-7.7)), Value(3.85)}), listed({Value(2.2), Value(4.1)}), listed({Value(2.2), Value(3.7)})}), rust2_79201}; invoke(t186347, NM(487), SITE(117944), t186348, uint32_t(2)); }); });
(void)({ const Value t186349 = P15_79198; ({ const Value t186350[] = {listed({listed({listed({Value((-6.9)), Value(0.0)}), listed({Value((-7.1)), Value(3.6)})}), listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(3.7)})})}), ({ const Value t186351[] = {listed({Value(128.0), Value(104.0), Value(84.0)})}; call(mat5_79199, undefined, t186351, uint32_t(1)); }), Value(Jmax(1.4, (0.2 * num(get(T6_79195, NM(302), SITE(117945))))))}; invoke(t186349, NM(210), SITE(117946), t186350, uint32_t(3)); }); });
for (Walk t186352(listed({listed({Value((-5.6)), listed({Value(176.0), Value(66.0), Value(50.0)})}), listed({Value((-4.0)), listed({Value(196.0), Value(186.0), Value(160.0)})})})); t186352.next();) { const Value t186353 = listOf(t186352.now()); Value a2_79205 = element(t186353, 0.0); Value col_79206 = element(t186353, 1.0);
{
(void)({ const Value t186354 = P15_79198; ({ const Value t186355[] = {Value((num(a2_79205) - 0.3)), Value(0.0), Value(0.62), Value(1.45), ({ const Value t186356[] = {col_79206}; call(mat5_79199, undefined, t186356, uint32_t(1)); })}; invoke(t186354, NM(488), SITE(117947), t186355, uint32_t(5)); }); });
(void)({ const Value t186357 = P15_79198; ({ const Value t186358[] = {Value((num(a2_79205) - 0.22)), Value(1.45), Value(0.46), Value(0.5), ({ const Value t186359[] = {listed({Value(210.0), Value(204.0), Value(188.0)})}; call(mat5_79199, undefined, t186359, uint32_t(1)); })}; invoke(t186357, NM(488), SITE(117948), t186358, uint32_t(5)); }); });
(void)({ const Value t186360 = P15_79198; ({ const Value t186361[] = {a2_79205, Value(2.22), Value(0.28), ({ const Value t186362[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; call(mat5_79199, undefined, t186362, uint32_t(1)); }), Value(true)}; invoke(t186360, NM(349), SITE(117949), t186361, uint32_t(5)); }); });
(void)({ const Value t186363 = P15_79198; ({ const Value t186364[] = {listed({listed({listed({add(a2_79205, Value(0.3)), Value(1.3)}), listed({add(a2_79205, Value(0.62)), Value(0.8)}), listed({add(a2_79205, Value(0.5)), Value(0.25)})})}), dark5_79202, Value(1.0)}; invoke(t186363, NM(210), SITE(117950), t186364, uint32_t(3)); }); });
}
}
Value Q6_79204 = ({ const Value t186365[] = {K2_79193, ({ const Value t186366 = P15_79198; ({ const Value t186367[] = {Value((-13.5))}; invoke(t186366, NM(481), SITE(117951), t186367, uint32_t(1)); }); }), ({ const Value t186368 = P15_79198; ({ const Value t186369[] = {Value(0.0)}; invoke(t186368, NM(485), SITE(117952), t186369, uint32_t(1)); }); }), get(T6_79195, NM(302), SITE(117953)), get(T6_79195, NM(49), SITE(117954)), Value(dir_79197)}; call(G.pen4_2849, undefined, t186365, uint32_t(6)); });
(void)({ const Value t186370 = Q6_79204; ({ const Value t186371[] = {listed({listed({Value((-2.3)), Value(0.25)}), listed({Value((-2.3)), Value(0.85)}), listed({Value((-1.5)), Value(0.95)}), listed({Value((-0.9)), Value(1.5)}), listed({Value(0.4), Value(1.5)}), listed({Value(0.9), Value(0.95)}), listed({Value(2.2), Value(0.8)}), listed({Value(2.2), Value(0.25)})}), rust2_79201}; invoke(t186370, NM(487), SITE(117955), t186371, uint32_t(2)); }); });
(void)({ const Value t186372 = Q6_79204; ({ const Value t186373[] = {listed({listed({Value((-1.1)), Value(0.98)}), listed({Value((-0.72)), Value(1.38)}), listed({Value(0.26), Value(1.38)}), listed({Value(0.62), Value(0.98)})}), dark5_79202}; invoke(t186372, NM(487), SITE(117956), t186373, uint32_t(2)); }); });
(void)({ const Value t186374 = Q6_79204; ({ const Value t186375[] = {Value((-1.8)), Value(0.0), Value(0.7), Value(0.25), ({ const Value t186376[] = {listed({Value(130.0), Value(122.0), Value(112.0)})}; call(mat5_79199, undefined, t186376, uint32_t(1)); })}; invoke(t186374, NM(488), SITE(117957), t186375, uint32_t(5)); }); });
(void)({ const Value t186377 = Q6_79204; ({ const Value t186378[] = {Value(1.1), Value(0.0), Value(0.7), Value(0.25), ({ const Value t186379[] = {listed({Value(130.0), Value(122.0), Value(112.0)})}; call(mat5_79199, undefined, t186379, uint32_t(1)); })}; invoke(t186377, NM(488), SITE(117958), t186378, uint32_t(5)); }); });
(void)({ const Value t186380 = P15_79198; ({ const Value t186381[] = {Value(13.6), Value(0.0), Value(0.24), Value(6.4), ({ const Value t186382[] = {listed({Value(128.0), Value(104.0), Value(84.0)})}; call(mat5_79199, undefined, t186382, uint32_t(1)); })}; invoke(t186380, NM(488), SITE(117959), t186381, uint32_t(5)); }); });
(void)({ const Value t186383 = P15_79198; ({ const Value t186384[] = {listed({listed({Value(11.9), Value(5.0)}), listed({Value(11.9), Value(7.4)}), listed({Value(15.4), Value(7.6)}), listed({Value(15.4), Value(6.3)}), listed({Value(14.3), Value(5.9)}), listed({Value(14.6), Value(5.0)})}), ({ const Value t186385[] = {listed({Value(184.0), Value(150.0), Value(104.0)})}; call(mat5_79199, undefined, t186385, uint32_t(1)); })}; invoke(t186383, NM(487), SITE(117960), t186384, uint32_t(2)); }); });
return undefined;
}
// cowboy 91326
Value w12981(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79608 = c[0]; Value q2_79609 = c[1]; Value T6_79610 = c[2]; 
double u_79611 = Jmod(num(({ double t187774 = (num(get(K2_79608, NM(507), SITE(118880))) / 45.0); add(Value(t187774), ({ const Value t187772 = T6_79610; ({ const Value t187773[] = {Value(1.0)}; invoke(t187772, NM(61), SITE(118881), t187773, uint32_t(1)); }); })); })), 2.0); double a2_79612 = ((u_79611 < 1.0) ? u_79611 : (2.0 - u_79611)); double dir_79613 = ((u_79611 < 1.0) ? 1.0 : (-1.0)); double go4_79614 = (num(({ const Value t187775[] = {Value(a2_79612), Value(0.05), Value(0.8)}; call(G.ease_267, undefined, t187775, uint32_t(3)); })) * 44.0); bool on14_79615 = ((a2_79612 > 0.05) && (a2_79612 < 0.8));
(void)({ const Value t187776[] = {K2_79608, Value((num(add(get(q2_79609, NM(103), SITE(118882)), Value(go4_79614))) - 22.0)), get(q2_79609, NM(522), SITE(118883)), Value(dir_79613), Value((Jmod(num(get(q2_79609, NM(532), SITE(118884))), 89.0) + 1.0)), (on14_79615 ? Value(((go4_79614 / 1.1) * M_PI)) : ({ 0.0; undefined; }))}; call(G.rider4_2891, undefined, t187776, uint32_t(6)); });
if (less(({ const Value t187777 = T6_79610; ({ const Value t187778[] = {Value(3.0)}; invoke(t187777, NM(61), SITE(118885), t187778, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t187779[] = {K2_79608, Value((num(add(get(q2_79609, NM(103), SITE(118886)), Value(go4_79614))) - 26.0)), add(get(q2_79609, NM(522), SITE(118887)), Value(3.0)), Value(dir_79613), Value((Jmod(num(get(q2_79609, NM(532), SITE(118888))), 83.0) + 4.0)), (on14_79615 ? Value((((go4_79614 / 1.1) * M_PI) + 1.0)) : ({ 0.0; undefined; }))}; call(G.rider4_2891, undefined, t187779, uint32_t(6)); });
}
if (less(({ const Value t187780 = T6_79610; ({ const Value t187781[] = {Value(4.0)}; invoke(t187780, NM(61), SITE(118889), t187781, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t187782 = K2_79608; ({ const Value t187783[] = {TX(970), Value(({ double t187784 = (num(add(get(q2_79609, NM(103), SITE(118890)), Value(go4_79614))) - 18.0); (t187784 + (3.0 * std::sin((num(get(K2_79608, NM(507), SITE(118891))) * 0.4)))); })), get(q2_79609, NM(522), SITE(118892)), made(SHAPE(482), {Value(dir_79613), (on14_79615 ? Value((go4_79614 / 0.3)) : ({ 0.0; undefined; })), TX(11629), Value((num(get(K2_79608, NM(507), SITE(118893))) * 6.0))})}; invoke(t187782, NM(1161), SITE(118894), t187783, uint32_t(4)); }); });
}
return undefined;
}
// blob 91871
Value w13046(const Call& c) { Globals& G = *now_; (void)c;     Value s2_79949 = c[0]; Value x_79950 = c[1]; Value y_79951 = c[2]; Value rx_79952 = c[3]; Value ry_79953 = c[4]; Value t188591 = c[5]; if (t188591.undef()) t188591 = Value(11.0); Value n3_79954 = t188591; Value t188592 = c[6]; if (t188592.undef()) t188592 = Value(0.84); Value k0_79955 = t188592; 
Value l_79956 = Value(array());
{ double e_79957 = 0.0;
for (; less(Value(e_79957), n3_79954, 0); (e_79957 = (e_79957 + 1.0))) {
{
double a2_79958 = ({ double t188594 = (e_79957 / num(n3_79954)); (t188594 * G.TAU7_1029); }); double r4_79959 = ({ Value t188596 = (truthy(double(i32(e_79957) & i32(1.0))) ? k0_79955 : Value(1.06)); (num(t188596) * (0.92 + (0.16 * num(({ const Value t188595[] = {s2_79949, Value(e_79957), n3_79954}; call(G.hash_268, undefined, t188595, uint32_t(3)); }))))); });
(void)({ const Value t188597 = l_79956; ({ const Value t188598[] = {listed({add(x_79950, Value(((std::cos(a2_79958) * num(rx_79952)) * r4_79959))), add(y_79951, Value(((std::sin(a2_79958) * num(ry_79953)) * r4_79959)))})}; invoke(t188597, NM(2), SITE(119382), t188598, uint32_t(1)); }); });
}
} }
return l_79956;
}
// cars2 93759
Value w13155(const Call& c) { (void)c;     Value K2_80292 = c[0]; Value i_80293 = c[1]; Value z_80294 = c[2]; Value l_80295 = c[3]; 
for (Walk t189072(l_80295); t189072.next();) { const Value t189073 = listOf(t189072.now()); Value d_80296 = element(t189073, 0.0); Value k_80297 = element(t189073, 1.0); Value paint4_80298 = element(t189073, 2.0); Value t189074 = element(t189073, 3.0); if (t189074.undef()) t189074 = Value(1.0); Value dir_80299 = t189074; Value t189075 = element(t189073, 4.0); if (t189075.undef()) t189075 = Value(4.7); Value len3_80300 = t189075;
(void)({ const Value t189076 = K2_80292; ({ const Value t189077[] = {made(SHAPE(521), {k_80297, add(get(i_80293, NM(103), SITE(119658)), d_80296), dir_80299, Value(0.0), len3_80300, paint4_80298, Value(0.0), Value(1.0), Value(true)}), z_80294, Value(function(w13156, "", 1, {K2_80292, z_80294}, 2))}; invoke(t189076, NM(1604), SITE(119659), t189077, uint32_t(3)); }); });
}
return undefined;
}
// function 94396
Value w13222(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_80733 = c.fn->held_()[0]; const Value T6_80735 = c.fn->held_()[1]; const Value i_80734 = c.fn->held_()[2];   
Value P15_80736 = ({ const Value t190253[] = {K2_80733, T6_80735}; call(G.kit3_3002, undefined, t190253, uint32_t(2)); });
(void)({ const Value t190254 = P15_80736; ({ const Value t190255[] = {listed({listed({Value((-36.0)), Value((-2.0))}), listed({Value((-36.0)), Value(6.0)}), listed({Value((-4.0)), Value(15.0)}), listed({Value(30.0), Value(8.0)}), listed({Value(38.0), Value(6.0)}), listed({Value(38.0), Value((-2.0))})}), listed({Value(222.0), Value(214.0), Value(200.0)})}; invoke(t190254, NM(487), SITE(120348), t190255, uint32_t(2)); }); });
(void)({ const Value t190256 = P15_80736; ({ const Value t190257[] = {listed({listed({Value((-37.0)), Value(6.0)}), listed({Value((-4.0)), Value(16.4)}), listed({Value(39.0), Value(6.8)}), listed({Value(39.0), Value(6.0)}), listed({Value((-4.0)), Value(15.0)}), listed({Value((-37.0)), Value(5.0)})}), ({ const Value t190258 = P15_80736; ({ const Value t190259[] = {listed({Value(146.0), Value(132.0), Value(122.0)})}; invoke(t190258, NM(491), SITE(120349), t190259, uint32_t(1)); }); })}; invoke(t190256, NM(487), SITE(120350), t190257, uint32_t(2)); }); });
(void)({ const Value t190260 = P15_80736; ({ const Value t190261[] = {listed({listed({Value((-10.0)), Value((-1.0))}), listed({Value((-10.0)), Value(11.0)}), listed({Value((-4.0)), Value(13.4)}), listed({Value(4.0), Value(11.6)}), listed({Value(4.0), Value((-1.0))})}), ({ const Value t190262 = K2_80733; ({ const Value t190263[] = {({ const Value t190264 = K2_80733; ({ const Value t190265[] = {({ const Value t190266 = get(K2_80733, NM(207), SITE(120351)); ({ const Value t190267[] = {listed({Value(96.0), Value(128.0), Value(144.0)})}; invoke(t190266, NM(193), SITE(120352), t190267, uint32_t(1)); }); }), G.WARM3_1031, Value((0.6 * num(({ const Value t190268 = get(K2_80733, NM(207), SITE(120353)); ({ const Value t190269[] = {Value(0.5), Value(1.0), Value((-2.0)), Value(1.0)}; invoke(t190268, NM(220), SITE(120354), t190269, uint32_t(4)); }); }))))}; invoke(t190264, NM(480), SITE(120355), t190265, uint32_t(3)); }); })}; invoke(t190262, NM(479), SITE(120356), t190263, uint32_t(1)); }); })}; invoke(t190260, NM(487), SITE(120357), t190261, uint32_t(2)); }); });
(void)({ const Value t190270 = P15_80736; ({ const Value t190271[] = {({ const Value t190272 = listed({Value((-7.0)), Value((-4.0)), Value((-1.0)), Value(1.6)}); ({ const Value t190273[] = {Value(function(w13223, "", 1, {}, 2))}; invoke(t190272, NM(16), SITE(120358), t190273, uint32_t(1)); }); }), listed({Value(222.0), Value(214.0), Value(200.0)}), Value(1.0)}; invoke(t190270, NM(210), SITE(120359), t190271, uint32_t(3)); }); });
(void)({ const Value t190274 = P15_80736; ({ const Value t190275[] = {listed({listed({Value(20.0), Value((-1.0))}), listed({Value(21.0), Value(27.0)}), listed({Value(22.0), Value(27.0)}), listed({Value(23.0), Value((-1.0))})}), listed({Value(226.0), Value(220.0), Value(208.0)})}; invoke(t190274, NM(487), SITE(120360), t190275, uint32_t(2)); }); });
(void)({ const Value t190276 = P15_80736; ({ const Value t190277[] = {listed({listed({listed({Value(21.5), Value(27.0)}), listed({Value(21.5), Value(33.0)})}), listed({listed({Value(19.9), Value(31.0)}), listed({Value(23.1), Value(31.0)})})}), listed({Value(226.0), Value(220.0), Value(208.0)}), Value(1.8)}; invoke(t190276, NM(210), SITE(120361), t190277, uint32_t(3)); }); });
(void)({ const Value t190278 = P15_80736; ({ const Value t190279[] = {Value((-32.0)), Value(1.0), Value(5.0), Value(1.0), Value(4.2), Value(0.0), Value(2.0), Value(2.4), get(i_80734, NM(516), SITE(120362))}; invoke(t190278, NM(495), SITE(120363), t190279, uint32_t(9)); }); });
for (Walk t190280(listed({Value((-40.0)), Value(10.0), Value(14.0), Value(30.0), Value(42.0)})); t190280.next();) { Value a2_80738 = t190280.now();
(void)({ const Value t190281[] = {P15_80736, a2_80738, Value((-1.0)), Value(8.0), Value(double(i32(num(a2_80738)) & i32(15.0)))}; call(G.palm2_2727, undefined, t190281, uint32_t(5)); });
}
return undefined;
}
// lakeanglers 95857
Value w13378(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81650 = c[0]; Value q2_81651 = c[1]; Value T6_81652 = c[2]; 
if (!truthy(({ const Value t192689[] = {K2_81650, q2_81651}; call(G.byWater_3023, undefined, t192689, uint32_t(2)); }))) {
return undefined;
}
Value P15_81653 = f419(K2_81650, T6_81652, undefined); double n3_81654 = (2.0 + double(i32((num(({ const Value t192690 = T6_81652; ({ const Value t192691[] = {Value(1.0)}; invoke(t192690, NM(61), SITE(121871), t192691, uint32_t(1)); }); })) * 2.0)) | i32(0.0)));
{ double e_81655 = 0.0;
for (; (e_81655 < n3_81654); (e_81655 = (e_81655 + 1.0))) {
{
double a2_81656 = (((e_81655 - (n3_81654 / 2.0)) + 0.5) * 3.4);
if (truthy(double(i32(e_81655) & i32(1.0)))) {
(void)({ const Value t192693[] = {K2_81650, add(get(q2_81651, NM(103), SITE(121872)), Value(a2_81656)), get(q2_81651, NM(522), SITE(121873)), Value(1.0), ({ Value t192694 = get(q2_81651, NM(532), SITE(121874)); add(t192694, Value(e_81655)); })}; call(G.chair_3022, undefined, t192693, uint32_t(5)); });
}
double y12_81657 = (truthy(double(i32(e_81655) & i32(1.0))) ? 0.82 : 1.3);
(void)({ const Value t192695[] = {K2_81650, q2_81651, Value(a2_81656), ({ Obj* t192696 = object(5); t192696->put(NM(361), (truthy(double(i32(e_81655) & i32(1.0))) ? TX(2387) : TX(509))); t192696->put(NM(370), Value(1.0)); t192696->put(NM(297), Value(2.0)); t192696->put(NM(597), TX(12458)); copyInto(t192696, (truthy(double(i32(e_81655) & i32(1.0))) ? Value(object()) : made(SHAPE(1041), {made(SHAPE(165), {listed({Value(0.36), Value((-0.14))}), listed({Value(0.3), Value((-0.2))})})}))); Value{t192696}; }), Value(e_81655)}; call(G.doer_3030, undefined, t192695, uint32_t(5)); });
Value at19_81658 = ({ const Value t192697[] = {K2_81650, add(add(get(q2_81651, NM(103), SITE(121875)), Value(a2_81656)), Value(2.6)), T6_81652, P15_81653}; call(G.shore3_3024, undefined, t192697, uint32_t(4)); });
if (!truthy(at19_81658)) {
continue;
}
(void)({ const Value t192698 = P15_81653; ({ const Value t192699[] = {listed({listed({listed({Value((a2_81656 + 0.3)), Value(y12_81657)}), listed({Value((a2_81656 + 1.9)), Value((2.8 + (0.1 * std::sin(num(({ Value t192700 = get(K2_81650, NM(507), SITE(121876)); add(t192700, Value(e_81655)); }))))))})}), listed({listed({Value((a2_81656 + 1.9)), Value((2.8 + (0.1 * std::sin(num(({ Value t192701 = get(K2_81650, NM(507), SITE(121877)); add(t192701, Value(e_81655)); }))))))}), at19_81658})}), listed({Value(120.0), Value(104.0), Value(84.0)}), Value(0.8)}; invoke(t192698, NM(210), SITE(121878), t192699, uint32_t(3)); }); });
}
} }
(void)({ const Value t192702 = P15_81653; ({ const Value t192703[] = {Value((-5.4)), Value(0.0), Value(0.8), Value(0.5), listed({Value(206.0), Value(60.0), Value(50.0)})}; invoke(t192702, NM(488), SITE(121879), t192703, uint32_t(5)); }); });
return undefined;
}
// swather 96280
Value w13429(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81921 = c[0]; Value q2_81922 = c[1]; Value T6_81923 = c[2]; 
Value g_81924 = ({ const Value t193332[] = {K2_81921, Value(150.0), Value(1.9), Value((num(({ const Value t193333 = T6_81923; ({ const Value t193334[] = {Value(1.0)}; invoke(t193333, NM(61), SITE(122261), t193334, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1038, undefined, t193332, uint32_t(4)); }); Value d_81925 = ({ const Value t193335 = get(g_81924, NM(370), SITE(122262)); truthy(t193335) ? t193335 : Value(1.0); }); Value X_81926 = ({ Value t193336 = get(q2_81922, NM(103), SITE(122263)); add(t193336, get(g_81924, NM(7), SITE(122264))); }); const Value t193339 = listOf(({ const Value t193337 = T6_81923; ({ const Value t193338[] = {X_81926}; invoke(t193337, NM(81), SITE(122265), t193338, uint32_t(1)); }); })); Value x_81927 = element(t193339, 0.0); Value y_81928 = element(t193339, 1.0); Value P15_81929 = ({ Value t193341 = ({ Obj* t193340 = object(3); copyInto(t193340, T6_81923); t193340->put(NM(7), x_81927); t193340->put(NM(8), y_81928); Value{t193340}; }); f419(K2_81921, t193341, made(SHAPE(273), {d_81925})); });
(void)({ const Value t193342 = T6_81923; ({ const Value t193343[] = {x_81927, y_81928, Value(3.0)}; invoke(t193342, NM(239), SITE(122266), t193343, uint32_t(3)); }); });
(void)({ const Value t193344 = P15_81929; ({ const Value t193345[] = {Value((-2.6)), Value(0.9), Value(3.6), Value(1.3), listed({Value(60.0), Value(120.0), Value(66.0)})}; invoke(t193344, NM(488), SITE(122267), t193345, uint32_t(5)); }); });
(void)({ const Value t193346 = P15_81929; ({ const Value t193347[] = {Value((-0.6)), Value(2.2), Value(1.7), Value(1.5), listed({Value(70.0), Value(92.0), Value(100.0)})}; invoke(t193346, NM(488), SITE(122268), t193347, uint32_t(5)); }); });
(void)({ const Value t193348 = P15_81929; ({ const Value t193349[] = {Value((-0.8)), Value(3.7), Value(2.1), Value(0.2), listed({Value(60.0), Value(120.0), Value(66.0)})}; invoke(t193348, NM(488), SITE(122269), t193349, uint32_t(5)); }); });
(void)({ const Value t193350 = P15_81929; ({ const Value t193351[] = {Value(0.6), Value(0.9), Value(0.9), listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t193350, NM(349), SITE(122270), t193351, uint32_t(4)); }); });
(void)({ const Value t193352 = P15_81929; ({ const Value t193353[] = {Value((-2.0)), Value(0.5), Value(0.5), listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t193352, NM(349), SITE(122271), t193353, uint32_t(4)); }); });
(void)({ const Value t193354 = P15_81929; ({ const Value t193355[] = {Value(1.4), Value(0.15), Value(1.4), Value(0.9), listed({Value(196.0), Value(160.0), Value(60.0)})}; invoke(t193354, NM(488), SITE(122272), t193355, uint32_t(5)); }); });
double w_81930 = (num(get(K2_81921, NM(507), SITE(122273))) * 3.0);
(void)({ const Value t193356 = P15_81929; ({ const Value t193357[] = {({ const Value t193358 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t193359[] = {Value(function(w13430, "", 1, {Value(w_81930)}, 2))}; invoke(t193358, NM(16), SITE(122274), t193359, uint32_t(1)); }); }), listed({Value(170.0), Value(60.0), Value(50.0)}), Value(1.0)}; invoke(t193356, NM(210), SITE(122275), t193357, uint32_t(3)); }); });
return undefined;
}
// dryDay 97390
Value w13520(const Call& c) { Globals& G = *now_; (void)c;     Value e_82495 = c[0]; 
return ({ const Value t194905 = ({ const Value t194904[] = {e_82495}; call(G.day9_3064, undefined, t194904, uint32_t(1)); }); !truthy(t194905) ? t194905 : Value(less(get(get(e_82495, NM(504), SITE(123249)), NM(542), SITE(123250)), Value(0.1), 0)); });
}
// species 97511
Value w13526(const Call& c) { (void)c;     Value r4_82525 = c[0]; 
return (less(r4_82525, Value(0.34), 0) ? listed({TX(12809), Value(4.0), Value(9.0)}) : (less(r4_82525, Value(0.84), 0) ? listed({TX(12632), Value(1.0), Value(2.4)}) : listed({TX(12633), Value(0.8), Value(1.8)})));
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
// function 98028
Value w13582(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82805 = c[0]; 
return ({ const Value t195244[] = {add(s2_82805, Value(40.0)), made(SHAPE(2018), {Value(0.16), Value(0.62), Value(0.06), Value(8.0), Value(0.85)})}; call(G.round9_3086, undefined, t195244, uint32_t(2)); });
}
// at9 98941
Value w13721(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83386 = c[0]; Value i_83387 = c[1]; Value T6_83388 = c[2]; Value t196644 = c[3]; if (t196644.undef()) t196644 = Value(0.0); Value a2_83389 = t196644; 
Value P15_83390 = ({ const Value t196645[] = {K2_83386, add(get(i_83387, NM(103), SITE(124162)), a2_83389), get(i_83387, NM(522), SITE(124163)), get(T6_83388, NM(49), SITE(124164))}; call(G.spot_3115, undefined, t196645, uint32_t(4)); });
(void)({ const double t196646 = 0.9; set(get(K2_83386, NM(186), SITE(124165)), NM(290), Value(t196646), SITE(124166)); t196646; });
(void)({ Value t196648 = get(K2_83386, NM(186), SITE(124168)); ({ const Value t196647 = get(T6_83388, NM(49), SITE(124167)); set(t196648, NM(289), t196647, SITE(124169)); t196647; }); });
return P15_83390;
}
// windpump 99189
Value w13756(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83577 = c[0]; Value i_83578 = c[1]; Value T6_83579 = c[2]; 
if (!truthy(({ const Value t197180[] = {K2_83577, i_83578, Value((-16.0)), Value(16.0)}; call(G.wide2_3142, undefined, t197180, uint32_t(4)); }))) {
return undefined;
}
Value P15_83580 = ({ const Value t197181[] = {K2_83577, i_83578, T6_83579}; call(G.at9_3141, undefined, t197181, uint32_t(3)); });
(void)({ const Value t197182[] = {K2_83577, P15_83580, get(T6_83579, NM(484), SITE(124545)), Value(0.0), Value((8.0 + (2.0 * num(({ const Value t197183 = T6_83579; ({ const Value t197184[] = {Value(1.0)}; invoke(t197183, NM(61), SITE(124546), t197184, uint32_t(1)); }); })))))}; call(G.pumpWheel_3144, undefined, t197182, uint32_t(5)); });
(void)({ const Value t197185[] = {K2_83577, P15_83580, get(T6_83579, NM(484), SITE(124547)), Value(2.4), Value(7.0)}; call(G.dam_3145, undefined, t197185, uint32_t(5)); });
(void)({ const Value t197186 = P15_83580; ({ const Value t197187[] = {listed({listed({listed({Value(0.2), Value(0.6)}), listed({Value(2.6), Value(0.9)})})}), get(T6_83579, NM(49), SITE(124548)), Value(1.4)}; invoke(t197186, NM(210), SITE(124549), t197187, uint32_t(3)); }); });
(void)({ const Value t197188 = P15_83580; ({ const Value t197189[] = {Value((-6.0)), Value(0.0), Value(3.6), Value(0.55), ({ const Value t197190 = T6_83579; ({ const Value t197191[] = {listed({Value(166.0), Value(156.0), Value(142.0)})}; invoke(t197190, NM(484), SITE(124550), t197191, uint32_t(1)); }); })}; invoke(t197188, NM(488), SITE(124551), t197189, uint32_t(5)); }); });
Value k_83581 = (equal(get(get(K2_83577, NM(504), SITE(124552)), NM(623), SITE(124553)), TX(13078)) ? TX(1688) : TX(1614));
(void)({ const Value t197192[] = {K2_83577, ({ const Value t197193[] = {K2_83577, get(i_83578, NM(516), SITE(124554)), Value((-2.0))}; call(G.day10_3104, undefined, t197193, uint32_t(3)); }), Value(function(w13757, "", 0, {K2_83577, k_83581, i_83578}, 2))}; call(G.show_3106, undefined, t197192, uint32_t(3)); });
(void)({ Value t197194 = add(get(i_83578, NM(103), SITE(124555)), Value(12.0)); Value t197195 = get(i_83578, NM(522), SITE(124556)); Value t197196 = get(i_83578, NM(516), SITE(124557)); f3001(K2_83577, TX(2230), t197194, t197195, Value(5.0), t197196, get(T6_83579, NM(484), SITE(124558)), undefined, undefined); });
return undefined;
}
// function 99197
Value w13757(const Call& c) { (void)c;   const Value K2_83577 = c.fn->held_()[0]; const Value k_83581 = c.fn->held_()[1]; const Value i_83578 = c.fn->held_()[2];   
{ double j_83582 = 0.0;
for (; (j_83582 < 5.0); (j_83582 = (j_83582 + 1.0))) {
(void)({ const Value t197198 = K2_83577; ({ const Value t197199[] = {k_83581, Value(({ double t197201 = (num(get(i_83578, NM(103), SITE(124559))) - 9.5); (t197201 + ({ double t197200 = j_83582; (t197200 * (equal(k_83581, TX(1688)) ? 1.5 : 2.6)); })); })), Value((num(get(i_83578, NM(522), SITE(124560))) - 1.0)), made(SHAPE(2058), {Value((truthy(double(i32(j_83582) & i32(1.0))) ? (-1.0) : 1.0)), Value(((std::sin(({ double t197202 = (num(get(K2_83577, NM(507), SITE(124561))) * 0.3); (t197202 + (j_83582 * 2.0)); })) > 0.0) ? 0.7 : 0.0)), TX(13079), TX(13079), ({ Value t197203 = get(K2_83577, NM(507), SITE(124562)); add(t197203, Value(j_83582)); }), Value(double(i32(j_83582) & i32(3.0)))})}; invoke(t197198, NM(1161), SITE(124563), t197199, uint32_t(4)); }); });
} }
return undefined;
}
// function 100601
Value w13889(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_84192 = c.fn->held_()[0]; const Value P15_84193 = c.fn->held_()[1]; const Value mat5_84194 = c.fn->held_()[2];   
{ double e_84196 = 0.0;
for (; (e_84196 < 5.0); (e_84196 = (e_84196 + 1.0))) {
{
double x_84197 = ((-1.7) + (e_84196 * 0.82)); Value q2_84198 = ({ Value t199152 = listed({listed({Value(214.0), Value(96.0), Value(60.0)}), listed({Value(226.0), Value(180.0), Value(76.0)}), listed({Value(96.0), Value(130.0), Value(120.0)}), listed({Value(190.0), Value(120.0), Value(80.0)}), listed({Value(120.0), Value(70.0), Value(60.0)})}); element(t199152, Jmod(double(i32(num(({ double t199151 = e_84196; add(Value(t199151), get(S44_84192, NM(532), SITE(125837))); }))) & i32(7.0)), 5.0)); });
(void)({ const Value t199153 = P15_84193; ({ const Value t199154[] = {Value(x_84197), Value(1.68), Value(0.32), ({ const Value t199155[] = {listed({Value(222.0), Value(194.0), Value(142.0)})}; call(mat5_84194, undefined, t199155, uint32_t(1)); })}; invoke(t199153, NM(349), SITE(125838), t199154, uint32_t(4)); }); });
(void)({ const Value t199156 = P15_84193; ({ const Value t199157[] = {Value(x_84197), Value(1.68), Value(0.2), ({ const Value t199158[] = {q2_84198}; call(mat5_84194, undefined, t199158, uint32_t(1)); }), Value(false)}; invoke(t199156, NM(349), SITE(125839), t199157, uint32_t(5)); }); });
(void)({ const Value t199159 = P15_84193; ({ const Value t199160[] = {Value(x_84197), Value(1.68), Value(0.09), ({ const Value t199161[] = {listed({Value(222.0), Value(194.0), Value(142.0)})}; call(mat5_84194, undefined, t199161, uint32_t(1)); }), Value(false)}; invoke(t199159, NM(349), SITE(125840), t199160, uint32_t(5)); }); });
}
} }
(void)({ const Value t199162[] = {S44_84192, Value(0.0), Value(3.8), Value(0.7)}; call(G.board5_3167, undefined, t199162, uint32_t(4)); });
{ double e_84199 = 0.0;
for (; (e_84199 < 6.0); (e_84199 = (e_84199 + 1.0))) {
{
double x_84200 = ((-1.6) + (e_84199 * 0.62)); double k_84201 = Jmod(num(({ double t199164 = e_84199; add(Value(t199164), get(S44_84192, NM(532), SITE(125841))); })), 3.0);
if ((k_84201 == 0.0)) { (void)({ const Value t199165 = P15_84193; ({ const Value t199166[] = {listed({listed({Value((x_84200 - 0.14)), Value(0.7)}), listed({Value((x_84200 - 0.1)), Value(1.16)}), listed({Value((x_84200 + 0.1)), Value(1.16)}), listed({Value((x_84200 + 0.14)), Value(0.7)})}), ({ const Value t199167[] = {listed({Value(118.0), Value(74.0), Value(52.0)})}; call(mat5_84194, undefined, t199167, uint32_t(1)); })}; invoke(t199165, NM(487), SITE(125842), t199166, uint32_t(2)); }); });
 } else { if ((k_84201 == 1.0)) { (void)({ const Value t199168 = P15_84193; ({ const Value t199169[] = {listed({listed({listed({Value((x_84200 - 0.14)), Value(0.7)}), listed({Value((x_84200 - 0.12)), Value(0.94)}), listed({Value((x_84200 + 0.1)), Value(0.96)}), listed({Value((x_84200 + 0.1)), Value(0.7)})}), listed({listed({Value((x_84200 + 0.08)), Value(0.95)}), listed({Value((x_84200 + 0.16)), Value(1.24)})})}), ({ const Value t199170[] = {listed({Value(150.0), Value(98.0), Value(62.0)})}; call(mat5_84194, undefined, t199170, uint32_t(1)); }), Value(Jmax(1.6, (0.07 * num(get(S44_84192, NM(302), SITE(125843))))))}; invoke(t199168, NM(210), SITE(125844), t199169, uint32_t(3)); }); });
 } else { (void)f3068(S44_84192, x_84200, 0.7, 0.42, 0.32, listed({Value(206.0), Value(160.0), Value(90.0)}));
 }
 }
}
} }
(void)f3068(S44_84192, (-1.2), 0.0, 0.7, 0.5, listed({Value(196.0), Value(120.0), Value(74.0)}));
(void)f3068(S44_84192, 1.0, 0.0, 0.8, 0.46, undefined);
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
// PT2 105418
Value w14234(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86632 = c[0]; Value i_86633 = c[1]; Value T6_86634 = c[2]; Value t205855 = c[3]; if (t205855.undef()) t205855 = Value(1.0); Value dir_86635 = t205855; 
(void)({ const double t205856 = 0.9; set(get(K2_86632, NM(186), SITE(129997)), NM(290), Value(t205856), SITE(129998)); t205856; });
return ({ const Value t205857[] = {K2_86632, get(T6_86634, NM(481), SITE(129999)), add(({ const Value t205858 = K2_86632; ({ const Value t205859[] = {({ const Value t205860 = get(K2_86632, NM(515), SITE(130000)); ({ const Value t205861[] = {get(i_86633, NM(103), SITE(130001))}; invoke(t205860, NM(42), SITE(130002), t205861, uint32_t(1)); }); }), get(i_86633, NM(522), SITE(130003))}; invoke(t205858, NM(524), SITE(130004), t205859, uint32_t(2)); }); }), Value(2.0)), get(T6_86634, NM(302), SITE(130005)), get(T6_86634, NM(49), SITE(130006)), dir_86635}; call(G.pen5_3198, undefined, t205857, uint32_t(6)); });
}
// function 106521
Value w14320(const Call& c) { (void)c;     Value __87208 = c[0]; Value e_87209 = c[1]; 
return listed({Value(((-21.8) + (num(e_87209) * 5.0))), Value(2.0)});
}
// runners 106660
Value w14336(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87300 = c[0]; Value q2_87301 = c[1]; Value T6_87302 = c[2]; 
double dir_87303 = (less(({ const Value t207778 = T6_87302; ({ const Value t207779[] = {Value(1.0)}; invoke(t207778, NM(61), SITE(131081), t207779, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t207781 = listOf(({ const Value t207780[] = {K2_87300, T6_87302, Value(4.6), Value(38.0)}; call(G.pace2_3342, undefined, t207780, uint32_t(4)); })); Value u_87304 = element(t207781, 0.0); Value a2_87305 = element(t207781, 1.0); double n3_87306 = (4.0 + double(i32((num(({ const Value t207782 = T6_87302; ({ const Value t207783[] = {Value(2.0)}; invoke(t207782, NM(61), SITE(131082), t207783, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); Value S44_87307 = listed({TX(13201), TX(13202), TX(13203), TX(13204), TX(13088)});
(void)({ const Value t207784[] = {K2_87300, a2_87305, Value(function(w14337, "", 0, {Value(n3_87306), K2_87300, q2_87301, Value(dir_87303), u_87304, S44_87307}, 2))}; call(G.faded_3343, undefined, t207784, uint32_t(3)); });
return undefined;
}
// up6 106703
Value f14342(Value a2_87338, Value b_87339, Value k_87340, Value j_87341, Value K2_87330, Value q2_87331) { 
Value w_87342 = add(get(K2_87330, NM(507), SITE(131152)), j_87341);
(void)({ const Value t207881 = K2_87330; ({ const Value t207882[] = {TX(1146), add(get(q2_87331, NM(103), SITE(131153)), a2_87338), get(q2_87331, NM(522), SITE(131154)), made(SHAPE(2107), {Value((truthy(double(i32(num(j_87341)) & i32(1.0))) ? 1.0 : (-1.0))), Value(0.3), w_87342, k_87340, ({ Value t207883 = listed({TX(2025), TX(12541), TX(13205), TX(12598)}); element(t207883, Jmod(num(j_87341), 4.0)); }), b_87339})}; invoke(t207881, NM(1161), SITE(131155), t207882, uint32_t(4)); }); });
return undefined;
}
// dry 107231
Value w14395(const Call& c) { Globals& G = *now_; (void)c;     Value d_87591 = c[0]; 
return Value(((0.3 * num(({ const Value t208339[] = {d_87591}; call(G.green3_3348, undefined, t208339, uint32_t(1)); }))) - 0.12));
}
// species 108077
Value w14423(const Call& c) { (void)c;     Value r4_87621 = c[0]; 
return (less(r4_87621, Value(0.2), 0) ? listed({TX(13213), Value(1.2), Value(3.0)}) : (less(r4_87621, Value(0.5), 0) ? listed({TX(85), Value(0.5), Value(1.2)}) : (less(r4_87621, Value(0.72), 0) ? listed({TX(13083), Value(9.0), Value(16.0)}) : (less(r4_87621, Value(0.84), 0) ? listed({TX(13073), Value(1.4), Value(3.0)}) : listed({TX(504), Value(0.6), Value(2.4)})))));
}
// P03 108530
Value w14483(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87804 = c[0]; Value T6_87805 = c[1]; Value i_87806 = c[2]; 
(void)({ const double t208882 = 0.9; set(get(K2_87804, NM(186), SITE(131730)), NM(290), Value(t208882), SITE(131731)); t208882; });
return ({ const Value t208883[] = {K2_87804, get(T6_87805, NM(481), SITE(131732)), add(({ const Value t208884 = K2_87804; ({ const Value t208885[] = {({ const Value t208886 = get(K2_87804, NM(515), SITE(131733)); ({ const Value t208887[] = {get(i_87806, NM(103), SITE(131734))}; invoke(t208886, NM(42), SITE(131735), t208887, uint32_t(1)); }); }), get(i_87806, NM(522), SITE(131736))}; invoke(t208884, NM(524), SITE(131737), t208885, uint32_t(2)); }); }), Value(1.0)), get(T6_87805, NM(302), SITE(131738)), get(T6_87805, NM(49), SITE(131739))}; call(G.pen5_3198, undefined, t208883, uint32_t(5)); });
}
// vn 108728
Value w14517(const Call& c) { (void)c;     Value k_87969 = c[0]; 
return listed({listed({TX(13236), TX(13237), TX(13238), TX(13239), TX(13240), TX(13241), TX(13242), TX(13243), TX(13244), TX(13245), TX(13246)}), (equal(k_87969, TX(2103)) ? listed({TX(13247), TX(13248), TX(13249), TX(13250), TX(13251), TX(13252)}) : ((equal(k_87969, TX(13265)) || equal(k_87969, TX(594))) ? listed({TX(13253), TX(13254), TX(13255), TX(13256), TX(13257)}) : (equal(k_87969, TX(13264)) ? listed({TX(13258), TX(13259), TX(13260), TX(13261)}) : listed({TX(13262), TX(13263), TX(13259), TX(13261), TX(13260)}))))});
}
// species 109404
Value w14543(const Call& c) { (void)c;     Value r4_87992 = c[0]; 
return (less(r4_87992, Value(0.4), 0) ? listed({TX(13321), Value(8.0), Value(12.0)}) : (less(r4_87992, Value(0.6), 0) ? listed({TX(1494), Value(2.6), Value(4.6)}) : (less(r4_87992, Value(0.8), 0) ? listed({TX(12610), Value(8.0), Value(14.0)}) : listed({TX(34), Value(9.0), Value(15.0)}))));
}
// watertank 110690
Value w14643(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88603 = c[0]; Value i_88604 = c[1]; Value T6_88605 = c[2]; 
Value P15_88606 = ({ const Value t211050[] = {K2_88603, i_88604, T6_88605}; call(G.begin_3445, undefined, t211050, uint32_t(3)); }); Value q2_88607 = ({ const Value t211051 = T6_88605; ({ const Value t211052[] = {(truthy(double(i32(num(get(i_88604, NM(516), SITE(132948)))) & i32(1.0))) ? listed({Value(206.0), Value(220.0), Value(222.0)}) : listed({Value(232.0), Value(214.0), Value(180.0)}))}; invoke(t211051, NM(484), SITE(132949), t211052, uint32_t(1)); }); }); const Value t211053 = K2_88603; needObject(t211053); Value c2_88608 = get(t211053, NM(186), SITE(132950));
(void)({ const Value t211054 = P15_88606; ({ const Value t211055[] = {listed({listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-4.4)), Value(26.0)})}), listed({listed({Value(7.0), Value(0.0)}), listed({Value(4.4), Value(26.0)})}), listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-1.6)), Value(26.0)})}), listed({listed({Value(2.4), Value(0.0)}), listed({Value(1.6), Value(26.0)})}), listed({listed({Value((-6.2)), Value(8.0)}), listed({Value(6.2), Value(8.0)})}), listed({listed({Value((-5.4)), Value(17.0)}), listed({Value(5.4), Value(17.0)})}), listed({listed({Value((-6.2)), Value(8.0)}), listed({Value(5.4), Value(17.0)})}), listed({listed({Value(6.2), Value(8.0)}), listed({Value((-5.4)), Value(17.0)})})}), ({ const Value t211056 = T6_88605; ({ const Value t211057[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; invoke(t211056, NM(484), SITE(132951), t211057, uint32_t(1)); }); }), Value(Jmax(1.0, (0.4 * num(get(P15_88606, NM(302), SITE(132952))))))}; invoke(t211054, NM(210), SITE(132953), t211055, uint32_t(3)); }); });
(void)({ const Value t211058 = P15_88606; ({ const Value t211059[] = {listed({listed({Value((-7.0)), Value(28.0)}), listed({Value((-7.0)), Value(24.4), Value(0.0), Value(24.0)}), listed({Value(7.0), Value(24.4), Value(7.0), Value(28.0)}), listed({Value(7.0), Value(34.0)}), listed({Value(6.0), Value(38.4), Value(0.0), Value(39.0)}), listed({Value((-6.0)), Value(38.4), Value((-7.0)), Value(34.0)})}), q2_88607}; invoke(t211058, NM(722), SITE(132954), t211059, uint32_t(2)); }); });
(void)({ const Value t211060 = P15_88606; ({ const Value t211061[] = {listed({listed({listed({Value((-7.6)), Value(28.4)}), listed({Value(7.6), Value(28.4)})})}), get(P15_88606, NM(190), SITE(132955)), Value(1.1)}; invoke(t211060, NM(210), SITE(132956), t211061, uint32_t(3)); }); });
(void)({ const Value t211062 = P15_88606; ({ const Value t211063[] = {({ const Value t211066 = ({ const Value t211065 = get(i_88604, NM(91), SITE(132957)); truthy(t211065) ? t211065 : ({ Value t211064 = listed({TX(13367), TX(13368), TX(13369)}); element(t211064, Jmod(num(get(i_88604, NM(516), SITE(132958))), 3.0)); }); }); invoke(t211066, NM(1697), SITE(132959), nullptr, uint32_t(0)); }), Value(0.0), Value(30.6), Value(2.0), ({ const Value t211067 = K2_88603; ({ const Value t211068[] = {({ const Value t211069 = K2_88603; ({ const Value t211070[] = {({ const Value t211071 = get(K2_88603, NM(207), SITE(132960)); ({ const Value t211072[] = {listed({Value(54.0), Value(104.0), Value(130.0)})}; invoke(t211071, NM(193), SITE(132961), t211072, uint32_t(1)); }); }), get(get(K2_88603, NM(207), SITE(132962)), NM(104), SITE(132963)), Value(0.1)}; invoke(t211069, NM(480), SITE(132964), t211070, uint32_t(3)); }); })}; invoke(t211067, NM(479), SITE(132965), t211068, uint32_t(1)); }); })}; invoke(t211062, NM(39), SITE(132966), t211063, uint32_t(5)); }); });
if ((Jmod(num(get(i_88604, NM(516), SITE(132967))), 5.0) < 2.0)) {
{
(void)({ const Value t211073 = P15_88606; ({ const Value t211074[] = {Value(0.0), Value(35.0), Value(1.5), ({ const Value t211075 = T6_88605; ({ const Value t211076[] = {listed({Value(228.0), Value(146.0), Value(66.0)})}; invoke(t211075, NM(484), SITE(132968), t211076, uint32_t(1)); }); })}; invoke(t211073, NM(349), SITE(132969), t211074, uint32_t(4)); }); });
}
}
(void)({ const Value t211077[] = {K2_88603, P15_88606, listed({listed({Value(0.0), Value(39.6)})}), listed({Value(255.0), Value(70.0), Value(60.0)}), Value((0.5 + (0.5 * std::sin((num(get(K2_88603, NM(507), SITE(132970))) * 1.9)))))}; call(G.lampRow_3258, undefined, t211077, uint32_t(5)); });
(void)({ c2_88608; undefined; });
return undefined;
}
// gatorswim 111339
Value w14703(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89074 = c[0]; Value q2_89075 = c[1]; Value T6_89076 = c[2]; 
Value lev_89077 = ({ const Value t212451[] = {K2_89074, get(q2_89075, NM(103), SITE(133834))}; call(G.lev__3484, undefined, t212451, uint32_t(2)); }); Value z_89078 = get(q2_89075, NM(522), SITE(133835)); double m3_89079 = ({ Value t212452 = get(K2_89074, NM(116), SITE(133836)); (num(t212452) / num(add(z_89078, get(K2_89074, NM(517), SITE(133837))))); }); const Value t212457 = listOf(({ const Value t212453[] = {({ Value t212456 = get(K2_89074, NM(507), SITE(133838)); add(t212456, Value((num(({ const Value t212454 = T6_89076; ({ const Value t212455[] = {Value(2.0)}; invoke(t212454, NM(61), SITE(133839), t212455, uint32_t(1)); }); })) * 80.0))); }), Value(0.5), Value(20.0)}; call(G.turn_3477, undefined, t212453, uint32_t(3)); })); Value at19_89080 = element(t212457, 0.0); Value dir_89081 = element(t212457, 1.0); Value P15_89082 = ({ const Value t212458[] = {K2_89074, ({ const Value t212459 = K2_89074; ({ const Value t212460[] = {add(get(q2_89075, NM(103), SITE(133840)), at19_89080), z_89078}; invoke(t212459, NM(523), SITE(133841), t212460, uint32_t(2)); }); }), ({ const Value t212461 = K2_89074; ({ const Value t212462[] = {lev_89077, z_89078}; invoke(t212461, NM(524), SITE(133842), t212462, uint32_t(2)); }); }), Value(m3_89079), get(T6_89076, NM(190), SITE(133843)), dir_89081}; call(G.pen5_3198, undefined, t212458, uint32_t(6)); });
(void)({ const Value t212463 = P15_89082; ({ const Value t212464[] = {listed({listed({Value(1.5), Value(0.0)}), listed({Value(1.4), Value(0.1)}), listed({Value(0.9), Value(0.1)}), listed({Value(0.8), Value(0.2)}), listed({Value(0.66), Value(0.2)}), listed({Value(0.6), Value(0.06)}), listed({Value((-0.2)), Value(0.12)}), listed({Value((-1.4)), Value(0.04)}), listed({Value((-1.4)), Value(0.0)})}), ({ const Value t212465 = T6_89076; ({ const Value t212466[] = {listed({Value(62.0), Value(68.0), Value(56.0)})}; invoke(t212465, NM(204), SITE(133844), t212466, uint32_t(1)); }); })}; invoke(t212463, NM(487), SITE(133845), t212464, uint32_t(2)); }); });
(void)({ const Value t212467 = P15_89082; ({ const Value t212468[] = {listed({listed({listed({Value(1.6), Value(0.0)}), listed({Value((-1.0)), Value((-0.3))}), listed({Value((-5.0)), Value((-0.5))})}), listed({listed({Value(1.6), Value(0.0)}), listed({Value((-1.0)), Value(0.1)}), listed({Value((-6.0)), Value(0.16)})})}), ({ const Value t212469 = K2_89074; ({ const Value t212470[] = {({ const Value t212471 = K2_89074; ({ const Value t212472[] = {get(get(K2_89074, NM(207), SITE(133846)), NM(506), SITE(133847)), G.WHITE17_3434, Value(0.3)}; invoke(t212471, NM(480), SITE(133848), t212472, uint32_t(3)); }); }), Value(0.5)}; invoke(t212469, NM(479), SITE(133849), t212470, uint32_t(2)); }); }), Value(0.8)}; invoke(t212467, NM(210), SITE(133850), t212468, uint32_t(3)); }); });
return undefined;
}
// function 113511
Value w14862(const Call& c) { (void)c;     Value __90132 = c[0]; Value e_90133 = c[1]; 
return listed({Value(((-46.0) + (num(e_90133) * 6.4))), Value((3.4 + (0.2 * std::sin((num(e_90133) * 2.0)))))});
}
// lockAt 115388
Value w15032(const Call& c) { Globals& G = *now_; (void)c;     Value w_90802 = c[0]; Value s2_90803 = c[1]; 
for (Walk t217318(({ const Value t217320 = ({ const Value t217319[] = {w_90802, s2_90803}; call(G.spot2_3612, undefined, t217319, uint32_t(2)); }); truthy(t217320) ? t217320 : Value(array()); })); t217318.next();) { Value q2_90804 = t217318.now();
if ((less(s2_90803, get(q2_90804, NM(60), SITE(136622)), 3) && less(s2_90803, get(q2_90804, NM(129), SITE(136623)), 2))) {
return q2_90804;
}
}
return null;
}
// function 115415
Value w15039(const Call& c) { (void)c;      
return Value(0.0);
}
// function 115676
Value w15051(const Call& c) { (void)c;     Value i_90868 = c[0]; 
return Value(equal(get(i_90868, NM(83), SITE(136716)), TX(486)));
}
// area 115804
Value w15076(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_90957 = c[0]; Value v_90958 = c[1]; Value t217558 = c[2]; if (t217558.undef()) t217558 = Value(0.34); Value s2_90959 = t217558; 
(void)({ const Value t217559 = self; ({ const Value t217560[] = {l_90957}; invoke(t217559, NM(314), SITE(136814), t217560, uint32_t(1)); }); });
(void)({ const Value t217561 = get(self, NM(186), SITE(136815)); invoke(t217561, NM(277), SITE(136816), nullptr, uint32_t(0)); });
if (truthy(v_90958)) {
{
(void)({ Value t217567 = get(self, NM(186), SITE(136820)); ({ const Value t217566 = (!truthy(({ const Value t217564 = global(NM(122), SITE(136818)); ({ const Value t217565[] = {v_90958}; invoke(t217564, NM(773), SITE(136819), t217565, uint32_t(1)); }); })) ? v_90958 : ({ const Value t217562 = self; ({ const Value t217563[] = {v_90958}; invoke(t217562, NM(779), SITE(136817), t217563, uint32_t(1)); }); })); set(t217567, NM(27), t217566, SITE(136821)); t217566; }); });
(void)({ const Value t217568 = get(self, NM(186), SITE(136822)); invoke(t217568, NM(204), SITE(136823), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_90959)) {
{
(void)({ const Value t217569 = self; ({ const Value t217570[] = {(equal(s2_90959, Value(true)) ? Value(0.34) : s2_90959)}; invoke(t217569, NM(190), SITE(136824), t217570, uint32_t(1)); }); });
(void)({ const Value t217571 = get(self, NM(186), SITE(136825)); invoke(t217571, NM(291), SITE(136826), nullptr, uint32_t(0)); });
}
}
return undefined;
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
// function 116417
Value w15142(const Call& c) { (void)c;     Value v_91391 = c[0]; 
return Value((num(v_91391) * 0.3));
}
// ribs 119250
Value w15307(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91909 = c[0]; Value col_91910 = c[1]; 
for (Walk t219524(listed({Value((-6.0)), Value(5.66)})); t219524.next();) { Value x_91911 = t219524.now();
{
(void)({ const Value t219525 = B14_91909; ({ const Value t219526[] = {x_91911, Value(0.0), Value(0.34), Value(G.H4_3773), col_91910, Value(0.3)}; invoke(t219525, NM(488), SITE(137917), t219526, uint32_t(6)); }); });
{ double y_91912 = 0.5;
for (; ({ double t219528 = y_91912; (t219528 < G.H4_3773); }); (void)(y_91912 = (y_91912 + 0.8))) {
(void)({ const Value t219529 = B14_91909; ({ const Value t219530[] = {add(x_91911, Value(0.17)), Value(y_91912), Value(0.05), listed({Value(70.0), Value(74.0), Value(80.0)})}; invoke(t219529, NM(349), SITE(137918), t219530, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// css 119886
Value w15337(const Call& c) { (void)c;     Value q2_92062 = c[0]; Value t219906 = c[1]; if (t219906.undef()) t219906 = Value(1.0); Value a2_92063 = t219906; 
return glue({TX(218), Value(double(i32(num(element(q2_92062, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_92062, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_92062, 2.0))) | i32(0.0))), TX(1), a2_92063, TX(22)});
}
// cliffhomes 120052
Value w15361(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92157 = c[0]; Value i_92158 = c[1]; Value T6_92159 = c[2]; 
Value P15_92160 = ({ const Value t220116[] = {K2_92157, i_92158, T6_92159}; call(G.begin2_3862, undefined, t220116, uint32_t(3)); }); Value mat5_92161 = ({ const Value t220117[] = {K2_92157, T6_92159}; call(G.matOf_3879, undefined, t220117, uint32_t(2)); }); const Value t220118 = K2_92157; needObject(t220118); Value c2_92162 = get(t220118, NM(186), SITE(138212)); Value L5_92163 = get(t220118, NM(207), SITE(138213)); Value r4_92164 = get(T6_92159, NM(61), SITE(138214)); Value rock3_92165 = ({ const Value t220119 = K2_92157; ({ const Value t220120[] = {get(i_92158, NM(522), SITE(138215)), get(K2_92157, NM(611), SITE(138216))}; invoke(t220119, NM(372), SITE(138217), t220120, uint32_t(2)); }); }); Value edge8_92166 = listed({listed({Value((-118.0)), Value((-3.0))}), listed({Value((-88.0)), Value(38.0), Value((-60.0)), Value(52.0)}), listed({Value((-30.0)), Value(66.0), Value(0.0), Value(58.0)}), listed({Value(36.0), Value(62.0), Value(62.0), Value(40.0)}), listed({Value(88.0), Value(28.0), Value(122.0), Value((-3.0))})});
(void)({ const Value t220121 = P15_92160; ({ const Value t220122[] = {edge8_92166, ({ const Value t220123 = K2_92157; ({ const Value t220124[] = {({ const Value t220125 = K2_92157; ({ const Value t220126[] = {rock3_92165, G.BLACK19_3810, Value(0.05)}; invoke(t220125, NM(480), SITE(138218), t220126, uint32_t(3)); }); })}; invoke(t220123, NM(479), SITE(138219), t220124, uint32_t(1)); }); }), Value(false)}; invoke(t220121, NM(722), SITE(138220), t220122, uint32_t(3)); }); });
(void)({ const Value t220127 = P15_92160; ({ const Value t220128[] = {edge8_92166, null}; invoke(t220127, NM(722), SITE(138221), t220128, uint32_t(2)); }); });
(void)({ const Value t220129 = P15_92160; ({ const Value t220130[] = {listed({listed({Value((-118.0)), Value((-3.0))}), listed({Value((-88.0)), Value(38.0), Value((-60.0)), Value(52.0)}), listed({Value((-70.0)), Value(30.0), Value((-74.0)), Value((-3.0))})}), ({ const Value t220131 = K2_92157; ({ const Value t220132[] = {({ const Value t220133 = K2_92157; ({ const Value t220134[] = {rock3_92165, G.BLACK19_3810, Value(((0.3 * num(get(L5_92163, NM(502), SITE(138222)))) + 0.1))}; invoke(t220133, NM(480), SITE(138223), t220134, uint32_t(3)); }); })}; invoke(t220131, NM(479), SITE(138224), t220132, uint32_t(1)); }); }), Value(false)}; invoke(t220129, NM(722), SITE(138225), t220130, uint32_t(3)); }); });
{ double j_92169 = 0.0;
for (; (j_92169 < 4.0); (j_92169 = (j_92169 + 1.0))) {
{
double y_92170 = (7.0 + (j_92169 * 11.0)); double a2_92171 = ({ double t220137 = ((-70.0) + (9.0 * j_92169)); (t220137 + (8.0 * num(({ const Value t220136[] = {Value(j_92169)}; call(r4_92164, undefined, t220136, uint32_t(1)); })))); }); double b_92172 = ({ double t220139 = (66.0 - (9.0 * j_92169)); (t220139 - (9.0 * num(({ const Value t220138[] = {Value((j_92169 + 4.0))}; call(r4_92164, undefined, t220138, uint32_t(1)); })))); });
(void)({ const Value t220140 = P15_92160; ({ const Value t220141[] = {Value(a2_92171), Value((y_92170 - 1.2)), Value((b_92172 - a2_92171)), Value(1.2), ({ const Value t220142[] = {listed({Value(190.0), Value(188.0), Value(180.0)})}; call(mat5_92161, undefined, t220142, uint32_t(1)); })}; invoke(t220140, NM(488), SITE(138226), t220141, uint32_t(5)); }); });
{ double x_92173 = (a2_92171 + 1.0);
for (; (x_92173 < (b_92172 - 5.0)); (void)(x_92173 = (x_92173 + 7.4))) {
{
Value q2_92174 = ({ const Value t220144[] = {get(i_92158, NM(516), SITE(138227)), Value(j_92169), Value(double(i32(x_92173) | i32(0.0)))}; call(G.hash_268, undefined, t220144, uint32_t(3)); });
if (less(q2_92174, Value(0.24), 0)) {
continue;
}
(void)({ const Value t220145 = P15_92160; ({ const Value t220146[] = {listed({listed({Value(x_92173), Value(y_92170)}), listed({Value(x_92173), Value((y_92170 + 5.4)), Value((x_92173 + 2.8)), Value((y_92170 + 5.6))}), listed({Value((x_92173 + 5.6)), Value((y_92170 + 5.4)), Value((x_92173 + 5.6)), Value(y_92170)})}), ({ const Value t220147 = K2_92157; ({ const Value t220148[] = {({ const Value t220149 = K2_92157; ({ const Value t220150[] = {({ const Value t220151 = mat5_92161; ({ const Value t220152[] = {(less(q2_92174, Value(0.5), 0) ? listed({Value(96.0), Value(122.0), Value(104.0)}) : listed({Value(84.0), Value(98.0), Value(110.0)}))}; invoke(t220151, NM(1757), SITE(138228), t220152, uint32_t(1)); }); }), (less(q2_92174, Value(0.5), 0) ? listed({Value(170.0), Value(226.0), Value(170.0)}) : G.WARM21_3648), Value((0.75 * num(({ const Value t220153 = L5_92163; ({ const Value t220154[] = {q2_92174, Value(1.0), Value((-3.0)), Value(0.5)}; invoke(t220153, NM(220), SITE(138229), t220154, uint32_t(4)); }); }))))}; invoke(t220149, NM(480), SITE(138230), t220150, uint32_t(3)); }); })}; invoke(t220147, NM(479), SITE(138231), t220148, uint32_t(1)); }); })}; invoke(t220145, NM(722), SITE(138232), t220146, uint32_t(2)); }); });
}
} }
}
} }
double u_92167 = Jmod(num(({ double t220156 = (num(get(K2_92157, NM(507), SITE(138233))) * 0.06); add(Value(t220156), ({ const Value t220155[] = {Value(9.0)}; call(r4_92164, undefined, t220155, uint32_t(1)); })); })), 2.0); double h4_92168 = (44.0 * num(({ const Value t220157[] = {Value(((u_92167 < 1.0) ? u_92167 : (2.0 - u_92167))), Value(0.15), Value(0.85)}; call(G.ease_267, undefined, t220157, uint32_t(3)); })));
(void)({ const Value t220158 = P15_92160; ({ const Value t220159[] = {listed({listed({listed({Value(8.0), Value(0.0)}), listed({Value(8.0), Value(48.0)})})}), ({ const Value t220160[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; call(mat5_92161, undefined, t220160, uint32_t(1)); }), Value(1.4)}; invoke(t220158, NM(210), SITE(138234), t220159, uint32_t(3)); }); });
(void)({ const Value t220161 = P15_92160; ({ const Value t220162[] = {Value(6.4), Value(h4_92168), Value(3.2), Value(3.6), ({ const Value t220163 = K2_92157; ({ const Value t220164[] = {G.WARM21_3648, Value(0.9)}; invoke(t220163, NM(479), SITE(138235), t220164, uint32_t(2)); }); })}; invoke(t220161, NM(488), SITE(138236), t220162, uint32_t(5)); }); });
if (less(get(L5_92163, NM(65), SITE(138237)), Value(0.02), 1)) {
(void)({ const Value t220165[] = {K2_92157, ({ const Value t220166 = P15_92160; ({ const Value t220167[] = {Value(0.0)}; invoke(t220166, NM(481), SITE(138238), t220167, uint32_t(1)); }); }), ({ const Value t220168 = P15_92160; ({ const Value t220169[] = {Value(22.0)}; invoke(t220168, NM(485), SITE(138239), t220169, uint32_t(1)); }); }), Value((80.0 * num(get(P15_92160, NM(302), SITE(138240))))), G.WARM21_3648, Value((0.2 * num(get(L5_92163, NM(65), SITE(138241)))))}; call(G.glow3_3199, undefined, t220165, uint32_t(6)); });
}
(void)({ const double t220170 = 1.0; set(c2_92162, NM(30), Value(t220170), SITE(138242)); t220170; });
return undefined;
}
// mystery 120195
Value w15367(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92232 = c[0]; Value i_92233 = c[1]; Value T6_92234 = c[2]; 
const Value t220448 = K2_92232; needObject(t220448); Value c2_92235 = get(t220448, NM(186), SITE(138412)); Value L5_92236 = get(t220448, NM(207), SITE(138413)); Value time_92237 = get(t220448, NM(507), SITE(138414)); Value box11_92238 = get(t220448, NM(488), SITE(138415)); Value m3_92239 = get(T6_92234, NM(302), SITE(138416)); Value X_92240 = get(T6_92234, NM(481), SITE(138417)); Value y_92241 = get(T6_92234, NM(8), SITE(138418)); double k_92242 = Jmod(num(get(i_92233, NM(516), SITE(138419))), 5.0); double W9_92243 = (130.0 * num(m3_92239)); double q2_92244 = (0.34 + (0.66 * num(get(L5_92236, NM(65), SITE(138420))))); Value col_92245 = element(listed({listed({Value(150.0), Value(226.0), Value(255.0)}), listed({Value(255.0), Value(214.0), Value(150.0)}), listed({Value(196.0), Value(170.0), Value(255.0)}), listed({Value(170.0), Value(255.0), Value(214.0)}), listed({Value(255.0), Value(170.0), Value(130.0)})}), k_92242);
if ((less(X_92240, Value((num(get(box11_92238, NM(7), SITE(138421))) - (W9_92243 * 2.4))), 0) || less(X_92240, add(get(K2_92232, NM(526), SITE(138422)), Value((W9_92243 * 2.4))), 1))) {
return undefined;
}
Value foot8_92247 = add(y_92241, Value((14.0 * num(m3_92239))));
if ((k_92242 == 0.0)) {
{
double a2_92252 = ((Jpow(Jmax(0.0, std::sin((num(time_92237) * 0.8))), 3.0) * 0.8) + 0.2);
(void)({ const Value t220449[] = {K2_92232, X_92240, foot8_92247, Value((W9_92243 * 1.6)), col_92245, Value(((0.85 * q2_92244) * a2_92252))}; call(G.glow3_3199, undefined, t220449, uint32_t(6)); });
(void)({ const Value t220450[] = {K2_92232, X_92240, foot8_92247, Value((W9_92243 * 0.6)), G.WHITE22_3809, Value(((0.5 * q2_92244) * a2_92252))}; call(G.glow3_3199, undefined, t220450, uint32_t(6)); });
}
} else {
if ((k_92242 == 1.0)) {
{
double a2_92253 = f15368(5.0, 34.0, 46.0, time_92237, i_92233);
(void)({ const Value t220451[] = {K2_92232, X_92240, foot8_92247, Value((W9_92243 * 1.4)), col_92245, Value((0.5 * q2_92244))}; call(G.glow3_3199, undefined, t220451, uint32_t(6)); });
Value g_92254 = ({ const Value t220452 = c2_92235; ({ const Value t220453[] = {Value(0.0), foot8_92247, Value(0.0), get(box11_92238, NM(8), SITE(138423))}; invoke(t220452, NM(301), SITE(138424), t220453, uint32_t(4)); }); });
(void)({ const Value t220454 = g_92254; ({ const Value t220455[] = {Value(0.0), ({ const Value t220456 = K2_92232; ({ const Value t220457[] = {col_92245, Value(((0.5 * a2_92253) * q2_92244))}; invoke(t220456, NM(479), SITE(138425), t220457, uint32_t(2)); }); })}; invoke(t220454, NM(45), SITE(138426), t220455, uint32_t(2)); }); });
(void)({ const Value t220458 = g_92254; ({ const Value t220459[] = {Value(1.0), ({ const Value t220460 = K2_92232; ({ const Value t220461[] = {col_92245, Value(0.0)}; invoke(t220460, NM(479), SITE(138427), t220461, uint32_t(2)); }); })}; invoke(t220458, NM(45), SITE(138428), t220459, uint32_t(2)); }); });
(void)({ const Value t220462 = g_92254; set(c2_92235, NM(27), t220462, SITE(138429)); t220462; });
(void)({ const Value t220463 = c2_92235; invoke(t220463, NM(119), SITE(138430), nullptr, uint32_t(0)); });
(void)({ const Value t220464 = c2_92235; ({ const Value t220465[] = {Value((num(X_92240) - (5.0 * num(m3_92239)))), foot8_92247}; invoke(t220464, NM(326), SITE(138431), t220465, uint32_t(2)); }); });
(void)({ const Value t220466 = c2_92235; ({ const Value t220467[] = {add(X_92240, Value((5.0 * num(m3_92239)))), foot8_92247}; invoke(t220466, NM(276), SITE(138432), t220467, uint32_t(2)); }); });
(void)({ const Value t220468 = c2_92235; ({ const Value t220469[] = {add(X_92240, Value((12.0 * num(m3_92239)))), get(box11_92238, NM(8), SITE(138433))}; invoke(t220468, NM(276), SITE(138434), t220469, uint32_t(2)); }); });
(void)({ const Value t220470 = c2_92235; ({ const Value t220471[] = {Value((num(X_92240) - (12.0 * num(m3_92239)))), get(box11_92238, NM(8), SITE(138435))}; invoke(t220470, NM(276), SITE(138436), t220471, uint32_t(2)); }); });
(void)({ const Value t220472 = c2_92235; invoke(t220472, NM(204), SITE(138437), nullptr, uint32_t(0)); });
}
} else {
if ((k_92242 == 2.0)) {
{
(void)({ const Value t220473[] = {K2_92232, X_92240, foot8_92247, Value((W9_92243 * 1.7)), col_92245, Value((0.7 * q2_92244))}; call(G.glow3_3199, undefined, t220473, uint32_t(6)); });
(void)({ const Value t220476 = ({ const Value t220474 = K2_92232; ({ const Value t220475[] = {G.BLACK19_3810, Value(0.8)}; invoke(t220474, NM(479), SITE(138438), t220475, uint32_t(2)); }); }); set(c2_92235, NM(27), t220476, SITE(138439)); t220476; });
{ double e_92255 = 0.0;
for (; (e_92255 < 3.0); (e_92255 = (e_92255 + 1.0))) {
{
double u_92256 = ((Jmod(({ double t220478 = (num(time_92237) * 0.012); (t220478 + (e_92255 / 3.0)); }), 1.0) * 2.0) - 1.0); Value x_92257 = add(X_92240, Value(((u_92256 * W9_92243) * 1.1))); double h4_92258 = ((30.0 + (16.0 * e_92255)) * num(m3_92239)); Value a2_92259 = ({ const Value t220479[] = {Value((1.0 - std::fabs(u_92256))), Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t220479, uint32_t(3)); });
(void)({ const double t220480 = (num(a2_92259) * 0.85); set(c2_92235, NM(30), Value(t220480), SITE(138440)); t220480; });
(void)({ const Value t220481 = c2_92235; invoke(t220481, NM(119), SITE(138441), nullptr, uint32_t(0)); });
(void)({ const Value t220482 = c2_92235; ({ const Value t220483[] = {Value((num(x_92257) - (7.0 * num(m3_92239)))), foot8_92247}; invoke(t220482, NM(326), SITE(138442), t220483, uint32_t(2)); }); });
(void)({ const Value t220484 = c2_92235; ({ const Value t220485[] = {Value((num(x_92257) - (6.0 * num(m3_92239)))), Value((num(foot8_92247) - (h4_92258 * 0.8))), Value((num(x_92257) - (1.6 * num(m3_92239)))), Value((num(foot8_92247) - h4_92258))}; invoke(t220484, NM(327), SITE(138443), t220485, uint32_t(4)); }); });
(void)({ const Value t220486 = c2_92235; ({ const Value t220487[] = {x_92257, Value((num(foot8_92247) - (h4_92258 * 1.12))), add(x_92257, Value((1.6 * num(m3_92239)))), Value((num(foot8_92247) - h4_92258))}; invoke(t220486, NM(327), SITE(138444), t220487, uint32_t(4)); }); });
(void)({ const Value t220488 = c2_92235; ({ const Value t220489[] = {add(x_92257, Value((6.0 * num(m3_92239)))), Value((num(foot8_92247) - (h4_92258 * 0.8))), add(x_92257, Value((7.0 * num(m3_92239)))), foot8_92247}; invoke(t220488, NM(327), SITE(138445), t220489, uint32_t(4)); }); });
(void)({ const Value t220490 = c2_92235; invoke(t220490, NM(204), SITE(138446), nullptr, uint32_t(0)); });
}
} }
(void)({ const double t220491 = 1.0; set(c2_92235, NM(30), Value(t220491), SITE(138447)); t220491; });
}
} else {
if ((k_92242 == 3.0)) {
{
{ double e_92260 = 0.0;
for (; (e_92260 < 5.0); (e_92260 = (e_92260 + 1.0))) {
{
double u_92261 = Jmod(std::floor((num(time_92237) * 0.9)), 8.0); double on14_92262 = (({ Value t220493 = element(listed({Value(0.0), Value(2.0), Value(4.0), Value(2.0), Value(1.0), Value(3.0), Value(3.0), Value(0.0)}), u_92261); equal(t220493, Value(e_92260)); }) ? 1.0 : 0.16); Value x_92263 = add(X_92240, Value((((e_92260 - 2.0) * 22.0) * num(m3_92239))));
(void)({ const Value t220494[] = {K2_92232, x_92263, foot8_92247, Value((W9_92243 * 0.5)), ({ Value t220495 = listed({listed({Value(170.0), Value(255.0), Value(214.0)}), listed({Value(255.0), Value(226.0), Value(150.0)}), listed({Value(255.0), Value(160.0), Value(160.0)}), listed({Value(170.0), Value(200.0), Value(255.0)}), listed({Value(220.0), Value(170.0), Value(255.0)})}); element(t220495, e_92260); }), Value(((0.85 * on14_92262) * q2_92244))}; call(G.glow3_3199, undefined, t220494, uint32_t(6)); });
}
} }
}
} else {
{
(void)({ const Value t220496[] = {K2_92232, X_92240, foot8_92247, Value(W9_92243), col_92245, Value((0.45 * q2_92244))}; call(G.glow3_3199, undefined, t220496, uint32_t(6)); });
Value d_92264 = ({ const Value t220497 = L5_92236; ({ const Value t220498[] = {listed({Value(196.0), Value(194.0), Value(188.0)})}; invoke(t220497, NM(193), SITE(138448), t220498, uint32_t(1)); }); });
{ double e_92265 = 0.0;
for (; (e_92265 < 46.0); (e_92265 = (e_92265 + 1.0))) {
{
const Value t220501 = listOf(({ double t220500 = e_92265; f380(time_92237, Value(0.035), Value(t220500), get(i_92233, NM(516), SITE(138449))); })); Value u_92266 = element(t220501, 0.0); Value r4_92267 = element(t220501, 1.0); double a2_92268 = ({ double t220504 = ({ Value t220503 = ({ const Value t220502[] = {Value(1.0)}; call(r4_92267, undefined, t220502, uint32_t(1)); }); (num(t220503) * G.TAU51_3808); }); (t220504 + (num(time_92237) * 0.16)); }); double R6_92269 = (({ double t220506 = (6.0 + (8.0 * num(({ const Value t220505[] = {Value(2.0)}; call(r4_92267, undefined, t220505, uint32_t(1)); })))); (t220506 + (46.0 * num(u_92266))); }) * num(m3_92239));
(void)({ const Value t220511 = ({ const Value t220507 = K2_92232; ({ const Value t220508[] = {({ const Value t220509 = K2_92232; ({ const Value t220510[] = {d_92264, col_92245, Value(0.3)}; invoke(t220509, NM(480), SITE(138450), t220510, uint32_t(3)); }); }), Value((0.6 * std::sin((M_PI * num(u_92266)))))}; invoke(t220507, NM(479), SITE(138451), t220508, uint32_t(2)); }); }); set(c2_92235, NM(27), t220511, SITE(138452)); t220511; });
(void)({ const Value t220512 = c2_92235; ({ const Value t220513[] = {add(X_92240, Value((std::cos(a2_92268) * R6_92269))), Value(((num(foot8_92247) - ((150.0 * num(m3_92239)) * num(u_92266))) + ((std::sin(a2_92268) * R6_92269) * 0.2))), Value(1.6), Value(1.6)}; invoke(t220512, NM(46), SITE(138453), t220513, uint32_t(4)); }); });
}
} }
}
}
}
}
}
return undefined;
}
// pickOf2 120389
Value w15381(const Call& c) { Globals& G = *now_; (void)c;     Value i_92315 = c[0]; Value l_92316 = c[1]; Value t220652 = c[2]; if (t220652.undef()) t220652 = Value(0.0); Value n3_92317 = t220652; 
return element(l_92316, std::floor(({ Value t220655 = ({ const Value t220653[] = {({ const Value t220654 = get(i_92315, NM(516), SITE(138550)); truthy(t220654) ? t220654 : Value(1.0); }), add(Value(8800.0), n3_92317)}; call(G.hash_268, undefined, t220653, uint32_t(2)); }); (num(t220655) * num(lengthOf(l_92316, SITE(138551)))); })));
}
// turn2 120868
Value w15418(const Call& c) { (void)c;     Value t_92551 = c[0]; Value v_92552 = c[1]; Value half6_92553 = c[2]; 
double T6_92554 = ((2.0 * num(half6_92553)) / num(v_92552)); double q2_92555 = Jmod((Jmod((num(t_92551) / T6_92554), 2.0) + 2.0), 2.0);
return ((q2_92555 < 1.0) ? listed({Value((((q2_92555 * 2.0) - 1.0) * num(half6_92553))), Value(1.0)}) : listed({Value(((3.0 - (q2_92555 * 2.0)) * num(half6_92553))), Value((-1.0))}));
}
// S18 121841
Value w15489(const Call& c) { (void)c;     Value u_92968 = c[0]; 
return Value(({ double t222431 = (num(u_92968) * num(u_92968)); (t222431 * (3.0 - (2.0 * num(u_92968)))); }));
}
// X 122364
double f15559(double u_93294, double b_93288, Value s2_93287) { 
return ((b_93288 * std::sin((u_93294 * 2.6))) + (0.08 * std::sin(num(add(Value((u_93294 * 7.0)), s2_93287)))));
}
// function 122488
Value w15577(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_93403 = c.fn->held_()[0]; const Value b_93404 = c.fn->held_()[1]; const Value k_93402 = c.fn->held_()[2];  Value set__93405 = c[0]; Value h4_93406 = c[1]; Value all6_93407 = c[2]; 
(void)(G.POOL3_3962 = all6_93407);
(void)({ Value t223126 = G.HELD_3961; ({ const Value t223125 = listed({({ const Value t223122[] = {Value(6.0), ({ const Value t223123[] = {a2_93403}; call(G.mid3_3228, undefined, t223123, uint32_t(1)); })}; call(set__93405, undefined, t223122, uint32_t(2)); }), ({ const Value t223124[] = {Value(6.0), b_93404}; call(set__93405, undefined, t223124, uint32_t(2)); })}); put(t223126, k_93402, t223125); t223125; }); });
return element(element(G.HELD_3961, k_93402), 0.0);
}
// fadeAt 123007
Value w15592(const Call& c) { Globals& G = *now_; (void)c;     Value u_93496 = c[0]; Value a2_93497 = c[1]; Value b_93498 = c[2]; Value r4_93499 = c[3]; 
return Value(({ Value t223368 = ({ const Value t223366[] = {Value(((num(u_93496) - num(a2_93497)) / num(r4_93499)))}; call(G.clamp4_264, undefined, t223366, uint32_t(1)); }); (num(t223368) * num(({ const Value t223367[] = {Value(((num(b_93498) - num(u_93496)) / num(r4_93499)))}; call(G.clamp4_264, undefined, t223367, uint32_t(1)); }))); }));
}
// oldshop 123599
Value w15621(const Call& c) { Globals& G = *now_; (void)c;     Value l_93653 = restArgs(c, 0); 
return ({ Arr* t223562 = array(3); t223562->push(TX(13675)); t223562->push(G.oldshop__7961); spread(t223562, l_93653); const Value t223562r = call(G.whole_3986, undefined, t223562->a, uint32_t(t223562->n)); keep(t223562); t223562r; });
}
// fishharbour 125760
Value w15723(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94310 = c[0]; Value i_94311 = c[1]; Value T6_94312 = c[2]; 
Value y02_94313 = ({ const Value t225167 = K2_94310; ({ const Value t225168[] = {Value(0.0), get(i_94311, NM(522), SITE(140920))}; invoke(t225167, NM(524), SITE(140921), t225168, uint32_t(2)); }); }); Value P15_94314 = ({ const Value t225169[] = {K2_94310, get(T6_94312, NM(481), SITE(140922)), y02_94313, get(T6_94312, NM(302), SITE(140923)), get(T6_94312, NM(49), SITE(140924))}; call(G.pen6_3919, undefined, t225169, uint32_t(5)); }); Value f3_94315 = ({ const Value t225170[] = {K2_94310}; call(G.near6_3195, undefined, t225170, uint32_t(1)); }); Value s2_94316 = get(i_94311, NM(516), SITE(140925));
(void)({ const Value t225171 = P15_94314; ({ const Value t225172[] = {Value((-60.0)), Value((-0.6)), Value(120.0), Value(3.0), ({ const Value t225173[] = {listed({Value(178.0), Value(174.0), Value(162.0)})}; call(f3_94315, undefined, t225173, uint32_t(1)); })}; invoke(t225171, NM(488), SITE(140926), t225172, uint32_t(5)); }); });
{ double e_94317 = 0.0;
for (; (e_94317 < 24.0); (e_94317 = (e_94317 + 1.0))) {
(void)({ const Value t225175[] = {P15_94314, Value((((-60.0) + (e_94317 * 2.6)) - 2.0)), Value(((-0.2) + (0.5 * double(i32(e_94317) & i32(1.0))))), ({ const Value t225176[] = {listed({Value(164.0), Value(162.0), Value(152.0)})}; call(f3_94315, undefined, t225176, uint32_t(1)); })}; call(G.tetra_4057, undefined, t225175, uint32_t(4)); });
} }
(void)({ const Value t225177 = P15_94314; ({ const Value t225178[] = {Value(48.0), Value(2.2), Value(2.2), Value(6.0), ({ const Value t225179[] = {listed({Value(226.0), Value(70.0), Value(56.0)})}; call(f3_94315, undefined, t225179, uint32_t(1)); })}; invoke(t225177, NM(488), SITE(140927), t225178, uint32_t(5)); }); });
(void)({ const Value t225180 = P15_94314; ({ const Value t225181[] = {Value(49.1), Value(8.6), Value(0.8), ({ const Value t225182 = K2_94310; ({ const Value t225183[] = {({ const Value t225184 = K2_94310; ({ const Value t225185[] = {({ const Value t225186 = get(K2_94310, NM(207), SITE(140928)); ({ const Value t225187[] = {listed({Value(200.0), Value(190.0), Value(170.0)})}; invoke(t225186, NM(193), SITE(140929), t225187, uint32_t(1)); }); }), G.RED17_3912, Value(({ Value t225189 = ({ const Value t225188[] = {K2_94310}; call(G.eve3_3928, undefined, t225188, uint32_t(1)); }); (num(t225189) * ((std::sin((num(get(K2_94310, NM(507), SITE(140930))) * 1.4)) > 0.2) ? 1.0 : 0.1)); }))}; invoke(t225184, NM(480), SITE(140931), t225185, uint32_t(3)); }); })}; invoke(t225182, NM(479), SITE(140932), t225183, uint32_t(1)); }); })}; invoke(t225180, NM(349), SITE(140933), t225181, uint32_t(4)); }); });
if ((less(({ const Value t225190[] = {K2_94310}; call(G.eve3_3928, undefined, t225190, uint32_t(1)); }), Value(0.1), 1) && (std::sin((num(get(K2_94310, NM(507), SITE(140934))) * 1.4)) > 0.2))) {
(void)({ const Value t225191[] = {K2_94310, ({ const Value t225192 = P15_94314; ({ const Value t225193[] = {Value(49.0)}; invoke(t225192, NM(481), SITE(140935), t225193, uint32_t(1)); }); }), ({ const Value t225194 = P15_94314; ({ const Value t225195[] = {Value(8.6)}; invoke(t225194, NM(485), SITE(140936), t225195, uint32_t(1)); }); }), Value((8.0 * num(get(P15_94314, NM(302), SITE(140937))))), G.RED17_3912, Value(0.5)}; call(G.glow3_3199, undefined, t225191, uint32_t(6)); });
}
{ double e_94318 = 0.0;
for (; (e_94318 < 6.0); (e_94318 = (e_94318 + 1.0))) {
{
double z_94319 = ({ double t225197 = (num(get(i_94311, NM(522), SITE(140938))) - 7.0); (t225197 - (2.0 * double(i32(e_94318) & i32(1.0)))); }); double m3_94320 = ({ Value t225198 = get(K2_94310, NM(116), SITE(140939)); (num(t225198) / num(add(Value(z_94319), get(K2_94310, NM(517), SITE(140940))))); }); Value Q6_94321 = ({ const Value t225199[] = {K2_94310, ({ const Value t225200 = K2_94310; ({ const Value t225201[] = {Value(({ double t225205 = ({ double t225202 = (num(get(i_94311, NM(103), SITE(140941))) - 36.0); (t225202 + (e_94318 * 13.0)); }); (t225205 + (3.0 * num(({ const Value t225203 = T6_94312; ({ const Value t225204[] = {Value(e_94318)}; invoke(t225203, NM(61), SITE(140942), t225204, uint32_t(1)); }); })))); })), Value(z_94319)}; invoke(t225200, NM(523), SITE(140943), t225201, uint32_t(2)); }); }), Value(({ Value t225209 = ({ const Value t225206 = K2_94310; ({ const Value t225207[] = {Value(0.0), Value(z_94319)}; invoke(t225206, NM(524), SITE(140944), t225207, uint32_t(2)); }); }); (num(t225209) - ((0.1 * std::sin(({ double t225208 = (num(get(K2_94310, NM(507), SITE(140945))) * 0.8); (t225208 + e_94318); }))) * m3_94320)); })), Value(m3_94320), get(T6_94312, NM(49), SITE(140946)), Value((truthy(double(i32(e_94318) & i32(1.0))) ? 1.0 : (-1.0)))}; call(G.pen6_3919, undefined, t225199, uint32_t(6)); });
(void)({ const Value t225210[] = {K2_94310, Q6_94321, add(Value(e_94318), s2_94316), f3_94315}; call(G.boat3_4056, undefined, t225210, uint32_t(4)); });
}
} }
(void)({ const Value t225211 = P15_94314; ({ const Value t225212[] = {listed({listed({listed({Value((-50.0)), Value(2.0)}), listed({Value((-50.0)), Value(10.0)}), listed({Value((-44.0)), Value(13.0)})})}), ({ const Value t225213[] = {listed({Value(210.0), Value(150.0), Value(50.0)})}; call(f3_94315, undefined, t225213, uint32_t(1)); }), Value(1.8)}; invoke(t225211, NM(210), SITE(140947), t225212, uint32_t(3)); }); });
return undefined;
}
// function 126608
Value w15803(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_94811 = c.fn->held_()[0]; const Value q2_94812 = c.fn->held_()[1]; const Value T6_94813 = c.fn->held_()[2];  Value X_94814 = c[0]; Value d_94815 = c[1]; Value u_94816 = c[2]; 
(void)({ const Value t226556 = K2_94811; ({ const Value t226557[] = {X_94814, get(q2_94812, NM(522), SITE(141644)), ({ Obj* t226558 = object(3); copyInto(t226558, ({ const Value t226559 = K2_94811; ({ const Value t226560[] = {get(q2_94812, NM(532), SITE(141645))}; invoke(t226559, NM(578), SITE(141646), t226560, uint32_t(1)); }); })); t226558->put(NM(370), d_94815); t226558->put(NM(784), ({ const Value t226561[] = {u_94816}; call(G.step3_4080, undefined, t226561, uint32_t(1)); })); Value{t226558}; })}; invoke(t226556, NM(579), SITE(141647), t226557, uint32_t(3)); }); });
(void)({ const Value t226562 = K2_94811; ({ const Value t226563[] = {TX(13737), add(X_94814, Value((num(d_94815) * 1.3))), get(q2_94812, NM(522), SITE(141648)), made(SHAPE(1916), {d_94815, Value((num(u_94816) * 7.0)), (less(({ const Value t226564 = T6_94813; ({ const Value t226565[] = {Value(4.0)}; invoke(t226564, NM(61), SITE(141649), t226565, uint32_t(1)); }); }), Value(0.75), 0) ? TX(13738) : TX(2025))})}; invoke(t226562, NM(1161), SITE(141650), t226563, uint32_t(4)); }); });
const Value t226572 = listOf(listed({({ const Value t226566 = K2_94811; ({ const Value t226567[] = {X_94814, get(q2_94812, NM(522), SITE(141651))}; invoke(t226566, NM(523), SITE(141652), t226567, uint32_t(2)); }); }), ({ const Value t226568 = K2_94811; ({ const Value t226569[] = {({ const Value t226570 = get(K2_94811, NM(515), SITE(141653)); ({ const Value t226571[] = {X_94814}; invoke(t226570, NM(42), SITE(141654), t226571, uint32_t(1)); }); }), get(q2_94812, NM(522), SITE(141655))}; invoke(t226568, NM(524), SITE(141656), t226569, uint32_t(2)); }); }), get(T6_94813, NM(302), SITE(141657))})); Value x_94817 = element(t226572, 0.0); Value y_94818 = element(t226572, 1.0); Value m3_94819 = element(t226572, 2.0);
(void)({ const Value t226573 = get(K2_94811, NM(186), SITE(141658)); invoke(t226573, NM(119), SITE(141659), nullptr, uint32_t(0)); });
(void)({ const Value t226574 = get(K2_94811, NM(186), SITE(141660)); ({ const Value t226575[] = {add(x_94817, Value(((num(d_94815) * 0.3) * num(m3_94819)))), Value((num(y_94818) - (0.85 * num(m3_94819))))}; invoke(t226574, NM(326), SITE(141661), t226575, uint32_t(2)); }); });
(void)({ const Value t226576 = get(K2_94811, NM(186), SITE(141662)); ({ const Value t226577[] = {add(x_94817, Value(((num(d_94815) * 0.8) * num(m3_94819)))), Value((num(y_94818) - (0.4 * num(m3_94819)))), add(x_94817, Value(((num(d_94815) * 1.5) * num(m3_94819)))), Value((num(y_94818) - (0.5 * num(m3_94819))))}; invoke(t226576, NM(327), SITE(141663), t226577, uint32_t(4)); }); });
(void)({ Value t226582 = get(K2_94811, NM(186), SITE(141664)); ({ const Value t226581 = ({ const Value t226579 = ({ const Value t226578[] = {K2_94811}; call(G.near6_3195, undefined, t226578, uint32_t(1)); }); ({ const Value t226580[] = {listed({Value(190.0), Value(60.0), Value(60.0)})}; call(t226579, undefined, t226580, uint32_t(1)); }); }); set(t226582, NM(289), t226581, SITE(141665)); t226581; }); });
(void)({ const double t226583 = 0.9; set(get(K2_94811, NM(186), SITE(141666)), NM(290), Value(t226583), SITE(141667)); t226583; });
(void)({ const Value t226584 = get(K2_94811, NM(186), SITE(141668)); invoke(t226584, NM(291), SITE(141669), nullptr, uint32_t(0)); });
return undefined;
}
// manju 127036
Value w15848(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95137 = c[0]; Value q2_95138 = c[1]; Value T6_95139 = c[2]; 
Value P15_95140 = ({ const Value t227578[] = {K2_95137, T6_95139}; call(G.at11_4075, undefined, t227578, uint32_t(2)); }); Value f3_95141 = ({ const Value t227579[] = {K2_95137}; call(G.near6_3195, undefined, t227579, uint32_t(1)); });
(void)({ const Value t227580 = T6_95139; ({ const Value t227581[] = {get(T6_95139, NM(7), SITE(142242)), get(T6_95139, NM(8), SITE(142243)), Value(1.7)}; invoke(t227580, NM(239), SITE(142244), t227581, uint32_t(3)); }); });
(void)({ const Value t227582[] = {K2_95137, P15_95140, Value(2.6), TX(13784), listed({Value(120.0), Value(70.0), Value(50.0)}), listed({listed({Value(190.0), Value(130.0), Value(90.0)}), listed({Value(236.0), Value(226.0), Value(206.0)})}), get(q2_95138, NM(532), SITE(142245))}; call(G.stand4_4082, undefined, t227582, uint32_t(7)); });
{ double e_95142 = 0.0;
for (; (e_95142 < 3.0); (e_95142 = (e_95142 + 1.0))) {
(void)({ const Value t227584 = P15_95140; ({ const Value t227585[] = {Value((-0.9)), Value((0.86 + (e_95142 * 0.26))), Value(0.9), Value(0.24), ({ const Value t227586[] = {listed({Value(206.0), Value(170.0), Value(120.0)})}; call(f3_95141, undefined, t227586, uint32_t(1)); })}; invoke(t227584, NM(488), SITE(142246), t227585, uint32_t(5)); }); });
} }
(void)({ const Value t227587[] = {K2_95137, P15_95140, Value((-0.5)), Value(1.7), Value(0.7), Value(2.6), Value(1.3), get(q2_95138, NM(532), SITE(142247))}; call(G.steam_3977, undefined, t227587, uint32_t(8)); });
(void)({ const Value t227588 = K2_95137; ({ const Value t227589[] = {add(get(q2_95138, NM(103), SITE(142248)), Value(0.7)), add(get(q2_95138, NM(522), SITE(142249)), Value(0.3)), ({ Obj* t227590 = object(4); copyInto(t227590, ({ const Value t227591 = K2_95137; ({ const Value t227592[] = {get(q2_95138, NM(532), SITE(142250))}; invoke(t227591, NM(578), SITE(142251), t227592, uint32_t(1)); }); })); t227590->put(NM(588), TX(13750)); t227590->put(NM(297), Value(1.0)); t227590->put(NM(597), TX(2287)); Value{t227590}; })}; invoke(t227588, NM(579), SITE(142252), t227589, uint32_t(3)); }); });
if (less(({ const Value t227593 = T6_95139; ({ const Value t227594[] = {Value(1.0)}; invoke(t227593, NM(61), SITE(142253), t227594, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ double t227595 = (num(get(q2_95138, NM(103), SITE(142254))) - 1.9); double t227596 = (num(get(q2_95138, NM(522), SITE(142255))) - 0.2); Value t227597 = add(get(q2_95138, NM(532), SITE(142256)), Value(3.0)); f4031(K2_95137, Value(t227595), Value(t227596), t227597, made(SHAPE(2230), {Value(1.0)})); });
}
return undefined;
}
// squiddry 127197
Value w15865(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95251 = c[0]; Value q2_95252 = c[1]; Value T6_95253 = c[2]; 
Value P15_95254 = ({ const Value t227923[] = {K2_95251, T6_95253}; call(G.at11_4075, undefined, t227923, uint32_t(2)); }); Value f3_95255 = ({ const Value t227924[] = {K2_95251}; call(G.near6_3195, undefined, t227924, uint32_t(1)); });
for (Walk t227925(listed({Value((-3.0)), Value(0.0), Value(3.0)})); t227925.next();) { Value a2_95256 = t227925.now();
(void)({ const Value t227926 = P15_95254; ({ const Value t227927[] = {listed({listed({listed({a2_95256, Value(0.0)}), listed({a2_95256, Value(1.9)})})}), ({ const Value t227928[] = {listed({Value(140.0), Value(116.0), Value(84.0)})}; call(f3_95255, undefined, t227928, uint32_t(1)); }), Value(1.4)}; invoke(t227926, NM(210), SITE(142484), t227927, uint32_t(3)); }); });
}
(void)({ const Value t227929 = P15_95254; ({ const Value t227930[] = {listed({listed({listed({Value((-3.1)), Value(1.8)}), listed({Value(3.1), Value(1.8)})}), listed({listed({Value((-3.1)), Value(1.1)}), listed({Value(3.1), Value(1.1)})})}), get(T6_95253, NM(190), SITE(142485)), Value(0.8)}; invoke(t227929, NM(210), SITE(142486), t227930, uint32_t(3)); }); });
{ double e_95257 = 0.0;
for (; (e_95257 < 26.0); (e_95257 = (e_95257 + 1.0))) {
{
double a2_95258 = ((-2.9) + (Jmod(e_95257, 13.0) * 0.47)); double y_95259 = ((e_95257 < 13.0) ? 1.8 : 1.1); double sw_95260 = (0.05 * std::sin(({ double t227932 = (num(get(K2_95251, NM(507), SITE(142487))) * 2.2); (t227932 + e_95257); })));
(void)({ const Value t227933 = P15_95254; ({ const Value t227934[] = {listed({listed({Value((a2_95258 - 0.1)), Value(y_95259)}), listed({Value((a2_95258 + 0.1)), Value(y_95259)}), listed({Value(((a2_95258 + 0.16) + sw_95260)), Value((y_95259 - 0.14))}), listed({Value(((a2_95258 + 0.07) + sw_95260)), Value((y_95259 - 0.42))}), listed({Value(((a2_95258 - 0.05) + sw_95260)), Value((y_95259 - 0.42))}), listed({Value(((a2_95258 - 0.14) + sw_95260)), Value((y_95259 - 0.14))})}), ({ const Value t227935[] = {listed({Value(232.0), Value(216.0), Value(190.0)})}; call(f3_95255, undefined, t227935, uint32_t(1)); }), Value(false)}; invoke(t227933, NM(487), SITE(142488), t227934, uint32_t(3)); }); });
}
} }
return undefined;
}
// greensign 127239
Value w15870(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95285 = c[0]; Value q2_95286 = c[1]; Value T6_95287 = c[2]; 
Value P15_95288 = ({ const Value t228005[] = {K2_95285, T6_95287}; call(G.at11_4075, undefined, t228005, uint32_t(2)); }); Value f3_95289 = ({ const Value t228006[] = {K2_95285}; call(G.near6_3195, undefined, t228006, uint32_t(1)); }); Value W9_95290 = ({ const Value t228007[] = {listed({Value(242.0), Value(244.0), Value(242.0)})}; call(f3_95289, undefined, t228007, uint32_t(1)); }); Value k_95291 = ({ const Value t228008[] = {get(q2_95286, NM(532), SITE(142514)), Value(3.0)}; call(G.mod2_3982, undefined, t228008, uint32_t(2)); }); const Value t228011 = listOf(({ Value t228010 = G.ROUTES_4089; element(t228010, ({ const Value t228009[] = {get(q2_95286, NM(532), SITE(142515)), Value(8.0)}; call(G.mod2_3982, undefined, t228009, uint32_t(2)); })); })); Value near1_95292 = element(t228011, 0.0); Value far1_95293 = element(t228011, 1.0); Value gap3_95294 = element(t228011, 2.0); double w_95295 = 4.6;
(void)({ const Value t228012 = P15_95288; ({ const Value t228013[] = {listed({listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-1.7)), Value(5.4)})}), listed({listed({Value(1.7), Value(0.0)}), listed({Value(1.7), Value(5.4)})})}), ({ const Value t228014[] = {listed({Value(176.0), Value(180.0), Value(180.0)})}; call(f3_95289, undefined, t228014, uint32_t(1)); }), Value(Jmax(1.6, (0.14 * num(get(P15_95288, NM(302), SITE(142516))))))}; invoke(t228012, NM(210), SITE(142517), t228013, uint32_t(3)); }); });
(void)({ const Value t228015 = P15_95288; ({ const Value t228016[] = {Value(((-w_95295) / 2.0)), Value(2.7), Value(w_95295), Value(2.7), W9_95290}; invoke(t228015, NM(488), SITE(142518), t228016, uint32_t(5)); }); });
(void)({ const Value t228017 = P15_95288; ({ const Value t228018[] = {Value((((-w_95295) / 2.0) + 0.07)), Value(2.77), Value((w_95295 - 0.14)), Value(2.56), ({ const Value t228019 = K2_95285; ({ const Value t228020[] = {({ const Value t228021 = K2_95285; ({ const Value t228022[] = {({ const Value t228023 = get(K2_95285, NM(207), SITE(142519)); ({ const Value t228024[] = {listed({Value(16.0), Value(112.0), Value(72.0)})}; invoke(t228023, NM(193), SITE(142520), t228024, uint32_t(1)); }); }), listed({Value(30.0), Value(150.0), Value(96.0)}), Value((0.5 * num(({ const Value t228025[] = {K2_95285}; call(G.eve3_3928, undefined, t228025, uint32_t(1)); }))))}; invoke(t228021, NM(480), SITE(142521), t228022, uint32_t(3)); }); })}; invoke(t228019, NM(479), SITE(142522), t228020, uint32_t(1)); }); }), Value(false)}; invoke(t228017, NM(488), SITE(142523), t228018, uint32_t(6)); }); });
if (equal(k_95291, Value(2.0))) {
{
(void)({ const Value t228026 = P15_95288; ({ const Value t228027[] = {TX(13795), Value(0.0), Value(4.6), Value(0.46), W9_95290}; invoke(t228026, NM(39), SITE(142524), t228027, uint32_t(5)); }); });
(void)({ const Value t228028 = P15_95288; ({ const Value t228029[] = {TX(13796), Value(0.0), Value(3.9), Value(0.5), W9_95290}; invoke(t228028, NM(39), SITE(142525), t228029, uint32_t(5)); }); });
(void)({ const Value t228030 = listed({listed({TX(304), Value(0.0)}), listed({TX(13797), Value(1.0)}), listed({TX(13798), Value(2.0)})}); ({ const Value t228031[] = {Value(function(w15871, "", 1, {P15_95288, W9_95290, f3_95289}, 2))}; invoke(t228030, NM(21), SITE(142526), t228031, uint32_t(1)); }); });
}
} else {
{ double e_95298 = 0.0;
for (; (e_95298 < 2.0); (e_95298 = (e_95298 + 1.0))) {
{
const Value t228034 = listOf(({ Value t228033 = G.PLACES4_4088; element(t228033, (truthy(e_95298) ? far1_95293 : near1_95292)); })); Value jp_95299 = element(t228034, 0.0); Value en_95300 = element(t228034, 1.0); double y_95301 = (4.36 - (e_95298 * 1.24));
(void)({ const Value t228035 = P15_95288; ({ const Value t228036[] = {jp_95299, Value((-2.0)), Value(y_95301), Value(0.66), W9_95290, TX(13)}; invoke(t228035, NM(39), SITE(142527), t228036, uint32_t(6)); }); });
(void)({ const Value t228037 = P15_95288; ({ const Value t228038[] = {en_95300, Value((-2.0)), Value((y_95301 - 0.34)), Value(0.26), W9_95290, TX(13)}; invoke(t228037, NM(39), SITE(142528), t228038, uint32_t(6)); }); });
(void)({ const Value t228039 = P15_95288; ({ const Value t228040[] = {add(Value(({ double t228042 = (8.0 + double(i32((num(({ const Value t228041[] = {get(q2_95286, NM(532), SITE(142529)), Value(8.0)}; call(G.hash_268, undefined, t228041, uint32_t(2)); })) * 40.0)) | i32(0.0))); (t228042 + (e_95298 * num(gap3_95294))); })), TX(627)), Value(2.05), Value(y_95301), Value(0.54), W9_95290, TX(9)}; invoke(t228039, NM(39), SITE(142530), t228040, uint32_t(6)); }); });
}
} }
}
return undefined;
}
// day16 127883
Value w15927(const Call& c) { (void)c;     Value e_95584 = c[0]; 
return Value(less(get(e_95584, NM(65), SITE(142912)), Value(0.6), 0));
}
// plain9 127899
Value w15939(const Call& c) { Globals& G = *now_; (void)c;     Value X_95610 = c[0]; Value z_95611 = c[1]; Value base11_95612 = c[2]; Value k_95613 = c[3]; Value sd_95614 = c[4]; 
Value n3_95615 = ({ const Value t228770[] = {sd_95614, k_95613, X_95610, Value(((num(z_95611) * 0.42) + 230.0)), Value(((num(z_95611) * 0.15) + 70.0)), Value(((num(z_95611) * 0.05) + 22.0))}; call(G.N35_4125, undefined, t228770, uint32_t(6)); }); double low9_95616 = ({ double t228771 = (num(base11_95612) - 0.8); (t228771 + ((Jmin(num(z_95611), 900.0) * 0.001) * num(n3_95615))); });
if (less(z_95611, Value(1500.0), 0)) {
return Value(low9_95616);
}
Value on14_95617 = ({ const Value t228772[] = {({ const Value t228773[] = {sd_95614, add(k_95613, Value(160.0)), Value((num(X_95610) / 11000.0))}; call(G.noise_269, undefined, t228773, uint32_t(3)); }), Value((-0.55)), Value(0.05)}; call(G.ease_267, undefined, t228772, uint32_t(3)); });
return Value((low9_95616 + ({ double t228776 = (num(on14_95617) * (less(z_95611, Value(2500.0), 0) ? 60.0 : (less(z_95611, Value(5000.0), 0) ? 230.0 : (less(z_95611, Value(9000.0), 0) ? 480.0 : (less(z_95611, Value(20000.0), 0) ? 900.0 : 1500.0))))); (t228776 * ({ double t228775 = (0.2 + (1.0 * num(({ const Value t228774[] = {sd_95614, add(k_95613, Value(100.0)), X_95610, Value(((num(z_95611) * 0.24) + 500.0))}; call(G.ribs2_4127, undefined, t228774, uint32_t(4)); })))); (t228775 + (0.16 * num(n3_95615))); })); })));
}
// R_ 130072
Value w16097(const Call& c) { Globals& G = *now_; (void)c;     Value sc_96258 = c[0]; Value K2_96259 = c[1]; 
return ({ const Value t229907 = K2_96259; Value t229906 = get(t229907, NM(365), SITE(143748)); if (t229906.none()) { t229906 = ({ const Value t229908[] = {({ const Value t229909 = sc_96258; ({ const Value t229910[] = {get(K2_96259, NM(566), SITE(143750)), Value(0.7)}; invoke(t229909, NM(512), SITE(143751), t229910, uint32_t(2)); }); }), get(K2_96259, NM(259), SITE(143752))}; call(G.dim6_4215, undefined, t229908, uint32_t(2)); }); set(t229907, NM(365), t229906, SITE(143749)); } t229906; });
}
// plane 131291
Value w16163(const Call& c) { Globals& G = *now_; (void)c;     Value T6_96664 = c[0]; Value sc_96665 = c[1]; Value L5_96666 = c[2]; Value i_96667 = c[3]; 
const Value t230476 = T6_96664; needObject(t230476); Value a2_96668 = get(t230476, NM(60), SITE(144030)); Value box11_96669 = get(t230476, NM(488), SITE(144031)); Value m3_96670 = get(i_96667, NM(103), SITE(144032)); Value W9_96671 = G.PLANE_1244; Value ochre_96672 = G.PLASTER_1262; Value white2_96673 = listed({Value(250.0), Value(246.0), Value(232.0)}); Value X_96674 = listed({get(W9_96671, NM(6), SITE(144033)), Value(6.4), Value(11.0), get(W9_96671, NM(390), SITE(144034))}); Value y_96677 = get(W9_96671, NM(176), SITE(144035));
for (Walk t230477(listed({Value((-1.0)), Value(1.0)})); t230477.next();) { Value e_96683 = t230477.now();
{
{ double n3_96686 = 0.0;
for (; (n3_96686 < 3.0); (n3_96686 = (n3_96686 + 1.0))) {
{
Value p_96687 = element(X_96674, n3_96686); Value q2_96688 = element(X_96674, (n3_96686 + 1.0)); const Value t230479 = listOf((less(e_96683, Value(0.0), 1) ? listed({p_96687, q2_96688}) : listed({q2_96688, p_96687}))); Value s2_96689 = element(t230479, 0.0); Value t_96690 = element(t230479, 1.0); Value S44_96691 = add(m3_96670, Value((num(e_96683) * num(s2_96689)))); Value V5_96692 = add(m3_96670, Value((num(e_96683) * num(t_96690))));
(void)({ const Value t230480 = L5_96666; ({ const Value t230481[] = {({ const Value t230482[] = {S44_96691, f16164(s2_96689, W9_96671), f16166(s2_96689, y_96677, W9_96671)}; call(a2_96668, undefined, t230482, uint32_t(3)); }), ({ const Value t230483[] = {S44_96691, f16165(s2_96689, W9_96671), f16166(s2_96689, y_96677, W9_96671)}; call(a2_96668, undefined, t230483, uint32_t(3)); }), ({ const Value t230484[] = {V5_96692, f16165(t_96690, W9_96671), f16166(t_96690, y_96677, W9_96671)}; call(a2_96668, undefined, t230484, uint32_t(3)); }), ({ const Value t230485[] = {V5_96692, f16164(t_96690, W9_96671), f16166(t_96690, y_96677, W9_96671)}; call(a2_96668, undefined, t230485, uint32_t(3)); }), ({ const Value t230486 = sc_96665; ({ const Value t230487[] = {ochre_96672}; invoke(t230486, NM(512), SITE(144036), t230487, uint32_t(1)); }); }), Value(3.0)}; invoke(t230480, NM(767), SITE(144037), t230481, uint32_t(6)); }); });
(void)({ const Value t230488[] = {T6_96664, L5_96666, m3_96670, listed({listed({Value((num(e_96683) * num(t_96690))), f16164(t_96690, W9_96671)}), listed({Value((num(e_96683) * num(t_96690))), f16165(t_96690, W9_96671)}), listed({Value((num(e_96683) * num(s2_96689))), f16165(s2_96689, W9_96671)}), listed({Value((num(e_96683) * num(s2_96689))), f16164(s2_96689, W9_96671)})}), Value(function(w16167, "", 0, {y_96677}, 2)), ochre_96672, listed({Value((-num(get(W9_96671, NM(390), SITE(144038))))), get(W9_96671, NM(390), SITE(144039)), Value(6.4), Value(17.0)}), Value(10.0)}; call(G.soffit_4300, undefined, t230488, uint32_t(8)); });
(void)({ const Value t230489 = L5_96666; ({ const Value t230490[] = {({ const Value t230491[] = {V5_96692, f16164(t_96690, W9_96671), y_96677}; call(a2_96668, undefined, t230491, uint32_t(3)); }), ({ const Value t230492[] = {S44_96691, f16164(s2_96689, W9_96671), y_96677}; call(a2_96668, undefined, t230492, uint32_t(3)); }), ({ const Value t230493[] = {S44_96691, f16164(s2_96689, W9_96671), f16166(s2_96689, y_96677, W9_96671)}; call(a2_96668, undefined, t230493, uint32_t(3)); }), ({ const Value t230494[] = {V5_96692, f16164(t_96690, W9_96671), f16166(t_96690, y_96677, W9_96671)}; call(a2_96668, undefined, t230494, uint32_t(3)); }), ({ const Value t230495[] = {ochre_96672, Value(0.86)}; call(G.dim7_4295, undefined, t230495, uint32_t(2)); }), Value(3.0)}; invoke(t230489, NM(767), SITE(144040), t230490, uint32_t(6)); }); });
(void)({ const Value t230496 = L5_96666; ({ const Value t230497[] = {({ const Value t230498[] = {V5_96692, Value((num(f16164(t_96690, W9_96671)) - 0.02)), add(y_96677, Value(0.1))}; call(a2_96668, undefined, t230498, uint32_t(3)); }), ({ const Value t230499[] = {S44_96691, Value((num(f16164(s2_96689, W9_96671)) - 0.02)), add(y_96677, Value(0.1))}; call(a2_96668, undefined, t230499, uint32_t(3)); }), ({ const Value t230500[] = {S44_96691, Value((num(f16164(s2_96689, W9_96671)) - 0.02)), add(y_96677, Value(0.2))}; call(a2_96668, undefined, t230500, uint32_t(3)); }), ({ const Value t230501[] = {V5_96692, Value((num(f16164(t_96690, W9_96671)) - 0.02)), add(y_96677, Value(0.2))}; call(a2_96668, undefined, t230501, uint32_t(3)); }), white2_96673, Value(3.0)}; invoke(t230496, NM(767), SITE(144041), t230497, uint32_t(6)); }); });
(void)({ const Value t230502 = L5_96666; ({ const Value t230503[] = {({ const Value t230504[] = {S44_96691, f16165(s2_96689, W9_96671), y_96677}; call(a2_96668, undefined, t230504, uint32_t(3)); }), ({ const Value t230505[] = {V5_96692, f16165(t_96690, W9_96671), y_96677}; call(a2_96668, undefined, t230505, uint32_t(3)); }), ({ const Value t230506[] = {V5_96692, f16165(t_96690, W9_96671), f16166(t_96690, y_96677, W9_96671)}; call(a2_96668, undefined, t230506, uint32_t(3)); }), ({ const Value t230507[] = {S44_96691, f16165(s2_96689, W9_96671), f16166(s2_96689, y_96677, W9_96671)}; call(a2_96668, undefined, t230507, uint32_t(3)); }), ({ const Value t230508[] = {ochre_96672, Value(0.9)}; call(G.dim7_4295, undefined, t230508, uint32_t(2)); }), Value(3.0)}; invoke(t230502, NM(767), SITE(144042), t230503, uint32_t(6)); }); });
}
} }
Value x_96684 = add(m3_96670, Value((num(e_96683) * num(get(W9_96671, NM(390), SITE(144043)))))); Value o_96685 = listed({f16164(get(W9_96671, NM(390), SITE(144044)), W9_96671), f16165(get(W9_96671, NM(390), SITE(144045)), W9_96671)});
(void)({ const Value t230509 = L5_96666; ({ Arr* t230510 = array(3); spread(t230510, (less(e_96683, Value(0.0), 0) ? listed({({ const Value t230511[] = {x_96684, element(o_96685, 0.0), y_96677}; call(a2_96668, undefined, t230511, uint32_t(3)); }), ({ const Value t230512[] = {x_96684, element(o_96685, 1.0), y_96677}; call(a2_96668, undefined, t230512, uint32_t(3)); }), ({ const Value t230513[] = {x_96684, element(o_96685, 1.0), add(y_96677, get(W9_96671, NM(278), SITE(144046)))}; call(a2_96668, undefined, t230513, uint32_t(3)); }), ({ const Value t230514[] = {x_96684, element(o_96685, 0.0), add(y_96677, get(W9_96671, NM(278), SITE(144047)))}; call(a2_96668, undefined, t230514, uint32_t(3)); })}) : listed({({ const Value t230515[] = {x_96684, element(o_96685, 1.0), y_96677}; call(a2_96668, undefined, t230515, uint32_t(3)); }), ({ const Value t230516[] = {x_96684, element(o_96685, 0.0), y_96677}; call(a2_96668, undefined, t230516, uint32_t(3)); }), ({ const Value t230517[] = {x_96684, element(o_96685, 0.0), add(y_96677, get(W9_96671, NM(278), SITE(144048)))}; call(a2_96668, undefined, t230517, uint32_t(3)); }), ({ const Value t230518[] = {x_96684, element(o_96685, 1.0), add(y_96677, get(W9_96671, NM(278), SITE(144049)))}; call(a2_96668, undefined, t230518, uint32_t(3)); })}))); t230510->push((less(e_96683, Value(0.0), 0) ? ochre_96672 : ({ const Value t230519[] = {ochre_96672, Value(0.7)}; call(G.dim7_4295, undefined, t230519, uint32_t(2)); }))); t230510->push(Value(3.0)); const Value t230510r = invoke(t230509, NM(767), SITE(144050), t230510->a, uint32_t(t230510->n)); keep(t230510); t230510r; }); });
}
}
(void)({ const Value t230520[] = {Value((num(m3_96670) - num(get(W9_96671, NM(6), SITE(144051))))), add(m3_96670, get(W9_96671, NM(6), SITE(144052))), Value(6.4), Value(27.3), Value((num(y_96677) - 0.1)), add(y_96677, Value(1.7)), ochre_96672}; call(box11_96669, undefined, t230520, uint32_t(7)); });
(void)({ const Value t230521[] = {T6_96664, L5_96666, m3_96670, listed({listed({get(W9_96671, NM(6), SITE(144053)), Value(6.4)}), listed({get(W9_96671, NM(6), SITE(144054)), Value(27.3)}), listed({Value((-num(get(W9_96671, NM(6), SITE(144055))))), Value(27.3)}), listed({Value((-num(get(W9_96671, NM(6), SITE(144056))))), Value(6.4)})}), Value(function(w16168, "", 0, {y_96677}, 2)), ochre_96672, listed({Value((-num(get(W9_96671, NM(390), SITE(144057))))), get(W9_96671, NM(390), SITE(144058)), Value(4.8), Value(27.3)})}; call(G.soffit_4300, undefined, t230521, uint32_t(7)); });
for (Walk t230522(listed({Value((-num(get(W9_96671, NM(766), SITE(144059))))), get(W9_96671, NM(766), SITE(144060))})); t230522.next();) { Value x_96695 = t230522.now();
(void)({ const Value t230523[] = {Value((num(add(m3_96670, x_96695)) - 0.25)), add(add(m3_96670, x_96695), Value(0.25)), Value((G.P13_4294 - 0.25)), Value((G.P13_4294 + 0.25)), Value(0.15), Value((num(y_96677) - 0.1)), ochre_96672}; call(box11_96669, undefined, t230523, uint32_t(7)); });
}
(void)({ const Value t230524[] = {Value((num(m3_96670) - num(get(W9_96671, NM(6), SITE(144061))))), add(m3_96670, get(W9_96671, NM(6), SITE(144062))), Value(25.6), Value(27.3), Value(3.7), Value((num(y_96677) - 0.1)), ochre_96672}; call(box11_96669, undefined, t230524, uint32_t(7)); });
for (Walk t230525(listed({Value(0.35), Value(0.8), Value(1.25)})); t230525.next();) { Value h4_96696 = t230525.now();
(void)({ const Value t230526[] = {T6_96664, L5_96666, Value(((num(m3_96670) - num(get(W9_96671, NM(6), SITE(144063)))) - 0.03)), add(add(m3_96670, get(W9_96671, NM(6), SITE(144064))), Value(0.03)), Value(6.37), Value(27.3), add(y_96677, h4_96696), add(add(y_96677, h4_96696), Value(0.1)), white2_96673}; call(G.ring4_4308, undefined, t230526, uint32_t(9)); });
}
Value nose2_96678 = listed({listed({Value((-num(get(W9_96671, NM(6), SITE(144065))))), Value(6.4)}), listed({Value((-1.5)), Value(5.3)}), listed({Value(0.0), Value(4.8)}), listed({Value(1.5), Value(5.3)}), listed({get(W9_96671, NM(6), SITE(144066)), Value(6.4)})});
{ double n3_96697 = 0.0;
for (; (n3_96697 < 4.0); (n3_96697 = (n3_96697 + 1.0))) {
{
const Value t230528 = listOf(element(nose2_96678, n3_96697)); Value p_96698 = element(t230528, 0.0); Value o_96699 = element(t230528, 1.0); const Value t230529 = listOf(element(nose2_96678, (n3_96697 + 1.0))); Value q2_96700 = element(t230529, 0.0); Value r4_96701 = element(t230529, 1.0); Value k_96702 = ({ Value t230530 = listed({Value(0.98), Value(0.92), Value(0.84), Value(0.76)}); element(t230530, n3_96697); });
(void)f16169((-0.1), 1.7, ({ const Value t230531[] = {ochre_96672, k_96702}; call(G.dim7_4295, undefined, t230531, uint32_t(2)); }), MISSING, L5_96666, a2_96668, m3_96670, q2_96700, r4_96701, y_96677, p_96698, o_96699);
(void)f16169(0.85, 1.35, listed({Value(58.0), Value(72.0), Value(80.0)}), 0.02, L5_96666, a2_96668, m3_96670, q2_96700, r4_96701, y_96677, p_96698, o_96699);
(void)({ const Value t230532 = L5_96666; ({ const Value t230533[] = {({ const Value t230534[] = {add(m3_96670, p_96698), o_96699, add(y_96677, Value(1.7))}; call(a2_96668, undefined, t230534, uint32_t(3)); }), ({ const Value t230535[] = {add(m3_96670, p_96698), Value(6.4), add(y_96677, Value(1.7))}; call(a2_96668, undefined, t230535, uint32_t(3)); }), ({ const Value t230536[] = {add(m3_96670, q2_96700), Value(6.4), add(y_96677, Value(1.7))}; call(a2_96668, undefined, t230536, uint32_t(3)); }), ({ const Value t230537[] = {add(m3_96670, q2_96700), r4_96701, add(y_96677, Value(1.7))}; call(a2_96668, undefined, t230537, uint32_t(3)); }), ({ const Value t230538 = sc_96665; ({ const Value t230539[] = {ochre_96672}; invoke(t230538, NM(512), SITE(144067), t230539, uint32_t(1)); }); }), Value(3.0)}; invoke(t230532, NM(767), SITE(144068), t230533, uint32_t(6)); }); });
(void)({ const Value t230540[] = {T6_96664, L5_96666, m3_96670, listed({listed({q2_96700, r4_96701}), listed({q2_96700, Value(6.4)}), listed({p_96698, Value(6.4)}), listed({p_96698, o_96699})}), Value(function(w16170, "", 0, {y_96677}, 2)), ochre_96672, listed({Value((-num(get(W9_96671, NM(390), SITE(144069))))), get(W9_96671, NM(390), SITE(144070)), Value(4.8), Value(27.3)})}; call(G.soffit_4300, undefined, t230540, uint32_t(7)); });
}
} }
Value c0_96679 = add(y_96677, Value(1.7)); Value c1_96680 = add(c0_96679, Value(2.0));
(void)({ const Value t230541[] = {Value((num(m3_96670) - 3.0)), add(m3_96670, Value(3.0)), Value(8.2), Value(14.0), c0_96679, c1_96680, ochre_96672}; call(box11_96669, undefined, t230541, uint32_t(7)); });
(void)({ const Value t230542[] = {T6_96664, L5_96666, Value((num(m3_96670) - 3.03)), add(m3_96670, Value(3.03)), Value(8.17), Value(12.6), add(c0_96679, Value(0.7)), add(c0_96679, Value(1.4)), listed({Value(58.0), Value(72.0), Value(80.0)})}; call(G.ring4_4308, undefined, t230542, uint32_t(9)); });
{

(void)({ Value t230543 = listed({Value((-3.04)), Value(8.16)}); f16171(t230543, listed({Value((-3.04)), Value(12.6)}), L5_96666, a2_96668, m3_96670, c0_96679); });
(void)({ Value t230544 = listed({Value(3.04), Value(8.16)}); f16171(t230544, listed({Value((-3.04)), Value(8.16)}), L5_96666, a2_96668, m3_96670, c0_96679); });
}
for (Walk t230545(listed({Value(0.45), Value(1.7)})); t230545.next();) { Value h4_96711 = t230545.now();
(void)({ const Value t230546[] = {T6_96664, L5_96666, Value((num(m3_96670) - 3.04)), add(m3_96670, Value(3.04)), Value(8.16), Value(14.0), add(c0_96679, h4_96711), add(add(c0_96679, h4_96711), Value(0.1)), white2_96673}; call(G.ring4_4308, undefined, t230546, uint32_t(9)); });
}
for (Walk t230547(listed({listed({Value(10.6), Value(15.4), Value(4.6)}), listed({Value(10.6), Value(14.2), Value(6.6)}), listed({Value(10.6), Value(12.6), Value(8.2)})})); t230547.next();) { const Value t230548 = listOf(t230547.now()); Value o0_96712 = element(t230548, 0.0); Value o1_96713 = element(t230548, 1.0); Value h4_96714 = element(t230548, 2.0);
(void)({ const Value t230549[] = {Value((num(m3_96670) - 0.7)), add(m3_96670, Value(0.7)), o0_96712, o1_96713, Value((num(c1_96680) - 0.1)), add(add(y_96677, h4_96714), Value(1.7)), ochre_96672}; call(box11_96669, undefined, t230549, uint32_t(7)); });
}
for (Walk t230550(listed({Value(10.9), Value(12.3)})); t230550.next();) { Value o_96715 = t230550.now();
(void)({ const Value t230551[] = {Value((num(m3_96670) - 0.05)), add(m3_96670, Value(0.05)), Value((num(o_96715) - 0.05)), add(o_96715, Value(0.05)), add(y_96677, Value(9.9)), add(y_96677, Value(11.8)), listed({Value(120.0), Value(116.0), Value(104.0)})}; call(box11_96669, undefined, t230551, uint32_t(7)); });
}
for (Walk t230552(listed({Value(11.5), Value(10.9)})); t230552.next();) { Value q2_96716 = t230552.now();
(void)({ const Value t230553 = L5_96666; ({ const Value t230554[] = {({ const Value t230555[] = {Value((num(m3_96670) - 0.72)), Value(10.6), Value((num(add(y_96677, q2_96716)) - 2.0))}; call(a2_96668, undefined, t230555, uint32_t(3)); }), ({ const Value t230556[] = {Value((num(m3_96670) - 0.72)), Value(12.6), Value((num(add(y_96677, q2_96716)) - 2.0))}; call(a2_96668, undefined, t230556, uint32_t(3)); }), ({ const Value t230557[] = {Value((num(m3_96670) - 0.72)), Value(12.6), Value((num(add(y_96677, q2_96716)) - 1.9))}; call(a2_96668, undefined, t230557, uint32_t(3)); }), ({ const Value t230558[] = {Value((num(m3_96670) - 0.72)), Value(10.6), Value((num(add(y_96677, q2_96716)) - 1.9))}; call(a2_96668, undefined, t230558, uint32_t(3)); }), listed({Value(224.0), Value(200.0), Value(150.0)}), Value(G.UNDER3_4297)}; invoke(t230553, NM(767), SITE(144071), t230554, uint32_t(6)); }); });
}
return y_96677;
}
// hasWord 131524
Value w16189(const Call& c) { Globals& G = *now_; (void)c;     Value w_96806 = c[0]; Value i_96807 = c[1]; 
return Value(!!truthy(({ const Value t230663[] = {w_96806, i_96807}; call(G.wordFor_4319, undefined, t230663, uint32_t(2)); })));
}
// side 132964
Value w16267(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97237 = c[0]; Value d0_97238 = c[1]; Value d1_97239 = c[2]; Value y02_97240 = c[3]; Value y12_97241 = c[4]; Value c2_97242 = c[5]; Value t231212 = c[6]; if (t231212.undef()) t231212 = y12_97241; Value y2_97243 = t231212; 
(void)({ const Value t231213 = self; ({ const Value t231214[] = {listed({listed({X_97237, y02_97240, d0_97238}), listed({X_97237, y02_97240, d1_97239}), listed({X_97237, y2_97243, d1_97239}), listed({X_97237, y12_97241, d0_97238})}), c2_97242}; invoke(t231213, NM(169), SITE(144489), t231214, uint32_t(2)); }); });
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
// function 135713
Value w16451(const Call& c) { (void)c;     Value l_98414 = c[0]; 
return ({ const Value t234093 = ({ const Value t234091 = l_98414; ({ const Value t234092[] = {TX(2)}; invoke(t234091, NM(20), SITE(145935), t234092, uint32_t(1)); }); }); ({ const Value t234094[] = {Value(function(w16452, "", 1, {}, 2))}; invoke(t234093, NM(16), SITE(145936), t234094, uint32_t(1)); }); });
}
// japan 135849
Value w16462(const Call& c) { (void)c;     Value R6_98430 = c[0]; 
return (truthy(get(R6_98430, NM(1703), SITE(145958))) ? ({ Arr* t234112 = array(4); spread(t234112, (truthy(get(R6_98430, NM(462), SITE(145957))) ? listed({listed({Value(150.0), Value(150.0), Value(100.0), Value(200.0)})}) : Value(array()))); t234112->push(listed({Value(260.0), Value(260.0), Value(200.0), Value(260.0)})); t234112->push(listed({Value(480.0), Value(480.0), Value(200.0), Value(260.0)})); t234112->push(listed({Value(900.0), Value(900.0), Value(400.0), Value(330.0)})); Value{t234112}; }) : null);
}
// function 135945
Value w16476(const Call& c) { (void)c;   const Value c2_98472 = c.fn->held_()[0];  Value q2_98478 = c[0]; Value i_98479 = c[1]; 
return (truthy(i_98479) ? ({ const Value t234254 = c2_98472; ({ Arr* t234255 = array(1); spread(t234255, q2_98478); const Value t234255r = invoke(t234254, NM(276), SITE(146048), t234255->a, uint32_t(t234255->n)); keep(t234255); t234255r; }); }) : ({ const Value t234256 = c2_98472; ({ Arr* t234257 = array(1); spread(t234257, q2_98478); const Value t234257r = invoke(t234256, NM(326), SITE(146049), t234257->a, uint32_t(t234257->n)); keep(t234257); t234257r; }); }));
}
// free4 136046
bool f16486(Value s2_98547, Value tun_98531, Value bri_98532) { 
return (!truthy(({ const Value t234529 = tun_98531; ({ const Value t234530[] = {Value(function(w16487, "", 1, {s2_98547}, 2))}; invoke(t234529, NM(73), SITE(146229), t234530, uint32_t(1)); }); })) && !truthy(({ const Value t234531 = bri_98532; ({ const Value t234532[] = {Value(function(w16488, "", 1, {s2_98547}, 2))}; invoke(t234531, NM(73), SITE(146230), t234532, uint32_t(1)); }); })));
}
// function 136401
Value w16553(const Call& c) { (void)c;     Value f3_98895 = c[0]; 
return Value(((-num(get(f3_98895, NM(768), SITE(146589)))) - 0.5));
}
// hall 136476
Value w16570(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Moon_98659 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value k_98960 = c[0]; Value t_98961 = c[1]; Value h4_98962 = c[2]; Value a2_98963 = c[3]; Value b_98964 = c[4]; 
const Value t235042 = k_98960; needObject(t235042); Value sc_98965 = get(t235042, NM(1254), SITE(146612)); Value L5_98966 = get(t235042, NM(207), SITE(146613)); Value F6_98967 = get(t235042, NM(514), SITE(146614)); Value pt_98968 = get(t235042, NM(3444), SITE(146615)); Value band7_98969 = get(t235042, NM(417), SITE(146616)); Value across4_98970 = get(t235042, NM(661), SITE(146617)); Value line10_98971 = get(t235042, NM(49), SITE(146618)); Value fine2_98972 = get(t235042, NM(285), SITE(146619)); Value out10_98973 = get(t235042, NM(143), SITE(146620)); Value W9_98974 = get(t235042, NM(1013), SITE(146621)); Value w_98975 = get(self, NM(4), SITE(146622)); Value base11_98976 = ({ Value t235043 = G.STONE8_4493; element(t235043, get(h4_98962, NM(83), SITE(146623))); }); Value ends4_98977 = Value(array());
for (Walk t235044((truthy(fine2_98972) ? row({1.0, 2.5, 5.0, 8.0, 12.0, 16.0, 20.0, 25.0, 30.0, 35.0, 40.0, 50.0, 60.0, 80.0}) : listed({Value(2.5), Value(8.0), Value(16.0), Value(30.0), Value(50.0), Value(80.0), Value(120.0)}))); t235044.next();) { Value e_98983 = t235044.now();
(void)({ const Value t235045 = ends4_98977; ({ const Value t235046[] = {add(get(h4_98962, NM(60), SITE(146624)), e_98983), Value((num(get(h4_98962, NM(129), SITE(146625))) - num(e_98983)))}; invoke(t235045, NM(2), SITE(146626), t235046, uint32_t(2)); }); });
}
Value l_98978 = ({ const Value t235047[] = {a2_98963, b_98964, Value((truthy(fine2_98972) ? 10.0 : 40.0)), ends4_98977}; call(line10_98971, undefined, t235047, uint32_t(4)); }); double last4_98979 = (num(get(h4_98962, NM(64), SITE(146627))) - 30.0); Value lats_98980 = ({ const Value t235050 = ({ const Value t235048 = G.LATS_4499; ({ const Value t235049[] = {Value(function(w16571, "", 1, {Value(last4_98979)}, 2))}; invoke(t235048, NM(70), SITE(146628), t235049, uint32_t(1)); }); }); ({ const Value t235051[] = {Value(last4_98979)}; invoke(t235050, NM(358), SITE(146629), t235051, uint32_t(1)); }); }); Value stops2_98981 = ({ const Value t235052 = get(out10_98973, NM(100), SITE(146630)); ({ const Value t235053[] = {Value(function(w16572, "", 1, {}, 2))}; invoke(t235052, NM(70), SITE(146631), t235053, uint32_t(1)); }); }); Value stopNear_98982 = Value(function(w16573, "stopNear", 1, {stops2_98981}, 2));
for (Walk t235054(listed({Value((-1.0)), Value(1.0)})); t235054.next();) { Value side8_98988 = t235054.now();
{
Value R6_98989 = ({ const Value t235055 = l_98978; ({ const Value t235056[] = {Value(function(w16575, "", 1, {lats_98980, h4_98962, F6_98967, side8_98988, self}, 2))}; invoke(t235055, NM(16), SITE(146632), t235056, uint32_t(1)); }); }); Value C7_98990 = ({ const Value t235057 = l_98978; ({ const Value t235058[] = {Value(function(w16577, "", 2, {lats_98980, R6_98989, l_98978, h4_98962, side8_98988, base11_98976}, 2))}; invoke(t235057, NM(16), SITE(146633), t235058, uint32_t(1)); }); });
{ double i_99003 = 0.0;
for (; ({ double t235060 = (i_99003 + 1.0); less(Value(t235060), lengthOf(l_98978, SITE(146634)), 0); }); (i_99003 = (i_99003 + 1.0))) {
{
Value f3_99004 = ({ const Value t235061[] = {element(l_98978, i_99003)}; call(F6_98967, undefined, t235061, uint32_t(1)); }); Value g_99005 = ({ const Value t235062[] = {element(l_98978, (i_99003 + 1.0))}; call(F6_98967, undefined, t235062, uint32_t(1)); });
{ double j_99009 = 0.0;
for (; ({ double t235064 = (j_99009 + 1.0); less(Value(t235064), lengthOf(lats_98980, SITE(146635)), 0); }); (j_99009 = (j_99009 + 1.0))) {
{
double o2_99010 = (num(side8_98988) * num(element(lats_98980, j_99009))); double q2_99011 = (num(side8_98988) * num(element(lats_98980, (j_99009 + 1.0))));
if ((((less(({ Value t235065 = element(R6_98989, i_99003); element(t235065, j_99009); }), Value((-1.0)), 0) && less(({ Value t235066 = element(R6_98989, (i_99003 + 1.0)); element(t235066, j_99009); }), Value((-1.0)), 0)) && less(({ Value t235067 = element(R6_98989, i_99003); element(t235067, (j_99009 + 1.0)); }), Value((-1.0)), 0)) && less(({ Value t235068 = element(R6_98989, (i_99003 + 1.0)); element(t235068, (j_99009 + 1.0)); }), Value((-1.0)), 0))) {
continue;
}
Value A3_99012 = ({ const Value t235069[] = {f3_99004, Value(o2_99010), ({ Value t235070 = element(R6_98989, i_99003); element(t235070, j_99009); })}; call(pt_98968, undefined, t235069, uint32_t(3)); }); Value B14_99013 = ({ const Value t235071[] = {g_99005, Value(o2_99010), ({ Value t235072 = element(R6_98989, (i_99003 + 1.0)); element(t235072, j_99009); })}; call(pt_98968, undefined, t235071, uint32_t(3)); }); Value D11_99014 = ({ const Value t235073[] = {g_99005, Value(q2_99011), ({ Value t235074 = element(R6_98989, (i_99003 + 1.0)); element(t235074, (j_99009 + 1.0)); })}; call(pt_98968, undefined, t235073, uint32_t(3)); }); Value E2_99015 = ({ const Value t235075[] = {f3_99004, Value(q2_99011), ({ Value t235076 = element(R6_98989, i_99003); element(t235076, (j_99009 + 1.0)); })}; call(pt_98968, undefined, t235075, uint32_t(3)); }); Value wa_99017 = f16579(f3_99004, o2_99010, ({ Value t235077 = element(R6_98989, i_99003); element(t235077, j_99009); }), W9_98974); Value wb_99018 = f16579(g_99005, o2_99010, ({ Value t235078 = element(R6_98989, (i_99003 + 1.0)); element(t235078, j_99009); }), W9_98974); Value wc2_99019 = f16579(g_99005, q2_99011, ({ Value t235079 = element(R6_98989, (i_99003 + 1.0)); element(t235079, (j_99009 + 1.0)); }), W9_98974); Value wd_99020 = f16579(f3_99004, q2_99011, ({ Value t235080 = element(R6_98989, i_99003); element(t235080, (j_99009 + 1.0)); }), W9_98974);
(void)({ const Value t235081 = L5_98966; ({ Arr* t235082 = array(4); t235082->push(A3_99012); t235082->push(({ Value t235083 = element(C7_98990, i_99003); element(t235083, j_99009); })); t235082->push(Value(16.0)); spread(t235082, wa_99017); const Value t235082r = invoke(t235081, NM(691), SITE(146636), t235082->a, uint32_t(t235082->n)); keep(t235082); t235082r; }); });
(void)({ const Value t235084 = L5_98966; ({ Arr* t235085 = array(4); t235085->push(B14_99013); t235085->push(({ Value t235086 = element(C7_98990, (i_99003 + 1.0)); element(t235086, j_99009); })); t235085->push(Value(16.0)); spread(t235085, wb_99018); const Value t235085r = invoke(t235084, NM(691), SITE(146637), t235085->a, uint32_t(t235085->n)); keep(t235085); t235085r; }); });
(void)({ const Value t235087 = L5_98966; ({ Arr* t235088 = array(4); t235088->push(D11_99014); t235088->push(({ Value t235089 = element(C7_98990, (i_99003 + 1.0)); element(t235089, (j_99009 + 1.0)); })); t235088->push(Value(16.0)); spread(t235088, wc2_99019); const Value t235088r = invoke(t235087, NM(691), SITE(146638), t235088->a, uint32_t(t235088->n)); keep(t235088); t235088r; }); });
(void)({ const Value t235090 = L5_98966; ({ Arr* t235091 = array(4); t235091->push(A3_99012); t235091->push(({ Value t235092 = element(C7_98990, i_99003); element(t235092, j_99009); })); t235091->push(Value(16.0)); spread(t235091, wa_99017); const Value t235091r = invoke(t235090, NM(691), SITE(146639), t235091->a, uint32_t(t235091->n)); keep(t235091); t235091r; }); });
(void)({ const Value t235093 = L5_98966; ({ Arr* t235094 = array(4); t235094->push(D11_99014); t235094->push(({ Value t235095 = element(C7_98990, (i_99003 + 1.0)); element(t235095, (j_99009 + 1.0)); })); t235094->push(Value(16.0)); spread(t235094, wc2_99019); const Value t235094r = invoke(t235093, NM(691), SITE(146640), t235094->a, uint32_t(t235094->n)); keep(t235094); t235094r; }); });
(void)({ const Value t235096 = L5_98966; ({ Arr* t235097 = array(4); t235097->push(E2_99015); t235097->push(({ Value t235098 = element(C7_98990, i_99003); element(t235098, (j_99009 + 1.0)); })); t235097->push(Value(16.0)); spread(t235097, wd_99020); const Value t235097r = invoke(t235096, NM(691), SITE(146641), t235097->a, uint32_t(t235097->n)); keep(t235097); t235097r; }); });
}
} }
double o_99006 = (num(side8_98988) * last4_98979); Value r0_99007 = ({ const Value t235099 = element(R6_98989, i_99003); ({ const Value t235100[] = {Value((-1.0))}; invoke(t235099, NM(81), SITE(146642), t235100, uint32_t(1)); }); }); Value r12_99008 = ({ const Value t235101 = element(R6_98989, (i_99003 + 1.0)); ({ const Value t235102[] = {Value((-1.0))}; invoke(t235101, NM(81), SITE(146643), t235102, uint32_t(1)); }); });
if ((less(r0_99007, Value(0.0), 1) || less(r12_99008, Value(0.0), 1))) {
{ double e_99025 = 0.0;
for (; (e_99025 < 3.0); (e_99025 = (e_99025 + 1.0))) {
{
double u0_99026 = (e_99025 / 3.0); double u1_99027 = ((e_99025 + 1.0) / 3.0); Value q2_99029 = ({ const Value t235104[] = {base11_98976, Value((0.62 + (0.12 * e_99025)))}; call(G.dim12_4489, undefined, t235104, uint32_t(2)); });
(void)({ const Value t235105 = L5_98966; ({ const Value t235106[] = {({ const Value t235107[] = {f3_99004, Value(o_99006), f16580(r0_99007, u0_99026)}; call(pt_98968, undefined, t235107, uint32_t(3)); }), ({ const Value t235108[] = {g_99005, Value(o_99006), f16580(r12_99008, u0_99026)}; call(pt_98968, undefined, t235108, uint32_t(3)); }), ({ const Value t235109[] = {g_99005, Value(o_99006), f16580(r12_99008, u1_99027)}; call(pt_98968, undefined, t235109, uint32_t(3)); }), ({ const Value t235110[] = {f3_99004, Value(o_99006), f16580(r0_99007, u1_99027)}; call(pt_98968, undefined, t235110, uint32_t(3)); }), q2_99029, Value(16.0), ({ const Value t235111[] = {f3_99004, f16580(r0_99007, u0_99026)}; call(W9_98974, undefined, t235111, uint32_t(2)); }), ({ const Value t235112[] = {g_99005, f16580(r12_99008, u0_99026)}; call(W9_98974, undefined, t235112, uint32_t(2)); }), ({ const Value t235113[] = {g_99005, f16580(r12_99008, u1_99027)}; call(W9_98974, undefined, t235113, uint32_t(2)); }), ({ const Value t235114[] = {f3_99004, f16580(r0_99007, u1_99027)}; call(W9_98974, undefined, t235114, uint32_t(2)); })}; invoke(t235105, NM(767), SITE(146644), t235106, uint32_t(10)); }); });
}
} }
}
}
} }
}
}
for (Walk t235115(listed({get(h4_98962, NM(60), SITE(146645)), get(h4_98962, NM(129), SITE(146646))})); t235115.next();) { Value s2_99032 = t235115.now();
if ((less(s2_99032, get(k_98960, NM(3445), SITE(146647)), 3) && less(s2_99032, get(k_98960, NM(3446), SITE(146648)), 0))) {
{
Value f3_99033 = ({ const Value t235116[] = {s2_99032}; call(F6_98967, undefined, t235116, uint32_t(1)); }); Value P15_99034 = ({ const Value t235117 = _Moon_98659->v; ({ const Value t235118[] = {f3_99033}; invoke(t235117, NM(3448), SITE(146649), t235118, uint32_t(1)); }); }); Value O2_99035 = ({ const Value t235124 = ({ Arr* t235119 = array(18); t235119->push(Value((-80.0))); t235119->push(Value((-60.0))); t235119->push(Value((-45.0))); t235119->push(Value((-34.0))); t235119->push(Value((-26.0))); t235119->push(Value((-19.0))); t235119->push(Value((-14.0))); t235119->push(Value((-10.5))); spread(t235119, ({ const Value t235122 = ({ const Value t235120 = P15_99034; ({ const Value t235121[] = {Value(1.0)}; invoke(t235120, NM(74), SITE(146650), t235121, uint32_t(1)); }); }); ({ const Value t235123[] = {Value(function(w16581, "", 1, {}, 2))}; invoke(t235122, NM(16), SITE(146651), t235123, uint32_t(1)); }); })); t235119->push(Value(6.5)); t235119->push(Value(10.5)); t235119->push(Value(14.0)); t235119->push(Value(19.0)); t235119->push(Value(26.0)); t235119->push(Value(34.0)); t235119->push(Value(45.0)); t235119->push(Value(60.0)); t235119->push(Value(80.0)); Value{t235119}; }); ({ const Value t235125[] = {Value(function(w16582, "", 2, {}, 2))}; invoke(t235124, NM(78), SITE(146652), t235125, uint32_t(1)); }); });
{ double i_99045 = 0.0;
for (; ({ double t235127 = (i_99045 + 1.0); less(Value(t235127), lengthOf(O2_99035, SITE(146653)), 0); }); (i_99045 = (i_99045 + 1.0))) {
{
Value p_99046 = element(O2_99035, i_99045); Value q2_99047 = element(O2_99035, (i_99045 + 1.0));
if (((num(q2_99047) - num(p_99046)) < 0.005)) {
continue;
}
double m3_99048 = (num(add(p_99046, q2_99047)) / 2.0); bool inn_99049 = (less(Value(m3_99048), element(element(P15_99034, 0.0), 0.0), 1) && less(Value(m3_99048), element(({ const Value t235128 = P15_99034; ({ const Value t235129[] = {Value((-1.0))}; invoke(t235128, NM(81), SITE(146654), t235129, uint32_t(1)); }); }), 0.0), 0)); Value y02_99050 = (inn_99049 ? f16583(add(p_99046, Value(0.001)), P15_99034) : Value((-0.4))); Value y12_99051 = (inn_99049 ? f16583(Value((num(q2_99047) - 0.001)), P15_99034) : Value((-0.4)));
double T03_99052 = Jmax(num(y02_99050), num(add(({ const Value t235130 = self; ({ const Value t235131[] = {h4_98962, f3_99033, p_99046}; invoke(t235130, NM(491), SITE(146655), t235131, uint32_t(3)); }); }), Value(0.5)))); double T1_99053 = Jmax(num(y12_99051), num(add(({ const Value t235132 = self; ({ const Value t235133[] = {h4_98962, f3_99033, q2_99047}; invoke(t235132, NM(491), SITE(146656), t235133, uint32_t(3)); }); }), Value(0.5)))); double into2_99054 = (equal(s2_99032, get(h4_98962, NM(60), SITE(146657))) ? 1.0 : (-1.0)); double N8_99056 = ((({ double t235134 = (T03_99052 - num(y02_99050)); Jmax(t235134, (T1_99053 - num(y12_99051))); }) > 6.0) ? (truthy(fine2_98972) ? 6.0 : 2.0) : 1.0);
{ double e_99064 = 0.0;
for (; (e_99064 < N8_99056); (e_99064 = (e_99064 + 1.0))) {
{
Value A3_99065 = f16584(p_99046, y02_99050, T03_99052, (e_99064 / N8_99056), h4_98962, into2_99054, F6_98967, s2_99032, pt_98968); Value B14_99066 = f16584(q2_99047, y12_99051, T1_99053, (e_99064 / N8_99056), h4_98962, into2_99054, F6_98967, s2_99032, pt_98968); Value C7_99067 = f16584(q2_99047, y12_99051, T1_99053, ((e_99064 + 1.0) / N8_99056), h4_98962, into2_99054, F6_98967, s2_99032, pt_98968); Value D11_99068 = f16584(p_99046, y02_99050, T03_99052, ((e_99064 + 1.0) / N8_99056), h4_98962, into2_99054, F6_98967, s2_99032, pt_98968); Value sh4_99069 = ({ const Value t235136[] = {Value(({ double t235144 = (0.74 + ((0.05 * ({ double t235140 = ({ double t235139 = ({ Value t235138 = ({ Value t235137 = element(B14_99066, 2.0); add(t235137, element(C7_99067, 2.0)); }); (num(t235138) - num(element(A3_99065, 2.0))); }); (t235139 - num(element(D11_99068, 2.0))); }); (t235140 / Jmax(1.5, (num(q2_99047) - num(p_99046)))); })) * 2.0)); (t235144 + ((0.1 * ({ double t235143 = ({ Value t235142 = ({ Value t235141 = element(A3_99065, 2.0); add(t235141, element(B14_99066, 2.0)); }); (num(t235142) - num(element(C7_99067, 2.0))); }); (t235143 - num(element(D11_99068, 2.0))); })) / 2.0)); })), Value(0.5), Value(1.05)}; call(G.clamp4_264, undefined, t235136, uint32_t(3)); });
(void)({ const Value t235145 = L5_98966; ({ const Value t235146[] = {element(A3_99065, 0.0), element(B14_99066, 0.0), element(C7_99067, 0.0), element(D11_99068, 0.0), ({ const Value t235147[] = {base11_98976, sh4_99069}; call(G.dim12_4489, undefined, t235147, uint32_t(2)); }), Value(16.0), element(A3_99065, 1.0), element(B14_99066, 1.0), element(C7_99067, 1.0), element(D11_99068, 1.0)}; invoke(t235145, NM(767), SITE(146658), t235146, uint32_t(10)); }); });
}
} }
}
} }
double d_99037 = (equal(s2_99032, get(h4_98962, NM(60), SITE(146659))) ? 0.6 : (-0.6)); Value g_99038 = ({ const Value t235148[] = {add(s2_99032, Value(d_99037))}; call(F6_98967, undefined, t235148, uint32_t(1)); });
{ double i_99073 = 0.0;
for (; ({ double t235150 = (i_99073 + 1.0); less(Value(t235150), lengthOf(P15_99034, SITE(146660)), 0); }); (i_99073 = (i_99073 + 1.0))) {
{
(void)({ const Value t235151 = L5_98966; ({ const Value t235152[] = {({ Arr* t235153 = array(2); t235153->push(g_99038); spread(t235153, element(P15_99034, i_99073)); const Value t235153r = call(pt_98968, undefined, t235153->a, uint32_t(t235153->n)); keep(t235153); t235153r; }), ({ Arr* t235154 = array(2); t235154->push(g_99038); spread(t235154, element(P15_99034, (i_99073 + 1.0))); const Value t235154r = call(pt_98968, undefined, t235154->a, uint32_t(t235154->n)); keep(t235154); t235154r; }), ({ Arr* t235155 = array(2); t235155->push(g_99038); spread(t235155, ({ Value t235156 = element(P15_99034, (i_99073 + 1.0)); f16585(t235156, (i_99073 + 1.0), P15_99034); })); const Value t235155r = call(pt_98968, undefined, t235155->a, uint32_t(t235155->n)); keep(t235155); t235155r; }), ({ Arr* t235157 = array(2); t235157->push(g_99038); spread(t235157, ({ Value t235158 = element(P15_99034, i_99073); f16585(t235158, i_99073, P15_99034); })); const Value t235157r = call(pt_98968, undefined, t235157->a, uint32_t(t235157->n)); keep(t235157); t235157r; }), listed({Value(118.0), Value(114.0), Value(106.0)}), Value(16.0)}; invoke(t235151, NM(767), SITE(146661), t235152, uint32_t(6)); }); });
(void)({ const Value t235159 = L5_98966; ({ const Value t235160[] = {({ Arr* t235161 = array(2); t235161->push(g_99038); spread(t235161, element(P15_99034, i_99073)); const Value t235161r = call(pt_98968, undefined, t235161->a, uint32_t(t235161->n)); keep(t235161); t235161r; }), ({ Arr* t235162 = array(2); t235162->push(g_99038); spread(t235162, element(P15_99034, (i_99073 + 1.0))); const Value t235162r = call(pt_98968, undefined, t235162->a, uint32_t(t235162->n)); keep(t235162); t235162r; }), ({ Arr* t235163 = array(2); t235163->push(f3_99033); spread(t235163, element(P15_99034, (i_99073 + 1.0))); const Value t235163r = call(pt_98968, undefined, t235163->a, uint32_t(t235163->n)); keep(t235163); t235163r; }), ({ Arr* t235164 = array(2); t235164->push(f3_99033); spread(t235164, element(P15_99034, i_99073)); const Value t235164r = call(pt_98968, undefined, t235164->a, uint32_t(t235164->n)); keep(t235164); t235164r; }), listed({Value(70.0), Value(68.0), Value(64.0)}), Value(16.0)}; invoke(t235159, NM(767), SITE(146662), t235160, uint32_t(6)); }); });
(void)({ const Value t235165 = L5_98966; ({ const Value t235166[] = {({ Arr* t235167 = array(2); t235167->push(g_99038); spread(t235167, ({ Value t235168 = element(P15_99034, i_99073); f16585(t235168, i_99073, P15_99034); })); const Value t235167r = call(pt_98968, undefined, t235167->a, uint32_t(t235167->n)); keep(t235167); t235167r; }), ({ Arr* t235169 = array(2); t235169->push(g_99038); spread(t235169, ({ Value t235170 = element(P15_99034, (i_99073 + 1.0)); f16585(t235170, (i_99073 + 1.0), P15_99034); })); const Value t235169r = call(pt_98968, undefined, t235169->a, uint32_t(t235169->n)); keep(t235169); t235169r; }), ({ Arr* t235171 = array(2); t235171->push(f3_99033); spread(t235171, ({ Value t235172 = element(P15_99034, (i_99073 + 1.0)); f16585(t235172, (i_99073 + 1.0), P15_99034); })); const Value t235171r = call(pt_98968, undefined, t235171->a, uint32_t(t235171->n)); keep(t235171); t235171r; }), ({ Arr* t235173 = array(2); t235173->push(f3_99033); spread(t235173, ({ Value t235174 = element(P15_99034, i_99073); f16585(t235174, i_99073, P15_99034); })); const Value t235173r = call(pt_98968, undefined, t235173->a, uint32_t(t235173->n)); keep(t235173); t235173r; }), listed({Value(92.0), Value(88.0), Value(82.0)}), Value(16.0)}; invoke(t235165, NM(767), SITE(146663), t235166, uint32_t(6)); }); });
}
} }
}
}
}
(void)({ const Value t235175 = self; ({ const Value t235176[] = {k_98960, l_98978, ({ const Value t235177[] = {made(SHAPE(1942), {w_98975}), ({ const Value t235178[] = {w_98975, h4_98962, Value((-1.0))}; call(G.place32_3747, undefined, t235178, uint32_t(3)); })}; call(G.lookAt_3749, undefined, t235177, uint32_t(2)); }), ({ Value t235179 = G.FLOOR3_4497; element(t235179, get(h4_98962, NM(83), SITE(146664))); }), get(h4_98962, NM(64), SITE(146665)), Value(8.0), stopNear_98982}; invoke(t235175, NM(611), SITE(146666), t235176, uint32_t(7)); }); });
(void)({ const Value t235180 = self; ({ const Value t235181[] = {k_98960, h4_98962, a2_98963, b_98964, Value(8.0), stopNear_98982}; invoke(t235180, NM(1819), SITE(146667), t235181, uint32_t(6)); }); });
for (Walk t235182(listed({Value((-1.0)), Value(1.0)})); t235182.next();) { Value side8_99074 = t235182.now();
for (Walk t235183(({ Value t235185 = G.LAMPS4_4498; element(t235185, get(h4_98962, NM(83), SITE(146668))); })); t235183.next();) { const Value t235184 = listOf(t235183.now()); Value z_99075 = element(t235184, 0.0); Value cell3_99076 = element(t235184, 1.0); Value part3_99077 = element(t235184, 2.0);
{
Value Q6_99078 = ({ const Value t235186[] = {w_98975, h4_98962, side8_99074}; call(G.place32_3747, undefined, t235186, uint32_t(3)); });
{ double i_99079 = (std::floor((num(a2_98963) / num(cell3_99076))) - 1.0);
for (; less(Value((i_99079 * num(cell3_99076))), b_98964, 0); (i_99079 = (i_99079 + 1.0))) {
{
double s0_99080 = ({ double t235188 = (i_99079 * num(cell3_99076)); (t235188 + Jmod((num(z_99075) * 7.0), num(cell3_99076))); }); double s1_99081 = (s0_99080 + (num(cell3_99076) * num(part3_99077)));
if (((less(Value(s0_99080), a2_98963, 0) || less(Value(s0_99080), b_98964, 3)) || less(Value(s1_99081), get(h4_98962, NM(129), SITE(146669)), 1))) {
continue;
}
Value f3_99082 = ({ const Value t235189[] = {Value(s0_99080)}; call(F6_98967, undefined, t235189, uint32_t(1)); }); Value g_99083 = ({ const Value t235190[] = {Value(s1_99081)}; call(F6_98967, undefined, t235190, uint32_t(1)); }); Value m3_99084 = ({ const Value t235191[] = {Value(((s0_99080 + s1_99081) / 2.0))}; call(F6_98967, undefined, t235191, uint32_t(1)); }); Value o_99085 = Value(function(w16586, "o", 1, {side8_99074, z_99075, self}, 2)); double R6_99086 = (({ Value t235201 = ({ const Value t235192 = self; ({ const Value t235193[] = {h4_98962, f3_99082, ({ const Value t235194[] = {f3_99082}; call(o_99085, undefined, t235194, uint32_t(1)); })}; invoke(t235192, NM(491), SITE(146670), t235193, uint32_t(3)); }); }); Value t235202 = ({ const Value t235195 = self; ({ const Value t235196[] = {h4_98962, g_99083, ({ const Value t235197[] = {g_99083}; call(o_99085, undefined, t235197, uint32_t(1)); })}; invoke(t235195, NM(491), SITE(146671), t235196, uint32_t(3)); }); }); Jmin(Jmin(num(t235201), num(t235202)), num(({ const Value t235198 = self; ({ const Value t235199[] = {h4_98962, m3_99084, ({ const Value t235200[] = {m3_99084}; call(o_99085, undefined, t235200, uint32_t(1)); })}; invoke(t235198, NM(491), SITE(146672), t235199, uint32_t(3)); }); }))); }) - 5.0);
if ((R6_99086 < 24.0)) {
continue;
}
(void)({ Q6_99078; undefined; });
double wd_99087 = (1.5 + (num(z_99075) * 0.004)); double dn_99088 = 0.5; Value A3_99090 = f16587(f3_99082, pt_98968, o_99085, R6_99086); Value B14_99091 = f16587(g_99083, pt_98968, o_99085, R6_99086);
(void)({ const Value t235203 = L5_98966; ({ const Value t235204[] = {({ const Value t235205[] = {Value((-wd_99087)), Value(0.0)}; call(A3_99090, undefined, t235205, uint32_t(2)); }), ({ const Value t235206[] = {Value(wd_99087), Value(0.0)}; call(A3_99090, undefined, t235206, uint32_t(2)); }), ({ const Value t235207[] = {Value(wd_99087), Value(0.0)}; call(B14_99091, undefined, t235207, uint32_t(2)); }), ({ const Value t235208[] = {Value((-wd_99087)), Value(0.0)}; call(B14_99091, undefined, t235208, uint32_t(2)); }), listed({Value(255.0), Value(255.0), Value(255.0)}), Value(17.0)}; invoke(t235203, NM(767), SITE(146673), t235204, uint32_t(6)); }); });
(void)({ const Value t235209 = L5_98966; ({ const Value t235210[] = {({ const Value t235211[] = {Value((-wd_99087)), Value(0.0)}; call(A3_99090, undefined, t235211, uint32_t(2)); }), ({ const Value t235212[] = {Value(wd_99087), Value(0.0)}; call(A3_99090, undefined, t235212, uint32_t(2)); }), ({ const Value t235213[] = {Value(wd_99087), Value(dn_99088)}; call(A3_99090, undefined, t235213, uint32_t(2)); }), ({ const Value t235214[] = {Value((-wd_99087)), Value(dn_99088)}; call(A3_99090, undefined, t235214, uint32_t(2)); }), listed({Value(240.0), Value(240.0), Value(240.0)}), Value(17.0)}; invoke(t235209, NM(767), SITE(146674), t235210, uint32_t(6)); }); });
for (Walk t235215(listed({Value((-1.0)), Value(1.0)})); t235215.next();) { Value e_99099 = t235215.now();
(void)({ const Value t235216 = L5_98966; ({ const Value t235217[] = {({ const Value t235218[] = {Value((num(e_99099) * wd_99087)), Value(0.0)}; call(A3_99090, undefined, t235218, uint32_t(2)); }), ({ const Value t235219[] = {Value((num(e_99099) * wd_99087)), Value(0.0)}; call(B14_99091, undefined, t235219, uint32_t(2)); }), ({ const Value t235220[] = {Value((num(e_99099) * wd_99087)), Value(dn_99088)}; call(B14_99091, undefined, t235220, uint32_t(2)); }), ({ const Value t235221[] = {Value((num(e_99099) * wd_99087)), Value(dn_99088)}; call(A3_99090, undefined, t235221, uint32_t(2)); }), listed({Value(235.0), Value(235.0), Value(235.0)}), Value(17.0)}; invoke(t235216, NM(767), SITE(146675), t235217, uint32_t(6)); }); });
}
(void)({ const Value t235222 = L5_98966; ({ const Value t235223[] = {({ const Value t235224[] = {Value(((-wd_99087) - 0.5)), Value(dn_99088)}; call(A3_99090, undefined, t235224, uint32_t(2)); }), ({ const Value t235225[] = {Value((wd_99087 + 0.5)), Value(dn_99088)}; call(A3_99090, undefined, t235225, uint32_t(2)); }), ({ const Value t235226[] = {Value((wd_99087 + 0.5)), Value(dn_99088)}; call(B14_99091, undefined, t235226, uint32_t(2)); }), ({ const Value t235227[] = {Value(((-wd_99087) - 0.5)), Value(dn_99088)}; call(B14_99091, undefined, t235227, uint32_t(2)); }), listed({Value(70.0), Value(72.0), Value(78.0)}), Value(18.0)}; invoke(t235222, NM(767), SITE(146676), t235223, uint32_t(6)); }); });
for (Walk t235228(listed({listed({f3_99082, Value(0.0)}), listed({g_99083, Value(0.0)})})); t235228.next();) { const Value t235229 = listOf(t235228.now()); Value q2_99100 = element(t235229, 0.0); Value e_99101 = element(t235229, 1.0);
(void)({ const Value t235230 = L5_98966; ({ const Value t235231[] = {({ const Value t235232[] = {q2_99100, Value((num(({ const Value t235233[] = {q2_99100}; call(o_99085, undefined, t235233, uint32_t(1)); })) - 0.15)), Value(R6_99086)}; call(pt_98968, undefined, t235232, uint32_t(3)); }), ({ const Value t235234[] = {q2_99100, add(({ const Value t235235[] = {q2_99100}; call(o_99085, undefined, t235235, uint32_t(1)); }), Value(0.15)), Value(R6_99086)}; call(pt_98968, undefined, t235234, uint32_t(3)); }), ({ const Value t235236[] = {q2_99100, add(({ const Value t235237[] = {q2_99100}; call(o_99085, undefined, t235237, uint32_t(1)); }), Value(0.15)), Value((R6_99086 + 12.0))}; call(pt_98968, undefined, t235236, uint32_t(3)); }), ({ const Value t235238[] = {q2_99100, Value((num(({ const Value t235239[] = {q2_99100}; call(o_99085, undefined, t235239, uint32_t(1)); })) - 0.15)), Value((R6_99086 + 12.0))}; call(pt_98968, undefined, t235238, uint32_t(3)); }), listed({Value(70.0), Value(72.0), Value(78.0)}), Value(18.0)}; invoke(t235230, NM(767), SITE(146677), t235231, uint32_t(6)); }); });
}
double D11_99092 = (26.0 + (num(z_99075) * 0.06)); Value col_99093 = listed({Value(255.0), Value(246.0), Value(228.0)}); double X_99094 = (D11_99092 * 0.24);
(void)({ const Value t235240 = self; ({ const Value t235241[] = {({ const Value t235242[] = {Value(0.0), Value(0.0)}; call(A3_99090, undefined, t235242, uint32_t(2)); }), ({ const Value t235243[] = {Value(0.0), Value(0.0)}; call(B14_99091, undefined, t235243, uint32_t(2)); }), ({ const Value t235244 = f16587(g_99083, pt_98968, o_99085, R6_99086); ({ const Value t235245[] = {Value(0.0), Value((-D11_99092))}; call(t235244, undefined, t235245, uint32_t(2)); }); }), ({ const Value t235246 = f16587(f3_99082, pt_98968, o_99085, R6_99086); ({ const Value t235247[] = {Value(0.0), Value((-D11_99092))}; call(t235246, undefined, t235247, uint32_t(2)); }); }), col_99093, Value(0.17), Value(0.17), Value(0.0), Value(0.0)}; invoke(t235240, NM(1067), SITE(146678), t235241, uint32_t(9)); }); });
for (Walk t235248(listed({A3_99090, B14_99091})); t235248.next();) { Value q2_99102 = t235248.now();
(void)({ const Value t235249 = self; ({ const Value t235250[] = {({ const Value t235251[] = {Value((-wd_99087)), Value(0.0)}; call(q2_99102, undefined, t235251, uint32_t(2)); }), ({ const Value t235252[] = {Value(wd_99087), Value(0.0)}; call(q2_99102, undefined, t235252, uint32_t(2)); }), ({ const Value t235253[] = {Value((wd_99087 + X_99094)), Value((-D11_99092))}; call(q2_99102, undefined, t235253, uint32_t(2)); }), ({ const Value t235254[] = {Value(((-wd_99087) - X_99094)), Value((-D11_99092))}; call(q2_99102, undefined, t235254, uint32_t(2)); }), col_99093, Value(0.15), Value(0.15), Value(0.0), Value(0.0)}; invoke(t235249, NM(1067), SITE(146679), t235250, uint32_t(9)); }); });
}
if (truthy(fine2_98972)) {
(void)({ const Value t235255 = get(out10_98973, NM(197), SITE(146680)); ({ const Value t235256[] = {made(SHAPE(678), {({ const Value t235257 = f16587(m3_99084, pt_98968, o_99085, R6_99086); ({ const Value t235258[] = {Value(0.0), Value((-1.0))}; call(t235257, undefined, t235258, uint32_t(2)); }); }), Value((13.0 + (num(z_99075) * 0.03))), listed({Value(1.0), Value(0.97), Value(0.9)}), Value(0.2), Value(1.0)})}; invoke(t235255, NM(2), SITE(146681), t235256, uint32_t(1)); }); });
}
}
} }
}
}
}
(void)({ const Value t235259 = self; ({ const Value t235260[] = {k_98960, h4_98962, l_98978, a2_98963, b_98964, Value(11.0)}; invoke(t235259, NM(459), SITE(146682), t235260, uint32_t(6)); }); });
return undefined;
}
// function 136624
Value w16606(const Call& c) { Globals& G = *now_; (void)c;   const Value S03_99129 = c.fn->held_()[0]; const Value S110_99130 = c.fn->held_()[1]; const Value F6_99122 = c.fn->held_()[2]; const Value r0_99137 = c.fn->held_()[3]; const Value L5_99121 = c.fn->held_()[4]; const Value pt_99123 = c.fn->held_()[5]; const double l0_99136 = num(c.fn->held_()[6]); const double H7_99133 = num(c.fn->held_()[7]); const Value fine2_99127 = c.fn->held_()[8]; const Value sc_99120 = c.fn->held_()[9]; const Value at19_99138 = c.fn->held_()[10]; const bool glass3_99135 = truthy(c.fn->held_()[11]); const Value q2_99119 = c.fn->held_()[12];  Value g_99186 = c[0]; Value n3_99187 = c[1]; 
if ((less(g_99186, S03_99129, 0) || less(g_99186, S110_99130, 3))) {
return undefined;
}
Value f3_99188 = ({ const Value t235404[] = {Value((num(g_99186) - 0.6))}; call(F6_99122, undefined, t235404, uint32_t(1)); }); Value e_99189 = ({ const Value t235405[] = {add(g_99186, Value(0.6))}; call(F6_99122, undefined, t235405, uint32_t(1)); }); double jl_99190 = (-7.7); Value jr_99191 = add(get(f3_99188, NM(770), SITE(146758)), Value(0.7)); double G23_99192 = 5.6; Value c2_99193 = listed({Value(96.0), Value(102.0), Value(108.0)}); Value rr2_99194 = f16592(f3_99188);
for (Walk t235406(listed({listed({f3_99188, Value(1.0)}), listed({e_99189, Value(0.94)})})); t235406.next();) { const Value t235407 = listOf(t235406.now()); Value p_99196 = element(t235407, 0.0); Value s2_99197 = element(t235407, 1.0);
{

(void)f16607(Value(l0_99136), Value(jl_99190), 0.0, H7_99133, c2_99193, L5_99121, pt_99123, p_99196, s2_99197);
(void)f16607(jr_99191, rr2_99194, 0.0, H7_99133, c2_99193, L5_99121, pt_99123, p_99196, s2_99197);
(void)f16607(Value(jl_99190), jr_99191, G23_99192, H7_99133, listed({Value(78.0), Value(84.0), Value(90.0)}), L5_99121, pt_99123, p_99196, s2_99197);
}
}
for (Walk t235408(listed({listed({Value(jl_99190), Value(0.0), Value(jl_99190), Value(G23_99192), Value(0.7)}), listed({jr_99191, Value(0.0), jr_99191, Value(G23_99192), Value(0.62)}), listed({Value(jl_99190), Value(G23_99192), jr_99191, Value(G23_99192), Value(0.42)})})); t235408.next();) { const Value t235409 = listOf(t235408.now()); Value x02_99204 = element(t235409, 0.0); Value y02_99205 = element(t235409, 1.0); Value x12_99206 = element(t235409, 2.0); Value y12_99207 = element(t235409, 3.0); Value s2_99208 = element(t235409, 4.0);
(void)({ const Value t235410 = L5_99121; ({ const Value t235411[] = {({ const Value t235412[] = {f3_99188, x02_99204, y02_99205}; call(pt_99123, undefined, t235412, uint32_t(3)); }), ({ const Value t235413[] = {e_99189, x02_99204, y02_99205}; call(pt_99123, undefined, t235413, uint32_t(3)); }), ({ const Value t235414[] = {e_99189, x12_99206, y12_99207}; call(pt_99123, undefined, t235414, uint32_t(3)); }), ({ const Value t235415[] = {f3_99188, x12_99206, y12_99207}; call(pt_99123, undefined, t235415, uint32_t(3)); }), ({ const Value t235416[] = {c2_99193, s2_99208}; call(G.dim12_4489, undefined, t235416, uint32_t(2)); }), Value(18.0)}; invoke(t235410, NM(767), SITE(146759), t235411, uint32_t(6)); }); });
}

(void)f16608((-0.9), 0.9, jl_99190, jr_99191, listed({Value(104.0), Value(108.0), Value(112.0)}), 0.025, F6_99122, g_99186, L5_99121, pt_99123);
(void)f16608((-0.33), 0.33, jl_99190, jr_99191, listed({Value(26.0), Value(28.0), Value(32.0)}), 0.032, F6_99122, g_99186, L5_99121, pt_99123);
if (truthy(fine2_99127)) {
{
{ double x_99217 = jl_99190;
for (; ({ double t235418 = x_99217; (t235418 < (num(jr_99191) - 0.3)); }); (void)(x_99217 = (x_99217 + 1.2))) {
{
(void)({ double t235419 = x_99217; double t235420 = Jmin(num(jr_99191), (x_99217 + 0.6)); f16608((-0.9), (-0.5), t235419, Value(t235420), listed({Value(178.0), Value(138.0), Value(46.0)}), 0.034, F6_99122, g_99186, L5_99121, pt_99123); });
(void)({ double t235421 = Jmin(num(jr_99191), (x_99217 + 0.6)); double t235422 = Jmin(num(jr_99191), (x_99217 + 1.2)); f16608(0.5, 0.9, t235421, Value(t235422), listed({Value(178.0), Value(138.0), Value(46.0)}), 0.034, F6_99122, g_99186, L5_99121, pt_99123); });
}
} }
}
}
(void)({ const Value t235423 = sc_99120; ({ const Value t235424[] = {L5_99121, ({ const Value t235425[] = {Value((num(g_99186) - 0.98))}; call(F6_99122, undefined, t235425, uint32_t(1)); }), at19_99138, Value(0.0), Value(1.9), Value(0.56), Value(0.36), listed({Value(24.0), Value(28.0), Value(32.0)}), Value(5.62), Value(18.0)}; invoke(t235423, NM(766), SITE(146760), t235424, uint32_t(10)); }); });
(void)({ const Value t235426 = sc_99120; ({ const Value t235427[] = {L5_99121, ({ const Value t235428[] = {Value((num(g_99186) - 0.9))}; call(F6_99122, undefined, t235428, uint32_t(1)); }), at19_99138, Value((num(jr_99191) - 0.02)), Value(0.4), Value(1.9), Value(0.28), listed({Value(24.0), Value(28.0), Value(32.0)}), Value(2.0), Value(18.0)}; invoke(t235426, NM(766), SITE(146761), t235427, uint32_t(10)); }); });
if (glass3_99135) {
{
double h1_99218 = 9.9; double lo_99219 = (-8.85); Value ro_99220 = add(get(f3_99188, NM(770), SITE(146762)), Value(1.85)); Value p_99221 = ({ const Value t235429[] = {Value((num(g_99186) - 1.5))}; call(F6_99122, undefined, t235429, uint32_t(1)); }); Value r4_99222 = ({ const Value t235430[] = {add(g_99186, Value(1.5))}; call(F6_99122, undefined, t235430, uint32_t(1)); }); Value W9_99223 = listed({Value(206.0), Value(208.0), Value(204.0)});
for (Walk t235431(listed({p_99221, r4_99222})); t235431.next();) { Value m3_99228 = t235431.now();
{
(void)({ Value t235432 = listed({m3_99228, Value(lo_99219), Value(7.6)}); f16609(t235432, listed({m3_99228, ro_99220}), W9_99223, L5_99121, pt_99123, h1_99218); });
(void)({ const Value t235433 = L5_99121; ({ const Value t235434[] = {({ const Value t235435[] = {m3_99228, Value(lo_99219), Value((-1.6))}; call(pt_99123, undefined, t235435, uint32_t(3)); }), ({ const Value t235436[] = {m3_99228, Value((lo_99219 + 0.32)), Value((-1.6))}; call(pt_99123, undefined, t235436, uint32_t(3)); }), ({ const Value t235437[] = {m3_99228, Value((lo_99219 + 0.32)), Value(7.7)}; call(pt_99123, undefined, t235437, uint32_t(3)); }), ({ const Value t235438[] = {m3_99228, Value(lo_99219), Value(7.7)}; call(pt_99123, undefined, t235438, uint32_t(3)); }), W9_99223, Value(3.0)}; invoke(t235433, NM(767), SITE(146763), t235434, uint32_t(6)); }); });
(void)({ const Value t235439 = L5_99121; ({ const Value t235440[] = {({ const Value t235441[] = {m3_99228, Value((num(ro_99220) - 0.32)), Value((-1.6))}; call(pt_99123, undefined, t235441, uint32_t(3)); }), ({ const Value t235442[] = {m3_99228, ro_99220, Value((-1.6))}; call(pt_99123, undefined, t235442, uint32_t(3)); }), ({ const Value t235443[] = {m3_99228, ro_99220, Value(7.7)}; call(pt_99123, undefined, t235443, uint32_t(3)); }), ({ const Value t235444[] = {m3_99228, Value((num(ro_99220) - 0.32)), Value(7.7)}; call(pt_99123, undefined, t235444, uint32_t(3)); }), W9_99223, Value(3.0)}; invoke(t235439, NM(767), SITE(146764), t235440, uint32_t(6)); }); });
}
}
(void)({ Value t235446 = listed({p_99221, Value(lo_99219), Value((-1.6))}); Value t235447 = listed({r4_99222, Value(lo_99219)}); f16609(t235446, t235447, ({ const Value t235445[] = {W9_99223, Value(0.84)}; call(G.dim12_4489, undefined, t235445, uint32_t(2)); }), L5_99121, pt_99123, h1_99218); });
(void)({ Value t235449 = listed({p_99221, ro_99220, Value((-1.6))}); Value t235450 = listed({r4_99222, ro_99220}); f16609(t235449, t235450, ({ const Value t235448[] = {W9_99223, Value(0.74)}; call(G.dim12_4489, undefined, t235448, uint32_t(2)); }), L5_99121, pt_99123, h1_99218); });
(void)({ const Value t235451 = L5_99121; ({ const Value t235452[] = {({ const Value t235453[] = {p_99221, Value(lo_99219), Value(h1_99218)}; call(pt_99123, undefined, t235453, uint32_t(3)); }), ({ const Value t235454[] = {p_99221, ro_99220, Value(h1_99218)}; call(pt_99123, undefined, t235454, uint32_t(3)); }), ({ const Value t235455[] = {r4_99222, ro_99220, Value(h1_99218)}; call(pt_99123, undefined, t235455, uint32_t(3)); }), ({ const Value t235456[] = {r4_99222, Value(lo_99219), Value(h1_99218)}; call(pt_99123, undefined, t235456, uint32_t(3)); }), listed({Value(224.0), Value(226.0), Value(222.0)}), Value(3.0)}; invoke(t235451, NM(767), SITE(146765), t235452, uint32_t(6)); }); });
for (Walk t235457(listed({p_99221, r4_99222})); t235457.next();) { Value m3_99229 = t235457.now();
{
Value m22_99230 = ({ const Value t235458[] = {({ Value t235459 = get(m3_99229, NM(103), SITE(146766)); add(t235459, Value((equal(m3_99229, p_99221) ? (-0.03) : 0.03))); })}; call(F6_99122, undefined, t235458, uint32_t(1)); });
(void)({ const Value t235460 = L5_99121; ({ const Value t235461[] = {({ const Value t235462[] = {m22_99230, Value(lo_99219), Value(7.95)}; call(pt_99123, undefined, t235462, uint32_t(3)); }), ({ const Value t235463[] = {m22_99230, ro_99220, Value(7.95)}; call(pt_99123, undefined, t235463, uint32_t(3)); }), ({ const Value t235464[] = {m22_99230, ro_99220, Value(8.25)}; call(pt_99123, undefined, t235464, uint32_t(3)); }), ({ const Value t235465[] = {m22_99230, Value(lo_99219), Value(8.25)}; call(pt_99123, undefined, t235465, uint32_t(3)); }), listed({Value(82.0), Value(132.0), Value(140.0)}), Value(3.0)}; invoke(t235460, NM(767), SITE(146767), t235461, uint32_t(6)); }); });
}
}
if ((({ Value t235466 = get(q2_99119, NM(271), SITE(146768)); equal(t235466, Value((truthy(n3_99187) ? (-1.0) : 1.0))); }) && (equal(n3_99187, Value(0.0)) || equal(n3_99187, Value((num(lengthOf(get(q2_99119, NM(1718), SITE(146769)), SITE(146770))) - 1.0)))))) {
{
Value s2_99231 = (truthy(n3_99187) ? r4_99222 : p_99221);
(void)({ const Value t235467 = sc_99120; ({ const Value t235468[] = {L5_99121, s2_99231, at19_99138, Value((-5.2)), Value(0.24), Value(0.5), Value(0.2), listed({Value(96.0), Value(104.0), Value(112.0)}), Value(h1_99218), Value(3.0)}; invoke(t235467, NM(766), SITE(146771), t235468, uint32_t(10)); }); });
(void)({ const Value t235469 = sc_99120; ({ const Value t235470[] = {L5_99121, s2_99231, at19_99138, Value(0.0), Value(0.24), Value(0.5), Value(0.2), listed({Value(96.0), Value(104.0), Value(112.0)}), Value(h1_99218), Value(3.0)}; invoke(t235469, NM(766), SITE(146772), t235470, uint32_t(10)); }); });
(void)({ const Value t235471 = L5_99121; ({ const Value t235472[] = {({ const Value t235473[] = {s2_99231, Value((-5.8)), Value(10.2)}; call(pt_99123, undefined, t235473, uint32_t(3)); }), ({ const Value t235474[] = {s2_99231, Value(0.6), Value(10.2)}; call(pt_99123, undefined, t235474, uint32_t(3)); }), ({ const Value t235475[] = {s2_99231, Value(0.6), Value(11.25)}; call(pt_99123, undefined, t235475, uint32_t(3)); }), ({ const Value t235476[] = {s2_99231, Value((-5.8)), Value(11.25)}; call(pt_99123, undefined, t235476, uint32_t(3)); }), listed({Value(30.0), Value(36.0), Value(42.0)}), Value(3.0)}; invoke(t235471, NM(767), SITE(146773), t235472, uint32_t(6)); }); });
}
}
}
}
return undefined;
}
// height 136797
Value w16647(const Call& c) { (void)c;   const Value g_99434 = c.fn->held_()[0];   
return g_99434;
}
// function 136835
Value w16666(const Call& c) { (void)c;   const Value o_99493 = c.fn->held_()[0]; const double e_99497 = num(c.fn->held_()[1]);  Value f3_99508 = c[0]; 
return add(({ const Value t235850[] = {f3_99508}; call(o_99493, undefined, t235850, uint32_t(1)); }), Value(e_99497));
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
// area5 137377
Value w16776(const Call& c) { (void)c;     Value p_100054 = c[0]; 
double a2_100055 = 0.0;
{ double i_100056 = 0.0; double j_100057 = (num(lengthOf(p_100054, SITE(147722))) - 1.0);
for (; ({ double t236590 = i_100056; less(Value(t236590), lengthOf(p_100054, SITE(147723)), 0); }); (void)(j_100057 = ({ const double t236588 = i_100056; i_100056 = (t236588 + 1.0); t236588; }))) {
(void)(a2_100055 = ({ double t236594 = a2_100055; (t236594 + ({ double t236593 = ({ Value t236591 = element(element(p_100054, j_100057), 0.0); (num(t236591) * num(element(element(p_100054, i_100056), 1.0))); }); (t236593 - ({ Value t236592 = element(element(p_100054, i_100056), 0.0); (num(t236592) * num(element(element(p_100054, j_100057), 1.0))); })); })); }));
} }
return Value((a2_100055 / 2.0));
}
// hull5 137869
Value w16798(const Call& c) { Globals& G = *now_; (void)c;     Value q2_100143 = c[0]; 
Value p_100144 = ({ const Value t236738[] = {get(q2_100143, NM(124), SITE(147815))}; call(G.ccw_4525, undefined, t236738, uint32_t(1)); });
return (truthy(({ const Value t236739[] = {p_100144}; call(G.convex_4526, undefined, t236739, uint32_t(1)); })) ? p_100144 : listed({listed({get(q2_100143, NM(321), SITE(147816)), get(q2_100143, NM(368), SITE(147817))}), listed({get(q2_100143, NM(322), SITE(147818)), get(q2_100143, NM(368), SITE(147819))}), listed({get(q2_100143, NM(322), SITE(147820)), get(q2_100143, NM(369), SITE(147821))}), listed({get(q2_100143, NM(321), SITE(147822)), get(q2_100143, NM(369), SITE(147823))})}));
}
// function 142022
Value w17063(const Call& c) { Globals& G = *now_; (void)c;   const Value w_101105 = c.fn->held_()[0]; Box* j_101283 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value side8_101171 = c.fn->held_()[2];  Value v_101316 = c[0]; 
return Value((num(v_101316) * (0.93 + (0.13 * num(({ const Value t239460[] = {get(w_101105, NM(516), SITE(149995)), Value(84.0), j_101283->v, add(side8_101171, Value(1.0))}; call(G.hash_268, undefined, t239460, uint32_t(4)); }))))));
}
// W9 142070
Value f17071(Value e_101361, Value o_101362) { Globals& G = *now_; 
return listed({({ const Value t239467[] = {get(e_101361, NM(103), SITE(150004))}; call(G.toFro3_4732, undefined, t239467, uint32_t(1)); }), o_101362});
}
// o 142135
double f17092(Value q2_101400, Value e_101398) { 
return (num(e_101398) * num(add((less(e_101398, Value(0.0), 0) ? get(q2_101400, NM(768), SITE(150050)) : get(q2_101400, NM(774), SITE(150051))), Value(0.5))));
}
// made5 142148
double f17097(double s2_101406, Value w_101105) { 
Value m3_101407 = ({ const Value t239516 = w_101105; ({ const Value t239517[] = {Value(s2_101406)}; invoke(t239516, NM(93), SITE(150062), t239517, uint32_t(1)); }); });
return (equal(m3_101407, TX(46)) ? 2.0 : ((equal(m3_101407, TX(613)) || equal(m3_101407, TX(42))) ? 1.0 : 0.0));
}
// function 143203
Value w17254(const Call& c) { (void)c;   const double k_102401 = num(c.fn->held_()[0]);  Value v_102402 = c[0]; 
return Value((num(v_102402) * k_102401));
}
// soft7 143502
Value w17292(const Call& c) { (void)c;     Value u_102682 = c[0]; 
(void)(u_102682 = Value(Jmax(0.0, Jmin(1.0, num(u_102682)))));
return Value(({ double t242114 = ({ Value t242113 = u_102682; (num(t242113) * num(u_102682)); }); (t242114 * (3.0 - (2.0 * num(u_102682)))); }));
}
// soft8 144113
Value w17357(const Call& c) { Globals& G = *now_; (void)c;     Value t_102991 = c[0]; 
(void)(t_102991 = ({ const Value t243016[] = {t_102991}; call(G.clamp4_264, undefined, t243016, uint32_t(1)); }));
return Value((1.0 - ({ double t243018 = ({ Value t243017 = t_102991; (num(t243017) * num(t_102991)); }); (t243018 * (3.0 - (2.0 * num(t_102991)))); })));
}
// outOf 145566
Value w17430(const Call& c) { Globals& G = *now_; (void)c;     Value place9_103283 = c[0]; Value tail4_103284 = c[1]; 
return (truthy(element(G.OUT2_2516, place9_103283)) ? Value(function(w17431, "", 1, {place9_103283, tail4_103284}, 2)) : null);
}
// beat 146345
Value w17517(const Call& c) { (void)c;     Value q2_103535 = c[0]; 
return Value(({ double t244241 = (less(get(q2_103535, NM(185), SITE(154655)), Value(260.0), 1) ? 1.0 : (less(get(q2_103535, NM(185), SITE(154654)), Value(110.0), 1) ? 2.0 : (less(get(q2_103535, NM(185), SITE(154653)), Value(45.0), 1) ? 3.0 : 6.0))); (t244241 * (truthy(get(q2_103535, NM(1163), SITE(154657))) ? (less(get(q2_103535, NM(185), SITE(154656)), Value(24.0), 1) ? 2.0 : 4.0) : 1.0)); }));
}
// size 146370
Value w17523(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_103543 = c[0]; 
double px3_103544 = (num(get(q2_103543, NM(185), SITE(154691))) * 1.1);
return Value(((((px3_103544 > 520.0) && !truthy(get(q2_103543, NM(757), SITE(154692)))) && !truthy(get(self, NM(765), SITE(154693)))) ? 1024.0 : ((px3_103544 > 220.0) ? 512.0 : ((px3_103544 > 90.0) ? 256.0 : 128.0))));
}
// function 146506
Value w17534(const Call& c) { (void)c;   const Value x_103634 = c.fn->held_()[0]; const Value PX_103638 = c.fn->held_()[1]; const double r4_103636 = num(c.fn->held_()[2]);  Value X__103640 = c[0]; Value z__103641 = c[1]; 
return add(x_103634, Value(((num(({ const Value t244538[] = {X__103640, z__103641}; call(PX_103638, undefined, t244538, uint32_t(2)); })) - num(x_103634)) * r4_103636)));
}
// shows2 148098
Value w17641(const Call& c) { (void)c;     Value q2_104355 = c[0]; Value A3_104356 = c[1]; 
Value o_104357 = get(q2_104355, NM(171), SITE(156254)); Value e_104358 = get(A3_104356, NM(287), SITE(156255)); Value a2_104359 = get(q2_104355, NM(60), SITE(156256)); double back6_104360 = ({ double t246193 = (({ Value t246191 = element(e_104358, 0.0); (num(t246191) - num(get(q2_104355, NM(7), SITE(156257)))); }) * (-std::sin(num(a2_104359)))); (t246193 + (({ Value t246192 = element(e_104358, 2.0); (num(t246192) - num(get(q2_104355, NM(522), SITE(156258)))); }) * std::cos(num(a2_104359)))); });
return Value(((back6_104360 > (((-num(get(get(q2_104355, NM(124), SITE(156259)), NM(85), SITE(156260)))) / 2.0) - 0.5)) && (!truthy(o_104357) || ({ Value t246201 = get(q2_104355, NM(126), SITE(156261)); equal(t246201, Value((num(({ const Value t246200 = ({ Value t246195; t246195 = ({ const Value t246199 = ({ const Value t246198 = ({ const Value t246196 = get(get(A3_104356, NM(173), SITE(156262)), NM(1516), SITE(156263)); ({ const Value t246197[] = {element(get(o_104357, NM(3624), SITE(156264)), 0.0)}; invoke(t246196, NM(75), SITE(156265), t246197, uint32_t(1)); }); }); if (t246198.none()) goto L246194; get(t246198, NM(815), SITE(156266)); }); if (t246199.none()) goto L246194; lengthOf(t246199, SITE(156267)); }); L246194: t246195; }); truthy(t246200) ? t246200 : Value(1.0); })) - 1.0))); }))));
}
// function 148255
Value w17653(const Call& c) { Globals& G = *now_; (void)c;   const Value st6_104445 = c.fn->held_()[0]; const bool still13_104444 = truthy(c.fn->held_()[1]); const Value o_104439 = c.fn->held_()[2]; const Value t_104408 = c.fn->held_()[3]; const Value i_104438 = c.fn->held_()[4]; const Value l_104409 = c.fn->held_()[5]; const Value s2_104405 = c.fn->held_()[6]; const Value H7_104412 = c.fn->held_()[7]; const Value lie2_104446 = c.fn->held_()[8]; const Value w_104407 = c.fn->held_()[9];  Value p_104448 = c[0]; Value n3_104449 = c[1]; 
Value q2_104450 = ({ const Value t246654 = element(st6_104445, n3_104449); truthy(t246654) ? t246654 : element(st6_104445, 0.0); }); Value X_104451 = (still13_104444 ? get(o_104439, NM(103), SITE(156693)) : ({ Value t246655 = get(q2_104450, NM(481), SITE(156694)); add(t246655, (truthy(get(o_104439, NM(1518), SITE(156696))) ? Value(0.0) : get(p_104448, NM(58), SITE(156695)))); })); Value at19_104452 = ({ const Value t246656 = t_104408; ({ const Value t246657[] = {X_104451, Value(object())}; invoke(t246656, NM(81), SITE(156697), t246657, uint32_t(2)); }); }); Value y_104453 = (still13_104444 ? get(o_104439, NM(442), SITE(156698)) : ({ const Value t246658[] = {Value((num(X_104451) - num(get(i_104438, NM(103), SITE(156699))))), get(o_104439, NM(442), SITE(156700))}; call(G.lat_1751, undefined, t246658, uint32_t(2)); }));
(void)({ const Value t246659 = l_104409; ({ const Value t246660[] = {made(SHAPE(2410), {o_104439, p_104448, n3_104449, Value((num(X_104451) - num(s2_104405))), ({ Value t246661 = get(at19_104452, NM(7), SITE(156701)); add(t246661, Value((std::cos(num(get(at19_104452, NM(60), SITE(156702)))) * num(y_104453)))); }), (still13_104444 ? f17647(get(o_104439, NM(103), SITE(156703)), w_104407) : ({ Value t246663 = get(q2_104450, NM(140), SITE(156704)); add(t246663, Value(({ double t246662 = (num(X_104451) - num(get(q2_104450, NM(481), SITE(156705)))); (t246662 * std::tan(num(get(q2_104450, NM(60), SITE(156706))))); }))); })), ({ Value t246664 = get(at19_104452, NM(522), SITE(156707)); add(t246664, Value((std::sin(num(get(at19_104452, NM(60), SITE(156708)))) * num(y_104453)))); }), ({ Value t246666 = add(get(at19_104452, NM(60), SITE(156709)), lie2_104446); add(t246666, ({ const Value t246665 = get(o_104439, NM(857), SITE(156710)); truthy(t246665) ? t246665 : Value(0.0); })); }), (still13_104444 ? Value(0.0) : get(q2_104450, NM(60), SITE(156711))), Value(0.0)})}; invoke(t246659, NM(2), SITE(156712), t246660, uint32_t(1)); }); });
return undefined;
}
// P15 148315
Value f17665(Value x_104525, Value y_104526, Value z_104527, Value q2_104511, Value M7_104514) { 
return listed({({ Value t246839 = ({ Value t246838 = ({ Value t246837 = get(q2_104511, NM(7), SITE(156931)); add(t246837, Value((num(element(M7_104514, 0.0)) * num(x_104525)))); }); add(t246838, Value((num(element(M7_104514, 4.0)) * num(y_104526)))); }); add(t246839, Value((num(element(M7_104514, 8.0)) * num(z_104527)))); }), ({ Value t246842 = ({ Value t246841 = ({ Value t246840 = get(q2_104511, NM(8), SITE(156932)); add(t246840, Value((num(element(M7_104514, 1.0)) * num(x_104525)))); }); add(t246841, Value((num(element(M7_104514, 5.0)) * num(y_104526)))); }); add(t246842, Value((num(element(M7_104514, 9.0)) * num(z_104527)))); }), ({ Value t246845 = ({ Value t246844 = ({ Value t246843 = get(q2_104511, NM(522), SITE(156933)); add(t246843, Value((num(element(M7_104514, 2.0)) * num(x_104525)))); }); add(t246844, Value((num(element(M7_104514, 6.0)) * num(y_104526)))); }); add(t246845, Value((num(element(M7_104514, 10.0)) * num(z_104527)))); })});
}
Value w17665(const Call& c) { (void)c; const Value q2_104511 = c.fn->held_()[0]; const Value M7_104514 = c.fn->held_()[1]; return Value(f17665(c[0], c[1], c[2], q2_104511, M7_104514)); }
// slim3 148539
Value w17687(const Call& c) { Globals& G = *now_; (void)c;     Value o_104680 = c[0]; 
return Value(less(({ const Value t247093[] = {o_104680}; call(G.halfOf_1802, undefined, t247093, uint32_t(1)); }), Value(0.5), 0));
}
// function 149014
Value w17705(const Call& c) { Globals& G = *now_; (void)c;      
return listed({G.DARK15_4963, G.FAR12_4964});
}
// shine_ 150080
Value w17823(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at19_105482 = c[0]; Value po_105483 = c[1]; Value pc_105484 = c[2]; Value L5_105485 = c[3]; Value cheap_105486 = c[4]; Value own9_105487 = c[5]; Value t249452 = c[6]; if (t249452.undef()) t249452 = Value(0.0); Value up6_105488 = t249452; 
Value night11_105489 = ({ const Value t249453[] = {get(L5_105485, NM(65), SITE(159219)), Value(0.25), Value(0.7)}; call(G.ease_267, undefined, t249453, uint32_t(3)); });
(void)(up6_105488 = Value((num(up6_105488) * num(night11_105489))));
if (truthy(({ const Value t249455 = ({ const bool t249454 = less(night11_105489, Value(0.02), 0); t249454 ? Value(t249454) : get(self, NM(3675), SITE(159220)); }); !truthy(t249455) ? t249455 : Value(less(up6_105488, Value(0.001), 0)); }))) {
{
if (truthy(({ const Value t249459 = cheap_105486; truthy(t249459) ? t249459 : Value(!truthy(({ Value t249457; t249457 = ({ const Value t249458 = get(self, NM(701), SITE(159221)); if (t249458.none()) goto L249456; lengthOf(t249458, SITE(159222)); }); L249456: t249457; }))); }))) {
return undefined;
}
}
}
Value n3_105490 = Value(array());
double sum5_105491 = 0.0;
Value c2_105492 = listed({Value(0.0), Value(0.0), Value(0.0)}); double sky3_105493 = (num(night11_105489) * (truthy(get(self, NM(3675), SITE(159223))) ? (0.12 * num(({ const Value t249460[] = {up6_105488, Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t249460, uint32_t(3)); }))) : (truthy(own9_105487) ? 0.2 : 0.12)));
if (truthy(({ const Value t249464 = ({ Value t249462; t249462 = ({ const Value t249463 = get(self, NM(701), SITE(159224)); if (t249463.none()) goto L249461; lengthOf(t249463, SITE(159225)); }); L249461: t249462; }); !truthy(t249464) ? t249464 : Value(!truthy(cheap_105486)); }))) {
for (Walk t249465(get(self, NM(701), SITE(159226))); t249465.next();) { Value l_105498 = t249465.now();
{
double d_105499 = ({ double t249468 = ({ Value t249466 = element(l_105498, 0.0); (num(t249466) - num(element(at19_105482, 0.0))); }); Jhypot(t249468, ({ Value t249467 = element(l_105498, 2.0); (num(t249467) - num(element(at19_105482, 2.0))); })); }); double w_105500 = ({ Value t249470 = element(l_105498, 3.0); (num(t249470) * (1.0 - num(({ const Value t249469[] = {Value(d_105499), Value(18.0), Value(52.0)}; call(G.ease_267, undefined, t249469, uint32_t(3)); })))); });
if ((w_105500 > 0.002)) {
(void)({ const Value t249471 = n3_105490; ({ const Value t249472[] = {listed({Value(d_105499), l_105498, Value(w_105500)})}; invoke(t249471, NM(2), SITE(159227), t249472, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t249473 = n3_105490; ({ const Value t249474[] = {Value(function(w17824, "", 2, {}, 2))}; invoke(t249473, NM(78), SITE(159228), t249474, uint32_t(1)); }); });
Value next3_105494 = ({ const Value t249478 = ({ Value t249476; t249476 = ({ const Value t249477 = element(n3_105490, 3.0); if (t249477.none()) goto L249475; element(t249477, 0.0); }); L249475: t249476; }); !t249478.none() ? t249478 : Value(99.0); });
(void)({ const double t249479 = Jmin(num(lengthOf(n3_105490, SITE(159229))), 3.0); set(n3_105490, NM(82), Value(t249479), SITE(159230)); t249479; });
for (Walk t249480(n3_105490); t249480.next();) { Value q2_105503 = t249480.now();
{
(void)({ const Value t249481 = q2_105503; const Value t249482 = Value(2.0); const Value t249483 = element(t249481, t249482); const double t249484 = (num(t249483) * (1.0 - num(({ const Value t249485[] = {element(q2_105503, 0.0), Value((0.7 * num(next3_105494))), next3_105494}; call(G.ease_267, undefined, t249485, uint32_t(3)); })))); put(t249481, t249482, Value(t249484)); t249484; });
Value l_105504 = element(q2_105503, 1.0); double e_105505 = ({ double t249488 = (num(element(q2_105503, 2.0)) * 62.0); (t249488 / (({ double t249487 = Jpow(num(element(q2_105503, 0.0)), 2.0); (t249487 + Jpow(({ Value t249486 = element(l_105504, 1.0); (num(t249486) - num(element(at19_105482, 1.0))); }), 2.0)); }) + 6.0)); });
(void)({ const double t249489 = e_105505; put(q2_105503, Value(3.0), Value(t249489)); t249489; });
(void)(sum5_105491 = (sum5_105491 + e_105505));
}
}
double k_105495 = (0.72 / (1.0 + (0.9 * sum5_105491)));

if (less(up6_105488, Value(0.001), 1)) {
{
Value f3_105509 = ({ const Value t249490[] = {up6_105488, Value(0.0), Value(0.12)}; call(G.ease_267, undefined, t249490, uint32_t(3)); }); double u_105510 = (-num(element(at19_105482, 0.0))); double v_105511 = (-num(element(at19_105482, 2.0))); double r4_105512 = ({ const double t249491 = Jhypot(u_105510, v_105511); truthy(t249491) ? t249491 : 1.0; }); Value X_105513 = ({ const Value t249492[] = {add(element(at19_105482, 0.0), Value(((u_105510 / r4_105512) * 18.0))), add(element(at19_105482, 0.0), Value(((u_105510 / r4_105512) * 2.2))), f3_105509}; call(G.mix3_265, undefined, t249492, uint32_t(3)); }); Value Y_105514 = ({ const Value t249493[] = {add(element(at19_105482, 1.0), Value(30.0)), add(element(at19_105482, 1.0), Value(0.8)), f3_105509}; call(G.mix3_265, undefined, t249493, uint32_t(3)); }); Value Z7_105515 = ({ const Value t249494[] = {add(element(at19_105482, 2.0), Value(((v_105511 / r4_105512) * 18.0))), add(element(at19_105482, 2.0), Value(((v_105511 / r4_105512) * 2.2))), f3_105509}; call(G.mix3_265, undefined, t249494, uint32_t(3)); }); double q2_105516 = (({ double t249496 = ({ double t249495 = Jpow((num(X_105513) - num(element(at19_105482, 0.0))), 2.0); (t249495 + Jpow(((num(Y_105514) - num(element(at19_105482, 1.0))) - 1.4), 2.0)); }); (t249496 + Jpow((num(Z7_105515) - num(element(at19_105482, 2.0))), 2.0)); }) + 6.0);
(void)({ const Value t249497 = po_105483; ({ const Value t249498[] = {listed({X_105513, Y_105514, Z7_105515, Value((((sky3_105493 + (0.95 * num(up6_105488))) * q2_105516) / 62.0))}), Value(0.0)}; invoke(t249497, NM(76), SITE(159231), t249498, uint32_t(2)); }); });
(void)f17825(sky3_105493, listed({Value(0.62), Value(0.74), Value(1.0)}), c2_105492);
(void)({ double t249499 = (0.95 * num(up6_105488)); f17825(t249499, listed({Value(1.0), Value(0.94), Value(0.82)}), c2_105492); });
}
} else {
if ((sky3_105493 > 0.001)) {
{
double u_105517 = (-num(element(at19_105482, 0.0))); double v_105518 = (-num(element(at19_105482, 2.0))); double r4_105519 = ({ const double t249500 = Jhypot(u_105517, v_105518); truthy(t249500) ? t249500 : 1.0; }); Value X_105520 = add(element(at19_105482, 0.0), Value(((u_105517 / r4_105519) * 18.0))); Value Y_105521 = add(element(at19_105482, 1.0), Value(30.0)); Value Z7_105522 = add(element(at19_105482, 2.0), Value(((v_105518 / r4_105519) * 18.0)));
(void)({ const Value t249501 = po_105483; ({ const Value t249502[] = {listed({X_105520, Y_105521, Z7_105522, Value(((sky3_105493 * (((18.0 * 18.0) + 900.0) + 6.0)) / 62.0))}), Value(0.0)}; invoke(t249501, NM(76), SITE(159232), t249502, uint32_t(2)); }); });
(void)f17825(sky3_105493, listed({Value(0.62), Value(0.74), Value(1.0)}), c2_105492);
}
}
}
(void)({ const Value t249503 = n3_105490; ({ const Value t249504[] = {Value(function(w17826, "", 2, {po_105483, Value(k_105495), c2_105492}, 2))}; invoke(t249503, NM(21), SITE(159233), t249504, uint32_t(1)); }); });
if (truthy(({ const bool t249505 = !truthy(element(po_105483, 3.0)); !t249505 ? Value(t249505) : lengthOf(n3_105490, SITE(159234)); }))) {
(void)({ const double t249506 = 0.0001; put(po_105483, Value(3.0), Value(t249506)); t249506; });
}
double all6_105497 = ({ const double t249508 = ({ double t249507 = (sky3_105493 + (0.95 * num(up6_105488))); (t249507 + (sum5_105491 * k_105495)); }); truthy(t249508) ? t249508 : 1.0; });
{ double i_105527 = 0.0;
for (; (i_105527 < 3.0); (i_105527 = (i_105527 + 1.0))) {
(void)({ double t249511 = i_105527; ({ const double t249510 = (num(element(c2_105492, i_105527)) / all6_105497); put(pc_105484, Value(t249511), Value(t249510)); t249510; }); });
} }
return undefined;
}
// sheet6 150189
Value w17831(const Call& c) { (void)c;      
return ({ const Value t249615 = global(NM(5), SITE(159298)); ({ const Value t249616[] = {TX(19)}; invoke(t249615, NM(41), SITE(159299), t249616, uint32_t(1)); }); });
}
// at20 151128
Value f17914(Value a2_106161, double r4_106162, Value p_106139, Value A3_106158) { 
(void)({ const Value t251059 = p_106139; ({ const Value t251060[] = {add(get(A3_106158, NM(125), SITE(160616)), Value((std::cos(num(a2_106161)) * r4_106162))), add(get(A3_106158, NM(4), SITE(160617)), Value((std::sin(num(a2_106161)) * r4_106162)))}; invoke(t251059, NM(428), SITE(160618), t251060, uint32_t(2)); }); });
return listed({get(p_106139, NM(481), SITE(160619)), get(p_106139, NM(485), SITE(160620))});
}
// function 151490
Value w17937(const Call& c) { (void)c;     Value q2_106231 = c[0]; 
return Value(({ Value t251153 = get(q2_106231, NM(1245), SITE(160685)); less(t251153, get(q2_106231, NM(1093), SITE(160686)), 3); }));
}
// function 151660
Value w17948(const Call& c) { (void)c;     Value v_106340 = c[0]; 
return Value((num(v_106340) / 100.0));
}
// clip 152078
Value w17992(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_106472 = c[0]; Value u_106473 = c[1]; 
Value K2_106474 = get(p_106472, NM(112), SITE(160973)); Value n3_106475 = lengthOf(K2_106474, SITE(160974));
double i_106476 = 0.0;
while ((({ double t251700 = i_106476; (t251700 < (num(n3_106475) - 2.0)); }) && less(get(element(K2_106474, (i_106476 + 1.0)), NM(174), SITE(160975)), u_106473, 2))) {
(i_106476 = (i_106476 + 1.0));
}
Value a2_106477 = element(K2_106474, i_106476); Value b_106478 = element(K2_106474, (i_106476 + 1.0)); double h4_106479 = ({ Value t251701 = get(b_106478, NM(174), SITE(160976)); (num(t251701) - num(get(a2_106477, NM(174), SITE(160977)))); }); Value f3_106480 = ({ const Value t251702[] = {Value(((num(u_106473) - num(get(a2_106477, NM(174), SITE(160978)))) / h4_106479))}; call(G.clamp21_5037, undefined, t251702, uint32_t(1)); }); Value z_106481 = element(K2_106474, (i_106476 - 1.0)); Value e_106482 = element(K2_106474, (i_106476 + 2.0)); double f22_106483 = (num(f3_106480) * num(f3_106480)); double f32_106484 = (f22_106483 * num(f3_106480));
{ double j_106485 = 0.0;
for (; (j_106485 < 15.0); (j_106485 = (j_106485 + 1.0))) {
{
Value v0_106486 = ({ Value t251704 = get(a2_106477, NM(296), SITE(160979)); element(t251704, j_106485); }); Value v1_106487 = ({ Value t251705 = get(b_106478, NM(296), SITE(160980)); element(t251705, j_106485); }); double d_106488 = ((num(v1_106487) - num(v0_106486)) / h4_106479);
double m0_106489 = 0.0; double m1_106490 = 0.0;
if (truthy(z_106481)) {
{
double q2_106492 = ({ double t251708 = (num(v0_106486) - num(({ Value t251706 = get(z_106481, NM(296), SITE(160981)); element(t251706, j_106485); }))); (t251708 / ({ Value t251707 = get(a2_106477, NM(174), SITE(160982)); (num(t251707) - num(get(z_106481, NM(174), SITE(160983)))); })); });
if (((q2_106492 * d_106488) > 0.0)) {
(void)(m0_106489 = (((2.0 * q2_106492) * d_106488) / (q2_106492 + d_106488)));
}
}
}
if (truthy(e_106482)) {
{
double q2_106493 = ({ double t251711 = (num(({ Value t251709 = get(e_106482, NM(296), SITE(160984)); element(t251709, j_106485); })) - num(v1_106487)); (t251711 / ({ Value t251710 = get(e_106482, NM(174), SITE(160985)); (num(t251710) - num(get(b_106478, NM(174), SITE(160986)))); })); });
if (((q2_106493 * d_106488) > 0.0)) {
(void)(m1_106490 = (((2.0 * q2_106493) * d_106488) / (q2_106493 + d_106488)));
}
}
}
double v_106491 = ({ double t251715 = ({ double t251714 = ({ double t251713 = ((((2.0 * f32_106484) - (3.0 * f22_106483)) + 1.0) * num(v0_106486)); (t251713 + ({ double t251712 = (num(add(Value((f32_106484 - (2.0 * f22_106483))), f3_106480)) * h4_106479); (t251712 * m0_106489); })); }); (t251714 + (((3.0 * f22_106483) - (2.0 * f32_106484)) * num(v1_106487))); }); (t251715 + (((f32_106484 - f22_106483) * h4_106479) * m1_106490)); });
if (({ double t251716 = j_106485; (t251716 < G.N6_5069); })) {
(void)({ Value t251718 = get(self, NM(126), SITE(160987)); ({ const double t251717 = v_106491; put(t251718, Value(j_106485), Value(t251717)); t251717; }); });
} else {
if ((j_106485 == 13.0)) {
(void)({ const Value t251719 = add(get(p_106472, NM(7), SITE(160988)), Value(v_106491)); set(self, NM(7), t251719, SITE(160989)); t251719; });
} else {
(void)({ const double t251720 = v_106491; set(self, NM(169), Value(t251720), SITE(160990)); t251720; });
}
}
}
} }
(void)({ Value t251722 = get(self, NM(126), SITE(160991)); ({ const double t251721 = 0.0; put(t251722, Value(G.N6_5069), Value(t251721)); t251721; }); });
if (truthy(get(p_106472, NM(177), SITE(160992)))) {
(void)({ const Value t251723 = get(self, NM(103), SITE(160993)); ({ const Value t251724[] = {get(self, NM(126), SITE(160994))}; invoke(t251723, NM(76), SITE(160995), t251724, uint32_t(1)); }); });
} else {
(void)({ const Value t251725 = self; ({ const Value t251726[] = {Value((num(u_106473) / 0.25))}; invoke(t251725, NM(658), SITE(160996), t251726, uint32_t(1)); }); });
}
(void)({ const Value t251727 = (less(f3_106480, Value(0.5), 0) ? get(a2_106477, NM(1964), SITE(160997)) : get(b_106478, NM(1964), SITE(160998))); set(self, NM(1964), t251727, SITE(160999)); t251727; });
return undefined;
}
// playing 152542
Value w18015(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value w_106563 = get(self, NM(2270), SITE(161198));
return Value((!!truthy(get(self, NM(677), SITE(161199))) && (((less(lengthOf(get(self, NM(200), SITE(161200)), SITE(161201)), Value(0.0), 1) || !!truthy(get(self, NM(404), SITE(161202)))) || (!!truthy(get(self, NM(2210), SITE(161203))) && less(get(get(self, NM(2210), SITE(161204)), NM(174), SITE(161205)), Value(3.0), 0))) || (!!truthy(w_106563) && less(get(w_106563, NM(1580), SITE(161206)), Value((-45.0)), 1)))));
}
// function 152862
Value w18045(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t252605 = get(self, NM(2040), SITE(161666)); const Value t252607 = get(t252605, NM(3784), SITE(161667)); const double t252608 = (num(t252607) - 0.35); set(t252605, NM(3784), Value(t252608), SITE(161668)); t252608; });
(void)({ const Value t252609 = get(self, NM(2040), SITE(161669)); const Value t252611 = get(t252609, NM(3785), SITE(161670)); const double t252612 = (num(t252611) - 0.3); set(t252609, NM(3785), Value(t252612), SITE(161671)); t252612; });
return undefined;
}
// beam 153342
Value w18070(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106968 = c[0]; Value v_106969 = c[1]; 
Value k_106970 = get(v_106969, NM(152), SITE(162468));
{ double i_106971 = 0.0;
for (; (i_106971 < 2.0); (i_106971 = (i_106971 + 1.0))) {
{
double m3_106972 = (truthy(i_106971) ? 0.0 : (-0.178)); bool on14_106973 = (less(get(self, NM(166), SITE(162469)), Value((m3_106972 - 0.02)), 3) && (({ Value t253489 = get(self, NM(166), SITE(162470)); (num(t253489) - ({ Value t253488 = get(get(self, NM(3464), SITE(162471)), NM(166), SITE(162472)); (num(t253488) - num(get(get(self, NM(3464), SITE(162473)), NM(394), SITE(162474)))); })); }) < m3_106972)); Value p_106974 = ({ const Value t253490 = v_106969; ({ const Value t253491[] = {Value(m3_106972)}; invoke(t253490, NM(481), SITE(162475), t253491, uint32_t(1)); }); }); double h4_106975 = Jmax(4.0, (0.1 * num(k_106970)));
(void)({ const Value t253492 = TX(2926); set(x_106968, NM(289), t253492, SITE(162476)); t253492; });
(void)({ const double t253493 = 1.0; set(x_106968, NM(290), Value(t253493), SITE(162477)); t253493; });
(void)({ const Value t253494 = x_106968; invoke(t253494, NM(119), SITE(162478), nullptr, uint32_t(0)); });
(void)({ const Value t253495 = x_106968; ({ const Value t253496[] = {p_106974, get(v_106969, NM(8), SITE(162479))}; invoke(t253495, NM(326), SITE(162480), t253496, uint32_t(2)); }); });
(void)({ const Value t253497 = x_106968; ({ const Value t253498[] = {p_106974, Value((num(get(v_106969, NM(8), SITE(162481))) - h4_106975))}; invoke(t253497, NM(276), SITE(162482), t253498, uint32_t(2)); }); });
(void)({ const Value t253499 = x_106968; invoke(t253499, NM(291), SITE(162483), nullptr, uint32_t(0)); });
(void)({ const Value t253500 = (on14_106973 ? TX(328) : TX(2621)); set(x_106968, NM(27), t253500, SITE(162484)); t253500; });
(void)({ const Value t253501 = x_106968; invoke(t253501, NM(119), SITE(162485), nullptr, uint32_t(0)); });
(void)({ const Value t253502 = x_106968; ({ const Value t253503[] = {p_106974, Value((num(get(v_106969, NM(8), SITE(162486))) - h4_106975)), Value(Jmax(1.1, (0.04 * num(k_106970)))), Value(0.0), Value(G.TAU63_5032)}; invoke(t253502, NM(275), SITE(162487), t253503, uint32_t(5)); }); });
(void)({ const Value t253504 = x_106968; invoke(t253504, NM(204), SITE(162488), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// marks 154626
Value w18145(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_107633 = c[0]; Value q2_107634 = c[1]; Value L5_107635 = c[2]; Value from4_107636 = c[3]; 
Value f3_107637 = get(self, NM(744), SITE(164182)); Value l_107638 = ({ const Value t255332 = self; Value t255331 = get(t255332, NM(1413), SITE(164183)); if (!truthy(t255331)) { t255331 = ({ const Value t255333[] = {Value((700.0 * 54.0))}; construct(global(NM(205), SITE(164185)), t255333, uint32_t(1)); }); set(t255332, NM(1413), t255331, SITE(164184)); } t255331; }); Value e_107639 = get(A3_107633, NM(287), SITE(164186)); Value g_107640 = get(get(A3_107633, NM(537), SITE(164187)), NM(127), SITE(164188)); Value pale2_107641 = ({ const Value t255336 = ({ const Value t255334 = L5_107635; ({ const Value t255335[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t255334, NM(193), SITE(164189), t255335, uint32_t(1)); }); }); ({ const Value t255337[] = {Value(function(w18146, "", 1, {}, 2))}; invoke(t255336, NM(16), SITE(164190), t255337, uint32_t(1)); }); });
Box* j_107642 = box(Value(0.0));
Value strip6_107643 = Value(function(w18147, "strip6", 7, {Value(reinterpret_cast<uint64_t>(j_107642), 0), l_107638, A3_107633, q2_107634, e_107639, self}, 2));
double t_107644 = (num(get(get(self, NM(186), SITE(164191)), NM(4), SITE(164192))) * 0.42); Value RUB3_107645 = listed({Value(0.02), Value(0.021), Value(0.024)});
if (truthy(({ Value t255339; t255339 = ({ const Value t255340 = f3_107637; if (t255340.none()) goto L255338; get(t255340, NM(1424), SITE(164193)); }); L255338: t255339; }))) {
{ double i_107660 = 0.0;
for (; ({ double t255342 = i_107660; less(Value(t255342), lengthOf(get(f3_107637, NM(1424), SITE(164194)), SITE(164195)), 0); }); (void)(i_107660 = (i_107660 + 4.0))) {
{
Value k_107661 = ({ Value t255343 = get(f3_107637, NM(1424), SITE(164196)); element(t255343, (i_107660 + 3.0)); });
if ((!truthy(k_107661) || less(({ Value t255344 = get(f3_107637, NM(1424), SITE(164197)); element(t255344, (i_107660 + 1.0)); }), from4_107636, 0))) {
continue;
}
const Value t255348 = listOf(listed({({ Value t255345 = get(f3_107637, NM(1424), SITE(164198)); element(t255345, i_107660); }), ({ Value t255346 = get(f3_107637, NM(1424), SITE(164199)); element(t255346, (i_107660 + 1.0)); }), ({ Value t255347 = get(f3_107637, NM(1424), SITE(164200)); element(t255347, (i_107660 + 2.0)); })})); Value x02_107662 = element(t255348, 0.0); Value x12_107663 = element(t255348, 1.0); Value dark5_107664 = element(t255348, 2.0);
if (equal(k_107661, Value(1.0))) {
{
(void)({ const Value t255349[] = {x02_107662, Value((-t_107644)), x12_107663, Value((-t_107644)), Value(0.13), RUB3_107645, Value((0.75 * num(dark5_107664)))}; call(strip6_107643, undefined, t255349, uint32_t(7)); });
(void)({ const Value t255350[] = {x02_107662, Value(t_107644), x12_107663, Value(t_107644), Value(0.13), RUB3_107645, Value((0.75 * num(dark5_107664)))}; call(strip6_107643, undefined, t255350, uint32_t(7)); });
}
} else {
if (equal(k_107661, Value(2.0))) {
(void)({ const Value t255351[] = {x02_107662, Value(0.12), x12_107663, Value(0.12), Value((0.2 + (0.1 * num(dark5_107664)))), listed({Value(0.045), Value(0.034), Value(0.02)}), Value((0.8 * num(dark5_107664)))}; call(strip6_107643, undefined, t255351, uint32_t(7)); });
} else {
(void)({ const Value t255352[] = {x02_107662, Value((equal(get(self, NM(83), SITE(164201)), TX(11935)) ? t_107644 : (-0.1))), x12_107663, Value((equal(get(self, NM(83), SITE(164202)), TX(11935)) ? t_107644 : (-0.1))), Value(0.05), pale2_107641, Value((0.55 * num(dark5_107664)))}; call(strip6_107643, undefined, t255352, uint32_t(7)); });
}
}
}
} }
}
for (Walk t255353(get(self, NM(3836), SITE(164203))); t255353.next();) { const Value t255354 = listOf(t255353.now()); Value x02_107665 = element(t255354, 0.0); Value z0_107666 = element(t255354, 1.0); Value x12_107667 = element(t255354, 2.0); Value z1_107668 = element(t255354, 3.0); Value dark5_107669 = element(t255354, 4.0); Value k_107670 = element(t255354, 5.0);
(void)({ const Value t255355[] = {x02_107665, z0_107666, x12_107667, z1_107668, Value((truthy(k_107670) ? 0.05 : 0.11)), (truthy(k_107670) ? pale2_107641 : RUB3_107645), Value((0.85 * num(dark5_107669)))}; call(strip6_107643, undefined, t255355, uint32_t(7)); });
}
if (!truthy(j_107642->v)) {
return undefined;
}
(void)({ const Value t255356 = g_107640; ({ const Value t255357[] = {get(g_107640, NM(1826), SITE(164204))}; invoke(t255356, NM(1827), SITE(164205), t255357, uint32_t(1)); }); });
(void)({ const Value t255358 = g_107640; ({ const Value t255359[] = {Value(false)}; invoke(t255358, NM(1828), SITE(164206), t255359, uint32_t(1)); }); });
(void)({ const Value t255360 = get(A3_107633, NM(537), SITE(164207)); ({ const Value t255361[] = {TX(2577)}; invoke(t255360, NM(855), SITE(164208), t255361, uint32_t(1)); }); });
(void)({ const Value t255362 = g_107640; ({ const Value t255363[] = {element(get(get(get(get(get(A3_107633, NM(537), SITE(164209)), NM(124), SITE(164210)), NM(211), SITE(164211)), NM(125), SITE(164212)), NM(81), SITE(164213)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t255362, NM(1829), SITE(164214), t255363, uint32_t(4)); }); });
(void)({ const Value t255364 = get(A3_107633, NM(537), SITE(164215)); ({ const Value t255365[] = {TX(2577), l_107638, j_107642->v}; invoke(t255364, NM(780), SITE(164216), t255365, uint32_t(3)); }); });
(void)({ const Value t255366 = g_107640; ({ const Value t255367[] = {Value(true)}; invoke(t255366, NM(1828), SITE(164217), t255367, uint32_t(1)); }); });
return undefined;
}
// able 154964
Value w18165(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.canAhead_4975, undefined, nullptr, uint32_t(0));
}
// scaleOf 154972
Value w18168(const Call& c) { Globals& G = *now_; (void)c;     Value box11_107867 = c[0]; 
return Value((({ double t255751 = (num(get(box11_107867, NM(4), SITE(164511))) * 1.08); Jmin(t255751, ({ Value t255750 = get(box11_107867, NM(140), SITE(164512)); (num(t255750) * (1.35 - ({ double t255749 = (1.35 - (0.86 * (truthy(({ const Value t255746[] = {box11_107867}; call(G.upright3_4988, undefined, t255746, uint32_t(1)); })) ? 1.0 : G.ZOOM_5128))); (t255749 * num(({ const Value t255747[] = {Value(((({ Value t255748 = get(box11_107867, NM(4), SITE(164513)); (num(t255748) / num(get(box11_107867, NM(140), SITE(164514)))); }) - 1.0) / 1.1)), Value(0.0), Value(1.0)}; call(G.clamp23_5125, undefined, t255747, uint32_t(3)); }))); }))); })); }) / 70.0));
}
// remove 156188
Value w18299(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value id_108435 = c[0]; 
if (less(lengthOf(get(G.D8_5169, NM(100), SITE(166524)), SITE(166525)), Value(2.0), 0)) {
return Value(false);
}
for (Walk t257720(({ const Value t257721[] = {id_108435}; call(G.keys3_5167, undefined, t257721, uint32_t(1)); })); t257720.next();) { Value k_108436 = t257720.now();
(void)({ const Value t257722 = global(NM(3887), SITE(166526)); ({ const Value t257723[] = {k_108436}; invoke(t257722, NM(3892), SITE(166527), t257723, uint32_t(1)); }); });
}
(void)({ Value t257727 = G.D8_5169; ({ const Value t257726 = ({ const Value t257724 = get(G.D8_5169, NM(100), SITE(166528)); ({ const Value t257725[] = {Value(function(w18300, "", 1, {id_108435}, 2))}; invoke(t257724, NM(70), SITE(166529), t257725, uint32_t(1)); }); }); set(t257727, NM(100), t257726, SITE(166530)); t257726; }); });
if (equal(get(G.D8_5169, NM(219), SITE(166531)), id_108435)) {
(void)({ Value t257729 = G.D8_5169; ({ const Value t257728 = get(element(get(G.D8_5169, NM(100), SITE(166532)), 0.0), NM(80), SITE(166533)); set(t257729, NM(219), t257728, SITE(166534)); t257728; }); });
}
return ({ const Value t257730 = self; invoke(t257730, NM(35), SITE(166535), nullptr, uint32_t(0)); });
}
// function 156504
Value w18346(const Call& c) { (void)c;   const Value u_108546 = c.fn->held_()[0];  Value b2_108551 = c[0]; 
bool on14_108552 = equal(b2_108551, u_108546);
(void)({ const Value t258181 = get(b2_108551, NM(18), SITE(166998)); ({ const Value t258182[] = {TX(2613), Value(!!on14_108552)}; invoke(t258181, NM(19), SITE(166999), t258182, uint32_t(2)); }); });
(void)({ const Value t258183 = b2_108551; ({ const Value t258184[] = {TX(5170), Value(on14_108552)}; invoke(t258183, NM(106), SITE(167000), t258184, uint32_t(2)); }); });
return undefined;
}
// at15 156741
Value w18371(const Call& c) { (void)c;     Value a2_108621 = c[0]; Value k_108622 = c[1]; 
if (less(k_108622, Value(0.0), 2)) {
return element(a2_108621, 0.0);
}
double n3_108623 = (num(lengthOf(a2_108621, SITE(167211))) - 1.0);
if (less(k_108622, Value(n3_108623), 3)) {
return element(a2_108621, n3_108623);
}
double i_108624 = double(i32(num(k_108622)) | i32(0.0));
return ({ Value t258376 = element(a2_108621, i_108624); add(t258376, Value(({ double t258375 = ({ Value t258374 = element(a2_108621, (i_108624 + 1.0)); (num(t258374) - num(element(a2_108621, i_108624))); }); (t258375 * (num(k_108622) - i_108624)); }))); });
}
// soft01 158119
Value w18466(const Call& c) { Globals& G = *now_; (void)c;     Value x_108995 = c[0]; 
(void)(x_108995 = ({ const Value t259462[] = {x_108995}; call(G.clamp4_264, undefined, t259462, uint32_t(1)); }));
return Value(({ double t259464 = ({ Value t259463 = x_108995; (num(t259463) * num(x_108995)); }); (t259464 * (3.0 - (2.0 * num(x_108995)))); }));
}
// slotted 158161
Value w18473(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((num(({ const Value t259533 = get(self, NM(1755), SITE(168225)); truthy(t259533) ? t259533 : Value(0.0); })) * 2.1));
}
// reach 158403
Value w18486(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_109168 = c[0]; Value l_109169 = c[1]; Value y_109170 = c[2]; Value x_109171 = c[3]; Value t0_109172 = c[4]; Value d0_109173 = c[5]; Value u_109174 = c[6]; Value T6_109175 = c[7]; Value N8_109176 = c[8]; Value deeper_109177 = c[9]; 
Value tb_109178 = Value(1000000000.0); Value slow5_109179 = Value(0.0); Value free4_109180 = add(d0_109173, Value((num(u_109174) * (num(T6_109175) - num(t0_109172)))));
{ double i_109182 = 0.0;
for (; ({ double t259893 = i_109182; less(Value(t259893), get(H7_109168, NM(126), SITE(168596)), 0); }); (i_109182 = (i_109182 + 1.0))) {
{
Value b_109183 = ({ Value t259894 = get(H7_109168, NM(292), SITE(168597)); element(t259894, i_109182); });
if (equal(b_109183, self)) {
continue;
}
double ds_109184 = ({ Value t259895 = get(b_109183, NM(103), SITE(168598)); (num(t259895) - num(get(self, NM(103), SITE(168599)))); }); double L5_109185 = ((num(({ Value t259896 = get(b_109183, NM(85), SITE(168600)); add(t259896, get(self, NM(85), SITE(168601))); })) / 2.0) + 1.0);
if (((ds_109184 > 700.0) || (ds_109184 < (-40.0)))) {
continue;
}
Value by3_109186 = (truthy(({ const Value t259899 = get(b_109183, NM(3936), SITE(168605)); !truthy(t259899) ? t259899 : Value(!truthy(({ const Value t259898 = get(b_109183, NM(1077), SITE(168606)); truthy(t259898) ? t259898 : get(b_109183, NM(1614), SITE(168607)); }))); })) ? get(b_109183, NM(809), SITE(168602)) : ({ const Value t259897 = get(b_109183, NM(428), SITE(168603)); !t259897.none() ? t259897 : get(b_109183, NM(8), SITE(168604)); }));
if (({ double t259901 = std::fabs((num(by3_109186) - num(y_109170))); (t259901 > ((num(({ Value t259900 = get(b_109183, NM(4), SITE(168608)); add(t259900, get(self, NM(4), SITE(168609))); })) / 2.0) + 0.2)); })) {
continue;
}
Value w_109187 = ({ const Value t259902[] = {b_109183, u_109174}; call(G.paceOf_5314, undefined, t259902, uint32_t(2)); }); double g_109188 = (((ds_109184 - L5_109185) + (num(w_109187) * num(t0_109172))) - num(d0_109173));
if (((g_109188 < (((-2.0) * L5_109185) + 2.0)) || (((g_109188 < 0.0) && !truthy(t0_109172)) && (ds_109184 < (L5_109185 * 0.5))))) {
continue;
}
if (less(w_109187, u_109174, 3)) {
{
if ((!truthy(get(b_109183, NM(3936), SITE(168610))) || (g_109188 > 0.0))) {
continue;
}
}
}
Value tc_109189 = add(t0_109172, Value((Jmax(0.0, g_109188) / Jmax(0.1, (num(u_109174) - num(w_109187))))));
if (less(tc_109189, tb_109178, 0)) {
{
(void)(tb_109178 = tc_109189);
(void)(slow5_109179 = w_109187);
}
}
}
} }
if (equal(deeper_109177, Value(2.0))) {
(void)({ const Value t259903 = tb_109178; set(self, NM(1151), t259903, SITE(168611)); t259903; });
}
if (less(tb_109178, T6_109175, 3)) {
return free4_109180;
}
if (((equal(deeper_109177, Value(2.0)) && equal(l_109169, get(self, NM(753), SITE(168612)))) && ({ Value t259904 = tb_109178; less(t259904, Value(G.SOON4_5318), 0); }))) {
(void)(deeper_109177 = Value(0.0));
}
Value best2_109181 = ({ Value t259906 = add(d0_109173, Value((num(u_109174) * (num(tb_109178) - num(t0_109172))))); add(t259906, Value(({ Value t259905 = slow5_109179; (num(t259905) * (num(T6_109175) - num(tb_109178))); }))); });
if (less(deeper_109177, Value(0.0), 1)) {
{ double m3_109190 = Jmax(0.0, (num(l_109169) - 1.0));
for (; ({ double t259909 = m3_109190; (t259909 <= ({ double t259908 = (num(N8_109176) - 1.0); Jmin(t259908, num(add(l_109169, Value(1.0)))); })); }); (m3_109190 = (m3_109190 + 1.0))) {
{
if (equal(Value(m3_109190), l_109169)) {
continue;
}
double t_109191 = Jmax(num(t0_109172), (num(tb_109178) - 1.3)); Value d_109192 = add(d0_109173, Value((num(u_109174) * (t_109191 - num(t0_109172))))); Value ym_109193 = ({ const Value t259910 = get(self, NM(1565), SITE(168613)); ({ const Value t259911[] = {Value(m3_109190), add(x_109171, d_109192)}; invoke(t259910, NM(8), SITE(168614), t259911, uint32_t(2)); }); });
if (!truthy(({ const Value t259912 = self; ({ const Value t259913[] = {H7_109168, ym_109193, Value(t_109191), d_109192, u_109174}; invoke(t259912, NM(359), SITE(168615), t259913, uint32_t(5)); }); }))) {
continue;
}
double q2_109194 = (num(({ const Value t259914 = self; ({ const Value t259915[] = {H7_109168, Value(m3_109190), ym_109193, x_109171, Value(t_109191), d_109192, u_109174, T6_109175, N8_109176, Value((num(deeper_109177) - 1.0))}; invoke(t259914, NM(214), SITE(168616), t259915, uint32_t(10)); }); })) - 2.0);
if (less(Value(q2_109194), best2_109181, 1)) {
(void)(best2_109181 = Value(q2_109194));
}
}
} }
}
return best2_109181;
}
// chain 159975
Value w18652(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_109725 = get(get(self, NM(140), SITE(170782)), NM(2220), SITE(170783)); Value to2_109726 = (equal(({ Value t261969; t261969 = ({ const Value t261970 = get(get(self, NM(140), SITE(170787)), NM(647), SITE(170788)); if (t261970.none()) goto L261968; get(t261970, NM(4057), SITE(170789)); }); L261968: t261969; }), c2_109725) ? get(get(self, NM(140), SITE(170784)), NM(647), SITE(170785)) : get(c2_109725, NM(4056), SITE(170786)));
if (equal(c2_109725, get(self, NM(2220), SITE(170790)))) {
{
if (!equal(to2_109726, get(self, NM(428), SITE(170791)))) {
{
(void)({ const Value t261971 = get(self, NM(143), SITE(170792)); invoke(t261971, NM(3908), SITE(170793), nullptr, uint32_t(0)); });
(void)({ const Value t261972 = get(self, NM(143), SITE(170794)); ({ const Value t261973[] = {({ const Value t261974 = to2_109726; set(self, NM(428), t261974, SITE(170795)); t261974; })}; invoke(t261972, NM(4058), SITE(170796), t261973, uint32_t(1)); }); });
}
}
return undefined;
}
}
(void)({ const Value t261975 = c2_109725; set(self, NM(2220), t261975, SITE(170797)); t261975; });
(void)({ const Value t261976 = to2_109726; set(self, NM(428), t261976, SITE(170798)); t261976; });
(void)({ const Value t261977 = null; set(self, NM(835), t261977, SITE(170799)); t261977; });
(void)({ const Value t261978 = Value(object()); set(self, NM(732), t261978, SITE(170800)); t261978; });
(void)({ const Value t261979 = get(self, NM(1482), SITE(170801)); ({ const Value t261980[] = {Value(function(w18653, "", 1, {}, 2))}; invoke(t261979, NM(21), SITE(170802), t261980, uint32_t(1)); }); });

(void)({ const Value t261981 = f18654(0.0, c2_109725); set(self, NM(143), t261981, SITE(170803)); t261981; });
Value lim__109729 = ({ const Value t261982 = c2_109725; invoke(t261982, NM(4059), SITE(170804), nullptr, uint32_t(0)); });
(void)({ const double t261983 = (-12.0); set(get(lim__109729, NM(4060), SITE(170805)), NM(114), Value(t261983), SITE(170806)); t261983; });
(void)({ const double t261984 = 8.0; set(get(lim__109729, NM(250), SITE(170807)), NM(114), Value(t261984), SITE(170808)); t261984; });
(void)({ const double t261985 = 8.0; set(get(lim__109729, NM(2026), SITE(170809)), NM(114), Value(t261985), SITE(170810)); t261985; });
(void)({ const double t261986 = 0.004; set(get(lim__109729, NM(4061), SITE(170811)), NM(114), Value(t261986), SITE(170812)); t261986; });
(void)({ const double t261987 = 0.22; set(get(lim__109729, NM(4062), SITE(170813)), NM(114), Value(t261987), SITE(170814)); t261987; });
(void)({ const Value t261988 = f18655(TX(14441), 16000.0, c2_109725); set(self, NM(372), t261988, SITE(170815)); t261988; });
Value cut3_109730 = f18655(TX(14442), 110.0, c2_109725);
(void)({ const Value t261989 = f18654(1.0, c2_109725); set(self, NM(450), t261989, SITE(170816)); t261989; });
(void)({ const Value t261990 = get(self, NM(450), SITE(170817)); ({ const Value t261991[] = {cut3_109730}; invoke(t261990, NM(4058), SITE(170818), t261991, uint32_t(1)); }); });
(void)({ const Value t261992 = f18654(1.0, c2_109725); set(self, NM(158), t261992, SITE(170819)); t261992; });
(void)({ const Value t261993 = get(self, NM(158), SITE(170820)); ({ const Value t261994[] = {cut3_109730}; invoke(t261993, NM(4058), SITE(170821), t261994, uint32_t(1)); }); });
(void)({ const Value t261995 = cut3_109730; ({ const Value t261996[] = {get(self, NM(372), SITE(170822))}; invoke(t261995, NM(4058), SITE(170823), t261996, uint32_t(1)); }); });
(void)({ const Value t261997 = get(self, NM(372), SITE(170824)); ({ const Value t261998[] = {lim__109729}; invoke(t261997, NM(4058), SITE(170825), t261998, uint32_t(1)); }); });
(void)({ const Value t261999 = lim__109729; ({ const Value t262000[] = {get(self, NM(143), SITE(170826))}; invoke(t261999, NM(4058), SITE(170827), t262000, uint32_t(1)); }); });
(void)({ const Value t262001 = get(self, NM(143), SITE(170828)); ({ const Value t262002[] = {to2_109726}; invoke(t262001, NM(4058), SITE(170829), t262002, uint32_t(1)); }); });
Value d_109731 = ({ const Value t262003 = c2_109725; ({ const Value t262004[] = {Value(0.3)}; invoke(t262003, NM(4063), SITE(170830), t262004, uint32_t(1)); }); }); Value l_109732 = f18655(TX(14441), 2100.0, c2_109725); Value e_109733 = f18654(0.2, c2_109725);
(void)({ const double t262005 = 0.094; set(get(d_109731, NM(4064), SITE(170831)), NM(114), Value(t262005), SITE(170832)); t262005; });
(void)({ const Value t262006 = get(self, NM(450), SITE(170833)); ({ const Value t262007[] = {d_109731}; invoke(t262006, NM(4058), SITE(170834), t262007, uint32_t(1)); }); });
(void)({ const Value t262008 = d_109731; ({ const Value t262009[] = {l_109732}; invoke(t262008, NM(4058), SITE(170835), t262009, uint32_t(1)); }); });
(void)({ const Value t262010 = l_109732; ({ const Value t262011[] = {e_109733}; invoke(t262010, NM(4058), SITE(170836), t262011, uint32_t(1)); }); });
(void)({ const Value t262012 = e_109733; ({ const Value t262013[] = {cut3_109730}; invoke(t262012, NM(4058), SITE(170837), t262013, uint32_t(1)); }); });
Value fb2_109734 = f18654(0.42, c2_109725);
(void)({ const Value t262014 = l_109732; ({ const Value t262015[] = {fb2_109734}; invoke(t262014, NM(4058), SITE(170838), t262015, uint32_t(1)); }); });
(void)({ const Value t262016 = fb2_109734; ({ const Value t262017[] = {d_109731}; invoke(t262016, NM(4058), SITE(170839), t262017, uint32_t(1)); }); });
(void)({ const Value t262018 = f18654(1.0, c2_109725); set(self, NM(62), t262018, SITE(170840)); t262018; });
(void)({ const Value t262019 = get(self, NM(62), SITE(170841)); ({ const Value t262020[] = {get(self, NM(450), SITE(170842))}; invoke(t262019, NM(4058), SITE(170843), t262020, uint32_t(1)); }); });
Value w_109735 = ({ const Value t262021 = c2_109725; ({ const Value t262022[] = {Value(0.05)}; invoke(t262021, NM(4063), SITE(170844), t262022, uint32_t(1)); }); }); Value a2_109736 = f18654(0.55, c2_109725); Value b_109737 = f18654((-0.55), c2_109725); Value m3_109738 = ({ const Value t262023 = c2_109725; ({ const Value t262024[] = {Value(2.0)}; invoke(t262023, NM(4065), SITE(170845), t262024, uint32_t(1)); }); });
(void)({ const double t262025 = 0.0127; set(get(w_109735, NM(4064), SITE(170846)), NM(114), Value(t262025), SITE(170847)); t262025; });
(void)({ const Value t262026 = get(self, NM(62), SITE(170848)); ({ const Value t262027[] = {w_109735}; invoke(t262026, NM(4058), SITE(170849), t262027, uint32_t(1)); }); });
(void)({ const Value t262028 = w_109735; ({ const Value t262029[] = {a2_109736}; invoke(t262028, NM(4058), SITE(170850), t262029, uint32_t(1)); }); });
(void)({ const Value t262030 = w_109735; ({ const Value t262031[] = {b_109737}; invoke(t262030, NM(4058), SITE(170851), t262031, uint32_t(1)); }); });
(void)({ const Value t262032 = a2_109736; ({ const Value t262033[] = {m3_109738, Value(0.0), Value(0.0)}; invoke(t262032, NM(4058), SITE(170852), t262033, uint32_t(3)); }); });
(void)({ const Value t262034 = b_109737; ({ const Value t262035[] = {m3_109738, Value(0.0), Value(1.0)}; invoke(t262034, NM(4058), SITE(170853), t262035, uint32_t(3)); }); });
(void)({ const Value t262036 = m3_109738; ({ const Value t262037[] = {get(self, NM(450), SITE(170854))}; invoke(t262036, NM(4058), SITE(170855), t262037, uint32_t(1)); }); });
return undefined;
}
// function 160219
Value w18681(const Call& c) { (void)c;     Value e_109822 = c[0]; 
return Value(({ double t262331 = (({ double t262330 = ({ Value t262327 = ({ const Value t262323 = e_109822; ({ const Value t262324[] = {TX(2057), TX(179), TX(634)}; invoke(t262323, NM(81), SITE(171134), t262324, uint32_t(3)); }); }); (num(t262327) * num(({ const Value t262325 = e_109822; ({ const Value t262326[] = {Value((-4.0)), Value(2.0)}; invoke(t262325, NM(624), SITE(171135), t262326, uint32_t(2)); }); }))); }); (t262330 * num(add(({ const Value t262328 = e_109822; ({ const Value t262329[] = {Value(60.0), Value(200.0)}; invoke(t262328, NM(652), SITE(171136), t262329, uint32_t(2)); }); }), Value(0.15)))); }) * 0.8); (t262331 * double(less(get(e_109822, NM(140), SITE(171137)), Value(2000.0), 0))); }));
}
// function 160318
Value w18774(const Call& c) { Globals& G = *now_; (void)c;     Value e_109915 = c[0]; 
return Value((({ Value t263012 = ({ Value t263009 = ({ const Value t263006 = e_109915; ({ const Value t263007[] = {TX(34)}; invoke(t263006, NM(81), SITE(171471), t263007, uint32_t(1)); }); }); add(t263009, Value((0.5 * num(({ const Value t263008[] = {e_109915, TX(1293), TX(13265)}; call(G.at16_5367, undefined, t263008, uint32_t(3)); }))))); }); (num(t263012) * num(({ const Value t263010 = e_109915; ({ const Value t263011[] = {Value((-4.0)), Value(1.0)}; invoke(t263010, NM(624), SITE(171472), t263011, uint32_t(2)); }); }))); }) * 0.9));
}
// function 160364
Value w18816(const Call& c) { Globals& G = *now_; (void)c;     Value e_109957 = c[0]; 
return Value((({ Value t263340 = ({ double t263334 = (0.6 * num(({ const Value t263318 = e_109957; ({ const Value t263319[] = {TX(486)}; invoke(t263318, NM(81), SITE(171607), t263319, uint32_t(1)); }); }))); add(Value(t263334), ({ const Value t263333 = ({ const Value t263330 = ({ const Value t263327 = ({ const Value t263324 = ({ const Value t263320 = e_109957; ({ const Value t263321[] = {TX(14485), Value(1400.0)}; invoke(t263320, NM(2429), SITE(171608), t263321, uint32_t(2)); }); }); truthy(t263324) ? t263324 : ({ const Value t263322 = e_109957; ({ const Value t263323[] = {TX(14486), Value(1400.0)}; invoke(t263322, NM(2429), SITE(171609), t263323, uint32_t(2)); }); }); }); truthy(t263327) ? t263327 : ({ const Value t263325 = e_109957; ({ const Value t263326[] = {TX(14487), Value(900.0)}; invoke(t263325, NM(2429), SITE(171610), t263326, uint32_t(2)); }); }); }); truthy(t263330) ? t263330 : ({ const Value t263328 = e_109957; ({ const Value t263329[] = {TX(14484), Value(1500.0)}; invoke(t263328, NM(2429), SITE(171611), t263329, uint32_t(2)); }); }); }); truthy(t263333) ? t263333 : ({ const Value t263331 = e_109957; ({ const Value t263332[] = {TX(12818), Value(900.0)}; invoke(t263331, NM(2429), SITE(171612), t263332, uint32_t(2)); }); }); })); }); (num(t263340) * ({ Value t263339 = ({ const Value t263335[] = {e_109957}; call(G.work_5370, undefined, t263335, uint32_t(1)); }); Jmax(num(t263339), ({ double t263338 = (0.5 * num(({ const Value t263336[] = {e_109957}; call(G.week_5369, undefined, t263336, uint32_t(1)); }))); (t263338 * num(({ const Value t263337[] = {e_109957, Value(5.5), Value(7.2)}; call(G.hours_5368, undefined, t263337, uint32_t(3)); }))); })); })); }) * 0.4));
}
// function 160388
Value w18840(const Call& c) { Globals& G = *now_; (void)c;     Value e_109981 = c[0]; 
return Value((({ Value t263541 = ({ const Value t263540[] = {e_109981, TX(581), TX(14448), TX(11660), TX(14495), TX(1970), TX(2275), TX(14477), TX(14466)}; call(G.at16_5367, undefined, t263540, uint32_t(9)); }); (num(t263541) * (equal(get(e_109981, NM(623), SITE(171698)), TX(14466)) ? 0.4 : 1.0)); }) * 0.25));
}
// function 160410
Value w18860(const Call& c) { Globals& G = *now_; (void)c;     Value e_110001 = c[0]; 
return Value((({ double t263649 = ({ Value t263648 = ({ const Value t263646 = get(e_110001, NM(1751), SITE(171763)); truthy(t263646) ? t263646 : ({ const Value t263645[] = {e_110001, TX(2215), TX(11660)}; call(G.at16_5367, undefined, t263645, uint32_t(3)); }); }); (num(t263648) * num(({ const Value t263647[] = {get(e_110001, NM(505), SITE(171764)), Value(1.0), Value(4.0)}; call(G.up3_5365, undefined, t263647, uint32_t(3)); }))); }); (t263649 * double(less(get(e_110001, NM(608), SITE(171765)), Value((-2.0)), 1))); }) * 0.9));
}
// function 160547
Value w18938(const Call& c) { (void)c;     Value e_110087 = c[0]; 
return Value(({ double t264066 = ({ double t264065 = ({ double t264062 = ({ Value t264061 = ({ const Value t264057 = e_110087; ({ const Value t264058[] = {TX(14451), TX(608)}; invoke(t264057, NM(81), SITE(171966), t264058, uint32_t(2)); }); }); (num(t264061) * num(({ const Value t264059 = e_110087; ({ const Value t264060[] = {Value(0.0), Value(5.0)}; invoke(t264059, NM(624), SITE(171967), t264060, uint32_t(2)); }); }))); }); (t264062 * (equal(get(e_110087, NM(623), SITE(171968)), TX(11895)) ? 1.5 : 0.5)); }); (t264065 * num(add(Value(0.5), ({ const Value t264063 = e_110087; ({ const Value t264064[] = {Value(50.0), Value(210.0)}; invoke(t264063, NM(652), SITE(171969), t264064, uint32_t(2)); }); })))); }); (t264066 * (truthy(get(e_110087, NM(1886), SITE(171970))) ? 0.5 : 1.0)); }));
}
// function 160619
Value w19005(const Call& c) { Globals& G = *now_; (void)c;     Value e_110154 = c[0]; 
return Value(({ double t264505 = ({ double t264502 = ({ Value t264500 = ({ const Value t264496 = e_110154; ({ const Value t264497[] = {Value(165.0), Value(245.0), Value(8.0)}; invoke(t264496, NM(652), SITE(172214), t264497, uint32_t(3)); }); }); (num(t264500) * num(({ const Value t264498 = e_110154; ({ const Value t264499[] = {TX(600)}; invoke(t264498, NM(81), SITE(172215), t264499, uint32_t(1)); }); }))); }); (t264502 * num(({ const Value t264501[] = {get(e_110154, NM(505), SITE(172216)), Value(0.8), Value(2.5)}; call(G.up4_5387, undefined, t264501, uint32_t(3)); }))); }); (t264505 * num(({ Value t264504 = ({ Value t264503 = get(e_110154, NM(502), SITE(172217)); add(t264503, get(e_110154, NM(426), SITE(172218))); }); add(t264504, Value((0.4 * num(get(e_110154, NM(549), SITE(172219)))))); }))); }));
}
// cools 161135
Value w19111(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_110445 = c[0]; Value dt_110446 = c[1]; 
Value t_110447 = get(self, NM(174), SITE(173224));
if (truthy(get(o_110445, NM(2543), SITE(173225)))) {
{
(void)({ const double t265712 = Jmin(1.0, num(({ Value t265711 = ({ const Value t265710 = get(self, NM(585), SITE(173226)); truthy(t265710) ? t265710 : Value(0.0); }); add(t265711, Value((num(dt_110446) / 90.0))); }))); set(self, NM(585), Value(t265712), SITE(173227)); t265712; });
(void)({ const Value t265715 = ({ Value t265714 = add(t_110447, Value(7.0)); add(t265714, Value((6.0 * num(({ const Value t265713 = self; invoke(t265713, NM(1391), SITE(173228), nullptr, uint32_t(0)); }))))); }); set(self, NM(4115), t265715, SITE(173229)); t265715; });
return undefined;
}
}
if (!less(get(self, NM(585), SITE(173230)), Value(0.0), 1)) {
return undefined;
}
(void)({ const double t265717 = Jmax(0.0, ({ Value t265716 = get(self, NM(585), SITE(173231)); (num(t265716) - (num(dt_110446) / 190.0)); })); set(self, NM(585), Value(t265717), SITE(173232)); t265717; });
if (((less(get(self, NM(757), SITE(173233)), Value(2.0), 0) || less(get(self, NM(585), SITE(173234)), Value(0.12), 0)) || less(t_110447, ({ const Value t265718 = get(self, NM(4115), SITE(173235)); !t265718.none() ? t265718 : Value(0.0); }), 0))) {
return undefined;
}
Value k_110448 = ({ Value t265721 = ({ const Value t265719 = self; ({ const Value t265720[] = {TX(14507)}; invoke(t265719, NM(4111), SITE(173236), t265720, uint32_t(1)); }); }); element(t265721, (less(get(self, NM(585), SITE(173237)), Value(0.6), 1) ? 0.0 : 1.0)); });
(void)({ const Value t265725 = ({ Value t265724 = add(t_110447, Value(15.0)); add(t265724, Value(({ double t265723 = (30.0 * (1.0 - num(get(self, NM(585), SITE(173238))))); (t265723 * num(add(Value(1.0), ({ const Value t265722 = self; invoke(t265722, NM(1391), SITE(173239), nullptr, uint32_t(0)); })))); }))); }); set(self, NM(4115), t265725, SITE(173240)); t265725; });
if (truthy(k_110448)) {
{
(void)({ Value t265727; t265727 = ({ const Value t265728 = get(self, NM(171), SITE(173241)); const Value t265729 = get(t265728, NM(4045), SITE(173242)); if (t265729.none()) goto L265726; ({ const Value t265730[] = {k_110448, Value(((-39.0) - (6.0 * (1.0 - num(get(self, NM(585), SITE(173243)))))))}; call(t265729, t265728, t265730, uint32_t(2)); }); }); L265726: t265727; });
(void)({ Value t265732; t265732 = ({ const Value t265733 = self; const Value t265734 = get(t265733, NM(2104), SITE(173244)); if (t265734.none()) goto L265731; ({ const Value t265735[] = {made(SHAPE(2604), {t_110447, k_110448})}; call(t265734, t265733, t265735, uint32_t(1)); }); }); L265731: t265732; });
}
}
return undefined;
}
// fadeOut 161578
Value w19157(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_110634 = c[0]; Value s2_110635 = c[1]; 
if (truthy(get(b_110634, NM(886), SITE(173939)))) {
{ try {
Value a2_110636 = get(get(self, NM(2220), SITE(173940)), NM(4048), SITE(173941));
(void)({ const Value t266471 = get(get(b_110634, NM(886), SITE(173942)), NM(886), SITE(173943)); ({ const Value t266472[] = {Value(0.0), a2_110636, Value((num(s2_110635) / 3.0))}; invoke(t266471, NM(4050), SITE(173944), t266472, uint32_t(3)); }); });
(void)({ const Value t266473 = get(b_110634, NM(1076), SITE(173945)); ({ const Value t266474[] = {add(a2_110636, Value((num(s2_110635) * 1.6)))}; invoke(t266473, NM(1159), SITE(173946), t266474, uint32_t(1)); }); });
}
 catch (Thrown& t266470) { (void)t266470; 
} }
}
return undefined;
}
// function 161740
Value w19169(const Call& c) { (void)c;   const Value H7_110677 = c.fn->held_()[0];  Value k2_110689 = c[0]; 
return element(H7_110677, k2_110689);
}
// function 161780
Value w19179(const Call& c) { (void)c;   const Value g_110707 = c.fn->held_()[0]; const Value s2_110706 = c.fn->held_()[1];   
{ try {
(void)({ const Value t266760 = g_110707; invoke(t266760, NM(3908), SITE(174217), nullptr, uint32_t(0)); });
(void)({ const Value t266761 = s2_110706; invoke(t266761, NM(3908), SITE(174218), nullptr, uint32_t(0)); });
}
 catch (Thrown& t266759) { (void)t266759; 
} }
return undefined;
}
// whereabouts 162028
Value w19209(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_110795 = c[0]; 
Value p_110796 = get(v_110795, NM(124), SITE(174584)); Value e_110797 = ({ const Value t267085 = get(get(self, NM(4128), SITE(174585)), NM(472), SITE(174586)); truthy(t267085) ? t267085 : made(SHAPE(2641), {Value(15.0), TX(49), TX(265)}); }); double dx_110798 = ({ Value t267086 = get(get(p_110796, NM(81), SITE(174587)), NM(7), SITE(174588)); (num(t267086) - num(get(get(self, NM(4128), SITE(174589)), NM(1912), SITE(174590)))); }); double d_110799 = Jmax(5.0, ({ Value t267087 = get(get(p_110796, NM(81), SITE(174591)), NM(522), SITE(174592)); Jhypot({dx_110798, num(t267087), num(get(get(p_110796, NM(81), SITE(174593)), NM(140), SITE(174594)))}); })); Value t_110800 = get(self, NM(174), SITE(174595)); double sway2_110801 = (Jmin(3.2, (d_110799 / 260.0)) * ({ double t267092 = ({ double t267090 = (std::sin(num(({ double t267088 = (num(t_110800) * 0.83); add(Value(t267088), get(p_110796, NM(516), SITE(174596))); }))) * 0.5); (t267090 + (std::sin(({ double t267089 = (num(t_110800) * 2.1); (t267089 + (num(get(p_110796, NM(516), SITE(174597))) * 3.0)); })) * 0.3)); }); (t267092 + (std::sin(({ double t267091 = (num(t_110800) * 0.31); (t267091 + (num(get(p_110796, NM(516), SITE(174598))) * 7.0)); })) * 0.5)); }));
return made(SHAPE(2642), {Value(d_110799), ({ const Value t267093[] = {Value(({ double t267099 = (num(({ const Value t267094 = self; ({ const Value t267095[] = {Value(dx_110798), get(get(p_110796, NM(81), SITE(174599)), NM(522), SITE(174600)), get(p_110796, NM(123), SITE(174601))}; invoke(t267094, NM(4156), SITE(174602), t267095, uint32_t(3)); }); })) * 0.85); (t267099 * (1.0 - ({ Value t267098 = ({ const Value t267096 = get(p_110796, NM(62), SITE(174603)); truthy(t267096) ? t267096 : Value(0.0); }); (num(t267098) / num(add(add(Value(d_110799), ({ const Value t267097 = get(p_110796, NM(62), SITE(174604)); truthy(t267097) ? t267097 : Value(0.0); })), Value(1.0)))); }))); })), Value((-1.0)), Value(1.0)}; call(G.lim5_5399, undefined, t267093, uint32_t(3)); }), Value(({ double t267101 = (({ Value t267100 = get(p_110796, NM(1123), SITE(174605)); (num(t267100) - (14.0 * std::log10((d_110799 / num(get(p_110796, NM(536), SITE(174606))))))); }) + (sway2_110801 * 0.8)); (t267101 + (8.0 * num(get(get(self, NM(4128), SITE(174607)), NM(144), SITE(174608))))); })), Value(({ double t267108 = ({ Value t267105 = get(e_110797, NM(608), SITE(174609)); f5460(Value(d_110799), t267105, ({ Value t267104 = ({ Value t267102 = G.HUMID_5410; element(t267102, get(self, NM(104), SITE(174610))); }); add(t267104, Value((20.0 * num(({ const Value t267103[] = {Value((num(get(self, NM(542), SITE(174611))) * 2.0))}; call(G.lim5_5399, undefined, t267103, uint32_t(1)); }))))); })); }); (t267108 * num(({ const Value t267106 = self; ({ const Value t267107[] = {Value(d_110799), get(p_110796, NM(516), SITE(174612))}; invoke(t267106, NM(4157), SITE(174613), t267107, uint32_t(2)); }); }))); })), ({ const Value t267109 = self; ({ const Value t267110[] = {Value(d_110799), get(get(p_110796, NM(81), SITE(174614)), NM(140), SITE(174615))}; invoke(t267109, NM(611), SITE(174616), t267110, uint32_t(2)); }); }), Value(({ Value t267112 = add(get(({ Value t267111 = G.ECHO_5391; element(t267111, get(e_110797, NM(4098), SITE(174617))); }), NM(729), SITE(174618)), Value((7.0 * std::log10((d_110799 / 300.0))))); (num(t267112) - (truthy(get(e_110797, NM(4097), SITE(174619))) ? 9.0 : 0.0)); })), (truthy(get(p_110796, NM(2877), SITE(174623))) ? Value(({ double t267115 = ({ Value t267113 = get(p_110796, NM(1723), SITE(174620)); (num(t267113) * G.SOUND_5402); }); (t267115 / ({ double t267114 = G.SOUND_5402; (t267114 + ((dx_110798 * num(get(p_110796, NM(2877), SITE(174621)))) / d_110799)); })); })) : get(p_110796, NM(1723), SITE(174622)))});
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
// gain2 162325
Value f19233(Value c2_110931) { 
Value g2_110965 = ({ const Value t267593 = c2_110931; invoke(t267593, NM(4066), SITE(175029), nullptr, uint32_t(0)); });
(void)({ const double t267594 = 0.0; set(get(g2_110965, NM(886), SITE(175030)), NM(114), Value(t267594), SITE(175031)); t267594; });
return g2_110965;
}
// level2 162365
Value w19238(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const double ear_110982 = num(c.fn->held_()[0]);  Value spl_110990 = c[0]; 
return Value(({ Value t267743 = ({ const Value t267742[] = {Value(((((-18.0) + (0.7 * (num(spl_110990) - 45.0))) + 8.0) + ear_110982))}; call(G.db2_5400, undefined, t267742, uint32_t(1)); }); (num(t267743) * num(get(self, NM(1078), SITE(175194)))); }));
}
// constructor 162477
Value w19243(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value host5_111016 = c[0]; Value t267765 = c[1]; if (t267765.undef()) t267765 = Value(function(w19244, "clock8", 0, {}, 2)); Value clock8_111017 = t267765; 
(void)({ const Value t267766 = host5_111016; set(self, NM(140), t267766, SITE(175205)); t267766; });
(void)({ const Value t267767 = clock8_111017; set(self, NM(2227), t267767, SITE(175206)); t267767; });
(void)({ const double t267768 = 1.0; set(self, NM(677), Value(t267768), SITE(175207)); t267768; });
(void)({ const double t267769 = 1.0; set(self, NM(2550), Value(t267769), SITE(175208)); t267769; });
(void)({ const double t267770 = 0.0; set(self, NM(972), Value(t267770), SITE(175209)); t267770; });
(void)({ const Value t267771 = null; set(self, NM(100), t267771, SITE(175210)); t267771; });
(void)({ const Value t267772 = null; set(self, NM(219), t267772, SITE(175211)); t267772; });
(void)({ const double t267773 = (chance() * 3000.0); set(self, NM(516), Value(t267773), SITE(175212)); t267773; });
(void)({ const double t267774 = 0.0; set(self, NM(1691), Value(t267774), SITE(175213)); t267774; });
return self;
}
// set 162488
Value w19245(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t267776 = c[0]; if (t267776.undef()) t267776 = Value(object()); const Value t267777 = t267776; needObject(t267777); Value level2_111018 = get(t267777, NM(677), SITE(175216)); Value volume_111019 = get(t267777, NM(2550), SITE(175217)); Value mic_111020 = get(t267777, NM(972), SITE(175218)); 
if (!looseEqual(level2_111018, null)) {
(void)({ const Value t267779 = ({ const Value t267778[] = {Value(num(level2_111018)), Value(0.0), Value(1.6)}; call(G.lim6_5421, undefined, t267778, uint32_t(3)); }); set(self, NM(677), t267779, SITE(175219)); t267779; });
}
if (!looseEqual(volume_111019, null)) {
(void)({ const Value t267781 = ({ const Value t267780[] = {Value(num(volume_111019)), Value(0.0), Value(1.6)}; call(G.lim6_5421, undefined, t267780, uint32_t(3)); }); set(self, NM(2550), t267781, SITE(175220)); t267781; });
}
if (!looseEqual(mic_111020, null)) {
(void)({ const Value t267783 = ({ const Value t267782[] = {Value(double(i32(num(mic_111020)) | i32(0.0))), Value(0.0), Value(3.0)}; call(G.lim6_5421, undefined, t267782, uint32_t(3)); }); set(self, NM(972), t267783, SITE(175221)); t267783; });
}
(void)({ const Value t267784 = self; invoke(t267784, NM(610), SITE(175222), nullptr, uint32_t(0)); });
return undefined;
}
// function 162837
Value w19303(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value L5_111196 = c.fn->held_()[0];   
return ({ const Value t268358 = self; ({ Arr* t268359 = array(2); t268359->push(element(L5_111196, 1.0)); spread(t268359, element(L5_111196, 2.0)); const Value t268359r = invoke(t268358, NM(1182), SITE(175714), t268359->a, uint32_t(t268359->n)); keep(t268359); t268359r; }); });
}
// screen 163689
Value w19416(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_111609 = c[0]; Value t_111610 = c[1]; Value X0_111611 = c[2]; Value Y0_111612 = c[3]; Value w_111613 = c[4]; Value h4_111614 = c[5]; 
(void)({ const Value t269586 = TX(14589); set(x_111609, NM(27), t269586, SITE(176727)); t269586; });
(void)({ const Value t269587 = G.INK8_5445; set(x_111609, NM(289), t269587, SITE(176728)); t269587; });
(void)({ const double t269588 = 2.0; set(x_111609, NM(290), Value(t269588), SITE(176729)); t269588; });
(void)({ const Value t269589 = x_111609; invoke(t269589, NM(119), SITE(176730), nullptr, uint32_t(0)); });
(void)({ const Value t269590 = x_111609; ({ const Value t269591[] = {X0_111611, Y0_111612, w_111613, h4_111614}; invoke(t269590, NM(120), SITE(176731), t269591, uint32_t(4)); }); });
(void)({ const Value t269592 = x_111609; invoke(t269592, NM(204), SITE(176732), nullptr, uint32_t(0)); });
(void)({ const Value t269593 = x_111609; invoke(t269593, NM(291), SITE(176733), nullptr, uint32_t(0)); });
(void)({ const Value t269594 = TX(14594); set(x_111609, NM(289), t269594, SITE(176734)); t269594; });
(void)({ const double t269595 = 0.8; set(x_111609, NM(290), Value(t269595), SITE(176735)); t269595; });
(void)({ const Value t269596 = x_111609; ({ const Value t269597[] = {add(X0_111611, Value(1.5)), add(Y0_111612, Value(1.5)), Value((num(w_111613) - 3.0)), Value((num(h4_111614) - 3.0))}; invoke(t269596, NM(607), SITE(176736), t269597, uint32_t(4)); }); });
if (!truthy(get(self, NM(2252), SITE(176737)))) {
return undefined;
}
Value a2_111615 = ({ const Value t269598 = G.U_21; ({ const Value t269599[] = {TX(2824), element(get(self, NM(13), SITE(176738)), 0.0)}; invoke(t269598, NM(267), SITE(176739), t269599, uint32_t(2)); }); }); Value b_111616 = ({ const Value t269600 = G.U_21; ({ const Value t269601[] = {TX(2827), element(get(self, NM(13), SITE(176740)), 1.0)}; invoke(t269600, NM(267), SITE(176741), t269601, uint32_t(2)); }); }); double one11_111617 = Jmax(num(a2_111615), num(b_111616)); Value tops2_111618 = (((one11_111617 / Jmin(num(a2_111615), num(b_111616))) < 2.2) ? listed({Value(one11_111617), Value(one11_111617)}) : listed({a2_111615, b_111616})); double max13_111619 = ({ Value t269605 = ({ const Value t269602 = get(get(self, NM(2252), SITE(176742)), NM(0), SITE(176743)); ({ const Value t269603[] = {Value((-1.0))}; invoke(t269602, NM(81), SITE(176744), t269603, uint32_t(1)); }); }); Jmax(num(t269605), num(({ const Value t269604 = get(get(self, NM(1146), SITE(176745)), NM(2006), SITE(176746)); truthy(t269604) ? t269604 : Value(0.0); }))); }); double axis_111620 = (less(h4_111614, Value(56.0), 1) ? 13.0 : 3.0); Value x02_111621 = add(X0_111611, Value(6.0)); double y12_111622 = (num(add(Y0_111612, h4_111614)) - axis_111620); double H7_111623 = ((num(h4_111614) - (less(h4_111614, Value(56.0), 1) ? 29.0 : 23.0)) - axis_111620); Value P15_111624 = Value(function(w19417, "P15", 3, {x02_111621, w_111613, Value(max13_111619), Value(y12_111622), Value(H7_111623), tops2_111618}, 2));
double step5_111626 = ((max13_111619 > 9000.0) ? 3000.0 : ((max13_111619 > 3500.0) ? 2000.0 : 1000.0));
(void)({ const Value t269606 = TX(11); set(x_111609, NM(31), t269606, SITE(176747)); t269606; });
(void)({ const Value t269608 = ({ const Value t269607[] = {Value(10.0), Value(500.0)}; call(G.F_31, undefined, t269607, uint32_t(2)); }); set(x_111609, NM(26), t269608, SITE(176748)); t269608; });
{ double r4_111639 = step5_111626;
for (; (r4_111639 < (max13_111619 * 0.97)); (void)(r4_111639 = (r4_111639 + step5_111626))) {
{
Value q2_111640 = element(({ const Value t269610[] = {Value(r4_111639), Value(0.0), Value(0.0)}; call(P15_111624, undefined, t269610, uint32_t(3)); }), 0.0);
(void)({ const Value t269611 = TX(14595); set(x_111609, NM(27), t269611, SITE(176749)); t269611; });
(void)({ const Value t269612 = x_111609; ({ const Value t269613[] = {q2_111640, Value((y12_111622 - H7_111623)), Value(1.0), Value(H7_111623)}; invoke(t269612, NM(46), SITE(176750), t269613, uint32_t(4)); }); });
if ((axis_111620 > 5.0)) {
{
(void)({ const Value t269614 = get(G.C_30, NM(215), SITE(176751)); set(x_111609, NM(27), t269614, SITE(176752)); t269614; });
(void)({ const Value t269615 = x_111609; ({ const Value t269616[] = {add(Value((r4_111639 / 1000.0)), TX(2582)), q2_111640, Value((y12_111622 + 9.0))}; invoke(t269615, NM(33), SITE(176753), t269616, uint32_t(3)); }); });
}
}
}
} }
(void)({ const Value t269617 = TX(14596); set(x_111609, NM(27), t269617, SITE(176754)); t269617; });
(void)({ const Value t269618 = x_111609; ({ const Value t269619[] = {x02_111621, Value(y12_111622), Value((num(w_111613) - 12.0)), Value(1.0)}; invoke(t269618, NM(46), SITE(176755), t269619, uint32_t(4)); }); });
Value now5_111629 = f19420(get(self, NM(2052), SITE(176756))); Value was_111630 = (truthy(lengthOf(get(self, NM(1294), SITE(176758)), SITE(176759))) ? f19420(get(self, NM(1294), SITE(176757))) : Value(array()));
for (Walk t269620(listed({Value(1.0), Value(0.0)})); t269620.next();) { Value n3_111653 = t269620.now();
{
(void)f19419(({ const Value t269623 = ({ const Value t269621 = get(get(self, NM(2252), SITE(176760)), NM(0), SITE(176761)); ({ const Value t269622[] = {Value(function(w19423, "", 2, {self}, 2))}; invoke(t269621, NM(16), SITE(176762), t269622, uint32_t(1)); }); }); ({ const Value t269624[] = {Value(function(w19424, "", 1, {}, 2))}; invoke(t269623, NM(70), SITE(176763), t269624, uint32_t(1)); }); }), n3_111653, TX(14597), 1.0, x_111609, P15_111624);
if (truthy(lengthOf(was_111630, SITE(176764)))) {
(void)f19419(was_111630, n3_111653, (truthy(n3_111653) ? TX(14598) : TX(14599)), 1.0, x_111609, P15_111624);
}
(void)f19419(now5_111629, n3_111653, (truthy(n3_111653) ? get(G.C_30, NM(1119), SITE(176765)) : get(G.C_30, NM(1635), SITE(176766))), 1.8, x_111609, P15_111624);
}
}
Value live3_111631 = ({ const Value t269625 = get(self, NM(280), SITE(176767)); truthy(t269625) ? t269625 : Value(less(lengthOf(now5_111629, SITE(176768)), Value(4.0), 0)); }); Value best2_111632 = ({ const Value t269629 = ({ const bool t269626 = !truthy(live3_111631); !t269626 ? Value(t269626) : get(self, NM(2086), SITE(176769)); }); truthy(t269629) ? t269629 : ({ const Value t269627 = listed({Value(0.0), Value(1.0)}); ({ const Value t269628[] = {Value(function(w19425, "", 1, {now5_111629}, 2))}; invoke(t269627, NM(16), SITE(176770), t269628, uint32_t(1)); }); }); }); Value say6_111633 = Value(function(w19427, "say6", 2, {live3_111631, t_111610, tops2_111618, best2_111632, x_111609, Y0_111612, self}, 2));
(void)({ const Value t269630[] = {Value(1.0), add(({ const Value t269631[] = {Value(0.0), add(X0_111611, Value(7.0))}; call(say6_111633, undefined, t269631, uint32_t(2)); }), Value(7.0))}; call(say6_111633, undefined, t269630, uint32_t(2)); });
(void)({ const Value t269632 = TX(9); set(x_111609, NM(31), t269632, SITE(176771)); t269632; });
(void)({ const Value t269633 = get(G.C_30, NM(215), SITE(176772)); set(x_111609, NM(27), t269633, SITE(176773)); t269633; });
(void)({ const Value t269635 = ({ const Value t269634[] = {Value(11.0), Value(500.0)}; call(G.F_31, undefined, t269634, uint32_t(2)); }); set(x_111609, NM(26), t269635, SITE(176774)); t269635; });
(void)({ const Value t269636 = x_111609; ({ const Value t269637[] = {(!truthy(live3_111631) ? TX(8171) : (equal(get(get(self, NM(2217), SITE(176777)), NM(83), SITE(176778)), TX(529)) ? TX(2) : (less(get(t_111610, NM(38), SITE(176776)), Value(0.0), 1) ? glue({TX(14600), get(t_111610, NM(38), SITE(176775))}) : TX(14435)))), Value((num(add(X0_111611, w_111613)) - 7.0)), add(Y0_111612, Value(15.0))}; invoke(t269636, NM(33), SITE(176779), t269637, uint32_t(3)); }); });
if (!truthy(live3_111631)) {
for (Walk t269638(listed({Value(1.0), Value(0.0)})); t269638.next();) { Value n3_111667 = t269638.now();
{
Value p_111668 = ({ Arr* t269639 = array(2); spread(t269639, element(best2_111632, n3_111667)); t269639->push(n3_111667); const Value t269639r = call(P15_111624, undefined, t269639->a, uint32_t(t269639->n)); keep(t269639); t269639r; });
(void)({ const Value t269640 = get(G.C_30, NM(39), SITE(176780)); set(x_111609, NM(27), t269640, SITE(176781)); t269640; });
(void)({ const Value t269641 = x_111609; invoke(t269641, NM(119), SITE(176782), nullptr, uint32_t(0)); });
(void)({ const Value t269642 = x_111609; ({ Arr* t269643 = array(4); spread(t269643, p_111668); t269643->push(Value(2.1)); t269643->push(Value(0.0)); t269643->push(Value(G.TAU66_5443)); const Value t269643r = invoke(t269642, NM(275), SITE(176783), t269643->a, uint32_t(t269643->n)); keep(t269643); t269643r; }); });
(void)({ const Value t269644 = x_111609; invoke(t269644, NM(204), SITE(176784), nullptr, uint32_t(0)); });
if ((H7_111623 > 26.0)) {
{
(void)({ const Value t269646 = ({ const Value t269645[] = {Value(10.0), Value(500.0)}; call(G.F_31, undefined, t269645, uint32_t(2)); }); set(x_111609, NM(26), t269646, SITE(176785)); t269646; });
(void)({ const Value t269647 = TX(11); set(x_111609, NM(31), t269647, SITE(176786)); t269647; });
(void)({ const Value t269648 = x_111609; ({ const Value t269649[] = {Value(toStr(element(element(best2_111632, n3_111667), 0.0))), Value(({ Value t269650 = element(p_111668, 0.0); Jmin(num(t269650), (num(add(X0_111611, w_111613)) - 16.0)); })), ({ Value t269655 = element(p_111668, 1.0); add(t269655, Value(((({ Value t269652 = element(p_111668, 1.0); less(t269652, element(({ Arr* t269651 = array(2); spread(t269651, element(best2_111632, (1.0 - num(n3_111667)))); t269651->push(Value((1.0 - num(n3_111667)))); const Value t269651r = call(P15_111624, undefined, t269651->a, uint32_t(t269651->n)); keep(t269651); t269651r; }), 1.0), 1); }) || (!truthy(n3_111667) && ({ Value t269654 = element(p_111668, 1.0); equal(t269654, element(({ Arr* t269653 = array(2); spread(t269653, element(best2_111632, 1.0)); t269653->push(Value(1.0)); const Value t269653r = call(P15_111624, undefined, t269653->a, uint32_t(t269653->n)); keep(t269653); t269653r; }), 1.0)); }))) ? 12.0 : (-4.0)))); })}; invoke(t269648, NM(33), SITE(176787), t269649, uint32_t(3)); }); });
}
}
}
}
} else {
if ((less(get(t_111610, NM(0), SITE(176788)), Value(200.0), 1) && less(get(t_111610, NM(2003), SITE(176789)), Value(0.0), 1))) {
{
(void)({ const Value t269656 = get(G.C_30, NM(39), SITE(176790)); set(x_111609, NM(27), t269656, SITE(176791)); t269656; });
for (Walk t269657(listed({Value(1.0), Value(0.0)})); t269657.next();) { Value n3_111669 = t269657.now();
{
(void)({ const Value t269658 = x_111609; invoke(t269658, NM(119), SITE(176792), nullptr, uint32_t(0)); });
(void)({ const Value t269659 = x_111609; ({ Arr* t269660 = array(4); spread(t269660, ({ const Value t269661[] = {get(t_111610, NM(0), SITE(176793)), (truthy(n3_111669) ? get(t_111610, NM(1), SITE(176794)) : get(t_111610, NM(2003), SITE(176795))), n3_111669}; call(P15_111624, undefined, t269661, uint32_t(3)); })); t269660->push(Value(2.0)); t269660->push(Value(0.0)); t269660->push(Value(G.TAU66_5443)); const Value t269660r = invoke(t269659, NM(275), SITE(176796), t269660->a, uint32_t(t269660->n)); keep(t269660); t269660r; }); });
(void)({ const Value t269662 = x_111609; invoke(t269662, NM(204), SITE(176797), nullptr, uint32_t(0)); });
}
}
}
}
}
(void)({ const Value t269663 = TX(13); set(x_111609, NM(31), t269663, SITE(176798)); t269663; });
return undefined;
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
// function 167749
Value w19767(const Call& c) { (void)c;   const Value s0_113518 = c.fn->held_()[0]; const Value type_113515 = c.fn->held_()[1];  Value i_113525 = c[0]; 
return Value((({ Value t275005 = get(i_113525, NM(103), SITE(181675)); less(t275005, Value((num(s0_113518) - 400.0)), 1); }) && ((equal(get(i_113525, NM(83), SITE(181676)), TX(779)) || equal(get(i_113525, NM(83), SITE(181677)), TX(486))) || (equal(type_113515, TX(952)) && equal(get(i_113525, NM(83), SITE(181678)), TX(61))))));
}
// visit 167841
Value w19776(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_113545 = c[0]; 
(void)({ const Value t275121 = self; invoke(t275121, NM(137), SITE(181826), nullptr, uint32_t(0)); });
(void)({ const Value t275123 = self; Value t275122 = get(t275123, NM(690), SITE(181827)); if (t275122.none()) { t275122 = made(SHAPE(2742), {get(self, NM(76), SITE(181829)), get(self, NM(400), SITE(181830)), get(self, NM(1316), SITE(181831)), get(self, NM(1912), SITE(181832)), get(self, NM(2603), SITE(181833)), get(self, NM(1124), SITE(181834)), made(SHAPE(2743), {get(self, NM(502), SITE(181835)), get(self, NM(633), SITE(181836)), get(get(self, NM(76), SITE(181837)), NM(668), SITE(181838)), get(get(self, NM(2475), SITE(181839)), NM(219), SITE(181840))})}); set(t275123, NM(690), t275122, SITE(181828)); } t275122; });
Value H7_113546 = get(self, NM(690), SITE(181841)); Value land3_113547 = ({ const Value t275124 = get(o_113545, NM(104), SITE(181842)); !t275124.none() ? t275124 : get(get(H7_113546, NM(76), SITE(181843)), NM(104), SITE(181844)); });
Box* n3_113548 = box(Value(0.0));
(void)({ const Value t275127 = ({ Obj* t275125 = object(3); copyInto(t275125, get(H7_113546, NM(76), SITE(181845))); t275125->put(NM(104), land3_113547); t275125->put(NM(668), ({ const Value t275126 = get(o_113545, NM(4), SITE(181846)); !t275126.none() ? t275126 : get(get(H7_113546, NM(76), SITE(181847)), NM(668), SITE(181848)); })); Value{t275125}; }); set(self, NM(76), t275127, SITE(181849)); t275127; });
(void)({ const Value t275130 = ({ Obj* t275128 = object(1); copyInto(t275128, (truthy(get(o_113545, NM(81), SITE(181855))) ? Value(object()) : (equal(land3_113547, get(get(H7_113546, NM(76), SITE(181853)), NM(104), SITE(181854))) ? get(H7_113546, NM(400), SITE(181850)) : ({ Value t275129 = get(H7_113546, NM(1316), SITE(181851)); element(t275129, get(element(G.LANDS2_4153, land3_113547), NM(80), SITE(181852))); })))); Value{t275128}; }); set(self, NM(400), t275130, SITE(181856)); t275130; });
if (truthy(get(o_113545, NM(81), SITE(181857)))) {
(void)({ Value t275132 = get(self, NM(400), SITE(181859)); ({ const Value t275131 = get(o_113545, NM(516), SITE(181858)); set(t275132, NM(516), t275131, SITE(181860)); t275131; }); });
} else {
(void)({ const Value t275134 = get(self, NM(400), SITE(181863)); Value t275133 = get(t275134, NM(516), SITE(181861)); if (t275133.none()) { t275133 = get(o_113545, NM(516), SITE(181864)); set(t275134, NM(516), t275133, SITE(181862)); } t275133; });
}
(void)({ const Value t275136 = (truthy(get(o_113545, NM(81), SITE(181870))) ? Value(5000.0) : (equal(land3_113547, get(get(H7_113546, NM(76), SITE(181868)), NM(104), SITE(181869))) ? get(H7_113546, NM(1912), SITE(181865)) : ({ const Value t275135 = get(get(self, NM(400), SITE(181866)), NM(103), SITE(181867)); !t275135.none() ? t275135 : Value(1200.0); }))); set(self, NM(1912), t275136, SITE(181871)); t275136; });
(void)({ const Value t275138 = (equal(land3_113547, get(get(H7_113546, NM(76), SITE(181875)), NM(104), SITE(181876))) ? get(H7_113546, NM(2603), SITE(181872)) : ({ const Value t275137 = get(get(self, NM(400), SITE(181873)), NM(2603), SITE(181874)); !t275137.none() ? t275137 : Value(0.0); })); set(self, NM(2603), t275138, SITE(181877)); t275138; });
(void)({ const Value t275139 = made(SHAPE(2744), {get(o_113545, NM(654), SITE(181878)), get(o_113545, NM(502), SITE(181879)), Value(function(w19777, "rnd", 0, {o_113545, Value(reinterpret_cast<uint64_t>(n3_113548), 0)}, 2))}); set(self, NM(1128), t275139, SITE(181880)); t275139; });
(void)({ const Value t275140 = null; set(self, NM(515), t275140, SITE(181881)); t275140; });
(void)({ const Value t275141 = self; invoke(t275141, NM(137), SITE(181882), nullptr, uint32_t(0)); });
if (!looseEqual(get(o_113545, NM(140), SITE(181883)), null)) {
(void)({ const Value t275142 = get(o_113545, NM(140), SITE(181884)); set(self, NM(633), t275142, SITE(181885)); t275142; });
}
return undefined;
}
// byHand 168039
Value w19802(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(equal(({ Value t275348; t275348 = ({ const Value t275350 = get(({ const Value t275349 = get(self, NM(3876), SITE(182140)); invoke(t275349, NM(4223), SITE(182141), nullptr, uint32_t(0)); }), NM(2577), SITE(182142)); if (t275350.none()) goto L275347; get(t275350, NM(2625), SITE(182143)); }); L275347: t275348; }), Value(1.0)));
}
// cut 168099
Value w19811(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(143), SITE(182215)))) {
(void)({ const Value t275417 = get(self, NM(1093), SITE(182216)); ({ const Value t275418[] = {get(self, NM(143), SITE(182217))}; invoke(t275417, NM(101), SITE(182218), t275418, uint32_t(1)); }); });
}
return undefined;
}
// function 168857
Value w19879(const Call& c) { (void)c;   const Value x_113866 = c.fn->held_()[0]; const Value X_114025 = c.fn->held_()[1]; const Value Y_114026 = c.fn->held_()[2];  const Value t277262 = listOf(c[0]); Value a2_114027 = element(t277262, 0.0); Value b_114028 = element(t277262, 1.0); Value k_114029 = c[1]; 
return (truthy(k_114029) ? ({ const Value t277263 = x_113866; ({ const Value t277264[] = {add(X_114025, a2_114027), add(Y_114026, b_114028)}; invoke(t277263, NM(276), SITE(184497), t277264, uint32_t(2)); }); }) : ({ const Value t277265 = x_113866; ({ const Value t277266[] = {add(X_114025, a2_114027), add(Y_114026, b_114028)}; invoke(t277265, NM(326), SITE(184498), t277266, uint32_t(2)); }); }));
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
// yes 170117
Value w20013(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((({ Value t278477 = ({ const Value t278476 = self; invoke(t278476, NM(4309), SITE(185559), nullptr, uint32_t(0)); }); equal(t278477, get(G.NAMES11_5628, NM(4307), SITE(185560))); }) ? 1.0 : 0.0));
}
// function 171086
Value w20088(const Call& c) { Globals& G = *now_; (void)c;   const Value rear2_114902 = c.fn->held_()[0]; const Value k_114901 = c.fn->held_()[1]; const Value q2_114899 = c.fn->held_()[2];  Value o2_114905 = c[0]; 
(void)({ const Value t279609 = rear2_114902; set(o2_114905, NM(148), t279609, SITE(186666)); t279609; });
(void)({ const Value t279610 = get(f884(k_114901, rear2_114902), NM(85), SITE(186667)); set(o2_114905, NM(85), t279610, SITE(186668)); t279610; });
if (truthy(({ const Value t279611 = G.COLOUR2_5679; ({ const Value t279612[] = {get(q2_114899, NM(193), SITE(186669))}; invoke(t279611, NM(72), SITE(186670), t279612, uint32_t(1)); }); }))) {
(void)({ const Value t279613 = get(q2_114899, NM(193), SITE(186671)); set(o2_114905, NM(193), t279613, SITE(186672)); t279613; });
}
if (truthy(({ const Value t279614 = G.COLOUR2_5679; ({ const Value t279615[] = {get(q2_114899, NM(1150), SITE(186673))}; invoke(t279614, NM(72), SITE(186674), t279615, uint32_t(1)); }); }))) {
(void)({ const Value t279616 = get(q2_114899, NM(1150), SITE(186675)); set(o2_114905, NM(1150), t279616, SITE(186676)); t279616; });
}
(void)({ const Value t279619 = (truthy(({ const Value t279617 = G.COLOUR2_5679; ({ const Value t279618[] = {get(q2_114899, NM(136), SITE(186678))}; invoke(t279617, NM(72), SITE(186679), t279618, uint32_t(1)); }); })) ? get(q2_114899, NM(136), SITE(186677)) : null); set(o2_114905, NM(136), t279619, SITE(186680)); t279619; });
return undefined;
}
// function 171205
Value w20096(const Call& c) { Globals& G = *now_; (void)c;   const Value X_114930 = c.fn->held_()[0];  Value p2_114944 = c[0]; 
return ({ const Value t279818[] = {p2_114944, X_114930}; construct(G.Fed_5676, t279818, uint32_t(2)); });
}
// listsOf 171672
Value w20134(const Call& c) { Globals& G = *now_; (void)c;     Value i_115102 = c[0]; 
Value v_115103 = ({ const Value t280310 = ({ Value t280308; t280308 = ({ const Value t280309 = element(G.RETUNED_5701, i_115102); if (t280309.none()) goto L280307; element(t280309, 0.0); }); L280307: t280308; }); truthy(t280310) ? t280310 : Value(0.0); });
return ({ Arr* t280311 = array(3); spread(t280311, ({ const Value t280312 = global(NM(122), SITE(187536)); ({ const Value t280313[] = {made(SHAPE(6), {v_115103}), Value(function(w20135, "", 2, {v_115103}, 2))}; invoke(t280312, NM(123), SITE(187537), t280313, uint32_t(2)); }); })); t280311->push(TX(14937)); t280311->push(TX(14938)); Value{t280311}; });
}
// tease 172211
Value w20149(const Call& c) { (void)c;      
return TX(14939);
}
// ask 172941
Value w20356(const Call& c) { (void)c;     Value x_115322 = c[0]; 
return listed({TX(2), (truthy(get(get(x_115322, NM(116), SITE(187808)), NM(765), SITE(187809))) ? listed({listed({TX(14959), TX(15791), TX(15792)}), listed({TX(9), TX(15793), TX(15794)})}) : listed({listed({TX(9), TX(15795), TX(15796)}), listed({TX(14959), TX(15797), TX(15798)})}))});
}
// function 173103
Value w20425(const Call& c) { Globals& G = *now_; (void)c;     Value x_115382 = c[0]; 
return Value(!truthy(({ const Value t280522[] = {x_115382}; call(G.open8_5727, undefined, t280522, uint32_t(1)); })));
}
// sec5 173585
Value w20446(const Call& c) { (void)c;     Value v_115410 = c[0]; Value t280545 = c[1]; if (t280545.undef()) t280545 = Value(2.0); Value d_115411 = t280545; 
return ({ const Value t280546 = v_115410; ({ const Value t280547[] = {d_115411}; invoke(t280546, NM(437), SITE(187955), t280547, uint32_t(1)); }); });
}
// coatFor 173904
Value w20502(const Call& c) { Globals& G = *now_; (void)c;     Value seed2_115521 = c[0]; Value i_115522 = c[1]; Value id_115523 = c[2]; 
Value q2_115524 = ({ const Value t280701[] = {seed2_115521, id_115523, Value(1.0)}; call(G.die_5844, undefined, t280701, uint32_t(3)); }); Value r4_115525 = ({ const Value t280702[] = {seed2_115521, id_115523, Value(2.0)}; call(G.die_5844, undefined, t280702, uint32_t(3)); }); Value l_115526 = ({ const Value t280706 = ({ Value t280704; t280704 = ({ const Value t280705 = element(G.PAINTS_371, i_115522); if (t280705.none()) goto L280703; lengthOf(t280705, SITE(188040)); }); L280703: t280704; }); truthy(t280706) ? t280706 : Value(1.0); });
return (less(q2_115524, Value(0.86), 0) ? Value(std::floor(({ double t280707 = (((num(r4_115525) * num(r4_115525)) * 0.55) * num(l_115526)); (t280707 + ((num(r4_115525) * 0.45) * num(l_115526))); }))) : (less(q2_115524, Value(0.97), 0) ? get(({ Value t280708 = G.PLAIN2_376; element(t280708, std::floor((num(r4_115525) * num(lengthOf(G.PLAIN2_376, SITE(188041)))))); }), NM(186), SITE(188042)) : (less(r4_115525, Value(0.7), 0) ? TX(3035) : TX(15943))));
}
// function 174025
Value w20540(const Call& c) { (void)c;   const Value id_115602 = c.fn->held_()[0];  Value l_115603 = c[0]; 
return Value(equal(get(l_115603, NM(126), SITE(188159)), id_115602));
}
// plain11 174100
Value w20565(const Call& c) { (void)c;     Value car3_115645 = c[0]; Value x_115646 = c[1]; 
return Value(({ Value t280940 = ({ const Value t280938 = get(x_115646, NM(127), SITE(188199)); !t280938.none() ? t280938 : Value(1.0); }); less(t280940, Value((0.35 - ((0.3 * num(({ const Value t280939 = get(car3_115645, NM(2201), SITE(188200)); truthy(t280939) ? t280939 : Value(0.0); }))) / 100.0))), 3); }));
}
// fuelPrice 174131
Value w20574(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115661 = c[0]; Value land3_115662 = c[1]; 
Value d_115663 = ({ Value t280984 = ({ const Value t280978[] = {s2_115661}; call(G.stamp2_5870, undefined, t280978, uint32_t(1)); }); add(t280984, Value((num(({ const Value t280981 = ({ const Value t280979 = global(NM(50), SITE(188234)); ({ const Value t280980[] = {G.LAND2_5901}; invoke(t280979, NM(112), SITE(188235), t280980, uint32_t(1)); }); }); ({ const Value t280982[] = {({ const Value t280983[] = {land3_115662}; call(G.landOf3_5903, undefined, t280983, uint32_t(1)); })}; invoke(t280981, NM(229), SITE(188236), t280982, uint32_t(1)); }); })) * 7.0))); });
return ({ const Value t280985[] = {Value(({ Value t280989 = get(({ Value t280987 = G.LAND2_5901; element(t280987, ({ const Value t280986[] = {land3_115662}; call(G.landOf3_5903, undefined, t280986, uint32_t(1)); })); }), NM(685), SITE(188237)); (num(t280989) * ({ double t280988 = (1.0 + (0.05 * std::sin((num(d_115663) * 0.9)))); (t280988 + (0.03 * std::sin((num(d_115663) * 2.7)))); })); }))}; call(G.r2_5753, undefined, t280985, uint32_t(1)); });
}
// function 174349
Value w20588(const Call& c) { (void)c;     Value q2_115681 = c[0]; 
return Value(equal(get(q2_115681, NM(152), SITE(188264)), TX(3356)));
}
// sellerOf 174353
Value w20598(const Call& c) { Globals& G = *now_; (void)c;     Value line10_115691 = c[0]; 
return ({ const Value t281048 = ({ Value t281041; t281041 = ({ const Value t281047 = ({ const Value t281045 = ({ const Value t281044 = ({ const Value t281042 = global(NM(50), SITE(188278)); ({ const Value t281043[] = {G.SELLER_5923}; invoke(t281042, NM(1419), SITE(188279), t281043, uint32_t(1)); }); }); invoke(t281044, NM(212), SITE(188280), nullptr, uint32_t(0)); }); ({ const Value t281046[] = {Value(function(w20599, "", 1, {line10_115691}, 2))}; invoke(t281045, NM(208), SITE(188281), t281046, uint32_t(1)); }); }); if (t281047.none()) goto L281040; element(t281047, 1.0); }); L281040: t281041; }); !t281048.none() ? t281048 : Value(2.0); });
}
// quick 174461
Value w20612(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115719 = c[0]; 
Value c2_115720 = element(get(s2_115719, NM(1516), SITE(188318)), 0.0);
if (!truthy(c2_115720)) {
return ({ const Value t281086 = G.GOALS_5931; ({ const Value t281087[] = {s2_115719}; invoke(t281086, NM(233), SITE(188319), t281087, uint32_t(1)); }); });
}
Value t_115721 = ({ const Value t281088[] = {Value((({ Value t281090 = ({ const Value t281089[] = {c2_115720}; call(G.expected_5864, undefined, t281089, uint32_t(1)); }); Jmin(num(t281090), f5779(c2_115720, undefined, undefined)); }) * 0.985))}; call(G.r2_5753, undefined, t281088, uint32_t(1)); });
return made(SHAPE(2833), {TX(3503), get(c2_115720, NM(532), SITE(188320)), t_115721, Value(1.0), glue({TX(15973), ({ const Value t281091[] = {t_115721}; call(G.sec5_5758, undefined, t281091, uint32_t(1)); }), TX(15974), ({ const Value t281092[] = {get(c2_115720, NM(532), SITE(188321))}; call(G.ours2_5776, undefined, t281092, uint32_t(1)); })})});
}
// ok 174532
Value w20648(const Call& c) { (void)c;     Value s2_115749 = c[0]; 
return ({ const Value t281135 = get(s2_115749, NM(1516), SITE(188359)); ({ const Value t281136[] = {Value(function(w20649, "", 1, {s2_115749}, 2))}; invoke(t281135, NM(73), SITE(188360), t281136, uint32_t(1)); }); });
}
// function 174535
Value w20661(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115756 = c.fn->held_()[0];  Value c2_115757 = c[0]; 
return ({ const Value t281153[] = {s2_115756, c2_115757}; call(G.fit2_5935, undefined, t281153, uint32_t(2)); });
}
// ok 174542
Value w20690(const Call& c) { (void)c;     Value s2_115774 = c[0]; 
return ({ const bool t281190 = ((!truthy(get(s2_115774, NM(2284), SITE(188409))) && !truthy(get(s2_115774, NM(2285), SITE(188410)))) && less(get(s2_115774, NM(2188), SITE(188411)), Value(0.0), 1)); !t281190 ? Value(t281190) : ({ const Value t281188 = get(s2_115774, NM(1516), SITE(188412)); ({ const Value t281189[] = {Value(function(w20691, "", 1, {s2_115774}, 2))}; invoke(t281188, NM(73), SITE(188413), t281189, uint32_t(1)); }); }); });
}
// ok 174547
Value w20696(const Call& c) { (void)c;      
return Value(true);
}
// shift 174664
Value w20704(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115793 = c[0]; 
(void)({ const Value t281215[] = {s2_115793}; call(G.free2_5944, undefined, t281215, uint32_t(1)); });
(void)({ const Value t281216[] = {Value(less(get(s2_115793, NM(2283), SITE(188430)), Value(3.0), 0)), TX(16024)}; call(G.need2_5943, undefined, t281216, uint32_t(2)); });
(void)({ const Value t281217[] = {s2_115793}; call(G.evening_5945, undefined, t281217, uint32_t(1)); });
({ const Value t281218 = s2_115793; const Value t281220 = get(t281218, NM(2283), SITE(188431)); const double t281221 = (num(t281220) + 1.0); set(t281218, NM(2283), Value(t281221), SITE(188432)); t281221; });
(void)f5774(s2_115793, ({ const Value t281222[] = {s2_115793}; call(G.shiftPay_5869, undefined, t281222, uint32_t(1)); }), TX(3916));
return undefined;
}
// function 176804
Value w20999(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_116467 = c.fn->held_()[0];  Value x_116476 = c[0]; 
return made(SHAPE(2903), {TX(2744), get(get(x_116476, NM(1146), SITE(190892)), NM(532), SITE(190893)), ({ const Value t283949[] = {get(x_116476, NM(1146), SITE(190894))}; call(G.coatOf2_5846, undefined, t283949, uint32_t(1)); }), ({ const Value t283950[] = {get(get(x_116476, NM(1146), SITE(190895)), NM(532), SITE(190896))}; call(G.carName_5773, undefined, t283950, uint32_t(1)); }), glue({({ const Value t283951[] = {get(x_116476, NM(751), SITE(190897))}; call(G.money_5756, undefined, t283951, uint32_t(1)); }), TX(2835), get(({ Value t283952 = G.CARS6_5767; element(t283952, get(get(x_116476, NM(1146), SITE(190898)), NM(532), SITE(190899))); }), NM(652), SITE(190900)), TX(3039), (({ Value t283953 = get(x_116476, NM(751), SITE(190902)); less(t283953, get(s2_116467, NM(2121), SITE(190903)), 1); }) ? TX(16630) : get(x_116476, NM(123), SITE(190901)))}), listed({({ const Value t283954[] = {({ const Value t283955[] = {get(get(x_116476, NM(1146), SITE(190904)), NM(532), SITE(190905))}; call(G.carName_5773, undefined, t283955, uint32_t(1)); }), listed({TX(3946), get(x_116476, NM(80), SITE(190906))})}; call(G.go_6014, undefined, t283954, uint32_t(2)); })})});
}
// function 176822
Value w21018(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_116497 = c.fn->held_()[0];  Value v_116504 = c[0]; 
return ({ const Value t284073[] = {(less(v_116504, get(get(s2_116497, NM(2190), SITE(191024)), NM(12), SITE(191025)), 3) ? TX(16716) : glue({TX(16717), ({ const Value t284074[] = {v_116504}; call(G.money_5756, undefined, t284074, uint32_t(1)); })})), listed({TX(16718), v_116504}), made(SHAPE(2893), {v_116504, (less(v_116504, get(get(s2_116497, NM(2190), SITE(191026)), NM(12), SITE(191027)), 3) ? TX(16719) : TX(16720))})}; call(G.ch_6013, undefined, t284073, uint32_t(3)); });
}
// draw 177954
Value w21176(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_116841 = c[0]; Value V5_116842 = c[1]; Value t284973 = c[2]; if (t284973.undef()) t284973 = Value(object()); Value s2_116843 = t284973; 
if (truthy(get(s2_116843, NM(1804), SITE(192173)))) {
return ({ const Value t284974 = self; ({ const Value t284975[] = {x_116841, V5_116842, s2_116843}; invoke(t284974, NM(3864), SITE(192174), t284975, uint32_t(3)); }); });
}
Value sc_116844 = get(self, NM(1254), SITE(192175)); Value v_116845 = ({ Obj* t284976 = object(2); copyInto(t284976, V5_116842); t284976->put(NM(8), Value(({ Value t284979 = get(V5_116842, NM(8), SITE(192176)); (num(t284979) - ({ Value t284978 = ({ const Value t284977 = get(s2_116843, NM(145), SITE(192177)); truthy(t284977) ? t284977 : Value(0.0); }); (num(t284978) * num(get(V5_116842, NM(152), SITE(192178)))); })); }))); Value{t284976}; }); Value k_116846 = get(V5_116842, NM(152), SITE(192179)); Value i_116847 = get(self, NM(532), SITE(192180)); Value L5_116848 = get(sc_116844, NM(1082), SITE(192181));
(void)({ const Value t284980 = get(get(sc_116844, NM(3464), SITE(192182)), NM(166), SITE(192183)); set(sc_116844, NM(166), t284980, SITE(192184)); t284980; });
(void)({ const Value t284982 = ({ const Value t284981 = get(s2_116843, NM(482), SITE(192185)); truthy(t284981) ? t284981 : Value(0.0); }); set(sc_116844, NM(482), t284982, SITE(192186)); t284982; });
(void)({ const Value t284983 = null; set(sc_116844, NM(2270), t284983, SITE(192187)); t284983; });
(void)({ const Value t284985 = (truthy(get(s2_116843, NM(294), SITE(192189))) ? Value(0.0) : ({ const Value t284984 = get(s2_116843, NM(164), SITE(192188)); truthy(t284984) ? t284984 : Value(0.0); })); set(sc_116844, NM(164), t284985, SITE(192190)); t284985; });
(void)({ const Value t284987 = ({ const Value t284986 = get(s2_116843, NM(1083), SITE(192191)); truthy(t284986) ? t284986 : Value(0.0); }); set(sc_116844, NM(3771), t284987, SITE(192192)); t284987; });
(void)({ Value t284989 = get(sc_116844, NM(2040), SITE(192194)); ({ const bool t284988 = !!truthy(get(s2_116843, NM(362), SITE(192193))); set(t284989, NM(362), Value(t284988), SITE(192195)); t284988; }); });
(void)({ const bool t284990 = equal(get(s2_116843, NM(362), SITE(192196)), Value(2.0)); set(sc_116844, NM(281), Value(t284990), SITE(192197)); t284990; });
(void)({ Value t284993 = get(sc_116844, NM(2040), SITE(192199)); ({ const Value t284992 = ({ const Value t284991 = get(s2_116843, NM(380), SITE(192198)); truthy(t284991) ? t284991 : Value(0.0); }); set(t284993, NM(380), t284992, SITE(192200)); t284992; }); });
(void)({ Value t284996 = get(sc_116844, NM(2040), SITE(192202)); ({ const Value t284995 = ({ const Value t284994 = get(s2_116843, NM(3759), SITE(192201)); truthy(t284994) ? t284994 : Value(0.0); }); set(t284996, NM(3759), t284995, SITE(192203)); t284995; }); });
(void)({ Value t284999 = get(sc_116844, NM(2040), SITE(192205)); ({ const Value t284998 = ({ const Value t284997 = get(s2_116843, NM(710), SITE(192204)); truthy(t284997) ? t284997 : Value(0.0); }); set(t284999, NM(710), t284998, SITE(192206)); t284998; }); });
(void)({ Value t285002 = get(sc_116844, NM(2040), SITE(192208)); ({ const Value t285001 = ({ const Value t285000 = get(s2_116843, NM(2450), SITE(192207)); truthy(t285000) ? t285000 : Value(0.0); }); set(t285002, NM(2450), t285001, SITE(192209)); t285001; }); });
(void)({ Value t285005 = get(sc_116844, NM(2040), SITE(192211)); ({ const Value t285004 = ({ const Value t285003 = get(s2_116843, NM(374), SITE(192210)); truthy(t285003) ? t285003 : Value(0.0); }); set(t285005, NM(374), t285004, SITE(192212)); t285004; }); });
(void)({ const double t285006 = 1.0; set(sc_116844, NM(677), Value(t285006), SITE(192213)); t285006; });
(void)({ const bool t285007 = !!truthy(get(s2_116843, NM(294), SITE(192214))); set(sc_116844, NM(3831), Value(t285007), SITE(192215)); t285007; });
(void)({ const bool t285008 = !!truthy(get(s2_116843, NM(172), SITE(192216))); set(sc_116844, NM(172), Value(t285008), SITE(192217)); t285008; });
(void)({ const Value t285009 = sc_116844; ({ const Value t285010[] = {x_116841, v_116845, made(SHAPE(2931), {({ const Value t285011[] = {i_116847, get(self, NM(1232), SITE(192218))}; call(G.paintOf_378, undefined, t285011, uint32_t(2)); }), get(s2_116843, NM(442), SITE(192219)), get(s2_116843, NM(430), SITE(192220)), Value(!!truthy(get(s2_116843, NM(98), SITE(192221)))), ({ const Value t285012 = get(s2_116843, NM(448), SITE(192222)); truthy(t285012) ? t285012 : Value(0.0); }), ({ const Value t285014 = ({ const Value t285013 = get(s2_116843, NM(698), SITE(192223)); !t285013.none() ? t285013 : get(s2_116843, NM(374), SITE(192224)); }); !t285014.none() ? t285014 : Value(0.0); })})}; invoke(t285009, NM(1146), SITE(192225), t285010, uint32_t(3)); }); });
(void)({ Value t285018 = get(sc_116844, NM(2069), SITE(192228)); ({ const Value t285017 = ({ Value t285016 = get(sc_116844, NM(2069), SITE(192226)); ({ const Value t285015 = ({ 0.0; undefined; }); set(t285016, NM(430), t285015, SITE(192227)); t285015; }); }); set(t285018, NM(442), t285017, SITE(192229)); t285017; }); });
if (truthy(({ const Value t285019 = get(s2_116843, NM(294), SITE(192230)); !truthy(t285019) ? t285019 : L5_116848; }))) {
{
Value q2_116849 = (truthy(get(get(self, NM(127), SITE(192233)), NM(148), SITE(192234))) ? get(L5_116848, NM(408), SITE(192231)) : get(L5_116848, NM(164), SITE(192232)));
if (less(({ Value t285021; t285021 = ({ const Value t285022 = q2_116849; if (t285022.none()) goto L285020; lengthOf(t285022, SITE(192235)); }); L285020: t285021; }), Value(2.0), 1)) {
{
(void)({ const Value t285023 = x_116841; invoke(t285023, NM(35), SITE(192236), nullptr, uint32_t(0)); });
(void)({ const Value t285025 = ({ const Value t285024 = TX(225); set(x_116841, NM(325), t285024, SITE(192237)); t285024; }); set(x_116841, NM(303), t285025, SITE(192238)); t285025; });
(void)({ const Value t285026 = TX(404); set(x_116841, NM(289), t285026, SITE(192239)); t285026; });
(void)({ const double t285027 = Jmax(2.0, (0.06 * num(k_116846))); set(x_116841, NM(290), Value(t285027), SITE(192240)); t285027; });
(void)({ const Value t285028 = x_116841; invoke(t285028, NM(119), SITE(192241), nullptr, uint32_t(0)); });
(void)({ const Value t285029 = q2_116849; ({ const Value t285030[] = {Value(function(w21177, "", 2, {q2_116849, x_116841, v_116845, sc_116844, k_116846}, 2))}; invoke(t285029, NM(21), SITE(192242), t285030, uint32_t(1)); }); });
(void)({ const Value t285031 = x_116841; invoke(t285031, NM(291), SITE(192243), nullptr, uint32_t(0)); });
(void)({ const Value t285032 = x_116841; invoke(t285032, NM(40), SITE(192244), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t285033 = less(get(s2_116843, NM(470), SITE(192245)), Value(0.01), 1); t285033 ? Value(t285033) : get(s2_116843, NM(146), SITE(192246)); }))) {
(void)({ const Value t285034 = self; ({ const Value t285035[] = {x_116841, v_116845, k_116846, s2_116843}; invoke(t285034, NM(1197), SITE(192247), t285035, uint32_t(4)); }); });
}
if (truthy(get(s2_116843, NM(442), SITE(192248)))) {
{
Value p_116852 = ({ const Value t285036[] = {x_116841, k_116846}; construct(G.Pen2_2429, t285036, uint32_t(2)); });
for (Walk t285037(get(s2_116843, NM(442), SITE(192249))); t285037.next();) { Value n3_116853 = t285037.now();
{
Value w_116854 = element(get(element(G.ART2_708, i_116847), NM(236), SITE(192250)), n3_116853);
(void)({ const Value t285038 = p_116852; ({ const Value t285039[] = {({ const Value t285040 = v_116845; ({ const Value t285041[] = {({ Value t285042 = get(w_116854, NM(7), SITE(192251)); add(t285042, get(sc_116844, NM(321), SITE(192252))); })}; invoke(t285040, NM(481), SITE(192253), t285041, uint32_t(1)); }); }), Value(({ Value t285043 = get(v_116845, NM(8), SITE(192254)); (num(t285043) - (num(get(w_116854, NM(8), SITE(192255))) * num(k_116846))); })), Value(function(w21178, "", 1, {w_116854, i_116847, s2_116843, n3_116853, self}, 2))}; invoke(t285038, NM(81), SITE(192256), t285039, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// function 178100
Value w21188(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_116919 = c.fn->held_()[0]; const Value i_116918 = c.fn->held_()[1]; const Value w_116917 = c.fn->held_()[2]; const Value paper2_116881 = c.fn->held_()[3];  Value p2_116920 = c[0]; 
(void)({ const Value t285216 = get(p2_116920, NM(7), SITE(192390)); invoke(t285216, NM(119), SITE(192391), nullptr, uint32_t(0)); });
{ double q2_116921 = 0.0;
for (; (q2_116921 <= 22.0); (q2_116921 = (q2_116921 + 1.0))) {
{
double e_116922 = ({ double t285218 = (q2_116921 / 22.0); (t285218 * num(G.TAU71_6059)); }); double m3_116923 = (num(r4_116919) * ({ double t285219 = (1.0 + (0.022 * std::sin(num(add(Value((q2_116921 * 5.1)), i_116918))))); (t285219 + (truthy(double(i32(q2_116921) & i32(1.0))) ? 0.012 : 0.0)); }));
(void)({ const Value t285220 = get(p2_116920, NM(7), SITE(192392)); ({ const Value t285221[] = {Value((std::cos(e_116922) * m3_116923)), Value(Jmax(((-num(get(w_116917, NM(61), SITE(192393)))) + 0.004), (std::sin(e_116922) * m3_116923)))}; invoke(t285220, NM(276), SITE(192394), t285221, uint32_t(2)); }); });
}
} }
(void)({ const Value t285222 = get(p2_116920, NM(7), SITE(192395)); invoke(t285222, NM(277), SITE(192396), nullptr, uint32_t(0)); });
(void)({ Value t285226 = get(p2_116920, NM(7), SITE(192398)); ({ const Value t285225 = ({ const Value t285223 = p2_116920; ({ Arr* t285224 = array(5); t285224->push(Value((-num(r4_116919)))); t285224->push(r4_116919); t285224->push(r4_116919); t285224->push(Value((-num(r4_116919)))); spread(t285224, (truthy(paper2_116881) ? listed({listed({Value(0.0), TX(16810)}), listed({Value(0.35), TX(661)}), listed({Value(1.0), TX(6160)})}) : listed({listed({Value(0.0), TX(6083)}), listed({Value(0.6), TX(4783)}), listed({Value(1.0), TX(435)})}))); const Value t285224r = invoke(t285223, NM(127), SITE(192397), t285224->a, uint32_t(t285224->n)); keep(t285224); t285224r; }); }); set(t285226, NM(27), t285225, SITE(192399)); t285225; }); });
(void)({ const Value t285227 = get(p2_116920, NM(7), SITE(192400)); invoke(t285227, NM(204), SITE(192401), nullptr, uint32_t(0)); });
(void)({ const Value t285228 = p2_116920; ({ const Value t285229[] = {Value(1.0), Value(0.008)}; invoke(t285228, NM(190), SITE(192402), t285229, uint32_t(2)); }); });
{ double q2_116924 = 0.0;
for (; (q2_116924 < 7.0); (q2_116924 = (q2_116924 + 1.0))) {
{
Value e_116925 = add(Value((q2_116924 * 0.9)), i_116918);
(void)({ const Value t285231 = p2_116920; ({ const Value t285232[] = {listed({listed({Value(((std::cos(num(e_116925)) * num(r4_116919)) * 0.25)), Value(((std::sin(num(e_116925)) * num(r4_116919)) * 0.25))}), listed({Value(((std::cos(num(add(e_116925, Value(0.25)))) * num(r4_116919)) * 0.82)), Value(((std::sin(num(add(e_116925, Value(0.25)))) * num(r4_116919)) * 0.82))})}), (truthy(paper2_116881) ? TX(16811) : TX(16812)), Value(0.009)}; invoke(t285231, NM(117), SITE(192403), t285232, uint32_t(3)); }); });
}
} }
return undefined;
}
// DECK 178507
Value w21246(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.DECK3_6112);
}
// cat2 178858
Value w21309(const Call& c) { (void)c;     Value p_117159 = c[0]; Value t_117160 = c[1]; Value t285808 = c[2]; if (t285808.undef()) t285808 = Value(object()); Value s2_117161 = t285808; 
Value f3_117162 = TX(16876); Value d_117163 = TX(16877); double br_117164 = (std::sin((num(t_117160) * 1.7)) * 0.006); double ear_117165 = ((Jmod(num(t_117160), 7.0) < 0.3) ? 0.03 : 0.0);
if (truthy(get(s2_117161, NM(244), SITE(192852)))) {
{
(void)({ const Value t285809 = p_117159; ({ const Value t285810[] = {glue({TX(16878), Value((0.06 + (0.03 * std::sin((num(t_117160) * 1.6)))))}), Value(0.0), f3_117162, Value(0.035)}; invoke(t285809, NM(473), SITE(192853), t285810, uint32_t(4)); }); });
(void)({ const Value t285811 = p_117159; ({ const Value t285812[] = {TX(16879), f3_117162}; invoke(t285811, NM(473), SITE(192854), t285812, uint32_t(2)); }); });
(void)({ const Value t285813 = p_117159; ({ const Value t285814[] = {Value((-0.03)), Value(0.34), Value(function(w21310, "", 1, {t_117160, f3_117162, d_117163, Value(ear_117165)}, 2))}; invoke(t285813, NM(638), SITE(192855), t285814, uint32_t(3)); }); });
(void)({ const Value t285815 = p_117159; ({ const Value t285816[] = {Value((-0.09)), Value(0.0), Value(0.05), Value(0.03), TX(16880), Value(0.0)}; invoke(t285815, NM(61), SITE(192856), t285816, uint32_t(6)); }); });
return undefined;
}
}
(void)({ const Value t285817 = p_117159; ({ const Value t285818[] = {glue({TX(16881), Value((0.2 + br_117164)), TX(4045), Value((0.25 + br_117164)), TX(16882)}), f3_117162}; invoke(t285817, NM(473), SITE(192857), t285818, uint32_t(2)); }); });
for (Walk t285819(listed({listed({Value((-0.12)), Value(0.17)}), listed({Value((-0.04)), Value(0.2)}), listed({Value(0.04), Value(0.205)})})); t285819.next();) { const Value t285820 = listOf(t285819.now()); Value a2_117167 = element(t285820, 0.0); Value b_117168 = element(t285820, 1.0);
(void)({ const Value t285821 = p_117159; ({ const Value t285822[] = {listed({listed({a2_117167, add(b_117168, Value(br_117164))}), listed({add(a2_117167, Value(0.015)), Value((num(b_117168) - 0.07))})}), d_117163, Value(0.014)}; invoke(t285821, NM(117), SITE(192858), t285822, uint32_t(3)); }); });
}
(void)({ const Value t285823 = p_117159; ({ const Value t285824[] = {glue({TX(16883), Value(((-0.02) + (truthy(get(s2_117161, NM(2447), SITE(192859))) ? (0.02 * std::sin((num(t_117160) * 9.0))) : 0.0))), TX(16884)}), Value(0.0), f3_117162, Value(0.045)}; invoke(t285823, NM(473), SITE(192860), t285824, uint32_t(4)); }); });
(void)({ const Value t285825 = p_117159; ({ const Value t285826[] = {TX(16885), Value(0.0), TX(16880), Value(0.045)}; invoke(t285825, NM(473), SITE(192861), t285826, uint32_t(4)); }); });
(void)({ const Value t285827 = p_117159; ({ const Value t285828[] = {Value((-0.17)), Value((0.1 + (truthy(get(s2_117161, NM(145), SITE(192862))) ? 0.07 : 0.0))), Value(function(w21311, "", 1, {t_117160, f3_117162, d_117163, s2_117161, Value(ear_117165)}, 2))}; invoke(t285827, NM(638), SITE(192863), t285828, uint32_t(3)); }); });
return undefined;
}
// function 179594
Value w21397(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117424 = c[0]; 
const Value t286392 = c2_117424; needObject(t286392); Value P15_117425 = get(t286392, NM(892), SITE(193295)); double x_117426 = (num(get(get(get(P15_117425, NM(81), SITE(193296)), NM(2441), SITE(193297)), NM(7), SITE(193298))) - 0.1); Value w_117427 = ({ const Value t286393[] = {TX(3160), get(P15_117425, NM(690), SITE(193299)), made(SHAPE(1049), {made(SHAPE(561), {Value(1.0)})})}; construct(G.Way2_6083, t286393, uint32_t(3)); });
(void)({ const Value t286396 = ({ const Value t286394 = w_117427; ({ const Value t286395[] = {Value(x_117426), Value(1.0)}; invoke(t286394, NM(1136), SITE(193300), t286395, uint32_t(2)); }); }); ({ const Value t286397[] = {Value(1.0)}; invoke(t286396, NM(169), SITE(193301), t286397, uint32_t(1)); }); });
Value t0_117428 = get(w_117427, NM(174), SITE(193302));
(void)({ const Value t286406 = ({ const Value t286404 = ({ const Value t286402 = ({ const Value t286400 = ({ const Value t286398 = w_117427; ({ const Value t286399[] = {TX(929), Value(1.4), made(SHAPE(1041), {made(SHAPE(2945), {listed({Value(0.2), Value(0.2)}), Value((-0.35))})})}; invoke(t286398, NM(1140), SITE(193303), t286399, uint32_t(3)); }); }); ({ const Value t286401[] = {TX(1385), Value(2.6), made(SHAPE(1041), {made(SHAPE(2945), {listed({Value(0.2), Value((-0.2))}), Value(0.4)})})}; invoke(t286400, NM(1140), SITE(193304), t286401, uint32_t(3)); }); }); ({ const Value t286403[] = {TX(1446), Value(1.4)}; invoke(t286402, NM(1140), SITE(193305), t286403, uint32_t(2)); }); }); ({ const Value t286405[] = {get(P15_117425, NM(690), SITE(193306)), Value(1.0)}; invoke(t286404, NM(1136), SITE(193307), t286405, uint32_t(2)); }); }); invoke(t286406, NM(101), SITE(193308), nullptr, uint32_t(0)); });
return made(SHAPE(2942), {get(w_117427, NM(174), SITE(193309)), listed({listed({add(t0_117428, Value(3.2)), TX(3160), TX(16948)})}), listed({listed({add(t0_117428, Value(4.0)), TX(4714), Value((-8.0))})}), Value(function(w21398, "at", 1, {w_117427, t0_117428, Value(x_117426)}, 2))});
}
// function 179616
Value w21405(const Call& c) { (void)c;   const Value P15_117437 = c.fn->held_()[0];  Value p_117441 = c[0]; 
return ({ const Value t286464 = p_117441; ({ const Value t286465[] = {Value((num(get(P15_117437, NM(690), SITE(193345))) - 0.3)), Value(1.2), Value(function(w21406, "", 1, {}, 2))}; invoke(t286464, NM(638), SITE(193346), t286465, uint32_t(3)); }); });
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
// loader 181740
Value w21725(const Call& c) { Globals& G = *now_; (void)c;     Value p_118152 = c[0]; Value t_118153 = c[1]; Value u_118154 = c[2]; Value load_118155 = c[3]; Value t288588 = c[4]; if (t288588.undef()) t288588 = Value(function(w21726, "what", 1, {}, 2)); Value what_118156 = t288588; 
double hy2_118158 = (0.5 + (num(u_118154) * 1.5)); Value lamp8_118159 = TX(12236);
(void)({ const Value t288589 = p_118152; ({ const Value t288590[] = {Value(0.6), Value(1.7), Value(0.5)}; invoke(t288589, NM(239), SITE(194828), t288590, uint32_t(3)); }); });
(void)({ const Value t288591 = p_118152; ({ const Value t288592[] = {listed({listed({Value(0.2), Value(1.15)}), listed({Value((-1.25)), Value((hy2_118158 + 0.22))})}), TX(17219), Value(0.13)}; invoke(t288591, NM(496), SITE(194829), t288592, uint32_t(3)); }); });
(void)({ const Value t288593 = p_118152; ({ const Value t288594[] = {listed({listed({Value(0.35), Value(0.8)}), listed({Value((-0.45)), Value((num(({ const Value t288595[] = {Value(1.15), Value((hy2_118158 + 0.22)), Value(0.5)}; call(G.mix24_6237, undefined, t288595, uint32_t(3)); })) - 0.06))})}), TX(4471), Value(0.07)}; invoke(t288593, NM(496), SITE(194830), t288594, uint32_t(3)); }); });
(void)({ const Value t288596 = p_118152; ({ const Value t288597[] = {Value((-1.5)), Value((hy2_118158 + 0.1)), Value(0.32), Value(0.3), TX(17220)}; invoke(t288596, NM(61), SITE(194831), t288597, uint32_t(5)); }); });
for (Walk t288598(listed({Value(0.0)})); t288598.next();) { Value a2_118160 = t288598.now();
(void)({ const Value t288599 = p_118152; ({ const Value t288600[] = {listed({listed({Value((-1.45)), Value((hy2_118158 + 0.1))}), listed({Value((-2.35)), Value((hy2_118158 + 0.02))}), listed({Value((-2.35)), Value((hy2_118158 - 0.03))}), listed({Value((-1.45)), Value((hy2_118158 - 0.03))})}), TX(1843)}; invoke(t288599, NM(124), SITE(194832), t288600, uint32_t(2)); }); });
}
if (truthy(load_118155)) {
(void)({ const Value t288601 = p_118152; ({ const Value t288602[] = {Value((-1.95)), Value((hy2_118158 - 0.02)), Value(function(w21727, "", 1, {what_118156, t_118153}, 2))}; invoke(t288601, NM(638), SITE(194833), t288602, uint32_t(3)); }); });
}
(void)({ const Value t288603 = p_118152; ({ const Value t288604[] = {Value((-0.1)), Value(0.72), Value(1.3), Value(0.42), TX(17221), G.INK14_6241, Value(0.06)}; invoke(t288603, NM(61), SITE(194834), t288604, uint32_t(7)); }); });
(void)({ const Value t288605 = p_118152; ({ const Value t288606[] = {Value(0.75), Value(0.95), Value(1.0), Value(0.85), Value(0.0), TX(661), Value(0.07)}; invoke(t288605, NM(61), SITE(194835), t288606, uint32_t(7)); }); });
(void)({ const Value t288607 = p_118152; ({ const Value t288608[] = {listed({listed({Value(0.72), Value(0.9)}), listed({Value(1.85), Value(0.9)}), listed({Value(1.75), Value(2.35)}), listed({Value(0.86), Value(2.35)})}), TX(17222), G.INK14_6241, Value(0.02)}; invoke(t288607, NM(124), SITE(194836), t288608, uint32_t(4)); }); });
(void)({ const Value t288609 = p_118152; ({ const Value t288610[] = {Value(0.72), Value(2.33), Value(1.16), Value(0.1), TX(17221), G.INK14_6241, Value(0.03)}; invoke(t288609, NM(61), SITE(194837), t288610, uint32_t(7)); }); });
(void)({ const Value t288611 = p_118152; ({ const Value t288612[] = {listed({listed({Value(0.42), Value(1.14)}), listed({Value(0.42), Value(1.75)})}), TX(661), Value(0.06)}; invoke(t288611, NM(496), SITE(194838), t288612, uint32_t(3)); }); });
(void)({ const Value t288613 = p_118152; ({ const Value t288614[] = {Value((-0.02)), Value(0.95), Value(0.07), lamp8_118159}; invoke(t288613, NM(171), SITE(194839), t288614, uint32_t(4)); }); });
(void)({ const Value t288615 = p_118152; ({ const Value t288616[] = {Value((-0.4)), Value(0.9), Value(1.4), listed({Value(255.0), Value(230.0), Value(160.0)}), Value(0.3)}; invoke(t288615, NM(470), SITE(194840), t288616, uint32_t(5)); }); });
for (Walk t288617(listed({listed({Value(0.08), Value(0.46)}), listed({Value(1.45), Value(0.8)})})); t288617.next();) { const Value t288618 = listOf(t288617.now()); Value x_118163 = element(t288618, 0.0); Value r4_118164 = element(t288618, 1.0);
(void)({ const Value t288619 = p_118152; ({ const Value t288620[] = {x_118163, r4_118164, Value(function(w21729, "", 1, {r4_118164, t_118153}, 2))}; invoke(t288619, NM(638), SITE(194841), t288620, uint32_t(3)); }); });
}
return undefined;
}
// function 183428
Value w21878(const Call& c) { (void)c;     Value c2_118547 = c[0]; 
return get(get(c2_118547, NM(678), SITE(195329)), NM(1146), SITE(195330));
}
// function 183656
Value w21952(const Call& c) { (void)c;      
return Value(1.0);
}
// new_ 184135
Value w22008(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value l2_118880 = c[0]; 
return ({ const Value t290254 = l2_118880; ({ const Value t290255[] = {Value(function(w22009, "", 1, {self}, 2))}; invoke(t290254, NM(70), SITE(196113), t290255, uint32_t(1)); }); });
}
// function 184512
Value w22055(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p_119019 = c[0]; 
return ({ const Value t290797 = p_119019; ({ const Value t290798[] = {add(get(get(self, NM(142), SITE(196659)), NM(690), SITE(196660)), Value(0.4)), Value(1.5), Value(function(w22056, "", 1, {}, 2))}; invoke(t290797, NM(638), SITE(196661), t290798, uint32_t(3)); }); });
}
// function 184601
Value w22065(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value r4_119044 = c.fn->held_()[0];   
return ({ Value t290993 = get(r4_119044, NM(125), SITE(196837)); add(t290993, get(self, NM(4442), SITE(196838))); });
}
// room 185074
Value w22159(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r4_119329 = get(get(get(self, NM(606), SITE(197760)), NM(2855), SITE(197761)), NM(647), SITE(197762));
return (truthy(element(G.ROOM17_6371, r4_119329)) ? r4_119329 : TX(3336));
}
// pushed2 185430
Value w22229(const Call& c) { (void)c;     Value G23_119514 = c[0]; 
return get(G23_119514, NM(589), SITE(198184));
}
// place 187054
Value w22451(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_120277 = c[0]; 
const Value t294402 = self; needObject(t294402); Value L5_120278 = get(t294402, NM(207), SITE(199634)); Value pd_120279 = get(t294402, NM(4207), SITE(199635)); Value q2_120280 = element(G.PLACES8_6489, id_120277); Value b_120281 = ({ const Value t294403 = q2_120280; ({ const Value t294404[] = {get(L5_120278, NM(296), SITE(199636)), get(self, NM(473), SITE(199637))}; invoke(t294403, NM(488), SITE(199638), t294404, uint32_t(2)); }); }); double z_120282 = (equal(id_120277, TX(3344)) ? 0.6 : 1.0); double k_120283 = (num(get(L5_120278, NM(4470), SITE(199639))) * num(pd_120279)); double hi_120284 = ({ double t294408 = G.HIGH11_6445; Jmin(t294408, ((({ double t294407 = ({ double t294406 = ({ Value t294405 = get(get(L5_120278, NM(2962), SITE(199640)), NM(140), SITE(199641)); (num(t294405) / num(get(L5_120278, NM(57), SITE(199642)))); }); Jmax(t294406, num((truthy(get(self, NM(433), SITE(199644))) ? Value(0.0) : get(L5_120278, NM(807), SITE(199643))))); }); (t294407 / num(get(L5_120278, NM(4470), SITE(199645)))); }) / z_120282) + 0.3)); }); double lo_120285 = ({ double t294409 = G.DEEP6_6446; Jmax(t294409, (((-num(get(L5_120278, NM(1795), SITE(199646)))) / z_120282) - 0.3)); }); Value c2_120286 = ({ const Value t294410 = self; ({ const Value t294411[] = {Value((({ Value t294412 = element(b_120281, 1.0); (num(t294412) - num(element(b_120281, 0.0))); }) * k_120283)), Value(((hi_120284 - lo_120285) * k_120283))}; invoke(t294410, NM(1626), SITE(199647), t294411, uint32_t(2)); }); }); Value x_120287 = ({ const Value t294413 = c2_120286; ({ const Value t294414[] = {TX(20)}; invoke(t294413, NM(43), SITE(199648), t294414, uint32_t(1)); }); }); Value p_120288 = ({ const Value t294415[] = {x_120287, Value(k_120283)}; construct(G.Pen5_6492, t294415, uint32_t(2)); });
(void)({ const Value t294416 = p_120288; ({ const Value t294417[] = {Value(((-num(element(b_120281, 0.0))) * k_120283)), Value((hi_120284 * k_120283)), Value(function(w22452, "", 1, {q2_120280, b_120281, self}, 2))}; invoke(t294416, NM(81), SITE(199649), t294417, uint32_t(3)); }); });
return made(SHAPE(3077), {c2_120286, b_120281, Value(hi_120284), Value(lo_120285)});
}
// calendar 187362
Value w22471(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t294915 = self; needObject(t294915); Value x_120472 = get(t294915, NM(7), SITE(200138)); Value L5_120473 = get(t294915, NM(207), SITE(200139)); Value T6_120474 = get(t294915, NM(807), SITE(200140)); Value c2_120475 = get(L5_120473, NM(438), SITE(200141)); Value k_120476 = get(c2_120475, NM(4), SITE(200142)); Value p_120477 = ({ const Value t294916[] = {x_120472, k_120476}; construct(G.Pen5_6492, t294916, uint32_t(2)); }); Value on14_120478 = (equal(get(self, NM(220), SITE(200144)), TX(3345)) ? get(self, NM(174), SITE(200143)) : Value((-1.0))); double z_120479 = (num(k_120476) * num(get(get(self, NM(1464), SITE(200145)), NM(103), SITE(200146))));
(void)({ const Value t294917 = p_120477; ({ const Value t294918[] = {add(get(c2_120475, NM(7), SITE(200147)), Value(2.0)), add(get(c2_120475, NM(8), SITE(200148)), Value(4.0)), Value(function(w22472, "", 1, {}, 2))}; invoke(t294917, NM(81), SITE(200149), t294918, uint32_t(3)); }); });
(void)({ const Value t294919 = p_120477; ({ const Value t294920[] = {get(c2_120475, NM(7), SITE(200150)), get(c2_120475, NM(8), SITE(200151)), Value(function(w22473, "", 1, {Value(z_120479), on14_120478, T6_120474, self}, 2))}; invoke(t294919, NM(81), SITE(200152), t294920, uint32_t(3)); }); });
return undefined;
}
// heapOf 187633
Value w22526(const Call& c) { Globals& G = *now_; (void)c;     Value v_120695 = c[0]; 
double n3_120696 = Jmax(0.0, std::floor((num(v_120695) / G.PACK_6525)));
return made(SHAPE(3080), {Value(n3_120696), Value(Jmax(0.0, (num(v_120695) - (n3_120696 * G.PACK_6525)))), v_120695});
}
// lit8 188308
Value f22613(Value u_121017, Value v_121018, Value rx_121019, Value ry_121020, Value col_121021, double al_121022, Value y_121009, double X0_121002, Value g_120990, double X_120997, double n3_121005, double Y0_121003, double Y_120998) { 
return ({ double t296322 = ((((X0_121002 + (num(u_121017) * num(g_120990))) - X_120997) / n3_121005) + 1.0); double t296323 = ((((Y0_121003 - (num(v_121018) * num(g_120990))) - Y_120998) / n3_121005) + 1.0); double t296324 = ((num(rx_121019) * num(g_120990)) / n3_121005); f2046(y_121009, Value(t296322), Value(t296323), Value(t296324), Value(((num(ry_121020) * num(g_120990)) / n3_121005)), col_121021, Value(al_121022)); });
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
// function 188963
Value w22708(const Call& c) { Globals& G = *now_; (void)c;   const double a2_121398 = num(c.fn->held_()[0]); const Value how_121392 = c.fn->held_()[1]; const Value t_121391 = c.fn->held_()[2];  Value p2_121399 = c[0]; 
return ({ const Value t297154[] = {p2_121399, Value(a2_121398), element(how_121392, 2.0), made(SHAPE(3101), {t_121391, element(how_121392, 3.0), (less(t_121391, Value(3.0), 0) ? TX(509) : ({ const Value t297155 = element(how_121392, 4.0); truthy(t297155) ? t297155 : TX(635); }))})}; call(G.man2_6577, undefined, t297154, uint32_t(4)); });
}
// over 191259
Value w23064(const Call& c) { (void)c;     Value p_122396 = c[0]; 
for (Walk t299938(listed({Value(4.4), Value(6.6)})); t299938.next();) { Value a2_122397 = t299938.now();
(void)({ const Value t299939 = p_122396; ({ const Value t299940[] = {add(a2_122397, Value(0.53)), Value(2.95), Value(0.8), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.6)}; invoke(t299939, NM(470), SITE(202729), t299940, uint32_t(5)); }); });
}
(void)({ const Value t299941 = p_122396; ({ const Value t299942[] = {Value(1.75), Value(2.8), Value(1.2), listed({Value(255.0), Value(214.0), Value(140.0)}), Value(0.35)}; invoke(t299941, NM(470), SITE(202730), t299942, uint32_t(5)); }); });
return undefined;
}
// function 192332
Value w23279(const Call& c) { (void)c;     Value a2_123067 = c[0]; Value b_123068 = c[1]; 
return Value(({ Value t301559 = element(a2_123067, 0.0); (num(t301559) - num(element(b_123068, 0.0))); }));
}
// next 192599
Value w23315(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(220), SITE(203926)))) {
return undefined;
}
Value q2_123174 = ({ const Value t301956 = get(self, NM(210), SITE(203927)); invoke(t301956, NM(224), SITE(203928), nullptr, uint32_t(0)); });
while (truthy(({ const Value t301957 = q2_123174; !truthy(t301957) ? t301957 : Value(equal(element(q2_123174, 0.0), TX(248))); }))) {
{
(void)({ const Value t301958 = self; ({ const Value t301959[] = {q2_123174}; invoke(t301958, NM(2217), SITE(203929), t301959, uint32_t(1)); }); });
(void)(q2_123174 = ({ const Value t301960 = get(self, NM(210), SITE(203930)); invoke(t301960, NM(224), SITE(203931), nullptr, uint32_t(0)); }));
}
}
if (!truthy(q2_123174)) {
return (truthy(get(self, NM(2251), SITE(203933))) ? ({ const Value t301961 = self; invoke(t301961, NM(1064), SITE(203932), nullptr, uint32_t(0)); }) : Value(0.0));
}
(void)({ const Value t301962 = self; ({ const Value t301963[] = {q2_123174}; invoke(t301962, NM(49), SITE(203934), t301963, uint32_t(1)); }); });
if (((!truthy(lengthOf(get(self, NM(210), SITE(203935)), SITE(203936))) && !truthy(get(self, NM(2251), SITE(203937)))) && !truthy(get(self, NM(751), SITE(203938))))) {
(void)({ const Value t301964 = self; ({ const Value t301965[] = {TX(14014)}; invoke(t301964, NM(1973), SITE(203939), t301965, uint32_t(1)); }); });
}
(void)({ const Value t301966 = self; invoke(t301966, NM(112), SITE(203940), nullptr, uint32_t(0)); });
return undefined;
}
// function 193492
Value w23486(const Call& c) { (void)c;     const Value t303285 = listOf(c[0]); Value t_123728 = element(t303285, 0.0); Value n3_123729 = element(t303285, 1.0); Value v_123730 = element(t303285, 2.0); Value o_123731 = tail(t303285, 3); 
return ({ Arr* t303286 = array(4); t303286->push(t_123728); t303286->push(n3_123729); t303286->push(Value((num(v_123730) - 3.0))); spread(t303286, o_123731); Value{t303286}; });
}
// ctx 193629
Value w23517(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t303462 = G.tale_6026; ({ const Value t303463[] = {get(self, NM(103), SITE(204942))}; invoke(t303462, NM(2220), SITE(204943), t303463, uint32_t(1)); }); });
}
// function 194154
Value w23638(const Call& c) { (void)c;     Value g_124030 = c[0]; 
return Value(!truthy(get(g_124030, NM(2306), SITE(206196))));
}
// function 194316
Value w23717(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_124200 = c[0]; 
return ({ const Value t305110 = self; ({ const Value t305111[] = {c2_124200}; invoke(t305110, NM(1502), SITE(206711), t305111, uint32_t(1)); }); });
}
// function 195345
Value w23814(const Call& c) { (void)c;   Box* id_124347 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value out10_124345 = c.fn->held_()[1]; const Value n3_124359 = c.fn->held_()[2]; Box* gone2_124349 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value can5_124346 = c.fn->held_()[4]; const Value el2_124342 = c.fn->held_()[5]; const Value up6_124344 = c.fn->held_()[6];  Value e_124360 = c[0]; 
if (({ Value t305820 = get(e_124360, NM(2575), SITE(207364)); equal(t305820, id_124347->v); })) {
{
if (truthy(({ const Value t305823 = ({ const Value t305822 = ({ const Value t305821 = out10_124345; !truthy(t305821) ? t305821 : Value(equal(n3_124359, TX(5112))); }); !truthy(t305822) ? t305822 : Value(!truthy(gone2_124349->v)); }); !truthy(t305823) ? t305823 : call(can5_124346, undefined, nullptr, uint32_t(0)); }))) {
(void)f23810(true, gone2_124349, el2_124342, out10_124345);
}
(void)(id_124347->v = null);
(void)({ const Value t305824 = get(el2_124342, NM(18), SITE(207365)); ({ const Value t305825[] = {TX(3233)}; invoke(t305824, NM(2593), SITE(207366), t305825, uint32_t(1)); }); });
if (!truthy(gone2_124349->v)) {
(void)({ Value t305827; t305827 = ({ const Value t305828 = up6_124344; if (t305828.none()) goto L305826; call(t305828, undefined, nullptr, uint32_t(0)); }); L305826: t305827; });
}
}
}
return undefined;
}
// function 196403
Value w23982(const Call& c) { (void)c;   const Value on14_124539 = c.fn->held_()[0];  Value q2_124540 = c[0]; 
return ({ const Value t306677 = ({ const Value t306673 = global(NM(122), SITE(208167)); ({ const Value t306674[] = {q2_124540}; invoke(t306673, NM(773), SITE(208168), t306674, uint32_t(1)); }); }); !truthy(t306677) ? t306677 : ({ const Value t306675 = element(q2_124540, 1.0); ({ const Value t306676[] = {Value(function(w23983, "", 1, {on14_124539}, 2))}; invoke(t306675, NM(73), SITE(208169), t306676, uint32_t(1)); }); }); });
}
// distance 196445
Value w23994(const Call& c) { Globals& G = *now_; (void)c;     Value name_124573 = c[0]; 
return ((!looseEqual(({ Value t306760; t306760 = ({ const Value t306761 = G.place8_6813; if (t306761.none()) goto L306759; get(t306761, NM(382), SITE(208241)); }); L306759: t306760; }), null) && equal(get(G.S43_6810, NM(1230), SITE(208242)), TX(52))) ? ({ const Value t306752[] = {TX(1275), name_124573, glue({TX(14352), get(({ Value t306753 = G.DIST2_24; element(t306753, get(G.place8_6813, NM(382), SITE(208235))); }), NM(91), SITE(208236)), TX(6835)}), (truthy(get(G.place8_6813, NM(4190), SITE(208237))) ? TX(19356) : TX(19357))}; call(G.line9_7056, undefined, t306752, uint32_t(4)); }) : ({ const Value t306754[] = {TX(2639), name_124573, ({ const Value t306757 = ({ const Value t306755 = G.DIST2_24; ({ const Value t306756[] = {Value(0.0), Value(G.SHORT_25)}; invoke(t306755, NM(74), SITE(208238), t306756, uint32_t(2)); }); }); ({ const Value t306758[] = {Value(function(w23995, "", 1, {}, 2))}; invoke(t306757, NM(16), SITE(208239), t306758, uint32_t(1)); }); }), get(G.S43_6810, NM(1458), SITE(208240))}; call(G.ask_7059, undefined, t306754, uint32_t(4)); }));
}
// function 196525
Value w24052(const Call& c) { Globals& G = *now_; (void)c;     const Value t307167 = listOf(c[0]); Value w2_124654 = element(t307167, 0.0); Value x_124655 = element(t307167, 1.0); Value d_124656 = element(t307167, 2.0); 
return listed({w2_124654, element(({ const Value t307168[] = {glue({TX(72), x_124655, d_124656})}; call(G.doing_7078, undefined, t307168, uint32_t(1)); }), 0.0)});
}
// function 196529
Value w24057(const Call& c) { (void)c;     const Value t307181 = listOf(c[0]); Value a2_124664 = element(t307181, 0.0); Value b_124665 = element(t307181, 1.0); 
return glue({TX(2855), b_124665, TX(2856), a2_124664, TX(2857)});
}
// things20 197639
Value w24231(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t308145 = ({ Arr* t308137 = array(2); spread(t308137, ({ const Value t308138 = call(G.room8_7170, undefined, nullptr, uint32_t(0)); ({ const Value t308139[] = {TX(19806)}; invoke(t308138, NM(2590), SITE(209450), t308139, uint32_t(1)); }); })); spread(t308137, (truthy(({ const Value t308144 = ({ const Value t308143 = ({ const Value t308142 = G.sheet9_7036; !truthy(t308142) ? t308142 : Value(!truthy(G.openK_7041)); }); !truthy(t308143) ? t308143 : Value(!truthy(G.hello_7031)); }); !truthy(t308144) ? t308144 : get(G.S43_6810, NM(2558), SITE(209453)); })) ? ({ const Value t308140 = global(NM(5), SITE(209451)); ({ const Value t308141[] = {TX(19807)}; invoke(t308140, NM(2590), SITE(209452), t308141, uint32_t(1)); }); }) : Value(array()))); Value{t308137}; }); ({ const Value t308146[] = {Value(function(w24232, "", 1, {}, 2))}; invoke(t308145, NM(70), SITE(209454), t308146, uint32_t(1)); }); });
}
// rollOf 197644
Value w24234(const Call& c) { Globals& G = *now_; (void)c;     Value e_124844 = c[0]; 
{ Value p_124845 = ({ Value t308155; t308155 = ({ const Value t308156 = e_124844; if (t308156.none()) goto L308154; get(t308156, NM(4460), SITE(209460)); }); L308154: t308155; });
for (; truthy(({ const Value t308158 = p_124845; !truthy(t308158) ? t308158 : Value(({ Value t308157 = p_124845; !equal(t308157, G.body2_6784); })); })); (void)(p_124845 = get(p_124845, NM(4460), SITE(209459)))) {
if (truthy(({ const bool t308163 = ({ Value t308159 = get(p_124845, NM(4486), SITE(209461)); less(t308159, add(get(p_124845, NM(3907), SITE(209462)), Value(2.0)), 1); }); !t308163 ? Value(t308163) : ({ const Value t308160 = regex(TX(19809), ""); ({ const Value t308161[] = {get(({ const Value t308162[] = {p_124845}; call(global(NM(2659), SITE(209463)), undefined, t308162, uint32_t(1)); }), NM(4547), SITE(209464))}; invoke(t308160, NM(72), SITE(209465), t308161, uint32_t(1)); }); }); }))) {
return p_124845;
}
} }
return null;
}
// wake5 198163
Value w24324(const Call& c) { Globals& G = *now_; (void)c;     Value t_124945 = c[0]; 
return (truthy(({ const Value t308611 = get(G.tour_7129, NM(2540), SITE(209793)); !truthy(t308611) ? t308611 : Value(less(get(t_124945, NM(2596), SITE(209794)), Value(0.0), 2)); })) ? TX(5290) : (less(get(t_124945, NM(1527), SITE(209792)), Value((-2.0)), 0) ? TX(5332) : ((less(get(t_124945, NM(2596), SITE(209790)), Value(0.0), 2) && equal(get(G.S43_6810, NM(1230), SITE(209791)), TX(3063))) ? (less(get(t_124945, NM(1992), SITE(209777)), Value(2.0), 0) ? TX(14737) : G.DRY4_7224) : (truthy(({ const bool t308610 = less(get(t_124945, NM(1992), SITE(209789)), Value(8.0), 1); !t308610 ? Value(t308610) : call(G.live2_6907, undefined, nullptr, uint32_t(0)); })) ? (less(get(t_124945, NM(449), SITE(209779)), Value(0.0), 1) ? (less(get(t_124945, NM(38), SITE(209778)), Value(0.0), 1) ? TX(19833) : TX(19834)) : TX(19835)) : (truthy(({ const Value t308609 = ({ const Value t308607 = ({ const Value t308606 = call(G.easy_6981, undefined, nullptr, uint32_t(0)); !truthy(t308606) ? t308606 : Value(!less(get(t_124945, NM(2630), SITE(209786)), Value(0.0), 1)); }); !truthy(t308607) ? t308607 : Value(less(get(t_124945, NM(2596), SITE(209787)), Value(0.0), 1)); }); !truthy(t308609) ? t308609 : Value(!truthy(({ const Value t308608[] = {get(t_124945, NM(38), SITE(209788))}; call(G.stuckIn_7223, undefined, t308608, uint32_t(1)); }))); })) ? (truthy(({ const Value t308603 = call(G.live2_6907, undefined, nullptr, uint32_t(0)); !truthy(t308603) ? t308603 : Value(less(get(t_124945, NM(449), SITE(209780)), Value(0.0), 1)); })) ? TX(19836) : TX(19837)) : (!less(get(t_124945, NM(449), SITE(209785)), Value(0.0), 1) ? (truthy(call(G.live2_6907, undefined, nullptr, uint32_t(0))) ? TX(19838) : TX(19839)) : (less(get(t_124945, NM(2596), SITE(209784)), Value(0.0), 2) ? TX(19840) : ({ const Value t308605 = ({ const Value t308604[] = {get(t_124945, NM(38), SITE(209781))}; call(G.stuckIn_7223, undefined, t308604, uint32_t(1)); }); truthy(t308605) ? t308605 : (less(get(t_124945, NM(2630), SITE(209783)), Value(0.0), 1) ? (less(get(t_124945, NM(2544), SITE(209782)), Value(45.0), 0) ? TX(19841) : TX(19842)) : TX(19843)); }))))))));
}
// ask2 198833
Value f24340(Box* t0_124978, Box* every2_124980, Box* id_124979, Box* ask2_124981) { Globals& G = *now_; 
Value n3_124982 = ({ const Value t308744 = global(NM(218), SITE(209947)); invoke(t308744, NM(219), SITE(209948), nullptr, uint32_t(0)); }); double dt_124983 = Jmin(0.1, ((num(n3_124982) - num(t0_124978->v)) / 1000.0));
(void)(t0_124978->v = n3_124982);
if (truthy(({ const Value t308745 = get(G.S43_6810, NM(1146), SITE(209949)); !truthy(t308745) ? t308745 : Value(!truthy(get(global(NM(5), SITE(209950)), NM(1167), SITE(209951)))); }))) {
{
(void)({ const Value t308746 = G.pad2_7200; ({ const Value t308747[] = {Value(dt_124983)}; invoke(t308746, NM(4551), SITE(209952), t308747, uint32_t(1)); }); });
if (truthy(get(G.pad2_7200, NM(220), SITE(209953)))) {
{
(void)call(G.footwork_7101, undefined, nullptr, uint32_t(0));
(void)({ Value t308751 = G.rum_7199; ({ const Value t308750 = ({ const Value t308749 = ({ Value t308748 = G.POWER3_5645; element(t308748, get(get(G.S43_6810, NM(2577), SITE(209954)), NM(3626), SITE(209955))); }); !t308749.none() ? t308749 : Value(1.0); }); set(t308751, NM(449), t308750, SITE(209956)); t308750; }); });
bool road7_124985 = equal(get(G.S43_6810, NM(1230), SITE(209957)), TX(3063));
(void)({ const Value t308752 = G.rum_7199; ({ const Value t308753[] = {get(G.host4_6791, NM(219), SITE(209958)), Value(dt_124983), made(SHAPE(3308), {({ const Value t308756 = get(G.S43_6810, NM(2558), SITE(209959)); !truthy(t308756) ? t308756 : ({ const Value t308754 = listed({TX(3063), TX(52), TX(2387)}); ({ const Value t308755[] = {get(G.S43_6810, NM(545), SITE(209960))}; invoke(t308754, NM(443), SITE(209961), t308755, uint32_t(1)); }); }); }), (road7_124985 ? get(G.tour_7129, NM(2201), SITE(209962)) : null)})}; invoke(t308752, NM(655), SITE(209963), t308753, uint32_t(3)); }); });
if (truthy(({ const bool t308757 = road7_124985; !t308757 ? Value(t308757) : get(G.tour_7129, NM(2201), SITE(209964)); }))) {
(void)({ const bool t308758 = false; set(get(G.tour_7129, NM(2201), SITE(209965)), NM(520), Value(t308758), SITE(209966)); t308758; });
}
}
}
}
}
double e_124984 = (truthy(({ const Value t308759 = get(G.pad2_7200, NM(220), SITE(209967)); !truthy(t308759) ? t308759 : Value(!truthy(get(global(NM(5), SITE(209968)), NM(1167), SITE(209969)))); })) ? 8.0 : 250.0);
if (!equal(Value(e_124984), every2_124980->v)) {
{
(void)({ const Value t308760[] = {id_124979->v}; call(global(NM(2556), SITE(209970)), undefined, t308760, uint32_t(1)); });
(void)(id_124979->v = ({ const Value t308761[] = {ask2_124981->v, (every2_124980->v = Value(e_124984))}; call(global(NM(2559), SITE(209971)), undefined, t308761, uint32_t(2)); }));
}
}
return undefined;
}
Value w24340(const Call& c) { (void)c; Box* t0_124978 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* every2_124980 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* id_124979 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ask2_124981 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f24340(t0_124978, every2_124980, id_124979, ask2_124981)); }
void endOf60() {}
extern const Place PLACES60[] = {{(const void*)w31, "leafwork.js:53 function"},
{(const void*)f60, "shelter.js:10 inside2"},
{(const void*)f64, "loads.js:32 strap"},
{(const void*)f149, "eight.js:5 line2"},
{(const void*)f188, "bones.js:24 parts3"},
{(const void*)f191, "bones.js:30 tube2"},
{(const void*)f207, "bones.js:80 at19"},
{(const void*)f256, "carart.js:1381 meet2"},
{(const void*)w290, "carart.js:1458 function"},
{(const void*)w367, "room.js:84 function"},
{(const void*)w429, "germanykit.js:14 disc"},
{(const void*)f463, "form.js:56 done"},
{(const void*)f566, "window.js:9 box11"},
{(const void*)f816, "roadside.js:22 mirrorRow"},
{(const void*)f893, "roadcars.js:93 drawVehicle"},
{(const void*)w1121, "fauna.js:199 function"},
{(const void*)w1127, "fauna.js:232 function"},
{(const void*)w1256, "roadstop.js:34 see"},
{(const void*)g1342, "stationlocal.js:50 function"}, {(const void*)w1342, "stationlocal.js:50 function"},
{(const void*)w1387, "stationlocal.js:71 function"},
{(const void*)g1510, "stationlocal.js:151 function"}, {(const void*)w1510, "stationlocal.js:151 function"},
{(const void*)w1573, "stationwild.js:24 function"},
{(const void*)w1598, "stationwild.js:33 function"},
{(const void*)w1615, "stationwild.js:42 function"},
{(const void*)g1652, "stationwild.js:57 function"}, {(const void*)w1652, "stationwild.js:57 function"},
{(const void*)w1706, "stationrest.js:51 function"},
{(const void*)w1827, "stationplays.js:39 function"},
{(const void*)g1832, "stationplays.js:46 bought"}, {(const void*)w1832, "stationplays.js:46 bought"},
{(const void*)w1889, "stationmoon.js:31 function"},
{(const void*)f1941, "roadsky.js:54 col"}, {(const void*)w1941, "roadsky.js:54 col"},
{(const void*)w2094, "roadcut.js:21 function"},
{(const void*)w2128, "groundwork.js:26 function"},
{(const void*)f2138, "roadpaint.js:22 kAt"},
{(const void*)f2173, "roadpaint.js:63 to2"},
{(const void*)w2204, "roadpaint.js:79 function"},
{(const void*)w2217, "roadpaint.js:87 function"},
{(const void*)f2338, "roadview.js:419 p"},
{(const void*)f2524, "roadview.js:765 slab4"},
{(const void*)w2653, "roadview.js:320 function"},
{(const void*)f2673, "roadview.js:344 part_"},
{(const void*)w2694, "roadview.js:721 tracks"},
{(const void*)w2698, "roadview.js:778 function"},
{(const void*)f2710, "roadview.js:906 flood2"},
{(const void*)w2729, "roadview.js:949 function"},
{(const void*)w2821, "nevadaview.js:136 function"},
{(const void*)w2822, "nevadaview.js:137 function"},
{(const void*)f2880, "nevadaland.js:106 hotel"},
{(const void*)w2952, "nevadacity.js:126 function"},
{(const void*)f3048, "africaview.js:134 P15"},
{(const void*)f3091, "africamarket.js:90 r4"}, {(const void*)w3091, "africamarket.js:90 r4"},
{(const void*)f3120, "asiaview.js:146 h4"},
{(const void*)f3162, "asiaview.js:419 under13"},
{(const void*)f3377, "floridaplaces.js:133 fronts12"}, {(const void*)w3377, "floridaplaces.js:133 fronts12"},
{(const void*)f3458, "mooncity.js:56 falls"},
{(const void*)w3561, "mooncity.js:178 function"},
{(const void*)f3586, "mooncity.js:199 clear2"},
{(const void*)f3590, "mooncity.js:203 pave"},
{(const void*)f3687, "moonlockview.js:107 r4"},
{(const void*)f3772, "japankit.js:128 at19"},
{(const void*)f3780, "japankit.js:144 at19"},
{(const void*)f3880, "japantokyo.js:164 r4"},
{(const void*)f4064, "coarse.js:52 rock2"},
{(const void*)w4163, "earth.js:75 function"},
{(const void*)w4190, "earth.js:90 function"},
{(const void*)f4232, "gorge.js:41 r4"}, {(const void*)w4232, "gorge.js:41 r4"},
{(const void*)w4244, "gorge.js:62 function"},
{(const void*)f4496, "mend.js:11 mend"},
{(const void*)f4539, "stakes.js:6 P15"},
{(const void*)w4558, "stop.js:38 function"},
{(const void*)w4618, "form3.js:102 function"},
{(const void*)f4738, "houses.js:22 slope2"},
{(const void*)f4806, "storypeople.js:34 aside4"},
{(const void*)w4809, "storypeople.js:35 function"},
{(const void*)w4867, "meet.js:82 function"},
{(const void*)f4984, "wetland.js:24 W9"},
{(const void*)f4987, "wetland.js:10 any2"},
{(const void*)w5017, "skin.js:15 function"},
{(const void*)f5077, "solid.js:21 f3"},
{(const void*)w5186, "solid.js:88 function"},
{(const void*)f5199, "solid.js:100 quad2"},
{(const void*)w5296, "moonview.js:28 function"},
{(const void*)w5313, "pits.js:12 function"},
{(const void*)f5361, "scene.js:194 bone"}, {(const void*)w5361, "scene.js:194 bone"},
{(const void*)f5368, "scene.js:231 y"},
{(const void*)f5376, "crash.js:131 face7"},
{(const void*)w5385, "crash.js:141 bag"},
{(const void*)f5453, "pace.js:50 timeOf"},
{(const void*)f5472, "stage.js:13 bubble2"},
{(const void*)f5485, "board.js:27 sec7"},
{(const void*)f5508, "board.js:80 path4"},
{(const void*)f5680, "story.js:557 late3"}, {(const void*)w5680, "story.js:557 late3"},
{(const void*)w5696, "story.js:532 function"},
{(const void*)w5739, "careerroad.js:37 enter"},
{(const void*)f5763, "career.js:75 useCars2"},
{(const void*)w5802, "career.js:354 function"},
{(const void*)f5907, "career.js:750 simOf"}, {(const void*)w5907, "career.js:750 simOf"},
{(const void*)f6115, "shopway.js:5 man"}, {(const void*)w6115, "shopway.js:5 man"},
{(const void*)w6126, "shopunder.js:28 function"},
{(const void*)w6146, "shopunder.js:47 function"},
{(const void*)w6192, "shopollie.js:89 function"},
{(const void*)w6221, "shopollie.js:144 function"},
{(const void*)f6227, "shopollie.js:168 act3"}, {(const void*)w6227, "shopollie.js:168 act3"},
{(const void*)w6236, "shopdrive.js:33 function"},
{(const void*)w6292, "shophome.js:55 function"},
{(const void*)w6362, "shopshed.js:121 at"},
{(const void*)f6419, "shopshed.js:198 x"},
{(const void*)w6551, "shoppaint.js:65 function"},
{(const void*)w6556, "shopacts.js:18 at"},
{(const void*)w6614, "shopacts.js:91 function"},
{(const void*)f6641, "shopacts.js:156 swapBelow"},
{(const void*)f6647, "shopacts.js:174 build8"},
{(const void*)w6740, "shopbig.js:34 fx"},
{(const void*)f6788, "storynear.js:89 nail"},
{(const void*)w6794, "storyart.js:153 function"},
{(const void*)w6809, "careerfield.js:15 function"},
{(const void*)w6827, "main.js:77 function"},
{(const void*)f6865, "main.js:361 setLevel"}, {(const void*)w6865, "main.js:361 setLevel"},
{(const void*)w7082, "draw.js:256 function"},
{(const void*)w7120, "draw.js:307 function"},
{(const void*)w7185, "dials2.js:52 max"},
{(const void*)f7221, "dials2.js:152 cut3"},
{(const void*)w7237, "dials2.js:193 function"},
{(const void*)w7243, "dials2.js:211 max"},
{(const void*)w7266, "dials2.js:269 back"},
{(const void*)w7341, "dials2.js:439 function"},
{(const void*)w7470, "dials.js:204 max"},
{(const void*)f7517, "dials.js:324 clip2"},
{(const void*)w7641, "dials.js:537 function"},
{(const void*)w7717, "clocks.js:138 on"},
{(const void*)w7730, "clocks.js:213 function"},
{(const void*)w7735, "clocks.js:215 function"},
{(const void*)w7759, "clocks.js:240 mark"},
{(const void*)w8047, "threewheel.js:24 eye"},
{(const void*)w8160, "traffic.js:186 back"},
{(const void*)w8175, "traffic.js:222 back"},
{(const void*)w8232, "traffic.js:299 keip"},
{(const void*)w8238, "traffic.js:316 function"},
{(const void*)w8341, "traffic.js:505 back"},
{(const void*)w8367, "traffic.js:551 rear"},
{(const void*)w8712, "young.js:12 function"},
{(const void*)w8726, "young.js:22 function"},
{(const void*)w8734, "young.js:35 tube4"},
{(const void*)w8957, "icons.js:251 rear"},
{(const void*)w9075, "cars2.js:149 function"},
{(const void*)w9171, "hoods.js:62 draw"},
{(const void*)w9209, "hoods.js:107 draw"},
{(const void*)w9247, "room.js:43 felt"},
{(const void*)w9541, "germanchurches.js:29 draw"},
{(const void*)w9671, "pumproofs.js:39 function"},
{(const void*)w9717, "germanystation.js:48 function"},
{(const void*)w9862, "alpsview.js:159 postbox"},
{(const void*)w10055, "germanyregions.js:7 warm"},
{(const void*)w10079, "germanylittles.js:6 stripes3"},
{(const void*)w10086, "germanylittles.js:13 heap"},
{(const void*)w10125, "germanylittles.js:91 function"},
{(const void*)w10159, "europe.js:34 species"},
{(const void*)w10189, "roadkit.js:84 figureAt"},
{(const void*)w10200, "gallery.js:6 roofed"},
{(const void*)w10304, "townside.js:29 function"},
{(const void*)w10474, "roadhorn.js:68 function"},
{(const void*)w10489, "roadfast.js:14 taken"},
{(const void*)w10630, "roadroom.js:13 constructor"},
{(const void*)w10660, "roadroom.js:68 function"},
{(const void*)w10693, "roadhand.js:72 plan"},
{(const void*)w10725, "roadhand.js:184 function"},
{(const void*)w10758, "roadpast.js:62 near14"},
{(const void*)f10796, "traffic.js:49 same"}, {(const void*)w10796, "traffic.js:49 same"},
{(const void*)w10805, "traffic.js:73 over"},
{(const void*)w10827, "traffic.js:129 place_"},
{(const void*)w10943, "roadage.js:127 function"},
{(const void*)w10972, "roadage.js:170 loose"},
{(const void*)w11059, "figure.js:82 heavy"},
{(const void*)w11146, "wildkin.js:11 furry"},
{(const void*)w11174, "roadbeasts.js:63 own4"},
{(const void*)w11308, "roadstop.js:134 function"},
{(const void*)w11394, "stationrest.js:32 function"},
{(const void*)f11455, "stationplays.js:105 heard"},
{(const void*)g11553, "stationlife.js:100 until"}, {(const void*)w11553, "stationlife.js:100 until"},
{(const void*)w11639, "stationlife.js:195 behind"},
{(const void*)w11705, "stationlife.js:262 lounger"},
{(const void*)w11816, "shopwrecks.js:1 ridge"},
{(const void*)w11824, "shopthings.js:1 Pen"},
{(const void*)w11845, "shopthings.js:1 engine"},
{(const void*)w11977, "clouds.js:164 ask"},
{(const void*)w12019, "weather.js:129 held"},
{(const void*)w12027, "weather.js:164 twisters"},
{(const void*)w12205, "shopthings.js:21 at"},
{(const void*)w12318, "shopwrecks.js:62 function"},
{(const void*)w12470, "light.js:183 speck"},
{(const void*)f12595, "alpssights.js:46 way4"},
{(const void*)w12899, "nevadaview.js:46 yucca"},
{(const void*)w12919, "nevadaview.js:175 oldstation"},
{(const void*)w12981, "nevadaview.js:279 cowboy"},
{(const void*)w13046, "nevadaland.js:26 blob"},
{(const void*)w13155, "nevadasights.js:8 cars2"},
{(const void*)w13222, "nevadasights.js:81 function"},
{(const void*)w13378, "nevadalittles.js:104 lakeanglers"},
{(const void*)w13429, "nevadalittles.js:162 swather"},
{(const void*)w13520, "nevada.js:4 dryDay"},
{(const void*)w13526, "nevada.js:32 species"},
{(const void*)w13558, "africaplants.js:21 banana"},
{(const void*)w13582, "africaplants.js:35 function"},
{(const void*)w13721, "africaview.js:7 at9"},
{(const void*)w13756, "africaview.js:39 windpump"},
{(const void*)w13757, "africaview.js:39 function"},
{(const void*)w13889, "africamarket.js:35 function"},
{(const void*)w13902, "africamarket.js:46 fruits"},
{(const void*)w14234, "africaplaces.js:7 PT2"},
{(const void*)w14320, "africaplaces.js:184 function"},
{(const void*)w14336, "africaplaces.js:209 runners"},
{(const void*)f14342, "africaplaces.js:215 up6"},
{(const void*)w14395, "africa.js:72 dry"},
{(const void*)w14423, "africa.js:172 species"},
{(const void*)w14483, "asiabazaar.js:63 P03"},
{(const void*)w14517, "asia.js:31 vn"},
{(const void*)w14543, "asia.js:109 species"},
{(const void*)w14643, "floridaview.js:196 watertank"},
{(const void*)w14703, "floridaview.js:264 gatorswim"},
{(const void*)w14862, "floridaplaces.js:226 function"},
{(const void*)w15032, "moonlock.js:20 lockAt"},
{(const void*)w15039, "moonlock.js:28 function"},
{(const void*)w15051, "moonplace.js:17 function"},
{(const void*)w15076, "moonstamp.js:15 area"},
{(const void*)w15084, "moonstamp.js:30 text"},
{(const void*)w15142, "moontown.js:40 function"},
{(const void*)w15307, "moonlockview.js:15 ribs"},
{(const void*)w15337, "moonlockview.js:118 css"},
{(const void*)w15361, "moonsights.js:18 cliffhomes"},
{(const void*)w15367, "moonsights.js:37 mystery"},
{(const void*)w15381, "moonstation.js:6 pickOf2"},
{(const void*)w15418, "dreamview.js:10 turn2"},
{(const void*)w15489, "dream.js:6 S18"},
{(const void*)f15559, "japankit.js:91 X"},
{(const void*)w15577, "japankit.js:105 function"},
{(const void*)w15592, "japankit.js:187 fadeAt"},
{(const void*)w15621, "japantokyo.js:141 oldshop"},
{(const void*)w15723, "japanplaces.js:62 fishharbour"},
{(const void*)w15803, "japanlittles.js:60 function"},
{(const void*)w15848, "japanlittles.js:103 manju"},
{(const void*)w15865, "japanlittles.js:120 squiddry"},
{(const void*)w15870, "japanlittles.js:126 greensign"},
{(const void*)w15927, "japan.js:4 day16"},
{(const void*)w15939, "japan.js:10 plain9"},
{(const void*)w16097, "earth.js:50 R_"},
{(const void*)w16163, "roofs.js:73 plane"},
{(const void*)w16189, "roofs.js:148 hasWord"},
{(const void*)w16267, "sites.js:26 side"},
{(const void*)w16340, "sites.js:131 rail"},
{(const void*)w16451, "stop.js:58 function"},
{(const void*)w16462, "backs.js:12 japan"},
{(const void*)w16476, "close.js:17 function"},
{(const void*)f16486, "close.js:23 free4"},
{(const void*)w16553, "moon.js:74 function"},
{(const void*)w16570, "moon.js:87 hall"},
{(const void*)w16606, "moon.js:116 function"},
{(const void*)w16647, "moon.js:150 height"},
{(const void*)w16666, "moon.js:155 function"},
{(const void*)w16706, "moon.js:165 lake"},
{(const void*)w16776, "form3.js:7 area5"},
{(const void*)w16798, "form3.js:93 hull5"},
{(const void*)w17063, "scene.js:212 function"},
{(const void*)f17071, "scene.js:219 W9"},
{(const void*)f17092, "scene.js:233 o"},
{(const void*)f17097, "scene.js:237 made5"},
{(const void*)w17254, "scene.js:427 function"},
{(const void*)w17292, "sky.js:8 soft7"},
{(const void*)w17357, "skin.js:6 soft8"},
{(const void*)w17430, "out.js:71 outOf"},
{(const void*)w17517, "herd.js:7 beat"},
{(const void*)w17523, "herd.js:15 size"},
{(const void*)w17534, "herd.js:42 function"},
{(const void*)w17641, "others.js:21 shows2"},
{(const void*)w17653, "others.js:48 function"},
{(const void*)f17665, "others.js:64 P15"}, {(const void*)w17665, "others.js:64 P15"},
{(const void*)w17687, "rear.js:6 slim3"},
{(const void*)w17705, "hall.js:9 function"},
{(const void*)w17823, "view.js:193 shine_"},
{(const void*)w17831, "cab.js:6 sheet6"},
{(const void*)f17914, "glass.js:93 at20"},
{(const void*)w17937, "heat.js:12 function"},
{(const void*)w17948, "scene.js:87 function"},
{(const void*)w17992, "scene.js:182 clip"},
{(const void*)w18015, "scene.js:286 playing"},
{(const void*)w18045, "scene.js:396 function"},
{(const void*)w18070, "scene.js:530 beam"},
{(const void*)w18145, "crash.js:86 marks"},
{(const void*)w18165, "ride.js:5 able"},
{(const void*)w18168, "ride.js:6 scaleOf"},
{(const void*)w18299, "profile.js:18 remove"},
{(const void*)w18346, "garage.js:67 function"},
{(const void*)w18371, "rival.js:3 at15"},
{(const void*)w18466, "rivals.js:59 soft01"},
{(const void*)w18473, "rivals.js:75 slotted"},
{(const void*)w18486, "rivals.js:132 reach"},
{(const void*)w18652, "crowd.js:269 chain"},
{(const void*)w18681, "surroundlife.js:13 function"},
{(const void*)w18774, "surroundlife.js:110 function"},
{(const void*)w18816, "surroundlife.js:155 function"},
{(const void*)w18840, "surroundlife.js:179 function"},
{(const void*)w18860, "surroundlife.js:199 function"},
{(const void*)w18938, "surround.js:72 function"},
{(const void*)w19005, "surround.js:142 function"},
{(const void*)w19111, "surround.js:271 cools"},
{(const void*)w19157, "station.js:88 fadeOut"},
{(const void*)w19169, "station.js:126 function"},
{(const void*)w19179, "station.js:133 function"},
{(const void*)w19209, "station.js:178 whereabouts"},
{(const void*)f19231, "station.js:225 make6"},
{(const void*)f19233, "station.js:226 gain2"},
{(const void*)w19238, "station.js:233 level2"},
{(const void*)w19243, "radio.js:28 constructor"},
{(const void*)w19245, "radio.js:29 set"},
{(const void*)w19303, "announcer.js:65 function"},
{(const void*)w19416, "stage.js:114 screen"},
{(const void*)w19670, "cast.js:7 constructor"},
{(const void*)w19699, "reins.js:28 touch"},
{(const void*)w19767, "tour.js:27 function"},
{(const void*)w19776, "tour.js:40 visit"},
{(const void*)w19802, "tour.js:83 byHand"},
{(const void*)w19811, "tour.js:99 cut"},
{(const void*)w19879, "tour.js:264 function"},
{(const void*)f19992, "hello.js:78 band7"},
{(const void*)w20013, "pad.js:35 yes"},
{(const void*)w20088, "fed.js:37 function"},
{(const void*)w20096, "heat.js:34 function"},
{(const void*)w20134, "retuned.js:35 listsOf"},
{(const void*)w20149, "story.js:29 tease"},
{(const void*)w20356, "story.js:401 ask"},
{(const void*)w20425, "story.js:517 function"},
{(const void*)w20446, "career.js:17 sec5"},
{(const void*)w20502, "career.js:212 coatFor"},
{(const void*)w20540, "career.js:276 function"},
{(const void*)w20565, "career.js:320 plain11"},
{(const void*)w20574, "career.js:342 fuelPrice"},
{(const void*)w20588, "career.js:408 function"},
{(const void*)w20598, "career.js:412 sellerOf"},
{(const void*)w20612, "career.js:464 quick"},
{(const void*)w20648, "career.js:495 ok"},
{(const void*)w20661, "career.js:498 function"},
{(const void*)w20690, "career.js:505 ok"},
{(const void*)w20696, "career.js:505 ok"},
{(const void*)w20704, "career.js:550 shift"},
{(const void*)w20999, "career.js:1051 function"},
{(const void*)w21018, "career.js:1056 function"},
{(const void*)w21176, "shopcar.js:8 draw"},
{(const void*)w21188, "shopcar.js:35 function"},
{(const void*)w21246, "shopollie.js:1 DECK"},
{(const void*)w21309, "shopollie.js:41 cat2"},
{(const void*)w21397, "shopollie.js:178 function"},
{(const void*)w21405, "shopollie.js:180 function"},
{(const void*)w21498, "shopdrive.js:59 function"},
{(const void*)w21601, "shophome.js:100 function"},
{(const void*)w21725, "shopshed.js:94 loader"},
{(const void*)w21878, "shoplife.js:30 function"},
{(const void*)w21952, "shoplife.js:56 function"},
{(const void*)w22008, "shopsound.js:30 new_"},
{(const void*)w22055, "shop.js:33 function"},
{(const void*)w22065, "shop.js:48 function"},
{(const void*)w22159, "shopview.js:22 room"},
{(const void*)w22229, "shopdeal.js:81 pushed2"},
{(const void*)w22451, "firstevening.js:96 place"},
{(const void*)w22471, "firstevening.js:147 calendar"},
{(const void*)w22526, "tin.js:14 heapOf"},
{(const void*)f22613, "lastweek.js:65 lit8"},
{(const void*)w22624, "lastweek.js:79 function"},
{(const void*)w22708, "weekcard.js:107 function"},
{(const void*)w23064, "storyart.js:142 over"},
{(const void*)w23279, "storyart.js:247 function"},
{(const void*)w23315, "storyview.js:50 next"},
{(const void*)w23486, "roadcards.js:111 function"},
{(const void*)w23517, "careerview.js:72 ctx"},
{(const void*)w23638, "careerview.js:210 function"},
{(const void*)w23717, "careerview.js:283 function"},
{(const void*)w23814, "main.js:236 function"},
{(const void*)w23982, "main.js:398 function"},
{(const void*)w23994, "main.js:409 distance"},
{(const void*)w24052, "main.js:448 function"},
{(const void*)w24057, "main.js:452 function"},
{(const void*)w24231, "main.js:605 things20"},
{(const void*)w24234, "main.js:608 rollOf"},
{(const void*)w24324, "main.js:687 wake5"},
{(const void*)f24340, "main.js:820 ask2"}, {(const void*)w24340, "main.js:820 ask2"},
{(const void*)endOf60, nullptr}};
extern const size_t PLACED60 = sizeof PLACES60 / sizeof(Place);
