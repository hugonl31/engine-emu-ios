#include "game.hpp"
// function 9337
Value w40(const Call& c) { (void)c;   const Value K_7295 = c.fn->held_()[0]; const Value w_7298 = c.fn->held_()[1]; const Value q2_7300 = c.fn->held_()[2];  Value p_7301 = c[0]; 
return listed({get(p_7301, NM(108), SITE(304)), Value(function(w41, "", 0, {K_7295, p_7301, w_7298, q2_7300}, 2))});
}
// function 11428
Value w177(const Call& c) { (void)c;   const Value sun_8362 = c.fn->held_()[0]; const Value lo_8363 = c.fn->held_()[1]; const Value hi_8364 = c.fn->held_()[2];  Value g_8365 = c[0]; 
return Value(((equal(element(g_8365, 5.0), sun_8362) && less(element(g_8365, 4.0), lo_8363, 1)) && less(element(g_8365, 4.0), hi_8364, 2)));
}
// narrow 12695
Value f224(Value P14_8777, double a2_8778, double w_8779, double h4_8780, Value q2_8781, double i_8782, Value m3_8783) { 
double R3_8784 = Jmin((w_8779 * 0.85), 8.0);
(void)({ const Value t2809 = P14_8777; ({ const Value t2810[] = {Value(a2_8778), Value((-2.0)), Value(w_8779), Value((h4_8780 + 2.0)), q2_8781}; invoke(t2809, NM(82), SITE(1811), t2810, uint32_t(5)); }); });
double k_8786 = double(i32((num(f225(1.0, i_8782)) * 3.0)) | i32(0.0));
if ((k_8786 == 0.0)) {
(void)({ const Value t2811 = P14_8777; ({ const Value t2812[] = {Value(a2_8778), Value((h4_8780 - 0.1)), Value(w_8779), Value(0.1), Value(R3_8784), q2_8781, listed({Value(106.0), Value(78.0), Value(70.0)}), Value(0.25)}; invoke(t2811, NM(253), SITE(1812), t2812, uint32_t(8)); }); });
} else {
if ((k_8786 == 1.0)) {
{
(void)({ const Value t2813 = P14_8777; ({ const Value t2814[] = {listed({listed({Value(a2_8778), Value(h4_8780)}), listed({Value(a2_8778), Value((h4_8780 + (R3_8784 * 0.3)))}), listed({Value((a2_8778 + (w_8779 * 0.16))), Value((h4_8780 + (R3_8784 * 0.3)))}), listed({Value((a2_8778 + (w_8779 * 0.16))), Value((h4_8780 + (R3_8784 * 0.66)))}), listed({Value((a2_8778 + (w_8779 * 0.34))), Value((h4_8780 + (R3_8784 * 0.66)))}), listed({Value((a2_8778 + (w_8779 * 0.34))), Value((h4_8780 + R3_8784))}), listed({Value((a2_8778 + (w_8779 * 0.66))), Value((h4_8780 + R3_8784))}), listed({Value((a2_8778 + (w_8779 * 0.66))), Value((h4_8780 + (R3_8784 * 0.66)))}), listed({Value((a2_8778 + (w_8779 * 0.84))), Value((h4_8780 + (R3_8784 * 0.66)))}), listed({Value((a2_8778 + (w_8779 * 0.84))), Value((h4_8780 + (R3_8784 * 0.3)))}), listed({Value((a2_8778 + w_8779)), Value((h4_8780 + (R3_8784 * 0.3)))}), listed({Value((a2_8778 + w_8779)), Value(h4_8780)})}), q2_8781}; invoke(t2813, NM(245), SITE(1813), t2814, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t2815 = P14_8777; ({ const Value t2816[] = {listed({listed({Value((a2_8778 - 0.2)), Value((h4_8780 - 0.1))}), listed({Value((a2_8778 + (w_8779 * 0.12))), Value((h4_8780 + (R3_8784 * 0.9)))}), listed({Value((a2_8778 + (w_8779 * 0.88))), Value((h4_8780 + (R3_8784 * 0.9)))}), listed({Value(((a2_8778 + w_8779) + 0.2)), Value((h4_8780 - 0.1))})}), ({ const Value t2817 = P14_8777; ({ const Value t2818[] = {listed({Value(98.0), Value(84.0), Value(82.0)})}; invoke(t2817, NM(249), SITE(1814), t2818, uint32_t(1)); }); })}; invoke(t2815, NM(245), SITE(1815), t2816, uint32_t(2)); }); });
if (less(m3_8783, Value(1.2), 1)) {
{ double e_8791 = 0.0; double l_8792 = ((w_8779 > 9.5) ? 3.0 : 2.0);
for (; (e_8791 < l_8792); (e_8791 = (e_8791 + 1.0))) {
{
double u_8793 = ((a2_8778 + ((w_8779 * (e_8791 + 1.0)) / (l_8792 + 1.0))) - 0.85);
(void)({ const Value t2820 = P14_8777; ({ const Value t2821[] = {Value(u_8793), Value((h4_8780 + 1.0)), Value(1.7), Value(2.1), q2_8781}; invoke(t2820, NM(82), SITE(1816), t2821, uint32_t(5)); }); });
(void)({ const Value t2822 = P14_8777; ({ const Value t2823[] = {listed({listed({Value((u_8793 - 0.2)), Value((h4_8780 + 3.1))}), listed({Value((u_8793 + 0.2)), Value((h4_8780 + 3.7))}), listed({Value((u_8793 + 1.5)), Value((h4_8780 + 3.7))}), listed({Value((u_8793 + 1.9)), Value((h4_8780 + 3.1))})}), ({ const Value t2824 = P14_8777; ({ const Value t2825[] = {listed({Value(98.0), Value(84.0), Value(82.0)})}; invoke(t2824, NM(249), SITE(1817), t2825, uint32_t(1)); }); })}; invoke(t2822, NM(245), SITE(1818), t2823, uint32_t(2)); }); });
(void)({ const Value t2826 = P14_8777; ({ const Value t2827[] = {Value((u_8793 + 0.4)), Value((h4_8780 + 1.35)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.9), Value(1.4), Value(((i_8782 * 5.0) + e_8791)), (less(m3_8783, Value(3.0), 1) ? made(SHAPE(30), {listed({Value(238.0), Value(234.0), Value(222.0)})}) : Value(object()))}; invoke(t2826, NM(254), SITE(1819), t2827, uint32_t(10)); }); });
}
} }
}
}
}
}
if (((k_8786 < 2.0) && less(m3_8783, Value(1.2), 1))) {
{
(void)({ const Value t2828 = P14_8777; ({ const Value t2829[] = {Value(((a2_8778 + (w_8779 / 2.0)) - 0.5)), Value((h4_8780 + (R3_8784 * 0.3))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(1.5), Value(((i_8782 * 5.0) + 9.0)), (less(m3_8783, Value(3.0), 1) ? made(SHAPE(30), {listed({Value(238.0), Value(234.0), Value(222.0)})}) : Value(object()))}; invoke(t2828, NM(254), SITE(1820), t2829, uint32_t(10)); }); });
if ((w_8779 > 7.5)) {
(void)({ const Value t2830 = P14_8777; ({ const Value t2831[] = {Value(((a2_8778 + (w_8779 * 0.27)) - 0.4)), Value((h4_8780 + 0.55)), Value(2.0), Value(1.0), Value((w_8779 * 0.46)), Value(0.0), Value(0.8), Value(1.2), Value(((i_8782 * 5.0) + 11.0)), (less(m3_8783, Value(3.0), 1) ? made(SHAPE(30), {listed({Value(238.0), Value(234.0), Value(222.0)})}) : Value(object()))}; invoke(t2830, NM(254), SITE(1821), t2831, uint32_t(10)); }); });
}
}
}
double fl_8787 = Jmax(3.0, Jround(((h4_8780 - 3.4) / 3.0))); double n3_8788 = Jmax(2.0, Jround((w_8779 / 2.6))); double up6_8789 = ((h4_8780 - 4.4) / (fl_8787 - 1.0));
(void)({ const Value t2832 = P14_8777; ({ const Value t2833[] = {Value((a2_8778 + (w_8779 * 0.14))), Value(4.5), Value(n3_8788), Value((fl_8787 - 1.0)), Value((((w_8779 * 0.74) / (n3_8788 - 0.28)) * 0.98)), Value(up6_8789), Value((((w_8779 * 0.74) / n3_8788) * 0.52)), Value(1.7), Value(((i_8782 * 7.0) + 3.0)), (less(m3_8783, Value(3.0), 1) ? made(SHAPE(30), {listed({Value(238.0), Value(234.0), Value(222.0)})}) : Value(object()))}; invoke(t2832, NM(254), SITE(1822), t2833, uint32_t(10)); }); });
return undefined;
}
// man4 15145
Value f268(double x_9185, double y_9186, Value q2_9187, Value P14_9161, Value a2_9162, double b_9163, Value K_9160, Value L3_9168, Value on13_9167) { Globals& G = *now_; 
(void)({ const Value t3770 = P14_9161; ({ const Value t3771[] = {add(a2_9162, Value(x_9185)), Value(((b_9163 + y_9186) + 1.54)), Value(0.12), f264(G.SKIN2_565, MISSING, K_9160, L3_9168, on13_9167), Value(false)}; invoke(t3770, NM(231), SITE(2369), t3771, uint32_t(5)); }); });
(void)f267((x_9185 - 0.22), (y_9186 + 0.75), 0.44, 0.66, q2_9187, 0.6, P14_9161, a2_9162, b_9163, K_9160, L3_9168, on13_9167);
if (!truthy(y_9186)) {
(void)f267((x_9185 - 0.16), 0.0, 0.32, 0.75, listed({Value(44.0), Value(46.0), Value(54.0)}), 0.6, P14_9161, a2_9162, b_9163, K_9160, L3_9168, on13_9167);
}
return undefined;
}
// function 19235
Value w325(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_9492 = c.fn->held_()[0]; const Value high4_9519 = c.fn->held_()[1]; const Value taken_9531 = c.fn->held_()[2]; const Value R3_9489 = c.fn->held_()[3]; const Value put6_9533 = c.fn->held_()[4]; const Value r_9490 = c.fn->held_()[5]; const Value c2_9488 = c.fn->held_()[6]; const Value out10_9495 = c.fn->held_()[7]; Box* NAMES13_9425 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value items_9530 = c.fn->held_()[9]; const Value humps_9517 = c.fn->held_()[10]; const double m3_9508 = num(c.fn->held_()[11]); const Value X_9506 = c.fn->held_()[12]; const Value E2_9514 = c.fn->held_()[13]; const Value H6_9512 = c.fn->held_()[14]; const Value G16_9513 = c.fn->held_()[15];  Value x02_9669 = c[0]; Value i_9670 = c[1]; 
Value x2_9671 = x02_9669; double low9_9672 = 9.0;
{ double q2_9674 = (-8.0);
for (; (q2_9674 <= 8.0); (q2_9674 = (q2_9674 + 1.0))) {
{
Value a2_9675 = ({ const Value t4869[] = {add(x02_9669, Value((q2_9674 * 220.0))), Value(1200.0), Value((num(L3_9492) - 700.0))}; call(G.clamp4_220, undefined, t4869, uint32_t(3)); }); double v_9676 = num(({ Value t4874 = ({ const Value t4870 = global(NM(14), SITE(3033)); ({ Arr* t4871 = array(1); spread(t4871, ({ const Value t4872 = listed({Value((-60.0)), Value(0.0), Value(60.0)}); ({ const Value t4873[] = {Value(function(w326, "", 1, {high4_9519, a2_9675, humps_9517, Value(m3_9508), X_9506, E2_9514, H6_9512, G16_9513}, 2))}; invoke(t4872, NM(16), SITE(3034), t4873, uint32_t(1)); }); })); const Value t4871r = invoke(t4870, NM(288), SITE(3035), t4871->a, uint32_t(t4871->n)); keep(t4871); t4871r; }); }); add(t4874, Value((std::fabs(q2_9674) * 0.0004))); }));
if ((v_9676 < low9_9672)) {
{
(void)(low9_9672 = v_9676);
(void)(x2_9671 = a2_9675);
}
}
}
} }
if ((low9_9672 > 0.055)) {
{ Box* a2_9678 = box(Value(1200.0));
for (bool t4875 = false;; t4875 = true) { if (t4875) { a2_9678 = box(a2_9678->v); (void)(a2_9678->v = add(a2_9678->v, Value(160.0)));
 } if (!({ Value t4876 = a2_9678->v; less(t4876, Value((num(L3_9492) - 700.0)), 0); })) break;
{
double v_9679 = num(({ Value t4881 = ({ const Value t4877 = global(NM(14), SITE(3036)); ({ Arr* t4878 = array(1); spread(t4878, ({ const Value t4879 = listed({Value((-60.0)), Value(0.0), Value(60.0)}); ({ const Value t4880[] = {Value(function(w327, "", 1, {high4_9519, Value(reinterpret_cast<uint64_t>(a2_9678), 0), humps_9517, Value(m3_9508), X_9506, E2_9514, H6_9512, G16_9513}, 2))}; invoke(t4879, NM(16), SITE(3037), t4880, uint32_t(1)); }); })); const Value t4878r = invoke(t4877, NM(288), SITE(3038), t4878->a, uint32_t(t4878->n)); keep(t4878); t4878r; }); }); add(t4881, Value((std::fabs((num(a2_9678->v) - num(x02_9669))) * 0.000002))); }));
if (((v_9679 < low9_9672) && !truthy(({ const Value t4882 = taken_9531; ({ const Value t4883[] = {Value(function(w328, "", 1, {Value(reinterpret_cast<uint64_t>(a2_9678), 0)}, 2))}; invoke(t4882, NM(55), SITE(3039), t4883, uint32_t(1)); }); })))) {
{
(void)(low9_9672 = v_9679);
(void)(x2_9671 = a2_9678->v);
}
}
}
} }
}
Value near14_9673 = (truthy(({ const Value t4885 = get(R3_9489, NM(417), SITE(3040)); !truthy(t4885) ? t4885 : Value(({ Value t4884 = x2_9671; less(t4884, Value((num(L3_9492) / 2.0)), 0); })); })) ? TX(189) : TX(2));
(void)({ const Value t4886 = taken_9531; ({ const Value t4887[] = {listed({Value((num(x2_9671) - 1100.0)), add(x2_9671, Value(350.0))})}; invoke(t4886, NM(2), SITE(3041), t4887, uint32_t(1)); }); });
(void)({ Value t4896 = x2_9671; f323(TX(40), t4896, made(SHAPE(58), {f367(r_9490, get(c2_9488, NM(89), SITE(3042)), NAMES13_9425), (equal(get(out10_9495, NM(413), SITE(3046)), TX(174)) ? TX(190) : (truthy(get(R3_9489, NM(478), SITE(3045))) ? TX(191) : (truthy(({ const Value t4890 = get(R3_9489, NM(417), SITE(3043)); truthy(t4890) ? t4890 : ({ const Value t4888 = r_9490; ({ const Value t4889[] = {Value(0.5)}; invoke(t4888, NM(430), SITE(3044), t4889, uint32_t(1)); }); }); })) ? TX(192) : TX(193)))), Value(std::floor((num(call(r_9490, undefined, nullptr, uint32_t(0))) * 1000000.0))), near14_9673, Value((Jround((num(({ double t4895 = ({ double t4892 = (1.68 + (equal(get(out10_9495, NM(413), SITE(3047)), TX(174)) ? 0.22 : 0.0)); (t4892 + (truthy(({ const Value t4891 = get(R3_9489, NM(478), SITE(3048)); truthy(t4891) ? t4891 : get(R3_9489, NM(417), SITE(3049)); })) ? 0.12 : 0.0)); }); add(Value(t4895), ({ const Value t4893 = r_9490; ({ const Value t4894[] = {Value((-0.05)), Value(0.05)}; invoke(t4893, NM(431), SITE(3050), t4894, uint32_t(2)); }); })); })) * 1000.0)) / 1000.0))}), c2_9488, items_9530); });
return undefined;
}
// function 20186
Value w475(const Call& c) { (void)c;   const Value o_10304 = c.fn->held_()[0];  Value e_10306 = c[0]; 
return add(element(e_10306, 0.0), o_10304);
}
// hand7 25096
Value f526(Value q2_10867, Value d_10868, Value S37_10829) { 
return listed({({ Value t7296 = element(S37_10829, 0.0); add(t7296, element(({ const Value t7295 = q2_10867; truthy(t7295) ? t7295 : d_10868; }), 0.0)); }), ({ Value t7298 = element(S37_10829, 1.0); add(t7298, element(({ const Value t7297 = q2_10867; truthy(t7297) ? t7297 : d_10868; }), 1.0)); })});
}
// flute 25857
Value w627(const Call& c) { (void)c;   const Value S37_10982 = c.fn->held_()[0]; const Value tint4_10977 = c.fn->held_()[1]; const Value line8_10978 = c.fn->held_()[2]; const Value c2_10974 = c.fn->held_()[3]; const Value w_10975 = c.fn->held_()[4];   
return ({ Value t8079 = listed({listed({add(element(S37_10982, 0.0), Value(0.13)), add(element(S37_10982, 1.0), Value(0.17))}), listed({add(element(S37_10982, 0.0), Value(0.55)), add(element(S37_10982, 1.0), Value(0.02))})}); f556(t8079, 0.025, ({ const Value t8078[] = {TX(417)}; call(tint4_10977, undefined, t8078, uint32_t(1)); }), line8_10978, c2_10974, w_10975); });
}
// drive2 29353
Value f756(Value q2_12056, Value U2_12057, Value ds_12058, Value v_12059, Value len2_12060, Value soft9_12061, Value tightest_12062) { Globals& G = *now_; if (missing(soft9_12061)) soft9_12061 = Value(2.5); if (missing(tightest_12062)) tightest_12062 = ({ const Value t11926[] = {len2_12060}; call(G.tight_1014, undefined, t11926, uint32_t(1)); }); 
double e_12063 = (G.BACK_1013 * num(len2_12060)); double ru_12064 = ({ Value t11928 = get(q2_12056, NM(853), SITE(7661)); (num(t11928) - (e_12063 * num(({ const Value t11927[] = {get(q2_12056, NM(602), SITE(7662))}; call(G.sin5_993, undefined, t11927, uint32_t(1)); })))); }); double rs_12065 = ({ Value t11930 = get(q2_12056, NM(77), SITE(7663)); (num(t11930) - (e_12063 * num(({ const Value t11929[] = {get(q2_12056, NM(602), SITE(7664))}; call(G.cos5_994, undefined, t11929, uint32_t(1)); })))); }); Value R3_12066 = (less(v_12059, Value(3.3), 0) ? tightest_12062 : ({ const Value t11931[] = {tightest_12062, Value(((num(v_12059) * num(v_12059)) / num(soft9_12061)))}; call(G.max5_996, undefined, t11931, uint32_t(2)); })); double E2_12067 = (num(U2_12057) - ru_12064);
Value turn5_12068 = undefined;
if (less(ds_12058, Value(0.0), 1)) {
{
Value ahead3_12070 = ({ const Value t11932[] = {Value(({ double t11935 = (0.8 * num(len2_12060)); (t11935 * num(({ const Value t11933[] = {Value(1.0), Value((num(tightest_12062) / num(({ const Value t11934[] = {len2_12060}; call(G.tight_1014, undefined, t11934, uint32_t(1)); }))))}; call(G.min5_995, undefined, t11933, uint32_t(2)); }))); })), Value((less(v_12059, Value(4.0), 1) ? (num(v_12059) * 1.1) : 0.0))}; call(G.max5_996, undefined, t11932, uint32_t(2)); }); double a2_12071 = ({ double t11941 = std::atan2(E2_12067, num(({ const Value t11936[] = {({ const Value t11937[] = {Value(0.2), Value(({ double t11940 = (num(ahead3_12070) * num(ahead3_12070)); (t11940 - Jpow(num(({ const Value t11938[] = {({ const Value t11939[] = {Value(E2_12067)}; call(G.abs4_992, undefined, t11939, uint32_t(1)); }), Value((0.9 * num(ahead3_12070)))}; call(G.min5_995, undefined, t11938, uint32_t(2)); })), 2.0)); }))}; call(G.max5_996, undefined, t11937, uint32_t(2)); })}; call(G.sqrt4_998, undefined, t11936, uint32_t(1)); }))); (t11941 - num(get(q2_12056, NM(602), SITE(7665)))); });
(void)(turn5_12068 = ({ const Value t11942[] = {Value(((-num(ds_12058)) / num(R3_12066))), ({ const Value t11943[] = {Value((num(ds_12058) / num(R3_12066))), Value((({ double t11947 = (2.0 * num(({ const Value t11944[] = {Value(a2_12071)}; call(G.sin5_993, undefined, t11944, uint32_t(1)); }))); (t11947 / num(({ const Value t11945[] = {ahead3_12070, ({ const Value t11946[] = {Value(E2_12067)}; call(G.abs4_992, undefined, t11946, uint32_t(1)); })}; call(G.max5_996, undefined, t11945, uint32_t(2)); }))); }) * num(ds_12058)))}; call(G.min5_995, undefined, t11943, uint32_t(2)); })}; call(G.max5_996, undefined, t11942, uint32_t(2)); }));
}
} else {
{
Value most_12072 = (less(({ const Value t11953[] = {Value(E2_12067)}; call(G.abs4_992, undefined, t11953, uint32_t(1)); }), Value(0.02), 0) ? Value(0.0) : ({ const Value t11948[] = {Value(0.6), ({ const Value t11949[] = {({ const Value t11950[] = {Value(0.5), Value((1.0 - ({ Value t11952 = ({ const Value t11951[] = {Value(E2_12067)}; call(G.abs4_992, undefined, t11951, uint32_t(1)); }); (num(t11952) / (num(R3_12066) * 1.3)); })))}; call(G.max5_996, undefined, t11950, uint32_t(2)); })}; call(G.acos_997, undefined, t11949, uint32_t(1)); })}; call(G.min5_995, undefined, t11948, uint32_t(2)); })); double want_12073 = ((-num(({ const Value t11954[] = {Value(E2_12067)}; call(G.sign_999, undefined, t11954, uint32_t(1)); }))) * num(most_12072));
(void)(turn5_12068 = ({ const Value t11955[] = {Value((num(ds_12058) / num(R3_12066))), ({ const Value t11956[] = {Value(((-num(ds_12058)) / num(R3_12066))), Value((want_12073 - num(get(q2_12056, NM(602), SITE(7666)))))}; call(G.min5_995, undefined, t11956, uint32_t(2)); })}; call(G.max5_996, undefined, t11955, uint32_t(2)); }));
}
}
(void)({ const Value t11957 = q2_12056; const Value t11959 = get(t11957, NM(602), SITE(7667)); const Value t11960 = add(t11959, turn5_12068); set(t11957, NM(602), t11960, SITE(7668)); t11960; });
bool done2_12069 = (less(({ const Value t11961[] = {Value(E2_12067)}; call(G.abs4_992, undefined, t11961, uint32_t(1)); }), Value(0.03), 0) && less(({ const Value t11962[] = {get(q2_12056, NM(602), SITE(7669))}; call(G.abs4_992, undefined, t11962, uint32_t(1)); }), Value(0.02), 0));
if (done2_12069) {
(void)({ const double t11963 = 0.0; set(q2_12056, NM(602), Value(t11963), SITE(7670)); t11963; });
}
(void)({ const double t11966 = (rs_12065 + ({ Value t11965 = add(ds_12058, Value(e_12063)); (num(t11965) * num(({ const Value t11964[] = {get(q2_12056, NM(602), SITE(7671))}; call(G.cos5_994, undefined, t11964, uint32_t(1)); }))); })); set(q2_12056, NM(77), Value(t11966), SITE(7672)); t11966; });
(void)({ const Value t11969 = (done2_12069 ? U2_12057 : Value((ru_12064 + ({ Value t11968 = add(ds_12058, Value(e_12063)); (num(t11968) * num(({ const Value t11967[] = {get(q2_12056, NM(602), SITE(7673))}; call(G.sin5_993, undefined, t11967, uint32_t(1)); }))); })))); set(q2_12056, NM(853), t11969, SITE(7674)); t11969; });
return q2_12056;
}
// function 29886
Value w780(const Call& c) { (void)c;      
return Value(array());
}
// function 30903
Value w848(const Call& c) { (void)c;   const Value near13_12580 = c.fn->held_()[0]; const Value i_12565 = c.fn->held_()[1];  Value X_12611 = c[0]; 
return add(f840(X_12611, i_12565), Value(0.25));
}
// stop 32057
Value w999(const Call& c) { (void)c;   const Value S37_13066 = c.fn->held_()[0];   
return Value(less(get(S37_13066, NM(122), SITE(9764)), Value(200.0), 1));
}
// function 32317
static Sleeper g1051(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13172 = c[0]; 
Value c2_13173 = listed({({ const Value t15869 = S37_13172; ({ const Value t15870[] = {TX(928), Value((num(get(S37_13172, NM(7), SITE(10172))) - 0.4)), get(S37_13172, NM(108), SITE(10173))}; invoke(t15869, NM(927), SITE(10174), t15870, uint32_t(3)); }); }), ({ const Value t15871 = S37_13172; ({ const Value t15872[] = {TX(928), add(get(S37_13172, NM(7), SITE(10175)), Value(0.5)), get(S37_13172, NM(108), SITE(10176)), made(SHAPE(189), {TX(406)})}; invoke(t15871, NM(927), SITE(10177), t15872, uint32_t(4)); }); }), ({ const Value t15873 = S37_13172; ({ const Value t15874[] = {TX(1046), get(S37_13172, NM(7), SITE(10178)), add(get(S37_13172, NM(108), SITE(10179)), Value(0.1)), made(SHAPE(189), {({ const Value t15875 = S37_13172; ({ const Value t15876[] = {TX(838), TX(835), TX(837)}; invoke(t15875, NM(919), SITE(10180), t15876, uint32_t(3)); }); })})}; invoke(t15873, NM(927), SITE(10181), t15874, uint32_t(4)); }); })}); Value a2_13174 = ({ const Value t15877 = S37_13172; ({ const Value t15878[] = {TX(886), TX(12)}; invoke(t15877, NM(920), SITE(10182), t15878, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t15879 = a2_13174; ({ const Value t15880[] = {Value((num(get(S37_13172, NM(7), SITE(10183))) - 1.0)), get(S37_13172, NM(108), SITE(10184))}; invoke(t15879, NM(918), SITE(10185), t15880, uint32_t(2)); }); })});
(void)({ const double t15881 = 1.0; set(a2_13174, NM(114), Value(t15881), SITE(10186)); t15881; });
(void)({ const Value t15882 = TX(866); set(a2_13174, NM(458), t15882, SITE(10187)); t15882; });
Value st4_13175 = ({ const Value t15883 = S37_13172; ({ const Value t15884[] = {TX(1044), Value((num(get(S37_13172, NM(7), SITE(10188))) - 1.0)), add(get(S37_13172, NM(108), SITE(10189)), Value(0.02)), made(SHAPE(189), {TX(382)})}; invoke(t15883, NM(927), SITE(10190), t15884, uint32_t(4)); }); });
{ double i_13176 = 0.0;
for (; (i_13176 < 3.0); (i_13176 = (i_13176 + 1.0))) {
{
Value b_13177 = ({ const Value t15886 = S37_13172; ({ const Value t15887[] = {TX(684), TX(9)}; invoke(t15886, NM(920), SITE(10191), t15887, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t15888 = S37_13172; ({ const Value t15889[] = {({ const Value t15890 = b_13177; ({ const Value t15891[] = {add(get(S37_13172, NM(7), SITE(10192)), Value(1.2)), get(S37_13172, NM(108), SITE(10193))}; invoke(t15890, NM(918), SITE(10194), t15891, uint32_t(2)); }); }), ({ const Value t15892 = a2_13174; ({ const Value t15893[] = {({ const Value t15894 = S37_13172; ({ const Value t15895[] = {TX(866), TX(1010), TX(1011)}; invoke(t15894, NM(919), SITE(10195), t15895, uint32_t(3)); }); }), Value(7.0)}; invoke(t15892, NM(922), SITE(10196), t15893, uint32_t(2)); }); })}; invoke(t15888, NM(270), SITE(10197), t15889, uint32_t(2)); }); })});
(void)({ const double t15896 = (-1.0); set(b_13177, NM(114), Value(t15896), SITE(10198)); t15896; });
(void)(co_await Each{({ const Value t15897 = b_13177; ({ const Value t15898[] = {TX(470), Value(1.5)}; invoke(t15897, NM(922), SITE(10199), t15898, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15899 = b_13177; ({ const Value t15900[] = {TX(180), Value(1.5)}; invoke(t15899, NM(922), SITE(10200), t15900, uint32_t(2)); }); })});
(void)({ const Value t15901 = S37_13172; ({ const Value t15902[] = {TX(951), Value((-24.0)), b_13177}; invoke(t15901, NM(902), SITE(10201), t15902, uint32_t(3)); }); });
(void)({ const Value t15903 = TX(840); set(b_13177, NM(57), t15903, SITE(10202)); t15903; });
(void)({ const Value t15904 = TX(1047); set(b_13177, NM(149), t15904, SITE(10203)); t15904; });
(void)(co_await Each{({ const Value t15905 = b_13177; ({ const Value t15906[] = {TX(675), ({ const Value t15907 = S37_13172; ({ const Value t15908[] = {Value(4.0), Value(8.0)}; invoke(t15907, NM(115), SITE(10204), t15908, uint32_t(2)); }); })}; invoke(t15905, NM(922), SITE(10205), t15906, uint32_t(2)); }); })});
(void)({ const Value t15909 = S37_13172; ({ const Value t15910[] = {({ const Value t15911 = b_13177; ({ const Value t15912[] = {Value(1.0)}; invoke(t15911, NM(924), SITE(10206), t15912, uint32_t(1)); }); })}; invoke(t15909, NM(317), SITE(10207), t15910, uint32_t(1)); }); });
}
} }
(void)({ const double t15913 = 0.0; set(a2_13174, NM(458), Value(t15913), SITE(10208)); t15913; });
(void)(co_await Each{({ const Value t15914 = a2_13174; ({ const Value t15915[] = {TX(730), Value(3.0)}; invoke(t15914, NM(922), SITE(10209), t15915, uint32_t(2)); }); })});
(void)({ const Value t15916 = c2_13173; ({ const Value t15917[] = {Value(function(w1052, "", 1, {}, 2))}; invoke(t15916, NM(21), SITE(10210), t15917, uint32_t(1)); }); });
(void)({ const bool t15918 = true; set(st4_13175, NM(928), Value(t15918), SITE(10211)); t15918; });
(void)(co_await Each{({ const Value t15919 = a2_13174; ({ const Value t15920[] = {Value((-1.0))}; invoke(t15919, NM(924), SITE(10212), t15920, uint32_t(1)); }); })});
co_return undefined;
}
Value w1051(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1051(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32479
Value w1075(const Call& c) { (void)c;   const Value S37_13225 = c.fn->held_()[0];   
return ({ const Value t16258 = S37_13225; ({ const Value t16259[] = {({ const Value t16260 = S37_13225; ({ const Value t16261[] = {TX(689), TX(679), TX(39), TX(671)}; invoke(t16260, NM(919), SITE(10428), t16261, uint32_t(4)); }); }), TX(12)}; invoke(t16258, NM(920), SITE(10429), t16259, uint32_t(2)); }); });
}
// function 34475
Value w1313(const Call& c) { (void)c;     Value a2_13797 = c[0]; 
return ({ const Value t20441 = a2_13797; ({ const Value t20442[] = {Value((-1.0))}; invoke(t20441, NM(924), SITE(13226), t20442, uint32_t(1)); }); });
}
// idle 35068
static Sleeper g1377(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13998 = c[0]; Value a2_13999 = c[1]; Value secs_14000 = c[2]; 
Value t_14001 = secs_14000;
while (less(t_14001, Value(0.0), 1)) {
{
Value s2_14002 = ({ const Value t21687 = S37_13998; ({ const Value t21688[] = {Value(2.5), Value(7.0)}; invoke(t21687, NM(115), SITE(14008), t21688, uint32_t(2)); }); }); Value k_14003 = ({ const Value t21689 = S37_13998; ({ const Value t21690[] = {TX(60), TX(60), TX(59), TX(59), TX(762), TX(941), TX(988), TX(1217), TX(730), TX(735), TX(682)}; invoke(t21689, NM(919), SITE(14009), t21690, uint32_t(11)); }); });
(void)(t_14001 = Value((num(t_14001) - num(s2_14002))));
if (truthy(({ const bool t21691 = less(get(get(S37_13998, NM(939), SITE(14010)), NM(947), SITE(14011)), Value(0.55), 1); !t21691 ? Value(t21691) : get(S37_13998, NM(846), SITE(14012)); }))) {
{
(void)({ const Value t21692 = a2_13999; ({ const Value t21693[] = {get(S37_13998, NM(846), SITE(14013))}; invoke(t21692, NM(91), SITE(14014), t21693, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21694 = a2_13999; ({ const Value t21695[] = {({ const Value t21696 = S37_13998; ({ const Value t21697[] = {TX(816), TX(762), TX(926), TX(470)}; invoke(t21696, NM(919), SITE(14015), t21697, uint32_t(4)); }); }), Value(2.4)}; invoke(t21694, NM(922), SITE(14016), t21695, uint32_t(2)); }); })});
continue;
}
}
if (equal(k_14003, TX(1217))) {
(void)({ const Value t21698 = a2_13999; ({ const Value t21699[] = {TX(1217), Value((-24.0))}; invoke(t21698, NM(967), SITE(14017), t21699, uint32_t(2)); }); });
}
(void)(co_await Each{({ const Value t21700 = a2_13999; ({ const Value t21701[] = {k_14003, ((equal(k_14003, TX(1217)) || equal(k_14003, TX(730))) ? Value(3.3) : s2_14002), made(SHAPE(210), {((equal(k_14003, TX(59)) || equal(k_14003, TX(735))) ? TX(59) : get(a2_13999, NM(57), SITE(14018))), (truthy(({ const Value t21702 = S37_13998; ({ const Value t21703[] = {Value(0.3)}; invoke(t21702, NM(221), SITE(14021), t21703, uint32_t(1)); }); })) ? Value((-num(get(a2_13999, NM(114), SITE(14019))))) : get(a2_13999, NM(114), SITE(14020)))})}; invoke(t21700, NM(922), SITE(14022), t21701, uint32_t(3)); }); })});
}
}
co_return undefined;
}
Value w1377(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1377(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35136
Value w1382(const Call& c) { (void)c;     Value q2_14026 = c[0]; 
return get(q2_14026, NM(860), SITE(14108));
}
// pose 39932
Value f1516(Value g_14608, Value q2_14609, Value K_14610) { Globals& G = *now_; 
Value T4_14611 = get(g_14608, NM(988), SITE(15873)); Value B12_14612 = ({ const Value t24102 = ({ Value t24099; t24099 = ({ const Value t24100 = get(get(get(K_14610, NM(119), SITE(15874)), NM(78), SITE(15875)), NM(1016), SITE(15876)); if (t24100.none()) goto L24098; element(t24100, get(q2_14609, NM(135), SITE(15877))); }); L24098: t24099; }); truthy(t24102) ? t24102 : ({ Value t24101 = G.BEASTS_950; element(t24101, get(q2_14609, NM(135), SITE(15878))); }); }); Value wild3_14613 = ({ Value t24103 = G.WILD2_1202; element(t24103, get(q2_14609, NM(135), SITE(15879))); }); bool still12_14614 = (!truthy(get(q2_14609, NM(101), SITE(15880))) && !truthy(get(q2_14609, NM(1017), SITE(15881)))); Value sit2_14615 = ({ const Value t24106 = ({ const Value t24105 = ({ const Value t24104 = get(T4_14611, NM(1018), SITE(15882)); !truthy(t24104) ? t24104 : Value(equal(get(q2_14609, NM(1019), SITE(15883)), TX(61))); }); !truthy(t24105) ? t24105 : Value(less(get(q2_14609, NM(761), SITE(15884)), Value(0.6), 0)); }); !truthy(t24106) ? t24106 : Value(still12_14614); }); double r_14616 = std::sin(({ double t24108 = ({ Value t24107 = get(K_14610, NM(123), SITE(15885)); (num(t24107) * (0.13 + (0.1 * num(get(q2_14609, NM(761), SITE(15886)))))); }); (t24108 + (num(get(q2_14609, NM(356), SITE(15887))) * 2.1)); })); Value hide_14617 = ({ Value t24110; t24110 = ({ const Value t24112 = ({ Value t24111 = G.HIDES_1217; element(t24111, get(q2_14609, NM(135), SITE(15888))); }); if (t24112.none()) goto L24109; element(t24112, std::floor(({ Value t24114 = get(q2_14609, NM(761), SITE(15889)); (num(t24114) * num(lengthOf(({ Value t24113 = G.HIDES_1217; element(t24113, get(q2_14609, NM(135), SITE(15890))); }), SITE(15891)))); }))); }); L24109: t24110; }); double hop2_14618 = (truthy(({ const Value t24116 = get(q2_14609, NM(635), SITE(15894)); !truthy(t24116) ? t24116 : get(T4_14611, NM(1020), SITE(15895)); })) ? ({ Value t24115 = get(T4_14611, NM(1020), SITE(15892)); (num(t24115) * std::fabs(std::sin((num(get(q2_14609, NM(235), SITE(15893))) * 0.9)))); }) : 0.0);
if (!truthy(B12_14612)) {
return null;
}
return made(SHAPE(284), {B12_14612, (truthy(sit2_14615) ? get(T4_14611, NM(1018), SITE(15896)) : get(q2_14609, NM(135), SITE(15897))), made(SHAPE(285), {get(q2_14609, NM(114), SITE(15898)), (still12_14614 ? ({ 0.0; undefined; }) : (truthy(wild3_14613) ? get(q2_14609, NM(235), SITE(15899)) : Value(({ double t24119 = ((num(get(q2_14609, NM(235), SITE(15900))) * 2.0) * M_PI); (t24119 / num(({ const Value t24118 = ({ const Value t24117[] = {get(q2_14609, NM(135), SITE(15901)), Value((!!truthy(get(q2_14609, NM(336), SITE(15902))) && !!truthy(get(q2_14609, NM(101), SITE(15903))))), get(q2_14609, NM(177), SITE(15904))}; call(G.STRIDE_903, undefined, t24117, uint32_t(3)); }); truthy(t24118) ? t24118 : Value((0.8 * num(get(B12_14612, NM(428), SITE(15905))))); }))); })))), ({ double t24120 = (num(get(g_14608, NM(115), SITE(15906))) * 31.0); add(Value(t24120), get(q2_14609, NM(356), SITE(15907))); }), Value((!!truthy(get(q2_14609, NM(336), SITE(15908))) && !!truthy(get(q2_14609, NM(101), SITE(15909))))), (truthy(({ const Value t24121 = wild3_14613; !truthy(t24121) ? t24121 : Value(hop2_14618); })) ? Value(hop2_14618) : ({ 0.0; undefined; })), Value((((still12_14614 && !equal(get(q2_14609, NM(1019), SITE(15910)), TX(1348))) && !truthy(get(g_14608, NM(1022), SITE(15911)))) ? (num(({ const Value t24122[] = {Value(r_14616), Value(0.25), Value(0.6)}; call(G.ease_223, undefined, t24122, uint32_t(3)); })) * 0.8) : 0.0)), Value(({ double t24123 = (num(get(K_14610, NM(123), SITE(15912))) * 1.4); (t24123 + (num(get(q2_14609, NM(356), SITE(15913))) * 2.0)); })), get(q2_14609, NM(177), SITE(15914)), (equal(get(q2_14609, NM(135), SITE(15917)), TX(1156)) ? ({ Value t24125 = G.COATS2_1216; element(t24125, std::floor(({ Value t24124 = get(q2_14609, NM(761), SITE(15915)); (num(t24124) * num(lengthOf(G.COATS2_1216, SITE(15916)))); }))); }) : ({ 0.0; undefined; })), (equal(get(q2_14609, NM(135), SITE(15919)), TX(1156)) ? Value(Jmod(num(get(q2_14609, NM(356), SITE(15918))), 4.0)) : ({ 0.0; undefined; })), (equal(get(q2_14609, NM(135), SITE(15921)), TX(1349)) ? Value((Jmod(num(get(q2_14609, NM(356), SITE(15920))), 5.0) > 0.0)) : ({ 0.0; undefined; })), ({ Value t24127; t24127 = ({ const Value t24128 = hide_14617; if (t24128.none()) goto L24126; element(t24128, 0.0); }); L24126: t24127; }), ({ Value t24130; t24130 = ({ const Value t24131 = hide_14617; if (t24131.none()) goto L24129; element(t24131, 1.0); }); L24129: t24130; }), get(T4_14611, NM(785), SITE(15922)), (equal(get(q2_14609, NM(135), SITE(15925)), TX(1041)) ? Value((truthy(({ const Value t24132 = get(q2_14609, NM(1017), SITE(15923)); truthy(t24132) ? t24132 : get(g_14608, NM(1022), SITE(15924)); })) ? 0.9 : (0.3 + (0.3 * r_14616)))) : ({ 0.0; undefined; }))})});
}
// tip 41732
Value f1563(Value c2_15098, Value q2_15099, Value A3_15100, Value tone3_15101, bool fine_15102) { Globals& G = *now_; 
Value g_15103 = ({ const Value t25027 = c2_15098; ({ const Value t25028[] = {({ Value t25030 = get(q2_15099, NM(1050), SITE(16391)); add(t25030, Value(({ Value t25029 = get(q2_15099, NM(1052), SITE(16392)); (num(t25029) * num(get(q2_15099, NM(624), SITE(16393)))); }))); }), ({ Value t25032 = get(q2_15099, NM(1051), SITE(16394)); add(t25032, Value(({ Value t25031 = get(q2_15099, NM(1053), SITE(16395)); (num(t25031) * num(get(q2_15099, NM(624), SITE(16396)))); }))); }), ({ Value t25034 = get(q2_15099, NM(1050), SITE(16397)); add(t25034, Value(({ Value t25033 = get(q2_15099, NM(1052), SITE(16398)); (num(t25033) * num(get(q2_15099, NM(1054), SITE(16399)))); }))); }), ({ Value t25036 = get(q2_15099, NM(1051), SITE(16400)); add(t25036, Value(({ Value t25035 = get(q2_15099, NM(1053), SITE(16401)); (num(t25035) * num(get(q2_15099, NM(1054), SITE(16402)))); }))); })}; invoke(t25027, NM(265), SITE(16403), t25028, uint32_t(4)); }); }); double w_15104 = ({ Value t25037 = get(q2_15099, NM(223), SITE(16404)); (num(t25037) - num(get(q2_15099, NM(222), SITE(16405)))); });
(void)({ const Value t25038 = c2_15098; invoke(t25038, NM(31), SITE(16406), nullptr, uint32_t(0)); });
(void)({ const Value t25039 = A3_15100; set(c2_15098, NM(45), t25039, SITE(16407)); t25039; });
(void)({ const Value t25041 = ({ const Value t25040[] = {g_15103, get(G.METAL_1281, NM(1055), SITE(16408)), tone3_15101}; call(G.round4_1282, undefined, t25040, uint32_t(3)); }); set(c2_15098, NM(25), t25041, SITE(16409)); t25041; });
(void)({ const Value t25042 = c2_15098; ({ const Value t25043[] = {get(q2_15099, NM(221), SITE(16410))}; invoke(t25042, NM(161), SITE(16411), t25043, uint32_t(1)); }); });
(void)({ const Value t25044 = c2_15098; ({ const Value t25045[] = {get(q2_15099, NM(221), SITE(16412))}; invoke(t25044, NM(290), SITE(16413), t25045, uint32_t(1)); }); });
Value s2_15105 = ({ const Value t25046 = c2_15098; ({ const Value t25047[] = {get(q2_15099, NM(222), SITE(16414)), Value(0.0), get(q2_15099, NM(223), SITE(16415)), Value(0.0)}; invoke(t25046, NM(265), SITE(16416), t25047, uint32_t(4)); }); });
(void)({ const Value t25048 = s2_15105; ({ const Value t25049[] = {Value(0.0), TX(1375)}; invoke(t25048, NM(43), SITE(16417), t25049, uint32_t(2)); }); });
(void)({ const Value t25050 = s2_15105; ({ const Value t25051[] = {Value(0.45), TX(1376)}; invoke(t25050, NM(43), SITE(16418), t25051, uint32_t(2)); }); });
(void)({ const Value t25052 = s2_15105; ({ const Value t25053[] = {Value(1.0), TX(1377)}; invoke(t25052, NM(43), SITE(16419), t25053, uint32_t(2)); }); });
(void)({ const Value t25054 = s2_15105; set(c2_15098, NM(25), t25054, SITE(16420)); t25054; });
(void)({ const Value t25055 = c2_15098; ({ const Value t25056[] = {Value((num(get(q2_15099, NM(222), SITE(16421))) - 1.0)), Value((num(get(q2_15099, NM(1051), SITE(16422))) - 20.0)), Value((w_15104 + 2.0)), Value(40.0)}; invoke(t25055, NM(44), SITE(16423), t25056, uint32_t(4)); }); });
if (fine_15102) {
{
double h4_15106 = ({ Value t25057 = get(q2_15099, NM(624), SITE(16424)); (num(t25057) - num(get(q2_15099, NM(1054), SITE(16425)))); }); double e_15107 = Jmin(1.5, (w_15104 * 0.16)); Value y_15108 = ({ Value t25061 = get(q2_15099, NM(1051), SITE(16426)); add(t25061, Value(({ double t25060 = ({ Value t25058 = get(q2_15099, NM(222), SITE(16427)); (num(t25058) - num(get(q2_15099, NM(1050), SITE(16428)))); }); (t25060 * ({ double t25059 = (-num(get(q2_15099, NM(1052), SITE(16429)))); (t25059 / num(get(q2_15099, NM(1053), SITE(16430)))); })); }))); });
(void)({ const Value t25063 = ({ const Value t25062[] = {TX(1378)}; call(tone3_15101, undefined, t25062, uint32_t(1)); }); set(c2_15098, NM(25), t25063, SITE(16431)); t25063; });
(void)({ const Value t25064 = c2_15098; invoke(t25064, NM(159), SITE(16432), nullptr, uint32_t(0)); });
(void)({ const Value t25065 = c2_15098; ({ const Value t25066[] = {add(get(q2_15099, NM(222), SITE(16433)), Value((e_15107 * 0.45))), y_15108, Value((e_15107 * 0.62)), Value((h4_15106 * 0.36)), Value(0.0), Value(0.0), Value(7.0)}; invoke(t25065, NM(160), SITE(16434), t25066, uint32_t(7)); }); });
(void)({ const Value t25067 = c2_15098; invoke(t25067, NM(161), SITE(16435), nullptr, uint32_t(0)); });
(void)({ const Value t25068 = TX(1379); set(c2_15098, NM(25), t25068, SITE(16436)); t25068; });
(void)({ const Value t25069 = c2_15098; ({ const Value t25070[] = {add(get(q2_15099, NM(222), SITE(16437)), Value((e_15107 * 1.35))), Value((num(y_15108) - h4_15106)), Value(0.35), Value((2.0 * h4_15106))}; invoke(t25069, NM(44), SITE(16438), t25070, uint32_t(4)); }); });
}
}
(void)({ const Value t25071 = c2_15098; invoke(t25071, NM(38), SITE(16439), nullptr, uint32_t(0)); });
return undefined;
}
// meet2 44295
double f1587(Value P14_15298, Value Q2_15299, Value U2_15300, Value V3_15301) { 
double ux_15302 = ({ Value t25404 = element(Q2_15299, 0.0); (num(t25404) - num(element(P14_15298, 0.0))); }); double uy_15303 = ({ Value t25405 = element(Q2_15299, 1.0); (num(t25405) - num(element(P14_15298, 1.0))); }); double vx_15304 = ({ Value t25406 = element(V3_15301, 0.0); (num(t25406) - num(element(U2_15300, 0.0))); }); double vy_15305 = ({ Value t25407 = element(V3_15301, 1.0); (num(t25407) - num(element(U2_15300, 1.0))); });
return (({ double t25410 = (({ Value t25408 = element(U2_15300, 0.0); (num(t25408) - num(element(P14_15298, 0.0))); }) * vy_15305); (t25410 - (({ Value t25409 = element(U2_15300, 1.0); (num(t25409) - num(element(P14_15298, 1.0))); }) * vx_15304)); }) / ((ux_15302 * vy_15305) - (uy_15303 * vx_15304)));
}
// function 44631
Value w1616(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_15500 = c.fn->held_()[0];  Value l_15511 = c[0]; 
return ({ const Value t25827 = ({ const Value t25826[] = {l_15511}; call(G.split_1275, undefined, t25826, uint32_t(1)); }); ({ const Value t25828[] = {Value(function(w1617, "", 1, {ax2_15500}, 2))}; invoke(t25827, NM(16), SITE(16908), t25828, uint32_t(1)); }); });
}
// function 44631
Value w1617(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_15500 = c.fn->held_()[0];  Value t_15512 = c[0]; 
Value P14_15513 = construct(G.Points_1223, nullptr, uint32_t(0));
(void)f1570(P14_15513, t_15512, ax2_15500, undefined);
Value Y_15514 = ({ const Value t25830 = ({ const Value t25829 = get(P14_15513, NM(270), SITE(16909)); invoke(t25829, NM(637), SITE(16910), nullptr, uint32_t(0)); }); ({ const Value t25831[] = {Value(function(w1618, "", 1, {}, 2))}; invoke(t25830, NM(16), SITE(16911), t25831, uint32_t(1)); }); });
return made(SHAPE(308), {f1614(t_15512, ax2_15500), listed({({ const Value t25832 = global(NM(14), SITE(16912)); ({ Arr* t25833 = array(1); spread(t25833, Y_15514); const Value t25833r = invoke(t25832, NM(287), SITE(16913), t25833->a, uint32_t(t25833->n)); keep(t25833); t25833r; }); }), ({ const Value t25834 = global(NM(14), SITE(16914)); ({ Arr* t25835 = array(1); spread(t25835, Y_15514); const Value t25835r = invoke(t25834, NM(288), SITE(16915), t25835->a, uint32_t(t25835->n)); keep(t25835); t25835r; }); })})});
}
// band5 52327
Value f1791(Value Yb_17166, Value thick_17167, Value paint4_17168, Value c2_17126, Value pts3_17135, Value m3_17137) { 
(void)({ const Value t29898 = c2_17126; invoke(t29898, NM(159), SITE(19433), nullptr, uint32_t(0)); });
(void)({ const Value t29899 = pts3_17135; ({ const Value t29900[] = {Value(function(w1792, "", 2, {c2_17126, Yb_17166}, 2))}; invoke(t29899, NM(21), SITE(19434), t29900, uint32_t(1)); }); });
{ Value i_17171 = lengthOf(pts3_17135, SITE(19435));
for (; truthy(({ const double t29902 = num(i_17171); i_17171 = Value((t29902 - 1.0)); t29902; })); ) {
(void)({ const Value t29903 = c2_17126; ({ const Value t29904[] = {element(element(pts3_17135, i_17171), 0.0), ({ Value t29907 = ({ const Value t29905[] = {element(pts3_17135, i_17171)}; call(Yb_17166, undefined, t29905, uint32_t(1)); }); add(t29907, Value((num(({ const Value t29906[] = {element(element(pts3_17135, i_17171), 3.0)}; call(thick_17167, undefined, t29906, uint32_t(1)); })) * num(m3_17137)))); })}; invoke(t29903, NM(165), SITE(19436), t29904, uint32_t(2)); }); });
} }
(void)({ const Value t29908 = c2_17126; invoke(t29908, NM(164), SITE(19437), nullptr, uint32_t(0)); });
(void)({ const Value t29909 = paint4_17168; set(c2_17126, NM(25), t29909, SITE(19438)); t29909; });
(void)({ const Value t29910 = c2_17126; invoke(t29910, NM(161), SITE(19439), nullptr, uint32_t(0)); });
return undefined;
}
// function 52515
Value w1816(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_17147 = c.fn->held_()[0]; const Value c2_17126 = c.fn->held_()[1]; const Value m3_17137 = c.fn->held_()[2]; const Value PX_17130 = c.fn->held_()[3]; const Value z_17136 = c.fn->held_()[4]; const Value PY_17131 = c.fn->held_()[5]; const Value world_17132 = c.fn->held_()[6];  Value X_17323 = c[0]; Value t_17324 = c[1]; Value i_17325 = c[2]; 
double v_17326 = ({ double t30025 = (num(t_17324) - 0.8); (t30025 * Jpow(num(({ const Value t30024[] = {sd_17147, Value(1062.0), i_17325}; call(G.hash_224, undefined, t30024, uint32_t(3)); })), 1.6)); }); double r_17327 = (0.14 + (0.26 * num(({ const Value t30026[] = {sd_17147, Value(1063.0), i_17325}; call(G.hash_224, undefined, t30026, uint32_t(3)); })))); const Value t30027 = listOf(f1808(X_17323, Value(v_17326), PX_17130, z_17136, m3_17137, PY_17131, world_17132)); Value x_17328 = element(t30027, 0.0); Value y_17329 = element(t30027, 1.0);
{ double e_17330 = (-2.0);
for (; (e_17330 <= 2.0); (e_17330 = (e_17330 + 1.0))) {
{
(void)({ const Value t30029 = c2_17126; ({ const Value t30030[] = {add(x_17328, Value(((((e_17330 * 0.35) - 0.1) * r_17327) * num(m3_17137)))), y_17329}; invoke(t30029, NM(166), SITE(19462), t30030, uint32_t(2)); }); });
(void)({ const Value t30031 = c2_17126; ({ const Value t30032[] = {add(x_17328, Value((((e_17330 * 0.62) * r_17327) * num(m3_17137)))), Value((num(y_17329) - (((1.1 - ({ double t30033 = (0.16 * e_17330); (t30033 * e_17330); })) * r_17327) * num(m3_17137))))}; invoke(t30031, NM(165), SITE(19463), t30032, uint32_t(2)); }); });
(void)({ const Value t30034 = c2_17126; ({ const Value t30035[] = {add(x_17328, Value(((((e_17330 * 0.35) + 0.1) * r_17327) * num(m3_17137)))), y_17329}; invoke(t30034, NM(165), SITE(19464), t30035, uint32_t(2)); }); });
}
} }
return undefined;
}
// lane3 53044
Value f1853(double l_17618, double n3_17614, Value world_17519) { 
return ((l_17618 < n3_17614) ? Value(function(w1854, "", 0, {Value(l_17618)}, 2)) : Value(function(w1855, "", 1, {world_17519, Value(l_17618), Value(n3_17614)}, 2)));
}
// function 53838
Value w1942(const Call& c) { Globals& G = *now_; (void)c;   const Value one8_18104 = c.fn->held_()[0]; const Value own__18102 = c.fn->held_()[1]; const Value az_18041 = c.fn->held_()[2]; const Value angle_18035 = c.fn->held_()[3]; const double D9_18034 = num(c.fn->held_()[4]);  Value x_18261 = c[0]; Value ve_18262 = c[1]; 
(void)f1938(x_18261, one8_18104, 0.0, own__18102, az_18041, angle_18035, D9_18034);
return ({ Arr* t31647 = array(1); spread(t31647, f1939(0.0, ({ const Value t31648[] = {ve_18262, Value(0.3), Value(45.0)}; call(G.clamp4_220, undefined, t31648, uint32_t(3)); }), one8_18104)); const Value t31647r = call(G.rgb5_1637, undefined, t31647->a, uint32_t(t31647->n)); keep(t31647); t31647r; });
}
// sea 55407
bool f1987(Box* w_18572, Box* f3_18588, Value seaAt_18679, Box* s2_18590, Value world_18569, Box* L3_18624, Box* here3_18595, Box* c2_18567, Box* yh_18600, Box* bot_18601, Value box10_18568, Box* sunEl_18607, Box* right_18602, Box* k_18587, Box* pale2_18661, Box* view10_18605, Value st4_18570, Box* sky2_18606, Box* PX_18603, Box* PY_18604, Box* dz_18580, Box* time_18582, Box* WX_18625, Box* H0_18597, Box* carX_18598) { 
double wide4_18955 = (((num(w_18572->v) * 0.5) * 2400.0) / num(f3_18588->v)); Value own__18956 = seaAt_18679; Value mid5_18958 = ({ const Value t33694[] = {s2_18590->v}; call(own__18956, undefined, t33694, uint32_t(1)); }); Value R3_18959 = f1988(1.0, own__18956, s2_18590, wide4_18955); Value Q2_18960 = f1988((-1.0), own__18956, s2_18590, wide4_18955);
if (((!truthy(mid5_18958) && equal(R3_18959, null)) && equal(Q2_18960, null))) {
return false;
}
return f1989(world_18569, s2_18590, L3_18624, here3_18595, c2_18567, yh_18600, bot_18601, box10_18568, w_18572, sunEl_18607, right_18602, k_18587, pale2_18661, view10_18605, f3_18588, st4_18570, sky2_18606, PX_18603, PY_18604, dz_18580, time_18582, WX_18625, H0_18597, carX_18598);
}
// function 56063
Value w2014(const Call& c) { (void)c;   Box* c2_18567 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t34233 = c2_18567->v; invoke(t34233, NM(161), SITE(22064), nullptr, uint32_t(0)); });
}
// end 56116
Value f2018(double q2_19207, Value b_19199, double lean5_19200, Box* land_18585, Box* PX_18603, Box* PY_18604, Box* WX_18625, Box* f3_18588, Box* dz_18580, Box* carX_18598, Box* s2_18590, Box* yh_18600, Box* H0_18597) { Globals& G = *now_; 
Value z_19208 = element(G.Z3_1693, q2_19207); double X_19209 = ({ double t34320 = (num(({ Value t34319 = get(b_19199, NM(77), SITE(22106)); add(t34319, get(b_19199, NM(75), SITE(22107))); })) / 2.0); (t34320 + (num(z_19208) * lean5_19200)); });
return (({ Value t34326 = ({ const Value t34324 = land_18585->v; ({ const Value t34325[] = {Value(X_19209), z_19208}; invoke(t34324, NM(306), SITE(22110), t34325, uint32_t(2)); }); }); less(t34326, Value((num(get(b_19199, NM(451), SITE(22111))) * 0.45)), 0); }) ? null : listed({f2216(Value(X_19209), z_19208, carX_18598, s2_18590, f3_18588, dz_18580), Value(f2217(add(element(({ const Value t34321 = land_18585->v; ({ const Value t34322[] = {Value(X_19209), z_19208, Value((700.0 + q2_19207))}; invoke(t34321, NM(40), SITE(22108), t34322, uint32_t(3)); }); }), 0.0), Value(0.5)), z_19208, yh_18600, H0_18597, f3_18588, dz_18580)), Value(({ double t34323 = ((8.0 * num((truthy(WX_18625->v) ? get(WX_18625->v, NM(1412), SITE(22109)) : Value(1.0)))) * num(f3_18588->v)); (t34323 / num(add(z_19208, dz_18580->v))); }))}));
}
// function 56521
Value w2048(const Call& c) { (void)c;   const Value l_19426 = c.fn->held_()[0];  Value a2_19452 = c[0]; Value __19453 = c[1]; Value i_19454 = c[2]; 
return ((Jmod(num(i_19454), 5.0) == 3.0) ? Value(Jmax(num(a2_19452), num(element(l_19426, i_19454)))) : a2_19452);
}
// function 56581
Value w2057(const Call& c) { (void)c;     Value w2_19493 = c[0]; 
return get(w2_19493, NM(207), SITE(22559));
}
// blinkOn 57457
bool f2107(Value p_19937, Box* time_18582) { 
return ({ double t36459 = Jmod(num(time_18582->v), num(p_19937)); (t36459 < (num(p_19937) / 2.0)); });
}
Value w2107(const Call& c) { (void)c; Box* time_18582 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2107(c[0], time_18582)); }
// function 57485
Value w2113(const Call& c) { (void)c;   Box* c2_18567 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t36641 = c2_18567->v; invoke(t36641, NM(161), SITE(23483), nullptr, uint32_t(0)); });
}
// function 57934
Value w2144(const Call& c) { (void)c;     Value q2_20119 = c[0]; 
return q2_20119;
}
// top2 58877
double f2210(Value X_20664, Value world_18569, Value q2_20498, Value A4_20648, Value B13_20649) { Globals& G = *now_; 
Value k2_20665 = f2209(X_20664, A4_20648, B13_20649, world_18569); double i_20666 = std::floor((num(X_20664) / 0.62));
return (less(k2_20665, Value(0.04), 0) ? 0.0 : ({ double t38488 = (num(k2_20665) * (0.66 + (0.12 * num(({ const Value t38484[] = {get(world_18569, NM(106), SITE(24564)), Value(743.0), Value((num(X_20664) / 5.0))}; call(G.noise_225, undefined, t38484, uint32_t(3)); }))))); (t38488 + ({ double t38487 = (0.03 + ({ double t38486 = (0.1 * (1.0 - num(q2_20498))); (t38486 * num(({ const Value t38485[] = {get(world_18569, NM(106), SITE(24565)), Value(746.0), Value(i_20666)}; call(G.hash_224, undefined, t38485, uint32_t(3)); }))); })); (t38487 * Jmin(1.0, (num(k2_20665) * 4.0))); })); }));
}
// function 55008
Value w2231(const Call& c) { Globals& G = *now_; (void)c;   Box* WX_18625 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_18595 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_20732 = c[0]; Value i_20733 = c[1]; 
return ({ const Value t38536[] = {q2_20732, element(listed({Value(231.0), Value(235.0), Value(238.0)}), i_20733), (truthy(WX_18625->v) ? ({ const Value t38537[] = {({ const Value t38538 = get(here3_18595->v, NM(847), SITE(24583)); truthy(t38538) ? t38538 : Value(0.0); }), Value(0.0), Value(0.3)}; call(G.ease_223, undefined, t38537, uint32_t(3)); }) : Value(0.0))}; call(G.mix3_221, undefined, t38536, uint32_t(3)); });
}
// get 55046
Value w2247(const Call& c) { (void)c;   const Value q2_20766 = c.fn->held_()[0]; const Value v2_20767 = c.fn->held_()[1];   
Value w2_20768 = ({ const Value t38582 = ({ const Value t38580 = ({ const Value t38578 = ({ const Value t38576 = get(construct(global(NM(1490), SITE(24602)), nullptr, uint32_t(0)), NM(1491), SITE(24603)); ({ const Value t38577[] = {TX(1864)}; invoke(t38576, NM(20), SITE(24604), t38577, uint32_t(1)); }); }); ({ const Value t38579[] = {Value(2.0), Value(4.0)}; invoke(t38578, NM(211), SITE(24605), t38579, uint32_t(2)); }); }); ({ const Value t38581[] = {Value(function(w2248, "", 1, {}, 2))}; invoke(t38580, NM(16), SITE(24606), t38581, uint32_t(1)); }); }); ({ const Value t38583[] = {TX(1865)}; invoke(t38582, NM(17), SITE(24607), t38583, uint32_t(1)); }); });
(void)({ Value t38587 = global(NM(1488), SITE(24609)); Value t38588 = add(add(q2_20766, TX(197)), w2_20768); ({ const Value t38586 = add(({ const Value t38585 = ({ Value t38584 = global(NM(1488), SITE(24608)); element(t38584, add(add(q2_20766, TX(197)), w2_20768)); }); truthy(t38585) ? t38585 : Value(0.0); }), Value(1.0)); put(t38587, t38588, t38586); t38586; }); });
return v2_20767;
}
// X 58528
double f2320(Value x_21130, Box* s2_18590, Box* carX_18598, Box* dz_18580, Box* f3_18588, Value at14_21126) { 
return ({ Value t38950 = add(s2_18590->v, Value((({ double t38945 = (num(x_21130) - num(carX_18598->v)); (t38945 * num(add(Value(21.5), dz_18580->v))); }) / num(f3_18588->v)))); (num(t38950) - num(({ const Value t38949 = ({ Value t38947; t38947 = ({ const Value t38948 = at14_21126; if (t38948.none()) goto L38946; get(t38948, NM(77), SITE(24827)); }); L38946: t38947; }); truthy(t38949) ? t38949 : Value(0.0); }))); });
}
// function 59124
Value w2351(const Call& c) { (void)c;     Value q2_21313 = c[0]; 
return Value(less(get(q2_21313, NM(126), SITE(25200)), Value(4.0), 3));
}
// r 60806
Value f2387(Value n3_21510, Value sd_21476, Box* g_21487, Box* e_21498) { Globals& G = *now_; 
return ({ const Value t39774[] = {sd_21476, add(Value(1745.0), n3_21510), ({ double t39775 = (num(g_21487->v) * 9.0); add(Value(t39775), e_21498->v); })}; call(G.hash_224, undefined, t39774, uint32_t(3)); });
}
Value w2387(const Call& c) { (void)c; const Value sd_21476 = c.fn->held_()[0]; Box* g_21487 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* e_21498 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2387(c[0], sd_21476, g_21487, e_21498)); }
// function 67140
Value w2554(const Call& c) { (void)c;   const Value x_22674 = c.fn->held_()[0]; const double d_22676 = num(c.fn->held_()[1]); const double y_22675 = num(c.fn->held_()[2]);  const Value t42200 = listOf(c[0]); Value a2_22681 = element(t42200, 0.0); Value b_22682 = element(t42200, 1.0); 
return listed({add(x_22674, Value((num(a2_22681) * d_22676))), add(Value(y_22675), b_22682)});
}
// eyes 70788
Value f2615(Value K_23085, Value q2_23086, Value T4_23087, double r_23088, double h4_23089) { Globals& G = *now_; 
Value see3_23090 = ({ const Value t43114 = get(K_23085, NM(171), SITE(27506)); ({ const Value t43115[] = {({ const Value t43116 = T4_23087; ({ const Value t43117[] = {Value(89.0)}; invoke(t43116, NM(126), SITE(27507), t43117, uint32_t(1)); }); }), Value((-1.0)), Value((-4.0)), Value(1.0)}; invoke(t43114, NM(101), SITE(27508), t43115, uint32_t(4)); }); });
if (less(see3_23090, Value(0.01), 0)) {
return undefined;
}
{ double j_23091 = 0.0;
for (; (j_23091 < 2.0); (j_23091 = (j_23091 + 1.0))) {
{
Value P14_23092 = ({ const Value t43119[] = {K_23085, ({ Value t43122 = get(q2_23086, NM(77), SITE(27509)); add(t43122, Value(((r_23088 * (num(({ const Value t43120 = T4_23087; ({ const Value t43121[] = {Value((90.0 + j_23091))}; invoke(t43120, NM(126), SITE(27510), t43121, uint32_t(1)); }); })) - 0.5)) * 2.0))); }), get(q2_23086, NM(108), SITE(27511))}; call(G.spot_2152, undefined, t43119, uint32_t(3)); });
if ((std::sin(({ double t43123 = (num(get(K_23085, NM(123), SITE(27512))) * 0.7); (t43123 + (j_23091 * 3.0)); })) > 0.9)) {
continue;
}
for (Walk t43124(listed({Value(0.0), Value(0.14)})); t43124.next();) { Value a2_23093 = t43124.now();
{
(void)({ Value t43128 = get(K_23085, NM(128), SITE(27514)); ({ const Value t43127 = ({ const Value t43125 = K_23085; ({ const Value t43126[] = {listed({Value(206.0), Value(240.0), Value(150.0)}), Value((0.75 * num(see3_23090)))}; invoke(t43125, NM(233), SITE(27513), t43126, uint32_t(2)); }); }); set(t43128, NM(25), t43127, SITE(27515)); t43127; }); });
(void)({ const Value t43129 = get(K_23085, NM(128), SITE(27516)); ({ const Value t43130[] = {({ const Value t43131 = P14_23092; ({ const Value t43132[] = {a2_23093}; invoke(t43131, NM(83), SITE(27517), t43132, uint32_t(1)); }); }), ({ const Value t43133 = P14_23092; ({ const Value t43134[] = {Value(h4_23089)}; invoke(t43133, NM(241), SITE(27518), t43134, uint32_t(1)); }); }), Value(1.3), Value(1.3)}; invoke(t43129, NM(44), SITE(27519), t43130, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
// function 73118
Value w2705(const Call& c) { (void)c;     Value q2_23761 = c[0]; 
return Value((truthy(get(q2_23761, NM(1551), SITE(28384))) ? 1.0 : 0.0));
}
// function 84121
Value w2965(const Call& c) { (void)c;   const double a2_26182 = num(c.fn->held_()[0]); const double b_26183 = num(c.fn->held_()[1]);  const Value t49636 = listOf(c[0]); Value x_26188 = element(t49636, 0.0); Value y_26189 = element(t49636, 1.0); 
return listed({Value(Jmin(num(x_26188), (a2_26182 + b_26183))), y_26189});
}
// function 84286
Value w2981(const Call& c) { (void)c;   const Value c2_26308 = c.fn->held_()[0]; const Value PX_26290 = c.fn->held_()[1]; const double z_26298 = num(c.fn->held_()[2]); const double h1_26315 = num(c.fn->held_()[3]); const double m3_26299 = num(c.fn->held_()[4]); const Value PY_26291 = c.fn->held_()[5]; const Value world_26297 = c.fn->held_()[6];  Value X_26318 = c[0]; Value e_26319 = c[1]; 
return ({ const Value t50006 = c2_26308; const Value t50007 = element(t50006, (truthy(e_26319) ? TX(102) : TX(103))); ({ const Value t50008[] = {({ const Value t50009[] = {X_26318, Value(z_26298)}; call(PX_26290, undefined, t50009, uint32_t(2)); }), Value((num(f2979(X_26318, PY_26291, world_26297, z_26298)) - (h1_26315 * m3_26299)))}; call(t50007, t50006, t50008, uint32_t(2)); }); });
}
// r 86043
Value f2991(double n3_26429, Value K_26418, Value i_26419) { Globals& G = *now_; 
return ({ const Value t50348[] = {get(get(K_26418, NM(119), SITE(31572)), NM(106), SITE(31573)), Value((2760.0 + n3_26429)), i_26419}; call(G.hash_224, undefined, t50348, uint32_t(3)); });
}
// function 88837
Value w3038(const Call& c) { (void)c;     Value v2_26769 = c[0]; 
return Value((num(v2_26769) * 0.7));
}
// function 89512
Value w3106(const Call& c) { (void)c;   const Value K_27104 = c.fn->held_()[0]; const Value Q2_27105 = c.fn->held_()[1]; const double S37_27120 = num(c.fn->held_()[2]); const Value st4_27106 = c.fn->held_()[3];   
return f3074(K_27104, Q2_27105, 45.2, (-1.25), 7.0, (0.55 * S37_27120), 2.0, st4_27106);
}
// function 89940
Value w3160(const Call& c) { Globals& G = *now_; (void)c;   const double w_27486 = num(c.fn->held_()[0]); const double h4_27487 = num(c.fn->held_()[1]); const double sd_27485 = num(c.fn->held_()[2]);  Value B12_27489 = c[0]; 
return ({ const Value t52831 = G.TOWER2_2697; ({ const Value t52832[] = {B12_27489, Value(w_27486), Value(h4_27487), Value(sd_27485)}; invoke(t52831, NM(261), SITE(33179), t52832, uint32_t(4)); }); });
}
// H6 95929
Value f3529(Value X_30281, Value world_30274) { 
return ({ const Value t59180 = world_30274; ({ const Value t59181[] = {X_30281}; invoke(t59180, NM(40), SITE(36869), t59181, uint32_t(1)); }); });
}
// function 96083
Value w3545(const Call& c) { (void)c;   const double x_30336 = num(c.fn->held_()[0]); const double pw_30346 = num(c.fn->held_()[1]); const double y_30347 = num(c.fn->held_()[2]);  Value d_30348 = c[0]; 
return listed({listed({Value((x_30336 + ((num(d_30348) * pw_30346) * 0.46))), Value(0.6)}), listed({Value((x_30336 + ((num(d_30348) * pw_30346) * 0.46))), Value(y_30347)})});
}
// build4 101952
Value f3730(Value sc_31878, Value L3_31879, Value out10_31880, Value t_31881) { Globals& G = *now_; 
Value w_31882 = get(sc_31878, NM(4), SITE(38592)); double a2_31883 = ({ Value t62782 = get(t_31881, NM(77), SITE(38593)); Jmax(num(t62782), num(get(out10_31880, NM(77), SITE(38594)))); }); double b_31884 = ({ Value t62784 = get(t_31881, NM(75), SITE(38595)); Jmin(num(t62784), num(({ Value t62783 = get(out10_31880, NM(77), SITE(38596)); add(t62783, get(out10_31880, NM(58), SITE(38597))); }))); });
if (((b_31884 - a2_31883) < 0.05)) {
return undefined;
}
Value K_31885 = ({ const Value t62785[] = {w_31882, t_31881}; call(G.kitOf2_296, undefined, t62785, uint32_t(2)); }); Value C5_31886 = construct(global(NM(396), SITE(38598)), nullptr, uint32_t(0));
Value tint4_31890 = (({ Value t62786 = element(get(K_31885, NM(271), SITE(38599)), 0.0); less(t62786, add(element(get(K_31885, NM(271), SITE(38600)), 2.0), Value(60.0)), 1); }) ? listed({Value(1.0), Value(0.87), Value(0.66)}) : listed({Value(0.95), Value(1.0), Value(1.0)}));
Value list5_31895 = f26(w_31882, t_31881, (a2_31883 - 4.0), (b_31884 + 4.0), K_31885); Value holes2_31896 = ({ const Value t62787 = list5_31895; ({ const Value t62788[] = {Value(function(w3738, "", 1, {}, 2))}; invoke(t62787, NM(52), SITE(38601), t62788, uint32_t(1)); }); });
Value cut3_31897 = ({ const Value t62789[] = {listed({Value(a2_31883), Value(b_31884)})}; construct(global(NM(454), SITE(38602)), t62789, uint32_t(1)); });
{ Value s2_31932 = ({ Value t62794 = get(t_31881, NM(77), SITE(38603)); add(t62794, Value((({ double t62793 = std::ceil(({ double t62792 = (a2_31883 - num(get(t_31881, NM(77), SITE(38604)))); (t62792 / (G.LAMPS2_297 / 2.0)); })); (t62793 * G.LAMPS2_297); }) / 2.0))); });
for (; less(s2_31932, Value(b_31884), 0); (void)(s2_31932 = ({ Value t62790 = s2_31932; add(t62790, Value((G.LAMPS2_297 / 2.0))); }))) {
if (less(s2_31932, Value(a2_31883), 1)) {
(void)({ const Value t62795 = cut3_31897; ({ const Value t62796[] = {s2_31932}; invoke(t62795, NM(232), SITE(38605), t62796, uint32_t(1)); }); });
}
} }
for (Walk t62797(holes2_31896); t62797.next();) { Value q2_31933 = t62797.now();
for (Walk t62798(listed({Value((-1.0)), Value(1.0)})); t62798.next();) { Value e_31934 = t62798.now();
{
Value s2_31935 = ({ Value t62800 = get(q2_31933, NM(83), SITE(38606)); add(t62800, Value((num(e_31934) * num(get(({ const Value t62799[] = {q2_31933}; call(G.niche_298, undefined, t62799, uint32_t(1)); }), NM(345), SITE(38607)))))); });
if ((less(s2_31935, Value(a2_31883), 1) && less(s2_31935, Value(b_31884), 0))) {
(void)({ const Value t62801 = cut3_31897; ({ const Value t62802[] = {s2_31935}; invoke(t62801, NM(232), SITE(38608), t62802, uint32_t(1)); }); });
}
}
}
}
Value S37_31898 = ({ const Value t62804 = ({ Arr* t62803 = array(1); spread(t62803, cut3_31897); Value{t62803}; }); ({ const Value t62805[] = {Value(function(w3739, "", 2, {}, 2))}; invoke(t62804, NM(67), SITE(38609), t62805, uint32_t(1)); }); });

Value coat3_31901 = (truthy(get(K_31885, NM(1021), SITE(38611))) ? f3734(({ const Value t62806[] = {get(K_31885, NM(1021), SITE(38610)), Value(0.5)}; call(G.dim4_3262, undefined, t62806, uint32_t(2)); }), tint4_31890) : f3734(listed({Value(74.0), Value(73.0), Value(69.0)}), tint4_31890)); Value foot8_31902 = (truthy(get(K_31885, NM(1021), SITE(38613))) ? f3734(({ const Value t62807[] = {({ const Value t62808[] = {get(K_31885, NM(1021), SITE(38612)), Value(0.5)}; call(G.dim4_3262, undefined, t62808, uint32_t(2)); }), listed({Value(40.0), Value(38.0), Value(34.0)}), Value(0.62)}; call(G.mixc7_3263, undefined, t62807, uint32_t(3)); }), tint4_31890) : f3734(listed({Value(58.0), Value(57.0), Value(53.0)}), tint4_31890)); Value roof4_31903 = f3734(listed({Value(58.0), Value(57.0), Value(54.0)}), tint4_31890);
{ double i_31960 = 0.0;
for (; ({ double t62810 = (i_31960 + 1.0); less(Value(t62810), lengthOf(S37_31898, SITE(38614)), 0); }); (i_31960 = (i_31960 + 1.0))) {
{
Value s0_31961 = element(S37_31898, i_31960); Value s1_31962 = element(S37_31898, (i_31960 + 1.0)); double m3_31963 = (num(add(s0_31961, s1_31962)) / 2.0); double l0_31964 = ({ double t62811 = f3735(s0_31961, t_31881); (t62811 * f3737(m3_31963, t_31881, K_31885)); }); double l1_31965 = ({ double t62812 = f3735(s1_31962, t_31881); (t62812 * f3737(m3_31963, t_31881, K_31885)); }); Value p_31966 = f3731(s0_31961, C5_31886, sc_31878, out10_31880); Value q2_31967 = f3731(s1_31962, C5_31886, sc_31878, out10_31880);
(void)({ p_31966; undefined; });
(void)({ q2_31967; undefined; });
for (Walk t62813(listed({Value((-1.0)), Value(1.0)})); t62813.next();) { Value e_31968 = t62813.now();
{
Value hole5_31969 = ({ const Value t62814 = holes2_31896; ({ const Value t62815[] = {Value(function(w3742, "", 1, {e_31968, Value(m3_31963)}, 2))}; invoke(t62814, NM(355), SITE(38615), t62815, uint32_t(1)); }); }); Value H6_31970 = (truthy(hole5_31969) ? get(({ const Value t62816[] = {hole5_31969}; call(G.niche_298, undefined, t62816, uint32_t(1)); }), NM(428), SITE(38616)) : Value(0.0));
if (!truthy(hole5_31969)) {
{
(void)({ double t62819 = G.FOOT_3268; Value t62820 = ({ const Value t62817[] = {foot8_31902, Value((l0_31964 * 0.72))}; call(G.dim4_3262, undefined, t62817, uint32_t(2)); }); f3741(e_31968, s0_31961, s1_31962, Value(0.0), Value(t62819), 0.0, 0.0, t62820, ({ const Value t62818[] = {foot8_31902, Value((l1_31965 * 0.72))}; call(G.dim4_3262, undefined, t62818, uint32_t(2)); }), 18.0, 1.0, L3_31879, C5_31886, sc_31878, out10_31880, t_31881, K_31885); });
(void)({ double t62823 = G.FOOT_3268; double t62824 = G.PANEL3_3267; Value t62825 = ({ const Value t62821[] = {coat3_31901, Value(l0_31964)}; call(G.dim4_3262, undefined, t62821, uint32_t(2)); }); f3741(e_31968, s0_31961, s1_31962, Value(t62823), Value(t62824), 0.0, 0.0, t62825, ({ const Value t62822[] = {coat3_31901, Value(l1_31965)}; call(G.dim4_3262, undefined, t62822, uint32_t(2)); }), 18.0, 1.0, L3_31879, C5_31886, sc_31878, out10_31880, t_31881, K_31885); });
}
} else {
if (less(H6_31970, Value(G.PANEL3_3267), 0)) {
(void)({ double t62828 = G.PANEL3_3267; Value t62829 = ({ const Value t62826[] = {coat3_31901, Value(l0_31964)}; call(G.dim4_3262, undefined, t62826, uint32_t(2)); }); f3741(e_31968, s0_31961, s1_31962, H6_31970, Value(t62828), 0.0, 0.0, t62829, ({ const Value t62827[] = {coat3_31901, Value(l1_31965)}; call(G.dim4_3262, undefined, t62827, uint32_t(2)); }), 18.0, 1.0, L3_31879, C5_31886, sc_31878, out10_31880, t_31881, K_31885); });
}
}
(void)({ double t62832 = G.PANEL3_3267; Value t62833 = ({ const Value t62830[] = {roof4_31903, Value((0.7 * l0_31964))}; call(G.dim4_3262, undefined, t62830, uint32_t(2)); }); f3741(e_31968, s0_31961, s1_31962, Value(t62832), Value(2.75), 0.0, 0.0, t62833, ({ const Value t62831[] = {roof4_31903, Value((0.7 * l1_31965))}; call(G.dim4_3262, undefined, t62831, uint32_t(2)); }), MISSING, MISSING, L3_31879, C5_31886, sc_31878, out10_31880, t_31881, K_31885); });
(void)({ double t62836 = (G.PANEL3_3267 - 0.04); double t62837 = (G.PANEL3_3267 + 0.08); Value t62838 = f3734(({ const Value t62834[] = {listed({Value(96.0), Value(98.0), Value(98.0)}), Value(l0_31964)}; call(G.dim4_3262, undefined, t62834, uint32_t(2)); }), tint4_31890); f3741(e_31968, s0_31961, s1_31962, Value(t62836), Value(t62837), 0.05, 0.05, t62838, f3734(({ const Value t62835[] = {listed({Value(96.0), Value(98.0), Value(98.0)}), Value(l1_31965)}; call(G.dim4_3262, undefined, t62835, uint32_t(2)); }), tint4_31890), MISSING, MISSING, L3_31879, C5_31886, sc_31878, out10_31880, t_31881, K_31885); });
if (truthy(({ const Value t62839 = get(K_31885, NM(48), SITE(38617)); !truthy(t62839) ? t62839 : Value(!truthy(hole5_31969)); }))) {
(void)({ double t62842 = G.FOOT_3268; double t62843 = (G.FOOT_3268 + 0.16); Value t62844 = f3734(({ const Value t62840[] = {get(K_31885, NM(48), SITE(38618)), Value((0.55 * l0_31964))}; call(G.dim4_3262, undefined, t62840, uint32_t(2)); }), tint4_31890); f3741(e_31968, s0_31961, s1_31962, Value(t62842), Value(t62843), 0.03, 0.03, t62844, f3734(({ const Value t62841[] = {get(K_31885, NM(48), SITE(38619)), Value((0.55 * l1_31965))}; call(G.dim4_3262, undefined, t62841, uint32_t(2)); }), tint4_31890), MISSING, MISSING, L3_31879, C5_31886, sc_31878, out10_31880, t_31881, K_31885); });
}
(void)({ double t62847 = G.KERB3_3269; Value t62848 = f3734(({ const Value t62845[] = {listed({Value(62.0), Value(62.0), Value(60.0)}), Value(l0_31964)}; call(G.dim4_3262, undefined, t62845, uint32_t(2)); }), tint4_31890); f3741(e_31968, s0_31961, s1_31962, Value(0.17), Value(0.17), 0.0, t62847, t62848, f3734(({ const Value t62846[] = {listed({Value(62.0), Value(62.0), Value(60.0)}), Value(l1_31965)}; call(G.dim4_3262, undefined, t62846, uint32_t(2)); }), tint4_31890), MISSING, MISSING, L3_31879, C5_31886, sc_31878, out10_31880, t_31881, K_31885); });
if (!truthy(get(K_31885, NM(1463), SITE(38620)))) {
(void)({ double t62851 = G.KERB3_3269; double t62852 = G.KERB3_3269; Value t62853 = f3734(({ const Value t62849[] = {listed({Value(112.0), Value(111.0), Value(104.0)}), Value(l0_31964)}; call(G.dim4_3262, undefined, t62849, uint32_t(2)); }), tint4_31890); f3741(e_31968, s0_31961, s1_31962, Value((-0.12)), Value(0.17), t62851, t62852, t62853, f3734(({ const Value t62850[] = {listed({Value(112.0), Value(111.0), Value(104.0)}), Value(l1_31965)}; call(G.dim4_3262, undefined, t62850, uint32_t(2)); }), tint4_31890), MISSING, MISSING, L3_31879, C5_31886, sc_31878, out10_31880, t_31881, K_31885); });
}
}
}
}
} }
if (truthy(get(K_31885, NM(1463), SITE(38621)))) {
{ double n3_31972 = std::floor(((a2_31883 - num(get(t_31881, NM(77), SITE(38622)))) / 2.5));
for (; less(({ Value t62855 = get(t_31881, NM(77), SITE(38623)); add(t62855, Value((n3_31972 * 2.5))); }), Value((b_31884 - 0.01)), 0); (n3_31972 = (n3_31972 + 1.0))) {
{
double s2_31973 = Jmax(a2_31883, num(({ Value t62856 = get(t_31881, NM(77), SITE(38624)); add(t62856, Value((n3_31972 * 2.5))); }))); double s1_31974 = Jmin(b_31884, num(add(({ Value t62857 = get(t_31881, NM(77), SITE(38625)); add(t62857, Value((n3_31972 * 2.5))); }), Value(2.5)))); double l_31975 = f3735(Value((s2_31973 + 1.2)), t_31881);
for (Walk t62858(listed({Value((-1.0)), Value(1.0)})); t62858.next();) { Value e_31976 = t62858.now();
(void)({ double t62863 = G.KERB3_3269; double t62864 = G.KERB3_3269; Value t62865 = f3734(({ const Value t62859[] = {({ Value t62860 = get(K_31885, NM(1463), SITE(38626)); element(t62860, double(i32(n3_31972) & i32(1.0))); }), Value((0.62 * l_31975))}; call(G.dim4_3262, undefined, t62859, uint32_t(2)); }), tint4_31890); f3741(e_31976, Value(s2_31973), Value(s1_31974), Value((-0.12)), Value(0.17), t62863, t62864, t62865, f3734(({ const Value t62861[] = {({ Value t62862 = get(K_31885, NM(1463), SITE(38627)); element(t62862, double(i32(n3_31972) & i32(1.0))); }), Value((0.62 * l_31975))}; call(G.dim4_3262, undefined, t62861, uint32_t(2)); }), tint4_31890), MISSING, MISSING, L3_31879, C5_31886, sc_31878, out10_31880, t_31881, K_31885); });
}
}
} }
}
for (Walk t62866(listed({listed({get(t_31881, NM(77), SITE(38628)), Value(equal(Value(a2_31883), get(t_31881, NM(77), SITE(38629))))}), listed({get(t_31881, NM(75), SITE(38630)), Value(equal(Value(b_31884), get(t_31881, NM(75), SITE(38631))))})})); t62866.next();) { const Value t62867 = listOf(t62866.now()); Value s2_31977 = element(t62867, 0.0); Value on13_31978 = element(t62867, 1.0);
if (truthy(on13_31978)) {
{
Value p_31979 = f3731(s2_31977, C5_31886, sc_31878, out10_31880);
for (Walk t62868(listed({Value((-1.0)), Value(1.0)})); t62868.next();) { Value e_31980 = t62868.now();
{
Value o0_31981 = f3733(p_31979, e_31980); double o1_31982 = (num(o0_31981) - (num(e_31980) * G.KERB3_3269));
(void)({ const Value t62869 = L3_31879; ({ const Value t62870[] = {f3732(p_31979, o0_31981, Value((-0.5)), out10_31880), f3732(p_31979, Value(o1_31982), Value((-0.5)), out10_31880), f3732(p_31979, Value(o1_31982), Value(0.17), out10_31880), f3732(p_31979, o0_31981, Value(0.17), out10_31880), listed({Value(142.0), Value(141.0), Value(134.0)}), Value(3.0)}; invoke(t62869, NM(1625), SITE(38632), t62870, uint32_t(6)); }); });
}
}
}
}
}
double N8_31904 = 26.0; Value SN_31907 = Value(array()); Value CS_31908 = Value(array());
{ double j_31985 = 0.0;
for (; (j_31985 <= N8_31904); (j_31985 = (j_31985 + 1.0))) {
{
(void)({ double t62873 = j_31985; ({ const double t62872 = Jpow(Jmax(0.0, std::sin(((M_PI * j_31985) / N8_31904))), 0.92); put(SN_31907, Value(t62873), Value(t62872)); t62872; }); });
(void)({ double t62875 = j_31985; ({ const double t62874 = (-std::cos(((M_PI * j_31985) / N8_31904))); put(CS_31908, Value(t62875), Value(t62874)); t62874; }); });
}
} }


Value rowsOf2_31912 = (truthy(get(K_31885, NM(30), SITE(38633))) ? listed({Value((-3.2)), Value(3.2)}) : listed({Value(0.0)}));
{
Value cuts2_32011 = listed({Value(a2_31883)});
{ Value s2_32013 = ({ Value t62880 = get(t_31881, NM(77), SITE(38634)); add(t62880, Value((({ double t62879 = (std::floor(({ double t62878 = (a2_31883 - num(get(t_31881, NM(77), SITE(38635)))); (t62878 / (G.LAMPS2_297 / 4.0)); })) + 1.0); (t62879 * G.LAMPS2_297); }) / 4.0))); });
for (; less(s2_32013, Value((b_31884 - 0.05)), 0); (void)(s2_32013 = ({ Value t62876 = s2_32013; add(t62876, Value((G.LAMPS2_297 / 4.0))); }))) {
if (less(s2_32013, Value((a2_31883 + 0.05)), 1)) {
(void)({ const Value t62881 = cuts2_32011; ({ const Value t62882[] = {s2_32013}; invoke(t62881, NM(2), SITE(38636), t62882, uint32_t(1)); }); });
}
} }
(void)({ const Value t62883 = cuts2_32011; ({ const Value t62884[] = {Value(b_31884)}; invoke(t62883, NM(2), SITE(38637), t62884, uint32_t(1)); }); });
Value was_32012 = null;
for (Walk t62885(cuts2_32011); t62885.next();) { Value s2_32014 = t62885.now();
{
Value p_32015 = f3731(s2_32014, C5_31886, sc_31878, out10_31880); double r_32016 = f3744(p_32015); double g2_32017 = f3746(p_32015); Value P14_32018 = Value(array()); Value c2_32019 = Value(array()); Value w2_32020 = Value(array()); double x_32021 = f3740(s2_32014, t_31881, K_31885);
{ double j_32022 = 0.0;
for (; (j_32022 <= N8_31904); (j_32022 = (j_32022 + 1.0))) {
{
double o_32023 = (num(element(CS_31908, j_32022)) * r_32016); double h4_32024 = (2.75 + (2.95 * num(element(SN_31907, j_32022)))); Value up6_32025 = ({ const Value t62887[] = {Value(((h4_32024 - 2.75) / 2.95))}; call(G.clamp4_220, undefined, t62887, uint32_t(1)); }); double soot_32026 = (1.0 - ({ double t62890 = (0.16 * num(({ const Value t62888[] = {Value(double(i32(num(get(t_31881, NM(77), SITE(38638)))) | i32(0.0))), Value((1245.0 + Jmod(j_32022, 5.0))), Value(std::floor(((num(s2_32014) - num(get(t_31881, NM(77), SITE(38639)))) / 9.0)))}; call(G.hash_224, undefined, t62888, uint32_t(3)); }))); (t62890 * num(({ const Value t62889[] = {up6_32025, Value(0.5), Value(1.0)}; call(G.ease_223, undefined, t62889, uint32_t(3)); }))); }));
(void)({ const Value t62891 = P14_32018; ({ const Value t62892[] = {f3732(p_32015, Value((f3743(p_32015) + o_32023)), Value(h4_32024), out10_31880)}; invoke(t62891, NM(2), SITE(38640), t62892, uint32_t(1)); }); });
(void)({ const Value t62893 = c2_32019; ({ const Value t62894[] = {({ const Value t62895[] = {roof4_31903, Value((({ double t62897 = ({ double t62896 = (0.5 + (0.34 * Jpow((1.0 - num(up6_32025)), 1.5))); (t62896 + (0.16 * f3735(s2_32014, t_31881))); }); (t62897 + (1.15 * f3748(o_32023, h4_32024, s2_32014, t_31881, rowsOf2_31912))); }) * soot_32026))}; call(G.dim4_3262, undefined, t62895, uint32_t(2)); })}; invoke(t62893, NM(2), SITE(38641), t62894, uint32_t(1)); }); });
double f3_32027 = (j_32022 / N8_31904);
(void)({ const Value t62898 = w2_32020; ({ const Value t62899[] = {listed({Value(x_32021), ((f3_32027 < 0.5) ? ({ const Value t62900[] = {Value(2.75), Value(g2_32017), Value((f3_32027 * 2.0))}; call(G.mix3_221, undefined, t62900, uint32_t(3)); }) : add(({ const Value t62901[] = {Value(g2_32017), Value(2.75), Value(((f3_32027 * 2.0) - 1.0))}; call(G.mix3_221, undefined, t62901, uint32_t(3)); }), Value((40.0 * 0.0))))})}; invoke(t62898, NM(2), SITE(38642), t62899, uint32_t(1)); }); });
}
} }
if (truthy(was_32012)) {
{ double j_32028 = 0.0;
for (; (j_32028 < N8_31904); (j_32028 = (j_32028 + 1.0))) {
{
Value A3_32029 = was_32012;
(void)({ const Value t62903 = L3_31879; ({ Arr* t62904 = array(4); t62904->push(({ Value t62905 = get(A3_32029, NM(633), SITE(38643)); element(t62905, j_32028); })); t62904->push(({ Value t62906 = get(A3_32029, NM(128), SITE(38644)); element(t62906, j_32028); })); t62904->push(Value(18.0)); spread(t62904, ({ Value t62907 = get(A3_32029, NM(4), SITE(38645)); element(t62907, j_32028); })); const Value t62904r = invoke(t62903, NM(448), SITE(38646), t62904->a, uint32_t(t62904->n)); keep(t62904); t62904r; }); });
(void)({ const Value t62908 = L3_31879; ({ Arr* t62909 = array(4); t62909->push(element(P14_32018, j_32028)); t62909->push(element(c2_32019, j_32028)); t62909->push(Value(18.0)); spread(t62909, element(w2_32020, j_32028)); const Value t62909r = invoke(t62908, NM(448), SITE(38647), t62909->a, uint32_t(t62909->n)); keep(t62909); t62909r; }); });
(void)({ const Value t62910 = L3_31879; ({ Arr* t62911 = array(4); t62911->push(element(P14_32018, (j_32028 + 1.0))); t62911->push(element(c2_32019, (j_32028 + 1.0))); t62911->push(Value(18.0)); spread(t62911, element(w2_32020, (j_32028 + 1.0))); const Value t62911r = invoke(t62910, NM(448), SITE(38648), t62911->a, uint32_t(t62911->n)); keep(t62911); t62911r; }); });
(void)({ const Value t62912 = L3_31879; ({ Arr* t62913 = array(4); t62913->push(({ Value t62914 = get(A3_32029, NM(633), SITE(38649)); element(t62914, j_32028); })); t62913->push(({ Value t62915 = get(A3_32029, NM(128), SITE(38650)); element(t62915, j_32028); })); t62913->push(Value(18.0)); spread(t62913, ({ Value t62916 = get(A3_32029, NM(4), SITE(38651)); element(t62916, j_32028); })); const Value t62913r = invoke(t62912, NM(448), SITE(38652), t62913->a, uint32_t(t62913->n)); keep(t62913); t62913r; }); });
(void)({ const Value t62917 = L3_31879; ({ Arr* t62918 = array(4); t62918->push(element(P14_32018, (j_32028 + 1.0))); t62918->push(element(c2_32019, (j_32028 + 1.0))); t62918->push(Value(18.0)); spread(t62918, element(w2_32020, (j_32028 + 1.0))); const Value t62918r = invoke(t62917, NM(448), SITE(38653), t62918->a, uint32_t(t62918->n)); keep(t62918); t62918r; }); });
(void)({ const Value t62919 = L3_31879; ({ Arr* t62920 = array(4); t62920->push(({ Value t62921 = get(A3_32029, NM(633), SITE(38654)); element(t62921, (j_32028 + 1.0)); })); t62920->push(({ Value t62922 = get(A3_32029, NM(128), SITE(38655)); element(t62922, (j_32028 + 1.0)); })); t62920->push(Value(18.0)); spread(t62920, ({ Value t62923 = get(A3_32029, NM(4), SITE(38656)); element(t62923, (j_32028 + 1.0)); })); const Value t62920r = invoke(t62919, NM(448), SITE(38657), t62920->a, uint32_t(t62920->n)); keep(t62920); t62920r; }); });
}
} }
}
(void)(was_32012 = made(SHAPE(575), {P14_32018, c2_32019, w2_32020}));
}
}
}
if (truthy(get(K_31885, NM(65), SITE(38658)))) {
{ double n3_32030 = std::ceil(((a2_31883 - num(get(t_31881, NM(77), SITE(38659)))) / 4.0));
for (; less(({ Value t62925 = get(t_31881, NM(77), SITE(38660)); add(t62925, Value((n3_32030 * 4.0))); }), Value((b_31884 - 0.3)), 0); (n3_32030 = (n3_32030 + 1.0))) {
{
Value s2_32031 = ({ Value t62926 = get(t_31881, NM(77), SITE(38661)); add(t62926, Value((n3_32030 * 4.0))); }); double l_32032 = f3735(s2_32031, t_31881);
if (((n3_32030 < 1.0) || less(s2_32031, Value(a2_31883), 0))) {
continue;
}
(void)({ Value t62928 = add(s2_32031, Value(0.16)); f3747(s2_32031, t62928, 0.13, f3734(({ const Value t62927[] = {listed({Value(92.0), Value(84.0), Value(74.0)}), Value(l_32032)}; call(G.dim4_3262, undefined, t62927, uint32_t(2)); }), tint4_31890), Value(0.0), MISSING, MISSING, MISSING, N8_31904, L3_31879, C5_31886, sc_31878, out10_31880); });
Value p_32033 = f3731(s2_32031, C5_31886, sc_31878, out10_31880);
{ double j_32034 = 0.0;
for (; (j_32034 < N8_31904); (j_32034 = (j_32034 + 1.0))) {
(void)({ const Value t62930 = L3_31879; ({ const Value t62931[] = {f3745(p_32033, Value((j_32034 / N8_31904)), Value(0.0), out10_31880), f3745(p_32033, Value(((j_32034 + 1.0) / N8_31904)), Value(0.0), out10_31880), f3745(p_32033, Value(((j_32034 + 1.0) / N8_31904)), Value(0.13), out10_31880), f3745(p_32033, Value((j_32034 / N8_31904)), Value(0.13), out10_31880), f3734(({ const Value t62932[] = {listed({Value(46.0), Value(41.0), Value(36.0)}), Value(l_32032)}; call(G.dim4_3262, undefined, t62932, uint32_t(2)); }), tint4_31890), Value(18.0)}; invoke(t62930, NM(1625), SITE(38662), t62931, uint32_t(6)); }); });
} }
for (Walk t62933(listed({Value((-1.0)), Value(1.0)})); t62933.next();) { Value e_32035 = t62933.now();
(void)({ Value t62936 = add(s2_32031, Value(0.16)); Value t62937 = f3734(({ const Value t62934[] = {listed({Value(92.0), Value(84.0), Value(74.0)}), Value(l_32032)}; call(G.dim4_3262, undefined, t62934, uint32_t(2)); }), tint4_31890); f3741(e_32035, s2_32031, t62936, Value(0.17), Value(2.75), 0.13, 0.13, t62937, f3734(({ const Value t62935[] = {listed({Value(92.0), Value(84.0), Value(74.0)}), Value(l_32032)}; call(G.dim4_3262, undefined, t62935, uint32_t(2)); }), tint4_31890), MISSING, MISSING, L3_31879, C5_31886, sc_31878, out10_31880, t_31881, K_31885); });
}
}
} }
}
double U0_31914 = 0.165; double U1_31915 = (U0_31914 + (0.4 / ((M_PI * (f3744(f3731(Value(a2_31883), C5_31886, sc_31878, out10_31880)) + 2.95)) / 2.0)));
{ double n3_32036 = std::floor(((a2_31883 - num(get(t_31881, NM(77), SITE(38663)))) / 6.0));
for (; less(({ Value t62939 = get(t_31881, NM(77), SITE(38664)); add(t62939, Value((n3_32036 * 6.0))); }), Value((b_31884 - 0.01)), 0); (n3_32036 = (n3_32036 + 1.0))) {
{
double s0_32037 = Jmax(a2_31883, num(({ Value t62940 = get(t_31881, NM(77), SITE(38665)); add(t62940, Value((n3_32036 * 6.0))); }))); double s1_32038 = Jmin(b_31884, num(add(({ Value t62941 = get(t_31881, NM(77), SITE(38666)); add(t62941, Value((n3_32036 * 6.0))); }), Value(6.0))));
if (((s1_32038 - s0_32037) < 0.05)) {
continue;
}
Value p_32039 = f3731(Value(s0_32037), C5_31886, sc_31878, out10_31880); Value q2_32040 = f3731(Value(s1_32038), C5_31886, sc_31878, out10_31880); double l0_32041 = f3735(Value(s0_32037), t_31881); double l1_32042 = f3735(Value(s1_32038), t_31881);
for (Walk t62942(listed({Value(function(w3749, "", 1, {}, 2)), Value(function(w3750, "", 1, {}, 2))})); t62942.next();) { Value f3_32045 = t62942.now();
{
for (Walk t62943(listed({listed({Value(U0_31914), Value(0.24), Value(U1_31915), Value(0.24), Value(0.5)}), listed({Value(U0_31914), Value(0.24), Value(U0_31914), Value(0.17), Value(0.74)}), listed({Value(U1_31915), Value(0.24), Value(U1_31915), Value(0.17), Value(0.4)})})); t62943.next();) { const Value t62944 = listOf(t62943.now()); Value u0_32046 = element(t62944, 0.0); Value d0_32047 = element(t62944, 1.0); Value u1_32048 = element(t62944, 2.0); Value d1_32049 = element(t62944, 3.0); Value k_32050 = element(t62944, 4.0);
{
Value c0_32051 = f3734(({ const Value t62945[] = {listed({Value(112.0), Value(114.0), Value(112.0)}), Value((num(k_32050) * l0_32041))}; call(G.dim4_3262, undefined, t62945, uint32_t(2)); }), tint4_31890); Value c1_32052 = f3734(({ const Value t62946[] = {listed({Value(112.0), Value(114.0), Value(112.0)}), Value((num(k_32050) * l1_32042))}; call(G.dim4_3262, undefined, t62946, uint32_t(2)); }), tint4_31890); Value A3_32053 = f3745(p_32039, ({ const Value t62947[] = {u0_32046}; call(f3_32045, undefined, t62947, uint32_t(1)); }), d0_32047, out10_31880); Value B12_32054 = f3745(q2_32040, ({ const Value t62948[] = {u0_32046}; call(f3_32045, undefined, t62948, uint32_t(1)); }), d0_32047, out10_31880); Value D9_32055 = f3745(q2_32040, ({ const Value t62949[] = {u1_32048}; call(f3_32045, undefined, t62949, uint32_t(1)); }), d1_32049, out10_31880); Value E2_32056 = f3745(p_32039, ({ const Value t62950[] = {u1_32048}; call(f3_32045, undefined, t62950, uint32_t(1)); }), d1_32049, out10_31880);
(void)({ const Value t62951 = L3_31879; ({ const Value t62952[] = {A3_32053, c0_32051, Value(18.0)}; invoke(t62951, NM(448), SITE(38667), t62952, uint32_t(3)); }); });
(void)({ const Value t62953 = L3_31879; ({ const Value t62954[] = {B12_32054, c1_32052, Value(18.0)}; invoke(t62953, NM(448), SITE(38668), t62954, uint32_t(3)); }); });
(void)({ const Value t62955 = L3_31879; ({ const Value t62956[] = {D9_32055, c1_32052, Value(18.0)}; invoke(t62955, NM(448), SITE(38669), t62956, uint32_t(3)); }); });
(void)({ const Value t62957 = L3_31879; ({ const Value t62958[] = {A3_32053, c0_32051, Value(18.0)}; invoke(t62957, NM(448), SITE(38670), t62958, uint32_t(3)); }); });
(void)({ const Value t62959 = L3_31879; ({ const Value t62960[] = {D9_32055, c1_32052, Value(18.0)}; invoke(t62959, NM(448), SITE(38671), t62960, uint32_t(3)); }); });
(void)({ const Value t62961 = L3_31879; ({ const Value t62962[] = {E2_32056, c0_32051, Value(18.0)}; invoke(t62961, NM(448), SITE(38672), t62962, uint32_t(3)); }); });
}
}
}
}
}
} }
{ double n3_32057 = std::ceil(((a2_31883 - num(get(t_31881, NM(77), SITE(38673)))) / 3.0));
for (; less(({ Value t62964 = get(t_31881, NM(77), SITE(38674)); add(t62964, Value((n3_32057 * 3.0))); }), Value((b_31884 - 0.2)), 0); (n3_32057 = (n3_32057 + 1.0))) {
{
Value s2_32058 = ({ Value t62965 = get(t_31881, NM(77), SITE(38675)); add(t62965, Value((n3_32057 * 3.0))); });
if (((n3_32057 < 1.0) || less(s2_32058, Value(a2_31883), 0))) {
continue;
}
Value p_32059 = f3731(s2_32058, C5_31886, sc_31878, out10_31880); Value q2_32060 = f3731(add(s2_32058, Value(0.07)), C5_31886, sc_31878, out10_31880); Value c2_32061 = f3734(({ const Value t62966[] = {listed({Value(70.0), Value(71.0), Value(70.0)}), Value(f3735(s2_32058, t_31881))}; call(G.dim4_3262, undefined, t62966, uint32_t(2)); }), tint4_31890);
for (Walk t62967(listed({Value(function(w3751, "", 1, {}, 2)), Value(function(w3752, "", 1, {}, 2))})); t62967.next();) { Value f3_32064 = t62967.now();
{
for (Walk t62968(listed({Value((U0_31914 - 0.004)), Value((U1_31915 + 0.004))})); t62968.next();) { Value u_32065 = t62968.now();
(void)({ const Value t62969 = L3_31879; ({ const Value t62970[] = {f3745(p_32059, ({ const Value t62971[] = {u_32065}; call(f3_32064, undefined, t62971, uint32_t(1)); }), Value(0.0), out10_31880), f3745(p_32059, ({ const Value t62972[] = {add(u_32065, Value(0.004))}; call(f3_32064, undefined, t62972, uint32_t(1)); }), Value(0.0), out10_31880), f3745(p_32059, ({ const Value t62973[] = {add(u_32065, Value(0.004))}; call(f3_32064, undefined, t62973, uint32_t(1)); }), Value(0.26), out10_31880), f3745(p_32059, ({ const Value t62974[] = {u_32065}; call(f3_32064, undefined, t62974, uint32_t(1)); }), Value(0.26), out10_31880), c2_32061, Value(18.0)}; invoke(t62969, NM(1625), SITE(38676), t62970, uint32_t(6)); }); });
}
(void)({ const Value t62975 = L3_31879; ({ const Value t62976[] = {f3745(p_32059, ({ const Value t62977[] = {Value((U0_31914 - 0.004))}; call(f3_32064, undefined, t62977, uint32_t(1)); }), Value(0.26), out10_31880), f3745(p_32059, ({ const Value t62978[] = {Value((U1_31915 + 0.008))}; call(f3_32064, undefined, t62978, uint32_t(1)); }), Value(0.26), out10_31880), f3745(q2_32060, ({ const Value t62979[] = {Value((U1_31915 + 0.008))}; call(f3_32064, undefined, t62979, uint32_t(1)); }), Value(0.26), out10_31880), f3745(q2_32060, ({ const Value t62980[] = {Value((U0_31914 - 0.004))}; call(f3_32064, undefined, t62980, uint32_t(1)); }), Value(0.26), out10_31880), c2_32061, Value(18.0)}; invoke(t62975, NM(1625), SITE(38677), t62976, uint32_t(6)); }); });
}
}
if ((Jmod(n3_32057, 4.0) == 0.0)) {
{
Value g_32066 = f3734(({ const Value t62981[] = {listed({Value(88.0), Value(88.0), Value(84.0)}), Value(f3735(s2_32058, t_31881))}; call(G.dim4_3262, undefined, t62981, uint32_t(2)); }), tint4_31890);
for (Walk t62982(rowsOf2_31912); t62982.next();) { Value r_32067 = t62982.now();
{
double e_32068 = (less(r_32067, Value(0.0), 0) ? 0.0 : 1.0); double u1_32069 = (std::acos(num(({ const Value t62983[] = {Value(({ double t62984 = (-num(r_32067)); (t62984 / f3744(p_32059)); })), Value((-1.0)), Value(1.0)}; call(G.clamp4_220, undefined, t62983, uint32_t(3)); }))) / M_PI);
(void)({ Value t62985 = add(s2_32058, Value(0.8)); f3747(t62985, add(s2_32058, Value(0.87)), 0.06, g_32066, Value(0.0), (truthy(e_32068) ? u1_32069 : U1_31915), (truthy(e_32068) ? (1.0 - U1_31915) : u1_32069), 9.0, N8_31904, L3_31879, C5_31886, sc_31878, out10_31880); });
}
}
}
}
if ((Jmod(n3_32057, 16.0) == 7.0)) {
for (Walk t62986(listed({Value(function(w3753, "", 1, {}, 2)), Value(function(w3754, "", 1, {}, 2))})); t62986.next();) { Value f3_32072 = t62986.now();
{
Value z_32073 = f3731(add(s2_32058, Value(0.5)), C5_31886, sc_31878, out10_31880); Value c1_32074 = f3734(({ const Value t62987[] = {listed({Value(112.0), Value(114.0), Value(112.0)}), Value(f3735(s2_32058, t_31881))}; call(G.dim4_3262, undefined, t62987, uint32_t(2)); }), tint4_31890); double u0_32075 = 0.225; double u1_32076 = 0.25;
(void)({ const Value t62988 = L3_31879; ({ const Value t62989[] = {f3745(p_32059, ({ const Value t62990[] = {Value(u0_32075)}; call(f3_32072, undefined, t62990, uint32_t(1)); }), Value(0.05), out10_31880), f3745(p_32059, ({ const Value t62991[] = {Value(u1_32076)}; call(f3_32072, undefined, t62991, uint32_t(1)); }), Value(0.05), out10_31880), f3745(p_32059, ({ const Value t62992[] = {Value(u1_32076)}; call(f3_32072, undefined, t62992, uint32_t(1)); }), Value(0.42), out10_31880), f3745(p_32059, ({ const Value t62993[] = {Value(u0_32075)}; call(f3_32072, undefined, t62993, uint32_t(1)); }), Value(0.42), out10_31880), ({ const Value t62994[] = {c1_32074, Value(0.8)}; call(G.dim4_3262, undefined, t62994, uint32_t(2)); }), Value(18.0)}; invoke(t62988, NM(1625), SITE(38678), t62989, uint32_t(6)); }); });
(void)({ const Value t62995 = L3_31879; ({ const Value t62996[] = {f3745(p_32059, ({ const Value t62997[] = {Value(u0_32075)}; call(f3_32072, undefined, t62997, uint32_t(1)); }), Value(0.42), out10_31880), f3745(p_32059, ({ const Value t62998[] = {Value(u1_32076)}; call(f3_32072, undefined, t62998, uint32_t(1)); }), Value(0.42), out10_31880), f3745(z_32073, ({ const Value t62999[] = {Value(u1_32076)}; call(f3_32072, undefined, t62999, uint32_t(1)); }), Value(0.42), out10_31880), f3745(z_32073, ({ const Value t63000[] = {Value(u0_32075)}; call(f3_32072, undefined, t63000, uint32_t(1)); }), Value(0.42), out10_31880), ({ const Value t63001[] = {c1_32074, Value(0.45)}; call(G.dim4_3262, undefined, t63001, uint32_t(2)); }), Value(18.0)}; invoke(t62995, NM(1625), SITE(38679), t62996, uint32_t(6)); }); });
}
}
}
}
} }
{ double n3_32077 = std::floor(((a2_31883 - num(get(t_31881, NM(77), SITE(38680)))) / 7.0));
for (; less(({ Value t63003 = get(t_31881, NM(77), SITE(38681)); add(t63003, Value((n3_32077 * 7.0))); }), Value((b_31884 - 4.0)), 0); (n3_32077 = (n3_32077 + 1.0))) {
{
Value s2_32078 = ({ Value t63004 = get(t_31881, NM(77), SITE(38682)); add(t63004, Value((n3_32077 * 7.0))); }); Value h1_32079 = ({ const Value t63005[] = {Value(double(i32(num(get(t_31881, NM(77), SITE(38683)))) | i32(0.0))), Value(1247.0), Value(n3_32077)}; call(G.hash_224, undefined, t63005, uint32_t(3)); }); Value h22_32080 = ({ const Value t63006[] = {Value(double(i32(num(get(t_31881, NM(77), SITE(38684)))) | i32(0.0))), Value(1248.0), Value(n3_32077)}; call(G.hash_224, undefined, t63006, uint32_t(3)); }); Value h32_32081 = ({ const Value t63007[] = {Value(double(i32(num(get(t_31881, NM(77), SITE(38685)))) | i32(0.0))), Value(1249.0), Value(n3_32077)}; call(G.hash_224, undefined, t63007, uint32_t(3)); });
if ((((n3_32077 < 1.0) || less(s2_32078, Value(a2_31883), 0)) || less(h1_32079, Value(0.5), 1))) {
continue;
}
double u0_32082 = (0.06 + (0.8 * num(h22_32080))); bool lime_32083 = less(h32_32081, Value(0.35), 0); double l_32084 = (0.95 * f3735(s2_32078, t_31881)); Value c2_32085 = ({ const Value t63008[] = {roof4_31903, Value(((lime_32083 ? 1.26 : 0.78) * l_32084))}; call(G.dim4_3262, undefined, t63008, uint32_t(2)); });
if (less(h1_32079, Value(0.13), 0)) {
(void)({ Value t63011 = ({ Value t63009 = add(s2_32078, Value(1.2)); add(t63009, Value((2.0 * num(h32_32081)))); }); f3747(s2_32078, t63011, 0.015, ({ const Value t63010[] = {roof4_31903, Value((0.84 * l_32084))}; call(G.dim4_3262, undefined, t63010, uint32_t(2)); }), Value(0.0), u0_32082, Jmin(0.95, (u0_32082 + 0.12)), MISSING, N8_31904, L3_31879, C5_31886, sc_31878, out10_31880); });
} else {
{
double w0_32086 = (0.25 + (1.1 * num(h32_32081))); bool up6_32087 = (u0_32082 < 0.5);
{ double k_32088 = 0.0;
for (; (k_32088 < 5.0); (k_32088 = (k_32088 + 1.0))) {
{
double y02_32089 = (up6_32087 ? (u0_32082 - (0.034 * k_32088)) : (u0_32082 + (0.034 * k_32088))); double y12_32090 = (up6_32087 ? (y02_32089 - 0.034) : (y02_32089 + 0.034));
if (((y12_32090 < 0.003) || (y12_32090 > 0.997))) {
break;
}
Value q0_32092 = f3731(Value(({ Value t63013 = add(s2_32078, Value(0.8)); (num(t63013) - f3755(k_32088, 1.0, w0_32086)); })), C5_31886, sc_31878, out10_31880); Value q1_32093 = f3731(({ Value t63014 = add(s2_32078, Value(0.8)); add(t63014, Value(f3755(k_32088, 1.0, w0_32086))); }), C5_31886, sc_31878, out10_31880); Value z0_32094 = f3731(Value(({ Value t63015 = add(s2_32078, Value(0.8)); (num(t63015) - f3755((k_32088 + 1.0), 1.0, w0_32086)); })), C5_31886, sc_31878, out10_31880); Value z1_32095 = f3731(({ Value t63016 = add(s2_32078, Value(0.8)); add(t63016, Value(f3755((k_32088 + 1.0), 1.0, w0_32086))); }), C5_31886, sc_31878, out10_31880); Value ca_32096 = ({ const Value t63017[] = {c2_32085, ({ const Value t63018[] = {roof4_31903, Value(l_32084)}; call(G.dim4_3262, undefined, t63018, uint32_t(2)); }), Value((k_32088 / 5.0))}; call(G.mixc7_3263, undefined, t63017, uint32_t(3)); }); Value cb_32097 = ({ const Value t63019[] = {c2_32085, ({ const Value t63020[] = {roof4_31903, Value(l_32084)}; call(G.dim4_3262, undefined, t63020, uint32_t(2)); }), Value(((k_32088 + 1.0) / 5.0))}; call(G.mixc7_3263, undefined, t63019, uint32_t(3)); }); Value A3_32098 = f3745(q0_32092, Value(y02_32089), Value(0.015), out10_31880); Value B12_32099 = f3745(q1_32093, Value(y02_32089), Value(0.015), out10_31880); Value D9_32100 = f3745(z1_32095, Value(y12_32090), Value(0.015), out10_31880); Value E2_32101 = f3745(z0_32094, Value(y12_32090), Value(0.015), out10_31880);
(void)({ const Value t63021 = L3_31879; ({ const Value t63022[] = {A3_32098, ca_32096, Value(18.0)}; invoke(t63021, NM(448), SITE(38686), t63022, uint32_t(3)); }); });
(void)({ const Value t63023 = L3_31879; ({ const Value t63024[] = {B12_32099, ca_32096, Value(18.0)}; invoke(t63023, NM(448), SITE(38687), t63024, uint32_t(3)); }); });
(void)({ const Value t63025 = L3_31879; ({ const Value t63026[] = {D9_32100, cb_32097, Value(18.0)}; invoke(t63025, NM(448), SITE(38688), t63026, uint32_t(3)); }); });
(void)({ const Value t63027 = L3_31879; ({ const Value t63028[] = {A3_32098, ca_32096, Value(18.0)}; invoke(t63027, NM(448), SITE(38689), t63028, uint32_t(3)); }); });
(void)({ const Value t63029 = L3_31879; ({ const Value t63030[] = {D9_32100, cb_32097, Value(18.0)}; invoke(t63029, NM(448), SITE(38690), t63030, uint32_t(3)); }); });
(void)({ const Value t63031 = L3_31879; ({ const Value t63032[] = {E2_32101, cb_32097, Value(18.0)}; invoke(t63031, NM(448), SITE(38691), t63032, uint32_t(3)); }); });
}
} }
}
}
}
} }
{ double n3_32104 = std::ceil(({ double t63034 = (a2_31883 - num(get(t_31881, NM(77), SITE(38692)))); (t63034 / num(get(K_31885, NM(293), SITE(38693)))); }));
for (; less(({ Value t63036 = get(t_31881, NM(77), SITE(38694)); add(t63036, Value(({ double t63035 = n3_32104; (t63035 * num(get(K_31885, NM(293), SITE(38695)))); }))); }), Value((b_31884 - 0.2)), 0); (n3_32104 = (n3_32104 + 1.0))) {
{
Value s2_32105 = ({ Value t63038 = get(t_31881, NM(77), SITE(38696)); add(t63038, Value(({ double t63037 = n3_32104; (t63037 * num(get(K_31885, NM(293), SITE(38697)))); }))); });
if (((n3_32104 < 1.0) || less(s2_32105, Value(a2_31883), 0))) {
continue;
}
Value c2_32106 = f3734(listed({Value(24.0), Value(24.0), Value(23.0)}), tint4_31890);
(void)f3747(s2_32105, add(s2_32105, Value(0.11)), 0.03, c2_32106, c2_32106, MISSING, MISSING, MISSING, N8_31904, L3_31879, C5_31886, sc_31878, out10_31880);
(void)({ Value t63041 = add(s2_32105, Value(0.11)); Value t63042 = add(s2_32105, Value(0.17)); Value t63043 = ({ const Value t63039[] = {roof4_31903, Value((1.25 * f3735(s2_32105, t_31881)))}; call(G.dim4_3262, undefined, t63039, uint32_t(2)); }); f3747(t63041, t63042, 0.03, t63043, ({ const Value t63040[] = {roof4_31903, Value((1.25 * f3735(s2_32105, t_31881)))}; call(G.dim4_3262, undefined, t63040, uint32_t(2)); }), MISSING, MISSING, MISSING, N8_31904, L3_31879, C5_31886, sc_31878, out10_31880); });
for (Walk t63044(listed({Value((-1.0)), Value(1.0)})); t63044.next();) { Value e_32107 = t63044.now();
{
if (truthy(({ const Value t63045 = holes2_31896; ({ const Value t63046[] = {Value(function(w3756, "", 1, {e_32107, s2_32105}, 2))}; invoke(t63045, NM(55), SITE(38698), t63046, uint32_t(1)); }); }))) {
continue;
}
(void)f3741(e_32107, s2_32105, add(s2_32105, Value(0.11)), Value(0.17), Value(2.75), 0.03, 0.03, c2_32106, c2_32106, MISSING, MISSING, L3_31879, C5_31886, sc_31878, out10_31880, t_31881, K_31885);
Value r_32108 = ({ const Value t63047[] = {Value(double(i32(num(get(t_31881, NM(77), SITE(38699)))) | i32(0.0))), add(Value(1243.0), e_32107), Value(n3_32104)}; call(G.hash_224, undefined, t63047, uint32_t(3)); });
if ((less(r_32108, Value(0.34), 0) && less(add(s2_32105, Value(1.3)), Value(b_31884), 0))) {
{
Value f3_32110 = ({ const Value t63048[] = {coat3_31901, Value(0.56)}; call(G.dim4_3262, undefined, t63048, uint32_t(2)); }); double wd_32111 = (0.3 + (1.7 * num(r_32108)));
(void)({ Value t63050 = add(s2_32105, Value(0.11)); Value t63051 = add(add(s2_32105, Value(0.11)), Value((wd_32111 * 0.5))); double t63052 = (1.1 + (2.0 * num(r_32108))); double t63053 = (G.PANEL3_3267 - 0.05); f3741(e_32107, t63050, t63051, Value(t63052), Value(t63053), 0.02, 0.02, f3_32110, ({ const Value t63049[] = {coat3_31901, Value(0.8)}; call(G.dim4_3262, undefined, t63049, uint32_t(2)); }), MISSING, MISSING, L3_31879, C5_31886, sc_31878, out10_31880, t_31881, K_31885); });
}
} else {
if (((less(r_32108, Value(0.86), 1) && !truthy(get(K_31885, NM(65), SITE(38700)))) && less(add(s2_32105, Value(4.0)), Value(b_31884), 0))) {
{
Value c1_32112 = ({ const Value t63054[] = {coat3_31901, Value((1.07 * f3735(add(s2_32105, Value(2.0)), t_31881)))}; call(G.dim4_3262, undefined, t63054, uint32_t(2)); });
(void)({ Value t63055 = add(s2_32105, Value(1.0)); f3741(e_32107, t63055, add(s2_32105, Value(3.4)), Value(1.15), Value(2.2), 0.02, 0.02, c1_32112, c1_32112, 18.0, 1.0, L3_31879, C5_31886, sc_31878, out10_31880, t_31881, K_31885); });
}
}
}
}
}
}
} }
if (truthy(get(K_31885, NM(1651), SITE(38701)))) {
{ double n3_32113 = std::ceil(({ double t63057 = (a2_31883 - num(get(t_31881, NM(77), SITE(38702)))); (t63057 / num(get(K_31885, NM(1651), SITE(38703)))); }));
for (; less(({ Value t63059 = get(t_31881, NM(77), SITE(38704)); add(t63059, Value(({ double t63058 = n3_32113; (t63058 * num(get(K_31885, NM(1651), SITE(38705)))); }))); }), Value((b_31884 - 0.1)), 0); (n3_32113 = (n3_32113 + 1.0))) {
{
Value s2_32114 = ({ Value t63061 = get(t_31881, NM(77), SITE(38706)); add(t63061, Value(({ double t63060 = n3_32113; (t63060 * num(get(K_31885, NM(1651), SITE(38707)))); }))); });
for (Walk t63062(listed({Value((-1.0)), Value(1.0)})); t63062.next();) { Value e_32115 = t63062.now();
if (!truthy(({ const Value t63063 = holes2_31896; ({ const Value t63064[] = {Value(function(w3757, "", 1, {e_32115, s2_32114}, 2))}; invoke(t63063, NM(55), SITE(38708), t63064, uint32_t(1)); }); }))) {
{
Value c2_32117 = ({ const Value t63065[] = {coat3_31901, Value((0.74 * f3735(s2_32114, t_31881)))}; call(G.dim4_3262, undefined, t63065, uint32_t(2)); });
(void)({ Value t63066 = add(s2_32114, Value(0.06)); double t63067 = (G.FOOT_3268 + 0.16); f3741(e_32115, s2_32114, t63066, Value(t63067), Value((G.PANEL3_3267 - 0.04)), 0.02, 0.02, c2_32117, c2_32117, MISSING, MISSING, L3_31879, C5_31886, sc_31878, out10_31880, t_31881, K_31885); });
}
}
}
}
} }
}
if (truthy(({ const Value t63070 = get(K_31885, NM(30), SITE(38709)); !truthy(t63070) ? t63070 : Value(less(get(({ const Value t63068 = w_31882; ({ const Value t63069[] = {Value(a2_31883)}; invoke(t63068, NM(116), SITE(38710), t63069, uint32_t(1)); }); }), NM(505), SITE(38711)), Value(0.5), 1)); }))) {
{ double n3_32118 = std::ceil(((a2_31883 - num(get(t_31881, NM(77), SITE(38712)))) / 6.0));
for (; ; (n3_32118 = (n3_32118 + 1.0))) {
{
Value s2_32119 = ({ Value t63072 = get(t_31881, NM(77), SITE(38713)); add(t63072, Value((n3_32118 * 6.0))); });
if (less(s2_32119, Value((b_31884 - 0.1)), 3)) {
break;
}
double s1_32120 = Jmin(b_31884, num(add(s2_32119, Value(5.94)))); Value p_32121 = f3731(s2_32119, C5_31886, sc_31878, out10_31880); Value q2_32122 = f3731(Value(s1_32120), C5_31886, sc_31878, out10_31880); double k0_32124 = f3735(s2_32119, t_31881); double k1_32125 = f3735(Value(s1_32120), t_31881);
for (Walk t63073(listed({Value((-1.0)), Value(1.0)})); t63073.next();) { Value e_32128 = t63073.now();
for (Walk t63074(listed({listed({Value(0.31), Value(0.0), Value(0.29), Value(0.1), Value(0.6)}), listed({Value(0.29), Value(0.1), Value(0.16), Value(0.32), Value(0.86)}), listed({Value(0.16), Value(0.32), Value(0.1), Value(0.84), Value(0.66)})})); t63074.next();) { const Value t63075 = listOf(t63074.now()); Value o0_32129 = element(t63075, 0.0); Value h0_32130 = element(t63075, 1.0); Value o1_32131 = element(t63075, 2.0); Value h1_32132 = element(t63075, 3.0); Value c2_32133 = element(t63075, 4.0);
{
Value A3_32134 = f3732(p_32121, Value(({ double t63076 = f3758(p_32121, w_31882); (t63076 + (num(e_32128) * num(o0_32129))); })), h0_32130, out10_31880); Value B12_32135 = f3732(q2_32122, Value(({ double t63077 = f3758(q2_32122, w_31882); (t63077 + (num(e_32128) * num(o0_32129))); })), h0_32130, out10_31880); Value D9_32136 = f3732(q2_32122, Value(({ double t63078 = f3758(q2_32122, w_31882); (t63078 + (num(e_32128) * num(o1_32131))); })), h1_32132, out10_31880); Value E2_32137 = f3732(p_32121, Value(({ double t63079 = f3758(p_32121, w_31882); (t63079 + (num(e_32128) * num(o1_32131))); })), h1_32132, out10_31880); Value c0_32138 = f3734(({ const Value t63080[] = {listed({Value(150.0), Value(149.0), Value(142.0)}), Value(((num(c2_32133) * k0_32124) * 0.62))}; call(G.dim4_3262, undefined, t63080, uint32_t(2)); }), tint4_31890); Value c1_32139 = f3734(({ const Value t63081[] = {listed({Value(150.0), Value(149.0), Value(142.0)}), Value(((num(c2_32133) * k1_32125) * 0.62))}; call(G.dim4_3262, undefined, t63081, uint32_t(2)); }), tint4_31890);
(void)({ const Value t63082 = L3_31879; ({ const Value t63083[] = {A3_32134, c0_32138, Value(18.0)}; invoke(t63082, NM(448), SITE(38714), t63083, uint32_t(3)); }); });
(void)({ const Value t63084 = L3_31879; ({ const Value t63085[] = {B12_32135, c1_32139, Value(18.0)}; invoke(t63084, NM(448), SITE(38715), t63085, uint32_t(3)); }); });
(void)({ const Value t63086 = L3_31879; ({ const Value t63087[] = {D9_32136, c1_32139, Value(18.0)}; invoke(t63086, NM(448), SITE(38716), t63087, uint32_t(3)); }); });
(void)({ const Value t63088 = L3_31879; ({ const Value t63089[] = {A3_32134, c0_32138, Value(18.0)}; invoke(t63088, NM(448), SITE(38717), t63089, uint32_t(3)); }); });
(void)({ const Value t63090 = L3_31879; ({ const Value t63091[] = {D9_32136, c1_32139, Value(18.0)}; invoke(t63090, NM(448), SITE(38718), t63091, uint32_t(3)); }); });
(void)({ const Value t63092 = L3_31879; ({ const Value t63093[] = {E2_32137, c0_32138, Value(18.0)}; invoke(t63092, NM(448), SITE(38719), t63093, uint32_t(3)); }); });
}
}
}
(void)({ const Value t63094 = L3_31879; ({ const Value t63095[] = {f3732(p_32121, Value((f3758(p_32121, w_31882) - 0.1)), Value(0.84), out10_31880), f3732(p_32121, Value((f3758(p_32121, w_31882) + 0.1)), Value(0.84), out10_31880), f3732(q2_32122, Value((f3758(q2_32122, w_31882) + 0.1)), Value(0.84), out10_31880), f3732(q2_32122, Value((f3758(q2_32122, w_31882) - 0.1)), Value(0.84), out10_31880), f3734(listed({Value(104.0), Value(103.0), Value(98.0)}), tint4_31890), Value(18.0)}; invoke(t63094, NM(1625), SITE(38720), t63095, uint32_t(6)); }); });
for (Walk t63096(listed({listed({Value(0.0), Value(0.32), Value(0.3)}), listed({Value(0.32), Value(0.84), Value(0.1)})})); t63096.next();) { const Value t63097 = listOf(t63096.now()); Value h0_32140 = element(t63097, 0.0); Value h1_32141 = element(t63097, 1.0); Value k_32142 = element(t63097, 2.0);
(void)({ const Value t63098 = L3_31879; ({ const Value t63099[] = {f3732(p_32121, Value((f3758(p_32121, w_31882) - num(k_32142))), h0_32140, out10_31880), f3732(p_32121, add(Value(f3758(p_32121, w_31882)), k_32142), h0_32140, out10_31880), f3732(p_32121, ({ double t63100 = f3758(p_32121, w_31882); add(Value(t63100), (truthy(h0_32140) ? k_32142 : Value(0.16))); }), h1_32141, out10_31880), f3732(p_32121, Value(({ double t63101 = f3758(p_32121, w_31882); (t63101 - num((truthy(h0_32140) ? k_32142 : Value(0.16)))); })), h1_32141, out10_31880), f3734(listed({Value(70.0), Value(69.0), Value(66.0)}), tint4_31890), Value(18.0)}; invoke(t63098, NM(1625), SITE(38721), t63099, uint32_t(6)); }); });
}
if ((Jmod(n3_32118, 4.0) == 0.0)) {
(void)({ const Value t63102 = L3_31879; ({ const Value t63103[] = {f3732(p_32121, Value((f3758(p_32121, w_31882) - 0.07)), Value(0.86), out10_31880), f3732(p_32121, Value((f3758(p_32121, w_31882) + 0.07)), Value(0.86), out10_31880), f3732(p_32121, Value((f3758(p_32121, w_31882) + 0.07)), Value(0.98), out10_31880), f3732(p_32121, Value((f3758(p_32121, w_31882) - 0.07)), Value(0.98), out10_31880), listed({Value(255.0), Value(214.0), Value(120.0)}), Value(2.0)}; invoke(t63102, NM(1625), SITE(38722), t63103, uint32_t(6)); }); });
}
}
} }
}
Value rows3_31917 = (truthy(get(K_31885, NM(30), SITE(38723))) ? listed({Value((-3.2)), Value(3.2)}) : listed({Value(0.0)}));
{ double n3_32144 = std::ceil(({ double t63105 = (a2_31883 - num(get(t_31881, NM(77), SITE(38724)))); (t63105 / G.LAMPS2_297); }));
for (; less(({ Value t63107 = get(t_31881, NM(77), SITE(38725)); add(t63107, Value(({ double t63106 = n3_32144; (t63106 * G.LAMPS2_297); }))); }), Value((b_31884 - 1.7)), 0); (n3_32144 = (n3_32144 + 1.0))) {
{
Value s2_32145 = ({ Value t63109 = get(t_31881, NM(77), SITE(38726)); add(t63109, Value(({ double t63108 = n3_32144; (t63108 * G.LAMPS2_297); }))); });
if (less(s2_32145, add(get(t_31881, NM(77), SITE(38727)), Value(2.0)), 0)) {
continue;
}
Value p_32146 = f3731(s2_32145, C5_31886, sc_31878, out10_31880); Value q2_32147 = f3731(add(s2_32145, Value(1.7)), C5_31886, sc_31878, out10_31880); Value g_32148 = ({ const Value t63110[] = {get(K_31885, NM(271), SITE(38728)), listed({Value(255.0), Value(250.0), Value(236.0)}), Value(0.55)}; call(G.mixc7_3263, undefined, t63110, uint32_t(3)); });
for (Walk t63111(rows3_31917); t63111.next();) { Value r_32149 = t63111.now();
{
Value o_32150 = add(Value(f3759(p_32146)), r_32149); Value o1_32151 = add(Value(f3759(q2_32147)), r_32149);
(void)({ const Value t63112 = L3_31879; ({ const Value t63113[] = {({ double t63114 = (num(o_32150) - 0.24); f3732(p_32146, Value(t63114), Value((G.ROOF5_3266 - 0.1)), out10_31880); }), ({ Value t63115 = add(o_32150, Value(0.24)); f3732(p_32146, t63115, Value((G.ROOF5_3266 - 0.1)), out10_31880); }), ({ Value t63116 = add(o1_32151, Value(0.24)); f3732(q2_32147, t63116, Value((G.ROOF5_3266 - 0.1)), out10_31880); }), ({ double t63117 = (num(o1_32151) - 0.24); f3732(q2_32147, Value(t63117), Value((G.ROOF5_3266 - 0.1)), out10_31880); }), g_32148, Value(2.0)}; invoke(t63112, NM(1625), SITE(38729), t63113, uint32_t(6)); }); });
(void)({ const Value t63118 = L3_31879; ({ const Value t63119[] = {({ double t63120 = (num(o_32150) - 0.24); f3732(p_32146, Value(t63120), Value((G.ROOF5_3266 - 0.1)), out10_31880); }), ({ Value t63121 = add(o_32150, Value(0.24)); f3732(p_32146, t63121, Value((G.ROOF5_3266 - 0.1)), out10_31880); }), ({ Value t63122 = add(o_32150, Value(0.24)); f3732(p_32146, t63122, Value((G.ROOF5_3266 + 0.1)), out10_31880); }), ({ double t63123 = (num(o_32150) - 0.24); f3732(p_32146, Value(t63123), Value((G.ROOF5_3266 + 0.1)), out10_31880); }), ({ const Value t63124[] = {g_32148, Value(0.6)}; call(G.dim4_3262, undefined, t63124, uint32_t(2)); }), Value(2.0)}; invoke(t63118, NM(1625), SITE(38730), t63119, uint32_t(6)); }); });
(void)({ const Value t63125 = get(out10_31880, NM(258), SITE(38731)); ({ const Value t63126[] = {made(SHAPE(576), {f3732(p_32146, o_32150, Value((G.ROOF5_3266 - 0.1)), out10_31880), Value(2.6), ({ const Value t63127 = get(K_31885, NM(271), SITE(38732)); ({ const Value t63128[] = {Value(function(w3760, "", 1, {}, 2))}; invoke(t63127, NM(16), SITE(38733), t63128, uint32_t(1)); }); }), Value((truthy(get(K_31885, NM(30), SITE(38734))) ? 0.34 : 0.46)), Value(1.0)})}; invoke(t63125, NM(2), SITE(38735), t63126, uint32_t(1)); }); });
}
}
}
} }
if (truthy(get(K_31885, NM(1452), SITE(38736)))) {
{ double n3_32153 = std::ceil(({ double t63130 = (a2_31883 - num(get(t_31881, NM(77), SITE(38737)))); (t63130 / num(get(K_31885, NM(1452), SITE(38738)))); }));
for (; less(({ Value t63132 = get(t_31881, NM(77), SITE(38739)); add(t63132, Value(({ double t63131 = n3_32153; (t63131 * num(get(K_31885, NM(1452), SITE(38740)))); }))); }), Value((b_31884 - 0.3)), 0); (n3_32153 = (n3_32153 + 1.0))) {
{
Value s2_32154 = ({ Value t63134 = get(t_31881, NM(77), SITE(38741)); add(t63134, Value(({ double t63133 = n3_32153; (t63133 * num(get(K_31885, NM(1452), SITE(38742)))); }))); });
if ((n3_32153 < 1.0)) {
continue;
}
for (Walk t63135(listed({Value((-1.0)), Value(1.0)})); t63135.next();) { Value e_32155 = t63135.now();
{
Value p_32156 = f3731(s2_32154, C5_31886, sc_31878, out10_31880);
(void)({ Value t63136 = add(s2_32154, Value(0.22)); double t63137 = (G.KERB3_3269 - 0.02); double t63138 = (G.KERB3_3269 - 0.02); Value t63139 = listed({Value(255.0), Value(236.0), Value(190.0)}); f3741(e_32155, s2_32154, t63136, Value(0.2), Value(0.32), t63137, t63138, t63139, listed({Value(255.0), Value(236.0), Value(190.0)}), 2.0, MISSING, L3_31879, C5_31886, sc_31878, out10_31880, t_31881, K_31885); });
double o_32157 = ({ Value t63140 = f3733(p_32156, e_32155); (num(t63140) - (num(e_32155) * (G.KERB3_3269 - 0.01))); });
(void)({ const Value t63141 = L3_31879; ({ const Value t63142[] = {f3732(p_32156, Value((o_32157 - 0.07)), Value(0.19), out10_31880), f3732(p_32156, Value((o_32157 + 0.07)), Value(0.19), out10_31880), f3732(p_32156, Value((o_32157 + 0.07)), Value(0.33), out10_31880), f3732(p_32156, Value((o_32157 - 0.07)), Value(0.33), out10_31880), listed({Value(255.0), Value(232.0), Value(180.0)}), Value(2.0)}; invoke(t63141, NM(1625), SITE(38743), t63142, uint32_t(6)); }); });
(void)({ const Value t63143 = get(out10_31880, NM(258), SITE(38744)); ({ const Value t63144[] = {made(SHAPE(576), {f3732(p_32156, Value(o_32157), Value(0.27), out10_31880), Value(0.42), listed({Value(1.0), Value(0.88), Value(0.62)}), Value(0.5), Value(1.0)})}; invoke(t63143, NM(2), SITE(38745), t63144, uint32_t(1)); }); });
}
}
}
} }
}

if (truthy(get(K_31885, NM(573), SITE(38746)))) {
{ double n3_32161 = std::ceil((({ double t63146 = (a2_31883 - num(get(t_31881, NM(77), SITE(38747)))); (t63146 / num(get(K_31885, NM(573), SITE(38748)))); }) - 0.5));
for (; less(({ Value t63148 = get(t_31881, NM(77), SITE(38749)); add(t63148, Value(({ double t63147 = (n3_32161 + 0.5); (t63147 * num(get(K_31885, NM(573), SITE(38750)))); }))); }), Value((b_31884 - 0.8)), 0); (n3_32161 = (n3_32161 + 1.0))) {
{
Value s2_32162 = ({ Value t63150 = get(t_31881, NM(77), SITE(38751)); add(t63150, Value(({ double t63149 = (n3_32161 + 0.5); (t63149 * num(get(K_31885, NM(573), SITE(38752)))); }))); });
if (less(s2_32162, Value(a2_31883), 0)) {
continue;
}
for (Walk t63151(listed({Value((-1.0)), Value(1.0)})); t63151.next();) { Value e_32163 = t63151.now();
if (f3761(e_32163, s2_32162, list5_31895)) {
{
(void)({ double t63154 = (num(s2_32162) - 0.34); Value t63155 = add(s2_32162, Value(0.34)); Value t63156 = ({ const Value t63152[] = {G.GREEN4_3264, Value(0.8)}; call(G.dim4_3262, undefined, t63152, uint32_t(2)); }); f3741(e_32163, Value(t63154), t63155, Value(1.02), Value(1.36), 0.04, 0.04, t63156, ({ const Value t63153[] = {G.GREEN4_3264, Value(0.8)}; call(G.dim4_3262, undefined, t63153, uint32_t(2)); }), 2.0, MISSING, L3_31879, C5_31886, sc_31878, out10_31880, t_31881, K_31885); });
(void)({ double t63159 = (num(s2_32162) - 0.24); Value t63160 = add(s2_32162, Value(0.02)); Value t63161 = ({ const Value t63157[] = {G.WHITE25_3265, Value(0.7)}; call(G.dim4_3262, undefined, t63157, uint32_t(2)); }); f3741(e_32163, Value(t63159), t63160, Value(1.1), Value(1.28), 0.05, 0.05, t63161, ({ const Value t63158[] = {G.WHITE25_3265, Value(0.7)}; call(G.dim4_3262, undefined, t63158, uint32_t(2)); }), 2.0, MISSING, L3_31879, C5_31886, sc_31878, out10_31880, t_31881, K_31885); });
(void)({ Value t63164 = add(s2_32162, Value(0.1)); Value t63165 = add(s2_32162, Value(0.26)); Value t63166 = ({ const Value t63162[] = {G.WHITE25_3265, Value(0.7)}; call(G.dim4_3262, undefined, t63162, uint32_t(2)); }); f3741(e_32163, t63164, t63165, Value(1.16), Value(1.22), 0.05, 0.05, t63166, ({ const Value t63163[] = {G.WHITE25_3265, Value(0.7)}; call(G.dim4_3262, undefined, t63163, uint32_t(2)); }), 2.0, MISSING, L3_31879, C5_31886, sc_31878, out10_31880, t_31881, K_31885); });
}
}
}
}
} }
}

for (Walk t63167(list5_31895); t63167.next();) { Value q2_32196 = t63167.now();
{
if ((((less(get(q2_32196, NM(83), SITE(38753)), Value(a2_31883), 0) || less(get(q2_32196, NM(83), SITE(38754)), Value(b_31884), 3)) || ({ double t63168 = (num(get(q2_32196, NM(83), SITE(38755))) - 2.0); less(Value(t63168), get(t_31881, NM(77), SITE(38756)), 0); })) || ({ Value t63169 = add(get(q2_32196, NM(83), SITE(38757)), Value(2.0)); less(t63169, get(t_31881, NM(75), SITE(38758)), 1); }))) {
continue;
}
Value e_32197 = get(q2_32196, NM(84), SITE(38759)); Value N9_32198 = ({ const Value t63170[] = {q2_32196}; call(G.niche_298, undefined, t63170, uint32_t(1)); }); Value p_32199 = f3731(get(q2_32196, NM(83), SITE(38760)), C5_31886, sc_31878, out10_31880);
if (truthy(N9_32198)) {
{
double x02_32200 = ({ Value t63171 = get(q2_32196, NM(83), SITE(38761)); (num(t63171) - num(get(N9_32198, NM(345), SITE(38762)))); }); Value x12_32201 = ({ Value t63172 = get(q2_32196, NM(83), SITE(38763)); add(t63172, get(N9_32198, NM(345), SITE(38764))); }); double D9_32202 = (-num(get(N9_32198, NM(127), SITE(38765)))); bool green4_32203 = equal(get(q2_32196, NM(85), SITE(38766)), TX(49)); Value back5_32204 = (green4_32203 ? listed({Value(58.0), Value(146.0), Value(96.0)}) : listed({Value(214.0), Value(208.0), Value(188.0)})); Value side__32205 = ({ const Value t63173[] = {back5_32204, Value(0.7)}; call(G.dim4_3262, undefined, t63173, uint32_t(2)); }); Value p0_32206 = f3731(Value(x02_32200), C5_31886, sc_31878, out10_31880); Value p1_32207 = f3731(x12_32201, C5_31886, sc_31878, out10_31880);
(void)f3741(e_32197, Value(x02_32200), x12_32201, Value(0.0), get(N9_32198, NM(428), SITE(38767)), D9_32202, D9_32202, back5_32204, back5_32204, 2.0, MISSING, L3_31879, C5_31886, sc_31878, out10_31880, t_31881, K_31885);
(void)({ Value t63176 = get(N9_32198, NM(428), SITE(38768)); Value t63177 = get(N9_32198, NM(428), SITE(38769)); Value t63178 = ({ const Value t63174[] = {back5_32204, Value(1.12)}; call(G.dim4_3262, undefined, t63174, uint32_t(2)); }); f3741(e_32197, Value(x02_32200), x12_32201, t63176, t63177, D9_32202, 0.0, t63178, ({ const Value t63175[] = {back5_32204, Value(1.12)}; call(G.dim4_3262, undefined, t63175, uint32_t(2)); }), 2.0, MISSING, L3_31879, C5_31886, sc_31878, out10_31880, t_31881, K_31885); });
(void)({ Value t63181 = ({ const Value t63179[] = {back5_32204, Value(0.45)}; call(G.dim4_3262, undefined, t63179, uint32_t(2)); }); f3741(e_32197, Value(x02_32200), x12_32201, Value(0.17), Value(0.17), 0.0, D9_32202, t63181, ({ const Value t63180[] = {back5_32204, Value(0.45)}; call(G.dim4_3262, undefined, t63180, uint32_t(2)); }), 2.0, MISSING, L3_31879, C5_31886, sc_31878, out10_31880, t_31881, K_31885); });
for (Walk t63182(listed({listed({p0_32206, Value(0.62)}), listed({p1_32207, Value(0.84)})})); t63182.next();) { const Value t63183 = listOf(t63182.now()); Value f3_32209 = element(t63183, 0.0); Value k_32210 = element(t63183, 1.0);
(void)({ const Value t63184 = L3_31879; ({ const Value t63185[] = {f3732(f3_32209, f3733(f3_32209, e_32197), Value(0.0), out10_31880), f3732(f3_32209, ({ Value t63186 = f3733(f3_32209, e_32197); add(t63186, Value((num(e_32197) * num(get(N9_32198, NM(127), SITE(38770)))))); }), Value(0.0), out10_31880), ({ Value t63188 = ({ Value t63187 = f3733(f3_32209, e_32197); add(t63187, Value((num(e_32197) * num(get(N9_32198, NM(127), SITE(38771)))))); }); f3732(f3_32209, t63188, get(N9_32198, NM(428), SITE(38772)), out10_31880); }), ({ Value t63189 = f3733(f3_32209, e_32197); f3732(f3_32209, t63189, get(N9_32198, NM(428), SITE(38773)), out10_31880); }), ({ const Value t63190[] = {side__32205, Value((num(k_32210) / 0.7))}; call(G.dim4_3262, undefined, t63190, uint32_t(2)); }), Value(2.0)}; invoke(t63184, NM(1625), SITE(38774), t63185, uint32_t(6)); }); });
}
Value rim4_32208 = (green4_32203 ? listed({Value(70.0), Value(214.0), Value(134.0)}) : listed({Value(255.0), Value(236.0), Value(190.0)}));
(void)f3741(e_32197, Value((x02_32200 - 0.1)), Value(x02_32200), Value(0.17), add(get(N9_32198, NM(428), SITE(38775)), Value(0.1)), 0.04, 0.04, rim4_32208, rim4_32208, 2.0, MISSING, L3_31879, C5_31886, sc_31878, out10_31880, t_31881, K_31885);
(void)({ Value t63191 = add(x12_32201, Value(0.1)); f3741(e_32197, x12_32201, t63191, Value(0.17), add(get(N9_32198, NM(428), SITE(38776)), Value(0.1)), 0.04, 0.04, rim4_32208, rim4_32208, 2.0, MISSING, L3_31879, C5_31886, sc_31878, out10_31880, t_31881, K_31885); });
(void)({ Value t63192 = add(x12_32201, Value(0.1)); Value t63193 = get(N9_32198, NM(428), SITE(38777)); f3741(e_32197, Value((x02_32200 - 0.1)), t63192, t63193, add(get(N9_32198, NM(428), SITE(38778)), Value(0.1)), 0.04, 0.04, rim4_32208, rim4_32208, 2.0, MISSING, L3_31879, C5_31886, sc_31878, out10_31880, t_31881, K_31885); });
if (green4_32203) {
{
(void)({ double t63194 = (num(get(q2_32196, NM(83), SITE(38779))) - 0.62); Value t63195 = add(get(q2_32196, NM(83), SITE(38780)), Value(0.62)); Value t63196 = listed({Value(206.0), Value(214.0), Value(206.0)}); f3741(e_32197, Value(t63194), t63195, Value(0.17), Value(2.2), (D9_32202 + 0.04), (D9_32202 + 0.04), t63196, listed({Value(206.0), Value(214.0), Value(206.0)}), 2.0, MISSING, L3_31879, C5_31886, sc_31878, out10_31880, t_31881, K_31885); });
(void)({ double t63197 = (num(get(q2_32196, NM(83), SITE(38781))) - 0.52); Value t63198 = add(get(q2_32196, NM(83), SITE(38782)), Value(0.52)); Value t63199 = listed({Value(34.0), Value(118.0), Value(72.0)}); f3741(e_32197, Value(t63197), t63198, Value(0.2), Value(2.1), (D9_32202 + 0.06), (D9_32202 + 0.06), t63199, listed({Value(34.0), Value(118.0), Value(72.0)}), 2.0, MISSING, L3_31879, C5_31886, sc_31878, out10_31880, t_31881, K_31885); });
(void)({ double t63200 = (num(get(q2_32196, NM(83), SITE(38783))) - 0.4); Value t63201 = add(get(q2_32196, NM(83), SITE(38784)), Value(0.4)); Value t63202 = listed({Value(214.0), Value(216.0), Value(210.0)}); f3741(e_32197, Value(t63200), t63201, Value(1.02), Value(1.1), (D9_32202 + 0.1), (D9_32202 + 0.1), t63202, listed({Value(214.0), Value(216.0), Value(210.0)}), 2.0, MISSING, L3_31879, C5_31886, sc_31878, out10_31880, t_31881, K_31885); });
}
} else {
{
(void)({ double t63203 = (num(get(q2_32196, NM(83), SITE(38785))) - 0.95); double t63204 = (num(get(q2_32196, NM(83), SITE(38786))) - 0.05); Value t63205 = get(K_31885, NM(1450), SITE(38787)); f3741(e_32197, Value(t63203), Value(t63204), Value(0.9), Value(1.95), (D9_32202 + 0.16), (D9_32202 + 0.16), t63205, get(K_31885, NM(1450), SITE(38788)), 2.0, MISSING, L3_31879, C5_31886, sc_31878, out10_31880, t_31881, K_31885); });
(void)({ double t63206 = (num(get(q2_32196, NM(83), SITE(38789))) - 0.72); double t63207 = (num(get(q2_32196, NM(83), SITE(38790))) - 0.28); Value t63208 = listed({Value(36.0), Value(38.0), Value(40.0)}); f3741(e_32197, Value(t63206), Value(t63207), Value(1.25), Value(1.72), (D9_32202 + 0.18), (D9_32202 + 0.18), t63208, listed({Value(36.0), Value(38.0), Value(40.0)}), 2.0, MISSING, L3_31879, C5_31886, sc_31878, out10_31880, t_31881, K_31885); });
for (Walk t63209(listed({Value(0.35), Value(0.75)})); t63209.next();) { Value o_32211 = t63209.now();
(void)({ double t63210 = (num(add(get(q2_32196, NM(83), SITE(38791)), o_32211)) - 0.1); Value t63211 = add(add(get(q2_32196, NM(83), SITE(38792)), o_32211), Value(0.1)); Value t63212 = listed({Value(204.0), Value(42.0), Value(32.0)}); f3741(e_32197, Value(t63210), t63211, Value(0.55), Value(1.2), (D9_32202 + 0.16), (D9_32202 + 0.16), t63212, listed({Value(204.0), Value(42.0), Value(32.0)}), 2.0, MISSING, L3_31879, C5_31886, sc_31878, out10_31880, t_31881, K_31885); });
}
}
}
(void)({ Value t63213 = (green4_32203 ? get(K_31885, NM(379), SITE(38793)) : get(K_31885, NM(1451), SITE(38794))); Value t63214 = (green4_32203 ? G.GREEN4_3264 : listed({Value(232.0), Value(120.0), Value(34.0)})); f3763(q2_32196, 2.66, (green4_32203 ? 0.62 : 0.5), t63213, t63214, G.WHITE25_3265, L3_31879, C5_31886, sc_31878, out10_31880); });
(void)({ const Value t63215 = get(out10_31880, NM(258), SITE(38795)); ({ const Value t63216[] = {made(SHAPE(576), {f3732(p_32199, Value(({ Value t63217 = f3733(p_32199, e_32197); (num(t63217) - (num(e_32197) * 0.35)); })), Value(2.5), out10_31880), Value((green4_32203 ? 2.4 : 1.9)), (green4_32203 ? listed({Value(0.3), Value(0.95), Value(0.58)}) : listed({Value(1.0), Value(0.82), Value(0.52)})), Value(0.42), Value(1.0)})}; invoke(t63215, NM(2), SITE(38796), t63216, uint32_t(1)); }); });
}
} else {
{
(void)({ double t63218 = (num(get(q2_32196, NM(83), SITE(38797))) - 0.5); Value t63219 = add(get(q2_32196, NM(83), SITE(38798)), Value(0.5)); Value t63220 = f3734(listed({Value(176.0), Value(40.0), Value(30.0)}), tint4_31890); f3741(e_32197, Value(t63218), t63219, Value(0.75), Value(1.75), 0.14, 0.14, t63220, f3734(listed({Value(176.0), Value(40.0), Value(30.0)}), tint4_31890), MISSING, MISSING, L3_31879, C5_31886, sc_31878, out10_31880, t_31881, K_31885); });
(void)({ double t63221 = (num(get(q2_32196, NM(83), SITE(38799))) - 0.4); Value t63222 = add(get(q2_32196, NM(83), SITE(38800)), Value(0.4)); Value t63223 = listed({Value(226.0), Value(224.0), Value(214.0)}); f3741(e_32197, Value(t63221), t63222, Value(1.22), Value(1.32), 0.16, 0.16, t63223, listed({Value(226.0), Value(224.0), Value(214.0)}), MISSING, MISSING, L3_31879, C5_31886, sc_31878, out10_31880, t_31881, K_31885); });
for (Walk t63224(listed({f3731(Value((num(get(q2_32196, NM(83), SITE(38801))) - 0.5)), C5_31886, sc_31878, out10_31880), f3731(add(get(q2_32196, NM(83), SITE(38802)), Value(0.5)), C5_31886, sc_31878, out10_31880)})); t63224.next();) { Value f3_32212 = t63224.now();
(void)({ const Value t63225 = L3_31879; ({ const Value t63226[] = {f3732(f3_32212, f3733(f3_32212, e_32197), Value(0.75), out10_31880), f3732(f3_32212, Value(({ Value t63227 = f3733(f3_32212, e_32197); (num(t63227) - (num(e_32197) * 0.14)); })), Value(0.75), out10_31880), f3732(f3_32212, Value(({ Value t63228 = f3733(f3_32212, e_32197); (num(t63228) - (num(e_32197) * 0.14)); })), Value(1.75), out10_31880), f3732(f3_32212, f3733(f3_32212, e_32197), Value(1.75), out10_31880), f3734(listed({Value(116.0), Value(26.0), Value(20.0)}), tint4_31890), Value(18.0)}; invoke(t63225, NM(1625), SITE(38803), t63226, uint32_t(6)); }); });
}
if (truthy(get(K_31885, NM(257), SITE(38804)))) {
{
(void)({ double t63229 = (num(get(q2_32196, NM(83), SITE(38805))) - 0.09); Value t63230 = add(get(q2_32196, NM(83), SITE(38806)), Value(0.09)); Value t63231 = listed({Value(255.0), Value(74.0), Value(56.0)}); f3741(e_32197, Value(t63229), t63230, Value(1.86), Value(2.04), 0.2, 0.2, t63231, listed({Value(255.0), Value(74.0), Value(56.0)}), 2.0, MISSING, L3_31879, C5_31886, sc_31878, out10_31880, t_31881, K_31885); });
Value f3_32213 = f3731(Value((num(get(q2_32196, NM(83), SITE(38807))) - 0.1)), C5_31886, sc_31878, out10_31880); double o_32214 = ({ Value t63232 = f3733(f3_32213, e_32197); (num(t63232) - (num(e_32197) * 0.12)); });
(void)({ const Value t63233 = L3_31879; ({ const Value t63234[] = {f3732(f3_32213, Value((o_32214 - 0.09)), Value(1.86), out10_31880), f3732(f3_32213, Value((o_32214 + 0.09)), Value(1.86), out10_31880), f3732(f3_32213, Value((o_32214 + 0.09)), Value(2.04), out10_31880), f3732(f3_32213, Value((o_32214 - 0.09)), Value(2.04), out10_31880), listed({Value(255.0), Value(74.0), Value(56.0)}), Value(2.0)}; invoke(t63233, NM(1625), SITE(38808), t63234, uint32_t(6)); }); });
(void)({ const Value t63235 = get(out10_31880, NM(258), SITE(38809)); ({ const Value t63236[] = {made(SHAPE(576), {f3732(p_32199, Value(({ Value t63237 = f3733(p_32199, e_32197); (num(t63237) - (num(e_32197) * 0.22)); })), Value(1.95), out10_31880), Value(0.55), listed({Value(1.0), Value(0.24), Value(0.16)}), Value(0.6), Value(1.0)})}; invoke(t63235, NM(2), SITE(38810), t63236, uint32_t(1)); }); });
}
}
}
}
}
}
if (truthy(get(K_31885, NM(1453), SITE(38811)))) {
{ double n3_32215 = std::ceil((({ double t63239 = (a2_31883 - num(get(t_31881, NM(77), SITE(38812)))); (t63239 / num(get(K_31885, NM(1453), SITE(38813)))); }) - 0.5));
for (; less(add(({ Value t63241 = get(t_31881, NM(77), SITE(38814)); add(t63241, Value(({ double t63240 = (n3_32215 + 0.5); (t63240 * num(get(K_31885, NM(1453), SITE(38815)))); }))); }), Value(4.0)), Value(b_31884), 0); (n3_32215 = (n3_32215 + 1.0))) {
{
Value s2_32216 = ({ Value t63243 = get(t_31881, NM(77), SITE(38816)); add(t63243, Value(({ double t63242 = (n3_32215 + 0.5); (t63242 * num(get(K_31885, NM(1453), SITE(38817)))); }))); });
if ((less(s2_32216, Value(a2_31883), 0) || ({ Value t63244 = add(s2_32216, Value(40.0)); less(t63244, get(t_31881, NM(75), SITE(38818)), 1); }))) {
continue;
}
Value p_32217 = f3731(s2_32216, C5_31886, sc_31878, out10_31880); Value q2_32218 = f3731(add(s2_32216, Value(3.8)), C5_31886, sc_31878, out10_31880); double y_32219 = 4.88; double R3_32220 = 0.44; double E2_32221 = 14.0;
for (Walk t63245((truthy(get(K_31885, NM(30), SITE(38819))) ? listed({Value((-1.1)), Value(1.1)}) : listed({Value((-1.35)), Value(1.35)}))); t63245.next();) { Value r_32227 = t63245.now();
{
Value o_32228 = add(Value(f3759(p_32217)), r_32227); Value o1_32229 = add(Value(f3759(q2_32218)), r_32227);
{ double i_32230 = 0.0;
for (; (i_32230 < E2_32221); (i_32230 = (i_32230 + 1.0))) {
{
double up6_32231 = (0.5 + (0.5 * (-std::sin(((((i_32230 + 0.5) / E2_32221) * 2.0) * M_PI))))); Value c2_32232 = f3734(({ const Value t63247[] = {listed({Value(128.0), Value(132.0), Value(132.0)}), Value((0.3 + (0.24 * up6_32231)))}; call(G.dim4_3262, undefined, t63247, uint32_t(2)); }), tint4_31890);
(void)({ const Value t63248 = L3_31879; ({ const Value t63249[] = {f3766(p_32217, o_32228, i_32230, R3_32220, E2_32221, y_32219, out10_31880), f3766(q2_32218, o1_32229, i_32230, R3_32220, E2_32221, y_32219, out10_31880), f3766(q2_32218, o1_32229, (i_32230 + 1.0), R3_32220, E2_32221, y_32219, out10_31880), f3766(p_32217, o_32228, (i_32230 + 1.0), R3_32220, E2_32221, y_32219, out10_31880), c2_32232, Value(18.0)}; invoke(t63248, NM(1625), SITE(38820), t63249, uint32_t(6)); }); });
for (Walk t63250(listed({listed({p_32217, o_32228}), listed({q2_32218, o1_32229})})); t63250.next();) { const Value t63251 = listOf(t63250.now()); Value f3_32233 = element(t63251, 0.0); Value x_32234 = element(t63251, 1.0);
{
(void)({ const Value t63252 = L3_31879; ({ const Value t63253[] = {f3766(f3_32233, x_32234, i_32230, R3_32220, E2_32221, y_32219, out10_31880), f3766(f3_32233, x_32234, (i_32230 + 1.0), R3_32220, E2_32221, y_32219, out10_31880), f3766(f3_32233, x_32234, (i_32230 + 1.0), (R3_32220 * 0.8), E2_32221, y_32219, out10_31880), f3766(f3_32233, x_32234, i_32230, (R3_32220 * 0.8), E2_32221, y_32219, out10_31880), f3734(listed({Value(98.0), Value(100.0), Value(100.0)}), tint4_31890), Value(18.0)}; invoke(t63252, NM(1625), SITE(38821), t63253, uint32_t(6)); }); });
(void)({ const Value t63254 = L3_31879; ({ const Value t63255[] = {f3766(f3_32233, x_32234, i_32230, (R3_32220 * 0.8), E2_32221, y_32219, out10_31880), f3766(f3_32233, x_32234, (i_32230 + 1.0), (R3_32220 * 0.8), E2_32221, y_32219, out10_31880), f3732(f3_32233, x_32234, Value(y_32219), out10_31880), f3732(f3_32233, x_32234, Value(y_32219), out10_31880), listed({Value(12.0), Value(13.0), Value(14.0)}), Value(2.0)}; invoke(t63254, NM(1625), SITE(38822), t63255, uint32_t(6)); }); });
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
// function 102096
Value w3754(const Call& c) { (void)c;     Value u_32071 = c[0]; 
return Value((1.0 - num(u_32071)));
}
// function 102355
Value w3778(const Call& c) { (void)c;   const Value p_32322 = c.fn->held_()[0]; const Value sc_32314 = c.fn->held_()[1]; const Value s2_32319 = c.fn->held_()[2];  Value side7_32339 = c[0]; 
Value o_32340 = (less(side7_32339, Value(0.0), 0) ? get(p_32322, NM(1664), SITE(38933)) : get(p_32322, NM(1677), SITE(38934)));
return ({ const Value t63455 = sc_32314; ({ const Value t63456[] = {p_32322, side7_32339, o_32340, s2_32319}; invoke(t63455, NM(1166), SITE(38935), t63456, uint32_t(4)); }); });
}
// q2 102422
Value f3796(Value a2_32432, Value b_32433, Value c2_32434, Value d_32435, Value k_32436, Value L3_32416, Value col_32423) { Globals& G = *now_; 
return ({ const Value t63600 = L3_32416; ({ const Value t63601[] = {a2_32432, b_32433, c2_32434, d_32435, ({ const Value t63602[] = {col_32423, k_32436}; call(G.dim5_3278, undefined, t63602, uint32_t(2)); }), Value(3.0), G.DECK2_3277, G.DECK2_3277, G.DECK2_3277, G.DECK2_3277}; invoke(t63600, NM(1625), SITE(39047), t63601, uint32_t(10)); }); });
}
// function 107283
Value w3943(const Call& c) { (void)c;   const Value l_33494 = c.fn->held_()[0];  Value a2_33510 = c[0]; Value b_33511 = c[1]; 
return Value(({ double t65539 = ({ Value t65537 = get(element(l_33494, b_33511), NM(4), SITE(40246)); (num(t65537) * num(get(element(l_33494, b_33511), NM(182), SITE(40247)))); }); (t65539 - ({ Value t65538 = get(element(l_33494, a2_33510), NM(4), SITE(40248)); (num(t65538) * num(get(element(l_33494, a2_33510), NM(182), SITE(40249)))); })); }));
}
// function 107679
Value w4003(const Call& c) { (void)c;     Value q2_33828 = c[0]; 
return Value((Jround((num(get(q2_33828, NM(224), SITE(40773))) * 2.0)) / 2.0));
}
// uv 107720
Value f4015(Value a2_33874, Value y_33875, Value b_33876, Box* B12_33591, Value s2_33579, Value U2_33569, Value sx_33869, Value c0_33563, Value c1_33564, Value card3_33558, double W8_33567, double T4_33568) { 
double t_33877 = ({ double t66151 = (num(b_33876) - num(B12_33591->v)); Jmod(t66151, (2.0 * num(get(s2_33579, NM(4), SITE(40787))))); });
if (({ double t66152 = t_33877; less(Value(t66152), get(s2_33579, NM(4), SITE(40788)), 1); })) {
(void)(t_33877 = ({ double t66153 = (2.0 * num(get(s2_33579, NM(4), SITE(40789)))); (t66153 - t_33877); }));
}
return f3959(((less(sx_33869, Value(0.0), 1) ? less(get(s2_33579, NM(222), SITE(40792)), c0_33563, 0) : less(get(s2_33579, NM(223), SITE(40793)), c1_33564, 2)) ? Value(({ Value t66154 = get(s2_33579, NM(223), SITE(40790)); (num(t66154) - t_33877); })) : ({ Value t66155 = get(s2_33579, NM(222), SITE(40791)); add(t66155, Value(t_33877)); })), y_33875, card3_33558, W8_33567, T4_33568);
}
Value w4015(const Call& c) { (void)c; Box* B12_33591 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value s2_33579 = c.fn->held_()[1]; const Value U2_33569 = c.fn->held_()[2]; const Value sx_33869 = c.fn->held_()[3]; const Value c0_33563 = c.fn->held_()[4]; const Value c1_33564 = c.fn->held_()[5]; const Value card3_33558 = c.fn->held_()[6]; const double W8_33567 = num(c.fn->held_()[7]); const double T4_33568 = num(c.fn->held_()[8]); return Value(f4015(c[0], c[1], c[2], B12_33591, s2_33579, U2_33569, sx_33869, c0_33563, c1_33564, card3_33558, W8_33567, T4_33568)); }
// function 107727
Value w4016(const Call& c) { (void)c;     Value v_33884 = c[0]; 
return element(v_33884, 1.0);
}
// body 108165
Value w4081(const Call& c) { (void)c;   const Value at14_34267 = c.fn->held_()[0]; const Value ex_34265 = c.fn->held_()[1]; const Value eb_34266 = c.fn->held_()[2]; const Value H6_34257 = c.fn->held_()[3];  Value s2_34271 = c[0]; 
return made(SHAPE(602), {at14_34267, ex_34265, eb_34266, get(H6_34257, NM(339), SITE(41250)), Value((truthy(({ const Value t66720 = ({ const Value t66719 = get(s2_34271, NM(1290), SITE(41251)); truthy(t66719) ? t66719 : Value(equal(get(s2_34271, NM(1713), SITE(41252)), TX(2414))); }); truthy(t66720) ? t66720 : Value(equal(get(s2_34271, NM(1713), SITE(41253)), TX(2111))); })) ? 0.0 : 8.0))});
}
// U2 108295
double f4107(Value x_34426, Value c2_34414) { 
return ({ double t66909 = (num(x_34426) - num(get(c2_34414, NM(222), SITE(41444)))); (t66909 / ({ Value t66908 = get(c2_34414, NM(223), SITE(41445)); (num(t66908) - num(get(c2_34414, NM(222), SITE(41446)))); })); });
}
// function 109540
Value w4195(const Call& c) { Globals& G = *now_; (void)c;   const Value out10_34755 = c.fn->held_()[0]; const Value cache2_34760 = c.fn->held_()[1]; const Value sc_34753 = c.fn->held_()[2]; const Value S03_34757 = c.fn->held_()[3];  Value v_34946 = c[0]; 
return ({ Value t68094 = element(v_34946, 0.0); double t68095 = ({ double t68093 = (G.EL2_3501 - 0.15); (t68093 - num(element(v_34946, 2.0))); }); f4186(t68094, Value(t68095), element(v_34946, 1.0), out10_34755, cache2_34760, sc_34753, S03_34757); });
}
// paint4 109745
Value f4212(Value c2_35106, Value L3_35099) { 
return ({ const Value t68361 = (truthy(L3_35099) ? ({ const Value t68359 = L3_35099; ({ const Value t68360[] = {c2_35106}; invoke(t68359, NM(267), SITE(42310), t68360, uint32_t(1)); }); }) : c2_35106); ({ const Value t68362[] = {Value(function(w4213, "", 1, {}, 2))}; invoke(t68361, NM(16), SITE(42311), t68362, uint32_t(1)); }); });
}
// s2 109991
Value f4245(double k_35299, double y_35300, Value e_35293, Value dx_35295, double r_35297, Value dz_35296) { 
return listed({({ Value t68690 = element(e_35293, 0.0); add(t68690, Value(((num(dx_35295) * k_35299) * r_35297))); }), add(element(e_35293, 1.0), Value(y_35300)), ({ Value t68691 = element(e_35293, 2.0); add(t68691, Value(((num(dz_35296) * k_35299) * r_35297))); })});
}
// split3 112727
Value f4319(Value poly2_35745, Value f3_35746) { 
Value v_35747 = ({ const Value t69199 = poly2_35745; ({ const Value t69200[] = {Value(function(w4320, "", 1, {f3_35746}, 2))}; invoke(t69199, NM(16), SITE(42870), t69200, uint32_t(1)); }); });
if (truthy(({ const Value t69201 = v_35747; ({ const Value t69202[] = {Value(function(w4321, "", 1, {}, 2))}; invoke(t69201, NM(304), SITE(42871), t69202, uint32_t(1)); }); }))) {
return listed({null, poly2_35745});
}
if (truthy(({ const Value t69203 = v_35747; ({ const Value t69204[] = {Value(function(w4322, "", 1, {}, 2))}; invoke(t69203, NM(304), SITE(42872), t69204, uint32_t(1)); }); }))) {
return listed({poly2_35745, null});
}
Value a2_35748 = Value(array()); Value b_35749 = Value(array());
(void)({ const Value t69205 = poly2_35745; ({ const Value t69206[] = {Value(function(w4323, "", 2, {poly2_35745, v_35747, a2_35748, b_35749}, 2))}; invoke(t69205, NM(21), SITE(42873), t69206, uint32_t(1)); }); });
return listed({(less(lengthOf(a2_35748, SITE(42874)), Value(2.0), 1) ? a2_35748 : null), (less(lengthOf(b_35749, SITE(42875)), Value(2.0), 1) ? b_35749 : null)});
}
// leaf4 113650
Value f4508(Value z_36811, double x02_36812, double x12_36813, double y02_36814, Value y12_36815, Value r_36816, Value put6_36142, double tw_36107, double kE_36109, double S37_36097, double sideY_36106, double th2_36108, double TT_36099, Value V3_36141, Value len2_36103) { 
Value q2_36817 = listed({listed({Value(x02_36812), Value(y02_36814), z_36811}), listed({Value(x12_36813), Value(y02_36814), z_36811}), listed({Value(x12_36813), y12_36815, z_36811}), listed({Value(x02_36812), y12_36815, z_36811})});
for (Walk t71046(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t71046.next();) { Value i_36818 = t71046.now();
(void)({ Value t71048 = element(q2_36817, i_36818); Value t71049 = ({ Value t71047 = (truthy(r_36816) ? Value((-num(element(element(q2_36817, i_36818), 0.0)))) : element(element(q2_36817, i_36818), 0.0)); f4419(t71047, element(element(q2_36817, i_36818), 1.0), r_36816, tw_36107, kE_36109, S37_36097, sideY_36106, th2_36108, TT_36099); }); double t71050 = (truthy(r_36816) ? 2.0 : 1.0); f4420(t71048, t71049, Value(0.25), Value(t71050), listed({Value(0.0), Value(0.0), Value((truthy(r_36816) ? 1.0 : (-1.0)))}), V3_36141, len2_36103); });
}
return undefined;
}
// line6 118900
Value f4619(Value p_37392, Value shut3_37393) { Globals& G = *now_; 
Value n3_37394 = lengthOf(p_37392, SITE(44406));

Value o_37398 = glue({TX(1643), ({ const Value t72290[] = {get(element(p_37392, 0.0), NM(7), SITE(44407))}; call(G.n2_3752, undefined, t72290, uint32_t(1)); }), TX(1), ({ const Value t72291[] = {get(element(p_37392, 0.0), NM(8), SITE(44408))}; call(G.n2_3752, undefined, t72291, uint32_t(1)); })});
{ double i_37411 = 0.0;
for (; ({ double t72293 = i_37411; less(Value(t72293), (truthy(shut3_37393) ? n3_37394 : Value((num(n3_37394) - 1.0))), 0); }); (i_37411 = (i_37411 + 1.0))) {
{
Value a2_37412 = f4620(i_37411, shut3_37393, p_37392, n3_37394); Value b_37413 = f4620((i_37411 + 1.0), shut3_37393, p_37392, n3_37394); double l_37414 = (f4621(a2_37412, b_37413) / 3.0); Value g_37415 = f4622(i_37411, undefined, shut3_37393, p_37392, n3_37394); Value h4_37416 = f4622((i_37411 + 1.0), undefined, shut3_37393, p_37392, n3_37394);
(void)(o_37398 = ({ Value t72314 = o_37398; add(t72314, ((!truthy(g_37415) && !truthy(h4_37416)) ? glue({TX(2502), ({ const Value t72294[] = {get(b_37413, NM(7), SITE(44409))}; call(G.n2_3752, undefined, t72294, uint32_t(1)); }), TX(1), ({ const Value t72295[] = {get(b_37413, NM(8), SITE(44410))}; call(G.n2_3752, undefined, t72295, uint32_t(1)); })}) : glue({TX(2526), ({ const Value t72296[] = {(truthy(g_37415) ? ({ Value t72297 = get(a2_37412, NM(7), SITE(44411)); add(t72297, Value((num(element(g_37415, 0.0)) * l_37414))); }) : ({ Value t72299 = get(a2_37412, NM(7), SITE(44412)); add(t72299, Value((({ Value t72298 = get(b_37413, NM(7), SITE(44413)); (num(t72298) - num(get(a2_37412, NM(7), SITE(44414)))); }) / 3.0))); }))}; call(G.n2_3752, undefined, t72296, uint32_t(1)); }), TX(1), ({ const Value t72300[] = {(truthy(g_37415) ? ({ Value t72301 = get(a2_37412, NM(8), SITE(44415)); add(t72301, Value((num(element(g_37415, 1.0)) * l_37414))); }) : ({ Value t72303 = get(a2_37412, NM(8), SITE(44416)); add(t72303, Value((({ Value t72302 = get(b_37413, NM(8), SITE(44417)); (num(t72302) - num(get(a2_37412, NM(8), SITE(44418)))); }) / 3.0))); }))}; call(G.n2_3752, undefined, t72300, uint32_t(1)); }), TX(197), ({ const Value t72304[] = {Value((truthy(h4_37416) ? ({ Value t72305 = get(b_37413, NM(7), SITE(44419)); (num(t72305) - (num(element(h4_37416, 0.0)) * l_37414)); }) : ({ Value t72307 = get(b_37413, NM(7), SITE(44420)); (num(t72307) - (({ Value t72306 = get(b_37413, NM(7), SITE(44421)); (num(t72306) - num(get(a2_37412, NM(7), SITE(44422)))); }) / 3.0)); })))}; call(G.n2_3752, undefined, t72304, uint32_t(1)); }), TX(1), ({ const Value t72308[] = {Value((truthy(h4_37416) ? ({ Value t72309 = get(b_37413, NM(8), SITE(44423)); (num(t72309) - (num(element(h4_37416, 1.0)) * l_37414)); }) : ({ Value t72311 = get(b_37413, NM(8), SITE(44424)); (num(t72311) - (({ Value t72310 = get(b_37413, NM(8), SITE(44425)); (num(t72310) - num(get(a2_37412, NM(8), SITE(44426)))); }) / 3.0)); })))}; call(G.n2_3752, undefined, t72308, uint32_t(1)); }), TX(197), ({ const Value t72312[] = {get(b_37413, NM(7), SITE(44427))}; call(G.n2_3752, undefined, t72312, uint32_t(1)); }), TX(1), ({ const Value t72313[] = {get(b_37413, NM(8), SITE(44428))}; call(G.n2_3752, undefined, t72313, uint32_t(1)); })}))); }));
}
} }
return ({ Value t72315 = o_37398; add(t72315, (truthy(shut3_37393) ? TX(2503) : TX(2))); });
}
// t 142434
double f4767(double d_38359, Value g_38355) { 
Value k_38360 = ({ const Value t74225 = g_38355; ({ const Value t74226[] = {Value(function(w4768, "", 1, {Value(d_38359)}, 2))}; invoke(t74225, NM(500), SITE(45706), t74226, uint32_t(1)); }); });
return (less(k_38360, Value(1.0), 0) ? NAN : ((num(k_38360) - ({ double t74228 = (num(element(g_38355, k_38360)) - d_38359); (t74228 / Jmax(0.000001, ({ Value t74227 = element(g_38355, k_38360); (num(t74227) - num(element(g_38355, (num(k_38360) - 1.0)))); }))); })) / 10.0));
}
// echo 148831
Value f4797(Value world_38514, Value s2_38515) { Globals& G = *now_; 
Value room8_38516 = (truthy(get(get(world_38514, NM(78), SITE(45853)), NM(1866), SITE(45854))) ? ({ const Value t74511 = get(world_38514, NM(78), SITE(45851)); ({ const Value t74512[] = {world_38514, s2_38515}; invoke(t74511, NM(1866), SITE(45852), t74512, uint32_t(2)); }); }) : null);
if (equal(room8_38516, TX(2))) {
return G.none_4503;
}
if (truthy(room8_38516)) {
{
Value h4_38518 = (equal(room8_38516, TX(655)) ? null : ({ Value t74514; t74514 = ({ const Value t74519 = ({ const Value t74518 = ({ const Value t74515 = get(world_38514, NM(78), SITE(45855)); const Value t74516 = get(t74515, NM(1867), SITE(45856)); if (t74516.none()) goto L74513; ({ const Value t74517[] = {world_38514, s2_38515}; call(t74516, t74515, t74517, uint32_t(2)); }); }); if (t74518.none()) goto L74513; get(t74518, NM(76), SITE(45857)); }); ({ const Value t74520[] = {Value(function(w4798, "", 1, {s2_38515}, 2))}; invoke(t74519, NM(355), SITE(45858), t74520, uint32_t(1)); }); }); L74513: t74514; })); Value q2_38519 = ({ const Value t74521 = element(G.HALL2_4502, room8_38516); truthy(t74521) ? t74521 : get(G.HALL2_4502, NM(389), SITE(45859)); });
return (truthy(h4_38518) ? listed({element(q2_38519, 3.0), element(q2_38519, 2.0), ({ const Value t74522[] = {({ const Value t74523 = get(h4_38518, NM(127), SITE(45860)); truthy(t74523) ? t74523 : element(q2_38519, 0.0); }), Value(20.0), Value(60.0)}; call(G.clamp4_220, undefined, t74522, uint32_t(3)); }), ({ const Value t74524[] = {({ const Value t74525 = get(h4_38518, NM(428), SITE(45861)); truthy(t74525) ? t74525 : element(q2_38519, 1.0); }), Value(12.0), Value(60.0)}; call(G.clamp4_220, undefined, t74524, uint32_t(3)); })}) : listed({Value(({ Value t74533 = element(q2_38519, 3.0); (num(t74533) * num((equal(room8_38516, TX(655)) ? ({ const Value t74526[] = {({ const Value t74532 = ({ Value t74528; t74528 = ({ const Value t74529 = get(world_38514, NM(78), SITE(45862)); const Value t74530 = get(t74529, NM(1868), SITE(45863)); if (t74530.none()) goto L74527; ({ const Value t74531[] = {world_38514, s2_38515}; call(t74530, t74529, t74531, uint32_t(2)); }); }); L74527: t74528; }); !t74532.none() ? t74532 : Value(1.0); })}; call(G.clamp4_220, undefined, t74526, uint32_t(1)); }) : Value(1.0)))); })), element(q2_38519, 2.0), element(q2_38519, 0.0), element(q2_38519, 1.0)}));
}
}
Value best2_38517 = G.none_4503;
for (Walk t74534(({ const Value t74535 = world_38514; ({ const Value t74536[] = {Value((num(s2_38515) - 60.0)), add(s2_38515, Value(60.0))}; invoke(t74535, NM(74), SITE(45864), t74536, uint32_t(2)); }); })); t74534.next();) { Value i_38521 = t74534.now();
{
if ((!equal(get(i_38521, NM(56), SITE(45865)), TX(47)) && !equal(get(i_38521, NM(56), SITE(45866)), TX(48)))) {
continue;
}
bool open11_38522 = equal(get(i_38521, NM(56), SITE(45867)), TX(48)); double k_38523 = (({ Value t74539 = ({ const Value t74537[] = {Value((num(s2_38515) - num(get(i_38521, NM(77), SITE(45868)))))}; call(G.deep3_4504, undefined, t74537, uint32_t(1)); }); (num(t74539) * num(({ const Value t74538[] = {Value((num(get(i_38521, NM(75), SITE(45869))) - num(s2_38515)))}; call(G.deep3_4504, undefined, t74538, uint32_t(1)); }))); }) * (open11_38522 ? 0.65 : 1.0));
if (((k_38523 < 0.004) || less(Value(k_38523), element(best2_38517, 0.0), 2))) {
continue;
}
const Value t74544 = listOf(({ const Value t74543 = ({ Value t74542 = G.SIZE2_4501; element(t74542, get(({ const Value t74540 = world_38514; ({ const Value t74541[] = {get(i_38521, NM(77), SITE(45870))}; invoke(t74540, NM(53), SITE(45871), t74541, uint32_t(1)); }); }), NM(412), SITE(45872))); }); truthy(t74543) ? t74543 : get(G.SIZE2_4501, NM(471), SITE(45873)); })); Value w_38524 = element(t74544, 0.0); Value h4_38525 = element(t74544, 1.0);
(void)(best2_38517 = listed({Value(k_38523), ({ const Value t74545[] = {Value(({ Value t74546 = get(i_38521, NM(75), SITE(45874)); (num(t74546) - num(get(i_38521, NM(77), SITE(45875)))); })), w_38524, h4_38525, Value((open11_38522 ? 0.2 : G.WALL5_4497))}; call(G.fades_4500, undefined, t74545, uint32_t(4)); }), w_38524, h4_38525, Value((open11_38522 ? G.BAY4_4499 : 0.0))}));
}
}
return best2_38517;
}
// standing 152547
Value w4966(const Call& c) { Globals& G = *now_; (void)c;   Box* ctx_38976 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* n3_38975 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D9_38974 = c.fn->held_()[2];  Value s2_39114 = c[0]; Value o_39115 = c[1]; 
return ({ const Value t75811[] = {f4949(s2_39114, n3_38975, D9_38974), o_39115}; call(G.standing2_6756, undefined, t75811, uint32_t(2)); });
}
// dnf 152988
Value f4989(Value x_39215) { 
return ({ const bool t76124 = looseEqual(get(x_39215, NM(2051), SITE(47494)), null); t76124 ? Value(t76124) : get(x_39215, NM(924), SITE(47495)); });
}
// eventsNow 154539
Value f5078(Value s2_39526) { Globals& G = *now_; 
Value out10_39527 = Value(array());
if ((!truthy(get(s2_39526, NM(2024), SITE(48351))) && !truthy(get(s2_39526, NM(2025), SITE(48352))))) {
{
(void)({ const Value t77140 = out10_39527; ({ const Value t77141[] = {TX(3277), TX(3278)}; invoke(t77140, NM(2), SITE(48353), t77141, uint32_t(2)); }); });
(void)({ const Value t77142 = get(s2_39526, NM(1934), SITE(48354)); ({ const Value t77143[] = {Value(function(w5079, "", 2, {out10_39527}, 2))}; invoke(t77142, NM(21), SITE(48355), t77143, uint32_t(1)); }); });
if (truthy(({ const bool t77146 = (Jmod(num(get(s2_39526, NM(1900), SITE(48356))), 2.0) == 0.0); !t77146 ? Value(t77146) : ({ const Value t77144 = G.TALE_4866; ({ const Value t77145[] = {s2_39526}; invoke(t77144, NM(422), SITE(48357), t77145, uint32_t(1)); }); }); }))) {
(void)({ const Value t77147 = out10_39527; ({ const Value t77148[] = {TX(192)}; invoke(t77147, NM(2), SITE(48358), t77148, uint32_t(1)); }); });
}
}
}
if (truthy(get(s2_39526, NM(2025), SITE(48359)))) {
return out10_39527;
}
if ((equal(get(s2_39526, NM(1900), SITE(48360)), Value(1.0)) && equal(get(s2_39526, NM(395), SITE(48361)), Value(1.0)))) {
(void)({ const Value t77149 = out10_39527; ({ const Value t77150[] = {TX(3227)}; invoke(t77149, NM(2), SITE(48362), t77150, uint32_t(1)); }); });
}
for (Walk t77151(({ const Value t77152[] = {get(s2_39526, NM(1900), SITE(48363))}; call(G.SATURDAY_4655, undefined, t77152, uint32_t(1)); })); t77151.next();) { Value k_39530 = t77151.now();
{
if (equal(k_39530, TX(528))) {
(void)({ const Value t77153 = out10_39527; ({ Arr* t77154 = array(1); spread(t77154, ({ const Value t77157 = ({ const Value t77155 = global(NM(50), SITE(48364)); ({ const Value t77156[] = {G.CLASSES_4646}; invoke(t77155, NM(442), SITE(48365), t77156, uint32_t(1)); }); }); ({ const Value t77158[] = {Value(function(w5080, "", 1, {}, 2))}; invoke(t77157, NM(16), SITE(48366), t77158, uint32_t(1)); }); })); const Value t77154r = invoke(t77153, NM(2), SITE(48367), t77154->a, uint32_t(t77154->n)); keep(t77154); t77154r; }); });
}
if (equal(k_39530, TX(3165))) {
(void)({ const Value t77159 = out10_39527; ({ Arr* t77160 = array(1); spread(t77160, ({ const Value t77165 = ({ const Value t77163 = ({ const Value t77161 = global(NM(50), SITE(48368)); ({ const Value t77162[] = {G.GROUPS2_4648}; invoke(t77161, NM(442), SITE(48369), t77162, uint32_t(1)); }); }); ({ const Value t77164[] = {Value(function(w5081, "", 1, {s2_39526}, 2))}; invoke(t77163, NM(52), SITE(48370), t77164, uint32_t(1)); }); }); ({ const Value t77166[] = {Value(function(w5083, "", 1, {}, 2))}; invoke(t77165, NM(16), SITE(48371), t77166, uint32_t(1)); }); })); const Value t77160r = invoke(t77159, NM(2), SITE(48372), t77160->a, uint32_t(t77160->n)); keep(t77160); t77160r; }); });
}
if (equal(k_39530, TX(3026))) {
(void)({ const Value t77167 = out10_39527; ({ const Value t77168[] = {TX(3026)}; invoke(t77167, NM(2), SITE(48373), t77168, uint32_t(1)); }); });
}
if (equal(k_39530, TX(3256))) {
(void)({ const Value t77169 = out10_39527; ({ const Value t77170[] = {TX(3256)}; invoke(t77169, NM(2), SITE(48374), t77170, uint32_t(1)); }); });
}
if (truthy(({ const bool t77171 = equal(k_39530, TX(2448)); !t77171 ? Value(t77171) : get(s2_39526, NM(1447), SITE(48375)); }))) {
(void)({ const Value t77172 = out10_39527; ({ const Value t77173[] = {add(TX(3279), get(s2_39526, NM(1447), SITE(48376)))}; invoke(t77172, NM(2), SITE(48377), t77173, uint32_t(1)); }); });
}
if ((equal(k_39530, TX(3280)) && less(get(s2_39526, NM(64), SITE(48378)), Value(45.0), 3))) {
(void)({ const Value t77174 = out10_39527; ({ const Value t77175[] = {TX(3281)}; invoke(t77174, NM(2), SITE(48379), t77175, uint32_t(1)); }); });
}
if (equal(k_39530, TX(3226))) {
(void)({ const Value t77176 = out10_39527; ({ const Value t77177[] = {TX(3282), TX(3283)}; invoke(t77176, NM(2), SITE(48380), t77177, uint32_t(2)); }); });
}
if ((equal(k_39530, TX(3172)) && less(get(s2_39526, NM(64), SITE(48381)), Value(50.0), 3))) {
(void)({ const Value t77178 = out10_39527; ({ const Value t77179[] = {add(TX(3284), ({ const Value t77180[] = {s2_39526}; call(G.guestFor_4816, undefined, t77180, uint32_t(1)); }))}; invoke(t77178, NM(2), SITE(48382), t77179, uint32_t(1)); }); });
}
}
}
return out10_39527;
}
// function 154679
Value w5100(const Call& c) { (void)c;   const Value q2_39558 = c.fn->held_()[0];  Value g_39586 = c[0]; 
return Value(!equal(g_39586, get(q2_39558, NM(236), SITE(48668))));
}
// story 155263
Value f5146(Value s2_39788, Value e_39789, Value car3_39790, Value got_39791) { Globals& G = *now_; 
Value beat3_39792 = ({ const Value t78400 = ({ const Value t78398 = get(e_39789, NM(820), SITE(49716)); ({ const Value t78399[] = {Value(function(w5147, "", 1, {}, 2))}; invoke(t78398, NM(52), SITE(49717), t78399, uint32_t(1)); }); }); ({ const Value t78401[] = {Value(function(w5148, "", 1, {s2_39788}, 2))}; invoke(t78400, NM(16), SITE(49718), t78401, uint32_t(1)); }); }); Value who4_39793 = (truthy(lengthOf(beat3_39792, SITE(49724))) ? glue({TX(3504), (less(lengthOf(beat3_39792, SITE(49723)), Value(2.0), 1) ? ({ Value t78408 = add(({ const Value t78404 = ({ const Value t78402 = beat3_39792; ({ const Value t78403[] = {Value(0.0), Value((-1.0))}; invoke(t78402, NM(211), SITE(49719), t78403, uint32_t(2)); }); }); ({ const Value t78405[] = {TX(2680)}; invoke(t78404, NM(17), SITE(49720), t78405, uint32_t(1)); }); }), TX(3505)); add(t78408, ({ const Value t78406 = beat3_39792; ({ const Value t78407[] = {Value((-1.0))}; invoke(t78406, NM(53), SITE(49721), t78407, uint32_t(1)); }); })); }) : ({ const Value t78409 = beat3_39792; ({ const Value t78410[] = {TX(3505)}; invoke(t78409, NM(17), SITE(49722), t78410, uint32_t(1)); }); }))}) : TX(2)); Value o_39794 = get(e_39789, NM(1201), SITE(49725)); Value opp_39795 = ({ const Value t78412 = get(e_39789, NM(2099), SITE(49726)); !truthy(t78412) ? t78412 : ({ const Value t78411[] = {s2_39788, get(e_39789, NM(2099), SITE(49727))}; call(G.nameOf_4719, undefined, t78411, uint32_t(2)); }); }); Value t_39796 = ({ const Value t78415 = ({ const Value t78413 = get(e_39789, NM(1912), SITE(49728)); ({ const Value t78414[] = {Value((-1.0))}; invoke(t78413, NM(53), SITE(49729), t78414, uint32_t(1)); }); }); truthy(t78415) ? t78415 : Value(object()); }); Value whose2_39797 = (truthy(get(e_39789, NM(60), SITE(49739))) ? glue({TX(3474), get(({ Value t78416 = G.RIVALS_4663; element(t78416, get(e_39789, NM(957), SITE(49730))); }), NM(115), SITE(49731)), TX(3081), ({ const Value t78417[] = {get(car3_39790, NM(110), SITE(49732))}; call(G.carName_4616, undefined, t78417, uint32_t(1)); })}) : (truthy(get(car3_39790, NM(1951), SITE(49738))) ? glue({TX(3506), ({ const Value t78418[] = {get(car3_39790, NM(110), SITE(49733))}; call(G.carName_4616, undefined, t78418, uint32_t(1)); })}) : (({ Value t78421 = get(get(s2_39788, NM(1925), SITE(49735)), NM(2150), SITE(49736)); !equal(t78421, get(car3_39790, NM(49), SITE(49737))); }) ? glue({TX(3474), ({ const Value t78419[] = {get(car3_39790, NM(110), SITE(49734)), ({ const Value t78420[] = {e_39789, car3_39790}; call(G.foreign_4622, undefined, t78420, uint32_t(2)); })}; call(G.the_4620, undefined, t78419, uint32_t(2)); })}) : TX(2)))); Value title_39798 = add((equal(get(e_39789, NM(56), SITE(49750)), TX(528)) ? glue({get(({ Value t78422 = G.CLASSES_4646; element(t78422, get(e_39789, NM(2057), SITE(49740))); }), NM(64), SITE(49741)), TX(3507), Value((num(get(s2_39788, NM(1900), SITE(49742))) / 2.0))}) : (equal(get(e_39789, NM(56), SITE(49749)), TX(3256)) ? get(e_39789, NM(64), SITE(49743)) : (equal(get(e_39789, NM(56), SITE(49748)), TX(3026)) ? get(e_39789, NM(64), SITE(49744)) : glue({TX(3243), ({ const Value t78424 = get(({ Value t78423 = G.GROUPS2_4648; element(t78423, get(e_39789, NM(2092), SITE(49745))); }), NM(64), SITE(49746)); invoke(t78424, NM(1979), SITE(49747), nullptr, uint32_t(0)); })})))), whose2_39797);
if (!truthy(get(car3_39790, NM(1951), SITE(49751)))) {
(void)({ Value t78426 = get(s2_39788, NM(1925), SITE(49753)); ({ const Value t78425 = get(car3_39790, NM(49), SITE(49752)); set(t78426, NM(2150), t78425, SITE(49754)); t78425; }); });
}
Value first3_39799 = (truthy(get(e_39789, NM(2119), SITE(49756))) ? glue({TX(3508), get(e_39789, NM(2119), SITE(49755)), TX(3509), ({ const Value t78427[] = {who4_39793}; call(G.low6_4674, undefined, t78427, uint32_t(1)); })}) : who4_39793);
Value m3_39800 = (truthy(({ const Value t78429[] = {get(e_39789, NM(2099), SITE(49759))}; call(G.isRival_4717, undefined, t78429, uint32_t(1)); })) ? ({ Value t78428 = get(s2_39788, NM(1950), SITE(49757)); element(t78428, get(e_39789, NM(2099), SITE(49758))); }) : null); Value bent2_39801 = (truthy(({ Value t78435; t78435 = ({ const Value t78436 = get(e_39789, NM(1981), SITE(49763)); if (t78436.none()) goto L78434; get(t78436, NM(1307), SITE(49764)); }); L78434: t78435; })) ? (truthy(get(e_39789, NM(928), SITE(49762))) ? glue({TX(3510), ({ const Value t78430[] = {get(car3_39790, NM(110), SITE(49760)), ({ const Value t78431[] = {e_39789, car3_39790}; call(G.foreign_4622, undefined, t78431, uint32_t(2)); })}; call(G.The_4621, undefined, t78430, uint32_t(2)); }), TX(3511)}) : glue({TX(3512), ({ const Value t78432[] = {get(car3_39790, NM(110), SITE(49761)), ({ const Value t78433[] = {e_39789, car3_39790}; call(G.foreign_4622, undefined, t78433, uint32_t(2)); })}; call(G.The_4621, undefined, t78432, uint32_t(2)); }), TX(3513)})) : TX(2)); Value again3_39802 = (truthy(({ const Value t78442 = ({ const Value t78441 = m3_39800; !truthy(t78441) ? t78441 : Value(!truthy(get(e_39789, NM(2122), SITE(49767)))); }); !truthy(t78442) ? t78442 : Value(less(get(m3_39800, NM(336), SITE(49768)), Value((-3.0)), 2)); })) ? glue({TX(3514), ({ const Value t78438 = ({ Value t78437 = G.WORD2_4828; element(t78437, (-num(get(m3_39800, NM(336), SITE(49765))))); }); truthy(t78438) ? t78438 : TX(3515); }), TX(3516), ({ const Value t78439[] = {({ Value t78440 = G.RIVALS_4663; element(t78440, get(e_39789, NM(2099), SITE(49766))); })}; call(G.him_4670, undefined, t78439, uint32_t(1)); }), TX(2801)}) : TX(2));
if (truthy(get(e_39789, NM(2122), SITE(49769)))) {
{
Value end2_39809 = ({ const Value t78443[] = {s2_39788, TX(1403), listed({TX(3517), TX(3518), TX(3519), TX(3520)})}; call(G.say2_4608, undefined, t78443, uint32_t(3)); }); Value last4_39810 = ({ const Value t78444[] = {s2_39788, TX(3521), listed({({ const Value t78445[] = {get(car3_39790, NM(110), SITE(49770)), TX(3522), TX(3523)}; call(G.by2_4627, undefined, t78445, uint32_t(3)); }), TX(3524), TX(3525), TX(3526), TX(3527)})}; call(G.say2_4608, undefined, t78444, uint32_t(3)); });
return glue({title_39798, TX(2762), first3_39799, TX(2762), (truthy(bent2_39801) ? TX(3517) : end2_39809), TX(197), ({ const Value t78446[] = {got_39791}; call(G.money_4599, undefined, t78446, uint32_t(1)); }), (truthy(get(e_39789, NM(60), SITE(49771))) ? TX(3528) : TX(2)), TX(2762), ({ const Value t78447 = bent2_39801; truthy(t78447) ? t78447 : last4_39810; })});
}
}
Value end_39803 = (!truthy(o_39794) ? (truthy(get(e_39789, NM(2146), SITE(49778))) ? TX(3529) : (truthy(get(e_39789, NM(1930), SITE(49777))) ? (truthy(get(e_39789, NM(1439), SITE(49776))) ? glue({TX(3530), ({ const Value t78448[] = {get(car3_39790, NM(110), SITE(49772))}; call(G.ride4_4625, undefined, t78448, uint32_t(1)); }), TX(3531)}) : (truthy(({ const Value t78451 = get(e_39789, NM(2038), SITE(49774)); ({ const Value t78452[] = {Value(function(w5149, "", 1, {}, 2))}; invoke(t78451, NM(55), SITE(49775), t78452, uint32_t(1)); }); })) ? TX(3532) : glue({({ const Value t78449[] = {get(car3_39790, NM(110), SITE(49773)), ({ const Value t78450[] = {e_39789, car3_39790}; call(G.foreign_4622, undefined, t78450, uint32_t(2)); })}; call(G.The_4621, undefined, t78449, uint32_t(2)); }), TX(3533)}))) : TX(2))) : (truthy(get(o_39794, NM(269), SITE(49794))) ? (truthy(get(e_39789, NM(1981), SITE(49781))) ? TX(3534) : (truthy(({ const Value t78453 = get(e_39789, NM(1930), SITE(49779)); truthy(t78453) ? t78453 : Value(equal(get(e_39789, NM(1755), SITE(49780)), TX(3344))); })) ? TX(3535) : TX(3536))) : ({ Value t78465 = made(SHAPE(814), {glue({TX(3537), opp_39795, TX(3538), ({ const Value t78454[] = {get(o_39794, NM(2055), SITE(49782)), Value(3.0)}; call(G.sec5_4601, undefined, t78454, uint32_t(2)); })}), glue({opp_39795, TX(3539)}), glue({({ const Value t78455[] = {get(car3_39790, NM(110), SITE(49783)), ({ const Value t78456[] = {e_39789, car3_39790}; call(G.foreign_4622, undefined, t78456, uint32_t(2)); })}; call(G.the_4620, undefined, t78455, uint32_t(2)); }), TX(3540), opp_39795}), glue({TX(3541), ({ const Value t78457[] = {({ const Value t78458 = get(t_39796, NM(2051), SITE(49784)); !t78458.none() ? t78458 : Value(0.0); })}; call(G.sec5_4601, undefined, t78457, uint32_t(1)); }), TX(3412), ({ const Value t78459[] = {get(t_39796, NM(2053), SITE(49785))}; call(G.an_4602, undefined, t78459, uint32_t(1)); }), TX(3542), opp_39795, TX(3543), ({ const Value t78460[] = {get(o_39794, NM(2055), SITE(49786)), Value(3.0)}; call(G.sec5_4601, undefined, t78460, uint32_t(2)); })}), glue({TX(3544), opp_39795}), (less(get(o_39794, NM(2055), SITE(49792)), Value(0.02), 0) ? glue({TX(3545), opp_39795, TX(3546), ({ const Value t78461[] = {get(o_39794, NM(2055), SITE(49787)), Value(3.0)}; call(G.sec5_4601, undefined, t78461, uint32_t(2)); }), TX(2680), ({ const Value t78462[] = {get(o_39794, NM(2055), SITE(49788)), t_39796, e_39789}; call(G.gapText_4829, undefined, t78462, uint32_t(3)); })}) : (less(get(o_39794, NM(2055), SITE(49791)), Value(0.1), 0) ? glue({TX(3545), opp_39795, TX(3546), ({ const Value t78463[] = {get(o_39794, NM(2055), SITE(49789))}; call(G.sec5_4601, undefined, t78463, uint32_t(1)); })}) : glue({opp_39795, TX(3547), ({ const Value t78464[] = {get(o_39794, NM(2055), SITE(49790))}; call(G.sec5_4601, undefined, t78464, uint32_t(1)); }), TX(3548)})))}); element(t78465, get(o_39794, NM(2054), SITE(49793))); })));
Value wall4_39804 = (truthy(({ const Value t78467 = ({ const Value t78466 = get(e_39789, NM(1981), SITE(49796)); !truthy(t78466) ? t78466 : o_39794; }); !truthy(t78467) ? t78467 : Value(!truthy(get(o_39794, NM(269), SITE(49797)))); })) ? glue({TX(3549), (truthy(get(e_39789, NM(928), SITE(49795))) ? TX(3550) : TX(2))}) : TX(2)); Value tail3_39805 = (truthy(got_39791) ? glue({TX(197), ({ const Value t78468[] = {got_39791}; call(G.money_4599, undefined, t78468, uint32_t(1)); }), (truthy(get(e_39789, NM(60), SITE(49798))) ? TX(3528) : TX(2)), TX(2801)}) : TX(2));
if (truthy(({ const bool t78469 = !truthy(o_39794); t78469 ? Value(t78469) : get(o_39794, NM(269), SITE(49799)); }))) {
return glue({title_39798, TX(2762), (truthy(first3_39799) ? add(first3_39799, TX(2762)) : TX(2)), end_39803, tail3_39805});
}
Value after_39806 = ((!truthy(who4_39793) && !truthy(get(e_39789, NM(2119), SITE(49806)))) ? ({ const Value t78470[] = {s2_39788, TX(2743), (equal(get(e_39789, NM(1745), SITE(49805)), TX(192)) ? listed({TX(2), TX(3551), TX(3552)}) : listed({TX(2), (truthy(({ Value t78472; t78472 = ({ const Value t78473 = get(e_39789, NM(321), SITE(49800)); if (t78473.none()) goto L78471; get(t78473, NM(103), SITE(49801)); }); L78471: t78472; })) ? TX(2) : TX(3553)), TX(3554), (equal(get(e_39789, NM(962), SITE(49804)), Value(4.0)) ? (less(({ const Value t78477 = ({ Value t78475; t78475 = ({ const Value t78476 = get(e_39789, NM(321), SITE(49802)); if (t78476.none()) goto L78474; get(t78476, NM(182), SITE(49803)); }); L78474: t78475; }); !t78477.none() ? t78477 : Value(9.0); }), Value(13.0), 0) ? TX(3555) : TX(3556)) : TX(3557)), TX(2)}))}; call(G.say2_4608, undefined, t78470, uint32_t(3)); }) : TX(2));
return glue({title_39798, TX(2762), (truthy(get(e_39789, NM(2119), SITE(49810))) ? ({ Value t78480 = ({ const Value t78478[] = {s2_39788, TX(3558), listed({glue({TX(3559), get(e_39789, NM(2119), SITE(49807)), TX(3560)}), glue({get(e_39789, NM(2119), SITE(49808)), TX(3561)}), glue({TX(3508), get(e_39789, NM(2119), SITE(49809)), TX(3562)})})}; call(G.say2_4608, undefined, t78478, uint32_t(3)); }); add(t78480, (truthy(who4_39793) ? glue({TX(2680), ({ const Value t78479[] = {who4_39793}; call(G.low6_4674, undefined, t78479, uint32_t(1)); }), TX(3563), end_39803}) : glue({TX(3564), end_39803}))); }) : (truthy(who4_39793) ? glue({who4_39793, TX(3563), end_39803}) : ({ const Value t78481[] = {end_39803}; call(G.cap3_4673, undefined, t78481, uint32_t(1)); }))), TX(2801), tail3_39805, again3_39802, ({ const Value t78482 = wall4_39804; truthy(t78482) ? t78482 : after_39806; })});
}
// function 155343
Value w5156(const Call& c) { (void)c;     Value p_39833 = c[0]; 
return Value((less(get(p_39833, NM(2152), SITE(49942)), Value(2.0), 1) || less(get(p_39833, NM(929), SITE(49943)), Value(4.0), 0)));
}
// function 156571
Value w5258(const Call& c) { (void)c;     Value p2_40178 = c[0]; 
(void)({ const Value t79601 = p2_40178; ({ const Value t79602[] = {Value(0.0), Value(0.0), Value(1.25), Value(0.03), TX(3835)}; invoke(t79601, NM(126), SITE(50687), t79602, uint32_t(5)); }); });
for (Walk t79603(listed({Value(0.12), Value(1.1)})); t79603.next();) { Value a2_40179 = t79603.now();
(void)({ const Value t79604 = p2_40178; ({ const Value t79605[] = {listed({listed({a2_40179, Value(0.0)}), listed({a2_40179, Value((-0.16))}), listed({add(a2_40179, Value(0.001)), Value(0.0)})}), TX(1636), Value(0.02)}; invoke(t79604, NM(183), SITE(50688), t79605, uint32_t(3)); }); });
}
return undefined;
}
// function 156580
Value w5264(const Call& c) { (void)c;     Value p2_40185 = c[0]; 
return ({ const Value t79614 = p2_40185; ({ const Value t79615[] = {Value(0.26), Value(0.72), Value(function(w5265, "", 1, {}, 2)), Value(0.05)}; invoke(t79614, NM(431), SITE(50692), t79615, uint32_t(4)); }); });
}
// function 157515
Value w5340(const Call& c) { Globals& G = *now_; (void)c;   const Value t_40439 = c.fn->held_()[0];  Value p2_40445 = c[0]; 
return ({ const Value t80155[] = {p2_40445, made(SHAPE(858), {Value(less(t_40439, Value(1.0), 1))})}; call(G.pan_1550, undefined, t80155, uint32_t(2)); });
}
// engine2 158418
Value f5427(Value c2_40729) { Globals& G = *now_; 
const Value t80827 = c2_40729; needObject(t80827); Value G16_40730 = get(t80827, NM(425), SITE(51405)); Value d_40731 = ({ const Value t80828[] = {G16_40730}; call(G.side5_4997, undefined, t80828, uint32_t(1)); }); double y02_40732 = (0.24 + G.DECK3_4953); Value clear2_40733 = add(({ Value t80829 = get(G16_40730, NM(2180), SITE(51406)); add(t80829, Value(G.DECK3_4953)); }), Value(0.12)); double far7_40734 = (Jmax((less(d_40731, Value(0.0), 1) ? ({ Value t80830 = get(G16_40730, NM(532), SITE(51407)); (num(t80830) - num(get(G16_40730, NM(1915), SITE(51408)))); }) : ({ Value t80831 = get(G16_40730, NM(1915), SITE(51409)); (num(t80831) - num(get(G16_40730, NM(534), SITE(51410)))); })), 0.5) + 0.62); Value mx_40735 = ({ Value t80832 = get(G16_40730, NM(1915), SITE(51411)); add(t80832, Value((num(d_40731) * far7_40734))); });
return made(SHAPE(848), {TX(1110), listed({({ Value t80833 = get(G16_40730, NM(1915), SITE(51412)); add(t80833, Value((num(d_40731) * 0.75))); }), Value(1.45), Value(1.2)}), Value(5.0), listed({Value(1.4), Value(4.0)}), listed({listed({Value(1.0), TX(2885), TX(1110)})}), ({ Arr* t80834 = array(3); spread(t80834, ({ const Value t80835[] = {Value(0.25), Value(2.7)}; call(G.hauled_5000, undefined, t80835, uint32_t(2)); })); t80834->push(listed({Value(3.07), TX(3941), Value((-2.0))})); t80834->push(listed({Value(3.1), TX(3939), Value((-5.0)), Value(0.5), Value(4.3)})); Value{t80834}; }), Value(function(w5428, "at", 1, {Value(y02_40732), clear2_40733, G16_40730, d_40731, mx_40735}, 0))});
}
Value w5427(const Call& c) { (void)c;  return Value(f5427(c[0])); }
// function 158853
Value w5460(const Call& c) { (void)c;   const double W8_40822 = num(c.fn->held_()[0]); const Value dim12_40810 = c.fn->held_()[1]; const Value D9_40808 = c.fn->held_()[2];  Value p2_40889 = c[0]; 
(void)({ const Value t81279 = p2_40889; ({ const Value t81280[] = {Value((-0.7)), Value(0.0), Value((W8_40822 + 1.4)), Value(2.62), ({ const Value t81281[] = {get(D9_40808, NM(341), SITE(51651))}; call(dim12_40810, undefined, t81281, uint32_t(1)); })}; invoke(t81279, NM(126), SITE(51652), t81280, uint32_t(5)); }); });
(void)({ const Value t81282 = p2_40889; ({ const Value t81283[] = {Value((-0.8)), Value(2.62), Value((W8_40822 + 1.6)), Value(0.14), ({ const Value t81284[] = {TX(4127)}; call(dim12_40810, undefined, t81284, uint32_t(1)); })}; invoke(t81282, NM(126), SITE(51653), t81283, uint32_t(5)); }); });
for (Walk t81285(listed({listed({Value(0.0), Value((-0.62))}), listed({Value(1.0), Value((2.0 - 0.9))}), listed({Value(2.0), Value(2.82)})})); t81285.next();) { const Value t81286 = listOf(t81285.now()); Value n3_40890 = element(t81286, 0.0); Value a2_40891 = element(t81286, 1.0);
{
(void)({ const Value t81287 = p2_40889; ({ const Value t81288[] = {Value((num(a2_40891) - 0.05)), Value(0.0), Value((1.66 + 0.1)), Value(2.12), ({ const Value t81289[] = {TX(4128)}; call(dim12_40810, undefined, t81289, uint32_t(1)); })}; invoke(t81287, NM(126), SITE(51654), t81288, uint32_t(5)); }); });
(void)({ const Value t81290 = p2_40889; ({ const Value t81291[] = {a2_40891, Value(0.02), Value(1.66), Value(2.03), ({ const Value t81292[] = {element(listed({TX(4129), get(D9_40808, NM(861), SITE(51655)), TX(4130)}), n3_40890)}; call(dim12_40810, undefined, t81292, uint32_t(1)); })}; invoke(t81290, NM(126), SITE(51656), t81291, uint32_t(5)); }); });
{ double y_40892 = 0.16;
for (; (y_40892 < 2.0); (void)(y_40892 = (y_40892 + 0.16))) {
(void)({ const Value t81294 = p2_40889; ({ const Value t81295[] = {listed({listed({a2_40891, Value(y_40892)}), listed({add(a2_40891, Value(1.66)), Value(y_40892)})}), TX(4131), Value(0.012)}; invoke(t81294, NM(183), SITE(51657), t81295, uint32_t(3)); }); });
} }
(void)({ const Value t81296 = p2_40889; ({ const Value t81297[] = {add(a2_40891, Value(0.75)), Value(0.92), Value(0.16), Value(0.05), ({ const Value t81298[] = {TX(1661)}; call(dim12_40810, undefined, t81298, uint32_t(1)); })}; invoke(t81296, NM(126), SITE(51658), t81297, uint32_t(5)); }); });
if (!equal(n3_40890, Value(1.0))) {
(void)({ const Value t81299 = p2_40889; ({ const Value t81300[] = {Value(toStr(add(Value(16.0), n3_40890))), add(a2_40891, Value(0.83)), Value(2.2), Value(0.16), ({ const Value t81301[] = {TX(4132)}; call(dim12_40810, undefined, t81301, uint32_t(1)); })}; invoke(t81299, NM(122), SITE(51659), t81300, uint32_t(5)); }); });
}
}
}
(void)({ const Value t81302 = p2_40889; ({ const Value t81303[] = {TX(4133), Value(2.4), Value(1.62), Value(0.1), ({ const Value t81304[] = {TX(4132)}; call(dim12_40810, undefined, t81304, uint32_t(1)); })}; invoke(t81302, NM(122), SITE(51660), t81303, uint32_t(5)); }); });
(void)({ const Value t81305 = p2_40889; ({ const Value t81306[] = {TX(4134), Value(2.4), Value(1.5), Value(0.1), ({ const Value t81307[] = {TX(4135)}; call(dim12_40810, undefined, t81307, uint32_t(1)); })}; invoke(t81305, NM(122), SITE(51661), t81306, uint32_t(5)); }); });
return undefined;
}
// function 158884
Value w5465(const Call& c) { Globals& G = *now_; (void)c;     Value p3_40899 = c[0]; 
return ({ const Value t81344[] = {p3_40899}; call(G.silencer_1517, undefined, t81344, uint32_t(1)); });
}
// function 159926
Value w5540(const Call& c) { (void)c;     Value p2_41097 = c[0]; 
(void)({ const Value t82091 = p2_41097; ({ const Value t82092[] = {Value(0.0), Value(0.0), Value(0.4), Value(0.26), TX(4262)}; invoke(t82091, NM(126), SITE(52080), t82092, uint32_t(5)); }); });
(void)({ const Value t82093 = p2_41097; ({ const Value t82094[] = {Value(0.02), Value(0.02), Value(0.36), Value(0.22), TX(4316), Value(0.0)}; invoke(t82093, NM(126), SITE(52081), t82094, uint32_t(6)); }); });
(void)({ const Value t82095 = listed({listed({TX(3833), Value(0.1), TX(4317)}), listed({TX(4318), Value(0.2), TX(4319)}), listed({TX(4320), Value(0.3), TX(4080)})}); ({ const Value t82096[] = {Value(function(w5541, "", 1, {p2_41097}, 2))}; invoke(t82095, NM(21), SITE(52082), t82096, uint32_t(1)); }); });
(void)({ const Value t82097 = p2_41097; ({ const Value t82098[] = {TX(4321), Value(0.2), Value((-0.035)), Value(0.034), TX(4177)}; invoke(t82097, NM(122), SITE(52083), t82098, uint32_t(5)); }); });
return undefined;
}
// at 160765
Value w5591(const Call& c) { Globals& G = *now_; (void)c;   const Value r_41234 = c.fn->held_()[0]; const Value y_41235 = c.fn->held_()[1]; const Value X_41233 = c.fn->held_()[2];  Value t_41237 = c[0]; 
Value u_41238 = ({ const Value t82537[] = {t_41237, Value(3.0), Value(4.2)}; call(G.S19_5083, undefined, t82537, uint32_t(3)); }); Value M7_41239 = listed({({ const Value t82538 = r_41234; ({ const Value t82539[] = {t_41237}; invoke(t82538, NM(53), SITE(52272), t82539, uint32_t(1)); }); }), ({ const Value t82540 = y_41235; ({ const Value t82541[] = {t_41237}; invoke(t82540, NM(53), SITE(52273), t82541, uint32_t(1)); }); })});
if (truthy(({ const Value t82542[] = {t_41237, Value(3.0), Value(4.2)}; call(G.on6_5084, undefined, t82542, uint32_t(3)); }))) {
(void)({ Value t82545 = element(M7_41239, 0.0); Value t82546 = ({ const Value t82543[] = {add(X_41233, Value(0.55)), add(X_41233, Value(0.82)), u_41238}; call(G.mix25_5078, undefined, t82543, uint32_t(3)); }); Value t82547 = ({ const Value t82544[] = {Value(0.95), Value(0.92), u_41238}; call(G.mix25_5078, undefined, t82544, uint32_t(3)); }); f5321(t82545, t82546, t82547, made(SHAPE(856), {Value(1.0)})); });
}
if (truthy(({ const Value t82548[] = {t_41237, Value(4.2), Value(12.2)}; call(G.on6_5084, undefined, t82548, uint32_t(3)); }))) {
(void)({ Value t82549 = element(M7_41239, 0.0); Value t82550 = add(X_41233, Value(0.84)); f5321(t82549, t82550, Value(0.95), made(SHAPE(856), {Value(1.0)})); });
}
if (less(t_41237, Value(12.3), 1)) {
(void)({ const Value t82551 = TX(988); set(element(M7_41239, 1.0), NM(113), t82551, SITE(52274)); t82551; });
}
return made(SHAPE(886), {Value(1.0), M7_41239, listed({Value(function(w5592, "", 1, {X_41233}, 2))}), listed({Value(function(w5594, "", 1, {t_41237, X_41233, u_41238}, 2))})});
}
// silence 160967
Value f5631(Value c2_41368, Value d_41369) { 
const Value t82761 = c2_41368; needObject(t82761); Value P14_41370 = get(t82761, NM(633), SITE(52443)); Value G16_41371 = get(t82761, NM(425), SITE(52444)); bool v_41372 = equal(get(d_41369, NM(135), SITE(52445)), TX(4380)); Value X_41373 = ({ Value t82762 = get(G16_41371, NM(532), SITE(52446)); add(t82762, Value((equal(get(d_41369, NM(135), SITE(52447)), TX(2585)) ? 0.95 : 0.45))); }); bool hall5_41374 = equal(get(c2_41368, NM(419), SITE(52448)), TX(2886)); double len2_41375 = 7.5; bool mute_41376 = (v_41372 || equal(get(d_41369, NM(135), SITE(52449)), TX(2585)));
return made(SHAPE(906), {Value(len2_41375), Value((mute_41376 ? 0.0 : (len2_41375 - 0.1))), (mute_41376 ? null : listed({Value(0.62)})), (equal(get(d_41369, NM(135), SITE(52453)), TX(4394)) ? listed({Value((num(add(add(Value((num(get(G16_41371, NM(534), SITE(52450))) - 1.1)), X_41373), Value(1.1))) / 2.0)), Value(1.15), Value(1.0)}) : (hall5_41374 ? listed({Value((num(add(add(get(G16_41371, NM(534), SITE(52451)), X_41373), Value(1.2))) / 2.0)), Value(1.15), Value(1.75)}) : listed({Value((num(add(add(get(G16_41371, NM(534), SITE(52452)), X_41373), Value(1.2))) / 2.0)), Value(1.15), Value(1.3)}))), Value(array()), Value(array()), Value(function(w5632, "at", 1, {X_41373, Value(v_41372), d_41369, G16_41371}, 2))});
}
// at 160969
Value w5632(const Call& c) { Globals& G = *now_; (void)c;   const Value X_41373 = c.fn->held_()[0]; const bool v_41372 = truthy(c.fn->held_()[1]); const Value d_41369 = c.fn->held_()[2]; const Value G16_41371 = c.fn->held_()[3];  Value t_41377 = c[0]; 
Value y_41378 = ({ Value t82763 = listed({listed({Value(0.0), X_41373, TX(61)}), listed({Value(1.4), X_41373, (v_41372 ? TX(1110) : TX(926))}), listed({Value(4.6), X_41373, TX(988)})}); f5320(t_41377, TX(2880), t82763, made(SHAPE(183), {Value((-1.0))})); }); Value m3_41379 = ({ Value t82764 = listed({listed({Value(0.0), add(X_41373, Value(0.85)), TX(941)})}); f5320(t_41377, TX(2886), t82764, made(SHAPE(183), {Value((-1.0))})); });
(void)({ const Value t82765 = made(SHAPE(907), {Value(((less(t_41377, Value(3.0), 1) && less(t_41377, Value(5.0), 0)) ? (0.1 + (0.1 * std::sin((num(t_41377) * 4.0)))) : 0.0))}); set(m3_41379, NM(633), t82765, SITE(52454)); t82765; });
if ((equal(get(d_41369, NM(135), SITE(52455)), TX(2585)) || equal(get(d_41369, NM(135), SITE(52456)), TX(4394)))) {
return ({ Obj* t82766 = object(4); t82766->put(NM(2191), null); t82766->put(NM(2189), listed({m3_41379, y_41378})); copyInto(t82766, ({ const Value t82767[] = {d_41369, G16_41371, t_41377, Value(equal(get(d_41369, NM(135), SITE(52457)), TX(4394)))}; call(G.dead_5111, undefined, t82767, uint32_t(4)); })); t82766->put(NM(965), Value(function(w5633, "fx", 2, {d_41369, G16_41371, t_41377}, 2))); Value{t82766}; });
}
return made(SHAPE(908), {null, listed({m3_41379, y_41378}), ({ Obj* t82768 = object(4); t82768->put(NM(1279), Value((v_41372 ? 1.0 : 0.0))); t82768->put(NM(276), Value(!v_41372)); copyInto(t82768, (v_41372 ? Value(object()) : ({ const Value t82769[] = {d_41369}; call(G.lying4_5106, undefined, t82769, uint32_t(1)); }))); t82768->put(NM(2216), Value((v_41372 ? 0.0 : (0.012 * std::sin((num(t_41377) * 34.0)))))); Value{t82768}; }), listed({({ const Value t82770[] = {d_41369, G16_41371, Value(G.CHIN_5104)}; call(G.ghost_5108, undefined, t82770, uint32_t(3)); })}), listed({Value(function(w5634, "", 1, {Value(v_41372), G16_41371, t_41377}, 2))})});
}
// function 161488
Value w5760(const Call& c) { Globals& G = *now_; (void)c;   const double from3_41836 = num(c.fn->held_()[0]);  Value n4_41841 = c[0]; 
return listed({Value(((from3_41836 + 0.02) + (num(n4_41841) * G.NUT2_5144))), (less(n4_41841, Value(4.0), 0) ? TX(4499) : TX(4498))});
}
// function 161660
Value w5806(const Call& c) { (void)c;   const bool engine3_41988 = truthy(c.fn->held_()[0]); const Value G16_41984 = c.fn->held_()[1]; const double down5_41996 = num(c.fn->held_()[2]);  Value p2_42004 = c[0]; 
return (engine3_41988 ? ({ Value t83878 = get(G16_41984, NM(110), SITE(53170)); f1767(p2_42004, t83878, made(SHAPE(835), {Value(0.0)})); }) : ({ const Value t83879 = p2_42004; ({ const Value t83880[] = {Value(0.0), Value(0.0), Value(function(w5807, "", 1, {G16_41984, Value(down5_41996)}, 2)), Value(0.0), get(G16_41984, NM(2179), SITE(53171)), Value(1.0)}; invoke(t83879, NM(431), SITE(53172), t83880, uint32_t(6)); }); }));
}
// swapBelow 161826
Value f5846(Value c2_42146, Value i1_42147, Value i2_42148) { Globals& G = *now_; 
const Value t84120 = c2_42146; needObject(t84120); Value G16_42149 = get(t84120, NM(425), SITE(53307)); Value d_42150 = ({ const Value t84121[] = {G16_42149}; call(G.side6_5148, undefined, t84121, uint32_t(1)); }); double up6_42151 = (equal(get(c2_42146, NM(909), SITE(53308)), TX(2886)) ? 1.62 : 0.0); double F6_42152 = (truthy(up6_42151) ? 0.0 : (-G.DEEP4_4889)); Value X_42153 = get(G16_42149, NM(1915), SITE(53309)); double y02_42154 = (up6_42151 + 0.22); double y12_42155 = (F6_42152 + 0.98); double s2_42156 = ({ const double t84122 = Jsign((num(get(G16_42149, NM(128), SITE(53310))) - num(X_42153))); truthy(t84122) ? t84122 : 1.0; }); Value mx_42157 = add(X_42153, Value((s2_42156 * 0.62))); Value far7_42158 = (less(d_42150, Value(0.0), 1) ? get(G16_42149, NM(532), SITE(53311)) : get(G16_42149, NM(534), SITE(53312))); double away3_42159 = 1.05;
return made(SHAPE(870), {TX(2742), listed({Value(3.75), Value(8.7)}), Value(function(w5847, "view", 1, {X_42153, Value(s2_42156), Value(up6_42151), G16_42149}, 2)), Value(13.0), listed({Value(5.6), Value(13.0)}), Value(1.0), listed({listed({Value(0.8), get(c2_42146, NM(909), SITE(53313)), TX(2742)}), listed({Value(8.7), get(c2_42146, NM(909), SITE(53314)), TX(2750)}), listed({Value(11.3), get(c2_42146, NM(909), SITE(53315)), TX(4084)})}), ({ Arr* t84123 = array(8); t84123->push(listed({Value(0.02), TX(3932)})); t84123->push(listed({Value(0.96), TX(3933), Value(0.0), Value(0.5), Value(2.05)})); t84123->push(listed({Value(2.36), TX(3939), Value(0.0), Value(0.5), Value(3.54)})); t84123->push(listed({Value(3.86), TX(3939), Value(0.0), Value(0.5), Value(4.94)})); spread(t84123, ({ const Value t84124[] = {listed({Value(5.18), Value(5.64), Value(6.1)}), TX(204)}; call(G.cue_4923, undefined, t84124, uint32_t(2)); })); spread(t84123, ({ const Value t84125[] = {({ const Value t84126[] = {Value(6.72), Value(7.9)}; call(G.backs2_4919, undefined, t84126, uint32_t(2)); }), TX(3932)}; call(G.cue_4923, undefined, t84125, uint32_t(2)); })); t84123->push(listed({Value(7.95), TX(3933), Value((-2.0)), Value(0.5), Value(8.44)})); t84123->push(listed({Value(11.4), TX(791)})); Value{t84123}; }), listed({Value(9.7), Value(10.6)}), Value(function(w5848, "at", 1, {c2_42146, d_42150, G16_42149, far7_42158, Value(y02_42154), Value(y12_42155), Value(s2_42156), Value(away3_42159), mx_42157, Value(F6_42152), X_42153, Value(up6_42151), i1_42147, i2_42148}, 0))});
}
// at 164477
Value w5939(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_42548 = c.fn->held_()[0]; const double t1_42550 = num(c.fn->held_()[1]); const double off3_42552 = num(c.fn->held_()[2]); const double up6_42551 = num(c.fn->held_()[3]); const bool first3_42547 = truthy(c.fn->held_()[4]); const Value hx7_42555 = c.fn->held_()[5]; const double h4_42549 = num(c.fn->held_()[6]); const Value shots_42554 = c.fn->held_()[7]; const Value d_42544 = c.fn->held_()[8]; const Value P14_42545 = c.fn->held_()[9];  Value t_42558 = c[0]; 
Value y_42559 = made(SHAPE(921), {TX(2880), a2_42548, Value(1.0), TX(61), t_42558}); Value o_42560 = ({ Value t84852 = listed({listed({Value(0.0), add(a2_42548, Value(0.86)), TX(61)}), listed({Value((t1_42550 + 1.1)), add(a2_42548, Value(0.86)), TX(974)}), listed({Value((off3_42552 + 0.5)), add(a2_42548, Value(0.86)), TX(61)})}); f5320(t_42558, TX(4424), t84852, made(SHAPE(183), {Value((-1.0))})); }); Value f3_42561 = made(SHAPE(1020), {TX(4429), add(a2_42548, Value(1.36)), Value((-1.0)), TX(620), TX(624), t_42558}); Value u_42562 = ({ const Value t84853[] = {t_42558, Value(t1_42550), Value((t1_42550 + 0.9))}; call(G.S35_5253, undefined, t84853, uint32_t(3)); }); double w_42563 = ({ Value t84856 = ({ const Value t84854[] = {t_42558, Value(up6_42551), Value((up6_42551 + 0.6))}; call(G.S35_5253, undefined, t84854, uint32_t(3)); }); (num(t84856) * (1.0 - num(({ const Value t84855[] = {t_42558, Value((off3_42552 + 0.9)), Value((off3_42552 + 1.5))}; call(G.S35_5253, undefined, t84855, uint32_t(3)); })))); }); Value Y_42564 = ({ const Value t84857[] = {Value(0.98), Value((first3_42547 ? 1.62 : 1.66)), Value(w_42563)}; call(G.mix31_5250, undefined, t84857, uint32_t(3)); }); Value X_42565 = ({ const Value t84858[] = {Value((num(add(a2_42548, Value(0.86))) - 0.42)), Value((num(hx7_42555) - (0.1 * w_42563))), u_42562}; call(G.mix31_5250, undefined, t84858, uint32_t(3)); });
if (less(t_42558, Value((t1_42550 + 1.0)), 0)) {
(void)({ Value t84859 = add(X_42565, Value(0.06)); f5321(o_42560, t84859, Value(1.02), made(SHAPE(856), {Value(1.0)})); });
}
if (less(t_42558, Value((t1_42550 - 0.3)), 1)) {
(void)({ double t84860 = (num(X_42565) - 0.05); Value t84861 = add(Y_42564, Value(0.06)); f5321(y_42559, Value(t84860), t84861, made(SHAPE(856), {Value(1.0)})); });
}
if (less(t_42558, Value((off3_42552 + 0.5)), 1)) {
(void)({ const Value t84863 = ({ Obj* t84862 = object(2); copyInto(t84862, get(y_42559, NM(633), SITE(53865))); t84862->put(NM(604), Value(0.35)); Value{t84862}; }); set(y_42559, NM(633), t84863, SITE(53866)); t84863; });
}
if (less(t_42558, Value((off3_42552 + 1.4)), 1)) {
(void)({ const Value t84864 = TX(61); set(y_42559, NM(113), t84864, SITE(53867)); t84864; });
}
double v_42566 = (num(t_42558) - off3_42552); Value lx2_42567 = add(X_42565, Value((0.5 * num(({ const Value t84865[] = {Value(v_42566), Value(0.0), Value(0.9)}; call(G.clamp44_5249, undefined, t84865, uint32_t(3)); }))))); double g_42568 = Jmax(0.0, v_42566); Value y02_42569 = add(Y_42564, Value((0.86 * h4_42549))); Value lit6_42570 = ({ const Value t84866 = shots_42554; ({ const Value t84867[] = {Value(function(w5940, "", 1, {t_42558}, 2))}; invoke(t84866, NM(55), SITE(53868), t84867, uint32_t(1)); }); }); double fall3_42571 = (num(y02_42569) - ((4.9 * g_42568) * g_42568)); double land_42572 = std::sqrt((num(y02_42569) / 4.9)); double ly2_42573 = ((g_42568 < land_42572) ? fall3_42571 : Jmax(0.02, (0.16 * std::sin((num(({ const Value t84868[] = {Value(((g_42568 - land_42572) / 0.34))}; call(G.clamp44_5249, undefined, t84868, uint32_t(1)); })) * M_PI))))); bool open11_42574 = less(t_42558, Value(off3_42552), 1);
return made(SHAPE(1021), {made(SHAPE(831), {Value(false)}), made(SHAPE(1022), {lit6_42570}), ({ Arr* t84869 = array(4); spread(t84869, (first3_42547 ? Value(array()) : listed({made(SHAPE(1011), {TX(2886), Value((num(a2_42548) - 0.5)), Value(1.0), (less(t_42558, Value((off3_42552 + 0.6)), 0) ? TX(974) : TX(941)), t_42558, Value(1.0)}), made(SHAPE(1011), {TX(2884), add(a2_42548, Value(0.42)), Value(1.0), (less(t_42558, Value((off3_42552 + 0.4)), 0) ? TX(791) : TX(988)), t_42558, Value(1.0)})}))); t84869->push(f3_42561); t84869->push(o_42560); t84869->push(y_42559); Value{t84869}; }), made(SHAPE(1019), {get(d_42544, NM(2051), SITE(53869)), Value((first3_42547 ? 0.0 : (less(t_42558, Value(5.0), 0) ? 1.0 : 0.4)))}), listed({Value(function(w5941, "", 1, {X_42565, Y_42564, Value(h4_42549), Value(open11_42574), Value(first3_42547), Value(g_42568), Value(land_42572), Value(ly2_42573), t_42558, P14_42545}, 2))}), Value(function(w5945, "fx", 2, {t_42558, shots_42554}, 2))});
}
// live 170283
Value w6000(const Call& c) { (void)c;   const double held5_42832 = num(c.fn->held_()[0]);  Value p_42838 = c[0]; Value t_42839 = c[1]; Value q2_42840 = c[2]; 
(void)({ const Value t85456 = p_42838; ({ const Value t85457[] = {Value(4.45), Value(0.12), Value(function(w6001, "", 1, {}, 2)), Value((truthy(held5_42832) ? (-0.05) : 0.34))}; invoke(t85456, NM(431), SITE(54329), t85457, uint32_t(4)); }); });
(void)({ const Value t85458 = q2_42840; ({ const Value t85459[] = {p_42838, t_42839, TX(2960), Value(2.55), (truthy(held5_42832) ? made(SHAPE(1038), {TX(60), Value(1.0)}) : made(SHAPE(1039), {TX(629), TX(629), Value(1.0)}))}; invoke(t85458, NM(1976), SITE(54330), t85459, uint32_t(5)); }); });
return undefined;
}
// applyCar 172528
Value f6015(Value load_42881) { Globals& G = *now_; if (missing(load_42881)) load_42881 = Value(true); 
(void)f6009();
(void)call(G.mineNow_5596, undefined, nullptr, uint32_t(0));
if (truthy(load_42881)) {
(void)f6072();
}
Value car3_42882 = ({ Value t85575 = G.S36_5579; ({ const Value t85574 = ({ Value t85573 = get(G.S36_5579, NM(110), SITE(54416)); f6012(t85573, get(G.S36_5579, NM(1019), SITE(54417))); }); set(t85575, NM(930), t85574, SITE(54418)); t85574; }); });
(void)({ Value t85579 = G.S36_5579; ({ const Value t85578 = ({ const Value t85576 = G.BIKE_5664; ({ const Value t85577[] = {get(G.S36_5579, NM(110), SITE(54419))}; invoke(t85576, NM(277), SITE(54420), t85577, uint32_t(1)); }); }); set(t85579, NM(1747), t85578, SITE(54421)); t85578; }); });
if (!truthy(get(G.S36_5579, NM(1783), SITE(54422)))) {
(void)({ const Value t85580 = G.store4_4336; ({ const Value t85581[] = {TX(2525), get(G.S36_5579, NM(110), SITE(54423))}; invoke(t85580, NM(179), SITE(54424), t85581, uint32_t(2)); }); });
}
(void)({ const Value t85582 = G.U_21; ({ const Value t85583[] = {get(get(G.S36_5579, NM(1034), SITE(54425)), NM(865), SITE(54426)), ({ Value t85584 = G.cars5_5557; element(t85584, get(G.S36_5579, NM(110), SITE(54427))); })}; invoke(t85582, NM(179), SITE(54428), t85583, uint32_t(2)); }); });
(void)({ Value t85586 = G.mini_5567; ({ const Value t85585 = call(G.sideWant_5767, undefined, nullptr, uint32_t(0)); set(t85586, NM(2313), t85585, SITE(54429)); t85585; }); });
for (Walk t85587(listed({G.tach_5565, G.mini_5567, G.chan_5566, G.traces_5568, G.cyl_5569})); t85587.next();) { Value g_42883 = t85587.now();
(void)({ const Value t85588 = g_42883; ({ const Value t85589[] = {car3_42882, get(get(car3_42882, NM(2116), SITE(54430)), NM(1845), SITE(54431))}; invoke(t85588, NM(2314), SITE(54432), t85589, uint32_t(2)); }); });
}
(void)({ Value t85591 = G.chan_5566; ({ const Value t85590 = (truthy(get(get(G.mini_5567, NM(77), SITE(54434)), NM(4), SITE(54435))) ? get(G.mini_5567, NM(442), SITE(54433)) : null); set(t85591, NM(2315), t85590, SITE(54436)); t85590; }); });
(void)({ const Value t85592 = G.curve6_5570; ({ const Value t85593[] = {car3_42882, get(car3_42882, NM(1922), SITE(54437)), get(car3_42882, NM(2311), SITE(54438))}; invoke(t85592, NM(179), SITE(54439), t85593, uint32_t(3)); }); });
(void)({ const Value t85594 = G.strip4_5571; ({ const Value t85595[] = {get(G.S36_5579, NM(110), SITE(54440)), car3_42882, get(car3_42882, NM(1432), SITE(54441))}; invoke(t85594, NM(2314), SITE(54442), t85595, uint32_t(3)); }); });
(void)({ const Value t85596 = G.stage_5572; ({ const Value t85597[] = {get(G.S36_5579, NM(110), SITE(54443)), car3_42882}; invoke(t85596, NM(2314), SITE(54444), t85597, uint32_t(2)); }); });
(void)({ Value t85600 = ({ const Value t85598[] = {TX(4741)}; call(G.__5552, undefined, t85598, uint32_t(1)); }); ({ const Value t85599 = get(car3_42882, NM(64), SITE(54445)); set(t85600, NM(2316), t85599, SITE(54446)); t85599; }); });
(void)({ Value t85605 = ({ const Value t85603[] = {TX(4742)}; call(G.__5552, undefined, t85603, uint32_t(1)); }); ({ const Value t85604 = (truthy(({ const Value t85602 = get(G.S36_5579, NM(1783), SITE(54451)); !truthy(t85602) ? t85602 : Value(!truthy(get(get(G.S36_5579, NM(1783), SITE(54452)), NM(1964), SITE(54453)))); })) ? ({ const Value t85601 = G.runs4_5831; invoke(t85601, NM(1938), SITE(54447), nullptr, uint32_t(0)); }) : ((equal(get(G.S36_5579, NM(1019), SITE(54449)), TX(2787)) || equal(get(G.S36_5579, NM(1019), SITE(54450)), TX(38))) ? TX(2) : get(car3_42882, NM(1831), SITE(54448)))); set(t85605, NM(2316), t85604, SITE(54454)); t85604; }); });
(void)({ const Value t85606 = get(G.body2_5553, NM(18), SITE(54455)); ({ const Value t85607[] = {TX(4743), Value(!!truthy(get(G.S36_5579, NM(1783), SITE(54456))))}; invoke(t85606, NM(19), SITE(54457), t85607, uint32_t(2)); }); });
(void)({ const Value t85608 = get(G.body2_5553, NM(18), SITE(54458)); ({ const Value t85609[] = {TX(4744), Value(!truthy(get(get(G.S36_5579, NM(1034), SITE(54459)), NM(64), SITE(54460))))}; invoke(t85608, NM(19), SITE(54461), t85609, uint32_t(2)); }); });
if (({ Value t85610 = G.wasCar_5769; !equal(t85610, get(G.S36_5579, NM(110), SITE(54462))); })) {
{
if (less(G.wasCar_5769, Value(0.0), 3)) {
(void)call(G.showName_5770, undefined, nullptr, uint32_t(0));
}
(void)(G.wasCar_5769 = get(G.S36_5579, NM(110), SITE(54463)));
}
}
if ((!equal(get(G.S36_5579, NM(1019), SITE(54464)), TX(2787)) && G.handSelf_5670)) {
{
(void)(G.handSelf_5670 = false);
(void)({ const Value t85611[] = {Value(false)}; call(G.hand6_5671, undefined, t85611, uint32_t(1)); });
}
}
if (truthy(load_42881)) {
{
(void)f6017(car3_42882);
(void)call(G.parkIt_5686, undefined, nullptr, uint32_t(0));
}
} else {
{
(void)({ const Value t85612 = G.host3_5560; ({ const Value t85613[] = {TX(3094), made(SHAPE(1049), {get(get(car3_42882, NM(2116), SITE(54465)), NM(750), SITE(54466)), get(get(car3_42882, NM(2116), SITE(54467)), NM(299), SITE(54468))})}; invoke(t85612, NM(2317), SITE(54469), t85613, uint32_t(2)); }); });
(void)({ const Value t85614 = G.host3_5560; ({ const Value t85615[] = {TX(4745), made(SHAPE(1050), {get(car3_42882, NM(2116), SITE(54470)), get(car3_42882, NM(2305), SITE(54471))})}; invoke(t85614, NM(2317), SITE(54472), t85615, uint32_t(2)); }); });
}
}
(void)f6023();
(void)f6031();
(void)f6062();
return undefined;
}
Value w6015(const Call& c) { (void)c;  return Value(f6015(c[0])); }
// dynoGrid 113
Value w6128(const Call& c) { (void)c;     Value idle5_43208 = c[0]; Value redline_43209 = c[1]; Value t87434 = c[2]; if (t87434.undef()) t87434 = Value(1.0); Value limiter_43210 = t87434; Value t87435 = c[3]; if (t87435.undef()) t87435 = Value(22.0); Value n3_43211 = t87435; 
double a2_43212 = ({ double t87436 = (num(idle5_43208) * 1.3); Jmax(t87436, (num(redline_43209) * 0.2)); }); double b_43213 = (num(redline_43209) * Jmax(1.0, Jmin(num(limiter_43210), 1.2)));
return ({ const Value t87437 = global(NM(154), SITE(56531)); ({ const Value t87438[] = {made(SHAPE(11), {n3_43211}), Value(function(w6129, "", 2, {Value(a2_43212), Value(b_43213), n3_43211}, 2))}; invoke(t87437, NM(100), SITE(56532), t87438, uint32_t(2)); }); });
}
// function 519
Value w6170(const Call& c) { (void)c;     Value c2_43331 = c[0]; 
return made(SHAPE(570), {c2_43331});
}
// flank 650
Value w6186(const Call& c) { Globals& G = *now_; (void)c;     Value w_43390 = c[0]; 
return (truthy(get(G.HUD_63, NM(218), SITE(57102))) ? Value(0.0) : (truthy(call(G.roomy_65, undefined, nullptr, uint32_t(0))) ? call(G.slim_67, undefined, nullptr, uint32_t(0)) : (truthy(get(G.upright_59, NM(2366), SITE(57101))) ? ({ const Value t87981[] = {Value((num(w_43390) * 0.185)), Value(60.0), Value(84.0)}; call(G.clamp_34, undefined, t87981, uint32_t(3)); }) : (truthy(({ const Value t87983 = get(G.low_60, NM(2366), SITE(57100)); !truthy(t87983) ? t87983 : call(G.there_61, undefined, nullptr, uint32_t(0)); })) ? ({ const Value t87982[] = {Value((num(w_43390) * 0.2)), Value(52.0), Value(62.0)}; call(G.clamp_34, undefined, t87982, uint32_t(3)); }) : Value(0.0)))));
}
// wide4 711
Value f6204(Value v_43440, Value dec_43436, double dot3_43433, double minus_43434, double n3_43432) { Globals& G = *now_; 
Value s2_43441 = ({ const Value t88090[] = {v_43440, dec_43436}; call(G.fix_32, undefined, t88090, uint32_t(2)); });
return ({ const Value t88092 = ({ Arr* t88091 = array(1); spread(t88091, s2_43441); Value{t88091}; }); ({ const Value t88093[] = {Value(function(w6205, "", 2, {Value(dot3_43433), Value(minus_43434), Value(n3_43432)}, 2)), Value(0.0)}; invoke(t88092, NM(498), SITE(57206), t88093, uint32_t(2)); }); });
}
// function 2262
Value w6352(const Call& c) { (void)c;   const Value p_44365 = c.fn->held_()[0];  const Value t90366 = listOf(c[0]); Value c2_44381 = element(t90366, 0.0); Value on13_44382 = element(t90366, 1.0); Value i_44383 = c[1]; 
return ({ const Value t90367 = p_44365; ({ const Value t90368[] = {Value(((-8.0) + (num(i_44383) * 8.0))), Value(34.0), Value(2.8), (truthy(on13_44382) ? c2_44381 : TX(210))}; invoke(t90367, NM(231), SITE(58683), t90368, uint32_t(4)); }); });
}
// live 2376
Value w6360(const Call& c) { (void)c; Value self = c.self;  const Value clk2_43684 = c.fn->held_()[0]; const Value clamp52_43686 = c.fn->held_()[1]; const Value fuel2_43690 = c.fn->held_()[2]; const Value SOFT8_43702 = c.fn->held_()[3]; const Value U2_43695 = c.fn->held_()[4];  Value p_44440 = c[0]; Value S37_44441 = c[1]; Value D9_44442 = c[2]; Value v_44443 = c[3]; 
Value t_44444 = get(v_44443, NM(122), SITE(58758)); Value O2_44445 = TX(5584); const Value t90503 = listOf(get(self, NM(171), SITE(58759))); Value l_44446 = element(t90503, 0.0); Value m3_44447 = element(t90503, 1.0); Value q2_44448 = element(t90503, 2.0); const Value t90504 = listOf(get(self, NM(90), SITE(58760))); Value a2_44449 = element(t90504, 0.0); Value b_44450 = element(t90504, 1.0); Value r_44451 = element(t90504, 2.0);
(void)({ const Value t90510 = listed({listed({TX(5473), ({ const Value t90505 = get(v_44443, NM(101), SITE(58761)); !truthy(t90505) ? t90505 : Value(!truthy(get(t_44444, NM(2321), SITE(58762)))); })}), listed({TX(5473), ({ const Value t90508 = ({ const Value t90506 = get(v_44443, NM(101), SITE(58763)); !truthy(t90506) ? t90506 : get(t_44444, NM(2321), SITE(58764)); }); !truthy(t90508) ? t90508 : Value(less(({ const Value t90507 = get(t_44444, NM(2480), SITE(58765)); truthy(t90507) ? t90507 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5198), ({ const Value t90509 = get(v_44443, NM(101), SITE(58766)); !truthy(t90509) ? t90509 : Value(!!truthy(get(t_44444, NM(2521), SITE(58767)))); })})}); ({ const Value t90511[] = {Value(function(w6361, "", 2, {p_44440, l_44446, m3_44447}, 2))}; invoke(t90510, NM(21), SITE(58768), t90511, uint32_t(1)); }); });
(void)({ Value t90512 = get(v_44443, NM(899), SITE(58769)); double t90513 = (num(a2_44449) - 1.0); f6254(p_44440, t90512, Value(t90513), add(b_44450, Value(18.0)), 9.0, 3.0, undefined, undefined, SOFT8_43702); });
(void)({ Value t90516 = get(v_44443, NM(35), SITE(58770)); f6254(p_44440, t90516, Value(0.0), Value(21.0), 14.0, 1.0, ({ const Value t90514 = v_44443; ({ const Value t90515[] = {TX(5156), TX(5585)}; invoke(t90514, NM(239), SITE(58771), t90515, uint32_t(2)); }); }), undefined, SOFT8_43702); });
(void)({ const Value t90517 = p_44440; ({ const Value t90518[] = {l_44446, m3_44447, ({ const Value t90519[] = {Value((218.0 - (76.0 * num(({ const Value t90520[] = {({ const Value t90521[] = {t_44444, D9_44442}; call(fuel2_43690, undefined, t90521, uint32_t(2)); }), Value((-0.02)), Value(1.02)}; call(clamp52_43686, undefined, t90520, uint32_t(3)); })))))}; call(clk2_43684, undefined, t90519, uint32_t(1)); }), TX(5178), Value((num(q2_44448) - 5.0)), Value(3.4), O2_44445, Value(10.0)}; invoke(t90517, NM(552), SITE(58772), t90518, uint32_t(8)); }); });
(void)({ const Value t90522 = p_44440; ({ const Value t90523[] = {l_44446, m3_44447, Value(6.4), TX(5586)}; invoke(t90522, NM(231), SITE(58773), t90523, uint32_t(4)); }); });
(void)({ const Value t90524 = p_44440; ({ const Value t90525[] = {l_44446, m3_44447, Value(6.4), Value(0.8), TX(5587)}; invoke(t90524, NM(47), SITE(58774), t90525, uint32_t(5)); }); });
for (Walk t90526(listed({listed({a2_44449, b_44450, ({ const Value t90528[] = {Value(((-162.0) + (290.0 * num(f6259(v_44443, Value(200.0), clamp52_43686, U2_43695)))))}; call(clk2_43684, undefined, t90528, uint32_t(1)); }), Value((num(r_44451) - 5.0))}), listed({Value(0.0), Value((-4.0)), ({ const Value t90529 = p_44440; ({ const Value t90530[] = {S37_44441, get(v_44443, NM(0), SITE(58775))}; invoke(t90529, NM(1385), SITE(58776), t90530, uint32_t(2)); }); }), Value(66.0)})})); t90526.next();) { const Value t90527 = listOf(t90526.now()); Value X_44455 = element(t90527, 0.0); Value y_44456 = element(t90527, 1.0); Value w_44457 = element(t90527, 2.0); Value n3_44458 = element(t90527, 3.0);
{
(void)({ const Value t90531 = p_44440; ({ const Value t90532[] = {X_44455, y_44456, w_44457, TX(5178), n3_44458, Value(4.6), O2_44445, Value(16.0)}; invoke(t90531, NM(552), SITE(58777), t90532, uint32_t(8)); }); });
(void)({ const Value t90533 = p_44440; ({ const Value t90534[] = {X_44455, y_44456, Value(8.4), TX(5586)}; invoke(t90533, NM(231), SITE(58778), t90534, uint32_t(4)); }); });
(void)({ const Value t90535 = p_44440; ({ const Value t90536[] = {X_44455, y_44456, Value(8.4), Value(1.0), TX(5587)}; invoke(t90535, NM(47), SITE(58779), t90536, uint32_t(5)); }); });
}
}
return undefined;
}
// bowl 4463
Value w6526(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value px3_45520 = c[0]; Value py2_45521 = c[1]; Value r_45522 = c[2]; Value c0_45523 = c[3]; Value c1_45524 = c[4]; 
Value h4_45525 = ({ const Value t92671[] = {c0_45523}; call(G.hue_109, undefined, t92671, uint32_t(1)); });
if ((less(get(h4_45525, NM(183), SITE(60084)), Value(0.5), 0) && !truthy(({ const Value t92674 = ({ const Value t92673 = ({ const Value t92672 = get(self, NM(181), SITE(60085)); !truthy(t92672) ? t92672 : Value(less(get(h4_45525, NM(77), SITE(60086)), Value(0.5), 1)); }); !truthy(t92673) ? t92673 : Value(less(get(h4_45525, NM(183), SITE(60087)), Value(0.1), 1)); }); !truthy(t92674) ? t92674 : Value(less(r_45522, Value(20.0), 1)); })))) {
return undefined;
}
(void)({ const Value t92677 = ({ const Value t92676 = self; Value t92675 = get(t92676, NM(32), SITE(60088)); if (!truthy(t92675)) { t92675 = Value(array()); set(t92676, NM(32), t92675, SITE(60089)); } t92675; }); ({ const Value t92678[] = {listed({px3_45520, py2_45521, r_45522})}; invoke(t92677, NM(2), SITE(60090), t92678, uint32_t(1)); }); });
(void)({ const bool t92679 = true; set(self, NM(2537), Value(t92679), SITE(60091)); t92679; });
Value n3_45526 = ({ const Value t92683 = get(self, NM(181), SITE(60092)); truthy(t92683) ? t92683 : ({ const Value t92680[] = {({ const Value t92681[] = {c0_45523, ({ const Value t92682 = get(self, NM(115), SITE(60093)); truthy(t92682) ? t92682 : TX(5782); }), Value((less(get(h4_45525, NM(77), SITE(60094)), Value(0.4), 1) ? 0.0 : 0.5))}; call(G.toward_112, undefined, t92681, uint32_t(3)); }), TX(1492), Value(0.2)}; call(G.toward_112, undefined, t92680, uint32_t(3)); }); });
(void)({ const Value t92684[] = {px3_45520, py2_45521, r_45522, n3_45526, ({ const Value t92685[] = {n3_45526, TX(1492), Value(0.17)}; call(G.toward_112, undefined, t92685, uint32_t(3)); })}; call(superGet(HOMECLASS, NM(683), false, self), self, t92684, uint32_t(5)); });
(void)({ const bool t92686 = false; set(self, NM(2537), Value(t92686), SITE(60095)); t92686; });
return undefined;
}
// back 4646
Value w6549(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_45590 = c[0]; Value S37_45591 = c[1]; 
Value H6_45592 = row({-144.0, 22.0, -104.0, -84.0, -62.0, -100.0, 62.0, -100.0, 104.0, -84.0, 144.0, 22.0, 122.0, 100.0, -122.0, 100.0});
(void)({ const Value t92927 = p_45590; ({ const Value t92928[] = {H6_45592, Value(5.0), TX(5568), TX(5835), Value(1.6)}; invoke(t92927, NM(278), SITE(60250), t92928, uint32_t(5)); }); });
(void)({ const Value t92929 = p_45590; ({ const Value t92930[] = {({ const Value t92931 = H6_45592; ({ const Value t92932[] = {Value(function(w6550, "", 2, {}, 2))}; invoke(t92931, NM(16), SITE(60251), t92932, uint32_t(1)); }); }), Value(4.0), ({ const Value t92933 = p_45590; ({ const Value t92934[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(5836), TX(3779)}; invoke(t92933, NM(1062), SITE(60252), t92934, uint32_t(6)); }); })}; invoke(t92929, NM(278), SITE(60253), t92930, uint32_t(3)); }); });
(void)({ const Value t92935 = self; ({ const Value t92936[] = {p_45590, S37_45591, Value(function(w6551, "", 2, {S37_45591}, 2))}; invoke(t92935, NM(941), SITE(60254), t92936, uint32_t(3)); }); });
(void)({ const Value t92937 = p_45590; ({ const Value t92938[] = {S37_45591, Value(91.0), Value(12.5), TX(5837), made(SHAPE(1112), {({ Obj* t92939 = object(2); copyInto(t92939, G.SQUARE_129); t92939->put(NM(2484), Value(0.16)); Value{t92939}; }), TX(5838)})}; invoke(t92937, NM(2509), SITE(60255), t92938, uint32_t(5)); }); });
(void)({ const Value t92940 = p_45590; ({ const Value t92941[] = {row({-124.0, 63.0, -44.0, 63.0, -36.0, 57.0, 36.0, 57.0, 44.0, 63.0, 124.0, 63.0, 110.0, 93.0, -110.0, 93.0}), Value(2.0), TX(5839)}; invoke(t92940, NM(278), SITE(60256), t92941, uint32_t(3)); }); });
(void)({ const Value t92942 = p_45590; ({ const Value t92943[] = {add(TX(5840), get(S37_45591, NM(2510), SITE(60257))), Value(0.0), Value(45.5), Value(7.5), TX(4163), made(SHAPE(1062), {Value(1.0)})}; invoke(t92942, NM(596), SITE(60258), t92943, uint32_t(6)); }); });
(void)({ const Value t92944 = p_45590; ({ const Value t92945[] = {TX(5249), Value((-100.0)), Value(71.0), Value(7.0), TX(5841), made(SHAPE(1157), {Value(700.0), Value(1.0), Value(4.6)})}; invoke(t92944, NM(596), SITE(60259), t92945, uint32_t(6)); }); });
return undefined;
}
// function 6213
Value w6695(const Call& c) { (void)c;   const Value p_46289 = c.fn->held_()[0]; const Value f3_46293 = c.fn->held_()[1];  Value i_46296 = c[0]; Value q2_46297 = c[1]; 
return ({ const Value t95275 = p_46289; ({ const Value t95276[] = {Value((78.0 + (num(i_46296) * 7.8))), Value(6.0), Value(6.0), Value(13.0), (less(q2_46297, f3_46293, 0) ? TX(6276) : TX(6270))}; invoke(t95275, NM(214), SITE(61748), t95276, uint32_t(5)); }); });
}
// blend 6898
Value w6758(const Call& c) { Globals& G = *now_; (void)c;     Value a2_46643 = c[0]; Value b_46644 = c[1]; Value f3_46645 = c[2]; 
if (((equal(a2_46643, b_46644) || !truthy(a2_46643)) || !truthy(b_46644))) {
return ({ const Value t96180 = a2_46643; truthy(t96180) ? t96180 : b_46644; });
}
Value p_46646 = ({ const Value t96181[] = {a2_46643}; call(G.parts_155, undefined, t96181, uint32_t(1)); }); Value q2_46647 = ({ const Value t96182[] = {b_46644}; call(G.parts_155, undefined, t96182, uint32_t(1)); });
return (less(f3_46645, Value(0.996), 3) ? b_46644 : ({ const Value t96183[] = {({ const Value t96184 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t96185[] = {Value(function(w6759, "", 1, {p_46646, q2_46647, f3_46645}, 2))}; invoke(t96184, NM(16), SITE(62631), t96185, uint32_t(1)); }); }), ({ const Value t96186[] = {element(p_46646, 3.0), element(q2_46647, 3.0), f3_46645}; call(G.mix2_149, undefined, t96186, uint32_t(3)); })}; call(G.css_153, undefined, t96183, uint32_t(2)); }));
}
// a2 7269
Value f6801(double f3_46826) { Globals& G = *now_; 
return ({ const Value t96456[] = {({ const Value t96457[] = {Value((-140.0)), Value(140.0), ({ const Value t96458[] = {Value(f3_46826)}; call(G.clamp3_148, undefined, t96458, uint32_t(1)); })}; call(G.mix2_149, undefined, t96457, uint32_t(3)); })}; call(G.rad_150, undefined, t96456, uint32_t(1)); });
}
// size2 7728
double f6864(Value s2_47089, Value far7_47068, Value c2_47043, Box* h4_47065) { 
return ({ double t97097 = (({ double t97096 = (num(lengthOf(s2_47089, SITE(63465))) * num(far7_47068)); (t97096 - num(({ const Value t97095 = get(get(c2_47043, NM(121), SITE(63466)), NM(303), SITE(63467)); !t97095.none() ? t97095 : Value(0.24); }))); }) + 0.1); (t97097 * num(h4_47065->v)); });
}
// function 7985
Value w6887(const Call& c) { (void)c;     Value p_47258 = c[0]; Value q2_47259 = c[1]; 
return Value((num(p_47258) - num(q2_47259)));
}
// vent 9593
Value w7047(const Call& c) { Globals& G = *now_; (void)c;     Value l_47976 = c[0]; 
Value was_47977 = G.list_342;
(void)(G.list_342 = l_47976);
(void)(G.last_343 = null);
return was_47977;
}
// mat5 12621
Value f7235(Value q2_48946, Value a2_48947, Value base10_48943, Value made4_48944, Value mixc16_48941, Value K_48936, Value T4_48937, Value L3_48939, Value css12_48940, Value v_48942, Value c2_48938) { Globals& G = *now_; 
if (!truthy(get(q2_48946, NM(891), SITE(66621)))) {
return ({ const Value t101188[] = {q2_48946, a2_48947}; call(base10_48943, undefined, t101188, uint32_t(2)); });
}
Value key7_48948 = ({ const Value t101189 = q2_48946; invoke(t101189, NM(17), SITE(66622), nullptr, uint32_t(0)); });
Box* g_48949 = box(({ const Value t101190 = made4_48944; ({ const Value t101191[] = {key7_48948}; invoke(t101190, NM(176), SITE(66623), t101191, uint32_t(1)); }); }));
if (!truthy(g_48949->v)) {
{
double k_48950 = ({ Value t101192 = element(q2_48946, 0.0); (num(t101192) / num(element(G.STONE_509, 0.0))); }); Value b_48951 = ({ const Value t101193[] = {({ const Value t101194 = K_48936; ({ const Value t101195[] = {get(T4_48937, NM(108), SITE(66624)), ({ const Value t101196 = L3_48939; ({ const Value t101197[] = {q2_48946}; invoke(t101196, NM(267), SITE(66625), t101197, uint32_t(1)); }); })}; invoke(t101194, NM(284), SITE(66626), t101195, uint32_t(2)); }); }), get(L3_48939, NM(78), SITE(66627)), Value((0.5 * (1.0 - num(get(L3_48939, NM(263), SITE(66628))))))}; call(mixc16_48941, undefined, t101193, uint32_t(3)); });
(void)(g_48949->v = ({ const Value t101198 = c2_48938; ({ const Value t101199[] = {Value(0.0), get(T4_48937, NM(8), SITE(66629)), Value(0.0), Value(({ Value t101200 = get(T4_48937, NM(8), SITE(66630)); (num(t101200) - (160.0 * num(get(T4_48937, NM(235), SITE(66631))))); }))}; invoke(t101198, NM(265), SITE(66632), t101199, uint32_t(4)); }); }));
(void)f7236(0.0, 0.86, listed({Value(236.0), Value(196.0), Value(128.0)}), g_48949, css12_48940, mixc16_48941, b_48951, k_48950, v_48942);
(void)f7236(0.16, 0.66, listed({Value(224.0), Value(190.0), Value(130.0)}), g_48949, css12_48940, mixc16_48941, b_48951, k_48950, v_48942);
(void)f7236(0.3, 0.5, listed({Value(206.0), Value(184.0), Value(138.0)}), g_48949, css12_48940, mixc16_48941, b_48951, k_48950, v_48942);
(void)f7236(0.42, 0.62, listed({Value(204.0), Value(192.0), Value(152.0)}), g_48949, css12_48940, mixc16_48941, b_48951, k_48950, v_48942);
(void)f7236(0.62, 0.56, listed({Value(196.0), Value(188.0), Value(152.0)}), g_48949, css12_48940, mixc16_48941, b_48951, k_48950, v_48942);
(void)f7236(1.0, 0.34, listed({Value(170.0), Value(168.0), Value(142.0)}), g_48949, css12_48940, mixc16_48941, b_48951, k_48950, v_48942);
(void)({ const Value t101201 = made4_48944; ({ const Value t101202[] = {key7_48948, g_48949->v}; invoke(t101201, NM(179), SITE(66633), t101202, uint32_t(2)); }); });
}
}
return g_48949->v;
}
Value w7235(const Call& c) { (void)c; const Value base10_48943 = c.fn->held_()[0]; const Value made4_48944 = c.fn->held_()[1]; const Value mixc16_48941 = c.fn->held_()[2]; const Value K_48936 = c.fn->held_()[3]; const Value T4_48937 = c.fn->held_()[4]; const Value L3_48939 = c.fn->held_()[5]; const Value css12_48940 = c.fn->held_()[6]; const Value v_48942 = c.fn->held_()[7]; const Value c2_48938 = c.fn->held_()[8]; return Value(f7235(c[0], c[1], base10_48943, made4_48944, mixc16_48941, K_48936, T4_48937, L3_48939, css12_48940, v_48942, c2_48938)); }
// over2 12780
Value w7247(const Call& c) { (void)c;     Value first3_48995 = c[0]; 
return Value(function(w7248, "", 9, {first3_48995}, 2));
}
// domview 12840
Value w7263(const Call& c) { (void)c;     Value K_49050 = c[0]; Value i_49051 = c[1]; Value T4_49052 = c[2]; 
Value P14_49053 = f126(K_49050, T4_49052, made(SHAPE(927), {Value((-72.0))}));
(void)({ const Value t101416 = P14_49053; ({ const Value t101417[] = {Value((-30.0)), Value((-3.0)), Value(210.0), Value(9.0), listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t101416, NM(82), SITE(66792), t101417, uint32_t(5)); }); });
(void)({ Value t101421 = ({ Obj* t101418 = object(3); copyInto(t101418, T4_49052); t101418->put(NM(83), Value(({ Value t101419 = get(T4_49052, NM(83), SITE(66793)); (num(t101419) - (72.0 * num(get(T4_49052, NM(235), SITE(66794))))); }))); t101418->put(NM(8), Value(({ Value t101420 = get(T4_49052, NM(8), SITE(66795)); (num(t101420) - (6.0 * num(get(T4_49052, NM(235), SITE(66796))))); }))); Value{t101418}; }); f220(K_49050, t101421, get(i_49051, NM(106), SITE(66797))); });
return undefined;
}
// high4 13937
double f7342(double u_49624, Value i_49616) { Globals& G = *now_; 
return ((50.0 * Jpow(std::cos(((Jmin(1.0, std::fabs(u_49624)) * M_PI) / 2.0)), 1.5)) + ((5.0 * num(({ const Value t102915[] = {get(i_49616, NM(106), SITE(67818)), Value(4.0), Value((u_49624 * 5.0))}; call(G.noise_225, undefined, t102915, uint32_t(3)); }))) * (1.0 - (u_49624 * u_49624))));
}
// lignite 16483
Value w7494(const Call& c) { Globals& G = *now_; (void)c;     Value X_50851 = c[0]; Value z_50852 = c[1]; Value base10_50853 = c[2]; Value k_50854 = c[3]; Value sd_50855 = c[4]; 
Value P14_50856 = ({ const Value t106824[] = {sd_50855, X_50851}; call(G.pit_586, undefined, t106824, uint32_t(2)); }); Value R3_50857 = ({ const Value t106825[] = {sd_50855, add(Value(1430.0), k_50854), Value((num(X_50851) / ((num(z_50852) * 0.9) + 300.0)))}; call(G.noise_225, undefined, t106825, uint32_t(3)); }); Value q2_50858 = ({ const Value t106826[] = {sd_50855, add(Value(1440.0), k_50854), Value((num(X_50851) / ((num(z_50852) * 0.2) + 60.0)))}; call(G.noise_225, undefined, t106826, uint32_t(3)); }); Value flat10_50859 = ({ Value t106828 = ({ Value t106827 = add(base10_50853, Value((5.0 * num(R3_50857)))); add(t106827, Value((1.6 * num(q2_50858)))); }); add(t106828, Value((less(z_50852, Value(3000.0), 1) ? 16.0 : 0.0))); });
if (less(z_50852, Value(62.0), 0)) {
return Value(({ double t106829 = (num(base10_50853) - (2.0 * num(P14_50856))); (t106829 + (0.5 * num(q2_50858))); }));
}
if (less(z_50852, Value(80.0), 0)) {
return Value(({ double t106830 = (num(base10_50853) - (6.0 * num(P14_50856))); (t106830 + (0.5 * num(q2_50858))); }));
}
double d_50860 = (less(z_50852, Value(100.0), 0) ? (-9.0) : (less(z_50852, Value(160.0), 0) ? (-14.0) : (less(z_50852, Value(300.0), 0) ? (-26.0) : (less(z_50852, Value(500.0), 0) ? (-50.0) : (less(z_50852, Value(1000.0), 0) ? (-98.0) : (less(z_50852, Value(2000.0), 0) ? ((-30.0) + (9.0 * num(R3_50857))) : (14.0 + (20.0 * num(R3_50857)))))))));
return ({ const Value t106831[] = {flat10_50859, ({ Value t106832 = add(base10_50853, Value(d_50860)); add(t106832, Value((1.4 * num(q2_50858)))); }), P14_50856}; call(G.mix3_221, undefined, t106831, uint32_t(3)); });
}
// wolves 18503
Value w7655(const Call& c) { Globals& G = *now_; (void)c;     Value K_51727 = c[0]; Value q2_51728 = c[1]; Value T4_51729 = c[2]; 
Value up6_51730 = ({ const Value t108931 = get(K_51727, NM(171), SITE(71751)); ({ const Value t108932[] = {Value(0.5), Value(3.0), Value((-2.0)), Value(1.0)}; invoke(t108931, NM(101), SITE(71752), t108932, uint32_t(4)); }); });
if (less(up6_51730, Value(0.02), 0)) {
return undefined;
}
Value g_51731 = ({ const Value t108933[] = {K_51727, Value(90.0), Value(1.7), Value((num(({ const Value t108934 = T4_51729; ({ const Value t108935[] = {Value(1.0)}; invoke(t108934, NM(126), SITE(71753), t108935, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_399, undefined, t108933, uint32_t(4)); });
(void)({ const Value t108936 = g_51731; const Value t108938 = get(t108936, NM(7), SITE(71754)); const Value t108939 = add(t108938, Value(((1.0 - num(up6_51730)) * 260.0))); set(t108936, NM(7), t108939, SITE(71755)); t108939; });
{ double e_51732 = 0.0;
for (; (e_51732 < 3.0); (e_51732 = (e_51732 + 1.0))) {
(void)({ const Value t108941 = K_51727; ({ const Value t108942[] = {TX(513), Value(({ Value t108945 = ({ Value t108943 = get(q2_51728, NM(77), SITE(71756)); add(t108943, get(g_51731, NM(7), SITE(71757))); }); (num(t108945) - (({ Value t108944 = get(g_51731, NM(114), SITE(71758)); (num(t108944) * e_51732); }) * 3.4)); })), get(q2_51728, NM(108), SITE(71759)), made(SHAPE(1308), {get(g_51731, NM(114), SITE(71760)), Value(({ double t108946 = (num(get(g_51731, NM(80), SITE(71761))) * 3.0); (t108946 + e_51732); })), ({ Value t108947 = listed({TX(6634), TX(6635), TX(6636)}); element(t108947, e_51732); }), Value(1.35), Value(0.0)})}; invoke(t108941, NM(946), SITE(71762), t108942, uint32_t(4)); }); });
} }
return undefined;
}
// bordertower 18540
Value w7659(const Call& c) { Globals& G = *now_; (void)c;     Value K_51746 = c[0]; Value q2_51747 = c[1]; Value T4_51748 = c[2]; 
Value P14_51749 = f126(K_51746, T4_51748, undefined);
(void)({ const Value t108988 = P14_51749; ({ const Value t108989[] = {Value((-1.6)), Value(0.0), Value(3.2), Value(8.0), listed({Value(186.0), Value(184.0), Value(176.0)})}; invoke(t108988, NM(82), SITE(71789), t108989, uint32_t(5)); }); });
(void)({ const Value t108990 = P14_51749; ({ const Value t108991[] = {Value((-2.0)), Value(8.0), Value(4.0), Value(2.4), listed({Value(176.0), Value(174.0), Value(166.0)})}; invoke(t108990, NM(82), SITE(71790), t108991, uint32_t(5)); }); });
(void)({ const Value t108992 = P14_51749; ({ const Value t108993[] = {Value((-1.7)), Value(8.7), Value(3.0), Value(1.0), Value(1.2), Value(0.0), Value(1.0), Value(1.1), get(q2_51747, NM(110), SITE(71791))}; invoke(t108992, NM(254), SITE(71792), t108993, uint32_t(9)); }); });
(void)({ const Value t108994 = P14_51749; ({ const Value t108995[] = {Value((-2.2)), Value(10.4), Value(4.4), Value(0.3), listed({Value(120.0), Value(120.0), Value(116.0)})}; invoke(t108994, NM(82), SITE(71793), t108995, uint32_t(5)); }); });
(void)({ const Value t108996 = P14_51749; ({ const Value t108997[] = {Value((-0.4)), Value(3.0), Value(1.0), Value(2.0), Value(0.0), Value(2.4), Value(0.7), Value(0.7), add(get(q2_51747, NM(110), SITE(71794)), Value(1.0))}; invoke(t108996, NM(254), SITE(71795), t108997, uint32_t(9)); }); });
Value l_51750 = Value(array());
{ double e_51751 = 0.0;
for (; (e_51751 < 9.0); (e_51751 = (e_51751 + 1.0))) {
(void)({ const Value t108999 = l_51750; ({ const Value t109000[] = {listed({listed({Value((3.0 + (e_51751 * 1.6))), Value(0.0)}), listed({Value((3.0 + (e_51751 * 1.6))), Value(2.7)})})}; invoke(t108999, NM(2), SITE(71796), t109000, uint32_t(1)); }); });
} }
for (Walk t109001(listed({Value(0.5), Value(1.1), Value(1.7), Value(2.3)})); t109001.next();) { Value b_51752 = t109001.now();
(void)({ const Value t109002 = l_51750; ({ const Value t109003[] = {listed({listed({Value(3.0), b_51752}), listed({Value(15.8), b_51752})})}; invoke(t109002, NM(2), SITE(71797), t109003, uint32_t(1)); }); });
}
(void)({ const Value t109004 = P14_51749; ({ const Value t109005[] = {l_51750, listed({Value(140.0), Value(142.0), Value(140.0)}), Value(0.8)}; invoke(t109004, NM(246), SITE(71798), t109005, uint32_t(3)); }); });
if (truthy(({ const Value t109006[] = {K_51746}; call(G.out_640, undefined, t109006, uint32_t(1)); }))) {
{
(void)({ const Value t109007[] = {K_51746, q2_51747, Value((-3.0)), made(SHAPE(210), {TX(624), Value(1.0)})}; call(G.one2_642, undefined, t109007, uint32_t(4)); });
(void)({ const Value t109008[] = {K_51746, q2_51747, Value((-4.0)), made(SHAPE(183), {Value(1.0)}), Value(1.0)}; call(G.one2_642, undefined, t109008, uint32_t(5)); });
}
}
return undefined;
}
// of 19705
Value w7696(const Call& c) { Globals& G = *now_; (void)c;     Value l_51851 = c[0]; Value a2_51852 = c[1]; Value b_51853 = c[2]; 
return element(l_51851, double(i32(({ Value t109118 = ({ const Value t109117[] = {Value(double(i32(num(a2_51852)) | i32(0.0))), Value(53.0), b_51853}; call(G.hash_224, undefined, t109117, uint32_t(3)); }); (num(t109118) * num(lengthOf(l_51851, SITE(71832)))); })) | i32(0.0)));
}
// skis 20199
Value w7721(const Call& c) { (void)c;     Value c2_51906 = c[0]; Value a2_51907 = c[1]; Value b_51908 = c[2]; Value y_51909 = c[3]; 
for (Walk t109210(listed({listed({Value(0.0), Value(0.1)}), listed({Value(0.07), Value(0.02)}), listed({Value(0.13), Value(0.12)})})); t109210.next();) { const Value t109211 = listOf(t109210.now()); Value u_51910 = element(t109211, 0.0); Value d_51911 = element(t109211, 1.0);
{
(void)({ const Value t109212 = c2_51906; ({ const Value t109213[] = {add(Value((num(a2_51907) - 0.1)), d_51911), add(add(y_51909, Value(0.1)), u_51910)}; invoke(t109212, NM(166), SITE(71875), t109213, uint32_t(2)); }); });
(void)({ const Value t109214 = c2_51906; ({ const Value t109215[] = {Value((num(add(b_51908, Value(0.25))) - num(d_51911))), add(add(y_51909, Value(0.1)), u_51910)}; invoke(t109214, NM(165), SITE(71876), t109215, uint32_t(2)); }); });
(void)({ const Value t109216 = c2_51906; ({ const Value t109217[] = {Value((num(add(b_51908, Value(0.4))) - num(d_51911))), add(add(y_51909, Value(0.1)), u_51910), Value((num(add(b_51908, Value(0.46))) - num(d_51911))), add(add(y_51909, Value(0.2)), u_51910)}; invoke(t109216, NM(212), SITE(71877), t109217, uint32_t(4)); }); });
}
}
(void)({ const Value t109218 = c2_51906; ({ const Value t109219[] = {add(a2_51907, Value(0.3)), y_51909}; invoke(t109218, NM(166), SITE(71878), t109219, uint32_t(2)); }); });
(void)({ const Value t109220 = c2_51906; ({ const Value t109221[] = {add(a2_51907, Value(0.3)), add(y_51909, Value(0.26))}; invoke(t109220, NM(165), SITE(71879), t109221, uint32_t(2)); }); });
(void)({ const Value t109222 = c2_51906; ({ const Value t109223[] = {Value((num(b_51908) - 0.2)), y_51909}; invoke(t109222, NM(166), SITE(71880), t109223, uint32_t(2)); }); });
(void)({ const Value t109224 = c2_51906; ({ const Value t109225[] = {Value((num(b_51908) - 0.2)), add(y_51909, Value(0.26))}; invoke(t109224, NM(165), SITE(71881), t109225, uint32_t(2)); }); });
return undefined;
}
// wait 20809
Value w7740(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_51966 = c[0]; 
return Value(({ Value t109346 = get(q2_51966, NM(1549), SITE(71951)); (num(t109346) - ({ double t109345 = (num(({ const Value t109343 = get(q2_51966, NM(2443), SITE(71952)); truthy(t109343) ? t109343 : get(q2_51966, NM(1549), SITE(71953)); })) * 0.9); (t109345 * std::log((1.0 - (0.97 * num(({ const Value t109344 = self; invoke(t109344, NM(1269), SITE(71954), nullptr, uint32_t(0)); })))))); })); }));
}
// function 21482
Value w7797(const Call& c) { (void)c;   const Value s2_52191 = c.fn->held_()[0];  Value o_52215 = c[0]; 
return Value(({ Value t110115 = get(o_52215, NM(77), SITE(72788)); less(t110115, add(s2_52191, Value(200.0)), 1); }));
}
// function 21530
Value w7802(const Call& c) { (void)c;   const Value q2_52236 = c.fn->held_()[0]; Box* x_52240 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double at14_52239 = num(c.fn->held_()[2]); const Value T4_52235 = c.fn->held_()[3];  Value o_52241 = c[0]; Value i_52242 = c[1]; 
if (truthy(i_52242)) {
(void)(x_52240->v = Value(({ Value t110170 = x_52240->v; (num(t110170) - ({ double t110169 = (num(({ Value t110168 = get(o_52241, NM(58), SITE(72839)); add(t110168, get(({ Value t110167 = get(q2_52236, NM(1391), SITE(72840)); element(t110167, (num(i_52242) - 1.0)); }), NM(58), SITE(72841))); })) / 2.0); (t110169 + (equal(i_52242, Value(1.0)) ? 5.4 : 3.2)); })); })));
}
(void)({ const Value t110171 = global(NM(50), SITE(72842)); ({ const Value t110172[] = {o_52241, made(SHAPE(1322), {x_52240->v, Value(at14_52239), Value(at14_52239), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(true), Value(0.0), Value(false), Value(0.0), Value(!!truthy(get(o_52241, NM(578), SITE(72843)))), Value(0.0), Value(0.0), Value(false), Value(0.0), ((equal(i_52242, Value(0.0)) && less(lengthOf(get(q2_52236, NM(1391), SITE(72847)), SITE(72848)), Value(1.0), 1)) ? get(get(get(T4_52235, NM(830), SITE(72844)), NM(2702), SITE(72845)), NM(91), SITE(72846)) : null), Value(equal(i_52242, Value(0.0)))})}; invoke(t110171, NM(427), SITE(72849), t110172, uint32_t(2)); }); });
if (!truthy(({ const Value t110173 = get(T4_52235, NM(183), SITE(72850)); ({ const Value t110174[] = {o_52241}; invoke(t110173, NM(277), SITE(72851), t110174, uint32_t(1)); }); }))) {
(void)({ const Value t110175 = get(T4_52235, NM(183), SITE(72852)); ({ const Value t110176[] = {o_52241}; invoke(t110175, NM(2), SITE(72853), t110176, uint32_t(1)); }); });
}
(void)({ const Value t110177 = get(q2_52236, NM(183), SITE(72854)); ({ const Value t110178[] = {o_52241}; invoke(t110177, NM(2), SITE(72855), t110178, uint32_t(1)); }); });
return undefined;
}
// hear 21540
Value w7803(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_52243 = c[0]; 
Value T4_52244 = get(self, NM(830), SITE(72856)); Value t_52245 = get(T4_52244, NM(123), SITE(72857));
if ((less(t_52245, get(self, NM(1895), SITE(72858)), 3) && ((num(t_52245) - num(get(self, NM(1895), SITE(72859)))) < 0.095))) {
return undefined;
}
(void)({ const Value t110179 = t_52245; set(self, NM(1895), t110179, SITE(72860)); t110179; });
Value L3_52246 = get(T4_52244, NM(183), SITE(72861)); Value S37_52247 = get(self, NM(2711), SITE(72862)); Value gone2_52249 = Value(array());
for (Walk t110180(S37_52247); t110180.next();) { const Value t110181 = listOf(t110180.now()); Value o_52253 = element(t110181, 0.0); Value id_52254 = element(t110181, 1.0);
if (truthy(({ const Value t110188 = ({ const Value t110185 = ({ const bool t110184 = !truthy(({ const Value t110182 = L3_52246; ({ const Value t110183[] = {o_52253}; invoke(t110182, NM(277), SITE(72863), t110183, uint32_t(1)); }); })); t110184 ? Value(t110184) : get(o_52253, NM(523), SITE(72864)); }); truthy(t110185) ? t110185 : Value(!truthy(get(o_52253, NM(902), SITE(72865)))); }); truthy(t110188) ? t110188 : Value(({ double t110187 = std::fabs(({ Value t110186 = get(o_52253, NM(77), SITE(72866)); (num(t110186) - num(get(T4_52244, NM(77), SITE(72867)))); })); (t110187 > (f7804(o_52253) * 1.06)); })); }))) {
{
(void)({ const Value t110189 = S37_52247; ({ const Value t110190[] = {o_52253}; invoke(t110189, NM(496), SITE(72868), t110190, uint32_t(1)); }); });
(void)({ const Value t110191 = gone2_52249; ({ const Value t110192[] = {id_52254}; invoke(t110191, NM(2), SITE(72869), t110192, uint32_t(1)); }); });
}
}
}
Value want_52250 = ({ const Value t110195 = ({ const Value t110193 = L3_52246; ({ const Value t110194[] = {Value(function(w7805, "", 1, {S37_52247, T4_52244}, 2))}; invoke(t110193, NM(52), SITE(72870), t110194, uint32_t(1)); }); }); ({ const Value t110196[] = {Value(function(w7806, "", 2, {T4_52244}, 2))}; invoke(t110195, NM(67), SITE(72871), t110196, uint32_t(1)); }); });
for (Walk t110197(want_52250); t110197.next();) { Value o_52258 = t110197.now();
{
Value used_52259 = ({ const Value t110198[] = {({ Arr* t110199 = array(3); spread(t110199, ({ const Value t110200 = S37_52247; invoke(t110200, NM(1296), SITE(72872), nullptr, uint32_t(0)); })); spread(t110199, gone2_52249); spread(t110199, ({ const Value t110201 = get(self, NM(961), SITE(72873)); ({ const Value t110202[] = {Value(function(w7807, "", 1, {}, 2))}; invoke(t110201, NM(16), SITE(72874), t110202, uint32_t(1)); }); })); Value{t110199}; })}; construct(global(NM(454), SITE(72875)), t110198, uint32_t(1)); });
Value id_52260 = ({ const Value t110203 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t110204[] = {Value(function(w7808, "", 1, {used_52259}, 2))}; invoke(t110203, NM(355), SITE(72876), t110204, uint32_t(1)); }); });
if (truthy(({ const bool t110205 = !truthy(id_52260); !t110205 ? Value(t110205) : get(o_52258, NM(578), SITE(72877)); }))) {
{
Value b_52263 = element(({ const Value t110210 = ({ const Value t110208 = ({ Arr* t110206 = array(1); spread(t110206, ({ const Value t110207 = S37_52247; invoke(t110207, NM(442), SITE(72878), nullptr, uint32_t(0)); })); Value{t110206}; }); ({ const Value t110209[] = {Value(function(w7809, "", 1, {}, 2))}; invoke(t110208, NM(52), SITE(72879), t110209, uint32_t(1)); }); }); ({ const Value t110211[] = {Value(function(w7810, "", 2, {T4_52244}, 2))}; invoke(t110210, NM(67), SITE(72880), t110211, uint32_t(1)); }); }), 0.0);
if (truthy(b_52263)) {
{
(void)({ const Value t110212 = gone2_52249; ({ const Value t110213[] = {({ const Value t110214 = S37_52247; ({ const Value t110215[] = {b_52263}; invoke(t110214, NM(176), SITE(72881), t110215, uint32_t(1)); }); })}; invoke(t110212, NM(2), SITE(72882), t110213, uint32_t(1)); }); });
(void)({ const Value t110216 = S37_52247; ({ const Value t110217[] = {b_52263}; invoke(t110216, NM(496), SITE(72883), t110217, uint32_t(1)); }); });
}
}
}
}
if (truthy(id_52260)) {
(void)({ const Value t110218 = S37_52247; ({ const Value t110219[] = {o_52258, id_52260}; invoke(t110218, NM(179), SITE(72884), t110219, uint32_t(2)); }); });
}
}
}
(void)({ const Value t110222 = ({ const Value t110220 = get(self, NM(961), SITE(72885)); ({ const Value t110221[] = {Value(function(w7811, "", 1, {}, 2))}; invoke(t110220, NM(52), SITE(72886), t110221, uint32_t(1)); }); }); set(self, NM(961), t110222, SITE(72887)); t110222; });
for (Walk t110223(gone2_52249); t110223.next();) { Value id_52268 = t110223.now();
(void)({ const Value t110224 = get(self, NM(961), SITE(72888)); ({ const Value t110225[] = {made(SHAPE(1323), {id_52268, Value(3.0)})}; invoke(t110224, NM(2), SITE(72889), t110225, uint32_t(1)); }); });
}
Value out10_52251 = Value(array());
for (Walk t110226(S37_52247); t110226.next();) { const Value t110227 = listOf(t110226.now()); Value o_52269 = element(t110227, 0.0); Value id_52270 = element(t110227, 1.0);
{
double full_52271 = ({ Value t110228 = get(o_52269, NM(594), SITE(72890)); (num(t110228) / Jmax(5.0, num(get(o_52269, NM(167), SITE(72891))))); }); Value pull2_52272 = ({ Value t110231 = ({ const Value t110229 = get(o_52269, NM(95), SITE(72892)); truthy(t110229) ? t110229 : Value(0.0); }); add(t110231, Value((full_52271 * Jpow(({ Value t110230 = get(o_52269, NM(167), SITE(72893)); (num(t110230) / num(get(o_52269, NM(13), SITE(72894)))); }), 3.0)))); });
(void)({ const Value t110232 = out10_52251; ({ const Value t110233[] = {made(SHAPE(1324), {id_52270, get(o_52269, NM(902), SITE(72895)), Value(({ Value t110234 = get(o_52269, NM(77), SITE(72896)); (num(t110234) - num(get(T4_52244, NM(77), SITE(72897)))); })), ({ const Value t110235 = get(T4_52244, NM(1333), SITE(72898)); ({ const Value t110236[] = {o_52269}; invoke(t110235, NM(84), SITE(72899), t110236, uint32_t(1)); }); }), Value(({ Value t110237 = get(o_52269, NM(167), SITE(72900)); (num(t110237) * num(get(o_52269, NM(114), SITE(72901)))); })), (truthy(get(o_52269, NM(578), SITE(72902))) ? Value(1.0) : ({ const Value t110238[] = {Value((num(pull2_52272) / full_52271)), Value(0.04), Value(1.0)}; call(G.clamp4_220, undefined, t110238, uint32_t(3)); }))})}; invoke(t110232, NM(2), SITE(72903), t110233, uint32_t(1)); }); });
}
}
for (Walk t110239(get(self, NM(961), SITE(72904))); t110239.next();) { Value q2_52273 = t110239.now();
(void)({ const Value t110240 = out10_52251; ({ const Value t110241[] = {made(SHAPE(1324), {get(q2_52273, NM(49), SITE(72905)), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t110240, NM(2), SITE(72906), t110241, uint32_t(1)); }); });
}
(void)({ const Value t110242 = self; ({ const Value t110243[] = {out10_52251, t_52245}; invoke(t110242, NM(458), SITE(72907), t110243, uint32_t(2)); }); });
(void)({ const Value t110244 = out10_52251; set(T4_52244, NM(197), t110244, SITE(72908)); t110244; });
(void)({ st4_52243; undefined; });
return undefined;
}
// function 21788
Value w7836(const Call& c) { (void)c;   const double u_52391 = num(c.fn->held_()[0]);  Value o2_52399 = c[0]; 
(void)({ const double t110584 = Jmax(num(get(o2_52399, NM(596), SITE(73300))), u_52391); set(o2_52399, NM(596), Value(t110584), SITE(73301)); t110584; });
return undefined;
}
// function 22504
Value w7901(const Call& c) { (void)c;   const Value o_52764 = c.fn->held_()[0];  Value q2_52771 = c[0]; 
return Value((((!equal(q2_52771, o_52764) && ({ Value t111430 = get(q2_52771, NM(114), SITE(74133)); equal(t111430, get(o_52764, NM(114), SITE(74134))); })) && !truthy(get(q2_52771, NM(523), SITE(74135)))) && ({ double t111433 = std::fabs(({ Value t111431 = get(q2_52771, NM(77), SITE(74136)); (num(t111431) - num(get(o_52764, NM(77), SITE(74137)))); })); (t111433 < ((num(({ Value t111432 = get(q2_52771, NM(58), SITE(74138)); add(t111432, get(o_52764, NM(58), SITE(74139))); })) / 2.0) + 3.0)); })));
}
// word 22698
Value w7924(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value far7_52846 = c[0]; Value t111637 = c[1]; if (t111637.undef()) t111637 = TX(9); Value right_52847 = t111637; 
if (((({ Value t111638 = get(self, NM(1186), SITE(74343)); !equal(t111638, ({ 0.0; undefined; })); }) && (({ Value t111639 = get(get(self, NM(830), SITE(74344)), NM(123), SITE(74345)); (num(t111639) - num(get(self, NM(1186), SITE(74346)))); }) < 2.0)) && ({ Value t111640 = get(get(self, NM(830), SITE(74347)), NM(123), SITE(74348)); less(t111640, get(self, NM(1186), SITE(74349)), 3); }))) {
return listed({TX(6669), TX(2)});
}
if (!truthy(get(self, NM(101), SITE(74350)))) {
return null;
}
if (truthy(get(self, NM(382), SITE(74351)))) {
return listed({glue({TX(6670)}), TX(2754)});
}
if ((!equal(get(self, NM(576), SITE(74352)), null) && less(get(self, NM(576), SITE(74353)), Value(0.0), 1))) {
return listed({glue({TX(6671), ({ const Value t111641[] = {get(self, NM(576), SITE(74354))}; call(far7_52846, undefined, t111641, uint32_t(1)); }), TX(6672), (truthy(right_52847) ? glue({TX(3320), right_52847}) : TX(6673))}), (equal(get(self, NM(135), SITE(74355)), null) ? TX(4967) : TX(2754))});
}
return null;
}
// sane 23528
Value w7991(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53276 = c[0]; Value s2_53277 = c[1]; 
Value v_53278 = ({ const Value t112977 = self; ({ const Value t112978[] = {o_53276, ({ const Value t112979 = get(self, NM(80), SITE(75751)); ({ const Value t112980[] = {s2_53277}; invoke(t112979, NM(53), SITE(75752), t112980, uint32_t(1)); }); })}; invoke(t112977, NM(1396), SITE(75753), t112978, uint32_t(2)); }); });
{ double q2_53279 = 1.0;
for (; ({ double t112984 = q2_53279; (t112984 < (6.0 + ({ double t112983 = (({ Value t112982 = v_53278; (num(t112982) * num(v_53278)); }) / 1.6); (t112983 / G.STEP_767); }))); }); (q2_53279 = (q2_53279 + 1.0))) {
{
Value x_53280 = ({ const Value t112985 = self; ({ const Value t112986[] = {o_53276, ({ const Value t112987 = get(self, NM(80), SITE(75754)); ({ const Value t112988[] = {add(s2_53277, Value(({ double t112990 = ({ Value t112989 = get(o_53276, NM(114), SITE(75755)); (num(t112989) * q2_53279); }); (t112990 * G.STEP_767); })))}; invoke(t112987, NM(53), SITE(75756), t112988, uint32_t(1)); }); })}; invoke(t112985, NM(1396), SITE(75757), t112986, uint32_t(2)); }); });
if (less(x_53280, v_53278, 0)) {
(void)(v_53278 = Value(({ Value t112993 = v_53278; Jmin(num(t112993), std::sqrt(({ double t112992 = (num(x_53280) * num(x_53280)); (t112992 + ({ double t112991 = (1.6 * (q2_53279 - 1.0)); (t112991 * G.STEP_767); })); }))); })));
}
}
} }
return v_53278;
}
// function 23959
Value w8015(const Call& c) { (void)c;   const Value s2_53440 = c.fn->held_()[0];  Value o_53468 = c[0]; 
return Value((!truthy(get(o_53468, NM(523), SITE(77191))) && ({ Value t114104 = get(o_53468, NM(77), SITE(77192)); less(t114104, add(s2_53440, Value(450.0)), 1); })));
}
// pour 24905
Value w8077(const Call& c) { Globals& G = *now_; (void)c;     Value t_53754 = c[0]; 
Value a2_53755 = ({ const Value t114580[] = {t_53754, Value(0.0), Value(0.7)}; call(G.ease2_854, undefined, t114580, uint32_t(3)); });
return made(SHAPE(1364), {Value(0.06), ({ const Value t114581[] = {listed({Value(0.28), Value((-0.24))}), listed({Value(0.12), Value(0.47)}), a2_53755}; call(G.mid2_856, undefined, t114581, uint32_t(3)); }), ({ const Value t114582[] = {G.E_858, listed({Value(0.16), Value(0.16)}), a2_53755}; call(G.mid2_856, undefined, t114582, uint32_t(3)); }), Value(0.16)});
}
// sitguitar 24927
Value w8084(const Call& c) { Globals& G = *now_; (void)c;     Value t_53766 = c[0]; 
return made(SHAPE(1375), {Value(0.47), listed({Value(0.1), Value(((-0.34) + (0.06 * num(({ const Value t114608[] = {Value((num(t_53766) * 9.0))}; call(G.sin2_844, undefined, t114608, uint32_t(1)); })))))}), listed({Value(0.46), Value(((-0.16) + (0.02 * num(({ const Value t114609[] = {Value((num(t_53766) * 2.0))}; call(G.sin2_844, undefined, t114609, uint32_t(1)); })))))}), listed({listed({Value(0.46), Value((0.03 * num(({ const Value t114610[] = {Value(0.0), ({ const Value t114611[] = {Value((num(t_53766) * 9.0))}; call(G.sin2_844, undefined, t114611, uint32_t(1)); })}; call(G.max2_847, undefined, t114610, uint32_t(2)); }))))}), listed({Value(0.36), Value(0.0)})}), Value((0.16 + (0.05 * num(({ const Value t114612[] = {Value((num(t_53766) * 4.5))}; call(G.sin2_844, undefined, t114612, uint32_t(1)); })))))});
}
// slap 25005
Value w8138(const Call& c) { Globals& G = *now_; (void)c;     Value t_53823 = c[0]; 
Value u_53824 = ({ const Value t114703[] = {t_53823, Value(1.9), Value(0.05), Value(0.1)}; call(G.tog_855, undefined, t114703, uint32_t(4)); });
return made(SHAPE(1367), {({ const Value t114704[] = {listed({Value(0.24), Value((-0.2))}), listed({Value((-0.02)), Value(0.06)}), u_53824}; call(G.mid2_856, undefined, t114704, uint32_t(3)); }), ({ const Value t114705[] = {G.E_858, listed({Value(0.1), Value((-0.3))}), Value((1.0 - num(u_53824)))}; call(G.mid2_856, undefined, t114705, uint32_t(3)); }), Value((0.1 * num(u_53824)))});
}
// P5 25996
Value w8171(const Call& c) { Globals& G = *now_; (void)c;     Value s2_53891 = c[0]; 
return (G.DOM3_876 ? ({ const Value t114818[] = {s2_53891}; construct(global(NM(369), SITE(77680)), t114818, uint32_t(1)); }) : s2_53891);
}
// guest 29799
static Sleeper g8337(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_54526 = c[0]; Value there2_54527 = c[1]; Value t116199 = c[2]; if (t116199.undef()) t116199 = Value(0.0); Value i_54528 = t116199; 
Value p_54529 = get(self, NM(221), SITE(78677));
Value a2_54530 = undefined;
if (truthy(there2_54527)) {
{
(void)(a2_54530 = ({ const Value t116200 = S37_54526; ({ const Value t116201[] = {({ const Value t116202 = S37_54526; ({ const Value t116203[] = {TX(684)}; invoke(t116202, NM(909), SITE(78678), t116203, uint32_t(1)); }); }), ({ Value t116204 = get(p_54529, NM(862), SITE(78679)); add(t116204, Value((truthy(double(i32(num(i_54528)) & i32(1.0))) ? (-0.6) : 0.6))); }), get(G.IN_1049, NM(359), SITE(78680))}; invoke(t116200, NM(448), SITE(78681), t116201, uint32_t(3)); }); }));
(void)({ const bool t116205 = true; set(a2_54530, NM(431), Value(t116205), SITE(78682)); t116205; });
if (equal(get(a2_54530, NM(57), SITE(78683)), TX(6713))) {
(void)({ Value t116207 = a2_54530; ({ const Value t116206 = ({ 0.0; undefined; }); set(t116207, NM(57), t116206, SITE(78684)); t116206; }); });
}
if (truthy(({ const Value t116214 = ({ const bool t116211 = !looseEqual(get(p_54529, NM(830), SITE(78685)), null); !t116211 ? Value(t116211) : ({ const bool t116210 = equal(i_54528, Value(0.0)); t116210 ? Value(t116210) : ({ const Value t116208 = S37_54526; ({ const Value t116209[] = {Value(0.35)}; invoke(t116208, NM(221), SITE(78686), t116209, uint32_t(1)); }); }); }); }); !truthy(t116214) ? t116214 : ({ const Value t116212 = get(self, NM(959), SITE(78687)); ({ const Value t116213[] = {null}; invoke(t116212, NM(277), SITE(78688), t116213, uint32_t(1)); }); }); }))) {
{
(void)({ Value t116217 = a2_54530; ({ const Value t116216 = ({ Value t116215 = get(p_54529, NM(830), SITE(78689)); add(t116215, Value((truthy(element(get(self, NM(959), SITE(78690)), 0.0)) ? 0.62 : (-0.62)))); }); set(t116217, NM(7), t116216, SITE(78691)); t116216; }); });
(void)({ Value t116219 = a2_54530; ({ const Value t116218 = add(get(G.IN_1049, NM(359), SITE(78692)), Value(0.3)); set(t116219, NM(108), t116218, SITE(78693)); t116218; }); });
(void)(co_await Each{({ const Value t116220 = self; ({ const Value t116221[] = {a2_54530, ({ const Value t116222 = S37_54526; ({ const Value t116223[] = {Value(20.0), Value(80.0)}; invoke(t116222, NM(115), SITE(78694), t116223, uint32_t(2)); }); })}; invoke(t116220, NM(769), SITE(78695), t116221, uint32_t(2)); }); })});
}
} else {
{
Value q2_54531 = ({ const Value t116224 = self; ({ const Value t116225[] = {S37_54526}; invoke(t116224, NM(826), SITE(78696), t116225, uint32_t(1)); }); });
(void)({ Value t116227 = a2_54530; ({ const Value t116226 = get(q2_54531, NM(7), SITE(78697)); set(t116227, NM(7), t116226, SITE(78698)); t116226; }); });
(void)({ Value t116229 = a2_54530; ({ const Value t116228 = get(q2_54531, NM(108), SITE(78699)); set(t116229, NM(108), t116228, SITE(78700)); t116228; }); });
(void)(co_await Each{({ const Value t116230 = a2_54530; ({ const Value t116231[] = {({ const Value t116232 = S37_54526; ({ const Value t116233[] = {TX(180), TX(988), TX(762)}; invoke(t116232, NM(919), SITE(78701), t116233, uint32_t(3)); }); }), ({ const Value t116234 = S37_54526; ({ const Value t116235[] = {Value(1.0), Value(5.0)}; invoke(t116234, NM(115), SITE(78702), t116235, uint32_t(2)); }); })}; invoke(t116230, NM(922), SITE(78703), t116231, uint32_t(2)); }); })});
}
}
}
} else {
(void)(a2_54530 = ({ const Value t116236 = S37_54526; ({ const Value t116237[] = {TX(684), ({ const Value t116238 = S37_54526; ({ const Value t116239[] = {TX(12), TX(9)}; invoke(t116238, NM(919), SITE(78704), t116239, uint32_t(2)); }); }), Value(23.7)}; invoke(t116236, NM(920), SITE(78705), t116237, uint32_t(3)); }); }));
}
if (!truthy(there2_54527)) {
{
(void)(co_await Each{({ const Value t116240 = a2_54530; ({ const Value t116241[] = {get(p_54529, NM(862), SITE(78706)), Value(24.2)}; invoke(t116240, NM(918), SITE(78707), t116241, uint32_t(2)); }); })});
(void)({ const Value t116242 = S37_54526; ({ const Value t116243[] = {TX(1136), Value((-20.0)), a2_54530}; invoke(t116242, NM(902), SITE(78708), t116243, uint32_t(3)); }); });
}
}
(void)(co_await Each{({ const Value t116244 = self; ({ const Value t116245[] = {a2_54530, ({ const Value t116246 = S37_54526; ({ const Value t116247[] = {Value(9.0), Value(38.0)}; invoke(t116246, NM(115), SITE(78709), t116247, uint32_t(2)); }); })}; invoke(t116244, NM(2821), SITE(78710), t116245, uint32_t(2)); }); })});
if (truthy(({ const bool t116250 = !truthy(there2_54527); !t116250 ? Value(t116250) : ({ const Value t116248 = S37_54526; ({ const Value t116249[] = {Value(0.6)}; invoke(t116248, NM(221), SITE(78711), t116249, uint32_t(1)); }); }); }))) {
(void)(co_await Each{({ const Value t116251 = self; ({ const Value t116252[] = {a2_54530, ({ const Value t116253 = S37_54526; ({ const Value t116254[] = {Value(40.0), Value(150.0)}; invoke(t116253, NM(115), SITE(78712), t116254, uint32_t(2)); }); })}; invoke(t116251, NM(769), SITE(78713), t116252, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t116255 = a2_54530; ({ const Value t116256[] = {get(p_54529, NM(862), SITE(78714)), Value(24.2)}; invoke(t116255, NM(918), SITE(78715), t116256, uint32_t(2)); }); })});
(void)({ const Value t116257 = S37_54526; ({ const Value t116258[] = {TX(1136), Value((-22.0)), a2_54530}; invoke(t116257, NM(902), SITE(78716), t116258, uint32_t(3)); }); });
if (truthy(({ const Value t116259 = S37_54526; ({ const Value t116260[] = {Value(0.25)}; invoke(t116259, NM(221), SITE(78717), t116260, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t116261 = a2_54530; ({ const Value t116262[] = {({ const Value t116263 = S37_54526; ({ const Value t116264[] = {TX(674), TX(59), TX(675), TX(730)}; invoke(t116263, NM(919), SITE(78718), t116264, uint32_t(4)); }); }), ({ const Value t116265 = S37_54526; ({ const Value t116266[] = {Value(3.0), Value(9.0)}; invoke(t116265, NM(115), SITE(78719), t116266, uint32_t(2)); }); }), made(SHAPE(104), {({ const Value t116267 = S37_54526; ({ const Value t116268[] = {TX(623), TX(59), TX(676)}; invoke(t116267, NM(919), SITE(78720), t116268, uint32_t(3)); }); })})}; invoke(t116261, NM(922), SITE(78721), t116262, uint32_t(3)); }); })});
}
(void)(co_await Each{({ const Value t116269 = a2_54530; ({ const Value t116270[] = {Value(0.0), made(SHAPE(474), {Value(23.7)})}; invoke(t116269, NM(924), SITE(78722), t116270, uint32_t(2)); }); })});
co_return undefined;
}
Value w8337(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8337(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// come 30511
Value w8366(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value lane3_54629 = ((equal(get(get(self, NM(110), SITE(78974)), NM(56), SITE(78975)), TX(41)) || less(({ const Value t116643 = self; invoke(t116643, NM(126), SITE(78976), nullptr, uint32_t(0)); }), Value(0.62), 0)) ? TX(1108) : TX(6695)); Value land_54630 = get(get(get(self, NM(4), SITE(78977)), NM(78), SITE(78978)), NM(586), SITE(78979)); Value g_54631 = ({ const Value t116644 = self; ({ const Value t116645[] = {made(SHAPE(245), {lane3_54629, element(({ const Value t116646[] = {({ const Value t116655 = ({ const Value t116654 = ({ const Value t116653 = ({ const Value t116652 = ({ Value t116648; t116648 = ({ const Value t116649 = get(get(self, NM(4), SITE(78980)), NM(78), SITE(78981)); const Value t116650 = get(t116649, NM(886), SITE(78982)); if (t116650.none()) goto L116647; ({ const Value t116651[] = {get(self, NM(4), SITE(78983)), get(get(self, NM(110), SITE(78984)), NM(77), SITE(78985))}; call(t116650, t116649, t116651, uint32_t(2)); }); }); L116647: t116648; }); !truthy(t116652) ? t116652 : get(land_54630, NM(1706), SITE(78986)); }); truthy(t116653) ? t116653 : get(land_54630, NM(1399), SITE(78987)); }); truthy(t116654) ? t116654 : G.KINDS4_1072; }); ({ const Value t116656[] = {Value(function(w8367, "", 1, {}, 2))}; invoke(t116655, NM(52), SITE(78988), t116656, uint32_t(1)); }); }), ({ const Value t116657 = self; invoke(t116657, NM(126), SITE(78989), nullptr, uint32_t(0)); })}; call(G.pick2_737, undefined, t116646, uint32_t(2)); }), 0.0)})}; invoke(t116644, NM(2824), SITE(78990), t116645, uint32_t(1)); }); });
if (truthy(g_54631)) {
(void)({ const bool t116659 = ({ const bool t116658 = true; set(g_54631, NM(499), Value(t116658), SITE(78991)); t116658; }); set(g_54631, NM(1273), Value(t116659), SITE(78992)); t116659; });
}
return g_54631;
}
// park 30517
Value w8368(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value i_54633 = get(self, NM(110), SITE(78993)); Value land_54634 = get(get(get(self, NM(4), SITE(78994)), NM(78), SITE(78995)), NM(586), SITE(78996)); Value R3_54635 = ({ const Value t116661 = ({ Value t116660 = G.PARKED_1073; element(t116660, get(get(get(self, NM(4), SITE(78997)), NM(78), SITE(78998)), NM(49), SITE(78999))); }); truthy(t116661) ? t116661 : get(G.PARKED_1073, NM(536), SITE(79000)); }); Value c2_54636 = get(land_54634, NM(267), SITE(79001));
(void)({ const Value t116663 = self; Value t116662 = get(t116663, NM(939), SITE(79002)); if (!truthy(t116662)) { t116662 = made(SHAPE(396), {Value(0.0)}); set(t116663, NM(939), t116662, SITE(79003)); } t116662; });
for (Walk t116664(listed({listed({element(R3_54635, 0.0), Value(23.0), Value(0.8)}), listed({element(R3_54635, 1.0), Value((-26.0)), Value(0.55)})})); t116664.next();) { const Value t116665 = listOf(t116664.now()); Value l_54637 = element(t116665, 0.0); Value at14_54638 = element(t116665, 1.0); Value odds_54639 = element(t116665, 2.0);
{
if (less(({ const Value t116666 = self; invoke(t116666, NM(126), SITE(79004), nullptr, uint32_t(0)); }), odds_54639, 1)) {
continue;
}
Value k_54640 = element(l_54637, double(i32(({ Value t116668 = ({ const Value t116667 = self; invoke(t116667, NM(126), SITE(79005), nullptr, uint32_t(0)); }); (num(t116668) * num(lengthOf(l_54637, SITE(79006)))); })) | i32(0.0))); Value rear2_54641 = (equal(k_54640, TX(2572)) ? ({ Value t116671 = G.HAULS_1074; element(t116671, double(i32(({ Value t116670 = ({ const Value t116669 = self; invoke(t116669, NM(126), SITE(79007), nullptr, uint32_t(0)); }); (num(t116670) * num(lengthOf(G.HAULS_1074, SITE(79008)))); })) | i32(0.0))); }) : TX(2)); Value len2_54642 = get(f470(k_54640, rear2_54641), NM(58), SITE(79009)); Value g_54643 = made(SHAPE(1425), {TX(1526), get(G.YARD_1000, NM(830), SITE(79010)), Value(0.0), Value((-2.0)), k_54640, rear2_54641, Value(1.0), len2_54642, ({ Value t116672 = add(get(i_54633, NM(77), SITE(79011)), at14_54638); add(t116672, Value((less(at14_54638, Value(0.0), 1) ? ((num(len2_54642) / 2.0) - 7.0) : 0.0))); }), Value(0.0), Value(99.0), element(c2_54636, double(i32(({ Value t116674 = ({ const Value t116673 = self; invoke(t116673, NM(126), SITE(79012), nullptr, uint32_t(0)); }); (num(t116674) * num(lengthOf(c2_54636, SITE(79013)))); })) | i32(0.0))), TX(2413), Value(0.0), Value(0.0), Value(std::floor((num(({ const Value t116675 = self; invoke(t116675, NM(126), SITE(79014), nullptr, uint32_t(0)); })) * 1000000.0))), Value(true), Value(1000000000.0), Value(true), Value(true)});
(void)({ const Value t116676 = get(g_54643, NM(914), SITE(79015)); set(g_54643, NM(77), t116676, SITE(79016)); t116676; });
Value L3_54644 = (equal(Value(kindOf(get(land_54634, NM(1436), SITE(79020)))), TX(111)) ? ({ const Value t116677 = land_54634; ({ const Value t116678[] = {k_54640, get(self, NM(939), SITE(79017))}; invoke(t116677, NM(1436), SITE(79018), t116678, uint32_t(2)); }); }) : ({ Value t116680; t116680 = ({ const Value t116681 = get(land_54634, NM(1436), SITE(79019)); if (t116681.none()) goto L116679; element(t116681, k_54640); }); L116679: t116680; }));
if (truthy(({ const Value t116684 = L3_54644; !truthy(t116684) ? t116684 : Value(({ Value t116683 = ({ const Value t116682 = self; invoke(t116682, NM(126), SITE(79021), nullptr, uint32_t(0)); }); less(t116683, element(L3_54644, 1.0), 0); })); }))) {
(void)({ const Value t116687 = element(({ const Value t116685[] = {element(L3_54644, 0.0), ({ const Value t116686 = self; invoke(t116686, NM(126), SITE(79022), nullptr, uint32_t(0)); })}; call(G.pick2_737, undefined, t116685, uint32_t(2)); }), 0.0); set(g_54643, NM(570), t116687, SITE(79023)); t116687; });
}
(void)({ const Value t116688 = get(self, NM(183), SITE(79024)); ({ const Value t116689[] = {g_54643}; invoke(t116688, NM(2), SITE(79025), t116689, uint32_t(1)); }); });
}
}
return undefined;
}
// function 31201
Value w8419(const Call& c) { (void)c;   const Value s2_54859 = c.fn->held_()[0]; const Value a2_54860 = c.fn->held_()[1]; const double gap3_54864 = num(c.fn->held_()[2]); const Value b_54861 = c.fn->held_()[3];  Value c2_54868 = c[0]; Value i_54869 = c[1]; 
(void)({ const Value t117455 = (less(s2_54859, Value(0.0), 1) ? Value(({ double t117453 = (num(a2_54860) - 1.0); (t117453 - (num(i_54869) * gap3_54864)); })) : ({ Value t117454 = add(b_54861, Value(1.0)); add(t117454, Value((num(i_54869) * gap3_54864))); })); set(c2_54868, NM(7), t117455, SITE(79809)); t117455; });
return undefined;
}
// function 35797
static Sleeper g8511(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55125 = c[0]; 
Value l_55126 = listed({({ const Value t119024 = S37_55125; ({ const Value t119025[] = {TX(684), TX(12)}; invoke(t119024, NM(920), SITE(80950), t119025, uint32_t(2)); }); }), ({ const Value t119026 = S37_55125; ({ const Value t119027[] = {TX(684), TX(12)}; invoke(t119026, NM(920), SITE(80951), t119027, uint32_t(2)); }); })});
(void)({ const Value t119028 = element(l_55126, 1.0); const Value t119030 = get(t119028, NM(7), SITE(80952)); const double t119031 = (num(t119030) - 1.2); set(t119028, NM(7), Value(t119031), SITE(80953)); t119031; });
(void)(co_await Each{({ const Value t119032 = S37_55125; ({ Arr* t119033 = array(1); spread(t119033, ({ const Value t119034 = l_55126; ({ const Value t119035[] = {Value(function(w8512, "", 2, {S37_55125}, 2))}; invoke(t119034, NM(16), SITE(80954), t119035, uint32_t(1)); }); })); const Value t119033r = invoke(t119032, NM(270), SITE(80955), t119033->a, uint32_t(t119033->n)); keep(t119033); t119033r; }); })});
for (Walk t119036(listed({TX(730), TX(1054), ({ const Value t119037 = S37_55125; ({ const Value t119038[] = {TX(1040), TX(1035)}; invoke(t119037, NM(919), SITE(80956), t119038, uint32_t(2)); }); }), TX(730)})); t119036.next();) { Value p_55129 = t119036.now();
(void)(co_await Each{({ const Value t119039 = S37_55125; ({ Arr* t119040 = array(1); spread(t119040, ({ const Value t119041 = l_55126; ({ const Value t119042[] = {Value(function(w8513, "", 1, {p_55129}, 2))}; invoke(t119041, NM(16), SITE(80957), t119042, uint32_t(1)); }); })); const Value t119040r = invoke(t119039, NM(270), SITE(80958), t119040->a, uint32_t(t119040->n)); keep(t119040); t119040r; }); })});
}
(void)(co_await Each{({ const Value t119043 = S37_55125; ({ Arr* t119044 = array(1); spread(t119044, ({ const Value t119045 = l_55126; ({ const Value t119046[] = {Value(function(w8514, "", 1, {}, 2))}; invoke(t119045, NM(16), SITE(80959), t119046, uint32_t(1)); }); })); const Value t119044r = invoke(t119043, NM(270), SITE(80960), t119044->a, uint32_t(t119044->n)); keep(t119044); t119044r; }); })});
co_return undefined;
}
Value w8511(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8511(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36020
Value w8537(const Call& c) { (void)c;   const Value S37_55186 = c.fn->held_()[0];  Value b_55201 = c[0]; 
return ({ const Value t119523 = Value(function(w8538, "", 0, {b_55201, S37_55186}, 0)); call(t119523, undefined, nullptr, uint32_t(0)); });
}
// moonFits 36326
Value w8571(const Call& c) { Globals& G = *now_; (void)c;     Value p_55284 = c[0]; Value N8_55285 = c[1]; 
return (truthy(get(N8_55285, NM(490), SITE(81722))) ? ({ const bool t120139 = !truthy(get(p_55284, NM(917), SITE(81709))); !t120139 ? Value(t120139) : ({ const Value t120138 = ({ const Value t120127 = get(p_55284, NM(325), SITE(81710)); truthy(t120127) ? t120127 : ({ Value t120124; t120124 = ({ const Value t120125 = get(p_55284, NM(900), SITE(81711)); if (t120125.none()) goto L120123; ({ const Value t120126[] = {TX(55)}; invoke(t120125, NM(277), SITE(81712), t120126, uint32_t(1)); }); }); L120123: t120124; }); }); truthy(t120138) ? t120138 : ({ const bool t120137 = (!truthy(get(p_55284, NM(900), SITE(81713))) && !truthy(({ const Value t120128 = G.AWAY_1133; ({ const Value t120129[] = {get(p_55284, NM(49), SITE(81714))}; invoke(t120128, NM(57), SITE(81715), t120129, uint32_t(1)); }); }))); !t120137 ? Value(t120137) : ({ const bool t120136 = !truthy(({ Value t120131; t120131 = ({ const Value t120132 = get(p_55284, NM(950), SITE(81716)); if (t120132.none()) goto L120130; ({ const Value t120133[] = {TX(55)}; invoke(t120132, NM(277), SITE(81717), t120133, uint32_t(1)); }); }); L120130: t120131; })); t120136 ? Value(t120136) : ({ const Value t120134 = G.AIRY_1132; ({ const Value t120135[] = {get(p_55284, NM(49), SITE(81718))}; invoke(t120134, NM(57), SITE(81719), t120135, uint32_t(1)); }); }); }); }); }); }) : Value((!!truthy(get(p_55284, NM(325), SITE(81720))) && !truthy(get(p_55284, NM(490), SITE(81721))))));
}
// clear 37748
Value w8672(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t121255(({ Arr* t121256 = array(1); spread(t121256, get(self, NM(2848), SITE(82747))); Value{t121256}; })); t121255.next();) { Value S37_55618 = t121255.now();
(void)({ const Value t121257 = self; ({ const Value t121258[] = {S37_55618}; invoke(t121257, NM(75), SITE(82748), t121258, uint32_t(1)); }); });
}
(void)({ const Value t121260 = ({ const Value t121259 = null; set(self, NM(419), t121259, SITE(82749)); t121259; }); set(self, NM(2851), t121260, SITE(82750)); t121260; });
(void)({ const Value t121261 = Value(array()); set(self, NM(12), t121261, SITE(82751)); t121261; });
(void)({ const Value t121262 = get(self, NM(2845), SITE(82752)); invoke(t121262, NM(178), SITE(82753), nullptr, uint32_t(0)); });
(void)({ const double t121263 = 0.0; set(get(self, NM(924), SITE(82754)), NM(54), Value(t121263), SITE(82755)); t121263; });
return undefined;
}
// cap 37795
Value w8678(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value M7_55639 = get(self, NM(2041), SITE(82802));
return (!truthy(M7_55639) ? Value(1.0) : (truthy(get(M7_55639, NM(760), SITE(82804))) ? Value(1.0) : get(M7_55639, NM(3), SITE(82803))));
}
// cs 47277
Value w9245(const Call& c) { Globals& G = *now_; (void)c;     Value s2_58229 = c[0]; Value ph_58230 = c[1]; Value r_58231 = c[2]; 
Value a2_58232 = ({ const Value t126158[] = {Value((-0.7)), Value(0.7)}; call(r_58231, undefined, t126158, uint32_t(2)); }); double ca_58233 = std::cos(num(a2_58232)); double sa_58234 = std::sin(num(a2_58232)); Value s0_58235 = ({ const Value t126159[] = {s2_58229, Value(7.0)}; call(G.hash_224, undefined, t126159, uint32_t(2)); }); Value s1_58236 = ({ const Value t126160[] = {s2_58229, Value(8.0)}; call(G.hash_224, undefined, t126160, uint32_t(2)); });
return Value(function(w9246, "", 3, {s0_58235, Value(ca_58233), Value(sa_58234), s1_58236, ph_58230}, 2));
}
// function 47857
Value w9268(const Call& c) { (void)c;     Value a2_58329 = c[0]; Value q2_58330 = c[1]; 
return Value(double(i32(num(({ double t126294 = (num(a2_58329) * 31.0); add(Value(t126294), ({ const Value t126292 = q2_58330; ({ const Value t126293[] = {Value(0.0)}; invoke(t126292, NM(150), SITE(85514), t126293, uint32_t(1)); }); })); }))) | i32(0.0)));
}
// name 48685
Value w9309(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value o_58524 = get(self, NM(1271), SITE(86206)); Value n3_58525 = get(self, NM(939), SITE(86207)); Value names6_58526 = made(SHAPE(1548), {TX(6931), TX(6951), TX(6952), TX(6943)});
if (truthy(({ const Value t126933 = ({ const Value t126932 = o_58524; !truthy(t126932) ? t126932 : Value(less(get(o_58524, NM(103), SITE(86208)), Value(0.05), 1)); }); !truthy(t126933) ? t126933 : Value(((equal(n3_58525, TX(6942)) || equal(n3_58525, TX(6941))) || equal(n3_58525, TX(6943)))); }))) {
return (less(get(o_58524, NM(889), SITE(86209)), Value(0.5), 1) ? (equal(n3_58525, TX(6943)) ? TX(6953) : TX(6948)) : n3_58525);
}
return ({ const Value t126934 = element(names6_58526, n3_58525); truthy(t126934) ? t126934 : n3_58525; });
}
// when 49151
Value w9334(const Call& c) { Globals& G = *now_; (void)c;     Value q2_58687 = c[0]; 
return Value(({ Value t127646 = ({ const Value t127645[] = {get(q2_58687, NM(121), SITE(86853)), Value(0.45), Value(0.8)}; call(G.ease_223, undefined, t127645, uint32_t(3)); }); (num(t127646) * (1.0 - num(get(q2_58687, NM(243), SITE(86854))))); }));
}
// function 49945
Value w9400(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value K_58995 = c.fn->held_()[0]; const double left_59014 = num(c.fn->held_()[1]); const Value X_59013 = c.fn->held_()[2]; const Value e_59011 = c.fn->held_()[3]; const Value time_58998 = c.fn->held_()[4]; const Value here3_58997 = c.fn->held_()[5];   
Value was_59015 = get(get(K_58995, NM(128), SITE(87786)), NM(45), SITE(87787));
(void)({ Value t128848 = get(K_58995, NM(128), SITE(87788)); ({ const double t128847 = (num(was_59015) * num(({ const Value t128846[] = {Value(left_59014), Value(0.0), Value(0.5)}; call(G.ease_223, undefined, t128846, uint32_t(3)); }))); set(t128848, NM(45), Value(t128847), SITE(87789)); t128847; }); });
(void)({ const Value t128849 = K_58995; ({ const Value t128850[] = {X_59013, get(e_59011, NM(108), SITE(87790)), ({ Obj* t128851 = object(5); copyInto(t128851, ({ const Value t128852 = K_58995; ({ const Value t128853[] = {get(e_59011, NM(49), SITE(87791))}; invoke(t128852, NM(353), SITE(87792), t128853, uint32_t(1)); }); })); t128851->put(NM(111), Value(((num(time_58998) - num(get(e_59011, NM(1138), SITE(87793)))) * 11.0))); t128851->put(NM(336), Value(true)); t128851->put(NM(114), Value((-num(get(e_59011, NM(84), SITE(87794)))))); t128851->put(NM(847), Value(true)); Value{t128851}; })}; invoke(t128849, NM(125), SITE(87795), t128850, uint32_t(3)); }); });
double m3_59016 = ({ Value t128855 = get(K_58995, NM(181), SITE(87796)); (num(t128855) / num(({ Value t128854 = get(e_59011, NM(108), SITE(87797)); add(t128854, get(K_58995, NM(285), SITE(87798))); }))); }); Value x_59017 = ({ const Value t128856 = K_58995; ({ const Value t128857[] = {X_59013, get(e_59011, NM(108), SITE(87799))}; invoke(t128856, NM(296), SITE(87800), t128857, uint32_t(2)); }); }); Value y_59018 = ({ const Value t128858 = K_58995; ({ const Value t128859[] = {({ const Value t128860 = get(self, NM(4), SITE(87801)); ({ const Value t128861[] = {X_59013}; invoke(t128860, NM(40), SITE(87802), t128861, uint32_t(1)); }); }), get(e_59011, NM(108), SITE(87803))}; invoke(t128858, NM(297), SITE(87804), t128859, uint32_t(2)); }); });
if (less(get(here3_58997, NM(488), SITE(87805)), Value(0.4), 1)) {
{
double s2_59019 = std::fabs(std::sin(((num(time_58998) - num(get(e_59011, NM(1138), SITE(87806)))) * 11.0)));
(void)({ Value t128867 = get(K_58995, NM(128), SITE(87812)); ({ const Value t128866 = ({ const Value t128862 = K_58995; ({ const Value t128863[] = {({ const Value t128864 = K_58995; ({ const Value t128865[] = {get(get(K_58995, NM(171), SITE(87807)), NM(274), SITE(87808)), get(K_58995, NM(1023), SITE(87809)), Value(0.5)}; invoke(t128864, NM(234), SITE(87810), t128865, uint32_t(3)); }); }), Value((0.7 * s2_59019))}; invoke(t128862, NM(233), SITE(87811), t128863, uint32_t(2)); }); }); set(t128867, NM(158), t128866, SITE(87813)); t128866; }); });
(void)({ const double t128868 = 0.9; set(get(K_58995, NM(128), SITE(87814)), NM(162), Value(t128868), SITE(87815)); t128868; });
(void)({ const Value t128869 = get(K_58995, NM(128), SITE(87816)); invoke(t128869, NM(159), SITE(87817), nullptr, uint32_t(0)); });
for (Walk t128870(listed({Value((-0.9)), Value((-0.4)), Value(0.4), Value(0.9)})); t128870.next();) { Value a2_59020 = t128870.now();
{
(void)({ const Value t128871 = get(K_58995, NM(128), SITE(87818)); ({ const Value t128872[] = {add(x_59017, Value(((num(a2_59020) * 0.25) * m3_59016))), Value((num(y_59018) - (0.05 * m3_59016)))}; invoke(t128871, NM(166), SITE(87819), t128872, uint32_t(2)); }); });
(void)({ const Value t128873 = get(K_58995, NM(128), SITE(87820)); ({ const Value t128874[] = {add(x_59017, Value(((num(a2_59020) * 0.5) * m3_59016))), Value((num(y_59018) - ((0.1 + (0.22 * s2_59019)) * m3_59016)))}; invoke(t128873, NM(165), SITE(87821), t128874, uint32_t(2)); }); });
}
}
(void)({ const Value t128875 = get(K_58995, NM(128), SITE(87822)); invoke(t128875, NM(163), SITE(87823), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t128876 = was_59015; set(get(K_58995, NM(128), SITE(87824)), NM(45), t128876, SITE(87825)); t128876; });
return undefined;
}
// spud 51894
Value w9596(const Call& c) { Globals& G = *now_; (void)c;     Value p_60386 = c[0]; Value t131690 = c[1]; if (t131690.undef()) t131690 = Value(0.05); Value r_60387 = t131690; Value done2_60388 = c[2]; 
(void)({ const Value t131691 = p_60386; ({ const Value t131692[] = {Value(0.0), Value(0.0), Value((num(r_60387) * 1.25)), r_60387, (truthy(done2_60388) ? TX(7136) : G.SPUD_1563), G.INK4_1558, Value(0.004)}; invoke(t131691, NM(216), SITE(89902), t131692, uint32_t(7)); }); });
for (Walk t131693(listed({listed({Value((-0.5)), Value(0.2)}), listed({Value(0.3), Value((-0.3))}), listed({Value(0.6), Value(0.35)})})); t131693.next();) { const Value t131694 = listOf(t131693.now()); Value a2_60389 = element(t131694, 0.0); Value b_60390 = element(t131694, 1.0);
(void)({ const Value t131695 = p_60386; ({ const Value t131696[] = {Value((num(a2_60389) * num(r_60387))), Value((num(b_60390) * num(r_60387))), Value((num(r_60387) * 0.1)), (truthy(done2_60388) ? TX(6277) : TX(7137)), Value(0.0)}; invoke(t131695, NM(112), SITE(89903), t131696, uint32_t(5)); }); });
}
return undefined;
}
// pipesOf2 52277
Value w9644(const Call& c) { Globals& G = *now_; (void)c;     Value place9_60540 = c[0]; 
return ({ const Value t132012 = ({ const Value t132011 = element(G.OUT2_1580, place9_60540); !truthy(t132011) ? t132011 : ({ Value t132010 = G.STUBS_1585; element(t132010, element(element(G.OUT2_1580, place9_60540), 0.0)); }); }); truthy(t132012) ? t132012 : get(element(G.ART_1313, place9_60540), NM(1049), SITE(90083)); });
}
// palm 59293
Value w9805(const Call& c) { Globals& G = *now_; (void)c;     Value P14_61401 = c[0]; Value a2_61402 = c[1]; Value b_61403 = c[2]; Value h4_61404 = c[3]; Value t133682 = c[4]; if (t133682.undef()) t133682 = Value(0.0); Value n3_61405 = t133682; 
double lean5_61406 = ((num(({ const Value t133683[] = {n3_61405, Value(71.0)}; call(G.hash_224, undefined, t133683, uint32_t(2)); })) - 0.5) * 0.5); Value X_61407 = add(a2_61402, Value(lean5_61406)); Value Y_61408 = add(b_61403, h4_61404); bool near13_61409 = less(get(P14_61401, NM(235), SITE(91176)), Value(3.0), 1); Value bark2_61410 = listed({Value(124.0), Value(102.0), Value(78.0)});
(void)({ const Value t133684 = P14_61401; ({ const Value t133685[] = {listed({listed({Value((num(a2_61402) - 0.27)), b_61403}), listed({Value((num(add(a2_61402, Value((lean5_61406 * 0.5)))) - 0.19)), add(b_61403, Value((num(h4_61404) * 0.5)))}), listed({Value((num(X_61407) - 0.17)), Y_61408}), listed({add(X_61407, Value(0.17)), Y_61408}), listed({add(add(a2_61402, Value((lean5_61406 * 0.5))), Value(0.19)), add(b_61403, Value((num(h4_61404) * 0.5)))}), listed({add(a2_61402, Value(0.27)), b_61403})}), bark2_61410, Value(near13_61409)}; invoke(t133684, NM(245), SITE(91177), t133685, uint32_t(3)); }); });
if (less(get(P14_61401, NM(235), SITE(91178)), Value(9.0), 1)) {
(void)({ const Value t133686 = P14_61401; ({ const Value t133687[] = {({ const Value t133688 = global(NM(154), SITE(91179)); ({ const Value t133689[] = {made(SHAPE(11), {Value(double(i32((num(h4_61404) * 2.2)) | i32(0.0)))}), Value(function(w9806, "", 2, {h4_61404, a2_61402, Value(lean5_61406), b_61403}, 2))}; invoke(t133688, NM(100), SITE(91180), t133689, uint32_t(2)); }); }), ({ const Value t133690 = get(P14_61401, NM(988), SITE(91181)); ({ const Value t133691[] = {G.BLACK2_393, Value(0.28)}; invoke(t133690, NM(233), SITE(91182), t133691, uint32_t(2)); }); }), Value(0.8)}; invoke(t133686, NM(246), SITE(91183), t133687, uint32_t(3)); }); });
}

{ double e_61428 = 0.0;
for (; (e_61428 < 8.0); (e_61428 = (e_61428 + 1.0))) {
(void)({ double t133696 = ((-0.2) + ((1.4 * ({ double t133694 = e_61428; (t133694 + (0.5 * num(({ const Value t133693[] = {n3_61405, Value(e_61428), Value(3.0)}; call(G.hash_224, undefined, t133693, uint32_t(3)); })))); })) / 7.5)); double t133697 = (1.7 + (0.35 * num(({ const Value t133695[] = {n3_61405, Value(e_61428)}; call(G.hash_224, undefined, t133695, uint32_t(2)); })))); f9807(t133696, t133697, listed({Value(58.0), Value(84.0), Value(50.0)}), X_61407, Y_61408, P14_61401); });
} }
(void)({ const Value t133698 = P14_61401; ({ const Value t133699[] = {listed({listed({Value((num(X_61407) - 0.18)), Value((num(Y_61408) - 1.05))}), listed({Value((num(X_61407) - 0.42)), Value((num(Y_61408) - 0.3))}), listed({Value((num(X_61407) - 0.3)), add(Y_61408, Value(0.12))}), listed({add(X_61407, Value(0.3)), add(Y_61408, Value(0.12))}), listed({add(X_61407, Value(0.42)), Value((num(Y_61408) - 0.3))}), listed({add(X_61407, Value(0.18)), Value((num(Y_61408) - 1.05))})}), listed({Value(134.0), Value(108.0), Value(76.0)}), Value(near13_61409)}; invoke(t133698, NM(245), SITE(91184), t133699, uint32_t(3)); }); });
{ double e_61429 = 0.0;
for (; (e_61429 < 9.0); (e_61429 = (e_61429 + 1.0))) {
(void)({ double t133704 = ((-0.12) + ((1.24 * ({ double t133702 = e_61429; (t133702 + (0.5 * num(({ const Value t133701[] = {n3_61405, Value(e_61429), Value(4.0)}; call(G.hash_224, undefined, t133701, uint32_t(3)); })))); })) / 8.5)); double t133705 = (1.9 + (0.4 * num(({ const Value t133703[] = {n3_61405, Value(e_61429), Value(1.0)}; call(G.hash_224, undefined, t133703, uint32_t(3)); })))); f9807(t133704, t133705, listed({Value(78.0), Value(108.0), Value(62.0)}), X_61407, Y_61408, P14_61401); });
} }
return undefined;
}
// r 60114
Value w9870(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_61941 = c.fn->held_()[0];  Value n3_61942 = c[0]; 
return ({ const Value t135207[] = {seed2_61941, n3_61942}; call(G.hash_224, undefined, t135207, uint32_t(2)); });
}
// up6 60640
Value f9954(double i_62330, Value Y_62262, Value D9_62313, Box* e_62325, double R3_62315) { 
return ({ Value t136081 = element(Y_62262, i_62330); add(t136081, Value((({ Value t136080 = element(D9_62313, i_62330); (num(t136080) * num(e_62325->v)); }) / R3_62315))); });
}
// engadin 60737
Value w9959(const Call& c) { Globals& G = *now_; (void)c;     Value K_62348 = c[0]; Value x_62349 = c[1]; Value y_62350 = c[2]; Value m3_62351 = c[3]; Value o_62352 = c[4]; 
Value r_62353 = Value(function(w9960, "r", 1, {o_62352}, 2)); Value P14_62354 = f126(K_62348, made(SHAPE(33), {x_62349, y_62350, m3_62351, ({ const Value t136117[] = {K_62348}; call(G.near_462, undefined, t136117, uint32_t(1)); }), get(K_62348, NM(239), SITE(92652)), r_62353}), undefined); Value w_62355 = get(o_62352, NM(4), SITE(92653)); double H6_62356 = (8.6 + (2.4 * num(f9960(Value(1.0), o_62352)))); Value wall4_62357 = ({ Value t136118 = listed({listed({Value(232.0), Value(226.0), Value(212.0)}), listed({Value(228.0), Value(208.0), Value(172.0)}), listed({Value(216.0), Value(192.0), Value(170.0)}), listed({Value(224.0), Value(214.0), Value(196.0)})}); element(t136118, double(i32((num(f9960(Value(2.0), o_62352)) * 4.0)) | i32(0.0))); }); Value dark5_62358 = ({ const Value t136119 = wall4_62357; ({ const Value t136120[] = {Value(function(w9961, "", 1, {}, 2))}; invoke(t136119, NM(16), SITE(92654), t136120, uint32_t(1)); }); }); double rise_62359 = (num(w_62355) * 0.2);
(void)({ const Value t136121 = P14_62354; ({ const Value t136122[] = {listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(H6_62356)}), listed({Value((num(w_62355) / 2.0)), Value((H6_62356 + rise_62359))}), listed({w_62355, Value(H6_62356)}), listed({w_62355, Value((-0.3))})}), wall4_62357}; invoke(t136121, NM(245), SITE(92655), t136122, uint32_t(2)); }); });
if (less(m3_62351, Value(3.0), 1)) {
{
Value l_62365 = Value(array());
for (Walk t136123(listed({Value(0.35), Value((num(w_62355) - 1.25))})); t136123.next();) { Value a3_62366 = t136123.now();
{ double e_62367 = 0.0;
for (; (e_62367 < ((H6_62356 / 0.9) - 1.0)); (e_62367 = (e_62367 + 1.0))) {
{
(void)({ const Value t136125 = l_62365; ({ const Value t136126[] = {listed({listed({a3_62366, Value((0.3 + (e_62367 * 0.9)))}), listed({add(a3_62366, Value(0.9)), Value((0.3 + (e_62367 * 0.9)))}), listed({add(a3_62366, Value(0.9)), Value((1.2 + (e_62367 * 0.9)))}), listed({a3_62366, Value((1.2 + (e_62367 * 0.9)))}), listed({a3_62366, Value((0.3 + (e_62367 * 0.9)))})}), listed({listed({a3_62366, Value((0.3 + (e_62367 * 0.9)))}), listed({add(a3_62366, Value(0.9)), Value((1.2 + (e_62367 * 0.9)))})})}; invoke(t136125, NM(2), SITE(92656), t136126, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t136127 = P14_62354; ({ const Value t136128[] = {l_62365, dark5_62358, Value(0.8)}; invoke(t136127, NM(246), SITE(92657), t136128, uint32_t(3)); }); });
(void)({ const Value t136129 = P14_62354; ({ const Value t136130[] = {listed({({ const Value t136131 = global(NM(154), SITE(92658)); ({ const Value t136132[] = {made(SHAPE(11), {Value(41.0)}), Value(function(w9962, "", 2, {w_62355, Value(H6_62356)}, 2))}; invoke(t136131, NM(100), SITE(92659), t136132, uint32_t(2)); }); })}), dark5_62358, Value(0.9)}; invoke(t136129, NM(246), SITE(92660), t136130, uint32_t(3)); }); });
(void)({ const Value t136133 = P14_62354; ({ const Value t136134[] = {Value((num(w_62355) / 2.0)), Value((H6_62356 + (rise_62359 * 0.3))), Value(0.75), null}; invoke(t136133, NM(231), SITE(92661), t136134, uint32_t(4)); }); });
(void)({ const Value t136135 = P14_62354; ({ const Value t136136[] = {({ const Value t136137 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t136138[] = {Value(function(w9963, "", 1, {w_62355, Value(H6_62356), Value(rise_62359)}, 2))}; invoke(t136137, NM(16), SITE(92662), t136138, uint32_t(1)); }); }), dark5_62358, Value(0.8)}; invoke(t136135, NM(246), SITE(92663), t136136, uint32_t(3)); }); });
}
}
double nx_62360 = Jmax(3.0, Jround((num(w_62355) / 3.2))); double d_62361 = ((num(w_62355) - 3.0) / nx_62360);
{ double f3_62371 = 0.0;
for (; (f3_62371 < 3.0); (f3_62371 = (f3_62371 + 1.0))) {
{ double e_62372 = 0.0;
for (; (e_62372 < nx_62360); (e_62372 = (e_62372 + 1.0))) {
{
if (truthy(({ const bool t136143 = !truthy(f3_62371); !t136143 ? Value(t136143) : ({ const bool t136142 = (e_62372 == 1.0); t136142 ? Value(t136142) : ({ const bool t136141 = (e_62372 == (nx_62360 - 1.0)); !t136141 ? Value(t136141) : get(o_62352, NM(360), SITE(92664)); }); }); }))) {
continue;
}
double a3_62373 = (1.5 + (d_62361 * (e_62372 + 0.5))); double b_62374 = (1.1 + (f3_62371 * 2.75));
(void)({ const Value t136144 = P14_62354; ({ const Value t136145[] = {listed({listed({Value((a3_62373 - 0.85)), Value((b_62374 - 0.3))}), listed({Value((a3_62373 - 0.85)), Value((b_62374 + 1.35))}), listed({Value((a3_62373 + 0.85)), Value((b_62374 + 1.35))}), listed({Value((a3_62373 + 0.85)), Value((b_62374 - 0.3))})}), listed({Value(240.0), Value(236.0), Value(226.0)}), Value(less(m3_62351, Value(3.0), 1))}; invoke(t136144, NM(245), SITE(92665), t136145, uint32_t(3)); }); });
(void)({ const Value t136146 = P14_62354; ({ const Value t136147[] = {listed({listed({Value((a3_62373 - 0.85)), Value((b_62374 - 0.3))}), listed({Value((a3_62373 - 0.48)), Value(b_62374)}), listed({Value((a3_62373 - 0.48)), Value((b_62374 + 1.05))}), listed({Value((a3_62373 - 0.85)), Value((b_62374 + 1.35))})}), dark5_62358, Value(false)}; invoke(t136146, NM(245), SITE(92666), t136147, uint32_t(3)); }); });
(void)({ const Value t136148 = P14_62354; ({ const Value t136149[] = {Value((a3_62373 - 0.48)), Value(b_62374), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.96), Value(1.05), ({ Value t136151 = ({ Value t136150 = get(o_62352, NM(106), SITE(92667)); add(t136150, Value((f3_62371 * 9.0))); }); add(t136151, Value(e_62372)); })}; invoke(t136148, NM(254), SITE(92668), t136149, uint32_t(9)); }); });
if (truthy(({ const Value t136155 = ({ const Value t136153 = ({ const double t136152 = f3_62371; !truthy(t136152) ? Value(t136152) : Value(less(get(K_62348, NM(332), SITE(92669)), Value(0.3), 0)); }); !truthy(t136153) ? t136153 : Value(less(get(get(K_62348, NM(171), SITE(92670)), NM(263), SITE(92671)), Value(0.1), 1)); }); !truthy(t136155) ? t136155 : Value(less(f9960(Value(({ double t136154 = (20.0 + e_62372); (t136154 + (f3_62371 * 9.0)); })), o_62352), Value(0.5), 0)); }))) {
(void)({ const Value t136156 = P14_62354; ({ const Value t136157[] = {Value((a3_62373 - 0.6)), Value((b_62374 - 0.3)), Value(1.2), Value(0.28), listed({Value(196.0), Value(58.0), Value(60.0)}), Value(false)}; invoke(t136156, NM(82), SITE(92672), t136157, uint32_t(6)); }); });
}
}
} }
} }
double a2_62362 = (1.5 + (d_62361 * 1.5));
(void)({ const Value t136158 = P14_62354; ({ const Value t136159[] = {listed({listed({Value((a2_62362 - 1.3)), Value(0.0)}), listed({Value((a2_62362 - 1.3)), Value(2.1)}), listed({Value((a2_62362 - 0.8)), Value(2.9)}), listed({Value(a2_62362), Value(3.2)}), listed({Value((a2_62362 + 0.8)), Value(2.9)}), listed({Value((a2_62362 + 1.3)), Value(2.1)}), listed({Value((a2_62362 + 1.3)), Value(0.0)})}), listed({Value(112.0), Value(80.0), Value(56.0)})}; invoke(t136158, NM(245), SITE(92673), t136159, uint32_t(2)); }); });
(void)({ const Value t136160 = P14_62354; ({ const Value t136161[] = {listed({listed({listed({Value(a2_62362), Value(0.0)}), listed({Value(a2_62362), Value(3.2)})})}), get(P14_62354, NM(239), SITE(92674)), Value(0.9)}; invoke(t136160, NM(246), SITE(92675), t136161, uint32_t(3)); }); });
(void)({ const Value t136162 = P14_62354; ({ const Value t136163[] = {listed({listed({Value((-1.0)), Value((H6_62356 - (1.0 * 0.4)))}), listed({Value((num(w_62355) / 2.0)), Value(((H6_62356 + rise_62359) + 0.1))}), listed({add(w_62355, Value(1.0)), Value((H6_62356 - 0.4))}), listed({add(w_62355, Value(1.0)), Value(H6_62356)}), listed({Value((num(w_62355) / 2.0)), Value(((H6_62356 + rise_62359) + 0.6))}), listed({Value((-1.0)), Value(H6_62356)})}), ({ const Value t136164 = P14_62354; ({ const Value t136165[] = {listed({Value(128.0), Value(118.0), Value(108.0)})}; invoke(t136164, NM(249), SITE(92676), t136165, uint32_t(1)); }); })}; invoke(t136162, NM(245), SITE(92677), t136163, uint32_t(2)); }); });
if (less(f9960(Value(5.0), o_62352), Value(0.7), 0)) {
(void)({ const Value t136166 = P14_62354; ({ const Value t136167[] = {Value((num(w_62355) * 0.68)), Value((H6_62356 + (rise_62359 * 0.4))), Value(0.8), Value(2.0), listed({Value(214.0), Value(206.0), Value(190.0)})}; invoke(t136166, NM(82), SITE(92678), t136167, uint32_t(5)); }); });
}
if (truthy(get(o_62352, NM(360), SITE(92679)))) {
(void)({ const Value t136168[] = {K_62348, P14_62354, ({ Value t136169 = get(get(G.DIALECT_611, NM(1510), SITE(92680)), NM(2977), SITE(92681)); element(t136169, Jmod((Jmod(num(get(o_62352, NM(379), SITE(92682))), 7.0) + 7.0), 7.0)); }), w_62355, Value(3.5), listed({Value(96.0), Value(72.0), Value(54.0)})}; call(G.sign2_1829, undefined, t136168, uint32_t(6)); });
}
return undefined;
}
// cutColor 63758
Value w10234(const Call& c) { (void)c;     Value col_63702 = c[0]; 
Value q2_63703 = ({ const Value t139628 = col_63702; ({ const Value t139629[] = {regex(TX(7509), "g")}; invoke(t139628, NM(1045), SITE(94877), t139629, uint32_t(1)); }); });
return ({ const Value t139632 = q2_63703; !truthy(t139632) ? t139632 : Value((({ double t139631 = ({ double t139630 = num(element(q2_63703, 0.0)); (t139630 + num(element(q2_63703, 1.0))); }); (t139631 + num(element(q2_63703, 2.0))); }) > 330.0)); });
}
// day5 65472
Value w10355(const Call& c) { (void)c;     Value e_64126 = c[0]; 
return Value(less(get(e_64126, NM(203), SITE(95222)), Value(0.6), 0));
}
// sunkcar 67329
Value w10549(const Call& c) { Globals& G = *now_; (void)c;     Value K_65270 = c[0]; Value q2_65271 = c[1]; Value T4_65272 = c[2]; 
Value P14_65273 = f126(K_65270, T4_65272, made(SHAPE(183), {Value((less(({ const Value t143283 = T4_65272; ({ const Value t143284[] = {Value(1.0)}; invoke(t143283, NM(126), SITE(97050), t143284, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t143285 = get(K_65270, NM(128), SITE(97051)); invoke(t143285, NM(31), SITE(97052), nullptr, uint32_t(0)); });
(void)({ const Value t143286 = get(K_65270, NM(128), SITE(97053)); invoke(t143286, NM(159), SITE(97054), nullptr, uint32_t(0)); });
(void)({ const Value t143287 = get(K_65270, NM(128), SITE(97055)); ({ const Value t143288[] = {Value((num(get(T4_65272, NM(7), SITE(97056))) - 90.0)), Value((num(get(T4_65272, NM(8), SITE(97057))) - 200.0)), Value(180.0), Value(201.0)}; invoke(t143287, NM(214), SITE(97058), t143288, uint32_t(4)); }); });
(void)({ const Value t143289 = get(K_65270, NM(128), SITE(97059)); invoke(t143289, NM(290), SITE(97060), nullptr, uint32_t(0)); });
(void)({ const Value t143290 = get(K_65270, NM(128), SITE(97061)); ({ const Value t143291[] = {get(T4_65272, NM(7), SITE(97062)), get(T4_65272, NM(8), SITE(97063))}; invoke(t143290, NM(180), SITE(97064), t143291, uint32_t(2)); }); });
(void)({ const Value t143292 = get(K_65270, NM(128), SITE(97065)); ({ const Value t143293[] = {Value((0.16 * num(get(P14_65273, NM(114), SITE(97066)))))}; invoke(t143292, NM(556), SITE(97067), t143293, uint32_t(1)); }); });
(void)({ const Value t143294 = get(K_65270, NM(128), SITE(97068)); ({ const Value t143295[] = {Value((-num(get(T4_65272, NM(7), SITE(97069))))), Value((-num(get(T4_65272, NM(8), SITE(97070)))))}; invoke(t143294, NM(180), SITE(97071), t143295, uint32_t(2)); }); });
(void)({ const Value t143296 = P14_65273; ({ const Value t143297[] = {listed({listed({Value((-2.5)), Value((-0.6))}), listed({Value((-2.4)), Value(0.5)}), listed({Value((-1.4)), Value(0.62)}), listed({Value((-1.0)), Value(1.2)}), listed({Value(0.9), Value(1.16)}), listed({Value(1.3), Value(0.55)}), listed({Value(2.5), Value(0.3)}), listed({Value(2.5), Value((-0.6))})}), listed({Value(150.0), Value(96.0), Value(70.0)})}; invoke(t143296, NM(245), SITE(97072), t143297, uint32_t(2)); }); });
(void)({ const Value t143298 = P14_65273; ({ const Value t143299[] = {listed({listed({Value((-0.9)), Value(0.62)}), listed({Value((-0.7)), Value(1.05)}), listed({Value(0.7), Value(1.02)}), listed({Value(0.96), Value(0.58)})}), listed({Value(44.0), Value(40.0), Value(40.0)})}; invoke(t143298, NM(245), SITE(97073), t143299, uint32_t(2)); }); });
(void)({ const Value t143300 = get(K_65270, NM(128), SITE(97074)); invoke(t143300, NM(38), SITE(97075), nullptr, uint32_t(0)); });
(void)({ const Value t143301 = P14_65273; ({ const Value t143302[] = {listed({listed({listed({Value((-3.0)), Value(0.02)}), listed({Value(3.0), Value(0.02)})})}), ({ const Value t143303 = K_65270; ({ const Value t143304[] = {({ const Value t143305 = K_65270; ({ const Value t143306[] = {get(get(K_65270, NM(171), SITE(97076)), NM(78), SITE(97077)), G.WHITE2_391, Value((0.3 * num(get(get(K_65270, NM(171), SITE(97078)), NM(263), SITE(97079)))))}; invoke(t143305, NM(234), SITE(97080), t143306, uint32_t(3)); }); }), Value(0.5)}; invoke(t143303, NM(233), SITE(97081), t143304, uint32_t(2)); }); }), Value(1.4)}; invoke(t143301, NM(246), SITE(97082), t143302, uint32_t(3)); }); });
return undefined;
}
// reed 69876
Value w10780(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66606 = c[0]; 
Value L3_66607 = Value(array());
{ double i_66608 = 0.0;
for (; (i_66608 < 13.0); (i_66608 = (i_66608 + 1.0))) {
{
double x_66609 = ({ double t146425 = ((i_66608 - 6.0) * 0.1); (t146425 + (0.05 * num(({ const Value t146424[] = {s2_66606, Value(i_66608)}; call(G.hash_224, undefined, t146424, uint32_t(2)); })))); }); double t_66610 = (0.7 + (0.3 * num(({ const Value t146426[] = {s2_66606, Value(i_66608), Value(2.0)}; call(G.hash_224, undefined, t146426, uint32_t(3)); })))); double d_66611 = (0.16 * (num(({ const Value t146427[] = {s2_66606, Value(i_66608), Value(3.0)}; call(G.hash_224, undefined, t146427, uint32_t(3)); })) - 0.4));
(void)({ const Value t146428 = L3_66607; ({ const Value t146429[] = {({ const Value t146430[] = {Value(x_66609), Value(0.0), Value((x_66609 + d_66611)), Value(t_66610), Value(0.013), Value(0.005)}; call(G.stick2_2116, undefined, t146430, uint32_t(6)); })}; invoke(t146428, NM(2), SITE(98910), t146429, uint32_t(1)); }); });
if ((Jmod(i_66608, 3.0) == 0.0)) {
(void)({ const Value t146431 = L3_66607; ({ const Value t146432[] = {listed({listed({Value(((x_66609 + d_66611) - 0.02)), Value((t_66610 - 0.14))}), listed({Value(((x_66609 + d_66611) - 0.035)), Value(t_66610)}), listed({Value((x_66609 + d_66611)), Value((t_66610 + 0.06))}), listed({Value(((x_66609 + d_66611) + 0.035)), Value(t_66610)}), listed({Value(((x_66609 + d_66611) + 0.02)), Value((t_66610 - 0.14))})})}; invoke(t146431, NM(2), SITE(98911), t146432, uint32_t(1)); }); });
}
}
} }
return ({ const Value t146433[] = {({ const Value t146434[] = {L3_66607}; call(G.many2_2115, undefined, t146434, uint32_t(1)); }), listed({listed({Value((-0.64)), Value(0.0)}), listed({Value((-0.6)), Value(0.8)}), listed({Value((-0.3)), Value(0.94)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.3), Value(0.9)}), listed({Value(0.62), Value(0.82)}), listed({Value(0.66), Value(0.0)})})}; call(G.far3_2119, undefined, t146433, uint32_t(2)); });
}
// camel 69933
Value w10791(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146482[] = {Value(6.0), G.camel_2125}; call(G.set5_2114, undefined, t146482, uint32_t(2)); });
}
// people 70143
Value w10825(const Call& c) { Globals& G = *now_; (void)c;     Value c2_66717 = c[0]; Value a2_66718 = c[1]; Value b_66719 = c[2]; Value y_66720 = c[3]; 
double n3_66721 = Jmax(3.0, Jround(((num(b_66719) - num(a2_66718)) / 0.42)));
{ double i_66722 = 0.0;
for (; (i_66722 < n3_66721); (i_66722 = (i_66722 + 1.0))) {
{
Value x_66723 = ({ Value t146581 = add(a2_66718, Value(0.2)); add(t146581, Value((({ double t146580 = ((num(b_66719) - num(a2_66718)) - 0.4); (t146580 * i_66722); }) / (n3_66721 - 1.0)))); }); Value h4_66724 = ({ Value t146583 = add(y_66720, Value(0.42)); add(t146583, Value((0.09 * num(({ const Value t146582[] = {Value(i_66722), Value(77.0)}; call(G.hash_224, undefined, t146582, uint32_t(2)); }))))); });
(void)({ const Value t146584 = c2_66717; ({ const Value t146585[] = {Value((num(x_66723) - 0.17)), y_66720}; invoke(t146584, NM(166), SITE(98960), t146585, uint32_t(2)); }); });
(void)({ const Value t146586 = c2_66717; ({ const Value t146587[] = {Value((num(x_66723) - 0.16)), Value((num(h4_66724) - 0.06))}; invoke(t146586, NM(165), SITE(98961), t146587, uint32_t(2)); }); });
(void)({ const Value t146588 = c2_66717; ({ const Value t146589[] = {Value((num(x_66723) - 0.14)), h4_66724, x_66723, h4_66724}; invoke(t146588, NM(212), SITE(98962), t146589, uint32_t(4)); }); });
(void)({ const Value t146590 = c2_66717; ({ const Value t146591[] = {add(x_66723, Value(0.15)), h4_66724, add(x_66723, Value(0.17)), Value((num(h4_66724) - 0.06))}; invoke(t146590, NM(212), SITE(98963), t146591, uint32_t(4)); }); });
(void)({ const Value t146592 = c2_66717; ({ const Value t146593[] = {add(x_66723, Value(0.18)), y_66720}; invoke(t146592, NM(165), SITE(98964), t146593, uint32_t(2)); }); });
(void)({ const Value t146594 = c2_66717; invoke(t146594, NM(164), SITE(98965), nullptr, uint32_t(0)); });
(void)({ const Value t146595 = c2_66717; ({ const Value t146596[] = {add(x_66723, Value(0.11)), add(h4_66724, Value(0.14))}; invoke(t146595, NM(166), SITE(98966), t146596, uint32_t(2)); }); });
(void)({ const Value t146597 = c2_66717; ({ const Value t146598[] = {x_66723, add(h4_66724, Value(0.14)), Value(0.11), Value(0.0), Value(G.TAU37_2145)}; invoke(t146597, NM(175), SITE(98967), t146598, uint32_t(5)); }); });
}
} }
return Value(true);
}
// each 70299
Value w10852(const Call& c) { (void)c;     Value j_66837 = c[0]; 
return made(SHAPE(1722), {Value(true), Value((truthy(j_66837) ? 0.5 : 1.0))});
}
// camp 70720
Value w10923(const Call& c) { (void)c;     Value K_67176 = c[0]; Value q2_67177 = c[1]; Value T4_67178 = c[2]; 
(void)({ Value t147744 = get(q2_67177, NM(77), SITE(99675)); Value t147745 = get(q2_67177, NM(108), SITE(99676)); f2618(K_67176, t147744, t147745, get(q2_67177, NM(110), SITE(99677)), T4_67178); });
return undefined;
}
// function 71009
Value w10960(const Call& c) { (void)c;   const Value T4_67370 = c.fn->held_()[0]; const Value K_67368 = c.fn->held_()[1]; const Value i_67369 = c.fn->held_()[2];   
return f10957(listed({listed({TX(1041), Value((-27.0)), Value(1.0)}), listed({TX(1151), Value((-22.0)), Value(1.0)}), listed({TX(1345), Value(22.0), Value((-1.0))}), listed({TX(1345), Value(25.0), Value((-1.0))}), listed({TX(1345), Value(29.0), Value((-1.0))}), listed({TX(7955), Value(12.0), Value((-1.0))}), listed({TX(7955), Value(14.5), Value((-1.0))}), listed({TX(1344), Value(36.0), Value((-1.0))}), listed({TX(7954), Value((-13.0)), Value(1.0)}), listed({TX(7954), Value((-10.0)), Value(1.0)}), listed({TX(873), Value(3.0), Value(1.0)}), listed({TX(875), Value((-38.0)), Value(1.0)})}), T4_67370, K_67368, i_67369);
}
// banyan 73074
Value w11178(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t151046[] = {Value(5.0), ({ const Value t151047[] = {G.banyan_2259}; call(G.mid3_2263, undefined, t151047, uint32_t(1)); })}; call(G.set6_2246, undefined, t151046, uint32_t(2)); });
}
// treefern 75441
Value w11311(const Call& c) { Globals& G = *now_; (void)c;     Value s2_69467 = c[0]; 
Value m3_69468 = listed({({ const Value t154280[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.72), Value(0.022), Value(0.018)}; call(G.stick3_2249, undefined, t154280, uint32_t(6)); })});
{ double i_69470 = 0.0;
for (; (i_69470 < 9.0); (i_69470 = (i_69470 + 1.0))) {
{
Value a2_69471 = ({ Value t154284 = ({ const Value t154282[] = {Value((-0.05)), Value((M_PI + 0.05)), Value((i_69470 / 8.0))}; call(G.mix3_221, undefined, t154282, uint32_t(3)); }); add(t154284, Value((0.12 * (num(({ const Value t154283[] = {s2_69467, Value(i_69470)}; call(G.hash_224, undefined, t154283, uint32_t(2)); })) - 0.5)))); });
(void)({ const Value t154285 = m3_69468; ({ const Value t154286[] = {({ const Value t154287[] = {Value(0.0), Value(0.72), a2_69471, Value((0.44 + (0.08 * num(({ const Value t154288[] = {s2_69467, Value(i_69470), Value(2.0)}; call(G.hash_224, undefined, t154288, uint32_t(3)); }))))), Value(((0.22 * std::fabs(std::cos(num(a2_69471)))) + 0.05)), Value(0.045), Value(4.0)}; call(G.frond_2253, undefined, t154287, uint32_t(7)); })}; invoke(t154285, NM(2), SITE(103975), t154286, uint32_t(1)); }); });
}
} }
Value g_69469 = ({ const Value t154289[] = {m3_69468}; call(G.many3_2248, undefined, t154289, uint32_t(1)); });
(void)({ const Value t154290 = element(m3_69468, 0.0); set(g_69469, NM(209), t154290, SITE(103976)); t154290; });
return g_69469;
}
// function 78696
Value w11566(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_71282 = c.fn->held_()[0]; const Value b_71283 = c.fn->held_()[1]; const Value most_71284 = c.fn->held_()[2];  Value d_71285 = c[0]; 
return ({ const Value t159320[] = {a2_71282, b_71283, Value((num(({ const Value t159321[] = {d_71285}; call(G.rainNorth_2402, undefined, t159321, uint32_t(1)); })) * num(most_71284)))}; call(G.rgb6_2382, undefined, t159320, uint32_t(3)); });
}
// seaplane 82294
Value w11806(const Call& c) { Globals& G = *now_; (void)c;     Value K_72221 = c[0]; Value i_72222 = c[1]; Value T4_72223 = c[2]; 
const Value t161578 = K_72221; needObject(t161578); Value c2_72224 = get(t161578, NM(128), SITE(108177)); Value time_72225 = get(t161578, NM(123), SITE(108178)); double t_72226 = (Jmod(num(add(time_72225, Value(Jmod(num(get(i_72222, NM(106), SITE(108179))), 124.0)))), 124.0) - 34.0); double a2_72227 = ({ double t161583 = ({ double t161581 = (1.0 - num(({ const Value t161579[] = {get(get(K_72221, NM(171), SITE(108180)), NM(203), SITE(108181)), Value(0.3), Value(0.7)}; call(G.ease_223, undefined, t161579, uint32_t(3)); }))); (t161581 * num(({ const Value t161580[] = {Value(t_72226), Value((-34.0)), Value((-30.0))}; call(G.ease_223, undefined, t161580, uint32_t(3)); }))); }); (t161583 * (1.0 - num(({ const Value t161582[] = {Value(t_72226), Value(80.0), Value(84.0)}; call(G.ease_223, undefined, t161582, uint32_t(3)); })))); });
if ((a2_72227 < 0.02)) {
return undefined;
}
double X_72228 = ((t_72226 < 24.0) ? ((-620.0) + (26.0 * t_72226)) : ((4.0 + ((1.0 - std::exp(((-(t_72226 - 24.0)) / 7.0))) * 90.0)) + ((t_72226 > 48.0) ? (Jpow((t_72226 - 48.0), 2.0) * 1.5) : 0.0))); double h4_72229 = ((t_72226 < 20.0) ? (Jpow((20.0 - t_72226), 1.35) * 0.55) : ((t_72226 > 56.0) ? (Jpow((t_72226 - 56.0), 1.6) * 0.9) : 0.0)); Value z_72230 = get(i_72222, NM(108), SITE(108182)); double m3_72231 = ({ Value t161584 = get(K_72221, NM(181), SITE(108183)); (num(t161584) / num(add(z_72230, get(K_72221, NM(285), SITE(108184))))); }); Value P14_72232 = ({ const Value t161585[] = {K_72221, ({ const Value t161586 = K_72221; ({ const Value t161587[] = {add(get(i_72222, NM(77), SITE(108185)), Value(X_72228)), z_72230}; invoke(t161586, NM(296), SITE(108186), t161587, uint32_t(2)); }); }), ({ const Value t161588 = K_72221; ({ const Value t161589[] = {Value(h4_72229), z_72230}; invoke(t161588, NM(297), SITE(108187), t161589, uint32_t(2)); }); }), Value((m3_72231 * 1.3)), get(T4_72223, NM(48), SITE(108188))}; call(G.pen5_2238, undefined, t161585, uint32_t(5)); });
(void)({ const Value t161590 = c2_72224; invoke(t161590, NM(31), SITE(108189), nullptr, uint32_t(0)); });
(void)({ const double t161591 = a2_72227; set(c2_72224, NM(45), Value(t161591), SITE(108190)); t161591; });
(void)({ const double t161592 = 0.9; set(c2_72224, NM(162), Value(t161592), SITE(108191)); t161592; });
if (((h4_72229 < 0.3) && ((t_72226 < 34.0) || (t_72226 > 50.0)))) {
(void)({ const Value t161593 = P14_72232; ({ const Value t161594[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-5.0)), Value(1.6)}), listed({Value((-16.0)), Value(0.3)}), listed({Value((-16.0)), Value((-0.2))})}), ({ const Value t161595 = K_72221; ({ const Value t161596[] = {G.WHITE15_2465, Value(0.6)}; invoke(t161595, NM(233), SITE(108192), t161596, uint32_t(2)); }); }), Value(false)}; invoke(t161593, NM(245), SITE(108193), t161594, uint32_t(3)); }); });
}
(void)({ const Value t161597 = P14_72232; ({ const Value t161598[] = {listed({listed({Value((-4.6)), Value(0.5)}), listed({Value((-4.8)), Value(0.1)}), listed({Value(2.6), Value(0.0)}), listed({Value(3.6), Value(0.8)}), listed({Value(2.6), Value(0.7)})}), ({ const Value t161599 = T4_72223; ({ const Value t161600[] = {listed({Value(228.0), Value(222.0), Value(206.0)})}; invoke(t161599, NM(240), SITE(108194), t161600, uint32_t(1)); }); })}; invoke(t161597, NM(481), SITE(108195), t161598, uint32_t(2)); }); });
(void)({ const Value t161601 = P14_72232; ({ const Value t161602[] = {listed({listed({listed({Value((-2.0)), Value(0.6)}), listed({Value((-1.6)), Value(1.9)})}), listed({listed({Value(1.4), Value(0.7)}), listed({Value(1.0), Value(1.9)})})}), ({ const Value t161603 = K_72221; ({ const Value t161604[] = {get(K_72221, NM(48), SITE(108196)), Value(0.8)}; invoke(t161603, NM(233), SITE(108197), t161604, uint32_t(2)); }); })}; invoke(t161601, NM(246), SITE(108198), t161602, uint32_t(2)); }); });
(void)({ const Value t161605 = P14_72232; ({ const Value t161606[] = {listed({listed({Value((-5.4)), Value(2.5)}), listed({Value((-6.0)), Value(4.2)}), listed({Value((-5.2)), Value(4.2)}), listed({Value((-4.2)), Value(2.9)}), listed({Value((-1.4)), Value(3.3)}), listed({Value(1.6), Value(3.3)}), listed({Value(3.0), Value(2.7), Value(3.6), Value(2.2)}), listed({Value(1.0), Value(1.7), Value((-5.4)), Value(2.5)})}), ({ const Value t161607 = T4_72223; ({ const Value t161608[] = {listed({Value(220.0), Value(176.0), Value(76.0)})}; invoke(t161607, NM(240), SITE(108199), t161608, uint32_t(1)); }); })}; invoke(t161605, NM(481), SITE(108200), t161606, uint32_t(2)); }); });
(void)({ const Value t161609 = P14_72232; ({ const Value t161610[] = {listed({listed({Value((-1.6)), Value(3.3)}), listed({Value(1.8), Value(3.6)}), listed({Value(1.9), Value(3.35)}), listed({Value((-1.6)), Value(3.1)})}), ({ const Value t161611 = T4_72223; ({ const Value t161612[] = {listed({Value(190.0), Value(74.0), Value(62.0)})}; invoke(t161611, NM(240), SITE(108201), t161612, uint32_t(1)); }); })}; invoke(t161609, NM(245), SITE(108202), t161610, uint32_t(2)); }); });
(void)({ const Value t161613 = P14_72232; ({ const Value t161614[] = {listed({listed({Value((-0.4)), Value(2.5)}), listed({Value((-0.3)), Value(3.1)}), listed({Value(1.4), Value(3.1)}), listed({Value(2.0), Value(2.5)})}), ({ const Value t161615 = K_72221; ({ const Value t161616[] = {({ const Value t161617 = K_72221; ({ const Value t161618[] = {({ const Value t161619 = get(K_72221, NM(171), SITE(108203)); ({ const Value t161620[] = {listed({Value(64.0), Value(88.0), Value(98.0)})}; invoke(t161619, NM(267), SITE(108204), t161620, uint32_t(1)); }); }), get(get(K_72221, NM(171), SITE(108205)), NM(78), SITE(108206)), Value(0.2)}; invoke(t161617, NM(234), SITE(108207), t161618, uint32_t(3)); }); })}; invoke(t161615, NM(233), SITE(108208), t161616, uint32_t(1)); }); }), Value(false)}; invoke(t161613, NM(245), SITE(108209), t161614, uint32_t(3)); }); });
(void)({ const Value t161621 = P14_72232; ({ const Value t161622[] = {listed({listed({listed({Value(3.7), Value(1.3)}), listed({Value(3.7), Value(3.3)})})}), ({ const Value t161623 = K_72221; ({ const Value t161624[] = {get(K_72221, NM(48), SITE(108210)), Value(0.5)}; invoke(t161623, NM(233), SITE(108211), t161624, uint32_t(2)); }); }), Value(1.0)}; invoke(t161621, NM(246), SITE(108212), t161622, uint32_t(3)); }); });
(void)({ const Value t161625 = c2_72224; invoke(t161625, NM(38), SITE(108213), nullptr, uint32_t(0)); });
return undefined;
}
// cropduster 83249
Value w11900(const Call& c) { Globals& G = *now_; (void)c;     Value K_72921 = c[0]; Value q2_72922 = c[1]; Value T4_72923 = c[2]; 
const Value t163806 = K_72921; needObject(t163806); Value c2_72924 = get(t163806, NM(128), SITE(109599)); Value D9_72925 = ({ const Value t163807[] = {({ Value t163810 = get(K_72921, NM(123), SITE(109600)); add(t163810, Value((num(({ const Value t163808 = T4_72923; ({ const Value t163809[] = {Value(1.0)}; invoke(t163808, NM(126), SITE(109601), t163809, uint32_t(1)); }); })) * 60.0))); })}; call(G.duster_2036, undefined, t163807, uint32_t(1)); }); Value z_72926 = ({ Value t163811 = get(q2_72922, NM(108), SITE(109602)); add(t163811, get(D9_72925, NM(854), SITE(109603))); }); double m3_72927 = ({ Value t163812 = get(K_72921, NM(181), SITE(109604)); (num(t163812) / num(add(z_72926, get(K_72921, NM(285), SITE(109605))))); }); Value x_72928 = ({ const Value t163813 = K_72921; ({ const Value t163814[] = {({ Value t163815 = get(q2_72922, NM(77), SITE(109606)); add(t163815, get(D9_72925, NM(7), SITE(109607))); }), z_72926}; invoke(t163813, NM(296), SITE(109608), t163814, uint32_t(2)); }); }); Value y_72929 = ({ const Value t163816 = K_72921; ({ const Value t163817[] = {({ Value t163819 = ({ const Value t163818[] = {K_72921, get(q2_72922, NM(77), SITE(109609)), z_72926}; call(G.floorOf_2037, undefined, t163818, uint32_t(3)); }); add(t163819, get(D9_72925, NM(635), SITE(109610))); }), z_72926}; invoke(t163816, NM(297), SITE(109611), t163817, uint32_t(2)); }); }); Value k_72930 = ({ const Value t163820[] = {get(D9_72925, NM(182), SITE(109612)), Value(0.3)}; call(G.broad_2035, undefined, t163820, uint32_t(2)); }); Value g0_72931 = get(c2_72924, NM(45), SITE(109613));
if ((less(x_72928, Value((num(get(get(K_72921, NM(82), SITE(109614)), NM(7), SITE(109615))) - (60.0 * m3_72927))), 0) || less(x_72928, add(get(K_72921, NM(300), SITE(109616)), Value((60.0 * m3_72927))), 1))) {
return undefined;
}
if (less(get(D9_72925, NM(1189), SITE(109617)), Value(0.02), 1)) {
{
Value P15_72933 = ({ const Value t163821[] = {K_72921, x_72928, y_72929, Value((m3_72927 * 1.3)), get(T4_72923, NM(239), SITE(109618)), k_72930}; call(G.pen5_2238, undefined, t163821, uint32_t(6)); }); Value g_72934 = ({ const Value t163822 = c2_72924; ({ const Value t163823[] = {x_72928, Value(0.0), ({ const Value t163824 = P15_72933; ({ const Value t163825[] = {Value((-46.0))}; invoke(t163824, NM(83), SITE(109619), t163825, uint32_t(1)); }); }), Value(0.0)}; invoke(t163822, NM(265), SITE(109620), t163823, uint32_t(4)); }); });
(void)({ const Value t163826 = g_72934; ({ const Value t163827[] = {Value(0.0), ({ const Value t163828 = K_72921; ({ const Value t163829[] = {({ const Value t163830 = K_72921; ({ const Value t163831[] = {get(get(K_72921, NM(171), SITE(109621)), NM(274), SITE(109622)), G.WHITE15_2465, Value((0.5 * num(get(get(K_72921, NM(171), SITE(109623)), NM(263), SITE(109624)))))}; invoke(t163830, NM(234), SITE(109625), t163831, uint32_t(3)); }); }), Value((0.5 * num(get(D9_72925, NM(1189), SITE(109626)))))}; invoke(t163828, NM(233), SITE(109627), t163829, uint32_t(2)); }); })}; invoke(t163826, NM(43), SITE(109628), t163827, uint32_t(2)); }); });
(void)({ const Value t163832 = g_72934; ({ const Value t163833[] = {Value(1.0), ({ const Value t163834 = K_72921; ({ const Value t163835[] = {get(get(K_72921, NM(171), SITE(109629)), NM(274), SITE(109630)), Value(0.0)}; invoke(t163834, NM(233), SITE(109631), t163835, uint32_t(2)); }); })}; invoke(t163832, NM(43), SITE(109632), t163833, uint32_t(2)); }); });
(void)({ const Value t163836 = g_72934; set(c2_72924, NM(25), t163836, SITE(109633)); t163836; });
(void)({ const Value t163837 = c2_72924; invoke(t163837, NM(159), SITE(109634), nullptr, uint32_t(0)); });
(void)({ const Value t163838 = c2_72924; ({ const Value t163839[] = {({ const Value t163840 = P15_72933; ({ const Value t163841[] = {Value((-3.0))}; invoke(t163840, NM(83), SITE(109635), t163841, uint32_t(1)); }); }), ({ const Value t163842 = P15_72933; ({ const Value t163843[] = {Value(0.0)}; invoke(t163842, NM(241), SITE(109636), t163843, uint32_t(1)); }); })}; invoke(t163838, NM(166), SITE(109637), t163839, uint32_t(2)); }); });
(void)({ const Value t163844 = c2_72924; ({ const Value t163845[] = {({ const Value t163846 = P15_72933; ({ const Value t163847[] = {Value((-46.0))}; invoke(t163846, NM(83), SITE(109638), t163847, uint32_t(1)); }); }), ({ const Value t163848 = P15_72933; ({ const Value t163849[] = {Value((-1.0))}; invoke(t163848, NM(241), SITE(109639), t163849, uint32_t(1)); }); })}; invoke(t163844, NM(165), SITE(109640), t163845, uint32_t(2)); }); });
(void)({ const Value t163850 = c2_72924; ({ const Value t163851[] = {({ const Value t163852 = P15_72933; ({ const Value t163853[] = {Value((-46.0))}; invoke(t163852, NM(83), SITE(109641), t163853, uint32_t(1)); }); }), ({ const Value t163854 = P15_72933; ({ const Value t163855[] = {Value((-4.0))}; invoke(t163854, NM(241), SITE(109642), t163855, uint32_t(1)); }); })}; invoke(t163850, NM(165), SITE(109643), t163851, uint32_t(2)); }); });
(void)({ const Value t163856 = c2_72924; invoke(t163856, NM(164), SITE(109644), nullptr, uint32_t(0)); });
(void)({ const Value t163857 = c2_72924; invoke(t163857, NM(161), SITE(109645), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t163858 = c2_72924; invoke(t163858, NM(31), SITE(109646), nullptr, uint32_t(0)); });
(void)({ const Value t163859 = c2_72924; ({ const Value t163860[] = {x_72928, y_72929}; invoke(t163859, NM(180), SITE(109647), t163860, uint32_t(2)); }); });
(void)({ const Value t163861 = c2_72924; ({ const Value t163862[] = {Value(({ double t163863 = (less(k_72930, Value(0.0), 0) ? 1.0 : (-1.0)); (t163863 * num(get(D9_72925, NM(3010), SITE(109648)))); }))}; invoke(t163861, NM(556), SITE(109649), t163862, uint32_t(1)); }); });
Value P14_72932 = ({ const Value t163864[] = {K_72921, Value(0.0), Value(0.0), Value((m3_72927 * 1.3)), get(T4_72923, NM(239), SITE(109650)), k_72930}; call(G.pen5_2238, undefined, t163864, uint32_t(6)); });
(void)({ const double t163865 = 0.9; set(c2_72924, NM(162), Value(t163865), SITE(109651)); t163865; });
(void)({ const Value t163866 = P14_72932; ({ const Value t163867[] = {listed({listed({Value((-4.0)), Value(0.5)}), listed({Value((-4.4)), Value(1.6)}), listed({Value((-3.7)), Value(1.6)}), listed({Value((-3.0)), Value(0.8)}), listed({Value(0.4), Value(1.2)}), listed({Value(1.8), Value(1.0), Value(2.3), Value(0.3)}), listed({Value(1.0), Value((-0.3)), Value((-4.0)), Value(0.5)})}), ({ const Value t163868 = T4_72923; ({ const Value t163869[] = {listed({Value(226.0), Value(182.0), Value(66.0)})}; invoke(t163868, NM(161), SITE(109652), t163869, uint32_t(1)); }); })}; invoke(t163866, NM(481), SITE(109653), t163867, uint32_t(2)); }); });
(void)({ const Value t163870 = P14_72932; ({ const Value t163871[] = {listed({listed({listed({Value((-0.9)), Value(2.0)}), listed({Value(1.4), Value(2.1)})}), listed({listed({Value((-1.2)), Value(0.1)}), listed({Value(1.1), Value(0.2)})})}), ({ const Value t163872 = T4_72923; ({ const Value t163873[] = {listed({Value(226.0), Value(182.0), Value(66.0)})}; invoke(t163872, NM(161), SITE(109654), t163873, uint32_t(1)); }); }), Value(Jmax(1.6, (0.26 * m3_72927)))}; invoke(t163870, NM(246), SITE(109655), t163871, uint32_t(3)); }); });
(void)({ const Value t163874 = P14_72932; ({ const Value t163875[] = {listed({listed({listed({Value((-0.6)), Value(0.1)}), listed({Value((-0.4)), Value(2.0)})}), listed({listed({Value(0.8), Value(0.2)}), listed({Value(1.0), Value(2.0)})}), listed({listed({Value(0.6), Value(0.0)}), listed({Value(0.8), Value((-0.7))})}), listed({listed({Value(2.4), Value((-0.6))}), listed({Value(2.4), Value(1.2)})})}), get(T4_72923, NM(239), SITE(109656))}; invoke(t163874, NM(246), SITE(109657), t163875, uint32_t(2)); }); });
(void)({ const Value t163876 = c2_72924; invoke(t163876, NM(38), SITE(109658), nullptr, uint32_t(0)); });
return undefined;
}
// dominopark 84534
Value w11970(const Call& c) { Globals& G = *now_; (void)c;     Value K_73324 = c[0]; Value i_73325 = c[1]; Value T4_73326 = c[2]; 
Value P14_73327 = ({ const Value t164838[] = {K_73324, i_73325, T4_73326}; call(G.PT3_2541, undefined, t164838, uint32_t(3)); }); Value mat5_73328 = ({ const Value t164839[] = {K_73324}; call(G.near6_2235, undefined, t164839, uint32_t(1)); }); Value post2_73329 = ({ const Value t164840[] = {listed({Value(104.0), Value(72.0), Value(60.0)})}; call(mat5_73328, undefined, t164840, uint32_t(1)); }); Value tile_73330 = ({ const Value t164841[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_73328, undefined, t164841, uint32_t(1)); });
(void)({ const Value t164842 = P14_73327; ({ const Value t164843[] = {Value((-21.0)), Value(0.1), Value(42.0), Value(0.3), ({ const Value t164844[] = {listed({Value(196.0), Value(128.0), Value(96.0)})}; call(mat5_73328, undefined, t164844, uint32_t(1)); })}; invoke(t164842, NM(82), SITE(110223), t164843, uint32_t(5)); }); });
(void)({ const Value t164845 = P14_73327; ({ const Value t164846[] = {Value((-20.0)), Value(0.3), Value(40.0), Value(3.4), ({ const Value t164847[] = {listed({Value(226.0), Value(196.0), Value(146.0)})}; call(mat5_73328, undefined, t164847, uint32_t(1)); })}; invoke(t164845, NM(82), SITE(110224), t164846, uint32_t(5)); }); });
(void)({ const Value t164848 = P14_73327; ({ const Value t164849[] = {Value((-14.0)), Value(2.0), Value(1.1), ({ const Value t164850[] = {listed({Value(240.0), Value(186.0), Value(76.0)})}; call(mat5_73328, undefined, t164850, uint32_t(1)); }), Value(false)}; invoke(t164848, NM(231), SITE(110225), t164849, uint32_t(5)); }); });
(void)({ const Value t164851 = P14_73327; ({ const Value t164852[] = {({ const Value t164853 = global(NM(154), SITE(110226)); ({ const Value t164854[] = {made(SHAPE(11), {Value(10.0)}), Value(function(w11971, "", 2, {}, 2))}; invoke(t164853, NM(100), SITE(110227), t164854, uint32_t(2)); }); }), ({ const Value t164855[] = {listed({Value(240.0), Value(186.0), Value(76.0)})}; call(mat5_73328, undefined, t164855, uint32_t(1)); }), Value(1.4)}; invoke(t164851, NM(246), SITE(110228), t164852, uint32_t(3)); }); });
(void)({ const Value t164856 = P14_73327; ({ const Value t164857[] = {listed({listed({Value((-9.0)), Value(1.0)}), listed({Value((-8.6)), Value(2.1), Value((-7.8)), Value(1.8)}), listed({Value((-7.0)), Value(2.3), Value((-6.8)), Value(1.5)}), listed({Value((-7.0)), Value(0.7), Value((-7.8)), Value(1.0)}), listed({Value((-8.6)), Value(0.5), Value((-9.0)), Value(1.0)})}), ({ const Value t164858[] = {listed({Value(150.0), Value(84.0), Value(54.0)})}; call(mat5_73328, undefined, t164858, uint32_t(1)); })}; invoke(t164856, NM(481), SITE(110229), t164857, uint32_t(2)); }); });
(void)({ const Value t164859 = P14_73327; ({ const Value t164860[] = {listed({listed({listed({Value((-7.0)), Value(1.6)}), listed({Value((-4.8)), Value(2.4)})})}), ({ const Value t164861[] = {listed({Value(92.0), Value(62.0), Value(48.0)})}; call(mat5_73328, undefined, t164861, uint32_t(1)); }), Value(2.4)}; invoke(t164859, NM(246), SITE(110230), t164860, uint32_t(3)); }); });
{ double e_73336 = 0.0;
for (; (e_73336 < 6.0); (e_73336 = (e_73336 + 1.0))) {
(void)({ const Value t164863 = P14_73327; ({ const Value t164864[] = {listed({listed({Value((2.0 + (e_73336 * 2.4))), Value(0.5)}), listed({Value((2.4 + (e_73336 * 2.4))), Value((2.2 + double(i32(e_73336) & i32(1.0)))), Value((4.4 + (e_73336 * 2.4))), Value(0.5)})}), ({ const Value t164865[] = {({ Value t164866 = listed({listed({Value(72.0), Value(140.0), Value(158.0)}), listed({Value(134.0), Value(162.0), Value(112.0)})}); element(t164866, double(i32(e_73336) & i32(1.0))); })}; call(mat5_73328, undefined, t164865, uint32_t(1)); }), Value(false)}; invoke(t164863, NM(481), SITE(110231), t164864, uint32_t(3)); }); });
} }
for (Walk t164867(listed({Value((-20.0)), Value((-10.0)), Value(0.0), Value(10.0), Value(20.0)})); t164867.next();) { Value a2_73337 = t164867.now();
(void)({ const Value t164868 = P14_73327; ({ const Value t164869[] = {listed({listed({listed({a2_73337, Value(0.3)}), listed({a2_73337, Value(4.0)})})}), post2_73329, Value(Jmax(1.6, (0.34 * num(get(P14_73327, NM(235), SITE(110232))))))}; invoke(t164868, NM(246), SITE(110233), t164869, uint32_t(3)); }); });
}
(void)({ const Value t164870 = P14_73327; ({ const Value t164871[] = {listed({listed({Value((-22.0)), Value(3.9)}), listed({Value((-20.0)), Value(5.8)}), listed({Value(20.0), Value(5.8)}), listed({Value(22.0), Value(3.9)})}), tile_73330}; invoke(t164870, NM(245), SITE(110234), t164871, uint32_t(2)); }); });
if (less(get(P14_73327, NM(235), SITE(110235)), Value(3.0), 1)) {
(void)({ const Value t164872 = P14_73327; ({ const Value t164873[] = {({ const Value t164874 = global(NM(154), SITE(110236)); ({ const Value t164875[] = {made(SHAPE(11), {Value(27.0)}), Value(function(w11972, "", 2, {}, 2))}; invoke(t164874, NM(100), SITE(110237), t164875, uint32_t(2)); }); }), ({ const Value t164876[] = {K_73324, Value(0.14)}; call(G.dark2_2542, undefined, t164876, uint32_t(2)); }), Value(0.8)}; invoke(t164872, NM(246), SITE(110238), t164873, uint32_t(3)); }); });
}
double H6_73331 = 58.4; bool on13_73332 = ((less(get(get(K_73324, NM(121), SITE(110239)), NM(122), SITE(110240)), Value(8.0), 1) && less(get(get(K_73324, NM(121), SITE(110241)), NM(122), SITE(110242)), Value(21.0), 0)) && less(get(get(K_73324, NM(120), SITE(110243)), NM(103), SITE(110244)), Value(0.4), 0));
{ double e_73340 = 0.0;
for (; (e_73340 < 5.0); (e_73340 = (e_73340 + 1.0))) {
{
double a2_73341 = ((-16.0) + (e_73340 * 8.0));
(void)({ const Value t164878 = P14_73327; ({ const Value t164879[] = {Value((a2_73341 - 0.8)), Value(0.9), Value(1.6), Value(0.12), ({ const Value t164880[] = {listed({Value(92.0), Value(128.0), Value(96.0)})}; call(mat5_73328, undefined, t164880, uint32_t(1)); })}; invoke(t164878, NM(82), SITE(110245), t164879, uint32_t(5)); }); });
(void)({ const Value t164881 = P14_73327; ({ const Value t164882[] = {listed({listed({listed({Value(a2_73341), Value(0.2)}), listed({Value(a2_73341), Value(0.9)})})}), post2_73329, Value(2.0)}; invoke(t164881, NM(246), SITE(110246), t164882, uint32_t(3)); }); });
if (on13_73332) {
{
(void)({ const Value t164883[] = {K_73324, P14_73327, Value((num(add(get(i_73325, NM(77), SITE(110247)), Value(a2_73341))) - 1.15)), Value(H6_73331), ({ Obj* t164884 = object(6); copyInto(t164884, ({ const Value t164885 = K_73324; ({ const Value t164886[] = {({ Value t164887 = get(i_73325, NM(106), SITE(110248)); add(t164887, Value((e_73340 * 4.0))); })}; invoke(t164885, NM(353), SITE(110249), t164886, uint32_t(1)); }); })); t164884->put(NM(113), TX(866)); t164884->put(NM(538), TX(928)); t164884->put(NM(114), Value(1.0)); t164884->put(NM(143), Value(double(i32(e_73340) & i32(1.0)))); t164884->put(NM(144), TX(8342)); Value{t164884}; })}; call(G.folkAt_2547, undefined, t164883, uint32_t(5)); });
(void)({ const Value t164888[] = {K_73324, P14_73327, add(add(get(i_73325, NM(77), SITE(110250)), Value(a2_73341)), Value(1.15)), Value(H6_73331), ({ Obj* t164889 = object(6); copyInto(t164889, ({ const Value t164890 = K_73324; ({ const Value t164891[] = {add(({ Value t164892 = get(i_73325, NM(106), SITE(110251)); add(t164892, Value((e_73340 * 4.0))); }), Value(1.0))}; invoke(t164890, NM(353), SITE(110252), t164891, uint32_t(1)); }); })); t164889->put(NM(113), TX(866)); t164889->put(NM(538), TX(928)); t164889->put(NM(114), Value((-1.0))); t164889->put(NM(143), Value(1.0)); t164889->put(NM(144), TX(7807)); Value{t164889}; })}; call(G.folkAt_2547, undefined, t164888, uint32_t(5)); });
if (truthy(Jmod(e_73340, 2.0))) {
(void)({ const Value t164893[] = {K_73324, P14_73327, add(add(get(i_73325, NM(77), SITE(110253)), Value(a2_73341)), Value(2.6)), Value((H6_73331 + 0.4)), ({ Obj* t164894 = object(2); copyInto(t164894, ({ const Value t164895 = K_73324; ({ const Value t164896[] = {add(({ Value t164897 = get(i_73325, NM(106), SITE(110254)); add(t164897, Value((e_73340 * 4.0))); }), Value(2.0))}; invoke(t164895, NM(353), SITE(110255), t164896, uint32_t(1)); }); })); t164894->put(NM(114), Value((-1.0))); Value{t164894}; })}; call(G.folkAt_2547, undefined, t164893, uint32_t(5)); });
}
}
}
}
} }
(void)({ const Value t164898 = P14_73327; ({ const Value t164899[] = {TX(8343), Value(0.0), Value(4.5), Value(0.8), ({ const Value t164900 = K_73324; ({ const Value t164901[] = {listed({Value(250.0), Value(238.0), Value(214.0)}), Value(0.95)}; invoke(t164900, NM(233), SITE(110256), t164901, uint32_t(2)); }); })}; invoke(t164898, NM(37), SITE(110257), t164899, uint32_t(5)); }); });
(void)({ const Value t164902[] = {K_73324, P14_73327, ({ const Value t164903 = listed({Value((-16.0)), Value((-8.0)), Value(0.0), Value(8.0), Value(16.0)}); ({ const Value t164904[] = {Value(function(w11973, "", 1, {}, 2))}; invoke(t164903, NM(16), SITE(110258), t164904, uint32_t(1)); }); }), G.WARM16_2533, Value(1.0), Value(3.0)}; call(G.lampRow_2289, undefined, t164902, uint32_t(6)); });
return undefined;
}
// species 86529
Value w12164(const Call& c) { (void)c;     Value r_74444 = c[0]; 
return (less(r_74444, Value(0.6), 0) ? listed({TX(8400), Value(13.0), Value(23.0)}) : (less(r_74444, Value(0.8), 0) ? listed({TX(2059), Value(6.0), Value(11.0)}) : (less(r_74444, Value(0.92), 0) ? listed({TX(2050), Value(8.0), Value(13.0)}) : listed({TX(8366), Value(9.0), Value(16.0)}))));
}
// mixc3 87544
Value w12245(const Call& c) { Globals& G = *now_; (void)c;     Value a2_74657 = c[0]; Value b_74658 = c[1]; Value t_74659 = c[2]; 
return listed({({ const Value t168527[] = {element(a2_74657, 0.0), element(b_74658, 0.0), t_74659}; call(G.mix3_221, undefined, t168527, uint32_t(3)); }), ({ const Value t168528[] = {element(a2_74657, 1.0), element(b_74658, 1.0), t_74659}; call(G.mix3_221, undefined, t168528, uint32_t(3)); }), ({ const Value t168529[] = {element(a2_74657, 2.0), element(b_74658, 2.0), t_74659}; call(G.mix3_221, undefined, t168529, uint32_t(3)); })});
}
// function 90094
Value w12449(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75553 = c[0]; Value w_75554 = c[1]; Value h4_75555 = c[2]; Value sd_75556 = c[3]; 
Value c2_75557 = get(B12_75553, NM(128), SITE(113343));
(void)({ const Value t170414 = c2_75557; invoke(t170414, NM(31), SITE(113344), nullptr, uint32_t(0)); });
(void)({ const Value t170415 = c2_75557; ({ const Value t170416[] = {Value(1.0), Value((-1.0))}; invoke(t170415, NM(155), SITE(113345), t170416, uint32_t(2)); }); });
(void)({ const Value t170417 = G.TOWER2_2697; ({ const Value t170418[] = {B12_75553, w_75554, h4_75555, sd_75556}; invoke(t170417, NM(1620), SITE(113346), t170418, uint32_t(4)); }); });
(void)({ const Value t170419 = c2_75557; invoke(t170419, NM(38), SITE(113347), nullptr, uint32_t(0)); });
return undefined;
}
// onto3 91661
Value w12516(const Call& c) { (void)c;     Value B12_75783 = c[0]; Value f3_75784 = c[1]; 
const Value t170905 = B12_75783; needObject(t170905); Value c2_75785 = get(t170905, NM(128), SITE(113594));
(void)({ const Value t170906 = c2_75785; invoke(t170906, NM(31), SITE(113595), nullptr, uint32_t(0)); });
(void)({ const Value t170907 = c2_75785; ({ const Value t170908[] = {Value((1.0 / 20.0)), Value(((-1.0) / 20.0))}; invoke(t170907, NM(155), SITE(113596), t170908, uint32_t(2)); }); });
{ Finally fin_170909([&] {
(void)({ const Value t170910 = c2_75785; invoke(t170910, NM(38), SITE(113597), nullptr, uint32_t(0)); });
});
{
(void)({ const Value t170911[] = {c2_75785}; call(f3_75784, undefined, t170911, uint32_t(1)); });
}
}
return undefined;
}
// habitat 93182
Value w12621(const Call& c) { Globals& G = *now_; (void)c;     Value K_76401 = c[0]; Value i_76402 = c[1]; Value T4_76403 = c[2]; 
Value P14_76404 = ({ const Value t172730[] = {K_76401, i_76402, T4_76403}; call(G.begin2_2897, undefined, t172730, uint32_t(3)); }); Value mat5_76405 = ({ const Value t172731[] = {K_76401, T4_76403}; call(G.matOf_2914, undefined, t172731, uint32_t(2)); }); const Value t172732 = K_76401; needObject(t172732); Value L3_76406 = get(t172732, NM(171), SITE(114687)); bool red_76407 = false; Value wall4_76408 = ({ const Value t172733[] = {({ Value t172734 = G.HULL4_2894; element(t172734, Jmod(num(get(i_76402, NM(106), SITE(114688))), 3.0)); })}; call(mat5_76405, undefined, t172733, uint32_t(1)); }); double n3_76409 = (2.0 + Jmod(num(get(i_76402, NM(106), SITE(114689))), 2.0));
{ double e_76411 = 0.0;
for (; (e_76411 < n3_76409); (e_76411 = (e_76411 + 1.0))) {
{
double x2_76412 = ((-15.0) + (e_76411 * 12.0));
(void)({ const Value t172736 = P14_76404; ({ const Value t172737[] = {listed({listed({Value((x2_76412 - 5.4)), Value(1.2)}), listed({Value((x2_76412 - 5.4)), Value(4.6)}), listed({Value((x2_76412 - 5.0)), Value(6.4), Value(x2_76412), Value(6.4)}), listed({Value((x2_76412 + 5.0)), Value(6.4), Value((x2_76412 + 5.4)), Value(4.6)}), listed({Value((x2_76412 + 5.4)), Value(1.2)})}), wall4_76408}; invoke(t172736, NM(481), SITE(114690), t172737, uint32_t(2)); }); });
(void)({ const Value t172738 = P14_76404; ({ const Value t172739[] = {listed({listed({listed({Value((x2_76412 - 5.4)), Value(3.6)}), listed({Value((x2_76412 + 5.4)), Value(3.6)})}), listed({listed({Value((x2_76412 - 2.6)), Value(1.2)}), listed({Value((x2_76412 - 2.6)), Value(6.1)})}), listed({listed({Value((x2_76412 + 2.6)), Value(1.2)}), listed({Value((x2_76412 + 2.6)), Value(6.1)})})}), null, Value(0.7)}; invoke(t172738, NM(246), SITE(114691), t172739, uint32_t(3)); }); });
(void)({ const Value t172740 = P14_76404; ({ const Value t172741[] = {Value(x2_76412), Value(4.6), Value(0.8), ({ const Value t172742[] = {K_76401, ({ const Value t172743[] = {get(i_76402, NM(106), SITE(114692)), Value(e_76411)}; call(G.hash_224, undefined, t172743, uint32_t(2)); })}; call(G.pane3_2237, undefined, t172742, uint32_t(2)); }), Value(true)}; invoke(t172740, NM(231), SITE(114693), t172741, uint32_t(5)); }); });
if (truthy(e_76411)) {
(void)({ const Value t172744 = P14_76404; ({ const Value t172745[] = {Value((x2_76412 - 7.0)), Value(2.0), Value(2.0), Value(2.4), ({ const Value t172746[] = {listed({Value(140.0), Value(144.0), Value(148.0)})}; call(mat5_76405, undefined, t172746, uint32_t(1)); })}; invoke(t172744, NM(82), SITE(114694), t172745, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t172747 = P14_76404; ({ const Value t172748[] = {listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-20.0)), Value(3.4), Value((-12.0)), Value(2.6)}), listed({Value((-2.0)), Value(3.4), Value(8.0), Value(2.4)}), listed({Value(16.0), Value(2.8), Value(20.0), Value(0.0)})}), ({ const Value t172749[] = {(red_76407 ? listed({Value(168.0), Value(98.0), Value(64.0)}) : listed({Value(142.0), Value(141.0), Value(137.0)}))}; call(mat5_76405, undefined, t172749, uint32_t(1)); })}; invoke(t172747, NM(481), SITE(114695), t172748, uint32_t(2)); }); });
double x_76410 = (((-15.0) + (n3_76409 * 12.0)) - 3.0);
(void)({ const Value t172750 = P14_76404; ({ const Value t172751[] = {Value(x_76410), Value(0.0), Value(4.4), Value(3.6), ({ const Value t172752[] = {listed({Value(180.0), Value(182.0), Value(182.0)})}; call(mat5_76405, undefined, t172752, uint32_t(1)); })}; invoke(t172750, NM(82), SITE(114696), t172751, uint32_t(5)); }); });
(void)({ const Value t172753 = P14_76404; ({ const Value t172754[] = {Value((x_76410 + 1.2)), Value(0.0), Value(2.0), Value(2.6), ({ const Value t172755 = K_76401; ({ const Value t172756[] = {({ const Value t172757 = K_76401; ({ const Value t172758[] = {({ const Value t172759 = mat5_76405; ({ const Value t172760[] = {listed({Value(70.0), Value(80.0), Value(88.0)})}; invoke(t172759, NM(1630), SITE(114697), t172760, uint32_t(1)); }); }), G.WARM21_2886, Value((0.8 * num(get(L3_76406, NM(203), SITE(114698)))))}; invoke(t172757, NM(234), SITE(114699), t172758, uint32_t(3)); }); })}; invoke(t172755, NM(233), SITE(114700), t172756, uint32_t(1)); }); })}; invoke(t172753, NM(82), SITE(114701), t172754, uint32_t(5)); }); });
if (less(get(L3_76406, NM(203), SITE(114702)), Value(0.02), 1)) {
(void)({ const Value t172761[] = {K_76401, ({ const Value t172762 = P14_76404; ({ const Value t172763[] = {Value((x_76410 + 2.2))}; invoke(t172762, NM(83), SITE(114703), t172763, uint32_t(1)); }); }), ({ const Value t172764 = P14_76404; ({ const Value t172765[] = {Value(2.0)}; invoke(t172764, NM(241), SITE(114704), t172765, uint32_t(1)); }); }), Value((3.4 * num(get(P14_76404, NM(235), SITE(114705))))), G.WARM21_2886, Value((0.6 * num(get(L3_76406, NM(203), SITE(114706)))))}; call(G.glow2_2239, undefined, t172761, uint32_t(6)); });
}
(void)({ Value t172768 = ({ const Value t172766[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(mat5_76405, undefined, t172766, uint32_t(1)); }); f3351(K_76401, P14_76404, (-24.0), Value(6.0), Value(2.2), Value(0.7), t172768, ({ const Value t172767[] = {listed({Value(130.0), Value(132.0), Value(134.0)})}; call(mat5_76405, undefined, t172767, uint32_t(1)); })); });
(void)({ const Value t172769 = P14_76404; ({ const Value t172770[] = {listed({listed({listed({Value((x_76410 + 7.0)), Value(0.0)}), listed({Value((x_76410 + 7.0)), Value(9.0)})})}), null, Value(1.0)}; invoke(t172769, NM(246), SITE(114707), t172770, uint32_t(3)); }); });
(void)({ const Value t172771[] = {K_76401, P14_76404, Value((x_76410 + 7.0)), Value(9.2)}; call(G.blinker_2915, undefined, t172771, uint32_t(4)); });
(void)({ const Value t172772[] = {K_76401, add(add(get(i_76402, NM(77), SITE(114708)), Value(x_76410)), Value(9.0)), Value((num(get(i_76402, NM(108), SITE(114709))) - 2.0)), ({ Obj* t172773 = object(2); t172773->put(NM(114), Value((-1.0))); copyInto(t172773, ({ const Value t172774[] = {K_76401, get(i_76402, NM(77), SITE(114710)), Value(Jmod(num(get(i_76402, NM(106), SITE(114711))), 5.0))}; call(G.leap2_2908, undefined, t172774, uint32_t(3)); })); Value{t172773}; })}; call(G.who_2907, undefined, t172772, uint32_t(4)); });
return undefined;
}
// ginkgo 93949
Value w12689(const Call& c) { Globals& G = *now_; (void)c;     Value d_76765 = c[0]; 
return ({ const Value t173539[] = {d_76765, Value(310.0), Value(330.0), Value(338.0), Value(347.0)}; call(G.span4_2954, undefined, t173539, uint32_t(5)); });
}
// crop2 93960
Value w12699(const Call& c) { (void)c;     Value d_76775 = c[0]; 
(void)(d_76775 = Value(Jmod((Jmod(num(d_76775), 365.0) + 365.0), 365.0)));
for (Walk t173545(listed({listed({Value(108.0), Value(128.0), TX(57)}), listed({Value(128.0), Value(156.0), TX(36)}), listed({Value(156.0), Value(230.0), TX(43)}), listed({Value(230.0), Value(268.0), TX(1983)})})); t173545.next();) { const Value t173546 = listOf(t173545.now()); Value a2_76776 = element(t173546, 0.0); Value b_76777 = element(t173546, 1.0); Value k_76778 = element(t173546, 2.0);
if ((less(d_76775, a2_76776, 3) && less(d_76775, b_76777, 0))) {
return listed({k_76778, Value(({ double t173547 = (num(d_76775) - num(a2_76776)); (t173547 / (num(b_76777) - num(a2_76776))); }))});
}
}
return listed({TX(1984), Value((less(d_76775, Value(268.0), 1) ? ((num(d_76775) - 268.0) / 205.0) : (num(add(d_76775, Value(97.0))) / 205.0)))});
}
// lit5 94002
Value w12707(const Call& c) { Globals& G = *now_; (void)c;     Value K_76803 = c[0]; Value q2_76804 = c[1]; Value t173598 = c[2]; if (t173598.undef()) t173598 = Value(1.0); Value on13_76805 = t173598; Value t173599 = c[3]; if (t173599.undef()) t173599 = Value(1.0); Value a2_76806 = t173599; 
const Value t173600 = K_76803; needObject(t173600); Value L3_76807 = get(t173600, NM(171), SITE(115195)); Value n3_76808 = ({ const Value t173601[] = {Value((num(({ const Value t173602[] = {K_76803}; call(G.eve3_2962, undefined, t173602, uint32_t(1)); })) * num(on13_76805)))}; call(G.clamp4_220, undefined, t173601, uint32_t(1)); });
return ({ const Value t173603 = K_76803; ({ const Value t173604[] = {({ const Value t173605 = K_76803; ({ const Value t173606[] = {({ const Value t173607 = K_76803; ({ const Value t173608[] = {({ const Value t173609 = L3_76807; ({ const Value t173610[] = {q2_76804}; invoke(t173609, NM(267), SITE(115196), t173610, uint32_t(1)); }); }), get(L3_76807, NM(78), SITE(115197)), Value(0.1)}; invoke(t173607, NM(234), SITE(115198), t173608, uint32_t(3)); }); }), ({ const Value t173611 = K_76803; ({ const Value t173612[] = {q2_76804, G.WHITE23_2942, Value(0.16)}; invoke(t173611, NM(234), SITE(115199), t173612, uint32_t(3)); }); }), n3_76808}; invoke(t173605, NM(234), SITE(115200), t173606, uint32_t(3)); }); }), a2_76806}; invoke(t173603, NM(233), SITE(115201), t173604, uint32_t(2)); }); });
}
// roof2 94074
Value w12717(const Call& c) { Globals& G = *now_; (void)c;     Value K_76880 = c[0]; Value P14_76881 = c[1]; Value x_76882 = c[2]; Value w_76883 = c[3]; Value y_76884 = c[4]; Value h4_76885 = c[5]; Value col_76886 = c[6]; Value t173747 = c[7]; if (t173747.undef()) t173747 = Value(object()); Value o_76887 = t173747; 
const Value t173748 = K_76880; needObject(t173748); Value c2_76888 = get(t173748, NM(128), SITE(115276)); Value kind3_76889 = ({ const Value t173749 = get(o_76887, NM(56), SITE(115277)); truthy(t173749) ? t173749 : TX(2291); }); Value e_76890 = ({ const Value t173750 = get(o_76887, NM(924), SITE(115278)); !t173750.none() ? t173750 : Value(1.4); }); Value W8_76891 = add(Value((num(w_76883) / 2.0)), e_76890); Value up6_76892 = ({ const Value t173751 = get(o_76887, NM(635), SITE(115279)); !t173751.none() ? t173751 : Value((0.05 * num(W8_76891))); }); Value R3_76893 = (equal(kind3_76889, TX(158)) ? ({ double t173753 = (num(w_76883) / 2.0); add(Value(t173753), ({ const Value t173752 = get(o_76887, NM(1291), SITE(115280)); !t173752.none() ? t173752 : Value(0.5); })); }) : Value((equal(kind3_76889, TX(163)) ? Jmax(0.6, ({ double t173754 = (num(w_76883) / 2.0); (t173754 - (num(h4_76885) * 1.05)); })) : Jmax(1.0, (num(w_76883) * 0.36))))); double k_76894 = (equal(kind3_76889, TX(158)) ? 1.0 : 0.46); Value t_76895 = ({ const Value t173755 = get(o_76887, NM(1000), SITE(115281)); !t173755.none() ? t173755 : Value(Jmax(0.16, (num(h4_76885) * 0.07))); }); Value l_76896 = Value(array()); double n3_76897 = 7.0;
if (equal(kind3_76889, TX(158))) {
{
(void)({ const Value t173756 = l_76896; ({ const Value t173757[] = {listed({Value((num(x_76882) - num(R3_76893))), y_76884}), listed({Value(((num(x_76882) - num(R3_76893)) + 0.12)), add(y_76884, h4_76885)})}; invoke(t173756, NM(2), SITE(115282), t173757, uint32_t(2)); }); });
(void)({ const Value t173758 = l_76896; ({ const Value t173759[] = {listed({Value((num(add(x_76882, R3_76893)) - 0.12)), add(y_76884, h4_76885)}), listed({add(x_76882, R3_76893), y_76884})}; invoke(t173758, NM(2), SITE(115283), t173759, uint32_t(2)); }); });
(void)({ const Value t173760 = P14_76881; ({ const Value t173761[] = {l_76896, col_76886}; invoke(t173760, NM(245), SITE(115284), t173761, uint32_t(2)); }); });
}
} else {
{
{ double i_76901 = 0.0;
for (; (i_76901 <= n3_76897); (i_76901 = (i_76901 + 1.0))) {
{
double u_76902 = (i_76901 / n3_76897); double v_76903 = (((u_76902 * u_76902) * 0.4) + (u_76902 * 0.6));
(void)({ const Value t173763 = l_76896; ({ const Value t173764[] = {listed({Value((num(x_76882) - num(({ const Value t173765[] = {W8_76891, Value((num(R3_76893) * 1.04)), Value(u_76902)}; call(G.mix3_221, undefined, t173765, uint32_t(3)); })))), ({ Value t173766 = add(y_76884, Value((num(up6_76892) * Jpow((1.0 - u_76902), 3.0)))); add(t173766, Value(((num(h4_76885) * k_76894) * v_76903))); })})}; invoke(t173763, NM(2), SITE(115285), t173764, uint32_t(1)); }); });
}
} }
if (equal(kind3_76889, TX(2291))) {
(void)({ const Value t173767 = l_76896; ({ const Value t173768[] = {listed({Value((num(x_76882) - num(R3_76893))), add(add(y_76884, Value((num(h4_76885) * k_76894))), Value(0.02))}), listed({Value((num(x_76882) - (num(R3_76893) * 0.985))), add(y_76884, h4_76885)})}; invoke(t173767, NM(2), SITE(115286), t173768, uint32_t(2)); }); });
} else {
(void)({ const Value t173769 = l_76896; ({ const Value t173770[] = {listed({Value((num(x_76882) - (num(R3_76893) * 0.96))), add(y_76884, h4_76885)})}; invoke(t173769, NM(2), SITE(115287), t173770, uint32_t(1)); }); });
}
Value m3_76900 = lengthOf(l_76896, SITE(115288));
{ double i_76904 = (num(m3_76900) - 1.0);
for (; (i_76904 >= 0.0); (i_76904 = (i_76904 - 1.0))) {
(void)({ const Value t173772 = l_76896; ({ const Value t173773[] = {listed({Value(({ double t173774 = (2.0 * num(x_76882)); (t173774 - num(element(element(l_76896, i_76904), 0.0))); })), element(element(l_76896, i_76904), 1.0)})}; invoke(t173772, NM(2), SITE(115289), t173773, uint32_t(1)); }); });
} }
{ double i_76905 = n3_76897;
for (; (i_76905 >= (-n3_76897)); (i_76905 = (i_76905 - 1.0))) {
{
double u_76906 = (i_76905 / n3_76897);
(void)({ const Value t173776 = l_76896; ({ const Value t173777[] = {listed({add(x_76882, Value((u_76906 * num(W8_76891)))), add(y_76884, Value((num(up6_76892) * Jpow(std::fabs(u_76906), 4.0))))})}; invoke(t173776, NM(2), SITE(115290), t173777, uint32_t(1)); }); });
}
} }
(void)({ const Value t173778 = P14_76881; ({ const Value t173779[] = {l_76896, col_76886}; invoke(t173778, NM(245), SITE(115291), t173779, uint32_t(2)); }); });
}
}
if ((less(get(P14_76881, NM(235), SITE(115292)), Value(2.4), 1) && !truthy(get(o_76887, NM(107), SITE(115293))))) {
{
Value g_76907 = Value(array()); double s2_76908 = ({ Value t173781 = ({ const Value t173780 = get(o_76887, NM(169), SITE(115294)); truthy(t173780) ? t173780 : Value(0.46); }); Jmax(num(t173781), (3.0 / num(get(P14_76881, NM(235), SITE(115295))))); }); Value a2_76909 = (equal(kind3_76889, TX(158)) ? R3_76893 : W8_76891);
{ double q3_76910 = ((-num(a2_76909)) + s2_76908);
for (; less(Value(q3_76910), a2_76909, 0); (void)(q3_76910 = (q3_76910 + s2_76908))) {
{
double u_76911 = (q3_76910 / num(a2_76909)); Value top2_76912 = (less(Value(std::fabs(q3_76910)), R3_76893, 0) ? h4_76885 : Value(({ double t173785 = (num(h4_76885) * k_76894); (t173785 * Jpow(num(({ const Value t173783[] = {Value(({ double t173784 = (num(a2_76909) - std::fabs(q3_76910)); (t173784 / (num(a2_76909) - num(R3_76893))); }))}; call(G.clamp4_220, undefined, t173783, uint32_t(1)); })), 1.25)); })));
if (less(top2_76912, Value((num(h4_76885) * 0.12)), 1)) {
(void)({ const Value t173786 = g_76907; ({ const Value t173787[] = {listed({listed({add(x_76882, Value(q3_76910)), add(add(y_76884, Value((num(up6_76892) * Jpow(std::fabs(u_76911), 4.0)))), t_76895)}), listed({add(x_76882, Value(({ double t173789 = q3_76910; (t173789 * num((equal(kind3_76889, TX(158)) ? Value(1.0) : ({ const Value t173788[] = {Value(1.0), Value((num(R3_76893) / num(a2_76909))), Value((num(top2_76912) / num(h4_76885)))}; call(G.mix3_221, undefined, t173788, uint32_t(3)); })))); }))), Value(({ Value t173790 = add(y_76884, top2_76912); (num(t173790) - (0.05 * num(h4_76885))); }))})})}; invoke(t173786, NM(2), SITE(115296), t173787, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t173791 = P14_76881; ({ const Value t173792[] = {g_76907, ({ const Value t173793[] = {K_76880, Value(0.13)}; call(G.shade7_2970, undefined, t173793, uint32_t(2)); }), Value(0.7)}; invoke(t173791, NM(246), SITE(115297), t173792, uint32_t(3)); }); });
}
}
if (truthy(get(o_76887, NM(1541), SITE(115298)))) {
{
(void)({ const Value t173794 = P14_76881; ({ const Value t173795[] = {({ const Value t173796 = listed({Value(0.25), Value(0.5), Value(0.75)}); ({ const Value t173797[] = {Value(function(w12718, "", 1, {x_76882, W8_76891, R3_76893, y_76884, h4_76885}, 2))}; invoke(t173796, NM(16), SITE(115299), t173797, uint32_t(1)); }); }), ({ const Value t173798[] = {K_76880, Value(0.08)}; call(G.shade7_2970, undefined, t173798, uint32_t(2)); }), Value(0.8)}; invoke(t173794, NM(246), SITE(115300), t173795, uint32_t(3)); }); });
}
}
(void)({ const Value t173799 = P14_76881; ({ const Value t173800[] = {listed({listed({Value((num(x_76882) - num((equal(kind3_76889, TX(158)) ? R3_76893 : W8_76891)))), add(y_76884, (equal(kind3_76889, TX(158)) ? Value(0.0) : up6_76892))}), listed({Value((num(x_76882) - (num(W8_76891) * 0.5))), y_76884, x_76882, y_76884}), listed({add(x_76882, Value((num(W8_76891) * 0.5))), y_76884, add(x_76882, (equal(kind3_76889, TX(158)) ? R3_76893 : W8_76891)), add(y_76884, (equal(kind3_76889, TX(158)) ? Value(0.0) : up6_76892))}), listed({add(x_76882, Value((num((equal(kind3_76889, TX(158)) ? R3_76893 : W8_76891)) * 0.98))), Value(({ double t173801 = (num(y_76884) - num(t_76895)); (t173801 + (equal(kind3_76889, TX(158)) ? 0.0 : (num(up6_76892) * 0.8))); }))}), listed({add(x_76882, Value((num(W8_76891) * 0.5))), Value((num(y_76884) - num(t_76895))), x_76882, Value((num(y_76884) - num(t_76895)))}), listed({Value((num(x_76882) - (num(W8_76891) * 0.5))), Value((num(y_76884) - num(t_76895))), Value((num(x_76882) - (num((equal(kind3_76889, TX(158)) ? R3_76893 : W8_76891)) * 0.98))), Value(({ double t173802 = (num(y_76884) - num(t_76895)); (t173802 + (equal(kind3_76889, TX(158)) ? 0.0 : (num(up6_76892) * 0.8))); }))})}), ({ const Value t173803 = K_76880; ({ const Value t173804[] = {({ const Value t173805 = K_76880; ({ const Value t173806[] = {({ const Value t173807 = get(K_76880, NM(171), SITE(115301)); ({ const Value t173808[] = {({ const Value t173809 = get(o_76887, NM(1290), SITE(115302)); truthy(t173809) ? t173809 : listed({Value(84.0), Value(72.0), Value(62.0)}); })}; invoke(t173807, NM(267), SITE(115303), t173808, uint32_t(1)); }); }), G.BLACK20_2945, Value(0.25)}; invoke(t173805, NM(234), SITE(115304), t173806, uint32_t(3)); }); })}; invoke(t173803, NM(233), SITE(115305), t173804, uint32_t(1)); }); }), Value(false)}; invoke(t173799, NM(481), SITE(115306), t173800, uint32_t(3)); }); });
Value rr2_76898 = (equal(kind3_76889, TX(158)) ? Value((num(R3_76893) - 0.1)) : R3_76893); Value q2_76899 = ({ const Value t173810 = get(o_76887, NM(1066), SITE(115307)); truthy(t173810) ? t173810 : col_76886; });
(void)({ const Value t173811 = P14_76881; ({ const Value t173812[] = {Value((num(x_76882) - num(rr2_76898))), Value((num(add(y_76884, h4_76885)) - 0.02)), Value((num(rr2_76898) * 2.0)), Value(Jmax(0.16, (num(h4_76885) * 0.085))), q2_76899}; invoke(t173811, NM(82), SITE(115308), t173812, uint32_t(5)); }); });
if ((!equal(get(o_76887, NM(503), SITE(115309)), Value(false)) && less(get(P14_76881, NM(235), SITE(115310)), Value(2.0), 1))) {
for (Walk t173813(listed({Value((-1.0)), Value(1.0)})); t173813.next();) { Value d_76914 = t173813.now();
(void)({ const Value t173814 = P14_76881; ({ const Value t173815[] = {listed({listed({add(x_76882, Value((num(d_76914) * num(rr2_76898)))), Value((num(add(y_76884, h4_76885)) - 0.05))}), listed({add(x_76882, Value((num(d_76914) * num(add(rr2_76898, Value(0.1)))))), ({ Value t173816 = add(y_76884, h4_76885); add(t173816, Value((num(h4_76885) * 0.2))); })}), listed({add(x_76882, Value((num(d_76914) * (num(rr2_76898) - 0.16)))), ({ Value t173817 = add(y_76884, h4_76885); add(t173817, Value((num(h4_76885) * 0.085))); })})}), q2_76899}; invoke(t173814, NM(245), SITE(115311), t173815, uint32_t(2)); }); });
}
}
return undefined;
}
// function 94294
Value w12747(const Call& c) { (void)c;     const Value t174099 = listOf(c[0]); Value k_77097 = element(t174099, 0.0); const Value t174100 = listOf(element(t174099, 1.0)); Value a2_77098 = element(t174100, 0.0); Value b_77099 = element(t174100, 1.0); 
return listed({k_77097, Value(function(w12748, "", 3, {a2_77098, b_77099, k_77097}, 2))});
}
// season3 94302
Value w12750(const Call& c) { Globals& G = *now_; (void)c;     Value leaf4_77105 = c[0]; Value d_77106 = c[1]; 
double k_77107 = Jround((num(d_77106) * 2.0));
if ((!equal(get(G.season3_3002, NM(135), SITE(115410)), Value(k_77107)) || !equal(get(G.season3_3002, NM(183), SITE(115411)), leaf4_77105))) {
{
(void)({ const double t174118 = k_77107; set(G.season3_3002, NM(135), Value(t174118), SITE(115412)); t174118; });
(void)({ const Value t174119 = leaf4_77105; set(G.season3_3002, NM(183), t174119, SITE(115413)); t174119; });
Value l2_77109 = ({ Value t174122 = G.season3_3002; ({ const Value t174121 = ({ Obj* t174120 = object(1); copyInto(t174120, leaf4_77105); Value{t174120}; }); set(t174122, NM(167), t174121, SITE(115414)); t174121; }); }); Value spring2_77111 = ({ const Value t174123[] = {d_77106, Value(90.0), Value(106.0), Value(122.0), Value(146.0)}; call(G.span4_2954, undefined, t174123, uint32_t(5)); });
for (Walk t174124(listed({TX(2293), TX(2260), TX(2246), TX(2356), TX(8544), TX(2313)})); t174124.next();) { Value n3_77115 = t174124.now();
(void)({ Value t174125 = listed({Value(152.0), Value(173.0), Value(108.0)}); f12751(n3_77115, t174125, Value((0.5 * num(spring2_77111))), l2_77109); });
}
(void)({ Value t174127 = listed({Value(155.0), Value(159.0), Value(98.0)}); f12751(TX(8545), t174127, Value((0.4 * num(({ const Value t174126[] = {d_77106, Value(110.0), Value(125.0), Value(140.0), Value(160.0)}; call(G.span4_2954, undefined, t174126, uint32_t(5)); })))), l2_77109); });
(void)({ Value t174129 = listed({Value(150.0), Value(159.0), Value(98.0)}); f12751(TX(2261), t174129, Value((0.45 * num(({ const Value t174128[] = {d_77106, Value(96.0), Value(112.0), Value(122.0), Value(138.0)}; call(G.span4_2954, undefined, t174128, uint32_t(5)); })))), l2_77109); });
(void)({ Value t174131 = listed({Value(186.0), Value(96.0), Value(60.0)}); f12751(TX(2313), t174131, Value((0.8 * num(({ const Value t174130[] = {d_77106, Value(290.0), Value(314.0), Value(330.0), Value(345.0)}; call(G.span4_2954, undefined, t174130, uint32_t(5)); })))), l2_77109); });
(void)({ Value t174134 = listed({Value(238.0), Value(206.0), Value(212.0)}); f12751(TX(2313), t174134, ({ const Value t174132 = G.WHEN_2955; ({ const Value t174133[] = {d_77106}; invoke(t174132, NM(3057), SITE(115415), t174133, uint32_t(1)); }); }), l2_77109); });
(void)({ Value t174137 = listed({Value(204.0), Value(62.0), Value(38.0)}); f12751(TX(2293), t174137, Value((0.94 * num(({ const Value t174135 = G.WHEN_2955; ({ const Value t174136[] = {d_77106}; invoke(t174135, NM(3058), SITE(115416), t174136, uint32_t(1)); }); })))), l2_77109); });
(void)({ Value t174140 = listed({Value(186.0), Value(112.0), Value(56.0)}); f12751(TX(2260), t174140, ({ const Value t174138 = G.WHEN_2955; ({ const Value t174139[] = {d_77106}; invoke(t174138, NM(621), SITE(115417), t174139, uint32_t(1)); }); }), l2_77109); });
(void)({ Value t174143 = listed({Value(180.0), Value(122.0), Value(58.0)}); f12751(TX(8544), t174143, Value((0.9 * num(({ const Value t174141 = G.WHEN_2955; ({ const Value t174142[] = {d_77106}; invoke(t174141, NM(621), SITE(115418), t174142, uint32_t(1)); }); })))), l2_77109); });
(void)({ Value t174146 = listed({Value(230.0), Value(186.0), Value(52.0)}); f12751(TX(2246), t174146, ({ const Value t174144 = G.WHEN_2955; ({ const Value t174145[] = {d_77106}; invoke(t174144, NM(3059), SITE(115419), t174145, uint32_t(1)); }); }), l2_77109); });
(void)({ Value t174148 = listed({Value(196.0), Value(104.0), Value(50.0)}); f12751(TX(2356), t174148, Value((0.8 * num(({ const Value t174147[] = {d_77106, Value(292.0), Value(308.0), Value(326.0), Value(336.0)}; call(G.span4_2954, undefined, t174147, uint32_t(5)); })))), l2_77109); });
(void)({ Value t174151 = listed({Value(212.0), Value(196.0), Value(154.0)}); f12751(TX(8546), t174151, ({ const Value t174149 = G.WHEN_2955; ({ const Value t174150[] = {d_77106}; invoke(t174149, NM(3060), SITE(115420), t174150, uint32_t(1)); }); }), l2_77109); });
(void)({ Value t174154 = listed({Value(176.0), Value(158.0), Value(112.0)}); f12751(TX(8546), t174154, ({ const Value t174152 = G.WHEN_2955; ({ const Value t174153[] = {d_77106}; invoke(t174152, NM(276), SITE(115421), t174153, uint32_t(1)); }); }), l2_77109); });
(void)({ Value t174156 = listed({Value(144.0), Value(168.0), Value(102.0)}); f12751(TX(91), t174156, Value((0.8 * num(({ const Value t174155[] = {d_77106, Value(104.0), Value(114.0), Value(124.0), Value(134.0)}; call(G.span4_2954, undefined, t174155, uint32_t(5)); })))), l2_77109); });
(void)({ Value t174159 = listed({Value(206.0), Value(44.0), Value(40.0)}); f12751(TX(8547), t174159, ({ const Value t174157 = G.WHEN_2955; ({ const Value t174158[] = {d_77106}; invoke(t174157, NM(3061), SITE(115422), t174158, uint32_t(1)); }); }), l2_77109); });
(void)({ Value t174162 = listed({Value(112.0), Value(128.0), Value(190.0)}); f12751(TX(8548), t174162, Value((0.8 * num(({ const Value t174160 = G.WHEN_2955; ({ const Value t174161[] = {d_77106}; invoke(t174160, NM(3062), SITE(115423), t174161, uint32_t(1)); }); })))), l2_77109); });
for (Keys t174163(G.HELD_2995); t174163.next();) { Value n3_77116 = t174163.now();
{
bool off3_77117 = (equal(n3_77116, TX(2313)) ? (less(d_77106, Value(80.0), 0) || less(d_77106, Value(344.0), 1)) : (equal(n3_77116, TX(2293)) ? (less(d_77106, Value(90.0), 0) || less(d_77106, Value(353.0), 1)) : (equal(n3_77116, TX(2246)) ? (less(d_77106, Value(96.0), 0) || less(d_77106, Value(346.0), 1)) : (less(d_77106, Value(94.0), 0) || less(d_77106, Value(341.0), 1)))));
if (off3_77117) {
(void)({ const Value t174164 = G.BARE_3001; put(l2_77109, n3_77116, t174164); t174164; });
}
}
}
}
}
Value l_77108 = get(G.season3_3002, NM(167), SITE(115424));
if (truthy(G.POOL3_2996)) {
for (Keys t174165(G.HELD_2995); t174165.next();) { Value n3_77118 = t174165.now();
(void)({ Value t174169 = G.POOL3_2996; ({ const Value t174168 = ({ Value t174167 = element(G.HELD_2995, n3_77118); element(t174167, (({ Value t174166 = element(l_77108, n3_77118); equal(t174166, G.BARE_3001); }) ? 1.0 : 0.0)); }); put(t174169, n3_77118, t174168); t174168; }); });
}
}
return l_77108;
}
// function 95681
Value w12812(const Call& c) { (void)c;   const Value i_77405 = c.fn->held_()[0];  Value q2_77406 = c[0]; 
return Value((equal(get(q2_77406, NM(56), SITE(115639)), TX(196)) && (std::fabs(({ Value t174591 = get(q2_77406, NM(77), SITE(115640)); (num(t174591) - (num(i_77405) * 9.0)); })) < 7.0)));
}
// shinkansen 97087
Value w12849(const Call& c) { Globals& G = *now_; (void)c;     Value K_77659 = c[0]; Value i_77660 = c[1]; Value T4_77661 = c[2]; 
Value w_77662 = ({ const Value t175090 = G.SLOPES_3086; ({ const Value t175091[] = {get(K_77659, NM(119), SITE(115884))}; invoke(t175090, NM(176), SITE(115885), t175091, uint32_t(1)); }); });
if (!truthy(w_77662)) {
(void)({ const Value t175092 = G.SLOPES_3086; ({ const Value t175093[] = {get(K_77659, NM(119), SITE(115886)), (w_77662 = construct(global(NM(396), SITE(115887)), nullptr, uint32_t(0)))}; invoke(t175092, NM(179), SITE(115888), t175093, uint32_t(2)); }); });
}
Box* l_77663 = box(({ const Value t175094 = w_77662; ({ const Value t175095[] = {get(i_77660, NM(77), SITE(115889))}; invoke(t175094, NM(176), SITE(115890), t175095, uint32_t(1)); }); }));
if (!truthy(l_77663->v)) {
{
Value g_77666 = Value(array());
{ double e_77668 = (-15.0);
for (; (e_77668 <= 15.0); (e_77668 = (e_77668 + 1.0))) {
(void)({ const Value t175097 = g_77666; ({ const Value t175098[] = {Value(({ Value t175104 = ({ const Value t175099 = get(K_77659, NM(78), SITE(115891)); ({ const Value t175100[] = {({ Value t175101 = get(i_77660, NM(77), SITE(115892)); add(t175101, Value((e_77668 * 100.0))); }), get(i_77660, NM(108), SITE(115893))}; invoke(t175099, NM(53), SITE(115894), t175100, uint32_t(2)); }); }); (num(t175104) - num(({ const Value t175102 = get(K_77659, NM(78), SITE(115895)); ({ const Value t175103[] = {get(i_77660, NM(77), SITE(115896)), get(i_77660, NM(108), SITE(115897))}; invoke(t175102, NM(53), SITE(115898), t175103, uint32_t(2)); }); }))); }))}; invoke(t175097, NM(2), SITE(115899), t175098, uint32_t(1)); }); });
} }
Value k_77667 = ({ const Value t175105[] = {Value((({ Value t175106 = element(g_77666, 30.0); (num(t175106) - num(element(g_77666, 0.0))); }) / 3000.0)), Value((-0.03)), Value(0.03)}; call(G.clamp4_220, undefined, t175105, uint32_t(3)); });
(void)({ const Value t175107 = w_77662; ({ const Value t175108[] = {get(i_77660, NM(77), SITE(115900)), (l_77663->v = made(SHAPE(1906), {g_77666, k_77667, ({ const Value t175109 = global(NM(14), SITE(115901)); ({ Arr* t175110 = array(2); t175110->push(Value(0.0)); spread(t175110, ({ const Value t175111 = g_77666; ({ const Value t175112[] = {Value(function(w12850, "", 2, {k_77667}, 2))}; invoke(t175111, NM(16), SITE(115902), t175112, uint32_t(1)); }); })); const Value t175110r = invoke(t175109, NM(288), SITE(115903), t175110->a, uint32_t(t175110->n)); keep(t175110); t175110r; }); })}))}; invoke(t175107, NM(179), SITE(115904), t175108, uint32_t(2)); }); });
}
}
Value low9_77664 = Value(function(w12851, "low9", 1, {Value(reinterpret_cast<uint64_t>(l_77663), 0)}, 2)); Value c0_77665 = get(K_77659, NM(128), SITE(115905));
(void)({ const Value t175113 = c0_77665; invoke(t175113, NM(31), SITE(115906), nullptr, uint32_t(0)); });
(void)({ const Value t175114 = c0_77665; ({ const Value t175115[] = {Value(1.0), Value((-num(get(l_77663->v, NM(135), SITE(115907))))), Value(0.0), Value(1.0), Value(0.0), Value(({ double t175118 = ({ Value t175116 = get(l_77663->v, NM(135), SITE(115908)); (num(t175116) * num(get(T4_77661, NM(83), SITE(115909)))); }); (t175118 - ({ Value t175117 = get(l_77663->v, NM(635), SITE(115910)); (num(t175117) * num(get(T4_77661, NM(235), SITE(115911)))); })); }))}; invoke(t175114, NM(1498), SITE(115912), t175115, uint32_t(6)); }); });
(void)({ const Value t175119[] = {K_77659, i_77660, T4_77661, low9_77664}; call(G.line3_3087, undefined, t175119, uint32_t(4)); });
(void)({ const Value t175120 = c0_77665; invoke(t175120, NM(38), SITE(115913), nullptr, uint32_t(0)); });
return undefined;
}
// function 97330
Value w12875(const Call& c) { (void)c;   const double a2_77849 = num(c.fn->held_()[0]);  Value __77850 = c[0]; Value k_77851 = c[1]; 
return listed({listed({Value(a2_77849), Value((0.4 + (num(k_77851) * 0.42)))}), listed({Value((a2_77849 + 2.8)), Value((0.4 + (num(k_77851) * 0.42)))})});
}
// trawlers 97594
Value w12896(const Call& c) { Globals& G = *now_; (void)c;     Value K_78038 = c[0]; Value i_78039 = c[1]; Value T4_78040 = c[2]; 
{ double e_78041 = 0.0;
for (; (e_78041 < 3.0); (e_78041 = (e_78041 + 1.0))) {
{
const Value t176264 = listOf((truthy(get(K_78038, NM(523), SITE(116511))) ? listed({Value(((e_78041 * 46.0) - 46.0)), Value(((-60.0) * e_78041)), Value((truthy(double(i32(e_78041) & i32(1.0))) ? (-1.0) : 1.0))}) : ({ const Value t176259[] = {({ Value t176263 = ({ Value t176260 = get(K_78038, NM(123), SITE(116509)); add(t176260, Value((260.0 * e_78041))); }); add(t176263, Value((300.0 * num(({ const Value t176261 = T4_78040; ({ const Value t176262[] = {Value(e_78041)}; invoke(t176261, NM(126), SITE(116510), t176262, uint32_t(1)); }); }))))); }), Value((3.0 + e_78041)), Value(600.0), Value(60.0)}; call(G.lap_2033, undefined, t176259, uint32_t(4)); }))); Value u_78042 = element(t176264, 0.0); Value off3_78043 = element(t176264, 1.0); Value h4_78044 = element(t176264, 2.0); Value z_78045 = add(({ Value t176265 = get(i_78039, NM(108), SITE(116512)); add(t176265, Value((60.0 * e_78041))); }), off3_78043); Value P14_78046 = ({ const Value t176266[] = {K_78038, ({ const Value t176267 = K_78038; ({ const Value t176268[] = {add(get(i_78039, NM(77), SITE(116513)), u_78042), z_78045}; invoke(t176267, NM(296), SITE(116514), t176268, uint32_t(2)); }); }), Value(({ Value t176273 = ({ const Value t176269 = K_78038; ({ const Value t176270[] = {Value(0.0), z_78045}; invoke(t176269, NM(297), SITE(116515), t176270, uint32_t(2)); }); }); (num(t176273) - ({ double t176272 = (0.3 * std::sin(({ double t176271 = (num(get(K_78038, NM(123), SITE(116516))) * 0.7); (t176271 + e_78041); }))); (t176272 * num(get(T4_78040, NM(235), SITE(116517)))); })); })), Value((({ Value t176274 = get(K_78038, NM(181), SITE(116518)); (num(t176274) / num(add(z_78045, get(K_78038, NM(285), SITE(116519))))); }) * 1.5)), get(T4_78040, NM(48), SITE(116520)), ({ const Value t176275[] = {h4_78044, Value(0.3)}; call(G.broad_2035, undefined, t176275, uint32_t(2)); })}; call(G.pen6_2953, undefined, t176266, uint32_t(6)); });
(void)({ const Value t176276[] = {K_78038, P14_78046, ({ double t176277 = e_78041; add(Value(t176277), get(i_78039, NM(106), SITE(116521))); }), get(T4_78040, NM(240), SITE(116522))}; call(G.boat3_3089, undefined, t176276, uint32_t(4)); });
}
} }
return undefined;
}
// yukatas 98653
Value w13003(const Call& c) { Globals& G = *now_; (void)c;     Value K_78745 = c[0]; Value q2_78746 = c[1]; Value T4_78747 = c[2]; 
double n3_78748 = (2.0 + double(i32((num(({ const Value t178238 = T4_78747; ({ const Value t178239[] = {Value(3.0)}; invoke(t178238, NM(126), SITE(117586), t178239, uint32_t(1)); }); })) * 2.0)) | i32(0.0)));
(void)({ const Value t178240[] = {K_78745, q2_78746, T4_78747, Value(n3_78748), Value(40.0), Value(0.7), Value(function(w13004, "", 4, {K_78745, q2_78746, T4_78747}, 2))}; call(G.walkers3_3112, undefined, t178240, uint32_t(7)); });
return undefined;
}
// anglers 98851
Value w13025(const Call& c) { Globals& G = *now_; (void)c;     Value K_78877 = c[0]; Value q2_78878 = c[1]; Value T4_78879 = c[2]; 
if ((less(({ const Value t178719 = get(K_78877, NM(78), SITE(117886)); ({ const Value t178720[] = {add(get(q2_78878, NM(77), SITE(117887)), Value(4.0)), Value(70.0)}; invoke(t178719, NM(53), SITE(117888), t178720, uint32_t(2)); }); }), Value(0.6), 1) && less(({ const Value t178721 = get(K_78877, NM(78), SITE(117889)); ({ const Value t178722[] = {add(get(q2_78878, NM(77), SITE(117890)), Value(4.0)), Value(96.0)}; invoke(t178721, NM(53), SITE(117891), t178722, uint32_t(2)); }); }), Value(0.6), 1))) {
return undefined;
}
double n3_78880 = (1.0 + double(i32((num(({ const Value t178723 = T4_78879; ({ const Value t178724[] = {Value(1.0)}; invoke(t178723, NM(126), SITE(117892), t178724, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); Value P14_78881 = ({ const Value t178725[] = {K_78877, T4_78879}; call(G.at7_3108, undefined, t178725, uint32_t(2)); });
{ double j_78882 = 0.0;
for (; (j_78882 < n3_78880); (j_78882 = (j_78882 + 1.0))) {
{
(void)({ const Value t178727 = K_78877; ({ const Value t178728[] = {({ Value t178729 = get(q2_78878, NM(77), SITE(117893)); add(t178729, Value((j_78882 * 3.0))); }), get(q2_78878, NM(108), SITE(117894)), ({ Obj* t178730 = object(6); copyInto(t178730, ({ const Value t178731 = K_78877; ({ const Value t178732[] = {({ Value t178733 = get(q2_78878, NM(110), SITE(117895)); add(t178733, Value(j_78882)); })}; invoke(t178731, NM(353), SITE(117896), t178732, uint32_t(1)); }); })); t178730->put(NM(113), TX(866)); t178730->put(NM(538), TX(928)); t178730->put(NM(114), Value(1.0)); t178730->put(NM(143), Value(2.0)); t178730->put(NM(144), TX(8678)); Value{t178730}; })}; invoke(t178727, NM(125), SITE(117897), t178728, uint32_t(3)); }); });
double w_78883 = (0.08 * std::sin(({ double t178734 = (num(get(K_78877, NM(123), SITE(117898))) * 0.9); (t178734 + j_78882); })));
(void)({ const Value t178735 = P14_78881; ({ const Value t178736[] = {listed({listed({Value(((j_78882 * 3.0) + 0.4)), Value(0.9)}), listed({Value(((j_78882 * 3.0) + 1.6)), Value(2.6), Value(((j_78882 * 3.0) + 3.4)), Value((2.9 + w_78883))})}), null, get(T4_78879, NM(239), SITE(117899))}; invoke(t178735, NM(481), SITE(117900), t178736, uint32_t(3)); }); });
(void)({ const Value t178737 = P14_78881; ({ const Value t178738[] = {listed({listed({listed({Value(((j_78882 * 3.0) + 3.4)), Value((2.9 + w_78883))}), listed({Value(((j_78882 * 3.0) + 3.6)), Value(1.2)})})}), get(T4_78879, NM(239), SITE(117901)), Value(0.5)}; invoke(t178737, NM(246), SITE(117902), t178738, uint32_t(3)); }); });
(void)({ const Value t178739 = P14_78881; ({ const Value t178740[] = {Value(((j_78882 * 3.0) - 0.8)), Value(0.0), Value(0.5), Value(0.36), ({ const Value t178742 = ({ const Value t178741[] = {K_78877}; call(G.near6_2235, undefined, t178741, uint32_t(1)); }); ({ const Value t178743[] = {listed({Value(70.0), Value(130.0), Value(190.0)})}; call(t178742, undefined, t178743, uint32_t(1)); }); })}; invoke(t178739, NM(82), SITE(117903), t178740, uint32_t(5)); }); });
}
} }
return undefined;
}
// cherrypicnic 98868
Value w13027(const Call& c) { Globals& G = *now_; (void)c;     Value K_78888 = c[0]; Value q2_78889 = c[1]; Value T4_78890 = c[2]; 
Value P14_78891 = ({ const Value t178760[] = {K_78888, T4_78890}; call(G.at7_3108, undefined, t178760, uint32_t(2)); }); Value f3_78892 = ({ const Value t178761[] = {K_78888}; call(G.near6_2235, undefined, t178761, uint32_t(1)); });
(void)({ const Value t178762[] = {K_78888, P14_78891, Value((-1.4)), Value(7.0), TX(2313), ({ const Value t178763[] = {get(q2_78889, NM(110), SITE(117916)), Value(6.0)}; call(G.mod2_3016, undefined, t178763, uint32_t(2)); })}; call(G.grow2_3003, undefined, t178762, uint32_t(6)); });
(void)({ const Value t178764[] = {K_78888, P14_78891, Value(4.6), Value(6.0), TX(2313), ({ const Value t178765[] = {add(get(q2_78889, NM(110), SITE(117917)), Value(1.0)), Value(6.0)}; call(G.mod2_3016, undefined, t178765, uint32_t(2)); })}; call(G.grow2_3003, undefined, t178764, uint32_t(6)); });
(void)({ const Value t178766 = P14_78891; ({ const Value t178767[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value(3.4), Value(0.0)}), listed({Value(3.8), Value((-0.3))}), listed({Value((-3.4)), Value((-0.3))})}), ({ const Value t178768[] = {listed({Value(60.0), Value(118.0), Value(190.0)})}; call(f3_78892, undefined, t178768, uint32_t(1)); })}; invoke(t178766, NM(245), SITE(117918), t178767, uint32_t(2)); }); });
{ double e_78893 = 0.0;
for (; (e_78893 < 5.0); (e_78893 = (e_78893 + 1.0))) {
(void)({ const Value t178770[] = {K_78888, Value(({ double t178771 = (num(get(q2_78889, NM(77), SITE(117919))) - 2.5); (t178771 + (e_78893 * 1.25)); })), Value((num(get(q2_78889, NM(108), SITE(117920))) - 0.25)), ({ Obj* t178772 = object(3); copyInto(t178772, ({ const Value t178773 = K_78888; ({ const Value t178774[] = {({ Value t178775 = get(q2_78889, NM(110), SITE(117921)); add(t178775, Value((e_78893 * 13.0))); })}; invoke(t178773, NM(353), SITE(117922), t178774, uint32_t(1)); }); })); t178772->put(NM(113), ({ Value t178778 = listed({TX(629), TX(8489), TX(8489), TX(629), TX(8489)}); element(t178778, ({ const Value t178776[] = {({ double t178777 = e_78893; add(Value(t178777), get(q2_78889, NM(110), SITE(117923))); }), Value(5.0)}; call(G.mod2_3016, undefined, t178776, uint32_t(2)); })); })); t178772->put(NM(114), Value((((e_78893 > 2.0) || (e_78893 == 1.0)) ? (-1.0) : 1.0))); Value{t178772}; })}; call(G.onFloor_3107, undefined, t178770, uint32_t(4)); });
} }
(void)({ const Value t178779 = P14_78891; ({ const Value t178780[] = {Value((-0.4)), Value(0.0), Value(0.6), Value(0.3), ({ const Value t178781[] = {listed({Value(200.0), Value(60.0), Value(60.0)})}; call(f3_78892, undefined, t178781, uint32_t(1)); })}; invoke(t178779, NM(82), SITE(117924), t178780, uint32_t(5)); }); });
(void)({ const Value t178782 = P14_78891; ({ const Value t178783[] = {Value(1.2), Value(0.0), Value(0.3), Value(0.4), ({ const Value t178784[] = {listed({Value(123.0), Value(146.0), Value(96.0)})}; call(f3_78892, undefined, t178784, uint32_t(1)); })}; invoke(t178782, NM(82), SITE(117925), t178783, uint32_t(5)); }); });
return undefined;
}
// deckbox 98992
Value w13040(const Call& c) { Globals& G = *now_; (void)c;     Value K_78988 = c[0]; Value q2_78989 = c[1]; Value T4_78990 = c[2]; 
Value P14_78991 = ({ const Value t179009[] = {K_78988, T4_78990}; call(G.at7_3108, undefined, t179009, uint32_t(2)); }); Value f3_78992 = ({ const Value t179010[] = {K_78988}; call(G.near6_2235, undefined, t179010, uint32_t(1)); }); Value k_78993 = ({ const Value t179011[] = {get(q2_78989, NM(110), SITE(118042)), Value(3.0)}; call(G.mod2_3016, undefined, t179011, uint32_t(2)); });
if (equal(k_78993, Value(0.0))) {
{
(void)({ const Value t179012 = P14_78991; ({ const Value t179013[] = {Value((-1.4)), Value(0.0), Value(2.8), Value(1.2), ({ const Value t179014[] = {listed({Value(190.0), Value(192.0), Value(190.0)})}; call(f3_78992, undefined, t179014, uint32_t(1)); })}; invoke(t179012, NM(82), SITE(118043), t179013, uint32_t(5)); }); });
(void)({ const Value t179015 = P14_78991; ({ const Value t179016[] = {TX(8685), Value(0.0), Value(0.36), Value(0.5), ({ const Value t179017[] = {listed({Value(20.0), Value(130.0), Value(80.0)})}; call(f3_78992, undefined, t179017, uint32_t(1)); })}; invoke(t179015, NM(37), SITE(118044), t179016, uint32_t(5)); }); });
(void)({ const Value t179018 = P14_78991; ({ const Value t179019[] = {Value((-1.4)), Value(1.2), Value(2.8), Value(0.9), ({ const Value t179020 = K_78988; ({ const Value t179021[] = {({ const Value t179022 = K_78988; ({ const Value t179023[] = {({ const Value t179024 = get(K_78988, NM(171), SITE(118045)); ({ const Value t179025[] = {listed({Value(24.0), Value(140.0), Value(84.0)})}; invoke(t179024, NM(267), SITE(118046), t179025, uint32_t(1)); }); }), listed({Value(50.0), Value(220.0), Value(130.0)}), ({ const Value t179026[] = {K_78988}; call(G.eve3_2962, undefined, t179026, uint32_t(1)); })}; invoke(t179022, NM(234), SITE(118047), t179023, uint32_t(3)); }); })}; invoke(t179020, NM(233), SITE(118048), t179021, uint32_t(1)); }); })}; invoke(t179018, NM(82), SITE(118049), t179019, uint32_t(5)); }); });
(void)({ const Value t179027 = P14_78991; ({ const Value t179028[] = {listed({listed({Value((-0.3)), Value(1.3)}), listed({Value(0.1), Value(1.3)}), listed({Value(0.3), Value(1.6)}), listed({Value(0.2), Value(1.95)}), listed({Value((-0.1)), Value(1.8)})}), ({ const Value t179029[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_78992, undefined, t179029, uint32_t(1)); }), Value(false)}; invoke(t179027, NM(245), SITE(118050), t179028, uint32_t(3)); }); });
}
} else {
if (equal(k_78993, Value(1.0))) {
{
(void)({ const Value t179030 = P14_78991; ({ const Value t179031[] = {Value((-0.35)), Value(0.0), Value(0.7), Value(1.9), ({ const Value t179032[] = {listed({Value(226.0), Value(100.0), Value(40.0)})}; call(f3_78992, undefined, t179032, uint32_t(1)); })}; invoke(t179030, NM(82), SITE(118051), t179031, uint32_t(5)); }); });
(void)({ const Value t179033 = P14_78991; ({ const Value t179034[] = {TX(8686), Value(0.0), Value(1.3), Value(0.34), ({ const Value t179035[] = {listed({Value(242.0), Value(242.0), Value(238.0)})}; call(f3_78992, undefined, t179035, uint32_t(1)); })}; invoke(t179033, NM(37), SITE(118052), t179034, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t179036[] = {K_78988, P14_78991, Value(0.0), Value(3.2)}; call(G.mast3_3117, undefined, t179036, uint32_t(4)); });
(void)({ const Value t179037[] = {K_78988, P14_78991, Value(0.0), Value(3.0), ({ const Value t179038[] = {K_78988, get(q2_78989, NM(77), SITE(118053))}; call(G.limitOf_3120, undefined, t179038, uint32_t(2)); }), Value(0.46)}; call(G.ring2_3116, undefined, t179037, uint32_t(6)); });
}
}
}
return undefined;
}
// function 100565
Value w13170(const Call& c) { (void)c;   const Value draw4_79495 = c.fn->held_()[0]; const Value K_79565 = c.fn->held_()[1];   
return ({ const Value t180159[] = {K_79565}; call(draw4_79495, undefined, t180159, uint32_t(1)); });
}
// function 100596
Value w13174(const Call& c) { (void)c;   const double q2_79576 = num(c.fn->held_()[0]);  Value n3_79577 = c[0]; 
return Value(less(n3_79577, Value(q2_79576), 3));
}
// cross2 100902
Value w13204(const Call& c) { Globals& G = *now_; (void)c;     Value w_79688 = c[0]; Value i_79689 = c[1]; Value W8_79690 = c[2]; Value n3_79691 = c[3]; Value asia2_79692 = c[4]; Value k_79693 = c[5]; 
return Value((num(add(i_79689, Value(({ double t180371 = (truthy(asia2_79692) ? 0.22 : 0.1); (t180371 * num(({ const Value t180370[] = {get(w_79688, NM(106), SITE(118897)), Value((truthy(asia2_79692) ? 1409.0 : 3409.0)), add(i_79689, k_79693), n3_79691}; call(G.hash_224, undefined, t180370, uint32_t(4)); }))); })))) * num(W8_79690)));
}
// pickup 102884
Value w13305(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80246 = c[0]; Value d_80247 = c[1]; Value c2_80248 = c[2]; Value t181081 = c[3]; if (t181081.undef()) t181081 = Value(0.0); Value people9_80249 = t181081; 
(void)({ const Value t181082 = self; ({ const Value t181083[] = {X_80246, d_80247}; invoke(t181082, NM(53), SITE(119368), t181083, uint32_t(2)); }); });
Value D9_80250 = add(d_80247, Value(1.9));
(void)({ const Value t181084 = self; ({ const Value t181085[] = {X_80246, add(X_80246, Value(5.3)), d_80247, D9_80250, Value(0.45), Value(1.02), c2_80248}; invoke(t181084, NM(82), SITE(119369), t181085, uint32_t(7)); }); });
(void)({ const Value t181086 = self; ({ const Value t181087[] = {add(X_80246, Value(2.2)), add(X_80246, Value(3.9)), add(d_80247, Value(0.05)), Value((num(D9_80250) - 0.05)), Value(1.02), Value(1.1), c2_80248}; invoke(t181086, NM(82), SITE(119370), t181087, uint32_t(7)); }); });
(void)({ const Value t181088 = self; ({ const Value t181089[] = {listed({listed({add(X_80246, Value(2.2)), Value(1.1), add(d_80247, Value(0.06))}), listed({add(X_80246, Value(4.3)), Value(1.1), add(d_80247, Value(0.06))}), listed({add(X_80246, Value(3.7)), Value(1.8), add(d_80247, Value(0.16))}), listed({add(X_80246, Value(2.35)), Value(1.8), add(d_80247, Value(0.16))})}), get(G.C2_3305, NM(266), SITE(119371))}; invoke(t181088, NM(644), SITE(119372), t181089, uint32_t(2)); }); });
(void)({ const Value t181090 = self; ({ const Value t181091[] = {add(X_80246, Value(2.35)), add(X_80246, Value(3.7)), add(d_80247, Value(0.16)), Value((num(D9_80250) - 0.16)), Value(1.8), Value(1.8), c2_80248}; invoke(t181090, NM(418), SITE(119373), t181091, uint32_t(7)); }); });
(void)({ const Value t181092 = self; ({ const Value t181093[] = {add(X_80246, Value(2.2)), add(d_80247, Value(0.06)), Value((num(D9_80250) - 0.06)), Value(1.1), Value(1.8), get(G.C2_3305, NM(266), SITE(119374))}; invoke(t181092, NM(84), SITE(119375), t181093, uint32_t(6)); }); });
(void)({ const Value t181094 = self; ({ const Value t181095[] = {listed({add(X_80246, Value(1.0)), add(X_80246, Value(4.35))}), Value((num(d_80247) - 0.03)), Value(0.4)}; invoke(t181094, NM(1431), SITE(119376), t181095, uint32_t(3)); }); });
{ double i_80251 = 0.0;
for (; less(Value(i_80251), people9_80249, 0); (i_80251 = (i_80251 + 1.0))) {
(void)({ const Value t181097 = self; ({ const Value t181098[] = {({ Value t181099 = add(X_80246, Value(0.35)); add(t181099, Value((i_80251 * 0.62))); }), add(d_80247, Value(0.5)), Value(1.12), Value(1.0)}; invoke(t181097, NM(1658), SITE(119377), t181098, uint32_t(4)); }); });
} }
return undefined;
}
// ladder 103340
Value w13347(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80593 = c[0]; Value d_80594 = c[1]; Value h4_80595 = c[2]; Value t181847 = c[3]; if (t181847.undef()) t181847 = add(d_80594, Value(0.7)); Value D9_80596 = t181847; 
for (Walk t181848(listed({Value(0.0), Value(0.42)})); t181848.next();) { Value e_80597 = t181848.now();
(void)({ const Value t181849 = self; ({ const Value t181850[] = {add(X_80593, e_80597), Value(0.0), d_80594, add(add(X_80593, e_80597), Value(0.12)), h4_80595, D9_80596, Value(0.05), listed({Value(170.0), Value(142.0), Value(90.0)})}; invoke(t181849, NM(576), SITE(119720), t181850, uint32_t(8)); }); });
}
{ double i_80598 = 1.0;
for (; ({ double t181852 = i_80598; (t181852 < (num(h4_80595) / 0.32)); }); (i_80598 = (i_80598 + 1.0))) {
{
double u_80599 = ((i_80598 * 0.32) / num(h4_80595));
(void)({ const Value t181853 = self; ({ const Value t181854[] = {add(X_80593, Value((u_80599 * 0.12))), Value((i_80598 * 0.32)), Value((num(add(d_80594, Value(((num(D9_80596) - num(d_80594)) * u_80599)))) - 0.02)), add(add(X_80593, Value(0.42)), Value((u_80599 * 0.12))), Value((i_80598 * 0.32)), Value((num(add(d_80594, Value(((num(D9_80596) - num(d_80594)) * u_80599)))) - 0.02)), Value(0.045), listed({Value(150.0), Value(122.0), Value(78.0)})}; invoke(t181853, NM(576), SITE(119721), t181854, uint32_t(8)); }); });
}
} }
return undefined;
}
// coat2 104955
Value w13454(const Call& c) { Globals& G = *now_; (void)c;     Value w_81214 = c[0]; Value a2_81215 = c[1]; Value b_81216 = c[2]; 
if (truthy(get(w_81214, NM(92), SITE(120641)))) {
{
Value t2_81223 = ({ const Value t183710 = get(({ const Value t183709[] = {w_81214}; call(G.siteOf_3328, undefined, t183709, uint32_t(1)); }), NM(291), SITE(120642)); truthy(t183710) ? t183710 : listed({Value(102.0), Value(103.0), Value(105.0)}); });
return listed({({ Arr* t183711 = array(2); spread(t183711, t2_81223); t183711->push(Value(250.0)); const Value t183711r = call(G.four_3337, undefined, t183711->a, uint32_t(t183711->n)); keep(t183711); t183711r; }), ({ Arr* t183712 = array(2); spread(t183712, t2_81223); t183712->push(Value(100.0)); const Value t183712r = call(G.four_3337, undefined, t183712->a, uint32_t(t183712->n)); keep(t183712); t183712r; }), ({ const Value t183713[] = {Value(128.0), Value(128.0), Value(128.0), Value(0.0)}; call(G.four_3337, undefined, t183713, uint32_t(4)); })});
}
}
Value A3_81217 = ({ const Value t183714[] = {w_81214}; call(G.ageOf_1363, undefined, t183714, uint32_t(1)); }); double m3_81218 = (num(add(a2_81215, b_81216)) / 2.0); Value k_81219 = ({ const Value t183715 = A3_81217; ({ const Value t183716[] = {Value(m3_81218)}; invoke(t183715, NM(91), SITE(120643), t183716, uint32_t(1)); }); }); Value t_81220 = (less(get(({ const Value t183719 = w_81214; ({ const Value t183720[] = {Value(m3_81218)}; invoke(t183719, NM(116), SITE(120645), t183720, uint32_t(1)); }); }), NM(505), SITE(120646)), Value(0.5), 1) ? ({ const Value t183717 = A3_81217; ({ const Value t183718[] = {Value(m3_81218), Value((-1.0))}; invoke(t183717, NM(91), SITE(120644), t183718, uint32_t(2)); }); }) : k_81219); Value s2_81221 = ({ const Value t183723 = ({ const Value t183721 = A3_81217; ({ const Value t183722[] = {a2_81215, b_81216}; invoke(t183721, NM(1293), SITE(120647), t183722, uint32_t(2)); }); }); ({ const Value t183724[] = {Value(function(w13455, "", 1, {}, 2))}; invoke(t183723, NM(355), SITE(120648), t183724, uint32_t(1)); }); }); Value f3_81222 = (truthy(s2_81221) ? get(s2_81221, NM(181), SITE(120649)) : listed({Value(1.0), Value(1.0), Value(1.0)}));
return listed({({ Arr* t183725 = array(2); spread(t183725, get(k_81219, NM(291), SITE(120650))); t183725->push(Value((250.0 * num(get(k_81219, NM(267), SITE(120651)))))); const Value t183725r = call(G.four_3337, undefined, t183725->a, uint32_t(t183725->n)); keep(t183725); t183725r; }), ({ Arr* t183726 = array(2); spread(t183726, get(t_81220, NM(291), SITE(120652))); t183726->push(Value((160.0 * num(get(k_81219, NM(539), SITE(120653)))))); const Value t183726r = call(G.four_3337, undefined, t183726->a, uint32_t(t183726->n)); keep(t183726); t183726r; }), ({ const Value t183727[] = {Value((128.0 * num(element(f3_81222, 0.0)))), Value((128.0 * num(element(f3_81222, 1.0)))), Value((128.0 * num(element(f3_81222, 2.0)))), Value((truthy(s2_81221) ? 200.0 : 0.0))}; call(G.four_3337, undefined, t183727, uint32_t(4)); })});
}
// cell 105492
Value w13481(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_81316 = c[0]; Value pick7_81317 = c[1]; Value draw4_81318 = c[2]; Value t183854 = c[3]; if (t183854.undef()) t183854 = Value(1.0); Value wide4_81319 = t183854; 
Value key7_81320 = add(name_81316, pick7_81317);
Value q2_81321 = ({ const Value t183855 = get(self, NM(1610), SITE(120766)); ({ const Value t183856[] = {key7_81320}; invoke(t183855, NM(176), SITE(120767), t183856, uint32_t(1)); }); });
if (truthy(q2_81321)) {
return q2_81321;
}
Value n3_81322 = get(get(self, NM(1610), SITE(120768)), NM(177), SITE(120769));
if (less(n3_81322, Value(({ double t183857 = G.ROW4_3372; (t183857 * G.ROW4_3372); })), 3)) {
return get(({ const Value t183859 = ({ const Value t183858 = get(self, NM(1610), SITE(120770)); invoke(t183858, NM(1296), SITE(120771), nullptr, uint32_t(0)); }); invoke(t183859, NM(494), SITE(120772), nullptr, uint32_t(0)); }), NM(495), SITE(120773));
}
Value c2_81323 = get(self, NM(128), SITE(120774)); double k_81324 = ((G.CELL13_3371 / Jmax(num(wide4_81319), 1.02)) * 0.97);
(void)({ const Value t183860 = c2_81323; ({ const Value t183861[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t183860, NM(1039), SITE(120775), t183861, uint32_t(6)); }); });
(void)({ const Value t183862 = c2_81323; ({ const Value t183863[] = {Value(0.0), Value(0.0), Value(G.CELL13_3371), Value(G.CELL13_3371)}; invoke(t183862, NM(1770), SITE(120776), t183863, uint32_t(4)); }); });
(void)({ const Value t183864 = c2_81323; ({ const Value t183865[] = {Value(k_81324), Value(0.0), Value(0.0), Value((-k_81324)), Value((G.CELL13_3371 / 2.0)), Value((G.CELL13_3371 - 1.0))}; invoke(t183864, NM(1039), SITE(120777), t183865, uint32_t(6)); }); });
(void)({ const Value t183867 = ({ const Value t183866 = TX(82); set(c2_81323, NM(157), t183866, SITE(120778)); t183866; }); set(c2_81323, NM(156), t183867, SITE(120779)); t183867; });
(void)({ const Value t183868[] = {c2_81323, pick7_81317}; call(draw4_81318, undefined, t183868, uint32_t(2)); });
(void)(q2_81321 = made(SHAPE(1967), {Value(({ double t183869 = Jmod(num(n3_81322), G.ROW4_3372); (t183869 / G.ROW4_3372); })), Value(({ double t183870 = double(i32((num(n3_81322) / G.ROW4_3372)) | i32(0.0)); (t183870 / G.ROW4_3372); })), Value((G.CELL13_3371 / k_81324)), Value((G.CELL13_3371 / k_81324))}));
(void)({ const Value t183871 = get(self, NM(1610), SITE(120780)); ({ const Value t183872[] = {key7_81320, q2_81321}; invoke(t183871, NM(179), SITE(120781), t183872, uint32_t(2)); }); });
(void)({ const Value t183873 = get(self, NM(312), SITE(120782)); ({ const Value t183874[] = {get(self, NM(1321), SITE(120783)), get(c2_81323, NM(1497), SITE(120784)), Value(({ double t183875 = Jmod(num(n3_81322), G.ROW4_3372); (t183875 * G.CELL13_3371); })), Value(({ double t183876 = double(i32((num(n3_81322) / G.ROW4_3372)) | i32(0.0)); (t183876 * G.CELL13_3371); })), Value(false)}; invoke(t183873, NM(161), SITE(120785), t183874, uint32_t(5)); }); });
(void)({ const bool t183877 = true; set(self, NM(1352), Value(t183877), SITE(120786)); t183877; });
return q2_81321;
}
// roof 105853
Value w13533(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h4_81584 = c[0]; Value f3_81585 = c[1]; Value lat2_81586 = c[2]; 
Value w_81587 = get(self, NM(4), SITE(121167)); Value s2_81588 = get(f3_81585, NM(77), SITE(121168)); double d_81589 = ({ double t184365 = (num(s2_81588) - num(get(h4_81584, NM(95), SITE(121169)))); Jmin(t184365, (num(get(h4_81584, NM(96), SITE(121170))) - num(s2_81588))); }); Value L3_81590 = Value(function(w13534, "L3", 1, {w_81587, h4_81584, s2_81588, f3_81585, self}, 2)); double a2_81591 = std::fabs(num(lat2_81586));
Value R3_81592 = ((a2_81591 > 60.0) ? ({ const Value t184366[] = {lat2_81586}; call(L3_81590, undefined, t184366, uint32_t(1)); }) : ({ const Value t184367[] = {({ const Value t184369 = ({ const Value t184368[] = {w_81587, h4_81584, Value((-1.0))}; call(G.place32_2779, undefined, t184368, uint32_t(3)); }); ({ const Value t184370[] = {s2_81588, Value(30.0)}; invoke(t184369, NM(249), SITE(121171), t184370, uint32_t(2)); }); }), ({ const Value t184371[] = {lat2_81586}; call(L3_81590, undefined, t184371, uint32_t(1)); }), ({ const Value t184372[] = {Value(a2_81591), Value(4.0), Value(60.0)}; call(G.ease_223, undefined, t184372, uint32_t(3)); })}; call(G.mix3_221, undefined, t184367, uint32_t(3)); }));
(void)(R3_81592 = Value(({ Value t184376 = R3_81592; Jmax(Jmax(num(t184376), ({ double t184375 = (11.5 * (1.0 - num(({ const Value t184373[] = {Value(a2_81591), Value(24.0), Value(80.0)}; call(G.ease_223, undefined, t184373, uint32_t(3)); })))); (t184375 + ((a2_81591 < 80.0) ? (1.6 * num(({ const Value t184374[] = {get(h4_81584, NM(106), SITE(121172)), Value(71.0), Value(((num(lat2_81586) / 9.0) + d_81589))}; call(G.noise_225, undefined, t184374, uint32_t(3)); }))) : 0.0)); })), (-1.2)); })));
return R3_81592;
}
// V3 106110
Value f13597(Value o_81921, Value y03_81922, double T4_81923, double u_81924, Value h4_81826, double into2_81918, Value F6_81831, Value s2_81896, Value pt_81832) { Globals& G = *now_; 
Value y_81925 = ({ const Value t184955[] = {y03_81922, Value(T4_81923), Value(u_81924)}; call(G.mix3_221, undefined, t184955, uint32_t(3)); }); double e_81926 = (({ double t184959 = (Jmax(0.0, (0.5 + (0.9 * num(({ const Value t184956[] = {get(h4_81826, NM(106), SITE(121459)), Value(76.0), Value(((num(o_81921) / 11.0) + 50.0)), Value(((num(y_81925) / 9.0) + ((into2_81918 > 0.0) ? 0.0 : 70.0)))}; call(G.noise_225, undefined, t184956, uint32_t(4)); }))))) * 5.0); (t184959 * num(({ const Value t184957[] = {Value(({ Value t184958 = add(o_81921, Value(2.3)); Jhypot(num(t184958), (num(y_81925) * 0.8)); })), Value(9.5), Value(22.0)}; call(G.ease_223, undefined, t184957, uint32_t(3)); }))); }) * Jmin(1.0, ((1.0 - u_81924) * 5.0))); Value g2_81927 = ({ const Value t184960[] = {add(s2_81896, Value((into2_81918 * e_81926)))}; call(F6_81831, undefined, t184960, uint32_t(1)); });
return listed({({ const Value t184961[] = {g2_81927, o_81921, y_81925}; call(pt_81832, undefined, t184961, uint32_t(3)); }), listed({add(o_81921, Value(e_81926)), y_81925}), Value(e_81926)});
}
// function 106411
Value w13669(const Call& c) { (void)c;   const Value o_82317 = c.fn->held_()[0];  Value f3_82333 = c[0]; 
return add(({ const Value t185465[] = {f3_82333}; call(o_82317, undefined, t185465, uint32_t(1)); }), Value(2.2));
}
// LANE 108337
Value w13836(const Call& c) { Globals& G = *now_; (void)c;      
return G.LANE3_3505;
}
// rnd2 108613
Value w13871(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.seed_3463 = ({ double t186603 = G.seed_3463; double(i32(t186603) ^ i32(double(int32_t(u32(G.seed_3463) << (u32(13.0) & 31))))); }));
(void)(G.seed_3463 = ({ double t186604 = G.seed_3463; double(i32(t186604) ^ i32(double(u32(G.seed_3463) >> (u32(17.0) & 31)))); }));
(void)(G.seed_3463 = ({ double t186605 = G.seed_3463; double(i32(t186605) ^ i32(double(int32_t(u32(G.seed_3463) << (u32(5.0) & 31))))); }));
return Value((double(u32(G.seed_3463) >> (u32(0.0) & 31)) / 4294967296.0));
}
// blow 108657
Value w13876(const Call& c) { Globals& G = *now_; (void)c;     Value kmh_83128 = c[0]; Value kind3_83129 = c[1]; 
double v_83130 = (num(kmh_83128) / 3.6); Value hard_83131 = ({ const Value t186608[] = {Value((num(kmh_83128) / 130.0)), Value(0.08), Value(1.6)}; call(G.clamp13_3461, undefined, t186608, uint32_t(3)); }); Value fold2_83132 = ({ const Value t186609[] = {Value((((num(kmh_83128) - 8.0) / 48.0) * 0.6)), Value(0.0), ({ const Value t186610 = element(G.MOST12_3477, kind3_83129); !t186610.none() ? t186610 : Value(1.0); })}; call(G.clamp13_3461, undefined, t186609, uint32_t(3)); }); double mean_83133 = ({ double t186612 = G.G11_3460; (t186612 * num(({ const Value t186611[] = {Value((16.0 + ((num(kmh_83128) - 56.0) * 0.075))), Value(8.0), Value(32.0)}; call(G.clamp13_3461, undefined, t186611, uint32_t(3)); }))); }); double all6_83134 = Jmax(num(add(fold2_83132, Value(0.06))), ((v_83130 * v_83130) / (2.0 * mean_83133))); double give_83135 = (all6_83134 - num(fold2_83132)); Value e_83136 = ({ const Value t186613[] = {Value((0.33 - (num(fold2_83132) * 0.9))), Value(0.12), Value(0.33)}; call(G.clamp13_3461, undefined, t186613, uint32_t(3)); });
return made(SHAPE(1991), {Value(0.0), Value(v_83130), kmh_83128, hard_83131, fold2_83132, Value(give_83135), Value(all6_83134), Value(((M_PI * all6_83134) / (2.0 * v_83130))), Value(Jmin(1.6, ({ double t186614 = Jpow((v_83130 * num(e_83136)), 2.0); (t186614 / ((2.0 * 0.55) * G.G11_3460)); }))), e_83136, Value(0.0), Value(0.0), Value(0.0), Value((give_83135 * ((give_83135 > 0.9) ? 0.8 : 0.35))), Value((less(kmh_83128, Value(25.0), 0) ? 0.0 : (less(kmh_83128, Value(70.0), 0) ? 1.0 : 2.0))), Value((0.55 + (0.2 * num(hard_83131))))});
}
// function 110581
Value w13962(const Call& c) { (void)c;     Value t_83481 = c[0]; 
return listed({Value((num(get(t_83481, NM(77), SITE(123451))) - 56.0)), Value((num(get(t_83481, NM(77), SITE(123452))) - 40.0)), Value((num(get(t_83481, NM(77), SITE(123453))) - 26.0)), Value((num(get(t_83481, NM(77), SITE(123454))) - 16.0)), Value((num(get(t_83481, NM(77), SITE(123455))) - 9.0)), Value((num(get(t_83481, NM(77), SITE(123456))) - 4.0)), Value((num(get(t_83481, NM(77), SITE(123457))) - 0.01)), add(get(t_83481, NM(77), SITE(123458)), Value(0.01)), Value((num(get(t_83481, NM(75), SITE(123459))) - 0.01)), add(get(t_83481, NM(75), SITE(123460)), Value(0.01)), add(get(t_83481, NM(75), SITE(123461)), Value(4.0)), add(get(t_83481, NM(75), SITE(123462)), Value(9.0)), add(get(t_83481, NM(75), SITE(123463)), Value(16.0)), add(get(t_83481, NM(75), SITE(123464)), Value(26.0)), add(get(t_83481, NM(75), SITE(123465)), Value(40.0)), add(get(t_83481, NM(75), SITE(123466)), Value(56.0))});
}
// lo 110817
Value f14005(Value u_83770) { 
return listed({element(get(u_83770, NM(221), SITE(124158)), 0.0), add(element(get(u_83770, NM(221), SITE(124159)), 1.0), Value(0.25)), element(get(u_83770, NM(221), SITE(124160)), 2.0)});
}
// function 110821
Value w14007(const Call& c) { (void)c;   const Value sm_83731 = c.fn->held_()[0];  Value t_83772 = c[0]; 
return Value((less(sm_83731, add(get(t_83772, NM(77), SITE(124163)), Value(40.0)), 1) && less(sm_83731, Value((num(get(t_83772, NM(75), SITE(124164))) - 40.0)), 0)));
}
// fence 111193
Value w14088(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L3_84101 = c[0]; Value at14_84102 = c[1]; Value out10_84103 = c[2]; 
Value a2_84104 = get(out10_84103, NM(77), SITE(124607)); Value b_84105 = add(a2_84104, get(out10_84103, NM(58), SITE(124608))); Value E2_84106 = get(self, NM(84), SITE(124609)); Value WALL6_84107 = listed({Value(150.0), Value(144.0), Value(130.0)}); Value cols_84109 = construct(global(NM(396), SITE(124610)), nullptr, uint32_t(0)); Value C5_84110 = Value(function(w14091, "C5", 1, {cols_84109, out10_84103, self}, 2));
for (Walk t188821(listed({Value((-1.0)), Value(1.0)})); t188821.next();) { Value side7_84122 = t188821.now();
{
Value runs5_84123 = ({ Arr* t188822 = array(1); spread(t188822, ({ const Value t188823 = E2_84106; ({ const Value t188824[] = {Value((num(a2_84104) - 32.0)), add(b_84105, Value(32.0)), side7_84122}; invoke(t188823, NM(1449), SITE(124611), t188824, uint32_t(3)); }); })); Value{t188822}; }); Value bri_84124 = ({ const Value t188825 = get(out10_84103, NM(74), SITE(124612)); ({ const Value t188826[] = {Value(function(w14093, "", 1, {}, 2))}; invoke(t188825, NM(52), SITE(124613), t188826, uint32_t(1)); }); }); Value steel_84125 = ({ const Value t188827 = runs5_84123; ({ const Value t188828[] = {Value(function(w14094, "", 1, {}, 2))}; invoke(t188827, NM(52), SITE(124614), t188828, uint32_t(1)); }); });
for (Walk t188829(bri_84124); t188829.next();) { Value i_84128 = t188829.now();
for (Walk t188830(listed({listed({get(i_84128, NM(77), SITE(124615)), Value((-1.0))}), listed({get(i_84128, NM(75), SITE(124616)), Value(1.0)})})); t188830.next();) { const Value t188831 = listOf(t188830.now()); Value s2_84129 = element(t188831, 0.0); Value d_84130 = element(t188831, 1.0);
{
Value f3_84131 = add(s2_84129, Value((num(d_84130) * 16.0)));
if (((!truthy(({ const Value t188832 = steel_84125; ({ const Value t188833[] = {Value(function(w14095, "", 1, {d_84130, s2_84129}, 2))}; invoke(t188832, NM(55), SITE(124617), t188833, uint32_t(1)); }); })) && !truthy(({ const Value t188834 = bri_84124; ({ const Value t188835[] = {Value(function(w14096, "", 1, {i_84128, s2_84129, f3_84131}, 2))}; invoke(t188834, NM(55), SITE(124618), t188835, uint32_t(1)); }); }))) && !truthy(({ const Value t188836 = get(out10_84103, NM(74), SITE(124619)); ({ const Value t188837[] = {Value(function(w14097, "", 1, {s2_84129, f3_84131}, 2))}; invoke(t188836, NM(55), SITE(124620), t188837, uint32_t(1)); }); })))) {
(void)({ const Value t188838 = runs5_84123; ({ const Value t188839[] = {made(SHAPE(2014), {Value(Jmin(num(s2_84129), num(f3_84131))), Value(Jmax(num(s2_84129), num(f3_84131))), Value(0.0), Value(1.0), Value(function(w14098, "up", 1, {s2_84129}, 2))})}; invoke(t188838, NM(2), SITE(124621), t188839, uint32_t(1)); }); });
}
}
}
}
for (Walk t188840(runs5_84123); t188840.next();) { Value g_84136 = t188840.now();
{
Box* ga_84137 = box(get(g_84136, NM(95), SITE(124622))); Box* gb_84138 = box(get(g_84136, NM(96), SITE(124623)));
Value to_84139 = (equal(get(g_84136, NM(56), SITE(124626)), Value(2.0)) ? Value(array()) : ({ const Value t188841 = get(out10_84103, NM(74), SITE(124624)); ({ const Value t188842[] = {Value(function(w14099, "", 1, {}, 2))}; invoke(t188841, NM(52), SITE(124625), t188842, uint32_t(1)); }); }));
for (Walk t188843(to_84139); t188843.next();) { Value i_84148 = t188843.now();
{
if ((({ Value t188844 = get(i_84148, NM(77), SITE(124627)); less(t188844, Value((num(gb_84138->v) - 1.0)), 3); }) && ({ Value t188845 = get(i_84148, NM(77), SITE(124628)); less(t188845, add(gb_84138->v, Value(32.0)), 0); }))) {
(void)(gb_84138->v = get(i_84148, NM(77), SITE(124629)));
}
if ((({ Value t188846 = get(i_84148, NM(75), SITE(124630)); less(t188846, add(ga_84137->v, Value(1.0)), 2); }) && ({ Value t188847 = get(i_84148, NM(75), SITE(124631)); less(t188847, Value((num(ga_84137->v) - 32.0)), 1); }))) {
(void)(ga_84137->v = get(i_84148, NM(75), SITE(124632)));
}
}
}
double x02_84140 = Jmax(num(ga_84137->v), num(a2_84104)); double x12_84141 = Jmin(num(gb_84138->v), num(b_84105));
if (((x12_84141 - x02_84140) < 0.5)) {
continue;
}
Value o_84143 = Value(function(w14101, "o", 1, {to_84139, side7_84122, self}, 2)); Value l_84146 = f14092(x02_84140, x12_84141, 10.0);
if (equal(get(g_84136, NM(56), SITE(124633)), Value(2.0))) {
{
{ Box* X_84161 = box(Value((std::ceil(((x02_84140 + 0.9) / 5.0)) * 5.0)));
for (bool t188848 = false;; t188848 = true) { if (t188848) { X_84161 = box(X_84161->v); (void)(X_84161->v = add(X_84161->v, Value(5.0)));
 } if (!less(X_84161->v, Value(x12_84141), 0)) break;
if (((({ Value t188849 = add(X_84161->v, Value(1.7)); less(t188849, get(g_84136, NM(96), SITE(124634)), 0); }) && !truthy(({ const Value t188850 = bri_84124; ({ const Value t188851[] = {Value(function(w14104, "", 1, {Value(reinterpret_cast<uint64_t>(X_84161), 0)}, 2))}; invoke(t188850, NM(55), SITE(124635), t188851, uint32_t(1)); }); }))) && !truthy(({ const Value t188852 = runs5_84123; ({ const Value t188853[] = {Value(function(w14105, "", 1, {Value(reinterpret_cast<uint64_t>(X_84161), 0)}, 2))}; invoke(t188852, NM(55), SITE(124636), t188853, uint32_t(1)); }); })))) {
{
Value p_84164 = ({ const Value t188854[] = {X_84161->v}; call(C5_84110, undefined, t188854, uint32_t(1)); });
(void)({ const Value t188855 = self; ({ const Value t188856[] = {L3_84101, p_84164, at14_84102, ({ const Value t188857[] = {p_84164}; call(o_84143, undefined, t188857, uint32_t(1)); }), Value(0.5), Value(0.55), Value(1.7), ({ const Value t188858 = self; ({ const Value t188859[] = {WALL6_84107, Value(0.6)}; invoke(t188858, NM(281), SITE(124637), t188859, uint32_t(2)); }); })}; invoke(t188855, NM(882), SITE(124638), t188856, uint32_t(8)); }); });
}
}
} }
continue;
}
}
{ double i_84165 = 0.0;
for (; ({ double t188861 = (i_84165 + 1.0); less(Value(t188861), lengthOf(l_84146, SITE(124639)), 0); }); (i_84165 = (i_84165 + 1.0))) {
{
Value A3_84166 = element(l_84146, i_84165); Value B12_84167 = element(l_84146, (i_84165 + 1.0));
if (equal(get(g_84136, NM(56), SITE(124640)), Value(1.0))) {
{
Value f3_84174 = Value(function(w14107, "f3", 1, {C5_84110, o_84143, self}, 2)); Value fa_84175 = ({ const Value t188862[] = {A3_84166}; call(f3_84174, undefined, t188862, uint32_t(1)); }); Value fb2_84176 = ({ const Value t188863[] = {B12_84167}; call(f3_84174, undefined, t188863, uint32_t(1)); });
if ((Jmin(num(fa_84175), num(fb2_84176)) < (-0.2))) {
(void)({ const Value t188864 = L3_84101; ({ const Value t188865[] = {f14103(A3_84166, 0.0, fa_84175, C5_84110, at14_84102, o_84143, side7_84122, gb_84138, g_84136, ga_84137, to_84139), f14103(B12_84167, 0.0, fb2_84176, C5_84110, at14_84102, o_84143, side7_84122, gb_84138, g_84136, ga_84137, to_84139), f14103(B12_84167, 0.0, Value((-0.1)), C5_84110, at14_84102, o_84143, side7_84122, gb_84138, g_84136, ga_84137, to_84139), f14103(A3_84166, 0.0, Value((-0.1)), C5_84110, at14_84102, o_84143, side7_84122, gb_84138, g_84136, ga_84137, to_84139), f14089(WALL6_84107, 0.86), Value(3.0)}; invoke(t188864, NM(1625), SITE(124641), t188865, uint32_t(6)); }); });
}
(void)f14106((-0.1), 0.78, f14089(WALL6_84107, 0.92), MISSING, MISSING, L3_84101, A3_84166, B12_84167, C5_84110, at14_84102, o_84143, side7_84122, gb_84138, g_84136, ga_84137, to_84139);
(void)f14106(0.78, 0.78, ({ const Value t188866 = self; ({ const Value t188867[] = {f14089(WALL6_84107, 1.06), Value(0.9)}; invoke(t188866, NM(281), SITE(124642), t188867, uint32_t(2)); }); }), 0.0, 0.42, L3_84101, A3_84166, B12_84167, C5_84110, at14_84102, o_84143, side7_84122, gb_84138, g_84136, ga_84137, to_84139);
(void)f14106(0.78, (-0.6), f14089(WALL6_84107, 0.7), 0.42, MISSING, L3_84101, A3_84166, B12_84167, C5_84110, at14_84102, o_84143, side7_84122, gb_84138, g_84136, ga_84137, to_84139);
}
} else {
{
(void)f14106(0.44, 0.74, G.STEEL8_3573, MISSING, MISSING, L3_84101, A3_84166, B12_84167, C5_84110, at14_84102, o_84143, side7_84122, gb_84138, g_84136, ga_84137, to_84139);
(void)f14106(0.74, 0.77, G.WHITE28_3575, MISSING, MISSING, L3_84101, A3_84166, B12_84167, C5_84110, at14_84102, o_84143, side7_84122, gb_84138, g_84136, ga_84137, to_84139);
}
}
}
} }
if (!truthy(get(g_84136, NM(56), SITE(124643)))) {
{ double X_84179 = (std::ceil((x02_84140 / 5.0)) * 5.0);
for (; (X_84179 < x12_84141); (void)(X_84179 = (X_84179 + 5.0))) {
{
Value p_84180 = ({ const Value t188869[] = {Value(X_84179)}; call(C5_84110, undefined, t188869, uint32_t(1)); }); Value u_84181 = f14100(Value(X_84179), gb_84138, g_84136, ga_84137);
if (less(u_84181, Value(0.15), 1)) {
{
double b2_84182 = Jmin((-0.5), (num(({ const Value t188870 = self; ({ const Value t188871[] = {p_84180, ({ Value t188873 = ({ const Value t188872[] = {p_84180}; call(o_84143, undefined, t188872, uint32_t(1)); }); add(t188873, Value((num(side7_84122) * 0.06))); })}; invoke(t188870, NM(2168), SITE(124644), t188871, uint32_t(2)); }); })) - 0.15));
(void)({ const Value t188874 = self; ({ const Value t188875[] = {L3_84101, p_84180, at14_84102, ({ Value t188877 = ({ const Value t188876[] = {p_84180}; call(o_84143, undefined, t188876, uint32_t(1)); }); add(t188877, Value((num(side7_84122) * 0.06))); }), Value(0.1), Value((((0.5 + f14102(Value(X_84179), g_84136, to_84139)) * num(u_84181)) - b2_84182)), Value(0.1), G.POLE4_3574, Value(b2_84182)}; invoke(t188874, NM(882), SITE(124645), t188875, uint32_t(9)); }); });
}
}
}
} }
}
}
}
if (truthy(({ const Value t188878 = E2_84106; ({ const Value t188879[] = {add(a2_84104, Value(1.0))}; invoke(t188878, NM(1494), SITE(124646), t188879, uint32_t(1)); }); }))) {
{
Value ch2_84183 = ({ const Value t188880 = get(self, NM(4), SITE(124647)); ({ const Value t188881[] = {add(a2_84104, Value(1.0))}; invoke(t188880, NM(87), SITE(124648), t188881, uint32_t(1)); }); }); Value m3_84184 = (less(side7_84122, Value(0.0), 1) ? ({ Value t188882 = get(ch2_84183, NM(98), SITE(124649)); add(t188882, get(ch2_84183, NM(75), SITE(124650))); }) : Value(0.0)); Value l_84185 = (less(side7_84122, Value(0.0), 0) ? ({ const Value t188883 = get(self, NM(121), SITE(124651)); ({ const Value t188884[] = {a2_84104, b_84105}; invoke(t188883, NM(3189), SITE(124652), t188884, uint32_t(2)); }); }) : ({ const Value t188885 = get(self, NM(121), SITE(124653)); ({ const Value t188886[] = {Value((num(m3_84184) - num(b_84105))), Value((num(m3_84184) - num(a2_84104)))}; invoke(t188885, NM(3189), SITE(124654), t188886, uint32_t(2)); }); }));
for (Walk t188887(l_84185); t188887.next();) { Value q2_84186 = t188887.now();
{
Value X_84187 = (less(side7_84122, Value(0.0), 0) ? get(q2_84186, NM(77), SITE(124655)) : Value((num(m3_84184) - num(get(q2_84186, NM(77), SITE(124656))))));
if (truthy(({ const Value t188896 = ({ const Value t188893 = ({ const Value t188892 = ({ const Value t188891 = ({ const Value t188888 = get(q2_84186, NM(1384), SITE(124657)); truthy(t188888) ? t188888 : Value(less(get(q2_84186, NM(108), SITE(124658)), Value(46.0), 0)); }); truthy(t188891) ? t188891 : Value(!truthy(({ const Value t188889 = E2_84106; ({ const Value t188890[] = {get(q2_84186, NM(64), SITE(124659))}; invoke(t188889, NM(1389), SITE(124660), t188890, uint32_t(1)); }); }))); }); truthy(t188892) ? t188892 : Value(less(X_84187, a2_84104, 0)); }); truthy(t188893) ? t188893 : Value(less(X_84187, b_84105, 3)); }); truthy(t188896) ? t188896 : Value(!truthy(({ const Value t188894 = E2_84106; ({ const Value t188895[] = {X_84187, get(q2_84186, NM(108), SITE(124661)), side7_84122}; invoke(t188894, NM(1432), SITE(124662), t188895, uint32_t(3)); }); }))); }))) {
continue;
}
Value p_84188 = ({ const Value t188897 = self; ({ const Value t188898[] = {X_84187, out10_84103}; invoke(t188897, NM(173), SITE(124663), t188898, uint32_t(2)); }); }); Value e_84189 = (less(side7_84122, Value(0.0), 0) ? get(p_84188, NM(1664), SITE(124664)) : get(p_84188, NM(1677), SITE(124665))); double o1_84190 = (less(side7_84122, Value(0.0), 0) ? ((num(get(q2_84186, NM(108), SITE(124666))) - 30.0) + 2.0) : ((num(({ Value t188899 = get(p_84188, NM(1665), SITE(124667)); add(t188899, get(q2_84186, NM(108), SITE(124668))); })) - 35.6) + 2.0)); Value col_84191 = ({ const Value t188900 = self; ({ const Value t188901[] = {({ const Value t188902[] = {listed({Value(158.0), Value(142.0), Value(116.0)}), get(({ const Value t188903 = self; ({ const Value t188904[] = {X_84187, Value(56.0), Value(0.0), side7_84122}; invoke(t188903, NM(1705), SITE(124669), t188904, uint32_t(4)); }); }), NM(128), SITE(124670)), Value(0.4)}; call(G.mixc10_3572, undefined, t188902, uint32_t(3)); }), Value(0.6)}; invoke(t188900, NM(281), SITE(124671), t188901, uint32_t(2)); }); }); Value P14_84192 = Value(function(w14108, "P14", 2, {e_84189, X_84187, out10_84103, at14_84102, side7_84122, self}, 2));
{ double o_84197 = (num(e_84189) - 0.05);
for (; (o_84197 < o1_84190); (void)(o_84197 = (o_84197 + 2.5))) {
{
double u_84198 = Jmin(o1_84190, (o_84197 + 2.5));
for (Walk t188906(listed({listed({Value((-1.0)), Value((-0.32))}), listed({Value(0.32), Value(1.0)})})); t188906.next();) { const Value t188907 = listOf(t188906.now()); Value d0_84199 = element(t188907, 0.0); Value d1_84200 = element(t188907, 1.0);
{
Value s0_84201 = (less(side7_84122, Value(0.0), 0) ? d1_84200 : d0_84199); Value s1_84202 = (less(side7_84122, Value(0.0), 0) ? d0_84199 : d1_84200);
(void)({ const Value t188908 = L3_84101; ({ const Value t188909[] = {({ const Value t188910[] = {Value(o_84197), s0_84201}; call(P14_84192, undefined, t188910, uint32_t(2)); }), ({ const Value t188911[] = {Value(o_84197), s1_84202}; call(P14_84192, undefined, t188911, uint32_t(2)); }), ({ const Value t188912[] = {Value(u_84198), s1_84202}; call(P14_84192, undefined, t188912, uint32_t(2)); }), ({ const Value t188913[] = {Value(u_84198), s0_84201}; call(P14_84192, undefined, t188913, uint32_t(2)); }), col_84191, Value(0.0), listed({add(X_84187, d0_84199), Value(o_84197)}), listed({add(X_84187, d1_84200), Value(o_84197)}), listed({add(X_84187, d1_84200), Value(u_84198)}), listed({add(X_84187, d0_84199), Value(u_84198)})}; invoke(t188908, NM(1625), SITE(124672), t188909, uint32_t(10)); }); });
}
}
}
} }
}
}
}
}
for (Walk t188914(({ const Value t188915 = E2_84106; ({ const Value t188916[] = {a2_84104, b_84105, side7_84122}; invoke(t188915, NM(1429), SITE(124673), t188916, uint32_t(3)); }); })); t188914.next();) { Value q2_84203 = t188914.now();
if (!truthy(get(q2_84203, NM(99), SITE(124674)))) {
{
Value l_84204 = ({ double t188917 = Jmax(num(a2_84104), num(get(q2_84203, NM(95), SITE(124675)))); f14092(t188917, Jmin(num(b_84105), num(get(q2_84203, NM(96), SITE(124676)))), 2.5); }); Value tar5_84207 = ({ const Value t188921 = get(({ const Value t188919 = ({ const Value t188918[] = {get(self, NM(4), SITE(124677))}; call(G.ageOf_1363, undefined, t188918, uint32_t(1)); }); ({ const Value t188920[] = {get(q2_84203, NM(77), SITE(124678))}; invoke(t188919, NM(91), SITE(124679), t188920, uint32_t(1)); }); }), NM(291), SITE(124680)); ({ const Value t188922[] = {Value(function(w14111, "", 1, {}, 2))}; invoke(t188921, NM(16), SITE(124681), t188922, uint32_t(1)); }); }); Value col_84208 = ({ const Value t188923 = self; ({ const Value t188924[] = {(truthy(get(q2_84203, NM(1387), SITE(124685))) ? tar5_84207 : ({ const Value t188925[] = {listed({Value(156.0), Value(146.0), Value(126.0)}), get(({ const Value t188926 = self; ({ const Value t188927[] = {get(q2_84203, NM(77), SITE(124682)), Value(46.0), Value(0.0), side7_84122}; invoke(t188926, NM(1705), SITE(124683), t188927, uint32_t(4)); }); }), NM(128), SITE(124684)), Value(0.3)}; call(G.mixc10_3572, undefined, t188925, uint32_t(3)); })), Value(0.95)}; invoke(t188923, NM(281), SITE(124686), t188924, uint32_t(2)); }); });
{ double i_84212 = 0.0;
for (; ({ double t188929 = (i_84212 + 1.0); less(Value(t188929), lengthOf(l_84204, SITE(124687)), 0); }); (i_84212 = (i_84212 + 1.0))) {
{
Value A3_84213 = element(l_84204, i_84212); Value B12_84214 = element(l_84204, (i_84212 + 1.0)); bool j_84217 = less(side7_84122, Value(0.0), 0); double k0_84218 = double(j_84217); double k1_84219 = (1.0 - k0_84218);
(void)({ const Value t188930 = L3_84101; ({ const Value t188931[] = {(j_84217 ? f14112(A3_84213, 1.0, C5_84110, at14_84102, side7_84122, q2_84203) : f14112(A3_84213, 0.0, C5_84110, at14_84102, side7_84122, q2_84203)), (j_84217 ? f14112(A3_84213, 0.0, C5_84110, at14_84102, side7_84122, q2_84203) : f14112(A3_84213, 1.0, C5_84110, at14_84102, side7_84122, q2_84203)), (j_84217 ? f14112(B12_84214, 0.0, C5_84110, at14_84102, side7_84122, q2_84203) : f14112(B12_84214, 1.0, C5_84110, at14_84102, side7_84122, q2_84203)), (j_84217 ? f14112(B12_84214, 1.0, C5_84110, at14_84102, side7_84122, q2_84203) : f14112(B12_84214, 0.0, C5_84110, at14_84102, side7_84122, q2_84203)), col_84208, Value(0.0), f14113(A3_84213, k0_84218, side7_84122), f14113(A3_84213, k1_84219, side7_84122), f14113(B12_84214, k1_84219, side7_84122), f14113(B12_84214, k0_84218, side7_84122)}; invoke(t188930, NM(1625), SITE(124688), t188931, uint32_t(10)); }); });
}
} }
}
}
}
}
}
return undefined;
}
// free4 111381
Value w14133(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value w_84394 = c.fn->held_()[0]; const Value tun_84390 = c.fn->held_()[1]; const Value bri_84391 = c.fn->held_()[2];  Value X_84407 = c[0]; Value r_84408 = c[1]; 
return Value(((!truthy(({ const Value t189407 = get(self, NM(325), SITE(125127)); !truthy(t189407) ? t189407 : ({ const Value t189406 = ({ const Value t189403[] = {w_84394, X_84407}; call(G.domeAt_2663, undefined, t189403, uint32_t(2)); }); truthy(t189406) ? t189406 : lengthOf(({ const Value t189404 = get(self, NM(325), SITE(125128)); ({ const Value t189405[] = {Value((num(X_84407) - num(r_84408))), add(X_84407, r_84408)}; invoke(t189404, NM(2273), SITE(125129), t189405, uint32_t(2)); }); }), SITE(125130)); }); })) && !truthy(({ const Value t189408 = tun_84390; ({ const Value t189409[] = {Value(function(w14134, "", 1, {X_84407, r_84408}, 2))}; invoke(t189408, NM(55), SITE(125131), t189409, uint32_t(1)); }); }))) && !truthy(({ const Value t189410 = bri_84391; ({ const Value t189411[] = {Value(function(w14135, "", 1, {X_84407, r_84408}, 2))}; invoke(t189410, NM(55), SITE(125132), t189411, uint32_t(1)); }); }))));
}
// tend 112293
Value w14236(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_85112 = c[0]; Value tex2_85113 = c[1]; Value all6_85114 = c[2]; 
Value q2_85115 = get(self, NM(1630), SITE(126857));
if (!truthy(q2_85115)) {
return undefined;
}
(void)({ const Value t190868 = tex2_85113; set(self, NM(1321), t190868, SITE(126858)); t190868; });
Value A3_85116 = ({ const Value t190869 = tex2_85113; ({ const Value t190870[] = {get(q2_85115, NM(49), SITE(126859))}; invoke(t190869, NM(176), SITE(126860), t190870, uint32_t(1)); }); }); Value g_85117 = get(gl_85112, NM(236), SITE(126861));
if (!truthy(A3_85116)) {
return undefined;
}
if (!truthy(get(self, NM(1380), SITE(126862)))) {
{
(void)({ const Value t190872 = self; Value t190871 = get(t190872, NM(1676), SITE(126863)); if (!truthy(t190871)) { t190871 = Value(array()); set(t190872, NM(1676), t190871, SITE(126864)); } t190871; });
Value i_85119 = ({ const Value t190873 = get(self, NM(1676), SITE(126865)); ({ const Value t190874[] = {Value(function(w14237, "", 1, {self}, 2))}; invoke(t190873, NM(500), SITE(126866), t190874, uint32_t(1)); }); });
Value t_85120 = (less(i_85119, Value(0.0), 0) ? null : element(get(self, NM(1676), SITE(126867)), i_85119));
if (((!truthy(t_85120) || ({ Value t190875 = get(t_85120, NM(4), SITE(126868)); !equal(t190875, get(A3_85116, NM(4), SITE(126869))); })) || ({ Value t190876 = get(t_85120, NM(182), SITE(126870)); !equal(t190876, get(A3_85116, NM(182), SITE(126871))); }))) {
{
if (truthy(t_85120)) {
{
(void)({ const Value t190877 = gl_85112; ({ const Value t190878[] = {t_85120}; invoke(t190877, NM(928), SITE(126872), t190878, uint32_t(1)); }); });
(void)({ const Value t190879 = get(self, NM(1676), SITE(126873)); ({ const Value t190880[] = {i_85119, Value(1.0)}; invoke(t190879, NM(318), SITE(126874), t190880, uint32_t(2)); }); });
}
}
(void)({ const Value t190881 = get(self, NM(1676), SITE(126875)); ({ const Value t190882[] = {(t_85120 = ({ const Value t190883 = gl_85112; ({ const Value t190884[] = {get(A3_85116, NM(4), SITE(126876)), get(A3_85116, NM(182), SITE(126877))}; invoke(t190883, NM(1497), SITE(126878), t190884, uint32_t(2)); }); }))}; invoke(t190881, NM(2), SITE(126879), t190882, uint32_t(1)); }); });
}
}
(void)({ const Value t190885 = t_85120; set(q2_85115, NM(122), t190885, SITE(126880)); t190885; });
}
}
Value n3_85118 = (truthy(({ const Value t190886 = all6_85114; truthy(t190886) ? t190886 : Value(!truthy(element(get(self, NM(135), SITE(126882)), 0.0))); })) ? get(A3_85116, NM(182), SITE(126881)) : Value(128.0));
(void)({ const Value t190887 = g_85117; ({ const Value t190888[] = {get(g_85117, NM(3217), SITE(126883)), get(get(q2_85115, NM(122), SITE(126884)), NM(181), SITE(126885))}; invoke(t190887, NM(3218), SITE(126886), t190888, uint32_t(2)); }); });
(void)({ const Value t190889 = g_85117; ({ const Value t190890[] = {Value(0.0), Value(0.0), get(A3_85116, NM(4), SITE(126887)), get(A3_85116, NM(182), SITE(126888))}; invoke(t190889, NM(3219), SITE(126889), t190890, uint32_t(4)); }); });
(void)({ const Value t190891 = g_85117; ({ const Value t190892[] = {get(g_85117, NM(3220), SITE(126890))}; invoke(t190891, NM(1673), SITE(126891), t190892, uint32_t(1)); }); });
(void)({ const Value t190893 = g_85117; ({ const Value t190894[] = {Value(0.0), get(self, NM(1380), SITE(126892)), get(A3_85116, NM(4), SITE(126893)), n3_85118}; invoke(t190893, NM(3221), SITE(126894), t190894, uint32_t(4)); }); });
(void)({ const Value t190895 = g_85117; ({ const Value t190896[] = {get(g_85117, NM(1672), SITE(126895))}; invoke(t190895, NM(3222), SITE(126896), t190896, uint32_t(1)); }); });
(void)({ const Value t190897 = g_85117; ({ const Value t190898[] = {get(g_85117, NM(3223), SITE(126897))}; invoke(t190897, NM(3222), SITE(126898), t190898, uint32_t(1)); }); });
(void)({ const Value t190899 = gl_85112; ({ const Value t190900[] = {A3_85116, Value(0.0)}; invoke(t190899, NM(919), SITE(126899), t190900, uint32_t(2)); }); });
(void)({ const Value t190901 = gl_85112; ({ const Value t190902[] = {TX(2382), made(SHAPE(2044), {Value(0.0)})}; invoke(t190901, NM(599), SITE(126900), t190902, uint32_t(2)); }); });
(void)({ const Value t190903 = g_85117; ({ const Value t190904[] = {get(get(gl_85112, NM(1625), SITE(126901)), NM(167), SITE(126902))}; invoke(t190903, NM(3224), SITE(126903), t190904, uint32_t(1)); }); });
(void)({ const Value t190905 = g_85117; ({ const Value t190906[] = {get(g_85117, NM(3225), SITE(126904)), Value(0.0), Value(4.0)}; invoke(t190905, NM(3226), SITE(126905), t190906, uint32_t(3)); }); });
(void)({ const Value t190907 = g_85117; ({ const Value t190908[] = {get(g_85117, NM(3220), SITE(126906))}; invoke(t190907, NM(3222), SITE(126907), t190908, uint32_t(1)); }); });
(void)({ const Value t190909 = g_85117; ({ const Value t190910[] = {get(g_85117, NM(3217), SITE(126908)), null}; invoke(t190909, NM(3218), SITE(126909), t190910, uint32_t(2)); }); });
(void)({ const Value t190911 = g_85117; ({ const Value t190912[] = {null}; invoke(t190911, NM(3224), SITE(126910), t190912, uint32_t(1)); }); });
(void)({ const Value t190913 = self; const Value t190915 = get(t190913, NM(1380), SITE(126911)); const Value t190916 = add(t190915, n3_85118); set(t190913, NM(1380), t190916, SITE(126912)); t190916; });
if (({ Value t190917 = get(self, NM(1380), SITE(126913)); less(t190917, get(A3_85116, NM(182), SITE(126914)), 3); })) {
{
(void)({ const Value t190918 = null; set(self, NM(1630), t190918, SITE(126915)); t190918; });
(void)({ const Value t190919 = self; ({ const Value t190920[] = {q2_85115}; invoke(t190919, NM(1034), SITE(126916), t190920, uint32_t(1)); }); });
}
}
return undefined;
}
// cut3 113879
Value f14309(Value o_85417, Value q2_85412) { Globals& G = *now_; 
double l_85418 = ({ const double t191601 = ({ double t191600 = ({ Value t191598 = element(o_85417, 0.0); (num(t191598) - num(element(q2_85412, 0.0))); }); Jhypot(t191600, ({ Value t191599 = element(o_85417, 1.0); (num(t191599) - num(element(q2_85412, 1.0))); })); }); truthy(t191601) ? t191601 : 1.0; }); double k_85419 = (Jmin(num(({ const Value t191602 = element(q2_85412, 2.0); truthy(t191602) ? t191602 : Value(0.0); })), (l_85418 / 2.0)) / l_85418);
return glue({({ const Value t191603[] = {({ Value t191605 = element(q2_85412, 0.0); add(t191605, Value((({ Value t191604 = element(o_85417, 0.0); (num(t191604) - num(element(q2_85412, 0.0))); }) * k_85419))); })}; call(G.N4_3622, undefined, t191603, uint32_t(1)); }), TX(1), ({ const Value t191606[] = {({ Value t191608 = element(q2_85412, 1.0); add(t191608, Value((({ Value t191607 = element(o_85417, 1.0); (num(t191607) - num(element(q2_85412, 1.0))); }) * k_85419))); })}; call(G.N4_3622, undefined, t191606, uint32_t(1)); })});
}
// sec 113893
Value w14314(const Call& c) { (void)c;     Value p_85448 = restArgs(c, 0); 
Value o_85449 = Value(array());
(void)({ const Value t191630 = p_85448; ({ const Value t191631[] = {Value(function(w14315, "", 2, {p_85448, o_85449}, 2))}; invoke(t191630, NM(21), SITE(127466), t191631, uint32_t(1)); }); });
return o_85449;
}
// trailer 116123
Value w14482(const Call& c) { Globals& G = *now_; (void)c;     Value q2_85852 = c[0]; 
return f4577(({ Obj* t193902 = object(8); t193902->put(NM(135), Value(0.2)); t193902->put(NM(445), G.BOX5_3647); t193902->put(NM(122), G.ART2_3705); t193902->put(NM(655), Value(260.0)); t193902->put(NM(423), Value(80.0)); t193902->put(NM(1290), Value(26.0)); t193902->put(NM(532), Value(function(w14483, "nose", 1, {q2_85852}, 0))); copyInto(t193902, q2_85852); Value{t193902}; }));
}
// first 116268
Value w14496(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85882 = c[0]; 
(void)({ const Value t194051[] = {P14_85882, Value(118.0), Value(122.0)}; call(G.deck3_3709, undefined, t194051, uint32_t(3)); });
(void)({ const Value t194052 = P14_85882; ({ const Value t194053[] = {({ const Value t194054[] = {Value(120.0), Value(122.0), Value(127.0), Value(370.0), Value(2.0)}; call(G.bx_3625, undefined, t194054, uint32_t(5)); }), TX(2532)}; invoke(t194052, NM(96), SITE(128146), t194053, uint32_t(2)); }); });
(void)({ const Value t194055 = P14_85882; ({ const Value t194056[] = {({ const Value t194057[] = {Value(120.0), Value(122.0), Value(127.0), Value(370.0), Value(2.0)}; call(G.bx_3625, undefined, t194057, uint32_t(5)); }), Value(122.0), Value(370.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1424), Value(0.0)})})}; invoke(t194055, NM(1805), SITE(128147), t194056, uint32_t(4)); }); });
return undefined;
}
// lid 118616
Value w14667(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86333 = c[0]; 
(void)({ const Value t196671 = P14_86333; ({ const Value t196672[] = {({ const Value t196673[] = {Value((-28.0)), Value(60.0), Value(28.0), Value(65.0)}; call(G.bx_3625, undefined, t196673, uint32_t(4)); }), TX(2562), Value(0.9)}; invoke(t196671, NM(181), SITE(128994), t196672, uint32_t(3)); }); });
return undefined;
}
// front 119989
Value w14741(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86664 = c[0]; 
(void)({ const Value t199230 = P14_86664; ({ const Value t199231[] = {({ const Value t199232[] = {TX(9668)}; call(G.s_3754, undefined, t199232, uint32_t(1)); }), TX(1416)}; invoke(t199230, NM(96), SITE(129857), t199231, uint32_t(2)); }); });
(void)({ const Value t199233 = P14_86664; ({ const Value t199234[] = {({ const Value t199235[] = {TX(9669)}; call(G.m_3755, undefined, t199235, uint32_t(1)); }), TX(1416)}; invoke(t199233, NM(181), SITE(129858), t199234, uint32_t(2)); }); });
Value B12_86665 = ({ const Value t199236[] = {G.S72_3765, TX(9670)}; call(G.hull4_3756, undefined, t199236, uint32_t(2)); });
(void)({ const Value t199237 = P14_86664; ({ const Value t199238[] = {Value(75.6), Value(32.0), Value(23.5)}; invoke(t199237, NM(539), SITE(129859), t199238, uint32_t(3)); }); });
(void)({ const Value t199239 = P14_86664; ({ const Value t199240[] = {({ const Value t199241[] = {TX(9671)}; call(G.m_3755, undefined, t199241, uint32_t(1)); }), TX(1424)}; invoke(t199239, NM(181), SITE(129860), t199240, uint32_t(2)); }); });
(void)({ const Value t199242 = P14_86664; ({ const Value t199243[] = {B12_86665}; invoke(t199242, NM(181), SITE(129861), t199243, uint32_t(1)); }); });
(void)({ const Value t199244[] = {P14_86664, B12_86665, Value(181.0), Value(127.8), Value(22.0), Value(58.0)}; call(G.round10_3759, undefined, t199244, uint32_t(6)); });
(void)({ const Value t199245 = P14_86664; ({ const Value t199246[] = {({ const Value t199247[] = {TX(9672)}; call(G.m_3755, undefined, t199247, uint32_t(1)); }), TX(1424)}; invoke(t199245, NM(181), SITE(129862), t199246, uint32_t(2)); }); });
(void)({ const Value t199248 = P14_86664; ({ const Value t199249[] = {({ const Value t199250[] = {TX(9673)}; call(G.m_3755, undefined, t199250, uint32_t(1)); }), Value(89.0), Value(123.0), listed({listed({Value(0.0), TX(1410)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t199248, NM(236), SITE(129863), t199249, uint32_t(4)); }); });
(void)({ const Value t199251 = P14_86664; ({ const Value t199252[] = {({ const Value t199253[] = {TX(9674)}; call(G.s_3754, undefined, t199253, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.4)}; invoke(t199251, NM(1804), SITE(129864), t199252, uint32_t(4)); }); });
(void)({ const Value t199254 = P14_86664; ({ const Value t199255[] = {({ const Value t199256[] = {Value(0.0), Value(116.6), Value(15.0), Value(4.6), Value(1.6)}; call(G.box5_3758, undefined, t199256, uint32_t(5)); }), TX(1424), Value(0.55)}; invoke(t199254, NM(181), SITE(129865), t199255, uint32_t(3)); }); });
(void)({ const Value t199257 = P14_86664; ({ const Value t199258[] = {({ const Value t199259[] = {TX(9675)}; call(G.s_3754, undefined, t199259, uint32_t(1)); }), Value(0.6), TX(1424), Value(0.85)}; invoke(t199257, NM(183), SITE(129866), t199258, uint32_t(4)); }); });
(void)({ const Value t199260 = P14_86664; ({ const Value t199261[] = {({ const Value t199262[] = {TX(9676)}; call(G.s_3754, undefined, t199262, uint32_t(1)); }), Value(0.6), TX(1424), Value(0.85)}; invoke(t199260, NM(183), SITE(129867), t199261, uint32_t(4)); }); });
Value K_86666 = ({ const Value t199263[] = {TX(9677)}; call(G.m_3755, undefined, t199263, uint32_t(1)); });
(void)({ const Value t199264 = P14_86664; ({ const Value t199265[] = {K_86666, Value(62.0), Value(91.0), listed({listed({Value(0.0), TX(1416), Value(0.14)}), listed({Value(0.35), TX(1355), Value(0.04)}), listed({Value(1.0), TX(1355), Value(0.46)})})}; invoke(t199264, NM(236), SITE(129868), t199265, uint32_t(4)); }); });
(void)({ const Value t199266 = P14_86664; ({ const Value t199267[] = {({ const Value t199268[] = {TX(9678)}; call(G.s_3754, undefined, t199268, uint32_t(1)); }), Value(67.0), Value(90.0), listed({listed({Value(0.0), TX(1416), Value(0.0)}), listed({Value(0.5), TX(1416), Value(0.07)}), listed({Value(1.0), TX(1416), Value(0.0)})})}; invoke(t199266, NM(1805), SITE(129869), t199267, uint32_t(4)); }); });
(void)({ const Value t199269 = P14_86664; ({ const Value t199270[] = {({ const Value t199271[] = {TX(9679)}; call(G.s_3754, undefined, t199271, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.8)}; invoke(t199269, NM(1804), SITE(129870), t199270, uint32_t(4)); }); });
(void)({ const Value t199272 = P14_86664; ({ const Value t199273[] = {TX(9680), Value(0.5), TX(2505), Value(0.85)}; invoke(t199272, NM(183), SITE(129871), t199273, uint32_t(4)); }); });
(void)({ const Value t199274 = P14_86664; ({ const Value t199275[] = {({ const Value t199276[] = {TX(9681)}; call(G.s_3754, undefined, t199276, uint32_t(1)); }), Value(70.0), Value(92.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.6), TX(1355), Value(0.2)}), listed({Value(1.0), TX(1355), Value(0.52)})})}; invoke(t199274, NM(1805), SITE(129872), t199275, uint32_t(4)); }); });
Value L3_86667 = ({ const Value t199277[] = {TX(9682)}; call(G.s_3754, undefined, t199277, uint32_t(1)); });
(void)({ const Value t199278 = P14_86664; ({ const Value t199279[] = {L3_86667, listed({Value(38.0), Value(43.0), Value(47.0)})}; invoke(t199278, NM(96), SITE(129873), t199279, uint32_t(2)); }); });
(void)({ const Value t199280 = P14_86664; ({ const Value t199281[] = {L3_86667, Value(52.0), Value(68.0), listed({listed({Value(0.0), listed({Value(116.0), Value(126.0), Value(133.0)}), Value(0.45)}), listed({Value(0.6), listed({Value(116.0), Value(126.0), Value(133.0)}), Value(0.1)}), listed({Value(1.0), listed({Value(140.0), Value(150.0), Value(157.0)}), Value(0.5)})})}; invoke(t199280, NM(1805), SITE(129874), t199281, uint32_t(4)); }); });
(void)({ const Value t199282 = P14_86664; ({ const Value t199283[] = {L3_86667, Value(0.8), TX(1424), Value(0.95)}; invoke(t199282, NM(1804), SITE(129875), t199283, uint32_t(4)); }); });
{ double x_86671 = 38.0;
for (; (x_86671 < 64.0); (void)(x_86671 = (x_86671 + 2.2))) {
(void)({ const Value t199285 = P14_86664; ({ const Value t199286[] = {glue({TX(1643), Value(x_86671), TX(9683), Value((x_86671 + 0.3)), TX(9684)}), Value(0.3), listed({Value(160.0), Value(168.0), Value(173.0)}), Value(0.5)}; invoke(t199285, NM(1804), SITE(129876), t199286, uint32_t(4)); }); });
} }
(void)({ const Value t199287 = P14_86664; ({ const Value t199288[] = {({ const Value t199289[] = {Value(43.0), Value(58.8), Value(7.0)}; call(G.ring3_3757, undefined, t199289, uint32_t(3)); }), listed({Value(92.0), Value(100.0), Value(106.0)})}; invoke(t199287, NM(96), SITE(129877), t199288, uint32_t(2)); }); });
(void)({ const Value t199290 = P14_86664; ({ const Value t199291[] = {({ const Value t199292[] = {Value(43.0), Value(58.8), Value(6.9)}; call(G.ring3_3757, undefined, t199292, uint32_t(3)); }), Value(0.4), TX(1423), Value(0.6)}; invoke(t199290, NM(1804), SITE(129878), t199291, uint32_t(4)); }); });
(void)({ const Value t199293 = P14_86664; ({ const Value t199294[] = {TX(8815), ({ const Value t199295[] = {Value(43.0), Value(58.8), Value(3.0)}; call(G.ring3_3757, undefined, t199295, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(164.0)})}; invoke(t199293, NM(257), SITE(129879), t199294, uint32_t(3)); }); });
{ double x_86672 = 38.0;
for (; (x_86672 < 49.0); (void)(x_86672 = (x_86672 + 1.6))) {
{
double h4_86673 = std::sqrt((46.0 - Jpow((x_86672 - 43.0), 2.0)));
(void)({ const Value t199297 = P14_86664; ({ const Value t199298[] = {glue({TX(1643), Value(x_86672), TX(1), Value((58.8 - h4_86673)), TX(9581), Value((58.8 + h4_86673))}), Value(0.2), listed({Value(40.0), Value(45.0), Value(49.0)}), Value(0.5)}; invoke(t199297, NM(1804), SITE(129880), t199298, uint32_t(4)); }); });
}
} }
(void)({ const Value t199299 = P14_86664; ({ const Value t199300[] = {({ const Value t199301[] = {Value(56.6), Value(59.0), Value(5.0)}; call(G.ring3_3757, undefined, t199301, uint32_t(3)); }), TX(1424)}; invoke(t199299, NM(96), SITE(129881), t199300, uint32_t(2)); }); });
(void)({ const Value t199302 = P14_86664; ({ const Value t199303[] = {TX(180), ({ const Value t199304[] = {Value(56.6), Value(59.0), Value(3.9)}; call(G.ring3_3757, undefined, t199304, uint32_t(3)); }), listed({Value(122.0), Value(132.0), Value(139.0)})}; invoke(t199302, NM(257), SITE(129882), t199303, uint32_t(3)); }); });
(void)({ const Value t199305 = P14_86664; ({ const Value t199306[] = {({ const Value t199307[] = {Value(56.6), Value(59.0), Value(4.7)}; call(G.ring3_3757, undefined, t199307, uint32_t(3)); }), Value(0.5), TX(1423), Value(0.7)}; invoke(t199305, NM(1804), SITE(129883), t199306, uint32_t(4)); }); });
(void)({ const Value t199308 = P14_86664; ({ const Value t199309[] = {({ const Value t199310[] = {Value(65.4), Value(58.6), Value(3.4)}; call(G.ring3_3757, undefined, t199310, uint32_t(3)); }), listed({Value(70.0), Value(77.0), Value(82.0)})}; invoke(t199308, NM(96), SITE(129884), t199309, uint32_t(2)); }); });
(void)({ const Value t199311 = P14_86664; ({ const Value t199312[] = {({ const Value t199313[] = {Value(65.4), Value(58.6), Value(3.3)}; call(G.ring3_3757, undefined, t199313, uint32_t(3)); }), Value(0.4), TX(1423), Value(0.6)}; invoke(t199311, NM(1804), SITE(129885), t199312, uint32_t(4)); }); });
(void)({ const Value t199314 = P14_86664; ({ const Value t199315[] = {TX(180), ({ const Value t199316[] = {Value(65.4), Value(58.6), Value(1.8)}; call(G.ring3_3757, undefined, t199316, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(164.0)})}; invoke(t199314, NM(257), SITE(129886), t199315, uint32_t(3)); }); });
(void)({ const Value t199317 = P14_86664; ({ const Value t199318[] = {({ const Value t199319[] = {TX(9685)}; call(G.s_3754, undefined, t199319, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.65)}; invoke(t199317, NM(1804), SITE(129887), t199318, uint32_t(4)); }); });
(void)({ const Value t199320[] = {P14_86664, B12_86665, Value(40.0), Value(51.0), TX(1355), Value(0.42)}; call(G.band3_3760, undefined, t199320, uint32_t(6)); });
Value U2_86668 = ({ const Value t199321[] = {TX(9686)}; call(G.s_3754, undefined, t199321, uint32_t(1)); });
(void)({ const Value t199322 = P14_86664; ({ const Value t199323[] = {U2_86668, TX(1424)}; invoke(t199322, NM(96), SITE(129888), t199323, uint32_t(2)); }); });
(void)({ const Value t199324 = P14_86664; ({ const Value t199325[] = {U2_86668, Value(25.0), Value(45.0), listed({listed({Value(0.0), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.7)}), listed({Value(0.5), TX(1424), Value(0.0)})})}; invoke(t199324, NM(1805), SITE(129889), t199325, uint32_t(4)); }); });
(void)({ const Value t199326 = P14_86664; ({ const Value t199327[] = {U2_86668, Value(0.4), TX(2505), Value(0.7)}; invoke(t199326, NM(1804), SITE(129890), t199327, uint32_t(4)); }); });
(void)({ const Value t199328 = P14_86664; ({ const Value t199329[] = {({ const Value t199330[] = {TX(9687)}; call(G.s_3754, undefined, t199330, uint32_t(1)); }), listed({Value(186.0), Value(192.0), Value(196.0)})}; invoke(t199328, NM(96), SITE(129891), t199329, uint32_t(2)); }); });
(void)({ const Value t199331 = P14_86664; ({ const Value t199332[] = {TX(1857), ({ const Value t199333[] = {TX(9688)}; call(G.s_3754, undefined, t199333, uint32_t(1)); })}; invoke(t199331, NM(257), SITE(129892), t199332, uint32_t(2)); }); });
{ double i_86674 = 0.0;
for (; (i_86674 < 5.0); (i_86674 = (i_86674 + 1.0))) {
(void)({ const Value t199335 = P14_86664; ({ const Value t199336[] = {glue({TX(1643), Value((62.4 + (i_86674 * 1.5))), TX(9689)}), Value(0.2), TX(1424), Value(0.3)}; invoke(t199335, NM(1804), SITE(129893), t199336, uint32_t(4)); }); });
} }
(void)({ const Value t199337 = P14_86664; ({ const Value t199338[] = {({ const Value t199339[] = {TX(9687)}; call(G.s_3754, undefined, t199339, uint32_t(1)); }), Value(0.4), TX(1424), Value(0.8)}; invoke(t199337, NM(1804), SITE(129894), t199338, uint32_t(4)); }); });
Value M7_86669 = ({ const Value t199340[] = {TX(9690)}; call(G.m_3755, undefined, t199340, uint32_t(1)); });
(void)({ const Value t199341 = P14_86664; ({ const Value t199342[] = {M7_86669, TX(1424)}; invoke(t199341, NM(181), SITE(129895), t199342, uint32_t(2)); }); });
(void)({ const Value t199343 = P14_86664; ({ const Value t199344[] = {({ const Value t199345[] = {TX(9691)}; call(G.s_3754, undefined, t199345, uint32_t(1)); })}; invoke(t199343, NM(96), SITE(129896), t199344, uint32_t(1)); }); });
(void)({ const Value t199346 = P14_86664; ({ const Value t199347[] = {({ const Value t199348[] = {TX(9691)}; call(G.s_3754, undefined, t199348, uint32_t(1)); }), Value(26.0), Value(38.0), listed({listed({Value(0.0), TX(1416), Value(0.45)}), listed({Value(1.0), TX(1766), Value(0.8)})})}; invoke(t199346, NM(1805), SITE(129897), t199347, uint32_t(4)); }); });
(void)({ const Value t199349 = P14_86664; ({ const Value t199350[] = {({ const Value t199351[] = {TX(9692)}; call(G.m_3755, undefined, t199351, uint32_t(1)); }), Value(27.0), Value(37.0), listed({listed({Value(0.0), listed({Value(58.0), Value(63.0), Value(67.0)})}), listed({Value(1.0), listed({Value(24.0), Value(27.0), Value(30.0)})})})}; invoke(t199349, NM(236), SITE(129898), t199350, uint32_t(4)); }); });
{ double y_86675 = 28.2;
for (; (y_86675 < 36.4); (void)(y_86675 = (y_86675 + 1.3))) {
(void)({ const Value t199353 = P14_86664; ({ const Value t199354[] = {glue({TX(9693), Value(y_86675), TX(9694)}), Value(0.25), TX(1424), Value(0.7)}; invoke(t199353, NM(183), SITE(129899), t199354, uint32_t(4)); }); });
} }
(void)({ const Value t199355 = P14_86664; ({ const Value t199356[] = {M7_86669, Value(0.4), TX(2505), Value(0.8)}; invoke(t199355, NM(183), SITE(129900), t199356, uint32_t(4)); }); });
(void)({ const Value t199357[] = {P14_86664, B12_86665, Value(19.0), Value(25.0), TX(1355), Value(0.34)}; call(G.band3_3760, undefined, t199357, uint32_t(6)); });
(void)({ const Value t199358 = P14_86664; ({ const Value t199359[] = {Value(0.0), Value(40.4), Value(33.0), Value(16.5)}; invoke(t199358, NM(573), SITE(129901), t199359, uint32_t(4)); }); });
Value E2_86670 = ({ const Value t199360[] = {TX(9695)}; call(G.m_3755, undefined, t199360, uint32_t(1)); });
(void)({ const Value t199361 = P14_86664; ({ const Value t199362[] = {E2_86670, listed({Value(28.0), Value(31.0), Value(34.0)})}; invoke(t199361, NM(181), SITE(129902), t199362, uint32_t(2)); }); });
(void)({ const Value t199363 = P14_86664; ({ const Value t199364[] = {E2_86670, Value(14.0), Value(26.0), listed({listed({Value(0.0), TX(1424), Value(0.6)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.5)})})}; invoke(t199363, NM(236), SITE(129903), t199364, uint32_t(4)); }); });
(void)({ const Value t199365 = P14_86664; ({ const Value t199366[] = {({ const Value t199367[] = {TX(9696)}; call(G.s_3754, undefined, t199367, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.7)}; invoke(t199365, NM(183), SITE(129904), t199366, uint32_t(4)); }); });
return undefined;
}
// tread 121234
Value w14809(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87110 = c[0]; Value r_87111 = c[1]; Value w_87112 = c[2]; Value k_87113 = c[3]; 
Value d_87114 = ({ const Value t201679[] = {Value(((-num(w_87112)) / 2.0)), Value(0.0), w_87112, Value((2.0 * num(r_87111))), Value((num(w_87112) * 0.46))}; call(G.box6_3784, undefined, t201679, uint32_t(5)); });
(void)({ const Value t201680 = P14_87110; ({ const Value t201681[] = {d_87114, TX(2551)}; invoke(t201680, NM(181), SITE(130716), t201681, uint32_t(2)); }); });
(void)({ const Value t201682 = P14_87110; ({ const Value t201683[] = {d_87114, Value(((-num(w_87112)) / 2.0)), Value((num(w_87112) / 2.0)), listed({listed({Value(0.0), TX(1424), Value(0.75)}), listed({Value(0.25), TX(1424), Value(0.1)}), listed({Value(0.5), TX(1575), Value(0.07)}), listed({Value(0.75), TX(1424), Value(0.1)}), listed({Value(1.0), TX(1424), Value(0.75)})})}; invoke(t201682, NM(1803), SITE(130717), t201683, uint32_t(4)); }); });
if (truthy(k_87113)) {
{ double y_87115 = 2.4; double n3_87116 = 0.0;
for (; ({ double t201685 = y_87115; (t201685 < ((2.0 * num(r_87111)) - 2.0)); }); (void)(y_87115 = (y_87115 + 4.4)), (n3_87116 = (n3_87116 + 1.0))) {
{
double o_87117 = Jmod(n3_87116, 2.0);
(void)({ const Value t201686 = P14_87110; ({ const Value t201687[] = {({ const Value t201688[] = {Value((truthy(o_87117) ? (num(w_87112) * 0.02) : (num(w_87112) * 0.16))), ({ const Value t201689[] = {Value(y_87115)}; call(G.R_3775, undefined, t201689, uint32_t(1)); }), Value((num(w_87112) * 0.17)), Value(2.6), Value(0.4)}; call(G.box6_3784, undefined, t201688, uint32_t(5)); }), listed({Value(44.0), Value(48.0), Value(51.0)})}; invoke(t201686, NM(96), SITE(130718), t201687, uint32_t(2)); }); });
(void)({ const Value t201690 = P14_87110; ({ const Value t201691[] = {({ const Value t201692[] = {Value((num(w_87112) * 0.4)), ({ const Value t201693[] = {Value((y_87115 + 1.0))}; call(G.R_3775, undefined, t201693, uint32_t(1)); }), Value((num(w_87112) * 0.14)), Value(2.6), Value(0.4)}; call(G.box6_3784, undefined, t201692, uint32_t(5)); }), listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t201690, NM(96), SITE(130719), t201691, uint32_t(2)); }); });
}
} }
} else {
{
(void)({ const Value t201694 = P14_87110; ({ const Value t201695[] = {glue({TX(1643), ({ const Value t201696[] = {Value((num(w_87112) * 0.2))}; call(G.R_3775, undefined, t201696, uint32_t(1)); }), TX(1), ({ const Value t201697[] = {Value((num(w_87112) * 0.3))}; call(G.R_3775, undefined, t201697, uint32_t(1)); }), TX(9581), ({ const Value t201698[] = {Value(({ double t201699 = (2.0 * num(r_87111)); (t201699 - (num(w_87112) * 0.3)); }))}; call(G.R_3775, undefined, t201698, uint32_t(1)); })}), Value(0.5), TX(1424), Value(0.8)}; invoke(t201694, NM(1804), SITE(130720), t201695, uint32_t(4)); }); });
{ double y_87118 = 5.0;
for (; ({ double t201701 = y_87118; (t201701 < ((2.0 * num(r_87111)) - 5.0)); }); (void)(y_87118 = (y_87118 + 7.0))) {
(void)({ const Value t201702 = P14_87110; ({ const Value t201703[] = {glue({TX(1643), ({ const Value t201704[] = {Value((num(w_87112) * 0.24))}; call(G.R_3775, undefined, t201704, uint32_t(1)); }), TX(1), Value(y_87118), TX(2502), ({ const Value t201705[] = {Value((num(w_87112) * 0.4))}; call(G.R_3775, undefined, t201705, uint32_t(1)); }), TX(1), Value((y_87118 + 3.4))}), Value(0.5), TX(1424), Value(0.7)}; invoke(t201702, NM(1804), SITE(130721), t201703, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// draw 121495
Value w14817(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87174 = c[0]; 
Value c2_87175 = listed({Value(44.0), Value(47.0), Value(50.0)}); Value e_87176 = listed({Value(32.0), Value(35.0), Value(37.0)});
(void)({ const Value t202212[] = {P14_87174, Value(3.6)}; call(G.stalks_3793, undefined, t202212, uint32_t(2)); });
for (Walk t202213(listed({Value((-1.0)), Value(1.0)})); t202213.next();) { Value k_87177 = t202213.now();
{
(void)({ const Value t202214[] = {P14_87174, listed({listed({Value((num(k_87177) * 5.0)), Value(0.2)}), listed({Value((num(k_87177) * 16.4)), Value((-0.6))})}), Value(9.4), Value(6.6), c2_87175}; call(G.spoke2_3791, undefined, t202214, uint32_t(5)); });
(void)({ const Value t202215 = P14_87174; ({ const Value t202216[] = {({ const Value t202217[] = {glue({Value((num(k_87177) * 8.4)), TX(10170), Value((num(k_87177) * 13.6)), TX(10171), Value((num(k_87177) * 13.4)), TX(10172), Value((num(k_87177) * 9.2)), TX(10173)})}; call(G.shut_3781, undefined, t202217, uint32_t(1)); }), e_87176}; invoke(t202215, NM(181), SITE(130895), t202216, uint32_t(2)); }); });
}
}
(void)({ const Value t202218[] = {P14_87174, listed({listed({Value(0.0), Value((-5.0))}), listed({Value(0.0), Value((-16.8))})}), Value(12.0), Value(9.0), c2_87175}; call(G.spoke2_3791, undefined, t202218, uint32_t(5)); });
(void)({ const Value t202219 = P14_87174; ({ const Value t202220[] = {({ const Value t202221[] = {TX(10174)}; call(G.shut_3781, undefined, t202221, uint32_t(1)); }), TX(1424), Value(0.75)}; invoke(t202219, NM(181), SITE(130896), t202220, uint32_t(3)); }); });
(void)({ const Value t202222[] = {P14_87174, Value(18.4), Value(3.6), listed({Value(38.0), Value(41.0), Value(43.0)})}; call(G.rim2_3790, undefined, t202222, uint32_t(4)); });
(void)({ const Value t202223 = P14_87174; ({ const Value t202224[] = {TX(10175), Value(0.3), listed({Value(190.0), Value(42.0), Value(36.0)}), Value(0.8)}; invoke(t202223, NM(183), SITE(130897), t202224, uint32_t(4)); }); });
(void)({ const Value t202225 = P14_87174; ({ const Value t202226[] = {({ const Value t202227[] = {Value(0.0), Value(0.0), Value(7.0)}; call(G.ov2_3783, undefined, t202227, uint32_t(3)); }), listed({Value(54.0), Value(58.0), Value(61.0)})}; invoke(t202225, NM(181), SITE(130898), t202226, uint32_t(2)); }); });
(void)({ const Value t202228 = P14_87174; ({ const Value t202229[] = {({ const Value t202230[] = {Value(0.0), Value(0.0), Value(7.0)}; call(G.ov2_3783, undefined, t202230, uint32_t(3)); }), Value((-7.0)), Value(7.0), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(1.0), TX(1575), Value(0.14)})})}; invoke(t202228, NM(236), SITE(130899), t202229, uint32_t(4)); }); });
(void)({ const Value t202231 = P14_87174; ({ const Value t202232[] = {({ const Value t202233[] = {Value(0.0), Value(0.0), Value(6.2)}; call(G.ov2_3783, undefined, t202233, uint32_t(3)); }), Value(0.9), TX(2549), Value(0.95)}; invoke(t202231, NM(183), SITE(130900), t202232, uint32_t(4)); }); });
(void)({ const Value t202234 = P14_87174; ({ const Value t202235[] = {({ const Value t202236[] = {Value(0.0), Value(0.0), Value(7.0)}; call(G.ov2_3783, undefined, t202236, uint32_t(3)); }), Value(0.35), TX(1424), Value(0.7)}; invoke(t202234, NM(183), SITE(130901), t202235, uint32_t(4)); }); });
(void)({ const Value t202237 = P14_87174; ({ const Value t202238[] = {({ const Value t202239[] = {Value(0.0), Value(0.0), Value(3.0)}; call(G.ov2_3783, undefined, t202239, uint32_t(3)); }), listed({Value(34.0), Value(37.0), Value(39.0)})}; invoke(t202237, NM(181), SITE(130902), t202238, uint32_t(2)); }); });
(void)({ const Value t202240 = P14_87174; ({ const Value t202241[] = {({ const Value t202242[] = {Value(0.0), Value(0.0), Value(3.0)}; call(G.ov2_3783, undefined, t202242, uint32_t(3)); }), Value(0.4), TX(2549), Value(0.7)}; invoke(t202240, NM(183), SITE(130903), t202241, uint32_t(4)); }); });
return undefined;
}
// w 122804
Value f14860(Value d_87374, double y02_87375, double y12_87376, Value P14_87371) { 
(void)({ const Value t205067 = P14_87371; ({ const Value t205068[] = {d_87374, TX(1854)}; invoke(t205067, NM(181), SITE(131837), t205068, uint32_t(2)); }); });
(void)({ const Value t205069 = P14_87371; ({ const Value t205070[] = {d_87374, Value(y02_87375), Value(y12_87376), listed({listed({Value(0.0), listed({Value(40.0), Value(20.0), Value(12.0)}), Value(0.75)}), listed({Value(0.6), listed({Value(96.0), Value(52.0), Value(26.0)}), Value(0.2)}), listed({Value(1.0), listed({Value(170.0), Value(108.0), Value(60.0)}), Value(0.4)})})}; invoke(t205069, NM(236), SITE(131838), t205070, uint32_t(4)); }); });
(void)({ const Value t205071 = P14_87371; ({ const Value t205072[] = {d_87374, Value(0.5), TX(1424), Value(0.8)}; invoke(t205071, NM(183), SITE(131839), t205072, uint32_t(4)); }); });
return undefined;
}
// front 124437
Value w14930(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87746 = c[0]; 
Value D9_87747 = ({ const Value t207831[] = {G.F35_3851}; call(G.sym_3830, undefined, t207831, uint32_t(1)); });
(void)({ const Value t207832 = P14_87746; ({ const Value t207833[] = {Value(74.6), Value(29.2), Value(18.5)}; invoke(t207832, NM(539), SITE(132862), t207833, uint32_t(3)); }); });
(void)({ const Value t207834 = P14_87746; ({ const Value t207835[] = {D9_87747}; invoke(t207834, NM(181), SITE(132863), t207835, uint32_t(1)); }); });
(void)({ const Value t207836[] = {P14_87746, D9_87747, Value(84.7), Value(19.0), Value(137.5)}; call(G.round11_3834, undefined, t207836, uint32_t(5)); });
(void)({ const Value t207837[] = {P14_87746, D9_87747, Value(21.0), Value(25.0), Value(30.0), TX(1355), Value(0.2)}; call(G.band4_3835, undefined, t207837, uint32_t(7)); });
Value W8_87748 = TX(11285);
(void)({ const Value t207838[] = {P14_87746, W8_87748, TX(11286), Value(92.0), Value(129.0), listed({listed({Value(34.0), Value(109.0), Value(21.0), Value(13.0)})})}; call(G.pane6_3837, undefined, t207838, uint32_t(6)); });
(void)({ const Value t207839 = P14_87746; ({ const Value t207840[] = {({ const Value t207841[] = {Value(0.0), Value(123.6), Value(20.0), Value(4.6), Value(1.4)}; call(G.box7_3833, undefined, t207841, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t207839, NM(181), SITE(132864), t207840, uint32_t(3)); }); });
(void)({ const Value t207842 = P14_87746; ({ const Value t207843[] = {TX(11287), Value(0.9), TX(1424), Value(1.0)}; invoke(t207842, NM(183), SITE(132865), t207843, uint32_t(4)); }); });
(void)({ const Value t207844 = P14_87746; ({ const Value t207845[] = {TX(11288), Value(0.9), TX(1424), Value(1.0)}; invoke(t207844, NM(183), SITE(132866), t207845, uint32_t(4)); }); });
Value N8_87749 = TX(11289);
(void)({ const Value t207846 = P14_87746; ({ const Value t207847[] = {N8_87749, Value(68.0), Value(94.0), listed({listed({Value(0.0), TX(1355), Value(0.65)}), listed({Value(0.45), TX(1355), Value(0.3)}), listed({Value(1.0), TX(1416), Value(0.18)})})}; invoke(t207846, NM(236), SITE(132867), t207847, uint32_t(4)); }); });
(void)({ const Value t207848 = P14_87746; ({ const Value t207849[] = {TX(11290), Value(0.5), TX(2505), Value(0.8)}; invoke(t207848, NM(1804), SITE(132868), t207849, uint32_t(4)); }); });
(void)({ const Value t207850 = P14_87746; ({ const Value t207851[] = {TX(11291), Value(1.5), TX(1416), Value(0.28)}; invoke(t207850, NM(1804), SITE(132869), t207851, uint32_t(4)); }); });
(void)({ const Value t207852 = P14_87746; ({ const Value t207853[] = {({ const Value t207854[] = {Value(22.0), Value(87.0), Value(1.0), Value(0.6)}; call(G.ell_3832, undefined, t207854, uint32_t(4)); }), TX(1424), Value(0.8)}; invoke(t207852, NM(96), SITE(132870), t207853, uint32_t(3)); }); });
Value G16_87750 = TX(11292);
(void)({ const Value t207855 = P14_87746; ({ const Value t207856[] = {G16_87750, TX(2549)}; invoke(t207855, NM(181), SITE(132871), t207856, uint32_t(2)); }); });
(void)({ const Value t207857 = P14_87746; ({ const Value t207858[] = {G16_87750, Value(0.4), TX(2505), Value(0.8)}; invoke(t207857, NM(183), SITE(132872), t207858, uint32_t(4)); }); });
(void)({ const Value t207859 = P14_87746; ({ const Value t207860[] = {TX(11293), TX(1424)}; invoke(t207859, NM(181), SITE(132873), t207860, uint32_t(2)); }); });
for (Walk t207861(listed({Value(67.2), Value(70.8)})); t207861.next();) { Value y_87754 = t207861.now();
(void)({ const Value t207862 = P14_87746; ({ const Value t207863[] = {glue({TX(11294), y_87754, TX(11295), add(y_87754, Value(0.5)), TX(11296), add(y_87754, Value(0.5)), TX(11297), y_87754}), Value(1.1), TX(2532), Value(0.8)}; invoke(t207862, NM(183), SITE(132874), t207863, uint32_t(4)); }); });
}
Value L3_87751 = TX(11298);
(void)({ const Value t207864 = P14_87746; ({ const Value t207865[] = {L3_87751, TX(1424)}; invoke(t207864, NM(96), SITE(132875), t207865, uint32_t(2)); }); });
(void)({ const Value t207866 = P14_87746; ({ const Value t207867[] = {TX(11299), listed({Value(166.0), Value(176.0), Value(181.0)})}; invoke(t207866, NM(96), SITE(132876), t207867, uint32_t(2)); }); });
(void)({ const Value t207868 = P14_87746; ({ const Value t207869[] = {({ const Value t207870[] = {Value(54.4), Value(66.2), Value(5.8), Value(5.6)}; call(G.ell_3832, undefined, t207870, uint32_t(4)); }), listed({Value(104.0), Value(114.0), Value(120.0)})}; invoke(t207868, NM(96), SITE(132877), t207869, uint32_t(2)); }); });
(void)({ const Value t207871 = P14_87746; ({ const Value t207872[] = {TX(180), ({ const Value t207873[] = {Value(54.4), Value(66.2), Value(4.9), Value(4.8)}; call(G.ell_3832, undefined, t207873, uint32_t(4)); }), listed({Value(204.0), Value(212.0), Value(215.0)})}; invoke(t207871, NM(257), SITE(132878), t207872, uint32_t(3)); }); });
(void)({ const Value t207874 = P14_87746; ({ const Value t207875[] = {TX(11300), Value(0.35), TX(2532), Value(0.7)}; invoke(t207874, NM(1804), SITE(132879), t207875, uint32_t(4)); }); });
(void)({ const Value t207876 = P14_87746; ({ const Value t207877[] = {TX(1857), TX(11301), listed({Value(188.0), Value(194.0), Value(194.0)})}; invoke(t207876, NM(257), SITE(132880), t207877, uint32_t(3)); }); });
{ double x_87755 = 66.0;
for (; (x_87755 < 79.0); (void)(x_87755 = (x_87755 + 1.7))) {
(void)({ const Value t207879 = P14_87746; ({ const Value t207880[] = {glue({TX(1643), Value(x_87755), TX(11302), Value(x_87755), TX(1), Value((72.6 - (Jpow(Jmax(0.0, (x_87755 - 71.0)), 2.0) * 0.14)))}), Value(0.3), TX(2532), Value(0.55)}; invoke(t207879, NM(1804), SITE(132881), t207880, uint32_t(4)); }); });
} }
(void)({ const Value t207881 = P14_87746; ({ const Value t207882[] = {L3_87751, Value(0.45), TX(2505), Value(0.8)}; invoke(t207881, NM(1804), SITE(132882), t207882, uint32_t(4)); }); });
(void)({ const Value t207883 = P14_87746; ({ const Value t207884[] = {TX(11303), Value(0.4), TX(2505), Value(0.6)}; invoke(t207883, NM(1804), SITE(132883), t207884, uint32_t(4)); }); });
(void)({ const Value t207885 = P14_87746; ({ const Value t207886[] = {TX(11304), Value(54.6), Value(60.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.4)})})}; invoke(t207885, NM(236), SITE(132884), t207886, uint32_t(4)); }); });
Value K_87752 = TX(11305);
(void)({ const Value t207887 = P14_87746; ({ const Value t207888[] = {K_87752, TX(2510)}; invoke(t207887, NM(96), SITE(132885), t207888, uint32_t(2)); }); });
(void)({ const Value t207889 = P14_87746; ({ const Value t207890[] = {K_87752, Value(47.0), Value(53.6), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.8)})})}; invoke(t207889, NM(1805), SITE(132886), t207890, uint32_t(4)); }); });
(void)({ const Value t207891 = P14_87746; ({ const Value t207892[] = {K_87752, Value(0.4), TX(2505), Value(0.7)}; invoke(t207891, NM(1804), SITE(132887), t207892, uint32_t(4)); }); });
Value M7_87753 = TX(11306);
(void)({ const Value t207893 = P14_87746; ({ const Value t207894[] = {M7_87753, TX(1424)}; invoke(t207893, NM(181), SITE(132888), t207894, uint32_t(2)); }); });
for (Walk t207895(listed({Value(31.6), Value(35.0)})); t207895.next();) { Value y_87756 = t207895.now();
(void)({ const Value t207896 = P14_87746; ({ const Value t207897[] = {glue({TX(11307), y_87756, TX(11308), y_87756}), Value(0.7), TX(2532), Value(0.5)}; invoke(t207896, NM(183), SITE(132889), t207897, uint32_t(4)); }); });
}
(void)({ const Value t207898 = P14_87746; ({ const Value t207899[] = {M7_87753, Value(0.45), TX(2505), Value(0.7)}; invoke(t207898, NM(183), SITE(132890), t207899, uint32_t(4)); }); });
(void)({ const Value t207900 = P14_87746; ({ const Value t207901[] = {({ const Value t207902[] = {Value(0.0), Value(44.6), Value(53.4), Value(12.4), Value(0.6)}; call(G.box7_3833, undefined, t207902, uint32_t(5)); }), TX(1424)}; invoke(t207900, NM(181), SITE(132891), t207901, uint32_t(2)); }); });
(void)({ const Value t207903 = P14_87746; ({ const Value t207904[] = {Value(0.0), Value(44.6), Value(52.0), Value(11.0)}; invoke(t207903, NM(573), SITE(132892), t207904, uint32_t(4)); }); });
return undefined;
}
// bonnet 125539
Value w14988(const Call& c) { (void)c;     Value P14_88068 = c[0]; 
Value d_88069 = TX(11689);
(void)({ const Value t209768 = P14_88068; ({ const Value t209769[] = {d_88069, Value((-30.0)), Value((-14.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.7), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t209768, NM(236), SITE(133629), t209769, uint32_t(4)); }); });
(void)({ const Value t209770 = P14_88068; ({ const Value t209771[] = {TX(11690), Value(0.8), TX(1416), Value(0.5)}; invoke(t209770, NM(183), SITE(133630), t209771, uint32_t(4)); }); });
(void)({ const Value t209772 = P14_88068; ({ const Value t209773[] = {TX(11691), Value(0.8), TX(1416), Value(0.5)}; invoke(t209772, NM(183), SITE(133631), t209773, uint32_t(4)); }); });
(void)({ const Value t209774 = P14_88068; ({ const Value t209775[] = {TX(11692), Value(0.8), TX(1424), Value(0.9)}; invoke(t209774, NM(183), SITE(133632), t209775, uint32_t(4)); }); });
(void)({ const Value t209776 = P14_88068; ({ const Value t209777[] = {TX(11693), Value(0.8), TX(1424), Value(0.9)}; invoke(t209776, NM(183), SITE(133633), t209777, uint32_t(4)); }); });
return undefined;
}
// function 128447
Value w15096(const Call& c) { (void)c;   const Value s2_88845 = c.fn->held_()[0];  const Value t214779 = listOf(c[0]); Value x_88849 = element(t214779, 0.0); Value y_88850 = element(t214779, 1.0); 
return glue({Value((num(s2_88845) * num(x_88849))), TX(1), y_88850});
}
// draw 128823
Value w15107(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88916 = c[0]; 
Value c2_88917 = listed({Value(48.0), Value(51.0), Value(54.0)}); Value e_88918 = listed({Value(30.0), Value(32.0), Value(34.0)});
(void)({ const Value t215469[] = {P14_88916, Value(4.0), Value(25.0)}; call(G.stalks_3793, undefined, t215469, uint32_t(3)); });
for (Walk t215470(listed({Value((-1.0)), Value(1.0)})); t215470.next();) { Value k_88920 = t215470.now();
{
(void)({ const Value t215471[] = {P14_88916, listed({listed({Value((num(k_88920) * 4.0)), Value(0.4)}), listed({Value((num(k_88920) * 18.0)), Value(1.6)})}), Value(5.0), Value(3.6), c2_88917}; call(G.spoke2_3791, undefined, t215471, uint32_t(5)); });
(void)({ const Value t215472[] = {P14_88916, listed({listed({Value((num(k_88920) * 3.0)), Value((-3.0))}), listed({Value((num(k_88920) * 11.4)), Value((-14.6))})}), Value(5.0), Value(3.6), c2_88917}; call(G.spoke2_3791, undefined, t215472, uint32_t(5)); });
(void)({ const Value t215473 = P14_88916; ({ const Value t215474[] = {glue({TX(1643), Value((num(k_88920) * 7.0)), TX(12801), Value((num(k_88920) * 17.0)), TX(12802)}), Value(0.8), e_88918, Value(0.9)}; invoke(t215473, NM(183), SITE(135817), t215474, uint32_t(4)); }); });
(void)({ const Value t215475 = P14_88916; ({ const Value t215476[] = {glue({TX(1643), Value((num(k_88920) * 5.6)), TX(12803), Value((num(k_88920) * 10.4)), TX(12804)}), Value(0.8), e_88918, Value(0.9)}; invoke(t215475, NM(183), SITE(135818), t215476, uint32_t(4)); }); });
}
}
(void)({ const Value t215477[] = {P14_88916, Value(19.4), Value(2.5), c2_88917}; call(G.rim2_3790, undefined, t215477, uint32_t(4)); });
Value h4_88919 = ({ const Value t215478[] = {Value(0.0), Value((-0.6)), Value(6.8)}; call(G.ov2_3783, undefined, t215478, uint32_t(3)); });
(void)({ const Value t215479 = P14_88916; ({ const Value t215480[] = {h4_88919, Value((-8.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(32.0)})}), listed({Value(1.0), listed({Value(78.0), Value(83.0), Value(87.0)})})})}; invoke(t215479, NM(236), SITE(135819), t215480, uint32_t(4)); }); });
(void)({ const Value t215481 = P14_88916; ({ const Value t215482[] = {h4_88919, Value(0.4), TX(1424), Value(0.8)}; invoke(t215481, NM(183), SITE(135820), t215482, uint32_t(4)); }); });
(void)({ const Value t215483 = P14_88916; ({ const Value t215484[] = {({ const Value t215485[] = {Value(0.0), Value((-0.6)), Value(4.4)}; call(G.ov2_3783, undefined, t215485, uint32_t(3)); }), Value(0.35), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.5)}; invoke(t215483, NM(183), SITE(135821), t215484, uint32_t(4)); }); });
return undefined;
}
// draw 130573
Value w15198(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89464 = c[0]; Value L3_89465 = c[1]; Value X_89466 = c[2]; 
const Value t218839 = listOf(({ const Value t218838[] = {P14_89464, L3_89465, X_89466, made(SHAPE(2086), {Value(0.84), Value(0.56), Value(14.0), Value(10.0), Value(6.0)})}; call(G.gap2_3953, undefined, t218838, uint32_t(4)); })); Value x_89467 = element(t218839, 0.0); Value y_89468 = element(t218839, 1.0);
(void)({ const Value t218840[] = {P14_89464, ({ const Value t218841[] = {Value((num(x_89467) * 0.84)), Value(0.0), Value((num(x_89467) * 0.52)), Value((num(y_89468) - 4.0))}; call(G.between4_3964, undefined, t218841, uint32_t(4)); }), Value(0.0), y_89468, Value(0.08)}; call(G.raise_3956, undefined, t218840, uint32_t(5)); });
(void)({ const Value t218842[] = {P14_89464, ({ const Value t218843[] = {Value((num(x_89467) * 0.84)), Value(0.0), Value((num(x_89467) * 0.52)), Value((num(y_89468) - 4.0))}; call(G.two5_3962, undefined, t218843, uint32_t(4)); }), Value(0.32)}; call(G.fold_3955, undefined, t218842, uint32_t(3)); });
(void)({ const Value t218844[] = {P14_89464, Value(19.0), Value(17.0), Value((num(L3_89465) * 0.36)), Value((num(L3_89465) * 0.66)), Value(3.4), Value(9.0), made(SHAPE(2094), {Value(26.0), Value(5.0)})}; call(G.swell_3950, undefined, t218844, uint32_t(8)); });
Value q2_89469 = ({ const Value t218845[] = {Value((num(L3_89465) - 24.0))}; call(X_89466, undefined, t218845, uint32_t(1)); });
(void)({ const Value t218846[] = {P14_89464, Value((num(q2_89469) * 0.56)), Value((num(q2_89469) * 0.9)), Value((num(L3_89465) - 34.0)), Value((num(L3_89465) - 13.0))}; call(G.lid4_3960, undefined, t218846, uint32_t(5)); });
return undefined;
}
// draw 130609
Value w15203(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89490 = c[0]; Value L3_89491 = c[1]; Value X_89492 = c[2]; 
const Value t218912 = listOf(({ const Value t218911[] = {P14_89490, L3_89491, X_89492, made(SHAPE(2086), {Value(0.84), Value(0.86), Value(9.0), Value(5.0), Value(6.0)})}; call(G.gap2_3953, undefined, t218911, uint32_t(4)); })); Value x_89493 = element(t218912, 0.0); Value y_89494 = element(t218912, 1.0);
for (Walk t218913(listed({Value(0.24)})); t218913.next();) { Value s2_89495 = t218913.now();
{
(void)({ const Value t218914[] = {P14_89490, Value((num(x_89493) * num(add(s2_89495, Value(0.32))))), Value((num(x_89493) * num(add(s2_89495, Value(0.26))))), Value((num(y_89494) * 0.22)), Value((num(y_89494) - 10.0)), Value((-1.6)), Value(5.0), made(SHAPE(2097), {Value(8.0)})}; call(G.swell_3950, undefined, t218914, uint32_t(8)); });
(void)({ const Value t218915[] = {P14_89490, Value((num(x_89493) * num(s2_89495))), Value((num(x_89493) * num(add(s2_89495, Value(0.02))))), Value((num(y_89494) * 0.22)), Value((num(y_89494) - 10.0)), Value(1.6), Value(5.0), made(SHAPE(2097), {Value(8.0)})}; call(G.swell_3950, undefined, t218915, uint32_t(8)); });
if (!truthy(get(get(P14_89490, NM(112), SITE(136977)), NM(381), SITE(136978)))) {
(void)({ const Value t218916 = P14_89490; ({ const Value t218917[] = {glue({TX(1643), ({ const Value t218918[] = {Value((num(x_89493) * num(s2_89495)))}; call(G.N5_3949, undefined, t218918, uint32_t(1)); }), TX(1), ({ const Value t218919[] = {Value((num(y_89494) * 0.22))}; call(G.N5_3949, undefined, t218919, uint32_t(1)); }), TX(2502), ({ const Value t218920[] = {Value((num(x_89493) * num(add(s2_89495, Value(0.32)))))}; call(G.N5_3949, undefined, t218920, uint32_t(1)); }), TX(1), ({ const Value t218921[] = {Value((num(y_89494) * 0.22))}; call(G.N5_3949, undefined, t218921, uint32_t(1)); }), TX(2502), ({ const Value t218922[] = {Value((num(x_89493) * num(add(s2_89495, Value(0.26)))))}; call(G.N5_3949, undefined, t218922, uint32_t(1)); }), TX(1), ({ const Value t218923[] = {Value((num(y_89494) - 10.0))}; call(G.N5_3949, undefined, t218923, uint32_t(1)); }), TX(2502), ({ const Value t218924[] = {Value((num(x_89493) * num(add(s2_89495, Value(0.02)))))}; call(G.N5_3949, undefined, t218924, uint32_t(1)); }), TX(1), ({ const Value t218925[] = {Value((num(y_89494) - 10.0))}; call(G.N5_3949, undefined, t218925, uint32_t(1)); }), TX(2503)}), TX(1424), Value(0.16)}; invoke(t218916, NM(96), SITE(136979), t218917, uint32_t(3)); }); });
}
(void)({ const Value t218926[] = {P14_89490, glue({TX(1643), ({ const Value t218927[] = {Value((num(x_89493) * num(add(s2_89495, Value(0.32)))))}; call(G.N5_3949, undefined, t218927, uint32_t(1)); }), TX(1), ({ const Value t218928[] = {Value((num(y_89494) * 0.22))}; call(G.N5_3949, undefined, t218928, uint32_t(1)); }), TX(2502), ({ const Value t218929[] = {Value((num(x_89493) * num(add(s2_89495, Value(0.26)))))}; call(G.N5_3949, undefined, t218929, uint32_t(1)); }), TX(1), ({ const Value t218930[] = {Value((num(y_89494) - 10.0))}; call(G.N5_3949, undefined, t218930, uint32_t(1)); })}), Value(0.3)}; call(G.fold_3955, undefined, t218926, uint32_t(3)); });
}
}
(void)({ const Value t218931[] = {P14_89490, Value(0.0), Value(0.0), Value(0.0), add(L3_89491, Value(20.0)), Value(1.6), Value(9.0)}; call(G.wing2_3951, undefined, t218931, uint32_t(7)); });
if (!truthy(get(get(P14_89490, NM(112), SITE(136980)), NM(381), SITE(136981)))) {
(void)({ const Value t218932 = P14_89490; ({ const Value t218933[] = {glue({TX(13361), ({ const Value t218934[] = {add(y_89494, Value(4.0))}; call(G.N5_3949, undefined, t218934, uint32_t(1)); })}), Value(1.6), TX(1575), Value(0.28)}; invoke(t218932, NM(183), SITE(136982), t218933, uint32_t(4)); }); });
}
return undefined;
}
// function 131092
Value w15282(const Call& c) { (void)c;   const Value s2_89844 = c.fn->held_()[0];  Value v_89846 = c[0]; 
return Value((num(v_89846) * num(s2_89844)));
}
// zz 131160
double f15300(Value u_89935) { 
return ((-20.0) - (num(u_89935) * 100.0));
}
// hex8 131245
Value w15308(const Call& c) { (void)c;     Value s2_89970 = c[0]; 
Value q2_89971 = ({ const Value t219791 = regex(TX(13379), "i"); ({ const Value t219792[] = {({ const Value t219793 = s2_89970; truthy(t219793) ? t219793 : TX(2); })}; invoke(t219791, NM(229), SITE(137212), t219792, uint32_t(1)); }); });
return (truthy(q2_89971) ? ({ const Value t219794 = listed({Value(0.0), Value(2.0), Value(4.0)}); ({ const Value t219795[] = {Value(function(w15309, "", 1, {q2_89971}, 2))}; invoke(t219794, NM(16), SITE(137213), t219795, uint32_t(1)); }); }) : listed({Value(138.0), Value(144.0), Value(148.0)}));
}
// function 131338
Value w15321(const Call& c) { (void)c;   const Value set7_90004 = c.fn->held_()[0];  Value l_90007 = c[0]; 
return Value(({ Value t219880 = get(l_90007, NM(49), SITE(137310)); equal(t219880, get(set7_90004, NM(78), SITE(137311))); }));
}
// hear 131501
Value w15337(const Call& c) { (void)c;     Value k_90058 = c[0]; Value n3_90059 = c[1]; Value q2_90060 = c[2]; Value up6_90061 = c[3]; 
Box* on13_90062 = box(Value(false));
(void)({ const Value t220060 = Value(function(w15338, "", 1, {n3_90059, Value(reinterpret_cast<uint64_t>(on13_90062), 0), up6_90061, q2_90060}, 2)); set(k_90058, NM(3259), t220060, SITE(137561)); t220060; });
return undefined;
}
// at 131586
Value w15347(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_90073 = c[0]; 
(void)({ const Value t220145 = q2_90073; set(self, NM(1271), t220145, SITE(137655)); t220145; });
if (truthy(get(q2_90073, NM(3080), SITE(137656)))) {
(void)({ const Value t220146 = get(q2_90073, NM(3080), SITE(137657)); set(self, NM(1809), t220146, SITE(137658)); t220146; });
}
if (truthy(get(self, NM(135), SITE(137659)))) {
(void)({ const Value t220147 = get(self, NM(135), SITE(137660)); ({ const Value t220148[] = {made(SHAPE(248), {q2_90073})}; invoke(t220147, NM(2585), SITE(137661), t220148, uint32_t(1)); }); });
} else {
(void)({ const Value t220149 = get(self, NM(235), SITE(137662)); ({ const Value t220150[] = {q2_90073}; invoke(t220149, NM(53), SITE(137663), t220150, uint32_t(1)); }); });
}
return undefined;
}
// moves 132332
Value w15437(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_90522 = c[0]; Value s2_90523 = c[1]; Value time_90524 = c[2]; 
Value w_90525 = get(self, NM(4), SITE(138533)); Value t_90526 = get(self, NM(122), SITE(138534)); Value halls_90527 = (truthy(t_90526) ? get(t_90526, NM(76), SITE(138535)) : Value(array())); Value M7_90528 = ({ const Value t221185 = self; Value t221184 = get(t221185, NM(3275), SITE(138536)); if (!truthy(t221184)) { t221184 = construct(G.Movers_4024, nullptr, uint32_t(0)); set(t221185, NM(3275), t221184, SITE(138537)); } t221184; }); Value n3_90529 = ({ const Value t221186 = M7_90528; ({ const Value t221187[] = {get(self, NM(1385), SITE(138538)), w_90525, halls_90527, ({ const Value t221188[] = {w_90525, Value((num(s2_90523) - 100.0)), add(s2_90523, Value(2400.0))}; call(G.domesNear_2673, undefined, t221188, uint32_t(3)); }), s2_90523, time_90524, (truthy(({ const Value t221197 = t_90526; !truthy(t221197) ? t221197 : ({ const Value t221196[] = {w_90525, s2_90523}; call(G.underAt_2662, undefined, t221196, uint32_t(2)); }); })) ? ({ const Value t221189[] = {Value(Jmod((Jmod(num(get(st4_90522, NM(122), SITE(138539))), 24.0) + 24.0), 24.0))}; call(G.lampDay_2738, undefined, t221189, uint32_t(1)); }) : ({ const Value t221190[] = {Value(((num(({ const Value t221195 = ({ Value t221192; t221192 = ({ const Value t221194 = ({ const Value t221193 = get(get(self, NM(312), SITE(138540)), NM(3273), SITE(138541)); if (t221193.none()) goto L221191; get(t221193, NM(3274), SITE(138542)); }); if (t221194.none()) goto L221191; element(t221194, 1.0); }); L221191: t221192; }); !t221195.none() ? t221195 : Value(1.0); })) * 1.2) - 0.1))}; call(G.clamp4_220, undefined, t221190, uint32_t(1)); }))}; invoke(t221186, NM(307), SITE(138543), t221187, uint32_t(7)); }); }); Value gl_90530 = get(self, NM(312), SITE(138544));
if (truthy(n3_90529)) {
{
(void)({ const Value t221198 = gl_90530; ({ const Value t221199[] = {TX(2491), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t221198, NM(179), SITE(138545), t221199, uint32_t(2)); }); });
(void)({ const Value t221200 = gl_90530; ({ const Value t221201[] = {TX(2490), Value(1.0)}; invoke(t221200, NM(179), SITE(138546), t221201, uint32_t(2)); }); });
(void)({ const Value t221202 = gl_90530; ({ const Value t221203[] = {TX(1763), get(get(M7_90528, NM(171), SITE(138547)), NM(181), SITE(138548)), Value((num(n3_90529) * 6.0))}; invoke(t221202, NM(790), SITE(138549), t221203, uint32_t(3)); }); });
}
}
return undefined;
}
// VS 132806
Value w15467(const Call& c) { (void)c;     Value attr_90819 = c[0]; Value out10_90820 = c[1]; Value body3_90821 = c[2]; 
return glue({TX(13404), attr_90819, TX(13405), ({ const Value t221925 = out10_90820; ({ const Value t221926[] = {regex(TX(13406), "g"), TX(2743)}; invoke(t221925, NM(1536), SITE(139143), t221926, uint32_t(2)); }); }), TX(13407), body3_90821, TX(13408)});
}
// function 133283
Value w15501(const Call& c) { (void)c;   const Value was_91016 = c.fn->held_()[0]; const Value i_91014 = c.fn->held_()[1]; const Value v_91015 = c.fn->held_()[2];  Value q2_91019 = c[0]; Value n3_91020 = c[1]; 
return ({ const Value t222632 = global(NM(50), SITE(139827)); ({ const Value t222633[] = {({ const Value t222634 = element(was_91016, n3_91020); truthy(t222634) ? t222634 : Value(object()); }), element(q2_91019, 3.0), made(SHAPE(2152), {Value(({ Value t222636 = ({ Value t222635 = get(i_91014, NM(83), SITE(139828)); add(t222635, element(q2_91019, 1.0)); }); (num(t222636) - num(get(v_91015, NM(77), SITE(139829)))); })), get(v_91015, NM(84), SITE(139830)), add(Value((num(get(v_91015, NM(110), SITE(139831))) * 8.0)), n3_91020), Value(0.0), ({ const Value t222637 = get(element(q2_91019, 3.0), NM(854), SITE(139832)); truthy(t222637) ? t222637 : Value(1.0); })})}; invoke(t222632, NM(427), SITE(139833), t222633, uint32_t(3)); }); });
}
// gl2 133935
Value w15550(const Call& c) { (void)c;     Value A3_91323 = c[0]; 
return ((less(({ Value t223239; t223239 = ({ const Value t223240 = get(get(A3_91323, NM(312), SITE(140308)), NM(3273), SITE(140309)); if (t223240.none()) goto L223238; get(t223240, NM(3270), SITE(140310)); }); L223238: t223239; }), Value(0.02), 1) && ({ Value t223241 = get(get(get(A3_91323, NM(312), SITE(140311)), NM(3273), SITE(140312)), NM(3269), SITE(140313)); !equal(t223241, get(get(get(A3_91323, NM(312), SITE(140314)), NM(3273), SITE(140315)), NM(204), SITE(140316))); })) ? get(get(get(A3_91323, NM(312), SITE(140305)), NM(3273), SITE(140306)), NM(3269), SITE(140307)) : null);
}
// function 134967
Value w15678(const Call& c) { (void)c;   const Value w_92039 = c.fn->held_()[0];  const Value t225235 = listOf(c[0]); Value u_92046 = element(t225235, 0.0); Value v_92047 = element(t225235, 1.0); Value c2_92048 = element(t225235, 2.0); 
return listed({add(u_92046, Value((num(w_92039) * 0.85))), Value((num(v_92047) - 0.3)), c2_92048});
}
// also 135618
Value w15728(const Call& c) { (void)c;     Value P14_92259 = c[0]; Value near13_92260 = c[1]; Value far7_92261 = c[2]; 
(void)({ const Value t226110 = P14_92259; ({ const Value t226111[] = {({ const Value t226112 = far7_92261; ({ const Value t226113[] = {TX(13547)}; invoke(t226112, NM(221), SITE(142451), t226113, uint32_t(1)); }); }), listed({Value(96.0), Value(102.0), Value(107.0)})}; invoke(t226110, NM(181), SITE(142452), t226111, uint32_t(2)); }); });
(void)({ const Value t226114 = P14_92259; ({ const Value t226115[] = {({ const Value t226116 = far7_92261; ({ const Value t226117[] = {TX(13548)}; invoke(t226116, NM(221), SITE(142453), t226117, uint32_t(1)); }); }), TX(1424)}; invoke(t226114, NM(181), SITE(142454), t226115, uint32_t(2)); }); });
{ double y_92262 = (-26.4);
for (; (y_92262 > (-33.0)); (void)(y_92262 = (y_92262 - 1.8))) {
(void)({ const Value t226119 = P14_92259; ({ const Value t226120[] = {({ const Value t226121 = far7_92261; ({ const Value t226122[] = {listed({listed({Value(69.0), Value(y_92262)}), listed({Value(76.2), Value((y_92262 - 0.4))})}), Value(false)}; invoke(t226121, NM(221), SITE(142455), t226122, uint32_t(2)); }); }), Value(0.35), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.9)}; invoke(t226119, NM(183), SITE(142456), t226120, uint32_t(4)); }); });
} }
return undefined;
}
// tube7 135774
Value f15739(Value t_92289, double w_92290, Value P14_92277, Value D9_92276) { 
(void)({ const Value t226322 = P14_92277; ({ const Value t226323[] = {({ const Value t226324 = D9_92276; ({ const Value t226325[] = {t_92289, Value(false)}; invoke(t226324, NM(221), SITE(142556), t226325, uint32_t(2)); }); }), Value((w_92290 + 0.7)), TX(1424), Value(0.6)}; invoke(t226322, NM(183), SITE(142557), t226323, uint32_t(4)); }); });
(void)({ const Value t226326 = P14_92277; ({ const Value t226327[] = {({ const Value t226328 = D9_92276; ({ const Value t226329[] = {t_92289, Value(false)}; invoke(t226328, NM(221), SITE(142558), t226329, uint32_t(2)); }); }), Value(w_92290), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(1.0)}; invoke(t226326, NM(183), SITE(142559), t226327, uint32_t(4)); }); });
(void)({ const Value t226330 = P14_92277; ({ const Value t226331[] = {({ const Value t226332 = D9_92276; ({ const Value t226333[] = {({ const Value t226334 = t_92289; ({ const Value t226335[] = {Value(function(w15740, "", 1, {Value(w_92290)}, 2))}; invoke(t226334, NM(16), SITE(142560), t226335, uint32_t(1)); }); }), Value(false)}; invoke(t226332, NM(221), SITE(142561), t226333, uint32_t(2)); }); }), Value((w_92290 * 0.3)), listed({Value(158.0), Value(165.0), Value(170.0)}), Value(0.7)}; invoke(t226330, NM(183), SITE(142562), t226331, uint32_t(4)); }); });
return undefined;
}
// step 137003
Value w15842(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_92680 = c[0]; 
const Value t227928 = self; needObject(t227928); Value D9_92681 = get(t227928, NM(862), SITE(143688)); double dt_92682 = Jmin(0.1, num(get(q2_92680, NM(2414), SITE(143689)))); double v_92683 = std::fabs(num(({ const Value t227929 = get(q2_92680, NM(167), SITE(143690)); truthy(t227929) ? t227929 : Value(0.0); }))); Value fall3_92684 = ({ const Value t227930[] = {({ Value t227933 = ({ const Value t227931 = get(q2_92680, NM(103), SITE(143691)); truthy(t227931) ? t227931 : Value(0.0); }); add(t227933, Value((0.55 * num(({ const Value t227932 = get(q2_92680, NM(243), SITE(143692)); truthy(t227932) ? t227932 : Value(0.0); }))))); })}; call(G.clamp15_4170, undefined, t227930, uint32_t(1)); }); double much2_92685 = (num(fall3_92684) * (0.45 + (v_92683 / 24.0)));
(void)({ const Value t227934 = self; const Value t227936 = get(t227934, NM(488), SITE(143693)); const Value t227937 = add(t227936, Value(({ double t227938 = (num(fall3_92684) - num(get(self, NM(488), SITE(143694)))); (t227938 * (1.0 - std::exp(((-dt_92682) / (less(fall3_92684, get(self, NM(488), SITE(143695)), 1) ? 0.8 : 2.5))))); }))); set(t227934, NM(488), t227937, SITE(143696)); t227937; });
(void)({ const Value t227939 = self; const Value t227941 = get(t227939, NM(2710), SITE(143697)); const Value t227942 = add(t227941, Value(((dt_92682 * much2_92685) * 420.0))); set(t227939, NM(2710), t227942, SITE(143698)); t227942; });
while (less(get(self, NM(2710), SITE(143699)), Value(1.0), 3)) {
{
({ const Value t227943 = self; const Value t227945 = get(t227943, NM(2710), SITE(143700)); const double t227946 = (num(t227945) - 1.0); set(t227943, NM(2710), Value(t227946), SITE(143701)); t227946; });
double i_92688 = (num(get(self, NM(115), SITE(143702))) * 6.0);
(void)({ const double t227948 = ({ Value t227947 = add(get(self, NM(115), SITE(143703)), Value(1.0)); Jmod(num(t227947), G.N6_4172); }); set(self, NM(115), Value(t227948), SITE(143704)); t227948; });
double r_92689 = chance();
(void)({ const double t227952 = ({ double t227951 = G.X0_4173; (t227951 + ({ double t227950 = chance(); (t227950 * ({ double t227949 = G.X1_4174; (t227949 - G.X0_4173); })); })); }); put(D9_92681, Value(i_92688), Value(t227952)); t227952; });
(void)({ const double t227956 = ({ double t227955 = G.Y0_4175; (t227955 + ({ double t227954 = chance(); (t227954 * ({ double t227953 = G.Y1_4176; (t227953 - G.Y0_4175); })); })); }); put(D9_92681, Value((i_92688 + 1.0)), Value(t227956)); t227956; });
(void)({ const double t227957 = ((0.19 + ((((0.4 * r_92689) * r_92689) * r_92689) * r_92689)) + (0.15 * chance())); put(D9_92681, Value((i_92688 + 2.0)), Value(t227957)); t227957; });
(void)({ const double t227958 = chance(); put(D9_92681, Value((i_92688 + 3.0)), Value(t227958)); t227958; });
(void)({ const double t227959 = 0.001; put(D9_92681, Value((i_92688 + 4.0)), Value(t227959)); t227959; });
(void)({ const double t227960 = 0.0; put(D9_92681, Value((i_92688 + 5.0)), Value(t227960)); t227960; });
}
}
if (less(get(self, NM(2710), SITE(143705)), Value(40.0), 1)) {
(void)({ const double t227961 = 0.0; set(self, NM(2710), Value(t227961), SITE(143706)); t227961; });
}
double up6_92686 = ((30.0 * Jpow((v_92683 / 25.0), 2.0)) - 9.0);
{ double i_92690 = 0.0;
for (; ({ double t227963 = i_92690; (t227963 < (G.N6_4172 * 6.0)); }); (void)(i_92690 = (i_92690 + 6.0))) {
if (less(element(D9_92681, (i_92690 + 2.0)), Value(0.0), 1)) {
{
(void)({ const Value t227964 = D9_92681; const Value t227965 = Value((i_92690 + 4.0)); const Value t227966 = element(t227964, t227965); const Value t227967 = add(t227966, Value(dt_92682)); put(t227964, t227965, t227967); t227967; });
Value r_92691 = element(D9_92681, (i_92690 + 2.0)); Value loose3_92692 = ({ const Value t227968[] = {Value((num(r_92691) * (1.0 + (std::fabs(up6_92686) / 34.0)))), Value(0.34), Value(0.75)}; call(G.ease7_4171, undefined, t227968, uint32_t(3)); });
if (less(loose3_92692, Value(0.0), 1)) {
{
double w_92693 = ({ double t227970 = (({ double t227969 = (up6_92686 * num(loose3_92692)); (t227969 * (1.0 + (0.7 * num(element(D9_92681, (i_92690 + 3.0)))))); }) * dt_92682); (t227970 * (1.0 + (2.2 * num(r_92691)))); });
(void)({ const Value t227971 = D9_92681; const Value t227972 = Value((i_92690 + 1.0)); const Value t227973 = element(t227971, t227972); const Value t227974 = add(t227973, Value(w_92693)); put(t227971, t227972, t227974); t227974; });
(void)({ const Value t227975 = D9_92681; const Value t227976 = Value(i_92690); const Value t227977 = element(t227975, t227976); const Value t227978 = add(t227977, Value(({ double t227980 = ((std::sin(({ double t227979 = (num(element(D9_92681, (i_92690 + 1.0))) * 1.3); (t227979 + (num(element(D9_92681, (i_92690 + 3.0))) * 40.0)); })) * std::fabs(w_92693)) * 0.22); (t227980 + ((num(element(D9_92681, i_92690)) * 0.006) * Jmax(0.0, w_92693))); }))); put(t227975, t227976, t227978); t227978; });
(void)({ double t227983 = (i_92690 + 5.0); ({ const Value t227982 = ({ const Value t227981[] = {Value(((w_92693 / Jmax(dt_92682, 0.001)) * 0.03)), Value((-1.5)), Value(1.5)}; call(G.clamp15_4170, undefined, t227981, uint32_t(3)); }); put(D9_92681, Value(t227983), t227982); t227982; }); });
(void)({ const Value t227984 = D9_92681; const Value t227985 = Value((i_92690 + 2.0)); const Value t227986 = element(t227984, t227985); const double t227987 = (num(t227986) - (std::fabs(w_92693) * 0.0035)); put(t227984, t227985, Value(t227987)); t227987; });
}
} else {
(void)({ const double t227988 = 0.0; put(D9_92681, Value((i_92690 + 5.0)), Value(t227988)); t227988; });
}
if ((((({ Value t227989 = element(D9_92681, (i_92690 + 1.0)); less(t227989, Value((G.Y1_4176 + 2.0)), 1); }) || ({ Value t227990 = element(D9_92681, (i_92690 + 1.0)); less(t227990, Value((G.Y0_4175 - 3.0)), 0); })) || less(element(D9_92681, (i_92690 + 4.0)), Value(26.0), 1)) || (less(element(D9_92681, (i_92690 + 2.0)), Value(0.1), 0) && less(element(D9_92681, (i_92690 + 4.0)), Value(8.0), 1)))) {
(void)({ const double t227991 = 0.0; put(D9_92681, Value((i_92690 + 2.0)), Value(t227991)); t227991; });
}
}
}
} }
if (!truthy(get(self, NM(918), SITE(143707)))) {
{
(void)({ const Value t227992 = self; const Value t227994 = get(t227992, NM(458), SITE(143708)); const double t227995 = (num(t227994) - dt_92682); set(t227992, NM(458), Value(t227995), SITE(143709)); t227995; });
if ((less(get(self, NM(488), SITE(143710)), Value(0.03), 1) && less(get(self, NM(458), SITE(143711)), Value(0.0), 2))) {
(void)({ const double t227996 = 1.0; set(self, NM(918), Value(t227996), SITE(143712)); t227996; });
}
}
}
Value was_92687 = get(self, NM(53), SITE(143713));
if (truthy(get(self, NM(918), SITE(143714)))) {
{
double T4_92694 = (less(get(self, NM(488), SITE(143715)), Value(0.5), 1) ? 0.95 : 1.35);
(void)({ const Value t227998 = add(({ const Value t227997 = get(self, NM(122), SITE(143716)); truthy(t227997) ? t227997 : Value(0.0); }), Value((dt_92682 / T4_92694))); set(self, NM(122), t227998, SITE(143717)); t227998; });
if (less(get(self, NM(122), SITE(143718)), Value(1.0), 3)) {
{
(void)({ const double t227999 = 0.0; set(self, NM(122), Value(t227999), SITE(143719)); t227999; });
(void)({ const double t228000 = 0.0; set(self, NM(53), Value(t228000), SITE(143720)); t228000; });
(void)({ const double t228001 = 0.0; set(self, NM(918), Value(t228001), SITE(143721)); t228001; });
(void)({ const double t228002 = (less(get(self, NM(488), SITE(143723)), Value(0.22), 1) ? 0.0 : (1.2 + (14.0 * (0.22 - num(get(self, NM(488), SITE(143722))))))); set(self, NM(458), Value(t228002), SITE(143724)); t228002; });
}
} else {
(void)({ const double t228004 = (0.5 - (0.5 * std::cos(({ Value t228003 = get(self, NM(122), SITE(143725)); (num(t228003) * G.TAU60_4177); })))); set(self, NM(53), Value(t228004), SITE(143726)); t228004; });
}
}
}
if (!equal(get(self, NM(53), SITE(143727)), was_92687)) {
{
double a2_92695 = (Jmin(num(get(self, NM(53), SITE(143728))), num(was_92687)) - 0.004); double b_92696 = (Jmax(num(get(self, NM(53), SITE(143729))), num(was_92687)) + 0.004);
for (Walk t228005(({ const Value t228007 = self; ({ const Value t228008[] = {get(q2_92680, NM(84), SITE(143730))}; invoke(t228007, NM(1105), SITE(143731), t228008, uint32_t(1)); }); })); t228005.next();) { const Value t228006 = listOf(t228005.now()); Value fx2_92697 = element(t228006, 0.0); Value fy2_92698 = element(t228006, 1.0); Value r0_92699 = element(t228006, 2.0); Value r12_92700 = element(t228006, 3.0); Value dir_92701 = element(t228006, 4.0); Value u0_92702 = element(t228006, 5.0); Value u1_92703 = element(t228006, 6.0);
{
double lo_92704 = ({ Value t228009 = add(u0_92702, Value(((num(u1_92703) - num(u0_92702)) * a2_92695))); (num(t228009) * G.RAD9_4178); }); double hi_92705 = ({ Value t228010 = add(u0_92702, Value(((num(u1_92703) - num(u0_92702)) * b_92696))); (num(t228010) * G.RAD9_4178); });
{ double i_92706 = 0.0;
for (; ({ double t228012 = i_92706; (t228012 < (G.N6_4172 * 6.0)); }); (void)(i_92706 = (i_92706 + 6.0))) {
if (less(element(D9_92681, (i_92706 + 2.0)), Value(0.0), 1)) {
{
double x_92707 = ((num(element(D9_92681, i_92706)) - num(fx2_92697)) * num(dir_92701)); double y_92708 = (num(element(D9_92681, (i_92706 + 1.0))) - num(fy2_92698)); double d_92709 = Jhypot(x_92707, y_92708);
if ((less(Value(d_92709), r0_92699, 0) || less(Value(d_92709), r12_92700, 1))) {
continue;
}
double w_92710 = std::atan2(y_92708, x_92707);
if (((w_92710 >= lo_92704) && (w_92710 <= hi_92705))) {
(void)({ const double t228013 = 0.0; put(D9_92681, Value((i_92706 + 2.0)), Value(t228013)); t228013; });
}
}
}
} }
}
}
}
}
return undefined;
}
// script 137854
Value w15922(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_93011 = c[0]; 
(void)({ const Value t228610 = q2_93011; set(self, NM(554), t228610, SITE(144013)); t228610; });
(void)({ const double t228611 = (-1.0); set(self, NM(135), Value(t228611), SITE(144014)); t228611; });
(void)({ const Value t228612 = self; invoke(t228612, NM(494), SITE(144015), nullptr, uint32_t(0)); });
return undefined;
}
// lid 139723
Value w16026(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93767 = c[0]; Value ox_93768 = c[1]; Value y_93769 = c[2]; Value k_93770 = c[3]; 
Value q2_93771 = get(self, NM(851), SITE(146292)); bool back5_93772 = ({ Value t231197 = get(get(self, NM(128), SITE(146293)), NM(1915), SITE(146294)); less(t231197, Value((num(get(self, NM(1118), SITE(146295))) * 0.45)), 0); }); Value L3_93773 = (back5_93772 ? get(q2_93771, NM(776), SITE(146296)) : get(q2_93771, NM(1279), SITE(146297)));
if ((!truthy(L3_93773) || less(lengthOf(L3_93773, SITE(146298)), Value(3.0), 0))) {
return undefined;
}
Value nose_93774 = (back5_93772 ? get(q2_93771, NM(534), SITE(146299)) : get(q2_93771, NM(532), SITE(146300))); Value P14_93775 = (truthy(nose_93774) ? ({ const Value t231199 = ({ Arr* t231198 = array(1); spread(t231198, L3_93773); Value{t231198}; }); invoke(t231199, NM(201), SITE(146301), nullptr, uint32_t(0)); }) : L3_93773); double dir_93776 = Jsign(({ Value t231202 = element(({ const Value t231200 = P14_93775; ({ const Value t231201[] = {Value((-1.0))}; invoke(t231200, NM(53), SITE(146302), t231201, uint32_t(1)); }); }), 0.0); (num(t231202) - num(element(element(P14_93775, 0.0), 0.0))); })); double a2_93777 = (({ double t231204 = ({ double t231203 = (-num(get(self, NM(1279), SITE(146303)))); (t231203 * (truthy(nose_93774) ? 42.0 : 47.0)); }); (t231204 * G.D5_4199); }) * dir_93776); double C1_93778 = std::cos(a2_93777); double S110_93779 = std::sin(a2_93777); Value hx7_93780 = add(ox_93768, Value((num(element(element(P14_93775, 0.0), 0.0)) * num(k_93770)))); double hy2_93781 = (num(y_93769) - (num(element(element(P14_93775, 0.0), 1.0)) * num(k_93770))); Value n3_93783 = lengthOf(P14_93775, SITE(146304));
(void)({ const Value t231205 = x_93767; invoke(t231205, NM(31), SITE(146305), nullptr, uint32_t(0)); });
(void)({ const Value t231207 = ({ const Value t231206 = TX(82); set(x_93767, NM(157), t231206, SITE(146306)); t231206; }); set(x_93767, NM(156), t231207, SITE(146307)); t231207; });
{
Value f3_93790 = element(P14_93775, Jround(((num(n3_93783) - 1.0) * 0.72))); Value b_93791 = listed({add(ox_93768, Value((num(({ const Value t231208[] = {element(element(P14_93775, 0.0), 0.0), element(({ const Value t231209 = P14_93775; ({ const Value t231210[] = {Value((-1.0))}; invoke(t231209, NM(53), SITE(146308), t231210, uint32_t(1)); }); }), 0.0), Value(0.62)}; call(G.mix13_4204, undefined, t231208, uint32_t(3)); })) * num(k_93770)))), Value((num(y_93769) - ((num(element(f3_93790, 1.0)) - 0.06) * num(k_93770))))}); Value t_93792 = f16027(f3_93790, 0.05, P14_93775, k_93770, hx7_93780, C1_93778, S110_93779, hy2_93781);
(void)({ const Value t231211 = TX(4011); set(x_93767, NM(158), t231211, SITE(146309)); t231211; });
(void)({ const double t231212 = Jmax(1.0, (0.022 * num(k_93770))); set(x_93767, NM(162), Value(t231212), SITE(146310)); t231212; });
(void)({ const Value t231213 = x_93767; invoke(t231213, NM(159), SITE(146311), nullptr, uint32_t(0)); });
(void)({ const Value t231214 = x_93767; ({ Arr* t231215 = array(1); spread(t231215, b_93791); const Value t231215r = invoke(t231214, NM(166), SITE(146312), t231215->a, uint32_t(t231215->n)); keep(t231215); t231215r; }); });
(void)({ const Value t231216 = x_93767; ({ Arr* t231217 = array(1); spread(t231217, t_93792); const Value t231217r = invoke(t231216, NM(165), SITE(146313), t231217->a, uint32_t(t231217->n)); keep(t231217); t231217r; }); });
(void)({ const Value t231218 = x_93767; invoke(t231218, NM(163), SITE(146314), nullptr, uint32_t(0)); });
}
(void)({ const Value t231219 = x_93767; invoke(t231219, NM(159), SITE(146315), nullptr, uint32_t(0)); });
(void)({ const Value t231220 = P14_93775; ({ const Value t231221[] = {Value(function(w16029, "", 2, {x_93767, P14_93775, k_93770, hx7_93780, Value(C1_93778), Value(S110_93779), Value(hy2_93781)}, 2))}; invoke(t231220, NM(21), SITE(146316), t231221, uint32_t(1)); }); });
{ Value i_93795 = n3_93783;
for (; truthy(({ const double t231223 = num(i_93795); i_93795 = Value((t231223 - 1.0)); t231223; })); ) {
(void)({ const Value t231224 = x_93767; ({ Arr* t231225 = array(1); spread(t231225, ({ Value t231226 = element(P14_93775, i_93795); f16027(t231226, f16028(i_93795, n3_93783), P14_93775, k_93770, hx7_93780, C1_93778, S110_93779, hy2_93781); })); const Value t231225r = invoke(t231224, NM(165), SITE(146317), t231225->a, uint32_t(t231225->n)); keep(t231225); t231225r; }); });
} }
(void)({ const Value t231227 = x_93767; invoke(t231227, NM(164), SITE(146318), nullptr, uint32_t(0)); });
(void)({ const Value t231229 = ({ const Value t231228 = get(self, NM(1021), SITE(146319)); truthy(t231228) ? t231228 : G.FILL2_4201; }); set(x_93767, NM(25), t231229, SITE(146320)); t231229; });
(void)({ const Value t231230 = x_93767; invoke(t231230, NM(161), SITE(146321), nullptr, uint32_t(0)); });
(void)({ const Value t231231 = TX(13753); set(x_93767, NM(25), t231231, SITE(146322)); t231231; });
(void)({ const Value t231232 = x_93767; invoke(t231232, NM(161), SITE(146323), nullptr, uint32_t(0)); });
(void)({ const Value t231234 = ({ const Value t231233 = self; invoke(t231233, NM(484), SITE(146324), nullptr, uint32_t(0)); }); set(x_93767, NM(158), t231234, SITE(146325)); t231234; });
(void)({ const double t231235 = 1.1; set(x_93767, NM(162), Value(t231235), SITE(146326)); t231235; });
(void)({ const Value t231236 = x_93767; invoke(t231236, NM(163), SITE(146327), nullptr, uint32_t(0)); });
(void)({ const Value t231237 = TX(1649); set(x_93767, NM(158), t231237, SITE(146328)); t231237; });
(void)({ const double t231238 = 0.8; set(x_93767, NM(162), Value(t231238), SITE(146329)); t231238; });
(void)({ const Value t231239 = x_93767; invoke(t231239, NM(159), SITE(146330), nullptr, uint32_t(0)); });
(void)({ const Value t231242 = ({ const Value t231240 = P14_93775; ({ const Value t231241[] = {Value(1.0), Value((-1.0))}; invoke(t231240, NM(211), SITE(146331), t231241, uint32_t(2)); }); }); ({ const Value t231243[] = {Value(function(w16030, "", 1, {x_93767, P14_93775, k_93770, hx7_93780, Value(C1_93778), Value(S110_93779), Value(hy2_93781)}, 2))}; invoke(t231242, NM(21), SITE(146332), t231243, uint32_t(1)); }); });
(void)({ const Value t231244 = x_93767; invoke(t231244, NM(163), SITE(146333), nullptr, uint32_t(0)); });
(void)({ const Value t231245 = TX(252); set(x_93767, NM(158), t231245, SITE(146334)); t231245; });
(void)({ const double t231246 = Jmax(1.5, (0.035 * num(k_93770))); set(x_93767, NM(162), Value(t231246), SITE(146335)); t231246; });
(void)({ const Value t231247 = x_93767; invoke(t231247, NM(159), SITE(146336), nullptr, uint32_t(0)); });
(void)({ const Value t231248 = P14_93775; ({ const Value t231249[] = {Value(function(w16031, "", 2, {n3_93783, x_93767, ox_93768, k_93770, y_93769}, 2))}; invoke(t231248, NM(21), SITE(146337), t231249, uint32_t(1)); }); });
(void)({ const Value t231250 = x_93767; invoke(t231250, NM(163), SITE(146338), nullptr, uint32_t(0)); });
(void)({ const Value t231251 = x_93767; invoke(t231251, NM(38), SITE(146339), nullptr, uint32_t(0)); });
return undefined;
}
// end 140912
Value w16113(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t232836 = self; invoke(t232836, NM(764), SITE(147699), nullptr, uint32_t(0)); });
(void)({ Value t232838; t232838 = ({ const Value t232839 = get(self, NM(1385), SITE(147700)); if (t232839.none()) goto L232837; invoke(t232839, NM(75), SITE(147701), nullptr, uint32_t(0)); }); L232837: t232838; });
(void)({ const Value t232840 = null; set(self, NM(1385), t232840, SITE(147702)); t232840; });
(void)({ const double t232841 = 0.0; set(self, NM(135), Value(t232841), SITE(147703)); t232841; });
(void)({ const bool t232842 = false; set(self, NM(3503), Value(t232842), SITE(147704)); t232842; });
return undefined;
}
// function 141850
Value w16196(const Call& c) { (void)c;     Value c2_94860 = c[0]; 
return Value(equal(get(get(c2_94860, NM(1169), SITE(149200)), NM(3535), SITE(149201)), Value(2.0)));
}
// function 141898
Value w16220(const Call& c) { Globals& G = *now_; (void)c;     Value p_94889 = c[0]; 
return ({ Obj* t234340 = object(4); copyInto(t234340, p_94889); t234340->put(NM(939), Value(({ Value t234341 = get(p_94889, NM(49), SITE(149241)); equal(t234341, get(G.D7_4335, NM(939), SITE(149242))); }))); t234340->put(NM(3540), ({ const Value t234342[] = {add(({ const Value t234343[] = {get(p_94889, NM(49), SITE(149243))}; call(G.pre_4331, undefined, t234343, uint32_t(1)); }), TX(13823)), Value(object())}; call(G.read4_4328, undefined, t234342, uint32_t(2)); })); t234340->put(NM(3541), ({ const Value t234344[] = {add(({ const Value t234345[] = {get(p_94889, NM(49), SITE(149244))}; call(G.pre_4331, undefined, t234345, uint32_t(1)); }), TX(4802)), null}; call(G.read4_4328, undefined, t234344, uint32_t(2)); })); Value{t234340}; });
}
// dyno 142065
Value w16242(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_94921 = c[0]; Value t_94922 = c[1]; 
const Value t234478 = get(self, NM(3524), SITE(149371)); needObject(t234478); Value cars6_94923 = get(t234478, NM(1391), SITE(149372)); Value store5_94924 = get(t234478, NM(1518), SITE(149373)); Value s2_94925 = get(element(cars6_94923, i_94921), NM(1169), SITE(149374)); Value key7_94926 = glue({get(t_94922, NM(1913), SITE(149375)), TX(488), get(t_94922, NM(1845), SITE(149376))});
if ((equal(get(t_94922, NM(1913), SITE(149377)), Value(1.0)) && equal(get(t_94922, NM(1845), SITE(149378)), Value(1.0)))) {
{
if (truthy(get(get(get(get(self, NM(3524), SITE(149379)), NM(3548), SITE(149380)), NM(2327), SITE(149381)), NM(2116), SITE(149382)))) {
(void)({ const Value t234479 = store5_94924; ({ const Value t234480[] = {add(TX(13839), i_94921), null}; invoke(t234479, NM(179), SITE(149383), t234480, uint32_t(2)); }); });
}
(void)({ const Value t234481 = self; invoke(t234481, NM(3549), SITE(149384), nullptr, uint32_t(0)); });
return undefined;
}
}
if (equal(({ Value t234483; t234483 = ({ const Value t234486 = ({ const Value t234484 = store5_94924; ({ const Value t234485[] = {add(TX(13839), i_94921), null}; invoke(t234484, NM(176), SITE(149385), t234485, uint32_t(2)); }); }); if (t234486.none()) goto L234482; get(t234486, NM(193), SITE(149386)); }); L234482: t234483; }), key7_94926)) {
return undefined;
}
if (!truthy(get(self, NM(4), SITE(149387)))) {
{
(void)({ const Value t234489 = ({ const Value t234487[] = {({ const Value t234488[] = {TX(13840), TX(13391)}; construct(global(NM(3257), SITE(149388)), t234488, uint32_t(2)); }), made(SHAPE(2126), {TX(13392)})}; construct(global(NM(3258), SITE(149389)), t234487, uint32_t(2)); }); set(self, NM(4), t234489, SITE(149390)); t234489; });
(void)({ Value t234491 = get(self, NM(4), SITE(149391)); ({ const Value t234490 = Value(function(w16243, "", 1, {store5_94924, cars6_94923, self}, 2)); set(t234491, NM(3259), t234490, SITE(149392)); t234490; }); });
}
}
(void)({ const Value t234492 = key7_94926; set(self, NM(193), t234492, SITE(149393)); t234492; });
(void)({ const Value t234493 = get(self, NM(4), SITE(149394)); ({ const Value t234494[] = {made(SHAPE(2256), {i_94921, key7_94926, t_94922, get(s2_94925, NM(1863), SITE(149395)), get(s2_94925, NM(1844), SITE(149396))})}; invoke(t234493, NM(2585), SITE(149397), t234494, uint32_t(1)); }); });
return undefined;
}
// pulledUp 143072
Value w16337(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value left_95179 = c[0]; 
Value n3_95180 = get(self, NM(939), SITE(150447));
if (truthy(get(n3_95180, NM(858), SITE(150448)))) {
return undefined;
}
if ((less(left_95179, Value(8.0), 0) && !truthy(get(n3_95180, NM(3613), SITE(150449))))) {
{
(void)({ const bool t235554 = true; set(n3_95180, NM(3613), Value(t235554), SITE(150450)); t235554; });
if (less(left_95179, Value(3.0), 0)) {
(void)({ const Value t235555 = self; ({ const Value t235556[] = {Value(2.0), TX(13987), made(SHAPE(2264), {Value(0.7)})}; invoke(t235555, NM(2767), SITE(150451), t235556, uint32_t(3)); }); });
} else {
(void)({ const Value t235557 = self; ({ const Value t235558[] = {Value(0.8), Value(2.0), listed({TX(13987), TX(731), TX(13974)}), made(SHAPE(2264), {Value(0.5)})}; invoke(t235557, NM(3594), SITE(150452), t235558, uint32_t(4)); }); });
}
return undefined;
}
}
if (truthy(({ const Value t235560 = ({ const Value t235559 = get(n3_95180, NM(954), SITE(150453)); truthy(t235559) ? t235559 : get(n3_95180, NM(1930), SITE(150454)); }); !truthy(t235560) ? t235560 : Value(!truthy(get(n3_95180, NM(1206), SITE(150455)))); }))) {
return ({ const Value t235561 = self; invoke(t235561, NM(3604), SITE(150456), nullptr, uint32_t(0)); });
}
(void)({ const Value t235562 = self; ({ const Value t235563[] = {Value(0.25), Value(1.0), listed({TX(974), TX(1220)}), made(SHAPE(2269), {Value(0.15), Value(0.6)})}; invoke(t235562, NM(3594), SITE(150457), t235563, uint32_t(4)); }); });
return undefined;
}
// chatter 143186
Value w16342(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_95207 = c[0]; 
Value n3_95208 = get(self, NM(939), SITE(150607)); Value W8_95209 = get(self, NM(1041), SITE(150608)); Value S37_95210 = get(self, NM(3577), SITE(150609));
if (truthy(({ const Value t235727 = ({ const Value t235726 = ({ const Value t235725 = ({ const bool t235724 = less(get(t_95207, NM(2285), SITE(150610)), Value(0.0), 1); t235724 ? Value(t235724) : lengthOf(get(self, NM(1358), SITE(150611)), SITE(150612)); }); truthy(t235725) ? t235725 : lengthOf(get(self, NM(445), SITE(150613)), SITE(150614)); }); truthy(t235726) ? t235726 : Value(less(get(self, NM(3581), SITE(150615)), Value(0.2), 1)); }); truthy(t235727) ? t235727 : get(self, NM(2137), SITE(150616)); }))) {
{
(void)({ const Value t235728 = add(get(self, NM(122), SITE(150617)), Value(2.0)); set(self, NM(3587), t235728, SITE(150618)); t235728; });
return undefined;
}
}
double step4_95211 = ({ double t235731 = ({ double t235730 = (9.0 + (16.0 * num(({ const Value t235729 = self; invoke(t235729, NM(1269), SITE(150619), nullptr, uint32_t(0)); })))); (t235730 / num(add(Value(0.35), get(self, NM(3576), SITE(150620))))); }); (t235731 * (1.0 + (num(get(n3_95208, NM(3588), SITE(150621))) * 0.55))); });
(void)({ const Value t235732 = add(get(self, NM(122), SITE(150622)), Value(step4_95211)); set(self, NM(3587), t235732, SITE(150623)); t235732; });
if (({ Value t235733 = get(n3_95208, NM(3588), SITE(150624)); less(t235733, Value((2.0 + (5.0 * num(get(self, NM(3576), SITE(150625)))))), 1); })) {
return undefined;
}
if (((((less(W8_95209, Value(0.5), 3) && (({ Value t235734 = get(self, NM(122), SITE(150626)); (num(t235734) - num(get(n3_95208, NM(3589), SITE(150627)))); }) > 55.0)) && !truthy(get(get(n3_95208, NM(2341), SITE(150628)), NM(948), SITE(150629)))) && (({ Value t235735 = get(self, NM(336), SITE(150630)); (num(t235735) - num(get(get(self, NM(2757), SITE(150631)), NM(3586), SITE(150632)))); }) > 3.0)) && less(S37_95210, Value(1.0), 1))) {
{
(void)({ const double t235736 = 1.0; set(get(n3_95208, NM(2341), SITE(150633)), NM(948), Value(t235736), SITE(150634)); t235736; });
(void)({ Value t235738 = get(self, NM(2757), SITE(150636)); ({ const Value t235737 = get(self, NM(336), SITE(150635)); set(t235738, NM(3586), t235737, SITE(150637)); t235737; }); });
({ const Value t235739 = n3_95208; const Value t235741 = get(t235739, NM(3588), SITE(150638)); const double t235742 = (num(t235741) + 1.0); set(t235739, NM(3588), Value(t235742), SITE(150639)); t235742; });
return ({ const Value t235743 = self; ({ const Value t235744[] = {Value(0.0), TX(13984), made(SHAPE(2264), {Value(0.3)})}; invoke(t235743, NM(890), SITE(150640), t235744, uint32_t(3)); }); });
}
}
Value bag2_95212 = listed({TX(13976), TX(13976), TX(731), TX(731), TX(13991), TX(944), TX(513), TX(974)});
if (less(W8_95209, Value(0.3), 1)) {
(void)({ const Value t235745 = bag2_95212; ({ const Value t235746[] = {TX(1220), TX(13973), TX(791)}; invoke(t235745, NM(2), SITE(150641), t235746, uint32_t(3)); }); });
}
if (less(W8_95209, Value(0.6), 1)) {
(void)({ const Value t235747 = bag2_95212; ({ const Value t235748[] = {TX(315), TX(13986), TX(1220)}; invoke(t235747, NM(2), SITE(150642), t235748, uint32_t(3)); }); });
}
({ const Value t235749 = n3_95208; const Value t235751 = get(t235749, NM(3588), SITE(150643)); const double t235752 = (num(t235751) + 1.0); set(t235749, NM(3588), Value(t235752), SITE(150644)); t235752; });
(void)({ const Value t235753 = self; ({ const Value t235754[] = {Value(0.0), element(bag2_95212, double(i32(({ Value t235756 = ({ const Value t235755 = self; invoke(t235755, NM(1269), SITE(150645), nullptr, uint32_t(0)); }); (num(t235756) * num(lengthOf(bag2_95212, SITE(150646)))); })) | i32(0.0))), made(SHAPE(2274), {Value(0.0), Value(true)})}; invoke(t235753, NM(890), SITE(150647), t235754, uint32_t(3)); }); });
return undefined;
}
// function 143610
Value w16406(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value b_95421 = c[0]; 
(void)({ const Value t236526 = b_95421; set(self, NM(571), t236526, SITE(151405)); t236526; });
(void)({ const bool t236527 = false; set(self, NM(3209), Value(t236527), SITE(151406)); t236527; });
return undefined;
}
// function 143706
Value w16461(const Call& c) { (void)c;     Value e_95491 = c[0]; 
return Value((({ double t236948 = ({ Value t236945 = ({ Value t236942 = ({ const Value t236938 = e_95491; ({ const Value t236939[] = {TX(52)}; invoke(t236938, NM(53), SITE(151615), t236939, uint32_t(1)); }); }); add(t236942, Value((0.4 * num(({ const Value t236940 = e_95491; ({ const Value t236941[] = {Value(600.0)}; invoke(t236940, NM(197), SITE(151616), t236941, uint32_t(1)); }); }))))); }); (num(t236945) * num(({ const Value t236943 = e_95491; ({ const Value t236944[] = {Value((-1.0)), Value(4.0)}; invoke(t236943, NM(377), SITE(151617), t236944, uint32_t(2)); }); }))); }); (t236948 * num(add(Value(0.35), ({ const Value t236946 = e_95491; ({ const Value t236947[] = {Value(45.0), Value(215.0)}; invoke(t236946, NM(395), SITE(151618), t236947, uint32_t(2)); }); })))); }) * 0.8));
}
// function 143719
Value w16472(const Call& c) { (void)c;     Value e_95502 = c[0]; 
return Value((({ Value t237025 = ({ const Value t237021 = e_95502; ({ const Value t237022[] = {TX(2047), TX(52), TX(14017)}; invoke(t237021, NM(53), SITE(151656), t237022, uint32_t(3)); }); }); (num(t237025) * num(({ const Value t237023 = e_95502; ({ const Value t237024[] = {Value(0.0), Value(5.0)}; invoke(t237023, NM(377), SITE(151657), t237024, uint32_t(2)); }); }))); }) * 0.8));
}
// function 143791
Value w16538(const Call& c) { Globals& G = *now_; (void)c;     Value e_95568 = c[0]; 
return Value(({ double t237449 = (({ double t237448 = (truthy(({ const Value t237446 = ({ const Value t237443 = e_95568; ({ const Value t237444[] = {TX(1854)}; invoke(t237443, NM(53), SITE(151857), t237444, uint32_t(1)); }); }); truthy(t237446) ? t237446 : ({ const Value t237445[] = {e_95568, TX(1907), TX(1908), TX(14003), TX(14004)}; call(G.at12_4388, undefined, t237445, uint32_t(5)); }); })) ? 1.0 : 0.0); (t237448 * num(({ const Value t237447[] = {e_95568, Value(1.8), Value(4.0)}; call(G.airy_4393, undefined, t237447, uint32_t(3)); }))); }) * 0.7); (t237449 * double(less(get(e_95568, NM(182), SITE(151858)), Value(2000.0), 0))); }));
}
// function 143800
Value w16547(const Call& c) { Globals& G = *now_; (void)c;     Value e_95577 = c[0]; 
return Value(({ double t237526 = ({ Value t237522 = get(e_95577, NM(1619), SITE(151886)); (num(t237522) * (1.0 - num(({ const Value t237521[] = {get(e_95577, NM(104), SITE(151887)), Value((-7.0)), Value((-3.0))}; call(G.up3_4386, undefined, t237521, uint32_t(3)); })))); }); (t237526 * num(({ Value t237525 = ({ Value t237524 = ({ double t237523 = (0.4 * num(get(e_95577, NM(263), SITE(151888)))); add(Value(t237523), get(e_95577, NM(3662), SITE(151889))); }); add(t237524, get(e_95577, NM(326), SITE(151890))); }); add(t237525, get(e_95577, NM(3661), SITE(151891))); }))); }));
}
// function 143804
Value w16550(const Call& c) { Globals& G = *now_; (void)c;     Value e_95580 = c[0]; 
return Value((({ Value t237553 = ({ Value t237551 = ({ const Value t237545[] = {e_95580, TX(156), TX(117), TX(118), TX(166), TX(38), TX(14013), TX(1906), TX(14019), TX(2055), TX(14027), TX(14035), TX(1911), TX(314), TX(2085), TX(14047)}; call(G.at12_4388, undefined, t237545, uint32_t(16)); }); add(t237551, ({ const Value t237550 = ({ const Value t237546 = e_95580; ({ const Value t237547[] = {TX(14048), Value(1600.0)}; invoke(t237546, NM(2192), SITE(151898), t237547, uint32_t(2)); }); }); truthy(t237550) ? t237550 : ({ const Value t237548 = e_95580; ({ const Value t237549[] = {TX(7591), Value(1200.0)}; invoke(t237548, NM(2192), SITE(151899), t237549, uint32_t(2)); }); }); })); }); (num(t237553) * num(({ const Value t237552[] = {e_95580}; call(G.work_4391, undefined, t237552, uint32_t(1)); }))); }) * 0.7));
}
// function 143891
Value w16626(const Call& c) { (void)c;     Value e_95659 = c[0]; 
return Value(1.0);
}
// function 143968
Value w16654(const Call& c) { (void)c;     Value e_95692 = c[0]; 
return Value(({ Value t238145 = ({ const Value t238141 = e_95692; ({ const Value t238142[] = {TX(155)}; invoke(t238141, NM(53), SITE(152170), t238142, uint32_t(1)); }); }); (num(t238145) * num(add(({ const Value t238143 = e_95692; ({ const Value t238144[] = {Value((-8.0)), Value(0.0)}; invoke(t238143, NM(377), SITE(152171), t238144, uint32_t(2)); }); }), Value(0.25)))); }));
}
// sense 144136
Value w16786(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_95827 = c[0]; 
const Value t239076 = o_95827; needObject(t239076); Value land_95828 = get(t239076, NM(78), SITE(152717)); Value t239077 = get(t239076, NM(490), SITE(152718)); if (t239077.undef()) t239077 = Value(object()); Value a2_95829 = t239077; Value t239078 = get(t239076, NM(102), SITE(152719)); if (t239078.undef()) t239078 = Value(12.0); Value hour_95830 = t239078; Value t239079 = get(t239076, NM(263), SITE(152720)); if (t239079.undef()) t239079 = Value(160.0); Value day17_95831 = t239079; Value t239080 = get(t239076, NM(395), SITE(152721)); if (t239080.undef()) t239080 = Value(2026.0); Value year_95832 = t239080; Value region2_95833 = (truthy(({ const Value t239085 = get(a2_95829, NM(376), SITE(152723)); !truthy(t239085) ? t239085 : Value(({ Value t239084 = ({ Value t239082; t239082 = ({ const Value t239083 = element(G.TAG_4410, land_95828); if (t239083.none()) goto L239081; element(t239083, get(a2_95829, NM(376), SITE(152724))); }); L239081: t239082; }); !equal(t239084, ({ 0.0; undefined; })); })); })) ? get(a2_95829, NM(376), SITE(152722)) : element(G.HOME5_4411, land_95828)); Value h4_95834 = ({ const Value t239086 = get(a2_95829, NM(40), SITE(152725)); !t239086.none() ? t239086 : Value(300.0); }); Value tags_95835 = ({ const Value t239087[] = {({ const Value t239092 = ({ const Value t239091 = ({ Value t239089; t239089 = ({ const Value t239090 = element(G.TAG_4410, land_95828); if (t239090.none()) goto L239088; element(t239090, region2_95833); }); L239088: t239089; }); truthy(t239091) ? t239091 : TX(2); }); ({ const Value t239093[] = {TX(197)}; invoke(t239092, NM(20), SITE(152726), t239093, uint32_t(1)); }); })}; construct(global(NM(454), SITE(152727)), t239087, uint32_t(1)); });
if ((equal(land_95828, TX(42)) || (equal(region2_95833, TX(175)) && equal(land_95828, TX(35))))) {
{
if (less(h4_95834, Value(1950.0), 1)) {
(void)({ const Value t239094 = tags_95835; ({ const Value t239095[] = {TX(1854)}; invoke(t239094, NM(496), SITE(152728), t239095, uint32_t(1)); }); });
}
if (less(h4_95834, Value(1300.0), 0)) {
(void)({ const Value t239096 = tags_95835; ({ const Value t239097[] = {TX(14006)}; invoke(t239096, NM(496), SITE(152729), t239097, uint32_t(1)); }); });
}
if (less(h4_95834, Value(2300.0), 1)) {
(void)({ const Value t239098 = tags_95835; ({ const Value t239099[] = {TX(1799)}; invoke(t239098, NM(496), SITE(152730), t239099, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t239102 = get(a2_95829, NM(99), SITE(152731)); !truthy(t239102) ? t239102 : Value(!truthy(({ const Value t239100 = tags_95835; ({ const Value t239101[] = {TX(52)}; invoke(t239100, NM(57), SITE(152732), t239101, uint32_t(1)); }); }))); }))) {
(void)({ const Value t239103 = tags_95835; ({ const Value t239104[] = {TX(52)}; invoke(t239103, NM(232), SITE(152733), t239104, uint32_t(1)); }); });
}
double doy_95836 = (Jmod((Jmod((num(add(day17_95831, Value(std::floor((num(hour_95830) / 24.0))))) - 1.0), 365.0) + 365.0), 365.0) + 1.0); double hr_95837 = Jmod((Jmod(num(hour_95830), 24.0) + 24.0), 24.0); Value sun_95838 = ({ const Value t239111 = get(o_95827, NM(262), SITE(152734)); !t239111.none() ? t239111 : Value((truthy(({ Value t239109; t239109 = ({ const Value t239110 = get(o_95827, NM(119), SITE(152740)); if (t239110.none()) goto L239108; get(t239110, NM(321), SITE(152741)); }); L239108: t239109; })) ? ({ Value t239107 = get(get(({ const Value t239105 = get(o_95827, NM(119), SITE(152735)); ({ const Value t239106[] = {hour_95830}; invoke(t239105, NM(321), SITE(152736), t239106, uint32_t(1)); }); }), NM(262), SITE(152737)), NM(324), SITE(152738)); (num(t239107) * G.DEG2_4409); }) : (less(get(o_95827, NM(203), SITE(152739)), Value(0.55), 1) ? (-20.0) : 35.0))); }); bool am_95839 = (truthy(get(o_95827, NM(282), SITE(152742))) ? (hr_95837 < 12.5) : (hr_95837 < 12.8)); Value rain2_95840 = ({ const Value t239112[] = {((({ Value t239116 = get(a2_95829, NM(491), SITE(152746)); !equal(t239116, ({ 0.0; undefined; })); }) && !truthy(get(a2_95829, NM(453), SITE(152747)))) ? ({ const Value t239113 = get(a2_95829, NM(103), SITE(152743)); !t239113.none() ? t239113 : Value(0.0); }) : ({ const Value t239115 = ({ const Value t239114 = get(a2_95829, NM(103), SITE(152744)); !t239114.none() ? t239114 : get(o_95827, NM(103), SITE(152745)); }); !t239115.none() ? t239115 : Value(0.0); }))}; call(G.lim4_4407, undefined, t239112, uint32_t(1)); });
if (less(rain2_95840, Value(0.08), 1)) {
{
(void)({ const Value t239117 = get(self, NM(122), SITE(152748)); set(self, NM(3667), t239117, SITE(152749)); t239117; });
(void)({ const bool t239118 = true; set(self, NM(3668), Value(t239118), SITE(152750)); t239118; });
}
}
Value S37_95841 = self; Value dayly_95842 = ({ const Value t239119[] = {sun_95838, Value((-3.0)), Value(6.0)}; call(G.up4_4408, undefined, t239119, uint32_t(3)); }); Value E2_95843 = made(SHAPE(2286), {land_95828, region2_95833, tags_95835, Value(doy_95836), Value(hr_95837), sun_95838, Value((am_95839 ? 1.0 : 0.0)), Value((less(sun_95838, Value(38.0), 1) || (((hr_95837 > 11.0) && (hr_95837 < 15.5)) && less(sun_95838, Value(12.0), 1)))), h4_95834, ({ const Value t239121 = ({ const Value t239120 = get(a2_95829, NM(104), SITE(152751)); !t239120.none() ? t239120 : get(o_95827, NM(104), SITE(152752)); }); !t239121.none() ? t239121 : Value(15.0); }), (less(get(a2_95829, NM(889), SITE(152753)), Value(0.5), 1) ? Value(0.0) : rain2_95840), (less(get(a2_95829, NM(889), SITE(152754)), Value(0.5), 1) ? rain2_95840 : Value(0.0)), ({ const Value t239126 = ({ const Value t239124 = ({ const Value t239122 = get(self, NM(3668), SITE(152755)); !truthy(t239122) ? t239122 : Value(less(rain2_95840, Value(0.06), 0)); }); !truthy(t239124) ? t239124 : Value((({ Value t239123 = get(self, NM(122), SITE(152756)); (num(t239123) - num(get(self, NM(3667), SITE(152757)))); }) < 600.0)); }); !truthy(t239126) ? t239126 : Value((({ Value t239125 = get(self, NM(122), SITE(152758)); (num(t239125) - num(get(self, NM(3667), SITE(152759)))); }) > 4.0)); }), ({ const Value t239127[] = {({ const Value t239128 = get(a2_95829, NM(847), SITE(152760)); !t239128.none() ? t239128 : Value(0.0); })}; call(G.lim4_4407, undefined, t239127, uint32_t(1)); }), ({ const Value t239129 = get(a2_95829, NM(319), SITE(152761)); !t239129.none() ? t239129 : Value(3.0); }), ({ const Value t239130[] = {({ const Value t239131 = get(a2_95829, NM(1181), SITE(152762)); !t239131.none() ? t239131 : Value(0.0); })}; call(G.lim4_4407, undefined, t239130, uint32_t(1)); }), ({ const Value t239132[] = {({ const Value t239133 = get(a2_95829, NM(189), SITE(152763)); !t239133.none() ? t239133 : Value(0.0); })}; call(G.lim4_4407, undefined, t239132, uint32_t(1)); }), ({ const Value t239134 = get(a2_95829, NM(1147), SITE(152764)); !t239134.none() ? t239134 : Value(0.0); }), Value((!!truthy(get(a2_95829, NM(453), SITE(152765))) && !(equal(land_95828, TX(1577)) && !equal(({ Value t239136; t239136 = ({ const Value t239138 = ({ const Value t239137 = get(o_95827, NM(119), SITE(152766)); if (t239137.none()) goto L239135; get(t239137, NM(78), SITE(152767)); }); if (t239138.none()) goto L239135; const Value t239139 = get(t239138, NM(1866), SITE(152768)); if (t239139.none()) goto L239135; ({ const Value t239140[] = {get(o_95827, NM(119), SITE(152769)), get(self, NM(1754), SITE(152770))}; call(t239139, t239138, t239140, uint32_t(2)); }); }); L239135: t239136; }), TX(655))))), (equal(land_95828, TX(1577)) ? ({ const Value t239147 = ({ Value t239142; t239142 = ({ const Value t239144 = ({ const Value t239143 = get(o_95827, NM(119), SITE(152771)); if (t239143.none()) goto L239141; get(t239143, NM(78), SITE(152772)); }); if (t239144.none()) goto L239141; const Value t239145 = get(t239144, NM(1866), SITE(152773)); if (t239145.none()) goto L239141; ({ const Value t239146[] = {get(o_95827, NM(119), SITE(152774)), get(self, NM(1754), SITE(152775))}; call(t239145, t239144, t239146, uint32_t(2)); }); }); L239141: t239142; }); truthy(t239147) ? t239147 : TX(2); }) : TX(2)), dayly_95842, ({ const Value t239148[] = {Value((-num(sun_95838))), Value(5.0), Value(11.0)}; call(G.up4_4408, undefined, t239148, uint32_t(3)); }), Value((am_95839 ? 0.0 : ({ Value t239151 = ({ const Value t239149[] = {sun_95838, Value((-10.0)), Value((-3.0))}; call(G.up4_4408, undefined, t239149, uint32_t(3)); }); (num(t239151) * (1.0 - num(({ const Value t239150[] = {sun_95838, Value(5.0), Value(12.0)}; call(G.up4_4408, undefined, t239150, uint32_t(3)); })))); }))), Value((am_95839 ? ({ Value t239154 = ({ const Value t239152[] = {sun_95838, Value((-11.0)), Value((-4.0))}; call(G.up4_4408, undefined, t239152, uint32_t(3)); }); (num(t239154) * (1.0 - num(({ const Value t239153[] = {sun_95838, Value(8.0), Value(18.0)}; call(G.up4_4408, undefined, t239153, uint32_t(3)); })))); }) : 0.0)), ({ const Value t239158 = ({ const Value t239155[] = {({ const Value t239156 = global(NM(511), SITE(152776)); ({ const Value t239157[] = {year_95832, Value(0.0), Value(doy_95836)}; invoke(t239156, NM(512), SITE(152777), t239157, uint32_t(3)); }); })}; construct(global(NM(511), SITE(152778)), t239155, uint32_t(1)); }); invoke(t239158, NM(3673), SITE(152779), nullptr, uint32_t(0)); }), Value(function(w16787, "sees", 2, {S37_95841}, 2)), Value(equal(({ const Value t239162 = ({ const Value t239159[] = {({ const Value t239160 = global(NM(511), SITE(152780)); ({ const Value t239161[] = {year_95832, Value(0.0), Value(doy_95836)}; invoke(t239160, NM(512), SITE(152781), t239161, uint32_t(3)); }); })}; construct(global(NM(511), SITE(152782)), t239159, uint32_t(1)); }); invoke(t239162, NM(3673), SITE(152783), nullptr, uint32_t(0)); }), Value(0.0))), ({ const Value t239163 = S37_95841; ({ const Value t239164[] = {TX(181), Value(900.0)}; invoke(t239163, NM(3674), SITE(152784), t239164, uint32_t(2)); }); }), Value(function(w16788, "at", 0, {tags_95835}, 2)), Value(function(w16790, "sun_", 2, {sun_95838}, 2)), Value(function(w16791, "year", 2, {Value(doy_95836)}, 2)), Value(function(w16792, "near", 1, {S37_95841}, 2)), Value(function(w16793, "wave", 1, {S37_95841}, 2))});
(void)({ const double t239172 = (truthy(({ const Value t239170 = E2_95843; ({ const Value t239171[] = {TX(2410), TX(1743)}; invoke(t239170, NM(53), SITE(152787), t239171, uint32_t(2)); }); })) ? 1.0 : (truthy(({ const Value t239169 = ({ const Value t239165 = E2_95843; ({ const Value t239166[] = {TX(191), TX(1746)}; invoke(t239165, NM(53), SITE(152785), t239166, uint32_t(2)); }); }); !truthy(t239169) ? t239169 : Value(!truthy(({ const Value t239167 = E2_95843; ({ const Value t239168[] = {TX(52)}; invoke(t239167, NM(53), SITE(152786), t239168, uint32_t(1)); }); }))); })) ? 0.5 : 0.0)); set(E2_95843, NM(540), Value(t239172), SITE(152788)); t239172; });
(void)({ const bool t239173 = less(get(E2_95843, NM(847), SITE(152789)), Value(0.5), 1); set(E2_95843, NM(3675), Value(t239173), SITE(152790)); t239173; });
(void)({ const Value t239196 = (truthy(({ const Value t239194 = tags_95835; ({ const Value t239195[] = {TX(2972)}; invoke(t239194, NM(57), SITE(152799), t239195, uint32_t(1)); }); })) ? TX(2972) : (truthy(({ const Value t239192 = tags_95835; ({ const Value t239193[] = {TX(316)}; invoke(t239192, NM(57), SITE(152798), t239193, uint32_t(1)); }); })) ? TX(316) : (truthy(({ const Value t239190 = tags_95835; ({ const Value t239191[] = {TX(52)}; invoke(t239190, NM(57), SITE(152797), t239191, uint32_t(1)); }); })) ? TX(52) : (truthy(({ const bool t239189 = (equal(land_95828, TX(42)) || (equal(region2_95833, TX(175)) && equal(land_95828, TX(35)))); t239189 ? Value(t239189) : ({ const Value t239187 = tags_95835; ({ const Value t239188[] = {TX(14000)}; invoke(t239187, NM(57), SITE(152796), t239188, uint32_t(1)); }); }); })) ? TX(14013) : (truthy(({ const Value t239185 = tags_95835; ({ const Value t239186[] = {TX(1761)}; invoke(t239185, NM(57), SITE(152795), t239186, uint32_t(1)); }); })) ? TX(1761) : (truthy(({ const Value t239184 = ({ const Value t239181 = ({ const Value t239178 = ({ const Value t239174 = tags_95835; ({ const Value t239175[] = {TX(1854)}; invoke(t239174, NM(57), SITE(152791), t239175, uint32_t(1)); }); }); !truthy(t239178) ? t239178 : Value(!truthy(({ const Value t239176 = tags_95835; ({ const Value t239177[] = {TX(205)}; invoke(t239176, NM(57), SITE(152792), t239177, uint32_t(1)); }); }))); }); truthy(t239181) ? t239181 : ({ const Value t239179 = tags_95835; ({ const Value t239180[] = {TX(8153)}; invoke(t239179, NM(57), SITE(152793), t239180, uint32_t(1)); }); }); }); truthy(t239184) ? t239184 : ({ const Value t239182 = tags_95835; ({ const Value t239183[] = {TX(2047)}; invoke(t239182, NM(57), SITE(152794), t239183, uint32_t(1)); }); }); })) ? TX(1854) : TX(205))))))); set(E2_95843, NM(3676), t239196, SITE(152800)); t239196; });
return E2_95843;
}
// home 144195
Value w16796(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_95861 = c[0]; 
return ({ const Value t239216 = get(self, NM(86), SITE(152812)); ({ const Value t239217[] = {Value(function(w16797, "", 1, {r_95861, self}, 2))}; invoke(t239216, NM(355), SITE(152813), t239217, uint32_t(1)); }); });
}
// function 144540
Value w16843(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value i_96056 = c[0]; 
return Value((equal(get(i_96056, NM(85), SITE(153481)), TX(2388)) && (({ double t239909 = ({ Value t239908 = get(i_96056, NM(77), SITE(153482)); (num(t239908) - num(get(self, NM(1754), SITE(153483)))); }); Jhypot(t239909, num(get(i_96056, NM(108), SITE(153484)))); }) < 1500.0)));
}
// function 144905
Value w16880(const Call& c) { (void)c;     Value v_96206 = c[0]; 
return Value((less(get(v_96206, NM(56), SITE(154039)), Value(10.0), 3) && less(get(v_96206, NM(56), SITE(154040)), Value(13.0), 2)));
}
// takes 144910
Value w16881(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_96208 = c[0]; 
Value L3_96209 = ({ const Value t240498 = get(self, NM(3708), SITE(154041)); ({ const Value t240499[] = {name_96208}; invoke(t240498, NM(176), SITE(154042), t240499, uint32_t(1)); }); });
if (!truthy(L3_96209)) {
(void)({ const Value t240500 = get(self, NM(3708), SITE(154043)); ({ const Value t240501[] = {name_96208, (L3_96209 = ({ const Value t240504 = ({ const Value t240502 = global(NM(50), SITE(154044)); ({ const Value t240503[] = {get(self, NM(3575), SITE(154045))}; invoke(t240502, NM(442), SITE(154046), t240503, uint32_t(1)); }); }); ({ const Value t240505[] = {Value(function(w16882, "", 1, {name_96208, self}, 2))}; invoke(t240504, NM(52), SITE(154047), t240505, uint32_t(1)); }); }))}; invoke(t240500, NM(179), SITE(154048), t240501, uint32_t(2)); }); });
}
return L3_96209;
}
// sound 145474
static Sleeper g16946(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value v_96427 = c[0]; 
if (!truthy(({ const Value t241356 = self; invoke(t241356, NM(790), SITE(154918), nullptr, uint32_t(0)); }))) {
co_return undefined;
}
(void)({ const Value t241357 = self; invoke(t241357, NM(3447), SITE(154919), nullptr, uint32_t(0)); });
Value c2_96428 = get(self, NM(1991), SITE(154920)); Value p_96429 = get(v_96427, NM(221), SITE(154921)); Value t0_96430 = get(self, NM(122), SITE(154922)); Value buf2_96431 = (co_await Wait{({ const Value t241358 = self; ({ const Value t241359[] = {get(v_96427, NM(135), SITE(154923))}; invoke(t241358, NM(3645), SITE(154924), t241359, uint32_t(1)); }); })});
if (truthy(({ const Value t241363 = ({ const Value t241361 = ({ const bool t241360 = (!truthy(buf2_96431) || !equal(c2_96428, get(self, NM(1991), SITE(154925)))); t241360 ? Value(t241360) : get(v_96427, NM(2131), SITE(154926)); }); truthy(t241361) ? t241361 : Value(((num(get(self, NM(122), SITE(154927))) - num(t0_96430)) > 0.8)); }); truthy(t241363) ? t241363 : Value(!truthy(({ const Value t241362 = self; invoke(t241362, NM(790), SITE(154928), nullptr, uint32_t(0)); }))); }))) {
co_return undefined;
}
Value s2_96432 = ({ const Value t241364 = c2_96428; invoke(t241364, NM(3646), SITE(154929), nullptr, uint32_t(0)); }); Value f3_96433 = ({ const Value t241365 = c2_96428; invoke(t241365, NM(3642), SITE(154930), nullptr, uint32_t(0)); }); Value g_96434 = ({ const Value t241366 = c2_96428; invoke(t241366, NM(3641), SITE(154931), nullptr, uint32_t(0)); }); Value a2_96435 = add(get(c2_96428, NM(3623), SITE(154932)), Value(0.005));
(void)({ const Value t241367 = buf2_96431; set(s2_96432, NM(1661), t241367, SITE(154933)); t241367; });
(void)({ const Value t241368 = TX(13996); set(f3_96433, NM(89), t241368, SITE(154934)); t241368; });
(void)({ const Value t241369 = s2_96432; ({ const Value t241370[] = {f3_96433}; invoke(t241369, NM(3633), SITE(154935), t241370, uint32_t(1)); }); });
(void)({ const Value t241371 = s2_96432; set(v_96427, NM(845), t241371, SITE(154936)); t241371; });
(void)({ const Value t241372 = g_96434; set(v_96427, NM(627), t241372, SITE(154937)); t241372; });
Value last4_96436 = f3_96433; Box* extra2_96437 = box(Value(array()));
if (truthy(get(p_96429, NM(53), SITE(154938)))) {
{
Value w_96438 = ({ const Value t241373 = self; ({ const Value t241374[] = {v_96427}; invoke(t241373, NM(3739), SITE(154939), t241374, uint32_t(1)); }); }); Value f22_96439 = ({ const Value t241375 = c2_96428; invoke(t241375, NM(3642), SITE(154940), nullptr, uint32_t(0)); }); Value n3_96440 = ({ Value t241377; t241377 = ({ const Value t241378 = c2_96428; const Value t241379 = get(t241378, NM(3651), SITE(154941)); if (t241379.none()) goto L241376; call(t241379, t241378, nullptr, uint32_t(0)); }); L241376: t241377; }); Value e_96441 = ({ const Value t241380 = c2_96428; invoke(t241380, NM(3641), SITE(154942), nullptr, uint32_t(0)); }); Value i_96442 = ({ const Value t241381 = get(p_96429, NM(467), SITE(154943)); truthy(t241381) ? t241381 : Value(0.004); }); Value gr_96443 = ({ const Value t241382 = c2_96428; invoke(t241382, NM(3642), SITE(154944), nullptr, uint32_t(0)); });
(void)({ const Value t241383 = TX(13996); set(f22_96439, NM(89), t241383, SITE(154945)); t241383; });
(void)({ const Value t241384 = TX(14116); set(gr_96443, NM(89), t241384, SITE(154946)); t241384; });
(void)({ Value t241389 = get(gr_96443, NM(3643), SITE(154950)); ({ const double t241388 = (truthy(({ Value t241386; t241386 = ({ const Value t241387 = get(get(self, NM(3709), SITE(154947)), NM(216), SITE(154948)); if (t241387.none()) goto L241385; get(t241387, NM(3675), SITE(154949)); }); L241385: t241386; })) ? 260.0 : 420.0); set(t241389, NM(495), Value(t241388), SITE(154951)); t241388; }); });
(void)({ const double t241390 = 0.8; set(get(gr_96443, NM(1154), SITE(154952)), NM(495), Value(t241390), SITE(154953)); t241390; });
(void)({ Value t241392 = get(gr_96443, NM(627), SITE(154955)); ({ const Value t241391 = get(w_96438, NM(3736), SITE(154954)); set(t241392, NM(495), t241391, SITE(154956)); t241391; }); });
(void)({ Value t241395 = get(f3_96433, NM(1154), SITE(154959)); ({ const double t241394 = ({ const double t241393 = (-6.02); set(get(f22_96439, NM(1154), SITE(154957)), NM(495), Value(t241393), SITE(154958)); t241393; }); set(t241395, NM(495), Value(t241394), SITE(154960)); t241394; }); });
(void)({ Value t241399 = get(f3_96433, NM(3643), SITE(154964)); ({ const Value t241398 = ({ Value t241397 = get(f22_96439, NM(3643), SITE(154962)); ({ const Value t241396 = get(w_96438, NM(181), SITE(154961)); set(t241397, NM(495), t241396, SITE(154963)); t241396; }); }); set(t241399, NM(495), t241398, SITE(154965)); t241398; }); });
(void)({ const Value t241400 = f3_96433; ({ const Value t241401[] = {f22_96439}; invoke(t241400, NM(3633), SITE(154966), t241401, uint32_t(1)); }); });
(void)({ const Value t241402 = f22_96439; ({ const Value t241403[] = {gr_96443}; invoke(t241402, NM(3633), SITE(154967), t241403, uint32_t(1)); }); });
(void)({ const Value t241404 = gr_96443; ({ const Value t241405[] = {g_96434}; invoke(t241404, NM(3633), SITE(154968), t241405, uint32_t(1)); }); });
(void)({ Value t241407 = get(s2_96432, NM(3647), SITE(154970)); ({ const Value t241406 = get(w_96438, NM(1589), SITE(154969)); set(t241407, NM(495), t241406, SITE(154971)); t241406; }); });
(void)({ const Value t241408 = get(g_96434, NM(627), SITE(154972)); ({ const Value t241409[] = {Value(0.0), a2_96435}; invoke(t241408, NM(3648), SITE(154973), t241409, uint32_t(2)); }); });
(void)({ const Value t241410 = get(g_96434, NM(627), SITE(154974)); ({ const Value t241411[] = {({ const Value t241412[] = {get(w_96438, NM(903), SITE(154975))}; call(G.db2_4421, undefined, t241412, uint32_t(1)); }), add(a2_96435, i_96442)}; invoke(t241410, NM(3649), SITE(154976), t241411, uint32_t(2)); }); });
if (truthy(get(p_96429, NM(467), SITE(154977)))) {
{
Value end_96444 = add(a2_96435, Value(({ Value t241413 = get(buf2_96431, NM(3650), SITE(154978)); (num(t241413) / num(get(w_96438, NM(1589), SITE(154979)))); })));
(void)({ const Value t241414 = get(g_96434, NM(627), SITE(154980)); ({ const Value t241415[] = {Value(0.0), Value((num(end_96444) - num(i_96442))), Value((num(i_96442) / 3.0))}; invoke(t241414, NM(3625), SITE(154981), t241415, uint32_t(3)); }); });
(void)({ const double t241416 = (num(end_96444) - num(i_96442)); set(v_96427, NM(3740), Value(t241416), SITE(154982)); t241416; });
}
}
if (truthy(n3_96440)) {
(void)({ Value t241418 = get(n3_96440, NM(741), SITE(154984)); ({ const Value t241417 = get(w_96438, NM(741), SITE(154983)); set(t241418, NM(495), t241417, SITE(154985)); t241417; }); });
}
(void)({ Value t241421 = get(e_96441, NM(627), SITE(154987)); ({ const Value t241420 = ({ const Value t241419[] = {get(w_96438, NM(488), SITE(154986))}; call(G.db2_4421, undefined, t241419, uint32_t(1)); }); set(t241421, NM(495), t241420, SITE(154988)); t241420; }); });
if (truthy(n3_96440)) {
(void)({ const Value t241422 = g_96434; ({ const Value t241423[] = {n3_96440}; invoke(t241422, NM(3633), SITE(154989), t241423, uint32_t(1)); }); });
}
(void)({ const Value t241425 = ({ const Value t241424 = n3_96440; truthy(t241424) ? t241424 : g_96434; }); ({ const Value t241426[] = {get(self, NM(2151), SITE(154990))}; invoke(t241425, NM(3633), SITE(154991), t241426, uint32_t(1)); }); });
(void)({ const Value t241427 = g_96434; ({ const Value t241428[] = {e_96441}; invoke(t241427, NM(3633), SITE(154992), t241428, uint32_t(1)); }); });
(void)({ const Value t241429 = e_96441; ({ const Value t241430[] = {({ const Value t241431 = self; invoke(t241431, NM(1583), SITE(154993), nullptr, uint32_t(0)); })}; invoke(t241429, NM(3633), SITE(154994), t241430, uint32_t(1)); }); });
(void)({ const Value t241432 = made(SHAPE(2341), {f3_96433, f22_96439, n3_96440, e_96441}); set(v_96427, NM(3742), t241432, SITE(154995)); t241432; });
(void)({ const Value t241433 = add(add(get(self, NM(122), SITE(154996)), i_96442), Value(0.05)); set(v_96427, NM(1878), t241433, SITE(154997)); t241433; });
(void)(extra2_96437->v = listed({f22_96439, gr_96443, n3_96440, e_96441}));
}
} else {
{
(void)({ Value t241435 = get(s2_96432, NM(3647), SITE(154999)); ({ const Value t241434 = get(p_96429, NM(1589), SITE(154998)); set(t241435, NM(495), t241434, SITE(155000)); t241434; }); });
if (truthy(get(p_96429, NM(438), SITE(155001)))) {
{
(void)({ const Value t241436 = get(s2_96432, NM(3647), SITE(155002)); ({ const Value t241437[] = {Value((num(get(p_96429, NM(1589), SITE(155003))) * 1.12)), a2_96435}; invoke(t241436, NM(3648), SITE(155004), t241437, uint32_t(2)); }); });
(void)({ const Value t241438 = get(s2_96432, NM(3647), SITE(155005)); ({ const Value t241439[] = {Value((num(get(p_96429, NM(1589), SITE(155006))) * 0.84)), add(a2_96435, Value((num(get(buf2_96431, NM(3650), SITE(155007))) * 0.8)))}; invoke(t241438, NM(3649), SITE(155008), t241439, uint32_t(2)); }); });
}
}
(void)({ Value t241442 = get(f3_96433, NM(3643), SITE(155015)); ({ const double t241441 = (truthy(get(self, NM(917), SITE(155014))) ? (truthy(({ const Value t241440 = get(p_96429, NM(2332), SITE(155009)); truthy(t241440) ? t241440 : Value(equal(get(p_96429, NM(135), SITE(155010)), TX(1130))); })) ? 2700.0 : 420.0) : (truthy(get(p_96429, NM(217), SITE(155013))) ? f4781(get(p_96429, NM(217), SITE(155011)), Value(15.0), Value(65.0)) : ((15000.0 * Jpow((1.0 - num(get(p_96429, NM(337), SITE(155012)))), 1.7)) + 900.0))); set(t241442, NM(495), Value(t241441), SITE(155016)); t241441; }); });
(void)({ const Value t241443 = get(g_96434, NM(627), SITE(155017)); ({ const Value t241444[] = {Value(0.0), a2_96435}; invoke(t241443, NM(3648), SITE(155018), t241444, uint32_t(2)); }); });
(void)({ const Value t241445 = get(g_96434, NM(627), SITE(155019)); ({ const Value t241446[] = {({ const Value t241447[] = {get(p_96429, NM(903), SITE(155020))}; call(G.db2_4421, undefined, t241447, uint32_t(1)); }), add(a2_96435, Value(0.004))}; invoke(t241445, NM(3649), SITE(155021), t241446, uint32_t(2)); }); });
(void)({ const Value t241448 = f3_96433; ({ const Value t241449[] = {g_96434}; invoke(t241448, NM(3633), SITE(155022), t241449, uint32_t(1)); }); });
Value end_96445 = g_96434;
if (truthy(({ const Value t241450 = get(c2_96428, NM(3651), SITE(155023)); !truthy(t241450) ? t241450 : Value((std::fabs(num(get(p_96429, NM(741), SITE(155024)))) > 0.04)); }))) {
{
(void)(end_96445 = ({ const Value t241451 = c2_96428; invoke(t241451, NM(3651), SITE(155025), nullptr, uint32_t(0)); }));
(void)({ Value t241453 = get(end_96445, NM(741), SITE(155027)); ({ const Value t241452 = get(p_96429, NM(741), SITE(155026)); set(t241453, NM(495), t241452, SITE(155028)); t241452; }); });
(void)({ const Value t241454 = g_96434; ({ const Value t241455[] = {end_96445}; invoke(t241454, NM(3633), SITE(155029), t241455, uint32_t(1)); }); });
(void)(extra2_96437->v = listed({end_96445}));
}
}
(void)({ const Value t241456 = end_96445; ({ const Value t241457[] = {get(self, NM(2151), SITE(155030))}; invoke(t241456, NM(3633), SITE(155031), t241457, uint32_t(1)); }); });
Value hall5_96446 = ({ const Value t241458 = regex(TX(14118), ""); ({ const Value t241459[] = {({ Value t241461; t241461 = ({ const Value t241462 = get(get(self, NM(3709), SITE(155032)), NM(216), SITE(155033)); if (t241462.none()) goto L241460; get(t241462, NM(3676), SITE(155034)); }); L241460: t241461; })}; invoke(t241458, NM(210), SITE(155035), t241459, uint32_t(1)); }); });
if (truthy(({ const Value t241464 = ({ const bool t241463 = less(get(p_96429, NM(217), SITE(155036)), Value(40.0), 1); t241463 ? Value(t241463) : hall5_96446; }); !truthy(t241464) ? t241464 : Value(!truthy(get(self, NM(917), SITE(155037)))); }))) {
{
Value e_96447 = ({ const Value t241465 = c2_96428; invoke(t241465, NM(3641), SITE(155038), nullptr, uint32_t(0)); });
(void)({ Value t241475 = get(e_96447, NM(627), SITE(155044)); ({ const Value t241474 = ({ const Value t241466[] = {({ Value t241473 = get(({ Value t241471 = G.ECHO_4412; element(t241471, ({ const Value t241470 = ({ Value t241468; t241468 = ({ const Value t241469 = get(get(self, NM(3709), SITE(155039)), NM(216), SITE(155040)); if (t241469.none()) goto L241467; get(t241469, NM(3676), SITE(155041)); }); L241467: t241468; }); truthy(t241470) ? t241470 : TX(205); })); }), NM(488), SITE(155042)); add(t241473, Value((7.0 * std::log10((({ double t241472 = (truthy(hall5_96446) ? 14.0 : 1.0); Jmax(t241472, num(get(p_96429, NM(217), SITE(155043)))); }) / 300.0))))); })}; call(G.db2_4421, undefined, t241466, uint32_t(1)); }); set(t241475, NM(495), t241474, SITE(155045)); t241474; }); });
(void)({ const Value t241476 = g_96434; ({ const Value t241477[] = {e_96447}; invoke(t241476, NM(3633), SITE(155046), t241477, uint32_t(1)); }); });
(void)({ const Value t241478 = e_96447; ({ const Value t241479[] = {({ const Value t241480 = self; invoke(t241480, NM(1583), SITE(155047), nullptr, uint32_t(0)); })}; invoke(t241478, NM(3633), SITE(155048), t241479, uint32_t(1)); }); });
(void)({ const Value t241481 = extra2_96437->v; ({ const Value t241482[] = {e_96447}; invoke(t241481, NM(2), SITE(155049), t241482, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t241483 = Value(function(w16947, "", 0, {s2_96432, f3_96433, g_96434, Value(reinterpret_cast<uint64_t>(extra2_96437), 0)}, 2)); set(s2_96432, NM(3653), t241483, SITE(155050)); t241483; });
(void)({ const Value t241484 = s2_96432; ({ const Value t241485[] = {a2_96435}; invoke(t241484, NM(932), SITE(155051), t241485, uint32_t(1)); }); });
co_return undefined;
}
Value w16946(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g16946(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 145660
Value w16956(const Call& c) { (void)c;   const Value g_96505 = c.fn->held_()[0]; const Value s2_96504 = c.fn->held_()[1];   
{ try {
(void)({ const Value t241641 = g_96505; invoke(t241641, NM(3560), SITE(155181), nullptr, uint32_t(0)); });
(void)({ const Value t241642 = s2_96504; invoke(t241642, NM(3560), SITE(155182), nullptr, uint32_t(0)); });
}
 catch (Thrown& t241640) { (void)t241640; 
} }
return undefined;
}
// lim6 145879
Value w16977(const Call& c) { (void)c;     Value v_96634 = c[0]; Value a2_96635 = c[1]; Value b_96636 = c[2]; 
return Value(Jmax(num(a2_96635), Jmin(num(b_96636), num(v_96634))));
}
// function 146228
Value w17029(const Call& c) { (void)c;   const Value file2_96776 = c.fn->held_()[0];  Value r_96782 = c[0]; 
if (!truthy(get(r_96782, NM(1215), SITE(155946)))) {
throw Thrown{({ Value t242503 = add(file2_96776, TX(197)); add(t242503, get(r_96782, NM(2635), SITE(155947))); })};
}
return ({ const Value t242504 = r_96782; invoke(t242504, NM(3628), SITE(155948), nullptr, uint32_t(0)); });
}
// function 146493
Value w17112(const Call& c) { (void)c;     Value x_97005 = c[0]; 
return Value(!equal(x_97005, ({ 0.0; undefined; })));
}
// plan 146827
Value w17143(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_97119 = c[0]; Value h4_97120 = c[1]; 
Value A3_97121 = ({ Value t243415 = G.ART_1313; element(t243415, get(self, NM(110), SITE(156780))); }); Value v_97122 = get(self, NM(167), SITE(156781)); Value len2_97123 = lengthOf(A3_97121, SITE(156782)); double k_97124 = ({ double t243418 = (num(w_97119) / num(({ Value t243416 = add(len2_97123, Value(G.LEFT2_4467)); add(t243416, Value(G.RIGHT2_4468)); }))); double t243419 = ({ double t243417 = (num(h4_97120) * 0.43); (t243417 / num(get(A3_97121, NM(40), SITE(156783)))); }); Jmin(Jmin(t243418, t243419), (num(h4_97120) * 0.3)); }); double g_97125 = Jround((num(h4_97120) - num(({ const Value t243420[] = {Value((0.96 * k_97124)), Value((num(h4_97120) * 0.15)), Value((num(h4_97120) * 0.27))}; call(G.clamp22_4463, undefined, t243420, uint32_t(3)); })))); double rest5_97126 = (num(w_97119) - (k_97124 * num(({ Value t243421 = add(len2_97123, Value(G.LEFT2_4467)); add(t243421, Value(G.RIGHT2_4468)); }))));
(void)({ const double t243422 = k_97124; set(v_97122, NM(135), Value(t243422), SITE(156784)); t243422; });
(void)({ const double t243423 = g_97125; set(v_97122, NM(8), Value(t243423), SITE(156785)); t243423; });
(void)({ const Value t243424 = w_97119; set(v_97122, NM(4), t243424, SITE(156786)); t243424; });
(void)({ const Value t243425 = h4_97120; set(v_97122, NM(182), t243425, SITE(156787)); t243425; });
(void)({ const double t243427 = ({ double t243426 = ((G.LEFT2_4467 * k_97124) + (rest5_97126 * 0.47)); (t243426 - (num(get(A3_97121, NM(534), SITE(156788))) * k_97124)); }); set(self, NM(1058), Value(t243427), SITE(156789)); t243427; });
(void)({ const double t243428 = (rest5_97126 / k_97124); set(self, NM(3766), Value(t243428), SITE(156790)); t243428; });
(void)({ const double t243429 = (g_97125 - (0.3 * k_97124)); set(self, NM(533), Value(t243429), SITE(156791)); t243429; });
(void)({ const double t243430 = (g_97125 - (0.2 * k_97124)); set(self, NM(88), Value(t243430), SITE(156792)); t243430; });
Value sw_97127 = ({ const Value t243431[] = {Value((num(w_97119) * 0.42)), Value(130.0), Value(290.0)}; call(G.clamp22_4463, undefined, t243431, uint32_t(3)); });
double y02_97128 = Jmax(15.0, (num(h4_97120) * 0.1)); Value sh3_97129 = ({ const Value t243432[] = {Value((((g_97125 - (num(get(A3_97121, NM(40), SITE(156793))) * k_97124)) - 7.0) - y02_97128)), Value(38.0), Value((num(sw_97127) * 0.46))}; call(G.clamp22_4463, undefined, t243432, uint32_t(3)); });
Value E2_97130 = ({ Value t243434; t243434 = ({ const Value t243435 = get(A3_97121, NM(1049), SITE(156794)); if (t243435.none()) goto L243433; element(t243435, 0.0); }); L243433: t243434; }); double hose2_97131 = (truthy(({ const Value t243444 = ({ const Value t243442 = ({ const Value t243441 = ({ const Value t243440 = E2_97130; !truthy(t243440) ? t243440 : Value(!truthy(({ const Value t243439[] = {get(self, NM(110), SITE(156799))}; call(G.stubs_1587, undefined, t243439, uint32_t(1)); }))); }); !truthy(t243441) ? t243441 : Value(!equal(get(get(self, NM(1988), SITE(156800)), NM(56), SITE(156801)), TX(8795))); }); !truthy(t243442) ? t243442 : Value(less(get(E2_97130, NM(8), SITE(156802)), Value(1.6), 2)); }); !truthy(t243444) ? t243444 : Value(({ Value t243443 = get(E2_97130, NM(7), SITE(156803)); less(t243443, add(get(A3_97121, NM(534), SITE(156804)), Value(0.5)), 2); })); })) ? (num(({ const Value t243436 = get(self, NM(167), SITE(156795)); ({ const Value t243437[] = {Value(({ Value t243438 = get(E2_97130, NM(7), SITE(156796)); Jmin(num(t243438), num(get(A3_97121, NM(534), SITE(156797)))); }))}; invoke(t243436, NM(83), SITE(156798), t243437, uint32_t(1)); }); })) - (0.7 * k_97124)) : 0.0);
if (truthy(hose2_97131)) {
(void)(sw_97127 = ({ const Value t243445[] = {Value((num(add(({ const Value t243446 = get(self, NM(167), SITE(156805)); ({ const Value t243447[] = {get(A3_97121, NM(532), SITE(156806))}; invoke(t243446, NM(83), SITE(156807), t243447, uint32_t(1)); }); }), Value((1.95 * k_97124)))) - hose2_97131)), Value(Jmin(130.0, num(sw_97127))), sw_97127}; call(G.clamp22_4463, undefined, t243445, uint32_t(3)); }));
}
(void)({ const Value t243453 = listed({({ const Value t243448[] = {Value(Jmax(({ Value t243452 = ({ const Value t243449 = get(self, NM(167), SITE(156808)); ({ const Value t243450[] = {Value((num(({ Value t243451 = get(A3_97121, NM(534), SITE(156809)); add(t243451, get(A3_97121, NM(532), SITE(156810))); })) / 2.0))}; invoke(t243449, NM(83), SITE(156811), t243450, uint32_t(1)); }); }); (num(t243452) - (num(sw_97127) / 2.0)); }), hose2_97131)), Value(8.0), Value(((num(w_97119) - num(sw_97127)) - 8.0))}; call(G.clamp22_4463, undefined, t243448, uint32_t(3)); }), Value(y02_97128), sw_97127, sh3_97129}); set(self, NM(341), t243453, SITE(156812)); t243453; });
if (truthy(({ const Value t243455 = get(self, NM(77), SITE(156813)); !truthy(t243455) ? t243455 : ({ const Value t243454[] = {get(self, NM(110), SITE(156814))}; call(G.stubs_1587, undefined, t243454, uint32_t(1)); }); }))) {
{
double a2_97132 = (num(({ const Value t243456 = get(self, NM(167), SITE(156815)); ({ const Value t243457[] = {get(element(({ const Value t243458[] = {get(self, NM(110), SITE(156816))}; call(G.pipesOf2_1586, undefined, t243458, uint32_t(1)); }), 0.0), NM(7), SITE(156817))}; invoke(t243456, NM(83), SITE(156818), t243457, uint32_t(1)); }); })) - 8.0);
if (((a2_97132 - num(sw_97127)) < 8.0)) {
(void)(sw_97127 = Value(Jmax(100.0, (a2_97132 - 8.0))));
}
(void)({ const Value t243460 = listed({Value(Jmax(8.0, ({ Value t243459 = element(get(self, NM(341), SITE(156819)), 0.0); Jmin(num(t243459), (a2_97132 - num(sw_97127))); }))), Value(y02_97128), sw_97127, sh3_97129}); set(self, NM(341), t243460, SITE(156820)); t243460; });
}
}
return undefined;
}
// screen 147131
Value w17152(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_97234 = c[0]; Value t_97235 = c[1]; Value X02_97236 = c[2]; Value Y02_97237 = c[3]; Value w_97238 = c[4]; Value h4_97239 = c[5]; 
(void)({ const Value t243826 = TX(14156); set(x_97234, NM(25), t243826, SITE(157021)); t243826; });
(void)({ const Value t243827 = G.INK7_4466; set(x_97234, NM(158), t243827, SITE(157022)); t243827; });
(void)({ const double t243828 = 2.0; set(x_97234, NM(162), Value(t243828), SITE(157023)); t243828; });
(void)({ const Value t243829 = x_97234; invoke(t243829, NM(159), SITE(157024), nullptr, uint32_t(0)); });
(void)({ const Value t243830 = x_97234; ({ const Value t243831[] = {X02_97236, Y02_97237, w_97238, h4_97239}; invoke(t243830, NM(214), SITE(157025), t243831, uint32_t(4)); }); });
(void)({ const Value t243832 = x_97234; invoke(t243832, NM(161), SITE(157026), nullptr, uint32_t(0)); });
(void)({ const Value t243833 = x_97234; invoke(t243833, NM(163), SITE(157027), nullptr, uint32_t(0)); });
(void)({ const Value t243834 = TX(14161); set(x_97234, NM(158), t243834, SITE(157028)); t243834; });
(void)({ const double t243835 = 0.8; set(x_97234, NM(162), Value(t243835), SITE(157029)); t243835; });
(void)({ const Value t243836 = x_97234; ({ const Value t243837[] = {add(X02_97236, Value(1.5)), add(Y02_97237, Value(1.5)), Value((num(w_97238) - 3.0)), Value((num(h4_97239) - 3.0))}; invoke(t243836, NM(361), SITE(157030), t243837, uint32_t(4)); }); });
if (!truthy(get(self, NM(2097), SITE(157031)))) {
return undefined;
}
Value a2_97240 = ({ const Value t243838 = G.U_21; ({ const Value t243839[] = {TX(2669), element(get(self, NM(13), SITE(157032)), 0.0)}; invoke(t243838, NM(302), SITE(157033), t243839, uint32_t(2)); }); }); Value b_97241 = ({ const Value t243840 = G.U_21; ({ const Value t243841[] = {TX(2672), element(get(self, NM(13), SITE(157034)), 1.0)}; invoke(t243840, NM(302), SITE(157035), t243841, uint32_t(2)); }); }); double one8_97242 = Jmax(num(a2_97240), num(b_97241)); Value tops2_97243 = (((one8_97242 / Jmin(num(a2_97240), num(b_97241))) < 2.2) ? listed({Value(one8_97242), Value(one8_97242)}) : listed({a2_97240, b_97241})); double max12_97244 = ({ Value t243845 = ({ const Value t243842 = get(get(self, NM(2097), SITE(157036)), NM(0), SITE(157037)); ({ const Value t243843[] = {Value((-1.0))}; invoke(t243842, NM(53), SITE(157038), t243843, uint32_t(1)); }); }); Jmax(num(t243845), num(({ const Value t243844 = get(get(self, NM(930), SITE(157039)), NM(1844), SITE(157040)); truthy(t243844) ? t243844 : Value(0.0); }))); }); double axis_97245 = (less(h4_97239, Value(56.0), 1) ? 13.0 : 3.0); Value x02_97246 = add(X02_97236, Value(6.0)); double y12_97247 = (num(add(Y02_97237, h4_97239)) - axis_97245); double H6_97248 = ((num(h4_97239) - (less(h4_97239, Value(56.0), 1) ? 29.0 : 23.0)) - axis_97245); Value P14_97249 = Value(function(w17153, "P14", 3, {x02_97246, w_97238, Value(max12_97244), Value(y12_97247), Value(H6_97248), tops2_97243}, 2));
double step4_97251 = ((max12_97244 > 9000.0) ? 3000.0 : ((max12_97244 > 3500.0) ? 2000.0 : 1000.0));
(void)({ const Value t243846 = TX(11); set(x_97234, NM(28), t243846, SITE(157041)); t243846; });
(void)({ const Value t243848 = ({ const Value t243847[] = {Value(10.0), Value(500.0)}; call(G.F_31, undefined, t243847, uint32_t(2)); }); set(x_97234, NM(24), t243848, SITE(157042)); t243848; });
{ double r_97264 = step4_97251;
for (; (r_97264 < (max12_97244 * 0.97)); (void)(r_97264 = (r_97264 + step4_97251))) {
{
Value q2_97265 = element(({ const Value t243850[] = {Value(r_97264), Value(0.0), Value(0.0)}; call(P14_97249, undefined, t243850, uint32_t(3)); }), 0.0);
(void)({ const Value t243851 = TX(14162); set(x_97234, NM(25), t243851, SITE(157043)); t243851; });
(void)({ const Value t243852 = x_97234; ({ const Value t243853[] = {q2_97265, Value((y12_97247 - H6_97248)), Value(1.0), Value(H6_97248)}; invoke(t243852, NM(44), SITE(157044), t243853, uint32_t(4)); }); });
if ((axis_97245 > 5.0)) {
{
(void)({ const Value t243854 = get(G.C_30, NM(250), SITE(157045)); set(x_97234, NM(25), t243854, SITE(157046)); t243854; });
(void)({ const Value t243855 = x_97234; ({ const Value t243856[] = {add(Value((r_97264 / 1000.0)), TX(2383)), q2_97265, Value((y12_97247 + 9.0))}; invoke(t243855, NM(29), SITE(157047), t243856, uint32_t(3)); }); });
}
}
}
} }
(void)({ const Value t243857 = TX(14163); set(x_97234, NM(25), t243857, SITE(157048)); t243857; });
(void)({ const Value t243858 = x_97234; ({ const Value t243859[] = {x02_97246, Value(y12_97247), Value((num(w_97238) - 12.0)), Value(1.0)}; invoke(t243858, NM(44), SITE(157049), t243859, uint32_t(4)); }); });
Value now4_97254 = f17156(get(self, NM(2193), SITE(157050))); Value was_97255 = (truthy(lengthOf(get(self, NM(1271), SITE(157052)), SITE(157053))) ? f17156(get(self, NM(1271), SITE(157051))) : Value(array()));
for (Walk t243860(listed({Value(1.0), Value(0.0)})); t243860.next();) { Value n3_97278 = t243860.now();
{
(void)f17155(({ const Value t243863 = ({ const Value t243861 = get(get(self, NM(2097), SITE(157054)), NM(0), SITE(157055)); ({ const Value t243862[] = {Value(function(w17159, "", 2, {self}, 2))}; invoke(t243861, NM(16), SITE(157056), t243862, uint32_t(1)); }); }); ({ const Value t243864[] = {Value(function(w17160, "", 1, {}, 2))}; invoke(t243863, NM(52), SITE(157057), t243864, uint32_t(1)); }); }), n3_97278, TX(14164), 1.0, x_97234, P14_97249);
if (truthy(lengthOf(was_97255, SITE(157058)))) {
(void)f17155(was_97255, n3_97278, (truthy(n3_97278) ? TX(14165) : TX(14166)), 1.0, x_97234, P14_97249);
}
(void)f17155(now4_97254, n3_97278, (truthy(n3_97278) ? get(G.C_30, NM(899), SITE(157059)) : get(G.C_30, NM(1508), SITE(157060))), 1.8, x_97234, P14_97249);
}
}
Value live3_97256 = ({ const Value t243865 = get(self, NM(524), SITE(157061)); truthy(t243865) ? t243865 : Value(less(lengthOf(now4_97254, SITE(157062)), Value(4.0), 0)); }); Value best2_97257 = ({ const Value t243869 = ({ const bool t243866 = !truthy(live3_97256); !t243866 ? Value(t243866) : get(self, NM(2006), SITE(157063)); }); truthy(t243869) ? t243869 : ({ const Value t243867 = listed({Value(0.0), Value(1.0)}); ({ const Value t243868[] = {Value(function(w17161, "", 1, {now4_97254}, 2))}; invoke(t243867, NM(16), SITE(157064), t243868, uint32_t(1)); }); }); }); Value say5_97258 = Value(function(w17163, "say5", 2, {live3_97256, t_97235, tops2_97243, best2_97257, x_97234, Y02_97237, self}, 2));
(void)({ const Value t243870[] = {Value(1.0), add(({ const Value t243871[] = {Value(0.0), add(X02_97236, Value(7.0))}; call(say5_97258, undefined, t243871, uint32_t(2)); }), Value(7.0))}; call(say5_97258, undefined, t243870, uint32_t(2)); });
(void)({ const Value t243872 = TX(9); set(x_97234, NM(28), t243872, SITE(157065)); t243872; });
(void)({ const Value t243873 = get(G.C_30, NM(250), SITE(157066)); set(x_97234, NM(25), t243873, SITE(157067)); t243873; });
(void)({ const Value t243875 = ({ const Value t243874[] = {Value(11.0), Value(500.0)}; call(G.F_31, undefined, t243874, uint32_t(2)); }); set(x_97234, NM(24), t243875, SITE(157068)); t243875; });
(void)({ const Value t243876 = x_97234; ({ const Value t243877[] = {(!truthy(live3_97256) ? TX(14167) : (equal(get(get(self, NM(1988), SITE(157071)), NM(56), SITE(157072)), TX(8795)) ? TX(2) : (less(get(t_97235, NM(35), SITE(157070)), Value(0.0), 1) ? glue({TX(14168), get(t_97235, NM(35), SITE(157069))}) : TX(13990)))), Value((num(add(X02_97236, w_97238)) - 7.0)), add(Y02_97237, Value(15.0))}; invoke(t243876, NM(29), SITE(157073), t243877, uint32_t(3)); }); });
if (!truthy(live3_97256)) {
for (Walk t243878(listed({Value(1.0), Value(0.0)})); t243878.next();) { Value n3_97292 = t243878.now();
{
Value p_97293 = ({ Arr* t243879 = array(2); spread(t243879, element(best2_97257, n3_97292)); t243879->push(n3_97292); const Value t243879r = call(P14_97249, undefined, t243879->a, uint32_t(t243879->n)); keep(t243879); t243879r; });
(void)({ const Value t243880 = get(G.C_30, NM(37), SITE(157074)); set(x_97234, NM(25), t243880, SITE(157075)); t243880; });
(void)({ const Value t243881 = x_97234; invoke(t243881, NM(159), SITE(157076), nullptr, uint32_t(0)); });
(void)({ const Value t243882 = x_97234; ({ Arr* t243883 = array(4); spread(t243883, p_97293); t243883->push(Value(2.1)); t243883->push(Value(0.0)); t243883->push(Value(G.TAU65_4464)); const Value t243883r = invoke(t243882, NM(175), SITE(157077), t243883->a, uint32_t(t243883->n)); keep(t243883); t243883r; }); });
(void)({ const Value t243884 = x_97234; invoke(t243884, NM(161), SITE(157078), nullptr, uint32_t(0)); });
if ((H6_97248 > 26.0)) {
{
(void)({ const Value t243886 = ({ const Value t243885[] = {Value(10.0), Value(500.0)}; call(G.F_31, undefined, t243885, uint32_t(2)); }); set(x_97234, NM(24), t243886, SITE(157079)); t243886; });
(void)({ const Value t243887 = TX(11); set(x_97234, NM(28), t243887, SITE(157080)); t243887; });
(void)({ const Value t243888 = x_97234; ({ const Value t243889[] = {Value(toStr(element(element(best2_97257, n3_97292), 0.0))), Value(({ Value t243890 = element(p_97293, 0.0); Jmin(num(t243890), (num(add(X02_97236, w_97238)) - 16.0)); })), ({ Value t243895 = element(p_97293, 1.0); add(t243895, Value(((({ Value t243892 = element(p_97293, 1.0); less(t243892, element(({ Arr* t243891 = array(2); spread(t243891, element(best2_97257, (1.0 - num(n3_97292)))); t243891->push(Value((1.0 - num(n3_97292)))); const Value t243891r = call(P14_97249, undefined, t243891->a, uint32_t(t243891->n)); keep(t243891); t243891r; }), 1.0), 1); }) || (!truthy(n3_97292) && ({ Value t243894 = element(p_97293, 1.0); equal(t243894, element(({ Arr* t243893 = array(2); spread(t243893, element(best2_97257, 1.0)); t243893->push(Value(1.0)); const Value t243893r = call(P14_97249, undefined, t243893->a, uint32_t(t243893->n)); keep(t243893); t243893r; }), 1.0)); }))) ? 12.0 : (-4.0)))); })}; invoke(t243888, NM(29), SITE(157081), t243889, uint32_t(3)); }); });
}
}
}
}
} else {
if ((less(get(t_97235, NM(0), SITE(157082)), Value(200.0), 1) && less(get(t_97235, NM(1841), SITE(157083)), Value(0.0), 1))) {
{
(void)({ const Value t243896 = get(G.C_30, NM(37), SITE(157084)); set(x_97234, NM(25), t243896, SITE(157085)); t243896; });
for (Walk t243897(listed({Value(1.0), Value(0.0)})); t243897.next();) { Value n3_97294 = t243897.now();
{
(void)({ const Value t243898 = x_97234; invoke(t243898, NM(159), SITE(157086), nullptr, uint32_t(0)); });
(void)({ const Value t243899 = x_97234; ({ Arr* t243900 = array(4); spread(t243900, ({ const Value t243901[] = {get(t_97235, NM(0), SITE(157087)), (truthy(n3_97294) ? get(t_97235, NM(1), SITE(157088)) : get(t_97235, NM(1841), SITE(157089))), n3_97294}; call(P14_97249, undefined, t243901, uint32_t(3)); })); t243900->push(Value(2.0)); t243900->push(Value(0.0)); t243900->push(Value(G.TAU65_4464)); const Value t243900r = invoke(t243899, NM(175), SITE(157090), t243900->a, uint32_t(t243900->n)); keep(t243900); t243900r; }); });
(void)({ const Value t243902 = x_97234; invoke(t243902, NM(161), SITE(157091), nullptr, uint32_t(0)); });
}
}
}
}
}
(void)({ const Value t243903 = TX(12); set(x_97234, NM(28), t243903, SITE(157092)); t243903; });
return undefined;
}
// nm 147143
double f17154(Value kw_97262, Value r_97263) { 
return (((num(kw_97262) * 30000.0) / M_PI) / num(r_97263));
}
// mouth2 147352
Value f17169(Value a3_97364, double y2_97365, double d_97366, Value x_97344, Value k_97346, double r_97355) { Globals& G = *now_; 
(void)({ const Value t244171 = x_97344; invoke(t244171, NM(31), SITE(157317), nullptr, uint32_t(0)); });
(void)({ const Value t244172 = x_97344; ({ const Value t244173[] = {a3_97364, Value(y2_97365)}; invoke(t244172, NM(180), SITE(157318), t244173, uint32_t(2)); }); });
(void)({ const Value t244174 = x_97344; ({ const Value t244175[] = {Value(d_97366)}; invoke(t244174, NM(556), SITE(157319), t244175, uint32_t(1)); }); });
(void)({ const Value t244176 = TX(3889); set(x_97344, NM(25), t244176, SITE(157320)); t244176; });
(void)({ const Value t244177 = G.INK7_4466; set(x_97344, NM(158), t244177, SITE(157321)); t244177; });
(void)({ const double t244178 = 1.0; set(x_97344, NM(162), Value(t244178), SITE(157322)); t244178; });
(void)({ const Value t244179 = x_97344; invoke(t244179, NM(159), SITE(157323), nullptr, uint32_t(0)); });
(void)({ const Value t244180 = x_97344; ({ const Value t244181[] = {Value(0.0), Value(((-0.15) * num(k_97346)))}; invoke(t244180, NM(166), SITE(157324), t244181, uint32_t(2)); }); });
(void)({ const Value t244182 = x_97344; ({ const Value t244183[] = {Value(((-0.2) * num(k_97346))), Value(((-r_97355) / 2.0))}; invoke(t244182, NM(165), SITE(157325), t244183, uint32_t(2)); }); });
(void)({ const Value t244184 = x_97344; ({ const Value t244185[] = {Value(((-0.2) * num(k_97346))), Value((r_97355 / 2.0))}; invoke(t244184, NM(165), SITE(157326), t244185, uint32_t(2)); }); });
(void)({ const Value t244186 = x_97344; ({ const Value t244187[] = {Value(0.0), Value((0.15 * num(k_97346)))}; invoke(t244186, NM(165), SITE(157327), t244187, uint32_t(2)); }); });
(void)({ const Value t244188 = x_97344; invoke(t244188, NM(164), SITE(157328), nullptr, uint32_t(0)); });
(void)({ const Value t244189 = x_97344; invoke(t244189, NM(161), SITE(157329), nullptr, uint32_t(0)); });
(void)({ const Value t244190 = x_97344; invoke(t244190, NM(163), SITE(157330), nullptr, uint32_t(0)); });
(void)({ const Value t244191 = TX(14182); set(x_97344, NM(25), t244191, SITE(157331)); t244191; });
(void)({ const Value t244192 = x_97344; invoke(t244192, NM(159), SITE(157332), nullptr, uint32_t(0)); });
(void)({ const Value t244193 = x_97344; ({ const Value t244194[] = {Value(0.0), Value(0.0), Value((0.04 * num(k_97346))), Value((0.15 * num(k_97346))), Value(0.0), Value(0.0), Value(G.TAU65_4464)}; invoke(t244193, NM(160), SITE(157333), t244194, uint32_t(7)); }); });
(void)({ const Value t244195 = x_97344; invoke(t244195, NM(161), SITE(157334), nullptr, uint32_t(0)); });
(void)({ const Value t244196 = x_97344; invoke(t244196, NM(38), SITE(157335), nullptr, uint32_t(0)); });
return undefined;
}
// function 147401
Value w17171(const Call& c) { (void)c;   const Value x_97344 = c.fn->held_()[0]; const double a3_97372 = num(c.fn->held_()[1]); const double d_97371 = num(c.fn->held_()[2]); const Value k_97346 = c.fn->held_()[3]; const double y2_97373 = num(c.fn->held_()[4]); const double shake_97353 = num(c.fn->held_()[5]); const Value g_97348 = c.fn->held_()[6];   
(void)({ const Value t244202 = x_97344; invoke(t244202, NM(159), SITE(157339), nullptr, uint32_t(0)); });
(void)({ const Value t244203 = x_97344; ({ const Value t244204[] = {Value((a3_97372 - ((0.16 * d_97371) * num(k_97346)))), Value(y2_97373)}; invoke(t244203, NM(166), SITE(157340), t244204, uint32_t(2)); }); });
(void)({ const Value t244205 = x_97344; ({ const Value t244206[] = {Value((a3_97372 - ((0.36 * d_97371) * num(k_97346)))), Value((y2_97373 + shake_97353)), Value((a3_97372 - ((0.36 * d_97371) * num(k_97346)))), Value((num(g_97348) - (0.02 * num(k_97346))))}; invoke(t244205, NM(212), SITE(157341), t244206, uint32_t(4)); }); });
return undefined;
}
// walk 149543
Value w17393(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_98469 = c[0]; 
if (truthy(({ const bool t247263 = !truthy(get(self, NM(2381), SITE(160220))); t247263 ? Value(t247263) : get(self, NM(924), SITE(160221)); }))) {
return Value(false);
}
return ({ const Value t247264 = get(self, NM(873), SITE(160222)); ({ const Value t247265[] = {kind3_98469}; invoke(t247264, NM(2573), SITE(160223), t247265, uint32_t(1)); }); });
}
// beat3 150744
Value w17525(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value f3_98992 = c[0]; 
return Value((Jmod((num(get(self, NM(830), SITE(162199))) * num(f3_98992)), 1.0) < 0.5));
}
// monthOf 150946
Value w17533(const Call& c) { Globals& G = *now_; (void)c;     Value week2_99025 = c[0]; 
return Value(Jmin(11.0, std::floor(((num(({ const Value t249159[] = {week2_99025}; call(G.yearDay_4562, undefined, t249159, uint32_t(1)); })) - 1.0) / 30.44))));
}
// lines 151449
Value w17546(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(14350)}), listed({TX(2452), TX(14351), TX(14352)}), listed({TX(2452), TX(14353), TX(14352)}), listed({TX(2), TX(14354)}), listed({TX(2452), TX(14355), TX(14356)}), listed({TX(2452), TX(14357), TX(1355)}), listed({TX(2), TX(14358)}), listed({TX(14359), TX(14360), TX(13736)}), listed({TX(2452), TX(14361), TX(14362)}), listed({TX(2452), TX(14363), TX(180)}), listed({TX(14359), TX(14364), TX(13736)}), listed({TX(2452), TX(14365), TX(3950)})});
}
// lines 151526
Value w17566(const Call& c) { (void)c;     Value x_99059 = c[0]; 
return listed({listed({TX(2), TX(14441)}), listed({TX(2960), TX(14442), TX(14443)}), listed({TX(2960), TX(14444), TX(14443)}), listed({TX(1392), TX(693)}), listed({TX(2), TX(14445)}), listed({TX(2451), TX(14446), TX(14447)}), listed({TX(2960), TX(14448), TX(14449)}), listed({TX(2), TX(14450)})});
}
// then 151781
Value w17642(const Call& c) { (void)c;     Value x_99127 = c[0]; Value k_99128 = c[1]; 
return (equal(k_99128, TX(2453)) ? listed({listed({TX(2), TX(14783)})}) : (equal(k_99128, TX(2451)) ? listed({listed({TX(2), TX(14784)})}) : (equal(k_99128, TX(3166)) ? listed({listed({TX(2), TX(14785)})}) : listed({listed({TX(2), TX(14786)})}))));
}
// then 151802
Value w17649(const Call& c) { (void)c;     Value x_99133 = c[0]; Value k_99134 = c[1]; 
return (equal(k_99134, TX(2452)) ? listed({listed({TX(1392), TX(14748)}), listed({TX(2453), TX(14805), TX(14570)}), listed({TX(1392), TX(14806)}), listed({TX(2453), TX(14807), TX(13736)})}) : listed({listed({TX(2453), TX(14808), TX(13736)}), listed({TX(2), TX(14809)})}));
}
// act 151869
Value w17674(const Call& c) { (void)c;     Value x_99152 = c[0]; Value k_99153 = c[1]; 
if (equal(k_99153, TX(2957))) {
(void)({ const double t249234 = 1.0; set(get(x_99152, NM(181), SITE(162387)), NM(2001), Value(t249234), SITE(162388)); t249234; });
} else {
(void)({ const double t249235 = 1.0; set(get(x_99152, NM(181), SITE(162389)), NM(3864), Value(t249235), SITE(162390)); t249235; });
}
return undefined;
}
// ask 151960
Value w17703(const Call& c) { (void)c;      
return listed({TX(14976), listed({listed({TX(2964), TX(14977), TX(14978)}), listed({TX(2963), TX(14979), TX(14980)}), listed({TX(2397), TX(14981), TX(14982)}), listed({TX(2783), TX(14983), TX(14984)})})});
}
// act 152111
Value w17738(const Call& c) { (void)c;     Value x_99218 = c[0]; Value k_99219 = c[1]; Value D9_99220 = c[2]; 
(void)({ Value t249292 = get(get(x_99218, NM(77), SITE(162474)), NM(1983), SITE(162475)); ({ const Value t249291 = (equal(k_99219, TX(2140)) ? TX(2964) : TX(2965)); set(t249292, NM(75), t249291, SITE(162476)); t249291; }); });
if (equal(k_99219, TX(2140))) {
{
(void)({ const double t249293 = 1.0; set(get(x_99218, NM(181), SITE(162477)), NM(257), Value(t249293), SITE(162478)); t249293; });
(void)({ const Value t249294 = D9_99220; ({ const Value t249295[] = {get(x_99218, NM(77), SITE(162479))}; invoke(t249294, NM(2503), SITE(162480), t249295, uint32_t(1)); }); });
}
}
return undefined;
}
// function 153023
Value w17930(const Call& c) { (void)c;     Value x_99523 = c[0]; 
return Value(!looseEqual(x_99523, null));
}
// title 153503
Value w18019(const Call& c) { (void)c;     Value r_99647 = c[0]; 
return glue({get(r_99647, NM(115), SITE(163052)), TX(15388)});
}
// week 153650
Value w18090(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99701 = c[0]; 
(void)({ const Value t250058[] = {s2_99701}; call(G.free2_4787, undefined, t250058, uint32_t(1)); });
Value l_99702 = f5060(s2_99701);
for (Walk t250059(get(l_99702, NM(2089), SITE(163135))); t250059.next();) { Value id_99703 = t250059.now();
(void)({ const Value t250060 = G.A2_4790; ({ const Value t250061[] = {s2_99701, id_99703}; invoke(t250060, NM(1977), SITE(163136), t250061, uint32_t(2)); }); });
}
{ double k_99704 = 0.0;
for (; ({ double t250063 = k_99704; less(Value(t250063), get(l_99702, NM(2023), SITE(163137)), 0); }); (k_99704 = (k_99704 + 1.0))) {
(void)({ const Value t250064 = G.A2_4790; ({ const Value t250065[] = {s2_99701}; invoke(t250064, NM(242), SITE(163138), t250065, uint32_t(1)); }); });
} }
(void)f5150(s2_99701);
return undefined;
}
// buildPrice 155360
Value w18234(const Call& c) { Globals& G = *now_; (void)c;     Value c2_100081 = c[0]; 
return ({ const Value t251421[] = {Value(({ double t251426 = ({ double t251424 = (num(get(({ Value t251422 = G.CARS4_4610; element(t251422, get(c2_100081, NM(110), SITE(164184))); }), NM(1915), SITE(164185))) * 0.18); (t251424 + (num(get(({ Value t251423 = G.CARS4_4610; element(t251423, get(c2_100081, NM(110), SITE(164186))); }), NM(82), SITE(164187))) * 0.1)); }); (t251426 + (num(get(({ Value t251425 = G.CARS4_4610; element(t251425, get(c2_100081, NM(110), SITE(164188))); }), NM(2016), SITE(164189))) * 0.25)); }))}; call(G.round52_4600, undefined, t251421, uint32_t(1)); });
}
// function 155667
Value w18306(const Call& c) { (void)c;   const Value k_100244 = c.fn->held_()[0];  Value d_100245 = c[0]; 
return Value(equal(element(d_100245, 0.0), k_100244));
}
// function 155705
Value w18345(const Call& c) { (void)c;   const Value now5_100312 = c.fn->held_()[0];  Value h4_100314 = c[0]; 
return Value(!equal(h4_100314, now5_100312));
}
// function 155820
Value w18418(const Call& c) { (void)c;      
return Value(0.0);
}
// function 156159
Value w18474(const Call& c) { (void)c;   const Value S37_100603 = c.fn->held_()[0]; const Value broke_100601 = c.fn->held_()[1];   
return ({ const Value t253473 = ({ Value t253471; t253471 = ({ const Value t253472 = get(S37_100603, NM(1783), SITE(166461)); if (t253472.none()) goto L253470; get(t253472, NM(1964), SITE(166462)); }); L253470: t253471; }); !truthy(t253473) ? t253473 : call(broke_100601, undefined, nullptr, uint32_t(0)); });
}
// function 156750
Value w18513(const Call& c) { (void)c;   const Value c2_100658 = c.fn->held_()[0];  Value p_100659 = c[0]; 
(void)({ const Value t253587 = p_100659; ({ const Value t253588[] = {Value(0.041), Value(0.0), Value(function(w18514, "", 1, {}, 2))}; invoke(t253587, NM(431), SITE(166581), t253588, uint32_t(3)); }); });
{ double n3_100661 = 0.0;
for (; (n3_100661 < 3.0); (n3_100661 = (n3_100661 + 1.0))) {
{
Value f3_100662 = ({ Value t253590 = get(c2_100658, NM(122), SITE(166582)); f58(t253590, 0.32, n3_100661, Value(3.0), undefined); });
(void)({ const Value t253591 = p_100659; ({ const Value t253592[] = {Value((0.041 + (0.025 * std::sin(({ double t253594 = ({ double t253593 = (num(get(c2_100658, NM(122), SITE(166583))) * 1.6); (t253593 + (n3_100661 * 2.0)); }); (t253594 + (num(f3_100662) * 3.0)); }))))), Value((0.11 + (num(f3_100662) * 0.34))), Value((0.025 + (num(f3_100662) * 0.05))), listed({Value(236.0), Value(238.0), Value(236.0)}), Value((0.34 * std::sin((num(f3_100662) * M_PI))))}; invoke(t253591, NM(314), SITE(166584), t253592, uint32_t(5)); }); });
}
} }
return undefined;
}
// inside 157009
Value w18554(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_100790 = c[0]; Value v_100791 = c[1]; Value k_100792 = c[2]; Value s2_100793 = c[3]; 
Value d_100794 = get(({ Value t253945 = G.ART_1313; element(t253945, get(self, NM(110), SITE(166939))); }), NM(266), SITE(166940)); Value a2_100795 = ({ Value t253946 = G.ART_1313; element(t253946, get(self, NM(110), SITE(166941))); });
if (!truthy(d_100794)) {
return undefined;
}
(void)({ const Value t253947 = x_100790; invoke(t253947, NM(31), SITE(166942), nullptr, uint32_t(0)); });
(void)({ const Value t253948 = x_100790; ({ const Value t253949[] = {({ const Value t253950 = v_100791; ({ const Value t253951[] = {get(get(self, NM(1146), SITE(166943)), NM(222), SITE(166944))}; invoke(t253950, NM(83), SITE(166945), t253951, uint32_t(1)); }); }), get(v_100791, NM(8), SITE(166946))}; invoke(t253948, NM(180), SITE(166947), t253949, uint32_t(2)); }); });
(void)({ const Value t253952 = x_100790; ({ const Value t253953[] = {Value((num(k_100792) / 100.0)), Value(((-num(k_100792)) / 100.0))}; invoke(t253952, NM(155), SITE(166948), t253953, uint32_t(2)); }); });
Value q2_100796 = ({ const Value t253954[] = {({ Value t253956; t253956 = ({ const Value t253958 = ({ const Value t253957[] = {get(self, NM(110), SITE(166949))}; call(G.panes2_1315, undefined, t253957, uint32_t(1)); }); if (t253958.none()) goto L253955; get(t253958, NM(244), SITE(166950)); }); L253955: t253956; })}; construct(global(NM(369), SITE(166951)), t253954, uint32_t(1)); }); Value lf_100797 = get(get(self, NM(1146), SITE(166952)), NM(851), SITE(166953));
if (truthy(({ const Value t253963 = ({ const Value t253962 = get(s2_100793, NM(861), SITE(166954)); !truthy(t253962) ? t253962 : ({ Value t253960; t253960 = ({ const Value t253961 = lf_100797; if (t253961.none()) goto L253959; get(t253961, NM(183), SITE(166955)); }); L253959: t253960; }); }); !truthy(t253963) ? t253963 : get(lf_100797, NM(126), SITE(166956)); }))) {
(void)({ const Value t253964 = q2_100796; ({ const Value t253965[] = {({ const Value t253966[] = {add(add(TX(1643), ({ const Value t253972 = ({ const Value t253970 = ({ Arr* t253967 = array(2); spread(t253967, get(lf_100797, NM(183), SITE(166957))); spread(t253967, ({ const Value t253969 = ({ Arr* t253968 = array(1); spread(t253968, get(lf_100797, NM(126), SITE(166958))); Value{t253968}; }); invoke(t253969, NM(201), SITE(166959), nullptr, uint32_t(0)); })); Value{t253967}; }); ({ const Value t253971[] = {Value(function(w18555, "", 1, {}, 2))}; invoke(t253970, NM(16), SITE(166960), t253971, uint32_t(1)); }); }); ({ const Value t253973[] = {TX(1894)}; invoke(t253972, NM(17), SITE(166961), t253973, uint32_t(1)); }); })), TX(3696))}; construct(global(NM(369), SITE(166962)), t253966, uint32_t(1)); })}; invoke(t253964, NM(2678), SITE(166963), t253965, uint32_t(1)); }); });
}
(void)({ const Value t253974 = x_100790; invoke(t253974, NM(31), SITE(166964), nullptr, uint32_t(0)); });
(void)({ const Value t253975 = x_100790; ({ const Value t253976[] = {q2_100796}; invoke(t253975, NM(290), SITE(166965), t253976, uint32_t(1)); }); });
double sx_100798 = ({ double t253984 = ((num(get(get(a2_100795, NM(538), SITE(166966)), NM(7), SITE(166967))) * 100.0) - 42.0); Jmax(t253984, (truthy(({ Value t253982; t253982 = ({ const Value t253983 = lf_100797; if (t253983.none()) goto L253981; get(t253983, NM(183), SITE(166972)); }); L253981: t253982; })) ? ((num(({ const Value t253977 = global(NM(14), SITE(166968)); ({ Arr* t253978 = array(1); spread(t253978, ({ const Value t253979 = get(lf_100797, NM(183), SITE(166969)); ({ const Value t253980[] = {Value(function(w18557, "", 1, {}, 2))}; invoke(t253979, NM(16), SITE(166970), t253980, uint32_t(1)); }); })); const Value t253978r = invoke(t253977, NM(287), SITE(166971), t253978->a, uint32_t(t253978->n)); keep(t253978); t253978r; }); })) * 100.0) + 8.0) : (-1000000000.0))); }); double hi_100799 = (num(get(a2_100795, NM(40), SITE(166973))) * 100.0); Value g_100800 = ({ const Value t253985 = get(s2_100793, NM(314), SITE(166974)); truthy(t253985) ? t253985 : Value(0.0); }); Value dk_100801 = (less(g_100800, Value(0.3), 1) ? TX(1513) : null);
if (less(g_100800, Value(0.01), 1)) {
{
(void)({ const Value t253986 = glue({TX(16230), Value((0.55 * num(g_100800))), TX(21)}); set(x_100790, NM(25), t253986, SITE(166975)); t253986; });
(void)({ const Value t253987 = x_100790; ({ const Value t253988[] = {Value((sx_100798 - 200.0)), Value(0.0), Value(420.0), Value((hi_100799 + 20.0))}; invoke(t253987, NM(44), SITE(166976), t253988, uint32_t(4)); }); });
Value G16_100805 = ({ const Value t253989 = x_100790; ({ const Value t253990[] = {Value((sx_100798 + 6.0)), Value((hi_100799 * 0.66)), Value(0.0), Value((sx_100798 + 6.0)), Value((hi_100799 * 0.66)), Value(95.0)}; invoke(t253989, NM(42), SITE(166977), t253990, uint32_t(6)); }); });
(void)({ const Value t253991 = G16_100805; ({ const Value t253992[] = {Value(0.0), glue({TX(1530), g_100800, TX(21)})}; invoke(t253991, NM(43), SITE(166978), t253992, uint32_t(2)); }); });
(void)({ const Value t253993 = G16_100805; ({ const Value t253994[] = {Value(0.25), glue({TX(16231), Value((0.8 * num(g_100800))), TX(21)})}; invoke(t253993, NM(43), SITE(166979), t253994, uint32_t(2)); }); });
(void)({ const Value t253995 = G16_100805; ({ const Value t253996[] = {Value(1.0), TX(16232)}; invoke(t253995, NM(43), SITE(166980), t253996, uint32_t(2)); }); });
(void)({ const Value t253997 = G16_100805; set(x_100790, NM(25), t253997, SITE(166981)); t253997; });
(void)({ const Value t253998 = x_100790; ({ const Value t253999[] = {Value((sx_100798 - 120.0)), Value(0.0), Value(260.0), Value((hi_100799 + 20.0))}; invoke(t253998, NM(44), SITE(166982), t253999, uint32_t(4)); }); });
}
}
if (truthy(get(s2_100793, NM(576), SITE(166983)))) {
{
(void)({ const Value t254000 = TX(82); set(x_100790, NM(157), t254000, SITE(166984)); t254000; });

Value u_100807 = (equal(get(s2_100793, NM(576), SITE(166986)), Value(true)) ? Value(1.0) : get(s2_100793, NM(576), SITE(166985)));
(void)({ Value t254002 = listed({listed({Value(sx_100798), Value(30.0)}), listed({Value((sx_100798 + 3.0)), Value((hi_100799 - 11.0))})}); f18558(t254002, ({ const Value t254001[] = {Value((num(u_100807) * 2.0))}; call(G.clamp31_4899, undefined, t254001, uint32_t(1)); }), dk_100801, x_100790); });
(void)({ Value t254004 = listed({listed({Value((sx_100798 + 2.0)), Value((hi_100799 - 14.0))}), listed({Value((sx_100798 - 62.0)), Value((hi_100799 * 0.5))})}); f18558(t254004, ({ const Value t254003[] = {Value(((num(u_100807) * 2.0) - 1.0))}; call(G.clamp31_4899, undefined, t254003, uint32_t(1)); }), dk_100801, x_100790); });
if (truthy(get(s2_100793, NM(2049), SITE(166987)))) {
{
(void)({ Value t254006 = listed({listed({Value((sx_100798 + 3.0)), Value((hi_100799 - 11.0))}), listed({Value((sx_100798 + 78.0)), Value((hi_100799 - 13.0))})}); f18558(t254006, ({ const Value t254005[] = {Value(((num(u_100807) * 2.0) - 0.6))}; call(G.clamp31_4899, undefined, t254005, uint32_t(1)); }), dk_100801, x_100790); });
(void)({ Value t254008 = listed({listed({Value((sx_100798 + 78.0)), Value((hi_100799 - 13.0))}), listed({Value((sx_100798 + 128.0)), Value((hi_100799 * 0.62))})}); f18558(t254008, ({ const Value t254007[] = {Value(((num(u_100807) * 2.0) - 1.0))}; call(G.clamp31_4899, undefined, t254007, uint32_t(1)); }), dk_100801, x_100790); });
}
}
}
}
(void)({ const Value t254009 = x_100790; invoke(t254009, NM(38), SITE(166988), nullptr, uint32_t(0)); });
(void)({ const Value t254010 = x_100790; invoke(t254010, NM(38), SITE(166989), nullptr, uint32_t(0)); });
return undefined;
}
// cue 157347
Value w18598(const Call& c) { (void)c;     Value l_100909 = c[0]; Value k_100910 = c[1]; Value t254211 = c[2]; if (t254211.undef()) t254211 = Value(0.0); Value dB_100911 = t254211; Value t254212 = c[3]; if (t254212.undef()) t254212 = Value(0.5); Value at14_100912 = t254212; 
return ({ const Value t254213 = l_100909; ({ const Value t254214[] = {Value(function(w18599, "", 1, {k_100910, dB_100911, at14_100912}, 2))}; invoke(t254213, NM(16), SITE(167201), t254214, uint32_t(1)); }); });
}
// rest3 157594
Value w18660(const Call& c) { Globals& G = *now_; (void)c;     Value G16_100974 = c[0]; 
return Value((truthy(({ const Value t254292[] = {G16_100974}; call(G.fits_4962, undefined, t254292, uint32_t(1)); })) ? G.DECK3_4953 : 0.0));
}
// function 158169
Value w18702(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_101118 = c.fn->held_()[0];  Value p_101119 = c[0]; 
Value d_101120 = ({ const Value t254765[] = {Value(({ double t254767 = num(({ const Value t254766 = get(get(c2_101118, NM(77), SITE(167540)), NM(2224), SITE(167541)); truthy(t254766) ? t254766 : construct(global(NM(511), SITE(167542)), nullptr, uint32_t(0)); })); (t254767 + (truthy(get(get(c2_101118, NM(77), SITE(167543)), NM(300), SITE(167544))) ? 0.0 : (7.0 * 60000.0))); }))}; construct(global(NM(511), SITE(167545)), t254765, uint32_t(1)); }); double a2_101121 = (std::sin((num(get(c2_101118, NM(122), SITE(167546))) * M_PI)) * 0.16); Value m3_101122 = ({ Value t254770 = ({ const Value t254768 = d_101120; invoke(t254768, NM(1268), SITE(167547), nullptr, uint32_t(0)); }); add(t254770, Value((num(({ const Value t254769 = d_101120; invoke(t254769, NM(3767), SITE(167548), nullptr, uint32_t(0)); })) / 60.0))); });
(void)({ const Value t254771 = p_101119; ({ const Value t254772[] = {Value(0.21), Value(0.36), Value(function(w18704, "", 1, {}, 2)), Value(a2_101121)}; invoke(t254771, NM(431), SITE(167549), t254772, uint32_t(4)); }); });
{ double n3_101128 = 0.0;
for (; (n3_101128 < 12.0); (n3_101128 = (n3_101128 + 1.0))) {
(void)({ const Value t254774 = p_101119; ({ const Value t254775[] = {listed({listed({Value((0.21 + (std::sin((({ double t254776 = n3_101128; (t254776 * num(G.TAU71_4940)); }) / 12.0)) * 0.125))), Value((0.51 + (std::cos((({ double t254777 = n3_101128; (t254777 * num(G.TAU71_4940)); }) / 12.0)) * 0.125)))}), listed({Value((0.21 + (std::sin((({ double t254778 = n3_101128; (t254778 * num(G.TAU71_4940)); }) / 12.0)) * 0.146))), Value((0.51 + (std::cos((({ double t254779 = n3_101128; (t254779 * num(G.TAU71_4940)); }) / 12.0)) * 0.146)))})}), G.INK10_4944, Value((truthy(Jmod(n3_101128, 3.0)) ? 0.006 : 0.012))}; invoke(t254774, NM(183), SITE(167550), t254775, uint32_t(3)); }); });
} }
(void)f18703((({ double t254781 = Jmod(num(({ const Value t254780 = d_101120; invoke(t254780, NM(1267), SITE(167551), nullptr, uint32_t(0)); })), 12.0); (t254781 + (num(m3_101122) / 60.0)); }) / 12.0), 0.085, 0.014, p_101119);
(void)f18703((num(m3_101122) / 60.0), 0.13, 0.009, p_101119);
(void)({ const Value t254782 = p_101119; ({ const Value t254783[] = {Value(0.21), Value(0.51), Value(0.01), G.INK10_4944, Value(0.0)}; invoke(t254782, NM(112), SITE(167552), t254783, uint32_t(5)); }); });
(void)({ const Value t254784 = p_101119; ({ const Value t254785[] = {Value(0.08), Value((-0.075)), Value(0.26), Value(0.06), TX(3998), TX(3999), Value(0.004)}; invoke(t254784, NM(126), SITE(167553), t254785, uint32_t(7)); }); });
(void)({ const Value t254786 = p_101119; ({ const Value t254787[] = {(truthy(get(get(c2_101118, NM(77), SITE(167554)), NM(300), SITE(167555))) ? TX(16340) : TX(16341)), Value(0.21), Value((-0.057)), Value(0.028), TX(4000)}; invoke(t254786, NM(122), SITE(167556), t254787, uint32_t(5)); }); });
return undefined;
}
// function 158548
Value w18782(const Call& c) { (void)c;     Value q2_101334 = c[0]; Value n3_101335 = c[1]; 
return listed({q2_101334, TX(16367), Value((truthy(double(i32(num(n3_101335)) & i32(1.0))) ? 1.0 : (-2.0))), Value(0.7)});
}
// function 158592
Value w18798(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101369 = c[0]; 
const Value t255394 = c2_101369; needObject(t255394); Value P14_101370 = get(t255394, NM(633), SITE(168028)); Value w_101371 = ({ const Value t255395[] = {TX(2885), get(P14_101370, NM(447), SITE(168029))}; construct(G.Way2_4924, t255395, uint32_t(2)); });
(void)({ const Value t255400 = ({ const Value t255398 = ({ const Value t255396 = w_101371; ({ const Value t255397[] = {TX(61), Value(0.6)}; invoke(t255396, NM(922), SITE(168030), t255397, uint32_t(2)); }); }); ({ const Value t255399[] = {Value((num(get(get(get(P14_101370, NM(53), SITE(168031)), NM(508), SITE(168032)), NM(7), SITE(168033))) - 0.3)), Value(1.05)}; invoke(t255398, NM(918), SITE(168034), t255399, uint32_t(2)); }); }); ({ const Value t255401[] = {Value(1.0)}; invoke(t255400, NM(644), SITE(168035), t255401, uint32_t(1)); }); });
Value t0_101372 = get(w_101371, NM(122), SITE(168036));
(void)({ const Value t255410 = ({ const Value t255408 = ({ const Value t255406 = ({ const Value t255404 = ({ const Value t255402 = w_101371; ({ const Value t255403[] = {TX(4082), Value(1.4), made(SHAPE(883), {made(SHAPE(2584), {listed({Value(0.36), Value((-0.24))}), Value(0.3)})})}; invoke(t255402, NM(922), SITE(168037), t255403, uint32_t(3)); }); }); ({ const Value t255405[] = {TX(662), Value(1.2)}; invoke(t255404, NM(922), SITE(168038), t255405, uint32_t(2)); }); }); ({ const Value t255407[] = {TX(908), Value(2.4)}; invoke(t255406, NM(922), SITE(168039), t255407, uint32_t(2)); }); }); ({ const Value t255409[] = {get(P14_101370, NM(447), SITE(168040)), Value(1.05)}; invoke(t255408, NM(918), SITE(168041), t255409, uint32_t(2)); }); }); invoke(t255410, NM(75), SITE(168042), nullptr, uint32_t(0)); });
return made(SHAPE(2578), {get(w_101371, NM(122), SITE(168043)), listed({listed({add(t0_101372, Value(2.2)), TX(2885), TX(16365)})}), listed({listed({add(t0_101372, Value(1.2)), TX(6742), Value(0.0), Value(0.9)})}), Value(function(w18799, "at", 1, {w_101371, t0_101372}, 2))});
}
// act 158626
Value w18819(const Call& c) { Globals& G = *now_; (void)c;      
return G.act4_6866;
}
// shell4 159344
Value w18916(const Call& c) { (void)c;     Value p_101556 = c[0]; 
(void)({ const Value t255912 = p_101556; ({ const Value t255913[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.02), TX(4030)}; invoke(t255912, NM(126), SITE(168443), t255913, uint32_t(5)); }); });
(void)({ const Value t255914 = p_101556; ({ const Value t255915[] = {Value(0.1), Value(0.09), Value(function(w18917, "", 1, {}, 2)), Value(0.0), Value(1.0), Value(1.0)}; invoke(t255914, NM(431), SITE(168444), t255915, uint32_t(6)); }); });
(void)({ const Value t255916 = p_101556; ({ const Value t255917[] = {listed({listed({Value(0.06), Value(0.02)}), listed({Value(0.1), Value(0.09)})}), TX(4230), Value(0.006)}; invoke(t255916, NM(183), SITE(168445), t255917, uint32_t(3)); }); });
(void)({ const Value t255918 = p_101556; ({ const Value t255919[] = {listed({listed({Value(0.14), Value(0.02)}), listed({Value(0.1), Value(0.09)})}), TX(4230), Value(0.006)}; invoke(t255918, NM(183), SITE(168446), t255919, uint32_t(3)); }); });
(void)({ const Value t255920 = p_101556; ({ const Value t255921[] = {Value(0.19), Value(0.025), Value(0.13), Value(0.07), TX(4228), Value(1.0), Value(0.004)}; invoke(t255920, NM(126), SITE(168447), t255921, uint32_t(7)); }); });
(void)({ const Value t255922 = p_101556; ({ const Value t255923[] = {TX(4243), Value(0.255), Value(0.063), Value(0.03), TX(4311)}; invoke(t255922, NM(122), SITE(168448), t255923, uint32_t(5)); }); });
(void)({ const Value t255924 = p_101556; ({ const Value t255925[] = {TX(16468), Value(0.255), Value(0.034), Value(0.024), TX(4311)}; invoke(t255924, NM(122), SITE(168449), t255925, uint32_t(5)); }); });
return undefined;
}
// function 159818
Value w18947(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_101643 = c.fn->held_()[0];  Value p_101644 = c[0]; 
return ({ const Value t256185[] = {p_101644, get(c2_101643, NM(122), SITE(168607)), get(c2_101643, NM(77), SITE(168608))}; call(G.machine_5048, undefined, t256185, uint32_t(3)); });
}
// function 159857
Value w18965(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101670 = c[0]; 
Value d_101671 = ({ const Value t256255[] = {({ const Value t256256 = get(get(c2_101670, NM(77), SITE(168689)), NM(102), SITE(168690)); !t256256.none() ? t256256 : Value(14.0); })}; call(G.dayOf4_4883, undefined, t256255, uint32_t(1)); }); Value x_101672 = get(c2_101670, NM(7), SITE(168691)); Value a2_101673 = ({ const Value t256257 = c2_101670; ({ const Value t256258[] = {get(get(c2_101670, NM(633), SITE(168692)), NM(12), SITE(168693))}; invoke(t256257, NM(83), SITE(168694), t256258, uint32_t(1)); }); }); Value k_101674 = get(get(c2_101670, NM(2205), SITE(168695)), NM(135), SITE(168696));
(void)({ const Value t256259 = glue({TX(16520), Value((0.16 * num(d_101671))), TX(21)}); set(x_101672, NM(25), t256259, SITE(168697)); t256259; });
(void)({ const Value t256260 = x_101672; invoke(t256260, NM(159), SITE(168698), nullptr, uint32_t(0)); });
(void)({ const Value t256261 = x_101672; ({ const Value t256262[] = {Value((num(a2_101673) - 2.0)), Value(({ Value t256263 = get(get(c2_101670, NM(2205), SITE(168699)), NM(8), SITE(168700)); (num(t256263) - (1.9 * num(k_101674))); }))}; invoke(t256261, NM(166), SITE(168701), t256262, uint32_t(2)); }); });
(void)({ const Value t256264 = x_101672; ({ const Value t256265[] = {add(a2_101673, Value((0.7 * num(k_101674)))), get(get(c2_101670, NM(2205), SITE(168702)), NM(8), SITE(168703))}; invoke(t256264, NM(165), SITE(168704), t256265, uint32_t(2)); }); });
(void)({ const Value t256266 = x_101672; ({ const Value t256267[] = {Value((num(a2_101673) - 2.0)), get(get(c2_101670, NM(2205), SITE(168705)), NM(8), SITE(168706))}; invoke(t256266, NM(165), SITE(168707), t256267, uint32_t(2)); }); });
(void)({ const Value t256268 = x_101672; invoke(t256268, NM(164), SITE(168708), nullptr, uint32_t(0)); });
(void)({ const Value t256269 = x_101672; invoke(t256269, NM(161), SITE(168709), nullptr, uint32_t(0)); });
return undefined;
}
// function 160384
Value w19054(const Call& c) { Globals& G = *now_; (void)c;     Value p3_101891 = c[0]; 
return ({ const Value t256972[] = {p3_101891, Value(0.56)}; call(G.sack_1576, undefined, t256972, uint32_t(2)); });
}
// function 162246
Value w19216(const Call& c) { Globals& G = *now_; (void)c;     Value p2_102345 = c[0]; 
return ({ const Value t257877[] = {p2_102345}; call(G.creeper_1508, undefined, t257877, uint32_t(1)); });
}
// function 162399
Value w19265(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102479 = c[0]; 
const Value t258212 = c2_102479; needObject(t258212); Value P14_102480 = get(t258212, NM(633), SITE(170004)); Value w_102481 = ({ const Value t258213[] = {TX(2886), get(P14_102480, NM(447), SITE(170005))}; construct(G.Way2_4924, t258213, uint32_t(2)); });
(void)({ const Value t258222 = ({ const Value t258220 = ({ const Value t258218 = ({ const Value t258216 = ({ const Value t258214 = w_102481; ({ const Value t258215[] = {Value((-1.0))}; invoke(t258214, NM(644), SITE(170006), t258215, uint32_t(1)); }); }); ({ const Value t258217[] = {TX(61), Value(3.0)}; invoke(t258216, NM(922), SITE(170007), t258217, uint32_t(2)); }); }); ({ const Value t258219[] = {TX(61), Value(1.2), made(SHAPE(883), {made(SHAPE(907), {Value(0.5)})})}; invoke(t258218, NM(922), SITE(170008), t258219, uint32_t(3)); }); }); ({ const Value t258221[] = {TX(762), Value(2.6), made(SHAPE(883), {made(SHAPE(907), {Value(0.4)})})}; invoke(t258220, NM(922), SITE(170009), t258221, uint32_t(3)); }); }); invoke(t258222, NM(75), SITE(170010), nullptr, uint32_t(0)); });
return made(SHAPE(2578), {Value(10.0), listed({listed({Value(4.4), TX(2886), TX(16692)})}), Value(array()), Value(function(w19266, "at", 1, {P14_102480, w_102481}, 0))});
}
// stop 162845
Value w19353(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t258836 = null; set(self, NM(1644), t258836, SITE(170532)); t258836; });
for (Walk t258837(({ Arr* t258838 = array(1); spread(t258838, ({ const Value t258839 = get(self, NM(101), SITE(170533)); invoke(t258839, NM(442), SITE(170534), nullptr, uint32_t(0)); })); Value{t258838}; })); t258837.next();) { Value w_102705 = t258837.now();
(void)({ const Value t258840 = self; ({ const Value t258841[] = {w_102705}; invoke(t258840, NM(2378), SITE(170535), t258841, uint32_t(1)); }); });
}
return undefined;
}
// function 162983
Value w19362(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
if (truthy(get(global(NM(5), SITE(170569)), NM(952), SITE(170570)))) {
(void)({ const Value t258880 = self; invoke(t258880, NM(3964), SITE(170571), nullptr, uint32_t(0)); });
}
return undefined;
}
// begin 163126
Value w19391(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_102805 = c[0]; Value v_102806 = c[1]; 
Value lag_102807 = ({ const Value t259121 = ({ const Value t259120 = get(c2_102805, NM(3967), SITE(170760)); truthy(t259120) ? t259120 : get(c2_102805, NM(3968), SITE(170761)); }); truthy(t259121) ? t259121 : Value(0.0); }); double w_102808 = (({ Value t259123 = ({ const Value t259122 = v_102806; invoke(t259122, NM(2710), SITE(170762), nullptr, uint32_t(0)); }); (num(t259123) - num(get(get(v_102806, NM(554), SITE(170763)), NM(182), SITE(170764)))); }) - num(lag_102807)); Value g_102809 = ({ const Value t259124 = c2_102805; invoke(t259124, NM(3641), SITE(170765), nullptr, uint32_t(0)); }); Value p_102810 = ({ Value t259126; t259126 = ({ const Value t259127 = c2_102805; const Value t259128 = get(t259127, NM(3651), SITE(170766)); if (t259128.none()) goto L259125; call(t259128, t259127, nullptr, uint32_t(0)); }); L259125: t259126; }); Value s2_102811 = ({ const Value t259129 = c2_102805; invoke(t259129, NM(3646), SITE(170767), nullptr, uint32_t(0)); }); double from3_102812 = Jmax(0.0, (-w_102808)); Value a2_102813 = add(get(c2_102805, NM(3623), SITE(170768)), Value(Jmax(0.0, w_102808)));
(void)({ const Value t259132 = ({ const Value t259130 = get(self, NM(3963), SITE(170769)); ({ const Value t259131[] = {get(v_102806, NM(115), SITE(170770))}; invoke(t259130, NM(176), SITE(170771), t259131, uint32_t(1)); }); }); set(s2_102811, NM(1661), t259132, SITE(170772)); t259132; });
if (truthy(get(get(v_102806, NM(554), SITE(170773)), NM(937), SITE(170774)))) {
{
(void)({ const bool t259133 = true; set(s2_102811, NM(937), Value(t259133), SITE(170775)); t259133; });
(void)({ const Value t259134 = get(get(v_102806, NM(554), SITE(170778)), NM(937), SITE(170779)); const Value t259135 = listOf(t259134); ({ const Value t259136 = element(t259135, 0.0); set(s2_102811, NM(3655), t259136, SITE(170776)); t259136; }); ({ const Value t259137 = element(t259135, 1.0); set(s2_102811, NM(3656), t259137, SITE(170777)); t259137; }); t259134; });
}
}
if ((!truthy(get(get(v_102806, NM(554), SITE(170780)), NM(937), SITE(170781))) && less(Value(from3_102812), get(get(v_102806, NM(554), SITE(170782)), NM(77), SITE(170783)), 3))) {
{
(void)({ const bool t259138 = true; set(v_102806, NM(928), Value(t259138), SITE(170784)); t259138; });
(void)({ const Value t259139 = null; set(v_102806, NM(845), t259139, SITE(170785)); t259139; });
return undefined;
}
}
Value mid5_102814 = ({ const bool t259140 = (from3_102812 > 0.02); t259140 ? Value(t259140) : get(get(v_102806, NM(554), SITE(170786)), NM(937), SITE(170787)); });
(void)({ const Value t259141 = get(g_102809, NM(627), SITE(170788)); ({ const Value t259142[] = {(truthy(mid5_102814) ? Value(0.0) : get(v_102806, NM(474), SITE(170789))), a2_102813}; invoke(t259141, NM(3648), SITE(170790), t259142, uint32_t(2)); }); });
if (truthy(mid5_102814)) {
(void)({ const Value t259143 = get(g_102809, NM(627), SITE(170791)); ({ const Value t259144[] = {get(v_102806, NM(474), SITE(170792)), add(a2_102813, Value(0.03))}; invoke(t259143, NM(3649), SITE(170793), t259144, uint32_t(2)); }); });
}
if (truthy(get(get(v_102806, NM(112), SITE(170794)), NM(542), SITE(170795)))) {
{
Value f3_102816 = ({ const Value t259145 = c2_102805; invoke(t259145, NM(3642), SITE(170796), nullptr, uint32_t(0)); });
(void)({ const Value t259146 = TX(13996); set(f3_102816, NM(89), t259146, SITE(170797)); t259146; });
(void)({ Value t259148 = get(f3_102816, NM(3643), SITE(170800)); ({ const double t259147 = ((5200.0 * (1.0 - num(get(get(v_102806, NM(112), SITE(170798)), NM(542), SITE(170799))))) + 700.0); set(t259148, NM(495), Value(t259147), SITE(170801)); t259147; }); });
(void)({ const double t259149 = 0.5; set(get(f3_102816, NM(1154), SITE(170802)), NM(495), Value(t259149), SITE(170803)); t259149; });
(void)({ const Value t259150 = s2_102811; ({ const Value t259151[] = {f3_102816}; invoke(t259150, NM(3633), SITE(170804), t259151, uint32_t(1)); }); });
(void)({ const Value t259152 = f3_102816; ({ const Value t259153[] = {g_102809}; invoke(t259152, NM(3633), SITE(170805), t259153, uint32_t(1)); }); });
}
} else {
(void)({ const Value t259154 = s2_102811; ({ const Value t259155[] = {g_102809}; invoke(t259154, NM(3633), SITE(170806), t259155, uint32_t(1)); }); });
}
Value to_102815 = ({ const Value t259156 = self; ({ const Value t259157[] = {c2_102805}; invoke(t259156, NM(924), SITE(170807), t259157, uint32_t(1)); }); });
if (truthy(p_102810)) {
{
(void)({ Value t259159 = get(p_102810, NM(741), SITE(170809)); ({ const Value t259158 = get(v_102806, NM(53), SITE(170808)); set(t259159, NM(495), t259158, SITE(170810)); t259158; }); });
(void)({ const Value t259160 = g_102809; ({ const Value t259161[] = {p_102810}; invoke(t259160, NM(3633), SITE(170811), t259161, uint32_t(1)); }); });
}
}
(void)({ const Value t259163 = ({ const Value t259162 = p_102810; truthy(t259162) ? t259162 : g_102809; }); ({ const Value t259164[] = {get(to_102815, NM(350), SITE(170812))}; invoke(t259163, NM(3633), SITE(170813), t259164, uint32_t(1)); }); });
if (truthy(get(to_102815, NM(488), SITE(170814)))) {
(void)({ const Value t259165 = g_102809; ({ const Value t259166[] = {get(to_102815, NM(488), SITE(170815))}; invoke(t259165, NM(3633), SITE(170816), t259166, uint32_t(1)); }); });
}
(void)({ const Value t259167 = Value(function(w19392, "", 0, {v_102806, s2_102811, g_102809, p_102810}, 2)); set(s2_102811, NM(3653), t259167, SITE(170817)); t259167; });
(void)({ const Value t259168 = s2_102811; ({ const Value t259169[] = {a2_102813, Value(from3_102812)}; invoke(t259168, NM(932), SITE(170818), t259169, uint32_t(2)); }); });
(void)({ const Value t259170 = global(NM(50), SITE(170819)); ({ const Value t259171[] = {v_102806, made(SHAPE(2654), {s2_102811, g_102809, a2_102813, Value(from3_102812), c2_102805})}; invoke(t259170, NM(427), SITE(170820), t259171, uint32_t(2)); }); });
return undefined;
}
// make6 163800
Value w19488(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value w_103090 = c.fn->held_()[0]; const Value d_103092 = c.fn->held_()[1]; const Value h4_103091 = c.fn->held_()[2]; const Value s2_103096 = c.fn->held_()[3];  Value z2_103101 = c[0]; Value ox2_103102 = c[1]; Value oy2_103103 = c[2]; 
Value c2_103104 = ((!equal(Value(kindOf(globalOr(NM(2427)))), TX(0)) && !truthy(get(self, NM(2662), SITE(172060)))) ? ({ const Value t260374[] = {Value(Jround((num(w_103090) * num(d_103092)))), Value(Jround((num(h4_103091) * num(d_103092))))}; construct(global(NM(2427), SITE(172055)), t260374, uint32_t(2)); }) : ({ const Value t260375 = global(NM(50), SITE(172056)); ({ const Value t260376[] = {({ const Value t260377 = global(NM(5), SITE(172057)); ({ const Value t260378[] = {TX(18)}; invoke(t260377, NM(39), SITE(172058), t260378, uint32_t(1)); }); }), made(SHAPE(620), {Value(Jround((num(w_103090) * num(d_103092)))), Value(Jround((num(h4_103091) * num(d_103092))))})}; invoke(t260375, NM(427), SITE(172059), t260376, uint32_t(2)); }); })); Value b_103105 = ({ const Value t260379 = c2_103104; ({ const Value t260380[] = {TX(19)}; invoke(t260379, NM(41), SITE(172061), t260380, uint32_t(1)); }); });
(void)({ const Value t260381 = b_103105; ({ const Value t260382[] = {Value((num(d_103092) * num(z2_103101))), Value(0.0), Value(0.0), Value((num(d_103092) * num(z2_103101))), Value((num(d_103092) * num(ox2_103102))), Value((num(d_103092) * num(oy2_103103)))}; invoke(t260381, NM(1039), SITE(172062), t260382, uint32_t(6)); }); });
if (truthy(get(s2_103096, NM(2172), SITE(172063)))) {
(void)({ const Value t260383[] = {b_103105}; call(G.readable_5217, undefined, t260383, uint32_t(1)); });
}
Value was_103106 = get(G.Pen2_1493, NM(108), SITE(172064));
(void)({ const Value t260384 = z2_103101; set(G.Pen2_1493, NM(108), t260384, SITE(172065)); t260384; });
if (truthy(({ Value t260385 = G.PLACE5_5124; element(t260385, get(self, NM(419), SITE(172066))); }))) {
(void)({ const Value t260387 = ({ Value t260386 = G.PLACE5_5124; element(t260386, get(self, NM(419), SITE(172067))); }); ({ const Value t260388[] = {b_103105, get(self, NM(2205), SITE(172068)), get(self, NM(445), SITE(172069)), s2_103096, self}; invoke(t260387, NM(523), SITE(172070), t260388, uint32_t(5)); }); });
} else {
if (equal(get(self, NM(419), SITE(172071)), TX(2884))) {
(void)({ Value t260389 = get(self, NM(2205), SITE(172072)); f5242(b_103105, t260389, get(self, NM(445), SITE(172073)), s2_103096); });
} else {
(void)({ Value t260390 = get(self, NM(2205), SITE(172074)); Value t260391 = get(self, NM(445), SITE(172075)); f5306(b_103105, t260390, t260391, s2_103096, get(self, NM(1583), SITE(172076))); });
}
}
(void)({ const Value t260392 = was_103106; set(G.Pen2_1493, NM(108), t260392, SITE(172077)); t260392; });
return c2_103104;
}
// on11 164422
Value w19611(const Call& c) { (void)c;     Value t_103407 = c[0]; Value a2_103408 = c[1]; Value b_103409 = c[2]; 
return Value((less(t_103407, a2_103408, 3) && less(t_103407, b_103409, 0)));
}
// function 164768
Value w19659(const Call& c) { (void)c;   const Value q2_103526 = c.fn->held_()[0];  Value c2_103527 = c[0]; 
return Value(({ Value t261455 = get(c2_103527, NM(110), SITE(173012)); equal(t261455, get(q2_103526, NM(110), SITE(173013))); }));
}
// walkRound 164829
Value w19667(const Call& c) { Globals& G = *now_; (void)c;     Value s2_103536 = c[0]; Value id_103537 = c[1]; 
Value l_103538 = ({ const Value t261541 = get(s2_103536, NM(1729), SITE(173096)); ({ const Value t261542[] = {Value(function(w19668, "", 1, {id_103537}, 2))}; invoke(t261541, NM(355), SITE(173097), t261542, uint32_t(1)); }); });
return (truthy(l_103538) ? made(SHAPE(938), {TX(82), ({ const Value t261543[] = {s2_103536, l_103538, G.coatOf_4689}; call(G.dataOf_5247, undefined, t261543, uint32_t(3)); })}) : null);
}
// function 164863
Value w19678(const Call& c) { (void)c;   const Value look7_103562 = c.fn->held_()[0]; const Value m3_103561 = c.fn->held_()[1]; const Value T4_103563 = c.fn->held_()[2];  Value x_103564 = c[0]; Value k_103565 = c[1]; 
return f523(x_103564, Value(0.0), Value(0.0), k_103565, ({ Obj* t261567 = object(3); copyInto(t261567, look7_103562); copyInto(t261567, m3_103561); t261567->put(NM(123), T4_103563); Value{t261567}; }));
}
// tyre2 164905
Value f19689(double a2_103625, double r_103626, double n3_103627, Value p_103620, Value cream_103623, Value red_103622, Value o_103621) { Globals& G = *now_; 
(void)({ const Value t261648 = p_103620; ({ const Value t261649[] = {Value(a2_103625), Value(r_103626), Value(r_103626), TX(5715)}; invoke(t261648, NM(112), SITE(173150), t261649, uint32_t(4)); }); });
(void)({ const Value t261650 = p_103620; ({ const Value t261651[] = {Value(a2_103625), Value(r_103626), Value((r_103626 * 0.62)), cream_103623}; invoke(t261650, NM(112), SITE(173151), t261651, uint32_t(4)); }); });
(void)({ const Value t261652 = p_103620; ({ const Value t261653[] = {Value(a2_103625), Value(r_103626), Value((r_103626 * 0.5)), TX(16862), Value(0.0)}; invoke(t261652, NM(112), SITE(173152), t261653, uint32_t(5)); }); });
(void)({ const Value t261654 = p_103620; ({ const Value t261655[] = {Value(a2_103625), Value(r_103626), Value((r_103626 * 0.2)), red_103622}; invoke(t261654, NM(112), SITE(173153), t261655, uint32_t(4)); }); });
if (!truthy(get(o_103621, NM(107), SITE(173154)))) {
{ double i_103628 = 0.0;
for (; (i_103628 < n3_103627); (i_103628 = (i_103628 + 1.0))) {
{
double e_103629 = ({ double t261657 = (i_103628 / n3_103627); (t261657 * num(G.TAU81_5278)); });
(void)({ const Value t261658 = p_103620; ({ const Value t261659[] = {listed({listed({Value((a2_103625 + ((std::cos(e_103629) * r_103626) * 0.84))), Value((r_103626 + ((std::sin(e_103629) * r_103626) * 0.84)))}), listed({Value((a2_103625 + ((std::cos((e_103629 + 0.12)) * r_103626) * 0.99))), Value((r_103626 + ((std::sin((e_103629 + 0.12)) * r_103626) * 0.99)))})}), TX(16863), Value((r_103626 * 0.07))}; invoke(t261658, NM(183), SITE(173155), t261659, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// live 164956
Value w19693(const Call& c) { (void)c;      
return undefined;
}
// box 165062
Value w19702(const Call& c) { (void)c;     Value v_103710 = c[0]; 
return listed({Value(((0.62 - (num(v_103710) / 2.0)) - 0.4)), Value(((0.62 + (num(v_103710) / 2.0)) + 0.4))});
}
// lit 165308
Value w19737(const Call& c) { Globals& G = *now_; (void)c;     Value c2_103877 = c[0]; 
return ({ const Value t262223[] = {get(c2_103877, NM(122), SITE(173426)), Value(G.SIGN3_5318), Value((G.SIGN3_5318 + 0.3))}; call(G.st_5283, undefined, t262223, uint32_t(3)); });
}
// wheel5 165378
Value f19751(Value a2_103928, Value two7_103929, Value p_103922, Value roll4_103925) { Globals& G = *now_; 
(void)({ const Value t262406 = p_103922; ({ const Value t262407[] = {a2_103928, get(G.TRUCK2_5327, NM(126), SITE(173544)), get(G.TRUCK2_5327, NM(126), SITE(173545)), TX(16993)}; invoke(t262406, NM(112), SITE(173546), t262407, uint32_t(4)); }); });
(void)({ const Value t262408 = p_103922; ({ const Value t262409[] = {a2_103928, get(G.TRUCK2_5327, NM(126), SITE(173547)), Value(0.26), TX(16994)}; invoke(t262408, NM(112), SITE(173548), t262409, uint32_t(4)); }); });
(void)({ const Value t262410 = p_103922; ({ const Value t262411[] = {a2_103928, get(G.TRUCK2_5327, NM(126), SITE(173549)), Value((truthy(two7_103929) ? 0.17 : 0.21)), (truthy(two7_103929) ? TX(5523) : TX(4477))}; invoke(t262410, NM(112), SITE(173550), t262411, uint32_t(4)); }); });
(void)({ const Value t262412 = p_103922; ({ const Value t262413[] = {a2_103928, get(G.TRUCK2_5327, NM(126), SITE(173551)), Value(0.06), TX(1636)}; invoke(t262412, NM(112), SITE(173552), t262413, uint32_t(4)); }); });
{ double i_103930 = 0.0;
for (; (i_103930 < 6.0); (i_103930 = (i_103930 + 1.0))) {
{
double e_103931 = (({ double t262415 = (i_103930 / 6.0); (t262415 * num(G.TAU81_5278)); }) - num(roll4_103925));
(void)({ const Value t262416 = p_103922; ({ const Value t262417[] = {add(a2_103928, Value((std::cos(e_103931) * 0.215))), add(get(G.TRUCK2_5327, NM(126), SITE(173553)), Value((std::sin(e_103931) * 0.215))), Value(0.018), TX(16879), Value(0.0)}; invoke(t262416, NM(112), SITE(173554), t262417, uint32_t(5)); }); });
}
} }
return undefined;
}
// quiet 165756
Value w19796(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t262841; t262841 = ({ const Value t262842 = get(get(self, NM(3524), SITE(173870)), NM(902), SITE(173871)); if (t262842.none()) goto L262840; invoke(t262842, NM(3964), SITE(173872), nullptr, uint32_t(0)); }); L262840: t262841; });
if (truthy(get(self, NM(1915), SITE(173873)))) {
{
(void)({ const Value t262843 = null; set(self, NM(1915), t262843, SITE(173874)); t262843; });
(void)({ Value t262845; t262845 = ({ const Value t262846 = get(get(self, NM(3524), SITE(173875)), NM(932), SITE(173876)); if (t262846.none()) goto L262844; invoke(t262846, NM(833), SITE(173877), nullptr, uint32_t(0)); }); L262844: t262845; });
}
}
return undefined;
}
// clock 166238
Value w19832(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t263607 = self; needObject(t263607); Value x_104312 = get(t263607, NM(7), SITE(174649)); Value L3_104313 = get(t263607, NM(171), SITE(174650)); Value T4_104314 = get(t263607, NM(830), SITE(174651)); Value q2_104315 = get(L3_104313, NM(1998), SITE(174652)); Value p_104316 = ({ const Value t263608[] = {x_104312, get(q2_104315, NM(126), SITE(174653))}; construct(G.Pen5_5333, t263608, uint32_t(2)); });
(void)({ const Value t263609 = p_104316; ({ const Value t263610[] = {add(get(q2_104315, NM(7), SITE(174654)), Value(2.0)), add(get(q2_104315, NM(8), SITE(174655)), Value(3.0)), Value(function(w19833, "", 1, {}, 2))}; invoke(t263609, NM(53), SITE(174656), t263610, uint32_t(3)); }); });
(void)({ const Value t263611 = p_104316; ({ const Value t263612[] = {get(q2_104315, NM(7), SITE(174657)), get(q2_104315, NM(8), SITE(174658)), Value(function(w19834, "", 1, {T4_104314}, 2))}; invoke(t263611, NM(53), SITE(174659), t263612, uint32_t(3)); }); });
return undefined;
}
// lay 166324
Value w19843(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_104370 = c[0]; Value z_104371 = c[1]; Value f3_104372 = c[2]; Value t263748 = c[3]; if (t263748.undef()) t263748 = Value(0.0); Value dx_104373 = t263748; Value t263749 = c[4]; if (t263749.undef()) t263749 = Value(0.0); Value dy_104374 = t263749; 
const Value t263750 = self; needObject(t263750); Value x_104375 = get(t263750, NM(7), SITE(174755)); Value L3_104376 = get(t263750, NM(171), SITE(174756)); Value k_104377 = get(L3_104376, NM(135), SITE(174757)); Value cx_104378 = add((equal(Value(kindOf(n3_104370)), TX(1754)) ? element(get(L3_104376, NM(1058), SITE(174758)), n3_104370) : element(n3_104370, 0.0)), dx_104373); Value cy_104379 = add((equal(Value(kindOf(n3_104370)), TX(1754)) ? get(L3_104376, NM(1057), SITE(174759)) : element(n3_104370, 1.0)), dy_104374); double sh3_104380 = ({ double t263753 = ({ double t263752 = ({ double t263751 = G.F5_5340; (t263751 * ((num(get(self, NM(4), SITE(174760))) / 2.0) - num(cx_104378))); }); (t263752 / Jmax(60.0, (num(cy_104379) - num(get(L3_104376, NM(2467), SITE(174761)))))); }); (t263753 * num(get(L3_104376, NM(639), SITE(174762)))); });
(void)({ const Value t263754 = x_104375; invoke(t263754, NM(31), SITE(174763), nullptr, uint32_t(0)); });
(void)({ const Value t263755 = x_104375; ({ const Value t263756[] = {k_104377, Value(0.0), Value((num(k_104377) * sh3_104380)), Value(({ double t263757 = (-num(k_104377)); (t263757 * G.F5_5340); })), cx_104378, Value((num(cy_104379) - ({ double t263758 = (num(z_104371) * num(k_104377)); (t263758 * G.UP2_5341); })))}; invoke(t263755, NM(1498), SITE(174764), t263756, uint32_t(6)); }); });
(void)({ const Value t263760 = ({ const Value t263759 = TX(82); set(x_104375, NM(157), t263759, SITE(174765)); t263759; }); set(x_104375, NM(156), t263760, SITE(174766)); t263760; });
(void)({ const Value t263761[] = {({ const Value t263762[] = {x_104375, k_104377}; construct(G.Pen5_5333, t263762, uint32_t(2)); })}; call(f3_104372, undefined, t263761, uint32_t(1)); });
(void)({ const Value t263763 = x_104375; invoke(t263763, NM(38), SITE(174767), nullptr, uint32_t(0)); });
return undefined;
}
// at14 167144
Value f19970(Value c2_104816, Value f3_104817, double g_104808, double w_104806, double h4_104807) { Globals& G = *now_; 
return ({ const Value t264873 = ({ const Value t264870[] = {({ const Value t264871 = c2_104816; ({ const Value t264872[] = {TX(19)}; invoke(t264871, NM(41), SITE(175513), t264872, uint32_t(1)); }); }), Value(g_104808)}; construct(G.Pen7_5384, t264870, uint32_t(2)); }); ({ const Value t264874[] = {Value((w_104806 / 2.0)), Value((h4_104807 - (G.DOWN3_5393 * g_104808))), f3_104817}; invoke(t264873, NM(53), SITE(175514), t264874, uint32_t(3)); }); });
}
// function 167214
Value w19981(const Call& c) { (void)c;   const Value on13_104870 = c.fn->held_()[0];  Value p2_104896 = c[0]; 
(void)({ const Value t265037 = p2_104896; ({ const Value t265038[] = {Value(4.7), Value(0.83), Value(0.62), Value(0.76), TX(16881), Value(0.0)}; invoke(t265037, NM(126), SITE(175615), t265038, uint32_t(6)); }); });
if (less(on13_104870, Value(0.02), 1)) {
(void)({ const Value t265039 = p2_104896; ({ const Value t265040[] = {on13_104870, Value(function(w19982, "", 1, {}, 2))}; invoke(t265039, NM(984), SITE(175616), t265040, uint32_t(2)); }); });
}
return undefined;
}
// oil 168120
Value w20115(const Call& c) { (void)c;     Value q2_105371 = c[0]; 
return made(SHAPE(2730), {Value(10.2), Value(8.6), listed({TX(3335), Value(6.6), Value(14.5)}), listed({Value(242.0), Value(238.0), Value(228.0)}), listed({listed({Value(0.1), TX(4377), Value((-4.0)), Value(0.1)}), listed({Value(3.2), TX(984), Value((-3.0)), Value(0.3)}), listed({Value(4.6), TX(4520), Value((-2.0)), Value(0.3), Value(0.0), Value(5.6)}), listed({Value(0.0), TX(4399), Value((-14.0)), Value(0.8), Value(0.8)})}), Value(function(w20116, "live", 2, {q2_105371}, 2))});
}
// function 168134
Value w20118(const Call& c) { Globals& G = *now_; (void)c;     Value p3_105378 = c[0]; 
(void)({ const Value t266155[] = {p3_105378, made(SHAPE(570), {TX(17392)})}; call(G.drum_1532, undefined, t266155, uint32_t(2)); });
(void)({ const Value t266156 = p3_105378; ({ const Value t266157[] = {Value(0.07), Value(0.3), Value(0.44), Value(0.3), TX(17393), G.INK20_5408, Value(0.01)}; invoke(t266156, NM(126), SITE(176119), t266157, uint32_t(7)); }); });
(void)({ const Value t266158 = p3_105378; ({ const Value t266159[] = {TX(17394), TX(6974), G.INK20_5408, Value(0.008)}; invoke(t266158, NM(217), SITE(176120), t266159, uint32_t(4)); }); });
(void)({ const Value t266160 = p3_105378; ({ const Value t266161[] = {Value(0.255), Value(0.465), Value(0.011), TX(17336), Value(0.0)}; invoke(t266160, NM(112), SITE(176121), t266161, uint32_t(5)); }); });
(void)({ const Value t266162 = p3_105378; ({ const Value t266163[] = {Value(0.325), Value(0.465), Value(0.011), TX(17336), Value(0.0)}; invoke(t266162, NM(112), SITE(176122), t266163, uint32_t(5)); }); });
(void)({ const Value t266164 = p3_105378; ({ const Value t266165[] = {Value(0.29), Value(0.37), Value(0.014), TX(1710), Value(0.0)}; invoke(t266164, NM(112), SITE(176123), t266165, uint32_t(5)); }); });
return undefined;
}
// live 168213
Value w20129(const Call& c) { (void)c;      
return Value(0.0);
}
// live 168390
Value w20161(const Call& c) { Globals& G = *now_; (void)c;     Value p_105480 = c[0]; Value t_105481 = c[1]; 
Value C5_105482 = listed({TX(16541), TX(4073), TX(17447), TX(17446), TX(1738), TX(17280), TX(17448), TX(17449)}); Value H6_105483 = listed({TX(17450), TX(6165), TX(4319), TX(4471), TX(17451), TX(17355)}); Value K_105484 = listed({TX(4472), TX(17452), TX(3834), TX(17453), TX(17454)}); Value A3_105485 = listed({TX(959), TX(950), TX(470), TX(2201), TX(60), TX(791), TX(974), TX(58), TX(988), TX(2201), TX(60), TX(731)});
{ double r_105486 = 1.0;
for (; (r_105486 >= 0.0); (r_105486 = (r_105486 - 1.0))) {
{ double i_105487 = 0.0;
for (; (i_105487 < 12.0); (i_105487 = (i_105487 + 1.0))) {
{
double n3_105488 = ({ double t266506 = (r_105486 * 12.0); (t266506 + i_105487); }); double a2_105489 = ({ double t266509 = ({ double t266507 = (2.35 + (i_105487 * 0.57)); (t266507 + (truthy(r_105486) ? 0.28 : 0.0)); }); (t266509 + (0.1 * (num(({ const Value t266508[] = {Value(n3_105488), Value(1.0)}; call(G.hash_224, undefined, t266508, uint32_t(2)); })) - 0.5))); }); double z_105490 = std::floor(({ Value t266512 = add(t_105481, Value((9.0 * num(({ const Value t266510[] = {Value(n3_105488), Value(2.0)}; call(G.hash_224, undefined, t266510, uint32_t(2)); }))))); (num(t266512) / (1.6 + (1.5 * num(({ const Value t266511[] = {Value(n3_105488), Value(3.0)}; call(G.hash_224, undefined, t266511, uint32_t(2)); }))))); })); Value act5_105491 = element(A3_105485, double(i32(({ Value t266514 = ({ const Value t266513[] = {Value(n3_105488), Value(z_105490), Value(4.0)}; call(G.hash_224, undefined, t266513, uint32_t(3)); }); (num(t266514) * num(lengthOf(A3_105485, SITE(176240)))); })) | i32(0.0))); Value g_105492 = add(t_105481, Value((7.0 * num(({ const Value t266515[] = {Value(n3_105488), Value(5.0)}; call(G.hash_224, undefined, t266515, uint32_t(2)); }))))); bool girl_105493 = less(({ const Value t266516[] = {Value(n3_105488), Value(6.0)}; call(G.hash_224, undefined, t266516, uint32_t(2)); }), Value(0.5), 0);
Value o_105494 = (equal(act5_105491, TX(2201)) ? made(SHAPE(883), {made(SHAPE(608), {listed({Value(0.34), Value(((-0.1) + (0.1 * num(({ const Value t266517[] = {Value((num(g_105492) * 4.0))}; call(G.sin9_5413, undefined, t266517, uint32_t(1)); })))))}), listed({Value(0.32), Value(((-0.1) - (0.1 * num(({ const Value t266518[] = {Value((num(g_105492) * 4.0))}; call(G.sin9_5413, undefined, t266518, uint32_t(1)); })))))}), Value(0.04)})}) : made(SHAPE(551), {act5_105491}));
(void)({ const Value t266519[] = {p_105480, Value(a2_105489), TX(944), ({ Obj* t266520 = object(11); t266520->put(NM(122), g_105492); t266520->put(NM(135), Value((0.6 + (0.1 * num(({ const Value t266521[] = {Value(n3_105488), Value(7.0)}; call(G.hash_224, undefined, t266521, uint32_t(2)); })))))); t266520->put(NM(114), Value((less(({ const Value t266522[] = {Value(n3_105488), Value(z_105490), Value(8.0)}; call(G.hash_224, undefined, t266522, uint32_t(3)); }), Value(0.8), 0) ? (-1.0) : 1.0))); t266520->put(NM(130), element(C5_105482, double(i32((num(({ const Value t266523[] = {Value(n3_105488), Value(9.0)}; call(G.hash_224, undefined, t266523, uint32_t(2)); })) * 8.0)) | i32(0.0)))); t266520->put(NM(131), (less(({ const Value t266524[] = {Value(n3_105488), Value(10.0)}; call(G.hash_224, undefined, t266524, uint32_t(2)); }), Value(0.5), 0) ? TX(17455) : TX(17341))); t266520->put(NM(132), element(H6_105483, double(i32((num(({ const Value t266525[] = {Value(n3_105488), Value(11.0)}; call(G.hash_224, undefined, t266525, uint32_t(2)); })) * 6.0)) | i32(0.0)))); t266520->put(NM(133), element(K_105484, double(i32((num(({ const Value t266526[] = {Value(n3_105488), Value(12.0)}; call(G.hash_224, undefined, t266526, uint32_t(2)); })) * 5.0)) | i32(0.0)))); t266520->put(NM(534), Value(((girl_105493 && less(({ const Value t266527[] = {Value(n3_105488), Value(13.0)}; call(G.hash_224, undefined, t266527, uint32_t(2)); }), Value(0.6), 0)) ? 1.0 : 0.0))); t266520->put(NM(152), Value((girl_105493 ? 1.0 : 0.0))); copyInto(t266520, o_105494); t266520->put(NM(315), Value(0.0)); Value{t266520}; }), Value((truthy(r_105486) ? 0.17 : 0.0))}; call(G.man2_5418, undefined, t266519, uint32_t(5)); });
(void)({ const Value t266528 = p_105480; ({ const Value t266529[] = {Value(a2_105489), Value(0.2), Value(0.3), Value(0.03)}; invoke(t266528, NM(315), SITE(176241), t266529, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t266530[] = {p_105480, Value(1.72), TX(17456), ({ Obj* t266531 = object(4); t266531->put(NM(122), t_105481); t266531->put(NM(114), Value(((less(t_105481, Value(3.0), 1) && less(t_105481, Value(5.4), 0)) ? 1.0 : (-1.0)))); t266531->put(NM(113), TX(941)); copyInto(t266531, (less(t_105481, Value(5.4), 1) ? made(SHAPE(883), {made(SHAPE(1392), {listed({Value(0.03), Value(0.17)}), listed({Value(0.02), Value((-0.42))}), Value(0.3), Value(0.04)})}) : Value(0.0))); Value{t266531}; })}; call(G.man2_5418, undefined, t266530, uint32_t(4)); });
return undefined;
}
// function 168416
Value w20166(const Call& c) { Globals& G = *now_; (void)c;   const Value t_105497 = c.fn->held_()[0];  Value x_105501 = c[0]; Value k_105502 = c[1]; 
return ({ double t266551 = (num(k_105502) * 0.84); f653(x_105501, TX(977), Value(0.0), Value(0.0), Value(t266551), made(SHAPE(2759), {t_105497, Value((-1.0)), Value(function(w20167, "tint", 1, {}, 2)), Value(3.0), Value(({ double t266550 = (0.5 * num(({ const Value t266548[] = {t_105497, Value(2.2), Value(3.0)}; call(G.st3_5365, undefined, t266548, uint32_t(3)); }))); (t266550 * (1.0 - num(({ const Value t266549[] = {t_105497, Value(5.0), Value(6.0)}; call(G.st3_5365, undefined, t266549, uint32_t(3)); })))); })), Value(1.2)})); });
}
// live 168451
Value w20172(const Call& c) { Globals& G = *now_; (void)c;     Value p_105516 = c[0]; Value t_105517 = c[1]; 
for (Walk t266598(listed({listed({Value(1.2), Value(1.0)}), listed({Value(4.2), Value((-1.0))})})); t266598.next();) { const Value t266599 = listOf(t266598.now()); Value a2_105520 = element(t266599, 0.0); Value d_105521 = element(t266599, 1.0);
{
(void)({ const Value t266600 = p_105516; ({ const Value t266601[] = {Value(((num(a2_105520) - (num(d_105521) * 0.2)) - 0.02)), Value(0.36), Value(0.04), Value(0.72), TX(17468)}; invoke(t266600, NM(126), SITE(176266), t266601, uint32_t(5)); }); });
(void)({ const Value t266602 = p_105516; ({ const Value t266603[] = {Value(({ double t266604 = (num(a2_105520) - (num(d_105521) * 0.2)); Jmin(t266604, num(add(a2_105520, Value((num(d_105521) * 0.2))))); })), Value(0.42), Value(0.4), Value(0.05), TX(17300)}; invoke(t266602, NM(126), SITE(176267), t266603, uint32_t(5)); }); });
}
}
(void)({ const Value t266605[] = {p_105516, Value(1.2), TX(2880), made(SHAPE(2731), {t_105517, TX(1009), TX(623), TX(1738)})}; call(G.man2_5418, undefined, t266605, uint32_t(4)); });
Value u_105518 = (less(t_105517, Value(4.4), 0) ? ({ const Value t266606[] = {t_105517, Value(2.2), Value(4.3)}; call(G.st3_5365, undefined, t266606, uint32_t(3)); }) : Value((1.0 - num(({ const Value t266607[] = {t_105517, Value(5.2), Value(6.7)}; call(G.st3_5365, undefined, t266607, uint32_t(3)); }))))); Value X_105519 = ({ const Value t266608[] = {Value(3.36), Value(2.35), u_105518}; call(G.mix38_5410, undefined, t266608, uint32_t(3)); });
(void)({ const Value t266609[] = {p_105516, Value(4.2), TX(2795), ({ Obj* t266610 = object(4); t266610->put(NM(122), t_105517); t266610->put(NM(114), Value((-1.0))); t266610->put(NM(113), TX(1010)); copyInto(t266610, ((less(t_105517, Value(1.8), 1) && less(t_105517, Value(7.0), 0)) ? made(SHAPE(883), {made(SHAPE(1374), {Value(0.47), Value((0.12 + (0.3 * num(u_105518)))), listed({Value(({ double t266612 = ((4.2 - num(X_105519)) - 0.16); (t266612 - (0.52 * num(({ const Value t266611[] = {Value((0.12 + (0.3 * num(u_105518))))}; call(G.sin9_5413, undefined, t266611, uint32_t(1)); })))); })), Value(((0.84 - 0.47) - (0.52 * num(({ const Value t266613[] = {Value((0.12 + (0.3 * num(u_105518))))}; call(G.cos8_5414, undefined, t266613, uint32_t(1)); })))))}), listed({Value(0.3), Value((-0.3))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.4), Value(0.0)})}), Value(0.12)})}) : (less(t_105517, Value(7.0), 3) ? made(SHAPE(883), {made(SHAPE(1374), {Value(0.47), Value((-0.05)), listed({Value(0.32), Value((-0.18))}), listed({Value(0.28), Value((-0.22))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.4), Value(0.0)})}), Value((-0.06))})}) : Value(0.0)))); Value{t266610}; })}; call(G.man2_5418, undefined, t266609, uint32_t(4)); });
(void)({ const Value t266614 = p_105516; ({ const Value t266615[] = {Value(1.75), Value(0.7), Value(2.0), Value(0.05), TX(4612), G.INK20_5408, Value(0.01)}; invoke(t266614, NM(126), SITE(176268), t266615, uint32_t(7)); }); });
for (Walk t266616(listed({Value(1.85), Value(3.6)})); t266616.next();) { Value a2_105522 = t266616.now();
(void)({ const Value t266617 = p_105516; ({ const Value t266618[] = {a2_105522, Value(0.3), Value(0.06), Value(0.4), TX(17300)}; invoke(t266617, NM(126), SITE(176269), t266618, uint32_t(5)); }); });
}
(void)({ const Value t266619 = p_105516; ({ const Value t266620[] = {Value(2.05), Value(0.75), Value(function(w20173, "", 1, {}, 2))}; invoke(t266619, NM(431), SITE(176270), t266620, uint32_t(3)); }); });
(void)({ const Value t266621 = p_105516; ({ const Value t266622[] = {Value(2.62), Value(0.75), Value(function(w20174, "", 1, {}, 2))}; invoke(t266621, NM(431), SITE(176271), t266622, uint32_t(3)); }); });
(void)({ const Value t266623 = p_105516; ({ const Value t266624[] = {Value(3.55), Value(0.75), Value(function(w20175, "", 1, {}, 2))}; invoke(t266623, NM(431), SITE(176272), t266624, uint32_t(3)); }); });
(void)({ const Value t266625 = p_105516; ({ const Value t266626[] = {X_105519, Value(0.75), Value(function(w20176, "", 1, {t_105517}, 2))}; invoke(t266625, NM(431), SITE(176273), t266626, uint32_t(3)); }); });
if (less(t_105517, Value(6.75), 1)) {
(void)({ const Value t266627 = p_105516; ({ const Value t266628[] = {Value(3.2), Value(0.75), Value(function(w20177, "", 1, {}, 2))}; invoke(t266627, NM(431), SITE(176274), t266628, uint32_t(3)); }); });
}
return undefined;
}
// back 168615
Value w20198(const Call& c) { Globals& G = *now_; (void)c;     Value p_105578 = c[0]; 
(void)({ const Value t266804[] = {p_105578, Value(1.5), Value(0.42)}; call(G.board8_5440, undefined, t266804, uint32_t(3)); });
(void)({ const Value t266805 = p_105578; ({ const Value t266806[] = {Value(0.115), Value(0.3), Value(function(w20199, "", 1, {}, 2))}; invoke(t266805, NM(431), SITE(176342), t266806, uint32_t(3)); }); });
return undefined;
}
// over 169681
Value w20350(const Call& c) { (void)c;     Value p_106073 = c[0]; 
return ({ const Value t268021 = p_106073; ({ const Value t268022[] = {Value(4.25), Value(2.3), Value(1.0), listed({Value(255.0), Value(170.0), Value(60.0)}), Value(0.25)}; invoke(t268021, NM(314), SITE(176996), t268022, uint32_t(5)); }); });
}
// live 169716
Value w20357(const Call& c) { (void)c;     Value p_106083 = c[0]; Value t_106084 = c[1]; Value q2_106085 = c[2]; 
(void)({ const Value t268072 = q2_106085; ({ const Value t268073[] = {p_106083, t_106084, TX(2776), Value(1.75), made(SHAPE(551), {TX(60)})}; invoke(t268072, NM(1976), SITE(177016), t268073, uint32_t(5)); }); });
(void)({ const Value t268074 = q2_106085; ({ const Value t268075[] = {p_106083, t_106084, TX(2886), Value(3.35), made(SHAPE(1288), {Value((-1.0)), TX(941)})}; invoke(t268074, NM(1976), SITE(177017), t268075, uint32_t(5)); }); });
return undefined;
}
// back 169882
Value w20386(const Call& c) { Globals& G = *now_; (void)c;     Value p_106149 = c[0]; Value w_106150 = c[1]; Value h4_106151 = c[2]; 
(void)({ const Value t268299[] = {p_106149, w_106150, h4_106151, ({ Obj* t268300 = object(5); copyInto(t268300, G.NIGHTFIELD_5505); t268300->put(NM(2298), Value(1.0)); t268300->put(NM(2299), Value(5.2)); t268300->put(NM(2300), Value(0.42)); t268300->put(NM(123), listed({Value(10.0), Value(0.0)})); Value{t268300}; })}; call(G.strip3_5500, undefined, t268299, uint32_t(4)); });
(void)({ const Value t268301 = p_106149; ({ const Value t268302[] = {Value(4.1), Value((-0.6)), Value(0.1), Value(1.02), TX(17665), Value(0.0)}; invoke(t268301, NM(126), SITE(177106), t268302, uint32_t(6)); }); });
(void)({ const Value t268303 = p_106149; ({ const Value t268304[] = {listed({listed({Value(4.42), Value(0.42)}), listed({Value(4.42), Value(1.5)})}), TX(5572), Value(0.05)}; invoke(t268303, NM(255), SITE(177107), t268304, uint32_t(3)); }); });
(void)({ const Value t268305 = p_106149; ({ const Value t268306[] = {Value(4.32), Value(0.85), Value(0.2), Value(0.68), TX(234), G.INK21_5463, Value(0.03)}; invoke(t268305, NM(126), SITE(177108), t268306, uint32_t(7)); }); });
{ double i_106152 = 0.0;
for (; (i_106152 < 4.0); (i_106152 = (i_106152 + 1.0))) {
(void)({ const Value t268308 = p_106149; ({ const Value t268309[] = {Value(4.42), Value((1.44 - (i_106152 * 0.15))), Value(0.045), ((i_106152 == 3.0) ? TX(17758) : TX(17759)), Value(0.0)}; invoke(t268308, NM(112), SITE(177109), t268309, uint32_t(5)); }); });
} }
return undefined;
}
// function 170987
Value w20594(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106782 = c[0]; 
(void)({ const Value t269918[] = {p2_106782, Value(0.3), Value(0.3), Value(15.0)}; call(G.ruled_5516, undefined, t269918, uint32_t(4)); });
(void)({ const Value t269919[] = {p2_106782, TX(17642), Value(0.03), Value(0.265), Value(0.0165)}; call(G.hand5_5507, undefined, t269919, uint32_t(5)); });
(void)({ const Value t269920[] = {p2_106782, TX(17643), Value(0.03), Value(0.225), Value(0.019)}; call(G.hand5_5507, undefined, t269920, uint32_t(5)); });
(void)({ const Value t269921[] = {p2_106782, TX(17644), Value(0.03), Value(0.2), Value(0.019)}; call(G.hand5_5507, undefined, t269921, uint32_t(5)); });
(void)({ const Value t269922[] = {p2_106782, TX(17645), Value(0.03), Value(0.155), Value(0.0205)}; call(G.hand5_5507, undefined, t269922, uint32_t(5)); });
(void)({ const Value t269923 = p2_106782; ({ const Value t269924[] = {listed({listed({Value(0.235), Value(0.152)}), listed({Value(0.258), Value(0.177)})}), TX(18013), Value(0.003)}; invoke(t269923, NM(183), SITE(177854), t269924, uint32_t(3)); }); });
(void)({ const Value t269925 = p2_106782; ({ const Value t269926[] = {listed({listed({Value(0.258), Value(0.152)}), listed({Value(0.235), Value(0.177)})}), TX(18013), Value(0.003)}; invoke(t269925, NM(183), SITE(177855), t269926, uint32_t(3)); }); });
(void)({ const Value t269927[] = {p2_106782, TX(17646), Value(0.03), Value(0.115), Value(0.017)}; call(G.hand5_5507, undefined, t269927, uint32_t(5)); });
(void)({ const Value t269928[] = {p2_106782, TX(17647), Value(0.03), Value(0.092), Value(0.017)}; call(G.hand5_5507, undefined, t269928, uint32_t(5)); });
(void)({ const Value t269929 = p2_106782; ({ const Value t269930[] = {listed({listed({Value(0.03), Value(0.12)}), listed({Value(0.15), Value(0.124)})}), TX(17269), Value(0.002)}; invoke(t269929, NM(183), SITE(177856), t269930, uint32_t(3)); }); });
(void)({ const Value t269931 = p2_106782; ({ const Value t269932[] = {listed({listed({Value(0.03), Value(0.097)}), listed({Value(0.15), Value(0.101)})}), TX(17269), Value(0.002)}; invoke(t269931, NM(183), SITE(177857), t269932, uint32_t(3)); }); });
return undefined;
}
// function 172148
Value w20818(const Call& c) { (void)c;     Value g_107291 = c[0]; 
return get(g_107291, NM(1952), SITE(179791));
}
// box10 172212
Value w20843(const Call& c) { (void)c;   const Value on13_107350 = c.fn->held_()[0];  Value x_107354 = c[0]; const Value t272005 = listOf(c[1]); Value y_107355 = element(t272005, 0.0); Value hh_107356 = element(t272005, 1.0); Value id_107357 = c[2]; Value t_107358 = c[3]; 
return glue({TX(4876), x_107354, TX(4877), y_107355, TX(18297), hh_107356, TX(18298), (truthy(({ const Value t272013 = on13_107350; ({ const Value t272014[] = {id_107357}; invoke(t272013, NM(277), SITE(179890), t272014, uint32_t(1)); }); })) ? TX(2415) : (truthy(({ const Value t272012 = ({ const Value t272008 = ({ const Value t272006 = on13_107350; ({ const Value t272007[] = {TX(2489)}; invoke(t272006, NM(277), SITE(179888), t272007, uint32_t(1)); }); }); !truthy(t272008) ? t272008 : Value(equal(id_107357, TX(572))); }); truthy(t272012) ? t272012 : ({ const Value t272011 = ({ const Value t272009 = on13_107350; ({ const Value t272010[] = {TX(5767)}; invoke(t272009, NM(277), SITE(179889), t272010, uint32_t(1)); }); }); !truthy(t272011) ? t272011 : Value(equal(id_107357, TX(2386))); }); })) ? TX(3235) : TX(2))), TX(4880), (truthy(t_107358) ? glue({TX(18299), add(x_107354, Value(15.0)), TX(4877), add(add(y_107355, Value((num(hh_107356) / 2.0))), Value(3.0)), TX(4840), (truthy(({ const Value t272015 = on13_107350; ({ const Value t272016[] = {id_107357}; invoke(t272015, NM(277), SITE(179891), t272016, uint32_t(1)); }); })) ? TX(2415) : TX(2)), TX(4798), t_107358, TX(18300)}) : TX(2))});
}
// function 172252
Value w20871(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value f3_107411 = c[0]; 
return glue({TX(18348), Value((num(({ const Value t272161 = get(self, NM(4030), SITE(180073)); ({ const Value t272162[] = {f3_107411}; invoke(t272161, NM(2), SITE(180074), t272162, uint32_t(1)); }); })) - 1.0)), TX(18349)});
}
// table 172254
Value w20872(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_107412 = c[0]; 
return made(SHAPE(2887), {TX(3651), listed({TX(2892)}), glue({TX(18211), ({ const Value t272163[] = {get(v_107412, NM(37), SITE(180075))}; call(G.h3_5539, undefined, t272163, uint32_t(1)); }), TX(2649), ({ const Value t272166 = ({ const Value t272164 = get(v_107412, NM(1546), SITE(180076)); ({ const Value t272165[] = {Value(function(w20873, "", 1, {}, 2))}; invoke(t272164, NM(16), SITE(180077), t272165, uint32_t(1)); }); }); ({ const Value t272167[] = {TX(2)}; invoke(t272166, NM(17), SITE(180078), t272167, uint32_t(1)); }); }), ({ const Value t272170 = ({ const Value t272168 = get(v_107412, NM(1955), SITE(180079)); ({ const Value t272169[] = {Value(function(w20875, "", 1, {self}, 2))}; invoke(t272168, NM(16), SITE(180080), t272169, uint32_t(1)); }); }); ({ const Value t272171[] = {TX(2)}; invoke(t272170, NM(17), SITE(180081), t272171, uint32_t(1)); }); })})});
}
// function 173225
Value w20980(const Call& c) { (void)c;   const Value el2_107588 = c.fn->held_()[0]; Box* id_107593 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* gone2_107595 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* r_107594 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value down5_107589 = c.fn->held_()[4];  Value e_107598 = c[0]; 
(void)({ const Value t273026 = e_107598; invoke(t273026, NM(2358), SITE(180865), nullptr, uint32_t(0)); });
if (truthy(get(el2_107588, NM(2390), SITE(180866)))) {
return undefined;
}
(void)(id_107593->v = get(e_107598, NM(2359), SITE(180867)));
(void)(gone2_107595->v = Value(false));
(void)(r_107594->v = ({ const Value t273027 = el2_107588; invoke(t273027, NM(11), SITE(180868), nullptr, uint32_t(0)); }));
(void)({ const Value t273028 = get(el2_107588, NM(18), SITE(180869)); ({ const Value t273029[] = {TX(2958)}; invoke(t273028, NM(232), SITE(180870), t273029, uint32_t(1)); }); });
{ try {
(void)({ const Value t273031 = el2_107588; ({ const Value t273032[] = {id_107593->v}; invoke(t273031, NM(2360), SITE(180871), t273032, uint32_t(1)); }); });
}
 catch (Thrown& t273030) { (void)t273030; 
} }
(void)call(down5_107589, undefined, nullptr, uint32_t(0));
return undefined;
}
// foot7 173396
Value w20998(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ Value t273184 = G.S36_5579; ({ const double t273183 = ({ double t273180 = G.byUp_5657; double t273181 = G.byDown_5658; Value t273182 = G.byPad_5659; Jmax(Jmax(Jmax(t273180, t273181), num(t273182)), G.byKey_5660); }); set(t273184, NM(1918), Value(t273183), SITE(181048)); t273183; }); });
(void)call(G.pedals_5626, undefined, nullptr, uint32_t(0));
return undefined;
}
// parks 173471
Value w21011(const Call& c) { Globals& G = *now_; (void)c;     Value now4_107633 = c[0]; 
if (truthy(({ const Value t273217 = ({ const bool t273216 = ((G.pulled_5672 && !G.handSelf_5670) && ((num(now4_107633) - num(G.handAt_5668)) > 1000.0)); !t273216 ? Value(t273216) : call(G.stands4_5679, undefined, nullptr, uint32_t(0)); }); !truthy(t273217) ? t273217 : Value(less(get(G.S36_5579, NM(1865), SITE(181090)), Value(0.05), 0)); }))) {
(void)call(G.setHand_5681, undefined, nullptr, uint32_t(0));
}
bool b_107634 = less(get(G.S36_5579, NM(535), SITE(181091)), Value(0.15), 1);
if (truthy(({ const bool t273219 = (b_107634 && !G.brakeOn_5674); !t273219 ? Value(t273219) : ({ const Value t273218 = call(G.stands4_5679, undefined, nullptr, uint32_t(0)); truthy(t273218) ? t273218 : call(G.creeps_5680, undefined, nullptr, uint32_t(0)); }); }))) {
{
if (((num(now4_107633) - num(G.brakeAt_5675)) < 420.0)) {
{
(void)(G.brakeAt_5675 = Value(0.0));
if (truthy(G.handOn_5667)) {
{
(void)(G.handSelf_5670 = false);
(void)({ const Value t273220[] = {Value(false)}; call(G.hand6_5671, undefined, t273220, uint32_t(1)); });
(void)({ const Value t273221[] = {add(call(G.handName_5666, undefined, nullptr, uint32_t(0)), TX(18473)), TX(2), Value(1200.0)}; call(G.say3_6970, undefined, t273221, uint32_t(3)); });
}
} else {
(void)call(G.setHand_5681, undefined, nullptr, uint32_t(0));
}
}
} else {
(void)(G.brakeAt_5675 = now4_107633);
}
}
}
(void)(G.brakeOn_5674 = b_107634);
if (truthy(({ const bool t273222 = ((!G.rollSaid_5677 && equal(get(G.S36_5579, NM(1019), SITE(181092)), TX(2787))) && !G.shut2_5594); !t273222 ? Value(t273222) : get(G.S36_5579, NM(2337), SITE(181093)); }))) {
{
double k_107635 = std::fabs(num(({ const Value t273223 = get(get(G.host3_5560, NM(939), SITE(181094)), NM(1829), SITE(181095)); truthy(t273223) ? t273223 : Value(0.0); })));
if ((b_107634 && (k_107635 < 0.5))) {
(void)(G.stoodAt_5676 = now4_107633);
} else {
if (((((((!b_107634 && !truthy(G.handOn_5667)) && less(get(G.S36_5579, NM(1865), SITE(181096)), Value(0.05), 0)) && (k_107635 > 1.0)) && (k_107635 < 6.0)) && ((num(now4_107633) - num(G.stoodAt_5676)) < 4000.0)) && !truthy(({ const Value t273226 = get(get(G.host3_5560, NM(939), SITE(181097)), NM(35), SITE(181098)); !truthy(t273226) ? t273226 : Value((({ Value t273225 = ({ const Value t273224 = get(get(G.host3_5560, NM(939), SITE(181099)), NM(1402), SITE(181100)); truthy(t273224) ? t273224 : Value(0.0); }); (num(t273225) * num(get(get(G.host3_5560, NM(939), SITE(181101)), NM(35), SITE(181102)))); }) > 0.0)); })))) {
{
(void)(G.rollSaid_5677 = true);
(void)(G.toldAt_5678 = now4_107633);
(void)({ const Value t273227[] = {TX(18474), TX(18475), Value(3200.0)}; call(G.say3_6970, undefined, t273227, uint32_t(3)); });
}
}
}
}
}
return undefined;
}
// function 174145
Value w21154(const Call& c) { (void)c;     Value a2_107770 = c[0]; 
return listed({element(a2_107770, 0.0), element(a2_107770, 1.0)});
}
// function 174250
Value w21206(const Call& c) { Globals& G = *now_; (void)c;     Value k_107837 = c[0]; 
return Value(({ Value t274166 = element(get(G.S36_5579, NM(1034), SITE(181999)), k_107837); equal(t274166, element(G.SPEED2_265, k_107837)); }));
}
// function 174889
Value w21330(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.nextMuch_5754, undefined, nullptr, uint32_t(0));
}
// press 174910
Value w21338(const Call& c) { Globals& G = *now_; (void)c;      
Value c2_107929 = call(G.here2_5840, undefined, nullptr, uint32_t(0));
if (!truthy(c2_107929)) {
return ({ const Value t274707[] = {call(G.first2_5841, undefined, nullptr, uint32_t(0))}; call(G.point_5839, undefined, t274707, uint32_t(1)); });
}
(void)({ const Value t274708[] = {Value(function(w21339, "", 0, {c2_107929}, 2))}; call(G.keep3_5842, undefined, t274708, uint32_t(1)); });
return undefined;
}
// state 175617
Value w21360(const Call& c) { Globals& G = *now_; (void)c;      
Value w_107970 = (equal(get(G.S36_5579, NM(1019), SITE(182596)), TX(38)) ? get(G.strip4_5571, NM(119), SITE(182594)) : get(G.tour_5823, NM(119), SITE(182595))); Value x_107971 = get(G.tour_5823, NM(2241), SITE(182597));
return made(SHAPE(2912), {get(G.S36_5579, NM(322), SITE(182598)), (equal(get(G.S36_5579, NM(1019), SITE(182604)), TX(2787)) ? (truthy(({ const Value t274823 = get(G.tour_5823, NM(1700), SITE(182599)); !truthy(t274823) ? t274823 : ({ Value t274821; t274821 = ({ const Value t274822 = get(G.tour_5823, NM(1474), SITE(182600)); if (t274822.none()) goto L274820; get(t274822, NM(2405), SITE(182601)); }); L274820: t274821; }); })) ? TX(18963) : TX(18964)) : (truthy(({ Value t274825; t274825 = ({ const Value t274826 = get(G.strip4_5571, NM(1474), SITE(182602)); if (t274826.none()) goto L274824; get(t274826, NM(2405), SITE(182603)); }); L274824: t274825; })) ? TX(18963) : TX(18964))), get(G.S36_5579, NM(726), SITE(182605)), ({ Value t274828; t274828 = ({ const Value t274830 = ({ const Value t274829 = w_107970; if (t274829.none()) goto L274827; get(t274829, NM(78), SITE(182606)); }); if (t274830.none()) goto L274827; get(t274830, NM(49), SITE(182607)); }); L274827: t274828; }), ({ Value t274832; t274832 = ({ const Value t274833 = get(G.tour_5823, NM(119), SITE(182608)); if (t274833.none()) goto L274831; get(t274833, NM(106), SITE(182609)); }); L274831: t274832; }), Value(Jround(num(get(G.tour_5823, NM(1754), SITE(182610))))), Value((Jround((num(({ const Value t274834 = get(G.tour_5823, NM(102), SITE(182611)); truthy(t274834) ? t274834 : Value(0.0); })) * 10.0)) / 10.0)), ({ Value t274836; t274836 = ({ const Value t274837 = x_107971; if (t274837.none()) goto L274835; get(t274837, NM(939), SITE(182612)); }); L274835: t274836; }), Value(Jround(num(({ const Value t274838 = get(get(G.host3_5560, NM(939), SITE(182613)), NM(1829), SITE(182614)); truthy(t274838) ? t274838 : Value(0.0); })))), get(G.S36_5579, NM(110), SITE(182615)), get(G.HUD_63, NM(218), SITE(182616)), Value((truthy(get(G.pad2_5848, NM(101), SITE(182617))) ? 1.0 : 0.0)), Value((truthy(({ const Value t274839 = get(G.body2_5553, NM(18), SITE(182618)); ({ const Value t274840[] = {TX(4885)}; invoke(t274839, NM(2346), SITE(182619), t274840, uint32_t(1)); }); })) ? 1.0 : 0.0)), Value(Jround((num(({ const Value t274841 = get(G.host3_5560, NM(2422), SITE(182620)); truthy(t274841) ? t274841 : Value(0.0); })) * 100.0))), get(G.host3_5560, NM(1290), SITE(182621)), get(get(G.S36_5579, NM(2285), SITE(182622)), NM(2285), SITE(182623))});
}
void endOf5() {}
extern const Place PLACES5[] = {{(const void*)w40, "townfolk.js:46 function"},
{(const void*)w177, "waterface.js:22 function"},
{(const void*)f224, "germanydom.js:35 narrow"},
{(const void*)f268, "window.js:21 man4"},
{(const void*)w325, "road.js:124 function"},
{(const void*)w475, "roadcars.js:75 function"},
{(const void*)f526, "figure.js:153 hand7"},
{(const void*)w627, "figure.js:213 flute"},
{(const void*)f756, "roadyard.js:32 drive2"},
{(const void*)w780, "stationroom.js:83 function"},
{(const void*)w848, "restplace.js:23 function"},
{(const void*)w999, "stationlocal.js:113 stop"},
{(const void*)g1051, "stationlocal.js:139 function"}, {(const void*)w1051, "stationlocal.js:139 function"},
{(const void*)w1075, "stationlocal.js:159 function"},
{(const void*)w1313, "stationrest.js:71 function"},
{(const void*)g1377, "stationplays.js:24 idle"}, {(const void*)w1377, "stationplays.js:24 idle"},
{(const void*)w1382, "stationplays.js:36 function"},
{(const void*)f1516, "roadherd.js:71 pose"},
{(const void*)f1563, "carpipes.js:34 tip"},
{(const void*)f1587, "carart.js:1221 meet2"},
{(const void*)w1616, "carart.js:1297 function"},
{(const void*)w1617, "carart.js:1297 function"},
{(const void*)f1791, "roadcut.js:17 band5"},
{(const void*)w1816, "roadcut.js:46 function"},
{(const void*)f1853, "roadpaint.js:36 lane3"},
{(const void*)w1942, "light.js:111 function"},
{(const void*)f1987, "roadview.js:241 sea"},
{(const void*)w2014, "roadview.js:354 function"},
{(const void*)f2018, "roadview.js:362 end"},
{(const void*)w2048, "roadview.js:425 function"},
{(const void*)w2057, "roadview.js:427 function"},
{(const void*)f2107, "roadview.js:521 blinkOn"}, {(const void*)w2107, "roadview.js:521 blinkOn"},
{(const void*)w2113, "roadview.js:531 function"},
{(const void*)w2144, "roadview.js:605 function"},
{(const void*)f2210, "roadview.js:741 top2"},
{(const void*)w2231, "roadview.js:171 function"},
{(const void*)w2247, "roadview.js:183 get"},
{(const void*)f2320, "roadview.js:689 X"},
{(const void*)w2351, "roadview.js:801 function"},
{(const void*)f2387, "alpsland.js:78 r"}, {(const void*)w2387, "alpsland.js:78 r"},
{(const void*)w2554, "nevadasights.js:168 function"},
{(const void*)f2615, "africalittles.js:102 eyes"},
{(const void*)w2705, "asiaview.js:83 function"},
{(const void*)w2965, "floridaplaces.js:96 function"},
{(const void*)w2981, "floridaplaces.js:128 function"},
{(const void*)f2991, "floridacity.js:38 r"},
{(const void*)w3038, "moontown.js:148 function"},
{(const void*)w3106, "mooncity.js:110 function"},
{(const void*)w3160, "mooncity.js:172 function"},
{(const void*)f3529, "japantokyo.js:226 H6"},
{(const void*)w3545, "japantowns.js:17 function"},
{(const void*)f3730, "borewall.js:5 build4"},
{(const void*)w3754, "borewall.js:39 function"},
{(const void*)w3778, "bridges.js:30 function"},
{(const void*)f3796, "bridges.js:47 q2"},
{(const void*)w3943, "form3.js:69 function"},
{(const void*)w4003, "form3.js:122 function"},
{(const void*)f4015, "form3.js:127 uv"}, {(const void*)w4015, "form3.js:127 uv"},
{(const void*)w4016, "form3.js:127 function"},
{(const void*)w4081, "houses.js:28 body"},
{(const void*)f4107, "houses.js:52 U2"},
{(const void*)w4195, "meet.js:56 function"},
{(const void*)f4212, "meet.js:103 paint4"},
{(const void*)f4245, "lines.js:26 s2"},
{(const void*)f4319, "skin.js:15 split3"},
{(const void*)f4508, "solid.js:116 leaf4"},
{(const void*)f4619, "eight.js:5 line6"},
{(const void*)f4767, "ground.js:34 t"},
{(const void*)f4797, "echo.js:9 echo"},
{(const void*)w4966, "story.js:588 standing"},
{(const void*)f4989, "career.js:266 dnf"},
{(const void*)f5078, "career.js:688 eventsNow"},
{(const void*)w5100, "career.js:719 function"},
{(const void*)f5146, "career.js:853 story"},
{(const void*)w5156, "career.js:876 function"},
{(const void*)w5258, "shoprudy.js:34 function"},
{(const void*)w5264, "shoprudy.js:36 function"},
{(const void*)w5340, "shopunder.js:33 function"},
{(const void*)f5427, "shopollie.js:152 engine2"}, {(const void*)w5427, "shopollie.js:152 engine2"},
{(const void*)w5460, "shopdrive.js:42 function"},
{(const void*)w5465, "shopdrive.js:42 function"},
{(const void*)w5540, "shophome.js:109 function"},
{(const void*)w5591, "shopshed.js:143 at"},
{(const void*)f5631, "shopshed.js:206 silence"},
{(const void*)w5632, "shopshed.js:208 at"},
{(const void*)w5760, "shopacts.js:18 function"},
{(const void*)w5806, "shopacts.js:76 function"},
{(const void*)f5846, "shopacts.js:156 swapBelow"},
{(const void*)w5939, "shopbig.js:31 at"},
{(const void*)w6000, "storyart.js:152 live"},
{(const void*)f6015, "main.js:58 applyCar"}, {(const void*)w6015, "main.js:58 applyCar"},
{(const void*)w6128, "tune.js:18 dynoGrid"},
{(const void*)w6170, "draw.js:115 function"},
{(const void*)w6186, "draw.js:169 flank"},
{(const void*)f6204, "draw.js:187 wide4"},
{(const void*)w6352, "dials2.js:254 function"},
{(const void*)w6360, "dials2.js:276 live"},
{(const void*)w6526, "dials.js:147 bowl"},
{(const void*)w6549, "dials.js:189 back"},
{(const void*)w6695, "dials.js:446 function"},
{(const void*)w6758, "clocks.js:8 blend"},
{(const void*)f6801, "clocks.js:152 a2"},
{(const void*)f6864, "clocks.js:283 size2"},
{(const void*)w6887, "report.js:7 function"},
{(const void*)w7047, "puff.js:11 vent"},
{(const void*)f7235, "germanydom.js:20 mat5"}, {(const void*)w7235, "germanydom.js:20 mat5"},
{(const void*)w7247, "germanydom.js:43 over2"},
{(const void*)w7263, "germanydom.js:61 domview"},
{(const void*)f7342, "alpsview.js:96 high4"},
{(const void*)w7494, "germanyland.js:20 lignite"},
{(const void*)w7655, "germanylittles.js:113 wolves"},
{(const void*)w7659, "germanylittles.js:122 bordertower"},
{(const void*)w7696, "roadfine.js:4 of"},
{(const void*)w7721, "roadcars.js:80 skis"},
{(const void*)w7740, "roadhorn.js:17 wait"},
{(const void*)w7797, "roadfast.js:62 function"},
{(const void*)w7802, "roadfast.js:71 function"},
{(const void*)w7803, "roadfast.js:75 hear"},
{(const void*)w7836, "roadclose.js:50 function"},
{(const void*)w7901, "roadroom.js:60 function"},
{(const void*)w7924, "roadhand.js:35 word"},
{(const void*)w7991, "traffic.js:43 sane"},
{(const void*)w8015, "traffic.js:122 function"},
{(const void*)w8077, "figure.js:53 pour"},
{(const void*)w8084, "figure.js:60 sitguitar"},
{(const void*)w8138, "figure.js:114 slap"},
{(const void*)w8171, "fauna.js:14 P5"},
{(const void*)g8337, "stationroom.js:62 guest"}, {(const void*)w8337, "stationroom.js:62 guest"},
{(const void*)w8366, "roadstop.js:122 come"},
{(const void*)w8368, "roadstop.js:124 park"},
{(const void*)w8419, "stationlocal.js:8 function"},
{(const void*)g8511, "stationplays.js:92 function"}, {(const void*)w8511, "stationplays.js:92 function"},
{(const void*)w8537, "stationplays.js:106 function"},
{(const void*)w8571, "stationmoon.js:6 moonFits"},
{(const void*)w8672, "stationlife.js:152 clear"},
{(const void*)w8678, "stationlife.js:164 cap"},
{(const void*)w9245, "cloudpaint.js:178 cs"},
{(const void*)w9268, "clouds.js:115 function"},
{(const void*)w9309, "weather.js:96 name"},
{(const void*)w9334, "wild.js:16 when"},
{(const void*)w9400, "wild.js:136 function"},
{(const void*)w9596, "shopwrecks.js:9 spud"},
{(const void*)w9644, "outside.js:11 pipesOf2"},
{(const void*)w9805, "alpssights.js:12 palm"},
{(const void*)w9870, "alpsvillage.js:6 r"},
{(const void*)f9954, "alpsland.js:37 up6"},
{(const void*)w9959, "alpsland.js:65 engadin"},
{(const void*)w10234, "nevadaview.js:336 cutColor"},
{(const void*)w10355, "nevadathird.js:4 day5"},
{(const void*)w10549, "nevadalittles.js:40 sunkcar"},
{(const void*)w10780, "africaplants.js:25 reed"},
{(const void*)w10791, "africaplants.js:32 camel"},
{(const void*)w10825, "africahouses.js:56 people"},
{(const void*)w10852, "africalittles.js:36 each"},
{(const void*)w10923, "africalittles.js:91 camp"},
{(const void*)w10960, "africaview.js:29 function"},
{(const void*)w11178, "asiaview.js:53 banyan"},
{(const void*)w11311, "asiaplaces.js:17 treefern"},
{(const void*)w11566, "africa.js:32 function"},
{(const void*)w11806, "floridaview.js:181 seaplane"},
{(const void*)w11900, "floridaview.js:287 cropduster"},
{(const void*)w11970, "floridaplaces.js:161 dominopark"},
{(const void*)w12164, "florida.js:58 species"},
{(const void*)w12245, "moonstamp.js:5 mixc3"},
{(const void*)w12449, "mooncity.js:183 function"},
{(const void*)w12516, "moonlockview.js:119 onto3"},
{(const void*)w12621, "dreamview.js:116 habitat"},
{(const void*)w12689, "japankit.js:16 ginkgo"},
{(const void*)w12699, "japankit.js:19 crop2"},
{(const void*)w12707, "japankit.js:45 lit5"},
{(const void*)w12717, "japankit.js:61 roof2"},
{(const void*)w12747, "japankit.js:105 function"},
{(const void*)w12750, "japankit.js:110 season3"},
{(const void*)w12812, "japantokyo.js:190 function"},
{(const void*)w12849, "japanplaces.js:20 shinkansen"},
{(const void*)w12875, "japanplaces.js:42 function"},
{(const void*)w12896, "japanplaces.js:66 trawlers"},
{(const void*)w13003, "japanlittles.js:90 yukatas"},
{(const void*)w13025, "japanlittles.js:112 anglers"},
{(const void*)w13027, "japanlittles.js:114 cherrypicnic"},
{(const void*)w13040, "japanlittles.js:127 deckbox"},
{(const void*)w13170, "stamps.js:24 function"},
{(const void*)w13174, "stamps.js:27 function"},
{(const void*)w13204, "coarse.js:10 cross2"},
{(const void*)w13305, "sites.js:43 pickup"},
{(const void*)w13347, "sites.js:104 ladder"},
{(const void*)w13454, "mend.js:9 coat2"},
{(const void*)w13481, "close.js:9 cell"},
{(const void*)w13533, "moon.js:38 roof"},
{(const void*)f13597, "moon.js:97 V3"},
{(const void*)w13669, "moon.js:152 function"},
{(const void*)w13836, "meet.js:1 LANE"},
{(const void*)w13871, "loose.js:5 rnd2"},
{(const void*)w13876, "loose.js:26 blow"},
{(const void*)w13962, "scene.js:59 function"},
{(const void*)f14005, "scene.js:113 lo"},
{(const void*)w14007, "scene.js:114 function"},
{(const void*)w14088, "scene.js:176 fence"},
{(const void*)w14133, "scene.js:221 free4"},
{(const void*)w14236, "sky.js:37 tend"},
{(const void*)f14309, "traffic.js:8 cut3"},
{(const void*)w14314, "traffic.js:14 sec"},
{(const void*)w14482, "traffic.js:345 trailer"},
{(const void*)w14496, "traffic.js:366 first"},
{(const void*)w14667, "traffic.js:657 lid"},
{(const void*)w14741, "eight.js:406 front"},
{(const void*)w14809, "young.js:44 tread"},
{(const void*)w14817, "young.js:134 draw"},
{(const void*)f14860, "young.js:591 w"},
{(const void*)w14930, "street.js:340 front"},
{(const void*)w14988, "icons.js:227 bonnet"},
{(const void*)w15096, "cars3.js:459 function"},
{(const void*)w15107, "cars2.js:138 draw"},
{(const void*)w15198, "hoods.js:51 draw"},
{(const void*)w15203, "hoods.js:59 draw"},
{(const void*)w15282, "out.js:31 function"},
{(const void*)f15300, "out.js:60 zz"},
{(const void*)w15308, "fleet.js:6 hex8"},
{(const void*)w15321, "maker.js:15 function"},
{(const void*)w15337, "mirror.js:5 hear"},
{(const void*)w15347, "mirror.js:17 at"},
{(const void*)w15437, "moonview.js:86 moves"},
{(const void*)w15467, "gl.js:51 VS"},
{(const void*)w15501, "others.js:51 function"},
{(const void*)w15550, "view.js:4 gl2"},
{(const void*)w15678, "room.js:45 function"},
{(const void*)w15728, "eight.js:19 also"},
{(const void*)f15739, "eight.js:76 tube7"},
{(const void*)w15842, "glass.js:8 step"},
{(const void*)w15922, "scene.js:161 script"},
{(const void*)w16026, "scene.js:600 lid"},
{(const void*)w16113, "ride.js:13 end"},
{(const void*)w16196, "order.js:4 function"},
{(const void*)w16220, "profile.js:11 function"},
{(const void*)w16242, "garage.js:23 dyno"},
{(const void*)w16337, "crowd.js:157 pulledUp"},
{(const void*)w16342, "crowd.js:195 chatter"},
{(const void*)w16406, "crowd.js:310 function"},
{(const void*)w16461, "surroundlife.js:58 function"},
{(const void*)w16472, "surroundlife.js:70 function"},
{(const void*)w16538, "surroundlife.js:140 function"},
{(const void*)w16547, "surroundlife.js:149 function"},
{(const void*)w16550, "surroundlife.js:153 function"},
{(const void*)w16626, "surroundlife.js:210 function"},
{(const void*)w16654, "surround.js:51 function"},
{(const void*)w16786, "surround.js:181 sense"},
{(const void*)w16796, "surround.js:190 home"},
{(const void*)w16843, "surround.js:262 function"},
{(const void*)w16880, "station.js:62 function"},
{(const void*)w16881, "station.js:67 takes"},
{(const void*)g16946, "station.js:182 sound"}, {(const void*)w16946, "station.js:182 sound"},
{(const void*)w16956, "station.js:207 function"},
{(const void*)w16977, "radio.js:18 lim6"},
{(const void*)w17029, "announcer.js:57 function"},
{(const void*)w17112, "announcer.js:128 function"},
{(const void*)w17143, "stage.js:76 plan"},
{(const void*)w17152, "stage.js:114 screen"},
{(const void*)f17154, "stage.js:117 nm"},
{(const void*)f17169, "stage.js:143 mouth2"},
{(const void*)w17171, "stage.js:146 function"},
{(const void*)w17393, "tour.js:79 walk"},
{(const void*)w17525, "rumble.js:17 beat3"},
{(const void*)w17533, "yearday.js:4 monthOf"},
{(const void*)w17546, "story.js:30 lines"},
{(const void*)w17566, "story.js:75 lines"},
{(const void*)w17642, "story.js:221 then"},
{(const void*)w17649, "story.js:234 then"},
{(const void*)w17674, "story.js:270 act"},
{(const void*)w17703, "story.js:318 ask"},
{(const void*)w17738, "story.js:370 act"},
{(const void*)w17930, "career.js:287 function"},
{(const void*)w18019, "career.js:489 title"},
{(const void*)w18090, "career.js:550 week"},
{(const void*)w18234, "career.js:881 buildPrice"},
{(const void*)w18306, "career.js:1001 function"},
{(const void*)w18345, "career.js:1018 function"},
{(const void*)w18418, "careerrun.js:6 function"},
{(const void*)w18474, "careerrun.js:114 function"},
{(const void*)w18513, "shoprudy.js:68 function"},
{(const void*)w18554, "shopcar.js:39 inside"},
{(const void*)w18598, "shopway.js:18 cue"},
{(const void*)w18660, "shopollie.js:13 rest3"},
{(const void*)w18702, "shopollie.js:102 function"},
{(const void*)w18782, "shopollie.js:183 function"},
{(const void*)w18798, "shopollie.js:188 function"},
{(const void*)w18819, "shophome.js:1 act"},
{(const void*)w18916, "shophome.js:33 shell4"},
{(const void*)w18947, "shophome.js:91 function"},
{(const void*)w18965, "shophome.js:99 function"},
{(const void*)w19054, "shopshed.js:52 function"},
{(const void*)w19216, "shoplife.js:23 function"},
{(const void*)w19265, "shoplife.js:37 function"},
{(const void*)w19353, "shopvoice.js:71 stop"},
{(const void*)w19362, "shopsound.js:20 function"},
{(const void*)w19391, "shopsound.js:49 begin"},
{(const void*)w19488, "shop.js:102 make6"},
{(const void*)w19611, "shopbig.js:4 on11"},
{(const void*)w19659, "shopfilm.js:43 function"},
{(const void*)w19667, "shopfilm.js:55 walkRound"},
{(const void*)w19678, "firstplaces.js:12 function"},
{(const void*)f19689, "firstplaces.js:22 tyre2"},
{(const void*)w19693, "firstplaces.js:36 live"},
{(const void*)w19702, "firstplaces.js:61 box"},
{(const void*)w19737, "firstplaces.js:118 lit"},
{(const void*)f19751, "firstplaces.js:135 wheel5"},
{(const void*)w19796, "firstevening.js:54 quiet"},
{(const void*)w19832, "firstevening.js:145 clock"},
{(const void*)w19843, "firstevening.js:161 lay"},
{(const void*)f19970, "lastweek.js:51 at14"},
{(const void*)w19981, "lastweek.js:68 function"},
{(const void*)w20115, "weekcard.js:134 oil"},
{(const void*)w20118, "weekcard.js:135 function"},
{(const void*)w20129, "weekcard.js:144 live"},
{(const void*)w20161, "weekcard.js:165 live"},
{(const void*)w20166, "weekcard.js:170 function"},
{(const void*)w20172, "weekcard.js:174 live"},
{(const void*)w20198, "weekcard.js:189 back"},
{(const void*)w20350, "storyart.js:104 over"},
{(const void*)w20357, "storyart.js:109 live"},
{(const void*)w20386, "storyart.js:122 back"},
{(const void*)w20594, "storyart.js:216 function"},
{(const void*)w20818, "careerview.js:197 function"},
{(const void*)w20843, "careerview.js:228 box10"},
{(const void*)w20871, "careerview.js:251 function"},
{(const void*)w20872, "careerview.js:252 table"},
{(const void*)w20980, "main.js:221 function"},
{(const void*)w20998, "main.js:252 foot7"},
{(const void*)w21011, "main.js:262 parks"},
{(const void*)w21154, "main.js:378 function"},
{(const void*)w21206, "main.js:411 function"},
{(const void*)w21330, "main.js:502 function"},
{(const void*)w21338, "main.js:504 press"},
{(const void*)w21360, "main.js:653 state"},
{(const void*)endOf5, nullptr}};
extern const size_t PLACED5 = sizeof PLACES5 / sizeof(Place);
