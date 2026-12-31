#include "game.hpp"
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
// function 10655
Value w91(const Call& c) { Globals& G = *now_; (void)c;   const Value sh3_8214 = c.fn->held_()[0]; const Value all6_8218 = c.fn->held_()[1]; const Value name_8213 = c.fn->held_()[2]; const Value kind3_8216 = c.fn->held_()[3];  Value l_8234 = c[0]; 
return Value((f89(l_8234, sh3_8214, all6_8218, name_8213, kind3_8216) || less(({ const Value t1010[] = {l_8234}; call(G.round_437, undefined, t1010, uint32_t(1)); }), Value(0.034), 0)));
}
// h4 10659
Value f94(Value i_8238, double k_8239, double s2_8215) { Globals& G = *now_; 
return ({ const Value t1015[] = {add(Value((s2_8215 * 131.0)), i_8238), Value(k_8239)}; call(G.hash_260, undefined, t1015, uint32_t(2)); });
}
// onThings 10894
Value f106(Value c2_8402, Value f3_8403) { 
Value O2_8404 = ({ const Value t1105 = global(NM(51), SITE(777)); ({ const Value t1106[] = {c2_8402}; invoke(t1105, NM(233), SITE(778), t1106, uint32_t(1)); }); }); Value was_8405 = Value(object()); Value soft9_8406 = construct(global(NM(234), SITE(779)), nullptr, uint32_t(0));

Value glows_8409 = Value(function(w110, "glows", 1, {soft9_8406}, 2));
(void)f107(TX(106), Value(function(w111, "", 0, {O2_8404, soft9_8406}, 0)), c2_8402, was_8405);
(void)f108(TX(107), glows_8409, c2_8402, O2_8404, was_8405);
(void)f108(TX(108), glows_8409, c2_8402, O2_8404, was_8405);
(void)f108(TX(109), Value(function(w113, "", 2, {}, 2)), c2_8402, O2_8404, was_8405);
{ Finally fin_1107([&] {
for (Walk t1108(listed({TX(106), TX(107), TX(108), TX(109)})); t1108.next();) { Value k_8426 = t1108.now();
if (isIn(k_8426, was_8405)) {
(void)({ const Value t1109 = element(was_8405, k_8426); put(c2_8402, k_8426, t1109); t1109; });
} else {
(void)eraseAt(c2_8402, k_8426);
}
}
});
{
(void)call(f3_8403, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// by3 13203
Value f227(Value q2_9372, Value world_9349, Value dom_9360, Value c2_9357) { 
return ({ const Value t2815 = q2_9372; ({ const Value t2816[] = {Value(function(w228, "", 2, {world_9349, dom_9360, c2_9357}, 2))}; invoke(t2815, NM(68), SITE(1851), t2816, uint32_t(1)); }); });
}
// modern 13470
Value f239(Value P15_9449, double a2_9450, double w_9451, double h4_9452, double i_9453, Value m3_9454, Value shops_9455) { 
Value q2_9457 = ({ Value t2981 = listed({listed({Value(214.0), Value(206.0), Value(186.0)}), listed({Value(196.0), Value(190.0), Value(176.0)}), listed({Value(208.0), Value(186.0), Value(156.0)}), listed({Value(186.0), Value(192.0), Value(188.0)}), listed({Value(222.0), Value(214.0), Value(200.0)})}); element(t2981, double(i32((num(f240(1.0, i_9453)) * 5.0)) | i32(0.0))); }); double g_9458 = (truthy(shops_9455) ? 3.8 : 1.0); double fl_9459 = Jmax(1.0, std::floor(((h4_9452 - g_9458) / 2.72))); double up6_9460 = (((h4_9452 - g_9458) - 0.3) / fl_9459); double n3_9461 = Jmax(2.0, Jround((w_9451 / 2.6)));
(void)({ const Value t2982 = P15_9449; ({ const Value t2983[] = {Value(a2_9450), Value((-1.0)), Value(w_9451), Value((h4_9452 + 1.0)), q2_9457}; invoke(t2982, NM(113), SITE(1941), t2983, uint32_t(5)); }); });
(void)({ const Value t2984 = P15_9449; ({ const Value t2985[] = {Value((a2_9450 - 0.3)), Value(h4_9452), Value((w_9451 + 0.6)), Value(0.4), listed({Value(148.0), Value(146.0), Value(140.0)})}; invoke(t2984, NM(113), SITE(1942), t2985, uint32_t(5)); }); });
if (less(f240(2.0, i_9453), Value(0.4), 0)) {
(void)({ const Value t2986 = P15_9449; ({ const Value t2987[] = {Value((a2_9450 + (w_9451 * 0.2))), Value((h4_9452 + 0.4)), Value((w_9451 * 0.6)), Value(2.4), listed({Value(190.0), Value(186.0), Value(176.0)})}; invoke(t2986, NM(113), SITE(1943), t2987, uint32_t(5)); }); });
}
if ((less(m3_9454, Value(3.0), 1) && less(f240(3.0, i_9453), Value(0.5), 0))) {
(void)({ const Value t2988 = P15_9449; ({ const Value t2989[] = {Value((a2_9450 + (w_9451 * 0.42))), Value(g_9458), Value((w_9451 * 0.16)), Value((h4_9452 - g_9458)), ({ const Value t2990 = q2_9457; ({ const Value t2991[] = {Value(function(w241, "", 1, {}, 2))}; invoke(t2990, NM(16), SITE(1944), t2991, uint32_t(1)); }); }), Value(false)}; invoke(t2988, NM(113), SITE(1945), t2989, uint32_t(6)); }); });
}
(void)({ const Value t2992 = P15_9449; ({ const Value t2993[] = {Value((a2_9450 + 0.7)), Value((g_9458 + 0.7)), Value(n3_9461), Value(fl_9459), Value(((w_9451 - 1.0) / n3_9461)), Value(up6_9460), Value(1.5), Value(1.5), Value(((i_9453 * 3.0) + 5.0)), (less(m3_9454, Value(3.0), 1) ? made(SHAPE(31), {listed({Value(232.0), Value(230.0), Value(222.0)})}) : Value(object()))}; invoke(t2992, NM(284), SITE(1946), t2993, uint32_t(10)); }); });
if ((less(m3_9454, Value(3.0), 1) && less(f240(4.0, i_9453), Value(0.45), 0))) {
{ double f3_9464 = 0.0;
for (; (f3_9464 < fl_9459); (f3_9464 = (f3_9464 + 1.0))) {
(void)({ const Value t2995 = P15_9449; ({ const Value t2996[] = {Value((a2_9450 + 0.4)), Value(((g_9458 + 0.35) + (f3_9464 * up6_9460))), Value((((w_9451 - 1.0) / n3_9461) + 2.1)), Value(0.95), ({ Value t2997 = listed({listed({Value(120.0), Value(150.0), Value(160.0)}), listed({Value(196.0), Value(120.0), Value(90.0)}), listed({Value(206.0), Value(178.0), Value(96.0)})}); element(t2997, double(i32((num(f240(5.0, i_9453)) * 3.0)) | i32(0.0))); })}; invoke(t2995, NM(113), SITE(1947), t2996, uint32_t(5)); }); });
} }
}
return undefined;
}
// function 16493
Value w288(const Call& c) { (void)c;   const Value a2_9845 = c.fn->held_()[0]; Box* x_9871 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double b_9846 = num(c.fn->held_()[2]);  const Value t4028 = listOf(c[0]); Value u_9874 = element(t4028, 0.0); Value v_9875 = element(t4028, 1.0); 
return listed({add(add(a2_9845, x_9871->v), u_9874), add(Value(b_9846), v_9875)});
}
// function 20635
Value w358(const Call& c) { (void)c;   const Value x2_10399 = c.fn->held_()[0]; const Value len2_10398 = c.fn->held_()[1];  Value o_10400 = c[0]; 
return ({ const Value t5200 = get(o_10400, NM(463), SITE(3291)); !truthy(t5200) ? t5200 : Value(({ double t5199 = std::fabs((num(get(o_10400, NM(7), SITE(3292))) - num(x2_10399))); (t5199 < ((num(len2_10398) / 2.0) + 120.0)); })); });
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
// function 21537
Value w510(const Call& c) { (void)c;     Value v_11089 = c[0]; 
return Value((num(v_11089) * 0.85));
}
// function 25957
Value w584(const Call& c) { (void)c;     Value t_11807 = c[0]; 
return ({ const Value t7398 = t_11807; invoke(t7398, NM(611), SITE(4671), nullptr, uint32_t(0)); });
}
// function 26427
Value w635(const Call& c) { (void)c;     Value h4_12101 = c[0]; 
return ({ const Value t8040[] = {h4_12101, Value(16.0)}; call(global(NM(687), SITE(5179)), undefined, t8040, uint32_t(2)); });
}
// seam 26566
Value f646(Value q2_12160, double w_12161, double al_12162, Value lit7_12044, Value lum2_12030, Value ctx_12009, Value o_12014, double u_12035, Value base10_12037, Value topL_12040, Value footL_12041, Value fill_12029, Value d_12016) { 
if ((!truthy(q2_12160) || !truthy(lengthOf(lit7_12044, SITE(5349))))) {
return undefined;
}
(void)({ const Value t8249 = (less(lum2_12030, Value(0.1), 0) ? TX(436) : TX(440)); set(ctx_12009, NM(179), t8249, SITE(5350)); t8249; });
(void)f628(Value(w_12161), Value((al_12162 * 0.85)), u_12035, ctx_12009, base10_12037);
(void)({ const Value t8250 = ctx_12009; ({ const Value t8251[] = {q2_12160}; invoke(t8250, NM(184), SITE(5351), t8251, uint32_t(1)); }); });
if (!truthy(({ const Value t8252 = get(o_12014, NM(585), SITE(5352)); !truthy(t8252) ? t8252 : Value((w_12161 > 1.3)); }))) {
(void)f645(q2_12160, (w_12161 * 0.8), (al_12162 * 0.38), 0.0, lit7_12044, ctx_12009, u_12035, topL_12040, footL_12041, lum2_12030, fill_12029, d_12016, base10_12037);
}
return undefined;
}
// function 27204
Value w674(const Call& c) { (void)c;   const Value g_12323 = c.fn->held_()[0]; const Value S37_12322 = c.fn->held_()[1]; const Value tone3_12027 = c.fn->held_()[2];  Value h4_12324 = c[0]; Value n3_12325 = c[1]; 
return ({ const Value t9010 = g_12323; ({ const Value t9011[] = {Value((num(n3_12325) / (num(lengthOf(S37_12322, SITE(5923))) - 1.0))), ({ const Value t9012[] = {h4_12324}; call(tone3_12027, undefined, t9012, uint32_t(1)); })}; invoke(t9010, NM(45), SITE(5924), t9011, uint32_t(2)); }); });
}
// box10 28424
Value f721(Value x02_12716, Value x12_12717, double y02_12718, double y12_12719, Value col_12720, double A3_12721, Value al_12704, Value c2_12701, Value T5_12706) { if (missing(A3_12721)) A3_12721 = 1.0; 
(void)({ const double t10069 = (num(al_12704) * A3_12721); set(c2_12701, NM(30), Value(t10069), SITE(6752)); t10069; });
(void)({ const Value t10071 = ({ const Value t10070[] = {col_12720}; call(T5_12706, undefined, t10070, uint32_t(1)); }); set(c2_12701, NM(27), t10071, SITE(6753)); t10071; });
(void)({ const Value t10072 = c2_12701; ({ const Value t10073[] = {x02_12716, Value(y02_12718), Value((num(x12_12717) - num(x02_12716))), Value((y12_12719 - y02_12718))}; invoke(t10072, NM(46), SITE(6754), t10073, uint32_t(4)); }); });
return undefined;
}
// limb6 28674
Value f729(Value l_12812, double t_12813, Value col_12814, Value c2_12797, Value line9_12801, double w_12800, Value tone3_12802) { 
(void)({ const Value t10351 = TX(91); set(c2_12797, NM(178), t10351, SITE(6974)); t10351; });
(void)({ const Value t10352 = c2_12797; invoke(t10352, NM(180), SITE(6975), nullptr, uint32_t(0)); });
(void)({ const Value t10353 = l_12812; ({ const Value t10354[] = {Value(function(w730, "", 2, {c2_12797}, 2))}; invoke(t10353, NM(21), SITE(6976), t10354, uint32_t(1)); }); });
(void)({ const Value t10355 = line9_12801; set(c2_12797, NM(179), t10355, SITE(6977)); t10355; });
(void)({ const double t10356 = (t_12813 + (1.6 * w_12800)); set(c2_12797, NM(183), Value(t10356), SITE(6978)); t10356; });
(void)({ const Value t10357 = c2_12797; invoke(t10357, NM(184), SITE(6979), nullptr, uint32_t(0)); });
(void)({ const Value t10359 = ({ const Value t10358[] = {col_12814}; call(tone3_12802, undefined, t10358, uint32_t(1)); }); set(c2_12797, NM(179), t10359, SITE(6980)); t10359; });
(void)({ const double t10360 = t_12813; set(c2_12797, NM(183), Value(t10360), SITE(6981)); t10360; });
(void)({ const Value t10361 = c2_12797; invoke(t10361, NM(184), SITE(6982), nullptr, uint32_t(0)); });
return undefined;
}
// y 32786
double f752(Value h4_13004, Value K_12959, double g_12976) { 
return ({ Value t10902 = get(K_12959, NM(776), SITE(7456)); (num(t10902) - ((num(h4_13004) - num(get(K_12959, NM(777), SITE(7457)))) * g_12976)); });
}
// alone 33372
Value f773(Value f4_13238, Box* few2_13185, Value got_13186, Value c2_13159, bool big3_13172, double w_13166, Value line9_13169) { 
(void)f767(got_13186, c2_13159, big3_13172, w_13166, line9_13169);
bool k2_13239 = truthy(few2_13185->v);
(void)(few2_13185->v = Value(false));
(void)call(f4_13238, undefined, nullptr, uint32_t(0));
(void)(few2_13185->v = Value(k2_13239));
return undefined;
}
// bucket 33923
Value w822(const Call& c) { (void)c;   const Value area5_13330 = c.fn->held_()[0]; const Value x_13335 = c.fn->held_()[1]; const Value y_13336 = c.fn->held_()[2]; const Value tint4_13327 = c.fn->held_()[3]; const Value o_13333 = c.fn->held_()[4]; const Value line9_13328 = c.fn->held_()[5]; const Value c2_13324 = c.fn->held_()[6]; const Value w_13325 = c.fn->held_()[7];   
(void)({ const Value t11862[] = {listed({listed({Value((num(x_13335) - 0.13)), Value((num(y_13336) - 0.1))}), listed({add(x_13335, Value(0.15)), Value((num(y_13336) - 0.1))}), listed({add(x_13335, Value(0.11)), Value((num(y_13336) - 0.38))}), listed({Value((num(x_13335) - 0.09)), Value((num(y_13336) - 0.38))})}), ({ const Value t11863[] = {({ const Value t11864 = get(o_13333, NM(171), SITE(8065)); truthy(t11864) ? t11864 : TX(697); })}; call(tint4_13327, undefined, t11863, uint32_t(1)); })}; call(area5_13330, undefined, t11862, uint32_t(2)); });
(void)f796(listed({listed({Value((num(x_13335) - 0.13)), Value((num(y_13336) - 0.1))}), listed({x_13335, add(y_13336, Value(0.02))}), listed({add(x_13335, Value(0.15)), Value((num(y_13336) - 0.1))})}), 0.012, undefined, line9_13328, c2_13324, w_13325);
return undefined;
}
// rag 33948
Value w828(const Call& c) { (void)c;   const Value area5_13330 = c.fn->held_()[0]; const Value x_13335 = c.fn->held_()[1]; const Value y_13336 = c.fn->held_()[2]; const Value tint4_13327 = c.fn->held_()[3]; const Value o_13333 = c.fn->held_()[4];   
return ({ const Value t11883[] = {listed({listed({Value((num(x_13335) - 0.02)), add(y_13336, Value(0.06))}), listed({add(x_13335, Value(0.1)), add(y_13336, Value(0.04))}), listed({add(x_13335, Value(0.08)), Value((num(y_13336) - 0.1))}), listed({Value((num(x_13335) - 0.03)), Value((num(y_13336) - 0.08))})}), ({ const Value t11884[] = {({ const Value t11885 = get(o_13333, NM(171), SITE(8066)); truthy(t11885) ? t11885 : TX(704); })}; call(tint4_13327, undefined, t11884, uint32_t(1)); })}; call(area5_13330, undefined, t11883, uint32_t(2)); });
}
// function 37272
Value w987(const Call& c) { (void)c;     Value q2_14354 = c[0]; 
return f983(q2_14354, false);
}
// mirrorAt 37304
Value f991(Value w_14372, Value l_14373, Value X_14374, Value z_14375, Value moon3_14376) { Globals& G = *now_; 
double n3_14377 = 0.0;
while ((({ double t15823 = n3_14377; (t15823 < (num(lengthOf(G.RIGHTS_1332, SITE(10324))) - 1.0)); }) && less(({ Value t15824 = G.RIGHTS_1332; element(t15824, (n3_14377 + 1.0)); }), z_14375, 2))) {
(n3_14377 = (n3_14377 + 1.0));
}
double a2_14378 = f990(w_14372, l_14373, X_14374, ({ Value t15825 = G.RIGHTS_1332; element(t15825, n3_14377); }), moon3_14376);
return ((({ double t15833 = (n3_14377 + 1.0); less(Value(t15833), lengthOf(G.RIGHTS_1332, SITE(10325)), 0); }) && less(z_14375, add(({ Value t15834 = G.RIGHTS_1332; element(t15834, n3_14377); }), Value(0.01)), 1)) ? ({ const Value t15826[] = {Value(a2_14378), Value(f990(w_14372, l_14373, X_14374, ({ Value t15827 = G.RIGHTS_1332; element(t15827, (n3_14377 + 1.0)); }), moon3_14376)), Value(({ double t15832 = (num(z_14375) - num(({ Value t15828 = G.RIGHTS_1332; element(t15828, n3_14377); }))); (t15832 / ({ Value t15831 = ({ Value t15829 = G.RIGHTS_1332; element(t15829, (n3_14377 + 1.0)); }); (num(t15831) - num(({ Value t15830 = G.RIGHTS_1332; element(t15830, n3_14377); }))); })); }))}; call(G.mix3_257, undefined, t15826, uint32_t(3)); }) : Value(a2_14378));
}
// function 39748
Value w1115(const Call& c) { (void)c;   const Value i_15094 = c.fn->held_()[0]; const Value ink2_15102 = c.fn->held_()[1]; const Value z_15120 = c.fn->held_()[2];  Value K2_15131 = c[0]; 
return ({ const Value t17565 = f1065(K2_15131, i_15094, ink2_15102, undefined); ({ const Value t17566[] = {z_15120}; call(t17565, undefined, t17566, uint32_t(1)); }); });
}
// function 40566
static Sleeper g1217(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_15456 = c[0]; 
Value o_15457 = ({ const Value t18920 = S37_15456; ({ const Value t18921[] = {TX(1083), TX(13)}; invoke(t18920, NM(1064), SITE(12250), t18921, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t18922 = o_15457; ({ const Value t18923[] = {Value((num(get(S37_15456, NM(7), SITE(12251))) - 2.0)), get(S37_15456, NM(139), SITE(12252))}; invoke(t18922, NM(1062), SITE(12253), t18923, uint32_t(2)); }); })});
(void)({ const double t18924 = 1.0; set(o_15457, NM(145), Value(t18924), SITE(12254)); t18924; });
Value c2_15458 = ({ const Value t18925 = S37_15456; ({ const Value t18926[] = {TX(873), add(get(S37_15456, NM(7), SITE(12255)), Value(1.4)), get(S37_15456, NM(139), SITE(12256))}; invoke(t18925, NM(684), SITE(12257), t18926, uint32_t(3)); }); });
{ double i_15459 = 0.0;
for (; (i_15459 < 3.0); (i_15459 = (i_15459 + 1.0))) {
{
(void)(co_await Each{({ const Value t18928 = o_15457; ({ const Value t18929[] = {TX(1291), Value(3.0), made(SHAPE(140), {TX(1004)})}; invoke(t18928, NM(1066), SITE(12258), t18929, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18930 = o_15457; ({ const Value t18931[] = {TX(1267), Value(1.2), made(SHAPE(140), {TX(1004)})}; invoke(t18930, NM(1066), SITE(12259), t18931, uint32_t(3)); }); })});
if ((i_15459 == 2.0)) {
{
(void)({ const Value t18932 = S37_15456; ({ const Value t18933[] = {TX(1113), Value((-20.0)), o_15457}; invoke(t18932, NM(1048), SITE(12260), t18933, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18934 = o_15457; ({ const Value t18935[] = {TX(1113), Value(2.0)}; invoke(t18934, NM(1066), SITE(12261), t18935, uint32_t(2)); }); })});
}
} else {
(void)(co_await Each{({ const Value t18936 = o_15457; ({ const Value t18937[] = {TX(1259), Value(1.3)}; invoke(t18936, NM(1066), SITE(12262), t18937, uint32_t(2)); }); })});
}
}
} }
(void)({ const bool t18938 = true; set(c2_15458, NM(1070), Value(t18938), SITE(12263)); t18938; });
(void)(co_await Each{({ const Value t18939 = o_15457; ({ const Value t18940[] = {Value((-1.0))}; invoke(t18939, NM(581), SITE(12264), t18940, uint32_t(1)); }); })});
co_return undefined;
}
Value w1217(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1217(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41188
Value w1324(const Call& c) { (void)c;   const Value l_15669 = c.fn->held_()[0];   
return ({ const Value t20272 = l_15669; ({ const Value t20273[] = {Value(function(w1325, "", 1, {}, 2))}; invoke(t20272, NM(331), SITE(13198), t20273, uint32_t(1)); }); });
}
// function 41671
static Sleeper g1390(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_15828 = c[0]; 
Value v_15829 = (co_await Each{({ const Value t21395 = S37_15828; ({ const Value t21396[] = {made(SHAPE(277), {TX(1439)})}; invoke(t21395, NM(1072), SITE(13904), t21396, uint32_t(1)); }); })});
if (!truthy(v_15829)) {
co_return undefined;
}
Value a2_15830 = ({ const Value t21397 = v_15829; ({ const Value t21398[] = {TX(1008)}; invoke(t21397, NM(581), SITE(13905), t21398, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21399 = a2_15830; ({ const Value t21400[] = {({ const Value t21401 = S37_15828; ({ const Value t21402[] = {Value(8.0), Value(14.0)}; invoke(t21401, NM(146), SITE(13906), t21402, uint32_t(2)); }); })}; invoke(t21399, NM(388), SITE(13907), t21400, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t21403 = a2_15830; ({ const Value t21404[] = {add(get(v_15829, NM(7), SITE(13908)), Value(0.3)), get(v_15829, NM(115), SITE(13909))}; invoke(t21403, NM(1062), SITE(13910), t21404, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21405 = a2_15830; ({ const Value t21406[] = {TX(1260), Value(2.0)}; invoke(t21405, NM(1066), SITE(13911), t21406, uint32_t(2)); }); })});
(void)({ const Value t21407 = S37_15828; ({ const Value t21408[] = {TX(1316), Value((-18.0)), a2_15830}; invoke(t21407, NM(1048), SITE(13912), t21408, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21409 = a2_15830; ({ const Value t21410[] = {TX(1320), Value(2.0)}; invoke(t21409, NM(1066), SITE(13913), t21410, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21411 = a2_15830; ({ const Value t21412[] = {TX(1259), Value(2.0)}; invoke(t21411, NM(1066), SITE(13914), t21412, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21413 = a2_15830; ({ const Value t21414[] = {TX(212), Value(3.0)}; invoke(t21413, NM(1066), SITE(13915), t21414, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21415 = a2_15830; ({ const Value t21416[] = {TX(1060), Value(8.0), made(SHAPE(140), {TX(68)})}; invoke(t21415, NM(1066), SITE(13916), t21416, uint32_t(3)); }); })});
Value b_15831 = ({ const Value t21417 = S37_15828; ({ const Value t21418[] = {TX(1319), ({ const Value t21419 = S37_15828; ({ const Value t21420[] = {TX(13), TX(9)}; invoke(t21419, NM(1063), SITE(13917), t21420, uint32_t(2)); }); })}; invoke(t21417, NM(1064), SITE(13918), t21418, uint32_t(2)); }); });
(void)({ const Value t21421 = TX(1457); set(b_15831, NM(58), t21421, SITE(13919)); t21421; });
(void)(co_await Each{({ const Value t21422 = b_15831; ({ const Value t21423[] = {add(get(v_15829, NM(7), SITE(13920)), Value(1.2)), get(v_15829, NM(115), SITE(13921))}; invoke(t21422, NM(1062), SITE(13922), t21423, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21424 = S37_15828; ({ const Value t21425[] = {({ const Value t21426 = b_15831; ({ const Value t21427[] = {TX(212), Value(7.0), made(SHAPE(231), {Value((-1.0))})}; invoke(t21426, NM(1066), SITE(13923), t21427, uint32_t(3)); }); }), ({ const Value t21428 = a2_15830; ({ const Value t21429[] = {TX(354), Value(7.0)}; invoke(t21428, NM(1066), SITE(13924), t21429, uint32_t(2)); }); })}; invoke(t21424, NM(300), SITE(13925), t21425, uint32_t(2)); }); })});
(void)({ const Value t21430 = S37_15828; ({ const Value t21431[] = {TX(1458), Value((-14.0)), v_15829}; invoke(t21430, NM(1048), SITE(13926), t21431, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21432 = S37_15828; ({ const Value t21433[] = {({ const Value t21434 = a2_15830; ({ const Value t21435[] = {TX(1113), Value(2.0)}; invoke(t21434, NM(1066), SITE(13927), t21435, uint32_t(2)); }); }), ({ const Value t21436 = b_15831; ({ const Value t21437[] = {TX(1138), Value(2.0)}; invoke(t21436, NM(1066), SITE(13928), t21437, uint32_t(2)); }); })}; invoke(t21432, NM(300), SITE(13929), t21433, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21438 = S37_15828; ({ const Value t21439[] = {({ const Value t21440 = a2_15830; ({ const Value t21441[] = {TX(1442), Value(1.6)}; invoke(t21440, NM(1066), SITE(13930), t21441, uint32_t(2)); }); }), ({ const Value t21442 = b_15831; ({ const Value t21443[] = {TX(1442), Value(1.6)}; invoke(t21442, NM(1066), SITE(13931), t21443, uint32_t(2)); }); })}; invoke(t21438, NM(300), SITE(13932), t21439, uint32_t(2)); }); })});
(void)({ const Value t21444 = S37_15828; ({ const Value t21445[] = {({ const Value t21446 = b_15831; invoke(t21446, NM(581), SITE(13933), nullptr, uint32_t(0)); })}; invoke(t21444, NM(343), SITE(13934), t21445, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21447 = v_15829; ({ const Value t21448[] = {a2_15830}; invoke(t21447, NM(1073), SITE(13935), t21448, uint32_t(1)); }); })});
(void)({ const Value t21449 = v_15829; invoke(t21449, NM(1074), SITE(13936), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t21450 = S37_15828; ({ const Value t21451[] = {Value(1.4)}; invoke(t21450, NM(1001), SITE(13937), t21451, uint32_t(1)); }); })});
(void)({ const Value t21452 = v_15829; invoke(t21452, NM(1075), SITE(13938), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1390(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1390(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41880
Value w1422(const Call& c) { (void)c;   const Value S37_15877 = c.fn->held_()[0]; const Value D10_15879 = c.fn->held_()[1];  Value a2_15901 = c[0]; Value i_15902 = c[1]; 
return ({ const Value t21949 = Value(function(w1423, "", 0, {S37_15877, i_15902, a2_15901, D10_15879}, 0)); call(t21949, undefined, nullptr, uint32_t(0)); });
}
// function 42584
Value w1493(const Call& c) { (void)c;   const Value b_16049 = c.fn->held_()[0]; const Value z_16046 = c.fn->held_()[1];  Value q2_16053 = c[0]; Value i_16054 = c[1]; 
return ({ const Value t23311 = q2_16053; ({ const Value t23312[] = {({ Value t23313 = add(get(b_16049, NM(7), SITE(15269)), Value(0.7)); add(t23313, Value((num(i_16054) * 0.8))); }), z_16046}; invoke(t23311, NM(1062), SITE(15270), t23312, uint32_t(2)); }); });
}
// function 43968
Value w1641(const Call& c) { (void)c;   const Value more8_16505 = c.fn->held_()[0];   
return ({ const Value t26076 = more8_16505; ({ const Value t26077[] = {Value(function(w1642, "", 1, {}, 2))}; invoke(t26076, NM(331), SITE(17034), t26077, uint32_t(1)); }); });
}
// function 43968
Value w1642(const Call& c) { (void)c;     Value q2_16511 = c[0]; 
return get(q2_16511, NM(1004), SITE(17035));
}
// function 45239
Value w1657(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_16593 = c.fn->held_()[0];  Value a2_16596 = c[0]; Value i_16597 = c[1]; 
return ({ const Value t26629 = a2_16596; ({ const Value t26630[] = {Value(({ Value t26631 = get(S37_16593, NM(7), SITE(17381)); (num(t26631) - (truthy(i_16597) ? ((-0.4) - (num(i_16597) * 0.8)) : 1.6)); })), get(S37_16593, NM(139), SITE(17382)), G.slow3_1505}; invoke(t26629, NM(1062), SITE(17383), t26630, uint32_t(3)); }); });
}
// function 45523
static Sleeper g1712(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_16719 = c[0]; 
Value a2_16720 = ({ const Value t27324 = S37_16719; ({ const Value t27325[] = {TX(1276), TX(13)}; invoke(t27324, NM(1064), SITE(17846), t27325, uint32_t(2)); }); }); Value b_16721 = ({ const Value t27326 = S37_16719; ({ const Value t27327[] = {TX(995), TX(13)}; invoke(t27326, NM(1064), SITE(17847), t27327, uint32_t(2)); }); }); Value c2_16722 = ({ const Value t27328 = S37_16719; ({ const Value t27329[] = {TX(1243), null, made(SHAPE(246), {add(element(get(S37_16719, NM(348), SITE(17848)), 1.0), Value(1.0)), get(S37_16719, NM(139), SITE(17849))})}; invoke(t27328, NM(1065), SITE(17850), t27329, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t27330 = S37_16719; ({ const Value t27331[] = {({ const Value t27332 = a2_16720; ({ const Value t27333[] = {Value((num(get(S37_16719, NM(7), SITE(17851))) - 0.8)), get(S37_16719, NM(139), SITE(17852))}; invoke(t27332, NM(1062), SITE(17853), t27333, uint32_t(2)); }); }), ({ const Value t27334 = b_16721; ({ const Value t27335[] = {Value((num(get(S37_16719, NM(7), SITE(17854))) - 1.9)), get(S37_16719, NM(139), SITE(17855))}; invoke(t27334, NM(1062), SITE(17856), t27335, uint32_t(2)); }); })}; invoke(t27330, NM(300), SITE(17857), t27331, uint32_t(2)); }); })});
(void)({ const double t27337 = ({ const double t27336 = 1.0; set(b_16721, NM(145), Value(t27336), SITE(17858)); t27336; }); set(a2_16720, NM(145), Value(t27337), SITE(17859)); t27337; });
(void)({ const double t27338 = (-1.0); set(c2_16722, NM(145), Value(t27338), SITE(17860)); t27338; });
(void)(co_await Each{({ const Value t27339 = c2_16722; ({ const Value t27340[] = {add(get(S37_16719, NM(7), SITE(17861)), Value(1.6)), get(S37_16719, NM(139), SITE(17862)), made(SHAPE(229), {Value(1.0)})}; invoke(t27339, NM(1062), SITE(17863), t27340, uint32_t(3)); }); })});
double t_16723 = 0.0;
Value x02_16724 = get(c2_16722, NM(7), SITE(17864));
while ((t_16723 < 1.0)) {
{
(void)(t_16723 = Jmin(1.0, ({ double t27341 = t_16723; (t27341 + (num((co_await Rest{undefined})) / 2.6)); })));
(void)({ const double t27342 = (num(x02_16724) - (1.7 * t_16723)); set(c2_16722, NM(7), Value(t27342), SITE(17865)); t27342; });
(void)({ const double t27344 = ({ double t27343 = ((4.0 * 1.35) * t_16723); (t27343 * (1.0 - t_16723)); }); set(c2_16722, NM(664), Value(t27344), SITE(17866)); t27344; });
}
}
(void)({ const double t27345 = 0.0; set(c2_16722, NM(664), Value(t27345), SITE(17867)); t27345; });
(void)({ const Value t27346 = S37_16719; ({ const Value t27347[] = {TX(1318), Value((-22.0)), b_16721}; invoke(t27346, NM(1048), SITE(17868), t27347, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t27348 = S37_16719; ({ const Value t27349[] = {({ const Value t27350 = a2_16720; ({ const Value t27351[] = {TX(1306), Value(2.0)}; invoke(t27350, NM(1066), SITE(17869), t27351, uint32_t(2)); }); }), ({ const Value t27352 = b_16721; ({ const Value t27353[] = {TX(1259), Value(2.0)}; invoke(t27352, NM(1066), SITE(17870), t27353, uint32_t(2)); }); })}; invoke(t27348, NM(300), SITE(17871), t27349, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27354 = a2_16720; ({ const Value t27355[] = {TX(1112), Value(4.0)}; invoke(t27354, NM(1066), SITE(17872), t27355, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27356 = S37_16719; ({ const Value t27357[] = {({ const Value t27358 = c2_16722; ({ const Value t27359[] = {Value((num(element(get(S37_16719, NM(348), SITE(17873)), 0.0)) - 2.0)), get(S37_16719, NM(139), SITE(17874)), made(SHAPE(229), {Value(2.0)})}; invoke(t27358, NM(1062), SITE(17875), t27359, uint32_t(3)); }); }), ({ const Value t27360 = Value(function(w1713, "", 0, {S37_16719, a2_16720}, 0)); call(t27360, undefined, nullptr, uint32_t(0)); }), ({ const Value t27361 = Value(function(w1714, "", 0, {S37_16719, b_16721}, 0)); call(t27361, undefined, nullptr, uint32_t(0)); })}; invoke(t27356, NM(300), SITE(17876), t27357, uint32_t(3)); }); })});
(void)({ const bool t27362 = true; set(c2_16722, NM(1070), Value(t27362), SITE(17877)); t27362; });
co_return undefined;
}
Value w1712(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1712(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// drift 52188
Value f1853(Value K_18226, Value W9_18227, Value s2_18228) { Globals& G = *now_; 
Value h4_18229 = get(K_18226, NM(151), SITE(19860)); Value l_18230 = Value(array());
if (truthy(({ const Value t30258 = ({ const bool t30257 = !truthy(W9_18227); t30257 ? Value(t30257) : get(W9_18227, NM(305), SITE(19861)); }); truthy(t30258) ? t30258 : get(h4_18229, NM(482), SITE(19862)); }))) {
return l_18230;
}
Value R5_18231 = ({ const Value t30262 = ({ Value t30260; t30260 = ({ const Value t30261 = get(K_18226, NM(400), SITE(19863)); if (t30261.none()) goto L30259; element(t30261, get(h4_18229, NM(404), SITE(19864))); }); L30259: t30260; }); truthy(t30262) ? t30262 : Value(object()); }); Value id_18232 = get(get(get(K_18226, NM(150), SITE(19865)), NM(79), SITE(19866)), NM(50), SITE(19867)); Value trees3_18233 = ({ const Value t30263 = get(R5_18231, NM(250), SITE(19868)); truthy(t30263) ? t30263 : Value(0.0); }); bool arid_18234 = !!truthy(get(R5_18231, NM(509), SITE(19869))); Value bare6_18235 = ({ const Value t30264 = get(K_18226, NM(305), SITE(19870)); truthy(t30264) ? t30264 : Value(0.0); }); Value autumn2_18236 = ({ const Value t30265 = get(K_18226, NM(309), SITE(19871)); truthy(t30265) ? t30265 : Value(0.0); }); Value wet7_18237 = ({ const Value t30266[] = {Value(({ double t30269 = (num(({ const Value t30267 = get(h4_18229, NM(520), SITE(19872)); truthy(t30267) ? t30267 : Value(0.0); })) * 1.5); (t30269 + (3.0 * num(({ const Value t30268 = get(h4_18229, NM(134), SITE(19873)); truthy(t30268) ? t30268 : Value(0.0); })))); }))}; call(G.clamp4_256, undefined, t30266, uint32_t(1)); }); Value white2_18238 = ({ const Value t30270[] = {Value((1.6 * ({ Value t30273 = ({ const Value t30271 = get(h4_18229, NM(1307), SITE(19874)); truthy(t30271) ? t30271 : Value(0.0); }); Jmax(num(t30273), num(({ const Value t30272 = get(K_18226, NM(358), SITE(19875)); truthy(t30272) ? t30272 : Value(0.0); }))); })))}; call(G.clamp4_256, undefined, t30270, uint32_t(1)); }); Value U2_18239 = get(W9_18227, NM(1308), SITE(19876)); Value blow3_18240 = ({ const Value t30274[] = {U2_18239, Value(9.0), Value(22.0)}; call(G.ease_259, undefined, t30274, uint32_t(3)); }); Value storm_18241 = ({ const Value t30275[] = {U2_18239, Value(21.0), Value(34.0)}; call(G.ease_259, undefined, t30275, uint32_t(3)); }); Value day17_18242 = get(get(K_18226, NM(192), SITE(19877)), NM(293), SITE(19878)); Value doy_18243 = ({ const Value t30276 = get(K_18226, NM(359), SITE(19879)); !t30276.none() ? t30276 : Value(0.0); }); Value S37_18244 = get(W9_18227, NM(137), SITE(19880)); double wood4_18245 = std::sqrt(num(({ const Value t30277[] = {trees3_18233}; call(G.clamp4_256, undefined, t30277, uint32_t(1)); })));

double c2_18248 = (equal(id_18232, TX(146)) ? ({ Value t30280 = ({ const Value t30278[] = {doy_18243, Value(90.0), Value(95.0)}; call(G.ease_259, undefined, t30278, uint32_t(3)); }); (num(t30280) * (1.0 - num(({ const Value t30279[] = {doy_18243, Value(102.0), Value(109.0)}; call(G.ease_259, undefined, t30279, uint32_t(3)); })))); }) : 0.0); double many4_18249 = ((c2_18248 > 0.02) ? (c2_18248 * num(({ const Value t30281[] = {Value((num(({ const Value t30282[] = {R5_18231, TX(1701)}; call(G.share2_1737, undefined, t30282, uint32_t(2)); })) * 7.0))}; call(G.clamp4_256, undefined, t30281, uint32_t(1)); }))) : 0.0);
Value lo_18250 = ({ const Value t30283[] = {Value(0.28), Value((-0.9)), storm_18241}; call(G.mix3_257, undefined, t30283, uint32_t(3)); }); Value hi_18251 = ({ const Value t30284[] = {Value(0.62), Value(0.1), storm_18241}; call(G.mix3_257, undefined, t30284, uint32_t(3)); }); Value high4_18252 = ({ const Value t30285[] = {Value(1.8), Value(8.0), storm_18241}; call(G.mix3_257, undefined, t30285, uint32_t(3)); }); double dry6_18253 = (1.0 - ({ double t30286 = (0.75 * num(wet7_18237)); (t30286 * (1.0 - num(storm_18241))); }));
if ((((less(blow3_18240, Value(0.02), 1) && !arid_18234) && !truthy(get(R5_18231, NM(1309), SITE(19881)))) && !truthy(get(R5_18231, NM(159), SITE(19882))))) {
{
if (less(autumn2_18236, Value(0.02), 1)) {
(void)({ double t30289 = ({ double t30288 = (((({ double t30287 = (300.0 * num(blow3_18240)); (t30287 - (60.0 * num(storm_18241))); }) * num(autumn2_18236)) * wood4_18245) * dry6_18253); (t30288 * (1.0 - num(white2_18238))); }); Value t30290 = G.GOLD2_1731; f1854(TX(99), t30289, t30290, made(SHAPE(355), {lo_18250, hi_18251, high4_18252}), l_18230); });
}
double g_18260 = ({ double t30292 = ({ double t30291 = (1.0 - num(bare6_18235)); (t30291 * (1.0 - num(autumn2_18236))); }); (t30292 * (1.0 - num(white2_18238))); });
(void)({ double t30294 = (({ double t30293 = (((190.0 * num(blow3_18240)) * (0.35 + (0.65 * wood4_18245))) * dry6_18253); (t30293 + (60.0 * num(storm_18241))); }) * g_18260); Value t30295 = (((equal(id_18232, TX(79)) || equal(id_18232, TX(62))) || equal(id_18232, TX(34))) ? listed({element(G.GREEN2_1730, 0.0), element(G.GREEN2_1730, 2.0), element(G.STRAW2_1732, 1.0)}) : G.GREEN2_1730); f1854(TX(99), t30294, t30295, made(SHAPE(355), {lo_18250, hi_18251, high4_18252}), l_18230); });
if (((many4_18249 > 0.02) && less(U2_18239, Value(13.0), 3))) {
(void)({ double t30296 = (((110.0 * many4_18249) * num(f1855(1202.0, 220.0, S37_18244, s2_18228))) * dry6_18253); Value t30297 = G.PETAL_1733; f1854(TX(99), t30296, t30297, made(SHAPE(356), {Value(0.028), Value(Jmax(3.0, num(high4_18252))), lo_18250, hi_18251}), l_18230); });
}
if (less(bare6_18235, Value(0.3), 1)) {
(void)({ double t30299 = ({ double t30298 = ((((9.0 * num(blow3_18240)) * num(bare6_18235)) * wood4_18245) * dry6_18253); (t30298 * (1.0 - num(white2_18238))); }); Value t30300 = listed({element(G.GOLD2_1731, 2.0), element(G.STRAW2_1732, 2.0)}); f1854(TX(99), t30299, t30300, made(SHAPE(355), {lo_18250, hi_18251, Value(1.2)}), l_18230); });
}
}
}
if ((((arid_18234 && less(blow3_18240, Value(0.02), 1)) && less(wet7_18237, Value(0.3), 0)) && less(({ const Value t30301 = get(h4_18229, NM(210), SITE(19883)); truthy(t30301) ? t30301 : Value(0.0); }), Value(0.06), 0))) {
{
(void)({ double t30302 = (90.0 * num(blow3_18240)); Value t30303 = G.DUST_1735; f1854(TX(1702), t30302, t30303, made(SHAPE(356), {Value(0.01), Value(0.7), lo_18250, hi_18251}), l_18230); });
(void)({ double t30304 = (5.0 * num(blow3_18240)); Value t30305 = G.STRAW2_1732; f1854(TX(99), t30304, t30305, made(SHAPE(355), {lo_18250, hi_18251, Value(1.1)}), l_18230); });
}
}
if ((less(U2_18239, Value(13.0), 0) && less(wet7_18237, Value(0.3), 0))) {
{
if ((less(autumn2_18236, Value(0.05), 1) && less(trees3_18233, Value(0.08), 1))) {
(void)({ double t30307 = ({ double t30306 = ((26.0 * num(autumn2_18236)) * wood4_18245); (t30306 * num(f1855(1201.0, 260.0, S37_18244, s2_18228))); }); Value t30308 = G.GOLD2_1731; f1854(TX(99), t30307, t30308, made(SHAPE(357), {Value(true), Value(0.16), Value(7.0)}), l_18230); });
}
if ((many4_18249 > 0.02)) {
{
(void)({ double t30309 = ((40.0 * many4_18249) * num(f1855(1202.0, 220.0, S37_18244, s2_18228))); Value t30310 = G.PETAL_1733; f1854(TX(99), t30309, t30310, made(SHAPE(358), {Value(true), Value(0.3), Value(0.028), Value(5.0)}), l_18230); });
(void)({ double t30313 = ({ double t30312 = ((90.0 * many4_18249) * num(({ const Value t30311[] = {U2_18239, Value(2.0), Value(8.0)}; call(G.ease_259, undefined, t30311, uint32_t(3)); }))); (t30312 * num(f1855(1202.0, 220.0, S37_18244, s2_18228))); }); Value t30314 = G.PETAL_1733; f1854(TX(99), t30313, t30314, made(SHAPE(356), {Value(0.028), Value(4.0), Value(0.15), Value(0.6)}), l_18230); });
}
}
Value f3_18261 = element(G.FLY_1738, id_18232); double q2_18262 = (truthy(f3_18261) ? ({ Value t30317 = ({ const Value t30315[] = {doy_18243, element(f3_18261, 0.0), element(f3_18261, 1.0)}; call(G.ease_259, undefined, t30315, uint32_t(3)); }); (num(t30317) * (1.0 - num(({ const Value t30316[] = {doy_18243, element(f3_18261, 2.0), element(f3_18261, 3.0)}; call(G.ease_259, undefined, t30316, uint32_t(3)); })))); }) : 0.0);
if (((((((q2_18262 > 0.05) && !arid_18234) && !truthy(get(R5_18231, NM(130), SITE(19884)))) && !truthy(get(R5_18231, NM(1309), SITE(19885)))) && less(day17_18242, Value(0.5), 1)) && less(get(h4_18229, NM(135), SITE(19886)), Value(11.0), 1))) {
(void)({ double t30320 = ({ double t30319 = ((16.0 * q2_18262) * num(f1855(1203.0, 420.0, S37_18244, s2_18228))); (t30319 * (1.0 - num(({ const Value t30318[] = {U2_18239, Value(7.0), Value(12.0)}; call(G.ease_259, undefined, t30318, uint32_t(3)); })))); }); Value t30321 = G.FLUFF_1734; f1854(TX(1703), t30320, t30321, made(SHAPE(358), {Value(true), Value(0.07), Value(0.014), Value(4.0)}), l_18230); });
}
}
}
return l_18230;
}
// curb 56520
Value f2027(Value K_19227, Value R5_19228) { Globals& G = *now_; 
const Value t32139 = K_19227; needObject(t32139); Value c2_19229 = get(t32139, NM(160), SITE(20944)); Value css12_19230 = get(t32139, NM(263), SITE(20945)); Value mixc17_19231 = get(t32139, NM(264), SITE(20946)); Value L3_19232 = get(t32139, NM(192), SITE(20947)); Value WHITE34_19233 = get(t32139, NM(1162), SITE(20948)); Value on13_19234 = Value(function(w2028, "on13", 1, {R5_19228}, 2));
for (Walk t32140(listed({listed({Value(function(w2029, "", 1, {R5_19228}, 2)), Value(0.7)}), listed({Value(function(w2030, "", 1, {R5_19228}, 2)), Value(0.95)})})); t32140.next();) { const Value t32141 = listOf(t32140.now()); Value z_19238 = element(t32141, 0.0); Value a2_19239 = element(t32141, 1.0);
{
(void)({ const Value t32142 = c2_19229; invoke(t32142, NM(180), SITE(20949), nullptr, uint32_t(0)); });
(void)({ const Value t32143[] = {K_19227, R5_19228, z_19238, on13_19234, Value(0.06)}; call(G.path2_1878, undefined, t32143, uint32_t(5)); });
(void)({ const Value t32148 = ({ const Value t32144[] = {({ const Value t32145[] = {({ const Value t32146 = L3_19232; ({ const Value t32147[] = {listed({Value(164.0), Value(162.0), Value(156.0)})}; invoke(t32146, NM(297), SITE(20950), t32147, uint32_t(1)); }); }), WHITE34_19233, Value(0.1)}; call(mixc17_19231, undefined, t32145, uint32_t(3)); }), a2_19239}; call(css12_19230, undefined, t32144, uint32_t(2)); }); set(c2_19229, NM(179), t32148, SITE(20951)); t32148; });
(void)({ const double t32149 = 1.7; set(c2_19229, NM(183), Value(t32149), SITE(20952)); t32149; });
(void)({ const Value t32150 = c2_19229; invoke(t32150, NM(184), SITE(20953), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// h5 59289
Value f2114(Value o_20470, Value world_19902, double n3_20424, Box* k2_20460, Box* q2_20459) { Globals& G = *now_; 
return ({ const Value t35436[] = {get(world_19902, NM(137), SITE(22885)), Value(((1752.0 + n3_20424) + (20.0 * num(k2_20460->v)))), add(Value((num(q2_20459->v) * 8.0)), o_20470)}; call(G.hash_260, undefined, t35436, uint32_t(3)); });
}
Value w2114(const Call& c) { (void)c; const Value world_19902 = c.fn->held_()[0]; const double n3_20424 = num(c.fn->held_()[1]); Box* k2_20460 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* q2_20459 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f2114(c[0], world_19902, n3_20424, k2_20460, q2_20459)); }
// face6 59614
Value f2147(double a3_20716, double b_20717, double m3_20712, Box* B13_20061, Box* Y_20060, Value RIM3_20064, Box* RG_19914, Box* ra_19952, Box* rb_19953, Value world_19902, double n3_20706, double i0_20709, Box* c2_19900, Value x02_20711, Box* SP_20002, Value r_20713, Value z_20707, Box* airy2_19998, Box* time_19915, Box* L3_19957, Value st4_19903, Box* here3_19928) { Globals& G = *now_; 
if (((b_20717 - a3_20716) < 2.0)) {
return undefined;
}
Value cap5_20718 = ({ const Value t35867[] = {Value((3.4 * m3_20712)), Value(1.0), Value(9.0)}; call(G.clamp4_256, undefined, t35867, uint32_t(3)); });
(void)({ const Value t35868 = c2_19900->v; invoke(t35868, NM(180), SITE(23097), nullptr, uint32_t(0)); });
{ double i_20722 = a3_20716;
for (; (i_20722 <= b_20717); (i_20722 = (i_20722 + 1.0))) {
(void)({ const Value t35870 = c2_19900->v; ({ const Value t35871[] = {add(x02_20711, Value(({ double t35872 = i_20722; (t35872 * num(SP_20002->v)); }))), f2148(i_20722, B13_20061, Y_20060, RIM3_20064, cap5_20718, RG_19914, ra_19952, rb_19953, world_19902, n3_20706, i0_20709)}; invoke(t35870, NM(186), SITE(23098), t35871, uint32_t(2)); }); });
} }
{ double i_20723 = b_20717;
for (; (i_20723 >= a3_20716); (i_20723 = (i_20723 - 1.0))) {
(void)({ const Value t35874 = c2_19900->v; ({ const Value t35875[] = {add(x02_20711, Value(({ double t35876 = i_20723; (t35876 * num(SP_20002->v)); }))), element(B13_20061->v, i_20723)}; invoke(t35874, NM(186), SITE(23099), t35875, uint32_t(2)); }); });
} }
(void)({ const Value t35877 = c2_19900->v; invoke(t35877, NM(185), SITE(23100), nullptr, uint32_t(0)); });
(void)({ Value t35880 = c2_19900->v; ({ const Value t35879 = ({ const Value t35878[] = {r_20713}; call(G.css2_1896, undefined, t35878, uint32_t(1)); }); set(t35880, NM(27), t35879, SITE(23101)); t35879; }); });
(void)({ const Value t35881[] = {Value(function(w2149, "", 0, {Value(reinterpret_cast<uint64_t>(c2_19900), 0)}, 2))}; call(G.row_503, undefined, t35881, uint32_t(1)); });
(void)({ const Value t35882 = c2_19900->v; invoke(t35882, NM(180), SITE(23102), nullptr, uint32_t(0)); });
{ double e_20724 = 1.0;
for (; (e_20724 < 6.0); (e_20724 = (e_20724 + 1.0))) {
{
bool pen7_20725 = false;
{ double i_20726 = a3_20716;
for (; (i_20726 <= b_20717); (i_20726 = (i_20726 + 1.0))) {
{
double hh_20727 = ({ Value t35885 = element(B13_20061->v, i_20726); (num(t35885) - num(f2148(i_20726, B13_20061, Y_20060, RIM3_20064, cap5_20718, RG_19914, ra_19952, rb_19953, world_19902, n3_20706, i0_20709))); }); double d_20728 = ({ double t35888 = ({ double t35886 = ((e_20724 / 6.0) * 34.0); (t35886 * (less(z_20707, Value(900.0), 0) ? 1.0 : ((900.0 / num(z_20707)) + 0.25))); }); (t35888 + (3.0 * num(({ const Value t35887[] = {get(world_19902, NM(137), SITE(23103)), Value((744.0 + e_20724)), Value(((i0_20709 + i_20726) / 6.0))}; call(G.noise_261, undefined, t35887, uint32_t(3)); })))); });
if (((d_20728 > (hh_20727 - 1.5)) || less(({ const Value t35889[] = {get(world_19902, NM(137), SITE(23104)), Value((750.0 + e_20724)), Value((((i0_20709 + i_20726) / 7.0) + (n3_20706 * 9.0)))}; call(G.noise_261, undefined, t35889, uint32_t(3)); }), Value((-0.3)), 0))) {
{
(void)(pen7_20725 = false);
continue;
}
}
if (pen7_20725) { (void)({ const Value t35890 = c2_19900->v; ({ const Value t35891[] = {add(x02_20711, Value(({ double t35892 = i_20726; (t35892 * num(SP_20002->v)); }))), add(f2148(i_20726, B13_20061, Y_20060, RIM3_20064, cap5_20718, RG_19914, ra_19952, rb_19953, world_19902, n3_20706, i0_20709), Value(d_20728))}; invoke(t35890, NM(186), SITE(23105), t35891, uint32_t(2)); }); });
 } else { (void)({ const Value t35893 = c2_19900->v; ({ const Value t35894[] = {add(x02_20711, Value(({ double t35895 = i_20726; (t35895 * num(SP_20002->v)); }))), add(f2148(i_20726, B13_20061, Y_20060, RIM3_20064, cap5_20718, RG_19914, ra_19952, rb_19953, world_19902, n3_20706, i0_20709), Value(d_20728))}; invoke(t35893, NM(187), SITE(23106), t35894, uint32_t(2)); }); });
 }
(void)(pen7_20725 = true);
}
} }
}
} }
{ double i_20729 = (a3_20716 + 1.0);
for (; (i_20729 < b_20717); (i_20729 = (i_20729 + 1.0))) {
if (less(({ const Value t35897[] = {get(world_19902, NM(137), SITE(23107)), Value(757.0), Value((i0_20709 + i_20729)), Value(n3_20706)}; call(G.hash_260, undefined, t35897, uint32_t(4)); }), Value(0.15), 0)) {
{
double hh_20730 = ({ Value t35898 = element(B13_20061->v, i_20729); (num(t35898) - num(f2148(i_20729, B13_20061, Y_20060, RIM3_20064, cap5_20718, RG_19914, ra_19952, rb_19953, world_19902, n3_20706, i0_20709))); });
(void)({ const Value t35899 = c2_19900->v; ({ const Value t35900[] = {add(x02_20711, Value(({ double t35901 = i_20729; (t35901 * num(SP_20002->v)); }))), add(f2148(i_20729, B13_20061, Y_20060, RIM3_20064, cap5_20718, RG_19914, ra_19952, rb_19953, world_19902, n3_20706, i0_20709), Value((hh_20730 * 0.1)))}; invoke(t35899, NM(187), SITE(23108), t35900, uint32_t(2)); }); });
(void)({ const Value t35902 = c2_19900->v; ({ const Value t35903[] = {add(add(x02_20711, Value(({ double t35904 = i_20729; (t35904 * num(SP_20002->v)); }))), Value(2.0)), ({ Value t35906 = f2148(i_20729, B13_20061, Y_20060, RIM3_20064, cap5_20718, RG_19914, ra_19952, rb_19953, world_19902, n3_20706, i0_20709); add(t35906, Value((hh_20730 * (0.3 + (0.5 * num(({ const Value t35905[] = {get(world_19902, NM(137), SITE(23109)), Value(758.0), Value((i0_20709 + i_20729))}; call(G.hash_260, undefined, t35905, uint32_t(3)); }))))))); })}; invoke(t35902, NM(186), SITE(23110), t35903, uint32_t(2)); }); });
}
}
} }
(void)({ Value t35910 = c2_19900->v; ({ const Value t35909 = ({ const Value t35907[] = {({ const Value t35908[] = {r_20713, G.BLACK7_1975, Value(0.55)}; call(G.mixc2_1897, undefined, t35908, uint32_t(3)); }), Value((0.5 * (1.0 - f2383(z_20707, st4_19903, here3_19928))))}; call(G.css2_1896, undefined, t35907, uint32_t(2)); }); set(t35910, NM(179), t35909, SITE(23111)); t35909; }); });
(void)({ const double t35911 = 0.8; set(c2_19900->v, NM(183), Value(t35911), SITE(23112)); t35911; });
(void)({ const Value t35912 = c2_19900->v; invoke(t35912, NM(184), SITE(23113), nullptr, uint32_t(0)); });
(void)({ const Value t35913 = c2_19900->v; invoke(t35913, NM(180), SITE(23114), nullptr, uint32_t(0)); });

{ double i_20732 = a3_20716;
for (; (i_20732 <= b_20717); (i_20732 = (i_20732 + 1.0))) {
(void)({ const Value t35915 = c2_19900->v; ({ const Value t35916[] = {add(x02_20711, Value(({ double t35917 = i_20732; (t35917 * num(SP_20002->v)); }))), Value(({ Value t35918 = element(B13_20061->v, i_20732); (num(t35918) - (f2150(i_20732, world_19902, n3_20706, i0_20709, time_19915, z_20707) * 1.5)); }))}; invoke(t35915, NM(186), SITE(23115), t35916, uint32_t(2)); }); });
} }
{ double i_20733 = b_20717;
for (; (i_20733 >= a3_20716); (i_20733 = (i_20733 - 1.0))) {
(void)({ const Value t35920 = c2_19900->v; ({ const Value t35921[] = {add(x02_20711, Value(({ double t35922 = i_20733; (t35922 * num(SP_20002->v)); }))), ({ Value t35923 = element(B13_20061->v, i_20733); add(t35923, Value((f2150(i_20733, world_19902, n3_20706, i0_20709, time_19915, z_20707) * 0.5))); })}; invoke(t35920, NM(186), SITE(23116), t35921, uint32_t(2)); }); });
} }
(void)({ const Value t35924 = c2_19900->v; invoke(t35924, NM(185), SITE(23117), nullptr, uint32_t(0)); });
(void)({ Value t35928 = c2_19900->v; ({ const Value t35927 = ({ const Value t35925[] = {({ const Value t35926[] = {get(L3_19957->v, NM(49), SITE(23118)), G.WHITE9_1972, Value((0.8 * num(get(L3_19957->v, NM(293), SITE(23119)))))}; call(G.mixc2_1897, undefined, t35926, uint32_t(3)); }), Value((0.22 + (0.48 * num(get(L3_19957->v, NM(293), SITE(23120))))))}; call(G.css2_1896, undefined, t35925, uint32_t(2)); }); set(t35928, NM(27), t35927, SITE(23121)); t35927; }); });
(void)({ const Value t35929 = c2_19900->v; invoke(t35929, NM(182), SITE(23122), nullptr, uint32_t(0)); });
return undefined;
}
// yard3 59851
Value f2173(Box* near13_20044, Box* X12_20036, Box* X02_20035, Box* FARS2_20030, Value world_19902, Box* along3_20118, Box* frost_19990, Box* L3_19957, Box* c2_19900, Box* PX_19936, Box* PY_19937, Box* smear_20001, Box* line9_19996, Value box10_19901, Box* right_19935, Box* tone3_20000, Box* airy2_19998, Box* carX_19931, Box* s2_19923, Box* f3_19921, Box* dz_19913, Box* yh_19933, Box* H0_19930, Box* snowy7_19989, Box* white2_19951, Box* ground5_19993, Value st4_19903, Box* here3_19928) { 
for (Walk t36260(near13_20044->v); t36260.next();) { Value t_20885 = t36260.now();
if ((((equal(get(t_20885, NM(57), SITE(23289)), TX(61)) && !truthy(get(t_20885, NM(125), SITE(23290)))) && ({ Value t36261 = add(get(t_20885, NM(78), SITE(23291)), Value(60.0)); less(t36261, add(X12_20036->v, Value(12.0)), 0); })) && ({ double t36262 = (num(get(t_20885, NM(76), SITE(23292))) - 80.0); (t36262 > (num(X02_20035->v) - 12.0)); }))) {
(void)f2174(t_20885, X02_20035, X12_20036, along3_20118, world_19902, frost_19990, L3_19957, FARS2_20030, c2_19900, PX_19936, PY_19937, smear_20001, line9_19996, snowy7_19989, white2_19951, carX_19931, s2_19923, f3_19921, dz_19913, yh_19933, H0_19930);
}
}
(void)({ Value t36263 = add(FARS2_20030->v, Value(0.3)); Value t36264 = get(world_19902, NM(42), SITE(23293)); f2136(Value(60.5), t36263, t36264, get(world_19902, NM(42), SITE(23294)), near13_20044, box10_19901, right_19935, c2_19900, tone3_20000, line9_19996, L3_19957, airy2_19998, PX_19936, PY_19937, carX_19931, s2_19923, f3_19921, dz_19913, yh_19933, H0_19930, frost_19990, snowy7_19989, white2_19951, ground5_19993, st4_19903, here3_19928); });
return undefined;
}
// step4 60148
double f2194(double i_21068, Value l_21049) { 
return Jmin(5.0, std::ceil(((num(element(l_21049, (i_21068 + 3.0))) - 28.0) / 4.4)));
}
// function 60371
Value w2221(const Call& c) { Globals& G = *now_; (void)c;   const double m3_21185 = num(c.fn->held_()[0]); const Value lit7_21195 = c.fn->held_()[1]; Box* c2_19900 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* X_21186 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* y_21187 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* L3_19957 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value r_21188 = c.fn->held_()[6]; Box* win3_19979 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double haze2_21189 = num(c.fn->held_()[8]); const Value i_21184 = c.fn->held_()[9];  const Value t37635 = listOf(c[0]); Value a2_21226 = element(t37635, 0.0); Value b_21227 = element(t37635, 1.0); Value j_21228 = c[1]; 
Value q2_21229 = ({ const Value t37636[] = {Value((m3_21185 * 2.2)), Value(1.1), Value(2.4)}; call(G.clamp4_256, undefined, t37636, uint32_t(3)); });
(void)({ Value t37638 = c2_19900->v; ({ const Value t37637 = f2217(Value(0.9), j_21228, L3_19957, r_21188, win3_19979, haze2_21189, i_21184); set(t37638, NM(27), t37637, SITE(24107)); t37637; }); });
(void)({ const Value t37639 = c2_19900->v; ({ const Value t37640[] = {({ Value t37641 = X_21186->v; add(t37641, Value((num(a2_21226) * m3_21185))); }), Value(({ Value t37642 = y_21187->v; (num(t37642) - (num(b_21227) * m3_21185)); })), q2_21229, q2_21229}; invoke(t37639, NM(46), SITE(24108), t37640, uint32_t(4)); }); });
return undefined;
}
// fits3 60794
bool f2228(double X_21350, Value z_21351, Value what_21352, bool far7_21353, Value RR_21354, Value world_19902, Box* land2_19918, Value rill_19981, Box* seaNow_20025) { 
return (!truthy(({ const Value t37704 = ({ const bool t37696 = less(z_21351, Value(45.0), 1); !t37696 ? Value(t37696) : (truthy(({ Value t37693; t37693 = ({ const Value t37694 = get(get(world_19902, NM(79), SITE(24124)), NM(1467), SITE(24125)); if (t37694.none()) goto L37692; ({ const Value t37695[] = {what_21352}; invoke(t37694, NM(58), SITE(24126), t37695, uint32_t(1)); }); }); L37692: t37693; })) ? Value(({ Value t37669 = ({ const Value t37666 = land2_19918->v; ({ const Value t37667[] = {Value(X_21350), z_21351}; invoke(t37666, NM(54), SITE(24114), t37667, uint32_t(2)); }); }); less(t37669, Value((num(({ const Value t37668 = rill_19981; truthy(t37668) ? t37668 : Value(0.0); })) - 0.3)), 1); })) : (truthy(({ Value t37689; t37689 = ({ const Value t37690 = get(get(world_19902, NM(79), SITE(24121)), NM(1466), SITE(24122)); if (t37690.none()) goto L37688; ({ const Value t37691[] = {what_21352}; invoke(t37690, NM(58), SITE(24123), t37691, uint32_t(1)); }); }); L37688: t37689; })) ? Value(({ Value t37673 = ({ const Value t37670 = land2_19918->v; ({ const Value t37671[] = {Value(X_21350), z_21351}; invoke(t37670, NM(54), SITE(24115), t37671, uint32_t(2)); }); }); less(t37673, add(({ const Value t37672 = rill_19981; truthy(t37672) ? t37672 : Value(0.0); }), Value(0.25)), 0); })) : ({ const Value t37687 = ({ const Value t37684 = ({ const Value t37681 = ({ const Value t37676 = seaNow_20025->v; !truthy(t37676) ? t37676 : Value(less(({ const Value t37674 = land2_19918->v; ({ const Value t37675[] = {Value(X_21350), z_21351}; invoke(t37674, NM(54), SITE(24116), t37675, uint32_t(2)); }); }), Value(1.5), 0)); }); truthy(t37681) ? t37681 : ({ const Value t37680 = rill_19981; !truthy(t37680) ? t37680 : Value(({ Value t37679 = ({ const Value t37677 = land2_19918->v; ({ const Value t37678[] = {Value(X_21350), z_21351}; invoke(t37677, NM(54), SITE(24117), t37678, uint32_t(2)); }); }); less(t37679, add(rill_19981, Value(1.0)), 0); })); }); }); truthy(t37684) ? t37684 : Value(less(({ const Value t37682 = land2_19918->v; ({ const Value t37683[] = {Value(X_21350), z_21351}; invoke(t37682, NM(333), SITE(24118), t37683, uint32_t(2)); }); }), Value(2.0), 1)); }); truthy(t37687) ? t37687 : ({ const Value t37685 = get(land2_19918->v, NM(360), SITE(24119)); ({ const Value t37686[] = {Value(X_21350), z_21351}; invoke(t37685, NM(520), SITE(24120), t37686, uint32_t(2)); }); }); }))); }); truthy(t37704) ? t37704 : ({ const Value t37703 = get(RR_21354, NM(64), SITE(24127)); !truthy(t37703) ? t37703 : Value((truthy(({ const Value t37701 = what_21352; ({ const Value t37702[] = {TX(235)}; invoke(t37701, NM(380), SITE(24130), t37702, uint32_t(1)); }); })) ? less(({ const Value t37697 = land2_19918->v; ({ const Value t37698[] = {Value(X_21350)}; invoke(t37697, NM(64), SITE(24128), t37698, uint32_t(1)); }); }), Value(0.97), 0) : (equal(what_21352, TX(1874)) && less(({ const Value t37699 = land2_19918->v; ({ const Value t37700[] = {Value(X_21350)}; invoke(t37699, NM(64), SITE(24129), t37700, uint32_t(1)); }); }), Value(0.03), 1)))); }); })) && !(((less(z_21351, Value(52.0), 1) && far7_21353) && !truthy(({ Value t37706; t37706 = ({ const Value t37707 = get(get(world_19902, NM(79), SITE(24131)), NM(1467), SITE(24132)); if (t37707.none()) goto L37705; ({ const Value t37708[] = {what_21352}; invoke(t37707, NM(58), SITE(24133), t37708, uint32_t(1)); }); }); L37705: t37706; }))) && f2227(X_21350, z_21351, world_19902, land2_19918)));
}
// dim22 61068
Value f2251(Value q2_21515, Box* L3_19957) { Globals& G = *now_; 
return ({ const Value t38191 = L3_19957->v; ({ const Value t38192[] = {({ const Value t38193[] = {q2_21515}; call(G.hex3_1895, undefined, t38193, uint32_t(1)); })}; invoke(t38191, NM(297), SITE(24442), t38192, uint32_t(1)); }); });
}
// function 58857
Value w2425(const Call& c) { (void)c;   const Value st4_19903 = c.fn->held_()[0]; Box* keep4_20011 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* big3_20004 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* turn6_19917 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* sunX_19942 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* view10_19938 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* along3_20118 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* inTunnel_20017 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* c2_19900 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value box10_19901 = c.fn->held_()[9]; Box* right_19935 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value world_19902 = c.fn->held_()[11]; Box* land2_19918 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* s2_19923 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* v_19910 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* vel_19909 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* f3_19921 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* k_19920 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* dz_19913 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* PX_19936 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PY_19937 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* H0_19930 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* yh_19933 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* bot_19934 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* X02_20035 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X12_20036 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* L3_19957 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* line9_19996 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* pale2_19995 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* white2_19951 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* here3_19928 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here__19955 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* time_19915 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* sky2_19939 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* lamps3_19970 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lampK_19967 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* glare2_19974 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* thick_19976 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* win3_19979 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* hour_19975 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* dew_20003 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* doy_19946 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* sunEl_19940 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* bare6_19948 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* autumn2_19947 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* snow2_19949 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* ra_19952 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* rb_19953 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rt_19954 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* RG_19914 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* now4_19982 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* own9_19908 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* len2_19919 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* water5_20016 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* seaNow_20025 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* FARS2_20030 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* motor_20031 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* tone3_20000 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* across3_20076 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* airy2_19998 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* frost_19990 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* dry6_19991 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* ground5_19993 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rock3_19994 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* smear_20001 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* ride6_20155 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* veh_20157 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* folk3_20111 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* lives_20107 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* herd_20115 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* animal_20113 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* stroll2_20112 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* looks_20110 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* dust2_20116 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* blinkOn_20117 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* headlamp_20159 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* near13_20044 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* clearOf_20051 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* kit__20007 = reinterpret_cast<Box*>(c.fn->held_()[78].b);  Value b_22520 = c[0]; 
return made(SHAPE(388), {Value((num(get(b_22520, NM(218), SITE(25867))) * 0.985)), Value(function(w2426, "draw", 0, {b_22520, st4_19903, Value(reinterpret_cast<uint64_t>(keep4_20011), 0), Value(reinterpret_cast<uint64_t>(big3_20004), 0), Value(reinterpret_cast<uint64_t>(turn6_19917), 0), Value(reinterpret_cast<uint64_t>(sunX_19942), 0), Value(reinterpret_cast<uint64_t>(view10_19938), 0), Value(reinterpret_cast<uint64_t>(along3_20118), 0), Value(reinterpret_cast<uint64_t>(inTunnel_20017), 0), Value(reinterpret_cast<uint64_t>(c2_19900), 0), box10_19901, Value(reinterpret_cast<uint64_t>(right_19935), 0), world_19902, Value(reinterpret_cast<uint64_t>(land2_19918), 0), Value(reinterpret_cast<uint64_t>(s2_19923), 0), Value(reinterpret_cast<uint64_t>(v_19910), 0), Value(reinterpret_cast<uint64_t>(vel_19909), 0), Value(reinterpret_cast<uint64_t>(f3_19921), 0), Value(reinterpret_cast<uint64_t>(k_19920), 0), Value(reinterpret_cast<uint64_t>(dz_19913), 0), Value(reinterpret_cast<uint64_t>(PX_19936), 0), Value(reinterpret_cast<uint64_t>(PY_19937), 0), Value(reinterpret_cast<uint64_t>(H0_19930), 0), Value(reinterpret_cast<uint64_t>(yh_19933), 0), Value(reinterpret_cast<uint64_t>(bot_19934), 0), Value(reinterpret_cast<uint64_t>(X02_20035), 0), Value(reinterpret_cast<uint64_t>(X12_20036), 0), Value(reinterpret_cast<uint64_t>(L3_19957), 0), Value(reinterpret_cast<uint64_t>(line9_19996), 0), Value(reinterpret_cast<uint64_t>(pale2_19995), 0), Value(reinterpret_cast<uint64_t>(white2_19951), 0), Value(reinterpret_cast<uint64_t>(here3_19928), 0), Value(reinterpret_cast<uint64_t>(here__19955), 0), Value(reinterpret_cast<uint64_t>(time_19915), 0), Value(reinterpret_cast<uint64_t>(sky2_19939), 0), Value(reinterpret_cast<uint64_t>(lamps3_19970), 0), Value(reinterpret_cast<uint64_t>(lampK_19967), 0), Value(reinterpret_cast<uint64_t>(glare2_19974), 0), Value(reinterpret_cast<uint64_t>(thick_19976), 0), Value(reinterpret_cast<uint64_t>(win3_19979), 0), Value(reinterpret_cast<uint64_t>(hour_19975), 0), Value(reinterpret_cast<uint64_t>(dew_20003), 0), Value(reinterpret_cast<uint64_t>(doy_19946), 0), Value(reinterpret_cast<uint64_t>(sunEl_19940), 0), Value(reinterpret_cast<uint64_t>(bare6_19948), 0), Value(reinterpret_cast<uint64_t>(autumn2_19947), 0), Value(reinterpret_cast<uint64_t>(snow2_19949), 0), Value(reinterpret_cast<uint64_t>(ra_19952), 0), Value(reinterpret_cast<uint64_t>(rb_19953), 0), Value(reinterpret_cast<uint64_t>(rt_19954), 0), Value(reinterpret_cast<uint64_t>(RG_19914), 0), Value(reinterpret_cast<uint64_t>(now4_19982), 0), Value(reinterpret_cast<uint64_t>(own9_19908), 0), Value(reinterpret_cast<uint64_t>(len2_19919), 0), Value(reinterpret_cast<uint64_t>(water5_20016), 0), Value(reinterpret_cast<uint64_t>(seaNow_20025), 0), Value(reinterpret_cast<uint64_t>(FARS2_20030), 0), Value(reinterpret_cast<uint64_t>(motor_20031), 0), Value(reinterpret_cast<uint64_t>(tone3_20000), 0), Value(reinterpret_cast<uint64_t>(across3_20076), 0), Value(reinterpret_cast<uint64_t>(airy2_19998), 0), Value(reinterpret_cast<uint64_t>(frost_19990), 0), Value(reinterpret_cast<uint64_t>(dry6_19991), 0), Value(reinterpret_cast<uint64_t>(ground5_19993), 0), Value(reinterpret_cast<uint64_t>(rock3_19994), 0), Value(reinterpret_cast<uint64_t>(smear_20001), 0), Value(reinterpret_cast<uint64_t>(ride6_20155), 0), Value(reinterpret_cast<uint64_t>(veh_20157), 0), Value(reinterpret_cast<uint64_t>(folk3_20111), 0), Value(reinterpret_cast<uint64_t>(lives_20107), 0), Value(reinterpret_cast<uint64_t>(herd_20115), 0), Value(reinterpret_cast<uint64_t>(animal_20113), 0), Value(reinterpret_cast<uint64_t>(stroll2_20112), 0), Value(reinterpret_cast<uint64_t>(looks_20110), 0), Value(reinterpret_cast<uint64_t>(dust2_20116), 0), Value(reinterpret_cast<uint64_t>(blinkOn_20117), 0), Value(reinterpret_cast<uint64_t>(headlamp_20159), 0), Value(reinterpret_cast<uint64_t>(near13_20044), 0), Value(reinterpret_cast<uint64_t>(clearOf_20051), 0), Value(reinterpret_cast<uint64_t>(kit__20007), 0)}, 2))});
}
// function 58857
Value w2428(const Call& c) { (void)c;     Value p_22521 = c[0]; Value q2_22522 = c[1]; 
return Value(({ Value t40583 = get(q2_22522, NM(139), SITE(25868)); (num(t40583) - num(get(p_22521, NM(139), SITE(25869)))); }));
}
// asphaltOf 58902
Value w2434(const Call& c) { Globals& G = *now_; (void)c;   Box* frost_19990 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* L3_19957 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* snowy7_19989 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* white2_19951 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
return ({ const Value t40623[] = {f2381(({ const Value t40624 = L3_19957->v; ({ const Value t40625[] = {listed({Value(92.0), Value(95.0), Value(98.0)})}; invoke(t40624, NM(297), SITE(25875), t40625, uint32_t(1)); }); }), Value(0.3), snowy7_19989, white2_19951), get(L3_19957->v, NM(49), SITE(25876)), Value((0.1 + (0.06 * (1.0 - num(get(L3_19957->v, NM(352), SITE(25877)))))))}; call(G.mixc2_1897, undefined, t40623, uint32_t(3)); });
}
// function 64471
Value w2534(const Call& c) { (void)c;     Value l_23112 = c[0]; 
return Value(equal(l_23112, TX(1959)));
}
// rigTrailer 65950
bool f2546(Value K_23170, Value o_23171, Value z_23172, Value H6_23173) { Globals& G = *now_; 
Value q2_23174 = ({ Value t41626 = G.RIG_2188; element(t41626, get(o_23171, NM(164), SITE(26640))); });
if (!truthy(q2_23174)) {
return false;
}
(void)f2544(K_23170, o_23171, z_23172, H6_23173, 1.0, Value(function(w2547, "", 3, {o_23171, q2_23174, K_23170, z_23172}, 2)));
return true;
}
Value w2546(const Call& c) { (void)c;  return Value(f2546(c[0], c[1], c[2], c[3])); }
// ok2 66197
bool f2568(double X_23365, Value K_23328) { 
return less(({ const Value t42034 = get(K_23328, NM(150), SITE(26909)); ({ const Value t42035[] = {Value(X_23365), Value(function(w2569, "", 1, {}, 2))}; invoke(t42034, NM(329), SITE(26910), t42035, uint32_t(2)); }); }), Value(0.5), 1);
}
// function 72987
Value w2730(const Call& c) { Globals& G = *now_; (void)c;   const double H6_24455 = num(c.fn->held_()[0]); const double W9_24453 = num(c.fn->held_()[1]); Box* g_24450 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value l_24467 = c.fn->held_()[3];  Value K3_24475 = c[0]; Value P16_24476 = c[1]; 
return ({ const Value t44418 = P16_24476; ({ const Value t44419[] = {listed({listed({listed({Value(0.0), Value((H6_24455 * 0.7))}), listed({Value(W9_24453), Value((H6_24455 * 0.7))})})}), ({ const Value t44420 = K3_24475; ({ const Value t44421[] = {({ const Value t44422[] = {K3_24475, Value(double(i32(num(g_24450->v)) & i32(15.0))), Value(24.0)}; call(G.hue2_2251, undefined, t44422, uint32_t(3)); }), Value((0.8 * num(l_24467)))}; invoke(t44420, NM(263), SITE(28322), t44421, uint32_t(2)); }); }), Value(1.2)}; invoke(t44418, NM(276), SITE(28323), t44419, uint32_t(3)); }); });
}
// q2 73724
Value f2748(double n3_24571, Value s2_24560) { Globals& G = *now_; 
return ({ const Value t44653[] = {s2_24560, Value(n3_24571)}; call(G.hash_260, undefined, t44653, uint32_t(2)); });
}
// function 75939
Value w2823(const Call& c) { (void)c;     Value q2_25147 = c[0]; 
return add(q2_25147, Value(((250.0 - num(q2_25147)) * 0.35)));
}
// isTea 77076
bool f2872(double X_25490, bool tea2_25474, Value world_25468) { 
return (tea2_25474 && less(({ const Value t46542 = world_25468; ({ const Value t46543[] = {Value(X_25490), Value(function(w2873, "", 1, {}, 2))}; invoke(t46542, NM(329), SITE(29621), t46543, uint32_t(2)); }); }), Value(0.5), 1));
}
// function 79312
Value w2940(const Call& c) { (void)c;     Value q2_26075 = c[0]; 
return ({ const Value t47799 = get(q2_26075, NM(1603), SITE(30357)); truthy(t47799) ? t47799 : Value(0.0); });
}
// oldstreet 79600
Value f2962(Value K_26267) { Globals& G = *now_; 
const Value t48256 = K_26267; needObject(t48256); Value world_26268 = get(t48256, NM(150), SITE(30580)); Value right_26269 = get(t48256, NM(327), SITE(30581)); Value box10_26270 = get(t48256, NM(113), SITE(30582)); Value PX_26271 = get(t48256, NM(323), SITE(30583)); Value PY_26272 = get(t48256, NM(324), SITE(30584)); Value f3_26273 = get(t48256, NM(202), SITE(30585)); Value dz_26274 = get(t48256, NM(314), SITE(30586)); Value s2_26275 = get(t48256, NM(78), SITE(30587)); Value around2_26276 = get(t48256, NM(218), SITE(30588)); Value clearOf_26277 = get(t48256, NM(332), SITE(30589)); Value c2_26278 = get(t48256, NM(160), SITE(30590)); double z_26279 = 60.0; double m3_26280 = (num(f3_26273) / num(add(Value(z_26279), dz_26274))); double G17_26281 = 6.4; double a2_26282 = std::floor(((num(s2_26275) - ((({ Value t48258 = ({ const Value t48257[] = {s2_26275, Value(z_26279)}; call(PX_26271, undefined, t48257, uint32_t(2)); }); (num(t48258) - num(get(box10_26270, NM(7), SITE(30591)))); }) + 40.0) / m3_26280)) / G17_26281)); double b_26283 = std::ceil((num(add(s2_26275, Value((((num(right_26269) - num(({ const Value t48259[] = {s2_26275, Value(z_26279)}; call(PX_26271, undefined, t48259, uint32_t(2)); }))) + 40.0) / m3_26280)))) / G17_26281)); Value mat5_26284 = ({ const Value t48260[] = {K_26267}; call(G.near6_2510, undefined, t48260, uint32_t(1)); }); Value ink2_26285 = ({ const Value t48261 = K_26267; ({ const Value t48262[] = {get(K_26267, NM(49), SITE(30592)), Value(0.7)}; invoke(t48261, NM(263), SITE(30593), t48262, uint32_t(2)); }); }); Value wide4_26286 = made(SHAPE(474), {Value(27.0), Value(14.0), Value(25.0), Value(18.0)});
(void)({ const double t48263 = 0.9; set(c2_26278, NM(183), Value(t48263), SITE(30594)); t48263; });

{ Box* i_26290 = box(Value(a2_26282));
for (bool t48264 = false;; t48264 = true) { if (t48264) { i_26290 = box(i_26290->v); (i_26290->v = Value((num(i_26290->v) + 1.0)));
 } if (!less(i_26290->v, Value(b_26283), 2)) break;
{
double X_26291 = (num(i_26290->v) * G17_26281); Value r_26292 = Value(function(w2964, "r", 1, {world_26268, Value(reinterpret_cast<uint64_t>(i_26290), 0)}, 2));
if (truthy(({ const bool t48268 = (!truthy(f2963(X_26291, K_26267)) || !truthy(({ const Value t48265[] = {Value((X_26291 + 3.0)), Value(24.0)}; call(clearOf_26277, undefined, t48265, uint32_t(2)); }))); t48268 ? Value(t48268) : ({ const Value t48266 = around2_26276; ({ const Value t48267[] = {Value(function(w2965, "", 1, {Value(X_26291), wide4_26286}, 2))}; invoke(t48266, NM(56), SITE(30595), t48267, uint32_t(1)); }); }); }))) {
continue;
}
Value P15_26293 = ({ const Value t48269[] = {K_26267, ({ const Value t48270[] = {Value(X_26291), Value(z_26279)}; call(PX_26271, undefined, t48270, uint32_t(2)); }), add(({ const Value t48271[] = {({ const Value t48272 = world_26268; ({ const Value t48273[] = {Value((X_26291 + 3.2))}; invoke(t48272, NM(42), SITE(30596), t48273, uint32_t(1)); }); }), Value(z_26279)}; call(PY_26272, undefined, t48271, uint32_t(2)); }), Value(2.0)), Value(m3_26280), ink2_26285}; call(G.pen5_2513, undefined, t48269, uint32_t(5)); });
if (less(f2964(Value(0.0), world_26268, i_26290), Value(0.93), 1)) {
{
(void)({ const Value t48274[] = {K_26267, P15_26293, Value(3.0), Value(2.4), Value(2.6), Value(2.4), Value(double(i32(num(i_26290->v)) & i32(63.0))), mat5_26284}; call(G.bougain_2608, undefined, t48274, uint32_t(8)); });
continue;
}
}
(void)f2957(K_26267, P15_26293, r_26292, mat5_26284, num(i_26290->v), G17_26281, X_26291);
}
} }
double L0_26288 = 21.0;
{ double i_26296 = std::floor(((num(get(K_26267, NM(148), SITE(30597))) - 30.0) / L0_26288));
for (; ({ double t48276 = i_26296; (t48276 <= std::ceil((num(add(get(K_26267, NM(149), SITE(30598)), Value(30.0))) / L0_26288))); }); (i_26296 = (i_26296 + 1.0))) {
{
double X_26297 = (i_26296 * L0_26288);
if ((((!truthy(f2963(X_26297, K_26267)) || !truthy(f2963((X_26297 + L0_26288), K_26267))) || !truthy(({ const Value t48277[] = {Value((X_26297 + (L0_26288 / 2.0))), Value(30.0)}; call(clearOf_26277, undefined, t48277, uint32_t(2)); }))) || less(({ const Value t48278[] = {get(world_26268, NM(137), SITE(30599)), Value(2440.0), Value(i_26296)}; call(G.hash_260, undefined, t48278, uint32_t(3)); }), Value(0.72), 1))) {
continue;
}
double zz_26298 = 56.0; double M7_26299 = (num(f3_26273) / num(add(Value(zz_26298), dz_26274))); Value P15_26300 = ({ const Value t48279[] = {K_26267, ({ const Value t48280[] = {Value(X_26297), Value(zz_26298)}; call(PX_26271, undefined, t48280, uint32_t(2)); }), ({ const Value t48281[] = {({ const Value t48282 = world_26268; ({ const Value t48283[] = {Value(X_26297)}; invoke(t48282, NM(42), SITE(30600), t48283, uint32_t(1)); }); }), Value(zz_26298)}; call(PY_26272, undefined, t48281, uint32_t(2)); }), Value(M7_26299), ink2_26285}; call(G.pen5_2513, undefined, t48279, uint32_t(5)); }); double y12_26301 = (({ Value t48290 = ({ const Value t48284[] = {({ const Value t48285 = world_26268; ({ const Value t48286[] = {Value(X_26297)}; invoke(t48285, NM(42), SITE(30601), t48286, uint32_t(1)); }); }), Value(zz_26298)}; call(PY_26272, undefined, t48284, uint32_t(2)); }); (num(t48290) - num(({ const Value t48287[] = {({ const Value t48288 = world_26268; ({ const Value t48289[] = {Value((X_26297 + L0_26288))}; invoke(t48288, NM(42), SITE(30602), t48289, uint32_t(1)); }); }), Value(zz_26298)}; call(PY_26272, undefined, t48287, uint32_t(2)); }))); }) / M7_26299); Value l_26302 = Value(array());
{ double e_26303 = 0.0;
for (; (e_26303 <= 10.0); (e_26303 = (e_26303 + 1.0))) {
(void)({ const Value t48292 = l_26302; ({ const Value t48293[] = {listed({Value(((L0_26288 * e_26303) / 10.0)), Value(({ double t48294 = (4.7 + ((y12_26301 * e_26303) / 10.0)); (t48294 - (1.1 * std::sin(((e_26303 / 10.0) * M_PI)))); }))})}; invoke(t48292, NM(2), SITE(30603), t48293, uint32_t(1)); }); });
} }
(void)({ const Value t48295 = P15_26300; ({ const Value t48296[] = {listed({l_26302}), ink2_26285, Value(0.8)}; invoke(t48295, NM(276), SITE(30604), t48296, uint32_t(3)); }); });
(void)({ const Value t48297 = P15_26300; ({ const Value t48298[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(4.8)})})}), ({ const Value t48299[] = {listed({Value(110.0), Value(90.0), Value(70.0)})}; call(mat5_26284, undefined, t48299, uint32_t(1)); }), Value(Jmax(1.0, (0.09 * M7_26299)))}; invoke(t48297, NM(276), SITE(30605), t48298, uint32_t(3)); }); });
if ((!truthy(f2963((X_26297 + (2.0 * L0_26288)), K_26267)) || less(({ const Value t48300[] = {get(world_26268, NM(137), SITE(30606)), Value(2440.0), Value((i_26296 + 1.0))}; call(G.hash_260, undefined, t48300, uint32_t(3)); }), Value(0.72), 1))) {
(void)({ const Value t48301 = P15_26300; ({ const Value t48302[] = {listed({listed({listed({Value(L0_26288), Value(y12_26301)}), listed({Value(L0_26288), Value((4.8 + y12_26301))})})}), ({ const Value t48303[] = {listed({Value(110.0), Value(90.0), Value(70.0)})}; call(mat5_26284, undefined, t48303, uint32_t(1)); }), Value(Jmax(1.0, (0.09 * M7_26299)))}; invoke(t48301, NM(276), SITE(30607), t48302, uint32_t(3)); }); });
}
{ double e_26304 = 1.0;
for (; (e_26304 < 10.0); (e_26304 = (e_26304 + 1.0))) {
(void)({ const Value t48305[] = {K_26267, P15_26300, element(element(l_26302, e_26304), 0.0), Value((num(element(element(l_26302, e_26304), 1.0)) - 0.38)), ({ Value t48308 = G.NEON3_2508; element(t48308, ({ Value t48307 = G.SILK_2607; element(t48307, Jmod(double(i32(({ double t48306 = (i_26296 * 3.0); (t48306 + e_26304); })) & i32(255.0)), 6.0)); })); }), Value(0.28)}; call(G.silk_2609, undefined, t48305, uint32_t(6)); });
} }
}
} }
return undefined;
}
// block4 79626
Value f2966(Value K_26305, Value P15_26306, Value r_26307, Value mat5_26308, double i_26309, double W9_26310, double X_26311) { Globals& G = *now_; 
const Value t48313 = K_26305; needObject(t48313); Value L3_26312 = get(t48313, NM(192), SITE(30613)); Value c2_26313 = get(t48313, NM(160), SITE(30614)); Value u_26314 = ({ const Value t48314[] = {Value(1.0)}; call(r_26307, undefined, t48314, uint32_t(1)); }); bool big3_26315 = less(get(P15_26306, NM(265), SITE(30615)), Value(4.0), 1);


if (less(u_26314, Value(0.3), 0)) {
{
double fl_26345 = (7.0 + double(i32((num(({ const Value t48315[] = {Value(2.0)}; call(r_26307, undefined, t48315, uint32_t(1)); })) * 8.0)) | i32(0.0))); double h4_26346 = 3.05; double top3_26347 = (3.8 + (fl_26345 * h4_26346)); double w_26348 = (17.0 + (5.0 * num(({ const Value t48316[] = {Value(3.0)}; call(r_26307, undefined, t48316, uint32_t(1)); })))); double n3_26349 = (4.0 + double(i32((num(({ const Value t48317[] = {Value(4.0)}; call(r_26307, undefined, t48317, uint32_t(1)); })) * 2.0)) | i32(0.0))); Value wall5_26350 = ({ const Value t48318[] = {({ Value t48320 = listed({listed({Value(206.0), Value(196.0), Value(174.0)}), listed({Value(190.0), Value(200.0), Value(196.0)}), listed({Value(214.0), Value(184.0), Value(158.0)}), listed({Value(178.0), Value(186.0), Value(200.0)})}); element(t48320, double(i32((num(({ const Value t48319[] = {Value(5.0)}; call(r_26307, undefined, t48319, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_26308, undefined, t48318, uint32_t(1)); }); Value rim4_26351 = ({ const Value t48321[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(mat5_26308, undefined, t48321, uint32_t(1)); });
(void)({ const Value t48322 = P15_26306; ({ const Value t48323[] = {Value(1.0), Value(0.0), Value(w_26348), Value(top3_26347), wall5_26350}; invoke(t48322, NM(113), SITE(30616), t48323, uint32_t(5)); }); });
(void)f2968(1.0, w_26348, MISSING, i_26309, P15_26306, K_26305, L3_26312, big3_26315, X_26311);
(void)f2967(1.0, 3.8, w_26348, (fl_26345 * h4_26346), n3_26349, fl_26345, listed({Value(66.0), Value(74.0), Value(82.0)}), 3.0, i_26309, c2_26313, P15_26306, K_26305, L3_26312);
Value l_26352 = Value(array()); Value ac_26353 = Value(array());
{ double e_26354 = 0.0;
for (; (e_26354 < fl_26345); (e_26354 = (e_26354 + 1.0))) {
{ double k_26355 = 0.0;
for (; (k_26355 < n3_26349); (k_26355 = (k_26355 + 1.0))) {
{
double a2_26356 = (1.0 + ((w_26348 * (k_26355 + 0.08)) / n3_26349)); double y_26357 = (3.8 + (e_26354 * h4_26346));
(void)({ const Value t48326 = l_26352; ({ const Value t48327[] = {listed({listed({Value(a2_26356), Value((y_26357 + 1.0))}), listed({Value((a2_26356 + ((w_26348 / n3_26349) * 0.84))), Value((y_26357 + 1.0))})}), listed({listed({Value(a2_26356), Value((y_26357 + 0.1))}), listed({Value((a2_26356 + ((w_26348 / n3_26349) * 0.84))), Value((y_26357 + 0.1))})})}; invoke(t48326, NM(2), SITE(30617), t48327, uint32_t(2)); }); });
if (less(({ const Value t48328[] = {Value(i_26309), Value(e_26354), Value((k_26355 + 20.0))}; call(G.hash_260, undefined, t48328, uint32_t(3)); }), Value(0.5), 0)) {
(void)({ const Value t48329 = ac_26353; ({ const Value t48330[] = {listed({Value((a2_26356 + ((w_26348 / n3_26349) * 0.7))), Value((y_26357 + 0.12))})}; invoke(t48329, NM(2), SITE(30618), t48330, uint32_t(1)); }); });
}
if ((big3_26315 && less(({ const Value t48331[] = {Value(i_26309), Value(e_26354), Value((k_26355 + 40.0))}; call(G.hash_260, undefined, t48331, uint32_t(3)); }), Value(0.2), 0))) {
(void)({ const Value t48332 = P15_26306; ({ const Value t48333[] = {Value((a2_26356 + 0.3)), Value((y_26357 + 0.3)), Value(1.2), Value(0.8), ({ const Value t48334[] = {({ Value t48336 = G.FRUIT3_2571; element(t48336, Jmod(({ double t48335 = e_26354; (t48335 + k_26355); }), 5.0)); })}; call(mat5_26308, undefined, t48334, uint32_t(1)); }), Value(false)}; invoke(t48332, NM(113), SITE(30619), t48333, uint32_t(6)); }); });
}
}
} }
} }
(void)({ const Value t48337 = P15_26306; ({ const Value t48338[] = {l_26352, rim4_26351, Value(1.0)}; invoke(t48337, NM(276), SITE(30620), t48338, uint32_t(3)); }); });
(void)({ const Value t48339 = c2_26313; invoke(t48339, NM(180), SITE(30621), nullptr, uint32_t(0)); });
for (Walk t48340(ac_26353); t48340.next();) { const Value t48341 = listOf(t48340.now()); Value a2_26358 = element(t48341, 0.0); Value y_26359 = element(t48341, 1.0);
(void)({ const Value t48342 = c2_26313; ({ const Value t48343[] = {({ const Value t48344 = P15_26306; ({ const Value t48345[] = {a2_26358}; invoke(t48344, NM(114), SITE(30622), t48345, uint32_t(1)); }); }), ({ const Value t48346 = P15_26306; ({ const Value t48347[] = {add(y_26359, Value(0.6))}; invoke(t48346, NM(271), SITE(30623), t48347, uint32_t(1)); }); }), Value((0.85 * num(get(P15_26306, NM(265), SITE(30624))))), Value((0.6 * num(get(P15_26306, NM(265), SITE(30625)))))}; invoke(t48342, NM(245), SITE(30626), t48343, uint32_t(4)); }); });
}
(void)({ const Value t48349 = ({ const Value t48348[] = {listed({Value(222.0), Value(222.0), Value(216.0)})}; call(mat5_26308, undefined, t48348, uint32_t(1)); }); set(c2_26313, NM(27), t48349, SITE(30627)); t48349; });
(void)({ const Value t48350 = c2_26313; invoke(t48350, NM(182), SITE(30628), nullptr, uint32_t(0)); });
(void)({ const Value t48351 = P15_26306; ({ const Value t48352[] = {Value(2.4), Value(top3_26347), Value(3.0), Value(2.2), ({ const Value t48353[] = {listed({Value(170.0), Value(174.0), Value(176.0)})}; call(mat5_26308, undefined, t48353, uint32_t(1)); })}; invoke(t48351, NM(113), SITE(30629), t48352, uint32_t(5)); }); });
(void)({ const Value t48354 = P15_26306; ({ const Value t48355[] = {Value((w_26348 - 3.4)), Value(top3_26347), Value(2.4), Value(1.4), wall5_26350}; invoke(t48354, NM(113), SITE(30630), t48355, uint32_t(5)); }); });
if (less(({ const Value t48356[] = {Value(6.0)}; call(r_26307, undefined, t48356, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t48357 = P15_26306; ({ const Value t48358[] = {listed({listed({listed({Value((w_26348 - 2.0)), Value((top3_26347 + 1.4))}), listed({Value((w_26348 - 2.0)), Value((top3_26347 + 6.0))})})}), ({ const Value t48359[] = {listed({Value(150.0), Value(154.0), Value(156.0)})}; call(mat5_26308, undefined, t48359, uint32_t(1)); }), Value(1.2)}; invoke(t48357, NM(276), SITE(30631), t48358, uint32_t(3)); }); });
}
return undefined;
}
}
if (less(u_26314, Value(0.52), 0)) {
{
double fl_26360 = (15.0 + double(i32((num(({ const Value t48360[] = {Value(2.0)}; call(r_26307, undefined, t48360, uint32_t(1)); })) * 11.0)) | i32(0.0))); double top3_26361 = (7.0 + (fl_26360 * 3.6)); double w_26362 = (16.0 + (4.0 * num(({ const Value t48361[] = {Value(3.0)}; call(r_26307, undefined, t48361, uint32_t(1)); })))); double a2_26363 = (2.0 + (2.0 * num(({ const Value t48362[] = {Value(4.0)}; call(r_26307, undefined, t48362, uint32_t(1)); })))); Value glass3_26364 = ({ const Value t48363[] = {({ Value t48365 = listed({listed({Value(96.0), Value(128.0), Value(150.0)}), listed({Value(110.0), Value(140.0), Value(146.0)}), listed({Value(92.0), Value(112.0), Value(140.0)})}); element(t48365, double(i32((num(({ const Value t48364[] = {Value(5.0)}; call(r_26307, undefined, t48364, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_26308, undefined, t48363, uint32_t(1)); }); Value q2_26365 = ({ Value t48368 = G.NEON3_2508; element(t48368, ({ Value t48367 = G.COLS3_2509; element(t48367, double(i32((num(({ const Value t48366[] = {Value(7.0)}; call(r_26307, undefined, t48366, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); });
(void)({ const Value t48369 = P15_26306; ({ const Value t48370[] = {Value((a2_26363 - 1.6)), Value(0.0), Value((w_26362 + 3.2)), Value(7.0), ({ const Value t48371[] = {listed({Value(168.0), Value(172.0), Value(172.0)})}; call(mat5_26308, undefined, t48371, uint32_t(1)); })}; invoke(t48369, NM(113), SITE(30632), t48370, uint32_t(5)); }); });
(void)f2968((a2_26363 - 1.4), (w_26362 + 2.8), 4.4, i_26309, P15_26306, K_26305, L3_26312, big3_26315, X_26311);
(void)({ const Value t48372 = P15_26306; ({ const Value t48373[] = {Value(a2_26363), Value(7.0), Value(w_26362), Value((top3_26361 - 7.0)), glass3_26364}; invoke(t48372, NM(113), SITE(30633), t48373, uint32_t(5)); }); });
(void)f2967(a2_26363, 7.0, w_26362, (top3_26361 - 7.0), 6.0, fl_26360, listed({Value(70.0), Value(96.0), Value(118.0)}), 9.0, i_26309, c2_26313, P15_26306, K_26305, L3_26312);
(void)({ const Value t48374 = P15_26306; ({ const Value t48375[] = {({ const Value t48376 = global(NM(175), SITE(30634)); ({ const Value t48377[] = {made(SHAPE(12), {Value(5.0)}), Value(function(w2969, "", 2, {Value(a2_26363), Value(w_26362), Value(top3_26361)}, 2))}; invoke(t48376, NM(131), SITE(30635), t48377, uint32_t(2)); }); }), ({ const Value t48378 = K_26305; ({ const Value t48379[] = {get(K_26305, NM(49), SITE(30636)), Value(0.28)}; invoke(t48378, NM(263), SITE(30637), t48379, uint32_t(2)); }); }), Value(0.7)}; invoke(t48374, NM(276), SITE(30638), t48375, uint32_t(3)); }); });
if (less(({ const Value t48380[] = {Value(6.0)}; call(r_26307, undefined, t48380, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t48381 = P15_26306; ({ const Value t48382[] = {listed({listed({Value(a2_26363), Value(top3_26361)}), listed({Value(a2_26363), Value((top3_26361 + 7.0))}), listed({Value((a2_26363 + (w_26362 * 0.6))), Value(top3_26361)})}), glass3_26364}; invoke(t48381, NM(275), SITE(30639), t48382, uint32_t(2)); }); });
} else {
(void)({ const Value t48383 = P15_26306; ({ const Value t48384[] = {Value((a2_26363 + (w_26362 * 0.2))), Value(top3_26361), Value((w_26362 * 0.6)), Value(5.0), glass3_26364}; invoke(t48383, NM(113), SITE(30640), t48384, uint32_t(5)); }); });
}
(void)({ const Value t48385[] = {K_26305, P15_26306, listed({listed({listed({Value(a2_26363), Value(7.0)}), listed({Value(a2_26363), Value(top3_26361)}), listed({Value((a2_26363 + w_26362)), Value(top3_26361)}), listed({Value((a2_26363 + w_26362)), Value(7.0)})})}), q2_26365, Value(1.4)}; call(G.tube4_2515, undefined, t48385, uint32_t(5)); });
if (less(get(L3_26312, NM(224), SITE(30641)), Value(0.01), 1)) {
{
(void)({ const Value t48388 = ({ const Value t48386 = K_26305; ({ const Value t48387[] = {G.RED12_2588, get(L3_26312, NM(224), SITE(30642))}; invoke(t48386, NM(263), SITE(30643), t48387, uint32_t(2)); }); }); set(c2_26313, NM(27), t48388, SITE(30644)); t48388; });
(void)({ const Value t48389 = c2_26313; ({ const Value t48390[] = {Value((num(({ const Value t48391 = P15_26306; ({ const Value t48392[] = {Value((a2_26363 + (w_26362 / 2.0)))}; invoke(t48391, NM(114), SITE(30645), t48392, uint32_t(1)); }); })) - 1.2)), Value((num(({ const Value t48393 = P15_26306; ({ const Value t48394[] = {Value((top3_26361 + 7.4))}; invoke(t48393, NM(271), SITE(30646), t48394, uint32_t(1)); }); })) - 1.2)), Value(2.4), Value(2.4)}; invoke(t48389, NM(46), SITE(30647), t48390, uint32_t(4)); }); });
}
}
return undefined;
}
}
if (less(u_26314, Value(0.66), 0)) {
{
double top3_26368 = 21.0; Value wall5_26369 = ({ const Value t48395[] = {listed({Value(204.0), Value(202.0), Value(194.0)})}; call(mat5_26308, undefined, t48395, uint32_t(1)); });
(void)({ const Value t48396 = P15_26306; ({ const Value t48397[] = {Value(0.0), Value(0.0), Value((W9_26310 - 2.0)), Value(top3_26368), wall5_26369}; invoke(t48396, NM(113), SITE(30648), t48397, uint32_t(5)); }); });
(void)f2967(12.0, 5.4, (W9_26310 - 15.0), (top3_26368 - 7.0), 5.0, 4.0, listed({Value(84.0), Value(104.0), Value(118.0)}), 5.0, i_26309, c2_26313, P15_26306, K_26305, L3_26312);
(void)({ const Value t48398 = P15_26306; ({ const Value t48399[] = {Value(0.6), Value(6.0), Value(10.4), Value(13.0), ({ const Value t48400[] = {listed({Value(44.0), Value(48.0), Value(54.0)})}; call(mat5_26308, undefined, t48400, uint32_t(1)); })}; invoke(t48398, NM(113), SITE(30649), t48399, uint32_t(5)); }); });
(void)({ const Value t48401[] = {K_26305, P15_26306, Value(function(w2970, "", 2, {Value(i_26309)}, 2))}; call(G.alive_1950, undefined, t48401, uint32_t(3)); });
(void)f2968(0.0, (W9_26310 - 2.0), 4.6, i_26309, P15_26306, K_26305, L3_26312, big3_26315, X_26311);
(void)({ const Value t48402 = P15_26306; ({ const Value t48403[] = {Value((-0.2)), Value(top3_26368), Value((W9_26310 - 1.6)), Value(0.7), ({ const Value t48404[] = {listed({Value(226.0), Value(224.0), Value(214.0)})}; call(mat5_26308, undefined, t48404, uint32_t(1)); })}; invoke(t48402, NM(113), SITE(30650), t48403, uint32_t(5)); }); });
for (Walk t48405(listed({Value(2.0), Value(9.0), Value(16.0)})); t48405.next();) { Value a2_26383 = t48405.now();
(void)({ const Value t48406[] = {K_26305, P15_26306, a2_26383, Value(7.5), Value((2.0 + double(i32(num(a2_26383)) & i32(3.0)))), ({ const Value t48407[] = {listed({Value(93.0), Value(112.0), Value(68.0)})}; call(mat5_26308, undefined, t48407, uint32_t(1)); })}; call(G.plant4_2563, undefined, t48406, uint32_t(6)); });
}
return undefined;
}
}
if (less(u_26314, Value(0.94), 0)) {
{
{ Box* e_26384 = box(Value(0.0));
for (bool t48408 = false;; t48408 = true) { if (t48408) { e_26384 = box(e_26384->v); (e_26384->v = Value((num(e_26384->v) + 1.0)));
 } if (!less(e_26384->v, Value(4.0), 0)) break;
{
double G17_26385 = 5.2; Value rr2_26386 = Value(function(w2971, "rr2", 1, {K_26305, Value(i_26309), Value(reinterpret_cast<uint64_t>(e_26384), 0)}, 2));
if (less(f2971(Value(0.0), K_26305, i_26309, e_26384), Value(0.95), 1)) {
continue;
}
(void)({ Value t48414 = ({ const Value t48409[] = {K_26305, ({ const Value t48410 = P15_26306; ({ const Value t48411[] = {Value(((num(e_26384->v) * G17_26385) + 0.4))}; invoke(t48410, NM(114), SITE(30651), t48411, uint32_t(1)); }); }), ({ const Value t48412 = P15_26306; ({ const Value t48413[] = {Value(0.0)}; invoke(t48412, NM(271), SITE(30652), t48413, uint32_t(1)); }); }), get(P15_26306, NM(265), SITE(30653)), get(P15_26306, NM(269), SITE(30654))}; call(G.pen5_2513, undefined, t48409, uint32_t(5)); }); Value t48415 = add(Value((i_26309 * 5.0)), e_26384->v); f2927(K_26305, t48414, rr2_26386, mat5_26308, t48415, G17_26385, Value(((X_26311 + (num(e_26384->v) * G17_26385)) + 0.4))); });
}
} }
return undefined;
}
}
if (less(({ const Value t48416[] = {Value(8.0)}; call(r_26307, undefined, t48416, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t48417 = P15_26306; ({ const Value t48418[] = {Value(2.0), Value(0.0), Value((W9_26310 - 5.0)), Value(1.1), ({ const Value t48419[] = {listed({Value(206.0), Value(198.0), Value(178.0)})}; call(mat5_26308, undefined, t48419, uint32_t(1)); })}; invoke(t48417, NM(113), SITE(30655), t48418, uint32_t(5)); }); });
(void)({ const Value t48420[] = {K_26305, P15_26306, Value(3.0), Value(12.0), Value(3.0), ({ const Value t48421[] = {listed({Value(90.0), Value(108.0), Value(67.0)})}; call(mat5_26308, undefined, t48421, uint32_t(1)); })}; call(G.plant4_2563, undefined, t48420, uint32_t(6)); });
(void)({ const Value t48422 = P15_26306; ({ const Value t48423[] = {({ const Value t48424[] = {Value(double(i32(i_26309) & i32(63.0))), Value(15.0), Value(8.0), Value(6.0), Value(3.6), Value(17.0), Value(0.2)}; call(G.blob2_2527, undefined, t48424, uint32_t(7)); }), ({ const Value t48425[] = {listed({Value(77.0), Value(93.0), Value(59.0)})}; call(mat5_26308, undefined, t48425, uint32_t(1)); })}; invoke(t48422, NM(275), SITE(30656), t48423, uint32_t(2)); }); });
(void)({ const Value t48426 = P15_26306; ({ const Value t48427[] = {listed({listed({Value(14.5), Value(0.0)}), listed({Value(14.7), Value(5.6)}), listed({Value(15.6), Value(5.6)}), listed({Value(15.8), Value(0.0)})}), ({ const Value t48428[] = {listed({Value(110.0), Value(96.0), Value(78.0)})}; call(mat5_26308, undefined, t48428, uint32_t(1)); })}; invoke(t48426, NM(275), SITE(30657), t48427, uint32_t(2)); }); });
(void)({ const Value t48429 = P15_26306; ({ const Value t48430[] = {Value(7.0), Value(0.0), Value(4.4), Value(3.0), ({ const Value t48431[] = {listed({Value(206.0), Value(92.0), Value(60.0)})}; call(mat5_26308, undefined, t48431, uint32_t(1)); })}; invoke(t48429, NM(113), SITE(30658), t48430, uint32_t(5)); }); });
(void)({ const Value t48432 = P15_26306; ({ const Value t48433[] = {listed({listed({Value(5.8), Value(3.4)}), listed({Value(7.0), Value(2.8), Value(7.8), Value(5.0)}), listed({Value(10.6), Value(5.0)}), listed({Value(11.4), Value(2.8), Value(12.6), Value(3.4)}), listed({Value(11.6), Value(2.7)}), listed({Value(6.8), Value(2.7)})}), ({ const Value t48434[] = {listed({Value(214.0), Value(166.0), Value(70.0)})}; call(mat5_26308, undefined, t48434, uint32_t(1)); })}; invoke(t48432, NM(513), SITE(30659), t48433, uint32_t(2)); }); });
(void)({ const Value t48435[] = {K_26305, P15_26306, listed({listed({Value(6.8), Value(2.2)}), listed({Value(11.6), Value(2.2)})}), get(G.NEON3_2508, NM(24), SITE(30660)), Value(1.0), Value(1.6)}; call(G.lampRow_2569, undefined, t48435, uint32_t(6)); });
}
} else {
{
double fl_26388 = (8.0 + double(i32((num(({ const Value t48436[] = {Value(9.0)}; call(r_26307, undefined, t48436, uint32_t(1)); })) * 6.0)) | i32(0.0)));
(void)({ const Value t48437 = P15_26306; ({ const Value t48438[] = {Value(2.0), Value(0.0), Value(18.0), Value((fl_26388 * 3.3)), ({ const Value t48439[] = {listed({Value(112.0), Value(146.0), Value(116.0)})}; call(mat5_26308, undefined, t48439, uint32_t(1)); })}; invoke(t48437, NM(113), SITE(30661), t48438, uint32_t(5)); }); });
(void)({ const Value t48440 = P15_26306; ({ const Value t48441[] = {({ const Value t48444 = ({ const Value t48442 = global(NM(175), SITE(30662)); ({ const Value t48443[] = {made(SHAPE(12), {Value(fl_26388)}), Value(function(w2972, "", 2, {}, 2))}; invoke(t48442, NM(131), SITE(30663), t48443, uint32_t(2)); }); }); ({ const Value t48445[] = {({ const Value t48446 = global(NM(175), SITE(30664)); ({ const Value t48447[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w2973, "", 2, {Value(fl_26388)}, 2))}; invoke(t48446, NM(131), SITE(30665), t48447, uint32_t(2)); }); })}; invoke(t48444, NM(413), SITE(30666), t48445, uint32_t(1)); }); }), ({ const Value t48448[] = {K_26305, Value(0.28)}; call(G.shade5_2590, undefined, t48448, uint32_t(2)); }), Value(0.7)}; invoke(t48440, NM(276), SITE(30667), t48441, uint32_t(3)); }); });
(void)({ const Value t48449 = P15_26306; ({ const Value t48450[] = {listed({listed({listed({Value(22.0), Value(0.0)}), listed({Value(22.0), Value(((fl_26388 * 3.3) + 14.0))})}), listed({listed({Value(12.0), Value(((fl_26388 * 3.3) + 11.0))}), listed({Value(40.0), Value(((fl_26388 * 3.3) + 11.0))})}), listed({listed({Value(22.0), Value(((fl_26388 * 3.3) + 14.0))}), listed({Value(36.0), Value(((fl_26388 * 3.3) + 11.0))})})}), ({ const Value t48451[] = {listed({Value(214.0), Value(160.0), Value(62.0)})}; call(mat5_26308, undefined, t48451, uint32_t(1)); }), Value(1.6)}; invoke(t48449, NM(276), SITE(30668), t48450, uint32_t(3)); }); });
if (less(get(L3_26312, NM(224), SITE(30669)), Value(0.01), 1)) {
(void)({ const Value t48452[] = {K_26305, P15_26306, listed({listed({Value(22.0), Value(((fl_26388 * 3.3) + 14.0))})}), G.RED12_2588, Value(1.0), Value(1.0)}; call(G.lampRow_2569, undefined, t48452, uint32_t(6)); });
}
}
}
return undefined;
}
// function 88054
Value w3132(const Call& c) { (void)c;   const Value c2_27882 = c.fn->held_()[0]; const Value PX_27864 = c.fn->held_()[1]; const double z_27872 = num(c.fn->held_()[2]); const double h1_27889 = num(c.fn->held_()[3]); const double m3_27873 = num(c.fn->held_()[4]); const Value PY_27865 = c.fn->held_()[5]; const Value world_27871 = c.fn->held_()[6];  Value X_27892 = c[0]; Value e_27893 = c[1]; 
return ({ const Value t51721 = c2_27882; const Value t51722 = element(t51721, (truthy(e_27893) ? TX(116) : TX(117))); ({ const Value t51723[] = {({ const Value t51724[] = {X_27892, Value(z_27872)}; call(PX_27864, undefined, t51724, uint32_t(2)); }), Value((num(f3130(X_27892, PY_27865, world_27871, z_27872)) - (h1_27889 * m3_27873)))}; call(t51722, t51721, t51723, uint32_t(2)); }); });
}
// tower4 89709
Value f3137(Value K_27937, Value P15_27938, double i_27939, double w_27940, double fl_27941) { Globals& G = *now_; 
const Value t51794 = K_27937; needObject(t51794); Value c2_27942 = get(t51794, NM(160), SITE(32482)); Value L3_27943 = get(t51794, NM(192), SITE(32483)); Value mat5_27945 = ({ const Value t51795[] = {K_27937}; call(G.near6_2510, undefined, t51795, uint32_t(1)); }); double F7_27946 = 3.25; double form2_27947 = double(i32((num(f3138(1.0, i_27939)) * 4.0)) | i32(0.0)); double y02_27948 = 8.0; double H6_27949 = (y02_27948 + (fl_27941 * F7_27946)); Value wall5_27950 = ({ const Value t51796[] = {((form2_27947 == 1.0) ? listed({Value(206.0), Value(218.0), Value(220.0)}) : ({ Value t51797 = G.PASTEL_2751; element(t51797, double(i32((num(f3138(2.0, i_27939)) * 8.0)) | i32(0.0))); }))}; call(mat5_27945, undefined, t51796, uint32_t(1)); }); Value pale2_27951 = ({ const Value t51798[] = {listed({Value(242.0), Value(240.0), Value(234.0)})}; call(mat5_27945, undefined, t51798, uint32_t(1)); }); Value glassy_27952 = ({ const Value t51799 = K_27937; ({ const Value t51800[] = {({ const Value t51801 = K_27937; ({ const Value t51802[] = {({ const Value t51803 = K_27937; ({ const Value t51804[] = {({ const Value t51805 = L3_27943; ({ const Value t51806[] = {listed({Value(96.0), Value(142.0), Value(158.0)})}; invoke(t51805, NM(297), SITE(32484), t51806, uint32_t(1)); }); }), get(L3_27943, NM(303), SITE(32485)), Value(0.28)}; invoke(t51803, NM(264), SITE(32486), t51804, uint32_t(3)); }); }), get(L3_27943, NM(79), SITE(32487)), Value(0.1)}; invoke(t51801, NM(264), SITE(32488), t51802, uint32_t(3)); }); })}; invoke(t51799, NM(263), SITE(32489), t51800, uint32_t(1)); }); }); Value col_27953 = ({ Value t51808 = G.NEON3_2508; element(t51808, ({ Value t51807 = listed({TX(2140), TX(2142), TX(2141), TX(2143)}); element(t51807, double(i32((num(f3138(3.0, i_27939)) * 4.0)) | i32(0.0))); })); }); bool big3_27954 = less(get(P15_27938, NM(265), SITE(32490)), Value(2.4), 1);
(void)({ const Value t51809 = P15_27938; ({ const Value t51810[] = {Value((-1.6)), Value((-1.5)), Value((w_27940 + 3.2)), Value((y02_27948 + 1.5)), ({ const Value t51811[] = {listed({Value(222.0), Value(216.0), Value(202.0)})}; call(mat5_27945, undefined, t51811, uint32_t(1)); })}; invoke(t51809, NM(113), SITE(32491), t51810, uint32_t(5)); }); });
(void)({ const Value t51812 = P15_27938; ({ const Value t51813[] = {Value(0.6), Value(0.4), Value((w_27940 - 1.2)), Value(4.0), ({ const Value t51814 = K_27937; ({ const Value t51815[] = {({ const Value t51816 = K_27937; ({ const Value t51817[] = {({ const Value t51818 = L3_27943; ({ const Value t51819[] = {listed({Value(88.0), Value(116.0), Value(124.0)})}; invoke(t51818, NM(297), SITE(32492), t51819, uint32_t(1)); }); }), listed({Value(255.0), Value(222.0), Value(170.0)}), Value((0.75 * num(({ const Value t51820 = L3_27943; ({ const Value t51821[] = {Value(0.35), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t51820, NM(132), SITE(32493), t51821, uint32_t(4)); }); }))))}; invoke(t51816, NM(264), SITE(32494), t51817, uint32_t(3)); }); })}; invoke(t51814, NM(263), SITE(32495), t51815, uint32_t(1)); }); })}; invoke(t51812, NM(113), SITE(32496), t51813, uint32_t(5)); }); });
(void)f282(K_27937, P15_27938, Value(0.6), 0.4, (w_27940 - 1.2), 4.0, Value(i_27939), ({ const Value t51822 = L3_27943; ({ const Value t51823[] = {Value(0.35), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t51822, NM(132), SITE(32497), t51823, uint32_t(4)); }); }));
(void)({ const Value t51824 = P15_27938; ({ const Value t51825[] = {Value((-2.0)), Value((y02_27948 - 0.7)), Value((w_27940 + 4.0)), Value(0.9), pale2_27951}; invoke(t51824, NM(113), SITE(32498), t51825, uint32_t(5)); }); });
for (Walk t51826(listed({Value(0.06), Value(0.5), Value(0.94)})); t51826.next();) { Value e_27956 = t51826.now();
(void)({ Value t51833 = ({ const Value t51827[] = {K_27937, ({ const Value t51828 = P15_27938; ({ const Value t51829[] = {Value(0.0)}; invoke(t51828, NM(114), SITE(32499), t51829, uint32_t(1)); }); }), ({ const Value t51830 = P15_27938; ({ const Value t51831[] = {Value(y02_27948)}; invoke(t51830, NM(271), SITE(32500), t51831, uint32_t(1)); }); }), get(P15_27938, NM(265), SITE(32501)), get(P15_27938, NM(269), SITE(32502))}; call(G.pen5_2513, undefined, t51827, uint32_t(5)); }); double t51834 = (w_27940 * num(e_27956)); double t51835 = double(i32((i_27939 + (num(e_27956) * 9.0))) | i32(0.0)); f3061(K_27937, t51833, Value(t51834), Value(5.4), Value(t51835), ({ const Value t51832[] = {G.LEAF3_2874}; call(mat5_27945, undefined, t51832, uint32_t(1)); }), undefined); });
}
(void)({ const Value t51836 = P15_27938; ({ const Value t51837[] = {Value(0.0), Value(y02_27948), Value(w_27940), Value((H6_27949 - y02_27948)), wall5_27950}; invoke(t51836, NM(113), SITE(32503), t51837, uint32_t(5)); }); });
(void)({ const Value t51838 = P15_27938; ({ const Value t51839[] = {Value((w_27940 * 0.04)), Value(y02_27948), Value((w_27940 * 0.92)), Value((H6_27949 - y02_27948)), glassy_27952, Value(false)}; invoke(t51838, NM(113), SITE(32504), t51839, uint32_t(6)); }); });
if (less(get(L3_27943, NM(224), SITE(32505)), Value(0.01), 1)) {
{ double g_27957 = 0.0;
for (; (g_27957 < 7.0); (g_27957 = (g_27957 + 1.0))) {
{
Value on13_27958 = ({ const Value t51841 = L3_27943; ({ const Value t51842[] = {({ const Value t51843[] = {Value(i_27939), Value(g_27957), Value(5.0)}; call(G.hash_260, undefined, t51843, uint32_t(3)); }), ({ const Value t51844[] = {Value(i_27939), Value(g_27957), Value(6.0)}; call(G.hash_260, undefined, t51844, uint32_t(3)); })}; invoke(t51841, NM(299), SITE(32506), t51842, uint32_t(2)); }); });
if (less(on13_27958, Value(0.03), 0)) {
continue;
}
(void)({ const Value t51845 = c2_27942; invoke(t51845, NM(180), SITE(32507), nullptr, uint32_t(0)); });
double n3_27959 = 6.0;
{ double f3_27960 = 0.0;
for (; (f3_27960 < fl_27941); (f3_27960 = (f3_27960 + 1.0))) {
{ double e_27961 = 0.0;
for (; (e_27961 < n3_27959); (e_27961 = (e_27961 + 1.0))) {
if (({ double t51849 = double(i32((num(({ const Value t51848[] = {Value(i_27939), Value(f3_27960), Value(e_27961)}; call(G.hash_260, undefined, t51848, uint32_t(3)); })) * 7.0)) | i32(0.0)); (t51849 == g_27957); })) {
(void)({ const Value t51850 = c2_27942; ({ const Value t51851[] = {({ const Value t51852 = P15_27938; ({ const Value t51853[] = {Value((w_27940 * (0.06 + ((e_27961 * 0.9) / n3_27959))))}; invoke(t51852, NM(114), SITE(32508), t51853, uint32_t(1)); }); }), ({ const Value t51854 = P15_27938; ({ const Value t51855[] = {Value(((y02_27948 + (f3_27960 * F7_27946)) + 2.7))}; invoke(t51854, NM(271), SITE(32509), t51855, uint32_t(1)); }); }), Value(Jmax(1.2, ((w_27940 * 0.11) * num(get(P15_27938, NM(265), SITE(32510)))))), Value(Jmax(1.1, (2.0 * num(get(P15_27938, NM(265), SITE(32511))))))}; invoke(t51850, NM(245), SITE(32512), t51851, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t51858 = ({ const Value t51856 = K_27937; ({ const Value t51857[] = {((g_27957 == 2.0) ? listed({Value(186.0), Value(214.0), Value(255.0)}) : G.WARM19_2873), Value((0.84 * num(on13_27958)))}; invoke(t51856, NM(263), SITE(32513), t51857, uint32_t(2)); }); }); set(c2_27942, NM(27), t51858, SITE(32514)); t51858; });
(void)({ const Value t51859 = c2_27942; invoke(t51859, NM(182), SITE(32515), nullptr, uint32_t(0)); });
}
} }
}
(void)({ const Value t51860 = c2_27942; invoke(t51860, NM(180), SITE(32516), nullptr, uint32_t(0)); });
{ double f3_27962 = 0.0;
for (; (f3_27962 <= fl_27941); (f3_27962 = (f3_27962 + 1.0))) {
{
Value y_27963 = ({ const Value t51862 = P15_27938; ({ const Value t51863[] = {Value((y02_27948 + (f3_27962 * F7_27946)))}; invoke(t51862, NM(271), SITE(32517), t51863, uint32_t(1)); }); }); double q2_27964 = ({ double t51864 = (f3_27962 * 0.42); (t51864 + (num(f3138(4.0, i_27939)) * 6.0)); }); double a2_27965 = ((form2_27947 == 0.0) ? ((-0.2) - (1.5 * (0.5 + (0.5 * std::sin(q2_27964))))) : ((form2_27947 == 1.0) ? (-0.3) : ((form2_27947 == 2.0) ? (truthy(Jmod(double(i32(f3_27962) >> (u32(2.0) & 31)), 2.0)) ? (-1.6) : (-0.2)) : (-1.2)))); double b_27966 = ((form2_27947 == 0.0) ? ((w_27940 + 0.2) + (1.5 * (0.5 + (0.5 * std::sin((q2_27964 + 2.4)))))) : ((form2_27947 == 1.0) ? (w_27940 + 0.3) : ((form2_27947 == 2.0) ? (truthy(Jmod(double(i32(f3_27962) >> (u32(2.0) & 31)), 2.0)) ? (w_27940 + 0.2) : (w_27940 + 1.6)) : (w_27940 + 1.2))));
(void)({ const Value t51865 = c2_27942; ({ const Value t51866[] = {({ const Value t51867 = P15_27938; ({ const Value t51868[] = {Value(a2_27965)}; invoke(t51867, NM(114), SITE(32518), t51868, uint32_t(1)); }); }), y_27963}; invoke(t51865, NM(187), SITE(32519), t51866, uint32_t(2)); }); });
(void)({ const Value t51869 = c2_27942; ({ const Value t51870[] = {({ const Value t51871 = P15_27938; ({ const Value t51872[] = {Value(b_27966)}; invoke(t51871, NM(114), SITE(32520), t51872, uint32_t(1)); }); }), y_27963}; invoke(t51869, NM(186), SITE(32521), t51870, uint32_t(2)); }); });
}
} }
(void)({ const Value t51873 = pale2_27951; set(c2_27942, NM(179), t51873, SITE(32522)); t51873; });
(void)({ const double t51874 = Jmax(1.1, (0.5 * num(get(P15_27938, NM(265), SITE(32523))))); set(c2_27942, NM(183), Value(t51874), SITE(32524)); t51874; });
(void)({ const Value t51875 = c2_27942; invoke(t51875, NM(184), SITE(32525), nullptr, uint32_t(0)); });
if (big3_27954) {
{
(void)({ const double t51876 = 0.7; set(c2_27942, NM(183), Value(t51876), SITE(32526)); t51876; });
(void)({ const Value t51879 = ({ const Value t51877 = K_27937; ({ const Value t51878[] = {get(K_27937, NM(49), SITE(32527)), Value(0.3)}; invoke(t51877, NM(263), SITE(32528), t51878, uint32_t(2)); }); }); set(c2_27942, NM(179), t51879, SITE(32529)); t51879; });
(void)({ const Value t51880 = c2_27942; invoke(t51880, NM(180), SITE(32530), nullptr, uint32_t(0)); });
{ double f3_27967 = 0.0;
for (; (f3_27967 < fl_27941); (f3_27967 = (f3_27967 + 1.0))) {
{
Value y_27968 = ({ const Value t51882 = P15_27938; ({ const Value t51883[] = {Value(((y02_27948 + (f3_27967 * F7_27946)) + 1.15))}; invoke(t51882, NM(271), SITE(32531), t51883, uint32_t(1)); }); });
(void)({ const Value t51884 = c2_27942; ({ const Value t51885[] = {({ const Value t51886 = P15_27938; ({ const Value t51887[] = {Value((-0.2))}; invoke(t51886, NM(114), SITE(32532), t51887, uint32_t(1)); }); }), y_27968}; invoke(t51884, NM(187), SITE(32533), t51885, uint32_t(2)); }); });
(void)({ const Value t51888 = c2_27942; ({ const Value t51889[] = {({ const Value t51890 = P15_27938; ({ const Value t51891[] = {Value((w_27940 * 0.3))}; invoke(t51890, NM(114), SITE(32534), t51891, uint32_t(1)); }); }), y_27968}; invoke(t51888, NM(186), SITE(32535), t51889, uint32_t(2)); }); });
(void)({ const Value t51892 = c2_27942; ({ const Value t51893[] = {({ const Value t51894 = P15_27938; ({ const Value t51895[] = {Value((w_27940 * 0.68))}; invoke(t51894, NM(114), SITE(32536), t51895, uint32_t(1)); }); }), y_27968}; invoke(t51892, NM(187), SITE(32537), t51893, uint32_t(2)); }); });
(void)({ const Value t51896 = c2_27942; ({ const Value t51897[] = {({ const Value t51898 = P15_27938; ({ const Value t51899[] = {Value((w_27940 + 0.2))}; invoke(t51898, NM(114), SITE(32538), t51899, uint32_t(1)); }); }), y_27968}; invoke(t51896, NM(186), SITE(32539), t51897, uint32_t(2)); }); });
}
} }
(void)({ const Value t51900 = c2_27942; invoke(t51900, NM(184), SITE(32540), nullptr, uint32_t(0)); });
}
}
if (!(form2_27947 == 1.0)) {
(void)({ const Value t51901 = P15_27938; ({ const Value t51902[] = {Value((w_27940 * 0.44)), Value(y02_27948), Value((w_27940 * 0.1)), Value(((H6_27949 - y02_27948) + 2.0)), wall5_27950}; invoke(t51901, NM(113), SITE(32541), t51902, uint32_t(5)); }); });
}
if ((form2_27947 == 1.0)) {
{
(void)({ const Value t51903 = P15_27938; ({ const Value t51904[] = {listed({listed({Value(0.0), Value(H6_27949)}), listed({Value((w_27940 * 0.2)), Value((H6_27949 + 3.4))}), listed({Value(w_27940), Value((H6_27949 + 6.4))}), listed({Value(w_27940), Value(H6_27949)})}), wall5_27950}; invoke(t51903, NM(275), SITE(32542), t51904, uint32_t(2)); }); });
(void)({ const Value t51905 = P15_27938; ({ const Value t51906[] = {listed({listed({Value((w_27940 * 0.08)), Value((H6_27949 + 0.5))}), listed({Value((w_27940 * 0.22)), Value((H6_27949 + 2.8))}), listed({Value((w_27940 * 0.94)), Value((H6_27949 + 5.4))}), listed({Value((w_27940 * 0.94)), Value((H6_27949 + 0.5))})}), glassy_27952}; invoke(t51905, NM(275), SITE(32543), t51906, uint32_t(2)); }); });
}
} else {
if ((form2_27947 == 3.0)) {
{ double e_27969 = 0.0;
for (; (e_27969 < 3.0); (e_27969 = (e_27969 + 1.0))) {
(void)({ const Value t51908 = P15_27938; ({ const Value t51909[] = {Value((w_27940 * (0.12 + (0.1 * e_27969)))), Value((H6_27949 + (e_27969 * 3.0))), Value((w_27940 * (0.76 - (0.2 * e_27969)))), Value(3.0), (truthy(double(i32(e_27969) & i32(1.0))) ? pale2_27951 : wall5_27950)}; invoke(t51908, NM(113), SITE(32544), t51909, uint32_t(5)); }); });
} }
} else {
(void)({ const Value t51910 = P15_27938; ({ const Value t51911[] = {Value((w_27940 * 0.2)), Value(H6_27949), Value((w_27940 * 0.6)), Value(4.4), pale2_27951}; invoke(t51910, NM(113), SITE(32545), t51911, uint32_t(5)); }); });
}
}
if (less(get(L3_27943, NM(224), SITE(32546)), Value(0.01), 1)) {
{
(void)({ const Value t51912[] = {K_27937, P15_27938, ((form2_27947 == 1.0) ? listed({listed({listed({Value(0.0), Value((H6_27949 + 0.3))}), listed({Value((w_27940 * 0.2)), Value((H6_27949 + 3.7))}), listed({Value(w_27940), Value((H6_27949 + 6.7))})})}) : listed({listed({listed({Value((w_27940 * 0.1)), Value((H6_27949 + 0.4))}), listed({Value((w_27940 * 0.9)), Value((H6_27949 + 0.4))})}), listed({listed({Value((w_27940 * 0.44)), Value(y02_27948)}), listed({Value((w_27940 * 0.44)), Value(H6_27949)})})})), col_27953, Value(1.3), ({ const Value t51913 = L3_27943; ({ const Value t51914[] = {f3138(7.0, i_27939), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t51913, NM(132), SITE(32547), t51914, uint32_t(4)); }); })}; call(G.tube4_2515, undefined, t51912, uint32_t(6)); });
(void)({ const Value t51915 = P15_27938; ({ const Value t51916[] = {Value((w_27940 * 0.5)), Value((H6_27949 + ((form2_27947 == 1.0) ? 7.0 : 9.5))), Value(0.35), ({ const Value t51917 = K_27937; ({ const Value t51918[] = {listed({Value(255.0), Value(74.0), Value(61.0)}), get(L3_27943, NM(224), SITE(32548))}; invoke(t51917, NM(263), SITE(32549), t51918, uint32_t(2)); }); }), Value(false)}; invoke(t51915, NM(262), SITE(32550), t51916, uint32_t(5)); }); });
}
}
return undefined;
}
// make6 91472
Value f3174(double n3_28230, double W9_28227, double H6_28228, Value q2_28224, Value lo_28220, Value paint4_28223) { Globals& G = *now_; 
Value el2_28231 = ({ const Value t52593 = global(NM(5), SITE(33030)); ({ const Value t52594[] = {TX(19)}; invoke(t52593, NM(41), SITE(33031), t52594, uint32_t(1)); }); });
(void)({ const double t52595 = W9_28227; set(el2_28231, NM(29), Value(t52595), SITE(33032)); t52595; });
(void)({ const double t52596 = H6_28228; set(el2_28231, NM(42), Value(t52596), SITE(33033)); t52596; });
Value c2_28232 = ({ const Value t52597 = el2_28231; ({ const Value t52598[] = {TX(20)}; invoke(t52597, NM(43), SITE(33034), t52598, uint32_t(1)); }); });
if (!truthy(c2_28232)) {
return null;
}
(void)({ const Value t52599 = c2_28232; ({ const Value t52600[] = {q2_28224, Value(0.0), Value(0.0), Value((-num(q2_28224))), Value((W9_28227 / 2.0)), Value(((H6_28228 - 1.0) + (num(lo_28220) * num(q2_28224))))}; invoke(t52599, NM(568), SITE(33035), t52600, uint32_t(6)); }); });
(void)({ const Value t52601[] = {({ const Value t52602[] = {c2_28232, Value(n3_28230), Value(({ double t52603 = (1.0 / num(q2_28224)); (t52603 * num(call(G.dpr_2976, undefined, nullptr, uint32_t(0)))); }))}; construct(G.Brush_2972, t52602, uint32_t(3)); })}; call(paint4_28223, undefined, t52601, uint32_t(1)); });
return el2_28231;
}
// pave 94067
Value f3346(Value K_29328, Value h4_29329) { Globals& G = *now_; 
const Value t55249 = K_29328; needObject(t55249); Value c2_29330 = get(t55249, NM(160), SITE(34650)); Value PX_29331 = get(t55249, NM(323), SITE(34651)); Value PY_29332 = get(t55249, NM(324), SITE(34652)); Value world_29333 = get(t55249, NM(150), SITE(34653)); Value bot_29334 = get(t55249, NM(321), SITE(34654)); Value L3_29335 = get(t55249, NM(192), SITE(34655));
if (({ double t55252 = ({ Value t55250 = get(h4_29329, NM(127), SITE(34656)); Jmin(num(t55250), num(get(K_29328, NM(149), SITE(34657)))); }); (t55252 <= ({ Value t55251 = get(h4_29329, NM(126), SITE(34658)); Jmax(num(t55251), num(get(K_29328, NM(148), SITE(34659)))); })); })) {
return undefined;
}
if (equal(get(h4_29329, NM(57), SITE(34660)), TX(349))) {
{
(void)({ const Value t55253 = c2_29330; invoke(t55253, NM(35), SITE(34661), nullptr, uint32_t(0)); });
for (Walk t55254(get(K_29328, NM(218), SITE(34662))); t55254.next();) { Value q2_29336 = t55254.now();
{
if ((((!equal(get(q2_29336, NM(57), SITE(34663)), TX(41)) && !equal(get(q2_29336, NM(57), SITE(34664)), TX(42))) || ({ Value t55255 = get(q2_29336, NM(78), SITE(34665)); less(t55255, get(h4_29329, NM(126), SITE(34666)), 0); })) || ({ Value t55256 = get(q2_29336, NM(78), SITE(34667)); less(t55256, get(h4_29329, NM(127), SITE(34668)), 1); }))) {
continue;
}
double R5_29337 = 222.0; double n3_29338 = 74.0;
if ((({ Value t55257 = add(get(q2_29336, NM(78), SITE(34669)), Value(R5_29337)); less(t55257, get(K_29328, NM(148), SITE(34670)), 0); }) || ({ double t55258 = (num(get(q2_29336, NM(78), SITE(34671))) - R5_29337); less(Value(t55258), get(K_29328, NM(149), SITE(34672)), 1); }))) {
continue;
}
(void)({ const Value t55259 = c2_29330; invoke(t55259, NM(180), SITE(34673), nullptr, uint32_t(0)); });
(void)({ const Value t55260 = c2_29330; ({ const Value t55261[] = {Value((num(get(get(K_29328, NM(113), SITE(34674)), NM(7), SITE(34675))) - 40.0)), Value((num(get(get(K_29328, NM(113), SITE(34676)), NM(8), SITE(34677))) - 40.0)), Value((({ Value t55262 = get(K_29328, NM(327), SITE(34678)); (num(t55262) - num(get(get(K_29328, NM(113), SITE(34679)), NM(7), SITE(34680)))); }) + 80.0)), Value(((num(bot_29334) - num(get(get(K_29328, NM(113), SITE(34681)), NM(8), SITE(34682)))) + 80.0))}; invoke(t55260, NM(245), SITE(34683), t55261, uint32_t(4)); }); });
(void)({ const Value t55263 = c2_29330; ({ const Value t55264[] = {({ const Value t55265[] = {Value((num(get(q2_29336, NM(78), SITE(34684))) - R5_29337)), Value(28.2)}; call(PX_29331, undefined, t55265, uint32_t(2)); }), ({ const Value t55266[] = {({ const Value t55267 = world_29333; ({ const Value t55268[] = {Value((num(get(q2_29336, NM(78), SITE(34685))) - R5_29337))}; invoke(t55267, NM(42), SITE(34686), t55268, uint32_t(1)); }); }), Value(28.2)}; call(PY_29332, undefined, t55266, uint32_t(2)); })}; invoke(t55263, NM(187), SITE(34687), t55264, uint32_t(2)); }); });
{ double i_29342 = 0.0;
for (; (i_29342 <= n3_29338); (i_29342 = (i_29342 + 1.0))) {
(void)f3347(Value(({ double t55270 = (num(get(q2_29336, NM(78), SITE(34688))) - R5_29337); (t55270 + (((2.0 * R5_29337) * i_29342) / n3_29338)); })), 28.2, c2_29330, PX_29331, PY_29332, world_29333);
} }
{ double i_29343 = n3_29338;
for (; (i_29343 >= 0.0); (i_29343 = (i_29343 - 1.0))) {
{
double d_29344 = ((-R5_29337) + (((2.0 * R5_29337) * i_29343) / n3_29338));
(void)({ Value t55273 = add(get(q2_29336, NM(78), SITE(34689)), Value(d_29344)); f3347(t55273, Jmin(28.2, num(({ const Value t55272[] = {Value(d_29344)}; call(G.tarmac_1355, undefined, t55272, uint32_t(1)); }))), c2_29330, PX_29331, PY_29332, world_29333); });
}
} }
(void)({ const Value t55274 = c2_29330; invoke(t55274, NM(185), SITE(34690), nullptr, uint32_t(0)); });
(void)({ const Value t55275 = c2_29330; ({ const Value t55276[] = {TX(284)}; invoke(t55275, NM(317), SITE(34691), t55276, uint32_t(1)); }); });
}
}
}
}
{
double a2_29345 = ({ Value t55277 = get(h4_29329, NM(126), SITE(34692)); Jmax(num(t55277), num(get(K_29328, NM(148), SITE(34693)))); }); double b_29346 = ({ Value t55278 = get(h4_29329, NM(127), SITE(34694)); Jmin(num(t55278), num(get(K_29328, NM(149), SITE(34695)))); });
if ((b_29346 <= a2_29345)) {
return undefined;
}
double zb_29347 = ({ double t55280 = Jmax(4.0, ({ double t55279 = (4.6 * num(get(K_29328, NM(202), SITE(34696)))); (t55279 / Jmax(1.0, (num(bot_29334) - num(get(K_29328, NM(776), SITE(34697)))))); })); (t55280 - num(get(K_29328, NM(314), SITE(34698)))); }); Value col_29348 = ({ Value t55281 = made(SHAPE(520), {listed({Value(116.0), Value(116.0), Value(112.0)}), listed({Value(120.0), Value(118.0), Value(110.0)}), listed({Value(70.0), Value(68.0), Value(76.0)}), listed({Value(92.0), Value(92.0), Value(92.0)}), listed({Value(142.0), Value(140.0), Value(134.0)})}); element(t55281, get(h4_29329, NM(57), SITE(34699))); }); double n3_29349 = Jmax(2.0, std::ceil(((b_29346 - a2_29345) / 8.0)));
(void)({ const Value t55282 = c2_29330; invoke(t55282, NM(180), SITE(34700), nullptr, uint32_t(0)); });
{ double i_29351 = 0.0;
for (; (i_29351 <= n3_29349); (i_29351 = (i_29351 + 1.0))) {
{
Value X_29352 = ({ const Value t55284[] = {Value(a2_29345), Value(b_29346), Value((i_29351 / n3_29349))}; call(G.mix3_257, undefined, t55284, uint32_t(3)); });
(void)({ const Value t55285 = c2_29330; ({ const Value t55286[] = {({ const Value t55287[] = {X_29352, Value(28.1)}; call(PX_29331, undefined, t55287, uint32_t(2)); }), ({ const Value t55288[] = {add(({ const Value t55289 = world_29333; ({ const Value t55290[] = {X_29352}; invoke(t55289, NM(42), SITE(34701), t55290, uint32_t(1)); }); }), Value(0.02)), Value(28.1)}; call(PY_29332, undefined, t55288, uint32_t(2)); })}; invoke(t55285, NM(186), SITE(34702), t55286, uint32_t(2)); }); });
}
} }
(void)({ const Value t55291 = c2_29330; ({ const Value t55292[] = {({ const Value t55293[] = {Value(b_29346), Value(zb_29347)}; call(PX_29331, undefined, t55293, uint32_t(2)); }), add(bot_29334, Value(2.0))}; invoke(t55291, NM(186), SITE(34703), t55292, uint32_t(2)); }); });
(void)({ const Value t55294 = c2_29330; ({ const Value t55295[] = {({ const Value t55296[] = {Value(a2_29345), Value(zb_29347)}; call(PX_29331, undefined, t55296, uint32_t(2)); }), add(bot_29334, Value(2.0))}; invoke(t55294, NM(186), SITE(34704), t55295, uint32_t(2)); }); });
(void)({ const Value t55297 = c2_29330; invoke(t55297, NM(185), SITE(34705), nullptr, uint32_t(0)); });
(void)({ const Value t55304 = ({ const Value t55298 = K_29328; ({ const Value t55299[] = {({ const Value t55300 = K_29328; ({ const Value t55301[] = {({ const Value t55302 = L3_29335; ({ const Value t55303[] = {col_29348}; invoke(t55302, NM(297), SITE(34706), t55303, uint32_t(1)); }); }), get(L3_29335, NM(79), SITE(34707)), Value(0.12)}; invoke(t55300, NM(264), SITE(34708), t55301, uint32_t(3)); }); })}; invoke(t55298, NM(263), SITE(34709), t55299, uint32_t(1)); }); }); set(c2_29330, NM(27), t55304, SITE(34710)); t55304; });
(void)({ const Value t55305 = c2_29330; invoke(t55305, NM(182), SITE(34711), nullptr, uint32_t(0)); });
(void)({ const Value t55306 = c2_29330; invoke(t55306, NM(35), SITE(34712), nullptr, uint32_t(0)); });
(void)({ const Value t55307 = c2_29330; invoke(t55307, NM(317), SITE(34713), nullptr, uint32_t(0)); });
for (Walk t55308(listed({listed({Value(24.6), Value(23.9), listed({Value(170.0), Value(168.0), Value(160.0)})}), listed({Value(21.0), Value(17.0), ({ Value t55310 = made(SHAPE(520), {listed({Value(84.0), Value(112.0), Value(66.0)}), listed({Value(84.0), Value(112.0), Value(66.0)}), listed({Value(58.0), Value(56.0), Value(66.0)}), listed({Value(80.0), Value(80.0), Value(80.0)}), listed({Value(92.0), Value(126.0), Value(70.0)})}); element(t55310, get(h4_29329, NM(57), SITE(34714))); })})})); t55308.next();) { const Value t55309 = listOf(t55308.now()); Value z0_29353 = element(t55309, 0.0); Value z1_29354 = element(t55309, 1.0); Value q2_29355 = element(t55309, 2.0);
{
if (less(add(z1_29354, get(K_29328, NM(314), SITE(34715))), Value(6.0), 0)) {
continue;
}
(void)({ const Value t55311 = c2_29330; invoke(t55311, NM(180), SITE(34716), nullptr, uint32_t(0)); });
(void)({ const Value t55312 = c2_29330; ({ const Value t55313[] = {({ const Value t55314[] = {Value(a2_29345), z0_29353}; call(PX_29331, undefined, t55314, uint32_t(2)); }), ({ const Value t55315[] = {({ const Value t55316 = world_29333; ({ const Value t55317[] = {Value(a2_29345)}; invoke(t55316, NM(42), SITE(34717), t55317, uint32_t(1)); }); }), z0_29353}; call(PY_29332, undefined, t55315, uint32_t(2)); })}; invoke(t55312, NM(187), SITE(34718), t55313, uint32_t(2)); }); });
{ double i_29356 = 1.0;
for (; (i_29356 <= n3_29349); (i_29356 = (i_29356 + 1.0))) {
{
Value X_29357 = ({ const Value t55319[] = {Value(a2_29345), Value(b_29346), Value((i_29356 / n3_29349))}; call(G.mix3_257, undefined, t55319, uint32_t(3)); });
(void)({ const Value t55320 = c2_29330; ({ const Value t55321[] = {({ const Value t55322[] = {X_29357, z0_29353}; call(PX_29331, undefined, t55322, uint32_t(2)); }), ({ const Value t55323[] = {({ const Value t55324 = world_29333; ({ const Value t55325[] = {X_29357}; invoke(t55324, NM(42), SITE(34719), t55325, uint32_t(1)); }); }), z0_29353}; call(PY_29332, undefined, t55323, uint32_t(2)); })}; invoke(t55320, NM(186), SITE(34720), t55321, uint32_t(2)); }); });
}
} }
{ double i_29358 = n3_29349;
for (; (i_29358 >= 0.0); (i_29358 = (i_29358 - 1.0))) {
{
Value X_29359 = ({ const Value t55327[] = {Value(a2_29345), Value(b_29346), Value((i_29358 / n3_29349))}; call(G.mix3_257, undefined, t55327, uint32_t(3)); });
(void)({ const Value t55328 = c2_29330; ({ const Value t55329[] = {({ const Value t55330[] = {X_29359, z1_29354}; call(PX_29331, undefined, t55330, uint32_t(2)); }), ({ const Value t55331[] = {({ const Value t55332 = world_29333; ({ const Value t55333[] = {X_29359}; invoke(t55332, NM(42), SITE(34721), t55333, uint32_t(1)); }); }), z1_29354}; call(PY_29332, undefined, t55331, uint32_t(2)); })}; invoke(t55328, NM(186), SITE(34722), t55329, uint32_t(2)); }); });
}
} }
(void)({ const Value t55334 = c2_29330; invoke(t55334, NM(185), SITE(34723), nullptr, uint32_t(0)); });
(void)({ const Value t55341 = ({ const Value t55335 = K_29328; ({ const Value t55336[] = {({ const Value t55337 = K_29328; ({ const Value t55338[] = {({ const Value t55339 = L3_29335; ({ const Value t55340[] = {q2_29355}; invoke(t55339, NM(297), SITE(34724), t55340, uint32_t(1)); }); }), get(L3_29335, NM(79), SITE(34725)), Value(0.14)}; invoke(t55337, NM(264), SITE(34726), t55338, uint32_t(3)); }); })}; invoke(t55335, NM(263), SITE(34727), t55336, uint32_t(1)); }); }); set(c2_29330, NM(27), t55341, SITE(34728)); t55341; });
(void)({ const Value t55342 = c2_29330; invoke(t55342, NM(182), SITE(34729), nullptr, uint32_t(0)); });
}
}
double calm2_29350 = (1.0 - num(({ const Value t55343[] = {Value((num(get(K_29328, NM(398), SITE(34730))) / 1.1))}; call(G.clamp4_256, undefined, t55343, uint32_t(1)); })));
if ((calm2_29350 > 0.04)) {
{
(void)({ const Value t55344 = c2_29330; invoke(t55344, NM(180), SITE(34731), nullptr, uint32_t(0)); });
{ double X_29360 = (std::ceil((a2_29345 / 3.0)) * 3.0);
for (; (X_29360 < b_29346); (void)(X_29360 = (X_29360 + 3.0))) {
{
(void)({ const Value t55346 = c2_29330; ({ const Value t55347[] = {({ const Value t55348[] = {Value(X_29360), Value(28.0)}; call(PX_29331, undefined, t55348, uint32_t(2)); }), ({ const Value t55349[] = {({ const Value t55350 = world_29333; ({ const Value t55351[] = {Value(X_29360)}; invoke(t55350, NM(42), SITE(34732), t55351, uint32_t(1)); }); }), Value(28.0)}; call(PY_29332, undefined, t55349, uint32_t(2)); })}; invoke(t55346, NM(187), SITE(34733), t55347, uint32_t(2)); }); });
(void)({ const Value t55352 = c2_29330; ({ const Value t55353[] = {({ const Value t55354[] = {Value(X_29360), Value(24.7)}; call(PX_29331, undefined, t55354, uint32_t(2)); }), ({ const Value t55355[] = {({ const Value t55356 = world_29333; ({ const Value t55357[] = {Value(X_29360)}; invoke(t55356, NM(42), SITE(34734), t55357, uint32_t(1)); }); }), Value(24.7)}; call(PY_29332, undefined, t55355, uint32_t(2)); })}; invoke(t55352, NM(186), SITE(34735), t55353, uint32_t(2)); }); });
}
} }
(void)({ const Value t55360 = ({ const Value t55358 = K_29328; ({ const Value t55359[] = {get(K_29328, NM(49), SITE(34736)), Value((0.2 * calm2_29350))}; invoke(t55358, NM(263), SITE(34737), t55359, uint32_t(2)); }); }); set(c2_29330, NM(179), t55360, SITE(34738)); t55360; });
(void)({ const double t55361 = 0.8; set(c2_29330, NM(183), Value(t55361), SITE(34739)); t55361; });
(void)({ const Value t55362 = c2_29330; invoke(t55362, NM(184), SITE(34740), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t55363 = c2_29330; invoke(t55363, NM(40), SITE(34741), nullptr, uint32_t(0)); });
}
if (equal(get(h4_29329, NM(57), SITE(34742)), TX(349))) {
(void)({ const Value t55364 = c2_29330; invoke(t55364, NM(40), SITE(34743), nullptr, uint32_t(0)); });
}
return undefined;
}
// strip5 95280
Value f3434(Value a2_30014, Value b_30015, double d0_30016, double d1_30017, Value col_30018, Value c2_30011, Value p_30012) { 
(void)({ const Value t56654 = c2_30011; invoke(t56654, NM(180), SITE(35547), nullptr, uint32_t(0)); });
(void)({ const Value t56655 = c2_30011; ({ Arr* t56656 = array(1); spread(t56656, ({ const Value t56657[] = {a2_30014, Value(0.02), Value(d0_30016)}; call(p_30012, undefined, t56657, uint32_t(3)); })); const Value t56656r = invoke(t56655, NM(187), SITE(35548), t56656->a, uint32_t(t56656->n)); keep(t56656); t56656r; }); });
(void)({ const Value t56658 = c2_30011; ({ Arr* t56659 = array(1); spread(t56659, ({ const Value t56660[] = {b_30015, Value(0.02), Value(d0_30016)}; call(p_30012, undefined, t56660, uint32_t(3)); })); const Value t56659r = invoke(t56658, NM(186), SITE(35549), t56659->a, uint32_t(t56659->n)); keep(t56659); t56659r; }); });
(void)({ const Value t56661 = c2_30011; ({ Arr* t56662 = array(1); spread(t56662, ({ const Value t56663[] = {b_30015, Value(0.02), Value(d1_30017)}; call(p_30012, undefined, t56663, uint32_t(3)); })); const Value t56662r = invoke(t56661, NM(186), SITE(35550), t56662->a, uint32_t(t56662->n)); keep(t56662); t56662r; }); });
(void)({ const Value t56664 = c2_30011; ({ Arr* t56665 = array(1); spread(t56665, ({ const Value t56666[] = {a2_30014, Value(0.02), Value(d1_30017)}; call(p_30012, undefined, t56666, uint32_t(3)); })); const Value t56665r = invoke(t56664, NM(186), SITE(35551), t56665->a, uint32_t(t56665->n)); keep(t56665); t56665r; }); });
(void)({ const Value t56667 = c2_30011; invoke(t56667, NM(185), SITE(35552), nullptr, uint32_t(0)); });
(void)({ const Value t56668 = col_30018; set(c2_30011, NM(27), t56668, SITE(35553)); t56668; });
(void)({ const Value t56669 = c2_30011; invoke(t56669, NM(182), SITE(35554), nullptr, uint32_t(0)); });
return undefined;
}
// function 96427
Value w3470(const Call& c) { Globals& G = *now_; (void)c;   const Value K_30266 = c.fn->held_()[0];  Value v_30278 = c[0]; 
return ({ const Value t57297 = K_30266; ({ const Value t57298[] = {({ const Value t57299 = K_30266; ({ const Value t57300[] = {({ const Value t57301[] = {v_30278}; call(G.hx6_3183, undefined, t57301, uint32_t(1)); }), listed({Value(30.0), Value(24.0), Value(20.0)}), Value(0.25)}; invoke(t57299, NM(264), SITE(35915), t57300, uint32_t(3)); }); })}; invoke(t57297, NM(263), SITE(35916), t57298, uint32_t(1)); }); });
}
// vend 99009
Value f3600(Value K_31323, Value P15_31324, Value a2_31325, Value s2_31326, double w_31327) { Globals& G = *now_; if (missing(w_31327)) w_31327 = 1.02; 
const Value t59496 = K_31323; needObject(t59496); Value L3_31328 = get(t59496, NM(192), SITE(37248)); Value f3_31329 = ({ const Value t59497[] = {K_31323}; call(G.near6_2510, undefined, t59497, uint32_t(1)); }); Value q2_31330 = ({ Value t59499 = listed({listed({Value(214.0), Value(40.0), Value(40.0)}), listed({Value(238.0), Value(238.0), Value(234.0)}), listed({Value(30.0), Value(92.0), Value(170.0)}), listed({Value(238.0), Value(238.0), Value(234.0)}), listed({Value(34.0), Value(128.0), Value(84.0)})}); element(t59499, ({ const Value t59498[] = {s2_31326, Value(5.0)}; call(G.mod2_3296, undefined, t59498, uint32_t(2)); })); }); Value n3_31331 = ({ const Value t59500[] = {K_31323}; call(G.eve3_3242, undefined, t59500, uint32_t(1)); });
if (less(n3_31331, Value(0.03), 1)) {
{
(void)({ const Value t59501[] = {K_31323, ({ const Value t59502 = P15_31324; ({ const Value t59503[] = {add(a2_31325, Value((w_31327 / 2.0)))}; invoke(t59502, NM(114), SITE(37249), t59503, uint32_t(1)); }); }), ({ const Value t59504 = P15_31324; ({ const Value t59505[] = {Value(1.1)}; invoke(t59504, NM(271), SITE(37250), t59505, uint32_t(1)); }); }), Value((2.2 * num(get(P15_31324, NM(265), SITE(37251))))), listed({Value(226.0), Value(240.0), Value(255.0)}), Value((0.42 * num(n3_31331)))}; call(G.glow3_2514, undefined, t59501, uint32_t(6)); });
}
}
(void)({ const Value t59506 = P15_31324; ({ const Value t59507[] = {a2_31325, Value(0.06), Value(w_31327), Value(1.78), ({ const Value t59508[] = {q2_31330}; call(f3_31329, undefined, t59508, uint32_t(1)); })}; invoke(t59506, NM(113), SITE(37252), t59507, uint32_t(5)); }); });
(void)({ const Value t59509 = P15_31324; ({ const Value t59510[] = {add(a2_31325, Value(0.07)), Value(0.84), Value((w_31327 - 0.14)), Value(0.9), ({ const Value t59511 = K_31323; ({ const Value t59512[] = {({ const Value t59513 = K_31323; ({ const Value t59514[] = {({ const Value t59515 = L3_31328; ({ const Value t59516[] = {listed({Value(216.0), Value(224.0), Value(228.0)})}; invoke(t59515, NM(297), SITE(37253), t59516, uint32_t(1)); }); }), listed({Value(246.0), Value(252.0), Value(255.0)}), n3_31331}; invoke(t59513, NM(264), SITE(37254), t59514, uint32_t(3)); }); })}; invoke(t59511, NM(263), SITE(37255), t59512, uint32_t(1)); }); })}; invoke(t59509, NM(113), SITE(37256), t59510, uint32_t(5)); }); });
if (less(get(P15_31324, NM(265), SITE(37257)), Value(5.0), 1)) {
{
{ double j_31332 = 0.0;
for (; (j_31332 < 3.0); (j_31332 = (j_31332 + 1.0))) {
{ double e_31333 = 0.0;
for (; (e_31333 < 7.0); (e_31333 = (e_31333 + 1.0))) {
(void)({ const Value t59519 = P15_31324; ({ const Value t59520[] = {({ Value t59521 = add(a2_31325, Value(0.1)); add(t59521, Value(((e_31333 * (w_31327 - 0.2)) / 7.0))); }), Value((0.9 + (j_31332 * 0.28))), Value((((w_31327 - 0.2) / 7.0) * 0.7)), Value(0.19), ({ const Value t59522[] = {({ Value t59524 = G.BAND_3229; element(t59524, Jmod(double(i32(num(add(Value(({ double t59523 = (e_31333 * 3.0); (t59523 + (j_31332 * 5.0)); })), s2_31326))) & i32(255.0)), 9.0)); })}; call(f3_31329, undefined, t59522, uint32_t(1)); }), Value(false)}; invoke(t59519, NM(113), SITE(37258), t59520, uint32_t(6)); }); });
} }
} }
(void)({ const Value t59525 = P15_31324; ({ const Value t59526[] = {listed({listed({listed({add(a2_31325, Value(0.07)), Value(1.16)}), listed({Value((num(add(a2_31325, Value(w_31327))) - 0.07)), Value(1.16)})}), listed({listed({add(a2_31325, Value(0.07)), Value(1.44)}), listed({Value((num(add(a2_31325, Value(w_31327))) - 0.07)), Value(1.44)})})}), ({ const Value t59527 = K_31323; ({ const Value t59528[] = {G.BLACK20_3225, Value(0.3)}; invoke(t59527, NM(263), SITE(37259), t59528, uint32_t(2)); }); }), Value(0.6)}; invoke(t59525, NM(276), SITE(37260), t59526, uint32_t(3)); }); });
(void)({ const Value t59529 = P15_31324; ({ const Value t59530[] = {add(a2_31325, Value(0.14)), Value(0.2), Value((w_31327 * 0.56)), Value(0.24), ({ const Value t59531[] = {listed({Value(40.0), Value(42.0), Value(46.0)})}; call(f3_31329, undefined, t59531, uint32_t(1)); }), Value(false)}; invoke(t59529, NM(113), SITE(37261), t59530, uint32_t(6)); }); });
(void)({ const Value t59532 = P15_31324; ({ const Value t59533[] = {add(a2_31325, Value((w_31327 * 0.78))), Value(0.46), Value(0.14), Value(0.26), ({ const Value t59534[] = {listed({Value(200.0), Value(202.0), Value(204.0)})}; call(f3_31329, undefined, t59534, uint32_t(1)); }), Value(false)}; invoke(t59532, NM(113), SITE(37262), t59533, uint32_t(6)); }); });
}
}
return undefined;
}
// cornershrine 99144
Value f3625(Value K_31462, Value P15_31463, double a2_31464, double w_31465, double s2_31466) { Globals& G = *now_; 
Value f3_31467 = ({ const Value t59825[] = {K_31462}; call(G.near6_2510, undefined, t59825, uint32_t(1)); }); const Value t59826 = K_31462; needObject(t59826); Value L3_31468 = get(t59826, NM(192), SITE(37370));
(void)({ const Value t59827 = P15_31463; ({ const Value t59828[] = {Value(a2_31464), Value(0.0), Value(w_31465), Value(0.25), ({ const Value t59829[] = {listed({Value(160.0), Value(158.0), Value(150.0)})}; call(f3_31467, undefined, t59829, uint32_t(1)); })}; invoke(t59827, NM(113), SITE(37371), t59828, uint32_t(5)); }); });
(void)({ const Value t59830[] = {K_31462, P15_31463, Value(((a2_31464 + w_31465) - 2.0)), Value((11.0 + (3.0 * num(({ const Value t59831[] = {Value(s2_31466), Value(1.0)}; call(G.hash_260, undefined, t59831, uint32_t(2)); }))))), TX(2318), ({ const Value t59832[] = {Value(s2_31466), Value(6.0)}; call(G.mod2_3296, undefined, t59832, uint32_t(2)); })}; call(G.grow2_3283, undefined, t59830, uint32_t(6)); });
(void)({ const Value t59833 = P15_31463; ({ const Value t59834[] = {Value((a2_31464 + (w_31465 * 0.42))), Value(0.25), Value(3.0), Value(2.3), ({ const Value t59835[] = {listed({Value(176.0), Value(60.0), Value(44.0)})}; call(f3_31467, undefined, t59835, uint32_t(1)); })}; invoke(t59833, NM(113), SITE(37372), t59834, uint32_t(5)); }); });
(void)({ const Value t59836 = P15_31463; ({ const Value t59837[] = {Value(((a2_31464 + (w_31465 * 0.42)) + 0.6)), Value(0.4), Value(1.8), Value(1.5), ({ const Value t59838 = K_31462; ({ const Value t59839[] = {({ const Value t59840 = K_31462; ({ const Value t59841[] = {({ const Value t59842 = L3_31468; ({ const Value t59843[] = {listed({Value(70.0), Value(54.0), Value(46.0)})}; invoke(t59842, NM(297), SITE(37373), t59843, uint32_t(1)); }); }), listed({Value(255.0), Value(210.0), Value(140.0)}), Value((0.8 * num(({ const Value t59844[] = {K_31462}; call(G.eve3_3242, undefined, t59844, uint32_t(1)); }))))}; invoke(t59840, NM(264), SITE(37374), t59841, uint32_t(3)); }); })}; invoke(t59838, NM(263), SITE(37375), t59839, uint32_t(1)); }); })}; invoke(t59836, NM(113), SITE(37376), t59837, uint32_t(5)); }); });
(void)({ const Value t59845[] = {K_31462, P15_31463, Value(((a2_31464 + (w_31465 * 0.42)) + 1.5)), Value(3.0), Value(2.5), Value(1.7), ({ const Value t59846[] = {listed({Value(84.0), Value(110.0), Value(100.0)})}; call(f3_31467, undefined, t59846, uint32_t(1)); }), made(SHAPE(565), {Value(0.8)})}; call(G.roof2_3251, undefined, t59845, uint32_t(8)); });
(void)({ const Value t59847[] = {K_31462, P15_31463, Value((a2_31464 + (w_31465 * 0.3))), Value(3.6), G.VERM_3227, made(SHAPE(54), {TX(2319)})}; call(G.torii_3253, undefined, t59847, uint32_t(6)); });
for (Walk t59848(listed({Value(1.2), Value((w_31465 * 0.56))})); t59848.next();) { Value d_31469 = t59848.now();
{
(void)({ const Value t59849 = P15_31463; ({ const Value t59850[] = {Value((num(add(Value(a2_31464), d_31469)) - 0.2)), Value(0.0), Value(0.4), Value(1.0), ({ const Value t59851[] = {listed({Value(168.0), Value(166.0), Value(158.0)})}; call(f3_31467, undefined, t59851, uint32_t(1)); })}; invoke(t59849, NM(113), SITE(37377), t59850, uint32_t(5)); }); });
(void)({ const Value t59852 = P15_31463; ({ const Value t59853[] = {listed({listed({Value((num(add(Value(a2_31464), d_31469)) - 0.28)), Value(1.0)}), listed({Value((num(add(Value(a2_31464), d_31469)) - 0.1)), Value(1.5)}), listed({Value((num(add(Value(a2_31464), d_31469)) - 0.16)), Value(1.75)}), listed({add(add(Value(a2_31464), d_31469), Value(0.02)), Value(1.6)}), listed({add(add(Value(a2_31464), d_31469), Value(0.22)), Value(1.7)}), listed({add(add(Value(a2_31464), d_31469), Value(0.1)), Value(1.3)}), listed({add(add(Value(a2_31464), d_31469), Value(0.26)), Value(1.0)})}), ({ const Value t59854[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; call(f3_31467, undefined, t59854, uint32_t(1)); })}; invoke(t59852, NM(275), SITE(37378), t59853, uint32_t(2)); }); });
}
}
{ double e_31470 = 0.0;
for (; (e_31470 < 5.0); (e_31470 = (e_31470 + 1.0))) {
(void)({ const Value t59856[] = {K_31462, P15_31463, Value(((a2_31464 + 0.8) + ((e_31470 * (w_31465 - 1.6)) / 4.0))), Value(2.9), Value(0.34), Value(0.5), TX(2), (truthy(double(i32(e_31470) & i32(1.0))) ? listed({Value(240.0), Value(236.0), Value(224.0)}) : listed({Value(216.0), Value(48.0), Value(40.0)}))}; call(G.chochin_3255, undefined, t59856, uint32_t(8)); });
} }
(void)({ const Value t59857 = P15_31463; ({ const Value t59858[] = {listed({listed({listed({Value(a2_31464), Value(0.0)}), listed({Value(a2_31464), Value(1.1)}), listed({Value((a2_31464 + (w_31465 * 0.12))), Value(1.1)})}), listed({listed({Value((a2_31464 + w_31465)), Value(0.0)}), listed({Value((a2_31464 + w_31465)), Value(1.1)})})}), ({ const Value t59859[] = {G.VERM_3227}; call(f3_31467, undefined, t59859, uint32_t(1)); }), Value(1.4)}; invoke(t59857, NM(276), SITE(37379), t59858, uint32_t(3)); }); });
return undefined;
}
// wall5 99332
double f3644(Value X_31588, double H6_31548, Value a0_31571, Value b0_31572) { 
return ((f3641(X_31588, H6_31548, a0_31571, b0_31572) < 5.2) ? 0.0 : (f3641(X_31588, H6_31548, a0_31571, b0_31572) - 1.6));
}
Value w3644(const Call& c) { (void)c; const double H6_31548 = num(c.fn->held_()[0]); const Value a0_31571 = c.fn->held_()[1]; const Value b0_31572 = c.fn->held_()[2]; return Value(f3644(c[0], H6_31548, a0_31571, b0_31572)); }
// temple 99814
Value f3691(Value K_31894, Value P15_31895, double x_31896, double w_31897, Value o_31898) { Globals& G = *now_; if (missing(o_31898)) o_31898 = Value(object()); 
Value f3_31899 = ({ const Value t60916[] = {K_31894}; call(G.near6_2510, undefined, t60916, uint32_t(1)); }); Value h4_31900 = ({ const Value t60917 = get(o_31898, NM(203), SITE(37937)); truthy(t60917) ? t60917 : Value((w_31897 * 0.3)); }); Value s2_31901 = ({ const Value t60918 = get(o_31898, NM(78), SITE(37938)); truthy(t60918) ? t60918 : Value(3.0); }); Value red_31902 = get(o_31898, NM(24), SITE(37939)); Value R5_31903 = ({ const Value t60919 = get(o_31898, NM(279), SITE(37940)); truthy(t60919) ? t60919 : Value((w_31897 * 0.36)); }); Value tile_31904 = ({ const Value t60920[] = {({ const Value t60923 = get(o_31898, NM(1685), SITE(37941)); truthy(t60923) ? t60923 : ({ Value t60922 = G.TILE5_3337; element(t60922, ({ const Value t60921[] = {s2_31901, Value(3.0)}; call(G.mod2_3296, undefined, t60921, uint32_t(2)); })); }); })}; call(f3_31899, undefined, t60920, uint32_t(1)); });
(void)({ const Value t60924 = P15_31895; ({ const Value t60925[] = {Value(((x_31896 - (w_31897 / 2.0)) - 1.8)), Value(0.0), Value((w_31897 + 3.6)), Value(1.0), ({ const Value t60926[] = {listed({Value(176.0), Value(172.0), Value(160.0)})}; call(f3_31899, undefined, t60926, uint32_t(1)); })}; invoke(t60924, NM(113), SITE(37942), t60925, uint32_t(5)); }); });
(void)({ const Value t60927 = P15_31895; ({ const Value t60928[] = {listed({listed({Value((x_31896 - (w_31897 * 0.17))), Value(0.0)}), listed({Value((x_31896 - (w_31897 * 0.15))), Value(1.0)}), listed({Value((x_31896 + (w_31897 * 0.15))), Value(1.0)}), listed({Value((x_31896 + (w_31897 * 0.17))), Value(0.0)})}), ({ const Value t60929[] = {listed({Value(192.0), Value(188.0), Value(176.0)})}; call(f3_31899, undefined, t60929, uint32_t(1)); })}; invoke(t60927, NM(275), SITE(37943), t60928, uint32_t(2)); }); });
(void)({ const Value t60930 = P15_31895; ({ const Value t60931[] = {({ const Value t60932 = listed({Value(0.25), Value(0.5), Value(0.75)}); ({ const Value t60933[] = {Value(function(w3692, "", 1, {Value(x_31896), Value(w_31897)}, 2))}; invoke(t60932, NM(16), SITE(37944), t60933, uint32_t(1)); }); }), ({ const Value t60934[] = {K_31894, Value(0.25)}; call(G.shade7_3250, undefined, t60934, uint32_t(2)); }), Value(0.8)}; invoke(t60930, NM(276), SITE(37945), t60931, uint32_t(3)); }); });
(void)({ const Value t60935[] = {K_31894, P15_31895, Value(x_31896), Value(w_31897), Value(1.0), h4_31900, ({ const Value t60936 = get(o_31898, NM(1468), SITE(37946)); truthy(t60936) ? t60936 : Value(7.0); }), red_31902, s2_31901}; call(G.bays_3345, undefined, t60935, uint32_t(9)); });
if (less(get(P15_31895, NM(265), SITE(37947)), Value(3.0), 1)) {
(void)({ const Value t60937 = P15_31895; ({ const Value t60938[] = {listed({listed({listed({Value(((x_31896 - (w_31897 / 2.0)) - 1.2)), Value(1.7)}), listed({Value((x_31896 - (w_31897 * 0.17))), Value(1.7)})}), listed({listed({Value((x_31896 + (w_31897 * 0.17))), Value(1.7)}), listed({Value(((x_31896 + (w_31897 / 2.0)) + 1.2)), Value(1.7)})})}), ({ const Value t60939[] = {(truthy(red_31902) ? G.VERM_3227 : element(G.WOOD4_3338, 0.0))}; call(f3_31899, undefined, t60939, uint32_t(1)); }), Value(1.2)}; invoke(t60937, NM(276), SITE(37948), t60938, uint32_t(3)); }); });
}
(void)({ const Value t60940[] = {K_31894, P15_31895, Value(x_31896), Value(w_31897), Value((num(add(Value(1.0), h4_31900)) - 0.1)), Value(0.9), red_31902}; call(G.brackets_3346, undefined, t60940, uint32_t(7)); });
(void)({ const Value t60941[] = {K_31894, P15_31895, Value(x_31896), Value(w_31897), add(add(Value(1.0), h4_31900), Value(0.6)), R5_31903, tile_31904, made(SHAPE(569), {Value((w_31897 * 0.13)), Value((w_31897 * 0.035)), (truthy(red_31902) ? listed({Value(140.0), Value(70.0), Value(50.0)}) : listed({Value(90.0), Value(74.0), Value(60.0)}))})}; call(G.roof2_3251, undefined, t60941, uint32_t(8)); });
if (!equal(get(o_31898, NM(1596), SITE(37949)), Value(false))) {
{
double pw_31906 = (w_31897 * 0.32); double y_31907 = (1.0 + (num(h4_31900) * 0.78));
(void)({ const Value t60942 = P15_31895; ({ const Value t60943[] = {({ const Value t60944 = listed({Value((-1.0)), Value(1.0)}); ({ const Value t60945[] = {Value(function(w3693, "", 1, {Value(x_31896), Value(pw_31906), Value(y_31907)}, 2))}; invoke(t60944, NM(16), SITE(37950), t60945, uint32_t(1)); }); }), ({ const Value t60946[] = {(truthy(red_31902) ? G.VERM_3227 : element(G.WOOD4_3338, 1.0))}; call(f3_31899, undefined, t60946, uint32_t(1)); }), Value(Jmax(1.4, (0.4 * num(get(P15_31895, NM(265), SITE(37951))))))}; invoke(t60942, NM(276), SITE(37952), t60943, uint32_t(3)); }); });
(void)({ const Value t60947 = P15_31895; ({ const Value t60948[] = {listed({listed({Value((x_31896 - (pw_31906 * 0.66))), Value(y_31907)}), listed({Value((x_31896 - (pw_31906 * 0.36))), Value((y_31907 + 0.1)), Value((x_31896 - (pw_31906 * 0.2))), Value((y_31907 + (pw_31906 * 0.15)))}), listed({Value(x_31896), Value((y_31907 + (pw_31906 * 0.36))), Value((x_31896 + (pw_31906 * 0.2))), Value((y_31907 + (pw_31906 * 0.15)))}), listed({Value((x_31896 + (pw_31906 * 0.36))), Value((y_31907 + 0.1)), Value((x_31896 + (pw_31906 * 0.66))), Value(y_31907)}), listed({Value((x_31896 + (pw_31906 * 0.4))), Value((y_31907 - 0.5)), Value((x_31896 + (pw_31906 * 0.2))), Value((y_31907 - 0.1))}), listed({Value(x_31896), Value((y_31907 + (pw_31906 * 0.12))), Value((x_31896 - (pw_31906 * 0.2))), Value((y_31907 - 0.1))}), listed({Value((x_31896 - (pw_31906 * 0.4))), Value((y_31907 - 0.5)), Value((x_31896 - (pw_31906 * 0.66))), Value(y_31907)})}), tile_31904}; invoke(t60947, NM(513), SITE(37953), t60948, uint32_t(2)); }); });
if (truthy(({ const Value t60949 = get(o_31898, NM(65), SITE(37954)); !truthy(t60949) ? t60949 : Value(less(get(P15_31895, NM(265), SITE(37955)), Value(4.0), 1)); }))) {
{
(void)({ const Value t60950 = P15_31895; ({ const Value t60951[] = {Value((x_31896 - 1.5)), Value((y_31907 - 0.9)), Value(3.0), Value(0.9), ({ const Value t60952[] = {listed({Value(44.0), Value(40.0), Value(40.0)})}; call(f3_31899, undefined, t60952, uint32_t(1)); })}; invoke(t60950, NM(113), SITE(37956), t60951, uint32_t(5)); }); });
(void)({ const Value t60953 = P15_31895; ({ const Value t60954[] = {get(o_31898, NM(65), SITE(37957)), Value(x_31896), Value((y_31907 - 0.7)), Value(0.6), ({ const Value t60955 = K_31894; ({ const Value t60956[] = {({ const Value t60957 = get(K_31894, NM(192), SITE(37958)); ({ const Value t60958[] = {listed({Value(228.0), Value(188.0), Value(96.0)})}; invoke(t60957, NM(297), SITE(37959), t60958, uint32_t(1)); }); })}; invoke(t60955, NM(263), SITE(37960), t60956, uint32_t(1)); }); })}; invoke(t60953, NM(39), SITE(37961), t60954, uint32_t(5)); }); });
}
}
}
}
if (!equal(get(o_31898, NM(1686), SITE(37962)), Value(false))) {
{
(void)({ const Value t60959 = P15_31895; ({ const Value t60960[] = {Value((x_31896 - 0.9)), Value(0.0), Value(1.8), Value(0.9), ({ const Value t60961[] = {listed({Value(112.0), Value(118.0), Value(112.0)})}; call(f3_31899, undefined, t60961, uint32_t(1)); })}; invoke(t60959, NM(113), SITE(37963), t60960, uint32_t(5)); }); });
(void)({ const Value t60962 = P15_31895; ({ const Value t60963[] = {listed({listed({listed({Value((x_31896 - 1.1)), Value(0.0)}), listed({Value((x_31896 - 1.1)), Value(2.6)})}), listed({listed({Value((x_31896 + 1.1)), Value(0.0)}), listed({Value((x_31896 + 1.1)), Value(2.6)})})}), ({ const Value t60964[] = {element(G.WOOD4_3338, 1.0)}; call(f3_31899, undefined, t60964, uint32_t(1)); }), Value(1.5)}; invoke(t60962, NM(276), SITE(37964), t60963, uint32_t(3)); }); });
(void)({ const Value t60965[] = {K_31894, P15_31895, Value(x_31896), Value(2.2), Value(2.5), Value(0.9), ({ const Value t60966[] = {G.COPPER3_3340}; call(f3_31899, undefined, t60966, uint32_t(1)); }), made(SHAPE(570), {Value(0.5), Value(true), Value(false)})}; call(G.roof2_3251, undefined, t60965, uint32_t(8)); });
(void)({ const Value t60967[] = {K_31894, P15_31895, Value(x_31896), Value(1.0), Value(1.0), Value(4.6), Value(0.7), s2_31901}; call(G.steam_3291, undefined, t60967, uint32_t(8)); });
}
}
return undefined;
}
// function 105598
Value w3923(const Call& c) { (void)c;     Value e_33903 = c[0]; 
return get(get(e_33903, NM(1130), SITE(40244)), NM(158), SITE(40245));
}
// function 105701
Value w3956(const Call& c) { (void)c;   const Value o_33975 = c.fn->held_()[0]; const Value sc_33970 = c.fn->held_()[1];  Value e_34006 = c[0]; 
return listed({({ Value t65470 = ({ const Value t65468 = o_33975; ({ const Value t65469[] = {e_34006}; invoke(t65468, NM(7), SITE(40462), t65469, uint32_t(1)); }); }); add(t65470, Value((0.35 * num(get(e_34006, NM(139), SITE(40463)))))); }), Value(({ Value t65473 = add(get(e_34006, NM(203), SITE(40464)), Value(2230.0)); (num(t65473) - num(({ const Value t65471 = get(sc_33970, NM(4), SITE(40465)); ({ const Value t65472[] = {get(e_34006, NM(78), SITE(40466))}; invoke(t65471, NM(42), SITE(40467), t65472, uint32_t(1)); }); }))); }))});
}
// function 106143
Value w4013(const Call& c) { (void)c;   const Value S37_34241 = c.fn->held_()[0];  Value x_34271 = c[0]; Value o_34272 = c[1]; 
return ({ const Value t65843 = S37_34241; ({ const Value t65844[] = {o_34272}; invoke(t65843, NM(203), SITE(40824), t65844, uint32_t(1)); }); });
}
// function 106335
Value w4030(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_34401 = c.fn->held_()[0];   
Value z_34408 = ({ const Value t66051[] = {S37_34401}; call(G.wordSize_1417, undefined, t66051, uint32_t(1)); }); Value d_34409 = (truthy(get(S37_34401, NM(408), SITE(40951))) ? add(get(S37_34401, NM(153), SITE(40949)), Value(0.12)) : Value((num(get(S37_34401, NM(153), SITE(40950))) - 0.02))); double O2_34410 = (num(({ Value t66052 = get(S37_34401, NM(1017), SITE(40952)); add(t66052, get(S37_34401, NM(1018), SITE(40953))); })) / 2.0);
return listed({listed({Value(0.0), Value((num(get(S37_34401, NM(126), SITE(40954))) - 0.04)), Value(O2_34410), ({ Value t66055 = ({ const Value t66053 = S37_34401; ({ const Value t66054[] = {Value(O2_34410)}; invoke(t66053, NM(203), SITE(40955), t66054, uint32_t(1)); }); }); add(t66055, (truthy(get(S37_34401, NM(408), SITE(40957))) ? get(S37_34401, NM(153), SITE(40956)) : d_34409)); }), z_34408}), listed({Value(1.0), Value((num(({ Value t66056 = get(S37_34401, NM(126), SITE(40958)); add(t66056, get(S37_34401, NM(127), SITE(40959))); })) / 2.0)), Value((num(get(S37_34401, NM(1017), SITE(40960))) - 0.04)), add(({ const Value t66057 = S37_34401; ({ const Value t66058[] = {get(S37_34401, NM(1017), SITE(40961))}; invoke(t66057, NM(203), SITE(40962), t66058, uint32_t(1)); }); }), d_34409), z_34408})});
}
// lit7 107190
Value f4078(Value c2_34817, Value tint4_34780) { 
return listed({Value(({ Value t67115 = element(c2_34817, 0.0); (num(t67115) * num(element(tint4_34780, 0.0))); })), Value(({ Value t67116 = element(c2_34817, 1.0); (num(t67116) * num(element(tint4_34780, 1.0))); })), Value(({ Value t67117 = element(c2_34817, 2.0); (num(t67117) * num(element(tint4_34780, 2.0))); }))});
}
// hoop 107246
Value f4091(Value s0_34882, Value s1_34883, double d_34884, Value c0_34885, Value c1_34886, double u0_34887, double u1_34888, double m3_34889, double N8_34794, Value L3_34769, Value C6_34776, Value sc_34768, Value out10_34770) { Globals& G = *now_; if (missing(u0_34887)) u0_34887 = 0.0; if (missing(u1_34888)) u1_34888 = 1.0; if (missing(m3_34889)) m3_34889 = Jmax(2.0, Jround((N8_34794 * (u1_34888 - u0_34887)))); 
Value p_34890 = f4075(s0_34882, C6_34776, sc_34768, out10_34770); Value q2_34891 = f4075(s1_34883, C6_34776, sc_34768, out10_34770);
{ double j_34892 = 0.0;
for (; (j_34892 < m3_34889); (j_34892 = (j_34892 + 1.0))) {
{
Value a3_34893 = ({ const Value t67146[] = {Value(u0_34887), Value(u1_34888), Value((j_34892 / m3_34889))}; call(G.mix3_257, undefined, t67146, uint32_t(3)); }); Value b2_34894 = ({ const Value t67147[] = {Value(u0_34887), Value(u1_34888), Value(((j_34892 + 1.0) / m3_34889))}; call(G.mix3_257, undefined, t67147, uint32_t(3)); });
(void)({ const Value t67148 = L3_34769; ({ const Value t67149[] = {f4089(p_34890, a3_34893, Value(d_34884), out10_34770), f4089(q2_34891, a3_34893, Value(d_34884), out10_34770), f4089(q2_34891, b2_34894, Value(d_34884), out10_34770), f4089(p_34890, b2_34894, Value(d_34884), out10_34770), c0_34885, Value(18.0)}; invoke(t67148, NM(1663), SITE(41469), t67149, uint32_t(6)); }); });
}
} }
(void)({ c1_34886; undefined; });
return undefined;
}
// plate6 109803
Value f4157(Value X_35440, Value l_35441, Value o_35442, Value w_35443, Value out10_35325) { 
Value c2_35444 = listed({Value(156.0), Value(152.0), Value(142.0)});
(void)({ Value t67716 = listed({listed({Value((num(X_35440) - 0.12)), Value((num(o_35442) - 0.1))}), listed({add(add(X_35440, l_35441), Value(0.1)), Value((num(o_35442) - 0.08))}), listed({add(add(X_35440, l_35441), Value(0.08)), add(add(o_35442, w_35443), Value(0.1))}), listed({Value((num(X_35440) - 0.1)), add(add(o_35442, w_35443), Value(0.08))})}); f4147(t67716, listed({Value(86.0), Value(82.0), Value(76.0)}), 3.0, undefined, out10_35325); });
(void)f4147(listed({listed({X_35440, o_35442}), listed({add(X_35440, l_35441), add(o_35442, Value(0.05))}), listed({Value((num(add(X_35440, l_35441)) - 0.05)), add(o_35442, w_35443)}), listed({add(X_35440, Value(0.04)), Value((num(add(o_35442, w_35443)) - 0.04))})}), c2_35444, 4.0, undefined, out10_35325);
(void)({ Value t67717 = listed({add(X_35440, Value((num(l_35441) * 0.48))), o_35442}); Value t67718 = listed({add(X_35440, Value((num(l_35441) * 0.5))), add(o_35442, w_35443)}); f4148(t67717, t67718, 0.05, listed({Value(116.0), Value(112.0), Value(104.0)}), 5.0, MISSING, out10_35325); });
(void)({ Value t67719 = listed({add(X_35440, Value((num(l_35441) * 0.5))), add(o_35442, Value((num(w_35443) * 0.4)))}); Value t67720 = listed({add(X_35440, Value((num(l_35441) * 0.8))), add(o_35442, Value((num(w_35443) * 0.62)))}); f4148(t67719, t67720, 0.035, listed({Value(122.0), Value(118.0), Value(110.0)}), 5.0, MISSING, out10_35325); });
(void)({ Value t67721 = listed({add(X_35440, Value((num(l_35441) * 0.8))), add(o_35442, Value((num(w_35443) * 0.62)))}); Value t67722 = listed({add(X_35440, l_35441), add(o_35442, Value((num(w_35443) * 0.55)))}); f4148(t67721, t67722, 0.035, listed({Value(122.0), Value(118.0), Value(110.0)}), 5.0, MISSING, out10_35325); });
(void)({ Value t67723 = listed({listed({add(X_35440, Value((num(l_35441) * 0.1))), add(o_35442, Value((num(w_35443) * 0.2)))}), listed({add(X_35440, Value((num(l_35441) * 0.34))), add(o_35442, Value((num(w_35443) * 0.16)))}), listed({add(X_35440, Value((num(l_35441) * 0.3))), add(o_35442, Value((num(w_35443) * 0.6)))}), listed({add(X_35440, Value((num(l_35441) * 0.14))), add(o_35442, Value((num(w_35443) * 0.5)))})}); f4147(t67723, listed({Value(142.0), Value(137.0), Value(126.0)}), 5.0, undefined, out10_35325); });
return undefined;
}
// ww 109865
double f4164(Value X_35505) { Globals& G = *now_; 
return ({ double t67766 = (0.15 - (0.0011 * num(({ const Value t67765[] = {X_35505, Value(0.0), Value(86.0)}; call(G.clamp4_256, undefined, t67765, uint32_t(3)); })))); (t67766 + (0.035 * std::sin((num(X_35505) / 2.3)))); });
}
// canyon 110241
Value f4211(Value sc_35800, Value L3_35801, double S03_35802, Value len2_35803, Value line9_35804, Value at15_35805) { Globals& G = *now_; 
Value w_35806 = get(sc_35800, NM(4), SITE(41869));
if (truthy(({ const Value t68159 = ({ const Value t68151 = get(w_35806, NM(123), SITE(41870)); truthy(t68151) ? t68151 : Value(!equal(get(get(w_35806, NM(79), SITE(41871)), NM(50), SITE(41872)), TX(35))); }); truthy(t68159) ? t68159 : Value((({ Value t68156 = ({ const Value t68152[] = {w_35806, Value((S03_35802 - 1500.0))}; call(G.rimAt_3724, undefined, t68152, uint32_t(2)); }); Value t68157 = ({ const Value t68153[] = {w_35806, Value(S03_35802)}; call(G.rimAt_3724, undefined, t68153, uint32_t(2)); }); Value t68158 = ({ const Value t68154[] = {w_35806, Value((S03_35802 + (num(len2_35803) / 2.0)))}; call(G.rimAt_3724, undefined, t68154, uint32_t(2)); }); Jmax(Jmax(Jmax(num(t68156), num(t68157)), num(t68158)), num(({ const Value t68155[] = {w_35806, add(add(Value(S03_35802), len2_35803), Value(1500.0))}; call(G.rimAt_3724, undefined, t68155, uint32_t(2)); }))); }) < 0.04)); }))) {
return undefined;
}
Value sd_35807 = get(w_35806, NM(137), SITE(41873)); double N8_35808 = (less(len2_35803, Value(100.0), 1) ? Jround((num(len2_35803) / 80.0)) : 2.0); double STEP16_35809 = (num(len2_35803) / N8_35808); Value P15_35810 = Value(array());
{ double i_35811 = (-1.0);
for (; (i_35811 <= (N8_35808 + 1.0)); (i_35811 = (i_35811 + 1.0))) {
(void)({ const Value t68161 = P15_35810; ({ const Value t68162[] = {({ const Value t68163[] = {Value((S03_35802 + (i_35811 * STEP16_35809)))}; call(line9_35804, undefined, t68163, uint32_t(1)); })}; invoke(t68161, NM(2), SITE(41874), t68162, uint32_t(1)); }); });
} }
for (Walk t68164(listed({Value((-1.0)), Value(1.0)})); t68164.next();) { Value side7_35812 = t68164.now();
{

Value cols3_35814 = ({ const Value t68165 = P15_35810; ({ const Value t68166[] = {Value(function(w4213, "", 1, {side7_35812, sd_35807, sc_35800, at15_35805}, 2))}; invoke(t68165, NM(16), SITE(41875), t68166, uint32_t(1)); }); });
{ double i_35848 = 1.0;
for (; (i_35848 <= N8_35808); (i_35848 = (i_35848 + 1.0))) {
{
Value a2_35849 = element(cols3_35814, i_35848); Value b_35850 = element(cols3_35814, (i_35848 + 1.0));
if ((less(get(a2_35849, NM(664), SITE(41876)), Value(0.02), 0) && less(get(b_35850, NM(664), SITE(41877)), Value(0.02), 0))) {
continue;
}
{ Box* j_35851 = box(Value(0.0));
for (bool t68168 = false;; t68168 = true) { if (t68168) { j_35851 = box(j_35851->v); (j_35851->v = Value((num(j_35851->v) + 1.0)));
 } if (!({ Value t68169 = add(j_35851->v, Value(1.0)); less(t68169, lengthOf(G.BEDS_3720, SITE(41878)), 0); })) break;
{
Value q2_35853 = listed({listed({get(a2_35849, NM(204), SITE(41879)), Value(0.0)}), listed({get(b_35850, NM(204), SITE(41880)), Value(0.0)}), listed({get(b_35850, NM(204), SITE(41881)), Value(1.0)}), listed({get(a2_35849, NM(204), SITE(41882)), Value(0.0)}), listed({get(b_35850, NM(204), SITE(41883)), Value(1.0)}), listed({get(a2_35849, NM(204), SITE(41884)), Value(1.0)})});
for (Walk t68170((less(side7_35812, Value(0.0), 0) ? listed({Value(2.0), Value(1.0), Value(0.0), Value(5.0), Value(4.0), Value(3.0)}) : listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}))); t68170.next();) { Value n3_35859 = t68170.now();
{
const Value t68171 = listOf(element(q2_35853, n3_35859)); Value l_35860 = element(t68171, 0.0); Value last4_35861 = element(t68171, 1.0); Value c2_35862 = f4216(l_35860, last4_35861, j_35851);
(void)({ const Value t68172 = L3_35801; ({ Arr* t68173 = array(6); t68173->push(get(element(l_35860, add(j_35851->v, last4_35861)), NM(254), SITE(41885))); t68173->push(c2_35862); t68173->push(Value(0.0)); spread(t68173, get(element(l_35860, add(j_35851->v, last4_35861)), NM(4), SITE(41886))); t68173->push(c2_35862); t68173->push(Value(1.0)); const Value t68173r = invoke(t68172, NM(477), SITE(41887), t68173->a, uint32_t(t68173->n)); keep(t68173); t68173r; }); });
}
}
}
} }
}
} }
}
}
(void)f4218(sc_35800, L3_35801, S03_35802, len2_35803, line9_35804, at15_35805);
return undefined;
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
// function 112805
Value w4314(const Call& c) { (void)c;   const Value bb_36556 = c.fn->held_()[0]; Box* B13_36536 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* D10_36537 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value o_36551 = c.fn->held_()[3]; const Value r4_36545 = c.fn->held_()[4]; const Value rise_36552 = c.fn->held_()[5]; const Value rear2_36554 = c.fn->held_()[6];  Value q3_36569 = c[0]; 
return listed({element(q3_36569, 0.0), element(q3_36569, 1.0), Value(f4312(element(q3_36569, 1.0), B13_36536, D10_36537, o_36551, r4_36545, rise_36552, rear2_36554))});
}
// skin3 112903
Value f4344(Value p_36713, Value b_36714, Value n3_36715, Value c2_36716, Value U2_36514, Box* over23_36542, Value s2_36524, Value f3_36502, Value V5_36506, Box* at15_36530) { Globals& G = *now_; 
Value l_36717 = ({ const Value t69981[] = {p_36713}; call(G.pieces2_3807, undefined, t69981, uint32_t(1)); }); Value gone2_36718 = Value(array());
for (Walk t69982(f4343(b_36714, over23_36542, s2_36524, f3_36502)); t69982.next();) { Value q2_36720 = t69982.now();
{
const Value t69984 = listOf(({ const Value t69983[] = {l_36717, q2_36720}; call(G.without3_3806, undefined, t69983, uint32_t(2)); })); Value a2_36721 = element(t69984, 0.0); Value g_36722 = element(t69984, 1.0);
(void)(l_36717 = a2_36721);
(void)({ const Value t69985 = gone2_36718; ({ Arr* t69986 = array(1); spread(t69986, g_36722); const Value t69986r = invoke(t69985, NM(2), SITE(43392), t69986->a, uint32_t(t69986->n)); keep(t69986); t69986r; }); });
}
}
Value z_36719 = Value(function(w4345, "z", 1, {b_36714}, 2));
for (Walk t69987(l_36717); t69987.next();) { Value q2_36724 = t69987.now();
(void)({ Value t69990 = ({ const Value t69988 = q2_36724; ({ const Value t69989[] = {z_36719}; invoke(t69988, NM(16), SITE(43393), t69989, uint32_t(1)); }); }); f4342(t69990, G.SKIN7_3814, c2_36716, n3_36715, U2_36514, undefined, V5_36506, at15_36530); });
}
for (Walk t69991(gone2_36718); t69991.next();) { Value q2_36725 = t69991.now();
(void)({ Value t69994 = ({ const Value t69992 = q2_36725; ({ const Value t69993[] = {z_36719}; invoke(t69992, NM(16), SITE(43394), t69993, uint32_t(1)); }); }); f4342(t69994, G.PLAIN5_3817, c2_36716, n3_36715, undefined, undefined, V5_36506, at15_36530); });
}
return undefined;
}
// function 112977
Value w4355(const Call& c) { (void)c;     Value v_36790 = c[0]; 
return element(v_36790, 1.0);
}
// ring7 113553
Value f4449(double more8_37339, double y_37340, double n3_37327, double cx_37328, Value at15_37324, Value f3_37323, double cb_37329) { 
return ({ const Value t70772 = global(NM(175), SITE(44063)); ({ const Value t70773[] = {made(SHAPE(12), {Value(n3_37327)}), Value(function(w4450, "", 2, {Value(n3_37327), Value(more8_37339), Value(cx_37328), at15_37324, f3_37323, Value(y_37340), Value(cb_37329)}, 2))}; invoke(t70772, NM(131), SITE(44064), t70773, uint32_t(2)); }); });
}
// function 115150
Value w4572(const Call& c) { Globals& G = *now_; (void)c;   const Value A3_38126 = c.fn->held_()[0];  Value v_38151 = c[0]; 
return ({ const Value t72486[] = {add(v_38151, Value((0.25 * num(({ const Value t72487 = get(get(get(A3_38126, NM(1130), SITE(45172)), NM(192), SITE(45173)), NM(224), SITE(45174)); truthy(t72487) ? t72487 : Value(0.0); }))))), Value(0.12), Value(1.0)}; call(G.clamp4_256, undefined, t72486, uint32_t(3)); });
}
// lines2 115269
Value f4592(Value sc_38231, Value L3_38232, Value at15_38233, Value out10_38234) { Globals& G = *now_; 
Value w_38235 = get(sc_38231, NM(4), SITE(45257)); Value land2_38236 = get(sc_38231, NM(79), SITE(45258)); Value V5_38237 = Value(array()); Value S03_38238 = get(out10_38234, NM(78), SITE(45259)); Value S110_38239 = add(S03_38238, get(out10_38234, NM(59), SITE(45260)));
if (truthy(({ const Value t72592 = get(land2_38236, NM(996), SITE(45261)); truthy(t72592) ? t72592 : get(get(w_38235, NM(79), SITE(45262)), NM(996), SITE(45263)); }))) {
return undefined;
}
for (Walk t72593(listed({Value(true), Value(false)})); t72593.next();) { Value pole2_38240 = t72593.now();
{
double gap3_38241 = (truthy(pole2_38240) ? 46.0 : 300.0); double z_38242 = (truthy(pole2_38240) ? 59.0 : 150.0);
{ double i_38251 = (std::floor((num(S03_38238) / gap3_38241)) - 1.0);
for (; less(Value((i_38251 * gap3_38241)), S110_38239, 0); (i_38251 = (i_38251 + 1.0))) {
{
Value a2_38252 = f4593(i_38251, w_38235, gap3_38241, pole2_38240, sc_38231, land2_38236, z_38242, out10_38234);
if (((!truthy(a2_38252) || less(get(a2_38252, NM(114), SITE(45264)), S03_38238, 0)) || less(get(a2_38252, NM(114), SITE(45265)), S110_38239, 3))) {
continue;
}
Value b_38253 = f4593((i_38251 + 1.0), w_38235, gap3_38241, pole2_38240, sc_38231, land2_38236, z_38242, out10_38234);
if ((!truthy(b_38253) && !truthy(f4593((i_38251 - 1.0), w_38235, gap3_38241, pole2_38240, sc_38231, land2_38236, z_38242, out10_38234)))) {
continue;
}
Value P15_38254 = ({ Obj* t72595 = object(2); copyInto(t72595, get(a2_38252, NM(254), SITE(45266))); t72595->put(NM(221), get(a2_38252, NM(203), SITE(45267))); Value{t72595}; });
if (truthy(pole2_38240)) {
{
Value col_38255 = ({ const Value t72596 = sc_38231; ({ const Value t72597[] = {G.WOOD5_3920, Value(0.3)}; invoke(t72596, NM(310), SITE(45268), t72597, uint32_t(2)); }); }); double T5_38256 = 8.5;
(void)({ const Value t72598 = sc_38231; ({ const Value t72599[] = {L3_38232, P15_38254, at15_38233, get(a2_38252, NM(143), SITE(45269)), Value(0.26), Value(T5_38256), Value(0.26), col_38255}; invoke(t72598, NM(1031), SITE(45270), t72599, uint32_t(8)); }); });
(void)({ const Value t72600 = sc_38231; ({ const Value t72601[] = {L3_38232, P15_38254, at15_38233, get(a2_38252, NM(143), SITE(45271)), Value(1.9), Value(0.12), Value(0.12), col_38255, Value((T5_38256 * 0.93))}; invoke(t72600, NM(1031), SITE(45272), t72601, uint32_t(9)); }); });
if (truthy(b_38253)) {
for (Walk t72602(listed({listed({Value((-0.85)), Value(0.945)}), listed({Value(0.85), Value(0.945)}), listed({Value(0.0), Value(0.88)})})); t72602.next();) { const Value t72603 = listOf(t72602.now()); Value v_38257 = element(t72603, 0.0); Value y_38258 = element(t72603, 1.0);
(void)({ Value t72608 = ({ const Value t72604[] = {sc_38231, out10_38234, get(a2_38252, NM(114), SITE(45273)), add(get(a2_38252, NM(143), SITE(45274)), v_38257), ({ Value t72605 = get(a2_38252, NM(203), SITE(45275)); add(t72605, Value((T5_38256 * num(y_38258)))); })}; call(G.place5_3927, undefined, t72604, uint32_t(5)); }); f4589(V5_38237, t72608, ({ const Value t72606[] = {sc_38231, out10_38234, get(b_38253, NM(114), SITE(45276)), add(get(b_38253, NM(143), SITE(45277)), v_38257), ({ Value t72607 = get(b_38253, NM(203), SITE(45278)); add(t72607, Value((T5_38256 * num(y_38258)))); })}; call(G.place5_3927, undefined, t72606, uint32_t(5)); }), Value(0.5), 5.0); });
}
}
}
} else {
{
double f3_38259 = (num(get(a2_38252, NM(203), SITE(45279))) - 1.0); Value e_38260 = listed({({ Value t72611 = get(P15_38254, NM(7), SITE(45280)); add(t72611, Value(({ Value t72610 = get(P15_38254, NM(160), SITE(45281)); (num(t72610) * num(({ const Value t72609[] = {get(a2_38252, NM(254), SITE(45282)), get(a2_38252, NM(143), SITE(45283))}; call(G.bow2_3475, undefined, t72609, uint32_t(2)); }))); }))); }), Value((f3_38259 - num(get(out10_38234, NM(8), SITE(45284))))), ({ Value t72614 = get(P15_38254, NM(139), SITE(45285)); add(t72614, Value(({ Value t72613 = get(P15_38254, NM(146), SITE(45286)); (num(t72613) * num(({ const Value t72612[] = {get(a2_38252, NM(254), SITE(45287)), get(a2_38252, NM(143), SITE(45288))}; call(G.bow2_3475, undefined, t72612, uint32_t(2)); }))); }))); })}); double T5_38261 = 46.0;
for (Walk t72615(listed({listed({get(P15_38254, NM(160), SITE(45289)), get(P15_38254, NM(146), SITE(45290))}), listed({get(P15_38254, NM(146), SITE(45291)), Value((-num(get(P15_38254, NM(160), SITE(45292)))))})})); t72615.next();) { const Value t72616 = listOf(t72615.now()); Value dx_38262 = element(t72616, 0.0); Value dz_38263 = element(t72616, 1.0);
{
double r_38264 = 8.6;
(void)({ const Value t72617[] = {V5_38237, f4594((-1.0), 0.0, e_38260, dx_38262, r_38264, dz_38263), f4594(1.0, 0.0, e_38260, dx_38262, r_38264, dz_38263), f4594(1.0, T5_38261, e_38260, dx_38262, r_38264, dz_38263), f4594((-1.0), T5_38261, e_38260, dx_38262, r_38264, dz_38263), element(G.PYLON_3924, 0.0), Value(0.0), element(G.PYLON_3924, 1.0), Value(1.0)}; call(G.quad_3926, undefined, t72617, uint32_t(9)); });
}
}
if (truthy(b_38253)) {
for (Walk t72618(listed({listed({Value((-6.0)), Value(27.0)}), listed({Value(6.0), Value(27.0)}), listed({Value((-8.0)), Value(33.0)}), listed({Value(8.0), Value(33.0)}), listed({Value((-5.0)), Value(39.0)}), listed({Value(5.0), Value(39.0)}), listed({Value(0.0), Value(44.0)})})); t72618.next();) { const Value t72619 = listOf(t72618.now()); Value v_38268 = element(t72619, 0.0); Value y_38269 = element(t72619, 1.0);
(void)({ Value t72622 = ({ const Value t72620[] = {sc_38231, out10_38234, get(a2_38252, NM(114), SITE(45293)), add(get(a2_38252, NM(143), SITE(45294)), v_38268), add(get(a2_38252, NM(203), SITE(45295)), y_38269)}; call(G.place5_3927, undefined, t72620, uint32_t(5)); }); f4589(V5_38237, t72622, ({ const Value t72621[] = {sc_38231, out10_38234, get(b_38253, NM(114), SITE(45296)), add(get(b_38253, NM(143), SITE(45297)), v_38268), add(get(b_38253, NM(203), SITE(45298)), y_38269)}; call(G.place5_3927, undefined, t72621, uint32_t(5)); }), Value(7.5), 10.0); });
}
}
}
}
}
} }
}
}
(void)({ const Value t72623[] = {sc_38231, out10_38234, V5_38237}; call(G.hang_3925, undefined, t72623, uint32_t(3)); });
return undefined;
}
// function 118576
Value w4662(const Call& c) { (void)c;   const double reach8_38695 = num(c.fn->held_()[0]); const Value plan9_38686 = c.fn->held_()[1]; const Value from3_38688 = c.fn->held_()[2]; const Value len2_38687 = c.fn->held_()[3];  Value dir_38706 = c[0]; 
Value l_38707 = Value(array());
{ double d_38708 = 0.0;
for (; (d_38708 < reach8_38695); (void)(d_38708 = (d_38708 + 0.5))) {
(void)({ const Value t73160 = l_38707; ({ const Value t73161[] = {Value(std::fabs(({ Value t73166 = ({ const Value t73162[] = {({ Value t73163 = (less(dir_38706, Value(0.0), 1) ? from3_38688 : len2_38687); add(t73163, Value((num(dir_38706) * (d_38708 + 0.5)))); })}; call(plan9_38686, undefined, t73162, uint32_t(1)); }); (num(t73166) - num(({ const Value t73164[] = {({ Value t73165 = (less(dir_38706, Value(0.0), 1) ? from3_38688 : len2_38687); add(t73165, Value((num(dir_38706) * d_38708))); })}; call(plan9_38686, undefined, t73164, uint32_t(1)); }))); })))}; invoke(t73160, NM(2), SITE(45606), t73161, uint32_t(1)); }); });
} }
return l_38707;
}
// weld 118613
Value w4676(const Call& c) { Globals& G = *now_; (void)c;     Value c2_38742 = c[0]; const Value t73203 = c[1]; needObject(t73203); Value own9_38743 = get(t73203, NM(125), SITE(45629)); Value S37_38744 = get(t73203, NM(766), SITE(45630)); Value high4_38745 = get(t73203, NM(455), SITE(45631)); Value A3_38746 = get(t73203, NM(115), SITE(45632)); Value ends4_38747 = get(t73203, NM(533), SITE(45633)); Value len2_38748 = get(t73203, NM(59), SITE(45634)); Value base10_38749 = get(t73203, NM(119), SITE(45635)); Value belt2_38750 = get(t73203, NM(812), SITE(45636)); Value body3_38751 = get(t73203, NM(6), SITE(45637)); Value trim_38752 = get(t73203, NM(611), SITE(45638)); Value two8_38753 = get(t73203, NM(529), SITE(45639)); Value edge5_38754 = get(t73203, NM(208), SITE(45640)); Value first3_38755 = get(t73203, NM(486), SITE(45641)); Value last4_38756 = get(t73203, NM(1311), SITE(45642)); Value pipe6_38757 = get(t73203, NM(898), SITE(45643)); Value cuts2_38758 = get(t73203, NM(1394), SITE(45644)); Value joints_38759 = get(t73203, NM(1846), SITE(45645)); Value low9_38760 = get(t73203, NM(479), SITE(45646)); 
Value im_38761 = ({ const Value t73204 = c2_38742; ({ const Value t73205[] = {Value(0.0), Value(0.0), S37_38744, high4_38745}; invoke(t73204, NM(592), SITE(45647), t73205, uint32_t(4)); }); }); Value D10_38762 = get(im_38761, NM(587), SITE(45648)); Value body__38767 = f4680(body3_38751); Value trim__38768 = ({ const Value t73206 = trim_38752; !truthy(t73206) ? t73206 : f4680(trim_38752); });



if (truthy(low9_38760)) {
{ double X_38826 = Jmax(0.0, std::floor(num(f4678(Value(0.0), A3_38746))));
for (; ({ double t73208 = X_38826; less(Value(t73208), f4678(Value(48.0), A3_38746), 0); }); (X_38826 = (X_38826 + 1.0))) {
{
Value b_38827 = ({ const Value t73209[] = {Value(({ double t73211 = ({ double t73210 = X_38826; (t73210 - num(get(A3_38746, NM(7), SITE(45649)))); }); (t73211 / num(get(A3_38746, NM(164), SITE(45650)))); }))}; call(low9_38760, undefined, t73209, uint32_t(1)); });
if (equal(b_38827, null)) {
continue;
}
double q2_38828 = ({ double t73212 = X_38826; f4677(Value(t73212), f4679(add(b_38827, Value(1.6)), A3_38746), high4_38745, S37_38744); });
if (less(element(D10_38762, (q2_38828 + 3.0)), Value(200.0), 0)) {
continue;
}
{ double Y_38829 = std::ceil(f4679(add(b_38827, Value(1.0)), A3_38746));
for (; ({ double t73214 = Y_38829; (t73214 < Jmin(num(high4_38745), f4679(Value((num(base10_38749) - 3.0)), A3_38746))); }); (Y_38829 = (Y_38829 + 1.0))) {
{
double i_38830 = (({ double t73215 = (Y_38829 * num(S37_38744)); (t73215 + X_38826); }) * 4.0);
(void)({ const Value t73216 = element(D10_38762, q2_38828); put(D10_38762, Value(i_38830), t73216); t73216; });
(void)({ const Value t73217 = element(D10_38762, (q2_38828 + 1.0)); put(D10_38762, Value((i_38830 + 1.0)), t73217); t73217; });
(void)({ const Value t73218 = element(D10_38762, (q2_38828 + 2.0)); put(D10_38762, Value((i_38830 + 2.0)), t73218); t73218; });
(void)({ const double t73219 = 255.0; put(D10_38762, Value((i_38830 + 3.0)), Value(t73219)); t73219; });
}
} }
}
} }
}
for (Walk t73220(cuts2_38758); t73220.next();) { const Value t73221 = listOf(t73220.now()); Value z0_38831 = element(t73221, 0.0); Value z1_38832 = element(t73221, 1.0); Value y02_38833 = element(t73221, 2.0); Value y12_38834 = element(t73221, 3.0);
{
Value a2_38836 = f4690(z0_38831, (-1.0), y02_38833, y12_38834, trim__38768, two8_38753, body__38767, D10_38762, A3_38746, high4_38745, S37_38744); Value b_38837 = f4690(z1_38832, 1.0, y02_38833, y12_38834, trim__38768, two8_38753, body__38767, D10_38762, A3_38746, high4_38745, S37_38744);
if ((!truthy(a2_38836) && !truthy(b_38837))) {
continue;
}
{ double Y_38847 = std::ceil(f4679(y12_38834, A3_38746));
for (; ({ double t73223 = Y_38847; (t73223 < f4679(y02_38833, A3_38746)); }); (Y_38847 = (Y_38847 + 1.0))) {
{
Value n3_38848 = ({ const Value t73224[] = {Value(Jround(((({ double t73226 = ({ Value t73225 = get(A3_38746, NM(8), SITE(45651)); (num(t73225) - Y_38847); }); (t73226 / num(get(A3_38746, NM(164), SITE(45652)))); }) - num(y02_38833)) * 2.0))), Value(0.0), Value((std::ceil(((num(y12_38834) - num(y02_38833)) * 2.0)) - 1.0))}; call(G.clamp4_256, undefined, t73224, uint32_t(3)); }); double X02_38849 = Jround(num(f4678(z0_38831, A3_38746))); double X12_38850 = Jround(num(f4678(z1_38832, A3_38746)));
{ double X_38851 = X02_38849;
for (; (X_38851 <= X12_38850); (X_38851 = (X_38851 + 1.0))) {
{
double i_38852 = (({ double t73228 = (Y_38847 * num(S37_38744)); (t73228 + X_38851); }) * 4.0); double u_38853 = ((X_38851 - X02_38849) / (X12_38850 - X02_38849));
if (less(element(D10_38762, (i_38852 + 3.0)), Value(120.0), 0)) {
continue;
}
{ double e_38854 = 0.0;
for (; (e_38854 < 3.0); (e_38854 = (e_38854 + 1.0))) {
(void)({ double t73236 = (i_38852 + e_38854); ({ const Value t73235 = ({ const Value t73230[] = {element(({ Value t73232 = ({ const Value t73231 = a2_38836; truthy(t73231) ? t73231 : b_38837; }); element(t73232, e_38854); }), n3_38848), element(({ Value t73234 = ({ const Value t73233 = b_38837; truthy(t73233) ? t73233 : a2_38836; }); element(t73234, e_38854); }), n3_38848), Value(u_38853)}; call(G.mix3_257, undefined, t73230, uint32_t(3)); }); put(D10_38762, Value(t73236), t73235); t73235; }); });
} }
(void)({ const double t73237 = 255.0; put(D10_38762, Value((i_38852 + 3.0)), Value(t73237)); t73237; });
}
} }
}
} }
}
}
{ Value y_38855 = base10_38749;
for (; ({ Value t73240 = y_38855; less(t73240, add(belt2_38750, Value((truthy(own9_38743) ? 60.0 : 0.0))), 0); }); (void)(y_38855 = ({ Value t73238 = y_38855; add(t73238, Value((1.0 / num(get(A3_38746, NM(164), SITE(45653)))))); }))) {
{
Value a2_38856 = ({ const Value t73241[] = {y_38855}; call(first3_38755, undefined, t73241, uint32_t(1)); }); Value b_38857 = ({ const Value t73242[] = {y_38855}; call(last4_38756, undefined, t73242, uint32_t(1)); });
if (equal(a2_38856, null)) {
continue;
}
Value z0_38858 = (({ Value t73244 = y_38855; less(t73244, element(pipe6_38757, 1.0), 0); }) ? Value(({ Value t73243 = add(a2_38856, Value(2.0)); Jmax(num(t73243), num(add(element(pipe6_38757, 0.0), Value(1.0)))); })) : add(a2_38856, Value(2.0)));
(void)({ Value t73246 = y_38855; f4683((-1.0), z0_38858, t73246, ({ Value t73245 = f4678(z0_38858, A3_38746); f4677(t73245, f4679(y_38855, A3_38746), high4_38745, S37_38744); }), D10_38762, high4_38745, S37_38744, A3_38746); });
(void)({ double t73248 = (num(b_38857) - 2.0); Value t73249 = add(len2_38748, Value(1.0)); Value t73250 = y_38855; f4683(t73248, t73249, t73250, ({ Value t73247 = f4678(Value((num(b_38857) - 2.0)), A3_38746); f4677(t73247, f4679(y_38855, A3_38746), high4_38745, S37_38744); }), D10_38762, high4_38745, S37_38744, A3_38746); });
}
} }
Value one9_38774 = listed({Value(0.0)});
for (Walk t73251(ends4_38747); t73251.next();) { Value q2_38872 = t73251.now();
{
double N8_38873 = std::floor((num(get(edge5_38754, NM(455), SITE(45654))) - num(base10_38749))); Value l_38874 = Value(array());
{ double n3_38883 = 0.0;
for (; (n3_38883 < N8_38873); (n3_38883 = (n3_38883 + 1.0))) {
{
Value y_38884 = add(add(base10_38749, Value(n3_38883)), Value(0.5)); Value z_38885 = ({ const Value t73253 = q2_38872; ({ const Value t73254[] = {y_38884}; invoke(t73253, NM(516), SITE(45655), t73254, uint32_t(1)); }); }); Value x_38886 = ({ const Value t73255 = q2_38872; ({ const Value t73256[] = {y_38884}; invoke(t73255, NM(326), SITE(45656), t73256, uint32_t(1)); }); }); Value p_38887 = f4681(y_38884, trim__38768, two8_38753, body__38767); Value r_38888 = Value(array()); Value s2_38889 = Value(array());
{ double d2_38892 = 1.0;
for (; (d2_38892 < 6.0); (void)(d2_38892 = (d2_38892 + 0.5))) {
{
(void)({ const Value t73258 = r_38888; ({ const Value t73259[] = {Value(({ Value t73263 = ({ Value t73261 = element(get(q2_38872, NM(7), SITE(45657)), 0.0); add(t73261, Value(({ double t73260 = (num(x_38886) - d2_38892); (t73260 * num(get(q2_38872, NM(164), SITE(45658)))); }))); }); f4677(t73263, ({ Value t73262 = get(q2_38872, NM(8), SITE(45659)); (num(t73262) - (num(y_38884) * num(get(q2_38872, NM(164), SITE(45660))))); }), high4_38745, S37_38744); }))}; invoke(t73258, NM(2), SITE(45661), t73259, uint32_t(1)); }); });
(void)({ const Value t73264 = s2_38889; ({ const Value t73265[] = {Value(({ Value t73267 = f4678(add(z_38885, Value(({ Value t73266 = get(q2_38872, NM(145), SITE(45662)); (num(t73266) * d2_38892); }))), A3_38746); f4677(t73267, f4679(y_38884, A3_38746), high4_38745, S37_38744); }))}; invoke(t73264, NM(2), SITE(45663), t73265, uint32_t(1)); }); });
}
} }
Value a2_38890 = f4684(r_38888, p_38887, undefined, D10_38762); Value b_38891 = f4684(s2_38889, p_38887, undefined, D10_38762);
(void)({ const Value t73268 = l_38874; ({ const Value t73269[] = {(truthy(({ const Value t73272 = a2_38890; !truthy(t73272) ? t73272 : b_38891; })) ? ({ const Value t73270 = a2_38890; ({ const Value t73271[] = {Value(function(w4695, "", 2, {b_38891}, 2))}; invoke(t73270, NM(16), SITE(45664), t73271, uint32_t(1)); }); }) : null)}; invoke(t73268, NM(2), SITE(45665), t73269, uint32_t(1)); }); });
}
} }
Value d_38875 = f4685(l_38874, 4.0);
if (!truthy(d_38875)) {
continue;
}
double near13_38876 = 20.0; double far7_38877 = 30.0; Value W22_38878 = ({ const Value t73273[] = {Value(257.0)}; construct(global(NM(451), SITE(45666)), t73273, uint32_t(1)); });
{ double i_38896 = 0.0;
for (; (i_38896 < 257.0); (i_38896 = (i_38896 + 1.0))) {
(void)({ double t73277 = i_38896; ({ const double t73276 = (0.5 * num(({ const Value t73275[] = {Value((i_38896 / 256.0))}; call(G.soft8_4012, undefined, t73275, uint32_t(1)); }))); put(W22_38878, Value(t73277), Value(t73276)); t73276; }); });
} }
Value more8_38881 = ({ const Value t73278 = get(q2_38872, NM(7), SITE(45667)); ({ const Value t73279[] = {Value(function(w4698, "", 1, {q2_38872}, 2))}; invoke(t73278, NM(16), SITE(45668), t73279, uint32_t(1)); }); });
{ double Y_38899 = std::ceil(({ Value t73282 = get(q2_38872, NM(8), SITE(45669)); (num(t73282) - ({ Value t73281 = add(base10_38749, Value(N8_38873)); (num(t73281) * num(get(q2_38872, NM(164), SITE(45670)))); })); }));
for (; ({ double t73284 = Y_38899; (t73284 < ({ Value t73283 = get(q2_38872, NM(8), SITE(45671)); (num(t73283) - (num(base10_38749) * num(get(q2_38872, NM(164), SITE(45672))))); })); }); (Y_38899 = (Y_38899 + 1.0))) {
{
double y_38900 = ({ double t73286 = ({ Value t73285 = get(q2_38872, NM(8), SITE(45673)); (num(t73285) - Y_38899); }); (t73286 / num(get(q2_38872, NM(164), SITE(45674)))); }); Value n3_38901 = ({ const Value t73287[] = {Value(std::floor((y_38900 - num(base10_38749)))), Value(0.0), Value((N8_38873 - 1.0))}; call(G.clamp4_256, undefined, t73287, uint32_t(3)); });
if (!f4696(n3_38901, d_38875)) {
continue;
}
Value x_38902 = ({ const Value t73288 = q2_38872; ({ const Value t73289[] = {Value(y_38900)}; invoke(t73288, NM(326), SITE(45675), t73289, uint32_t(1)); }); }); Value p_38903 = f4681(Value(y_38900), trim__38768, two8_38753, body__38767); double a2_38904 = Jmax(0.0, ({ double t73290 = (num(x_38902) - near13_38876); (t73290 * num(get(q2_38872, NM(164), SITE(45676)))); })); double b_38905 = ({ Value t73291 = add(x_38902, Value(4.0)); (num(t73291) * num(get(q2_38872, NM(164), SITE(45677)))); });
for (Walk t73292(listed({Value(1.0), Value((-1.0))})); t73292.next();) { Value s2_38906 = t73292.now();
{ double v_38907 = std::floor(a2_38904);
for (; (v_38907 < b_38905); (v_38907 = (v_38907 + 1.0))) {
{
double X_38908 = Jround(num(({ Value t73294 = element(get(q2_38872, NM(7), SITE(45678)), 0.0); add(t73294, Value((num(s2_38906) * v_38907))); })));
if (({ double t73295 = std::fabs((X_38908 - num(element(get(q2_38872, NM(7), SITE(45679)), 0.0)))); (t73295 >= (num(get(q2_38872, NM(371), SITE(45680))) - 1.0)); })) {
break;
}
(void)({ double t73297 = (((Y_38899 * num(S37_38744)) + X_38908) * 4.0); Value t73298 = f4697(((num(x_38902) - ({ double t73296 = v_38907; (t73296 / num(get(q2_38872, NM(164), SITE(45681)))); })) / near13_38876), W22_38878); f4694(t73297, t73298, d_38875, n3_38901, p_38903, more8_38881, (less(Value(y_38900), add(belt2_38750, Value(3.0)), 1) ? 0.5 : 0.16), one9_38774, D10_38762); });
}
} }
}
}
} }
Value neg_38882 = ({ const Value t73299 = d_38875; ({ const Value t73300[] = {Value(function(w4699, "", 1, {}, 2))}; invoke(t73299, NM(16), SITE(45682), t73300, uint32_t(1)); }); });
{ double Y_38911 = std::ceil(f4679(add(base10_38749, Value(N8_38873)), A3_38746));
for (; ({ double t73302 = Y_38911; (t73302 < f4679(base10_38749, A3_38746)); }); (Y_38911 = (Y_38911 + 1.0))) {
{
double y_38912 = ({ double t73304 = ({ Value t73303 = get(A3_38746, NM(8), SITE(45683)); (num(t73303) - Y_38911); }); (t73304 / num(get(A3_38746, NM(164), SITE(45684)))); }); Value n3_38913 = ({ const Value t73305[] = {Value(std::floor((y_38912 - num(base10_38749)))), Value(0.0), Value((N8_38873 - 1.0))}; call(G.clamp4_256, undefined, t73305, uint32_t(3)); });
if (!f4696(n3_38913, d_38875)) {
continue;
}
Value z_38914 = ({ const Value t73306 = q2_38872; ({ const Value t73307[] = {Value(y_38912)}; invoke(t73306, NM(516), SITE(45685), t73307, uint32_t(1)); }); }); Value p_38915 = f4681(Value(y_38912), trim__38768, two8_38753, body__38767); Value a2_38916 = f4678(Value((less(get(q2_38872, NM(145), SITE(45686)), Value(0.0), 1) ? (num(z_38914) - 4.0) : (num(z_38914) - far7_38877))), A3_38746); Value b_38917 = f4678((less(get(q2_38872, NM(145), SITE(45687)), Value(0.0), 1) ? add(z_38914, Value(far7_38877)) : add(z_38914, Value(4.0))), A3_38746);
{ double X_38918 = Jmax(0.0, std::floor(num(a2_38916)));
for (; (X_38918 < Jmin(num(S37_38744), num(b_38917))); (X_38918 = (X_38918 + 1.0))) {
(void)({ double t73313 = (({ double t73309 = (Y_38911 * num(S37_38744)); (t73309 + X_38918); }) * 4.0); Value t73314 = f4697((({ double t73312 = (({ double t73311 = ({ double t73310 = X_38918; (t73310 - num(get(A3_38746, NM(7), SITE(45688)))); }); (t73311 / num(get(A3_38746, NM(164), SITE(45689)))); }) - num(z_38914)); (t73312 * num(get(q2_38872, NM(145), SITE(45690)))); }) / far7_38877), W22_38878); f4694(t73313, t73314, neg_38882, n3_38913, p_38915, one9_38774, (less(Value(y_38912), add(belt2_38750, Value(3.0)), 1) ? 0.5 : 0.16), one9_38774, D10_38762); });
} }
}
} }
}
}
{
double N8_38919 = std::floor(num(len2_38748)); Value l_38920 = Value(array()); Value h4_38921 = Value(array());
{ double n3_38924 = 0.0;
for (; (n3_38924 < N8_38919); (n3_38924 = (n3_38924 + 1.0))) {
{
Value y_38925 = ({ const Value t73316[] = {Value((n3_38924 + 0.5))}; call(edge5_38754, undefined, t73316, uint32_t(1)); });
(void)({ const Value t73317 = h4_38921; ({ const Value t73318[] = {y_38925}; invoke(t73317, NM(2), SITE(45691), t73318, uint32_t(1)); }); });
if (equal(y_38925, null)) {
{
(void)({ const Value t73319 = l_38920; ({ const Value t73320[] = {null}; invoke(t73319, NM(2), SITE(45692), t73320, uint32_t(1)); }); });
continue;
}
}
Value s2_38926 = Value(array());
{ double d2_38928 = 0.5;
for (; (d2_38928 < 5.0); (void)(d2_38928 = (d2_38928 + 0.5))) {
(void)({ const Value t73322 = s2_38926; ({ const Value t73323[] = {Value(({ Value t73324 = f4678(Value((n3_38924 + 0.5)), A3_38746); f4677(t73324, f4679(Value((num(y_38925) - d2_38928)), A3_38746), high4_38745, S37_38744); }))}; invoke(t73322, NM(2), SITE(45693), t73323, uint32_t(1)); }); });
} }
Value m3_38927 = f4684(s2_38926, f4681(y_38925, trim__38768, two8_38753, body__38767), undefined, D10_38762);
(void)({ const Value t73325 = l_38920; ({ const Value t73326[] = {({ const Value t73329 = m3_38927; !truthy(t73329) ? t73329 : ({ const Value t73327 = m3_38927; ({ const Value t73328[] = {Value(function(w4701, "", 2, {y_38925, trim__38768, two8_38753, body__38767}, 2))}; invoke(t73327, NM(16), SITE(45694), t73328, uint32_t(1)); }); }); })}; invoke(t73325, NM(2), SITE(45695), t73326, uint32_t(1)); }); });
}
} }
Value d_38922 = f4685(l_38920, 5.0); Value on13_38923 = ({ const Value t73330[] = {({ const Value t73331 = h4_38921; ({ const Value t73332[] = {Value(function(w4702, "", 1, {}, 2))}; invoke(t73331, NM(16), SITE(45696), t73332, uint32_t(1)); }); }), Value(4.0)}; call(G.blur2_4013, undefined, t73330, uint32_t(2)); });
if (truthy(d_38922)) {
{ double X_38932 = Jmax(0.0, std::ceil(num(f4678(Value(0.0), A3_38746))));
for (; ({ double t73334 = X_38932; (t73334 < Jmin(num(S37_38744), num(f4678(Value(N8_38919), A3_38746)))); }); (X_38932 = (X_38932 + 1.0))) {
{
Value n3_38933 = ({ const Value t73335[] = {Value(std::floor(({ double t73337 = ({ double t73336 = X_38932; (t73336 - num(get(A3_38746, NM(7), SITE(45697)))); }); (t73337 / num(get(A3_38746, NM(164), SITE(45698)))); }))), Value(0.0), Value((N8_38919 - 1.0))}; call(G.clamp4_256, undefined, t73335, uint32_t(3)); }); Value y_38934 = element(h4_38921, n3_38933);
if (equal(y_38934, null)) {
continue;
}
Value p_38935 = f4681(y_38934, trim__38768, two8_38753, body__38767); Value w_38936 = ({ const Value t73338[] = {Value(((num(element(on13_38923, n3_38933)) * 2.0) - 1.0))}; call(G.clamp4_256, undefined, t73338, uint32_t(1)); });
{ double Y_38937 = std::floor(f4679(add(y_38934, Value(4.0)), A3_38746));
for (; ({ double t73340 = Y_38937; (t73340 < f4679(Value((num(y_38934) - 11.0)), A3_38746)); }); (Y_38937 = (Y_38937 + 1.0))) {
(void)({ double t73345 = (({ double t73341 = (Y_38937 * num(S37_38744)); (t73341 + X_38932); }) * 4.0); f4694(t73345, Value((num(w_38936) * num(({ const Value t73342[] = {Value(((num(y_38934) - ({ double t73344 = ({ Value t73343 = get(A3_38746, NM(8), SITE(45699)); (num(t73343) - Y_38937); }); (t73344 / num(get(A3_38746, NM(164), SITE(45700)))); })) / 11.0))}; call(G.soft8_4012, undefined, t73342, uint32_t(1)); })))), d_38922, n3_38933, p_38935, undefined, MISSING, one9_38774, D10_38762); });
} }
}
} }
}
}
if (truthy(({ const Value t73346 = own9_38743; !truthy(t73346) ? t73346 : Value(less(element(f4681(add(belt2_38750, Value(9.0)), trim__38768, two8_38753, body__38767), 4.0), Value(90.0), 1)); }))) {
{
Value q2_38938 = element(ends4_38747, 0.0); Value more8_38939 = ({ const Value t73347 = get(q2_38938, NM(7), SITE(45701)); ({ const Value t73348[] = {Value(function(w4703, "", 1, {q2_38938}, 2))}; invoke(t73347, NM(16), SITE(45702), t73348, uint32_t(1)); }); }); double half6_38940 = ({ double t73352 = (num(get(q2_38938, NM(371), SITE(45703))) - 2.0); Jmin(t73352, ({ Value t73351 = ({ const Value t73349 = q2_38938; ({ const Value t73350[] = {belt2_38750}; invoke(t73349, NM(326), SITE(45704), t73350, uint32_t(1)); }); }); (num(t73351) * num(get(q2_38938, NM(164), SITE(45705)))); })); });
{ double Y_38942 = std::floor(({ Value t73355 = get(q2_38938, NM(8), SITE(45706)); (num(t73355) - ({ Value t73354 = add(get(edge5_38754, NM(455), SITE(45707)), Value(16.0)); (num(t73354) * num(get(q2_38938, NM(164), SITE(45708)))); })); }));
for (; ({ double t73358 = Y_38942; (t73358 < ({ Value t73357 = get(q2_38938, NM(8), SITE(45709)); (num(t73357) - ({ Value t73356 = add(belt2_38750, Value(1.0)); (num(t73356) * num(get(q2_38938, NM(164), SITE(45710)))); })); })); }); (Y_38942 = (Y_38942 + 1.0))) {
{
double y_38943 = ({ double t73360 = ({ Value t73359 = get(q2_38938, NM(8), SITE(45711)); (num(t73359) - Y_38942); }); (t73360 / num(get(q2_38938, NM(164), SITE(45712)))); }); Value p_38944 = f4681(Value(y_38943), trim__38768, two8_38753, body__38767); double w_38945 = (0.9 * num(({ const Value t73361[] = {Value((((y_38943 - num(belt2_38750)) - 1.0) / 9.0))}; call(G.clamp4_256, undefined, t73361, uint32_t(1)); })));
{ double X_38946 = std::ceil((-half6_38940));
for (; (X_38946 < half6_38940); (X_38946 = (X_38946 + 1.0))) {
{
double i_38947 = (({ double t73364 = (Y_38942 * num(S37_38744)); (t73364 + Jround(num(({ Value t73363 = element(get(q2_38938, NM(7), SITE(45713)), 0.0); add(t73363, Value(X_38946)); })))); }) * 4.0); double k_38948 = (f4682(Value(i_38947), p_38944, Value(0.6), D10_38762) * w_38945);
if ((k_38948 > 0.01)) {
{ double e_38949 = 0.0;
for (; (e_38949 < 3.0); (e_38949 = (e_38949 + 1.0))) {
{
double d_38950 = (({ Value t73366 = element(p_38944, e_38949); (num(t73366) - num(element(D10_38762, (i_38947 + e_38949)))); }) * k_38948);
for (Walk t73367(more8_38939); t73367.next();) { Value o_38951 = t73367.now();
(void)({ const Value t73368 = D10_38762; const Value t73369 = ({ Value t73372 = add(Value(i_38947), o_38951); add(t73372, Value(e_38949)); }); const Value t73370 = element(t73368, t73369); const Value t73371 = add(t73370, Value(d_38950)); put(t73368, t73369, t73371); t73371; });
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
Value q2_38952 = element(ends4_38747, 0.0); double half6_38953 = std::floor(num(add(({ const Value t73373 = q2_38952; ({ const Value t73374[] = {belt2_38750}; invoke(t73373, NM(326), SITE(45714), t73374, uint32_t(1)); }); }), Value(4.0)))); Value more8_38954 = ({ const Value t73375 = get(q2_38952, NM(7), SITE(45715)); ({ const Value t73376[] = {Value(function(w4704, "", 1, {q2_38952}, 2))}; invoke(t73375, NM(16), SITE(45716), t73376, uint32_t(1)); }); });
for (Walk t73377(joints_38759); t73377.next();) { const Value t73378 = listOf(t73377.now()); Value y_38956 = element(t73378, 0.0); Value s2_38957 = element(t73378, 1.0);
{
Value p_38958 = f4681(y_38956, trim__38768, two8_38753, body__38767); Value l_38959 = Value(array());
{ double x_38961 = 0.0;
for (; (x_38961 < half6_38953); (x_38961 = (x_38961 + 1.0))) {
{
Value g_38962 = Value(array());
{ double d2_38964 = 0.6;
for (; (d2_38964 < 4.0); (void)(d2_38964 = (d2_38964 + 0.7))) {
(void)({ const Value t73381 = g_38962; ({ const Value t73382[] = {Value(({ Value t73387 = ({ Value t73384 = element(get(q2_38952, NM(7), SITE(45717)), 0.0); add(t73384, Value(({ double t73383 = (x_38961 + 0.5); (t73383 * num(get(q2_38952, NM(164), SITE(45718)))); }))); }); f4677(t73387, ({ Value t73386 = get(q2_38952, NM(8), SITE(45719)); (num(t73386) - ({ double t73385 = (num(y_38956) - (num(s2_38957) * d2_38964)); (t73385 * num(get(q2_38952, NM(164), SITE(45720)))); })); }), high4_38745, S37_38744); }))}; invoke(t73381, NM(2), SITE(45721), t73382, uint32_t(1)); }); });
} }
Value m3_38963 = f4684(g_38962, p_38958, Value(0.6), D10_38762);
(void)({ const Value t73388 = l_38959; ({ const Value t73389[] = {({ const Value t73392 = m3_38963; !truthy(t73392) ? t73392 : ({ const Value t73390 = m3_38963; ({ const Value t73391[] = {Value(function(w4705, "", 2, {p_38958}, 2))}; invoke(t73390, NM(16), SITE(45722), t73391, uint32_t(1)); }); }); })}; invoke(t73388, NM(2), SITE(45723), t73389, uint32_t(1)); }); });
}
} }
Value d_38960 = ({ const bool t73395 = less(lengthOf(({ const Value t73393 = l_38959; ({ const Value t73394[] = {Value(function(w4706, "", 1, {}, 2))}; invoke(t73393, NM(53), SITE(45724), t73394, uint32_t(1)); }); }), SITE(45725)), Value((half6_38953 * 0.15)), 1); !t73395 ? Value(t73395) : f4685(l_38959, 3.0); });
if (truthy(d_38960)) {
{ double Y_38968 = std::floor(({ Value t73398 = get(q2_38952, NM(8), SITE(45726)); (num(t73398) - ({ Value t73397 = add(y_38956, Value((less(s2_38957, Value(0.0), 1) ? 3.0 : 12.0))); (num(t73397) * num(get(q2_38952, NM(164), SITE(45727)))); })); }));
for (; ({ double t73401 = Y_38968; (t73401 < ({ Value t73400 = get(q2_38952, NM(8), SITE(45728)); (num(t73400) - ({ double t73399 = (num(y_38956) - (less(s2_38957, Value(0.0), 1) ? 12.0 : 3.0)); (t73399 * num(get(q2_38952, NM(164), SITE(45729)))); })); })); }); (Y_38968 = (Y_38968 + 1.0))) {
{
Value w_38969 = ({ const Value t73402[] = {Value((((num(y_38956) - ({ double t73404 = ({ Value t73403 = get(q2_38952, NM(8), SITE(45730)); (num(t73403) - Y_38968); }); (t73404 / num(get(q2_38952, NM(164), SITE(45731)))); })) * num(s2_38957)) / 12.0))}; call(G.soft8_4012, undefined, t73402, uint32_t(1)); });
{ double X_38970 = std::ceil(((-half6_38953) * num(get(q2_38952, NM(164), SITE(45732)))));
for (; ({ double t73406 = X_38970; (t73406 < (half6_38953 * num(get(q2_38952, NM(164), SITE(45733))))); }); (X_38970 = (X_38970 + 1.0))) {
(void)({ double t73410 = (({ double t73408 = (Y_38968 * num(S37_38744)); (t73408 + Jround(num(({ Value t73407 = element(get(q2_38952, NM(7), SITE(45734)), 0.0); add(t73407, Value(X_38970)); })))); }) * 4.0); f4694(t73410, w_38969, d_38960, Value(Jmin((half6_38953 - 1.0), std::floor(({ double t73409 = std::fabs(X_38970); (t73409 / num(get(q2_38952, NM(164), SITE(45735)))); })))), p_38958, more8_38954, 0.6, one9_38774, D10_38762); });
} }
}
} }
}
}
}
}
(void)({ const Value t73411 = c2_38742; ({ const Value t73412[] = {im_38761, Value(0.0), Value(0.0)}; invoke(t73411, NM(593), SITE(45736), t73412, uint32_t(3)); }); });
return undefined;
}
// function 118831
Value w4715(const Call& c) { (void)c;   const Value n3_38994 = c.fn->held_()[0]; const Value K_38972 = c.fn->held_()[1]; const double back5_38974 = num(c.fn->held_()[2]);  Value w_38995 = c[0]; 
return made(SHAPE(681), {Value(((num(({ Value t73534 = (truthy(n3_38994) ? element(get(element(get(K_38972, NM(715), SITE(45838)), 0.0), NM(463), SITE(45839)), 0.0) : Value(0.0)); add(t73534, element(w_38995, 0.0)); })) * 100.0) - back5_38974)), Value((num(element(w_38995, 1.0)) * 100.0))});
}
// function 118834
Value w4720(const Call& c) { (void)c;   const Value K_38972 = c.fn->held_()[0]; const Value k_39000 = c.fn->held_()[1];  Value X_39002 = c[0]; 
return Value(((num(add(X_39002, Value((num(get(K_38972, NM(59), SITE(45847))) / 2.0)))) * 100.0) * num(k_39000)));
}
// function 118834
Value w4722(const Call& c) { (void)c;      
return Value(0.0);
}
// function 119388
Value w4829(const Call& c) { (void)c;   const double dx_39547 = num(c.fn->held_()[0]); const double dz_39546 = num(c.fn->held_()[1]); const Value s2_39557 = c.fn->held_()[2]; const Value n3_39328 = c.fn->held_()[3]; const Value m3_39329 = c.fn->held_()[4]; const double M7_39323 = num(c.fn->held_()[5]); const Value ring7_39327 = c.fn->held_()[6];  const Value t74953 = listOf(c[0]); Value p_39562 = element(t74953, 0.0); Value o_39563 = element(t74953, 1.0); 
Value z_39564 = ({ Value t74954 = element(p_39562, 0.0); add(t74954, Value((dx_39547 * num(o_39563)))); }); double x_39565 = Jmax(0.0, ({ Value t74955 = element(p_39562, 1.0); (num(t74955) - (dz_39546 * num(o_39563))); }));
return listed({Value((num(s2_39557) * x_39565)), f4827(z_39564, x_39565, n3_39328, m3_39329, M7_39323, ring7_39327), z_39564});
}
// function 119721
Value w4894(const Call& c) { (void)c;     Value a2_40033 = c[0]; Value b_40034 = c[1]; 
return (({ double t75148 = ({ double t75146 = std::fabs(num(get(b_40034, NM(7), SITE(46674)))); (t75146 * num(get(b_40034, NM(158), SITE(46675)))); }); (t75148 > ({ double t75147 = std::fabs(num(get(a2_40033, NM(7), SITE(46676)))); (t75147 * num(get(a2_40033, NM(158), SITE(46677)))); })); }) ? b_40034 : a2_40033);
}
// stern 122282
Value f4946(Value P15_40263, double top3_40264, Value o_40265) { Globals& G = *now_; if (missing(o_40265)) o_40265 = Value(object()); 
Value w_40266 = ({ const Value t75853 = get(o_40265, NM(4), SITE(47000)); !t75853.none() ? t75853 : Value(118.0); }); Value y_40267 = ({ const Value t75854 = get(o_40265, NM(8), SITE(47001)); !t75854.none() ? t75854 : Value((top3_40264 - 20.0)); }); Value t_40268 = ({ const Value t75855 = get(o_40265, NM(120), SITE(47002)); truthy(t75855) ? t75855 : TX(2597); });
(void)({ const Value t75856 = P15_40263; ({ const Value t75857[] = {({ const Value t75858[] = {Value((num(w_40266) - 54.0)), Value(20.0), Value((num(w_40266) - 4.0)), Value((top3_40264 - 6.0)), Value(1.0)}; call(G.bx2_4025, undefined, t75858, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t75856, NM(127), SITE(47003), t75857, uint32_t(2)); }); });
(void)({ const Value t75859 = P15_40263; ({ const Value t75860[] = {({ const Value t75861[] = {Value(34.0), Value(46.0), Value(42.0), Value(top3_40264)}; call(G.bx2_4025, undefined, t75861, uint32_t(4)); }), TX(2581)}; invoke(t75859, NM(127), SITE(47004), t75860, uint32_t(2)); }); });
(void)({ const Value t75862[] = {P15_40263, Value((top3_40264 - 12.0)), w_40266}; call(G.deck3_4109, undefined, t75862, uint32_t(3)); });
(void)({ const Value t75863 = P15_40263; ({ const Value t75864[] = {({ const Value t75865[] = {Value((num(w_40266) - 44.0)), Value((num(y_40267) - 14.0)), w_40266, add(y_40267, Value(2.0)), Value(2.0)}; call(G.bx2_4025, undefined, t75865, uint32_t(5)); }), TX(2581)}; invoke(t75863, NM(127), SITE(47005), t75864, uint32_t(2)); }); });
(void)({ const Value t75866[] = {P15_40263, listed({listed({Value((num(w_40266) - 42.0)), Value((num(y_40267) - 12.0))}), listed({Value((num(w_40266) - 2.0)), Value((num(y_40267) - 12.0))}), listed({Value((num(w_40266) - 2.0)), y_40267}), listed({Value((num(w_40266) - 42.0)), y_40267})}), TX(2604), Value(false), Value(1.0), TX(2581)}; call(G.lam_7252, undefined, t75866, uint32_t(6)); });
if (!equal(get(o_40265, NM(741), SITE(47006)), Value(0.0))) {
{
Value d_40269 = ({ const Value t75867[] = {Value(((-num(w_40266)) + 8.0)), Value(42.0), Value((num(w_40266) - 8.0)), Value(53.0), Value(2.0)}; call(G.bx2_4025, undefined, t75867, uint32_t(5)); });
(void)({ const Value t75868 = P15_40263; ({ const Value t75869[] = {d_40269, TX(2603)}; invoke(t75868, NM(202), SITE(47007), t75869, uint32_t(2)); }); });
(void)({ const Value t75870 = P15_40263; ({ const Value t75871[] = {d_40269, Value(42.0), Value(53.0), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t75870, NM(266), SITE(47008), t75871, uint32_t(4)); }); });
}
}
(void)({ const Value t75872[] = {P15_40263, Value((num(y_40267) - 6.0)), t_40268, ({ const Value t75873 = get(o_40265, NM(1881), SITE(47009)); !t75873.none() ? t75873 : Value(((-num(w_40266)) * 0.28)); }), get(o_40265, NM(318), SITE(47010))}; call(G.plate5_7256, undefined, t75872, uint32_t(5)); });
return undefined;
}
// longer 148950
Value w5126(const Call& c) { Globals& G = *now_; (void)c;     Value g_41560 = c[0]; Value name_41561 = c[1]; Value metres_41562 = c[2]; Value t78624 = c[3]; if (t78624.undef()) t78624 = Value(object()); const Value t78625 = t78624; needObject(t78625); Value t78626 = get(t78625, NM(141), SITE(48754)); if (t78626.undef()) t78626 = Value((-1.0)); Value i_41563 = t78626; Value t78627 = get(t78625, NM(520), SITE(48755)); if (t78627.undef()) t78627 = Value(false); Value wet7_41564 = t78627; 
Value G17_41565 = ({ const Value t78628 = element(G.GROUNDS_4791, name_41561); truthy(t78628) ? t78628 : get(G.GROUNDS_4791, NM(1205), SITE(48756)); });
if ((!truthy(g_41560) || ((!truthy(get(G17_41565, NM(1936), SITE(48757))) && equal(get(G17_41565, NM(799), SITE(48758)), Value(1.0))) && !truthy(wet7_41564)))) {
return Value(1.0);
}
Value m3_41566 = ({ const Value t78629 = G.kept14_4801; ({ const Value t78630[] = {g_41560}; invoke(t78629, NM(197), SITE(48759), t78630, uint32_t(1)); }); });
if (!truthy(m3_41566)) {
(void)({ const Value t78631 = G.kept14_4801; ({ const Value t78632[] = {g_41560, (m3_41566 = Value(object()))}; invoke(t78631, NM(200), SITE(48760), t78632, uint32_t(2)); }); });
}
Value id_41567 = add(add(name_41561, metres_41562), wet7_41564);
if (truthy(element(m3_41566, id_41567))) {
return element(m3_41566, id_41567);
}
Value s2_41568 = ({ const Value t78633[] = {g_41560, G17_41565, made(SHAPE(724), {i_41563, (truthy(wet7_41564) ? Value(function(w5127, "", 1, {}, 2)) : null)})}; call(G.slowed_7328, undefined, t78633, uint32_t(3)); }); Value z_41569 = ({ const Value t78635 = m3_41566; Value t78634 = get(t78635, NM(139), SITE(48761)); if (!truthy(t78634)) { t78634 = ({ const Value t78636[] = {g_41560, get(G.GROUNDS_4791, NM(1205), SITE(48763)), made(SHAPE(725), {Value(true)})}; call(G.slowed_7328, undefined, t78636, uint32_t(3)); }); set(t78635, NM(139), t78634, SITE(48762)); } t78634; }); Value t0_41570 = ({ const Value t78638 = ({ const Value t78637[] = {g_41560, Value(0.3)}; call(G.at11_4800, undefined, t78637, uint32_t(2)); }); !t78638.none() ? t78638 : Value(0.0); }); Value a2_41571 = ({ const Value t78639[] = {z_41569, metres_41562}; call(G.at11_4800, undefined, t78639, uint32_t(2)); }); Value b_41572 = ({ const Value t78640[] = {s2_41568, metres_41562}; call(G.at11_4800, undefined, t78640, uint32_t(2)); });
return Value(({ Value t78644 = m3_41566; ({ const double t78643 = (truthy(({ const Value t78642 = a2_41571; !truthy(t78642) ? t78642 : b_41572; })) ? Jmax(1.0, ({ double t78641 = (num(b_41572) - num(t0_41570)); (t78641 / (num(a2_41571) - num(t0_41570))); })) : 1.0); put(t78644, id_41567, Value(t78643)); t78643; }); }));
}
// sprite 157827
Value f5159(Value j_41746) { 
Value w_41747 = get(j_41746, NM(4), SITE(48931)); double h4_41748 = double(i32(num(get(j_41746, NM(203), SITE(48932)))) >> (u32(1.0) & 31)); Value D10_41749 = get(j_41746, NM(587), SITE(48933)); Value o_41750 = ({ const Value t78978[] = {Value(((num(w_41747) * h4_41748) * 4.0))}; construct(global(NM(591), SITE(48934)), t78978, uint32_t(1)); });
Value a2_41751 = w_41747; double b_41752 = 0.0; double low9_41753 = 0.0;
{ double y_41755 = 0.0; double i_41756 = 0.0;
for (; (y_41755 < h4_41748); (y_41755 = (y_41755 + 1.0))) {
{ double x_41757 = 0.0;
for (; less(Value(x_41757), w_41747, 0); (x_41757 = (x_41757 + 1.0)), (void)(i_41756 = (i_41756 + 4.0))) {
{
Value s2_41758 = element(D10_41749, (({ double t78981 = i_41756; (t78981 + ((num(w_41747) * h4_41748) * 4.0)); }) + 1.0));
(void)({ double t78983 = i_41756; ({ const Value t78982 = element(D10_41749, i_41756); put(o_41750, Value(t78983), t78982); t78982; }); });
(void)({ double t78985 = (i_41756 + 1.0); ({ const Value t78984 = element(D10_41749, (i_41756 + 1.0)); put(o_41750, Value(t78985), t78984); t78984; }); });
(void)({ double t78987 = (i_41756 + 2.0); ({ const Value t78986 = element(D10_41749, (i_41756 + 2.0)); put(o_41750, Value(t78987), t78986); t78986; }); });
(void)({ double t78989 = (i_41756 + 3.0); ({ const Value t78988 = (less(s2_41758, Value(6.0), 0) ? Value(0.0) : s2_41758); put(o_41750, Value(t78989), t78988); t78988; }); });
if (less(s2_41758, Value(236.0), 1)) {
{
if (({ double t78990 = x_41757; less(Value(t78990), a2_41751, 0); })) {
(void)(a2_41751 = Value(x_41757));
}
if (({ double t78991 = x_41757; (t78991 > b_41752); })) {
(void)(b_41752 = x_41757);
}
(void)(low9_41753 = y_41755);
}
}
}
} }
} }
Value c2_41754 = ({ const Value t78992[] = {w_41747, Value(h4_41748)}; construct(global(NM(1948), SITE(48935)), t78992, uint32_t(2)); });
(void)({ const Value t78995 = ({ const Value t78993 = c2_41754; ({ const Value t78994[] = {TX(20)}; invoke(t78993, NM(43), SITE(48936), t78994, uint32_t(1)); }); }); ({ const Value t78996[] = {({ const Value t78997[] = {o_41750, w_41747, Value(h4_41748)}; construct(global(NM(584), SITE(48937)), t78997, uint32_t(3)); }), Value(0.0), Value(0.0)}; invoke(t78995, NM(593), SITE(48938), t78996, uint32_t(3)); }); });
return made(SHAPE(730), {c2_41754, w_41747, Value(h4_41748), Value(({ double t78998 = b_41752; (t78998 - num(a2_41751)); })), Value((num(({ Value t78999 = a2_41751; add(t78999, Value(b_41752)); })) / 2.0)), Value((low9_41753 - 2.0))});
}
// function 158422
Value w5174(const Call& c) { (void)c;   const Value f3_41895 = c.fn->held_()[0]; Box* FAULTS2_41780 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value b_41879 = c.fn->held_()[2];  Value x2_41896 = c[0]; 
return ({ const Value t79118 = ({ const bool t79117 = (equal(get(x2_41896, NM(202), SITE(49143)), f3_41895) && equal(get(element(FAULTS2_41780->v, f3_41895), NM(1849), SITE(49144)), TX(60))); !t79117 ? Value(t79117) : get(b_41879, NM(673), SITE(49145)); }); !truthy(t79118) ? t79118 : Value(!truthy(f5221(b_41879))); });
}
// hands2 158376
Value f5231(Value x_42059) { 
return ({ Arr* t79575 = array(3); t79575->push(TX(2952)); t79575->push(TX(2956)); spread(t79575, (truthy(({ const Value t79576 = listed({TX(60), TX(2980)}); ({ const Value t79577[] = {get(x_42059, NM(1849), SITE(49651))}; invoke(t79576, NM(306), SITE(49652), t79577, uint32_t(1)); }); })) ? listed({TX(2957)}) : Value(array()))); Value{t79575}; });
}
// roadJob 160533
Value f5361(Value s2_42485, Value kind3_42486) { Globals& G = *now_; 
Value wheels2_42487 = ({ const Value t80685 = get(s2_42485, NM(1431), SITE(50616)); ({ const Value t80686[] = {Value(function(w5362, "", 1, {s2_42485}, 2))}; invoke(t80685, NM(53), SITE(50617), t80686, uint32_t(1)); }); });
(void)({ Value t80687 = kind3_42486; if (!truthy(t80687)) { t80687 = (truthy(({ const bool t80689 = less(get(s2_42485, NM(65), SITE(50618)), Value(12.0), 3); !t80689 ? Value(t80689) : ({ const Value t80688[] = {s2_42485, Value(0.4)}; call(G.hit_5066, undefined, t80688, uint32_t(2)); }); })) ? TX(2596) : TX(2565)); kind3_42486 = t80687; } t80687; });
double total2_42488 = (Jround((num(({ const Value t80690[] = {s2_42485, Value(180.0), Value(380.0)}; call(G.between5_5065, undefined, t80690, uint32_t(3)); })) / 10.0)) * 10.0); double km_42489 = Jround((total2_42488 / 32.0)); double k_42490 = ({ double t80692 = (1.0 + (num(get(s2_42485, NM(65), SITE(50619))) / 250.0)); (t80692 * num(({ const Value t80691[] = {s2_42485}; call(G.asked4_5217, undefined, t80691, uint32_t(1)); }))); });
if (equal(kind3_42486, TX(2596))) {
{
Value i_42493 = ({ const Value t80693[] = {s2_42485, ({ const Value t80698 = ({ const Value t80696 = ({ const Value t80694 = global(NM(51), SITE(50620)); ({ const Value t80695[] = {G.CARS4_5070}; invoke(t80694, NM(469), SITE(50621), t80695, uint32_t(1)); }); }); ({ const Value t80697[] = {global(NM(597), SITE(50622))}; invoke(t80696, NM(16), SITE(50623), t80697, uint32_t(1)); }); }); ({ const Value t80699[] = {Value(function(w5363, "", 1, {s2_42485}, 2))}; invoke(t80698, NM(53), SITE(50624), t80699, uint32_t(1)); }); })}; call(G.pick4_5064, undefined, t80693, uint32_t(2)); });
return made(SHAPE(805), {Value(({ const Value t80700 = s2_42485; const double t80702 = num(get(t80700, NM(50), SITE(50625))); const double t80703 = (t80702 + 1.0); set(t80700, NM(50), Value(t80703), SITE(50626)); t80702; })), TX(2596), i_42493, ({ const Value t80704[] = {s2_42485, made(SHAPE(806), {i_42493, ({ const Value t80705[] = {Value(Jmin(2500.0, (num(get(element(G.CARS4_5070, i_42493), NM(2094), SITE(50627))) * 0.02)))}; call(G.round52_5060, undefined, t80705, uint32_t(1)); })})}; call(G.lent_5281, undefined, t80704, uint32_t(2)); }), Value(km_42489), Value(total2_42488), ({ const Value t80706[] = {Value(((55.0 + (0.25 * total2_42488)) * k_42490))}; call(G.round52_5060, undefined, t80706, uint32_t(1)); }), ({ const Value t80707[] = {s2_42485, G.OWNERS_5216}; call(G.pick4_5064, undefined, t80707, uint32_t(2)); })});
}
}
if (!truthy(lengthOf(wheels2_42487, SITE(50628)))) {
return null;
}
Value id_42491 = ({ const Value t80708[] = {s2_42485, ({ const Value t80711 = ({ const Value t80709 = global(NM(51), SITE(50629)); ({ const Value t80710[] = {G.RIVALS_5123}; invoke(t80709, NM(469), SITE(50630), t80710, uint32_t(1)); }); }); ({ const Value t80712[] = {Value(function(w5365, "", 1, {s2_42485}, 2))}; invoke(t80711, NM(53), SITE(50631), t80712, uint32_t(1)); }); })}; call(G.pick4_5064, undefined, t80708, uint32_t(2)); });
return made(SHAPE(807), {Value(({ const Value t80713 = s2_42485; const double t80715 = num(get(t80713, NM(50), SITE(50632))); const double t80716 = (t80715 + 1.0); set(t80713, NM(50), Value(t80716), SITE(50633)); t80715; })), TX(2565), id_42491, ({ const Value t80717[] = {s2_42485, (truthy(({ const Value t80718 = wheels2_42487; ({ const Value t80719[] = {Value(function(w5366, "", 1, {}, 2))}; invoke(t80718, NM(331), SITE(50634), t80719, uint32_t(1)); }); })) ? G.SMALL7_5215 : G.LOADS2_5214)}; call(G.pick4_5064, undefined, t80717, uint32_t(2)); }), Value(km_42489), Value(total2_42488), ({ const Value t80720[] = {Value(((105.0 + (0.24 * total2_42488)) * k_42490))}; call(G.round52_5060, undefined, t80720, uint32_t(1)); })});
}
// eventsNow 161944
Value f5437(Value s2_42748) { Globals& G = *now_; 
Value out10_42749 = Value(array());
if ((!truthy(get(s2_42748, NM(2103), SITE(51412))) && !truthy(get(s2_42748, NM(2104), SITE(51413))))) {
{
(void)({ const Value t81582 = out10_42749; ({ const Value t81583[] = {TX(3348), TX(3349)}; invoke(t81582, NM(2), SITE(51414), t81583, uint32_t(2)); }); });
(void)({ const Value t81584 = get(s2_42748, NM(2014), SITE(51415)); ({ const Value t81585[] = {Value(function(w5438, "", 2, {out10_42749}, 2))}; invoke(t81584, NM(21), SITE(51416), t81585, uint32_t(1)); }); });
if (truthy(({ const bool t81588 = (Jmod(num(get(s2_42748, NM(1981), SITE(51417))), 2.0) == 0.0); !t81588 ? Value(t81588) : ({ const Value t81586 = G.TALE_5326; ({ const Value t81587[] = {s2_42748}; invoke(t81586, NM(449), SITE(51418), t81587, uint32_t(1)); }); }); }))) {
(void)({ const Value t81589 = out10_42749; ({ const Value t81590[] = {TX(223)}; invoke(t81589, NM(2), SITE(51419), t81590, uint32_t(1)); }); });
}
}
}
if (truthy(get(s2_42748, NM(2104), SITE(51420)))) {
return out10_42749;
}
if ((equal(get(s2_42748, NM(1981), SITE(51421)), Value(1.0)) && equal(get(s2_42748, NM(422), SITE(51422)), Value(1.0)))) {
(void)({ const Value t81591 = out10_42749; ({ const Value t81592[] = {TX(3298)}; invoke(t81591, NM(2), SITE(51423), t81592, uint32_t(1)); }); });
}
for (Walk t81593(({ const Value t81594[] = {get(s2_42748, NM(1981), SITE(51424))}; call(G.SATURDAY_5115, undefined, t81594, uint32_t(1)); })); t81593.next();) { Value k_42752 = t81593.now();
{
if (equal(k_42752, TX(856))) {
(void)({ const Value t81595 = out10_42749; ({ Arr* t81596 = array(1); spread(t81596, ({ const Value t81599 = ({ const Value t81597 = global(NM(51), SITE(51425)); ({ const Value t81598[] = {G.CLASSES_5106}; invoke(t81597, NM(469), SITE(51426), t81598, uint32_t(1)); }); }); ({ const Value t81600[] = {Value(function(w5439, "", 1, {}, 2))}; invoke(t81599, NM(16), SITE(51427), t81600, uint32_t(1)); }); })); const Value t81596r = invoke(t81595, NM(2), SITE(51428), t81596->a, uint32_t(t81596->n)); keep(t81596); t81596r; }); });
}
if (equal(k_42752, TX(3236))) {
(void)({ const Value t81601 = out10_42749; ({ Arr* t81602 = array(1); spread(t81602, ({ const Value t81607 = ({ const Value t81605 = ({ const Value t81603 = global(NM(51), SITE(51429)); ({ const Value t81604[] = {G.GROUPS2_5108}; invoke(t81603, NM(469), SITE(51430), t81604, uint32_t(1)); }); }); ({ const Value t81606[] = {Value(function(w5440, "", 1, {s2_42748}, 2))}; invoke(t81605, NM(53), SITE(51431), t81606, uint32_t(1)); }); }); ({ const Value t81608[] = {Value(function(w5442, "", 1, {}, 2))}; invoke(t81607, NM(16), SITE(51432), t81608, uint32_t(1)); }); })); const Value t81602r = invoke(t81601, NM(2), SITE(51433), t81602->a, uint32_t(t81602->n)); keep(t81602); t81602r; }); });
}
if (equal(k_42752, TX(3098))) {
(void)({ const Value t81609 = out10_42749; ({ const Value t81610[] = {TX(3098)}; invoke(t81609, NM(2), SITE(51434), t81610, uint32_t(1)); }); });
}
if (equal(k_42752, TX(3327))) {
(void)({ const Value t81611 = out10_42749; ({ const Value t81612[] = {TX(3327)}; invoke(t81611, NM(2), SITE(51435), t81612, uint32_t(1)); }); });
}
if (truthy(({ const bool t81613 = equal(k_42752, TX(2523)); !t81613 ? Value(t81613) : get(s2_42748, NM(1486), SITE(51436)); }))) {
(void)({ const Value t81614 = out10_42749; ({ const Value t81615[] = {add(TX(3350), get(s2_42748, NM(1486), SITE(51437)))}; invoke(t81614, NM(2), SITE(51438), t81615, uint32_t(1)); }); });
}
if ((equal(k_42752, TX(3351)) && less(get(s2_42748, NM(65), SITE(51439)), Value(45.0), 3))) {
(void)({ const Value t81616 = out10_42749; ({ const Value t81617[] = {TX(3352)}; invoke(t81616, NM(2), SITE(51440), t81617, uint32_t(1)); }); });
}
if (equal(k_42752, TX(3297))) {
(void)({ const Value t81618 = out10_42749; ({ const Value t81619[] = {TX(3353), TX(3354)}; invoke(t81618, NM(2), SITE(51441), t81619, uint32_t(2)); }); });
}
if ((equal(k_42752, TX(3243)) && less(get(s2_42748, NM(65), SITE(51442)), Value(50.0), 3))) {
(void)({ const Value t81620 = out10_42749; ({ const Value t81621[] = {add(TX(3355), ({ const Value t81622[] = {s2_42748}; call(G.guestFor_5276, undefined, t81622, uint32_t(1)); }))}; invoke(t81620, NM(2), SITE(51443), t81621, uint32_t(1)); }); });
}
}
}
return out10_42749;
}
// function 163965
Value w5614(const Call& c) { (void)c;   const Value s2_43345 = c.fn->held_()[0];  Value p2_43392 = c[0]; 
(void)({ const Value t84028 = listed({listed({Value(0.0), Value(0.12), Value(0.19), Value(0.15), Value((-0.04))}), listed({Value(0.23), Value(0.15), Value(0.15), Value(0.12), Value(0.05)}), listed({Value(0.1), Value(0.0), Value(0.13), Value(0.1), Value((-0.02))})}); ({ const Value t84029[] = {Value(function(w5615, "", 2, {p2_43392, s2_43345}, 2))}; invoke(t84028, NM(21), SITE(53738), t84029, uint32_t(1)); }); });
return undefined;
}
// boots 164888
Value f5688(Value c2_43635, Value what_43636) { Globals& G = *now_; 
const Value t84541 = c2_43635; needObject(t84541); Value G17_43637 = get(t84541, NM(452), SITE(54087)); Value X_43638 = ({ const Value t84542[] = {get(G17_43637, NM(113), SITE(54088)), Value((num(get(G17_43637, NM(160), SITE(54089))) - 1.1)), add(get(G17_43637, NM(160), SITE(54090)), Value(1.1))}; call(G.clamp36_5388, undefined, t84542, uint32_t(3)); }); bool clu_43639 = equal(what_43636, TX(2801)); Value mx_43640 = add(X_43638, Value(0.98));
return made(SHAPE(895), {what_43636, listed({add(X_43638, Value(0.3)), Value(0.8), Value(1.9)}), Value(4.9), listed({Value(1.2), Value(3.9)}), listed({Value(1.15), Value(3.75)}), listed({listed({Value(1.9), ({ const Value t84543 = get(c2_43635, NM(1395), SITE(54091)); truthy(t84543) ? t84543 : get(c2_43635, NM(696), SITE(54092)); }), what_43636})}), ({ Arr* t84544 = array(2); spread(t84544, ({ const Value t84545[] = {({ const Value t84546[] = {Value(0.05), Value(1.1)}; call(G.backs2_5379, undefined, t84546, uint32_t(2)); }), TX(4002), Value((-2.0))}; call(G.cue_5383, undefined, t84545, uint32_t(3)); })); spread(t84544, ({ const Value t84547[] = {({ const Value t84548[] = {Value(3.8), Value(4.9)}; call(G.backs2_5379, undefined, t84548, uint32_t(2)); }), TX(4002), Value((-2.0))}; call(G.cue_5383, undefined, t84547, uint32_t(3)); })); Value{t84544}; }), Value(function(w5689, "at", 1, {X_43638, c2_43635, mx_43640, G17_43637, Value(clu_43639)}, 0))});
}
// function 166258
Value w5819(const Call& c) { (void)c;   const double W9_44044 = num(c.fn->held_()[0]); const Value dim15_44032 = c.fn->held_()[1]; const Value D10_44030 = c.fn->held_()[2];  Value p2_44111 = c[0]; 
(void)({ const Value t85721 = p2_44111; ({ const Value t85722[] = {Value((-0.7)), Value(0.0), Value((W9_44044 + 1.4)), Value(2.62), ({ const Value t85723[] = {get(D10_44030, NM(367), SITE(54712))}; call(dim15_44032, undefined, t85723, uint32_t(1)); })}; invoke(t85721, NM(158), SITE(54713), t85722, uint32_t(5)); }); });
(void)({ const Value t85724 = p2_44111; ({ const Value t85725[] = {Value((-0.8)), Value(2.62), Value((W9_44044 + 1.6)), Value(0.14), ({ const Value t85726[] = {TX(4196)}; call(dim15_44032, undefined, t85726, uint32_t(1)); })}; invoke(t85724, NM(158), SITE(54714), t85725, uint32_t(5)); }); });
for (Walk t85727(listed({listed({Value(0.0), Value((-0.62))}), listed({Value(1.0), Value((2.0 - 0.9))}), listed({Value(2.0), Value(2.82)})})); t85727.next();) { const Value t85728 = listOf(t85727.now()); Value n3_44112 = element(t85728, 0.0); Value a2_44113 = element(t85728, 1.0);
{
(void)({ const Value t85729 = p2_44111; ({ const Value t85730[] = {Value((num(a2_44113) - 0.05)), Value(0.0), Value((1.66 + 0.1)), Value(2.12), ({ const Value t85731[] = {TX(4197)}; call(dim15_44032, undefined, t85731, uint32_t(1)); })}; invoke(t85729, NM(158), SITE(54715), t85730, uint32_t(5)); }); });
(void)({ const Value t85732 = p2_44111; ({ const Value t85733[] = {a2_44113, Value(0.02), Value(1.66), Value(2.03), ({ const Value t85734[] = {element(listed({TX(4198), get(D10_44030, NM(1005), SITE(54716)), TX(4199)}), n3_44112)}; call(dim15_44032, undefined, t85734, uint32_t(1)); })}; invoke(t85732, NM(158), SITE(54717), t85733, uint32_t(5)); }); });
{ double y_44114 = 0.16;
for (; (y_44114 < 2.0); (void)(y_44114 = (y_44114 + 0.16))) {
(void)({ const Value t85736 = p2_44111; ({ const Value t85737[] = {listed({listed({a2_44113, Value(y_44114)}), listed({add(a2_44113, Value(1.66)), Value(y_44114)})}), TX(4200), Value(0.012)}; invoke(t85736, NM(204), SITE(54718), t85737, uint32_t(3)); }); });
} }
(void)({ const Value t85738 = p2_44111; ({ const Value t85739[] = {add(a2_44113, Value(0.75)), Value(0.92), Value(0.16), Value(0.05), ({ const Value t85740[] = {TX(1747)}; call(dim15_44032, undefined, t85740, uint32_t(1)); })}; invoke(t85738, NM(158), SITE(54719), t85739, uint32_t(5)); }); });
if (!equal(n3_44112, Value(1.0))) {
(void)({ const Value t85741 = p2_44111; ({ const Value t85742[] = {Value(toStr(add(Value(16.0), n3_44112))), add(a2_44113, Value(0.83)), Value(2.2), Value(0.16), ({ const Value t85743[] = {TX(4201)}; call(dim15_44032, undefined, t85743, uint32_t(1)); })}; invoke(t85741, NM(153), SITE(54720), t85742, uint32_t(5)); }); });
}
}
}
(void)({ const Value t85744 = p2_44111; ({ const Value t85745[] = {TX(4202), Value(2.4), Value(1.62), Value(0.1), ({ const Value t85746[] = {TX(4201)}; call(dim15_44032, undefined, t85746, uint32_t(1)); })}; invoke(t85744, NM(153), SITE(54721), t85745, uint32_t(5)); }); });
(void)({ const Value t85747 = p2_44111; ({ const Value t85748[] = {TX(4203), Value(2.4), Value(1.5), Value(0.1), ({ const Value t85749[] = {TX(4204)}; call(dim15_44032, undefined, t85749, uint32_t(1)); })}; invoke(t85747, NM(153), SITE(54722), t85748, uint32_t(5)); }); });
return undefined;
}
// function 167108
Value w5890(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_44289 = c.fn->held_()[0];  Value p3_44292 = c[0]; 
return ({ const Value t86475[] = {p3_44292, q2_44289}; call(G.box4_1810, undefined, t86475, uint32_t(2)); });
}
// view 168153
Value w5941(const Call& c) { Globals& G = *now_; (void)c;   const Value X_44440 = c.fn->held_()[0]; const double y02_44441 = num(c.fn->held_()[1]);  Value t_44445 = c[0]; 
return (less(t_44445, Value(7.6), 0) ? listed({X_44440, Value(1.0), ({ const Value t86913[] = {Value(1.45), Value(1.7), ({ const Value t86914[] = {t_44445, Value(0.0), Value(6.0)}; call(G.S19_5543, undefined, t86914, uint32_t(3)); })}; call(G.mix25_5538, undefined, t86913, uint32_t(3)); })}) : (less(t_44445, Value(13.1), 0) ? listed({({ const Value t86915[] = {Value((num(X_44440) - 0.05)), add(X_44440, Value(0.1)), ({ const Value t86916[] = {t_44445, Value(10.0), Value(11.4)}; call(G.S19_5543, undefined, t86916, uint32_t(3)); })}; call(G.mix25_5538, undefined, t86915, uint32_t(3)); }), ({ const Value t86917[] = {Value(0.36), Value((y02_44441 + 0.1)), ({ const Value t86918[] = {t_44445, Value(10.0), Value(11.4)}; call(G.S19_5543, undefined, t86918, uint32_t(3)); })}; call(G.mix25_5538, undefined, t86917, uint32_t(3)); }), ({ const Value t86919[] = {Value(4.6), Value(5.2), ({ const Value t86920[] = {t_44445, Value(10.0), Value(11.4)}; call(G.S19_5543, undefined, t86920, uint32_t(3)); })}; call(G.mix25_5538, undefined, t86919, uint32_t(3)); })}) : listed({X_44440, Value(1.0), Value(1.6)})));
}
// function 168162
Value w5947(const Call& c) { (void)c;   const Value u_44447 = c.fn->held_()[0]; const Value t_44446 = c.fn->held_()[1];  Value p2_44453 = c[0]; 
return f5921(p2_44453, Value(0.62), Value(1.42), u_44447, 0.98, 0.95, t_44446);
}
// function 168176
Value w5954(const Call& c) { (void)c;     Value p2_44465 = c[0]; 
(void)({ const Value t87000 = p2_44465; ({ const Value t87001[] = {TX(4436), TX(4427)}; invoke(t87000, NM(248), SITE(55339), t87001, uint32_t(2)); }); });
return undefined;
}
// view 168632
Value w6080(const Call& c) { Globals& G = *now_; (void)c;   const double c1_44858 = num(c.fn->held_()[0]); const double c22_44859 = num(c.fn->held_()[1]); const Value v_44854 = c.fn->held_()[2]; const Value m3_44856 = c.fn->held_()[3]; const Value G17_44853 = c.fn->held_()[4]; const Value P15_44852 = c.fn->held_()[5];  Value t_44863 = c[0]; 
return (truthy(({ const Value t87653[] = {t_44863, Value(c1_44858), Value(c22_44859)}; call(G.on6_5544, undefined, t87653, uint32_t(3)); })) ? (truthy(v_44854) ? listed({add(element(m3_44856, 0.0), Value(0.05)), element(m3_44856, 1.0), Value(5.2)}) : listed({add(get(G17_44853, NM(160), SITE(55822)), Value(0.1)), Value(1.0), Value(4.4)})) : listed({add(get(P15_44852, NM(160), SITE(55823)), Value(0.45)), Value(1.15), Value(1.35)}));
}
// paint3 168733
Value f6096(Value c2_44919) { 
Value old3_44920 = ({ const Value t87786 = get(c2_44919, NM(131), SITE(55924)); !t87786.none() ? t87786 : Value(0.0); }); Value wild3_44921 = ({ const bool t87789 = equal(Value(kindOf(get(c2_44919, NM(1160), SITE(55925)))), TX(112)); !t87789 ? Value(t87789) : ({ const Value t87787 = get(c2_44919, NM(1160), SITE(55926)); ({ const Value t87788[] = {TX(4529)}; invoke(t87787, NM(380), SITE(55927), t87788, uint32_t(1)); }); }); });
return ((equal(get(c2_44919, NM(696), SITE(55928)), TX(2956)) && !truthy(wild3_44921)) ? f6097(c2_44919, old3_44920) : f6105(c2_44919, old3_44920, wild3_44921));
}
// at 168926
Value w6128(const Call& c) { Globals& G = *now_; (void)c;   const Value cx_45088 = c.fn->held_()[0]; const Value cy_45089 = c.fn->held_()[1]; const Value c2_45086 = c.fn->held_()[2]; const Value mx_45090 = c.fn->held_()[3];  Value t_45091 = c[0]; 
double u_45092 = ({ Value t88091 = ({ const Value t88089[] = {t_45091, Value(0.7), Value(1.2)}; call(G.S21_5601, undefined, t88089, uint32_t(3)); }); (num(t88091) * (1.0 - num(({ const Value t88090[] = {t_45091, Value(2.6), Value(3.1)}; call(G.S21_5601, undefined, t88090, uint32_t(3)); })))); }); Value x_45093 = add(cx_45088, Value((0.13 * u_45092))); Value y_45094 = add(cy_45089, Value((0.05 * u_45092))); Value f3_45095 = ({ const Value t88092[] = {Value(((num(t_45091) - 1.4) / 0.32))}; call(G.clamp42_5598, undefined, t88092, uint32_t(1)); }); Value m3_45096 = ({ Value t88093 = get(c2_45086, NM(696), SITE(56113)); Value t88094 = listed({listed({Value(0.0), mx_45090, TX(4564), made(SHAPE(140), {TX(4002)})}), listed({Value(0.7), mx_45090, TX(4004)}), listed({Value(3.1), mx_45090, TX(4564), made(SHAPE(140), {TX(4002)})}), listed({Value(3.9), mx_45090, TX(4004)})}); f5679(t_45091, t88093, t88094, made(SHAPE(231), {Value((-1.0))})); });
(void)({ Value t88098 = add(x_45093, Value(0.05)); Value t88099 = add(y_45094, Value((less(t_45091, Value(0.7), 0) ? (0.03 * num(({ const Value t88095[] = {t_45091, Value(0.02)}; call(G.swing2_5378, undefined, t88095, uint32_t(2)); }))) : (truthy(({ const Value t88097[] = {t_45091, Value(3.1), Value(3.9)}; call(G.on8_5602, undefined, t88097, uint32_t(3)); })) ? (0.03 * num(({ const Value t88096[] = {t_45091, Value(3.12)}; call(G.swing2_5378, undefined, t88096, uint32_t(2)); }))) : 0.0)))); f5680(m3_45096, t88098, t88099, made(SHAPE(899), {Value(1.0)})); });
return made(SHAPE(900), {listed({m3_45096}), listed({Value(function(w6129, "", 1, {x_45093, y_45094, Value(u_45092), t_45091, f3_45095}, 2))})});
}
// function 169096
Value w6178(const Call& c) { Globals& G = *now_; (void)c;     Value p2_45262 = c[0]; 
return ({ const Value t88385[] = {p2_45262, made(SHAPE(894), {Value(1.0)})}; call(G.silencer_1788, undefined, t88385, uint32_t(2)); });
}
// function 170050
Value w6232(const Call& c) { (void)c;   Box* s2_45507 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
(void)(s2_45507->v = Value(Jmod((num(s2_45507->v) * 16807.0), 2147483647.0)));
return Value((num(s2_45507->v) / 2147483647.0));
}
// function 171852
Value w6284(const Call& c) { (void)c;   const Value said_45724 = c.fn->held_()[0]; const Value d_45722 = c.fn->held_()[1];  const Value t89246 = listOf(c[0]); Value t_45725 = element(t89246, 0.0); Value w_45726 = element(t89246, 1.0); Value when2_45727 = element(t89246, 2.0); 
return listed({t_45725, w_45726, ({ Value t89247 = get(d_45722, NM(1379), SITE(56889)); f6219(said_45724, w_45726, when2_45727, t89247, Value(function(w6285, "", 0, {}, 2))); })});
}
// constructor 527
Value w6537(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_46570 = c[0]; 
(void)({ const Value t92434 = ({ const Value t92433[] = {el2_46570}; construct(G.Surface_48, t92433, uint32_t(1)); }); set(self, NM(78), t92434, SITE(60167)); t92434; });
(void)({ const Value t92435 = Value(object()); set(self, NM(2537), t92435, SITE(60168)); t92435; });
(void)({ const Value t92436 = construct(G.Calm_54, nullptr, uint32_t(0)); set(self, NM(915), t92436, SITE(60169)); t92436; });
return self;
}
// sort 934
Value w6609(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value l_46826 = c[0]; 
return ({ const Value t92983 = l_46826; ({ const Value t92984[] = {Value(function(w6610, "", 2, {self}, 2))}; invoke(t92983, NM(68), SITE(60615), t92984, uint32_t(1)); }); });
}
// function 2199
Value w6742(const Call& c) { (void)c;   const Value clk2_47192 = c.fn->held_()[0]; const Value p_47607 = c.fn->held_()[1]; const Value W9_47610 = c.fn->held_()[2];  const Value t94842 = listOf(c[0]); Value X_47619 = element(t94842, 0.0); Value y_47620 = element(t94842, 1.0); Value n3_47621 = element(t94842, 2.0); Value i_47622 = c[1]; 
{ double k_47623 = 0.0;
for (; (k_47623 <= 4.0); (k_47623 = (k_47623 + 1.0))) {
{
Value w_47624 = ({ const Value t94844[] = {Value(((-56.0) + (k_47623 * 28.0)))}; call(clk2_47192, undefined, t94844, uint32_t(1)); }); double c2_47625 = std::cos(num(w_47624)); double s2_47626 = std::sin(num(w_47624));
(void)({ const Value t94845 = p_47607; ({ const Value t94846[] = {((equal(i_47622, Value(1.0)) ? (k_47623 == 4.0) : (k_47623 == 0.0)) ? TX(5529) : W9_47610), Value((truthy(Jmod(k_47623, 2.0)) ? 1.0 : 2.0)), add(X_47619, Value((c2_47625 * 21.0))), add(add(y_47620, Value(8.0)), Value((s2_47626 * 21.0))), add(X_47619, Value((c2_47625 * 14.5))), add(add(y_47620, Value(8.0)), Value((s2_47626 * 14.5)))}; invoke(t94845, NM(49), SITE(61992), t94846, uint32_t(6)); }); });
}
} }
(void)({ const Value t94847 = p_47607; ({ const Value t94848[] = {n3_47621, X_47619, add(y_47620, Value(19.0)), Value(7.4), W9_47610, made(SHAPE(144), {Value(5.4)})}; invoke(t94847, NM(109), SITE(61993), t94848, uint32_t(6)); }); });
return undefined;
}
// function 2496
Value w6768(const Call& c) { (void)c;   const Value clk2_47192 = c.fn->held_()[0]; const Value clamp54_47194 = c.fn->held_()[1]; const Value p_47801 = c.fn->held_()[2]; const Value N8_47806 = c.fn->held_()[3]; const Value l_47807 = c.fn->held_()[4]; const Value q2_47809 = c.fn->held_()[5]; const Value m3_47808 = c.fn->held_()[6];  const Value t95292 = listOf(c[0]); Value f3_47816 = element(t95292, 0.0); Value s2_47817 = element(t95292, 1.0); 
Value w_47818 = ({ const Value t95293[] = {add(s2_47817, Value((76.0 * num(({ const Value t95294[] = {f3_47816, Value((-0.02)), Value(1.02)}; call(clamp54_47194, undefined, t95294, uint32_t(3)); })))))}; call(clk2_47192, undefined, t95293, uint32_t(1)); });
(void)({ const Value t95295 = p_47801; ({ const Value t95296[] = {N8_47806, Value(2.4), add(l_47807, Value(((std::cos(num(w_47818)) * num(q2_47809)) * 0.7))), add(m3_47808, Value(((std::sin(num(w_47818)) * num(q2_47809)) * 0.7))), add(l_47807, Value((std::cos(num(w_47818)) * (num(q2_47809) - 3.0)))), add(m3_47808, Value((std::sin(num(w_47818)) * (num(q2_47809) - 3.0))))}; invoke(t95295, NM(49), SITE(62262), t95296, uint32_t(6)); }); });
return undefined;
}
// max 3417
Value w6850(const Call& c) { (void)c;     Value r_48390 = c[0]; 
return Value(Jmax(7000.0, (std::ceil(((num(r_48390) * 1.1) / 1000.0)) * 1000.0)));
}
// q2 6144
Value w7066(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_49596 = c.fn->held_()[0];  Value i_49602 = c[0]; Value f3_49603 = c[1]; 
return ({ const Value t99794 = p_49596; ({ Arr* t99795 = array(5); spread(t99795, element(get(self, NM(221), SITE(65057)), i_49602)); t99795->push(Value((-120.0))); t99795->push(Value(120.0)); t99795->push(f3_49603); t99795->push(TX(5721)); const Value t99795r = invoke(t99794, NM(2588), SITE(65058), t99795->a, uint32_t(t99795->n)); keep(t99795); t99795r; }); });
}
// back 6733
Value w7132(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_49868 = c[0]; Value S37_49869 = c[1]; 
(void)({ const Value t100627 = p_49868; ({ const Value t100628[] = {Value((-144.0)), Value((-92.0)), Value(288.0), Value(184.0), Value(7.0), TX(4118), TX(5620), Value(1.4)}; invoke(t100627, NM(113), SITE(65615), t100628, uint32_t(8)); }); });
(void)({ const Value t100629 = p_49868; ({ const Value t100630[] = {Value((-137.0)), Value((-85.0)), Value(274.0), Value(170.0), Value(4.0), TX(6400), TX(6401)}; invoke(t100629, NM(113), SITE(65616), t100630, uint32_t(7)); }); });
(void)({ const Value t100631 = self; ({ const Value t100632[] = {p_49868, S37_49869, Value(function(w7133, "", 1, {S37_49869}, 2))}; invoke(t100631, NM(196), SITE(65617), t100632, uint32_t(3)); }); });
(void)({ const Value t100633 = p_49868; ({ const Value t100634[] = {S37_49869, Value(104.0), Value(10.5), TX(6402), made(SHAPE(1241), {({ Obj* t100635 = object(2); copyInto(t100635, G.SQUARE_161); t100635->put(NM(153), Value(0.13)); Value{t100635}; }), TX(6356), Value(((({ Value t100636 = get(S37_49869, NM(251), SITE(65618)); (num(t100636) / num(get(S37_49869, NM(2605), SITE(65619)))); }) > 11.0) ? 2.0 : 1.0))})}; invoke(t100633, NM(2584), SITE(65620), t100634, uint32_t(5)); }); });
(void)({ const Value t100637 = p_49868; ({ const Value t100638[] = {add(TX(5320), get(S37_49869, NM(2585), SITE(65621))), Value(0.0), Value((-23.0)), Value(7.8), TX(6403)}; invoke(t100637, NM(109), SITE(65622), t100638, uint32_t(5)); }); });
(void)({ const Value t100639 = p_49868; ({ const Value t100640[] = {TX(5229), Value((-123.0)), Value(74.0), Value(7.6), TX(6403), made(SHAPE(1242), {Value(0.0)})}; invoke(t100639, NM(109), SITE(65623), t100640, uint32_t(6)); }); });
(void)({ const Value t100641 = p_49868; ({ const Value t100642[] = {TX(5226), Value(18.0), Value(74.0), Value(7.6), TX(6403)}; invoke(t100641, NM(109), SITE(65624), t100642, uint32_t(5)); }); });
(void)({ const Value t100643 = p_49868; ({ const Value t100644[] = {TX(6404), Value(1.2), Value((-130.0)), Value(62.0), Value(130.0), Value(62.0)}; invoke(t100643, NM(49), SITE(65625), t100644, uint32_t(6)); }); });
return undefined;
}
// setCar 6807
Value w7139(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_49887 = c[0]; Value t100690 = c[1]; if (t100690.undef()) t100690 = Value(1.0); Value limiter_49888 = t100690; 
(void)({ const Value t100691 = car3_49887; set(self, NM(1072), t100691, SITE(65659)); t100691; });
(void)({ const Value t100692 = limiter_49888; set(self, NM(2614), t100692, SITE(65660)); t100692; });
Value D10_49889 = ({ const Value t100699 = (truthy(get(self, NM(138), SITE(65663))) ? G.PLAIN_164 : ({ const Value t100698 = ({ const Value t100697 = ({ const Value t100693 = G.EXTRA_168; ({ const Value t100694[] = {Value(function(w7140, "", 1, {self}, 2))}; invoke(t100693, NM(381), SITE(65661), t100694, uint32_t(1)); }); }); truthy(t100697) ? t100697 : ({ Value t100696 = G.DIALS_166; element(t100696, ({ const Value t100695[] = {get(car3_49887, NM(141), SITE(65662))}; call(G.bodyOf_119, undefined, t100695, uint32_t(1)); })); }); }); truthy(t100698) ? t100698 : G.PLAIN_164; })); set(self, NM(248), t100699, SITE(65664)); t100699; }); Value red_49890 = get(car3_49887, NM(1922), SITE(65665));
Value major_49891 = ({ const Value t100705 = ({ Value t100701; t100701 = ({ const Value t100702 = D10_49889; const Value t100703 = get(t100702, NM(2605), SITE(65666)); if (t100703.none()) goto L100700; ({ const Value t100704[] = {red_49890}; call(t100703, t100702, t100704, uint32_t(1)); }); }); L100700: t100701; }); truthy(t100705) ? t100705 : Value((less(red_49890, Value(12500.0), 1) ? 2000.0 : (less(red_49890, Value(3600.0), 1) ? 1000.0 : 500.0))); }); Value by3_49892 = ({ const Value t100706 = get(D10_49889, NM(1543), SITE(65667)); truthy(t100706) ? t100706 : Value((less(red_49890, Value(3600.0), 1) ? 1000.0 : 100.0)); }); Value mult_49893 = (truthy(({ const bool t100709 = ({ Value t100708 = ({ const Value t100707[] = {get(car3_49887, NM(141), SITE(65668))}; call(G.bodyOf_119, undefined, t100707, uint32_t(1)); }); !equal(t100708, get(car3_49887, NM(141), SITE(65669))); }); !t100709 ? Value(t100709) : Value(Jmod(num(major_49891), num(by3_49892))); })) ? Value(100.0) : by3_49892); Value max12_49894 = ({ const Value t100715 = ({ Value t100711; t100711 = ({ const Value t100712 = D10_49889; const Value t100713 = get(t100712, NM(251), SITE(65670)); if (t100713.none()) goto L100710; ({ const Value t100714[] = {red_49890, limiter_49888}; call(t100713, t100712, t100714, uint32_t(2)); }); }); L100710: t100711; }); truthy(t100715) ? t100715 : Value((std::ceil(((num(red_49890) * Jmax(1.1, (num(limiter_49888) * 1.05))) / num(major_49891))) * num(major_49891))); }); Value sc_49895 = ({ const Value t100716 = get(D10_49889, NM(1183), SITE(65671)); truthy(t100716) ? t100716 : Value(object()); });
(void)({ const Value t100726 = ({ Obj* t100717 = object(11); t100717->put(NM(7), Value(0.0)); t100717->put(NM(8), Value(0.0)); t100717->put(NM(158), Value(80.0)); t100717->put(NM(2579), Value((-130.0))); t100717->put(NM(2580), Value(130.0)); copyInto(t100717, sc_49895); t100717->put(NM(465), ({ const Value t100723 = ({ Value t100719; t100719 = ({ const Value t100720 = sc_49895; const Value t100721 = get(t100720, NM(465), SITE(65672)); if (t100721.none()) goto L100718; ({ const Value t100722[] = {red_49890}; call(t100721, t100720, t100722, uint32_t(1)); }); }); L100718: t100719; }); truthy(t100723) ? t100723 : null; })); t100717->put(NM(2605), major_49891); t100717->put(NM(2585), mult_49893); t100717->put(NM(251), max12_49894); t100717->put(NM(24), ({ const Value t100725 = ({ Value t100724 = G.RED_177; element(t100724, get(car3_49887, NM(141), SITE(65673))); }); truthy(t100725) ? t100725 : red_49890; })); Value{t100717}; }); set(self, NM(766), t100726, SITE(65674)); t100726; });
(void)({ const Value t100727 = max12_49894; set(self, NM(251), t100727, SITE(65675)); t100727; });
(void)({ const bool t100728 = true; set(get(self, NM(78), SITE(65676)), NM(2430), Value(t100728), SITE(65677)); t100728; });
(void)({ const double t100729 = 0.0; set(self, NM(447), Value(t100729), SITE(65678)); t100729; });
(void)({ const Value t100730 = get(self, NM(915), SITE(65679)); invoke(t100730, NM(199), SITE(65680), nullptr, uint32_t(0)); });
(void)({ const Value t100731 = get(self, NM(735), SITE(65681)); set(self, NM(355), t100731, SITE(65682)); t100731; });
(void)({ const Value t100732 = get(self, NM(138), SITE(65683)); set(self, NM(2615), t100732, SITE(65684)); t100732; });
return undefined;
}
// dial 8147
Value w7296(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_50616 = c[0]; Value c2_50617 = c[1]; Value ink2_50618 = c[2]; Value on13_50619 = c[3]; 
const Value t102261 = c2_50617; needObject(t102261); Value X_50620 = get(t102261, NM(7), SITE(67255)); Value Y_50621 = get(t102261, NM(271), SITE(67256)); Value r_50622 = get(t102261, NM(158), SITE(67257)); Value hi_50623 = get(t102261, NM(609), SITE(67258)); Value step4_50624 = get(t102261, NM(424), SITE(67259)); Value kc_50625 = get(p_50616, NM(2624), SITE(67260)); Value x_50626 = get(p_50616, NM(7), SITE(67261)); Value I2_50627 = get(c2_50617, NM(2581), SITE(67262)); Value H6_50628 = ({ const Value t102262[] = {get(c2_50617, NM(88), SITE(67263)), ({ const Value t102263[] = {get(c2_50617, NM(88), SITE(67264)), c2_50617}; call(G.glowOf_231, undefined, t102263, uint32_t(2)); })}; call(ink2_50618, undefined, t102262, uint32_t(2)); }); double ro_50629 = (num(r_50622) * 0.95); Value sub2_50630 = (equal(get(c2_50617, NM(164), SITE(67268)), TX(5200)) ? ({ const Value t102264 = get(c2_50617, NM(1553), SITE(67265)); truthy(t102264) ? t102264 : get(c2_50617, NM(128), SITE(67266)); }) : ({ const Value t102265 = get(c2_50617, NM(1553), SITE(67267)); truthy(t102265) ? t102265 : Value((less(step4_50624, Value(1000.0), 3) ? (((num(r_50622) * num(kc_50625)) > 38.0) ? 10.0 : 5.0) : 5.0)); })); double half6_50631 = (num(sub2_50630) / 2.0); Value redden_50632 = (less(get(c2_50617, NM(24), SITE(67270)), hi_50623, 0) ? get(c2_50617, NM(24), SITE(67269)) : Value(INFINITY));
if (truthy(get(c2_50617, NM(351), SITE(67271)))) {
(void)({ const Value t102266 = p_50616; ({ const Value t102267[] = {X_50620, Y_50621, Value((num(r_50622) * (truthy(get(c2_50617, NM(93), SITE(67272))) ? 0.42 : 0.52))), ({ const Value t102268[] = {get(c2_50617, NM(351), SITE(67273)), ({ Value t102270; t102270 = ({ const Value t102271 = get(c2_50617, NM(2630), SITE(67274)); if (t102271.none()) goto L102269; element(t102271, 0.0); }); L102269: t102270; })}; call(ink2_50618, undefined, t102268, uint32_t(2)); })}; invoke(t102266, NM(262), SITE(67275), t102267, uint32_t(4)); }); });
}
if (truthy(get(c2_50617, NM(48), SITE(67276)))) {
(void)({ const Value t102272 = p_50616; ({ const Value t102273[] = {X_50620, Y_50621, Value((num(r_50622) * num(element(get(c2_50617, NM(48), SITE(67277)), 1.0)))), Value(f7297(Value(0.03), r_50622, kc_50625)), ({ const Value t102274[] = {element(get(c2_50617, NM(48), SITE(67278)), 0.0), TX(5325)}; call(ink2_50618, undefined, t102274, uint32_t(2)); })}; invoke(t102272, NM(48), SITE(67279), t102273, uint32_t(5)); }); });
}
if (truthy(get(c2_50617, NM(690), SITE(67280)))) {
(void)({ const Value t102275 = p_50616; ({ const Value t102276[] = {X_50620, Y_50621, Value((num(r_50622) * 0.9)), Value((num(r_50622) * 0.06)), ({ const Value t102277[] = {get(c2_50617, NM(690), SITE(67281)), get(c2_50617, NM(146), SITE(67282))}; call(ink2_50618, undefined, t102277, uint32_t(2)); }), ({ const Value t102278 = self; ({ const Value t102279[] = {c2_50617, Value(0.0)}; invoke(t102278, NM(2491), SITE(67283), t102279, uint32_t(2)); }); }), ({ const Value t102280 = self; ({ const Value t102281[] = {c2_50617, hi_50623}; invoke(t102280, NM(2491), SITE(67284), t102281, uint32_t(2)); }); })}; invoke(t102275, NM(48), SITE(67285), t102276, uint32_t(7)); }); });
}
if (truthy(({ const Value t102283 = get(c2_50617, NM(72), SITE(67286)); !truthy(t102283) ? t102283 : Value(({ Value t102282 = element(get(c2_50617, NM(72), SITE(67287)), 1.0); less(t102282, get(c2_50617, NM(24), SITE(67288)), 0); })); }))) {
(void)({ const Value t102284 = p_50616; ({ const Value t102285[] = {X_50620, Y_50621, Value((num(r_50622) * 0.9)), Value((num(r_50622) * 0.07)), ({ const Value t102286[] = {TX(6497), TX(6497)}; call(ink2_50618, undefined, t102286, uint32_t(2)); }), ({ const Value t102287 = self; ({ const Value t102288[] = {c2_50617, element(get(c2_50617, NM(72), SITE(67289)), 0.0)}; invoke(t102287, NM(2491), SITE(67290), t102288, uint32_t(2)); }); }), ({ const Value t102289 = self; ({ const Value t102290[] = {c2_50617, element(get(c2_50617, NM(72), SITE(67291)), 1.0)}; invoke(t102289, NM(2491), SITE(67292), t102290, uint32_t(2)); }); })}; invoke(t102284, NM(48), SITE(67293), t102285, uint32_t(7)); }); });
}
Value kind3_50634 = (equal(get(c2_50617, NM(164), SITE(67295)), TX(5199)) ? ({ const Value t102291 = get(c2_50617, NM(912), SITE(67294)); truthy(t102291) ? t102291 : TX(6498); }) : Value(0.0));
if ((less(redden_50632, hi_50623, 0) && equal(kind3_50634, TX(1689)))) {
(void)({ const Value t102292 = p_50616; ({ const Value t102293[] = {X_50620, Y_50621, Value((num(r_50622) * 0.91)), Value((num(r_50622) * 0.07)), H6_50628, ({ const Value t102294 = self; ({ const Value t102295[] = {c2_50617, redden_50632}; invoke(t102294, NM(2491), SITE(67296), t102295, uint32_t(2)); }); }), ({ const Value t102296 = self; ({ const Value t102297[] = {c2_50617, hi_50623}; invoke(t102296, NM(2491), SITE(67297), t102297, uint32_t(2)); }); })}; invoke(t102292, NM(48), SITE(67298), t102293, uint32_t(7)); }); });
}
if ((less(redden_50632, hi_50623, 0) && equal(kind3_50634, TX(2327)))) {
{
double n4_50650 = Jmax(3.0, Jround(((num(hi_50623) - num(redden_50632)) / 125.0)));
{ double i_50651 = 0.0;
for (; (i_50651 < n4_50650); (i_50651 = (i_50651 + 1.0))) {
{
Value a2_50652 = ({ const Value t102299 = self; ({ const Value t102300[] = {c2_50617, ({ const Value t102301[] = {redden_50632, hi_50623, Value((i_50651 / n4_50650))}; call(G.mix2_181, undefined, t102301, uint32_t(3)); })}; invoke(t102299, NM(2491), SITE(67299), t102300, uint32_t(2)); }); }); Value b_50653 = ({ const Value t102302 = self; ({ const Value t102303[] = {c2_50617, ({ const Value t102304[] = {redden_50632, hi_50623, Value(((i_50651 + 0.6) / n4_50650))}; call(G.mix2_181, undefined, t102304, uint32_t(3)); })}; invoke(t102302, NM(2491), SITE(67300), t102303, uint32_t(2)); }); });
(void)({ const Value t102305 = p_50616; ({ const Value t102306[] = {X_50620, Y_50621, Value((num(r_50622) * 0.9)), Value((num(r_50622) * 0.1)), H6_50628, a2_50652, b_50653}; invoke(t102305, NM(48), SITE(67301), t102306, uint32_t(7)); }); });
}
} }
}
}
if (truthy(({ const Value t102307 = get(c2_50617, NM(669), SITE(67302)); !truthy(t102307) ? t102307 : Value(less(get(c2_50617, NM(669), SITE(67303)), redden_50632, 0)); }))) {
{
double n4_50654 = Jmax(2.0, Jround(((num(redden_50632) - num(get(c2_50617, NM(669), SITE(67304)))) / 250.0)));
{ double i_50655 = 0.0;
for (; (i_50655 < n4_50654); (i_50655 = (i_50655 + 1.0))) {
(void)({ const Value t102309 = p_50616; ({ const Value t102310[] = {X_50620, Y_50621, Value((num(r_50622) * 0.9)), Value((num(r_50622) * 0.07)), ({ const Value t102311[] = {TX(6499), TX(6499)}; call(ink2_50618, undefined, t102311, uint32_t(2)); }), ({ const Value t102312 = self; ({ const Value t102313[] = {c2_50617, ({ const Value t102314[] = {get(c2_50617, NM(669), SITE(67305)), redden_50632, Value((i_50655 / n4_50654))}; call(G.mix2_181, undefined, t102314, uint32_t(3)); })}; invoke(t102312, NM(2491), SITE(67306), t102313, uint32_t(2)); }); }), ({ const Value t102315 = self; ({ const Value t102316[] = {c2_50617, ({ const Value t102317[] = {get(c2_50617, NM(669), SITE(67307)), redden_50632, Value(((i_50655 + 0.6) / n4_50654))}; call(G.mix2_181, undefined, t102317, uint32_t(3)); })}; invoke(t102315, NM(2491), SITE(67308), t102316, uint32_t(2)); }); })}; invoke(t102309, NM(48), SITE(67309), t102310, uint32_t(7)); }); });
} }
}
}
double st4_50635 = (num(step4_50624) / num(sub2_50630));
double gap3_50636 = ((std::fabs(({ Value t102322 = ({ const Value t102318 = self; ({ const Value t102319[] = {c2_50617, Value(st4_50635)}; invoke(t102318, NM(2491), SITE(67310), t102319, uint32_t(2)); }); }); (num(t102322) - num(({ const Value t102320 = self; ({ const Value t102321[] = {c2_50617, Value(0.0)}; invoke(t102320, NM(2491), SITE(67311), t102321, uint32_t(2)); }); }))); })) * ro_50629) * num(kc_50625));
Value skip_50637 = ((gap3_50636 < 2.6) ? (truthy(Jmod(num(sub2_50630), 2.0)) ? sub2_50630 : Value(2.0)) : Value(1.0));
(void)(st4_50635 = (st4_50635 * num(skip_50637)));
double n3_50638 = Jround((num(hi_50623) / st4_50635));
{ double i_50656 = 0.0;
for (; (i_50656 <= n3_50638); (i_50656 = (i_50656 + 1.0))) {
{
double v_50657 = ({ double t102324 = i_50656; (t102324 * st4_50635); }); double b_50658 = ((std::fabs(({ double t102326 = (v_50657 / num(step4_50624)); (t102326 - Jround((v_50657 / num(step4_50624)))); })) < 0.000001) ? 0.0 : (((Jmod(half6_50631, 1.0) == 0.0) && (std::fabs(({ double t102325 = ((v_50657 / num(step4_50624)) * 2.0); (t102325 - Jround(((v_50657 / num(step4_50624)) * 2.0))); })) < 0.000001)) ? 1.0 : 2.0)); Value a2_50659 = ({ const Value t102327 = self; ({ const Value t102328[] = {c2_50617, Value(v_50657)}; invoke(t102327, NM(2491), SITE(67312), t102328, uint32_t(2)); }); }); double C6_50660 = std::cos(num(a2_50659)); double s2_50661 = std::sin(num(a2_50659)); double l_50662 = (num(element(listed({Value((truthy(get(c2_50617, NM(2629), SITE(67313))) ? 0.1 : 0.14)), Value(0.1), Value(0.065)}), b_50658)) * num(r_50622));
(void)({ const Value t102329 = p_50616; ({ const Value t102330[] = {((v_50657 >= (num(redden_50632) - 1.0)) ? H6_50628 : I2_50627), Value(f7297(element(listed({Value((truthy(get(c2_50617, NM(2629), SITE(67314))) ? 0.07 : 0.034)), Value(0.024), Value(0.016)}), b_50658), r_50622, kc_50625)), add(X_50620, Value((C6_50660 * ro_50629))), add(Y_50621, Value((s2_50661 * ro_50629))), add(X_50620, Value((C6_50660 * (ro_50629 - l_50662)))), add(Y_50621, Value((s2_50661 * (ro_50629 - l_50662))))}; invoke(t102329, NM(49), SITE(67315), t102330, uint32_t(6)); }); });
}
} }
Box* h4_50639 = box(Value(0.0));
double full_50640 = ({ double t102332 = (num(r_50622) * num(({ const Value t102331 = get(c2_50617, NM(2635), SITE(67316)); truthy(t102331) ? t102331 : Value((truthy(get(c2_50617, NM(93), SITE(67317))) ? 0.145 : 0.165)); }))); Jmax(t102332, (G.LEAST2_189 / num(kc_50625))); }); double least_50641 = (G.LEAST2_189 / num(kc_50625)); Value far7_50642 = ({ Value t102335 = ({ const Value t102333 = get(get(c2_50617, NM(152), SITE(67318)), NM(4), SITE(67319)); truthy(t102333) ? t102333 : Value(0.6); }); add(t102335, ({ const Value t102334 = get(get(c2_50617, NM(152), SITE(67320)), NM(330), SITE(67321)); !t102334.none() ? t102334 : Value(0.24); })); }); Value at15_50644 = Value(function(w7299, "at15", 1, {c2_50617, Value(reinterpret_cast<uint64_t>(h4_50639), 0), Value(ro_50629), r_50622, X_50620, Y_50621, far7_50642, self}, 2));
Value from3_50645 = ({ const Value t102336 = get(c2_50617, NM(131), SITE(67322)); truthy(t102336) ? t102336 : Value(0.0); });
Box* list5_50646 = box(Value(array()));
for (Walk t102337(listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0), Value(10.0)})); t102337.next();) { Value every2_50672 = t102337.now();
for (Walk t102338(listed({Value(1.0), Value(0.88), Value(0.77)})); t102338.next();) { Value f3_50673 = t102338.now();
{
(void)(h4_50639->v = Value(Jmax((full_50640 * num(f3_50673)), least_50641)));
(void)(list5_50646->v = Value(array()));
{ Value v_50674 = from3_50645;
for (; ({ Value t102341 = v_50674; less(t102341, add(hi_50623, Value(1.0)), 2); }); (void)(v_50674 = ({ Value t102339 = v_50674; add(t102339, Value((num(step4_50624) * num(every2_50672)))); }))) {
(void)({ const Value t102342 = list5_50646->v; ({ const Value t102343[] = {({ const Value t102344[] = {v_50674}; call(at15_50644, undefined, t102344, uint32_t(1)); })}; invoke(t102342, NM(2), SITE(67323), t102343, uint32_t(1)); }); });
} }
if (truthy(({ const Value t102345 = list5_50646->v; ({ const Value t102346[] = {Value(function(w7300, "", 2, {Value(reinterpret_cast<uint64_t>(list5_50646), 0), Value(reinterpret_cast<uint64_t>(h4_50639), 0)}, 2))}; invoke(t102345, NM(331), SITE(67324), t102346, uint32_t(1)); }); }))) {
goto brk_out;
}
if (less(h4_50639->v, Value(least_50641), 2)) {
break;
}
}
}
}
brk_out:;
(void)({ const Value t102347 = get(c2_50617, NM(164), SITE(67325)); set(self, NM(54), t102347, SITE(67326)); t102347; });
for (Walk t102348(list5_50646->v); t102348.next();) { const Value t102349 = listOf(t102348.now()); Value s2_50677 = element(t102349, 0.0); Value a2_50678 = element(t102349, 1.0); Value b_50679 = element(t102349, 2.0); Value v_50680 = element(t102349, 4.0);
(void)({ const Value t102350 = self; ({ const Value t102351[] = {p_50616, s2_50677, a2_50678, b_50679, h4_50639->v, ((less(v_50680, Value((num(redden_50632) - 1.0)), 3) && !equal(kind3_50634, TX(6500))) ? H6_50628 : I2_50627), get(c2_50617, NM(152), SITE(67327))}; invoke(t102350, NM(1808), SITE(67328), t102351, uint32_t(7)); }); });
}
double small11_50647 = Jmax((num(r_50622) * 0.115), least_50641); Value dim15_50648 = ({ const Value t102352[] = {get(c2_50617, NM(269), SITE(67329)), get(c2_50617, NM(146), SITE(67330)), Value(0.8)}; call(ink2_50618, undefined, t102352, uint32_t(3)); });
if ((small11_50647 < (num(r_50622) * 0.2))) {
{
if (equal(get(c2_50617, NM(164), SITE(67331)), TX(5200))) {
{
Value y_50681 = ({ const Value t102354 = get(c2_50617, NM(2636), SITE(67332)); !t102354.none() ? t102354 : Value((truthy(({ const bool t102353 = less(get(c2_50617, NM(899), SITE(67334)), Value(0.0), 1); t102353 ? Value(t102353) : get(c2_50617, NM(2607), SITE(67335)); })) ? (-0.34) : (equal(get(c2_50617, NM(209), SITE(67333)), Value(1.0)) ? 0.37 : 0.5))); });
(void)({ const Value t102355 = p_50616; ({ const Value t102356[] = {get(G.U_21, NM(146), SITE(67336)), X_50620, add(Y_50621, Value((num(r_50622) * num(y_50681)))), Value(small11_50647), (truthy(({ const Value t102358 = get(c2_50617, NM(351), SITE(67337)); !truthy(t102358) ? t102358 : get(c2_50617, NM(224), SITE(67338)); })) ? ({ const Value t102357[] = {TX(6501)}; call(ink2_50618, undefined, t102357, uint32_t(1)); }) : dim15_50648), TX(11), Value(500.0)}; invoke(t102355, NM(2626), SITE(67339), t102356, uint32_t(7)); }); });
}
} else {
for (Walk t102359(({ const Value t102361 = get(c2_50617, NM(109), SITE(67340)); truthy(t102361) ? t102361 : Value(array()); })); t102359.next();) { const Value t102360 = listOf(t102359.now()); Value s2_50682 = element(t102360, 0.0); Value a2_50683 = element(t102360, 1.0); Value b_50684 = element(t102360, 2.0);
if (((num(r_50622) * num(kc_50625)) > 34.0)) {
(void)({ const Value t102362 = p_50616; ({ const Value t102363[] = {s2_50682, add(X_50620, Value((num(a2_50683) * num(r_50622)))), add(Y_50621, Value((num(b_50684) * num(r_50622)))), Value(Jmin(small11_50647, (num(r_50622) * 0.125))), dim15_50648, TX(11), Value(500.0), Value(0.9)}; invoke(t102362, NM(2626), SITE(67341), t102363, uint32_t(8)); }); });
}
}
}
}
}
if (equal(get(c2_50617, NM(209), SITE(67342)), Value(1.0))) {
{
(void)({ const Value t102364 = p_50616; ({ const Value t102365[] = {listed({Value((num(X_50620) - (num(r_50622) * 0.4))), add(Y_50621, Value((num(r_50622) * 0.5))), add(X_50620, Value((num(r_50622) * 0.4))), add(Y_50621, Value((num(r_50622) * 0.5))), add(X_50620, Value((num(r_50622) * 0.52))), add(Y_50621, Value((num(r_50622) * 0.97))), Value((num(X_50620) - (num(r_50622) * 0.52))), add(Y_50621, Value((num(r_50622) * 0.97)))}), Value(0.3), ({ const Value t102366[] = {TX(5646)}; call(ink2_50618, undefined, t102366, uint32_t(1)); }), ({ const Value t102367[] = {TX(5875)}; call(ink2_50618, undefined, t102367, uint32_t(1)); }), Value(0.14)}; invoke(t102364, NM(307), SITE(67343), t102365, uint32_t(5)); }); });
}
}
if (truthy(get(c2_50617, NM(2607), SITE(67344)))) {
{
double h1_50685 = Jmax((num(r_50622) * 0.15), least_50641);
(void)({ const Value t102368 = made(SHAPE(1258), {X_50620, add(Y_50621, Value((num(r_50622) * 0.52))), Value(Jmax((h1_50685 * 4.6), (num(r_50622) * 0.62))), Value((h1_50685 * 1.55)), get(c2_50617, NM(2607), SITE(67345)), (truthy(get(c2_50617, NM(2638), SITE(67346))) ? TX(6502) : TX(6503)), TX(6504), TX(6505), get(c2_50617, NM(2638), SITE(67347)), get(c2_50617, NM(152), SITE(67348))}); set(c2_50617, NM(299), t102368, SITE(67349)); t102368; });
(void)({ const Value t102369 = self; ({ const Value t102370[] = {p_50616, get(c2_50617, NM(299), SITE(67350)), ink2_50618, on13_50619}; invoke(t102369, NM(2607), SITE(67351), t102370, uint32_t(4)); }); });
}
}
if (truthy(get(c2_50617, NM(899), SITE(67352)))) {
{
double h1_50686 = Jmax((num(r_50622) * 0.125), least_50641);
(void)({ const Value t102371 = made(SHAPE(1259), {add(Y_50621, Value((num(r_50622) * num(get(c2_50617, NM(899), SITE(67353)))))), Value(h1_50686)}); set(c2_50617, NM(2634), t102371, SITE(67354)); t102371; });
(void)({ Value t102377 = get(c2_50617, NM(2634), SITE(67356)); ({ const Value t102376 = listed({({ const Value t102372[] = {TX(5435)}; call(ink2_50618, undefined, t102372, uint32_t(1)); }), ({ const Value t102373[] = {TX(6506), ({ const Value t102374 = get(c2_50617, NM(146), SITE(67355)); truthy(t102374) ? t102374 : TX(6507); })}; call(ink2_50618, undefined, t102373, uint32_t(2)); }), ({ const Value t102375[] = {TX(6508)}; call(ink2_50618, undefined, t102375, uint32_t(1)); })}); set(t102377, NM(194), t102376, SITE(67357)); t102376; }); });
}
}
return undefined;
}
// function 8699
Value w7366(const Call& c) { (void)c;     Value a2_50920 = c[0]; Value b_50921 = c[1]; 
return Value((num(a2_50920) - num(b_50921)));
}
// quadraticCurveTo 11664
Value w7558(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value a2_51827 = c[0]; Value b_51828 = c[1]; Value x_51829 = c[2]; Value y_51830 = c[3]; 
if (G.held_488) {
(void)call(G.flush_499, undefined, nullptr, uint32_t(0));
}
(void)(G.has_487 = true);
(void)(G.ax_489 = x_51829);
(void)(G.ay_490 = y_51830);
(void)({ const Value t104726[] = {Value((num(add(a2_51827, x_51829)) / 2.0)), Value((num(add(b_51828, y_51830)) / 2.0))}; call(G.see_485, undefined, t104726, uint32_t(2)); });
(void)({ const Value t104727[] = {x_51829, y_51830}; call(G.see_485, undefined, t104727, uint32_t(2)); });
(void)({ const Value t104728 = get(G.P2_472, NM(243), SITE(69304)); ({ const Value t104729[] = {self, a2_51827, b_51828, x_51829, y_51830}; invoke(t104728, NM(237), SITE(69305), t104729, uint32_t(5)); }); });
return undefined;
}
// function 11970
Value w7590(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value X_51943 = c[0]; 
return ({ const Value t104887[] = {({ const Value t104888 = get(self, NM(4), SITE(69458)); ({ const Value t104889[] = {X_51943}; invoke(t104888, NM(147), SITE(69459), t104889, uint32_t(1)); }); })}; call(G.farOf_275, undefined, t104887, uint32_t(1)); });
}
// function 12007
Value w7593(const Call& c) { (void)c;     Value p_51959 = c[0]; Value q2_51960 = c[1]; 
return Value(({ Value t104938 = get(p_51959, NM(141), SITE(69498)); (num(t104938) - num(get(q2_51960, NM(141), SITE(69499)))); }));
}
// reachOf 14037
Value w7795(const Call& c) { Globals& G = *now_; (void)c;     Value land2_52975 = c[0]; Value i_52976 = c[1]; 
Value k_52977 = ({ const Value t107504[] = {land2_52975, i_52976}; call(G.kindOf_641, undefined, t107504, uint32_t(2)); }); Value S37_52978 = element(G.SLABS_606, k_52977);
return (truthy(S37_52978) ? listed({add(get(S37_52978, NM(126), SITE(71183)), Value(1.0)), Value((num(get(S37_52978, NM(127), SITE(71184))) - 1.0))}) : (equal(k_52977, TX(149)) ? listed({Value((-4.5)), Value(4.5)}) : (equal(k_52977, TX(139)) ? listed({Value((-6.0)), Value(6.0)}) : (equal(k_52977, TX(148)) ? listed({add(get(G.FAMILY_628, NM(126), SITE(71185)), Value(0.4)), Value((num(get(G.FAMILY_628, NM(127), SITE(71186))) - 0.4))}) : listed({Value((-12.0)), Value(12.0)})))));
}
// function 14074
Value w7799(const Call& c) { (void)c;   const Value S37_52994 = c.fn->held_()[0];  Value x_53009 = c[0]; 
return listed({x_53009, ({ const Value t107575 = S37_52994; ({ const Value t107576[] = {x_53009, ({ const Value t107577 = S37_52994; ({ const Value t107578[] = {x_53009}; invoke(t107577, NM(363), SITE(71229), t107578, uint32_t(1)); }); })}; invoke(t107575, NM(203), SITE(71230), t107576, uint32_t(2)); }); })});
}
// wood4 15001
Value f7896(Value lo_53526, Value hi_53527, Value k_53528, Value green4_53497, Value i_53485, Value K_53484, Value P15_53487, double h4_53488, double peak3_53490, double W9_53489) { 
return Value(function(w7897, "", 1, {green4_53497, lo_53526, hi_53527, i_53485, k_53528, K_53484, P15_53487, Value(h4_53488), Value(peak3_53490), Value(W9_53489)}, 2));
}
// snowblower 16142
Value w7971(const Call& c) { Globals& G = *now_; (void)c;     Value K_54055 = c[0]; Value q2_54056 = c[1]; Value T5_54057 = c[2]; 
const Value t110713 = K_54055; needObject(t110713); Value c2_54058 = get(t110713, NM(160), SITE(73423)); Value css12_54059 = get(t110713, NM(263), SITE(73424)); Value L3_54060 = get(t110713, NM(192), SITE(73425)); Value a2_54061 = ({ const Value t110714[] = {K_54055, Value(0.0), Value(40.0), Value(0.7), Value((num(({ const Value t110715 = T5_54057; ({ const Value t110716[] = {Value(1.0)}; invoke(t110715, NM(158), SITE(73426), t110716, uint32_t(1)); }); })) * 2.0))}; call(G.loop_686, undefined, t110714, uint32_t(5)); }); Value X_54062 = ({ Value t110717 = get(q2_54056, NM(78), SITE(73427)); add(t110717, get(a2_54061, NM(7), SITE(73428))); });
(void)({ const Value t110718 = K_54055; ({ const Value t110719[] = {made(SHAPE(1320), {TX(1881), X_54062, get(a2_54061, NM(145), SITE(73429)), Value(0.7), Value(4.0), TX(6690), get(a2_54061, NM(111), SITE(73430)), Value(less(get(L3_54060, NM(378), SITE(73431)), Value(1.5), 1))}), get(q2_54056, NM(139), SITE(73432)), get(T5_54057, NM(1473), SITE(73433))}; invoke(t110718, NM(1513), SITE(73434), t110719, uint32_t(3)); }); });
const Value t110722 = listOf(({ const Value t110720 = T5_54057; ({ const Value t110721[] = {add(X_54062, Value((num(get(a2_54061, NM(145), SITE(73435))) * 2.4)))}; invoke(t110720, NM(54), SITE(73436), t110721, uint32_t(1)); }); })); Value x_54063 = element(t110722, 0.0); Value y_54064 = element(t110722, 1.0); Value m3_54065 = get(T5_54057, NM(265), SITE(73437));
{ double e_54066 = 0.0;
for (; (e_54066 < 22.0); (e_54066 = (e_54066 + 1.0))) {
{
Value u_54067 = ({ Value t110724 = get(K_54055, NM(154), SITE(73438)); f61(t110724, 0.9, e_54066, Value(22.0), undefined); });
(void)({ Value t110728 = add(x_54063, Value((((num(get(a2_54061, NM(145), SITE(73439))) * num(u_54067)) * 8.0) * num(m3_54065)))); double t110729 = (num(y_54064) - ((1.0 + ({ double t110725 = (num(u_54067) * 10.0); (t110725 * (1.0 - num(u_54067))); })) * num(m3_54065))); double t110730 = ((0.22 + (num(u_54067) * 1.1)) * num(m3_54065)); Value t110731 = ({ const Value t110726 = K_54055; ({ const Value t110727[] = {get(L3_54060, NM(303), SITE(73440)), G.WHITE5_677, Value(0.6)}; invoke(t110726, NM(264), SITE(73441), t110727, uint32_t(3)); }); }); double t110732 = (0.7 * (1.0 - (num(u_54067) * 0.8))); f69(c2_54058, t110728, Value(t110729), t110730, t110731, Value(t110732), Value(e_54066)); });
}
} }
(void)({ css12_54059; undefined; });
return undefined;
}
// pier 17397
Value w8039(const Call& c) { Globals& G = *now_; (void)c;     Value K_54669 = c[0]; Value i_54670 = c[1]; Value T5_54671 = c[2]; 
Value y_54672 = ({ const Value t112540 = K_54669; ({ const Value t112541[] = {Value(0.0), get(i_54670, NM(139), SITE(74549))}; invoke(t112540, NM(324), SITE(74550), t112541, uint32_t(2)); }); }); Value P15_54673 = ({ Value t112545 = ({ Obj* t112542 = object(2); copyInto(t112542, T5_54671); t112542->put(NM(8), y_54672); Value{t112542}; }); f139(K_54669, t112545, made(SHAPE(231), {Value((less(({ const Value t112543 = T5_54671; ({ const Value t112544[] = {Value(1.0)}; invoke(t112543, NM(158), SITE(74551), t112544, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); double D10_54674 = 4.4; Value w_54675 = listed({Value(228.0), Value(226.0), Value(218.0)}); Value l_54676 = Value(array());
{ double a2_54677 = (-130.0);
for (; (a2_54677 <= 130.0); (void)(a2_54677 = (a2_54677 + 9.0))) {
(void)({ const Value t112547 = l_54676; ({ const Value t112548[] = {listed({listed({Value(a2_54677), Value((-0.4))}), listed({Value(a2_54677), Value(D10_54674)})})}; invoke(t112547, NM(2), SITE(74552), t112548, uint32_t(1)); }); });
} }
(void)({ const Value t112549 = P15_54673; ({ const Value t112550[] = {l_54676, listed({Value(132.0), Value(118.0), Value(100.0)}), Value(Jmax(1.0, (0.5 * num(get(T5_54671, NM(265), SITE(74553))))))}; invoke(t112549, NM(276), SITE(74554), t112550, uint32_t(3)); }); });
(void)({ const Value t112551 = P15_54673; ({ const Value t112552[] = {Value((-132.0)), Value(D10_54674), Value(264.0), Value(0.7), listed({Value(176.0), Value(160.0), Value(132.0)})}; invoke(t112551, NM(113), SITE(74555), t112552, uint32_t(5)); }); });
(void)({ const Value t112553 = P15_54673; ({ const Value t112554[] = {listed({listed({listed({Value((-132.0)), Value((D10_54674 + 1.7))}), listed({Value(132.0), Value((D10_54674 + 1.7))})})}), w_54675, Value(0.9)}; invoke(t112553, NM(276), SITE(74556), t112554, uint32_t(3)); }); });
(void)({ const Value t112555 = P15_54673; ({ const Value t112556[] = {Value((-24.0)), Value((D10_54674 + 0.7)), Value(48.0), Value(5.6), w_54675}; invoke(t112555, NM(113), SITE(74557), t112556, uint32_t(5)); }); });
(void)({ const Value t112557 = P15_54673; ({ const Value t112558[] = {listed({listed({Value((-26.0)), Value((D10_54674 + 6.1))}), listed({Value((-20.0)), Value((D10_54674 + 9.6))}), listed({Value(20.0), Value((D10_54674 + 9.6))}), listed({Value(26.0), Value((D10_54674 + 6.1))})}), ({ const Value t112559 = P15_54673; ({ const Value t112560[] = {listed({Value(140.0), Value(76.0), Value(60.0)})}; invoke(t112559, NM(279), SITE(74558), t112560, uint32_t(1)); }); })}; invoke(t112557, NM(275), SITE(74559), t112558, uint32_t(2)); }); });
(void)({ const Value t112561 = P15_54673; ({ const Value t112562[] = {Value((-22.0)), Value((D10_54674 + 1.8)), Value(12.0), Value(1.0), Value(3.8), Value(0.0), Value(2.6), Value(2.6), get(i_54670, NM(137), SITE(74560)), made(SHAPE(455), {Value(1.0)})}; invoke(t112561, NM(284), SITE(74561), t112562, uint32_t(10)); }); });
for (Walk t112563(listed({Value((-21.0)), Value(13.0)})); t112563.next();) { Value a2_54678 = t112563.now();
{
(void)({ const Value t112564 = P15_54673; ({ const Value t112565[] = {a2_54678, Value((D10_54674 + 0.7)), Value(8.0), Value(10.0), w_54675}; invoke(t112564, NM(113), SITE(74562), t112565, uint32_t(5)); }); });
(void)({ const Value t112566 = P15_54673; ({ const Value t112567[] = {listed({listed({Value((num(a2_54678) - 1.0)), Value((D10_54674 + 10.6))}), listed({add(a2_54678, Value(1.0)), Value((D10_54674 + 14.0))}), listed({add(a2_54678, Value(4.0)), Value((D10_54674 + 18.0))}), listed({add(a2_54678, Value(7.0)), Value((D10_54674 + 14.0))}), listed({add(a2_54678, Value(9.0)), Value((D10_54674 + 10.6))})}), ({ const Value t112568 = P15_54673; ({ const Value t112569[] = {listed({Value(140.0), Value(76.0), Value(60.0)})}; invoke(t112568, NM(279), SITE(74563), t112569, uint32_t(1)); }); })}; invoke(t112566, NM(275), SITE(74564), t112567, uint32_t(2)); }); });
(void)({ const Value t112570 = P15_54673; ({ const Value t112571[] = {add(a2_54678, Value(2.0)), Value((D10_54674 + 6.6)), Value(2.0), Value(1.0), Value(2.6), Value(0.0), Value(1.4), Value(2.0), add(get(i_54670, NM(137), SITE(74565)), a2_54678), made(SHAPE(455), {Value(1.0)})}; invoke(t112570, NM(284), SITE(74566), t112571, uint32_t(10)); }); });
}
}
{ double e_54679 = 0.0;
for (; (e_54679 < 14.0); (e_54679 = (e_54679 + 1.0))) {
(void)({ const Value t112573 = P15_54673; ({ const Value t112574[] = {Value(((-128.0) + (e_54679 * 19.6))), Value((D10_54674 + 4.0)), Value(1.7), listed({Value(255.0), Value(232.0), Value(186.0)}), Value(0.95), Value((0.2 + (0.02 * e_54679)))}; invoke(t112573, NM(287), SITE(74567), t112574, uint32_t(6)); }); });
} }
{ double e_54680 = 0.0;
for (; (e_54680 < 14.0); (e_54680 = (e_54680 + 1.0))) {
if ((less(get(get(K_54669, NM(192), SITE(74568)), NM(378), SITE(74569)), Value((-5.0)), 1) && less(get(get(K_54669, NM(151), SITE(74570)), NM(134), SITE(74571)), Value(0.2), 0))) {
(void)({ const Value t112576 = P15_54673; ({ const Value t112577[] = {Value(({ double t112579 = ((-120.0) + (e_54680 * 18.0)); (t112579 + (7.0 * std::sin(({ double t112578 = (num(get(K_54669, NM(154), SITE(74572))) * 0.07); (t112578 + (e_54680 * 2.3)); })))); })), Value((D10_54674 + 0.7)), Value(0.6), Value(1.7), ({ Value t112580 = listed({listed({Value(168.0), Value(74.0), Value(52.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(120.0)}), listed({Value(92.0), Value(122.0), Value(86.0)})}); element(t112580, Jmod(e_54680, 4.0)); }), Value(false)}; invoke(t112576, NM(113), SITE(74573), t112577, uint32_t(6)); }); });
}
} }
(void)({ const Value t112581[] = {K_54669, P15_54673, Value((-132.0)), Value(132.0), Value(1.0)}; call(G.mirror_471, undefined, t112581, uint32_t(5)); });
return undefined;
}
// firstOld 18489
Value w8133(const Call& c) { (void)c;     Value world_55274 = c[0]; Value s2_55275 = c[1]; 
Value c2_55276 = ({ const Value t114024 = world_55274; ({ const Value t114025[] = {s2_55275}; invoke(t114024, NM(118), SITE(75432), t114025, uint32_t(1)); }); });
while (less(get(c2_55276, NM(129), SITE(75433)), Value(0.0), 1)) {
{
(void)(c2_55276 = ({ const Value t114026 = world_55274; ({ const Value t114027[] = {Value((num(get(c2_55276, NM(129), SITE(75434))) - 1.0))}; invoke(t114026, NM(118), SITE(75435), t114027, uint32_t(1)); }); }));
if (equal(get(c2_55276, NM(120), SITE(75436)), TX(6705))) {
return Value(false);
}
}
}
return Value(true);
}
// inPit 18616
Value w8143(const Call& c) { Globals& G = *now_; (void)c;     Value K_55308 = c[0]; Value i_55309 = c[1]; 
return Value(({ Value t114155 = ({ const Value t114152[] = {get(get(K_55308, NM(150), SITE(75525)), NM(137), SITE(75526)), get(i_55309, NM(78), SITE(75527))}; call(G.pit_725, undefined, t114152, uint32_t(2)); }); (num(t114155) * num(({ const Value t114153 = get(K_55308, NM(150), SITE(75528)); ({ const Value t114154[] = {get(i_55309, NM(78), SITE(75529)), Value(function(w8144, "", 1, {}, 2))}; invoke(t114153, NM(329), SITE(75530), t114154, uint32_t(2)); }); }))); }));
}
// day 18663
Value w8158(const Call& c) { (void)c;     Value e_55351 = c[0]; 
return Value(less(get(e_55351, NM(349), SITE(75587)), Value((-4.0)), 1));
}
// signpost 19435
Value w8208(const Call& c) { Globals& G = *now_; (void)c;     Value K_55570 = c[0]; Value q2_55571 = c[1]; Value T5_55572 = c[2]; 
Value P15_55573 = f139(K_55570, T5_55572, undefined);
(void)({ const Value t114722 = P15_55573; ({ const Value t114723[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.9)})})}), listed({Value(120.0), Value(92.0), Value(66.0)}), Value(2.2)}; invoke(t114722, NM(276), SITE(75908), t114723, uint32_t(3)); }); });
for (Walk t114724(listed({listed({Value(2.5), Value(1.0)}), listed({Value(2.1), Value((-1.0))}), listed({Value(1.7), Value(1.0)})})); t114724.next();) { const Value t114725 = listOf(t114724.now()); Value b_55574 = element(t114725, 0.0); Value d_55575 = element(t114725, 1.0);
(void)({ const Value t114726 = P15_55573; ({ const Value t114727[] = {(less(d_55575, Value(0.0), 1) ? listed({listed({Value(0.1), b_55574}), listed({Value(1.4), b_55574}), listed({Value(1.7), add(b_55574, Value(0.16))}), listed({Value(1.4), add(b_55574, Value(0.32))}), listed({Value(0.1), add(b_55574, Value(0.32))})}) : listed({listed({Value((-0.1)), b_55574}), listed({Value((-1.4)), b_55574}), listed({Value((-1.7)), add(b_55574, Value(0.16))}), listed({Value((-1.4)), add(b_55574, Value(0.32))}), listed({Value((-0.1)), add(b_55574, Value(0.32))})})), listed({Value(214.0), Value(178.0), Value(66.0)})}; invoke(t114726, NM(275), SITE(75909), t114727, uint32_t(2)); }); });
}
if (truthy(({ const Value t114728[] = {K_55570}; call(G.out_781, undefined, t114728, uint32_t(1)); }))) {
{
(void)({ const Value t114729[] = {K_55570, q2_55571, Value(1.9), made(SHAPE(1355), {TX(81), Value((-1.0)), Value(2.0), TX(6729), TX(712)})}; call(G.one2_783, undefined, t114729, uint32_t(4)); });
(void)({ const Value t114730[] = {K_55570, q2_55571, Value(2.8), made(SHAPE(1356), {TX(945), Value((-1.0)), TX(70), TX(6684)}), Value(1.0)}; call(G.one2_783, undefined, t114730, uint32_t(5)); });
}
}
return undefined;
}
// meadow 21063
Value w8285(const Call& c) { Globals& G = *now_; (void)c;     Value c2_55951 = c[0]; Value l_55952 = c[1]; 
double u_55953 = (truthy(({ const Value t115700 = element(l_55952, 0.0); truthy(t115700) ? t115700 : element(l_55952, 2.0); })) ? ({ Value t115699 = ({ const Value t115694[] = {Value(({ Value t115696 = element(c2_55951, 1.0); (num(t115696) - ({ Value t115695 = element(c2_55951, 0.0); Jmax(num(t115695), num(element(c2_55951, 2.0))); })); })), Value((-6.0)), Value(4.5)}; call(G.ease_259, undefined, t115694, uint32_t(3)); }); (num(t115699) * num(({ const Value t115697[] = {Value(({ Value t115698 = element(c2_55951, 1.0); (num(t115698) - num(element(c2_55951, 2.0))); })), Value(3.0), Value(13.0)}; call(G.ease_259, undefined, t115697, uint32_t(3)); }))); }) : 0.0);
if (!truthy(u_55953)) {
return c2_55951;
}
double m3_55954 = ({ double t115702 = (0.5 * num(element(l_55952, 1.0))); (t115702 * (1.0 - num(({ const Value t115701[] = {element(c2_55951, 1.0), Value(84.0), Value(120.0)}; call(G.ease_259, undefined, t115701, uint32_t(3)); })))); });
return listed({Value(({ Value t115703 = element(c2_55951, 0.0); (num(t115703) * (1.0 + (u_55953 * num(add(element(l_55952, 0.0), Value(m3_55954)))))); })), Value(({ Value t115704 = element(c2_55951, 1.0); (num(t115704) * (1.0 + (u_55953 * num(add(element(l_55952, 1.0), Value(m3_55954)))))); })), Value(({ Value t115705 = element(c2_55951, 2.0); (num(t115705) * (1.0 + (u_55953 * num(add(element(l_55952, 2.0), Value((0.8 * m3_55954))))))); }))});
}
// function 21384
Value w8324(const Call& c) { Globals& G = *now_; (void)c;     Value __56107 = c[0]; Value e_56108 = c[1]; 
return listed({Value((105.0 * (num(({ const Value t115929[] = {Value(5.0), e_56108}; call(G.hash_260, undefined, t115929, uint32_t(2)); })) - 0.5))), Value(((235.0 + (100.0 * num(({ const Value t115930[] = {Value(5.0), e_56108, Value(2.0)}; call(G.hash_260, undefined, t115930, uint32_t(3)); })))) - 30.0)), Value((52.0 * (num(({ const Value t115931[] = {Value(5.0), e_56108, Value(7.0)}; call(G.hash_260, undefined, t115931, uint32_t(3)); })) - 0.5)))});
}
// archOf 26315
Value w8423(const Call& c) { Globals& G = *now_; (void)c;     Value i_56520 = c[0]; 
Value m3_56521 = ({ const Value t116686 = Value(toStr(({ const Value t116685 = ({ Value t116683; t116683 = ({ const Value t116684 = element(G.D2_949, i_56520); if (t116684.none()) goto L116682; get(t116684, NM(581), SITE(76934)); }); L116682: t116683; }); truthy(t116685) ? t116685 : TX(2); }))); ({ const Value t116687[] = {regex(TX(6858), "")}; invoke(t116686, NM(598), SITE(76935), t116687, uint32_t(1)); }); });
return (truthy(m3_56521) ? made(SHAPE(1380), {Value((num(element(m3_56521, 1.0)) / 100.0)), Value((num(({ const Value t116688 = element(m3_56521, 2.0); truthy(t116688) ? t116688 : Value(0.0); })) / 100.0)), Value((num(({ const Value t116689 = element(m3_56521, 3.0); truthy(t116689) ? t116689 : Value(0.0); })) / 100.0))}) : null);
}
// function 26349
Value w8444(const Call& c) { (void)c;     Value t_56561 = c[0]; 
return ({ const Value t116803 = regex(TX(532), ""); ({ const Value t116804[] = {t_56561}; invoke(t116803, NM(231), SITE(77006), t116804, uint32_t(1)); }); });
}
// function 26353
Value w8449(const Call& c) { (void)c;   const double t_56565 = num(c.fn->held_()[0]);  Value q2_56568 = c[0]; 
return ({ const Value t116829 = ({ const Value t116827 = Value(Jround(((num(q2_56568) * 255.0) / t_56565))); ({ const Value t116828[] = {Value(16.0)}; invoke(t116827, NM(1128), SITE(77018), t116828, uint32_t(1)); }); }); ({ const Value t116830[] = {Value(2.0), TX(10)}; invoke(t116829, NM(1129), SITE(77019), t116830, uint32_t(2)); }); });
}
// line2 27693
Value w8467(const Call& c) { (void)c;     Value c2_56624 = c[0]; Value p_56625 = c[1]; 
(void)({ const Value t116919 = c2_56624; invoke(t116919, NM(180), SITE(77058), nullptr, uint32_t(0)); });
(void)({ const Value t116920 = p_56625; ({ const Value t116921[] = {Value(function(w8468, "", 2, {c2_56624}, 2))}; invoke(t116920, NM(21), SITE(77059), t116921, uint32_t(1)); }); });
return undefined;
}
// past 30448
Value w8660(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57423 = c[0]; Value d_57424 = c[1]; Value dz_57425 = c[2]; 
(void)(d_57424 = Value(({ double t119011 = Jmax(0.0, std::fabs(num(d_57424))); (t119011 / G.LANE_264); })));
double D10_57426 = ({ Value t119012 = d_57424; Jmax(num(t119012), (std::fabs(num(dz_57425)) / G.LANE_264)); }); double a2_57427 = ({ double t119016 = ({ Value t119014 = ({ const Value t119013[] = {o_57423, Value(2.0)}; call(G.sway_1141, undefined, t119013, uint32_t(2)); }); (num(t119014) * num(get(self, NM(799), SITE(79165)))); }); (t119016 * num(({ const Value t119015 = self; invoke(t119015, NM(2829), SITE(79166), nullptr, uint32_t(0)); }))); }); double k_57428 = 0.98;
if (truthy(({ const Value t119020 = ({ const Value t119017[] = {o_57423}; call(G.two2_845, undefined, t119017, uint32_t(1)); }); !truthy(t119020) ? t119020 : Value(({ Value t119019 = get(o_57423, NM(188), SITE(79167)); less(t119019, ({ const Value t119018[] = {o_57423}; call(G.walk_851, undefined, t119018, uint32_t(1)); }), 3); })); }))) {
return ({ const Value t119021 = self; ({ const Value t119022[] = {o_57423, Value(({ double t119023 = Jmin(num(d_57424), (D10_57426 * 0.97)); (t119023 * G.LANE_264); })), dz_57425, Value(a2_57427)}; invoke(t119021, NM(2830), SITE(79168), t119022, uint32_t(4)); }); });
}
double V5_57429 = Jmin(num(({ const Value t119024 = self; ({ const Value t119025[] = {o_57423}; invoke(t119024, NM(1627), SITE(79169), t119025, uint32_t(1)); }); })), std::sqrt(((D10_57426 * a2_57427) / k_57428))); double A3_57430 = (((V5_57429 * V5_57429) / 2.0) / a2_57427); double B13_57431 = ((((k_57428 * V5_57429) * V5_57429) / a2_57427) - A3_57430); double back5_57432 = (D10_57426 - num(d_57424));
return add(({ Value t119028 = ({ const Value t119026 = self; ({ const Value t119027[] = {o_57423, dz_57425, Value(a2_57427)}; invoke(t119026, NM(1099), SITE(79170), t119027, uint32_t(3)); }); }); add(t119028, Value((less(d_57424, Value(A3_57430), 0) ? std::sqrt(((2.0 * num(d_57424)) / a2_57427)) : ((back5_57432 >= B13_57431) ? ((V5_57429 / a2_57427) + ((num(d_57424) - A3_57430) / V5_57429)) : (((V5_57429 / a2_57427) + (((D10_57426 - A3_57430) - B13_57431) / V5_57429)) + ((((V5_57429 - std::sqrt((((V5_57429 * V5_57429) * Jmax(0.0, back5_57432)) / Jmax(0.000001, B13_57431)))) * 2.0) * B13_57431) / (V5_57429 * V5_57429))))))); }), Value(0.04));
}
// near13 31615
Value f8767(Value o_58046, Value dir_58044, Value s2_58043) { Globals& G = *now_; 
return ({ const Value t120715 = ({ const bool t120713 = equal(get(o_58046, NM(145), SITE(80889)), dir_58044); !t120713 ? Value(t120713) : ({ const Value t120711 = G.FARM2_1157; ({ const Value t120712[] = {get(o_58046, NM(164), SITE(80890))}; invoke(t120711, NM(58), SITE(80891), t120712, uint32_t(1)); }); }); }); !truthy(t120715) ? t120715 : Value(({ double t120714 = std::fabs((num(get(o_58046, NM(78), SITE(80892))) - num(s2_58043))); (t120714 < G.APART2_1162); })); });
}
Value w8767(const Call& c) { (void)c; const Value dir_58044 = c.fn->held_()[0]; const Value s2_58043 = c.fn->held_()[1]; return Value(f8767(c[0], dir_58044, s2_58043)); }
// comes 31813
Value w8789(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_58160 = c[0]; Value secs2_58161 = c[1]; 
Value E2_58162 = add(({ Value t121042 = ({ const Value t121040 = self; ({ const Value t121041[] = {o_58160}; invoke(t121040, NM(2870), SITE(81194), t121041, uint32_t(1)); }); }); add(t121042, Value((num(get(o_58160, NM(59), SITE(81195))) / 2.0))); }), Value(10.0));
return ({ const Value t121043 = get(self, NM(204), SITE(81196)); ({ const Value t121044[] = {Value(function(w8790, "", 1, {o_58160, secs2_58161, E2_58162}, 2))}; invoke(t121043, NM(56), SITE(81197), t121044, uint32_t(1)); }); });
}
// yields 31818
Value w8791(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_58164 = c[0]; Value a2_58165 = c[1]; Value dt_58166 = c[2]; 
bool w_58167 = false;
for (Walk t121050(get(self, NM(2871), SITE(81207))); t121050.next();) { Value x_58168 = t121050.now();
{
if (({ Value t121051 = get(o_58164, NM(78), SITE(81208)); less(t121051, add(get(x_58168, NM(78), SITE(81209)), Value(2.0)), 0); })) {
continue;
}
Value E2_58169 = (truthy(get(x_58168, NM(1196), SITE(81217))) ? ({ Value t121053 = add(({ Value t121052 = get(x_58168, NM(78), SITE(81210)); add(t121052, Value((num(get(x_58168, NM(59), SITE(81211))) / 2.0))); }), Value(8.0)); add(t121053, Value((2.0 * num(get(x_58168, NM(188), SITE(81212)))))); }) : Value((({ double t121058 = ({ Value t121057 = ({ const Value t121054 = self; ({ const Value t121055[] = {x_58168}; invoke(t121054, NM(2870), SITE(81213), t121055, uint32_t(1)); }); }); Jmax(num(t121057), num(({ Value t121056 = get(x_58168, NM(78), SITE(81214)); add(t121056, get(x_58168, NM(188), SITE(81215))); }))); }); (t121058 + (num(get(x_58168, NM(59), SITE(81216))) / 2.0)); }) + 3.0))); double g_58170 = (({ Value t121059 = get(o_58164, NM(78), SITE(81218)); (num(t121059) - (num(get(o_58164, NM(59), SITE(81219))) / 2.0)); }) - num(E2_58169)); Value T5_58171 = (truthy(get(x_58168, NM(1196), SITE(81228))) ? Value(6.0) : ({ const Value t121060 = self; ({ const Value t121061[] = {x_58168, Value(({ double t121066 = ({ double t121062 = (-num(get(self, NM(59), SITE(81220)))); (t121062 - num(get(x_58168, NM(59), SITE(81221)))); }); Jmax(t121066, ({ double t121065 = ({ Value t121063 = get(self, NM(78), SITE(81222)); (num(t121063) - num(get(x_58168, NM(78), SITE(81223)))); }); (t121065 - (num(({ Value t121064 = get(x_58168, NM(59), SITE(81224)); add(t121064, get(self, NM(59), SITE(81225))); })) / 2.0)); })); })), ({ const Value t121067 = self; ({ const Value t121068[] = {x_58168}; invoke(t121067, NM(2307), SITE(81226), t121068, uint32_t(1)); }); })}; invoke(t121060, NM(2872), SITE(81227), t121061, uint32_t(3)); }); }));
if ((less(get(o_58164, NM(188), SITE(81229)), Value(0.5), 1) && ({ double t121069 = (g_58170 / num(get(o_58164, NM(188), SITE(81230)))); less(Value(t121069), add(T5_58171, Value(1.0)), 1); }))) {
continue;
}
double b_58172 = 2.2; double va_58173 = std::sqrt(((2.0 * b_58172) * Jmax(0.0, g_58170)));
if (less(Value(va_58173), add(get(o_58164, NM(188), SITE(81231)), Value(3.0)), 1)) {
continue;
}
(void)(w_58167 = true);
if (less(({ const Value t121070 = get(o_58164, NM(2873), SITE(81232)); truthy(t121070) ? t121070 : Value(0.0); }), Value(20.0), 0)) {
{
(void)(a2_58165 = Value(({ Value t121073 = a2_58165; Jmin(num(t121073), num(({ const Value t121071[] = {Value(({ double t121072 = (((g_58170 > 0.0) && less(get(o_58164, NM(188), SITE(81233)), Value(0.5), 1)) ? (-b_58172) : ((g_58170 > 0.0) ? 0.0 : (-7.0))); (t121072 + ((va_58173 - num(get(o_58164, NM(188), SITE(81234)))) * 1.3)); })), Value((-7.0)), Value(2.0)}; call(G.clamp4_256, undefined, t121071, uint32_t(3)); }))); })));
(void)({ const double t121074 = 0.0; set(o_58164, NM(2874), Value(t121074), SITE(81235)); t121074; });
}
}
}
}
if (!w_58167) {
(void)({ const double t121075 = 0.0; set(o_58164, NM(2873), Value(t121075), SITE(81236)); t121075; });
} else {
if (less(get(o_58164, NM(188), SITE(81237)), Value(0.5), 0)) {
(void)({ const Value t121077 = add(({ const Value t121076 = get(o_58164, NM(2873), SITE(81238)); truthy(t121076) ? t121076 : Value(0.0); }), dt_58166); set(o_58164, NM(2873), t121077, SITE(81239)); t121077; });
}
}
return a2_58165;
}
// constructor 32736
Value w8825(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sd_58520 = c[0]; Value n3_58521 = c[1]; Value R5_58522 = c[2]; Value dx_58523 = c[3]; 
(void)({ const Value t122501 = sd_58520; set(self, NM(1636), t122501, SITE(83048)); t122501; });
(void)({ const Value t122502 = n3_58521; set(self, NM(146), t122502, SITE(83049)); t122502; });
(void)({ const Value t122503 = R5_58522; set(self, NM(121), t122503, SITE(83050)); t122503; });
(void)({ const Value t122504 = dx_58523; set(self, NM(267), t122504, SITE(83051)); t122504; });
(void)({ const Value t122508 = ({ const Value t122506 = ({ const Value t122505[] = {Value(1024.0)}; construct(global(NM(1325), SITE(83052)), t122505, uint32_t(1)); }); ({ const Value t122507[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t122506, NM(182), SITE(83053), t122507, uint32_t(1)); }); }); set(self, NM(141), t122508, SITE(83054)); t122508; });
(void)({ const Value t122510 = ({ const Value t122509[] = {Value(1024.0)}; construct(global(NM(540), SITE(83055)), t122509, uint32_t(1)); }); set(self, NM(203), t122510, SITE(83056)); t122510; });
(void)({ const Value t122511 = construct(global(NM(423), SITE(83057)), nullptr, uint32_t(0)); set(self, NM(2537), t122511, SITE(83058)); t122511; });
return self;
}
// aim 33188
Value w8897(const Call& c) { Globals& G = *now_; (void)c;     Value t_58652 = c[0]; 
return made(SHAPE(1463), {listed({Value(0.55), Value((-0.02))}), listed({Value(0.5), Value((-0.05))}), Value(0.06), listed({listed({Value(0.2), Value(0.0)}), listed({Value((-0.18)), Value(0.0)})}), Value((0.02 * num(({ const Value t122714[] = {Value((num(t_58652) * 3.0))}; call(G.sin2_1192, undefined, t122714, uint32_t(1)); }))))});
}
// gun 33263
Value w8947(const Call& c) { Globals& G = *now_; (void)c;     Value t_58705 = c[0]; 
return made(SHAPE(1450), {Value(0.5), Value((-0.06)), Value((0.2 + (0.012 * num(({ const Value t122800[] = {Value((num(t_58705) * 60.0))}; call(G.sin2_1192, undefined, t122800, uint32_t(1)); }))))), listed({Value((0.44 + (0.006 * num(({ const Value t122801[] = {Value((num(t_58705) * 70.0))}; call(G.sin2_1192, undefined, t122801, uint32_t(1)); }))))), Value((-0.3))}), listed({Value(0.36), Value((-0.38))}), listed({listed({Value(0.36), Value(0.0)}), listed({Value((-0.42)), Value(0.03)})}), Value(0.26)});
}
// overone 33266
Value w8950(const Call& c) { Globals& G = *now_; (void)c;     Value t_58708 = c[0]; 
return made(SHAPE(1441), {Value((-0.04)), listed({Value((0.16 + (0.03 * num(({ const Value t122804[] = {Value((num(t_58708) * 5.0))}; call(G.sin2_1192, undefined, t122804, uint32_t(1)); }))))), Value(0.47)}), G.E_1206, Value((-0.4))});
}
// cell 37384
Value w9036(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_59065 = c[0]; Value side7_59066 = c[1]; 
return ({ const Value t123397[] = {({ Value t123398 = get(self, NM(121), SITE(83437)); element(t123398, (less(side7_59066, Value(0.0), 1) ? 1.0 : 0.0)); }), n3_59065, Value(function(w9037, "", 0, {n3_59065, side7_59066, self}, 2))}; call(G.keep_1338, undefined, t123397, uint32_t(3)); });
}
// edge 37562
Value w9074(const Call& c) { Globals& G = *now_; (void)c;     Value d_59224 = c[0]; Value side7_59225 = c[1]; 
return Value((30.0 - num(({ const Value t123736[] = {({ Value t123740 = ({ const Value t123737[] = {d_59224, get(G.STOP_813, NM(706), SITE(83655))}; call(G.lat_1353, undefined, t123737, uint32_t(2)); }); add(t123740, Value((2.2 * (({ Value t123739 = ({ const Value t123738[] = {d_59224}; call(G.abs4_1340, undefined, t123738, uint32_t(1)); }); less(t123739, Value((num(get(G.STOP_813, NM(131), SITE(83656))) - 4.0)), 0); }) ? 1.0 : 0.0)))); }), ({ const Value t123741[] = {d_59224, add(get(G.STOP_813, NM(706), SITE(83657)), side7_59225)}; call(G.lat_1353, undefined, t123741, uint32_t(2)); })}; call(G.max5_1344, undefined, t123736, uint32_t(2)); }))));
}
// face 37774
Value w9100(const Call& c) { Globals& G = *now_; (void)c;   const Value K_59297 = c.fn->held_()[0];  Value v_59300 = c[0]; 
return ({ const Value t123885 = K_59297; ({ const Value t123886[] = {({ const Value t123887 = K_59297; ({ const Value t123888[] = {({ const Value t123889 = K_59297; ({ const Value t123890[] = {({ const Value t123891 = get(K_59297, NM(192), SITE(83782)); ({ const Value t123892[] = {({ const Value t123893[] = {v_59300}; call(G.hx2_1385, undefined, t123893, uint32_t(1)); })}; invoke(t123891, NM(297), SITE(83783), t123892, uint32_t(1)); }); }), get(get(K_59297, NM(192), SITE(83784)), NM(79), SITE(83785)), Value(0.1)}; invoke(t123889, NM(264), SITE(83786), t123890, uint32_t(3)); }); }), ({ const Value t123894 = K_59297; ({ const Value t123895[] = {({ const Value t123896[] = {v_59300}; call(G.hx2_1385, undefined, t123896, uint32_t(1)); }), listed({Value(30.0), Value(24.0), Value(20.0)}), Value(0.2)}; invoke(t123894, NM(264), SITE(83787), t123895, uint32_t(3)); }); }), get(get(K_59297, NM(192), SITE(83788)), NM(224), SITE(83789))}; invoke(t123887, NM(264), SITE(83790), t123888, uint32_t(3)); }); })}; invoke(t123885, NM(263), SITE(83791), t123886, uint32_t(1)); }); });
}
// constructor 37830
Value w9104(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value life_59310 = c[0]; Value spec2_59311 = c[1]; Value seed2_59312 = c[2]; 
(void)({ const Value t123907 = global(NM(51), SITE(83792)); ({ const Value t123908[] = {self, made(SHAPE(1496), {life_59310, spec2_59311, seed2_59312, f1001(spec2_59311, seed2_59312), Value(array()), Value(0.0), listed({null, null}), Value(array())})}; invoke(t123907, NM(454), SITE(83793), t123908, uint32_t(2)); }); });
return self;
}
// bikeRow 38359
Value w9142(const Call& c) { (void)c;     Value B13_59427 = c[0]; Value T5_59428 = c[1]; Value x_59429 = c[2]; Value n3_59430 = c[3]; 
{ double e_59431 = 0.0;
for (; less(Value(e_59431), n3_59430, 0); (e_59431 = (e_59431 + 1.0))) {
{
Value u_59432 = add(x_59429, Value((e_59431 * 1.05))); Value q2_59433 = ({ Value t124370 = listed({listed({Value(150.0), Value(52.0), Value(46.0)}), listed({Value(44.0), Value(48.0), Value(54.0)}), listed({Value(96.0), Value(116.0), Value(134.0)})}); element(t124370, Jmod(e_59431, 3.0)); });
for (Walk t124371(listed({Value(0.0), Value(0.82)})); t124371.next();) { Value v_59434 = t124371.now();
(void)({ const Value t124372 = B13_59427; ({ const Value t124373[] = {add(u_59432, v_59434), Value(0.3), Value(0.3), ({ const Value t124374 = T5_59428; ({ const Value t124375[] = {listed({Value(34.0), Value(36.0), Value(40.0)})}; invoke(t124374, NM(794), SITE(84193), t124375, uint32_t(1)); }); })}; invoke(t124372, NM(262), SITE(84194), t124373, uint32_t(4)); }); });
}
(void)({ const Value t124376 = B13_59427; ({ const Value t124377[] = {listed({listed({add(u_59432, Value(0.1)), Value(0.5)}), listed({add(u_59432, Value(0.2)), Value(0.85)}), listed({add(u_59432, Value(0.62)), Value(0.8)}), listed({add(u_59432, Value(0.78)), Value(0.5)})}), ({ const Value t124378 = T5_59428; ({ const Value t124379[] = {q2_59433}; invoke(t124378, NM(794), SITE(84195), t124379, uint32_t(1)); }); })}; invoke(t124376, NM(307), SITE(84196), t124377, uint32_t(2)); }); });
(void)({ const Value t124380 = B13_59427; ({ const Value t124381[] = {listed({listed({listed({add(u_59432, Value(0.7)), Value(0.4)}), listed({add(u_59432, Value(0.5)), Value(1.12)}), listed({add(u_59432, Value(0.34)), Value(1.1)})})}), Value(1.2), Value(0.9), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t124380, NM(276), SITE(84197), t124381, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 44635
static Sleeper g9359(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_60298 = c[0]; 
Value a2_60299 = ({ const Value t127999 = S37_60298; ({ const Value t128000[] = {TX(1008), TX(250)}; invoke(t127999, NM(1064), SITE(86820), t128000, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t128001 = a2_60299; ({ const Value t128002[] = {get(S37_60298, NM(7), SITE(86821)), get(S37_60298, NM(139), SITE(86822))}; invoke(t128001, NM(1062), SITE(86823), t128002, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t128003 = a2_60299; ({ const Value t128004[] = {TX(1253), ({ const Value t128005 = S37_60298; ({ const Value t128006[] = {Value(4.0), Value(7.0)}; invoke(t128005, NM(146), SITE(86824), t128006, uint32_t(2)); }); }), made(SHAPE(140), {TX(1374)})}; invoke(t128003, NM(1066), SITE(86825), t128004, uint32_t(3)); }); })});
if (truthy(({ const Value t128007 = S37_60298; ({ const Value t128008[] = {Value(0.12)}; invoke(t128007, NM(254), SITE(86826), t128008, uint32_t(1)); }); }))) {
{
(void)({ const Value t128009 = S37_60298; ({ const Value t128010[] = {TX(1113), Value((-18.0)), a2_60299}; invoke(t128009, NM(1048), SITE(86827), t128010, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t128011 = a2_60299; ({ const Value t128012[] = {TX(1113), Value(4.0)}; invoke(t128011, NM(1066), SITE(86828), t128012, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t128013 = a2_60299; ({ const Value t128014[] = {TX(1305), Value(5.0)}; invoke(t128013, NM(1066), SITE(86829), t128014, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t128015 = a2_60299; ({ const Value t128016[] = {TX(1060), Value(5.0), made(SHAPE(140), {TX(68)})}; invoke(t128015, NM(1066), SITE(86830), t128016, uint32_t(3)); }); })});
}
} else {
{
(void)(co_await Each{({ const Value t128017 = a2_60299; ({ const Value t128018[] = {TX(1114), Value(2.6)}; invoke(t128017, NM(1066), SITE(86831), t128018, uint32_t(2)); }); })});
(void)({ const Value t128019 = S37_60298; ({ const Value t128020[] = {TX(1017), get(a2_60299, NM(7), SITE(86832)), get(a2_60299, NM(139), SITE(86833)), Value(1.0)}; invoke(t128019, NM(1075), SITE(86834), t128020, uint32_t(4)); }); });
if (truthy(({ const Value t128021 = S37_60298; ({ const Value t128022[] = {Value(0.3)}; invoke(t128021, NM(254), SITE(86835), t128022, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t128023 = a2_60299; ({ const Value t128024[] = {Value(9.0)}; invoke(t128023, NM(388), SITE(86836), t128024, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t128025 = a2_60299; ({ const Value t128026[] = {get(S37_60298, NM(7), SITE(86837)), get(S37_60298, NM(139), SITE(86838))}; invoke(t128025, NM(1062), SITE(86839), t128026, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t128027 = a2_60299; ({ const Value t128028[] = {TX(1253), Value(4.0), made(SHAPE(140), {TX(1374)})}; invoke(t128027, NM(1066), SITE(86840), t128028, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t128029 = a2_60299; ({ const Value t128030[] = {TX(1259), Value(2.0)}; invoke(t128029, NM(1066), SITE(86841), t128030, uint32_t(2)); }); })});
}
}
}
}
(void)(co_await Each{({ const Value t128031 = a2_60299; invoke(t128031, NM(581), SITE(86842), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9359(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9359(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 46272
Value w9469(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value g_60665 = c[0]; 
return ({ const Value t129706 = self; ({ const Value t129707[] = {g_60665}; invoke(t129706, NM(343), SITE(88102), t129707, uint32_t(1)); }); });
}
// home 46553
Value w9505(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(1799), SITE(88552)))) {
(void)({ const bool t130162 = true; set(get(self, NM(1799), SITE(88553)), NM(653), Value(t130162), SITE(88554)); t130162; });
}
return undefined;
}
// hub 49000
Value w9766(const Call& c) { Globals& G = *now_; (void)c;      
return G.hub_1776;
}
// vice 49024
Value w9790(const Call& c) { Globals& G = *now_; (void)c;      
return G.vice_1794;
}
// dirt2 49483
Value w9881(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value X_62328 = c[0]; 
return Value(equal(get(({ const Value t133334 = self; ({ const Value t133335[] = {X_62328}; invoke(t133334, NM(122), SITE(90740), t133335, uint32_t(1)); }); }), NM(57), SITE(90741)), TX(29)));
}
// join 49672
Value w9920(const Call& c) { Globals& G = *now_; (void)c;     Value a2_62492 = c[0]; Value b_62493 = c[1]; Value k_62494 = c[2]; 
Value h4_62495 = ({ const Value t133597[] = {Value((0.5 + ((0.5 * (num(a2_62492) - num(b_62493))) / num(k_62494))))}; call(G.clamp4_256, undefined, t133597, uint32_t(1)); });
return ({ Value t133599 = add(b_62493, Value(((num(a2_62492) - num(b_62493)) * num(h4_62495)))); add(t133599, Value(({ double t133598 = (num(k_62494) * num(h4_62495)); (t133598 * (1.0 - num(h4_62495))); }))); });
}
// wisp 50048
Value w9940(const Call& c) { Globals& G = *now_; (void)c;     Value W9_62729 = c[0]; Value seed2_62730 = c[1]; Value ph_62731 = c[2]; 
Value r_62732 = ({ const Value t133974[] = {seed2_62730, Value(18.0)}; call(G.dice3_1638, undefined, t133974, uint32_t(2)); }); Value l_62733 = Value(array()); double n3_62734 = (3.0 + double(i32((num(call(r_62732, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0))); Value ang_62735 = ({ const Value t133975[] = {Value((-0.42)), Value(0.42)}; call(r_62732, undefined, t133975, uint32_t(2)); }); Value q0_62736 = ({ const Value t133976[] = {Value(0.0), Value(9.0)}; call(r_62732, undefined, t133976, uint32_t(2)); });
{ double i_62737 = 0.0;
for (; (i_62737 < n3_62734); (i_62737 = (i_62737 + 1.0))) {
(void)({ const Value t133978 = l_62733; ({ const Value t133979[] = {listed({Value((num(W9_62729) * num(({ const Value t133980[] = {Value(0.28), Value(0.72)}; call(r_62732, undefined, t133980, uint32_t(2)); })))), ({ const Value t133981[] = {Value(0.3), Value(0.7)}; call(r_62732, undefined, t133981, uint32_t(2)); }), Value((num(W9_62729) * num(({ const Value t133982[] = {Value(0.22), Value(0.42)}; call(r_62732, undefined, t133982, uint32_t(2)); })))), ({ const Value t133983[] = {Value(0.07), Value(0.17)}; call(r_62732, undefined, t133983, uint32_t(2)); }), add(ang_62735, ({ const Value t133984[] = {Value((-0.16)), Value(0.16)}; call(r_62732, undefined, t133984, uint32_t(2)); })), ({ const Value t133985[] = {Value((-0.6)), Value(0.6)}; call(r_62732, undefined, t133985, uint32_t(2)); }), ({ const Value t133986[] = {Value(0.55), Value(1.0)}; call(r_62732, undefined, t133986, uint32_t(2)); }), ({ const Value t133987[] = {Value(0.0), Value(9.0)}; call(r_62732, undefined, t133987, uint32_t(2)); }), ({ const Value t133988[] = {Value((-0.5)), Value(0.5)}; call(r_62732, undefined, t133988, uint32_t(2)); })})}; invoke(t133978, NM(2), SITE(90859), t133979, uint32_t(1)); }); });
} }
return Value(function(w9941, "", 2, {q0_62736, ph_62731, l_62733}, 2));
}
// frac 50113
Value w9948(const Call& c) { Globals& G = *now_; (void)c;     Value W9_62835 = c[0]; Value seed2_62836 = c[1]; Value ph_62837 = c[2]; 
Value r_62838 = ({ const Value t134091[] = {seed2_62836, Value(25.0)}; call(G.dice3_1638, undefined, t134091, uint32_t(2)); }); Value s2_62839 = ({ const Value t134092[] = {Value(0.0), Value(9.0)}; call(r_62838, undefined, t134092, uint32_t(2)); }); Value s22_62840 = ({ const Value t134093[] = {Value(0.0), Value(9.0)}; call(r_62838, undefined, t134093, uint32_t(2)); }); Value lean5_62841 = ({ const Value t134094[] = {Value(0.25), Value(0.6)}; call(r_62838, undefined, t134094, uint32_t(2)); });
return Value(function(w9949, "", 2, {lean5_62841, s2_62839, ph_62837, s22_62840, W9_62835}, 2));
}
// wiper 52987
Value w10126(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_63786 = c[0]; Value g_63787 = c[1]; Value m3_63788 = c[2]; Value u_63789 = c[3]; Value t137020 = c[4]; if (t137020.undef()) t137020 = Value(1.0); Value a2_63790 = t137020; 
if (less(a2_63790, Value(0.02), 0)) {
return undefined;
}
const Value t137021 = K_63786; needObject(t137021); Value c2_63791 = get(t137021, NM(160), SITE(93248)); Value was_63792 = get(c2_63791, NM(30), SITE(93249)); double k_63793 = (0.22 + (0.6 * num(u_63789))); double x02_63794 = (num(add(element(g_63787, 0.0), Value(0.03))) * num(m3_63788)); double y02_63795 = ((-num(add(element(g_63787, 1.0), Value(0.02)))) * num(m3_63788)); double x12_63796 = ({ double t137023 = (num(({ const Value t137022[] = {element(g_63787, 0.0), element(g_63787, 2.0), Value(k_63793)}; call(G.mix3_257, undefined, t137022, uint32_t(3)); })) * num(m3_63788)); (t137023 + (0.05 * num(m3_63788))); }); double y12_63797 = ({ double t137025 = ((-num(({ const Value t137024[] = {element(g_63787, 1.0), element(g_63787, 3.0), Value(k_63793)}; call(G.mix3_257, undefined, t137024, uint32_t(3)); }))) * num(m3_63788)); (t137025 - (0.05 * num(m3_63788))); });
(void)({ const double t137026 = (num(was_63792) * num(a2_63790)); set(c2_63791, NM(30), Value(t137026), SITE(93250)); t137026; });
(void)({ const Value t137029 = ({ const Value t137027 = K_63786; ({ const Value t137028[] = {listed({Value(14.0), Value(17.0), Value(20.0)}), Value(0.95)}; invoke(t137027, NM(263), SITE(93251), t137028, uint32_t(2)); }); }); set(c2_63791, NM(179), t137029, SITE(93252)); t137029; });
(void)({ const double t137030 = Jmax(1.5, (0.07 * num(m3_63788))); set(c2_63791, NM(183), Value(t137030), SITE(93253)); t137030; });
(void)({ const Value t137031 = TX(91); set(c2_63791, NM(178), t137031, SITE(93254)); t137031; });
(void)({ const Value t137032 = c2_63791; invoke(t137032, NM(180), SITE(93255), nullptr, uint32_t(0)); });
(void)({ const Value t137033 = c2_63791; ({ const Value t137034[] = {Value(x02_63794), Value(y02_63795)}; invoke(t137033, NM(187), SITE(93256), t137034, uint32_t(2)); }); });
(void)({ const Value t137035 = c2_63791; ({ const Value t137036[] = {Value(x12_63796), Value(y12_63797)}; invoke(t137035, NM(186), SITE(93257), t137036, uint32_t(2)); }); });
(void)({ const Value t137037 = c2_63791; invoke(t137037, NM(184), SITE(93258), nullptr, uint32_t(0)); });
(void)({ const Value t137038 = get(K_63786, NM(269), SITE(93259)); set(c2_63791, NM(179), t137038, SITE(93260)); t137038; });
(void)({ const double t137039 = 0.7; set(c2_63791, NM(183), Value(t137039), SITE(93261)); t137039; });
(void)({ const Value t137040 = c2_63791; invoke(t137040, NM(184), SITE(93262), nullptr, uint32_t(0)); });
(void)({ const Value t137041 = was_63792; set(c2_63791, NM(30), t137041, SITE(93263)); t137041; });
return undefined;
}
// function 53547
Value w10180(const Call& c) { (void)c;   const Value R5_64118 = c.fn->held_()[0];  Value i_64174 = c[0]; 
return add(element(get(R5_64118, NM(1426), SITE(94008)), i_64174), Value(0.55));
}
// puddles 53585
Value w10183(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_64205 = c[0]; Value R5_64206 = c[1]; 
const Value t137889 = K_64205; needObject(t137889); Value c2_64207 = get(t137889, NM(160), SITE(94011)); Value css12_64208 = get(t137889, NM(263), SITE(94012)); Value mixc17_64209 = get(t137889, NM(264), SITE(94013)); Value L3_64210 = get(t137889, NM(192), SITE(94014)); Value here3_64211 = get(t137889, NM(151), SITE(94015)); Value PX_64212 = get(t137889, NM(323), SITE(94016)); Value PY_64213 = get(t137889, NM(324), SITE(94017)); Value world_64214 = get(t137889, NM(150), SITE(94018)); Value f3_64215 = get(t137889, NM(202), SITE(94019)); Value dz_64216 = get(t137889, NM(314), SITE(94020)); Value WHITE34_64217 = get(t137889, NM(1162), SITE(94021)); Value smear_64218 = get(t137889, NM(398), SITE(94022)); Value time_64219 = get(t137889, NM(154), SITE(94023)); Value W9_64220 = get(self, NM(924), SITE(94024)); Value g_64221 = get(W9_64220, NM(392), SITE(94025));
Value l_64222 = ({ const Value t137890 = W9_64220; ({ const Value t137891[] = {Value((num(get(K_64205, NM(148), SITE(94026))) - 6.0)), add(get(K_64205, NM(149), SITE(94027)), Value(6.0))}; invoke(t137890, NM(1893), SITE(94028), t137891, uint32_t(2)); }); });
if ((less(get(g_64221, NM(1727), SITE(94029)), Value(0.6), 0) || less(get(here3_64211, NM(1307), SITE(94030)), Value(0.7), 1))) {
return undefined;
}
Value sky2_64223 = ({ const Value t137892[] = {({ const Value t137893[] = {get(L3_64210, NM(303), SITE(94031)), get(L3_64210, NM(13), SITE(94032)), Value(0.25)}; call(mixc17_64209, undefined, t137893, uint32_t(3)); }), WHITE34_64217, Value((0.22 * num(get(L3_64210, NM(293), SITE(94033)))))}; call(mixc17_64209, undefined, t137892, uint32_t(3)); }); double i0_64224 = (std::floor((num(get(K_64205, NM(148), SITE(94034))) / 26.0)) - 1.0); double i1_64225 = std::ceil((num(get(K_64205, NM(149), SITE(94035))) / 26.0)); Value rim4_64226 = Value(array()); Value fill_64227 = Value(array()); Value land2_64228 = Value(array());
{ double i_64231 = i0_64224;
for (; (i_64231 <= i1_64225); (i_64231 = (i_64231 + 1.0))) {
{
double a2_64232 = ({ double t137896 = (i_64231 * 26.0); (t137896 + (20.0 * num(({ const Value t137895[] = {get(world_64214, NM(137), SITE(94036)), Value(2102.0), Value(i_64231)}; call(G.hash_260, undefined, t137895, uint32_t(3)); })))); });
if (less(get(g_64221, NM(1727), SITE(94037)), Value(5.0), 1)) {
for (Walk t137897(listed({Value(0.0), Value(1.0)})); t137897.next();) { Value e_64233 = t137897.now();
{
double Z6_64234 = (38.0 + (46.0 * num(({ const Value t137898[] = {get(world_64214, NM(137), SITE(94038)), add(Value(2105.0), e_64233), Value(i_64231)}; call(G.hash_260, undefined, t137898, uint32_t(3)); })))); double X_64235 = (a2_64232 + (40.0 * num(({ const Value t137899[] = {get(world_64214, NM(137), SITE(94039)), add(Value(2107.0), e_64233), Value(i_64231)}; call(G.hash_260, undefined, t137899, uint32_t(3)); })))); double M7_64236 = (num(f3_64215) / num(add(Value(Z6_64234), dz_64216))); Value xx_64237 = ({ const Value t137900[] = {Value(X_64235), Value(Z6_64234)}; call(PX_64212, undefined, t137900, uint32_t(2)); }); Value yy_64238 = ((Z6_64234 < 52.0) ? add(({ const Value t137901[] = {({ const Value t137902 = world_64214; ({ const Value t137903[] = {Value(X_64235)}; invoke(t137902, NM(42), SITE(94040), t137903, uint32_t(1)); }); }), Value(Z6_64234)}; call(PY_64213, undefined, t137901, uint32_t(2)); }), Value(1.0)) : add(({ const Value t137904[] = {({ const Value t137905 = get(K_64205, NM(79), SITE(94041)); ({ const Value t137906[] = {Value(X_64235), Value(Z6_64234)}; invoke(t137905, NM(54), SITE(94042), t137906, uint32_t(2)); }); }), Value(Z6_64234)}; call(PY_64213, undefined, t137904, uint32_t(2)); }), Value(2.0)));
if (less(Value(Z6_64234), add(get(R5_64206, NM(1510), SITE(94043)), Value(2.0)), 1)) {
(void)({ const Value t137907 = land2_64228; ({ const Value t137908[] = {listed({xx_64237, yy_64238, Value(({ double t137911 = ((2.0 + (6.0 * num(({ const Value t137909[] = {get(world_64214, NM(137), SITE(94044)), Value(2109.0), Value(i_64231)}; call(G.hash_260, undefined, t137909, uint32_t(3)); })))) * M7_64236); (t137911 * num(({ const Value t137910[] = {get(g_64221, NM(1727), SITE(94045)), Value(4.0), Value(11.0)}; call(G.ease_259, undefined, t137910, uint32_t(3)); }))); })), Value(Jmax(0.8, ((((5.5 * M7_64236) * M7_64236) / 14.0) * 0.1))), Value(0.0)})}; invoke(t137907, NM(2), SITE(94046), t137908, uint32_t(1)); }); });
}
}
}
}
}
} }
for (Walk t137912(l_64222); t137912.next();) { Value o_64239 = t137912.now();
{ double j_64240 = 0.0;
for (; (j_64240 < 16.0); (void)(j_64240 = (j_64240 + 4.0))) {
{
Value bx3_64241 = ({ Value t137914 = get(o_64239, NM(127), SITE(94047)); element(t137914, j_64240); }); Value by3_64242 = ({ Value t137915 = get(o_64239, NM(127), SITE(94048)); element(t137915, (j_64240 + 1.0)); }); Value rx_64243 = ({ Value t137916 = get(o_64239, NM(127), SITE(94049)); element(t137916, (j_64240 + 2.0)); }); Value ry_64244 = ({ Value t137917 = get(o_64239, NM(127), SITE(94050)); element(t137917, (j_64240 + 3.0)); }); double z_64245 = (({ double t137918 = G.OURS_265; (t137918 - num(get(o_64239, NM(7), SITE(94051)))); }) - num(bx3_64241)); double m3_64246 = (num(f3_64215) / num(add(Value(z_64245), dz_64216))); double a2_64247 = (num(add(get(o_64239, NM(78), SITE(94052)), by3_64242)) - num(ry_64244)); Value b_64248 = add(add(get(o_64239, NM(78), SITE(94053)), by3_64242), ry_64244); Value h4_64249 = ({ const Value t137919 = world_64214; ({ const Value t137920[] = {add(get(o_64239, NM(78), SITE(94054)), by3_64242)}; invoke(t137919, NM(42), SITE(94055), t137920, uint32_t(1)); }); });
if ((less(b_64248, get(K_64205, NM(148), SITE(94056)), 0) || less(Value(a2_64247), get(K_64205, NM(149), SITE(94057)), 1))) {
continue;
}
(void)({ const Value t137921 = fill_64227; ({ const Value t137922[] = {listed({({ const Value t137923[] = {add(get(o_64239, NM(78), SITE(94058)), by3_64242), Value(z_64245)}; call(PX_64212, undefined, t137923, uint32_t(2)); }), ({ const Value t137924[] = {h4_64249, Value(z_64245)}; call(PY_64213, undefined, t137924, uint32_t(2)); }), Value((num(ry_64244) * m3_64246)), Value(({ double t137928 = (truthy(j_64240) ? 0.8 : 1.5); Jmax(t137928, (0.5 * std::fabs(({ Value t137927 = ({ const Value t137925[] = {h4_64249, Value((z_64245 - num(rx_64243)))}; call(PY_64213, undefined, t137925, uint32_t(2)); }); (num(t137927) - num(({ const Value t137926[] = {h4_64249, add(Value(z_64245), rx_64243)}; call(PY_64213, undefined, t137926, uint32_t(2)); }))); })))); })), Value(std::atan(({ double t137934 = ({ Value t137933 = ({ const Value t137929 = world_64214; ({ const Value t137930[] = {b_64248}; invoke(t137929, NM(42), SITE(94059), t137930, uint32_t(1)); }); }); (num(t137933) - num(({ const Value t137931 = world_64214; ({ const Value t137932[] = {Value(a2_64247)}; invoke(t137931, NM(42), SITE(94060), t137932, uint32_t(1)); }); }))); }); (t137934 / (num(b_64248) - a2_64247)); }))), Value(({ double t137935 = (num(get(o_64239, NM(141), SITE(94061))) * 4.0); (t137935 + (j_64240 / 4.0)); }))})}; invoke(t137921, NM(2), SITE(94062), t137922, uint32_t(1)); }); });
}
} }
}

(void)({ rim4_64226; undefined; });
if (truthy(lengthOf(land2_64228, SITE(94063)))) {
{
(void)f10184(land2_64228, undefined, c2_64207);
(void)({ const Value t137938 = ({ const Value t137936[] = {({ const Value t137937[] = {sky2_64223, get(L3_64210, NM(79), SITE(94064)), Value(0.22)}; call(mixc17_64209, undefined, t137937, uint32_t(3)); }), Value(0.42)}; call(css12_64208, undefined, t137936, uint32_t(2)); }); set(c2_64207, NM(27), t137938, SITE(94065)); t137938; });
(void)({ const Value t137939 = c2_64207; invoke(t137939, NM(182), SITE(94066), nullptr, uint32_t(0)); });
}
}
if (!truthy(lengthOf(fill_64227, SITE(94067)))) {
return undefined;
}
double blur3_64230 = (1.0 / (1.0 + (num(smear_64218) * 0.25)));
(void)f10184(fill_64227, Value(true), c2_64207);
(void)({ const Value t137941 = ({ const Value t137940[] = {sky2_64223, Value((0.5 + (0.22 * blur3_64230)))}; call(css12_64208, undefined, t137940, uint32_t(2)); }); set(c2_64207, NM(27), t137941, SITE(94068)); t137941; });
(void)({ const Value t137942 = c2_64207; invoke(t137942, NM(182), SITE(94069), nullptr, uint32_t(0)); });
(void)({ const Value t137943 = c2_64207; invoke(t137943, NM(180), SITE(94070), nullptr, uint32_t(0)); });
for (Walk t137944(fill_64227); t137944.next();) { const Value t137945 = listOf(t137944.now()); Value x_64259 = element(t137945, 0.0); Value y_64260 = element(t137945, 1.0); Value rx_64261 = element(t137945, 2.0); Value ry_64262 = element(t137945, 3.0);
{
(void)({ const Value t137946 = c2_64207; ({ const Value t137947[] = {Value((num(x_64259) - (num(rx_64261) * 0.7))), Value((num(y_64260) - (num(ry_64262) * 0.35)))}; invoke(t137946, NM(187), SITE(94071), t137947, uint32_t(2)); }); });
(void)({ const Value t137948 = c2_64207; ({ const Value t137949[] = {x_64259, Value((num(y_64260) - (num(ry_64262) * 0.75))), add(x_64259, Value((num(rx_64261) * 0.55))), Value((num(y_64260) - (num(ry_64262) * 0.4)))}; invoke(t137948, NM(243), SITE(94072), t137949, uint32_t(4)); }); });
}
}
(void)({ const Value t137952 = ({ const Value t137950[] = {({ const Value t137951[] = {sky2_64223, WHITE34_64217, Value(0.5)}; call(mixc17_64209, undefined, t137951, uint32_t(3)); }), Value((0.45 * blur3_64230))}; call(css12_64208, undefined, t137950, uint32_t(2)); }); set(c2_64207, NM(179), t137952, SITE(94073)); t137952; });
(void)({ const double t137953 = 0.7; set(c2_64207, NM(183), Value(t137953), SITE(94074)); t137953; });
(void)({ const Value t137954 = c2_64207; invoke(t137954, NM(184), SITE(94075), nullptr, uint32_t(0)); });
if ((less(get(here3_64211, NM(134), SITE(94076)), Value(0.05), 1) && less(smear_64218, Value(1.6), 0))) {
{
(void)({ const Value t137955 = c2_64207; invoke(t137955, NM(180), SITE(94077), nullptr, uint32_t(0)); });
for (Walk t137956(fill_64227); t137956.next();) { const Value t137957 = listOf(t137956.now()); Value x_64263 = element(t137957, 0.0); Value y_64264 = element(t137957, 1.0); Value rx_64265 = element(t137957, 2.0); Value ry_64266 = element(t137957, 3.0); Value i_64267 = element(t137957, 5.0);
{ double e_64268 = 0.0;
for (; (e_64268 < 3.0); (e_64268 = (e_64268 + 1.0))) {
{
Value u_64269 = ({ double t137960 = (num(time_64219) * 1.7); add(Value(t137960), ({ const Value t137959[] = {i_64267, Value(e_64268)}; call(G.hash_260, undefined, t137959, uint32_t(2)); })); }); double n3_64270 = std::floor(num(u_64269)); double q2_64271 = (num(u_64269) - n3_64270); Value X_64272 = add(x_64263, Value(({ double t137962 = (num(rx_64265) * 1.4); (t137962 * (num(({ const Value t137961[] = {i_64267, Value(e_64268), Value(n3_64270)}; call(G.hash_260, undefined, t137961, uint32_t(3)); })) - 0.5)); })));
(void)({ const Value t137963 = c2_64207; ({ const Value t137964[] = {add(X_64272, Value(((num(ry_64266) * 1.8) * q2_64271))), y_64264}; invoke(t137963, NM(187), SITE(94078), t137964, uint32_t(2)); }); });
(void)({ const Value t137965 = c2_64207; ({ const Value t137966[] = {X_64272, y_64264, Value((((num(ry_64266) * 1.8) * q2_64271) + 0.3)), Value((((num(ry_64266) * 0.6) * q2_64271) + 0.15)), Value(0.0), Value(0.0), Value(G.TAU28_1748)}; invoke(t137965, NM(181), SITE(94079), t137966, uint32_t(7)); }); });
}
} }
}
(void)({ const Value t137968 = ({ const Value t137967[] = {WHITE34_64217, Value(0.35)}; call(css12_64208, undefined, t137967, uint32_t(2)); }); set(c2_64207, NM(179), t137968, SITE(94080)); t137968; });
(void)({ const double t137969 = 0.6; set(c2_64207, NM(183), Value(t137969), SITE(94081)); t137969; });
(void)({ const Value t137970 = c2_64207; invoke(t137970, NM(184), SITE(94082), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// caliper 54372
Value w10241(const Call& c) { (void)c;     Value p_64959 = c[0]; Value x_64960 = c[1]; Value y_64961 = c[2]; Value t139080 = c[3]; if (t139080.undef()) t139080 = Value(0.5); Value rot_64962 = t139080; Value t139081 = c[4]; if (t139081.undef()) t139081 = TX(527); Value col_64963 = t139081; 
return ({ const Value t139082 = p_64959; ({ const Value t139083[] = {x_64960, y_64961, Value(function(w10242, "", 1, {col_64963}, 2)), rot_64962}; invoke(t139082, NM(458), SITE(94993), t139083, uint32_t(4)); }); });
}
// limitMag 57143
Value w10447(const Call& c) { Globals& G = *now_; (void)c;     Value L3_65745 = c[0]; 
return Value(({ Value t140912 = ({ const Value t140910[] = {Value((-3.2)), Value(7.4), Value(Jpow(num(({ const Value t140911[] = {get(L3_65745, NM(378), SITE(96033)), Value((-3.5)), Value((-17.0))}; call(G.ease_259, undefined, t140911, uint32_t(3)); })), 0.72))}; call(G.mix3_257, undefined, t140910, uint32_t(3)); }); (num(t140912) - (1.6 * num(get(L3_65745, NM(351), SITE(96034))))); }));
}
// scale 57946
Value w10499(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_66069 = c[0]; 
if (!equal(f3_66069, get(self, NM(202), SITE(96593)))) {
{
(void)({ const Value t141696 = f3_66069; set(self, NM(202), t141696, SITE(96594)); t141696; });
for (Walk t141697(get(self, NM(775), SITE(96595))); t141697.next();) { Value r_66070 = t141697.now();
(void)({ const Value t141698 = get(r_66070, NM(141), SITE(96596)); ({ const Value t141699[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t141698, NM(182), SITE(96597), t141699, uint32_t(1)); }); });
}
}
}
return undefined;
}
// function 63009
Value w10557(const Call& c) { (void)c;     const Value t142346 = listOf(c[0]); Value x_66425 = element(t142346, 0.0); Value y_66426 = element(t142346, 1.0); 
return listed({x_66425, y_66426});
}
// scree 63029
Value w10558(const Call& c) { Globals& G = *now_; (void)c;     Value K_66433 = c[0]; Value P15_66434 = c[1]; Value w_66435 = c[2]; Value h4_66436 = c[3]; Value s2_66437 = c[4]; Value t142347 = c[5]; if (t142347.undef()) t142347 = listed({Value(172.0), Value(164.0), Value(150.0)}); Value col_66438 = t142347; 
Value l_66439 = listed({listed({Value((((-num(w_66435)) * 1.25) - 260.0)), Value((-190.0))}), listed({Value(((-num(w_66435)) - 30.0)), Value((-20.0))}), listed({Value((-num(w_66435))), Value((-8.0))})});
{ double e_66440 = 0.0;
for (; (e_66440 <= 16.0); (e_66440 = (e_66440 + 1.0))) {
{
double u_66441 = (e_66440 / 16.0);
(void)({ const Value t142349 = l_66439; ({ const Value t142350[] = {listed({Value(({ double t142351 = (-num(w_66435)); (t142351 + ((2.0 * num(w_66435)) * u_66441)); })), Value(({ double t142353 = (num(h4_66436) * Jpow(std::sin((M_PI * u_66441)), 0.7)); (t142353 * (0.7 + (0.5 * num(({ const Value t142352[] = {s2_66437, Value((70.0 + e_66440))}; call(G.hash_260, undefined, t142352, uint32_t(2)); }))))); }))})}; invoke(t142349, NM(2), SITE(96930), t142350, uint32_t(1)); }); });
}
} }
(void)({ const Value t142354 = l_66439; ({ const Value t142355[] = {listed({w_66435, Value((-8.0))}), listed({add(w_66435, Value(30.0)), Value((-20.0))}), listed({Value(((num(w_66435) * 1.25) + 260.0)), Value((-190.0))})}; invoke(t142354, NM(2), SITE(96931), t142355, uint32_t(3)); }); });
(void)({ const Value t142356 = P15_66434; ({ const Value t142357[] = {l_66439, ({ const Value t142358 = K_66433; ({ const Value t142359[] = {col_66438, Value(0.7)}; invoke(t142358, NM(310), SITE(96932), t142359, uint32_t(2)); }); }), Value(false)}; invoke(t142356, NM(275), SITE(96933), t142357, uint32_t(3)); }); });
return undefined;
}
// function 63793
Value w10622(const Call& c) { Globals& G = *now_; (void)c;   const Value X_66915 = c.fn->held_()[0]; const Value wide4_66916 = c.fn->held_()[1];  Value q2_66917 = c[0]; 
return ({ const Value t143764 = ({ const bool t143761 = equal(get(q2_66917, NM(57), SITE(97816)), TX(204)); !t143761 ? Value(t143761) : ({ Value t143760 = G.AIR5_2064; element(t143760, get(q2_66917, NM(116), SITE(97817))); }); }); !truthy(t143764) ? t143764 : Value(({ double t143763 = std::fabs((num(X_66915) - num(get(q2_66917, NM(78), SITE(97818))))); less(Value(t143763), add(({ Value t143762 = G.AIR5_2064; element(t143762, get(q2_66917, NM(116), SITE(97819))); }), wide4_66916), 0); })); });
}
// function 63856
Value w10635(const Call& c) { (void)c;     Value a2_66986 = c[0]; 
return listed({listed({a2_66986, Value((-2.9))}), listed({add(a2_66986, Value(0.04)), Value((-1.75))})});
}
// function 64786
Value w10743(const Call& c) { (void)c;     Value e_67402 = c[0]; 
return Value(less(get(e_67402, NM(358), SITE(98476)), Value(0.5), 1));
}
// cars 66307
Value w10881(const Call& c) { (void)c;     Value K_68003 = c[0]; Value i_68004 = c[1]; Value z_68005 = c[2]; Value list5_68006 = c[3]; 
for (Walk t146006(list5_68006); t146006.next();) { const Value t146007 = listOf(t146006.now()); Value x_68007 = element(t146007, 0.0); Value k_68008 = element(t146007, 1.0); Value col_68009 = element(t146007, 2.0); Value dir_68010 = element(t146007, 3.0);
(void)({ const Value t146008 = K_68003; ({ const Value t146009[] = {made(SHAPE(462), {k_68008, add(get(i_68004, NM(78), SITE(99151)), x_68007), ({ const Value t146010 = dir_68010; truthy(t146010) ? t146010 : Value(1.0); }), Value(0.0), Value(5.0), col_68009, Value(0.0), Value(1.0), Value(true)}), z_68005, Value(function(w10882, "", 1, {K_68003, z_68005}, 2))}; invoke(t146008, NM(1513), SITE(99152), t146009, uint32_t(3)); }); });
}
return undefined;
}
// function 66655
Value w10904(const Call& c) { (void)c;   const Value K_68186 = c.fn->held_()[0]; const Value i_68187 = c.fn->held_()[1]; Box* e_68203 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value r_68189 = c.fn->held_()[3];   
return ({ const Value t146731 = K_68186; ({ const Value t146732[] = {TX(1309), ({ Value t146735 = ({ Value t146733 = add(get(i_68187, NM(78), SITE(99582)), Value(24.0)); add(t146733, Value((num(e_68203->v) * 6.0))); }); add(t146735, Value((2.0 * std::sin(num(({ double t146734 = (num(get(K_68186, NM(154), SITE(99583))) * 0.05); add(Value(t146734), e_68203->v); })))))); }), Value((num(get(i_68187, NM(139), SITE(99584))) - 1.0)), made(SHAPE(1684), {Value((less(({ const Value t146736[] = {add(Value(70.0), e_68203->v)}; call(r_68189, undefined, t146736, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t146737 = (num(get(K_68186, NM(154), SITE(99585))) * 0.2); (t146737 + (num(e_68203->v) * 2.0)); })) > 0.0) ? 1.0 : 0.0)), ({ Value t146738 = listed({TX(7568), TX(7569), TX(7570)}); element(t146738, e_68203->v); }), TX(897), ({ double t146739 = (num(get(K_68186, NM(154), SITE(99586))) * 1.3); add(Value(t146739), e_68203->v); })})}; invoke(t146731, NM(1087), SITE(99587), t146732, uint32_t(4)); }); });
}
// function 67544
Value w11004(const Call& c) { Globals& G = *now_; (void)c;   const Value near__68740 = c.fn->held_()[0]; const Value far_2_68741 = c.fn->held_()[1]; const Value w_68742 = c.fn->held_()[2];  Value X_68743 = c[0]; Value z_68744 = c[1]; Value base10_68745 = c[2]; Value k_68746 = c[3]; Value sd_68747 = c[4]; 
Value top3_68748 = (less(z_68744, Value(9000.0), 0) ? near__68740 : (less(z_68744, Value(20000.0), 0) ? far_2_68741 : Value((num(far_2_68741) * 1.6)))); double u_68749 = ({ double t148413 = (num(w_68742) * 0.34); (t148413 + (num(z_68744) * 0.06)); }); double a2_68750 = (1.0 - std::fabs(num(({ const Value t148414[] = {sd_68747, add(k_68746, Value(100.0)), Value((num(X_68743) / u_68749))}; call(G.noise_261, undefined, t148414, uint32_t(3)); })))); double b_68751 = (1.0 - std::fabs(num(({ const Value t148415[] = {sd_68747, add(k_68746, Value(120.0)), Value((num(X_68743) / (u_68749 * 0.36)))}; call(G.noise_261, undefined, t148415, uint32_t(3)); })))); double d_68752 = (1.0 - std::fabs(num(({ const Value t148416[] = {sd_68747, add(k_68746, Value(140.0)), Value((num(X_68743) / (u_68749 * 0.13)))}; call(G.noise_261, undefined, t148416, uint32_t(3)); })))); Value on13_68753 = ({ const Value t148417[] = {({ const Value t148418[] = {sd_68747, add(k_68746, Value(160.0)), Value((num(X_68743) / (num(w_68742) * 1.4)))}; call(G.noise_261, undefined, t148418, uint32_t(3)); }), Value((-0.42)), Value((-0.02))}; call(G.ease_259, undefined, t148417, uint32_t(3)); });
return add(base10_68745, Value(((num(top3_68748) * num(on13_68753)) * (((0.16 + (0.58 * Jpow(a2_68750, 3.0))) + (((0.3 * b_68751) * b_68751) * a2_68750)) + ((0.13 * d_68752) * b_68751)))));
}
// blob 67591
Value w11018(const Call& c) { Globals& G = *now_; (void)c;     Value s2_68816 = c[0]; Value x_68817 = c[1]; Value y_68818 = c[2]; Value rx_68819 = c[3]; Value ry_68820 = c[4]; Value t148471 = c[5]; if (t148471.undef()) t148471 = Value(11.0); Value n3_68821 = t148471; Value t148472 = c[6]; if (t148472.undef()) t148472 = Value(0.84); Value k0_68822 = t148472; 
Value l_68823 = Value(array());
{ double e_68824 = 0.0;
for (; less(Value(e_68824), n3_68821, 0); (e_68824 = (e_68824 + 1.0))) {
{
double a2_68825 = ({ double t148474 = (e_68824 / num(n3_68821)); (t148474 * G.TAU7_458); }); double r_68826 = ({ Value t148476 = (truthy(double(i32(e_68824) & i32(1.0))) ? k0_68822 : Value(1.06)); (num(t148476) * (0.92 + (0.16 * num(({ const Value t148475[] = {s2_68816, Value(e_68824), n3_68821}; call(G.hash_260, undefined, t148475, uint32_t(3)); }))))); });
(void)({ const Value t148477 = l_68823; ({ const Value t148478[] = {listed({add(x_68817, Value(((std::cos(a2_68825) * num(rx_68819)) * r_68826))), add(y_68818, Value(((std::sin(a2_68825) * num(ry_68820)) * r_68826)))})}; invoke(t148477, NM(2), SITE(100727), t148478, uint32_t(1)); }); });
}
} }
return l_68823;
}
// function 68990
Value w11105(const Call& c) { (void)c;   const Value k_69099 = c.fn->held_()[0];  Value R5_69101 = c[0]; 
return Value((truthy(element(R5_69101, k_69099)) ? 1.0 : 0.0));
}
// warm9 69182
Value w11110(const Call& c) { Globals& G = *now_; (void)c;     Value e_69106 = c[0]; 
return ({ const Value t148915 = ({ const Value t148914[] = {e_69106}; call(G.dry2_2302, undefined, t148914, uint32_t(1)); }); !truthy(t148915) ? t148915 : Value(less(get(get(e_69106, NM(151), SITE(100970)), NM(135), SITE(100971)), Value(14.0), 1)); });
}
// function 70042
Value w11193(const Call& c) { Globals& G = *now_; (void)c;   const Value K_69606 = c.fn->held_()[0]; const Value T5_69608 = c.fn->held_()[1]; const Value i_69607 = c.fn->held_()[2];   
Value P15_69609 = ({ const Value t150144[] = {K_69606, T5_69608}; call(G.kit3_2317, undefined, t150144, uint32_t(2)); });
(void)({ const Value t150145 = P15_69609; ({ const Value t150146[] = {listed({listed({Value((-36.0)), Value((-2.0))}), listed({Value((-36.0)), Value(6.0)}), listed({Value((-4.0)), Value(15.0)}), listed({Value(30.0), Value(8.0)}), listed({Value(38.0), Value(6.0)}), listed({Value(38.0), Value((-2.0))})}), listed({Value(222.0), Value(214.0), Value(200.0)})}; invoke(t150145, NM(275), SITE(101695), t150146, uint32_t(2)); }); });
(void)({ const Value t150147 = P15_69609; ({ const Value t150148[] = {listed({listed({Value((-37.0)), Value(6.0)}), listed({Value((-4.0)), Value(16.4)}), listed({Value(39.0), Value(6.8)}), listed({Value(39.0), Value(6.0)}), listed({Value((-4.0)), Value(15.0)}), listed({Value((-37.0)), Value(5.0)})}), ({ const Value t150149 = P15_69609; ({ const Value t150150[] = {listed({Value(146.0), Value(132.0), Value(122.0)})}; invoke(t150149, NM(279), SITE(101696), t150150, uint32_t(1)); }); })}; invoke(t150147, NM(275), SITE(101697), t150148, uint32_t(2)); }); });
(void)({ const Value t150151 = P15_69609; ({ const Value t150152[] = {listed({listed({Value((-10.0)), Value((-1.0))}), listed({Value((-10.0)), Value(11.0)}), listed({Value((-4.0)), Value(13.4)}), listed({Value(4.0), Value(11.6)}), listed({Value(4.0), Value((-1.0))})}), ({ const Value t150153 = K_69606; ({ const Value t150154[] = {({ const Value t150155 = K_69606; ({ const Value t150156[] = {({ const Value t150157 = get(K_69606, NM(192), SITE(101698)); ({ const Value t150158[] = {listed({Value(96.0), Value(128.0), Value(144.0)})}; invoke(t150157, NM(297), SITE(101699), t150158, uint32_t(1)); }); }), G.WARM4_460, Value((0.6 * num(({ const Value t150159 = get(K_69606, NM(192), SITE(101700)); ({ const Value t150160[] = {Value(0.5), Value(1.0), Value((-2.0)), Value(1.0)}; invoke(t150159, NM(132), SITE(101701), t150160, uint32_t(4)); }); }))))}; invoke(t150155, NM(264), SITE(101702), t150156, uint32_t(3)); }); })}; invoke(t150153, NM(263), SITE(101703), t150154, uint32_t(1)); }); })}; invoke(t150151, NM(275), SITE(101704), t150152, uint32_t(2)); }); });
(void)({ const Value t150161 = P15_69609; ({ const Value t150162[] = {({ const Value t150163 = listed({Value((-7.0)), Value((-4.0)), Value((-1.0)), Value(1.6)}); ({ const Value t150164[] = {Value(function(w11194, "", 1, {}, 2))}; invoke(t150163, NM(16), SITE(101705), t150164, uint32_t(1)); }); }), listed({Value(222.0), Value(214.0), Value(200.0)}), Value(1.0)}; invoke(t150161, NM(276), SITE(101706), t150162, uint32_t(3)); }); });
(void)({ const Value t150165 = P15_69609; ({ const Value t150166[] = {listed({listed({Value(20.0), Value((-1.0))}), listed({Value(21.0), Value(27.0)}), listed({Value(22.0), Value(27.0)}), listed({Value(23.0), Value((-1.0))})}), listed({Value(226.0), Value(220.0), Value(208.0)})}; invoke(t150165, NM(275), SITE(101707), t150166, uint32_t(2)); }); });
(void)({ const Value t150167 = P15_69609; ({ const Value t150168[] = {listed({listed({listed({Value(21.5), Value(27.0)}), listed({Value(21.5), Value(33.0)})}), listed({listed({Value(19.9), Value(31.0)}), listed({Value(23.1), Value(31.0)})})}), listed({Value(226.0), Value(220.0), Value(208.0)}), Value(1.8)}; invoke(t150167, NM(276), SITE(101708), t150168, uint32_t(3)); }); });
(void)({ const Value t150169 = P15_69609; ({ const Value t150170[] = {Value((-32.0)), Value(1.0), Value(5.0), Value(1.0), Value(4.2), Value(0.0), Value(2.0), Value(2.4), get(i_69607, NM(137), SITE(101709))}; invoke(t150169, NM(284), SITE(101710), t150170, uint32_t(9)); }); });
for (Walk t150171(listed({Value((-40.0)), Value(10.0), Value(14.0), Value(30.0), Value(42.0)})); t150171.next();) { Value a2_69611 = t150171.now();
(void)({ const Value t150172[] = {P15_69609, a2_69611, Value((-1.0)), Value(8.0), Value(double(i32(num(a2_69611)) & i32(15.0)))}; call(G.palm2_2043, undefined, t150172, uint32_t(5)); });
}
return undefined;
}
// muletrain 71206
Value w11321(const Call& c) { Globals& G = *now_; (void)c;     Value K_70354 = c[0]; Value q2_70355 = c[1]; Value T5_70356 = c[2]; 
Value g_70357 = ({ const Value t152137[] = {K_70354, Value(130.0), Value(1.3), Value((num(({ const Value t152138 = T5_70356; ({ const Value t152139[] = {Value(1.0)}; invoke(t152138, NM(158), SITE(102949), t152139, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_467, undefined, t152137, uint32_t(4)); }); Value P15_70358 = f139(K_70354, T5_70356, undefined);
{ double e_70359 = 0.0;
for (; (e_70359 < 5.0); (e_70359 = (e_70359 + 1.0))) {
{
double X_70360 = ({ Value t152143 = ({ Value t152141 = get(q2_70355, NM(78), SITE(102950)); add(t152141, get(g_70357, NM(7), SITE(102951))); }); (num(t152143) - (({ Value t152142 = get(g_70357, NM(145), SITE(102952)); (num(t152142) * e_70359); }) * 3.1)); }); const Value t152146 = listOf(({ const Value t152144 = T5_70356; ({ const Value t152145[] = {Value(X_70360)}; invoke(t152144, NM(54), SITE(102953), t152145, uint32_t(1)); }); })); Value x_70361 = element(t152146, 0.0); Value y_70362 = element(t152146, 1.0); Value Q6_70363 = ({ Value t152148 = ({ Obj* t152147 = object(3); copyInto(t152147, T5_70356); t152147->put(NM(7), x_70361); t152147->put(NM(8), y_70362); Value{t152147}; }); f139(K_70354, t152148, made(SHAPE(231), {get(g_70357, NM(145), SITE(102954))})); });
(void)({ const Value t152149 = K_70354; ({ const Value t152150[] = {TX(1095), Value(X_70360), get(q2_70355, NM(139), SITE(102955)), made(SHAPE(1727), {get(g_70357, NM(145), SITE(102956)), Value(({ double t152151 = (num(get(K_70354, NM(154), SITE(102957))) * 3.0); (t152151 + e_70359); })), Value(1.05), ({ Value t152152 = listed({TX(7949), TX(7594), TX(7950), TX(7951), TX(7952)}); element(t152152, e_70359); })})}; invoke(t152149, NM(1087), SITE(102958), t152150, uint32_t(4)); }); });
if (truthy(e_70359)) {
{
(void)({ const Value t152153 = Q6_70363; ({ const Value t152154[] = {Value((-0.65)), Value(0.95), Value(0.95), Value(0.52), ({ Value t152155 = listed({listed({Value(196.0), Value(178.0), Value(140.0)}), listed({Value(150.0), Value(100.0), Value(70.0)})}); element(t152155, double(i32(e_70359) & i32(1.0))); })}; invoke(t152153, NM(113), SITE(102959), t152154, uint32_t(5)); }); });
(void)({ const Value t152156 = Q6_70363; ({ const Value t152157[] = {listed({listed({listed({Value(0.95), Value(1.02)}), listed({Value(1.5), Value(0.8)}), listed({Value(2.45), Value(1.1)})})}), listed({Value(176.0), Value(150.0), Value(110.0)}), Value(0.8)}; invoke(t152156, NM(276), SITE(102960), t152157, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t152158 = Q6_70363; ({ const Value t152159[] = {listed({listed({listed({Value((-0.1)), Value(1.15)}), listed({Value(0.1), Value(0.55)})})}), listed({Value(70.0), Value(90.0), Value(130.0)}), Value(Jmax(1.8, (0.15 * num(get(T5_70356, NM(265), SITE(102961))))))}; invoke(t152158, NM(276), SITE(102962), t152159, uint32_t(3)); }); });
(void)({ const Value t152160 = Q6_70363; ({ const Value t152161[] = {listed({listed({listed({Value((-0.12)), Value(1.15)}), listed({Value((-0.05)), Value(1.75)})})}), listed({Value(150.0), Value(70.0), Value(54.0)}), Value(Jmax(2.0, (0.24 * num(get(T5_70356, NM(265), SITE(102963))))))}; invoke(t152160, NM(276), SITE(102964), t152161, uint32_t(3)); }); });
(void)({ const Value t152162 = Q6_70363; ({ const Value t152163[] = {Value(0.0), Value(1.92), Value(0.13), listed({Value(184.0), Value(140.0), Value(110.0)}), Value(false)}; invoke(t152162, NM(262), SITE(102965), t152163, uint32_t(5)); }); });
(void)({ const Value t152164 = Q6_70363; ({ const Value t152165[] = {listed({listed({Value((-0.28)), Value(2.0)}), listed({Value(0.3), Value(2.0)}), listed({Value(0.13), Value(2.18)}), listed({Value((-0.12)), Value(2.18)})}), listed({Value(206.0), Value(186.0), Value(140.0)})}; invoke(t152164, NM(275), SITE(102966), t152165, uint32_t(2)); }); });
}
}
}
} }
return undefined;
}
// word2 72172
Value w11433(const Call& c) { Globals& G = *now_; (void)c;     Value K_70967 = c[0]; Value P15_70968 = c[1]; Value t_70969 = c[2]; Value a2_70970 = c[3]; Value b_70971 = c[4]; Value h4_70972 = c[5]; Value col_70973 = c[6]; Value t153645 = c[7]; if (t153645.undef()) t153645 = Value(1.0); Value on13_70974 = t153645; 
return ({ const Value t153646[] = {K_70967, P15_70968, t_70969, a2_70970, b_70971, h4_70972, col_70973, on13_70974}; call(G.neonText_2168, undefined, t153646, uint32_t(8)); });
}
// function 72404
Value w11444(const Call& c) { (void)c;     Value u_71095 = c[0]; 
return listed({Value(((-17.0) + (34.0 * num(u_71095)))), Value((6.0 + (19.0 * std::sin((M_PI * num(u_71095))))))});
}
// bare2 73655
Value w11541(const Call& c) { (void)c;     Value l_71645 = c[0]; 
(void)({ const bool t155111 = true; set(l_71645, NM(305), Value(t155111), SITE(104667)); t155111; });
return l_71645;
}
// walkers 74172
Value w11640(const Call& c) { Globals& G = *now_; (void)c;     Value K_71970 = c[0]; Value q2_71971 = c[1]; Value T5_71972 = c[2]; 
Value n3_71973 = ({ const Value t155633[] = {T5_71972, Value(2.0), Value(1.0), Value(3.0)}; call(G.some_2437, undefined, t155633, uint32_t(4)); }); const Value t155635 = listOf(({ const Value t155634[] = {K_71970, q2_71971, T5_71972, Value(34.0), Value(1.2)}; call(G.walkOf_2444, undefined, t155634, uint32_t(5)); })); Value X_71974 = element(t155635, 0.0); Value dir_71975 = element(t155635, 1.0); Value walk6_71976 = element(t155635, 2.0);
{ double j_71977 = 0.0;
for (; less(Value(j_71977), n3_71973, 0); (j_71977 = (j_71977 + 1.0))) {
{
double x_71978 = (num(X_71974) - ((num(dir_71975) * j_71977) * 1.15)); Value i_71979 = ({ Value t155637 = get(q2_71971, NM(141), SITE(104963)); add(t155637, Value((j_71977 * 7.0))); }); Value z_71980 = ({ Value t155638 = get(q2_71971, NM(139), SITE(104964)); add(t155638, Value((0.3 * double(i32(j_71977) & i32(1.0))))); }); Value w_71981 = ({ const Value t155639 = T5_71972; ({ const Value t155640[] = {Value((10.0 + j_71977))}; invoke(t155639, NM(158), SITE(104965), t155640, uint32_t(1)); }); });
if (less(w_71981, Value(0.6), 0)) {
{
(void)f2761(K_71970, Value(x_71978), z_71980, i_71979, made(SHAPE(1297), {dir_71975, add(walk6_71976, Value(j_71977))}));
Value P15_71982 = ({ const Value t155641[] = {K_71970, Value(x_71978), z_71980, get(T5_71972, NM(269), SITE(104966)), dir_71975}; call(G.spot_2430, undefined, t155641, uint32_t(5)); }); Value k_71983 = ({ const Value t155642 = T5_71972; ({ const Value t155643[] = {Value((20.0 + j_71977))}; invoke(t155642, NM(158), SITE(104967), t155643, uint32_t(1)); }); });
if (less(k_71983, Value(0.3), 0)) {
(void)({ const Value t155644[] = {P15_71982, ({ const Value t155645 = T5_71972; ({ const Value t155646[] = {listed({Value(64.0), Value(124.0), Value(150.0)})}; invoke(t155645, NM(182), SITE(104968), t155646, uint32_t(1)); }); }), Value(1.78), ({ const Value t155647 = T5_71972; ({ const Value t155648[] = {({ Value t155649 = G.FRUIT2_2448; element(t155649, Jmod(j_71977, 5.0)); })}; invoke(t155647, NM(182), SITE(104969), t155648, uint32_t(1)); }); })}; call(G.basin_2441, undefined, t155644, uint32_t(4)); });
} else {
if (less(k_71983, Value(0.55), 0)) {
(void)({ const Value t155650[] = {P15_71982, ({ const Value t155651 = T5_71972; ({ const Value t155652[] = {listed({Value(226.0), Value(188.0), Value(62.0)})}; invoke(t155651, NM(182), SITE(104970), t155652, uint32_t(1)); }); }), Value(1.76)}; call(G.can2_2442, undefined, t155650, uint32_t(3)); });
} else {
if (less(k_71983, Value(0.75), 0)) {
(void)({ const Value t155653[] = {P15_71982, ({ const Value t155654 = T5_71972; ({ const Value t155655[] = {listed({Value(228.0), Value(220.0), Value(200.0)})}; invoke(t155654, NM(182), SITE(104971), t155655, uint32_t(1)); }); }), Value(1.78)}; call(G.sackOf_2443, undefined, t155653, uint32_t(3)); });
} else {
(void)({ const Value t155656 = P15_71982; ({ const Value t155657[] = {listed({listed({listed({Value((-0.7)), Value(1.84)}), listed({Value(0.8), Value(1.88)})}), listed({listed({Value((-0.62)), Value(1.92)}), listed({Value(0.74), Value(1.95)})}), listed({listed({Value((-0.66)), Value(1.99)}), listed({Value(0.7), Value(2.02)})})}), ({ const Value t155658 = T5_71972; ({ const Value t155659[] = {listed({Value(134.0), Value(104.0), Value(80.0)})}; invoke(t155658, NM(182), SITE(104972), t155659, uint32_t(1)); }); }), Value(Jmax(1.3, (0.07 * num(get(P15_71982, NM(265), SITE(104973))))))}; invoke(t155656, NM(276), SITE(104974), t155657, uint32_t(3)); }); });
}
}
}
if (less(({ const Value t155660 = T5_71972; ({ const Value t155661[] = {Value((30.0 + j_71977))}; invoke(t155660, NM(158), SITE(104975), t155661, uint32_t(1)); }); }), Value(0.3), 0)) {
(void)({ const Value t155662 = K_71970; ({ const Value t155663[] = {Value((x_71978 - (num(dir_71975) * 0.8))), z_71980, ({ Obj* t155664 = object(4); copyInto(t155664, ({ const Value t155665 = K_71970; ({ const Value t155666[] = {add(i_71979, Value(3.0))}; invoke(t155665, NM(379), SITE(104976), t155666, uint32_t(1)); }); })); t155664->put(NM(164), Value(0.6)); t155664->put(NM(145), dir_71975); t155664->put(NM(142), Value((num(walk6_71976) * 1.5))); Value{t155664}; })}; invoke(t155662, NM(157), SITE(104977), t155663, uint32_t(3)); }); });
}
}
} else {
(void)({ const Value t155667 = K_71970; ({ const Value t155668[] = {Value(x_71978), z_71980, ({ Obj* t155669 = object(6); copyInto(t155669, ({ const Value t155670 = K_71970; ({ const Value t155671[] = {i_71979}; invoke(t155670, NM(379), SITE(104978), t155671, uint32_t(1)); }); })); t155669->put(NM(145), dir_71975); t155669->put(NM(142), add(walk6_71976, Value(j_71977))); t155669->put(NM(104), Value((less(({ const Value t155672 = T5_71972; ({ const Value t155673[] = {Value((40.0 + j_71977))}; invoke(t155672, NM(158), SITE(104979), t155673, uint32_t(1)); }); }), Value(0.4), 0) ? 1.0 : 0.0))); t155669->put(NM(105), ({ const Value t155674[] = {K_71970, i_71979}; call(G.shirtOf_2440, undefined, t155674, uint32_t(2)); })); t155669->put(NM(58), (less(({ const Value t155675 = T5_71972; ({ const Value t155676[] = {Value((41.0 + j_71977))}; invoke(t155675, NM(158), SITE(104980), t155676, uint32_t(1)); }); }), Value(0.3), 0) ? TX(81) : ({ 0.0; undefined; }))); Value{t155669}; })}; invoke(t155667, NM(157), SITE(104981), t155668, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// pumpkids 74314
Value w11660(const Call& c) { Globals& G = *now_; (void)c;     Value K_72075 = c[0]; Value q2_72076 = c[1]; Value T5_72077 = c[2]; 
Value P15_72078 = ({ const Value t156014[] = {K_72075, q2_72076, T5_72077}; call(G.straight2_2436, undefined, t156014, uint32_t(3)); }); Value iron_72079 = ({ const Value t156015 = T5_72077; ({ const Value t156016[] = {listed({Value(88.0), Value(118.0), Value(134.0)})}; invoke(t156015, NM(182), SITE(105184), t156016, uint32_t(1)); }); }); double a2_72080 = (std::sin((num(get(K_72075, NM(154), SITE(105185))) * 3.0)) * 0.3);
(void)({ const Value t156017 = P15_72078; ({ const Value t156018[] = {Value((-0.8)), Value(0.0), Value(1.6), Value(0.12), ({ const Value t156019 = T5_72077; ({ const Value t156020[] = {listed({Value(168.0), Value(164.0), Value(154.0)})}; invoke(t156019, NM(182), SITE(105186), t156020, uint32_t(1)); }); })}; invoke(t156017, NM(113), SITE(105187), t156018, uint32_t(5)); }); });
(void)({ const Value t156021 = P15_72078; ({ const Value t156022[] = {Value((-0.12)), Value(0.1), Value(0.24), Value(0.95), iron_72079}; invoke(t156021, NM(113), SITE(105188), t156022, uint32_t(5)); }); });
(void)({ const Value t156023 = P15_72078; ({ const Value t156024[] = {listed({listed({listed({Value(0.1), Value(0.82)}), listed({Value(0.5), Value(0.76)}), listed({Value(0.52), Value(0.62)})}), listed({listed({Value((-0.1)), Value(1.0)}), listed({Value((-1.05)), Value((1.1 + a2_72080))})})}), iron_72079, Value(Jmax(1.8, (0.08 * num(get(P15_72078, NM(265), SITE(105189))))))}; invoke(t156023, NM(276), SITE(105190), t156024, uint32_t(3)); }); });
if (less(get(get(K_72075, NM(192), SITE(105191)), NM(293), SITE(105192)), Value(0.2), 1)) {
(void)({ const Value t156025 = P15_72078; ({ const Value t156026[] = {listed({listed({listed({Value(0.52), Value(0.6)}), listed({Value(0.52), Value(0.38)})})}), ({ const Value t156027 = K_72075; ({ const Value t156028[] = {listed({Value(176.0), Value(210.0), Value(226.0)}), Value(0.9)}; invoke(t156027, NM(263), SITE(105193), t156028, uint32_t(2)); }); }), Value(1.4)}; invoke(t156025, NM(276), SITE(105194), t156026, uint32_t(3)); }); });
}
(void)({ const Value t156029[] = {P15_72078, ({ const Value t156030 = T5_72077; ({ const Value t156031[] = {listed({Value(226.0), Value(188.0), Value(62.0)})}; invoke(t156030, NM(182), SITE(105195), t156031, uint32_t(1)); }); }), Value(0.0)}; call(G.can2_2442, undefined, t156029, uint32_t(3)); });
(void)({ const Value t156032 = P15_72078; ({ const Value t156033[] = {listed({listed({Value(0.36), Value(0.0)}), listed({Value(0.36), Value(0.34)}), listed({Value(0.7), Value(0.34)}), listed({Value(0.7), Value(0.0)})}), ({ const Value t156034 = T5_72077; ({ const Value t156035[] = {listed({Value(226.0), Value(188.0), Value(62.0)})}; invoke(t156034, NM(182), SITE(105196), t156035, uint32_t(1)); }); })}; invoke(t156032, NM(275), SITE(105197), t156033, uint32_t(2)); }); });
(void)({ const Value t156036 = K_72075; ({ const Value t156037[] = {Value((num(get(q2_72076, NM(78), SITE(105198))) - 1.25)), get(q2_72076, NM(139), SITE(105199)), ({ Obj* t156038 = object(4); copyInto(t156038, ({ const Value t156039 = K_72075; ({ const Value t156040[] = {get(q2_72076, NM(141), SITE(105200))}; invoke(t156039, NM(379), SITE(105201), t156040, uint32_t(1)); }); })); t156038->put(NM(164), Value(0.74)); t156038->put(NM(144), TX(951)); t156038->put(NM(145), Value(1.0)); Value{t156038}; })}; invoke(t156036, NM(157), SITE(105202), t156037, uint32_t(3)); }); });
{ double j_72081 = 0.0;
for (; ({ double t156043 = j_72081; less(Value(t156043), ({ const Value t156042[] = {T5_72077, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_2437, undefined, t156042, uint32_t(4)); }), 0); }); (j_72081 = (j_72081 + 1.0))) {
(void)({ const Value t156044 = K_72075; ({ const Value t156045[] = {({ Value t156046 = add(get(q2_72076, NM(78), SITE(105203)), Value(1.5)); add(t156046, Value((j_72081 * 0.8))); }), ({ Value t156047 = get(q2_72076, NM(139), SITE(105204)); add(t156047, Value((0.2 * j_72081))); }), ({ Obj* t156048 = object(4); copyInto(t156048, ({ const Value t156049 = K_72075; ({ const Value t156050[] = {add(({ Value t156051 = get(q2_72076, NM(141), SITE(105205)); add(t156051, Value(j_72081)); }), Value(1.0))}; invoke(t156049, NM(379), SITE(105206), t156050, uint32_t(1)); }); })); t156048->put(NM(164), Value((0.6 + (0.2 * num(({ const Value t156052 = T5_72077; ({ const Value t156053[] = {Value((9.0 + j_72081))}; invoke(t156052, NM(158), SITE(105207), t156053, uint32_t(1)); }); })))))); t156048->put(NM(144), ((j_72081 == 1.0) ? TX(1291) : TX(70))); t156048->put(NM(145), Value((-1.0))); Value{t156048}; })}; invoke(t156044, NM(157), SITE(105208), t156045, uint32_t(3)); }); });
} }
return undefined;
}
// market 74996
Value w11743(const Call& c) { Globals& G = *now_; (void)c;     Value K_72528 = c[0]; Value i_72529 = c[1]; Value T5_72530 = c[2]; 
if (!truthy(({ const Value t157461[] = {K_72528, i_72529, Value((-26.0)), Value(26.0)}; call(G.wide2_2457, undefined, t157461, uint32_t(4)); }))) {
return undefined;
}
Value wood4_72531 = ({ const Value t157462 = T5_72530; ({ const Value t157463[] = {listed({Value(138.0), Value(104.0), Value(78.0)})}; invoke(t157462, NM(270), SITE(106195), t157463, uint32_t(1)); }); }); Value on13_72532 = ({ const Value t157464[] = {K_72528, get(i_72529, NM(137), SITE(106196)), Value((-2.0))}; call(G.day10_2419, undefined, t157464, uint32_t(3)); }); Value nite_72533 = ({ const Value t157465[] = {K_72528, get(i_72529, NM(137), SITE(106197))}; call(G.lamp4_2420, undefined, t157465, uint32_t(2)); });
for (Walk t157466(listed({Value((-23.0)), Value(24.0)})); t157466.next();) { Value a2_72534 = t157466.now();
(void)({ Value t157467 = add(get(i_72529, NM(78), SITE(106198)), a2_72534); Value t157468 = add(get(i_72529, NM(139), SITE(106199)), Value(1.0)); Value t157469 = add(get(i_72529, NM(137), SITE(106200)), a2_72534); f2757(K_72528, TX(2060), t157467, t157468, Value(8.0), t157469, get(T5_72530, NM(270), SITE(106201)), undefined, undefined); });
}
{ Box* e_72535 = box(Value(0.0));
for (bool t157470 = false;; t157470 = true) { if (t157470) { e_72535 = box(e_72535->v); (e_72535->v = Value((num(e_72535->v) + 1.0)));
 } if (!less(e_72535->v, Value(7.0), 0)) break;
{
Value P15_72536 = ({ const Value t157471[] = {K_72528, i_72529, T5_72530, Value(((-18.0) + (num(e_72535->v) * 5.6)))}; call(G.at6_2456, undefined, t157471, uint32_t(4)); }); double h4_72537 = (2.0 + (0.5 * num(({ const Value t157472 = T5_72530; ({ const Value t157473[] = {e_72535->v}; invoke(t157472, NM(158), SITE(106202), t157473, uint32_t(1)); }); })))); Value cl_72538 = ({ Value t157475 = G.STRONG_2427; element(t157475, Jmod(num(({ Value t157474 = get(i_72529, NM(137), SITE(106203)); add(t157474, Value((num(e_72535->v) * 4.0))); })), 9.0)); });
(void)({ const Value t157476 = P15_72536; ({ const Value t157477[] = {listed({listed({listed({Value((-2.1)), Value(0.0)}), listed({Value((-2.1)), Value(h4_72537)})}), listed({listed({Value(2.1), Value(0.0)}), listed({Value(2.1), Value((h4_72537 + 0.2))})})}), wood4_72531, Value(Jmax(1.1, (0.08 * num(get(P15_72536, NM(265), SITE(106204))))))}; invoke(t157476, NM(276), SITE(106205), t157477, uint32_t(3)); }); });
if (truthy(double(i32(num(e_72535->v)) & i32(1.0)))) {
{
Value l_72539 = listed({listed({Value((-2.6)), Value((h4_72537 - 0.1))}), listed({Value(0.0), Value((h4_72537 + 0.9))}), listed({Value(2.7), Value((h4_72537 + 0.1))})});
{ double q2_72540 = 6.0;
for (; (q2_72540 >= 0.0); (q2_72540 = (q2_72540 - 1.0))) {
(void)({ const Value t157479 = l_72539; ({ const Value t157480[] = {listed({Value(((-2.6) + (q2_72540 * 0.88))), Value(((h4_72537 - 0.3) + (truthy(double(i32(q2_72540) & i32(1.0))) ? 0.15 : 0.0)))})}; invoke(t157479, NM(2), SITE(106206), t157480, uint32_t(1)); }); });
} }
(void)({ const Value t157481 = P15_72536; ({ const Value t157482[] = {l_72539, ({ const Value t157483 = T5_72530; ({ const Value t157484[] = {cl_72538}; invoke(t157483, NM(270), SITE(106207), t157484, uint32_t(1)); }); })}; invoke(t157481, NM(275), SITE(106208), t157482, uint32_t(2)); }); });
}
} else {
(void)({ const Value t157485 = P15_72536; ({ const Value t157486[] = {listed({listed({Value((-2.5)), Value((h4_72537 - 0.15))}), listed({Value((-2.3)), Value((h4_72537 + 0.15))}), listed({Value(2.4), Value((h4_72537 + 0.35))}), listed({Value(2.6), Value(h4_72537)})}), ({ const Value t157487 = T5_72530; ({ const Value t157488[] = {cl_72538}; invoke(t157487, NM(270), SITE(106209), t157488, uint32_t(1)); }); })}; invoke(t157485, NM(275), SITE(106210), t157486, uint32_t(2)); }); });
}
(void)({ const Value t157489[] = {K_72528, on13_72532, Value(function(w11744, "", 0, {P15_72536, wood4_72531, T5_72530, Value(reinterpret_cast<uint64_t>(e_72535), 0)}, 2))}; call(G.show_2421, undefined, t157489, uint32_t(3)); });
if (less(nite_72533, Value(0.01), 1)) {
{
(void)({ const Value t157490 = P15_72536; ({ const Value t157491[] = {Value(0.0), Value((h4_72537 - 0.3)), Value(0.09), ({ const Value t157492 = K_72528; ({ const Value t157493[] = {G.WARM12_2425, Value((0.95 * num(nite_72533)))}; invoke(t157492, NM(263), SITE(106211), t157493, uint32_t(2)); }); })}; invoke(t157490, NM(262), SITE(106212), t157491, uint32_t(4)); }); });
(void)({ const Value t157494[] = {K_72528, ({ const Value t157495 = P15_72536; ({ const Value t157496[] = {Value(0.0)}; invoke(t157495, NM(114), SITE(106213), t157496, uint32_t(1)); }); }), ({ const Value t157497 = P15_72536; ({ const Value t157498[] = {Value((h4_72537 - 0.4))}; invoke(t157497, NM(271), SITE(106214), t157498, uint32_t(1)); }); }), Value((2.4 * num(get(P15_72536, NM(265), SITE(106215))))), G.WARM12_2425, Value((0.4 * num(nite_72533)))}; call(G.glow2_2166, undefined, t157494, uint32_t(6)); });
}
}
}
} }
(void)({ const Value t157499[] = {K_72528, on13_72532, Value(function(w11745, "", 0, {K_72528, i_72529}, 2))}; call(G.show_2421, undefined, t157499, uint32_t(3)); });
return undefined;
}
// bank3 75815
Value w11787(const Call& c) { (void)c;     Value K_72824 = c[0]; Value i_72825 = c[1]; Value T5_72826 = c[2]; Value w_72827 = c[3]; 
const Value t158438 = K_72824; needObject(t158438); Value c2_72828 = get(t158438, NM(160), SITE(106812)); Value m3_72829 = get(T5_72826, NM(265), SITE(106813)); double n3_72830 = 8.0; Value low9_72832 = ({ const Value t158439 = global(NM(175), SITE(106814)); ({ const Value t158440[] = {made(SHAPE(12), {Value((n3_72830 + 1.0))}), Value(function(w11789, "", 2, {K_72824, i_72825, T5_72826, w_72827, Value(n3_72830)}, 2))}; invoke(t158439, NM(131), SITE(106815), t158440, uint32_t(2)); }); });
if (({ Value t158443 = ({ const Value t158441 = global(NM(14), SITE(106816)); ({ Arr* t158442 = array(1); spread(t158442, low9_72832); const Value t158442r = invoke(t158441, NM(251), SITE(106817), t158442->a, uint32_t(t158442->n)); keep(t158442); t158442r; }); }); less(t158443, Value((0.35 * num(m3_72829))), 0); })) {
return undefined;
}
double l_72833 = (Jmax(0.0, num(element(low9_72832, 0.0))) / num(m3_72829)); double r_72834 = (Jmax(0.0, num(element(low9_72832, n3_72830))) / num(m3_72829));
(void)({ const Value t158444 = c2_72828; invoke(t158444, NM(180), SITE(106818), nullptr, uint32_t(0)); });
(void)({ const Value t158445 = c2_72828; ({ const Value t158446[] = {Value(({ Value t158447 = get(T5_72826, NM(114), SITE(106819)); (num(t158447) - (num(w_72827) * num(m3_72829))); })), get(T5_72826, NM(8), SITE(106820))}; invoke(t158445, NM(187), SITE(106821), t158446, uint32_t(2)); }); });
(void)({ const Value t158448 = c2_72828; ({ const Value t158449[] = {({ Value t158450 = get(T5_72826, NM(114), SITE(106822)); add(t158450, Value((num(w_72827) * num(m3_72829)))); }), get(T5_72826, NM(8), SITE(106823))}; invoke(t158448, NM(186), SITE(106824), t158449, uint32_t(2)); }); });
(void)({ const Value t158451 = c2_72828; ({ const Value t158452[] = {({ Value t158453 = get(T5_72826, NM(114), SITE(106825)); add(t158453, Value((num(add(w_72827, Value((1.4 * (r_72834 + 8.0))))) * num(m3_72829)))); }), ({ Value t158454 = get(T5_72826, NM(8), SITE(106826)); add(t158454, Value(((r_72834 + 8.0) * num(m3_72829)))); })}; invoke(t158451, NM(186), SITE(106827), t158452, uint32_t(2)); }); });
{ double e_72838 = n3_72830;
for (; (e_72838 >= 0.0); (e_72838 = (e_72838 - 1.0))) {
(void)({ const Value t158456 = c2_72828; ({ const Value t158457[] = {({ Value t158459 = get(T5_72826, NM(114), SITE(106828)); add(t158459, Value((({ double t158458 = f11788(Value(e_72838), i_72825, w_72827, n3_72830); (t158458 - num(get(i_72825, NM(78), SITE(106829)))); }) * num(m3_72829)))); }), ({ Value t158461 = ({ Value t158460 = get(T5_72826, NM(8), SITE(106830)); add(t158460, Value(Jmax(0.0, num(element(low9_72832, e_72838))))); }); add(t158461, Value((8.0 * num(m3_72829)))); })}; invoke(t158456, NM(186), SITE(106831), t158457, uint32_t(2)); }); });
} }
(void)({ const Value t158462 = c2_72828; ({ const Value t158463[] = {Value(({ Value t158464 = get(T5_72826, NM(114), SITE(106832)); (num(t158464) - (num(add(w_72827, Value((1.4 * (l_72833 + 8.0))))) * num(m3_72829))); })), ({ Value t158465 = get(T5_72826, NM(8), SITE(106833)); add(t158465, Value(((l_72833 + 8.0) * num(m3_72829)))); })}; invoke(t158462, NM(186), SITE(106834), t158463, uint32_t(2)); }); });
(void)({ const Value t158466 = c2_72828; invoke(t158466, NM(185), SITE(106835), nullptr, uint32_t(0)); });
(void)({ const Value t158467 = get(T5_72826, NM(1327), SITE(106836)); set(c2_72828, NM(27), t158467, SITE(106837)); t158467; });
(void)({ const Value t158468 = c2_72828; invoke(t158468, NM(182), SITE(106838), nullptr, uint32_t(0)); });
(void)({ const Value t158471 = ({ const Value t158469 = K_72824; ({ const Value t158470[] = {listed({Value(30.0), Value(34.0), Value(24.0)}), Value(0.06)}; invoke(t158469, NM(263), SITE(106839), t158470, uint32_t(2)); }); }); set(c2_72828, NM(27), t158471, SITE(106840)); t158471; });
(void)({ const Value t158472 = c2_72828; invoke(t158472, NM(182), SITE(106841), nullptr, uint32_t(0)); });
return undefined;
}
// function 76204
Value w11852(const Call& c) { (void)c;   const Value P15_73017 = c.fn->held_()[0]; const Value S37_73016 = c.fn->held_()[1]; const Value K_73019 = c.fn->held_()[2];   
(void)({ const Value t158982 = P15_73017; ({ const Value t158983[] = {Value(0.3), Value(0.38), Value(1.8), Value(0.07), get(S37_73016, NM(785), SITE(107160))}; invoke(t158982, NM(113), SITE(107161), t158983, uint32_t(5)); }); });
{ double e_73020 = 0.0;
for (; (e_73020 < 3.0); (e_73020 = (e_73020 + 1.0))) {
(void)({ const Value t158985 = K_73019; ({ const Value t158986[] = {({ Value t158987 = add(get(S37_73016, NM(114), SITE(107162)), Value(0.5)); add(t158987, Value((e_73020 * 0.62))); }), Value((num(get(S37_73016, NM(139), SITE(107163))) - 0.1)), ({ Obj* t158988 = object(5); copyInto(t158988, ({ const Value t158989 = K_73019; ({ const Value t158990[] = {Value(double(i32(num(({ Value t158991 = get(S37_73016, NM(141), SITE(107164)); add(t158991, Value(e_73020)); }))) & i32(1023.0)))}; invoke(t158989, NM(379), SITE(107165), t158990, uint32_t(1)); }); })); t158988->put(NM(144), TX(1197)); t158988->put(NM(718), TX(1261)); t158988->put(NM(145), Value((truthy(double(i32(e_73020) & i32(1.0))) ? 1.0 : (-1.0)))); t158988->put(NM(58), (truthy(e_73020) ? TX(949) : ({ 0.0; undefined; }))); Value{t158988}; })}; invoke(t158985, NM(157), SITE(107166), t158986, uint32_t(3)); }); });
} }
(void)({ const Value t158992 = S37_73016; ({ const Value t158993[] = {Value((-1.3)), made(SHAPE(1828), {Value((-0.2)), TX(951), Value(1.0)}), Value(5.0)}; invoke(t158992, NM(157), SITE(107167), t158993, uint32_t(3)); }); });
return undefined;
}
// function 76322
Value w11867(const Call& c) { (void)c;   const Value P15_73067 = c.fn->held_()[0]; const Value mat5_73068 = c.fn->held_()[1]; const Value S37_73066 = c.fn->held_()[2];   
{ double e_73074 = 0.0;
for (; (e_73074 < 8.0); (e_73074 = (e_73074 + 1.0))) {
(void)({ const Value t159157 = P15_73067; ({ const Value t159158[] = {listed({listed({Value(((-1.7) + (e_73074 * 0.45))), Value(0.5)}), listed({Value(((-1.7) + (e_73074 * 0.45))), Value(0.66)}), listed({Value(((-1.36) + (e_73074 * 0.45))), Value(0.56)}), listed({Value(((-1.36) + (e_73074 * 0.45))), Value(0.5)})}), ({ const Value t159159[] = {({ Value t159161 = listed({listed({Value(226.0), Value(176.0), Value(62.0)}), listed({Value(186.0), Value(60.0), Value(54.0)}), listed({Value(90.0), Value(140.0), Value(136.0)}), listed({Value(236.0), Value(226.0), Value(206.0)})}); element(t159161, Jmod(num(({ double t159160 = e_73074; add(Value(t159160), get(S37_73066, NM(141), SITE(107251))); })), 4.0)); })}; call(mat5_73068, undefined, t159159, uint32_t(1)); })}; invoke(t159157, NM(275), SITE(107252), t159158, uint32_t(2)); }); });
} }
return undefined;
}
// fronts8 79825
Value w12097(const Call& c) { Globals& G = *now_; (void)c;     Value K_74624 = c[0]; 
Value t_74625 = ({ const Value t163207 = get(K_74624, NM(218), SITE(109827)); ({ const Value t163208[] = {Value(function(w12098, "", 1, {K_74624}, 2))}; invoke(t163207, NM(381), SITE(109828), t163208, uint32_t(1)); }); }); Value look7_74626 = ({ const Value t163211 = t_74625; !truthy(t163211) ? t163211 : get(({ const Value t163209[] = {K_74624, Value((num(({ Value t163210 = get(t_74625, NM(78), SITE(109829)); add(t163210, get(t_74625, NM(76), SITE(109830))); })) / 2.0))}; call(G.region_2592, undefined, t163209, uint32_t(2)); }), NM(122), SITE(109831)); });
if (equal(look7_74626, TX(40))) {
(void)f2962(K_74624);
} else {
if (equal(look7_74626, TX(188))) {
(void)f2980(K_74624);
} else {
(void)({ const Value t163212 = G.view5_2579; ({ const Value t163213[] = {K_74624}; invoke(t163212, NM(1405), SITE(109832), t163213, uint32_t(1)); }); });
}
}
return undefined;
}
// horsemen 80577
Value w12165(const Call& c) { Globals& G = *now_; (void)c;     Value K_75181 = c[0]; Value q2_75182 = c[1]; Value T5_75183 = c[2]; 
double n3_75184 = (1.0 + double(i32((num(({ const Value t164996 = T5_75183; ({ const Value t164997[] = {Value(1.0)}; invoke(t164996, NM(158), SITE(110877), t164997, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double dir_75185 = (less(({ const Value t164998 = T5_75183; ({ const Value t164999[] = {Value(2.0)}; invoke(t164998, NM(158), SITE(110878), t164999, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); bool run9_75186 = less(({ const Value t165000 = T5_75183; ({ const Value t165001[] = {Value(3.0)}; invoke(t165000, NM(158), SITE(110879), t165001, uint32_t(1)); }); }), Value(0.45), 0); double u_75187 = (run9_75186 ? (Jmod((Jmod(({ double t165004 = (num(get(K_75181, NM(154), SITE(110880))) * 2.0); (t165004 + (num(({ const Value t165002 = T5_75183; ({ const Value t165003[] = {Value(4.0)}; invoke(t165002, NM(158), SITE(110881), t165003, uint32_t(1)); }); })) * 70.0)); }), 72.0) + 72.0), 72.0) - 36.0) : 0.0);
{ double j_75188 = 0.0;
for (; (j_75188 < n3_75184); (j_75188 = (j_75188 + 1.0))) {
{
Value X_75189 = ({ Value t165006 = get(q2_75182, NM(78), SITE(110882)); add(t165006, Value((dir_75185 * (u_75187 - (j_75188 * 3.4))))); }); const Value t165008 = listOf(({ const Value t165007[] = {K_75181, X_75189, get(q2_75182, NM(139), SITE(110883))}; call(G.foot4_2560, undefined, t165007, uint32_t(3)); })); Value x_75190 = element(t165008, 0.0); Value y_75191 = element(t165008, 1.0); Value m3_75192 = element(t165008, 2.0); Value P15_75193 = ({ const Value t165009[] = {K_75181, x_75190, y_75191, m3_75192, get(T5_75183, NM(269), SITE(110884)), Value(dir_75185)}; call(G.pen5_2513, undefined, t165009, uint32_t(6)); }); Value f3_75194 = get(T5_75183, NM(182), SITE(110885)); Value a2_75195 = get(get(K_75181, NM(160), SITE(110886)), NM(30), SITE(110887));
if (run9_75186) {
(void)({ Value t165012 = get(K_75181, NM(160), SITE(110888)); ({ const double t165011 = (num(a2_75195) * num(({ const Value t165010[] = {Value(std::fabs(u_75187)), Value(36.0), Value(31.0)}; call(G.ease_259, undefined, t165010, uint32_t(3)); }))); set(t165012, NM(30), Value(t165011), SITE(110889)); t165011; }); });
}
(void)({ const Value t165013 = K_75181; ({ const Value t165014[] = {TX(1309), X_75189, get(q2_75182, NM(139), SITE(110890)), made(SHAPE(1852), {Value(dir_75185), (run9_75186 ? Value(((u_75187 * 1.5) + j_75188)) : ({ 0.0; undefined; })), Value((run9_75186 ? 0.0 : (truthy(j_75188) ? 0.8 : 0.1))), ({ Value t165016 = listed({TX(8239), TX(6740), TX(8240), TX(8241)}); element(t165016, Jmod(double(i32(num(({ Value t165015 = get(q2_75182, NM(141), SITE(110891)); add(t165015, Value(j_75188)); }))) & i32(255.0)), 4.0)); }), ({ Value t165017 = get(K_75181, NM(154), SITE(110892)); add(t165017, Value(j_75188)); }), Value(0.84)})}; invoke(t165013, NM(1087), SITE(110893), t165014, uint32_t(4)); }); });
double b_75196 = (run9_75186 ? (0.03 * std::sin((u_75187 * 3.0))) : 0.0);
(void)({ const Value t165018 = P15_75193; ({ const Value t165019[] = {listed({listed({Value((-0.34)), Value((1.3 + b_75196))}), listed({Value(0.0), Value((1.18 + b_75196)), Value(0.34), Value((1.3 + b_75196))}), listed({Value(0.3), Value((0.82 + b_75196))}), listed({Value((-0.3)), Value((0.82 + b_75196))})}), ({ const Value t165020[] = {({ Value t165021 = listed({listed({Value(196.0), Value(66.0), Value(58.0)}), listed({Value(72.0), Value(118.0), Value(160.0)}), listed({Value(214.0), Value(168.0), Value(70.0)})}); element(t165021, Jmod(j_75188, 3.0)); })}; call(f3_75194, undefined, t165020, uint32_t(1)); })}; invoke(t165018, NM(513), SITE(110894), t165019, uint32_t(2)); }); });
if ((run9_75186 || !truthy(j_75188))) {
{
(void)({ const Value t165022 = P15_75193; ({ const Value t165023[] = {listed({listed({listed({Value(0.0), Value((1.4 + b_75196))}), listed({Value(0.26), Value((1.08 + b_75196))}), listed({Value(0.16), Value((0.7 + b_75196))})})}), ({ const Value t165024[] = {listed({Value(48.0), Value(52.0), Value(62.0)})}; call(f3_75194, undefined, t165024, uint32_t(1)); }), Value(Jmax(1.5, (0.15 * num(m3_75192))))}; invoke(t165022, NM(276), SITE(110895), t165023, uint32_t(3)); }); });
(void)({ const Value t165025 = P15_75193; ({ const Value t165026[] = {listed({listed({Value((-0.2)), Value((1.3 + b_75196))}), listed({Value((-0.2)), Value((1.92 + b_75196))}), listed({Value(0.12), Value((1.94 + b_75196))}), listed({Value(0.18), Value((1.3 + b_75196))})}), ({ const Value t165027[] = {({ Value t165029 = listed({listed({Value(110.0), Value(74.0), Value(60.0)}), listed({Value(70.0), Value(92.0), Value(84.0)}), listed({Value(150.0), Value(110.0), Value(70.0)})}); element(t165029, Jmod(double(i32(num(({ Value t165028 = get(q2_75182, NM(141), SITE(110896)); add(t165028, Value(j_75188)); }))) & i32(255.0)), 3.0)); })}; call(f3_75194, undefined, t165027, uint32_t(1)); })}; invoke(t165025, NM(275), SITE(110897), t165026, uint32_t(2)); }); });
(void)({ const Value t165030 = P15_75193; ({ const Value t165031[] = {Value(0.0), Value((2.1 + b_75196)), Value(0.13), ({ const Value t165032[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_75194, undefined, t165032, uint32_t(1)); })}; invoke(t165030, NM(262), SITE(110898), t165031, uint32_t(4)); }); });
(void)({ const Value t165033 = P15_75193; ({ const Value t165034[] = {listed({listed({Value((-0.15)), Value((2.08 + b_75196))}), listed({Value((-0.13)), Value((2.28 + b_75196))}), listed({Value(0.13), Value((2.28 + b_75196))}), listed({Value(0.15), Value((2.1 + b_75196))})}), ({ const Value t165035[] = {listed({Value(58.0), Value(54.0), Value(62.0)})}; call(f3_75194, undefined, t165035, uint32_t(1)); })}; invoke(t165033, NM(275), SITE(110899), t165034, uint32_t(2)); }); });
(void)({ const Value t165036 = P15_75193; ({ const Value t165037[] = {listed({listed({listed({Value(0.1), Value((1.74 + b_75196))}), listed({Value(0.5), Value((1.5 + b_75196))})})}), ({ const Value t165038[] = {listed({Value(110.0), Value(74.0), Value(60.0)})}; call(f3_75194, undefined, t165038, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(m3_75192))))}; invoke(t165036, NM(276), SITE(110900), t165037, uint32_t(3)); }); });
}
}
(void)({ const Value t165039 = a2_75195; set(get(K_75181, NM(160), SITE(110901)), NM(30), t165039, SITE(110902)); t165039; });
}
} }
return undefined;
}
// ridge4 80960
Value w12200(const Call& c) { Globals& G = *now_; (void)c;     Value sd_75439 = c[0]; Value k_75440 = c[1]; Value x_75441 = c[2]; 
return Value((1.0 - std::fabs(num(({ const Value t165693[] = {sd_75439, k_75440, x_75441}; call(G.noise_261, undefined, t165693, uint32_t(3)); })))));
}
// rift 80986
Value w12207(const Call& c) { Globals& G = *now_; (void)c;     Value X_75476 = c[0]; Value z_75477 = c[1]; Value base10_75478 = c[2]; Value k_75479 = c[3]; Value sd_75480 = c[4]; 
Value n3_75481 = ({ const Value t165736[] = {sd_75480, k_75479, X_75476, z_75477}; call(G.roll_2634, undefined, t165736, uint32_t(4)); }); double h4_75482 = ({ double t165741 = (num(base10_75478) - ({ double t165738 = G.LAKE_2638; (t165738 * num(({ const Value t165737[] = {z_75477, Value(90.0), Value(900.0)}; call(G.ease_259, undefined, t165737, uint32_t(3)); }))); })); (t165741 + (less(z_75477, Value(700.0), 0) ? ({ double t165740 = (2.6 * num(n3_75481)); (t165740 * num(({ const Value t165739[] = {z_75477, Value(45.0), Value(160.0)}; call(G.ease_259, undefined, t165739, uint32_t(3)); }))); }) : (3.0 * num(n3_75481)))); });
if (less(z_75477, Value(3400.0), 0)) {
return Value(h4_75482);
}
Value w_75483 = ({ const Value t165742[] = {sd_75480, add(k_75479, Value(300.0)), Value((num(X_75476) / ((num(z_75477) * 0.3) + 900.0)))}; call(G.noise_261, undefined, t165742, uint32_t(3)); }); Value cut3_75484 = ({ const Value t165743[] = {sd_75480, add(k_75479, Value(320.0)), Value((num(X_75476) / ((num(z_75477) * 0.06) + 260.0)))}; call(G.noise_261, undefined, t165743, uint32_t(3)); }); Value step4_75485 = ({ const Value t165744[] = {({ const Value t165745[] = {sd_75480, add(k_75479, Value(330.0)), Value((num(X_75476) / 5200.0))}; call(G.noise_261, undefined, t165745, uint32_t(3)); }), Value((-0.45)), Value((-0.1))}; call(G.ease_259, undefined, t165744, uint32_t(3)); }); double wall5_75486 = (less(z_75477, Value(6500.0), 0) ? 0.0 : (less(z_75477, Value(12000.0), 0) ? (num(step4_75485) * ({ double t165748 = (470.0 + (60.0 * num(({ const Value t165746[] = {cut3_75484, Value((-0.1)), Value(0.2)}; call(G.ease_259, undefined, t165746, uint32_t(3)); })))); (t165748 - (210.0 * num(({ const Value t165747[] = {Value((-num(cut3_75484))), Value(0.3), Value(0.5)}; call(G.ease_259, undefined, t165747, uint32_t(3)); })))); })) : ({ double t165751 = (1120.0 - (160.0 * num(({ const Value t165749[] = {Value((-num(cut3_75484))), Value(0.25), Value(0.5)}; call(G.ease_259, undefined, t165749, uint32_t(3)); })))); (t165751 + (70.0 * num(({ const Value t165750[] = {cut3_75484, Value(0.1), Value(0.2)}; call(G.ease_259, undefined, t165750, uint32_t(3)); })))); }))); double cone5_75487 = ((less(z_75477, Value(6000.0), 1) && less(z_75477, Value(9000.0), 0)) ? (520.0 * Jpow(Jmax(0.0, (1.0 - ((std::fabs((Jmod((Jmod(((num(X_75476) / 15000.0) + 0.3), 1.0) + 1.0), 1.0) - 0.5)) * 15000.0) / 2100.0))), 1.25)) : 0.0);
return Value(({ double t165753 = (h4_75482 + Jmax((wall5_75486 * ({ double t165752 = (0.92 + (0.16 * num(w_75483))); (t165752 + (0.06 * num(n3_75481))); })), cone5_75487)); (t165753 + (less(z_75477, Value(6500.0), 0) ? (30.0 * Jmax(0.0, num(n3_75481))) : 0.0)); }));
}
// function 82086
Value w12279(const Call& c) { (void)c;     Value a2_76017 = c[0]; 
return listed({listed({a2_76017, Value(0.0)}), listed({a2_76017, Value(2.5)})});
}
// dry 82808
Value w12353(const Call& c) { Globals& G = *now_; (void)c;     Value d_76379 = c[0]; 
return Value(((0.3 * num(({ const Value t168146[] = {d_76379}; call(G.green2_2661, undefined, t168146, uint32_t(1)); }))) - 0.05));
}
// fish 83793
Value w12396(const Call& c) { Globals& G = *now_; (void)c;     Value S37_76457 = c[0]; 
const Value t168307 = S37_76457; needObject(t168307); Value P15_76458 = get(t168307, NM(794), SITE(112830)); Value mat5_76459 = get(t168307, NM(270), SITE(112831)); Value K_76460 = get(t168307, NM(1130), SITE(112832));
if (less(({ const Value t168308 = S37_76457; ({ const Value t168309[] = {Value(1.0)}; invoke(t168308, NM(158), SITE(112833), t168309, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t168310[] = {S37_76457, Value(0.0), Value(3.9), Value(2.0), listed({Value(70.0), Value(112.0), Value(160.0)})}; call(G.tarp_6802, undefined, t168310, uint32_t(5)); });
}
(void)({ const Value t168311 = S37_76457; ({ const Value t168312[] = {Value(function(w12397, "", 0, {P15_76458, mat5_76459, S37_76457, K_76460}, 2))}; invoke(t168311, NM(585), SITE(112834), t168312, uint32_t(1)); }); });
(void)({ const Value t168313[] = {S37_76457, Value(0.1)}; call(G.seller2_2695, undefined, t168313, uint32_t(2)); });
(void)({ const Value t168314[] = {S37_76457, listed({Value((-2.4)), Value(1.9)})}; call(G.buyers2_2696, undefined, t168314, uint32_t(2)); });
(void)({ const Value t168315 = S37_76457; ({ const Value t168316[] = {Value(0.0), Value(1.85)}; invoke(t168315, NM(1584), SITE(112835), t168316, uint32_t(2)); }); });
return undefined;
}
// mm 84260
Value w12476(const Call& c) { (void)c;      
return listed({listed({TX(8343), TX(8344), TX(8345), TX(8346), TX(8347), TX(8348), TX(8349), TX(8350)}), listed({TX(8351), TX(8352), TX(8353), TX(8354), TX(8355), TX(8356), TX(8357), TX(8358)})});
}
// species 84793
Value w12496(const Call& c) { (void)c;     Value r_76775 = c[0]; 
return (less(r_76775, Value(0.4), 0) ? listed({TX(8380), Value(10.0), Value(20.0)}) : (less(r_76775, Value(0.6), 0) ? listed({TX(8381), Value(2.4), Value(4.6)}) : (less(r_76775, Value(0.8), 0) ? listed({TX(8377), Value(6.0), Value(11.0)}) : listed({TX(1368), Value(2.4), Value(4.0)}))));
}
// function 86033
Value w12584(const Call& c) { (void)c;   const double w_77287 = num(c.fn->held_()[0]);  Value __77290 = c[0]; Value e_77291 = c[1]; 
return listed({listed({Value(((((-w_77287) / 2.0) - 2.0) + ((num(e_77291) * (w_77287 + 4.0)) / 6.0))), Value((-0.6))}), listed({Value(((((-w_77287) / 2.0) - 2.0) + ((num(e_77291) * (w_77287 + 4.0)) / 6.0))), Value(3.4)})});
}
// seaplane 86062
Value w12586(const Call& c) { Globals& G = *now_; (void)c;     Value K_77304 = c[0]; Value i_77305 = c[1]; Value T5_77306 = c[2]; 
const Value t170399 = K_77304; needObject(t170399); Value c2_77307 = get(t170399, NM(160), SITE(113995)); Value time_77308 = get(t170399, NM(154), SITE(113996)); double t_77309 = (Jmod(num(add(time_77308, Value(Jmod(num(get(i_77305, NM(137), SITE(113997))), 124.0)))), 124.0) - 34.0); double a2_77310 = ({ double t170404 = ({ double t170402 = (1.0 - num(({ const Value t170400[] = {get(get(K_77304, NM(192), SITE(113998)), NM(224), SITE(113999)), Value(0.3), Value(0.7)}; call(G.ease_259, undefined, t170400, uint32_t(3)); }))); (t170402 * num(({ const Value t170401[] = {Value(t_77309), Value((-34.0)), Value((-30.0))}; call(G.ease_259, undefined, t170401, uint32_t(3)); }))); }); (t170404 * (1.0 - num(({ const Value t170403[] = {Value(t_77309), Value(80.0), Value(84.0)}; call(G.ease_259, undefined, t170403, uint32_t(3)); })))); });
if ((a2_77310 < 0.02)) {
return undefined;
}
double X_77311 = ((t_77309 < 24.0) ? ((-620.0) + (26.0 * t_77309)) : ((4.0 + ((1.0 - std::exp(((-(t_77309 - 24.0)) / 7.0))) * 90.0)) + ((t_77309 > 48.0) ? (Jpow((t_77309 - 48.0), 2.0) * 1.5) : 0.0))); double h4_77312 = ((t_77309 < 20.0) ? (Jpow((20.0 - t_77309), 1.35) * 0.55) : ((t_77309 > 56.0) ? (Jpow((t_77309 - 56.0), 1.6) * 0.9) : 0.0)); Value z_77313 = get(i_77305, NM(139), SITE(114000)); double m3_77314 = ({ Value t170405 = get(K_77304, NM(202), SITE(114001)); (num(t170405) / num(add(z_77313, get(K_77304, NM(314), SITE(114002))))); }); Value P15_77315 = ({ const Value t170406[] = {K_77304, ({ const Value t170407 = K_77304; ({ const Value t170408[] = {add(get(i_77305, NM(78), SITE(114003)), Value(X_77311)), z_77313}; invoke(t170407, NM(323), SITE(114004), t170408, uint32_t(2)); }); }), ({ const Value t170409 = K_77304; ({ const Value t170410[] = {Value(h4_77312), z_77313}; invoke(t170409, NM(324), SITE(114005), t170410, uint32_t(2)); }); }), Value((m3_77314 * 1.3)), get(T5_77306, NM(49), SITE(114006))}; call(G.pen5_2513, undefined, t170406, uint32_t(5)); });
(void)({ const Value t170411 = c2_77307; invoke(t170411, NM(35), SITE(114007), nullptr, uint32_t(0)); });
(void)({ const double t170412 = a2_77310; set(c2_77307, NM(30), Value(t170412), SITE(114008)); t170412; });
(void)({ const double t170413 = 0.9; set(c2_77307, NM(183), Value(t170413), SITE(114009)); t170413; });
if (((h4_77312 < 0.3) && ((t_77309 < 34.0) || (t_77309 > 50.0)))) {
(void)({ const Value t170414 = P15_77315; ({ const Value t170415[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-5.0)), Value(1.6)}), listed({Value((-16.0)), Value(0.3)}), listed({Value((-16.0)), Value((-0.2))})}), ({ const Value t170416 = K_77304; ({ const Value t170417[] = {G.WHITE16_2747, Value(0.6)}; invoke(t170416, NM(263), SITE(114010), t170417, uint32_t(2)); }); }), Value(false)}; invoke(t170414, NM(275), SITE(114011), t170415, uint32_t(3)); }); });
}
(void)({ const Value t170418 = P15_77315; ({ const Value t170419[] = {listed({listed({Value((-4.6)), Value(0.5)}), listed({Value((-4.8)), Value(0.1)}), listed({Value(2.6), Value(0.0)}), listed({Value(3.6), Value(0.8)}), listed({Value(2.6), Value(0.7)})}), ({ const Value t170420 = T5_77306; ({ const Value t170421[] = {listed({Value(228.0), Value(222.0), Value(206.0)})}; invoke(t170420, NM(270), SITE(114012), t170421, uint32_t(1)); }); })}; invoke(t170418, NM(513), SITE(114013), t170419, uint32_t(2)); }); });
(void)({ const Value t170422 = P15_77315; ({ const Value t170423[] = {listed({listed({listed({Value((-2.0)), Value(0.6)}), listed({Value((-1.6)), Value(1.9)})}), listed({listed({Value(1.4), Value(0.7)}), listed({Value(1.0), Value(1.9)})})}), ({ const Value t170424 = K_77304; ({ const Value t170425[] = {get(K_77304, NM(49), SITE(114014)), Value(0.8)}; invoke(t170424, NM(263), SITE(114015), t170425, uint32_t(2)); }); })}; invoke(t170422, NM(276), SITE(114016), t170423, uint32_t(2)); }); });
(void)({ const Value t170426 = P15_77315; ({ const Value t170427[] = {listed({listed({Value((-5.4)), Value(2.5)}), listed({Value((-6.0)), Value(4.2)}), listed({Value((-5.2)), Value(4.2)}), listed({Value((-4.2)), Value(2.9)}), listed({Value((-1.4)), Value(3.3)}), listed({Value(1.6), Value(3.3)}), listed({Value(3.0), Value(2.7), Value(3.6), Value(2.2)}), listed({Value(1.0), Value(1.7), Value((-5.4)), Value(2.5)})}), ({ const Value t170428 = T5_77306; ({ const Value t170429[] = {listed({Value(220.0), Value(176.0), Value(76.0)})}; invoke(t170428, NM(270), SITE(114017), t170429, uint32_t(1)); }); })}; invoke(t170426, NM(513), SITE(114018), t170427, uint32_t(2)); }); });
(void)({ const Value t170430 = P15_77315; ({ const Value t170431[] = {listed({listed({Value((-1.6)), Value(3.3)}), listed({Value(1.8), Value(3.6)}), listed({Value(1.9), Value(3.35)}), listed({Value((-1.6)), Value(3.1)})}), ({ const Value t170432 = T5_77306; ({ const Value t170433[] = {listed({Value(190.0), Value(74.0), Value(62.0)})}; invoke(t170432, NM(270), SITE(114019), t170433, uint32_t(1)); }); })}; invoke(t170430, NM(275), SITE(114020), t170431, uint32_t(2)); }); });
(void)({ const Value t170434 = P15_77315; ({ const Value t170435[] = {listed({listed({Value((-0.4)), Value(2.5)}), listed({Value((-0.3)), Value(3.1)}), listed({Value(1.4), Value(3.1)}), listed({Value(2.0), Value(2.5)})}), ({ const Value t170436 = K_77304; ({ const Value t170437[] = {({ const Value t170438 = K_77304; ({ const Value t170439[] = {({ const Value t170440 = get(K_77304, NM(192), SITE(114021)); ({ const Value t170441[] = {listed({Value(64.0), Value(88.0), Value(98.0)})}; invoke(t170440, NM(297), SITE(114022), t170441, uint32_t(1)); }); }), get(get(K_77304, NM(192), SITE(114023)), NM(79), SITE(114024)), Value(0.2)}; invoke(t170438, NM(264), SITE(114025), t170439, uint32_t(3)); }); })}; invoke(t170436, NM(263), SITE(114026), t170437, uint32_t(1)); }); }), Value(false)}; invoke(t170434, NM(275), SITE(114027), t170435, uint32_t(3)); }); });
(void)({ const Value t170442 = P15_77315; ({ const Value t170443[] = {listed({listed({listed({Value(3.7), Value(1.3)}), listed({Value(3.7), Value(3.3)})})}), ({ const Value t170444 = K_77304; ({ const Value t170445[] = {get(K_77304, NM(49), SITE(114028)), Value(0.5)}; invoke(t170444, NM(263), SITE(114029), t170445, uint32_t(2)); }); }), Value(1.0)}; invoke(t170442, NM(276), SITE(114030), t170443, uint32_t(3)); }); });
(void)({ const Value t170446 = c2_77307; invoke(t170446, NM(40), SITE(114031), nullptr, uint32_t(0)); });
return undefined;
}
// pondfountain 87084
Value w12688(const Call& c) { Globals& G = *now_; (void)c;     Value K_78059 = c[0]; Value q2_78060 = c[1]; Value T5_78061 = c[2]; 
Value P15_78062 = ({ const Value t172808[] = {K_78059, T5_78061}; call(G.small6_2759, undefined, t172808, uint32_t(2)); }); const Value t172809 = K_78059; needObject(t172809); Value c2_78063 = get(t172809, NM(160), SITE(115542)); Value css12_78064 = get(t172809, NM(263), SITE(115543)); Value L3_78065 = get(t172809, NM(192), SITE(115544)); Value time_78066 = get(t172809, NM(154), SITE(115545));
(void)({ const Value t172810 = c2_78063; invoke(t172810, NM(180), SITE(115546), nullptr, uint32_t(0)); });
(void)({ const Value t172811 = c2_78063; ({ const Value t172812[] = {get(T5_78061, NM(7), SITE(115547)), get(T5_78061, NM(8), SITE(115548)), Value((13.0 * num(get(T5_78061, NM(265), SITE(115549))))), Value((1.5 * num(get(T5_78061, NM(265), SITE(115550))))), Value(0.0), Value(0.0), Value(G.TAU43_2746)}; invoke(t172811, NM(181), SITE(115551), t172812, uint32_t(7)); }); });
(void)({ const Value t172816 = ({ const Value t172813[] = {({ const Value t172814 = K_78059; ({ const Value t172815[] = {get(L3_78065, NM(303), SITE(115552)), get(L3_78065, NM(13), SITE(115553)), Value(0.3)}; invoke(t172814, NM(264), SITE(115554), t172815, uint32_t(3)); }); })}; call(css12_78064, undefined, t172813, uint32_t(1)); }); set(c2_78063, NM(27), t172816, SITE(115555)); t172816; });
(void)({ const Value t172817 = c2_78063; invoke(t172817, NM(182), SITE(115556), nullptr, uint32_t(0)); });
(void)({ const Value t172819 = ({ const Value t172818[] = {get(K_78059, NM(49), SITE(115557)), Value(0.4)}; call(css12_78064, undefined, t172818, uint32_t(2)); }); set(c2_78063, NM(179), t172819, SITE(115558)); t172819; });
(void)({ const Value t172820 = c2_78063; invoke(t172820, NM(184), SITE(115559), nullptr, uint32_t(0)); });
double h4_78067 = (3.4 + (0.3 * std::sin((num(time_78066) * 1.3))));
(void)({ const Value t172821 = P15_78062; ({ const Value t172822[] = {listed({listed({Value((-2.2)), Value(0.0)}), listed({Value((-1.6)), Value((h4_78067 * 1.2)), Value(0.0), Value(h4_78067)}), listed({Value(1.6), Value((h4_78067 * 1.2)), Value(2.2), Value(0.0)}), listed({Value(0.9), Value((h4_78067 * 0.5)), Value(0.0), Value((h4_78067 * 0.7))}), listed({Value((-0.9)), Value((h4_78067 * 0.5)), Value((-2.2)), Value(0.0)})}), ({ const Value t172823[] = {({ const Value t172824 = K_78059; ({ const Value t172825[] = {get(L3_78065, NM(303), SITE(115560)), G.WHITE16_2747, Value(((0.4 * num(get(L3_78065, NM(293), SITE(115561)))) + 0.1))}; invoke(t172824, NM(264), SITE(115562), t172825, uint32_t(3)); }); }), Value(0.55)}; call(css12_78064, undefined, t172823, uint32_t(2)); }), Value(false)}; invoke(t172821, NM(513), SITE(115563), t172822, uint32_t(3)); }); });
return undefined;
}
// roll3 87514
Value w12714(const Call& c) { Globals& G = *now_; (void)c;     Value sd_78171 = c[0]; Value k_78172 = c[1]; Value X_78173 = c[2]; Value z_78174 = c[3]; 
return Value(({ double t173101 = ({ double t173099 = (num(({ const Value t173097[] = {sd_78171, k_78172, Value((num(X_78173) / ((num(z_78174) * 0.42) + 230.0)))}; call(G.noise_261, undefined, t173097, uint32_t(3)); })) * 0.6); (t173099 + (num(({ const Value t173098[] = {sd_78171, add(k_78172, Value(40.0)), Value((num(X_78173) / ((num(z_78174) * 0.15) + 70.0)))}; call(G.noise_261, undefined, t173098, uint32_t(3)); })) * 0.27)); }); (t173101 + (num(({ const Value t173100[] = {sd_78171, add(k_78172, Value(80.0)), Value((num(X_78173) / ((num(z_78174) * 0.05) + 22.0)))}; call(G.noise_261, undefined, t173100, uint32_t(3)); })) * 0.13)); }));
}
// low5 87535
Value w12717(const Call& c) { Globals& G = *now_; (void)c;     Value w_78192 = c[0]; Value X_78193 = c[1]; 
if (!truthy(({ Value t173124; t173124 = ({ const Value t173125 = w_78192; if (t173125.none()) goto L173123; get(t173125, NM(75), SITE(115763)); }); L173123: t173124; }))) {
return Value(0.0);
}
Value m3_78194 = ({ const Value t173126 = G.LOW6_2838; ({ const Value t173127[] = {w_78192}; invoke(t173126, NM(197), SITE(115764), t173127, uint32_t(1)); }); });
if (!truthy(m3_78194)) {
(void)({ const Value t173128 = G.LOW6_2838; ({ const Value t173129[] = {w_78192, (m3_78194 = construct(global(NM(423), SITE(115765)), nullptr, uint32_t(0)))}; invoke(t173128, NM(200), SITE(115766), t173129, uint32_t(2)); }); });
}
double k_78195 = std::floor((num(X_78193) / 2000.0));
Value l_78196 = ({ const Value t173130 = m3_78194; ({ const Value t173131[] = {Value(k_78195)}; invoke(t173130, NM(197), SITE(115767), t173131, uint32_t(1)); }); });
if (!truthy(l_78196)) {
{
if (less(get(m3_78194, NM(198), SITE(115768)), Value(60.0), 1)) {
(void)({ const Value t173132 = m3_78194; invoke(t173132, NM(199), SITE(115769), nullptr, uint32_t(0)); });
}
(void)({ const Value t173133 = m3_78194; ({ const Value t173134[] = {Value(k_78195), (l_78196 = ({ const Value t173139 = ({ const Value t173137 = ({ const Value t173135 = w_78192; ({ const Value t173136[] = {Value(((k_78195 * 2000.0) - 300.0)), Value(((k_78195 * 2000.0) + 2300.0)), TX(204)}; invoke(t173135, NM(75), SITE(115770), t173136, uint32_t(3)); }); }); ({ const Value t173138[] = {Value(function(w12718, "", 1, {}, 2))}; invoke(t173137, NM(53), SITE(115771), t173138, uint32_t(1)); }); }); ({ const Value t173140[] = {Value(function(w12719, "", 1, {}, 2))}; invoke(t173139, NM(16), SITE(115772), t173140, uint32_t(1)); }); }))}; invoke(t173133, NM(200), SITE(115773), t173134, uint32_t(2)); }); });
}
}
double o_78197 = 0.0;
for (Walk t173141(l_78196); t173141.next();) { const Value t173142 = listOf(t173141.now()); Value s2_78200 = element(t173142, 0.0); Value W9_78201 = element(t173142, 1.0);
(void)(o_78197 = ({ double t173144 = o_78197; Jmax(t173144, (1.0 - num(({ const Value t173143[] = {Value(std::fabs((num(X_78193) - num(s2_78200)))), W9_78201, add(W9_78201, Value(55.0))}; call(G.ease_259, undefined, t173143, uint32_t(3)); })))); }));
}
return Value(o_78197);
}
// lagoon 87558
Value w12721(const Call& c) { Globals& G = *now_; (void)c;     Value X_78212 = c[0]; Value z_78213 = c[1]; Value base10_78214 = c[2]; Value k_78215 = c[3]; Value sd_78216 = c[4]; 
Value n3_78217 = ({ const Value t173168[] = {sd_78216, k_78215, X_78212, z_78213}; call(G.roll3_2833, undefined, t173168, uint32_t(4)); }); double end_78218 = (72.0 + (16.0 * num(({ const Value t173169[] = {sd_78216, Value(1627.0), Value((num(X_78212) / 420.0))}; call(G.noise_261, undefined, t173169, uint32_t(3)); }))));
if (less(z_78213, Value((end_78218 + 16.0)), 0)) {
return ({ const Value t173170[] = {({ Value t173173 = ({ const Value t173171[] = {Value((num(base10_78214) - 0.6)), Value(Jmax(1.4, (num(base10_78214) - 3.0))), ({ const Value t173172[] = {z_78213, Value(40.0), Value(60.0)}; call(G.ease_259, undefined, t173172, uint32_t(3)); })}; call(G.mix3_257, undefined, t173171, uint32_t(3)); }); add(t173173, Value((0.2 * num(n3_78217)))); }), Value((-5.0)), ({ const Value t173174[] = {z_78213, Value((end_78218 - 6.0)), Value((end_78218 + 16.0))}; call(G.ease_259, undefined, t173174, uint32_t(3)); })}; call(G.mix3_257, undefined, t173170, uint32_t(3)); });
}
if (less(z_78213, Value(640.0), 0)) {
return Value(((less(z_78213, Value(200.0), 1) && less(({ const Value t173175[] = {sd_78216, add(k_78215, Value(220.0)), Value((num(X_78212) / ((num(z_78213) * 0.5) + 60.0)))}; call(G.noise_261, undefined, t173175, uint32_t(3)); }), Value(0.3), 1)) ? (1.0 + (0.3 * num(n3_78217))) : (-8.0)));
}
return Value(({ double t173176 = (2.2 + (0.0006 * num(z_78213))); (t173176 + (0.5 * num(n3_78217))); }));
}
// pool3 87576
Value w12724(const Call& c) { Globals& G = *now_; (void)c;     Value sd_78235 = c[0]; Value i_78236 = c[1]; 
return (less(({ const Value t173197[] = {sd_78235, Value(1446.0), i_78236}; call(G.hash_260, undefined, t173197, uint32_t(3)); }), Value(0.8), 1) ? null : listed({Value(({ Value t173195 = ({ Value t173194 = add(i_78236, Value(0.4)); add(t173194, Value((0.2 * num(({ const Value t173193[] = {sd_78235, Value(1447.0), i_78236}; call(G.hash_260, undefined, t173193, uint32_t(3)); }))))); }); (num(t173195) * G.POOL2_2845); })), Value((30.0 + (22.0 * num(({ const Value t173196[] = {sd_78235, Value(1448.0), i_78236}; call(G.hash_260, undefined, t173196, uint32_t(3)); })))))}));
}
// feedstore 88675
Value w12779(const Call& c) { Globals& G = *now_; (void)c;     Value K_78637 = c[0]; Value i_78638 = c[1]; Value T5_78639 = c[2]; 
Value P15_78640 = ({ const Value t174484[] = {K_78637, T5_78639}; call(G.P04_2822, undefined, t174484, uint32_t(2)); }); const Value t174485 = T5_78639; needObject(t174485); Value mat5_78641 = get(t174485, NM(270), SITE(116459)); Value r_78642 = get(t174485, NM(158), SITE(116460)); double k_78643 = Jmod(num(get(i_78638, NM(137), SITE(116461))), 3.0); Value wall5_78644 = ({ const Value t174486[] = {element(listed({listed({Value(176.0), Value(84.0), Value(66.0)}), listed({Value(226.0), Value(214.0), Value(178.0)}), listed({Value(112.0), Value(136.0), Value(128.0)})}), k_78643)}; call(mat5_78641, undefined, t174486, uint32_t(1)); }); Value w_78645 = ({ const Value t174487[] = {listed({Value(240.0), Value(236.0), Value(224.0)})}; call(mat5_78641, undefined, t174487, uint32_t(1)); });
(void)({ const Value t174488 = P15_78640; ({ const Value t174489[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(5.0), wall5_78644}; invoke(t174488, NM(113), SITE(116462), t174489, uint32_t(5)); }); });
(void)({ const Value t174490 = P15_78640; ({ const Value t174491[] = {Value((-10.0)), Value(4.8), Value(20.0), Value(3.0), wall5_78644}; invoke(t174490, NM(113), SITE(116463), t174491, uint32_t(5)); }); });
(void)({ const Value t174492 = P15_78640; ({ const Value t174493[] = {TX(8538), Value(0.0), Value(5.8), Value(1.5), w_78645}; invoke(t174492, NM(39), SITE(116464), t174493, uint32_t(5)); }); });
(void)({ const Value t174494 = P15_78640; ({ const Value t174495[] = {listed({listed({Value((-14.6)), Value(3.4)}), listed({Value((-13.0)), Value(4.2)}), listed({Value(13.0), Value(4.2)}), listed({Value(14.6), Value(3.4)})}), ({ const Value t174496[] = {G.TIN5_2820}; call(mat5_78641, undefined, t174496, uint32_t(1)); })}; invoke(t174494, NM(275), SITE(116465), t174495, uint32_t(2)); }); });
(void)({ const Value t174497 = P15_78640; ({ const Value t174498[] = {({ const Value t174499 = listed({Value((-14.0)), Value((-7.0)), Value(0.0), Value(7.0), Value(14.0)}); ({ const Value t174500[] = {Value(function(w12780, "", 1, {}, 2))}; invoke(t174499, NM(16), SITE(116466), t174500, uint32_t(1)); }); }), w_78645, Value(1.6)}; invoke(t174497, NM(276), SITE(116467), t174498, uint32_t(3)); }); });
for (Walk t174501(listed({Value((-11.0)), Value(4.4)})); t174501.next();) { Value x_78647 = t174501.now();
(void)({ const Value t174502 = P15_78640; ({ const Value t174503[] = {x_78647, Value(0.9), Value(5.0), Value(1.8), ({ const Value t174504[] = {K_78637, ({ const Value t174505[] = {add(x_78647, Value(20.0))}; call(r_78642, undefined, t174505, uint32_t(1)); })}; call(G.pane3_2512, undefined, t174504, uint32_t(2)); })}; invoke(t174502, NM(113), SITE(116468), t174503, uint32_t(5)); }); });
}
(void)({ const Value t174506 = P15_78640; ({ const Value t174507[] = {Value((-1.6)), Value(0.0), Value(3.0), Value(2.7), ({ const Value t174508[] = {listed({Value(84.0), Value(74.0), Value(66.0)})}; call(mat5_78641, undefined, t174508, uint32_t(1)); })}; invoke(t174506, NM(113), SITE(116469), t174507, uint32_t(5)); }); });
{ double e_78648 = 0.0;
for (; (e_78648 < 6.0); (e_78648 = (e_78648 + 1.0))) {
(void)({ const Value t174510 = P15_78640; ({ const Value t174511[] = {Value((14.6 + (Jmod(e_78648, 3.0) * 1.5))), Value((double(i32((e_78648 / 3.0)) | i32(0.0)) * 0.9)), Value(1.4), Value(0.85), ({ const Value t174512[] = {listed({Value(206.0), Value(178.0), Value(104.0)})}; call(mat5_78641, undefined, t174512, uint32_t(1)); })}; invoke(t174510, NM(113), SITE(116470), t174511, uint32_t(5)); }); });
} }
{ double e_78649 = 0.0;
for (; (e_78649 < 4.0); (e_78649 = (e_78649 + 1.0))) {
(void)({ const Value t174514 = P15_78640; ({ const Value t174515[] = {Value(((-6.0) + (e_78649 * 0.9))), Value(0.0), Value(0.8), Value((0.5 + (0.2 * double(i32(e_78649) & i32(1.0))))), ({ const Value t174516[] = {(truthy(double(i32(e_78649) & i32(1.0))) ? listed({Value(214.0), Value(196.0), Value(160.0)}) : listed({Value(186.0), Value(160.0), Value(120.0)}))}; call(mat5_78641, undefined, t174516, uint32_t(1)); })}; invoke(t174514, NM(113), SITE(116471), t174515, uint32_t(5)); }); });
} }
(void)({ const Value t174517 = K_78637; ({ const Value t174518[] = {TX(1309), get(i_78638, NM(78), SITE(116472)), get(i_78638, NM(139), SITE(116473)), made(SHAPE(1887), {({ const Value t174519 = P15_78640; ({ const Value t174520[] = {Value(7.8)}; invoke(t174519, NM(271), SITE(116474), t174520, uint32_t(1)); }); }), Value(1.0), Value(0.0), TX(7045), TX(8539), Value(0.8)})}; invoke(t174517, NM(1087), SITE(116475), t174518, uint32_t(4)); }); });
(void)({ const Value t174521[] = {K_78637, made(SHAPE(462), {TX(1614), Value((num(get(i_78638, NM(78), SITE(116476))) - 19.0)), Value(1.0), Value(0.0), Value(5.0), ({ Value t174522 = G.COATS4_2763; element(t174522, Jmod(num(get(i_78638, NM(137), SITE(116477))), 8.0)); }), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_78638, NM(139), SITE(116478))) - 2.0)), Value(function(w12781, "", 1, {K_78637, i_78638}, 2))}; call(G.park_2762, undefined, t174521, uint32_t(4)); });
if (truthy(({ const Value t174523[] = {K_78637}; call(G.day13_2827, undefined, t174523, uint32_t(1)); }))) {
(void)({ const Value t174524 = K_78637; ({ const Value t174525[] = {add(get(i_78638, NM(78), SITE(116479)), Value(13.6)), Value((num(get(i_78638, NM(139), SITE(116480))) - 1.6)), ({ Obj* t174526 = object(3); copyInto(t174526, ({ const Value t174527 = K_78637; ({ const Value t174528[] = {get(i_78638, NM(137), SITE(116481))}; invoke(t174527, NM(379), SITE(116482), t174528, uint32_t(1)); }); })); t174526->put(NM(144), TX(951)); t174526->put(NM(145), Value(1.0)); Value{t174526}; })}; invoke(t174524, NM(157), SITE(116483), t174525, uint32_t(3)); }); });
}
(void)({ const Value t174529[] = {K_78637, P15_78640, listed({listed({Value((-7.0)), Value(3.2)}), listed({Value(7.0), Value(3.2)})}), G.WARM18_2815, Value(1.0), Value(3.0)}; call(G.lampRow_2569, undefined, t174529, uint32_t(6)); });
return undefined;
}
// springpool 88693
Value w12782(const Call& c) { Globals& G = *now_; (void)c;     Value K_78651 = c[0]; Value i_78652 = c[1]; Value T5_78653 = c[2]; 
const Value t174532 = K_78651; needObject(t174532); Value c2_78654 = get(t174532, NM(160), SITE(116487)); Value L3_78655 = get(t174532, NM(192), SITE(116488)); Value css12_78656 = get(t174532, NM(263), SITE(116489)); Value mixc17_78657 = get(t174532, NM(264), SITE(116490)); const Value t174533 = T5_78653; needObject(t174533); Value r_78658 = get(t174533, NM(158), SITE(116491)); Value X_78659 = get(i_78652, NM(78), SITE(116492)); double zf_78660 = 122.0; double zn_78661 = 58.0; Value sd_78662 = get(get(K_78651, NM(150), SITE(116493)), NM(137), SITE(116494)); Value H6_78663 = ({ const Value t174534[] = {K_78651, X_78659}; call(G.levOf_2851, undefined, t174534, uint32_t(2)); }); Value at15_78664 = Value(function(w12783, "at15", 2, {K_78651, X_78659, H6_78663}, 2));
Value y02_78667 = element(({ const Value t174535[] = {Value(0.0), Value(zf_78660)}; call(at15_78664, undefined, t174535, uint32_t(2)); }), 1.0); Value y12_78668 = element(({ const Value t174536[] = {Value(0.0), Value(zn_78661)}; call(at15_78664, undefined, t174536, uint32_t(2)); }), 1.0); Value sky2_78669 = (truthy(get(L3_78655, NM(347), SITE(116498))) ? ({ const Value t174537[] = {get(L3_78655, NM(303), SITE(116495)), get(L3_78655, NM(13), SITE(116496)), Value(0.3)}; call(mixc17_78657, undefined, t174537, uint32_t(3)); }) : get(L3_78655, NM(303), SITE(116497)));
(void)f12785(1.06, c2_78654, at15_78664, sd_78662, i_78652, zn_78661, zf_78660);
(void)({ const Value t174540 = ({ const Value t174538 = T5_78653; ({ const Value t174539[] = {listed({Value(222.0), Value(212.0), Value(184.0)})}; invoke(t174538, NM(270), SITE(116499), t174539, uint32_t(1)); }); }); set(c2_78654, NM(27), t174540, SITE(116500)); t174540; });
(void)({ const Value t174541 = c2_78654; invoke(t174541, NM(182), SITE(116501), nullptr, uint32_t(0)); });
(void)f12785(1.0, c2_78654, at15_78664, sd_78662, i_78652, zn_78661, zf_78660);
Value g_78670 = ({ const Value t174542 = c2_78654; ({ const Value t174543[] = {Value(0.0), y02_78667, Value(0.0), y12_78668}; invoke(t174542, NM(295), SITE(116502), t174543, uint32_t(4)); }); });
(void)({ const Value t174544 = g_78670; ({ const Value t174545[] = {Value(0.0), ({ const Value t174546[] = {({ const Value t174547[] = {({ const Value t174548[] = {({ const Value t174549 = L3_78655; ({ const Value t174550[] = {listed({Value(72.0), Value(158.0), Value(164.0)})}; invoke(t174549, NM(297), SITE(116503), t174550, uint32_t(1)); }); }), sky2_78669, Value(0.22)}; call(mixc17_78657, undefined, t174548, uint32_t(3)); }), get(L3_78655, NM(79), SITE(116504)), Value(0.12)}; call(mixc17_78657, undefined, t174547, uint32_t(3)); })}; call(css12_78656, undefined, t174546, uint32_t(1)); })}; invoke(t174544, NM(45), SITE(116505), t174545, uint32_t(2)); }); });
(void)({ const Value t174551 = g_78670; ({ const Value t174552[] = {Value(1.0), ({ const Value t174553[] = {({ const Value t174554[] = {({ const Value t174555 = L3_78655; ({ const Value t174556[] = {listed({Value(158.0), Value(216.0), Value(200.0)})}; invoke(t174555, NM(297), SITE(116506), t174556, uint32_t(1)); }); }), sky2_78669, Value(0.14)}; call(mixc17_78657, undefined, t174554, uint32_t(3)); })}; call(css12_78656, undefined, t174553, uint32_t(1)); })}; invoke(t174551, NM(45), SITE(116507), t174552, uint32_t(2)); }); });
(void)({ const Value t174557 = g_78670; set(c2_78654, NM(27), t174557, SITE(116508)); t174557; });
(void)({ const Value t174558 = c2_78654; invoke(t174558, NM(182), SITE(116509), nullptr, uint32_t(0)); });
const Value t174560 = listOf(({ const Value t174559[] = {Value(4.0), Value(88.0)}; call(at15_78664, undefined, t174559, uint32_t(2)); })); Value cx_78671 = element(t174560, 0.0); Value cy_78672 = element(t174560, 1.0); double m3_78673 = ({ Value t174561 = get(K_78651, NM(202), SITE(116510)); (num(t174561) / num(add(Value(88.0), get(K_78651, NM(314), SITE(116511))))); });
for (Walk t174562(listed({listed({Value(1.0), listed({Value(48.0), Value(150.0), Value(176.0)}), Value(0.55)}), listed({Value(0.66), listed({Value(28.0), Value(112.0), Value(160.0)}), Value(0.6)}), listed({Value(0.34), listed({Value(20.0), Value(74.0), Value(130.0)}), Value(0.65)})})); t174562.next();) { const Value t174563 = listOf(t174562.now()); Value k_78683 = element(t174563, 0.0); Value q2_78684 = element(t174563, 1.0); Value a2_78685 = element(t174563, 2.0);
{
(void)({ const Value t174564 = c2_78654; invoke(t174564, NM(180), SITE(116512), nullptr, uint32_t(0)); });
(void)({ const Value t174565 = c2_78654; ({ const Value t174566[] = {cx_78671, cy_78672, Value(((25.0 * num(k_78683)) * m3_78673)), Value(((({ double t174567 = ((4.6 * num(k_78683)) * m3_78673); (t174567 * (num(y12_78668) - num(y02_78667))); }) / (30.0 * m3_78673)) + 1.0)), Value(0.0), Value(0.0), Value(G.TAU44_2813)}; invoke(t174565, NM(181), SITE(116513), t174566, uint32_t(7)); }); });
(void)({ const Value t174572 = ({ const Value t174568[] = {({ const Value t174569[] = {({ const Value t174570 = L3_78655; ({ const Value t174571[] = {q2_78684}; invoke(t174570, NM(297), SITE(116514), t174571, uint32_t(1)); }); }), get(L3_78655, NM(79), SITE(116515)), Value(0.1)}; call(mixc17_78657, undefined, t174569, uint32_t(3)); }), a2_78685}; call(css12_78656, undefined, t174568, uint32_t(2)); }); set(c2_78654, NM(27), t174572, SITE(116516)); t174572; });
(void)({ const Value t174573 = c2_78654; invoke(t174573, NM(182), SITE(116517), nullptr, uint32_t(0)); });
}
}
{ double e_78686 = 0.0;
for (; (e_78686 < 7.0); (e_78686 = (e_78686 + 1.0))) {
{
const Value t174579 = listOf(({ const Value t174575[] = {Value(((num(({ const Value t174576[] = {Value(e_78686)}; call(r_78658, undefined, t174576, uint32_t(1)); })) - 0.5) * 60.0)), ({ const Value t174577[] = {Value((zn_78661 + 12.0)), Value((zf_78660 - 16.0)), ({ const Value t174578[] = {Value((e_78686 + 10.0))}; call(r_78658, undefined, t174578, uint32_t(1)); })}; call(G.mix3_257, undefined, t174577, uint32_t(3)); })}; call(at15_78664, undefined, t174575, uint32_t(2)); })); Value px3_78687 = element(t174579, 0.0); Value py2_78688 = element(t174579, 1.0);
(void)({ const Value t174582 = ({ const Value t174580[] = {({ const Value t174581[] = {get(L3_78655, NM(49), SITE(116518)), G.WHITE17_2814, Value((0.5 * num(get(L3_78655, NM(293), SITE(116519)))))}; call(mixc17_78657, undefined, t174581, uint32_t(3)); }), Value(((0.3 * num(get(L3_78655, NM(293), SITE(116520)))) + 0.05))}; call(css12_78656, undefined, t174580, uint32_t(2)); }); set(c2_78654, NM(27), t174582, SITE(116521)); t174582; });
(void)({ const Value t174583 = c2_78654; ({ const Value t174584[] = {add(px3_78687, Value((2.0 * std::sin(({ double t174585 = (num(get(K_78651, NM(154), SITE(116522))) * 0.7); (t174585 + e_78686); }))))), py2_78688, Value((9.0 + (9.0 * num(({ const Value t174586[] = {Value((e_78686 + 20.0))}; call(r_78658, undefined, t174586, uint32_t(1)); }))))), Value(0.9)}; invoke(t174583, NM(46), SITE(116523), t174584, uint32_t(4)); }); });
}
} }
if (truthy(({ const bool t174589 = (less(({ const Value t174587[] = {K_78651}; call(G.doyOf2_2825, undefined, t174587, uint32_t(1)); }), Value(80.0), 0) || less(({ const Value t174588[] = {K_78651}; call(G.doyOf2_2825, undefined, t174588, uint32_t(1)); }), Value(320.0), 1)); t174589 ? Value(t174589) : Value(double(i32(num(get(i_78652, NM(137), SITE(116524)))) & i32(1.0))); }))) {
{ double e_78689 = 0.0;
for (; (e_78689 < 3.0); (e_78689 = (e_78689 + 1.0))) {
{
double z_78690 = (74.0 + (e_78689 * 13.0)); const Value t174594 = listOf(({ const Value t174591[] = {({ Value t174593 = get(K_78651, NM(154), SITE(116525)); add(t174593, Value((num(({ const Value t174592[] = {Value((30.0 + e_78689))}; call(r_78658, undefined, t174592, uint32_t(1)); })) * 90.0))); }), Value(0.35), Value(13.0)}; call(G.turn_2791, undefined, t174591, uint32_t(3)); })); Value u_78691 = element(t174594, 0.0); Value dir_78692 = element(t174594, 1.0); const Value t174596 = listOf(({ const Value t174595[] = {add(Value(((-8.0) + (e_78689 * 11.0))), u_78691), Value(z_78690)}; call(at15_78664, undefined, t174595, uint32_t(2)); })); Value x_78693 = element(t174596, 0.0); Value y_78694 = element(t174596, 1.0);
(void)({ double t174598 = ({ Value t174597 = get(K_78651, NM(202), SITE(116526)); (num(t174597) / num(add(Value(z_78690), get(K_78651, NM(314), SITE(116527))))); }); f3136(K_78651, x_78693, y_78694, t174598, dir_78692, (1.0 - (0.28 * double((e_78689 == 2.0)))), T5_78653); });
}
} }
}
Value P15_78674 = ({ Arr* t174599 = array(4); t174599->push(K_78651); spread(t174599, ({ const Value t174600[] = {Value(26.0), Value(70.0)}; call(at15_78664, undefined, t174600, uint32_t(2)); })); t174599->push(Value(({ Value t174601 = get(K_78651, NM(202), SITE(116528)); (num(t174601) / num(add(Value(70.0), get(K_78651, NM(314), SITE(116529))))); }))); t174599->push(get(T5_78653, NM(49), SITE(116530))); const Value t174599r = call(G.pen5_2513, undefined, t174599->a, uint32_t(t174599->n)); keep(t174599); t174599r; });
(void)({ const Value t174602 = P15_78674; ({ const Value t174603[] = {Value((-6.0)), Value((-0.4)), Value(14.0), Value(1.1), ({ const Value t174604 = T5_78653; ({ const Value t174605[] = {listed({Value(176.0), Value(158.0), Value(130.0)})}; invoke(t174604, NM(270), SITE(116531), t174605, uint32_t(1)); }); })}; invoke(t174602, NM(113), SITE(116532), t174603, uint32_t(5)); }); });
(void)({ const Value t174606 = P15_78674; ({ const Value t174607[] = {({ Arr* t174608 = array(5); t174608->push(listed({listed({Value((-6.0)), Value(0.7)}), listed({Value((-9.0)), Value((-0.5))})})); t174608->push(listed({listed({Value((-6.0)), Value(1.7)}), listed({Value((-9.0)), Value(0.4)})})); t174608->push(listed({listed({Value((-6.0)), Value(0.7)}), listed({Value((-6.0)), Value(1.7)})})); spread(t174608, ({ const Value t174609[] = {P15_78674, Value((-5.0)), Value(8.0), Value(7.0), Value(0.7), Value(1.7)}; call(G.rows__2862, undefined, t174609, uint32_t(6)); })); t174608->push(listed({listed({Value((-5.0)), Value(1.7)}), listed({Value(8.0), Value(1.7)})})); Value{t174608}; }), ({ const Value t174610 = T5_78653; ({ const Value t174611[] = {listed({Value(206.0), Value(190.0), Value(160.0)})}; invoke(t174610, NM(270), SITE(116533), t174611, uint32_t(1)); }); }), Value(1.2)}; invoke(t174606, NM(276), SITE(116534), t174607, uint32_t(3)); }); });
if (truthy(({ const Value t174612[] = {K_78651}; call(G.day13_2827, undefined, t174612, uint32_t(1)); }))) {
{
{ double e_78695 = 0.0;
for (; (e_78695 < 4.0); (e_78695 = (e_78695 + 1.0))) {
(void)({ const Value t174614[] = {K_78651, P15_78674, Value(((-4.0) + (e_78695 * 2.7))), Value(0.7), ({ const Value t174615 = T5_78653; ({ const Value t174616[] = {({ Value t174618 = G.SHADE_2754; element(t174618, Jmod(num(({ double t174617 = e_78695; add(Value(t174617), get(i_78652, NM(137), SITE(116535))); })), 6.0)); })}; invoke(t174615, NM(270), SITE(116536), t174616, uint32_t(1)); }); }), ({ const Value t174619 = T5_78653; ({ const Value t174620[] = {({ Value t174621 = listed({listed({Value(188.0), Value(146.0), Value(116.0)}), listed({Value(124.0), Value(86.0), Value(66.0)})}); element(t174621, double(i32(e_78695) & i32(1.0))); })}; invoke(t174619, NM(270), SITE(116537), t174620, uint32_t(1)); }); }), Value(double(i32(e_78695) & i32(1.0)))}; call(G.body_2832, undefined, t174614, uint32_t(7)); });
} }
{ double e_78696 = 0.0;
for (; (e_78696 < 5.0); (e_78696 = (e_78696 + 1.0))) {
{
double z_78697 = (68.0 + (e_78696 * 8.0)); const Value t174626 = listOf(({ const Value t174623[] = {Value(({ double t174625 = ((-28.0) + (e_78696 * 9.0)); (t174625 + (2.0 * std::sin(({ double t174624 = (num(get(K_78651, NM(154), SITE(116538))) * 0.3); (t174624 + e_78696); })))); })), Value(z_78697)}; call(at15_78664, undefined, t174623, uint32_t(2)); })); Value x_78698 = element(t174626, 0.0); Value y_78699 = element(t174626, 1.0); double q2_78700 = ({ Value t174627 = get(K_78651, NM(202), SITE(116539)); (num(t174627) / num(add(Value(z_78697), get(K_78651, NM(314), SITE(116540))))); });
(void)({ const Value t174630 = ({ const Value t174628 = T5_78653; ({ const Value t174629[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; invoke(t174628, NM(270), SITE(116541), t174629, uint32_t(1)); }); }); set(c2_78654, NM(27), t174630, SITE(116542)); t174630; });
(void)({ const Value t174631 = c2_78654; invoke(t174631, NM(180), SITE(116543), nullptr, uint32_t(0)); });
(void)({ const Value t174632 = c2_78654; ({ const Value t174633[] = {x_78698, Value((num(y_78699) - (0.2 * q2_78700))), Value((0.17 * q2_78700)), Value(0.0), Value(G.TAU44_2813)}; invoke(t174632, NM(196), SITE(116544), t174633, uint32_t(5)); }); });
(void)({ const Value t174634 = c2_78654; invoke(t174634, NM(182), SITE(116545), nullptr, uint32_t(0)); });
if (truthy(double(i32(e_78696) & i32(1.0)))) {
{
(void)({ const Value t174638 = ({ const Value t174635 = T5_78653; ({ const Value t174636[] = {({ Value t174637 = G.SHADE_2754; element(t174637, Jmod(e_78696, 6.0)); })}; invoke(t174635, NM(270), SITE(116546), t174636, uint32_t(1)); }); }); set(c2_78654, NM(27), t174638, SITE(116547)); t174638; });
(void)({ const Value t174639 = c2_78654; invoke(t174639, NM(180), SITE(116548), nullptr, uint32_t(0)); });
(void)({ const Value t174640 = c2_78654; ({ const Value t174641[] = {add(x_78698, Value((0.8 * q2_78700))), y_78699, Value((0.62 * q2_78700)), Value((0.16 * q2_78700)), Value(0.0), Value(0.0), Value(G.TAU44_2813)}; invoke(t174640, NM(181), SITE(116549), t174641, uint32_t(7)); }); });
(void)({ const Value t174642 = c2_78654; invoke(t174642, NM(182), SITE(116550), nullptr, uint32_t(0)); });
}
}
}
} }
}
}
return undefined;
}
// sugarmill 88914
Value w12809(const Call& c) { Globals& G = *now_; (void)c;     Value K_78841 = c[0]; Value i_78842 = c[1]; Value T5_78843 = c[2]; 
Value P15_78844 = ({ const Value t175099[] = {K_78841, T5_78843}; call(G.P04_2822, undefined, t175099, uint32_t(2)); }); const Value t175100 = T5_78843; needObject(t175100); Value mat5_78845 = get(t175100, NM(270), SITE(116793)); Value r_78846 = get(t175100, NM(158), SITE(116794)); Value m3_78847 = get(t175100, NM(265), SITE(116795)); Value w_78848 = ({ const Value t175101[] = {listed({Value(198.0), Value(202.0), Value(198.0)})}; call(mat5_78845, undefined, t175101, uint32_t(1)); }); Value dk_78849 = ({ const Value t175102[] = {listed({Value(150.0), Value(158.0), Value(158.0)})}; call(mat5_78845, undefined, t175102, uint32_t(1)); }); Value on13_78850 = ({ const Value t175103[] = {K_78841}; call(G.season2_2826, undefined, t175103, uint32_t(1)); });
(void)({ const Value t175104 = P15_78844; ({ const Value t175105[] = {Value((-70.0)), Value(0.0), Value(66.0), Value(17.0), w_78848}; invoke(t175104, NM(113), SITE(116796), t175105, uint32_t(5)); }); });
(void)({ const Value t175106 = P15_78844; ({ const Value t175107[] = {listed({listed({Value((-71.0)), Value(16.8)}), listed({Value((-60.0)), Value(23.0)}), listed({Value((-14.0)), Value(23.0)}), listed({Value((-3.0)), Value(16.8)})}), dk_78849}; invoke(t175106, NM(275), SITE(116797), t175107, uint32_t(2)); }); });
(void)({ const Value t175108 = P15_78844; ({ const Value t175109[] = {Value((-4.0)), Value(0.0), Value(28.0), Value(29.0), w_78848}; invoke(t175108, NM(113), SITE(116798), t175109, uint32_t(5)); }); });
(void)({ const Value t175110 = P15_78844; ({ const Value t175111[] = {Value((-4.0)), Value(28.0), Value(28.0), Value(1.6), dk_78849}; invoke(t175110, NM(113), SITE(116799), t175111, uint32_t(5)); }); });
(void)({ const Value t175112 = P15_78844; ({ const Value t175113[] = {Value(24.0), Value(0.0), Value(48.0), Value(13.0), ({ const Value t175114[] = {listed({Value(186.0), Value(176.0), Value(156.0)})}; call(mat5_78845, undefined, t175114, uint32_t(1)); })}; invoke(t175112, NM(113), SITE(116800), t175113, uint32_t(5)); }); });
(void)({ const Value t175115 = P15_78844; ({ const Value t175116[] = {listed({listed({Value(23.0), Value(12.8)}), listed({Value(48.0), Value(19.0)}), listed({Value(73.0), Value(12.8)})}), dk_78849}; invoke(t175115, NM(275), SITE(116801), t175116, uint32_t(2)); }); });
{ double e_78851 = 0.0;
for (; (e_78851 < 14.0); (e_78851 = (e_78851 + 1.0))) {
(void)({ const Value t175118 = P15_78844; ({ const Value t175119[] = {Value(((-66.0) + (e_78851 * 4.4))), Value(10.0), Value(2.6), Value(2.0), ({ const Value t175120[] = {K_78841, ({ const Value t175121[] = {Value(e_78851)}; call(r_78846, undefined, t175121, uint32_t(1)); })}; call(G.pane3_2512, undefined, t175120, uint32_t(2)); }), Value(less(m3_78847, Value(1.0), 1))}; invoke(t175118, NM(113), SITE(116802), t175119, uint32_t(6)); }); });
} }
(void)({ const Value t175122[] = {K_78841, P15_78844, Value((-3.0)), Value(3.0), Value(26.0), Value(24.0), Value(5.0), Value(6.0), listed({Value(80.0), Value(92.0), Value(98.0)}), Value(double(i32(num(get(i_78842, NM(137), SITE(116803)))) & i32(1023.0))), Value(0.5), Value(0.4)}; call(G.grid_2831, undefined, t175122, uint32_t(12)); });
for (Walk t175123(listed({listed({Value((-52.0)), Value(46.0)}), listed({Value((-40.0)), Value(52.0)}), listed({Value((-28.0)), Value(46.0)})})); t175123.next();) { const Value t175124 = listOf(t175123.now()); Value x_78852 = element(t175124, 0.0); Value H6_78853 = element(t175124, 1.0);
{
(void)({ const Value t175125 = P15_78844; ({ const Value t175126[] = {listed({listed({Value((num(x_78852) - 1.8)), Value(16.0)}), listed({Value((num(x_78852) - 1.4)), H6_78853}), listed({add(x_78852, Value(1.4)), H6_78853}), listed({add(x_78852, Value(1.8)), Value(16.0)})}), ({ const Value t175127[] = {listed({Value(176.0), Value(172.0), Value(164.0)})}; call(mat5_78845, undefined, t175127, uint32_t(1)); })}; invoke(t175125, NM(275), SITE(116804), t175126, uint32_t(2)); }); });
(void)({ const Value t175128 = P15_78844; ({ const Value t175129[] = {Value((num(x_78852) - 1.6)), Value((num(H6_78853) - 4.0)), Value(3.2), Value(2.0), ({ const Value t175130[] = {listed({Value(186.0), Value(72.0), Value(60.0)})}; call(mat5_78845, undefined, t175130, uint32_t(1)); }), Value(false)}; invoke(t175128, NM(113), SITE(116805), t175129, uint32_t(6)); }); });
if (less(on13_78850, Value(0.1), 1)) {
{ double e_78854 = 0.0;
for (; (e_78854 < 6.0); (e_78854 = (e_78854 + 1.0))) {
{
Value u_78855 = ({ Value t175132 = get(K_78841, NM(154), SITE(116806)); double t175133 = e_78854; f61(t175132, 0.05, t175133, Value(6.0), Value((num(x_78852) * 0.01))); });
(void)({ Value t175144 = get(K_78841, NM(160), SITE(116807)); Value t175145 = ({ Value t175136 = ({ const Value t175134 = P15_78844; ({ const Value t175135[] = {x_78852}; invoke(t175134, NM(114), SITE(116808), t175135, uint32_t(1)); }); }); add(t175136, Value((((num(u_78855) * 34.0) + 2.0) * num(m3_78847)))); }); Value t175146 = ({ const Value t175137 = P15_78844; ({ const Value t175138[] = {({ Value t175139 = add(H6_78853, Value(3.0)); add(t175139, Value((num(u_78855) * 20.0))); })}; invoke(t175137, NM(271), SITE(116809), t175138, uint32_t(1)); }); }); double t175147 = ((2.4 + (8.0 * num(u_78855))) * num(m3_78847)); Value t175148 = ({ const Value t175140 = K_78841; ({ const Value t175141[] = {get(get(K_78841, NM(192), SITE(116810)), NM(303), SITE(116811)), G.WHITE17_2814, Value((0.5 * num(get(get(K_78841, NM(192), SITE(116812)), NM(293), SITE(116813)))))}; invoke(t175140, NM(264), SITE(116814), t175141, uint32_t(3)); }); }); double t175149 = ({ double t175143 = ({ double t175142 = (0.46 * num(on13_78850)); (t175142 * (1.0 - num(u_78855))); }); (t175143 * Jmin(1.0, (num(u_78855) * 8.0))); }); f69(t175144, t175145, t175146, t175147, t175148, Value(t175149), Value(e_78854)); });
}
} }
}
}
}
(void)({ const Value t175150 = P15_78844; ({ const Value t175151[] = {listed({listed({listed({Value(24.0), Value(27.0)}), listed({Value(62.0), Value(14.0)})}), listed({listed({Value(24.0), Value(24.0)}), listed({Value(62.0), Value(11.0)})})}), dk_78849, Value(Jmax(1.4, (1.4 * num(m3_78847))))}; invoke(t175150, NM(276), SITE(116815), t175151, uint32_t(3)); }); });
(void)({ const Value t175152 = P15_78844; ({ const Value t175153[] = {Value(48.0), Value(5.0), Value(20.0), Value(3.0), ({ const Value t175154[] = {listed({Value(105.0), Value(130.0), Value(94.0)})}; call(mat5_78845, undefined, t175154, uint32_t(1)); })}; invoke(t175152, NM(113), SITE(116816), t175153, uint32_t(5)); }); });
(void)({ const Value t175155 = P15_78844; ({ const Value t175156[] = {TX(8541), Value(58.0), Value(5.7), Value(1.7), ({ const Value t175157 = K_78841; ({ const Value t175158[] = {G.WHITE17_2814, Value(0.95)}; invoke(t175157, NM(263), SITE(116817), t175158, uint32_t(2)); }); })}; invoke(t175155, NM(39), SITE(116818), t175156, uint32_t(5)); }); });
if (less(on13_78850, Value(0.3), 1)) {
{ double e_78856 = 0.0;
for (; (e_78856 < 3.0); (e_78856 = (e_78856 + 1.0))) {
{
double x_78857 = (84.0 + (e_78856 * 17.0));
(void)({ const Value t175160 = P15_78844; ({ const Value t175161[] = {Value((x_78857 - 6.0)), Value(1.2), Value(12.0), Value(3.0), ({ const Value t175162[] = {listed({Value(120.0), Value(128.0), Value(126.0)})}; call(mat5_78845, undefined, t175162, uint32_t(1)); })}; invoke(t175160, NM(113), SITE(116819), t175161, uint32_t(5)); }); });
(void)({ const Value t175163 = P15_78844; ({ const Value t175164[] = {listed({listed({Value((x_78857 - 6.0)), Value(4.2)}), listed({Value((x_78857 - 3.0)), Value(5.2)}), listed({Value((x_78857 + 3.0)), Value(5.4)}), listed({Value((x_78857 + 6.0)), Value(4.2)})}), ({ const Value t175165[] = {listed({Value(145.0), Value(145.0), Value(96.0)})}; call(mat5_78845, undefined, t175165, uint32_t(1)); })}; invoke(t175163, NM(275), SITE(116820), t175164, uint32_t(2)); }); });
(void)({ const Value t175166 = P15_78844; ({ const Value t175167[] = {Value((x_78857 - 9.6)), Value(0.8), Value(2.8), Value(2.6), ({ const Value t175168[] = {({ Value t175169 = G.SHADE_2754; element(t175169, e_78856); })}; call(mat5_78845, undefined, t175168, uint32_t(1)); })}; invoke(t175166, NM(113), SITE(116821), t175167, uint32_t(5)); }); });
}
} }
}
(void)({ const Value t175170[] = {K_78841, P15_78844, ({ const Value t175171 = global(NM(175), SITE(116822)); ({ const Value t175172[] = {made(SHAPE(12), {Value(10.0)}), Value(function(w12810, "", 2, {}, 2))}; invoke(t175171, NM(131), SITE(116823), t175172, uint32_t(2)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(1.0), Value(5.0)}; call(G.lampRow_2569, undefined, t175170, uint32_t(6)); });
if (less(get(get(K_78841, NM(192), SITE(116824)), NM(224), SITE(116825)), Value(0.01), 1)) {
(void)({ const Value t175173[] = {K_78841, ({ const Value t175174 = P15_78844; ({ const Value t175175[] = {Value(8.0)}; invoke(t175174, NM(114), SITE(116826), t175175, uint32_t(1)); }); }), ({ const Value t175176 = P15_78844; ({ const Value t175177[] = {Value(16.0)}; invoke(t175176, NM(271), SITE(116827), t175177, uint32_t(1)); }); }), Value((40.0 * num(m3_78847))), listed({Value(255.0), Value(206.0), Value(140.0)}), Value((0.3 * num(get(get(K_78841, NM(192), SITE(116828)), NM(224), SITE(116829)))))}; call(G.glow3_2514, undefined, t175173, uint32_t(6)); });
}
return undefined;
}
// small7 89770
Value w12896(const Call& c) { Globals& G = *now_; (void)c;     Value K_79388 = c[0]; Value name_79389 = c[1]; Value X_79390 = c[2]; Value z_79391 = c[3]; Value seed2_79392 = c[4]; 
double m3_79393 = ({ Value t176774 = get(K_79388, NM(202), SITE(117704)); (num(t176774) / num(add(z_79391, get(K_79388, NM(314), SITE(117705))))); }); Value y_79394 = ({ const Value t176775 = K_79388; ({ const Value t176776[] = {({ const Value t176777 = get(K_79388, NM(79), SITE(117706)); ({ const Value t176778[] = {X_79390, z_79391}; invoke(t176777, NM(54), SITE(117707), t176778, uint32_t(2)); }); }), z_79391}; invoke(t176775, NM(324), SITE(117708), t176776, uint32_t(2)); }); }); Value x_79395 = ({ const Value t176779 = K_79388; ({ const Value t176780[] = {X_79390, z_79391}; invoke(t176779, NM(323), SITE(117709), t176780, uint32_t(2)); }); }); Value mat5_79396 = ({ const Value t176781[] = {K_79388}; call(G.near6_2510, undefined, t176781, uint32_t(1)); });
if ((less(x_79395, Value((num(get(get(K_79388, NM(113), SITE(117710)), NM(7), SITE(117711))) - 90.0)), 0) || less(x_79395, add(get(K_79388, NM(327), SITE(117712)), Value(90.0)), 1))) {
return undefined;
}
(void)({ Value t176783; t176783 = ({ const Value t176784 = get(G.view6_2808, NM(1472), SITE(117713)); const Value t176785 = element(t176784, name_79389); if (t176785.none()) goto L176782; ({ const Value t176786[] = {K_79388, made(SHAPE(1890), {X_79390, z_79391, seed2_79392, name_79389, Value(function(w12897, "r", 1, {seed2_79392}, 2))}), made(SHAPE(1891), {Value(function(w12898, "r", 1, {seed2_79392}, 2)), Value(m3_79393), x_79395, y_79394, mat5_79396, ({ const Value t176787 = K_79388; ({ const Value t176788[] = {get(K_79388, NM(49), SITE(117714)), Value(0.7)}; invoke(t176787, NM(263), SITE(117715), t176788, uint32_t(2)); }); }), ({ const Value t176789 = K_79388; ({ const Value t176790[] = {get(K_79388, NM(49), SITE(117716)), Value(0.7)}; invoke(t176789, NM(263), SITE(117717), t176790, uint32_t(2)); }); }), Value(function(w12899, "shade", 0, {}, 0)), Value(function(w12900, "at", 1, {K_79388, z_79391}, 2)), Value(function(w12901, "field", 1, {K_79388, z_79391}, 2))})}; call(t176785, t176784, t176786, uint32_t(3)); }); }); L176782: t176783; });
return undefined;
}
// fair2 89776
Value w12902(const Call& c) { (void)c;     Value K_79401 = c[0]; 
return Value((less(get(get(K_79401, NM(151), SITE(117724)), NM(134), SITE(117725)), Value(0.2), 0) && less(get(get(K_79401, NM(192), SITE(117726)), NM(378), SITE(117727)), Value((-6.0)), 1)));
}
// reach5 90974
Value w13000(const Call& c) { (void)c;     Value v_79626 = c[0]; Value t177181 = c[1]; if (t177181.undef()) t177181 = Value(0.0); Value a2_79627 = t177181; 
Value u_79628 = add(v_79626, Value((Jmax(0.0, num(a2_79627)) * 0.8)));
return Value(({ double t177182 = ((num(u_79628) * 1.42) + 7.0); Jmax(t177182, Jmin(13.0, ((num(u_79628) * 3.0) + 6.0))); }));
}
// hall 91706
Value w13069(const Call& c) { Globals& G = *now_; (void)c;     Value B13_79978 = c[0]; Value w_79979 = c[1]; Value h4_79980 = c[2]; Value sd_79981 = c[3]; 
double n3_79982 = 4.0; double W9_79983 = (num(w_79979) / n3_79982);
(void)({ const Value t177793 = B13_79978; ({ const Value t177794[] = {Value(((-num(w_79979)) / 2.0)), Value(0.0), w_79979, Value((num(h4_79980) * 0.72)), ({ Value t177795 = G.STONE3_2969; element(t177795, Jmod(num(add(sd_79981, Value(3.0))), 5.0)); })}; invoke(t177793, NM(113), SITE(118350), t177794, uint32_t(5)); }); });
{ double i_79984 = 0.0;
for (; (i_79984 < n3_79982); (i_79984 = (i_79984 + 1.0))) {
{
double x_79985 = ({ double t177797 = ((-num(w_79979)) / 2.0); (t177797 + (i_79984 * W9_79983)); });
(void)({ const Value t177798 = B13_79978; ({ const Value t177799[] = {listed({listed({Value(x_79985), Value((num(h4_79980) * 0.72))}), listed({Value((x_79985 + (W9_79983 * 0.2))), h4_79980}), listed({Value((x_79985 + W9_79983)), Value((num(h4_79980) * 0.72))})}), listed({Value(118.0), Value(126.0), Value(132.0)})}; invoke(t177798, NM(275), SITE(118351), t177799, uint32_t(2)); }); });
(void)({ const Value t177800 = B13_79978; ({ const Value t177801[] = {listed({listed({Value((x_79985 + 0.4)), Value((num(h4_79980) * 0.74))}), listed({Value((x_79985 + (W9_79983 * 0.2))), Value((num(h4_79980) * 0.97))}), listed({Value((x_79985 + (W9_79983 * 0.26))), Value((num(h4_79980) * 0.92))}), listed({Value((x_79985 + (W9_79983 * 0.1))), Value((num(h4_79980) * 0.74))})}), ({ const Value t177802 = B13_79978; ({ const Value t177803[] = {G.WARM20_2962, Value(0.9), Value(0.3)}; invoke(t177802, NM(132), SITE(118352), t177803, uint32_t(3)); }); }), Value(0.0)}; invoke(t177800, NM(275), SITE(118353), t177801, uint32_t(3)); }); });
}
} }
(void)({ const Value t177804 = B13_79978; ({ const Value t177805[] = {Value((((-num(w_79979)) / 2.0) + 1.0)), Value(((num(w_79979) / 2.0) - 1.0)), Value((num(h4_79980) * 0.4)), Value((num(h4_79980) * 0.66)), Value(4.0), Value((num(h4_79980) * 0.13)), Value(0.8), Value(0.6), sd_79981, Value(0.86)}; invoke(t177804, NM(1643), SITE(118354), t177805, uint32_t(10)); }); });
{ double i_79986 = 0.0;
for (; (i_79986 < 3.0); (i_79986 = (i_79986 + 1.0))) {
{
double x_79987 = ({ double t177807 = ((-num(w_79979)) * 0.36); (t177807 + ((i_79986 * num(w_79979)) * 0.3)); });
(void)({ const Value t177808 = B13_79978; ({ const Value t177809[] = {Value(x_79987), Value(0.0), Value((num(w_79979) * 0.16)), Value((num(h4_79980) * 0.3)), ({ const Value t177810 = B13_79978; ({ const Value t177811[] = {G.AMBER_2966, Value(0.8), Value(0.25)}; invoke(t177810, NM(132), SITE(118355), t177811, uint32_t(3)); }); }), Value(0.5)}; invoke(t177808, NM(113), SITE(118356), t177809, uint32_t(6)); }); });
}
} }
(void)({ const Value t177812 = B13_79978; ({ const Value t177813[] = {add(TX(8634), Value((1.0 + Jmod(num(sd_79981), 9.0)))), Value((num(w_79979) * 0.22)), Value((num(h4_79980) * 0.52)), Value((num(h4_79980) * 0.12)), G.WARM20_2962}; invoke(t177812, NM(39), SITE(118357), t177813, uint32_t(5)); }); });
return undefined;
}
// old 92037
Value w13103(const Call& c) { (void)c;     Value r_80220 = c[0]; 
return Value((9.6 + (5.4 * num(r_80220))));
}
// football 92378
Value w13154(const Call& c) { Globals& G = *now_; (void)c;     Value E2_80403 = c[0]; 
(void)({ const Value t178801 = E2_80403; ({ const Value t178802[] = {TX(8675), Value(9.2), Value(0.0), Value(7.4), Value(2.7)}; invoke(t178801, NM(477), SITE(118839), t178802, uint32_t(5)); }); });
(void)({ Value t178806 = get(get(E2_80403, NM(1130), SITE(118841)), NM(160), SITE(118842)); ({ const Value t178805 = ({ const Value t178803 = E2_80403; ({ const Value t178804[] = {listed({Value(232.0), Value(236.0), Value(224.0)})}; invoke(t178803, NM(194), SITE(118840), t178804, uint32_t(1)); }); }); set(t178806, NM(179), t178805, SITE(118843)); t178805; }); });
if (less(get(E2_80403, NM(1067), SITE(118844)), Value(0.25), 0)) {
return undefined;
}
double t_80404 = (num(get(E2_80403, NM(153), SITE(118845))) * 0.5); double bx3_80405 = ((6.0 * std::sin((t_80404 * 0.9))) + (1.5 * std::sin((t_80404 * 2.3)))); Value b_80406 = ({ const Value t178807[] = {get(E2_80403, NM(153), SITE(118846)), Value(1.7)}; call(G.flight2_3004, undefined, t178807, uint32_t(2)); });
{ double k_80407 = 0.0;
for (; (k_80407 < 7.0); (k_80407 = (k_80407 + 1.0))) {
{
double T5_80408 = ((t_80404 - 0.25) - (0.13 * k_80407)); Value x_80409 = ((k_80407 == 6.0) ? Value((8.8 + (0.5 * std::sin(t_80404)))) : ({ const Value t178809[] = {Value(({ double t178810 = (((6.0 * std::sin((T5_80408 * 0.9))) + (1.5 * std::sin((T5_80408 * 2.3)))) * (0.6 + (0.1 * k_80407))); (t178810 + ((k_80407 - 3.0) * 1.7)); })), Value((-12.0)), Value(7.4)}; call(G.clamp4_256, undefined, t178809, uint32_t(3)); })); double v_80410 = ((((6.0 * 0.9) * 0.5) * std::cos((T5_80408 * 0.9))) + (1.7 * std::cos((T5_80408 * 2.3)))); bool go4_80411 = ((std::fabs(v_80410) > 0.5) && (k_80407 < 6.0));
(void)({ const Value t178811 = E2_80403; ({ const Value t178812[] = {Value((1.0 + k_80407)), x_80409, made(SHAPE(1917), {Value(go4_80411), (go4_80411 ? Value(({ double t178813 = (num(get(E2_80403, NM(153), SITE(118847))) * 5.0); (t178813 + k_80407); })) : ({ 0.0; undefined; })), (go4_80411 ? ({ 0.0; undefined; }) : TX(69)), Value(((k_80407 == 6.0) ? (-1.0) : ((v_80410 > 0.0) ? 1.0 : (-1.0)))), ((k_80407 == 6.0) ? TX(8676) : (truthy(double(i32(k_80407) & i32(1.0))) ? TX(6661) : TX(2206))), (truthy(double(i32(k_80407) & i32(1.0))) ? TX(2205) : TX(7987)), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.95)}), Value(0.0), Value(((Jmod(k_80407, 3.0) - 1.0) * 1.0))}; invoke(t178811, NM(696), SITE(118848), t178812, uint32_t(5)); }); });
}
} }
(void)({ const Value t178814[] = {E2_80403, Value(bx3_80405), Value((0.12 + (num(get(b_80406, NM(203), SITE(118849))) * 0.5))), G.WHITE18_2982, Value(0.12)}; call(G.ball3_3007, undefined, t178814, uint32_t(5)); });
return undefined;
}
// wall5 92670
Value f13184(double q2_80523, Value h4_80521) { 
return Value(function(w13185, "", 1, {Value(q2_80523), h4_80521}, 2));
}
// haze 92764
Value w13200(const Call& c) { (void)c;     Value K_80548 = c[0]; Value col_80549 = c[1]; Value a2_80550 = c[2]; 
if (truthy(get(K_80548, NM(1632), SITE(119037)))) {
return undefined;
}
(void)({ Value t179064 = get(K_80548, NM(160), SITE(119039)); ({ const Value t179063 = ({ const Value t179061 = K_80548; ({ const Value t179062[] = {col_80549, a2_80550}; invoke(t179061, NM(263), SITE(119038), t179062, uint32_t(2)); }); }); set(t179064, NM(27), t179063, SITE(119040)); t179063; }); });
(void)({ const Value t179065 = get(K_80548, NM(160), SITE(119041)); ({ const Value t179066[] = {get(get(K_80548, NM(113), SITE(119042)), NM(7), SITE(119043)), get(get(K_80548, NM(113), SITE(119044)), NM(8), SITE(119045)), Value(({ Value t179067 = get(K_80548, NM(327), SITE(119046)); (num(t179067) - num(get(get(K_80548, NM(113), SITE(119047)), NM(7), SITE(119048)))); })), Value(({ Value t179068 = get(K_80548, NM(321), SITE(119049)); (num(t179068) - num(get(get(K_80548, NM(113), SITE(119050)), NM(8), SITE(119051)))); }))}; invoke(t179065, NM(46), SITE(119052), t179066, uint32_t(4)); }); });
return undefined;
}
// lander 96775
Value w13390(const Call& c) { Globals& G = *now_; (void)c;     Value K_81401 = c[0]; Value i_81402 = c[1]; Value T5_81403 = c[2]; 
Value P15_81404 = ({ const Value t181247[] = {K_81401, i_81402, T5_81403}; call(G.begin2_3176, undefined, t181247, uint32_t(3)); }); Value mat5_81405 = ({ const Value t181248[] = {K_81401, T5_81403}; call(G.matOf_3193, undefined, t181248, uint32_t(2)); }); const Value t181249 = K_81401; needObject(t181249); Value c2_81406 = get(t181249, NM(160), SITE(120329)); Value r_81407 = get(T5_81403, NM(158), SITE(120330));
(void)({ const Value t181250 = P15_81404; ({ const Value t181251[] = {listed({listed({listed({Value((-2.0)), Value(2.6)}), listed({Value((-4.4)), Value(0.1)})}), listed({listed({Value((-2.0)), Value(1.4)}), listed({Value((-4.1)), Value(0.5)})}), listed({listed({Value(2.0), Value(2.6)}), listed({Value(4.4), Value(0.1)})}), listed({listed({Value(2.0), Value(1.4)}), listed({Value(4.1), Value(0.5)})}), listed({listed({Value((-0.9)), Value(1.4)}), listed({Value((-1.6)), Value(0.0)})}), listed({listed({Value(0.9), Value(1.4)}), listed({Value(1.6), Value(0.0)})})}), null, Value(1.4)}; invoke(t181250, NM(276), SITE(120331), t181251, uint32_t(3)); }); });
for (Walk t181252(listed({Value((-4.4)), Value((-1.6)), Value(1.6), Value(4.4)})); t181252.next();) { Value x_81408 = t181252.now();
(void)({ const Value t181253 = P15_81404; ({ const Value t181254[] = {listed({listed({Value((num(x_81408) - 0.5)), Value(0.12)}), listed({add(x_81408, Value(0.5)), Value(0.12)}), listed({add(x_81408, Value(0.3)), Value(0.0)}), listed({Value((num(x_81408) - 0.3)), Value(0.0)})}), ({ const Value t181255[] = {listed({Value(176.0), Value(176.0), Value(172.0)})}; call(mat5_81405, undefined, t181255, uint32_t(1)); })}; invoke(t181253, NM(275), SITE(120332), t181254, uint32_t(2)); }); });
}
(void)({ const Value t181256 = P15_81404; ({ const Value t181257[] = {listed({listed({Value((-2.1)), Value(1.3)}), listed({Value((-2.1)), Value(3.0)}), listed({Value(2.1), Value(3.0)}), listed({Value(2.1), Value(1.3)}), listed({Value(1.3), Value(1.1)}), listed({Value((-1.3)), Value(1.1)})}), ({ const Value t181258[] = {G.GOLD4_3174}; call(mat5_81405, undefined, t181258, uint32_t(1)); })}; invoke(t181256, NM(275), SITE(120333), t181257, uint32_t(2)); }); });
(void)({ const Value t181259 = P15_81404; ({ const Value t181260[] = {listed({listed({listed({Value((-1.2)), Value(1.2)}), listed({Value((-1.4)), Value(2.9)})}), listed({listed({Value((-0.2)), Value(1.15)}), listed({Value(0.1), Value(2.95)})}), listed({listed({Value(1.0), Value(1.2)}), listed({Value(0.9), Value(2.9)})}), listed({listed({Value((-2.0)), Value(2.1)}), listed({Value(2.0), Value(2.3)})})}), ({ const Value t181261 = T5_81403; ({ const Value t181262[] = {listed({Value(150.0), Value(106.0), Value(44.0)})}; invoke(t181261, NM(270), SITE(120334), t181262, uint32_t(1)); }); }), Value(0.8)}; invoke(t181259, NM(276), SITE(120335), t181260, uint32_t(3)); }); });
(void)({ const Value t181263 = P15_81404; ({ const Value t181264[] = {listed({listed({Value((-0.5)), Value(1.1)}), listed({Value(0.5), Value(1.1)}), listed({Value(0.75), Value(0.5)}), listed({Value((-0.75)), Value(0.5)})}), ({ const Value t181265[] = {listed({Value(96.0), Value(98.0), Value(100.0)})}; call(mat5_81405, undefined, t181265, uint32_t(1)); })}; invoke(t181263, NM(275), SITE(120336), t181264, uint32_t(2)); }); });
(void)({ const Value t181266 = P15_81404; ({ const Value t181267[] = {listed({listed({Value((-1.7)), Value(3.0)}), listed({Value((-2.0)), Value(3.9)}), listed({Value((-1.3)), Value(5.2)}), listed({Value((-0.2)), Value(5.7)}), listed({Value(1.3), Value(5.4)}), listed({Value(2.0), Value(4.4)}), listed({Value(1.6), Value(3.0)})}), ({ const Value t181268[] = {listed({Value(186.0), Value(186.0), Value(180.0)})}; call(mat5_81405, undefined, t181268, uint32_t(1)); })}; invoke(t181266, NM(275), SITE(120337), t181267, uint32_t(2)); }); });
(void)({ const Value t181269 = P15_81404; ({ const Value t181270[] = {listed({listed({Value((-0.9)), Value(4.2)}), listed({Value((-0.2)), Value(4.5)}), listed({Value((-0.9)), Value(4.9)})}), ({ const Value t181271[] = {listed({Value(44.0), Value(50.0), Value(56.0)})}; call(mat5_81405, undefined, t181271, uint32_t(1)); })}; invoke(t181269, NM(275), SITE(120338), t181270, uint32_t(2)); }); });
(void)({ const Value t181272 = P15_81404; ({ const Value t181273[] = {listed({listed({Value(0.9), Value(4.2)}), listed({Value(0.3), Value(4.5)}), listed({Value(0.95), Value(4.9)})}), ({ const Value t181274[] = {listed({Value(44.0), Value(50.0), Value(56.0)})}; call(mat5_81405, undefined, t181274, uint32_t(1)); })}; invoke(t181272, NM(275), SITE(120339), t181273, uint32_t(2)); }); });
(void)({ const Value t181275 = P15_81404; ({ const Value t181276[] = {listed({listed({listed({Value(0.0), Value(5.7)}), listed({Value(0.0), Value(6.6)})}), listed({listed({Value((-1.2)), Value(5.3)}), listed({Value((-1.6)), Value(6.1)})}), listed({listed({Value((-2.1)), Value(2.9)}), listed({Value((-3.6)), Value(0.5)})}), listed({listed({Value((-1.8)), Value(2.9)}), listed({Value((-3.3)), Value(0.5)})})})}; invoke(t181275, NM(276), SITE(120340), t181276, uint32_t(1)); }); });
(void)({ const Value t181277 = P15_81404; ({ const Value t181278[] = {Value(1.5), Value(5.8), Value(0.45), ({ const Value t181279[] = {listed({Value(200.0), Value(200.0), Value(194.0)})}; call(mat5_81405, undefined, t181279, uint32_t(1)); }), Value(true)}; invoke(t181277, NM(262), SITE(120341), t181278, uint32_t(5)); }); });
if (less(({ const Value t181280[] = {Value(1.0)}; call(r_81407, undefined, t181280, uint32_t(1)); }), Value(0.8), 0)) {
(void)({ const Value t181281 = G.littles11_3198; ({ const Value t181282[] = {K_81401, made(SHAPE(1949), {Value(function(w13391, "r", 1, {r_81407}, 2)), get(i_81402, NM(137), SITE(120342))}), made(SHAPE(1950), {({ const Value t181283 = P15_81404; ({ const Value t181284[] = {Value(9.0)}; invoke(t181283, NM(114), SITE(120343), t181284, uint32_t(1)); }); }), ({ const Value t181285 = P15_81404; ({ const Value t181286[] = {Value(0.0)}; invoke(t181285, NM(271), SITE(120344), t181286, uint32_t(1)); }); }), get(P15_81404, NM(265), SITE(120345)), get(T5_81403, NM(49), SITE(120346))})}; invoke(t181281, NM(3137), SITE(120347), t181282, uint32_t(3)); }); });
}
for (Walk t181287(listed({listed({Value((-8.0)), Value(1.0)}), listed({Value(12.0), Value(2.0)})})); t181287.next();) { const Value t181288 = listOf(t181287.now()); Value x_81410 = element(t181288, 0.0); Value s2_81411 = element(t181288, 1.0);
(void)({ const Value t181289[] = {K_81401, add(get(i_81402, NM(78), SITE(120348)), x_81410), ({ Value t181290 = get(i_81402, NM(139), SITE(120349)); add(t181290, Value((less(x_81410, Value(0.0), 1) ? 3.0 : (-3.0)))); }), ({ Obj* t181291 = object(2); t181291->put(NM(145), Value((truthy(double(i32(num(s2_81411)) & i32(1.0))) ? 1.0 : (-1.0)))); copyInto(t181291, ({ const Value t181292[] = {K_81401, get(i_81402, NM(78), SITE(120350)), add(Value(Jmod(num(get(i_81402, NM(137), SITE(120351))), 7.0)), s2_81411)}; call(G.leap2_3187, undefined, t181292, uint32_t(3)); })); Value{t181291}; })}; call(G.who_3186, undefined, t181289, uint32_t(4)); });
}
(void)({ c2_81406; undefined; });
return undefined;
}
// probe 97258
Value w13435(const Call& c) { Globals& G = *now_; (void)c;     Value K_81743 = c[0]; Value q2_81744 = c[1]; Value T5_81745 = c[2]; 
Value P15_81746 = ({ const Value t182227[] = {K_81743, T5_81745}; call(G.small8_3177, undefined, t182227, uint32_t(2)); }); Value f3_81747 = get(T5_81745, NM(182), SITE(120948));
(void)({ const Value t182228 = T5_81745; ({ const Value t182229[] = {get(T5_81745, NM(7), SITE(120949)), get(T5_81745, NM(8), SITE(120950)), Value(1.3)}; invoke(t182228, NM(341), SITE(120951), t182229, uint32_t(3)); }); });
(void)({ const Value t182230 = P15_81746; ({ const Value t182231[] = {listed({listed({listed({Value((-0.7)), Value(0.8)}), listed({Value((-1.3)), Value(0.0)})}), listed({listed({Value(0.7), Value(0.8)}), listed({Value(1.3), Value(0.0)})}), listed({listed({Value(0.0), Value(0.8)}), listed({Value(0.0), Value(0.0)})})}), null, Value(1.2)}; invoke(t182230, NM(276), SITE(120952), t182231, uint32_t(3)); }); });
(void)({ const Value t182232 = P15_81746; ({ const Value t182233[] = {listed({listed({Value((-0.9)), Value(0.8)}), listed({Value((-0.7)), Value(1.5)}), listed({Value(0.7), Value(1.5)}), listed({Value(0.9), Value(0.8)})}), ({ const Value t182234[] = {G.GOLD4_3174}; call(f3_81747, undefined, t182234, uint32_t(1)); })}; invoke(t182232, NM(275), SITE(120953), t182233, uint32_t(2)); }); });
(void)f3499(K_81743, P15_81746, 0.0, Value(1.9), Value(0.8), Value(1.0), ({ const Value t182235[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(f3_81747, undefined, t182235, uint32_t(1)); }), undefined);
(void)({ const Value t182236 = P15_81746; ({ const Value t182237[] = {listed({listed({listed({Value(0.9), Value(1.1)}), listed({Value(1.9), Value(1.4)}), listed({Value(2.3), Value(0.2)})})}), null, Value(1.0)}; invoke(t182236, NM(276), SITE(120954), t182237, uint32_t(3)); }); });
(void)({ const Value t182238[] = {K_81743, P15_81746, Value((-0.5)), Value(1.62), G.CYAN2_3168, Value(((Jmod(num(({ Value t182239 = get(K_81743, NM(154), SITE(120955)); add(t182239, get(q2_81744, NM(141), SITE(120956))); })), 1.7) < 0.25) ? 1.0 : 0.15))}; call(G.c4_3195, undefined, t182238, uint32_t(6)); });
return undefined;
}
// function 97779
Value w13494(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_81923 = c.fn->held_()[0]; const Value a2_81924 = c.fn->held_()[1]; const Value b_81925 = c.fn->held_()[2]; const Value w_81926 = c.fn->held_()[3]; const Value h4_81927 = c.fn->held_()[4]; const Value K_81922 = c.fn->held_()[5]; const Value q2_81929 = c.fn->held_()[6]; const Value on13_81932 = c.fn->held_()[7]; const Value o_81930 = c.fn->held_()[8];   
return ({ const Value t182522 = P15_81923; ({ const Value t182523[] = {a2_81924, b_81925, w_81926, h4_81927, ({ const Value t182524[] = {K_81922, q2_81929, on13_81932}; call(G.lit6_3244, undefined, t182524, uint32_t(3)); }), ({ const Value t182525 = get(o_81930, NM(49), SITE(121069)); !t182525.none() ? t182525 : Value(less(get(P15_81923, NM(265), SITE(121070)), Value(6.0), 1)); })}; invoke(t182522, NM(113), SITE(121071), t182523, uint32_t(6)); }); });
}
// function 97786
Value w13495(const Call& c) { (void)c;     Value s2_81938 = c[0]; Value q3_81939 = c[1]; 
return add(s2_81938, Value((less(({ const Value t182526 = q3_81939; ({ const Value t182527[] = {Value(0.0)}; invoke(t182526, NM(172), SITE(121072), t182527, uint32_t(1)); }); }), Value(255.0), 1) ? 1.0 : 0.52)));
}
// turnOf 98543
Value w13549(const Call& c) { Globals& G = *now_; (void)c;     Value l_82303 = c[0]; Value s2_82304 = c[1]; 
return element(l_82303, ({ const Value t183192[] = {Value((std::floor(num(s2_82304)) + std::floor((num(s2_82304) / 4.0)))), lengthOf(l_82303, SITE(121346))}; call(G.mod2_3296, undefined, t183192, uint32_t(2)); }));
}
// flank2 98568
Value w13557(const Call& c) { Globals& G = *now_; (void)c;     Value K_82325 = c[0]; Value P15_82326 = c[1]; Value o_82327 = restArgs(c, 2); 
return ({ const Value t183208[] = {K_82325, P15_82326, Value(function(w13558, "", 2, {o_82327}, 2))}; call(G.under4_1951, undefined, t183208, uint32_t(3)); });
}
// factoryhall 100989
Value w13650(const Call& c) { Globals& G = *now_; (void)c;     Value K_82882 = c[0]; Value i_82883 = c[1]; Value T5_82884 = c[2]; 
Value P15_82885 = ({ const Value t184318[] = {K_82882, T5_82884}; call(G.at7_3349, undefined, t184318, uint32_t(2)); }); Value q2_82886 = get(T5_82884, NM(270), SITE(121928)); Value s2_82887 = get(i_82883, NM(137), SITE(121929));
(void)({ const Value t184319 = P15_82885; ({ const Value t184320[] = {Value((-45.0)), Value(0.0), Value(90.0), Value(12.0), ({ const Value t184321[] = {listed({Value(222.0), Value(224.0), Value(222.0)})}; call(q2_82886, undefined, t184321, uint32_t(1)); })}; invoke(t184319, NM(113), SITE(121930), t184320, uint32_t(5)); }); });
(void)({ const Value t184322 = P15_82885; ({ const Value t184323[] = {Value((-45.0)), Value(8.6), Value(90.0), Value(1.0), ({ const Value t184324[] = {({ Value t184326 = G.BAND_3229; element(t184326, ({ const Value t184325[] = {s2_82887, Value(7.0)}; call(G.mod2_3296, undefined, t184325, uint32_t(2)); })); })}; call(q2_82886, undefined, t184324, uint32_t(1)); }), Value(false)}; invoke(t184322, NM(113), SITE(121931), t184323, uint32_t(6)); }); });
(void)({ const Value t184327 = P15_82885; ({ const Value t184328[] = {Value(18.0), Value(12.0), Value(26.0), Value(5.0), ({ const Value t184329[] = {listed({Value(210.0), Value(212.0), Value(210.0)})}; call(q2_82886, undefined, t184329, uint32_t(1)); })}; invoke(t184327, NM(113), SITE(121932), t184328, uint32_t(5)); }); });
(void)({ const Value t184330 = P15_82885; ({ const Value t184331[] = {({ Value t184333 = listed({TX(8764), TX(8765), TX(8766)}); element(t184333, ({ const Value t184332[] = {s2_82887, Value(3.0)}; call(G.mod2_3296, undefined, t184332, uint32_t(2)); })); }), Value((-18.0)), Value(9.9), Value(1.7), ({ const Value t184334[] = {listed({Value(60.0), Value(70.0), Value(84.0)})}; call(q2_82886, undefined, t184334, uint32_t(1)); })}; invoke(t184330, NM(39), SITE(121933), t184331, uint32_t(5)); }); });
(void)({ const Value t184335[] = {K_82882, P15_82885, Value((-44.0)), Value(1.0), Value(60.0), Value(6.6), Value(16.0), Value(2.0), s2_82887, made(SHAPE(1972), {Value(0.9)})}; call(G.panes4_3249, undefined, t184335, uint32_t(10)); });
(void)({ const Value t184336 = P15_82885; ({ const Value t184337[] = {listed({listed({listed({Value(36.0), Value(17.0)}), listed({Value(36.0), Value(34.0)})})}), ({ const Value t184338[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(q2_82886, undefined, t184338, uint32_t(1)); }), Value(Jmax(1.6, (1.4 * num(get(P15_82885, NM(265), SITE(121934))))))}; invoke(t184336, NM(276), SITE(121935), t184337, uint32_t(3)); }); });
(void)({ const Value t184339[] = {K_82882, P15_82885, Value(36.0), Value(34.0), Value(2.4), Value(26.0), Value(0.5), s2_82887}; call(G.steam_3291, undefined, t184339, uint32_t(8)); });
(void)({ const Value t184340[] = {K_82882, P15_82885, ({ const Value t184341 = global(NM(175), SITE(121936)); ({ const Value t184342[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w13651, "", 2, {}, 2))}; invoke(t184341, NM(131), SITE(121937), t184342, uint32_t(2)); }); }), s2_82887}; call(G.trees_3354, undefined, t184340, uint32_t(4)); });
return undefined;
}
// kiln 101102
Value w13662(const Call& c) { Globals& G = *now_; (void)c;     Value K_82973 = c[0]; Value i_82974 = c[1]; Value T5_82975 = c[2]; 
Value P15_82976 = ({ const Value t184542[] = {K_82973, T5_82975}; call(G.at7_3349, undefined, t184542, uint32_t(2)); }); Value f3_82977 = ({ const Value t184543[] = {K_82973}; call(G.near6_2510, undefined, t184543, uint32_t(1)); }); Value s2_82978 = get(i_82974, NM(137), SITE(122039)); double n3_82979 = 6.0;
(void)({ const Value t184544 = P15_82976; ({ const Value t184545[] = {listed({listed({Value((-15.0)), Value((-1.5))}), listed({Value((-10.0)), Value((-0.4)), Value((-4.0)), Value(1.6)}), listed({Value(6.0), Value(5.4), Value(13.0), Value(5.6)}), listed({Value(18.0), Value(5.6), Value(26.0), Value((-1.5))})}), ({ const Value t184546[] = {listed({Value(92.0), Value(106.0), Value(69.0)})}; call(f3_82977, undefined, t184546, uint32_t(1)); })}; invoke(t184544, NM(513), SITE(122040), t184545, uint32_t(2)); }); });
(void)({ const Value t184547 = P15_82976; ({ const Value t184548[] = {listed({listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-24.0)), Value(3.0)})}), listed({listed({Value((-19.5)), Value(0.0)}), listed({Value((-19.5)), Value(3.0)})}), listed({listed({Value((-15.0)), Value(0.0)}), listed({Value((-15.0)), Value(3.0)})})}), ({ const Value t184549[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_82977, undefined, t184549, uint32_t(1)); }), Value(1.2)}; invoke(t184547, NM(276), SITE(122041), t184548, uint32_t(3)); }); });
{ double e_82980 = (n3_82979 - 1.0);
for (; (e_82980 >= 0.0); (e_82980 = (e_82980 - 1.0))) {
{
double a2_82981 = ((-9.0) + (e_82980 * 3.6)); double y_82982 = (e_82980 * 1.1);
(void)({ const Value t184551 = P15_82976; ({ const Value t184552[] = {listed({listed({Value((a2_82981 - 2.0)), Value((y_82982 - 1.0))}), listed({Value((a2_82981 - 2.0)), Value((y_82982 + 1.6)), Value((a2_82981 - 1.0)), Value((y_82982 + 2.4))}), listed({Value((a2_82981 + 0.4)), Value((y_82982 + 3.2)), Value((a2_82981 + 1.7)), Value((y_82982 + 2.2))}), listed({Value((a2_82981 + 2.6)), Value((y_82982 + 1.2)), Value((a2_82981 + 2.6)), Value((y_82982 - 1.0))})}), ({ const Value t184553[] = {listed({Value(172.0), Value(120.0), Value(92.0)})}; call(f3_82977, undefined, t184553, uint32_t(1)); })}; invoke(t184551, NM(513), SITE(122042), t184552, uint32_t(2)); }); });
(void)({ const Value t184554 = P15_82976; ({ const Value t184555[] = {listed({listed({Value((a2_82981 - 0.5)), Value((y_82982 - 0.4))}), listed({Value((a2_82981 - 0.5)), Value((y_82982 + 0.8)), Value((a2_82981 + 0.2)), Value((y_82982 + 0.9))}), listed({Value((a2_82981 + 0.9)), Value((y_82982 + 0.8)), Value((a2_82981 + 0.9)), Value((y_82982 - 0.4))})}), ({ const Value t184556 = K_82973; ({ const Value t184557[] = {({ const Value t184558 = K_82973; ({ const Value t184559[] = {({ const Value t184560 = get(K_82973, NM(192), SITE(122043)); ({ const Value t184561[] = {listed({Value(60.0), Value(44.0), Value(38.0)})}; invoke(t184560, NM(297), SITE(122044), t184561, uint32_t(1)); }); }), listed({Value(255.0), Value(130.0), Value(50.0)}), Value((less(({ const Value t184562 = T5_82975; ({ const Value t184563[] = {Value(1.0)}; invoke(t184562, NM(158), SITE(122045), t184563, uint32_t(1)); }); }), Value(0.5), 0) ? 0.75 : 0.1))}; invoke(t184558, NM(264), SITE(122046), t184559, uint32_t(3)); }); })}; invoke(t184556, NM(263), SITE(122047), t184557, uint32_t(1)); }); })}; invoke(t184554, NM(513), SITE(122048), t184555, uint32_t(2)); }); });
}
} }
(void)({ const Value t184564 = P15_82976; ({ const Value t184565[] = {listed({listed({Value((-13.0)), Value(5.4)}), listed({Value((-12.0)), Value(6.4)}), listed({Value(13.0), Value(11.8)}), listed({Value(14.0), Value(10.8)})}), ({ const Value t184566[] = {listed({Value(98.0), Value(94.0), Value(92.0)})}; call(f3_82977, undefined, t184566, uint32_t(1)); })}; invoke(t184564, NM(275), SITE(122049), t184565, uint32_t(2)); }); });
(void)({ const Value t184567 = P15_82976; ({ const Value t184568[] = {listed({listed({listed({Value((-12.0)), Value(0.0)}), listed({Value((-12.0)), Value(5.6)})}), listed({listed({Value((-4.0)), Value(1.0)}), listed({Value((-4.0)), Value(7.0)})}), listed({listed({Value(4.0), Value(3.0)}), listed({Value(4.0), Value(9.0)})}), listed({listed({Value(12.0), Value(5.0)}), listed({Value(12.0), Value(11.0)})})}), ({ const Value t184569[] = {element(G.WOOD4_3338, 0.0)}; call(f3_82977, undefined, t184569, uint32_t(1)); }), Value(1.4)}; invoke(t184567, NM(276), SITE(122050), t184568, uint32_t(3)); }); });
(void)({ const Value t184570 = P15_82976; ({ const Value t184571[] = {Value(13.0), Value(4.0), Value(2.6), Value(13.0), ({ const Value t184572[] = {listed({Value(164.0), Value(104.0), Value(82.0)})}; call(f3_82977, undefined, t184572, uint32_t(1)); })}; invoke(t184570, NM(113), SITE(122051), t184571, uint32_t(5)); }); });
(void)({ const Value t184573[] = {K_82973, P15_82976, Value(14.3), Value(17.0), Value(1.3), Value(12.0), Value(0.8), s2_82978, listed({Value(120.0), Value(116.0), Value(112.0)})}; call(G.steam_3291, undefined, t184573, uint32_t(9)); });
{ double y_82983 = 0.0;
for (; (y_82983 < 3.0); (y_82983 = (y_82983 + 1.0))) {
{
(void)({ const Value t184575 = P15_82976; ({ const Value t184576[] = {Value((-24.0)), Value((0.5 + (y_82983 * 0.9))), Value(9.0), Value(0.1), ({ const Value t184577[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_82977, undefined, t184577, uint32_t(1)); }), Value(false)}; invoke(t184575, NM(113), SITE(122052), t184576, uint32_t(6)); }); });
{ double e_82984 = 0.0;
for (; (e_82984 < 10.0); (e_82984 = (e_82984 + 1.0))) {
(void)({ const Value t184579 = P15_82976; ({ const Value t184580[] = {listed({listed({Value(((-23.7) + (e_82984 * 0.9))), Value((0.6 + (y_82983 * 0.9)))}), listed({Value(((-23.9) + (e_82984 * 0.9))), Value((1.0 + (y_82983 * 0.9))), Value(((-23.5) + (e_82984 * 0.9))), Value((1.15 + (y_82983 * 0.9)))}), listed({Value(((-23.2) + (e_82984 * 0.9))), Value((1.15 + (y_82983 * 0.9)))}), listed({Value(((-22.9) + (e_82984 * 0.9))), Value((1.0 + (y_82983 * 0.9))), Value(((-23.1) + (e_82984 * 0.9))), Value((0.6 + (y_82983 * 0.9)))})}), ({ const Value t184581[] = {({ Value t184584 = listed({listed({Value(120.0), Value(146.0), Value(140.0)}), listed({Value(146.0), Value(96.0), Value(66.0)}), listed({Value(214.0), Value(206.0), Value(186.0)}), listed({Value(70.0), Value(88.0), Value(120.0)})}); element(t184584, ({ const Value t184582[] = {add(Value(({ double t184583 = (e_82984 * 3.0); (t184583 + y_82983); })), s2_82978), Value(4.0)}; call(G.mod2_3296, undefined, t184582, uint32_t(2)); })); })}; call(f3_82977, undefined, t184581, uint32_t(1)); }), Value(false)}; invoke(t184579, NM(513), SITE(122053), t184580, uint32_t(3)); }); });
} }
}
} }
return undefined;
}
// brewery 101343
Value w13681(const Call& c) { Globals& G = *now_; (void)c;     Value K_83149 = c[0]; Value i_83150 = c[1]; Value T5_83151 = c[2]; 
Value P15_83152 = ({ const Value t185119[] = {K_83149, T5_83151}; call(G.at7_3349, undefined, t185119, uint32_t(2)); }); Value f3_83153 = ({ const Value t185120[] = {K_83149}; call(G.near6_2510, undefined, t185120, uint32_t(1)); }); Value s2_83154 = get(i_83150, NM(137), SITE(122347));
(void)({ const Value t185121[] = {K_83149, P15_83152, Value((-14.0)), Value(9.0), s2_83154}; call(G.storehouse_3348, undefined, t185121, uint32_t(5)); });
(void)({ const Value t185122[] = {K_83149, P15_83152, Value(6.0), Value(9.0), add(s2_83154, Value(1.0))}; call(G.storehouse_3348, undefined, t185122, uint32_t(5)); });
(void)({ const Value t185123 = P15_83152; ({ const Value t185124[] = {Value((-5.0)), Value(0.0), Value(11.0), Value(4.4), ({ const Value t185125[] = {G.PLASTER4_3339}; call(f3_83153, undefined, t185125, uint32_t(1)); })}; invoke(t185123, NM(113), SITE(122348), t185124, uint32_t(5)); }); });
(void)({ const Value t185126[] = {K_83149, P15_83152, Value((-4.6)), Value(0.5), Value(4.0), Value(2.0), ({ const Value t185127[] = {element(G.WOOD4_3338, 1.0)}; call(f3_83153, undefined, t185127, uint32_t(1)); }), s2_83154}; call(G.lattice2_3342, undefined, t185126, uint32_t(8)); });
(void)({ const Value t185128 = P15_83152; ({ const Value t185129[] = {Value(0.6), Value(0.0), Value(2.6), Value(2.5), ({ const Value t185130 = K_83149; ({ const Value t185131[] = {({ const Value t185132 = K_83149; ({ const Value t185133[] = {({ const Value t185134 = get(K_83149, NM(192), SITE(122349)); ({ const Value t185135[] = {listed({Value(84.0), Value(66.0), Value(52.0)})}; invoke(t185134, NM(297), SITE(122350), t185135, uint32_t(1)); }); }), G.WARM24_3223, Value((0.8 * num(({ const Value t185136[] = {K_83149}; call(G.eve3_3242, undefined, t185136, uint32_t(1)); }))))}; invoke(t185132, NM(264), SITE(122351), t185133, uint32_t(3)); }); })}; invoke(t185130, NM(263), SITE(122352), t185131, uint32_t(1)); }); })}; invoke(t185128, NM(113), SITE(122353), t185129, uint32_t(5)); }); });
(void)({ const Value t185137[] = {K_83149, P15_83152, Value(0.4), Value(2.7), Value(3.0), Value(0.9), listed({Value(44.0), Value(62.0), Value(110.0)}), TX(2313)}; call(G.noren_3256, undefined, t185137, uint32_t(8)); });
(void)({ const Value t185138[] = {K_83149, P15_83152, Value(0.5), Value(11.0), Value(4.3), Value(2.6), ({ const Value t185139[] = {element(G.TILE5_3337, 0.0)}; call(f3_83153, undefined, t185139, uint32_t(1)); }), made(SHAPE(564), {TX(190), Value(0.8), Value(0.6)})}; call(G.roof2_3251, undefined, t185138, uint32_t(8)); });
(void)({ const Value t185140 = P15_83152; ({ const Value t185141[] = {Value(4.4), Value(3.4), Value(0.55), ({ const Value t185142[] = {listed({Value(112.0), Value(96.0), Value(58.0)})}; call(f3_83153, undefined, t185142, uint32_t(1)); })}; invoke(t185140, NM(262), SITE(122354), t185141, uint32_t(4)); }); });
(void)({ const Value t185143 = P15_83152; ({ const Value t185144[] = {listed({listed({listed({Value(4.4), Value(3.9)}), listed({Value(4.4), Value(4.5)})})}), ({ const Value t185145[] = {listed({Value(90.0), Value(78.0), Value(60.0)})}; call(f3_83153, undefined, t185145, uint32_t(1)); }), Value(1.0)}; invoke(t185143, NM(276), SITE(122355), t185144, uint32_t(3)); }); });
(void)({ const Value t185146 = P15_83152; ({ const Value t185147[] = {Value(17.0), Value(0.0), Value(1.8), Value(17.0), ({ const Value t185148[] = {listed({Value(168.0), Value(94.0), Value(70.0)})}; call(f3_83153, undefined, t185148, uint32_t(1)); })}; invoke(t185146, NM(113), SITE(122356), t185147, uint32_t(5)); }); });
(void)({ const Value t185149[] = {K_83149, P15_83152, ({ Value t185151 = listed({TX(8782), TX(8783), TX(8784)}); element(t185151, ({ const Value t185150[] = {s2_83154, Value(3.0)}; call(G.mod2_3296, undefined, t185150, uint32_t(2)); })); }), Value(17.9), Value(15.4), Value(1.5), ({ const Value t185152[] = {listed({Value(238.0), Value(234.0), Value(224.0)})}; call(f3_83153, undefined, t185152, uint32_t(1)); })}; call(G.down2_3241, undefined, t185149, uint32_t(7)); });
if (less(({ const Value t185153 = T5_83151; ({ const Value t185154[] = {Value(2.0)}; invoke(t185153, NM(158), SITE(122357), t185154, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t185155[] = {K_83149, P15_83152, Value(17.9), Value(17.0), Value(1.0), Value(9.0), Value(0.5), s2_83154}; call(G.steam_3291, undefined, t185155, uint32_t(8)); });
}
{ double e_83155 = 0.0;
for (; (e_83155 < 4.0); (e_83155 = (e_83155 + 1.0))) {
{ double y_83156 = 0.0;
for (; ({ double t185158 = y_83156; (t185158 < (3.0 - ((e_83155 > 1.0) ? 1.0 : 0.0))); }); (y_83156 = (y_83156 + 1.0))) {
{
(void)({ const Value t185159 = P15_83152; ({ const Value t185160[] = {Value((((-4.4) + (e_83155 * 1.1)) + 7.4)), Value((y_83156 * 0.8)), Value(1.0), Value(0.78), ({ const Value t185161[] = {listed({Value(196.0), Value(164.0), Value(116.0)})}; call(f3_83153, undefined, t185161, uint32_t(1)); })}; invoke(t185159, NM(113), SITE(122358), t185160, uint32_t(5)); }); });
(void)({ const Value t185162 = P15_83152; ({ const Value t185163[] = {listed({listed({listed({Value((3.0 + (e_83155 * 1.1))), Value(((y_83156 * 0.8) + 0.4))}), listed({Value((4.0 + (e_83155 * 1.1))), Value(((y_83156 * 0.8) + 0.4))})})}), ({ const Value t185164[] = {listed({Value(120.0), Value(90.0), Value(60.0)})}; call(f3_83153, undefined, t185164, uint32_t(1)); }), Value(1.0)}; invoke(t185162, NM(276), SITE(122359), t185163, uint32_t(3)); }); });
}
} }
} }
return undefined;
}
// deers 102759
Value w13826(const Call& c) { (void)c;     Value K_84101 = c[0]; Value q2_84102 = c[1]; Value T5_84103 = c[2]; 
double n3_84104 = (2.0 + double(i32((num(({ const Value t187900 = T5_84103; ({ const Value t187901[] = {Value(1.0)}; invoke(t187900, NM(158), SITE(123884), t187901, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double j_84105 = 0.0;
for (; (j_84105 < n3_84104); (j_84105 = (j_84105 + 1.0))) {
(void)({ const Value t187903 = K_84101; ({ const Value t187904[] = {TX(8872), ({ Value t187908 = ({ Value t187905 = get(q2_84102, NM(78), SITE(123885)); add(t187905, Value(((j_84105 - (n3_84104 / 2.0)) * 2.0))); }); add(t187908, ({ const Value t187906 = T5_84103; ({ const Value t187907[] = {Value((3.0 + j_84105))}; invoke(t187906, NM(158), SITE(123886), t187907, uint32_t(1)); }); })); }), Value(({ Value t187909 = get(q2_84102, NM(139), SITE(123887)); (num(t187909) - (0.6 * double(i32(j_84105) & i32(1.0)))); })), made(SHAPE(1986), {Value((less(({ const Value t187910 = T5_84103; ({ const Value t187911[] = {Value((8.0 + j_84105))}; invoke(t187910, NM(158), SITE(123888), t187911, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t187912 = (num(get(K_84101, NM(154), SITE(123889))) * 0.23); (t187912 + (j_84105 * 2.3)); })) > 0.1) ? 1.0 : 0.0)), TX(8873), TX(8874), Value(((j_84105 == (n3_84104 - 1.0)) ? 0.7 : 1.0)), Value(({ double t187913 = (num(get(K_84101, NM(154), SITE(123890))) * 3.0); (t187913 + j_84105); }))})}; invoke(t187903, NM(1087), SITE(123891), t187904, uint32_t(4)); }); });
} }
return undefined;
}
// function 103511
Value w13908(const Call& c) { (void)c;     Value q2_84487 = c[0]; 
return Value(!equal(element(q2_84487, 0.0), TX(8891)));
}
// constructor 104104
Value w13926(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_84514 = c[0]; 
(void)({ const Value t188694 = w_84514; set(self, NM(4), t188694, SITE(124263)); t188694; });
(void)({ const Value t188695 = construct(global(NM(423), SITE(124264)), nullptr, uint32_t(0)); set(self, NM(312), t188695, SITE(124265)); t188695; });
(void)({ const Value t188696 = self; ({ const Value t188697[] = {Value(0.0)}; invoke(t188696, NM(2492), SITE(124266), t188697, uint32_t(1)); }); });
return self;
}
// function 104382
Value w13964(const Call& c) { (void)c;   const Value oy2_84700 = c.fn->held_()[0]; const Value k22_84702 = c.fn->held_()[1]; const Value m4_84698 = c.fn->held_()[2];  Value Y_84711 = c[0]; 
return Value(((num(oy2_84700) - (num(Y_84711) / num(k22_84702))) / num(m4_84698)));
}
// function 104421
Value w13969(const Call& c) { (void)c;   Box* text2_84666 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const bool left_84722 = truthy(c.fn->held_()[1]); const Value own9_84721 = c.fn->held_()[2]; const Value n3_84724 = c.fn->held_()[3]; const Value out10_84662 = c.fn->held_()[4];  Value t3_84725 = c[0]; Value x_84726 = c[1]; Value y_84727 = c[2]; Value a2_84728 = restArgs(c, 3); 
(void)(text2_84666->v = Value(true));
if (!left_84722) {
{
(void)({ const Value t189113 = element(own9_84721, n3_84724); ({ Arr* t189114 = array(5); t189114->push(out10_84662); t189114->push(t3_84725); t189114->push(x_84726); t189114->push(y_84727); spread(t189114, a2_84728); const Value t189114r = invoke(t189113, NM(237), SITE(124602), t189114->a, uint32_t(t189114->n)); keep(t189114); t189114r; }); });
return undefined;
}
}
Value M7_84729 = ({ const Value t189115 = out10_84662; invoke(t189115, NM(246), SITE(124603), nullptr, uint32_t(0)); }); double wide4_84730 = ({ Value t189119 = get(({ const Value t189116 = out10_84662; ({ const Value t189117[] = {t3_84725}; invoke(t189116, NM(28), SITE(124604), t189117, uint32_t(1)); }); }), NM(29), SITE(124605)); Jmin(num(t189119), num(({ const Value t189118 = element(a2_84728, 0.0); !t189118.none() ? t189118 : Value(1000000000.0); }))); }); Value al_84731 = get(out10_84662, NM(31), SITE(124606)); Value cx_84732 = add(x_84726, Value((equal(al_84731, TX(11)) ? 0.0 : ((equal(al_84731, TX(9)) || equal(al_84731, TX(255))) ? ((-wide4_84730) / 2.0) : (wide4_84730 / 2.0))))); Value X_84733 = ({ double t189121 = ({ double t189120 = (num(get(M7_84729, NM(126), SITE(124607))) * num(cx_84732)); (t189120 + (num(get(M7_84729, NM(160), SITE(124608))) * num(y_84727))); }); add(Value(t189121), get(M7_84729, NM(247), SITE(124609))); });
(void)({ const Value t189122 = out10_84662; ({ const Value t189123[] = {Value((-num(get(M7_84729, NM(126), SITE(124610))))), get(M7_84729, NM(127), SITE(124611)), Value((-num(get(M7_84729, NM(160), SITE(124612))))), get(M7_84729, NM(248), SITE(124613)), Value(({ double t189124 = (2.0 * num(X_84733)); (t189124 - num(get(M7_84729, NM(247), SITE(124614)))); })), get(M7_84729, NM(202), SITE(124615))}; invoke(t189122, NM(568), SITE(124616), t189123, uint32_t(6)); }); });
(void)({ const Value t189125 = element(own9_84721, n3_84724); ({ Arr* t189126 = array(5); t189126->push(out10_84662); t189126->push(t3_84725); t189126->push(x_84726); t189126->push(y_84727); spread(t189126, a2_84728); const Value t189126r = invoke(t189125, NM(237), SITE(124617), t189126->a, uint32_t(t189126->n)); keep(t189126); t189126r; }); });
(void)({ const Value t189127 = out10_84662; ({ const Value t189128[] = {M7_84729}; invoke(t189127, NM(568), SITE(124618), t189128, uint32_t(1)); }); });
return undefined;
}
// S_2 105626
Value w14037(const Call& c) { Globals& G = *now_; (void)c;     Value sc_84958 = c[0]; Value K_84959 = c[1]; 
return ({ const Value t189478 = K_84959; Value t189477 = get(t189478, NM(766), SITE(124923)); if (t189477.none()) { t189477 = ({ const Value t189479 = sc_84958; ({ const Value t189480[] = {({ const Value t189481[] = {({ const Value t189482[] = {get(K_84959, NM(160), SITE(124925)), listed({Value(96.0), Value(84.0), Value(58.0)}), get(K_84959, NM(1327), SITE(124926))}; call(G.mixc6_3535, undefined, t189482, uint32_t(3)); }), Value(({ Value t189485 = get(K_84959, NM(659), SITE(124927)); (num(t189485) * (1.0 - (0.12 * num(({ const Value t189483[] = {({ Value t189484 = get(K_84959, NM(616), SITE(124928)); add(t189484, get(K_84959, NM(1327), SITE(124929))); }), Value(0.0), Value(0.4)}; call(G.ease_259, undefined, t189483, uint32_t(3)); }))))); }))}; call(G.dim3_3536, undefined, t189481, uint32_t(2)); })}; invoke(t189479, NM(310), SITE(124930), t189480, uint32_t(1)); }); }); set(t189478, NM(766), t189477, SITE(124924)); } t189477; });
}
// H_2 105628
Value w14039(const Call& c) { Globals& G = *now_; (void)c;     Value sc_84962 = c[0]; Value K_84963 = c[1]; 
return (truthy(({ const bool t189499 = less(get(K_84963, NM(616), SITE(124939)), Value(0.01), 1); !t189499 ? Value(t189499) : get(K_84963, NM(999), SITE(124940)); })) ? ({ const Value t189492[] = {({ const Value t189493[] = {sc_84962, K_84963}; call(G.S_2_3556, undefined, t189493, uint32_t(2)); }), ({ const Value t189494[] = {({ const Value t189495 = sc_84962; ({ const Value t189496[] = {get(K_84963, NM(999), SITE(124935)), Value(0.5)}; invoke(t189495, NM(310), SITE(124936), t189496, uint32_t(2)); }); }), get(K_84963, NM(659), SITE(124937))}; call(G.dim3_3536, undefined, t189494, uint32_t(2)); }), ({ const Value t189497[] = {get(K_84963, NM(616), SITE(124938)), Value(0.12), Value(0.78)}; call(G.ease_259, undefined, t189497, uint32_t(3)); })}; call(G.mixc6_3535, undefined, t189492, uint32_t(3)); }) : ({ const Value t189498[] = {sc_84962, K_84963}; call(G.S_2_3556, undefined, t189498, uint32_t(2)); }));
}
// back5 106091
Value f14081(Value x_85283, Value W9_85272) { Globals& G = *now_; 
return ({ const Value t190038[] = {Value(18.6), Value(16.2), Value(({ double t190040 = (num(x_85283) - num(get(W9_85272, NM(6), SITE(125201)))); (t190040 / ({ Value t190039 = get(W9_85272, NM(662), SITE(125202)); (num(t190039) - num(get(W9_85272, NM(6), SITE(125203)))); })); }))}; call(G.mix3_257, undefined, t190038, uint32_t(3)); });
}
// function 106096
Value w14083(const Call& c) { (void)c;   const Value y_85278 = c.fn->held_()[0];   
return y_85278;
}
// function 106470
Value w14108(const Call& c) { (void)c;     Value p_85412 = c[0]; Value q2_85413 = c[1]; 
return Value(({ double t190157 = ({ Value t190155 = element(q2_85413, 5.0); (num(t190155) * num(element(q2_85413, 7.0))); }); (t190157 - ({ Value t190156 = element(p_85412, 5.0); (num(t190156) * num(element(p_85412, 7.0))); })); }));
}
// function 106470
Value w14109(const Call& c) { (void)c;   const Value at15_85411 = c.fn->held_()[0];  const Value t190158 = listOf(c[0]); Value x_85414 = element(t190158, 0.0); Value y_85415 = element(t190158, 1.0); Value dx_85416 = element(t190158, 2.0); Value dy_85417 = element(t190158, 3.0); Value r0_85418 = element(t190158, 4.0); Value r12_85419 = element(t190158, 5.0); Value col_85420 = element(t190158, 6.0); Value a2_85421 = element(t190158, 7.0); 
return ({ Arr* t190159 = array(6); spread(t190159, ({ const Value t190160[] = {x_85414, y_85415}; call(at15_85411, undefined, t190160, uint32_t(2)); })); spread(t190159, ({ const Value t190161[] = {add(x_85414, dx_85416), add(y_85415, dy_85417)}; call(at15_85411, undefined, t190161, uint32_t(2)); })); t190159->push(r0_85418); t190159->push(r12_85419); t190159->push(col_85420); t190159->push(a2_85421); Value{t190159}; });
}
// h4 109185
Value w14314(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_86748 = c.fn->held_()[0]; const Value s2_86747 = c.fn->held_()[1];  Value e_86765 = restArgs(c, 0); 
return ({ Arr* t193053 = array(4); t193053->push(Value(88.0)); t193053->push(n3_86748); t193053->push(add(s2_86747, Value(2.0))); spread(t193053, e_86765); const Value t193053r = call(G.hash_260, undefined, t193053->a, uint32_t(t193053->n)); keep(t193053); t193053r; });
}
// function 111325
Value w14495(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value lats_87571 = c.fn->held_()[0]; const Value h4_87553 = c.fn->held_()[1]; const Value F7_87558 = c.fn->held_()[2]; const Value side7_87579 = c.fn->held_()[3];  Value s2_87582 = c[0]; 
return ({ const Value t194701 = lats_87571; ({ const Value t194702[] = {Value(function(w14496, "", 1, {h4_87553, F7_87558, s2_87582, side7_87579, self}, 2))}; invoke(t194701, NM(16), SITE(127806), t194702, uint32_t(1)); }); });
}
// function 111436
Value w14521(const Call& c) { (void)c;   const Value r0_87728 = c.fn->held_()[0];  Value f3_87747 = c[0]; 
return add(f14512(f3_87747), Value(0.06));
}
// lake 111770
Value w14626(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_88252 = c[0]; Value l_88253 = c[1]; Value o_88254 = c[2]; Value z0_88255 = c[3]; Value z1_88256 = c[4]; Value U2_88257 = c[5]; 
const Value t195441 = k_88252; needObject(t195441); Value band7_88258 = get(t195441, NM(690), SITE(128253)); Value fine_88259 = get(t195441, NM(980), SITE(128254));
(void)({ const Value t195442[] = {l_88253, ({ const Value t195443[] = {z0_88255}; call(o_88254, undefined, t195443, uint32_t(1)); }), Value(0.02), ({ const Value t195444[] = {z0_88255}; call(o_88254, undefined, t195444, uint32_t(1)); }), Value((-2.7)), listed({Value(96.0), Value(94.0), Value(90.0)}), add(U2_88257, Value(3.0))}; call(band7_88258, undefined, t195442, uint32_t(7)); });
Value n3_88260 = (truthy(fine_88259) ? listed({Value(62.0), Value(90.0), Value(130.0), Value(190.0), Value(270.0), Value(370.0), Value(498.0)}) : listed({Value(62.0), Value(190.0), Value(370.0), Value(498.0)}));
{ double i_88261 = 0.0;
for (; ({ double t195446 = (i_88261 + 1.0); less(Value(t195446), lengthOf(n3_88260, SITE(128255)), 0); }); (i_88261 = (i_88261 + 1.0))) {
(void)({ const Value t195447[] = {l_88253, ({ const Value t195448[] = {element(n3_88260, i_88261)}; call(o_88254, undefined, t195448, uint32_t(1)); }), Value((-2.6)), ({ const Value t195449[] = {element(n3_88260, (i_88261 + 1.0))}; call(o_88254, undefined, t195449, uint32_t(1)); }), Value((-2.6)), listed({Value(22.0), Value(50.0), Value(64.0)}), add(U2_88257, Value(1.0))}; call(band7_88258, undefined, t195447, uint32_t(7)); });
} }
(void)({ const Value t195450[] = {l_88253, ({ const Value t195451[] = {z1_88256}; call(o_88254, undefined, t195451, uint32_t(1)); }), Value((-2.7)), ({ const Value t195452[] = {z1_88256}; call(o_88254, undefined, t195452, uint32_t(1)); }), Value((-0.2)), listed({Value(120.0), Value(116.0), Value(108.0)}), add(U2_88257, Value(3.0))}; call(band7_88258, undefined, t195450, uint32_t(7)); });
return undefined;
}
// darkAt 111863
Value w14644(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_88367 = c[0]; 
Box* d_88368 = box(Value(0.0));
(void)({ const Value t195586 = get(self, NM(152), SITE(128368)); ({ const Value t195587[] = {s2_88367, Value(function(w14645, "", 1, {Value(reinterpret_cast<uint64_t>(d_88368), 0)}, 2))}; invoke(t195586, NM(1840), SITE(128369), t195587, uint32_t(2)); }); });
return d_88368->v;
}
// near 113652
Value w14762(const Call& c) { Globals& G = *now_; (void)c;      
return G.near11_3906;
}
// near11 114670
Value w14813(const Call& c) { (void)c;     Value w_89026 = c[0]; Value X_89027 = c[1]; 
return Value((less(X_89027, Value((num(get(get(w_89026, NM(123), SITE(129440)), NM(78), SITE(129441))) - 420.0)), 1) && less(X_89027, add(({ Value t196918 = get(get(w_89026, NM(123), SITE(129442)), NM(78), SITE(129443)); add(t196918, get(get(w_89026, NM(123), SITE(129444)), NM(76), SITE(129445))); }), Value(500.0)), 0)));
}
// function 115474
Value w14835(const Call& c) { (void)c;   const Value X_89090 = c.fn->held_()[0];  Value K_89091 = c[0]; 
return f3589(K_89091, X_89090, 880.0);
}
// left0 115861
Value w14867(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_89182 = c[0]; Value z_89183 = c[1]; 
Value w_89184 = get(self, NM(4), SITE(129791)); Value l_89185 = get(self, NM(79), SITE(129792));
if (truthy(get(self, NM(351), SITE(129793)))) {
{
Value H6_89186 = ({ const Value t197320 = w_89184; ({ const Value t197321[] = {X_89182}; invoke(t197320, NM(42), SITE(129794), t197321, uint32_t(1)); }); });
return (less(z_89183, Value(53.0), 3) ? Value(f14868(z_89183, l_89185, X_89182, H6_89186)) : (less(z_89183, Value(45.0), 2) ? Value((num(H6_89186) - (0.06 * Jmin(1.0, (num(z_89183) - 30.0))))) : ({ const Value t197322[] = {H6_89186, Value(f14868(Value(53.0), l_89185, X_89182, H6_89186)), Value(((num(z_89183) - 45.0) / 8.0))}; call(G.mix3_257, undefined, t197322, uint32_t(3)); })));
}
}
return (less(z_89183, Value(53.0), 3) ? ({ const Value t197323 = l_89185; ({ const Value t197324[] = {X_89182, z_89183, Value((-1.0)), Value(function(w14869, "", 0, {l_89185, X_89182, z_89183}, 2))}; invoke(t197323, NM(3254), SITE(129795), t197324, uint32_t(4)); }); }) : (less(z_89183, Value(45.0), 2) ? Value(({ Value t197327 = ({ const Value t197325 = w_89184; ({ const Value t197326[] = {X_89182}; invoke(t197325, NM(42), SITE(129796), t197326, uint32_t(1)); }); }); (num(t197327) - (0.06 * Jmin(1.0, (num(z_89183) - 30.0)))); })) : ({ const Value t197328[] = {({ const Value t197329 = w_89184; ({ const Value t197330[] = {X_89182}; invoke(t197329, NM(42), SITE(129797), t197330, uint32_t(1)); }); }), ({ const Value t197331 = l_89185; ({ const Value t197332[] = {X_89182, Value(53.0)}; invoke(t197331, NM(54), SITE(129798), t197332, uint32_t(2)); }); }), Value(((num(z_89183) - 45.0) / 8.0))}; call(G.mix3_257, undefined, t197328, uint32_t(3)); })));
}
// function 115871
Value w14871(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value X_89189 = c.fn->held_()[0]; const Value z_89190 = c.fn->held_()[1];   
return ({ Value t197343 = get(self, NM(4), SITE(129807)); Value t197344 = get(self, NM(79), SITE(129808)); f991(t197343, t197344, X_89189, z_89190, get(self, NM(351), SITE(129809))); });
}
// zOf 115882
Value w14874(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_89198 = c[0]; Value lat2_89199 = c[1]; 
return Value((less(lat2_89199, Value(0.0), 0) ? (30.0 - num(({ const Value t197359[] = {p_89198, lat2_89199}; call(G.bow2_3475, undefined, t197359, uint32_t(2)); }))) : ({ Value t197361 = add(Value(35.6), ({ const Value t197360[] = {p_89198, lat2_89199}; call(G.bow2_3475, undefined, t197360, uint32_t(2)); })); (num(t197361) - num(get(p_89198, NM(1699), SITE(129820)))); })));
}
// function 116672
Value w14999(const Call& c) { (void)c;   const Value X2_89936 = c.fn->held_()[0]; const Value r_89937 = c.fn->held_()[1];  Value q2_89941 = c[0]; 
return Value(({ double t198844 = std::fabs((num(X2_89936) - num(get(q2_89941, NM(78), SITE(131089))))); less(Value(t198844), add(Value(60.0), r_89937), 0); }));
}
// function 116947
Value w15047(const Call& c) { (void)c;   const Value X_90176 = c.fn->held_()[0];  Value i_90182 = c[0]; 
return Value((less(X_90176, Value((num(get(i_90182, NM(78), SITE(131466))) - 9.0)), 1) && less(X_90176, add(get(i_90182, NM(76), SITE(131467)), Value(9.0)), 0)));
}
// e 117067
Value f15075(Value p_90312, Value side7_90224) { 
return (less(side7_90224, Value(0.0), 0) ? get(p_90312, NM(1698), SITE(131653)) : get(p_90312, NM(1714), SITE(131654)));
}
// function 117413
Value w15129(const Call& c) { (void)c;   const Value i_90627 = c.fn->held_()[0];   
return Value(({ Value t200527 = get(i_90627, NM(115), SITE(132768)); (num(t200527) * (num(get(i_90627, NM(139), SITE(132769))) - 30.0)); }));
}
// lat2 117806
Value f15173(Value e_91074, Value i_91061, Value off3_91068) { 
return (less(get(i_91061, NM(115), SITE(133365)), Value(0.0), 0) ? Value(((-num(get(e_91074, NM(1698), SITE(133363)))) - num(off3_91068))) : add(get(e_91074, NM(1699), SITE(133364)), off3_91068));
}
// draw 118323
Value w15215(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_91303 = c[0]; const Value t201821 = c[1]; needObject(t201821); Value yaw_91304 = get(t201821, NM(767), SITE(134175)); Value f3_91305 = get(t201821, NM(202), SITE(134176)); Value w_91306 = get(t201821, NM(4), SITE(134177)); Value h4_91307 = get(t201821, NM(203), SITE(134178)); Value yh_91308 = get(t201821, NM(776), SITE(134179)); Value t201822 = get(t201821, NM(565), SITE(134180)); if (t201822.undef()) t201822 = Value(0.0); Value roll4_91309 = t201822; Value t201823 = get(t201821, NM(620), SITE(134181)); if (t201823.undef()) t201823 = Value(0.0); Value mid5_91310 = t201823; Value hor_91311 = get(t201821, NM(303), SITE(134182)); Value t201824 = get(t201821, NM(1366), SITE(134183)); if (t201824.undef()) t201824 = Value(0.0); Value mist5_91312 = t201824; Value t201825 = get(t201821, NM(154), SITE(134184)); if (t201825.undef()) t201825 = Value(0.0); Value time_91313 = t201825; Value t201826 = get(t201821, NM(224), SITE(134185)); if (t201826.undef()) t201826 = Value(0.0); Value dark5_91314 = t201826; Value t201827 = get(t201821, NM(199), SITE(134186)); if (t201827.undef()) t201827 = Value(1.0); Value clear2_91315 = t201827; 
(void)({ const double t201828 = std::atan(((num(w_91306) / 2.0) / num(f3_91305))); set(self, NM(371), Value(t201828), SITE(134187)); t201828; });
const Value t201829 = listOf(get(self, NM(164), SITE(134188))); Value p_91316 = element(t201829, 0.0); Value q2_91317 = element(t201829, 1.0);
Value A3_91320 = ({ Value t201831; t201831 = ({ const Value t201832 = p_91316; if (t201832.none()) goto L201830; get(t201832, NM(153), SITE(134189)); }); L201830: t201831; }); Value B13_91321 = ({ Value t201834; t201834 = ({ const Value t201835 = q2_91317; if (t201835.none()) goto L201833; get(t201835, NM(153), SITE(134190)); }); L201833: t201834; });
if (!truthy(A3_91320)) {
return Value(false);
}
Value g_91322 = get(gl_91303, NM(266), SITE(134191)); Value lean5_91323 = listed({Value(std::sin(num(roll4_91309))), Value(std::cos(num(roll4_91309))), Value((num(w_91306) / num(h4_91307))), mid5_91310});
(void)({ const Value t201836 = g_91322; ({ const Value t201837[] = {get(g_91322, NM(3319), SITE(134192))}; invoke(t201836, NM(1899), SITE(134193), t201837, uint32_t(1)); }); });
(void)({ const Value t201838 = g_91322; ({ const Value t201839[] = {get(g_91322, NM(1736), SITE(134194))}; invoke(t201838, NM(1899), SITE(134195), t201839, uint32_t(1)); }); });
(void)({ const Value t201840 = gl_91303; ({ const Value t201841[] = {A3_91320, Value(0.0)}; invoke(t201840, NM(1063), SITE(134196), t201841, uint32_t(2)); }); });
(void)({ const Value t201842 = gl_91303; ({ const Value t201843[] = {({ const Value t201844 = B13_91321; truthy(t201844) ? t201844 : A3_91320; }), Value(1.0)}; invoke(t201842, NM(1063), SITE(134197), t201843, uint32_t(2)); }); });
(void)({ const Value t201845 = gl_91303; ({ const Value t201846[] = {TX(1597), made(SHAPE(2117), {Value(0.0), Value(1.0), (truthy(B13_91321) ? get(self, NM(153), SITE(134198)) : Value(0.0)), f15216(p_91316, yaw_91304), f15216((truthy(B13_91321) ? q2_91317 : p_91316), yaw_91304), listed({Value(f15217(p_91316)), Value(f15217((truthy(B13_91321) ? q2_91317 : p_91316)))}), listed({Value(((num(w_91306) / 2.0) / num(f3_91305))), Value(((num(h4_91307) / 2.0) / num(f3_91305))), Value((1.0 - ((2.0 * num(yh_91308)) / num(h4_91307))))}), hor_91311, listed({Value((1.0 - ((2.0 * num(yh_91308)) / num(h4_91307)))), mist5_91312}), lean5_91323})}; invoke(t201845, NM(760), SITE(134199), t201846, uint32_t(2)); }); });
(void)({ const Value t201847 = g_91322; ({ const Value t201848[] = {get(get(gl_91303, NM(1663), SITE(134200)), NM(188), SITE(134201))}; invoke(t201847, NM(3320), SITE(134202), t201848, uint32_t(1)); }); });
(void)({ const Value t201849 = g_91322; ({ const Value t201850[] = {get(g_91322, NM(3321), SITE(134203)), Value(0.0), Value(4.0)}; invoke(t201849, NM(3322), SITE(134204), t201850, uint32_t(3)); }); });
(void)({ const Value t201851 = g_91322; ({ const Value t201852[] = {get(g_91322, NM(1736), SITE(134205))}; invoke(t201851, NM(1737), SITE(134206), t201852, uint32_t(1)); }); });
(void)({ const Value t201853 = g_91322; ({ const Value t201854[] = {get(g_91322, NM(3330), SITE(134207)), get(g_91322, NM(3331), SITE(134208)), get(g_91322, NM(3332), SITE(134209)), get(g_91322, NM(3330), SITE(134210))}; invoke(t201853, NM(3333), SITE(134211), t201854, uint32_t(4)); }); });
Value see3_91324 = made(SHAPE(2118), {listed({Value(((num(w_91306) / 2.0) / num(f3_91305))), Value(((num(h4_91307) / 2.0) / num(f3_91305))), Value((1.0 - ((2.0 * num(yh_91308)) / num(h4_91307))))}), hor_91311, listed({Value((1.0 - ((2.0 * num(yh_91308)) / num(h4_91307)))), mist5_91312}), lean5_91323});
if (truthy(({ Value t201856; t201856 = ({ const Value t201857 = get(self, NM(3312), SITE(134212)); if (t201857.none()) goto L201855; get(t201857, NM(198), SITE(134213)); }); L201855: t201856; }))) {
{
Value net4_91327 = ({ const Value t201859 = self; Value t201858 = get(t201859, NM(1315), SITE(134214)); if (!truthy(t201858)) { t201858 = ({ const Value t201860 = Value(function(w15218, "", 0, {gl_91303}, 2)); call(t201860, undefined, nullptr, uint32_t(0)); }); set(t201859, NM(1315), t201858, SITE(134215)); } t201858; });
(void)({ const Value t201861 = gl_91303; ({ const Value t201862[] = {TX(7110), ({ Obj* t201863 = object(3); copyInto(t201863, see3_91324); t201863->put(NM(126), Value(0.0)); t201863->put(NM(127), Value(1.0)); Value{t201863}; })}; invoke(t201861, NM(760), SITE(134216), t201862, uint32_t(2)); }); });
for (Walk t201864(({ const Value t201867 = ({ Arr* t201865 = array(1); spread(t201865, ({ const Value t201866 = get(self, NM(3312), SITE(134217)); invoke(t201866, NM(1333), SITE(134218), nullptr, uint32_t(0)); })); Value{t201865}; }); ({ const Value t201868[] = {Value(function(w15219, "", 2, {}, 2))}; invoke(t201867, NM(68), SITE(134219), t201868, uint32_t(1)); }); })); t201864.next();) { Value e_91333 = t201864.now();
{
Value d_91334 = ({ const Value t201869[] = {Value((num(get(e_91333, NM(1425), SITE(134220))) - num(yaw_91304)))}; call(G.wrap_3990, undefined, t201869, uint32_t(1)); }); double g1_91335 = (0.8 + (0.2 * num(get(e_91333, NM(1015), SITE(134221))))); double wide4_91336 = (({ Value t201870 = get(e_91333, NM(4), SITE(134222)); (num(t201870) / num(get(e_91333, NM(139), SITE(134223)))); }) * g1_91335); double o_91337 = (({ Value t201871 = get(e_91333, NM(143), SITE(134224)); (num(t201871) * num(get(e_91333, NM(1015), SITE(134225)))); }) * num(clear2_91315));
if (((o_91337 < 0.004) || less(Value((std::fabs(num(d_91334)) - (wide4_91336 / 2.0))), add(get(self, NM(371), SITE(134226)), Value(0.06)), 1))) {
continue;
}
(void)({ const Value t201872 = gl_91303; ({ const Value t201873[] = {get(e_91333, NM(153), SITE(134227)), Value(0.0)}; invoke(t201872, NM(1063), SITE(134228), t201873, uint32_t(2)); }); });
(void)({ const Value t201874 = gl_91303; ({ const Value t201875[] = {({ const Value t201876 = get(e_91333, NM(3324), SITE(134229)); truthy(t201876) ? t201876 : get(e_91333, NM(153), SITE(134230)); }), Value(1.0)}; invoke(t201874, NM(1063), SITE(134231), t201875, uint32_t(2)); }); });
(void)({ const Value t201877 = gl_91303; ({ const Value t201878[] = {TX(7110), made(SHAPE(2119), {listed({d_91334, Value(({ Value t201879 = get(e_91333, NM(1233), SITE(134232)); (num(t201879) / num(get(e_91333, NM(139), SITE(134233)))); })), Value(wide4_91336), Value((({ Value t201880 = get(e_91333, NM(203), SITE(134234)); (num(t201880) / num(get(e_91333, NM(139), SITE(134235)))); }) * g1_91335))}), get(e_91333, NM(265), SITE(134236)), Value(o_91337), (truthy(get(e_91333, NM(1211), SITE(134238))) ? ({ const Value t201881 = self; ({ const Value t201882[] = {e_91333, time_91313, dark5_91314}; invoke(t201881, NM(3238), SITE(134237), t201882, uint32_t(3)); }); }) : Value(0.0))})}; invoke(t201877, NM(760), SITE(134239), t201878, uint32_t(2)); }); });
(void)({ const Value t201883 = gl_91303; ({ const Value t201884[] = {net4_91327}; invoke(t201883, NM(334), SITE(134240), t201884, uint32_t(1)); }); });
}
}
}
}
if (truthy(({ const Value t201885 = get(p_91316, NM(203), SITE(134241)); !truthy(t201885) ? t201885 : Value(less(clear2_91315, Value(0.01), 1)); }))) {
{
Value q22_91340 = (truthy(({ Value t201887; t201887 = ({ const Value t201888 = q2_91317; if (t201888.none()) goto L201886; get(t201888, NM(203), SITE(134242)); }); L201886: t201887; })) ? q2_91317 : p_91316);
(void)({ const Value t201889 = gl_91303; ({ const Value t201890[] = {get(p_91316, NM(203), SITE(134243)), Value(0.0)}; invoke(t201889, NM(1063), SITE(134244), t201890, uint32_t(2)); }); });
(void)({ const Value t201891 = gl_91303; ({ const Value t201892[] = {get(q22_91340, NM(203), SITE(134245)), Value(1.0)}; invoke(t201891, NM(1063), SITE(134246), t201892, uint32_t(2)); }); });
(void)({ const Value t201893 = gl_91303; ({ const Value t201894[] = {TX(8133), ({ Obj* t201895 = object(8); copyInto(t201895, see3_91324); t201895->put(NM(126), Value(0.0)); t201895->put(NM(127), Value(1.0)); t201895->put(NM(153), (truthy(q2_91317) ? get(self, NM(153), SITE(134247)) : Value(0.0))); t201895->put(NM(2402), f15220(p_91316, yaw_91304)); t201895->put(NM(3328), f15220(q22_91340, yaw_91304)); t201895->put(NM(3329), listed({Value(f15221(p_91316)), Value(f15221(q22_91340))})); t201895->put(NM(199), clear2_91315); Value{t201895}; })}; invoke(t201893, NM(760), SITE(134248), t201894, uint32_t(2)); }); });
(void)({ const Value t201896 = g_91322; ({ const Value t201897[] = {get(get(gl_91303, NM(1663), SITE(134249)), NM(188), SITE(134250))}; invoke(t201896, NM(3320), SITE(134251), t201897, uint32_t(1)); }); });
(void)({ const Value t201898 = g_91322; ({ const Value t201899[] = {get(g_91322, NM(3321), SITE(134252)), Value(0.0), Value(4.0)}; invoke(t201898, NM(3322), SITE(134253), t201899, uint32_t(3)); }); });
}
}
return Value(true);
}
// css 118420
Value w15231(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_91374 = c[0]; Value t201969 = c[1]; if (t201969.undef()) t201969 = Value(1.0); Value a2_91375 = t201969; 
Value w_91376 = (equal(Value(kindOf(q2_91374)), TX(112)) ? element(get(self, NM(164), SITE(134309)), q2_91374) : q2_91374);
if (!truthy(w_91376)) {
throw Thrown{({ const Value t201970[] = {add(TX(8996), q2_91374)}; call(global(NM(1528), SITE(134310)), undefined, t201970, uint32_t(1)); })};
}
Value v_91377 = (truthy(({ const Value t201975 = ({ const Value t201974 = ({ const Value t201973 = get(get(self, NM(143), SITE(134315)), NM(665), SITE(134316)); !truthy(t201973) ? t201973 : Value(!truthy(get(self, NM(240), SITE(134317)))); }); !truthy(t201974) ? t201974 : Value(!equal(w_91376, get(get(self, NM(164), SITE(134318)), NM(6), SITE(134319)))); }); !truthy(t201975) ? t201975 : Value(!((equal(Value(kindOf(q2_91374)), TX(112)) && !equal(q2_91374, TX(46))) && !equal(q2_91374, TX(8997)))); })) ? ({ const Value t201971[] = {w_91376, ({ const Value t201972 = get(get(self, NM(143), SITE(134311)), NM(6), SITE(134312)); truthy(t201972) ? t201972 : get(get(self, NM(164), SITE(134313)), NM(6), SITE(134314)); })}; call(G.ruby_931, undefined, t201971, uint32_t(2)); }) : w_91376);
return glue({TX(94), ({ const Value t201976 = v_91377; ({ const Value t201977[] = {Value(function(w15232, "", 1, {}, 2))}; invoke(t201976, NM(16), SITE(134320), t201977, uint32_t(1)); }); }), TX(1), a2_91375, TX(22)});
}
// nose 120046
Value w15306(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91665 = c[0]; 
Value d_91666 = TX(9010);
(void)f4912(P15_91665, d_91666, Value(57.0), Value(83.0), Value(60.0), Value(69.0), 7.6, undefined);
(void)({ const Value t202467 = P15_91665; ({ const Value t202468[] = {TX(1937), TX(9011)}; invoke(t202467, NM(287), SITE(134545), t202468, uint32_t(2)); }); });
(void)({ const Value t202469[] = {P15_91665, ({ const Value t202470[] = {Value(50.0), Value(34.0), Value(57.0), Value(38.0), Value(2.5)}; call(G.pan2_4027, undefined, t202470, uint32_t(5)); }), Value(50.0), Value(57.0)}; call(G.hole2_4050, undefined, t202469, uint32_t(4)); });
(void)({ const Value t202471[] = {P15_91665, ({ const Value t202472[] = {Value(26.0), Value(44.0), Value(31.0), Value(46.0), Value(2.0)}; call(G.pan2_4027, undefined, t202472, uint32_t(5)); }), Value(26.0), Value(31.0)}; call(G.hole2_4050, undefined, t202471, uint32_t(4)); });
(void)({ const Value t202473 = P15_91665; ({ const Value t202474[] = {TX(9012), Value(0.5), TX(2576), Value(0.7)}; invoke(t202473, NM(204), SITE(134546), t202474, uint32_t(4)); }); });
return undefined;
}
// nose 120116
Value w15311(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91674 = c[0]; 
(void)f4912(P15_91674, TX(9020), Value(54.0), Value(74.0), Value(62.0), Value(63.0), 6.2, listed({Value(104.0), Value(116.0), Value(123.0)}));
(void)({ const Value t202530 = P15_91674; ({ const Value t202531[] = {({ const Value t202532[] = {Value(74.5), Value(65.4), Value(3.2)}; call(G.ov2_4026, undefined, t202532, uint32_t(3)); }), Value(0.5), TX(2603), Value(0.8)}; invoke(t202530, NM(570), SITE(134565), t202531, uint32_t(4)); }); });
(void)({ const Value t202533 = P15_91674; ({ const Value t202534[] = {TX(1937), TX(9021)}; invoke(t202533, NM(287), SITE(134566), t202534, uint32_t(2)); }); });
Value d_91675 = ({ const Value t202535[] = {Value(55.0), Value(40.0), Value(64.0), Value(46.0), Value(3.0), Value(0.6), Value(1.0)}; call(G.pan2_4027, undefined, t202535, uint32_t(7)); });
(void)({ const Value t202536[] = {P15_91674, d_91675, Value(55.0), Value(65.0)}; call(G.hole2_4050, undefined, t202536, uint32_t(4)); });
(void)({ const Value t202537[] = {P15_91674, Value(56.0), Value(64.0), Value(2.0), Value(40.0), Value(44.0)}; call(G.slats_4049, undefined, t202537, uint32_t(6)); });
(void)({ const Value t202538[] = {P15_91674, ({ const Value t202539[] = {Value(24.0), Value(40.0), Value(33.0), Value(46.0), Value(3.0)}; call(G.pan2_4027, undefined, t202539, uint32_t(5)); }), Value(24.0), Value(33.0)}; call(G.hole2_4050, undefined, t202538, uint32_t(4)); });
(void)({ const Value t202540 = P15_91674; ({ const Value t202541[] = {({ const Value t202542[] = {Value(66.0), Value(32.0), Value(6.4), Value(4.6)}; call(G.ov2_4026, undefined, t202542, uint32_t(4)); }), TX(242)}; invoke(t202540, NM(127), SITE(134567), t202541, uint32_t(2)); }); });
(void)f4922(P15_91674, 66.0, 32.0, 3.5);
return undefined;
}
// lid 120332
Value w15326(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91707 = c[0]; 
(void)({ const Value t202719 = P15_91707; ({ const Value t202720[] = {({ const Value t202721[] = {Value(92.0), Value(87.0), Value(102.0), Value(76.0), Value(5.0), Value(1.0), Value(0.0)}; call(G.pan2_4027, undefined, t202721, uint32_t(7)); }), Value(90.0), Value(102.0), listed({listed({Value(0.0), TX(289), Value(0.1)}), listed({Value(0.4), TX(289), Value(0.6)}), listed({Value(1.0), TX(289), Value(0.15)})})}; invoke(t202719, NM(266), SITE(134618), t202720, uint32_t(4)); }); });
return undefined;
}
// first 121352
Value w15400(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91884 = c[0]; Value back5_91885 = c[1]; 
Value t_91886 = TX(9118);
if (truthy(back5_91885)) {
(void)({ const Value t203842[] = {P15_91884, Value(80.0), Value(140.0), Value(20.0), Value(16.0), TX(2581), Value(true)}; call(G.ears2_4041, undefined, t203842, uint32_t(7)); });
}
(void)({ const Value t203843 = P15_91884; ({ const Value t203844[] = {TX(9119), Value(2.6), TX(2581), Value(1.0)}; invoke(t203843, NM(570), SITE(134941), t203844, uint32_t(4)); }); });
Value men_91887 = (truthy(back5_91885) ? listed({listed({Value((-46.0)), Value(200.0), listed({Value(120.0), Value(104.0), Value(74.0)})}), listed({Value(2.0), Value(203.0), listed({Value(92.0), Value(104.0), Value(84.0)})}), listed({Value(48.0), Value(199.0), listed({Value(150.0), Value(132.0), Value(100.0)})})}) : listed({listed({Value((-46.0)), Value(186.0), listed({Value(96.0), Value(106.0), Value(84.0)}), Value(0.0)}), listed({Value(44.0), Value(184.0), listed({Value(122.0), Value(108.0), Value(78.0)}), Value(1.0)}), listed({Value((-2.0)), Value(206.0), listed({Value(150.0), Value(132.0), Value(100.0)}), Value(2.0)})}));
Value hats_91888 = listed({listed({Value(176.0), Value(158.0), Value(112.0)}), listed({Value(110.0), Value(104.0), Value(78.0)}), listed({Value(206.0), Value(196.0), Value(168.0)})});
(void)({ const Value t203845 = men_91887; ({ const Value t203846[] = {Value(function(w15401, "", 2, {P15_91884, back5_91885, hats_91888}, 2))}; invoke(t203845, NM(21), SITE(134942), t203846, uint32_t(1)); }); });
if (truthy(back5_91885)) {
for (Walk t203847(listed({Value((-46.0)), Value(2.0), Value(48.0)})); t203847.next();) { Value x_91894 = t203847.now();
{
(void)({ const Value t203848 = P15_91884; ({ const Value t203849[] = {({ const Value t203850[] = {Value((num(x_91894) - 22.0)), Value(136.0), add(x_91894, Value(22.0)), Value(182.0), Value(6.0)}; call(G.bx2_4025, undefined, t203850, uint32_t(5)); }), listed({Value(94.0), Value(72.0), Value(50.0)})}; invoke(t203848, NM(202), SITE(134943), t203849, uint32_t(2)); }); });
(void)({ const Value t203851 = P15_91884; ({ const Value t203852[] = {({ const Value t203853[] = {Value((num(x_91894) - 22.0)), Value(136.0), add(x_91894, Value(22.0)), Value(182.0), Value(6.0)}; call(G.bx2_4025, undefined, t203853, uint32_t(5)); }), Value(136.0), Value(182.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), TX(263), Value(0.08)})})}; invoke(t203851, NM(266), SITE(134944), t203852, uint32_t(4)); }); });
}
}
}
(void)({ const Value t203854 = P15_91884; ({ const Value t203855[] = {t_91886, listed({Value(150.0), Value(138.0), Value(104.0)})}; invoke(t203854, NM(202), SITE(134945), t203855, uint32_t(2)); }); });
(void)({ const Value t203856 = P15_91884; ({ const Value t203857[] = {t_91886, Value(256.0), Value(272.0), listed({listed({Value(0.0), TX(242), Value(0.45)}), listed({Value(0.6), TX(242), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t203856, NM(266), SITE(134946), t203857, uint32_t(4)); }); });
(void)({ const Value t203858 = P15_91884; ({ const Value t203859[] = {t_91886, Value(0.5), TX(242), Value(0.5)}; invoke(t203858, NM(204), SITE(134947), t203859, uint32_t(4)); }); });
return undefined;
}
// face 121599
Value w15419(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91931 = c[0]; 
(void)({ const Value t204189 = P15_91931; ({ const Value t204190[] = {({ const Value t204191[] = {Value((-126.0)), Value(62.0), Value(126.0), Value(86.0)}; call(G.bx2_4025, undefined, t204191, uint32_t(4)); }), TX(2632), Value(0.85)}; invoke(t204189, NM(202), SITE(135044), t204190, uint32_t(3)); }); });
return undefined;
}
// function 121668
Value w15430(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_91945 = c.fn->held_()[0];   
(void)({ const Value t204325 = P15_91945; ({ const Value t204326[] = {({ const Value t204327[] = {Value((-122.0)), Value(262.0), Value(122.0), Value(320.0)}; call(G.bx2_4025, undefined, t204327, uint32_t(4)); }), listed({Value(54.0), Value(78.0), Value(66.0)})}; invoke(t204325, NM(202), SITE(135082), t204326, uint32_t(2)); }); });
(void)({ const Value t204328 = P15_91945; ({ const Value t204329[] = {({ const Value t204330[] = {Value((-122.0)), Value(262.0), Value(122.0), Value(320.0)}; call(G.bx2_4025, undefined, t204330, uint32_t(4)); }), Value(262.0), Value(316.0), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.3), TX(242), Value(0.1)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t204328, NM(266), SITE(135083), t204329, uint32_t(4)); }); });
return undefined;
}
// sheets 121939
Value w15443(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91967 = c[0]; Value y_91968 = c[1]; Value t204494 = c[2]; if (t204494.undef()) t204494 = Value(88.0); Value x_91969 = t204494; Value t204495 = c[3]; if (t204495.undef()) t204495 = Value(46.0); Value w_91970 = t204495; 
Value d_91971 = ({ const Value t204496[] = {Value((num(x_91969) - (num(w_91970) / 2.0))), y_91968, add(x_91969, Value((num(w_91970) / 2.0))), add(y_91968, Value(17.0)), Value(1.0)}; call(G.bx2_4025, undefined, t204496, uint32_t(5)); });
(void)({ const Value t204497 = P15_91967; ({ const Value t204498[] = {d_91971, listed({Value(214.0), Value(178.0), Value(52.0)})}; invoke(t204497, NM(127), SITE(135123), t204498, uint32_t(2)); }); });
(void)({ const Value t204499 = P15_91967; ({ const Value t204500[] = {({ const Value t204501[] = {Value(((num(x_91969) - (num(w_91970) / 2.0)) + 1.4)), add(y_91968, Value(1.4)), Value((num(add(x_91969, Value((num(w_91970) / 2.0)))) - 1.4)), add(y_91968, Value(15.6)), Value(1.0)}; call(G.bx2_4025, undefined, t204501, uint32_t(5)); }), Value(2.6), listed({Value(168.0), Value(36.0), Value(30.0)}), Value(1.0)}; invoke(t204499, NM(570), SITE(135124), t204500, uint32_t(4)); }); });
(void)({ const Value t204502 = P15_91967; ({ const Value t204503[] = {d_91971, y_91968, add(y_91968, Value(17.0)), listed({listed({Value(0.0), TX(242), Value(0.25)}), listed({Value(1.0), TX(242), Value(0.0)})})}; invoke(t204502, NM(1869), SITE(135125), t204503, uint32_t(4)); }); });
return undefined;
}
// first 122128
Value w15464(const Call& c) { (void)c;     Value P15_92020 = c[0]; Value back5_92021 = c[1]; 
if (!truthy(back5_92021)) {
return undefined;
}
Value a2_92022 = TX(9154);
(void)({ const Value t204701 = P15_92020; ({ const Value t204702[] = {a2_92022, TX(387)}; invoke(t204701, NM(202), SITE(135183), t204702, uint32_t(2)); }); });
(void)({ const Value t204703 = P15_92020; ({ const Value t204704[] = {a2_92022, Value(280.0), Value(374.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), TX(263), Value(0.12)})})}; invoke(t204703, NM(266), SITE(135184), t204704, uint32_t(4)); }); });
(void)({ const Value t204705 = P15_92020; ({ const Value t204706[] = {a2_92022, Value(0.6), TX(2576), Value(0.6)}; invoke(t204705, NM(204), SITE(135185), t204706, uint32_t(4)); }); });
(void)({ const Value t204707 = P15_92020; ({ const Value t204708[] = {TX(9155), Value(4.0), TX(2602), Value(1.0)}; invoke(t204707, NM(204), SITE(135186), t204708, uint32_t(4)); }); });
return undefined;
}
// bare3 122805
Value w15503(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92141 = c[0]; Value t205275 = c[1]; if (t205275.undef()) t205275 = Value(96.0); Value h4_92142 = t205275; 
(void)({ const Value t205276 = P15_92141; ({ const Value t205277[] = {({ const Value t205278[] = {Value((-116.0)), Value(56.0), Value(116.0), Value(118.0), Value(4.0)}; call(G.bx2_4025, undefined, t205278, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t205276, NM(202), SITE(135369), t205277, uint32_t(2)); }); });
(void)({ const Value t205279 = P15_92141; ({ const Value t205280[] = {({ const Value t205281[] = {Value(56.0), Value(100.0), Value(120.0), Value(112.0), Value(6.0)}; call(G.bx2_4025, undefined, t205281, uint32_t(5)); }), TX(2603)}; invoke(t205279, NM(127), SITE(135370), t205280, uint32_t(2)); }); });
(void)({ const Value t205282 = P15_92141; ({ const Value t205283[] = {({ const Value t205284[] = {Value(0.0), Value(120.0), Value(46.0), Value(9.0)}; call(G.ov2_4026, undefined, t205284, uint32_t(4)); }), TX(2603)}; invoke(t205282, NM(202), SITE(135371), t205283, uint32_t(2)); }); });
(void)({ const Value t205285 = P15_92141; ({ const Value t205286[] = {({ const Value t205287[] = {Value((-6.0)), Value(108.0), Value(6.0), Value(124.0)}; call(G.bx2_4025, undefined, t205287, uint32_t(4)); }), TX(242)}; invoke(t205285, NM(202), SITE(135372), t205286, uint32_t(2)); }); });
(void)f4949(P15_92141, h4_92142, 118.0);
return undefined;
}
// back 123280
Value w15550(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92237 = c[0]; 
(void)({ const Value t205868 = P15_92237; ({ const Value t205869[] = {({ const Value t205870[] = {Value((-119.0)), Value(175.0), Value(119.0), Value(182.0), Value(2.0)}; call(G.bx2_4025, undefined, t205870, uint32_t(5)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t205868, NM(202), SITE(135553), t205869, uint32_t(2)); }); });
(void)({ const Value t205871 = P15_92237; ({ const Value t205872[] = {TX(9228), Value(0.7), TX(2576), Value(0.6)}; invoke(t205871, NM(204), SITE(135554), t205872, uint32_t(4)); }); });
Value e_92238 = ({ const Value t205873[] = {listed({Value((-20.0)), Value(168.0), Value(8.0)}), listed({Value(20.0), Value(168.0), Value(8.0)}), listed({Value(23.0), Value(214.0), Value(12.0)}), listed({Value(14.0), Value(230.0), Value(9.0)}), listed({Value((-14.0)), Value(230.0), Value(9.0)}), listed({Value((-23.0)), Value(214.0), Value(12.0)})}; call(G.pp_4024, undefined, t205873, uint32_t(6)); });
(void)({ const Value t205874 = P15_92237; ({ const Value t205875[] = {({ const Value t205876[] = {Value((-9.0)), Value(92.0), Value(9.0), Value(172.0), Value(3.0)}; call(G.bx2_4025, undefined, t205876, uint32_t(5)); }), listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t205874, NM(202), SITE(135555), t205875, uint32_t(2)); }); });
(void)({ const Value t205877 = P15_92237; ({ const Value t205878[] = {e_92238, listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t205877, NM(202), SITE(135556), t205878, uint32_t(2)); }); });
(void)({ const Value t205879 = P15_92237; ({ const Value t205880[] = {e_92238, Value(168.0), Value(230.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(0.6), TX(263), Value(0.04)}), listed({Value(1.0), TX(263), Value(0.26)})})}; invoke(t205879, NM(266), SITE(135557), t205880, uint32_t(4)); }); });
(void)({ const Value t205881 = P15_92237; ({ const Value t205882[] = {e_92238, Value(0.6), TX(242), Value(0.8)}; invoke(t205881, NM(204), SITE(135558), t205882, uint32_t(4)); }); });
(void)({ const Value t205883 = P15_92237; ({ const Value t205884[] = {({ const Value t205885[] = {Value((-21.0)), Value(188.0), Value(21.0), Value(193.0)}; call(G.bx2_4025, undefined, t205885, uint32_t(4)); }), TX(2619), Value(0.6)}; invoke(t205883, NM(202), SITE(135559), t205884, uint32_t(3)); }); });
(void)({ const Value t205886 = P15_92237; ({ const Value t205887[] = {({ const Value t205888[] = {listed({Value((-5.0)), Value(58.0), Value(3.0)}), listed({Value(5.0), Value(58.0), Value(3.0)}), listed({Value(9.0), Value(94.0), Value(2.0)}), listed({Value((-9.0)), Value(94.0), Value(2.0)})}; call(G.pp_4024, undefined, t205888, uint32_t(4)); }), listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t205886, NM(202), SITE(135560), t205887, uint32_t(2)); }); });
{ double i_92239 = 0.0;
for (; (i_92239 < 3.0); (i_92239 = (i_92239 + 1.0))) {
{
double a2_92240 = ((i_92239 * 2.094) + 0.5);
(void)({ const Value t205890 = P15_92237; ({ const Value t205891[] = {({ const Value t205892[] = {Value((9.0 * std::cos(a2_92240))), Value((72.0 + (9.0 * std::sin(a2_92240)))), Value(8.0), Value(5.6)}; call(G.ov2_4026, undefined, t205892, uint32_t(4)); }), TX(2602)}; invoke(t205890, NM(202), SITE(135561), t205891, uint32_t(2)); }); });
}
} }
(void)({ const Value t205893 = P15_92237; ({ const Value t205894[] = {({ const Value t205895[] = {Value(0.0), Value(72.0), Value(5.0)}; call(G.ov2_4026, undefined, t205895, uint32_t(3)); }), TX(2581)}; invoke(t205893, NM(202), SITE(135562), t205894, uint32_t(2)); }); });
(void)({ const Value t205896 = P15_92237; ({ const Value t205897[] = {({ const Value t205898[] = {Value((-112.0)), Value(47.0), Value(112.0), Value(59.0), Value(2.0)}; call(G.bx2_4025, undefined, t205898, uint32_t(5)); }), TX(2581)}; invoke(t205896, NM(202), SITE(135563), t205897, uint32_t(2)); }); });
(void)({ const Value t205899[] = {P15_92237, listed({listed({Value(86.0), Value(47.6)}), listed({Value(111.0), Value(47.6)}), listed({Value(111.0), Value(58.0)}), listed({Value(86.0), Value(58.0)})}), TX(9208), Value(false), Value(1.4)}; call(G.lam_7252, undefined, t205899, uint32_t(5)); });
(void)({ const Value t205900 = P15_92237; ({ const Value t205901[] = {Value((-56.0)), Value(53.0), Value(30.5), Value(11.0)}; invoke(t205900, NM(631), SITE(135564), t205901, uint32_t(4)); }); });
for (Walk t205902(listed({Value((-14.0)), Value(0.0), Value(14.0)})); t205902.next();) { Value x_92241 = t205902.now();
(void)({ const Value t205903 = P15_92237; ({ const Value t205904[] = {({ const Value t205905[] = {Value((num(x_92241) - 4.0)), Value(38.0), add(x_92241, Value(4.0)), Value(42.0), Value(1.0)}; call(G.bx2_4025, undefined, t205905, uint32_t(5)); }), TX(46)}; invoke(t205903, NM(202), SITE(135565), t205904, uint32_t(2)); }); });
}
return undefined;
}
// dash 124912
Value w15676(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92590 = c[0]; 
(void)({ const Value t207896 = P15_92590; ({ const Value t207897[] = {({ const Value t207898[] = {TX(9412)}; call(G.s_4156, undefined, t207898, uint32_t(1)); }), TX(2581)}; invoke(t207896, NM(202), SITE(136269), t207897, uint32_t(2)); }); });
(void)({ const Value t207899 = P15_92590; ({ const Value t207900[] = {({ const Value t207901[] = {TX(9413)}; call(G.s_4156, undefined, t207901, uint32_t(1)); }), Value((-30.0)), Value((-17.0)), listed({listed({Value(0.0), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(74.0), Value(79.0), Value(84.0)}), Value(0.95)})})}; invoke(t207899, NM(266), SITE(136270), t207900, uint32_t(4)); }); });
(void)({ const Value t207902 = P15_92590; ({ const Value t207903[] = {({ const Value t207904[] = {TX(9414)}; call(G.s_4156, undefined, t207904, uint32_t(1)); }), listed({Value(52.0), Value(54.0), Value(56.0)})}; invoke(t207902, NM(202), SITE(136271), t207903, uint32_t(2)); }); });
(void)({ const Value t207905 = P15_92590; ({ const Value t207906[] = {({ const Value t207907[] = {TX(9414)}; call(G.s_4156, undefined, t207907, uint32_t(1)); }), Value((-31.0)), Value((-22.6)), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(1.0), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(0.25)})})}; invoke(t207905, NM(266), SITE(136272), t207906, uint32_t(4)); }); });
(void)({ const Value t207908 = P15_92590; ({ const Value t207909[] = {({ const Value t207910[] = {TX(9415)}; call(G.s_4156, undefined, t207910, uint32_t(1)); }), Value(0.3), TX(242), Value(0.8)}; invoke(t207908, NM(204), SITE(136273), t207909, uint32_t(4)); }); });
(void)({ const Value t207911 = P15_92590; ({ const Value t207912[] = {({ const Value t207913[] = {TX(9416)}; call(G.s_4156, undefined, t207913, uint32_t(1)); }), TX(2619)}; invoke(t207911, NM(202), SITE(136274), t207912, uint32_t(2)); }); });
for (Walk t207914(listed({Value(28.6), Value(51.8)})); t207914.next();) { Value a2_92592 = t207914.now();
{
(void)({ const Value t207915 = P15_92590; ({ const Value t207916[] = {({ const Value t207917[] = {glue({a2_92592, TX(9417), add(a2_92592, Value(21.8)), TX(9417), add(a2_92592, Value(21.2)), TX(9418), add(a2_92592, Value(1.0)), TX(9419)})}; call(G.s_4156, undefined, t207917, uint32_t(1)); }), TX(242)}; invoke(t207915, NM(202), SITE(136275), t207916, uint32_t(2)); }); });
{ double y_92593 = (-34.2);
for (; (y_92593 > (-41.0)); (void)(y_92593 = (y_92593 - 2.0))) {
(void)({ const Value t207919 = P15_92590; ({ const Value t207920[] = {glue({TX(260), add(a2_92592, Value(0.8)), TX(1), Value(y_92593), TX(241), add(a2_92592, Value(21.0)), TX(1), Value(y_92593)}), Value(0.4), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.9)}; invoke(t207919, NM(204), SITE(136276), t207920, uint32_t(4)); }); });
} }
}
}
(void)({ const Value t207921 = P15_92590; ({ const Value t207922[] = {({ const Value t207923[] = {TX(9420)}; call(G.s_4156, undefined, t207923, uint32_t(1)); }), TX(242)}; invoke(t207921, NM(202), SITE(136277), t207922, uint32_t(2)); }); });
(void)({ const Value t207924 = P15_92590; ({ const Value t207925[] = {({ const Value t207926[] = {Value(51.0), Value((-50.4)), Value(20.0), Value(5.0), Value(0.4)}; call(G.box5_4160, undefined, t207926, uint32_t(5)); }), listed({Value(18.0), Value(60.0), Value(66.0)})}; invoke(t207924, NM(202), SITE(136278), t207925, uint32_t(2)); }); });
(void)({ const Value t207927 = P15_92590; ({ const Value t207928[] = {({ const Value t207929[] = {TX(9421)}; call(G.s_4156, undefined, t207929, uint32_t(1)); }), listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t207927, NM(202), SITE(136279), t207928, uint32_t(2)); }); });
(void)({ const Value t207930 = P15_92590; ({ const Value t207931[] = {({ const Value t207932[] = {Value((-37.0)), Value((-34.0)), Value(7.0)}; call(G.ring4_4159, undefined, t207932, uint32_t(3)); }), TX(2619)}; invoke(t207930, NM(202), SITE(136280), t207931, uint32_t(2)); }); });
(void)({ const Value t207933 = P15_92590; ({ const Value t207934[] = {({ const Value t207935[] = {Value((-37.0)), Value((-34.0)), Value(6.0)}; call(G.ring4_4159, undefined, t207935, uint32_t(3)); }), TX(242)}; invoke(t207933, NM(202), SITE(136281), t207934, uint32_t(2)); }); });
for (Walk t207936(listed({Value((-31.0)), Value((-34.0)), Value((-37.0))})); t207936.next();) { Value y_92594 = t207936.now();
(void)({ const Value t207937 = P15_92590; ({ const Value t207938[] = {glue({TX(260), Value(((-37.0) - std::sqrt((33.0 - Jpow(num(add(y_92594, Value(34.0))), 2.0))))), TX(1), y_92594, TX(9422), Value(((-37.0) + std::sqrt((33.0 - Jpow(num(add(y_92594, Value(34.0))), 2.0)))))}), Value(0.5), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.9)}; invoke(t207937, NM(204), SITE(136282), t207938, uint32_t(4)); }); });
}
Value F7_92591 = ({ const Value t207939[] = {TX(9423)}; call(G.m_4157, undefined, t207939, uint32_t(1)); });
(void)({ const Value t207940 = P15_92590; ({ const Value t207941[] = {F7_92591, TX(2581)}; invoke(t207940, NM(202), SITE(136283), t207941, uint32_t(2)); }); });
(void)({ const Value t207942 = P15_92590; ({ const Value t207943[] = {F7_92591, Value((-38.0)), Value((-14.0)), listed({listed({Value(0.0), listed({Value(96.0), Value(102.0), Value(106.0)})}), listed({Value(0.5), listed({Value(140.0), Value(146.0), Value(150.0)})}), listed({Value(1.0), listed({Value(196.0), Value(201.0), Value(204.0)})})})}; invoke(t207942, NM(266), SITE(136284), t207943, uint32_t(4)); }); });
(void)({ const Value t207944 = P15_92590; ({ const Value t207945[] = {F7_92591, Value(0.4), TX(242), Value(0.6)}; invoke(t207944, NM(204), SITE(136285), t207945, uint32_t(4)); }); });
(void)({ const Value t207946 = P15_92590; ({ const Value t207947[] = {({ const Value t207948[] = {TX(9424)}; call(G.s_4156, undefined, t207948, uint32_t(1)); }), TX(242)}; invoke(t207946, NM(127), SITE(136286), t207947, uint32_t(2)); }); });
(void)({ const Value t207949 = P15_92590; ({ const Value t207950[] = {({ const Value t207951[] = {TX(9425)}; call(G.s_4156, undefined, t207951, uint32_t(1)); }), listed({Value(26.0), Value(34.0), Value(38.0)})}; invoke(t207949, NM(202), SITE(136287), t207950, uint32_t(2)); }); });
(void)({ const Value t207952 = P15_92590; ({ const Value t207953[] = {({ const Value t207954[] = {TX(9426)}; call(G.s_4156, undefined, t207954, uint32_t(1)); }), TX(242)}; invoke(t207952, NM(202), SITE(136288), t207953, uint32_t(2)); }); });
(void)({ const Value t207955 = P15_92590; ({ const Value t207956[] = {({ const Value t207957[] = {TX(9427)}; call(G.s_4156, undefined, t207957, uint32_t(1)); }), TX(242)}; invoke(t207955, NM(202), SITE(136289), t207956, uint32_t(2)); }); });
(void)({ const Value t207958 = P15_92590; ({ const Value t207959[] = {({ const Value t207960[] = {TX(9428)}; call(G.s_4156, undefined, t207960, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t207958, NM(202), SITE(136290), t207959, uint32_t(2)); }); });
return undefined;
}
// bonnet 125066
Value w15680(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92621 = c[0]; 
Value d_92622 = ({ const Value t208219[] = {TX(9488)}; call(G.s_4156, undefined, t208219, uint32_t(1)); });
(void)({ const Value t208220 = P15_92621; ({ const Value t208221[] = {d_92622}; invoke(t208220, NM(202), SITE(136377), t208221, uint32_t(1)); }); });
(void)({ const Value t208222 = P15_92621; ({ const Value t208223[] = {d_92622, Value((-30.0)), Value((-14.0)), listed({listed({Value(0.0), TX(356), Value(0.5)}), listed({Value(0.55), TX(289), Value(0.06)}), listed({Value(1.0), TX(289), Value(0.52)})})}; invoke(t208222, NM(266), SITE(136378), t208223, uint32_t(4)); }); });
(void)({ const Value t208224 = P15_92621; ({ const Value t208225[] = {({ const Value t208226[] = {TX(9489)}; call(G.s_4156, undefined, t208226, uint32_t(1)); }), Value(0.35), TX(2576), Value(0.4)}; invoke(t208224, NM(204), SITE(136379), t208225, uint32_t(4)); }); });
(void)({ const Value t208227 = P15_92621; ({ const Value t208228[] = {({ const Value t208229[] = {TX(9490)}; call(G.s_4156, undefined, t208229, uint32_t(1)); }), Value(0.35), TX(2576), Value(0.4)}; invoke(t208227, NM(204), SITE(136380), t208228, uint32_t(4)); }); });
return undefined;
}
// front 128334
Value w15816(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93469 = c[0]; 
(void)({ const Value t214987 = P15_93469; ({ const Value t214988[] = {({ const Value t214989[] = {Value((-54.0)), Value(20.0), Value(108.0), Value(14.0)}; call(G.box6_4186, undefined, t214989, uint32_t(4)); }), TX(242)}; invoke(t214987, NM(202), SITE(138681), t214988, uint32_t(2)); }); });
(void)({ const Value t214990 = P15_93469; ({ const Value t214991[] = {Value(60.4), Value(28.5), Value(14.4)}; invoke(t214990, NM(719), SITE(138682), t214991, uint32_t(3)); }); });
Value b_93470 = ({ const Value t214992[] = {TX(10795)}; call(G.half2_4181, undefined, t214992, uint32_t(1)); });
(void)({ const Value t214993[] = {P15_93469, b_93470, Value(146.0), Value(20.0), Value(143.0), Value(91.0)}; call(G.paint2_4188, undefined, t214993, uint32_t(6)); });
(void)({ const Value t214994 = P15_93469; ({ const Value t214995[] = {({ const Value t214996[] = {TX(10796)}; call(G.half2_4181, undefined, t214996, uint32_t(1)); }), Value(128.0), Value(143.0), listed({listed({Value(0.0), TX(356), Value(0.3)}), listed({Value(0.25), TX(289), Value(0.08)}), listed({Value(1.0), TX(289), Value(0.55)})})}; invoke(t214994, NM(266), SITE(138683), t214995, uint32_t(4)); }); });
(void)({ const Value t214997 = P15_93469; ({ const Value t214998[] = {({ const Value t214999[] = {TX(10797)}; call(G.arch2_4182, undefined, t214999, uint32_t(1)); }), Value(0.7), TX(363), Value(0.55)}; invoke(t214997, NM(204), SITE(138684), t214998, uint32_t(4)); }); });
(void)({ const Value t215000[] = {P15_93469, ({ const Value t215001[] = {TX(10798)}; call(G.half2_4181, undefined, t215001, uint32_t(1)); }), ({ const Value t215002[] = {TX(10799)}; call(G.half2_4181, undefined, t215002, uint32_t(1)); }), Value(99.0), Value(129.0)}; call(G.pane6_4190, undefined, t215000, uint32_t(5)); });
(void)({ const Value t215003 = P15_93469; ({ const Value t215004[] = {({ const Value t215005[] = {TX(10800)}; call(G.run4_4184, undefined, t215005, uint32_t(1)); }), Value(0.9), TX(242), Value(0.9)}; invoke(t215003, NM(204), SITE(138685), t215004, uint32_t(4)); }); });
(void)({ const Value t215006 = P15_93469; ({ const Value t215007[] = {({ const Value t215008[] = {TX(10801)}; call(G.run4_4184, undefined, t215008, uint32_t(1)); }), Value(0.9), TX(242), Value(0.9)}; invoke(t215006, NM(204), SITE(138686), t215007, uint32_t(4)); }); });
(void)({ const Value t215009 = P15_93469; ({ const Value t215010[] = {({ const Value t215011[] = {TX(10802)}; call(G.half2_4181, undefined, t215011, uint32_t(1)); }), Value(70.0), Value(99.0), listed({listed({Value(0.0), TX(289), Value(0.12)}), listed({Value(0.5), TX(289), Value(0.16)}), listed({Value(1.0), TX(289), Value(0.46)})})}; invoke(t215009, NM(266), SITE(138687), t215010, uint32_t(4)); }); });
(void)({ const Value t215012 = P15_93469; ({ const Value t215013[] = {({ const Value t215014[] = {TX(10803)}; call(G.arch2_4182, undefined, t215014, uint32_t(1)); }), Value(0.5), TX(2576), Value(0.7)}; invoke(t215012, NM(204), SITE(138688), t215013, uint32_t(4)); }); });
(void)({ const Value t215015 = P15_93469; ({ const Value t215016[] = {({ const Value t215017[] = {TX(10804)}; call(G.run4_4184, undefined, t215017, uint32_t(1)); }), Value(0.45), TX(2576), Value(0.6)}; invoke(t215015, NM(570), SITE(138689), t215016, uint32_t(4)); }); });
(void)({ const Value t215018 = P15_93469; ({ const Value t215019[] = {({ const Value t215020[] = {TX(10805)}; call(G.arch2_4182, undefined, t215020, uint32_t(1)); }), Value(0.5), TX(2576), Value(0.8)}; invoke(t215018, NM(204), SITE(138690), t215019, uint32_t(4)); }); });
(void)({ const Value t215021 = P15_93469; ({ const Value t215022[] = {({ const Value t215023[] = {TX(10806)}; call(G.shut_4183, undefined, t215023, uint32_t(1)); }), Value(80.0), Value(89.0), listed({listed({Value(0.0), TX(289), Value(0.0)}), listed({Value(1.0), TX(289), Value(0.5)})})}; invoke(t215021, NM(1869), SITE(138691), t215022, uint32_t(4)); }); });
(void)({ const Value t215024 = P15_93469; ({ const Value t215025[] = {({ const Value t215026[] = {TX(10807)}; call(G.half2_4181, undefined, t215026, uint32_t(1)); }), Value(44.0), Value(69.0), listed({listed({Value(0.0), TX(356), Value(0.3)}), listed({Value(1.0), TX(356), Value(0.06)})})}; invoke(t215024, NM(266), SITE(138692), t215025, uint32_t(4)); }); });
(void)({ const Value t215027 = P15_93469; ({ const Value t215028[] = {({ const Value t215029[] = {TX(10807)}; call(G.half2_4181, undefined, t215029, uint32_t(1)); }), Value(0.35), TX(2576), Value(0.45)}; invoke(t215027, NM(204), SITE(138693), t215028, uint32_t(4)); }); });
(void)({ const Value t215030 = P15_93469; ({ const Value t215031[] = {({ const Value t215032[] = {TX(10808)}; call(G.half2_4181, undefined, t215032, uint32_t(1)); }), Value(47.0), Value(66.0), listed({listed({Value(0.0), listed({Value(122.0), Value(128.0), Value(132.0)})}), listed({Value(1.0), listed({Value(190.0), Value(196.0), Value(200.0)})})})}; invoke(t215030, NM(266), SITE(138694), t215031, uint32_t(4)); }); });
(void)({ const Value t215033 = P15_93469; ({ const Value t215034[] = {({ const Value t215035[] = {TX(10809)}; call(G.half2_4181, undefined, t215035, uint32_t(1)); }), TX(242)}; invoke(t215033, NM(202), SITE(138695), t215034, uint32_t(2)); }); });
{ double y_93472 = 50.6;
for (; (y_93472 < 64.0); (void)(y_93472 = (y_93472 + 2.3))) {
(void)({ const Value t215037 = P15_93469; ({ const Value t215038[] = {glue({TX(260), ({ const Value t215039[] = {Value(((-45.6) + ((y_93472 - 50.0) * 0.2)))}; call(G.R_4177, undefined, t215039, uint32_t(1)); }), TX(1), ({ const Value t215040[] = {Value(y_93472)}; call(G.R_4177, undefined, t215040, uint32_t(1)); }), TX(9422), ({ const Value t215041[] = {Value((45.6 - ((y_93472 - 50.0) * 0.2)))}; call(G.R_4177, undefined, t215041, uint32_t(1)); })}), Value(0.8), listed({Value(158.0), Value(164.0), Value(168.0)}), Value(0.8)}; invoke(t215037, NM(204), SITE(138696), t215038, uint32_t(4)); }); });
} }
{ double x_93473 = 5.6;
for (; (x_93473 < 44.0); (void)(x_93473 = (x_93473 + 5.6))) {
(void)({ const Value t215043 = P15_93469; ({ const Value t215044[] = {glue({TX(260), ({ const Value t215045[] = {Value(x_93473)}; call(G.R_4177, undefined, t215045, uint32_t(1)); }), TX(10810), ({ const Value t215046[] = {Value((x_93473 * 0.97))}; call(G.R_4177, undefined, t215046, uint32_t(1)); }), TX(10811)}), Value(0.5), listed({Value(158.0), Value(164.0), Value(168.0)}), Value(0.7)}; invoke(t215043, NM(570), SITE(138697), t215044, uint32_t(4)); }); });
} }
(void)({ const Value t215047 = P15_93469; ({ const Value t215048[] = {({ const Value t215049[] = {Value(60.0), Value(71.4), Value(11.6)}; call(G.ov3_4185, undefined, t215049, uint32_t(3)); }), TX(289), Value(0.3)}; invoke(t215047, NM(127), SITE(138698), t215048, uint32_t(3)); }); });
(void)({ const Value t215050 = P15_93469; ({ const Value t215051[] = {({ const Value t215052[] = {Value(60.0), Value(71.4), Value(11.5)}; call(G.ov3_4185, undefined, t215052, uint32_t(3)); }), Value(0.4), TX(2576), Value(0.55)}; invoke(t215050, NM(570), SITE(138699), t215051, uint32_t(4)); }); });
(void)({ const Value t215053 = P15_93469; ({ const Value t215054[] = {({ const Value t215055[] = {Value(60.0), Value(71.4), Value(10.2)}; call(G.ov3_4185, undefined, t215055, uint32_t(3)); }), Value(61.0), Value(82.0), listed({listed({Value(0.0), listed({Value(120.0), Value(126.0), Value(130.0)})}), listed({Value(1.0), TX(363)})})}; invoke(t215053, NM(1869), SITE(138700), t215054, uint32_t(4)); }); });
(void)({ const Value t215056 = P15_93469; ({ const Value t215057[] = {({ const Value t215058[] = {Value(60.0), Value(71.4), Value(10.2)}; call(G.ov3_4185, undefined, t215058, uint32_t(3)); }), Value(0.35), TX(242), Value(0.5)}; invoke(t215056, NM(570), SITE(138701), t215057, uint32_t(4)); }); });
(void)({ const Value t215059 = P15_93469; ({ const Value t215060[] = {TX(212), ({ const Value t215061[] = {Value(60.0), Value(71.4), Value(8.9)}; call(G.ov3_4185, undefined, t215061, uint32_t(3)); }), listed({Value(142.0), Value(150.0), Value(154.0)})}; invoke(t215059, NM(287), SITE(138702), t215060, uint32_t(3)); }); });
(void)({ const Value t215062 = P15_93469; ({ const Value t215063[] = {({ const Value t215064[] = {Value(60.0), Value(71.4), Value(8.9)}; call(G.ov3_4185, undefined, t215064, uint32_t(3)); }), Value(62.0), Value(80.0), listed({listed({Value(0.0), TX(242), Value(0.26)}), listed({Value(0.6), TX(242), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t215062, NM(1869), SITE(138703), t215063, uint32_t(4)); }); });
for (Walk t215065(listed({Value(54.0), Value(57.0), Value(60.0), Value(63.0), Value(66.0)})); t215065.next();) { Value x_93474 = t215065.now();
(void)({ const Value t215066 = P15_93469; ({ const Value t215067[] = {glue({TX(260), x_93474, TX(1), ({ const Value t215068[] = {Value((71.4 - std::sqrt((75.0 - Jpow((num(x_93474) - 60.0), 2.0)))))}; call(G.R_4177, undefined, t215068, uint32_t(1)); }), TX(9759), ({ const Value t215069[] = {Value((71.4 + std::sqrt((75.0 - Jpow((num(x_93474) - 60.0), 2.0)))))}; call(G.R_4177, undefined, t215069, uint32_t(1)); })}), Value(0.22), TX(2581), Value(0.4)}; invoke(t215066, NM(570), SITE(138704), t215067, uint32_t(4)); }); });
}
(void)({ const Value t215070 = P15_93469; ({ const Value t215071[] = {({ const Value t215072[] = {Value(54.0), Value(48.0), Value(11.6), Value(7.2), Value(0.9)}; call(G.box6_4186, undefined, t215072, uint32_t(5)); }), TX(242), Value(0.85)}; invoke(t215070, NM(127), SITE(138705), t215071, uint32_t(3)); }); });
(void)({ const Value t215073 = P15_93469; ({ const Value t215074[] = {TX(1937), ({ const Value t215075[] = {Value(55.0), Value(49.0), Value(9.6), Value(5.2), Value(0.5)}; call(G.box6_4186, undefined, t215075, uint32_t(5)); }), listed({Value(204.0), Value(116.0), Value(40.0)})}; invoke(t215073, NM(287), SITE(138706), t215074, uint32_t(3)); }); });
Value u_93471 = ({ const Value t215076[] = {TX(10792)}; call(G.half2_4181, undefined, t215076, uint32_t(1)); });
(void)({ const Value t215077 = P15_93469; ({ const Value t215078[] = {u_93471, Value(30.0), Value(43.0), listed({listed({Value(0.0), TX(242)}), listed({Value(0.55), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(0.85), listed({Value(82.0), Value(87.0), Value(90.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(65.0)})})})}; invoke(t215077, NM(266), SITE(138707), t215078, uint32_t(4)); }); });
(void)({ const Value t215079 = P15_93469; ({ const Value t215080[] = {u_93471, Value(0.4), TX(242), Value(0.7)}; invoke(t215079, NM(204), SITE(138708), t215080, uint32_t(4)); }); });
(void)({ const Value t215081 = P15_93469; ({ const Value t215082[] = {({ const Value t215083[] = {TX(10793)}; call(G.arch2_4182, undefined, t215083, uint32_t(1)); }), Value(0.4), TX(242), Value(0.6)}; invoke(t215081, NM(204), SITE(138709), t215082, uint32_t(4)); }); });
(void)({ const Value t215084 = P15_93469; ({ const Value t215085[] = {Value(0.0), Value(32.6), Value(52.0), Value(11.0)}; invoke(t215084, NM(631), SITE(138710), t215085, uint32_t(4)); }); });
(void)({ const Value t215086 = P15_93469; ({ const Value t215087[] = {({ const Value t215088[] = {TX(10812)}; call(G.run4_4184, undefined, t215088, uint32_t(1)); }), Value(0.55), TX(2576), Value(0.65)}; invoke(t215086, NM(570), SITE(138711), t215087, uint32_t(4)); }); });
return undefined;
}
// dash 130148
Value w15889(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93862 = c[0]; 
(void)({ const Value t218190 = P15_93862; ({ const Value t218191[] = {TX(11414), listed({Value(34.0), Value(35.0), Value(37.0)})}; invoke(t218190, NM(202), SITE(139844), t218191, uint32_t(2)); }); });
(void)({ const Value t218192 = P15_93862; ({ const Value t218193[] = {TX(11415), Value((-24.0)), Value((-13.0)), listed({listed({Value(0.0), TX(242), Value(0.0)}), listed({Value(1.0), listed({Value(104.0), Value(106.0), Value(108.0)}), Value(0.7)})})}; invoke(t218192, NM(266), SITE(139845), t218193, uint32_t(4)); }); });
Value A3_93863 = TX(11416); Value M7_93864 = listed({listed({Value(0.0), listed({Value(112.0), Value(116.0), Value(119.0)})}), listed({Value(0.5), listed({Value(146.0), Value(150.0), Value(152.0)})}), listed({Value(1.0), listed({Value(122.0), Value(126.0), Value(129.0)})})});
(void)({ const Value t218194 = P15_93862; ({ const Value t218195[] = {A3_93863, Value((-36.0)), Value((-18.0)), M7_93864}; invoke(t218194, NM(266), SITE(139846), t218195, uint32_t(4)); }); });
(void)({ const Value t218196 = P15_93862; ({ const Value t218197[] = {A3_93863, Value(0.6), TX(2619), Value(0.8)}; invoke(t218196, NM(204), SITE(139847), t218197, uint32_t(4)); }); });
(void)({ const Value t218198[] = {P15_93862, Value(41.0), Value((-26.0)), Value(22.0), Value(5.6), Value(4.0), TX(2619)}; call(G.slats2_4261, undefined, t218198, uint32_t(7)); });
(void)({ const Value t218199 = P15_93862; ({ const Value t218200[] = {TX(11417), Value((-35.0)), Value((-20.0)), M7_93864}; invoke(t218199, NM(266), SITE(139848), t218200, uint32_t(4)); }); });
(void)({ const Value t218201 = P15_93862; ({ const Value t218202[] = {TX(11418), Value(0.6), TX(2619), Value(0.7)}; invoke(t218201, NM(204), SITE(139849), t218202, uint32_t(4)); }); });
(void)({ const Value t218203 = P15_93862; ({ const Value t218204[] = {TX(11419), listed({Value(26.0), Value(27.0), Value(29.0)})}; invoke(t218203, NM(202), SITE(139850), t218204, uint32_t(2)); }); });
(void)({ const Value t218205 = P15_93862; ({ const Value t218206[] = {TX(11420), listed({Value(30.0), Value(31.0), Value(33.0)})}; invoke(t218205, NM(202), SITE(139851), t218206, uint32_t(2)); }); });
(void)({ const Value t218207 = P15_93862; ({ const Value t218208[] = {TX(11421), Value(0.7), TX(2619), Value(0.7)}; invoke(t218207, NM(204), SITE(139852), t218208, uint32_t(4)); }); });
(void)({ const Value t218209 = P15_93862; ({ const Value t218210[] = {({ const Value t218211[] = {Value(41.0), Value((-35.6)), Value(18.0), Value(5.0), Value(0.6)}; call(G.box7_4235, undefined, t218211, uint32_t(5)); }), TX(242)}; invoke(t218209, NM(202), SITE(139853), t218210, uint32_t(2)); }); });
(void)({ const Value t218212 = P15_93862; ({ const Value t218213[] = {({ const Value t218214[] = {Value(41.0), Value((-35.2)), Value(9.6), Value(2.2), Value(0.3)}; call(G.box7_4235, undefined, t218214, uint32_t(5)); }), listed({Value(116.0), Value(128.0), Value(120.0)})}; invoke(t218212, NM(202), SITE(139854), t218213, uint32_t(2)); }); });
for (Walk t218215(listed({Value(33.6), Value(48.4)})); t218215.next();) { Value x_93865 = t218215.now();
{
(void)({ const Value t218216 = P15_93862; ({ const Value t218217[] = {({ const Value t218218[] = {x_93865, Value((-35.6)), Value(1.7)}; call(G.ell_4234, undefined, t218218, uint32_t(3)); }), TX(2619)}; invoke(t218216, NM(202), SITE(139855), t218217, uint32_t(2)); }); });
(void)({ const Value t218219 = P15_93862; ({ const Value t218220[] = {({ const Value t218221[] = {x_93865, Value((-35.6)), Value(0.8)}; call(G.ell_4234, undefined, t218221, uint32_t(3)); }), TX(2603)}; invoke(t218219, NM(202), SITE(139856), t218220, uint32_t(2)); }); });
}
}
(void)({ const Value t218222 = P15_93862; ({ const Value t218223[] = {({ const Value t218224[] = {Value(41.0), Value((-47.0)), Value(16.0), Value(13.0), Value(0.6)}; call(G.box7_4235, undefined, t218224, uint32_t(5)); }), TX(242), Value(0.8)}; invoke(t218222, NM(202), SITE(139857), t218223, uint32_t(3)); }); });
{ double x_93866 = 34.6;
for (; (x_93866 < 48.0); (void)(x_93866 = (x_93866 + 1.6))) {
(void)({ const Value t218226 = P15_93862; ({ const Value t218227[] = {glue({TX(260), Value(x_93866), TX(11422)}), Value(0.4), TX(2603), Value(0.6)}; invoke(t218226, NM(204), SITE(139858), t218227, uint32_t(4)); }); });
} }
(void)({ const Value t218228[] = {P15_93862, Value(51.0), Value(18.6), Value(27.0), Value(7.0)}; call(G.mirror7_4240, undefined, t218228, uint32_t(5)); });
return undefined;
}
// sec3 130854
Value w15922(const Call& c) { (void)c;     Value p_94060 = c[0]; 
return ({ const Value t219390 = p_94060; ({ const Value t219391[] = {Value(function(w15923, "", 1, {}, 2))}; invoke(t219390, NM(16), SITE(140328), t219391, uint32_t(1)); }); });
}
// bonnet 135084
Value w16091(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95138 = c[0]; 
Value d_95139 = ({ const Value t226881[] = {TX(13130)}; call(G.shut_4183, undefined, t226881, uint32_t(1)); });
(void)({ const Value t226882 = P15_95138; ({ const Value t226883[] = {d_95139}; invoke(t226882, NM(202), SITE(143172), t226883, uint32_t(1)); }); });
(void)({ const Value t226884 = P15_95138; ({ const Value t226885[] = {d_95139, Value((-36.0)), Value((-20.6)), listed({listed({Value(0.0), TX(356), Value(0.5)}), listed({Value(0.55), TX(289), Value(0.06)}), listed({Value(1.0), TX(289), Value(0.55)})})}; invoke(t226884, NM(266), SITE(143173), t226885, uint32_t(4)); }); });
(void)({ const Value t226886 = P15_95138; ({ const Value t226887[] = {({ const Value t226888[] = {TX(13131)}; call(G.run4_4184, undefined, t226888, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.6)}; invoke(t226886, NM(204), SITE(143174), t226887, uint32_t(4)); }); });
(void)({ const Value t226889 = P15_95138; ({ const Value t226890[] = {({ const Value t226891[] = {TX(13132)}; call(G.run4_4184, undefined, t226891, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.6)}; invoke(t226889, NM(204), SITE(143175), t226890, uint32_t(4)); }); });
for (Walk t226892(listed({Value(6.0), Value(42.0)})); t226892.next();) { Value x_95140 = t226892.now();
{
(void)({ const Value t226893 = P15_95138; ({ const Value t226894[] = {({ const Value t226895[] = {glue({Value((num(x_95140) - 4.0)), TX(13133), add(x_95140, Value(4.0)), TX(13133), add(x_95140, Value(1.0)), TX(13134), x_95140, TX(13135), Value((num(x_95140) - 1.0)), TX(13136)})}; call(G.shut_4183, undefined, t226895, uint32_t(1)); }), TX(242), Value(0.85)}; invoke(t226893, NM(202), SITE(143176), t226894, uint32_t(3)); }); });
}
}
return undefined;
}
// function 135547
Value w16113(const Call& c) { (void)c;   const Value h4_95260 = c.fn->held_()[0];  Value n3_95261 = c[0]; 
return ({ const Value t227796[] = {({ const Value t227797 = h4_95260; ({ const Value t227798[] = {n3_95261, add(n3_95261, Value(2.0))}; invoke(t227797, NM(232), SITE(143482), t227798, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(687), SITE(143481)), undefined, t227796, uint32_t(2)); });
}
// draw 136288
Value w16156(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95562 = c[0]; Value L3_95563 = c[1]; Value X_95564 = c[2]; 
const Value t229173 = listOf(({ const Value t229172[] = {P15_95562, L3_95563, X_95564, made(SHAPE(2154), {Value(0.78), Value(0.7), Value(14.0), Value(18.0), Value(8.0)})}; call(G.gap2_4355, undefined, t229172, uint32_t(4)); })); Value x_95565 = element(t229173, 0.0); Value y_95566 = element(t229173, 1.0);
(void)({ const Value t229174[] = {P15_95562, ({ const Value t229175[] = {Value((num(x_95565) * 0.44)), Value(0.0), Value((num(x_95565) * 0.3)), Value((num(y_95566) - 4.0)), Value(4.0)}; call(G.between4_4366, undefined, t229175, uint32_t(5)); }), Value(0.0), y_95566, Value(0.1)}; call(G.raise_4358, undefined, t229174, uint32_t(5)); });
(void)({ const Value t229176[] = {P15_95562, ({ const Value t229177[] = {Value((num(x_95565) * 0.44)), Value(0.0), Value((num(x_95565) * 0.3)), Value((num(y_95566) - 4.0)), Value(4.0)}; call(G.two7_4364, undefined, t229177, uint32_t(5)); }), Value(0.42), Value(1.3)}; call(G.fold_4357, undefined, t229176, uint32_t(4)); });
(void)({ const Value t229178[] = {P15_95562, Value((num(x_95565) * 0.6)), Value((num(x_95565) * 0.52)), Value((num(y_95566) * 0.26)), Value((num(y_95566) * 0.92)), Value((-2.4)), Value((num(x_95565) * 0.24)), made(SHAPE(2155), {Value(4.0), Value(22.0), Value(10.0)})}; call(G.wing2_4353, undefined, t229178, uint32_t(8)); });
(void)({ const Value t229179[] = {P15_95562, Value((num(x_95565) * 1.16)), Value((num(x_95565) * 1.2)), Value(0.0), add(L3_95563, Value(20.0)), Value(4.0), Value(26.0), made(SHAPE(2150), {Value(3.0)})}; call(G.wing2_4353, undefined, t229179, uint32_t(8)); });
(void)({ const Value t229180[] = {P15_95562, listed({listed({Value(65.0), Value(42.0)}), listed({Value(68.0), Value(44.0)}), listed({Value(66.0), Value(50.0)}), listed({Value(58.0), Value(62.0)}), listed({Value(48.0), Value(71.0)}), listed({Value(44.0), Value(72.0)}), listed({Value(45.0), Value(68.0)}), listed({Value(54.0), Value(56.0)})}), made(SHAPE(2156), {Value(0.3)})}; call(G.hole3_4359, undefined, t229180, uint32_t(3)); });
return undefined;
}
// draw 136508
Value w16183(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95708 = c[0]; Value L3_95709 = c[1]; Value X_95710 = c[2]; 
const Value t229506 = listOf(({ const Value t229505[] = {P15_95708, L3_95709, X_95710, made(SHAPE(2154), {Value(0.88), Value(0.8), Value(7.0), Value(9.0), Value(5.0)})}; call(G.gap2_4355, undefined, t229505, uint32_t(4)); })); Value x_95711 = element(t229506, 0.0); Value y_95712 = element(t229506, 1.0);
(void)({ const Value t229507[] = {P15_95708, ({ const Value t229508[] = {Value((num(x_95711) * 0.84)), Value(0.0), Value((num(x_95711) * 0.36)), Value((num(y_95712) - 2.0))}; call(G.between4_4366, undefined, t229508, uint32_t(4)); }), Value(0.0), y_95712, Value(0.08)}; call(G.raise_4358, undefined, t229507, uint32_t(5)); });
(void)({ const Value t229509[] = {P15_95708, ({ const Value t229510[] = {Value((num(x_95711) * 0.84)), Value(0.0), Value((num(x_95711) * 0.36)), Value((num(y_95712) - 2.0))}; call(G.two7_4364, undefined, t229510, uint32_t(4)); }), Value(0.34)}; call(G.fold_4357, undefined, t229509, uint32_t(3)); });
for (Walk t229511(listed({Value((-1.0)), Value(1.0)})); t229511.next();) { Value s2_95713 = t229511.now();
(void)({ const Value t229512[] = {P15_95708, listed({listed({Value(((num(s2_95713) * num(x_95711)) * 0.05)), Value((num(L3_95709) * 0.42))}), listed({Value(((num(s2_95713) * num(x_95711)) * 0.46)), Value((num(L3_95709) * 0.36))}), listed({Value(((num(s2_95713) * num(x_95711)) * 0.4)), Value((num(L3_95709) * 0.56))}), listed({Value(((num(s2_95713) * num(x_95711)) * 0.05)), Value((num(L3_95709) * 0.6))})}), made(SHAPE(2172), {Value(1.0), Value(2.0), Value(2.2)})}; call(G.hole3_4359, undefined, t229512, uint32_t(3)); });
}
(void)({ const Value t229513[] = {P15_95708, listed({listed({Value((num(x_95711) * 0.6)), Value((num(L3_95709) * 0.5))}), listed({Value((num(x_95711) * 0.8)), Value((num(L3_95709) * 0.42))}), listed({Value((num(x_95711) * 0.76)), Value((num(L3_95709) * 0.56))})}), made(SHAPE(2173), {Value(1.0), Value(0.3)})}; call(G.hole3_4359, undefined, t229513, uint32_t(3)); });
return undefined;
}
// function 136541
Value w16191(const Call& c) { (void)c;   const Value X_95733 = c.fn->held_()[0]; const Value L3_95732 = c.fn->held_()[1];  const Value t229615 = listOf(c[0]); Value x_95741 = element(t229615, 0.0); Value d_95742 = element(t229615, 1.0); 
return listed({Value(Jmin(num(x_95741), (num(({ const Value t229616[] = {Value((num(L3_95732) - num(d_95742)))}; call(X_95733, undefined, t229616, uint32_t(1)); })) * 0.97))), Value((num(L3_95732) - num(d_95742)))});
}
// gone 137092
Value w16285(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_96134 = c[0]; 
if (truthy(t_96134)) {
(void)({ const Value t230260 = get(self, NM(3348), SITE(144291)); ({ const Value t230261[] = {listed({TX(3887), get(t_96134, NM(50), SITE(144292))})}; invoke(t230260, NM(2), SITE(144293), t230261, uint32_t(1)); }); });
}
return undefined;
}
// at 137353
Value w16314(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_96205 = c[0]; 
(void)({ const Value t230567 = q2_96205; set(self, NM(1311), t230567, SITE(144690)); t230567; });
if (truthy(get(q2_96205, NM(2492), SITE(144691)))) {
(void)({ const Value t230568 = get(q2_96205, NM(2492), SITE(144692)); set(self, NM(1872), t230568, SITE(144693)); t230568; });
}
if (truthy(get(self, NM(164), SITE(144694)))) {
(void)({ const Value t230569 = get(self, NM(164), SITE(144695)); ({ const Value t230570[] = {made(SHAPE(295), {q2_96205})}; invoke(t230569, NM(2655), SITE(144696), t230570, uint32_t(1)); }); });
} else {
(void)({ const Value t230571 = get(self, NM(265), SITE(144697)); ({ const Value t230572[] = {q2_96205}; invoke(t230571, NM(54), SITE(144698), t230572, uint32_t(1)); }); });
}
return undefined;
}
// function 137374
Value w16317(const Call& c) { (void)c;   const Value now4_96211 = c.fn->held_()[0];  const Value t230602 = listOf(c[0]); Value q2_96213 = element(t230602, 1.0); 
return ({ const Value t230603 = get(q2_96213, NM(715), SITE(144732)); !truthy(t230603) ? t230603 : Value(((num(now4_96211) - num(get(q2_96213, NM(709), SITE(144733)))) > 4000.0)); });
}
// footOf 137618
Value w16337(const Call& c) { (void)c;     Value most2_96284 = c[0]; Value now4_96285 = c[1]; Value t230857 = c[2]; if (t230857.undef()) t230857 = Value(1.0); Value more8_96286 = t230857; 
return (less(more8_96286, Value(1.6), 1) ? now4_96285 : Value(Jmax(num(most2_96284), num(now4_96285))));
}
// function 141972
Value w16721(const Call& c) { (void)c;   const Value r_98551 = c.fn->held_()[0];  Value q2_98552 = c[0]; Value i_98553 = c[1]; 
return listed({({ Value t236965 = element(r_98551, 0.0); add(t236965, Value((4.0 * std::cos((num(i_98553) * 0.628))))); }), ({ Value t236966 = element(r_98551, 1.0); add(t236966, Value((4.0 * std::sin((num(i_98553) * 0.628))))); })});
}
// door 142095
Value w16729(const Call& c) { (void)c;     Value D10_98571 = c[0]; 
(void)({ const Value t237099 = D10_98571; ({ const Value t237100[] = {TX(13703), Value(0.5), TX(242), Value(0.75)}; invoke(t237099, NM(204), SITE(149885), t237100, uint32_t(4)); }); });
(void)({ const Value t237101 = D10_98571; ({ const Value t237102[] = {({ const Value t237103 = D10_98571; ({ const Value t237104[] = {Value(10.0), Value(9.0), Value(20.0), Value(13.6), Value(2.0)}; invoke(t237103, NM(113), SITE(149886), t237104, uint32_t(5)); }); }), TX(242)}; invoke(t237101, NM(202), SITE(149887), t237102, uint32_t(2)); }); });
(void)({ const Value t237105 = D10_98571; ({ const Value t237106[] = {TX(13704), listed({listed({Value(0.0), listed({Value(62.0), Value(66.0), Value(70.0)})}), listed({Value(1.0), listed({Value(120.0), Value(126.0), Value(130.0)})})}), Value(1.4)}; invoke(t237105, NM(266), SITE(149888), t237106, uint32_t(3)); }); });
(void)({ const Value t237107 = D10_98571; ({ const Value t237108[] = {({ const Value t237109 = D10_98571; ({ const Value t237110[] = {Value(4.4), Value(10.6), Value(1.8)}; invoke(t237109, NM(15), SITE(149889), t237110, uint32_t(3)); }); }), TX(242)}; invoke(t237107, NM(202), SITE(149890), t237108, uint32_t(2)); }); });
(void)({ const Value t237111 = D10_98571; ({ const Value t237112[] = {({ const Value t237113 = D10_98571; ({ const Value t237114[] = {Value(4.4), Value(10.6), Value(1.8)}; invoke(t237113, NM(15), SITE(149891), t237114, uint32_t(3)); }); }), Value(0.3), TX(2603), Value(0.7)}; invoke(t237111, NM(48), SITE(149892), t237112, uint32_t(4)); }); });
(void)({ const Value t237115 = D10_98571; ({ const Value t237116[] = {TX(13705), listed({Value(52.0), Value(55.0), Value(59.0)}), Value(1.0), Value(5.0)}; invoke(t237115, NM(202), SITE(149893), t237116, uint32_t(4)); }); });
(void)({ const Value t237117 = D10_98571; ({ const Value t237118[] = {TX(13705), listed({listed({Value(0.0), TX(242), Value(0.55)}), listed({Value(0.7), TX(242), Value(0.05)}), listed({Value(1.0), TX(263), Value(0.1)})}), Value(5.0)}; invoke(t237117, NM(266), SITE(149894), t237118, uint32_t(3)); }); });
(void)({ const Value t237119 = D10_98571; ({ const Value t237120[] = {TX(13706), listed({Value(24.0), Value(26.0), Value(28.0)}), Value(1.0), Value(3.0)}; invoke(t237119, NM(202), SITE(149895), t237120, uint32_t(4)); }); });
(void)({ const Value t237121 = D10_98571; ({ const Value t237122[] = {TX(13707), Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.5), Value(3.0)}; invoke(t237121, NM(204), SITE(149896), t237122, uint32_t(5)); }); });
(void)({ const Value t237123 = D10_98571; ({ const Value t237124[] = {({ const Value t237125 = D10_98571; ({ const Value t237126[] = {Value(1.6), Value(34.0), Value(5.4)}; invoke(t237125, NM(15), SITE(149897), t237126, uint32_t(3)); }); }), listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t237123, NM(202), SITE(149898), t237124, uint32_t(2)); }); });
return undefined;
}
// all6 143457
Value f16841(Value f3_99028, Value x_99013, Value D10_99016, Value cx_99018, Value k_99017, Value cy_99019) { Globals& G = *now_; 
(void)({ const Value t238979 = x_99013; invoke(t238979, NM(180), SITE(151182), nullptr, uint32_t(0)); });
{ double i_99029 = 0.0;
for (; ({ double t238981 = i_99029; (t238981 < (G.N6_4616 * 6.0)); }); (void)(i_99029 = (i_99029 + 6.0))) {
{
Value r_99030 = element(D10_99016, (i_99029 + 2.0));
if (less(r_99030, Value(0.0), 1)) {
(void)({ const Value t238982[] = {add(cx_99018, Value((num(element(D10_99016, i_99029)) * num(k_99017)))), Value((num(cy_99019) - (num(element(D10_99016, (i_99029 + 1.0))) * num(k_99017)))), Value((num(r_99030) * num(k_99017))), Value(({ double t238983 = (num(r_99030) * num(k_99017)); (t238983 * (1.05 + std::fabs(num(element(D10_99016, (i_99029 + 5.0)))))); })), element(D10_99016, (i_99029 + 5.0))}; call(f3_99028, undefined, t238982, uint32_t(5)); });
}
}
} }
return undefined;
}
// kneel 144088
Value w16890(const Call& c) { Globals& G = *now_; (void)c;     Value o_99239 = c[0]; Value u_99240 = c[1]; 
(void)({ const Value t239285[] = {o_99239, Value(0.5), Value(16.0), Value(24.0), TX(13846), TX(212)}; call(G.pose2_4682, undefined, t239285, uint32_t(6)); });
(void)({ const double t239286 = 0.28; put(o_99239, Value(3.0), Value(t239286)); t239286; });
(void)({ const double t239287 = (-0.3); put(o_99239, Value(6.0), Value(t239287)); t239287; });
(void)({ const double t239288 = 0.165; put(o_99239, Value(7.0), Value(t239288)); t239288; });
(void)({ const double t239289 = ((-62.0) * G.D6_4643); put(o_99239, Value(8.0), Value(t239289)); t239289; });
(void)({ const Value t239290 = o_99239; const Value t239291 = Value(11.0); const Value t239292 = element(t239290, t239291); const Value t239293 = add(t239292, Value((0.05 * std::sin((num(u_99240) * 2.2))))); put(t239290, t239291, t239293); t239293; });
return undefined;
}
// billow2 144705
Value w16930(const Call& c) { Globals& G = *now_; (void)c;     Value ty_99378 = c[0]; Value n3_99379 = c[1]; Value t239661 = c[2]; if (t239661.undef()) t239661 = element(element(G.SM_3857, ty_99378), 0.0); Value col_99380 = t239661; 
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
return ({ const Value t239662 = null; put(G.BILLOWS_4706, key7_99382, t239662); t239662; });
}
Value c2_99383 = ({ const Value t239663 = global(NM(5), SITE(151562)); ({ const Value t239664[] = {TX(19)}; invoke(t239663, NM(41), SITE(151563), t239664, uint32_t(1)); }); }); Value g_99384 = ({ const Value t239665 = c2_99383; ({ const Value t239666[] = {TX(20)}; invoke(t239665, NM(43), SITE(151564), t239666, uint32_t(1)); }); }); Value h4_99385 = ({ const Value t239667[] = {({ const Value t239668 = col_99380; ({ const Value t239669[] = {Value(1.0)}; invoke(t239668, NM(232), SITE(151566), t239669, uint32_t(1)); }); }), Value(16.0)}; call(global(NM(687), SITE(151565)), undefined, t239667, uint32_t(2)); }); Value rgb11_99386 = listed({Value(double(i32(num(h4_99385)) >> (u32(16.0) & 31))), Value(double(i32(double(i32(num(h4_99385)) >> (u32(8.0) & 31))) & i32(255.0))), Value(double(i32(num(h4_99385)) & i32(255.0)))});
(void)({ const double t239671 = ({ const double t239670 = 96.0; set(c2_99383, NM(42), Value(t239670), SITE(151567)); t239670; }); set(c2_99383, NM(29), Value(t239671), SITE(151568)); t239671; });
Box* q2_99387 = box(Value(((num(kind3_99381) * 7.13) + 1.0)));

{ double i_99389 = 0.0;
for (; (i_99389 < 9.0); (i_99389 = (i_99389 + 1.0))) {
{
double a2_99390 = ({ double t239673 = (i_99389 * 2.4); (t239673 + f16931(q2_99387)); }); double d_99391 = (truthy(i_99389) ? (12.0 + (13.0 * f16931(q2_99387))) : 0.0); double X_99392 = (48.0 + (std::cos(a2_99390) * d_99391)); double Y_99393 = (48.0 + (std::sin(a2_99390) * d_99391)); double R5_99394 = (truthy(i_99389) ? (13.0 + (9.0 * f16931(q2_99387))) : 27.0); double up6_99395 = (1.0 + (0.14 * (f16931(q2_99387) - 0.5))); Value G17_99396 = ({ const Value t239674 = g_99384; ({ const Value t239675[] = {Value(X_99392), Value(Y_99393), Value(0.0), Value(X_99392), Value(Y_99393), Value(R5_99394)}; invoke(t239674, NM(44), SITE(151569), t239675, uint32_t(6)); }); }); Value t_99397 = ({ const Value t239678 = ({ const Value t239676 = rgb11_99386; ({ const Value t239677[] = {Value(function(w16932, "", 1, {Value(up6_99395)}, 2))}; invoke(t239676, NM(16), SITE(151570), t239677, uint32_t(1)); }); }); invoke(t239678, NM(17), SITE(151571), nullptr, uint32_t(0)); });
for (Walk t239679(listed({listed({Value(0.0), Value(0.42)}), listed({Value(0.45), Value(0.3)}), listed({Value(0.8), Value(0.08)}), listed({Value(1.0), Value(0.0)})})); t239679.next();) { const Value t239680 = listOf(t239679.now()); Value p_99399 = element(t239680, 0.0); Value o_99400 = element(t239680, 1.0);
(void)({ const Value t239681 = G17_99396; ({ const Value t239682[] = {p_99399, glue({TX(94), t_99397, TX(1), o_99400, TX(22)})}; invoke(t239681, NM(45), SITE(151572), t239682, uint32_t(2)); }); });
}
(void)({ const Value t239683 = G17_99396; set(g_99384, NM(27), t239683, SITE(151573)); t239683; });
(void)({ const Value t239684 = g_99384; ({ const Value t239685[] = {Value(0.0), Value(0.0), Value(96.0), Value(96.0)}; invoke(t239684, NM(46), SITE(151574), t239685, uint32_t(4)); }); });
}
} }
return ({ const Value t239686 = c2_99383; put(G.BILLOWS_4706, key7_99382, t239686); t239686; });
}
// doused 145460
Value w16987(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(self, NM(3539), SITE(152799));
}
// function 146121
Value w17016(const Call& c) { (void)c;   const Value q2_100059 = c.fn->held_()[0];  Value p_100089 = c[0]; 
return Value(({ Value t242107 = element(p_100089, 1.0); less(t242107, add(get(q2_100059, NM(812), SITE(153716)), Value(0.01)), 1); }));
}
// speaks 147562
Value w17137(const Call& c) { (void)c;      
Value c2_100897 = ({ const Value t244141 = global(NM(5), SITE(155582)); ({ const Value t244142[] = {TX(13911)}; invoke(t244141, NM(2437), SITE(155583), t244142, uint32_t(1)); }); });
return Value((!truthy(get(c2_100897, NM(1093), SITE(155584))) && !!truthy(get(c2_100897, NM(84), SITE(155585)))));
}
// function 148733
Value w17269(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value i_101334 = c.fn->held_()[0]; const Value t_101340 = c.fn->held_()[1];  Value e_101372 = c[0]; 
Value u_101373 = ({ const Value t245813 = get(e_101372, NM(3658), SITE(157260)); ({ const Value t245814[] = {TX(14066)}; invoke(t245813, NM(3659), SITE(157261), t245814, uint32_t(1)); }); });
if (truthy(u_101373)) {
{
(void)({ const Value t245815 = get(self, NM(3636), SITE(157262)); ({ const Value t245816[] = {i_101334, Value(num(get(get(u_101373, NM(80), SITE(157263)), NM(1132), SITE(157264))))}; invoke(t245815, NM(297), SITE(157265), t245816, uint32_t(2)); }); });
(void)({ const Value t245819 = ({ const Value t245817 = get(self, NM(113), SITE(157266)); ({ const Value t245818[] = {TX(14066)}; invoke(t245817, NM(2441), SITE(157267), t245818, uint32_t(1)); }); }); ({ const Value t245820[] = {Value(function(w17270, "", 1, {u_101373}, 2))}; invoke(t245819, NM(21), SITE(157268), t245820, uint32_t(1)); }); });
(void)({ Value t245825 = ({ const Value t245822 = get(self, NM(113), SITE(157270)); ({ const Value t245823[] = {TX(14067)}; invoke(t245822, NM(2437), SITE(157271), t245823, uint32_t(1)); }); }); ({ const Value t245824 = get(({ const Value t245821[] = {i_101334}; call(G.worn_924, undefined, t245821, uint32_t(1)); }), NM(146), SITE(157269)); set(t245825, NM(84), t245824, SITE(157272)); t245824; }); });
(void)({ const Value t245826 = self; invoke(t245826, NM(115), SITE(157273), nullptr, uint32_t(0)); });
Value c3_101376 = ({ const Value t245827 = get(self, NM(75), SITE(157274)); ({ const Value t245828[] = {glue({TX(14068), i_101334, TX(14069)})}; invoke(t245827, NM(2437), SITE(157275), t245828, uint32_t(1)); }); });
if (truthy(c3_101376)) {
(void)f5114(c3_101376, i_101334, made(SHAPE(727), {Value(17.0), get(G.C_30, NM(39), SITE(157276))}));
}
return undefined;
}
}
Value k_101374 = ({ Value t245830; t245830 = ({ const Value t245831 = get(get(e_101372, NM(3658), SITE(157277)), NM(80), SITE(157278)); if (t245831.none()) goto L245829; get(t245831, NM(153), SITE(157279)); }); L245829: t245830; });
if (!looseEqual(k_101374, null)) {
{
(void)({ const double t245832 = num(k_101374); set(t_101340, NM(905), Value(t245832), SITE(157280)); t245832; });
(void)({ const Value t245833 = self; invoke(t245833, NM(35), SITE(157281), nullptr, uint32_t(0)); });
(void)({ const Value t245836 = ({ const Value t245834 = get(self, NM(113), SITE(157282)); ({ const Value t245835[] = {TX(14070)}; invoke(t245834, NM(2441), SITE(157283), t245835, uint32_t(1)); }); }); ({ const Value t245837[] = {Value(function(w17271, "", 1, {k_101374}, 2))}; invoke(t245836, NM(21), SITE(157284), t245837, uint32_t(1)); }); });
(void)({ Value t245841 = ({ const Value t245838 = get(self, NM(113), SITE(157285)); ({ const Value t245839[] = {TX(14071)}; invoke(t245838, NM(2437), SITE(157286), t245839, uint32_t(1)); }); }); ({ const Value t245840 = element(element(G.TYRES_4787, k_101374), 1.0); set(t245841, NM(84), t245840, SITE(157287)); t245840; }); });
return undefined;
}
}
Value x_101375 = ({ Value t245843; t245843 = get(({ const Value t245847 = ({ const Value t245844 = get(e_101372, NM(3658), SITE(157288)); const Value t245845 = get(t245844, NM(3659), SITE(157289)); if (t245845.none()) goto L245842; ({ const Value t245846[] = {TX(14072)}; call(t245845, t245844, t245846, uint32_t(1)); }); }); if (t245847.none()) goto L245842; get(t245847, NM(80), SITE(157290)); }), NM(7), SITE(157291)); L245842: t245843; });
if (!truthy(x_101375)) {
return undefined;
}
if (equal(x_101375, TX(8961))) {
return ({ const Value t245848 = self; invoke(t245848, NM(3675), SITE(157292), nullptr, uint32_t(0)); });
}
if (equal(x_101375, TX(14073))) {
return ({ Value t245850; t245850 = ({ const Value t245853 = ({ const Value t245851 = get(self, NM(113), SITE(157293)); ({ const Value t245852[] = {TX(14074)}; invoke(t245851, NM(2437), SITE(157294), t245852, uint32_t(1)); }); }); if (t245853.none()) goto L245849; ({ const Value t245854[] = {made(SHAPE(2334), {TX(2822), TX(14075)})}; invoke(t245853, NM(3667), SITE(157295), t245854, uint32_t(1)); }); }); L245849: t245850; });
}
if (((equal(x_101375, TX(2273)) || equal(x_101375, TX(2859))) || equal(x_101375, TX(39)))) {
(void)({ const Value t245855 = get(self, NM(3636), SITE(157296)); ({ const Value t245856[] = {x_101375}; invoke(t245855, NM(1062), SITE(157297), t245856, uint32_t(1)); }); });
}
if (equal(x_101375, TX(14076))) {
{
(void)({ const Value t245857 = get(self, NM(3636), SITE(157298)); invoke(t245857, NM(2323), SITE(157299), nullptr, uint32_t(0)); });
(void)({ const Value t245858 = TX(14077); set(get(e_101372, NM(3658), SITE(157300)), NM(84), t245858, SITE(157301)); t245858; });
}
}
if (equal(x_101375, TX(4869))) {
{
(void)({ const Value t245859 = get(get(self, NM(3636), SITE(157302)), NM(1555), SITE(157303)); ({ const Value t245860[] = {add(TX(14078), i_101334), null}; invoke(t245859, NM(200), SITE(157304), t245860, uint32_t(2)); }); });
(void)({ const Value t245861 = get(get(self, NM(3636), SITE(157305)), NM(1555), SITE(157306)); ({ const Value t245862[] = {add(TX(13972), i_101334), null}; invoke(t245861, NM(200), SITE(157307), t245862, uint32_t(2)); }); });
(void)({ const Value t245863 = get(self, NM(3636), SITE(157308)); invoke(t245863, NM(3662), SITE(157309), nullptr, uint32_t(0)); });
(void)({ const Value t245864 = self; ({ const Value t245865[] = {i_101334}; invoke(t245864, NM(399), SITE(157310), t245865, uint32_t(1)); }); });
}
}
if (equal(x_101375, TX(3046))) {
(void)({ const Value t245866 = get(self, NM(3636), SITE(157311)); ({ const Value t245867[] = {TX(3046)}; invoke(t245866, NM(3677), SITE(157312), t245867, uint32_t(1)); }); });
}
return undefined;
}
// function 149813
Value w17368(const Call& c) { (void)c;   const Value v3_101671 = c.fn->held_()[0];  Value o_101672 = c[0]; 
return Value(equal(element(o_101672, 0.0), v3_101671));
}
// function 150228
Value w17476(const Call& c) { Globals& G = *now_; (void)c;     Value e_101874 = c[0]; 
return Value((({ double t248123 = ({ Value t248120 = ({ const Value t248117 = e_101874; ({ const Value t248118[] = {TX(233)}; invoke(t248117, NM(54), SITE(159267), t248118, uint32_t(1)); }); }); (num(t248120) * (truthy(({ const Value t248119[] = {e_101874, TX(2130), TX(63)}; call(G.at13_4830, undefined, t248119, uint32_t(3)); })) ? 0.5 : 1.0)); }); (t248123 * num(({ const Value t248121 = e_101874; ({ const Value t248122[] = {Value((-3.0)), Value(3.0)}; invoke(t248121, NM(405), SITE(159268), t248122, uint32_t(2)); }); }))); }) * 0.8));
}
// function 150264
Value w17509(const Call& c) { (void)c;     Value e_101907 = c[0]; 
return Value((({ Value t248322 = ({ Value t248319 = ({ const Value t248315 = e_101907; ({ const Value t248316[] = {TX(214), TX(61)}; invoke(t248315, NM(54), SITE(159362), t248316, uint32_t(2)); }); }); add(t248319, Value((0.5 * num(({ const Value t248317 = e_101907; ({ const Value t248318[] = {Value(500.0)}; invoke(t248317, NM(218), SITE(159363), t248318, uint32_t(1)); }); }))))); }); (num(t248322) * num(({ Value t248321 = ({ Value t248320 = get(e_101907, NM(352), SITE(159364)); add(t248320, get(e_101907, NM(3774), SITE(159365))); }); add(t248321, Value((0.1 * num(get(e_101907, NM(293), SITE(159366)))))); }))); }) * 1.1));
}
// function 150391
Value w17621(const Call& c) { (void)c;     Value e_102022 = c[0]; 
return Value(1.0);
}
// on13 152727
Value w18024(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value turn6_103133 = c.fn->held_()[0];   
return Value(equal(turn6_103133, get(self, NM(391), SITE(163529))));
}
// function 152895
Value w18075(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* who3_103265 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value w_103283 = c[0]; 
return (equal(Value(kindOf(w_103283)), TX(1839)) ? w_103283 : (truthy(get(w_103283, NM(2757), SITE(163776))) ? ({ const Value t253910 = self; ({ const Value t253911[] = {who3_103265->v, w_103283}; invoke(t253910, NM(111), SITE(163774), t253911, uint32_t(2)); }); }) : ({ const Value t253912 = self; ({ const Value t253913[] = {who3_103265->v, w_103283}; invoke(t253912, NM(1063), SITE(163775), t253913, uint32_t(2)); }); })));
}
// any 153012
Value w18113(const Call& c) { (void)c;     Value l_103376 = c[0]; 
return element(l_103376, double(i32(({ double t254131 = chance(); (t254131 * num(lengthOf(l_103376, SITE(163941)))); })) | i32(0.0)));
}
// box10 154049
Value f18176(Value a2_103797, double b_103798, double c2_103799, double d_103800, Value f3_103801, double lw_103802, Value x_103786) { Globals& G = *now_; if (missing(lw_103802)) lw_103802 = 0.9; 
(void)({ const Value t255472 = x_103786; invoke(t255472, NM(180), SITE(165065), nullptr, uint32_t(0)); });
(void)({ const Value t255473 = x_103786; ({ const Value t255474[] = {a2_103797, Value(b_103798), Value(c2_103799), Value(d_103800)}; invoke(t255473, NM(245), SITE(165066), t255474, uint32_t(4)); }); });
(void)({ const Value t255475 = f3_103801; set(x_103786, NM(27), t255475, SITE(165067)); t255475; });
(void)({ const Value t255476 = x_103786; invoke(t255476, NM(182), SITE(165068), nullptr, uint32_t(0)); });
if (truthy(lw_103802)) {
{
(void)({ const Value t255477 = G.INK8_4908; set(x_103786, NM(179), t255477, SITE(165069)); t255477; });
(void)({ const double t255478 = lw_103802; set(x_103786, NM(183), Value(t255478), SITE(165070)); t255478; });
(void)({ const Value t255479 = x_103786; invoke(t255479, NM(184), SITE(165071), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 154859
Value w18276(const Call& c) { (void)c;   const Value far7_104338 = c.fn->held_()[0];  Value q2_104351 = c[0]; 
return Value((truthy(far7_104338) ? less(get(q2_104351, NM(143), SITE(166270)), Value((-7.15)), 0) : less(get(q2_104351, NM(143), SITE(166271)), Value((-7.15)), 3)));
}
// outside 156069
Value w18390(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T5_104846 = ({ const Value t258373 = get(self, NM(150), SITE(167848)); !truthy(t258373) ? t258373 : get(({ const Value t258372[] = {get(self, NM(150), SITE(167849))}; call(G.liveOf_2010, undefined, t258372, uint32_t(1)); }), NM(748), SITE(167850)); });
return ({ const bool t258376 = !!truthy(T5_104846); !t258376 ? Value(t258376) : ({ const Value t258375 = ({ const Value t258374 = get(T5_104846, NM(12), SITE(167851)); truthy(t258374) ? t258374 : Value(less(get(T5_104846, NM(1062), SITE(167852)), Value(0.0), 1)); }); truthy(t258375) ? t258375 : get(T5_104846, NM(1799), SITE(167853)); }); });
}
// function 156748
Value w18460(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value f3_105044 = c.fn->held_()[0]; const Value seen2_105093 = c.fn->held_()[1]; const Value x_105038 = c.fn->held_()[2]; const Value t_105037 = c.fn->held_()[3]; const double e_105065 = num(c.fn->held_()[4]); const Value l_105064 = c.fn->held_()[5]; const double y_105060 = num(c.fn->held_()[6]);   
if (truthy(call(G.few_77, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
Value at15_105216 = ({ const Value t259865 = self; ({ const Value t259866[] = {f3_105044}; invoke(t259865, NM(2386), SITE(169719), t259866, uint32_t(1)); }); });
if (!truthy(seen2_105093)) {
(void)({ double t259869 = Jround(({ double t259868 = std::fabs(num(({ const Value t259867 = get(t_105037, NM(1907), SITE(169720)); truthy(t259867) ? t259867 : Value(0.0); }))); (t259868 * num(get(G.U_21, NM(164), SITE(169721)))); })); Value t259870 = get(G.U_21, NM(146), SITE(169722)); Value t259871 = (truthy(at15_105216) ? Value((e_105065 - G.BIG_60)) : l_105064); f6(x_105038, t_105037, t259869, t259870, t259871, (truthy(at15_105216) ? (y_105060 - 68.0) : (y_105060 + 16.0)), undefined); });
}
if (truthy(({ const Value t259874 = call(G.eights_100, undefined, nullptr, uint32_t(0)); !truthy(t259874) ? t259874 : Value(!truthy(({ const Value t259872 = get(get(global(NM(5), SITE(169723)), NM(6), SITE(169724)), NM(18), SITE(169725)); ({ const Value t259873[] = {TX(4932)}; invoke(t259872, NM(2414), SITE(169726), t259873, uint32_t(1)); }); }))); }))) {
{
(void)({ const Value t259875 = x_105038; invoke(t259875, NM(35), SITE(169727), nullptr, uint32_t(0)); });
(void)({ const Value t259876 = TX(1951); set(x_105038, NM(37), t259876, SITE(169728)); t259876; });
(void)({ const double t259877 = 4.0; set(x_105038, NM(25), Value(t259877), SITE(169729)); t259877; });
if (less(get(t_105037, NM(1917), SITE(169730)), Value(99.5), 0)) {
(void)({ const Value t259878 = self; ({ const Value t259879[] = {x_105038, TX(5189), add(l_105064, Value(2.0)), Value((y_105060 - 20.0)), Value(28.0), get(t_105037, NM(1917), SITE(169731))}; invoke(t259878, NM(156), SITE(169732), t259879, uint32_t(6)); }); });
}
if (less(get(t_105037, NM(1924), SITE(169733)), Value(99.5), 0)) {
(void)({ const Value t259880 = self; ({ const Value t259881[] = {x_105038, TX(5190), add(l_105064, Value(38.0)), Value((y_105060 - 20.0)), Value(28.0), get(t_105037, NM(1924), SITE(169734))}; invoke(t259880, NM(156), SITE(169735), t259881, uint32_t(6)); }); });
}
(void)({ const Value t259882 = x_105038; invoke(t259882, NM(40), SITE(169736), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// step 157240
Value w18506(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t260212 = c[0]; if (t260212.undef()) t260212 = Value(1000000000.0); Value ms_105431 = t260212; 
Value end_105432 = add(({ const Value t260213 = global(NM(576), SITE(169981)); invoke(t260213, NM(577), SITE(169982), nullptr, uint32_t(0)); }), ms_105431);
while (({ Value t260214 = get(self, NM(1417), SITE(169983)); less(t260214, get(self, NM(919), SITE(169984)), 0); })) {
{
Value y_105438 = get(self, NM(1417), SITE(169985));
{ double x_105439 = 0.0;
for (; ({ double t260216 = x_105439; less(Value(t260216), get(self, NM(147), SITE(169986)), 0); }); (x_105439 = (x_105439 + 1.0))) {
for (Walk t260217(get(self, NM(1849), SITE(169987))); t260217.next();) { Value c2_105440 = t260217.now();
{ double v_105441 = 0.0;
for (; ({ double t260219 = v_105441; less(Value(t260219), get(c2_105440, NM(188), SITE(169988)), 0); }); (v_105441 = (v_105441 + 1.0))) {
{ double h4_105442 = 0.0;
for (; ({ double t260221 = h4_105442; less(Value(t260221), get(c2_105440, NM(203), SITE(169989)), 0); }); (h4_105442 = (h4_105442 + 1.0))) {
(void)({ const Value t260222 = self; ({ const Value t260223[] = {c2_105440, Value((({ double t260228 = ({ double t260227 = ({ double t260225 = ({ double t260224 = (num(y_105438) * num(get(c2_105440, NM(188), SITE(169990)))); (t260224 + v_105441); }); (t260225 * num(get(c2_105440, NM(1139), SITE(169991)))); }); (t260227 + ({ double t260226 = x_105439; (t260226 * num(get(c2_105440, NM(203), SITE(169992)))); })); }); (t260228 + h4_105442); }) * 8.0))}; invoke(t260222, NM(3958), SITE(169993), t260223, uint32_t(2)); }); });
} }
} }
}
} }
({ const Value t260229 = self; const Value t260231 = get(t260229, NM(1417), SITE(169994)); const double t260232 = (num(t260231) + 1.0); set(t260229, NM(1417), Value(t260232), SITE(169995)); t260232; });
if (less(({ const Value t260233 = global(NM(576), SITE(169996)); invoke(t260233, NM(577), SITE(169997), nullptr, uint32_t(0)); }), end_105432, 1)) {
return Value(false);
}
}
}
const Value t260234 = listOf(get(self, NM(1849), SITE(169998))); Value Y_105433 = element(t260234, 0.0); Value B13_105434 = element(t260234, 1.0); Value R5_105435 = element(t260234, 2.0); Value D10_105436 = get(self, NM(587), SITE(169999)); Value w_105437 = get(self, NM(4), SITE(170000));
while (({ Value t260235 = get(self, NM(49), SITE(170001)); less(t260235, get(self, NM(203), SITE(170002)), 0); })) {
{
Value y_105443 = get(self, NM(49), SITE(170003));
double i_105444 = ((num(y_105443) * num(w_105437)) * 4.0);
double a2_105445 = (num(y_105443) * num(get(Y_105433, NM(1139), SITE(170004))));
if (truthy(B13_105434)) {
{
(void)({ const Value t260236 = self; ({ const Value t260237[] = {B13_105434, y_105443, get(self, NM(1211), SITE(170005))}; invoke(t260236, NM(318), SITE(170006), t260237, uint32_t(3)); }); });
(void)({ const Value t260238 = self; ({ const Value t260239[] = {R5_105435, y_105443, get(self, NM(1675), SITE(170007))}; invoke(t260238, NM(318), SITE(170008), t260239, uint32_t(3)); }); });
}
}
{ double x_105446 = 0.0;
for (; less(Value(x_105446), w_105437, 0); (x_105446 = (x_105446 + 1.0)), (void)(i_105444 = (i_105444 + 4.0))) {
{
Value l_105447 = ({ Value t260241 = get(Y_105433, NM(1881), SITE(170009)); element(t260241, (a2_105445 + x_105446)); }); double u_105448 = (truthy(B13_105434) ? ((num(({ Value t260242 = get(self, NM(1211), SITE(170010)); element(t260242, x_105446); })) / 16.0) - 128.0) : 0.0); double v_105449 = (truthy(B13_105434) ? ((num(({ Value t260243 = get(self, NM(1675), SITE(170011)); element(t260243, x_105446); })) / 16.0) - 128.0) : 0.0);
(void)({ double t260245 = i_105444; ({ const Value t260244 = add(l_105447, Value((1.402 * v_105449))); put(D10_105436, Value(t260245), t260244); t260244; }); });
(void)({ double t260247 = (i_105444 + 1.0); ({ const double t260246 = ((num(l_105447) - (0.344136 * u_105448)) - (0.714136 * v_105449)); put(D10_105436, Value(t260247), Value(t260246)); t260246; }); });
(void)({ double t260249 = (i_105444 + 2.0); ({ const Value t260248 = add(l_105447, Value((1.772 * u_105448))); put(D10_105436, Value(t260249), t260248); t260248; }); });
(void)({ const double t260250 = 255.0; put(D10_105436, Value((i_105444 + 3.0)), Value(t260250)); t260250; });
}
} }
({ const Value t260251 = self; const Value t260253 = get(t260251, NM(49), SITE(170012)); const double t260254 = (num(t260253) + 1.0); set(t260251, NM(49), Value(t260254), SITE(170013)); t260254; });
if ((!truthy(double(i32(num(y_105443)) & i32(15.0))) && less(({ const Value t260255 = global(NM(576), SITE(170014)); invoke(t260255, NM(577), SITE(170015), nullptr, uint32_t(0)); }), end_105432, 1))) {
return Value(false);
}
}
}
for (Walk t260256(get(self, NM(1849), SITE(170016))); t260256.next();) { Value c2_105450 = t260256.now();
(void)({ const Value t260257 = null; set(c2_105450, NM(1881), t260257, SITE(170017)); t260257; });
}
return Value(true);
}
// poll 157931
Value w18584(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_105737 = c[0]; 
Value p_105738 = ({ const Value t261024 = self; invoke(t261024, NM(381), SITE(170696), nullptr, uint32_t(0)); });
if (!truthy(p_105738)) {
{
if (truthy(get(self, NM(132), SITE(170697)))) {
{
(void)({ const bool t261025 = false; set(self, NM(132), Value(t261025), SITE(170698)); t261025; });
(void)({ const Value t261026 = self; invoke(t261026, NM(3977), SITE(170699), nullptr, uint32_t(0)); });
(void)({ const Value t261027 = get(self, NM(203), SITE(170700)); ({ const Value t261028[] = {Value(false)}; invoke(t261027, NM(709), SITE(170701), t261028, uint32_t(1)); }); });
}
}
return undefined;
}
}
if ((!truthy(get(self, NM(132), SITE(170702))) || ({ Value t261029 = get(p_105738, NM(50), SITE(170703)); !equal(t261029, get(self, NM(50), SITE(170704))); }))) {
{
(void)({ const Value t261030 = get(p_105738, NM(50), SITE(170705)); set(self, NM(50), t261030, SITE(170706)); t261030; });
(void)({ const bool t261031 = true; set(self, NM(132), Value(t261031), SITE(170707)); t261031; });
(void)({ const bool t261032 = equal(get(p_105738, NM(3978), SITE(170708)), TX(14569)); set(self, NM(2511), Value(t261032), SITE(170709)); t261032; });
(void)({ const Value t261033 = Value(object()); set(self, NM(487), t261033, SITE(170710)); t261033; });
(void)({ const Value t261034 = get(p_105738, NM(3976), SITE(170711)); ({ const Value t261035[] = {Value(function(w18585, "", 2, {self}, 2))}; invoke(t261034, NM(21), SITE(170712), t261035, uint32_t(1)); }); });
(void)({ const Value t261036 = Value(object()); set(self, NM(1235), t261036, SITE(170713)); t261036; });
(void)({ const Value t261039 = ({ const Value t261037 = get(p_105738, NM(2523), SITE(170714)); ({ const Value t261038[] = {Value(function(w18586, "", 1, {}, 2))}; invoke(t261037, NM(16), SITE(170715), t261038, uint32_t(1)); }); }); set(self, NM(3979), t261039, SITE(170716)); t261039; });
(void)({ const Value t261040 = get(self, NM(203), SITE(170717)); ({ const Value t261041[] = {Value(true)}; invoke(t261040, NM(709), SITE(170718), t261041, uint32_t(1)); }); });
}
}
Value now4_105739 = Value(object()); Value side7_105740 = Value(function(w18587, "side7", 1, {p_105738}, 2)); Value code_105741 = Value(function(w18588, "code", 1, {side7_105740, p_105738, self}, 2));
if (truthy(get(self, NM(1001), SITE(170719)))) {
{
(void)({ const Value t261043 = self; Value t261042 = get(t261043, NM(119), SITE(170720)); if (!truthy(t261042)) { t261042 = made(SHAPE(2521), {({ const Value t261044 = get(p_105738, NM(2523), SITE(170722)); ({ const Value t261045[] = {Value(function(w18590, "", 1, {}, 2))}; invoke(t261044, NM(16), SITE(170723), t261045, uint32_t(1)); }); }), ({ Arr* t261046 = array(1); spread(t261046, get(p_105738, NM(3976), SITE(170724))); Value{t261046}; })}); set(t261043, NM(119), t261042, SITE(170721)); } t261042; });
Box* hit3_105749 = box(null);
(void)({ const Value t261047 = get(p_105738, NM(2523), SITE(170725)); ({ const Value t261048[] = {Value(function(w18591, "", 2, {Value(reinterpret_cast<uint64_t>(hit3_105749), 0), self}, 2))}; invoke(t261047, NM(21), SITE(170726), t261048, uint32_t(1)); }); });
(void)({ const Value t261049 = get(p_105738, NM(3976), SITE(170727)); ({ const Value t261050[] = {Value(function(w18592, "", 2, {Value(reinterpret_cast<uint64_t>(hit3_105749), 0), self}, 2))}; invoke(t261049, NM(21), SITE(170728), t261050, uint32_t(1)); }); });
if (truthy(hit3_105749->v)) {
{
Value f3_105755 = get(self, NM(1001), SITE(170729));
(void)({ const Value t261051 = null; set(self, NM(1001), t261051, SITE(170730)); t261051; });
(void)({ const bool t261052 = true; set(self, NM(530), Value(t261052), SITE(170731)); t261052; });
(void)({ const Value t261053[] = {hit3_105749->v}; call(f3_105755, undefined, t261053, uint32_t(1)); });
}
}
return undefined;
}
}
if (truthy(get(get(self, NM(203), SITE(170732)), NM(225), SITE(170733)))) {
{
Value l_105756 = ({ const Value t261058 = ({ const Value t261056 = ({ const Value t261054 = get(p_105738, NM(2523), SITE(170734)); ({ const Value t261055[] = {Value(function(w18593, "", 2, {}, 2))}; invoke(t261054, NM(16), SITE(170735), t261055, uint32_t(1)); }); }); ({ const Value t261057[] = {Value(function(w18594, "", 1, {}, 2))}; invoke(t261056, NM(53), SITE(170736), t261057, uint32_t(1)); }); }); invoke(t261058, NM(17), SITE(170737), nullptr, uint32_t(0)); });
if (!equal(l_105756, get(self, NM(225), SITE(170738)))) {
{
(void)({ const Value t261059 = l_105756; set(self, NM(225), t261059, SITE(170739)); t261059; });
(void)({ const Value t261060 = get(self, NM(203), SITE(170740)); ({ const Value t261061[] = {(truthy(l_105756) ? ({ const Value t261062 = l_105756; ({ const Value t261063[] = {TX(1)}; invoke(t261062, NM(20), SITE(170741), t261063, uint32_t(1)); }); }) : Value(array()))}; invoke(t261060, NM(225), SITE(170742), t261061, uint32_t(1)); }); });
}
}
}
}
Value any2_105742 = ({ const Value t261064 = get(p_105738, NM(2523), SITE(170743)); ({ const Value t261065[] = {Value(function(w18595, "", 1, {}, 2))}; invoke(t261064, NM(56), SITE(170744), t261065, uint32_t(1)); }); });
if (truthy(get(self, NM(530), SITE(170745)))) {
{
if (truthy(any2_105742)) {
return undefined;
}
(void)({ const bool t261066 = false; set(self, NM(530), Value(t261066), SITE(170746)); t261066; });
}
}
if (truthy(({ const Value t261067 = get(self, NM(203), SITE(170747)); invoke(t261067, NM(2451), SITE(170748), nullptr, uint32_t(0)); }))) {
{
bool live3_105761 = !!truthy(({ Value t261069; t261069 = ({ const Value t261070 = get(self, NM(203), SITE(170749)); const Value t261071 = get(t261070, NM(3980), SITE(170750)); if (t261071.none()) goto L261068; call(t261071, t261070, nullptr, uint32_t(0)); }); L261068: t261069; })); bool first3_105762 = !truthy(get(self, NM(3981), SITE(170751)));
if (first3_105762) {
{
(void)({ const bool t261072 = true; set(self, NM(3981), Value(t261072), SITE(170752)); t261072; });
if (live3_105761) {
{
for (Keys t261073(get(self, NM(1235), SITE(170753))); t261073.next();) { Value a2_105763 = t261073.now();
if (truthy(element(get(self, NM(1235), SITE(170754)), a2_105763))) {
(void)({ Value t261075; t261075 = ({ const Value t261076 = element(get(get(self, NM(203), SITE(170755)), NM(2055), SITE(170756)), a2_105763); if (t261076.none()) goto L261074; const Value t261077 = get(t261076, NM(664), SITE(170757)); if (t261077.none()) goto L261074; call(t261077, t261076, nullptr, uint32_t(0)); }); L261074: t261075; });
}
}
(void)({ const Value t261078 = Value(object()); set(self, NM(1235), t261078, SITE(170758)); t261078; });
}
} else {
{
(void)({ const Value t261079 = self; invoke(t261079, NM(3977), SITE(170759), nullptr, uint32_t(0)); });
(void)({ const Value t261080 = any2_105742; set(self, NM(530), t261080, SITE(170760)); t261080; });
if (truthy(any2_105742)) {
return undefined;
}
}
}
}
} else {
if (truthy(({ const Value t261081 = get(self, NM(942), SITE(170761)); !truthy(t261081) ? t261081 : Value(!live3_105761); }))) {
(void)({ const Value t261082 = self; invoke(t261082, NM(3977), SITE(170762), nullptr, uint32_t(0)); });
}
}
(void)({ const bool t261083 = live3_105761; set(self, NM(942), Value(t261083), SITE(170763)); t261083; });
if (live3_105761) {
(void)({ const Value t261084 = self; ({ const Value t261085[] = {p_105738, dt_105737, side7_105740}; invoke(t261084, NM(1764), SITE(170764), t261085, uint32_t(3)); }); });
}
(void)({ const Value t261086 = self; ({ const Value t261087[] = {p_105738, dt_105737, Value((live3_105761 && first3_105762))}; invoke(t261086, NM(2451), SITE(170765), t261087, uint32_t(3)); }); });
return undefined;
}
}
if (truthy(get(self, NM(3981), SITE(170766)))) {
{
(void)({ const bool t261088 = false; set(self, NM(3981), Value(t261088), SITE(170767)); t261088; });
(void)({ const Value t261089 = Value(object()); set(self, NM(1235), t261089, SITE(170768)); t261089; });
if (truthy(get(self, NM(942), SITE(170769)))) {
for (Keys t261090(get(self, NM(16), SITE(170770))); t261090.next();) { Value a2_105764 = t261090.now();
(void)({ Value t261093 = get(self, NM(1235), SITE(170772)); ({ const Value t261092 = ({ const Value t261091[] = {element(get(self, NM(16), SITE(170771)), a2_105764)}; call(code_105741, undefined, t261091, uint32_t(1)); }); put(t261093, a2_105764, t261092); t261092; }); });
}
} else {
{
(void)({ const Value t261094 = any2_105742; set(self, NM(530), t261094, SITE(170773)); t261094; });
if (truthy(any2_105742)) {
return undefined;
}
}
}
(void)({ const bool t261095 = false; set(self, NM(942), Value(t261095), SITE(170774)); t261095; });
}
}
(void)({ const Value t261096 = self; ({ const Value t261097[] = {p_105738, dt_105737, side7_105740}; invoke(t261096, NM(1764), SITE(170775), t261097, uint32_t(3)); }); });
for (Keys t261098(get(self, NM(16), SITE(170776))); t261098.next();) { Value a2_105765 = t261098.now();
if ((((!equal(a2_105765, TX(4883)) && !equal(a2_105765, TX(4964))) && !equal(a2_105765, TX(4690))) && !equal(a2_105765, TX(2801)))) {
{
(void)({ const Value t261100 = ({ const Value t261099[] = {element(get(self, NM(16), SITE(170777)), a2_105765)}; call(code_105741, undefined, t261099, uint32_t(1)); }); put(now4_105739, a2_105765, t261100); t261100; });
if (truthy(({ const Value t261101 = element(now4_105739, a2_105765); !truthy(t261101) ? t261101 : Value(!truthy(element(get(self, NM(1235), SITE(170778)), a2_105765))); }))) {
(void)({ Value t261103; t261103 = ({ const Value t261104 = element(get(get(self, NM(203), SITE(170779)), NM(2055), SITE(170780)), a2_105765); if (t261104.none()) goto L261102; const Value t261105 = get(t261104, NM(919), SITE(170781)); if (t261105.none()) goto L261102; call(t261105, t261104, nullptr, uint32_t(0)); }); L261102: t261103; });
}
if (truthy(({ const bool t261106 = !truthy(element(now4_105739, a2_105765)); !t261106 ? Value(t261106) : element(get(self, NM(1235), SITE(170782)), a2_105765); }))) {
(void)({ Value t261108; t261108 = ({ const Value t261109 = element(get(get(self, NM(203), SITE(170783)), NM(2055), SITE(170784)), a2_105765); if (t261109.none()) goto L261107; const Value t261110 = get(t261109, NM(664), SITE(170785)); if (t261110.none()) goto L261107; call(t261110, t261109, nullptr, uint32_t(0)); }); L261107: t261108; });
}
}
}
}
(void)({ const Value t261111 = now4_105739; set(self, NM(1235), t261111, SITE(170786)); t261111; });
return undefined;
}
// lines 159006
Value w18676(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(14747)}), listed({TX(3237), TX(14748), TX(14702)}), listed({TX(3237), TX(14749), TX(14702)}), listed({TX(2), TX(14750)})});
}
// none 159046
Value w18689(const Call& c) { (void)c;      
return TX(14798);
}
// lines 159181
Value w18727(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(14993)}), listed({TX(2), TX(14994)})});
}
// log 159371
Value w18793(const Call& c) { (void)c;     Value x_106002 = c[0]; Value k_106003 = c[1]; 
return element(made(SHAPE(2530), {TX(15215), TX(15216), TX(15217), TX(15218)}), k_106003);
}
// then 159448
Value w18808(const Call& c) { (void)c;     Value x_106018 = c[0]; Value k_106019 = c[1]; 
return ({ Arr* t261513 = array(3); spread(t261513, (equal(get(get(x_106018, NM(248), SITE(171215)), NM(116), SITE(171216)), TX(2557)) ? listed({listed({TX(14604), TX(15288), TX(14908)})}) : (equal(k_106019, TX(15283)) ? listed({listed({TX(14604), TX(15289), TX(14908)})}) : listed({listed({TX(14604), TX(15290), TX(14908)})})))); t261513->push(listed({TX(327), TX(15291)})); t261513->push(listed({TX(2), TX(15292)})); Value{t261513}; });
}
// ask 159514
Value w18823(const Call& c) { Globals& G = *now_; (void)c;     Value x_106035 = c[0]; 
return (truthy(({ const Value t261533[] = {x_106035}; call(G.know_5037, undefined, t261533, uint32_t(1)); })) ? listed({TX(2), listed({listed({TX(2215), TX(15337), TX(15338)}), listed({TX(841), TX(15339), TX(15340)})})}) : null);
}
// open8 159732
Value w18893(const Call& c) { (void)c;     Value x_106105 = c[0]; 
return ({ const Value t261581 = listed({TX(3035), TX(2470)}); ({ const Value t261582[] = {({ Value t261584; t261584 = ({ const Value t261585 = get(get(x_106105, NM(78), SITE(171401)), NM(2062), SITE(171402)); if (t261585.none()) goto L261583; get(t261585, NM(76), SITE(171403)); }); L261583: t261584; })}; invoke(t261581, NM(306), SITE(171404), t261582, uint32_t(1)); }); });
}
// faultOf 160135
Value w18948(const Call& c) { Globals& G = *now_; (void)c;     Value f3_106201 = c[0]; Value i_106202 = c[1]; 
return ({ const Value t261719[] = {element(G.FAULTS_5092, f3_106201), i_106202}; call(G.worded_5101, undefined, t261719, uint32_t(2)); });
}
// coatOf 160292
Value w18975(const Call& c) { Globals& G = *now_; (void)c;     Value c2_106254 = c[0]; 
return ({ const Value t261788 = get(c2_106254, NM(1160), SITE(171521)); !t261788.none() ? t261788 : ({ const Value t261787[] = {Value(7.0), get(c2_106254, NM(141), SITE(171522)), get(c2_106254, NM(50), SITE(171523))}; call(G.coatFor_5148, undefined, t261787, uint32_t(3)); }); });
}
// setting 160328
Value w18982(const Call& c) { (void)c;     Value car3_106266 = c[0]; 
return glue({({ const Value t261811 = ({ Value t261809; t261809 = ({ const Value t261810 = get(car3_106266, NM(200), SITE(171548)); if (t261810.none()) goto L261808; get(t261810, NM(2129), SITE(171549)); }); L261808: t261809; }); truthy(t261811) ? t261811 : Value(0.0); }), TX(334), ({ const Value t261815 = ({ Value t261813; t261813 = ({ const Value t261814 = get(car3_106266, NM(200), SITE(171550)); if (t261814.none()) goto L261812; get(t261814, NM(1994), SITE(171551)); }); L261812: t261813; }); truthy(t261815) ? t261815 : Value(1.0); }), TX(334), get(get(car3_106266, NM(1755), SITE(171552)), NM(57), SITE(171553))});
}
// function 160904
Value w19093(const Call& c) { Globals& G = *now_; (void)c;     Value c2_106461 = c[0]; 
return Value((less(get(get(c2_106461, NM(1755), SITE(171818)), NM(12), SITE(171819)), Value(40.0), 1) && equal(get(({ Value t262192 = G.CARS4_5070; element(t262192, get(c2_106461, NM(141), SITE(171820))); }), NM(57), SITE(171821)), TX(2596))));
}
// gear 161342
Value w19218(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106651 = c[0]; Value k_106652 = c[1]; Value id_106653 = c[2]; 
(void)({ const Value t262807[] = {s2_106651}; call(G.free2_5247, undefined, t262807, uint32_t(1)); });
Value g_106654 = element(G.GEAR_5175, k_106652);
(void)({ const Value t262808[] = {s2_106651, get(g_106654, NM(508), SITE(172286))}; call(G.cash_5249, undefined, t262808, uint32_t(2)); });
if (equal(get(g_106654, NM(696), SITE(172287)), TX(2952))) {
{
(void)({ const Value t262809[] = {Value(!truthy(element(get(s2_106651, NM(38), SITE(172288)), k_106652))), TX(15723)}; call(G.need2_5246, undefined, t262809, uint32_t(2)); });
if (truthy(get(g_106654, NM(2036), SITE(172289)))) {
(void)({ const Value t262810[] = {s2_106651, get(g_106654, NM(2036), SITE(172290))}; call(G.evening_5248, undefined, t262810, uint32_t(2)); });
}
(void)({ const bool t262811 = true; put(get(s2_106651, NM(38), SITE(172291)), k_106652, Value(t262811)); t262811; });
}
} else {
{
Value c2_106655 = ({ const Value t262812[] = {s2_106651, id_106653}; call(G.own8_5174, undefined, t262812, uint32_t(2)); });
(void)({ const Value t262813[] = {({ const Value t262814 = c2_106655; !truthy(t262814) ? t262814 : Value(!truthy(element(get(c2_106655, NM(2126), SITE(172292)), k_106652))); }), TX(15724)}; call(G.need2_5246, undefined, t262813, uint32_t(2)); });
(void)({ const double t262815 = 1.0; put(get(c2_106655, NM(2126), SITE(172293)), k_106652, Value(t262815)); t262815; });
}
}
(void)f5338(s2_106651, Value((-num(get(g_106654, NM(508), SITE(172294))))), TX(15725));
if (equal(k_106652, TX(3101))) {
(void)({ const Value t262816[] = {s2_106651, TX(15726), TX(2858)}; call(G.note_5136, undefined, t262816, uint32_t(3)); });
}
return undefined;
}
// sit 161500
Value w19238(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106713 = c[0]; Value yes_106714 = c[1]; 
(void)({ const Value t263039[] = {s2_106713}; call(G.free2_5247, undefined, t263039, uint32_t(1)); });
Value q2_106715 = get(s2_106713, NM(594), SITE(172424));
(void)({ const Value t263040[] = {q2_106715, TX(15759)}; call(G.need2_5246, undefined, t263040, uint32_t(2)); });
(void)(yes_106714 = Value(num(yes_106714)));
if (equal(({ Value t263042; t263042 = ({ const Value t263044 = ({ Value t263043 = G.SITS2_5239; element(t263043, get(q2_106715, NM(164), SITE(172425))); }); if (t263044.none()) goto L263041; get(t263044, NM(439), SITE(172426)); }); L263041: t263042; }), Value(2.0))) {
{
(void)({ const Value t263045[] = {({ const bool t263049 = !truthy(yes_106714); t263049 ? Value(t263049) : ({ const Value t263047 = ({ Value t263046 = G.SITS2_5239; element(t263046, get(q2_106715, NM(164), SITE(172427))); }); ({ const Value t263048[] = {s2_106713}; invoke(t263047, NM(1251), SITE(172428), t263048, uint32_t(1)); }); }); }), (equal(get(q2_106715, NM(164), SITE(172429)), TX(2841)) ? TX(15761) : TX(15762))}; call(G.need2_5246, undefined, t263045, uint32_t(2)); });
(void)({ const Value t263050 = null; set(s2_106713, NM(594), t263050, SITE(172430)); t263050; });
(void)({ const Value t263051 = G.W8_5325; ({ const Value t263052[] = {s2_106713, q2_106715, yes_106714}; invoke(t263051, NM(1982), SITE(172431), t263052, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t263053[] = {({ const Value t263060 = ({ const bool t263056 = !truthy(yes_106714); t263056 ? Value(t263056) : ({ const Value t263054 = listed({TX(946), TX(15763), TX(15764)}); ({ const Value t263055[] = {get(q2_106715, NM(164), SITE(172432))}; invoke(t263054, NM(306), SITE(172433), t263055, uint32_t(1)); }); }); }); truthy(t263060) ? t263060 : ({ const Value t263058 = ({ Value t263057 = G.SITS2_5239; element(t263057, get(q2_106715, NM(164), SITE(172434))); }); ({ const Value t263059[] = {s2_106713}; invoke(t263058, NM(1251), SITE(172435), t263059, uint32_t(1)); }); }); }), TX(15765)}; call(G.need2_5246, undefined, t263053, uint32_t(2)); });
(void)({ const Value t263061 = null; set(s2_106713, NM(594), t263061, SITE(172436)); t263061; });
Value r_106716 = ({ const Value t263063 = get(q2_106715, NM(50), SITE(172437)); !truthy(t263063) ? t263063 : ({ Value t263062 = G.RIVALS_5123; element(t263062, get(q2_106715, NM(50), SITE(172438))); }); }); Value m3_106717 = ({ const Value t263065 = get(q2_106715, NM(50), SITE(172439)); !truthy(t263065) ? t263065 : ({ Value t263064 = get(s2_106713, NM(2029), SITE(172440)); element(t263064, get(q2_106715, NM(50), SITE(172441))); }); });
if (equal(get(q2_106715, NM(164), SITE(172442)), TX(15766))) {
{
if (truthy(yes_106714)) {
{
Value c2_106718 = ({ const Value t263068 = ({ const Value t263066 = get(s2_106713, NM(1431), SITE(172443)); ({ const Value t263067[] = {Value(function(w19239, "", 1, {}, 2))}; invoke(t263066, NM(381), SITE(172444), t263067, uint32_t(1)); }); }); truthy(t263068) ? t263068 : element(get(s2_106713, NM(1431), SITE(172445)), 0.0); });
if (truthy(c2_106718)) {
(void)({ Value t263070 = get(c2_106718, NM(1755), SITE(172448)); ({ const double t263069 = Jmax(5.0, (num(get(get(c2_106718, NM(1755), SITE(172446)), NM(12), SITE(172447))) - 10.0)); set(t263070, NM(12), Value(t263069), SITE(172449)); t263069; }); });
}
(void)({ const bool t263071 = true; set(m3_106717, NM(2123), Value(t263071), SITE(172450)); t263071; });
(void)({ const Value t263072[] = {s2_106713, glue({TX(15767), get(r_106716, NM(146), SITE(172451)), TX(15768), ({ const Value t263073[] = {({ const Value t263074[] = {r_106716}; call(G.he_5131, undefined, t263074, uint32_t(1)); })}; call(G.cap3_5133, undefined, t263073, uint32_t(1)); }), TX(15769)})}; call(G.note_5136, undefined, t263072, uint32_t(2)); });
}
} else {
{
({ const Value t263075 = m3_106717; const Value t263077 = get(t263075, NM(2120), SITE(172452)); const double t263078 = (num(t263077) + 1.0); set(t263075, NM(2120), Value(t263078), SITE(172453)); t263078; });
(void)({ const Value t263079[] = {s2_106713, glue({get(r_106716, NM(146), SITE(172454)), TX(15770)})}; call(G.note_5136, undefined, t263079, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t263080 = equal(get(q2_106715, NM(164), SITE(172455)), TX(946)); !t263080 ? Value(t263080) : yes_106714; }))) {
{
(void)({ const Value t263081[] = {s2_106713, Value(2.0)}; call(G.known3_5140, undefined, t263081, uint32_t(2)); });
Value c2_106720 = element(get(s2_106713, NM(1431), SITE(172456)), 0.0);
if (truthy(({ const Value t263082 = c2_106720; !truthy(t263082) ? t263082 : lengthOf(get(c2_106720, NM(1993), SITE(172457)), SITE(172458)); }))) {
(void)({ Value t263092 = get(s2_106713, NM(355), SITE(172466)); Value t263093 = get(c2_106720, NM(141), SITE(172467)); ({ const Value t263091 = ({ const Value t263083 = global(NM(14), SITE(172459)); ({ Arr* t263084 = array(3); t263084->push(({ const Value t263086 = ({ Value t263085 = get(s2_106713, NM(355), SITE(172460)); element(t263085, get(c2_106720, NM(141), SITE(172461))); }); !t263086.none() ? t263086 : Value(99.0); })); spread(t263084, ({ const Value t263089 = ({ const Value t263087 = get(c2_106720, NM(1993), SITE(172462)); ({ const Value t263088[] = {Value(function(w19240, "", 1, {}, 2))}; invoke(t263087, NM(53), SITE(172463), t263088, uint32_t(1)); }); }); ({ const Value t263090[] = {Value(function(w19241, "", 1, {}, 2))}; invoke(t263089, NM(16), SITE(172464), t263090, uint32_t(1)); }); })); t263084->push(Value(99.0)); const Value t263084r = invoke(t263083, NM(252), SITE(172465), t263084->a, uint32_t(t263084->n)); keep(t263084); t263084r; }); }); put(t263092, t263093, t263091); t263091; }); });
}
(void)({ const Value t263094[] = {s2_106713, ({ const Value t263095[] = {s2_106713, TX(15771), ({ Arr* t263096 = array(3); t263096->push(TX(15772)); t263096->push(TX(15773)); spread(t263096, (truthy(({ Value t263098; t263098 = lengthOf(({ const Value t263099 = c2_106720; if (t263099.none()) goto L263097; get(t263099, NM(1993), SITE(172468)); }), SITE(172469)); L263097: t263098; })) ? listed({TX(15774)}) : Value(array()))); Value{t263096}; })}; call(G.say3_5068, undefined, t263095, uint32_t(3)); })}; call(G.note_5136, undefined, t263094, uint32_t(2)); });
}
}
if (truthy(({ const bool t263100 = equal(get(q2_106715, NM(164), SITE(172470)), TX(15763)); !t263100 ? Value(t263100) : yes_106714; }))) {
{
(void)({ const Value t263101[] = {Value(!truthy(get(s2_106713, NM(2104), SITE(172471)))), TX(3365)}; call(G.need2_5246, undefined, t263101, uint32_t(2)); });
(void)({ const bool t263102 = true; set(s2_106713, NM(2104), Value(t263102), SITE(172472)); t263102; });
(void)f5338(s2_106713, Value(180.0), TX(3673));
(void)({ const Value t263103[] = {s2_106713, Value(3.0)}; call(G.known3_5140, undefined, t263103, uint32_t(2)); });
if ((Jmod(num(get(s2_106713, NM(1981), SITE(172473))), 2.0) == 0.0)) {
for (Walk t263104(({ const Value t263105 = global(NM(51), SITE(172474)); ({ const Value t263106[] = {G.CLASSES_5106}; invoke(t263105, NM(469), SITE(172475), t263106, uint32_t(1)); }); })); t263104.next();) { Value c2_106723 = t263104.now();
(void)f5357(s2_106713, c2_106723);
}
}
(void)({ const Value t263107[] = {s2_106713, TX(15775)}; call(G.note_5136, undefined, t263107, uint32_t(2)); });
}
}
if (equal(get(q2_106715, NM(164), SITE(172476)), TX(15764))) {
{
if (truthy(yes_106714)) {
{
(void)f5338(s2_106713, Value(250.0), TX(2847));
(void)({ Value t263110 = get(s2_106713, NM(2006), SITE(172477)); ({ const Value t263109 = ({ const Value t263108[] = {s2_106713}; call(G.stamp2_5173, undefined, t263108, uint32_t(1)); }); set(t263110, NM(2193), t263109, SITE(172478)); t263109; }); });
if (truthy(({ const Value t263111[] = {s2_106713, Value(0.25)}; call(G.hit_5066, undefined, t263111, uint32_t(2)); }))) {
{
(void)({ const Value t263112[] = {s2_106713, Value((-15.0))}; call(G.known3_5140, undefined, t263112, uint32_t(2)); });
(void)({ const Value t263114 = add(({ const Value t263113[] = {s2_106713}; call(G.stamp2_5173, undefined, t263113, uint32_t(1)); }), Value(8.0)); set(s2_106713, NM(2112), t263114, SITE(172479)); t263114; });
(void)({ const Value t263115[] = {s2_106713, TX(15776), TX(2826)}; call(G.note_5136, undefined, t263115, uint32_t(3)); });
}
} else {
(void)({ const Value t263116[] = {s2_106713, TX(15777)}; call(G.note_5136, undefined, t263116, uint32_t(2)); });
}
}
} else {
{
(void)({ const double t263117 = Jmax(0.0, (num(get(m3_106717, NM(2120), SITE(172480))) - 1.0)); set(m3_106717, NM(2120), Value(t263117), SITE(172481)); t263117; });
(void)({ const Value t263118[] = {s2_106713, Value(1.0)}; call(G.known3_5140, undefined, t263118, uint32_t(2)); });
(void)({ const Value t263119[] = {s2_106713, TX(15778)}; call(G.note_5136, undefined, t263119, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t263120 = equal(get(q2_106715, NM(164), SITE(172482)), TX(3084)); !t263120 ? Value(t263120) : yes_106714; }))) {
{
Value c2_106724 = ({ const Value t263121 = get(s2_106713, NM(1431), SITE(172483)); ({ const Value t263122[] = {Value(function(w19242, "", 1, {s2_106713}, 2))}; invoke(t263121, NM(381), SITE(172484), t263122, uint32_t(1)); }); }); Value v_106725 = ({ const Value t263123[] = {Value(f5342(c2_106724))}; call(G.round52_5060, undefined, t263123, uint32_t(1)); });
(void)f5338(s2_106713, v_106725, TX(3318));
(void)({ const Value t263126 = ({ const Value t263124 = get(s2_106713, NM(1431), SITE(172485)); ({ const Value t263125[] = {Value(function(w19243, "", 1, {c2_106724}, 2))}; invoke(t263124, NM(53), SITE(172486), t263125, uint32_t(1)); }); }); set(s2_106713, NM(1431), t263126, SITE(172487)); t263126; });
(void)({ const Value t263129 = ({ const Value t263127 = get(s2_106713, NM(2014), SITE(172488)); ({ const Value t263128[] = {Value(function(w19244, "", 1, {c2_106724}, 2))}; invoke(t263127, NM(53), SITE(172489), t263128, uint32_t(1)); }); }); set(s2_106713, NM(2014), t263129, SITE(172490)); t263129; });
(void)({ const Value t263130[] = {s2_106713, glue({TX(3010), ({ const Value t263131[] = {get(c2_106724, NM(141), SITE(172491))}; call(G.the_5080, undefined, t263131, uint32_t(1)); }), TX(15779), ({ const Value t263132[] = {v_106725}; call(G.money_5059, undefined, t263132, uint32_t(1)); }), TX(15780), ({ const Value t263133[] = {get(c2_106724, NM(141), SITE(172492)), TX(1660), TX(1440)}; call(G.by2_5087, undefined, t263133, uint32_t(3)); }), TX(15781)})}; call(G.note_5136, undefined, t263130, uint32_t(2)); });
}
}
if (truthy(({ const bool t263134 = equal(get(q2_106715, NM(164), SITE(172493)), TX(60)); !t263134 ? Value(t263134) : yes_106714; }))) {
{
(void)({ const Value t263135[] = {s2_106713, Value(120.0)}; call(G.cash_5249, undefined, t263135, uint32_t(2)); });
(void)f5338(s2_106713, Value((-120.0)), TX(2847));
Value c2_106729 = element(get(s2_106713, NM(1431), SITE(172494)), 0.0);
if (truthy(({ const Value t263136[] = {s2_106713, Value(0.55)}; call(G.hit_5066, undefined, t263136, uint32_t(2)); }))) {
{
Value kind3_106730 = ({ const Value t263137[] = {s2_106713, ({ const Value t263138[] = {get(c2_106729, NM(141), SITE(172495))}; call(G.kindsFor_5091, undefined, t263138, uint32_t(1)); })}; call(G.pick4_5064, undefined, t263137, uint32_t(2)); });
(void)({ const Value t263143 = ({ const Value t263141 = ({ Arr* t263139 = array(2); spread(t263139, get(c2_106729, NM(1012), SITE(172496))); t263139->push(made(SHAPE(796), {kind3_106730, Value(Jround(num(({ const Value t263140[] = {s2_106713, Value(45.0), Value(90.0)}; call(G.between5_5065, undefined, t263140, uint32_t(3)); }))))})); Value{t263139}; }); ({ const Value t263142[] = {Value((-2.0))}; invoke(t263141, NM(232), SITE(172497), t263142, uint32_t(1)); }); }); set(c2_106729, NM(1012), t263143, SITE(172498)); t263143; });
(void)({ const Value t263144[] = {s2_106713, glue({TX(15782), ({ const Value t263145 = get(element(G.TYRES2_5089, kind3_106730), NM(65), SITE(172499)); invoke(t263145, NM(2058), SITE(172500), nullptr, uint32_t(0)); }), TX(15783)}), TX(2858)}; call(G.note_5136, undefined, t263144, uint32_t(3)); });
}
} else {
(void)({ const Value t263146[] = {s2_106713, TX(15784)}; call(G.note_5136, undefined, t263146, uint32_t(2)); });
}
}
}
if (equal(get(q2_106715, NM(164), SITE(172501)), TX(1276))) {
{
if (truthy(({ const Value t263147 = yes_106714; !truthy(t263147) ? t263147 : get(s2_106713, NM(2036), SITE(172502)); }))) {
{
(void)({ const Value t263148[] = {s2_106713}; call(G.evening_5248, undefined, t263148, uint32_t(1)); });
(void)({ const Value t263150 = ({ const Value t263149[] = {add(get(s2_106713, NM(2050), SITE(172503)), Value(4.0)), Value(0.0), Value(95.0)}; call(G.clamp31_5055, undefined, t263149, uint32_t(3)); }); set(s2_106713, NM(2050), t263150, SITE(172504)); t263150; });
(void)({ const bool t263151 = true; set(m3_106717, NM(2123), Value(t263151), SITE(172505)); t263151; });
(void)({ const Value t263152[] = {s2_106713, TX(15785)}; call(G.note_5136, undefined, t263152, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t263153 = equal(get(q2_106715, NM(164), SITE(172506)), TX(4687)); !t263153 ? Value(t263153) : yes_106714; }))) {
{
Value c2_106731 = ({ const Value t263156 = ({ const Value t263154 = get(s2_106713, NM(1431), SITE(172507)); ({ const Value t263155[] = {Value(function(w19245, "", 1, {s2_106713}, 2))}; invoke(t263154, NM(381), SITE(172508), t263155, uint32_t(1)); }); }); truthy(t263156) ? t263156 : element(get(s2_106713, NM(1431), SITE(172509)), 0.0); });
(void)f5338(s2_106713, Value(400.0), TX(2847));
(void)({ Value t263158 = get(c2_106731, NM(1755), SITE(172512)); ({ const double t263157 = Jmax(5.0, (num(get(get(c2_106731, NM(1755), SITE(172510)), NM(12), SITE(172511))) - 25.0)); set(t263158, NM(12), Value(t263157), SITE(172513)); t263157; }); });
(void)({ const double t263159 = Jmax(8.0, (num(get(c2_106731, NM(1999), SITE(172514))) - 14.0)); set(c2_106731, NM(1999), Value(t263159), SITE(172515)); t263159; });
(void)({ const Value t263160[] = {s2_106713, TX(15786)}; call(G.note_5136, undefined, t263160, uint32_t(2)); });
}
}
if (truthy(({ const bool t263161 = equal(get(q2_106715, NM(164), SITE(172516)), TX(8666)); !t263161 ? Value(t263161) : yes_106714; }))) {
{
(void)({ const Value t263162[] = {s2_106713}; call(G.evening_5248, undefined, t263162, uint32_t(1)); });
for (Walk t263163(({ const Value t263164 = global(NM(51), SITE(172517)); ({ const Value t263165[] = {G.RIVALS_5123}; invoke(t263164, NM(469), SITE(172518), t263165, uint32_t(1)); }); })); t263163.next();) { Value id_106733 = t263163.now();
{
Value p_106734 = element(G.RIVALS_5123, id_106733);
(void)({ Value t263170 = element(get(s2_106713, NM(2029), SITE(172522)), id_106733); ({ const Value t263169 = ({ const Value t263166[] = {Value(({ Value t263168 = element(get(({ Value t263167 = G.T4_5075; element(t263167, get(p_106734, NM(141), SITE(172519))); }), NM(1938), SITE(172520)), 0.0); (num(t263168) * num(get(p_106734, NM(706), SITE(172521)))); }))}; call(G.r2_5056, undefined, t263166, uint32_t(1)); }); set(t263170, NM(709), t263169, SITE(172523)); t263169; }); });
}
}
(void)({ const Value t263171[] = {s2_106713, TX(15787)}; call(G.note_5136, undefined, t263171, uint32_t(2)); });
}
}
if (equal(get(q2_106715, NM(164), SITE(172524)), TX(15788))) {
{
if (truthy(yes_106714)) {
{
(void)({ const Value t263172[] = {s2_106713}; call(G.evening_5248, undefined, t263172, uint32_t(1)); });
(void)({ const bool t263173 = true; set(m3_106717, NM(2123), Value(t263173), SITE(172525)); t263173; });
(void)({ const double t263174 = Jmax(0.0, (num(get(m3_106717, NM(2120), SITE(172526))) - 1.0)); set(m3_106717, NM(2120), Value(t263174), SITE(172527)); t263174; });
(void)({ const Value t263175[] = {s2_106713, glue({TX(15789), get(r_106716, NM(146), SITE(172528)), TX(2834), ({ const Value t263176[] = {({ const Value t263177[] = {r_106716}; call(G.he_5131, undefined, t263177, uint32_t(1)); })}; call(G.cap3_5133, undefined, t263176, uint32_t(1)); }), TX(15790)})}; call(G.note_5136, undefined, t263175, uint32_t(2)); });
}
} else {
{
({ const Value t263178 = m3_106717; const Value t263180 = get(t263178, NM(2120), SITE(172529)); const double t263181 = (num(t263180) + 1.0); set(t263178, NM(2120), Value(t263181), SITE(172530)); t263181; });
(void)({ const Value t263182[] = {s2_106713, glue({get(r_106716, NM(146), SITE(172531)), TX(15791)})}; call(G.note_5136, undefined, t263182, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t263183 = equal(get(q2_106715, NM(164), SITE(172532)), TX(2461)); !t263183 ? Value(t263183) : yes_106714; }))) {
{
(void)({ const Value t263184[] = {s2_106713}; call(G.evening_5248, undefined, t263184, uint32_t(1)); });
(void)({ const Value t263185[] = {s2_106713, Value(2.5)}; call(G.known3_5140, undefined, t263185, uint32_t(2)); });
(void)({ const Value t263186[] = {s2_106713, ({ const Value t263187[] = {s2_106713, TX(2461), listed({TX(15792), TX(15793)})}; call(G.say3_5068, undefined, t263187, uint32_t(3)); })}; call(G.note_5136, undefined, t263186, uint32_t(2)); });
}
}
if (truthy(({ const bool t263188 = equal(get(q2_106715, NM(164), SITE(172533)), TX(5714)); !t263188 ? Value(t263188) : yes_106714; }))) {
{
Value c2_106735 = ({ const Value t263189 = get(s2_106713, NM(1431), SITE(172534)); ({ const Value t263190[] = {Value(function(w19246, "", 1, {s2_106713}, 2))}; invoke(t263189, NM(381), SITE(172535), t263190, uint32_t(1)); }); });
if (truthy(({ const Value t263191[] = {s2_106713, Value(0.25)}; call(G.hit_5066, undefined, t263191, uint32_t(2)); }))) {
{
(void)({ const double t263192 = Jmax(6.0, (num(get(c2_106735, NM(1917), SITE(172536))) - 9.0)); set(c2_106735, NM(1917), Value(t263192), SITE(172537)); t263192; });
(void)({ const Value t263193[] = {s2_106713, TX(15794), TX(2826)}; call(G.note_5136, undefined, t263193, uint32_t(3)); });
}
} else {
{
(void)({ const double t263194 = 0.8; set(c2_106735, NM(2000), Value(t263194), SITE(172538)); t263194; });
(void)({ const Value t263195[] = {s2_106713, TX(15795)}; call(G.note_5136, undefined, t263195, uint32_t(2)); });
}
}
}
}
if (equal(get(q2_106715, NM(164), SITE(172539)), TX(841))) {
{
if (truthy(yes_106714)) {
{
(void)({ const Value t263196[] = {s2_106713, Value(60.0)}; call(G.cash_5249, undefined, t263196, uint32_t(2)); });
(void)f5338(s2_106713, Value((-60.0)), TX(2847));
(void)({ Value t263199 = get(s2_106713, NM(2006), SITE(172540)); ({ const Value t263198 = ({ const Value t263197[] = {s2_106713}; call(G.stamp2_5173, undefined, t263197, uint32_t(1)); }); set(t263199, NM(2155), t263198, SITE(172541)); t263198; }); });
(void)({ const Value t263200[] = {s2_106713, TX(15796), TX(2858)}; call(G.note_5136, undefined, t263200, uint32_t(3)); });
}
} else {
{
(void)({ const double t263201 = 0.0; set(get(s2_106713, NM(2006), SITE(172542)), NM(2155), Value(t263201), SITE(172543)); t263201; });
(void)({ const Value t263202[] = {s2_106713, TX(15797)}; call(G.note_5136, undefined, t263202, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t263203 = equal(get(q2_106715, NM(164), SITE(172544)), TX(1278)); !t263203 ? Value(t263203) : yes_106714; }))) {
{
(void)({ const Value t263204[] = {s2_106713}; call(G.evening_5248, undefined, t263204, uint32_t(1)); });
(void)f5338(s2_106713, Value(170.0), TX(2847));
Value c2_106737 = ({ const Value t263205 = get(s2_106713, NM(1431), SITE(172545)); ({ const Value t263206[] = {Value(function(w19247, "", 1, {s2_106713}, 2))}; invoke(t263205, NM(381), SITE(172546), t263206, uint32_t(1)); }); });
(void)({ Value t263208 = get(c2_106737, NM(1755), SITE(172549)); ({ const double t263207 = Jmax(5.0, (num(get(get(c2_106737, NM(1755), SITE(172547)), NM(12), SITE(172548))) - 6.0)); set(t263208, NM(12), Value(t263207), SITE(172550)); t263207; }); });
if (truthy(get(c2_106737, NM(2012), SITE(172551)))) {
(void)({ const Value t263209 = c2_106737; const Value t263211 = get(t263209, NM(2012), SITE(172552)); const Value t263212 = add(t263211, Value(600.0)); set(t263209, NM(2012), t263212, SITE(172553)); t263212; });
}
(void)({ const bool t263213 = true; set(m3_106717, NM(2123), Value(t263213), SITE(172554)); t263213; });
(void)({ const Value t263214[] = {s2_106713, TX(15798)}; call(G.note_5136, undefined, t263214, uint32_t(2)); });
}
}
if (equal(get(q2_106715, NM(164), SITE(172555)), TX(977))) {
{
if (truthy(yes_106714)) {
{
(void)({ const Value t263215[] = {s2_106713, Value(90.0)}; call(G.cash_5249, undefined, t263215, uint32_t(2)); });
(void)f5338(s2_106713, Value((-90.0)), TX(2847));
(void)({ const double t263216 = 1.0; set(get(s2_106713, NM(2006), SITE(172556)), NM(1119), Value(t263216), SITE(172557)); t263216; });
(void)({ const Value t263217[] = {s2_106713, TX(15799)}; call(G.note_5136, undefined, t263217, uint32_t(2)); });
}
} else {
if (truthy(({ const Value t263218[] = {s2_106713, Value(0.3)}; call(G.hit_5066, undefined, t263218, uint32_t(2)); }))) {
{
double v_106739 = Jmin(260.0, Jmax(0.0, num(get(s2_106713, NM(1966), SITE(172558)))));
(void)f5338(s2_106713, Value((-v_106739)), TX(2847));
(void)({ const Value t263219[] = {s2_106713, glue({TX(15800), ({ const Value t263220[] = {Value(v_106739)}; call(G.money_5059, undefined, t263220, uint32_t(1)); }), TX(15801)}), TX(2826)}; call(G.note_5136, undefined, t263219, uint32_t(3)); });
}
} else {
(void)({ const Value t263221[] = {s2_106713, TX(15802)}; call(G.note_5136, undefined, t263221, uint32_t(2)); });
}
}
}
}
if (equal(get(q2_106715, NM(164), SITE(172559)), TX(15803))) {
{
Value c2_106740 = ({ const Value t263222 = get(s2_106713, NM(1431), SITE(172560)); ({ const Value t263223[] = {Value(function(w19248, "", 1, {s2_106713}, 2))}; invoke(t263222, NM(381), SITE(172561), t263223, uint32_t(1)); }); });
if (truthy(({ const Value t263224 = yes_106714; !truthy(t263224) ? t263224 : c2_106740; }))) {
{
for (Walk t263225(get(c2_106740, NM(1992), SITE(172562))); t263225.next();) { Value x_106743 = t263225.now();
(void)({ const bool t263227 = ({ const bool t263226 = true; set(x_106743, NM(1976), Value(t263226), SITE(172563)); t263226; }); set(x_106743, NM(1956), Value(t263227), SITE(172564)); t263227; });
}
if (truthy(({ const Value t263228[] = {s2_106713, Value(0.16)}; call(G.hit_5066, undefined, t263228, uint32_t(2)); }))) {
{
(void)({ const double t263229 = Jmax(40.0, (num(get(c2_106740, NM(6), SITE(172565))) - 12.0)); set(c2_106740, NM(6), Value(t263229), SITE(172566)); t263229; });
(void)({ const Value t263230[] = {s2_106713, glue({TX(15804), ({ const Value t263231[] = {get(c2_106740, NM(141), SITE(172567))}; call(G.the_5080, undefined, t263231, uint32_t(1)); }), TX(15805)}), TX(2826)}; call(G.note_5136, undefined, t263230, uint32_t(3)); });
}
} else {
(void)({ const Value t263232[] = {s2_106713, glue({TX(15804), ({ const Value t263233[] = {get(c2_106740, NM(141), SITE(172568))}; call(G.the_5080, undefined, t263233, uint32_t(1)); }), TX(15806), ({ const Value t263234[] = {get(c2_106740, NM(141), SITE(172569)), TX(2490), TX(1170)}; call(G.by2_5087, undefined, t263234, uint32_t(3)); }), TX(15807)})}; call(G.note_5136, undefined, t263232, uint32_t(2)); });
}
}
} else {
(void)({ const Value t263235[] = {s2_106713, glue({TX(15808), ({ const Value t263236[] = {({ Value t263238; t263238 = ({ const Value t263239 = c2_106740; if (t263239.none()) goto L263237; get(t263239, NM(141), SITE(172570)); }); L263237: t263238; }), TX(15809), TX(15810)}; call(G.by2_5087, undefined, t263236, uint32_t(3)); }), TX(15811)})}; call(G.note_5136, undefined, t263235, uint32_t(2)); });
}
}
}
if (truthy(({ const bool t263240 = equal(get(q2_106715, NM(164), SITE(172571)), TX(3112)); !t263240 ? Value(t263240) : yes_106714; }))) {
{
(void)({ const Value t263241 = get(s2_106713, NM(2014), SITE(172572)); ({ const Value t263242[] = {get(q2_106715, NM(266), SITE(172573))}; invoke(t263241, NM(2), SITE(172574), t263242, uint32_t(1)); }); });
(void)({ const Value t263243[] = {s2_106713, glue({TX(15812), get(r_106716, NM(146), SITE(172575)), TX(15813), ({ const Value t263244[] = {get(get(q2_106715, NM(266), SITE(172576)), NM(2145), SITE(172577))}; call(G.money_5059, undefined, t263244, uint32_t(1)); }), TX(15814)})}; call(G.note_5136, undefined, t263243, uint32_t(2)); });
}
}
if (truthy(({ const bool t263245 = equal(get(q2_106715, NM(164), SITE(172578)), TX(3114)); !t263245 ? Value(t263245) : yes_106714; }))) {
(void)({ const Value t263249 = ({ const Value t263247 = ({ Arr* t263246 = array(2); spread(t263246, get(s2_106713, NM(439), SITE(172579))); t263246->push(get(q2_106715, NM(382), SITE(172580))); Value{t263246}; }); ({ const Value t263248[] = {Value((-2.0))}; invoke(t263247, NM(232), SITE(172581), t263248, uint32_t(1)); }); }); set(s2_106713, NM(439), t263249, SITE(172582)); t263249; });
}
if (truthy(({ const bool t263250 = equal(get(q2_106715, NM(164), SITE(172583)), TX(3117)); !t263250 ? Value(t263250) : yes_106714; }))) {
{
(void)({ const Value t263251 = get(s2_106713, NM(1793), SITE(172584)); ({ const Value t263252[] = {get(q2_106715, NM(204), SITE(172585))}; invoke(t263251, NM(2), SITE(172586), t263252, uint32_t(1)); }); });
(void)({ const Value t263253[] = {s2_106713, glue({TX(15815), ({ const Value t263254[] = {get(get(get(q2_106715, NM(204), SITE(172587)), NM(1072), SITE(172588)), NM(141), SITE(172589))}; call(G.a_5088, undefined, t263254, uint32_t(1)); }), TX(2834), ({ const Value t263255[] = {get(get(q2_106715, NM(204), SITE(172590)), NM(547), SITE(172591))}; call(G.money_5059, undefined, t263255, uint32_t(1)); }), TX(2873)})}; call(G.note_5136, undefined, t263253, uint32_t(2)); });
}
}
if (equal(get(q2_106715, NM(164), SITE(172592)), TX(3119))) {
(void)({ Value t263257 = get(s2_106713, NM(2006), SITE(172593)); ({ const double t263256 = 1.0; put(t263257, add(TX(648), get(s2_106713, NM(422), SITE(172594))), Value(t263256)); t263256; }); });
}
if (truthy(({ const bool t263258 = equal(get(q2_106715, NM(164), SITE(172595)), TX(3119)); !t263258 ? Value(t263258) : yes_106714; }))) {
{
(void)({ const Value t263259[] = {s2_106713, Value(1.0)}; call(G.known3_5140, undefined, t263259, uint32_t(2)); });
(void)({ const Value t263260[] = {s2_106713, TX(15816)}; call(G.note_5136, undefined, t263260, uint32_t(2)); });
}
}
if (truthy(({ const bool t263261 = equal(get(q2_106715, NM(164), SITE(172596)), TX(3113)); !t263261 ? Value(t263261) : yes_106714; }))) {
{
(void)({ const Value t263262[] = {s2_106713, Value(5.0)}; call(G.cash_5249, undefined, t263262, uint32_t(2)); });
(void)f5338(s2_106713, Value((-5.0)), TX(2847));
(void)({ const Value t263266 = ({ const Value t263263[] = {Value(({ Value t263265 = element(get(({ Value t263264 = G.T4_5075; element(t263264, get(r_106716, NM(141), SITE(172597))); }), NM(1938), SITE(172598)), 0.0); (num(t263265) * num(get(r_106716, NM(706), SITE(172599)))); }))}; call(G.r2_5056, undefined, t263263, uint32_t(1)); }); set(m3_106717, NM(709), t263266, SITE(172600)); t263266; });
(void)({ const Value t263267[] = {s2_106713, glue({TX(15817), get(r_106716, NM(146), SITE(172601)), TX(15818), ({ const Value t263268[] = {get(m3_106717, NM(709), SITE(172602))}; call(G.sec5_5061, undefined, t263268, uint32_t(1)); }), TX(15819), ({ const Value t263269[] = {r_106716}; call(G.he_5131, undefined, t263269, uint32_t(1)); }), TX(15820)})}; call(G.note_5136, undefined, t263267, uint32_t(2)); });
}
}
if (truthy(({ const bool t263270 = equal(get(q2_106715, NM(164), SITE(172603)), TX(3118)); !t263270 ? Value(t263270) : yes_106714; }))) {
{
(void)({ const Value t263272 = ({ const Value t263271[] = {add(get(s2_106713, NM(2050), SITE(172604)), Value(3.0)), Value(0.0), Value(95.0)}; call(G.clamp31_5055, undefined, t263271, uint32_t(3)); }); set(s2_106713, NM(2050), t263272, SITE(172605)); t263272; });
(void)({ const Value t263273[] = {s2_106713, Value(1.5)}; call(G.known3_5140, undefined, t263273, uint32_t(2)); });
(void)({ const Value t263274[] = {s2_106713, TX(15821)}; call(G.note_5136, undefined, t263274, uint32_t(2)); });
}
}
if (truthy(({ const bool t263275 = equal(get(q2_106715, NM(164), SITE(172606)), TX(2867)); !t263275 ? Value(t263275) : yes_106714; }))) {
{
(void)({ const Value t263276[] = {s2_106713, Value(400.0)}; call(G.cash_5249, undefined, t263276, uint32_t(2)); });
(void)f5338(s2_106713, Value((-400.0)), TX(2847));
(void)({ Value t263279 = get(s2_106713, NM(2006), SITE(172607)); ({ const Value t263278 = add(({ const Value t263277[] = {s2_106713}; call(G.stamp2_5173, undefined, t263277, uint32_t(1)); }), Value(4.0)); set(t263279, NM(2163), t263278, SITE(172608)); t263278; }); });
}
}
if (equal(get(q2_106715, NM(164), SITE(172609)), TX(4695))) {
{
if (truthy(yes_106714)) {
{
Value c2_106744 = ({ const Value t263284 = ({ const Value t263280 = get(s2_106713, NM(1431), SITE(172610)); ({ const Value t263281[] = {Value(function(w19250, "", 1, {s2_106713}, 2))}; invoke(t263280, NM(381), SITE(172611), t263281, uint32_t(1)); }); }); truthy(t263284) ? t263284 : ({ const Value t263282 = get(s2_106713, NM(1431), SITE(172612)); ({ const Value t263283[] = {Value(function(w19252, "", 1, {s2_106713}, 2))}; invoke(t263282, NM(381), SITE(172613), t263283, uint32_t(1)); }); }); });
if (truthy(({ const Value t263285 = c2_106744; !truthy(t263285) ? t263285 : get(s2_106713, NM(2036), SITE(172614)); }))) {
(void)({ const Value t263286 = G.A2_5250; ({ const Value t263287[] = {s2_106713, get(c2_106744, NM(50), SITE(172615))}; invoke(t263286, NM(122), SITE(172616), t263287, uint32_t(2)); }); });
}
(void)({ const double t263288 = Jmax(0.0, (num(get(m3_106717, NM(2120), SITE(172617))) - 1.0)); set(m3_106717, NM(2120), Value(t263288), SITE(172618)); t263288; });
}
}
}
}
return undefined;
}
// function 161555
Value w19242(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_106713 = c.fn->held_()[0];  Value c3_106726 = c[0]; 
return ({ const Value t263291 = ({ const Value t263290[] = {s2_106713, c3_106726}; call(G.fit2_5238, undefined, t263290, uint32_t(2)); }); !truthy(t263291) ? t263291 : Value((f5342(c3_106726) > 1200.0)); });
}
// function 161634
Value w19247(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_106713 = c.fn->held_()[0];  Value c3_106738 = c[0]; 
return ({ const Value t263301 = ({ const Value t263300 = ({ const Value t263298[] = {s2_106713, c3_106738}; call(G.fit2_5238, undefined, t263298, uint32_t(2)); }); !truthy(t263300) ? t263300 : Value(equal(get(({ Value t263299 = G.CARS4_5070; element(t263299, get(c3_106738, NM(141), SITE(172631))); }), NM(57), SITE(172632)), TX(2596))); }); !truthy(t263301) ? t263301 : Value(less(get(get(c3_106738, NM(1755), SITE(172633)), NM(12), SITE(172634)), Value(20.0), 1)); });
}
// foeOf 161940
Value w19298(const Call& c) { Globals& G = *now_; (void)c;     Value x_106849 = c[0]; 
Value l_106850 = ({ const Value t263566 = G.GROUPC_5274; ({ const Value t263567[] = {Value(function(w19299, "", 1, {}, 2))}; invoke(t263566, NM(53), SITE(172879), t263567, uint32_t(1)); }); }); Value n3_106851 = ({ const Value t263568 = l_106850; ({ const Value t263569[] = {x_106849}; invoke(t263568, NM(383), SITE(172880), t263569, uint32_t(1)); }); });
return ((less(n3_106851, Value(0.0), 3) && less(lengthOf(l_106850, SITE(172882)), Value(1.0), 1)) ? element(l_106850, ({ Value t263570 = add(n3_106851, Value(1.0)); Jmod(num(t263570), num(lengthOf(l_106850, SITE(172881)))); })) : element(G.SHOWPAIR_5273, x_106849));
}
// asLeft 162988
Value w19352(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106964 = c[0]; Value c2_106965 = c[1]; 
return (truthy(({ const bool t263799 = ({ Value t263798 = get(c2_106965, NM(581), SITE(173114)); less(t263798, ({ const Value t263797[] = {s2_106964}; call(G.stamp2_5173, undefined, t263797, uint32_t(1)); }), 1); }); !t263799 ? Value(t263799) : get(c2_106965, NM(2162), SITE(173115)); })) ? ({ Obj* t263796 = object(2); copyInto(t263796, c2_106965); copyInto(t263796, get(c2_106965, NM(2162), SITE(173113))); Value{t263796}; }) : c2_106965);
}
// function 163098
Value w19422(const Call& c) { (void)c;     Value x_107117 = c[0]; 
return get(x_107117, NM(202), SITE(174070));
}
// function 163133
Value w19449(const Call& c) { (void)c;   const Value s2_107153 = c.fn->held_()[0];  Value key7_107157 = c[0]; 
return made(SHAPE(2618), {f5435(s2_107153, key7_107157), f5443(s2_107153, key7_107157, TX(3361))});
}
// constructor 164754
Value w19687(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_107734 = c[0]; Value x_107735 = c[1]; Value t266458 = c[2]; if (t266458.undef()) t266458 = Value(object()); Value o_107736 = t266458; 
(void)({ const Value t266459 = who3_107734; set(self, NM(696), t266459, SITE(175978)); t266459; });
(void)({ const Value t266460 = x_107735; set(self, NM(7), t266460, SITE(175979)); t266460; });
(void)({ const Value t266462 = ({ const Value t266461 = get(o_107736, NM(54), SITE(175980)); truthy(t266461) ? t266461 : Value(0.0); }); set(self, NM(153), t266462, SITE(175981)); t266462; });
(void)({ const Value t266463 = o_107736; set(self, NM(143), t266463, SITE(175982)); t266463; });
(void)({ const Value t266465 = (truthy(({ const bool t266464 = less(get(self, NM(153), SITE(175983)), Value(0.0), 1); !t266464 ? Value(t266464) : get(o_107736, NM(1093), SITE(175984)); })) ? listed({listed({Value(0.0), x_107735, TX(70), made(SHAPE(947), {Value(1.0)})})}) : Value(array())); set(self, NM(164), t266465, SITE(175985)); t266465; });
if ((less(get(self, NM(153), SITE(175986)), Value(0.0), 1) && !truthy(get(o_107736, NM(1093), SITE(175987))))) {
(void)({ const Value t266466 = get(self, NM(164), SITE(175988)); ({ const Value t266467[] = {listed({Value(0.0), x_107735, TX(70)})}; invoke(t266466, NM(2), SITE(175989), t266467, uint32_t(1)); }); });
}
return self;
}
// longest 164795
Value w19694(const Call& c) { (void)c;     Value w_107748 = restArgs(c, 0); 
return ({ const Value t266496 = global(NM(14), SITE(176027)); ({ Arr* t266497 = array(1); spread(t266497, ({ const Value t266498 = w_107748; ({ const Value t266499[] = {Value(function(w19695, "", 1, {}, 2))}; invoke(t266498, NM(16), SITE(176028), t266499, uint32_t(1)); }); })); const Value t266497r = invoke(t266496, NM(251), SITE(176029), t266497->a, uint32_t(t266497->n)); keep(t266497); t266497r; }); });
}
// function 165662
Value w19816(const Call& c) { (void)c;     Value c2_107995 = c[0]; 
double u_107996 = (0.5 + (0.5 * std::sin((num(get(c2_107995, NM(153), SITE(176457))) * 0.23)))); Value q2_107997 = get(get(get(c2_107995, NM(794), SITE(176458)), NM(54), SITE(176459)), NM(2078), SITE(176460));
(void)({ const Value t267153 = get(c2_107995, NM(254), SITE(176461)); ({ const Value t267154[] = {({ const Value t267155 = c2_107995; ({ const Value t267156[] = {add(get(q2_107997, NM(7), SITE(176462)), Value(0.93))}; invoke(t267155, NM(114), SITE(176463), t267156, uint32_t(1)); }); }), Value(({ Value t267157 = get(get(c2_107995, NM(561), SITE(176464)), NM(119), SITE(176465)); (num(t267157) - (2.95 * num(get(get(c2_107995, NM(561), SITE(176466)), NM(164), SITE(176467))))); })), Value(function(w19817, "", 1, {Value(u_107996)}, 2))}; invoke(t267153, NM(54), SITE(176468), t267154, uint32_t(3)); }); });
return undefined;
}
// raised2 165781
Value w19829(const Call& c) { Globals& G = *now_; (void)c;     Value G17_108061 = c[0]; 
return ({ Obj* t267276 = object(5); copyInto(t267276, G17_108061); t267276->put(NM(2257), ({ Value t267277 = get(G17_108061, NM(2257), SITE(176567)); add(t267277, Value(G.DECK3_5413)); })); t267276->put(NM(455), ({ Value t267278 = get(G17_108061, NM(455), SITE(176568)); add(t267278, Value(G.DECK3_5413)); })); t267276->put(NM(713), ({ Value t267279 = get(G17_108061, NM(713), SITE(176569)); add(t267279, Value(G.DECK3_5413)); })); t267276->put(NM(387), get(G17_108061, NM(387), SITE(176570))); Value{t267276}; });
}
// function 165953
Value w19869(const Call& c) { (void)c;     Value q2_108154 = c[0]; Value n3_108155 = c[1]; 
return listed({q2_108154, TX(16583), Value((truthy(double(i32(num(n3_108155)) & i32(1.0))) ? 1.0 : (-2.0))), Value(0.7)});
}
// function 167162
Value w20020(const Call& c) { (void)c;   const Value d_108408 = c.fn->held_()[0];  Value p3_108427 = c[0]; 
(void)({ const Value t268358 = p3_108427; ({ const Value t268359[] = {TX(16719), f20015(listed({Value(110.0), Value(100.0), Value(54.0)}), d_108408)}; invoke(t268358, NM(248), SITE(177324), t268359, uint32_t(2)); }); });
(void)({ const Value t268360 = p3_108427; ({ const Value t268361[] = {Value(0.064), Value(0.015), Value(0.014), f20015(listed({Value(140.0), Value(140.0), Value(90.0)}), d_108408), Value(0.0)}; invoke(t268360, NM(143), SITE(177325), t268361, uint32_t(5)); }); });
(void)({ const Value t268362 = p3_108427; ({ const Value t268363[] = {TX(1825), Value(0.0), Value(0.008), Value(0.035), TX(4246)}; invoke(t268362, NM(153), SITE(177326), t268363, uint32_t(5)); }); });
return undefined;
}
// key 167881
Value w20158(const Call& c) { (void)c;      
return TX(16821);
}
// standing3 168194
Value w20223(const Call& c) { Globals& G = *now_; (void)c;     Value k_108933 = c[0]; Value G17_108934 = c[1]; Value dead2_108935 = c[2]; 
Value d_108936 = made(SHAPE(188), {k_108933}); Value at15_108937 = (truthy(dead2_108935) ? ({ const Value t269746[] = {d_108936, G17_108934}; call(G.wrecked_5578, undefined, t269746, uint32_t(2)); }) : ({ const Value t269747[] = {d_108936}; call(G.low7_5565, undefined, t269747, uint32_t(1)); })); const Value t269748 = at15_108937; needObject(t269748); Value hood_108938 = get(t269748, NM(1318), SITE(178254)); Value car3_108939 = restOf(t269748, {NM(1318)});
return made(SHAPE(2696), {car3_108939, listed({({ const Value t269749[] = {d_108936, G17_108934, ({ const Value t269750 = get(at15_108937, NM(190), SITE(178255)); truthy(t269750) ? t269750 : Value(0.0); }), Value(0.0), Value(0.0), made(SHAPE(2697), {dead2_108935, Value((truthy(dead2_108935) ? 0.25 : 0.0))})}; call(G.ghost_5568, undefined, t269749, uint32_t(6)); })})});
}
// on8 168875
Value w20255(const Call& c) { (void)c;     Value t_109041 = c[0]; Value a2_109042 = c[1]; Value b_109043 = c[2]; 
return Value((less(t_109041, a2_109042, 3) && less(t_109041, b_109043, 0)));
}
// function 169654
Value w20306(const Call& c) { (void)c;   const Value x_109162 = c.fn->held_()[0];  Value p_109168 = c[0]; 
return ({ const Value t270124 = p_109168; ({ const Value t270125[] = {Value((num(x_109162) - 0.5)), Value(0.0), Value(function(w20307, "", 1, {}, 2))}; invoke(t270124, NM(458), SITE(178500), t270125, uint32_t(3)); }); });
}
// function 169949
Value w20402(const Call& c) { (void)c;     Value c2_109428 = c[0]; 
return Value(!looseEqual(get(c2_109428, NM(486), SITE(179035)), null));
}
// title 172024
Value w20725(const Call& c) { Globals& G = *now_; (void)c;     Value d_110304 = c[0]; 
return made(SHAPE(2692), {glue({get(d_110304, NM(2136), SITE(181621)), TX(17055), get(d_110304, NM(422), SITE(181622))}), listed({({ const Value t273500[] = {d_110304, made(SHAPE(2772), {TX(3406), Value(17.7), Value(0.0), Value(function(w20726, "play", 1, {d_110304}, 2))})}; call(G.at14_5727, undefined, t273500, uint32_t(2)); })})});
}
// function 172943
Value w20855(const Call& c) { (void)c;     Value p2_110823 = c[0]; 
(void)({ const Value t274864 = p2_110823; ({ const Value t274865[] = {Value(6.24), Value(0.96), Value(0.5), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.75)}; invoke(t274864, NM(240), SITE(182454), t274865, uint32_t(5)); }); });
(void)({ const Value t274866 = p2_110823; ({ const Value t274867[] = {Value(7.2), Value(0.8), Value(1.3), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.2), Value(0.5)}; invoke(t274866, NM(240), SITE(182455), t274867, uint32_t(6)); }); });
(void)({ const Value t274868 = p2_110823; ({ const Value t274869[] = {Value(0.03), Value(0.87), Value(0.28), listed({Value(255.0), Value(70.0), Value(50.0)}), Value(0.55)}; invoke(t274868, NM(240), SITE(182456), t274869, uint32_t(5)); }); });
return undefined;
}
// function 173556
Value w20913(const Call& c) { (void)c;   const Value q2_111051 = c.fn->held_()[0]; const Value c2_111054 = c.fn->held_()[1];  Value p2_111076 = c[0]; 
return ({ const Value t275748 = q2_111051; ({ const Value t275749[] = {p2_111076, c2_111054}; invoke(t275748, NM(511), SITE(183344), t275749, uint32_t(2)); }); });
}
// function 173935
Value w20983(const Call& c) { (void)c;   const Value keep4_111384 = c.fn->held_()[0];  Value q2_111390 = c[0]; 
return Value(!truthy(({ const Value t276329 = keep4_111384; ({ const Value t276330[] = {q2_111390}; invoke(t276329, NM(58), SITE(183712), t276330, uint32_t(1)); }); })));
}
// reach 174144
Value w21004(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_111452 = c[0]; Value a2_111453 = c[1]; 
const Value t276493 = listOf(({ const Value t276492 = ({ Value t276491 = G.SLEEVE_5837; element(t276491, get(a2_111453, NM(696), SITE(183867))); }); truthy(t276492) ? t276492 : G.YOU_5838; })); Value cloth4_111454 = element(t276493, 0.0); Value cuff2_111455 = element(t276493, 1.0); Value skin3_111456 = (equal(get(a2_111453, NM(696), SITE(183868)), TX(3638)) ? TX(6863) : TX(4211)); bool oil3_111457 = equal(cloth4_111454, TX(17370));
if (equal(get(a2_111453, NM(530), SITE(183869)), TX(81))) {
(void)({ const Value t276494 = self; ({ const Value t276495[] = {p_111452, Value((num(get(a2_111453, NM(7), SITE(183870))) - 0.03)), Value((num(get(a2_111453, NM(8), SITE(183871))) - 0.018)), Value(0.0), Value(1.0)}; invoke(t276494, NM(169), SITE(183872), t276495, uint32_t(5)); }); });
}
if (equal(get(a2_111453, NM(530), SITE(183873)), TX(2095))) {
(void)({ const Value t276496 = self; ({ const Value t276497[] = {p_111452, Value((num(get(a2_111453, NM(7), SITE(183874))) - 0.03)), Value((num(get(a2_111453, NM(8), SITE(183875))) - 0.06))}; invoke(t276496, NM(1082), SITE(183876), t276497, uint32_t(3)); }); });
}
if (equal(get(a2_111453, NM(530), SITE(183877)), TX(4689))) {
{
(void)({ const Value t276498 = p_111452; ({ const Value t276499[] = {Value((num(get(a2_111453, NM(7), SITE(183878))) - 0.004)), Value((num(get(a2_111453, NM(8), SITE(183879))) - 0.008)), Value(0.0125), TX(4349)}; invoke(t276498, NM(143), SITE(183880), t276499, uint32_t(4)); }); });
(void)({ const Value t276500 = p_111452; ({ const Value t276501[] = {Value((num(get(a2_111453, NM(7), SITE(183881))) - 0.004)), Value((num(get(a2_111453, NM(8), SITE(183882))) - 0.008)), Value(0.0085), Value(0.0), TX(17381), Value(0.0014)}; invoke(t276500, NM(143), SITE(183883), t276501, uint32_t(6)); }); });
}
}
(void)({ const Value t276502 = p_111452; ({ const Value t276503[] = {get(a2_111453, NM(7), SITE(183884)), get(a2_111453, NM(8), SITE(183885)), Value(function(w21005, "", 1, {skin3_111456, Value(oil3_111457), cloth4_111454, cuff2_111455, a2_111453}, 2)), Value(0.3)}; invoke(t276502, NM(458), SITE(183886), t276503, uint32_t(4)); }); });
return undefined;
}
// boy 174852
Value w21102(const Call& c) { Globals& G = *now_; (void)c;     Value p_111893 = c[0]; Value a2_111894 = c[1]; Value t_111895 = c[2]; Value gone2_111896 = c[3]; 
for (Walk t277550(listed({Value((num(a2_111894) - 0.42)), add(a2_111894, Value(0.42))})); t277550.next();) { Value x_111897 = t277550.now();
{
(void)({ const Value t277551 = p_111893; ({ const Value t277552[] = {x_111897, Value(0.3), Value(0.27), Value(0.0), TX(4576), Value(0.035)}; invoke(t277551, NM(143), SITE(184550), t277552, uint32_t(6)); }); });
(void)({ const Value t277553 = p_111893; ({ const Value t277554[] = {x_111897, Value(0.3), Value(0.03), TX(4232), Value(0.0)}; invoke(t277553, NM(143), SITE(184551), t277554, uint32_t(5)); }); });
}
}
(void)({ const Value t277555 = p_111893; ({ const Value t277556[] = {listed({listed({Value((num(a2_111894) - 0.42)), Value(0.3)}), listed({Value((num(a2_111894) - 0.1)), Value(0.3)}), listed({Value((num(a2_111894) - 0.2)), Value(0.68)}), listed({Value((num(a2_111894) - 0.42)), Value(0.3)})}), TX(17486), Value(0.035)}; invoke(t277555, NM(285), SITE(184552), t277556, uint32_t(3)); }); });
(void)({ const Value t277557 = p_111893; ({ const Value t277558[] = {listed({listed({Value((num(a2_111894) - 0.1)), Value(0.3)}), listed({add(a2_111894, Value(0.3)), Value(0.66)}), listed({Value((num(a2_111894) - 0.19)), Value(0.64)})}), TX(17486), Value(0.035)}; invoke(t277557, NM(285), SITE(184553), t277558, uint32_t(3)); }); });
(void)({ const Value t277559 = p_111893; ({ const Value t277560[] = {listed({listed({add(a2_111894, Value(0.42)), Value(0.3)}), listed({add(a2_111894, Value(0.3)), Value(0.78)}), listed({add(a2_111894, Value(0.36)), Value(0.86)})}), TX(17486), Value(0.03)}; invoke(t277559, NM(285), SITE(184554), t277560, uint32_t(3)); }); });
(void)({ const Value t277561 = p_111893; ({ const Value t277562[] = {Value((num(a2_111894) - 0.3)), Value(0.7), Value(0.2), Value(0.05), TX(4547), G.INK21_5868, Value(0.02)}; invoke(t277561, NM(158), SITE(184555), t277562, uint32_t(7)); }); });
(void)({ const Value t277563[] = {p_111893, Value((num(a2_111894) - 0.2)), TX(3386), made(SHAPE(2801), {t_111895, Value(0.8), Value(1.0), Value(0.0), TX(16758), Value((-1.0)), (truthy(gone2_111896) ? TX(1113) : TX(1197)), (truthy(gone2_111896) ? ({ 0.0; undefined; }) : made(SHAPE(1478), {Value(0.47), Value((-0.1)), listed({Value(0.1), Value((-0.4))}), listed({Value(0.1), Value((-0.4))}), listed({listed({Value(0.12), Value((-0.3))}), listed({Value(0.05), Value((-0.3))})})}))}), Value(0.32)}; call(G.man2_5878, undefined, t277563, uint32_t(5)); });
return undefined;
}
// function 175810
Value w21251(const Call& c) { (void)c;     Value p2_112323 = c[0]; 
(void)({ const Value t278782 = p2_112323; ({ const Value t278783[] = {Value(0.1), Value(0.7), Value(0.5)}; invoke(t278782, NM(341), SITE(185028), t278783, uint32_t(3)); }); });
for (Walk t278784(listed({Value((-0.5)), Value(0.0), Value(0.5)})); t278784.next();) { Value a2_112324 = t278784.now();
(void)({ const Value t278785 = p2_112323; ({ const Value t278786[] = {Value((num(a2_112324) - 0.05)), Value(0.0), Value(0.12), Value(0.09), TX(17673)}; invoke(t278785, NM(158), SITE(185029), t278786, uint32_t(5)); }); });
}
(void)({ const Value t278787 = p2_112323; ({ const Value t278788[] = {Value((-0.58)), Value(0.09), Value(1.2), Value(0.04), TX(16813)}; invoke(t278787, NM(158), SITE(185030), t278788, uint32_t(5)); }); });
(void)({ const Value t278789 = p2_112323; ({ const Value t278790[] = {Value(0.0), Value(0.13), Value(function(w21252, "", 1, {}, 2)), Value(0.0), Value(1.5)}; invoke(t278789, NM(458), SITE(185031), t278790, uint32_t(5)); }); });
return undefined;
}
// palm5 176431
Value w21320(const Call& c) { Globals& G = *now_; (void)c;     Value p_112515 = c[0]; Value k_112516 = c[1]; 
return ({ const Value t279286 = p_112515; ({ const Value t279287[] = {TX(17754), k_112516, G.INK4_1760, Value(0.002)}; invoke(t279286, NM(248), SITE(185331), t279287, uint32_t(4)); }); });
}
// back 176727
Value w21374(const Call& c) { Globals& G = *now_; (void)c;     Value p_112745 = c[0]; Value w_112746 = c[1]; Value h4_112747 = c[2]; Value q2_112748 = c[3]; 
(void)({ const Value t279766[] = {p_112745, Value((-0.1)), add(w_112746, Value(0.2)), add(h4_112747, Value(0.2)), TX(17828)}; call(G.block6_5890, undefined, t279766, uint32_t(5)); });
for (Walk t279767(listed({Value(1.2), Value(3.4), Value(5.6)})); t279767.next();) { Value a2_112749 = t279767.now();
(void)({ const Value t279768 = p_112745; ({ const Value t279769[] = {a2_112749, Value(2.5), Value(1.2), Value(0.8), TX(17829), G.INK22_5923, Value(0.02)}; invoke(t279768, NM(158), SITE(185546), t279769, uint32_t(7)); }); });
}
(void)({ const Value t279770 = p_112745; ({ const Value t279771[] = {Value((-0.1)), Value((-2.0)), add(w_112746, Value(0.2)), Value(2.72), ({ const Value t279772 = p_112745; ({ const Value t279773[] = {Value(0.0), Value(0.72), Value(0.0), Value((-0.6)), listed({Value(0.0), TX(17830)}), listed({Value(1.0), TX(17831)})}; invoke(t279772, NM(266), SITE(185547), t279773, uint32_t(6)); }); }), Value(0.0)}; invoke(t279770, NM(158), SITE(185548), t279771, uint32_t(6)); }); });
for (Walk t279774(G.UNDERSHEETS_5956); t279774.next();) { const Value t279775 = listOf(t279774.now()); Value i_112750 = element(t279775, 0.0); Value a2_112751 = element(t279775, 1.0); Value y_112752 = element(t279775, 2.0); Value s2_112753 = element(t279775, 3.0); Value al_112754 = element(t279775, 4.0);
(void)({ const Value t279776 = p_112745; ({ const Value t279777[] = {al_112754, Value(function(w21375, "", 0, {p_112745, a2_112751, y_112752, q2_112748, i_112750, s2_112753}, 2))}; invoke(t279776, NM(1126), SITE(185549), t279777, uint32_t(2)); }); });
}
(void)({ const Value t279778 = p_112745; ({ const Value t279779[] = {Value(6.55), Value(0.0), Value(0.5), Value(0.62), TX(17490)}; invoke(t279778, NM(158), SITE(185550), t279779, uint32_t(5)); }); });
{ double i_112756 = 0.0;
for (; (i_112756 < 6.0); (i_112756 = (i_112756 + 1.0))) {
(void)({ const Value t279781 = p_112745; ({ const Value t279782[] = {Value((6.6 + (i_112756 * 0.07))), Value(0.1), Value(0.035), Value(0.42), TX(4595), Value(0.0)}; invoke(t279781, NM(158), SITE(185551), t279782, uint32_t(6)); }); });
} }
return undefined;
}
// back 176781
Value w21383(const Call& c) { Globals& G = *now_; (void)c;   const Value o_112773 = c.fn->held_()[0];  Value p_112774 = c[0]; Value w_112775 = c[1]; Value h4_112776 = c[2]; 
(void)({ const Value t279833[] = {p_112774, w_112775, h4_112776, ({ Obj* t279834 = object(4); t279834->put(NM(207), Value(1.0)); t279834->put(NM(2370), Value(0.8)); t279834->put(NM(2371), Value(0.2)); copyInto(t279834, o_112773); Value{t279834}; })}; call(G.strip3_5960, undefined, t279833, uint32_t(4)); });
(void)({ const Value t279835[] = {p_112774, Value((-0.1)), Value(3.1), Value(0.42), made(SHAPE(1081), {get(o_112773, NM(87), SITE(185594))})}; call(G.rail2_5936, undefined, t279835, uint32_t(5)); });
(void)({ const Value t279836[] = {p_112774, Value(4.15), Value(0.42)}; call(G.eye3_5937, undefined, t279836, uint32_t(3)); });
(void)({ const Value t279837[] = {p_112774, Value(4.05), Value(0.02), Value(0.4)}; call(G.flagline_5938, undefined, t279837, uint32_t(4)); });
(void)({ const Value t279838[] = {p_112774, w_112775, Value(0.06), TX(17838), TX(17839), Value(70.0)}; call(G.grass2_5931, undefined, t279838, uint32_t(6)); });
return undefined;
}
// kiosk 176982
Value w21420(const Call& c) { (void)c;     Value q2_112863 = c[0]; 
return made(SHAPE(2853), {listed({Value(0.75), Value(0.5), Value(0.34)}), Value(5.4), Value(0.5), listed({Value(224.0), Value(210.0), Value(190.0)}), listed({listed({Value(2.9), Value(1.7), Value(1.7), Value(1.2), listed({Value(255.0), Value(226.0), Value(168.0)}), Value(0.35)})}), listed({listed({Value(0.5), TX(4660), Value((-20.0)), Value(0.2), Value(0.9)}), listed({Value(1.6), TX(4470), Value((-9.0)), Value(0.6)}), listed({Value(3.2), TX(4793), Value((-17.0)), Value(0.1), Value(0.9)})}), Value(function(w21421, "back", 3, {}, 2)), Value(function(w21423, "live", 3, {}, 2))});
}
// live 177183
Value w21455(const Call& c) { Globals& G = *now_; (void)c;     Value p_112931 = c[0]; Value t_112932 = c[1]; Value q2_112933 = c[2]; 
(void)({ const Value t280415 = q2_112933; ({ const Value t280416[] = {p_112931, t_112932, TX(14773), Value(0.72), made(SHAPE(2874), {Value(1.0), TX(1341), TX(949)}), Value((-0.02))}; invoke(t280415, NM(2055), SITE(185839), t280416, uint32_t(6)); }); });
(void)({ const Value t280417 = q2_112933; ({ const Value t280418[] = {p_112931, t_112932, TX(14769), Value(2.68), made(SHAPE(2875), {Value((-1.0)), Value(1.0), TX(1197)})}; invoke(t280417, NM(2055), SITE(185840), t280418, uint32_t(5)); }); });
(void)({ const Value t280419[] = {p_112931, t_112932, Value(1.88), Value(0.88), Value(2.0)}; call(G.steam3_5886, undefined, t280419, uint32_t(5)); });
(void)({ const Value t280420[] = {p_112931, t_112932, Value(3.98), Value(1.02), Value(3.0)}; call(G.steam3_5886, undefined, t280420, uint32_t(5)); });
return undefined;
}
// tint 177356
Value w21485(const Call& c) { (void)c;     Value c2_113009 = c[0]; 
return c2_113009;
}
// function 177540
Value w21515(const Call& c) { Globals& G = *now_; (void)c;     Value p2_113079 = c[0]; 
return ({ const Value t280892[] = {p2_113079, Value(2.0)}; call(G.lying_1773, undefined, t280892, uint32_t(2)); });
}
// boards10 177762
Value w21543(const Call& c) { Globals& G = *now_; (void)c;     Value p_113163 = c[0]; Value w_113164 = c[1]; Value h4_113165 = c[2]; Value t281100 = c[3]; if (t281100.undef()) t281100 = TX(17515); Value c2_113166 = t281100; 
(void)({ const Value t281101 = p_113163; ({ const Value t281102[] = {Value((-0.1)), Value((-0.2)), add(w_113164, Value(0.2)), add(h4_113165, Value(0.4)), c2_113166, Value(0.0)}; invoke(t281101, NM(158), SITE(186139), t281102, uint32_t(6)); }); });
{ double i_113167 = 0.0;
for (; (i_113167 < 6.0); (i_113167 = (i_113167 + 1.0))) {
{
(void)({ const Value t281104 = p_113163; ({ const Value t281105[] = {listed({listed({Value((-0.1)), Value((((num(h4_113165) * i_113167) / 5.0) - 0.02))}), listed({add(w_113164, Value(0.1)), Value((((num(h4_113165) * i_113167) / 5.0) - 0.02))})}), TX(18054), Value(0.003)}; invoke(t281104, NM(204), SITE(186140), t281105, uint32_t(3)); }); });
{ double n3_113168 = 0.0;
for (; (n3_113168 < 7.0); (n3_113168 = (n3_113168 + 1.0))) {
(void)({ const Value t281107 = p_113163; ({ const Value t281108[] = {listed({listed({Value((num(({ const Value t281109[] = {Value(i_113167), Value(n3_113168)}; call(G.hash_260, undefined, t281109, uint32_t(2)); })) * num(w_113164))), Value(({ double t281112 = (((num(h4_113165) * i_113167) / 5.0) + 0.02); (t281112 + ({ double t281111 = (0.1 * num(h4_113165)); (t281111 * num(({ const Value t281110[] = {Value(n3_113168), Value(i_113167)}; call(G.hash_260, undefined, t281110, uint32_t(2)); }))); })); }))}), listed({Value(((num(({ const Value t281113[] = {Value(i_113167), Value(n3_113168)}; call(G.hash_260, undefined, t281113, uint32_t(2)); })) * num(w_113164)) + 0.12)), Value(({ double t281116 = (((num(h4_113165) * i_113167) / 5.0) + 0.02); (t281116 + ({ double t281115 = (0.1 * num(h4_113165)); (t281115 * num(({ const Value t281114[] = {Value(n3_113168), Value(i_113167)}; call(G.hash_260, undefined, t281114, uint32_t(2)); }))); })); }))})}), TX(18055), Value(0.0016)}; invoke(t281107, NM(204), SITE(186141), t281108, uint32_t(3)); }); });
} }
}
} }
return undefined;
}
// function 178260
Value w21658(const Call& c) { Globals& G = *now_; (void)c;   Box* i_113533 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p2_113534 = c[0]; 
(void)({ const Value t281968 = p2_113534; ({ const Value t281969[] = {Value((-0.16)), Value((-0.1)), Value(0.32), Value(0.2), ({ Value t281970 = listed({TX(17854), TX(18046), TX(17077), TX(18199)}); element(t281970, i_113533->v); }), G.INK22_5923, Value(0.002), Value(0.0018)}; invoke(t281968, NM(158), SITE(186547), t281969, uint32_t(8)); }); });
if (!truthy(i_113533->v)) {
{
(void)({ const Value t281971 = p2_113534; ({ const Value t281972[] = {listed({listed({Value((-0.16)), Value(0.1)}), listed({Value(0.16), Value(0.1)}), listed({Value(0.02), Value(0.19)}), listed({Value((-0.03)), Value(0.19)})}), TX(18200), G.INK22_5923, Value(0.0018)}; invoke(t281971, NM(254), SITE(186548), t281972, uint32_t(4)); }); });
(void)({ const Value t281973 = p2_113534; ({ const Value t281974[] = {Value((-0.1)), Value(0.06), Value(0.2), Value(0.05), TX(18201), G.INK22_5923, Value(0.0), Value(0.0014)}; invoke(t281973, NM(158), SITE(186549), t281974, uint32_t(8)); }); });
(void)({ const Value t281975 = p2_113534; ({ const Value t281976[] = {listed({listed({Value((-0.16)), Value(0.1)}), listed({Value(0.0), Value(0.0)}), listed({Value(0.16), Value(0.1)}), listed({Value(0.16), Value((-0.1))}), listed({Value((-0.16)), Value((-0.1))})}), TX(17854), Value(0.0)}; invoke(t281975, NM(254), SITE(186550), t281976, uint32_t(3)); }); });
(void)({ const Value t281977 = p2_113534; ({ const Value t281978[] = {listed({listed({Value((-0.16)), Value(0.1)}), listed({Value(0.0), Value(0.0)}), listed({Value(0.16), Value(0.1)})}), TX(18202), Value(0.0018)}; invoke(t281977, NM(204), SITE(186551), t281978, uint32_t(3)); }); });
(void)({ const Value t281979[] = {p2_113534, TX(18203), Value((-0.07)), Value((-0.05)), Value(0.045), TX(17852)}; call(G.hand5_5967, undefined, t281979, uint32_t(6)); });
}
}
return undefined;
}
// function 179261
Value w21830(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t283458 = self; ({ const Value t283459[] = {Value(true)}; invoke(t283458, NM(334), SITE(187830), t283459, uint32_t(1)); }); });
}
// function 179669
Value w21969(const Call& c) { (void)c;     Value c2_114263 = c[0]; 
return Value(equal(element(get(c2_114263, NM(1066), SITE(188942)), 0.0), TX(951)));
}
// freshTune 179913
Value w22013(const Call& c) { Globals& G = *now_; (void)c;     Value c2_114341 = c[0]; 
return made(SHAPE(2973), {Value(1.0), Value(1.0), Value(1.0), Value(Jmax(0.3, num(get(c2_114341, NM(2413), SITE(189214))))), Value(0.0), Value(0.0), Value(1.0), get(({ const Value t284793[] = {get(c2_114341, NM(1205), SITE(189215))}; call(G.tankOf_27, undefined, t284793, uint32_t(1)); }), NM(2511), SITE(189216)), ({ const Value t284794 = get(get(c2_114341, NM(1205), SITE(189217)), NM(1942), SITE(189218)); ({ const Value t284795[] = {Value(function(w22014, "", 0, {}, 2))}; invoke(t284794, NM(16), SITE(189219), t284795, uint32_t(1)); }); })});
}
// boxNow 180826
Value w22086(const Call& c) { Globals& G = *now_; (void)c;      
return (equal(get(G.S36_6039, NM(1158), SITE(189833)), TX(39)) ? ({ const Value t285442 = get(G.S36_6039, NM(2434), SITE(189828)); truthy(t285442) ? t285442 : Value(Jmax(1.0, num(get(get(G.S36_6039, NM(2396), SITE(189829)), NM(113), SITE(189830))))); }) : get(get(G.S36_6039, NM(2396), SITE(189831)), NM(113), SITE(189832)));
}
// cols2 181612
Value w22227(const Call& c) { (void)c;     Value c2_114585 = restArgs(c, 0); 
return ({ const Value t285999 = ({ const Value t285997 = c2_114585; ({ const Value t285998[] = {Value(function(w22228, "", 1, {}, 2))}; invoke(t285997, NM(16), SITE(190357), t285998, uint32_t(1)); }); }); ({ const Value t286000[] = {TX(2)}; invoke(t285999, NM(17), SITE(190358), t286000, uint32_t(1)); }); });
}
// road 181851
Value w22333(const Call& c) { Globals& G = *now_; (void)c;      
for (Keys t286641(G.TOUR_4963); t286641.next();) { Value k_114752 = t286641.now();
if (!truthy(({ const Value t286642 = G.SKYSET_6310; ({ const Value t286643[] = {k_114752}; invoke(t286642, NM(306), SITE(190900), t286643, uint32_t(1)); }); }))) {
(void)({ const Value t286644 = G.tour_6330; ({ const Value t286645[] = {k_114752, element(G.TOUR_4963, k_114752)}; invoke(t286644, NM(477), SITE(190901), t286645, uint32_t(2)); }); });
}
}
(void)({ const Value t286646 = G.tour_6330; invoke(t286646, NM(399), SITE(190902), nullptr, uint32_t(0)); });
return undefined;
}
// function 182182
Value w22380(const Call& c) { Globals& G = *now_; (void)c;     Value e_114803 = c[0]; 
if ((equal(get(get(e_114803, NM(3658), SITE(191223)), NM(50), SITE(191224)), TX(19175)) && !truthy(get(get(e_114803, NM(3658), SITE(191225)), NM(527), SITE(191226))))) {
{
(void)({ Value t287036 = get(e_114803, NM(3658), SITE(191232)); ({ const Value t287035 = (truthy(({ const Value t287033 = regex(TX(18828), ""); ({ const Value t287034[] = {get(get(G.drivers_4780, NM(577), SITE(191229)), NM(65), SITE(191230))}; invoke(t287033, NM(231), SITE(191231), t287034, uint32_t(1)); }); })) ? TX(2) : get(get(G.drivers_4780, NM(577), SITE(191227)), NM(65), SITE(191228))); set(t287036, NM(527), t287035, SITE(191233)); t287035; }); });
(void)({ Value t287038 = get(e_114803, NM(3658), SITE(191236)); ({ const Value t287037 = get(get(G.drivers_4780, NM(577), SITE(191234)), NM(65), SITE(191235)); set(t287038, NM(4193), t287037, SITE(191237)); t287037; }); });
}
}
return undefined;
}
// function 182563
Value w22465(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.togThree_6222, undefined, nullptr, uint32_t(0));
}
// function 182592
Value w22490(const Call& c) { (void)c;      
return f6433();
}
// function 183501
Value w22529(const Call& c) { (void)c;     Value b_114932 = c[0]; 
return ({ const Value t287561 = Value(function(w22530, "", 0, {b_114932}, 2)); set(b_114932, NM(3656), t287561, SITE(191723)); t287561; });
}
// function 183604
Value w22544(const Call& c) { (void)c;     Value w_114943 = c[0]; 
Value f3_114944 = ({ const Value t287633[] = {TX(19242), glue({TX(19243), ({ const Value t287634[] = {add(add(TX(19244), w_114943), TX(19245)), TX(13516)}; construct(global(NM(3354), SITE(191788)), t287634, uint32_t(2)); }), TX(22)}), made(SHAPE(2997), {w_114943})}; construct(global(NM(4207), SITE(191789)), t287633, uint32_t(3)); });
(void)({ const Value t287635 = get(global(NM(4206), SITE(191790)), NM(4116), SITE(191791)); ({ const Value t287636[] = {f3_114944}; invoke(t287635, NM(241), SITE(191792), t287636, uint32_t(1)); }); });
return ({ const Value t287637 = f3_114944; invoke(t287637, NM(738), SITE(191793), nullptr, uint32_t(0)); });
}
void endOf51() {}
extern const Place PLACES51[] = {{(const void*)f71, "sightnames.js:81 icon"},
{(const void*)w91, "leafwork.js:17 function"},
{(const void*)f94, "leafwork.js:18 h4"},
{(const void*)f106, "mould.js:20 onThings"},
{(const void*)f227, "germanchurches.js:49 by3"},
{(const void*)f239, "germanydom.js:38 modern"},
{(const void*)w288, "window.js:22 function"},
{(const void*)w358, "road.js:139 function"},
{(const void*)f485, "roadlean.js:15 plan"},
{(const void*)w510, "loads.js:63 function"},
{(const void*)w584, "carart.js:1234 function"},
{(const void*)w635, "carart.js:1361 function"},
{(const void*)f646, "carart.js:1385 seam"},
{(const void*)w674, "carart.js:1440 function"},
{(const void*)f721, "roadcars.js:119 box10"},
{(const void*)f729, "roadcars.js:171 limb6"},
{(const void*)f752, "massif.js:22 y"},
{(const void*)f773, "figure.js:156 alone"},
{(const void*)w822, "figure.js:208 bucket"},
{(const void*)w828, "figure.js:210 rag"},
{(const void*)w987, "nature.js:22 function"},
{(const void*)f991, "roadside.js:19 mirrorAt"},
{(const void*)w1115, "restplace.js:41 function"},
{(const void*)g1217, "stationlocal.js:85 function"}, {(const void*)w1217, "stationlocal.js:85 function"},
{(const void*)w1324, "stationlocal.js:151 function"},
{(const void*)g1390, "stationwild.js:27 function"}, {(const void*)w1390, "stationwild.js:27 function"},
{(const void*)w1422, "stationwild.js:39 function"},
{(const void*)w1493, "stationwild.js:64 function"},
{(const void*)w1641, "stationplays.js:42 function"},
{(const void*)w1642, "stationplays.js:42 function"},
{(const void*)w1657, "stationmoon.js:16 function"},
{(const void*)g1712, "stationmoon.js:34 function"}, {(const void*)w1712, "stationmoon.js:34 function"},
{(const void*)f1853, "drift.js:9 drift"},
{(const void*)f2027, "roadpaint.js:95 curb"},
{(const void*)f2114, "roadview.js:375 h5"}, {(const void*)w2114, "roadview.js:375 h5"},
{(const void*)f2147, "roadview.js:420 face6"},
{(const void*)f2173, "roadview.js:455 yard3"},
{(const void*)f2194, "roadview.js:504 step4"},
{(const void*)w2221, "roadview.js:532 function"},
{(const void*)f2228, "roadview.js:559 fits3"},
{(const void*)f2251, "roadview.js:594 dim22"},
{(const void*)w2425, "roadview.js:304 function"},
{(const void*)w2428, "roadview.js:304 function"},
{(const void*)w2434, "roadview.js:313 asphaltOf"},
{(const void*)w2534, "alpsland.js:78 function"},
{(const void*)f2546, "nevadaview.js:63 rigTrailer"}, {(const void*)w2546, "nevadaview.js:63 rigTrailer"},
{(const void*)f2568, "nevadaview.js:116 ok2"},
{(const void*)w2730, "nevadacity.js:155 function"},
{(const void*)f2748, "africahouses.js:24 q2"},
{(const void*)w2823, "stalls.js:40 function"},
{(const void*)f2872, "asiaview.js:123 isTea"},
{(const void*)w2940, "asiaplaces.js:52 function"},
{(const void*)f2962, "asiaplaces.js:102 oldstreet"},
{(const void*)f2966, "asiaplaces.js:110 block4"},
{(const void*)w3132, "floridaplaces.js:128 function"},
{(const void*)f3137, "floridacity.js:12 tower4"},
{(const void*)f3174, "moonstamp.js:38 make6"},
{(const void*)f3346, "mooncity.js:203 pave"},
{(const void*)f3434, "moonlockview.js:93 strip5"},
{(const void*)w3470, "dreamview.js:18 function"},
{(const void*)f3600, "japantokyo.js:113 vend"},
{(const void*)f3625, "japantokyo.js:144 cornershrine"},
{(const void*)f3644, "japantokyo.js:174 wall5"}, {(const void*)w3644, "japantokyo.js:174 wall5"},
{(const void*)f3691, "japantowns.js:15 temple"},
{(const void*)w3923, "earth.js:47 function"},
{(const void*)w3956, "earth.js:77 function"},
{(const void*)w4013, "roofs.js:83 function"},
{(const void*)w4030, "roofs.js:147 function"},
{(const void*)f4078, "borewall.js:7 lit7"},
{(const void*)f4091, "borewall.js:29 hoop"},
{(const void*)f4157, "sites.js:323 plate6"},
{(const void*)f4164, "sites.js:335 ww"},
{(const void*)f4211, "canyon.js:18 canyon"},
{(const void*)f4251, "stop.js:84 parkedAt"},
{(const void*)w4314, "form3.js:145 function"},
{(const void*)f4344, "form3.js:119 skin3"},
{(const void*)w4355, "form3.js:133 function"},
{(const void*)f4449, "houses.js:47 ring7"},
{(const void*)w4572, "meet.js:122 function"},
{(const void*)f4592, "lines.js:20 lines2"},
{(const void*)w4662, "skin.js:10 function"},
{(const void*)w4676, "skin.js:17 weld"},
{(const void*)w4715, "solid.js:10 function"},
{(const void*)w4720, "solid.js:12 function"},
{(const void*)w4722, "solid.js:12 function"},
{(const void*)w4829, "solid.js:83 function"},
{(const void*)w4894, "solid.js:152 function"},
{(const void*)f4946, "traffic.js:394 stern"},
{(const void*)w5126, "ground.js:39 longer"},
{(const void*)f5159, "hello.js:108 sprite"},
{(const void*)w5174, "builder.js:31 function"},
{(const void*)f5231, "builder.js:18 hands2"},
{(const void*)f5361, "career.js:349 roadJob"},
{(const void*)f5437, "career.js:688 eventsNow"},
{(const void*)w5614, "shoprudy.js:33 function"},
{(const void*)f5688, "shopunder.js:24 boots"},
{(const void*)w5819, "shopdrive.js:42 function"},
{(const void*)w5890, "shophome.js:68 function"},
{(const void*)w5941, "shopshed.js:136 view"},
{(const void*)w5947, "shopshed.js:138 function"},
{(const void*)w5954, "shopshed.js:145 function"},
{(const void*)w6080, "shopshed.js:294 view"},
{(const void*)f6096, "shoppaint.js:25 paint3"},
{(const void*)w6128, "shopacts.js:29 at"},
{(const void*)w6178, "shopacts.js:91 function"},
{(const void*)w6232, "shopvoice.js:30 function"},
{(const void*)w6284, "shopbig.js:12 function"},
{(const void*)w6537, "draw.js:117 constructor"},
{(const void*)w6609, "draw.js:248 sort"},
{(const void*)w6742, "dials2.js:157 function"},
{(const void*)w6768, "dials2.js:221 function"},
{(const void*)w6850, "dials2.js:417 max"},
{(const void*)w7066, "dials.js:390 q2"},
{(const void*)w7132, "dials.js:462 back"},
{(const void*)w7139, "dials.js:487 setCar"},
{(const void*)w7296, "clocks.js:277 dial"},
{(const void*)w7366, "beat.js:11 function"},
{(const void*)w7558, "form.js:39 quadraticCurveTo"},
{(const void*)w7590, "water.js:57 function"},
{(const void*)w7593, "water.js:64 function"},
{(const void*)w7795, "pumproofs.js:42 reachOf"},
{(const void*)w7799, "pumproofs.js:63 function"},
{(const void*)f7896, "alpsview.js:63 wood4"},
{(const void*)w7971, "alpsview.js:167 snowblower"},
{(const void*)w8039, "germanysights.js:121 pier"},
{(const void*)w8133, "germanyland.js:144 firstOld"},
{(const void*)w8143, "germanyland.js:170 inPit"},
{(const void*)w8158, "germanyregions.js:7 day"},
{(const void*)w8208, "germanylittles.js:59 signpost"},
{(const void*)w8285, "meadow.js:13 meadow"},
{(const void*)w8324, "loads.js:33 function"},
{(const void*)w8423, "carart.js:1319 archOf"},
{(const void*)w8444, "carart.js:1335 function"},
{(const void*)w8449, "carart.js:1336 function"},
{(const void*)w8467, "roadfine.js:6 line2"},
{(const void*)w8660, "roadroom.js:20 past"},
{(const void*)f8767, "traffic.js:32 near13"}, {(const void*)w8767, "traffic.js:32 near13"},
{(const void*)w8789, "traffic.js:83 comes"},
{(const void*)w8791, "traffic.js:85 yields"},
{(const void*)w8825, "massif.js:9 constructor"},
{(const void*)w8897, "figure.js:75 aim"},
{(const void*)w8947, "figure.js:126 gun"},
{(const void*)w8950, "figure.js:129 overone"},
{(const void*)w9036, "roadside.js:46 cell"},
{(const void*)w9074, "roadyard.js:13 edge"},
{(const void*)w9100, "moonsuit.js:20 face"},
{(const void*)w9104, "stationroom.js:20 constructor"},
{(const void*)w9142, "stationkinds.js:23 bikeRow"},
{(const void*)g9359, "stationplays.js:99 function"}, {(const void*)w9359, "stationplays.js:99 function"},
{(const void*)w9469, "stationlife.js:102 function"},
{(const void*)w9505, "stationlife.js:143 home"},
{(const void*)w9766, "shopthings.js:1 hub"},
{(const void*)w9790, "shopthings.js:1 vice"},
{(const void*)w9881, "roadage.js:149 dirt2"},
{(const void*)w9920, "cloudpaint.js:27 join"},
{(const void*)w9940, "cloudpaint.js:137 wisp"},
{(const void*)w9948, "cloudpaint.js:155 frac"},
{(const void*)w10126, "wild.js:130 wiper"},
{(const void*)w10180, "weatherview.js:89 function"},
{(const void*)w10183, "weatherview.js:95 puddles"},
{(const void*)w10241, "shopthings.js:48 caliper"},
{(const void*)w10447, "light.js:157 limitMag"},
{(const void*)w10499, "roadview.js:124 scale"},
{(const void*)w10557, "alpssights.js:24 function"},
{(const void*)w10558, "alpssights.js:25 scree"},
{(const void*)w10622, "alpsvillage.js:13 function"},
{(const void*)w10635, "alpsvillage.js:26 function"},
{(const void*)w10743, "alpsregions.js:44 function"},
{(const void*)w10881, "nevadaview.js:140 cars"},
{(const void*)w10904, "nevadaview.js:207 function"},
{(const void*)w11004, "nevadaland.js:8 function"},
{(const void*)w11018, "nevadaland.js:26 blob"},
{(const void*)w11105, "nevadacanyon.js:29 function"},
{(const void*)w11110, "nevadathird.js:4 warm9"},
{(const void*)w11193, "nevadasights.js:81 function"},
{(const void*)w11321, "nevadalittles.js:68 muletrain"},
{(const void*)w11433, "nevadacity.js:12 word2"},
{(const void*)w11444, "nevadacity.js:51 function"},
{(const void*)w11541, "africaplants.js:31 bare2"},
{(const void*)w11640, "africalittles.js:59 walkers"},
{(const void*)w11660, "africalittles.js:75 pumpkids"},
{(const void*)w11743, "africaview.js:58 market"},
{(const void*)w11787, "stalls.js:8 bank3"},
{(const void*)w11852, "africamarket.js:31 function"},
{(const void*)w11867, "africamarket.js:43 function"},
{(const void*)w12097, "asiaplaces.js:142 fronts8"},
{(const void*)w12165, "asiaplaces.js:225 horsemen"},
{(const void*)w12200, "africaplaces.js:17 ridge4"},
{(const void*)w12207, "africaplaces.js:25 rift"},
{(const void*)w12279, "africaplaces.js:188 function"},
{(const void*)w12353, "africa.js:77 dry"},
{(const void*)w12396, "asiabazaar.js:19 fish"},
{(const void*)w12476, "asia.js:33 mm"},
{(const void*)w12496, "asia.js:94 species"},
{(const void*)w12584, "floridaview.js:178 function"},
{(const void*)w12586, "floridaview.js:181 seaplane"},
{(const void*)w12688, "floridaview.js:297 pondfountain"},
{(const void*)w12714, "floridaplaces.js:20 roll3"},
{(const void*)w12717, "floridaplaces.js:29 low5"},
{(const void*)w12721, "floridaplaces.js:32 lagoon"},
{(const void*)w12724, "floridaplaces.js:38 pool3"},
{(const void*)w12779, "floridaplaces.js:194 feedstore"},
{(const void*)w12782, "floridaplaces.js:197 springpool"},
{(const void*)w12809, "floridaplaces.js:218 sugarmill"},
{(const void*)w12896, "floridacity.js:25 small7"},
{(const void*)w12902, "floridacity.js:26 fair2"},
{(const void*)w13000, "moonlock.js:37 reach5"},
{(const void*)w13069, "moonstamp.js:74 hall"},
{(const void*)w13103, "moontown.js:46 old"},
{(const void*)w13154, "moontown.js:104 football"},
{(const void*)f13184, "mooncity.js:15 wall5"},
{(const void*)w13200, "mooncity.js:43 haze"},
{(const void*)w13390, "dreamview.js:105 lander"},
{(const void*)w13435, "dreamview.js:164 probe"},
{(const void*)w13494, "japankit.js:50 function"},
{(const void*)w13495, "japankit.js:51 function"},
{(const void*)w13549, "japantokyo.js:5 turnOf"},
{(const void*)w13557, "japantokyo.js:21 flank2"},
{(const void*)w13650, "japanplaces.js:37 factoryhall"},
{(const void*)w13662, "japanplaces.js:45 kiln"},
{(const void*)w13681, "japanplaces.js:68 brewery"},
{(const void*)w13826, "japanlittles.js:130 deers"},
{(const void*)w13908, "japan.js:49 function"},
{(const void*)w13926, "track.js:7 constructor"},
{(const void*)w13964, "stamps.js:24 function"},
{(const void*)w13969, "stamps.js:30 function"},
{(const void*)w14037, "earth.js:51 S_2"},
{(const void*)w14039, "earth.js:52 H_2"},
{(const void*)f14081, "roofs.js:68 back5"},
{(const void*)w14083, "roofs.js:69 function"},
{(const void*)w14108, "steam.js:4 function"},
{(const void*)w14109, "steam.js:4 function"},
{(const void*)w14314, "sites.js:214 h4"},
{(const void*)w14495, "moon.js:91 function"},
{(const void*)w14521, "moon.js:114 function"},
{(const void*)w14626, "moon.js:165 lake"},
{(const void*)w14644, "moon.js:180 darkAt"},
{(const void*)w14762, "meet.js:1 near"},
{(const void*)w14813, "meet.js:14 near11"},
{(const void*)w14835, "skyline.js:10 function"},
{(const void*)w14867, "scene.js:51 left0"},
{(const void*)w14871, "scene.js:53 function"},
{(const void*)w14874, "scene.js:57 zOf"},
{(const void*)w14999, "scene.js:220 function"},
{(const void*)w15047, "scene.js:271 function"},
{(const void*)f15075, "scene.js:293 e"},
{(const void*)w15129, "scene.js:362 function"},
{(const void*)f15173, "scene.js:436 lat2"},
{(const void*)w15215, "sky.js:66 draw"},
{(const void*)w15231, "pen.js:23 css"},
{(const void*)w15306, "traffic.js:78 nose"},
{(const void*)w15311, "traffic.js:87 nose"},
{(const void*)w15326, "traffic.js:123 lid"},
{(const void*)w15400, "traffic.js:266 first"},
{(const void*)w15419, "traffic.js:287 face"},
{(const void*)w15430, "traffic.js:294 function"},
{(const void*)w15443, "traffic.js:340 sheets"},
{(const void*)w15464, "traffic.js:369 first"},
{(const void*)w15503, "traffic.js:457 bare3"},
{(const void*)w15550, "traffic.js:515 back"},
{(const void*)w15676, "eight.js:80 dash"},
{(const void*)w15680, "eight.js:142 bonnet"},
{(const void*)w15816, "young.js:508 front"},
{(const void*)w15889, "street.js:305 dash"},
{(const void*)w15922, "icons.js:5 sec3"},
{(const void*)w16091, "cars2.js:308 bonnet"},
{(const void*)w16113, "groupc.js:13 function"},
{(const void*)w16156, "hoods.js:41 draw"},
{(const void*)w16183, "hoods.js:81 draw"},
{(const void*)w16191, "hoods.js:87 function"},
{(const void*)w16285, "maker.js:10 gone"},
{(const void*)w16314, "mirror.js:17 at"},
{(const void*)w16317, "mirror.js:21 function"},
{(const void*)w16337, "rules.js:45 footOf"},
{(const void*)w16721, "eight.js:8 function"},
{(const void*)w16729, "eight.js:57 door"},
{(const void*)f16841, "glass.js:19 all6"},
{(const void*)w16890, "scene.js:134 kneel"},
{(const void*)w16930, "scene.js:255 billow2"},
{(const void*)w16987, "scene.js:482 doused"},
{(const void*)w17016, "scene.js:605 function"},
{(const void*)w17137, "strip.js:4 speaks"},
{(const void*)w17269, "garage.js:66 function"},
{(const void*)w17368, "crowd.js:244 function"},
{(const void*)w17476, "surroundlife.js:76 function"},
{(const void*)w17509, "surroundlife.js:111 function"},
{(const void*)w17621, "surroundlife.js:210 function"},
{(const void*)w18024, "announcer.js:55 on13"},
{(const void*)w18075, "announcer.js:98 function"},
{(const void*)w18113, "stage.js:5 any"},
{(const void*)f18176, "stage.js:160 box10"},
{(const void*)w18276, "venue.js:151 function"},
{(const void*)w18390, "tour.js:71 outside"},
{(const void*)w18460, "tour.js:228 function"},
{(const void*)w18506, "jpg.js:50 step"},
{(const void*)w18584, "pad.js:39 poll"},
{(const void*)w18676, "story.js:116 lines"},
{(const void*)w18689, "story.js:136 none"},
{(const void*)w18727, "story.js:217 lines"},
{(const void*)w18793, "story.js:321 log"},
{(const void*)w18808, "story.js:347 then"},
{(const void*)w18823, "story.js:368 ask"},
{(const void*)w18893, "story.js:505 open8"},
{(const void*)w18948, "career.js:119 faultOf"},
{(const void*)w18975, "career.js:211 coatOf"},
{(const void*)w18982, "career.js:231 setting"},
{(const void*)w19093, "career.js:485 function"},
{(const void*)w19218, "career.js:578 gear"},
{(const void*)w19238, "career.js:597 sit"},
{(const void*)w19242, "career.js:602 function"},
{(const void*)w19247, "career.js:611 function"},
{(const void*)w19298, "career.js:687 foeOf"},
{(const void*)w19352, "career.js:959 asLeft"},
{(const void*)w19422, "career.js:1011 function"},
{(const void*)w19449, "career.js:1029 function"},
{(const void*)w19687, "shopway.js:21 constructor"},
{(const void*)w19694, "shopway.js:28 longest"},
{(const void*)w19816, "shopollie.js:112 function"},
{(const void*)w19829, "shopollie.js:136 raised2"},
{(const void*)w19869, "shopollie.js:183 function"},
{(const void*)w20020, "shophome.js:81 function"},
{(const void*)w20158, "shopshed.js:66 key"},
{(const void*)w20223, "shopshed.js:158 standing3"},
{(const void*)w20255, "shopacts.js:8 on8"},
{(const void*)w20306, "shoplife.js:23 function"},
{(const void*)w20402, "shoplife.js:56 function"},
{(const void*)w20725, "shopbig.js:67 title"},
{(const void*)w20855, "firstplaces.js:163 function"},
{(const void*)w20913, "firstevening.js:131 function"},
{(const void*)w20983, "tin.js:16 function"},
{(const void*)w21004, "tin.js:60 reach"},
{(const void*)w21102, "weekcard.js:40 boy"},
{(const void*)w21251, "weekcard.js:170 function"},
{(const void*)w21320, "storynear.js:100 palm5"},
{(const void*)w21374, "storyart.js:68 back"},
{(const void*)w21383, "storyart.js:75 back"},
{(const void*)w21420, "storyart.js:96 kiosk"},
{(const void*)w21455, "storyart.js:116 live"},
{(const void*)w21485, "storyart.js:130 tint"},
{(const void*)w21515, "storyart.js:141 function"},
{(const void*)w21543, "storyart.js:163 boards10"},
{(const void*)w21658, "storyart.js:208 function"},
{(const void*)w21830, "careerview.js:107 function"},
{(const void*)w21969, "careerview.js:258 function"},
{(const void*)w22013, "main.js:42 freshTune"},
{(const void*)w22086, "main.js:249 boxNow"},
{(const void*)w22227, "main.js:371 cols2"},
{(const void*)w22333, "main.js:449 road"},
{(const void*)w22380, "main.js:492 function"},
{(const void*)w22465, "main.js:552 function"},
{(const void*)w22490, "main.js:554 function"},
{(const void*)w22529, "main.js:724 function"},
{(const void*)w22544, "makerwork.js:6 function"},
{(const void*)endOf51, nullptr}};
extern const size_t PLACED51 = sizeof PLACES51 / sizeof(Place);
