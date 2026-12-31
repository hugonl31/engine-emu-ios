#include "game.hpp"
// lightAt 9054
Value f23(Value i_7760, Value t_7761, Value land2_7762) { 
Value C6_7763 = get(i_7760, NM(70), SITE(151)); double u_7764 = Jmod(num(add(Value(Jmod((num(t_7761) - num(get(i_7760, NM(71), SITE(152)))), num(C6_7763))), C6_7763)), num(C6_7763)); double g_7765 = (num(C6_7763) * num(get(i_7760, NM(72), SITE(153)))); double both_7766 = (truthy(({ const Value t239 = ({ Value t230; t230 = ({ const Value t232 = ({ const Value t231 = land2_7762; if (t231.none()) goto L229; get(t231, NM(73), SITE(154)); }); if (t232.none()) goto L229; get(t232, NM(74), SITE(155)); }); L229: t230; }); !t239.none() ? t239 : Value((equal(({ Value t234; t234 = ({ const Value t235 = land2_7762; if (t235.none()) goto L233; get(t235, NM(50), SITE(156)); }); L233: t234; }), TX(36)) || equal(({ Value t237; t237 = ({ const Value t238 = land2_7762; if (t238.none()) goto L236; get(t238, NM(50), SITE(157)); }); L236: t237; }), TX(43)))); })) ? 1.0 : 0.0);
return ((u_7764 < g_7765) ? listed({TX(44), Value((g_7765 - u_7764))}) : ((u_7764 < (g_7765 + 3.0)) ? listed({TX(45), Value(((g_7765 + 3.0) - u_7764))}) : ((u_7764 < (num(C6_7763) - both_7766)) ? listed({TX(46), Value(((num(C6_7763) - both_7766) - u_7764))}) : listed({TX(47), Value((num(C6_7763) - u_7764))}))));
}
// poly2 10074
Value f56(Value p_7989, Value col_7990, Value L3_7967) { 
return ({ const Value t622 = L3_7967; ({ const Value t623[] = {listed({Value(2.0), p_7989, Value(0.0), col_7990})}; invoke(t622, NM(2), SITE(508), t623, uint32_t(1)); }); });
}
// icon 10411
Value f71(Value c2_8080, Value name_8081, Value x_8082, double y_8083, Value col_8084, Value back5_8085) { Globals& G = *now_; 
(void)({ const Value t699 = c2_8080; invoke(t699, NM(35), SITE(558), nullptr, uint32_t(0)); });
(void)({ const Value t700 = c2_8080; ({ const Value t701[] = {x_8082, Value(y_8083)}; invoke(t700, NM(201), SITE(559), t701, uint32_t(2)); }); });
if (equal(name_8081, TX(95))) {
{
(void)({ const Value t702 = col_8084; set(c2_8080, NM(27), t702, SITE(560)); t702; });
(void)({ const Value t703 = TX(11); set(c2_8080, NM(31), t703, SITE(561)); t703; });
(void)({ const Value t704 = c2_8080; ({ const Value t705[] = {TX(96), Value(0.0), Value((-1.0))}; invoke(t704, NM(33), SITE(562), t705, uint32_t(3)); }); });
(void)({ const Value t706 = c2_8080; invoke(t706, NM(40), SITE(563), nullptr, uint32_t(0)); });
return undefined;
}
}
Value I2_8086 = element(G.ICON_419, name_8081);
(void)({ const Value t708 = ({ const Value t707 = col_8084; set(c2_8080, NM(179), t707, SITE(564)); t707; }); set(c2_8080, NM(27), t708, SITE(565)); t708; });
(void)({ const double t709 = 1.2; set(c2_8080, NM(183), Value(t709), SITE(566)); t709; });
(void)({ const Value t711 = ({ const Value t710 = TX(91); set(c2_8080, NM(178), t710, SITE(567)); t710; }); set(c2_8080, NM(177), t711, SITE(568)); t711; });
if (truthy(get(I2_8086, NM(202), SITE(569)))) {
{
(void)({ const Value t713 = ({ const Value t712[] = {get(I2_8086, NM(202), SITE(570))}; call(G.say_417, undefined, t712, uint32_t(1)); }); ({ const Value t714[] = {c2_8080}; call(t713, undefined, t714, uint32_t(1)); }); });
(void)({ const Value t715 = c2_8080; invoke(t715, NM(182), SITE(571), nullptr, uint32_t(0)); });
}
}
if (truthy(get(I2_8086, NM(143), SITE(572)))) {
for (Walk t716(get(I2_8086, NM(143), SITE(573))); t716.next();) { const Value t717 = listOf(t716.now()); Value a2_8087 = element(t717, 0.0); Value b_8088 = element(t717, 1.0); Value r_8089 = element(t717, 2.0);
{
(void)({ const Value t718 = c2_8080; invoke(t718, NM(180), SITE(574), nullptr, uint32_t(0)); });
(void)({ const Value t719 = c2_8080; ({ const Value t720[] = {a2_8087, b_8088, r_8089, Value(0.0), Value(7.0)}; invoke(t719, NM(196), SITE(575), t720, uint32_t(5)); }); });
(void)({ const Value t721 = c2_8080; invoke(t721, NM(182), SITE(576), nullptr, uint32_t(0)); });
}
}
}
if (truthy(get(I2_8086, NM(158), SITE(577)))) {
for (Walk t722(get(I2_8086, NM(158), SITE(578))); t722.next();) { const Value t723 = listOf(t722.now()); Value a2_8090 = element(t723, 0.0); Value b_8091 = element(t723, 1.0); Value r_8092 = element(t723, 2.0);
{
(void)({ const Value t724 = c2_8080; invoke(t724, NM(180), SITE(579), nullptr, uint32_t(0)); });
(void)({ const Value t725 = c2_8080; ({ const Value t726[] = {a2_8090, b_8091, r_8092, Value(0.0), Value(7.0)}; invoke(t725, NM(196), SITE(580), t726, uint32_t(5)); }); });
(void)({ const Value t727 = c2_8080; invoke(t727, NM(184), SITE(581), nullptr, uint32_t(0)); });
}
}
}
if (truthy(get(I2_8086, NM(203), SITE(582)))) {
{
(void)({ const Value t728 = back5_8085; set(c2_8080, NM(27), t728, SITE(583)); t728; });
(void)({ const Value t730 = ({ const Value t729[] = {get(I2_8086, NM(203), SITE(584))}; call(G.say_417, undefined, t729, uint32_t(1)); }); ({ const Value t731[] = {c2_8080}; call(t730, undefined, t731, uint32_t(1)); }); });
(void)({ const Value t732 = c2_8080; invoke(t732, NM(182), SITE(585), nullptr, uint32_t(0)); });
}
}
if (truthy(get(I2_8086, NM(204), SITE(586)))) {
{
(void)({ const Value t734 = ({ const Value t733[] = {get(I2_8086, NM(204), SITE(587))}; call(G.say_417, undefined, t733, uint32_t(1)); }); ({ const Value t735[] = {c2_8080}; call(t734, undefined, t735, uint32_t(1)); }); });
(void)({ const Value t736 = c2_8080; invoke(t736, NM(184), SITE(588), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t737 = c2_8080; invoke(t737, NM(40), SITE(589), nullptr, uint32_t(0)); });
return undefined;
}
// r 12357
Value f204(double n4_9198, Value o_9177) { Globals& G = *now_; 
return ({ const Value t2498[] = {get(o_9177, NM(137), SITE(1670)), Value(n4_9198)}; call(G.hash_260, undefined, t2498, uint32_t(2)); });
}
// function 12828
Value w217(const Call& c) { (void)c;     Value R5_9285 = c[0]; 
return Value((truthy(get(R5_9285, NM(64), SITE(1762))) ? 1.0 : 0.0));
}
// function 14492
Value w248(const Call& c) { (void)c;     Value x_9500 = c[0]; 
double y_9501 = (less(x_9500, Value((-1.2)), 0) ? (num(add(x_9500, Value(4.5))) * 0.636) : (less(x_9500, Value(1.2), 1) ? ((4.5 - num(x_9500)) * 0.636) : 2.1));
return listed({listed({x_9500, Value(y_9501)}), listed({x_9500, Value((y_9501 + 0.95))})});
}
// function 20688
Value w368(const Call& c) { (void)c;     Value q2_10428 = c[0]; 
return element(q2_10428, 0.0);
}
// h4 20761
Value f383(double e_10481, Value i_10482, Box* seed2_10105, Value out10_10470) { Globals& G = *now_; 
return ({ const Value t5251[] = {seed2_10105->v, Value((1360.0 + e_10481)), get(out10_10470, NM(50), SITE(3327)), i_10482}; call(G.hash_260, undefined, t5251, uint32_t(4)); });
}
// plan 21129
Value f485(Value o_10845, double d_10846, Value acc_10847, double top3_10848, Value kind3_10849) { Globals& G = *now_; 
Value c2_10850 = ({ const Value t5680[] = {o_10845}; call(G.share_846, undefined, t5680, uint32_t(1)); }); double fast_10851 = (num(element(G.FAST_840, kind3_10849)) * num(c2_10850)); double most2_10852 = ({ double t5682 = (num(acc_10847) * G.LANE2_838); Jmin(t5682, ({ double t5681 = G.G3_837; (t5681 * std::tan((num(element(G.MOST4_841, kind3_10849)) * num(c2_10850)))); })); }); double v_10853 = ({ Value t5684 = ({ const Value t5683 = get(o_10845, NM(557), SITE(3692)); truthy(t5683) ? t5683 : Value(0.0); }); (num(t5684) * G.LANE2_838); }); double a2_10854 = ({ double t5685 = G.G3_837; (t5685 * std::tan(num(get(o_10845, NM(558), SITE(3693))))); }); double j_10855 = ({ double t5688 = ({ Value t5686 = get(o_10845, NM(559), SITE(3694)); (num(t5686) * G.G3_837); }); (t5688 * (1.0 + ({ double t5687 = ((a2_10854 * a2_10854) / G.G3_837); (t5687 / G.G3_837); }))); }); double V5_10856 = (Jmax((top3_10848 * G.LANE2_838), std::fabs(v_10853)) * 1.05); double A3_10857 = (Jmax(most2_10852, std::fabs(a2_10854)) * 1.03); double F7_10858 = (Jmax(fast_10851, std::fabs(num(get(o_10845, NM(559), SITE(3695))))) * 1.03);
Value best2_10859 = null; double least_10860 = 1000000000.0; double T5_10861 = Jmax(0.35, (num(({ const Value t5689[] = {Value(std::fabs(d_10846)), Value(most2_10852), Value((top3_10848 * G.LANE2_838)), Value(fast_10851)}; call(G.secs_847, undefined, t5689, uint32_t(4)); })) * (((d_10846 * v_10853) > 0.0) ? 0.5 : 1.0)));
double lo_10862 = Jmin(0.0, d_10846); double hi_10863 = Jmax(0.0, d_10846);
{ double n3_10864 = 0.0;
for (; (n3_10864 < 26.0); (n3_10864 = (n3_10864 + 1.0)), (void)(T5_10861 = (T5_10861 * 1.09))) {
{
Value C6_10865 = ({ const Value t5691[] = {Value(d_10846), Value(v_10853), Value(a2_10854), Value(j_10855), Value(T5_10861)}; call(G.curve_848, undefined, t5691, uint32_t(5)); });
double bad_10866 = (({ double t5694 = (std::fabs(num(({ const Value t5692[] = {Value(a2_10854), Value(({ double t5693 = (24.0 * num(element(get(C6_10865, NM(160), SITE(3696)), 0.0))); (t5693 / Jpow(T5_10861, 4.0)); }))}; call(G.tipOf_850, undefined, t5692, uint32_t(2)); }))) / fast_10851); (t5694 / G.SOFT2_842); }) / 1.6);
{ double i_10867 = 1.0;
for (; ((i_10867 < 14.0) && ({ double t5696 = bad_10866; (t5696 < least_10860); })); (i_10867 = (i_10867 + 1.0))) {
{
const Value t5698 = listOf(({ const Value t5697[] = {C6_10865, Value((i_10867 / 14.0))}; call(G.at2_849, undefined, t5697, uint32_t(2)); })); Value x_10868 = element(t5698, 0.0); Value q2_10869 = element(t5698, 1.0); Value r_10870 = element(t5698, 2.0); Value s2_10871 = element(t5698, 3.0);
(void)(bad_10866 = ({ double t5701 = bad_10866; double t5702 = (std::fabs(num(({ const Value t5699[] = {r_10870, s2_10871}; call(G.tipOf_850, undefined, t5699, uint32_t(2)); }))) / F7_10858); Jmax(Jmax(Jmax(Jmax(t5701, (std::fabs(num(q2_10869)) / V5_10856)), (std::fabs(num(r_10870)) / A3_10857)), t5702), ((((d_10846 * v_10853) > 0.0) || !truthy(v_10853)) ? (({ double t5700 = (lo_10862 - num(x_10868)); Jmax(t5700, (num(x_10868) - hi_10863)); }) / 0.25) : 0.0)); }));
}
} }
if (({ double t5703 = bad_10866; (t5703 < least_10860); })) {
{
(void)(least_10860 = bad_10866);
(void)(best2_10859 = C6_10865);
}
}
if ((bad_10866 <= 1.0)) {
break;
}
}
} }
return best2_10859;
}
// shovel 33936
Value w825(const Call& c) { (void)c;   const Value x_13335 = c.fn->held_()[0]; const Value y_13336 = c.fn->held_()[1]; const Value tint4_13327 = c.fn->held_()[2]; const Value area5_13330 = c.fn->held_()[3]; const Value line9_13328 = c.fn->held_()[4]; const Value c2_13324 = c.fn->held_()[5]; const Value w_13325 = c.fn->held_()[6];   
(void)({ Value t11872 = listed({listed({Value((num(x_13335) - 0.06)), add(y_13336, Value(0.5))}), listed({add(x_13335, Value(0.18)), Value(0.22)})}); f796(t11872, 0.032, ({ const Value t11871[] = {TX(700)}; call(tint4_13327, undefined, t11871, uint32_t(1)); }), line9_13328, c2_13324, w_13325); });
(void)({ const Value t11873[] = {listed({listed({add(x_13335, Value(0.1)), Value(0.24)}), listed({add(x_13335, Value(0.25)), Value(0.26)}), listed({add(x_13335, Value(0.29)), Value(0.06)}), listed({add(x_13335, Value(0.2)), Value(0.0)}), listed({add(x_13335, Value(0.11)), Value(0.05)})}), ({ const Value t11874[] = {TX(90)}; call(tint4_13327, undefined, t11874, uint32_t(1)); })}; call(area5_13330, undefined, t11873, uint32_t(2)); });
return undefined;
}
// pipe 34137
Value w878(const Call& c) { (void)c;   const Value x_13335 = c.fn->held_()[0]; const Value y_13336 = c.fn->held_()[1]; const Value tint4_13327 = c.fn->held_()[2]; const Value line9_13328 = c.fn->held_()[3]; const Value c2_13324 = c.fn->held_()[4]; const Value w_13325 = c.fn->held_()[5];   
return ({ Value t12114 = listed({listed({Value((num(x_13335) - 0.13)), add(y_13336, Value(0.05))}), listed({add(x_13335, Value(0.34)), Value((num(y_13336) - 0.12))})}); f796(t12114, 0.032, ({ const Value t12113[] = {TX(758)}; call(tint4_13327, undefined, t12113, uint32_t(1)); }), line9_13328, c2_13324, w_13325); });
}
// jerry 34182
Value w890(const Call& c) { (void)c;   const Value S37_13332 = c.fn->held_()[0]; const Value tint4_13327 = c.fn->held_()[1]; const Value area5_13330 = c.fn->held_()[2];   
(void)({ double t12176 = (num(element(S37_13332, 0.0)) - 0.16); Value t12177 = add(element(S37_13332, 1.0), Value(0.33)); f795(Value(t12176), t12177, 0.36, 0.36, ({ const Value t12175[] = {TX(769)}; call(tint4_13327, undefined, t12175, uint32_t(1)); }), undefined, area5_13330); });
return undefined;
}
// leg3 35661
Value f939(bool far7_13872, Value lx2_13834, Value bx3_13808, Value b_13811, Value H6_13785, Value legs_13820, Value q2_13782, Value a2_13810, Value heel_13835, double by3_13815, double hipY_13838, bool step4_13796, Value o_13781, double crouch_13813, Value LEG_13839, Value c2_13776, Value lt_13836, Value chick_13784, double m3_13783, bool fine_13789, Value ct_13817, Value st4_13818) { Globals& G = *now_; 
Value hip_13873 = ({ double t14181 = (num(lx2_13834) - num(bx3_13808)); f936(Value(t14181), Value(((-num(b_13811)) * 0.55)), bx3_13808, ct_13817, st4_13818, by3_13815); });
Value ft_13874 = undefined; Value k_13875 = undefined;
double e_13876 = (far7_13872 ? (0.035 * num(H6_13785)) : 0.0);
if (less(legs_13820, Value(0.5), 1)) {
{
if (!truthy(get(q2_13782, NM(96), SITE(9397)))) {
return undefined;
}
(void)(ft_13874 = listed({Value(({ double t14182 = (num(bx3_13808) - num(a2_13810)); (t14182 - (num(heel_13835) * 1.4)); })), Value(((by3_13815 - (num(b_13811) * 0.1)) - (far7_13872 ? 0.02 : 0.0)))}));
(void)(k_13875 = listed({Value((num(bx3_13808) - (num(a2_13810) * 0.7))), Value((by3_13815 - (num(b_13811) * 0.5)))}));
}
} else {
if (less(legs_13820, Value((-0.05)), 0)) {
{
double n3_13877 = (-num(legs_13820));
(void)(ft_13874 = listed({add(({ Value t14184 = element(hip_13873, 0.0); add(t14184, ({ const Value t14183[] = {Value(0.0), Value((hipY_13838 * 0.62)), Value(n3_13877)}; call(G.mix3_257, undefined, t14183, uint32_t(3)); })); }), Value(e_13876)), Value(({ Value t14186 = element(hip_13873, 1.0); (num(t14186) - num(({ const Value t14185[] = {Value(hipY_13838), Value((hipY_13838 * 0.72)), Value(n3_13877)}; call(G.mix3_257, undefined, t14185, uint32_t(3)); }))); }))}));
(void)(k_13875 = listed({Value(({ Value t14188 = ({ const Value t14187[] = {element(hip_13873, 0.0), element(ft_13874, 0.0), Value(0.5)}; call(G.mix3_257, undefined, t14187, uint32_t(3)); }); (num(t14188) - (num(heel_13835) * 0.22)); })), ({ const Value t14189[] = {element(hip_13873, 1.0), element(ft_13874, 1.0), Value(0.45)}; call(G.mix3_257, undefined, t14189, uint32_t(3)); })}));
}
} else {
{
Value sx_13878 = Value(0.0); Value up6_13879 = Value(0.0);
if (step4_13796) {
(void)({ const Value t14190 = ({ const Value t14192[] = {Value((({ Value t14193 = get(o_13781, NM(142), SITE(9398)); (num(t14193) / G.TAU17_1213); }) + (far7_13872 ? 0.5 : 0.0))), Value((num(get(q2_13782, NM(424), SITE(9399))) * 0.5)), Value(0.6), Value((num(heel_13835) * 0.7))}; call(G.foot__1252, undefined, t14192, uint32_t(4)); }); const Value t14191 = listOf(t14190); sx_13878 = element(t14191, 0.0); up6_13879 = element(t14191, 1.0); t14190; });
}
(void)(ft_13874 = listed({({ Value t14194 = add(lx2_13834, Value(e_13876)); add(t14194, sx_13878); }), up6_13879}));
(void)(k_13875 = listed({Value(({ double t14198 = ({ Value t14197 = ({ Value t14195 = add(lx2_13834, Value((e_13876 * 0.6))); add(t14195, Value((num(sx_13878) * 0.45))); }); (num(t14197) - (num(heel_13835) * (0.22 + (num(({ const Value t14196 = get(o_13781, NM(795), SITE(9400)); truthy(t14196) ? t14196 : Value(0.0); })) * 0.8)))); }); (t14198 - (num(up6_13879) * 0.4)); })), Value(({ double t14199 = (num(heel_13835) - (crouch_13813 * 0.6)); (t14199 + (num(up6_13879) * 0.75)); }))}));
}
}
}
(void)({ const Value t14201 = (far7_13872 ? ({ const Value t14200[] = {LEG_13839, TX(786), Value(0.3)}; call(G.blend3_1228, undefined, t14200, uint32_t(3)); }) : LEG_13839); set(c2_13776, NM(179), t14201, SITE(9401)); t14201; });
(void)({ const Value t14203 = ({ const Value t14202[] = {Value((num(lt_13836) * (truthy(chick_13784) ? 1.4 : 1.0))), Value((0.8 / m3_13783))}; call(G.max3_1217, undefined, t14202, uint32_t(2)); }); set(c2_13776, NM(183), t14203, SITE(9402)); t14203; });
(void)({ const Value t14204 = c2_13776; invoke(t14204, NM(180), SITE(9403), nullptr, uint32_t(0)); });
(void)({ const Value t14205 = c2_13776; ({ const Value t14206[] = {element(hip_13873, 0.0), element(hip_13873, 1.0)}; invoke(t14205, NM(187), SITE(9404), t14206, uint32_t(2)); }); });
(void)({ const Value t14207 = c2_13776; ({ const Value t14208[] = {element(k_13875, 0.0), element(k_13875, 1.0)}; invoke(t14207, NM(186), SITE(9405), t14208, uint32_t(2)); }); });
(void)({ const Value t14209 = c2_13776; ({ const Value t14210[] = {element(ft_13874, 0.0), ({ Value t14211 = element(ft_13874, 1.0); add(t14211, Value((num(lt_13836) * 0.3))); })}; invoke(t14209, NM(186), SITE(9406), t14210, uint32_t(2)); }); });
(void)({ const Value t14212 = c2_13776; invoke(t14212, NM(184), SITE(9407), nullptr, uint32_t(0)); });
if (fine_13789) {
{
Value t_13880 = add(Value((num(heel_13835) * 0.5)), lt_13836);
(void)({ const Value t14213 = c2_13776; invoke(t14213, NM(180), SITE(9408), nullptr, uint32_t(0)); });
if (less(legs_13820, Value(0.5), 1)) {
{
(void)({ const Value t14214 = c2_13776; ({ const Value t14215[] = {element(ft_13874, 0.0), element(ft_13874, 1.0)}; invoke(t14214, NM(187), SITE(9409), t14215, uint32_t(2)); }); });
(void)({ const Value t14216 = c2_13776; ({ const Value t14217[] = {Value((num(element(ft_13874, 0.0)) - num(t_13880))), add(element(ft_13874, 1.0), Value(0.01))}; invoke(t14216, NM(186), SITE(9410), t14217, uint32_t(2)); }); });
}
} else {
if (less(legs_13820, Value((-0.05)), 0)) {
{
for (Walk t14218(listed({Value(0.5), Value(1.0), Value(1.4)})); t14218.next();) { Value d_13881 = t14218.now();
{
(void)({ const Value t14219 = c2_13776; ({ const Value t14220[] = {element(ft_13874, 0.0), element(ft_13874, 1.0)}; invoke(t14219, NM(187), SITE(9411), t14220, uint32_t(2)); }); });
(void)({ const Value t14221 = c2_13776; ({ const Value t14222[] = {({ Value t14224 = element(ft_13874, 0.0); add(t14224, Value(((num(({ const Value t14223[] = {d_13881}; call(G.cos3_1215, undefined, t14223, uint32_t(1)); })) * num(t_13880)) * 0.8))); }), ({ Value t14226 = element(ft_13874, 1.0); add(t14226, Value(((num(({ const Value t14225[] = {d_13881}; call(G.sin3_1214, undefined, t14225, uint32_t(1)); })) * num(t_13880)) * 0.8))); })}; invoke(t14221, NM(186), SITE(9412), t14222, uint32_t(2)); }); });
}
}
}
} else {
{
double f4_13882 = (less(element(ft_13874, 1.0), Value(0.004), 1) ? (-0.7) : 0.0);
for (Walk t14227(listed({Value(f4_13882), Value((f4_13882 - 0.25))})); t14227.next();) { Value d_13883 = t14227.now();
{
(void)({ const Value t14228 = c2_13776; ({ const Value t14229[] = {element(ft_13874, 0.0), ({ Value t14230 = element(ft_13874, 1.0); add(t14230, Value((num(lt_13836) * 0.3))); })}; invoke(t14228, NM(187), SITE(9413), t14229, uint32_t(2)); }); });
(void)({ const Value t14231 = c2_13776; ({ const Value t14232[] = {({ Value t14234 = element(ft_13874, 0.0); add(t14234, Value((num(({ const Value t14233[] = {d_13883}; call(G.cos3_1215, undefined, t14233, uint32_t(1)); })) * num(t_13880)))); }), ({ const Value t14235[] = {Value(0.0), ({ Value t14238 = ({ Value t14236 = element(ft_13874, 1.0); add(t14236, Value((num(lt_13836) * 0.3))); }); add(t14238, Value(((num(({ const Value t14237[] = {d_13883}; call(G.sin3_1214, undefined, t14237, uint32_t(1)); })) * num(t_13880)) * 0.5))); })}; call(G.max3_1217, undefined, t14235, uint32_t(2)); })}; invoke(t14231, NM(186), SITE(9414), t14232, uint32_t(2)); }); });
}
}
(void)({ const Value t14239 = c2_13776; ({ const Value t14240[] = {element(ft_13874, 0.0), ({ Value t14241 = element(ft_13874, 1.0); add(t14241, Value((num(lt_13836) * 0.3))); })}; invoke(t14239, NM(187), SITE(9415), t14240, uint32_t(2)); }); });
(void)({ const Value t14242 = c2_13776; ({ const Value t14243[] = {Value(({ Value t14244 = element(ft_13874, 0.0); (num(t14244) - (num(t_13880) * 0.4)); })), element(ft_13874, 1.0)}; invoke(t14242, NM(186), SITE(9416), t14243, uint32_t(2)); }); });
}
}
}
(void)({ const Value t14246 = ({ const Value t14245[] = {Value((num(lt_13836) * 0.75)), Value((0.7 / m3_13783))}; call(G.max3_1217, undefined, t14245, uint32_t(2)); }); set(c2_13776, NM(183), t14246, SITE(9417)); t14246; });
(void)({ const Value t14247 = c2_13776; invoke(t14247, NM(184), SITE(9418), nullptr, uint32_t(0)); });
if (truthy(({ const Value t14248 = element(get(q2_13782, NM(679), SITE(9419)), 4.0); !truthy(t14248) ? t14248 : Value(less(legs_13820, Value(0.5), 2)); }))) {
{
(void)({ const Value t14249 = c2_13776; invoke(t14249, NM(180), SITE(9420), nullptr, uint32_t(0)); });
(void)({ const Value t14250 = c2_13776; ({ const Value t14251[] = {Value((num(element(ft_13874, 0.0)) - num(lt_13836))), ({ Value t14252 = element(ft_13874, 1.0); add(t14252, Value((num(lt_13836) * 0.8))); })}; invoke(t14250, NM(187), SITE(9421), t14251, uint32_t(2)); }); });
(void)({ const Value t14253 = c2_13776; ({ const Value t14254[] = {add(element(ft_13874, 0.0), t_13880), ({ Value t14255 = element(ft_13874, 1.0); add(t14255, Value((less(legs_13820, Value(0.0), 0) ? (num(t_13880) * 0.7) : 0.0))); })}; invoke(t14253, NM(186), SITE(9422), t14254, uint32_t(2)); }); });
(void)({ const Value t14256 = c2_13776; ({ const Value t14257[] = {({ Value t14258 = element(ft_13874, 0.0); add(t14258, Value((num(t_13880) * 0.2))); }), Value(({ Value t14259 = element(ft_13874, 1.0); (num(t14259) - (less(legs_13820, Value(0.0), 0) ? 0.0 : 0.002)); }))}; invoke(t14256, NM(186), SITE(9423), t14257, uint32_t(2)); }); });
(void)({ const Value t14260 = c2_13776; invoke(t14260, NM(185), SITE(9424), nullptr, uint32_t(0)); });
(void)({ const Value t14261 = get(c2_13776, NM(179), SITE(9425)); set(c2_13776, NM(27), t14261, SITE(9426)); t14261; });
(void)({ const Value t14262 = c2_13776; invoke(t14262, NM(182), SITE(9427), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// hare 36711
Value f970(Value c2_14158, Value x_14159, Value y_14160, Value m0_14161, Value o_14162) { Globals& G = *now_; 
Value K_14163 = f945(c2_14158, x_14159, y_14160, m0_14161, o_14162); const Value t15213 = K_14163; needObject(t15213); Value id_14164 = get(t15213, NM(50), SITE(9894)); Value T5_14165 = get(t15213, NM(562), SITE(9895)); Value base10_14166 = get(t15213, NM(119), SITE(9896)); Value near13_14167 = get(t15213, NM(218), SITE(9897)); Value fine_14168 = get(t15213, NM(980), SITE(9898)); Value close3_14169 = get(t15213, NM(981), SITE(9899)); Value al_14170 = get(t15213, NM(301), SITE(9900)); Value eat_14171 = get(t15213, NM(916), SITE(9901)); Value far7_14172 = get(t15213, NM(363), SITE(9902)); bool go4_14173 = ({ Value t15214 = get(o_14162, NM(142), SITE(9903)); !equal(t15214, ({ 0.0; undefined; })); }); double f3_14174 = (go4_14173 ? Jmod((Jmod(({ Value t15215 = get(o_14162, NM(142), SITE(9904)); (num(t15215) / G.TAU18_1265); }), 1.0) + 1.0), 1.0) : 0.0); double big3_14175 = (truthy(get(o_14162, NM(362), SITE(9905))) ? 1.0 : 0.62); Value tall2_14176 = (truthy(({ const Value t15217 = get(K_14163, NM(915), SITE(9907)); truthy(t15217) ? t15217 : eat_14171; })) ? Value(0.0) : (truthy(get(o_14162, NM(122), SITE(9906))) ? Value(0.0) : ({ const Value t15216[] = {T5_14165, id_14164, Value(17.0), Value(0.5), Value(0.25), Value(0.75), Value(0.05), Value(1.0)}; call(G.spell_1253, undefined, t15216, uint32_t(8)); }))); Value belly_14177 = ({ const Value t15218[] = {base10_14166, TX(931), Value(0.7)}; call(G.blend3_1228, undefined, t15218, uint32_t(3)); }); Value tip2_14178 = ({ const Value t15219[] = {base10_14166, TX(932), Value(0.86)}; call(G.blend3_1228, undefined, t15219, uint32_t(3)); });
Value s2_14179 = (go4_14173 ? ({ const Value t15220[] = {Value(1.0), Value((0.5 - (0.5 * num(({ const Value t15221[] = {Value((f3_14174 * G.TAU18_1265))}; call(G.cos4_1267, undefined, t15221, uint32_t(1)); }))))), Value((0.4 + (0.6 * big3_14175)))}; call(G.mix3_257, undefined, t15220, uint32_t(3)); }) : Value(0.0)); double E2_14180 = (go4_14173 ? (0.5 - (0.5 * num(({ const Value t15222[] = {Value((f3_14174 * G.TAU18_1265))}; call(G.cos4_1267, undefined, t15222, uint32_t(1)); })))) : 0.0); double air_14181 = (go4_14173 ? (big3_14175 * (0.05 + (0.034 * num(({ const Value t15223[] = {Value(((f3_14174 * G.TAU18_1265) * 2.0))}; call(G.cos4_1267, undefined, t15223, uint32_t(1)); }))))) : 0.0); Value B13_14182 = ({ const Value t15227 = (go4_14173 ? ({ const Value t15224[] = {get(G.H__1292, NM(864), SITE(9908)), get(G.H__1292, NM(96), SITE(9909)), Value((E2_14180 * (0.45 + (0.55 * big3_14175))))}; call(G.between_1276, undefined, t15224, uint32_t(3)); }) : (truthy(eat_14171) ? ({ const Value t15225[] = {get(G.H__1292, NM(594), SITE(9910)), get(G.H__1292, NM(479), SITE(9911)), eat_14171}; call(G.between_1276, undefined, t15225, uint32_t(3)); }) : ({ const Value t15226[] = {get(G.H__1292, NM(594), SITE(9912)), get(G.H__1292, NM(664), SITE(9913)), tall2_14176}; call(G.between_1276, undefined, t15226, uint32_t(3)); }))); ({ const Value t15228[] = {Value(function(w971, "", 1, {Value(air_14181)}, 2))}; invoke(t15227, NM(16), SITE(9914), t15228, uint32_t(1)); }); }); Value st4_14183 = element(B13_14182, 3.0); Value fr_14184 = element(B13_14182, 7.0);


(void)f973(1.0, c2_14158, go4_14173, B13_14182, fr_14184, tall2_14176, eat_14171, f3_14174, big3_14175);
(void)({ const Value t15229 = K_14163; invoke(t15229, NM(48), SITE(9915), nullptr, uint32_t(0)); });
(void)({ const Value t15230 = K_14163; ({ const Value t15231[] = {far7_14172}; invoke(t15230, NM(182), SITE(9916), t15231, uint32_t(1)); }); });
Value t_14187 = listed({Value((num(({ const Value t15232[] = {element(element(B13_14182, 1.0), 0.0), element(element(B13_14182, 2.0), 0.0), Value(0.3)}; call(G.mix3_257, undefined, t15232, uint32_t(3)); })) - 0.012)), ({ const Value t15233[] = {element(element(B13_14182, 1.0), 1.0), element(element(B13_14182, 2.0), 1.0), Value(0.3)}; call(G.mix3_257, undefined, t15233, uint32_t(3)); })});
(void)({ const Value t15234 = c2_14158; invoke(t15234, NM(180), SITE(9917), nullptr, uint32_t(0)); });
(void)({ const Value t15235 = c2_14158; ({ const Value t15236[] = {element(t_14187, 0.0), element(t_14187, 1.0), Value(0.04), Value(0.024), Value((go4_14173 ? (-0.5) : 0.5)), Value(0.0), Value(G.TAU18_1265)}; invoke(t15235, NM(181), SITE(9918), t15236, uint32_t(7)); }); });
(void)({ const Value t15237 = K_14163; invoke(t15237, NM(48), SITE(9919), nullptr, uint32_t(0)); });
(void)({ const Value t15238 = K_14163; ({ const Value t15239[] = {belly_14177}; invoke(t15238, NM(182), SITE(9920), t15239, uint32_t(1)); }); });
(void)({ const Value t15240 = c2_14158; invoke(t15240, NM(180), SITE(9921), nullptr, uint32_t(0)); });
(void)({ const Value t15241 = c2_14158; ({ const Value t15242[] = {Value((num(element(t_14187, 0.0)) - 0.002)), add(element(t_14187, 1.0), Value(0.011)), Value(0.034), Value(0.013), Value((go4_14173 ? (-0.5) : 0.4)), Value(0.0), Value(G.TAU18_1265)}; invoke(t15241, NM(181), SITE(9922), t15242, uint32_t(7)); }); });
(void)({ const Value t15243 = K_14163; ({ const Value t15244[] = {tip2_14178}; invoke(t15243, NM(182), SITE(9923), t15244, uint32_t(1)); }); });
Value N8_14188 = (go4_14173 ? listed({Value((num(element(fr_14184, 0.0)) - 0.012)), add(element(fr_14184, 1.0), Value(0.015))}) : listed({({ const Value t15245[] = {({ const Value t15246[] = {Value(0.128), Value(0.178), eat_14171}; call(G.mix3_257, undefined, t15246, uint32_t(3)); }), Value(0.042), tall2_14176}; call(G.mix3_257, undefined, t15245, uint32_t(3)); }), ({ const Value t15247[] = {({ const Value t15248[] = {Value(0.275), Value(0.165), eat_14171}; call(G.mix3_257, undefined, t15248, uint32_t(3)); }), Value(0.405), tall2_14176}; call(G.mix3_257, undefined, t15247, uint32_t(3)); })})); Value turn6_14189 = (go4_14173 ? Value(((-0.12) + (0.1 * E2_14180))) : ({ Value t15250 = ({ const Value t15249[] = {Value((-0.12)), Value((-0.72)), eat_14171}; call(G.mix3_257, undefined, t15249, uint32_t(3)); }); add(t15250, Value((0.06 * num(tall2_14176)))); }));
if ((go4_14173 || less(tall2_14176, Value(0.3), 0))) {
{
(void)f973((go4_14173 ? 0.0 : 2.0), c2_14158, go4_14173, B13_14182, fr_14184, tall2_14176, eat_14171, f3_14174, big3_14175);
(void)({ const Value t15251 = K_14163; invoke(t15251, NM(48), SITE(9924), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t15252 = c2_14158; invoke(t15252, NM(180), SITE(9925), nullptr, uint32_t(0)); });
(void)({ const Value t15253[] = {c2_14158, B13_14182}; call(G.trace2_1275, undefined, t15253, uint32_t(2)); });
(void)({ const Value t15254 = K_14163; invoke(t15254, NM(48), SITE(9926), nullptr, uint32_t(0)); });
(void)({ const Value t15255 = K_14163; ({ const Value t15256[] = {base10_14166}; invoke(t15255, NM(182), SITE(9927), t15256, uint32_t(1)); }); });
(void)({ const Value t15257 = K_14163; ({ const Value t15258[] = {Value(((0.3 + air_14181) + (num(tall2_14176) * 0.1))), Value(0.2), Value(0.13)}; invoke(t15257, NM(984), SITE(9928), t15258, uint32_t(3)); }); });
if (truthy(fine_14168)) {
{
(void)({ const Value t15259 = c2_14158; invoke(t15259, NM(180), SITE(9929), nullptr, uint32_t(0)); });
(void)({ const Value t15260[] = {c2_14158, listed({element(B13_14182, 9.0), listed({Value((num(({ const Value t15261[] = {element(element(B13_14182, 9.0), 0.0), element(element(B13_14182, 8.0), 0.0), Value(0.5)}; call(G.mix3_257, undefined, t15261, uint32_t(3)); })) - 0.012)), add(({ const Value t15262[] = {element(element(B13_14182, 9.0), 1.0), element(element(B13_14182, 8.0), 1.0), Value(0.5)}; call(G.mix3_257, undefined, t15262, uint32_t(3)); }), Value(0.004))}), listed({({ const Value t15263[] = {element(element(B13_14182, 9.0), 0.0), element(element(B13_14182, 10.0), 0.0), Value(0.4)}; call(G.mix3_257, undefined, t15263, uint32_t(3)); }), add(({ const Value t15264[] = {element(element(B13_14182, 9.0), 1.0), element(element(B13_14182, 10.0), 1.0), Value(0.4)}; call(G.mix3_257, undefined, t15264, uint32_t(3)); }), Value(0.035))}), listed({({ const Value t15265[] = {element(element(B13_14182, 10.0), 0.0), element(element(B13_14182, 11.0), 0.0), Value(0.4)}; call(G.mix3_257, undefined, t15265, uint32_t(3)); }), add(({ const Value t15266[] = {element(element(B13_14182, 10.0), 1.0), element(element(B13_14182, 11.0), 1.0), Value(0.4)}; call(G.mix3_257, undefined, t15266, uint32_t(3)); }), Value(0.03))}), listed({Value((num(element(element(B13_14182, 11.0), 0.0)) - 0.05)), add(element(element(B13_14182, 11.0), 1.0), Value(0.012))}), element(B13_14182, 11.0), element(B13_14182, 10.0)})}; call(G.trace2_1275, undefined, t15260, uint32_t(2)); });
(void)({ const Value t15267 = K_14163; ({ const Value t15268[] = {({ const Value t15269[] = {base10_14166, TX(931), Value(0.55)}; call(G.blend3_1228, undefined, t15269, uint32_t(3)); })}; invoke(t15267, NM(182), SITE(9930), t15268, uint32_t(1)); }); });
}
}
if (!go4_14173) {
{
(void)({ const Value t15270 = c2_14158; invoke(t15270, NM(180), SITE(9931), nullptr, uint32_t(0)); });
(void)({ const Value t15271[] = {c2_14158, listed({listed({Value((-0.262)), Value(0.035)}), listed({Value((-0.285)), Value(0.1)}), listed({Value((-0.24)), Value(0.175)}), listed({Value((-0.16)), Value(0.2)}), listed({Value((-0.075)), Value(0.175)}), listed({Value((-0.045)), Value(0.11)}), listed({Value((-0.08)), Value(0.045)}), listed({Value((-0.17)), Value(0.022)})})}; call(G.trace2_1275, undefined, t15271, uint32_t(2)); });
(void)({ const Value t15272 = K_14163; ({ const Value t15273[] = {base10_14166}; invoke(t15272, NM(182), SITE(9932), t15273, uint32_t(1)); }); });
(void)({ const Value t15274 = K_14163; ({ const Value t15275[] = {Value(0.24), Value(0.22)}; invoke(t15274, NM(984), SITE(9933), t15275, uint32_t(2)); }); });
if (truthy(near13_14167)) {
{
(void)({ const Value t15276 = c2_14158; invoke(t15276, NM(180), SITE(9934), nullptr, uint32_t(0)); });
(void)({ const Value t15277 = c2_14158; ({ const Value t15278[] = {Value((-0.2)), Value(0.195)}; invoke(t15277, NM(187), SITE(9935), t15278, uint32_t(2)); }); });
(void)({ const Value t15279 = c2_14158; ({ const Value t15280[] = {Value((-0.1)), Value(0.215), Value((-0.03)), Value(0.15), Value((-0.052)), Value(0.085)}; invoke(t15279, NM(244), SITE(9936), t15280, uint32_t(6)); }); });
(void)({ const Value t15281 = c2_14158; ({ const Value t15282[] = {Value((-0.06)), Value(0.055), Value((-0.085)), Value(0.042)}; invoke(t15281, NM(243), SITE(9937), t15282, uint32_t(4)); }); });
(void)({ const Value t15283 = K_14163; ({ const Value t15284[] = {TX(933), Value(0.006)}; invoke(t15283, NM(334), SITE(9938), t15284, uint32_t(2)); }); });
}
}
}
}
if (!go4_14173) {
{
(void)f973(2.0, c2_14158, go4_14173, B13_14182, fr_14184, tall2_14176, eat_14171, f3_14174, big3_14175);
if (less(tall2_14176, Value(0.3), 3)) {
(void)({ const Value t15285 = K_14163; invoke(t15285, NM(48), SITE(9939), nullptr, uint32_t(0)); });
}
(void)({ const Value t15286 = K_14163; ({ const Value t15287[] = {base10_14166}; invoke(t15286, NM(182), SITE(9940), t15287, uint32_t(1)); }); });
(void)({ const Value t15288 = K_14163; ({ const Value t15289[] = {Value((0.24 + (num(tall2_14176) * 0.16))), Value(0.16)}; invoke(t15288, NM(984), SITE(9941), t15289, uint32_t(2)); }); });
(void)f973(0.0, c2_14158, go4_14173, B13_14182, fr_14184, tall2_14176, eat_14171, f3_14174, big3_14175);
(void)({ const Value t15290 = K_14163; invoke(t15290, NM(48), SITE(9942), nullptr, uint32_t(0)); });
(void)({ const Value t15291 = K_14163; ({ const Value t15292[] = {({ const Value t15293[] = {base10_14166, TX(931), Value(0.12)}; call(G.blend3_1228, undefined, t15293, uint32_t(3)); })}; invoke(t15291, NM(182), SITE(9943), t15292, uint32_t(1)); }); });
if (truthy(({ const Value t15294 = near13_14167; !truthy(t15294) ? t15294 : Value(less(tall2_14176, Value(0.3), 0)); }))) {
{
(void)({ const Value t15295 = c2_14158; invoke(t15295, NM(180), SITE(9944), nullptr, uint32_t(0)); });
(void)({ const Value t15296 = c2_14158; ({ const Value t15297[] = {Value(0.085), Value(0.1)}; invoke(t15296, NM(187), SITE(9945), t15297, uint32_t(2)); }); });
(void)({ const Value t15298 = c2_14158; ({ const Value t15299[] = {Value(0.07), Value(0.16), Value(0.1), Value(0.21)}; invoke(t15298, NM(243), SITE(9946), t15299, uint32_t(4)); }); });
(void)({ const Value t15300 = K_14163; ({ const Value t15301[] = {TX(934), Value(0.006)}; invoke(t15300, NM(334), SITE(9947), t15301, uint32_t(2)); }); });
}
}
}
} else {
{
(void)f973(0.0, c2_14158, go4_14173, B13_14182, fr_14184, tall2_14176, eat_14171, f3_14174, big3_14175);
(void)({ const Value t15302 = K_14163; ({ const Value t15303[] = {base10_14166}; invoke(t15302, NM(182), SITE(9948), t15303, uint32_t(1)); }); });
(void)({ const Value t15304 = K_14163; ({ const Value t15305[] = {Value((0.24 + air_14181)), Value(0.16)}; invoke(t15304, NM(984), SITE(9949), t15305, uint32_t(2)); }); });
}
}
(void)({ const Value t15306 = c2_14158; invoke(t15306, NM(180), SITE(9950), nullptr, uint32_t(0)); });
(void)({ Value t15311 = listed({listed({({ const Value t15307[] = {element(element(B13_14182, 5.0), 0.0), element(element(B13_14182, 7.0), 0.0), Value(0.55)}; call(G.mix3_257, undefined, t15307, uint32_t(3)); }), ({ const Value t15308[] = {element(element(B13_14182, 5.0), 1.0), element(element(B13_14182, 8.0), 1.0), Value(0.4)}; call(G.mix3_257, undefined, t15308, uint32_t(3)); })}), listed({Value((num(({ const Value t15309[] = {element(fr_14184, 0.0), element(N8_14188, 0.0), Value(0.55)}; call(G.mix3_257, undefined, t15309, uint32_t(3)); })) - 0.01)), Value((num(({ const Value t15310[] = {element(fr_14184, 1.0), element(N8_14188, 1.0), Value(0.5)}; call(G.mix3_257, undefined, t15310, uint32_t(3)); })) - 0.012))}), listed({add(element(N8_14188, 0.0), Value(0.004)), add(element(N8_14188, 1.0), Value(0.018))})}); f892(c2_14158, t15311, listed({Value(0.074), Value(0.06), Value(0.044)})); });
(void)({ const Value t15312 = K_14163; ({ const Value t15313[] = {base10_14166}; invoke(t15312, NM(182), SITE(9951), t15313, uint32_t(1)); }); });
(void)({ const Value t15314 = c2_14158; invoke(t15314, NM(35), SITE(9952), nullptr, uint32_t(0)); });
(void)({ const Value t15315 = c2_14158; ({ const Value t15316[] = {element(N8_14188, 0.0), element(N8_14188, 1.0)}; invoke(t15315, NM(201), SITE(9953), t15316, uint32_t(2)); }); });
(void)({ const Value t15317 = c2_14158; ({ const Value t15318[] = {turn6_14189}; invoke(t15317, NM(650), SITE(9954), t15318, uint32_t(1)); }); });
double hs_14190 = (truthy(get(K_14163, NM(982), SITE(9955))) ? 1.2 : 1.0);
(void)({ const Value t15319 = c2_14158; ({ const Value t15320[] = {Value(hs_14190), Value(hs_14190)}; invoke(t15319, NM(176), SITE(9956), t15320, uint32_t(2)); }); });
double fl_14191 = (truthy(near13_14167) ? (({ Value t15323 = ({ const Value t15321[] = {T5_14165, id_14164, Value(3.7), Value(0.5), Value(0.3), Value(0.44), Value(0.03), Value(4.0)}; call(G.spell_1253, undefined, t15321, uint32_t(8)); }); (num(t15323) * num(({ const Value t15322[] = {Value((num(T5_14165) * 30.0))}; call(G.sin4_1266, undefined, t15322, uint32_t(1)); }))); }) * 0.12) : 0.0);

double A3_14193 = (go4_14173 ? (2.62 - (0.25 * E2_14180)) : ({ double t15326 = ({ Value t15325 = ({ const Value t15324[] = {Value(1.92), Value(2.15), eat_14171}; call(G.mix3_257, undefined, t15324, uint32_t(3)); }); (num(t15325) - (0.14 * num(tall2_14176))); }); (t15326 - (num(turn6_14189) * 0.8)); }));
(void)f974(((A3_14193 - 0.26) - fl_14191), 0.016, K_14163, o_14162, c2_14158, base10_14166, fine_14168, tip2_14178, near13_14167);
if (truthy(fine_14168)) {
{
(void)({ const double t15327 = (num(al_14170) * num(get(K_14163, NM(208), SITE(9957)))); set(c2_14158, NM(30), Value(t15327), SITE(9958)); t15327; });
(void)({ const Value t15328 = get(K_14163, NM(49), SITE(9959)); set(c2_14158, NM(179), t15328, SITE(9960)); t15328; });
(void)({ const double t15329 = (num(get(K_14163, NM(979), SITE(9961))) * 2.0); set(c2_14158, NM(183), Value(t15329), SITE(9962)); t15329; });
(void)({ const Value t15330 = c2_14158; ({ const Value t15331[] = {G.HH_1293}; invoke(t15330, NM(184), SITE(9963), t15331, uint32_t(1)); }); });
(void)({ const Value t15332 = al_14170; set(c2_14158, NM(30), t15332, SITE(9964)); t15332; });
}
}
(void)({ const Value t15333 = base10_14166; set(c2_14158, NM(27), t15333, SITE(9965)); t15333; });
(void)({ const Value t15334 = c2_14158; ({ const Value t15335[] = {G.HH_1293}; invoke(t15334, NM(182), SITE(9966), t15335, uint32_t(1)); }); });
if (truthy(fine_14168)) {
{
(void)({ const Value t15336 = c2_14158; invoke(t15336, NM(180), SITE(9967), nullptr, uint32_t(0)); });
(void)({ const Value t15337[] = {c2_14158, listed({listed({Value(0.118), Value((-0.01))}), listed({Value(0.085), Value((-0.029))}), listed({Value(0.025), Value((-0.038))}), listed({Value((-0.01)), Value((-0.03))}), listed({Value(0.03), Value((-0.012))}), listed({Value(0.08), Value((-0.002))})})}; call(G.trace2_1275, undefined, t15337, uint32_t(2)); });
(void)({ const Value t15338 = K_14163; ({ const Value t15339[] = {belly_14177}; invoke(t15338, NM(182), SITE(9968), t15339, uint32_t(1)); }); });
(void)({ const Value t15340 = c2_14158; invoke(t15340, NM(180), SITE(9969), nullptr, uint32_t(0)); });
(void)({ const Value t15341 = c2_14158; ({ const Value t15342[] = {Value(0.05), Value(0.035), Value(0.023), Value(0.019), Value((-0.3)), Value(0.0), Value(G.TAU18_1265)}; invoke(t15341, NM(181), SITE(9970), t15342, uint32_t(7)); }); });
(void)({ const Value t15343 = K_14163; ({ const Value t15344[] = {({ const Value t15345[] = {base10_14166, TX(931), Value(0.42)}; call(G.blend3_1228, undefined, t15345, uint32_t(3)); })}; invoke(t15343, NM(182), SITE(9971), t15344, uint32_t(1)); }); });
}
}
(void)f974((A3_14193 + fl_14191), 0.0, K_14163, o_14162, c2_14158, base10_14166, fine_14168, tip2_14178, near13_14167);
(void)({ const Value t15346 = K_14163; ({ const Value t15347[] = {Value(0.052), Value(0.036), Value(0.0132), TX(935)}; invoke(t15346, NM(954), SITE(9972), t15347, uint32_t(4)); }); });
if (truthy(near13_14167)) {
{
(void)({ const Value t15348 = c2_14158; invoke(t15348, NM(180), SITE(9973), nullptr, uint32_t(0)); });
(void)({ const Value t15349 = c2_14158; ({ const Value t15350[] = {Value(0.119), Value(0.01), Value(0.007), Value(0.0055), Value((-0.6)), Value(0.0), Value(G.TAU18_1265)}; invoke(t15349, NM(181), SITE(9974), t15350, uint32_t(7)); }); });
(void)({ const Value t15351 = K_14163; ({ const Value t15352[] = {TX(936)}; invoke(t15351, NM(182), SITE(9975), t15352, uint32_t(1)); }); });
(void)({ const Value t15353 = c2_14158; invoke(t15353, NM(180), SITE(9976), nullptr, uint32_t(0)); });
(void)({ const Value t15354 = c2_14158; ({ const Value t15355[] = {Value(0.119), Value(0.004)}; invoke(t15354, NM(187), SITE(9977), t15355, uint32_t(2)); }); });
(void)({ const Value t15356 = c2_14158; ({ const Value t15357[] = {Value(0.112), Value(((-0.008) - (truthy(eat_14171) ? (0.004 * num(({ const Value t15358[] = {Value((num(T5_14165) * 22.0))}; call(G.sin4_1266, undefined, t15358, uint32_t(1)); }))) : 0.0))), Value(0.098), Value((-0.01))}; invoke(t15356, NM(243), SITE(9978), t15357, uint32_t(4)); }); });
(void)({ const Value t15359 = K_14163; ({ const Value t15360[] = {TX(937), Value(0.004)}; invoke(t15359, NM(334), SITE(9979), t15360, uint32_t(2)); }); });
if (truthy(close3_14169)) {
{
(void)({ const Value t15361 = c2_14158; invoke(t15361, NM(180), SITE(9980), nullptr, uint32_t(0)); });
for (Walk t15362(listed({Value((-0.018)), Value(0.0), Value(0.016)})); t15362.next();) { Value e_14236 = t15362.now();
{
(void)({ const Value t15363 = c2_14158; ({ const Value t15364[] = {Value(0.1), Value((0.0 + (num(e_14236) * 0.3)))}; invoke(t15363, NM(187), SITE(9981), t15364, uint32_t(2)); }); });
(void)({ const Value t15365 = c2_14158; ({ const Value t15366[] = {Value(0.12), add(Value((-0.012)), e_14236), Value(0.15), Value(((-0.016) + (num(e_14236) * 1.8)))}; invoke(t15365, NM(243), SITE(9982), t15366, uint32_t(4)); }); });
}
}
(void)({ const Value t15367 = K_14163; ({ const Value t15368[] = {TX(938), Value(0.0025)}; invoke(t15367, NM(334), SITE(9983), t15368, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t15369 = c2_14158; invoke(t15369, NM(40), SITE(9984), nullptr, uint32_t(0)); });
(void)({ const Value t15370 = c2_14158; invoke(t15370, NM(40), SITE(9985), nullptr, uint32_t(0)); });
return undefined;
}
Value w970(const Call& c) { (void)c;  return Value(f970(c[0], c[1], c[2], c[3], c[4])); }
// function 37823
Value w1007(const Call& c) { (void)c;     Value u2_14498 = c[0]; 
return Value(equal(get(u2_14498, NM(164), SITE(10513)), TX(182)));
}
// function 39118
Value w1093(const Call& c) { Globals& G = *now_; (void)c;   const Value B13_15005 = c.fn->held_()[0]; const Value K_15003 = c.fn->held_()[1]; const Value i_15004 = c.fn->held_()[2]; const bool m3_15008 = truthy(c.fn->held_()[3]); const Value x_15007 = c.fn->held_()[4];  Value p_15010 = c[0]; Value n3_15011 = c[1]; 
return ({ const Value t17330 = B13_15005; ({ const Value t17331[] = {({ const Value t17335 = ({ const Value t17332[] = {get(K_15003, NM(150), SITE(11310)), get(i_15004, NM(78), SITE(11311)), p_15010}; call(G.moneyAt_341, undefined, t17332, uint32_t(3)); }); !t17335.none() ? t17335 : ({ const Value t17333 = (m3_15008 ? Value((num(p_15010) * 1.9)) : p_15010); ({ const Value t17334[] = {Value(2.0)}; invoke(t17333, NM(195), SITE(11312), t17334, uint32_t(1)); }); }); }), x_15007, Value((4.55 - (num(n3_15011) * 0.72))), Value(0.62), ({ const Value t17336 = K_15003; ({ const Value t17337[] = {(truthy(n3_15011) ? listed({Value(226.0), Value(214.0), Value(160.0)}) : listed({Value(255.0), Value(205.0), Value(96.0)})), Value(0.95)}; invoke(t17336, NM(263), SITE(11313), t17337, uint32_t(2)); }); }), Value(700.0), TX(11)}; invoke(t17330, NM(39), SITE(11314), t17331, uint32_t(7)); }); });
}
// function 40322
static Sleeper g1166(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_15353 = c[0]; 
Value v_15354 = (co_await Each{({ const Value t18368 = S37_15353; ({ const Value t18369[] = {made(SHAPE(237), {TX(1264), TX(639), Value((num(({ const Value t18370 = get(get(S37_15353, NM(1071), SITE(11881)), NM(1005), SITE(11882)); !t18370.none() ? t18370 : Value(0.0); })) - 5.0))})}; invoke(t18368, NM(1072), SITE(11883), t18369, uint32_t(1)); }); })});
if (!truthy(v_15354)) {
co_return undefined;
}
Value a2_15355 = ({ const Value t18371 = v_15354; ({ const Value t18372[] = {TX(996)}; invoke(t18371, NM(581), SITE(11884), t18372, uint32_t(1)); }); }); Value b_15356 = ({ const Value t18373 = v_15354; ({ const Value t18374[] = {TX(1219), Value(0.8)}; invoke(t18373, NM(581), SITE(11885), t18374, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t18375 = S37_15353; ({ const Value t18376[] = {({ const Value t18377 = a2_15355; ({ const Value t18378[] = {Value((num(get(v_15354, NM(653), SITE(11886))) - 0.7)), get(v_15354, NM(115), SITE(11887))}; invoke(t18377, NM(1062), SITE(11888), t18378, uint32_t(2)); }); }), ({ const Value t18379 = b_15356; ({ const Value t18380[] = {add(get(v_15354, NM(387), SITE(11889)), Value(0.8)), get(v_15354, NM(115), SITE(11890))}; invoke(t18379, NM(1062), SITE(11891), t18380, uint32_t(2)); }); })}; invoke(t18375, NM(300), SITE(11892), t18376, uint32_t(2)); }); })});
(void)({ const double t18381 = 1.0; set(a2_15355, NM(145), Value(t18381), SITE(11893)); t18381; });
(void)({ const double t18382 = (-1.0); set(b_15356, NM(145), Value(t18382), SITE(11894)); t18382; });
(void)(co_await Each{({ const Value t18383 = S37_15353; ({ const Value t18384[] = {({ const Value t18385 = a2_15355; ({ const Value t18386[] = {TX(1112), Value(6.0)}; invoke(t18385, NM(1066), SITE(11895), t18386, uint32_t(2)); }); }), ({ const Value t18387 = b_15356; ({ const Value t18388[] = {TX(1015), Value(6.0), made(SHAPE(140), {TX(1104)})}; invoke(t18387, NM(1066), SITE(11896), t18388, uint32_t(3)); }); })}; invoke(t18383, NM(300), SITE(11897), t18384, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18389 = S37_15353; ({ const Value t18390[] = {({ const Value t18391 = a2_15355; ({ const Value t18392[] = {TX(1086), Value(3.0)}; invoke(t18391, NM(1066), SITE(11898), t18392, uint32_t(2)); }); }), ({ const Value t18393 = b_15356; ({ const Value t18394[] = {TX(800), Value(3.0)}; invoke(t18393, NM(1066), SITE(11899), t18394, uint32_t(2)); }); })}; invoke(t18389, NM(300), SITE(11900), t18390, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18395 = a2_15355; ({ const Value t18396[] = {TX(212), Value(4.0)}; invoke(t18395, NM(1066), SITE(11901), t18396, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18397[] = {S37_15353, a2_15355, b_15356, Value(8.0)}; call(G.chat_6633, undefined, t18397, uint32_t(4)); })});
(void)(co_await Each{({ const Value t18398 = S37_15353; ({ const Value t18399[] = {({ const Value t18400 = v_15354; ({ const Value t18401[] = {a2_15355}; invoke(t18400, NM(1073), SITE(11902), t18401, uint32_t(1)); }); }), ({ const Value t18402 = v_15354; ({ const Value t18403[] = {b_15356, Value(0.6)}; invoke(t18402, NM(1073), SITE(11903), t18403, uint32_t(2)); }); })}; invoke(t18398, NM(300), SITE(11904), t18399, uint32_t(2)); }); })});
(void)({ const Value t18404 = v_15354; invoke(t18404, NM(1074), SITE(11905), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t18405 = S37_15353; ({ const Value t18406[] = {Value(1.5)}; invoke(t18405, NM(1001), SITE(11906), t18406, uint32_t(1)); }); })});
(void)({ const Value t18407 = v_15354; invoke(t18407, NM(1075), SITE(11907), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1166(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1166(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 40458
Value w1191(const Call& c) { (void)c;   const Value d_15408 = c.fn->held_()[0]; const Value S37_15406 = c.fn->held_()[1];  Value a2_15410 = c[0]; Value i_15411 = c[1]; 
return ({ const Value t18701 = a2_15410; ({ const Value t18702[] = {({ Value t18703 = add(get(d_15408, NM(7), SITE(12102)), Value(0.8)); add(t18703, Value((num(i_15411) * 0.6))); }), get(S37_15406, NM(139), SITE(12103)), made(SHAPE(240), {Value(true)})}; invoke(t18701, NM(1062), SITE(12104), t18702, uint32_t(3)); }); });
}
// function 40469
static Sleeper g1195(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_15415 = c[0]; 
Value l_15416 = ({ const Value t18711[] = {S37_15415, Value(function(w1196, "", 1, {}, 2)), Value(2.0)}; call(G.group2_1475, undefined, t18711, uint32_t(3)); });
(void)(co_await Each{({ const Value t18712 = S37_15415; ({ Arr* t18713 = array(1); spread(t18713, ({ const Value t18714 = l_15416; ({ const Value t18715[] = {Value(function(w1197, "", 2, {S37_15415}, 2))}; invoke(t18714, NM(16), SITE(12109), t18715, uint32_t(1)); }); })); const Value t18713r = invoke(t18712, NM(300), SITE(12110), t18713->a, uint32_t(t18713->n)); keep(t18713); t18713r; }); })});
(void)(co_await Each{({ const Value t18716 = element(l_15416, 0.0); ({ const Value t18717[] = {TX(1292), Value(5.0), made(SHAPE(140), {TX(1292)})}; invoke(t18716, NM(1066), SITE(12111), t18717, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18718 = element(l_15416, 1.0); ({ const Value t18719[] = {TX(800), Value(3.0)}; invoke(t18718, NM(1066), SITE(12112), t18719, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18720 = S37_15415; ({ Arr* t18721 = array(1); spread(t18721, ({ const Value t18722 = l_15416; ({ const Value t18723[] = {Value(function(w1198, "", 1, {}, 2))}; invoke(t18722, NM(16), SITE(12113), t18723, uint32_t(1)); }); })); const Value t18721r = invoke(t18720, NM(300), SITE(12114), t18721->a, uint32_t(t18721->n)); keep(t18721); t18721r; }); })});
(void)(co_await Each{({ const Value t18724 = S37_15415; ({ Arr* t18725 = array(1); spread(t18725, ({ const Value t18726 = l_15416; ({ const Value t18727[] = {Value(function(w1199, "", 1, {}, 2))}; invoke(t18726, NM(16), SITE(12115), t18727, uint32_t(1)); }); })); const Value t18725r = invoke(t18724, NM(300), SITE(12116), t18725->a, uint32_t(t18725->n)); keep(t18725); t18725r; }); })});
(void)(co_await Each{({ const Value t18728 = S37_15415; ({ Arr* t18729 = array(1); spread(t18729, ({ const Value t18730 = l_15416; ({ const Value t18731[] = {Value(function(w1200, "", 1, {}, 2))}; invoke(t18730, NM(16), SITE(12117), t18731, uint32_t(1)); }); })); const Value t18729r = invoke(t18728, NM(300), SITE(12118), t18729->a, uint32_t(t18729->n)); keep(t18729); t18729r; }); })});
co_return undefined;
}
Value w1195(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1195(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 40479
static Sleeper g1202(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_15424 = c[0]; 
Value a2_15425 = ({ const Value t18754 = S37_15424; ({ const Value t18755[] = {({ Obj* t18756 = object(7); copyInto(t18756, ({ const Value t18757 = S37_15424; ({ const Value t18758[] = {TX(40)}; invoke(t18757, NM(696), SITE(12131), t18758, uint32_t(1)); }); })); t18756->put(NM(104), Value(2.0)); t18756->put(NM(105), TX(1296)); t18756->put(NM(810), TX(650)); t18756->put(NM(94), Value(1.0)); t18756->put(NM(165), Value(2.0)); t18756->put(NM(58), ({ 0.0; undefined; })); Value{t18756}; }), TX(13)}; invoke(t18754, NM(1064), SITE(12132), t18755, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t18759 = a2_15425; ({ const Value t18760[] = {Value((num(get(S37_15424, NM(7), SITE(12133))) - 1.5)), get(S37_15424, NM(139), SITE(12134))}; invoke(t18759, NM(1062), SITE(12135), t18760, uint32_t(2)); }); })});
(void)({ const double t18761 = 1.0; set(a2_15425, NM(145), Value(t18761), SITE(12136)); t18761; });
(void)({ const Value t18763 = ({ const Value t18762 = TX(1085); set(a2_15425, NM(144), t18762, SITE(12137)); t18762; }); set(a2_15425, NM(487), t18763, SITE(12138)); t18763; });
Value h4_15426 = ({ const Value t18764 = S37_15424; ({ const Value t18765[] = {TX(648), Value((num(get(S37_15424, NM(7), SITE(12139))) - 0.9)), get(S37_15424, NM(139), SITE(12140))}; invoke(t18764, NM(684), SITE(12141), t18765, uint32_t(3)); }); });
{ double i_15427 = 0.0;
for (; (i_15427 < 3.0); (i_15427 = (i_15427 + 1.0))) {
{
(void)({ const Value t18767 = S37_15424; ({ const Value t18768[] = {TX(1058), Value((-10.0)), a2_15425}; invoke(t18767, NM(1048), SITE(12142), t18768, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18769 = S37_15424; ({ const Value t18770[] = {({ const Value t18771 = S37_15424; ({ const Value t18772[] = {Value(9.0), Value(13.0)}; invoke(t18771, NM(146), SITE(12143), t18772, uint32_t(2)); }); })}; invoke(t18769, NM(1001), SITE(12144), t18770, uint32_t(1)); }); })});
}
} }
(void)({ const bool t18773 = true; set(h4_15426, NM(1070), Value(t18773), SITE(12145)); t18773; });
(void)({ const double t18774 = 0.0; set(a2_15425, NM(487), Value(t18774), SITE(12146)); t18774; });
(void)({ const Value t18775 = S37_15424; ({ const Value t18776[] = {TX(1297), Value((-18.0)), a2_15425}; invoke(t18775, NM(1048), SITE(12147), t18776, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18777 = a2_15425; ({ const Value t18778[] = {TX(1241), Value(2.4)}; invoke(t18777, NM(1066), SITE(12148), t18778, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18779 = a2_15425; ({ const Value t18780[] = {Value((-1.0))}; invoke(t18779, NM(581), SITE(12149), t18780, uint32_t(1)); }); })});
co_return undefined;
}
Value w1202(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1202(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// n 41134
Value w1311(const Call& c) { (void)c;     Value S37_15652 = c[0]; 
return ({ const Value t20141 = S37_15652; ({ const Value t20142[] = {Value(3.0), Value(4.0), Value(6.0)}; invoke(t20141, NM(1063), SITE(13116), t20142, uint32_t(3)); }); });
}
// function 41177
static Sleeper g1323(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value a2_15671 = c.fn->held_()[0]; const Value v_15668 = c.fn->held_()[1]; Box* i_15670 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value S37_15667 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t20256 = a2_15671; ({ const Value t20257[] = {Value(({ double t20258 = (num(get(v_15668, NM(7), SITE(13189))) - 2.6); (t20258 + (num(i_15670->v) * 1.05)); })), Value((num(get(v_15668, NM(115), SITE(13190))) - 0.1))}; invoke(t20256, NM(1062), SITE(13191), t20257, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20259 = a2_15671; ({ const Value t20260[] = {({ const Value t20261 = S37_15667; ({ const Value t20262[] = {TX(1055), TX(1385), TX(68), TX(67)}; invoke(t20261, NM(1063), SITE(13192), t20262, uint32_t(4)); }); }), ({ const Value t20263 = S37_15667; ({ const Value t20264[] = {Value(6.0), Value(10.0)}; invoke(t20263, NM(146), SITE(13193), t20264, uint32_t(2)); }); }), made(SHAPE(140), {({ 0.0; undefined; })})}; invoke(t20259, NM(1066), SITE(13194), t20260, uint32_t(3)); }); })});
if ((Jmod(num(i_15670->v), 3.0) == 1.0)) {
(void)(co_await Each{({ const Value t20265 = a2_15671; ({ const Value t20266[] = {({ const Value t20267 = S37_15667; ({ const Value t20268[] = {Value(6.0), Value(10.0)}; invoke(t20267, NM(146), SITE(13195), t20268, uint32_t(2)); }); })}; invoke(t20265, NM(388), SITE(13196), t20266, uint32_t(1)); }); })});
}
(void)(co_await Each{({ const Value t20269[] = {S37_15667, a2_15671, ({ const Value t20270 = S37_15667; ({ const Value t20271[] = {Value(4.0), Value(9.0)}; invoke(t20270, NM(146), SITE(13197), t20271, uint32_t(2)); }); })}; call(G.idle_6632, undefined, t20269, uint32_t(3)); })});
co_return undefined;
}
Value w1323(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1323(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41816
Value w1405(const Call& c) { (void)c;   const Value S37_15864 = c.fn->held_()[0];  Value i_15869 = c[0]; 
return ({ const Value t21723 = S37_15864; ({ const Value t21724[] = {TX(1466), null, made(SHAPE(233), {Value(({ double t21725 = (num(element(get(S37_15864, NM(348), SITE(14147)), 0.0)) - 1.0); (t21725 - (num(i_15869) * 0.8)); })), Value((num(get(S37_15864, NM(139), SITE(14148))) - 0.06)), Value((truthy(i_15869) ? 0.75 : 1.0))})}; invoke(t21723, NM(1065), SITE(14149), t21724, uint32_t(3)); }); });
}
// resting 42743
Value f1505(Value P15_16087) { Globals& G = *now_; 
Value R5_16088 = made(SHAPE(295), {TX(42)}); Value HOT3_16089 = listed({TX(35), TX(34), TX(62), TX(79)}); Value EU_16090 = listed({TX(36), TX(43)});
(void)({ const Value t23450[] = {TX(1499), Value(0.0), ({ Obj* t23451 = object(3); copyInto(t23451, R5_16088); t23451->put(NM(1047), TX(985)); t23451->put(NM(135), Value(5.0)); Value{t23451}; }), ({ const Value t23452[] = {made(SHAPE(296), {listed({TX(996), TX(1219), TX(1276), TX(1045), TX(1042)}), listed({Value(3.0), Value(4.0)})})}; call(G.meal_1483, undefined, t23452, uint32_t(1)); })}; call(P15_16087, undefined, t23450, uint32_t(4)); });
(void)({ const Value t23453[] = {TX(1500), Value(0.0), ({ Obj* t23454 = object(3); copyInto(t23454, R5_16088); t23454->put(NM(1047), TX(985)); t23454->put(NM(135), Value(3.0)); Value{t23454}; }), ({ const Value t23455[] = {made(SHAPE(297), {listed({TX(40), TX(995), TX(996), TX(1219)}), listed({Value(2.0)}), listed({Value(5.0), Value(7.0), Value(9.0)})})}; call(G.meal_1483, undefined, t23455, uint32_t(1)); })}; call(P15_16087, undefined, t23453, uint32_t(4)); });
(void)({ const Value t23456[] = {TX(1501), Value(0.0), ({ Obj* t23457 = object(3); copyInto(t23457, R5_16088); t23457->put(NM(1047), TX(985)); t23457->put(NM(135), Value(0.0)); Value{t23457}; }), ({ const Value t23458[] = {made(SHAPE(298), {listed({TX(1012), TX(1003)}), listed({Value(1.0), Value(1.0), Value(2.0)}), TX(9)})}; call(G.meal_1483, undefined, t23458, uint32_t(1)); })}; call(P15_16087, undefined, t23456, uint32_t(4)); });
(void)({ const Value t23459[] = {TX(1502), Value(0.0), ({ Obj* t23460 = object(3); copyInto(t23460, R5_16088); t23460->put(NM(1047), TX(985)); t23460->put(NM(135), Value(0.0)); Value{t23460}; }), ({ const Value t23461[] = {made(SHAPE(297), {listed({TX(1003), TX(1319)}), listed({Value(2.0), Value(3.0)}), listed({Value(3.0), Value(4.0)})})}; call(G.meal_1483, undefined, t23461, uint32_t(1)); })}; call(P15_16087, undefined, t23459, uint32_t(4)); });
(void)({ const Value t23462[] = {TX(1503), Value(0.0), ({ Obj* t23463 = object(3); copyInto(t23463, R5_16088); t23463->put(NM(1047), TX(985)); t23463->put(NM(135), Value(12.0)); Value{t23463}; }), ({ const Value t23464[] = {made(SHAPE(299), {listed({TX(1275)}), listed({Value(2.0), Value(3.0), Value(4.0)}), listed({listed({TX(1341), TX(1017)}), listed({TX(1341), TX(949)}), listed({TX(1497), TX(1000), TX(1498)})})})}; call(G.meal_1483, undefined, t23464, uint32_t(1)); })}; call(P15_16087, undefined, t23462, uint32_t(4)); });
(void)({ const Value t23465[] = {TX(1504), Value(0.0), ({ Obj* t23466 = object(3); copyInto(t23466, R5_16088); t23466->put(NM(1047), TX(985)); t23466->put(NM(135), Value(10.0)); Value{t23466}; }), ({ const Value t23467[] = {made(SHAPE(299), {listed({TX(1042)}), listed({Value(2.0), Value(3.0), Value(4.0)}), listed({listed({TX(1497), TX(1000), TX(1498)}), listed({TX(1341), TX(1017)}), listed({TX(1197), TX(68)})})})}; call(G.meal_1483, undefined, t23467, uint32_t(1)); })}; call(P15_16087, undefined, t23465, uint32_t(4)); });
(void)({ const Value t23468[] = {TX(1505), Value(1.0), ({ Obj* t23469 = object(3); copyInto(t23469, R5_16088); t23469->put(NM(1047), TX(985)); t23469->put(NM(135), Value(10.0)); Value{t23469}; }), ({ const Value t23470[] = {made(SHAPE(300), {listed({TX(40), TX(995), TX(996)}), listed({Value(4.0)}), listed({Value(7.0), Value(9.0)}), listed({listed({TX(1342), TX(1016)}), listed({TX(1197), TX(1016)}), listed({TX(1197), ({ 0.0; undefined; })})}), Value(function(w1506, "each", 2, {}, 0))})}; call(G.meal_1483, undefined, t23470, uint32_t(1)); })}; call(P15_16087, undefined, t23468, uint32_t(4)); });
(void)({ const Value t23471[] = {TX(1506), Value(0.0), ({ Obj* t23472 = object(3); copyInto(t23472, R5_16088); t23472->put(NM(1047), TX(985)); t23472->put(NM(135), Value(4.0)); Value{t23472}; }), ({ const Value t23473[] = {made(SHAPE(301), {listed({Value(1.0), Value(2.0)}), Value(function(w1507, "each", 3, {}, 0))})}; call(G.meal_1483, undefined, t23473, uint32_t(1)); })}; call(P15_16087, undefined, t23471, uint32_t(4)); });
(void)({ const Value t23474[] = {TX(1507), Value(0.0), ({ Obj* t23475 = object(4); copyInto(t23475, R5_16088); t23475->put(NM(1047), TX(348)); t23475->put(NM(1050), Value(1.0)); t23475->put(NM(520), Value(true)); Value{t23475}; }), Value(function(w1511, "", 1, {}, 0))}; call(P15_16087, undefined, t23474, uint32_t(4)); });
(void)({ const Value t23476[] = {TX(1508), Value(0.0), ({ Obj* t23477 = object(5); copyInto(t23477, R5_16088); t23477->put(NM(1047), TX(1022)); t23477->put(NM(1050), Value(1.0)); t23477->put(NM(520), Value(true)); t23477->put(NM(1052), Value(function(w1512, "when", 2, {}, 2))); Value{t23477}; }), Value(function(w1513, "", 1, {}, 0))}; call(P15_16087, undefined, t23476, uint32_t(4)); });
(void)({ const Value t23478[] = {TX(1509), Value(0.0), ({ Obj* t23479 = object(4); copyInto(t23479, R5_16088); t23479->put(NM(1047), TX(1022)); t23479->put(NM(4), Value(3.0)); t23479->put(NM(135), Value(9.0)); Value{t23479}; }), Value(function(w1514, "", 1, {}, 0))}; call(P15_16087, undefined, t23478, uint32_t(4)); });
(void)({ const Value t23480[] = {TX(1510), Value(0.0), ({ Obj* t23481 = object(4); copyInto(t23481, R5_16088); t23481->put(NM(1106), get(G.WC_1448, NM(127), SITE(15372))); t23481->put(NM(1047), TX(71)); t23481->put(NM(1050), Value(1.0)); Value{t23481}; }), Value(function(w1516, "", 1, {}, 0))}; call(P15_16087, undefined, t23480, uint32_t(4)); });
(void)({ const Value t23482[] = {TX(1511), Value(0.0), ({ Obj* t23483 = object(5); copyInto(t23483, R5_16088); t23483->put(NM(1106), Value((num(get(G.WC_1448, NM(1005), SITE(15373))) - 2.0))); t23483->put(NM(1047), TX(71)); t23483->put(NM(1050), Value(1.0)); t23483->put(NM(520), Value(true)); Value{t23483}; }), Value(function(w1517, "", 1, {}, 0))}; call(P15_16087, undefined, t23482, uint32_t(4)); });
(void)({ const Value t23484[] = {TX(1512), Value(0.0), ({ Obj* t23485 = object(5); copyInto(t23485, R5_16088); t23485->put(NM(1106), get(G.WC_1448, NM(1005), SITE(15374))); t23485->put(NM(1047), TX(71)); t23485->put(NM(1050), Value(1.0)); t23485->put(NM(520), Value(true)); Value{t23485}; }), Value(function(w1522, "", 1, {}, 0))}; call(P15_16087, undefined, t23484, uint32_t(4)); });
(void)({ const Value t23486[] = {TX(1513), Value(2.0), ({ Obj* t23487 = object(5); copyInto(t23487, R5_16088); t23487->put(NM(1106), get(G.WC_1448, NM(1005), SITE(15375))); t23487->put(NM(1047), TX(71)); t23487->put(NM(1050), Value(1.0)); t23487->put(NM(520), Value(true)); Value{t23487}; }), Value(function(w1523, "", 1, {}, 0))}; call(P15_16087, undefined, t23486, uint32_t(4)); });
(void)({ const Value t23488[] = {TX(1514), Value(0.0), ({ Obj* t23489 = object(5); copyInto(t23489, R5_16088); t23489->put(NM(1106), Value(G.BOARD2_1451)); t23489->put(NM(1047), TX(71)); t23489->put(NM(1050), Value(1.0)); t23489->put(NM(520), Value(true)); Value{t23489}; }), Value(function(w1524, "", 1, {}, 0))}; call(P15_16087, undefined, t23488, uint32_t(4)); });
(void)({ const Value t23490[] = {TX(1515), Value(0.0), ({ Obj* t23491 = object(5); copyInto(t23491, R5_16088); t23491->put(NM(1106), Value(G.SCOPE_1452)); t23491->put(NM(1047), TX(348)); t23491->put(NM(1050), Value(1.0)); t23491->put(NM(1091), listed({TX(64)})); Value{t23491}; }), Value(function(w1530, "", 1, {}, 0))}; call(P15_16087, undefined, t23490, uint32_t(4)); });
(void)({ const Value t23492[] = {TX(1516), Value(0.0), ({ Obj* t23493 = object(3); copyInto(t23493, R5_16088); t23493->put(NM(1047), TX(348)); t23493->put(NM(4), Value(3.0)); Value{t23493}; }), Value(function(w1531, "", 1, {}, 0))}; call(P15_16087, undefined, t23492, uint32_t(4)); });
(void)({ const Value t23494[] = {TX(1517), Value(0.0), ({ Obj* t23495 = object(4); copyInto(t23495, R5_16088); t23495->put(NM(1047), listed({TX(348), TX(993)})); t23495->put(NM(4), Value(3.4)); t23495->put(NM(135), Value(15.0)); Value{t23495}; }), Value(function(w1533, "", 1, {}, 0))}; call(P15_16087, undefined, t23494, uint32_t(4)); });
(void)({ const Value t23496[] = {TX(1518), Value(0.0), ({ Obj* t23497 = object(4); copyInto(t23497, R5_16088); t23497->put(NM(1047), TX(348)); t23497->put(NM(4), Value(4.4)); t23497->put(NM(135), Value(7.0)); Value{t23497}; }), Value(function(w1534, "", 1, {}, 0))}; call(P15_16087, undefined, t23496, uint32_t(4)); });
(void)({ const Value t23498[] = {TX(1519), Value(0.0), ({ Obj* t23499 = object(4); copyInto(t23499, R5_16088); t23499->put(NM(1047), TX(348)); t23499->put(NM(4), Value(7.0)); t23499->put(NM(135), Value(8.0)); Value{t23499}; }), Value(function(w1540, "", 1, {}, 0))}; call(P15_16087, undefined, t23498, uint32_t(4)); });
(void)({ const Value t23500[] = {TX(1520), Value(0.0), ({ Obj* t23501 = object(4); copyInto(t23501, R5_16088); t23501->put(NM(1047), TX(348)); t23501->put(NM(4), Value(8.0)); t23501->put(NM(135), Value(12.0)); Value{t23501}; }), Value(function(w1543, "", 1, {}, 0))}; call(P15_16087, undefined, t23500, uint32_t(4)); });
(void)({ const Value t23502[] = {TX(1521), Value(0.0), ({ Obj* t23503 = object(3); copyInto(t23503, R5_16088); t23503->put(NM(1047), TX(348)); t23503->put(NM(4), Value(7.0)); Value{t23503}; }), Value(function(w1544, "", 1, {}, 0))}; call(P15_16087, undefined, t23502, uint32_t(4)); });
(void)({ const Value t23504[] = {TX(1522), Value(0.0), ({ Obj* t23505 = object(4); copyInto(t23505, R5_16088); t23505->put(NM(1047), TX(71)); t23505->put(NM(4), Value(3.0)); t23505->put(NM(135), Value(4.0)); Value{t23505}; }), Value(function(w1545, "", 1, {}, 0))}; call(P15_16087, undefined, t23504, uint32_t(4)); });
(void)({ const Value t23506[] = {TX(1523), Value(0.0), ({ Obj* t23507 = object(4); copyInto(t23507, R5_16088); t23507->put(NM(1047), TX(993)); t23507->put(NM(4), Value(4.0)); t23507->put(NM(135), Value(9.0)); Value{t23507}; }), Value(function(w1547, "", 1, {}, 0))}; call(P15_16087, undefined, t23506, uint32_t(4)); });
(void)({ const Value t23508[] = {TX(1524), Value(1.0), ({ Obj* t23509 = object(4); copyInto(t23509, R5_16088); t23509->put(NM(1047), listed({TX(993), TX(348)})); t23509->put(NM(4), Value(4.0)); t23509->put(NM(135), Value(7.0)); Value{t23509}; }), Value(function(w1557, "", 1, {}, 0))}; call(P15_16087, undefined, t23508, uint32_t(4)); });
(void)({ const Value t23510[] = {TX(1525), Value(1.0), ({ Obj* t23511 = object(4); t23511->put(NM(1051), TX(1069)); copyInto(t23511, R5_16088); t23511->put(NM(1047), TX(985)); t23511->put(NM(135), Value(12.0)); Value{t23511}; }), Value(function(w1558, "", 1, {}, 0))}; call(P15_16087, undefined, t23510, uint32_t(4)); });
(void)({ const Value t23512[] = {TX(1526), Value(1.0), ({ Obj* t23513 = object(5); copyInto(t23513, R5_16088); t23513->put(NM(1047), TX(348)); t23513->put(NM(4), Value(3.0)); t23513->put(NM(135), Value(12.0)); t23513->put(NM(224), Value(false)); Value{t23513}; }), Value(function(w1559, "", 1, {}, 0))}; call(P15_16087, undefined, t23512, uint32_t(4)); });
(void)({ const Value t23514[] = {TX(1527), Value(1.0), ({ Obj* t23515 = object(4); copyInto(t23515, R5_16088); t23515->put(NM(1047), TX(348)); t23515->put(NM(4), Value(2.6)); t23515->put(NM(224), Value(false)); Value{t23515}; }), Value(function(w1561, "", 1, {}, 0))}; call(P15_16087, undefined, t23514, uint32_t(4)); });
(void)({ const Value t23516[] = {TX(1528), Value(2.0), ({ Obj* t23517 = object(5); copyInto(t23517, R5_16088); t23517->put(NM(1047), TX(348)); t23517->put(NM(4), Value(3.0)); t23517->put(NM(135), Value(23.0)); t23517->put(NM(1046), HOT3_16089); Value{t23517}; }), Value(function(w1562, "", 1, {}, 0))}; call(P15_16087, undefined, t23516, uint32_t(4)); });
(void)({ const Value t23518[] = {TX(1529), Value(2.0), ({ Obj* t23519 = object(5); copyInto(t23519, R5_16088); t23519->put(NM(1047), listed({TX(71), TX(993)})); t23519->put(NM(4), Value(3.0)); t23519->put(NM(135), Value(13.0)); t23519->put(NM(224), Value(false)); Value{t23519}; }), Value(function(w1563, "", 1, {}, 0))}; call(P15_16087, undefined, t23518, uint32_t(4)); });
(void)({ const Value t23520[] = {TX(1530), Value(2.0), ({ Obj* t23521 = object(3); copyInto(t23521, R5_16088); t23521->put(NM(1047), TX(985)); t23521->put(NM(135), Value(3.0)); Value{t23521}; }), Value(function(w1564, "", 1, {}, 0))}; call(P15_16087, undefined, t23520, uint32_t(4)); });
(void)({ const Value t23522[] = {TX(1531), Value(2.0), ({ Obj* t23523 = object(6); t23523->put(NM(1051), TX(1069)); copyInto(t23523, R5_16088); t23523->put(NM(1046), listed({TX(36), TX(43), TX(35), TX(34)})); t23523->put(NM(1047), TX(348)); t23523->put(NM(4), Value(6.0)); t23523->put(NM(135), Value(6.0)); Value{t23523}; }), Value(function(w1565, "", 1, {}, 0))}; call(P15_16087, undefined, t23522, uint32_t(4)); });
(void)({ const Value t23524[] = {TX(1532), Value(2.0), ({ Obj* t23525 = object(5); copyInto(t23525, R5_16088); t23525->put(NM(1047), TX(985)); t23525->put(NM(135), Value(2.0)); t23525->put(NM(224), Value(false)); t23525->put(NM(1046), ({ Arr* t23526 = array(3); spread(t23526, EU_16090); t23526->push(TX(62)); t23526->push(TX(35)); Value{t23526}; })); Value{t23525}; }), Value(function(w1572, "", 1, {}, 0))}; call(P15_16087, undefined, t23524, uint32_t(4)); });
(void)({ const Value t23527[] = {TX(1533), Value(2.0), ({ Obj* t23528 = object(5); copyInto(t23528, R5_16088); t23528->put(NM(1047), TX(348)); t23528->put(NM(4), Value(6.0)); t23528->put(NM(1046), ({ Arr* t23529 = array(2); spread(t23529, EU_16090); t23529->push(TX(62)); Value{t23529}; })); t23528->put(NM(224), Value(false)); Value{t23528}; }), Value(function(w1575, "", 1, {}, 0))}; call(P15_16087, undefined, t23527, uint32_t(4)); });
(void)({ const Value t23530[] = {TX(1534), Value(0.0), ({ Obj* t23531 = object(3); copyInto(t23531, R5_16088); t23531->put(NM(1047), TX(993)); t23531->put(NM(4), Value(2.6)); Value{t23531}; }), Value(function(w1580, "", 1, {}, 0))}; call(P15_16087, undefined, t23530, uint32_t(4)); });
return undefined;
}
// function 42902
Value w1527(const Call& c) { (void)c;     Value a2_16149 = c[0]; Value i_16150 = c[1]; 
return Value(({ const double t23839 = (truthy(i_16150) ? (-1.0) : 1.0); set(a2_16149, NM(145), Value(t23839), SITE(15574)); t23839; }));
}
// function 43461
static Sleeper g1591(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16350 = c[0]; 
Value T5_16351 = ({ const Value t25043 = get(S37_16350, NM(1015), SITE(16367)); ({ const Value t25044[] = {S37_16350, get(S37_16350, NM(7), SITE(16368))}; invoke(t25043, NM(1100), SITE(16369), t25044, uint32_t(2)); }); });
if (!truthy(T5_16351)) {
co_return undefined;
}
Value a2_16352 = ({ const Value t25045 = S37_16350; ({ const Value t25046[] = {({ const Value t25047 = S37_16350; ({ const Value t25048[] = {TX(1012), TX(1219), TX(996), TX(1042), TX(40)}; invoke(t25047, NM(1063), SITE(16370), t25048, uint32_t(5)); }); }), ({ const Value t25049 = S37_16350; ({ const Value t25050[] = {TX(13), TX(9)}; invoke(t25049, NM(1063), SITE(16371), t25050, uint32_t(2)); }); })}; invoke(t25045, NM(1064), SITE(16372), t25046, uint32_t(2)); }); }); const Value t25052 = listOf(({ const Value t25051[] = {T5_16351}; call(G.seats_1481, undefined, t25051, uint32_t(1)); })); Value q2_16353 = element(t25052, 0.0);
(void)({ const Value t25053 = ({ 0.0; undefined; }); set(a2_16352, NM(58), t25053, SITE(16373)); t25053; });
(void)(co_await Each{({ const Value t25054 = a2_16352; ({ const Value t25055[] = {element(q2_16353, 0.0), element(q2_16353, 1.0), G.slow2_1487}; invoke(t25054, NM(1062), SITE(16374), t25055, uint32_t(3)); }); })});
(void)({ const Value t25056 = element(q2_16353, 2.0); set(a2_16352, NM(145), t25056, SITE(16375)); t25056; });
Value k_16354 = ({ const Value t25057 = S37_16350; ({ const Value t25058[] = {TX(1600), Value((num(get(T5_16351, NM(7), SITE(16376))) - 0.2)), Value((G.TZ_1447 - 0.06)), made(SHAPE(253), {Value(0.77), ({ const Value t25059 = S37_16350; ({ const Value t25060[] = {TX(1601), TX(1602), TX(1574)}; invoke(t25059, NM(1063), SITE(16377), t25060, uint32_t(3)); }); })})}; invoke(t25057, NM(684), SITE(16378), t25058, uint32_t(4)); }); });
(void)({ const Value t25062 = ({ const Value t25061 = TX(1197); set(a2_16352, NM(144), t25061, SITE(16379)); t25061; }); set(a2_16352, NM(487), t25062, SITE(16380)); t25062; });
{ double i_16355 = 0.0;
for (; ({ double t25066 = i_16355; less(Value(t25066), ({ const Value t25064 = S37_16350; ({ const Value t25065[] = {Value(4.0), Value(6.0), Value(8.0)}; invoke(t25064, NM(1063), SITE(16381), t25065, uint32_t(3)); }); }), 0); }); (i_16355 = (i_16355 + 1.0))) {
{
Value p_16356 = ({ const Value t25067 = S37_16350; ({ const Value t25068[] = {TX(1497), TX(1341), TX(1197), TX(1342), ((i_16355 > 3.0) ? TX(1343) : TX(1197))}; invoke(t25067, NM(1063), SITE(16382), t25068, uint32_t(5)); }); });
(void)({ const bool t25069 = equal(p_16356, TX(1341)); set(k_16354, NM(1093), Value(t25069), SITE(16383)); t25069; });
(void)(co_await Each{({ const Value t25070 = a2_16352; ({ const Value t25071[] = {p_16356, (equal(p_16356, TX(1343)) ? ({ const Value t25072 = S37_16350; ({ const Value t25073[] = {Value(10.0), Value(20.0)}; invoke(t25072, NM(146), SITE(16384), t25073, uint32_t(2)); }); }) : ({ const Value t25074 = S37_16350; ({ const Value t25075[] = {Value(4.0), Value(9.0)}; invoke(t25074, NM(146), SITE(16385), t25075, uint32_t(2)); }); })), made(SHAPE(143), {(equal(p_16356, TX(1497)) ? TX(1000) : (equal(p_16356, TX(1341)) ? TX(1017) : (equal(p_16356, TX(1342)) ? TX(68) : ({ 0.0; undefined; })))), get(k_16354, NM(171), SITE(16386))})}; invoke(t25070, NM(1066), SITE(16387), t25071, uint32_t(3)); }); })});
(void)({ const bool t25076 = false; set(k_16354, NM(1093), Value(t25076), SITE(16388)); t25076; });
}
} }
(void)({ const double t25077 = 0.0; set(a2_16352, NM(487), Value(t25077), SITE(16389)); t25077; });
(void)({ const bool t25078 = true; set(k_16354, NM(1070), Value(t25078), SITE(16390)); t25078; });
(void)(co_await Each{({ const Value t25079 = a2_16352; ({ const Value t25080[] = {TX(1055), Value(3.0)}; invoke(t25079, NM(1066), SITE(16391), t25080, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25081 = a2_16352; ({ const Value t25082[] = {Value(0.0), G.slow2_1487}; invoke(t25081, NM(581), SITE(16392), t25082, uint32_t(2)); }); })});
co_return undefined;
}
Value w1591(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1591(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// pee 43840
static Sleeper g1633(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_16468 = c[0]; Value d_16469 = c[1]; Value t25866 = c[2]; if (t25866.undef()) t25866 = ({ const Value t25867 = S37_16468; ({ const Value t25868[] = {Value(0.4)}; invoke(t25867, NM(254), SITE(16884), t25868, uint32_t(1)); }); }); Value girl_16470 = t25866; 
(void)({ const bool t25869 = true; set(d_16469, NM(1067), Value(t25869), SITE(16885)); t25869; });
if (truthy(girl_16470)) {
(void)({ const double t25870 = 0.8; set(d_16469, NM(917), Value(t25870), SITE(16886)); t25870; });
} else {
(void)({ const bool t25871 = true; set(d_16469, NM(1113), Value(t25871), SITE(16887)); t25871; });
}
(void)({ const Value t25872 = S37_16468; ({ const Value t25873[] = {TX(1535), Value((-30.0)), d_16469, Value(0.4)}; invoke(t25872, NM(1048), SITE(16888), t25873, uint32_t(4)); }); });
Value secs2_16471 = ({ const Value t25874 = S37_16468; ({ const Value t25875[] = {Value(2.2), Value(5.0)}; invoke(t25874, NM(146), SITE(16889), t25875, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t25876 = S37_16468; ({ const Value t25877[] = {Value((num(secs2_16471) * 0.4))}; invoke(t25876, NM(1001), SITE(16890), t25877, uint32_t(1)); }); })});
(void)({ const Value t25878 = S37_16468; ({ const Value t25879[] = {TX(1327), Value(({ Value t25880 = get(d_16469, NM(7), SITE(16891)); (num(t25880) - (num(get(d_16469, NM(145), SITE(16892))) * 0.3)); })), add(get(d_16469, NM(139), SITE(16893)), Value(0.05)), Value(90.0), made(SHAPE(245), {({ const Value t25881 = S37_16468; ({ const Value t25882[] = {Value(0.18), Value(0.4)}; invoke(t25881, NM(146), SITE(16894), t25882, uint32_t(2)); }); })})}; invoke(t25878, NM(1075), SITE(16895), t25879, uint32_t(5)); }); });
(void)(co_await Each{({ const Value t25883 = S37_16468; ({ const Value t25884[] = {Value((num(secs2_16471) * 0.6))}; invoke(t25883, NM(1001), SITE(16896), t25884, uint32_t(1)); }); })});
(void)({ const double t25885 = 0.0; set(d_16469, NM(917), Value(t25885), SITE(16897)); t25885; });
(void)({ const bool t25886 = false; set(d_16469, NM(1113), Value(t25886), SITE(16898)); t25886; });
(void)({ const bool t25887 = false; set(d_16469, NM(1067), Value(t25887), SITE(16899)); t25887; });
co_return undefined;
}
Value w1633(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1633(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// forget 52085
Value f1838() { Globals& G = *now_; 
for (Keys t30172(G.TOLD2_1723); t30172.next();) { Value k_18163 = t30172.now();
(void)eraseAt(G.TOLD2_1723, k_18163);
}
return undefined;
}
// list5 55561
Value f1905(double gap3_18551, double k_18552, double share9_18553, Value fn_18554, Value a2_18432, Value b_18433, Value sd_18441, Value top3_18434, Value q2_18418) { Globals& G = *now_; 
{ double i_18555 = std::floor((num(a2_18432) / gap3_18551));
for (; ({ double t31164 = i_18555; (t31164 < (num(b_18433) / gap3_18551)); }); (i_18555 = (i_18555 + 1.0))) {
if (less(({ const Value t31165[] = {sd_18441, Value(k_18552), Value(i_18555)}; call(G.hash_260, undefined, t31165, uint32_t(3)); }), Value(share9_18553), 0)) {
{
double X_18556 = (num(({ double t31167 = i_18555; add(Value(t31167), ({ const Value t31166[] = {sd_18441, Value((k_18552 + 1.0)), Value(i_18555)}; call(G.hash_260, undefined, t31166, uint32_t(3)); })); })) * gap3_18551); Value t_18557 = ({ const Value t31168[] = {Value(X_18556)}; call(top3_18434, undefined, t31168, uint32_t(1)); });
if (((less(Value(X_18556), add(get(q2_18418, NM(126), SITE(20269)), Value(1.0)), 1) && (X_18556 < (num(get(q2_18418, NM(127), SITE(20270))) - 1.0))) && less(t_18557, Value(1.0), 1))) {
(void)({ const Value t31169[] = {Value(X_18556), t_18557, Value(i_18555)}; call(fn_18554, undefined, t31169, uint32_t(3)); });
}
}
}
} }
return undefined;
}
// function 55582
Value w1907(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_18441 = c.fn->held_()[0]; const double line9_18570 = num(c.fn->held_()[1]); const Value S37_18569 = c.fn->held_()[2];  Value X_18573 = c[0]; Value t_18574 = c[1]; Value i_18575 = c[2]; 
double r_18576 = (0.05 + (0.17 * Jpow(num(({ const Value t31184[] = {sd_18441, Value(1032.0), i_18575}; call(G.hash_260, undefined, t31184, uint32_t(3)); })), 2.2))); double v_18577 = ({ double t31187 = (line9_18570 + (0.5 * num(({ const Value t31185[] = {sd_18441, Value(1010.0), Value((num(X_18573) / 13.0))}; call(G.noise_261, undefined, t31185, uint32_t(3)); })))); (t31187 + ((num(({ const Value t31186[] = {sd_18441, Value(1033.0), i_18575}; call(G.hash_260, undefined, t31186, uint32_t(3)); })) - 0.5) * 0.5)); });
if ((v_18577 < (num(t_18574) - 0.6))) {
(void)({ const Value t31188 = S37_18569; ({ const Value t31189[] = {listed({X_18573, Value(v_18577), Value(r_18576), i_18575})}; invoke(t31188, NM(2), SITE(20276), t31189, uint32_t(1)); }); });
}
return undefined;
}
// put7 56083
Value f1938(Value x_18838, Value o_18839, Value PY_18812, Value H6_18820) { Globals& G = *now_; 
return ({ const Value t31665[] = {({ const Value t31666[] = {x_18838}; call(H6_18820, undefined, t31666, uint32_t(1)); }), add(Value(G.OURS_265), o_18839)}; call(PY_18812, undefined, t31665, uint32_t(2)); });
}
// flyer 58660
Value f2091(Value turn7_20252, double clear2_20253, Box* time_19915, Value world_19902, Box* view10_19938, Box* here3_19928, Value box10_19901, Box* w_19905, Box* f3_19921, Value st4_19903, Box* yh_19933, Box* L3_19957, Box* c2_19900, Value h4_19906) { Globals& G = *now_; 
double P16_20254 = 260.0; double n3_20255 = std::floor((num(time_19915->v) / P16_20254)); double u_20256 = ((((num(time_19915->v) / P16_20254) - n3_20255) * 1.9) - 0.1); Value r_20257 = (truthy(get(get(world_19902, NM(79), SITE(22627)), NM(996), SITE(22628))) ? Value(1.0) : ({ const Value t34925[] = {get(world_19902, NM(137), SITE(22626)), Value(850.0), Value(n3_20255)}; call(G.hash_260, undefined, t34925, uint32_t(3)); })); Value jet_20258 = (equal(({ Value t34928; t34928 = ({ const Value t34929 = get(world_19902, NM(1446), SITE(22631)); if (t34929.none()) goto L34927; get(t34929, NM(146), SITE(22632)); }); L34927: t34928; }), Value(n3_20255)) ? get(world_19902, NM(1446), SITE(22629)) : ({ const Value t34926 = made(SHAPE(408), {Value(n3_20255), view10_19938->v}); set(world_19902, NM(1446), t34926, SITE(22630)); t34926; }));
if (((((u_20256 > 0.0) && (u_20256 < 1.0)) && less(r_20257, Value(0.75), 0)) && less(get(here3_19928->v, NM(207), SITE(22633)), Value(0.7), 0))) {
{
double dir_20261 = (less(r_20257, Value(0.37), 0) ? 1.0 : (-1.0)); Value way3_20262 = add(({ const Value t34930 = Value(function(w2092, "", 1, {}, 2)); ({ const Value t34931[] = {Value((num(get(jet_20258, NM(348), SITE(22634))) - num(view10_19938->v)))}; call(t34930, undefined, t34931, uint32_t(1)); }); }), Value(((dir_20261 * (u_20256 - 0.5)) * 1.7))); Value X_20263 = ({ Value t34934 = ({ Value t34932 = get(box10_19901, NM(7), SITE(22635)); add(t34932, Value((num(w_19905->v) / 2.0))); }); add(t34934, Value((num(f3_19921->v) * num((truthy(get(st4_19903, NM(15), SITE(22636))) ? way3_20262 : Value(std::tan(num(({ const Value t34933[] = {way3_20262, Value((-1.3)), Value(1.3)}; call(G.clamp4_256, undefined, t34933, uint32_t(3)); }))))))))); }); double Y2_20264 = (num(yh_19933->v) - ({ double t34937 = (num(f3_19921->v) * std::tan((0.19 + (0.15 * num(({ const Value t34935[] = {get(world_19902, NM(137), SITE(22637)), Value(851.0), Value(n3_20255)}; call(G.hash_260, undefined, t34935, uint32_t(3)); })))))); (t34937 / (truthy(get(st4_19903, NM(15), SITE(22638))) ? 1.0 : std::cos(num(({ const Value t34936[] = {way3_20262, Value((-1.3)), Value(1.3)}; call(G.clamp4_256, undefined, t34936, uint32_t(3)); }))))); }));
if (less(get(L3_19957->v, NM(224), SITE(22639)), Value(0.98), 0)) {
{
double len3_20266 = ({ double t34939 = (num(f3_19921->v) * 0.135); (t34939 * num(add(Value(0.4), ({ const Value t34938[] = {get(world_19902, NM(137), SITE(22640)), Value(852.0), Value(n3_20255)}; call(G.hash_260, undefined, t34938, uint32_t(3)); })))); }); Value g_20267 = ({ const Value t34940 = c2_19900->v; ({ const Value t34941[] = {X_20263, Value(0.0), Value((num(X_20263) - (dir_20261 * len3_20266))), Value(0.0)}; invoke(t34940, NM(295), SITE(22641), t34941, uint32_t(4)); }); });
Value tint4_20268 = element(({ const Value t34942 = L3_19957->v; ({ const Value t34943[] = {Value((({ double t34944 = (num(X_20263) - num(get(box10_19901, NM(7), SITE(22642)))); (t34944 - (num(w_19905->v) / 2.0)); }) / num(f3_19921->v))), Value(({ double t34945 = std::atan(((num(yh_19933->v) - Y2_20264) / num(f3_19921->v))); (t34945 / G.RAD7_1960); })), Value(1.0)}; invoke(t34942, NM(207), SITE(22643), t34943, uint32_t(3)); }); }), 1.0);
(void)({ const Value t34946 = g_20267; ({ const Value t34947[] = {Value(0.0), ({ const Value t34948[] = {tint4_20268, Value((0.8 * (1.0 - num(get(L3_19957->v, NM(224), SITE(22644))))))}; call(G.css2_1896, undefined, t34948, uint32_t(2)); })}; invoke(t34946, NM(45), SITE(22645), t34947, uint32_t(2)); }); });
(void)({ const Value t34949 = g_20267; ({ const Value t34950[] = {Value(1.0), ({ const Value t34951[] = {tint4_20268, Value(0.0)}; call(G.css2_1896, undefined, t34951, uint32_t(2)); })}; invoke(t34949, NM(45), SITE(22646), t34950, uint32_t(2)); }); });
(void)({ const Value t34952 = g_20267; set(c2_19900->v, NM(179), t34952, SITE(22647)); t34952; });
(void)({ const double t34953 = 1.0; set(c2_19900->v, NM(183), Value(t34953), SITE(22648)); t34953; });
(void)({ const Value t34954 = c2_19900->v; invoke(t34954, NM(180), SITE(22649), nullptr, uint32_t(0)); });
(void)({ const Value t34955 = c2_19900->v; ({ const Value t34956[] = {Value((num(X_20263) - (dir_20261 * 3.0))), Value(Y2_20264)}; invoke(t34955, NM(187), SITE(22650), t34956, uint32_t(2)); }); });
(void)({ const Value t34957 = c2_19900->v; ({ const Value t34958[] = {Value((num(X_20263) - (dir_20261 * len3_20266))), Value((Y2_20264 + (len3_20266 * 0.03)))}; invoke(t34957, NM(186), SITE(22651), t34958, uint32_t(2)); }); });
(void)({ const Value t34959 = c2_19900->v; invoke(t34959, NM(184), SITE(22652), nullptr, uint32_t(0)); });
(void)({ Value t34962 = c2_19900->v; ({ const Value t34961 = ({ const Value t34960[] = {G.WHITE9_1972, Value((0.6 * (1.0 - num(get(L3_19957->v, NM(224), SITE(22653))))))}; call(G.css2_1896, undefined, t34960, uint32_t(2)); }); set(t34962, NM(27), t34961, SITE(22654)); t34961; }); });
(void)({ const Value t34963 = c2_19900->v; ({ const Value t34964[] = {Value((num(X_20263) - 1.0)), Value((Y2_20264 - 0.5)), Value(2.2), Value(1.0)}; invoke(t34963, NM(46), SITE(22655), t34964, uint32_t(4)); }); });
}
}
if (less(get(L3_19957->v, NM(224), SITE(22656)), Value(0.05), 1)) {
{
double b_20269 = Jmod(num(time_19915->v), 1.2);
(void)({ Value t34968 = c2_19900->v; ({ const Value t34967 = ({ const Value t34965[] = {((b_20269 < 0.09) ? G.WHITE9_1972 : G.RED8_1973), Value((num(({ const Value t34966[] = {get(L3_19957->v, NM(224), SITE(22657)), Value(0.05), Value(0.9)}; call(G.ease_259, undefined, t34966, uint32_t(3)); })) * ((b_20269 < 0.09) ? 0.95 : 0.55)))}; call(G.css2_1896, undefined, t34965, uint32_t(2)); }); set(t34968, NM(27), t34967, SITE(22658)); t34967; }); });
(void)({ const Value t34969 = c2_19900->v; ({ const Value t34970[] = {Value((num(X_20263) - 0.8)), Value((Y2_20264 - 0.8)), Value(1.6), Value(1.6)}; invoke(t34969, NM(46), SITE(22659), t34970, uint32_t(4)); }); });
}
}
}
}
double m3_20259 = std::floor((num(time_19915->v) / 700.0)); double q2_20260 = (({ double t34972 = ((num(time_19915->v) - (m3_20259 * 700.0)) - 80.0); (t34972 - (500.0 * num(({ const Value t34971[] = {get(world_19902, NM(137), SITE(22660)), Value(853.0), Value(m3_20259)}; call(G.hash_260, undefined, t34971, uint32_t(3)); })))); }) / 0.7);
if (((((q2_20260 > 0.0) && (q2_20260 < 1.0)) && (clear2_20253 > 0.05)) && !truthy(get(get(world_19902, NM(79), SITE(22661)), NM(996), SITE(22662))))) {
{
Value X_20270 = add(({ Value t34974 = get(box10_19901, NM(7), SITE(22663)); add(t34974, Value((num(w_19905->v) * (0.2 + (0.6 * num(({ const Value t34973[] = {get(world_19902, NM(137), SITE(22664)), Value(854.0), Value(m3_20259)}; call(G.hash_260, undefined, t34973, uint32_t(3)); }))))))); }), Value((q2_20260 * 70.0))); Value Y2_20271 = add(({ Value t34975 = get(box10_19901, NM(8), SITE(22665)); add(t34975, Value((num(h4_19906) * 0.12))); }), Value((q2_20260 * 26.0)));
(void)({ Value t34979 = c2_19900->v; ({ const Value t34978 = ({ const Value t34976[] = {G.WHITE9_1972, Value(((0.7 * std::sin((q2_20260 * M_PI))) * num(({ const Value t34977[] = {Value((clear2_20253 * 1.4))}; call(G.clamp4_256, undefined, t34977, uint32_t(1)); }))))}; call(G.css2_1896, undefined, t34976, uint32_t(2)); }); set(t34979, NM(179), t34978, SITE(22666)); t34978; }); });
(void)({ const double t34980 = 1.0; set(c2_19900->v, NM(183), Value(t34980), SITE(22667)); t34980; });
(void)({ const Value t34981 = c2_19900->v; invoke(t34981, NM(180), SITE(22668), nullptr, uint32_t(0)); });
(void)({ const Value t34982 = c2_19900->v; ({ const Value t34983[] = {X_20270, Y2_20271}; invoke(t34982, NM(187), SITE(22669), t34983, uint32_t(2)); }); });
(void)({ const Value t34984 = c2_19900->v; ({ const Value t34985[] = {Value((num(X_20270) - 26.0)), Value((num(Y2_20271) - 9.6))}; invoke(t34984, NM(186), SITE(22670), t34985, uint32_t(2)); }); });
(void)({ const Value t34986 = c2_19900->v; invoke(t34986, NM(184), SITE(22671), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// lit7 60310
Value f2217(Value a2_21206, Value j_21207, Box* L3_19957, Value r_21188, Box* win3_19979, double haze2_21189, Value i_21184) { Globals& G = *now_; if (missing(a2_21206)) a2_21206 = Value(1.0); 
return ({ const Value t37616[] = {G.WARM10_1971, Value(((num((equal(j_21207, ({ 0.0; undefined; })) ? ({ const Value t37617[] = {get(L3_19957->v, NM(378), SITE(24099)), f2214(Value(58.0), undefined, i_21184), Value(0.0), Value((-4.0)), Value(1.2)}; call(G.lampAt_1932, undefined, t37617, uint32_t(5)); }) : ({ const Value t37618[] = {f2214(Value(60.0), j_21207, i_21184), f2214(Value(61.0), j_21207, i_21184)}; call(win3_19979->v, undefined, t37618, uint32_t(2)); }))) * (1.0 - (0.55 * haze2_21189))) * num(a2_21206)))}; call(G.css2_1896, undefined, t37616, uint32_t(2)); });
}
Value w2217(const Call& c) { (void)c; Box* L3_19957 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value r_21188 = c.fn->held_()[1]; Box* win3_19979 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double haze2_21189 = num(c.fn->held_()[3]); const Value i_21184 = c.fn->held_()[4]; return Value(f2217(c[0], c[1], L3_19957, r_21188, win3_19979, haze2_21189, i_21184)); }
// red 60317
Value f2220(Value x_21212, Value yy_21213, Value a2_21214, Box* L3_19957, double m3_21185, double haze2_21189, Box* c2_19900, Box* X_21186, Box* y_21187) { Globals& G = *now_; if (missing(a2_21214)) a2_21214 = Value(1.0); 
if (less(get(L3_19957->v, NM(224), SITE(24103)), Value(0.02), 0)) {
return undefined;
}
Value q2_21215 = ({ const Value t37625[] = {Value(((1.6 * m3_21185) * 2.0)), Value(1.4), Value(2.6)}; call(G.clamp4_256, undefined, t37625, uint32_t(3)); });
(void)({ Value t37628 = c2_19900->v; ({ const Value t37627 = ({ const Value t37626[] = {G.RED8_1973, Value(((num(get(L3_19957->v, NM(224), SITE(24104))) * num(a2_21214)) * (0.9 - (0.5 * haze2_21189))))}; call(G.css2_1896, undefined, t37626, uint32_t(2)); }); set(t37628, NM(27), t37627, SITE(24105)); t37627; }); });
(void)({ const Value t37629 = c2_19900->v; ({ const Value t37630[] = {Value(({ Value t37632 = ({ Value t37631 = X_21186->v; add(t37631, Value((num(x_21212) * m3_21185))); }); (num(t37632) - (num(q2_21215) / 2.0)); })), Value(({ double t37634 = ({ Value t37633 = y_21187->v; (num(t37633) - (num(yy_21213) * m3_21185)); }); (t37634 - (num(q2_21215) / 2.0)); })), q2_21215, q2_21215}; invoke(t37629, NM(46), SITE(24106), t37630, uint32_t(4)); }); });
return undefined;
}
Value w2220(const Call& c) { (void)c; Box* L3_19957 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_21185 = num(c.fn->held_()[1]); const double haze2_21189 = num(c.fn->held_()[2]); Box* c2_19900 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* X_21186 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* y_21187 = reinterpret_cast<Box*>(c.fn->held_()[5].b); return Value(f2220(c[0], c[1], c[2], L3_19957, m3_21185, haze2_21189, c2_19900, X_21186, y_21187)); }
// fits3 60794
bool f2228(double X_21350, Value z_21351, Value what_21352, bool far7_21353, Value RR_21354, Value world_19902, Box* land2_19918, Value rill_19981, Box* seaNow_20025) { 
return (!truthy(({ const Value t37704 = ({ const bool t37696 = less(z_21351, Value(45.0), 1); !t37696 ? Value(t37696) : (truthy(({ Value t37693; t37693 = ({ const Value t37694 = get(get(world_19902, NM(79), SITE(24124)), NM(1467), SITE(24125)); if (t37694.none()) goto L37692; ({ const Value t37695[] = {what_21352}; invoke(t37694, NM(58), SITE(24126), t37695, uint32_t(1)); }); }); L37692: t37693; })) ? Value(({ Value t37669 = ({ const Value t37666 = land2_19918->v; ({ const Value t37667[] = {Value(X_21350), z_21351}; invoke(t37666, NM(54), SITE(24114), t37667, uint32_t(2)); }); }); less(t37669, Value((num(({ const Value t37668 = rill_19981; truthy(t37668) ? t37668 : Value(0.0); })) - 0.3)), 1); })) : (truthy(({ Value t37689; t37689 = ({ const Value t37690 = get(get(world_19902, NM(79), SITE(24121)), NM(1466), SITE(24122)); if (t37690.none()) goto L37688; ({ const Value t37691[] = {what_21352}; invoke(t37690, NM(58), SITE(24123), t37691, uint32_t(1)); }); }); L37688: t37689; })) ? Value(({ Value t37673 = ({ const Value t37670 = land2_19918->v; ({ const Value t37671[] = {Value(X_21350), z_21351}; invoke(t37670, NM(54), SITE(24115), t37671, uint32_t(2)); }); }); less(t37673, add(({ const Value t37672 = rill_19981; truthy(t37672) ? t37672 : Value(0.0); }), Value(0.25)), 0); })) : ({ const Value t37687 = ({ const Value t37684 = ({ const Value t37681 = ({ const Value t37676 = seaNow_20025->v; !truthy(t37676) ? t37676 : Value(less(({ const Value t37674 = land2_19918->v; ({ const Value t37675[] = {Value(X_21350), z_21351}; invoke(t37674, NM(54), SITE(24116), t37675, uint32_t(2)); }); }), Value(1.5), 0)); }); truthy(t37681) ? t37681 : ({ const Value t37680 = rill_19981; !truthy(t37680) ? t37680 : Value(({ Value t37679 = ({ const Value t37677 = land2_19918->v; ({ const Value t37678[] = {Value(X_21350), z_21351}; invoke(t37677, NM(54), SITE(24117), t37678, uint32_t(2)); }); }); less(t37679, add(rill_19981, Value(1.0)), 0); })); }); }); truthy(t37684) ? t37684 : Value(less(({ const Value t37682 = land2_19918->v; ({ const Value t37683[] = {Value(X_21350), z_21351}; invoke(t37682, NM(333), SITE(24118), t37683, uint32_t(2)); }); }), Value(2.0), 1)); }); truthy(t37687) ? t37687 : ({ const Value t37685 = get(land2_19918->v, NM(360), SITE(24119)); ({ const Value t37686[] = {Value(X_21350), z_21351}; invoke(t37685, NM(520), SITE(24120), t37686, uint32_t(2)); }); }); }))); }); truthy(t37704) ? t37704 : ({ const Value t37703 = get(RR_21354, NM(64), SITE(24127)); !truthy(t37703) ? t37703 : Value((truthy(({ const Value t37701 = what_21352; ({ const Value t37702[] = {TX(235)}; invoke(t37701, NM(380), SITE(24130), t37702, uint32_t(1)); }); })) ? less(({ const Value t37697 = land2_19918->v; ({ const Value t37698[] = {Value(X_21350)}; invoke(t37697, NM(64), SITE(24128), t37698, uint32_t(1)); }); }), Value(0.97), 0) : (equal(what_21352, TX(1874)) && less(({ const Value t37699 = land2_19918->v; ({ const Value t37700[] = {Value(X_21350)}; invoke(t37699, NM(64), SITE(24129), t37700, uint32_t(1)); }); }), Value(0.03), 1)))); }); })) && !(((less(z_21351, Value(52.0), 1) && far7_21353) && !truthy(({ Value t37706; t37706 = ({ const Value t37707 = get(get(world_19902, NM(79), SITE(24131)), NM(1467), SITE(24132)); if (t37707.none()) goto L37705; ({ const Value t37708[] = {what_21352}; invoke(t37707, NM(58), SITE(24133), t37708, uint32_t(1)); }); }); L37705: t37706; }))) && f2227(X_21350, z_21351, world_19902, land2_19918)));
}
// fill 60866
Value f2238(Value o_21405, Value a2_21406, Box* tone3_20000, Value z_21390, Box* L3_19957, Box* ground5_19993, Box* airy2_19998, Value st4_19903, Box* here3_19928) { Globals& G = *now_; if (missing(a2_21406)) a2_21406 = Value(1.0); 
return ({ const Value t38028[] = {({ const Value t38029[] = {f2385(z_21390, ({ const Value t38030 = L3_19957->v; ({ const Value t38031[] = {o_21405}; invoke(t38030, NM(297), SITE(24323), t38031, uint32_t(1)); }); }), ground5_19993, L3_19957, airy2_19998, st4_19903, here3_19928), get(L3_19957->v, NM(79), SITE(24324)), Value((0.35 * num(get(L3_19957->v, NM(224), SITE(24325)))))}; call(G.mixc2_1897, undefined, t38029, uint32_t(3)); }), a2_21406}; call(G.css2_1896, undefined, t38028, uint32_t(2)); });
}
Value w2238(const Call& c) { (void)c; Box* tone3_20000 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_21390 = c.fn->held_()[1]; Box* L3_19957 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ground5_19993 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* airy2_19998 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value st4_19903 = c.fn->held_()[5]; Box* here3_19928 = reinterpret_cast<Box*>(c.fn->held_()[6].b); return Value(f2238(c[0], c[1], tone3_20000, z_21390, L3_19957, ground5_19993, airy2_19998, st4_19903, here3_19928)); }
// put7 60877
Value f2240(Value n3_21412, Value x2_21413, Value y2_21414, Value col_21415, Value o_21416, Box* c2_19900, double m3_21393, Value ink2_21396, Value fill_21397, Box* tone3_20000, Value z_21390, Box* L3_19957, Box* ground5_19993, Box* airy2_19998, Value st4_19903, Box* here3_19928) { if (missing(o_21416)) o_21416 = Value(object()); 
return ({ Value t38043 = c2_19900->v; f747(t38043, n3_21412, x2_21413, y2_21414, Value(m3_21393), ({ Obj* t38042 = object(4); t38042->put(NM(49), ink2_21396); t38042->put(NM(182), f2238(col_21415, undefined, tone3_20000, z_21390, L3_19957, ground5_19993, airy2_19998, st4_19903, here3_19928)); t38042->put(NM(4), Value(1.0)); copyInto(t38042, o_21416); Value{t38042}; })); });
}
Value w2240(const Call& c) { (void)c; Box* c2_19900 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_21393 = num(c.fn->held_()[1]); const Value ink2_21396 = c.fn->held_()[2]; const Value fill_21397 = c.fn->held_()[3]; Box* tone3_20000 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value z_21390 = c.fn->held_()[5]; Box* L3_19957 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* ground5_19993 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* airy2_19998 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value st4_19903 = c.fn->held_()[9]; Box* here3_19928 = reinterpret_cast<Box*>(c.fn->held_()[10].b); return Value(f2240(c[0], c[1], c[2], c[3], c[4], c2_19900, m3_21393, ink2_21396, fill_21397, tone3_20000, z_21390, L3_19957, ground5_19993, airy2_19998, st4_19903, here3_19928)); }
// tall2 61473
double f2276(Value X_21669, Value g_21659, double m3_21663) { 
return ((0.78 * num(({ const Value t38604 = g_21659; ({ const Value t38605[] = {X_21669}; invoke(t38604, NM(664), SITE(24669), t38605, uint32_t(1)); }); }))) * m3_21663);
}
// function 61499
Value w2278(const Call& c) { (void)c;   Box* c2_19900 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* PX_19936 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value zf_21660 = c.fn->held_()[2]; Box* PY_19937 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value world_19902 = c.fn->held_()[4]; Box* carX_19931 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* s2_19923 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* f3_19921 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* dz_19913 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* yh_19933 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* H0_19930 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value g_21659 = c.fn->held_()[11]; const double m3_21663 = num(c.fn->held_()[12]);  Value X_21686 = c[0]; Value i_21687 = c[1]; 
const Value t38610 = listOf(f2275(X_21686, PX_19936, zf_21660, PY_19937, world_19902, carX_19931, s2_19923, f3_19921, dz_19913, yh_19933, H0_19930)); Value x_21688 = element(t38610, 0.0); Value y_21689 = element(t38610, 1.0);
(void)({ const Value t38611 = c2_19900->v; const Value t38612 = element(t38611, (truthy(i_21687) ? TX(116) : TX(117))); ({ const Value t38613[] = {x_21688, Value((num(y_21689) - (f2276(X_21686, g_21659, m3_21663) * 0.5)))}; call(t38612, t38611, t38613, uint32_t(2)); }); });
return undefined;
}
// function 61777
Value w2306(const Call& c) { (void)c;   const Value X_21857 = c.fn->held_()[0];  Value i_21862 = c[0]; 
return Value((((equal(get(i_21862, NM(57), SITE(24902)), TX(65)) || equal(get(i_21862, NM(57), SITE(24903)), TX(49))) && less(X_21857, get(i_21862, NM(78), SITE(24904)), 1)) && less(X_21857, get(i_21862, NM(76), SITE(24905)), 0)));
}
// board10 61821
Value f2309(Value X_21878, Value z_21879, Value up6_21880, Value W9_21881, Value H6_21882, Value fill_21883, Value rim4_21884, Value line_2_21885, Box* f3_19921, Box* dz_19913, Box* PX_19936, Box* PY_19937, Value world_19902, Box* smear_20001, Box* line9_19996, Box* c2_19900, Box* carX_19931, Box* s2_19923, Box* yh_19933, Box* H0_19930) { Globals& G = *now_; if (missing(line_2_21885)) line_2_21885 = Value(1.0); 
double m3_21886 = (num(f3_19921->v) / num(add(z_21879, dz_19913->v))); Value x_21887 = f2364(X_21878, z_21879, carX_19931, s2_19923, f3_19921, dz_19913); double y_21888 = f2365(({ const Value t39103 = world_19902; ({ const Value t39104[] = {X_21878}; invoke(t39103, NM(42), SITE(24934), t39104, uint32_t(1)); }); }), z_21879, yh_19933, H0_19930, f3_19921, dz_19913); double blur3_21889 = ((num(smear_20001->v) * m3_21886) * 0.4);
(void)({ Value t39107 = c2_19900->v; ({ const Value t39106 = ({ const Value t39105[] = {line9_19996->v, Value(0.9)}; call(G.css2_1896, undefined, t39105, uint32_t(2)); }); set(t39107, NM(179), t39106, SITE(24935)); t39106; }); });
(void)({ const double t39108 = Jmax(1.4, (0.07 * m3_21886)); set(c2_19900->v, NM(183), Value(t39108), SITE(24936)); t39108; });
(void)({ const Value t39109 = c2_19900->v; invoke(t39109, NM(180), SITE(24937), nullptr, uint32_t(0)); });
(void)({ const Value t39110 = c2_19900->v; ({ const Value t39111[] = {x_21887, Value(y_21888)}; invoke(t39110, NM(187), SITE(24938), t39111, uint32_t(2)); }); });
(void)({ const Value t39112 = c2_19900->v; ({ const Value t39113[] = {x_21887, Value((y_21888 - (num(up6_21880) * m3_21886)))}; invoke(t39112, NM(186), SITE(24939), t39113, uint32_t(2)); }); });
(void)({ const Value t39114 = c2_19900->v; invoke(t39114, NM(184), SITE(24940), nullptr, uint32_t(0)); });
(void)({ Value t39117 = c2_19900->v; ({ const double t39116 = (1.0 - (0.55 * num(({ const Value t39115[] = {Value((blur3_21889 / 22.0))}; call(G.clamp4_256, undefined, t39115, uint32_t(1)); })))); set(t39117, NM(30), Value(t39116), SITE(24941)); t39116; }); });
(void)({ const Value t39118 = c2_19900->v; invoke(t39118, NM(180), SITE(24942), nullptr, uint32_t(0)); });
(void)({ const Value t39119 = c2_19900->v; ({ const Value t39120[] = {Value(((num(x_21887) - (num(W9_21881) / 2.0)) - (blur3_21889 / 2.0))), Value(((y_21888 - (num(up6_21880) * m3_21886)) - num(H6_21882))), add(W9_21881, Value(blur3_21889)), H6_21882}; invoke(t39119, NM(245), SITE(24943), t39120, uint32_t(4)); }); });
(void)({ const Value t39121 = fill_21883; set(c2_19900->v, NM(27), t39121, SITE(24944)); t39121; });
(void)({ const Value t39122 = c2_19900->v; invoke(t39122, NM(182), SITE(24945), nullptr, uint32_t(0)); });
(void)({ const Value t39123 = rim4_21884; set(c2_19900->v, NM(179), t39123, SITE(24946)); t39123; });
(void)({ const Value t39124 = line_2_21885; set(c2_19900->v, NM(183), t39124, SITE(24947)); t39124; });
(void)({ const Value t39125 = c2_19900->v; invoke(t39125, NM(184), SITE(24948), nullptr, uint32_t(0)); });
return listed({x_21887, Value(({ double t39126 = (y_21888 - (num(up6_21880) * m3_21886)); (t39126 - (num(H6_21882) / 2.0)); }))});
}
Value w2309(const Call& c) { (void)c; Box* f3_19921 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* dz_19913 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_19936 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PY_19937 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value world_19902 = c.fn->held_()[4]; Box* smear_20001 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* line9_19996 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* c2_19900 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* carX_19931 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* s2_19923 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* yh_19933 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* H0_19930 = reinterpret_cast<Box*>(c.fn->held_()[11].b); return Value(f2309(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], f3_19921, dz_19913, PX_19936, PY_19937, world_19902, smear_20001, line9_19996, c2_19900, carX_19931, s2_19923, yh_19933, H0_19930)); }
// shoreFrom 58887
Value f2430(Value sea2_22537, double N8_22538, Value FAR__22539, Value edge6_22540, Value FAR14_20063) { if (missing(FAR__22539)) FAR__22539 = FAR14_20063; if (missing(edge6_22540)) edge6_22540 = null; 
double P16_22541 = 70.0;
Value d_22542 = Value(1000000000.0);
{ double i_22543 = (-P16_22541);
for (; (i_22543 < N8_22538); (i_22543 = (i_22543 + 1.0))) {
{
(void)(d_22542 = (truthy(({ const Value t40612[] = {Value(i_22543)}; call(sea2_22537, undefined, t40612, uint32_t(1)); })) ? Value(0.0) : (truthy(({ const Value t40611 = d_22542; truthy(t40611) ? t40611 : Value(!truthy(edge6_22540)); })) ? add(d_22542, Value(1.0)) : ({ const Value t40610[] = {Value(i_22543), Value(1.0)}; call(edge6_22540, undefined, t40610, uint32_t(2)); }))));
if ((i_22543 >= 0.0)) {
(void)({ double t40614 = i_22543; ({ const Value t40613 = d_22542; put(FAR__22539, Value(t40614), t40613); t40613; }); });
}
}
} }
(void)(d_22542 = Value(1000000000.0));
{ double i_22544 = ((N8_22538 - 1.0) + P16_22541);
for (; (i_22544 >= 0.0); (i_22544 = (i_22544 - 1.0))) {
{
(void)(d_22542 = (truthy(({ const Value t40618[] = {Value(i_22544)}; call(sea2_22537, undefined, t40618, uint32_t(1)); })) ? Value(0.0) : (truthy(({ const Value t40617 = d_22542; truthy(t40617) ? t40617 : Value(!truthy(edge6_22540)); })) ? add(d_22542, Value(1.0)) : ({ const Value t40616[] = {Value(i_22544), Value((-1.0))}; call(edge6_22540, undefined, t40616, uint32_t(2)); }))));
if (((i_22544 < N8_22538) && ({ Value t40619 = d_22542; less(t40619, element(FAR__22539, i_22544), 0); }))) {
(void)({ double t40621 = i_22544; ({ const Value t40620 = d_22542; put(FAR__22539, Value(t40621), t40620); t40620; }); });
}
}
} }
return undefined;
}
// function 62155
Value w2468(const Call& c) { (void)c;   Box* ride6_20155 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value o_22748 = c.fn->held_()[1]; const Value laneZ3_20152 = c.fn->held_()[2]; const Value world_19902 = c.fn->held_()[3]; Box* f3_19921 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_19913 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* PX_19936 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value box10_19901 = c.fn->held_()[7]; Box* right_19935 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* PY_19937 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* vel_19909 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* headlamp_20159 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* glare2_19974 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* thick_19976 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* c2_19900 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* L3_19957 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* time_19915 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* own9_19908 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* mo_19907 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* veh_20157 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* carX_19931 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* s2_19923 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* yh_19933 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* H0_19930 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* need3_19965 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* bore2_19964 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* SOFT9_19960 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* onGround_19963 = reinterpret_cast<Box*>(c.fn->held_()[27].b); const Value st4_19903 = c.fn->held_()[28]; Box* keep4_20011 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* big3_20004 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* turn6_19917 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* sunX_19942 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* view10_19938 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* along3_20118 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* inTunnel_20017 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* land2_19918 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* v_19910 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* k_19920 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* bot_19934 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* X02_20035 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* X12_20036 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* line9_19996 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* pale2_19995 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* white2_19951 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* here3_19928 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* here__19955 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* sky2_19939 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* lamps3_19970 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* lampK_19967 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* win3_19979 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* hour_19975 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* dew_20003 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* doy_19946 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* sunEl_19940 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* bare6_19948 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* autumn2_19947 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* snow2_19949 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* ra_19952 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* rb_19953 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* rt_19954 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* RG_19914 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* now4_19982 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* len2_19919 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* water5_20016 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* seaNow_20025 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* FARS2_20030 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* motor_20031 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* tone3_20000 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* across3_20076 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* airy2_19998 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* frost_19990 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* dry6_19991 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* ground5_19993 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* rock3_19994 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* smear_20001 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* folk3_20111 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* lives_20107 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* herd_20115 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* animal_20113 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* stroll2_20112 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* looks_20110 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* dust2_20116 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* blinkOn_20117 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* near13_20044 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* clearOf_20051 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* kit__20007 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* eye4_19929 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* note2_20005 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* rests_19904 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* facing_19944 = reinterpret_cast<Box*>(c.fn->held_()[90].b); Box* w_19905 = reinterpret_cast<Box*>(c.fn->held_()[91].b);   
return f2324(o_22748, f2466(o_22748, world_19902), undefined, world_19902, f3_19921, dz_19913, PX_19936, box10_19901, right_19935, PY_19937, vel_19909, headlamp_20159, glare2_19974, thick_19976, c2_19900, L3_19957, time_19915, own9_19908, mo_19907, veh_20157, carX_19931, s2_19923, yh_19933, H0_19930, need3_19965, bore2_19964, SOFT9_19960, onGround_19963, st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, land2_19918, v_19910, k_19920, bot_19934, X02_20035, X12_20036, line9_19996, pale2_19995, white2_19951, here3_19928, here__19955, sky2_19939, lamps3_19970, lampK_19967, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, near13_20044, clearOf_20051, kit__20007, eye4_19929, note2_20005, rests_19904, facing_19944, w_19905);
}
// function 62849
Value w2506(const Call& c) { Globals& G = *now_; (void)c;   const Value p_22962 = c.fn->held_()[0]; const double half6_22965 = num(c.fn->held_()[1]); const Value air_22869 = c.fn->held_()[2];  Value m3_22966 = c[0]; Value o_22967 = c[1]; 
return Value(Jmin(num(m3_22966), num(({ const Value t41158[] = {Value(({ double t41160 = ((({ double t41159 = std::fabs((num(element(o_22967, 0.0)) - num(p_22962))); (t41159 - num(element(o_22967, 1.0))); }) - half6_22965) - 5.0); (t41160 / (truthy(air_22869) ? 2.0 : 8.0)); }))}; call(G.clamp4_256, undefined, t41158, uint32_t(1)); }))));
}
// top3 69009
Value f2692(double i_24192, Value h4_24193, Value K_24152, Value D10_24173, double sh3_24174, Value z_24154, double m3_24169, Value sd_24168, Value i0_24155, Value dx_24158) { Globals& G = *now_; 
return ({ Value t43830 = ({ const Value t43825 = K_24152; ({ const Value t43826[] = {add(add(h4_24193, D10_24173), Value(sh3_24174)), z_24154}; invoke(t43825, NM(324), SITE(27937), t43826, uint32_t(2)); }); }); add(t43830, Value(({ double t43829 = (m3_24169 * ((num(z_24154) * 0.0014) + 3.0)); (t43829 * num(({ const Value t43827[] = {sd_24168, Value((1700.0 + Jmod(double(i32(num(h4_24193)) | i32(0.0)), 61.0))), Value(({ double t43828 = (num(add(i0_24155, Value(i_24192))) * num(dx_24158)); (t43828 / ((num(z_24154) * 0.016) + 14.0)); }))}; call(G.noise_261, undefined, t43827, uint32_t(3)); }))); }))); });
}
// shop 75327
double f2775(Value K_24753, Value P15_24754, Value r_24755, Value mat5_24756, Value id_24757, Value X_24758) { Globals& G = *now_; 
Value k_24759 = ({ const Value t45031[] = {Value(1.0)}; call(r_24755, undefined, t45031, uint32_t(1)); }); Value lit7_24760 = get(get(K_24753, NM(192), SITE(28690)), NM(224), SITE(28691)); Value col_24761 = ({ Value t45033 = G.STRONG_2427; element(t45033, double(i32((num(({ const Value t45032[] = {Value(2.0)}; call(r_24755, undefined, t45032, uint32_t(1)); })) * 9.0)) | i32(0.0))); }); Value col2_24762 = ({ Value t45035 = G.STRONG_2427; element(t45035, double(i32((num(({ const Value t45034[] = {Value(3.0)}; call(r_24755, undefined, t45034, uint32_t(1)); })) * 9.0)) | i32(0.0))); }); Value word4_24763 = ({ const Value t45036[] = {({ const Value t45038 = ({ const Value t45037[] = {get(K_24753, NM(150), SITE(28692)), X_24758, TX(2057)}; call(G.wordAt_343, undefined, t45037, uint32_t(3)); }); truthy(t45038) ? t45038 : listed({TX(2058)}); }), id_24757}; call(G.pickOf_345, undefined, t45036, uint32_t(2)); }); bool all6_24764 = less(get(P15_24754, NM(265), SITE(28693)), Value(4.0), 1); double W9_24766 = (less(k_24759, Value(0.2), 0) ? 6.1 : (7.4 + (3.0 * num(({ const Value t45039[] = {Value(5.0)}; call(r_24755, undefined, t45039, uint32_t(1)); })))));
if (less(k_24759, Value(0.2), 0)) {
{
(void)({ const Value t45040 = P15_24754; ({ const Value t45041[] = {Value(0.0), Value(0.15), Value(W9_24766), Value(2.5), ({ const Value t45042[] = {col_24761}; call(mat5_24756, undefined, t45042, uint32_t(1)); })}; invoke(t45040, NM(113), SITE(28694), t45041, uint32_t(5)); }); });
if (all6_24764) {
(void)({ const Value t45043 = P15_24754; ({ const Value t45044[] = {({ const Value t45045 = global(NM(175), SITE(28695)); ({ const Value t45046[] = {made(SHAPE(12), {Value(17.0)}), Value(function(w2780, "", 2, {}, 2))}; invoke(t45045, NM(131), SITE(28696), t45046, uint32_t(2)); }); }), ({ const Value t45047 = K_24753; ({ const Value t45048[] = {G.BLACK9_2426, Value(0.14)}; invoke(t45047, NM(263), SITE(28697), t45048, uint32_t(2)); }); }), Value(0.7)}; invoke(t45043, NM(276), SITE(28698), t45044, uint32_t(3)); }); });
}
(void)f2778(0.6, 2.6, 1.05, 1.1, P15_24754, K_24753, r_24755, lit7_24760, all6_24764);
(void)({ const Value t45049 = P15_24754; ({ const Value t45050[] = {listed({listed({Value(0.4), Value(2.2)}), listed({Value(0.1), Value((1.95 + 0.8))}), listed({Value(3.5), Value(2.75)}), listed({Value(3.4), Value(2.2)})}), ({ const Value t45051[] = {col2_24762}; call(mat5_24756, undefined, t45051, uint32_t(1)); })}; invoke(t45049, NM(275), SITE(28699), t45050, uint32_t(2)); }); });
(void)f2779(4.2, P15_24754, mat5_24756, col_24761);
(void)({ const Value t45052 = P15_24754; ({ const Value t45053[] = {Value(0.0), Value(2.65), Value(W9_24766), Value(0.75), ({ const Value t45054[] = {listed({Value(226.0), Value(218.0), Value(196.0)})}; call(mat5_24756, undefined, t45054, uint32_t(1)); })}; invoke(t45052, NM(113), SITE(28700), t45053, uint32_t(5)); }); });
(void)({ const Value t45055 = P15_24754; ({ const Value t45056[] = {word4_24763, Value((W9_24766 / 2.0)), Value(2.82), ({ const Value t45057[] = {word4_24763, Value((W9_24766 * 0.9)), Value(0.56)}; call(G.fitOf_352, undefined, t45057, uint32_t(3)); }), ({ const Value t45058 = K_24753; ({ const Value t45059[] = {listed({Value(46.0), Value(40.0), Value(40.0)}), Value(0.9)}; invoke(t45058, NM(263), SITE(28701), t45059, uint32_t(2)); }); })}; invoke(t45055, NM(39), SITE(28702), t45056, uint32_t(5)); }); });
}
} else {
if (less(k_24759, Value(0.62), 0)) {
{
double H6_24781 = 3.1; double top3_24782 = (4.5 + (0.5 * num(({ const Value t45060[] = {Value(6.0)}; call(r_24755, undefined, t45060, uint32_t(1)); })))); Value step4_24783 = ({ const Value t45061[] = {Value(7.0)}; call(r_24755, undefined, t45061, uint32_t(1)); });
(void)({ const Value t45062 = P15_24754; ({ const Value t45063[] = {Value(0.0), Value(0.0), Value(W9_24766), Value(H6_24781), ({ const Value t45064[] = {col_24761}; call(mat5_24756, undefined, t45064, uint32_t(1)); })}; invoke(t45062, NM(113), SITE(28703), t45063, uint32_t(5)); }); });
(void)({ const Value t45065 = P15_24754; ({ const Value t45066[] = {(less(step4_24783, Value(0.35), 0) ? listed({listed({Value(0.0), Value(H6_24781)}), listed({Value(0.0), Value((top3_24782 - 0.5))}), listed({Value((W9_24766 * 0.25)), Value((top3_24782 - 0.5))}), listed({Value((W9_24766 * 0.25)), Value(top3_24782)}), listed({Value((W9_24766 * 0.75)), Value(top3_24782)}), listed({Value((W9_24766 * 0.75)), Value((top3_24782 - 0.5))}), listed({Value(W9_24766), Value((top3_24782 - 0.5))}), listed({Value(W9_24766), Value(H6_24781)})}) : (less(step4_24783, Value(0.7), 0) ? listed({listed({Value(0.0), Value(H6_24781)}), listed({Value(0.0), Value((top3_24782 - 0.3))}), listed({Value(W9_24766), Value((top3_24782 - 0.3))}), listed({Value(W9_24766), Value(H6_24781)})}) : listed({listed({Value(0.0), Value(H6_24781)}), listed({Value(0.0), Value((top3_24782 - 0.6))}), listed({Value((W9_24766 / 2.0)), Value((top3_24782 + 0.3))}), listed({Value(W9_24766), Value((top3_24782 - 0.6))}), listed({Value(W9_24766), Value(H6_24781)})}))), ({ const Value t45067[] = {col_24761}; call(mat5_24756, undefined, t45067, uint32_t(1)); })}; invoke(t45065, NM(275), SITE(28704), t45066, uint32_t(2)); }); });
(void)({ const Value t45068 = P15_24754; ({ const Value t45069[] = {Value(0.0), Value(0.0), Value(W9_24766), Value(0.6), ({ const Value t45070[] = {col2_24762}; call(mat5_24756, undefined, t45070, uint32_t(1)); }), Value(false)}; invoke(t45068, NM(113), SITE(28705), t45069, uint32_t(6)); }); });
(void)f2778(0.7, (W9_24766 * 0.42), MISSING, MISSING, P15_24754, K_24753, r_24755, lit7_24760, all6_24764);
(void)f2779((W9_24766 * 0.62), P15_24754, mat5_24756, col_24761);
(void)({ const Value t45071 = P15_24754; ({ const Value t45072[] = {Value((W9_24766 * 0.82)), Value(1.0), Value(0.9), Value(1.1), ({ const Value t45073[] = {K_24753, ({ const Value t45074[] = {Value(11.0)}; call(r_24755, undefined, t45074, uint32_t(1)); })}; call(G.pane2_2164, undefined, t45073, uint32_t(2)); })}; invoke(t45071, NM(113), SITE(28706), t45072, uint32_t(5)); }); });
(void)f2777((H6_24781 + 0.35), 0.8, col_24761, P15_24754, word4_24763, W9_24766, K_24753, lit7_24760);
if (less(({ const Value t45075[] = {Value(8.0)}; call(r_24755, undefined, t45075, uint32_t(1)); }), Value(0.7), 0)) {
{
(void)({ const Value t45076 = P15_24754; ({ const Value t45077[] = {listed({listed({Value((-0.3)), Value(2.55)}), listed({Value(0.0), Value(3.0)}), listed({Value(W9_24766), Value(3.0)}), listed({Value((W9_24766 + 0.3)), Value(2.55)})}), ({ const Value t45078[] = {listed({Value(158.0), Value(156.0), Value(148.0)})}; call(mat5_24756, undefined, t45078, uint32_t(1)); })}; invoke(t45076, NM(275), SITE(28707), t45077, uint32_t(2)); }); });
(void)({ const Value t45079 = P15_24754; ({ const Value t45080[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.6)})}), listed({listed({Value((W9_24766 * 0.5)), Value(0.0)}), listed({Value((W9_24766 * 0.5)), Value(2.6)})}), listed({listed({Value(W9_24766), Value(0.0)}), listed({Value(W9_24766), Value(2.6)})})}), ({ const Value t45081[] = {listed({Value(128.0), Value(104.0), Value(84.0)})}; call(mat5_24756, undefined, t45081, uint32_t(1)); }), Value(Jmax(1.2, (0.13 * num(get(P15_24754, NM(265), SITE(28708))))))}; invoke(t45079, NM(276), SITE(28709), t45080, uint32_t(3)); }); });
}
}
if (less(lit7_24760, Value(0.25), 1)) {
(void)({ const Value t45082[] = {K_24753, ({ const Value t45083 = P15_24754; ({ const Value t45084[] = {Value((W9_24766 * 0.35))}; invoke(t45083, NM(114), SITE(28710), t45084, uint32_t(1)); }); }), ({ const Value t45085 = P15_24754; ({ const Value t45086[] = {Value(2.3)}; invoke(t45085, NM(271), SITE(28711), t45086, uint32_t(1)); }); }), Value((3.0 * num(get(P15_24754, NM(265), SITE(28712))))), G.WARM12_2425, Value((0.3 * num(lit7_24760)))}; call(G.glow2_2166, undefined, t45082, uint32_t(6)); });
}
}
} else {
if (less(k_24759, Value(0.8), 0)) {
{
(void)({ const Value t45087[] = {K_24753, P15_24754, mat5_24756, Value(((num(id_24757) * 7.0) + 3.0)), made(SHAPE(463), {Value(W9_24766), Value(2.8), col_24761, ({ const Value t45088[] = {K_24753}; call(G.lampOn2_2454, undefined, t45088, uint32_t(1)); }), Value(true)})}; call(G.tinhouse_6782, undefined, t45087, uint32_t(5)); });
if (less(({ const Value t45089[] = {Value(8.0)}; call(r_24755, undefined, t45089, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t45090 = P15_24754; ({ const Value t45091[] = {Value((W9_24766 * 0.2)), Value(3.1), Value((W9_24766 * 0.6)), Value(0.7), ({ const Value t45092[] = {listed({Value(230.0), Value(224.0), Value(206.0)})}; call(mat5_24756, undefined, t45092, uint32_t(1)); })}; invoke(t45090, NM(113), SITE(28713), t45091, uint32_t(5)); }); });
(void)({ const Value t45093 = P15_24754; ({ const Value t45094[] = {word4_24763, Value((W9_24766 / 2.0)), Value(3.26), Value(Jmin(0.5, (((W9_24766 * 0.56) / num(lengthOf(word4_24763, SITE(28714)))) * 1.7))), ({ const Value t45095 = K_24753; ({ const Value t45096[] = {listed({Value(46.0), Value(40.0), Value(40.0)}), Value(0.9)}; invoke(t45095, NM(263), SITE(28715), t45096, uint32_t(2)); }); })}; invoke(t45093, NM(39), SITE(28716), t45094, uint32_t(5)); }); });
}
}
}
} else {
{
double H6_24784 = 6.2; Value wall5_24785 = ({ const Value t45097[] = {col_24761}; call(mat5_24756, undefined, t45097, uint32_t(1)); });
(void)({ const Value t45098 = P15_24754; ({ const Value t45099[] = {Value(0.0), Value(0.0), Value(W9_24766), Value(H6_24784), wall5_24785}; invoke(t45098, NM(113), SITE(28717), t45099, uint32_t(5)); }); });
(void)({ const Value t45100 = P15_24754; ({ const Value t45101[] = {Value((-0.3)), Value(3.0), Value((W9_24766 + 0.6)), Value(0.3), ({ const Value t45102[] = {listed({Value(206.0), Value(198.0), Value(180.0)})}; call(mat5_24756, undefined, t45102, uint32_t(1)); })}; invoke(t45100, NM(113), SITE(28718), t45101, uint32_t(5)); }); });
(void)({ const Value t45103 = P15_24754; ({ const Value t45104[] = {Value((-0.2)), Value(H6_24784), Value((W9_24766 + 0.4)), Value(0.4), ({ const Value t45105[] = {listed({Value(206.0), Value(198.0), Value(180.0)})}; call(mat5_24756, undefined, t45105, uint32_t(1)); })}; invoke(t45103, NM(113), SITE(28719), t45104, uint32_t(5)); }); });
{ double e_24786 = 0.0;
for (; (e_24786 < 3.0); (e_24786 = (e_24786 + 1.0))) {
(void)({ const Value t45107 = P15_24754; ({ const Value t45108[] = {Value((W9_24766 * (0.12 + (0.29 * e_24786)))), Value(3.9), Value(1.3), Value(1.4), ({ const Value t45109[] = {K_24753, ({ const Value t45110[] = {Value((12.0 + e_24786))}; call(r_24755, undefined, t45110, uint32_t(1)); })}; call(G.pane2_2164, undefined, t45109, uint32_t(2)); })}; invoke(t45107, NM(113), SITE(28720), t45108, uint32_t(5)); }); });
} }
if (all6_24764) {
{
(void)({ const Value t45111 = P15_24754; ({ const Value t45112[] = {({ Arr* t45113 = array(2); t45113->push(listed({listed({Value((-0.2)), Value(4.2)}), listed({Value((W9_24766 + 0.2)), Value(4.2)})})); spread(t45113, ({ const Value t45114 = global(NM(175), SITE(28721)); ({ const Value t45115[] = {made(SHAPE(12), {Value(13.0)}), Value(function(w2781, "", 2, {Value(W9_24766)}, 2))}; invoke(t45114, NM(131), SITE(28722), t45115, uint32_t(2)); }); })); Value{t45113}; }), ({ const Value t45116[] = {listed({Value(232.0), Value(226.0), Value(210.0)})}; call(mat5_24756, undefined, t45116, uint32_t(1)); }), Value(1.0)}; invoke(t45111, NM(276), SITE(28723), t45112, uint32_t(3)); }); });
(void)({ const Value t45117 = P15_24754; ({ const Value t45118[] = {listed({listed({listed({Value((W9_24766 * 0.2)), Value((H6_24784 + 0.4))}), listed({Value((W9_24766 * 0.2)), Value((H6_24784 + 1.6))})}), listed({listed({Value((W9_24766 * 0.7)), Value((H6_24784 + 0.4))}), listed({Value((W9_24766 * 0.7)), Value((H6_24784 + 1.3))})})}), get(K_24753, NM(269), SITE(28724)), Value(0.8)}; invoke(t45117, NM(276), SITE(28725), t45118, uint32_t(3)); }); });
}
}
(void)f2778(0.6, (W9_24766 * 0.5), MISSING, MISSING, P15_24754, K_24753, r_24755, lit7_24760, all6_24764);
(void)f2779((W9_24766 * 0.7), P15_24754, mat5_24756, col_24761);
(void)f2777(2.5, 0.5, col_24761, P15_24754, word4_24763, W9_24766, K_24753, lit7_24760);
(void)f2751(K_24753, ({ Obj* t45119 = object(5); copyInto(t45119, P15_24754); t45119->put(NM(114), Value(function(w2782, "X", 1, {P15_24754}, 2))); t45119->put(NM(271), Value(function(w2783, "Y", 1, {P15_24754, Value(H6_24784)}, 2))); t45119->put(NM(113), get(P15_24754, NM(113), SITE(28726))); t45119->put(NM(275), get(P15_24754, NM(275), SITE(28727))); Value{t45119}; }), mat5_24756, (W9_24766 * 0.8), 0.0);
}
}
}
}
return W9_24766;
}
// backs 76492
Value f2845(Value K_25274, Value zr_25275, Value i0_25276, Value N8_25277, Value dx_25278, Value houses2_25279) { Globals& G = *now_; 
Value at15_25280 = element(made(SHAPE(469), {listed({Value(128.0), Value(15.0), Value(1.0)}), listed({Value(84.0), Value(13.0), Value(2.0)})}), zr_25275);
if (!truthy(at15_25280)) {
return undefined;
}
const Value t46112 = listOf(at15_25280); Value z_25281 = element(t46112, 0.0); Value G17_25282 = element(t46112, 1.0); Value n3_25283 = element(t46112, 2.0); const Value t46113 = K_25274; needObject(t46113); Value world_25284 = get(t46113, NM(150), SITE(29347)); double m3_25285 = ({ Value t46114 = get(K_25274, NM(202), SITE(29348)); (num(t46114) / num(add(z_25281, get(K_25274, NM(314), SITE(29349))))); }); Value xl_25286 = ({ const Value t46115 = K_25274; ({ const Value t46116[] = {get(K_25274, NM(78), SITE(29350)), z_25281}; invoke(t46115, NM(323), SITE(29351), t46116, uint32_t(2)); }); }); double a2_25287 = (std::floor((({ Value t46117 = get(K_25274, NM(78), SITE(29352)); (num(t46117) - ((num(xl_25286) - num(get(get(K_25274, NM(113), SITE(29353)), NM(7), SITE(29354)))) / m3_25285)); }) / num(G17_25282))) - 1.0); double b_25288 = (std::ceil((num(({ Value t46118 = get(K_25274, NM(78), SITE(29355)); add(t46118, Value(((num(get(K_25274, NM(327), SITE(29356))) - num(xl_25286)) / m3_25285))); })) / num(G17_25282))) + 1.0); Value mat5_25289 = Value(function(w2846, "mat5", 1, {K_25274, z_25281}, 2)); Value ink2_25290 = ({ const Value t46119 = K_25274; ({ const Value t46120[] = {get(K_25274, NM(49), SITE(29357)), Value(0.55)}; invoke(t46119, NM(263), SITE(29358), t46120, uint32_t(2)); }); });
(void)({ const double t46121 = 0.8; set(get(K_25274, NM(160), SITE(29359)), NM(183), Value(t46121), SITE(29360)); t46121; });
(void)({ const Value t46122 = ink2_25290; set(get(K_25274, NM(160), SITE(29361)), NM(179), t46122, SITE(29362)); t46122; });
{ Box* i_25292 = box(Value(a2_25287));
for (bool t46123 = false;; t46123 = true) { if (t46123) { i_25292 = box(i_25292->v); (i_25292->v = Value((num(i_25292->v) + 1.0)));
 } if (!less(i_25292->v, Value(b_25288), 2)) break;
{
Value r_25293 = Value(function(w2847, "r", 1, {world_25284, n3_25283, Value(reinterpret_cast<uint64_t>(i_25292), 0)}, 2)); double X_25294 = (num(({ Value t46124 = i_25292->v; add(t46124, Value((0.6 * num(f2847(Value(0.0), world_25284, n3_25283, i_25292))))); })) * num(G17_25282)); Value look7_25295 = ({ Value t46127 = get(K_25274, NM(400), SITE(29363)); element(t46127, get(({ const Value t46125 = world_25284; ({ const Value t46126[] = {Value(X_25294)}; invoke(t46125, NM(118), SITE(29364), t46126, uint32_t(1)); }); }), NM(120), SITE(29365))); });
if (((!truthy(get(look7_25295, NM(1587), SITE(29366))) || !truthy(({ const Value t46128 = listed({TX(2062), TX(2063), ({ 0.0; undefined; })}); ({ const Value t46129[] = {get(look7_25295, NM(122), SITE(29367))}; invoke(t46128, NM(306), SITE(29368), t46129, uint32_t(1)); }); }))) || ({ Value t46130 = f2847(Value(1.0), world_25284, n3_25283, i_25292); less(t46130, Value((truthy(get(look7_25295, NM(122), SITE(29369))) ? 0.8 : 0.55)), 1); }))) {
continue;
}
if (truthy(({ const bool t46137 = (!truthy(({ const Value t46131 = get(K_25274, NM(218), SITE(29370)); ({ const Value t46132[] = {Value(function(w2848, "", 1, {Value(X_25294)}, 2))}; invoke(t46131, NM(56), SITE(29371), t46132, uint32_t(1)); }); })) || !truthy(({ const Value t46133 = K_25274; ({ const Value t46134[] = {Value(X_25294), Value(20.0)}; invoke(t46133, NM(332), SITE(29372), t46134, uint32_t(2)); }); }))); t46137 ? Value(t46137) : ({ const Value t46135 = get(K_25274, NM(218), SITE(29373)); ({ const Value t46136[] = {Value(function(w2849, "", 1, {z_25281, Value(X_25294)}, 2))}; invoke(t46135, NM(56), SITE(29374), t46136, uint32_t(1)); }); }); }))) {
continue;
}
Value P15_25296 = ({ const Value t46138[] = {K_25274, ({ const Value t46139 = K_25274; ({ const Value t46140[] = {Value(X_25294), z_25281}; invoke(t46139, NM(323), SITE(29375), t46140, uint32_t(2)); }); }), add(({ const Value t46141 = K_25274; ({ const Value t46142[] = {({ const Value t46143 = get(K_25274, NM(79), SITE(29376)); ({ const Value t46144[] = {Value((X_25294 + 4.0)), z_25281}; invoke(t46143, NM(54), SITE(29377), t46144, uint32_t(2)); }); }), z_25281}; invoke(t46141, NM(324), SITE(29378), t46142, uint32_t(2)); }); }), Value(2.0)), Value(m3_25285), ink2_25290}; call(G.pen4_2165, undefined, t46138, uint32_t(5)); });
(void)({ const Value t46145[] = {K_25274, P15_25296, mat5_25289, get(look7_25295, NM(122), SITE(29379)), add(Value((double(i32(num(i_25292->v)) & i32(1023.0)) * 3.0)), n3_25283), r_25293}; call(houses2_25279, undefined, t46145, uint32_t(6)); });
}
} }
return undefined;
}
// dress2 78783
Value f2915(Value K_25820, Value o_25821, Value z_25822, Value H6_25823) { Globals& G = *now_; 
if (!truthy(({ const Value t47195 = G.DRESSED_2578; ({ const Value t47196[] = {get(o_25821, NM(164), SITE(30016))}; invoke(t47195, NM(58), SITE(30017), t47196, uint32_t(1)); }); }))) {
return undefined;
}
Value x_25824 = ({ const Value t47197 = K_25820; ({ const Value t47198[] = {get(o_25821, NM(78), SITE(30018)), z_25822}; invoke(t47197, NM(323), SITE(30019), t47198, uint32_t(2)); }); }); double m3_25825 = ({ Value t47199 = get(K_25820, NM(202), SITE(30020)); (num(t47199) / num(add(z_25822, get(K_25820, NM(314), SITE(30021))))); }); Value y_25826 = ({ const Value t47200 = K_25820; ({ const Value t47201[] = {({ const Value t47202[] = {get(o_25821, NM(78), SITE(30022))}; call(H6_25823, undefined, t47202, uint32_t(1)); }), z_25822}; invoke(t47200, NM(324), SITE(30023), t47201, uint32_t(2)); }); }); const Value t47203 = K_25820; needObject(t47203); Value c2_25827 = get(t47203, NM(160), SITE(30024)); Value L3_25828 = get(t47203, NM(192), SITE(30025)); Value time_25829 = get(t47203, NM(154), SITE(30026));
if (((less(x_25824, Value((num(get(get(K_25820, NM(113), SITE(30027)), NM(7), SITE(30028))) - (9.0 * m3_25825))), 0) || less(x_25824, add(get(K_25820, NM(327), SITE(30029)), Value((9.0 * m3_25825))), 1)) || (m3_25825 < 4.0))) {
return undefined;
}
double id_25830 = std::fabs(num(({ const Value t47204 = get(o_25821, NM(50), SITE(30030)); !t47204.none() ? t47204 : Value(Jround(num(get(o_25821, NM(78), SITE(30031))))); })));
(void)({ const Value t47205 = c2_25827; invoke(t47205, NM(35), SITE(30032), nullptr, uint32_t(0)); });
(void)({ const Value t47206 = c2_25827; ({ const Value t47207[] = {x_25824, y_25826}; invoke(t47206, NM(201), SITE(30033), t47207, uint32_t(2)); }); });
(void)({ const Value t47208 = c2_25827; ({ const Value t47209[] = {Value((-std::atan((({ Value t47212 = ({ const Value t47210[] = {add(get(o_25821, NM(78), SITE(30034)), Value(1.0))}; call(H6_25823, undefined, t47210, uint32_t(1)); }); (num(t47212) - num(({ const Value t47211[] = {Value((num(get(o_25821, NM(78), SITE(30035))) - 1.0))}; call(H6_25823, undefined, t47211, uint32_t(1)); }))); }) / 2.0))))}; invoke(t47208, NM(650), SITE(30036), t47209, uint32_t(1)); }); });
Value ink2_25832 = ({ const Value t47213 = K_25820; ({ const Value t47214[] = {get(K_25820, NM(49), SITE(30037)), Value(0.85)}; invoke(t47213, NM(263), SITE(30038), t47214, uint32_t(2)); }); }); Value P15_25833 = ({ const Value t47215[] = {K_25820, Value(0.0), Value(0.0), Value(m3_25825), ink2_25832, get(o_25821, NM(145), SITE(30039))}; call(G.pen5_2513, undefined, t47215, uint32_t(6)); }); Value on13_25835 = (truthy(get(o_25821, NM(706), SITE(30041))) ? Value(0.0) : get(L3_25828, NM(224), SITE(30040))); Value n12_25836 = ({ Value t47217 = G.NEON3_2508; element(t47217, ({ Value t47216 = G.COLS3_2509; element(t47216, double(i32((num(f2916(1.0, id_25830)) * 7.0)) | i32(0.0))); })); }); Value n22_25837 = ({ Value t47219 = G.NEON3_2508; element(t47219, ({ Value t47218 = G.COLS3_2509; element(t47218, double(i32((num(f2916(2.0, id_25830)) * 7.0)) | i32(0.0))); })); });
(void)({ const double t47220 = 0.9; set(c2_25827, NM(183), Value(t47220), SITE(30042)); t47220; });

if ((equal(get(o_25821, NM(164), SITE(30043)), TX(2074)) || equal(get(o_25821, NM(164), SITE(30044)), TX(2075)))) {
{
Value A3_25845 = (equal(get(o_25821, NM(164), SITE(30045)), TX(2075)) ? listed({Value((-5.6)), Value(5.4), Value(3.3), Value(0.5)}) : listed({Value((-2.5)), Value(1.2), Value(2.2), Value(0.46)}));
if ((less(f2916(3.0, id_25830), Value(0.8), 0) && less(on13_25835, Value(0.15), 1))) {
{
(void)({ double t47222 = (({ Value t47221 = element(A3_25845, 1.0); (num(t47221) - num(element(A3_25845, 0.0))); }) * 0.7); f2918(t47222, n22_25837, (0.7 * num(on13_25835)), c2_25827, K_25820, m3_25825); });
(void)({ const Value t47223[] = {K_25820, P15_25833, listed({listed({listed({element(A3_25845, 0.0), element(A3_25845, 2.0)}), listed({element(A3_25845, 1.0), element(A3_25845, 2.0)})})}), n12_25836, Value(1.2), on13_25835}; call(G.tube4_2515, undefined, t47223, uint32_t(6)); });
(void)({ const Value t47224[] = {K_25820, P15_25833, listed({listed({listed({element(A3_25845, 0.0), element(A3_25845, 3.0)}), listed({element(A3_25845, 1.0), element(A3_25845, 3.0)})})}), n22_25837, Value(1.2), on13_25835}; call(G.tube4_2515, undefined, t47224, uint32_t(6)); });
}
}
if (less(on13_25835, Value(0.15), 1)) {
{ double e_25846 = 0.0;
for (; (e_25846 < 7.0); (e_25846 = (e_25846 + 1.0))) {
{
(void)({ const Value t47231 = ({ const Value t47226 = K_25820; ({ const Value t47227[] = {({ Value t47230 = G.NEON3_2508; element(t47230, ({ Value t47229 = G.COLS3_2509; element(t47229, Jmod(({ double t47228 = e_25846; (t47228 + std::floor((num(time_25829) * 2.4))); }), 7.0)); })); }), Value((0.9 * num(on13_25835)))}; invoke(t47226, NM(263), SITE(30046), t47227, uint32_t(2)); }); }); set(c2_25827, NM(27), t47231, SITE(30047)); t47231; });
(void)({ const Value t47232 = c2_25827; ({ const Value t47233[] = {Value((num(({ const Value t47234 = P15_25833; ({ const Value t47235[] = {({ const Value t47236[] = {element(A3_25845, 0.0), element(A3_25845, 1.0), Value((e_25846 / 6.0))}; call(G.mix3_257, undefined, t47236, uint32_t(3)); })}; invoke(t47234, NM(114), SITE(30048), t47235, uint32_t(1)); }); })) - 0.8)), Value((num(({ const Value t47237 = P15_25833; ({ const Value t47238[] = {add(element(A3_25845, 2.0), Value(0.1))}; invoke(t47237, NM(271), SITE(30049), t47238, uint32_t(1)); }); })) - 0.8)), Value(1.7), Value(1.7)}; invoke(t47232, NM(46), SITE(30050), t47233, uint32_t(4)); }); });
}
} }
}
if (equal(get(o_25821, NM(164), SITE(30051)), TX(2074))) {
{
(void)({ const Value t47239 = P15_25833; ({ const Value t47240[] = {listed({listed({Value((-2.5)), Value(1.02)}), listed({Value((-1.0)), Value(0.7), Value(0.2), Value(1.1)}), listed({Value(1.4), Value(1.4), Value(2.3), Value(0.98)})}), null, ({ const Value t47241 = K_25820; ({ const Value t47242[] = {({ const Value t47243 = K_25820; ({ const Value t47244[] = {({ const Value t47245 = L3_25828; ({ const Value t47246[] = {n12_25836}; invoke(t47245, NM(297), SITE(30052), t47246, uint32_t(1)); }); }), G.BLACK11_2505, Value(0.25)}; invoke(t47243, NM(264), SITE(30053), t47244, uint32_t(3)); }); }), Value(0.9)}; invoke(t47241, NM(263), SITE(30054), t47242, uint32_t(2)); }); })}; invoke(t47239, NM(513), SITE(30055), t47240, uint32_t(3)); }); });
if (less(f2916(4.0, id_25830), Value(0.45), 0)) {
{
for (Walk t47247(listed({listed({Value((-2.0)), Value(0.8), Value(0.42), listed({Value(150.0), Value(96.0), Value(66.0)})}), listed({Value((-1.1)), Value(0.6), Value(0.3), listed({Value(84.0), Value(112.0), Value(134.0)})}), listed({Value((-0.4)), Value(0.9), Value(0.5), listed({Value(176.0), Value(150.0), Value(96.0)})})})); t47247.next();) { const Value t47248 = listOf(t47247.now()); Value a2_25847 = element(t47248, 0.0); Value w_25848 = element(t47248, 1.0); Value h4_25849 = element(t47248, 2.0); Value q2_25850 = element(t47248, 3.0);
(void)({ const Value t47249 = P15_25833; ({ const Value t47250[] = {a2_25847, Value(2.34), w_25848, h4_25849, f2917(q2_25850, MISSING, K_25820)}; invoke(t47249, NM(113), SITE(30056), t47250, uint32_t(5)); }); });
}
(void)({ const Value t47251 = P15_25833; ({ const Value t47252[] = {listed({listed({listed({Value((-2.2)), Value(2.42)}), listed({Value(0.7), Value(2.42)})})})}; invoke(t47251, NM(276), SITE(30057), t47252, uint32_t(1)); }); });
}
} else {
if ((less(f2916(5.0, id_25830), Value(0.16), 0) && !truthy(get(o_25821, NM(706), SITE(30058))))) {
for (Walk t47253(listed({Value((-1.6)), Value((-0.7))})); t47253.next();) { Value a2_25851 = t47253.now();
{
(void)({ const Value t47254 = P15_25833; ({ const Value t47255[] = {listed({listed({Value((num(a2_25851) - 0.2)), Value(2.34)}), listed({Value((num(a2_25851) - 0.16)), Value(2.8)}), listed({add(a2_25851, Value(0.16)), Value(2.8)}), listed({add(a2_25851, Value(0.2)), Value(2.34)})}), f2917((less(a2_25851, Value((-1.0)), 0) ? listed({Value(170.0), Value(74.0), Value(60.0)}) : listed({Value(76.0), Value(112.0), Value(140.0)})), MISSING, K_25820)}; invoke(t47254, NM(275), SITE(30059), t47255, uint32_t(2)); }); });
(void)({ const Value t47256 = P15_25833; ({ const Value t47257[] = {a2_25851, Value(2.95), Value(0.12), f2917(listed({Value(160.0), Value(118.0), Value(88.0)}), MISSING, K_25820)}; invoke(t47256, NM(262), SITE(30060), t47257, uint32_t(4)); }); });
}
}
}
}
}
}
}
} else {
if (equal(get(o_25821, NM(164), SITE(30061)), TX(2076))) {
{
(void)({ const Value t47258 = P15_25833; ({ const Value t47259[] = {listed({listed({listed({Value((-2.7)), Value(2.16)}), listed({Value((-0.4)), Value(2.16)})})}), f2917(listed({Value(224.0), Value(190.0), Value(90.0)}), 0.15, K_25820), Value(Jmax(1.2, (0.1 * m3_25825)))}; invoke(t47258, NM(276), SITE(30062), t47259, uint32_t(3)); }); });
(void)({ const Value t47260 = P15_25833; ({ const Value t47261[] = {Value((-0.5)), Value(2.26), Value(0.9), Value(0.3), f2917(listed({Value(232.0), Value(226.0), Value(206.0)}), 0.1, K_25820)}; invoke(t47260, NM(113), SITE(30063), t47261, uint32_t(5)); }); });
if ((less(f2916(1.0, id_25830), Value(0.4), 0) && !truthy(get(o_25821, NM(720), SITE(30064))))) {
{
(void)({ const Value t47262 = P15_25833; ({ const Value t47263[] = {listed({listed({listed({Value((-2.86)), Value(0.56)}), listed({Value((-2.86)), Value(1.9)})})}), f2917(listed({Value(70.0), Value(74.0), Value(92.0)}), MISSING, K_25820), Value(Jmax(2.0, (0.2 * m3_25825)))}; invoke(t47262, NM(276), SITE(30065), t47263, uint32_t(3)); }); });
(void)({ const Value t47264 = P15_25833; ({ const Value t47265[] = {Value((-2.82)), Value(2.02), Value(0.12), f2917(listed({Value(160.0), Value(118.0), Value(88.0)}), MISSING, K_25820)}; invoke(t47264, NM(262), SITE(30066), t47265, uint32_t(4)); }); });
(void)({ const Value t47266 = P15_25833; ({ const Value t47267[] = {listed({listed({listed({Value((-2.86)), Value(1.6)}), listed({Value((-2.62)), Value(1.9)})})}), f2917(listed({Value(160.0), Value(118.0), Value(88.0)}), MISSING, K_25820), Value(Jmax(1.2, (0.09 * m3_25825)))}; invoke(t47266, NM(276), SITE(30067), t47267, uint32_t(3)); }); });
}
}
if (less(f2916(2.0, id_25830), Value(0.45), 0)) {
{ double e_25852 = 0.0;
for (; (e_25852 < 3.0); (e_25852 = (e_25852 + 1.0))) {
(void)({ const Value t47269 = P15_25833; ({ const Value t47270[] = {Value(((-2.3) + (e_25852 * 0.55))), Value(2.26), Value(0.5), Value((0.26 + (0.2 * num(({ const Value t47271[] = {Value(id_25830), Value(e_25852)}; call(G.hash_260, undefined, t47271, uint32_t(2)); }))))), f2917(({ Value t47272 = listed({listed({Value(176.0), Value(150.0), Value(96.0)}), listed({Value(107.0), Value(127.0), Value(87.0)}), listed({Value(150.0), Value(90.0), Value(70.0)})}); element(t47272, e_25852); }), MISSING, K_25820)}; invoke(t47269, NM(113), SITE(30068), t47270, uint32_t(5)); }); });
} }
}
if (less(on13_25835, Value(0.15), 1)) {
{
(void)({ const Value t47273[] = {K_25820, P15_25833, listed({listed({listed({Value((-2.6)), Value(2.04)}), listed({Value((-0.5)), Value(2.04)})})}), n12_25836, Value(1.2), on13_25835}; call(G.tube4_2515, undefined, t47273, uint32_t(6)); });
(void)({ const Value t47276 = ({ const Value t47274 = K_25820; ({ const Value t47275[] = {G.WARM14_2504, Value((0.2 * num(on13_25835)))}; invoke(t47274, NM(263), SITE(30069), t47275, uint32_t(2)); }); }); set(c2_25827, NM(27), t47276, SITE(30070)); t47276; });
(void)({ const Value t47277 = c2_25827; ({ const Value t47278[] = {Value(({ Value t47283 = ({ const Value t47279 = P15_25833; ({ const Value t47280[] = {Value((-2.5))}; invoke(t47279, NM(114), SITE(30071), t47280, uint32_t(1)); }); }); Jmin(num(t47283), num(({ const Value t47281 = P15_25833; ({ const Value t47282[] = {Value((-0.6))}; invoke(t47281, NM(114), SITE(30072), t47282, uint32_t(1)); }); }))); })), ({ const Value t47284 = P15_25833; ({ const Value t47285[] = {Value(2.05)}; invoke(t47284, NM(271), SITE(30073), t47285, uint32_t(1)); }); }), Value((1.9 * m3_25825)), Value(m3_25825)}; invoke(t47277, NM(46), SITE(30074), t47278, uint32_t(4)); }); });
}
}
}
} else {
if (equal(get(o_25821, NM(164), SITE(30075)), TX(2077))) {
{
(void)({ const Value t47286 = P15_25833; ({ const Value t47287[] = {listed({listed({Value((-2.1)), Value(1.88)}), listed({Value((-1.0)), Value(1.66), Value(0.1), Value(1.88)})}), null, f2917(listed({Value(214.0), Value(172.0), Value(84.0)}), 0.1, K_25820)}; invoke(t47286, NM(513), SITE(30076), t47287, uint32_t(3)); }); });
(void)({ const Value t47288 = P15_25833; ({ const Value t47289[] = {({ const Value t47290 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0), Value(6.0)}); ({ const Value t47291[] = {Value(function(w2919, "", 1, {}, 2))}; invoke(t47290, NM(16), SITE(30077), t47291, uint32_t(1)); }); }), f2917(listed({Value(206.0), Value(92.0), Value(66.0)}), 0.1, K_25820), Value(1.0)}; invoke(t47288, NM(276), SITE(30078), t47289, uint32_t(3)); }); });
if (less(on13_25835, Value(0.15), 1)) {
{
(void)({ const Value t47292[] = {K_25820, P15_25833, listed({listed({listed({Value((-2.0)), Value(1.98)}), listed({Value(0.1), Value(1.98)})})}), n12_25836, Value(1.2), on13_25835}; call(G.tube4_2515, undefined, t47292, uint32_t(6)); });
(void)f2918(2.6, n22_25837, (0.6 * num(on13_25835)), c2_25827, K_25820, m3_25825);
}
}
}
} else {
if (equal(get(o_25821, NM(164), SITE(30079)), TX(2078))) {
{
Value q1_25854 = ({ Value t47293 = listed({listed({Value(214.0), Value(172.0), Value(72.0)}), listed({Value(204.0), Value(80.0), Value(58.0)}), listed({Value(80.0), Value(138.0), Value(168.0)}), listed({Value(222.0), Value(214.0), Value(190.0)})}); element(t47293, double(i32((num(f2916(1.0, id_25830)) * 4.0)) | i32(0.0))); });
(void)({ const Value t47294 = P15_25833; ({ const Value t47295[] = {listed({listed({listed({Value((-4.1)), Value(1.24)}), listed({Value(1.8), Value(1.24)})}), listed({listed({Value((-4.1)), Value(2.32)}), listed({Value(1.8), Value(2.32)})})}), f2917(q1_25854, 0.15, K_25820), Value(Jmax(1.2, (0.13 * m3_25825)))}; invoke(t47294, NM(276), SITE(30080), t47295, uint32_t(3)); }); });
{ double e_25855 = 0.0;
for (; (e_25855 < 5.0); (e_25855 = (e_25855 + 1.0))) {
{
double a2_25856 = ((-3.6) + (e_25855 * 1.2));
(void)({ const Value t47297 = P15_25833; ({ const Value t47298[] = {listed({listed({Value((a2_25856 - 0.34)), Value(1.78)}), listed({Value(a2_25856), Value(2.16)}), listed({Value((a2_25856 + 0.34)), Value(1.78)}), listed({Value(a2_25856), Value(1.4)})}), f2917(({ Value t47299 = G.FRUIT3_2571; element(t47299, Jmod((id_25830 + e_25855), 5.0)); }), 0.15, K_25820), Value(false)}; invoke(t47297, NM(275), SITE(30081), t47298, uint32_t(3)); }); });
if ((m3_25825 > 8.0)) {
(void)({ const Value t47300 = P15_25833; ({ const Value t47301[] = {Value(a2_25856), Value(1.78), Value(0.1), f2917(listed({Value(240.0), Value(232.0), Value(206.0)}), 0.1, K_25820), Value(false)}; invoke(t47300, NM(262), SITE(30082), t47301, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t47302 = P15_25833; ({ const Value t47303[] = {Value(2.3), Value(2.76), Value(1.2), Value(0.34), f2917(q1_25854, 0.15, K_25820)}; invoke(t47302, NM(113), SITE(30083), t47303, uint32_t(5)); }); });
if (less(on13_25835, Value(0.15), 1)) {
{ double e_25857 = 0.0;
for (; (e_25857 < 5.0); (e_25857 = (e_25857 + 1.0))) {
{
(void)({ const Value t47308 = ({ const Value t47305 = K_25820; ({ const Value t47306[] = {({ Value t47307 = listed({get(G.NEON3_2508, NM(1042), SITE(30084)), get(G.NEON3_2508, NM(24), SITE(30085)), get(G.NEON3_2508, NM(72), SITE(30086))}); element(t47307, Jmod(e_25857, 3.0)); }), on13_25835}; invoke(t47305, NM(263), SITE(30087), t47306, uint32_t(2)); }); }); set(c2_25827, NM(27), t47308, SITE(30088)); t47308; });
(void)({ const Value t47309 = c2_25827; ({ const Value t47310[] = {Value((num(({ const Value t47311 = P15_25833; ({ const Value t47312[] = {Value((2.4 + (e_25857 * 0.26)))}; invoke(t47311, NM(114), SITE(30089), t47312, uint32_t(1)); }); })) - 0.8)), Value((num(({ const Value t47313 = P15_25833; ({ const Value t47314[] = {Value(3.02)}; invoke(t47313, NM(271), SITE(30090), t47314, uint32_t(1)); }); })) - 0.8)), Value(1.7), Value(1.7)}; invoke(t47309, NM(46), SITE(30091), t47310, uint32_t(4)); }); });
}
} }
}
}
} else {
if ((!truthy(get(o_25821, NM(720), SITE(30092))) && !truthy(get(o_25821, NM(706), SITE(30093))))) {
{
Value k_25858 = f2916(6.0, id_25830); Value l_25859 = (truthy(get(o_25821, NM(1597), SITE(30094))) ? null : ({ const Value t47315[] = {Value(id_25830)}; call(G.loadOf_852, undefined, t47315, uint32_t(1)); }));
if (equal(l_25859, TX(264))) {
{
(void)({ const Value t47316 = P15_25833; ({ const Value t47317[] = {Value((-0.44)), Value(1.46), Value(0.13), f2917(listed({Value(200.0), Value(200.0), Value(196.0)}), 0.1, K_25820), Value(true)}; invoke(t47316, NM(262), SITE(30095), t47317, uint32_t(5)); }); });
(void)({ const Value t47318 = P15_25833; ({ const Value t47319[] = {listed({listed({Value((-0.62)), Value(0.8)}), listed({Value((-0.56)), Value(1.3)}), listed({Value((-0.36)), Value(1.32)}), listed({Value((-0.3)), Value(0.8)})}), f2917((less(f2916(7.0, id_25830), Value(0.5), 0) ? listed({Value(190.0), Value(84.0), Value(96.0)}) : listed({Value(96.0), Value(140.0), Value(120.0)})), MISSING, K_25820)}; invoke(t47318, NM(275), SITE(30096), t47319, uint32_t(2)); }); });
(void)({ const Value t47320 = P15_25833; ({ const Value t47321[] = {listed({listed({Value(0.2), Value(0.8)}), listed({Value(0.24), Value(1.12)}), listed({Value(0.4), Value(1.12)}), listed({Value(0.44), Value(0.8)})}), f2917(listed({Value(214.0), Value(176.0), Value(84.0)}), MISSING, K_25820)}; invoke(t47320, NM(275), SITE(30097), t47321, uint32_t(2)); }); });
(void)({ const Value t47322 = P15_25833; ({ const Value t47323[] = {Value(0.34), Value(1.24), Value(0.11), f2917(listed({Value(84.0), Value(60.0), Value(48.0)}), MISSING, K_25820), Value(true)}; invoke(t47322, NM(262), SITE(30098), t47323, uint32_t(5)); }); });
(void)({ const Value t47324 = P15_25833; ({ const Value t47325[] = {Value((-0.2)), Value(1.3), Value(0.1), f2917(listed({Value(60.0), Value(48.0), Value(42.0)}), MISSING, K_25820), Value(true)}; invoke(t47324, NM(262), SITE(30099), t47325, uint32_t(5)); }); });
}
} else {
if (equal(l_25859, TX(243))) {
for (Walk t47326(listed({listed({Value((-1.06)), Value(0.78), Value(0.62), Value(0.5), listed({Value(186.0), Value(154.0), Value(108.0)})}), listed({Value((-1.0)), Value(1.28), Value(0.5), Value(0.42), listed({Value(170.0), Value(134.0), Value(92.0)})}), listed({Value((-0.98)), Value(1.7), Value(0.46), Value(0.36), listed({Value(190.0), Value(160.0), Value(114.0)})})})); t47326.next();) { const Value t47327 = listOf(t47326.now()); Value a2_25860 = element(t47327, 0.0); Value b_25861 = element(t47327, 1.0); Value w_25862 = element(t47327, 2.0); Value h4_25863 = element(t47327, 3.0); Value q2_25864 = element(t47327, 4.0);
{
(void)({ const Value t47328 = P15_25833; ({ const Value t47329[] = {a2_25860, b_25861, w_25862, h4_25863, f2917(q2_25864, MISSING, K_25820)}; invoke(t47328, NM(113), SITE(30100), t47329, uint32_t(5)); }); });
(void)({ const Value t47330 = P15_25833; ({ const Value t47331[] = {listed({listed({listed({add(a2_25860, Value((num(w_25862) / 2.0))), b_25861}), listed({add(a2_25860, Value((num(w_25862) / 2.0))), add(b_25861, h4_25863)})})}), ({ const Value t47332 = K_25820; ({ const Value t47333[] = {G.BLACK11_2505, Value(0.4)}; invoke(t47332, NM(263), SITE(30101), t47333, uint32_t(2)); }); }), Value(0.7)}; invoke(t47330, NM(276), SITE(30102), t47331, uint32_t(3)); }); });
}
}
} else {
if (equal(l_25859, TX(249))) {
{
(void)({ const Value t47334 = P15_25833; ({ const Value t47335[] = {Value((-1.04)), Value(0.8), Value(0.7), Value(1.5), f2917(listed({Value(214.0), Value(218.0), Value(218.0)}), 0.1, K_25820)}; invoke(t47334, NM(113), SITE(30103), t47335, uint32_t(5)); }); });
(void)({ const Value t47336 = P15_25833; ({ const Value t47337[] = {listed({listed({listed({Value((-1.0)), Value(1.8)}), listed({Value((-0.38)), Value(1.8)})}), listed({listed({Value((-0.44)), Value(1.86)}), listed({Value((-0.44)), Value(2.16)})}), listed({listed({Value((-0.44)), Value(1.2)}), listed({Value((-0.44)), Value(1.6)})}), listed({listed({Value((-1.04)), Value(0.95)}), listed({Value((-0.3)), Value(1.05)})})}), ({ const Value t47338 = K_25820; ({ const Value t47339[] = {G.BLACK11_2505, Value(0.5)}; invoke(t47338, NM(263), SITE(30104), t47339, uint32_t(2)); }); }), Value(0.8)}; invoke(t47336, NM(276), SITE(30105), t47337, uint32_t(3)); }); });
}
} else {
if (equal(l_25859, TX(253))) {
{
(void)({ const Value t47340 = P15_25833; ({ const Value t47341[] = {Value((-1.16)), Value(0.72), Value(0.86), Value(0.52), f2917(listed({Value(150.0), Value(124.0), Value(88.0)}), 0.4, K_25820)}; invoke(t47340, NM(113), SITE(30106), t47341, uint32_t(5)); }); });
(void)({ const Value t47342 = P15_25833; ({ const Value t47343[] = {listed({listed({Value((-1.1)), Value(0.8)}), listed({Value((-1.08)), Value(1.12), Value((-0.7)), Value(1.1)}), listed({Value((-0.36)), Value(1.1), Value((-0.32)), Value(0.86)}), listed({Value((-0.7)), Value(0.76), Value((-1.1)), Value(0.8)})}), f2917(listed({Value(206.0), Value(150.0), Value(140.0)}), 0.15, K_25820)}; invoke(t47342, NM(513), SITE(30107), t47343, uint32_t(2)); }); });
(void)({ const Value t47344 = P15_25833; ({ const Value t47345[] = {({ const Value t47346 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t47347[] = {Value(function(w2920, "", 1, {}, 2))}; invoke(t47346, NM(16), SITE(30108), t47347, uint32_t(1)); }); }), f2917(listed({Value(190.0), Value(160.0), Value(112.0)}), 0.1, K_25820), Value(1.0)}; invoke(t47344, NM(276), SITE(30109), t47345, uint32_t(3)); }); });
}
} else {
if (equal(l_25859, TX(258))) {
{
Value l2_25867 = Value(array());
{ double e_25869 = 0.0;
for (; (e_25869 < 15.0); (e_25869 = (e_25869 + 1.0))) {
{
const Value t47349 = listOf(f2921(e_25869, id_25830, time_25829)); Value a2_25870 = element(t47349, 0.0); Value b_25871 = element(t47349, 1.0);
(void)({ const Value t47350 = l2_25867; ({ const Value t47351[] = {listed({listed({Value((-0.62)), Value(0.84)}), listed({a2_25870, Value((num(b_25871) - 0.16))})})}; invoke(t47350, NM(2), SITE(30110), t47351, uint32_t(1)); }); });
}
} }
(void)({ const Value t47352 = P15_25833; ({ const Value t47353[] = {l2_25867, ink2_25832, Value(0.5)}; invoke(t47352, NM(276), SITE(30111), t47353, uint32_t(3)); }); });
{ double e_25872 = 0.0;
for (; (e_25872 < 15.0); (e_25872 = (e_25872 + 1.0))) {
{
const Value t47355 = listOf(f2921(e_25872, id_25830, time_25829)); Value a2_25873 = element(t47355, 0.0); Value b_25874 = element(t47355, 1.0);
(void)({ const Value t47356 = P15_25833; ({ const Value t47357[] = {a2_25873, b_25874, Value(0.19), ({ const Value t47358 = K_25820; ({ const Value t47359[] = {({ const Value t47360 = K_25820; ({ const Value t47361[] = {({ const Value t47362 = L3_25828; ({ const Value t47363[] = {({ Value t47365 = G.NEON3_2508; element(t47365, ({ Value t47364 = G.COLS3_2509; element(t47364, Jmod(e_25872, 7.0)); })); })}; invoke(t47362, NM(297), SITE(30112), t47363, uint32_t(1)); }); }), G.BLACK11_2505, Value(0.1)}; invoke(t47360, NM(264), SITE(30113), t47361, uint32_t(3)); }); }), Value(0.95)}; invoke(t47358, NM(263), SITE(30114), t47359, uint32_t(2)); }); }), Value(true)}; invoke(t47356, NM(262), SITE(30115), t47357, uint32_t(5)); }); });
}
} }
}
} else {
if (equal(l_25859, TX(256))) {
{

(void)({ const Value t47366 = P15_25833; ({ const Value t47367[] = {f2922(1.0, 13.0, id_25830), f2917(listed({Value(112.0), Value(142.0), Value(76.0)}), 0.15, K_25820), Value(true)}; invoke(t47366, NM(275), SITE(30116), t47367, uint32_t(3)); }); });
{ double e_25882 = 0.0;
for (; (e_25882 < 11.0); (e_25882 = (e_25882 + 1.0))) {
{
double a2_25883 = ((-1.2) + (0.088 * e_25882)); double b_25884 = ({ double t47370 = (truthy(double(i32(e_25882) & i32(1.0))) ? 1.24 : 0.98); (t47370 + (0.1 * num(({ const Value t47369[] = {Value(id_25830), Value(e_25882), Value(6.0)}; call(G.hash_260, undefined, t47369, uint32_t(3)); })))); }); double t_25885 = (0.3 * (a2_25883 + 0.76));
(void)({ const Value t47371 = P15_25833; ({ const Value t47372[] = {listed({listed({Value((a2_25883 - 0.06)), Value(b_25884)}), listed({Value(((a2_25883 - 0.05) + t_25885)), Value((b_25884 + 0.24))}), listed({Value(((a2_25883 + 0.08) + t_25885)), Value((b_25884 + 0.25))}), listed({Value((a2_25883 + 0.06)), Value(b_25884)})}), f2917((truthy(Jmod(e_25882, 3.0)) ? listed({Value(134.0), Value(162.0), Value(92.0)}) : listed({Value(98.0), Value(126.0), Value(66.0)})), 0.15, K_25820), Value(false)}; invoke(t47371, NM(275), SITE(30117), t47372, uint32_t(3)); }); });
if (!(Jmod(e_25882, 3.0) == 1.0)) {
(void)({ const Value t47373 = P15_25833; ({ const Value t47374[] = {Value(((a2_25883 + 0.02) + t_25885)), Value((b_25884 + 0.26)), Value(0.055), f2917(listed({Value(214.0), Value(112.0), Value(122.0)}), 0.1, K_25820), Value(false)}; invoke(t47373, NM(262), SITE(30118), t47374, uint32_t(5)); }); });
}
}
} }
}
} else {
if (truthy(get(o_25821, NM(104), SITE(30119)))) {
(void)({ const Value t47375[] = {K_25820, ({ const Value t47376 = P15_25833; ({ const Value t47377[] = {Value((-0.1))}; invoke(t47376, NM(114), SITE(30120), t47377, uint32_t(1)); }); }), Value(0.0), Value(m3_25825), Value(1.59), Value(0.25), Value(30.0)}; call(G.hat2_2559, undefined, t47375, uint32_t(7)); });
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
}
(void)({ const Value t47378 = c2_25827; invoke(t47378, NM(40), SITE(30121), nullptr, uint32_t(0)); });
return undefined;
}
Value w2915(const Call& c) { (void)c;  return Value(f2915(c[0], c[1], c[2], c[3])); }
// r 79418
Value f2950(double e_26182, Value sd_26168, Value z_26156, Box* i_26174) { Globals& G = *now_; 
return ({ const Value t48002[] = {sd_26168, add(add(Value(2340.0), z_26156), Value(e_26182)), i_26174->v}; call(G.hash_260, undefined, t48002, uint32_t(3)); });
}
// r 93834
Value f3321(double n3_29170, Value Q6_29156, Value z_29157, Box* i_29163) { Globals& G = *now_; 
return ({ const Value t54863[] = {get(Q6_29156, NM(137), SITE(34406)), Value((7650.0 + n3_29170)), z_29157, i_29163->v}; call(G.hash_260, undefined, t54863, uint32_t(4)); });
}
// r 94380
Value f3393(Value i_29571, Value seed2_29562, Value k_29566, double n3_29567) { Globals& G = *now_; 
return ({ const Value t55738[] = {seed2_29562, add(Value((7900.0 + (num(k_29566) * 20.0))), i_29571), Value(n3_29567)}; call(G.hash_260, undefined, t55738, uint32_t(3)); });
}
Value w3393(const Call& c) { (void)c; const Value seed2_29562 = c.fn->held_()[0]; const Value k_29566 = c.fn->held_()[1]; const double n3_29567 = num(c.fn->held_()[2]); return Value(f3393(c[0], seed2_29562, k_29566, n3_29567)); }
// function 94705
Value w3411(const Call& c) { (void)c;   const Value c2_29742 = c.fn->held_()[0];  Value p_29791 = c[0]; Value i_29792 = c[1]; 
return ({ const Value t56142 = c2_29742; const Value t56143 = element(t56142, (truthy(i_29792) ? TX(116) : TX(117))); ({ const Value t56144[] = {element(p_29791, 0.0), element(p_29791, 1.0)}; call(t56143, t56142, t56144, uint32_t(2)); }); });
}
// function 99047
Value w3604(const Call& c) { (void)c;     Value v_31369 = c[0]; 
return Value((num(v_31369) * 0.55));
}
// r 99935
Value f3706(double n3_32001, double s2_31991) { Globals& G = *now_; 
return ({ const Value t61232[] = {Value(s2_31991), Value(n3_32001), Value(63.0)}; call(G.hash_260, undefined, t61232, uint32_t(3)); });
}
// function 100109
Value w3716(const Call& c) { (void)c;   const double a2_32062 = num(c.fn->held_()[0]); const double w_32063 = num(c.fn->held_()[1]);  Value __32080 = c[0]; Value e_32081 = c[1]; 
return listed({listed({Value(((a2_32062 + 0.3) + ((num(e_32081) * (w_32063 - 0.6)) / 8.0))), Value(0.1)}), listed({Value(((a2_32062 + 0.3) + ((num(e_32081) * (w_32063 - 0.6)) / 8.0))), Value(2.6)})});
}
// function 100245
Value w3722(const Call& c) { Globals& G = *now_; (void)c;   Box* q2_32133 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value K_32121 = c.fn->held_()[1]; const Value P15_32124 = c.fn->held_()[2]; const Value d_32136 = c.fn->held_()[3]; const double k_32134 = num(c.fn->held_()[4]); const double y_32135 = num(c.fn->held_()[5]); const Value s2_32128 = c.fn->held_()[6];   
if (!truthy(q2_32133->v)) {
return undefined;
}
(void)({ const Value t61680[] = {K_32121, P15_32124, Value((((num(d_32136) * 4.5) * k_32134) - (0.8 * k_32134))), Value(((3.4 * k_32134) + y_32135)), Value((1.6 * k_32134)), Value((1.0 * k_32134)), ({ const Value t61681[] = {({ const Value t61682 = get(G.WORD_3239, NM(1005), SITE(38245)); ({ const Value t61683[] = {Value(function(w3723, "", 1, {}, 2))}; invoke(t61682, NM(53), SITE(38246), t61683, uint32_t(1)); }); }), ({ const Value t61684[] = {s2_32128, q2_32133->v, add(d_32136, Value(2.0))}; call(G.hash_260, undefined, t61684, uint32_t(3)); })}; call(G.pickOf3_3297, undefined, t61681, uint32_t(2)); }), ({ Value t61686 = G.BAND_3229; element(t61686, ({ const Value t61685[] = {add(add(s2_32128, Value((num(q2_32133->v) * 2.0))), d_32136), Value(8.0)}; call(G.mod2_3296, undefined, t61685, uint32_t(2)); })); }), made(SHAPE(555), {Value(0.8)})}; call(G.plate4_3248, undefined, t61680, uint32_t(9)); });
if (less(q2_32133->v, Value(5.0), 0)) {
(void)({ const Value t61687[] = {K_32121, P15_32124, Value(((num(d_32136) * 2.4) * k_32134)), Value(((6.0 * k_32134) + y_32135)), Value((0.7 * k_32134)), Value((0.9 * k_32134)), TX(2)}; call(G.chochin_3255, undefined, t61687, uint32_t(7)); });
}
return undefined;
}
// lanterngate 100325
Value f3729(Value K_32188, Value i_32189, Value T5_32190) { Globals& G = *now_; 
Value P15_32191 = ({ const Value t61852[] = {K_32188, T5_32190}; call(G.at7_3349, undefined, t61852, uint32_t(2)); }); Value s2_32192 = get(i_32189, NM(137), SITE(38324));
(void)f3696(K_32188, P15_32191, 0.0, 11.6, made(SHAPE(581), {Value(1.0), TX(2382), TX(2383), s2_32192}));
for (Walk t61853(listed({Value((-1.0)), Value(1.0)})); t61853.next();) { Value d_32194 = t61853.now();
{
(void)({ const Value t61854[] = {K_32188, P15_32191, Value((num(d_32194) * 9.0)), Value(2.4)}; call(G.lantern_3343, undefined, t61854, uint32_t(4)); });
}
}
Value t_32193 = ({ const Value t61855[] = {K_32188}; call(G.hourOf_3231, undefined, t61855, uint32_t(1)); });
if ((less(t_32193, Value(6.0), 1) && less(t_32193, Value(22.0), 0))) {
{
{ double e_32195 = 0.0;
for (; (e_32195 < 5.0); (e_32195 = (e_32195 + 1.0))) {
(void)({ const Value t61857[] = {K_32188, get(i_32189, NM(78), SITE(38325)), Value(({ double t61858 = (num(get(i_32189, NM(139), SITE(38326))) - 0.7); (t61858 - (0.2 * Jmod(e_32195, 3.0))); })), Value(({ double t61859 = (num(s2_32192) * 5.0); (t61859 + e_32195); })), Value(24.0), Value((0.7 + (0.1 * e_32195))), ((Jmod(e_32195, 3.0) == 0.0) ? made(SHAPE(580), {TX(2384)}) : Value(object()))}; call(G.goes_3353, undefined, t61857, uint32_t(7)); });
} }
(void)({ const Value t61860[] = {K_32188, add(get(i_32189, NM(78), SITE(38327)), Value(7.0)), Value((num(get(i_32189, NM(139), SITE(38328))) - 0.7)), Value(2.0), s2_32192, Value(5.0), made(SHAPE(140), {TX(950)})}; call(G.crowd_3351, undefined, t61860, uint32_t(7)); });
}
}
return undefined;
}
Value w3729(const Call& c) { (void)c;  return Value(f3729(c[0], c[1], c[2])); }
// ledwall 100685
Value f3753(Value K_32459, Value i_32460, Value T5_32461) { Globals& G = *now_; 
Value P15_32462 = ({ const Value t62691[] = {K_32459, T5_32461}; call(G.at7_3349, undefined, t62691, uint32_t(2)); }); Value f3_32463 = ({ const Value t62692[] = {K_32459}; call(G.near6_2510, undefined, t62692, uint32_t(1)); }); Value s2_32464 = get(i_32460, NM(137), SITE(38724));
(void)({ const Value t62693 = P15_32462; ({ const Value t62694[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(40.0), ({ const Value t62695[] = {listed({Value(110.0), Value(116.0), Value(122.0)})}; call(f3_32463, undefined, t62695, uint32_t(1)); })}; invoke(t62693, NM(113), SITE(38725), t62694, uint32_t(5)); }); });
(void)({ const Value t62696[] = {K_32459, P15_32462, Value((-12.4)), Value(1.0), Value(24.8), Value(38.0), Value(9.0), Value(11.0), s2_32464, made(SHAPE(558), {Value(0.84), Value(0.6), Value(0.9)})}; call(G.panes4_3249, undefined, t62696, uint32_t(10)); });
(void)({ const Value t62697[] = {K_32459, P15_32462, Value((-11.0)), Value(21.0), Value(22.0), Value(13.0), Value(0.0), s2_32464}; call(G.face2_3358, undefined, t62697, uint32_t(8)); });
(void)({ const Value t62698[] = {K_32459, P15_32462, Value((-12.0)), Value(39.9), Value(24.0), Value(4.6), ({ const Value t62699[] = {get(G.WORD_3239, NM(1676), SITE(38726)), ({ const Value t62700 = T5_32461; ({ const Value t62701[] = {Value(1.0)}; invoke(t62700, NM(158), SITE(38727), t62701, uint32_t(1)); }); })}; call(G.pickOf3_3297, undefined, t62699, uint32_t(2)); }), ({ Value t62703 = G.BAND_3229; element(t62703, ({ const Value t62702[] = {s2_32464, Value(8.0)}; call(G.mod2_3296, undefined, t62702, uint32_t(2)); })); }), Value(object())}; call(G.plate4_3248, undefined, t62698, uint32_t(9)); });
return undefined;
}
Value w3753(const Call& c) { (void)c;  return Value(f3753(c[0], c[1], c[2])); }
// build3 105291
Value f3885(Value sc_33563, Value L3_33564, Value P15_33565, Value at__33566, Value out10_33567, Value step4_33568) { Globals& G = *now_; 
Value w_33569 = get(sc_33563, NM(4), SITE(39796)); Value S03_33570 = get(out10_33567, NM(78), SITE(39797)); Value S110_33571 = add(S03_33570, get(out10_33567, NM(59), SITE(39798))); Value C6_33572 = construct(global(NM(423), SITE(39799)), nullptr, uint32_t(0)); Value F7_33573 = Value(function(w3886, "F7", 1, {C6_33572, sc_33563, out10_33567}, 2)); Value R5_33574 = Value(function(w3887, "R5", 3, {at__33566}, 2));
for (Walk t64624(({ const Value t64625 = w_33569; ({ const Value t64626[] = {S03_33570, S110_33571, TX(65)}; invoke(t64625, NM(75), SITE(39800), t64626, uint32_t(3)); }); })); t64624.next();) { Value b_33586 = t64624.now();
{
double a0_33587 = Jmax(num(get(b_33586, NM(78), SITE(39801))), num(S03_33570)); double a1_33588 = Jmin(num(get(b_33586, NM(76), SITE(39802))), num(S110_33571));
if (((a1_33588 - a0_33587) < 0.05)) {
continue;
}
Value X_33589 = listed({Value(a0_33587)});
{ Value s2_33592 = Value((std::ceil(((a0_33587 + 0.5) / num(step4_33568))) * num(step4_33568)));
for (; less(s2_33592, Value((a1_33588 - 0.5)), 0); (void)(s2_33592 = add(s2_33592, step4_33568))) {
(void)({ const Value t64628 = X_33589; ({ const Value t64629[] = {s2_33592}; invoke(t64628, NM(2), SITE(39803), t64629, uint32_t(1)); }); });
} }
(void)({ const Value t64630 = X_33589; ({ const Value t64631[] = {Value(a1_33588)}; invoke(t64630, NM(2), SITE(39804), t64631, uint32_t(1)); }); });
double deep4_33590 = (less(get(b_33586, NM(59), SITE(39805)), Value(200.0), 1) ? 2.3 : 1.75);
{ double i_33593 = 0.0;
for (; ({ double t64633 = (i_33593 + 1.0); less(Value(t64633), lengthOf(X_33589, SITE(39806)), 0); }); (i_33593 = (i_33593 + 1.0))) {
{
Value p_33594 = f3886(element(X_33589, i_33593), C6_33572, sc_33563, out10_33567); Value q2_33595 = f3886(element(X_33589, (i_33593 + 1.0)), C6_33572, sc_33563, out10_33567);
for (Walk t64634(listed({Value((-1.0)), Value(1.0)})); t64634.next();) { Value side7_33602 = t64634.now();
{
double s__33604 = (less(side7_33602, Value(0.0), 0) ? 0.92 : 0.84);
(void)({ Value t64636 = f3890(0.02, side7_33602); Value t64637 = f3890(0.02, side7_33602); f3889(t64636, 0.0, t64637, 0.17, ({ const Value t64635[] = {G.CONCRETE2_3525, Value(0.8)}; call(G.dim2_3529, undefined, t64635, uint32_t(2)); }), R5_33574, p_33594, q2_33595, at__33566, L3_33564); });
(void)({ Value t64641 = f3890(0.02, side7_33602); Value t64642 = f3890(0.55, side7_33602); f3889(t64641, 0.17, t64642, 0.17, ({ const Value t64638 = sc_33563; ({ const Value t64639[] = {({ const Value t64640[] = {G.CONCRETE2_3525, Value(1.1)}; call(G.dim2_3529, undefined, t64640, uint32_t(2)); }), Value(0.9)}; invoke(t64638, NM(310), SITE(39807), t64639, uint32_t(2)); }); }), R5_33574, p_33594, q2_33595, at__33566, L3_33564); });
(void)({ Value t64644 = f3890(0.55, side7_33602); Value t64645 = f3890(0.55, side7_33602); f3889(t64644, 0.17, t64645, (-0.5), ({ const Value t64643[] = {G.CONCRETE2_3525, Value(s__33604)}; call(G.dim2_3529, undefined, t64643, uint32_t(2)); }), R5_33574, p_33594, q2_33595, at__33566, L3_33564); });
(void)({ Value t64647 = f3890(0.55, side7_33602); Value t64648 = f3890((-1.1), side7_33602); f3889(t64647, (-0.5), t64648, (-0.72), ({ const Value t64646[] = {G.CONCRETE2_3525, Value(0.42)}; call(G.dim2_3529, undefined, t64646, uint32_t(2)); }), R5_33574, p_33594, q2_33595, at__33566, L3_33564); });
(void)({ Value t64650 = f3890((-1.1), side7_33602); Value t64651 = f3890((-1.1), side7_33602); f3889(t64650, (-0.72), t64651, (-deep4_33590), ({ const Value t64649[] = {G.CONCRETE2_3525, Value((0.68 * s__33604))}; call(G.dim2_3529, undefined, t64649, uint32_t(2)); }), R5_33574, p_33594, q2_33595, at__33566, L3_33564); });

(void)f3892(0.24, 0.82, 0.94, ({ const Value t64652[] = {G.STEEL4_3526, Value(0.86)}; call(G.dim2_3529, undefined, t64652, uint32_t(2)); }), L3_33564, R5_33574, p_33594, q2_33595, side7_33602, at__33566);
(void)f3892(0.24, 0.94, 1.1, G.STEEL4_3526, L3_33564, R5_33574, p_33594, q2_33595, side7_33602, at__33566);
(void)f3892(0.24, 1.1, 1.13, listed({Value(196.0), Value(200.0), Value(202.0)}), L3_33564, R5_33574, p_33594, q2_33595, side7_33602, at__33566);
(void)f3892(0.26, 0.48, 0.56, ({ const Value t64653[] = {G.STEEL4_3526, Value(0.84)}; call(G.dim2_3529, undefined, t64653, uint32_t(2)); }), L3_33564, R5_33574, p_33594, q2_33595, side7_33602, at__33566);
}
}
(void)({ Value t64655 = f3887(p_33594, Value(((-num(get(p_33594, NM(1698), SITE(39808)))) + 1.1)), Value((-deep4_33590)), at__33566); Value t64656 = f3887(p_33594, Value((num(get(p_33594, NM(1714), SITE(39809))) - 1.1)), Value((-deep4_33590)), at__33566); Value t64657 = f3887(q2_33595, Value((num(get(q2_33595, NM(1714), SITE(39810))) - 1.1)), Value((-deep4_33590)), at__33566); Value t64658 = f3887(q2_33595, Value(((-num(get(q2_33595, NM(1698), SITE(39811)))) + 1.1)), Value((-deep4_33590)), at__33566); f3888(t64655, t64656, t64657, t64658, ({ const Value t64654[] = {G.CONCRETE2_3525, Value(0.36)}; call(G.dim2_3529, undefined, t64654, uint32_t(2)); }), L3_33564); });
}
} }
{ double s2_33612 = (std::ceil((a0_33587 / 4.0)) * 4.0);
for (; (s2_33612 < a1_33588); (void)(s2_33612 = (s2_33612 + 4.0))) {
{
Value p_33613 = f3886(Value(s2_33612), C6_33572, sc_33563, out10_33567);
for (Walk t64660(listed({Value((-1.0)), Value(1.0)})); t64660.next();) { Value side7_33614 = t64660.now();
(void)({ const Value t64661 = sc_33563; ({ const Value t64662[] = {L3_33564, p_33613, at__33566, Value((num(side7_33614) * num(add((less(side7_33614, Value(0.0), 0) ? get(p_33613, NM(1698), SITE(39812)) : get(p_33613, NM(1714), SITE(39813))), Value(0.32))))), Value(0.1), Value(0.94), Value(0.1), G.POLE_3527, Value(0.17)}; invoke(t64661, NM(1031), SITE(39814), t64662, uint32_t(9)); }); });
}
}
} }
double n3_33591 = Jmax(1.0, Jround(({ Value t64663 = get(b_33586, NM(59), SITE(39815)); (num(t64663) / G.SPAN4_3530); })));
{ double i_33615 = 1.0;
for (; (i_33615 < n3_33591); (i_33615 = (i_33615 + 1.0))) {
{
Value s2_33616 = ({ Value t64666 = get(b_33586, NM(78), SITE(39816)); add(t64666, Value((({ Value t64665 = get(b_33586, NM(59), SITE(39817)); (num(t64665) * i_33615); }) / n3_33591))); });
if ((less(s2_33616, S03_33570, 0) || less(s2_33616, S110_33571, 3))) {
continue;
}
(void)f3893(sc_33563, L3_33564, F7_33573, R5_33574, b_33586, s2_33616, deep4_33590, out10_33567);
}
} }
for (Walk t64667(listed({listed({get(b_33586, NM(78), SITE(39818)), Value(1.0)}), listed({get(b_33586, NM(76), SITE(39819)), Value((-1.0))})})); t64667.next();) { const Value t64668 = listOf(t64667.now()); Value m3_33617 = element(t64668, 0.0); Value dir_33618 = element(t64668, 1.0);
if ((((less(m3_33617, Value((num(S03_33570) - 2.1)), 3) && less(m3_33617, add(S110_33571, Value(2.1)), 0)) && less(add(m3_33617, Value((num(dir_33618) * 2.0))), S03_33570, 3)) && less(add(m3_33617, Value((num(dir_33618) * 2.0))), S110_33571, 0))) {
{
Value p_33619 = f3886(add(m3_33617, Value((num(dir_33618) * 2.0))), C6_33572, sc_33563, out10_33567); Value g_33620 = f3886(Value((num(m3_33617) - (num(dir_33618) * 0.6))), C6_33572, sc_33563, out10_33567); double l_33621 = ((-num(get(p_33619, NM(1698), SITE(39820)))) - 0.55); Value r_33622 = add(get(p_33619, NM(1714), SITE(39821)), Value(0.55)); double D10_33623 = ((-G.HEAD2_3531) - 1.0);
(void)({ Value t64670 = f3887(p_33619, Value(l_33621), Value(D10_33623), at__33566); Value t64671 = f3887(p_33619, r_33622, Value(D10_33623), at__33566); Value t64672 = f3887(p_33619, r_33622, Value((-0.5)), at__33566); Value t64673 = f3887(p_33619, Value(l_33621), Value((-0.5)), at__33566); f3888(t64670, t64671, t64672, t64673, ({ const Value t64669[] = {G.CONCRETE2_3525, Value(0.72)}; call(G.dim2_3529, undefined, t64669, uint32_t(2)); }), L3_33564); });
for (Walk t64674(listed({listed({Value(l_33621), Value(0.9)}), listed({r_33622, Value(0.8)})})); t64674.next();) { const Value t64675 = listOf(t64674.now()); Value o_33624 = element(t64675, 0.0); Value k_33625 = element(t64675, 1.0);
(void)({ Value t64677 = f3887(g_33620, o_33624, Value(D10_33623), at__33566); Value t64678 = f3887(p_33619, o_33624, Value(D10_33623), at__33566); Value t64679 = f3887(p_33619, o_33624, Value(0.17), at__33566); Value t64680 = f3887(g_33620, o_33624, Value(0.17), at__33566); f3888(t64677, t64678, t64679, t64680, ({ const Value t64676[] = {G.CONCRETE2_3525, k_33625}; call(G.dim2_3529, undefined, t64676, uint32_t(2)); }), L3_33564); });
}
}
}
}
}
}
return undefined;
}
// function 105668
Value w3943(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_33970 = c.fn->held_()[0];  Value e_33987 = c[0]; 
return ({ const Value t65442 = get(e_33987, NM(1130), SITE(40420)); Value t65441 = get(t65442, NM(561), SITE(40418)); if (t65441.none()) { t65441 = ({ const Value t65443[] = {({ const Value t65444 = sc_33970; ({ const Value t65445[] = {({ const Value t65446[] = {get(get(e_33987, NM(1130), SITE(40421)), NM(160), SITE(40422)), get(get(e_33987, NM(1130), SITE(40423)), NM(365), SITE(40424)), Value(0.42)}; call(G.mixc6_3535, undefined, t65446, uint32_t(3)); }), Value(0.9)}; invoke(t65444, NM(310), SITE(40425), t65445, uint32_t(2)); }); }), get(get(e_33987, NM(1130), SITE(40426)), NM(659), SITE(40427))}; call(G.dim3_3536, undefined, t65443, uint32_t(2)); }); set(t65442, NM(561), t65441, SITE(40419)); } t65441; });
}
// function 105688
Value w3953(const Call& c) { Globals& G = *now_; (void)c;   const Value K_33973 = c.fn->held_()[0]; const Value sc_33970 = c.fn->held_()[1];  Value e_34001 = c[0]; 
Value c2_34002 = get(get(e_34001, NM(1130), SITE(40448)), NM(999), SITE(40449));
if (!truthy(c2_34002)) {
{
for (Walk t65460(K_33973); t65460.next();) { Value k_34003 = t65460.now();
if (truthy(get(k_34003, NM(999), SITE(40450)))) {
{
(void)(c2_34002 = get(k_34003, NM(999), SITE(40451)));
break;
}
}
}
}
}
return ({ const Value t65461[] = {({ const Value t65462 = sc_33970; ({ const Value t65463[] = {c2_34002, Value(0.5)}; invoke(t65462, NM(310), SITE(40452), t65463, uint32_t(2)); }); }), get(get(e_34001, NM(1130), SITE(40453)), NM(659), SITE(40454))}; call(G.dim3_3536, undefined, t65461, uint32_t(2)); });
}
// sheetOf 107772
Value f4129(Value tone3_35269, Value key7_35270, double w_35271, Value set8_35272) { Globals& G = *now_; if (missing(w_35271)) w_35271 = 32.0; if (missing(set8_35272)) set8_35272 = null; 
(void)(key7_35270 = ({ Value t67338 = key7_35270; add(t67338, ({ const Value t67337 = set8_35272; truthy(t67337) ? t67337 : TX(2); })); }));
Value s2_35273 = ({ const Value t67339 = G.kept7_3667; ({ const Value t67340[] = {key7_35270}; invoke(t67339, NM(197), SITE(41560), t67340, uint32_t(1)); }); });
if (!truthy(s2_35273)) {
{
if (less(get(G.kept7_3667, NM(198), SITE(41561)), Value(3.0), 1)) {
(void)({ const Value t67341 = G.kept7_3667; ({ const Value t67342[] = {get(({ const Value t67344 = ({ const Value t67343 = G.kept7_3667; invoke(t67343, NM(469), SITE(41562), nullptr, uint32_t(0)); }); invoke(t67344, NM(526), SITE(41563), nullptr, uint32_t(0)); }), NM(527), SITE(41564))}; invoke(t67341, NM(528), SITE(41565), t67342, uint32_t(1)); }); });
}
(void)(s2_35273 = ({ const Value t67345 = global(NM(5), SITE(41566)); ({ const Value t67346[] = {TX(19)}; invoke(t67345, NM(41), SITE(41567), t67346, uint32_t(1)); }); }));
(void)({ Value t67348 = s2_35273; ({ const double t67347 = (G.FANS_3648 * w_35271); set(t67348, NM(29), Value(t67347), SITE(41568)); t67347; }); });
(void)({ Value t67350 = s2_35273; ({ const double t67349 = ((G.FRAMES_3649 * 2.0) * w_35271); set(t67350, NM(42), Value(t67349), SITE(41569)); t67349; }); });
(void)f4127(({ const Value t67351 = s2_35273; ({ const Value t67352[] = {TX(20)}; invoke(t67351, NM(43), SITE(41570), t67352, uint32_t(1)); }); }), w_35271, tone3_35269, set8_35272);
(void)({ const Value t67353 = G.kept7_3667; ({ const Value t67354[] = {key7_35270, s2_35273}; invoke(t67353, NM(200), SITE(41571), t67354, uint32_t(2)); }); });
}
}
return s2_35273;
}
// function 110646
Value w4250(const Call& c) { (void)c;   const Value top3_36248 = c.fn->held_()[0];   
return Value((num(top3_36248) - 0.01));
}
// parkedAt 110677
Value f4251(Value w_36268, Value i_36269) { Globals& G = *now_; 
Value l_36270 = ({ const Value t68863 = G.kept8_3749; ({ const Value t68864[] = {i_36269}; invoke(t68863, NM(197), SITE(42194), t68864, uint32_t(1)); }); });
if (truthy(l_36270)) {
return l_36270;
}
(void)({ const Value t68865 = G.kept8_3749; ({ const Value t68866[] = {i_36269, (l_36270 = Value(array()))}; invoke(t68865, NM(200), SITE(42195), t68866, uint32_t(2)); }); });
if (!equal(get(i_36269, NM(57), SITE(42196)), TX(41))) {
return l_36270;
}
Value land2_36271 = get(get(w_36268, NM(79), SITE(42197)), NM(748), SITE(42198)); Value kinds4_36272 = ({ const Value t68875 = ({ const Value t68874 = ({ const Value t68873 = ({ const Value t68872 = ({ Value t68868; t68868 = ({ const Value t68869 = get(w_36268, NM(79), SITE(42199)); const Value t68870 = get(t68869, NM(385), SITE(42200)); if (t68870.none()) goto L68867; ({ const Value t68871[] = {w_36268, get(i_36269, NM(78), SITE(42201))}; call(t68870, t68869, t68871, uint32_t(2)); }); }); L68867: t68868; }); !truthy(t68872) ? t68872 : get(land2_36271, NM(1770), SITE(42202)); }); truthy(t68873) ? t68873 : get(land2_36271, NM(1439), SITE(42203)); }); truthy(t68874) ? t68874 : listed({listed({TX(2132), Value(2.0)}), listed({TX(2327), Value(2.0)}), listed({TX(2133), Value(2.0)}), listed({TX(2038), Value(1.4)}), listed({TX(2131), Value(1.6)})}); }); ({ const Value t68876[] = {Value(function(w4252, "", 1, {}, 2))}; invoke(t68875, NM(53), SITE(42204), t68876, uint32_t(1)); }); });
double n3_36274 = 0.0; Value last4_36275 = TX(2);
for (Walk t68877(G.BAYS_3737); t68877.next();) { const Value t68878 = listOf(t68877.now()); Value b0_36278 = element(t68878, 0.0); Value b1_36279 = element(t68878, 1.0);
{ Value q2_36280 = b0_36278; double e_36281 = 0.0;
for (; ({ Value t68882 = ({ Value t68881 = q2_36280; add(t68881, Value(G.BAY3_3734)); }); less(t68882, add(b1_36279, Value(0.1)), 2); }); (void)(q2_36280 = ({ Value t68879 = q2_36280; add(t68879, Value(G.BAY3_3734)); })), (e_36281 = (e_36281 + 1.0))) {
{
if ((less(f4253(({ double t68883 = e_36281; (t68883 + (less(b0_36278, Value(0.0), 1) ? 40.0 : 0.0)); }), w_36268, i_36269), Value(0.3), 1) || (n3_36274 > 5.0))) {
continue;
}
Value k_36282 = element(({ const Value t68884[] = {kinds4_36272, f4253(({ double t68885 = (100.0 + e_36281); (t68885 + (n3_36274 * 7.0)); }), w_36268, i_36269)}; call(G.pick2_1049, undefined, t68884, uint32_t(2)); }), 0.0); Value paint4_36283 = ({ Value t68888 = get(land2_36271, NM(297), SITE(42205)); element(t68888, double(i32(({ Value t68887 = f4253(({ double t68886 = (200.0 + e_36281); (t68886 + (n3_36274 * 5.0)); }), w_36268, i_36269); (num(t68887) * num(lengthOf(get(land2_36271, NM(297), SITE(42206)), SITE(42207)))); })) | i32(0.0))); });
if (({ Value t68889 = add(k_36282, paint4_36283); equal(t68889, last4_36275); })) {
continue;
}
(void)(last4_36275 = add(k_36282, paint4_36283));
(n3_36274 = (n3_36274 + 1.0));
(void)({ const Value t68890 = l_36270; ({ const Value t68891[] = {made(SHAPE(633), {k_36282, TX(2), Value(1.0), ({ Value t68893 = ({ Value t68892 = get(i_36269, NM(78), SITE(42208)); add(t68892, q2_36280); }); add(t68893, Value((G.BAY3_3734 / 2.0))); }), Value(21.7), Value((less(f4253((300.0 + n3_36274), w_36268, i_36269), Value(0.7), 0) ? (M_PI / 2.0) : ((-M_PI) / 2.0))), paint4_36283, TX(2488), Value(0.0), Value(99.0), Value(0.0), Value((7000.0 + n3_36274))})}; invoke(t68890, NM(2), SITE(42209), t68891, uint32_t(1)); }); });
}
} }
}
return l_36270;
}
// solid3 112276
bool f4257(Value q2_36312) { 
return ((((!truthy(get(q2_36312, NM(999), SITE(42511))) && !truthy(get(q2_36312, NM(1314), SITE(42512)))) && less(get(q2_36312, NM(4), SITE(42513)), Value(1.7), 3)) && less(get(q2_36312, NM(182), SITE(42514)), Value(0.42), 1)) && (less(get(q2_36312, NM(203), SITE(42515)), Value(1.5), 3) || ((less(get(q2_36312, NM(203), SITE(42516)), Value(0.6), 1) && less(get(q2_36312, NM(4), SITE(42517)), Value(5.0), 1)) && ({ Value t69139 = get(q2_36312, NM(13), SITE(42518)); less(t69139, Value((1.03 * num(get(q2_36312, NM(479), SITE(42519))))), 1); }))));
}
// sheet 113445
Value w4428(const Call& c) { (void)c;   const Value at15_37209 = c.fn->held_()[0]; const Value ex_37207 = c.fn->held_()[1]; const Value eb_37208 = c.fn->held_()[2];  Value x_37214 = c[0]; Value b_37215 = c[1]; 
return f4426(x_37214, Value(0.0), b_37215, ex_37207, eb_37208);
}
// P15 114258
Value f4482(Value l_37572, Value c2_37573, double e_37574, Value K_37568, Value X_37569, Value d_37570) { if (missing(e_37574)) e_37574 = 0.0; 
{ double i_37575 = 1.0;
for (; ({ double t71273 = (i_37575 + 1.0); less(Value(t71273), lengthOf(l_37572, SITE(44449)), 0); }); (void)(i_37575 = (i_37575 + 2.0))) {
{
Value q2_37576 = ({ const Value t71274 = element(l_37572, (i_37575 + 2.0)); truthy(t71274) ? t71274 : element(l_37572, (i_37575 + 1.0)); });
(void)({ const Value t71275 = K_37568; ({ const Value t71276[] = {({ const Value t71277 = listed({element(l_37572, 0.0), element(l_37572, i_37575), element(l_37572, (i_37575 + 1.0)), q2_37576}); ({ const Value t71278[] = {Value(function(w4483, "", 1, {X_37569, d_37570, Value(e_37574)}, 2))}; invoke(t71277, NM(16), SITE(44450), t71278, uint32_t(1)); }); }), c2_37573}; invoke(t71275, NM(801), SITE(44451), t71276, uint32_t(2)); }); });
}
} }
return undefined;
}
// o 114768
Value f4521(Value d_37771, Value s2_37764) { Globals& G = *now_; 
return (less(s2_37764, Value(0.0), 0) ? Value(((G.EL2_3891 - 0.15) - num(d_37771))) : add(Value((G.ER2_3892 + 0.15)), d_37771));
}
// F7 115334
double f4598(Value p_38305) { Globals& G = *now_; 
return ({ double t72741 = (-num(get(p_38305, NM(1698), SITE(45370)))); (t72741 - G.ARCH_3928); });
}
Value w4598(const Call& c) { (void)c;  return Value(f4598(c[0])); }
// out10 115522
double f4628(double b_38495, double H6_38484, Value n3_38485, Value sd_38455, Value C6_38458, Value X_38472, double z_38464) { Globals& G = *now_; 
return ({ double t72961 = (Jmin(9.0, (H6_38484 * 0.07)) * ((num(n3_38485) - 1.0) - b_38495)); (t72961 + (Jmin(5.0, (H6_38484 * 0.06)) * num(({ const Value t72960[] = {add(sd_38455, get(C6_38458, NM(214), SITE(45506))), Value((1631.0 + b_38495)), Value(((num(X_38472) / 26.0) + z_38464))}; call(G.noise_261, undefined, t72960, uint32_t(3)); })))); });
}
// sy 118614
double f4679(Value y_38779, Value A3_38746) { 
return ({ Value t73417 = get(A3_38746, NM(8), SITE(45739)); (num(t73417) - (num(y_38779) * num(get(A3_38746, NM(164), SITE(45740))))); });
}
// uR 119163
Value f4769(Value x_39287, Value y_39288, Value r_39289, double tw_39085, double kE_39087, double S37_39075, double sideY_39084, double th2_39086, double TT_39077) { 
return listed({Value((((tw_39085 / 2.0) + (num(x_39287) * kE_39087)) / S37_39075)), Value((({ double t74642 = (((sideY_39084 + (num(r_39289) * th2_39086)) + th2_39086) - 2.0); (t74642 - (num(y_39288) * kE_39087)); }) / TT_39077))});
}
// function 119239
Value w4789(const Call& c) { (void)c;   const double z_39404 = num(c.fn->held_()[0]); const double y_39405 = num(c.fn->held_()[1]);  Value a2_39406 = c[0]; 
return Value(({ double t74745 = ({ double t74744 = (z_39404 - num(get(a2_39406, NM(7), SITE(46495)))); Jhypot(t74744, (y_39405 - num(get(a2_39406, NM(158), SITE(46496))))); }); less(Value(t74745), add(get(a2_39406, NM(158), SITE(46497)), Value(5.0)), 0); }));
}
// function 119331
Value w4813(const Call& c) { (void)c;   const Value skin3_39339 = c.fn->held_()[0];  Value p_39498 = c[0]; 
return Value(({ Value t74903 = ({ const Value t74901 = skin3_39339; ({ const Value t74902[] = {element(p_39498, 1.0)}; invoke(t74901, NM(387), SITE(46572), t74902, uint32_t(1)); }); }); (num(t74903) - num(element(p_39498, 2.0))); }));
}
// lam 119822
Value w4902(const Call& c) { Globals& G = *now_; (void)c;     Value P15_40052 = c[0]; const Value t75167 = listOf(c[1]); Value a2_40053 = element(t75167, 0.0); Value b_40054 = element(t75167, 1.0); Value c2_40055 = element(t75167, 2.0); Value d_40056 = element(t75167, 3.0); Value parts4_40057 = c[2]; Value t75168 = c[3]; if (t75168.undef()) t75168 = Value(false); Value up6_40058 = t75168; Value t75169 = c[4]; if (t75169.undef()) t75169 = Value(1.2); Value r_40059 = t75169; Value t75170 = c[5]; if (t75170.undef()) t75170 = TX(242); Value house7_40060 = t75170; 
(void)({ const Value t75171 = P15_40052; ({ const Value t75172[] = {({ Arr* t75173 = array(1); spread(t75173, ({ const Value t75174 = listed({a2_40053, b_40054, c2_40055, d_40056}); ({ const Value t75175[] = {Value(function(w4903, "", 1, {r_40059}, 2))}; invoke(t75174, NM(16), SITE(46689), t75175, uint32_t(1)); }); })); const Value t75173r = call(G.pp_4024, undefined, t75173->a, uint32_t(t75173->n)); keep(t75173); t75173r; }), house7_40060}; invoke(t75171, NM(127), SITE(46690), t75172, uint32_t(2)); }); });
(void)({ const Value t75176 = P15_40052; ({ const Value t75177[] = {({ Arr* t75178 = array(1); spread(t75178, ({ const Value t75179 = listed({a2_40053, b_40054, c2_40055, d_40056}); ({ const Value t75180[] = {Value(function(w4904, "", 1, {r_40059}, 2))}; invoke(t75179, NM(16), SITE(46691), t75180, uint32_t(1)); }); })); const Value t75178r = call(G.pp_4024, undefined, t75178->a, uint32_t(t75178->n)); keep(t75178); t75178r; }), Value(1.7), house7_40060, Value(1.0)}; invoke(t75176, NM(570), SITE(46692), t75177, uint32_t(4)); }); });
Value l_40061 = ({ const Value t75183 = ({ const Value t75181 = parts4_40057; ({ const Value t75182[] = {TX(231)}; invoke(t75181, NM(20), SITE(46693), t75182, uint32_t(1)); }); }); ({ const Value t75184[] = {Value(function(w4905, "", 1, {}, 2))}; invoke(t75183, NM(16), SITE(46694), t75184, uint32_t(1)); }); }); Value all6_40062 = ({ const Value t75185 = l_40061; ({ const Value t75186[] = {Value(function(w4906, "", 2, {}, 2)), Value(0.0)}; invoke(t75185, NM(470), SITE(46695), t75186, uint32_t(2)); }); });
double t_40064 = 0.0;
for (Walk t75187(l_40061); t75187.next();) { const Value t75188 = listOf(t75187.now()); Value k_40072 = element(t75188, 0.0); Value n3_40073 = element(t75188, 1.0);
{
double t0_40074 = ({ double t75189 = t_40064; (t75189 + (truthy(t_40064) ? 0.012 : 0.0)); }); double t1_40075 = (t_40064 = ({ double t75190 = t_40064; (t75190 + (num(n3_40073) / num(all6_40062))); })); Value q2_40076 = (truthy(up6_40058) ? listed({f4907(0.0, t0_40074, a2_40053, b_40054, d_40056, c2_40055), f4907(1.0, t0_40074, a2_40053, b_40054, d_40056, c2_40055), f4907(1.0, t1_40075, a2_40053, b_40054, d_40056, c2_40055), f4907(0.0, t1_40075, a2_40053, b_40054, d_40056, c2_40055)}) : listed({f4907(t0_40074, 0.0, a2_40053, b_40054, d_40056, c2_40055), f4907(t1_40075, 0.0, a2_40053, b_40054, d_40056, c2_40055), f4907(t1_40075, 1.0, a2_40053, b_40054, d_40056, c2_40055), f4907(t0_40074, 1.0, a2_40053, b_40054, d_40056, c2_40055)})); Value e_40077 = ({ Arr* t75191 = array(1); spread(t75191, ({ const Value t75192 = q2_40076; ({ const Value t75193[] = {Value(function(w4908, "", 1, {r_40059}, 2))}; invoke(t75192, NM(16), SITE(46696), t75193, uint32_t(1)); }); })); const Value t75191r = call(G.pp_4024, undefined, t75191->a, uint32_t(t75191->n)); keep(t75191); t75191r; });
if (equal(k_40072, TX(306))) {
continue;
}
(void)({ const Value t75194 = P15_40052; ({ const Value t75195[] = {k_40072, e_40077}; invoke(t75194, NM(287), SITE(46697), t75195, uint32_t(2)); }); });
if (truthy(({ const Value t75196[] = {P15_40052}; call(G.dim12_4034, undefined, t75196, uint32_t(1)); }))) {
{
double y02_40079 = num(({ const Value t75197 = global(NM(14), SITE(46698)); ({ Arr* t75198 = array(1); spread(t75198, ({ const Value t75199 = q2_40076; ({ const Value t75200[] = {Value(function(w4909, "", 1, {}, 2))}; invoke(t75199, NM(16), SITE(46699), t75200, uint32_t(1)); }); })); const Value t75198r = invoke(t75197, NM(252), SITE(46700), t75198->a, uint32_t(t75198->n)); keep(t75198); t75198r; }); })); double y12_40080 = num(({ const Value t75201 = global(NM(14), SITE(46701)); ({ Arr* t75202 = array(1); spread(t75202, ({ const Value t75203 = q2_40076; ({ const Value t75204[] = {Value(function(w4910, "", 1, {}, 2))}; invoke(t75203, NM(16), SITE(46702), t75204, uint32_t(1)); }); })); const Value t75202r = invoke(t75201, NM(251), SITE(46703), t75202->a, uint32_t(t75202->n)); keep(t75202); t75202r; }); }));
(void)({ const Value t75205 = P15_40052; ({ const Value t75206[] = {e_40077, Value(y02_40079), Value(y12_40080), listed({listed({Value(0.0), TX(242), Value(0.32)}), listed({Value(0.45), TX(242), Value(0.0)}), listed({Value(0.8), TX(263), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.16)})})}; invoke(t75205, NM(1869), SITE(46704), t75206, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// rl 119837
Value f4911(Value P15_40083, Value kind3_40084, Value x_40085, double y_40086, double r_40087, Value rim4_40088, Value col_40089) { Globals& G = *now_; if (missing(rim4_40088)) rim4_40088 = TX(363); 
(void)({ const Value t75218 = P15_40083; ({ const Value t75219[] = {({ const Value t75220[] = {x_40085, Value(y_40086), Value((r_40087 + 1.4))}; call(G.ov2_4026, undefined, t75220, uint32_t(3)); }), rim4_40088}; invoke(t75218, NM(127), SITE(46706), t75219, uint32_t(2)); }); });
(void)({ const Value t75221 = P15_40083; ({ const Value t75222[] = {({ const Value t75223[] = {x_40085, Value(y_40086), Value((r_40087 + 1.4))}; call(G.ov2_4026, undefined, t75223, uint32_t(3)); }), Value(0.4), TX(242), Value(0.6)}; invoke(t75221, NM(570), SITE(46707), t75222, uint32_t(4)); }); });
Value e_40090 = ({ const Value t75224[] = {x_40085, Value(y_40086), Value(r_40087)}; call(G.ov2_4026, undefined, t75224, uint32_t(3)); });
(void)({ const Value t75225 = P15_40083; ({ const Value t75226[] = {kind3_40084, e_40090, col_40089}; invoke(t75225, NM(287), SITE(46708), t75226, uint32_t(3)); }); });
if (truthy(({ const Value t75227[] = {P15_40083}; call(G.dim12_4034, undefined, t75227, uint32_t(1)); }))) {
(void)({ const Value t75228 = P15_40083; ({ const Value t75229[] = {e_40090, Value((y_40086 - r_40087)), Value((y_40086 + r_40087)), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(0.5), TX(242), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t75228, NM(1869), SITE(46709), t75229, uint32_t(4)); }); });
}
return undefined;
}
// lug 123320
Value f4953(Value P15_40301, double x_40302, double r_40303, double w_40304, Value small11_40305) { Globals& G = *now_; 
(void)({ const Value t76033 = P15_40301; ({ const Value t76034[] = {Value(x_40302), Value(r_40303), Value(w_40304)}; invoke(t76033, NM(719), SITE(47066), t76034, uint32_t(3)); }); });
Value d_40306 = ({ const Value t76035[] = {Value((x_40302 - (w_40304 / 2.0))), Value(0.0), Value((x_40302 + (w_40304 / 2.0))), Value((2.0 * r_40303)), Value((w_40304 * 0.22))}; call(G.bx2_4025, undefined, t76035, uint32_t(5)); });
(void)({ const Value t76036 = P15_40301; ({ const Value t76037[] = {d_40306, TX(2621)}; invoke(t76036, NM(127), SITE(47067), t76037, uint32_t(2)); }); });
double n3_40307 = (truthy(small11_40305) ? 9.0 : 11.0);
{ double i_40308 = 0.0;
for (; (i_40308 < n3_40307); (i_40308 = (i_40308 + 1.0))) {
{
Value y_40309 = ({ const Value t76039[] = {Value(4.0), Value(((2.0 * r_40303) - 8.0)), Value((i_40308 / (n3_40307 - 1.0)))}; call(G.I_4023, undefined, t76039, uint32_t(3)); }); double k_40310 = (std::cos((((num(y_40309) / r_40303) - 1.0) * 1.2)) * 8.0);
(void)({ const Value t76040 = P15_40301; ({ const Value t76041[] = {glue({TX(260), Value(((x_40302 - (w_40304 / 2.0)) + 1.0)), TX(1), ({ const Value t76042[] = {Value((num(y_40309) - (k_40310 * 0.2)))}; call(G.N4_4022, undefined, t76042, uint32_t(1)); }), TX(241), Value((x_40302 - 1.0)), TX(1), ({ const Value t76043[] = {add(y_40309, Value(k_40310))}; call(G.N4_4022, undefined, t76043, uint32_t(1)); })}), Value(3.6), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(1.0)}; invoke(t76040, NM(570), SITE(47068), t76041, uint32_t(4)); }); });
(void)({ const Value t76044 = P15_40301; ({ const Value t76045[] = {glue({TX(260), Value(((x_40302 + (w_40304 / 2.0)) - 1.0)), TX(1), ({ const Value t76046[] = {Value(((num(y_40309) - (k_40310 * 0.2)) + 3.0))}; call(G.N4_4022, undefined, t76046, uint32_t(1)); }), TX(241), Value((x_40302 + 1.0)), TX(1), ({ const Value t76047[] = {add(add(y_40309, Value(k_40310)), Value(3.0))}; call(G.N4_4022, undefined, t76047, uint32_t(1)); })}), Value(3.6), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(1.0)}; invoke(t76044, NM(570), SITE(47069), t76045, uint32_t(4)); }); });
}
} }
(void)({ const Value t76048 = P15_40301; ({ const Value t76049[] = {d_40306, Value(0.0), Value((2.0 * r_40303)), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.4), TX(242), Value(0.0)}), listed({Value(1.0), TX(242), Value(0.1)})})}; invoke(t76048, NM(1869), SITE(47070), t76049, uint32_t(4)); }); });
return undefined;
}
// piece2 139237
Value f5015(Value a2_40736, Value b_40737, Value mid5_40738, Value half6_40739, Value ya_40740, Value yb_40741, Value c0_40742, Value c1_40743, Value c2_40744, Value da_40745, Value db5_40746, Value lat2_40747, Value q2_40748, Value T5_40719, Value E2_40720, Box* n3_40721) { Globals& G = *now_; 
(void)({ const Value t76914 = T5_40719; ({ const Value t76915[] = {a2_40736, G.Q4_4490}; invoke(t76914, NM(54), SITE(47559), t76915, uint32_t(2)); }); });
(void)({ const Value t76916 = T5_40719; ({ const Value t76917[] = {b_40737, G.R3_4491}; invoke(t76916, NM(54), SITE(47560), t76917, uint32_t(2)); }); });
for (Walk t76918(G.CORNER4_4499); t76918.next();) { const Value t76919 = listOf(t76918.now()); Value e_40749 = element(t76919, 0.0); Value k_40750 = element(t76919, 1.0);
(void)({ Value t76920 = (truthy(e_40749) ? G.R3_4491 : G.Q4_4490); Value t76921 = add(mid5_40738, Value((num(k_40750) * num(half6_40739)))); Value t76922 = (truthy(e_40749) ? yb_40741 : ya_40740); double t76923 = (num(k_40750) * num(half6_40739)); double t76924 = (num((truthy(e_40749) ? b_40737 : a2_40736)) - num(lat2_40747)); f5014(t76920, t76921, t76922, t76923, t76924, c0_40742, c1_40743, c2_40744, (truthy(e_40749) ? db5_40746 : da_40745), q2_40748, E2_40720, n3_40721); });
}
return undefined;
}
// week2 158700
Value f5183(Value s2_41922, Box* stamp3_41790, Box* die2_41796, Box* own9_41791, Box* fell_41846, Box* note2_41783, Box* cap4_41808, Box* RIVALS2_41782, Box* he2_41806, Box* his2_41807, Box* a2_41804) { Globals& G = *now_; 
Value now4_41923 = ({ const Value t79213[] = {s2_41922}; call(stamp3_41790->v, undefined, t79213, uint32_t(1)); }); Value f3_41924 = get(s2_41922, NM(2006), SITE(49249)); Value d_41925 = get(f3_41924, NM(2009), SITE(49250));
if (truthy(d_41925)) {
{
Value D10_41929 = ({ Value t79214 = G.DOOMED_123; element(t79214, get(d_41925, NM(164), SITE(49251))); }); Value c2_41930 = ({ const Value t79215[] = {s2_41922, get(d_41925, NM(50), SITE(49252))}; call(own9_41791->v, undefined, t79215, uint32_t(2)); });
if (truthy(({ const Value t79220 = ({ const Value t79219 = ({ Value t79217; t79217 = ({ const Value t79218 = c2_41930; if (t79218.none()) goto L79216; get(t79218, NM(2009), SITE(49253)); }); L79216: t79217; }); !truthy(t79219) ? t79219 : Value(equal(get(d_41925, NM(1530), SITE(49254)), TX(348))); }); !truthy(t79220) ? t79220 : Value((less(get(c2_41930, NM(1917), SITE(49255)), Value(0.0), 2) || less(get(c2_41930, NM(1924), SITE(49256)), Value(0.0), 2))); }))) {
(void)f5176(s2_41922, c2_41930, TX(2859), stamp3_41790, note2_41783);
}
if ((!truthy(c2_41930) && !equal(get(d_41925, NM(1530), SITE(49257)), TX(2855)))) {
{
if ((equal(get(d_41925, NM(1530), SITE(49258)), TX(348)) || equal(get(d_41925, NM(1530), SITE(49259)), TX(2825)))) {
(void)f5177(s2_41922, get(d_41925, NM(164), SITE(49260)));
} else {
(void)({ const Value t79221 = null; set(f3_41924, NM(2009), t79221, SITE(49261)); t79221; });
}
}
} else {
if (equal(get(d_41925, NM(1530), SITE(49262)), TX(2825))) {
(void)({ const Value t79222 = made(SHAPE(745), {TX(2854), get(d_41925, NM(164), SITE(49263)), get(D10_41929, NM(2019), SITE(49264)), get(D10_41929, NM(2020), SITE(49265)), listed({TX(2860), TX(2861)}), listed({TX(2862), TX(2863)})}); set(s2_41922, NM(594), t79222, SITE(49266)); t79222; });
} else {
if (truthy(({ const bool t79223 = ((equal(get(d_41925, NM(1530), SITE(49267)), TX(2864)) && less(get(d_41925, NM(54), SITE(49268)), now4_41923, 2)) && !truthy(get(s2_41922, NM(594), SITE(49269)))); !t79223 ? Value(t79223) : f5270(s2_41922, own9_41791, stamp3_41790); }))) {
(void)({ const Value t79224 = made(SHAPE(745), {TX(2839), get(d_41925, NM(164), SITE(49270)), (equal(get(D10_41929, NM(1543), SITE(49271)), TX(2867)) ? TX(2865) : TX(2866)), get(D10_41929, NM(2021), SITE(49272)), listed({TX(2868), get(D10_41929, NM(2022), SITE(49273))}), listed({TX(2869), TX(2870)})}); set(s2_41922, NM(594), t79224, SITE(49274)); t79224; });
} else {
if ((equal(get(d_41925, NM(1530), SITE(49275)), TX(2855)) && less(get(d_41925, NM(54), SITE(49276)), now4_41923, 2))) {
{
Value l_41931 = ({ const Value t79227 = ({ const Value t79225 = global(NM(51), SITE(49277)); ({ const Value t79226[] = {get(s2_41922, NM(2023), SITE(49278))}; invoke(t79225, NM(1333), SITE(49279), t79226, uint32_t(1)); }); }); invoke(t79227, NM(573), SITE(49280), nullptr, uint32_t(0)); }); Value n3_41932 = ({ const Value t79232 = ({ Value t79229; t79229 = ({ const Value t79231 = element(l_41931, std::floor(({ Value t79230 = f5184(Value(5.0), die2_41796, s2_41922, now4_41923); (num(t79230) * num(lengthOf(l_41931, SITE(49281)))); }))); if (t79231.none()) goto L79228; get(t79231, NM(146), SITE(49282)); }); L79228: t79229; }); truthy(t79232) ? t79232 : TX(2871); });
(void)({ const Value t79233[] = {s2_41922, glue({TX(2872), n3_41932, TX(2834), ({ const Value t79234[] = {get(D10_41929, NM(101), SITE(49283))}; call(cap4_41808->v, undefined, t79234, uint32_t(1)); }), TX(231), get(D10_41929, NM(2024), SITE(49284)), TX(2873)})}; call(note2_41783->v, undefined, t79233, uint32_t(2)); });
(void)f5177(s2_41922, get(d_41925, NM(164), SITE(49285)));
}
}
}
}
}
}
}
Value t_41927 = ({ Value t79236; t79236 = ({ const Value t79237 = get(f3_41924, NM(2015), SITE(49286)); if (t79237.none()) goto L79235; ({ const Value t79238[] = {Value(function(w5185, "", 1, {now4_41923}, 2))}; invoke(t79237, NM(381), SITE(49287), t79238, uint32_t(1)); }); }); L79235: t79236; });
if (truthy(t_41927)) {
{
(void)({ const Value t79239[] = {s2_41922, ({ Value t79245 = get(({ Value t79240 = G.DOOMED_123; element(t79240, get(t_41927, NM(164), SITE(49288))); }), NM(2025), SITE(49289)); element(t79245, ({ const Value t79241 = t_41927; const double t79243 = num(get(t79241, NM(146), SITE(49290))); const double t79244 = (t79243 + 1.0); set(t79241, NM(146), Value(t79244), SITE(49291)); t79243; })); })}; call(note2_41783->v, undefined, t79239, uint32_t(2)); });
(void)({ const Value t79247 = ({ Value t79246 = add(now4_41923, Value(5.0)); add(t79246, Value(std::floor((num(f5184(Value(6.0), die2_41796, s2_41922, now4_41923)) * 6.0)))); }); set(t_41927, NM(54), t79247, SITE(49292)); t79247; });
}
}
if ((!truthy(get(s2_41922, NM(594), SITE(49293))) && less(now4_41923, Value(3.0), 1))) {
for (Keys t79248(G.KITS_122); t79248.next();) { Value k_41934 = t79248.now();
{
if (truthy(({ const Value t79255 = ({ const Value t79253 = element(f5218(s2_41922), k_41934); truthy(t79253) ? t79253 : Value(less(({ const Value t79252 = ({ Value t79250; t79250 = ({ const Value t79251 = get(f3_41924, NM(2017), SITE(49294)); if (t79251.none()) goto L79249; element(t79251, k_41934); }); L79249: t79250; }); truthy(t79252) ? t79252 : Value(0.0); }), now4_41923, 1)); }); truthy(t79255) ? t79255 : Value(({ Value t79254 = get(s2_41922, NM(65), SITE(49295)); less(t79254, Value((12.0 * num(get(element(G.KITS_122, k_41934), NM(2026), SITE(49296))))), 0); })); }))) {
continue;
}
Value mine5_41935 = ({ const Value t79256 = get(s2_41922, NM(1431), SITE(49297)); ({ const Value t79257[] = {Value(function(w5186, "", 1, {k_41934}, 2))}; invoke(t79256, NM(56), SITE(49298), t79257, uint32_t(1)); }); });
if (({ Value t79260 = f5184(get(element(G.KITS_122, k_41934), NM(6), SITE(49299)), die2_41796, s2_41922, now4_41923); less(t79260, Value((truthy(mine5_41935) ? 0.4 : (0.25 / num(lengthOf(({ const Value t79258 = global(NM(51), SITE(49300)); ({ const Value t79259[] = {G.KITS_122}; invoke(t79258, NM(469), SITE(49301), t79259, uint32_t(1)); }); }), SITE(49302)))))), 1); })) {
continue;
}
Value r_41936 = ({ const Value t79263 = ({ const Value t79261 = global(NM(51), SITE(49303)); ({ const Value t79262[] = {RIVALS2_41782->v}; invoke(t79261, NM(469), SITE(49304), t79262, uint32_t(1)); }); }); ({ const Value t79264[] = {Value(function(w5187, "", 1, {s2_41922}, 2))}; invoke(t79263, NM(53), SITE(49305), t79264, uint32_t(1)); }); }); Value ways2_41937 = ({ Arr* t79265 = array(4); t79265->push(TX(2495)); spread(t79265, (less(get(get(s2_41922, NM(2027), SITE(49306)), NM(2028), SITE(49307)), Value(0.0), 0) ? listed({TX(1467)}) : Value(array()))); spread(t79265, (truthy(lengthOf(get(s2_41922, NM(1431), SITE(49308)), SITE(49309))) ? listed({TX(238)}) : Value(array()))); spread(t79265, (truthy(lengthOf(r_41936, SITE(49310))) ? listed({TX(2874)}) : Value(array()))); Value{t79265}; }); Value w_41938 = element(ways2_41937, std::floor(({ Value t79266 = f5184(Value(9.0), die2_41796, s2_41922, now4_41923); (num(t79266) * num(lengthOf(ways2_41937, SITE(49311)))); }))); Value R5_41939 = element(RIVALS2_41782->v, element(r_41936, std::floor(({ Value t79267 = f5184(Value(11.0), die2_41796, s2_41922, now4_41923); (num(t79267) * num(lengthOf(r_41936, SITE(49312)))); })))); const Value t79268 = listOf(element(get(element(G.KITS_122, k_41934), NM(1976), SITE(49313)), w_41938)); Value title_41941 = element(t79268, 0.0); Value text2_41942 = element(t79268, 1.0);
(void)({ const Value t79270 = made(SHAPE(747), {TX(2835), k_41934, f5188(title_41941, R5_41939, he2_41806, his2_41807), f5188(text2_41942, R5_41939, he2_41806, his2_41807), listed({TX(2875), (truthy(mine5_41935) ? TX(2876) : glue({TX(2877), ({ const Value t79269[] = {get(element(G.KITS_122, k_41934), NM(6), SITE(49314))}; call(a2_41804->v, undefined, t79269, uint32_t(1)); }), TX(2873)}))}), listed({TX(2878), TX(2879)})}); set(s2_41922, NM(594), t79270, SITE(49315)); t79270; });
break;
}
}
}
return undefined;
}
Value w5183(const Call& c) { (void)c; Box* stamp3_41790 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* die2_41796 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* own9_41791 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* fell_41846 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* note2_41783 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* cap4_41808 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* RIVALS2_41782 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* he2_41806 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* his2_41807 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* a2_41804 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f5183(c[0], stamp3_41790, die2_41796, own9_41791, fell_41846, note2_41783, cap4_41808, RIVALS2_41782, he2_41806, his2_41807, a2_41804)); }
// dreamFor 158372
Value f5226(Value s2_42048, Value c2_42049, Box* die2_41796) { 
Value k_42050 = ({ const Value t79556 = f5223(s2_42048, die2_41796); ({ const Value t79557[] = {Value(function(w5227, "", 1, {c2_42049}, 2))}; invoke(t79556, NM(381), SITE(49630), t79557, uint32_t(1)); }); });
return (truthy(({ const Value t79560 = k_42050; !truthy(t79560) ? t79560 : Value(!truthy(({ const Value t79559 = get(get(s2_42048, NM(2006), SITE(49631)), NM(2009), SITE(49632)); !truthy(t79559) ? t79559 : Value(({ Value t79558 = get(get(get(s2_42048, NM(2006), SITE(49633)), NM(2009), SITE(49634)), NM(50), SITE(49635)); !equal(t79558, get(c2_42049, NM(50), SITE(49636))); })); }))); })) ? k_42050 : TX(2));
}
// text2 159823
Value f5315(Value s2_42308, Value id_42309, Box* ctx_42198, Value run9_42199, Box* n3_42197, Value D10_42196) { Globals& G = *now_; 
Value x_42310 = f5308(s2_42308, n3_42197, D10_42196); Value c2_42311 = element(G.SCENES_5039, id_42309);
return made(SHAPE(784), {id_42309, ({ const Value t80205[] = {get(c2_42311, NM(200), SITE(50250)), x_42310}; call(run9_42199, undefined, t80205, uint32_t(2)); }), ({ const Value t80206[] = {get(c2_42311, NM(82), SITE(50251)), x_42310}; call(run9_42199, undefined, t80206, uint32_t(2)); }), ({ const Value t80207[] = {get(c2_42311, NM(2087), SITE(50252)), x_42310}; call(run9_42199, undefined, t80207, uint32_t(2)); })});
}
Value w5315(const Call& c) { (void)c; Box* ctx_42198 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value run9_42199 = c.fn->held_()[1]; Box* n3_42197 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value D10_42196 = c.fn->held_()[3]; return Value(f5315(c[0], c[1], ctx_42198, run9_42199, n3_42197, D10_42196)); }
// roadJob 160534
Value f5361(Value s2_42485, Value kind3_42486) { Globals& G = *now_; 
Value wheels2_42487 = ({ const Value t80687 = get(s2_42485, NM(1431), SITE(50617)); ({ const Value t80688[] = {Value(function(w5362, "", 1, {s2_42485}, 2))}; invoke(t80687, NM(53), SITE(50618), t80688, uint32_t(1)); }); });
(void)({ Value t80689 = kind3_42486; if (!truthy(t80689)) { t80689 = (truthy(({ const bool t80691 = less(get(s2_42485, NM(65), SITE(50619)), Value(12.0), 3); !t80691 ? Value(t80691) : ({ const Value t80690[] = {s2_42485, Value(0.4)}; call(G.hit_5066, undefined, t80690, uint32_t(2)); }); })) ? TX(2596) : TX(2565)); kind3_42486 = t80689; } t80689; });
double total2_42488 = (Jround((num(({ const Value t80692[] = {s2_42485, Value(180.0), Value(380.0)}; call(G.between5_5065, undefined, t80692, uint32_t(3)); })) / 10.0)) * 10.0); double km_42489 = Jround((total2_42488 / 32.0)); double k_42490 = ({ double t80694 = (1.0 + (num(get(s2_42485, NM(65), SITE(50620))) / 250.0)); (t80694 * num(({ const Value t80693[] = {s2_42485}; call(G.asked4_5217, undefined, t80693, uint32_t(1)); }))); });
if (equal(kind3_42486, TX(2596))) {
{
Value i_42493 = ({ const Value t80695[] = {s2_42485, ({ const Value t80700 = ({ const Value t80698 = ({ const Value t80696 = global(NM(51), SITE(50621)); ({ const Value t80697[] = {G.CARS4_5070}; invoke(t80696, NM(469), SITE(50622), t80697, uint32_t(1)); }); }); ({ const Value t80699[] = {global(NM(597), SITE(50623))}; invoke(t80698, NM(16), SITE(50624), t80699, uint32_t(1)); }); }); ({ const Value t80701[] = {Value(function(w5363, "", 1, {s2_42485}, 2))}; invoke(t80700, NM(53), SITE(50625), t80701, uint32_t(1)); }); })}; call(G.pick4_5064, undefined, t80695, uint32_t(2)); });
return made(SHAPE(805), {Value(({ const Value t80702 = s2_42485; const double t80704 = num(get(t80702, NM(50), SITE(50626))); const double t80705 = (t80704 + 1.0); set(t80702, NM(50), Value(t80705), SITE(50627)); t80704; })), TX(2596), i_42493, ({ const Value t80706[] = {s2_42485, made(SHAPE(806), {i_42493, ({ const Value t80707[] = {Value(Jmin(2500.0, (num(get(element(G.CARS4_5070, i_42493), NM(2094), SITE(50628))) * 0.02)))}; call(G.round52_5060, undefined, t80707, uint32_t(1)); })})}; call(G.lent_5281, undefined, t80706, uint32_t(2)); }), Value(km_42489), Value(total2_42488), ({ const Value t80708[] = {Value(((55.0 + (0.25 * total2_42488)) * k_42490))}; call(G.round52_5060, undefined, t80708, uint32_t(1)); }), ({ const Value t80709[] = {s2_42485, G.OWNERS_5216}; call(G.pick4_5064, undefined, t80709, uint32_t(2)); })});
}
}
if (!truthy(lengthOf(wheels2_42487, SITE(50629)))) {
return null;
}
Value id_42491 = ({ const Value t80710[] = {s2_42485, ({ const Value t80713 = ({ const Value t80711 = global(NM(51), SITE(50630)); ({ const Value t80712[] = {G.RIVALS_5123}; invoke(t80711, NM(469), SITE(50631), t80712, uint32_t(1)); }); }); ({ const Value t80714[] = {Value(function(w5365, "", 1, {s2_42485}, 2))}; invoke(t80713, NM(53), SITE(50632), t80714, uint32_t(1)); }); })}; call(G.pick4_5064, undefined, t80710, uint32_t(2)); });
return made(SHAPE(807), {Value(({ const Value t80715 = s2_42485; const double t80717 = num(get(t80715, NM(50), SITE(50633))); const double t80718 = (t80717 + 1.0); set(t80715, NM(50), Value(t80718), SITE(50634)); t80717; })), TX(2565), id_42491, ({ const Value t80719[] = {s2_42485, (truthy(({ const Value t80720 = wheels2_42487; ({ const Value t80721[] = {Value(function(w5366, "", 1, {}, 2))}; invoke(t80720, NM(331), SITE(50635), t80721, uint32_t(1)); }); })) ? G.SMALL7_5215 : G.LOADS2_5214)}; call(G.pick4_5064, undefined, t80719, uint32_t(2)); }), Value(km_42489), Value(total2_42488), ({ const Value t80722[] = {Value(((105.0 + (0.24 * total2_42488)) * k_42490))}; call(G.round52_5060, undefined, t80722, uint32_t(1)); })});
}
// function 160662
Value w5386(const Call& c) { (void)c;   const Value j_42518 = c.fn->held_()[0];  Value x_42562 = c[0]; 
return Value(!equal(x_42562, j_42518));
}
// function 160813
Value w5411(const Call& c) { (void)c;     Value x_42635 = c[0]; Value y_42636 = c[1]; 
return Value(({ double t81266 = f5343(x_42635, undefined, undefined); (t81266 - f5343(y_42636, undefined, undefined)); }));
}
// function 162935
Value w5563(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_43095 = c.fn->held_()[0];  Value c2_43151 = c[0]; 
return ({ const Value t83451[] = {s2_43095, ({ Obj* t83452 = object(1); copyInto(t83452, c2_43151); Value{t83452}; })}; call(G.guard_5318, undefined, t83451, uint32_t(2)); });
}
// at15 163953
Value f5605(Value id_43380, Value P15_43344) { 
return element(get(P15_43344, NM(54), SITE(53725)), id_43380);
}
// function 163982
Value w5619(const Call& c) { Globals& G = *now_; (void)c;     Value p2_43403 = c[0]; 
return ({ const Value t84052[] = {p2_43403, listed({listed({Value(0.0), Value(0.1), Value(0.15), TX(1715), TX(3907)}), listed({Value(0.12), Value(0.09), Value(0.12), TX(1717), TX(2)}), listed({Value(0.23), Value(0.15), Value(0.11), TX(3908), TX(3909)}), listed({Value(0.4), Value(0.09), Value(0.17), TX(3910), TX(2)}), listed({Value(0.51), Value(0.1), Value(0.13), TX(1718), TX(3911)})})}; call(G.tins_1811, undefined, t84052, uint32_t(2)); });
}
// lift3 164467
Value f5658(Value p_43500, Value G17_43501, Value up6_43502, Value near13_43503) { Globals& G = *now_; 
double top3_43504 = Jmax(0.06, (num(add(up6_43502, get(G17_43501, NM(713), SITE(53902)))) - 0.13)); double a2_43505 = (truthy(near13_43503) ? 0.0 : 0.05); Value c2_43506 = (truthy(near13_43503) ? TX(3959) : TX(489)); double y_43507 = (truthy(near13_43503) ? 0.0 : 0.02);
(void)({ const Value t84284 = p_43500; ({ const Value t84285[] = {Value((num(get(G17_43501, NM(160), SITE(53903))) - 0.32)), Value((-0.012)), Value(0.64), Value(0.02), TX(1723), Value(1.0)}; invoke(t84284, NM(158), SITE(53904), t84285, uint32_t(6)); }); });
if (less(up6_43502, Value(0.02), 1)) {
(void)({ const Value t84286 = p_43500; ({ const Value t84287[] = {Value(((num(get(G17_43501, NM(160), SITE(53905))) - 0.065) + a2_43505)), Value(y_43507), Value(0.13), Value((top3_43504 - 0.05)), ({ const Value t84288 = p_43500; ({ const Value t84289[] = {Value((num(get(G17_43501, NM(160), SITE(53906))) - 0.065)), Value(0.0), add(get(G17_43501, NM(160), SITE(53907)), Value(0.065)), Value(0.0), listed({Value(0.0), (truthy(near13_43503) ? TX(3960) : TX(3961))}), listed({Value(0.35), (truthy(near13_43503) ? TX(3962) : TX(3963))}), listed({Value(1.0), (truthy(near13_43503) ? TX(3964) : TX(23))})}; invoke(t84288, NM(266), SITE(53908), t84289, uint32_t(7)); }); })}; invoke(t84286, NM(158), SITE(53909), t84287, uint32_t(5)); }); });
}
if (less(up6_43502, Value(0.3), 1)) {
(void)({ const Value t84290 = p_43500; ({ const Value t84291[] = {TX(3965), get(G17_43501, NM(160), SITE(53910)), Value((top3_43504 - 0.03)), Value(0.05), TX(3849), TX(11), Value(600.0)}; invoke(t84290, NM(153), SITE(53911), t84291, uint32_t(7)); }); });
}
const Value t84294 = listOf(listed({Value(({ Value t84292 = get(G17_43501, NM(160), SITE(53912)); (num(t84292) - Jmin(0.92, (num(get(G17_43501, NM(701), SITE(53913))) * 0.33))); })), ({ Value t84293 = get(G17_43501, NM(160), SITE(53914)); add(t84293, Value(Jmin(0.92, (num(get(G17_43501, NM(701), SITE(53915))) * 0.33)))); })})); Value s2_43508 = element(t84294, 0.0); Value e_43509 = element(t84294, 1.0);
(void)({ const Value t84295 = p_43500; ({ const Value t84296[] = {Value((num(s2_43508) - 0.05)), Value((top3_43504 - 0.075)), Value(((num(e_43509) - num(s2_43508)) + 0.1)), Value(0.085), (truthy(near13_43503) ? TX(3966) : TX(3967)), Value(1.0), Value(0.015)}; invoke(t84295, NM(158), SITE(53916), t84296, uint32_t(7)); }); });
if (less(up6_43502, Value(0.02), 1)) {
for (Walk t84297(listed({s2_43508, e_43509})); t84297.next();) { Value q2_43510 = t84297.now();
{
(void)({ const Value t84298 = p_43500; ({ const Value t84299[] = {Value((num(q2_43510) - 0.035)), Value(top3_43504), Value(0.07), Value(Jmax(0.02, ((num(add(up6_43502, get(G17_43501, NM(713), SITE(53917)))) - top3_43504) - 0.02))), TX(1723)}; invoke(t84298, NM(158), SITE(53918), t84299, uint32_t(5)); }); });
(void)({ const Value t84300 = p_43500; ({ const Value t84301[] = {Value((num(q2_43510) - 0.06)), Value((num(add(up6_43502, get(G17_43501, NM(713), SITE(53919)))) - 0.035)), Value(0.12), Value(0.035), TX(555), Value(1.0), Value(0.01)}; invoke(t84300, NM(158), SITE(53920), t84301, uint32_t(7)); }); });
}
}
}
if (truthy(({ const Value t84303 = ({ const Value t84302 = near13_43503; !truthy(t84302) ? t84302 : Value(equal(get(G17_43501, NM(57), SITE(53921)), TX(1555))); }); !truthy(t84303) ? t84303 : Value(less(up6_43502, Value(0.02), 1)); }))) {
for (Walk t84304(listed({listed({Value((num(get(get(G17_43501, NM(387), SITE(53922)), NM(7), SITE(53923))) - 0.2)), Value((num(get(G17_43501, NM(455), SITE(53924))) * 0.6)), e_43509}), listed({add(get(get(G17_43501, NM(653), SITE(53925)), NM(7), SITE(53926)), Value(0.2)), Value((num(get(G17_43501, NM(455), SITE(53927))) * 0.56)), s2_43508})})); t84304.next();) { const Value t84305 = listOf(t84304.now()); Value a3_43511 = element(t84305, 0.0); Value b_43512 = element(t84305, 1.0); Value q2_43513 = element(t84305, 2.0);
{
Value y2_43514 = add(up6_43502, b_43512); double m3_43515 = 0.42; Value X_43516 = ({ const Value t84306[] = {a3_43511, q2_43513, Value(m3_43515)}; call(G.mix18_5358, undefined, t84306, uint32_t(3)); }); Value Y_43517 = ({ const Value t84307[] = {y2_43514, Value((top3_43504 - 0.02)), Value(m3_43515)}; call(G.mix18_5358, undefined, t84307, uint32_t(3)); }); double r_43518 = ({ double t84308 = ((top3_43504 - 0.02) - num(y2_43514)); std::atan2(t84308, (num(q2_43513) - num(a3_43511))); });
(void)({ const Value t84309 = p_43500; ({ const Value t84310[] = {listed({listed({a3_43511, y2_43514}), listed({q2_43513, Value((top3_43504 - 0.02))})}), TX(3968), Value(0.036)}; invoke(t84309, NM(204), SITE(53928), t84310, uint32_t(3)); }); });
(void)({ const Value t84311 = p_43500; ({ const Value t84312[] = {listed({listed({a3_43511, y2_43514}), listed({q2_43513, Value((top3_43504 - 0.02))})}), TX(3969), Value(0.024)}; invoke(t84311, NM(204), SITE(53929), t84312, uint32_t(3)); }); });
(void)({ const Value t84313 = p_43500; ({ const Value t84314[] = {X_43516, Y_43517, Value(function(w5659, "", 1, {}, 2)), Value(r_43518)}; invoke(t84313, NM(458), SITE(53930), t84314, uint32_t(4)); }); });
(void)({ const Value t84315 = p_43500; ({ const Value t84316[] = {a3_43511, y2_43514, Value(0.014), TX(1747), Value(0.7)}; invoke(t84315, NM(143), SITE(53931), t84316, uint32_t(5)); }); });
(void)({ const Value t84317 = p_43500; ({ const Value t84318[] = {q2_43513, Value((top3_43504 - 0.02)), Value(0.014), TX(1747), Value(0.7)}; invoke(t84317, NM(143), SITE(53932), t84318, uint32_t(5)); }); });
}
}
}
return undefined;
}
// man 164712
Value f5679(Value t_43585, Value who3_43586, Value keys4_43587, Value base10_43588) { Globals& G = *now_; if (missing(base10_43588)) base10_43588 = Value(object()); 
double n3_43589 = 0.0;
while ((({ double t84476 = (n3_43589 + 1.0); less(Value(t84476), lengthOf(keys4_43587, SITE(54040)), 0); }) && less(element(element(keys4_43587, (n3_43589 + 1.0)), 0.0), t_43585, 2))) {
(n3_43589 = (n3_43589 + 1.0));
}
const Value t84477 = listOf(element(keys4_43587, n3_43589)); Value t0_43590 = element(t84477, 0.0); Value x02_43591 = element(t84477, 1.0); Value pose3_43592 = element(t84477, 2.0); Value t84478 = element(t84477, 3.0); if (t84478.undef()) t84478 = Value(object()); Value o_43593 = t84478; Value nx_43594 = element(keys4_43587, (n3_43589 + 1.0)); Value m3_43595 = ({ Obj* t84479 = object(7); t84479->put(NM(696), who3_43586); t84479->put(NM(7), x02_43591); t84479->put(NM(144), pose3_43592); t84479->put(NM(153), Value((num(t_43585) - num(t0_43590)))); t84479->put(NM(145), Value(1.0)); copyInto(t84479, base10_43588); copyInto(t84479, o_43593); Value{t84479}; });
if (truthy(({ const Value t84480 = nx_43594; !truthy(t84480) ? t84480 : Value((std::fabs((num(element(nx_43594, 1.0)) - num(x02_43591))) > 0.02)); }))) {
{
Value u_43596 = (truthy(get(o_43593, NM(1110), SITE(54041))) ? ({ const Value t84481[] = {t_43585, t0_43590, element(nx_43594, 0.0)}; call(G.S15_5376, undefined, t84481, uint32_t(3)); }) : ({ const Value t84482[] = {Value(({ double t84483 = (num(t_43585) - num(t0_43590)); (t84483 / (num(element(nx_43594, 0.0)) - num(t0_43590))); }))}; call(G.clamp35_5374, undefined, t84482, uint32_t(1)); }));
(void)({ const Value t84485 = ({ const Value t84484[] = {x02_43591, element(nx_43594, 1.0), u_43596}; call(G.mix20_5373, undefined, t84484, uint32_t(3)); }); set(m3_43595, NM(7), t84485, SITE(54042)); t84485; });
if (!truthy(get(o_43593, NM(1110), SITE(54043)))) {
{
(void)({ const double t84487 = ({ double t84486 = ((num(get(m3_43595, NM(7), SITE(54044))) - num(x02_43591)) / 0.42); (t84486 * Jsign((num(element(nx_43594, 1.0)) - num(x02_43591)))); }); set(m3_43595, NM(142), Value(t84487), SITE(54045)); t84487; });
(void)({ const double t84488 = Jsign((num(element(nx_43594, 1.0)) - num(x02_43591))); set(m3_43595, NM(145), Value(t84488), SITE(54046)); t84488; });
if (truthy(get(o_43593, NM(653), SITE(54047)))) {
{
(void)({ const double t84489 = (-num(get(m3_43595, NM(145), SITE(54048)))); set(m3_43595, NM(145), Value(t84489), SITE(54049)); t84489; });
(void)({ const double t84490 = (-num(get(m3_43595, NM(142), SITE(54050)))); set(m3_43595, NM(142), Value(t84490), SITE(54051)); t84490; });
}
}
}
}
}
}
return m3_43595;
}
Value w5679(const Call& c) { (void)c;  return Value(f5679(c[0], c[1], c[2], c[3])); }
// function 165315
Value w5736(const Call& c) { (void)c;     Value p2_43815 = c[0]; 
(void)({ const Value t84917 = listed({listed({Value(0.0), Value(0.11), Value(0.17), TX(4073)}), listed({Value(0.15), Value(0.1), Value(0.15), TX(3911)}), listed({Value(0.29), Value(0.11), Value(0.19), TX(4074)}), listed({Value(0.45), Value(0.1), Value(0.14), TX(4075)}), listed({Value(0.6), Value(0.12), Value(0.17), TX(4076)}), listed({Value(0.78), Value(0.1), Value(0.15), TX(4077)}), listed({Value(0.93), Value(0.1), Value(0.18), TX(4078)})}); ({ const Value t84918[] = {Value(function(w5737, "", 2, {p2_43815}, 2))}; invoke(t84917, NM(21), SITE(54286), t84918, uint32_t(1)); }); });
return undefined;
}
// function 165405
Value w5752(const Call& c) { Globals& G = *now_; (void)c;     Value p2_43851 = c[0]; 
return ({ const Value t85063 = p2_43851; ({ const Value t85064[] = {TX(4126), G.SHEET3_5419}; invoke(t85063, NM(248), SITE(54350), t85064, uint32_t(2)); }); });
}
// function 166259
Value w5819(const Call& c) { (void)c;   const double W9_44044 = num(c.fn->held_()[0]); const Value dim15_44032 = c.fn->held_()[1]; const Value D10_44030 = c.fn->held_()[2];  Value p2_44111 = c[0]; 
(void)({ const Value t85723 = p2_44111; ({ const Value t85724[] = {Value((-0.7)), Value(0.0), Value((W9_44044 + 1.4)), Value(2.62), ({ const Value t85725[] = {get(D10_44030, NM(367), SITE(54713))}; call(dim15_44032, undefined, t85725, uint32_t(1)); })}; invoke(t85723, NM(158), SITE(54714), t85724, uint32_t(5)); }); });
(void)({ const Value t85726 = p2_44111; ({ const Value t85727[] = {Value((-0.8)), Value(2.62), Value((W9_44044 + 1.6)), Value(0.14), ({ const Value t85728[] = {TX(4196)}; call(dim15_44032, undefined, t85728, uint32_t(1)); })}; invoke(t85726, NM(158), SITE(54715), t85727, uint32_t(5)); }); });
for (Walk t85729(listed({listed({Value(0.0), Value((-0.62))}), listed({Value(1.0), Value((2.0 - 0.9))}), listed({Value(2.0), Value(2.82)})})); t85729.next();) { const Value t85730 = listOf(t85729.now()); Value n3_44112 = element(t85730, 0.0); Value a2_44113 = element(t85730, 1.0);
{
(void)({ const Value t85731 = p2_44111; ({ const Value t85732[] = {Value((num(a2_44113) - 0.05)), Value(0.0), Value((1.66 + 0.1)), Value(2.12), ({ const Value t85733[] = {TX(4197)}; call(dim15_44032, undefined, t85733, uint32_t(1)); })}; invoke(t85731, NM(158), SITE(54716), t85732, uint32_t(5)); }); });
(void)({ const Value t85734 = p2_44111; ({ const Value t85735[] = {a2_44113, Value(0.02), Value(1.66), Value(2.03), ({ const Value t85736[] = {element(listed({TX(4198), get(D10_44030, NM(1005), SITE(54717)), TX(4199)}), n3_44112)}; call(dim15_44032, undefined, t85736, uint32_t(1)); })}; invoke(t85734, NM(158), SITE(54718), t85735, uint32_t(5)); }); });
{ double y_44114 = 0.16;
for (; (y_44114 < 2.0); (void)(y_44114 = (y_44114 + 0.16))) {
(void)({ const Value t85738 = p2_44111; ({ const Value t85739[] = {listed({listed({a2_44113, Value(y_44114)}), listed({add(a2_44113, Value(1.66)), Value(y_44114)})}), TX(4200), Value(0.012)}; invoke(t85738, NM(204), SITE(54719), t85739, uint32_t(3)); }); });
} }
(void)({ const Value t85740 = p2_44111; ({ const Value t85741[] = {add(a2_44113, Value(0.75)), Value(0.92), Value(0.16), Value(0.05), ({ const Value t85742[] = {TX(1747)}; call(dim15_44032, undefined, t85742, uint32_t(1)); })}; invoke(t85740, NM(158), SITE(54720), t85741, uint32_t(5)); }); });
if (!equal(n3_44112, Value(1.0))) {
(void)({ const Value t85743 = p2_44111; ({ const Value t85744[] = {Value(toStr(add(Value(16.0), n3_44112))), add(a2_44113, Value(0.83)), Value(2.2), Value(0.16), ({ const Value t85745[] = {TX(4201)}; call(dim15_44032, undefined, t85745, uint32_t(1)); })}; invoke(t85743, NM(153), SITE(54721), t85744, uint32_t(5)); }); });
}
}
}
(void)({ const Value t85746 = p2_44111; ({ const Value t85747[] = {TX(4202), Value(2.4), Value(1.62), Value(0.1), ({ const Value t85748[] = {TX(4201)}; call(dim15_44032, undefined, t85748, uint32_t(1)); })}; invoke(t85746, NM(153), SITE(54722), t85747, uint32_t(5)); }); });
(void)({ const Value t85749 = p2_44111; ({ const Value t85750[] = {TX(4203), Value(2.4), Value(1.5), Value(0.1), ({ const Value t85751[] = {TX(4204)}; call(dim15_44032, undefined, t85751, uint32_t(1)); })}; invoke(t85749, NM(153), SITE(54723), t85750, uint32_t(5)); }); });
return undefined;
}
// function 166376
Value w5835(const Call& c) { Globals& G = *now_; (void)c;   const double L3_44035 = num(c.fn->held_()[0]); const Value X_44023 = c.fn->held_()[1]; const Value P15_44020 = c.fn->held_()[2]; const Value k_44022 = c.fn->held_()[3]; const Value dim15_44032 = c.fn->held_()[4]; const Value D10_44030 = c.fn->held_()[5]; const bool sn_44036 = truthy(c.fn->held_()[6]); const Value d_44031 = c.fn->held_()[7];  Value p2_44144 = c[0]; 
double e_44145 = Jmax(0.4, ((L3_44035 - (num(({ const Value t85950[] = {get(P15_44020, NM(2172), SITE(54795))}; call(X_44023, undefined, t85950, uint32_t(1)); })) / num(k_44022))) + 0.3));
(void)({ const Value t85951 = p2_44144; ({ const Value t85952[] = {Value(0.0), Value(0.0), Value(e_44145), Value(2.3), ({ const Value t85953[] = {({ const Value t85954[] = {({ const Value t85955[] = {get(D10_44030, NM(367), SITE(54796))}; call(G.hex12_5480, undefined, t85955, uint32_t(1)); }), listed({Value(120.0), Value(116.0), Value(108.0)}), Value(0.5)}; call(G.mixc16_5478, undefined, t85954, uint32_t(3)); })}; call(dim15_44032, undefined, t85953, uint32_t(1)); })}; invoke(t85951, NM(158), SITE(54797), t85952, uint32_t(5)); }); });
{ double y_44146 = 0.2;
for (; (y_44146 < 2.2); (void)(y_44146 = (y_44146 + 0.2))) {
(void)({ const Value t85957 = p2_44144; ({ const Value t85958[] = {listed({listed({Value(0.0), Value(y_44146)}), listed({Value(e_44145), Value(y_44146)})}), TX(4247), Value(0.008)}; invoke(t85957, NM(204), SITE(54798), t85958, uint32_t(3)); }); });
} }
(void)({ const Value t85959 = p2_44144; ({ const Value t85960[] = {Value((-0.12)), Value(2.28), Value((e_44145 + 0.2)), Value(0.13), ({ const Value t85961[] = {(sn_44036 ? TX(4141) : TX(4248))}; call(dim15_44032, undefined, t85961, uint32_t(1)); })}; invoke(t85959, NM(158), SITE(54799), t85960, uint32_t(5)); }); });
(void)({ const Value t85962 = p2_44144; ({ const Value t85963[] = {Value((-0.05)), Value(0.0), Value(0.06), Value(2.1), ({ const Value t85964[] = {get(D10_44030, NM(1005), SITE(54800))}; call(dim15_44032, undefined, t85964, uint32_t(1)); })}; invoke(t85962, NM(158), SITE(54801), t85963, uint32_t(5)); }); });
if ((e_44145 > 0.75)) {
{
(void)({ const Value t85965 = p2_44144; ({ const Value t85966[] = {Value(0.42), Value(1.2), Value(0.5), Value(0.5), ({ const Value t85967[] = {get(D10_44030, NM(611), SITE(54802))}; call(dim15_44032, undefined, t85967, uint32_t(1)); })}; invoke(t85965, NM(158), SITE(54803), t85966, uint32_t(5)); }); });
(void)({ const Value t85968 = p2_44144; ({ const Value t85969[] = {Value(0.47), Value(1.25), Value(0.4), Value(0.4), (less(d_44031, Value(0.4), 0) ? TX(4249) : ({ const Value t85970[] = {listed({Value(70.0), Value(84.0), Value(92.0)})}; call(dim15_44032, undefined, t85970, uint32_t(1)); }))}; invoke(t85968, NM(158), SITE(54804), t85969, uint32_t(5)); }); });
}
}
return undefined;
}
// function 167086
Value w5884(const Call& c) { (void)c;     Value p2_44279 = c[0]; 
(void)({ const Value t86433 = p2_44279; ({ const Value t86434[] = {Value(0.0), Value(0.0), Value(0.2), Value(0.25), TX(4354), Value(1.0), Value(0.006)}; invoke(t86433, NM(158), SITE(55065), t86434, uint32_t(7)); }); });
(void)({ const Value t86435 = p2_44279; ({ const Value t86436[] = {Value(0.1), Value(0.14), Value(0.065), TX(4355), Value(0.0)}; invoke(t86435, NM(143), SITE(55066), t86436, uint32_t(5)); }); });
(void)({ const Value t86437 = p2_44279; ({ const Value t86438[] = {TX(4356), Value(0.1), Value(0.125), Value(0.042), TX(3979)}; invoke(t86437, NM(153), SITE(55067), t86438, uint32_t(5)); }); });
(void)({ const Value t86439 = p2_44279; ({ const Value t86440[] = {TX(4357), Value(0.1), Value(0.02), Value(0.032), TX(4246)}; invoke(t86439, NM(153), SITE(55068), t86440, uint32_t(5)); }); });
return undefined;
}
// function 167350
Value w5904(const Call& c) { (void)c;   const Value t_44317 = c.fn->held_()[0];  Value p3_44327 = c[0]; 
(void)({ const Value t86561 = p3_44327; ({ const Value t86562[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-0.03))})}), TX(4394), Value(0.008)}; invoke(t86561, NM(204), SITE(55154), t86562, uint32_t(3)); }); });
(void)({ const Value t86563 = p3_44327; ({ const Value t86564[] = {TX(4395), TX(4394)}; invoke(t86563, NM(248), SITE(55155), t86564, uint32_t(2)); }); });
(void)({ const Value t86565 = p3_44327; ({ const Value t86566[] = {Value(0.0), Value((-0.17)), Value(0.024), TX(4396), Value(0.0)}; invoke(t86565, NM(143), SITE(55156), t86566, uint32_t(5)); }); });
(void)({ const Value t86567 = p3_44327; ({ const Value t86568[] = {listed({listed({Value((-0.022)), Value((-0.185))}), listed({Value((-0.014)), Value((-0.215))}), listed({Value((-0.004)), Value((-0.19))})}), TX(4396), Value(0.0)}; invoke(t86567, NM(254), SITE(55157), t86568, uint32_t(3)); }); });
(void)({ const Value t86569 = p3_44327; ({ const Value t86570[] = {listed({listed({Value(0.022), Value((-0.185))}), listed({Value(0.014), Value((-0.215))}), listed({Value(0.004), Value((-0.19))})}), TX(4396), Value(0.0)}; invoke(t86569, NM(254), SITE(55158), t86570, uint32_t(3)); }); });
if ((Jmod(num(t_44317), 6.0) < 0.2)) {
for (Walk t86571(listed({Value((-0.008)), Value(0.008)})); t86571.next();) { Value d_44328 = t86571.now();
(void)({ const Value t86572 = p3_44327; ({ const Value t86573[] = {d_44328, Value((-0.168)), Value(0.004), TX(4246), Value(0.0)}; invoke(t86572, NM(143), SITE(55159), t86573, uint32_t(5)); }); });
}
}
return undefined;
}
// pushed 168207
Value f5957(Value c2_44468, Value d_44469) { Globals& G = *now_; 
const Value t87006 = c2_44468; needObject(t87006); Value P15_44470 = get(t87006, NM(794), SITE(55345)); Value G17_44471 = get(t87006, NM(452), SITE(55346)); double t1_44472 = 6.2; double run9_44473 = (({ Value t87007 = add(get(P15_44470, NM(160), SITE(55347)), Value(2.0)); (num(t87007) - (num(get(P15_44470, NM(12), SITE(55348))) - 0.4)); }) + 1.2); Value w_44475 = ({ const Value t87008[] = {G17_44471}; call(G.screen4_5561, undefined, t87008, uint32_t(1)); }); Value r_44476 = ({ const Value t87009[] = {TX(2848), Value((num(get(G17_44471, NM(665), SITE(55349))) - 0.28)), made(SHAPE(295), {Value(0.0)})}; construct(G.Way2_5384, t87009, uint32_t(3)); }); Value z_44477 = ({ const Value t87010[] = {TX(2867), Value((num(get(G17_44471, NM(665), SITE(55350))) - 0.62)), Value(object())}; construct(G.Way2_5384, t87010, uint32_t(3)); });
for (Walk t87011(listed({listed({r_44476, Value(0.0)}), listed({z_44477, Value(0.02)})})); t87011.next();) { const Value t87012 = listOf(t87011.now()); Value m3_44482 = element(t87012, 0.0); Value a2_44483 = element(t87012, 1.0);
(void)({ const Value t87013 = add(Value((t1_44472 + 0.3)), a2_44483); set(m3_44482, NM(153), t87013, SITE(55351)); t87013; });
}
(void)({ const Value t87014 = listed({listed({Value(0.0), Value((num(get(G17_44471, NM(665), SITE(55352))) - 0.28)), TX(1478)})}); set(r_44476, NM(164), t87014, SITE(55353)); t87014; });
(void)({ const Value t87015 = listed({listed({Value(0.0), Value((num(get(G17_44471, NM(665), SITE(55354))) - 0.62)), TX(1478)})}); set(z_44477, NM(164), t87015, SITE(55355)); t87015; });
(void)({ const Value t87018 = ({ const Value t87016 = r_44476; ({ const Value t87017[] = {add(element(w_44475, 0.0), Value(0.5)), Value(1.1)}; invoke(t87016, NM(1062), SITE(55356), t87017, uint32_t(2)); }); }); ({ const Value t87019[] = {Value((-1.0))}; invoke(t87018, NM(801), SITE(55357), t87019, uint32_t(1)); }); });
Value t2_44478 = get(r_44476, NM(153), SITE(55358));
(void)({ const Value t87024 = ({ const Value t87022 = ({ const Value t87020 = r_44476; ({ const Value t87021[] = {TX(4152), Value(1.4)}; invoke(t87020, NM(1066), SITE(55359), t87021, uint32_t(2)); }); }); ({ const Value t87023[] = {Value((num(get(P15_44470, NM(12), SITE(55360))) - 0.6)), Value(1.5)}; invoke(t87022, NM(1062), SITE(55361), t87023, uint32_t(2)); }); }); ({ const Value t87025[] = {Value(1.0)}; invoke(t87024, NM(76), SITE(55362), t87025, uint32_t(1)); }); });
(void)({ const Value t87030 = ({ const Value t87028 = ({ const Value t87026 = z_44477; ({ const Value t87027[] = {TX(1006), Value(2.4)}; invoke(t87026, NM(1066), SITE(55363), t87027, uint32_t(2)); }); }); ({ const Value t87029[] = {Value((num(get(P15_44470, NM(204), SITE(55364))) - 0.78)), Value(0.7)}; invoke(t87028, NM(1062), SITE(55365), t87029, uint32_t(2)); }); }); ({ const Value t87031[] = {Value((-1.0))}; invoke(t87030, NM(801), SITE(55366), t87031, uint32_t(1)); }); });
Value bang_44479 = get(z_44477, NM(153), SITE(55367));
(void)({ const Value t87036 = ({ const Value t87034 = ({ const Value t87032 = z_44477; ({ const Value t87033[] = {TX(1282), Value(0.7)}; invoke(t87032, NM(1066), SITE(55368), t87033, uint32_t(2)); }); }); ({ const Value t87035[] = {Value((num(get(P15_44470, NM(12), SITE(55369))) - 0.8)), Value(1.7)}; invoke(t87034, NM(1062), SITE(55370), t87035, uint32_t(2)); }); }); ({ const Value t87037[] = {Value(1.0)}; invoke(t87036, NM(76), SITE(55371), t87037, uint32_t(1)); }); });
Value len2_44480 = add(({ const Value t87038[] = {r_44476, z_44477}; call(G.longest_5385, undefined, t87038, uint32_t(2)); }), Value(0.3));
return made(SHAPE(931), {len2_44480, listed({TX(4441), TX(4442)}), Value(function(w5959, "view", 1, {Value(t1_44472), P15_44470}, 2)), listed({listed({Value(1.4), TX(2867), TX(4441)}), listed({Value(4.6), TX(2848), TX(4443)}), listed({add(t2_44478, Value(1.5)), TX(2867), TX(4442)})}), listed({listed({Value(0.0), TX(4444), Value((-4.0)), Value(0.4), Value(t1_44472)}), listed({add(t2_44478, Value(0.7)), TX(1016), Value((-2.0))}), listed({bang_44479, TX(4445), Value(0.0), Value(0.1)}), listed({add(bang_44479, Value(0.9)), TX(4446), Value(4.0), Value(0.9)})}), Value(function(w5960, "at", 1, {Value(t1_44472), z_44477, r_44476, G17_44471, t2_44478, w_44475, d_44469, P15_44470, Value(run9_44473)}, 0))});
}
// function 168546
Value w6060(const Call& c) { Globals& G = *now_; (void)c;     Value p2_44793 = c[0]; 
(void)({ const Value t87523 = p2_44793; ({ const Value t87524[] = {Value(0.0), Value(0.0), Value(0.1), TX(1747)}; invoke(t87523, NM(143), SITE(55749), t87524, uint32_t(4)); }); });
(void)({ const Value t87525 = p2_44793; ({ const Value t87526[] = {Value(0.0), Value(0.0), Value(0.03), TX(1796), Value(0.0)}; invoke(t87525, NM(143), SITE(55750), t87526, uint32_t(5)); }); });
{ double n3_44794 = 0.0;
for (; (n3_44794 < 5.0); (n3_44794 = (n3_44794 + 1.0))) {
(void)({ const Value t87528 = p2_44793; ({ const Value t87529[] = {listed({listed({Value((std::cos((({ double t87530 = n3_44794; (t87530 * num(G.TAU74_5541)); }) / 5.0)) * 0.04)), Value((std::sin((({ double t87531 = n3_44794; (t87531 * num(G.TAU74_5541)); }) / 5.0)) * 0.04))}), listed({Value((std::cos((({ double t87532 = n3_44794; (t87532 * num(G.TAU74_5541)); }) / 5.0)) * 0.085)), Value((std::sin((({ double t87533 = n3_44794; (t87533 * num(G.TAU74_5541)); }) / 5.0)) * 0.085))})}), TX(1723), Value(0.012)}; invoke(t87528, NM(204), SITE(55751), t87529, uint32_t(3)); }); });
} }
return undefined;
}
// view 168965
Value w6139(const Call& c) { (void)c;   const double cut3_45131 = num(c.fn->held_()[0]); const Value ex_45127 = c.fn->held_()[1]; const bool lift6_45128 = truthy(c.fn->held_()[2]); const Value mx_45126 = c.fn->held_()[3]; const Value d_45125 = c.fn->held_()[4];  Value t_45136 = c[0]; 
return (less(t_45136, Value(cut3_45131), 0) ? listed({ex_45127, Value((lift6_45128 ? 1.45 : 0.05)), Value(1.6)}) : listed({Value((num(mx_45126) - (num(d_45125) * 0.25))), Value(1.1), Value(1.8)}));
}
// drop2 169051
Value f6161(Value c2_45204, Value what_45205) { Globals& G = *now_; 
const Value t88297 = c2_45204; needObject(t88297); Value G17_45206 = get(t88297, NM(452), SITE(56216)); bool lift6_45207 = equal(get(c2_45204, NM(696), SITE(56217)), TX(2958)); double up6_45208 = (lift6_45207 ? 1.62 : 0.0); double F7_45209 = (lift6_45207 ? 0.0 : (-G.DEEP5_5349)); bool engine3_45210 = equal(what_45205, TX(1441)); Value X_45211 = (engine3_45210 ? get(G17_45206, NM(1996), SITE(56218)) : ({ const Value t88298[] = {get(G17_45206, NM(113), SITE(56219)), Value((num(get(G17_45206, NM(160), SITE(56220))) - 1.3)), add(get(G17_45206, NM(160), SITE(56221)), Value(1.3))}; call(G.clamp42_5598, undefined, t88298, uint32_t(3)); })); double y02_45212 = (up6_45208 + (engine3_45210 ? 0.22 : (num(get(G17_45206, NM(713), SITE(56222))) - 0.03))); double y12_45213 = (F7_45209 + (engine3_45210 ? 0.98 : 1.0)); Value mx_45214 = add(X_45211, Value((({ Value t88299 = (engine3_45210 ? X_45211 : get(G17_45206, NM(113), SITE(56223))); less(t88299, get(G17_45206, NM(160), SITE(56224)), 1); }) ? (-0.62) : 0.62))); double dir_45215 = Jsign((num(X_45211) - num(mx_45214))); double k_45216 = (engine3_45210 ? 0.5 : 1.0);
return made(SHAPE(891), {what_45205, listed({X_45211, Value((lift6_45207 ? 1.45 : 0.05)), Value(1.6)}), Value((equal(what_45205, TX(2801)) ? 5.0 : 4.8)), listed({Value(1.2), Value(3.8)}), listed({listed({Value(0.9), get(c2_45204, NM(696), SITE(56225)), (equal(what_45205, TX(2801)) ? TX(2801) : (equal(what_45205, TX(1441)) ? (equal(get(c2_45204, NM(696), SITE(56226)), TX(2956)) ? TX(4577) : TX(1441)) : TX(2800)))})}), ({ Arr* t88300 = array(3); t88300->push(listed({Value(0.02), TX(4002)})); t88300->push(listed({Value(0.86), TX(4003), Value(0.0), Value(0.5), Value(1.85)})); spread(t88300, (engine3_45210 ? Value(array()) : listed({listed({Value(3.36), TX(238)}), listed({Value(3.8), TX(238)}), listed({Value(4.22), TX(4002)})}))); Value{t88300}; }), Value(function(w6162, "at", 1, {Value(engine3_45210), Value(y02_45212), Value(y12_45213), what_45205, c2_45204, mx_45214, Value(dir_45215), Value(F7_45209), X_45211, Value(up6_45208), Value(lift6_45207), G17_45206}, 0))});
}
// function 171505
Value w6238(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_45526 = c.fn->held_()[0]; const double x12_45527 = num(c.fn->held_()[1]); const Value G17_45519 = c.fn->held_()[2]; const Value R5_45524 = c.fn->held_()[3];  Value a2_45531 = c[0]; Value r_45532 = c[1]; 
return listed({({ const Value t88846[] = {x02_45526, Value(x12_45527), Value(((num(a2_45531) - 0.3) / 2.4))}; call(G.mix30_5684, undefined, t88846, uint32_t(3)); }), Value((num(add(get(G17_45519, NM(713), SITE(56535)), r_45532)) - num(R5_45524)))});
}
// function 171817
Value w6281(const Call& c) { (void)c;   const Value c2_45717 = c.fn->held_()[0];  Value q2_45718 = c[0]; 
return Value(({ Value t89240 = get(q2_45718, NM(50), SITE(56876)); equal(t89240, get(c2_45717, NM(50), SITE(56877))); }));
}
// function 171897
Value w6303(const Call& c) { (void)c;   Box* n3_45801 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p2_45804 = c[0]; 
return ({ const Value t89329 = p2_45804; ({ const Value t89330[] = {Value((-0.018)), Value((-0.01)), Value(0.036), Value(0.02), ({ Value t89331 = listed({TX(4143), TX(4179), TX(4668), TX(1824), TX(4210)}); element(t89331, Jmod(num(n3_45801->v), 5.0)); }), Value(0.0)}; invoke(t89329, NM(158), SITE(56936), t89330, uint32_t(6)); }); });
}
// filmsFor 172221
Value f6328(Value a2_45893, Value s2_45894, Value n3_45895, Value show4_45896) { 
Value l_45897 = Value(array());
for (Walk t89487(listed({Value(function(w6329, "", 0, {a2_45893, s2_45894, n3_45895, show4_45896}, 2)), Value(function(w6330, "", 0, {a2_45893, s2_45894, n3_45895}, 2)), Value(function(w6331, "", 0, {a2_45893, s2_45894, n3_45895}, 2))})); t89487.next();) { Value f3_45898 = t89487.now();
{ try {
Value q2_45899 = call(f3_45898, undefined, nullptr, uint32_t(0));
if (truthy(q2_45899)) {
(void)({ const Value t89489 = l_45897; ({ const Value t89490[] = {q2_45899}; invoke(t89489, NM(2), SITE(57081), t89490, uint32_t(1)); }); });
}
}
 catch (Thrown& t89488) { (void)t89488; Value e_45900 = t89488.v;
(void)({ const Value t89491 = global(NM(2352), SITE(57082)); ({ const Value t89492[] = {TX(4687), e_45900}; invoke(t89491, NM(32), SITE(57083), t89492, uint32_t(2)); }); });
} }
}
for (Walk t89493(l_45897); t89493.next();) { Value f3_45901 = t89493.now();
{
Value c2_45902 = (equal(get(f3_45901, NM(50), SITE(57094)), TX(4527)) ? ({ const Value t89494 = get(n3_45895, NM(1431), SITE(57084)); ({ const Value t89495[] = {Value((-1.0))}; invoke(t89494, NM(54), SITE(57085), t89495, uint32_t(1)); }); }) : (equal(get(f3_45901, NM(50), SITE(57093)), TX(4653)) ? ({ const Value t89496 = get(n3_45895, NM(1431), SITE(57086)); ({ const Value t89497[] = {Value((-1.0))}; invoke(t89496, NM(54), SITE(57087), t89497, uint32_t(1)); }); }) : (equal(get(f3_45901, NM(50), SITE(57092)), TX(2822)) ? ({ const Value t89498 = get(n3_45895, NM(1431), SITE(57088)); ({ const Value t89499[] = {Value(function(w6332, "", 1, {f3_45901}, 2))}; invoke(t89498, NM(381), SITE(57089), t89499, uint32_t(1)); }); }) : ({ const Value t89500 = get(s2_45894, NM(1431), SITE(57090)); ({ const Value t89501[] = {Value(function(w6333, "", 1, {f3_45901}, 2))}; invoke(t89500, NM(381), SITE(57091), t89501, uint32_t(1)); }); }))));
if (less(({ Value t89503; t89503 = ({ const Value t89504 = c2_45902; if (t89504.none()) goto L89502; get(t89504, NM(1917), SITE(57095)); }); L89502: t89503; }), Value(0.0), 1)) {
(void)({ const Value t89505 = f5471(n3_45895, c2_45902); set(f3_45901, NM(2353), t89505, SITE(57096)); t89505; });
}
}
}
return l_45897;
}
// back 177700
Value w6363(const Call& c) { Globals& G = *now_; (void)c;     Value p_46066 = c[0]; Value w_46067 = c[1]; Value h4_46068 = c[2]; 
(void)({ const Value t89910[] = {p_46066, w_46067, h4_46068, made(SHAPE(1086), {listed({TX(4796), TX(4797)}), listed({TX(4798), TX(4799)}), TX(4800), TX(4801), Value(1.0), Value(0.34), TX(4802)})}; call(G.strip3_5960, undefined, t89910, uint32_t(4)); });
(void)({ const Value t89911 = p_46066; ({ const Value t89912[] = {Value((-0.1)), Value(0.36), add(w_46067, Value(0.2)), Value(0.16), TX(4803), Value(0.0)}; invoke(t89911, NM(158), SITE(57396), t89912, uint32_t(6)); }); });
return undefined;
}
// saying 28
Value w6482(const Call& c) { Globals& G = *now_; (void)c;      
return G.saying_215;
}
// gone 4264
Value w6882(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_48574 = c[0]; Value Y_48575 = c[1]; Value t97036 = c[2]; if (t97036.undef()) t97036 = Value(0.96); Value f3_48576 = t97036; Value t97037 = c[3]; if (t97037.undef()) t97037 = Value(0.0); Value more8_48577 = t97037; 
Value o_48578 = get(self, NM(322), SITE(63263));
return Value((!!truthy(o_48578) && ({ double t97039 = ({ double t97038 = (num(X_48574) - num(element(o_48578, 0.0))); Jhypot(t97038, (num(Y_48575) - num(element(o_48578, 1.0)))); }); less(Value(t97039), add(Value((num(element(o_48578, 2.0)) * num(f3_48576))), more8_48577), 1); })));
}
// toward 4770
Value w6936(const Call& c) { Globals& G = *now_; (void)c;     Value c2_48960 = c[0]; Value n3_48961 = c[1]; Value f3_48962 = c[2]; 
Value a2_48963 = ({ const Value t97724[] = {c2_48960}; call(G.hue_141, undefined, t97724, uint32_t(1)); }); Value b_48964 = ({ const Value t97725[] = {n3_48961}; call(G.hue_141, undefined, t97725, uint32_t(1)); });
return ({ Value t97733 = ({ Value t97730 = add(TX(533), ({ const Value t97726[] = {({ const Value t97727[] = {get(a2_48963, NM(158), SITE(63738)), get(b_48964, NM(158), SITE(63739)), f3_48962}; call(G.mix_130, undefined, t97727, uint32_t(3)); })}; call(G.two6_143, undefined, t97726, uint32_t(1)); })); add(t97730, ({ const Value t97728[] = {({ const Value t97729[] = {get(a2_48963, NM(266), SITE(63740)), get(b_48964, NM(266), SITE(63741)), f3_48962}; call(G.mix_130, undefined, t97729, uint32_t(3)); })}; call(G.two6_143, undefined, t97728, uint32_t(1)); })); }); add(t97733, ({ const Value t97731[] = {({ const Value t97732[] = {get(a2_48963, NM(127), SITE(63742)), get(b_48964, NM(127), SITE(63743)), f3_48962}; call(G.mix_130, undefined, t97732, uint32_t(3)); })}; call(G.two6_143, undefined, t97731, uint32_t(1)); })); });
}
// function 6076
Value w7053(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_49549 = c.fn->held_()[0]; const Value S37_49550 = c.fn->held_()[1];  Value i_49553 = c[0]; Value f3_49554 = c[1]; 
return ({ const Value t99698 = self; ({ const Value t99699[] = {p_49549, f3_49554, (({ double t99700 = (num(f3_49554) * num(get(S37_49550, NM(251), SITE(64986)))); less(Value(t99700), get(S37_49550, NM(24), SITE(64987)), 3); }) ? TX(6245) : TX(6246))}; invoke(t99698, NM(1639), SITE(64988), t99699, uint32_t(3)); }); });
}
// back 6167
Value w7067(const Call& c) { Globals& G = *now_; (void)c;     Value p_49604 = c[0]; Value S37_49605 = c[1]; Value D10_49606 = c[2]; 
(void)({ const Value t99798 = p_49604; ({ const Value t99799[] = {Value(0.0), Value(0.0), Value(93.5), Value(11.0), TX(6266)}; invoke(t99798, NM(48), SITE(65060), t99799, uint32_t(5)); }); });
(void)({ const Value t99800 = p_49604; ({ const Value t99801[] = {Value(0.0), Value(0.0), Value(99.0), Value(1.4), TX(6267)}; invoke(t99800, NM(48), SITE(65061), t99801, uint32_t(5)); }); });
(void)({ const Value t99802 = p_49604; ({ const Value t99803[] = {Value(0.0), Value(0.0), Value(88.0), Value(1.2), TX(6268)}; invoke(t99802, NM(48), SITE(65062), t99803, uint32_t(5)); }); });
{ double i_49607 = 0.0;
for (; (i_49607 < 40.0); (i_49607 = (i_49607 + 1.0))) {
{
double a2_49608 = (({ double t99805 = i_49607; (t99805 * G.TAU2_127); }) / 40.0);
(void)({ const Value t99806 = p_49604; ({ const Value t99807[] = {TX(6269), Value(1.0), Value((std::cos(a2_49608) * 89.0)), Value((std::sin(a2_49608) * 89.0)), Value((std::cos(a2_49608) * 99.0)), Value((std::sin(a2_49608) * 99.0))}; invoke(t99806, NM(49), SITE(65063), t99807, uint32_t(6)); }); });
}
} }
for (Walk t99808(listed({Value((-1.0)), Value(1.0)})); t99808.next();) { Value m3_49609 = t99808.now();
(void)({ const Value t99809 = p_49604; ({ const Value t99810[] = {listed({Value((num(m3_49609) * 70.0)), Value((-9.0)), Value((num(m3_49609) * 90.0)), Value((-7.0)), Value((num(m3_49609) * 90.0)), Value(7.0), Value((num(m3_49609) * 70.0)), Value(9.0)}), Value(0.0), TX(6270)}; invoke(t99809, NM(307), SITE(65064), t99810, uint32_t(3)); }); });
}
(void)({ const Value t99811 = p_49604; ({ const Value t99812[] = {Value(0.0), Value(0.0), Value(84.5), ({ const Value t99813 = p_49604; ({ const Value t99814[] = {Value(0.0), Value(0.0), Value(84.0)}; invoke(t99813, NM(1758), SITE(65065), t99814, uint32_t(3)); }); })}; invoke(t99811, NM(262), SITE(65066), t99812, uint32_t(4)); }); });
(void)({ const Value t99815 = p_49604; ({ const Value t99816[] = {Value(0.0), Value(0.0), Value(82.5), TX(1796)}; invoke(t99815, NM(262), SITE(65067), t99816, uint32_t(4)); }); });
(void)({ const Value t99817 = p_49604; ({ const Value t99818[] = {Value(0.0), Value(4.0), Value(54.5), ({ const Value t99819 = p_49604; ({ const Value t99820[] = {Value(0.0), Value(4.0), Value(54.0)}; invoke(t99819, NM(601), SITE(65068), t99820, uint32_t(3)); }); })}; invoke(t99817, NM(262), SITE(65069), t99818, uint32_t(4)); }); });
(void)({ const Value t99821 = p_49604; ({ const Value t99822[] = {Value(0.0), Value(4.0), Value(52.0), TX(5280)}; invoke(t99821, NM(262), SITE(65070), t99822, uint32_t(4)); }); });
(void)({ const Value t99823 = p_49604; ({ const Value t99824[] = {S37_49605, Value(51.0), made(SHAPE(1206), {Value(2.0), Value(1.0), listed({Value(7.0), Value(4.0), Value(0.0)}), listed({Value(2.0), Value(1.2), Value(0.0)}), listed({TX(5754), TX(5754), Value(0.0)}), TX(6271)})}; invoke(t99823, NM(2583), SITE(65071), t99824, uint32_t(3)); }); });
(void)({ const Value t99825 = p_49604; ({ const Value t99826[] = {S37_49605, get(S37_49605, NM(24), SITE(65072)), get(S37_49605, NM(251), SITE(65073)), Value(50.6), Value(2.0), TX(6271)}; invoke(t99825, NM(1047), SITE(65074), t99826, uint32_t(6)); }); });
(void)({ const Value t99827 = p_49604; ({ const Value t99828[] = {S37_49605, Value(35.0), Value(11.5), TX(5754), made(SHAPE(1163), {G.SANS_158, TX(6272)})}; invoke(t99827, NM(2584), SITE(65075), t99828, uint32_t(5)); }); });
{ double i_49610 = 0.0;
for (; (i_49610 < 5.0); (i_49610 = (i_49610 + 1.0))) {
{
Value a2_49611 = ({ const Value t99830[] = {Value(((-76.0) + (i_49610 * 38.0)))}; call(G.clk_129, undefined, t99830, uint32_t(1)); });
(void)({ const Value t99831 = p_49604; ({ const Value t99832[] = {Value((std::cos(num(a2_49611)) * 68.0)), Value((4.0 + (std::sin(num(a2_49611)) * 68.0))), Value(11.6), Value((-120.0)), Value(120.0), made(SHAPE(1234), {Value(4.0), TX(5470), Value(1.0)})}; invoke(t99831, NM(93), SITE(65076), t99832, uint32_t(6)); }); });
}
} }
(void)({ const Value t99833 = p_49604; ({ const Value t99834[] = {Value((-35.0)), Value(61.0), Value(20.0), Value(15.5), Value(2.0), TX(5253), TX(6070)}; invoke(t99833, NM(113), SITE(65077), t99834, uint32_t(7)); }); });
(void)({ const Value t99835 = p_49604; ({ const Value t99836[] = {Value((-12.0)), Value(61.0), Value(47.0), Value(15.5), Value(2.0), TX(5253), TX(6070)}; invoke(t99835, NM(113), SITE(65078), t99836, uint32_t(7)); }); });
return undefined;
}
// function 6352
Value w7090(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value b_49692 = c.fn->held_()[0]; const Value p_49687 = c.fn->held_()[1];  Value i_49700 = c[0]; Value f3_49701 = c[1]; 
if (less(f3_49701, b_49692, 2)) {
(void)({ const Value t100103 = self; ({ const Value t100104[] = {p_49687, Value(1.0), f3_49701, TX(6308), Value(14.0)}; invoke(t100103, NM(1639), SITE(65255), t100104, uint32_t(5)); }); });
}
return undefined;
}
// function 7342
Value w7190(const Call& c) { Globals& G = *now_; (void)c;   const Value p_50216 = c.fn->held_()[0]; const Value q2_50217 = c.fn->held_()[1]; const Value f3_50215 = c.fn->held_()[2];  Value i_50218 = c[0]; 
return ({ const Value t101457[] = {element(p_50216, i_50218), element(q2_50217, i_50218), f3_50215}; call(G.mix2_181, undefined, t101457, uint32_t(3)); });
}
// function 7856
Value w7252(const Call& c) { (void)c;     Value c2_50444 = c[0]; 
return element(c2_50444, 1.0);
}
// function 7864
Value w7256(const Call& c) { (void)c;   const Value D10_50450 = c.fn->held_()[0];  Value c2_50451 = c[0]; Value j_50452 = c[1]; 
return Value(((((!equal(j_50452, get(D10_50450, NM(1057), SITE(66840))) && !truthy(get(c2_50451, NM(719), SITE(66841)))) && !truthy(get(c2_50451, NM(2040), SITE(66842)))) && (!equal(get(c2_50451, NM(164), SITE(66843)), TX(6481)) || (({ Value t101852 = get(c2_50451, NM(4), SITE(66844)); (num(t101852) * num(get(c2_50451, NM(203), SITE(66845)))); }) < 260.0))) && (equal(get(c2_50451, NM(164), SITE(66846)), TX(6481)) || ({ double t101856 = ({ double t101855 = ({ Value t101853 = get(c2_50451, NM(7), SITE(66847)); (num(t101853) - num(get(D10_50450, NM(7), SITE(66848)))); }); Jhypot(t101855, ({ Value t101854 = get(c2_50451, NM(8), SITE(66849)); (num(t101854) - num(get(D10_50450, NM(8), SITE(66850)))); })); }); (t101856 > (num(get(D10_50450, NM(158), SITE(66851))) * 0.95)); }))));
}
// function 8050
Value w7283(const Call& c) { (void)c;   const Value g_50565 = c.fn->held_()[0]; const Value ink2_50541 = c.fn->held_()[1]; const Value tone3_50533 = c.fn->held_()[2]; const Value glow4_50534 = c.fn->held_()[3];  const Value t102152 = listOf(c[0]); Value a2_50566 = element(t102152, 0.0); Value q2_50567 = element(t102152, 1.0); 
return ({ const Value t102153 = g_50565; ({ const Value t102154[] = {a2_50566, f7280(q2_50567, undefined, undefined, tone3_50533, glow4_50534)}; invoke(t102153, NM(45), SITE(67168), t102154, uint32_t(2)); }); });
}
// lit 8422
Value w7316(const Call& c) { (void)c;     Value t_50825 = c[0]; 
return Value((({ Value t102759 = get(t_50825, NM(1434), SITE(67752)); equal(t102759, ({ 0.0; undefined; })); }) || less(get(t_50825, NM(1434), SITE(67753)), Value(0.0), 1)));
}
// still2 10877
Value w7540(const Call& c) { Globals& G = *now_; (void)c;     Value v_51760 = c[0]; 
Value was_51761 = G.quiet2_451;
(void)(G.quiet2_451 = v_51760);
return was_51761;
}
// rect 11696
Value w7562(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_51851 = c[0]; Value y_51852 = c[1]; Value w_51853 = c[2]; Value h4_51854 = c[3]; 
if (G.held_488) {
(void)call(G.flush_499, undefined, nullptr, uint32_t(0));
}
(void)(G.has_487 = false);
(void)({ const Value t104744[] = {x_51851, y_51852}; call(G.see_485, undefined, t104744, uint32_t(2)); });
(void)({ const Value t104745[] = {add(x_51851, w_51853), add(y_51852, h4_51854)}; call(G.see_485, undefined, t104745, uint32_t(2)); });
(void)({ const Value t104746 = get(G.P2_472, NM(245), SITE(69313)); ({ const Value t104747[] = {self, x_51851, y_51852, w_51853, h4_51854}; invoke(t104746, NM(237), SITE(69314), t104747, uint32_t(5)); }); });
return undefined;
}
// partOf 11812
Value w7578(const Call& c) { Globals& G = *now_; (void)c;     Value a2_51881 = c[0]; Value b_51882 = c[1]; Value d_51883 = c[2]; Value e_51884 = c[3]; Value f3_51885 = c[4]; 
if (!truthy(G.c_474)) {
return call(f3_51885, undefined, nullptr, uint32_t(0));
}
if (equal(get(G.c_474, NM(339), SITE(69355)), Value(true))) {
{
Value o_51887 = G.c_474; Value was2_51888 = listed({get(o_51887, NM(2722), SITE(69356)), get(o_51887, NM(2723), SITE(69357)), get(o_51887, NM(2724), SITE(69358)), get(o_51887, NM(2725), SITE(69359))});
(void)({ const Value t104790 = a2_51881; set(o_51887, NM(2722), t104790, SITE(69360)); t104790; });
(void)({ const Value t104791 = b_51882; set(o_51887, NM(2723), t104791, SITE(69361)); t104791; });
(void)({ const Value t104792 = d_51883; set(o_51887, NM(2724), t104792, SITE(69362)); t104792; });
(void)({ const Value t104793 = e_51884; set(o_51887, NM(2725), t104793, SITE(69363)); t104793; });
(void)call(f3_51885, undefined, nullptr, uint32_t(0));
(void)({ const Value t104794 = was2_51888; const Value t104795 = listOf(t104794); ({ const Value t104796 = element(t104795, 0.0); set(o_51887, NM(2722), t104796, SITE(69364)); t104796; }); ({ const Value t104797 = element(t104795, 1.0); set(o_51887, NM(2723), t104797, SITE(69365)); t104797; }); ({ const Value t104798 = element(t104795, 2.0); set(o_51887, NM(2724), t104798, SITE(69366)); t104798; }); ({ const Value t104799 = element(t104795, 3.0); set(o_51887, NM(2725), t104799, SITE(69367)); t104799; }); t104794; });
return undefined;
}
}
Value was_51886 = listed({G.x0_475, G.y0_476, G.x1_477, G.y1_478});
(void)(G.x0_475 = a2_51881);
(void)(G.y0_476 = b_51882);
(void)(G.x1_477 = d_51883);
(void)(G.y1_478 = e_51884);
(void)call(f3_51885, undefined, nullptr, uint32_t(0));
(void)({ const Value t104800 = was_51886; const Value t104801 = listOf(t104800); G.x0_475 = element(t104801, 0.0); G.y0_476 = element(t104801, 1.0); G.x1_477 = element(t104801, 2.0); G.y1_478 = element(t104801, 3.0); t104800; });
return undefined;
}
// function 12330
Value w7608(const Call& c) { (void)c;   const Value K_52021 = c.fn->held_()[0];  Value q2_52022 = c[0]; 
return ({ const Value t105059 = K_52021; ({ const Value t105060[] = {({ const Value t105061 = K_52021; ({ const Value t105062[] = {({ const Value t105063 = get(K_52021, NM(192), SITE(69615)); ({ const Value t105064[] = {q2_52022}; invoke(t105063, NM(297), SITE(69616), t105064, uint32_t(1)); }); }), get(get(K_52021, NM(192), SITE(69617)), NM(79), SITE(69618)), Value(0.14)}; invoke(t105061, NM(264), SITE(69619), t105062, uint32_t(3)); }); })}; invoke(t105059, NM(263), SITE(69620), t105060, uint32_t(1)); }); });
}
// text 14122
Value w7807(const Call& c) { (void)c;   const Value B13_52990 = c.fn->held_()[0]; const Value y_53007 = c.fn->held_()[1];  Value t_53044 = c[0]; Value x_53045 = c[1]; Value u_53046 = c[2]; Value h4_53047 = c[3]; Value f3_53048 = c[4]; Value w_53049 = c[5]; Value l_53050 = c[6]; 
return ({ const Value t107658 = B13_52990; ({ const Value t107659[] = {t_53044, add(Value(3.0), x_53045), ({ Value t107660 = add(y_53007, Value(0.2)); add(t107660, Value((num(u_53046) * 1.5))); }), Value((num(h4_53047) * 1.5)), f3_53048, w_53049, l_53050}; invoke(t107658, NM(39), SITE(71269), t107659, uint32_t(7)); }); });
}
// function 14300
Value w7832(const Call& c) { (void)c;     Value __53185 = c[0]; Value e_53186 = c[1]; 
return listed({listed({Value(((-4.2) + (num(e_53186) * 0.6))), Value(3.05)}), listed({Value(((-4.2) + (num(e_53186) * 0.6))), Value(3.9)})});
}
// function 14516
Value w7861(const Call& c) { (void)c;   const Value s2_53309 = c.fn->held_()[0];  Value i_53310 = c[0]; 
return ({ const Value t108470[] = {({ const Value t108471 = s2_53309; ({ const Value t108472[] = {i_53310, add(i_53310, Value(2.0))}; invoke(t108471, NM(232), SITE(71758), t108472, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(687), SITE(71757)), undefined, t108470, uint32_t(2)); });
}
// launch 16763
Value w7999(const Call& c) { Globals& G = *now_; (void)c;     Value K_54300 = c[0]; Value i_54301 = c[1]; Value T5_54302 = c[2]; 
Value A3_54303 = ({ const Value t111388[] = {K_54300, i_54301, T5_54302, Value(6.0), Value(620.0)}; call(G.afloat_713, undefined, t111388, uint32_t(5)); });
if (!truthy(A3_54303)) {
return undefined;
}
Value P15_54304 = ({ Value t111389 = get(A3_54303, NM(562), SITE(73866)); f139(K_54300, t111389, made(SHAPE(231), {get(A3_54303, NM(145), SITE(73867))})); }); bool f3_54305 = less(({ const Value t111390 = T5_54302; ({ const Value t111391[] = {Value(5.0)}; invoke(t111390, NM(158), SITE(73868), t111391, uint32_t(1)); }); }), Value(0.5), 0);
(void)({ const Value t111392[] = {K_54300, P15_54304, Value((-14.0)), Value(24.0)}; call(G.wake2_712, undefined, t111392, uint32_t(4)); });
if (f3_54305) {
{
(void)({ const Value t111393 = P15_54304; ({ const Value t111394[] = {listed({listed({Value((-15.0)), Value(0.0)}), listed({Value((-15.0)), Value(3.0)}), listed({Value(15.0), Value(3.4)}), listed({Value(14.0), Value(0.0)})}), listed({Value(212.0), Value(208.0), Value(196.0)})}; invoke(t111393, NM(275), SITE(73869), t111394, uint32_t(2)); }); });
(void)({ const Value t111395 = P15_54304; ({ const Value t111396[] = {Value((-13.0)), Value(3.0), Value(22.0), Value(2.6), listed({Value(224.0), Value(222.0), Value(212.0)})}; invoke(t111395, NM(113), SITE(73870), t111396, uint32_t(5)); }); });
(void)({ const Value t111397 = P15_54304; ({ const Value t111398[] = {Value((-14.0)), Value(5.4), Value(25.0), Value(0.8), listed({Value(190.0), Value(60.0), Value(48.0)})}; invoke(t111397, NM(113), SITE(73871), t111398, uint32_t(5)); }); });
(void)({ const Value t111399 = P15_54304; ({ const Value t111400[] = {Value((-12.0)), Value(3.6), Value(8.0), Value(1.0), Value(2.6), Value(0.0), Value(2.0), Value(1.3), get(i_54301, NM(137), SITE(73872)), made(SHAPE(455), {Value(1.0)})}; invoke(t111399, NM(284), SITE(73873), t111400, uint32_t(10)); }); });
(void)({ const Value t111401 = P15_54304; ({ const Value t111402[] = {Value(9.0), Value(5.0), Value(4.0), Value(2.4), listed({Value(224.0), Value(222.0), Value(212.0)})}; invoke(t111401, NM(113), SITE(73874), t111402, uint32_t(5)); }); });
{ double e_54306 = 0.0;
for (; (e_54306 < 9.0); (e_54306 = (e_54306 + 1.0))) {
if (((less(({ const Value t111404 = T5_54302; ({ const Value t111405[] = {Value(6.0), Value(e_54306)}; invoke(t111404, NM(158), SITE(73875), t111405, uint32_t(2)); }); }), Value(0.7), 0) && less(get(get(K_54300, NM(151), SITE(73876)), NM(134), SITE(73877)), Value(0.1), 0)) && less(get(get(K_54300, NM(192), SITE(73878)), NM(378), SITE(73879)), Value((-4.0)), 1))) {
(void)({ const Value t111406 = P15_54304; ({ const Value t111407[] = {Value(((-11.0) + (e_54306 * 2.2))), Value(6.2), Value(0.6), Value(1.5), ({ Value t111408 = listed({listed({Value(168.0), Value(74.0), Value(52.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(120.0)})}); element(t111408, Jmod(e_54306, 3.0)); }), Value(false)}; invoke(t111406, NM(113), SITE(73880), t111407, uint32_t(6)); }); });
}
} }
}
} else {
{
(void)({ const Value t111409 = P15_54304; ({ const Value t111410[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.4)), Value(1.6)}), listed({Value(7.0), Value(1.8)}), listed({Value(10.0), Value(2.6)}), listed({Value(8.0), Value(0.0)})}), listed({Value(66.0), Value(82.0), Value(92.0)})}; invoke(t111409, NM(275), SITE(73881), t111410, uint32_t(2)); }); });
(void)({ const Value t111411 = P15_54304; ({ const Value t111412[] = {Value((-7.0)), Value(1.7), Value(12.0), Value(2.1), listed({Value(150.0), Value(104.0), Value(66.0)})}; invoke(t111411, NM(113), SITE(73882), t111412, uint32_t(5)); }); });
(void)({ const Value t111413 = P15_54304; ({ const Value t111414[] = {listed({listed({Value((-7.6)), Value(3.8)}), listed({Value((-7.0)), Value(4.6)}), listed({Value(5.0), Value(4.6)}), listed({Value(5.6), Value(3.8)})}), listed({Value(214.0), Value(210.0), Value(196.0)})}; invoke(t111413, NM(275), SITE(73883), t111414, uint32_t(2)); }); });
(void)({ const Value t111415 = P15_54304; ({ const Value t111416[] = {Value((-6.4)), Value(2.1), Value(5.0), Value(1.0), Value(2.2), Value(0.0), Value(1.6), Value(1.0), get(i_54301, NM(137), SITE(73884)), made(SHAPE(455), {Value(1.0)})}; invoke(t111415, NM(284), SITE(73885), t111416, uint32_t(10)); }); });
(void)({ const Value t111417 = P15_54304; ({ const Value t111418[] = {listed({listed({listed({Value((-9.2)), Value(1.6)}), listed({Value((-9.2)), Value(4.0)})})}), get(P15_54304, NM(269), SITE(73886)), Value(0.8)}; invoke(t111417, NM(276), SITE(73887), t111418, uint32_t(3)); }); });
}
}
(void)({ const Value t111419[] = {K_54300, P15_54304, Value((-14.0)), Value(14.0), Value(2.0)}; call(G.mirror_471, undefined, t111419, uint32_t(5)); });
return undefined;
}
// houseboats 17375
Value w8038(const Call& c) { Globals& G = *now_; (void)c;     Value K_54658 = c[0]; Value i_54659 = c[1]; Value T5_54660 = c[2]; 
Value R5_54661 = ({ const Value t112511[] = {K_54658}; call(G.river2_708, undefined, t112511, uint32_t(1)); });
if (!truthy(R5_54661)) {
return undefined;
}
Value y_54662 = ({ const Value t112512 = K_54658; ({ const Value t112513[] = {get(R5_54661, NM(449), SITE(74530)), get(i_54659, NM(139), SITE(74531))}; invoke(t112512, NM(324), SITE(74532), t112513, uint32_t(2)); }); }); double n3_54663 = 4.0;
{ double e_54665 = 0.0;
for (; (e_54665 < n3_54663); (e_54665 = (e_54665 + 1.0))) {
{
Value P16_54666 = ({ Value t112516 = ({ Obj* t112515 = object(2); copyInto(t112515, T5_54660); t112515->put(NM(8), y_54662); Value{t112515}; }); f139(K_54658, t112516, made(SHAPE(1335), {Value(((e_54665 - (n3_54663 / 2.0)) * 15.0)), Value(1.0)})); }); Value q2_54667 = ({ Value t112518 = listed({listed({Value(196.0), Value(188.0), Value(170.0)}), listed({Value(120.0), Value(146.0), Value(152.0)}), listed({Value(176.0), Value(92.0), Value(70.0)}), listed({Value(206.0), Value(204.0), Value(196.0)})}); element(t112518, Jmod(num(({ double t112517 = e_54665; add(Value(t112517), get(i_54659, NM(137), SITE(74533))); })), 4.0)); }); double b_54668 = (0.08 * std::sin(({ double t112519 = (num(get(K_54658, NM(154), SITE(74534))) * 0.7); (t112519 + (e_54665 * 2.0)); })));
(void)({ const Value t112520 = P16_54666; ({ const Value t112521[] = {Value((-6.0)), Value(b_54668), Value(12.4), Value(0.8), listed({Value(72.0), Value(78.0), Value(84.0)})}; invoke(t112520, NM(113), SITE(74535), t112521, uint32_t(5)); }); });
(void)({ const Value t112522 = P16_54666; ({ const Value t112523[] = {Value((-4.6)), Value((0.8 + b_54668)), Value(8.6), Value(2.5), q2_54667}; invoke(t112522, NM(113), SITE(74536), t112523, uint32_t(5)); }); });
(void)({ const Value t112524 = P16_54666; ({ const Value t112525[] = {Value((-5.0)), Value((3.3 + b_54668)), Value(10.6), Value(0.3), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t112524, NM(113), SITE(74537), t112525, uint32_t(5)); }); });
(void)({ const Value t112526 = P16_54666; ({ const Value t112527[] = {Value((-4.0)), Value((1.4 + b_54668)), Value(4.0), Value(1.0), Value(2.0), Value(0.0), Value(1.4), Value(1.2), ({ Value t112528 = get(i_54659, NM(137), SITE(74538)); add(t112528, Value(e_54665)); })}; invoke(t112526, NM(284), SITE(74539), t112527, uint32_t(9)); }); });
(void)({ const Value t112529 = P16_54666; ({ const Value t112530[] = {listed({listed({listed({Value(4.2), Value((0.8 + b_54668))}), listed({Value(4.2), Value((1.8 + b_54668))}), listed({Value(6.2), Value((1.8 + b_54668))}), listed({Value(6.2), Value((0.8 + b_54668))})})}), get(P16_54666, NM(269), SITE(74540)), Value(0.7)}; invoke(t112529, NM(276), SITE(74541), t112530, uint32_t(3)); }); });
if (((less(({ const Value t112531 = T5_54660; ({ const Value t112532[] = {Value(3.0), Value(e_54665)}; invoke(t112531, NM(158), SITE(74542), t112532, uint32_t(2)); }); }), Value(0.5), 0) && less(get(get(K_54658, NM(151), SITE(74543)), NM(135), SITE(74544)), Value(12.0), 1)) && less(get(get(K_54658, NM(192), SITE(74545)), NM(378), SITE(74546)), Value((-3.0)), 1))) {
{
(void)({ const Value t112533 = P16_54666; ({ const Value t112534[] = {Value((-1.0)), Value((3.6 + b_54668)), Value(0.6), Value(1.5), ({ Value t112535 = listed({listed({Value(196.0), Value(78.0), Value(56.0)}), listed({Value(70.0), Value(104.0), Value(138.0)})}); element(t112535, double(i32(e_54665) & i32(1.0))); }), Value(false)}; invoke(t112533, NM(113), SITE(74547), t112534, uint32_t(6)); }); });
(void)({ const Value t112536 = P16_54666; ({ const Value t112537[] = {Value((-0.7)), Value((5.4 + b_54668)), Value(0.25), listed({Value(188.0), Value(152.0), Value(126.0)}), Value(false)}; invoke(t112536, NM(262), SITE(74548), t112537, uint32_t(5)); }); });
}
}
(void)({ const Value t112538[] = {K_54658, P16_54666, Value((-6.0)), Value(6.0), Value(1.6)}; call(G.mirror_471, undefined, t112538, uint32_t(5)); });
}
} }
Value P15_54664 = f139(K_54658, ({ Obj* t112539 = object(2); copyInto(t112539, T5_54660); t112539->put(NM(8), y_54662); Value{t112539}; }), undefined);
(void)({ const Value t112540 = P15_54664; ({ const Value t112541[] = {Value((-36.0)), Value(0.3), Value(72.0), Value(0.4), listed({Value(146.0), Value(126.0), Value(98.0)})}; invoke(t112540, NM(113), SITE(74549), t112541, uint32_t(5)); }); });
return undefined;
}
// pier 17397
Value w8039(const Call& c) { Globals& G = *now_; (void)c;     Value K_54669 = c[0]; Value i_54670 = c[1]; Value T5_54671 = c[2]; 
Value y_54672 = ({ const Value t112542 = K_54669; ({ const Value t112543[] = {Value(0.0), get(i_54670, NM(139), SITE(74550))}; invoke(t112542, NM(324), SITE(74551), t112543, uint32_t(2)); }); }); Value P15_54673 = ({ Value t112547 = ({ Obj* t112544 = object(2); copyInto(t112544, T5_54671); t112544->put(NM(8), y_54672); Value{t112544}; }); f139(K_54669, t112547, made(SHAPE(231), {Value((less(({ const Value t112545 = T5_54671; ({ const Value t112546[] = {Value(1.0)}; invoke(t112545, NM(158), SITE(74552), t112546, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); double D10_54674 = 4.4; Value w_54675 = listed({Value(228.0), Value(226.0), Value(218.0)}); Value l_54676 = Value(array());
{ double a2_54677 = (-130.0);
for (; (a2_54677 <= 130.0); (void)(a2_54677 = (a2_54677 + 9.0))) {
(void)({ const Value t112549 = l_54676; ({ const Value t112550[] = {listed({listed({Value(a2_54677), Value((-0.4))}), listed({Value(a2_54677), Value(D10_54674)})})}; invoke(t112549, NM(2), SITE(74553), t112550, uint32_t(1)); }); });
} }
(void)({ const Value t112551 = P15_54673; ({ const Value t112552[] = {l_54676, listed({Value(132.0), Value(118.0), Value(100.0)}), Value(Jmax(1.0, (0.5 * num(get(T5_54671, NM(265), SITE(74554))))))}; invoke(t112551, NM(276), SITE(74555), t112552, uint32_t(3)); }); });
(void)({ const Value t112553 = P15_54673; ({ const Value t112554[] = {Value((-132.0)), Value(D10_54674), Value(264.0), Value(0.7), listed({Value(176.0), Value(160.0), Value(132.0)})}; invoke(t112553, NM(113), SITE(74556), t112554, uint32_t(5)); }); });
(void)({ const Value t112555 = P15_54673; ({ const Value t112556[] = {listed({listed({listed({Value((-132.0)), Value((D10_54674 + 1.7))}), listed({Value(132.0), Value((D10_54674 + 1.7))})})}), w_54675, Value(0.9)}; invoke(t112555, NM(276), SITE(74557), t112556, uint32_t(3)); }); });
(void)({ const Value t112557 = P15_54673; ({ const Value t112558[] = {Value((-24.0)), Value((D10_54674 + 0.7)), Value(48.0), Value(5.6), w_54675}; invoke(t112557, NM(113), SITE(74558), t112558, uint32_t(5)); }); });
(void)({ const Value t112559 = P15_54673; ({ const Value t112560[] = {listed({listed({Value((-26.0)), Value((D10_54674 + 6.1))}), listed({Value((-20.0)), Value((D10_54674 + 9.6))}), listed({Value(20.0), Value((D10_54674 + 9.6))}), listed({Value(26.0), Value((D10_54674 + 6.1))})}), ({ const Value t112561 = P15_54673; ({ const Value t112562[] = {listed({Value(140.0), Value(76.0), Value(60.0)})}; invoke(t112561, NM(279), SITE(74559), t112562, uint32_t(1)); }); })}; invoke(t112559, NM(275), SITE(74560), t112560, uint32_t(2)); }); });
(void)({ const Value t112563 = P15_54673; ({ const Value t112564[] = {Value((-22.0)), Value((D10_54674 + 1.8)), Value(12.0), Value(1.0), Value(3.8), Value(0.0), Value(2.6), Value(2.6), get(i_54670, NM(137), SITE(74561)), made(SHAPE(455), {Value(1.0)})}; invoke(t112563, NM(284), SITE(74562), t112564, uint32_t(10)); }); });
for (Walk t112565(listed({Value((-21.0)), Value(13.0)})); t112565.next();) { Value a2_54678 = t112565.now();
{
(void)({ const Value t112566 = P15_54673; ({ const Value t112567[] = {a2_54678, Value((D10_54674 + 0.7)), Value(8.0), Value(10.0), w_54675}; invoke(t112566, NM(113), SITE(74563), t112567, uint32_t(5)); }); });
(void)({ const Value t112568 = P15_54673; ({ const Value t112569[] = {listed({listed({Value((num(a2_54678) - 1.0)), Value((D10_54674 + 10.6))}), listed({add(a2_54678, Value(1.0)), Value((D10_54674 + 14.0))}), listed({add(a2_54678, Value(4.0)), Value((D10_54674 + 18.0))}), listed({add(a2_54678, Value(7.0)), Value((D10_54674 + 14.0))}), listed({add(a2_54678, Value(9.0)), Value((D10_54674 + 10.6))})}), ({ const Value t112570 = P15_54673; ({ const Value t112571[] = {listed({Value(140.0), Value(76.0), Value(60.0)})}; invoke(t112570, NM(279), SITE(74564), t112571, uint32_t(1)); }); })}; invoke(t112568, NM(275), SITE(74565), t112569, uint32_t(2)); }); });
(void)({ const Value t112572 = P15_54673; ({ const Value t112573[] = {add(a2_54678, Value(2.0)), Value((D10_54674 + 6.6)), Value(2.0), Value(1.0), Value(2.6), Value(0.0), Value(1.4), Value(2.0), add(get(i_54670, NM(137), SITE(74566)), a2_54678), made(SHAPE(455), {Value(1.0)})}; invoke(t112572, NM(284), SITE(74567), t112573, uint32_t(10)); }); });
}
}
{ double e_54679 = 0.0;
for (; (e_54679 < 14.0); (e_54679 = (e_54679 + 1.0))) {
(void)({ const Value t112575 = P15_54673; ({ const Value t112576[] = {Value(((-128.0) + (e_54679 * 19.6))), Value((D10_54674 + 4.0)), Value(1.7), listed({Value(255.0), Value(232.0), Value(186.0)}), Value(0.95), Value((0.2 + (0.02 * e_54679)))}; invoke(t112575, NM(287), SITE(74568), t112576, uint32_t(6)); }); });
} }
{ double e_54680 = 0.0;
for (; (e_54680 < 14.0); (e_54680 = (e_54680 + 1.0))) {
if ((less(get(get(K_54669, NM(192), SITE(74569)), NM(378), SITE(74570)), Value((-5.0)), 1) && less(get(get(K_54669, NM(151), SITE(74571)), NM(134), SITE(74572)), Value(0.2), 0))) {
(void)({ const Value t112578 = P15_54673; ({ const Value t112579[] = {Value(({ double t112581 = ((-120.0) + (e_54680 * 18.0)); (t112581 + (7.0 * std::sin(({ double t112580 = (num(get(K_54669, NM(154), SITE(74573))) * 0.07); (t112580 + (e_54680 * 2.3)); })))); })), Value((D10_54674 + 0.7)), Value(0.6), Value(1.7), ({ Value t112582 = listed({listed({Value(168.0), Value(74.0), Value(52.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(120.0)}), listed({Value(92.0), Value(122.0), Value(86.0)})}); element(t112582, Jmod(e_54680, 4.0)); }), Value(false)}; invoke(t112578, NM(113), SITE(74574), t112579, uint32_t(6)); }); });
}
} }
(void)({ const Value t112583[] = {K_54669, P15_54673, Value((-132.0)), Value(132.0), Value(1.0)}; call(G.mirror_471, undefined, t112583, uint32_t(5)); });
return undefined;
}
// function 18626
Value w8148(const Call& c) { Globals& G = *now_; (void)c;     Value K_55320 = c[0]; Value i_55321 = c[1]; Value T5_55322 = c[2]; 
Value key7_55323 = ({ Value t114169 = add(get(get(K_55320, NM(150), SITE(75540)), NM(137), SITE(75541)), TX(129)); add(t114169, get(i_55321, NM(78), SITE(75542))); });
Value g_55324 = ({ const Value t114170 = G.capes_771; ({ const Value t114171[] = {key7_55323}; invoke(t114170, NM(197), SITE(75543), t114171, uint32_t(1)); }); });
if (!truthy(g_55324)) {
{
(void)(g_55324 = made(SHAPE(885), {Value(1.0)}));
Value eye4_55326 = add(({ const Value t114172 = get(K_55320, NM(150), SITE(75544)); ({ const Value t114173[] = {get(i_55321, NM(78), SITE(75545))}; invoke(t114172, NM(42), SITE(75546), t114173, uint32_t(1)); }); }), Value(4.6));
{ double e_55327 = 0.0;
for (; truthy(({ const bool t114175 = (e_55327 < 60.0); !t114175 ? Value(t114175) : get(g_55324, NM(1222), SITE(75547)); })); (e_55327 = (e_55327 + 1.0))) {
{
Value X_55328 = ({ Value t114177 = get(i_55321, NM(78), SITE(75548)); add(t114177, Value((({ double t114176 = (truthy(double(i32(e_55327) & i32(1.0))) ? 1.0 : (-1.0)); (t114176 * double(i32(e_55327) >> (u32(1.0) & 31))); }) * 40.0))); }); Value z_55329 = ({ Value t114178 = listed({Value(480.0), Value(900.0), Value(900.0), Value(700.0)}); element(t114178, Jmod(double(i32(e_55327) >> (u32(1.0) & 31)), 4.0)); }); Value h4_55330 = ({ const Value t114179 = get(K_55320, NM(79), SITE(75549)); ({ const Value t114180[] = {X_55328, z_55329}; invoke(t114179, NM(54), SITE(75550), t114180, uint32_t(2)); }); });
if (less(h4_55330, Value(22.0), 0)) {
continue;
}
bool ok2_55331 = true;
{ double p_55332 = 54.0;
for (; (({ double t114182 = p_55332; (t114182 < (num(z_55329) - 30.0)); }) && ok2_55331); (void)(p_55332 = (p_55332 * 1.1))) {
if (({ double t114186 = ({ double t114185 = (num(({ const Value t114183 = get(K_55320, NM(79), SITE(75551)); ({ const Value t114184[] = {X_55328, Value(p_55332)}; invoke(t114183, NM(54), SITE(75552), t114184, uint32_t(2)); }); })) - num(eye4_55326)); (t114185 / p_55332); }); (t114186 > (((num(h4_55330) - num(eye4_55326)) / num(z_55329)) + 0.004)); })) {
(void)(ok2_55331 = false);
}
} }
if (ok2_55331) {
(void)(g_55324 = made(SHAPE(1344), {X_55328, z_55329}));
}
}
} }
if (less(get(G.capes_771, NM(198), SITE(75553)), Value(200.0), 1)) {
(void)({ const Value t114187 = G.capes_771; invoke(t114187, NM(199), SITE(75554), nullptr, uint32_t(0)); });
}
(void)({ const Value t114188 = G.capes_771; ({ const Value t114189[] = {key7_55323, g_55324}; invoke(t114188, NM(200), SITE(75555), t114189, uint32_t(2)); }); });
}
}
if (truthy(get(g_55324, NM(1222), SITE(75556)))) {
return undefined;
}
double m3_55325 = ({ Value t114191 = get(K_55320, NM(202), SITE(75557)); (num(t114191) / num(({ Value t114190 = get(g_55324, NM(139), SITE(75558)); add(t114190, get(K_55320, NM(314), SITE(75559))); }))); });
(void)({ const Value t114192 = G.sights3_716; ({ const Value t114193[] = {K_55320, ({ Obj* t114194 = object(3); copyInto(t114194, i_55321); t114194->put(NM(78), get(g_55324, NM(114), SITE(75560))); t114194->put(NM(139), get(g_55324, NM(139), SITE(75561))); Value{t114194}; }), ({ Obj* t114195 = object(5); copyInto(t114195, T5_55322); t114195->put(NM(114), ({ const Value t114196 = K_55320; ({ const Value t114197[] = {get(g_55324, NM(114), SITE(75562)), get(g_55324, NM(139), SITE(75563))}; invoke(t114196, NM(323), SITE(75564), t114197, uint32_t(2)); }); })); t114195->put(NM(8), add(({ const Value t114198 = K_55320; ({ const Value t114199[] = {({ const Value t114200 = get(K_55320, NM(79), SITE(75565)); ({ const Value t114201[] = {get(g_55324, NM(114), SITE(75566)), get(g_55324, NM(139), SITE(75567))}; invoke(t114200, NM(54), SITE(75568), t114201, uint32_t(2)); }); }), get(g_55324, NM(139), SITE(75569))}; invoke(t114198, NM(324), SITE(75570), t114199, uint32_t(2)); }); }), Value(1.0))); t114195->put(NM(265), Value(m3_55325)); t114195->put(NM(270), ({ const Value t114202[] = {K_55320, get(g_55324, NM(139), SITE(75571))}; call(G.near22_739, undefined, t114202, uint32_t(2)); })); Value{t114195}; })}; invoke(t114192, NM(2741), SITE(75572), t114193, uint32_t(3)); }); });
return undefined;
}
// LEAFY 18661
Value w8152(const Call& c) { (void)c;     Value r_55345 = c[0]; 
return (less(r_55345, Value(0.55), 0) ? listed({TX(91), Value(8.0), Value(16.0)}) : (less(r_55345, Value(0.72), 0) ? listed({TX(6695), Value(8.0), Value(15.0)}) : (less(r_55345, Value(0.84), 0) ? listed({TX(1857), Value(14.0), Value(22.0)}) : listed({TX(97), Value(1.5), Value(4.0)}))));
}
// species 18984
Value w8171(const Call& c) { (void)c;     Value r_55364 = c[0]; 
return (less(r_55364, Value(0.8), 0) ? listed({TX(91), Value(11.0), Value(20.0)}) : listed({TX(97), Value(1.0), Value(3.0)}));
}
// pt 19656
Value f8227(double a2_55706, Value o_55707, Value T5_55694, Value X_55696, Value d_55697, Value K_55692, Value P15_55700) { 
const Value t115088 = listOf(({ const Value t115085 = T5_55694; ({ const Value t115086[] = {Value(({ double t115087 = (num(X_55696) - (num(d_55697) * 3.8)); (t115087 + (a2_55706 * num(d_55697))); }))}; invoke(t115085, NM(54), SITE(76137), t115086, uint32_t(1)); }); })); Value x12_55708 = element(t115088, 0.0); Value y12_55709 = element(t115088, 1.0);
(void)({ const Value t115089 = K_55692; ({ const Value t115090[] = {get(P15_55700, NM(160), SITE(76138)), x12_55708, Value((num(y12_55709) - (0.62 * num(get(T5_55694, NM(265), SITE(76139)))))), get(T5_55694, NM(265), SITE(76140)), ({ Obj* t115091 = object(9); copyInto(t115091, o_55707); t115091->put(NM(92), ({ const Value t115092 = T5_55694; ({ const Value t115093[] = {get(o_55707, NM(160), SITE(76141))}; invoke(t115092, NM(182), SITE(76142), t115093, uint32_t(1)); }); })); t115091->put(NM(98), ({ const Value t115094 = T5_55694; ({ const Value t115095[] = {listed({Value(44.0), Value(46.0), Value(52.0)})}; invoke(t115094, NM(182), SITE(76143), t115095, uint32_t(1)); }); })); t115091->put(NM(90), ({ const Value t115096 = T5_55694; ({ const Value t115097[] = {listed({Value(188.0), Value(146.0), Value(122.0)})}; invoke(t115096, NM(182), SITE(76144), t115097, uint32_t(1)); }); })); t115091->put(NM(105), ({ const Value t115098 = T5_55694; ({ const Value t115099[] = {listed({Value(34.0), Value(34.0), Value(36.0)})}; invoke(t115098, NM(182), SITE(76145), t115099, uint32_t(1)); }); })); t115091->put(NM(144), TX(1197)); t115091->put(NM(145), d_55697); t115091->put(NM(49), get(T5_55694, NM(269), SITE(76146))); t115091->put(NM(154), get(K_55692, NM(154), SITE(76147))); Value{t115091}; })}; invoke(t115089, NM(1523), SITE(76148), t115090, uint32_t(5)); }); });
return undefined;
}
// function 20320
Value w8272(const Call& c) { (void)c;   const Value r_55917 = c.fn->held_()[0]; const Value a2_55913 = c.fn->held_()[1]; const Value b_55914 = c.fn->held_()[2]; const Value c2_55915 = c.fn->held_()[3]; Box* n3_55916 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value x_55918 = c[0]; Value y_55919 = c[1]; 
return add(x_55918, Value(({ double t115656 = (num(y_55919) - num(x_55918)); (t115656 * num(f8271(a2_55913, b_55914, c2_55915, n3_55916))); })));
}
// function 26375
Value w8462(const Call& c) { (void)c;     Value z_56613 = c[0]; 
return ({ const Value t116914 = z_56613; ({ const Value t116915[] = {Value(2.0)}; invoke(t116914, NM(195), SITE(77057), t116915, uint32_t(1)); }); });
}
// of 27686
Value w8466(const Call& c) { Globals& G = *now_; (void)c;     Value l_56621 = c[0]; Value a2_56622 = c[1]; Value b_56623 = c[2]; 
return element(l_56621, double(i32(({ Value t116920 = ({ const Value t116919[] = {Value(double(i32(num(a2_56622)) | i32(0.0))), Value(53.0), b_56623}; call(G.hash_260, undefined, t116919, uint32_t(3)); }); (num(t116920) * num(lengthOf(l_56621, SITE(77058)))); })) | i32(0.0)));
}
// flash 28920
Value w8525(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T5_56805 = get(self, NM(562), SITE(77441)); Value s2_56806 = get(T5_56805, NM(78), SITE(77442));
(void)({ const double t117399 = Jmin(6.0, num(add(get(self, NM(2266), SITE(77443)), Value(1.0)))); set(self, NM(2266), Value(t117399), SITE(77444)); t117399; });
if (less(get(self, NM(2266), SITE(77445)), Value(4.0), 1)) {
return undefined;
}
(void)({ const Value t117400 = self; ({ const Value t117401[] = {Value(true)}; invoke(t117400, NM(547), SITE(77446), t117401, uint32_t(1)); }); });
double n3_56807 = 0.0;
for (Walk t117402(get(T5_56805, NM(204), SITE(77447))); t117402.next();) { Value o_56808 = t117402.now();
{
double d_56809 = (num(get(o_56808, NM(78), SITE(77448))) - num(s2_56806));
if (truthy(({ const Value t117408 = ({ const Value t117406 = ({ const Value t117403 = get(o_56808, NM(553), SITE(77449)); truthy(t117403) ? t117403 : get(o_56808, NM(743), SITE(77450)); }); truthy(t117406) ? t117406 : ({ const Value t117404 = G.SILENT_1055; ({ const Value t117405[] = {get(o_56808, NM(164), SITE(77451))}; invoke(t117404, NM(58), SITE(77452), t117405, uint32_t(1)); }); }); }); truthy(t117408) ? t117408 : Value(!truthy((less(get(o_56808, NM(145), SITE(77454)), Value(0.0), 0) ? Value(((d_56809 > 12.0) && (d_56809 < 150.0))) : ({ const Value t117407 = get(o_56808, NM(765), SITE(77453)); !truthy(t117407) ? t117407 : Value((std::fabs(d_56809) < 25.0)); })))); }))) {
continue;
}
if (((n3_56807 < 2.0) && ({ Value t117411 = ({ const Value t117409 = self; invoke(t117409, NM(1305), SITE(77455), nullptr, uint32_t(0)); }); less(t117411, ({ const Value t117410 = get(get(get(self, NM(1191), SITE(77456)), NM(1982), SITE(77457)), NM(983), SITE(77458)); !t117410.none() ? t117410 : Value(0.22); }), 0); }))) {
{
(n3_56807 = (n3_56807 + 1.0));
(void)({ const Value t117412 = get(self, NM(2025), SITE(77459)); ({ const Value t117413[] = {made(SHAPE(1389), {o_56808, Value((0.4 + (0.7 * num(({ const Value t117414 = self; invoke(t117414, NM(1305), SITE(77460), nullptr, uint32_t(0)); }))))), Value(function(w8526, "do", 1, {}, 2))})}; invoke(t117412, NM(2), SITE(77461), t117413, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// send 29404
Value w8558(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_56895 = c[0]; Value s2_56896 = c[1]; Value v_56897 = c[2]; Value here3_56898 = c[3]; Value st4_56899 = c[4]; 
Value T5_56900 = get(self, NM(562), SITE(77690)); Value Q6_56901 = get(T5_56900, NM(562), SITE(77691)); Value q2_56902 = element(Q6_56901, k_56895); Value S37_56903 = (equal(k_56895, TX(634)) ? ({ Obj* t117638 = object(2); copyInto(t117638, get(Q6_56901, NM(2798), SITE(77692))); copyInto(t117638, q2_56902); Value{t117638}; }) : q2_56902); Value e_56904 = ({ const Value t117639 = self; ({ const Value t117640[] = {S37_56903}; invoke(t117639, NM(1072), SITE(77693), t117640, uint32_t(1)); }); }); Value k0_56905 = element(e_56904, 0.0); double cap4_56906 = ((num(element(element(G.CAN_1067, k0_56905), 1.0)) / 3.6) * 0.97); Value name_56907 = element(G.KIND7_1108, k_56895); bool law_56908 = !equal(name_56907, TX(6889)); double lim9_56909 = (num(get(here3_56898, NM(497), SITE(77694))) / 3.6); Value moto2_56910 = get(T5_56900, NM(629), SITE(77695));
Box* over23_56911 = box((law_56908 ? ({ const Value t117641[] = {Value((1.0 + (0.08 * num(({ const Value t117642 = self; invoke(t117642, NM(1305), SITE(77696), nullptr, uint32_t(0)); }))))), Value(0.9), element(get(Q6_56901, NM(511), SITE(77697)), 2.0)}; call(G.clamp4_256, undefined, t117641, uint32_t(3)); }) : ({ const Value t117643 = self; ({ Arr* t117644 = array(1); spread(t117644, get(S37_56903, NM(511), SITE(77698))); const Value t117644r = invoke(t117643, NM(458), SITE(77699), t117644->a, uint32_t(t117644->n)); keep(t117644); t117644r; }); }))); Box* free4_56912 = box(Value(Jmin(cap4_56906, (num(({ const Value t117645 = self; ({ Arr* t117646 = array(1); spread(t117646, get(S37_56903, NM(1436), SITE(77700))); const Value t117646r = invoke(t117645, NM(458), SITE(77701), t117646->a, uint32_t(t117646->n)); keep(t117646); t117646r; }); })) / 3.6))));
if (equal(name_56907, TX(6890))) {
(void)(free4_56912->v = Value(Jmin(cap4_56906, ({ Value t117649 = free4_56912->v; Jmax(num(t117649), (cap4_56906 * num(({ const Value t117647 = self; ({ const Value t117648[] = {Value(0.8), Value(0.985)}; invoke(t117647, NM(458), SITE(77702), t117648, uint32_t(2)); }); })))); }))));
}
double wild3_56913 = (law_56908 ? 1.12 : 1.5);
double W9_56915 = f8559(moto2_56910, free4_56912, T5_56900, here3_56898, wild3_56913, lim9_56909, over23_56911, cap4_56906);
bool ours3_56916 = less(({ const Value t117650 = self; invoke(t117650, NM(1305), SITE(77703), nullptr, uint32_t(0)); }), Value(0.72), 0);
if ((ours3_56916 && (std::fabs((W9_56915 - num(v_56897))) < 3.5))) {
{
if (!truthy(lim9_56909)) {
(void)(free4_56912->v = Value(Jmin(cap4_56906, num(add(v_56897, Value(6.0))))));
} else {
if (law_56908) {
(void)(over23_56911->v = Value(({ Value t117651 = element(get(Q6_56901, NM(511), SITE(77704)), 2.0); Jmin(num(t117651), (num(add(v_56897, Value(3.0))) / lim9_56909)); })));
} else {
(void)(over23_56911->v = Value(({ Value t117652 = add(element(get(S37_56903, NM(511), SITE(77705)), 1.0), Value(0.1)); Jmin(num(t117652), (num(add(v_56897, Value(5.0))) / lim9_56909)); })));
}
}
(void)(W9_56915 = f8559(moto2_56910, free4_56912, T5_56900, here3_56898, wild3_56913, lim9_56909, over23_56911, cap4_56906));
}
}
Value ahead3_56917 = add(add(get(T5_56900, NM(363), SITE(77706)), Value(2.0)), Value((std::fabs(num(v_56897)) * 2.5))); Value at15_56918 = (!ours3_56916 ? add(add(s2_56896, ahead3_56917), Value(40.0)) : (({ double t117654 = W9_56915; less(Value(t117654), add(v_56897, Value(1.2)), 1); }) ? Value((num(s2_56896) - num(({ const Value t117653[] = {Value(((W9_56915 - num(v_56897)) * 9.0)), add(Value(180.0), v_56897), Value(700.0)}; call(G.clamp4_256, undefined, t117653, uint32_t(3)); })))) : add(s2_56896, ahead3_56917)));
if ((less(at15_56918, s2_56896, 0) && ((num(v_56897) - W9_56915) > (-1.2)))) {
return Value(false);
}
Value o_56919 = ({ const Value t117655 = T5_56900; ({ const Value t117656[] = {at15_56918, Value((ours3_56916 ? 1.0 : (-1.0))), ({ const Value t117657 = get(T5_56900, NM(4), SITE(77707)); ({ const Value t117658[] = {at15_56918, Value(0.0)}; invoke(t117657, NM(54), SITE(77708), t117658, uint32_t(2)); }); }), Value(0.0), get(st4_56899, NM(1433), SITE(77709)), listed({k0_56905, Value(1.0), Value(1.0)}), Value(function(w8560, "", 1, {k0_56905, e_56904, S37_56903, name_56907, Value(reinterpret_cast<uint64_t>(over23_56911), 0), Value(reinterpret_cast<uint64_t>(free4_56912), 0), Value(cap4_56906), Value(wild3_56913), moto2_56910, Value(law_56908), self}, 2))}; invoke(t117655, NM(241), SITE(77710), t117656, uint32_t(7)); }); });
if (!truthy(o_56919)) {
return Value(false);
}
if ((std::fabs((num(get(o_56919, NM(78), SITE(77711))) - num(s2_56896))) < 100.0)) {
{
(void)({ const Value t117659 = get(T5_56900, NM(204), SITE(77712)); invoke(t117659, NM(223), SITE(77713), nullptr, uint32_t(0)); });
return Value(false);
}
}
({ const Value t117660 = get(self, NM(1888), SITE(77714)); const Value t117661 = name_56907; const Value t117662 = element(t117660, t117661); const double t117663 = (num(t117662) + 1.0); put(t117660, t117661, Value(t117663)); t117663; });
return Value(true);
}
// function 29543
Value w8570(const Call& c) { (void)c;     Value o_56986 = c[0]; 
return get(o_56986, NM(743), SITE(78002));
}
// yields 31818
Value w8791(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_58164 = c[0]; Value a2_58165 = c[1]; Value dt_58166 = c[2]; 
bool w_58167 = false;
for (Walk t121052(get(self, NM(2871), SITE(81208))); t121052.next();) { Value x_58168 = t121052.now();
{
if (({ Value t121053 = get(o_58164, NM(78), SITE(81209)); less(t121053, add(get(x_58168, NM(78), SITE(81210)), Value(2.0)), 0); })) {
continue;
}
Value E2_58169 = (truthy(get(x_58168, NM(1196), SITE(81218))) ? ({ Value t121055 = add(({ Value t121054 = get(x_58168, NM(78), SITE(81211)); add(t121054, Value((num(get(x_58168, NM(59), SITE(81212))) / 2.0))); }), Value(8.0)); add(t121055, Value((2.0 * num(get(x_58168, NM(188), SITE(81213)))))); }) : Value((({ double t121060 = ({ Value t121059 = ({ const Value t121056 = self; ({ const Value t121057[] = {x_58168}; invoke(t121056, NM(2870), SITE(81214), t121057, uint32_t(1)); }); }); Jmax(num(t121059), num(({ Value t121058 = get(x_58168, NM(78), SITE(81215)); add(t121058, get(x_58168, NM(188), SITE(81216))); }))); }); (t121060 + (num(get(x_58168, NM(59), SITE(81217))) / 2.0)); }) + 3.0))); double g_58170 = (({ Value t121061 = get(o_58164, NM(78), SITE(81219)); (num(t121061) - (num(get(o_58164, NM(59), SITE(81220))) / 2.0)); }) - num(E2_58169)); Value T5_58171 = (truthy(get(x_58168, NM(1196), SITE(81229))) ? Value(6.0) : ({ const Value t121062 = self; ({ const Value t121063[] = {x_58168, Value(({ double t121068 = ({ double t121064 = (-num(get(self, NM(59), SITE(81221)))); (t121064 - num(get(x_58168, NM(59), SITE(81222)))); }); Jmax(t121068, ({ double t121067 = ({ Value t121065 = get(self, NM(78), SITE(81223)); (num(t121065) - num(get(x_58168, NM(78), SITE(81224)))); }); (t121067 - (num(({ Value t121066 = get(x_58168, NM(59), SITE(81225)); add(t121066, get(self, NM(59), SITE(81226))); })) / 2.0)); })); })), ({ const Value t121069 = self; ({ const Value t121070[] = {x_58168}; invoke(t121069, NM(2307), SITE(81227), t121070, uint32_t(1)); }); })}; invoke(t121062, NM(2872), SITE(81228), t121063, uint32_t(3)); }); }));
if ((less(get(o_58164, NM(188), SITE(81230)), Value(0.5), 1) && ({ double t121071 = (g_58170 / num(get(o_58164, NM(188), SITE(81231)))); less(Value(t121071), add(T5_58171, Value(1.0)), 1); }))) {
continue;
}
double b_58172 = 2.2; double va_58173 = std::sqrt(((2.0 * b_58172) * Jmax(0.0, g_58170)));
if (less(Value(va_58173), add(get(o_58164, NM(188), SITE(81232)), Value(3.0)), 1)) {
continue;
}
(void)(w_58167 = true);
if (less(({ const Value t121072 = get(o_58164, NM(2873), SITE(81233)); truthy(t121072) ? t121072 : Value(0.0); }), Value(20.0), 0)) {
{
(void)(a2_58165 = Value(({ Value t121075 = a2_58165; Jmin(num(t121075), num(({ const Value t121073[] = {Value(({ double t121074 = (((g_58170 > 0.0) && less(get(o_58164, NM(188), SITE(81234)), Value(0.5), 1)) ? (-b_58172) : ((g_58170 > 0.0) ? 0.0 : (-7.0))); (t121074 + ((va_58173 - num(get(o_58164, NM(188), SITE(81235)))) * 1.3)); })), Value((-7.0)), Value(2.0)}; call(G.clamp4_256, undefined, t121073, uint32_t(3)); }))); })));
(void)({ const double t121076 = 0.0; set(o_58164, NM(2874), Value(t121076), SITE(81236)); t121076; });
}
}
}
}
if (!w_58167) {
(void)({ const double t121077 = 0.0; set(o_58164, NM(2873), Value(t121077), SITE(81237)); t121077; });
} else {
if (less(get(o_58164, NM(188), SITE(81238)), Value(0.5), 0)) {
(void)({ const Value t121079 = add(({ const Value t121078 = get(o_58164, NM(2873), SITE(81239)); truthy(t121078) ? t121078 : Value(0.0); }), dt_58166); set(o_58164, NM(2873), t121079, SITE(81240)); t121079; });
}
}
return a2_58165;
}
// siteat 33117
Value w8863(const Call& c) { Globals& G = *now_; (void)c;     Value t_58606 = c[0]; 
Value u_58607 = ({ const Value t122629[] = {t_58606, Value(3.6), Value(0.5)}; call(G.tog_1203, undefined, t122629, uint32_t(3)); });
return made(SHAPE(1451), {Value(0.47), Value(0.06), ({ const Value t122630[] = {listed({Value(0.34), Value((-0.26))}), listed({Value(0.15), Value(0.1)}), u_58607}; call(G.mid2_1204, undefined, t122630, uint32_t(3)); }), listed({Value(0.3), Value((-0.28))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.38), Value(0.0)})}), Value(0.12)});
}
// sip 33126
Value w8865(const Call& c) { Globals& G = *now_; (void)c;     Value t_58610 = c[0]; 
Value u_58611 = ({ const Value t122633[] = {t_58610, Value(5.0), Value(2.0)}; call(G.tog_1203, undefined, t122633, uint32_t(3)); });
return made(SHAPE(1444), {({ const Value t122634[] = {listed({Value(0.28), Value((-0.3))}), listed({Value(0.3), Value((-0.1))}), u_58611}; call(G.mid2_1204, undefined, t122634, uint32_t(3)); }), ({ const Value t122635[] = {G.E_1206, listed({Value(0.24), Value((-0.2))}), u_58611}; call(G.mid2_1204, undefined, t122635, uint32_t(3)); }), Value((0.16 * num(u_58611)))});
}
// ground 33137
Value w8870(const Call& c) { Globals& G = *now_; (void)c;     Value t_58617 = c[0]; 
return made(SHAPE(1451), {Value(0.13), Value((-0.16)), listed({Value((-0.14)), Value((-0.52))}), listed({Value(0.22), Value((-0.36))}), listed({listed({Value(0.74), Value(0.02)}), listed({Value(0.6), Value(0.02)})}), Value((0.04 * num(({ const Value t122644[] = {Value((num(t_58617) * 0.6))}; call(G.sin2_1192, undefined, t122644, uint32_t(1)); }))))});
}
// function 34397
Value w8981(const Call& c) { Globals& G = *now_; (void)c;     Value __58822 = c[0]; Value i_58823 = c[1]; 
double x_58824 = ((-0.8) + (1.45 * num(({ const Value t122994[] = {Value(5.0), i_58823}; call(G.hash_260, undefined, t122994, uint32_t(2)); })))); double y_58825 = (0.42 + (0.58 * num(({ const Value t122995[] = {Value(6.0), i_58823}; call(G.hash_260, undefined, t122995, uint32_t(2)); })))); double r_58826 = (0.016 + (0.05 * Jpow(num(({ const Value t122996[] = {Value(7.0), i_58823}; call(G.hash_260, undefined, t122996, uint32_t(2)); })), 2.0)));
return glue({TX(260), Value((x_58824 - r_58826)), TX(231), Value(y_58825), TX(244), Value(r_58826), TX(231), Value(r_58826), TX(2665), Value((2.0 * r_58826)), TX(6915), Value(r_58826), TX(231), Value(r_58826), TX(2665), Value(((-2.0) * r_58826)), TX(6916)});
}
// grow 36204
Value w8992(const Call& c) { (void)c;     Value l_58898 = c[0]; Value k_58899 = c[1]; Value x_58900 = c[2]; Value y_58901 = c[3]; 
return ({ const Value t123101 = l_58898; ({ const Value t123102[] = {Value(function(w8993, "", 1, {x_58900, k_58899, y_58901}, 2))}; invoke(t123101, NM(16), SITE(83224), t123102, uint32_t(1)); }); });
}
// colour 37246
Value w9023(const Call& c) { (void)c;     Value q2_59005 = c[0]; 
return ({ const Value t123298 = ({ const Value t123297 = ({ const Value t123296 = ({ const Value t123295 = ({ const Value t123293 = global(NM(175), SITE(83340)); ({ const Value t123294[] = {q2_59005}; invoke(t123293, NM(1504), SITE(83341), t123294, uint32_t(1)); }); }); !truthy(t123295) ? t123295 : Value(equal(lengthOf(q2_59005, SITE(83342)), Value(3.0))); }); !truthy(t123296) ? t123296 : Value(equal(Value(kindOf(element(q2_59005, 0.0))), TX(1839))); }); !truthy(t123297) ? t123297 : Value(equal(Value(kindOf(element(q2_59005, 1.0))), TX(1839))); }); !truthy(t123298) ? t123298 : Value(equal(Value(kindOf(element(q2_59005, 2.0))), TX(1839))); });
}
// function 37524
Value w9067(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value s2_59202 = c.fn->held_()[0]; const Value side7_59203 = c.fn->held_()[1];   
return ({ const Value t123688 = self; ({ const Value t123689[] = {Value(((std::floor((num(s2_59202) / 10.0)) * 10.0) + 5.0)), side7_59203}; invoke(t123688, NM(2896), SITE(83626), t123689, uint32_t(2)); }); });
}
// verge_ 37532
Value w9069(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_59209 = c[0]; Value side7_59210 = c[1]; 
Value v_59211 = ({ const Value t123700 = self; ({ const Value t123701[] = {s2_59209, side7_59210}; invoke(t123700, NM(2897), SITE(83633), t123701, uint32_t(2)); }); });
if (truthy(({ const Value t123702 = get(get(self, NM(4), SITE(83634)), NM(123), SITE(83635)); truthy(t123702) ? t123702 : Value(less(v_59211, Value(0.2), 2)); }))) {
return v_59211;
}
Value r_59212 = ({ const Value t123703 = self; ({ const Value t123704[] = {Value((num(s2_59209) - 5.0)), add(s2_59209, Value(5.0)), side7_59210}; invoke(t123703, NM(2290), SITE(83636), t123704, uint32_t(3)); }); });
return (equal(r_59212, null) ? v_59211 : Value(Jmax(0.2, Jmin(num(v_59211), (num(r_59212) - 0.2)))));
}
// bodyOf2 37691
Value w9085(const Call& c) { Globals& G = *now_; (void)c;     Value o_59256 = c[0]; Value mid5_59257 = c[1]; 
return ({ const Value t123790[] = {get(o_59256, NM(78), SITE(83684)), ({ const Value t123791[] = {Value((num(get(o_59256, NM(78), SITE(83685))) - num(mid5_59257))), ({ const Value t123792 = get(o_59256, NM(706), SITE(83686)); !t123792.none() ? t123792 : get(o_59256, NM(569), SITE(83687)); })}; call(G.lat_1353, undefined, t123791, uint32_t(2)); }), get(o_59256, NM(59), SITE(83688)), ({ const Value t123793[] = {o_59256}; call(G.width_1359, undefined, t123793, uint32_t(1)); }), ({ Value t123797 = ({ const Value t123794 = get(o_59256, NM(767), SITE(83689)); truthy(t123794) ? t123794 : Value(0.0); }); add(t123797, ({ const Value t123795[] = {Value((num(get(o_59256, NM(78), SITE(83690))) - num(mid5_59257))), ({ const Value t123796 = get(o_59256, NM(706), SITE(83691)); !t123796.none() ? t123796 : get(o_59256, NM(569), SITE(83692)); })}; call(G.slope_1357, undefined, t123795, uint32_t(2)); })); })}; call(G.box3_1360, undefined, t123790, uint32_t(5)); });
}
// tube 38543
Value w9156(const Call& c) { Globals& G = *now_; (void)c;     Value K_59546 = c[0]; Value i_59547 = c[1]; Value B13_59548 = c[2]; Value T5_59549 = c[3]; 
Value P15_59550 = get(T5_59549, NM(794), SITE(84356)); Value wall5_59551 = ({ Value t124732 = listed({listed({Value(232.0), Value(200.0), Value(116.0)}), listed({Value(150.0), Value(196.0), Value(186.0)}), listed({Value(226.0), Value(170.0), Value(158.0)}), listed({Value(170.0), Value(190.0), Value(214.0)})}); element(t124732, Jmod(num(get(i_59547, NM(137), SITE(84357))), 4.0)); }); Value white2_59552 = listed({Value(244.0), Value(240.0), Value(228.0)}); Value sheet10_59553 = listed({Value(142.0), Value(150.0), Value(150.0)}); Value C6_59554 = get(get(K_59546, NM(192), SITE(84358)), NM(224), SITE(84359));
(void)({ const Value t124733 = B13_59548; ({ const Value t124734[] = {Value(2.6), Value(0.0), Value(6.6), Value(3.1), ({ const Value t124735[] = {listed({Value(206.0), Value(198.0), Value(180.0)})}; call(P15_59550, undefined, t124735, uint32_t(1)); })}; invoke(t124733, NM(245), SITE(84360), t124734, uint32_t(5)); }); });
(void)({ const Value t124736 = B13_59548; ({ const Value t124737[] = {listed({listed({Value(2.6), Value(3.7)}), listed({Value(2.6), Value(3.0)}), listed({Value(9.8), Value(2.7)}), listed({Value(9.8), Value(3.1)})}), ({ const Value t124738[] = {sheet10_59553}; call(P15_59550, undefined, t124738, uint32_t(1)); })}; invoke(t124736, NM(307), SITE(84361), t124737, uint32_t(2)); }); });
(void)({ const Value t124739 = B13_59548; ({ const Value t124740[] = {Value((-3.0)), Value(0.0), Value(5.6), Value(13.0), ({ const Value t124741[] = {wall5_59551}; call(P15_59550, undefined, t124741, uint32_t(1)); })}; invoke(t124739, NM(245), SITE(84362), t124740, uint32_t(5)); }); });
(void)({ const Value t124742 = T5_59549; ({ const Value t124743[] = {B13_59548}; invoke(t124742, NM(446), SITE(84363), t124743, uint32_t(1)); }); });
(void)({ const Value t124744 = B13_59548; ({ const Value t124745[] = {Value((-3.0)), Value(2.95), Value(5.6), Value(0.8), ({ const Value t124746 = K_59546; ({ const Value t124747[] = {({ const Value t124748[] = {listed({Value(94.0), Value(156.0), Value(138.0)})}; call(P15_59550, undefined, t124748, uint32_t(1)); })}; invoke(t124746, NM(263), SITE(84364), t124747, uint32_t(1)); }); })}; invoke(t124744, NM(245), SITE(84365), t124745, uint32_t(5)); }); });
(void)({ const Value t124749[] = {K_59546, B13_59548, T5_59549, TX(6955), Value((-0.2)), Value(3.16), Value(0.43), listed({Value(250.0), Value(244.0), Value(226.0)})}; call(G.say2_1407, undefined, t124749, uint32_t(8)); });
{ double f3_59555 = 0.0;
for (; (f3_59555 < 3.0); (f3_59555 = (f3_59555 + 1.0))) {
{
double y_59556 = (4.1 + (f3_59555 * 3.0));
(void)({ const Value t124751[] = {B13_59548, Value((-2.3)), Value((y_59556 + 0.1)), Value(1.5), Value(2.1), ({ const Value t124752[] = {K_59546, T5_59549, ({ const Value t124753[] = {get(i_59547, NM(137), SITE(84366)), Value(f3_59555)}; call(G.hash_260, undefined, t124753, uint32_t(2)); })}; call(G.lit4_1406, undefined, t124752, uint32_t(3)); })}; call(G.lone2_1414, undefined, t124751, uint32_t(6)); });
(void)({ const Value t124754[] = {B13_59548, Value(0.2), Value((y_59556 + 0.1)), Value(1.7), Value(2.1), ({ const Value t124755[] = {K_59546, T5_59549, ({ const Value t124756[] = {get(i_59547, NM(137), SITE(84367)), Value((f3_59555 + 5.0))}; call(G.hash_260, undefined, t124756, uint32_t(2)); })}; call(G.lit4_1406, undefined, t124755, uint32_t(3)); })}; call(G.lone2_1414, undefined, t124754, uint32_t(6)); });
(void)({ const Value t124757 = B13_59548; ({ const Value t124758[] = {listed({listed({listed({Value((-1.55)), Value((y_59556 + 0.1))}), listed({Value((-1.55)), Value((y_59556 + 2.2))})}), listed({listed({Value(1.05), Value((y_59556 + 0.1))}), listed({Value(1.05), Value((y_59556 + 2.2))})})}), Value(1.1), Value(0.9), listed({Value(120.0), Value(84.0), Value(60.0)})}; invoke(t124757, NM(276), SITE(84368), t124758, uint32_t(4)); }); });
(void)({ const Value t124759 = B13_59548; ({ const Value t124760[] = {Value((-3.1)), Value((y_59556 - 0.22)), Value(5.8), Value(0.24), ({ const Value t124761[] = {white2_59552}; call(P15_59550, undefined, t124761, uint32_t(1)); })}; invoke(t124759, NM(245), SITE(84369), t124760, uint32_t(5)); }); });
if (less(get(B13_59548, NM(265), SITE(84370)), Value(5.0), 1)) {
(void)({ const Value t124762 = B13_59548; ({ const Value t124763[] = {({ Arr* t124764 = array(2); spread(t124764, ({ const Value t124765[] = {Value(y_59556), Value((y_59556 + 0.85)), Value((-2.9)), Value(2.5), Value(0.36)}; call(G.cols_1409, undefined, t124765, uint32_t(5)); })); t124764->push(listed({listed({Value((-3.0)), Value((y_59556 + 0.85))}), listed({Value(2.6), Value((y_59556 + 0.85))})})); Value{t124764}; }), Value(0.9), Value(0.95), white2_59552}; invoke(t124762, NM(276), SITE(84371), t124763, uint32_t(4)); }); });
}
{ double e_59557 = 0.0;
for (; (e_59557 < 5.0); (e_59557 = (e_59557 + 1.0))) {
if (less(({ const Value t124767[] = {get(i_59547, NM(137), SITE(84372)), Value(f3_59555), Value((e_59557 + 9.0))}; call(G.hash_260, undefined, t124767, uint32_t(3)); }), Value(0.7), 0)) {
(void)({ const Value t124768 = B13_59548; ({ const Value t124769[] = {Value(((-2.6) + (e_59557 * 1.15))), Value(((y_59556 + 0.95) + (0.1 * double(i32(e_59557) & i32(1.0))))), Value(0.26), ({ const Value t124770[] = {((Jmod(e_59557, 3.0) == 1.0) ? listed({Value(206.0), Value(84.0), Value(128.0)}) : listed({Value(96.0), Value(134.0), Value(76.0)}))}; call(P15_59550, undefined, t124770, uint32_t(1)); })}; invoke(t124768, NM(262), SITE(84373), t124769, uint32_t(4)); }); });
}
} }
}
} }
(void)({ const Value t124771 = B13_59548; ({ const Value t124772[] = {listed({listed({Value((-3.2)), Value(12.9)}), listed({Value((-3.2)), Value(13.35)}), listed({Value((-1.4)), Value(13.35)}), listed({Value((-0.2)), Value(14.3)}), listed({Value(1.0), Value(13.35)}), listed({Value(2.8), Value(13.35)}), listed({Value(2.8), Value(12.9)})}), ({ const Value t124773[] = {white2_59552}; call(P15_59550, undefined, t124773, uint32_t(1)); })}; invoke(t124771, NM(307), SITE(84374), t124772, uint32_t(2)); }); });
(void)({ const Value t124774[] = {K_59546, B13_59548, T5_59549, TX(6956), Value(6.2), Value(3.02), Value(0.44), white2_59552}; call(G.say2_1407, undefined, t124774, uint32_t(8)); });
{ double e_59558 = 0.0;
for (; (e_59558 < 4.0); (e_59558 = (e_59558 + 1.0))) {
(void)({ const Value t124776 = B13_59548; ({ const Value t124777[] = {Value(9.6), Value((e_59558 * 0.24)), Value(0.86), Value(0.24), ({ const Value t124778[] = {listed({Value(38.0), Value(40.0), Value(42.0)})}; call(P15_59550, undefined, t124778, uint32_t(1)); })}; invoke(t124776, NM(245), SITE(84375), t124777, uint32_t(5)); }); });
} }
if (!truthy(get(T5_59549, NM(425), SITE(84376)))) {
{
(void)({ const Value t124779 = B13_59548; ({ const Value t124780[] = {Value(1.0), Value(13.35), Value(1.3), Value(1.3), ({ const Value t124781[] = {listed({Value(190.0), Value(196.0), Value(198.0)})}; call(P15_59550, undefined, t124781, uint32_t(1)); })}; invoke(t124779, NM(245), SITE(84377), t124780, uint32_t(5)); }); });
(void)({ const Value t124782 = B13_59548; ({ const Value t124783[] = {Value(10.9), Value(0.3), Value(1.2), Value(0.5), ({ const Value t124784[] = {listed({Value(176.0), Value(60.0), Value(50.0)})}; call(P15_59550, undefined, t124784, uint32_t(1)); })}; invoke(t124782, NM(245), SITE(84378), t124783, uint32_t(5)); }); });
(void)({ const Value t124785 = B13_59548; ({ const Value t124786[] = {Value(11.1), Value(0.2), Value(0.2), ({ const Value t124787[] = {listed({Value(40.0), Value(42.0), Value(44.0)})}; call(P15_59550, undefined, t124787, uint32_t(1)); })}; invoke(t124785, NM(262), SITE(84379), t124786, uint32_t(4)); }); });
(void)({ const Value t124788 = B13_59548; ({ const Value t124789[] = {Value(11.9), Value(0.2), Value(0.2), ({ const Value t124790[] = {listed({Value(40.0), Value(42.0), Value(44.0)})}; call(P15_59550, undefined, t124790, uint32_t(1)); })}; invoke(t124788, NM(262), SITE(84380), t124789, uint32_t(4)); }); });
{ double e_59559 = 0.0;
for (; (e_59559 < 4.0); (e_59559 = (e_59559 + 1.0))) {
{
double x_59560 = ((-4.4) - (e_59559 * 0.62)); Value q2_59561 = ({ const Value t124792[] = {(truthy(double(i32(e_59559) & i32(1.0))) ? listed({Value(56.0), Value(104.0), Value(170.0)}) : listed({Value(196.0), Value(58.0), Value(48.0)}))}; call(P15_59550, undefined, t124792, uint32_t(1)); });
(void)({ const Value t124793 = B13_59548; ({ const Value t124794[] = {listed({listed({Value(x_59560), Value(0.0)}), listed({Value((x_59560 + 0.06)), Value(0.42)}), listed({Value((x_59560 + 0.4)), Value(0.42)}), listed({Value((x_59560 + 0.46)), Value(0.0)})}), q2_59561}; invoke(t124793, NM(307), SITE(84381), t124794, uint32_t(2)); }); });
}
} }
}
}
(void)({ const Value t124795 = B13_59548; ({ const Value t124796[] = {listed({listed({Value(2.24), Value(0.0)}), listed({Value(2.24), Value(0.55)}), listed({Value(2.14), Value(0.55)}), listed({Value(2.52), Value(0.86)}), listed({Value(2.9), Value(0.55)}), listed({Value(2.8), Value(0.55)}), listed({Value(2.8), Value(0.0)})}), ({ const Value t124797[] = {listed({Value(190.0), Value(60.0), Value(46.0)})}; call(P15_59550, undefined, t124797, uint32_t(1)); })}; invoke(t124795, NM(307), SITE(84382), t124796, uint32_t(2)); }); });
(void)({ const Value t124798 = B13_59548; ({ const Value t124799[] = {Value(2.36), Value(0.12), Value(0.32), Value(0.34), ({ const Value t124800 = K_59546; ({ const Value t124801[] = {({ const Value t124802 = K_59546; ({ const Value t124803[] = {({ const Value t124804[] = {listed({Value(222.0), Value(168.0), Value(60.0)})}; call(P15_59550, undefined, t124804, uint32_t(1)); }), listed({Value(255.0), Value(190.0), Value(90.0)}), Value((0.7 * num(C6_59554)))}; invoke(t124802, NM(264), SITE(84383), t124803, uint32_t(3)); }); })}; invoke(t124800, NM(263), SITE(84384), t124801, uint32_t(1)); }); }), Value(false)}; invoke(t124798, NM(245), SITE(84385), t124799, uint32_t(6)); }); });
(void)({ const Value t124805 = B13_59548; ({ const Value t124806[] = {listed({listed({listed({Value(2.6), Value(0.4)}), listed({Value(2.6), Value(1.05)})})}), Value(0.8), Value(0.8), listed({Value(150.0), Value(90.0), Value(60.0)})}; invoke(t124805, NM(276), SITE(84386), t124806, uint32_t(4)); }); });
(void)({ const Value t124807[] = {B13_59548, T5_59549, Value((-3.6)), Value(0.5), listed({Value(186.0), Value(104.0), Value(70.0)}), listed({Value(230.0), Value(150.0), Value(50.0)})}; call(G.pot_1412, undefined, t124807, uint32_t(6)); });
return undefined;
}
// rice 38717
Value w9171(const Call& c) { Globals& G = *now_; (void)c;     Value K_59643 = c[0]; Value i_59644 = c[1]; Value B13_59645 = c[2]; Value T5_59646 = c[3]; 
Value P15_59647 = get(T5_59646, NM(794), SITE(84513)); Value tile_59648 = ({ const Value t125095[] = {K_59643, T5_59646, listed({Value(84.0), Value(92.0), Value(102.0)})}; call(G.top_1410, undefined, t125095, uint32_t(3)); }); Value white2_59649 = listed({Value(236.0), Value(234.0), Value(224.0)}); Value band7_59650 = listed({Value(211.0), Value(180.0), Value(90.0)});
(void)({ const Value t125096 = B13_59645; ({ const Value t125097[] = {Value(4.6), Value(0.0), Value(7.8), Value(5.0), ({ const Value t125098[] = {white2_59649}; call(P15_59647, undefined, t125098, uint32_t(1)); })}; invoke(t125096, NM(245), SITE(84514), t125097, uint32_t(5)); }); });
(void)({ const Value t125099 = B13_59645; ({ const Value t125100[] = {Value(4.6), Value(0.0), Value(7.8), Value(1.5), ({ const Value t125101[] = {listed({Value(70.0), Value(72.0), Value(76.0)})}; call(P15_59647, undefined, t125101, uint32_t(1)); }), Value(false)}; invoke(t125099, NM(245), SITE(84515), t125100, uint32_t(6)); }); });
if (less(get(B13_59645, NM(265), SITE(84516)), Value(6.0), 1)) {
(void)({ const Value t125102 = B13_59645; ({ const Value t125103[] = {({ Arr* t125104 = array(2); spread(t125104, ({ const Value t125105 = global(NM(175), SITE(84517)); ({ const Value t125106[] = {made(SHAPE(12), {Value(11.0)}), Value(function(w9172, "", 2, {}, 2))}; invoke(t125105, NM(131), SITE(84518), t125106, uint32_t(2)); }); })); spread(t125104, ({ const Value t125107 = global(NM(175), SITE(84519)); ({ const Value t125108[] = {made(SHAPE(12), {Value(11.0)}), Value(function(w9173, "", 2, {}, 2))}; invoke(t125107, NM(131), SITE(84520), t125108, uint32_t(2)); }); })); Value{t125104}; }), Value(0.8), Value(0.8), white2_59649}; invoke(t125102, NM(276), SITE(84521), t125103, uint32_t(4)); }); });
}
(void)({ const Value t125109 = B13_59645; ({ const Value t125110[] = {listed({listed({Value(3.8), Value(4.8)}), listed({Value(5.4), Value(7.2)}), listed({Value(11.6), Value(7.2)}), listed({Value(13.2), Value(4.8)})}), tile_59648}; invoke(t125109, NM(307), SITE(84522), t125110, uint32_t(2)); }); });
if (!truthy(get(T5_59646, NM(425), SITE(84523)))) {
(void)({ const Value t125111 = B13_59645; ({ const Value t125112[] = {Value(5.1), Value(7.1), Value(6.8), Value(0.34), tile_59648}; invoke(t125111, NM(245), SITE(84524), t125112, uint32_t(5)); }); });
}
if (less(get(B13_59645, NM(265), SITE(84525)), Value(5.0), 1)) {
(void)({ const Value t125113 = B13_59645; ({ const Value t125114[] = {({ const Value t125115[] = {Value(5.0), Value(7.0), Value(5.2), Value(11.8), Value(0.55)}; call(G.cols_1409, undefined, t125115, uint32_t(5)); }), Value(0.6), Value(0.35)}; invoke(t125113, NM(276), SITE(84526), t125114, uint32_t(3)); }); });
}
(void)({ const Value t125116[] = {B13_59645, Value(7.8), Value(2.6), Value(1.5), Value(1.4), ({ const Value t125117[] = {listed({Value(72.0), Value(74.0), Value(78.0)})}; call(P15_59647, undefined, t125117, uint32_t(1)); })}; call(G.lone2_1414, undefined, t125116, uint32_t(6)); });
(void)({ const Value t125118[] = {B13_59645, Value(7.95), Value(2.75), Value(1.2), Value(1.1), ({ const Value t125119[] = {listed({Value(96.0), Value(88.0), Value(78.0)})}; call(P15_59647, undefined, t125119, uint32_t(1)); }), Value(false)}; call(G.lone2_1414, undefined, t125118, uint32_t(7)); });
(void)({ const Value t125120 = B13_59645; ({ const Value t125121[] = {Value((-9.2)), Value(0.0), Value(13.4), Value(3.4), ({ const Value t125122[] = {listed({Value(214.0), Value(216.0), Value(208.0)})}; call(P15_59647, undefined, t125122, uint32_t(1)); })}; invoke(t125120, NM(245), SITE(84527), t125121, uint32_t(5)); }); });
if (less(get(B13_59645, NM(265), SITE(84528)), Value(6.0), 1)) {
(void)({ const Value t125123 = B13_59645; ({ const Value t125124[] = {({ const Value t125125[] = {Value(0.0), Value(3.4), Value((-9.0)), Value(4.1), Value(0.6)}; call(G.cols_1409, undefined, t125125, uint32_t(5)); }), Value(0.4), Value(0.22)}; invoke(t125123, NM(276), SITE(84529), t125124, uint32_t(3)); }); });
}
(void)({ const Value t125126 = B13_59645; ({ const Value t125127[] = {listed({listed({Value((-9.7)), Value(3.3)}), listed({Value((-9.1)), Value(4.5)}), listed({Value(4.0), Value(4.5)}), listed({Value(4.6), Value(3.3)})}), ({ const Value t125128[] = {K_59643, T5_59646, listed({Value(146.0), Value(154.0), Value(152.0)})}; call(G.top_1410, undefined, t125128, uint32_t(3)); })}; invoke(t125126, NM(307), SITE(84530), t125127, uint32_t(2)); }); });
(void)({ const Value t125129 = T5_59646; ({ const Value t125130[] = {B13_59645}; invoke(t125129, NM(446), SITE(84531), t125130, uint32_t(1)); }); });
(void)({ const Value t125131 = B13_59645; ({ const Value t125132[] = {Value((-9.2)), Value(2.86), Value(13.4), Value(0.62), ({ const Value t125133[] = {band7_59650}; call(P15_59647, undefined, t125133, uint32_t(1)); })}; invoke(t125131, NM(245), SITE(84532), t125132, uint32_t(5)); }); });
(void)({ const Value t125134 = B13_59645; ({ const Value t125135[] = {Value((-9.2)), Value(2.78), Value(13.4), Value(0.1), ({ const Value t125136[] = {listed({Value(122.0), Value(91.0), Value(62.0)})}; call(P15_59647, undefined, t125136, uint32_t(1)); }), Value(false)}; invoke(t125134, NM(245), SITE(84533), t125135, uint32_t(6)); }); });
(void)({ const Value t125137[] = {K_59643, B13_59645, T5_59646, TX(6959), Value((-5.8)), Value(2.96), Value(0.46), listed({Value(84.0), Value(60.0), Value(40.0)})}; call(G.say2_1407, undefined, t125137, uint32_t(8)); });
(void)({ const Value t125138 = B13_59645; ({ const Value t125139[] = {Value(4.7), Value(0.0), Value(0.5), Value(1.1), ({ const Value t125140[] = {listed({Value(190.0), Value(54.0), Value(44.0)})}; call(P15_59647, undefined, t125140, uint32_t(1)); })}; invoke(t125138, NM(245), SITE(84534), t125139, uint32_t(5)); }); });
(void)({ const Value t125141 = B13_59645; ({ const Value t125142[] = {Value(5.3), Value(0.0), Value(0.5), Value(1.1), ({ const Value t125143[] = {listed({Value(190.0), Value(54.0), Value(44.0)})}; call(P15_59647, undefined, t125143, uint32_t(1)); })}; invoke(t125141, NM(245), SITE(84535), t125142, uint32_t(5)); }); });
if (!truthy(get(T5_59646, NM(425), SITE(84536)))) {
{ double e_59655 = 0.0;
for (; (e_59655 < 3.0); (e_59655 = (e_59655 + 1.0))) {
{
double x_59656 = ((-21.0) + (e_59655 * 3.7)); Value q2_59657 = ({ const Value t125145[] = {listed({Value(238.0), Value(238.0), Value(234.0)})}; call(P15_59647, undefined, t125145, uint32_t(1)); });
(void)({ const Value t125146 = B13_59645; ({ const Value t125147[] = {listed({listed({Value(x_59656), Value(0.4)}), listed({Value(x_59656), Value(1.02)}), listed({Value((x_59656 + 1.9)), Value(1.02)}), listed({Value((x_59656 + 1.9)), Value(1.75)}), listed({Value((x_59656 + 2.7)), Value(1.75)}), listed({Value((x_59656 + 3.15)), Value(1.1)}), listed({Value((x_59656 + 3.15)), Value(0.4)})}), q2_59657}; invoke(t125146, NM(307), SITE(84537), t125147, uint32_t(2)); }); });
(void)({ const Value t125148 = B13_59645; ({ const Value t125149[] = {listed({listed({Value((x_59656 + 2.0)), Value(1.1)}), listed({Value((x_59656 + 2.0)), Value(1.62)}), listed({Value((x_59656 + 2.62)), Value(1.62)}), listed({Value((x_59656 + 2.95)), Value(1.1)})}), ({ const Value t125150[] = {listed({Value(70.0), Value(84.0), Value(92.0)})}; call(P15_59647, undefined, t125150, uint32_t(1)); })}; invoke(t125148, NM(307), SITE(84538), t125149, uint32_t(2)); }); });
for (Walk t125151(listed({Value(0.55), Value(2.6)})); t125151.next();) { Value u_59658 = t125151.now();
(void)({ const Value t125152 = B13_59645; ({ const Value t125153[] = {add(Value(x_59656), u_59658), Value(0.3), Value(0.3), ({ const Value t125154[] = {listed({Value(38.0), Value(40.0), Value(42.0)})}; call(P15_59647, undefined, t125154, uint32_t(1)); })}; invoke(t125152, NM(262), SITE(84539), t125153, uint32_t(4)); }); });
}
}
} }
}
return undefined;
}
// function 42713
Value w9306(const Call& c) { (void)c;     Value q2_60147 = c[0]; 
return Value(({ const bool t126981 = true; set(q2_60147, NM(1070), Value(t126981), SITE(86073)); t126981; }));
}
// function 44635
static Sleeper g9359(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_60298 = c[0]; 
Value a2_60299 = ({ const Value t128001 = S37_60298; ({ const Value t128002[] = {TX(1008), TX(250)}; invoke(t128001, NM(1064), SITE(86821), t128002, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t128003 = a2_60299; ({ const Value t128004[] = {get(S37_60298, NM(7), SITE(86822)), get(S37_60298, NM(139), SITE(86823))}; invoke(t128003, NM(1062), SITE(86824), t128004, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t128005 = a2_60299; ({ const Value t128006[] = {TX(1253), ({ const Value t128007 = S37_60298; ({ const Value t128008[] = {Value(4.0), Value(7.0)}; invoke(t128007, NM(146), SITE(86825), t128008, uint32_t(2)); }); }), made(SHAPE(140), {TX(1374)})}; invoke(t128005, NM(1066), SITE(86826), t128006, uint32_t(3)); }); })});
if (truthy(({ const Value t128009 = S37_60298; ({ const Value t128010[] = {Value(0.12)}; invoke(t128009, NM(254), SITE(86827), t128010, uint32_t(1)); }); }))) {
{
(void)({ const Value t128011 = S37_60298; ({ const Value t128012[] = {TX(1113), Value((-18.0)), a2_60299}; invoke(t128011, NM(1048), SITE(86828), t128012, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t128013 = a2_60299; ({ const Value t128014[] = {TX(1113), Value(4.0)}; invoke(t128013, NM(1066), SITE(86829), t128014, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t128015 = a2_60299; ({ const Value t128016[] = {TX(1305), Value(5.0)}; invoke(t128015, NM(1066), SITE(86830), t128016, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t128017 = a2_60299; ({ const Value t128018[] = {TX(1060), Value(5.0), made(SHAPE(140), {TX(68)})}; invoke(t128017, NM(1066), SITE(86831), t128018, uint32_t(3)); }); })});
}
} else {
{
(void)(co_await Each{({ const Value t128019 = a2_60299; ({ const Value t128020[] = {TX(1114), Value(2.6)}; invoke(t128019, NM(1066), SITE(86832), t128020, uint32_t(2)); }); })});
(void)({ const Value t128021 = S37_60298; ({ const Value t128022[] = {TX(1017), get(a2_60299, NM(7), SITE(86833)), get(a2_60299, NM(139), SITE(86834)), Value(1.0)}; invoke(t128021, NM(1075), SITE(86835), t128022, uint32_t(4)); }); });
if (truthy(({ const Value t128023 = S37_60298; ({ const Value t128024[] = {Value(0.3)}; invoke(t128023, NM(254), SITE(86836), t128024, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t128025 = a2_60299; ({ const Value t128026[] = {Value(9.0)}; invoke(t128025, NM(388), SITE(86837), t128026, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t128027 = a2_60299; ({ const Value t128028[] = {get(S37_60298, NM(7), SITE(86838)), get(S37_60298, NM(139), SITE(86839))}; invoke(t128027, NM(1062), SITE(86840), t128028, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t128029 = a2_60299; ({ const Value t128030[] = {TX(1253), Value(4.0), made(SHAPE(140), {TX(1374)})}; invoke(t128029, NM(1066), SITE(86841), t128030, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t128031 = a2_60299; ({ const Value t128032[] = {TX(1259), Value(2.0)}; invoke(t128031, NM(1066), SITE(86842), t128032, uint32_t(2)); }); })});
}
}
}
}
(void)(co_await Each{({ const Value t128033 = a2_60299; invoke(t128033, NM(581), SITE(86843), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9359(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9359(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// constructor 46106
Value w9444(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value life_60593 = c[0]; Value play_60594 = c[1]; Value spot6_60595 = c[2]; 
(void)({ const Value t129456 = life_60593; set(self, NM(1015), t129456, SITE(87904)); t129456; });
(void)({ const Value t129457 = play_60594; set(self, NM(1037), t129457, SITE(87905)); t129457; });
(void)({ const Value t129458 = spot6_60595; set(self, NM(975), t129458, SITE(87906)); t129458; });
(void)({ const Value t129463 = ({ const Value t129462 = ({ Value t129460; t129460 = ({ const Value t129461 = spot6_60595; if (t129461.none()) goto L129459; get(t129461, NM(7), SITE(87907)); }); L129459: t129460; }); !t129462.none() ? t129462 : Value(0.0); }); set(self, NM(7), t129463, SITE(87908)); t129463; });
(void)({ const Value t129468 = ({ const Value t129467 = ({ Value t129465; t129465 = ({ const Value t129466 = spot6_60595; if (t129466.none()) goto L129464; get(t129466, NM(139), SITE(87909)); }); L129464: t129465; }); !t129467.none() ? t129467 : get(G.Z2_1538, NM(142), SITE(87910)); }); set(self, NM(139), t129468, SITE(87911)); t129468; });
(void)({ const Value t129469 = Value(array()); set(self, NM(204), t129469, SITE(87912)); t129469; });
(void)({ const Value t129470 = Value(array()); set(self, NM(1532), t129470, SITE(87913)); t129470; });
(void)({ const double t129471 = 0.0; set(self, NM(153), Value(t129471), SITE(87914)); t129471; });
(void)({ const Value t129472 = Value(array()); set(self, NM(1431), t129472, SITE(87915)); t129472; });
return self;
}
// p 46135
Value w9451(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_60598 = c[0]; 
return Value(less(({ const Value t129475 = self; invoke(t129475, NM(158), SITE(87927), nullptr, uint32_t(0)); }), q2_60598, 0));
}
// function 46584
Value w9512(const Call& c) { (void)c;     Value a2_60785 = c[0]; 
return Value((((!truthy(get(a2_60785, NM(1078), SITE(88602))) && !truthy(get(a2_60785, NM(1093), SITE(88603)))) && !truthy(get(a2_60785, NM(458), SITE(88604)))) && !truthy(get(a2_60785, NM(1070), SITE(88605)))));
}
// function 46684
Value w9536(const Call& c) { (void)c;   const Value H6_60833 = c.fn->held_()[0]; const Value base10_60836 = c.fn->held_()[1];  Value p_60847 = c[0]; 
return made(SHAPE(1547), {p_60847, ({ const Value t130415 = element(H6_60833, get(p_60847, NM(50), SITE(88801))); truthy(t130415) ? t130415 : listed({base10_60836, Value(0.0)}); })});
}
// draw 47491
Value w9673(const Call& c) { (void)c;   const Value K_61629 = c.fn->held_()[0]; const Value g_61630 = c.fn->held_()[1];   
return f1753(K_61629, g_61630);
}
// foot2 48171
Value w9689(const Call& c) { (void)c;     Value u_61732 = c[0]; Value duty_61733 = c[1]; Value reach8_61734 = c[2]; Value up6_61735 = c[3]; 
(void)(u_61732 = Value(({ Value t132245 = u_61732; (num(t132245) - std::floor(num(u_61732))); })));
if (less(u_61732, duty_61733, 0)) {
return listed({Value((num(reach8_61734) * (1.0 - ((2.0 * num(u_61732)) / num(duty_61733))))), Value(0.0)});
}
double t_61736 = ({ double t132246 = (num(u_61732) - num(duty_61733)); (t132246 / (1.0 - num(duty_61733))); }); double e_61737 = ((t_61736 * t_61736) * (3.0 - (2.0 * t_61736)));
return listed({Value((num(reach8_61734) * ((2.0 * e_61737) - 1.0))), Value((num(up6_61735) * std::sin((M_PI * t_61736))))});
}
// mix 49007
Value w9773(const Call& c) { Globals& G = *now_; (void)c;      
return G.mix6_1758;
}
// turbo 49023
Value w9789(const Call& c) { Globals& G = *now_; (void)c;      
return G.turbo_1787;
}
// keep 49126
Value w9801(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_61904 = c[0]; Value k_61905 = c[1]; Value f3_61906 = c[2]; Value most2_61907 = c[3]; 
Value v_61908 = ({ const Value t132596 = m3_61904; ({ const Value t132597[] = {k_61905}; invoke(t132596, NM(197), SITE(90439), t132597, uint32_t(1)); }); });
if (({ Value t132598 = v_61908; equal(t132598, ({ 0.0; undefined; })); })) {
{
if (less(get(m3_61904, NM(198), SITE(90440)), most2_61907, 1)) {
(void)({ const Value t132599 = m3_61904; invoke(t132599, NM(199), SITE(90441), nullptr, uint32_t(0)); });
}
(void)({ const Value t132600 = m3_61904; ({ const Value t132601[] = {k_61905, (v_61908 = call(f3_61906, undefined, nullptr, uint32_t(0)))}; invoke(t132600, NM(200), SITE(90442), t132601, uint32_t(2)); }); });
}
}
return v_61908;
}
// end 49146
Value w9811(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_61922 = c[0]; 
return Value(({ Value t132618 = ({ const Value t132612[] = {Value(({ double t132617 = ({ Value t132616 = ({ Value t132615 = add(i_61922, Value(0.15)); add(t132615, Value((0.7 * num(({ const Value t132613 = self; ({ const Value t132614[] = {Value(0.0), i_61922}; invoke(t132613, NM(203), SITE(90456), t132614, uint32_t(2)); }); }))))); }); (num(t132616) * G.G6_1598); }); (t132617 / G.STEP5_1595); }))}; call(G.round5_1600, undefined, t132612, uint32_t(1)); }); (num(t132618) * G.STEP5_1595); }));
}
// function 49484
Value w9882(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value S03_62320 = c.fn->held_()[0]; const Value dirt2_62327 = c.fn->held_()[1]; const Value area5_62323 = c.fn->held_()[2]; const Value j_62319 = c.fn->held_()[3];  Value h4_62329 = c[0]; 
Value X_62330 = add(S03_62320, Value(({ Value t133339 = ({ const Value t133338[] = {Value(0.0)}; call(h4_62329, undefined, t133338, uint32_t(1)); }); (num(t133339) * G.CELL7_1594); }))); double l_62331 = (5.0 + (14.0 * num(({ const Value t133340[] = {Value(1.0)}; call(h4_62329, undefined, t133340, uint32_t(1)); })))); Value o_62332 = ({ Value t133342 = listed({Value((-0.75)), Value(0.75), Value(2.9), Value(4.4)}); element(t133342, double(i32((num(({ const Value t133341[] = {Value(2.0)}; call(h4_62329, undefined, t133341, uint32_t(1)); })) * 4.0)) | i32(0.0))); });
if (truthy(({ const Value t133345 = ({ const Value t133343[] = {X_62330}; call(dirt2_62327, undefined, t133343, uint32_t(1)); }); !truthy(t133345) ? t133345 : ({ const Value t133344[] = {add(X_62330, Value(l_62331))}; call(dirt2_62327, undefined, t133344, uint32_t(1)); }); }))) {
(void)({ const Value t133346[] = {({ const Value t133347 = self; ({ const Value t133348[] = {add(X_62330, Value((l_62331 / 2.0))), o_62332, Value((0.45 + (0.5 * num(({ const Value t133349[] = {Value(3.0)}; call(h4_62329, undefined, t133349, uint32_t(1)); }))))), Value((l_62331 / 1.6)), ({ double t133352 = (num(j_62319) * 3.0); add(Value(t133352), ({ const Value t133350[] = {Value((num(({ const Value t133351[] = {Value(4.0)}; call(h4_62329, undefined, t133351, uint32_t(1)); })) * 900.0))}; call(G.floor4_1599, undefined, t133350, uint32_t(1)); })); })}; invoke(t133347, NM(1859), SITE(90743), t133348, uint32_t(5)); }); }), Value((less(({ const Value t133353[] = {Value(5.0)}; call(h4_62329, undefined, t133353, uint32_t(1)); }), Value(0.5), 0) ? 0.9 : 1.07)), made(SHAPE(245), {Value(3.0)})}; call(area5_62323, undefined, t133346, uint32_t(3)); });
}
return undefined;
}
// bumps 49573
Value w9902(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_62420 = c[0]; Value b_62421 = c[1]; 
Value out10_62422 = Value(array());
{ Box* j_62423 = box(({ const Value t133534[] = {Value((num(a2_62420) / G.CELL7_1594))}; call(G.floor4_1599, undefined, t133534, uint32_t(1)); }));
for (bool t133533 = false;; t133533 = true) { if (t133533) { j_62423 = box(j_62423->v); (j_62423->v = Value((num(j_62423->v) + 1.0)));
 } if (!less(Value(({ Value t133535 = j_62423->v; (num(t133535) * G.CELL7_1594); })), b_62421, 0)) break;
for (Walk t133536(({ const Value t133537 = self; ({ const Value t133538[] = {get(self, NM(644), SITE(90822)), j_62423->v, Value(function(w9903, "", 0, {Value(reinterpret_cast<uint64_t>(j_62423), 0), self}, 2)), Value(200.0)}; invoke(t133537, NM(673), SITE(90823), t133538, uint32_t(4)); }); })); t133536.next();) { Value s2_62431 = t133536.now();
if (((less(s2_62431, a2_62420, 3) && less(s2_62431, b_62421, 0)) && (!truthy(lengthOf(out10_62422, SITE(90824))) || ((num(s2_62431) - num(({ const Value t133539 = out10_62422; ({ const Value t133540[] = {Value((-1.0))}; invoke(t133539, NM(54), SITE(90825), t133540, uint32_t(1)); }); }))) > 70.0)))) {
(void)({ const Value t133541 = out10_62422; ({ const Value t133542[] = {s2_62431}; invoke(t133541, NM(2), SITE(90826), t133542, uint32_t(1)); }); });
}
}
} }
return out10_62422;
}
// at15 52633
Value w10103(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K_63668 = c.fn->held_()[0]; const Value y_63669 = c.fn->held_()[1];  Value X_63693 = c[0]; 
return add(({ const Value t136519 = K_63668; ({ const Value t136520[] = {({ const Value t136521 = self; ({ const Value t136522[] = {K_63668, add(get(y_63669, NM(114), SITE(92882)), X_63693), get(y_63669, NM(139), SITE(92883))}; invoke(t136521, NM(392), SITE(92884), t136522, uint32_t(3)); }); }), get(y_63669, NM(139), SITE(92885))}; invoke(t136519, NM(324), SITE(92886), t136520, uint32_t(2)); }); }), Value(1.0));
}
// off3 52642
double f10105(double a2_63697, double b_63698, Value v_63699, Value st4_63680) { Globals& G = *now_; if (missing(v_63699)) v_63699 = st4_63680; 
return (1.0 - num(({ const Value t136532[] = {v_63699, Value(a2_63697), Value(b_63698)}; call(G.ease_259, undefined, t136532, uint32_t(3)); })));
}
// function 52947
Value w10123(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K_63758 = c.fn->held_()[0]; const Value o_63765 = c.fn->held_()[1]; const Value z_63766 = c.fn->held_()[2];   
return ({ const Value t136965 = self; ({ const Value t136966[] = {K_63758, o_63765, z_63766}; invoke(t136965, NM(288), SITE(93188), t136966, uint32_t(3)); }); });
}
// foot8 53149
Value w10144(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const Value q2_63856 = c.fn->held_()[0]; const double slim4_63871 = num(c.fn->held_()[1]); const Value time_63862 = c.fn->held_()[2]; const Value c2_63857 = c.fn->held_()[3]; const Value K_63855 = c.fn->held_()[4]; const Value z_63864 = c.fn->held_()[5]; const double m3_63865 = num(c.fn->held_()[6]); const Value soil_63876 = c.fn->held_()[7]; const double dusty2_63882 = num(c.fn->held_()[8]); const Value G17_63866 = c.fn->held_()[9];  Value front6_63914 = c[0]; Value a2_63915 = c[1]; 
double R5_63916 = (num(get(q2_63856, NM(158), SITE(93530))) * slim4_63871);
{ double i_63917 = 0.0;
for (; (i_63917 < 14.0); (i_63917 = (i_63917 + 1.0))) {
{
const Value t137366 = listOf(f62(time_63862, Value(0.45), Value(i_63917), Value(86.0))); Value u_63918 = element(t137366, 0.0); Value r_63919 = element(t137366, 1.0); double an2_63920 = ({ double t137369 = ({ Value t137368 = ({ const Value t137367[] = {Value(1.0)}; call(r_63919, undefined, t137367, uint32_t(1)); }); (num(t137368) * G.TAU27_1739); }); (t137369 + (num(time_63862) * 1.7)); }); bool F7_63921 = (std::sin(an2_63920) > 0.0);
if (!equal(Value(F7_63921), front6_63914)) {
continue;
}
double d_63922 = ((R5_63916 * (1.1 + (1.6 * num(u_63918)))) + 6.0);
(void)({ const Value t137370 = get(self, NM(188), SITE(93531)); ({ const Value t137371[] = {c2_63857, add(({ const Value t137372 = K_63855; ({ const Value t137373[] = {get(q2_63856, NM(114), SITE(93532)), z_63864}; invoke(t137372, NM(323), SITE(93533), t137373, uint32_t(2)); }); }), Value(((std::cos(an2_63920) * d_63922) * m3_63865))), f10138(Value((4.0 + ((34.0 * num(u_63918)) * (1.0 + (R5_63916 / 40.0))))), K_63855, G17_63866, z_63864), Value(((((R5_63916 * 1.1) + 20.0) * m3_63865) * (0.7 + (0.8 * num(u_63918))))), Value((((15.0 + (R5_63916 * 0.7)) * m3_63865) * num(add(Value(0.6), u_63918)))), soil_63876, Value(((num(a2_63915) * (1.0 - num(u_63918))) * dusty2_63882))}; invoke(t137370, NM(572), SITE(93534), t137371, uint32_t(7)); }); });
}
} }
return undefined;
}
// drops 53903
Value w10205(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_64537 = c[0]; Value A3_64538 = c[1]; 
const Value t138465 = K_64537; needObject(t138465); Value c2_64539 = get(t138465, NM(160), SITE(94553)); Value box10_64540 = get(t138465, NM(113), SITE(94554)); Value t138466 = get(t138465, NM(4), SITE(94555)); if (t138466.undef()) t138466 = get(box10_64540, NM(4), SITE(94556)); Value w_64541 = t138466; Value css12_64542 = get(t138465, NM(263), SITE(94557)); Value mixc17_64543 = get(t138465, NM(264), SITE(94558)); Value L3_64544 = get(t138465, NM(192), SITE(94559)); Value here3_64545 = get(t138465, NM(151), SITE(94560)); Value f3_64546 = get(t138465, NM(202), SITE(94561)); Value dz_64547 = get(t138465, NM(314), SITE(94562)); Value vel_64548 = get(t138465, NM(1442), SITE(94563)); Value WHITE34_64549 = get(t138465, NM(1162), SITE(94564)); Value LAMP9_64550 = get(t138465, NM(1367), SITE(94565)); Value PX_64551 = get(t138465, NM(323), SITE(94566)); Value PY_64552 = get(t138465, NM(324), SITE(94567)); Value world_64553 = get(t138465, NM(150), SITE(94568)); Value time_64554 = get(t138465, NM(154), SITE(94569)); Value v_64555 = get(t138465, NM(188), SITE(94570)); Value r_64556 = get(here3_64545, NM(134), SITE(94571)); Value q2_64557 = get(here3_64545, NM(1036), SITE(94572)); Value W_2_64558 = get(box10_64540, NM(4), SITE(94573)); Value H6_64559 = get(box10_64540, NM(203), SITE(94574)); double big3_64560 = ({ double t138467 = std::sqrt(((num(W_2_64558) * num(H6_64559)) / 100000.0)); (t138467 * num(get(self, NM(1041), SITE(94575)))); });
(void)({ w_64541; undefined; });
(void)({ v_64555; undefined; });
Value own9_64561 = ({ const Value t138468 = get(get(K_64537, NM(152), SITE(94576)), NM(188), SITE(94577)); truthy(t138468) ? t138468 : Value(0.0); }); Value speed_64562 = ({ Value t138471 = ({ const Value t138469 = self; ({ const Value t138470[] = {own9_64561}; invoke(t138469, NM(709), SITE(94578), t138470, uint32_t(1)); }); }); add(t138471, get(here3_64545, NM(302), SITE(94579))); }); double climb_64563 = (num(own9_64561) * num(({ const Value t138472 = get(here3_64545, NM(418), SITE(94580)); truthy(t138472) ? t138472 : Value(0.0); }))); Value sky2_64564 = ({ const Value t138473 = self; ({ const Value t138474[] = {K_64537}; invoke(t138473, NM(3024), SITE(94581), t138474, uint32_t(1)); }); });
(void)({ vel_64548; undefined; });
(void)({ W_2_64558; undefined; });
if (less(q2_64557, Value(0.97), 0)) {
{
double a2_64568 = (num(r_64556) * (1.0 - num(q2_64557))); double fall3_64569 = 8.5; Value expo_64570 = ({ const Value t138477 = ({ const Value t138475[] = {Value((1.15 * num(({ const Value t138476 = get(self, NM(1099), SITE(94582)); truthy(t138476) ? t138476 : Value(0.0); })))), Value(0.024), Value(0.045)}; call(G.clamp4_256, undefined, t138475, uint32_t(3)); }); set(self, NM(3025), t138477, SITE(94583)); t138477; });
for (Walk t138478(listed({listed({Value(((40.0 + (200.0 * a2_64568)) * big3_64560)), Value(40.0), Value(95.0), Value(0.19), Value(0.55)}), listed({Value((((20.0 + (120.0 * a2_64568)) * big3_64560) * num(({ const Value t138480[] = {Value(a2_64568), Value(0.0), Value(0.5)}; call(G.ease_259, undefined, t138480, uint32_t(3)); })))), Value(20.0), Value(34.0), Value((0.27 + (0.1 * a2_64568))), Value(0.8)}), listed({Value((((4.0 + (26.0 * a2_64568)) * big3_64560) * num(({ const Value t138481[] = {Value(a2_64568), Value(0.1), Value(0.6)}; call(G.ease_259, undefined, t138481, uint32_t(3)); })))), Value(12.0), Value(19.0), Value((0.15 + (0.06 * a2_64568))), Value(1.3)})})); t138478.next();) { const Value t138479 = listOf(t138478.now()); Value n4_64573 = element(t138479, 0.0); Value z0_64574 = element(t138479, 1.0); Value z1_64575 = element(t138479, 2.0); Value al_64576 = element(t138479, 3.0); Value lw_64577 = element(t138479, 4.0);
{
(void)({ const Value t138482 = c2_64539; invoke(t138482, NM(180), SITE(94584), nullptr, uint32_t(0)); });
double N8_64578 = Jround((num(n4_64573) * num(({ const Value t138483 = sky2_64564; ({ const Value t138484[] = {Value((num(add(z0_64574, z1_64575)) / 2.0))}; invoke(t138483, NM(1652), SITE(94585), t138484, uint32_t(1)); }); }))));
{ double i_64579 = 0.0;
for (; (i_64579 < N8_64578); (i_64579 = (i_64579 + 1.0))) {
{
double k_64580 = (0.78 + (0.44 * num(({ const Value t138486[] = {Value(14.0), Value(i_64579), z0_64574}; call(G.hash_260, undefined, t138486, uint32_t(3)); })))); Value p_64581 = ({ const Value t138487 = sky2_64564; ({ const Value t138488[] = {add(z0_64574, Value(({ double t138490 = (num(z1_64575) - num(z0_64574)); (t138490 * num(({ const Value t138489[] = {Value(12.0), Value(i_64579), z0_64574}; call(G.hash_260, undefined, t138489, uint32_t(3)); }))); }))), ({ const Value t138491[] = {Value(13.0), Value(i_64579), z0_64574}; call(G.hash_260, undefined, t138491, uint32_t(3)); }), add(Value((i_64579 * 200.0)), z0_64574), Value(k_64580), Value(0.0), Value(0.0)}; invoke(t138487, NM(54), SITE(94586), t138488, uint32_t(6)); }); });
if (!truthy(p_64581)) {
continue;
}
double dx_64582 = ({ double t138492 = (num(speed_64562) * num(expo_64570)); (t138492 * num(get(p_64581, NM(265), SITE(94587)))); }); double dy_64583 = ({ double t138493 = (((fall3_64569 * k_64580) + climb_64563) * num(expo_64570)); (t138493 * num(get(p_64581, NM(265), SITE(94588)))); }); Value q3_64584 = ({ const Value t138494[] = {Value(dx_64582), Value(dy_64583), Value(84.0)}; call(G.cut_1747, undefined, t138494, uint32_t(3)); });
(void)({ const Value t138495 = c2_64539; ({ const Value t138496[] = {get(p_64581, NM(7), SITE(94589)), get(p_64581, NM(8), SITE(94590))}; invoke(t138495, NM(187), SITE(94591), t138496, uint32_t(2)); }); });
(void)({ const Value t138497 = c2_64539; ({ const Value t138498[] = {({ Value t138499 = get(p_64581, NM(7), SITE(94592)); add(t138499, Value((dx_64582 * num(q3_64584)))); }), Value(({ Value t138500 = get(p_64581, NM(8), SITE(94593)); (num(t138500) - (dy_64583 * num(q3_64584))); }))}; invoke(t138497, NM(186), SITE(94594), t138498, uint32_t(2)); }); });
}
} }
(void)({ const Value t138503 = ({ const Value t138501[] = {({ const Value t138502[] = {get(L3_64544, NM(49), SITE(94595)), WHITE34_64549, Value(0.4)}; call(mixc17_64543, undefined, t138502, uint32_t(3)); }), Value((num(al_64576) * (0.65 + (0.5 * a2_64568))))}; call(css12_64542, undefined, t138501, uint32_t(2)); }); set(c2_64539, NM(179), t138503, SITE(94596)); t138503; });
(void)({ const Value t138504 = lw_64577; set(c2_64539, NM(183), t138504, SITE(94597)); t138504; });
(void)({ const Value t138505 = c2_64539; invoke(t138505, NM(184), SITE(94598), nullptr, uint32_t(0)); });
}
}
if ((less(get(A3_64538, NM(288), SITE(94599)), Value(0.02), 1) && less(get(L3_64544, NM(224), SITE(94600)), Value(0.02), 1))) {
{
double n4_64585 = Jround((230.0 * a2_64568)); Value X_64586 = ({ Value t138506 = get(K_64537, NM(994), SITE(94601)); add(t138506, Value((num(get(A3_64538, NM(59), SITE(94602))) * 0.5))); }); double G17_64587 = 22.0; double U2_64588 = 3.2;
(void)({ const Value t138507 = c2_64539; invoke(t138507, NM(180), SITE(94603), nullptr, uint32_t(0)); });
{ double i_64589 = 0.0;
for (; (i_64589 < n4_64585); (i_64589 = (i_64589 + 1.0))) {
{
const Value t138511 = listOf(({ const Value t138509[] = {({ const Value t138510[] = {Value(15.0), Value(i_64589)}; call(G.hash_260, undefined, t138510, uint32_t(2)); }), Value(G17_64587), add(get(self, NM(1228), SITE(94604)), X_64586)}; call(G.pass_1745, undefined, t138509, uint32_t(3)); })); Value d_64590 = element(t138511, 0.0); Value j_64591 = element(t138511, 1.0); double k_64592 = (0.78 + (0.44 * num(({ const Value t138512[] = {Value(16.0), Value(i_64589)}; call(G.hash_260, undefined, t138512, uint32_t(2)); })))); const Value t138515 = listOf(({ const Value t138513[] = {({ const Value t138514[] = {Value(17.0), Value(i_64589), j_64591}; call(G.hash_260, undefined, t138514, uint32_t(3)); }), Value(U2_64588), Value((num(get(self, NM(1721), SITE(94605))) * k_64592))}; call(G.pass_1745, undefined, t138513, uint32_t(3)); })); Value u_64593 = element(t138515, 0.0);
if (((less(d_64590, Value(0.3), 0) || ({ Value t138518 = ({ const Value t138516[] = {Value(19.0), Value(i_64589)}; call(G.hash_260, undefined, t138516, uint32_t(2)); }); less(t138518, ({ const Value t138517[] = {d_64590, Value(5.0), Value(G17_64587)}; call(G.ease_259, undefined, t138517, uint32_t(3)); }), 0); })) || less(u_64593, Value((0.7 + (0.1 * num(d_64590)))), 1))) {
continue;
}
Value z_64594 = ({ Value t138520 = get(A3_64538, NM(1441), SITE(94606)); add(t138520, Value((3.0 * (num(({ const Value t138519[] = {Value(18.0), Value(i_64589)}; call(G.hash_260, undefined, t138519, uint32_t(2)); })) - 0.5)))); }); double m3_64595 = (num(f3_64546) / num(add(z_64594, dz_64547))); Value x_64596 = ({ const Value t138521[] = {add(X_64586, d_64590), z_64594}; call(PX_64551, undefined, t138521, uint32_t(2)); }); Value y_64597 = ({ const Value t138522[] = {add(({ const Value t138523 = world_64553; ({ const Value t138524[] = {add(X_64586, d_64590)}; invoke(t138523, NM(42), SITE(94607), t138524, uint32_t(1)); }); }), u_64593), z_64594}; call(PY_64552, undefined, t138522, uint32_t(2)); }); double dx_64598 = ((num(speed_64562) * 0.014) * m3_64595); double dy_64599 = (((fall3_64569 * k_64592) * 0.014) * m3_64595); Value q3_64600 = ({ const Value t138525[] = {Value(dx_64598), Value(dy_64599), Value(15.0)}; call(G.cut_1747, undefined, t138525, uint32_t(3)); });
(void)({ const Value t138526 = c2_64539; ({ const Value t138527[] = {x_64596, y_64597}; invoke(t138526, NM(187), SITE(94608), t138527, uint32_t(2)); }); });
(void)({ const Value t138528 = c2_64539; ({ const Value t138529[] = {add(x_64596, Value((dx_64598 * num(q3_64600)))), Value((num(y_64597) - (dy_64599 * num(q3_64600))))}; invoke(t138528, NM(186), SITE(94609), t138529, uint32_t(2)); }); });
}
} }
(void)({ const Value t138532 = ({ const Value t138530[] = {LAMP9_64550, Value(({ double t138531 = (0.5 * num(get(L3_64544, NM(224), SITE(94610)))); (t138531 * Jmin(1.0, num(get(A3_64538, NM(288), SITE(94611))))); }))}; call(css12_64542, undefined, t138530, uint32_t(2)); }); set(c2_64539, NM(179), t138532, SITE(94612)); t138532; });
(void)({ const double t138533 = 1.0; set(c2_64539, NM(183), Value(t138533), SITE(94613)); t138533; });
(void)({ const Value t138534 = c2_64539; invoke(t138534, NM(184), SITE(94614), nullptr, uint32_t(0)); });
}
}
double P15_64571 = (((num(w_64541) * 62.0) / num(f3_64546)) + 6.0); double n3_64572 = Jround((((74.0 * a2_64568) * big3_64560) * Jmax(1.0, (P15_64571 / ({ Value t138535 = get(K_64537, NM(149), SITE(94615)); (num(t138535) - num(get(K_64537, NM(148), SITE(94616)))); })))));
if ((n3_64572 > 2.0)) {
{
(void)({ const Value t138536 = c2_64539; invoke(t138536, NM(180), SITE(94617), nullptr, uint32_t(0)); });
{ double i_64601 = 0.0;
for (; (i_64601 < n3_64572); (i_64601 = (i_64601 + 1.0))) {
{
Value u_64602 = ({ double t138539 = (num(time_64554) * 7.0); add(Value(t138539), ({ const Value t138538[] = {Value(18.0), Value(i_64601)}; call(G.hash_260, undefined, t138538, uint32_t(2)); })); }); double j_64603 = std::floor(num(u_64602)); double e_64604 = (num(u_64602) - j_64603); double z_64605 = (27.0 + (8.4 * num(({ const Value t138540[] = {Value(19.0), Value(i_64601), Value(j_64603)}; call(G.hash_260, undefined, t138540, uint32_t(3)); })))); Value X_64606 = ({ Value t138543 = get(K_64537, NM(148), SITE(94618)); add(t138543, Value(Jmod((Jmod(({ double t138542 = (num(({ const Value t138541[] = {Value(20.0), Value(i_64601), Value(j_64603)}; call(G.hash_260, undefined, t138541, uint32_t(3)); })) * P15_64571); (t138542 - num(get(K_64537, NM(148), SITE(94619)))); }), P15_64571) + P15_64571), P15_64571))); }); Value x_64607 = ({ const Value t138544[] = {X_64606, Value(z_64605)}; call(PX_64551, undefined, t138544, uint32_t(2)); }); Value y_64608 = (truthy(get(K_64537, NM(450), SITE(94623))) ? ({ const Value t138545[] = {element(get(K_64537, NM(450), SITE(94620)), 1.0), element(get(K_64537, NM(450), SITE(94621)), 0.0), Value(((z_64605 - 27.0) / 8.4))}; call(G.mix3_257, undefined, t138545, uint32_t(3)); }) : ({ const Value t138546[] = {({ const Value t138547 = world_64553; ({ const Value t138548[] = {X_64606}; invoke(t138547, NM(42), SITE(94622), t138548, uint32_t(1)); }); }), Value(z_64605)}; call(PY_64552, undefined, t138546, uint32_t(2)); }));
(void)({ const Value t138549 = c2_64539; ({ const Value t138550[] = {Value((num(x_64607) - (1.6 * e_64604))), Value((num(y_64608) - (1.8 * e_64604)))}; invoke(t138549, NM(187), SITE(94624), t138550, uint32_t(2)); }); });
(void)({ const Value t138551 = c2_64539; ({ const Value t138552[] = {Value((num(x_64607) - 0.4)), y_64608}; invoke(t138551, NM(186), SITE(94625), t138552, uint32_t(2)); }); });
(void)({ const Value t138553 = c2_64539; ({ const Value t138554[] = {add(x_64607, Value((1.6 * e_64604))), Value((num(y_64608) - (1.8 * e_64604)))}; invoke(t138553, NM(186), SITE(94626), t138554, uint32_t(2)); }); });
}
} }
(void)({ const Value t138557 = ({ const Value t138555[] = {({ const Value t138556[] = {get(L3_64544, NM(49), SITE(94627)), WHITE34_64549, Value(0.5)}; call(mixc17_64543, undefined, t138556, uint32_t(3)); }), Value((0.42 * (0.4 + (0.6 * a2_64568))))}; call(css12_64542, undefined, t138555, uint32_t(2)); }); set(c2_64539, NM(179), t138557, SITE(94628)); t138557; });
(void)({ const double t138558 = 0.7; set(c2_64539, NM(183), Value(t138558), SITE(94629)); t138558; });
(void)({ const Value t138559 = c2_64539; invoke(t138559, NM(184), SITE(94630), nullptr, uint32_t(0)); });
}
}
}
}
if (less(q2_64557, Value(0.03), 1)) {
{
double a2_64609 = (num(r_64556) * num(q2_64557)); Value st4_64610 = get(here3_64545, NM(1217), SITE(94631)); Value expo_64611 = ({ const Value t138562 = ({ const Value t138560[] = {Value((1.05 * num(({ const Value t138561 = get(self, NM(1099), SITE(94632)); truthy(t138561) ? t138561 : Value(0.0); })))), Value((0.015 + (0.003 * num(st4_64610)))), Value(0.036)}; call(G.clamp4_256, undefined, t138560, uint32_t(3)); }); set(self, NM(3025), t138562, SITE(94633)); t138562; }); double fall3_64612 = (less(q2_64557, Value(0.5), 1) ? (1.3 + ((1.1 * num(q2_64557)) * num(st4_64610))) : 8.5);
Value snow2_64613 = ({ const Value t138563[] = {({ const Value t138564[] = {get(L3_64544, NM(303), SITE(94634)), WHITE34_64549, Value(0.5)}; call(mixc17_64543, undefined, t138564, uint32_t(3)); }), WHITE34_64549, Value((0.3 + (0.5 * num(get(L3_64544, NM(293), SITE(94635))))))}; call(mixc17_64543, undefined, t138563, uint32_t(3)); }); double lit7_64614 = (0.55 + (0.45 * Jmax(num(get(L3_64544, NM(293), SITE(94636))), 0.4)));
(void)({ const Value t138565 = TX(91); set(c2_64539, NM(178), t138565, SITE(94637)); t138565; });
for (Walk t138566(listed({listed({Value(((60.0 + (270.0 * a2_64609)) * big3_64560)), Value(45.0), Value(110.0), Value(0.7), Value(0.62)}), listed({Value(((26.0 + (130.0 * a2_64609)) * big3_64560)), Value(22.0), Value(44.0), Value(1.15), Value(0.85)}), listed({Value(((8.0 + (36.0 * a2_64609)) * big3_64560)), Value(12.0), Value(21.0), Value(1.5), Value(0.5)})})); t138566.next();) { const Value t138567 = listOf(t138566.now()); Value n3_64615 = element(t138567, 0.0); Value z0_64616 = element(t138567, 1.0); Value z1_64617 = element(t138567, 2.0); Value size2_64618 = element(t138567, 3.0); Value al_64619 = element(t138567, 4.0);
{
double N8_64620 = Jround((num(n3_64615) * num(({ const Value t138568 = sky2_64564; ({ const Value t138569[] = {Value((num(add(z0_64616, z1_64617)) / 2.0))}; invoke(t138568, NM(1652), SITE(94638), t138569, uint32_t(1)); }); })))); double len2_64621 = ({ double t138570 = ((Jhypot(num(speed_64562), (fall3_64612 + climb_64563)) * num(expo_64611)) * num(f3_64546)); (t138570 / num(add(Value((num(add(z0_64616, z1_64617)) / 2.0)), dz_64547))); });
{ double e_64622 = 0.0;
for (; (e_64622 < 3.0); (e_64622 = (e_64622 + 1.0))) {
{
double w2_64623 = (num(size2_64618) * num(({ Value t138572 = listed({Value(0.7), Value(1.0), Value(1.45)}); element(t138572, e_64622); })));
(void)({ const Value t138573 = c2_64539; invoke(t138573, NM(180), SITE(94639), nullptr, uint32_t(0)); });
{ double i_64624 = e_64622;
for (; (i_64624 < N8_64620); (void)(i_64624 = (i_64624 + 3.0))) {
{
Value k_64625 = ({ Value t138577 = ({ Value t138575 = listed({Value(0.85), Value(1.0), Value(1.15)}); element(t138575, e_64622); }); add(t138577, Value((0.2 * (num(({ const Value t138576[] = {Value(35.0), Value(i_64624)}; call(G.hash_260, undefined, t138576, uint32_t(2)); })) - 0.5)))); }); Value p_64626 = ({ const Value t138578 = sky2_64564; ({ const Value t138579[] = {add(z0_64616, Value(({ double t138581 = (num(z1_64617) - num(z0_64616)); (t138581 * num(({ const Value t138580[] = {Value(32.0), Value(i_64624), z0_64616}; call(G.hash_260, undefined, t138580, uint32_t(3)); }))); }))), ({ const Value t138582[] = {Value(33.0), Value(i_64624), z0_64616}; call(G.hash_260, undefined, t138582, uint32_t(3)); }), add(add(Value((i_64624 * 200.0)), z0_64616), Value(7.0)), k_64625, Value((std::sin(({ double t138584 = (num(time_64554) * (0.8 + (0.6 * num(({ const Value t138583[] = {Value(36.0), Value(i_64624)}; call(G.hash_260, undefined, t138583, uint32_t(2)); }))))); (t138584 + i_64624); })) * 0.5)), Value((std::sin(({ double t138586 = (num(time_64554) * (0.7 + (0.5 * num(({ const Value t138585[] = {Value(37.0), Value(i_64624)}; call(G.hash_260, undefined, t138585, uint32_t(2)); }))))); (t138586 + (i_64624 * 1.7)); })) * 0.3))}; invoke(t138578, NM(54), SITE(94640), t138579, uint32_t(6)); }); });
if (!truthy(p_64626)) {
continue;
}
double dx_64627 = ({ double t138587 = (num(speed_64562) * num(expo_64611)); (t138587 * num(get(p_64626, NM(265), SITE(94641)))); }); double dy_64628 = ({ double t138588 = (((fall3_64612 * num(k_64625)) + climb_64563) * num(expo_64611)); (t138588 * num(get(p_64626, NM(265), SITE(94642)))); }); Value l_64629 = ({ const Value t138589[] = {Value(dx_64627), Value(dy_64628), Value(42.0)}; call(G.cut_1747, undefined, t138589, uint32_t(3)); });
(void)({ const Value t138590 = c2_64539; ({ const Value t138591[] = {Value((num(get(p_64626, NM(7), SITE(94643))) - 0.01)), get(p_64626, NM(8), SITE(94644))}; invoke(t138590, NM(187), SITE(94645), t138591, uint32_t(2)); }); });
(void)({ const Value t138592 = c2_64539; ({ const Value t138593[] = {({ Value t138594 = get(p_64626, NM(7), SITE(94646)); add(t138594, Value((dx_64627 * num(l_64629)))); }), Value(({ Value t138595 = get(p_64626, NM(8), SITE(94647)); (num(t138595) - (dy_64628 * num(l_64629))); }))}; invoke(t138592, NM(186), SITE(94648), t138593, uint32_t(2)); }); });
}
} }
(void)({ const Value t138598 = ({ const Value t138596[] = {snow2_64613, Value(({ double t138597 = (num(al_64619) * lit7_64614); (t138597 * f10206(w2_64623, len2_64621)); }))}; call(css12_64542, undefined, t138596, uint32_t(2)); }); set(c2_64539, NM(179), t138598, SITE(94649)); t138598; });
(void)({ const double t138599 = w2_64623; set(c2_64539, NM(183), Value(t138599), SITE(94650)); t138599; });
(void)({ const Value t138600 = c2_64539; invoke(t138600, NM(184), SITE(94651), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ const Value t138601 = TX(320); set(c2_64539, NM(178), t138601, SITE(94652)); t138601; });
if ((less(get(A3_64538, NM(288), SITE(94653)), Value(0.02), 1) && less(get(L3_64544, NM(224), SITE(94654)), Value(0.02), 1))) {
{
double n3_64630 = Jround((260.0 * a2_64609)); Value X02_64631 = ({ Value t138602 = get(K_64537, NM(994), SITE(94655)); add(t138602, Value((num(get(A3_64538, NM(59), SITE(94656))) * 0.5))); }); double G17_64632 = 26.0; double U2_64633 = 3.4; double trail2_64634 = ({ double t138603 = (num(speed_64562) * num(expo_64611)); (t138603 * num(get(A3_64538, NM(994), SITE(94657)))); });
(void)({ const Value t138604 = TX(91); set(c2_64539, NM(178), t138604, SITE(94658)); t138604; });
for (Walk t138605(listed({Value(0.0), Value(1.0)})); t138605.next();) { Value far7_64635 = t138605.now();
{
(void)({ const Value t138606 = c2_64539; invoke(t138606, NM(180), SITE(94659), nullptr, uint32_t(0)); });
{ double i_64637 = 0.0;
for (; (i_64637 < n3_64630); (i_64637 = (i_64637 + 1.0))) {
{
const Value t138612 = listOf(({ const Value t138608[] = {({ const Value t138609[] = {Value(15.0), Value(i_64637)}; call(G.hash_260, undefined, t138609, uint32_t(2)); }), Value(G17_64632), add(Value(({ Value t138611 = get(self, NM(1228), SITE(94660)); (num(t138611) - (std::sin(({ double t138610 = (num(time_64554) * 1.1); (t138610 + i_64637); })) * 0.3)); })), X02_64631)}; call(G.pass_1745, undefined, t138608, uint32_t(3)); })); Value d_64638 = element(t138612, 0.0); Value j_64639 = element(t138612, 1.0);
if ((({ bool t138613 = less(d_64638, Value(11.0), 1); !(t138613 == !!truthy(far7_64635)); }) || less(d_64638, Value(0.3), 0))) {
continue;
}
if (({ Value t138616 = ({ const Value t138614[] = {Value(19.0), Value(i_64637)}; call(G.hash_260, undefined, t138614, uint32_t(2)); }); less(t138616, Value((0.5 * num(({ const Value t138615[] = {d_64638, Value(3.0), Value(24.0)}; call(G.ease_259, undefined, t138615, uint32_t(3)); })))), 0); })) {
continue;
}
double k_64640 = (0.8 + (0.4 * num(({ const Value t138617[] = {Value(18.0), Value(i_64637)}; call(G.hash_260, undefined, t138617, uint32_t(2)); })))); const Value t138620 = listOf(({ const Value t138618[] = {({ const Value t138619[] = {Value(17.0), Value(i_64637), j_64639}; call(G.hash_260, undefined, t138619, uint32_t(3)); }), Value(U2_64633), Value((num(get(self, NM(1721), SITE(94661))) * k_64640))}; call(G.pass_1745, undefined, t138618, uint32_t(3)); })); Value u_64641 = element(t138620, 0.0);
if (less(u_64641, Value((0.75 + (0.1 * num(d_64638)))), 1)) {
continue;
}
Value z_64642 = ({ Value t138622 = get(A3_64538, NM(1441), SITE(94662)); add(t138622, Value((3.0 * (num(({ const Value t138621[] = {Value(16.0), Value(i_64637)}; call(G.hash_260, undefined, t138621, uint32_t(2)); })) - 0.5)))); }); double m3_64643 = (num(f3_64546) / num(add(z_64642, dz_64547))); Value x_64644 = ({ const Value t138623[] = {add(X02_64631, d_64638), z_64642}; call(PX_64551, undefined, t138623, uint32_t(2)); }); Value y_64645 = ({ const Value t138624[] = {add(({ const Value t138625 = world_64553; ({ const Value t138626[] = {add(X02_64631, d_64638)}; invoke(t138625, NM(42), SITE(94663), t138626, uint32_t(1)); }); }), u_64641), z_64642}; call(PY_64552, undefined, t138624, uint32_t(2)); });
double dx_64646 = ((num(speed_64562) * num(expo_64611)) * m3_64643); double dy_64647 = (((fall3_64612 * k_64640) * num(expo_64611)) * m3_64643); Value l_64648 = ({ const Value t138627[] = {Value(dx_64646), Value(dy_64647), Value(26.0)}; call(G.cut_1747, undefined, t138627, uint32_t(3)); });
(void)({ const Value t138628 = c2_64539; ({ const Value t138629[] = {Value((num(x_64644) - 0.01)), y_64645}; invoke(t138628, NM(187), SITE(94664), t138629, uint32_t(2)); }); });
(void)({ const Value t138630 = c2_64539; ({ const Value t138631[] = {add(x_64644, Value((dx_64646 * num(l_64648)))), Value((num(y_64645) - (dy_64647 * num(l_64648))))}; invoke(t138630, NM(186), SITE(94665), t138631, uint32_t(2)); }); });
}
} }
double w2_64636 = (truthy(far7_64635) ? 0.8 : 1.15);
(void)({ const Value t138637 = ({ const Value t138632[] = {({ const Value t138633[] = {LAMP9_64550, WHITE34_64549, Value(0.35)}; call(mixc17_64543, undefined, t138633, uint32_t(3)); }), Value(({ double t138636 = ({ double t138635 = ({ double t138634 = (truthy(far7_64635) ? 0.55 : 0.95); (t138634 * num(get(L3_64544, NM(224), SITE(94666)))); }); (t138635 * Jmin(1.0, num(get(A3_64538, NM(288), SITE(94667))))); }); (t138636 * f10206(w2_64636, trail2_64634)); }))}; call(css12_64542, undefined, t138632, uint32_t(2)); }); set(c2_64539, NM(179), t138637, SITE(94668)); t138637; });
(void)({ const double t138638 = w2_64636; set(c2_64539, NM(183), Value(t138638), SITE(94669)); t138638; });
(void)({ const Value t138639 = c2_64539; invoke(t138639, NM(184), SITE(94670), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t138640 = TX(320); set(c2_64539, NM(178), t138640, SITE(94671)); t138640; });
}
}
if (less(st4_64610, Value(0.25), 1)) {
{
Value col_64649 = ({ const Value t138641[] = {get(L3_64544, NM(303), SITE(94672)), WHITE34_64549, Value((0.35 * num(get(L3_64544, NM(293), SITE(94673)))))}; call(mixc17_64543, undefined, t138641, uint32_t(3)); }); double a22_64650 = (a2_64609 * num(({ const Value t138642[] = {st4_64610, Value(0.25), Value(0.8)}; call(G.ease_259, undefined, t138642, uint32_t(3)); })));
{ double i_64651 = 0.0;
for (; (i_64651 < 6.0); (i_64651 = (i_64651 + 1.0))) {
{
double G17_64652 = (70.0 + (40.0 * num(({ const Value t138644[] = {Value(43.0), Value(i_64651)}; call(G.hash_260, undefined, t138644, uint32_t(2)); })))); const Value t138648 = listOf(({ const Value t138645[] = {({ const Value t138646[] = {Value(42.0), Value(i_64651)}; call(G.hash_260, undefined, t138646, uint32_t(2)); }), Value(G17_64652), ({ Value t138647 = get(self, NM(78), SITE(94674)); add(t138647, get(self, NM(1228), SITE(94675))); })}; call(G.pass_1745, undefined, t138645, uint32_t(3)); })); Value d_64653 = element(t138648, 0.0); Value j_64654 = element(t138648, 1.0); double X_64655 = (num(d_64653) - (G17_64652 * 0.4)); double z_64656 = (24.0 + (18.0 * num(({ const Value t138649[] = {Value(41.0), Value(i_64651), j_64654}; call(G.hash_260, undefined, t138649, uint32_t(3)); })))); double m3_64657 = (num(f3_64546) / num(add(Value(z_64656), dz_64547))); Value q3_64658 = ({ const Value t138650[] = {Value(44.0), Value(i_64651), j_64654}; call(G.hash_260, undefined, t138650, uint32_t(3)); });
(void)({ Value t138654 = add(get(A3_64538, NM(1223), SITE(94676)), Value((X_64655 * m3_64657))); Value t138655 = ({ const Value t138651[] = {({ Value t138652 = add(get(here3_64545, NM(42), SITE(94677)), Value(0.3)); add(t138652, Value((0.5 * num(q3_64658)))); }), Value(z_64656)}; call(PY_64552, undefined, t138651, uint32_t(2)); }); double t138656 = ((7.0 + (11.0 * num(q3_64658))) * m3_64657); f1856(c2_64539, t138654, t138655, Value(t138656), Value(((0.6 + (0.8 * num(({ const Value t138653[] = {Value(45.0), Value(i_64651), j_64654}; call(G.hash_260, undefined, t138653, uint32_t(3)); })))) * m3_64657)), col_64649, Value((0.5 * a22_64650))); });
}
} }
}
}
}
}
return undefined;
}
// ink 54221
Value w10220(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_64845 = c[0]; Value lw_64846 = c[1]; 
if (!truthy(s2_64845)) {
return undefined;
}
Value x_64847 = get(self, NM(7), SITE(94892));
(void)({ const Value t138940 = (equal(s2_64845, Value(1.0)) ? G.INK4_1760 : s2_64845); set(x_64847, NM(179), t138940, SITE(94893)); t138940; });
(void)({ const Value t138943 = ({ const Value t138941 = self; ({ const Value t138942[] = {lw_64846}; invoke(t138941, NM(4), SITE(94894), t138942, uint32_t(1)); }); }); set(x_64847, NM(183), t138943, SITE(94895)); t138943; });
(void)({ const Value t138944 = x_64847; invoke(t138944, NM(184), SITE(94896), nullptr, uint32_t(0)); });
return undefined;
}
// g 54299
Value w10231(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_64902 = c[0]; Value b_64903 = c[1]; Value c2_64904 = c[2]; Value d_64905 = c[3]; Value s2_64906 = restArgs(c, 4); 
Value q2_64907 = ({ const Value t139014 = get(self, NM(7), SITE(94945)); ({ const Value t139015[] = {a2_64902, b_64903, c2_64904, d_64905}; invoke(t139014, NM(295), SITE(94946), t139015, uint32_t(4)); }); });
(void)({ const Value t139016 = s2_64906; ({ const Value t139017[] = {Value(function(w10232, "", 1, {q2_64907}, 2))}; invoke(t139016, NM(21), SITE(94947), t139017, uint32_t(1)); }); });
return q2_64907;
}
// glow 54325
Value w10235(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_64924 = c[0]; Value b_64925 = c[1]; Value r_64926 = c[2]; Value c2_64927 = c[3]; Value al_64928 = c[4]; Value t139041 = c[5]; if (t139041.undef()) t139041 = r_64926; Value q2_64929 = t139041; 
(void)f1856(get(self, NM(7), SITE(94964)), a2_64924, b_64925, r_64926, q2_64929, c2_64927, al_64928);
return undefined;
}
// still 55220
Value w10351(const Call& c) { Globals& G = *now_; (void)c;     Value x_65280 = c[0]; Value V5_65281 = c[1]; Value P15_65282 = c[2]; Value s2_65283 = c[3]; 
const Value t140075 = V5_65281; needObject(t140075); Value k_65284 = get(t140075, NM(164), SITE(95544)); Value X_65285 = get(t140075, NM(114), SITE(95545)); Value g_65286 = get(t140075, NM(8), SITE(95546)); Value w_65287 = get(t140075, NM(4), SITE(95547)); Value h4_65288 = get(t140075, NM(203), SITE(95548)); Value B13_65289 = get(V5_65281, NM(119), SITE(95549)); Value R5_65290 = ({ const Value t140076[] = {Value(53.0)}; call(G.rng_1830, undefined, t140076, uint32_t(1)); }); Value p_65291 = ({ const Value t140077[] = {x_65280, k_65284}; construct(G.Pen2_1764, t140077, uint32_t(2)); }); double L3_65292 = (num(w_65287) / num(k_65284)); bool late3_65293 = less(get(s2_65283, NM(133), SITE(95550)), Value(18.0), 1);
Value G17_65294 = ({ const Value t140078 = x_65280; ({ const Value t140079[] = {Value(0.0), Value(0.0), Value(0.0), B13_65289}; invoke(t140078, NM(295), SITE(95551), t140079, uint32_t(4)); }); });
(void)({ const Value t140080 = G17_65294; ({ const Value t140081[] = {Value(0.0), (late3_65293 ? TX(7329) : TX(7330))}; invoke(t140080, NM(45), SITE(95552), t140081, uint32_t(2)); }); });
(void)({ const Value t140082 = G17_65294; ({ const Value t140083[] = {Value(1.0), (late3_65293 ? TX(7331) : TX(7332))}; invoke(t140082, NM(45), SITE(95553), t140083, uint32_t(2)); }); });
(void)({ const Value t140084 = G17_65294; set(x_65280, NM(27), t140084, SITE(95554)); t140084; });
(void)({ const Value t140085 = x_65280; ({ const Value t140086[] = {Value(0.0), Value(0.0), w_65287, B13_65289}; invoke(t140085, NM(46), SITE(95555), t140086, uint32_t(4)); }); });

(void)({ const Value t140087 = p_65291; ({ const Value t140088[] = {Value(0.0), B13_65289, Value(function(w10353, "", 1, {Value(L3_65292), R5_65290, Value(late3_65293)}, 2))}; invoke(t140087, NM(54), SITE(95556), t140088, uint32_t(3)); }); });
(void)(G17_65294 = ({ const Value t140089 = x_65280; ({ const Value t140090[] = {Value(0.0), B13_65289, Value(0.0), h4_65288}; invoke(t140089, NM(295), SITE(95557), t140090, uint32_t(4)); }); }));
(void)({ const Value t140091 = G17_65294; ({ const Value t140092[] = {Value(0.0), f10352(TX(7333), TX(7334), late3_65293)}; invoke(t140091, NM(45), SITE(95558), t140092, uint32_t(2)); }); });
(void)({ const Value t140093 = G17_65294; ({ const Value t140094[] = {Value(1.0), f10352(TX(7335), TX(7336), late3_65293)}; invoke(t140093, NM(45), SITE(95559), t140094, uint32_t(2)); }); });
(void)({ const Value t140095 = G17_65294; set(x_65280, NM(27), t140095, SITE(95560)); t140095; });
(void)({ const Value t140096 = x_65280; ({ const Value t140097[] = {Value(0.0), B13_65289, w_65287, Value((num(h4_65288) - num(B13_65289)))}; invoke(t140096, NM(46), SITE(95561), t140097, uint32_t(4)); }); });
{ double n3_65308 = 0.0;
for (; (n3_65308 < 7.0); (n3_65308 = (n3_65308 + 1.0))) {
{
Value y_65309 = add(B13_65289, Value(({ double t140099 = (num(h4_65288) - num(B13_65289)); (t140099 * Jpow((n3_65308 / 7.0), 1.5)); })));
(void)({ const Value t140100 = TX(7337); set(x_65280, NM(27), t140100, SITE(95562)); t140100; });
(void)({ const Value t140101 = x_65280; ({ const Value t140102[] = {Value(0.0), y_65309, w_65287, Value((2.0 + (n3_65308 * 1.2)))}; invoke(t140101, NM(46), SITE(95563), t140102, uint32_t(4)); }); });
{ double a2_65310 = (num(call(R5_65290, undefined, nullptr, uint32_t(0))) * 20.0);
for (; less(Value(a2_65310), w_65287, 0); (void)(a2_65310 = ({ double t140103 = a2_65310; (t140103 + ((0.16 + (0.06 * n3_65308)) * num(k_65284))); }))) {
{
double q2_65311 = ((0.05 + (0.022 * n3_65308)) * num(k_65284));
(void)({ const Value t140106 = f10352(({ Value t140105 = listed({TX(7293), TX(4422), TX(7338)}); element(t140105, std::floor((num(call(R5_65290, undefined, nullptr, uint32_t(0))) * 3.0))); }), TX(7339), late3_65293); set(x_65280, NM(27), t140106, SITE(95564)); t140106; });
(void)({ const Value t140107 = x_65280; invoke(t140107, NM(180), SITE(95565), nullptr, uint32_t(0)); });
(void)({ const Value t140108 = x_65280; ({ const Value t140109[] = {Value(a2_65310), y_65309, Value(q2_65311), Value(M_PI), G.TAU30_1828}; invoke(t140108, NM(196), SITE(95566), t140109, uint32_t(5)); }); });
(void)({ const Value t140110 = x_65280; ({ const Value t140111[] = {Value((a2_65310 + q2_65311)), Value((num(y_65309) - (q2_65311 * 0.25))), Value((q2_65311 * 0.7)), Value(M_PI), G.TAU30_1828}; invoke(t140110, NM(196), SITE(95567), t140111, uint32_t(5)); }); });
(void)({ const Value t140112 = x_65280; invoke(t140112, NM(182), SITE(95568), nullptr, uint32_t(0)); });
}
} }
}
} }
return undefined;
}
// function 55978
Value w10395(const Call& c) { (void)c;     Value v_65492 = c[0]; 
return Value((num(v_65492) * 0.95));
}
// open 57790
Value w10486(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_65961 = c[0]; Value z_65962 = c[1]; 
Value seen2_65963 = ({ const Value t141425 = get(self, NM(360), SITE(96396)); ({ const Value t141426[] = {X_65961, z_65962}; invoke(t141425, NM(348), SITE(96397), t141426, uint32_t(2)); }); });
if (less(seen2_65963, Value(1.0), 0)) {
return seen2_65963;
}
(void)({ const Value t141427 = self; ({ const Value t141428[] = {X_65961, Value(1000000000.0), Value(0.0)}; invoke(t141427, NM(368), SITE(96398), t141428, uint32_t(3)); }); });
for (Walk t141429(get(self, NM(199), SITE(96399))); t141429.next();) { Value i_65964 = t141429.now();
if ((less(z_65962, ({ Value t141430 = get(i_65964, NM(139), SITE(96400)); add(t141430, Value((truthy(get(i_65964, NM(218), SITE(96401))) ? 25.0 : 0.0))); }), 0) && ({ double t141432 = std::fabs((num(X_65961) - num(get(i_65964, NM(78), SITE(96402))))); (t141432 < ({ double t141431 = (equal(get(i_65964, NM(116), SITE(96403)), TX(213)) ? 230.0 : 45.0); (t141431 + (num(z_65962) * 0.42)); })); }))) {
return Value((((equal(get(i_65964, NM(116), SITE(96405)), TX(213)) || equal(get(i_65964, NM(116), SITE(96406)), TX(7384))) || equal(get(i_65964, NM(116), SITE(96407)), TX(7385))) ? 0.12 : (truthy(get(i_65964, NM(218), SITE(96404))) ? 0.0 : 0.3)));
}
}
return Value(1.0);
}
// function 58156
Value w10526(const Call& c) { (void)c;   const Value f3_66239 = c.fn->held_()[0];  Value __66240 = c[0]; Value i_66241 = c[1]; 
return ({ const Value t141944[] = {add(i_66241, Value(1.0))}; call(f3_66239, undefined, t141944, uint32_t(1)); });
}
// over5 63796
Value w10623(const Call& c) { (void)c;     Value first3_66918 = c[0]; 
return Value(function(w10624, "", 9, {first3_66918}, 2));
}
// has 63799
Value w10625(const Call& c) { (void)c;     Value R5_66929 = c[0]; 
return get(R5_66929, NM(1546), SITE(97827));
}
// X 64026
Value f10650(double u_67044, Value i_67034, double d_67036) { 
return add(get(i_67034, NM(78), SITE(98080)), Value((d_67036 * (((30.0 * std::sin((u_67044 * 13.0))) * (1.0 - (0.3 * u_67044))) + (26.0 * u_67044)))));
}
// vineyards 64161
Value w10667(const Call& c) { Globals& G = *now_; (void)c;     Value sd_67112 = c[0]; Value X_67113 = c[1]; 
return Value((116.0 + (16.0 * num(({ const Value t144339[] = {sd_67112, Value(1424.0), Value((num(X_67113) / 1500.0))}; call(G.noise_261, undefined, t144339, uint32_t(3)); })))));
}
// lyingDog 66959
Value w10937(const Call& c) { Globals& G = *now_; (void)c;     Value K_68399 = c[0]; Value P15_68400 = c[1]; Value a2_68401 = c[2]; Value seed2_68402 = c[3]; 
Value col_68403 = ({ const Value t147472 = K_68399; ({ const Value t147473[] = {({ const Value t147474 = K_68399; ({ const Value t147475[] = {({ const Value t147476 = get(K_68399, NM(192), SITE(100089)); ({ const Value t147477[] = {({ Value t147478 = listed({listed({Value(150.0), Value(112.0), Value(74.0)}), listed({Value(64.0), Value(56.0), Value(52.0)}), listed({Value(196.0), Value(176.0), Value(142.0)})}); element(t147478, Jmod(num(seed2_68402), 3.0)); })}; invoke(t147476, NM(297), SITE(100090), t147477, uint32_t(1)); }); }), get(get(K_68399, NM(192), SITE(100091)), NM(79), SITE(100092)), Value(0.15)}; invoke(t147474, NM(264), SITE(100093), t147475, uint32_t(3)); }); })}; invoke(t147472, NM(263), SITE(100094), t147473, uint32_t(1)); }); }); double b_68404 = (0.01 * std::sin(num(add(Value((num(get(K_68399, NM(154), SITE(100095))) * 2.1)), seed2_68402)))); double up6_68405 = ((std::sin(num(add(Value((num(get(K_68399, NM(154), SITE(100096))) * 0.23)), seed2_68402))) > 0.72) ? 0.14 : 0.0); double tail3_68406 = (truthy(up6_68405) ? (0.05 * std::sin((num(get(K_68399, NM(154), SITE(100097))) * 14.0))) : 0.0);
(void)({ const Value t147479 = P15_68400; ({ const Value t147480[] = {listed({listed({listed({Value((num(a2_68401) - 0.4)), Value(0.09)}), listed({Value((num(a2_68401) - 0.62)), Value((0.05 + tail3_68406))}), listed({Value((num(a2_68401) - 0.72)), Value((0.1 + tail3_68406))})})}), col_68403, Value(Jmax(1.2, (0.05 * num(get(P15_68400, NM(265), SITE(100098))))))}; invoke(t147479, NM(276), SITE(100099), t147480, uint32_t(3)); }); });
(void)({ const Value t147481 = P15_68400; ({ const Value t147482[] = {listed({listed({Value((num(a2_68401) - 0.44)), Value(0.01)}), listed({Value((num(a2_68401) - 0.48)), Value(0.12)}), listed({Value((num(a2_68401) - 0.4)), Value(0.22)}), listed({Value((num(a2_68401) - 0.26)), Value((0.265 + b_68404))}), listed({Value((num(a2_68401) - 0.05)), Value((0.24 + b_68404))}), listed({add(a2_68401, Value(0.14)), Value((0.25 + b_68404))}), listed({add(a2_68401, Value(0.24)), Value(0.22)}), listed({add(a2_68401, Value(0.28)), Value(0.1)}), listed({add(a2_68401, Value(0.5)), Value(0.06)}), listed({add(a2_68401, Value(0.5)), Value(0.01)})}), col_68403}; invoke(t147481, NM(275), SITE(100100), t147482, uint32_t(2)); }); });
(void)({ const Value t147483 = P15_68400; ({ const Value t147484[] = {listed({listed({listed({Value((num(a2_68401) - 0.1)), Value(0.02)}), listed({Value((num(a2_68401) - 0.2)), Value(0.11)}), listed({Value((num(a2_68401) - 0.36)), Value(0.1)})})}), ({ const Value t147485 = K_68399; ({ const Value t147486[] = {G.BLACK8_2160, Value(0.3)}; invoke(t147485, NM(263), SITE(100101), t147486, uint32_t(2)); }); }), Value(0.9)}; invoke(t147483, NM(276), SITE(100102), t147484, uint32_t(3)); }); });
{
double h4_68407 = (up6_68405 * 0.9);
(void)({ const Value t147487 = P15_68400; ({ const Value t147488[] = {listed({listed({add(a2_68401, Value(0.14)), Value(0.2)}), listed({add(a2_68401, Value(0.17)), Value((0.3 + h4_68407))}), listed({add(a2_68401, Value(0.25)), Value((0.36 + h4_68407))}), listed({add(a2_68401, Value(0.35)), Value((0.35 + h4_68407))}), listed({add(a2_68401, Value(0.41)), Value((0.27 + h4_68407))}), listed({add(a2_68401, Value(0.55)), Value((0.24 + h4_68407))}), listed({add(a2_68401, Value(0.57)), Value((0.18 + h4_68407))}), listed({add(a2_68401, Value(0.52)), Value((0.14 + h4_68407))}), listed({add(a2_68401, Value(0.34)), Value((0.12 + h4_68407))}), listed({add(a2_68401, Value(0.24)), Value(0.1)})}), col_68403}; invoke(t147487, NM(275), SITE(100103), t147488, uint32_t(2)); }); });
(void)({ const Value t147489 = P15_68400; ({ const Value t147490[] = {listed({listed({add(a2_68401, Value(0.22)), Value((0.34 + h4_68407))}), listed({add(a2_68401, Value(0.16)), Value((0.2 + h4_68407))}), listed({add(a2_68401, Value(0.22)), Value((0.15 + h4_68407))}), listed({add(a2_68401, Value(0.28)), Value((0.3 + h4_68407))})}), ({ const Value t147491 = K_68399; ({ const Value t147492[] = {({ const Value t147493 = K_68399; ({ const Value t147494[] = {({ const Value t147495 = get(K_68399, NM(192), SITE(100104)); ({ const Value t147496[] = {({ Value t147497 = listed({listed({Value(118.0), Value(84.0), Value(54.0)}), listed({Value(44.0), Value(38.0), Value(36.0)}), listed({Value(160.0), Value(138.0), Value(106.0)})}); element(t147497, Jmod(num(seed2_68402), 3.0)); })}; invoke(t147495, NM(297), SITE(100105), t147496, uint32_t(1)); }); }), get(get(K_68399, NM(192), SITE(100106)), NM(79), SITE(100107)), Value(0.15)}; invoke(t147493, NM(264), SITE(100108), t147494, uint32_t(3)); }); })}; invoke(t147491, NM(263), SITE(100109), t147492, uint32_t(1)); }); }), Value(false)}; invoke(t147489, NM(275), SITE(100110), t147490, uint32_t(3)); }); });
(void)({ const Value t147498 = P15_68400; ({ const Value t147499[] = {add(a2_68401, Value(0.56)), Value((0.22 + h4_68407)), Value(0.022), ({ const Value t147500 = K_68399; ({ const Value t147501[] = {G.BLACK8_2160, Value(0.8)}; invoke(t147500, NM(263), SITE(100111), t147501, uint32_t(2)); }); })}; invoke(t147498, NM(262), SITE(100112), t147499, uint32_t(4)); }); });
(void)({ const Value t147502 = P15_68400; ({ const Value t147503[] = {listed({listed({listed({add(a2_68401, Value(0.37)), Value((0.27 + h4_68407))}), listed({add(a2_68401, Value(0.41)), Value((0.265 + h4_68407))})})}), ({ const Value t147504 = K_68399; ({ const Value t147505[] = {G.BLACK8_2160, Value(0.6)}; invoke(t147504, NM(263), SITE(100113), t147505, uint32_t(2)); }); }), Value(0.9)}; invoke(t147502, NM(276), SITE(100114), t147503, uint32_t(3)); }); });
}
return undefined;
}
// palmtree 67622
Value w11024(const Call& c) { Globals& G = *now_; (void)c;     Value s2_68853 = c[0]; 
double lean5_68854 = ((num(({ const Value t148510[] = {s2_68853, Value(1.0)}; call(G.hash_260, undefined, t148510, uint32_t(2)); })) - 0.5) * 0.06); Value m3_68855 = listed({listed({listed({Value((-0.013)), Value(0.0)}), listed({Value(((lean5_68854 * 0.4) - 0.01)), Value(0.5)}), listed({Value((lean5_68854 - 0.009)), Value(0.9)}), listed({Value((lean5_68854 + 0.009)), Value(0.9)}), listed({Value(((lean5_68854 * 0.4) + 0.01)), Value(0.5)}), listed({Value(0.015), Value(0.0)})}), ({ const Value t148511[] = {s2_68853, Value(lean5_68854), Value(0.865), Value(0.024), Value(0.05), Value(8.0), Value(0.9)}; call(G.blob_2233, undefined, t148511, uint32_t(7)); })});
{ double e_68857 = 0.0;
for (; (e_68857 < 13.0); (e_68857 = (e_68857 + 1.0))) {
{
double a2_68858 = ((-2.05) + ((4.1 * e_68857) / 12.0)); double L3_68859 = (0.115 * (0.86 + (0.28 * num(({ const Value t148513[] = {s2_68853, Value(e_68857), Value(4.0)}; call(G.hash_260, undefined, t148513, uint32_t(3)); }))))); double x_68860 = (lean5_68854 + (std::sin(a2_68858) * L3_68859)); double y_68861 = (0.915 + ((std::cos(a2_68858) * L3_68859) * 0.8));
(void)({ const Value t148514 = m3_68855; ({ const Value t148515[] = {listed({listed({Value(lean5_68854), Value(0.925)}), listed({add(({ const Value t148516[] = {Value(lean5_68854), Value(x_68860), Value(0.55)}; call(G.mix3_257, undefined, t148516, uint32_t(3)); }), Value(0.012)), add(({ const Value t148517[] = {Value(0.925), Value(y_68861), Value(0.5)}; call(G.mix3_257, undefined, t148517, uint32_t(3)); }), Value(0.016))}), listed({Value(x_68860), Value(y_68861)}), listed({Value((num(({ const Value t148518[] = {Value(lean5_68854), Value(x_68860), Value(0.55)}; call(G.mix3_257, undefined, t148518, uint32_t(3)); })) - 0.012)), Value((num(({ const Value t148519[] = {Value(0.925), Value(y_68861), Value(0.5)}; call(G.mix3_257, undefined, t148519, uint32_t(3)); })) - 0.012))})})}; invoke(t148514, NM(2), SITE(100737), t148515, uint32_t(1)); }); });
}
} }
Value g_68856 = ({ const Value t148520[] = {m3_68855}; call(G.group6_2235, undefined, t148520, uint32_t(1)); });
(void)({ const Value t148521 = listed({element(m3_68855, 0.0)}); set(g_68856, NM(785), t148521, SITE(100738)); t148521; });
return g_68856;
}
// function 70674
Value w11249(const Call& c) { (void)c;     Value a2_69981 = c[0]; 
return listed({listed({a2_69981, Value(0.0)}), listed({a2_69981, Value(7.0)})});
}
// function 70786
Value w11262(const Call& c) { (void)c;   const double a2_70054 = num(c.fn->held_()[0]); const Value h4_70056 = c.fn->held_()[1]; const double w_70055 = num(c.fn->held_()[2]);  Value __70057 = c[0]; Value k_70058 = c[1]; 
return listed({listed({Value(a2_70054), Value(((num(k_70058) * num(h4_70056)) / 6.0))}), listed({Value((a2_70054 + w_70055)), Value(((num(k_70058) * num(h4_70056)) / 6.0))})});
}
// elk 71562
Value w11355(const Call& c) { Globals& G = *now_; (void)c;     Value K_70551 = c[0]; Value q2_70552 = c[1]; Value T5_70553 = c[2]; 
(void)({ const Value t152655[] = {K_70551, q2_70552, TX(1911), Value((4.0 + double(i32((num(({ const Value t152656 = T5_70553; ({ const Value t152657[] = {Value(1.0)}; invoke(t152656, NM(158), SITE(103258), t152657, uint32_t(1)); }); })) * 4.0)) | i32(0.0)))), Value(20.0), made(SHAPE(1748), {TX(1910), listed({TX(7970), TX(7971)}), TX(7972), Value(1.22)})}; call(G.flock_2353, undefined, t152655, uint32_t(6)); });
return undefined;
}
// planepole 71728
Value w11375(const Call& c) { (void)c;     Value K_70655 = c[0]; Value q2_70656 = c[1]; Value T5_70657 = c[2]; 
Value P15_70658 = f139(K_70655, T5_70657, made(SHAPE(231), {Value((less(({ const Value t152901 = T5_70657; ({ const Value t152902[] = {Value(1.0)}; invoke(t152901, NM(158), SITE(103408), t152902, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t152903 = P15_70658; ({ const Value t152904[] = {Value((-1.6)), Value(0.0), Value(3.2), Value(0.7), listed({Value(176.0), Value(166.0), Value(150.0)})}; invoke(t152903, NM(113), SITE(103409), t152904, uint32_t(5)); }); });
(void)({ const Value t152905 = P15_70658; ({ const Value t152906[] = {listed({listed({Value((-0.3)), Value(0.7)}), listed({Value((-0.8)), Value(4.4)}), listed({Value(0.0), Value(4.4)}), listed({Value(0.4), Value(0.7)})}), listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t152905, NM(275), SITE(103410), t152906, uint32_t(2)); }); });

(void)({ const Value t152907 = P15_70658; ({ const Value t152908[] = {f11376(listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-5.4)), Value(0.8)}), listed({Value((-1.0)), Value(1.0)}), listed({Value(0.6), Value(1.5)}), listed({Value(2.0), Value(1.1)}), listed({Value(6.0), Value(0.2)}), listed({Value(2.0), Value((-0.5))}), listed({Value((-5.0)), Value((-0.4))})})), listed({Value(176.0), Value(182.0), Value(186.0)})}; invoke(t152907, NM(275), SITE(103411), t152908, uint32_t(2)); }); });
(void)({ const Value t152909 = P15_70658; ({ const Value t152910[] = {f11376(listed({listed({Value((-5.8)), Value(0.5)}), listed({Value((-6.6)), Value(2.9)}), listed({Value((-5.4)), Value(2.9)}), listed({Value((-3.6)), Value(0.8)})})), listed({Value(156.0), Value(162.0), Value(168.0)})}; invoke(t152909, NM(275), SITE(103412), t152910, uint32_t(2)); }); });
(void)({ const Value t152911 = P15_70658; ({ const Value t152912[] = {f11376(listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-4.4)), Value((-0.4))}), listed({Value(1.0), Value(0.1)}), listed({Value(1.6), Value(0.3)})})), listed({Value(140.0), Value(146.0), Value(152.0)}), Value(false)}; invoke(t152911, NM(275), SITE(103413), t152912, uint32_t(3)); }); });
(void)({ const Value t152913 = P15_70658; ({ const Value t152914[] = {f11376(listed({listed({Value((-0.2)), Value(1.1)}), listed({Value(0.6), Value(1.5)}), listed({Value(1.6), Value(1.15)})})), listed({Value(70.0), Value(90.0), Value(104.0)}), Value(false)}; invoke(t152913, NM(275), SITE(103414), t152914, uint32_t(3)); }); });
(void)({ const Value t152915 = P15_70658; ({ Arr* t152916 = array(4); spread(t152916, element(f11376(listed({listed({Value((-3.0)), Value(0.4)})})), 0.0)); t152916->push(Value(0.32)); t152916->push(listed({Value(60.0), Value(90.0), Value(140.0)})); t152916->push(Value(false)); const Value t152916r = invoke(t152915, NM(262), SITE(103415), t152916->a, uint32_t(t152916->n)); keep(t152916); t152916r; }); });
return undefined;
}
// function 73515
Value w11517(const Call& c) { (void)c;     const Value t154942 = listOf(c[0]); Value a2_71502 = element(t154942, 0.0); Value b_71503 = element(t154942, 1.0); 
return listed({a2_71502, Value((num(b_71503) - 0.008))});
}
// table6 73980
Value w11590(const Call& c) { (void)c;     Value K_71768 = c[0]; Value P15_71769 = c[1]; Value T5_71770 = c[2]; Value x_71771 = c[3]; Value w_71772 = c[4]; Value wood4_71773 = c[5]; 
(void)({ const Value t155304 = P15_71769; ({ const Value t155305[] = {Value((num(x_71771) - (num(w_71772) / 2.0))), Value(0.62), w_71772, Value(0.1), wood4_71773}; invoke(t155304, NM(113), SITE(104750), t155305, uint32_t(5)); }); });
(void)({ const Value t155306 = P15_71769; ({ const Value t155307[] = {listed({listed({listed({Value(((num(x_71771) - (num(w_71772) / 2.0)) + 0.1)), Value(0.0)}), listed({Value(((num(x_71771) - (num(w_71772) / 2.0)) + 0.1)), Value(0.62)})}), listed({listed({Value((num(add(x_71771, Value((num(w_71772) / 2.0)))) - 0.1)), Value(0.0)}), listed({Value((num(add(x_71771, Value((num(w_71772) / 2.0)))) - 0.1)), Value(0.62)})})}), wood4_71773, Value(Jmax(1.2, (0.08 * num(get(P15_71769, NM(265), SITE(104751))))))}; invoke(t155306, NM(276), SITE(104752), t155307, uint32_t(3)); }); });
return undefined;
}
// guineas 74081
Value w11616(const Call& c) { Globals& G = *now_; (void)c;     Value K_71879 = c[0]; Value q2_71880 = c[1]; Value T5_71881 = c[2]; 
(void)({ Value t155485 = ({ const Value t155484[] = {T5_71881, Value(1.0), Value(6.0), Value(11.0)}; call(G.some_2437, undefined, t155484, uint32_t(4)); }); f2760(K_71879, q2_71880, T5_71881, TX(1204), t155485, 0.55, 0.55, 26.0, made(SHAPE(1776), {Value(function(w11617, "each", 1, {K_71879}, 2))})); });
return undefined;
}
// meerkats 74132
Value w11632(const Call& c) { Globals& G = *now_; (void)c;     Value K_71929 = c[0]; Value q2_71930 = c[1]; Value T5_71931 = c[2]; 
Value P15_71932 = ({ const Value t155550[] = {K_71929, q2_71930, T5_71931}; call(G.straight2_2436, undefined, t155550, uint32_t(3)); }); Value n3_71933 = ({ const Value t155551[] = {T5_71931, Value(1.0), Value(3.0), Value(6.0)}; call(G.some_2437, undefined, t155551, uint32_t(4)); });
(void)({ const Value t155552 = P15_71932; ({ const Value t155553[] = {listed({listed({Value((-1.8)), Value(0.0)}), listed({Value((-1.0)), Value(0.2)}), listed({Value(0.0), Value(0.27)}), listed({Value(1.1), Value(0.18)}), listed({Value(1.9), Value(0.0)})}), ({ const Value t155554 = T5_71931; ({ const Value t155555[] = {listed({Value(196.0), Value(128.0), Value(84.0)})}; invoke(t155554, NM(182), SITE(104903), t155555, uint32_t(1)); }); })}; invoke(t155552, NM(275), SITE(104904), t155553, uint32_t(2)); }); });
{ double j_71934 = 0.0;
for (; less(Value(j_71934), n3_71933, 0); (j_71934 = (j_71934 + 1.0))) {
(void)({ const Value t155557 = K_71929; ({ const Value t155558[] = {TX(1217), Value(({ double t155562 = ({ double t155559 = (num(get(q2_71930, NM(78), SITE(104905))) - 1.2); (t155559 + ((j_71934 * 2.6) / num(n3_71933))); }); (t155562 + (0.2 * num(({ const Value t155560 = T5_71931; ({ const Value t155561[] = {Value((20.0 + j_71934))}; invoke(t155560, NM(158), SITE(104906), t155561, uint32_t(1)); }); })))); })), get(q2_71930, NM(139), SITE(104907)), made(SHAPE(1798), {Value(((std::sin(({ double t155563 = (num(get(K_71929, NM(154), SITE(104908))) * 0.7); (t155563 + (j_71934 * 1.7)); })) > 0.0) ? 1.0 : (-1.0))), ({ const Value t155564 = P15_71932; ({ const Value t155565[] = {Value((0.12 + (0.1 * double(i32(j_71934) & i32(1.0)))))}; invoke(t155564, NM(271), SITE(104909), t155565, uint32_t(1)); }); }), Value(1.15)})}; invoke(t155557, NM(1087), SITE(104910), t155558, uint32_t(4)); }); });
} }
return undefined;
}
// charcoal 74336
Value w11663(const Call& c) { Globals& G = *now_; (void)c;     Value K_72095 = c[0]; Value q2_72096 = c[1]; Value T5_72097 = c[2]; 
Value P15_72098 = ({ const Value t156088[] = {K_72095, q2_72096, T5_72097}; call(G.straight2_2436, undefined, t156088, uint32_t(3)); });
{ double e_72099 = 0.0;
for (; (e_72099 < 5.0); (e_72099 = (e_72099 + 1.0))) {
{
double a2_72100 = ((-1.8) + (e_72099 * 0.8)); double h4_72101 = (1.0 + (0.2 * num(({ const Value t156090 = T5_72097; ({ const Value t156091[] = {Value((e_72099 + 5.0))}; invoke(t156090, NM(158), SITE(105237), t156091, uint32_t(1)); }); }))));
(void)({ const Value t156092 = P15_72098; ({ const Value t156093[] = {listed({listed({Value((a2_72100 - 0.3)), Value(0.0)}), listed({Value((a2_72100 - 0.34)), Value((h4_72101 * 0.7))}), listed({Value((a2_72100 - 0.2)), Value(h4_72101)}), listed({Value((a2_72100 + 0.2)), Value(h4_72101)}), listed({Value((a2_72100 + 0.34)), Value((h4_72101 * 0.7))}), listed({Value((a2_72100 + 0.3)), Value(0.0)})}), ({ const Value t156094 = T5_72097; ({ const Value t156095[] = {listed({Value(222.0), Value(214.0), Value(196.0)})}; invoke(t156094, NM(182), SITE(105238), t156095, uint32_t(1)); }); })}; invoke(t156092, NM(275), SITE(105239), t156093, uint32_t(2)); }); });
(void)({ const Value t156096 = P15_72098; ({ const Value t156097[] = {listed({listed({Value((a2_72100 - 0.2)), Value(h4_72101)}), listed({Value((a2_72100 - 0.1)), Value((h4_72101 + 0.2))}), listed({Value((a2_72100 + 0.12)), Value((h4_72101 + 0.2))}), listed({Value((a2_72100 + 0.2)), Value(h4_72101)})}), ({ const Value t156098 = T5_72097; ({ const Value t156099[] = {listed({Value(46.0), Value(44.0), Value(44.0)})}; invoke(t156098, NM(182), SITE(105240), t156099, uint32_t(1)); }); })}; invoke(t156096, NM(275), SITE(105241), t156097, uint32_t(2)); }); });
}
} }
(void)({ const Value t156100[] = {K_72095, ({ const Value t156101[] = {K_72095, get(q2_72096, NM(141), SITE(105242)), Value((-1.3))}; call(G.day10_2419, undefined, t156101, uint32_t(3)); }), Value(function(w11664, "", 0, {K_72095, q2_72096}, 2))}; call(G.show_2421, undefined, t156100, uint32_t(3)); });
return undefined;
}
// wide2 74578
Value w11690(const Call& c) { (void)c;     Value K_72234 = c[0]; Value i_72235 = c[1]; Value a2_72236 = c[2]; Value b_72237 = c[3]; 
return Value((({ Value t156529 = ({ const Value t156527 = K_72234; ({ const Value t156528[] = {add(get(i_72235, NM(78), SITE(105515)), b_72237), get(i_72235, NM(139), SITE(105516))}; invoke(t156527, NM(323), SITE(105517), t156528, uint32_t(2)); }); }); less(t156529, Value((num(get(get(K_72234, NM(113), SITE(105518)), NM(7), SITE(105519))) - 40.0)), 1); }) && ({ Value t156532 = ({ const Value t156530 = K_72234; ({ const Value t156531[] = {add(get(i_72235, NM(78), SITE(105520)), a2_72236), get(i_72235, NM(139), SITE(105521))}; invoke(t156530, NM(323), SITE(105522), t156531, uint32_t(2)); }); }); less(t156532, add(get(K_72234, NM(327), SITE(105523)), Value(40.0)), 0); })));
}
// dam 74596
Value w11693(const Call& c) { Globals& G = *now_; (void)c;     Value K_72255 = c[0]; Value P15_72256 = c[1]; Value mat5_72257 = c[2]; Value x_72258 = c[3]; Value w_72259 = c[4]; 
(void)({ const Value t156559 = P15_72256; ({ const Value t156560[] = {x_72258, Value(0.0), w_72259, Value(1.3), ({ const Value t156561[] = {listed({Value(172.0), Value(162.0), Value(146.0)})}; call(mat5_72257, undefined, t156561, uint32_t(1)); })}; invoke(t156559, NM(113), SITE(105543), t156560, uint32_t(5)); }); });
if (less(get(P15_72256, NM(265), SITE(105544)), Value(3.0), 1)) {
(void)({ const Value t156562 = P15_72256; ({ const Value t156563[] = {listed({listed({listed({x_72258, Value(0.65)}), listed({add(x_72258, w_72259), Value(0.65)})})}), ({ const Value t156564 = K_72255; ({ const Value t156565[] = {G.BLACK9_2426, Value(0.2)}; invoke(t156564, NM(263), SITE(105545), t156565, uint32_t(2)); }); }), Value(0.7)}; invoke(t156562, NM(276), SITE(105546), t156563, uint32_t(3)); }); });
}
(void)({ const Value t156566 = get(K_72255, NM(160), SITE(105547)); invoke(t156566, NM(180), SITE(105548), nullptr, uint32_t(0)); });
(void)({ const Value t156567 = get(K_72255, NM(160), SITE(105549)); ({ const Value t156568[] = {({ const Value t156569 = P15_72256; ({ const Value t156570[] = {add(x_72258, Value((num(w_72259) / 2.0)))}; invoke(t156569, NM(114), SITE(105550), t156570, uint32_t(1)); }); }), ({ const Value t156571 = P15_72256; ({ const Value t156572[] = {Value(1.3)}; invoke(t156571, NM(271), SITE(105551), t156572, uint32_t(1)); }); }), Value(({ double t156573 = (num(w_72259) / 2.0); (t156573 * num(get(P15_72256, NM(265), SITE(105552)))); })), Value(Jmax(1.0, (0.16 * num(get(P15_72256, NM(265), SITE(105553)))))), Value(0.0), Value(0.0), Value(G.TAU38_2423)}; invoke(t156567, NM(181), SITE(105554), t156568, uint32_t(7)); }); });
(void)({ Value t156579 = get(K_72255, NM(160), SITE(105561)); ({ const Value t156578 = ({ const Value t156574 = K_72255; ({ const Value t156575[] = {({ const Value t156576 = K_72255; ({ const Value t156577[] = {get(get(K_72255, NM(192), SITE(105555)), NM(303), SITE(105556)), get(get(K_72255, NM(192), SITE(105557)), NM(13), SITE(105558)), Value(0.4)}; invoke(t156576, NM(264), SITE(105559), t156577, uint32_t(3)); }); })}; invoke(t156574, NM(263), SITE(105560), t156575, uint32_t(1)); }); }); set(t156579, NM(27), t156578, SITE(105562)); t156578; }); });
(void)({ const Value t156580 = get(K_72255, NM(160), SITE(105563)); invoke(t156580, NM(182), SITE(105564), nullptr, uint32_t(0)); });
(void)({ const Value t156581 = get(K_72255, NM(160), SITE(105565)); invoke(t156581, NM(184), SITE(105566), nullptr, uint32_t(0)); });
return undefined;
}
// function 76005
Value w11819(const Call& c) { (void)c;   const Value l_72920 = c.fn->held_()[0]; const Value S37_72919 = c.fn->held_()[1];   
return ({ const Value t158642 = l_72920; ({ const Value t158643[] = {Value(function(w11820, "", 2, {S37_72919}, 2))}; invoke(t158642, NM(21), SITE(106951), t158643, uint32_t(1)); }); });
}
// add3 76876
Value w11952(const Call& c) { Globals& G = *now_; (void)c;     Value name_73423 = c[0]; Value q2_73424 = c[1]; 
for (Walk t159850(listed({TX(246), TX(6871), TX(290), TX(2450), TX(2284), TX(6872), TX(6873)})); t159850.next();) { Value k_73425 = t159850.now();
if (equal(Value(kindOf(element(q2_73424, k_73425))), TX(112))) {
(void)({ const Value t159852 = ({ const Value t159851[] = {element(q2_73424, k_73425)}; call(G.P26_2506, undefined, t159851, uint32_t(1)); }); put(q2_73424, k_73425, t159852); t159852; });
}
}
(void)({ const Value t159854 = G.CARS_1035; const Value t159855 = name_73423; Value t159853 = element(t159854, t159855); if (!truthy(t159853)) { t159853 = q2_73424; put(t159854, t159855, t159853); } t159853; });
return undefined;
}
// function 77579
Value w11973(const Call& c) { (void)c;   const Value r_73541 = c.fn->held_()[0];  Value q2_73565 = c[0]; Value e_73566 = c[1]; 
return add(q2_73565, Value((2.0 * (num(({ const Value t160168[] = {add(Value(5.0), e_73566)}; call(r_73541, undefined, t160168, uint32_t(1)); })) - 0.5))));
}
// function 77718
Value w11982(const Call& c) { (void)c;   const double a2_73661 = num(c.fn->held_()[0]);  Value y_73662 = c[0]; 
return listed({listed({Value(((a2_73661 - 4.1) + (num(y_73662) * 0.12))), y_73662}), listed({Value(a2_73661), Value((num(y_73662) - 0.4))}), listed({Value(((a2_73661 + 4.1) - (num(y_73662) * 0.12))), y_73662})});
}
// planters 78459
Value w12035(const Call& c) { Globals& G = *now_; (void)c;     Value K_74201 = c[0]; Value q2_74202 = c[1]; Value T5_74203 = c[2]; 
Value k_74204 = element(f2850(({ const Value t162175[] = {K_74201}; call(G.dayOf_2511, undefined, t162175, uint32_t(1)); }), undefined), 0.0); bool gold2_74205 = (equal(k_74204, TX(2064)) || equal(k_74204, TX(2065))); double n3_74206 = (4.0 + double(i32((num(({ const Value t162176 = T5_74203; ({ const Value t162177[] = {Value(1.0)}; invoke(t162176, NM(158), SITE(109113), t162177, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double j_74207 = 0.0;
for (; (j_74207 < n3_74206); (j_74207 = (j_74207 + 1.0))) {
{
Value X_74208 = ({ Value t162182 = ({ Value t162179 = get(q2_74202, NM(78), SITE(109114)); add(t162179, Value(((j_74207 - (n3_74206 / 2.0)) * 2.4))); }); add(t162182, Value((0.5 * num(({ const Value t162180 = T5_74203; ({ const Value t162181[] = {Value((3.0 + j_74207))}; invoke(t162180, NM(158), SITE(109115), t162181, uint32_t(1)); }); }))))); }); bool up6_74209 = (std::sin(({ double t162183 = (num(get(K_74201, NM(154), SITE(109116))) * 0.21); (t162183 + (j_74207 * 1.9)); })) > 0.82);
(void)({ const Value t162184[] = {K_74201, X_74208, ({ Value t162185 = get(q2_74202, NM(139), SITE(109117)); add(t162185, Value(double(i32(j_74207) & i32(1.0)))); }), Value(({ double t162186 = (num(get(q2_74202, NM(141), SITE(109118))) * 3.0); (t162186 + j_74207); })), made(SHAPE(1711), {(up6_74209 ? TX(70) : TX(951)), Value((truthy(Jmod(j_74207, 3.0)) ? 1.0 : (-1.0))), Value(0.97)})}; call(G.farmer_2562, undefined, t162184, uint32_t(5)); });
const Value t162188 = listOf(({ const Value t162187[] = {K_74201, add(X_74208, Value(0.9)), get(q2_74202, NM(139), SITE(109119))}; call(G.foot4_2560, undefined, t162187, uint32_t(3)); })); Value x_74210 = element(t162188, 0.0); Value y_74211 = element(t162188, 1.0); Value m3_74212 = element(t162188, 2.0); Value P15_74213 = ({ const Value t162189[] = {K_74201, x_74210, y_74211, m3_74212, get(T5_74203, NM(269), SITE(109120))}; call(G.pen5_2513, undefined, t162189, uint32_t(5)); });
if ((less(m3_74212, Value(3.0), 1) && (Jmod(j_74207, 2.0) == 0.0))) {
(void)({ const Value t162190 = P15_74213; ({ const Value t162191[] = {listed({listed({Value((-0.14)), Value(0.0)}), listed({Value((-0.04)), Value(0.3)}), listed({Value((-0.24)), Value(0.56)}), listed({Value(0.0), Value(0.5)}), listed({Value(0.24), Value(0.56)}), listed({Value(0.06), Value(0.3)}), listed({Value(0.16), Value(0.0)})}), ({ const Value t162192 = T5_74203; ({ const Value t162193[] = {(gold2_74205 ? listed({Value(208.0), Value(172.0), Value(84.0)}) : listed({Value(133.0), Value(158.0), Value(93.0)}))}; invoke(t162192, NM(182), SITE(109121), t162193, uint32_t(1)); }); })}; invoke(t162190, NM(275), SITE(109122), t162191, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// tinlake 80370
Value w12148(const Call& c) { Globals& G = *now_; (void)c;     Value K_75024 = c[0]; Value i_75025 = c[1]; Value T5_75026 = c[2]; 
const Value t164545 = K_75024; needObject(t164545); Value c2_75027 = get(t164545, NM(160), SITE(110609)); Value L3_75028 = get(t164545, NM(192), SITE(110610)); Value css12_75029 = get(t164545, NM(263), SITE(110611)); Value mixc17_75030 = get(t164545, NM(264), SITE(110612)); const Value t164546 = T5_75026; needObject(t164546); Value r_75031 = get(t164546, NM(158), SITE(110613)); Value X_75032 = get(i_75025, NM(78), SITE(110614)); double zf_75033 = 118.0; double zn_75034 = 57.0; Value H6_75035 = ({ const Value t164547 = get(K_75024, NM(79), SITE(110615)); ({ const Value t164548[] = {X_75032, Value(72.0)}; invoke(t164547, NM(54), SITE(110616), t164548, uint32_t(2)); }); }); Value sd_75036 = get(get(K_75024, NM(150), SITE(110617)), NM(137), SITE(110618)); Value pale2_75039 = ({ const Value t164549 = T5_75026; ({ const Value t164550[] = {listed({Value(228.0), Value(220.0), Value(200.0)})}; invoke(t164549, NM(270), SITE(110619), t164550, uint32_t(1)); }); }); Value y02_75040 = element(f12149(0.0, Value(zf_75033), K_75024, X_75032, H6_75035), 1.0); Value y12_75041 = element(f12149(0.0, Value(zn_75034), K_75024, X_75032, H6_75035), 1.0); double m3_75042 = ({ Value t164551 = get(K_75024, NM(202), SITE(110620)); (num(t164551) / num(add(Value(zf_75033), get(K_75024, NM(314), SITE(110621))))); });
{
Value Q6_75058 = ({ const Value t164552[] = {K_75024, ({ const Value t164553 = K_75024; ({ const Value t164554[] = {X_75032, Value(zf_75033)}; invoke(t164553, NM(323), SITE(110622), t164554, uint32_t(2)); }); }), y02_75040, Value(m3_75042), get(T5_75026, NM(49), SITE(110623))}; call(G.pen5_2513, undefined, t164552, uint32_t(5)); });
(void)({ const double t164555 = 0.8; set(c2_75027, NM(183), Value(t164555), SITE(110624)); t164555; });
for (Walk t164556(listed({listed({Value((-46.0)), Value(15.0), Value(6.0)}), listed({Value((-26.0)), Value(19.0), Value(9.5)}), listed({Value((-2.0)), Value(14.0), Value(5.0)}), listed({Value(23.0), Value(21.0), Value(8.5)}), listed({Value(45.0), Value(14.0), Value(5.0)})})); t164556.next();) { const Value t164557 = listOf(t164556.now()); Value a2_75059 = element(t164557, 0.0); Value w_75060 = element(t164557, 1.0); Value h4_75061 = element(t164557, 2.0);
{
double h1_75062 = (num(h4_75061) * (0.7 + (0.5 * num(({ const Value t164558[] = {add(a2_75059, Value(90.0))}; call(r_75031, undefined, t164558, uint32_t(1)); })))));
(void)({ const Value t164559 = Q6_75058; ({ const Value t164560[] = {listed({listed({Value((num(a2_75059) - num(w_75060))), Value((-1.0))}), listed({Value((num(a2_75059) - (num(w_75060) * 0.3))), Value((h1_75062 * 0.8))}), listed({a2_75059, Value(h1_75062)}), listed({add(a2_75059, Value((num(w_75060) * 0.4))), Value((h1_75062 * 0.7))}), listed({add(a2_75059, w_75060), Value((-1.0))})}), pale2_75039}; invoke(t164559, NM(275), SITE(110625), t164560, uint32_t(2)); }); });
(void)({ const Value t164561 = Q6_75058; ({ const Value t164562[] = {listed({listed({a2_75059, Value(h1_75062)}), listed({add(a2_75059, Value((num(w_75060) * 0.4))), Value((h1_75062 * 0.7))}), listed({add(a2_75059, w_75060), Value((-1.0))}), listed({add(a2_75059, Value((num(w_75060) * 0.3))), Value((-1.0))}), listed({add(a2_75059, Value((num(w_75060) * 0.16))), Value((h1_75062 * 0.5))})}), ({ const Value t164563[] = {K_75024, Value(0.1)}; call(G.shade5_2590, undefined, t164563, uint32_t(2)); }), Value(false)}; invoke(t164561, NM(275), SITE(110626), t164562, uint32_t(3)); }); });
(void)({ const Value t164564 = Q6_75058; ({ const Value t164565[] = {listed({listed({listed({Value((num(a2_75059) - (num(w_75060) * 0.2))), Value((h1_75062 * 0.7))}), listed({Value((num(a2_75059) - (num(w_75060) * 0.4))), Value((h1_75062 * 0.2))})}), listed({listed({add(a2_75059, Value((num(w_75060) * 0.1))), Value((h1_75062 * 0.75))}), listed({a2_75059, Value((h1_75062 * 0.25))})})}), ({ const Value t164566[] = {K_75024, Value(0.16)}; call(G.shade5_2590, undefined, t164566, uint32_t(2)); }), Value(0.7)}; invoke(t164564, NM(276), SITE(110627), t164565, uint32_t(3)); }); });
}
}
}
(void)f12150(1.1, c2_75027, sd_75036, i_75025, zn_75034, zf_75033, K_75024, X_75032, H6_75035);
(void)({ const Value t164567 = pale2_75039; set(c2_75027, NM(27), t164567, SITE(110628)); t164567; });
(void)({ const Value t164568 = c2_75027; invoke(t164568, NM(182), SITE(110629), nullptr, uint32_t(0)); });
(void)f12150(1.0, c2_75027, sd_75036, i_75025, zn_75034, zf_75033, K_75024, X_75032, H6_75035);
Value g_75043 = ({ const Value t164569 = c2_75027; ({ const Value t164570[] = {Value(0.0), y02_75040, Value(0.0), y12_75041}; invoke(t164569, NM(295), SITE(110630), t164570, uint32_t(4)); }); }); Value deep4_75044 = ({ const Value t164571[] = {({ const Value t164572 = L3_75028; ({ const Value t164573[] = {listed({Value(58.0), Value(178.0), Value(176.0)})}; invoke(t164572, NM(297), SITE(110631), t164573, uint32_t(1)); }); }), get(L3_75028, NM(79), SITE(110632)), Value((0.1 + (0.6 * (1.0 - num(get(L3_75028, NM(293), SITE(110633)))))))}; call(mixc17_75030, undefined, t164571, uint32_t(3)); });
(void)({ const Value t164574 = g_75043; ({ const Value t164575[] = {Value(0.0), ({ const Value t164576[] = {({ const Value t164577[] = {deep4_75044, get(L3_75028, NM(303), SITE(110634)), Value(0.4)}; call(mixc17_75030, undefined, t164577, uint32_t(3)); })}; call(css12_75029, undefined, t164576, uint32_t(1)); })}; invoke(t164574, NM(45), SITE(110635), t164575, uint32_t(2)); }); });
(void)({ const Value t164578 = g_75043; ({ const Value t164579[] = {Value(1.0), ({ const Value t164580[] = {deep4_75044}; call(css12_75029, undefined, t164580, uint32_t(1)); })}; invoke(t164578, NM(45), SITE(110636), t164579, uint32_t(2)); }); });
(void)({ const Value t164581 = g_75043; set(c2_75027, NM(27), t164581, SITE(110637)); t164581; });
(void)({ const Value t164582 = c2_75027; invoke(t164582, NM(182), SITE(110638), nullptr, uint32_t(0)); });
(void)({ const Value t164584 = ({ const Value t164583[] = {get(K_75024, NM(49), SITE(110639)), Value(0.4)}; call(css12_75029, undefined, t164583, uint32_t(2)); }); set(c2_75027, NM(179), t164584, SITE(110640)); t164584; });
(void)({ const Value t164585 = c2_75027; invoke(t164585, NM(184), SITE(110641), nullptr, uint32_t(0)); });
{ double e_75063 = 0.0;
for (; (e_75063 < 14.0); (e_75063 = (e_75063 + 1.0))) {
{
const Value t164591 = listOf(({ double t164590 = ((num(({ const Value t164587[] = {Value(e_75063)}; call(r_75031, undefined, t164587, uint32_t(1)); })) - 0.5) * 80.0); f12149(t164590, ({ const Value t164588[] = {Value((zn_75034 + 9.0)), Value((zf_75033 - 16.0)), ({ const Value t164589[] = {Value((e_75063 + 10.0))}; call(r_75031, undefined, t164589, uint32_t(1)); })}; call(G.mix3_257, undefined, t164588, uint32_t(3)); }), K_75024, X_75032, H6_75035); })); Value px4_75064 = element(t164591, 0.0); Value py3_75065 = element(t164591, 1.0);
(void)({ const Value t164594 = ({ const Value t164592[] = {({ const Value t164593[] = {get(L3_75028, NM(49), SITE(110642)), G.WHITE14_2585, Value((0.5 * num(get(L3_75028, NM(293), SITE(110643)))))}; call(mixc17_75030, undefined, t164593, uint32_t(3)); }), Value(0.34)}; call(css12_75029, undefined, t164592, uint32_t(2)); }); set(c2_75027, NM(27), t164594, SITE(110644)); t164594; });
(void)({ const Value t164595 = c2_75027; ({ const Value t164596[] = {add(px4_75064, Value((2.0 * std::sin(({ double t164597 = (num(get(K_75024, NM(154), SITE(110645))) * 0.6); (t164597 + e_75063); }))))), py3_75065, Value((6.0 + (9.0 * num(({ const Value t164598[] = {Value((e_75063 + 20.0))}; call(r_75031, undefined, t164598, uint32_t(1)); }))))), Value(0.9)}; invoke(t164595, NM(46), SITE(110646), t164596, uint32_t(4)); }); });
}
} }
double zz_75045 = 84.0; const Value t164600 = listOf(f12149(((num(({ const Value t164599[] = {Value(30.0)}; call(r_75031, undefined, t164599, uint32_t(1)); })) - 0.5) * 56.0), Value(zz_75045), K_75024, X_75032, H6_75035)); Value px3_75046 = element(t164600, 0.0); Value py2_75047 = element(t164600, 1.0); Value P15_75048 = ({ const Value t164601[] = {K_75024, px3_75046, py2_75047, Value(({ Value t164602 = get(K_75024, NM(202), SITE(110647)); (num(t164602) / num(add(Value(zz_75045), get(K_75024, NM(314), SITE(110648))))); })), get(T5_75026, NM(49), SITE(110649)), Value((less(({ const Value t164603[] = {Value(31.0)}; call(r_75031, undefined, t164603, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_2513, undefined, t164601, uint32_t(6)); }); Value rust2_75049 = ({ const Value t164604 = T5_75026; ({ const Value t164605[] = {listed({Value(156.0), Value(96.0), Value(70.0)})}; invoke(t164604, NM(270), SITE(110650), t164605, uint32_t(1)); }); });
(void)({ const Value t164606[] = {K_75024, px3_75046, py2_75047, Value((10.0 * num(get(P15_75048, NM(265), SITE(110651))))), Value((1.6 * num(get(P15_75048, NM(265), SITE(110652)))))}; call(G.mirrorOf_2566, undefined, t164606, uint32_t(5)); });
(void)({ const Value t164607 = P15_75048; ({ const Value t164608[] = {Value((-9.0)), Value((-0.2)), Value(18.0), Value(1.5), rust2_75049}; invoke(t164607, NM(113), SITE(110653), t164608, uint32_t(5)); }); });
(void)({ const Value t164609 = P15_75048; ({ const Value t164610[] = {Value((-6.0)), Value(1.3), Value(10.0), Value(5.0), ({ const Value t164611 = T5_75026; ({ const Value t164612[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t164611, NM(270), SITE(110654), t164612, uint32_t(1)); }); })}; invoke(t164609, NM(113), SITE(110655), t164610, uint32_t(5)); }); });
(void)({ const Value t164613 = P15_75048; ({ const Value t164614[] = {listed({listed({Value((-6.7)), Value(6.2)}), listed({Value((-1.0)), Value(8.4)}), listed({Value(4.7), Value(6.2)})}), rust2_75049}; invoke(t164613, NM(275), SITE(110656), t164614, uint32_t(2)); }); });
(void)({ const Value t164615 = P15_75048; ({ const Value t164616[] = {listed({listed({listed({Value(6.4), Value(1.3)}), listed({Value(12.4), Value(7.6)}), listed({Value(5.0), Value(5.4)})}), listed({listed({Value(6.4), Value(1.3)}), listed({Value(5.0), Value(7.2)})}), listed({listed({Value(12.4), Value(7.6)}), listed({Value(13.8), Value((-0.2))})}), listed({listed({Value((-6.0)), Value(4.0)}), listed({Value((-12.0)), Value(6.8)}), listed({Value((-12.8)), Value(0.2)})})}), rust2_75049, Value(Jmax(1.1, (0.36 * num(get(P15_75048, NM(265), SITE(110657))))))}; invoke(t164615, NM(276), SITE(110658), t164616, uint32_t(3)); }); });
{ double e_75066 = 0.0;
for (; (e_75066 < 4.0); (e_75066 = (e_75066 + 1.0))) {
(void)({ const Value t164618 = P15_75048; ({ const Value t164619[] = {Value(((-5.0) + (e_75066 * 2.3))), Value(3.2), Value(1.2), Value(1.2), ({ const Value t164620[] = {K_75024, Value(0.5)}; call(G.shade5_2590, undefined, t164620, uint32_t(2)); }), Value(false)}; invoke(t164618, NM(113), SITE(110659), t164619, uint32_t(6)); }); });
} }
if (less(get(L3_75028, NM(224), SITE(110660)), Value(0.01), 1)) {
(void)({ const Value t164621[] = {K_75024, P15_75048, listed({listed({Value(0.0), Value(6.0)})}), G.WARM15_2586, Value(0.7), Value(2.0)}; call(G.lampRow_2569, undefined, t164621, uint32_t(6)); });
}
return undefined;
}
// flip 80951
Value w12193(const Call& c) { (void)c;     Value T5_75426 = c[0]; Value t165673 = c[1]; if (t165673.undef()) t165673 = Value(1.0); Value n3_75427 = t165673; 
return Value((less(({ const Value t165674 = T5_75426; ({ const Value t165675[] = {n3_75427}; invoke(t165674, NM(158), SITE(111340), t165675, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)));
}
// q2 81717
Value f12245(double k_75758, Value i_75740, Box* y_75747, Box* e_75748) { Globals& G = *now_; 
return ({ const Value t166514[] = {get(i_75740, NM(137), SITE(111775)), Value(((num(y_75747->v) * 20.0) + k_75758)), e_75748->v}; call(G.hash_260, undefined, t166514, uint32_t(3)); });
}
// function 81922
Value w12264(const Call& c) { (void)c;   const Value K_75899 = c.fn->held_()[0]; const Value i_75900 = c.fn->held_()[1];   
(void)({ const Value t167007 = K_75899; ({ const Value t167008[] = {Value((num(get(i_75900, NM(78), SITE(112056))) - 3.0)), Value((num(get(i_75900, NM(139), SITE(112057))) - 1.2)), ({ Obj* t167009 = object(3); copyInto(t167009, ({ const Value t167010 = K_75899; ({ const Value t167011[] = {get(i_75900, NM(137), SITE(112058))}; invoke(t167010, NM(379), SITE(112059), t167011, uint32_t(1)); }); })); t167009->put(NM(144), TX(951)); t167009->put(NM(145), Value(1.0)); Value{t167009}; })}; invoke(t167007, NM(157), SITE(112060), t167008, uint32_t(3)); }); });
(void)({ const Value t167012 = K_75899; ({ const Value t167013[] = {add(get(i_75900, NM(78), SITE(112061)), Value(4.6)), Value((num(get(i_75900, NM(139), SITE(112062))) - 1.2)), ({ Obj* t167014 = object(3); copyInto(t167014, ({ const Value t167015 = K_75899; ({ const Value t167016[] = {add(get(i_75900, NM(137), SITE(112063)), Value(1.0))}; invoke(t167015, NM(379), SITE(112064), t167016, uint32_t(1)); }); })); t167014->put(NM(144), TX(951)); t167014->put(NM(145), Value((-1.0))); Value{t167014}; })}; invoke(t167012, NM(157), SITE(112065), t167013, uint32_t(3)); }); });
(void)({ const Value t167017 = K_75899; ({ const Value t167018[] = {add(get(i_75900, NM(78), SITE(112066)), Value(13.6)), Value((num(get(i_75900, NM(139), SITE(112067))) - 1.0)), ({ Obj* t167019 = object(4); copyInto(t167019, ({ const Value t167020 = K_75899; ({ const Value t167021[] = {add(get(i_75900, NM(137), SITE(112068)), Value(2.0))}; invoke(t167020, NM(379), SITE(112069), t167021, uint32_t(1)); }); })); t167019->put(NM(144), TX(1197)); t167019->put(NM(718), TX(2055)); t167019->put(NM(145), Value((-1.0))); Value{t167019}; })}; invoke(t167017, NM(157), SITE(112070), t167018, uint32_t(3)); }); });
return undefined;
}
// coralruins 81961
Value w12266(const Call& c) { Globals& G = *now_; (void)c;     Value K_75920 = c[0]; Value i_75921 = c[1]; Value T5_75922 = c[2]; 
const Value t167084 = T5_75922; needObject(t167084); Value r_75923 = get(t167084, NM(158), SITE(112110)); Value P15_75924 = ({ const Value t167085[] = {K_75920, T5_75922, ({ const Value t167086[] = {T5_75922}; call(G.flip_2630, undefined, t167086, uint32_t(1)); }), Value(2.0)}; call(G.P02_2627, undefined, t167085, uint32_t(4)); }); Value st4_75925 = ({ const Value t167087 = T5_75922; ({ const Value t167088[] = {listed({Value(176.0), Value(164.0), Value(142.0)})}; invoke(t167087, NM(270), SITE(112111), t167088, uint32_t(1)); }); }); Value dk_75926 = ({ const Value t167089 = K_75920; ({ const Value t167090[] = {({ const Value t167091 = K_75920; ({ const Value t167092[] = {G.BLACK13_2624, get(get(K_75920, NM(192), SITE(112112)), NM(79), SITE(112113)), Value(0.5)}; invoke(t167091, NM(264), SITE(112114), t167092, uint32_t(3)); }); }), Value(0.8)}; invoke(t167089, NM(263), SITE(112115), t167090, uint32_t(2)); }); });
(void)({ const Value t167093 = P15_75924; ({ const Value t167094[] = {listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-20.0)), Value(4.6)}), listed({Value((-17.0)), Value(5.0)}), listed({Value((-14.0)), Value(4.0)}), listed({Value((-11.0)), Value(5.4)}), listed({Value((-4.0)), Value(5.2)}), listed({Value((-3.0)), Value(6.2)}), listed({Value(3.0), Value(6.0)}), listed({Value(4.0), Value(3.6)}), listed({Value(9.0), Value(4.0)}), listed({Value(13.0), Value(2.4)}), listed({Value(16.0), Value(2.8)}), listed({Value(18.0), Value(0.0)})}), st4_75925}; invoke(t167093, NM(275), SITE(112116), t167094, uint32_t(2)); }); });
for (Walk t167095(listed({listed({Value((-15.6)), Value(0.8), Value(2.6)}), listed({Value((-8.0)), Value(1.1), Value(3.4)}), listed({Value(0.0), Value(1.4), Value(4.2)}), listed({Value(8.0), Value(0.9), Value(2.8)})})); t167095.next();) { const Value t167096 = listOf(t167095.now()); Value a2_75927 = element(t167096, 0.0); Value w_75928 = element(t167096, 1.0); Value h4_75929 = element(t167096, 2.0);
(void)({ const Value t167097 = P15_75924; ({ const Value t167098[] = {listed({listed({Value((num(a2_75927) - num(w_75928))), Value(0.0)}), listed({Value((num(a2_75927) - num(w_75928))), Value((num(h4_75929) - num(w_75928)))}), listed({Value((num(a2_75927) - (num(w_75928) * 0.7))), Value((num(h4_75929) - (num(w_75928) * 0.3)))}), listed({a2_75927, h4_75929}), listed({add(a2_75927, Value((num(w_75928) * 0.7))), Value((num(h4_75929) - (num(w_75928) * 0.3)))}), listed({add(a2_75927, w_75928), Value((num(h4_75929) - num(w_75928)))}), listed({add(a2_75927, w_75928), Value(0.0)})}), dk_75926}; invoke(t167097, NM(275), SITE(112117), t167098, uint32_t(2)); }); });
}
(void)({ const Value t167099 = P15_75924; ({ const Value t167100[] = {Value(20.0), Value(0.0), Value(1.4), Value(7.4), st4_75925}; invoke(t167099, NM(113), SITE(112118), t167100, uint32_t(5)); }); });
{ double e_75930 = 0.0;
for (; (e_75930 < 3.0); (e_75930 = (e_75930 + 1.0))) {
(void)({ const Value t167102 = P15_75924; ({ const Value t167103[] = {Value(20.7), Value((5.0 + (e_75930 * 0.8))), Value(0.2), ({ const Value t167104 = T5_75922; ({ const Value t167105[] = {listed({Value(106.0), Value(142.0), Value(156.0)})}; invoke(t167104, NM(270), SITE(112119), t167105, uint32_t(1)); }); })}; invoke(t167102, NM(262), SITE(112120), t167103, uint32_t(4)); }); });
} }
(void)({ const Value t167106 = P15_75924; ({ const Value t167107[] = {listed({listed({Value(19.8), Value(7.4)}), listed({Value(20.7), Value(8.6)}), listed({Value(21.6), Value(7.4)})}), st4_75925}; invoke(t167106, NM(275), SITE(112121), t167107, uint32_t(2)); }); });
for (Walk t167108(listed({listed({Value((-13.4)), Value(0.1), Value(0.22)}), listed({Value((-12.2)), Value(1.2), Value(0.16)}), listed({Value((-11.2)), Value(0.0), Value(0.3)}), listed({Value((-10.0)), Value(0.8), Value(0.16)}), listed({Value((-9.0)), Value(0.1), Value(0.2)})})); t167108.next();) { const Value t167109 = listOf(t167108.now()); Value a2_75931 = element(t167109, 0.0); Value b_75932 = element(t167109, 1.0); Value w_75933 = element(t167109, 2.0);
(void)({ const Value t167110 = P15_75924; ({ const Value t167111[] = {listed({listed({listed({Value(((-11.0) + (num(add(a2_75931, Value(11.0))) * 0.2))), Value(3.6)}), listed({Value(((-11.0) + (num(add(a2_75931, Value(11.0))) * 0.7))), Value(2.4)}), listed({a2_75931, b_75932})})}), ({ const Value t167112 = T5_75922; ({ const Value t167113[] = {listed({Value(134.0), Value(120.0), Value(100.0)})}; invoke(t167112, NM(270), SITE(112122), t167113, uint32_t(1)); }); }), Value(Jmax(1.0, (num(w_75933) * num(get(P15_75924, NM(265), SITE(112123))))))}; invoke(t167110, NM(276), SITE(112124), t167111, uint32_t(3)); }); });
}
(void)({ double t167117 = ({ Value t167114 = get(i_75921, NM(78), SITE(112125)); (num(t167114) - (num(get(P15_75924, NM(145), SITE(112126))) * 11.0)); }); Value t167118 = add(get(i_75921, NM(139), SITE(112127)), Value(0.4)); double t167119 = double(i32(num(get(i_75921, NM(137), SITE(112128)))) & i32(7.0)); Value t167120 = get(T5_75922, NM(270), SITE(112129)); Value t167121 = ({ 0.0; undefined; }); f2757(K_75920, TX(8131), Value(t167117), t167118, Value(12.0), Value(t167119), t167120, t167121, ({ const Value t167115 = P15_75924; ({ const Value t167116[] = {Value(3.4)}; invoke(t167115, NM(271), SITE(112130), t167116, uint32_t(1)); }); })); });
{ double e_75934 = 0.0;
for (; (e_75934 < 6.0); (e_75934 = (e_75934 + 1.0))) {
(void)({ const Value t167123 = P15_75924; ({ const Value t167124[] = {({ const Value t167125[] = {({ Value t167126 = get(i_75921, NM(137), SITE(112131)); add(t167126, Value(e_75934)); }), Value(((-18.0) + (e_75934 * 7.0))), Value(0.5), Value(1.6), Value(0.8), Value(11.0), Value(0.35)}; call(G.blob2_2527, undefined, t167125, uint32_t(7)); }), ({ const Value t167127 = T5_75922; ({ const Value t167128[] = {listed({Value(100.0), Value(116.0), Value(73.0)})}; invoke(t167127, NM(270), SITE(112132), t167128, uint32_t(1)); }); }), Value(false)}; invoke(t167123, NM(275), SITE(112133), t167124, uint32_t(3)); }); });
} }
(void)({ r_75923; undefined; });
return undefined;
}
// species 82680
Value w12349(const Call& c) { (void)c;     Value r_76375 = c[0]; 
return (less(r_76375, Value(0.8), 0) ? listed({TX(8271), Value(0.4), Value(1.0)}) : (less(r_76375, Value(0.9), 0) ? listed({TX(257), Value(0.4), Value(0.9)}) : (less(r_76375, Value(0.94), 0) ? listed({TX(8132), Value(1.2), Value(2.6)}) : (less(r_76375, Value(0.98), 0) ? listed({TX(2112), Value(1.8), Value(3.6)}) : listed({TX(8157), Value(3.0), Value(5.5)})))));
}
// function 84138
Value w12446(const Call& c) { (void)c;     Value __76638 = c[0]; Value e_76639 = c[1]; 
return listed({Value(((-16.0) + (num(e_76639) * 4.0))), Value(2.4)});
}
// function 86140
Value w12592(const Call& c) { (void)c;     Value __77351 = c[0]; Value e_77352 = c[1]; 
return listed({Value(((-22.0) + (num(e_77352) * 1.32))), Value(6.1)});
}
// guardtower 86529
Value w12621(const Call& c) { Globals& G = *now_; (void)c;     Value K_77589 = c[0]; Value q2_77590 = c[1]; Value T5_77591 = c[2]; 
const Value t171474 = T5_77591; needObject(t171474); Value r_77592 = get(t171474, NM(158), SITE(114640)); Value m3_77593 = get(t171474, NM(265), SITE(114641)); Value P15_77594 = ({ const Value t171475[] = {K_77589, T5_77591}; call(G.small6_2759, undefined, t171475, uint32_t(2)); }); Value f3_77595 = get(T5_77591, NM(182), SITE(114642)); Value a2_77596 = ({ Value t171477 = G.SHADE_2754; element(t171477, double(i32((num(({ const Value t171476[] = {Value(1.0)}; call(r_77592, undefined, t171476, uint32_t(1)); })) * 6.0)) | i32(0.0))); }); Value b_77597 = ({ Value t171479 = G.PASTEL_2751; element(t171479, double(i32((num(({ const Value t171478[] = {Value(2.0)}; call(r_77592, undefined, t171478, uint32_t(1)); })) * 8.0)) | i32(0.0))); }); bool day_2_77598 = (less(get(get(K_77589, NM(192), SITE(114643)), NM(224), SITE(114644)), Value(0.4), 0) && less(get(get(K_77589, NM(151), SITE(114645)), NM(134), SITE(114646)), Value(0.4), 0));
(void)({ const Value t171480 = T5_77591; ({ const Value t171481[] = {get(T5_77591, NM(7), SITE(114647)), get(T5_77591, NM(8), SITE(114648)), Value(2.4)}; invoke(t171480, NM(341), SITE(114649), t171481, uint32_t(3)); }); });
(void)({ const Value t171482 = P15_77594; ({ const Value t171483[] = {listed({listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.3)), Value(1.7)})}), listed({listed({Value(1.5), Value(0.0)}), listed({Value(1.3), Value(1.7)})}), listed({listed({Value((-1.5)), Value(0.1)}), listed({Value(1.3), Value(1.6)})}), listed({listed({Value(1.5), Value(0.1)}), listed({Value((-1.3)), Value(1.6)})}), listed({listed({Value(1.6), Value(1.7)}), listed({Value(3.4), Value(0.0)})}), listed({listed({Value(2.0), Value(1.7)}), listed({Value(3.8), Value(0.0)})})}), ({ const Value t171484[] = {listed({Value(226.0), Value(220.0), Value(204.0)})}; call(f3_77595, undefined, t171484, uint32_t(1)); }), Value(Jmax(1.1, (0.13 * num(m3_77593))))}; invoke(t171482, NM(276), SITE(114650), t171483, uint32_t(3)); }); });
(void)({ const Value t171485 = P15_77594; ({ const Value t171486[] = {Value((-2.0)), Value(1.6), Value(4.1), Value(0.2), ({ const Value t171487[] = {listed({Value(238.0), Value(232.0), Value(216.0)})}; call(f3_77595, undefined, t171487, uint32_t(1)); })}; invoke(t171485, NM(113), SITE(114651), t171486, uint32_t(5)); }); });
(void)({ const Value t171488 = P15_77594; ({ const Value t171489[] = {Value((-1.3)), Value(1.8), Value(2.6), Value(2.1), ({ const Value t171490[] = {b_77597}; call(f3_77595, undefined, t171490, uint32_t(1)); })}; invoke(t171488, NM(113), SITE(114652), t171489, uint32_t(5)); }); });
{ double e_77599 = 0.0;
for (; (e_77599 < 3.0); (e_77599 = (e_77599 + 1.0))) {
(void)({ const Value t171492 = P15_77594; ({ const Value t171493[] = {Value(((-1.3) + (e_77599 * 0.96))), Value(1.8), Value(0.42), Value(2.1), ({ const Value t171494[] = {a2_77596}; call(f3_77595, undefined, t171494, uint32_t(1)); }), Value(false)}; invoke(t171492, NM(113), SITE(114653), t171493, uint32_t(6)); }); });
} }
(void)({ const Value t171495 = P15_77594; ({ const Value t171496[] = {Value((-0.8)), Value(2.6), Value(1.6), Value(0.85), ({ const Value t171497 = K_77589; ({ const Value t171498[] = {({ const Value t171499 = K_77589; ({ const Value t171500[] = {({ const Value t171501 = get(K_77589, NM(192), SITE(114654)); ({ const Value t171502[] = {listed({Value(64.0), Value(84.0), Value(92.0)})}; invoke(t171501, NM(297), SITE(114655), t171502, uint32_t(1)); }); }), get(get(K_77589, NM(192), SITE(114656)), NM(79), SITE(114657)), Value(0.3)}; invoke(t171499, NM(264), SITE(114658), t171500, uint32_t(3)); }); })}; invoke(t171497, NM(263), SITE(114659), t171498, uint32_t(1)); }); }), Value(true)}; invoke(t171495, NM(113), SITE(114660), t171496, uint32_t(6)); }); });
if (less(({ const Value t171503[] = {Value(3.0)}; call(r_77592, undefined, t171503, uint32_t(1)); }), Value(0.5), 0)) { (void)({ const Value t171504 = P15_77594; ({ const Value t171505[] = {listed({listed({Value((-1.9)), Value(3.7)}), listed({Value((-1.7)), Value(4.3)}), listed({Value(2.0), Value(4.6)}), listed({Value(2.2), Value(4.0)})}), ({ const Value t171506[] = {a2_77596}; call(f3_77595, undefined, t171506, uint32_t(1)); })}; invoke(t171504, NM(275), SITE(114661), t171505, uint32_t(2)); }); });
 } else { (void)({ const Value t171507 = P15_77594; ({ const Value t171508[] = {listed({listed({Value((-1.9)), Value(3.8)}), listed({Value(0.0), Value(4.9)}), listed({Value(1.9), Value(3.8)})}), ({ const Value t171509[] = {a2_77596}; call(f3_77595, undefined, t171509, uint32_t(1)); })}; invoke(t171507, NM(275), SITE(114662), t171508, uint32_t(2)); }); });
 }
(void)({ const Value t171510 = P15_77594; ({ const Value t171511[] = {listed({listed({listed({Value((-2.0)), Value(2.6)}), listed({Value((-1.3)), Value(2.6)})}), listed({listed({Value(1.3), Value(2.6)}), listed({Value(2.1), Value(2.6)})}), listed({listed({Value(2.1), Value(1.8)}), listed({Value(2.1), Value(2.6)})}), listed({listed({Value(1.6), Value(4.3)}), listed({Value(1.6), Value(6.0)})})}), get(T5_77591, NM(269), SITE(114663))}; invoke(t171510, NM(276), SITE(114664), t171511, uint32_t(2)); }); });
(void)({ const Value t171512 = P15_77594; ({ const Value t171513[] = {listed({listed({Value(1.6), Value(6.0)}), listed({Value((2.6 + (0.1 * std::sin((num(get(K_77589, NM(154), SITE(114665))) * 5.0))))), Value(5.75)}), listed({Value(1.6), Value(5.4)})}), ({ const Value t171514[] = {(less(({ const Value t171515[] = {Value(4.0)}; call(r_77592, undefined, t171515, uint32_t(1)); }), Value(0.7), 0) ? listed({Value(117.0), Value(144.0), Value(95.0)}) : listed({Value(220.0), Value(186.0), Value(80.0)}))}; call(f3_77595, undefined, t171514, uint32_t(1)); }), Value(false)}; invoke(t171512, NM(275), SITE(114666), t171513, uint32_t(3)); }); });
if (day_2_77598) {
{
const Value t171520 = listOf(listed({({ const Value t171516 = P15_77594; ({ const Value t171517[] = {Value(1.7)}; invoke(t171516, NM(114), SITE(114667), t171517, uint32_t(1)); }); }), ({ const Value t171518 = P15_77594; ({ const Value t171519[] = {Value(1.8)}; invoke(t171518, NM(271), SITE(114668), t171519, uint32_t(1)); }); })})); Value x_77600 = element(t171520, 0.0); Value y_77601 = element(t171520, 1.0);
(void)({ x_77600; undefined; });
(void)({ y_77601; undefined; });
(void)({ const Value t171521 = P15_77594; ({ const Value t171522[] = {Value(1.5), Value(1.8), Value(0.3), Value(0.7), ({ const Value t171523[] = {listed({Value(200.0), Value(60.0), Value(52.0)})}; call(f3_77595, undefined, t171523, uint32_t(1)); }), Value(false)}; invoke(t171521, NM(113), SITE(114669), t171522, uint32_t(6)); }); });
(void)({ const Value t171524 = P15_77594; ({ const Value t171525[] = {Value(1.65), Value(2.66), Value(0.15), ({ const Value t171526[] = {listed({Value(186.0), Value(140.0), Value(108.0)})}; call(f3_77595, undefined, t171526, uint32_t(1)); }), Value(false)}; invoke(t171524, NM(262), SITE(114670), t171525, uint32_t(5)); }); });
}
}
(void)({ const Value t171527 = P15_77594; ({ const Value t171528[] = {listed({listed({Value((-2.6)), Value(0.0)}), listed({Value((-2.5)), Value(1.9)}), listed({Value((-2.2)), Value(2.1)}), listed({Value((-1.95)), Value(1.9)}), listed({Value((-2.0)), Value(0.0)})}), ({ const Value t171529[] = {listed({Value(232.0), Value(204.0), Value(96.0)})}; call(f3_77595, undefined, t171529, uint32_t(1)); })}; invoke(t171527, NM(275), SITE(114671), t171528, uint32_t(2)); }); });
return undefined;
}
// shop 87317
Value w12694(const Call& c) { Globals& G = *now_; (void)c;     Value K_78079 = c[0]; Value i_78080 = c[1]; Value B13_78081 = c[2]; Value T5_78082 = c[3]; 
Value P15_78083 = ({ const Value t172871[] = {K_78079, ({ const Value t172872 = B13_78081; ({ const Value t172873[] = {Value(0.0)}; invoke(t172872, NM(114), SITE(115601), t172873, uint32_t(1)); }); }), ({ const Value t172874 = B13_78081; ({ const Value t172875[] = {Value(0.0)}; invoke(t172874, NM(271), SITE(115602), t172875, uint32_t(1)); }); }), get(B13_78081, NM(265), SITE(115603)), get(T5_78082, NM(269), SITE(115604))}; call(G.pen5_2513, undefined, t172871, uint32_t(5)); }); const Value t172876 = K_78079; needObject(t172876); Value c2_78084 = get(t172876, NM(160), SITE(115605)); Value L3_78085 = get(t172876, NM(192), SITE(115606)); Value mat5_78086 = Value(function(w12695, "mat5", 1, {K_78079, T5_78082}, 2)); Value acc_78087 = f12695(get(T5_78082, NM(1011), SITE(115607)), K_78079, T5_78082); Value r_78088 = Value(function(w12696, "r", 1, {i_78080}, 2));
(void)({ const double t172877 = 1.0; set(c2_78084, NM(183), Value(t172877), SITE(115608)); t172877; });
(void)({ const Value t172878 = P15_78083; ({ const Value t172879[] = {Value((-8.0)), Value(0.0), Value(17.0), Value(3.7), f12695(listed({Value(240.0), Value(234.0), Value(218.0)}), K_78079, T5_78082)}; invoke(t172878, NM(113), SITE(115609), t172879, uint32_t(5)); }); });
(void)({ const Value t172880 = P15_78083; ({ const Value t172881[] = {listed({listed({Value((-3.0)), Value(3.6)}), listed({Value((-3.0)), Value(4.6)}), listed({Value((-1.4)), Value(4.6)}), listed({Value((-1.4)), Value(5.5)}), listed({Value(2.4), Value(5.5)}), listed({Value(2.4), Value(4.6)}), listed({Value(4.0), Value(4.6)}), listed({Value(4.0), Value(3.6)})}), f12695(listed({Value(240.0), Value(234.0), Value(218.0)}), K_78079, T5_78082)}; invoke(t172880, NM(275), SITE(115610), t172881, uint32_t(2)); }); });
(void)({ const Value t172882 = P15_78083; ({ const Value t172883[] = {listed({listed({listed({Value(0.0), Value(3.8)}), listed({Value(0.0), Value(5.3)})}), listed({listed({Value(0.5), Value(3.8)}), listed({Value(0.5), Value(5.3)})}), listed({listed({Value(1.0), Value(3.8)}), listed({Value(1.0), Value(5.3)})})}), acc_78087, Value(1.5)}; invoke(t172882, NM(276), SITE(115611), t172883, uint32_t(3)); }); });
(void)({ const Value t172884 = P15_78083; ({ const Value t172885[] = {Value((-8.4)), Value(3.05), Value(17.8), Value(0.3), acc_78087}; invoke(t172884, NM(113), SITE(115612), t172885, uint32_t(5)); }); });
(void)({ const Value t172886 = T5_78082; ({ const Value t172887[] = {B13_78081}; invoke(t172886, NM(446), SITE(115613), t172887, uint32_t(1)); }); });
(void)({ const Value t172888 = P15_78083; ({ const Value t172889[] = {Value((-9.9)), Value(0.0), Value(1.5), Value(1.9), f12695(listed({Value(210.0), Value(226.0), Value(232.0)}), K_78079, T5_78082)}; invoke(t172888, NM(113), SITE(115614), t172889, uint32_t(5)); }); });
(void)({ const Value t172890 = P15_78083; ({ const Value t172891[] = {TX(6946), Value((-9.15)), Value(1.2), Value(0.5), ({ const Value t172892 = K_78079; ({ const Value t172893[] = {listed({Value(48.0), Value(100.0), Value(150.0)})}; invoke(t172892, NM(263), SITE(115615), t172893, uint32_t(1)); }); })}; invoke(t172890, NM(39), SITE(115616), t172891, uint32_t(5)); }); });
(void)({ const Value t172894 = P15_78083; ({ const Value t172895[] = {Value(9.4), Value(0.0), Value(1.2), Value(1.9), f12695(listed({Value(200.0), Value(62.0), Value(54.0)}), K_78079, T5_78082)}; invoke(t172894, NM(113), SITE(115617), t172895, uint32_t(5)); }); });
(void)({ const Value t172896 = P15_78083; ({ const Value t172897[] = {TX(8464), Value(10.0), Value(1.3), Value(0.32), ({ const Value t172898 = K_78079; ({ const Value t172899[] = {G.WHITE16_2747, Value(0.95)}; invoke(t172898, NM(263), SITE(115618), t172899, uint32_t(2)); }); })}; invoke(t172896, NM(39), SITE(115619), t172897, uint32_t(5)); }); });
(void)({ const Value t172900 = P15_78083; ({ const Value t172901[] = {Value(3.2), Value(0.0), Value(2.6), Value(0.42), f12695(listed({Value(150.0), Value(116.0), Value(78.0)}), K_78079, T5_78082)}; invoke(t172900, NM(113), SITE(115620), t172901, uint32_t(5)); }); });
{ double e_78091 = 0.0;
for (; (e_78091 < 8.0); (e_78091 = (e_78091 + 1.0))) {
(void)({ const Value t172903 = P15_78083; ({ const Value t172904[] = {Value((3.36 + (e_78091 * 0.32))), Value(0.5), Value(0.15), f12695((truthy(double(i32(e_78091) & i32(1.0))) ? listed({Value(230.0), Value(142.0), Value(58.0)}) : listed({Value(234.0), Value(206.0), Value(92.0)})), K_78079, T5_78082), Value(false)}; invoke(t172903, NM(262), SITE(115621), t172904, uint32_t(5)); }); });
} }
(void)({ const Value t172905 = P15_78083; ({ const Value t172906[] = {({ Value t172907 = listed({TX(8515), TX(8516), TX(8517)}); element(t172907, Jmod(num(get(i_78080, NM(137), SITE(115622))), 3.0)); }), Value(0.5), Value(4.02), Value(0.62), ({ const Value t172908 = K_78079; ({ const Value t172909[] = {G.BLACK14_2749, Value(0.0)}; invoke(t172908, NM(263), SITE(115623), t172909, uint32_t(2)); }); })}; invoke(t172905, NM(39), SITE(115624), t172906, uint32_t(5)); }); });
(void)({ const Value t172910[] = {K_78079, P15_78083, ({ Value t172911 = listed({TX(8518), TX(8516), TX(8517)}); element(t172911, Jmod(num(get(i_78080, NM(137), SITE(115625))), 3.0)); }), Value((-5.0)), Value(3.9), Value(0.8), ({ Value t172913 = G.NEON3_2508; element(t172913, ({ Value t172912 = G.TUBES_2753; element(t172912, Jmod(num(get(i_78080, NM(137), SITE(115626))), 3.0)); })); })}; call(G.neonText2_2516, undefined, t172910, uint32_t(7)); });
(void)({ Value t172914 = get(i_78080, NM(137), SITE(115627)); f3061(K_78079, P15_78083, Value((-12.0)), Value(8.6), t172914, f12695(listed({Value(102.0), Value(120.0), Value(75.0)}), K_78079, T5_78082), undefined); });
(void)({ Value t172915 = add(get(i_78080, NM(137), SITE(115628)), Value(1.0)); f3061(K_78079, P15_78083, Value(13.0), Value(7.0), t172915, f12695(listed({Value(102.0), Value(120.0), Value(75.0)}), K_78079, T5_78082), undefined); });
(void)({ const Value t172916 = G.littles9_2797; ({ const Value t172917[] = {K_78079, made(SHAPE(1847), {get(i_78080, NM(137), SITE(115629)), add(get(i_78080, NM(78), SITE(115630)), Value(11.4)), Value(45.0)}), made(SHAPE(1848), {({ const Value t172918 = P15_78083; ({ const Value t172919[] = {Value(11.6)}; invoke(t172918, NM(114), SITE(115631), t172919, uint32_t(1)); }); }), ({ const Value t172920 = P15_78083; ({ const Value t172921[] = {Value(0.0)}; invoke(t172920, NM(271), SITE(115632), t172921, uint32_t(1)); }); }), get(B13_78081, NM(265), SITE(115633)), get(T5_78082, NM(269), SITE(115634)), mat5_78086, Value(function(w12697, "shade", 0, {}, 0)), r_78088})}; invoke(t172916, NM(3116), SITE(115635), t172917, uint32_t(3)); }); });
return undefined;
}
// doyOf2 87479
Value w12705(const Call& c) { (void)c;     Value K_78124 = c[0]; 
return Value(Jmod(num(({ Value t173020 = get(get(K_78124, NM(150), SITE(115705)), NM(377), SITE(115706)); add(t173020, Value((num(get(get(K_78124, NM(152), SITE(115707)), NM(153), SITE(115708))) / 24.0))); })), 365.0));
}
// share6 87593
Value w12729(const Call& c) { (void)c;     Value K_78255 = c[0]; Value X_78256 = c[1]; Value k_78257 = c[2]; 
return ({ const Value t173224 = get(K_78255, NM(150), SITE(115790)); ({ const Value t173225[] = {X_78256, Value(function(w12730, "", 1, {k_78257}, 2))}; invoke(t173224, NM(329), SITE(115791), t173225, uint32_t(2)); }); });
}
// feedstore 88675
Value w12779(const Call& c) { Globals& G = *now_; (void)c;     Value K_78637 = c[0]; Value i_78638 = c[1]; Value T5_78639 = c[2]; 
Value P15_78640 = ({ const Value t174486[] = {K_78637, T5_78639}; call(G.P04_2822, undefined, t174486, uint32_t(2)); }); const Value t174487 = T5_78639; needObject(t174487); Value mat5_78641 = get(t174487, NM(270), SITE(116460)); Value r_78642 = get(t174487, NM(158), SITE(116461)); double k_78643 = Jmod(num(get(i_78638, NM(137), SITE(116462))), 3.0); Value wall5_78644 = ({ const Value t174488[] = {element(listed({listed({Value(176.0), Value(84.0), Value(66.0)}), listed({Value(226.0), Value(214.0), Value(178.0)}), listed({Value(112.0), Value(136.0), Value(128.0)})}), k_78643)}; call(mat5_78641, undefined, t174488, uint32_t(1)); }); Value w_78645 = ({ const Value t174489[] = {listed({Value(240.0), Value(236.0), Value(224.0)})}; call(mat5_78641, undefined, t174489, uint32_t(1)); });
(void)({ const Value t174490 = P15_78640; ({ const Value t174491[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(5.0), wall5_78644}; invoke(t174490, NM(113), SITE(116463), t174491, uint32_t(5)); }); });
(void)({ const Value t174492 = P15_78640; ({ const Value t174493[] = {Value((-10.0)), Value(4.8), Value(20.0), Value(3.0), wall5_78644}; invoke(t174492, NM(113), SITE(116464), t174493, uint32_t(5)); }); });
(void)({ const Value t174494 = P15_78640; ({ const Value t174495[] = {TX(8538), Value(0.0), Value(5.8), Value(1.5), w_78645}; invoke(t174494, NM(39), SITE(116465), t174495, uint32_t(5)); }); });
(void)({ const Value t174496 = P15_78640; ({ const Value t174497[] = {listed({listed({Value((-14.6)), Value(3.4)}), listed({Value((-13.0)), Value(4.2)}), listed({Value(13.0), Value(4.2)}), listed({Value(14.6), Value(3.4)})}), ({ const Value t174498[] = {G.TIN5_2820}; call(mat5_78641, undefined, t174498, uint32_t(1)); })}; invoke(t174496, NM(275), SITE(116466), t174497, uint32_t(2)); }); });
(void)({ const Value t174499 = P15_78640; ({ const Value t174500[] = {({ const Value t174501 = listed({Value((-14.0)), Value((-7.0)), Value(0.0), Value(7.0), Value(14.0)}); ({ const Value t174502[] = {Value(function(w12780, "", 1, {}, 2))}; invoke(t174501, NM(16), SITE(116467), t174502, uint32_t(1)); }); }), w_78645, Value(1.6)}; invoke(t174499, NM(276), SITE(116468), t174500, uint32_t(3)); }); });
for (Walk t174503(listed({Value((-11.0)), Value(4.4)})); t174503.next();) { Value x_78647 = t174503.now();
(void)({ const Value t174504 = P15_78640; ({ const Value t174505[] = {x_78647, Value(0.9), Value(5.0), Value(1.8), ({ const Value t174506[] = {K_78637, ({ const Value t174507[] = {add(x_78647, Value(20.0))}; call(r_78642, undefined, t174507, uint32_t(1)); })}; call(G.pane3_2512, undefined, t174506, uint32_t(2)); })}; invoke(t174504, NM(113), SITE(116469), t174505, uint32_t(5)); }); });
}
(void)({ const Value t174508 = P15_78640; ({ const Value t174509[] = {Value((-1.6)), Value(0.0), Value(3.0), Value(2.7), ({ const Value t174510[] = {listed({Value(84.0), Value(74.0), Value(66.0)})}; call(mat5_78641, undefined, t174510, uint32_t(1)); })}; invoke(t174508, NM(113), SITE(116470), t174509, uint32_t(5)); }); });
{ double e_78648 = 0.0;
for (; (e_78648 < 6.0); (e_78648 = (e_78648 + 1.0))) {
(void)({ const Value t174512 = P15_78640; ({ const Value t174513[] = {Value((14.6 + (Jmod(e_78648, 3.0) * 1.5))), Value((double(i32((e_78648 / 3.0)) | i32(0.0)) * 0.9)), Value(1.4), Value(0.85), ({ const Value t174514[] = {listed({Value(206.0), Value(178.0), Value(104.0)})}; call(mat5_78641, undefined, t174514, uint32_t(1)); })}; invoke(t174512, NM(113), SITE(116471), t174513, uint32_t(5)); }); });
} }
{ double e_78649 = 0.0;
for (; (e_78649 < 4.0); (e_78649 = (e_78649 + 1.0))) {
(void)({ const Value t174516 = P15_78640; ({ const Value t174517[] = {Value(((-6.0) + (e_78649 * 0.9))), Value(0.0), Value(0.8), Value((0.5 + (0.2 * double(i32(e_78649) & i32(1.0))))), ({ const Value t174518[] = {(truthy(double(i32(e_78649) & i32(1.0))) ? listed({Value(214.0), Value(196.0), Value(160.0)}) : listed({Value(186.0), Value(160.0), Value(120.0)}))}; call(mat5_78641, undefined, t174518, uint32_t(1)); })}; invoke(t174516, NM(113), SITE(116472), t174517, uint32_t(5)); }); });
} }
(void)({ const Value t174519 = K_78637; ({ const Value t174520[] = {TX(1309), get(i_78638, NM(78), SITE(116473)), get(i_78638, NM(139), SITE(116474)), made(SHAPE(1887), {({ const Value t174521 = P15_78640; ({ const Value t174522[] = {Value(7.8)}; invoke(t174521, NM(271), SITE(116475), t174522, uint32_t(1)); }); }), Value(1.0), Value(0.0), TX(7045), TX(8539), Value(0.8)})}; invoke(t174519, NM(1087), SITE(116476), t174520, uint32_t(4)); }); });
(void)({ const Value t174523[] = {K_78637, made(SHAPE(462), {TX(1614), Value((num(get(i_78638, NM(78), SITE(116477))) - 19.0)), Value(1.0), Value(0.0), Value(5.0), ({ Value t174524 = G.COATS4_2763; element(t174524, Jmod(num(get(i_78638, NM(137), SITE(116478))), 8.0)); }), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_78638, NM(139), SITE(116479))) - 2.0)), Value(function(w12781, "", 1, {K_78637, i_78638}, 2))}; call(G.park_2762, undefined, t174523, uint32_t(4)); });
if (truthy(({ const Value t174525[] = {K_78637}; call(G.day13_2827, undefined, t174525, uint32_t(1)); }))) {
(void)({ const Value t174526 = K_78637; ({ const Value t174527[] = {add(get(i_78638, NM(78), SITE(116480)), Value(13.6)), Value((num(get(i_78638, NM(139), SITE(116481))) - 1.6)), ({ Obj* t174528 = object(3); copyInto(t174528, ({ const Value t174529 = K_78637; ({ const Value t174530[] = {get(i_78638, NM(137), SITE(116482))}; invoke(t174529, NM(379), SITE(116483), t174530, uint32_t(1)); }); })); t174528->put(NM(144), TX(951)); t174528->put(NM(145), Value(1.0)); Value{t174528}; })}; invoke(t174526, NM(157), SITE(116484), t174527, uint32_t(3)); }); });
}
(void)({ const Value t174531[] = {K_78637, P15_78640, listed({listed({Value((-7.0)), Value(3.2)}), listed({Value(7.0), Value(3.2)})}), G.WARM18_2815, Value(1.0), Value(3.0)}; call(G.lampRow_2569, undefined, t174531, uint32_t(6)); });
return undefined;
}
// w 88792
Value f12790(double y_78741, double H6_78739) { Globals& G = *now_; 
return ({ const Value t174809[] = {Value(4.4), Value(1.7), Value((y_78741 / H6_78739))}; call(G.mix3_257, undefined, t174809, uint32_t(3)); });
}
// shade 89773
Value w12899(const Call& c) { (void)c;      
return undefined;
}
// species 90675
Value w12969(const Call& c) { (void)c;     Value r_79552 = c[0]; 
return (less(r_79552, Value(0.4), 0) ? listed({TX(2134), Value(6.0), Value(11.0)}) : (less(r_79552, Value(0.66), 0) ? listed({TX(8579), Value(3.0), Value(5.5)}) : (less(r_79552, Value(0.86), 0) ? listed({TX(2123), Value(7.0), Value(11.0)}) : listed({TX(2125), Value(7.0), Value(11.0)}))));
}
// chapter 91238
Value w13009(const Call& c) { (void)c;     Value w_79676 = c[0]; Value s2_79677 = c[1]; 
Value c2_79678 = ({ const Value t177267 = w_79676; ({ const Value t177268[] = {s2_79677}; invoke(t177267, NM(118), SITE(118072), t177268, uint32_t(1)); }); });
return c2_79678;
}
// path 91344
Value w13031(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_79753 = c[0]; 
const Value t177375 = self; needObject(t177375); Value c2_79754 = get(t177375, NM(160), SITE(118146));
(void)({ const Value t177376 = c2_79754; invoke(t177376, NM(180), SITE(118147), nullptr, uint32_t(0)); });
for (Walk t177377(l_79753); t177377.next();) { Value p_79755 = t177377.now();
if (less(lengthOf(p_79755, SITE(118148)), Value(2.0), 1)) { (void)({ const Value t177378 = c2_79754; ({ const Value t177379[] = {element(p_79755, 0.0), element(p_79755, 1.0), element(p_79755, 2.0), element(p_79755, 3.0)}; invoke(t177378, NM(243), SITE(118149), t177379, uint32_t(4)); }); });
 } else { (void)({ const Value t177380 = c2_79754; ({ const Value t177381[] = {element(p_79755, 0.0), element(p_79755, 1.0)}; invoke(t177380, NM(186), SITE(118150), t177381, uint32_t(2)); }); });
 }
}
return undefined;
}
// round 91399
Value w13037(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_79783 = c[0]; Value y_79784 = c[1]; Value w_79785 = c[2]; Value h4_79786 = c[3]; Value t177453 = c[4]; if (t177453.undef()) t177453 = Value(0.3); Value a2_79787 = t177453; 
const Value t177454 = self; needObject(t177454); Value c2_79788 = get(t177454, NM(160), SITE(118201)); Value g_79789 = ({ const Value t177455 = c2_79788; ({ const Value t177456[] = {x_79783, Value(0.0), add(x_79783, w_79785), Value(0.0)}; invoke(t177455, NM(295), SITE(118202), t177456, uint32_t(4)); }); });
(void)({ const Value t177457 = g_79789; ({ const Value t177458[] = {Value(0.0), ({ const Value t177459[] = {listed({Value(6.0), Value(10.0), Value(16.0)}), a2_79787}; call(G.css3_2960, undefined, t177459, uint32_t(2)); })}; invoke(t177457, NM(45), SITE(118203), t177458, uint32_t(2)); }); });
(void)({ const Value t177460 = g_79789; ({ const Value t177461[] = {Value(0.3), ({ const Value t177462[] = {listed({Value(255.0), Value(255.0), Value(255.0)}), Value((0.1 * (1.0 - (0.6 * num(get(self, NM(146), SITE(118204)))))))}; call(G.css3_2960, undefined, t177462, uint32_t(2)); })}; invoke(t177460, NM(45), SITE(118205), t177461, uint32_t(2)); }); });
(void)({ const Value t177463 = g_79789; ({ const Value t177464[] = {Value(0.62), ({ const Value t177465[] = {listed({Value(6.0), Value(10.0), Value(16.0)}), Value((num(a2_79787) * 0.15))}; call(G.css3_2960, undefined, t177465, uint32_t(2)); })}; invoke(t177463, NM(45), SITE(118206), t177464, uint32_t(2)); }); });
(void)({ const Value t177466 = g_79789; ({ const Value t177467[] = {Value(1.0), ({ const Value t177468[] = {listed({Value(6.0), Value(10.0), Value(16.0)}), Value((num(a2_79787) * 1.25))}; call(G.css3_2960, undefined, t177468, uint32_t(2)); })}; invoke(t177466, NM(45), SITE(118207), t177467, uint32_t(2)); }); });
(void)({ const Value t177469 = g_79789; set(c2_79788, NM(27), t177469, SITE(118208)); t177469; });
(void)({ const Value t177470 = c2_79788; ({ const Value t177471[] = {x_79783, y_79784, w_79785, h4_79786}; invoke(t177470, NM(46), SITE(118209), t177471, uint32_t(4)); }); });
return undefined;
}
// quadOf 95185
Value w13286(const Call& c) { (void)c;     Value K_80835 = c[0]; Value X_80836 = c[1]; 
Value G17_80837 = ({ const Value t179697 = get(K_80835, NM(150), SITE(119398)); ({ const Value t179698[] = {X_80836}; invoke(t179697, NM(42), SITE(119399), t179698, uint32_t(1)); }); }); Value p_80838 = Value(function(w13287, "p", 2, {K_80835, X_80836, G17_80837}, 2));
return made(SHAPE(1938), {G17_80837, p_80838, Value(function(w13288, "quad", 5, {K_80835, p_80838, X_80836, G17_80837}, 2))});
}
// F 95431
Value w13292(const Call& c) { (void)c;     Value h4_80859 = c[0]; Value t179729 = c[1]; if (t179729.undef()) t179729 = Value(700.0); Value w2_80860 = t179729; 
return glue({w2_80860, TX(231), h4_80859, TX(5111)});
}
// function 96024
Value w13342(const Call& c) { (void)c;   const double v_81178 = num(c.fn->held_()[0]);  Value q2_81179 = c[0]; 
return Value((num(q2_81179) * v_81178));
}
// function 96210
Value w13359(const Call& c) { (void)c;   const Value T5_81285 = c.fn->held_()[0];  Value q2_81290 = c[0]; 
return ({ const Value t181093 = T5_81285; ({ const Value t181094[] = {q2_81290}; invoke(t181093, NM(794), SITE(120202), t181094, uint32_t(1)); }); });
}
// function 96849
Value w13399(const Call& c) { (void)c;     Value __81455 = c[0]; Value e_81456 = c[1]; 
return Value((Jmod(num(e_81456), 2.0) == 0.0));
}
// mare 97390
Value w13445(const Call& c) { Globals& G = *now_; (void)c;     Value X_81766 = c[0]; Value z_81767 = c[1]; Value base10_81768 = c[2]; Value k_81769 = c[3]; Value sd_81770 = c[4]; 
Value n3_81771 = ({ const Value t182254[] = {sd_81770, k_81769, X_81766, Value(((num(z_81767) * 0.42) + 230.0)), Value(((num(z_81767) * 0.15) + 70.0)), Value(((num(z_81767) * 0.05) + 22.0))}; call(G.N33_3205, undefined, t182254, uint32_t(6)); }); double low9_81772 = (9.5 * num(({ const Value t182255[] = {z_81767, Value(64.0), Value(190.0)}; call(G.ease_259, undefined, t182255, uint32_t(3)); })));
return Value(({ double t182263 = ({ double t182257 = ({ double t182256 = ((num(base10_81768) - 0.4) - low9_81772); (t182256 + (Jmin(3.5, (num(z_81767) * 0.012)) * num(n3_81771))); }); (t182257 + (less(z_81767, Value(1200.0), 1) ? ((Jmax(0.0, num(add(n3_81771, Value(0.1)))) * num(z_81767)) * 0.012) : 0.0)); }); (t182263 + (less(z_81767, Value(5000.0), 1) ? ({ double t182262 = (620.0 * num(({ const Value t182258[] = {({ const Value t182259[] = {({ Value t182261 = ({ const Value t182260[] = {sd_81770, add(k_81769, Value(300.0)), Value((num(X_81766) / (num(z_81767) * 0.3)))}; call(G.noise_261, undefined, t182260, uint32_t(3)); }); add(t182261, Value((0.4 * num(n3_81771)))); }), Value((-0.05)), Value(0.8)}; call(G.ease_259, undefined, t182259, uint32_t(3)); })}; call(G.S12_3206, undefined, t182258, uint32_t(1)); }))); (t182262 * (less(z_81767, Value(20000.0), 1) ? 1.8 : 1.0)); }) : 0.0)); }));
}
// function 99423
Value w13596(const Call& c) { (void)c;   const Value i_82507 = c.fn->held_()[0];  Value q2_82508 = c[0]; 
return Value((equal(get(q2_82508, NM(57), SITE(121463)), TX(230)) && (std::fabs(({ Value t183434 = get(q2_82508, NM(78), SITE(121464)); (num(t183434) - (num(i_82507) * 9.0)); })) < 7.0)));
}
// trees 100085
Value w13620(const Call& c) { (void)c;     Value K_82650 = c[0]; Value P15_82651 = c[1]; Value l_82652 = c[2]; Value seed2_82653 = c[3]; 
return ({ const Value t183672 = l_82652; ({ const Value t183673[] = {Value(function(w13621, "", 2, {K_82650, P15_82651, seed2_82653}, 2))}; invoke(t183672, NM(21), SITE(121581), t183673, uint32_t(1)); }); });
}
// nose2 100791
Value f13630(double x02_82746, double k_82747, Value P15_82721, double H6_82725, double N8_82741, Value w_82742) { 
return ({ const Value t183920 = P15_82721; ({ const Value t183921[] = {listed({listed({Value(x02_82746), Value((H6_82725 + 4.4))}), listed({Value((x02_82746 + ((k_82747 * N8_82741) * 0.5))), Value((H6_82725 + 4.3)), Value((x02_82746 + ((k_82747 * N8_82741) * 0.8))), Value((H6_82725 + 2.4))}), listed({Value((x02_82746 + (k_82747 * N8_82741))), Value((H6_82725 + 1.6)), Value((x02_82746 + ((k_82747 * N8_82741) * 0.97))), Value((H6_82725 + 0.9))}), listed({Value(x02_82746), Value((H6_82725 + 0.9))})}), w_82742}; invoke(t183920, NM(513), SITE(121700), t183921, uint32_t(2)); }); });
}
// yy 100945
double f13644(double u_82851, Box* q2_82849) { 
return ((16.6 - (num(q2_82849->v) * 3.4)) - (5.0 * std::sin((u_82851 * M_PI))));
}
// X 100961
double f13647(double x_82870, double k_82868) { 
return (x_82870 * k_82868);
}
// factoryhall 100989
Value w13650(const Call& c) { Globals& G = *now_; (void)c;     Value K_82882 = c[0]; Value i_82883 = c[1]; Value T5_82884 = c[2]; 
Value P15_82885 = ({ const Value t184320[] = {K_82882, T5_82884}; call(G.at7_3349, undefined, t184320, uint32_t(2)); }); Value q2_82886 = get(T5_82884, NM(270), SITE(121929)); Value s2_82887 = get(i_82883, NM(137), SITE(121930));
(void)({ const Value t184321 = P15_82885; ({ const Value t184322[] = {Value((-45.0)), Value(0.0), Value(90.0), Value(12.0), ({ const Value t184323[] = {listed({Value(222.0), Value(224.0), Value(222.0)})}; call(q2_82886, undefined, t184323, uint32_t(1)); })}; invoke(t184321, NM(113), SITE(121931), t184322, uint32_t(5)); }); });
(void)({ const Value t184324 = P15_82885; ({ const Value t184325[] = {Value((-45.0)), Value(8.6), Value(90.0), Value(1.0), ({ const Value t184326[] = {({ Value t184328 = G.BAND_3229; element(t184328, ({ const Value t184327[] = {s2_82887, Value(7.0)}; call(G.mod2_3296, undefined, t184327, uint32_t(2)); })); })}; call(q2_82886, undefined, t184326, uint32_t(1)); }), Value(false)}; invoke(t184324, NM(113), SITE(121932), t184325, uint32_t(6)); }); });
(void)({ const Value t184329 = P15_82885; ({ const Value t184330[] = {Value(18.0), Value(12.0), Value(26.0), Value(5.0), ({ const Value t184331[] = {listed({Value(210.0), Value(212.0), Value(210.0)})}; call(q2_82886, undefined, t184331, uint32_t(1)); })}; invoke(t184329, NM(113), SITE(121933), t184330, uint32_t(5)); }); });
(void)({ const Value t184332 = P15_82885; ({ const Value t184333[] = {({ Value t184335 = listed({TX(8764), TX(8765), TX(8766)}); element(t184335, ({ const Value t184334[] = {s2_82887, Value(3.0)}; call(G.mod2_3296, undefined, t184334, uint32_t(2)); })); }), Value((-18.0)), Value(9.9), Value(1.7), ({ const Value t184336[] = {listed({Value(60.0), Value(70.0), Value(84.0)})}; call(q2_82886, undefined, t184336, uint32_t(1)); })}; invoke(t184332, NM(39), SITE(121934), t184333, uint32_t(5)); }); });
(void)({ const Value t184337[] = {K_82882, P15_82885, Value((-44.0)), Value(1.0), Value(60.0), Value(6.6), Value(16.0), Value(2.0), s2_82887, made(SHAPE(1972), {Value(0.9)})}; call(G.panes4_3249, undefined, t184337, uint32_t(10)); });
(void)({ const Value t184338 = P15_82885; ({ const Value t184339[] = {listed({listed({listed({Value(36.0), Value(17.0)}), listed({Value(36.0), Value(34.0)})})}), ({ const Value t184340[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(q2_82886, undefined, t184340, uint32_t(1)); }), Value(Jmax(1.6, (1.4 * num(get(P15_82885, NM(265), SITE(121935))))))}; invoke(t184338, NM(276), SITE(121936), t184339, uint32_t(3)); }); });
(void)({ const Value t184341[] = {K_82882, P15_82885, Value(36.0), Value(34.0), Value(2.4), Value(26.0), Value(0.5), s2_82887}; call(G.steam_3291, undefined, t184341, uint32_t(8)); });
(void)({ const Value t184342[] = {K_82882, P15_82885, ({ const Value t184343 = global(NM(175), SITE(121937)); ({ const Value t184344[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w13651, "", 2, {}, 2))}; invoke(t184343, NM(131), SITE(121938), t184344, uint32_t(2)); }); }), s2_82887}; call(G.trees_3354, undefined, t184342, uint32_t(4)); });
return undefined;
}
// r 102626
Value f13813(double n4_84017, Value q2_83997, Box* j_84002, double k_84004) { Globals& G = *now_; 
return ({ const Value t187676[] = {({ double t187677 = (num(get(q2_83997, NM(141), SITE(123785))) * 13.0); add(Value(t187677), j_84002->v); }), Value(k_84004), Value(n4_84017)}; call(G.hash_260, undefined, t187676, uint32_t(3)); });
}
// function 103361
Value w13885(const Call& c) { (void)c;   const Value a2_84369 = c.fn->held_()[0]; const Value b_84370 = c.fn->held_()[1]; const Value f3_84371 = c.fn->held_()[2];  Value e_84372 = c[0]; 
Value d_84373 = ({ const Value t188556 = ({ const Value t188555 = get(e_84372, NM(293), SITE(124248)); !t188555.none() ? t188555 : get(e_84372, NM(359), SITE(124249)); }); !t188556.none() ? t188556 : Value(0.0); });
return ({ const bool t188558 = (less(a2_84369, b_84370, 2) ? (less(d_84373, a2_84369, 3) && less(d_84373, b_84370, 2)) : (less(d_84373, a2_84369, 3) || less(d_84373, b_84370, 2))); !t188558 ? Value(t188558) : ({ const Value t188557[] = {e_84372}; call(f3_84371, undefined, t188557, uint32_t(1)); }); });
}
// ribs2 103367
Value w13888(const Call& c) { Globals& G = *now_; (void)c;     Value sd_84384 = c[0]; Value k_84385 = c[1]; Value X_84386 = c[2]; Value a2_84387 = c[3]; 
Value r_84388 = ({ const Value t188565[] = {sd_84384, k_84385, X_84386, a2_84387}; call(G.ridge6_3438, undefined, t188565, uint32_t(4)); });
return Value(({ double t188567 = ((num(r_84388) * num(r_84388)) * 0.62); (t188567 + ((0.38 * Jpow(num(({ const Value t188566[] = {sd_84384, add(k_84385, Value(31.0)), X_84386, Value((num(a2_84387) * 0.34))}; call(G.ridge6_3438, undefined, t188566, uint32_t(4)); })), 2.0)) * num(r_84388))); }));
}
// species 103440
Value w13905(const Call& c) { (void)c;     Value r_84482 = c[0]; 
return (less(r_84482, Value(0.5), 0) ? listed({TX(2318), Value(8.0), Value(14.0)}) : (less(r_84482, Value(0.8), 0) ? listed({TX(2332), Value(8.0), Value(14.0)}) : listed({TX(2333), Value(8.0), Value(13.0)})));
}
// fanned 105516
Value w14033(const Call& c) { Globals& G = *now_; (void)c;     Value sc_84947 = c[0]; Value p_84948 = c[1]; Value o_84949 = c[2]; Value step4_84950 = c[3]; Value t189459 = c[4]; if (t189459.undef()) t189459 = ({ const Value t189460[] = {sc_84947, p_84948, step4_84950}; call(G.fanOf_3548, undefined, t189460, uint32_t(3)); }); Value f3_84951 = t189459; 
return Value(Jmax(1.0, num(({ const Value t189461[] = {sc_84947, p_84948, o_84949, step4_84950, f3_84951}; call(G.spread2_3551, undefined, t189461, uint32_t(5)); }))));
}
// pane4 105906
Value w14047(const Call& c) { Globals& G = *now_; (void)c;     Value L3_85002 = c[0]; Value p_85003 = c[1]; Value t189536 = c[2]; if (t189536.undef()) t189536 = G.LAMP6_3569; Value col_85004 = t189536; 
for (Walk t189537(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t189537.next();) { Value n3_85005 = t189537.now();
(void)({ const Value t189538 = L3_85002; ({ const Value t189539[] = {element(p_85003, n3_85005), col_85004, Value(G.CEIL_3572), Value(0.0), Value(0.0), listed({Value(0.0), Value(0.0), Value(255.0)}), Value(0.0)}; invoke(t189538, NM(477), SITE(124953), t189539, uint32_t(7)); }); });
}
return undefined;
}
// function 106115
Value w14086(const Call& c) { (void)c;   const Value y_85278 = c.fn->held_()[0];   
return Value((num(y_85278) - 0.1));
}
// over17 107012
Value w14168(const Call& c) { Globals& G = *now_; (void)c;     Value w_85795 = c[0]; Value X_85796 = c[1]; 
return ({ const Value t190650 = ({ const Value t190649[] = {w_85795, X_85796}; call(G.near10_3633, undefined, t190649, uint32_t(2)); }); ({ const Value t190651[] = {Value(function(w14169, "", 1, {X_85796}, 2))}; invoke(t190650, NM(56), SITE(125581), t190651, uint32_t(1)); }); });
}
// camper 107996
Value w14205(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_85983 = c[0]; Value d_85984 = c[1]; Value t190947 = c[2]; if (t190947.undef()) t190947 = get(G.C2_3670, NM(358), SITE(125759)); Value c2_85985 = t190947; 
(void)({ const Value t190948 = self; ({ const Value t190949[] = {X_85983, d_85984}; invoke(t190948, NM(54), SITE(125760), t190949, uint32_t(2)); }); });
Value D10_85986 = add(d_85984, Value(2.2));
(void)({ const Value t190950 = self; ({ const Value t190951[] = {X_85983, add(X_85983, Value(6.4)), d_85984, D10_85986, Value(0.45), Value(2.95), c2_85985}; invoke(t190950, NM(113), SITE(125761), t190951, uint32_t(7)); }); });
(void)({ const Value t190952 = self; ({ const Value t190953[] = {X_85983, add(X_85983, Value(6.4)), Value(1.2), Value(1.42), Value((num(d_85984) - 0.015)), ({ const Value t190954[] = {({ const Value t190955 = self; ({ const Value t190956[] = {G.TENTS_3671}; invoke(t190955, NM(1063), SITE(125762), t190956, uint32_t(1)); }); }), Value(0.95)}; call(G.dim8_3669, undefined, t190954, uint32_t(2)); })}; invoke(t190952, NM(367), SITE(125763), t190953, uint32_t(6)); }); });
for (Walk t190957(listed({listed({Value(0.7), Value(1.7)}), listed({Value(3.4), Value(4.6)})})); t190957.next();) { const Value t190958 = listOf(t190957.now()); Value a2_85987 = element(t190958, 0.0); Value b_85988 = element(t190958, 1.0);
(void)({ const Value t190959 = self; ({ const Value t190960[] = {add(X_85983, a2_85987), add(X_85983, b_85988), Value(1.65), Value(2.3), Value((num(d_85984) - 0.02)), get(G.C2_3670, NM(296), SITE(125764))}; invoke(t190959, NM(367), SITE(125765), t190960, uint32_t(6)); }); });
}
(void)({ const Value t190961 = self; ({ const Value t190962[] = {add(X_85983, Value(2.2)), add(X_85983, Value(2.9)), Value(0.55), Value(2.45), Value((num(d_85984) - 0.02)), ({ const Value t190963[] = {c2_85985, Value(0.84)}; call(G.dim8_3669, undefined, t190963, uint32_t(2)); })}; invoke(t190961, NM(367), SITE(125766), t190962, uint32_t(6)); }); });
(void)({ const Value t190964 = self; ({ const Value t190965[] = {listed({add(X_85983, Value(1.5)), add(X_85983, Value(5.2))}), Value((num(d_85984) - 0.03)), Value(0.36)}; invoke(t190964, NM(1470), SITE(125767), t190965, uint32_t(3)); }); });
return undefined;
}
// function 108121
Value w14222(const Call& c) { (void)c;   const Value X_86091 = c.fn->held_()[0]; const double u_86094 = num(c.fn->held_()[1]); const Value d_86092 = c.fn->held_()[2]; const double v_86095 = num(c.fn->held_()[3]);  const Value t191167 = listOf(c[0]); Value x_86098 = element(t191167, 0.0); Value y_86099 = element(t191167, 1.0); Value e_86100 = element(t191167, 2.0); 
return listed({Value(({ Value t191168 = add(X_86091, Value(((num(x_86098) - num(X_86091)) * u_86094))); (num(t191168) - ((num(e_86100) - num(d_86092)) * v_86095)); })), y_86099, ({ Value t191169 = add(d_86092, Value(((num(x_86098) - num(X_86091)) * v_86095))); add(t191169, Value(((num(e_86100) - num(d_86092)) * u_86094))); })});
}
// function 109269
Value w14320(const Call& c) { Globals& G = *now_; (void)c;   const Value K_86744 = c.fn->held_()[0]; const Value SHEET4_86752 = c.fn->held_()[1]; const Value PAINTS2_86754 = c.fn->held_()[2];  Value q2_86792 = c[0]; 
(void)({ const Value t193065 = K_86744; ({ const Value t193066[] = {q2_86792, Value(3.2), Value(2.8), element(SHEET4_86752, 1.0), made(SHAPE(2011), {listed({listed({Value(166.0), Value(176.0), Value(96.0)}), listed({Value(182.0), Value(190.0), Value(112.0)}), listed({Value(142.0), Value(158.0), Value(78.0)})}), ({ const Value t193067[] = {element(PAINTS2_86754, 3.0), Value(0.95)}; call(G.dim8_3669, undefined, t193067, uint32_t(2)); })})}; invoke(t193065, NM(1750), SITE(126755), t193066, uint32_t(5)); }); });
(void)({ const Value t193068 = K_86744; ({ const Value t193069[] = {add(q2_86792, Value(1.2)), Value(1.35), Value(0.34), Value(3.1), get(G.C2_3670, NM(1758), SITE(126756))}; invoke(t193068, NM(262), SITE(126757), t193069, uint32_t(5)); }); });
(void)({ const Value t193070 = K_86744; ({ const Value t193071[] = {add(q2_86792, Value(1.2)), Value(1.35), Value(0.1), Value(3.08), get(G.C2_3670, NM(224), SITE(126758))}; invoke(t193070, NM(262), SITE(126759), t193071, uint32_t(5)); }); });
{ double i_86793 = 0.0;
for (; (i_86793 < 7.0); (i_86793 = (i_86793 + 1.0))) {
(void)({ const Value t193073 = K_86744; ({ const Value t193074[] = {({ Value t193075 = add(q2_86792, Value(3.0)); add(t193075, Value((i_86793 * 0.09))); }), Value(0.0), Value(3.9), ({ Value t193076 = add(q2_86792, Value(3.3)); add(t193076, Value((i_86793 * 0.12))); }), Value(2.2), Value(4.1), Value(0.05), listed({Value(150.0), Value(162.0), Value(84.0)})}; invoke(t193073, NM(741), SITE(126760), t193074, uint32_t(8)); }); });
} }
return undefined;
}
// grey 110275
Value w14360(const Call& c) { (void)c;     Value sc_86969 = c[0]; Value k_86970 = c[1]; Value lies3_86971 = c[2]; 
return ({ const Value t193535 = sc_86969; ({ const Value t193536[] = {listed({Value((206.0 * num(k_86970))), Value((194.0 * num(k_86970))), Value((168.0 * num(k_86970)))}), lies3_86971}; invoke(t193535, NM(310), SITE(127049), t193536, uint32_t(2)); }); });
}
// band7 111138
Value f14448(Value l_87356, Value oa_87357, Value ua_87358, Value ob_87359, Value ub_87360, Value col_87361, Value k_87362, Value F7_87338, Value L3_87329, Value pt_87340, Value W9_87341, Value cache2_87337, Value sc_87328, Value out10_87330, Value S03_87335) { 
{ double i_87363 = 0.0;
for (; ({ double t194233 = (i_87363 + 1.0); less(Value(t194233), lengthOf(l_87356, SITE(127615)), 0); }); (i_87363 = (i_87363 + 1.0))) {
{
Value a2_87364 = f14445(element(l_87356, i_87363), cache2_87337, sc_87328, out10_87330); Value b_87365 = f14445(element(l_87356, (i_87363 + 1.0)), cache2_87337, sc_87328, out10_87330); Value c2_87367 = (equal(Value(kindOf(col_87361)), TX(125)) ? ({ const Value t194234[] = {a2_87364, b_87365}; call(col_87361, undefined, t194234, uint32_t(2)); }) : col_87361);
if (!truthy(c2_87367)) {
continue;
}
Value va_87368 = ({ Value t194235 = f14449(oa_87357, a2_87364); add(t194235, Value((num(f14449(ua_87358, a2_87364)) * 0.7))); }); Value vb_87369 = ({ Value t194236 = f14449(ob_87359, a2_87364); add(t194236, Value((num(f14449(ub_87360, a2_87364)) * 0.7))); });
(void)({ const Value t194237 = L3_87329; ({ Arr* t194238 = array(7); t194238->push(({ Value t194239 = f14449(oa_87357, a2_87364); f14446(a2_87364, t194239, f14449(ua_87358, a2_87364), out10_87330); })); t194238->push(({ Value t194240 = f14449(oa_87357, b_87365); f14446(b_87365, t194240, f14449(ua_87358, b_87365), out10_87330); })); t194238->push(({ Value t194241 = f14449(ob_87359, b_87365); f14446(b_87365, t194241, f14449(ub_87360, b_87365), out10_87330); })); t194238->push(({ Value t194242 = f14449(ob_87359, a2_87364); f14446(a2_87364, t194242, f14449(ub_87360, a2_87364), out10_87330); })); t194238->push(c2_87367); t194238->push(k_87362); spread(t194238, (equal(k_87362, Value(18.0)) ? Value(array()) : listed({f14447(a2_87364, va_87368, S03_87335), f14447(b_87365, va_87368, S03_87335), f14447(b_87365, vb_87369, S03_87335), f14447(a2_87364, vb_87369, S03_87335)}))); const Value t194238r = invoke(t194237, NM(1663), SITE(127616), t194238->a, uint32_t(t194238->n)); keep(t194238); t194238r; }); });
}
} }
return undefined;
}
Value w14448(const Call& c) { (void)c; const Value F7_87338 = c.fn->held_()[0]; const Value L3_87329 = c.fn->held_()[1]; const Value pt_87340 = c.fn->held_()[2]; const Value W9_87341 = c.fn->held_()[3]; const Value cache2_87337 = c.fn->held_()[4]; const Value sc_87328 = c.fn->held_()[5]; const Value out10_87330 = c.fn->held_()[6]; const Value S03_87335 = c.fn->held_()[7]; return Value(f14448(c[0], c[1], c[2], c[3], c[4], c[5], c[6], F7_87338, L3_87329, pt_87340, W9_87341, cache2_87337, sc_87328, out10_87330, S03_87335)); }
// function 111248
Value w14481(const Call& c) { (void)c;   const Value fine_87454 = c.fn->held_()[0];  Value f3_87494 = c[0]; 
return f14468(f3_87494, listed({Value(84.0), Value(78.0), Value(52.0)}), fine_87454);
}
// rib 111543
Value f14546(Value p_87896, Value q2_87897, double wd_87898, Value col_87899, Value C6_87845, Value d_87824, Value L3_87826) { Globals& G = *now_; 
Value m3_87900 = listed({Value((num(({ Value t195048 = element(p_87896, 0.0); add(t195048, element(q2_87897, 0.0)); })) / 2.0)), Value((num(({ Value t195049 = element(p_87896, 1.0); add(t195049, element(q2_87897, 1.0)); })) / 2.0)), Value((num(({ Value t195050 = element(p_87896, 2.0); add(t195050, element(q2_87897, 2.0)); })) / 2.0))}); Value n3_87901 = f14541(f14539(m3_87900, listed({element(C6_87845, 0.0), Value(({ Value t195051 = element(C6_87845, 1.0); (num(t195051) - (num(get(d_87824, NM(455), SITE(127971))) * 0.4)); })), element(C6_87845, 2.0)}))); Value t_87902 = f14541(f14540(f14539(q2_87897, p_87896), n3_87901)); double h4_87903 = (wd_87898 / 2.0);
(void)f14547(t_87902, col_87899, L3_87826, p_87896, h4_87903, q2_87897);
(void)({ Value t195053 = f14543(n3_87901, t_87902, 0.001); f14547(t195053, ({ const Value t195052[] = {col_87899, Value(0.74)}; call(G.dim10_3767, undefined, t195052, uint32_t(2)); }), L3_87826, p_87896, h4_87903, q2_87897); });
return undefined;
}
// function 111559
Value w14551(const Call& c) { (void)c;     Value e_87929 = c[0]; 
return Value(({ Value t195062 = element(e_87929, 1.0); less(t195062, element(e_87929, 0.0), 1); }));
}
// hintOf 113337
Value w14744(const Call& c) { Globals& G = *now_; (void)c;     Value what_88814 = c[0]; 
return ({ const Value t196331 = element(G.HINT_3591, what_88814); truthy(t196331) ? t196331 : Value(object()); });
}
// function 115554
Value w14837(const Call& c) { (void)c;     Value q2_89094 = c[0]; 
return Value((truthy(get(q2_89094, NM(3115), SITE(129527))) ? 1.0 : 0.0));
}
// span7 116398
Value w14954(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const Value M7_89675 = c.fn->held_()[0]; const Value w_89662 = c.fn->held_()[1]; const Value fine_89661 = c.fn->held_()[2]; const Value D10_89660 = c.fn->held_()[3]; const Value side7_89727 = c.fn->held_()[4]; const Value lines5_89690 = c.fn->held_()[5]; const Value at15_89689 = c.fn->held_()[6]; const Value k_89657 = c.fn->held_()[7]; const Value seen2_89691 = c.fn->held_()[8]; const Value oy_89667 = c.fn->held_()[9];  Value p_89735 = c[0]; 
Value l_89736 = Value(array()); Value cut3_89737 = (truthy(M7_89675) ? null : ({ const Value t198650[] = {w_89662, get(p_89735, NM(78), SITE(130876))}; call(G.front4_3635, undefined, t198650, uint32_t(2)); })); Value dale_89738 = ({ const Value t198651[] = {w_89662, get(p_89735, NM(78), SITE(130877))}; call(G.at9_3533, undefined, t198651, uint32_t(2)); }); Value Q6_89739 = (truthy(fine_89661) ? ({ const Value t198652 = self; ({ const Value t198653[] = {get(p_89735, NM(78), SITE(130878)), D10_89660}; invoke(t198652, NM(3281), SITE(130879), t198653, uint32_t(2)); }); }) : null);
double j__89740 = 0.0;
for (Walk t198654(D10_89660); t198654.next();) { Value d0_89742 = t198654.now();
{
Value d_89743 = ((equal(d0_89742, Value(1.7)) && !equal(cut3_89737, null)) ? ({ const Value t198655[] = {cut3_89737}; call(G.wing_3634, undefined, t198655, uint32_t(1)); }) : d0_89742);
Value e_89744 = (less(side7_89727, Value(0.0), 0) ? get(p_89735, NM(1698), SITE(130880)) : get(p_89735, NM(1699), SITE(130881))); Value z_89745 = ({ const Value t198656 = self; ({ const Value t198657[] = {p_89735, Value((num(side7_89727) * num(add(e_89744, d_89743))))}; invoke(t198656, NM(1707), SITE(130882), t198657, uint32_t(2)); }); });
Value h4_89746 = (truthy(({ const bool t198661 = (less(d_89743, Value(0.6), 0) && !truthy(dale_89738)); !t198661 ? Value(t198661) : ({ const Value t198660 = M7_89675; truthy(t198660) ? t198660 : Value(!truthy(get(p_89735, NM(1710), SITE(130885)))); }); })) ? Value((num(get(p_89735, NM(221), SITE(130883))) - 0.02)) : ({ const Value t198658 = self; ({ const Value t198659[] = {Q6_89739, side7_89727, Value(j__89740), p_89735, add(e_89744, d_89743), z_89745}; invoke(t198658, NM(695), SITE(130884), t198659, uint32_t(6)); }); })); Value wet7_89747 = null;
(j__89740 = (j__89740 + 1.0));
if (({ Value t198662 = h4_89746; less(t198662, Value((num(get(p_89735, NM(221), SITE(130886))) - 890.0)), 0); })) {
(void)(h4_89746 = Value((num(get(p_89735, NM(221), SITE(130887))) - 890.0)));
}
if (less(side7_89727, Value(0.0), 0)) {
{
(void)(wet7_89747 = ({ const Value t198663 = self; ({ const Value t198664[] = {get(p_89735, NM(78), SITE(130888)), z_89745, h4_89746, Value(true)}; invoke(t198663, NM(1509), SITE(130889), t198664, uint32_t(4)); }); }));
if (truthy(({ const bool t198666 = (!equal(wet7_89747, null) && less(z_89745, Value(90.0), 0)); !t198666 ? Value(t198666) : ({ const Value t198665[] = {w_89662, get(p_89735, NM(78), SITE(130890))}; call(G.ditch_3948, undefined, t198665, uint32_t(2)); }); }))) {
(void)(wet7_89747 = null);
}
if (!equal(wet7_89747, null)) {
(void)(h4_89746 = wet7_89747);
}
}
} else {
if ((!truthy(M7_89675) && less(({ const Value t198667 = get(self, NM(79), SITE(130891)); ({ const Value t198668[] = {get(p_89735, NM(78), SITE(130892)), z_89745, Value(1.0)}; invoke(t198667, NM(333), SITE(130893), t198668, uint32_t(3)); }); }), Value(1.0), 1))) {
{
(void)(wet7_89747 = ({ const Value t198669 = self; ({ const Value t198670[] = {get(p_89735, NM(78), SITE(130894)), z_89745, h4_89746, Value(true)}; invoke(t198669, NM(1509), SITE(130895), t198670, uint32_t(4)); }); }));
if (!equal(wet7_89747, null)) {
(void)(h4_89746 = wet7_89747);
}
}
}
}
if (truthy(({ const Value t198671 = get(p_89735, NM(1710), SITE(130896)); !truthy(t198671) ? t198671 : M7_89675; }))) {
{
(void)(h4_89746 = ({ const Value t198672 = get(self, NM(351), SITE(130897)); ({ const Value t198673[] = {M7_89675, p_89735, z_89745, d_89743, h4_89746}; invoke(t198672, NM(1385), SITE(130898), t198673, uint32_t(5)); }); }));
(void)(wet7_89747 = null);
}
} else {
if (truthy(({ const Value t198674 = get(p_89735, NM(1710), SITE(130899)); !truthy(t198674) ? t198674 : Value(less(d_89743, Value(60.0), 0)); }))) {
(void)(wet7_89747 = null);
} else {
if (truthy(({ const Value t198675 = M7_89675; !truthy(t198675) ? t198675 : Value(less(d_89743, Value(0.4), 1)); }))) {
{
(void)(h4_89746 = ({ const Value t198676 = get(self, NM(351), SITE(130900)); ({ const Value t198677[] = {M7_89675, p_89735, d_89743, h4_89746}; invoke(t198676, NM(408), SITE(130901), t198677, uint32_t(4)); }); }));
for (Walk t198678(get(M7_89675, NM(3210), SITE(130902))); t198678.next();) { Value q2_89751 = t198678.now();
if (({ double t198682 = ({ double t198681 = ({ Value t198679 = get(p_89735, NM(78), SITE(130903)); (num(t198679) - num(get(q2_89751, NM(613), SITE(130904)))); }); Jhypot(t198681, ({ Value t198680 = (less(side7_89727, Value(0.0), 0) ? z_89745 : Value((63.7 - num(z_89745)))); (num(t198680) - num(get(q2_89751, NM(1659), SITE(130905)))); })); }); (t198682 < (num(get(q2_89751, NM(121), SITE(130906))) - 5.0)); })) {
(void)(h4_89746 = Value((({ Value t198683 = h4_89746; Jmin(num(t198683), num(get(p_89735, NM(221), SITE(130907)))); }) - 1.7)));
}
}
}
}
}
}
double wo2_89748 = ((((equal(wet7_89747, null) && !truthy(get(w_89662, NM(123), SITE(130915)))) && less(z_89745, Value(78.0), 1)) && !(less(side7_89727, Value(0.0), 0) && !equal(({ const Value t198690 = self; ({ const Value t198691[] = {get(p_89735, NM(78), SITE(130916)), z_89745, h4_89746}; invoke(t198690, NM(1509), SITE(130917), t198691, uint32_t(3)); }); }), null))) ? ({ Value t198689 = ({ const Value t198684 = self; ({ const Value t198685[] = {get(p_89735, NM(78), SITE(130908)), z_89745, h4_89746, side7_89727}; invoke(t198684, NM(1044), SITE(130909), t198685, uint32_t(4)); }); }); (num(t198689) * (less(side7_89727, Value(0.0), 0) ? ({ double t198688 = f14953(get(p_89735, NM(78), SITE(130910)), z_89745, seen2_89691); (t198688 * num((truthy(lengthOf(lines5_89690, SITE(130914))) ? ({ const Value t198686 = get(self, NM(625), SITE(130911)); ({ const Value t198687[] = {lines5_89690, get(p_89735, NM(78), SITE(130912)), z_89745}; invoke(t198686, NM(305), SITE(130913), t198687, uint32_t(3)); }); }) : Value(1.0)))); }) : 1.0)); }) : 0.0);
if (((wo2_89748 > 0.0) && !truthy(M7_89675))) {
(void)(wo2_89748 = ({ double t198698 = wo2_89748; (t198698 * (1.0 - num(({ const Value t198692[] = {Value(({ Value t198697 = ({ const Value t198693 = get(self, NM(79), SITE(130918)); ({ const Value t198694[] = {Value((num(get(p_89735, NM(78), SITE(130919))) - 9.0)), z_89745, side7_89727}; invoke(t198693, NM(333), SITE(130920), t198694, uint32_t(3)); }); }); Jmax(num(t198697), num(({ const Value t198695 = get(self, NM(79), SITE(130921)); ({ const Value t198696[] = {add(get(p_89735, NM(78), SITE(130922)), Value(9.0)), z_89745, side7_89727}; invoke(t198695, NM(333), SITE(130923), t198696, uint32_t(3)); }); }))); })), Value(0.5), Value(4.0)}; call(G.ease_259, undefined, t198692, uint32_t(3)); })))); }));
}
if ((wo2_89748 > 0.0)) {
(void)(h4_89746 = ({ Value t198701 = h4_89746; add(t198701, Value(({ double t198700 = wo2_89748; (t198700 * (6.5 + (7.0 * num(({ const Value t198699[] = {get(w_89662, NM(137), SITE(130924)), Value(78.0), Value(Jround(num(get(p_89735, NM(78), SITE(130925))))), Value(double(i32(num(z_89745)) | i32(0.0)))}; call(G.hash_260, undefined, t198699, uint32_t(4)); }))))); }))); }));
}
Value G17_89749 = ((equal(D10_89660, G.DALED_3967) && less(d_89743, Value(420.0), 0)) ? ({ const Value t198702 = self; ({ const Value t198703[] = {Q6_89739, side7_89727, Value((j__89740 - 1.0)), get(p_89735, NM(78), SITE(130926)), z_89745, d_89743}; invoke(t198702, NM(990), SITE(130927), t198703, uint32_t(6)); }); }) : null); Value v_89750 = (truthy(G17_89749) ? element(G17_89749, 0.0) : (equal(D10_89660, G.DALED_3967) ? ({ const Value t198704 = get(self, NM(79), SITE(130928)); ({ const Value t198705[] = {get(p_89735, NM(78), SITE(130929)), z_89745, side7_89727}; invoke(t198704, NM(333), SITE(130930), t198705, uint32_t(3)); }); }) : Value(0.0)));
(void)({ const Value t198706 = l_89736; ({ const Value t198707[] = {made(SHAPE(2077), {({ double t198708 = (num(side7_89727) * num(add(e_89744, d_89743))); f14949(p_89735, Value(t198708), h4_89746, oy_89667); }), h4_89746, wet7_89747, z_89745, d_89743, get(p_89735, NM(78), SITE(130931)), Value(wo2_89748), v_89750, (truthy(G17_89749) ? element(G17_89749, 5.0) : Value(0.0)), G17_89749})}; invoke(t198706, NM(2), SITE(130932), t198707, uint32_t(1)); }); });
if ((equal(d0_89742, Value(1.7)) && !equal(cut3_89737, null))) {
{
Value q2_89752 = element(l_89736, (num(lengthOf(l_89736, SITE(130933))) - 1.0));
(void)({ const Value t198711 = ({ Obj* t198709 = object(3); copyInto(t198709, q2_89752); t198709->put(NM(203), Value((num(get(p_89735, NM(221), SITE(130934))) - 0.04))); t198709->put(NM(254), ({ double t198710 = (num(side7_89727) * num(add(e_89744, d_89743))); f14949(p_89735, Value(t198710), Value((num(get(p_89735, NM(221), SITE(130935))) - 0.04)), oy_89667); })); Value{t198709}; }); set(q2_89752, NM(479), t198711, SITE(130936)); t198711; });
}
}
}
}
Value m__89741 = (equal(D10_89660, G.DALED_3967) ? ({ const Value t198712 = self; ({ const Value t198713[] = {get(p_89735, NM(78), SITE(130937)), k_89657}; invoke(t198712, NM(1906), SITE(130938), t198713, uint32_t(2)); }); }) : Value(0.0));
if (less(m__89741, Value(0.0), 1)) {
{
{ double j_89753 = 0.0;
for (; ({ double t198715 = j_89753; less(Value(t198715), lengthOf(D10_89660, SITE(130939)), 0); }); (j_89753 = (j_89753 + 1.0))) {
if (truthy(({ Value t198716 = G.MORE_3968; element(t198716, j_89753); }))) {
{
const Value t198718 = listOf(({ Value t198717 = G.MORE_3968; element(t198717, j_89753); })); Value i0_89754 = element(t198718, 0.0); Value i1_89755 = element(t198718, 1.0); Value u_89756 = element(t198718, 2.0); Value a2_89757 = element(l_89736, i0_89754); Value b_89758 = element(l_89736, i1_89755); Value q2_89759 = element(l_89736, j_89753);
if ((less(m__89741, Value(1.0), 0) && ((!equal(get(q2_89759, NM(520), SITE(130940)), null) || !equal(get(a2_89757, NM(520), SITE(130941)), null)) || !equal(get(b_89758, NM(520), SITE(130942)), null)))) {
continue;
}
(void)({ const Value t198721 = ({ const Value t198719[] = {get(q2_89759, NM(203), SITE(130943)), ({ const Value t198720[] = {get(a2_89757, NM(203), SITE(130944)), get(b_89758, NM(203), SITE(130945)), u_89756}; call(G.mix3_257, undefined, t198720, uint32_t(3)); }), m__89741}; call(G.mix3_257, undefined, t198719, uint32_t(3)); }); set(q2_89759, NM(203), t198721, SITE(130946)); t198721; });
(void)({ const Value t198724 = ({ const Value t198722 = get(q2_89759, NM(254), SITE(130947)); ({ const Value t198723[] = {Value(function(w14955, "", 2, {a2_89757, b_89758, u_89756, m__89741}, 2))}; invoke(t198722, NM(16), SITE(130948), t198723, uint32_t(1)); }); }); set(q2_89759, NM(254), t198724, SITE(130949)); t198724; });
(void)({ const Value t198727 = ({ const Value t198725[] = {get(q2_89759, NM(616), SITE(130950)), ({ const Value t198726[] = {get(a2_89757, NM(616), SITE(130951)), get(b_89758, NM(616), SITE(130952)), u_89756}; call(G.mix3_257, undefined, t198726, uint32_t(3)); }), m__89741}; call(G.mix3_257, undefined, t198725, uint32_t(3)); }); set(q2_89759, NM(616), t198727, SITE(130953)); t198727; });
if (equal(m__89741, Value(1.0))) {
(void)({ const Value t198728 = ((equal(get(a2_89757, NM(520), SITE(130955)), null) || equal(get(b_89758, NM(520), SITE(130956)), null)) ? null : get(a2_89757, NM(520), SITE(130954))); set(q2_89759, NM(520), t198728, SITE(130957)); t198728; });
}
}
}
} }
}
}
(void)({ Value t198730 = (less(side7_89727, Value(0.0), 0) ? TX(6923) : TX(8986)); ({ const Value t198729 = get(element(l_89736, 0.0), NM(203), SITE(130958)); put(p_89735, t198730, t198729); t198729; }); });
(void)({ Value t198732 = (less(side7_89727, Value(0.0), 0) ? TX(8987) : TX(8988)); ({ const bool t198731 = !equal(get(element(l_89736, 0.0), NM(520), SITE(130959)), null); put(p_89735, t198732, Value(t198731)); t198731; }); });
return l_89736;
}
// function 116653
Value w14989(const Call& c) { (void)c;   const Value tun_89678 = c.fn->held_()[0]; const Value bri_89679 = c.fn->held_()[1]; const Value town2_89680 = c.fn->held_()[2]; const Value stops2_89681 = c.fn->held_()[3];  Value X2_89924 = c[0]; Value r_89925 = c[1]; 
return Value((((!truthy(({ const Value t198827 = tun_89678; ({ const Value t198828[] = {Value(function(w14990, "", 1, {X2_89924, r_89925}, 2))}; invoke(t198827, NM(56), SITE(131067), t198828, uint32_t(1)); }); })) && !truthy(({ const Value t198829 = bri_89679; ({ const Value t198830[] = {Value(function(w14991, "", 1, {X2_89924, r_89925}, 2))}; invoke(t198829, NM(56), SITE(131068), t198830, uint32_t(1)); }); }))) && !truthy(({ const Value t198831 = town2_89680; ({ const Value t198832[] = {Value(function(w14992, "", 1, {X2_89924, r_89925}, 2))}; invoke(t198831, NM(56), SITE(131069), t198832, uint32_t(1)); }); }))) && !truthy(({ const Value t198833 = stops2_89681; ({ const Value t198834[] = {Value(function(w14993, "", 1, {X2_89924, r_89925}, 2))}; invoke(t198833, NM(56), SITE(131070), t198834, uint32_t(1)); }); }))));
}
// field 116731
Value w15009(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_89975 = c[0]; 
double S03_89976 = (num(k_89975) * G.WOOD6_3954); Value o_89977 = ({ const Value t198883 = get(self, NM(153), SITE(131152)); ({ const Value t198884[] = {Value(S03_89976), Value(object())}; invoke(t198883, NM(54), SITE(131153), t198884, uint32_t(2)); }); });
return made(SHAPE(2078), {Value(S03_89976), Value(G.WOOD6_3954), get(o_89977, NM(7), SITE(131154)), get(o_89977, NM(8), SITE(131155)), get(o_89977, NM(139), SITE(131156)), Value(array()), get(self, NM(358), SITE(131157)), ({ const Value t198885 = get(self, NM(4), SITE(131158)); ({ const Value t198886[] = {Value((S03_89976 - 700.0)), Value(((S03_89976 + G.WOOD6_3954) + 700.0))}; invoke(t198885, NM(75), SITE(131159), t198886, uint32_t(2)); }); })});
}
// g 116912
Value f15041(Value q3_90158, double j2_90159, Value m3_90123) { Globals& G = *now_; 
double e_90160 = (M_PI * num(({ const Value t199316[] = {Value(((j2_90159 - 1.0) / (num(lengthOf(m3_90123, SITE(131456))) - 3.0)))}; call(G.clamp4_256, undefined, t199316, uint32_t(1)); })));
return listed({Value((num(element(q3_90158, 0.0)) - (0.6 * std::cos(e_90160)))), add(element(q3_90158, 1.0), Value((0.6 * std::sin(e_90160))))});
}
// function 117441
Value w15134(const Call& c) { (void)c;     Value p2_90689 = c[0]; 
return get(p2_90689, NM(221), SITE(132787));
}
// throws 117756
Value w15167(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_90980 = c[0]; Value put7_90981 = c[1]; Value half6_90982 = c[2]; Value lean5_90983 = c[3]; Value deep4_90984 = c[4]; Value u_90985 = c[5]; 
Value c2_90986 = get(i_90980, NM(1730), SITE(133207)); Value T5_90987 = ({ Value t200912; t200912 = ({ const Value t200913 = get(c2_90986, NM(367), SITE(133208)); if (t200913.none()) goto L200911; get(t200913, NM(431), SITE(133209)); }); L200911: t200912; });
if (truthy(({ const bool t200914 = !truthy(T5_90987); t200914 ? Value(t200914) : get(self, NM(351), SITE(133210)); }))) {
return undefined;
}
Value V5_90988 = Value(array()); Value h4_90989 = get(T5_90987, NM(203), SITE(133211)); double n3_90990 = std::ceil((num(half6_90982) / 10.0)); double low9_90991 = Jmax(0.0, num(get(c2_90986, NM(257), SITE(133212)))); double v0_90992 = (less(get(c2_90986, NM(257), SITE(133216)), Value(0.0), 0) ? ({ Value t200916 = get(c2_90986, NM(258), SITE(133213)); (num(t200916) / ({ Value t200915 = get(c2_90986, NM(258), SITE(133214)); (num(t200915) - num(get(c2_90986, NM(257), SITE(133215)))); })); }) : 1.0);
{ double e_90995 = 0.0;
for (; (e_90995 < n3_90990); (e_90995 = (e_90995 + 1.0))) {
{
double a3_90996 = ({ double t200919 = (-num(half6_90982)); (t200919 + (({ double t200918 = (2.0 * num(half6_90982)); (t200918 * e_90995); }) / n3_90990)); }); double b_90997 = (a3_90996 + ((2.0 * num(half6_90982)) / n3_90990));
if ((less(({ const Value t200920[] = {Value(a3_90996)}; call(u_90985, undefined, t200920, uint32_t(1)); }), Value(0.0), 0) || less(({ const Value t200921[] = {Value(b_90997)}; call(u_90985, undefined, t200921, uint32_t(1)); }), Value(1.0), 1))) {
continue;
}
for (Walk t200922(listed({listed({Value(a3_90996), Value(v0_90992)}), listed({Value(b_90997), Value(v0_90992)}), listed({Value(b_90997), Value(0.0)}), listed({Value(a3_90996), Value(v0_90992)}), listed({Value(b_90997), Value(0.0)}), listed({Value(a3_90996), Value(0.0)})})); t200922.next();) { const Value t200923 = listOf(t200922.now()); Value x_90998 = element(t200923, 0.0); Value v_90999 = element(t200923, 1.0);
(void)({ const Value t200924 = V5_90988; ({ Arr* t200925 = array(6); spread(t200925, ({ const Value t200926[] = {x_90998, Value(0.0)}; call(put7_90981, undefined, t200926, uint32_t(2)); })); t200925->push(({ const Value t200927[] = {x_90998}; call(u_90985, undefined, t200927, uint32_t(1)); })); t200925->push(v_90999); t200925->push(Value(0.0)); t200925->push((truthy(v_90999) ? Value(low9_90991) : get(c2_90986, NM(258), SITE(133217)))); spread(t200925, lean5_90983); const Value t200925r = invoke(t200924, NM(2), SITE(133218), t200925->a, uint32_t(t200925->n)); keep(t200925); t200925r; }); });
}
}
} }
for (Walk t200928(get(T5_90987, NM(370), SITE(133219))); t200928.next();) { const Value t200929 = listOf(t200928.now()); Value m3_91000 = element(t200929, 0.0); Value H6_91001 = element(t200929, 1.0);
{
if (less(Value(std::fabs(num(m3_91000))), half6_90982, 1)) {
continue;
}
Value q2_91002 = ({ const Value t200930[] = {m3_91000, Value(0.0)}; call(put7_90981, undefined, t200930, uint32_t(2)); }); double a3_91003 = ({ Value t200931 = get(c2_90986, NM(255), SITE(133220)); Jmax(num(t200931), (num(m3_91000) - 3.0)); }); double b_91004 = ({ Value t200932 = get(c2_90986, NM(256), SITE(133221)); Jmin(num(t200932), num(add(m3_91000, Value(3.0)))); }); double vt_91005 = Jmax(0.0, ({ double t200934 = ((num(get(c2_90986, NM(258), SITE(133222))) - num(H6_91001)) - 1.0); (t200934 / ({ Value t200933 = get(c2_90986, NM(258), SITE(133223)); (num(t200933) - num(get(c2_90986, NM(257), SITE(133224)))); })); })); double ht_91006 = ({ Value t200936 = get(c2_90986, NM(258), SITE(133225)); (num(t200936) - (vt_91005 * ({ Value t200935 = get(c2_90986, NM(258), SITE(133226)); (num(t200935) - num(get(c2_90986, NM(257), SITE(133227)))); }))); });
for (Walk t200937(listed({listed({Value(a3_91003), Value(1.0)}), listed({Value(b_91004), Value(1.0)}), listed({Value(b_91004), Value(0.0)}), listed({Value(a3_91003), Value(1.0)}), listed({Value(b_91004), Value(0.0)}), listed({Value(a3_91003), Value(0.0)})})); t200937.next();) { const Value t200938 = listOf(t200937.now()); Value x_91007 = element(t200938, 0.0); Value v_91008 = element(t200938, 1.0);
(void)({ const Value t200939 = V5_90988; ({ Arr* t200940 = array(6); spread(t200940, q2_91002); t200940->push(({ const Value t200941[] = {x_91007}; call(u_90985, undefined, t200941, uint32_t(1)); })); t200940->push(Value((truthy(v_91008) ? v0_90992 : vt_91005))); t200940->push(Value((num(x_91007) - num(m3_91000)))); t200940->push(Value((truthy(v_91008) ? low9_90991 : ht_91006))); spread(t200940, lean5_90983); const Value t200940r = invoke(t200939, NM(2), SITE(133228), t200940->a, uint32_t(t200940->n)); keep(t200940); t200940r; }); });
}
}
}

double a2_90994 = 0.0;
{ double e_91015 = 1.0;
for (; ({ double t200943 = e_91015; less(Value(t200943), lengthOf(h4_90989, SITE(133229)), 2); }); (e_91015 = (e_91015 + 1.0))) {
{
if (((({ double t200944 = e_91015; less(Value(t200944), lengthOf(h4_90989, SITE(133230)), 0); }) && (std::fabs(({ Value t200945 = element(h4_90989, e_91015); (num(t200945) - num(element(h4_90989, a2_90994))); })) < 0.5)) && (({ double t200946 = e_91015; (t200946 - a2_90994); }) < 12.0))) {
continue;
}
double m0_91016 = ({ double t200949 = (-num(half6_90982)); Jmax(t200949, num(({ Value t200948 = get(T5_90987, NM(255), SITE(133231)); add(t200948, Value(({ double t200947 = a2_90994; (t200947 * num(get(T5_90987, NM(424), SITE(133232)))); }))); }))); }); double m1_91017 = Jmin(num(half6_90982), num(({ Value t200951 = get(T5_90987, NM(255), SITE(133233)); add(t200951, Value(({ double t200950 = e_91015; (t200950 * num(get(T5_90987, NM(424), SITE(133234)))); }))); }))); Value H6_91018 = element(h4_90989, a2_90994);
if ((less(H6_91018, Value(2.4), 1) && (m1_91017 > m0_91016))) {
{
(void)({ Value t200954 = ({ const Value t200952[] = {Value(m0_91016), Value(0.0)}; call(put7_90981, undefined, t200952, uint32_t(2)); }); f15168(t200954, ({ const Value t200953[] = {Value(m1_91017), Value(0.0)}; call(put7_90981, undefined, t200953, uint32_t(2)); }), H6_91018, H6_91018, V5_90988, lean5_90983); });
for (Walk t200955(listed({listed({Value(m0_91016), element(h4_90989, (a2_90994 - 1.0))}), listed({Value(m1_91017), element(h4_90989, e_91015)})})); t200955.next();) { const Value t200956 = listOf(t200955.now()); Value m3_91019 = element(t200956, 0.0); Value near13_91020 = element(t200956, 1.0);
if (!less(near13_91020, Value((num(H6_91018) - 1.5)), 1)) {
(void)({ Value t200959 = ({ const Value t200957[] = {m3_91019, Value(0.0)}; call(put7_90981, undefined, t200957, uint32_t(2)); }); f15168(t200959, ({ const Value t200958[] = {m3_91019, deep4_90984}; call(put7_90981, undefined, t200958, uint32_t(2)); }), H6_91018, H6_91018, V5_90988, lean5_90983); });
}
}
}
}
(void)(a2_90994 = e_91015);
}
} }
if (truthy(lengthOf(V5_90988, SITE(133235)))) {
(void)({ const Value t200963 = ({ const Value t200960 = get(self, NM(339), SITE(133236)); ({ const Value t200961[] = {TX(288), ({ const Value t200962[] = {V5_90988}; construct(global(NM(540), SITE(133237)), t200962, uint32_t(1)); })}; invoke(t200960, NM(1797), SITE(133238), t200961, uint32_t(2)); }); }); set(i_90980, NM(586), t200963, SITE(133239)); t200963; });
}
return undefined;
}
// seat 119820
Value w15293(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91614 = c[0]; Value x_91615 = c[1]; Value y_91616 = c[2]; Value t202375 = c[3]; if (t202375.undef()) t202375 = Value(1.0); Value s2_91617 = t202375; Value t202376 = c[4]; if (t202376.undef()) t202376 = Value(0.45); Value a2_91618 = t202376; 
return ({ const Value t202377 = P15_91614; ({ const Value t202378[] = {({ const Value t202379[] = {listed({Value((num(x_91615) - (11.0 * num(s2_91617)))), Value((num(y_91616) - (14.0 * num(s2_91617)))), Value(3.0)}), listed({add(x_91615, Value((11.0 * num(s2_91617)))), Value((num(y_91616) - (14.0 * num(s2_91617)))), Value(3.0)}), listed({add(x_91615, Value((9.0 * num(s2_91617)))), add(y_91616, Value((7.0 * num(s2_91617)))), Value(5.0)}), listed({Value((num(x_91615) - (9.0 * num(s2_91617)))), add(y_91616, Value((7.0 * num(s2_91617)))), Value(5.0)})}; call(G.pp_4024, undefined, t202379, uint32_t(4)); }), listed({Value(14.0), Value(18.0), Value(21.0)}), a2_91618}; invoke(t202377, NM(127), SITE(134516), t202378, uint32_t(3)); }); });
}
// back 120220
Value w15318(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91684 = c[0]; 
(void)({ const Value t202619 = P15_91684; ({ const Value t202620[] = {TX(9026), Value(0.5), TX(2576), Value(0.7)}; invoke(t202619, NM(204), SITE(134589), t202620, uint32_t(4)); }); });
(void)({ const Value t202621[] = {P15_91684, TX(9027)}; call(G.line5_4048, undefined, t202621, uint32_t(2)); });
(void)({ const Value t202622 = P15_91684; ({ const Value t202623[] = {({ const Value t202624[] = {Value(66.0), Value(29.5), Value(80.0), Value(31.0), Value(2.5)}; call(G.pan2_4027, undefined, t202624, uint32_t(5)); }), TX(356), Value(0.8)}; invoke(t202622, NM(202), SITE(134590), t202623, uint32_t(3)); }); });
(void)({ const Value t202625 = P15_91684; ({ const Value t202626[] = {({ const Value t202627[] = {Value((-87.0)), Value(42.0), Value(87.0), Value(44.4)}; call(G.bx2_4025, undefined, t202627, uint32_t(4)); }), TX(2581), Value(0.6)}; invoke(t202625, NM(202), SITE(134591), t202626, uint32_t(3)); }); });
(void)({ const Value t202628[] = {P15_91684, listed({listed({Value(43.0), Value(71.0)}), listed({Value(86.6), Value(71.0)}), listed({Value(85.0), Value(87.0)}), listed({Value(46.0), Value(88.0)})}), TX(9028), Value(false), Value(2.4)}; call(G.lam_7252, undefined, t202628, uint32_t(5)); });
(void)({ const Value t202629 = P15_91684; ({ const Value t202630[] = {TX(362), ({ const Value t202631[] = {Value((-9.0)), Value(100.6), Value(9.0), Value(102.6), Value(0.8)}; call(G.bx2_4025, undefined, t202631, uint32_t(5)); })}; invoke(t202629, NM(287), SITE(134592), t202630, uint32_t(2)); }); });
(void)({ const Value t202632 = P15_91684; ({ const Value t202633[] = {({ const Value t202634[] = {Value(58.0), Value(32.0), Value(70.0), Value(34.6), Value(1.0)}; call(G.bx2_4025, undefined, t202634, uint32_t(5)); }), TX(8997)}; invoke(t202632, NM(127), SITE(134593), t202633, uint32_t(2)); }); });
return undefined;
}
// back 120259
Value w15320(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value P15_91688 = c[0]; 
(void)({ const Value t202655 = P15_91688; ({ const Value t202656[] = {TX(9031), Value(2.6), TX(242), Value(1.0)}; invoke(t202655, NM(570), SITE(134599), t202656, uint32_t(4)); }); });
(void)({ const Value t202657 = P15_91688; ({ const Value t202658[] = {({ const Value t202659[] = {Value(88.0), Value(64.0), Value(118.0), Value(52.6), Value(6.0), Value(0.0), Value(1.6)}; call(G.pan2_4027, undefined, t202659, uint32_t(7)); }), G.SKY3_4035, Value(0.28)}; invoke(t202657, NM(202), SITE(134600), t202658, uint32_t(3)); }); });
Value s2_91689 = ({ const Value t202660[] = {P15_91688, self}; call(G.drv_4037, undefined, t202660, uint32_t(2)); });
(void)({ const Value t202661[] = {P15_91688, ({ const Value t202662[] = {Value((-80.0)), Value(87.0), Value(80.0), Value(200.0)}; call(G.bx2_4025, undefined, t202662, uint32_t(4)); }), Value(function(w15321, "", 0, {P15_91688, s2_91689}, 2))}; call(G.inside9_4032, undefined, t202661, uint32_t(3)); });
for (Walk t202663(listed({Value(34.0)})); t202663.next();) { Value x_91690 = t202663.now();
{
(void)({ const Value t202664 = P15_91688; ({ const Value t202665[] = {glue({TX(260), Value((num(x_91690) - 13.0)), TX(9032), Value((num(x_91690) - 13.0)), TX(9033), Value((num(x_91690) - 13.0)), TX(9034), Value((num(x_91690) - 6.0)), TX(9035), add(x_91690, Value(6.0)), TX(9036), add(x_91690, Value(13.0)), TX(9034), add(x_91690, Value(13.0)), TX(9037), add(x_91690, Value(13.0)), TX(9038)}), Value(3.0), TX(2581), Value(1.0)}; invoke(t202664, NM(570), SITE(134601), t202665, uint32_t(4)); }); });
(void)({ const Value t202666 = P15_91688; ({ const Value t202667[] = {({ const Value t202668[] = {Value((num(x_91690) - 9.0)), Value(88.0), add(x_91690, Value(9.0)), Value(103.0), Value(4.0)}; call(G.bx2_4025, undefined, t202668, uint32_t(5)); }), listed({Value(34.0), Value(36.0), Value(38.0)}), Value(0.95)}; invoke(t202666, NM(127), SITE(134602), t202667, uint32_t(3)); }); });
}
}
(void)({ const Value t202669 = P15_91688; ({ const Value t202670[] = {({ const Value t202671[] = {Value(85.0), Value(62.0), Value(91.6), Value(56.0), Value(4.0), Value(0.0), Value(1.0)}; call(G.pan2_4027, undefined, t202671, uint32_t(7)); }), TX(2581)}; invoke(t202669, NM(202), SITE(134603), t202670, uint32_t(2)); }); });
(void)({ const Value t202672 = P15_91688; ({ const Value t202673[] = {({ const Value t202674[] = {Value(76.0), Value(80.0), Value(88.0), Value(70.0), Value(6.0), Value(1.0), Value(1.0)}; call(G.pan2_4027, undefined, t202674, uint32_t(7)); }), Value(74.0), Value(90.0), listed({listed({Value(0.0), TX(289), Value(0.0)}), listed({Value(0.7), TX(289), Value(0.5)}), listed({Value(1.0), TX(289), Value(0.1)})})}; invoke(t202672, NM(266), SITE(134604), t202673, uint32_t(4)); }); });
(void)({ const Value t202675[] = {P15_91688, TX(9039)}; call(G.line5_4048, undefined, t202675, uint32_t(2)); });
(void)({ const Value t202676 = P15_91688; ({ const Value t202677[] = {TX(9040), Value(0.5), TX(2576), Value(0.7)}; invoke(t202676, NM(204), SITE(134605), t202677, uint32_t(4)); }); });
(void)({ const Value t202678[] = {P15_91688, listed({listed({Value(52.0), Value(60.0)}), listed({Value(80.0), Value(61.0)}), listed({Value(78.0), Value(73.0)}), listed({Value(54.0), Value(74.0)})}), TX(9041), Value(false), Value(5.0)}; call(G.lam_7252, undefined, t202678, uint32_t(5)); });
(void)({ const Value t202679 = P15_91688; ({ const Value t202680[] = {TX(362), ({ const Value t202681[] = {Value((-8.0)), Value(83.0), Value(8.0), Value(85.0), Value(0.8)}; call(G.bx2_4025, undefined, t202681, uint32_t(5)); })}; invoke(t202679, NM(287), SITE(134606), t202680, uint32_t(2)); }); });
(void)({ const Value t202682 = P15_91688; ({ const Value t202683[] = {({ const Value t202684[] = {Value(20.0), Value(46.0), Value(27.0), Value(50.0), Value(3.0)}; call(G.pan2_4027, undefined, t202684, uint32_t(5)); }), TX(2581)}; invoke(t202682, NM(202), SITE(134607), t202683, uint32_t(2)); }); });
return undefined;
}
// first 121352
Value w15400(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91884 = c[0]; Value back5_91885 = c[1]; 
Value t_91886 = TX(9118);
if (truthy(back5_91885)) {
(void)({ const Value t203844[] = {P15_91884, Value(80.0), Value(140.0), Value(20.0), Value(16.0), TX(2581), Value(true)}; call(G.ears2_4041, undefined, t203844, uint32_t(7)); });
}
(void)({ const Value t203845 = P15_91884; ({ const Value t203846[] = {TX(9119), Value(2.6), TX(2581), Value(1.0)}; invoke(t203845, NM(570), SITE(134942), t203846, uint32_t(4)); }); });
Value men_91887 = (truthy(back5_91885) ? listed({listed({Value((-46.0)), Value(200.0), listed({Value(120.0), Value(104.0), Value(74.0)})}), listed({Value(2.0), Value(203.0), listed({Value(92.0), Value(104.0), Value(84.0)})}), listed({Value(48.0), Value(199.0), listed({Value(150.0), Value(132.0), Value(100.0)})})}) : listed({listed({Value((-46.0)), Value(186.0), listed({Value(96.0), Value(106.0), Value(84.0)}), Value(0.0)}), listed({Value(44.0), Value(184.0), listed({Value(122.0), Value(108.0), Value(78.0)}), Value(1.0)}), listed({Value((-2.0)), Value(206.0), listed({Value(150.0), Value(132.0), Value(100.0)}), Value(2.0)})}));
Value hats_91888 = listed({listed({Value(176.0), Value(158.0), Value(112.0)}), listed({Value(110.0), Value(104.0), Value(78.0)}), listed({Value(206.0), Value(196.0), Value(168.0)})});
(void)({ const Value t203847 = men_91887; ({ const Value t203848[] = {Value(function(w15401, "", 2, {P15_91884, back5_91885, hats_91888}, 2))}; invoke(t203847, NM(21), SITE(134943), t203848, uint32_t(1)); }); });
if (truthy(back5_91885)) {
for (Walk t203849(listed({Value((-46.0)), Value(2.0), Value(48.0)})); t203849.next();) { Value x_91894 = t203849.now();
{
(void)({ const Value t203850 = P15_91884; ({ const Value t203851[] = {({ const Value t203852[] = {Value((num(x_91894) - 22.0)), Value(136.0), add(x_91894, Value(22.0)), Value(182.0), Value(6.0)}; call(G.bx2_4025, undefined, t203852, uint32_t(5)); }), listed({Value(94.0), Value(72.0), Value(50.0)})}; invoke(t203850, NM(202), SITE(134944), t203851, uint32_t(2)); }); });
(void)({ const Value t203853 = P15_91884; ({ const Value t203854[] = {({ const Value t203855[] = {Value((num(x_91894) - 22.0)), Value(136.0), add(x_91894, Value(22.0)), Value(182.0), Value(6.0)}; call(G.bx2_4025, undefined, t203855, uint32_t(5)); }), Value(136.0), Value(182.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), TX(263), Value(0.08)})})}; invoke(t203853, NM(266), SITE(134945), t203854, uint32_t(4)); }); });
}
}
}
(void)({ const Value t203856 = P15_91884; ({ const Value t203857[] = {t_91886, listed({Value(150.0), Value(138.0), Value(104.0)})}; invoke(t203856, NM(202), SITE(134946), t203857, uint32_t(2)); }); });
(void)({ const Value t203858 = P15_91884; ({ const Value t203859[] = {t_91886, Value(256.0), Value(272.0), listed({listed({Value(0.0), TX(242), Value(0.45)}), listed({Value(0.6), TX(242), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t203858, NM(266), SITE(134947), t203859, uint32_t(4)); }); });
(void)({ const Value t203860 = P15_91884; ({ const Value t203861[] = {t_91886, Value(0.5), TX(242), Value(0.5)}; invoke(t203860, NM(204), SITE(134948), t203861, uint32_t(4)); }); });
return undefined;
}
// tape 121945
Value w15444(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91972 = c[0]; Value x_91973 = c[1]; Value y02_91974 = c[2]; Value y12_91975 = c[3]; 
{ Value y_91976 = y02_91974;
for (; ({ Value t204507 = y_91976; less(t204507, Value((num(y12_91975) - 14.0)), 0); }); (void)(y_91976 = add(y_91976, Value(24.0)))) {
(void)({ const Value t204508 = P15_91972; ({ const Value t204509[] = {({ const Value t204510[] = {Value((num(x_91973) - 2.0)), y_91976, add(x_91973, Value(2.0)), add(y_91976, Value(16.0))}; call(G.bx2_4025, undefined, t204510, uint32_t(4)); }), listed({Value(150.0), Value(30.0), Value(28.0)}), Value(0.85)}; invoke(t204508, NM(127), SITE(135127), t204509, uint32_t(3)); }); });
} }
{ double q2_91977 = 6.0;
for (; ({ double t204512 = q2_91977; (t204512 < (num(x_91973) - 10.0)); }); (void)(q2_91977 = (q2_91977 + 24.0))) {
(void)({ const Value t204513 = P15_91972; ({ const Value t204514[] = {({ const Value t204515[] = {Value(q2_91977), Value((num(y12_91975) - 4.0)), Value((q2_91977 + 16.0)), y12_91975}; call(G.bx2_4025, undefined, t204515, uint32_t(4)); }), listed({Value(150.0), Value(30.0), Value(28.0)}), Value(0.85)}; invoke(t204513, NM(127), SITE(135128), t204514, uint32_t(3)); }); });
} }
return undefined;
}
// first 122097
Value w15461(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92016 = c[0]; 
(void)({ const Value t204674[] = {P15_92016, Value(118.0), Value(122.0)}; call(G.deck3_4109, undefined, t204674, uint32_t(3)); });
(void)({ const Value t204675 = P15_92016; ({ const Value t204676[] = {({ const Value t204677[] = {Value(120.0), Value(122.0), Value(127.0), Value(370.0), Value(2.0)}; call(G.bx2_4025, undefined, t204677, uint32_t(5)); }), TX(2603)}; invoke(t204675, NM(127), SITE(135175), t204676, uint32_t(2)); }); });
(void)({ const Value t204678 = P15_92016; ({ const Value t204679[] = {({ const Value t204680[] = {Value(120.0), Value(122.0), Value(127.0), Value(370.0), Value(2.0)}; call(G.bx2_4025, undefined, t204680, uint32_t(5)); }), Value(122.0), Value(370.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), TX(242), Value(0.0)})})}; invoke(t204678, NM(1869), SITE(135176), t204679, uint32_t(4)); }); });
return undefined;
}
// nose 123778
Value w15577(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92351 = c[0]; 
Value v_92352 = ({ const Value t206575[] = {Value(102.0), Value(44.0), Value(180.0), Value(45.0), Value(6.0), Value(0.0), Value(0.6)}; call(G.pan2_4027, undefined, t206575, uint32_t(7)); });
(void)({ const Value t206576[] = {P15_92351, listed({listed({Value((-36.0)), Value(158.0), Value(2.0)}), listed({Value(36.0), Value(160.0), Value(4.0)})}), Value(0.7)}; call(G.crowd2_4140, undefined, t206576, uint32_t(3)); });
if (!truthy(get(get(P15_92351, NM(143), SITE(135849)), NM(720), SITE(135850)))) {
{
(void)({ Value t206577 = listed({Value(200.0), Value(190.0), Value(160.0)}); Value t206578 = listed({Value(146.0), Value(102.0), Value(74.0)}); f4923(P15_92351, Value(0.0), Value(152.0), 0.95, t206577, t206578, listed({Value(36.0), Value(30.0), Value(28.0)}), Value(true)); });
}
}
(void)({ const Value t206579 = P15_92351; ({ const Value t206580[] = {v_92352, Value(102.0), Value(180.0), listed({listed({Value(0.0), listed({Value(34.0), Value(42.0), Value(47.0)}), Value(0.55)}), listed({Value(0.5), G.SKY3_4035, Value(0.34)}), listed({Value(1.0), listed({Value(130.0), Value(146.0), Value(156.0)}), Value(0.4)})})}; invoke(t206579, NM(266), SITE(135851), t206580, uint32_t(4)); }); });
(void)({ const Value t206581 = P15_92351; ({ const Value t206582[] = {v_92352, Value(2.6), TX(2581), Value(1.0)}; invoke(t206581, NM(204), SITE(135852), t206582, uint32_t(4)); }); });
(void)({ const Value t206583 = P15_92351; ({ const Value t206584[] = {v_92352, Value(0.8), TX(363), Value(0.8)}; invoke(t206583, NM(204), SITE(135853), t206584, uint32_t(4)); }); });
(void)({ const Value t206585 = P15_92351; ({ const Value t206586[] = {TX(9282), Value(1.1), TX(242), Value(0.95)}; invoke(t206585, NM(204), SITE(135854), t206586, uint32_t(4)); }); });
Value f3_92353 = ({ const Value t206587[] = {listed({Value((-20.0)), Value(40.0), Value(6.0)}), listed({Value(20.0), Value(40.0), Value(6.0)}), listed({Value(44.0), Value(66.0), Value(14.0)}), listed({Value(47.0), Value(100.0), Value(5.0)}), listed({Value((-47.0)), Value(100.0), Value(5.0)}), listed({Value((-44.0)), Value(66.0), Value(14.0)})}; call(G.pp_4024, undefined, t206587, uint32_t(6)); });
(void)({ const Value t206588 = P15_92351; ({ const Value t206589[] = {({ const Value t206590[] = {listed({Value((-64.0)), Value(28.0)}), listed({Value(64.0), Value(28.0)}), listed({Value(64.0), Value(98.0)}), listed({Value((-64.0)), Value(98.0)})}; call(G.pp_4024, undefined, t206590, uint32_t(4)); }), TX(242), Value(0.34)}; invoke(t206588, NM(202), SITE(135855), t206589, uint32_t(3)); }); });
(void)({ const Value t206591 = P15_92351; ({ const Value t206592[] = {f3_92353, TX(387)}; invoke(t206591, NM(202), SITE(135856), t206592, uint32_t(2)); }); });
(void)({ const Value t206593 = P15_92351; ({ const Value t206594[] = {f3_92353, Value(40.0), Value(100.0), listed({listed({Value(0.0), G.SH_4033, Value(0.4)}), listed({Value(0.5), G.SH_4033, Value(0.0)}), listed({Value(1.0), TX(263), Value(0.26)})})}; invoke(t206593, NM(266), SITE(135857), t206594, uint32_t(4)); }); });
(void)({ const Value t206595 = P15_92351; ({ const Value t206596[] = {f3_92353, Value((-47.0)), Value(47.0), listed({listed({Value(0.0), G.SH_4033, Value(0.3)}), listed({Value(0.25), G.SH_4033, Value(0.0)}), listed({Value(0.75), G.SH_4033, Value(0.0)}), listed({Value(1.0), G.SH_4033, Value(0.3)})})}; invoke(t206595, NM(1868), SITE(135858), t206596, uint32_t(4)); }); });
(void)({ const Value t206597 = P15_92351; ({ const Value t206598[] = {f3_92353, Value(0.6), TX(2576), Value(0.7)}; invoke(t206597, NM(204), SITE(135859), t206598, uint32_t(4)); }); });
(void)({ const Value t206599 = P15_92351; ({ const Value t206600[] = {({ const Value t206601[] = {Value(60.0), Value(34.0), Value(63.0), Value(36.0), Value(1.0)}; call(G.pan2_4027, undefined, t206601, uint32_t(5)); }), TX(2632)}; invoke(t206599, NM(202), SITE(135860), t206600, uint32_t(2)); }); });
(void)({ const Value t206602 = P15_92351; ({ const Value t206603[] = {TX(9283), Value(3.0), TX(2602), Value(1.0)}; invoke(t206602, NM(204), SITE(135861), t206603, uint32_t(4)); }); });
Value m3_92354 = TX(9284);
(void)({ const Value t206604 = P15_92351; ({ const Value t206605[] = {m3_92354, TX(387)}; invoke(t206604, NM(202), SITE(135862), t206605, uint32_t(2)); }); });
(void)({ const Value t206606 = P15_92351; ({ const Value t206607[] = {m3_92354, Value(0.5), TX(2576), Value(0.7)}; invoke(t206606, NM(204), SITE(135863), t206607, uint32_t(4)); }); });
(void)({ const Value t206608 = P15_92351; ({ const Value t206609[] = {({ const Value t206610[] = {Value(0.0), Value(78.0), Value(9.6)}; call(G.ov2_4026, undefined, t206610, uint32_t(3)); }), TX(363)}; invoke(t206608, NM(202), SITE(135864), t206609, uint32_t(2)); }); });
(void)({ const Value t206611 = P15_92351; ({ const Value t206612[] = {TX(212), glue({TX(9285)}), listed({Value(184.0), Value(196.0), Value(202.0)})}; invoke(t206611, NM(287), SITE(135865), t206612, uint32_t(3)); }); });
(void)({ const Value t206613 = P15_92351; ({ const Value t206614[] = {({ const Value t206615[] = {Value(0.0), Value(78.0), Value(9.6)}; call(G.ov2_4026, undefined, t206615, uint32_t(3)); }), Value(0.5), TX(242), Value(0.6)}; invoke(t206613, NM(204), SITE(135866), t206614, uint32_t(4)); }); });
(void)({ const Value t206616 = P15_92351; ({ const Value t206617[] = {TX(1937), ({ const Value t206618[] = {Value(30.0), Value(78.0), Value(4.6)}; call(G.ov2_4026, undefined, t206618, uint32_t(3)); })}; invoke(t206616, NM(287), SITE(135867), t206617, uint32_t(2)); }); });
(void)({ const Value t206619 = P15_92351; ({ const Value t206620[] = {({ const Value t206621[] = {Value(30.0), Value(78.0), Value(5.0)}; call(G.ov2_4026, undefined, t206621, uint32_t(3)); }), Value(1.0), TX(363), Value(0.9)}; invoke(t206619, NM(570), SITE(135868), t206620, uint32_t(4)); }); });
(void)({ const Value t206622 = P15_92351; ({ const Value t206623[] = {TX(9286), Value(1.8), TX(363), Value(1.0)}; invoke(t206622, NM(570), SITE(135869), t206623, uint32_t(4)); }); });
(void)({ const Value t206624 = P15_92351; ({ const Value t206625[] = {({ const Value t206626[] = {Value(60.0), Value(114.0), Value(70.0), Value(130.0), Value(3.0)}; call(G.bx2_4025, undefined, t206626, uint32_t(5)); }), TX(2581)}; invoke(t206624, NM(127), SITE(135870), t206625, uint32_t(2)); }); });
return undefined;
}
// nose 124279
Value w15616(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92448 = c[0]; 
(void)({ const Value t207110[] = {P15_92448, Value((-106.0)), Value(82.0), Value(106.0), Value(120.0)}; call(G.dust_4149, undefined, t207110, uint32_t(5)); });
(void)({ Value t207111 = listed({Value(160.0), Value(84.0), Value(280.0), Value(76.0), Value(22.0), Value((-3.0)), Value(3.0)}); f4930(P15_92448, t207111, made(SHAPE(702), {Value(0.0), Value(3.4)})); });
(void)({ const Value t207112 = P15_92448; ({ const Value t207113[] = {TX(9309), Value(3.0), TX(289), Value(1.0)}; invoke(t207112, NM(204), SITE(136023), t207113, uint32_t(4)); }); });
(void)({ Value t207115 = ({ const Value t207114[] = {Value(54.0), Value(96.0), Value(92.0), Value(112.0), Value(5.0)}; call(G.bx2_4025, undefined, t207114, uint32_t(5)); }); f4912(P15_92448, t207115, Value(96.0), Value(112.0), Value(64.0), Value(104.0), 6.0, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t207116 = P15_92448; ({ const Value t207117[] = {({ const Value t207118[] = {Value(82.0), Value(104.0), Value(6.0)}; call(G.ov2_4026, undefined, t207118, uint32_t(3)); }), Value(0.7), TX(2619), Value(0.8)}; invoke(t207116, NM(570), SITE(136024), t207117, uint32_t(4)); }); });
(void)({ const Value t207119 = P15_92448; ({ const Value t207120[] = {TX(1937), ({ const Value t207121[] = {Value(94.0), Value(96.0), Value(101.0), Value(112.0), Value(2.0)}; call(G.bx2_4025, undefined, t207121, uint32_t(5)); })}; invoke(t207119, NM(287), SITE(136025), t207120, uint32_t(2)); }); });
(void)({ const Value t207122[] = {P15_92448, Value(82.0), Value(94.0), TX(2603), Value(102.0), Value(94.0)}; call(G.bump2_7255, undefined, t207122, uint32_t(6)); });
for (Walk t207123(listed({Value(30.0), Value(62.0)})); t207123.next();) { Value x_92449 = t207123.now();
{
(void)({ const Value t207124 = P15_92448; ({ const Value t207125[] = {({ const Value t207126[] = {Value((num(x_92449) - 7.0)), Value(288.0), add(x_92449, Value(7.0)), Value(297.0), Value(2.0)}; call(G.bx2_4025, undefined, t207126, uint32_t(5)); }), TX(242)}; invoke(t207124, NM(127), SITE(136026), t207125, uint32_t(2)); }); });
(void)({ const Value t207127 = P15_92448; ({ const Value t207128[] = {({ const Value t207129[] = {Value((num(x_92449) - 5.4)), Value(289.4), add(x_92449, Value(5.4)), Value(295.6), Value(1.6)}; call(G.bx2_4025, undefined, t207129, uint32_t(5)); }), TX(1681)}; invoke(t207127, NM(127), SITE(136027), t207128, uint32_t(2)); }); });
}
}
return undefined;
}
// function 124434
Value w15629(const Call& c) { (void)c;   const Value P15_92473 = c.fn->held_()[0];   
return f4947(P15_92473, 48.0, 60.0, 82.0);
}
// box6 126947
Value w15750(const Call& c) { (void)c;     Value x_93128 = c[0]; Value y_93129 = c[1]; Value w_93130 = c[2]; Value h4_93131 = c[3]; Value t212081 = c[4]; if (t212081.undef()) t212081 = Value(0.0); Value q2_93132 = t212081; 
return (truthy(q2_93132) ? glue({TX(260), add(x_93128, q2_93132), TX(1), y_93129, TX(2577), Value((num(w_93130) - (2.0 * num(q2_93132)))), TX(9003), q2_93132, TX(1), q2_93132, TX(10228), q2_93132, TX(1), q2_93132, TX(2578), Value((num(h4_93131) - (2.0 * num(q2_93132)))), TX(9003), q2_93132, TX(1), q2_93132, TX(10228), Value((-num(q2_93132))), TX(1), q2_93132, TX(2577), Value(((2.0 * num(q2_93132)) - num(w_93130))), TX(9003), q2_93132, TX(1), q2_93132, TX(10228), Value((-num(q2_93132))), TX(1), Value((-num(q2_93132))), TX(2578), Value(((2.0 * num(q2_93132)) - num(h4_93131))), TX(9003), q2_93132, TX(1), q2_93132, TX(10228), q2_93132, TX(1), Value((-num(q2_93132))), TX(262)}) : glue({TX(260), x_93128, TX(1), y_93129, TX(2577), w_93130, TX(2578), h4_93131, TX(2577), Value((-num(w_93130))), TX(262)}));
}
// draw 134962
Value w16088(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95110 = c[0]; 
(void)({ const Value t226656[] = {P15_95110, Value(3.8), Value(25.0)}; call(G.stalks_4195, undefined, t226656, uint32_t(3)); });
Value c2_95111 = listed({Value(44.0), Value(47.0), Value(50.0)});
for (Walk t226657(listed({Value((-1.0)), Value(1.0)})); t226657.next();) { Value k_95113 = t226657.now();
{
(void)({ const Value t226658[] = {P15_95110, listed({listed({Value((num(k_95113) * 6.0)), Value(2.6)}), listed({Value((num(k_95113) * 17.4)), Value(4.2)})}), Value(6.4), Value(4.4), c2_95111}; call(G.spoke2_4193, undefined, t226658, uint32_t(5)); });
(void)({ const Value t226659[] = {P15_95110, listed({listed({Value((num(k_95113) * 6.0)), Value((-5.0))}), listed({Value((num(k_95113) * 14.4)), Value((-11.2))})}), Value(6.0), Value(4.4), c2_95111}; call(G.spoke2_4193, undefined, t226659, uint32_t(5)); });
}
}
(void)({ const Value t226660[] = {P15_95110, Value(18.8), Value(2.9), listed({Value(36.0), Value(38.0), Value(40.0)})}; call(G.rim2_4192, undefined, t226660, uint32_t(4)); });
Value h4_95112 = ({ const Value t226661[] = {TX(13099)}; call(G.half2_4181, undefined, t226661, uint32_t(1)); });
(void)({ const Value t226662 = P15_95110; ({ const Value t226663[] = {h4_95112, Value((-9.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value(0.7), listed({Value(54.0), Value(58.0), Value(61.0)})}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t226662, NM(266), SITE(143098), t226663, uint32_t(4)); }); });
(void)({ const Value t226664 = P15_95110; ({ const Value t226665[] = {h4_95112, Value(0.45), TX(242), Value(0.8)}; invoke(t226664, NM(204), SITE(143099), t226665, uint32_t(4)); }); });
(void)({ const Value t226666 = P15_95110; ({ const Value t226667[] = {({ const Value t226668[] = {TX(13100)}; call(G.arch2_4182, undefined, t226668, uint32_t(1)); }), Value(0.3), TX(242), Value(0.55)}; invoke(t226666, NM(204), SITE(143100), t226667, uint32_t(4)); }); });
return undefined;
}
// row7 136202
Value f16143(Value n3_95480, double w_95481, Value col_95482, double a2_95483, double e_95484, double y02_95466, double y12_95467, Value P15_95461, Value L3_95470, Value pts3_95462) { Globals& G = *now_; 
{ double i_95485 = 1.0;
for (; less(Value(i_95485), n3_95480, 2); (i_95485 = (i_95485 + 1.0))) {
{
double y_95486 = ((y02_95466 + (((y12_95467 - y02_95466) * (i_95485 - 0.5)) / num(n3_95480))) + e_95484); Value c2_95487 = f16142(y_95486, pts3_95462);
if (truthy(({ const Value t229032 = c2_95487; !truthy(t229032) ? t229032 : Value((({ Value t229031 = element(c2_95487, 1.0); (num(t229031) - num(element(c2_95487, 0.0))); }) > (w_95481 * 2.0))); }))) {
(void)({ const Value t229033 = P15_95461; const Value t229034 = element(t229033, L3_95470); ({ const Value t229035[] = {glue({TX(260), ({ const Value t229036[] = {add(element(c2_95487, 0.0), Value((w_95481 / 2.0)))}; call(G.N5_4351, undefined, t229036, uint32_t(1)); }), TX(1), ({ const Value t229037[] = {Value(y_95486)}; call(G.N5_4351, undefined, t229037, uint32_t(1)); }), TX(241), ({ const Value t229038[] = {Value((num(element(c2_95487, 1.0)) - (w_95481 / 2.0)))}; call(G.N5_4351, undefined, t229038, uint32_t(1)); }), TX(1), ({ const Value t229039[] = {Value(y_95486)}; call(G.N5_4351, undefined, t229039, uint32_t(1)); })}), Value(w_95481), col_95482, Value(a2_95483)}; call(t229034, t229033, t229035, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// key7 136805
Value f16226(Value p_95895) { 
return ({ const Value t229927 = ({ const Value t229925 = p_95895; ({ const Value t229926[] = {Value(function(w16227, "", 1, {}, 2))}; invoke(t229925, NM(16), SITE(144107), t229926, uint32_t(1)); }); }); invoke(t229927, NM(17), SITE(144108), nullptr, uint32_t(0)); });
}
// round 138436
Value w16427(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_96857 = c[0]; 
double a2_96858 = (num(get(G.WC_1448, NM(126), SITE(145984))) - 0.3); Value b_96859 = add(get(G.WC_1448, NM(127), SITE(145985)), Value(0.3)); double F7_96860 = (num(get(G.WC_1448, NM(139), SITE(145986))) - 0.4);
if ((((!equal(get(get(self, NM(54), SITE(145987)), NM(57), SITE(145988)), TX(42)) || less(({ const Value t232151[] = {get(q2_96857, NM(7), SITE(145989)), get(q2_96857, NM(2626), SITE(145990))}; call(G.max11_4443, undefined, t232151, uint32_t(2)); }), Value(a2_96858), 2)) || less(({ const Value t232152[] = {get(q2_96857, NM(7), SITE(145991)), get(q2_96857, NM(2626), SITE(145992))}; call(G.min11_4442, undefined, t232152, uint32_t(2)); }), b_96859, 3)) || less(({ const Value t232153[] = {get(q2_96857, NM(143), SITE(145993)), get(q2_96857, NM(534), SITE(145994))}; call(G.max11_4443, undefined, t232153, uint32_t(2)); }), Value(F7_96860), 2))) {
return listed({get(q2_96857, NM(2626), SITE(145995)), get(q2_96857, NM(534), SITE(145996))});
}
return (less(get(q2_96857, NM(143), SITE(145999)), Value((F7_96860 + 0.02)), 1) ? listed({get(q2_96857, NM(7), SITE(145997)), Value(F7_96860)}) : listed({get(q2_96857, NM(2626), SITE(145998)), Value(F7_96860)}));
}
// one8 139051
Value w16456(const Call& c) { Globals& G = *now_; (void)c;     Value f3_97069 = c[0]; 
double v_97070 = Jround((128.0 * num(f3_97069)));
(void)({ const Value t232699 = G.dv2_4471; ({ const Value t232700[] = {Value(0.0), Value(v_97070)}; invoke(t232699, NM(3202), SITE(146468), t232700, uint32_t(2)); }); });
(void)({ const Value t232701 = G.dv2_4471; ({ const Value t232702[] = {Value(1.0), Value(v_97070)}; invoke(t232701, NM(3202), SITE(146469), t232702, uint32_t(2)); }); });
(void)({ const Value t232703 = G.dv2_4471; ({ const Value t232704[] = {Value(2.0), Value(v_97070)}; invoke(t232703, NM(3202), SITE(146470), t232704, uint32_t(2)); }); });
(void)({ const Value t232705 = G.dv2_4471; ({ const Value t232706[] = {Value(3.0), Value(250.0)}; invoke(t232705, NM(3202), SITE(146471), t232706, uint32_t(2)); }); });
return ({ const Value t232707 = G.dv2_4471; ({ const Value t232708[] = {Value(0.0), Value(true)}; invoke(t232707, NM(3203), SITE(146472), t232708, uint32_t(2)); }); });
}
// unlit 139313
Value w16459(const Call& c) { (void)c;     Value o_97080 = c[0]; 
return Value((equal(get(o_97080, NM(706), SITE(146482)), Value(1.0)) || equal(get(o_97080, NM(706), SITE(146483)), Value(true))));
}
// eaves_ 140950
Value w16616(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_97970 = c[0]; 
Value l_97971 = ({ const Value t235394 = self; Value t235393 = get(t235394, NM(3452), SITE(148926)); if (!truthy(t235393)) { t235393 = listed({({ const Value t235395[] = {Value(12.0)}; construct(global(NM(540), SITE(148928)), t235395, uint32_t(1)); }), ({ const Value t235396[] = {Value(12.0)}; construct(global(NM(540), SITE(148929)), t235396, uint32_t(1)); })}); set(t235394, NM(3452), t235393, SITE(148927)); } t235393; });
for (Walk t235397(l_97971); t235397.next();) { Value q2_97980 = t235397.now();
{ double n3_97981 = 0.0;
for (; (n3_97981 < 3.0); (n3_97981 = (n3_97981 + 1.0))) {
{
(void)({ double t235401 = (n3_97981 * 4.0); ({ const double t235400 = ({ const double t235399 = 0.0; put(q2_97980, Value(((n3_97981 * 4.0) + 1.0)), Value(t235399)); t235399; }); put(q2_97980, Value(t235401), Value(t235400)); t235400; }); });
(void)({ const double t235402 = (-1000000.0); put(q2_97980, Value(((n3_97981 * 4.0) + 2.0)), Value(t235402)); t235402; });
(void)({ const double t235403 = (-1000000.0); put(q2_97980, Value(((n3_97981 * 4.0) + 3.0)), Value(t235403)); t235403; });
}
} }
}
if (truthy(get(get(self, NM(4), SITE(148930)), NM(123), SITE(148931)))) {
return l_97971;
}
Box* i_97972 = box(null);
for (Walk t235404(({ const Value t235405 = get(self, NM(4), SITE(148932)); ({ const Value t235406[] = {Value((num(s2_97970) - 80.0)), add(s2_97970, Value(260.0)), TX(41)}; invoke(t235405, NM(75), SITE(148933), t235406, uint32_t(3)); }); })); t235404.next();) { Value q2_97982 = t235404.now();
if ((!truthy(i_97972->v) || ({ double t235407 = std::fabs((num(get(q2_97982, NM(78), SITE(148934))) - num(s2_97970))); (t235407 < std::fabs((num(get(i_97972->v, NM(78), SITE(148935))) - num(s2_97970)))); }))) {
(void)(i_97972->v = q2_97982);
}
}
if ((!truthy(i_97972->v) || (std::fabs((num(get(i_97972->v, NM(78), SITE(148936))) - num(s2_97970))) > 260.0))) {
return l_97971;
}
Value R5_97973 = ({ const Value t235408[] = {get(self, NM(4), SITE(148937)), i_97972->v}; call(G.over18_3748, undefined, t235408, uint32_t(2)); }); Value e_97974 = get(self, NM(954), SITE(148938)); Value P15_97975 = ({ const Value t235409 = get(R5_97973, NM(254), SITE(148939)); ({ const Value t235410[] = {Value(function(w16617, "", 1, {Value(reinterpret_cast<uint64_t>(i_97972), 0), self}, 2))}; invoke(t235409, NM(16), SITE(148940), t235410, uint32_t(1)); }); }); Value N8_97976 = lengthOf(P15_97975, SITE(148941)); double y_97977 = ({ Value t235414 = ({ Value t235413 = ({ const Value t235411 = get(self, NM(4), SITE(148942)); ({ const Value t235412[] = {get(i_97972->v, NM(78), SITE(148943))}; invoke(t235411, NM(42), SITE(148944), t235412, uint32_t(1)); }); }); add(t235413, get(R5_97973, NM(8), SITE(148945))); }); (num(t235414) - num(element(e_97974, 1.0))); });
double mx_97978 = 0.0; double mz_97979 = 0.0;
for (Walk t235415(P15_97975); t235415.next();) { Value p_97985 = t235415.now();
{
(void)(mx_97978 = ({ double t235416 = mx_97978; (t235416 + (num(element(p_97985, 0.0)) / num(N8_97976))); }));
(void)(mz_97979 = ({ double t235417 = mz_97979; (t235417 + (num(element(p_97985, 2.0)) / num(N8_97976))); }));
}
}
{ double n3_97986 = 0.0;
for (; (n3_97986 < 6.0); (n3_97986 = (n3_97986 + 1.0))) {
{
Value p_97987 = element(P15_97975, Jmod(n3_97986, num(N8_97976))); Value q2_97988 = element(P15_97975, Jmod((n3_97986 + 1.0), num(N8_97976))); double d_97989 = ({ const double t235422 = ({ double t235421 = ({ Value t235419 = element(q2_97988, 0.0); (num(t235419) - num(element(p_97987, 0.0))); }); Jhypot(t235421, ({ Value t235420 = element(q2_97988, 2.0); (num(t235420) - num(element(p_97987, 2.0))); })); }); truthy(t235422) ? t235422 : 1.0; });
double x_97990 = (({ Value t235423 = element(q2_97988, 2.0); (num(t235423) - num(element(p_97987, 2.0))); }) / d_97989); double z_97991 = (({ Value t235424 = element(p_97987, 0.0); (num(t235424) - num(element(q2_97988, 0.0))); }) / d_97989);
if ((({ double t235429 = ({ double t235426 = x_97990; (t235426 * ({ double t235425 = mx_97978; (t235425 - num(element(p_97987, 0.0))); })); }); (t235429 + ({ double t235428 = z_97991; (t235428 * ({ double t235427 = mz_97979; (t235427 - num(element(p_97987, 2.0))); })); })); }) < 0.0)) {
{
(void)(x_97990 = (-x_97990));
(void)(z_97991 = (-z_97991));
}
}
Value t_97992 = element(l_97971, ((n3_97986 < 3.0) ? 0.0 : 1.0)); double j_97993 = (Jmod(n3_97986, 3.0) * 4.0);
(void)({ const double t235430 = x_97990; put(t_97992, Value(j_97993), Value(t235430)); t235430; });
(void)({ const double t235431 = z_97991; put(t_97992, Value((j_97993 + 1.0)), Value(t235431)); t235431; });
(void)({ const double t235437 = ({ double t235436 = ({ double t235433 = x_97990; (t235433 * ({ Value t235432 = element(e_97974, 0.0); (num(t235432) - num(element(p_97987, 0.0))); })); }); (t235436 + ({ double t235435 = z_97991; (t235435 * ({ Value t235434 = element(e_97974, 2.0); (num(t235434) - num(element(p_97987, 2.0))); })); })); }); put(t_97992, Value((j_97993 + 2.0)), Value(t235437)); t235437; });
(void)({ const double t235438 = y_97977; put(t_97992, Value((j_97993 + 3.0)), Value(t235438)); t235438; });
}
} }
return l_97971;
}
// function 141352
Value w16674(const Call& c) { (void)c;   const Value w_98341 = c.fn->held_()[0];  const Value t236130 = listOf(c[0]); Value u_98348 = element(t236130, 0.0); Value v_98349 = element(t236130, 1.0); Value c2_98350 = element(t236130, 2.0); 
return listed({add(u_98348, Value((num(w_98341) * 0.85))), Value((num(v_98349) - 0.3)), c2_98350});
}
// function 143050
Value w16803(const Call& c) { Globals& G = *now_; (void)c;     Value n3_98801 = c[0]; 
return Value(Jround(num(({ const Value t238258[] = {n3_98801, Value(0.0), Value(255.0)}; call(G.clamp15_4592, undefined, t238258, uint32_t(3)); }))));
}
// hot 144123
Value w16896(const Call& c) { Globals& G = *now_; (void)c;     Value o_99257 = c[0]; Value u_99258 = c[1]; 
(void)({ const Value t239327[] = {o_99257, Value(G.STAND2_4666), Value((-7.0)), Value((-4.0)), TX(836), TX(836)}; call(G.pose2_4682, undefined, t239327, uint32_t(6)); });
(void)({ const Value t239328 = o_99257; const Value t239329 = Value(9.0); const Value t239330 = element(t239328, t239329); const Value t239331 = add(t239330, Value(0.14)); put(t239328, t239329, t239331); t239331; });
(void)({ const Value t239332 = o_99257; const Value t239333 = Value(10.0); const Value t239334 = element(t239332, t239333); const Value t239335 = add(t239334, Value((0.1 * std::sin(((num(u_99258) * G.TAU62_4642) * 3.2))))); put(t239332, t239333, t239335); t239335; });
return undefined;
}
// billow2 144706
Value w16930(const Call& c) { Globals& G = *now_; (void)c;     Value ty_99378 = c[0]; Value n3_99379 = c[1]; Value t239663 = c[2]; if (t239663.undef()) t239663 = element(element(G.SM_3857, ty_99378), 0.0); Value col_99380 = t239663; 
Value kind3_99381 = add(Value((num(ty_99378) * 4.0)), n3_99379); Value key7_99382 = add(kind3_99381, col_99380);
if (isIn(key7_99382, G.BILLOWS_4706)) {
return element(G.BILLOWS_4706, key7_99382);
}
if (((G.held4_4707 = (G.held4_4707 + 1.0)) > 90.0)) {
{
(void)(G.BILLOWS_4706 = Value(object()));
(void)(G.held4_4707 = 1.0);
}
}
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return ({ const Value t239664 = null; put(G.BILLOWS_4706, key7_99382, t239664); t239664; });
}
Value c2_99383 = ({ const Value t239665 = global(NM(5), SITE(151563)); ({ const Value t239666[] = {TX(19)}; invoke(t239665, NM(41), SITE(151564), t239666, uint32_t(1)); }); }); Value g_99384 = ({ const Value t239667 = c2_99383; ({ const Value t239668[] = {TX(20)}; invoke(t239667, NM(43), SITE(151565), t239668, uint32_t(1)); }); }); Value h4_99385 = ({ const Value t239669[] = {({ const Value t239670 = col_99380; ({ const Value t239671[] = {Value(1.0)}; invoke(t239670, NM(232), SITE(151567), t239671, uint32_t(1)); }); }), Value(16.0)}; call(global(NM(687), SITE(151566)), undefined, t239669, uint32_t(2)); }); Value rgb11_99386 = listed({Value(double(i32(num(h4_99385)) >> (u32(16.0) & 31))), Value(double(i32(double(i32(num(h4_99385)) >> (u32(8.0) & 31))) & i32(255.0))), Value(double(i32(num(h4_99385)) & i32(255.0)))});
(void)({ const double t239673 = ({ const double t239672 = 96.0; set(c2_99383, NM(42), Value(t239672), SITE(151568)); t239672; }); set(c2_99383, NM(29), Value(t239673), SITE(151569)); t239673; });
Box* q2_99387 = box(Value(((num(kind3_99381) * 7.13) + 1.0)));

{ double i_99389 = 0.0;
for (; (i_99389 < 9.0); (i_99389 = (i_99389 + 1.0))) {
{
double a2_99390 = ({ double t239675 = (i_99389 * 2.4); (t239675 + f16931(q2_99387)); }); double d_99391 = (truthy(i_99389) ? (12.0 + (13.0 * f16931(q2_99387))) : 0.0); double X_99392 = (48.0 + (std::cos(a2_99390) * d_99391)); double Y_99393 = (48.0 + (std::sin(a2_99390) * d_99391)); double R5_99394 = (truthy(i_99389) ? (13.0 + (9.0 * f16931(q2_99387))) : 27.0); double up6_99395 = (1.0 + (0.14 * (f16931(q2_99387) - 0.5))); Value G17_99396 = ({ const Value t239676 = g_99384; ({ const Value t239677[] = {Value(X_99392), Value(Y_99393), Value(0.0), Value(X_99392), Value(Y_99393), Value(R5_99394)}; invoke(t239676, NM(44), SITE(151570), t239677, uint32_t(6)); }); }); Value t_99397 = ({ const Value t239680 = ({ const Value t239678 = rgb11_99386; ({ const Value t239679[] = {Value(function(w16932, "", 1, {Value(up6_99395)}, 2))}; invoke(t239678, NM(16), SITE(151571), t239679, uint32_t(1)); }); }); invoke(t239680, NM(17), SITE(151572), nullptr, uint32_t(0)); });
for (Walk t239681(listed({listed({Value(0.0), Value(0.42)}), listed({Value(0.45), Value(0.3)}), listed({Value(0.8), Value(0.08)}), listed({Value(1.0), Value(0.0)})})); t239681.next();) { const Value t239682 = listOf(t239681.now()); Value p_99399 = element(t239682, 0.0); Value o_99400 = element(t239682, 1.0);
(void)({ const Value t239683 = G17_99396; ({ const Value t239684[] = {p_99399, glue({TX(94), t_99397, TX(1), o_99400, TX(22)})}; invoke(t239683, NM(45), SITE(151573), t239684, uint32_t(2)); }); });
}
(void)({ const Value t239685 = G17_99396; set(g_99384, NM(27), t239685, SITE(151574)); t239685; });
(void)({ const Value t239686 = g_99384; ({ const Value t239687[] = {Value(0.0), Value(0.0), Value(96.0), Value(96.0)}; invoke(t239686, NM(46), SITE(151575), t239687, uint32_t(4)); }); });
}
} }
return ({ const Value t239688 = c2_99383; put(G.BILLOWS_4706, key7_99382, t239688); t239688; });
}
// bits 146280
Value w17039(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_100190 = c[0]; Value v_100191 = c[1]; Value layer_100192 = c[2]; 
Value B13_100193 = get(self, NM(644), SITE(153865)); Value k_100194 = get(v_100191, NM(164), SITE(153866)); Value y_100195 = get(v_100191, NM(8), SITE(153867));
(void)({ const double t242278 = 1.0; set(x_100190, NM(183), Value(t242278), SITE(153868)); t242278; });
(void)({ const Value t242279 = TX(91); set(x_100190, NM(177), t242279, SITE(153869)); t242279; });
{ double i_100196 = 0.0;
for (; ({ double t242281 = i_100196; less(Value(t242281), lengthOf(B13_100193, SITE(153870)), 0); }); (void)(i_100196 = (i_100196 + 11.0))) {
if (less(element(B13_100193, (i_100196 + 9.0)), Value(0.0), 1)) {
{
Value X_100197 = ({ const Value t242282 = v_100191; ({ const Value t242283[] = {element(B13_100193, i_100196)}; invoke(t242282, NM(114), SITE(153871), t242283, uint32_t(1)); }); }); Value ty_100198 = element(B13_100193, (i_100196 + 8.0));
if (((less(X_100197, Value((-20.0)), 0) || less(X_100197, add(get(v_100191, NM(4), SITE(153872)), Value(20.0)), 1)) || !equal(Value((equal(ty_100198, get(G.BIT_3862, NM(905), SITE(153873))) ? 0.0 : 1.0)), layer_100192))) {
continue;
}
double Y_100199 = (num(y_100195) - (num(element(B13_100193, (i_100196 + 1.0))) * num(k_100194))); double a2_100200 = Jmax(1.0, (num(element(B13_100193, (i_100196 + 6.0))) * num(k_100194))); double b_100201 = Jmax(0.8, (num(element(B13_100193, (i_100196 + 7.0))) * num(k_100194)));
(void)({ const Value t242284 = x_100190; invoke(t242284, NM(35), SITE(153874), nullptr, uint32_t(0)); });
(void)({ const Value t242285 = x_100190; ({ const Value t242286[] = {X_100197, Value(Y_100199)}; invoke(t242285, NM(201), SITE(153875), t242286, uint32_t(2)); }); });
Value T5_100202 = ({ const Value t242287 = get(self, NM(313), SITE(153876)); truthy(t242287) ? t242287 : Value(function(w17040, "", 1, {}, 2)); });
(void)({ const Value t242288 = G.EDGE4_4685; set(x_100190, NM(179), t242288, SITE(153877)); t242288; });
(void)({ const double t242289 = 0.8; set(x_100190, NM(183), Value(t242289), SITE(153878)); t242289; });
(void)({ const Value t242293 = ((((equal(ty_100198, get(G.BIT_3862, NM(3234), SITE(153880))) || equal(ty_100198, get(G.BIT_3862, NM(662), SITE(153881)))) || equal(ty_100198, get(G.BIT_3862, NM(107), SITE(153882)))) || equal(ty_100198, get(G.BIT_3862, NM(3239), SITE(153883)))) ? ({ const Value t242290 = get(self, NM(1160), SITE(153879)); truthy(t242290) ? t242290 : TX(4081); }) : ({ const Value t242291[] = {({ const Value t242292 = element(G.BITCOL_4711, ty_100198); truthy(t242292) ? t242292 : TX(4081); })}; call(T5_100202, undefined, t242291, uint32_t(1)); })); set(x_100190, NM(27), t242293, SITE(153884)); t242293; });
(void)({ const Value t242294 = x_100190; invoke(t242294, NM(180), SITE(153885), nullptr, uint32_t(0)); });
if (((equal(ty_100198, get(G.BIT_3862, NM(109), SITE(153886))) || equal(ty_100198, get(G.BIT_3862, NM(38), SITE(153887)))) || equal(ty_100198, get(G.BIT_3862, NM(719), SITE(153888))))) {
{
Value st4_100204 = element(B13_100193, (i_100196 + 9.0)); Value left_100205 = (equal(st4_100204, Value(2.0)) ? ({ const Value t242295[] = {Value(((2.3 - num(element(B13_100193, (i_100196 + 10.0)))) / 2.3))}; call(G.clamp19_4647, undefined, t242295, uint32_t(1)); }) : Value((equal(st4_100204, Value(3.0)) ? 0.0 : 1.0))); double tilt2_100206 = (equal(st4_100204, Value(1.0)) ? 1.0 : Jmax(0.13, (std::sqrt(num(left_100205)) * 0.9))); Value q2_100207 = element(B13_100193, (i_100196 + 4.0));
if (less(st4_100204, Value(1.0), 1)) {
{
if (equal(st4_100204, Value(2.0))) {
(void)({ const Value t242296 = x_100190; ({ const Value t242297[] = {Value(0.0), Value((a2_100200 * (1.0 - tilt2_100206)))}; invoke(t242296, NM(201), SITE(153889), t242297, uint32_t(2)); }); });
}
(void)({ const Value t242298 = x_100190; ({ const Value t242299[] = {Value((((std::cos(num(q2_100207)) * 0.5) * (1.0 - tilt2_100206)) * num(left_100205)))}; invoke(t242298, NM(650), SITE(153890), t242299, uint32_t(1)); }); });
}
}
if (equal(ty_100198, get(G.BIT_3862, NM(38), SITE(153891)))) {
{
(void)({ const Value t242300 = x_100190; ({ const Value t242301[] = {Value(1.0), Value(tilt2_100206)}; invoke(t242300, NM(176), SITE(153892), t242301, uint32_t(2)); }); });
(void)f5071(x_100190, Value(0.0), 0.0, a2_100200, (equal(st4_100204, Value(1.0)) ? (-num(q2_100207)) : (num(q2_100207) * 0.15)));
(void)({ const Value t242302 = x_100190; ({ const Value t242303[] = {TX(284)}; invoke(t242302, NM(182), SITE(153893), t242303, uint32_t(1)); }); });
(void)({ const Value t242304 = x_100190; invoke(t242304, NM(184), SITE(153894), nullptr, uint32_t(0)); });
(void)({ const Value t242305 = x_100190; invoke(t242305, NM(40), SITE(153895), nullptr, uint32_t(0)); });
continue;
}
}
if (equal(ty_100198, get(G.BIT_3862, NM(719), SITE(153896)))) {
{
(void)({ const Value t242306 = x_100190; ({ const Value t242307[] = {Value(0.0), Value(0.0), Value(a2_100200), Value((a2_100200 * tilt2_100206)), Value(0.0), Value(0.0), Value(G.TAU62_4642)}; invoke(t242306, NM(181), SITE(153897), t242307, uint32_t(7)); }); });
(void)({ const Value t242309 = ({ const Value t242308[] = {TX(512)}; call(T5_100202, undefined, t242308, uint32_t(1)); }); set(x_100190, NM(27), t242309, SITE(153898)); t242309; });
(void)({ const Value t242310 = x_100190; invoke(t242310, NM(182), SITE(153899), nullptr, uint32_t(0)); });
(void)({ const Value t242311 = x_100190; invoke(t242311, NM(184), SITE(153900), nullptr, uint32_t(0)); });
(void)({ const Value t242312 = x_100190; invoke(t242312, NM(180), SITE(153901), nullptr, uint32_t(0)); });
(void)({ const Value t242314 = ({ const Value t242313[] = {TX(3959)}; call(T5_100202, undefined, t242313, uint32_t(1)); }); set(x_100190, NM(27), t242314, SITE(153902)); t242314; });
(void)({ const Value t242315 = x_100190; ({ const Value t242316[] = {Value(0.66), Value(0.66)}; invoke(t242315, NM(176), SITE(153903), t242316, uint32_t(2)); }); });
}
}
(void)({ const Value t242317 = x_100190; ({ const Value t242318[] = {Value(0.0), Value(0.0), Value(a2_100200), Value((a2_100200 * tilt2_100206)), Value(0.0), Value(0.0), Value(G.TAU62_4642)}; invoke(t242317, NM(181), SITE(153904), t242318, uint32_t(7)); }); });
(void)({ const Value t242319 = x_100190; invoke(t242319, NM(182), SITE(153905), nullptr, uint32_t(0)); });
(void)({ const Value t242320 = x_100190; invoke(t242320, NM(184), SITE(153906), nullptr, uint32_t(0)); });
(void)({ const Value t242321 = x_100190; invoke(t242321, NM(180), SITE(153907), nullptr, uint32_t(0)); });
{ double n3_100208 = 0.0;
for (; (n3_100208 < 5.0); (n3_100208 = (n3_100208 + 1.0))) {
{
double e_100209 = ({ double t242324 = (equal(st4_100204, Value(1.0)) ? (-num(q2_100207)) : (num(q2_100207) * 0.15)); (t242324 + (({ double t242323 = n3_100208; (t242323 * G.TAU62_4642); }) / 5.0)); });
(void)({ const Value t242325 = x_100190; ({ const Value t242326[] = {Value(0.0), Value(0.0)}; invoke(t242325, NM(187), SITE(153908), t242326, uint32_t(2)); }); });
(void)({ const Value t242327 = x_100190; ({ const Value t242328[] = {Value(((std::cos(e_100209) * a2_100200) * 0.8)), Value((((std::sin(e_100209) * a2_100200) * 0.8) * tilt2_100206))}; invoke(t242327, NM(186), SITE(153909), t242328, uint32_t(2)); }); });
}
} }
(void)({ const double t242329 = 0.7; set(x_100190, NM(30), Value(t242329), SITE(153910)); t242329; });
(void)({ const Value t242330 = x_100190; invoke(t242330, NM(184), SITE(153911), nullptr, uint32_t(0)); });
(void)({ const Value t242331 = x_100190; invoke(t242331, NM(40), SITE(153912), nullptr, uint32_t(0)); });
continue;
}
}
(void)({ const Value t242332 = x_100190; ({ const Value t242333[] = {Value((-num(element(B13_100193, (i_100196 + 4.0)))))}; invoke(t242332, NM(650), SITE(153913), t242333, uint32_t(1)); }); });
if (equal(ty_100198, get(G.BIT_3862, NM(905), SITE(153914)))) {
{
(void)({ const Value t242334 = x_100190; ({ const Value t242335[] = {Value(0.0), Value(0.0), Value(a2_100200), Value(0.0), Value(G.TAU62_4642)}; invoke(t242334, NM(196), SITE(153915), t242335, uint32_t(5)); }); });
(void)({ const Value t242336 = x_100190; ({ const Value t242337[] = {Value((a2_100200 * 0.55)), Value(0.0)}; invoke(t242336, NM(187), SITE(153916), t242337, uint32_t(2)); }); });
(void)({ const Value t242338 = x_100190; ({ const Value t242339[] = {Value(0.0), Value(0.0), Value((a2_100200 * 0.55)), Value(0.0), Value(G.TAU62_4642)}; invoke(t242338, NM(196), SITE(153917), t242339, uint32_t(5)); }); });
}
} else {
if (equal(ty_100198, get(G.BIT_3862, NM(296), SITE(153918)))) {
{
(void)({ const Value t242340 = x_100190; ({ const Value t242341[] = {Value((-a2_100200)), Value(0.0)}; invoke(t242340, NM(187), SITE(153919), t242341, uint32_t(2)); }); });
(void)({ const Value t242342 = x_100190; ({ const Value t242343[] = {Value((a2_100200 * 0.4)), Value((-b_100201))}; invoke(t242342, NM(186), SITE(153920), t242343, uint32_t(2)); }); });
(void)({ const Value t242344 = x_100190; ({ const Value t242345[] = {Value(a2_100200), Value((b_100201 * 0.6))}; invoke(t242344, NM(186), SITE(153921), t242345, uint32_t(2)); }); });
(void)({ const Value t242346 = x_100190; invoke(t242346, NM(185), SITE(153922), nullptr, uint32_t(0)); });
(void)({ const Value t242347 = TX(13886); set(x_100190, NM(179), t242347, SITE(153923)); t242347; });
(void)({ const double t242348 = 0.5; set(x_100190, NM(183), Value(t242348), SITE(153924)); t242348; });
}
} else {
if (equal(ty_100198, get(G.BIT_3862, NM(3234), SITE(153925)))) {
{
(void)({ const Value t242349 = x_100190; ({ const Value t242350[] = {Value((-a2_100200)), Value((-b_100201))}; invoke(t242349, NM(187), SITE(153926), t242350, uint32_t(2)); }); });
(void)({ const Value t242351 = x_100190; ({ const Value t242352[] = {Value((a2_100200 * 0.5)), Value(((-b_100201) * 0.7))}; invoke(t242351, NM(186), SITE(153927), t242352, uint32_t(2)); }); });
(void)({ const Value t242353 = x_100190; ({ const Value t242354[] = {Value(a2_100200), Value((b_100201 * 0.4))}; invoke(t242353, NM(186), SITE(153928), t242354, uint32_t(2)); }); });
(void)({ const Value t242355 = x_100190; ({ const Value t242356[] = {Value(((-a2_100200) * 0.4)), Value(b_100201)}; invoke(t242355, NM(186), SITE(153929), t242356, uint32_t(2)); }); });
(void)({ const Value t242357 = x_100190; invoke(t242357, NM(185), SITE(153930), nullptr, uint32_t(0)); });
}
} else {
if (equal(ty_100198, get(G.BIT_3862, NM(870), SITE(153931)))) {
{
(void)({ const Value t242358 = x_100190; ({ const Value t242359[] = {Value(((-a2_100200) * 0.5)), Value(0.0), Value((a2_100200 * 0.16)), Value(0.0), Value(G.TAU62_4642)}; invoke(t242358, NM(196), SITE(153932), t242359, uint32_t(5)); }); });
(void)({ const Value t242360 = x_100190; ({ const Value t242361[] = {Value(((-a2_100200) * 0.34)), Value(0.0)}; invoke(t242360, NM(187), SITE(153933), t242361, uint32_t(2)); }); });
(void)({ const Value t242362 = x_100190; ({ const Value t242363[] = {Value((a2_100200 * 0.3)), Value(0.0)}; invoke(t242362, NM(186), SITE(153934), t242363, uint32_t(2)); }); });
(void)({ const Value t242364 = x_100190; ({ const Value t242365[] = {Value(((a2_100200 * 0.52) + ((a2_100200 * 0.24) * std::cos((-0.8))))), Value(((a2_100200 * 0.24) * std::sin((-0.8))))}; invoke(t242364, NM(187), SITE(153935), t242365, uint32_t(2)); }); });
(void)({ const Value t242366 = x_100190; ({ const Value t242367[] = {Value((a2_100200 * 0.52)), Value(0.0), Value((a2_100200 * 0.24)), Value((-0.8)), Value(4.0), Value(true)}; invoke(t242366, NM(196), SITE(153936), t242367, uint32_t(6)); }); });
}
} else {
if (equal(ty_100198, get(G.BIT_3862, NM(3554), SITE(153937)))) {
{
(void)({ const Value t242368 = x_100190; ({ const Value t242369[] = {Value(((-a2_100200) * 0.5)), Value(((-b_100201) * 0.5)), Value(a2_100200), Value(b_100201)}; invoke(t242368, NM(245), SITE(153938), t242369, uint32_t(4)); }); });
(void)({ const Value t242370 = x_100190; ({ const Value t242371[] = {Value(((-a2_100200) * 0.5)), Value(((-b_100201) * 0.2))}; invoke(t242370, NM(187), SITE(153939), t242371, uint32_t(2)); }); });
(void)({ const Value t242372 = x_100190; ({ const Value t242373[] = {Value((a2_100200 * 0.5)), Value(((-b_100201) * 0.2))}; invoke(t242372, NM(186), SITE(153940), t242373, uint32_t(2)); }); });
}
} else {
if (equal(ty_100198, get(G.BIT_3862, NM(3239), SITE(153941)))) {
{
(void)({ const Value t242374 = x_100190; ({ const Value t242375[] = {Value(((-a2_100200) * 0.5)), Value((b_100201 * 0.5))}; invoke(t242374, NM(187), SITE(153942), t242375, uint32_t(2)); }); });
(void)({ const Value t242376 = x_100190; ({ const Value t242377[] = {Value(0.0), Value(((-b_100201) * 1.4)), Value((a2_100200 * 0.5)), Value((b_100201 * 0.5))}; invoke(t242376, NM(243), SITE(153943), t242377, uint32_t(4)); }); });
(void)({ const Value t242378 = x_100190; ({ const Value t242379[] = {Value(0.0), Value(((-b_100201) * 0.3)), Value(((-a2_100200) * 0.5)), Value((b_100201 * 0.5))}; invoke(t242378, NM(243), SITE(153944), t242379, uint32_t(4)); }); });
}
} else {
if (equal(ty_100198, get(G.BIT_3862, NM(107), SITE(153945)))) {
{
(void)({ const Value t242380 = x_100190; ({ const Value t242381[] = {Value(((-a2_100200) * 0.5)), Value(((-b_100201) * 0.5))}; invoke(t242380, NM(187), SITE(153946), t242381, uint32_t(2)); }); });
(void)({ const Value t242382 = x_100190; ({ const Value t242383[] = {Value((a2_100200 * 0.5)), Value(((-b_100201) * 0.05))}; invoke(t242382, NM(186), SITE(153947), t242383, uint32_t(2)); }); });
(void)({ const Value t242384 = x_100190; ({ const Value t242385[] = {Value((a2_100200 * 0.5)), Value((b_100201 * 0.2))}; invoke(t242384, NM(186), SITE(153948), t242385, uint32_t(2)); }); });
(void)({ const Value t242386 = x_100190; ({ const Value t242387[] = {Value(((-a2_100200) * 0.5)), Value((b_100201 * 0.5))}; invoke(t242386, NM(186), SITE(153949), t242387, uint32_t(2)); }); });
(void)({ const Value t242388 = x_100190; invoke(t242388, NM(185), SITE(153950), nullptr, uint32_t(0)); });
}
} else {
if (equal(ty_100198, get(G.BIT_3862, NM(1447), SITE(153951)))) {
{
(void)({ const Value t242389 = x_100190; ({ const Value t242390[] = {Value(((-a2_100200) * 0.5)), Value(0.0)}; invoke(t242389, NM(187), SITE(153952), t242390, uint32_t(2)); }); });
(void)({ const Value t242391 = x_100190; ({ const Value t242392[] = {Value(0.0), Value((-b_100201)), Value((a2_100200 * 0.5)), Value(((-b_100201) * 0.3))}; invoke(t242391, NM(243), SITE(153953), t242392, uint32_t(4)); }); });
(void)({ const Value t242393 = x_100190; ({ const Value t242394[] = {Value((a2_100200 * 0.42)), Value((b_100201 * 0.3))}; invoke(t242393, NM(186), SITE(153954), t242394, uint32_t(2)); }); });
(void)({ const Value t242395 = x_100190; ({ const Value t242396[] = {Value(0.0), Value((b_100201 * 0.5)), Value(((-a2_100200) * 0.5)), Value(0.0)}; invoke(t242395, NM(243), SITE(153955), t242396, uint32_t(4)); }); });
}
} else {
if (equal(ty_100198, get(G.BIT_3862, NM(1205), SITE(153956)))) {
{
(void)({ Value t242397 = element(B13_100193, (i_100196 + 4.0)); double t242398 = i_100196; f5068(x_100190, a2_100200, b_100201, t242397, t242398, k_100194, T5_100202, get(self, NM(1234), SITE(153957))); });
(void)({ const Value t242399 = x_100190; invoke(t242399, NM(40), SITE(153958), nullptr, uint32_t(0)); });
continue;
}
} else {
if (equal(ty_100198, get(G.BIT_3862, NM(3555), SITE(153959)))) {
{
(void)({ const Value t242400 = x_100190; ({ const Value t242401[] = {Value(((-a2_100200) * 0.5)), Value(0.0)}; invoke(t242400, NM(187), SITE(153960), t242401, uint32_t(2)); }); });
(void)({ const Value t242402 = x_100190; ({ const Value t242403[] = {Value(((-a2_100200) * 0.1)), Value(((-a2_100200) * 0.3)), Value((a2_100200 * 0.1)), Value(0.0)}; invoke(t242402, NM(243), SITE(153961), t242403, uint32_t(4)); }); });
(void)({ const Value t242404 = x_100190; ({ const Value t242405[] = {Value((a2_100200 * 0.3)), Value((a2_100200 * 0.2)), Value((a2_100200 * 0.5)), Value(((-a2_100200) * 0.05))}; invoke(t242404, NM(243), SITE(153962), t242405, uint32_t(4)); }); });
(void)({ const Value t242406 = TX(91); set(x_100190, NM(178), t242406, SITE(153963)); t242406; });
(void)({ const double t242407 = 1.4; set(x_100190, NM(183), Value(t242407), SITE(153964)); t242407; });
(void)({ const Value t242409 = ({ const Value t242408[] = {TX(1720)}; call(T5_100202, undefined, t242408, uint32_t(1)); }); set(x_100190, NM(179), t242409, SITE(153965)); t242409; });
(void)({ const Value t242410 = x_100190; invoke(t242410, NM(184), SITE(153966), nullptr, uint32_t(0)); });
(void)({ const Value t242411 = x_100190; invoke(t242411, NM(40), SITE(153967), nullptr, uint32_t(0)); });
continue;
}
} else {
(void)({ const Value t242412 = x_100190; ({ const Value t242413[] = {Value(((-a2_100200) * 0.5)), Value(((-b_100201) * 0.5)), Value(a2_100200), Value(b_100201)}; invoke(t242412, NM(245), SITE(153968), t242413, uint32_t(4)); }); });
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
(void)({ const Value t242414 = x_100190; invoke(t242414, NM(182), SITE(153969), nullptr, uint32_t(0)); });
(void)({ const Value t242415 = x_100190; invoke(t242415, NM(184), SITE(153970), nullptr, uint32_t(0)); });
(void)({ const Value t242416 = x_100190; invoke(t242416, NM(40), SITE(153971), nullptr, uint32_t(0)); });
}
}
} }
return undefined;
}
// function 147451
Value w17126(const Call& c) { (void)c;   const Value r_100824 = c.fn->held_()[0]; const Value l_100823 = c.fn->held_()[1];  Value v_100825 = c[0]; const Value t243872 = listOf(c[1]); Value a2_100826 = element(t243872, 0.0); Value b_100827 = element(t243872, 1.0); Value top3_100828 = element(t243872, 2.0); 
return ((less(a2_100826, r_100824, 0) && less(b_100827, l_100823, 1)) ? Value(Jmin(num(v_100825), num(top3_100828))) : v_100825);
}
// use 148401
Value w17221(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value id_101255 = c[0]; 
if (!truthy(({ const Value t245402 = get(G.D8_4777, NM(75), SITE(156836)); ({ const Value t245403[] = {Value(function(w17222, "", 1, {id_101255}, 2))}; invoke(t245402, NM(56), SITE(156837), t245403, uint32_t(1)); }); }))) {
return Value(false);
}
(void)({ const Value t245404 = id_101255; set(G.D8_4777, NM(577), t245404, SITE(156838)); t245404; });
(void)({ Value t245407 = get(self, NM(577), SITE(156841)); ({ const Value t245406 = ({ const Value t245405 = global(NM(541), SITE(156839)); invoke(t245405, NM(577), SITE(156840), nullptr, uint32_t(0)); }); set(t245407, NM(54), t245406, SITE(156842)); t245406; }); });
return ({ const Value t245408 = self; invoke(t245408, NM(35), SITE(156843), nullptr, uint32_t(0)); });
}
// rename 148418
Value w17224(const Call& c) { (void)c; Value self = c.self;    Value name_101263 = c[0]; 
Value n3_101264 = ({ const Value t245432 = ({ const Value t245431 = ({ const Value t245430 = name_101263; truthy(t245430) ? t245430 : TX(2); }); invoke(t245431, NM(611), SITE(156860), nullptr, uint32_t(0)); }); ({ const Value t245433[] = {Value(0.0), Value(18.0)}; invoke(t245432, NM(232), SITE(156861), t245433, uint32_t(2)); }); });
if (truthy(n3_101264)) {
{
(void)({ const Value t245434 = n3_101264; set(get(self, NM(577), SITE(156862)), NM(65), t245434, SITE(156863)); t245434; });
(void)({ const Value t245435 = self; invoke(t245435, NM(35), SITE(156864), nullptr, uint32_t(0)); });
}
}
return get(get(self, NM(577), SITE(156865)), NM(65), SITE(156866));
}
// settle3 148620
Value f17247(Box* land2_101302) { 
if (!truthy(land2_101302->v)) {
return undefined;
}
(void)({ const Value t245598[] = {get(land2_101302->v, NM(153), SITE(157045))}; call(global(NM(1250), SITE(157044)), undefined, t245598, uint32_t(1)); });
Value f3_101322 = get(land2_101302->v, NM(202), SITE(157046));
(void)(land2_101302->v = null);
(void)call(f3_101322, undefined, nullptr, uint32_t(0));
return undefined;
}
Value w17247(const Call& c) { (void)c; Box* land2_101302 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f17247(land2_101302)); }
// stalled 149394
Value w17321(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value p_101506 = get(self, NM(2831), SITE(157797)); Value W9_101507 = get(self, NM(595), SITE(157798)); Value n3_101508 = get(self, NM(577), SITE(157799));
({ const Value t246362 = p_101506; const Value t246364 = get(t246362, NM(1587), SITE(157800)); const double t246365 = (num(t246364) + 1.0); set(t246362, NM(1587), Value(t246365), SITE(157801)); t246365; });
(void)({ const double t246366 = 0.0; set(self, NM(3693), Value(t246366), SITE(157802)); t246366; });
Value c2_101509 = get(p_101506, NM(1587), SITE(157803));
if (less(c2_101509, Value(1.0), 1)) {
(void)({ const Value t246367 = self; ({ const Value t246368[] = {Value(0.15), Value(1.0), TX(14121), made(SHAPE(2341), {Value(1.2)})}; invoke(t246367, NM(3706), SITE(157804), t246368, uint32_t(4)); }); });
}
if (equal(c2_101509, Value(1.0))) {
(void)({ const Value t246369 = self; ({ const Value t246370[] = {Value(0.55), Value(1.0), listed({TX(14113), TX(14117), TX(14118)}), made(SHAPE(2339), {Value(0.15)})}; invoke(t246369, NM(3706), SITE(157805), t246370, uint32_t(4)); }); });
} else {
if (equal(c2_101509, Value(2.0))) {
(void)({ const Value t246371 = self; ({ const Value t246372[] = {Value(0.85), Value(1.0), TX(1056), made(SHAPE(2339), {Value(0.3)})}; invoke(t246371, NM(3706), SITE(157806), t246372, uint32_t(4)); }); });
} else {
if ((equal(c2_101509, Value(3.0)) || (Jmod(num(c2_101509), 4.0) == 3.0))) {
{
(void)({ const Value t246373 = self; ({ const Value t246374[] = {Value(2.0), TX(1056), made(SHAPE(2339), {Value(0.8)})}; invoke(t246373, NM(2841), SITE(157807), t246374, uint32_t(3)); }); });
(void)({ const Value t246375 = self; ({ const Value t246376[] = {W9_101507, Value(1.0), listed({TX(14112), TX(648), TX(1550)}), made(SHAPE(2341), {Value(1.8)})}; invoke(t246375, NM(3706), SITE(157808), t246376, uint32_t(4)); }); });
}
} else {
if ((Jmod(num(c2_101509), 4.0) == 0.0)) {
(void)({ const Value t246377 = self; ({ const Value t246378[] = {Value(0.8), Value(1.0), (less(W9_101507, Value(0.5), 1) ? listed({TX(14123), TX(1306)}) : TX(1306)), made(SHAPE(2344), {Value(0.4), Value(0.6)})}; invoke(t246377, NM(3706), SITE(157809), t246378, uint32_t(4)); }); });
} else {
(void)({ const Value t246379 = self; ({ const Value t246380[] = {Value(0.5), Value(1.0), (less(W9_101507, Value(0.6), 1) ? listed({TX(14119), TX(1056), TX(14117)}) : listed({TX(14117), TX(1056)})), made(SHAPE(2339), {Value(0.3)})}; invoke(t246379, NM(3706), SITE(157810), t246380, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t246381 = get(self, NM(153), SITE(157811)); set(n3_101508, NM(3701), t246381, SITE(157812)); t246381; });
return undefined;
}
// loop 150045
static Sleeper g17398(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value kind3_101761 = c[0]; 
Value L3_101762 = ({ const Value t247434 = get(get(self, NM(1543), SITE(158842)), NM(739), SITE(158843)); ({ const Value t247435[] = {Value(function(w17399, "", 1, {kind3_101761, self}, 2))}; invoke(t247434, NM(53), SITE(158844), t247435, uint32_t(1)); }); });
if (!truthy(lengthOf(L3_101762, SITE(158845)))) {
co_return null;
}
Value m3_101763 = element(L3_101762, double(i32(({ Value t247437 = ({ const Value t247436 = self; invoke(t247436, NM(1305), SITE(158846), nullptr, uint32_t(0)); }); (num(t247437) * num(lengthOf(L3_101762, SITE(158847)))); })) | i32(0.0))); Value b_101764 = made(SHAPE(2358), {kind3_101761, get(m3_101763, NM(50), SITE(158848)), Value(true)});
if (!truthy(element(G.LAYER_4824, kind3_101761))) {
(void)({ const Value t247438 = get(m3_101763, NM(50), SITE(158849)); set(self, NM(3766), t247438, SITE(158850)); t247438; });
}
(void)({ const Value t247441 = ({ const Value t247439 = self; ({ const Value t247440[] = {get(m3_101763, NM(50), SITE(158851))}; invoke(t247439, NM(3757), SITE(158852), t247440, uint32_t(1)); }); }); ({ const Value t247442[] = {Value(function(w17400, "", 1, {b_101764, m3_101763, self}, 2))}; invoke(t247441, NM(1255), SITE(158853), t247442, uint32_t(1)); }); });
co_return b_101764;
}
Value w17398(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g17398(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 150174
Value w17424(const Call& c) { (void)c;     Value e_101822 = c[0]; 
return Value(({ double t247721 = (({ Value t247720 = ({ Value t247717 = ({ const Value t247713 = e_101822; ({ const Value t247714[] = {TX(61)}; invoke(t247713, NM(54), SITE(159063), t247714, uint32_t(1)); }); }); add(t247717, ({ const Value t247715 = e_101822; ({ const Value t247716[] = {Value(350.0)}; invoke(t247715, NM(218), SITE(159064), t247716, uint32_t(1)); }); })); }); (num(t247720) * num(({ const Value t247718 = e_101822; ({ const Value t247719[] = {Value(0.0), Value(5.0)}; invoke(t247718, NM(405), SITE(159065), t247719, uint32_t(2)); }); }))); }) * 0.7); (t247721 * double(less(get(e_101822, NM(203), SITE(159066)), Value(1700.0), 0))); }));
}
// function 150211
Value w17460(const Call& c) { Globals& G = *now_; (void)c;     Value e_101858 = c[0]; 
return Value((({ Value t248015 = ({ const Value t248013[] = {e_101858, TX(39), TX(1985), TX(2001), TX(14148), TX(61), TX(1988)}; call(G.at13_4830, undefined, t248013, uint32_t(7)); }); (num(t248015) * num(({ Value t248014 = get(e_101858, NM(293), SITE(159215)); add(t248014, get(e_101858, NM(3774), SITE(159216))); }))); }) * 0.8));
}
// function 150568
Value w17741(const Call& c) { (void)c;     Value e_102147 = c[0]; 
return Value((({ Value t249819 = ({ const Value t249815 = e_102147; ({ const Value t249816[] = {TX(233), TX(14151)}; invoke(t249815, NM(54), SITE(160112), t249816, uint32_t(2)); }); }); (num(t249819) * num(({ const Value t249817 = e_102147; ({ const Value t249818[] = {Value(1.0), Value(6.0)}; invoke(t249817, NM(405), SITE(160113), t249818, uint32_t(2)); }); }))); }) * 0.8));
}
// murmur 150921
Value w17823(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kmh_102330 = c[0]; 
Value t_102331 = get(self, NM(153), SITE(160864)); Value e_102332 = get(self, NM(247), SITE(160865));
if (truthy(({ const Value t250737 = ({ const Value t250736 = ({ const bool t250735 = (less(t_102331, get(self, NM(572), SITE(160866)), 0) || less(kmh_102330, Value(40.0), 1)); t250735 ? Value(t250735) : get(e_102332, NM(482), SITE(160867)); }); truthy(t250736) ? t250736 : Value(less(get(self, NM(2900), SITE(160868)), t_102331, 1)); }); truthy(t250737) ? t250737 : Value(less(get(e_102332, NM(134), SITE(160869)), Value(0.35), 1)); }))) {
return undefined;
}
Value W9_102333 = Value(array());
double sum5_102334 = 0.0;
for (Keys t250738(G.VOX_4856); t250738.next();) { Value v2_102346 = t250738.now();
{
Value m4_102347 = element(element(G.VOX_4856, v2_102346), 7.0);
if (truthy(({ const Value t250742 = ({ const Value t250740 = ({ const Value t250739 = get(m4_102347, NM(1469), SITE(160870)); truthy(t250739) ? t250739 : get(m4_102347, NM(3794), SITE(160871)); }); truthy(t250740) ? t250740 : get(m4_102347, NM(3555), SITE(160872)); }); truthy(t250742) ? t250742 : Value(!truthy(({ const Value t250741 = get(m4_102347, NM(3796), SITE(160873)); truthy(t250741) ? t250741 : get(m4_102347, NM(696), SITE(160874)); }))); }))) {
continue;
}
double w_102348 = ({ double t250745 = std::sqrt(num(({ const Value t250743 = self; ({ const Value t250744[] = {v2_102346}; invoke(t250743, NM(1969), SITE(160875), t250744, uint32_t(1)); }); }))); (t250745 * (truthy(get(m4_102347, NM(696), SITE(160876))) ? 0.5 : 1.0)); });
if ((w_102348 > 0.1)) {
{
(void)({ const Value t250746 = W9_102333; ({ const Value t250747[] = {listed({v2_102346, Value(w_102348)})}; invoke(t250746, NM(2), SITE(160877), t250747, uint32_t(1)); }); });
(void)(sum5_102334 = (sum5_102334 + w_102348));
}
}
}
}
(void)({ const Value t250753 = add(t_102331, Value(({ double t250752 = ({ double t250750 = (({ double t250749 = (1.2 + (6.5 * Jpow(num(({ const Value t250748 = self; invoke(t250748, NM(1305), SITE(160878), nullptr, uint32_t(0)); })), 1.5))); (t250749 * (less(get(e_102332, NM(352), SITE(160879)), Value(0.5), 1) ? 2.0 : 1.0)); }) * 1.25); (t250750 * (1.0 + (2.5 * num(get(e_102332, NM(720), SITE(160880)))))); }); (t250752 / num(({ const Value t250751[] = {Value((sum5_102334 / 3.0)), Value(0.35), Value(1.0)}; call(G.lim4_4849, undefined, t250751, uint32_t(3)); }))); }))); set(self, NM(572), t250753, SITE(160881)); t250753; });
if (!truthy(lengthOf(W9_102333, SITE(160882)))) {
return undefined;
}
double q2_102335 = ({ Value t250755 = ({ const Value t250754 = self; invoke(t250754, NM(1305), SITE(160883), nullptr, uint32_t(0)); }); (num(t250755) * sum5_102334); }); Value v_102336 = element(element(W9_102333, 0.0), 0.0);
for (Walk t250756(W9_102333); t250756.next();) { const Value t250757 = listOf(t250756.now()); Value n3_102349 = element(t250757, 0.0); Value w_102350 = element(t250757, 1.0);
if (((q2_102335 = (q2_102335 - num(w_102350))) <= 0.0)) {
{
(void)(v_102336 = n3_102349);
break;
}
}
}
Value V5_102337 = ({ Value t250758 = G.VOX_4856; element(t250758, v_102336); }); Value m3_102338 = element(V5_102337, 7.0); Value old3_102339 = Value(function(w17824, "old3", 1, {t_102331, self}, 2)); Value L3_102340 = ({ const Value t250761 = ({ const Value t250759 = self; ({ const Value t250760[] = {v_102336}; invoke(t250759, NM(2890), SITE(160884), t250760, uint32_t(1)); }); }); ({ const Value t250762[] = {Value(function(w17825, "", 1, {old3_102339}, 2))}; invoke(t250761, NM(53), SITE(160885), t250762, uint32_t(1)); }); });
if (({ Value t250763 = lengthOf(L3_102340, SITE(160886)); less(t250763, Value((truthy(get(m3_102338, NM(1581), SITE(160887))) ? 1.0 : 3.0)), 0); })) {
return undefined;
}
Value k_102341 = element(L3_102340, double(i32(({ Value t250765 = ({ const Value t250764 = self; invoke(t250764, NM(1305), SITE(160888), nullptr, uint32_t(0)); }); (num(t250765) * num(lengthOf(L3_102340, SITE(160889)))); })) | i32(0.0))); double want_102342 = (13.0 + (13.0 * Jpow(num(({ const Value t250766 = self; invoke(t250766, NM(1305), SITE(160890), nullptr, uint32_t(0)); })), 1.4))); double z_102343 = ({ double t250769 = (truthy(get(m3_102338, NM(696), SITE(160891))) ? 3000.0 : 1300.0); Jmin(t250769, ({ Value t250768 = element(element(V5_102337, 2.0), 1.0); (num(t250768) * (1.1 + (1.6 * num(({ const Value t250767 = self; invoke(t250767, NM(1305), SITE(160892), nullptr, uint32_t(0)); }))))); })); }); Value x_102344 = ({ Value t250771 = get(self, NM(1819), SITE(160893)); add(t250771, Value((z_102343 * ((2.4 * num(({ const Value t250770 = self; invoke(t250770, NM(1305), SITE(160894), nullptr, uint32_t(0)); }))) - 1.2)))); }); double spl_102345 = Jmin(want_102342, num(({ const Value t250772 = self; ({ const Value t250773[] = {element(V5_102337, 1.0), x_102344, Value(z_102343), ({ const Value t250774 = get(m3_102338, NM(203), SITE(160895)); truthy(t250774) ? t250774 : Value(0.0); })}; invoke(t250772, NM(3800), SITE(160896), t250773, uint32_t(4)); }); })));
if ((spl_102345 < 11.0)) {
return undefined;
}
(void)({ const Value t250775 = get(self, NM(2956), SITE(160897)); ({ const Value t250776[] = {k_102341, t_102331}; invoke(t250775, NM(200), SITE(160898), t250776, uint32_t(2)); }); });
(void)({ const Value t250777 = get(self, NM(143), SITE(160899)); ({ const Value t250778[] = {made(SHAPE(2367), {k_102341, add(v_102336, TX(331)), x_102344, Value(z_102343), ({ const Value t250779 = get(m3_102338, NM(203), SITE(160900)); truthy(t250779) ? t250779 : Value(0.0); }), Value(0.0), Value(spl_102345), Value((0.95 + (0.1 * num(({ const Value t250780 = self; invoke(t250780, NM(1305), SITE(160901), nullptr, uint32_t(0)); }))))), null})}; invoke(t250777, NM(1037), SITE(160902), t250778, uint32_t(1)); }); });
(void)({ Value t250782; t250782 = ({ const Value t250783 = self; const Value t250784 = get(t250783, NM(1993), SITE(160903)); if (t250784.none()) goto L250781; ({ const Value t250785[] = {made(SHAPE(2368), {t_102331, k_102341, v_102336, Value(spl_102345), Value((num(x_102344) - num(get(self, NM(1819), SITE(160904))))), Value(z_102343), ({ const Value t250786 = get(self, NM(143), SITE(160905)); ({ const Value t250787[] = {k_102341}; invoke(t250786, NM(96), SITE(160906), t250787, uint32_t(1)); }); }), kmh_102330, Value(1.0)})}; call(t250784, t250783, t250785, uint32_t(1)); }); }); L250781: t250782; });
return undefined;
}
// vacuum 151099
Value w17846(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_102440 = c[0]; 
Value t_102441 = get(self, NM(153), SITE(161135));
if (truthy(({ const Value t251041 = ({ const bool t251040 = less(get(self, NM(553), SITE(161136)), Value(40.0), 0); t251040 ? Value(t251040) : get(o_102440, NM(2391), SITE(161137)); }); truthy(t251041) ? t251041 : Value(less(get(o_102440, NM(218), SITE(161138)), Value(0.0), 1)); }))) {
{
(void)({ const double t251043 = ({ Value t251042 = get(self, NM(415), SITE(161139)); Jmax(num(t251042), num(add(t_102441, Value(30.0)))); }); set(self, NM(415), Value(t251043), SITE(161140)); t251043; });
return undefined;
}
}
if (less(t_102441, get(self, NM(415), SITE(161141)), 0)) {
return undefined;
}
Value k_102442 = (less(({ const Value t251045 = self; invoke(t251045, NM(1305), SITE(161143), nullptr, uint32_t(0)); }), Value(0.1), 0) ? TX(14203) : (less(({ const Value t251044 = self; invoke(t251044, NM(1305), SITE(161142), nullptr, uint32_t(0)); }), Value(0.45), 0) ? TX(14204) : TX(14205))); Value L3_102443 = ({ const Value t251046 = self; ({ const Value t251047[] = {k_102442}; invoke(t251046, NM(3801), SITE(161144), t251047, uint32_t(1)); }); });
(void)({ const Value t251050 = ({ Value t251049 = add(t_102441, Value(75.0)); add(t251049, Value((150.0 * num(({ const Value t251048 = self; invoke(t251048, NM(1305), SITE(161145), nullptr, uint32_t(0)); }))))); }); set(self, NM(415), t251050, SITE(161146)); t251050; });
if (!truthy(lengthOf(L3_102443, SITE(161147)))) {
return undefined;
}
Value c2_102444 = element(L3_102443, double(i32(({ Value t251052 = ({ const Value t251051 = self; invoke(t251051, NM(1305), SITE(161148), nullptr, uint32_t(0)); }); (num(t251052) * num(lengthOf(L3_102443, SITE(161149)))); })) | i32(0.0)));
(void)({ Value t251054; t251054 = ({ const Value t251055 = get(self, NM(143), SITE(161150)); const Value t251056 = get(t251055, NM(3732), SITE(161151)); if (t251056.none()) goto L251053; ({ const Value t251057[] = {c2_102444, element(made(SHAPE(2378), {Value((-27.0)), Value((-37.0)), Value((-36.0))}), k_102442), Value(!equal(k_102442, TX(14203)))}; call(t251056, t251055, t251057, uint32_t(3)); }); }); L251053: t251054; });
(void)({ Value t251059; t251059 = ({ const Value t251060 = self; const Value t251061 = get(t251060, NM(1993), SITE(161152)); if (t251061.none()) goto L251058; ({ const Value t251062[] = {made(SHAPE(2379), {t_102441, c2_102444})}; call(t251061, t251060, t251062, uint32_t(1)); }); }); L251058: t251059; });
return undefined;
}
// function 151844
Value w17932(const Call& c) { (void)c;      
return null;
}
// fits 152818
Value w18049(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_103216 = c[0]; 
Value m3_103217 = ({ Value t253690; t253690 = ({ const Value t253691 = self; const Value t253692 = get(t253691, NM(2089), SITE(163620)); if (t253692.none()) goto L253689; call(t253692, t253691, nullptr, uint32_t(0)); }); L253689: t253690; });
return Value((!truthy(m3_103217) || !truthy(({ const Value t253699 = ({ const Value t253695 = get(m3_103217, NM(293), SITE(163621)); !truthy(t253695) ? t253695 : ({ const Value t253693 = G.NIGHT3_4890; ({ const Value t253694[] = {name_103216}; invoke(t253693, NM(231), SITE(163622), t253694, uint32_t(1)); }); }); }); truthy(t253699) ? t253699 : ({ const Value t253698 = get(m3_103217, NM(1448), SITE(163623)); !truthy(t253698) ? t253698 : ({ const Value t253696 = G.RUBBER_4891; ({ const Value t253697[] = {name_103216}; invoke(t253696, NM(231), SITE(163624), t253697, uint32_t(1)); }); }); }); }))));
}
// function 152925
Value w18087(const Call& c) { (void)c;     Value c2_103307 = c[0]; 
return (equal(Value(kindOf(c2_103307)), TX(1839)) ? c2_103307 : get(c2_103307, NM(50), SITE(163825)));
}
// way 152993
Value w18108(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_103366 = c[0]; Value f3_103367 = c[1]; 
if (truthy(({ const Value t254118 = get(f3_103367, NM(915), SITE(163935)); !truthy(t254118) ? t254118 : Value(!equal(who3_103366, TX(1850))); }))) {
return Value(array());
}
for (Walk t254119(get(f3_103367, NM(2757), SITE(163936))); t254119.next();) { Value l_103368 = t254119.now();
{
Value c2_103369 = ({ const Value t254120 = l_103368; ({ const Value t254121[] = {Value(function(w18109, "", 1, {who3_103366, self}, 2))}; invoke(t254120, NM(16), SITE(163937), t254121, uint32_t(1)); }); });
if (truthy(({ const Value t254122 = c2_103369; ({ const Value t254123[] = {Value(function(w18110, "", 1, {}, 2))}; invoke(t254122, NM(331), SITE(163938), t254123, uint32_t(1)); }); }))) {
return (truthy(get(f3_103367, NM(915), SITE(163940))) ? ({ const Value t254124 = c2_103369; ({ const Value t254125[] = {Value(function(w18111, "", 1, {}, 2))}; invoke(t254124, NM(16), SITE(163939), t254125, uint32_t(1)); }); }) : c2_103369);
}
}
}
return Value(array());
}
// function 153117
Value w18120(const Call& c) { (void)c;   const Value d_103389 = c.fn->held_()[0]; const Value ax2_103388 = c.fn->held_()[1];  Value __103390 = c[0]; Value n3_103391 = c[1]; 
return Value((equal(d_103389, Value(2.0)) || (equal(d_103389, Value(1.0)) ? equal(n3_103391, Value((num(lengthOf(ax2_103388, SITE(164004))) - 1.0))) : less(n3_103391, Value(Jmax(1.0, (num(lengthOf(ax2_103388, SITE(164005))) - 1.0))), 0))));
}
// function 153676
Value w18157(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value r_103645 = c[0]; Value i_103646 = c[1]; 
return listed({r_103645, element(get(self, NM(1919), SITE(164699)), i_103646)});
}
// skin 154885
Value w18278(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value y02_104361 = c[0]; Value y12_104362 = c[1]; 
Value K_104363 = get(self, NM(1130), SITE(166275)); const Value t256874 = K_104363; needObject(t256874); Value c2_104364 = get(t256874, NM(160), SITE(166276)); Value box10_104365 = get(t256874, NM(113), SITE(166277)); Value right_104366 = get(t256874, NM(327), SITE(166278)); Value s2_104367 = get(t256874, NM(78), SITE(166279)); Value k_104368 = get(t256874, NM(164), SITE(166280)); Value S37_104369 = get(t256874, NM(1810), SITE(166281)); Value here3_104370 = get(t256874, NM(151), SITE(166282));
if ((!truthy(get(S37_104369, NM(515), SITE(166283))) || less(get(here3_104370, NM(1307), SITE(166284)), Value(0.5), 1))) {
return undefined;
}
Value at15_104371 = listed({({ const Value t256875 = get(self, NM(363), SITE(166285)); !t256875.none() ? t256875 : add(y02_104361, Value(14.0)); }), ({ const Value t256876 = get(self, NM(218), SITE(166286)); !t256876.none() ? t256876 : add(y02_104361, Value(60.0)); })}); double a2_104374 = (num(s2_104367) - (({ Value t256877 = get(box10_104365, NM(4), SITE(166287)); (num(t256877) * num(get(K_104363, NM(54), SITE(166288)))); }) / num(k_104368))); double b_104375 = (a2_104374 + (num(get(box10_104365, NM(4), SITE(166289))) / num(k_104368))); double n0_104376 = std::floor((a2_104374 / 50.0)); double n12_104377 = std::floor((b_104375 / 50.0)); bool old3_104378 = equal(get(S37_104369, NM(515), SITE(166290)), TX(788)); double thin2_104379 = (1.0 - (num(({ const Value t256878[] = {get(K_104363, NM(188), SITE(166291)), Value(25.0), Value(70.0)}; call(G.ease_259, undefined, t256878, uint32_t(3)); })) * (old3_104378 ? 0.3 : 0.6))); Value by3_104380 = construct(global(NM(423), SITE(166292)), nullptr, uint32_t(0));
if (old3_104378) {
{
(void)({ const Value t256883 = ({ const Value t256879[] = {({ const Value t256880[] = {get(self, NM(1342), SITE(166293)), ({ const Value t256881 = self; ({ const Value t256882[] = {get(S37_104369, NM(811), SITE(166294))}; invoke(t256881, NM(3886), SITE(166295), t256882, uint32_t(1)); }); }), Value(0.92)}; call(G.mixc2_1897, undefined, t256880, uint32_t(3)); })}; call(G.css2_1896, undefined, t256879, uint32_t(1)); }); set(c2_104364, NM(27), t256883, SITE(166296)); t256883; });
(void)({ const Value t256884 = c2_104364; ({ const Value t256885[] = {get(box10_104365, NM(7), SITE(166297)), f18280(Value(3.25), at15_104371, y02_104361, y12_104362), get(box10_104365, NM(4), SITE(166298)), Value((num(y12_104362) - num(f18280(Value(3.25), at15_104371, y02_104361, y12_104362))))}; invoke(t256884, NM(46), SITE(166299), t256885, uint32_t(4)); }); });
}
}
{ double n3_104383 = n0_104376;
for (; (n3_104383 <= n12_104377); (n3_104383 = (n3_104383 + 1.0))) {
for (Walk t256887(({ const Value t256888 = self; ({ const Value t256889[] = {Value(n3_104383), S37_104369}; invoke(t256888, NM(216), SITE(166300), t256889, uint32_t(2)); }); })); t256887.next();) { Value q2_104384 = t256887.now();
{
if (truthy(({ const Value t256896 = ({ const Value t256893 = ({ const Value t256892 = ({ const Value t256891 = ({ const Value t256890 = get(q2_104384, NM(160), SITE(166301)); !truthy(t256890) ? t256890 : Value(less(element(element(get(q2_104384, NM(254), SITE(166302)), 0.0), 1.0), Value(0.0), 1)); }); !truthy(t256891) ? t256891 : Value(!old3_104378); }); !truthy(t256892) ? t256892 : Value(!truthy(get(S37_104369, NM(279), SITE(166303)))); }); truthy(t256893) ? t256893 : get(q2_104384, NM(1760), SITE(166304)); }); truthy(t256896) ? t256896 : ({ const Value t256895 = ({ const Value t256894 = get(q2_104384, NM(204), SITE(166305)); !truthy(t256894) ? t256894 : Value(old3_104378); }); !truthy(t256895) ? t256895 : Value(((num(get(q2_104384, NM(4), SITE(166306))) * num(k_104368)) < 0.9)); }); }))) {
continue;
}
if (truthy(({ const Value t256899 = ({ const Value t256898 = ({ const bool t256897 = old3_104378; !t256897 ? Value(t256897) : get(q2_104384, NM(254), SITE(166307)); }); !truthy(t256898) ? t256898 : get(q2_104384, NM(202), SITE(166308)); }); !truthy(t256899) ? t256899 : Value(!truthy(get(q2_104384, NM(572), SITE(166309)))); }))) {
{
(void)({ const double t256900 = 1.0; set(q2_104384, NM(572), Value(t256900), SITE(166310)); t256900; });
(void)({ const Value t256903 = ({ const Value t256901 = get(q2_104384, NM(202), SITE(166311)); ({ const Value t256902[] = {Value(function(w18281, "", 1, {}, 2))}; invoke(t256901, NM(16), SITE(166312), t256902, uint32_t(1)); }); }); set(q2_104384, NM(202), t256903, SITE(166313)); t256903; });
}
}
Value id_104385 = ({ const Value t256905 = q2_104384; Value t256904 = get(t256905, NM(50), SITE(166314)); if (!truthy(t256904)) { t256904 = ({ Value t256914 = ({ Value t256912 = ({ const Value t256911 = ({ const Value t256909 = ({ const Value t256908 = get(q2_104384, NM(160), SITE(166316)); truthy(t256908) ? t256908 : ({ const Value t256906 = get(q2_104384, NM(202), SITE(166317)); ({ const Value t256907[] = {Value(function(w18282, "", 1, {}, 2))}; invoke(t256906, NM(16), SITE(166318), t256907, uint32_t(1)); }); }); }); ({ const Value t256910[] = {get(global(NM(14), SITE(166319)), NM(15), SITE(166320))}; invoke(t256909, NM(16), SITE(166321), t256910, uint32_t(1)); }); }); invoke(t256911, NM(17), SITE(166322), nullptr, uint32_t(0)); }); add(t256912, Value(!!truthy(get(q2_104384, NM(160), SITE(166323))))); }); add(t256914, ({ const Value t256913 = get(q2_104384, NM(139), SITE(166324)); truthy(t256913) ? t256913 : TX(2); })); }); set(t256905, NM(50), t256904, SITE(166315)); } t256904; });
Value l_104386 = ({ const Value t256915 = by3_104380; ({ const Value t256916[] = {id_104385}; invoke(t256915, NM(197), SITE(166325), t256916, uint32_t(1)); }); });
if (!truthy(l_104386)) {
(void)({ const Value t256917 = by3_104380; ({ const Value t256918[] = {id_104385, (l_104386 = made(SHAPE(2469), {get(q2_104384, NM(202), SITE(166326)), get(q2_104384, NM(160), SITE(166327)), Value(array()), ({ const Value t256919 = get(q2_104384, NM(139), SITE(166328)); truthy(t256919) ? t256919 : Value(0.0); })}))}; invoke(t256917, NM(200), SITE(166329), t256918, uint32_t(2)); }); });
}
(void)({ const Value t256920 = get(l_104386, NM(204), SITE(166330)); ({ const Value t256921[] = {q2_104384}; invoke(t256920, NM(2), SITE(166331), t256921, uint32_t(1)); }); });
}
}
} }
for (Walk t256922((old3_104378 ? ({ const Value t256926 = ({ Arr* t256924 = array(1); spread(t256924, ({ const Value t256925 = by3_104380; invoke(t256925, NM(1333), SITE(166335), nullptr, uint32_t(0)); })); Value{t256924}; }); ({ const Value t256927[] = {Value(function(w18283, "", 2, {}, 2))}; invoke(t256926, NM(68), SITE(166336), t256927, uint32_t(1)); }); }) : ({ const Value t256928 = by3_104380; invoke(t256928, NM(1333), SITE(166337), nullptr, uint32_t(0)); }))); t256922.next();) { const Value t256923 = t256922.now(); needObject(t256923); Value f3_104391 = get(t256923, NM(202), SITE(166332)); Value l_104392 = get(t256923, NM(204), SITE(166333)); Value own9_104393 = get(t256923, NM(160), SITE(166334));
{
(void)({ const Value t256939 = (truthy(own9_104393) ? ({ const Value t256929[] = {({ const Value t256930[] = {get(self, NM(1342), SITE(166338)), ({ const Value t256931[] = {({ const Value t256932 = get(K_104363, NM(192), SITE(166339)); ({ const Value t256933[] = {own9_104393}; invoke(t256932, NM(297), SITE(166340), t256933, uint32_t(1)); }); }), own9_104393, Value((0.2 * num(get(K_104363, NM(225), SITE(166341)))))}; call(G.mixc2_1897, undefined, t256931, uint32_t(3)); }), Value(((old3_104378 ? 0.94 : 0.8) * thin2_104379))}; call(G.mixc2_1897, undefined, t256930, uint32_t(3)); })}; call(G.css2_1896, undefined, t256929, uint32_t(1)); }) : ({ const Value t256934[] = {({ const Value t256935[] = {get(self, NM(1342), SITE(166342)), ({ const Value t256936 = get(self, NM(1342), SITE(166343)); ({ const Value t256937[] = {Value(function(w18284, "", 2, {f3_104391}, 2))}; invoke(t256936, NM(16), SITE(166344), t256937, uint32_t(1)); }); }), Value((thin2_104379 * (truthy(({ const Value t256938 = get(element(l_104392, 0.0), NM(254), SITE(166345)); !truthy(t256938) ? t256938 : Value(!old3_104378); })) ? 0.7 : 1.0)))}; call(G.mixc2_1897, undefined, t256935, uint32_t(3)); })}; call(G.css2_1896, undefined, t256934, uint32_t(1)); })); set(c2_104364, NM(27), t256939, SITE(166346)); t256939; });
(void)({ const Value t256940 = c2_104364; invoke(t256940, NM(180), SITE(166347), nullptr, uint32_t(0)); });
for (Walk t256941(l_104392); t256941.next();) { Value q2_104396 = t256941.now();
{
if (truthy(get(q2_104396, NM(254), SITE(166348)))) {
{
if ((less(f18279(element(element(get(q2_104396, NM(254), SITE(166349)), 0.0), 0.0), box10_104365, K_104363, s2_104367, k_104368), right_104366, 1) || ({ Value t256942 = f18279(element(element(get(q2_104396, NM(254), SITE(166350)), 2.0), 0.0), box10_104365, K_104363, s2_104367, k_104368); less(t256942, get(box10_104365, NM(7), SITE(166351)), 0); }))) {
continue;
}
if (equal(lengthOf(get(q2_104396, NM(254), SITE(166352)), SITE(166353)), Value(4.0))) {
{
const Value t256943 = listOf(get(q2_104396, NM(254), SITE(166354))); Value e_104397 = element(t256943, 0.0); Value g_104398 = element(t256943, 1.0); Value h4_104399 = element(t256943, 2.0); Value u_104400 = element(t256943, 3.0);
(void)({ const Value t256944[] = {c2_104364, f18279(element(e_104397, 0.0), box10_104365, K_104363, s2_104367, k_104368), f18280(element(e_104397, 1.0), at15_104371, y02_104361, y12_104362), f18279(element(g_104398, 0.0), box10_104365, K_104363, s2_104367, k_104368), f18280(element(g_104398, 1.0), at15_104371, y02_104361, y12_104362), f18279(element(h4_104399, 0.0), box10_104365, K_104363, s2_104367, k_104368), f18280(element(h4_104399, 1.0), at15_104371, y02_104361, y12_104362), f18279(element(u_104400, 0.0), box10_104365, K_104363, s2_104367, k_104368), f18280(element(u_104400, 1.0), at15_104371, y02_104361, y12_104362)}; call(G.four2_4930, undefined, t256944, uint32_t(9)); });
continue;
}
}
(void)({ const Value t256945 = get(q2_104396, NM(254), SITE(166355)); ({ const Value t256946[] = {Value(function(w18285, "", 2, {c2_104364, box10_104365, K_104363, s2_104367, k_104368, at15_104371, y02_104361, y12_104362}, 2))}; invoke(t256945, NM(21), SITE(166356), t256946, uint32_t(1)); }); });
(void)({ const Value t256947 = c2_104364; invoke(t256947, NM(185), SITE(166357), nullptr, uint32_t(0)); });
}
} else {
{ double i_104403 = 1.0;
for (; ({ double t256949 = i_104403; less(Value(t256949), lengthOf(get(q2_104396, NM(204), SITE(166358)), SITE(166359)), 0); }); (i_104403 = (i_104403 + 1.0))) {
{
Value u_104404 = ({ Value t256950 = get(q2_104396, NM(204), SITE(166360)); element(t256950, (i_104403 - 1.0)); }); Value v_104405 = ({ Value t256951 = get(q2_104396, NM(204), SITE(166361)); element(t256951, i_104403); }); Value x02_104406 = f18279(element(u_104404, 0.0), box10_104365, K_104363, s2_104367, k_104368); Value x12_104407 = f18279(element(v_104405, 0.0), box10_104365, K_104363, s2_104367, k_104368);
if ((less(Value(Jmin(num(x02_104406), num(x12_104407))), right_104366, 1) || less(Value(Jmax(num(x02_104406), num(x12_104407))), get(box10_104365, NM(7), SITE(166362)), 0))) {
continue;
}
bool up6_104408 = ({ double t256954 = std::fabs(({ Value t256952 = element(v_104405, 1.0); (num(t256952) - num(element(u_104404, 1.0))); })); (t256954 > std::fabs(({ Value t256953 = element(v_104405, 0.0); (num(t256953) - num(element(u_104404, 0.0))); }))); }); double w_104409 = (up6_104408 ? (Jmax(1.0, (num(get(q2_104396, NM(4), SITE(166363))) * num(k_104368))) / 2.0) : (Jmax(1.0, ((num(get(q2_104396, NM(4), SITE(166364))) * num(k_104368)) * 0.5)) / 2.0)); Value y2_104410 = (less(element(u_104404, 1.0), Value((-6.9)), 2) ? y02_104361 : f18280(element(u_104404, 1.0), at15_104371, y02_104361, y12_104362)); Value y3_104411 = ((less(element(v_104405, 1.0), Value(3.2), 3) && !old3_104378) ? y12_104362 : f18280(element(v_104405, 1.0), at15_104371, y02_104361, y12_104362));
if (up6_104408) {
(void)({ const Value t256955[] = {c2_104364, Value((num(x02_104406) - w_104409)), y2_104410, add(x02_104406, Value(w_104409)), y2_104410, add(x12_104407, Value(w_104409)), y3_104411, Value((num(x12_104407) - w_104409)), y3_104411}; call(G.four2_4930, undefined, t256955, uint32_t(9)); });
} else {
(void)({ const Value t256956[] = {c2_104364, x02_104406, Value((num(y2_104410) - w_104409)), x12_104407, Value((num(y3_104411) - w_104409)), x12_104407, add(y3_104411, Value(w_104409)), x02_104406, add(y2_104410, Value(w_104409))}; call(G.four2_4930, undefined, t256956, uint32_t(9)); });
}
}
} }
}
}
}
(void)({ const Value t256957 = c2_104364; invoke(t256957, NM(182), SITE(166365), nullptr, uint32_t(0)); });
}
}
if (truthy(get(S37_104369, NM(279), SITE(166366)))) {
{
Value y_104412 = f18280(Value(3.25), at15_104371, y02_104361, y12_104362); double t_104413 = Jmax(2.0, (0.09 * num(k_104368))); Value q2_104414 = listed({Value(186.0), Value(150.0), Value(54.0)});
(void)({ const Value t256961 = ({ const Value t256958[] = {({ const Value t256959 = get(K_104363, NM(192), SITE(166367)); ({ const Value t256960[] = {listed({Value(70.0), Value(72.0), Value(72.0)})}; invoke(t256959, NM(297), SITE(166368), t256960, uint32_t(1)); }); })}; call(G.css2_1896, undefined, t256958, uint32_t(1)); }); set(c2_104364, NM(27), t256961, SITE(166369)); t256961; });
(void)({ const Value t256962 = c2_104364; ({ const Value t256963[] = {get(box10_104365, NM(7), SITE(166370)), y_104412, get(box10_104365, NM(4), SITE(166371)), Value((num(y12_104362) - num(y_104412)))}; invoke(t256962, NM(46), SITE(166372), t256963, uint32_t(4)); }); });
(void)({ const Value t256968 = ({ const Value t256964[] = {({ const Value t256965[] = {({ const Value t256966 = get(K_104363, NM(192), SITE(166373)); ({ const Value t256967[] = {q2_104414}; invoke(t256966, NM(297), SITE(166374), t256967, uint32_t(1)); }); }), q2_104414, Value((0.2 * num(get(K_104363, NM(225), SITE(166375)))))}; call(G.mixc2_1897, undefined, t256965, uint32_t(3)); })}; call(G.css2_1896, undefined, t256964, uint32_t(1)); }); set(c2_104364, NM(27), t256968, SITE(166376)); t256968; });
(void)({ const Value t256969 = c2_104364; ({ const Value t256970[] = {get(box10_104365, NM(7), SITE(166377)), y_104412, get(box10_104365, NM(4), SITE(166378)), Value(t_104413)}; invoke(t256969, NM(46), SITE(166379), t256970, uint32_t(4)); }); });
(void)({ const Value t256975 = ({ const Value t256971[] = {({ const Value t256972 = get(K_104363, NM(192), SITE(166380)); ({ const Value t256973[] = {({ const Value t256974[] = {q2_104414, Value(0.55)}; call(G.dim14_4928, undefined, t256974, uint32_t(2)); })}; invoke(t256972, NM(297), SITE(166381), t256973, uint32_t(1)); }); })}; call(G.css2_1896, undefined, t256971, uint32_t(1)); }); set(c2_104364, NM(27), t256975, SITE(166382)); t256975; });
(void)({ const Value t256976 = c2_104364; ({ const Value t256977[] = {get(box10_104365, NM(7), SITE(166383)), add(y_104412, Value(t_104413)), get(box10_104365, NM(4), SITE(166384)), Value((t_104413 * 0.7))}; invoke(t256976, NM(46), SITE(166385), t256977, uint32_t(4)); }); });
}
}
return undefined;
}
// P15 154998
Value f18296(Value q2_104465, Value y_104466, Value finish2_104422, double m3_104442, double foot8_104441, Value box10_104426, Value K_104424, Value s2_104428, Value k_104423) { 
return listed({({ Value t257100 = f18290(finish2_104422, box10_104426, K_104424, s2_104428, k_104423); add(t257100, Value((num(q2_104465) * m3_104442))); }), Value((foot8_104441 - (num(y_104466) * m3_104442)))});
}
// wish 155141
Value w18313(const Call& c) { (void)c;     Value D10_104551 = c[0]; Value side7_104552 = c[1]; Value over23_104553 = c[2]; Value hand7_104554 = c[3]; 
if (truthy(({ const bool t257245 = !truthy(D10_104551); t257245 ? Value(t257245) : get(D10_104551, NM(458), SITE(166613)); }))) {
return null;
}
if (truthy(({ const bool t257246 = less(side7_104552, Value(0.0), 0); !t257246 ? Value(t257246) : get(D10_104551, NM(391), SITE(166614)); }))) {
return Value(true);
}
if ((less(side7_104552, Value(0.0), 1) && !truthy(over23_104553))) {
{
if ((!truthy(get(D10_104551, NM(391), SITE(166615))) && (equal(get(get(D10_104551, NM(468), SITE(166616)), NM(550), SITE(166617)), TX(239)) || equal(get(get(D10_104551, NM(468), SITE(166618)), NM(550), SITE(166619)), TX(50))))) {
return Value(true);
}
if (truthy(({ const Value t257247 = get(D10_104551, NM(391), SITE(166620)); truthy(t257247) ? t257247 : hand7_104554; }))) {
return Value(false);
}
}
}
return null;
}
// constructor 155375
Value w18330(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t257504 = self; invoke(t257504, NM(199), SITE(166888), nullptr, uint32_t(0)); });
return self;
}
// step 155594
Value w18341(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t257812 = c[0]; needObject(t257812); Value v_104705 = get(t257812, NM(188), SITE(167178)); Value dt_104706 = get(t257812, NM(2481), SITE(167179)); Value lead_104707 = get(t257812, NM(1069), SITE(167180)); Value t257813 = get(t257812, NM(1943), SITE(167181)); if (t257813.undef()) t257813 = Value(0.0); Value gas_104708 = t257813; Value t257814 = get(t257812, NM(209), SITE(167182)); if (t257814.undef()) t257814 = Value(0.0); Value foot8_104709 = t257814; Value t257815 = get(t257812, NM(2450), SITE(167183)); if (t257815.undef()) t257815 = Value(0.0); Value cruise_104710 = t257815; Value pedal2_104711 = get(t257812, NM(722), SITE(167184)); Value t257816 = get(t257812, NM(2467), SITE(167185)); if (t257816.undef()) t257816 = Value(Jmax(num(foot8_104709), num(get(self, NM(127), SITE(167186))))); Value brakes2_104712 = t257816; Value t257817 = get(t257812, NM(1678), SITE(167187)); if (t257817.undef()) t257817 = Value(0.05); Value late3_104713 = t257817; 
if (!less(dt_104706, Value(0.0), 1)) {
return (truthy(get(self, NM(132), SITE(167189))) ? get(self, NM(581), SITE(167188)) : null);
}
(void)({ const Value t257818 = self; ({ const Value t257819[] = {v_104705, dt_104706, ({ const Value t257820 = pedal2_104711; !t257820.none() ? t257820 : get(self, NM(266), SITE(167190)); }), brakes2_104712}; invoke(t257818, NM(2051), SITE(167191), t257819, uint32_t(4)); }); });
Value again4_104714 = get(self, NM(1416), SITE(167192)); Value stop2_104715 = Value(function(w18342, "stop2", 0, {again4_104714, foot8_104709, self}, 2));
Value waits_104716 = ({ const Value t257822 = ({ const Value t257821 = get(self, NM(132), SITE(167193)); !truthy(t257821) ? t257821 : Value(less(get(self, NM(1416), SITE(167194)), Value(0.0), 1)); }); !truthy(t257822) ? t257822 : lead_104707; });
if (((((less(foot8_104709, Value(0.05), 1) || less(gas_104708, Value(0.5), 3)) || (less(v_104705, Value(0.5), 0) && !truthy(waits_104716))) || (less(v_104705, Value((truthy(get(self, NM(132), SITE(167195))) ? 23.0 : 21.0)), 1) && !truthy(({ Value t257824; t257824 = ({ const Value t257825 = lead_104707; if (t257825.none()) goto L257823; get(t257825, NM(367), SITE(167196)); }); L257823: t257824; })))) || !truthy(lead_104707))) {
return (truthy(get(self, NM(132), SITE(167199))) ? (less(foot8_104709, Value(0.05), 1) ? ({ ({ const double t257826 = 0.0; set(self, NM(1416), Value(t257826), SITE(167197)); t257826; }); ({ const Value t257827 = self; invoke(t257827, NM(199), SITE(167198), nullptr, uint32_t(0)); }); (null); }) : call(stop2_104715, undefined, nullptr, uint32_t(0))) : null);
}
double rel_104717 = (num(v_104705) - num(get(lead_104707, NM(188), SITE(167200)))); double air_104718 = Jmax(4.0, (2.5 + (num(v_104705) * 1.5))); Value d_104719 = get(lead_104707, NM(248), SITE(167201)); double from3_104720 = ((air_104718 + (Jmax(0.0, rel_104717) * 3.2)) + ((rel_104717 * rel_104717) / 5.0));
if (!truthy(get(self, NM(132), SITE(167202)))) {
{
if (((!(less(gas_104708, Value(0.05), 1) || less(cruise_104710, Value(0.0), 1)) || ((rel_104717 < 0.3) && less(d_104719, Value(((num(v_104705) * 0.8) + 2.0)), 1))) || less(d_104719, Value(from3_104720), 1))) {
return null;
}
(void)({ const bool t257828 = true; set(self, NM(132), Value(t257828), SITE(167203)); t257828; });
(void)({ const Value t257829 = cruise_104710; set(self, NM(1416), t257829, SITE(167204)); t257829; });
(void)({ const double t257830 = Jmax(num(v_104705), (num(cruise_104710) / 3.6)); set(self, NM(1436), Value(t257830), SITE(167205)); t257830; });
(void)({ const Value t257832 = (less(gas_104708, Value(0.05), 1) ? gas_104708 : Value(Jmin(0.3, num(({ const Value t257831 = pedal2_104711; !t257831.none() ? t257831 : Value(0.15); }))))); set(self, NM(266), t257832, SITE(167206)); t257832; });
(void)({ const Value t257836 = ({ Value t257835 = get(self, NM(266), SITE(167207)); add(t257835, ({ const Value t257833[] = {Value(({ double t257834 = (num(get(self, NM(3902), SITE(167208))) * 0.8); (t257834 / num(get(self, NM(2944), SITE(167209)))); })), Value((-0.35)), Value(0.0)}; call(G.clamp25_4951, undefined, t257833, uint32_t(3)); })); }); set(self, NM(141), t257836, SITE(167210)); t257836; });
(void)({ const double t257837 = 0.0; set(self, NM(127), Value(t257837), SITE(167211)); t257837; });
if (less(cruise_104710, Value(0.0), 1)) {
{
(void)({ const Value t257838 = listed({TX(4966)}); set(self, NM(2055), t257838, SITE(167212)); t257838; });
}
}
}
} else {
if ((less(d_104719, Value(Jmax(((air_104718 * 1.7) + 6.0), (from3_104720 + 12.0))), 1) || (!truthy(get(self, NM(1416), SITE(167213))) && less(gas_104708, Value(0.05), 0)))) {
return call(stop2_104715, undefined, nullptr, uint32_t(0));
}
}
double need3_104721 = ((rel_104717 > 0.0) ? ((rel_104717 * rel_104717) / (2.0 * Jmax(0.5, (num(d_104719) - 2.5)))) : 0.0); double soon2_104722 = (rel_104717 + (num(get(self, NM(126), SITE(167214))) * num(late3_104713))); double P15_104723 = Jmin(0.3, (1.3 / num(get(self, NM(2944), SITE(167215))))); Value hold4_104724 = ({ const Value t257839[] = {Value(({ double t257840 = ((-num(get(self, NM(3902), SITE(167216)))) * 0.8); (t257840 / num(get(self, NM(2944), SITE(167217)))); })), Value(0.0), Value(0.35)}; call(G.clamp25_4951, undefined, t257839, uint32_t(3)); }); Value a2_104725 = ({ const Value t257841[] = {Value((((num(d_104719) - air_104718) * 0.16) - (soon2_104722 * 0.62))), Value((-2.6)), Value(1.3)}; call(G.clamp25_4951, undefined, t257841, uint32_t(3)); }); Value want_104726 = ((need3_104721 > 1.4) ? Value((-Jmin(7.0, (need3_104721 * 1.15)))) : a2_104725); double slow5_104727 = (num(get(self, NM(3902), SITE(167218))) - num(want_104726));
if ((less(want_104726, Value((-0.5)), 0) || (((slow5_104727 > 0.1) && less(get(self, NM(266), SITE(167219)), Value(0.005), 0)) && less(want_104726, Value(0.0), 0)))) {
{
(void)({ const Value t257842 = self; const Value t257844 = get(t257842, NM(127), SITE(167220)); const Value t257845 = add(t257844, ({ const Value t257846[] = {Value(({ Value t257848 = ({ const Value t257847[] = {Value(Jmax((((-num(want_104726)) - 0.4) * 0.1), (slow5_104727 * 0.1)))}; call(G.clamp25_4951, undefined, t257847, uint32_t(1)); }); (num(t257848) - num(get(self, NM(127), SITE(167221)))); })), Value(((-num(dt_104706)) * 1.6)), Value((num(dt_104706) * ((need3_104721 > 3.0) ? 3.0 : 1.0)))}; call(G.clamp25_4951, undefined, t257846, uint32_t(3)); })); set(t257842, NM(127), t257845, SITE(167222)); t257845; });
(void)({ const double t257850 = Jmax(0.0, ({ Value t257849 = get(self, NM(266), SITE(167223)); (num(t257849) - (num(dt_104706) * 2.5)); })); set(self, NM(266), Value(t257850), SITE(167224)); t257850; });
(void)({ const double t257852 = Jmax(0.0, ({ Value t257851 = get(self, NM(141), SITE(167225)); (num(t257851) - (num(dt_104706) * 0.25)); })); set(self, NM(141), Value(t257852), SITE(167226)); t257852; });
}
} else {
{
(void)({ const double t257854 = Jmax(0.0, ({ Value t257853 = get(self, NM(127), SITE(167227)); (num(t257853) - (num(dt_104706) * 1.6)); })); set(self, NM(127), Value(t257854), SITE(167228)); t257854; });
(void)({ const Value t257857 = ({ const Value t257855[] = {({ Value t257856 = get(self, NM(141), SITE(167229)); add(t257856, Value((((num(want_104726) * num(dt_104706)) * P15_104723) * 0.3))); }), Value((-num(hold4_104724))), Value(0.5)}; call(G.clamp25_4951, undefined, t257855, uint32_t(3)); }); set(self, NM(141), t257857, SITE(167230)); t257857; });
Value g_104729 = ({ const Value t257858[] = {({ Value t257859 = add(hold4_104724, get(self, NM(141), SITE(167231))); add(t257859, Value((num(want_104726) * P15_104723))); }), Value(0.0), Value((truthy(get(self, NM(1416), SITE(167232))) ? 0.6 : Jmax(num(gas_104708), 0.05)))}; call(G.clamp25_4951, undefined, t257858, uint32_t(3)); });
(void)({ const Value t257860 = self; const Value t257862 = get(t257860, NM(266), SITE(167233)); const Value t257863 = add(t257862, ({ const Value t257864[] = {Value((num(g_104729) - num(get(self, NM(266), SITE(167234))))), Value(((-num(dt_104706)) * 1.8)), Value((num(dt_104706) * Jmax(0.15, (P15_104723 * 4.1))))}; call(G.clamp25_4951, undefined, t257864, uint32_t(3)); })); set(t257860, NM(266), t257863, SITE(167235)); t257863; });
}
}
if (truthy(({ const Value t257866 = ({ const Value t257865 = waits_104716; !truthy(t257865) ? t257865 : Value(less(get(lead_104707, NM(188), SITE(167236)), Value(1.0), 0)); }); !truthy(t257866) ? t257866 : Value(((less(v_104705, Value(4.0), 0) && less(d_104719, Value(7.0), 0)) || (less(v_104705, Value(0.3), 0) && less(d_104719, Value(14.0), 0)))); }))) {
{
Value p_104730 = (less(v_104705, Value(0.3), 0) ? Value(0.35) : ({ const Value t257867[] = {Value((0.12 + ((6.5 - num(d_104719)) * 0.16))), Value(0.12), Value(0.7)}; call(G.clamp25_4951, undefined, t257867, uint32_t(3)); }));
(void)({ const double t257870 = ({ Value t257869 = get(self, NM(127), SITE(167237)); Jmax(num(t257869), Jmin(num(p_104730), num(({ Value t257868 = get(self, NM(127), SITE(167238)); add(t257868, Value((num(dt_104706) * 2.0))); })))); }); set(self, NM(127), Value(t257870), SITE(167239)); t257870; });
(void)({ const double t257872 = ({ const double t257871 = 0.0; set(self, NM(141), Value(t257871), SITE(167240)); t257871; }); set(self, NM(266), Value(t257872), SITE(167241)); t257872; });
}
}
Value act5_104728 = ({ const Value t257873 = get(self, NM(2055), SITE(167242)); truthy(t257873) ? t257873 : Value(array()); });
(void)({ const Value t257874 = null; set(self, NM(2055), t257874, SITE(167243)); t257874; });
return ({ const Value t257875 = made(SHAPE(2476), {get(self, NM(127), SITE(167244)), get(self, NM(266), SITE(167245)), Value(true), act5_104728}); set(self, NM(581), t257875, SITE(167246)); t257875; });
}
// function 155739
Value w18350(const Call& c) { (void)c;     Value l_104774 = c[0]; 
return get(l_104774, NM(65), SITE(167343));
}
// rest3 156053
Value w18386(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_104843 = get(self, NM(1512), SITE(167828));
(void)({ const Value t258354 = null; set(self, NM(1512), t258354, SITE(167829)); t258354; });
(void)({ Value t258356; t258356 = ({ const Value t258357 = r_104843; if (t258357.none()) goto L258355; invoke(t258357, NM(76), SITE(167830), nullptr, uint32_t(0)); }); L258355: t258356; });
return undefined;
}
// function 157342
Value w18523(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t260377 = self; invoke(t260377, NM(3962), SITE(170092), nullptr, uint32_t(0)); });
}
// function 157383
Value w18530(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_105502 = c[0]; 
if (truthy(get(self, NM(3725), SITE(170153)))) {
{
(void)({ const Value t260419 = e_105502; invoke(t260419, NM(3682), SITE(170154), nullptr, uint32_t(0)); });
(void)({ const Value t260420 = e_105502; invoke(t260420, NM(2424), SITE(170155), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// then 158943
Value w18655(const Call& c) { (void)c;     Value x_105880 = c[0]; Value k_105881 = c[1]; 
return (equal(k_105881, TX(1558)) ? listed({listed({TX(327), TX(8683)}), listed({TX(3032), TX(14678), TX(14679)}), listed({TX(2526), TX(14680), TX(4020)}), listed({TX(2), TX(14681)})}) : listed({listed({TX(327), TX(8683)}), listed({TX(2), TX(14682)}), listed({TX(3032), TX(14683), TX(14684)}), listed({TX(2526), TX(14685), TX(14669)})}));
}
// tease 159006
Value w18675(const Call& c) { (void)c;      
return TX(14746);
}
// sec5 159972
Value w18918(const Call& c) { (void)c;     Value v_106137 = c[0]; Value t261625 = c[1]; if (t261625.undef()) t261625 = Value(2.0); Value d_106138 = t261625; 
return ({ const Value t261626 = v_106137; ({ const Value t261627[] = {d_106138}; invoke(t261626, NM(195), SITE(171434), t261627, uint32_t(1)); }); });
}
// note 160220
Value w18958(const Call& c) { (void)c;     Value s2_106216 = c[0]; Value text2_106217 = c[1]; Value t261738 = c[2]; if (t261738.undef()) t261738 = TX(2); Value tone3_106218 = t261738; 
(void)({ const Value t261739 = get(s2_106216, NM(2114), SITE(171484)); ({ const Value t261740[] = {made(SHAPE(2540), {get(s2_106216, NM(422), SITE(171485)), get(s2_106216, NM(1981), SITE(171486)), text2_106217, tone3_106218})}; invoke(t261739, NM(2), SITE(171487), t261740, uint32_t(1)); }); });
if (less(lengthOf(get(s2_106216, NM(2114), SITE(171488)), SITE(171489)), Value(900.0), 1)) {
(void)({ const Value t261741 = get(s2_106216, NM(2114), SITE(171490)); invoke(t261741, NM(272), SITE(171491), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 160371
Value w19009(const Call& c) { Globals& G = *now_; (void)c;     Value k_106326 = c[0]; 
return glue({({ const Value t261929 = get(element(G.GEAR_5175, k_106326), NM(65), SITE(171628)); invoke(t261929, NM(2058), SITE(171629), nullptr, uint32_t(0)); }), TX(231), ({ const Value t261930[] = {get(element(G.GEAR_5175, k_106326), NM(508), SITE(171630))}; call(G.money_5059, undefined, t261930, uint32_t(1)); })});
}
// ok 160927
Value w19164(const Call& c) { (void)c;     Value s2_106503 = c[0]; 
return Value(less(get(s2_106503, NM(1966), SITE(171897)), Value(5.0), 3));
}
// loan 161429
Value w19226(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106689 = c[0]; Value v_106690 = c[1]; 
(void)({ const Value t262947[] = {s2_106689}; call(G.free2_5247, undefined, t262947, uint32_t(1)); });
(void)(v_106690 = Value(num(v_106690)));
(void)({ const Value t262948[] = {Value(!truthy(get(s2_106689, NM(2038), SITE(172351)))), TX(15739)}; call(G.need2_5246, undefined, t262948, uint32_t(2)); });
(void)({ const Value t262949[] = {Value((!truthy(get(get(s2_106689, NM(2006), SITE(172352)), NM(4020), SITE(172353))) || ({ Value t262951 = get(get(s2_106689, NM(2006), SITE(172354)), NM(4020), SITE(172355)); less(t262951, ({ const Value t262950[] = {s2_106689}; call(G.stamp2_5173, undefined, t262950, uint32_t(1)); }), 2); }))), TX(15740)}; call(G.need2_5246, undefined, t262949, uint32_t(2)); });
(void)({ const Value t262952[] = {({ const Value t262954 = ({ const Value t262953[] = {s2_106689}; call(G.loanSizes_5262, undefined, t262953, uint32_t(1)); }); ({ const Value t262955[] = {v_106690}; invoke(t262954, NM(306), SITE(172356), t262955, uint32_t(1)); }); }), TX(15741)}; call(G.need2_5246, undefined, t262952, uint32_t(2)); });
(void)({ const Value t262956 = made(SHAPE(797), {Value(Jround((num(v_106690) * 1.12))), v_106690}); set(s2_106689, NM(2038), t262956, SITE(172357)); t262956; });
(void)f5338(s2_106689, v_106690, TX(3095));
(void)({ const Value t262957[] = {s2_106689, glue({TX(15742), ({ const Value t262958[] = {v_106690}; call(G.money_5059, undefined, t262958, uint32_t(1)); }), TX(15743)})}; call(G.note_5136, undefined, t262957, uint32_t(2)); });
return undefined;
}
// function 163086
Value w19412(const Call& c) { (void)c;     Value x_107094 = c[0]; Value y_107095 = c[1]; 
return Value(({ double t264485 = f5342(y_107095); (t264485 - f5342(x_107094)); }));
}
// wait 163491
Value w19547(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value run9_107366 = c[0]; 
return Value(({ Value t265566 = get(get(run9_107366, NM(1001), SITE(175010)), NM(2061), SITE(175011)); (num(t265566) - num(get(get(run9_107366, NM(1001), SITE(175012)), NM(2137), SITE(175013)))); }));
}
// function 164109
Value w19584(const Call& c) { Globals& G = *now_; (void)c;     Value p3_107445 = c[0]; 
return ({ const Value t265752[] = {p3_107445, listed({listed({TX(16412), Value(0.15), Value(0.12)}), listed({TX(16413), Value(0.055), Value(0.062), TX(7232)})})}; call(G.plate3_1809, undefined, t265752, uint32_t(2)); });
}
// function 164359
Value w19636(const Call& c) { (void)c;   const Value n3_107564 = c.fn->held_()[0]; const Value B13_107583 = c.fn->held_()[1]; const Value big3_107584 = c.fn->held_()[2]; const Value paper2_107565 = c.fn->held_()[3]; const Value p_107571 = c.fn->held_()[4];  Value b_107588 = c[0]; Value i_107589 = c[1]; 
if (({ double t266164 = (num(n3_107564) * num(lengthOf(B13_107583, SITE(175695)))); less(Value(t266164), add(i_107589, Value(0.3)), 0); })) {
return undefined;
}
const Value t266167 = listOf(({ const Value t266165 = b_107588; ({ const Value t266166[] = {Value(function(w19637, "", 1, {}, 2))}; invoke(t266165, NM(16), SITE(175696), t266166, uint32_t(1)); }); })); Value a2_107590 = element(t266167, 0.0); Value c2_107591 = element(t266167, 1.0); Value d_107592 = element(t266167, 2.0); Value e_107593 = element(t266167, 3.0);
(void)f19634(a2_107590, c2_107591, d_107592, e_107593, ((equal(i_107589, big3_107584) && ((num(d_107592) - num(a2_107590)) > 0.5)) ? listed({Value(({ double t266168 = (num(add(a2_107590, d_107592)) / 2.0); (t266168 - ((num(d_107592) - num(a2_107590)) * 0.1)); })), Value(((num(add(c2_107591, e_107593)) / 2.0) - 0.1))}) : null), i_107589, paper2_107565, p_107571);
return undefined;
}
// function 164657
Value w19665(const Call& c) { (void)c;   const Value c2_107677 = c.fn->held_()[0];  Value p_107678 = c[0]; 
return ({ const Value t266376 = p_107678; ({ const Value t266377[] = {Value(0.17), Value(0.0), Value(function(w19666, "", 1, {c2_107677}, 2))}; invoke(t266376, NM(458), SITE(175896), t266377, uint32_t(3)); }); });
}
// at 165905
Value w19854(const Call& c) { (void)c;   const Value w_108118 = c.fn->held_()[0];  Value t_108119 = c[0]; 
return made(SHAPE(2665), {({ const Value t267400 = w_108118; ({ const Value t267401[] = {t_108119}; invoke(t267400, NM(54), SITE(176645), t267401, uint32_t(1)); }); })});
}
// function 165983
Value w19881(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108178 = c[0]; 
const Value t267591 = c2_108178; needObject(t267591); Value P15_108179 = get(t267591, NM(794), SITE(176774)); Value r_108180 = ({ const Value t267592[] = {TX(2956), Value((num(get(P15_108179, NM(12), SITE(176775))) - 0.5))}; construct(G.Way2_5384, t267592, uint32_t(2)); }); Value h4_108181 = ({ const Value t267593[] = {TX(2957), get(P15_108179, NM(476), SITE(176776))}; construct(G.Way2_5384, t267593, uint32_t(2)); }); Value has10_108182 = made(SHAPE(143), {TX(60), TX(4314)});
(void)({ const Value t267596 = ({ const Value t267594 = r_108180; ({ const Value t267595[] = {Value((num(get(P15_108179, NM(476), SITE(176777))) - 0.72)), Value(1.0), has10_108182}; invoke(t267594, NM(1062), SITE(176778), t267595, uint32_t(3)); }); }); ({ const Value t267597[] = {Value(1.0)}; invoke(t267596, NM(801), SITE(176779), t267597, uint32_t(1)); }); });
Value t0_108183 = get(r_108180, NM(153), SITE(176780));
(void)({ const Value t267604 = ({ const Value t267602 = ({ const Value t267600 = ({ const Value t267598 = r_108180; ({ const Value t267599[] = {TX(1252), Value(3.4), has10_108182}; invoke(t267598, NM(1066), SITE(176781), t267599, uint32_t(3)); }); }); ({ const Value t267601[] = {TX(1114), Value(1.8)}; invoke(t267600, NM(1066), SITE(176782), t267601, uint32_t(2)); }); }); ({ const Value t267603[] = {Value((num(get(P15_108179, NM(12), SITE(176783))) - 0.5)), Value(1.1), made(SHAPE(140), {TX(4008)})}; invoke(t267602, NM(1062), SITE(176784), t267603, uint32_t(3)); }); }); ({ const Value t267605[] = {Value(1.0)}; invoke(t267604, NM(76), SITE(176785), t267605, uint32_t(1)); }); });
(void)({ const Value t267618 = ({ const Value t267616 = ({ const Value t267614 = ({ const Value t267612 = ({ const Value t267610 = ({ const Value t267608 = ({ const Value t267606 = h4_108181; ({ const Value t267607[] = {Value((num(t0_108183) - 0.3))}; invoke(t267606, NM(1077), SITE(176786), t267607, uint32_t(1)); }); }); ({ const Value t267609[] = {Value((-1.0))}; invoke(t267608, NM(801), SITE(176787), t267609, uint32_t(1)); }); }); ({ const Value t267611[] = {TX(1273), Value(3.4)}; invoke(t267610, NM(1066), SITE(176788), t267611, uint32_t(2)); }); }); ({ const Value t267613[] = {TX(1252), Value(2.4), has10_108182}; invoke(t267612, NM(1066), SITE(176789), t267613, uint32_t(3)); }); }); ({ const Value t267615[] = {Value(1.0)}; invoke(t267614, NM(801), SITE(176790), t267615, uint32_t(1)); }); }); ({ const Value t267617[] = {TX(1086), Value(1.4)}; invoke(t267616, NM(1066), SITE(176791), t267617, uint32_t(2)); }); }); invoke(t267618, NM(76), SITE(176792), nullptr, uint32_t(0)); });
return made(SHAPE(2672), {add(({ const Value t267619[] = {r_108180, h4_108181}; call(G.longest_5385, undefined, t267619, uint32_t(2)); }), Value(0.3)), TX(16600), listed({listed({add(t0_108183, Value(0.3)), TX(2956), TX(16601)}), listed({add(t0_108183, Value(3.6)), TX(2957), TX(16602)})}), Value(array()), Value(function(w19882, "at", 1, {h4_108181, r_108180}, 2))});
}
// ALWAYS 166023
Value w19897(const Call& c) { Globals& G = *now_; (void)c;      
return G.ALWAYS2_5537;
}
// function 167512
Value w20098(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108614 = c[0]; 
const Value t268872 = c2_108614; needObject(t268872); Value P15_108615 = get(t268872, NM(794), SITE(177743)); double x_108616 = (num(get(P15_108615, NM(476), SITE(177744))) - 0.92); Value g_108617 = ({ const Value t268873[] = {TX(4406), ({ const Value t268874[] = {P15_108615}; call(G.door3_5534, undefined, t268874, uint32_t(1)); })}; construct(G.Way2_5384, t268873, uint32_t(2)); }); Value h4_108618 = ({ const Value t268875[] = {TX(2952), get(P15_108615, NM(476), SITE(177745))}; construct(G.Way2_5384, t268875, uint32_t(2)); });
(void)({ const Value t268878 = ({ const Value t268876 = g_108617; ({ const Value t268877[] = {Value(x_108616), Value(0.85), made(SHAPE(143), {TX(60), TX(4314)})}; invoke(t268876, NM(1062), SITE(177746), t268877, uint32_t(3)); }); }); ({ const Value t268879[] = {Value(1.0)}; invoke(t268878, NM(801), SITE(177747), t268879, uint32_t(1)); }); });
Value t0_108619 = get(g_108617, NM(153), SITE(177748));
(void)({ const Value t268887 = ({ const Value t268884 = ({ const Value t268882 = ({ const Value t268880 = g_108617; ({ const Value t268881[] = {TX(1252), Value(2.6), made(SHAPE(143), {TX(60), TX(4314)})}; invoke(t268880, NM(1066), SITE(177749), t268881, uint32_t(3)); }); }); ({ const Value t268883[] = {TX(1385), Value(2.4)}; invoke(t268882, NM(1066), SITE(177750), t268883, uint32_t(2)); }); }); ({ const Value t268885[] = {({ const Value t268886[] = {P15_108615}; call(G.door3_5534, undefined, t268886, uint32_t(1)); }), Value(1.0)}; invoke(t268884, NM(1062), SITE(177751), t268885, uint32_t(2)); }); }); ({ const Value t268888[] = {Value(1.0)}; invoke(t268887, NM(76), SITE(177752), t268888, uint32_t(1)); }); });
(void)({ const Value t268897 = ({ const Value t268895 = ({ const Value t268893 = ({ const Value t268891 = ({ const Value t268889 = h4_108618; ({ const Value t268890[] = {Value((num(t0_108619) - 0.2))}; invoke(t268889, NM(1077), SITE(177753), t268890, uint32_t(1)); }); }); ({ const Value t268892[] = {Value((-1.0))}; invoke(t268891, NM(801), SITE(177754), t268892, uint32_t(1)); }); }); ({ const Value t268894[] = {TX(4004), Value(2.9), made(SHAPE(927), {made(SHAPE(1478), {Value(0.9), Value(0.1), listed({Value(0.38), Value((-0.24))}), listed({Value(0.36), Value((-0.28))}), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.08)), Value(0.0)})})})})}; invoke(t268893, NM(1066), SITE(177755), t268894, uint32_t(3)); }); }); ({ const Value t268896[] = {TX(1262), Value(3.4), made(SHAPE(143), {TX(60), TX(4314)})}; invoke(t268895, NM(1066), SITE(177756), t268896, uint32_t(3)); }); }); invoke(t268897, NM(76), SITE(177757), nullptr, uint32_t(0)); });
return made(SHAPE(2688), {({ const Value t268898[] = {g_108617, h4_108618}; call(G.longest_5385, undefined, t268898, uint32_t(2)); }), listed({listed({add(t0_108619, Value(0.2)), TX(4406), TX(16755)})}), listed({listed({add(t0_108619, Value(2.7)), TX(1316), Value((-2.0)), Value(0.3)})}), TX(4681), Value(function(w20099, "at", 1, {h4_108618, g_108617}, 2))});
}
// function 167767
Value w20136(const Call& c) { (void)c;   const bool truck3_108677 = truthy(c.fn->held_()[0]); const Value shop2_108665 = c.fn->held_()[1];  Value p2_108704 = c[0]; 
(void)({ const Value t269168 = p2_108704; ({ const Value t269169[] = {Value(1.18), Value(0.0), Value(function(w20137, "", 1, {Value(truck3_108677), shop2_108665}, 2))}; invoke(t269168, NM(458), SITE(177897), t269169, uint32_t(3)); }); });
if (equal(get(get(shop2_108665, NM(726), SITE(177898)), NM(2009), SITE(177899)), TX(2655))) {
{
(void)({ const Value t269170 = p2_108704; ({ const Value t269171[] = {Value((-2.05)), Value(0.0), Value(function(w20140, "", 1, {}, 2))}; invoke(t269170, NM(458), SITE(177900), t269171, uint32_t(3)); }); });
(void)({ const Value t269172 = p2_108704; ({ const Value t269173[] = {Value((-1.62)), Value(0.0), Value(function(w20141, "", 1, {}, 2))}; invoke(t269172, NM(458), SITE(177901), t269173, uint32_t(3)); }); });
}
} else {
if (equal(get(get(shop2_108665, NM(726), SITE(177902)), NM(2009), SITE(177903)), TX(4461))) {
(void)({ const Value t269174 = p2_108704; ({ const Value t269175[] = {Value((-1.95)), Value(0.0), Value(function(w20142, "", 1, {}, 2))}; invoke(t269174, NM(458), SITE(177904), t269175, uint32_t(3)); }); });
} else {
if (!truck3_108677) {
(void)({ const Value t269176 = p2_108704; ({ const Value t269177[] = {Value((-1.95)), Value(0.0), Value(function(w20143, "", 1, {}, 2))}; invoke(t269176, NM(458), SITE(177905), t269177, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 167768
Value w20137(const Call& c) { Globals& G = *now_; (void)c;   const bool truck3_108677 = truthy(c.fn->held_()[0]); const Value shop2_108665 = c.fn->held_()[1];  Value p3_108705 = c[0]; 
(void)({ const Value t269178 = p3_108705; ({ const Value t269179[] = {Value(0.55), Value(0.62), Value(0.5)}; invoke(t269178, NM(341), SITE(177906), t269179, uint32_t(3)); }); });
(void)({ const Value t269180 = p3_108705; ({ const Value t269181[] = {Value(0.0), Value(0.0), Value(1.1), Value(0.82), TX(16795), G.INK14_5542, Value(0.03)}; invoke(t269180, NM(158), SITE(177907), t269181, uint32_t(7)); }); });
(void)({ const Value t269182 = p3_108705; ({ const Value t269183[] = {Value(0.0), Value(0.7), Value(1.1), Value(0.02), TX(4172), Value(0.0)}; invoke(t269182, NM(158), SITE(177908), t269183, uint32_t(6)); }); });
(void)({ const Value t269184 = p3_108705; ({ const Value t269185[] = {Value(0.98), Value(0.6), Value(0.06), Value(0.05), TX(1723), Value(0.0)}; invoke(t269184, NM(158), SITE(177909), t269185, uint32_t(6)); }); });
(void)({ const Value t269186 = p3_108705; ({ const Value t269187[] = {TX(8636), Value(0.5), Value(0.4), Value(0.13), TX(1717), TX(11), Value(600.0)}; invoke(t269186, NM(153), SITE(177910), t269187, uint32_t(7)); }); });
(void)({ const Value t269188 = p3_108705; ({ const Value t269189[] = {TX(16796), Value(0.5), Value(0.3), Value(0.055), TX(3893)}; invoke(t269188, NM(153), SITE(177911), t269189, uint32_t(5)); }); });
(void)({ const Value t269190 = p3_108705; ({ const Value t269191[] = {Value(0.12), Value(0.82), Value(0.3), Value(0.035), TX(16797), G.INK14_5542, Value(0.004)}; invoke(t269190, NM(158), SITE(177912), t269191, uint32_t(7)); }); });
(void)({ const Value t269192 = p3_108705; ({ const Value t269193[] = {Value(0.3), Value(0.855), Value(function(w20138, "", 1, {}, 2))}; invoke(t269192, NM(458), SITE(177913), t269193, uint32_t(3)); }); });
if (truck3_108677) {
{
(void)({ const Value t269194 = p3_108705; ({ const Value t269195[] = {TX(16798), TX(16799)}; invoke(t269194, NM(248), SITE(177914), t269195, uint32_t(2)); }); });
(void)({ const Value t269196 = p3_108705; ({ const Value t269197[] = {listed({listed({Value(0.66), Value(0.88)}), listed({Value(0.98), Value(0.88)})}), TX(4138), Value(0.02)}; invoke(t269196, NM(204), SITE(177915), t269197, uint32_t(3)); }); });
(void)({ const Value t269198 = p3_108705; ({ const Value t269199[] = {TX(16800), TX(4522), Value(0.0)}; invoke(t269198, NM(248), SITE(177916), t269199, uint32_t(3)); }); });
}
} else {
(void)({ const Value t269200 = p3_108705; ({ const Value t269201[] = {Value(0.82), Value(0.82), Value(function(w20139, "", 1, {}, 2))}; invoke(t269200, NM(458), SITE(177917), t269201, uint32_t(3)); }); });
}
(void)({ const Value t269202 = p3_108705; ({ const Value t269203[] = {({ const Value t269205 = ({ Value t269204 = made(SHAPE(2689), {TX(16801), TX(16802), TX(16803)}); element(t269204, get(get(shop2_108665, NM(726), SITE(177918)), NM(2009), SITE(177919))); }); truthy(t269205) ? t269205 : TX(16804); }), Value(0.27), Value(0.828), Value(0.026), TX(16805)}; invoke(t269202, NM(153), SITE(177920), t269203, uint32_t(5)); }); });
return undefined;
}
// function 167870
Value w20156(const Call& c) { (void)c;   const Value u_108744 = c.fn->held_()[0];  Value p_108745 = c[0]; 
return ({ const Value t269310 = p_108745; ({ const Value t269311[] = {Value(0.0), Value(0.0), Value(0.006), glue({TX(16820), Value((0.5 * std::sin((num(u_108744) * M_PI)))), TX(22)}), Value(0.0)}; invoke(t269310, NM(143), SITE(177997), t269311, uint32_t(5)); }); });
}
// still 167956
Value w20169(const Call& c) { Globals& G = *now_; (void)c;     Value x_108791 = c[0]; Value V5_108792 = c[1]; Value P15_108793 = c[2]; Value s2_108794 = c[3]; 
const Value t269414 = V5_108792; needObject(t269414); Value k_108795 = get(t269414, NM(164), SITE(178065)); Value X_108796 = get(t269414, NM(114), SITE(178066)); Value g_108797 = get(t269414, NM(8), SITE(178067)); Value w_108798 = get(t269414, NM(4), SITE(178068)); Value h4_108799 = get(t269414, NM(203), SITE(178069)); Value B13_108800 = get(V5_108792, NM(119), SITE(178070)); Value R5_108801 = ({ const Value t269415[] = {Value(41.0)}; call(G.rng6_5545, undefined, t269415, uint32_t(1)); }); Value p_108802 = ({ const Value t269416[] = {x_108791, k_108795}; construct(G.Pen2_1764, t269416, uint32_t(2)); }); double L3_108803 = (num(w_108798) / num(k_108795));
Value G17_108804 = ({ const Value t269417 = x_108791; ({ const Value t269418[] = {Value(0.0), Value(0.0), Value(0.0), B13_108800}; invoke(t269417, NM(295), SITE(178071), t269418, uint32_t(4)); }); });
(void)({ const Value t269419 = G17_108804; ({ const Value t269420[] = {Value(0.0), TX(16836)}; invoke(t269419, NM(45), SITE(178072), t269420, uint32_t(2)); }); });
(void)({ const Value t269421 = G17_108804; ({ const Value t269422[] = {Value(1.0), TX(16837)}; invoke(t269421, NM(45), SITE(178073), t269422, uint32_t(2)); }); });
(void)({ const Value t269423 = G17_108804; set(x_108791, NM(27), t269423, SITE(178074)); t269423; });
(void)({ const Value t269424 = x_108791; ({ const Value t269425[] = {Value(0.0), Value(0.0), w_108798, B13_108800}; invoke(t269424, NM(46), SITE(178075), t269425, uint32_t(4)); }); });
{ double n3_108805 = 0.0;
for (; (n3_108805 < 60.0); (n3_108805 = (n3_108805 + 1.0))) {
{
(void)({ const Value t269427 = glue({TX(3843), Value((0.7 * num(call(R5_108801, undefined, nullptr, uint32_t(0))))), TX(22)}); set(x_108791, NM(27), t269427, SITE(178076)); t269427; });
(void)({ const Value t269428 = x_108791; ({ const Value t269429[] = {Value((num(call(R5_108801, undefined, nullptr, uint32_t(0))) * num(w_108798))), Value(((num(call(R5_108801, undefined, nullptr, uint32_t(0))) * num(B13_108800)) * 0.7)), Value(1.3), Value(1.3)}; invoke(t269428, NM(46), SITE(178077), t269429, uint32_t(4)); }); });
}
} }
(void)({ const Value t269430 = p_108802; ({ const Value t269431[] = {({ const Value t269432[] = {add(get(P15_108793, NM(160), SITE(178078)), Value(2.6))}; call(X_108796, undefined, t269432, uint32_t(1)); }), Value(Jmax(26.0, (num(B13_108800) - (3.6 * num(k_108795))))), Value(function(w20170, "", 1, {}, 2))}; invoke(t269430, NM(54), SITE(178079), t269431, uint32_t(3)); }); });
(void)({ const Value t269433 = p_108802; ({ const Value t269434[] = {Value(0.0), B13_108800, Value(function(w20171, "", 1, {Value(L3_108803), R5_108801}, 2))}; invoke(t269433, NM(54), SITE(178080), t269434, uint32_t(3)); }); });
(void)(G17_108804 = ({ const Value t269435 = x_108791; ({ const Value t269436[] = {Value(0.0), B13_108800, Value(0.0), h4_108799}; invoke(t269435, NM(295), SITE(178081), t269436, uint32_t(4)); }); }));
(void)({ const Value t269437 = G17_108804; ({ const Value t269438[] = {Value(0.0), TX(16838)}; invoke(t269437, NM(45), SITE(178082), t269438, uint32_t(2)); }); });
(void)({ const Value t269439 = G17_108804; ({ const Value t269440[] = {Value(1.0), TX(4504)}; invoke(t269439, NM(45), SITE(178083), t269440, uint32_t(2)); }); });
(void)({ const Value t269441 = G17_108804; set(x_108791, NM(27), t269441, SITE(178084)); t269441; });
(void)({ const Value t269442 = x_108791; ({ const Value t269443[] = {Value(0.0), B13_108800, w_108798, Value((num(h4_108799) - num(B13_108800)))}; invoke(t269442, NM(46), SITE(178085), t269443, uint32_t(4)); }); });
{ double n3_108812 = 0.0;
for (; (n3_108812 < (L3_108803 * 30.0)); (n3_108812 = (n3_108812 + 1.0))) {
{
double a2_108813 = (num(call(R5_108801, undefined, nullptr, uint32_t(0))) * num(w_108798)); Value b_108814 = add(B13_108800, Value(({ Value t269445 = call(R5_108801, undefined, nullptr, uint32_t(0)); (num(t269445) * (num(h4_108799) - num(B13_108800))); })));
(void)({ const Value t269446 = (less(call(R5_108801, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(4505) : TX(16839)); set(x_108791, NM(179), t269446, SITE(178086)); t269446; });
(void)({ const double t269447 = 1.2; set(x_108791, NM(183), Value(t269447), SITE(178087)); t269447; });
(void)({ const Value t269448 = x_108791; invoke(t269448, NM(180), SITE(178088), nullptr, uint32_t(0)); });
(void)({ const Value t269449 = x_108791; ({ const Value t269450[] = {Value(a2_108813), b_108814}; invoke(t269449, NM(187), SITE(178089), t269450, uint32_t(2)); }); });
(void)({ const Value t269451 = x_108791; ({ const Value t269452[] = {Value((a2_108813 + ((num(call(R5_108801, undefined, nullptr, uint32_t(0))) - 0.5) * 6.0))), Value((num(b_108814) - (0.12 * num(k_108795))))}; invoke(t269451, NM(186), SITE(178090), t269452, uint32_t(2)); }); });
(void)({ const Value t269453 = x_108791; invoke(t269453, NM(184), SITE(178091), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 168055
Value w20181(const Call& c) { Globals& G = *now_; (void)c;   const Value r_108848 = c.fn->held_()[0]; const Value t_108837 = c.fn->held_()[1];  Value p2_108849 = c[0]; 
(void)({ const Value t269583 = p2_108849; ({ const Value t269584[] = {Value(0.0), Value(0.0), r_108848, TX(1796)}; invoke(t269583, NM(143), SITE(178155), t269584, uint32_t(4)); }); });
(void)({ const Value t269585 = p2_108849; ({ const Value t269586[] = {Value(0.0), Value(0.0), Value((num(r_108848) * 0.55)), TX(3922)}; invoke(t269585, NM(143), SITE(178156), t269586, uint32_t(4)); }); });
(void)({ const Value t269587 = p2_108849; ({ const Value t269588[] = {Value(0.0), Value(0.0), Value((num(r_108848) * 0.16)), TX(1796), Value(0.0)}; invoke(t269587, NM(143), SITE(178157), t269588, uint32_t(5)); }); });
{ double n3_108850 = 0.0;
for (; (n3_108850 < 12.0); (n3_108850 = (n3_108850 + 1.0))) {
(void)({ const Value t269590 = p2_108849; ({ const Value t269591[] = {listed({listed({Value(((std::cos(({ double t269593 = (({ double t269592 = n3_108850; (t269592 * num(G.TAU74_5541)); }) / 12.0); (t269593 + (num(t_108837) * 0.5)); })) * num(r_108848)) * 0.78)), Value(((std::sin(({ double t269595 = (({ double t269594 = n3_108850; (t269594 * num(G.TAU74_5541)); }) / 12.0); (t269595 + (num(t_108837) * 0.5)); })) * num(r_108848)) * 0.78))}), listed({Value((std::cos((({ double t269597 = (({ double t269596 = n3_108850; (t269596 * num(G.TAU74_5541)); }) / 12.0); (t269597 + (num(t_108837) * 0.5)); }) + 0.12)) * num(r_108848))), Value((std::sin((({ double t269599 = (({ double t269598 = n3_108850; (t269598 * num(G.TAU74_5541)); }) / 12.0); (t269599 + (num(t_108837) * 0.5)); }) + 0.12)) * num(r_108848)))})}), TX(5456), Value(0.05)}; invoke(t269590, NM(204), SITE(178158), t269591, uint32_t(3)); }); });
} }
return undefined;
}
// offer 168085
Value w20195(const Call& c) { Globals& G = *now_; (void)c;     Value d_108886 = c[0]; 
return made(SHAPE(2692), {(truthy(({ const Value t269654[] = {d_108886}; call(G.kin3_5547, undefined, t269654, uint32_t(1)); })) ? TX(2865) : TX(2866)), listed({({ Obj* t269655 = object(6); copyInto(t269655, d_108886); t269655->put(NM(446), TX(2273)); t269655->put(NM(1071), TX(3406)); t269655->put(NM(133), Value(18.4)); t269655->put(NM(520), Value(0.0)); t269655->put(NM(1037), Value(function(w20196, "play", 1, {d_108886}, 0))); Value{t269655}; })})});
}
// play 168102
Value w20210(const Call& c) { (void)c;   const Value d_108912 = c.fn->held_()[0];  Value c2_108915 = c[0]; 
return f5990(c2_108915, d_108912);
}
// lean4 168962
Value w20259(const Call& c) { (void)c;     Value G17_109055 = c[0]; 
return (equal(get(G17_109055, NM(57), SITE(178372)), TX(1555)) ? add(get(G17_109055, NM(1996), SITE(178363)), Value(0.5)) : Value((truthy(({ const Value t269947 = get(G17_109055, NM(727), SITE(178369)); !truthy(t269947) ? t269947 : ({ const Value t269946 = get(G17_109055, NM(2245), SITE(178370)); truthy(t269946) ? t269946 : Value(less(get(G17_109055, NM(1996), SITE(178371)), Value(0.4), 1)); }); })) ? (num(get(G17_109055, NM(665), SITE(178364))) - 0.2) : (truthy(get(G17_109055, NM(727), SITE(178368))) ? (num(get(G17_109055, NM(1996), SITE(178365))) - 0.55) : ({ double t269945 = (num(get(G17_109055, NM(716), SITE(178366))) - 0.15); Jmin(t269945, num(add(get(G17_109055, NM(1996), SITE(178367)), Value(0.62)))); })))));
}
// function 169603
Value w20292(const Call& c) { (void)c;     Value p2_109130 = c[0]; 
return ({ const Value t270025 = p2_109130; ({ const Value t270026[] = {Value(0.0), Value(0.004), Value(0.035), Value(0.016), TX(7275), Value(1.0), Value(0.004)}; invoke(t270025, NM(158), SITE(178423), t270026, uint32_t(7)); }); });
}
// function 169891
Value w20377(const Call& c) { (void)c;   const Value x_109373 = c.fn->held_()[0]; const Value t_109377 = c.fn->held_()[1]; const Value t0_109375 = c.fn->held_()[2]; const bool shut3_109379 = truthy(c.fn->held_()[3]);  Value p_109380 = c[0]; 
return ({ const Value t270686 = p_109380; ({ const Value t270687[] = {Value((num(x_109373) - 0.5)), Value(0.0), Value(function(w20378, "", 1, {t_109377, t0_109375, Value(shut3_109379)}, 2))}; invoke(t270686, NM(458), SITE(178960), t270687, uint32_t(3)); }); });
}
// function 169942
Value w20395(const Call& c) { Globals& G = *now_; (void)c;     Value r_109425 = c[0]; 
return listed({r_109425, ({ const Value t270777 = global(NM(51), SITE(179030)); ({ const Value t270778[] = {({ const Value t270779 = get(element(G.OWN9_5582, r_109425), NM(4084), SITE(179031)); truthy(t270779) ? t270779 : Value(object()); })}; invoke(t270777, NM(469), SITE(179032), t270778, uint32_t(1)); }); })});
}
// seeded 169975
Value w20415(const Call& c) { (void)c;     Value n3_109438 = c[0]; 
Box* s2_109439 = box(Value(({ const double t270782 = Jmod(((num(n3_109438) * 48271.0) + 11.0), 2147483647.0); truthy(t270782) ? t270782 : 1.0; })));
{ double i_109440 = 0.0;
for (; (i_109440 < 5.0); (i_109440 = (i_109440 + 1.0))) {
(void)(s2_109439->v = Value(Jmod((num(s2_109439->v) * 16807.0), 2147483647.0)));
} }
return Value(function(w20416, "", 0, {Value(reinterpret_cast<uint64_t>(s2_109439), 0)}, 2));
}
// function 170431
Value w20461(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_109565 = c[0]; 
return ({ const bool t271217 = !truthy(({ const Value t271213 = get(self, NM(2180), SITE(179426)); ({ const Value t271214[] = {k_109565}; invoke(t271213, NM(58), SITE(179427), t271214, uint32_t(1)); }); })); !t271217 ? Value(t271217) : ({ const Value t271215 = get(self, NM(2180), SITE(179428)); ({ const Value t271216[] = {k_109565}; invoke(t271215, NM(241), SITE(179429), t271216, uint32_t(1)); }); }); });
}
// function 170962
Value w20534(const Call& c) { (void)c;   const double m3_109758 = num(c.fn->held_()[0]);  Value q2_109763 = c[0]; 
return Value(less(element(q2_109763, 2.0), Value(m3_109758), 0));
}
// function 171397
Value w20618(const Call& c) { (void)c;   const Value room8_110026 = c.fn->held_()[0];  Value b_110027 = c[0]; 
return ({ const Value t272945 = b_110027; ({ const Value t272946[] = {TX(4927), Value(equal(get(get(b_110027, NM(80), SITE(181154)), NM(446), SITE(181155)), room8_110026))}; invoke(t272945, NM(81), SITE(181156), t272946, uint32_t(2)); }); });
}
// tread2 171588
Value w20649(const Call& c) { (void)c;     Value p_110109 = c[0]; Value q2_110110 = c[1]; Value m3_110111 = c[2]; 
Value r_110112 = get(q2_110110, NM(158), SITE(181398)); double h4_110113 = (1.0 - num(get(m3_110111, NM(822), SITE(181399))));
{ double a2_110114 = 0.2;
for (; (a2_110114 < (M_PI - 0.1)); (void)(a2_110114 = (a2_110114 + 0.11))) {
if ((h4_110113 > 0.08)) {
{
double c2_110115 = std::cos(a2_110114); double s2_110116 = (-std::sin(a2_110114));
(void)({ const Value t273185 = p_110109; ({ const Value t273186[] = {listed({listed({({ Value t273187 = get(q2_110110, NM(7), SITE(181400)); add(t273187, Value((c2_110115 * (num(r_110112) - 0.006)))); }), add(r_110112, Value((s2_110116 * (num(r_110112) - 0.006))))}), listed({({ Value t273188 = get(q2_110110, NM(7), SITE(181401)); add(t273188, Value((c2_110115 * ((num(r_110112) - 0.012) - (0.024 * h4_110113))))); }), add(r_110112, Value((s2_110116 * ((num(r_110112) - 0.012) - (0.024 * h4_110113)))))})}), TX(5331), Value(0.008)}; invoke(t273185, NM(204), SITE(181402), t273186, uint32_t(3)); }); });
}
}
} }
if ((h4_110113 < 0.5)) {
(void)({ const Value t273189 = p_110109; ({ const Value t273190[] = {get(q2_110110, NM(7), SITE(181403)), r_110112, Value((num(r_110112) - 0.008)), Value((M_PI * 1.1)), Value((M_PI * 1.9)), TX(17001), Value(0.009)}; invoke(t273189, NM(196), SITE(181404), t273190, uint32_t(7)); }); });
}
return undefined;
}
// function 172289
Value w20772(const Call& c) { Globals& G = *now_; (void)c;   const Value p_110418 = c.fn->held_()[0]; const Value r_110422 = c.fn->held_()[1]; const Value a2_110420 = c.fn->held_()[2]; const Value y_110421 = c.fn->held_()[3];   
(void)({ const Value t273852 = get(p_110418, NM(7), SITE(181904)); invoke(t273852, NM(180), SITE(181905), nullptr, uint32_t(0)); });
{ double i_110423 = 0.0;
for (; (i_110423 <= 28.0); (i_110423 = (i_110423 + 1.0))) {
{
double e_110424 = ({ double t273854 = (i_110423 / 28.0); (t273854 * num(G.TAU81_5738)); }); double q2_110425 = (num(r_110422) * ({ double t273855 = (1.0 + (0.12 * std::sin(num(add(Value((e_110424 * 3.0)), a2_110420))))); (t273855 + (0.07 * std::sin(((e_110424 * 5.0) + (num(r_110422) * 9.0))))); }));
(void)({ const Value t273856 = get(p_110418, NM(7), SITE(181906)); ({ const Value t273857[] = {add(a2_110420, Value((std::cos(e_110424) * q2_110425))), add(y_110421, Value(((std::sin(e_110424) * q2_110425) * 0.13)))}; invoke(t273856, NM(186), SITE(181907), t273857, uint32_t(2)); }); });
}
} }
(void)({ const Value t273858 = get(p_110418, NM(7), SITE(181908)); invoke(t273858, NM(185), SITE(181909), nullptr, uint32_t(0)); });
(void)({ const Value t273859 = TX(17068); set(get(p_110418, NM(7), SITE(181910)), NM(27), t273859, SITE(181911)); t273859; });
(void)({ const Value t273860 = get(p_110418, NM(7), SITE(181912)); invoke(t273860, NM(182), SITE(181913), nullptr, uint32_t(0)); });
return undefined;
}
// function 173020
Value w20869(const Call& c) { (void)c;   const Value a2_110854 = c.fn->held_()[0]; const Value n3_110860 = c.fn->held_()[1]; const Value z_110856 = c.fn->held_()[2]; const Value b_110855 = c.fn->held_()[3];  Value q2_110861 = c[0]; 
return ({ const Value t274920 = q2_110861; !truthy(t274920) ? t274920 : listed({({ Value t274918 = add(a2_110854, Value((({ double t274917 = ({ Value t274916 = ({ double t274915 = (num(n3_110860) * 0.74); add(Value(t274915), element(q2_110861, 0.0)); }); (num(t274916) - (less(n3_110860, Value(1.0), 1) ? 0.22 : 0.0)); }); (t274917 - (less(n3_110860, Value(2.0), 1) ? 0.1 : 0.0)); }) * num(z_110856)))); add(t274918, Value(((num(element(q2_110861, 1.0)) * num(z_110856)) * 0.18))); }), add(b_110855, Value((num(({ Value t274919 = element(q2_110861, 1.0); add(t274919, Value((0.05 * std::sin((num(n3_110860) * 3.0))))); })) * num(z_110856))))}); });
}
// function 173775
Value w20940(const Call& c) { (void)c;   const Value q2_111239 = c.fn->held_()[0];  Value p_111245 = c[0]; 
return ({ const Value t276084 = p_111245; ({ const Value t276085[] = {Value(0.02), Value(0.016), Value(function(w20941, "", 1, {}, 2)), Value(((-0.2) - (0.75 * num(q2_111239))))}; invoke(t276084, NM(458), SITE(183602), t276085, uint32_t(4)); }); });
}
// held 174376
Value w21039(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_111569 = c[0]; Value a2_111570 = c[1]; Value t276899 = c[2]; if (t276899.undef()) t276899 = Value(0.0); Value off3_111571 = t276899; 
if (!equal(Value(kindOf(get(a2_111570, NM(530), SITE(184167)))), TX(1839))) {
return undefined;
}
{ Box* i_111572 = box(Value(0.0));
for (bool t276900 = false;; t276900 = true) { if (t276900) { i_111572 = box(i_111572->v); (i_111572->v = Value((num(i_111572->v) + 1.0)));
 } if (!({ Value t276901 = i_111572->v; less(t276901, get(a2_111570, NM(530), SITE(184168)), 0); })) break;
(void)({ const Value t276902 = p_111569; ({ const Value t276903[] = {({ Value t276905 = add(get(a2_111570, NM(7), SITE(184169)), off3_111571); add(t276905, Value((({ Value t276904 = i_111572->v; (num(t276904) - ((num(get(a2_111570, NM(530), SITE(184170))) - 1.0) / 2.0)); }) * 0.007))); }), add(get(a2_111570, NM(8), SITE(184171)), Value(0.006)), Value(function(w21040, "", 1, {Value(reinterpret_cast<uint64_t>(i_111572), 0), self}, 2)), Value((({ Value t276906 = i_111572->v; (num(t276906) - ((num(get(a2_111570, NM(530), SITE(184172))) - 1.0) / 2.0)); }) * 0.11))}; invoke(t276902, NM(458), SITE(184173), t276903, uint32_t(4)); }); });
} }
return undefined;
}
// function 175018
Value w21121(const Call& c) { (void)c;     Value p2_111995 = c[0]; 
(void)({ const Value t277860 = p2_111995; ({ const Value t277861[] = {TX(17546), TX(7129)}; invoke(t277860, NM(248), SITE(184678), t277861, uint32_t(2)); }); });
(void)({ const Value t277862 = p2_111995; ({ const Value t277863[] = {TX(17547), TX(5255)}; invoke(t277862, NM(248), SITE(184679), t277863, uint32_t(2)); }); });
(void)({ const Value t277864 = p2_111995; ({ const Value t277865[] = {Value(0.0), Value(0.21), Value(0.165), TX(1783)}; invoke(t277864, NM(143), SITE(184680), t277865, uint32_t(4)); }); });
{ double i_111996 = 0.0;
for (; (i_111996 < 5.0); (i_111996 = (i_111996 + 1.0))) {
(void)({ const Value t277867 = p2_111995; ({ const Value t277868[] = {Value((std::cos((i_111996 * 1.26)) * 0.09)), Value((0.21 + (std::sin((i_111996 * 1.26)) * 0.09))), Value(0.026), TX(432), Value(0.0)}; invoke(t277867, NM(143), SITE(184681), t277868, uint32_t(5)); }); });
} }
return undefined;
}
// function 175366
Value w21179(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112135 = c[0]; 
(void)({ const Value t278189 = p2_112135; ({ const Value t278190[] = {Value(0.0), Value((-0.007)), Value(0.15), Value(0.014), TX(17486), G.INK21_5868, Value(0.005), Value(0.002)}; invoke(t278189, NM(158), SITE(184807), t278190, uint32_t(8)); }); });
(void)({ const Value t278191 = p2_112135; ({ const Value t278192[] = {listed({listed({Value(0.15), Value((-0.007))}), listed({Value(0.175), Value(0.0)}), listed({Value(0.15), Value(0.007)})}), TX(4349)}; invoke(t278191, NM(254), SITE(184808), t278192, uint32_t(2)); }); });
return undefined;
}
// live 175512
Value w21201(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_112191 = c.fn->held_()[0];  Value p_112192 = c[0]; Value t_112193 = c[1]; 
(void)({ const Value t278363[] = {p_112192, get(q2_112191, NM(994), SITE(184895)), Value(6.5)}; call(G.auto_5882, undefined, t278363, uint32_t(3)); });
(void)({ const Value t278364[] = {p_112192, t_112193, TX(40), listed({listed({Value(0.0), Value(0.2)}), listed({Value(2.6), Value(1.45)}), listed({Value(9.5), Value(1.45)})}), (less(t_112193, Value(3.4), 0) ? made(SHAPE(578), {TX(70)}) : (less(t_112193, Value(5.4), 0) ? made(SHAPE(927), {made(SHAPE(1455), {listed({Value(0.3), Value((-0.42))}), listed({Value(0.26), Value((-0.44))}), Value(0.1), Value(0.05)})}) : made(SHAPE(927), {made(SHAPE(1455), {listed({({ const Value t278365[] = {Value(0.3), Value(0.16), ({ const Value t278366[] = {t_112193, Value(5.4), Value(6.2)}; call(G.st3_5825, undefined, t278366, uint32_t(3)); })}; call(G.mix38_5870, undefined, t278365, uint32_t(3)); }), ({ const Value t278367[] = {Value((-0.42)), Value(0.06), ({ const Value t278368[] = {t_112193, Value(5.4), Value(6.2)}; call(G.st3_5825, undefined, t278368, uint32_t(3)); })}; call(G.mix38_5870, undefined, t278367, uint32_t(3)); })}), listed({Value(0.26), Value((-0.44))}), Value(0.08), Value(0.12)})})))}; call(G.walk4_5879, undefined, t278364, uint32_t(5)); });
(void)({ const Value t278369 = p_112192; ({ const Value t278370[] = {Value(0.0), Value(0.02), Value(2.3), Value(0.06), TX(17604)}; invoke(t278369, NM(158), SITE(184896), t278370, uint32_t(5)); }); });
{ double a2_112194 = 0.06;
for (; (a2_112194 < 2.3); (void)(a2_112194 = (a2_112194 + 0.24))) {
{
(void)({ const Value t278372 = p_112192; ({ const Value t278373[] = {listed({listed({Value(a2_112194), Value(0.0)}), listed({Value((a2_112194 + 0.14)), Value(0.0)}), listed({Value((a2_112194 + 0.14)), Value(0.82)}), listed({Value((a2_112194 + 0.07)), Value(0.92)}), listed({Value(a2_112194), Value(0.82)})}), TX(3926)}; invoke(t278372, NM(254), SITE(184897), t278373, uint32_t(2)); }); });
}
} }
for (Walk t278374(listed({Value(0.24), Value(0.64)})); t278374.next();) { Value y_112195 = t278374.now();
(void)({ const Value t278375 = p_112192; ({ const Value t278376[] = {Value(0.0), y_112195, Value(2.32), Value(0.07), TX(17605)}; invoke(t278375, NM(158), SITE(184898), t278376, uint32_t(5)); }); });
}
return undefined;
}
// function 176937
Value w21411(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112839 = c[0]; 
(void)({ const Value t280062 = p2_112839; ({ const Value t280063[] = {Value(0.0), Value(0.0), Value(0.2), Value(0.07), TX(4143), G.INK22_5923, Value(0.004), Value(0.001)}; invoke(t280062, NM(158), SITE(185699), t280063, uint32_t(8)); }); });
(void)({ const Value t280064 = p2_112839; ({ const Value t280065[] = {TX(17877), Value(0.1), Value(0.025), Value(0.03), TX(17804)}; invoke(t280064, NM(153), SITE(185700), t280065, uint32_t(5)); }); });
return undefined;
}
// table 177611
Value w21525(const Call& c) { (void)c;     Value q2_113108 = c[0]; 
return made(SHAPE(2849), {listed({Value(2.6), Value(2.42), Value(0.24), Value(2.0)}), Value(7.6), Value(0.5), listed({Value(150.0), Value(134.0), Value(122.0)}), listed({listed({Value(3.8), Value(1.7), Value(3.9), Value(2.2), listed({Value(255.0), Value(226.0), Value(168.0)}), Value(0.68)}), listed({Value(3.8), Value(0.8), Value(2.8), Value(0.7), listed({Value(255.0), Value(240.0), Value(204.0)}), Value(0.25)})}), listed({listed({Value(0.4), TX(4470), Value((-5.0)), Value(0.4)}), listed({Value(1.6), TX(4470), Value((-7.0)), Value(0.7)}), listed({Value(3.0), TX(4660), Value((-20.0)), Value(0.5)}), listed({Value(4.6), TX(4470), Value((-8.0)), Value(0.3)})}), Value(function(w21526, "back", 3, {}, 2)), Value(function(w21527, "live", 3, {}, 2)), Value(function(w21535, "over", 1, {}, 2))});
}
// live 177625
Value w21527(const Call& c) { Globals& G = *now_; (void)c;     Value p_113112 = c[0]; Value t_113113 = c[1]; Value q3_113114 = c[2]; 
(void)({ const Value t280992[] = {p_113112, Value(2.42), Value(2.1), Value(0.235), Value(10.0), Value((truthy(({ Value t280994; t280994 = ({ const Value t280996 = ({ const Value t280995 = get(q3_113114, NM(329), SITE(186081)); if (t280995.none()) goto L280993; get(t280995, NM(202), SITE(186082)); }); if (t280996.none()) goto L280993; get(t280996, NM(765), SITE(186083)); }); L280993: t280994; })) ? 7.0 : 0.0)), made(SHAPE(2850), {TX(17508), t_113113})}; call(G.clockface_5942, undefined, t280992, uint32_t(7)); });
Value back5_113115 = ({ const Value t280997 = listed({TX(3045), TX(3032), TX(14863), TX(14769), TX(2957), TX(2958), TX(14604)}); ({ const Value t280998[] = {Value(function(w21528, "", 1, {q3_113114}, 2))}; invoke(t280997, NM(53), SITE(186084), t280998, uint32_t(1)); }); }); Value C6_113117 = listed({TX(17515), TX(17923), TX(17070), TX(1747), TX(17927), TX(4303), TX(5669)});
(void)({ const Value t280999 = back5_113115; ({ const Value t281000[] = {Value(function(w21530, "", 2, {p_113112, C6_113117, q3_113114, t_113113, back5_113115}, 2))}; invoke(t280999, NM(21), SITE(186085), t281000, uint32_t(1)); }); });
(void)({ const Value t281001 = p_113112; ({ const Value t281002[] = {Value(1.0), Value(0.66), Value(5.3), Value(0.08), TX(3823)}; invoke(t281001, NM(158), SITE(186086), t281002, uint32_t(5)); }); });
(void)({ const Value t281003 = p_113112; ({ const Value t281004[] = {listed({listed({Value(1.0), Value(0.66)}), listed({Value(6.3), Value(0.66)}), listed({Value(6.22), Value(0.38)}), listed({Value(1.08), Value(0.38)})}), TX(18046)}; invoke(t281003, NM(254), SITE(186087), t281004, uint32_t(2)); }); });
{ double i_113124 = 0.0;
for (; (i_113124 < 10.0); (i_113124 = (i_113124 + 1.0))) {
{
double a2_113125 = (1.25 + (i_113124 * 0.53));
if (((a2_113125 > 3.2) && (a2_113125 < 4.1))) {
continue;
}
(void)({ const Value t281006 = p_113112; ({ const Value t281007[] = {Value(a2_113125), Value(0.755), Value(0.15), Value(0.02), TX(16529)}; invoke(t281006, NM(247), SITE(186088), t281007, uint32_t(5)); }); });
(void)({ const Value t281008 = p_113112; ({ const Value t281009[] = {Value(a2_113125), Value(0.765), Value(0.09), Value(0.015), ({ Value t281010 = listed({TX(17492), TX(3922), TX(17494)}); element(t281010, Jmod(i_113124, 3.0)); }), Value(0.0)}; invoke(t281008, NM(247), SITE(186089), t281009, uint32_t(6)); }); });
(void)({ const Value t281011 = p_113112; ({ const Value t281012[] = {Value((a2_113125 + 0.17)), Value(0.74), Value(0.055), Value(0.1), (truthy(Jmod(i_113124, 2.0)) ? TX(18047) : TX(17573)), G.INK22_5923, Value(0.01)}; invoke(t281011, NM(158), SITE(186090), t281012, uint32_t(7)); }); });
}
} }
(void)({ const Value t281013 = p_113112; ({ const Value t281014[] = {Value(3.65), Value(0.74), Value(function(w21532, "", 1, {}, 2))}; invoke(t281013, NM(458), SITE(186091), t281014, uint32_t(3)); }); });
for (Walk t281015(listed({Value(2.95), Value(4.35)})); t281015.next();) { Value a2_113127 = t281015.now();
(void)({ const Value t281016 = p_113112; ({ const Value t281017[] = {a2_113127, Value(0.74), Value(function(w21533, "", 1, {}, 2))}; invoke(t281016, NM(458), SITE(186092), t281017, uint32_t(3)); }); });
}
(void)({ const Value t281018 = p_113112; ({ const Value t281019[] = {TX(18048), TX(18049), G.INK22_5923}; invoke(t281018, NM(248), SITE(186093), t281019, uint32_t(3)); }); });
(void)({ const Value t281020[] = {p_113112, t_113113, Value(3.6), Value(1.02), Value(4.0)}; call(G.steam3_5886, undefined, t281020, uint32_t(5)); });
for (Walk t281021(listed({listed({TX(2527), Value(0.5), Value(1.0), TX(17515)}), listed({TX(14581), Value(5.2), Value((-1.0)), TX(4685)}), listed({TX(2848), Value(1.75), Value(1.0), TX(1723)})})); t281021.next();) { const Value t281022 = listOf(t281021.now()); Value who3_113129 = element(t281022, 0.0); Value a2_113130 = element(t281022, 1.0); Value dir_113131 = element(t281022, 2.0); Value c2_113132 = element(t281022, 3.0);
if (truthy(({ const Value t281023 = q3_113114; ({ const Value t281024[] = {who3_113129}; invoke(t281023, NM(58), SITE(186094), t281024, uint32_t(1)); }); }))) {
{
double y_113133 = (equal(who3_113129, TX(2527)) ? 0.0 : (-0.14));
(void)({ const Value t281025 = p_113112; ({ const Value t281026[] = {Value(0.0), Value(y_113133), Value(function(w21534, "", 1, {a2_113130, dir_113131, c2_113132}, 2))}; invoke(t281025, NM(458), SITE(186095), t281026, uint32_t(3)); }); });
(void)({ const Value t281027 = q3_113114; ({ const Value t281028[] = {p_113112, t_113113, who3_113129, a2_113130, ({ Obj* t281029 = object(5); t281029->put(NM(145), dir_113131); t281029->put(NM(718), Value(1.0)); t281029->put(NM(144), (equal(who3_113129, TX(14581)) ? TX(1197) : TX(1341))); copyInto(t281029, (equal(who3_113129, TX(14581)) ? Value(object()) : made(SHAPE(140), {TX(949)}))); t281029->put(NM(1743), Value(1.0)); Value{t281029}; }), Value(y_113133)}; invoke(t281027, NM(2055), SITE(186096), t281028, uint32_t(6)); }); });
}
}
}
(void)({ const Value t281030[] = {p_113112, Value(6.8), Value((-1.0)), TX(3922)}; call(G.chair2_5948, undefined, t281030, uint32_t(4)); });
(void)({ const Value t281031 = q3_113114; ({ const Value t281032[] = {p_113112, t_113113, TX(2528), Value(6.8), made(SHAPE(2875), {Value((-1.0)), Value(1.0), TX(1197)})}; invoke(t281031, NM(2055), SITE(186097), t281032, uint32_t(5)); }); });
return undefined;
}
// live 178258
Value w21657(const Call& c) { Globals& G = *now_; (void)c;     Value p_113528 = c[0]; Value t_113529 = c[1]; Value q3_113530 = c[2]; 
double y_113531 = (num(get(q3_113530, NM(221), SITE(186544))) / 2.0); double d_113532 = (0.003 * num(({ const Value t281965[] = {Value((num(t_113529) * 1.4))}; call(G.sin11_5926, undefined, t281965, uint32_t(1)); })));
(void)f6350(p_113528, TX(4747), Value(0.16), Value((y_113531 - 0.1)), Value(0.25), 1.05, get(G.CUFF_5975, NM(2084), SITE(186545)));
{ Box* i_113533 = box(Value(3.0));
for (bool t281966 = false;; t281966 = true) { if (t281966) { i_113533 = box(i_113533->v); (i_113533->v = Value((num(i_113533->v) - 1.0)));
 } if (!less(i_113533->v, Value(0.0), 3)) break;
(void)({ const Value t281967 = p_113528; ({ const Value t281968[] = {Value((0.4 - (num(i_113533->v) * 0.008))), Value((((y_113531 + 0.01) + (num(i_113533->v) * 0.02)) + d_113532)), Value(function(w21658, "", 1, {Value(reinterpret_cast<uint64_t>(i_113533), 0)}, 2)), Value((0.05 - (num(i_113533->v) * 0.035)))}; invoke(t281967, NM(458), SITE(186546), t281968, uint32_t(4)); }); });
} }
(void)f6350(p_113528, TX(4779), Value(0.66), Value(((y_113531 - 0.06) + d_113532)), Value(0.1), 1.0, ({ Obj* t281969 = object(2); copyInto(t281969, get(G.CUFF_5975, NM(2084), SITE(186547))); t281969->put(NM(145), Value((-1.0))); Value{t281969}; }));
return undefined;
}
// sweet 178429
Value w21689(const Call& c) { Globals& G = *now_; (void)c;     Value q2_113631 = c[0]; 
return ({ const Value t282226[] = {Value(0.8), Value(0.0), Value(function(w21690, "", 3, {}, 2)), made(SHAPE(2904), {listed({Value(240.0), Value(230.0), Value(210.0)}), listed({listed({Value(0.4), Value(0.3), Value(0.4), Value(0.3), listed({Value(255.0), Value(240.0), Value(200.0)}), Value(0.2)})}), listed({listed({Value(0.5), TX(4470), Value((-4.0)), Value(0.5)})}), Value(function(w21691, "live", 3, {}, 2))})}; call(G.FLAT3_5966, undefined, t282226, uint32_t(4)); });
}
// function 179519
Value w21889(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_114079 = c[0]; 
return ({ const Value t283987 = self; ({ const Value t283988[] = {c2_114079}; invoke(t283987, NM(1417), SITE(188437), t283988, uint32_t(1)); }); });
}
// function 179943
Value w22021(const Call& c) { Globals& G = *now_; (void)c;     Value c2_114352 = c[0]; 
return Value(({ Value t284839 = get(c2_114352, NM(141), SITE(189266)); equal(t284839, get(G.S36_6039, NM(141), SITE(189267))); }));
}
// function 181617
Value w22234(const Call& c) { (void)c;     Value b_114594 = c[0]; 
return ({ const Value t286021 = b_114594; ({ const Value t286022[] = {Value(function(w22235, "", 1, {}, 2))}; invoke(t286021, NM(501), SITE(190369), t286022, uint32_t(1)); }); });
}
// function 181626
Value w22244(const Call& c) { (void)c;   const Value q2_114598 = c.fn->held_()[0];  Value n3_114612 = c[0]; 
return ({ const Value t286062 = element(f22238(n3_114612, q2_114598), 1.0); invoke(t286062, NM(2058), SITE(190395), nullptr, uint32_t(0)); });
}
// function 181682
Value w22269(const Call& c) { Globals& G = *now_; (void)c;   const Value fr_114655 = c.fn->held_()[0]; const Value m3_114654 = c.fn->held_()[1];  const Value t286230 = listOf(c[0]); Value g_114657 = element(t286230, 0.0); Value ks_114658 = element(t286230, 1.0); 
Value q2_114659 = ({ const Value t286235 = ({ const Value t286233 = ({ const Value t286231 = ks_114658; ({ const Value t286232[] = {Value(function(w22270, "", 1, {}, 2))}; invoke(t286231, NM(53), SITE(190572), t286232, uint32_t(1)); }); }); ({ const Value t286234[] = {Value(function(w22271, "", 1, {fr_114655, m3_114654}, 2))}; invoke(t286233, NM(16), SITE(190573), t286234, uint32_t(1)); }); }); ({ const Value t286236[] = {TX(2)}; invoke(t286235, NM(17), SITE(190574), t286236, uint32_t(1)); }); });
return ({ const Value t286237[] = {(equal(g_114657, TX(18852)) ? TX(2750) : g_114657), q2_114659}; call(G.group7_6267, undefined, t286237, uint32_t(2)); });
}
// sky 181856
Value w22334(const Call& c) { Globals& G = *now_; (void)c;      
for (Walk t286649(G.SKYPAGE_6311); t286649.next();) { Value k_114753 = t286649.now();
(void)({ const Value t286650 = G.tour_6330; ({ const Value t286651[] = {k_114753, element(G.TOUR_4963, k_114753)}; invoke(t286650, NM(477), SITE(190904), t286651, uint32_t(2)); }); });
}
(void)({ const Value t286652 = G.tour_6330; invoke(t286652, NM(399), SITE(190905), nullptr, uint32_t(0)); });
return undefined;
}
// function 181899
Value w22359(const Call& c) { (void)c;   const Value second4_114769 = c.fn->held_()[0];  Value e_114770 = c[0]; 
if (!truthy(get(e_114770, NM(2521), SITE(191017)))) {
(void)({ const Value t286771 = second4_114769; ({ const Value t286772[] = {get(e_114770, NM(2425), SITE(191018)), listed({({ Value t286774; t286774 = ({ const Value t286775 = get(e_114770, NM(3658), SITE(191019)); const Value t286776 = get(t286775, NM(3659), SITE(191020)); if (t286776.none()) goto L286773; ({ const Value t286777[] = {TX(19150)}; call(t286776, t286775, t286777, uint32_t(1)); }); }); L286773: t286774; }), get(e_114770, NM(2420), SITE(191021)), get(e_114770, NM(2421), SITE(191022))})}; invoke(t286771, NM(200), SITE(191023), t286772, uint32_t(2)); }); });
}
return undefined;
}
// function 182610
Value w22496(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_114870 = c.fn->held_()[0];  Value v_114873 = c[0]; 
return ({ const Value t287368[] = {v_114873, get(q2_114870, NM(132), SITE(191490))}; call(G.isOn_6258, undefined, t287368, uint32_t(2)); });
}
// remeasure 183228
Value w22518(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ Value t287493 = G.tour_6330; ({ const double t287492 = ({ const double t287491 = 0.0; set(G.strip4_6031, NM(1733), Value(t287491), SITE(191626)); t287491; }); set(t287493, NM(1733), Value(t287492), SITE(191627)); t287492; }); });
(void)({ Value t287496 = get(G.mini_6027, NM(78), SITE(191630)); ({ const bool t287495 = ({ const bool t287494 = true; set(get(G.tach_6025, NM(78), SITE(191628)), NM(2430), Value(t287494), SITE(191629)); t287494; }); set(t287496, NM(2430), Value(t287495), SITE(191631)); t287495; }); });
return undefined;
}
// hello 183537
Value w22536(const Call& c) { Globals& G = *now_; (void)c;      
return G.hello_6240;
}
// onmessage 183581
Value w22541(const Call& c) { Globals& G = *now_; (void)c;     Value e_114941 = c[0]; 
if (truthy(get(get(e_114941, NM(587), SITE(191753)), NM(2180), SITE(191754)))) {
{
(void)(G.open10_6392 = Value(({ Value t287602 = G.open10_6392; (num(t287602) - num(get(get(e_114941, NM(587), SITE(191755)), NM(2180), SITE(191756)))); })));
(void)call(G.wake5_6400, undefined, nullptr, uint32_t(0));
return undefined;
}
}
(void)(G.row6_6401 = ({ const Value t287603 = G.row6_6401; ({ const Value t287604[] = {Value(function(w22542, "", 0, {e_114941}, 2))}; invoke(t287603, NM(1255), SITE(191757), t287604, uint32_t(1)); }); }));
return undefined;
}
void endOf62() {}
extern const Place PLACES62[] = {{(const void*)f23, "roadshape.js:73 lightAt"},
{(const void*)f56, "townfolk.js:66 poly2"},
{(const void*)f71, "sightnames.js:81 icon"},
{(const void*)f204, "germanyview.js:11 r"},
{(const void*)w217, "germanyview.js:113 function"},
{(const void*)w248, "germanystation.js:124 function"},
{(const void*)w368, "road.js:142 function"},
{(const void*)f383, "road.js:166 h4"},
{(const void*)f485, "roadlean.js:15 plan"},
{(const void*)w825, "figure.js:210 shovel"},
{(const void*)w878, "figure.js:215 pipe"},
{(const void*)w890, "figure.js:215 jerry"},
{(const void*)f939, "fauna.js:283 leg3"},
{(const void*)f970, "wildkin.js:114 hare"}, {(const void*)w970, "wildkin.js:114 hare"},
{(const void*)w1007, "stationroom.js:15 function"},
{(const void*)w1093, "roadstop.js:73 function"},
{(const void*)g1166, "stationlocal.js:57 function"}, {(const void*)w1166, "stationlocal.js:57 function"},
{(const void*)w1191, "stationlocal.js:70 function"},
{(const void*)g1195, "stationlocal.js:71 function"}, {(const void*)w1195, "stationlocal.js:71 function"},
{(const void*)g1202, "stationlocal.js:73 function"}, {(const void*)w1202, "stationlocal.js:73 function"},
{(const void*)w1311, "stationlocal.js:142 n"},
{(const void*)g1323, "stationlocal.js:151 function"}, {(const void*)w1323, "stationlocal.js:151 function"},
{(const void*)w1405, "stationwild.js:33 function"},
{(const void*)f1505, "stationrest.js:39 resting"},
{(const void*)w1527, "stationrest.js:54 function"},
{(const void*)g1591, "stationmoonrest.js:22 function"}, {(const void*)w1591, "stationmoonrest.js:22 function"},
{(const void*)g1633, "stationplays.js:24 pee"}, {(const void*)w1633, "stationplays.js:24 pee"},
{(const void*)f1838, "weather.js:226 forget"},
{(const void*)f1905, "roadcut.js:35 list5"},
{(const void*)w1907, "roadcut.js:39 function"},
{(const void*)f1938, "roadpaint.js:17 put7"},
{(const void*)f2091, "roadview.js:262 flyer"},
{(const void*)f2217, "roadview.js:526 lit7"}, {(const void*)w2217, "roadview.js:526 lit7"},
{(const void*)f2220, "roadview.js:527 red"}, {(const void*)w2220, "roadview.js:527 red"},
{(const void*)f2228, "roadview.js:559 fits3"},
{(const void*)f2238, "roadview.js:571 fill"}, {(const void*)w2238, "roadview.js:571 fill"},
{(const void*)f2240, "roadview.js:572 put7"}, {(const void*)w2240, "roadview.js:572 put7"},
{(const void*)f2276, "roadview.js:670 tall2"},
{(const void*)w2278, "roadview.js:673 function"},
{(const void*)w2306, "roadview.js:714 function"},
{(const void*)f2309, "roadview.js:721 board10"}, {(const void*)w2309, "roadview.js:721 board10"},
{(const void*)f2430, "roadview.js:311 shoreFrom"},
{(const void*)w2468, "roadview.js:771 function"},
{(const void*)w2506, "roadview.js:894 function"},
{(const void*)f2692, "nevadacanyon.js:37 top3"},
{(const void*)f2775, "africaview.js:86 shop"},
{(const void*)f2845, "africamarket.js:88 backs"},
{(const void*)f2915, "asiaview.js:381 dress2"}, {(const void*)w2915, "asiaview.js:381 dress2"},
{(const void*)f2950, "asiaplaces.js:71 r"},
{(const void*)f3321, "mooncity.js:180 r"},
{(const void*)f3393, "moonsky.js:24 r"}, {(const void*)w3393, "moonsky.js:24 r"},
{(const void*)w3411, "moonsky.js:80 function"},
{(const void*)w3604, "japantokyo.js:124 function"},
{(const void*)f3706, "japantowns.js:32 r"},
{(const void*)w3716, "japansights.js:20 function"},
{(const void*)w3722, "japansights.js:39 function"},
{(const void*)f3729, "japansights.js:50 lanterngate"}, {(const void*)w3729, "japansights.js:50 lanterngate"},
{(const void*)f3753, "japansights.js:89 ledwall"}, {(const void*)w3753, "japansights.js:89 ledwall"},
{(const void*)f3885, "bridges.js:11 build3"},
{(const void*)w3943, "earth.js:72 function"},
{(const void*)w3953, "earth.js:75 function"},
{(const void*)f4129, "fans.js:66 sheetOf"},
{(const void*)w4250, "stop.js:75 function"},
{(const void*)f4251, "stop.js:84 parkedAt"},
{(const void*)f4257, "form3.js:19 solid3"},
{(const void*)w4428, "houses.js:28 sheet"},
{(const void*)f4482, "storypeople.js:16 P15"},
{(const void*)f4521, "meet.js:41 o"},
{(const void*)f4598, "tokyo.js:15 F7"}, {(const void*)w4598, "tokyo.js:15 F7"},
{(const void*)f4628, "cliffs.js:13 out10"},
{(const void*)f4679, "skin.js:18 sy"},
{(const void*)f4769, "solid.js:57 uR"},
{(const void*)w4789, "solid.js:68 function"},
{(const void*)w4813, "solid.js:77 function"},
{(const void*)w4902, "traffic.js:25 lam"},
{(const void*)f4911, "traffic.js:30 rl"},
{(const void*)f4953, "traffic.js:519 lug"},
{(const void*)f5015, "pools.js:10 piece2"},
{(const void*)f5183, "builder.js:81 week2"}, {(const void*)w5183, "builder.js:81 week2"},
{(const void*)f5226, "builder.js:16 dreamFor"},
{(const void*)f5315, "story.js:549 text2"}, {(const void*)w5315, "story.js:549 text2"},
{(const void*)f5361, "career.js:349 roadJob"},
{(const void*)w5386, "career.js:386 function"},
{(const void*)w5411, "career.js:439 function"},
{(const void*)w5563, "career.js:931 function"},
{(const void*)f5605, "shoprudy.js:30 at15"},
{(const void*)w5619, "shoprudy.js:34 function"},
{(const void*)f5658, "shopcar.js:53 lift3"},
{(const void*)f5679, "shopway.js:5 man"}, {(const void*)w5679, "shopway.js:5 man"},
{(const void*)w5736, "shopollie.js:66 function"},
{(const void*)w5752, "shopollie.js:73 function"},
{(const void*)w5819, "shopdrive.js:42 function"},
{(const void*)w5835, "shopdrive.js:51 function"},
{(const void*)w5884, "shophome.js:66 function"},
{(const void*)w5904, "shophome.js:111 function"},
{(const void*)f5957, "shopshed.js:162 pushed"},
{(const void*)w6060, "shopshed.js:272 function"},
{(const void*)w6139, "shopacts.js:46 view"},
{(const void*)f6161, "shopacts.js:71 drop2"},
{(const void*)w6238, "shopdeal.js:9 function"},
{(const void*)w6281, "shopdeal.js:115 function"},
{(const void*)w6303, "shopbig.js:34 function"},
{(const void*)f6328, "shopfilm.js:50 filmsFor"},
{(const void*)w6363, "storyart.js:153 back"},
{(const void*)w6482, "clocks.js:1 saying"},
{(const void*)w6882, "dials.js:37 gone"},
{(const void*)w6936, "dials.js:129 toward"},
{(const void*)w7053, "dials.js:379 function"},
{(const void*)w7067, "dials.js:392 back"},
{(const void*)w7090, "dials.js:416 function"},
{(const void*)w7190, "clocks.js:8 function"},
{(const void*)w7252, "clocks.js:211 function"},
{(const void*)w7256, "clocks.js:213 function"},
{(const void*)w7283, "clocks.js:253 function"},
{(const void*)w7316, "clocks.js:343 lit"},
{(const void*)w7540, "mould.js:13 still2"},
{(const void*)w7562, "form.js:40 rect"},
{(const void*)w7578, "form.js:54 partOf"},
{(const void*)w7608, "germanyview.js:5 function"},
{(const void*)w7807, "pumproofs.js:70 text"},
{(const void*)w7832, "germanystation.js:62 function"},
{(const void*)w7861, "alpsview.js:7 function"},
{(const void*)w7999, "germanysights.js:58 launch"},
{(const void*)w8038, "germanysights.js:118 houseboats"},
{(const void*)w8039, "germanysights.js:121 pier"},
{(const void*)w8148, "germanyland.js:175 function"},
{(const void*)w8152, "germanyregions.js:5 LEAFY"},
{(const void*)w8171, "germanyregions.js:48 species"},
{(const void*)f8227, "germanylittles.js:91 pt"},
{(const void*)w8272, "road.js:7 function"},
{(const void*)w8462, "carart.js:1344 function"},
{(const void*)w8466, "roadfine.js:4 of"},
{(const void*)w8525, "roadhorn.js:61 flash"},
{(const void*)w8558, "roadfast.js:27 send"},
{(const void*)w8570, "roadfast.js:55 function"},
{(const void*)w8791, "traffic.js:85 yields"},
{(const void*)w8863, "figure.js:40 siteat"},
{(const void*)w8865, "figure.js:43 sip"},
{(const void*)w8870, "figure.js:48 ground"},
{(const void*)w8981, "fauna.js:118 function"},
{(const void*)w8992, "wildkin.js:25 grow"},
{(const void*)w9023, "nature.js:16 colour"},
{(const void*)w9067, "roadside.js:95 function"},
{(const void*)w9069, "roadside.js:98 verge_"},
{(const void*)w9085, "roadyard.js:54 bodyOf2"},
{(const void*)w9156, "stationkinds.js:74 tube"},
{(const void*)w9171, "stationkinds.js:127 rice"},
{(const void*)w9306, "stationrest.js:32 function"},
{(const void*)g9359, "stationplays.js:99 function"}, {(const void*)w9359, "stationplays.js:99 function"},
{(const void*)w9444, "stationlife.js:71 constructor"},
{(const void*)w9451, "stationlife.js:73 p"},
{(const void*)w9512, "stationlife.js:149 function"},
{(const void*)w9536, "stationlife.js:177 function"},
{(const void*)w9673, "roadsky.js:51 draw"},
{(const void*)w9689, "africabeasts.js:81 foot2"},
{(const void*)w9773, "shopthings.js:1 mix"},
{(const void*)w9789, "shopthings.js:1 turbo"},
{(const void*)w9801, "roadage.js:50 keep"},
{(const void*)w9811, "roadage.js:55 end"},
{(const void*)w9882, "roadage.js:150 function"},
{(const void*)w9902, "roadage.js:172 bumps"},
{(const void*)w10103, "wild.js:83 at15"},
{(const void*)f10105, "wild.js:83 off3"},
{(const void*)w10123, "wild.js:120 function"},
{(const void*)w10144, "wild.js:150 foot8"},
{(const void*)w10205, "weatherview.js:159 drops"},
{(const void*)w10220, "shopthings.js:24 ink"},
{(const void*)w10231, "shopthings.js:33 g"},
{(const void*)w10235, "shopthings.js:36 glow"},
{(const void*)w10351, "shopwrecks.js:84 still"},
{(const void*)w10395, "roaddust.js:49 function"},
{(const void*)w10486, "roadview.js:82 open"},
{(const void*)w10526, "roadview.js:156 function"},
{(const void*)w10623, "alpsvillage.js:16 over5"},
{(const void*)w10625, "alpsvillage.js:16 has"},
{(const void*)f10650, "alpsvillage.js:67 X"},
{(const void*)w10667, "alpsland.js:5 vineyards"},
{(const void*)w10937, "nevadaview.js:258 lyingDog"},
{(const void*)w11024, "nevadaland.js:29 palmtree"},
{(const void*)w11249, "nevadasights.js:146 function"},
{(const void*)w11262, "nevadasights.js:159 function"},
{(const void*)w11355, "nevadalittles.js:111 elk"},
{(const void*)w11375, "nevadalittles.js:134 planepole"},
{(const void*)w11517, "africaplants.js:14 function"},
{(const void*)w11590, "africalittles.js:22 table6"},
{(const void*)w11616, "africalittles.js:43 guineas"},
{(const void*)w11632, "africalittles.js:52 meerkats"},
{(const void*)w11663, "africalittles.js:77 charcoal"},
{(const void*)w11690, "africaview.js:7 wide2"},
{(const void*)w11693, "africaview.js:10 dam"},
{(const void*)w11819, "africamarket.js:6 function"},
{(const void*)w11952, "asiaview.js:75 add3"},
{(const void*)w11973, "asiaview.js:214 function"},
{(const void*)w11982, "asiaview.js:238 function"},
{(const void*)w12035, "asiaview.js:336 planters"},
{(const void*)w12148, "asiaplaces.js:203 tinlake"},
{(const void*)w12193, "africaplaces.js:7 flip"},
{(const void*)f12245, "africaplaces.js:150 q2"},
{(const void*)w12264, "africaplaces.js:172 function"},
{(const void*)w12266, "africaplaces.js:176 coralruins"},
{(const void*)w12349, "africa.js:65 species"},
{(const void*)w12446, "asiabazaar.js:72 function"},
{(const void*)w12592, "floridaview.js:187 function"},
{(const void*)w12621, "floridaview.js:227 guardtower"},
{(const void*)w12694, "floridaview.js:353 shop"},
{(const void*)w12705, "floridaplaces.js:9 doyOf2"},
{(const void*)w12729, "floridaplaces.js:45 share6"},
{(const void*)w12779, "floridaplaces.js:194 feedstore"},
{(const void*)f12790, "floridaplaces.js:206 w"},
{(const void*)w12899, "floridacity.js:25 shade"},
{(const void*)w12969, "florida.js:98 species"},
{(const void*)w13009, "moonplace.js:25 chapter"},
{(const void*)w13031, "moonstamp.js:14 path"},
{(const void*)w13037, "moonstamp.js:21 round"},
{(const void*)w13286, "moonlockview.js:73 quadOf"},
{(const void*)w13292, "moonlockview.js:118 F"},
{(const void*)w13342, "moonstation.js:37 function"},
{(const void*)w13359, "moonstation.js:72 function"},
{(const void*)w13399, "dreamview.js:111 function"},
{(const void*)w13445, "dream.js:8 mare"},
{(const void*)w13596, "japantokyo.js:190 function"},
{(const void*)w13620, "japansights.js:12 trees"},
{(const void*)f13630, "japanplaces.js:14 nose2"},
{(const void*)f13644, "japanplaces.js:33 yy"},
{(const void*)f13647, "japanplaces.js:35 X"},
{(const void*)w13650, "japanplaces.js:37 factoryhall"},
{(const void*)f13813, "japanlittles.js:116 r"},
{(const void*)w13885, "japan.js:5 function"},
{(const void*)w13888, "japan.js:8 ribs2"},
{(const void*)w13905, "japan.js:39 species"},
{(const void*)w14033, "earth.js:37 fanned"},
{(const void*)w14047, "roofs.js:11 pane4"},
{(const void*)w14086, "roofs.js:72 function"},
{(const void*)w14168, "portal.js:10 over17"},
{(const void*)w14205, "sites.js:50 camper"},
{(const void*)w14222, "sites.js:71 function"},
{(const void*)w14320, "sites.js:228 function"},
{(const void*)w14360, "canyon.js:33 grey"},
{(const void*)f14448, "moon.js:48 band7"}, {(const void*)w14448, "moon.js:48 band7"},
{(const void*)w14481, "moon.js:74 function"},
{(const void*)f14546, "moon.js:131 rib"},
{(const void*)w14551, "moon.js:133 function"},
{(const void*)w14744, "houses.js:9 hintOf"},
{(const void*)w14837, "wetland.js:6 function"},
{(const void*)w14954, "scene.js:187 span7"},
{(const void*)w14989, "scene.js:213 function"},
{(const void*)w15009, "scene.js:229 field"},
{(const void*)f15041, "scene.js:266 g"},
{(const void*)w15134, "scene.js:364 function"},
{(const void*)w15167, "scene.js:422 throws"},
{(const void*)w15293, "traffic.js:22 seat"},
{(const void*)w15318, "traffic.js:100 back"},
{(const void*)w15320, "traffic.js:104 back"},
{(const void*)w15400, "traffic.js:266 first"},
{(const void*)w15444, "traffic.js:341 tape"},
{(const void*)w15461, "traffic.js:365 first"},
{(const void*)w15577, "traffic.js:576 nose"},
{(const void*)w15616, "traffic.js:640 nose"},
{(const void*)w15629, "traffic.js:655 function"},
{(const void*)w15750, "young.js:14 box6"},
{(const void*)w16088, "cars2.js:260 draw"},
{(const void*)f16143, "hoods.js:18 row7"},
{(const void*)f16226, "out.js:17 key7"},
{(const void*)w16427, "yard.js:20 round"},
{(const void*)w16456, "marks.js:5 one8"},
{(const void*)w16459, "others.js:4 unlit"},
{(const void*)w16616, "view.js:133 eaves_"},
{(const void*)w16674, "room.js:45 function"},
{(const void*)w16803, "cab.js:28 function"},
{(const void*)w16896, "scene.js:140 hot"},
{(const void*)w16930, "scene.js:255 billow2"},
{(const void*)w17039, "scene.js:635 bits"},
{(const void*)w17126, "ride.js:53 function"},
{(const void*)w17221, "profile.js:14 use"},
{(const void*)w17224, "profile.js:16 rename"},
{(const void*)f17247, "garage.js:35 settle3"}, {(const void*)w17247, "garage.js:35 settle3"},
{(const void*)w17321, "crowd.js:104 stalled"},
{(const void*)g17398, "crowd.js:288 loop"}, {(const void*)w17398, "crowd.js:288 loop"},
{(const void*)w17424, "surroundlife.js:22 function"},
{(const void*)w17460, "surroundlife.js:59 function"},
{(const void*)w17741, "surround.js:145 function"},
{(const void*)w17823, "surround.js:238 murmur"},
{(const void*)w17846, "surround.js:273 vacuum"},
{(const void*)w17932, "station.js:155 function"},
{(const void*)w18049, "announcer.js:74 fits"},
{(const void*)w18087, "announcer.js:104 function"},
{(const void*)w18108, "announcer.js:128 way"},
{(const void*)w18120, "stage.js:27 function"},
{(const void*)w18157, "stage.js:120 function"},
{(const void*)w18278, "venue.js:155 skin"},
{(const void*)f18296, "venue.js:168 P15"},
{(const void*)w18313, "roaddock.js:19 wish"},
{(const void*)w18330, "roadaid.js:10 constructor"},
{(const void*)w18341, "roadaid.js:64 step"},
{(const void*)w18350, "tour.js:5 function"},
{(const void*)w18386, "tour.js:69 rest3"},
{(const void*)w18523, "hello.js:31 function"},
{(const void*)w18530, "hello.js:35 function"},
{(const void*)w18655, "story.js:80 then"},
{(const void*)w18675, "story.js:115 tease"},
{(const void*)w18918, "career.js:17 sec5"},
{(const void*)w18958, "career.js:185 note"},
{(const void*)w19009, "career.js:254 function"},
{(const void*)w19164, "career.js:503 ok"},
{(const void*)w19226, "career.js:588 loan"},
{(const void*)w19412, "career.js:1007 function"},
{(const void*)w19547, "careerrun.js:87 wait"},
{(const void*)w19584, "shoprudy.js:61 function"},
{(const void*)w19636, "shopcar.js:33 function"},
{(const void*)w19665, "shopmarta.js:40 function"},
{(const void*)w19854, "shopollie.js:179 at"},
{(const void*)w19881, "shopollie.js:186 function"},
{(const void*)w19897, "shophome.js:1 ALWAYS"},
{(const void*)w20098, "shophome.js:139 function"},
{(const void*)w20136, "shopshed.js:52 function"},
{(const void*)w20137, "shopshed.js:52 function"},
{(const void*)w20156, "shopshed.js:59 function"},
{(const void*)w20169, "shopshed.js:81 still"},
{(const void*)w20181, "shopshed.js:94 function"},
{(const void*)w20195, "shopshed.js:107 offer"},
{(const void*)w20210, "shopshed.js:114 play"},
{(const void*)w20259, "shopacts.js:43 lean4"},
{(const void*)w20292, "shoplife.js:20 function"},
{(const void*)w20377, "shoplife.js:45 function"},
{(const void*)w20395, "shoplife.js:52 function"},
{(const void*)w20415, "shoplife.js:70 seeded"},
{(const void*)w20461, "shopsound.js:30 function"},
{(const void*)w20534, "shop.js:59 function"},
{(const void*)w20618, "shopview.js:30 function"},
{(const void*)w20649, "shopdeal.js:34 tread2"},
{(const void*)w20772, "firstplaces.js:17 function"},
{(const void*)w20869, "firstevening.js:32 function"},
{(const void*)w20940, "firstevening.js:169 function"},
{(const void*)w21039, "tin.js:115 held"},
{(const void*)w21121, "weekcard.js:68 function"},
{(const void*)w21179, "weekcard.js:119 function"},
{(const void*)w21201, "weekcard.js:133 live"},
{(const void*)w21411, "storyart.js:93 function"},
{(const void*)w21525, "storyart.js:144 table"},
{(const void*)w21527, "storyart.js:145 live"},
{(const void*)w21657, "storyart.js:208 live"},
{(const void*)w21689, "storyart.js:219 sweet"},
{(const void*)w21889, "careerview.js:181 function"},
{(const void*)w22021, "main.js:57 function"},
{(const void*)w22234, "main.js:374 function"},
{(const void*)w22244, "main.js:377 function"},
{(const void*)w22269, "main.js:402 function"},
{(const void*)w22334, "main.js:449 sky"},
{(const void*)w22359, "main.js:461 function"},
{(const void*)w22496, "main.js:555 function"},
{(const void*)w22518, "main.js:680 remeasure"},
{(const void*)w22536, "main.js:731 hello"},
{(const void*)w22541, "makerwork.js:5 onmessage"},
{(const void*)endOf62, nullptr}};
extern const size_t PLACED62 = sizeof PLACES62 / sizeof(Place);
