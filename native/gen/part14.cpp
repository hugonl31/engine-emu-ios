#include "game.hpp"
// fanPalm 9110
Value f9(Value s2_8581, double R6_8582, double w_8583, double old3_8584, Value rough_8585) { if (missing(old3_8584)) old3_8584 = 5.0; if (missing(rough_8585)) rough_8585 = Value(false); 
double lean6_8587 = ((num(f10(1.0, 1.0, s2_8581)) - 0.5) * 0.06); double hy2_8588 = (1.0 - (R6_8582 * 0.97)); Value parts5_8589 = Value(array()); Value fans_8590 = Value(array());

{ double i_8616 = 0.0;
for (; (i_8616 < 5.0); (i_8616 = (i_8616 + 1.0))) {
{
double a2_8617 = ((-0.35) + (((M_PI + 0.7) * ({ double t124 = (i_8616 + 0.2); (t124 + (0.6 * num(f10(i_8616, 3.0, s2_8581)))); })) / 5.0));
(void)({ double t125 = (R6_8582 * (0.4 + (0.14 * num(f10(i_8616, 7.0, s2_8581))))); f12(a2_8617, (R6_8582 * 0.16), t125, 2.2, (truthy(rough_8585) ? 3.0 : 5.0), 1.0, lean6_8587, hy2_8588, R6_8582, parts5_8589, fans_8590, s2_8581); });
}
} }
{ double i_8618 = 0.0;
for (; (i_8618 < 11.0); (i_8618 = (i_8618 + 1.0))) {
{
double a2_8619 = ((-0.62) + (((M_PI + 1.24) * ({ double t127 = i_8618; (t127 + (0.8 * (num(f10(i_8618, 4.0, s2_8581)) - 0.5))); })) / 10.0)); bool broad2_8620 = !(Jmod(i_8618, 3.0) == 1.0); Value far_2_8621 = f10(i_8618, 5.0, s2_8581);
(void)({ double t128 = (R6_8582 * (0.38 + (0.22 * num(far_2_8621)))); double t129 = (R6_8582 * (broad2_8620 ? (0.36 + (0.14 * num(f10(i_8618, 8.0, s2_8581)))) : 0.46)); double t130 = (broad2_8620 ? (1.5 + (0.5 * num(f10(i_8618, 9.0, s2_8581)))) : 0.5); f12(a2_8619, t128, t129, t130, (broad2_8620 ? (truthy(rough_8585) ? 2.0 : 5.0) : 2.0), 0.0, lean6_8587, hy2_8588, R6_8582, parts5_8589, fans_8590, s2_8581); });
}
} }
double foot8_8593 = (hy2_8588 - (R6_8582 * 0.1)); Value trunk3_8594 = listed({listed({Value(((-w_8583) * 1.35)), Value(0.0)}), listed({Value(((-w_8583) * 0.95)), Value(0.05)}), listed({Value(((lean6_8587 * 0.4) - (w_8583 * 0.8))), Value(0.5)}), listed({Value((lean6_8587 - (w_8583 * 0.75))), Value(foot8_8593)}), listed({Value((lean6_8587 + (w_8583 * 0.75))), Value(foot8_8593)}), listed({Value(((lean6_8587 * 0.4) + (w_8583 * 0.8))), Value(0.5)}), listed({Value((w_8583 * 0.95)), Value(0.05)}), listed({Value((w_8583 * 1.35)), Value(0.0)})}); Value wood5_8595 = listed({f11(trunk3_8594)});
(void)({ const Value t131 = parts5_8589; ({ const Value t132[] = {f11(({ const Value t133 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t134[] = {Value(function(w13, "", 1, {Value(lean6_8587), Value(R6_8582), Value(hy2_8588)}, 2))}; invoke(t133, NM(16), SITE(86), t134, uint32_t(1)); }); }))}; invoke(t131, NM(2), SITE(87), t132, uint32_t(1)); }); });
{ double i_8623 = 0.0;
for (; (i_8623 < old3_8584); (i_8623 = (i_8623 + 1.0))) {
{
double d_8624 = ((old3_8584 > 1.0) ? (((i_8623 / (old3_8584 - 1.0)) * 2.0) - 1.0) : 0.0); double L5_8625 = (R6_8582 * (0.62 + (0.22 * num(f10(i_8623, 6.0, s2_8581))))); double x_8626 = (lean6_8587 + ((d_8624 * R6_8582) * 0.4)); double k_8627 = (R6_8582 * 0.07);
(void)({ const Value t136 = wood5_8595; ({ const Value t137[] = {f11(listed({listed({Value((lean6_8587 + (d_8624 * w_8583))), Value((hy2_8588 + (R6_8582 * 0.04)))}), listed({Value((x_8626 - k_8627)), Value((hy2_8588 - (L5_8625 * 0.7)))}), listed({Value((x_8626 - (k_8627 * 0.2))), Value((hy2_8588 - L5_8625))}), listed({Value((x_8626 + (k_8627 * 0.5))), Value((hy2_8588 - (L5_8625 * 0.86)))}), listed({Value((x_8626 + k_8627)), Value((hy2_8588 - (L5_8625 * 0.62)))})}))}; invoke(t136, NM(2), SITE(88), t137, uint32_t(1)); }); });
}
} }
Value g_8596 = ({ const Value t138 = global(NM(50), SITE(89)); ({ const Value t139[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(0), {({ Arr* t140 = array(2); t140->push(trunk3_8594); spread(t140, parts5_8589); Value{t140}; }), trunk3_8594, wood5_8595, fans_8590})}; invoke(t138, NM(55), SITE(90), t139, uint32_t(2)); }); });
(void)({ const double t141 = 13.0; set(g_8596, NM(56), Value(t141), SITE(91)); t141; });
(void)({ const Value t142 = listed({listed({Value((-w_8583)), Value(0.0)}), listed({Value((lean6_8587 - (w_8583 * 0.8))), Value((hy2_8588 - (R6_8582 * 0.5)))}), listed({Value((lean6_8587 - (R6_8582 * 0.7))), Value((hy2_8588 - (R6_8582 * 0.5)))}), listed({Value((lean6_8587 - R6_8582)), Value((hy2_8588 + (R6_8582 * 0.1)))}), listed({Value((lean6_8587 - (R6_8582 * 0.62))), Value((hy2_8588 + (R6_8582 * 0.72)))}), listed({Value(lean6_8587), Value(1.0)}), listed({Value((lean6_8587 + (R6_8582 * 0.62))), Value((hy2_8588 + (R6_8582 * 0.72)))}), listed({Value((lean6_8587 + R6_8582)), Value((hy2_8588 + (R6_8582 * 0.1)))}), listed({Value((lean6_8587 + (R6_8582 * 0.7))), Value((hy2_8588 - (R6_8582 * 0.5)))}), listed({Value((lean6_8587 + (w_8583 * 0.8))), Value((hy2_8588 - (R6_8582 * 0.5)))}), listed({Value(w_8583), Value(0.0)})}); set(g_8596, NM(57), t142, SITE(92)); t142; });
if (!truthy(rough_8585)) {
(void)({ const Value t143 = f9(s2_8581, R6_8582, w_8583, Jmin(old3_8584, 3.0), Value(true)); set(g_8596, NM(58), t143, SITE(93)); t143; });
}
return g_8596;
}
// plainOf 9408
Value f35(Value sh4_8862, Value far8_8863) { Globals& G = *now_; if (missing(far8_8863)) far8_8863 = Value(false); 
Value kept17_8864 = (truthy(far8_8863) ? G.roughs_286 : G.plains_285);
Value p_8865 = ({ const Value t475 = kept17_8864; ({ const Value t476[] = {sh4_8862}; invoke(t475, NM(75), SITE(241), t476, uint32_t(1)); }); });
if (({ Value t477 = p_8865; !equal(t477, ({ 0.0; undefined; })); })) {
return p_8865;
}
(void)({ const Value t478 = kept17_8864; ({ const Value t479[] = {sh4_8862, (p_8865 = sh4_8862)}; invoke(t478, NM(76), SITE(242), t479, uint32_t(2)); }); });
Value all6_8866 = get(sh4_8862, NM(51), SITE(243));
if ((!truthy(all6_8866) || less(lengthOf(all6_8866, SITE(244)), Value(4.0), 0))) {
return p_8865;
}
const Value t481 = listOf(({ const Value t480[] = {all6_8866}; call(G.box_278, undefined, t480, uint32_t(1)); })); Value x02_8867 = element(t481, 0.0); Value x12_8868 = element(t481, 1.0); Value y02_8869 = element(t481, 2.0); Value y12_8870 = element(t481, 3.0); double G22_8871 = ({ double t483 = ({ double t482 = (num(y12_8870) - num(y02_8869)); Jmax(t482, ((num(x12_8868) - num(x02_8867)) * 0.7)); }); (t483 / (truthy(far8_8863) ? 40.0 : G.FINE__287)); });
if (!(G22_8871 > 0.0)) {
return p_8865;
}
double W9_8872 = (std::ceil(((num(x12_8868) - num(x02_8867)) / G22_8871)) + 2.0); double H7_8873 = (std::ceil(((num(y12_8870) - num(y02_8869)) / G22_8871)) + 2.0); Value M7_8874 = ({ const Value t484[] = {Value((W9_8872 * H7_8873))}; construct(global(NM(77), SITE(245)), t484, uint32_t(1)); });
for (Walk t485(all6_8866); t485.next();) { Value l_8878 = t485.now();
{ double j_8879 = 1.0;
for (; (j_8879 < (H7_8873 - 1.0)); (j_8879 = (j_8879 + 1.0))) {
{
Value y_8880 = add(y02_8869, Value(((j_8879 - 0.5) * G22_8871))); Value c2_8881 = Value(array());
{ double i_8882 = 0.0; double k_8883 = (num(lengthOf(l_8878, SITE(246))) - 1.0);
for (; ({ double t489 = i_8882; less(Value(t489), lengthOf(l_8878, SITE(247)), 0); }); (void)(k_8883 = ({ const double t487 = i_8882; i_8882 = (t487 + 1.0); t487; }))) {
{
Value a2_8884 = element(l_8878, k_8883); Value b_8885 = element(l_8878, i_8882);
if (({ bool t490 = less(element(a2_8884, 1.0), y_8880, 1); !(t490 == less(element(b_8885, 1.0), y_8880, 1)); })) {
(void)({ const Value t491 = c2_8881; ({ const Value t492[] = {({ Value t497 = element(a2_8884, 0.0); add(t497, Value(({ double t496 = ({ double t494 = ({ Value t493 = element(b_8885, 0.0); (num(t493) - num(element(a2_8884, 0.0))); }); (t494 * (num(y_8880) - num(element(a2_8884, 1.0)))); }); (t496 / ({ Value t495 = element(b_8885, 1.0); (num(t495) - num(element(a2_8884, 1.0))); })); }))); })}; invoke(t491, NM(2), SITE(248), t492, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t498 = c2_8881; ({ const Value t499[] = {Value(function(w36, "", 2, {}, 2))}; invoke(t498, NM(78), SITE(249), t499, uint32_t(1)); }); });
{ double e_8888 = 0.0;
for (; ({ double t501 = (e_8888 + 1.0); less(Value(t501), lengthOf(c2_8881, SITE(250)), 0); }); (void)(e_8888 = (e_8888 + 2.0))) {
{
double a2_8889 = (((num(element(c2_8881, e_8888)) - num(x02_8867)) / G22_8871) + 0.5); double b_8890 = (((num(element(c2_8881, (e_8888 + 1.0))) - num(x02_8867)) / G22_8871) + 0.5);
double m3_8891 = std::ceil(a2_8889); double n4_8892 = (std::ceil(b_8890) - 1.0);
if (({ double t502 = n4_8892; (t502 < m3_8891); })) {
(void)(m3_8891 = (n4_8892 = Jround(((a2_8889 + b_8890) / 2.0))));
}
{ double i_8893 = Jmax(1.0, m3_8891);
for (; ({ double t504 = i_8893; (t504 <= Jmin((W9_8872 - 2.0), n4_8892)); }); (i_8893 = (i_8893 + 1.0))) {
(void)({ const double t506 = 1.0; put(M7_8874, Value(({ double t505 = (j_8879 * W9_8872); (t505 + i_8893); })), Value(t506)); t506; });
} }
}
} }
}
} }
}
Value out10_8875 = Value(array());
if (!f39(M7_8874, W9_8872, H7_8873, 1.0, (W9_8872 - 1.0), out10_8875, 0.0)) {
return p_8865;
}
Value n3_8876 = Value(0.0); Value was_8877 = Value(0.0);
for (Walk t507(out10_8875); t507.next();) { Value l_8894 = t507.now();
(void)(n3_8876 = ({ Value t508 = n3_8876; add(t508, add(lengthOf(l_8894, SITE(251)), Value(8.0))); }));
}
for (Walk t509(all6_8866); t509.next();) { Value l_8895 = t509.now();
(void)(was_8877 = ({ Value t510 = was_8877; add(t510, add(lengthOf(l_8895, SITE(252)), Value(8.0))); }));
}
if (({ Value t511 = n3_8876; less(t511, Value((num(was_8877) * 0.8)), 1); })) {
return p_8865;
}
(void)(p_8865 = made(SHAPE(3), {({ const Value t512 = out10_8875; ({ const Value t513[] = {Value(function(w37, "", 1, {x02_8867, Value(G22_8871), y02_8869}, 2))}; invoke(t512, NM(16), SITE(253), t513, uint32_t(1)); }); })}));
for (Walk t514(get(p_8865, NM(51), SITE(254))); t514.next();) { Value l_8899 = t514.now();
{
double a2_8900 = 0.0;
{ double i_8901 = 0.0; double j_8902 = (num(lengthOf(l_8899, SITE(255))) - 1.0);
for (; ({ double t517 = i_8901; less(Value(t517), lengthOf(l_8899, SITE(256)), 0); }); (void)(j_8902 = ({ const double t515 = i_8901; i_8901 = (t515 + 1.0); t515; }))) {
(void)(a2_8900 = ({ double t521 = a2_8900; (t521 + ({ double t520 = ({ Value t518 = element(element(l_8899, j_8902), 0.0); (num(t518) * num(element(element(l_8899, i_8901), 1.0))); }); (t520 - ({ Value t519 = element(element(l_8899, i_8901), 0.0); (num(t519) * num(element(element(l_8899, j_8902), 1.0))); })); })); }));
} }
if ((a2_8900 > 0.0)) {
(void)({ const Value t522 = l_8899; invoke(t522, NM(59), SITE(257), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t523 = kept17_8864; ({ const Value t524[] = {sh4_8862, p_8865}; invoke(t523, NM(76), SITE(258), t524, uint32_t(2)); }); });
return p_8865;
}
// on14 9448
bool f40(Value i_8916, Value j_8917, double a2_8906, double b_8907, Value M7_8903, double W9_8904) { 
return ((less(i_8916, Value(a2_8906), 3) && less(i_8916, Value(b_8907), 0)) && equal(element(M7_8903, add(Value((num(j_8917) * W9_8904)), i_8916)), Value(1.0)));
}
// plate 11446
Value w99(const Call& c) { Globals& G = *now_; (void)c;     Value P15_9307 = c[0]; Value y_9308 = c[1]; Value t1031 = c[2]; if (t1031.undef()) t1031 = TX(121); Value t_9309 = t1031; Value t1032 = c[3]; if (t1032.undef()) t1032 = Value(0.0); Value x_9310 = t1032; Value col_9311 = c[4]; 
const Value t1033 = listOf(element(G.plateOf_463, t_9309)); Value w_9312 = element(t1033, 0.0); Value h4_9313 = element(t1033, 1.0);
(void)({ const Value t1034 = P15_9307; ({ const Value t1035[] = {x_9310, y_9308, w_9312, h4_9313}; invoke(t1034, NM(136), SITE(477), t1035, uint32_t(4)); }); });
if (truthy(col_9311)) {
(void)({ const Value t1036 = P15_9307; ({ const Value t1037[] = {({ const Value t1038[] = {Value(((num(x_9310) - (num(w_9312) / 2.0)) + 0.6)), Value(((num(y_9308) - (num(h4_9313) / 2.0)) + 0.6)), Value((num(add(x_9310, Value((num(w_9312) / 2.0)))) - 0.6)), Value((num(add(y_9308, Value((num(h4_9313) / 2.0)))) - 0.6)), Value(1.0)}; call(G.bx3_445, undefined, t1038, uint32_t(5)); }), col_9311}; invoke(t1036, NM(116), SITE(478), t1037, uint32_t(2)); }); });
}
(void)({ const Value t1039 = P15_9307; ({ const Value t1040[] = {({ const Value t1041[] = {Value((num(x_9310) - (num(w_9312) / 2.0))), Value((num(y_9308) - (num(h4_9313) / 2.0))), add(x_9310, Value((num(w_9312) / 2.0))), add(y_9308, Value((num(h4_9313) / 2.0)))}; call(G.bx3_445, undefined, t1041, uint32_t(4)); }), Value((num(y_9308) - (num(h4_9313) / 2.0))), add(y_9308, Value((num(h4_9313) / 2.0))), listed({listed({Value(0.0), TX(70), Value(0.16)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t1039, NM(127), SITE(479), t1040, uint32_t(4)); }); });
return undefined;
}
// bikehat 15280
Value f141(Value P15_9524, double y_9525, double front7_9526) { Globals& G = *now_; 
if (truthy(({ const Value t1857 = P15_9524; invoke(t1857, NM(200), SITE(838), nullptr, uint32_t(0)); }))) {
return undefined;
}
Value d_9527 = glue({TX(157), Value((y_9525 - 1.0)), TX(158), Value((y_9525 + 11.0)), TX(159), Value((y_9525 + 13.0)), TX(160), Value((y_9525 + 13.0)), TX(161), Value((y_9525 + 13.0)), TX(162), Value((y_9525 + 11.0)), TX(163), Value((y_9525 - 1.0)), TX(125), Value((y_9525 - (truthy(front7_9526) ? (-2.0) : 4.0))), TX(164), Value((y_9525 - 1.0)), TX(91)});
if (!truthy(front7_9526)) {
(void)({ const Value t1858 = P15_9524; ({ const Value t1859[] = {({ const Value t1860[] = {Value(0.0), Value((y_9525 - 4.0)), Value(7.8), Value(8.0)}; call(G.ov3_446, undefined, t1860, uint32_t(4)); }), listed({Value(50.0), Value(38.0), Value(30.0)})}; invoke(t1858, NM(116), SITE(839), t1859, uint32_t(2)); }); });
}
(void)({ const Value t1861 = P15_9524; ({ const Value t1862[] = {d_9527, listed({Value(228.0), Value(230.0), Value(228.0)})}; invoke(t1861, NM(116), SITE(840), t1862, uint32_t(2)); }); });
(void)({ const Value t1863 = P15_9524; ({ const Value t1864[] = {d_9527, Value((y_9525 - 3.0)), Value((y_9525 + 13.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t1863, NM(127), SITE(841), t1864, uint32_t(4)); }); });
for (Walk t1865(listed({Value(3.6)})); t1865.next();) { Value x_9528 = t1865.now();
(void)({ const Value t1866 = P15_9524; ({ const Value t1867[] = {glue({TX(89), x_9528, TX(1), Value((y_9525 + 1.0)), TX(69), Value((num(x_9528) * 0.7)), TX(1), Value((y_9525 + 10.0))}), Value(1.8), listed({Value(30.0), Value(33.0), Value(36.0)}), Value(1.0)}; invoke(t1866, NM(128), SITE(842), t1867, uint32_t(4)); }); });
}
(void)({ const Value t1868 = P15_9524; ({ const Value t1869[] = {({ const Value t1870[] = {Value((-0.9)), Value((y_9525 + 1.0)), Value(0.9), Value((y_9525 + 11.0)), Value(0.8)}; call(G.bx3_445, undefined, t1870, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t1868, NM(116), SITE(843), t1869, uint32_t(2)); }); });
(void)({ const Value t1871 = P15_9524; ({ const Value t1872[] = {d_9527, Value(0.4), TX(70), Value(0.6)}; invoke(t1871, NM(117), SITE(844), t1872, uint32_t(4)); }); });
return undefined;
}
// function 19249
Value w164(const Call& c) { (void)c;   const double x02_9646 = num(c.fn->held_()[0]); const double s2_9645 = num(c.fn->held_()[1]); const Value high4_9647 = c.fn->held_()[2];  const Value t2220 = listOf(c[0]); Value x_9662 = element(t2220, 0.0); Value y_9663 = element(t2220, 1.0); 
return listed({Value(((num(x_9662) - x02_9646) * s2_9645)), Value(((num(high4_9647) - num(y_9663)) * s2_9645))});
}
// function 20238
Value w226(const Call& c) { (void)c;     Value q2_10241 = c[0]; 
return element(q2_10241, 0.0);
}
// bend4 23558
Value f255(Value s2_10453, double g_10454) { 
return (truthy(get(s2_10453, NM(336), SITE(1823))) ? ({ Value t3525 = get(s2_10453, NM(336), SITE(1820)); f253(s2_10453, t3525, ({ Value t3524 = get(s2_10453, NM(58), SITE(1821)); add(t3524, Value((g_10454 * num(get(s2_10453, NM(337), SITE(1822)))))); })); }) : null);
}
// seam 24239
Value f321(Value q2_10866, double w_10867, double al_10868, Value lit8_10747, Value lum2_10733, Value ctx_10712, Value o_10717, double u_10738, Value base11_10740, Value topL_10743, Value footL_10744, Value fill_10732, Value d_10719) { 
if ((!truthy(q2_10866) || !truthy(lengthOf(lit8_10747, SITE(2598))))) {
return undefined;
}
(void)({ const Value t4573 = (less(lum2_10733, Value(0.1), 0) ? TX(365) : TX(370)); set(ctx_10712, NM(289), t4573, SITE(2599)); t4573; });
(void)f303(Value(w_10867), Value((al_10868 * 0.85)), u_10738, ctx_10712, base11_10740);
(void)({ const Value t4574 = ctx_10712; ({ const Value t4575[] = {q2_10866}; invoke(t4574, NM(291), SITE(2600), t4575, uint32_t(1)); }); });
if (!truthy(({ const Value t4576 = get(o_10717, NM(233), SITE(2601)); !truthy(t4576) ? t4576 : Value((w_10867 > 1.3)); }))) {
(void)f320(q2_10866, (w_10867 * 0.8), (al_10868 * 0.38), 0.0, lit8_10747, ctx_10712, u_10738, topL_10743, footL_10744, lum2_10733, fill_10732, d_10719, base11_10740);
}
return undefined;
}
// ruffle 40287
Value f524(Value K2_12288, double a2_12289) { Globals& G = *now_; if (missing(a2_12289)) a2_12289 = 1.0; 
const Value t7452 = K2_12288; needObject(t7452); Value c2_12290 = get(t7452, NM(186), SITE(4650)); Value css12_12291 = get(t7452, NM(555), SITE(4651)); Value mixc18_12292 = get(t7452, NM(556), SITE(4652)); Value L5_12293 = get(t7452, NM(207), SITE(4653)); Value here3_12294 = get(t7452, NM(501), SITE(4654)); Value r4_12295 = ({ const Value t7453[] = {K2_12288}; call(G.roughOf_1183, undefined, t7453, uint32_t(1)); });
if (less(r4_12295, Value(0.03), 0)) {
return undefined;
}
(void)({ const Value t7457 = ({ const Value t7454[] = {({ const Value t7455[] = {({ const Value t7456[] = {get(L5_12293, NM(13), SITE(4655)), get(L5_12293, NM(579), SITE(4656)), Value((0.55 * num(get(here3_12294, NM(533), SITE(4657)))))}; call(mixc18_12292, undefined, t7456, uint32_t(3)); }), get(L5_12293, NM(104), SITE(4658)), Value(0.22)}; call(mixc18_12292, undefined, t7455, uint32_t(3)); }), Value(((0.42 * num(r4_12295)) * a2_12289))}; call(css12_12291, undefined, t7454, uint32_t(2)); }); set(c2_12290, NM(27), t7457, SITE(4659)); t7457; });
(void)({ const Value t7458 = c2_12290; invoke(t7458, NM(204), SITE(4660), nullptr, uint32_t(0)); });
return undefined;
}
// function 48529
Value w666(const Call& c) { (void)c;     Value i_13417 = c[0]; 
return Value(less(get(i_13417, NM(103), SITE(6165)), Value(4000.0), 1));
}
// function 48855
Value w708(const Call& c) { (void)c;   const Value what_13725 = c.fn->held_()[0]; const Value x2_13726 = c.fn->held_()[1];  Value q2_13727 = c[0]; 
return Value((equal(element(q2_13727, 0.0), what_13725) && (std::fabs((num(element(q2_13727, 1.0)) - num(x2_13726))) < 8000.0)));
}
// code 48599
Value f768(Value t_13916) { 
return ({ const Value t10821 = ({ Arr* t10820 = array(1); spread(t10820, t_13916); Value{t10820}; }); ({ const Value t10822[] = {Value(function(w769, "", 2, {}, 2)), Value(7.0)}; invoke(t10821, NM(132), SITE(6759), t10822, uint32_t(2)); }); });
}
// put7 49064
Value f793(Value s2_13992, Value p_13993, Value q2_13994, Value r4_13989) { Globals& G = *now_; 
Value A3_13995 = element(G.SHAPES_292, p_13993); Value B14_13996 = element(G.SHAPES_292, q2_13994);
if (({ Value t10938 = get(A3_13995, NM(126), SITE(6877)); !equal(t10938, get(B14_13996, NM(126), SITE(6878))); })) {
(void)({ const Value t10939 = r4_13989; ({ const Value t10940[] = {made(SHAPE(124), {Value((num(s2_13992) - num(({ const Value t10941[] = {p_13993, q2_13994}; call(G.taper_310, undefined, t10941, uint32_t(2)); })))), Value(1.0), get(A3_13995, NM(126), SITE(6879)), get(B14_13996, NM(126), SITE(6880))})}; invoke(t10939, NM(2), SITE(6881), t10940, uint32_t(1)); }); });
}
if (({ Value t10942 = get(A3_13995, NM(302), SITE(6882)); !equal(t10942, get(B14_13996, NM(302), SITE(6883))); })) {
(void)({ const Value t10943 = r4_13989; ({ const Value t10944[] = {made(SHAPE(124), {add(s2_13992, ({ const Value t10945[] = {p_13993, q2_13994}; call(G.taper_310, undefined, t10945, uint32_t(2)); })), Value((-1.0)), get(B14_13996, NM(302), SITE(6884)), get(A3_13995, NM(302), SITE(6885))})}; invoke(t10943, NM(2), SITE(6886), t10944, uint32_t(1)); }); });
}
return undefined;
}
// regionOf 49080
Value f794(Value s2_13999, Box* REG_13426, Box* find2_13464, Box* here3_13463, Box* journeys9_13433, Box* JOURNEYS_13427, Box* seed2_13423, Box* N8_13441, Box* chapters_13435, Box* build9_13459) { 
return element(REG_13426->v, get(f783(s2_13999, here3_13463, journeys9_13433, JOURNEYS_13427, seed2_13423, N8_13441, chapters_13435, build9_13459), NM(199), SITE(6887)));
}
Value w794(const Call& c) { (void)c; Box* REG_13426 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* find2_13464 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_13463 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_13433 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_13427 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_13423 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_13441 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_13435 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build9_13459 = reinterpret_cast<Box*>(c.fn->held_()[8].b); return Value(f794(c[0], REG_13426, find2_13464, here3_13463, journeys9_13433, JOURNEYS_13427, seed2_13423, N8_13441, chapters_13435, build9_13459)); }
// function 49103
Value w801(const Call& c) { (void)c;     Value R6_14021 = c[0]; 
return ({ const Value t10982 = get(R6_14021, NM(764), SITE(6907)); truthy(t10982) ? t10982 : Value(0.0); });
}
// function 49223
Value w829(const Call& c) { Globals& G = *now_; (void)c;   const Value orbit_14121 = c.fn->held_()[0]; const Value E2_14122 = c.fn->held_()[1]; const double e_14113 = num(c.fn->held_()[2]); const double lst_14116 = num(c.fn->held_()[3]); const double lat2_14096 = num(c.fn->held_()[4]);  const Value t11060 = listOf(c[0]); Value name_14135 = element(t11060, 0.0); Value col_14136 = element(t11060, 1.0); Value mag_14137 = element(t11060, 2.0); Value o_14138 = tail(t11060, 3); 
Value p_14139 = ({ const Value t11061[] = {o_14138}; call(orbit_14121, undefined, t11061, uint32_t(1)); }); double x_14140 = ({ Value t11062 = element(p_14139, 0.0); (num(t11062) - num(element(E2_14122, 0.0))); }); double y__14141 = ({ Value t11063 = element(p_14139, 1.0); (num(t11063) - num(element(E2_14122, 1.0))); }); Value z_14142 = element(p_14139, 2.0); double far8_14143 = Jhypot({x_14140, y__14141, num(z_14142)}); double l_14144 = std::atan2(y__14141, x_14140); double b_14145 = std::asin((num(z_14142) / far8_14143)); double pr_14146 = std::atan2(((std::sin(l_14144) * std::cos(e_14113)) - (std::tan(b_14145) * std::sin(e_14113))), std::cos(l_14144)); double pd_14147 = std::asin(((std::sin(b_14145) * std::cos(e_14113)) + ((std::cos(b_14145) * std::sin(e_14113)) * std::sin(l_14144))));
return ({ Obj* t11064 = object(4); t11064->put(NM(91), name_14135); t11064->put(NM(178), col_14136); t11064->put(NM(773), (equal(name_14135, TX(649)) ? mag_14137 : add(mag_14137, Value((5.0 * std::log10((num(element(p_14139, 3.0)) * far8_14143))))))); copyInto(t11064, ({ const Value t11065[] = {Value((lst_14116 - pr_14146)), Value(pd_14147), Value(lat2_14096)}; call(G.altaz_1478, undefined, t11065, uint32_t(3)); })); Value{t11064}; });
}
// function 50298
Value w868(const Call& c) { (void)c;     Value x2_14562 = c[0]; 
return x2_14562;
}
// peak2 55538
Value f903(Value sd_14837, Value n3_14838, Value i_14839, Value R6_14840, Value dx_14841) { Globals& G = *now_; 
double X_14843 = (Jround((({ Value t12666 = ({ Value t12665 = add(i_14839, Value(0.22)); add(t12665, Value((0.56 * num(f904(0.0, sd_14837, n3_14838, i_14839))))); }); (num(t12666) * num(get(R6_14840, NM(359), SITE(8238)))); }) / num(dx_14841))) * num(dx_14841)); Value kind3_14844 = ((!truthy(get(R6_14840, NM(15), SITE(8241))) && less(f904(6.0, sd_14837, n3_14838, i_14839), Value(0.07), 0)) ? TX(773) : ((!truthy(get(R6_14840, NM(15), SITE(8240))) && less(f904(6.0, sd_14837, n3_14838, i_14839), Value(0.17), 0)) ? TX(774) : (truthy(({ const Value t12667 = get(R6_14840, NM(15), SITE(8239)); !truthy(t12667) ? t12667 : Value(less(f904(6.0, sd_14837, n3_14838, i_14839), Value(0.5), 0)); })) ? TX(775) : TX(2))));
return made(SHAPE(155), {Value(X_14843), ({ Value t12669 = ({ const Value t12668[] = {get(R6_14840, NM(433), SITE(8242)), get(R6_14840, NM(227), SITE(8243)), Value(Jpow(num(f904(1.0, sd_14837, n3_14838, i_14839)), 1.15))}; call(G.mix3_265, undefined, t12668, uint32_t(3)); }); add(t12669, Value((equal(kind3_14844, TX(774)) ? 260.0 : 0.0))); }), Value(({ double t12672 = ({ Value t12671 = get(R6_14840, NM(359), SITE(8244)); (num(t12671) * num(({ const Value t12670[] = {Value(0.62), Value(1.02), f904(2.0, sd_14837, n3_14838, i_14839)}; call(G.mix3_265, undefined, t12670, uint32_t(3)); }))); }); (t12672 * (equal(kind3_14844, TX(774)) ? 0.8 : 1.0)); })), Value(({ double t12675 = ({ Value t12674 = get(R6_14840, NM(359), SITE(8245)); (num(t12674) * num(({ const Value t12673[] = {Value(0.62), Value(1.02), f904(3.0, sd_14837, n3_14838, i_14839)}; call(G.mix3_265, undefined, t12673, uint32_t(3)); }))); }); (t12675 * (equal(kind3_14844, TX(774)) ? 0.72 : 1.0)); })), (equal(kind3_14844, TX(774)) ? Value(0.72) : (truthy(get(R6_14840, NM(15), SITE(8246))) ? Value(1.5) : ({ const Value t12676[] = {Value(0.82), Value(1.05), f904(4.0, sd_14837, n3_14838, i_14839)}; call(G.mix3_265, undefined, t12676, uint32_t(3)); }))), kind3_14844, i_14839, f904(5.0, sd_14837, n3_14838, i_14839)});
}
// function 56849
Value w938(const Call& c) { (void)c;   const bool big4_15165 = truthy(c.fn->held_()[0]); const Value l_15213 = c.fn->held_()[1]; const double w_15159 = num(c.fn->held_()[2]); const Value line10_15162 = c.fn->held_()[3]; const Value c2_15152 = c.fn->held_()[4]; const Value cols3_15214 = c.fn->held_()[5];   
if (big4_15165) {
{
(void)f936(({ const Value t13437 = l_15213; ({ const Value t13438[] = {Value(function(w939, "", 1, {}, 2))}; invoke(t13437, NM(70), SITE(8766), t13438, uint32_t(1)); }); }), (1.3 * w_15159), 0.0, c2_15152);
(void)({ const Value t13439 = line10_15162; set(c2_15152, NM(27), t13439, SITE(8767)); t13439; });
(void)({ const Value t13440 = c2_15152; invoke(t13440, NM(204), SITE(8768), nullptr, uint32_t(0)); });
}
}
for (Walk t13441(cols3_15214); t13441.next();) { Value q2_15229 = t13441.now();
{
(void)f936(({ const Value t13442 = l_15213; ({ const Value t13443[] = {Value(function(w940, "", 1, {q2_15229}, 2))}; invoke(t13442, NM(70), SITE(8769), t13443, uint32_t(1)); }); }), 0.0, (1.1 * w_15159), c2_15152);
(void)({ const Value t13444 = q2_15229; set(c2_15152, NM(27), t13444, SITE(8770)); t13444; });
(void)({ const Value t13445 = c2_15152; invoke(t13445, NM(204), SITE(8771), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// fowl 59115
Value f1100(Value c2_15769, Value name_15770, Value x_15771, Value y_15772, Value m0_15773, Value o_15774) { Globals& G = *now_; if (missing(o_15774)) o_15774 = Value(object()); 
Value q2_15775 = element(G.FOWL_1913, name_15770); double m3_15776 = (num(m0_15773) * num(({ const Value t15899 = get(o_15774, NM(152), SITE(10184)); truthy(t15899) ? t15899 : Value(1.0); }))); Value chick_15777 = ({ const bool t15901 = less(({ const Value t15900 = get(o_15774, NM(152), SITE(10185)); truthy(t15900) ? t15900 : Value(1.0); }), Value(0.5), 0); !t15901 ? Value(t15901) : get(q2_15775, NM(1031), SITE(10186)); }); Value H7_15778 = ({ Value t15902 = element(get(q2_15775, NM(140), SITE(10187)), 1.0); add(t15902, element(get(q2_15775, NM(140), SITE(10188)), 2.0)); }); double px3_15779 = (num(H7_15778) * m3_15776); Value id_15780 = ({ const Value t15903[] = {o_15774}; call(G.seedOf_1904, undefined, t15903, uint32_t(1)); }); Value T6_15781 = ({ const Value t15904 = get(o_15774, NM(502), SITE(10189)); !t15904.none() ? t15904 : Value(0.0); }); bool fine2_15782 = (px3_15779 > 9.0); bool near15_15783 = (px3_15779 > 17.0); bool close3_15784 = (px3_15779 > 34.0); double lw_15785 = (num(({ const Value t15905 = get(o_15774, NM(4), SITE(10190)); truthy(t15905) ? t15905 : Value(0.8); })) / m3_15776); Value line10_15786 = ({ const Value t15906 = get(o_15774, NM(49), SITE(10191)); truthy(t15906) ? t15906 : G.INK3_1910; }); Value w_15787 = ({ const Value t15907[] = {({ const Value t15908 = get(o_15774, NM(390), SITE(10192)); truthy(t15908) ? t15908 : Value(0.0); })}; call(G.clamp4_264, undefined, t15907, uint32_t(1)); }); Value fly3_15788 = ({ const Value t15909[] = {w_15787, Value(0.15), Value(0.8)}; call(G.ease_267, undefined, t15909, uint32_t(3)); }); bool step5_15789 = (({ Value t15910 = get(o_15774, NM(496), SITE(10193)); !equal(t15910, ({ 0.0; undefined; })); }) && less(w_15787, Value(0.3), 0)); Value sexy_15790 = ({ const Value t15911[] = {id_15780, Value(71.0)}; call(G.hash_268, undefined, t15911, uint32_t(2)); });
Value suit2_15791 = get(o_15774, NM(880), SITE(10194)); Value coat3_15792 = ({ const Value t15919 = ({ const Value t15914 = ({ const Value t15913 = ({ const bool t15912 = !truthy(suit2_15791); !t15912 ? Value(t15912) : get(o_15774, NM(168), SITE(10195)); }); !truthy(t15913) ? t15913 : Value(!truthy(chick_15777)); }); !truthy(t15914) ? t15914 : Value(!truthy(get(o_15774, NM(985), SITE(10196)))); }); !truthy(t15919) ? t15919 : ({ Value t15918 = get(q2_15775, NM(1032), SITE(10197)); element(t15918, ({ const Value t15915[] = {Value(({ Value t15917 = ({ const Value t15916[] = {id_15780, Value(41.0)}; call(G.hash_268, undefined, t15916, uint32_t(2)); }); (num(t15917) * num(lengthOf(get(q2_15775, NM(1032), SITE(10198)), SITE(10199)))); }))}; call(G.floor2_1872, undefined, t15915, uint32_t(1)); })); }); }); Value C7_15793 = (truthy(chick_15777) ? listed({({ const Value t15920 = get(o_15774, NM(204), SITE(10200)); truthy(t15920) ? t15920 : TX(987); }), TX(988), TX(989), ({ const Value t15921 = get(o_15774, NM(204), SITE(10201)); truthy(t15921) ? t15921 : TX(987); })}) : (truthy(coat3_15792) ? ({ const Value t15922 = coat3_15792; ({ const Value t15923[] = {Value(function(w1101, "", 1, {o_15774}, 2))}; invoke(t15922, NM(16), SITE(10202), t15923, uint32_t(1)); }); }) : (truthy(({ const Value t15930 = suit2_15791; truthy(t15930) ? t15930 : ({ const bool t15929 = less(lengthOf(get(q2_15775, NM(1032), SITE(10210)), SITE(10211)), Value(1.0), 1); !t15929 ? Value(t15929) : get(o_15774, NM(204), SITE(10212)); }); })) ? listed({get(o_15774, NM(204), SITE(10203)), ({ const Value t15924[] = {get(o_15774, NM(204), SITE(10204)), TX(990), Value(0.22)}; call(G.blend3_1878, undefined, t15924, uint32_t(3)); }), ({ const Value t15925[] = {get(o_15774, NM(204), SITE(10205)), TX(990), Value(0.6)}; call(G.blend3_1878, undefined, t15925, uint32_t(3)); }), ({ const Value t15926 = get(o_15774, NM(255), SITE(10206)); truthy(t15926) ? t15926 : get(o_15774, NM(204), SITE(10207)); })}) : ({ const Value t15927 = element(get(q2_15775, NM(1032), SITE(10208)), 0.0); ({ const Value t15928[] = {Value(function(w1102, "", 1, {o_15774}, 2))}; invoke(t15927, NM(16), SITE(10209), t15928, uint32_t(1)); }); })))); Value base11_15795 = element(C7_15793, 0.0); Value back6_15796 = element(C7_15793, 1.0); Value tipc_15797 = element(C7_15793, 2.0); Value headc_15798 = element(C7_15793, 3.0); Value breast_15799 = ({ const Value t15931 = element(C7_15793, 4.0); truthy(t15931) ? t15931 : element(C7_15793, 0.0); }); Value out10_15800 = ({ const Value t15932[] = {base11_15795, TX(900), Value(0.8)}; call(G.blend3_1878, undefined, t15932, uint32_t(3)); });
const Value t15933 = listOf(get(q2_15775, NM(129), SITE(10213))); Value bx4_15801 = element(t15933, 0.0); Value by0_15802 = element(t15933, 1.0); Value a2_15803 = element(t15933, 2.0); Value b_15804 = element(t15933, 3.0); Value tilt0_15805 = element(t15933, 4.0); double crouch_15806 = (({ Value t15935 = ({ const Value t15934 = get(o_15774, NM(877), SITE(10214)); truthy(t15934) ? t15934 : Value(0.0); }); (num(t15935) * num(element(get(q2_15775, NM(407), SITE(10215)), 1.0))); }) * 0.5); Value flare_15807 = ({ const Value t15936 = get(o_15774, NM(1033), SITE(10216)); truthy(t15936) ? t15936 : Value(0.0); }); double by3_15808 = ({ double t15939 = (num(by0_15802) - crouch_15806); (t15939 + (step5_15789 ? ((num(({ const Value t15937[] = {({ const Value t15938[] = {get(o_15774, NM(496), SITE(10217))}; call(G.sin4_1864, undefined, t15938, uint32_t(1)); })}; call(G.abs3_1868, undefined, t15937, uint32_t(1)); })) * 0.012) * num(H7_15778)) : 0.0)); }); Value tilt2_15809 = ({ Value t15945 = ({ Value t15942 = ({ const Value t15940[] = {tilt0_15805, Value((0.04 + (num(({ const Value t15941 = get(o_15774, NM(1034), SITE(10218)); truthy(t15941) ? t15941 : Value(0.0); })) * 0.35))), fly3_15788}; call(G.mix3_265, undefined, t15940, uint32_t(3)); }); add(t15942, Value((num(flare_15807) * 0.85))); }); add(t15945, Value((truthy(({ const bool t15944 = step5_15789; !t15944 ? Value(t15944) : get(q2_15775, NM(1035), SITE(10220)); })) ? (0.05 * num(({ const Value t15943[] = {get(o_15774, NM(496), SITE(10219))}; call(G.sin4_1864, undefined, t15943, uint32_t(1)); }))) : 0.0))); }); Value ct_15810 = ({ const Value t15946[] = {tilt2_15809}; call(G.cos3_1865, undefined, t15946, uint32_t(1)); }); Value st6_15811 = ({ const Value t15947[] = {tilt2_15809}; call(G.sin4_1864, undefined, t15947, uint32_t(1)); }); Value legs_15813 = ({ const Value t15948 = get(o_15774, NM(258), SITE(10221)); !t15948.none() ? t15948 : Value((less(w_15787, Value(0.5), 1) ? 1.0 : 0.0)); });
Value eat_15814 = ({ const Value t15949[] = {({ const Value t15950 = get(o_15774, NM(990), SITE(10222)); truthy(t15950) ? t15950 : Value(0.0); })}; call(G.clamp4_264, undefined, t15949, uint32_t(1)); }); Value jerk_15815 = ((((near15_15783 && !step5_15789) && !truthy(eat_15814)) && !truthy(w_15787)) ? ({ const Value t15951[] = {id_15780, ({ const Value t15952[] = {Value(({ double t15953 = (num(T6_15781) * 0.9); (t15953 + (num(id_15780) * 0.3)); }))}; call(G.floor2_1872, undefined, t15952, uint32_t(1)); }), Value(72.0)}; call(G.hash_268, undefined, t15951, uint32_t(3)); }) : Value(0.5)); double bob_15816 = (truthy(({ const bool t15958 = step5_15789; !t15958 ? Value(t15958) : get(q2_15775, NM(514), SITE(10224)); })) ? ({ double t15957 = (0.035 * num(H7_15778)); (t15957 * num(({ const Value t15954 = Value(function(w1105, "", 1, {}, 2)); ({ const Value t15955[] = {Value(Jmod(({ Value t15956 = get(o_15774, NM(496), SITE(10223)); (num(t15956) / num(G.PI4_1873)); }), 1.0))}; call(t15954, undefined, t15955, uint32_t(1)); }); }))); }) : 0.0); double pick7_15817 = (truthy(eat_15814) ? (0.5 + (0.5 * num(({ const Value t15959[] = {add(Value((num(T6_15781) * 9.0)), id_15780)}; call(G.sin4_1864, undefined, t15959, uint32_t(1)); })))) : 0.0); Value preen_15818 = ((((near15_15783 && !step5_15789) && !truthy(eat_15814)) && !truthy(w_15787)) ? ({ const Value t15960[] = {T6_15781, id_15780, Value(19.0), Value(0.35), Value(0.3), Value(0.55), Value(0.06), Value(73.0)}; call(G.spell_1903, undefined, t15960, uint32_t(8)); }) : Value(0.0));
Value hx7_15819 = add(element(get(q2_15775, NM(140), SITE(10225)), 0.0), Value(bob_15816)); Value hy2_15820 = Value((num(element(get(q2_15775, NM(140), SITE(10226)), 1.0)) - crouch_15806)); Value ha_15821 = Value(((num(jerk_15815) - 0.5) * 0.3));
const Value t15962 = listOf(({ Value t15961 = element(get(q2_15775, NM(1036), SITE(10227)), 0.0); f1104(t15961, element(get(q2_15775, NM(1036), SITE(10228)), 1.0), bx4_15801, ct_15810, st6_15811, by3_15808); })); Value fx2_15822 = element(t15962, 0.0); Value fy2_15823 = element(t15962, 1.0);
(void)(hx7_15819 = ({ const Value t15963[] = {hx7_15819, fx2_15822, fly3_15788}; call(G.mix3_265, undefined, t15963, uint32_t(3)); }));
(void)(hy2_15820 = ({ const Value t15964[] = {hy2_15820, fy2_15823, fly3_15788}; call(G.mix3_265, undefined, t15964, uint32_t(3)); }));
(void)(ha_15821 = ({ const Value t15965[] = {ha_15821, Value(({ double t15966 = (num(tilt2_15809) * 0.3); (t15966 + (truthy(flare_15807) ? ((-0.35) * num(flare_15807)) : 0.0)); })), fly3_15788}; call(G.mix3_265, undefined, t15965, uint32_t(3)); }));
if (truthy(eat_15814)) {
{
(void)(hx7_15819 = ({ const Value t15967[] = {hx7_15819, ({ Value t15969 = ({ Value t15968 = add(bx4_15801, Value((num(a2_15803) * 0.75))); add(t15968, Value((num(element(get(q2_15775, NM(1037), SITE(10229)), 0.0)) * 0.4))); }); add(t15969, Value((0.1 * num(H7_15778)))); }), eat_15814}; call(G.mix3_265, undefined, t15967, uint32_t(3)); }));
(void)(hy2_15820 = ({ const Value t15970[] = {hy2_15820, Value(({ double t15972 = ({ double t15971 = (num(element(get(q2_15775, NM(1037), SITE(10230)), 0.0)) * 0.8); (t15971 + (num(element(get(q2_15775, NM(140), SITE(10231)), 2.0)) * 0.6)); }); (t15972 + ((0.1 * num(H7_15778)) * (1.0 - pick7_15817))); })), eat_15814}; call(G.mix3_265, undefined, t15970, uint32_t(3)); }));
(void)(ha_15821 = ({ const Value t15973[] = {ha_15821, Value((-1.15)), eat_15814}; call(G.mix3_265, undefined, t15973, uint32_t(3)); }));
}
}
if (truthy(preen_15818)) {
{
(void)(hx7_15819 = ({ const Value t15974[] = {hx7_15819, add(bx4_15801, Value((num(a2_15803) * 0.15))), preen_15818}; call(G.mix3_265, undefined, t15974, uint32_t(3)); }));
(void)(hy2_15820 = ({ const Value t15975[] = {hy2_15820, Value((by3_15808 + (num(b_15804) * 1.35))), preen_15818}; call(G.mix3_265, undefined, t15975, uint32_t(3)); }));
(void)(ha_15821 = ({ const Value t15976[] = {ha_15821, Value((-0.7)), preen_15818}; call(G.mix3_265, undefined, t15976, uint32_t(3)); }));
}
}
double turned3_15824 = (less(preen_15818, Value(0.5), 1) ? (-1.0) : 1.0);
(void)({ const Value t15977 = c2_15769; invoke(t15977, NM(35), SITE(10232), nullptr, uint32_t(0)); });
(void)({ const Value t15978 = c2_15769; ({ const Value t15979[] = {x_15771, y_15772}; invoke(t15978, NM(187), SITE(10233), t15979, uint32_t(2)); }); });
if (truthy(get(o_15774, NM(380), SITE(10234)))) {
(void)({ const Value t15980 = c2_15769; ({ const Value t15981[] = {Value((-num(get(o_15774, NM(380), SITE(10235)))))}; invoke(t15980, NM(279), SITE(10236), t15981, uint32_t(1)); }); });
}
(void)({ const Value t15982 = c2_15769; ({ const Value t15983[] = {Value((num(({ const Value t15984 = get(o_15774, NM(370), SITE(10237)); truthy(t15984) ? t15984 : Value(1.0); })) * m3_15776)), Value((-m3_15776))}; invoke(t15982, NM(188), SITE(10238), t15983, uint32_t(2)); }); });
(void)({ const Value t15986 = ({ const Value t15985 = TX(225); set(c2_15769, NM(325), t15985, SITE(10239)); t15985; }); set(c2_15769, NM(303), t15986, SITE(10240)); t15986; });
Value al_15825 = get(c2_15769, NM(30), SITE(10241));
if (truthy(({ const bool t15987 = step5_15789; !t15987 ? Value(t15987) : get(q2_15775, NM(1038), SITE(10242)); }))) {
(void)({ const Value t15988 = c2_15769; ({ const Value t15989[] = {Value(0.0), Value((0.035 * num(({ const Value t15990[] = {({ const Value t15991[] = {get(o_15774, NM(496), SITE(10243))}; call(G.sin4_1864, undefined, t15991, uint32_t(1)); })}; call(G.abs3_1868, undefined, t15990, uint32_t(1)); }))))}; invoke(t15988, NM(187), SITE(10244), t15989, uint32_t(2)); }); });
}
const Value t15992 = listOf(get(q2_15775, NM(407), SITE(10245))); Value lx2_15827 = element(t15992, 0.0); Value heel_15828 = element(t15992, 1.0); Value lt_15829 = element(t15992, 2.0); Value lcol_15830 = element(t15992, 3.0); double hipY_15831 = (num(by0_15802) - (num(b_15804) * 0.55)); Value LEG2_15832 = (truthy(suit2_15791) ? get(suit2_15791, NM(408), SITE(10246)) : (truthy(chick_15777) ? TX(991) : f1103(lcol_15830, o_15774)));
double L5_15834 = ((num(get(q2_15775, NM(527), SITE(10247))) / 2.0) * 0.9); Value f3_15835 = ({ const Value t15993 = get(o_15774, NM(1039), SITE(10248)); truthy(t15993) ? t15993 : Value(0.0); }); Value amp_15836 = ({ const Value t15994 = get(o_15774, NM(739), SITE(10249)); !t15994.none() ? t15994 : Value(0.9); }); double rise_15837 = (less(({ const Value t15996[] = {f3_15835}; call(G.cos3_1865, undefined, t15996, uint32_t(1)); }), Value(0.0), 1) ? (1.0 - ((0.26 * num(({ const Value t15995[] = {f3_15835}; call(G.cos3_1865, undefined, t15995, uint32_t(1)); }))) * num(amp_15836))) : 1.0); Value ph1_15838 = ({ const Value t15997[] = {({ Value t16000 = ({ const Value t15998 = get(q2_15775, NM(1040), SITE(10250)); truthy(t15998) ? t15998 : Value(0.1); }); add(t16000, Value((num(amp_15836) * (0.12 + (0.85 * num(({ const Value t15999[] = {f3_15835}; call(G.sin4_1864, undefined, t15999, uint32_t(1)); }))))))); }), Value((1.0 + (0.28 * num(({ const Value t16001[] = {f3_15835}; call(G.sin4_1864, undefined, t16001, uint32_t(1)); }))))), flare_15807}; call(G.mix3_265, undefined, t15997, uint32_t(3)); }); Value ph2_15839 = ({ const Value t16002[] = {Value(({ double t16005 = (num(({ const Value t16003 = get(q2_15775, NM(1040), SITE(10251)); truthy(t16003) ? t16003 : Value(0.05); })) * 1.2); (t16005 + (num(amp_15836) * (0.05 + (0.95 * num(({ const Value t16004[] = {Value((num(f3_15835) - 0.75))}; call(G.sin4_1864, undefined, t16004, uint32_t(1)); })))))); })), Value((0.95 + (0.5 * num(({ const Value t16006[] = {Value((num(f3_15835) - 0.9))}; call(G.sin4_1864, undefined, t16006, uint32_t(1)); }))))), flare_15807}; call(G.mix3_265, undefined, t16002, uint32_t(3)); }); Value S110_15840 = ({ double t16007 = (num(a2_15803) * 0.5); f1104(Value(t16007), Value((num(b_15804) * 0.45)), bx4_15801, ct_15810, st6_15811, by3_15808); }); Value S210_15841 = ({ double t16008 = ((-num(a2_15803)) * 0.5); f1104(Value(t16008), Value((num(b_15804) * 0.3)), bx4_15801, ct_15810, st6_15811, by3_15808); }); Value F6_15842 = ({ double t16009 = ((-num(a2_15803)) * 1.12); f1104(Value(t16009), Value((num(b_15804) * 0.1)), bx4_15801, ct_15810, st6_15811, by3_15808); });


if (less(w_15787, Value(0.02), 1)) {
(void)f1108(true, L5_15834, rise_15837, S110_15840, a2_15803, flare_15807, ph1_15838, ph2_15839, w_15787, b_15804, F6_15842, q2_15775, S210_15841, c2_15769, near15_15783, back6_15796, fine2_15782, tipc_15797, lw_15785, al_15825, line10_15786, o_15774);
}
(void)f1107(true, lx2_15827, bx4_15801, b_15804, H7_15778, legs_15813, q2_15775, a2_15803, heel_15828, by3_15808, hipY_15831, step5_15789, o_15774, crouch_15806, LEG2_15832, c2_15769, lt_15829, chick_15777, m3_15776, fine2_15782, ct_15810, st6_15811);
(void)f1109(q2_15775, flare_15807, fly3_15788, a2_15803, b_15804, w_15787, tilt2_15809, c2_15769, name_15770, base11_15795, tipc_15797, back6_15796, near15_15783, lw_15785, bx4_15801, ct_15810, st6_15811, by3_15808, fine2_15782, al_15825, line10_15786);
(void)f1107(false, lx2_15827, bx4_15801, b_15804, H7_15778, legs_15813, q2_15775, a2_15803, heel_15828, by3_15808, hipY_15831, step5_15789, o_15774, crouch_15806, LEG2_15832, c2_15769, lt_15829, chick_15777, m3_15776, fine2_15782, ct_15810, st6_15811);
Value N1_15845 = ({ double t16010 = (num(a2_15803) * 0.62); f1104(Value(t16010), Value((num(b_15804) * 0.28)), bx4_15801, ct_15810, st6_15811, by3_15808); }); double hr_15846 = ({ Value t16011 = element(get(q2_15775, NM(140), SITE(10252)), 2.0); (num(t16011) * (truthy(chick_15777) ? 1.25 : 1.0)); }); Value ends4_15847 = listed({Value((num(hx7_15819) - ((hr_15846 * 0.3) * turned3_15824))), Value((num(hy2_15820) - (hr_15846 * 0.35)))});
(void)({ const Value t16012 = c2_15769; invoke(t16012, NM(119), SITE(10253), nullptr, uint32_t(0)); });
(void)f1112(a2_15803, b_15804, c2_15769, bx4_15801, ct_15810, st6_15811, by3_15808);
(void)f1110(q2_15775, eat_15814, fly3_15788, N1_15845, ends4_15847, H7_15778, c2_15769, a2_15803, b_15804, bx4_15801, ct_15810, st6_15811, by3_15808);
(void)({ const Value t16013 = c2_15769; ({ const Value t16014[] = {add(hx7_15819, Value(hr_15846)), hy2_15820}; invoke(t16013, NM(326), SITE(10254), t16014, uint32_t(2)); }); });
(void)({ const Value t16015 = c2_15769; ({ const Value t16016[] = {hx7_15819, hy2_15820, Value(hr_15846), Value(0.0), Value(G.TAU17_1863)}; invoke(t16015, NM(275), SITE(10255), t16016, uint32_t(5)); }); });
(void)f1106(2.0, fine2_15782, al_15825, c2_15769, line10_15786, lw_15785);
(void)({ const Value t16017 = c2_15769; invoke(t16017, NM(119), SITE(10256), nullptr, uint32_t(0)); });
(void)f1112(a2_15803, b_15804, c2_15769, bx4_15801, ct_15810, st6_15811, by3_15808);
(void)({ const Value t16018 = breast_15799; set(c2_15769, NM(27), t16018, SITE(10257)); t16018; });
(void)({ const Value t16019 = c2_15769; invoke(t16019, NM(204), SITE(10258), nullptr, uint32_t(0)); });
(void)({ const Value t16020 = c2_15769; invoke(t16020, NM(119), SITE(10259), nullptr, uint32_t(0)); });
(void)f1110(q2_15775, eat_15814, fly3_15788, N1_15845, ends4_15847, H7_15778, c2_15769, a2_15803, b_15804, bx4_15801, ct_15810, st6_15811, by3_15808);
(void)({ const Value t16022 = (truthy(get(q2_15775, NM(900), SITE(10261))) ? headc_15798 : (truthy(({ const Value t16021 = get(q2_15775, NM(666), SITE(10260)); truthy(t16021) ? t16021 : element(C7_15793, 4.0); })) ? headc_15798 : base11_15795)); set(c2_15769, NM(27), t16022, SITE(10262)); t16022; });
(void)({ const Value t16023 = c2_15769; invoke(t16023, NM(204), SITE(10263), nullptr, uint32_t(0)); });
if (truthy(({ const Value t16024 = get(q2_15775, NM(900), SITE(10264)); !truthy(t16024) ? t16024 : Value(fine2_15782); }))) {
{
(void)({ const Value t16025 = c2_15769; invoke(t16025, NM(119), SITE(10265), nullptr, uint32_t(0)); });
Value p_15920 = ({ double t16026 = (num(a2_15803) * 0.72); f1104(Value(t16026), Value((num(b_15804) * 0.5)), bx4_15801, ct_15810, st6_15811, by3_15808); });
(void)({ const Value t16027 = c2_15769; ({ const Value t16028[] = {element(p_15920, 0.0), element(p_15920, 1.0), Value((num(b_15804) * 0.42)), Value((num(b_15804) * 0.3)), Value(0.6), Value(0.0), Value(G.TAU17_1863)}; invoke(t16027, NM(324), SITE(10266), t16028, uint32_t(7)); }); });
(void)({ const Value t16030 = (truthy(get(q2_15775, NM(977), SITE(10267))) ? base11_15795 : ({ const Value t16029[] = {back6_15796, TX(992), Value(0.15)}; call(G.blend3_1878, undefined, t16029, uint32_t(3)); })); set(c2_15769, NM(27), t16030, SITE(10268)); t16030; });
(void)({ const Value t16031 = c2_15769; invoke(t16031, NM(204), SITE(10269), nullptr, uint32_t(0)); });
}
}
if (fine2_15782) {
{
Value G22_15921 = ({ const Value t16032 = c2_15769; ({ const Value t16033[] = {Value(0.0), add(Value(by3_15808), b_15804), Value(0.0), Value((by3_15808 - num(b_15804)))}; invoke(t16032, NM(301), SITE(10270), t16033, uint32_t(4)); }); });
(void)({ const Value t16034 = G22_15921; ({ const Value t16035[] = {Value(0.0), TX(984)}; invoke(t16034, NM(45), SITE(10271), t16035, uint32_t(2)); }); });
(void)({ const Value t16036 = G22_15921; ({ const Value t16037[] = {Value(0.5), TX(917)}; invoke(t16036, NM(45), SITE(10272), t16037, uint32_t(2)); }); });
(void)({ const Value t16038 = G22_15921; ({ const Value t16039[] = {Value(1.0), TX(918)}; invoke(t16038, NM(45), SITE(10273), t16039, uint32_t(2)); }); });
(void)({ const Value t16040 = c2_15769; invoke(t16040, NM(119), SITE(10274), nullptr, uint32_t(0)); });
(void)f1112(a2_15803, b_15804, c2_15769, bx4_15801, ct_15810, st6_15811, by3_15808);
(void)({ const Value t16041 = G22_15921; set(c2_15769, NM(27), t16041, SITE(10275)); t16041; });
(void)({ const Value t16042 = c2_15769; invoke(t16042, NM(204), SITE(10276), nullptr, uint32_t(0)); });
if (truthy(({ const Value t16043 = get(q2_15775, NM(977), SITE(10277)); !truthy(t16043) ? t16043 : Value(!truthy(w_15787)); }))) {
{
(void)({ const Value t16044 = c2_15769; invoke(t16044, NM(119), SITE(10278), nullptr, uint32_t(0)); });
(void)({ const Value t16045 = c2_15769; ({ const Value t16046[] = {add(element(N1_15845, 0.0), Value(0.05)), add(element(N1_15845, 1.0), Value(0.02)), Value(0.045), Value(0.08), Value(0.2), Value(0.0), Value(G.TAU17_1863)}; invoke(t16045, NM(324), SITE(10279), t16046, uint32_t(7)); }); });
(void)({ const Value t16047 = f1103(TX(993), o_15774); set(c2_15769, NM(27), t16047, SITE(10280)); t16047; });
(void)({ const Value t16048 = c2_15769; invoke(t16048, NM(204), SITE(10281), nullptr, uint32_t(0)); });
}
}
}
}
if (less(w_15787, Value(0.45), 0)) {
{
double k_15922 = (1.0 - (num(w_15787) / 0.45)); Value s1_15923 = ({ double t16049 = (num(a2_15803) * 0.55); f1104(Value(t16049), Value((num(b_15804) * 0.35)), bx4_15801, ct_15810, st6_15811, by3_15808); }); Value e_15924 = ({ double t16050 = ((-num(a2_15803)) * 1.18); f1104(Value(t16050), Value(((-num(b_15804)) * 0.02)), bx4_15801, ct_15810, st6_15811, by3_15808); }); Value lo_15925 = ({ double t16051 = ((-num(a2_15803)) * 0.1); f1104(Value(t16051), Value(((-num(b_15804)) * 0.62)), bx4_15801, ct_15810, st6_15811, by3_15808); }); Value hi_15926 = ({ double t16052 = ((-num(a2_15803)) * 0.1); f1104(Value(t16052), Value((num(b_15804) * 0.98)), bx4_15801, ct_15810, st6_15811, by3_15808); });
(void)({ const double t16053 = (num(al_15825) * k_15922); set(c2_15769, NM(30), Value(t16053), SITE(10282)); t16053; });
(void)({ const Value t16054 = c2_15769; invoke(t16054, NM(119), SITE(10283), nullptr, uint32_t(0)); });
(void)({ const Value t16055 = c2_15769; ({ Arr* t16056 = array(1); spread(t16056, s1_15923); const Value t16056r = invoke(t16055, NM(326), SITE(10284), t16056->a, uint32_t(t16056->n)); keep(t16056); t16056r; }); });
(void)({ const Value t16057[] = {c2_15769, element(hi_15926, 0.0), element(hi_15926, 1.0), e_15924}; call(G.curveTo_1914, undefined, t16057, uint32_t(4)); });
(void)({ const Value t16058[] = {c2_15769, element(lo_15925, 0.0), element(lo_15925, 1.0), s1_15923}; call(G.curveTo_1914, undefined, t16058, uint32_t(4)); });
(void)({ const Value t16059 = c2_15769; invoke(t16059, NM(277), SITE(10285), nullptr, uint32_t(0)); });
(void)({ const Value t16060 = back6_15796; set(c2_15769, NM(27), t16060, SITE(10286)); t16060; });
(void)({ const Value t16061 = c2_15769; invoke(t16061, NM(204), SITE(10287), nullptr, uint32_t(0)); });
if (fine2_15782) {
{
(void)({ const Value t16062 = c2_15769; invoke(t16062, NM(35), SITE(10288), nullptr, uint32_t(0)); });
(void)({ const Value t16063 = c2_15769; invoke(t16063, NM(121), SITE(10289), nullptr, uint32_t(0)); });
Value d_15927 = f1104(Value(((-num(a2_15803)) * 0.55)), Value(0.0), bx4_15801, ct_15810, st6_15811, by3_15808);
(void)({ const Value t16064 = c2_15769; invoke(t16064, NM(119), SITE(10290), nullptr, uint32_t(0)); });
(void)({ const Value t16065 = c2_15769; ({ Arr* t16066 = array(1); spread(t16066, d_15927); const Value t16066r = invoke(t16065, NM(326), SITE(10291), t16066->a, uint32_t(t16066->n)); keep(t16066); t16066r; }); });
(void)({ const Value t16067 = c2_15769; ({ Arr* t16068 = array(1); spread(t16068, ({ double t16069 = ((-num(a2_15803)) * 1.3); f1104(Value(t16069), Value((num(b_15804) * 0.7)), bx4_15801, ct_15810, st6_15811, by3_15808); })); const Value t16068r = invoke(t16067, NM(276), SITE(10292), t16068->a, uint32_t(t16068->n)); keep(t16068); t16068r; }); });
(void)({ const Value t16070 = c2_15769; ({ Arr* t16071 = array(1); spread(t16071, ({ double t16072 = ((-num(a2_15803)) * 1.3); f1104(Value(t16072), Value(((-num(b_15804)) * 0.7)), bx4_15801, ct_15810, st6_15811, by3_15808); })); const Value t16071r = invoke(t16070, NM(276), SITE(10293), t16071->a, uint32_t(t16071->n)); keep(t16071); t16071r; }); });
(void)({ const Value t16073 = c2_15769; invoke(t16073, NM(277), SITE(10294), nullptr, uint32_t(0)); });
(void)({ const Value t16074 = tipc_15797; set(c2_15769, NM(27), t16074, SITE(10295)); t16074; });
(void)({ const Value t16075 = c2_15769; invoke(t16075, NM(204), SITE(10296), nullptr, uint32_t(0)); });
if (near15_15783) {
{
(void)({ const Value t16076 = TX(994); set(c2_15769, NM(289), t16076, SITE(10297)); t16076; });
(void)({ const double t16077 = lw_15785; set(c2_15769, NM(290), Value(t16077), SITE(10298)); t16077; });
(void)({ const Value t16078 = c2_15769; invoke(t16078, NM(119), SITE(10299), nullptr, uint32_t(0)); });
for (Walk t16079(listed({Value(0.42), Value(0.12), Value((-0.16))})); t16079.next();) { Value v_15928 = t16079.now();
{
Value p_15929 = ({ double t16080 = (num(a2_15803) * 0.3); f1104(Value(t16080), Value((num(b_15804) * num(v_15928))), bx4_15801, ct_15810, st6_15811, by3_15808); }); Value r4_15930 = ({ double t16081 = ((-num(a2_15803)) * 0.3); f1104(Value(t16081), Value((num(b_15804) * (num(v_15928) - 0.12))), bx4_15801, ct_15810, st6_15811, by3_15808); }); Value z_15931 = ({ double t16082 = ((-num(a2_15803)) * 1.05); f1104(Value(t16082), Value((num(b_15804) * ((num(v_15928) * 0.25) - 0.02))), bx4_15801, ct_15810, st6_15811, by3_15808); });
(void)({ const Value t16083 = c2_15769; ({ Arr* t16084 = array(1); spread(t16084, p_15929); const Value t16084r = invoke(t16083, NM(326), SITE(10300), t16084->a, uint32_t(t16084->n)); keep(t16084); t16084r; }); });
(void)({ const Value t16085[] = {c2_15769, element(r4_15930, 0.0), element(r4_15930, 1.0), z_15931}; call(G.curveTo_1914, undefined, t16085, uint32_t(4)); });
}
}
(void)({ const Value t16086 = c2_15769; invoke(t16086, NM(291), SITE(10301), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t16087 = c2_15769; invoke(t16087, NM(40), SITE(10302), nullptr, uint32_t(0)); });
(void)f1106(0.9, fine2_15782, al_15825, c2_15769, line10_15786, lw_15785);
}
}
(void)({ const Value t16088 = al_15825; set(c2_15769, NM(30), t16088, SITE(10303)); t16088; });
}
}
if (truthy(({ const Value t16089 = get(q2_15775, NM(1041), SITE(10304)); !truthy(t16089) ? t16089 : Value(near15_15783); }))) {
{
(void)({ const Value t16090 = TX(995); set(c2_15769, NM(27), t16090, SITE(10305)); t16090; });
(void)({ const Value t16091 = c2_15769; invoke(t16091, NM(119), SITE(10306), nullptr, uint32_t(0)); });
{ double i_15932 = 0.0;
for (; (i_15932 < 34.0); (i_15932 = (i_15932 + 1.0))) {
{
Value p_15933 = ({ double t16095 = (num(a2_15803) * ((-0.85) + (1.5 * num(({ const Value t16093[] = {Value(3.0), Value(i_15932)}; call(G.hash_268, undefined, t16093, uint32_t(2)); }))))); f1104(Value(t16095), Value((num(b_15804) * ((-0.7) + (1.4 * num(({ const Value t16094[] = {Value(4.0), Value(i_15932)}; call(G.hash_268, undefined, t16094, uint32_t(2)); })))))), bx4_15801, ct_15810, st6_15811, by3_15808); });
(void)({ const Value t16096 = c2_15769; ({ const Value t16097[] = {add(element(p_15933, 0.0), Value(0.007)), element(p_15933, 1.0)}; invoke(t16096, NM(326), SITE(10307), t16097, uint32_t(2)); }); });
(void)({ const Value t16098 = c2_15769; ({ const Value t16099[] = {element(p_15933, 0.0), element(p_15933, 1.0), Value(0.007), Value(0.0), Value(G.TAU17_1863)}; invoke(t16098, NM(275), SITE(10308), t16099, uint32_t(5)); }); });
}
} }
(void)({ const Value t16100 = c2_15769; invoke(t16100, NM(204), SITE(10309), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t16102 = ({ const Value t16101 = get(q2_15775, NM(1042), SITE(10310)); truthy(t16101) ? t16101 : get(q2_15775, NM(1022), SITE(10311)); }); !truthy(t16102) ? t16102 : Value(near15_15783); }))) {
{
(void)({ const Value t16103 = TX(996); set(c2_15769, NM(289), t16103, SITE(10312)); t16103; });
(void)({ const double t16104 = 0.008; set(c2_15769, NM(290), Value(t16104), SITE(10313)); t16104; });
(void)({ const Value t16105 = c2_15769; invoke(t16105, NM(119), SITE(10314), nullptr, uint32_t(0)); });
{ double i_15934 = 0.0;
for (; (i_15934 < 12.0); (i_15934 = (i_15934 + 1.0))) {
{
Value p_15935 = ({ double t16109 = (num(a2_15803) * ((-0.6) + (1.1 * num(({ const Value t16107[] = {Value(3.0), Value(i_15934)}; call(G.hash_268, undefined, t16107, uint32_t(2)); }))))); f1104(Value(t16109), Value((num(b_15804) * ((-0.3) + (0.8 * num(({ const Value t16108[] = {Value(4.0), Value(i_15934)}; call(G.hash_268, undefined, t16108, uint32_t(2)); })))))), bx4_15801, ct_15810, st6_15811, by3_15808); });
(void)({ const Value t16110 = c2_15769; ({ const Value t16111[] = {element(p_15935, 0.0), element(p_15935, 1.0)}; invoke(t16110, NM(326), SITE(10315), t16111, uint32_t(2)); }); });
(void)({ const Value t16112 = c2_15769; ({ const Value t16113[] = {Value((num(element(p_15935, 0.0)) - 0.02)), Value((num(element(p_15935, 1.0)) - 0.004))}; invoke(t16112, NM(276), SITE(10316), t16113, uint32_t(2)); }); });
}
} }
(void)({ const Value t16114 = c2_15769; invoke(t16114, NM(291), SITE(10317), nullptr, uint32_t(0)); });
}
}
Value hd_15850 = ha_15821;
(void)({ const Value t16115 = c2_15769; invoke(t16115, NM(35), SITE(10318), nullptr, uint32_t(0)); });
(void)({ const Value t16116 = c2_15769; ({ const Value t16117[] = {hx7_15819, hy2_15820}; invoke(t16116, NM(187), SITE(10319), t16117, uint32_t(2)); }); });
(void)({ const Value t16118 = c2_15769; ({ const Value t16119[] = {Value(turned3_15824), Value(1.0)}; invoke(t16118, NM(188), SITE(10320), t16119, uint32_t(2)); }); });
(void)({ const Value t16120 = c2_15769; ({ const Value t16121[] = {hd_15850}; invoke(t16120, NM(279), SITE(10321), t16121, uint32_t(1)); }); });
const Value t16122 = listOf(get(q2_15775, NM(1037), SITE(10322))); Value bl0_15851 = element(t16122, 0.0); Value bh_15852 = element(t16122, 1.0); Value bk_15853 = element(t16122, 2.0); Value bc_15854 = element(t16122, 3.0); Value bl_15855 = (truthy(chick_15777) ? Value((num(bl0_15851) * 1.4)) : bl0_15851); Value BC_15856 = (truthy(suit2_15791) ? ({ const Value t16123[] = {f1103(bc_15854, o_15774), TX(313), Value(0.1)}; call(G.blend3_1878, undefined, t16123, uint32_t(3)); }) : (truthy(chick_15777) ? TX(997) : f1103(bc_15854, o_15774))); double X0_15857 = (hr_15846 * 0.72);
(void)({ const Value t16124 = c2_15769; invoke(t16124, NM(119), SITE(10323), nullptr, uint32_t(0)); });
if (equal(bk_15853, TX(998))) {
{
(void)({ const Value t16125 = c2_15769; ({ const Value t16126[] = {Value(X0_15857), Value((num(bh_15852) * 0.7))}; invoke(t16125, NM(326), SITE(10324), t16126, uint32_t(2)); }); });
(void)({ const Value t16127 = c2_15769; ({ const Value t16128[] = {add(Value(X0_15857), bl_15855), Value(((-num(bh_15852)) * 0.15))}; invoke(t16127, NM(276), SITE(10325), t16128, uint32_t(2)); }); });
(void)({ const Value t16129 = c2_15769; ({ const Value t16130[] = {Value(X0_15857), Value(((-num(bh_15852)) * 0.7))}; invoke(t16129, NM(276), SITE(10326), t16130, uint32_t(2)); }); });
}
}
if (equal(bk_15853, TX(999))) {
{
(void)({ const Value t16131 = c2_15769; ({ const Value t16132[] = {Value(X0_15857), Value((num(bh_15852) * 0.5))}; invoke(t16131, NM(326), SITE(10327), t16132, uint32_t(2)); }); });
(void)({ const Value t16133 = c2_15769; ({ const Value t16134[] = {Value((X0_15857 + (num(bl_15855) * 0.8))), Value((num(bh_15852) * 0.55)), add(Value(X0_15857), bl_15855), Value(((-num(bh_15852)) * 0.35))}; invoke(t16133, NM(327), SITE(10328), t16134, uint32_t(4)); }); });
(void)({ const Value t16135 = c2_15769; ({ const Value t16136[] = {Value((X0_15857 + (num(bl_15855) * 0.8))), Value(((-num(bh_15852)) * 0.4))}; invoke(t16135, NM(276), SITE(10329), t16136, uint32_t(2)); }); });
(void)({ const Value t16137 = c2_15769; ({ const Value t16138[] = {Value((X0_15857 + (num(bl_15855) * 0.7))), Value(((-num(bh_15852)) * 0.7))}; invoke(t16137, NM(276), SITE(10330), t16138, uint32_t(2)); }); });
(void)({ const Value t16139 = c2_15769; ({ const Value t16140[] = {Value(X0_15857), Value(((-num(bh_15852)) * 0.5))}; invoke(t16139, NM(276), SITE(10331), t16140, uint32_t(2)); }); });
}
}
if (equal(bk_15853, TX(933))) {
{
(void)({ const Value t16141 = c2_15769; ({ const Value t16142[] = {Value((X0_15857 * 0.8)), Value((num(bh_15852) * 0.75))}; invoke(t16141, NM(326), SITE(10332), t16142, uint32_t(2)); }); });
(void)({ const Value t16143 = c2_15769; ({ const Value t16144[] = {Value((X0_15857 + (num(bl_15855) * 1.1))), Value((num(bh_15852) * 0.8)), Value((X0_15857 + (num(bl_15855) * 0.85))), Value(((-num(bh_15852)) * 0.95))}; invoke(t16143, NM(327), SITE(10333), t16144, uint32_t(4)); }); });
(void)({ const Value t16145 = c2_15769; ({ const Value t16146[] = {Value((X0_15857 + (num(bl_15855) * 0.5))), Value(((-num(bh_15852)) * 0.3))}; invoke(t16145, NM(276), SITE(10334), t16146, uint32_t(2)); }); });
(void)({ const Value t16147 = c2_15769; ({ const Value t16148[] = {Value((X0_15857 * 0.8)), Value(((-num(bh_15852)) * 0.6))}; invoke(t16147, NM(276), SITE(10335), t16148, uint32_t(2)); }); });
}
}
if (equal(bk_15853, TX(1000))) {
{
(void)({ const Value t16149 = c2_15769; ({ const Value t16150[] = {Value(X0_15857), Value((num(bh_15852) * 0.6))}; invoke(t16149, NM(326), SITE(10336), t16150, uint32_t(2)); }); });
(void)({ const Value t16151 = c2_15769; ({ const Value t16152[] = {add(Value(X0_15857), bl_15855), Value(((-num(bh_15852)) * 0.3))}; invoke(t16151, NM(276), SITE(10337), t16152, uint32_t(2)); }); });
(void)({ const Value t16153 = c2_15769; ({ const Value t16154[] = {Value(X0_15857), Value(((-num(bh_15852)) * 0.6))}; invoke(t16153, NM(276), SITE(10338), t16154, uint32_t(2)); }); });
}
}
if (equal(bk_15853, TX(1001))) {
{
(void)({ const Value t16155 = c2_15769; ({ const Value t16156[] = {Value((X0_15857 * 0.9)), Value((num(bh_15852) * 0.7))}; invoke(t16155, NM(326), SITE(10339), t16156, uint32_t(2)); }); });
(void)({ const Value t16157 = c2_15769; ({ const Value t16158[] = {Value((X0_15857 + (num(bl_15855) * 0.7))), Value((num(bh_15852) * 0.8)), add(Value(X0_15857), bl_15855), Value(((-num(bl_15855)) * 0.42))}; invoke(t16157, NM(327), SITE(10340), t16158, uint32_t(4)); }); });
(void)({ const Value t16159 = c2_15769; ({ const Value t16160[] = {Value((X0_15857 + (num(bl_15855) * 0.5))), Value(((-num(bh_15852)) * 0.4)), Value((X0_15857 * 0.9)), Value(((-num(bh_15852)) * 0.7))}; invoke(t16159, NM(327), SITE(10341), t16160, uint32_t(4)); }); });
}
}
if (equal(bk_15853, TX(606))) {
{
(void)({ const Value t16161 = c2_15769; ({ const Value t16162[] = {Value((X0_15857 * 0.85)), Value((num(bh_15852) * 0.75))}; invoke(t16161, NM(326), SITE(10342), t16162, uint32_t(2)); }); });
(void)({ const Value t16163 = c2_15769; ({ const Value t16164[] = {Value((X0_15857 + (num(bl_15855) * 0.4))), Value(((-num(bh_15852)) * 0.05)), add(Value(X0_15857), bl_15855), Value((num(bh_15852) * 0.02))}; invoke(t16163, NM(327), SITE(10343), t16164, uint32_t(4)); }); });
(void)({ const Value t16165 = c2_15769; ({ const Value t16166[] = {Value((X0_15857 + (num(bl_15855) * 1.12))), Value(((-num(bh_15852)) * 0.4)), Value((X0_15857 + (num(bl_15855) * 0.9))), Value(((-num(bh_15852)) * 0.5))}; invoke(t16165, NM(327), SITE(10344), t16166, uint32_t(4)); }); });
(void)({ const Value t16167 = c2_15769; ({ const Value t16168[] = {Value((X0_15857 * 0.85)), Value(((-num(bh_15852)) * 0.65))}; invoke(t16167, NM(276), SITE(10345), t16168, uint32_t(2)); }); });
}
}
if (equal(bk_15853, TX(1002))) {
{
double d_15936 = (((-0.62) * (1.0 - num(fly3_15788))) - 0.18);
(void)({ const Value t16169 = c2_15769; ({ const Value t16170[] = {Value((d_15936 * (truthy(eat_15814) ? 0.3 : 1.0)))}; invoke(t16169, NM(279), SITE(10346), t16170, uint32_t(1)); }); });
(void)({ const Value t16171 = c2_15769; ({ const Value t16172[] = {Value((X0_15857 * 0.6)), Value((num(bh_15852) * 0.5))}; invoke(t16171, NM(326), SITE(10347), t16172, uint32_t(2)); }); });
(void)({ const Value t16173 = c2_15769; ({ const Value t16174[] = {add(Value(X0_15857), bl_15855), Value((num(bh_15852) * 0.1))}; invoke(t16173, NM(276), SITE(10348), t16174, uint32_t(2)); }); });
(void)({ const Value t16175 = c2_15769; ({ const Value t16176[] = {Value((X0_15857 + (num(bl_15855) * 1.02))), Value(((-num(bh_15852)) * 0.3))}; invoke(t16175, NM(276), SITE(10349), t16176, uint32_t(2)); }); });
(void)({ const Value t16177 = c2_15769; ({ const Value t16178[] = {Value((X0_15857 + (num(bl_15855) * 0.35))), Value(((-num(bh_15852)) * 1.5)), Value((X0_15857 * 0.4)), Value(((-num(bh_15852)) * 0.9))}; invoke(t16177, NM(327), SITE(10350), t16178, uint32_t(4)); }); });
}
}
(void)({ const Value t16179 = c2_15769; invoke(t16179, NM(277), SITE(10351), nullptr, uint32_t(0)); });
(void)f1106(1.7, fine2_15782, al_15825, c2_15769, line10_15786, lw_15785);
(void)({ const Value t16180 = BC_15856; set(c2_15769, NM(27), t16180, SITE(10352)); t16180; });
(void)({ const Value t16181 = c2_15769; invoke(t16181, NM(204), SITE(10353), nullptr, uint32_t(0)); });
if ((near15_15783 && !equal(bk_15853, TX(998)))) {
{
(void)({ const Value t16182 = c2_15769; invoke(t16182, NM(119), SITE(10354), nullptr, uint32_t(0)); });
(void)({ const Value t16183 = c2_15769; ({ const Value t16184[] = {Value(X0_15857), Value(((-num(bh_15852)) * 0.05))}; invoke(t16183, NM(326), SITE(10355), t16184, uint32_t(2)); }); });
if (equal(bk_15853, TX(1001))) {
(void)({ const Value t16185 = c2_15769; ({ const Value t16186[] = {Value((X0_15857 + (num(bl_15855) * 0.6))), Value((num(bh_15852) * 0.15)), Value((X0_15857 + (num(bl_15855) * 0.95))), Value(((-num(bl_15855)) * 0.36))}; invoke(t16185, NM(327), SITE(10356), t16186, uint32_t(4)); }); });
} else {
(void)({ const Value t16187 = c2_15769; ({ const Value t16188[] = {Value((X0_15857 + (num(bl_15855) * 0.9))), Value(((-num(bh_15852)) * 0.2))}; invoke(t16187, NM(276), SITE(10357), t16188, uint32_t(2)); }); });
}
(void)({ const Value t16189 = TX(1003); set(c2_15769, NM(289), t16189, SITE(10358)); t16189; });
(void)({ const double t16190 = (lw_15785 * 0.9); set(c2_15769, NM(290), Value(t16190), SITE(10359)); t16190; });
(void)({ const Value t16191 = c2_15769; invoke(t16191, NM(291), SITE(10360), nullptr, uint32_t(0)); });
}
}
if ((equal(bk_15853, TX(999)) && near15_15783)) {
{
(void)({ const Value t16192 = c2_15769; invoke(t16192, NM(119), SITE(10361), nullptr, uint32_t(0)); });
(void)({ const Value t16193 = c2_15769; ({ const Value t16194[] = {Value((X0_15857 + (num(bl_15855) * 0.74))), Value(((-num(bh_15852)) * 0.4)), Value((num(bh_15852) * 0.22)), Value(0.0), Value(G.TAU17_1863)}; invoke(t16193, NM(275), SITE(10362), t16194, uint32_t(5)); }); });
(void)({ const Value t16195 = f1103(TX(1004), o_15774); set(c2_15769, NM(27), t16195, SITE(10363)); t16195; });
(void)({ const Value t16196 = c2_15769; invoke(t16196, NM(204), SITE(10364), nullptr, uint32_t(0)); });
}
}
if (equal(bk_15853, TX(1002))) {
(void)({ const Value t16197 = c2_15769; ({ const Value t16198[] = {Value(({ double t16199 = (-(((-0.62) * (1.0 - num(fly3_15788))) - 0.18)); (t16199 * (truthy(eat_15814) ? 0.3 : 1.0)); }))}; invoke(t16197, NM(279), SITE(10365), t16198, uint32_t(1)); }); });
}
(void)({ const Value t16200 = c2_15769; invoke(t16200, NM(119), SITE(10366), nullptr, uint32_t(0)); });
(void)({ const Value t16201 = c2_15769; ({ const Value t16202[] = {Value(((-hr_15846) * 0.05)), Value(0.0), Value((hr_15846 * 1.06)), Value((hr_15846 * 0.95)), Value(0.0), Value(0.0), Value(G.TAU17_1863)}; invoke(t16201, NM(324), SITE(10367), t16202, uint32_t(7)); }); });
(void)({ const Value t16203 = headc_15798; set(c2_15769, NM(27), t16203, SITE(10368)); t16203; });
(void)({ const Value t16204 = c2_15769; invoke(t16204, NM(204), SITE(10369), nullptr, uint32_t(0)); });
if (truthy(({ const Value t16205 = get(q2_15775, NM(169), SITE(10370)); !truthy(t16205) ? t16205 : Value(near15_15783); }))) {
{
(void)({ const Value t16206 = c2_15769; invoke(t16206, NM(119), SITE(10371), nullptr, uint32_t(0)); });
(void)({ const Value t16207 = c2_15769; ({ const Value t16208[] = {Value((hr_15846 * 0.35)), Value(((-hr_15846) * 0.05)), Value((hr_15846 * 0.5)), Value((hr_15846 * 0.5)), Value(0.0), Value(0.0), Value(G.TAU17_1863)}; invoke(t16207, NM(324), SITE(10372), t16208, uint32_t(7)); }); });
(void)({ const Value t16209 = f1103(TX(1005), o_15774); set(c2_15769, NM(27), t16209, SITE(10373)); t16209; });
(void)({ const Value t16210 = c2_15769; invoke(t16210, NM(204), SITE(10374), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_15775, NM(440), SITE(10375)))) {
{
(void)({ const Value t16211 = c2_15769; invoke(t16211, NM(119), SITE(10376), nullptr, uint32_t(0)); });
(void)({ const Value t16212 = c2_15769; ({ const Value t16213[] = {Value((hr_15846 * 0.25)), Value((hr_15846 * 0.5)), Value((hr_15846 * 0.75)), Value((hr_15846 * 0.42)), Value((-0.2)), Value(0.0), Value(G.TAU17_1863)}; invoke(t16212, NM(324), SITE(10377), t16213, uint32_t(7)); }); });
(void)({ const Value t16214 = f1103(get(q2_15775, NM(440), SITE(10378)), o_15774); set(c2_15769, NM(27), t16214, SITE(10379)); t16214; });
(void)({ const Value t16215 = c2_15769; invoke(t16215, NM(204), SITE(10380), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t16217 = ({ const Value t16216 = get(q2_15775, NM(1031), SITE(10381)); !truthy(t16216) ? t16216 : Value(!truthy(chick_15777)); }); !truthy(t16217) ? t16217 : Value(fine2_15782); }))) {
{
bool rooster2_15937 = less(sexy_15790, Value(0.25), 0); double z_15938 = (rooster2_15937 ? 1.5 : 0.85);
(void)({ const Value t16218 = f1103(TX(1006), o_15774); set(c2_15769, NM(27), t16218, SITE(10382)); t16218; });
(void)({ const Value t16219 = c2_15769; invoke(t16219, NM(119), SITE(10383), nullptr, uint32_t(0)); });
for (Walk t16220(listed({listed({Value((-0.35)), Value(1.0), Value(0.34)}), listed({Value(0.1), Value(1.12), Value(0.38)}), listed({Value(0.5), Value(0.95), Value(0.3)})})); t16220.next();) { const Value t16221 = listOf(t16220.now()); Value X_15939 = element(t16221, 0.0); Value Y_15940 = element(t16221, 1.0); Value r4_15941 = element(t16221, 2.0);
{
(void)({ const Value t16222 = c2_15769; ({ const Value t16223[] = {Value(({ double t16224 = (num(X_15939) * hr_15846); (t16224 + ((num(r4_15941) * hr_15846) * z_15938)); })), Value(((num(Y_15940) * hr_15846) * (0.9 + (z_15938 * 0.1))))}; invoke(t16222, NM(326), SITE(10384), t16223, uint32_t(2)); }); });
(void)({ const Value t16225 = c2_15769; ({ const Value t16226[] = {Value((num(X_15939) * hr_15846)), Value(((num(Y_15940) * hr_15846) * (0.9 + (z_15938 * 0.1)))), Value(((num(r4_15941) * hr_15846) * z_15938)), Value(0.0), Value(G.TAU17_1863)}; invoke(t16225, NM(275), SITE(10385), t16226, uint32_t(5)); }); });
}
}
(void)({ const Value t16227 = c2_15769; ({ const Value t16228[] = {Value((hr_15846 * 0.85)), Value(((-hr_15846) * 0.85)), Value(((hr_15846 * 0.28) * z_15938)), Value(((hr_15846 * 0.45) * z_15938)), Value(0.0), Value(0.0), Value(G.TAU17_1863)}; invoke(t16227, NM(324), SITE(10386), t16228, uint32_t(7)); }); });
(void)({ const Value t16229 = c2_15769; invoke(t16229, NM(204), SITE(10387), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t16230 = get(q2_15775, NM(1043), SITE(10388)); !truthy(t16230) ? t16230 : Value(fine2_15782); }))) {
{
(void)({ const Value t16231 = f1103(TX(1007), o_15774); set(c2_15769, NM(27), t16231, SITE(10389)); t16231; });
(void)({ const Value t16232 = c2_15769; invoke(t16232, NM(119), SITE(10390), nullptr, uint32_t(0)); });
(void)({ const Value t16233 = c2_15769; ({ const Value t16234[] = {Value((hr_15846 * 0.5)), Value(((-hr_15846) * 1.1)), Value((hr_15846 * 0.3)), Value((hr_15846 * 0.8)), Value(0.0), Value(0.0), Value(G.TAU17_1863)}; invoke(t16233, NM(324), SITE(10391), t16234, uint32_t(7)); }); });
(void)({ const Value t16235 = c2_15769; invoke(t16235, NM(204), SITE(10392), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t16236 = get(q2_15775, NM(811), SITE(10393)); !truthy(t16236) ? t16236 : Value(fine2_15782); }))) {
{
(void)({ const Value t16237 = c2_15769; invoke(t16237, NM(119), SITE(10394), nullptr, uint32_t(0)); });
(void)({ const Value t16238 = c2_15769; ({ const Value t16239[] = {Value((hr_15846 * 0.3)), Value((hr_15846 * 0.85))}; invoke(t16238, NM(326), SITE(10395), t16239, uint32_t(2)); }); });
(void)({ const Value t16240 = c2_15769; ({ const Value t16241[] = {Value((-hr_15846)), Value((hr_15846 * 1.3)), Value(((-hr_15846) * 2.4)), Value((hr_15846 * (truthy(get(q2_15775, NM(1042), SITE(10396))) ? 1.3 : 0.35)))}; invoke(t16240, NM(327), SITE(10397), t16241, uint32_t(4)); }); });
(void)({ const Value t16242 = c2_15769; ({ const Value t16243[] = {Value(((-hr_15846) * 1.2)), Value((hr_15846 * 0.5)), Value(((-hr_15846) * 0.6)), Value((hr_15846 * 0.3))}; invoke(t16242, NM(327), SITE(10398), t16243, uint32_t(4)); }); });
(void)({ const Value t16244 = c2_15769; invoke(t16244, NM(277), SITE(10399), nullptr, uint32_t(0)); });
(void)({ const Value t16245 = (truthy(get(q2_15775, NM(1042), SITE(10400))) ? back6_15796 : tipc_15797); set(c2_15769, NM(27), t16245, SITE(10401)); t16245; });
(void)({ const Value t16246 = c2_15769; invoke(t16246, NM(204), SITE(10402), nullptr, uint32_t(0)); });
}
}
if (fine2_15782) {
{
double X_15942 = (hr_15846 * 0.32); double Y_15943 = (hr_15846 * 0.18); Value r4_15944 = ({ const Value t16247[] = {Value((hr_15846 * (truthy(chick_15777) ? 0.22 : 0.17))), Value((0.55 / m3_15776))}; call(G.max4_1867, undefined, t16247, uint32_t(2)); });
if (((Jmod(({ double t16248 = (num(T6_15781) * 0.31); (t16248 + (num(id_15780) * 0.211)); }), 1.0) < 0.025) && near15_15783)) {
{
(void)({ const Value t16249 = c2_15769; invoke(t16249, NM(119), SITE(10403), nullptr, uint32_t(0)); });
(void)({ const Value t16250 = c2_15769; ({ const Value t16251[] = {Value((X_15942 - num(r4_15944))), Value(Y_15943)}; invoke(t16250, NM(326), SITE(10404), t16251, uint32_t(2)); }); });
(void)({ const Value t16252 = c2_15769; ({ const Value t16253[] = {add(Value(X_15942), r4_15944), Value(Y_15943)}; invoke(t16252, NM(276), SITE(10405), t16253, uint32_t(2)); }); });
(void)({ const Value t16254 = out10_15800; set(c2_15769, NM(289), t16254, SITE(10406)); t16254; });
(void)({ const double t16255 = (num(r4_15944) * 0.6); set(c2_15769, NM(290), Value(t16255), SITE(10407)); t16255; });
(void)({ const Value t16256 = c2_15769; invoke(t16256, NM(291), SITE(10408), nullptr, uint32_t(0)); });
}
} else {
{
if (close3_15784) {
{
(void)({ const Value t16257 = c2_15769; invoke(t16257, NM(119), SITE(10409), nullptr, uint32_t(0)); });
(void)({ const Value t16258 = c2_15769; ({ const Value t16259[] = {Value(X_15942), Value(Y_15943), Value((num(r4_15944) * 1.45)), Value(0.0), Value(G.TAU17_1863)}; invoke(t16258, NM(275), SITE(10410), t16259, uint32_t(5)); }); });
(void)({ const Value t16261 = (truthy(({ const Value t16260 = get(q2_15775, NM(1044), SITE(10411)); truthy(t16260) ? t16260 : get(q2_15775, NM(666), SITE(10412)); })) ? f1103(TX(1008), o_15774) : TX(1009)); set(c2_15769, NM(27), t16261, SITE(10413)); t16261; });
(void)({ const Value t16262 = c2_15769; invoke(t16262, NM(204), SITE(10414), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t16263 = c2_15769; invoke(t16263, NM(119), SITE(10415), nullptr, uint32_t(0)); });
(void)({ const Value t16264 = c2_15769; ({ const Value t16265[] = {Value(X_15942), Value(Y_15943), r4_15944, Value(0.0), Value(G.TAU17_1863)}; invoke(t16264, NM(275), SITE(10416), t16265, uint32_t(5)); }); });
(void)({ const Value t16266 = TX(1010); set(c2_15769, NM(27), t16266, SITE(10417)); t16266; });
(void)({ const Value t16267 = c2_15769; invoke(t16267, NM(204), SITE(10418), nullptr, uint32_t(0)); });
if (close3_15784) {
{
(void)({ const Value t16268 = c2_15769; invoke(t16268, NM(119), SITE(10419), nullptr, uint32_t(0)); });
(void)({ const Value t16269 = c2_15769; ({ const Value t16270[] = {Value((X_15942 + (num(r4_15944) * 0.35))), Value((Y_15943 + (num(r4_15944) * 0.35))), Value((num(r4_15944) * 0.32)), Value(0.0), Value(G.TAU17_1863)}; invoke(t16269, NM(275), SITE(10420), t16270, uint32_t(5)); }); });
(void)({ const Value t16271 = TX(1011); set(c2_15769, NM(27), t16271, SITE(10421)); t16271; });
(void)({ const Value t16272 = c2_15769; invoke(t16272, NM(204), SITE(10422), nullptr, uint32_t(0)); });
}
}
}
}
}
}
if (truthy(suit2_15791)) {
{
Value r4_15945 = ({ const Value t16273[] = {Value((hr_15846 * 1.6)), Value((num(add(Value(X0_15857), bl_15855)) * 0.8))}; call(G.max4_1867, undefined, t16273, uint32_t(2)); });
(void)({ const Value t16274 = c2_15769; invoke(t16274, NM(119), SITE(10423), nullptr, uint32_t(0)); });
(void)({ const Value t16275 = c2_15769; ({ const Value t16276[] = {Value((num(bl_15855) * 0.3)), Value(0.0), r4_15945, Value(0.0), Value(G.TAU17_1863)}; invoke(t16275, NM(275), SITE(10424), t16276, uint32_t(5)); }); });
(void)({ const Value t16277 = TX(973); set(c2_15769, NM(27), t16277, SITE(10425)); t16277; });
(void)({ const Value t16278 = c2_15769; invoke(t16278, NM(204), SITE(10426), nullptr, uint32_t(0)); });
(void)({ const Value t16279 = TX(782); set(c2_15769, NM(289), t16279, SITE(10427)); t16279; });
(void)({ const Value t16281 = ({ const Value t16280[] = {Value(0.01), Value((0.8 / m3_15776))}; call(G.max4_1867, undefined, t16280, uint32_t(2)); }); set(c2_15769, NM(290), t16281, SITE(10428)); t16281; });
(void)({ const Value t16282 = c2_15769; invoke(t16282, NM(291), SITE(10429), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t16283 = c2_15769; invoke(t16283, NM(40), SITE(10430), nullptr, uint32_t(0)); });
if (truthy(({ const Value t16284 = suit2_15791; !truthy(t16284) ? t16284 : Value(!truthy(w_15787)); }))) {
{
Value p_15946 = ({ double t16285 = ((-num(a2_15803)) * 0.4); f1104(Value(t16285), Value((num(b_15804) * 0.9)), bx4_15801, ct_15810, st6_15811, by3_15808); }); Value r4_15947 = ({ double t16286 = (num(a2_15803) * 0.15); f1104(Value(t16286), Value((num(b_15804) * 1.0)), bx4_15801, ct_15810, st6_15811, by3_15808); });
(void)({ const Value t16287 = c2_15769; invoke(t16287, NM(119), SITE(10431), nullptr, uint32_t(0)); });
(void)({ const Value t16288 = c2_15769; ({ Arr* t16289 = array(1); spread(t16289, p_15946); const Value t16289r = invoke(t16288, NM(326), SITE(10432), t16289->a, uint32_t(t16289->n)); keep(t16289); t16289r; }); });
(void)({ const Value t16290 = c2_15769; ({ Arr* t16291 = array(1); spread(t16291, r4_15947); const Value t16291r = invoke(t16290, NM(276), SITE(10433), t16291->a, uint32_t(t16291->n)); keep(t16291); t16291r; }); });
(void)({ const Value t16292 = get(suit2_15791, NM(510), SITE(10434)); set(c2_15769, NM(289), t16292, SITE(10435)); t16292; });
(void)({ const double t16293 = ((0.05 * num(H7_15778)) + 0.01); set(c2_15769, NM(290), Value(t16293), SITE(10436)); t16293; });
(void)({ const Value t16294 = c2_15769; invoke(t16294, NM(291), SITE(10437), nullptr, uint32_t(0)); });
}
}
if (less(w_15787, Value(0.02), 1)) {
(void)f1108(false, L5_15834, rise_15837, S110_15840, a2_15803, flare_15807, ph1_15838, ph2_15839, w_15787, b_15804, F6_15842, q2_15775, S210_15841, c2_15769, near15_15783, back6_15796, fine2_15782, tipc_15797, lw_15785, al_15825, line10_15786, o_15774);
}
(void)({ const Value t16295 = c2_15769; invoke(t16295, NM(40), SITE(10438), nullptr, uint32_t(0)); });
return undefined;
}
// rect 62387
Value w1216(const Call& c) { (void)c;   const Value N8_16681 = c.fn->held_()[0]; const double x02_16693 = num(c.fn->held_()[1]); const Value z_16694 = c.fn->held_()[2]; const Value y2_16742 = c.fn->held_()[3];  Value x_16744 = c[0]; Value u_16745 = c[1]; Value w_16746 = c[2]; Value h4_16747 = c[3]; Value f3_16748 = c[4]; Value s2_16749 = c[5]; 
return ({ const Value t18945 = N8_16681; ({ const Value t18946[] = {Value((x02_16693 + (num(x_16744) * num(z_16694)))), add(y2_16742, Value((num(u_16745) * num(z_16694)))), Value((num(w_16746) * num(z_16694))), Value((num(h4_16747) * num(z_16694))), f3_16748, s2_16749}; invoke(t18945, NM(120), SITE(12012), t18946, uint32_t(6)); }); });
}
// function 63970
Value w1344(const Call& c) { (void)c;   const Value S44_17370 = c.fn->held_()[0];  Value a2_17372 = c[0]; Value i_17373 = c[1]; 
return ({ const Value t20686 = a2_17372; ({ const Value t20687[] = {add(Value((num(get(S44_17370, NM(7), SITE(13055))) - 1.5)), i_17373), get(S44_17370, NM(493), SITE(13056))}; invoke(t20686, NM(1127), SITE(13057), t20687, uint32_t(2)); }); });
}
// function 64051
Value w1363(const Call& c) { (void)c;     Value a2_17411 = c[0]; 
return ({ const Value t20844 = a2_17411; ({ const Value t20845[] = {TX(1413), Value(2.0)}; invoke(t20844, NM(1131), SITE(13163), t20845, uint32_t(2)); }); });
}
// roll5 64323
static Sleeper g1413(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_17504 = c.fn->held_()[0]; const double d_17506 = num(c.fn->held_()[1]); const Value S44_17502 = c.fn->held_()[2]; const Value b_17505 = c.fn->held_()[3]; Value x_17510 = c[0]; Value t21468 = c[1]; if (t21468.undef()) t21468 = Value(3.0); Value v_17511 = t21468; 
while ((((num(x_17510) - num(get(a2_17504, NM(7), SITE(13583)))) * d_17506) > 0.0)) {
{
Value dt_17512 = (co_await Rest{undefined});
if (truthy(({ const Value t21469 = get(S44_17502, NM(1083), SITE(13584)); ({ const Value t21470[] = {add(get(a2_17504, NM(7), SITE(13585)), Value((d_17506 * 1.1))), get(a2_17504, NM(493), SITE(13586)), get(a2_17504, NM(7), SITE(13587)), get(a2_17504, NM(493), SITE(13588))}; invoke(t21469, NM(1147), SITE(13589), t21470, uint32_t(4)); }); }))) {
continue;
}
(void)({ const Value t21471 = a2_17504; const Value t21473 = get(t21471, NM(7), SITE(13590)); const Value t21474 = add(t21473, Value(((d_17506 * num(v_17511)) * num(dt_17512)))); set(t21471, NM(7), t21474, SITE(13591)); t21474; });
(void)({ const Value t21475 = get(a2_17504, NM(7), SITE(13592)); set(b_17505, NM(7), t21475, SITE(13593)); t21475; });
}
}
co_return undefined;
}
Value w1413(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1413(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64459
static Sleeper g1429(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17544 = c[0]; 
const Value t21682 = listOf(({ const Value t21681[] = {S44_17544, TX(1131), Value(2.0)}; call(G.group2_2133, undefined, t21681, uint32_t(3)); })); Value a2_17545 = element(t21682, 0.0); Value b_17546 = element(t21682, 1.0);
(void)(co_await Each{({ const Value t21683 = S44_17544; ({ const Value t21684[] = {({ const Value t21685 = a2_17545; ({ const Value t21686[] = {add(get(S44_17544, NM(7), SITE(13748)), Value(0.5)), get(S44_17544, NM(493), SITE(13749))}; invoke(t21685, NM(1127), SITE(13750), t21686, uint32_t(2)); }); }), ({ const Value t21687 = b_17546; ({ const Value t21688[] = {Value((num(get(S44_17544, NM(7), SITE(13751))) - 0.5)), get(S44_17544, NM(493), SITE(13752))}; invoke(t21687, NM(1127), SITE(13753), t21688, uint32_t(2)); }); })}; invoke(t21683, NM(292), SITE(13754), t21684, uint32_t(2)); }); })});
(void)({ const double t21689 = (-1.0); set(a2_17545, NM(370), Value(t21689), SITE(13755)); t21689; });
(void)({ const double t21690 = 1.0; set(b_17546, NM(370), Value(t21690), SITE(13756)); t21690; });
(void)(co_await Each{({ const Value t21691 = a2_17545; ({ const Value t21692[] = {TX(925), Value(2.0)}; invoke(t21691, NM(1131), SITE(13757), t21692, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21693[] = {S44_17544, a2_17545, b_17546, Value(14.0)}; call(G.chat_7498, undefined, t21693, uint32_t(4)); })});
(void)(co_await Each{({ const Value t21694 = S44_17544; ({ const Value t21695[] = {({ const Value t21696 = a2_17545; ({ const Value t21697[] = {Value(1.0)}; invoke(t21696, NM(143), SITE(13758), t21697, uint32_t(1)); }); }), ({ const Value t21698 = b_17546; ({ const Value t21699[] = {Value((-1.0))}; invoke(t21698, NM(143), SITE(13759), t21699, uint32_t(1)); }); })}; invoke(t21694, NM(292), SITE(13760), t21695, uint32_t(2)); }); })});
co_return undefined;
}
Value w1429(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1429(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65306
static Sleeper g1562(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17835 = c[0]; 
Value v_17836 = (co_await Each{({ const Value t23636 = S44_17835; ({ const Value t23637[] = {made(SHAPE(318), {TX(1561)})}; invoke(t23636, NM(1137), SITE(15029), t23637, uint32_t(1)); }); })});
if (!truthy(v_17836)) {
co_return undefined;
}
Value a2_17837 = ({ const Value t23638 = v_17836; ({ const Value t23639[] = {TX(1131)}; invoke(t23638, NM(143), SITE(15030), t23639, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23640 = a2_17837; ({ const Value t23641[] = {add(get(v_17836, NM(158), SITE(15031)), Value(0.5)), get(v_17836, NM(271), SITE(15032))}; invoke(t23640, NM(1127), SITE(15033), t23641, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23642 = a2_17837; ({ const Value t23643[] = {TX(530), Value(14.0), made(SHAPE(298), {TX(1535), Value((-1.0))})}; invoke(t23642, NM(1131), SITE(15034), t23643, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t23644 = a2_17837; ({ const Value t23645[] = {Value(8.0)}; invoke(t23644, NM(636), SITE(15035), t23645, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t23646 = v_17836; ({ const Value t23647[] = {a2_17837}; invoke(t23646, NM(1138), SITE(15036), t23647, uint32_t(1)); }); })});
(void)({ const Value t23648 = v_17836; invoke(t23648, NM(1139), SITE(15037), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t23649 = S44_17835; ({ const Value t23650[] = {Value(1.0)}; invoke(t23649, NM(1069), SITE(15038), t23650, uint32_t(1)); }); })});
Value b_17838 = ({ const Value t23651 = S44_17835; ({ const Value t23652[] = {TX(1363), TX(78)}; invoke(t23651, NM(1129), SITE(15039), t23652, uint32_t(2)); }); });
(void)({ const Value t23653 = S44_17835; ({ const Value t23654[] = {TX(1506), Value((-10.0)), b_17838}; invoke(t23653, NM(1113), SITE(15040), t23654, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23655 = b_17838; ({ const Value t23656[] = {add(get(v_17836, NM(149), SITE(15041)), Value(1.4)), get(v_17836, NM(271), SITE(15042)), made(SHAPE(281), {Value(true)})}; invoke(t23655, NM(1127), SITE(15043), t23656, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t23657 = b_17838; ({ const Value t23658[] = {TX(286), Value(3.0), made(SHAPE(272), {Value((-1.0))})}; invoke(t23657, NM(1131), SITE(15044), t23658, uint32_t(3)); }); })});
Value c2_17839 = ({ const Value t23659 = v_17836; ({ const Value t23660[] = {get(a2_17837, NM(83), SITE(15045))}; invoke(t23659, NM(143), SITE(15046), t23660, uint32_t(1)); }); });
(void)({ const Value t23661 = global(NM(50), SITE(15047)); ({ const Value t23662[] = {c2_17839, made(SHAPE(325), {get(a2_17837, NM(460), SITE(15048)), get(a2_17837, NM(258), SITE(15049)), get(a2_17837, NM(283), SITE(15050)), get(a2_17837, NM(284), SITE(15051)), get(a2_17837, NM(152), SITE(15052)), get(a2_17837, NM(297), SITE(15053)), get(a2_17837, NM(469), SITE(15054)), get(a2_17837, NM(282), SITE(15055)), get(a2_17837, NM(151), SITE(15056))})}; invoke(t23661, NM(55), SITE(15057), t23662, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t23663 = c2_17839; ({ const Value t23664[] = {add(get(v_17836, NM(158), SITE(15058)), Value(0.5)), get(v_17836, NM(271), SITE(15059))}; invoke(t23663, NM(1127), SITE(15060), t23664, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23665 = c2_17839; ({ const Value t23666[] = {TX(1382), Value(2.0)}; invoke(t23665, NM(1131), SITE(15061), t23666, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23667 = c2_17839; ({ const Value t23668[] = {TX(530), Value(2.0), made(SHAPE(298), {TX(1535), Value((-1.0))})}; invoke(t23667, NM(1131), SITE(15062), t23668, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t23669 = S44_17835; ({ const Value t23670[] = {({ const Value t23671 = c2_17839; ({ const Value t23672[] = {TX(1179), Value(2.0)}; invoke(t23671, NM(1131), SITE(15063), t23672, uint32_t(2)); }); }), ({ const Value t23673 = b_17838; ({ const Value t23674[] = {TX(1129), Value(3.0)}; invoke(t23673, NM(1131), SITE(15064), t23674, uint32_t(2)); }); })}; invoke(t23669, NM(292), SITE(15065), t23670, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23675 = S44_17835; ({ const Value t23676[] = {({ const Value t23677 = v_17836; ({ const Value t23678[] = {c2_17839}; invoke(t23677, NM(1138), SITE(15066), t23678, uint32_t(1)); }); }), ({ const Value t23679 = b_17838; invoke(t23679, NM(715), SITE(15067), nullptr, uint32_t(0)); })}; invoke(t23675, NM(292), SITE(15068), t23676, uint32_t(2)); }); })});
(void)({ const Value t23680 = v_17836; invoke(t23680, NM(1139), SITE(15069), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t23681 = S44_17835; ({ const Value t23682[] = {Value(1.2)}; invoke(t23681, NM(1069), SITE(15070), t23682, uint32_t(1)); }); })});
(void)({ const Value t23683 = v_17836; invoke(t23683, NM(1140), SITE(15071), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1562(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1562(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65850
static Sleeper g1617(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17966 = c[0]; 
Value l_17967 = Value(array());
{ double i_17971 = 0.0;
for (; (i_17971 < 5.0); (i_17971 = (i_17971 + 1.0))) {
(void)({ const Value t24757 = l_17967; ({ const Value t24758[] = {({ const Value t24759 = S44_17966; ({ const Value t24760[] = {TX(1602), null, made(SHAPE(274), {Value(({ double t24761 = (num(element(get(S44_17966, NM(603), SITE(15822)), 0.0)) - 1.0); (t24761 - (i_17971 * 1.3)); })), Value(({ double t24762 = (num(get(S44_17966, NM(493), SITE(15823))) - 0.3); (t24762 + (i_17971 * 0.12)); })), ({ const Value t24763 = S44_17966; ({ const Value t24764[] = {Value(0.75), Value(1.1)}; invoke(t24763, NM(126), SITE(15824), t24764, uint32_t(2)); }); })})}; invoke(t24759, NM(1130), SITE(15825), t24760, uint32_t(3)); }); })}; invoke(t24757, NM(2), SITE(15826), t24758, uint32_t(1)); }); });
} }
(void)({ const Value t24765 = S44_17966; ({ const Value t24766[] = {TX(1602), Value((-8.0)), element(l_17967, 0.0)}; invoke(t24765, NM(1113), SITE(15827), t24766, uint32_t(3)); }); });
Value a2_17968 = ({ const Value t24767 = S44_17966; ({ const Value t24768[] = {TX(1131), TX(9)}; invoke(t24767, NM(1129), SITE(15828), t24768, uint32_t(2)); }); });
(void)({ const Value t24769 = TX(178); set(a2_17968, NM(84), t24769, SITE(15829)); t24769; });
(void)({ const Value t24771 = ({ const Value t24770 = TX(1375); set(a2_17968, NM(361), t24770, SITE(15830)); t24770; }); set(a2_17968, NM(723), t24771, SITE(15831)); t24771; });
(void)({ const Value t24772 = S44_17966; ({ const Value t24773[] = {({ const Value t24774 = a2_17968; ({ const Value t24775[] = {add(get(S44_17966, NM(7), SITE(15832)), Value(2.0)), get(S44_17966, NM(493), SITE(15833)), made(SHAPE(277), {Value(true)})}; invoke(t24774, NM(1127), SITE(15834), t24775, uint32_t(3)); }); })}; invoke(t24772, NM(453), SITE(15835), t24773, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24776 = S44_17966; ({ Arr* t24777 = array(1); spread(t24777, ({ const Value t24778 = l_17967; ({ const Value t24779[] = {Value(function(w1618, "", 2, {S44_17966}, 2))}; invoke(t24778, NM(16), SITE(15836), t24779, uint32_t(1)); }); })); const Value t24777r = invoke(t24776, NM(292), SITE(15837), t24777->a, uint32_t(t24777->n)); keep(t24777); t24777r; }); })});
(void)({ const Value t24780 = S44_17966; ({ const Value t24781[] = {TX(1440), Value((-10.0)), a2_17968}; invoke(t24780, NM(1113), SITE(15838), t24781, uint32_t(3)); }); });
Value f3_17969 = ({ const Value t24782 = S44_17966; ({ const Value t24783[] = {TX(1384), Value((num(get(a2_17968, NM(7), SITE(15839))) - 0.3)), Value((num(get(S44_17966, NM(493), SITE(15840))) - 0.1))}; invoke(t24782, NM(411), SITE(15841), t24783, uint32_t(3)); }); });
(void)({ const Value t24784 = ({ 0.0; undefined; }); set(a2_17968, NM(84), t24784, SITE(15842)); t24784; });
(void)({ const double t24785 = 0.0; set(a2_17968, NM(723), Value(t24785), SITE(15843)); t24785; });
(void)({ const Value t24786 = S44_17966; ({ const Value t24787[] = {({ const Value t24788 = a2_17968; ({ const Value t24789[] = {Value(1.0), made(SHAPE(281), {Value(true)})}; invoke(t24788, NM(143), SITE(15844), t24789, uint32_t(2)); }); })}; invoke(t24786, NM(453), SITE(15845), t24787, uint32_t(1)); }); });
{ double r4_17974 = 0.0;
for (; (r4_17974 < 4.0); (r4_17974 = (r4_17974 + 1.0))) {
{
(void)(co_await Each{({ const Value t24791 = S44_17966; ({ Arr* t24792 = array(1); spread(t24792, ({ const Value t24793 = l_17967; ({ const Value t24794[] = {Value(function(w1619, "", 1, {f3_17969, S44_17966}, 2))}; invoke(t24793, NM(16), SITE(15846), t24794, uint32_t(1)); }); })); const Value t24792r = invoke(t24791, NM(292), SITE(15847), t24792->a, uint32_t(t24792->n)); keep(t24792); t24792r; }); })});
if (truthy(({ const Value t24795 = S44_17966; ({ const Value t24796[] = {Value(0.6)}; invoke(t24795, NM(124), SITE(15848), t24796, uint32_t(1)); }); }))) {
(void)({ const Value t24797 = S44_17966; ({ const Value t24798[] = {TX(1602), Value((-10.0)), ({ const Value t24799 = S44_17966; ({ const Value t24800[] = {l_17967}; invoke(t24799, NM(1128), SITE(15849), t24800, uint32_t(1)); }); })}; invoke(t24797, NM(1113), SITE(15850), t24798, uint32_t(3)); }); });
}
}
} }
if (truthy(({ const Value t24803 = get(S44_17966, NM(1062), SITE(15851)); !truthy(t24803) ? t24803 : ({ const Value t24801 = S44_17966; ({ const Value t24802[] = {Value(0.7)}; invoke(t24801, NM(124), SITE(15852), t24802, uint32_t(1)); }); }); }))) {
{
Value b_17976 = element(l_17967, 0.0);
(void)({ const Value t24804 = TX(1602); set(b_17976, NM(1152), t24804, SITE(15853)); t24804; });
(void)(co_await Each{({ const Value t24805 = b_17976; ({ const Value t24806[] = {Value((num(get(get(S44_17966, NM(1062), SITE(15854)), NM(7), SITE(15855))) - 1.0)), get(G.Z_2151, NM(450), SITE(15856)), made(SHAPE(270), {Value(2.0)})}; invoke(t24805, NM(1127), SITE(15857), t24806, uint32_t(3)); }); })});
(void)({ const Value t24807 = TX(1603); set(b_17976, NM(1152), t24807, SITE(15858)); t24807; });
(void)({ const double t24808 = (num(get(get(S44_17966, NM(1062), SITE(15859)), NM(493), SITE(15860))) - 0.05); set(b_17976, NM(493), Value(t24808), SITE(15861)); t24808; });
(void)({ const double t24809 = (num(get(get(S44_17966, NM(1062), SITE(15862)), NM(7), SITE(15863))) - 0.2); set(b_17976, NM(7), Value(t24809), SITE(15864)); t24809; });
(void)({ const double t24810 = 1.2; set(b_17976, NM(145), Value(t24810), SITE(15865)); t24810; });
(void)(co_await Each{({ const Value t24811 = S44_17966; ({ const Value t24812[] = {Value(function(w1621, "", 0, {S44_17966}, 2)), Value(16.0)}; invoke(t24811, NM(1142), SITE(15866), t24812, uint32_t(2)); }); })});
(void)({ const Value t24813 = S44_17966; ({ const Value t24814[] = {TX(1602), Value((-6.0)), b_17976}; invoke(t24813, NM(1113), SITE(15867), t24814, uint32_t(3)); }); });
(void)({ const double t24815 = 0.0; set(b_17976, NM(145), Value(t24815), SITE(15868)); t24815; });
(void)({ const Value t24816 = get(G.Z_2151, NM(450), SITE(15869)); set(b_17976, NM(493), t24816, SITE(15870)); t24816; });
}
}
(void)({ const bool t24817 = true; set(f3_17969, NM(1135), Value(t24817), SITE(15871)); t24817; });
Value m3_17970 = ({ const Value t24818 = S44_17966; ({ const Value t24819[] = {TX(1363), TX(9)}; invoke(t24818, NM(1129), SITE(15872), t24819, uint32_t(2)); }); });
(void)({ const Value t24820 = TX(1077); set(m3_17970, NM(84), t24820, SITE(15873)); t24820; });
(void)(co_await Each{({ const Value t24821 = m3_17970; ({ const Value t24822[] = {add(get(S44_17966, NM(7), SITE(15874)), Value(2.6)), get(S44_17966, NM(493), SITE(15875)), made(SHAPE(281), {Value(true)})}; invoke(t24821, NM(1127), SITE(15876), t24822, uint32_t(3)); }); })});
(void)({ const Value t24823 = S44_17966; ({ const Value t24824[] = {TX(1506), Value((-8.0)), m3_17970}; invoke(t24823, NM(1113), SITE(15877), t24824, uint32_t(3)); }); });
(void)({ const Value t24825 = l_17967; ({ const Value t24826[] = {Value(function(w1622, "", 1, {}, 2))}; invoke(t24825, NM(21), SITE(15878), t24826, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24827 = S44_17966; ({ Arr* t24828 = array(2); t24828->push(({ const Value t24829 = m3_17970; ({ const Value t24830[] = {TX(617), Value(3.0), made(SHAPE(272), {Value((-1.0))})}; invoke(t24829, NM(1131), SITE(15879), t24830, uint32_t(3)); }); })); spread(t24828, ({ const Value t24831 = l_17967; ({ const Value t24832[] = {Value(function(w1623, "", 1, {S44_17966}, 2))}; invoke(t24831, NM(16), SITE(15880), t24832, uint32_t(1)); }); })); const Value t24828r = invoke(t24827, NM(292), SITE(15881), t24828->a, uint32_t(t24828->n)); keep(t24828); t24828r; }); })});
(void)(co_await Each{({ const Value t24833 = m3_17970; ({ const Value t24834[] = {TX(1209), Value(3.0)}; invoke(t24833, NM(1131), SITE(15882), t24834, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24835 = m3_17970; ({ const Value t24836[] = {Value(1.0)}; invoke(t24835, NM(143), SITE(15883), t24836, uint32_t(1)); }); })});
co_return undefined;
}
Value w1617(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1617(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66149
static Sleeper g1657(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_18033 = c.fn->held_()[0]; const Value k_18035 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t25353 = S44_18033; ({ const Value t25354[] = {Value(1.6)}; invoke(t25353, NM(1069), SITE(16269), t25354, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t25355 = k_18035; ({ const Value t25356[] = {Value(1.0), made(SHAPE(270), {Value(1.2)})}; invoke(t25355, NM(143), SITE(16270), t25356, uint32_t(2)); }); })});
co_return undefined;
}
Value w1657(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1657(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66491
Value w1697(const Call& c) { (void)c;   const Value S44_18140 = c.fn->held_()[0];  Value a2_18149 = c[0]; Value k_18150 = c[1]; 
return ({ const Value t25975 = a2_18149; ({ const Value t25976[] = {({ const Value t25977 = S44_18140; ({ const Value t25978[] = {TX(1129), TX(925), TX(1209), TX(1381)}; invoke(t25977, NM(1128), SITE(16630), t25978, uint32_t(4)); }); }), ({ const Value t25979 = S44_18140; ({ const Value t25980[] = {Value(3.0), Value(6.0)}; invoke(t25979, NM(126), SITE(16631), t25980, uint32_t(2)); }); }), made(SHAPE(181), {(truthy(k_18150) ? ({ 0.0; undefined; }) : ({ const Value t25981 = S44_18140; ({ const Value t25982[] = {({ 0.0; undefined; }), TX(1663)}; invoke(t25981, NM(1128), SITE(16632), t25982, uint32_t(2)); }); }))})}; invoke(t25975, NM(1131), SITE(16633), t25976, uint32_t(3)); }); });
}
// function 66847
Value w1737(const Call& c) { (void)c;     Value a2_18267 = c[0]; Value i_18268 = c[1]; 
(void)({ const double t26793 = 1.0; set(a2_18267, NM(370), Value(t26793), SITE(17175)); t26793; });
(void)({ const Value t26795 = ({ const Value t26794 = (equal(i_18268, Value(2.0)) ? TX(1195) : TX(1184)); set(a2_18267, NM(361), t26794, SITE(17176)); t26794; }); set(a2_18267, NM(723), t26795, SITE(17177)); t26795; });
return undefined;
}
// function 67179
Value w1771(const Call& c) { Globals& G = *now_; (void)c;     Value a2_18384 = c[0]; Value i_18385 = c[1]; 
return ({ const Value t27479 = a2_18384; ({ const Value t27480[] = {Value(({ double t27481 = G.BOARD2_2110; (t27481 + (truthy(i_18385) ? 1.1 : (-0.9))); })), Value(24.7), G.slow2_2145}; invoke(t27479, NM(1127), SITE(17604), t27480, uint32_t(3)); }); });
}
// A3 68771
Value f1820(Value id_18569, double r4_18570, Value o_18571, Value f3_18572, Value P15_18560, Value MO_18561) { 
return ({ const Value t28594[] = {id_18569, Value(r4_18570), ({ Obj* t28595 = object(5); t28595->put(NM(1111), MO_18561); t28595->put(NM(606), Value(1.0)); t28595->put(NM(756), Value(1.0)); t28595->put(NM(754), Value(true)); copyInto(t28595, o_18571); Value{t28595}; }), f3_18572}; call(P15_18560, undefined, t28594, uint32_t(4)); });
}
// function 71878
Value w1935(const Call& c) { (void)c;   const double W9_19057 = num(c.fn->held_()[0]); const Value c2_18971 = c.fn->held_()[1]; const Value q2_18977 = c.fn->held_()[2];   
(void)({ const double t30296 = W9_19057; set(c2_18971, NM(290), Value(t30296), SITE(19617)); t30296; });
(void)({ const Value t30297 = c2_18971; ({ const Value t30298[] = {get(q2_18977, NM(129), SITE(19618))}; invoke(t30297, NM(291), SITE(19619), t30298, uint32_t(1)); }); });
return undefined;
}
// tone 72405
Value w1947(const Call& c) { (void)c;   const Value dark5_19123 = c.fn->held_()[0];   
return dark5_19123;
}
// laneSign 80224
Value f2219(Value K2_21446, Value e_21447, Value board10_21448, Value txt_21449, Value z_21450) { Globals& G = *now_; 
const Value t34697 = K2_21446; needObject(t34697); Value c2_21451 = get(t34697, NM(186), SITE(22372)); Value css12_21452 = get(t34697, NM(555), SITE(22373)); Value mixc18_21453 = get(t34697, NM(556), SITE(22374)); Value L5_21454 = get(t34697, NM(207), SITE(22375)); Value WHITE36_21455 = get(t34697, NM(1225), SITE(22376)); Value PX_21456 = get(t34697, NM(592), SITE(22377)); Value box11_21457 = get(t34697, NM(476), SITE(22378)); Value right2_21458 = get(t34697, NM(595), SITE(22379)); bool US3_21459 = equal(get(get(get(K2_21446, NM(500), SITE(22380)), NM(104), SITE(22381)), NM(1427), SITE(22382)), TX(758)); double A3_21460 = ({ Value t34698 = get(e_21447, NM(123), SITE(22383)); Jmax(num(t34698), num(get(e_21447, NM(428), SITE(22384)))); }); bool less2_21461 = ({ Value t34699 = get(e_21447, NM(428), SITE(22385)); less(t34699, get(e_21447, NM(123), SITE(22386)), 0); }); bool miles_21462 = equal(get(get(K2_21446, NM(268), SITE(22387)), NM(1077), SITE(22388)), TX(1106));
for (Walk t34700((less2_21461 ? listed({Value(400.0), Value(200.0)}) : listed({Value(30.0)}))); t34700.next();) { Value d_21463 = t34700.now();
{
double X_21464 = (num(get(e_21447, NM(103), SITE(22389))) - num(d_21463)); Value x_21465 = ({ const Value t34701[] = {Value(X_21464), z_21450}; call(PX_21456, undefined, t34701, uint32_t(2)); });
if ((less(x_21465, Value((num(get(box11_21457, NM(7), SITE(22390))) - 60.0)), 0) || less(x_21465, add(right2_21458, Value(60.0)), 1))) {
continue;
}
Value lum2_21466 = ({ const Value t34702[] = {Value(({ double t34704 = (0.55 + (0.45 * (1.0 - num(get(L5_21454, NM(607), SITE(22391)))))); (t34704 + (0.4 * num(({ const Value t34703 = get(K2_21446, NM(1428), SITE(22392)); truthy(t34703) ? t34703 : Value(0.0); })))); }))}; call(G.clamp11_2535, undefined, t34702, uint32_t(1)); }); const Value t34710 = listOf(({ const Value t34705[] = {Value(X_21464), z_21450, Value(1.8), Value((US3_21459 ? 12.0 : 28.0)), Value((US3_21459 ? 12.0 : 34.0)), ({ const Value t34706[] = {(US3_21459 ? ({ const Value t34707[] = {listed({Value(60.0), Value(40.0), Value(8.0)}), listed({Value(240.0), Value(184.0), Value(34.0)}), lum2_21466}; call(mixc18_21453, undefined, t34707, uint32_t(3)); }) : ({ const Value t34708[] = {listed({Value(10.0), Value(26.0), Value(48.0)}), listed({Value(30.0), Value(84.0), Value(160.0)}), lum2_21466}; call(mixc18_21453, undefined, t34708, uint32_t(3)); }))}; call(css12_21452, undefined, t34706, uint32_t(1)); }), ({ const Value t34709[] = {(US3_21459 ? listed({Value(20.0), Value(18.0), Value(12.0)}) : WHITE36_21455), Value(0.85)}; call(css12_21452, undefined, t34709, uint32_t(2)); })}; call(board10_21448, undefined, t34705, uint32_t(7)); })); Value cx_21467 = element(t34710, 0.0); Value cy_21468 = element(t34710, 1.0); Value ink2_21469 = ({ const Value t34711[] = {(US3_21459 ? listed({Value(18.0), Value(18.0), Value(16.0)}) : WHITE36_21455), Value(0.95)}; call(css12_21452, undefined, t34711, uint32_t(2)); }); double w_21470 = (US3_21459 ? 5.0 : 6.0); double top3_21471 = (num(cy_21468) - (US3_21459 ? 9.0 : 13.0)); Value bot_21472 = add(cy_21468, Value((US3_21459 ? 9.0 : 7.0)));
if (US3_21459) {
{
(void)({ const Value t34712 = c2_21451; invoke(t34712, NM(119), SITE(22393), nullptr, uint32_t(0)); });
for (Walk t34713(listed({listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)})})); t34713.next();) { const Value t34714 = listOf(t34713.now()); Value i_21473 = element(t34714, 0.0); Value j_21474 = element(t34714, 1.0);
(void)({ const Value t34715 = c2_21451; ({ const Value t34716[] = {add(cx_21467, Value((num(i_21473) * 17.5))), add(cy_21468, Value((num(j_21474) * 17.5)))}; invoke(t34715, NM(276), SITE(22394), t34716, uint32_t(2)); }); });
}
(void)({ const Value t34717 = c2_21451; invoke(t34717, NM(277), SITE(22395), nullptr, uint32_t(0)); });
(void)({ const Value t34720 = ({ const Value t34718[] = {({ const Value t34719[] = {listed({Value(60.0), Value(40.0), Value(8.0)}), listed({Value(240.0), Value(184.0), Value(34.0)}), lum2_21466}; call(mixc18_21453, undefined, t34719, uint32_t(3)); })}; call(css12_21452, undefined, t34718, uint32_t(1)); }); set(c2_21451, NM(27), t34720, SITE(22396)); t34720; });
(void)({ const Value t34721 = c2_21451; invoke(t34721, NM(204), SITE(22397), nullptr, uint32_t(0)); });
(void)({ const Value t34723 = ({ const Value t34722[] = {listed({Value(20.0), Value(18.0), Value(12.0)}), Value(0.85)}; call(css12_21452, undefined, t34722, uint32_t(2)); }); set(c2_21451, NM(289), t34723, SITE(22398)); t34723; });
(void)({ const double t34724 = 1.0; set(c2_21451, NM(290), Value(t34724), SITE(22399)); t34724; });
(void)({ const Value t34725 = c2_21451; invoke(t34725, NM(291), SITE(22400), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t34726 = ink2_21469; set(c2_21451, NM(289), t34726, SITE(22401)); t34726; });
(void)({ const double t34727 = 1.7; set(c2_21451, NM(290), Value(t34727), SITE(22402)); t34727; });
(void)({ const Value t34728 = c2_21451; invoke(t34728, NM(119), SITE(22403), nullptr, uint32_t(0)); });
{ double l_21475 = 0.0;
for (; (l_21475 < A3_21460); (l_21475 = (l_21475 + 1.0))) {
{
Value x02_21476 = add(cx_21467, Value(((l_21475 - ((A3_21460 - 1.0) / 2.0)) * w_21470))); bool gone2_21477 = (l_21475 == 0.0);
if (!gone2_21477) {
{
(void)({ const Value t34730 = c2_21451; ({ const Value t34731[] = {x02_21476, bot_21472}; invoke(t34730, NM(326), SITE(22404), t34731, uint32_t(2)); }); });
(void)({ const Value t34732 = c2_21451; ({ const Value t34733[] = {x02_21476, Value(top3_21471)}; invoke(t34732, NM(276), SITE(22405), t34733, uint32_t(2)); }); });
(void)({ const Value t34734 = c2_21451; ({ const Value t34735[] = {Value((num(x02_21476) - 2.0)), Value((top3_21471 + 3.0))}; invoke(t34734, NM(326), SITE(22406), t34735, uint32_t(2)); }); });
(void)({ const Value t34736 = c2_21451; ({ const Value t34737[] = {x02_21476, Value(top3_21471)}; invoke(t34736, NM(276), SITE(22407), t34737, uint32_t(2)); }); });
(void)({ const Value t34738 = c2_21451; ({ const Value t34739[] = {add(x02_21476, Value(2.0)), Value((top3_21471 + 3.0))}; invoke(t34738, NM(276), SITE(22408), t34739, uint32_t(2)); }); });
}
} else {
if (less2_21461) {
{
(void)({ const Value t34740 = c2_21451; ({ const Value t34741[] = {x02_21476, bot_21472}; invoke(t34740, NM(326), SITE(22409), t34741, uint32_t(2)); }); });
(void)({ const Value t34742 = c2_21451; ({ const Value t34743[] = {x02_21476, cy_21468}; invoke(t34742, NM(276), SITE(22410), t34743, uint32_t(2)); }); });
(void)({ const Value t34744 = c2_21451; ({ const Value t34745[] = {add(x02_21476, Value((w_21470 * 0.8))), Value((num(cy_21468) - 4.0))}; invoke(t34744, NM(276), SITE(22411), t34745, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t34746 = c2_21451; ({ const Value t34747[] = {add(x02_21476, Value((w_21470 * 0.8))), Value((num(bot_21472) - 3.0))}; invoke(t34746, NM(326), SITE(22412), t34747, uint32_t(2)); }); });
(void)({ const Value t34748 = c2_21451; ({ const Value t34749[] = {x02_21476, cy_21468}; invoke(t34748, NM(276), SITE(22413), t34749, uint32_t(2)); }); });
(void)({ const Value t34750 = c2_21451; ({ const Value t34751[] = {x02_21476, Value(top3_21471)}; invoke(t34750, NM(276), SITE(22414), t34751, uint32_t(2)); }); });
(void)({ const Value t34752 = c2_21451; ({ const Value t34753[] = {Value((num(x02_21476) - 2.0)), Value((top3_21471 + 3.0))}; invoke(t34752, NM(326), SITE(22415), t34753, uint32_t(2)); }); });
(void)({ const Value t34754 = c2_21451; ({ const Value t34755[] = {x02_21476, Value(top3_21471)}; invoke(t34754, NM(276), SITE(22416), t34755, uint32_t(2)); }); });
(void)({ const Value t34756 = c2_21451; ({ const Value t34757[] = {add(x02_21476, Value(2.0)), Value((top3_21471 + 3.0))}; invoke(t34756, NM(276), SITE(22417), t34757, uint32_t(2)); }); });
}
}
}
}
} }
(void)({ const Value t34758 = c2_21451; invoke(t34758, NM(291), SITE(22418), nullptr, uint32_t(0)); });
if (!US3_21459) {
(void)({ const Value t34759[] = {(less2_21461 ? (miles_21462 ? (equal(d_21463, Value(400.0)) ? TX(1962) : TX(1963)) : add(d_21463, TX(1964))) : TX(2)), cx_21467, add(cy_21468, Value(14.4)), ({ const Value t34760[] = {WHITE36_21455, Value(0.95)}; call(css12_21452, undefined, t34760, uint32_t(2)); }), Value(7.5), Value(600.0)}; call(txt_21449, undefined, t34759, uint32_t(6)); });
}
(void)({ const double t34761 = 1.0; set(c2_21451, NM(30), Value(t34761), SITE(22419)); t34761; });
}
}
return undefined;
}
// top3 82216
Value f2266(double up6_22339, double sh4_22340, Box* c2_22012, Value P16_22323, double Y2_22318, double nn_22322, double q2_22320, Value world_22014, Box* i_22314) { 
(void)({ const Value t37282 = c2_22012->v; ({ const Value t37283[] = {add(element(P16_22323, 0.0), Value(sh4_22340)), Value(Y2_22318)}; invoke(t37282, NM(326), SITE(23904), t37283, uint32_t(2)); }); });
double y02_22341 = Y2_22318;
{ double j_22342 = 1.0;
for (; (j_22342 <= nn_22322); (j_22342 = (j_22342 + 1.0))) {
{
double u_22343 = ((j_22342 - 0.5) / nn_22322); double env_22344 = Jpow(std::sin((M_PI * u_22343)), 0.7); double hj_22345 = (((q2_22320 * env_22344) * (0.5 + (1.15 * num(f2265((30.0 + j_22342), world_22014, i_22314))))) * up6_22339); double y12_22346 = ((j_22342 == nn_22322) ? Y2_22318 : (Y2_22318 - ({ double t37285 = ((q2_22320 * up6_22339) * Jpow(std::sin(((M_PI * j_22342) / nn_22322)), 0.8)); (t37285 * (0.28 + (0.4 * num(f2265((50.0 + j_22342), world_22014, i_22314))))); }))); Value a3_22347 = add(element(P16_22323, (j_22342 - 1.0)), Value(sh4_22340)); Value b1_22348 = add(element(P16_22323, j_22342), Value(sh4_22340)); double yt_22349 = (Jmin(y02_22341, y12_22346) - (hj_22345 * 0.62));
(void)({ const Value t37286 = c2_22012->v; ({ const Value t37287[] = {Value((num(a3_22347) - ((num(b1_22348) - num(a3_22347)) * 0.06))), Value(yt_22349), add(b1_22348, Value(((num(b1_22348) - num(a3_22347)) * 0.06))), Value(yt_22349), b1_22348, Value(y12_22346)}; invoke(t37286, NM(338), SITE(23905), t37287, uint32_t(6)); }); });
(void)(y02_22341 = y12_22346);
}
} }
return undefined;
}
// low9 82892
Value f2290(Value i_22530, Value k2_22531, Box* PX_22048, Box* X0_22148, double dX_22147, Value zc_22519, Value way4_22513, double m3_22520, Box* PY_22049, Box* carX_22043, Box* s2_22035, Box* f3_22033, Box* dz_22025, Value world_22014, Value P15_22151, Value V5_22152, Box* yh_22045, Box* H0_22042) { 
return listed({({ Value t37766 = f2571(add(X0_22148->v, Value((num(i_22530) * dX_22147))), zc_22519, carX_22043, s2_22035, f3_22033, dz_22025); add(t37766, Value(({ double t37765 = ((num(way4_22513) * m3_22520) * num(k2_22531)); (t37765 * f2288(i_22530, way4_22513, X0_22148, dX_22147, world_22014, P15_22151, V5_22152)); }))); }), Value(f2572(Value(f2287(i_22530, P15_22151, V5_22152)), zc_22519, yh_22045, H0_22042, f3_22033, dz_22025))});
}
// glareLow 83126
Value f2312(double q2_22729, Box* inTunnel_22130, Box* L5_22070, Box* w_22017, Box* yh_22045, Box* here3_22040, Box* sunX_22054, Value box11_22013, Box* c2_22012, Box* bot_22046) { Globals& G = *now_; 
if (truthy(({ const Value t38070 = inTunnel_22130->v; truthy(t38070) ? t38070 : Value(less(get(L5_22070->v, NM(1439), SITE(24323)), Value(0.02), 0)); }))) {
return undefined;
}
double R6_22730 = (num(w_22017->v) * 0.74); double Y0_22731 = (num(yh_22045->v) - 6.0); double A4_22732 = ({ double t38074 = ({ double t38071 = ((0.3 * q2_22729) * num(get(L5_22070->v, NM(1439), SITE(24324)))); (t38071 * (1.0 - (0.5 * num(get(here3_22040->v, NM(533), SITE(24325)))))); }); (t38074 * (1.0 - num(({ const Value t38072[] = {Value(std::fabs(({ double t38073 = (num(sunX_22054->v) - num(get(box11_22013, NM(7), SITE(24326)))); (t38073 - (num(w_22017->v) / 2.0)); }))), Value((num(w_22017->v) * 0.5)), Value((num(w_22017->v) * 1.1))}; call(G.ease_267, undefined, t38072, uint32_t(3)); })))); });
if ((A4_22732 < 0.006)) {
return undefined;
}
Value g_22733 = ({ const Value t38075 = c2_22012->v; ({ const Value t38076[] = {sunX_22054->v, Value(Y0_22731), Value(0.0), sunX_22054->v, Value(Y0_22731), Value(R6_22730)}; invoke(t38075, NM(44), SITE(24327), t38076, uint32_t(6)); }); });
for (Walk t38077(listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.12), Value(0.74)}), listed({Value(0.25), Value(0.48)}), listed({Value(0.4), Value(0.28)}), listed({Value(0.6), Value(0.12)}), listed({Value(0.8), Value(0.035)}), listed({Value(1.0), Value(0.0)})})); t38077.next();) { const Value t38078 = listOf(t38077.now()); Value u_22735 = element(t38078, 0.0); Value e_22736 = element(t38078, 1.0);
(void)({ const Value t38079 = g_22733; ({ const Value t38080[] = {u_22735, ({ const Value t38081[] = {get(L5_22070->v, NM(349), SITE(24328)), Value((A4_22732 * num(e_22736)))}; call(G.css2_2554, undefined, t38081, uint32_t(2)); })}; invoke(t38079, NM(45), SITE(24329), t38080, uint32_t(2)); }); });
}
(void)({ const Value t38082 = g_22733; set(c2_22012->v, NM(27), t38082, SITE(24330)); t38082; });
double y02_22734 = Jmax(num(get(box11_22013, NM(8), SITE(24331))), (Y0_22731 - R6_22730));
(void)({ const Value t38083 = c2_22012->v; ({ const Value t38084[] = {get(box11_22013, NM(7), SITE(24332)), Value(y02_22734), w_22017->v, Value((Jmin(num(bot_22046->v), (Y0_22731 + R6_22730)) - y02_22734))}; invoke(t38083, NM(46), SITE(24333), t38084, uint32_t(4)); }); });
return undefined;
}
// function 83692
Value w2367(const Call& c) { (void)c;   Box* c2_22012 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t38997 = c2_22012->v; invoke(t38997, NM(204), SITE(24787), nullptr, uint32_t(0)); });
}
// fade 81939
double f2591(Value z_24668, Box* airy2_22111, Box* L5_22070, Value st6_22015, Box* here3_22040) { Globals& G = *now_; 
return ({ double t43106 = (f2590(z_24668, st6_22015, here3_22040) * 0.92); (t43106 + ({ double t43105 = ({ double t43104 = (0.2 * num(get(L5_22070->v, NM(576), SITE(27226)))); (t43104 * num(({ const Value t43103[] = {z_24668, Value(200.0), Value(9000.0)}; call(G.ease_267, undefined, t43103, uint32_t(3)); }))); }); (t43105 * (1.0 - f2590(z_24668, st6_22015, here3_22040))); })); });
}
// function 81971
Value w2601(const Call& c) { (void)c;   const Value hold4_24681 = c.fn->held_()[0]; const Value q2_24693 = c.fn->held_()[1];  Value a2_24694 = restArgs(c, 0); 
(void)({ const Value t43132 = hold4_24681; ({ const Value t43133[] = {Value(function(w2602, "", 1, {q2_24693, a2_24694}, 2))}; invoke(t43132, NM(2), SITE(27239), t43133, uint32_t(1)); }); });
return undefined;
}
// function 82543
Value w2635(const Call& c) { (void)c;   Box* PX_22048 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value world_22014 = c.fn->held_()[1]; Box* f3_22033 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dz_22025 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value box11_22013 = c.fn->held_()[4]; Box* right2_22047 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* s2_22035 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* carX_22043 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value i_24841 = c[0]; 
Value X_24842 = ({ Value t43379 = get(i_24841, NM(103), SITE(27410)); f2571(t43379, get(i_24841, NM(493), SITE(27411)), carX_22043, s2_22035, f3_22033, dz_22025); }); double far8_24843 = Jmax(260.0, ({ double t43384 = (num(add(Value(150.0), ({ const Value t43383 = ({ Value t43381; t43381 = ({ const Value t43382 = get(get(world_22014, NM(104), SITE(27412)), NM(1614), SITE(27413)); if (t43382.none()) goto L43380; element(t43382, get(i_24841, NM(478), SITE(27414))); }); L43380: t43381; }); truthy(t43383) ? t43383 : Value(0.0); }))) * num(f3_22033->v)); (t43384 / num(add(get(i_24841, NM(493), SITE(27415)), dz_22025->v))); }));
return Value(((less(X_24842, Value((num(get(box11_22013, NM(7), SITE(27416))) - far8_24843)), 1) && less(X_24842, add(right2_22047->v, Value(far8_24843)), 0)) || ({ double t43389 = std::fabs((num(get(i_24841, NM(103), SITE(27417))) - num(s2_22035->v))); less(Value(t43389), (equal(get(i_24841, NM(478), SITE(27421)), TX(1990)) ? Value(3200.0) : ({ const Value t43388 = ({ Value t43386; t43386 = ({ const Value t43387 = get(get(world_22014, NM(104), SITE(27418)), NM(1614), SITE(27419)); if (t43387.none()) goto L43385; element(t43387, get(i_24841, NM(478), SITE(27420))); }); L43385: t43386; }); truthy(t43388) ? t43388 : Value(0.0); })), 0); })));
}
// r4 91215
Value f2808(Value n3_25854, Value world_25830, Box* i_25848) { Globals& G = *now_; 
return ({ const Value t45101[] = {get(world_25830, NM(492), SITE(28623)), add(Value(1900.0), n3_25854), i_25848->v}; call(G.hash_268, undefined, t45101, uint32_t(3)); });
}
// Yb 91832
double f2857(Value b_26233, Value y_26214, Value m3_26215) { 
return (num(y_26214) - (num(b_26233) * num(m3_26215)));
}
// basket2 99919
Value f3046(Value S44_27536, double x_27537, double y_27538, double w_27539, double h4_27540, Value col_27541) { Globals& G = *now_; if (missing(col_27541)) col_27541 = listed({Value(188.0), Value(150.0), Value(96.0)}); 
const Value t48753 = S44_27536; needObject(t48753); Value P15_27542 = get(t48753, NM(876), SITE(30786)); Value mat5_27543 = get(t48753, NM(559), SITE(30787));
(void)({ const Value t48754 = P15_27542; ({ const Value t48755[] = {listed({listed({Value((x_27537 - (w_27539 * 0.38))), Value(y_27538)}), listed({Value((x_27537 - (w_27539 / 2.0))), Value((y_27538 + h4_27540))}), listed({Value((x_27537 + (w_27539 / 2.0))), Value((y_27538 + h4_27540))}), listed({Value((x_27537 + (w_27539 * 0.38))), Value(y_27538)})}), ({ const Value t48756[] = {col_27541}; call(mat5_27543, undefined, t48756, uint32_t(1)); })}; invoke(t48754, NM(562), SITE(30788), t48755, uint32_t(2)); }); });
if (truthy(get(S44_27536, NM(34), SITE(30789)))) {
(void)({ const Value t48757 = P15_27542; ({ const Value t48758[] = {listed({listed({listed({Value((x_27537 - (w_27539 * 0.45))), Value((y_27538 + (h4_27540 * 0.5)))}), listed({Value((x_27537 + (w_27539 * 0.45))), Value((y_27538 + (h4_27540 * 0.5)))})})}), ({ const Value t48759[] = {S44_27536, Value(0.22)}; call(G.K__3144, undefined, t48759, uint32_t(2)); }), Value(0.7)}; invoke(t48757, NM(210), SITE(30790), t48758, uint32_t(3)); }); });
}
return undefined;
}
// hall5 100368
Value f3057(double a2_27635, double b_27636, double h4_27637, double n3_27638, Value P15_27610, Value K2_27609, Value L5_27617, Value r4_27611, bool big4_27623, Value mat5_27612, Value q22_27621, Value i_27613) { Globals& G = *now_; 
(void)({ const Value t48995 = P15_27610; ({ const Value t48996[] = {Value(a2_27635), Value(0.15), Value(b_27636), Value(h4_27637), ({ const Value t48997 = K2_27609; ({ const Value t48998[] = {({ const Value t48999 = K2_27609; ({ const Value t49000[] = {({ const Value t49001 = L5_27617; ({ const Value t49002[] = {listed({Value(58.0), Value(52.0), Value(52.0)})}; invoke(t49001, NM(193), SITE(30931), t49002, uint32_t(1)); }); }), G.WARM14_3134, Value(({ double t49007 = (0.72 * num(get(L5_27617, NM(65), SITE(30932)))); (t49007 * num(({ const Value t49003 = L5_27617; ({ const Value t49004[] = {({ const Value t49005[] = {Value((30.0 + n3_27638))}; call(r4_27611, undefined, t49005, uint32_t(1)); }), ({ const Value t49006[] = {Value((33.0 + n3_27638))}; call(r4_27611, undefined, t49006, uint32_t(1)); })}; invoke(t49003, NM(154), SITE(30933), t49004, uint32_t(2)); }); }))); }))}; invoke(t48999, NM(556), SITE(30934), t49000, uint32_t(3)); }); })}; invoke(t48997, NM(555), SITE(30935), t48998, uint32_t(1)); }); })}; invoke(t48995, NM(476), SITE(30936), t48996, uint32_t(5)); }); });
if (big4_27623) {
{
(void)({ const Value t49008 = P15_27610; ({ const Value t49009[] = {Value(a2_27635), Value(0.15), Value((b_27636 * 0.16)), Value(h4_27637), ({ const Value t49010[] = {({ const Value t49011 = q22_27621; ({ const Value t49012[] = {Value(function(w3058, "", 1, {}, 2))}; invoke(t49011, NM(16), SITE(30937), t49012, uint32_t(1)); }); })}; call(mat5_27612, undefined, t49010, uint32_t(1)); })}; invoke(t49008, NM(476), SITE(30938), t49009, uint32_t(5)); }); });
(void)({ const Value t49013 = P15_27610; ({ const Value t49014[] = {Value((a2_27635 + (b_27636 * 0.84))), Value(0.15), Value((b_27636 * 0.16)), Value(h4_27637), ({ const Value t49015[] = {({ const Value t49016 = q22_27621; ({ const Value t49017[] = {Value(function(w3059, "", 1, {}, 2))}; invoke(t49016, NM(16), SITE(30939), t49017, uint32_t(1)); }); })}; call(mat5_27612, undefined, t49015, uint32_t(1)); })}; invoke(t49013, NM(476), SITE(30940), t49014, uint32_t(5)); }); });
{ double e_27641 = 0.0;
for (; (e_27641 < 3.0); (e_27641 = (e_27641 + 1.0))) {
(void)({ const Value t49019 = P15_27610; ({ const Value t49020[] = {Value((a2_27635 + (b_27636 * (0.24 + (0.2 * e_27641))))), Value(0.2), Value((b_27636 * 0.13)), Value((0.5 + (0.9 * num(({ const Value t49021[] = {i_27613, Value(e_27641), Value(n3_27638)}; call(G.hash_268, undefined, t49021, uint32_t(3)); }))))), ({ const Value t49022[] = {({ Value t49023 = G.CLOTHS_3138; element(t49023, Jmod(double(i32(num(add(Value(((e_27641 * 3.0) + n3_27638)), i_27613))) & i32(1023.0)), 10.0)); })}; call(mat5_27612, undefined, t49022, uint32_t(1)); }), Value(false)}; invoke(t49019, NM(476), SITE(30941), t49020, uint32_t(6)); }); });
} }
}
}
return undefined;
}
// isTea 101089
bool f3095(double X_27891, bool tea2_27863, Value world_27857) { 
return (tea2_27863 && less(({ const Value t49582 = world_27857; ({ const Value t49583[] = {Value(X_27891), Value(function(w3096, "", 1, {}, 2))}; invoke(t49582, NM(267), SITE(31269), t49583, uint32_t(2)); }); }), Value(0.5), 1));
}
// tiled 103591
Value f3178(Value K2_28647, Value P15_28648, double a2_28649, double w_28650, double y_28651, double h4_28652, double over__28653, Value col_28654, bool big4_28655) { Globals& G = *now_; 
(void)({ const Value t51113 = P15_28648; ({ const Value t51114[] = {listed({listed({Value((a2_28649 - over__28653)), Value(y_28651)}), listed({Value((a2_28649 + 0.25)), Value((y_28651 + h4_28652))}), listed({Value(((a2_28649 + w_28650) - 0.25)), Value((y_28651 + h4_28652))}), listed({Value(((a2_28649 + w_28650) + over__28653)), Value(y_28651)})}), col_28654}; invoke(t51113, NM(562), SITE(32184), t51114, uint32_t(2)); }); });
if (!big4_28655) {
return undefined;
}
Value l_28656 = Value(array());
{ double e_28657 = 1.0;
for (; (e_28657 < 15.0); (e_28657 = (e_28657 + 1.0))) {
{
double u_28658 = (e_28657 / 15.0);
(void)({ const Value t51116 = l_28656; ({ const Value t51117[] = {listed({listed({({ const Value t51118[] = {Value((a2_28649 - over__28653)), Value(((a2_28649 + w_28650) + over__28653)), Value(u_28658)}; call(G.mix3_265, undefined, t51118, uint32_t(3)); }), Value(y_28651)}), listed({({ const Value t51119[] = {Value((a2_28649 + 0.25)), Value(((a2_28649 + w_28650) - 0.25)), Value(u_28658)}; call(G.mix3_265, undefined, t51119, uint32_t(3)); }), Value((y_28651 + h4_28652))})})}; invoke(t51116, NM(2), SITE(32185), t51117, uint32_t(1)); }); });
}
} }
(void)({ const Value t51120 = P15_28648; ({ const Value t51121[] = {l_28656, ({ const Value t51122[] = {K2_28647, Value(0.15)}; call(G.shade7_3255, undefined, t51122, uint32_t(2)); }), Value(0.6)}; invoke(t51120, NM(210), SITE(32186), t51121, uint32_t(3)); }); });
(void)({ const Value t51123 = P15_28648; ({ const Value t51124[] = {listed({listed({listed({Value((a2_28649 + 0.25)), Value((y_28651 + h4_28652))}), listed({Value(((a2_28649 + w_28650) - 0.25)), Value((y_28651 + h4_28652))})})}), ({ const Value t51125[] = {K2_28647, Value(0.35)}; call(G.shade7_3255, undefined, t51125, uint32_t(2)); }), Value(1.3)}; invoke(t51123, NM(210), SITE(32187), t51124, uint32_t(3)); }); });
return undefined;
}
// shophouse 108024
Value f3256(Value K2_29336, Value i_29337, Value X_29338, Value m3_29339) { Globals& G = *now_; 
Value sd_29340 = get(get(K2_29336, NM(500), SITE(32927)), NM(492), SITE(32928)); double G22_29341 = 4.4; double b_29342 = std::floor((num(i_29337) / 5.0)); Value P15_29345 = ({ const Value t52618[] = {K2_29336, ({ const Value t52619 = K2_29336; ({ const Value t52620[] = {X_29338, Value(60.0)}; invoke(t52619, NM(592), SITE(32929), t52620, uint32_t(2)); }); }), add(({ const Value t52621 = K2_29336; ({ const Value t52622[] = {({ const Value t52623 = get(K2_29336, NM(500), SITE(32930)); ({ const Value t52624[] = {add(X_29338, Value(2.0))}; invoke(t52623, NM(42), SITE(32931), t52624, uint32_t(1)); }); }), Value(60.0)}; invoke(t52621, NM(593), SITE(32932), t52622, uint32_t(2)); }); }), Value(2.0)), m3_29339, ({ const Value t52625 = K2_29336; ({ const Value t52626[] = {get(K2_29336, NM(49), SITE(32933)), Value(0.7)}; invoke(t52625, NM(555), SITE(32934), t52626, uint32_t(2)); }); })}; call(G.pen5_3174, undefined, t52618, uint32_t(5)); }); Value mat5_29346 = ({ const Value t52627[] = {K2_29336}; call(G.near6_3171, undefined, t52627, uint32_t(1)); }); const Value t52628 = K2_29336; needObject(t52628); Value L5_29347 = get(t52628, NM(207), SITE(32935)); double fl_29348 = (2.0 + double(i32((num(f3257(1.0, sd_29340, b_29342)) * 2.6)) | i32(0.0))); bool old3_29349 = less(f3257(2.0, sd_29340, b_29342), Value(0.5), 0); double h4_29350 = 3.4; double top3_29351 = (3.9 + ((fl_29348 - 1.0) * h4_29350)); Value wall6_29352 = ({ const Value t52629[] = {(less(f3258(1.0, sd_29340, i_29337), Value(0.8), 0) ? ({ Value t52630 = (old3_29349 ? listed({listed({Value(226.0), Value(190.0), Value(104.0)}), listed({Value(220.0), Value(204.0), Value(160.0)}), listed({Value(214.0), Value(176.0), Value(110.0)})}) : listed({listed({Value(214.0), Value(210.0), Value(196.0)}), listed({Value(196.0), Value(206.0), Value(204.0)}), listed({Value(222.0), Value(196.0), Value(176.0)})})); element(t52630, double(i32((num(f3257(3.0, sd_29340, b_29342)) * 3.0)) | i32(0.0))); }) : ({ Value t52631 = G.WASH_3222; element(t52631, double(i32((num(f3258(2.0, sd_29340, i_29337)) * 8.0)) | i32(0.0))); }))}; call(mat5_29346, undefined, t52629, uint32_t(1)); }); Value trim_29353 = ({ const Value t52632[] = {listed({Value(236.0), Value(230.0), Value(212.0)})}; call(mat5_29346, undefined, t52632, uint32_t(1)); }); Value t_29354 = get(K2_29336, NM(488), SITE(32936)); bool open11_29355 = (less(t_29354, add(Value(5.6), f3258(3.0, sd_29340, i_29337)), 1) && less(t_29354, Value((20.4 + (2.4 * num(f3258(4.0, sd_29340, i_29337))))), 0)); Value dark5_29356 = ({ const Value t52633[] = {listed({Value(66.0), Value(58.0), Value(52.0)})}; call(mat5_29346, undefined, t52633, uint32_t(1)); }); bool big4_29357 = less(m3_29339, Value(5.0), 1);
(void)({ const Value t52634 = P15_29345; ({ const Value t52635[] = {Value(0.0), Value(0.0), Value(G22_29341), Value(top3_29351), wall6_29352}; invoke(t52634, NM(476), SITE(32937), t52635, uint32_t(5)); }); });
if (old3_29349) {
{
(void)({ const Value t52636 = P15_29345; ({ const Value t52637[] = {listed({listed({Value((-0.2)), Value(top3_29351)}), listed({Value(0.1), Value((top3_29351 + 1.7))}), listed({Value((G22_29341 - 0.1)), Value((top3_29351 + 1.7))}), listed({Value((G22_29341 + 0.2)), Value(top3_29351)})}), ({ const Value t52638[] = {listed({Value(166.0), Value(92.0), Value(66.0)})}; call(mat5_29346, undefined, t52638, uint32_t(1)); })}; invoke(t52636, NM(562), SITE(32938), t52637, uint32_t(2)); }); });
(void)({ const Value t52639 = P15_29345; ({ const Value t52640[] = {Value((-0.1)), Value((top3_29351 - 0.2)), Value((G22_29341 + 0.2)), Value(0.26), trim_29353}; invoke(t52639, NM(476), SITE(32939), t52640, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t52641 = P15_29345; ({ const Value t52642[] = {Value((-0.05)), Value((top3_29351 - 0.1)), Value((G22_29341 + 0.1)), Value(0.9), trim_29353}; invoke(t52641, NM(476), SITE(32940), t52642, uint32_t(5)); }); });
if (less(f3258(5.0, sd_29340, i_29337), Value(0.4), 0)) {
{
(void)({ const Value t52643 = P15_29345; ({ const Value t52644[] = {Value(0.7), Value((top3_29351 + 0.8)), Value(2.4), Value(2.0), wall6_29352}; invoke(t52643, NM(476), SITE(32941), t52644, uint32_t(5)); }); });
(void)({ const Value t52645 = P15_29345; ({ const Value t52646[] = {listed({listed({Value(0.3), Value((top3_29351 + 2.7))}), listed({Value(0.3), Value((top3_29351 + 2.95))}), listed({Value(3.6), Value((top3_29351 + 3.3))}), listed({Value(3.6), Value((top3_29351 + 3.05))})}), ({ const Value t52647[] = {({ Value t52648 = G.TIN3_3220; element(t52648, double(i32((num(f3258(6.0, sd_29340, i_29337)) * 5.0)) | i32(0.0))); })}; call(mat5_29346, undefined, t52647, uint32_t(1)); })}; invoke(t52645, NM(562), SITE(32942), t52646, uint32_t(2)); }); });
}
} else {
if (less(f3258(5.0, sd_29340, i_29337), Value(0.7), 0)) {
{
(void)({ const Value t52649 = P15_29345; ({ const Value t52650[] = {Value(2.9), Value((top3_29351 + 1.8)), Value(0.55), ({ const Value t52651[] = {listed({Value(188.0), Value(194.0), Value(196.0)})}; call(mat5_29346, undefined, t52651, uint32_t(1)); })}; invoke(t52649, NM(349), SITE(32943), t52650, uint32_t(4)); }); });
(void)({ const Value t52652 = P15_29345; ({ const Value t52653[] = {Value(2.35), Value((top3_29351 + 0.8)), Value(1.1), Value(1.0), ({ const Value t52654[] = {listed({Value(188.0), Value(194.0), Value(196.0)})}; call(mat5_29346, undefined, t52654, uint32_t(1)); })}; invoke(t52652, NM(476), SITE(32944), t52653, uint32_t(5)); }); });
}
}
}
}
}
{ double f3_29360 = 1.0;
for (; (f3_29360 < fl_29348); (f3_29360 = (f3_29360 + 1.0))) {
{
double y_29361 = (3.9 + ((f3_29360 - 1.0) * h4_29350));
if (old3_29349) {
{
for (Walk t52656(listed({Value(0.5), Value(2.5)})); t52656.next();) { Value a2_29362 = t52656.now();
{
(void)({ const Value t52657 = P15_29345; ({ const Value t52658[] = {listed({listed({a2_29362, Value((y_29361 + 0.5))}), listed({a2_29362, Value((y_29361 + 1.9))}), listed({a2_29362, Value((y_29361 + 2.5)), add(a2_29362, Value(0.7)), Value((y_29361 + 2.5))}), listed({add(a2_29362, Value(1.4)), Value((y_29361 + 2.5)), add(a2_29362, Value(1.4)), Value((y_29361 + 1.9))}), listed({add(a2_29362, Value(1.4)), Value((y_29361 + 0.5))})}), ({ const Value t52659[] = {K2_29336, ({ const Value t52660[] = {i_29337, Value(f3_29360), Value(double(i32(num(a2_29362)) | i32(0.0)))}; call(G.hash_268, undefined, t52660, uint32_t(3)); })}; call(G.pane7_3173, undefined, t52659, uint32_t(2)); })}; invoke(t52657, NM(747), SITE(32945), t52658, uint32_t(2)); }); });
(void)({ const Value t52661 = P15_29345; ({ const Value t52662[] = {Value((num(a2_29362) - 0.34)), Value((y_29361 + 0.5)), Value(0.34), Value(1.5), ({ const Value t52663[] = {listed({Value(84.0), Value(118.0), Value(104.0)})}; call(mat5_29346, undefined, t52663, uint32_t(1)); })}; invoke(t52661, NM(476), SITE(32946), t52662, uint32_t(5)); }); });
(void)({ const Value t52664 = P15_29345; ({ const Value t52665[] = {add(a2_29362, Value(1.4)), Value((y_29361 + 0.5)), Value(0.34), Value(1.5), ({ const Value t52666[] = {listed({Value(84.0), Value(118.0), Value(104.0)})}; call(mat5_29346, undefined, t52666, uint32_t(1)); })}; invoke(t52664, NM(476), SITE(32947), t52665, uint32_t(5)); }); });
}
}
(void)({ const Value t52667 = P15_29345; ({ const Value t52668[] = {Value(0.0), Value((y_29361 - 0.12)), Value(G22_29341), Value(0.22), trim_29353}; invoke(t52667, NM(476), SITE(32948), t52668, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t52669 = P15_29345; ({ const Value t52670[] = {Value(0.35), Value((y_29361 + 0.1)), Value((G22_29341 - 0.7)), Value(2.5), ({ const Value t52671[] = {K2_29336, ({ const Value t52672[] = {i_29337, Value(f3_29360), Value(3.0)}; call(G.hash_268, undefined, t52672, uint32_t(3)); })}; call(G.pane7_3173, undefined, t52671, uint32_t(2)); })}; invoke(t52669, NM(476), SITE(32949), t52670, uint32_t(5)); }); });
(void)({ const Value t52673 = P15_29345; ({ const Value t52674[] = {listed({listed({listed({Value(1.6), Value((y_29361 + 0.1))}), listed({Value(1.6), Value((y_29361 + 2.6))})}), listed({listed({Value(2.9), Value((y_29361 + 0.1))}), listed({Value(2.9), Value((y_29361 + 2.6))})})}), dark5_29356, Value(1.0)}; invoke(t52673, NM(210), SITE(32950), t52674, uint32_t(3)); }); });
(void)({ const Value t52675 = P15_29345; ({ const Value t52676[] = {Value((-0.02)), Value((y_29361 - 0.15)), Value((G22_29341 + 0.04)), Value(0.25), trim_29353}; invoke(t52675, NM(476), SITE(32951), t52676, uint32_t(5)); }); });
Value l_29363 = listed({listed({listed({Value(0.0), Value((y_29361 + 1.0))}), listed({Value(G22_29341), Value((y_29361 + 1.0))})})});
if (big4_29357) {
{ double e_29364 = 0.0;
for (; (e_29364 < 8.0); (e_29364 = (e_29364 + 1.0))) {
(void)({ const Value t52678 = l_29363; ({ const Value t52679[] = {listed({listed({Value((0.2 + (e_29364 * 0.57))), Value((y_29361 + 0.1))}), listed({Value((0.2 + (e_29364 * 0.57))), Value((y_29361 + 1.0))})})}; invoke(t52678, NM(2), SITE(32952), t52679, uint32_t(1)); }); });
} }
}
(void)({ const Value t52680 = P15_29345; ({ const Value t52681[] = {l_29363, (less(f3258(7.0, sd_29340, i_29337), Value(0.5), 0) ? trim_29353 : dark5_29356), Value(0.9)}; invoke(t52680, NM(210), SITE(32953), t52681, uint32_t(3)); }); });
if (less(f3258((8.0 + f3_29360), sd_29340, i_29337), Value(0.4), 0)) {
(void)({ Value t52682 = made(SHAPE(536), {K2_29336, P15_29345, mat5_29346, i_29337}); f3048(t52682, 2.0, (y_29361 + 2.2), 2.4, 4.0, G.CLOTHS_3138, 0.7); });
}
}
}
if (less(f3258((14.0 + f3_29360), sd_29340, i_29337), Value(0.35), 0)) {
(void)({ const Value t52683 = P15_29345; ({ const Value t52684[] = {Value((G22_29341 - 0.95)), Value((y_29361 + 0.2)), Value(0.75), Value(0.5), ({ const Value t52685[] = {listed({Value(206.0), Value(208.0), Value(204.0)})}; call(mat5_29346, undefined, t52685, uint32_t(1)); })}; invoke(t52683, NM(476), SITE(32954), t52684, uint32_t(5)); }); });
}
}
} }
if (open11_29355) {
{
(void)({ const Value t52686 = P15_29345; ({ const Value t52687[] = {Value(0.2), Value(0.05), Value((G22_29341 - 0.4)), Value(2.9), ({ const Value t52688 = K2_29336; ({ const Value t52689[] = {({ const Value t52690 = K2_29336; ({ const Value t52691[] = {({ const Value t52692 = L5_29347; ({ const Value t52693[] = {listed({Value(62.0), Value(56.0), Value(52.0)})}; invoke(t52692, NM(193), SITE(32955), t52693, uint32_t(1)); }); }), listed({Value(255.0), Value(216.0), Value(156.0)}), Value((0.72 * num(get(L5_29347, NM(65), SITE(32956)))))}; invoke(t52690, NM(556), SITE(32957), t52691, uint32_t(3)); }); })}; invoke(t52688, NM(555), SITE(32958), t52689, uint32_t(1)); }); })}; invoke(t52686, NM(476), SITE(32959), t52687, uint32_t(5)); }); });
double g_29365 = double(i32((num(f3258(20.0, sd_29340, i_29337)) * 3.0)) | i32(0.0));
{ double e_29366 = 0.0;
for (; (e_29366 < 5.0); (e_29366 = (e_29366 + 1.0))) {
if ((g_29365 == 0.0)) {
(void)({ const Value t52695 = P15_29345; ({ const Value t52696[] = {Value((0.4 + (e_29366 * 0.74))), Value(0.1), Value(0.6), Value((0.6 + (1.1 * num(({ const Value t52697[] = {i_29337, Value(e_29366), Value(5.0)}; call(G.hash_268, undefined, t52697, uint32_t(3)); }))))), ({ const Value t52698[] = {({ Value t52699 = G.FRUITS_3355; element(t52699, Jmod(double(i32(num(add(Value((e_29366 * 3.0)), i_29337))) & i32(63.0)), 7.0)); })}; call(mat5_29346, undefined, t52698, uint32_t(1)); }), Value(false)}; invoke(t52695, NM(476), SITE(32960), t52696, uint32_t(6)); }); });
} else {
if ((g_29365 == 1.0)) {
(void)({ const Value t52700 = P15_29345; ({ const Value t52701[] = {listed({listed({listed({Value((0.5 + (e_29366 * 0.8))), Value(0.4)}), listed({Value((0.5 + (e_29366 * 0.8))), Value(2.2)})})}), ({ const Value t52702[] = {({ Value t52703 = G.CLOTHS_3138; element(t52703, Jmod(double(i32(num(add(Value((e_29366 * 2.0)), i_29337))) & i32(63.0)), 10.0)); })}; call(mat5_29346, undefined, t52702, uint32_t(1)); }), Value((0.34 * num(m3_29339)))}; invoke(t52700, NM(210), SITE(32961), t52701, uint32_t(3)); }); });
} else {
if ((e_29366 < 3.0)) {
{
(void)({ const Value t52704 = P15_29345; ({ const Value t52705[] = {Value((0.6 + (e_29366 * 1.2))), Value(0.1), Value(0.8), Value(0.9), ({ const Value t52706[] = {listed({Value(150.0), Value(116.0), Value(82.0)})}; call(mat5_29346, undefined, t52706, uint32_t(1)); }), Value(false)}; invoke(t52704, NM(476), SITE(32962), t52705, uint32_t(6)); }); });
}
}
}
}
} }
if (less(f3258(21.0, sd_29340, i_29337), Value(0.6), 0)) {
(void)({ const Value t52707 = K2_29336; ({ const Value t52708[] = {({ Value t52709 = add(X_29338, Value(1.2)); add(t52709, Value((2.0 * num(f3258(22.0, sd_29340, i_29337))))); }), Value(60.0), ({ Obj* t52710 = object(3); copyInto(t52710, ({ const Value t52711 = K2_29336; ({ const Value t52712[] = {Value(double(i32(num(i_29337)) & i32(4095.0)))}; invoke(t52711, NM(631), SITE(32963), t52712, uint32_t(1)); }); })); t52710->put(NM(361), (less(f3258(23.0, sd_29340, i_29337), Value(0.5), 0) ? TX(1320) : TX(500))); t52710->put(NM(370), Value((less(f3258(24.0, sd_29340, i_29337), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t52710}; })}; invoke(t52707, NM(505), SITE(32964), t52708, uint32_t(3)); }); });
}
}
} else {
{
(void)({ const Value t52713 = P15_29345; ({ const Value t52714[] = {Value(0.2), Value(0.05), Value((G22_29341 - 0.4)), Value(2.9), ({ const Value t52715[] = {listed({Value(148.0), Value(154.0), Value(156.0)})}; call(mat5_29346, undefined, t52715, uint32_t(1)); })}; invoke(t52713, NM(476), SITE(32965), t52714, uint32_t(5)); }); });
if (big4_29357) {
(void)({ const Value t52716 = P15_29345; ({ const Value t52717[] = {({ const Value t52718 = listed({Value(0.5), Value(1.0), Value(1.5), Value(2.0), Value(2.5)}); ({ const Value t52719[] = {Value(function(w3259, "", 1, {Value(G22_29341)}, 2))}; invoke(t52718, NM(16), SITE(32966), t52719, uint32_t(1)); }); }), ({ const Value t52720 = K2_29336; ({ const Value t52721[] = {G.BLACK11_3136, Value(0.2)}; invoke(t52720, NM(555), SITE(32967), t52721, uint32_t(2)); }); }), Value(0.6)}; invoke(t52716, NM(210), SITE(32968), t52717, uint32_t(3)); }); });
}
}
}
if (less(f3258(25.0, sd_29340, i_29337), Value(0.82), 0)) {
{
Value w_29368 = ({ Value t52725 = G.KHMER_3364; element(t52725, ({ Value t52724 = ({ double t52723 = ({ double t52722 = (num(i_29337) * 4.0); Jmod(t52722, num(lengthOf(G.KHMER_3364, SITE(32969)))); }); add(Value(t52723), lengthOf(G.KHMER_3364, SITE(32970))); }); Jmod(num(t52724), num(lengthOf(G.KHMER_3364, SITE(32971)))); })); }); Value q22_29369 = ({ Value t52726 = G.TILE3_3356; element(t52726, double(i32((num(f3258(26.0, sd_29340, i_29337)) * 5.0)) | i32(0.0))); });
(void)({ const Value t52727 = P15_29345; ({ const Value t52728[] = {Value(0.1), Value(3.02), Value((G22_29341 - 0.2)), Value(1.24), ({ const Value t52729[] = {q22_29369}; call(mat5_29346, undefined, t52729, uint32_t(1)); })}; invoke(t52727, NM(476), SITE(32972), t52728, uint32_t(5)); }); });
(void)({ const Value t52730 = P15_29345; ({ const Value t52731[] = {element(w_29368, 0.0), Value((G22_29341 / 2.0)), Value(3.62), Value(0.56), ({ const Value t52732 = K2_29336; ({ const Value t52733[] = {({ const Value t52734 = K2_29336; ({ const Value t52735[] = {listed({Value(246.0), Value(238.0), Value(210.0)}), listed({Value(255.0), Value(240.0), Value(190.0)}), get(L5_29347, NM(65), SITE(32973))}; invoke(t52734, NM(556), SITE(32974), t52735, uint32_t(3)); }); }), Value(0.97)}; invoke(t52732, NM(555), SITE(32975), t52733, uint32_t(2)); }); })}; invoke(t52730, NM(39), SITE(32976), t52731, uint32_t(5)); }); });
if (less(m3_29339, Value(5.0), 1)) {
(void)({ const Value t52736 = P15_29345; ({ const Value t52737[] = {element(w_29368, 1.0), Value((G22_29341 / 2.0)), Value(3.14), Value(0.3), ({ const Value t52738 = K2_29336; ({ const Value t52739[] = {listed({Value(246.0), Value(238.0), Value(210.0)}), Value(0.9)}; invoke(t52738, NM(555), SITE(32977), t52739, uint32_t(2)); }); })}; invoke(t52736, NM(39), SITE(32978), t52737, uint32_t(5)); }); });
}
if ((less(f3258(27.0, sd_29340, i_29337), Value(0.4), 0) && less(get(L5_29347, NM(65), SITE(32979)), Value(0.02), 1))) {
(void)({ const Value t52740[] = {K2_29336, P15_29345, listed({listed({listed({Value(0.1), Value(3.02)}), listed({Value((G22_29341 - 0.1)), Value(3.02)}), listed({Value((G22_29341 - 0.1)), Value(4.26)}), listed({Value(0.1), Value(4.26)}), listed({Value(0.1), Value(3.02)})})}), ({ Value t52742 = G.NEON3_3169; element(t52742, ({ Value t52741 = G.COLS3_3170; element(t52741, double(i32((num(f3258(28.0, sd_29340, i_29337)) * 7.0)) | i32(0.0))); })); }), Value(1.1), Value((open11_29355 ? 1.0 : 0.2))}; call(G.tube6_3176, undefined, t52740, uint32_t(6)); });
}
}
}
if (less(f3258(29.0, sd_29340, i_29337), Value(0.5), 0)) {
(void)({ const Value t52743 = P15_29345; ({ const Value t52744[] = {listed({listed({Value((-0.1)), Value(2.95)}), listed({Value((-0.2)), Value(2.3)}), listed({Value((G22_29341 + 0.2)), Value(2.3)}), listed({Value((G22_29341 + 0.1)), Value(2.95)})}), ({ const Value t52745[] = {({ Value t52746 = listed({listed({Value(62.0), Value(118.0), Value(90.0)}), listed({Value(206.0), Value(84.0), Value(62.0)}), listed({Value(62.0), Value(110.0), Value(160.0)}), listed({Value(226.0), Value(206.0), Value(160.0)})}); element(t52746, double(i32((num(f3258(30.0, sd_29340, i_29337)) * 4.0)) | i32(0.0))); })}; call(mat5_29346, undefined, t52745, uint32_t(1)); })}; invoke(t52743, NM(562), SITE(32980), t52744, uint32_t(2)); }); });
}
if ((old3_29349 && less(f3258(31.0, sd_29340, i_29337), Value(0.3), 0))) {
(void)({ const Value t52747 = P15_29345; ({ const Value t52748[] = {({ const Value t52749[] = {Value(double(i32(num(i_29337)) & i32(255.0))), Value((G22_29341 / 2.0)), Value(0.5), Value(0.8), Value(0.5), Value(9.0), Value(0.4)}; call(G.blob2_3187, undefined, t52749, uint32_t(7)); }), ({ const Value t52750[] = {listed({Value(104.0), Value(124.0), Value(76.0)})}; call(mat5_29346, undefined, t52750, uint32_t(1)); })}; invoke(t52747, NM(562), SITE(32981), t52748, uint32_t(2)); }); });
}
return undefined;
}
// coastline 109406
Value f3264(Value K2_29425, Value n3_29426, Value z_29427, Value i0_29428, Value N8_29429, Value x02_29430, Value dx_29431, Value SP_29432, Value Y_29433) { Globals& G = *now_; 
const Value t52848 = K2_29425; needObject(t52848); Value c2_29434 = get(t52848, NM(186), SITE(33055)); Value css12_29435 = get(t52848, NM(555), SITE(33056)); Value mixc18_29436 = get(t52848, NM(556), SITE(33057)); Value L5_29437 = get(t52848, NM(207), SITE(33058)); Value f3_29438 = get(t52848, NM(116), SITE(33059)); Value dz_29439 = get(t52848, NM(587), SITE(33060)); Value land2_29440 = get(t52848, NM(104), SITE(33061)); Value world_29441 = get(t52848, NM(500), SITE(33062)); Value PY_29442 = get(t52848, NM(593), SITE(33063)); double m3_29443 = (num(f3_29438) / num(add(z_29427, dz_29439))); double G22_29444 = (less(z_29427, Value(5000.0), 1) ? 90.0 : 62.0); Value col_29445 = ({ const Value t52849 = K2_29425; ({ const Value t52850[] = {z_29427, ({ const Value t52851 = L5_29437; ({ const Value t52852[] = {listed({Value(206.0), Value(200.0), Value(190.0)})}; invoke(t52851, NM(193), SITE(33064), t52852, uint32_t(1)); }); })}; invoke(t52849, NM(372), SITE(33065), t52850, uint32_t(2)); }); }); Value side8_29446 = ({ const Value t52853[] = {col_29445, get(L5_29437, NM(104), SITE(33066)), Value(0.28)}; call(mixc18_29436, undefined, t52853, uint32_t(3)); }); Value one11_29447 = Value(array()); Value two11_29448 = Value(array()); Value lit8_29449 = listed({Value(array()), Value(array()), Value(array())}); double a2_29450 = std::floor(((num(i0_29428) * num(dx_29431)) / G22_29444)); double b_29451 = std::ceil(((num(add(i0_29428, N8_29429)) * num(dx_29431)) / G22_29444));
{ Box* i_29453 = box(Value(a2_29450));
for (bool t52854 = false;; t52854 = true) { if (t52854) { i_29453 = box(i_29453->v); (i_29453->v = Value((num(i_29453->v) + 1.0)));
 } if (!less(i_29453->v, Value(b_29451), 2)) break;
{
double X_29455 = (num(i_29453->v) * G22_29444);
if ((((less(f3265(0.0, world_29441, n3_29426, i_29453), Value(0.72), 1) || (less(({ const Value t52855[] = {K2_29425, Value(X_29455), TX(646)}; call(G.share5_3445, undefined, t52855, uint32_t(3)); }), Value(0.6), 0) && !truthy(({ const Value t52856[] = {K2_29425, TX(492)}; call(G.either_3444, undefined, t52856, uint32_t(2)); })))) || less(({ const Value t52857[] = {K2_29425, Value(X_29455), TX(2234)}; call(G.share5_3445, undefined, t52857, uint32_t(3)); }), Value(0.5), 1)) || less(({ const Value t52858[] = {K2_29425, Value(X_29455), TX(2236)}; call(G.share5_3445, undefined, t52858, uint32_t(3)); }), Value(0.5), 1))) {
continue;
}
Value h0_29456 = ({ Value t52861 = get(element(get(land2_29440, NM(855), SITE(33067)), n3_29426), NM(140), SITE(33068)); element(t52861, ({ const Value t52859 = land2_29440; ({ const Value t52860[] = {n3_29426, f3_29438, Value(Jround((X_29455 / num(dx_29431))))}; invoke(t52859, NM(1494), SITE(33069), t52860, uint32_t(3)); }); })); });
if (less(h0_29456, Value(1.0), 0)) {
continue;
}
double much2_29457 = (0.3 + (0.9 * num(({ const Value t52862[] = {({ const Value t52863[] = {get(world_29441, NM(492), SITE(33070)), Value(1669.0), Value((X_29455 / 2600.0))}; call(G.noise_269, undefined, t52863, uint32_t(3)); }), Value((-0.2)), Value(0.5)}; call(G.ease_267, undefined, t52862, uint32_t(3)); })))); double w_29458 = ((18.0 + (26.0 * num(f3265(1.0, world_29441, n3_29426, i_29453)))) * m3_29443); double h4_29459 = ((16.0 + ((95.0 * Jpow(num(f3265(2.0, world_29441, n3_29426, i_29453)), 1.6)) * much2_29457)) * m3_29443); Value x_29460 = ({ const Value t52864 = K2_29425; ({ const Value t52865[] = {Value(X_29455), z_29427}; invoke(t52864, NM(592), SITE(33071), t52865, uint32_t(2)); }); }); Value y_29461 = ({ const Value t52866[] = {h0_29456, z_29427}; call(PY_29442, undefined, t52866, uint32_t(2)); });
if ((h4_29459 < 2.0)) {
continue;
}
(void)({ const Value t52867 = (less(f3265(3.0, world_29441, n3_29426, i_29453), Value(0.5), 0) ? one11_29447 : two11_29448); ({ const Value t52868[] = {listed({x_29460, y_29461, Value(w_29458), Value(h4_29459)})}; invoke(t52867, NM(2), SITE(33072), t52868, uint32_t(1)); }); });
if (less(get(L5_29437, NM(65), SITE(33073)), Value(0.02), 1)) {
{ double e_29463 = 0.0;
for (; (e_29463 < Jmin(9.0, ((h4_29459 * w_29458) / 26.0))); (e_29463 = (e_29463 + 1.0))) {
{
Value g_29464 = ({ const Value t52870[] = {i_29453->v, Value(e_29463), n3_29426}; call(G.hash_268, undefined, t52870, uint32_t(3)); }); Value on14_29465 = (less(g_29464, Value(0.55), 0) ? ({ const Value t52871 = L5_29437; ({ const Value t52872[] = {g_29464, ({ const Value t52873[] = {i_29453->v, Value(e_29463), Value(5.0)}; call(G.hash_268, undefined, t52873, uint32_t(3)); })}; invoke(t52871, NM(154), SITE(33074), t52872, uint32_t(2)); }); }) : Value(0.0));
if (less(on14_29465, Value(0.06), 1)) {
(void)({ const Value t52874 = element(lit8_29449, Jmin(2.0, double(i32((num(on14_29465) * 3.0)) | i32(0.0)))); ({ const Value t52875[] = {({ Value t52877 = add(x_29460, Value(1.0)); add(t52877, Value(((w_29458 - 2.0) * num(({ const Value t52876[] = {i_29453->v, Value(e_29463), Value(7.0)}; call(G.hash_268, undefined, t52876, uint32_t(3)); }))))); }), Value(({ double t52879 = ((num(y_29461) - h4_29459) + 1.0); (t52879 + ((h4_29459 - 2.0) * num(({ const Value t52878[] = {i_29453->v, Value(e_29463), Value(8.0)}; call(G.hash_268, undefined, t52878, uint32_t(3)); })))); }))}; invoke(t52874, NM(2), SITE(33075), t52875, uint32_t(2)); }); });
}
}
} }
}
}
} }
Value all6_29452 = ({ Arr* t52880 = array(2); spread(t52880, one11_29447); spread(t52880, two11_29448); Value{t52880}; });
if (!truthy(lengthOf(all6_29452, SITE(33076)))) {
return undefined;
}
for (Walk t52881(listed({listed({one11_29447, col_29445}), listed({two11_29448, ({ const Value t52883[] = {col_29445, get(L5_29437, NM(579), SITE(33077)), Value(0.2)}; call(mixc18_29436, undefined, t52883, uint32_t(3)); })})})); t52881.next();) { const Value t52882 = listOf(t52881.now()); Value l_29466 = element(t52882, 0.0); Value q2_29467 = element(t52882, 1.0);
{
(void)({ const Value t52884 = c2_29434; invoke(t52884, NM(119), SITE(33078), nullptr, uint32_t(0)); });
for (Walk t52885(l_29466); t52885.next();) { const Value t52886 = listOf(t52885.now()); Value x_29468 = element(t52886, 0.0); Value y_29469 = element(t52886, 1.0); Value w_29470 = element(t52886, 2.0); Value h4_29471 = element(t52886, 3.0);
(void)({ const Value t52887 = c2_29434; ({ const Value t52888[] = {x_29468, Value((num(y_29469) - num(h4_29471))), w_29470, add(h4_29471, Value(1.0))}; invoke(t52887, NM(120), SITE(33079), t52888, uint32_t(4)); }); });
}
(void)({ const Value t52890 = ({ const Value t52889[] = {q2_29467}; call(css12_29435, undefined, t52889, uint32_t(1)); }); set(c2_29434, NM(27), t52890, SITE(33080)); t52890; });
(void)({ const Value t52891 = c2_29434; invoke(t52891, NM(204), SITE(33081), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t52892 = c2_29434; invoke(t52892, NM(119), SITE(33082), nullptr, uint32_t(0)); });
for (Walk t52893(all6_29452); t52893.next();) { const Value t52894 = listOf(t52893.now()); Value x_29472 = element(t52894, 0.0); Value y_29473 = element(t52894, 1.0); Value w_29474 = element(t52894, 2.0); Value h4_29475 = element(t52894, 3.0);
(void)({ const Value t52895 = c2_29434; ({ const Value t52896[] = {add(x_29472, Value((num(w_29474) * 0.72))), Value((num(y_29473) - num(h4_29475))), Value((num(w_29474) * 0.28)), h4_29475}; invoke(t52895, NM(120), SITE(33083), t52896, uint32_t(4)); }); });
}
(void)({ const Value t52898 = ({ const Value t52897[] = {side8_29446, Value(0.8)}; call(css12_29435, undefined, t52897, uint32_t(2)); }); set(c2_29434, NM(27), t52898, SITE(33084)); t52898; });
(void)({ const Value t52899 = c2_29434; invoke(t52899, NM(204), SITE(33085), nullptr, uint32_t(0)); });
if (less(z_29427, Value(5000.0), 0)) {
{
(void)({ const Value t52900 = c2_29434; invoke(t52900, NM(119), SITE(33086), nullptr, uint32_t(0)); });
for (Walk t52901(all6_29452); t52901.next();) { const Value t52902 = listOf(t52901.now()); Value x_29476 = element(t52902, 0.0); Value y_29477 = element(t52902, 1.0); Value w_29478 = element(t52902, 2.0); Value h4_29479 = element(t52902, 3.0);
{
(void)({ const Value t52903 = c2_29434; ({ const Value t52904[] = {x_29476, y_29477}; invoke(t52903, NM(326), SITE(33087), t52904, uint32_t(2)); }); });
(void)({ const Value t52905 = c2_29434; ({ const Value t52906[] = {x_29476, Value((num(y_29477) - num(h4_29479)))}; invoke(t52905, NM(276), SITE(33088), t52906, uint32_t(2)); }); });
(void)({ const Value t52907 = c2_29434; ({ const Value t52908[] = {add(x_29476, w_29478), Value((num(y_29477) - num(h4_29479)))}; invoke(t52907, NM(276), SITE(33089), t52908, uint32_t(2)); }); });
(void)({ const Value t52909 = c2_29434; ({ const Value t52910[] = {add(x_29476, w_29478), y_29477}; invoke(t52909, NM(276), SITE(33090), t52910, uint32_t(2)); }); });
}
}
(void)({ const double t52911 = 0.7; set(c2_29434, NM(290), Value(t52911), SITE(33091)); t52911; });
(void)({ const Value t52916 = ({ const Value t52912[] = {({ const Value t52913[] = {get(K2_29425, NM(49), SITE(33092)), get(L5_29437, NM(579), SITE(33093)), Value((0.3 + (0.7 * num(({ const Value t52914 = K2_29425; ({ const Value t52915[] = {z_29427}; invoke(t52914, NM(589), SITE(33094), t52915, uint32_t(1)); }); })))))}; call(mixc18_29436, undefined, t52913, uint32_t(3)); }), Value(0.55)}; call(css12_29435, undefined, t52912, uint32_t(2)); }); set(c2_29434, NM(289), t52916, SITE(33095)); t52916; });
(void)({ const Value t52917 = c2_29434; invoke(t52917, NM(291), SITE(33096), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t52918 = lit8_29449; ({ const Value t52919[] = {Value(function(w3266, "", 2, {c2_29434, css12_29435, mixc18_29436}, 2))}; invoke(t52918, NM(21), SITE(33097), t52919, uint32_t(1)); }); });
return undefined;
}
// function 117198
Value w3460(const Call& c) { (void)c;   const Value draw5_31147 = c.fn->held_()[0]; const Value w_31144 = c.fn->held_()[1]; const Value h4_31145 = c.fn->held_()[2]; const Value sd_31146 = c.fn->held_()[3];  Value B14_31148 = c[0]; 
return ({ const Value t56696[] = {B14_31148, w_31144, h4_31145, sd_31146}; call(draw5_31147, undefined, t56696, uint32_t(4)); });
}
// function 118081
Value w3565(const Call& c) { (void)c;   const double X_31745 = num(c.fn->held_()[0]);  Value h4_31746 = c[0]; 
return Value(((X_31745 > (num(get(h4_31746, NM(60), SITE(36295))) - 1.0)) && less(Value(X_31745), add(get(h4_31746, NM(129), SITE(36296)), Value(1.0)), 0)));
}
// streetPieces 118341
Value f3593(Value K2_31930) { Globals& G = *now_; 
Value out10_31931 = Value(array()); const Value t58659 = K2_31930; needObject(t58659); Value X0_31932 = get(t58659, NM(498), SITE(36591)); Value X1_31933 = get(t58659, NM(499), SITE(36592)); Value world_31934 = get(t58659, NM(500), SITE(36593));
Value t_31936 = ({ const Value t58660[] = {world_31934, get(K2_31930, NM(103), SITE(36594))}; call(G.underAt_3606, undefined, t58660, uint32_t(2)); });
if (truthy(t_31936)) {
{
for (Walk t58661(get(t_31936, NM(102), SITE(36595))); t58661.next();) { Value h4_31939 = t58661.now();
if ((less(get(h4_31939, NM(129), SITE(36596)), X0_31932, 1) && less(get(h4_31939, NM(60), SITE(36597)), X1_31933, 0))) {
(void)f3594(({ const Value t58662[] = {world_31934, h4_31939}; call(G.hallPlace_3688, undefined, t58662, uint32_t(2)); }), X0_31932, X1_31933, world_31934, out10_31931, K2_31930);
}
}
}
}
for (Walk t58663(({ const Value t58664[] = {world_31934, X0_31932, X1_31933}; call(G.domesNear_3617, undefined, t58664, uint32_t(3)); })); t58663.next();) { Value d_31940 = t58663.now();
(void)f3594(({ const Value t58665[] = {world_31934, d_31940}; call(G.domePlace_3689, undefined, t58665, uint32_t(2)); }), X0_31932, X1_31933, world_31934, out10_31931, K2_31930);
}
return out10_31931;
}
// extra 119956
Value f3679(Value K2_32601, Value o_32602, Value z_32603, Value H7_32604) { Globals& G = *now_; 
const Value t60008 = K2_32601; needObject(t60008); Value c2_32605 = get(t60008, NM(186), SITE(37377)); Value L5_32606 = get(t60008, NM(207), SITE(37378)); Value time_32607 = get(t60008, NM(502), SITE(37379)); double m3_32608 = ({ Value t60009 = get(K2_32601, NM(116), SITE(37380)); (num(t60009) / num(add(z_32603, get(K2_32601, NM(587), SITE(37381))))); });
if ((m3_32608 < 5.0)) {
return undefined;
}
if (equal(get(o_32602, NM(152), SITE(37382)), TX(2380))) {
{
Value x_32609 = ({ const Value t60010 = K2_32601; ({ const Value t60011[] = {get(o_32602, NM(103), SITE(37383)), z_32603}; invoke(t60010, NM(592), SITE(37384), t60011, uint32_t(2)); }); }); Value y_32610 = ({ const Value t60012 = K2_32601; ({ const Value t60013[] = {({ const Value t60014[] = {get(o_32602, NM(103), SITE(37385))}; call(H7_32604, undefined, t60014, uint32_t(1)); }), z_32603}; invoke(t60012, NM(593), SITE(37386), t60013, uint32_t(2)); }); }); double a2_32611 = (0.55 + (0.25 * std::sin(num(({ double t60016 = (num(time_32607) * 1.3); add(Value(t60016), ({ const Value t60015 = get(o_32602, NM(80), SITE(37387)); truthy(t60015) ? t60015 : Value(0.0); })); })))));
(void)({ const Value t60017 = c2_32605; invoke(t60017, NM(35), SITE(37388), nullptr, uint32_t(0)); });
(void)({ const Value t60018 = c2_32605; ({ const Value t60019[] = {x_32609, y_32610}; invoke(t60018, NM(187), SITE(37389), t60019, uint32_t(2)); }); });
(void)({ const Value t60020 = c2_32605; ({ const Value t60021[] = {Value(1.0), Value(0.16)}; invoke(t60020, NM(188), SITE(37390), t60021, uint32_t(2)); }); });
(void)({ const Value t60022[] = {K2_32601, Value(0.0), Value(0.0), Value((3.4 * m3_32608)), listed({Value(150.0), Value(214.0), Value(255.0)}), Value((((0.34 + (0.4 * num(get(L5_32606, NM(65), SITE(37391))))) * a2_32611) + 0.12))}; call(G.glow3_3175, undefined, t60022, uint32_t(6)); });
(void)({ const Value t60023 = c2_32605; invoke(t60023, NM(40), SITE(37392), nullptr, uint32_t(0)); });
(void)f2757(K2_32601, o_32602, z_32603, H7_32604, 0.0, Value(function(w3680, "", 1, {K2_32601, Value(a2_32611), Value(m3_32608)}, 2)));
return undefined;
}
}
if ((equal(get(o_32602, NM(152), SITE(37393)), TX(651)) || equal(get(o_32602, NM(152), SITE(37394)), TX(2381)))) {
{
Value x_32613 = ({ const Value t60024 = K2_32601; ({ const Value t60025[] = {get(o_32602, NM(103), SITE(37395)), z_32603}; invoke(t60024, NM(592), SITE(37396), t60025, uint32_t(2)); }); }); Value y_32614 = ({ const Value t60026 = K2_32601; ({ const Value t60027[] = {({ Value t60029 = ({ const Value t60028[] = {get(o_32602, NM(103), SITE(37397))}; call(H7_32604, undefined, t60028, uint32_t(1)); }); add(t60029, Value((equal(get(o_32602, NM(152), SITE(37398)), TX(651)) ? 3.5 : 2.3))); }), z_32603}; invoke(t60026, NM(593), SITE(37399), t60027, uint32_t(2)); }); });
if ((Jmod((num(time_32607) * 1.1), 1.0) < 0.4)) {
(void)({ const Value t60030[] = {K2_32601, add(x_32613, Value((({ Value t60031 = get(o_32602, NM(370), SITE(37400)); (num(t60031) * (equal(get(o_32602, NM(152), SITE(37401)), TX(651)) ? 2.4 : 1.0)); }) * m3_32608))), y_32614, Value((2.6 * m3_32608)), listed({Value(255.0), Value(180.0), Value(70.0)}), Value((0.3 + (0.4 * num(get(L5_32606, NM(65), SITE(37402))))))}; call(G.glow3_3175, undefined, t60030, uint32_t(6)); });
}
}
}
return undefined;
}
// wood5 122452
Value f3770(double e_33349, Value W_2_33326, Value world_33316) { 
Value v_33350 = ({ const Value t61679 = W_2_33326; ({ const Value t61680[] = {Value(e_33349)}; invoke(t61679, NM(75), SITE(38400), t61680, uint32_t(1)); }); });
if (({ Value t61681 = v_33350; equal(t61681, ({ 0.0; undefined; })); })) {
(void)({ const Value t61682 = W_2_33326; ({ const Value t61683[] = {Value(e_33349), (v_33350 = ({ const Value t61684 = world_33316; ({ const Value t61685[] = {Value((e_33349 * 160.0)), Value(function(w3771, "", 1, {}, 2))}; invoke(t61684, NM(267), SITE(38401), t61685, uint32_t(2)); }); }))}; invoke(t61682, NM(76), SITE(38402), t61683, uint32_t(2)); }); });
}
return v_33350;
}
// function 122459
Value w3775(const Call& c) { (void)c;   const Value B14_33335 = c.fn->held_()[0]; const Value z_33305 = c.fn->held_()[1];  Value q2_33357 = c[0]; 
return listed({get(q2_33357, NM(103), SITE(38415)), Value(({ double t61698 = ((num(({ const Value t61697 = ({ Value t61695; t61695 = element(({ const Value t61696 = element(B14_33335, get(q2_33357, NM(478), SITE(38416))); if (t61696.none()) goto L61694; get(t61696, NM(111), SITE(38417)); }), 0.0); L61694: t61695; }); truthy(t61697) ? t61697 : Value(30.0); })) / 2.0) + 8.0); (t61698 + (num(z_33305) * 0.06)); }))});
}
// function 122459
Value w3776(const Call& c) { (void)c;     Value q2_33358 = c[0]; 
return Value(equal(get(q2_33358, NM(83), SITE(38418)), TX(55)));
}
// function 122984
Value w3815(const Call& c) { (void)c;     Value __33712 = c[0]; Value i_33713 = c[1]; 
return Value(Jmod(num(i_33713), 2.0));
}
// X 124833
double f3991(double u_34967, double a2_34950, Value L__34958, Value w_34954) { Globals& G = *now_; 
return ((a2_34950 + 0.15) + ({ double t65938 = (num(L__34958) * u_34967); (t65938 * num(({ const Value t65937[] = {Value(0.42), Value(1.0), w_34954}; call(G.mix3_265, undefined, t65937, uint32_t(3)); }))); }));
}
// function 130179
Value w4231(const Call& c) { (void)c;   Box* s2_36703 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_36721 = c[0]; 
return Value((std::fabs(({ Value t68885 = s2_36703->v; (num(t68885) - num(get(q2_36721, NM(103), SITE(42506)))); })) < 150.0));
}
// function 130272
Value w4255(const Call& c) { (void)c;   const Value u_36857 = c.fn->held_()[0];  Value e_36864 = c[0]; 
return Value(less(u_36857, element(e_36864, 1.0), 0));
}
// m3 130363
Value f4264(double al_36951, double y_36952, Box* a2_36918, Value b_36923, double u_36948) { Globals& G = *now_; 
Value A3_36953 = ({ const Value t69300 = a2_36918->v; ({ const Value t69301[] = {Value(al_36951), Value(y_36952)}; invoke(t69300, NM(81), SITE(42790), t69301, uint32_t(2)); }); }); Value B14_36954 = ({ const Value t69302 = b_36923; ({ const Value t69303[] = {Value(al_36951), Value(y_36952)}; invoke(t69302, NM(81), SITE(42791), t69303, uint32_t(2)); }); });
return listed({({ const Value t69304[] = {element(A3_36953, 0.0), element(B14_36954, 0.0), Value(u_36948)}; call(G.mix3_265, undefined, t69304, uint32_t(3)); }), ({ const Value t69305[] = {element(A3_36953, 1.0), element(B14_36954, 1.0), Value(u_36948)}; call(G.mix3_265, undefined, t69305, uint32_t(3)); }), ({ const Value t69306[] = {element(A3_36953, 2.0), element(B14_36954, 2.0), Value(u_36948)}; call(G.mix3_265, undefined, t69306, uint32_t(3)); })});
}
// function 130472
Value w4288(const Call& c) { (void)c;   const Value P15_37113 = c.fn->held_()[0];  Value d_37127 = c[0]; 
return Value(less(d_37127, get(get(P15_37113, NM(1195), SITE(42963)), NM(428), SITE(42964)), 0));
}
// col 130618
Value f4315(Value X_37313, Value C7_37308, Value sc_37298, Value out10_37301) { 
Value p_37314 = ({ const Value t69896 = C7_37308; ({ const Value t69897[] = {X_37313}; invoke(t69896, NM(75), SITE(43225), t69897, uint32_t(1)); }); });
if (!truthy(p_37314)) {
(void)({ const Value t69898 = C7_37308; ({ const Value t69899[] = {X_37313, (p_37314 = ({ const Value t69900 = sc_37298; ({ const Value t69901[] = {X_37313, out10_37301}; invoke(t69900, NM(178), SITE(43226), t69901, uint32_t(2)); }); }))}; invoke(t69898, NM(76), SITE(43227), t69899, uint32_t(2)); }); });
}
return p_37314;
}
// W9 131380
Value f4361(double o0_37669, double h0_37670, Value o1_37671, double h1_37672, double h22_37673, double h32_37674, Value c2_37675, Value L5_37620, Value p_37665, Value out10_37621) { 
return ({ const Value t70441 = L5_37620; ({ const Value t70442[] = {f4350(p_37665, Value(o0_37669), h0_37670, out10_37621), f4350(p_37665, o1_37671, h1_37672, out10_37621), f4350(p_37665, o1_37671, h22_37673, out10_37621), f4350(p_37665, Value(o0_37669), h32_37674, out10_37621), c2_37675, Value(3.0)}; invoke(t70441, NM(1749), SITE(43527), t70442, uint32_t(6)); }); });
}
// function 134568
Value w4456(const Call& c) { (void)c;   const Value out10_38432 = c.fn->held_()[0];  Value i_38483 = c[0]; Value X_38484 = c[1]; Value h4_38485 = c[2]; 
(void)({ const Value t71802 = out10_38432; ({ const Value t71803[] = {made(SHAPE(683), {listed({listed({X_38484, Value((-2.7))}), listed({add(X_38484, Value(0.6)), Value((-2.7))}), listed({add(X_38484, Value(0.6)), Value((-2.35))}), listed({X_38484, Value((-2.35))})}), listed({Value(0.5), Value(0.5), Value(0.52)})})}; invoke(t71802, NM(2), SITE(44144), t71803, uint32_t(1)); }); });
return undefined;
}
// paintBack 135521
Value f4565(Value K0_39409, Value i_39410, Value X_39411) { Globals& G = *now_; 
Value land2_39412 = get(get(K0_39409, NM(500), SITE(44679)), NM(104), SITE(44680)); Value zr_39413 = get(i_39410, NM(1863), SITE(44681)); Value z_39414 = get(i_39410, NM(493), SITE(44682)); double m3_39415 = ({ Value t73068 = get(K0_39409, NM(116), SITE(44683)); (num(t73068) / num(add(z_39414, get(K0_39409, NM(587), SITE(44684))))); }); Value x_39416 = ({ const Value t73069 = K0_39409; ({ const Value t73070[] = {X_39411, z_39414}; invoke(t73069, NM(592), SITE(44685), t73070, uint32_t(2)); }); }); double r4_39417 = (((num(get(i_39410, NM(997), SITE(44686))) / 2.0) + 70.0) * m3_39415); Value K2_39418 = ({ Obj* t73071 = object(6); copyInto(t73071, K0_39409); t73071->put(NM(382), get(i_39410, NM(382), SITE(44687))); t73071->put(NM(660), Value(true)); t73071->put(NM(1719), Value(less(get(i_39410, NM(271), SITE(44688)), Value(0.0), 1))); t73071->put(NM(476), ({ Obj* t73072 = object(3); copyInto(t73072, get(K0_39409, NM(476), SITE(44689))); t73072->put(NM(7), Value((num(x_39416) - r4_39417))); t73072->put(NM(4), Value((2.0 * r4_39417))); Value{t73072}; })); t73071->put(NM(595), add(x_39416, Value(r4_39417))); Value{t73071}; }); double dx_39419 = ({ double t73073 = (num(get(K2_39418, NM(1589), SITE(44690))) * num(zr_39413)); (t73073 / num(get(K2_39418, NM(116), SITE(44691)))); }); double i0_39420 = (std::floor(((num(X_39411) - num(get(i_39410, NM(997), SITE(44692)))) / dx_39419)) - 1.0); double N8_39421 = (std::ceil(((2.0 * num(get(i_39410, NM(997), SITE(44693)))) / dx_39419)) + 4.0); Value Y_39422 = ({ const Value t73074[] = {Value((N8_39421 + 2.0))}; construct(global(NM(205), SITE(44694)), t73074, uint32_t(1)); });
{ double e_39423 = 0.0;
for (; (e_39423 < (N8_39421 + 2.0)); (e_39423 = (e_39423 + 1.0))) {
(void)({ double t73081 = e_39423; ({ const Value t73080 = ({ const Value t73076 = K2_39418; ({ const Value t73077[] = {({ const Value t73078 = get(K2_39418, NM(104), SITE(44695)); ({ const Value t73079[] = {Value(((i0_39420 + e_39423) * dx_39419)), zr_39413}; invoke(t73078, NM(81), SITE(44696), t73079, uint32_t(2)); }); }), zr_39413}; invoke(t73076, NM(593), SITE(44697), t73077, uint32_t(2)); }); }); put(Y_39422, Value(t73081), t73080); t73080; }); });
} }
(void)({ const Value t73085 = ({ const Value t73084 = ({ const Value t73083 = get(i_39410, NM(451), SITE(44698)); truthy(t73083) ? t73083 : ({ Value t73082 = G.DRAW_4462; element(t73082, get(land2_39412, NM(80), SITE(44699))); }); }); truthy(t73084) ? t73084 : get(land2_39412, NM(159), SITE(44700)); }); ({ const Value t73086[] = {K2_39418, ({ const Value t73087 = G.Z5_4463; ({ const Value t73088[] = {zr_39413}; invoke(t73087, NM(229), SITE(44701), t73088, uint32_t(1)); }); }), zr_39413, Value(i0_39420), Value(N8_39421), ({ const Value t73089 = K2_39418; ({ const Value t73090[] = {Value((i0_39420 * dx_39419)), zr_39413}; invoke(t73089, NM(592), SITE(44702), t73090, uint32_t(2)); }); }), Value(dx_39419), Value(({ double t73091 = (num(get(K2_39418, NM(1589), SITE(44703))) * num(zr_39413)); (t73091 / num(add(zr_39413, get(K2_39418, NM(587), SITE(44704))))); })), Y_39422}; call(t73085, undefined, t73086, uint32_t(9)); }); });
return undefined;
}
// function 137158
Value w4574(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_39459 = c.fn->held_()[0]; const double mid6_39461 = num(c.fn->held_()[1]);  Value s2_39468 = c[0]; 
return ({ const bool t73400 = (((({ Value t73392 = get(q2_39459, NM(321), SITE(45101)); less(t73392, Value((num(get(s2_39468, NM(321), SITE(45102))) - 0.35)), 1); }) && ({ Value t73393 = get(q2_39459, NM(322), SITE(45103)); less(t73393, add(get(s2_39468, NM(322), SITE(45104)), Value(0.35)), 0); })) && ({ Value t73394 = get(q2_39459, NM(368), SITE(45105)); less(t73394, Value((num(get(s2_39468, NM(368), SITE(45106))) - 0.5)), 1); })) && ({ Value t73395 = get(q2_39459, NM(369), SITE(45107)); less(t73395, add(get(s2_39468, NM(369), SITE(45108)), Value(0.25)), 0); })); !t73400 ? Value(t73400) : ({ const Value t73396[] = {get(s2_39468, NM(124), SITE(45109)), ({ const Value t73397[] = {Value(mid6_39461), add(get(s2_39468, NM(321), SITE(45110)), Value(0.02)), Value((num(get(s2_39468, NM(322), SITE(45111))) - 0.02))}; call(G.clamp4_264, undefined, t73397, uint32_t(3)); }), Value(({ double t73399 = (num(({ Value t73398 = get(q2_39459, NM(368), SITE(45112)); add(t73398, get(q2_39459, NM(369), SITE(45113))); })) / 2.0); Jmin(t73399, (num(get(s2_39468, NM(369), SITE(45114))) - 0.05)); }))}; call(G.inside10_4500, undefined, t73396, uint32_t(3)); }); });
}
// steps2 137318
Value f4583(Value s2_39509) { Globals& G = *now_; 
if (truthy(({ const Value t73515 = ({ const Value t73514 = get(s2_39509, NM(1873), SITE(45271)); !truthy(t73514) ? t73514 : Value(equal(get(s2_39509, NM(83), SITE(45272)), TX(2613))); }); !truthy(t73515) ? t73515 : Value(less(get(s2_39509, NM(1074), SITE(45273)), Value(3.0), 1)); }))) {
{
double m4_39520 = (num(({ Value t73516 = get(s2_39509, NM(321), SITE(45274)); add(t73516, get(s2_39509, NM(322), SITE(45275))); })) / 2.0); Value a3_39521 = add(get(s2_39509, NM(321), SITE(45276)), Value(0.06)); double b2_39522 = (num(get(s2_39509, NM(322), SITE(45277))) - 0.06);
double y2_39523 = (num(get(s2_39509, NM(369), SITE(45278))) - 0.5);
for (Walk t73517(get(s2_39509, NM(124), SITE(45279))); t73517.next();) { const Value t73518 = listOf(t73517.now()); Value x_39525 = element(t73518, 0.0); Value v_39526 = element(t73518, 1.0);
{
double e_39527 = ({ double t73519 = (num(x_39525) - num(a3_39521)); Jmin(t73519, (b2_39522 - num(x_39525))); });
if (((e_39527 > 0.3) && (e_39527 < ((m4_39520 - num(a3_39521)) - 0.2)))) {
(void)(y2_39523 = ({ double t73523 = y2_39523; Jmin(t73523, num(({ Value t73522 = get(s2_39509, NM(368), SITE(45280)); add(t73522, Value((({ double t73521 = Jmax(0.1, ({ double t73520 = (num(v_39526) - 0.12); (t73520 - num(get(s2_39509, NM(368), SITE(45281)))); })); (t73521 * (m4_39520 - num(a3_39521))); }) / e_39527))); }))); }));
}
}
}
if (({ double t73524 = y2_39523; less(Value(t73524), add(get(s2_39509, NM(368), SITE(45282)), Value(0.5)), 0); })) {
return null;
}
Value D12_39524 = get(s2_39509, NM(1074), SITE(45283));
(void)({ const double t73525 = 0.45; set(s2_39509, NM(1074), Value(t73525), SITE(45284)); t73525; });
(void)({ const double t73526 = 1.0; set(s2_39509, NM(162), Value(t73526), SITE(45285)); t73526; });
return ({ Obj* t73527 = object(15); copyInto(t73527, s2_39509); t73527->put(NM(124), listed({listed({a3_39521, get(s2_39509, NM(368), SITE(45286))}), listed({Value(b2_39522), get(s2_39509, NM(368), SITE(45287))}), listed({Value(m4_39520), Value(y2_39523)})})); t73527->put(NM(321), a3_39521); t73527->put(NM(322), Value(b2_39522)); t73527->put(NM(369), Value(y2_39523)); t73527->put(NM(140), Value(({ double t73528 = y2_39523; (t73528 - num(get(s2_39509, NM(368), SITE(45288)))); }))); t73527->put(NM(13), Value(0.0)); t73527->put(NM(433), Value((b2_39522 - num(a3_39521)))); t73527->put(NM(129), add(get(s2_39509, NM(129), SITE(45289)), Value(0.3))); t73527->put(NM(1074), Value((num(D12_39524) - 0.3))); t73527->put(NM(126), Value((num(get(s2_39509, NM(126), SITE(45290))) - 0.5))); t73527->put(NM(1875), Value(1.0)); t73527->put(NM(162), Value(0.0)); t73527->put(NM(1873), Value(0.0)); t73527->put(NM(569), Value(array())); Value{t73527}; });
}
}
if (truthy(({ const Value t73537 = ({ const Value t73536 = ({ const Value t73535 = ({ const Value t73534 = ({ const Value t73533 = ({ const Value t73531 = ({ const Value t73530 = ({ const bool t73529 = !equal(get(s2_39509, NM(83), SITE(45291)), TX(2613)); t73529 ? Value(t73529) : get(s2_39509, NM(565), SITE(45292)); }); truthy(t73530) ? t73530 : get(s2_39509, NM(1266), SITE(45293)); }); truthy(t73531) ? t73531 : Value(equal(get(s2_39509, NM(1869), SITE(45294)), TX(2611))); }); truthy(t73533) ? t73533 : Value(({ Value t73532 = get(s2_39509, NM(13), SITE(45295)); less(t73532, Value((0.5 * num(get(s2_39509, NM(433), SITE(45296))))), 1); })); }); truthy(t73534) ? t73534 : Value(less(lengthOf(get(s2_39509, NM(124), SITE(45297)), SITE(45298)), Value(8.0), 0)); }); truthy(t73535) ? t73535 : Value(less(get(s2_39509, NM(4), SITE(45299)), Value(3.0), 0)); }); truthy(t73536) ? t73536 : Value(less(get(s2_39509, NM(4), SITE(45300)), Value(30.0), 1)); }); truthy(t73537) ? t73537 : Value(less(get(s2_39509, NM(1074), SITE(45301)), Value(3.0), 0)); }))) {
return null;
}
Value p_39510 = ({ const Value t73538[] = {get(s2_39509, NM(124), SITE(45302))}; call(G.ccw_4512, undefined, t73538, uint32_t(1)); });
double n3_39511 = 0.0;
{ double i_39528 = 0.0;
for (; ({ double t73540 = i_39528; less(Value(t73540), lengthOf(p_39510, SITE(45303)), 0); }); (i_39528 = (i_39528 + 1.0))) {
{
Value a3_39529 = element(p_39510, i_39528); Value b2_39530 = element(p_39510, ({ double t73541 = (i_39528 + 1.0); Jmod(t73541, num(lengthOf(p_39510, SITE(45304)))); }));
if (((less(({ const Value t73542[] = {Value(({ Value t73543 = element(a3_39529, 1.0); (num(t73543) - num(element(b2_39530, 1.0))); }))}; call(G.abs10_4496, undefined, t73542, uint32_t(1)); }), Value(0.06), 0) && less(({ const Value t73544[] = {Value(({ Value t73545 = element(a3_39529, 0.0); (num(t73545) - num(element(b2_39530, 0.0))); }))}; call(G.abs10_4496, undefined, t73544, uint32_t(1)); }), Value(0.15), 1)) && ({ Value t73546 = element(a3_39529, 1.0); less(t73546, add(get(s2_39509, NM(368), SITE(45305)), Value(0.1)), 1); }))) {
(n3_39511 = (n3_39511 + 1.0));
}
}
} }
if ((n3_39511 < 4.0)) {
return null;
}
double ya_39512 = (-1000000000.0); double yb_39513 = (-1000000000.0);
for (Walk t73547(p_39510); t73547.next();) { Value q2_39531 = t73547.now();
{
if (less(({ const Value t73548[] = {Value(({ Value t73549 = element(q2_39531, 0.0); (num(t73549) - num(get(s2_39509, NM(321), SITE(45306)))); }))}; call(G.abs10_4496, undefined, t73548, uint32_t(1)); }), Value(0.12), 0)) {
(void)(ya_39512 = ({ double t73550 = ya_39512; Jmax(t73550, num(element(q2_39531, 1.0))); }));
}
if (less(({ const Value t73551[] = {Value(({ Value t73552 = element(q2_39531, 0.0); (num(t73552) - num(get(s2_39509, NM(322), SITE(45307)))); }))}; call(G.abs10_4496, undefined, t73551, uint32_t(1)); }), Value(0.12), 0)) {
(void)(yb_39513 = ({ double t73553 = yb_39513; Jmax(t73553, num(element(q2_39531, 1.0))); }));
}
}
}
double y_39514 = (({ double t73554 = ya_39512; Jmin(t73554, yb_39513); }) - 0.25); double m3_39515 = (num(({ Value t73555 = get(s2_39509, NM(321), SITE(45308)); add(t73555, get(s2_39509, NM(322), SITE(45309))); })) / 2.0); Value a2_39516 = add(get(s2_39509, NM(321), SITE(45310)), Value(0.06)); double b_39517 = (num(get(s2_39509, NM(322), SITE(45311))) - 0.06);
if ((less(Value(y_39514), add(get(s2_39509, NM(368), SITE(45312)), Value(0.05)), 0) || (y_39514 > (num(get(s2_39509, NM(369), SITE(45313))) - 1.0)))) {
return null;
}
Value D11_39518 = get(s2_39509, NM(1074), SITE(45314));
(void)({ const double t73556 = 0.5; set(s2_39509, NM(1074), Value(t73556), SITE(45315)); t73556; });
(void)({ const double t73557 = 1.0; set(s2_39509, NM(162), Value(t73557), SITE(45316)); t73557; });
Value h4_39519 = ({ Obj* t73558 = object(10); copyInto(t73558, s2_39509); t73558->put(NM(124), listed({listed({a2_39516, get(s2_39509, NM(368), SITE(45317))}), listed({Value(b_39517), get(s2_39509, NM(368), SITE(45318))}), listed({Value(b_39517), Value(y_39514)}), listed({Value(m3_39515), Value((num(get(s2_39509, NM(369), SITE(45319))) - 0.55))}), listed({a2_39516, Value(y_39514)})})); t73558->put(NM(321), a2_39516); t73558->put(NM(322), Value(b_39517)); t73558->put(NM(369), Value((num(get(s2_39509, NM(369), SITE(45320))) - 0.55))); t73558->put(NM(129), add(get(s2_39509, NM(129), SITE(45321)), Value(0.3))); t73558->put(NM(1074), Value((num(D11_39518) - 0.3))); t73558->put(NM(126), Value((num(get(s2_39509, NM(126), SITE(45322))) - 0.5))); t73558->put(NM(1875), Value(1.0)); t73558->put(NM(162), Value(0.0)); Value{t73558}; });
return h4_39519;
}
// uv 137624
Value f4624(Value x_39691, Value y_39692, Value r5_39670, double g_39682, Value rise_39677) { 
return listed({x_39691, Value((((num(y_39692) - num(get(r5_39670, NM(368), SITE(45778)))) * g_39682) / num(rise_39677)))});
}
Value w4624(const Call& c) { (void)c; const Value r5_39670 = c.fn->held_()[0]; const double g_39682 = num(c.fn->held_()[1]); const Value rise_39677 = c.fn->held_()[2]; return Value(f4624(c[0], c[1], r5_39670, g_39682, rise_39677)); }
// function 137663
Value w4636(const Call& c) { (void)c;   const Value z_39722 = c.fn->held_()[0]; const double ha_39733 = num(c.fn->held_()[1]); const double hb_39734 = num(c.fn->held_()[2]); const Value a2_39731 = c.fn->held_()[3]; const Value b_39732 = c.fn->held_()[4];  Value v_39745 = c[0]; 
return listed({element(v_39745, 0.0), element(v_39745, 1.0), add(z_39722, f4634(element(v_39745, 0.0), ha_39733, hb_39734, a2_39731, b_39732))});
}
// deep4 138301
double f4745(Value s2_40377, Value off3_40345, Value sg_40349, Value sc_40341, Value M7_40350, Value cols3_40351, Value out10_40343) { 
double v_40378 = 1000000000.0;
for (Walk t74851(listed({get(s2_40377, NM(321), SITE(46428)), Value((num(({ Value t74852 = get(s2_40377, NM(321), SITE(46429)); add(t74852, get(s2_40377, NM(322), SITE(46430))); })) / 2.0)), get(s2_40377, NM(322), SITE(46431))})); t74851.next();) { Value x_40379 = t74851.now();
for (Walk t74853(listed({get(s2_40377, NM(129), SITE(46432)), ({ Value t74854 = get(s2_40377, NM(129), SITE(46433)); add(t74854, Value((num(get(s2_40377, NM(1074), SITE(46434))) / 2.0))); }), ({ Value t74855 = get(s2_40377, NM(129), SITE(46435)); add(t74855, get(s2_40377, NM(1074), SITE(46436))); })})); t74853.next();) { Value b_40380 = t74853.now();
{
Value p_40381 = f4741(x_40379, cols3_40351, sc_40341, M7_40350, sg_40349, out10_40343); double o_40382 = std::fabs(num(({ Value t74857 = ({ const Value t74856[] = {p_40381}; call(off3_40345, undefined, t74856, uint32_t(1)); }); add(t74857, Value((num(sg_40349) * num(b_40380)))); }))); Value e_40383 = (less(sg_40349, Value(0.0), 0) ? get(p_40381, NM(1784), SITE(46437)) : get(p_40381, NM(1785), SITE(46438)));
(void)(v_40378 = ({ double t74860 = v_40378; Jmin(t74860, num((less(Value(o_40382), add(e_40383, Value(0.3)), 0) ? get(p_40381, NM(542), SITE(46439)) : ({ const Value t74858 = sc_40341; ({ const Value t74859[] = {p_40381, sg_40349, Value(o_40382), Value((num(M7_40350) - (num(sg_40349) * num(x_40379))))}; invoke(t74858, NM(1264), SITE(46440), t74859, uint32_t(4)); }); })))); }));
}
}
}
return v_40378;
}
// function 139664
Value w4839(const Call& c) { (void)c;   const double h4_40922 = num(c.fn->held_()[0]); const Value q2_40921 = c.fn->held_()[1]; const Value out10_40850 = c.fn->held_()[2]; const Value cache2_40855 = c.fn->held_()[3]; const Value sc_40848 = c.fn->held_()[4]; const Value S03_40852 = c.fn->held_()[5];  const Value t76196 = listOf(c[0]); Value X_40923 = element(t76196, 0.0); Value o_40924 = element(t76196, 1.0); Value i_40925 = c[1]; 
return f4847(X_40923, o_40924, add(Value(h4_40922), ({ const Value t76200 = ({ Value t76198; t76198 = ({ const Value t76199 = get(q2_40921, NM(8), SITE(47330)); if (t76199.none()) goto L76197; element(t76199, i_40925); }); L76197: t76198; }); truthy(t76200) ? t76200 : Value(0.0); })), out10_40850, cache2_40855, sc_40848, S03_40852);
}
// floodOf 140245
Value f4914(Value w_41504, Value s2_41505, Value dark5_41506) { Globals& G = *now_; 
Value g_41507 = get(w_41504, NM(1932), SITE(47863)); Value e_41508 = (({ double t76998 = std::fabs((num(s2_41505) - num(get(g_41507, NM(103), SITE(47866))))); (t76998 < std::fabs((num(s2_41505) - num(get(g_41507, NM(101), SITE(47867)))))); }) ? get(g_41507, NM(103), SITE(47864)) : get(g_41507, NM(101), SITE(47865))); Value far8_41509 = ({ const Value t76999[] = {w_41504, e_41508}; call(G.lonely_4644, undefined, t76999, uint32_t(2)); }); double a2_41510 = ((num(e_41508) - (truthy(far8_41509) ? 12.0 : 50.0)) - num(s2_41505)); double b_41511 = (num(add(e_41508, Value((truthy(far8_41509) ? 20.0 : 36.0)))) - num(s2_41505));
return (((b_41511 < (-60.0)) || (a2_41510 > 700.0)) ? listed({Value(0.0), Value(0.0), Value(0.0)}) : listed({Value((0.5 * num(dark5_41506))), Value(a2_41510), Value(b_41511)}));
}
// function 143789
Value w5000(const Call& c) { (void)c;   const Value base11_42021 = c.fn->held_()[0];  Value __42049 = c[0]; Value i_42050 = c[1]; 
return add(base11_42021, i_42050);
}
// dim15 144030
Value f5053(Value c2_42333, double k_42334) { Globals& G = *now_; 
return ({ const Value t78045[] = {({ const Value t78047 = ({ const Value t78046[] = {c2_42333}; call(G.hex8_4751, undefined, t78046, uint32_t(1)); }); ({ const Value t78048[] = {Value(function(w5054, "", 1, {Value(k_42334)}, 2))}; invoke(t78047, NM(16), SITE(48531), t78048, uint32_t(1)); }); })}; call(G.css5_4750, undefined, t78045, uint32_t(1)); });
}
// deep4 144068
double f5064(Value q2_42378, double k_42357) { 
return (({ Value t78126 = element(q2_42378, 1.0); (num(t78126) - num(element(q2_42378, 0.0))); }) / k_42357);
}
// splashes 147563
Value f5308(Value A3_43841, Value C7_43842, Value K2_43843, Value L5_43844, Value s2_43845, Value time_43846) { Globals& G = *now_; 
Value l_43847 = get(A3_43841, NM(1979), SITE(49837)); Value O2_43848 = get(A3_43841, NM(1186), SITE(49838)); Value H7_43849 = ({ const Value t80445 = A3_43841; Value t80444 = get(t80445, NM(1984), SITE(49839)); if (!truthy(t80444)) { t80444 = construct(global(NM(679), SITE(49841)), nullptr, uint32_t(0)); set(t80445, NM(1984), t80444, SITE(49840)); } t80444; });
if (truthy(({ const Value t80446 = get(get(A3_43841, NM(4), SITE(49842)), NM(482), SITE(49843)); truthy(t80446) ? t80446 : get(A3_43841, NM(606), SITE(49844)); }))) {
return undefined;
}
if (truthy(({ Value t80448; t80448 = ({ const Value t80449 = l_43847; if (t80449.none()) goto L80447; lengthOf(t80449, SITE(49845)); }); L80447: t80448; }))) {
for (Walk t80450((truthy(get(O2_43848, NM(1062), SITE(49849))) ? ({ Arr* t80451 = array(2); spread(t80451, get(O2_43848, NM(117), SITE(49846))); t80451->push(get(O2_43848, NM(1062), SITE(49847))); Value{t80451}; }) : get(O2_43848, NM(117), SITE(49848)))); t80450.next();) { Value q2_43851 = t80450.now();
{
Value o_43852 = get(q2_43851, NM(171), SITE(49850));
if (truthy(({ const bool t80455 = (less(get(q2_43851, NM(550), SITE(49851)), Value((-8.0)), 0) || less(get(q2_43851, NM(550), SITE(49852)), Value(110.0), 1)); t80455 ? Value(t80455) : ({ Value t80453; t80453 = ({ const Value t80454 = o_43852; if (t80454.none()) goto L80452; get(t80454, NM(780), SITE(49853)); }); L80452: t80453; }); }))) {
continue;
}
Value v_43853 = (truthy(o_43852) ? Value(({ Value t80456 = get(o_43852, NM(296), SITE(49854)); (num(t80456) * num(get(o_43852, NM(370), SITE(49855)))); })) : ({ const Value t80457 = get(A3_43841, NM(746), SITE(49856)); truthy(t80457) ? t80457 : Value(0.0); })); Value at19_43854 = (truthy(o_43852) ? get(o_43852, NM(103), SITE(49857)) : s2_43845); Value x_43855 = (truthy(o_43852) ? Value(({ double t80460 = G.OURS_289; (t80460 - num(({ const Value t80458 = get(A3_43841, NM(4), SITE(49858)); ({ const Value t80459[] = {get(o_43852, NM(103), SITE(49859)), get(o_43852, NM(81), SITE(49860)), get(o_43852, NM(370), SITE(49861))}; invoke(t80458, NM(493), SITE(49862), t80459, uint32_t(3)); }); }))); })) : get(O2_43848, NM(271), SITE(49863)));
if ((std::fabs(num(v_43853)) < 5.0)) {
continue;
}
for (Walk t80461(l_43847); t80461.next();) { Value p_43856 = t80461.now();
{
if (({ double t80463 = std::fabs(({ Value t80462 = add(at19_43854, Value(((Jsign(num(v_43853)) * 0.28) * num(get(get(q2_43851, NM(124), SITE(49864)), NM(85), SITE(49865)))))); (num(t80462) - num(get(p_43856, NM(103), SITE(49866)))); })); less(Value(t80463), get(p_43856, NM(85), SITE(49867)), 1); })) {
continue;
}
for (Walk t80464(listed({Value((-1.0)), Value(1.0)})); t80464.next();) { Value e_43857 = t80464.now();
if (truthy(({ const Value t80465 = G.TREAD2_2358; ({ const Value t80466[] = {Value(function(w5309, "", 1, {p_43856, x_43855, e_43857, q2_43851, at19_43854, v_43853}, 2))}; invoke(t80465, NM(73), SITE(49868), t80466, uint32_t(1)); }); }))) {
{
Value key7_43859 = add(Value(({ double t80467 = (num((truthy(o_43852) ? get(o_43852, NM(80), SITE(49869)) : Value((-1.0)))) * 4000.0); (t80467 + (Jmod(num(get(p_43856, NM(495), SITE(49870))), 1000.0) * 4.0)); })), e_43857);
if (!truthy(({ const Value t80468 = H7_43849; ({ const Value t80469[] = {key7_43859}; invoke(t80468, NM(84), SITE(49871), t80469, uint32_t(1)); }); }))) {
(void)({ const Value t80470 = H7_43849; ({ const Value t80471[] = {key7_43859, made(SHAPE(788), {time_43846, add(at19_43854, Value(((Jsign(num(v_43853)) * 0.28) * num(get(get(q2_43851, NM(124), SITE(49872)), NM(85), SITE(49873)))))), add(x_43855, Value(((num(e_43857) * num(get(get(q2_43851, NM(124), SITE(49874)), NM(4), SITE(49875)))) * 0.5))), e_43857, v_43853, Value(Jmin(0.5, ((1.9 * num(get(p_43856, NM(85), SITE(49876)))) / std::fabs(num(v_43853))))), Value((less(get(q2_43851, NM(550), SITE(49877)), Value(45.0), 1) ? 8.0 : 22.0)), Value(({ Value t80473 = ({ const Value t80472[] = {Value(std::fabs(num(v_43853))), Value(5.0), Value(26.0)}; call(G.ease_267, undefined, t80472, uint32_t(3)); }); (num(t80473) * (0.5 + (0.5 * num(get(p_43856, NM(280), SITE(49878)))))); })), ({ const Value t80474[] = {get(p_43856, NM(495), SITE(49879)), Value(7.0), e_43857}; call(G.hash_268, undefined, t80474, uint32_t(3)); })})}; invoke(t80470, NM(76), SITE(49880), t80471, uint32_t(2)); }); });
}
}
}
}
}
}
}
}
}
if (!truthy(get(H7_43849, NM(111), SITE(49881)))) {
return undefined;
}
Value col_43850 = ({ const Value t80475 = K2_43843; ({ const Value t80476[] = {get(L5_43844, NM(579), SITE(49882)), listed({Value(255.0), Value(255.0), Value(255.0)}), Value((0.3 + (0.25 * num(get(L5_43844, NM(576), SITE(49883))))))}; invoke(t80475, NM(556), SITE(49884), t80476, uint32_t(3)); }); });
for (Walk t80477(H7_43849); t80477.next();) { const Value t80478 = listOf(t80477.now()); Value k_43860 = element(t80478, 0.0); Value h4_43861 = element(t80478, 1.0);
{
double now4_43862 = (num(time_43846) - num(get(h4_43861, NM(174), SITE(49885))));
if ((less(Value(now4_43862), ({ Value t80479 = get(h4_43861, NM(790), SITE(49886)); add(t80479, Value(G.LIFE2_4882)); }), 1) || (now4_43862 < 0.0))) {
{
(void)({ const Value t80480 = H7_43849; ({ const Value t80481[] = {k_43860}; invoke(t80480, NM(115), SITE(49887), t80481, uint32_t(1)); }); });
continue;
}
}
{ double i_43863 = 0.0;
for (; ({ double t80483 = i_43863; less(Value(t80483), get(h4_43861, NM(126), SITE(49888)), 0); }); (i_43863 = (i_43863 + 1.0))) {
{
double go4_43864 = ({ double t80485 = ({ Value t80484 = get(h4_43861, NM(790), SITE(49889)); (num(t80484) * i_43863); }); (t80485 / num(get(h4_43861, NM(126), SITE(49890)))); }); double t_43865 = (now4_43862 - go4_43864);
if (((t_43865 < 0.0) || (t_43865 > G.LIFE2_4882))) {
continue;
}
Value a2_43866 = ({ const Value t80486[] = {get(h4_43861, NM(492), SITE(49891)), Value(i_43863)}; call(G.hash_268, undefined, t80486, uint32_t(2)); }); Value b_43867 = ({ const Value t80487[] = {get(h4_43861, NM(492), SITE(49892)), Value(i_43863), Value(5.0)}; call(G.hash_268, undefined, t80487, uint32_t(3)); }); double up6_43868 = ({ double t80488 = (0.8 + (2.6 * num(a2_43866))); (t80488 * num(get(h4_43861, NM(152), SITE(49893)))); }); double out10_43869 = ({ double t80489 = (1.2 + (3.2 * num(b_43867))); (t80489 * num(get(h4_43861, NM(152), SITE(49894)))); }); double r4_43870 = ({ double t80490 = (0.1 + ((0.22 + (0.38 * num(b_43867))) * std::sqrt(t_43865))); (t80490 * (0.5 + (0.5 * num(get(h4_43861, NM(152), SITE(49895)))))); }); double y_43871 = Jmax((r4_43870 * 0.8), ((0.08 + (up6_43868 * t_43865)) - ((4.9 * t_43865) * t_43865))); Value p_43872 = ({ const Value t80491 = get(A3_43841, NM(1556), SITE(49896)); ({ const Value t80492[] = {({ Value t80494 = get(h4_43861, NM(103), SITE(49897)); add(t80494, Value(({ Value t80493 = get(h4_43861, NM(296), SITE(49898)); (num(t80493) * (go4_43864 + (t_43865 * (0.35 + (0.45 * num(a2_43866)))))); }))); }), G.Q4_4878}; invoke(t80491, NM(81), SITE(49899), t80492, uint32_t(2)); }); }); Value x_43873 = ({ Value t80495 = get(h4_43861, NM(7), SITE(49900)); add(t80495, Value(((num(get(h4_43861, NM(549), SITE(49901))) * out10_43869) * t_43865))); });
(void)({ const Value t80496 = C7_43842; ({ const Value t80497[] = {({ Value t80498 = get(p_43872, NM(7), SITE(49902)); add(t80498, Value((std::cos(num(get(p_43872, NM(60), SITE(49903)))) * num(x_43873)))); }), add(get(p_43872, NM(8), SITE(49904)), Value(y_43871)), ({ Value t80499 = get(p_43872, NM(493), SITE(49905)); add(t80499, Value((std::sin(num(get(p_43872, NM(60), SITE(49906)))) * num(x_43873)))); }), Value(r4_43870), col_43850, Value((({ double t80500 = (0.62 * num(get(h4_43861, NM(152), SITE(49907)))); (t80500 * Jpow((1.0 - (t_43865 / G.LIFE2_4882)), 1.3)); }) * Jmin(1.0, (t_43865 * 25.0))))}; invoke(t80496, NM(261), SITE(49908), t80497, uint32_t(6)); }); });
}
} }
}
}
return undefined;
}
// function 147573
Value w5309(const Call& c) { (void)c;   const Value p_43856 = c.fn->held_()[0]; const Value x_43855 = c.fn->held_()[1]; const Value e_43857 = c.fn->held_()[2]; const Value q2_43851 = c.fn->held_()[3]; const Value at19_43854 = c.fn->held_()[4]; const Value v_43853 = c.fn->held_()[5];  Value o2_43858 = c[0]; 
return Value(({ double t80503 = ({ Value t80501 = add(add(x_43855, Value(((num(e_43857) * num(get(get(q2_43851, NM(124), SITE(49909)), NM(4), SITE(49910)))) * 0.42))), o2_43858); (num(t80501) - num(get(p_43856, NM(7), SITE(49911)))); }); f927(p_43856, t80503, ({ Value t80502 = add(at19_43854, Value(((Jsign(num(v_43853)) * 0.28) * num(get(get(q2_43851, NM(124), SITE(49912)), NM(85), SITE(49913)))))); (num(t80502) - num(get(p_43856, NM(103), SITE(49914)))); }), undefined); }));
}
// at19 155553
Value f5385(Value v_44505) { Globals& G = *now_; 
return (truthy(v_44505) ? glue({TX(2860), ({ const Value t81965[] = {v_44505}; call(G.th_5120, undefined, t81965, uint32_t(1)); }), TX(2828)}) : TX(2));
}
// programme 161705
Value f5449(Value songs_44939, Value lines7_44940, Value rnd5_44941) { Globals& G = *now_; if (missing(rnd5_44941)) rnd5_44941 = get(global(NM(14), SITE(51476)), NM(1384), SITE(51477)); 

Value l_44943 = null;
{ double i_44958 = 0.0;
for (; ((i_44958 < 200.0) && !truthy(l_44943)); (i_44958 = (i_44958 + 1.0))) {
(void)(l_44943 = f5450(songs_44939, rnd5_44941));
} }
(void)({ Value t82688 = l_44943; if (t82688.none()) { t82688 = ({ const Value t82689[] = {songs_44939, rnd5_44941}; call(G.mix14_5377, undefined, t82689, uint32_t(2)); }); l_44943 = t82688; } t82688; });
if (!truthy(lengthOf(lines7_44940, SITE(51478)))) {
return l_44943;
}
Value blocks4_44944 = Value(array());
{ Box* n3_44959 = box(lengthOf(l_44943, SITE(51479)));
for (bool t82690 = false;; t82690 = true) { if (t82690) { n3_44959 = box(n3_44959->v);  } if (!less(n3_44959->v, Value(0.0), 1)) break;
{
Value g_44960 = ({ const Value t82691 = listed({Value(3.0), Value(4.0)}); ({ const Value t82692[] = {Value(function(w5454, "", 1, {Value(reinterpret_cast<uint64_t>(n3_44959), 0)}, 2))}; invoke(t82691, NM(70), SITE(51480), t82692, uint32_t(1)); }); }); Value k_44961 = (truthy(lengthOf(g_44960, SITE(51482))) ? element(g_44960, double(i32(({ Value t82693 = call(rnd5_44941, undefined, nullptr, uint32_t(0)); (num(t82693) * num(lengthOf(g_44960, SITE(51481)))); })) | i32(0.0))) : n3_44959->v);
(void)({ const Value t82694 = blocks4_44944; ({ const Value t82695[] = {({ const Value t82696 = l_44943; ({ const Value t82697[] = {Value(0.0), k_44961}; invoke(t82696, NM(526), SITE(51483), t82697, uint32_t(2)); }); })}; invoke(t82694, NM(2), SITE(51484), t82695, uint32_t(1)); }); });
(void)(n3_44959->v = Value((num(n3_44959->v) - num(k_44961))));
}
} }
double far8_44945 = Jmin(3.0, (num(lengthOf(lines7_44940, SITE(51485))) - 1.0)); Value said2_44946 = Value(array());
{ double i_44963 = 0.0;
for (; ({ double t82699 = i_44963; less(Value(t82699), lengthOf(blocks4_44944, SITE(51486)), 0); }); (i_44963 = (i_44963 + 1.0))) {
{
Value near15_44964 = ({ Arr* t82700 = array(2); spread(t82700, ({ const Value t82701 = said2_44946; ({ const Value t82702[] = {Value((-far8_44945))}; invoke(t82701, NM(74), SITE(51487), t82702, uint32_t(1)); }); })); spread(t82700, (({ double t82706 = (i_44963 + far8_44945); less(Value(t82706), lengthOf(blocks4_44944, SITE(51490)), 3); }) ? ({ const Value t82703 = said2_44946; ({ const Value t82704[] = {Value(0.0), Value((({ double t82705 = (i_44963 + far8_44945); (t82705 - num(lengthOf(blocks4_44944, SITE(51488)))); }) + 1.0))}; invoke(t82703, NM(74), SITE(51489), t82704, uint32_t(2)); }); }) : Value(array()))); Value{t82700}; }); Value f3_44966 = ({ const Value t82710 = ({ const Value t82708 = ({ const Value t82707[] = {lines7_44940, rnd5_44941}; call(G.mix14_5377, undefined, t82707, uint32_t(2)); }); ({ const Value t82709[] = {Value(function(w5457, "", 1, {Value(far8_44945), near15_44964}, 2))}; invoke(t82708, NM(70), SITE(51491), t82709, uint32_t(1)); }); }); ({ const Value t82711[] = {Value(function(w5458, "", 2, {said2_44946}, 2))}; invoke(t82710, NM(78), SITE(51492), t82711, uint32_t(1)); }); });
(void)({ const Value t82712 = said2_44946; ({ const Value t82713[] = {({ const Value t82715 = element(f3_44966, 0.0); !t82715.none() ? t82715 : element(lines7_44940, ({ double t82714 = i_44963; Jmod(t82714, num(lengthOf(lines7_44940, SITE(51493)))); })); })}; invoke(t82712, NM(2), SITE(51494), t82713, uint32_t(1)); }); });
}
} }
return ({ const Value t82716 = blocks4_44944; ({ const Value t82717[] = {Value(function(w5459, "", 2, {said2_44946}, 2))}; invoke(t82716, NM(206), SITE(51495), t82717, uint32_t(1)); }); });
}
// on14 170559
Value f5546(Value f3_45544, Box* canHave2_45469, Value place9_45534) { 
return ({ const Value t83758 = ({ const Value t83757[] = {place9_45534}; call(canHave2_45469->v, undefined, t83757, uint32_t(1)); }); ({ const Value t83759[] = {f3_45544}; invoke(t83758, NM(443), SITE(52466), t83759, uint32_t(1)); }); });
}
// function 170915
Value w5571(const Call& c) { (void)c;     Value f3_45622 = c[0]; 
return get(f3_45622, NM(743), SITE(52741));
}
// safety 170890
Value f5651(Value s2_45822, Value c2_45823, Value place9_45824, Box* needs2_45466, Box* par_45465, Value K2_45428, Box* sec7_45464, Box* GEAR2_45432) { 
Value l_45825 = ({ const Value t84578[] = {s2_45822, ({ Obj* t84579 = object(4); copyInto(t84579, c2_45823); t84579->put(NM(495), place9_45824); t84579->put(NM(1844), get(c2_45823, NM(1844), SITE(53286))); t84579->put(NM(2088), Value(array())); Value{t84579}; }), ({ const Value t84580[] = {place9_45824}; call(par_45465->v, undefined, t84580, uint32_t(1)); }), ({ const Value t84581 = K2_45428; ({ const Value t84582[] = {place9_45824}; invoke(t84581, NM(2022), SITE(53287), t84582, uint32_t(1)); }); })}; call(needs2_45466->v, undefined, t84578, uint32_t(4)); });
return (truthy(lengthOf(l_45825, SITE(53290))) ? glue({TX(3223), ({ const Value t84583[] = {({ const Value t84584[] = {place9_45824}; call(par_45465->v, undefined, t84584, uint32_t(1)); })}; call(sec7_45464->v, undefined, t84583, uint32_t(1)); }), TX(3224), ({ const Value t84587 = ({ const Value t84585 = l_45825; ({ const Value t84586[] = {Value(function(w5652, "", 1, {Value(reinterpret_cast<uint64_t>(GEAR2_45432), 0)}, 2))}; invoke(t84585, NM(16), SITE(53288), t84586, uint32_t(1)); }); }); ({ const Value t84588[] = {TX(2834)}; invoke(t84587, NM(17), SITE(53289), t84588, uint32_t(1)); }); }), TX(2883)}) : TX(2));
}
// function 172340
Value w5744(const Call& c) { (void)c;   const Value D11_45989 = c.fn->held_()[0]; const Value s2_46145 = c.fn->held_()[1];  Value v_46160 = c[0]; 
return ({ const Value t85308 = D11_45989; ({ const Value t85309[] = {s2_46145, v_46160}; invoke(t85308, NM(2257), SITE(54005), t85309, uint32_t(2)); }); });
}
// grid 172354
Value w5747(const Call& c) { Globals& G = *now_; (void)c;   const Value own9_46005 = c.fn->held_()[0]; const Value D11_45989 = c.fn->held_()[1];  Value s2_46163 = c[0]; 
Value e_46164 = get(s2_46163, NM(2239), SITE(54009)); Value c2_46165 = ({ const Value t85313[] = {s2_46163, get(e_46164, NM(2236), SITE(54010))}; call(own9_46005, undefined, t85313, uint32_t(2)); }); Value C7_46166 = ({ Value t85314 = G.CIRCLES_5682; element(t85314, get(e_46164, NM(104), SITE(54011))); });
return made(SHAPE(899), {TX(3332), ({ const Value t85315[] = {get(e_46164, NM(80), SITE(54012))}; call(G.courseIn_5697, undefined, t85315, uint32_t(1)); }), C7_46166, get(e_46164, NM(104), SITE(54013)), get(c2_46165, NM(495), SITE(54014)), ({ const Value t85316 = D11_45989; ({ const Value t85317[] = {c2_46165}; invoke(t85316, NM(2171), SITE(54015), t85317, uint32_t(1)); }); }), c2_46165, get(e_46164, NM(91), SITE(54016)), glue({get(e_46164, NM(576), SITE(54017)), TX(2834), get(C7_46166, NM(91), SITE(54018))}), get(C7_46166, NM(1139), SITE(54019)), get(e_46164, NM(1913), SITE(54020)), (truthy(get(e_46164, NM(1913), SITE(54023))) ? get(({ Value t85318 = G.MEET_5683; element(t85318, get(e_46164, NM(1913), SITE(54021))); }), NM(1291), SITE(54022)) : TX(2)), ({ const Value t85319 = get(e_46164, NM(2201), SITE(54024)); truthy(t85319) ? t85319 : null; }), ({ const Value t85320 = get(e_46164, NM(2232), SITE(54025)); ({ const Value t85321[] = {Value(function(w5748, "", 1, {D11_45989, s2_46163}, 2))}; invoke(t85320, NM(16), SITE(54026), t85321, uint32_t(1)); }); }), get(e_46164, NM(484), SITE(54027)), listed({made(SHAPE(845), {TX(2), listed({({ const Value t85322 = D11_45989; ({ const Value t85323[] = {TX(3333), listed({TX(3334)}), made(SHAPE(850), {TX(3335)})}; invoke(t85322, NM(1252), SITE(54028), t85323, uint32_t(3)); }); })})})})});
}
// function 173263
Value w5839(const Call& c) { (void)c;   const Value n3_46488 = c.fn->held_()[0];  Value x_46489 = c[0]; 
return Value(equal(get(x_46489, NM(1625), SITE(54924)), n3_46488));
}
// function 173345
Value w5846(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_46508 = c.fn->held_()[0];  Value id2_46516 = c[0]; 
return Value(({ Value t86472 = get(element(get(s2_46508, NM(2165), SITE(55009)), id2_46516), NM(143), SITE(55010)); less(t86472, ({ const Value t86471[] = {s2_46508}; call(G.stamp2_5819, undefined, t86471, uint32_t(1)); }), 2); }));
}
// go4 174576
Value f5894(Value id_46683, Value e_46679, Value s2_46678) { Globals& G = *now_; 
Value f3_46684 = ({ const Value t87089[] = {e_46679, id_46683}; call(G.fieldOf_5930, undefined, t87089, uint32_t(2)); }); Value p_46685 = ({ const Value t87090[] = {s2_46678, id_46683}; call(G.person5_5824, undefined, t87090, uint32_t(2)); });
return ({ const Value t87091[] = {s2_46678, id_46683, get(e_46679, NM(1450), SITE(55611)), made(SHAPE(952), {({ const Value t87092 = get(e_46679, NM(2289), SITE(55612)); !truthy(t87092) ? t87092 : Value(!truthy(get(e_46679, NM(211), SITE(55613)))); }), Value((truthy(f3_46684) ? ({ double t87103 = ({ double t87097 = ({ Value t87095 = ({ Value t87094 = get(({ Value t87093 = G.T5_5721; element(t87093, get(f3_46684, NM(495), SITE(55614))); }), NM(2021), SITE(55615)); element(t87094, get(e_46679, NM(1450), SITE(55616))); }); (num(t87095) * num(get(f3_46684, NM(152), SITE(55617)))); }); (t87097 * num(({ const Value t87096[] = {s2_46678, e_46679, get(f3_46684, NM(495), SITE(55618)), get(e_46679, NM(1450), SITE(55619))}; call(G.flatK_5811, undefined, t87096, uint32_t(4)); }))); }); (t87103 / ({ double t87102 = ({ Value t87100 = ({ Value t87099 = get(({ Value t87098 = G.T5_5721; element(t87098, get(p_46685, NM(495), SITE(55620))); }), NM(2021), SITE(55621)); element(t87099, get(e_46679, NM(1450), SITE(55622))); }); (num(t87100) * num(get(p_46685, NM(442), SITE(55623)))); }); (t87102 * num(({ const Value t87101[] = {s2_46678, e_46679, get(p_46685, NM(495), SITE(55624)), get(e_46679, NM(1450), SITE(55625))}; call(G.flatK_5811, undefined, t87101, uint32_t(4)); }))); })); }) : 1.0))})}; call(G.theirRun_8245, undefined, t87091, uint32_t(4)); });
}
// row9 175343
Value f5973(Value r4_46973, Value s2_46931) { Globals& G = *now_; 
return ({ const Value t88527[] = {get(get(r4_46973, NM(806), SITE(57102)), NM(91), SITE(57103)), listed({TX(3931), get(get(r4_46973, NM(806), SITE(57104)), NM(221), SITE(57105))}), made(SHAPE(982), {({ const Value t88528[] = {get(r4_46973, NM(806), SITE(57106)), s2_46931}; call(G.shortly_5953, undefined, t88528, uint32_t(2)); }), get(r4_46973, NM(2329), SITE(57107)), get(r4_46973, NM(442), SITE(57108))})}; call(G.go_5963, undefined, t88527, uint32_t(3)); });
}
Value w5973(const Call& c) { (void)c; const Value s2_46931 = c.fn->held_()[0]; return Value(f5973(c[0], s2_46931)); }
// hint 175373
Value w5991(const Call& c) { Globals& G = *now_; (void)c;     Value s2_46996 = c[0]; Value screen5_46997 = c[1]; Value arg_46998 = c[2]; 
if ((!equal(screen5_46997, TX(3931)) && (less(get(get(s2_46996, NM(2088), SITE(57144)), NM(1168), SITE(57145)), Value(2.0), 1) || less(get(s2_46996, NM(678), SITE(57146)), Value(1.0), 1)))) {
return TX(2);
}
Value e_46999 = get(s2_46996, NM(2239), SITE(57147));
if (truthy(e_46999)) {
return (equal(get(e_46999, NM(1912), SITE(57158)), TX(965)) ? (truthy(get(e_46999, NM(1894), SITE(57148))) ? TX(3977) : TX(3978)) : ((!equal(get(e_46999, NM(1912), SITE(57156)), TX(3636)) || !truthy(get(e_46999, NM(2289), SITE(57157)))) ? TX(2) : ((less(get(e_46999, NM(2325), SITE(57153)), Value(0.0), 1) && !truthy(lengthOf(({ const Value t88568[] = {({ const Value t88570 = ({ const Value t88569[] = {s2_46996}; call(G.carOf2_5916, undefined, t88569, uint32_t(1)); }); truthy(t88570) ? t88570 : made(SHAPE(983), {Value(array())}); }), get(e_46999, NM(1450), SITE(57154)), ({ const Value t88571[] = {e_46999}; call(G.groundOf_5806, undefined, t88571, uint32_t(1)); })}; call(G.lastRuns_5812, undefined, t88568, uint32_t(3)); }), SITE(57155)))) ? (truthy(get(e_46999, NM(211), SITE(57150))) ? TX(3979) : glue({TX(3980), ({ const Value t88566[] = {get(e_46999, NM(495), SITE(57149))}; call(G.marked_5732, undefined, t88566, uint32_t(1)); }), TX(2883)})) : (truthy(get(e_46999, NM(211), SITE(57152))) ? TX(2) : glue({TX(3981), ({ const Value t88567[] = {get(e_46999, NM(495), SITE(57151))}; call(G.marked_5732, undefined, t88567, uint32_t(1)); }), TX(3982)})))));
}
if (equal(screen5_46997, TX(3165))) {
return (truthy(({ const Value t88576 = get(s2_46996, NM(2269), SITE(57169)); truthy(t88576) ? t88576 : get(s2_46996, NM(2206), SITE(57170)); })) ? TX(2) : ((!truthy(lengthOf(get(s2_46996, NM(1508), SITE(57166)), SITE(57167))) && !truthy(get(s2_46996, NM(2087), SITE(57168)))) ? TX(3983) : (truthy(({ const Value t88575 = ({ const Value t88574 = get(get(s2_46996, NM(2088), SITE(57159)), NM(1168), SITE(57160)); truthy(t88574) ? t88574 : Value((!truthy(get(s2_46996, NM(2087), SITE(57161))) && !truthy(({ const Value t88572 = get(s2_46996, NM(1508), SITE(57162)); ({ const Value t88573[] = {Value(function(w5992, "", 1, {s2_46996}, 2))}; invoke(t88572, NM(73), SITE(57163), t88573, uint32_t(1)); }); })))); }); truthy(t88575) ? t88575 : Value(!truthy(get(element(get(f5958(s2_46996), NM(2386), SITE(57164)), 1.0), NM(2070), SITE(57165)))); })) ? TX(2) : f5988(s2_46996))));
}
if (equal(screen5_46997, TX(3944))) {
return (truthy(lengthOf(get(s2_46996, NM(1508), SITE(57171)), SITE(57172))) ? TX(2) : TX(3984));
}
if (equal(screen5_46997, TX(3931))) {
{
Value q2_47001 = f5859(s2_46996, arg_46998); Value c2_47002 = ({ const Value t88579 = get(s2_46996, NM(2087), SITE(57173)); truthy(t88579) ? t88579 : element(({ const Value t88577 = get(s2_46996, NM(1508), SITE(57174)); ({ const Value t88578[] = {Value(function(w5993, "", 1, {q2_47001}, 2))}; invoke(t88577, NM(70), SITE(57175), t88578, uint32_t(1)); }); }), 0.0); }); double late3_47003 = (truthy(({ const Value t88586 = c2_47002; !truthy(t88586) ? t88586 : get(q2_47001, NM(2327), SITE(57180)); })) ? ({ Value t88585 = ({ const Value t88580[] = {c2_47002}; call(G.expected_5813, undefined, t88580, uint32_t(1)); }); (num(t88585) - num(({ const Value t88581 = global(NM(14), SITE(57176)); ({ Arr* t88582 = array(1); spread(t88582, ({ const Value t88583 = get(q2_47001, NM(1508), SITE(57177)); ({ const Value t88584[] = {Value(function(w5994, "", 1, {}, 2))}; invoke(t88583, NM(16), SITE(57178), t88584, uint32_t(1)); }); })); const Value t88582r = invoke(t88581, NM(134), SITE(57179), t88582->a, uint32_t(t88582->n)); keep(t88582); t88582r; }); }))); }) : 0.0);
if ((late3_47003 > 0.4)) {
return glue({TX(3985), ((late3_47003 > 1.5) ? add(Value(Jround(late3_47003)), TX(3986)) : TX(3987)), TX(3988)});
}
return (truthy(({ const Value t88592 = ({ const Value t88591 = ({ const bool t88590 = !truthy(({ Value t88588; t88588 = ({ const Value t88589 = q2_47001; if (t88589.none()) goto L88587; get(t88589, NM(2289), SITE(57181)); }); L88587: t88588; })); t88590 ? Value(t88590) : get(q2_47001, NM(211), SITE(57182)); }); truthy(t88591) ? t88591 : Value(less(get(get(s2_46996, NM(2088), SITE(57183)), NM(1168), SITE(57184)), Value(2.0), 1)); }); truthy(t88592) ? t88592 : Value(less(get(s2_46996, NM(678), SITE(57185)), Value(1.0), 1)); })) ? TX(2) : TX(3989));
}
}
return TX(2);
}
// function 176476
Value w6043(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47239 = c[0]; 
return ({ const Value t89150[] = {p2_47239, listed({listed({Value(0.0), Value(0.1), Value(0.15), TX(1832), TX(4145)}), listed({Value(0.12), Value(0.09), Value(0.12), TX(1834), TX(2)}), listed({Value(0.23), Value(0.15), Value(0.11), TX(4146), TX(4147)}), listed({Value(0.4), Value(0.09), Value(0.17), TX(4148), TX(2)}), listed({Value(0.51), Value(0.1), Value(0.13), TX(1835), TX(4149)})})}; call(G.tins_2452, undefined, t89150, uint32_t(2)); });
}
// function 176499
Value w6052(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47181 = c.fn->held_()[0];  Value p2_47248 = c[0]; 
(void)({ const Value t89184[] = {p2_47248, listed({listed({Value(0.0), Value(0.15), Value(0.13), TX(4146), (truthy(get(s2_47181, NM(2400), SITE(57553))) ? TX(4161) : TX(4162))}), listed({Value(0.19), Value(0.11), Value(0.1), TX(4163), (truthy(get(s2_47181, NM(2400), SITE(57554))) ? TX(4162) : TX(4161))})})}; call(G.tins_2452, undefined, t89184, uint32_t(2)); });
return undefined;
}
// function 177069
Value w6099(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47405 = c[0]; 
return ({ const Value t89517 = p2_47405; ({ const Value t89518[] = {get(G.FIRES_2422, NM(2408), SITE(57798)), Value(0.42), Value(0.9), Value(0.045), TX(4219)}; invoke(t89517, NM(174), SITE(57799), t89518, uint32_t(5)); }); });
}
// function 177776
Value w6153(const Call& c) { (void)c;     Value p2_47635 = c[0]; 
(void)({ const Value t89972 = p2_47635; ({ const Value t89973[] = {TX(4294), TX(4178), TX(4295), Value(0.006)}; invoke(t89972, NM(550), SITE(58048), t89973, uint32_t(4)); }); });
return undefined;
}
// function 177875
Value w6169(const Call& c) { (void)c;   const Value p2_47673 = c.fn->held_()[0];  const Value t90123 = listOf(c[0]); Value n3_47674 = element(t90123, 0.0); Value z_47675 = element(t90123, 1.0); Value i_47676 = c[1]; 
double a2_47677 = (0.1 + (num(i_47676) * 0.2));
(void)({ const Value t90124 = p2_47673; ({ const Value t90125[] = {Value(a2_47677), Value(0.4), Value(function(w6170, "", 1, {}, 2)), Value(0.0), Value((num(z_47675) * 0.8))}; invoke(t90124, NM(664), SITE(58121), t90125, uint32_t(5)); }); });
(void)({ const Value t90126 = p2_47673; ({ const Value t90127[] = {Value((a2_47677 - 0.075)), Value(0.018), Value(0.15), Value(0.046), TX(4306), TX(4307), Value(0.005)}; invoke(t90126, NM(61), SITE(58122), t90127, uint32_t(7)); }); });
(void)({ const Value t90128 = p2_47673; ({ const Value t90129[] = {n3_47674, Value(a2_47677), Value(0.03), Value(0.034), TX(4308)}; invoke(t90128, NM(174), SITE(58123), t90129, uint32_t(5)); }); });
return undefined;
}
// function 178702
Value w6235(const Call& c) { (void)c;   const Value dim15_47868 = c.fn->held_()[0];  Value p2_47924 = c[0]; 
(void)({ const Value t90736 = p2_47924; ({ const Value t90737[] = {Value(0.0), Value(0.0), Value(0.36), Value(0.46), ({ const Value t90738[] = {TX(4421)}; call(dim15_47868, undefined, t90738, uint32_t(1)); }), Value(1.0), Value(0.015)}; invoke(t90736, NM(61), SITE(58468), t90737, uint32_t(7)); }); });
(void)({ const Value t90739 = p2_47924; ({ const Value t90740[] = {Value(0.07), Value(0.22), Value(0.22), Value(0.14), ({ const Value t90741[] = {listed({Value(84.0), Value(96.0), Value(104.0)})}; call(dim15_47868, undefined, t90741, uint32_t(1)); })}; invoke(t90739, NM(61), SITE(58469), t90740, uint32_t(5)); }); });
(void)({ const Value t90742 = p2_47924; ({ const Value t90743[] = {TX(548), Value(0.18), Value(0.1), Value(0.06), ({ const Value t90744[] = {TX(4422)}; call(dim15_47868, undefined, t90744, uint32_t(1)); })}; invoke(t90742, NM(174), SITE(58470), t90743, uint32_t(5)); }); });
return undefined;
}
// v10 180060
Value f6335(Value p_48183, Value s2_48184) { Globals& G = *now_; if (missing(s2_48184)) s2_48184 = Value(object()); 
(void)f2035(p_48183, Value(5.0), made(SHAPE(403), {Value(0.0), TX(395)}));
double a2_48185 = (-0.4175);
(void)({ const Value t91715 = p_48183; ({ const Value t91716[] = {Value((a2_48185 + 0.03)), Value(0.478), Value(0.74), Value(0.03), TX(4644), Value(0.0)}; invoke(t91715, NM(61), SITE(58966), t91716, uint32_t(6)); }); });
for (Walk t91717(listed({Value(1.0), Value(0.0)})); t91717.next();) { Value far8_48189 = t91717.now();
{ double q2_48190 = 0.0;
for (; (q2_48190 < 5.0); (q2_48190 = (q2_48190 + 1.0))) {
{
double x_48191 = ({ double t91719 = f6336(q2_48190, a2_48185); (t91719 + (truthy(far8_48189) ? 0.05 : 0.0)); }); double y_48192 = (truthy(far8_48189) ? 0.515 : 0.49); Value c2_48193 = (truthy(far8_48189) ? TX(4645) : TX(1864)); double h4_48194 = 0.115;
(void)({ const Value t91720 = p_48183; ({ const Value t91721[] = {glue({TX(89), Value((x_48191 - 0.02)), TX(67), Value(y_48192), TX(393), Value((x_48191 - 0.02)), TX(67), Value((y_48192 + (h4_48194 * 0.6))), TX(67), Value((x_48191 - 0.036)), TX(67), Value((y_48192 + h4_48194)), TX(2089), Value((x_48191 + 0.036)), TX(393), Value((x_48191 + 0.02)), TX(67), Value((y_48192 + (h4_48194 * 0.6))), TX(67), Value((x_48191 + 0.02)), TX(67), Value(y_48192), TX(4006)}), ({ const Value t91722 = p_48183; ({ const Value t91723[] = {Value((x_48191 - 0.036)), Value(0.0), Value((x_48191 + 0.036)), Value(0.0), listed({Value(0.0), TX(1861)}), listed({Value(0.45), c2_48193}), listed({Value(1.0), TX(1882)})}; invoke(t91722, NM(127), SITE(58967), t91723, uint32_t(7)); }); }), G.INK14_6190, Value(0.005)}; invoke(t91720, NM(550), SITE(58968), t91721, uint32_t(4)); }); });
(void)({ const Value t91724 = p_48183; ({ const Value t91725[] = {Value(x_48191), Value((y_48192 + h4_48194)), Value(0.036), Value(0.009), TX(1894), G.INK14_6190, Value(0.004)}; invoke(t91724, NM(549), SITE(58969), t91725, uint32_t(7)); }); });
if ((!truthy(far8_48189) && ((q2_48190 == 1.0) || (q2_48190 == 3.0)))) {
{
(void)({ const Value t91726 = p_48183; ({ const Value t91727[] = {glue({TX(89), Value((x_48191 - 0.031)), TX(67), Value((y_48192 + h4_48194)), TX(393), Value((x_48191 - 0.02)), TX(67), Value(((y_48192 + h4_48194) + 0.02)), TX(67), Value((x_48191 - 0.006)), TX(67), Value(((y_48192 + h4_48194) + 0.012)), TX(393), Value((x_48191 + 0.008)), TX(67), Value(((y_48192 + h4_48194) + 0.026)), TX(67), Value((x_48191 + 0.031)), TX(67), Value((y_48192 + h4_48194)), TX(393), Value(x_48191), TX(67), Value(((y_48192 + h4_48194) - 0.012)), TX(67), Value((x_48191 - 0.031)), TX(67), Value((y_48192 + h4_48194)), TX(4006)}), TX(4646), Value(0.0)}; invoke(t91726, NM(550), SITE(58970), t91727, uint32_t(3)); }); });
(void)({ const Value t91728 = p_48183; ({ const Value t91729[] = {Value((x_48191 + 0.01)), Value(((y_48192 + h4_48194) + 0.008)), Value(0.005), TX(4647), Value(0.0)}; invoke(t91728, NM(171), SITE(58971), t91729, uint32_t(5)); }); });
if ((q2_48190 == 3.0)) {
{
(void)({ const Value t91730 = p_48183; ({ const Value t91731[] = {glue({TX(89), Value(x_48191), TX(67), Value(((y_48192 + h4_48194) + 0.012)), TX(393), Value((x_48191 - 0.006)), TX(67), Value(((y_48192 + h4_48194) + 0.05)), TX(67), Value((x_48191 - 0.024)), TX(67), Value(((y_48192 + h4_48194) + 0.062)), TX(89), Value(x_48191), TX(67), Value(((y_48192 + h4_48194) + 0.012)), TX(393), Value((x_48191 + 0.004)), TX(67), Value(((y_48192 + h4_48194) + 0.04)), TX(67), Value((x_48191 + 0.02)), TX(67), Value(((y_48192 + h4_48194) + 0.046))}), Value(0.0), TX(4648), Value(0.005)}; invoke(t91730, NM(550), SITE(58972), t91731, uint32_t(4)); }); });
}
}
(void)({ const Value t91732 = p_48183; ({ const Value t91733[] = {glue({TX(89), Value((x_48191 - 0.024)), TX(67), Value(((y_48192 + h4_48194) - 0.02)), TX(4649)}), Value(0.0), TX(4646), Value(0.006)}; invoke(t91732, NM(550), SITE(58973), t91733, uint32_t(4)); }); });
}
}
}
} }
}
(void)({ const Value t91734 = p_48183; ({ const Value t91735[] = {Value((a2_48185 + 0.03)), Value(0.262), Value(0.74), Value(0.008), TX(1879), Value(0.0)}; invoke(t91734, NM(61), SITE(58974), t91735, uint32_t(6)); }); });
Value R6_48187 = ({ const Value t91736[] = {Value(5.0)}; call(G.rng6_6193, undefined, t91736, uint32_t(1)); });
{ double n3_48195 = 0.0;
for (; (n3_48195 < 16.0); (n3_48195 = (n3_48195 + 1.0))) {
{
double x_48196 = ((a2_48185 + 0.06) + (num(call(R6_48187, undefined, nullptr, uint32_t(0))) * 0.66)); double y_48197 = (0.274 + (num(call(R6_48187, undefined, nullptr, uint32_t(0))) * 0.03));
(void)({ const Value t91738 = p_48183; ({ const Value t91739[] = {listed({listed({Value(x_48196), Value(y_48197)}), listed({Value(((x_48196 + 0.02) + (num(call(R6_48187, undefined, nullptr, uint32_t(0))) * 0.03))), Value((y_48197 + ((num(call(R6_48187, undefined, nullptr, uint32_t(0))) - 0.5) * 0.016)))})}), TX(1915), Value(0.0025)}; invoke(t91738, NM(117), SITE(58975), t91739, uint32_t(3)); }); });
}
} }
for (Walk t91740(listed({listed({Value(0.0), Value((a2_48185 + 0.06)), Value(0.215)}), listed({Value(1.0), Value((a2_48185 + 0.06)), Value(0.135)}), listed({Value(2.0), Value((a2_48185 + 0.15)), Value(0.215)}), listed({Value(3.0), Value((a2_48185 + 0.15)), Value(0.135)})})); t91740.next();) { const Value t91741 = listOf(t91740.now()); Value n3_48198 = element(t91741, 0.0); Value x_48199 = element(t91741, 1.0); Value y_48200 = element(t91741, 2.0);
(void)({ const Value t91742 = p_48183; ({ const Value t91743[] = {x_48199, y_48200, Value(function(w6337, "", 1, {n3_48198}, 2))}; invoke(t91742, NM(664), SITE(58976), t91743, uint32_t(3)); }); });
}
(void)({ const Value t91744 = p_48183; ({ const Value t91745[] = {Value((a2_48185 + 0.27)), Value(0.15), Value(0.2), Value(0.075), TX(1868), Value(0.0), Value(0.008)}; invoke(t91744, NM(61), SITE(58977), t91745, uint32_t(7)); }); });
(void)({ const Value t91746 = p_48183; ({ const Value t91747[] = {Value((a2_48185 + 0.27)), Value(0.15), Value(0.2), Value(0.02), TX(4365), Value(0.0)}; invoke(t91746, NM(61), SITE(58978), t91747, uint32_t(6)); }); });
(void)({ const Value t91748 = p_48183; ({ const Value t91749[] = {glue({TX(89), Value((a2_48185 + 0.31)), TX(4650), Value((a2_48185 + 0.42)), TX(4651)}), Value(0.0), TX(1868), Value(0.007)}; invoke(t91748, NM(550), SITE(58979), t91749, uint32_t(4)); }); });
if ((({ Value t91750 = get(p_48183, NM(152), SITE(58980)); (num(t91750) * num(get(G.Pen2_2405, NM(493), SITE(58981)))); }) > 190.0)) {
(void)({ const Value t91751 = p_48183; ({ const Value t91752[] = {TX(4652), Value((a2_48185 + 0.37)), Value(0.172), Value(0.034), TX(1871), TX(11), Value(600.0)}; invoke(t91751, NM(174), SITE(58982), t91752, uint32_t(7)); }); });
}
return undefined;
}
Value w6335(const Call& c) { (void)c;  return Value(f6335(c[0], c[1])); }
// shedBlown 180661
Value w6372(const Call& c) { Globals& G = *now_; (void)c;     const Value t92046 = c[0]; needObject(t92046); Value P15_48290 = get(t92046, NM(876), SITE(59106)); 
Value X_48291 = add(get(P15_48290, NM(186), SITE(59107)), Value(0.05)); Value r4_48292 = ({ const Value t92047[] = {TX(3050), add(X_48291, Value(1.15))}; construct(G.Way2_6032, t92047, uint32_t(2)); }); Value y_48293 = ({ const Value t92048[] = {TX(3153), Value((num(X_48291) - 2.3))}; construct(G.Way2_6032, t92048, uint32_t(2)); });
(void)({ const Value t92059 = ({ const Value t92057 = ({ const Value t92055 = ({ const Value t92053 = ({ const Value t92051 = ({ const Value t92049 = r4_48292; ({ const Value t92050[] = {Value((-1.0))}; invoke(t92049, NM(169), SITE(59108), t92050, uint32_t(1)); }); }); ({ const Value t92052[] = {TX(1209), Value(3.0)}; invoke(t92051, NM(1131), SITE(59109), t92052, uint32_t(2)); }); }); ({ const Value t92054[] = {TX(4242), Value(1.3), made(SHAPE(1039), {made(SHAPE(1040), {Value(0.88), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.1)), Value(0.0)})})})})}; invoke(t92053, NM(1131), SITE(59110), t92054, uint32_t(3)); }); }); ({ const Value t92056[] = {TX(1375), Value(9.0)}; invoke(t92055, NM(1131), SITE(59111), t92056, uint32_t(2)); }); }); ({ const Value t92058[] = {TX(1237), Value(40.0)}; invoke(t92057, NM(1131), SITE(59112), t92058, uint32_t(2)); }); }); invoke(t92059, NM(101), SITE(59113), nullptr, uint32_t(0)); });
(void)({ const Value t92070 = ({ const Value t92068 = ({ const Value t92066 = ({ const Value t92064 = ({ const Value t92062 = ({ const Value t92060 = y_48293; ({ const Value t92061[] = {Value((num(X_48291) - 1.2)), Value(0.9)}; invoke(t92060, NM(1127), SITE(59114), t92061, uint32_t(2)); }); }); ({ const Value t92063[] = {Value(1.0)}; invoke(t92062, NM(169), SITE(59115), t92063, uint32_t(1)); }); }); ({ const Value t92065[] = {TX(500), Value(4.0)}; invoke(t92064, NM(1131), SITE(59116), t92065, uint32_t(2)); }); }); ({ const Value t92067[] = {TX(1234), Value(1.4)}; invoke(t92066, NM(1131), SITE(59117), t92067, uint32_t(2)); }); }); ({ const Value t92069[] = {TX(4668), Value(40.0)}; invoke(t92068, NM(1131), SITE(59118), t92069, uint32_t(2)); }); }); invoke(t92070, NM(101), SITE(59119), nullptr, uint32_t(0)); });
return made(SHAPE(1041), {Value(15.6), listed({Value(7.2), Value(12.2)}), Value(function(w6373, "view", 1, {X_48291}, 2)), listed({listed({Value(0.3), TX(3050), TX(4674)}), listed({Value(7.7), TX(3050), TX(4671)})}), listed({listed({Value(3.02), TX(1077), Value(5.0)}), listed({Value(10.9), TX(1440)})}), Value(function(w6374, "at", 1, {r4_48292, y_48293, X_48291}, 0))});
}
// view 180713
Value w6383(const Call& c) { Globals& G = *now_; (void)c;   const double t1_48308 = num(c.fn->held_()[0]); const Value P15_48306 = c.fn->held_()[1];  Value t_48320 = c[0]; 
return (less(t_48320, Value(t1_48308), 0) ? listed({({ const Value t92140[] = {Value((num(get(P15_48306, NM(186), SITE(59158))) - 1.4)), Value((num(get(P15_48306, NM(186), SITE(59159))) - 0.3)), ({ const Value t92141[] = {t_48320, Value(2.0), Value(t1_48308)}; call(G.S37_6191, undefined, t92141, uint32_t(3)); })}; call(G.mix24_6186, undefined, t92140, uint32_t(3)); }), Value(1.15), Value(1.42)}) : listed({Value((num(get(P15_48306, NM(186), SITE(59160))) - 0.2)), Value(1.15), Value(1.35)}));
}
// sink 180846
Value f6408(Value t_48414, double dead2_48409) { Globals& G = *now_; 
return ({ const Value t92279[] = {Value((-0.05)), Value(G.CHIN_6212), Value(Jpow(num(({ const Value t92280[] = {Value((((num(t_48414) - dead2_48409) + 0.2) / 1.1))}; call(G.clamp49_6187, undefined, t92280, uint32_t(1)); })), 2.0))}; call(G.mix24_6186, undefined, t92279, uint32_t(3)); });
}
// function 180900
Value w6425(const Call& c) { (void)c;     Value p2_48463 = c[0]; 
for (Walk t92348(listed({Value((-0.7)), Value(0.0), Value(0.7)})); t92348.next();) { Value a2_48464 = t92348.now();
(void)({ const Value t92349 = p2_48463; ({ const Value t92350[] = {listed({listed({Value((std::sin(num(a2_48464)) * 0.1)), Value((std::cos(num(a2_48464)) * 0.1))}), listed({Value((std::sin(num(a2_48464)) * 0.19)), Value((std::cos(num(a2_48464)) * 0.19))})}), TX(1877), Value(0.016)}; invoke(t92349, NM(117), SITE(59322), t92350, uint32_t(3)); }); });
}
return undefined;
}
// function 181008
Value w6467(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_48576 = c.fn->held_()[0]; const Value t_48585 = c.fn->held_()[1];  Value p_48595 = c[0]; 
return ({ const Value t92555[] = {p_48595, Value((num(get(P15_48576, NM(12), SITE(59481))) - 0.3)), add(get(P15_48576, NM(595), SITE(59482)), Value(0.3)), t_48585}; call(G.ridge2_2487, undefined, t92555, uint32_t(4)); });
}
// function 181008
Value w6468(const Call& c) { (void)c;   const bool second4_48587 = truthy(c.fn->held_()[0]); const Value lx2_48591 = c.fn->held_()[1]; const Value t_48585 = c.fn->held_()[2]; const Value up6_48589 = c.fn->held_()[3]; const bool off3_48590 = truthy(c.fn->held_()[4]); const Value P15_48576 = c.fn->held_()[5];  Value p_48596 = c[0]; 
if (second4_48587) {
{
(void)({ const Value t92556 = p_48596; ({ const Value t92557[] = {lx2_48591, Value(0.0), Value(function(w6469, "", 1, {t_48585, up6_48589, Value(off3_48590)}, 2))}; invoke(t92556, NM(664), SITE(59483), t92557, uint32_t(3)); }); });
(void)({ const Value t92558 = p_48596; ({ const Value t92559[] = {Value((num(get(P15_48576, NM(186), SITE(59484))) - 1.55)), Value(0.0), Value(function(w6472, "", 1, {}, 2))}; invoke(t92558, NM(664), SITE(59485), t92559, uint32_t(3)); }); });
(void)({ const Value t92560 = p_48596; ({ const Value t92561[] = {Value((num(get(P15_48576, NM(186), SITE(59486))) - 2.35)), Value(0.0), Value(function(w6473, "", 1, {}, 2))}; invoke(t92560, NM(664), SITE(59487), t92561, uint32_t(3)); }); });
}
}
return undefined;
}
// function 181517
Value w6580(const Call& c) { Globals& G = *now_; (void)c;   const double arm3_49017 = num(c.fn->held_()[0]); const double L5_49018 = num(c.fn->held_()[1]); const double pump_49012 = num(c.fn->held_()[2]); const Value i_49021 = c.fn->held_()[3]; const Value y_49010 = c.fn->held_()[4]; const Value s2_49022 = c.fn->held_()[5]; const Value G22_49009 = c.fn->held_()[6];  Value p2_49023 = c[0]; 
Value e_49024 = ({ const Value t93357[] = {p2_49023, made(SHAPE(1131), {Value(arm3_49017), Value(L5_49018), Value(pump_49012)})}; call(G.hoist_2431, undefined, t93357, uint32_t(2)); });
if (!equal(i_49021, ({ 0.0; undefined; }))) {
{
(void)({ const Value t93358[] = {p2_49023, e_49024, listed({element(e_49024, 0.0), add(add(y_49010, ({ const Value t93359 = get(s2_49022, NM(542), SITE(59976)); !t93359.none() ? t93359 : get(G22_49009, NM(542), SITE(59977)); })), Value(0.12))})}; call(G.chain2_2432, undefined, t93358, uint32_t(3)); });
const Value t93361 = listOf(({ const Value t93360[] = {i_49021}; call(G.engineSize_2425, undefined, t93360, uint32_t(1)); })); Value W9_49025 = element(t93361, 0.0);
(void)({ const Value t93362[] = {p2_49023, listed({element(e_49024, 0.0), add(add(y_49010, ({ const Value t93363 = get(s2_49022, NM(542), SITE(59978)); !t93363.none() ? t93363 : get(G22_49009, NM(542), SITE(59979)); })), Value(0.12))}), listed({Value(({ Value t93364 = element(e_49024, 0.0); (num(t93364) - (num(W9_49025) * 0.28)); })), Value((num(add(y_49010, ({ const Value t93365 = get(s2_49022, NM(542), SITE(59980)); !t93365.none() ? t93365 : get(G22_49009, NM(542), SITE(59981)); }))) - 0.02))})}; call(G.chain2_2432, undefined, t93362, uint32_t(3)); });
(void)({ const Value t93366[] = {p2_49023, listed({element(e_49024, 0.0), add(add(y_49010, ({ const Value t93367 = get(s2_49022, NM(542), SITE(59982)); !t93367.none() ? t93367 : get(G22_49009, NM(542), SITE(59983)); })), Value(0.12))}), listed({({ Value t93368 = element(e_49024, 0.0); add(t93368, Value((num(W9_49025) * 0.28))); }), Value((num(add(y_49010, ({ const Value t93369 = get(s2_49022, NM(542), SITE(59984)); !t93369.none() ? t93369 : get(G22_49009, NM(542), SITE(59985)); }))) - 0.02))})}; call(G.chain2_2432, undefined, t93366, uint32_t(3)); });
}
}
return undefined;
}
// swap3 181705
Value f6624(Value c2_49176) { Globals& G = *now_; 
const Value t93615 = c2_49176; needObject(t93615); Value G22_49177 = get(t93615, NM(703), SITE(60130)); Value i1_49178 = ({ const Value t93616 = get(c2_49176, NM(2418), SITE(60131)); !t93616.none() ? t93616 : get(G22_49177, NM(495), SITE(60132)); }); Value i2_49179 = ({ const Value t93617 = get(c2_49176, NM(2419), SITE(60133)); !t93617.none() ? t93617 : get(G22_49177, NM(495), SITE(60134)); }); Value H1_49180 = element(({ const Value t93618[] = {i1_49178}; call(G.engineSize_2425, undefined, t93618, uint32_t(1)); }), 1.0); double y02_49181 = (equal(get(G22_49177, NM(83), SITE(60135)), TX(766)) ? 0.7 : 0.24); Value clear2_49182 = add(get(G22_49177, NM(2405), SITE(60136)), Value(0.12)); Value d_49183 = ({ const Value t93619[] = {G22_49177}; call(G.side7_6256, undefined, t93619, uint32_t(1)); }); Value H22_49184 = element(({ const Value t93620[] = {i2_49179}; call(G.engineSize_2425, undefined, t93620, uint32_t(1)); }), 1.0); Value far8_49185 = (less(d_49183, Value(0.0), 1) ? get(G22_49177, NM(166), SITE(60137)) : get(G22_49177, NM(394), SITE(60138)));
if (truthy(({ const Value t93621 = get(G22_49177, NM(1933), SITE(60139)); !truthy(t93621) ? t93621 : Value(!equal(get(G22_49177, NM(83), SITE(60140)), TX(766))); }))) {
return f6629(c2_49176, i1_49178, i2_49179);
}
Value near15_49186 = listed({({ Value t93622 = get(G22_49177, NM(2133), SITE(60141)); add(t93622, Value((num(d_49183) * 0.6))); }), Value(1.25), Value(1.4)}); Value all6_49187 = listed({get(G22_49177, NM(186), SITE(60142)), Value(1.2), Value(1.08)});
return made(SHAPE(1025), {TX(3018), listed({Value(3.75), Value(8.7)}), Value(function(w6625, "view", 1, {near15_49186, all6_49187}, 2)), Value(13.0), listed({Value(5.6), Value(13.0)}), Value(1.0), listed({listed({Value(0.8), get(c2_49176, NM(425), SITE(60143)), TX(3018)}), listed({Value(8.7), get(c2_49176, NM(425), SITE(60144)), TX(3025)}), listed({Value(11.3), get(c2_49176, NM(425), SITE(60145)), TX(4392)})}), ({ Arr* t93623 = array(8); t93623->push(listed({Value(0.34), TX(4814), Value((-4.0))})); spread(t93623, ({ const Value t93624[] = {({ const Value t93625[] = {Value(0.2), Value(2.1)}; call(G.strokes2_6028, undefined, t93625, uint32_t(2)); }), TX(650)}; call(G.cue_6031, undefined, t93624, uint32_t(2)); })); t93623->push(listed({Value(2.36), TX(4247), Value(0.0), Value(0.5), Value(3.74)})); t93623->push(listed({Value(3.75), TX(4247), Value(0.0), Value(0.5), Value(5.24)})); spread(t93623, ({ const Value t93626[] = {({ const Value t93627[] = {Value(5.4), Value(7.0)}; call(G.strokes2_6028, undefined, t93627, uint32_t(2)); }), TX(650)}; call(G.cue_6031, undefined, t93626, uint32_t(2)); })); t93623->push(listed({Value(7.0), TX(4814), Value((-7.0))})); t93623->push(listed({Value(7.46), TX(4247), Value(0.0), Value(0.5), Value(8.7)})); t93623->push(listed({Value(11.4), TX(1236)})); Value{t93623}; }), listed({Value(9.7), Value(10.6)}), Value(function(w6627, "at", 1, {Value(y02_49181), clear2_49182, c2_49176, G22_49177, H1_49180, H22_49184, d_49183, far8_49185, i1_49178, i2_49179}, 0))});
}
Value w6624(const Call& c) { (void)c;  return Value(f6624(c[0])); }
// function 196459
Value w6887(const Call& c) { Globals& G = *now_; (void)c;   const Value d_50211 = c.fn->held_()[0];  Value e_50213 = c[0]; 
return Value((truthy(get(G.focusOn_7120, NM(80), SITE(62724))) ? ({ Value t96446 = get(e_50213, NM(80), SITE(62719)); equal(t96446, get(G.focusOn_7120, NM(80), SITE(62720))); }) : (!equal(d_50211, TX(5210)) && equal(({ const Value t96447 = global(NM(2603), SITE(62721)); ({ const Value t96448[] = {({ Obj* t96449 = object(1); copyInto(t96449, get(e_50213, NM(105), SITE(62722))); Value{t96449}; })}; invoke(t96447, NM(2604), SITE(62723), t96448, uint32_t(1)); }); }), d_50211))));
}
// clock7 196864
Value f6896(Value t_50245) { Globals& G = *now_; 
Value time_50246 = ({ const Value t96588 = ({ const Value t96587 = get(get(G.S43_6759, NM(617), SITE(62867)), NM(2089), SITE(62868)); !t96587.none() ? t96587 : get(t_50245, NM(2613), SITE(62869)); }); ({ const Value t96589[] = {Value((truthy(get(get(G.S43_6759, NM(617), SITE(62870)), NM(2089), SITE(62871))) ? 3.0 : 2.0))}; invoke(t96588, NM(437), SITE(62872), t96589, uint32_t(1)); }); }); Value r4_50247 = call(G.rivalData_6792, undefined, nullptr, uint32_t(0)); Value R6_50248 = get(G.HUD_71, NM(617), SITE(62873)); Value up__50249 = call(G.band_82, undefined, nullptr, uint32_t(0));
Value s2_50250 = TX(2);
(void)({ const Value t96590[] = {r4_50247}; call(G.beside7_7160, undefined, t96590, uint32_t(1)); });
if (truthy(({ const Value t96594 = ({ const Value t96592 = ({ const Value t96591 = r4_50247; !truthy(t96591) ? t96591 : Value(less(get(t_50245, NM(1912), SITE(62874)), Value(2.0), 3)); }); !truthy(t96592) ? t96592 : Value(less(get(t_50245, NM(1911), SITE(62875)), Value(1.0), 1)); }); !truthy(t96594) ? t96594 : Value(!truthy(({ const Value t96593 = get(r4_50247, NM(1015), SITE(62876)); !truthy(t96593) ? t96593 : Value(less(lengthOf(get(r4_50247, NM(1911), SITE(62877)), SITE(62878)), Value(2.0), 0)); }))); }))) {
{
Value g_50251 = get(r4_50247, NM(1911), SITE(62879)); Value FIN_50252 = get(get(get(G.S43_6759, NM(1137), SITE(62880)), NM(1556), SITE(62881)), NM(1852), SITE(62882)); double p_50253 = Jmin(num(get(t_50245, NM(1911), SITE(62883))), num(FIN_50252));
if ((looseEqual(get(get(G.S43_6759, NM(617), SITE(62884)), NM(359), SITE(62885)), null) || less(get(t_50245, NM(1911), SITE(62886)), FIN_50252, 0))) {
{
double k_50255 = 1.0;
while ((({ double t96595 = k_50255; (t96595 < (num(lengthOf(g_50251, SITE(62887))) - 1.0)); }) && less(element(g_50251, k_50255), Value(p_50253), 0))) {
(k_50255 = (k_50255 + 1.0));
}
(void)({ Value t96603 = get(G.S43_6759, NM(617), SITE(62890)); ({ const double t96602 = ({ double t96601 = ({ Value t96597 = get(t_50245, NM(97), SITE(62888)); (num(t96597) - num(({ const Value t96596 = get(r4_50247, NM(1069), SITE(62889)); truthy(t96596) ? t96596 : Value(0.0); }))); }); (t96601 - (({ double t96600 = (k_50255 - 1.0); (t96600 + ({ double t96599 = (p_50253 - num(element(g_50251, (k_50255 - 1.0)))); (t96599 / Jmax(0.01, ({ Value t96598 = element(g_50251, k_50255); (num(t96598) - num(element(g_50251, (k_50255 - 1.0)))); }))); })); }) / 10.0)); }); set(t96603, NM(359), Value(t96602), SITE(62891)); t96602; }); });
}
}
Value d_50254 = get(get(G.S43_6759, NM(617), SITE(62892)), NM(359), SITE(62893));
(void)(s2_50250 = glue({(truthy(({ const Value t96606 = get(r4_50247, NM(1015), SITE(62895)); !truthy(t96606) ? t96606 : Value(less(d_50254, Value((-9.99)), 0)); })) ? TX(5244) : glue({({ const Value t96604 = Value(std::fabs(num(d_50254))); ({ const Value t96605[] = {Value(2.0)}; invoke(t96604, NM(437), SITE(62894), t96605, uint32_t(1)); }); }), TX(5245), (less(d_50254, Value(0.0), 0) ? TX(5246) : TX(2906))})), TX(67), (equal(get(r4_50247, NM(91), SITE(62899)), TX(5054)) ? TX(5247) : (truthy(({ const Value t96607 = get(G.S43_6759, NM(680), SITE(62897)); truthy(t96607) ? t96607 : get(r4_50247, NM(1015), SITE(62898)); })) ? get(r4_50247, NM(91), SITE(62896)) : TX(5075)))}));
}
}
(void)({ Value t96609 = G.ck_7158; ({ const Value t96608 = (equal(get(t_50245, NM(1912), SITE(62900)), Value(1.0)) ? TX(5248) : (truthy(up__50249) ? TX(2) : time_50246)); set(t96609, NM(109), t96608, SITE(62901)); t96608; }); });
(void)({ Value t96611 = G.cs_7159; ({ const Value t96610 = (truthy(up__50249) ? TX(2) : s2_50250); set(t96611, NM(109), t96610, SITE(62902)); t96610; }); });
(void)({ const Value t96612 = get(G.cs_7159, NM(18), SITE(62903)); ({ const Value t96613[] = {TX(272), Value((!equal(s2_50250, TX(2)) && less(get(get(G.S43_6759, NM(617), SITE(62904)), NM(359), SITE(62905)), Value(0.0), 3)))}; invoke(t96612, NM(19), SITE(62906), t96613, uint32_t(2)); }); });
(void)({ const Value t96614 = time_50246; set(R6_50248, NM(502), t96614, SITE(62907)); t96614; });
(void)({ const Value t96617 = (truthy(s2_50250) ? ({ const Value t96615 = Value(std::fabs(num(get(get(G.S43_6759, NM(617), SITE(62908)), NM(359), SITE(62909))))); ({ const Value t96616[] = {Value(2.0)}; invoke(t96615, NM(437), SITE(62910), t96616, uint32_t(1)); }); }) : TX(2)); set(R6_50248, NM(359), t96617, SITE(62911)); t96617; });
(void)({ const bool t96618 = (!equal(s2_50250, TX(2)) && less(get(get(G.S43_6759, NM(617), SITE(62912)), NM(359), SITE(62913)), Value(0.0), 3)); set(R6_50248, NM(1499), Value(t96618), SITE(62914)); t96618; });
return undefined;
}
// frame4 197354
Value f6903(Value now4_50325) { Globals& G = *now_; 
(void)({ const Value t97209[] = {G.frame4_8492}; call(global(NM(2635), SITE(63609)), undefined, t97209, uint32_t(1)); });
if ((((num(now4_50325) - num(G.drawnAt_7184)) < 11.5) && less(now4_50325, G.drawnAt_7184, 3))) {
return undefined;
}
(void)(G.drawnAt_7184 = now4_50325);
if (truthy(({ const Value t97211 = G.sheet9_6983; !truthy(t97211) ? t97211 : Value(({ Value t97210 = G.laid2_6984; !equal(t97210, call(G.flatWay_6998, undefined, nullptr, uint32_t(0))); })); }))) {
(void)f6857(G.sheet9_6983, Value(true));
}
(void)({ const Value t97212 = G.report_247; ({ const Value t97213[] = {now4_50325}; invoke(t97212, NM(1139), SITE(63610), t97213, uint32_t(1)); }); });
{ Finally fin_97214([&] {
(void)({ const Value t97215 = G.report_247; invoke(t97215, NM(1150), SITE(63611), nullptr, uint32_t(0)); });
});
{
(void)f6904(now4_50325);
(void)f6886(now4_50325);
}
}
return undefined;
}
Value w6903(const Call& c) { (void)c;  return Value(f6903(c[0])); }
// getElementById 11
Value w6926(const Call& c) { (void)c;      
return null;
}
// function 744
Value w7025(const Call& c) { (void)c;     Value g_50615 = c[0]; 
return element(g_50615, 1.0);
}
// function 832
Value w7042(const Call& c) { Globals& G = *now_; (void)c;   const Value x_50657 = c.fn->held_()[0]; Box* X_50670 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value y_50661 = c.fn->held_()[2]; const Value fz_50668 = c.fn->held_()[3]; const Value grey2_50669 = c.fn->held_()[4]; const Value W9_50672 = c.fn->held_()[5]; const double gap3_50674 = num(c.fn->held_()[6]);  Value q2_50685 = c[0]; Value i_50686 = c[1]; 
(void)({ const Value t98412[] = {x_50657, ({ const Value t98413 = get(q2_50685, NM(664), SITE(64802)); truthy(t98413) ? t98413 : q2_50685; }), X_50670->v, y_50661, fz_50668, grey2_50669}; call(G.figure_105, undefined, t98412, uint32_t(6)); });
(void)(X_50670->v = ({ Value t98414 = X_50670->v; add(t98414, add(element(W9_50672, i_50686), Value(gap3_50674))); }));
return undefined;
}
// few 994
Value w7076(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_50800 = c[0]; 
const Value t98666 = get(self, NM(103), SITE(64985)); needObject(t98666); Value w_50801 = get(t98666, NM(4), SITE(64986)); Value h4_50802 = get(t98666, NM(140), SITE(64987)); Value car3_50803 = get(self, NM(1137), SITE(64988)); Value G22_50804 = ({ const Value t98667[] = {w_50801, h4_50802, get(G.HUD_71, NM(136), SITE(64989))}; call(G.group_96, undefined, t98667, uint32_t(3)); }); Value race2_50805 = get(G.EYE_113, NM(680), SITE(64990)); Value S44_50806 = get(G.HUD_71, NM(1173), SITE(64991)); bool less2_50807 = equal(get(G.HUD_71, NM(551), SITE(64992)), Value(1.0)); Value grey2_50808 = (!truthy(get(G22_50804, NM(145), SITE(64994))) ? call(G.pastel_114, undefined, nullptr, uint32_t(0)) : (truthy(get(G.HUD_71, NM(539), SITE(64993))) ? G.NAME_98 : TX(2921))); double v_50809 = std::fabs(Jround(num(({ const Value t98668 = get(self, NM(989), SITE(64995)); ({ const Value t98669[] = {TX(1811), Value(({ Value t98671 = ({ const Value t98670 = get(t_50800, NM(1991), SITE(64996)); truthy(t98670) ? t98670 : Value(0.0); }); (num(t98671) * num(get(G.U_21, NM(152), SITE(64997)))); })), Value(300.0), Value(0.0)}; invoke(t98668, NM(81), SITE(64998), t98669, uint32_t(4)); }); })))); Value low__50810 = (truthy(get(S44_50806, NM(433), SITE(65001))) ? get(G.C_30, NM(32), SITE(64999)) : get(G.C_30, NM(39), SITE(65000))); Value dry6_50811 = ({ const Value t98673 = race2_50805; !truthy(t98673) ? t98673 : ({ const Value t98672[] = {t_50800, car3_50803}; call(G.thirsty_92, undefined, t98672, uint32_t(2)); }); });
Value Q6_50812 = ({ const bool t98674 = !truthy(race2_50805); !t98674 ? Value(t98674) : get(G.HUD_71, NM(2528), SITE(65002)); }); Value run9_50814 = (truthy(race2_50805) ? ({ const Value t98675[] = {car3_50803, t_50800, get(self, NM(989), SITE(65003))}; call(G.raced_94, undefined, t98675, uint32_t(3)); }) : Value(array())); Value first4_50815 = (truthy(race2_50805) ? run9_50814 : (truthy(Q6_50812) ? ({ const Value t98676 = listed({TX(2897), TX(13)}); ({ const Value t98677[] = {Value(function(w7079, "", 1, {Q6_50812}, 2))}; invoke(t98676, NM(16), SITE(65004), t98677, uint32_t(1)); }); }) : listed({listed({TX(5196), ({ const Value t98678[] = {({ const Value t98679 = get(self, NM(989), SITE(65005)); ({ const Value t98680[] = {TX(54), ({ const Value t98681 = get(t_50800, NM(2584), SITE(65006)); truthy(t98681) ? t98681 : Value(0.0); }), Value(60.0), Value(1.0)}; invoke(t98679, NM(81), SITE(65007), t98680, uint32_t(4)); }); })}; call(G.litres_90, undefined, t98678, uint32_t(1)); }), ({ const Value t98682 = G.U_21; ({ const Value t98683[] = {TX(5322)}; invoke(t98682, NM(91), SITE(65008), t98683, uint32_t(1)); }); }), (truthy(get(S44_50806, NM(1267), SITE(65009))) ? TX(12) : low__50810), TX(2901)}), listed({TX(5446), ({ const Value t98684 = get(S44_50806, NM(2615), SITE(65010)); !t98684.none() ? t98684 : TX(2919); }), get(S44_50806, NM(85), SITE(65011)), low__50810, (truthy(get(S44_50806, NM(282), SITE(65012))) ? TX(5447) : TX(2914))})}))); Value own9_50816 = (truthy(({ const bool t98689 = !truthy(get(G22_50804, NM(145), SITE(65019))); t98689 ? Value(t98689) : race2_50805; })) ? Value(array()) : (less2_50807 ? ({ const Value t98685[] = {car3_50803, t_50800, get(self, NM(989), SITE(65013))}; call(G.ownOf_97, undefined, t98685, uint32_t(3)); }) : ({ const Value t98687 = listed({get(S44_50806, NM(113), SITE(65014)), listed({TX(5448), ({ const Value t98686 = get(S44_50806, NM(502), SITE(65015)); truthy(t98686) ? t98686 : TX(2); }), TX(2), get(G.C_30, NM(39), SITE(65016)), TX(5449)})}); ({ const Value t98688[] = {global(NM(332), SITE(65017))}; invoke(t98687, NM(70), SITE(65018), t98688, uint32_t(1)); }); }))); Value R6_50817 = get(G.HUD_71, NM(617), SITE(65020)); Value gear_50818 = (equal(get(t_50800, NM(38), SITE(65024)), Value((-1.0))) ? (truthy(get(car3_50803, NM(411), SITE(65021))) ? TX(304) : TX(17)) : (!truthy(get(t_50800, NM(38), SITE(65023))) ? TX(18) : Value(toStr(get(t_50800, NM(38), SITE(65022))))));
Value shot2_50819 = (truthy(({ const Value t98691 = get(G.HUD_71, NM(2288), SITE(65025)); !truthy(t98691) ? t98691 : Value(!truthy(race2_50805)); })) ? ({ const Value t98690[] = {t_50800}; call(G.nitrous_84, undefined, t98690, uint32_t(1)); }) : null); Value worn__50820 = ({ const Value t98692 = listed({listed({TX(5450), get(t_50800, NM(2000), SITE(65026))}), listed({TX(5451), get(t_50800, NM(2007), SITE(65027))})}); ({ const Value t98693[] = {Value(function(w7080, "", 1, {}, 2))}; invoke(t98692, NM(70), SITE(65028), t98693, uint32_t(1)); }); }); double full_50821 = Jround((num(({ const Value t98694[] = {({ const Value t98695 = get(S44_50806, NM(280), SITE(65029)); truthy(t98695) ? t98695 : Value(0.0); })}; call(G.clamp_34, undefined, t98694, uint32_t(1)); })) * 60.0)); double pile_50822 = ({ Value t98698 = G.HUD_71; ({ const double t98697 = (truthy(({ const bool t98696 = (!truthy(get(G22_50804, NM(145), SITE(65030))) && less(lengthOf(first4_50815, SITE(65031)), Value(2.0), 1)); !t98696 ? Value(t98696) : lengthOf(worn__50820, SITE(65032)); })) ? 15.0 : 0.0); set(t98698, NM(1870), Value(t98697), SITE(65033)); t98697; }); }); Value sig_50823 = ({ const Value t98708 = listed({first4_50815, shot2_50819, ({ const Value t98701 = Q6_50812; !truthy(t98701) ? t98701 : ({ const Value t98699 = Q6_50812; ({ const Value t98700[] = {Value(function(w7081, "", 1, {}, 2))}; invoke(t98699, NM(16), SITE(65034), t98700, uint32_t(1)); }); }); }), own9_50816, (truthy(({ const Value t98702 = get(G22_50804, NM(145), SITE(65039)); !truthy(t98702) ? t98702 : Value(!truthy(race2_50805)); })) ? listed({get(S44_50806, NM(13), SITE(65035)), get(S44_50806, NM(2665), SITE(65036)), get(S44_50806, NM(700), SITE(65037)), get(S44_50806, NM(219), SITE(65038))}) : TX(2)), (truthy(({ const Value t98704 = get(G22_50804, NM(145), SITE(65046)); !truthy(t98704) ? t98704 : race2_50805; })) ? listed({get(R6_50817, NM(502), SITE(65040)), get(R6_50817, NM(359), SITE(65041)), get(R6_50817, NM(1499), SITE(65042)), get(R6_50817, NM(432), SITE(65043)), (truthy(get(R6_50817, NM(359), SITE(65045))) ? TX(2) : Value(Jround(num(({ const Value t98703 = get(t_50800, NM(2622), SITE(65044)); truthy(t98703) ? t98703 : Value(0.0); })))))}) : TX(2)), (truthy(get(G22_50804, NM(145), SITE(65048))) ? add(gear_50818, (truthy(get(t_50800, NM(2595), SITE(65047))) ? TX(5452) : TX(2))) : TX(2)), ({ const Value t98705 = worn__50820; ({ const Value t98706[] = {Value(function(w7082, "", 1, {}, 2))}; invoke(t98705, NM(16), SITE(65049), t98706, uint32_t(1)); }); }), Value(v_50809), grey2_50808, Value(Jround((num(({ const Value t98707[] = {Value(((num(get(G.EYE_113, NM(36), SITE(65050))) - 0.4) * 2.5))}; call(G.clamp_34, undefined, t98707, uint32_t(1)); })) * 5.0))), get(G.U_21, NM(126), SITE(65051)), get(S44_50806, NM(159), SITE(65052)), (truthy(get(S44_50806, NM(1267), SITE(65053))) ? Value(full_50821) : TX(2)), get(G22_50804, NM(145), SITE(65054)), get(G22_50804, NM(7), SITE(65055)), get(G22_50804, NM(550), SITE(65056)), get(G22_50804, NM(101), SITE(65057)), get(G22_50804, NM(2696), SITE(65058)), get(G.HUD_71, NM(551), SITE(65059)), get(get(get(self, NM(103), SITE(65060)), NM(605), SITE(65061)), NM(29), SITE(65062)), get(get(get(self, NM(103), SITE(65063)), NM(605), SITE(65064)), NM(42), SITE(65065)), w_50801, h4_50802}); ({ const Value t98709[] = {TX(254)}; invoke(t98708, NM(17), SITE(65066), t98709, uint32_t(1)); }); });
if ((equal(get(self, NM(2699), SITE(65067)), sig_50823) && !truthy(get(get(self, NM(103), SITE(65068)), NM(2568), SITE(65069))))) {
return undefined;
}
Value x_50824 = ({ const Value t98710 = get(self, NM(103), SITE(65070)); invoke(t98710, NM(1285), SITE(65071), nullptr, uint32_t(0)); });
if (!truthy(x_50824)) {
return undefined;
}
(void)({ const Value t98711 = sig_50823; set(self, NM(2699), t98711, SITE(65072)); t98711; });
(void)({ const bool t98712 = false; set(get(self, NM(103), SITE(65073)), NM(2568), Value(t98712), SITE(65074)); t98712; });
if (truthy(({ const bool t98713 = !truthy(get(G22_50804, NM(145), SITE(65075))); t98713 ? Value(t98713) : get(G.HUD_71, NM(539), SITE(65076)); }))) {
{
(void)({ const Value t98714 = (truthy(get(G22_50804, NM(145), SITE(65077))) ? TX(15) : TX(2070)); set(x_50824, NM(37), t98714, SITE(65078)); t98714; });
(void)({ const double t98715 = (4.0 * num(get(get(self, NM(103), SITE(65079)), NM(550), SITE(65080)))); set(x_50824, NM(25), Value(t98715), SITE(65081)); t98715; });
}
}
Value worn4_50826 = Value(function(w7084, "worn4", 2, {worn__50820, x_50824, grey2_50808, G22_50804, self}, 2));
if (truthy(get(G22_50804, NM(145), SITE(65082)))) {
{
Value f3_50847 = ({ const Value t98716[] = {Value((truthy(race2_50805) ? ({ double t98717 = (num(get(G22_50804, NM(271), SITE(65083))) * 0.4); Jmin(t98717, ((num(get(G22_50804, NM(271), SITE(65084))) - 31.0) / 1.9)); }) : (num(get(G22_50804, NM(271), SITE(65085))) * 0.335))), Value(36.0), Value((truthy(race2_50805) ? 60.0 : 49.0))}; call(G.clamp_34, undefined, t98716, uint32_t(3)); }); double y12_50848 = (num(h4_50802) - (truthy(race2_50805) ? 38.0 : 67.0)); double y2_50849 = (num(h4_50802) - 21.0); double cw_50850 = ((num(w_50801) - num(get(G22_50804, NM(7), SITE(65086)))) / 2.0); double fz_50851 = ((cw_50850 < 62.0) ? 17.0 : 20.0);
(void)({ Value t98719 = ({ const Value t98718[] = {Value((num(f3_50847) * (less(lengthOf(gear_50818, SITE(65087)), Value(1.0), 1) ? 0.58 : 0.84))), Value(600.0)}; call(G.F_31, undefined, t98718, uint32_t(2)); }); f4(x_50824, gear_50818, Value(0.0), Value(y12_50848), t98719, (truthy(get(t_50800, NM(2595), SITE(65089))) ? get(G.C_30, NM(32), SITE(65088)) : grey2_50808), TX(13)); });
(void)f7083(Value((num(f3_50847) * 0.7)), y12_50848, f3_50847, x_50824, v_50809, S44_50806, race2_50805, G22_50804, grey2_50808);
(void)({ const Value t98720[] = {get(G22_50804, NM(7), SITE(65090)), Value((num(h4_50802) - 3.0))}; call(worn4_50826, undefined, t98720, uint32_t(2)); });
if (truthy(race2_50805)) {
{
Value dry__50852 = (truthy(({ const Value t98724 = lengthOf(run9_50814, SITE(65092)); !truthy(t98724) ? t98724 : Value(equal(element(({ const Value t98722 = run9_50814; ({ const Value t98723[] = {Value((-1.0))}; invoke(t98722, NM(81), SITE(65093), t98723, uint32_t(1)); }); }), 0.0), TX(5196))); })) ? ({ const Value t98721 = run9_50814; invoke(t98721, NM(79), SITE(65091), nullptr, uint32_t(0)); }) : null); double y02_50853 = (num(h4_50802) - 68.0); double wide4_50854 = (less2_50807 ? ((cw_50850 < 62.0) ? 18.0 : 23.0) : 30.0); Value more8_50855 = (truthy(get(R6_50817, NM(359), SITE(65094))) ? run9_50814 : Value(array()));
if (truthy(dry__50852)) {
{
while (less(lengthOf(more8_50855, SITE(65095)), Value(1.0), 1)) {
(void)({ const Value t98725 = more8_50855; invoke(t98725, NM(79), SITE(65096), nullptr, uint32_t(0)); });
}
(void)({ const Value t98726 = more8_50855; ({ const Value t98727[] = {dry__50852}; invoke(t98726, NM(2), SITE(65097), t98727, uint32_t(1)); }); });
}
}
if (truthy(get(R6_50817, NM(359), SITE(65098)))) {
{
(void)({ const Value t98728[] = {x_50824, listed({TX(5453), ({ Value t98729 = (truthy(get(R6_50817, NM(1499), SITE(65099))) ? TX(5093) : TX(2972)); add(t98729, get(R6_50817, NM(359), SITE(65100))); }), TX(295), (truthy(get(R6_50817, NM(1499), SITE(65102))) ? get(G.C_30, NM(32), SITE(65101)) : TX(12)), add(TX(2972), (less(lengthOf(get(R6_50817, NM(359), SITE(65104)), SITE(65105)), Value(4.0), 1) ? get(R6_50817, NM(359), SITE(65103)) : TX(5454)))}), get(G22_50804, NM(7), SITE(65106)), Value(y02_50853), Value(wide4_50854), grey2_50808}; call(G.figure_105, undefined, t98728, uint32_t(6)); });
(void)({ const Value t98730[] = {x_50824, listed({TX(5448), get(R6_50817, NM(502), SITE(65107)), TX(2), get(G.C_30, NM(39), SITE(65108)), get(R6_50817, NM(502), SITE(65109))}), get(G22_50804, NM(7), SITE(65110)), Value(y2_50849), Value((less2_50807 ? fz_50851 : 23.0)), grey2_50808}; call(G.figure_105, undefined, t98730, uint32_t(6)); });
}
} else {
{
Value T_2_50856 = element(({ const Value t98731[] = {car3_50803, t_50800, get(self, NM(989), SITE(65111)), Value(1.0)}; call(G.raced_94, undefined, t98731, uint32_t(4)); }), 0.0);
(void)({ const Value t98732 = TX(2846); put(T_2_50856, Value(0.0), t98732); t98732; });
(void)({ const Value t98733[] = {x_50824, T_2_50856, get(G22_50804, NM(7), SITE(65112)), Value(y02_50853), Value(30.0), grey2_50808}; call(G.figure_105, undefined, t98733, uint32_t(6)); });
if (truthy(get(R6_50817, NM(432), SITE(65113)))) {
{
(void)({ const Value t98734[] = {x_50824, TX(5455), get(G22_50804, NM(7), SITE(65114)), Value((y2_50849 - 19.5)), Value(12.0), grey2_50808}; call(G.label_60, undefined, t98734, uint32_t(6)); });
double z_50857 = 19.0;
(void)({ const Value t98736 = ({ const Value t98735[] = {Value(z_50857), Value(600.0)}; call(G.F_31, undefined, t98735, uint32_t(2)); }); set(x_50824, NM(26), t98736, SITE(65115)); t98736; });
while (((z_50857 > 12.0) && ({ Value t98739 = get(({ const Value t98737 = x_50824; ({ const Value t98738[] = {get(R6_50817, NM(432), SITE(65116))}; invoke(t98737, NM(28), SITE(65117), t98738, uint32_t(1)); }); }), NM(29), SITE(65118)); less(t98739, Value(((truthy(dry__50852) ? cw_50850 : (cw_50850 * 2.0)) - 4.0)), 1); }))) {
(void)({ const Value t98741 = ({ const Value t98740[] = {Value((z_50857 = (z_50857 - 1.0))), Value(600.0)}; call(G.F_31, undefined, t98740, uint32_t(2)); }); set(x_50824, NM(26), t98741, SITE(65119)); t98741; });
}
(void)({ const Value t98742 = get(G.C_30, NM(39), SITE(65120)); set(x_50824, NM(27), t98742, SITE(65121)); t98742; });
(void)({ const Value t98743 = TX(13); set(x_50824, NM(31), t98743, SITE(65122)); t98743; });
(void)({ const Value t98744[] = {x_50824, get(R6_50817, NM(432), SITE(65123)), get(G22_50804, NM(7), SITE(65124)), Value(y2_50849)}; call(G.ink_55, undefined, t98744, uint32_t(4)); });
}
}
}
}
(void)({ const Value t98745 = more8_50855; ({ const Value t98746[] = {Value(function(w7086, "", 2, {x_50824, G22_50804, Value(cw_50850), more8_50855, Value(y2_50849), h4_50802, Value(fz_50851), grey2_50808}, 2))}; invoke(t98745, NM(21), SITE(65125), t98746, uint32_t(1)); }); });
}
} else {
if (truthy(Q6_50812)) {
{
(void)({ const Value t98747 = G.HUD_71; ({ const Value t98748[] = {x_50824, Q6_50812, Value(0.0), Value((num(get(G22_50804, NM(271), SITE(65126))) - 6.0)), Value((y2_50849 - 1.0)), made(SHAPE(1266), {Value(23.0), grey2_50808})}; invoke(t98747, NM(747), SITE(65127), t98748, uint32_t(6)); }); });
{
Value c2_50860 = f7077(TX(2897), Q6_50812); double z_50861 = (num(f3_50847) * 0.84);
(void)({ Value t98750 = get(c2_50860, NM(174), SITE(65128)); Value t98751 = get(G22_50804, NM(7), SITE(65129)); Value t98752 = ({ const Value t98749[] = {Value(z_50861), Value(600.0)}; call(G.F_31, undefined, t98749, uint32_t(2)); }); f4(x_50824, t98750, t98751, Value(y12_50848), t98752, get(G.C_30, NM(39), SITE(65130)), TX(13)); });
(void)({ const Value t98753[] = {x_50824, get(c2_50860, NM(126), SITE(65131)), get(G22_50804, NM(7), SITE(65132)), Value(((y12_50848 - (z_50861 * 0.8)) - 3.0)), Value(12.0), grey2_50808}; call(G.label_60, undefined, t98753, uint32_t(6)); });
}
(void)({ const Value t98754 = listed({listed({TX(13), add(get(G22_50804, NM(7), SITE(65133)), Value(cw_50850)), Value(y12_50848)}), listed({TX(2903), get(G22_50804, NM(7), SITE(65134)), Value((y2_50849 - 1.0))}), listed({TX(2906), add(get(G22_50804, NM(7), SITE(65135)), Value(cw_50850)), Value((y2_50849 - 1.0))})}); ({ const Value t98755[] = {Value(function(w7087, "", 1, {x_50824, Value(cw_50850), grey2_50808, Q6_50812}, 2))}; invoke(t98754, NM(21), SITE(65136), t98755, uint32_t(1)); }); });
(void)({ const Value t98756 = G.HUD_71; ({ const Value t98757[] = {x_50824, listed({listed({f7077(TX(2915), Q6_50812)})}), ({ Value t98758 = get(G22_50804, NM(7), SITE(65137)); add(t98758, Value((truthy(lengthOf(worn__50820, SITE(65139))) ? (52.0 * num(lengthOf(worn__50820, SITE(65138)))) : 0.0))); }), w_50801, Value((num(h4_50802) - 3.0)), Value(0.0), grey2_50808, Value(12.0)}; invoke(t98756, NM(210), SITE(65140), t98757, uint32_t(8)); }); });
}
} else {
{
double X_50865 = (truthy(get(S44_50806, NM(13), SITE(65141))) ? 40.0 : 0.0); const Value t98760 = listOf(({ const Value t98759 = get(S44_50806, NM(219), SITE(65142)); truthy(t98759) ? t98759 : listed({TX(2919), TX(2)}); })); Value n__50866 = element(t98760, 0.0); Value u__50867 = element(t98760, 1.0); Value unit5_50868 = ((less2_50807 || less(get(G22_50804, NM(271), SITE(65144)), Value(130.0), 0)) ? ({ const Value t98761 = u__50867; ({ const Value t98762[] = {TX(2036), TX(2)}; invoke(t98761, NM(1654), SITE(65143), t98762, uint32_t(2)); }); }) : u__50867); Value now4_50869 = listed({TX(5456), n__50866, unit5_50868, get(G.C_30, NM(39), SITE(65145)), TX(2901)}); bool tilt2_50870 = (less2_50807 && ((num(get(G22_50804, NM(271), SITE(65146))) - X_50865) > 112.0));
if (truthy(get(S44_50806, NM(13), SITE(65147)))) {
(void)({ const Value t98763[] = {x_50824, Value(16.0), Value((num(h4_50802) - 37.0)), Value(16.0), get(S44_50806, NM(13), SITE(65148)), get(S44_50806, NM(2665), SITE(65149)), get(S44_50806, NM(159), SITE(65150))}; call(G.roundel_103, undefined, t98763, uint32_t(7)); });
}
if (tilt2_50870) {
(void)({ const Value t98764[] = {x_50824, listed({TX(5457), ({ const Value t98765 = get(S44_50806, NM(700), SITE(65151)); truthy(t98765) ? t98765 : TX(10); }), TX(5111), get(G.C_30, NM(39), SITE(65152)), TX(5458)}), Value(X_50865), Value(y2_50849), Value(18.0), grey2_50808}; call(G.figure_105, undefined, t98764, uint32_t(6)); });
}
(void)({ const Value t98766[] = {x_50824, ({ const Value t98767 = shot2_50819; truthy(t98767) ? t98767 : now4_50869; }), Value((X_50865 + (tilt2_50870 ? 46.0 : 0.0))), Value(y2_50849), Value(18.0), grey2_50808}; call(G.figure_105, undefined, t98766, uint32_t(6)); });
(void)({ const Value t98769 = ({ Arr* t98768 = array(2); spread(t98768, first4_50815); spread(t98768, own9_50816); Value{t98768}; }); ({ const Value t98770[] = {Value(function(w7088, "", 2, {x_50824, G22_50804, Value(cw_50850), Value(y2_50849), h4_50802, Value(fz_50851), grey2_50808}, 2))}; invoke(t98769, NM(21), SITE(65153), t98770, uint32_t(1)); }); });
(void)({ Value t98771 = get(G22_50804, NM(7), SITE(65154)); f7085(t98771, (num(h4_50802) - 66.0), (cw_50850 - 10.0), S44_50806, x_50824, full_50821); });
}
}
}
}
} else {
{
double e_50873 = ({ Value t98772 = get(G22_50804, NM(101), SITE(65155)); (num(t98772) - num(get(G22_50804, NM(7), SITE(65156)))); }); double cw_50874 = (truthy(get(G22_50804, NM(2696), SITE(65157))) ? 0.0 : Jmin(62.0, (e_50873 / 2.0))); Value top3_50875 = (less(lengthOf(first4_50815, SITE(65159)), Value(2.0), 1) ? ({ const Value t98773 = first4_50815; invoke(t98773, NM(79), SITE(65158), nullptr, uint32_t(0)); }) : null); double y_50876 = (num(h4_50802) - (truthy(get(G22_50804, NM(2696), SITE(65160))) ? 106.0 : 94.0)); double fz_50877 = (truthy(get(G22_50804, NM(2696), SITE(65162))) ? 15.0 : (truthy(({ const Value t98775 = ({ const Value t98774 = get(S44_50806, NM(282), SITE(65161)); !truthy(t98774) ? t98774 : Value(!truthy(race2_50805)); }); !truthy(t98775) ? t98775 : Value((e_50873 < 112.0)); })) ? 15.5 : 17.5));
(void)({ Value t98776 = get(G22_50804, NM(7), SITE(65163)); double t98777 = (num(h4_50802) - (truthy(get(G22_50804, NM(2696), SITE(65164))) ? 78.0 : 57.0)); f7083(t98776, t98777, Value((truthy(get(G22_50804, NM(2696), SITE(65165))) ? 29.0 : 42.0)), x_50824, v_50809, S44_50806, race2_50805, G22_50804, grey2_50808); });
(void)({ const Value t98778[] = {get(G22_50804, NM(7), SITE(65166)), Value((y_50876 - (truthy(top3_50875) ? 15.0 : 0.0)))}; call(worn4_50826, undefined, t98778, uint32_t(2)); });
if (truthy(top3_50875)) {
{
(void)({ const Value t98779[] = {x_50824, element(top3_50875, 0.0), get(G22_50804, NM(7), SITE(65167)), Value(y_50876), Value(11.5), grey2_50808}; call(G.label_60, undefined, t98779, uint32_t(6)); });
(void)({ Value t98781 = element(top3_50875, 1.0); Value t98782 = add(get(G22_50804, NM(7), SITE(65168)), Value(25.0)); Value t98783 = ({ const Value t98780[] = {Value(14.5), Value(600.0)}; call(G.F_31, undefined, t98780, uint32_t(2)); }); f4(x_50824, t98781, t98782, Value(y_50876), t98783, element(top3_50875, 3.0), TX(13)); });
(void)({ const Value t98785 = ({ const Value t98784[] = {Value(14.5), Value(600.0)}; call(G.F_31, undefined, t98784, uint32_t(2)); }); set(x_50824, NM(26), t98785, SITE(65169)); t98785; });
Value W9_50878 = get(({ const Value t98786 = x_50824; ({ const Value t98787[] = {element(top3_50875, 1.0)}; invoke(t98786, NM(28), SITE(65170), t98787, uint32_t(1)); }); }), NM(29), SITE(65171));
(void)({ const Value t98788[] = {x_50824, element(top3_50875, 2.0), add(add(get(G22_50804, NM(7), SITE(65172)), Value(28.0)), W9_50878), Value(y_50876), Value(11.5), grey2_50808}; call(G.label_60, undefined, t98788, uint32_t(6)); });
}
}
(void)({ const Value t98789 = first4_50815; ({ const Value t98790[] = {Value(function(w7089, "", 2, {x_50824, G22_50804, Value(cw_50874), h4_50802, Q6_50812, Value(fz_50877), grey2_50808}, 2))}; invoke(t98789, NM(21), SITE(65173), t98790, uint32_t(1)); }); });
(void)({ Value t98791 = get(G22_50804, NM(7), SITE(65174)); f7085(t98791, (num(h4_50802) - 15.0), (cw_50874 - 10.0), S44_50806, x_50824, full_50821); });
}
}
(void)({ const Value t98792 = TX(534); set(x_50824, NM(37), t98792, SITE(65175)); t98792; });
(void)({ const double t98793 = 0.0; set(x_50824, NM(25), Value(t98793), SITE(65176)); t98793; });
return undefined;
}
// function 1000
Value w7080(const Call& c) { (void)c;     Value q2_50832 = c[0]; 
return Value(less(element(q2_50832, 1.0), Value(99.5), 0));
}
// function 1121
Value w7096(const Call& c) { (void)c;   const Value all6_50883 = c.fn->held_()[0]; const double ch2_50889 = num(c.fn->held_()[1]); const double foot8_50893 = num(c.fn->held_()[2]); const double fs_50892 = num(c.fn->held_()[3]); const double over25_50894 = num(c.fn->held_()[4]); const Value cw_50888 = c.fn->held_()[5]; const Value row9_50887 = c.fn->held_()[6]; const Value h4_50885 = c.fn->held_()[7]; const double L5_50886 = num(c.fn->held_()[8]); const Value w_50884 = c.fn->held_()[9]; const double y02_50890 = num(c.fn->held_()[10]);  Value b_50909 = c[0]; 
return ({ const Value t98890 = all6_50883; ({ const Value t98891[] = {Value(function(w7097, "", 2, {Value(ch2_50889), Value(foot8_50893), b_50909, Value(fs_50892), Value(over25_50894), cw_50888, row9_50887, h4_50885, Value(L5_50886), w_50884, Value(y02_50890)}, 2))}; invoke(t98890, NM(21), SITE(65263), t98891, uint32_t(1)); }); });
}
// back 2515
Value w7231(const Call& c) { (void)c; Value self = c.self;  const Value figured_51198 = c.fn->held_()[0]; const Value U2_51179 = c.fn->held_()[1]; const Value clk2_51168 = c.fn->held_()[2];  Value p_51746 = c[0]; Value S44_51747 = c[1]; Value D11_51748 = c[2]; 
Value W9_51749 = TX(5859); Value G22_51750 = TX(5860); Value st6_51751 = made(SHAPE(1269), {Value(0.56), Value(0.13), Value(0.9)});
(void)({ const Value t100929 = p_51746; ({ const Value t100930[] = {row({-186.0, 84.0, -182.0, -24.0, -140.0, -58.0, -84.0, -66.0, -50.0, -96.0, 50.0, -96.0, 84.0, -66.0, 140.0, -58.0, 182.0, -24.0, 186.0, 84.0, 172.0, 96.0, -172.0, 96.0}), row({12.0, 34.0, 40.0, 30.0, 34.0, 34.0, 34.0, 34.0, 30.0, 40.0, 34.0, 12.0, 10.0, 10.0}), ({ const Value t100931 = p_51746; ({ const Value t100932[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(96.0), TX(5861), TX(5862), TX(1913)}; invoke(t100931, NM(335), SITE(66615), t100932, uint32_t(7)); }); }), TX(5540), Value(1.4)}; invoke(t100929, NM(581), SITE(66616), t100930, uint32_t(5)); }); });
(void)({ const Value t100933 = p_51746; ({ const Value t100934[] = {row({-174.0, 78.0, -170.0, -20.0, -134.0, -50.0, -80.0, -58.0, -46.0, -88.0, 46.0, -88.0, 80.0, -58.0, 134.0, -50.0, 170.0, -20.0, 174.0, 78.0, 164.0, 87.0, -164.0, 87.0}), row({9.0, 28.0, 34.0, 26.0, 30.0, 30.0, 30.0, 30.0, 26.0, 34.0, 28.0, 9.0, 8.0, 8.0}), TX(5518), TX(5513), Value(1.2)}; invoke(t100933, NM(581), SITE(66617), t100934, uint32_t(5)); }); });
for (Walk t100935(listed({get(self, NM(207), SITE(66618)), get(self, NM(329), SITE(66619)), listed({Value(0.0), Value((-8.0)), Value(69.0)})})); t100935.next();) { const Value t100936 = listOf(t100935.now()); Value x_51758 = element(t100936, 0.0); Value y_51759 = element(t100936, 1.0); Value r5_51760 = element(t100936, 2.0);
{
(void)({ const Value t100937 = p_51746; ({ const Value t100938[] = {x_51758, y_51759, add(r5_51760, Value(4.0)), TX(5513)}; invoke(t100937, NM(349), SITE(66620), t100938, uint32_t(4)); }); });
(void)({ const Value t100939 = p_51746; ({ const Value t100940[] = {x_51758, y_51759, add(r5_51760, Value(3.0)), Value(1.6), TX(5863)}; invoke(t100939, NM(48), SITE(66621), t100940, uint32_t(5)); }); });
(void)({ const Value t100941 = p_51746; ({ const Value t100942[] = {x_51758, y_51759, add(r5_51760, Value(1.0)), TX(676), TX(5619)}; invoke(t100941, NM(914), SITE(66622), t100942, uint32_t(5)); }); });
}
}
(void)({ const Value t100943 = p_51746; ({ const Value t100944[] = {S44_51747, Value(65.0), made(SHAPE(1295), {listed({Value(10.0), Value(5.0), Value(0.0)}), listed({Value(2.5), Value(1.2), Value(0.0)}), listed({W9_51749, G22_51750, W9_51749}), TX(5864)})}; invoke(t100943, NM(2732), SITE(66623), t100944, uint32_t(3)); }); });
(void)({ const Value t100945 = p_51746; ({ const Value t100946[] = {S44_51747, get(S44_51747, NM(24), SITE(66624)), get(S44_51747, NM(130), SITE(66625)), Value(65.5), Value(4.0), TX(5865)}; invoke(t100945, NM(1112), SITE(66626), t100946, uint32_t(6)); }); });
(void)({ const Value t100947 = p_51746; ({ const Value t100948[] = {S44_51747, Value(47.0), Value(13.0), W9_51749, made(SHAPE(1296), {st6_51751, TX(5866)})}; invoke(t100947, NM(2733), SITE(66627), t100948, uint32_t(5)); }); });
(void)({ const Value t100949 = p_51746; ({ const Value t100950[] = {add(TX(5777), get(S44_51747, NM(2734), SITE(66628))), Value(0.0), Value(14.0), Value(7.0), G22_51750, made(SHAPE(1299), {Value(46.0)})}; invoke(t100949, NM(440), SITE(66629), t100950, uint32_t(6)); }); });
const Value t100951 = listOf(get(self, NM(329), SITE(66630))); Value a2_51752 = element(t100951, 0.0); Value b_51753 = element(t100951, 1.0); Value r4_51754 = element(t100951, 2.0);
(void)({ const Value t100952[] = {p_51746, a2_51752, b_51753, r4_51754, Value(400.0), made(SHAPE(1323), {Value((-132.0)), Value(132.0), Value(100.0), Value(9.0), st6_51751, listed({Value(0.14), Value(0.08)}), listed({Value(2.2), Value(1.1)}), Value(0.69), Value(0.3)})}; call(figured_51198, undefined, t100952, uint32_t(6)); });
(void)({ const Value t100953 = p_51746; ({ const Value t100954[] = {get(U2_51179, NM(126), SITE(66631)), a2_51752, Value((num(b_51753) - 13.0)), Value(6.6), G22_51750}; invoke(t100953, NM(440), SITE(66632), t100954, uint32_t(5)); }); });
const Value t100955 = listOf(get(self, NM(207), SITE(66633))); Value l_51755 = element(t100955, 0.0); Value m3_51756 = element(t100955, 1.0); Value q2_51757 = element(t100955, 2.0);
(void)({ const Value t100956 = listed({listed({TX(5491), TX(1387), TX(2089), Value((-148.0)), Value(76.0)}), listed({TX(5487), TX(2091), TX(1827), Value((-38.0)), Value(76.0)}), listed({TX(4145), TX(10), TX(5500), Value(72.0), Value(76.0)})}); ({ const Value t100957[] = {Value(function(w7232, "", 2, {clk2_51168, p_51746, W9_51749, l_51755, q2_51757, m3_51756, G22_51750}, 2))}; invoke(t100956, NM(21), SITE(66634), t100957, uint32_t(1)); }); });
for (Walk t100958(listed({Value((-1.0)), Value(1.0)})); t100958.next();) { Value s2_51773 = t100958.now();
{ double i_51774 = 0.0;
for (; (i_51774 < 3.0); (i_51774 = (i_51774 + 1.0))) {
{
double x_51775 = (num(s2_51773) * 178.0); double y_51776 = (14.0 + (i_51774 * 19.0));
(void)({ const Value t100960 = p_51746; ({ const Value t100961[] = {Value(x_51775), Value(y_51776), Value(4.6), TX(5867)}; invoke(t100960, NM(349), SITE(66635), t100961, uint32_t(4)); }); });
(void)({ const Value t100962 = p_51746; ({ const Value t100963[] = {Value(x_51775), Value(y_51776), Value(3.0), TX(5863)}; invoke(t100962, NM(349), SITE(66636), t100963, uint32_t(4)); }); });
(void)({ const Value t100964 = p_51746; ({ const Value t100965[] = {TX(5868), Value(2.6), Value(x_51775), Value(y_51776), Value((x_51775 + (num(s2_51773) * 3.0))), Value((y_51776 - 7.0))}; invoke(t100964, NM(49), SITE(66637), t100965, uint32_t(6)); }); });
}
} }
}
return undefined;
}
// max 3690
Value w7334(const Call& c) { (void)c;      
return Value(20000.0);
}
// disc 4981
Value w7425(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value px3_53043 = c[0]; Value py2_53044 = c[1]; Value r4_53045 = c[2]; Value c2_53046 = c[3]; 
if (truthy(({ const Value t103670 = c2_53046; !truthy(t103670) ? t103670 : Value(equal(get(self, NM(931), SITE(68281)), c2_53046)); }))) {
{
(void)({ const Value t103671 = self; ({ const Value t103672[] = {px3_53043, py2_53044, r4_53045, TX(5761), TX(5762)}; invoke(t103671, NM(914), SITE(68282), t103672, uint32_t(5)); }); });
return undefined;
}
}
if (truthy(({ const Value t103680 = ({ const Value t103676 = get(self, NM(2757), SITE(68283)); truthy(t103676) ? t103676 : ({ const Value t103675 = get(self, NM(36), SITE(68284)); !truthy(t103675) ? t103675 : ({ const Value t103673 = self; ({ const Value t103674[] = {px3_53043, py2_53044}; invoke(t103673, NM(159), SITE(68285), t103674, uint32_t(2)); }); }); }); }); truthy(t103680) ? t103680 : Value(((equal(Value(kindOf(c2_53046)), TX(523)) && less(r4_53045, Value(4.0), 0)) && (less(get(({ const Value t103677[] = {c2_53046}; call(G.hue_149, undefined, t103677, uint32_t(1)); }), NM(117), SITE(68286)), Value(0.88), 1) || (less(get(({ const Value t103678[] = {c2_53046}; call(G.hue_149, undefined, t103678, uint32_t(1)); }), NM(103), SITE(68287)), Value(0.5), 1) && less(get(({ const Value t103679[] = {c2_53046}; call(G.hue_149, undefined, t103679, uint32_t(1)); }), NM(117), SITE(68288)), Value(0.3), 1))))); }))) {
(void)({ const Value t103681[] = {px3_53043, py2_53044, r4_53045, (equal(Value(kindOf(c2_53046)), TX(523)) ? ({ const Value t103682 = self; ({ const Value t103683[] = {c2_53046}; invoke(t103682, NM(186), SITE(68289), t103683, uint32_t(1)); }); }) : c2_53046)}; call(superGet(HOMECLASS, NM(349), false, self), self, t103681, uint32_t(4)); });
}
return undefined;
}
// max 5246
Value w7457(const Call& c) { (void)c;     Value r4_53151 = c[0]; Value lim9_53152 = c[1]; 
return Value((std::ceil(((num(r4_53151) * Jmax(1.05, (num(lim9_53152) * 1.04))) / 2000.0)) * 2000.0));
}
// function 6340
Value w7542(const Call& c) { Globals& G = *now_; (void)c;   const Value p_53625 = c.fn->held_()[0];  Value f3_53630 = c[0]; Value i_53631 = c[1]; 
Value a2_53632 = ({ const Value t105714[] = {Value(((-76.0) + (num(i_53631) * 38.0)))}; call(G.clk_137, undefined, t105714, uint32_t(1)); });
(void)({ const Value t105715 = p_53625; ({ const Value t105716[] = {Value((std::cos(num(a2_53632)) * 68.0)), Value((4.0 + (std::sin(num(a2_53632)) * 68.0))), Value(11.6), Value((-120.0)), Value(120.0), f3_53630, TX(5558), Value(0.12)}; invoke(t105715, NM(2737), SITE(69579), t105716, uint32_t(8)); }); });
return undefined;
}
// function 8587
Value w7794(const Call& c) { (void)c;     Value p_54847 = c[0]; Value q2_54848 = c[1]; 
return Value((num(p_54847) - num(q2_54848)));
}
// draw 10465
Value w7955(const Call& c) { (void)c;     Value x_55634 = c[0]; Value w_55635 = c[1]; Value h4_55636 = c[2]; Value r4_55637 = c[3]; 
(void)({ const Value t110387 = TX(6851); set(x_55634, NM(27), t110387, SITE(73653)); t110387; });
(void)({ const Value t110388 = x_55634; ({ const Value t110389[] = {Value(0.0), Value(0.0), w_55635, h4_55636}; invoke(t110388, NM(46), SITE(73654), t110389, uint32_t(4)); }); });
for (Walk t110390(listed({listed({Value(1.0), TX(6852), TX(6853)}), listed({Value(0.82), TX(6854), TX(6855)}), listed({Value(0.6), TX(6856), TX(6857)})})); t110390.next();) { const Value t110391 = listOf(t110390.now()); Value s2_55638 = element(t110391, 0.0); Value a2_55639 = element(t110391, 1.0); Value b_55640 = element(t110391, 2.0);
{
Value g_55641 = ({ const Value t110392 = x_55634; ({ const Value t110393[] = {Value((num(w_55635) * 0.45)), Value(0.0), w_55635, Value(0.0)}; invoke(t110392, NM(301), SITE(73655), t110393, uint32_t(4)); }); });
(void)({ const Value t110394 = g_55641; ({ const Value t110395[] = {Value(0.0), a2_55639}; invoke(t110394, NM(45), SITE(73656), t110395, uint32_t(2)); }); });
(void)({ const Value t110396 = g_55641; ({ const Value t110397[] = {Value(1.0), b_55640}; invoke(t110396, NM(45), SITE(73657), t110397, uint32_t(2)); }); });
(void)({ const Value t110398 = g_55641; set(x_55634, NM(27), t110398, SITE(73658)); t110398; });
(void)({ const Value t110399 = x_55634; invoke(t110399, NM(119), SITE(73659), nullptr, uint32_t(0)); });
(void)({ const Value t110400 = x_55634; ({ const Value t110401[] = {w_55635, Value(0.0)}; invoke(t110400, NM(326), SITE(73660), t110401, uint32_t(2)); }); });
(void)({ const Value t110402 = x_55634; ({ const Value t110403[] = {w_55635, h4_55636}; invoke(t110402, NM(276), SITE(73661), t110403, uint32_t(2)); }); });
double n3_55642 = 7.0;
{ double i_55643 = 0.0;
for (; (i_55643 < n3_55642); (i_55643 = (i_55643 + 1.0))) {
{
double y12_55644 = (num(h4_55636) * (1.0 - (i_55643 / n3_55642))); double y02_55645 = (num(h4_55636) * (1.0 - ((i_55643 + 1.0) / n3_55642))); double L5_55646 = ((num(w_55635) * (0.2 + (0.36 * num(({ Value t110405 = listed({Value(0.5), Value(0.95), Value(0.6), Value(1.0), Value(0.7), Value(0.9), Value(0.4)}); element(t110405, i_55643); }))))) * num(s2_55638)); double X_55647 = (num(w_55635) - L5_55646); double ym_55648 = ((y02_55645 + y12_55644) / 2.0);
(void)({ const Value t110406 = x_55634; ({ const Value t110407[] = {Value((num(w_55635) - (L5_55646 * 0.35))), Value(y12_55644), Value((X_55647 + (L5_55646 * 0.3))), Value((ym_55648 + (num(h4_55636) * 0.06))), Value(X_55647), Value((ym_55648 - ({ double t110408 = (num(h4_55636) * 0.03); (t110408 * (truthy(Jmod(i_55643, 2.0)) ? 1.0 : (-1.0))); })))}; invoke(t110406, NM(338), SITE(73662), t110407, uint32_t(6)); }); });
(void)({ const Value t110409 = x_55634; ({ const Value t110410[] = {Value((X_55647 + (L5_55646 * 0.35))), Value((ym_55648 - (num(h4_55636) * 0.05))), Value((num(w_55635) - (L5_55646 * 0.3))), Value((y02_55645 + (num(h4_55636) * 0.03))), Value((num(w_55635) - ((num(w_55635) * 0.13) * num(s2_55638)))), Value(y02_55645)}; invoke(t110409, NM(338), SITE(73663), t110410, uint32_t(6)); }); });
}
} }
(void)({ const Value t110411 = x_55634; ({ const Value t110412[] = {w_55635, Value(0.0)}; invoke(t110411, NM(276), SITE(73664), t110412, uint32_t(2)); }); });
(void)({ const Value t110413 = x_55634; invoke(t110413, NM(204), SITE(73665), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 10693
Value w7994(const Call& c) { (void)c;   const double k_55794 = num(c.fn->held_()[0]);  Value v_55795 = c[0]; 
return Value((num(v_55795) * k_55794));
}
// slats 11538
Value w8088(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56155 = c[0]; Value y02_56156 = c[1]; Value y12_56157 = c[2]; Value n3_56158 = c[3]; Value w_56159 = c[4]; Value t111306 = c[5]; if (t111306.undef()) t111306 = w_56159; Value w1_56160 = t111306; Value t111307 = c[6]; if (t111307.undef()) t111307 = TX(129); Value col_56161 = t111307; Value t111308 = c[7]; if (t111308.undef()) t111308 = Value(0.7); Value a2_56162 = t111308; Value t111309 = c[8]; if (t111309.undef()) t111309 = Value(0.8); Value t_56163 = t111309; 
{ double i_56164 = 0.0;
for (; less(Value(i_56164), n3_56158, 0); (i_56164 = (i_56164 + 1.0))) {
{
Value y_56165 = ({ const Value t111311[] = {y02_56156, y12_56157, Value(((i_56164 + 0.5) / num(n3_56158)))}; call(G.I_443, undefined, t111311, uint32_t(3)); }); Value x_56166 = ({ const Value t111312[] = {w_56159, w1_56160, Value(((i_56164 + 0.5) / num(n3_56158)))}; call(G.I_443, undefined, t111312, uint32_t(3)); });
(void)({ const Value t111313 = P15_56155; ({ const Value t111314[] = {glue({TX(89), ({ const Value t111315[] = {Value((-num(x_56166)))}; call(G.N2_442, undefined, t111315, uint32_t(1)); }), TX(1), ({ const Value t111316[] = {y_56165}; call(G.N2_442, undefined, t111316, uint32_t(1)); }), TX(69), ({ const Value t111317[] = {x_56166}; call(G.N2_442, undefined, t111317, uint32_t(1)); }), TX(1), ({ const Value t111318[] = {y_56165}; call(G.N2_442, undefined, t111318, uint32_t(1)); })}), t_56163, col_56161, a2_56162}; invoke(t111313, NM(117), SITE(73958), t111314, uint32_t(4)); }); });
}
} }
return undefined;
}
// put 11546
Value w8090(const Call& c) { Globals& G = *now_; (void)c;     Value o_56171 = c[0]; 
return ({ const Value t111321 = global(NM(50), SITE(73960)); ({ const Value t111322[] = {G.KINDS_471, o_56171}; invoke(t111321, NM(55), SITE(73961), t111322, uint32_t(2)); }); });
}
// face 14403
Value w8296(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56660 = c[0]; 
(void)({ const Value t114193 = P15_56660; ({ const Value t114194[] = {({ const Value t114195[] = {Value((-122.0)), Value(48.0), Value(122.0), Value(232.0)}; call(G.bx3_445, undefined, t114195, uint32_t(4)); }), TX(70), Value(0.55)}; invoke(t114193, NM(116), SITE(74804), t114194, uint32_t(3)); }); });
return undefined;
}
// vannose 14544
Value w8316(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56694 = c[0]; 
(void)({ const Value t114375 = P15_56694; ({ const Value t114376[] = {({ const Value t114377[] = {Value((-114.0)), Value(100.0), Value(114.0), Value(107.0)}; call(G.bx3_445, undefined, t114377, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t114375, NM(116), SITE(74857), t114376, uint32_t(3)); }); });
(void)({ const Value t114378[] = {P15_56694, ({ const Value t114379[] = {Value(140.0), Value(92.0), Value(214.0), Value(84.0), Value(12.0), Value(0.0), Value(1.6)}; call(G.pan_447, undefined, t114379, uint32_t(7)); }), Value(140.0), Value(214.0), Value(2.4)}; call(G.one_488, undefined, t114378, uint32_t(5)); });
(void)({ const Value t114380 = P15_56694; ({ const Value t114381[] = {TX(7128), Value(2.6), TX(70), Value(1.0)}; invoke(t114380, NM(128), SITE(74858), t114381, uint32_t(4)); }); });
Value d_56695 = ({ const Value t114382[] = {Value(50.0), Value(66.0), Value(112.0), Value(60.0), Value(10.0), Value(0.0), Value(1.0)}; call(G.pan_447, undefined, t114382, uint32_t(7)); });
(void)({ const Value t114383 = P15_56694; ({ const Value t114384[] = {d_56695, Value(0.7), TX(123), Value(0.7)}; invoke(t114383, NM(117), SITE(74859), t114384, uint32_t(4)); }); });
(void)({ const Value t114385 = P15_56694; ({ const Value t114386[] = {d_56695, Value(50.0), Value(112.0), listed({listed({Value(0.0), TX(70), Value(0.16)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t114385, NM(127), SITE(74860), t114386, uint32_t(4)); }); });
(void)({ const Value t114387 = P15_56694; ({ const Value t114388[] = {({ const Value t114389[] = {Value(36.0), Value(74.0), Value(44.0), Value(78.0), Value(1.0)}; call(G.bx3_445, undefined, t114389, uint32_t(5)); }), TX(119)}; invoke(t114387, NM(129), SITE(74861), t114388, uint32_t(2)); }); });
(void)({ const Value t114390 = P15_56694; ({ const Value t114391[] = {({ const Value t114392[] = {Value(100.0), Value(78.0), Value(108.0), Value(82.0), Value(1.0)}; call(G.bx3_445, undefined, t114392, uint32_t(5)); }), TX(118)}; invoke(t114390, NM(129), SITE(74862), t114391, uint32_t(2)); }); });
(void)({ const Value t114393 = P15_56694; ({ const Value t114394[] = {({ const Value t114395[] = {Value(94.0), Value(238.0), Value(102.0), Value(242.0), Value(1.0)}; call(G.bx3_445, undefined, t114395, uint32_t(5)); }), TX(118)}; invoke(t114393, NM(129), SITE(74863), t114394, uint32_t(2)); }); });
(void)({ const Value t114396[] = {P15_56694}; call(G.drawbar_541, undefined, t114396, uint32_t(1)); });
return undefined;
}
// function 19843
Value w8577(const Call& c) { (void)c;   const double n3_57768 = num(c.fn->held_()[0]);  Value q2_57770 = c[0]; 
return ({ Value t121141 = ({ const Value t121139 = get(q2_57770, NM(268), SITE(77314)); ({ const Value t121140[] = {Value(function(w8578, "", 1, {Value(n3_57768)}, 2))}; invoke(t121139, NM(16), SITE(77315), t121140, uint32_t(1)); }); }); Value t121142 = get(q2_57770, NM(269), SITE(77316)); f191(t121141, 1.0, 0.0, 0.0, t121142, get(q2_57770, NM(302), SITE(77317))); });
}
// function 20010
Value w8594(const Call& c) { (void)c;     Value q2_57812 = c[0]; 
return get(q2_57812, NM(268), SITE(77343));
}
// lineTo 23781
Value w8631(const Call& c) { (void)c;   Box* ox_57924 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* oy_57925 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value p_57920 = c.fn->held_()[2]; const Value B14_57922 = c.fn->held_()[3]; const Value P15_57923 = c.fn->held_()[4];  Value x_57943 = c[0]; Value y_57944 = c[1]; 
(void)({ Value t121486 = add(x_57943, ox_57924->v); f8629(t121486, add(y_57944, oy_57925->v), B14_57922, P15_57923); });
(void)({ const Value t121487 = p_57920; ({ const Value t121488[] = {add(x_57943, ox_57924->v), add(y_57944, oy_57925->v)}; invoke(t121487, NM(276), SITE(77466), t121488, uint32_t(2)); }); });
return undefined;
}
// function 24004
Value w8659(const Call& c) { (void)c;   const Value c2_58007 = c.fn->held_()[0];  Value n3_58008 = c[0]; 
return ({ const Value t121633[] = {({ const Value t121634 = c2_58007; ({ const Value t121635[] = {n3_58008, add(n3_58008, Value(2.0))}; invoke(t121634, NM(74), SITE(77585), t121635, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(77584)), undefined, t121633, uint32_t(2)); });
}
// front 26240
Value w8741(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58343 = c[0]; 
(void)({ const Value t123543 = P15_58343; ({ const Value t123544[] = {({ const Value t123545[] = {Value((-62.0)), Value(14.0), Value(124.0), Value(14.0)}; call(G.box4_742, undefined, t123545, uint32_t(4)); }), TX(70)}; invoke(t123543, NM(116), SITE(78231), t123544, uint32_t(2)); }); });
(void)({ const Value t123546 = P15_58343; ({ const Value t123547[] = {Value(72.4), Value(29.3), Value(20.5)}; invoke(t123546, NM(150), SITE(78232), t123547, uint32_t(3)); }); });
(void)({ const Value t123548[] = {P15_58343, ({ const Value t123549[] = {G.E57f_764}; call(G.half_737, undefined, t123549, uint32_t(1)); }), Value(169.5), Value(15.0), Value(140.5), Value(90.0)}; call(G.paint_744, undefined, t123548, uint32_t(6)); });
(void)({ const Value t123550[] = {P15_58343, ({ const Value t123551[] = {TX(8472)}; call(G.half_737, undefined, t123551, uint32_t(1)); }), ({ const Value t123552[] = {TX(8473)}; call(G.half_737, undefined, t123552, uint32_t(1)); }), Value(90.0), Value(130.0)}; call(G.pane2_746, undefined, t123550, uint32_t(5)); });
(void)({ const Value t123553 = P15_58343; ({ const Value t123554[] = {({ const Value t123555[] = {TX(8474)}; call(G.run2_740, undefined, t123555, uint32_t(1)); }), Value(1.0), TX(70), Value(0.9)}; invoke(t123553, NM(117), SITE(78233), t123554, uint32_t(4)); }); });
(void)({ const Value t123556 = P15_58343; ({ const Value t123557[] = {({ const Value t123558[] = {TX(8475)}; call(G.run2_740, undefined, t123558, uint32_t(1)); }), Value(1.0), TX(70), Value(0.9)}; invoke(t123556, NM(117), SITE(78234), t123557, uint32_t(4)); }); });
Value b_58344 = ({ const Value t123559[] = {TX(8476)}; call(G.half_737, undefined, t123559, uint32_t(1)); });
(void)({ const Value t123560 = P15_58343; ({ const Value t123561[] = {b_58344, Value(67.0), Value(89.0), listed({listed({Value(0.0), TX(113), Value(0.34)}), listed({Value(0.6), TX(113), Value(0.18)}), listed({Value(1.0), TX(281), Value(0.1)})})}; invoke(t123560, NM(127), SITE(78235), t123561, uint32_t(4)); }); });
(void)({ const Value t123562 = P15_58343; ({ const Value t123563[] = {({ const Value t123564[] = {TX(8477)}; call(G.run2_740, undefined, t123564, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t123562, NM(128), SITE(78236), t123563, uint32_t(4)); }); });
(void)({ const Value t123565 = P15_58343; ({ const Value t123566[] = {({ const Value t123567[] = {TX(8478)}; call(G.run2_740, undefined, t123567, uint32_t(1)); }), Value(0.4), TX(123), Value(0.4)}; invoke(t123565, NM(128), SITE(78237), t123566, uint32_t(4)); }); });
(void)({ const Value t123568 = P15_58343; ({ const Value t123569[] = {({ const Value t123570[] = {TX(8479)}; call(G.shut_739, undefined, t123570, uint32_t(1)); }), Value(68.0), Value(88.0), listed({listed({Value(0.0), TX(113), Value(0.02)}), listed({Value(1.0), TX(113), Value(0.34)})})}; invoke(t123568, NM(135), SITE(78238), t123569, uint32_t(4)); }); });
(void)({ const Value t123571 = P15_58343; ({ const Value t123572[] = {({ const Value t123573[] = {TX(8480)}; call(G.half_737, undefined, t123573, uint32_t(1)); }), TX(70)}; invoke(t123571, NM(116), SITE(78239), t123572, uint32_t(2)); }); });
for (Walk t123574(listed({Value(57.6), Value(61.6)})); t123574.next();) { Value y_58346 = t123574.now();
(void)({ const Value t123575 = P15_58343; ({ const Value t123576[] = {({ const Value t123577[] = {glue({TX(8481), y_58346, TX(8482), y_58346, TX(8482), add(y_58346, Value(2.6)), TX(8483), add(y_58346, Value(2.6)), TX(253)})}; call(G.half_737, undefined, t123577, uint32_t(1)); }), y_58346, add(y_58346, Value(2.6)), listed({listed({Value(0.0), TX(281)}), listed({Value(1.0), TX(113)})})}; invoke(t123575, NM(127), SITE(78240), t123576, uint32_t(4)); }); });
}
(void)({ const Value t123578 = P15_58343; ({ const Value t123579[] = {({ const Value t123580[] = {TX(8484)}; call(G.half_737, undefined, t123580, uint32_t(1)); }), Value(51.0), Value(57.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t123578, NM(127), SITE(78241), t123579, uint32_t(4)); }); });
Value L5_58345 = TX(8485);
(void)({ const Value t123581 = P15_58343; ({ const Value t123582[] = {({ const Value t123583[] = {TX(8486)}; call(G.shut_739, undefined, t123583, uint32_t(1)); }), TX(70), Value(0.85)}; invoke(t123581, NM(129), SITE(78242), t123582, uint32_t(3)); }); });
(void)({ const Value t123584 = P15_58343; ({ const Value t123585[] = {TX(117), ({ const Value t123586[] = {L5_58345}; call(G.shut_739, undefined, t123586, uint32_t(1)); }), listed({Value(142.0), Value(150.0), Value(154.0)})}; invoke(t123584, NM(133), SITE(78243), t123585, uint32_t(3)); }); });
(void)({ const Value t123587 = P15_58343; ({ const Value t123588[] = {({ const Value t123589[] = {L5_58345}; call(G.shut_739, undefined, t123589, uint32_t(1)); }), Value(53.0), Value(69.6), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t123587, NM(135), SITE(78244), t123588, uint32_t(4)); }); });
(void)({ const Value t123590 = P15_58343; ({ const Value t123591[] = {({ const Value t123592[] = {Value(44.0), Value(61.4), Value(6.0)}; call(G.ov4_741, undefined, t123592, uint32_t(3)); }), Value(0.4), TX(119), Value(0.45)}; invoke(t123590, NM(128), SITE(78245), t123591, uint32_t(4)); }); });
(void)({ const Value t123593 = P15_58343; ({ const Value t123594[] = {({ const Value t123595[] = {Value(44.0), Value(61.4), Value(2.0)}; call(G.ov4_741, undefined, t123595, uint32_t(3)); }), TX(92), Value(0.4)}; invoke(t123593, NM(129), SITE(78246), t123594, uint32_t(3)); }); });
(void)({ const Value t123596 = P15_58343; ({ const Value t123597[] = {({ const Value t123598[] = {Value(60.6), Value(61.4), Value(6.2)}; call(G.ov4_741, undefined, t123598, uint32_t(3)); }), Value(0.4), TX(119), Value(0.35)}; invoke(t123596, NM(128), SITE(78247), t123597, uint32_t(4)); }); });
for (Walk t123599(listed({Value(52.4), Value(55.0), Value(57.6), Value(60.2), Value(62.8), Value(65.4)})); t123599.next();) { Value x_58347 = t123599.now();
(void)({ const Value t123600 = P15_58343; ({ const Value t123601[] = {glue({TX(89), x_58347, TX(8487)}), Value(0.25), TX(119), Value(0.4)}; invoke(t123600, NM(128), SITE(78248), t123601, uint32_t(4)); }); });
}
(void)({ const Value t123602 = P15_58343; ({ const Value t123603[] = {({ const Value t123604[] = {TX(8488)}; call(G.shut_739, undefined, t123604, uint32_t(1)); }), listed({Value(44.0), Value(49.0), Value(53.0)})}; invoke(t123602, NM(129), SITE(78249), t123603, uint32_t(2)); }); });
(void)({ const Value t123605 = P15_58343; ({ const Value t123606[] = {({ const Value t123607[] = {TX(8489)}; call(G.half_737, undefined, t123607, uint32_t(1)); }), Value(42.0), Value(52.0), listed({listed({Value(0.0), listed({Value(34.0), Value(38.0), Value(41.0)})}), listed({Value(0.6), listed({Value(50.0), Value(55.0), Value(59.0)})}), listed({Value(1.0), listed({Value(94.0), Value(99.0), Value(103.0)})})})}; invoke(t123605, NM(127), SITE(78250), t123606, uint32_t(4)); }); });
(void)({ const Value t123608 = P15_58343; ({ const Value t123609[] = {({ const Value t123610[] = {TX(8490)}; call(G.arch_738, undefined, t123610, uint32_t(1)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t123608, NM(117), SITE(78251), t123609, uint32_t(4)); }); });
(void)({ const Value t123611 = P15_58343; ({ const Value t123612[] = {({ const Value t123613[] = {TX(8491)}; call(G.arch_738, undefined, t123613, uint32_t(1)); }), Value(0.45), TX(70), Value(0.7)}; invoke(t123611, NM(117), SITE(78252), t123612, uint32_t(4)); }); });
(void)({ const Value t123614 = P15_58343; ({ const Value t123615[] = {({ const Value t123616[] = {TX(8492)}; call(G.shut_739, undefined, t123616, uint32_t(1)); }), TX(70)}; invoke(t123614, NM(129), SITE(78253), t123615, uint32_t(2)); }); });
(void)({ const Value t123617 = P15_58343; ({ const Value t123618[] = {TX(143), ({ const Value t123619[] = {TX(8493)}; call(G.shut_739, undefined, t123619, uint32_t(1)); }), listed({Value(176.0), Value(104.0), Value(42.0)})}; invoke(t123617, NM(133), SITE(78254), t123618, uint32_t(3)); }); });
(void)({ const Value t123620 = P15_58343; ({ const Value t123621[] = {({ const Value t123622[] = {Value(42.6), Value(39.4), Value(2.2)}; call(G.ov4_741, undefined, t123622, uint32_t(3)); }), Value(0.4), TX(129), Value(0.5)}; invoke(t123620, NM(128), SITE(78255), t123621, uint32_t(4)); }); });
(void)({ const Value t123623 = P15_58343; ({ const Value t123624[] = {({ const Value t123625[] = {TX(8494)}; call(G.half_737, undefined, t123625, uint32_t(1)); }), Value(24.0), Value(33.0), listed({listed({Value(0.0), listed({Value(26.0), Value(29.0), Value(31.0)})}), listed({Value(1.0), TX(70)})})}; invoke(t123623, NM(127), SITE(78256), t123624, uint32_t(4)); }); });
(void)({ const Value t123626 = P15_58343; ({ const Value t123627[] = {({ const Value t123628[] = {TX(8495)}; call(G.shut_739, undefined, t123628, uint32_t(1)); }), TX(281)}; invoke(t123626, NM(129), SITE(78257), t123627, uint32_t(2)); }); });
for (Walk t123629(listed({Value(27.0), Value(30.0)})); t123629.next();) { Value y_58348 = t123629.now();
(void)({ const Value t123630 = P15_58343; ({ const Value t123631[] = {glue({TX(6920), y_58348, TX(8496)}), Value(0.7), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.9)}; invoke(t123630, NM(117), SITE(78258), t123631, uint32_t(4)); }); });
}
(void)({ const Value t123632 = P15_58343; ({ const Value t123633[] = {({ const Value t123634[] = {TX(8497)}; call(G.half_737, undefined, t123634, uint32_t(1)); }), Value(15.0), Value(25.0), listed({listed({Value(0.0), listed({Value(22.0), Value(25.0), Value(27.0)})}), listed({Value(1.0), listed({Value(66.0), Value(71.0), Value(75.0)})})})}; invoke(t123632, NM(127), SITE(78259), t123633, uint32_t(4)); }); });
(void)({ const Value t123635 = P15_58343; ({ const Value t123636[] = {Value(0.0), Value(38.4), Value(52.0), Value(11.0)}; invoke(t123635, NM(136), SITE(78260), t123636, uint32_t(4)); }); });
(void)({ const Value t123637 = P15_58343; ({ const Value t123638[] = {({ const Value t123639[] = {TX(8498)}; call(G.run2_740, undefined, t123639, uint32_t(1)); }), Value(0.55), TX(123), Value(0.7)}; invoke(t123637, NM(128), SITE(78261), t123638, uint32_t(4)); }); });
return undefined;
}
// dash 26421
Value w8748(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58368 = c[0]; 
(void)({ const Value t123942 = P15_58368; ({ const Value t123943[] = {({ const Value t123944[] = {Value(24.0), Value(23.0), Value(23.0), Value(7.4), Value(2.0)}; call(G.box4_742, undefined, t123944, uint32_t(5)); }), TX(70)}; invoke(t123942, NM(116), SITE(78359), t123943, uint32_t(2)); }); });
(void)({ const Value t123945 = P15_58368; ({ const Value t123946[] = {({ const Value t123947[] = {Value(25.2), Value(24.2), Value(20.6), Value(5.0), Value(1.2)}; call(G.box4_742, undefined, t123947, uint32_t(5)); }), Value(24.0), Value(29.4), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t123945, NM(127), SITE(78360), t123946, uint32_t(4)); }); });
(void)({ const Value t123948 = P15_58368; ({ const Value t123949[] = {({ const Value t123950[] = {Value(34.0), Value(30.0), Value(3.0), Value(20.0)}; call(G.box4_742, undefined, t123950, uint32_t(4)); }), TX(70)}; invoke(t123948, NM(116), SITE(78361), t123949, uint32_t(2)); }); });
Value d_58369 = ({ const Value t123951[] = {TX(8570)}; call(G.shut_739, undefined, t123951, uint32_t(1)); });
(void)({ const Value t123952 = P15_58368; ({ const Value t123953[] = {d_58369, listed({Value(44.0), Value(48.0), Value(51.0)})}; invoke(t123952, NM(116), SITE(78362), t123953, uint32_t(2)); }); });
(void)({ const Value t123954 = P15_58368; ({ const Value t123955[] = {d_58369, Value((-30.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(72.0), Value(77.0), Value(81.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.9)})})}; invoke(t123954, NM(127), SITE(78363), t123955, uint32_t(4)); }); });
(void)({ const Value t123956 = P15_58368; ({ const Value t123957[] = {({ const Value t123958[] = {TX(8571)}; call(G.shut_739, undefined, t123958, uint32_t(1)); }), Value((-32.0)), Value((-26.0)), listed({listed({Value(0.0), listed({Value(62.0), Value(66.0), Value(70.0)})}), listed({Value(1.0), listed({Value(26.0), Value(28.0), Value(30.0)})})})}; invoke(t123956, NM(127), SITE(78364), t123957, uint32_t(4)); }); });
(void)({ const Value t123959 = P15_58368; ({ const Value t123960[] = {({ const Value t123961[] = {TX(8572)}; call(G.run2_740, undefined, t123961, uint32_t(1)); }), Value(0.8), listed({Value(168.0), Value(28.0), Value(26.0)}), Value(0.9)}; invoke(t123959, NM(117), SITE(78365), t123960, uint32_t(4)); }); });
(void)({ const Value t123962 = P15_58368; ({ const Value t123963[] = {({ const Value t123964[] = {TX(8573)}; call(G.run2_740, undefined, t123964, uint32_t(1)); }), Value(0.8), listed({Value(168.0), Value(28.0), Value(26.0)}), Value(0.9)}; invoke(t123962, NM(117), SITE(78366), t123963, uint32_t(4)); }); });
(void)({ const Value t123965 = P15_58368; ({ const Value t123966[] = {({ const Value t123967[] = {TX(8574)}; call(G.shut_739, undefined, t123967, uint32_t(1)); }), Value((-44.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(48.0), Value(52.0), Value(55.0)})}), listed({Value(0.8), listed({Value(30.0), Value(33.0), Value(35.0)})}), listed({Value(1.0), listed({Value(20.0), Value(22.0), Value(24.0)})})})}; invoke(t123965, NM(127), SITE(78367), t123966, uint32_t(4)); }); });
(void)({ const Value t123968 = P15_58368; ({ const Value t123969[] = {({ const Value t123970[] = {TX(8575)}; call(G.shut_739, undefined, t123970, uint32_t(1)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t123968, NM(116), SITE(78368), t123969, uint32_t(2)); }); });
(void)({ const Value t123971 = P15_58368; ({ const Value t123972[] = {({ const Value t123973[] = {TX(8576)}; call(G.run2_740, undefined, t123973, uint32_t(1)); }), Value(0.4), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.5)}; invoke(t123971, NM(117), SITE(78369), t123972, uint32_t(4)); }); });
(void)({ const Value t123974 = P15_58368; ({ const Value t123975[] = {({ const Value t123976[] = {TX(8577)}; call(G.shut_739, undefined, t123976, uint32_t(1)); }), Value((-56.0)), Value((-22.0)), listed({listed({Value(0.0), listed({Value(28.0), Value(31.0), Value(33.0)})}), listed({Value(1.0), listed({Value(56.0), Value(60.0), Value(64.0)})})})}; invoke(t123974, NM(127), SITE(78370), t123975, uint32_t(4)); }); });
(void)({ const Value t123977[] = {P15_58368, Value(34.0), Value((-31.4)), Value(10.6), Value(7.0), Value(5.0), Value(4.0)}; call(G.vent2_750, undefined, t123977, uint32_t(7)); });
(void)({ const Value t123978[] = {P15_58368, Value(46.0), Value((-31.8)), Value(10.6), Value(7.0), Value(5.0), Value(4.0)}; call(G.vent2_750, undefined, t123978, uint32_t(7)); });
for (Walk t123979(listed({Value(39.0), Value(51.4)})); t123979.next();) { Value x_58370 = t123979.now();
{
(void)({ const Value t123980 = P15_58368; ({ const Value t123981[] = {({ const Value t123982[] = {x_58370, Value((-37.2)), Value(3.6)}; call(G.ov4_741, undefined, t123982, uint32_t(3)); }), TX(70)}; invoke(t123980, NM(116), SITE(78371), t123981, uint32_t(2)); }); });
(void)({ const Value t123983 = P15_58368; ({ const Value t123984[] = {({ const Value t123985[] = {x_58370, Value((-37.2)), Value(3.6)}; call(G.ov4_741, undefined, t123985, uint32_t(3)); }), Value(0.4), TX(129), Value(0.7)}; invoke(t123983, NM(117), SITE(78372), t123984, uint32_t(4)); }); });
(void)({ const Value t123986 = P15_58368; ({ const Value t123987[] = {glue({TX(89), Value((num(x_58370) - 2.0)), TX(8578)}), Value(1.3), listed({Value(74.0), Value(78.0), Value(82.0)}), Value(1.0)}; invoke(t123986, NM(117), SITE(78373), t123987, uint32_t(4)); }); });
}
}
(void)({ const Value t123988 = P15_58368; ({ const Value t123989[] = {({ const Value t123990[] = {Value(34.0), Value((-46.4)), Value(22.8), Value(4.4), Value(0.5)}; call(G.box4_742, undefined, t123990, uint32_t(5)); }), TX(70)}; invoke(t123988, NM(116), SITE(78374), t123989, uint32_t(2)); }); });
for (Walk t123991(listed({Value(37.0), Value(42.4), Value(47.8), Value(53.2)})); t123991.next();) { Value x_58371 = t123991.now();
(void)({ const Value t123992 = P15_58368; ({ const Value t123993[] = {({ const Value t123994[] = {x_58371, Value((-44.2)), Value(1.5)}; call(G.ov4_741, undefined, t123994, uint32_t(3)); }), listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t123992, NM(116), SITE(78375), t123993, uint32_t(2)); }); });
}
(void)({ const Value t123995 = P15_58368; ({ const Value t123996[] = {({ const Value t123997[] = {Value(34.0), Value((-54.0)), Value(22.8), Value(6.0), Value(0.5)}; call(G.box4_742, undefined, t123997, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t123995, NM(116), SITE(78376), t123996, uint32_t(2)); }); });
(void)({ const Value t123998[] = {P15_58368, Value((-45.0)), Value((-33.0)), Value(11.0), Value(8.0), Value(5.0), Value(4.0)}; call(G.vent2_750, undefined, t123998, uint32_t(7)); });
return undefined;
}
// bonnet 26842
Value w8765(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58427 = c[0]; 
Value b_58428 = ({ const Value t124842[] = {TX(8753)}; call(G.shut_739, undefined, t124842, uint32_t(1)); });
(void)({ const Value t124843 = P15_58427; ({ const Value t124844[] = {b_58428, Value((-32.0)), Value((-15.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t124843, NM(127), SITE(78650), t124844, uint32_t(4)); }); });
(void)({ const Value t124845 = P15_58427; ({ const Value t124846[] = {({ const Value t124847[] = {TX(8754)}; call(G.run2_740, undefined, t124847, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t124845, NM(117), SITE(78651), t124846, uint32_t(4)); }); });
(void)({ const Value t124848 = P15_58427; ({ const Value t124849[] = {({ const Value t124850[] = {TX(8755)}; call(G.run2_740, undefined, t124850, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t124848, NM(117), SITE(78652), t124849, uint32_t(4)); }); });
(void)({ const Value t124851 = P15_58427; ({ const Value t124852[] = {({ const Value t124853[] = {TX(8756)}; call(G.run2_740, undefined, t124853, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t124851, NM(117), SITE(78653), t124852, uint32_t(4)); }); });
return undefined;
}
// draw 27285
Value w8783(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58517 = c[0]; 
for (Walk t125643(listed({listed({Value(8.0), Value((-2.0))}), listed({Value(11.0), Value(0.0)})})); t125643.next();) { const Value t125644 = listOf(t125643.now()); Value x_58518 = element(t125644, 0.0); Value y_58519 = element(t125644, 1.0);
(void)({ const Value t125645 = P15_58517; ({ const Value t125646[] = {({ const Value t125647[] = {glue({x_58518, TX(1), y_58519, TX(8865)})}; call(G.run2_740, undefined, t125647, uint32_t(1)); }), Value(0.8), TX(70), Value(0.9)}; invoke(t125645, NM(128), SITE(78928), t125646, uint32_t(4)); }); });
}
(void)({ const Value t125648[] = {P15_58517, ({ const Value t125649[] = {TX(8866)}; call(G.run2_740, undefined, t125649, uint32_t(1)); }), Value(2.8), TX(128)}; call(G.tube4_756, undefined, t125648, uint32_t(4)); });
(void)({ const Value t125650 = P15_58517; ({ const Value t125651[] = {TX(8867), Value(2.0), TX(70), Value(0.8)}; invoke(t125650, NM(117), SITE(78929), t125651, uint32_t(4)); }); });
(void)({ const Value t125652 = P15_58517; ({ const Value t125653[] = {TX(8867), Value(1.5), TX(128), Value(1.0)}; invoke(t125652, NM(117), SITE(78930), t125653, uint32_t(4)); }); });
(void)({ const Value t125654[] = {P15_58517, ({ const Value t125655[] = {TX(8868)}; call(G.run2_740, undefined, t125655, uint32_t(1)); }), Value(1.2), TX(128), Value(0.4)}; call(G.tube4_756, undefined, t125654, uint32_t(5)); });
(void)({ const Value t125656 = P15_58517; ({ const Value t125657[] = {({ const Value t125658[] = {Value(28.4), Value(3.4), Value(5.6), Value(6.4), Value(1.2)}; call(G.box4_742, undefined, t125658, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t125656, NM(129), SITE(78931), t125657, uint32_t(2)); }); });
(void)({ const Value t125659 = P15_58517; ({ const Value t125660[] = {({ const Value t125661[] = {Value(36.4), Value(5.0), Value(1.0)}; call(G.ov4_741, undefined, t125661, uint32_t(3)); }), TX(59)}; invoke(t125659, NM(129), SITE(78932), t125660, uint32_t(2)); }); });
(void)({ const Value t125662[] = {P15_58517, TX(8869), Value(5.2), TX(70), Value(0.1)}; call(G.tube4_756, undefined, t125662, uint32_t(5)); });
{ double x_58520 = 41.0;
for (; (x_58520 < 57.0); (void)(x_58520 = (x_58520 + 2.0))) {
(void)({ const Value t125664 = P15_58517; ({ const Value t125665[] = {glue({TX(89), Value(x_58520), TX(1), ({ const Value t125666[] = {Value((6.2 - ((x_58520 - 39.0) * 0.21)))}; call(G.R_733, undefined, t125666, uint32_t(1)); }), TX(8870)}), Value(0.4), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(0.8)}; invoke(t125664, NM(128), SITE(78933), t125665, uint32_t(4)); }); });
} }
return undefined;
}
// front 27963
Value w8826(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58684 = c[0]; 
(void)({ const Value t126167[] = {P15_58684, glue({TX(8939)})}; call(G.draw_786, undefined, t126167, uint32_t(2)); });
{ double y_58686 = 57.0;
for (; (y_58686 < 65.0); (void)(y_58686 = (y_58686 + 1.3))) {
(void)({ const Value t126169 = P15_58684; ({ const Value t126170[] = {glue({TX(8940), ({ const Value t126171[] = {Value(y_58686)}; call(G.R2_778, undefined, t126171, uint32_t(1)); }), TX(8941)}), Value(0.4), listed({Value(110.0), Value(118.0), Value(123.0)}), Value(0.8)}; invoke(t126169, NM(117), SITE(79146), t126170, uint32_t(4)); }); });
} }
(void)({ const Value t126172[] = {P15_58684, Value(30.0), Value(12.0)}; call(G.tyre2_788, undefined, t126172, uint32_t(3)); });
(void)({ const Value t126173[] = {P15_58684, Value(7.2), Value(30.0), Value(15.8), listed({Value(178.0), Value(138.0), Value(58.0)})}; call(G.disc_791, undefined, t126173, uint32_t(5)); });
(void)({ const Value t126174[] = {P15_58684, glue({TX(8942)})}; call(G.draw_786, undefined, t126174, uint32_t(2)); });
Value L5_58685 = ({ const Value t126175[] = {Value(0.0), Value(85.5), Value(10.4)}; call(G.ov4_741, undefined, t126175, uint32_t(3)); });
(void)({ const Value t126176 = P15_58684; ({ const Value t126177[] = {L5_58685, TX(116)}; invoke(t126176, NM(116), SITE(79147), t126177, uint32_t(2)); }); });
(void)({ const Value t126178 = P15_58684; ({ const Value t126179[] = {L5_58685, Value(75.0), Value(96.0), listed({listed({Value(0.0), listed({Value(44.0), Value(50.0), Value(54.0)}), Value(0.9)}), listed({Value(0.5), TX(116), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.6)})})}; invoke(t126178, NM(127), SITE(79148), t126179, uint32_t(4)); }); });
(void)({ const Value t126180 = P15_58684; ({ const Value t126181[] = {L5_58685, Value(0.4), TX(70), Value(0.65)}; invoke(t126180, NM(117), SITE(79149), t126181, uint32_t(4)); }); });
(void)({ const Value t126182 = P15_58684; ({ const Value t126183[] = {TX(117), TX(8943), listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t126182, NM(133), SITE(79150), t126183, uint32_t(3)); }); });
(void)({ const Value t126184 = P15_58684; ({ const Value t126185[] = {({ const Value t126186[] = {Value(0.0), Value(85.5), Value(9.5)}; call(G.ov4_741, undefined, t126186, uint32_t(3)); }), Value(76.0), Value(95.5), listed({listed({Value(0.0), TX(70), Value(0.28)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.35)})})}; invoke(t126184, NM(127), SITE(79151), t126185, uint32_t(4)); }); });
for (Walk t126187(listed({Value((-7.5)), Value((-5.0)), Value((-2.5)), Value(0.0), Value(2.5), Value(5.0), Value(7.5)})); t126187.next();) { Value x_58687 = t126187.now();
(void)({ const Value t126188 = P15_58684; ({ const Value t126189[] = {glue({TX(89), x_58687, TX(1), ({ const Value t126190[] = {Value((85.5 - std::sqrt((87.0 - (num(x_58687) * num(x_58687))))))}; call(G.R2_778, undefined, t126190, uint32_t(1)); }), TX(7680), ({ const Value t126191[] = {Value((85.5 + std::sqrt((87.0 - (num(x_58687) * num(x_58687))))))}; call(G.R2_778, undefined, t126191, uint32_t(1)); })}), Value(0.25), TX(119), Value(0.35)}; invoke(t126188, NM(117), SITE(79152), t126189, uint32_t(4)); }); });
}
return undefined;
}
// draw 29244
Value w8886(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58987 = c[0]; 
Value o_58988 = ({ const Value t128138[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_805, undefined, t128138, uint32_t(3)); });
(void)({ const Value t128139 = P15_58987; ({ const Value t128140[] = {o_58988, Value(3.2), listed({Value(36.0), Value(37.0), Value(38.0)}), Value(1.0)}; invoke(t128139, NM(117), SITE(79908), t128140, uint32_t(4)); }); });
(void)({ const Value t128141 = P15_58987; ({ const Value t128142[] = {({ const Value t128143[] = {Value(0.0), Value(0.0), Value(19.4)}; call(G.ell_805, undefined, t128143, uint32_t(3)); }), Value(0.6), listed({Value(104.0), Value(106.0), Value(107.0)}), Value(0.5)}; invoke(t128141, NM(117), SITE(79909), t128142, uint32_t(4)); }); });
Value H7_58989 = TX(9346);
(void)({ const Value t128144 = P15_58987; ({ const Value t128145[] = {H7_58989, listed({Value(54.0), Value(56.0), Value(57.0)})}; invoke(t128144, NM(116), SITE(79910), t128145, uint32_t(2)); }); });
(void)({ const Value t128146 = P15_58987; ({ const Value t128147[] = {H7_58989, Value((-15.0)), Value(5.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(108.0), Value(111.0), Value(112.0)}), Value(0.6)})})}; invoke(t128146, NM(127), SITE(79911), t128147, uint32_t(4)); }); });
(void)({ const Value t128148 = P15_58987; ({ const Value t128149[] = {H7_58989, Value(0.4), TX(70), Value(0.7)}; invoke(t128148, NM(117), SITE(79912), t128149, uint32_t(4)); }); });
(void)({ const Value t128150 = P15_58987; ({ const Value t128151[] = {TX(9347), TX(70), Value(0.8)}; invoke(t128150, NM(116), SITE(79913), t128151, uint32_t(3)); }); });
(void)({ const Value t128152 = P15_58987; ({ const Value t128153[] = {TX(9348), Value(0.4), TX(70), Value(0.6)}; invoke(t128152, NM(128), SITE(79914), t128153, uint32_t(4)); }); });
(void)({ const Value t128154 = P15_58987; ({ const Value t128155[] = {({ const Value t128156[] = {Value(0.0), Value((-1.2)), Value(3.4)}; call(G.ell_805, undefined, t128156, uint32_t(3)); }), listed({Value(40.0), Value(41.0), Value(42.0)})}; invoke(t128154, NM(116), SITE(79915), t128155, uint32_t(2)); }); });
(void)({ const Value t128157 = P15_58987; ({ const Value t128158[] = {({ const Value t128159[] = {Value(0.0), Value((-1.2)), Value(3.4)}; call(G.ell_805, undefined, t128159, uint32_t(3)); }), Value(0.35), TX(70), Value(0.6)}; invoke(t128157, NM(117), SITE(79916), t128158, uint32_t(4)); }); });
return undefined;
}
// dash 30260
Value w8942(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59290 = c[0]; 
(void)({ const Value t129921[] = {P15_59290, TX(9709), Value((-28.0)), Value((-15.8))}; call(G.lid2_849, undefined, t129921, uint32_t(4)); });
(void)({ const Value t129922 = P15_59290; ({ const Value t129923[] = {TX(9710), Value(0.5), TX(70), Value(0.8)}; invoke(t129922, NM(117), SITE(80614), t129923, uint32_t(4)); }); });
(void)({ const Value t129924 = P15_59290; ({ const Value t129925[] = {TX(9711), Value(0.5), TX(70), Value(0.7)}; invoke(t129924, NM(117), SITE(80615), t129925, uint32_t(4)); }); });
Value c2_59291 = TX(9712);
(void)({ const Value t129926 = P15_59290; ({ const Value t129927[] = {c2_59291, TX(70)}; invoke(t129926, NM(116), SITE(80616), t129927, uint32_t(2)); }); });
(void)({ const Value t129928 = P15_59290; ({ const Value t129929[] = {c2_59291, Value((-41.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(40.0)})}), listed({Value(0.7), listed({Value(18.0), Value(20.0), Value(22.0)})}), listed({Value(1.0), TX(70)})})}; invoke(t129928, NM(127), SITE(80617), t129929, uint32_t(4)); }); });
(void)({ const Value t129930 = P15_59290; ({ const Value t129931[] = {c2_59291, Value(0.7), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.6)}; invoke(t129930, NM(117), SITE(80618), t129931, uint32_t(4)); }); });
(void)({ const Value t129932 = P15_59290; ({ const Value t129933[] = {TX(9713), listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t129932, NM(116), SITE(80619), t129933, uint32_t(2)); }); });
(void)({ const Value t129934 = P15_59290; ({ const Value t129935[] = {TX(9714), listed({Value(36.0), Value(39.0), Value(43.0)})}; invoke(t129934, NM(116), SITE(80620), t129935, uint32_t(2)); }); });
(void)({ const Value t129936 = P15_59290; ({ const Value t129937[] = {TX(9715), Value(0.5), listed({Value(84.0), Value(90.0), Value(95.0)}), Value(0.7)}; invoke(t129936, NM(117), SITE(80621), t129937, uint32_t(4)); }); });
(void)({ const Value t129938 = P15_59290; ({ const Value t129939[] = {({ const Value t129940[] = {Value((-58.0)), Value((-25.4)), Value(17.6), Value(9.4), Value(0.8)}; call(G.rr_837, undefined, t129940, uint32_t(5)); }), TX(70)}; invoke(t129938, NM(116), SITE(80622), t129939, uint32_t(2)); }); });
(void)({ const Value t129941 = P15_59290; ({ const Value t129942[] = {({ const Value t129943[] = {Value((-57.4)), Value((-24.8)), Value(16.4), Value(8.2), Value(0.5)}; call(G.rr_837, undefined, t129943, uint32_t(5)); }), Value((-25.0)), Value((-16.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(30.0), Value(36.0)})}), listed({Value(1.0), listed({Value(44.0), Value(58.0), Value(66.0)})})})}; invoke(t129941, NM(127), SITE(80623), t129942, uint32_t(4)); }); });
(void)({ const Value t129944 = P15_59290; ({ const Value t129945[] = {({ const Value t129946[] = {Value((-36.0)), Value((-21.6)), Value(2.6)}; call(G.el_838, undefined, t129946, uint32_t(3)); }), TX(152)}; invoke(t129944, NM(116), SITE(80624), t129945, uint32_t(2)); }); });
(void)({ const Value t129947 = P15_59290; ({ const Value t129948[] = {({ const Value t129949[] = {Value((-36.0)), Value((-21.6)), Value(1.7)}; call(G.el_838, undefined, t129949, uint32_t(3)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t129947, NM(116), SITE(80625), t129948, uint32_t(2)); }); });
for (Walk t129950(listed({Value((-38.0)), Value((-36.0)), Value((-34.0))})); t129950.next();) { Value x_59292 = t129950.now();
(void)({ const Value t129951 = P15_59290; ({ const Value t129952[] = {({ const Value t129953[] = {Value((num(x_59292) - 0.6)), Value((-17.6)), Value(1.2), Value(0.9), Value(0.2)}; call(G.rr_837, undefined, t129953, uint32_t(5)); }), listed({Value(92.0), Value(98.0), Value(103.0)})}; invoke(t129951, NM(116), SITE(80626), t129952, uint32_t(2)); }); });
}
(void)({ const Value t129954[] = {P15_59290, Value((-58.6)), Value((-36.6)), Value(12.6), Value(7.4), Value(4.0)}; call(G.vent4_846, undefined, t129954, uint32_t(6)); });
(void)({ const Value t129955[] = {P15_59290, Value((-79.4)), Value((-36.4)), Value(9.0), Value(5.6), Value(4.0)}; call(G.vent4_846, undefined, t129955, uint32_t(6)); });
(void)({ const Value t129956[] = {P15_59290, Value((-45.0)), Value((-36.6)), Value(12.6), Value(7.4), Value(4.0)}; call(G.vent4_846, undefined, t129956, uint32_t(6)); });
(void)({ const Value t129957 = P15_59290; ({ const Value t129958[] = {({ const Value t129959[] = {Value((-58.0)), Value((-43.4)), Value(25.6), Value(5.0), Value(0.8)}; call(G.rr_837, undefined, t129959, uint32_t(5)); }), TX(70)}; invoke(t129957, NM(116), SITE(80627), t129958, uint32_t(2)); }); });
{ double i_59293 = 0.0;
for (; (i_59293 < 6.0); (i_59293 = (i_59293 + 1.0))) {
(void)({ const Value t129961 = P15_59290; ({ const Value t129962[] = {({ const Value t129963[] = {Value(((-56.0) + (i_59293 * 3.2))), Value((-42.4)), Value(2.4), Value(1.6), Value(0.3)}; call(G.rr_837, undefined, t129963, uint32_t(5)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t129961, NM(116), SITE(80628), t129962, uint32_t(2)); }); });
} }
(void)({ const Value t129964 = P15_59290; ({ const Value t129965[] = {({ const Value t129966[] = {Value((-56.0)), Value((-40.2)), Value(14.0), Value(1.2), Value(0.2)}; call(G.rr_837, undefined, t129966, uint32_t(5)); }), listed({Value(92.0), Value(60.0), Value(30.0)})}; invoke(t129964, NM(116), SITE(80629), t129965, uint32_t(2)); }); });
(void)({ const Value t129967 = P15_59290; ({ const Value t129968[] = {({ const Value t129969[] = {Value((-35.0)), Value((-41.0)), Value(1.8)}; call(G.el_838, undefined, t129969, uint32_t(3)); }), TX(152)}; invoke(t129967, NM(116), SITE(80630), t129968, uint32_t(2)); }); });
(void)({ const Value t129970 = P15_59290; ({ const Value t129971[] = {({ const Value t129972[] = {Value(33.0), Value((-39.0)), Value(11.6), Value(14.0), Value(2.0)}; call(G.rr_837, undefined, t129972, uint32_t(5)); }), listed({Value(92.0), Value(97.0), Value(100.0)})}; invoke(t129970, NM(116), SITE(80631), t129971, uint32_t(2)); }); });
(void)({ const Value t129973[] = {P15_59290, Value(34.4), Value((-37.6)), Value(8.8), Value(11.4), Value(6.0)}; call(G.vent4_846, undefined, t129973, uint32_t(6)); });
(void)({ const Value t129974 = P15_59290; ({ const Value t129975[] = {TX(9716), Value(0.5), TX(70), Value(0.7)}; invoke(t129974, NM(117), SITE(80632), t129975, uint32_t(4)); }); });
(void)({ const Value t129976[] = {P15_59290, Value((-60.0)), Value(18.0), Value(25.0), Value(6.6)}; call(G.mirror2_850, undefined, t129976, uint32_t(5)); });
return undefined;
}
// bonnet 30725
Value w8959(const Call& c) { (void)c;     Value P15_59388 = c[0]; 
Value m3_59389 = TX(9858); Value a2_59390 = TX(9859); Value b_59391 = TX(9860);
(void)({ const Value t130752 = P15_59388; ({ const Value t130753[] = {m3_59389, Value((-34.0)), Value((-21.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.8), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t130752, NM(127), SITE(80925), t130753, uint32_t(4)); }); });
{ double i_59392 = 0.0;
for (; (i_59392 < 4.0); (i_59392 = (i_59392 + 1.0))) {
(void)({ const Value t130755 = P15_59388; ({ const Value t130756[] = {glue({TX(89), Value((2.0 - (i_59392 * 2.0))), TX(1), Value(((-22.4) - (i_59392 * 1.1))), TX(69), Value((54.0 + (i_59392 * 2.0))), TX(1), Value(((-22.4) - (i_59392 * 1.1)))}), Value(0.35), TX(1971), Value(0.7)}; invoke(t130755, NM(117), SITE(80926), t130756, uint32_t(4)); }); });
} }
for (Walk t130757(listed({a2_59390, b_59391})); t130757.next();) { Value d_59393 = t130757.now();
{
(void)({ const Value t130758 = P15_59388; ({ const Value t130759[] = {d_59393, Value((-32.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1971)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t130758, NM(127), SITE(80927), t130759, uint32_t(4)); }); });
(void)({ const Value t130760 = P15_59388; ({ const Value t130761[] = {d_59393, Value(0.4), TX(123), Value(0.5)}; invoke(t130760, NM(117), SITE(80928), t130761, uint32_t(4)); }); });
}
}
return undefined;
}
// function 35445
Value w9178(const Call& c) { Globals& G = *now_; (void)c;   const Value X_60826 = c.fn->held_()[0]; const Value L5_60825 = c.fn->held_()[1];  const Value t139206 = listOf(c[0]); Value x_60831 = element(t139206, 0.0); Value d_60832 = element(t139206, 1.0); 
return glue({({ const Value t139207[] = {Value(Jmin(num(x_60831), (num(({ const Value t139208[] = {Value((num(L5_60825) - num(d_60832)))}; call(X_60826, undefined, t139208, uint32_t(1)); })) * 0.97)))}; call(G.N3_922, undefined, t139207, uint32_t(1)); }), TX(1), ({ const Value t139209[] = {Value((num(L5_60825) - num(d_60832)))}; call(G.N3_922, undefined, t139209, uint32_t(1)); })});
}
// d 35668
Value w9217(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_61009 = c[0]; Value t139539 = c[1]; if (t139539.undef()) t139539 = Value(true); Value shut3_61010 = t139539; Value t139540 = c[2]; if (t139540.undef()) t139540 = Value(0.0); Value o_61011 = t139540; 
return ({ const Value t139541 = self; ({ const Value t139542[] = {({ const Value t139544 = (equal(Value(kindOf(t_61009)), TX(523)) ? ({ const Value t139543[] = {t_61009}; call(G.list2_948, undefined, t139543, uint32_t(1)); }) : t_61009); ({ const Value t139545[] = {Value(function(w9218, "", 1, {o_61011, self}, 2))}; invoke(t139544, NM(16), SITE(84019), t139545, uint32_t(1)); }); }), shut3_61010}; invoke(t139541, NM(124), SITE(84020), t139542, uint32_t(2)); }); });
}
// id 37615
Value w9372(const Call& c) { Globals& G = *now_; (void)c;     Value p_61617 = c[0]; 
return ({ const Value t141951[] = {Value((Jround((num(p_61617) * 58.2)) * 100.0)), TX(2883)}; call(G.dots_994, undefined, t141951, uint32_t(2)); });
}
// ch 37615
Value w9379(const Call& c) { (void)c;     Value p_61624 = c[0]; 
return ({ const Value t141962 = Value((num(p_61624) * 1.1)); ({ const Value t141963[] = {Value(2.0)}; invoke(t141962, NM(437), SITE(85235), t141963, uint32_t(1)); }); });
}
// placeNear 37914
Value w9403(const Call& c) { Globals& G = *now_; (void)c;     Value w_61703 = c[0]; Value a2_61704 = c[1]; Value b_61705 = c[2]; 
return ({ const Value t142062 = ({ const Value t142060 = w_61703; ({ const Value t142061[] = {Value((num(a2_61704) - G.APART_1042)), add(b_61705, Value(G.APART_1042))}; invoke(t142060, NM(100), SITE(85332), t142061, uint32_t(2)); }); }); ({ const Value t142063[] = {Value(function(w9404, "", 1, {a2_61704, b_61705}, 2))}; invoke(t142062, NM(73), SITE(85333), t142063, uint32_t(1)); }); });
}
// bezierCurveTo 38273
Value w9416(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value a2_61727 = c[0]; Value b_61728 = c[1]; Value d_61729 = c[2]; Value e_61730 = c[3]; Value x_61731 = c[4]; Value y_61732 = c[5]; 
if (G.held_1069) {
(void)call(G.flush_1080, undefined, nullptr, uint32_t(0));
}
(void)(G.has2_1068 = true);
(void)(G.ax_1070 = x_61731);
(void)(G.ay_1071 = y_61732);
(void)({ const Value t142110[] = {Value((num(add(a2_61727, d_61729)) / 2.0)), Value((num(add(b_61728, e_61730)) / 2.0))}; call(G.see_1066, undefined, t142110, uint32_t(2)); });
(void)({ const Value t142111[] = {x_61731, y_61732}; call(G.see_1066, undefined, t142111, uint32_t(2)); });
(void)({ const Value t142112 = get(G.P_1053, NM(338), SITE(85366)); ({ const Value t142113[] = {self, a2_61727, b_61728, d_61729, e_61730, x_61731, y_61732}; invoke(t142112, NM(516), SITE(85367), t142113, uint32_t(7)); }); });
return undefined;
}
// on 38580
Value w9457(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_61862 = c[0]; 
for (Walk t142313(get(self, NM(329), SITE(85545))); t142313.next();) { Value r4_61863 = t142313.now();
if ((less(X_61862, element(r4_61863, 0.0), 1) && less(X_61862, element(r4_61863, 1.0), 0))) {
return Value(true);
}
}
return Value(false);
}
// plot 38591
Value w9459(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_61867 = c[0]; 
Value keep4_61868 = ({ const Value t142317 = get(get(self, NM(1195), SITE(85554)), NM(104), SITE(85555)); Value t142316 = get(t142317, NM(2906), SITE(85552)); if (!truthy(t142316)) { t142316 = construct(global(NM(679), SITE(85556)), nullptr, uint32_t(0)); set(t142317, NM(2906), t142316, SITE(85553)); } t142316; });
Value p_61869 = ({ const Value t142318 = keep4_61868; ({ const Value t142319[] = {i_61867}; invoke(t142318, NM(75), SITE(85557), t142319, uint32_t(1)); }); });
if (({ Value t142320 = p_61869; !equal(t142320, ({ 0.0; undefined; })); })) {
return p_61869;
}
Value h4_61870 = Value(function(w9460, "h4", 1, {i_61867, self}, 2)); Value edge7_61871 = Value(function(w9461, "edge7", 1, {self}, 2));
Box* a2_61872 = box(({ const Value t142321[] = {i_61867}; call(edge7_61871, undefined, t142321, uint32_t(1)); })); Box* b_61873 = box(({ const Value t142322[] = {add(i_61867, Value(1.0))}; call(edge7_61871, undefined, t142322, uint32_t(1)); }));
double mid6_61874 = (num(({ Value t142323 = a2_61872->v; add(t142323, b_61873->v); })) / 2.0); Value r4_61875 = ({ const Value t142324 = get(self, NM(329), SITE(85558)); ({ const Value t142325[] = {Value(function(w9462, "", 1, {Value(reinterpret_cast<uint64_t>(b_61873), 0), Value(reinterpret_cast<uint64_t>(a2_61872), 0)}, 2))}; invoke(t142324, NM(208), SITE(85559), t142325, uint32_t(1)); }); });
if (truthy(r4_61875)) {
{
(void)(a2_61872->v = Value(({ Value t142326 = a2_61872->v; Jmax(num(t142326), num(add(element(r4_61875, 0.0), Value(0.3)))); })));
(void)(b_61873->v = Value(({ Value t142327 = b_61873->v; Jmin(num(t142327), (num(element(r4_61875, 1.0)) - 0.3)); })));
for (Walk t142328(get(self, NM(98), SITE(85560))); t142328.next();) { Value s2_61880 = t142328.now();
if ((({ Value t142329 = add(s2_61880, Value(5.4)); less(t142329, a2_61872->v, 1); }) && ({ double t142330 = (num(s2_61880) - 5.4); less(Value(t142330), b_61873->v, 0); }))) {
{
if (less(s2_61880, Value((num(({ Value t142331 = a2_61872->v; add(t142331, b_61873->v); })) / 2.0)), 1)) {
(void)(b_61873->v = Value(({ Value t142332 = b_61873->v; Jmin(num(t142332), (num(s2_61880) - 5.4)); })));
} else {
(void)(a2_61872->v = Value(({ Value t142333 = a2_61872->v; Jmax(num(t142333), num(add(s2_61880, Value(5.4)))); })));
}
}
}
}
for (Walk t142334(get(self, NM(1283), SITE(85561))); t142334.next();) { Value q2_61881 = t142334.now();
if ((({ Value t142335 = b_61873->v; less(t142335, element(q2_61881, 0.0), 1); }) && ({ Value t142336 = a2_61872->v; less(t142336, element(q2_61881, 1.0), 0); }))) {
(void)(b_61873->v = a2_61872->v);
}
}
}
}
if ((!truthy(r4_61875) || (({ Value t142337 = b_61873->v; (num(t142337) - num(a2_61872->v)); }) < 3.0))) {
(void)(p_61869 = null);
} else {
{
Value K2_61882 = get(self, NM(1195), SITE(85562)); const Value t142338 = K2_61882; needObject(t142338); Value world_61883 = get(t142338, NM(500), SITE(85563)); Value type_61884 = get(({ const Value t142339 = world_61883; ({ const Value t142340[] = {Value(mid6_61874), Value(12.0)}; invoke(t142339, NM(81), SITE(85564), t142340, uint32_t(2)); }); }), NM(650), SITE(85565)); Value L5_61885 = get(self, NM(256), SITE(85566)); double big4_61886 = (truthy(({ const Value t142341 = G.CITY3_1097; ({ const Value t142342[] = {type_61884}; invoke(t142341, NM(84), SITE(85567), t142342, uint32_t(1)); }); })) ? 0.45 : 1.0); Value u_61887 = ({ const Value t142343[] = {Value(0.0)}; call(h4_61870, undefined, t142343, uint32_t(1)); }); Value kind3_61888 = (less(u_61887, Value((num(get(L5_61885, NM(1100), SITE(85570))) * big4_61886)), 0) ? TX(11592) : (less(u_61887, ({ double t142344 = (num(get(L5_61885, NM(1100), SITE(85568))) * big4_61886); add(Value(t142344), get(L5_61885, NM(819), SITE(85569))); }), 0) ? TX(11593) : TX(11594))); Value l_61889 = Value(array()); double W9_61890 = ({ Value t142345 = b_61873->v; (num(t142345) - num(a2_61872->v)); });
(void)(p_61869 = made(SHAPE(1510), {i_61867, a2_61872->v, b_61873->v, kind3_61888, l_61889, (less(({ const Value t142348[] = {Value(2.0)}; call(h4_61870, undefined, t142348, uint32_t(1)); }), Value(0.55), 0) ? ({ Value t142347 = a2_61872->v; add(t142347, Value(((0.25 + (0.5 * num(({ const Value t142346[] = {Value(3.0)}; call(h4_61870, undefined, t142346, uint32_t(1)); })))) * W9_61890))); }) : null)}));
{ Value X_61898 = add(a2_61872->v, Value(0.9)); double n3_61899 = 0.0;
for (; ({ Value t142352 = X_61898; less(t142352, Value((num(b_61873->v) - 0.8)), 0); }); (void)(X_61898 = ({ Value t142350 = X_61898; add(t142350, Value((1.1 + (1.5 * num(({ const Value t142349[] = {Value(4.0), Value(n3_61899)}; call(h4_61870, undefined, t142349, uint32_t(2)); })))))); })), (n3_61899 = (n3_61899 + 1.0))) {
if ((({ Value t142354 = ({ const Value t142353[] = {Value(5.0), Value(n3_61899)}; call(h4_61870, undefined, t142353, uint32_t(2)); }); less(t142354, Value((equal(kind3_61888, TX(11594)) ? 0.5 : 0.62)), 0); }) && !truthy(({ const Value t142356 = get(p_61869, NM(1932), SITE(85571)); !truthy(t142356) ? t142356 : Value((std::fabs(({ Value t142355 = X_61898; (num(t142355) - num(get(p_61869, NM(1932), SITE(85572)))); })) < 1.5)); })))) {
(void)({ Value t142362 = (less(({ const Value t142357[] = {Value(6.0), Value(n3_61899)}; call(h4_61870, undefined, t142357, uint32_t(2)); }), Value(0.24), 0) ? TX(11595) : TX(24)); Value t142363 = X_61898; double t142364 = ({ double t142359 = (G.WALK_1090 + 0.9); (t142359 + (0.9 * num(({ const Value t142358[] = {Value(7.0), Value(n3_61899)}; call(h4_61870, undefined, t142358, uint32_t(2)); })))); }); double t142365 = (0.34 + (0.34 * num(({ const Value t142360[] = {Value(8.0), Value(n3_61899)}; call(h4_61870, undefined, t142360, uint32_t(2)); })))); f9463(t142362, t142363, t142364, t142365, (0.45 + (0.4 * num(({ const Value t142361[] = {Value(9.0), Value(n3_61899)}; call(h4_61870, undefined, t142361, uint32_t(2)); })))), undefined, l_61889, h4_61870); });
}
} }
if (equal(kind3_61888, TX(11592))) {
{
if (truthy(({ const Value t142367 = get(L5_61885, NM(2907), SITE(85573)); !truthy(t142367) ? t142367 : Value(less(({ const Value t142366[] = {Value(10.0)}; call(h4_61870, undefined, t142366, uint32_t(1)); }), Value(0.8), 0)); }))) {
{
for (Walk t142368((truthy(get(p_61869, NM(1932), SITE(85576))) ? listed({listed({add(a2_61872->v, Value(0.3)), Value((num(get(p_61869, NM(1932), SITE(85574))) - 0.9))}), listed({add(get(p_61869, NM(1932), SITE(85575)), Value(0.9)), Value((num(b_61873->v) - 0.3))})}) : listed({listed({add(a2_61872->v, Value(0.3)), Value((num(b_61873->v) - 0.3))})}))); t142368.next();) { const Value t142369 = listOf(t142368.now()); Value x_61900 = element(t142369, 0.0); Value y_61901 = element(t142369, 1.0);
if (((num(y_61901) - num(x_61900)) > 1.0)) {
(void)({ double t142371 = (G.STRIP_1091 + 0.1); double t142372 = (num(y_61901) - num(x_61900)); f9463(TX(1188), x_61900, t142371, t142372, (0.46 + (0.24 * num(({ const Value t142370[] = {Value(11.0)}; call(h4_61870, undefined, t142370, uint32_t(1)); })))), Value(0.7), l_61889, h4_61870); });
}
}
}
}
{ double n3_61902 = 0.0;
for (; (n3_61902 < 4.0); (n3_61902 = (n3_61902 + 1.0))) {
{
bool tree6_61903 = less(({ const Value t142374[] = {Value(12.0), Value(n3_61902)}; call(h4_61870, undefined, t142374, uint32_t(2)); }), Value(0.4), 0); double d_61904 = (10.0 + (7.0 * num(({ const Value t142375[] = {Value(13.0), Value(n3_61902)}; call(h4_61870, undefined, t142375, uint32_t(2)); }))));
(void)({ Value t142383 = (tree6_61903 ? TX(11591) : (less(({ const Value t142376[] = {Value(12.0), Value(n3_61902)}; call(h4_61870, undefined, t142376, uint32_t(2)); }), Value(0.8), 1) ? TX(11595) : TX(24))); Value t142384 = ({ Value t142379 = a2_61872->v; add(t142379, Value(((W9_61890 * ({ double t142378 = (n3_61902 + 0.2); (t142378 + (0.6 * num(({ const Value t142377[] = {Value(14.0), Value(n3_61902)}; call(h4_61870, undefined, t142377, uint32_t(2)); })))); })) / 4.0))); }); double t142385 = (tree6_61903 ? (0.9 + (0.5 * num(({ const Value t142380[] = {Value(15.0), Value(n3_61902)}; call(h4_61870, undefined, t142380, uint32_t(2)); })))) : (0.4 + (0.5 * num(({ const Value t142381[] = {Value(15.0), Value(n3_61902)}; call(h4_61870, undefined, t142381, uint32_t(2)); }))))); f9463(t142383, t142384, d_61904, t142385, (tree6_61903 ? 2.4 : (0.5 + (0.5 * num(({ const Value t142382[] = {Value(16.0), Value(n3_61902)}; call(h4_61870, undefined, t142382, uint32_t(2)); }))))), undefined, l_61889, h4_61870); });
}
} }
}
}
if (equal(kind3_61888, TX(11593))) {
{ double n3_61905 = 0.0; double d_61906 = (G.STRIP_1091 + 1.0);
for (; (d_61906 < 18.0); (void)(d_61906 = ({ double t142387 = d_61906; (t142387 + (1.5 + (0.5 * num(({ const Value t142386[] = {Value(17.0), Value(n3_61905)}; call(h4_61870, undefined, t142386, uint32_t(2)); }))))); })), (n3_61905 = (n3_61905 + 1.0))) {
{ Value X_61907 = ({ Value t142394 = add(a2_61872->v, Value(0.9)); add(t142394, Value((1.1 * num(({ const Value t142393[] = {Value(18.0), Value(n3_61905)}; call(h4_61870, undefined, t142393, uint32_t(2)); }))))); }); double j_61908 = 0.0;
for (; ({ Value t142395 = X_61907; less(t142395, Value((num(b_61873->v) - 0.8)), 0); }); (void)(X_61907 = ({ Value t142391 = X_61907; add(t142391, Value((1.5 + (1.5 * num(({ const Value t142389[] = {Value(19.0), Value(({ double t142390 = (n3_61905 * 16.0); (t142390 + j_61908); }))}; call(h4_61870, undefined, t142389, uint32_t(2)); })))))); })), (j_61908 = (j_61908 + 1.0))) {
{
Value q2_61909 = ({ const Value t142396[] = {Value(20.0), Value(({ double t142397 = (n3_61905 * 16.0); (t142397 + j_61908); }))}; call(h4_61870, undefined, t142396, uint32_t(2)); });
if (truthy(({ const bool t142400 = less(q2_61909, Value(0.24), 0); t142400 ? Value(t142400) : ({ const Value t142399 = get(p_61869, NM(1932), SITE(85577)); !truthy(t142399) ? t142399 : Value((std::fabs(({ Value t142398 = X_61907; (num(t142398) - num(get(p_61869, NM(1932), SITE(85578)))); })) < 1.3)); }); }))) {
continue;
}
(void)({ Value t142409 = (less(q2_61909, Value(0.78), 1) ? TX(11595) : (truthy(({ const Value t142401 = get(L5_61885, NM(2908), SITE(85579)); !truthy(t142401) ? t142401 : Value(less(q2_61909, Value(0.4), 0)); })) ? TX(25) : TX(24))); Value t142410 = X_61907; double t142411 = ({ double t142404 = d_61906; (t142404 + (0.7 * num(({ const Value t142402[] = {Value(21.0), Value(({ double t142403 = (n3_61905 * 16.0); (t142403 + j_61908); }))}; call(h4_61870, undefined, t142402, uint32_t(2)); })))); }); double t142412 = (0.36 + (0.5 * Jpow(num(({ const Value t142405[] = {Value(22.0), Value(({ double t142406 = (n3_61905 * 16.0); (t142406 + j_61908); }))}; call(h4_61870, undefined, t142405, uint32_t(2)); })), 1.5))); f9463(t142409, t142410, t142411, t142412, (0.4 + (0.7 * num(({ const Value t142407[] = {Value(23.0), Value(({ double t142408 = (n3_61905 * 16.0); (t142408 + j_61908); }))}; call(h4_61870, undefined, t142407, uint32_t(2)); })))), undefined, l_61889, h4_61870); });
}
} }
} }
}
if (equal(kind3_61888, TX(11594))) {
{
double n3_61910 = Jmax(1.0, Jround((W9_61890 / 5.0)));
{ double j_61911 = 0.0;
for (; (j_61911 < n3_61910); (j_61911 = (j_61911 + 1.0))) {
{
Value X_61912 = ({ Value t142416 = a2_61872->v; add(t142416, Value(((W9_61890 * ({ double t142415 = (j_61911 + 0.5); (t142415 + (0.3 * (num(({ const Value t142414[] = {Value(24.0), Value(j_61911)}; call(h4_61870, undefined, t142414, uint32_t(2)); })) - 0.5))); })) / n3_61910))); }); double d_61913 = (9.0 + (5.5 * num(({ const Value t142417[] = {Value(25.0), Value(j_61911)}; call(h4_61870, undefined, t142417, uint32_t(2)); })))); Value q2_61914 = ({ const Value t142418[] = {Value(26.0), Value(j_61911)}; call(h4_61870, undefined, t142418, uint32_t(2)); });
if (less(q2_61914, Value(0.42), 0)) {
{
(void)f9463(TX(178), Value((num(X_61912) - 0.9)), d_61913, 1.8, 0.5, Value(0.8), l_61889, h4_61870);
(void)({ Value t142419 = (less(q2_61914, Value(0.2), 0) ? TX(11595) : TX(24)); f9463(t142419, Value((num(X_61912) - 0.4)), (d_61913 + 0.35), 0.46, 1.0, undefined, l_61889, h4_61870); });
(void)f9463(TX(24), add(X_61912, Value(0.42)), (d_61913 + 0.42), 0.42, 0.95, undefined, l_61889, h4_61870);
}
} else {
if (less(q2_61914, Value(0.72), 0)) {
{
(void)f9463(TX(2764), Value((num(X_61912) - 0.75)), (d_61913 + 2.0), 1.5, 0.06, Value(1.5), l_61889, h4_61870);
(void)f9463(TX(11591), X_61912, (d_61913 + 2.75), (0.9 + (0.4 * num(({ const Value t142420[] = {Value(27.0), Value(j_61911)}; call(h4_61870, undefined, t142420, uint32_t(2)); })))), 2.4, undefined, l_61889, h4_61870);
}
} else {
(void)f9463(TX(2018), Value((num(X_61912) - 0.9)), d_61913, 1.8, 0.46, Value(0.5), l_61889, h4_61870);
}
}
}
} }
}
}
if (less(({ const Value t142421[] = {Value(28.0)}; call(h4_61870, undefined, t142421, uint32_t(1)); }), Value(0.6), 0)) {
{ double d_61915 = (G.STRIP_1091 + 0.9); double n3_61916 = 0.0;
for (; (d_61915 < 18.0); (void)(d_61915 = (d_61915 + 3.4)), (n3_61916 = (n3_61916 + 1.0))) {
{
(void)({ Value t142425 = (truthy(({ const Value t142424 = get(L5_61885, NM(2907), SITE(85580)); !truthy(t142424) ? t142424 : Value(less(({ const Value t142423[] = {Value(29.0)}; call(h4_61870, undefined, t142423, uint32_t(1)); }), Value(0.6), 0)); })) ? TX(1188) : TX(1531)); double t142426 = (num(a2_61872->v) - 0.05); f9463(t142425, Value(t142426), d_61915, 0.5, 0.8, Value(3.42), l_61889, h4_61870); });
Value o_61917 = ({ const Value t142427 = l_61889; ({ const Value t142428[] = {Value((-1.0))}; invoke(t142427, NM(81), SITE(85581), t142428, uint32_t(1)); }); });
(void)({ const double t142429 = n3_61916; set(o_61917, NM(617), Value(t142429), SITE(85582)); t142429; });
(void)({ const bool t142430 = ((d_61915 + 3.4) >= 18.0); set(o_61917, NM(1286), Value(t142430), SITE(85583)); t142430; });
}
} }
}
(void)({ const Value t142431 = l_61889; ({ const Value t142432[] = {Value(function(w9464, "", 2, {}, 2))}; invoke(t142431, NM(78), SITE(85584), t142432, uint32_t(1)); }); });
}
}
if (less(get(keep4_61868, NM(111), SITE(85585)), Value(90.0), 1)) {
(void)({ const Value t142433 = keep4_61868; invoke(t142433, NM(530), SITE(85586), nullptr, uint32_t(0)); });
}
(void)({ const Value t142434 = keep4_61868; ({ const Value t142435[] = {i_61867, p_61869}; invoke(t142434, NM(76), SITE(85587), t142435, uint32_t(2)); }); });
return p_61869;
}
// function 40464
Value w9583(const Call& c) { (void)c;   const Value c2_62462 = c.fn->held_()[0]; const Value X_62463 = c.fn->held_()[1]; const Value Y_62464 = c.fn->held_()[2]; const Value x_62457 = c.fn->held_()[3]; const Value m3_62459 = c.fn->held_()[4]; const Value dir_62461 = c.fn->held_()[5]; const Value y_62458 = c.fn->held_()[6];  const Value t143310 = listOf(c[0]); Value a2_62470 = element(t143310, 0.0); Value b_62471 = element(t143310, 1.0); Value i_62472 = c[1]; 
return ({ const Value t143311 = c2_62462; const Value t143312 = element(t143311, (truthy(i_62472) ? TX(257) : TX(258))); ({ const Value t143313[] = {f9580(a2_62470, x_62457, m3_62459, dir_62461), Value(f9581(b_62471, y_62458, m3_62459))}; call(t143312, t143311, t143313, uint32_t(2)); }); });
}
// clock 41099
Value w9636(const Call& c) { (void)c;     Value P15_62867 = c[0]; Value a2_62868 = c[1]; Value b_62869 = c[2]; Value r4_62870 = c[3]; 
(void)({ const Value t144271 = P15_62867; ({ const Value t144272[] = {a2_62868, b_62869, r4_62870, listed({Value(228.0), Value(222.0), Value(200.0)})}; invoke(t144271, NM(349), SITE(86974), t144272, uint32_t(4)); }); });
(void)({ const Value t144273 = P15_62867; ({ const Value t144274[] = {listed({listed({listed({a2_62868, b_62869}), listed({a2_62868, add(b_62869, Value((num(r4_62870) * 0.7)))})}), listed({listed({a2_62868, b_62869}), listed({add(a2_62868, Value((num(r4_62870) * 0.5))), add(b_62869, Value((num(r4_62870) * 0.2)))})})}), listed({Value(34.0), Value(36.0), Value(40.0)}), Value(1.0)}; invoke(t144273, NM(210), SITE(86975), t144274, uint32_t(3)); }); });
return undefined;
}
// function 42164
Value w9759(const Call& c) { Globals& G = *now_; (void)c;     Value x_63405 = c[0]; 
return ({ Value t145721 = ({ const Value t145719 = G.SWEPT_1304; ({ const Value t145720[] = {x_63405, Value(19.4)}; invoke(t145719, NM(140), SITE(87860), t145720, uint32_t(2)); }); }); add(t145721, get(G.SWEPT_1304, NM(68), SITE(87861))); });
}
// function 42924
Value w9841(const Call& c) { (void)c;     Value p_63803 = c[0]; Value q2_63804 = c[1]; 
return Value(({ Value t146777 = element(q2_63804, 1.0); (num(t146777) - num(element(p_63803, 1.0))); }));
}
// function 43139
Value w9869(const Call& c) { (void)c;   const double peak3_63922 = num(c.fn->held_()[0]);  Value q2_63971 = c[0]; 
return Value(less(element(q2_63971, 0.0), Value(peak3_63922), 1));
}
// function 43243
Value w9887(const Call& c) { Globals& G = *now_; (void)c;   const Value i_64040 = c.fn->held_()[0]; const Value K2_64039 = c.fn->held_()[1]; const double w_64050 = num(c.fn->held_()[2]); const double h4_64049 = num(c.fn->held_()[3]);  Value a2_64071 = c[0]; 
return Value(({ double t147538 = f9884(a2_64071, K2_64039, i_64040, w_64050); Jmax(t147538, ({ double t147537 = f9883(a2_64071, h4_64049, i_64040); (t147537 + ({ double t147536 = (11.0 + (7.0 * std::fabs(num(({ const Value t147535[] = {get(i_64040, NM(492), SITE(89030)), Value(9.0), Value((num(a2_64071) * 9.0))}; call(G.noise_269, undefined, t147535, uint32_t(3)); }))))); (t147536 * (1.0 - (num(a2_64071) * num(a2_64071)))); })); })); }));
}
// tallship 44982
Value w9973(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64783 = c[0]; Value i_64784 = c[1]; Value T6_64785 = c[2]; 
Value R6_64786 = ({ const Value t149769[] = {K2_64783}; call(G.river2_1370, undefined, t149769, uint32_t(1)); }); Value y_64787 = (truthy(R6_64786) ? ({ const Value t149770 = K2_64783; ({ const Value t149771[] = {get(R6_64786, NM(702), SITE(90637)), get(i_64784, NM(493), SITE(90638))}; invoke(t149770, NM(593), SITE(90639), t149771, uint32_t(2)); }); }) : get(T6_64785, NM(8), SITE(90640))); Value P15_64788 = ({ Value t149775 = ({ Obj* t149772 = object(2); copyInto(t149772, T6_64785); t149772->put(NM(8), y_64787); Value{t149772}; }); f477(K2_64783, t149775, made(SHAPE(272), {Value((less(({ const Value t149773 = T6_64785; ({ const Value t149774[] = {Value(1.0)}; invoke(t149773, NM(61), SITE(90641), t149774, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); double n3_64789 = (3.0 + (less(({ const Value t149776 = T6_64785; ({ const Value t149777[] = {Value(2.0)}; invoke(t149776, NM(61), SITE(90642), t149777, uint32_t(1)); }); }), Value(0.4), 0) ? 1.0 : 0.0)); double L__64790 = 46.0; Value q2_64791 = (less(({ const Value t149778 = T6_64785; ({ const Value t149779[] = {Value(3.0)}; invoke(t149778, NM(61), SITE(90643), t149779, uint32_t(1)); }); }), Value(0.5), 0) ? listed({Value(218.0), Value(214.0), Value(202.0)}) : listed({Value(62.0), Value(98.0), Value(82.0)}));
(void)({ const Value t149780 = P15_64788; ({ const Value t149781[] = {listed({listed({Value((-L__64790)), Value(5.6)}), listed({Value(((-L__64790) + 4.0)), Value(0.0)}), listed({Value((L__64790 - 7.0)), Value(0.0)}), listed({Value((L__64790 + 1.0)), Value(6.0)}), listed({Value((L__64790 + 1.0)), Value(7.0)}), listed({Value((-L__64790)), Value(6.6)})}), q2_64791}; invoke(t149780, NM(562), SITE(90644), t149781, uint32_t(2)); }); });
(void)({ const Value t149782 = P15_64788; ({ const Value t149783[] = {listed({listed({Value(((-L__64790) + 3.4)), Value(1.4)}), listed({Value(((-L__64790) + 4.0)), Value(0.0)}), listed({Value((L__64790 - 7.0)), Value(0.0)}), listed({Value((L__64790 - 5.4)), Value(1.4)})}), listed({Value(140.0), Value(58.0), Value(48.0)}), Value(false)}; invoke(t149782, NM(562), SITE(90645), t149783, uint32_t(3)); }); });
(void)({ const Value t149784 = P15_64788; ({ const Value t149785[] = {listed({listed({listed({Value(L__64790), Value(6.6)}), listed({Value((L__64790 + 15.0)), Value(11.4)})})}), listed({Value(150.0), Value(112.0), Value(72.0)}), Value(Jmax(1.2, (0.7 * num(get(T6_64785, NM(302), SITE(90646))))))}; invoke(t149784, NM(210), SITE(90647), t149785, uint32_t(3)); }); });
Value l_64792 = Value(array()); Value y__64793 = Value(array());
{ double e_64794 = 0.0;
for (; (e_64794 < n3_64789); (e_64794 = (e_64794 + 1.0))) {
{
double a2_64795 = ((L__64790 - 22.0) - ({ double t149788 = (e_64794 * ((L__64790 * 2.0) - 32.0)); (t149788 / ({ const double t149787 = (n3_64789 - 1.0); truthy(t149787) ? t149787 : 1.0; })); })); double h4_64796 = (44.0 - (5.0 * double((e_64794 == (n3_64789 - 1.0)))));
(void)({ const Value t149789 = l_64792; ({ const Value t149790[] = {listed({listed({Value(a2_64795), Value(6.0)}), listed({Value(a2_64795), Value(h4_64796)})})}; invoke(t149789, NM(2), SITE(90648), t149790, uint32_t(1)); }); });
if (((e_64794 < (n3_64789 - 1.0)) || (n3_64789 == 3.0))) {
for (Walk t149791(listed({Value(15.0), Value(23.0), Value(30.0), Value(36.0)})); t149791.next();) { Value b_64797 = t149791.now();
(void)({ const Value t149792 = y__64793; ({ const Value t149793[] = {listed({listed({Value(((a2_64795 - 10.0) + (num(b_64797) * 0.17))), b_64797}), listed({Value(((a2_64795 + 10.0) - (num(b_64797) * 0.17))), b_64797})})}; invoke(t149792, NM(2), SITE(90649), t149793, uint32_t(1)); }); });
}
}
(void)({ const Value t149794 = P15_64788; ({ const Value t149795[] = {listed({listed({listed({Value(a2_64795), Value(h4_64796)}), listed({Value((a2_64795 - 11.0)), Value(7.0)})}), listed({listed({Value(a2_64795), Value(h4_64796)}), listed({Value((a2_64795 + 13.0)), Value(7.0)})}), listed({listed({Value(a2_64795), Value((h4_64796 - 14.0))}), listed({Value((a2_64795 + 11.0)), Value(7.0)})}), listed({listed({Value(a2_64795), Value((h4_64796 - 14.0))}), listed({Value((a2_64795 - 8.0)), Value(7.0)})})}), get(P15_64788, NM(190), SITE(90650)), Value(0.55)}; invoke(t149794, NM(210), SITE(90651), t149795, uint32_t(3)); }); });
}
} }
(void)({ const Value t149796 = P15_64788; ({ const Value t149797[] = {l_64792, listed({Value(168.0), Value(130.0), Value(86.0)}), Value(Jmax(1.2, (0.75 * num(get(T6_64785, NM(302), SITE(90652))))))}; invoke(t149796, NM(210), SITE(90653), t149797, uint32_t(3)); }); });
(void)({ const Value t149798 = P15_64788; ({ const Value t149799[] = {y__64793, listed({Value(150.0), Value(116.0), Value(80.0)}), Value(Jmax(1.0, (0.45 * num(get(T6_64785, NM(302), SITE(90654))))))}; invoke(t149798, NM(210), SITE(90655), t149799, uint32_t(3)); }); });
(void)({ const Value t149800 = P15_64788; ({ const Value t149801[] = {Value(((-L__64790) + 8.0)), Value(6.4), Value(12.0), Value(2.4), listed({Value(150.0), Value(104.0), Value(66.0)})}; invoke(t149800, NM(476), SITE(90656), t149801, uint32_t(5)); }); });
(void)({ const Value t149802 = P15_64788; ({ const Value t149803[] = {Value(((-L__64790) + 8.0)), Value(2.8), Value(10.0), Value(1.0), Value(7.0), Value(0.0), Value(0.8), Value(0.8), get(i_64784, NM(492), SITE(90657)), made(SHAPE(513), {Value(1.0)})}; invoke(t149802, NM(569), SITE(90658), t149803, uint32_t(10)); }); });
{ double e_64798 = 0.0;
for (; (e_64798 <= 22.0); (e_64798 = (e_64798 + 1.0))) {
{
double u_64799 = (e_64798 / 22.0);
(void)({ const Value t149805 = P15_64788; ({ const Value t149806[] = {({ const Value t149807[] = {Value((-L__64790)), Value((L__64790 + 15.0)), Value(u_64799)}; call(G.mix3_265, undefined, t149807, uint32_t(3)); }), Value(((40.0 - (30.0 * std::fabs((u_64799 - 0.5)))) + (3.0 * std::sin((e_64798 * 2.2))))), Value(1.3), listed({Value(255.0), Value(226.0), Value(160.0)}), Value((less(({ const Value t149808 = T6_64785; ({ const Value t149809[] = {Value(4.0)}; invoke(t149808, NM(61), SITE(90659), t149809, uint32_t(1)); }); }), Value(0.6), 0) ? 0.8 : 0.0))}; invoke(t149805, NM(133), SITE(90660), t149806, uint32_t(5)); }); });
}
} }
(void)({ const Value t149810[] = {K2_64783, P15_64788, Value((-L__64790)), Value(L__64790), Value(2.0)}; call(G.mirror3_1168, undefined, t149810, uint32_t(5)); });
return undefined;
}
// top3 45295
double f9991(Value a2_64963) { 
return (52.0 + (10.0 * std::cos((num(a2_64963) / 120.0))));
}
// tollcastle 45572
Value w10010(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65129 = c[0]; Value i_65130 = c[1]; Value T6_65131 = c[2]; 
Value R6_65132 = ({ const Value t150851[] = {K2_65129}; call(G.river2_1370, undefined, t150851, uint32_t(1)); });
if (!truthy(R6_65132)) {
return undefined;
}
Value P15_65133 = ({ Value t150857 = ({ Obj* t150852 = object(2); copyInto(t150852, T6_65131); t150852->put(NM(8), ({ const Value t150853 = K2_65129; ({ const Value t150854[] = {get(R6_65132, NM(702), SITE(91283)), get(i_65130, NM(493), SITE(91284))}; invoke(t150853, NM(593), SITE(91285), t150854, uint32_t(2)); }); })); Value{t150852}; }); f477(K2_65129, t150857, made(SHAPE(272), {Value((less(({ const Value t150855 = T6_65131; ({ const Value t150856[] = {Value(1.0)}; invoke(t150855, NM(61), SITE(91286), t150856, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); Value w_65134 = listed({Value(226.0), Value(222.0), Value(210.0)});
(void)({ const Value t150858 = P15_65133; ({ const Value t150859[] = {listed({listed({Value((-34.0)), Value((-0.6))}), listed({Value((-28.0)), Value(1.8)}), listed({Value(30.0), Value(1.8)}), listed({Value(40.0), Value((-0.6))})}), listed({Value(126.0), Value(120.0), Value(106.0)})}; invoke(t150858, NM(562), SITE(91287), t150859, uint32_t(2)); }); });
(void)({ const Value t150860 = P15_65133; ({ const Value t150861[] = {listed({listed({Value((-23.0)), Value(1.0)}), listed({Value((-23.0)), Value(12.0)}), listed({Value(20.0), Value(12.0)}), listed({Value(27.0), Value(9.0)}), listed({Value(27.0), Value(1.0)})}), w_65134}; invoke(t150860, NM(562), SITE(91288), t150861, uint32_t(2)); }); });
(void)({ const Value t150862 = P15_65133; ({ const Value t150863[] = {listed({listed({Value((-24.0)), Value(11.8)}), listed({Value((-21.0)), Value(16.4)}), listed({Value(18.0), Value(16.4)}), listed({Value(28.0), Value(10.0)}), listed({Value(27.0), Value(8.8)}), listed({Value(20.0), Value(11.8)})}), ({ const Value t150864 = P15_65133; ({ const Value t150865[] = {listed({Value(92.0), Value(90.0), Value(98.0)})}; invoke(t150864, NM(565), SITE(91289), t150865, uint32_t(1)); }); })}; invoke(t150862, NM(562), SITE(91290), t150863, uint32_t(2)); }); });
for (Walk t150866(listed({Value((-23.0)), Value((-11.0)), Value(1.0), Value(12.0)})); t150866.next();) { Value a2_65135 = t150866.now();
{
(void)({ const Value t150867 = P15_65133; ({ const Value t150868[] = {a2_65135, Value(11.0), Value(3.4), Value(5.0), w_65134}; invoke(t150867, NM(476), SITE(91291), t150868, uint32_t(5)); }); });
(void)({ const Value t150869 = P15_65133; ({ const Value t150870[] = {listed({listed({Value((num(a2_65135) - 0.4)), Value(16.0)}), listed({add(a2_65135, Value(1.7)), Value(20.4)}), listed({add(a2_65135, Value(3.8)), Value(16.0)})}), ({ const Value t150871 = P15_65133; ({ const Value t150872[] = {listed({Value(92.0), Value(90.0), Value(98.0)})}; invoke(t150871, NM(565), SITE(91292), t150872, uint32_t(1)); }); })}; invoke(t150869, NM(562), SITE(91293), t150870, uint32_t(2)); }); });
}
}
(void)({ const Value t150873 = P15_65133; ({ const Value t150874[] = {Value((-6.0)), Value(12.0), Value(9.0), Value(17.0), w_65134}; invoke(t150873, NM(476), SITE(91294), t150874, uint32_t(5)); }); });
(void)({ const Value t150875 = P15_65133; ({ const Value t150876[] = {listed({listed({Value((-7.0)), Value(29.0)}), listed({Value((-1.5)), Value(35.0)}), listed({Value(4.0), Value(29.0)})}), ({ const Value t150877 = P15_65133; ({ const Value t150878[] = {listed({Value(92.0), Value(90.0), Value(98.0)})}; invoke(t150877, NM(565), SITE(91295), t150878, uint32_t(1)); }); })}; invoke(t150875, NM(562), SITE(91296), t150876, uint32_t(2)); }); });
(void)({ const Value t150879 = P15_65133; ({ const Value t150880[] = {Value((-20.0)), Value(5.0), Value(9.0), Value(1.0), Value(4.6), Value(0.0), Value(1.0), Value(1.6), get(i_65130, NM(492), SITE(91297)), made(SHAPE(510), {Value(1.0), Value(0.7)})}; invoke(t150879, NM(569), SITE(91298), t150880, uint32_t(10)); }); });
(void)({ const Value t150881 = P15_65133; ({ const Value t150882[] = {Value((-4.0)), Value(16.0), Value(2.0), Value(3.0), Value(3.6), Value(4.0), Value(1.1), Value(1.6), add(get(i_65130, NM(492), SITE(91299)), Value(1.0))}; invoke(t150881, NM(569), SITE(91300), t150882, uint32_t(9)); }); });
(void)({ const Value t150883 = P15_65133; ({ const Value t150884[] = {listed({listed({Value((-23.0)), Value(1.0)}), listed({Value((-23.0)), Value(12.0)}), listed({Value(20.0), Value(12.0)}), listed({Value(27.0), Value(9.0)}), listed({Value(27.0), Value(1.0)})}), Value(0.4), Value(0.1)}; invoke(t150883, NM(567), SITE(91301), t150884, uint32_t(3)); }); });
(void)({ const Value t150885 = P15_65133; ({ const Value t150886[] = {listed({listed({Value((-6.0)), Value(12.0)}), listed({Value((-6.0)), Value(29.0)}), listed({Value(3.0), Value(29.0)}), listed({Value(3.0), Value(12.0)})}), Value(0.45), Value(0.1)}; invoke(t150885, NM(567), SITE(91302), t150886, uint32_t(3)); }); });
(void)({ const Value t150887 = P15_65133; ({ const Value t150888[] = {listed({listed({listed({Value(25.0), Value(9.0)}), listed({Value(25.0), Value(16.0)})})}), get(P15_65133, NM(190), SITE(91303)), Value(0.8)}; invoke(t150887, NM(210), SITE(91304), t150888, uint32_t(3)); }); });
(void)({ const Value t150889[] = {K2_65129, P15_65133, Value((-34.0)), Value(38.0), Value(4.0)}; call(G.mirror3_1168, undefined, t150889, uint32_t(5)); });
return undefined;
}
// sandstone 45899
Value w10037(const Call& c) { Globals& G = *now_; (void)c;     Value sd_65309 = c[0]; Value X_65310 = c[1]; 
return Value((205.0 + (40.0 * num(({ const Value t151519[] = {sd_65309, Value(1424.0), Value((num(X_65310) / 1800.0))}; call(G.noise_269, undefined, t151519, uint32_t(3)); })))));
}
// court 46218
Value w10070(const Call& c) { Globals& G = *now_; (void)c;     Value P15_65560 = c[0]; Value r4_65561 = c[1]; Value s2_65562 = c[2]; 
{ double e_65563 = 0.0;
for (; (e_65563 < 3.0); (e_65563 = (e_65563 + 1.0))) {
{
double a2_65564 = ((-36.0) + (e_65563 * 24.0)); double f3_65565 = (5.0 + double(i32((num(({ const Value t152027[] = {s2_65562, Value(e_65563)}; call(G.hash_268, undefined, t152027, uint32_t(2)); })) * 2.0)) | i32(0.0)));
(void)({ const Value t152028 = P15_65560; ({ const Value t152029[] = {Value(a2_65564), Value((-1.0)), Value(23.4), Value(((f3_65565 * 3.5) + 2.0)), ({ Value t152031 = listed({listed({Value(186.0), Value(170.0), Value(146.0)}), listed({Value(170.0), Value(144.0), Value(122.0)}), listed({Value(196.0), Value(188.0), Value(170.0)}), listed({Value(160.0), Value(152.0), Value(142.0)})}); element(t152031, double(i32((num(({ const Value t152030[] = {s2_65562, Value(e_65563), Value(1.0)}; call(G.hash_268, undefined, t152030, uint32_t(3)); })) * 4.0)) | i32(0.0))); })}; invoke(t152028, NM(476), SITE(91956), t152029, uint32_t(5)); }); });
(void)({ const Value t152032 = P15_65560; ({ const Value t152033[] = {Value((a2_65564 + 1.6)), Value(2.0), Value(7.0), Value(f3_65565), Value(3.1), Value(3.5), Value(1.2), Value(1.9), add(s2_65562, Value(e_65563))}; invoke(t152032, NM(569), SITE(91957), t152033, uint32_t(9)); }); });
(void)({ const Value t152034 = P15_65560; ({ const Value t152035[] = {listed({listed({Value((a2_65564 - 0.3)), Value(((f3_65565 * 3.5) + 1.0))}), listed({Value((a2_65564 + 2.0)), Value(((f3_65565 * 3.5) + 4.0))}), listed({Value((a2_65564 + 21.4)), Value(((f3_65565 * 3.5) + 4.0))}), listed({Value((a2_65564 + 23.7)), Value(((f3_65565 * 3.5) + 1.0))})}), ({ const Value t152036 = P15_65560; ({ const Value t152037[] = {listed({Value(128.0), Value(86.0), Value(72.0)})}; invoke(t152036, NM(565), SITE(91958), t152037, uint32_t(1)); }); })}; invoke(t152034, NM(562), SITE(91959), t152035, uint32_t(2)); }); });
}
} }
return undefined;
}
// whitegate 47475
Value w10170(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65951 = c[0]; Value q2_65952 = c[1]; Value T6_65953 = c[2]; 
Value P15_65954 = f477(K2_65951, T6_65953, undefined); Value w_65955 = listed({Value(228.0), Value(226.0), Value(216.0)}); Value g_65956 = listed({Value(86.0), Value(130.0), Value(100.0)});
for (Walk t152813(listed({Value((-2.6)), Value((-0.2)), Value(2.4)})); t152813.next();) { Value a2_65957 = t152813.now();
(void)({ const Value t152814 = P15_65954; ({ const Value t152815[] = {Value((num(a2_65957) - 0.2)), Value(0.0), Value(0.4), Value(((equal(a2_65957, Value(2.4)) || equal(a2_65957, Value((-2.6)))) ? 4.0 : 3.4)), w_65955}; invoke(t152814, NM(476), SITE(92508), t152815, uint32_t(5)); }); });
}
(void)({ const Value t152816 = P15_65954; ({ const Value t152817[] = {listed({listed({Value((-3.0)), Value(4.0)}), listed({Value((-0.2)), Value(5.2)}), listed({Value(2.8), Value(4.0)}), listed({Value(2.8), Value(4.5)}), listed({Value((-0.2)), Value(5.8)}), listed({Value((-3.0)), Value(4.5)})}), w_65955}; invoke(t152816, NM(562), SITE(92509), t152817, uint32_t(2)); }); });
(void)({ const Value t152818 = P15_65954; ({ const Value t152819[] = {Value((-2.4)), Value(0.2), Value(2.0), Value(2.9), g_65956}; invoke(t152818, NM(476), SITE(92510), t152819, uint32_t(5)); }); });
(void)({ const Value t152820 = P15_65954; ({ const Value t152821[] = {Value(0.0), Value(0.2), Value(2.2), Value(2.9), g_65956}; invoke(t152820, NM(476), SITE(92511), t152821, uint32_t(5)); }); });
(void)({ const Value t152822 = P15_65954; ({ const Value t152823[] = {listed({listed({listed({Value((-2.4)), Value(0.2)}), listed({Value((-0.4)), Value(3.1)})}), listed({listed({Value(2.2), Value(0.2)}), listed({Value(0.0), Value(3.1)})})}), w_65955, Value(1.2)}; invoke(t152822, NM(210), SITE(92512), t152823, uint32_t(3)); }); });
(void)({ const Value t152824 = P15_65954; ({ const Value t152825[] = {Value((-0.2)), Value(4.5), Value(0.3), listed({Value(214.0), Value(180.0), Value(80.0)})}; invoke(t152824, NM(349), SITE(92513), t152825, uint32_t(4)); }); });
if (less(get(K2_65951, NM(294), SITE(92514)), Value(0.4), 0)) {
(void)({ const Value t152826[] = {P15_65954, Value((-5.0)), Value(2.0), Value(16.0), listed({listed({Value(206.0), Value(80.0), Value(110.0)}), listed({Value(226.0), Value(220.0), Value(210.0)})}), Value(0.0), Value(0.9)}; call(G.bed_1450, undefined, t152826, uint32_t(7)); });
(void)({ const Value t152827[] = {P15_65954, Value(3.0), Value(2.0), Value(15.0), listed({listed({Value(206.0), Value(80.0), Value(110.0)}), listed({Value(226.0), Value(220.0), Value(210.0)})}), Value(0.0), Value(0.85)}; call(G.bed_1450, undefined, t152827, uint32_t(7)); });
}
return undefined;
}
// beergarden 47504
Value w10172(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65968 = c[0]; Value q2_65969 = c[1]; Value T6_65970 = c[2]; 
Value P15_65971 = f477(K2_65968, T6_65970, undefined);
(void)({ const Value t152857 = P15_65971; ({ const Value t152858[] = {Value((-9.0)), Value(0.0), Value(9.5), TX(225), Value(2.0)}; invoke(t152857, NM(574), SITE(92537), t152858, uint32_t(5)); }); });
(void)({ const Value t152859 = P15_65971; ({ const Value t152860[] = {Value(9.4), Value(0.0), Value(10.5), TX(225), Value(4.0)}; invoke(t152859, NM(574), SITE(92538), t152860, uint32_t(5)); }); });
{ double e_65972 = 0.0;
for (; (e_65972 < 4.0); (e_65972 = (e_65972 + 1.0))) {
(void)({ const Value t152862[] = {P15_65971, Value(((-6.6) + (e_65972 * 3.6))), Value(2.2)}; call(G.table_1449, undefined, t152862, uint32_t(3)); });
} }
if ((!truthy(({ const Value t152863[] = {K2_65968}; call(G.warm3_1444, undefined, t152863, uint32_t(1)); })) || less(get(get(K2_65968, NM(501), SITE(92539)), NM(489), SITE(92540)), Value(0.2), 1))) {
return undefined;
}
for (Walk t152864(listed({Value((-3.6)), Value(3.6)})); t152864.next();) { Value a2_65973 = t152864.now();
(void)({ const Value t152865[] = {P15_65971, a2_65973, Value(2.9), Value(1.7), ({ Value t152866 = listed({listed({Value(206.0), Value(196.0), Value(160.0)}), listed({Value(84.0), Value(128.0), Value(170.0)})}); element(t152866, (less(a2_65973, Value(0.0), 1) ? 1.0 : 0.0)); })}; call(G.umbrella_1448, undefined, t152865, uint32_t(5)); });
}
if (less(get(get(K2_65968, NM(207), SITE(92541)), NM(630), SITE(92542)), Value((-9.0)), 1)) {
{
{ double e_65975 = 0.0;
for (; (e_65975 < 8.0); (e_65975 = (e_65975 + 1.0))) {
if (less(({ const Value t152868 = T6_65970; ({ const Value t152869[] = {Value((e_65975 + 3.0))}; invoke(t152868, NM(61), SITE(92543), t152869, uint32_t(1)); }); }), Value(0.8), 0)) {
(void)({ const Value t152870[] = {K2_65968, q2_65969, Value(((-7.0) + (e_65975 * 1.85))), made(SHAPE(1586), {TX(1320), Value((truthy(double(i32(e_65975) & i32(1.0))) ? (-1.0) : 1.0)), ((Jmod(e_65975, 3.0) == 0.0) ? TX(1074) : ({ 0.0; undefined; })), Value(((e_65975 == 4.0) ? 2.0 : 0.0)), TX(11757)}), Value(e_65975)}; call(G.one5_1445, undefined, t152870, uint32_t(5)); });
}
} }
Value g_65974 = ({ const Value t152871[] = {K2_65968, Value(6.0), Value(0.9), ({ const Value t152872 = T6_65970; ({ const Value t152873[] = {Value(1.0)}; invoke(t152872, NM(61), SITE(92544), t152873, uint32_t(1)); }); })}; call(G.toFro_1164, undefined, t152871, uint32_t(4)); });
(void)({ const Value t152874 = K2_65968; ({ const Value t152875[] = {({ Value t152876 = get(q2_65969, NM(103), SITE(92545)); add(t152876, get(g_65974, NM(7), SITE(92546))); }), get(q2_65969, NM(493), SITE(92547)), made(SHAPE(1587), {TX(814), TX(11758), TX(522), TX(1074), Value((num(get(g_65974, NM(474), SITE(92548))) * 4.4)), get(g_65974, NM(370), SITE(92549))})}; invoke(t152874, NM(505), SITE(92550), t152875, uint32_t(3)); }); });
{ double e_65976 = 0.0;
for (; (e_65976 < 4.0); (e_65976 = (e_65976 + 1.0))) {
(void)({ const Value t152878 = P15_65971; ({ const Value t152879[] = {Value(((-6.0) + (e_65976 * 3.6))), Value(0.95), Value(0.09), Value(0.15), listed({Value(222.0), Value(176.0), Value(70.0)}), Value(false)}; invoke(t152878, NM(564), SITE(92551), t152879, uint32_t(6)); }); });
} }
}
}
{ double e_65977 = 0.0;
for (; (e_65977 <= 16.0); (e_65977 = (e_65977 + 1.0))) {
(void)({ const Value t152881 = P15_65971; ({ const Value t152882[] = {Value(((-8.0) + e_65977)), Value((3.7 + (0.5 * std::cos((e_65977 * 1.57))))), Value(1.5), listed({Value(255.0), Value(214.0), Value(130.0)}), Value(0.9), Value(0.5)}; invoke(t152881, NM(133), SITE(92552), t152882, uint32_t(6)); }); });
} }
return undefined;
}
// hayracks 47536
Value w10174(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65986 = c[0]; Value q2_65987 = c[1]; Value T6_65988 = c[2]; 
Value P15_65989 = f477(K2_65986, T6_65988, undefined);
(void)({ const Value t152902 = P15_65989; ({ const Value t152903[] = {Value((-8.0)), Value(0.0), Value(5.4), Value(2.8), Value(1.7), listed({Value(122.0), Value(92.0), Value(66.0)}), listed({Value(106.0), Value(84.0), Value(68.0)}), Value(0.5)}; invoke(t152902, NM(568), SITE(92566), t152903, uint32_t(8)); }); });
(void)({ const Value t152904 = P15_65989; ({ const Value t152905[] = {({ const Value t152906 = listed({Value(0.7), Value(1.4), Value(2.1)}); ({ const Value t152907[] = {Value(function(w10175, "", 1, {}, 2))}; invoke(t152906, NM(16), SITE(92567), t152907, uint32_t(1)); }); }), get(P15_65989, NM(190), SITE(92568)), Value(0.6)}; invoke(t152904, NM(210), SITE(92569), t152905, uint32_t(3)); }); });
(void)({ const Value t152908 = P15_65989; ({ const Value t152909[] = {Value((-6.3)), Value(0.0), Value(2.0), Value(2.2), listed({Value(96.0), Value(72.0), Value(54.0)})}; invoke(t152908, NM(476), SITE(92570), t152909, uint32_t(5)); }); });
(void)({ const Value t152910 = P15_65989; ({ const Value t152911[] = {listed({listed({listed({Value((-5.3)), Value(0.0)}), listed({Value((-5.3)), Value(2.2)})})}), get(P15_65989, NM(190), SITE(92571)), Value(0.7)}; invoke(t152910, NM(210), SITE(92572), t152911, uint32_t(3)); }); });
if ((less(get(K2_65986, NM(613), SITE(92573)), Value(0.5), 1) || less(get(K2_65986, NM(294), SITE(92574)), Value(0.7), 1))) {
return undefined;
}
{ double e_65991 = 0.0;
for (; (e_65991 < 5.0); (e_65991 = (e_65991 + 1.0))) {
{
double a2_65992 = (e_65991 * 2.6);
(void)({ const Value t152913 = P15_65989; ({ const Value t152914[] = {listed({listed({Value((a2_65992 - 0.95)), Value(0.25)}), listed({Value((a2_65992 - 0.8)), Value(1.2)}), listed({Value((a2_65992 - 0.1)), Value(2.0)}), listed({Value((a2_65992 + 0.6)), Value(1.3)}), listed({Value((a2_65992 + 0.95)), Value(0.3)})}), ({ Value t152915 = listed({listed({Value(166.0), Value(158.0), Value(92.0)}), listed({Value(150.0), Value(146.0), Value(84.0)})}); element(t152915, double(i32(e_65991) & i32(1.0))); })}; invoke(t152913, NM(562), SITE(92575), t152914, uint32_t(2)); }); });
(void)({ const Value t152916 = P15_65989; ({ const Value t152917[] = {listed({listed({listed({Value(a2_65992), Value(0.0)}), listed({Value(a2_65992), Value(2.3)})})}), listed({Value(120.0), Value(94.0), Value(66.0)}), Value(1.0)}; invoke(t152916, NM(210), SITE(92576), t152917, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t152920 = ({ const Value t152918[] = {K2_65986}; call(G.out_1443, undefined, t152918, uint32_t(1)); }); !truthy(t152920) ? t152920 : ({ const Value t152919[] = {K2_65986}; call(G.warm3_1444, undefined, t152919, uint32_t(1)); }); }))) {
(void)({ const Value t152921[] = {K2_65986, q2_65987, Value(12.4), made(SHAPE(1580), {TX(1076), TX(1389), Value(2.0), TX(11760)})}; call(G.one5_1445, undefined, t152921, uint32_t(4)); });
}
return undefined;
}
// in 51280
Value w10388(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_66785 = c[0]; Value b_66786 = c[1]; 
return add(a2_66785, Value(({ double t154742 = (num(b_66786) - num(a2_66785)); (t154742 * num(({ const Value t154741 = self; invoke(t154741, NM(1383), SITE(93800), nullptr, uint32_t(0)); }))); })));
}
// slimmer 54184
Value w10640(const Call& c) { Globals& G = *now_; (void)c;     Value o_68240 = c[0]; 
return Value(less(({ const Value t158707[] = {o_68240}; call(G.halfOf_1700, undefined, t158707, uint32_t(1)); }), Value(0.5), 0));
}
// sanded 56045
Value w10744(const Call& c) { Globals& G = *now_; (void)c;     Value s2_68856 = c[0]; 
return ({ const Value t160869[] = {({ const Value t160870[] = {Value((Jmod(num(s2_68856), G.LOOP_1833) * 0.04)), Value(7.0)}; call(G.worn2_1834, undefined, t160870, uint32_t(2)); }), Value(0.5), Value(0.72)}; call(G.soft__1836, undefined, t160869, uint32_t(3)); });
}
// function 56225
Value w10796(const Call& c) { (void)c;   const Value X_69054 = c.fn->held_()[0]; const Value o_69055 = c.fn->held_()[1];  const Value t161298 = listOf(c[0]); Value x_69063 = element(t161298, 0.0); Value y_69064 = element(t161298, 1.0); 
return listed({add(X_69054, y_69064), Value((num(o_69055) - num(x_69063)))});
}
// head 56689
Value w10931(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(714), {listed({Value(0.08), Value(0.36)}), G.E_1856, Value(0.0)});
}
// binoc 56698
Value w10940(const Call& c) { Globals& G = *now_; (void)c;     Value t_69512 = c[0]; 
return made(SHAPE(1697), {listed({Value(0.2), Value(0.14)}), listed({Value(0.18), Value(0.12)}), Value(((-0.06) + (0.04 * num(({ const Value t162065[] = {Value((num(t_69512) * 0.8))}; call(G.sin3_1842, undefined, t162065, uint32_t(1)); })))))});
}
// function 59693
Value w11018(const Call& c) { (void)c;   const Value x_69746 = c.fn->held_()[0]; const Value k_69745 = c.fn->held_()[1]; const Value y_69747 = c.fn->held_()[2];  Value p_69748 = c[0]; 
return listed({add(x_69746, Value(((num(element(p_69748, 0.0)) - num(x_69746)) * num(k_69745)))), (less(element(p_69748, 1.0), Value(0.01), 0) ? element(p_69748, 1.0) : add(y_69747, Value(((num(element(p_69748, 1.0)) - num(y_69747)) * num(k_69745)))))});
}
// ground 60828
Value w11057(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_69872 = c[0]; Value z_69873 = c[1]; Value side8_69874 = c[2]; 
return (less(side8_69874, Value(0.0), 0) ? ({ const Value t162655 = get(self, NM(104), SITE(101252)); ({ const Value t162656[] = {X_69872, z_69873}; invoke(t162655, NM(81), SITE(101253), t162656, uint32_t(2)); }); }) : ({ Value t162657 = get(self, NM(4), SITE(101254)); Value t162658 = get(self, NM(104), SITE(101255)); f1159(t162657, t162658, X_69872, z_69873, get(self, NM(606), SITE(101256))); }));
}
// far8 60872
Value w11061(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value H7_69907 = c.fn->held_()[0]; const Value X_69899 = c.fn->held_()[1]; const Value side8_69900 = c.fn->held_()[2];  Value z_69914 = c[0]; 
return Value((num(H7_69907) - num(({ const Value t162746 = self; ({ const Value t162747[] = {X_69899, z_69914, side8_69900}; invoke(t162746, NM(640), SITE(101326), t162747, uint32_t(3)); }); }))));
}
// stall 63655
Value w11311(const Call& c) { (void)c;     Value o_70949 = c[0]; Value t165960 = c[1]; if (t165960.undef()) t165960 = TX(1122); Value eat_70950 = t165960; 
return Value(function(w11312, "", 1, {o_70949, eat_70950}, 0));
}
// function 63771
Value w11327(const Call& c) { (void)c;   const Value S44_70983 = c.fn->held_()[0]; const Value o_70982 = c.fn->held_()[1];  Value a2_70997 = c[0]; 
const Value t166287 = listOf(({ const Value t166284 = S44_70983; ({ const Value t166285[] = {({ const Value t166286 = get(o_70982, NM(1169), SITE(103965)); truthy(t166286) ? t166286 : listed({listed({TX(1619), TX(1123)}), listed({TX(1463), TX(1074)}), listed({TX(1464), ({ 0.0; undefined; })}), listed({TX(1320), ({ 0.0; undefined; })}), listed({TX(1619), TX(1123)})}); })}; invoke(t166284, NM(1128), SITE(103966), t166285, uint32_t(1)); }); })); Value p_70998 = element(t166287, 0.0); Value h4_70999 = element(t166287, 1.0);
return ({ const Value t166288 = a2_70997; ({ const Value t166289[] = {p_70998, ({ const Value t166290 = S44_70983; ({ const Value t166291[] = {Value(4.0), Value(9.0)}; invoke(t166290, NM(126), SITE(103967), t166291, uint32_t(2)); }); }), made(SHAPE(184), {h4_70999, (equal(h4_70999, TX(1123)) ? TX(1620) : ({ 0.0; undefined; }))})}; invoke(t166288, NM(1131), SITE(103968), t166289, uint32_t(3)); }); });
}
// life 69425
Value w11468(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(846), SITE(105638)), NM(1083), SITE(105639));
}
// function 69531
Value w11473(const Call& c) { (void)c;   const Value R6_71430 = c.fn->held_()[0];   
return Value(less(get(R6_71430, NM(137), SITE(105772)), Value(0.9), 1));
}
// loop 69924
Value w11527(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_71585 = c[0]; Value a2_71586 = c[1]; Value t169286 = c[2]; if (t169286.undef()) t169286 = Value((-16.0)); Value dB_71587 = t169286; 
Value q2_71588 = made(SHAPE(1789), {k_71585, dB_71587, a2_71586, self});
(void)({ const Value t169287 = get(get(self, NM(1083), SITE(106197)), NM(3142), SITE(106198)); ({ const Value t169288[] = {q2_71588}; invoke(t169287, NM(307), SITE(106199), t169288, uint32_t(1)); }); });
return Value(function(w11528, "", 0, {q2_71588, self}, 2));
}
// function 69933
Value w11530(const Call& c) { (void)c;     Value q2_71591 = c[0]; 
return Value(!truthy(get(q2_71591, NM(1072), SITE(106249))));
}
// step 70041
Value w11540(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st6_71642 = c[0]; 
Value dt_71643 = ({ const Value t169485[] = {Value(({ Value t169487 = get(st6_71642, NM(502), SITE(106378)); (num(t169487) - num(({ const Value t169486 = get(self, NM(502), SITE(106379)); !t169486.none() ? t169486 : get(st6_71642, NM(502), SITE(106380)); }))); })), Value(0.0), Value(0.1)}; call(G.clamp7_2194, undefined, t169485, uint32_t(3)); });
(void)({ const Value t169488 = get(st6_71642, NM(502), SITE(106381)); set(self, NM(502), t169488, SITE(106382)); t169488; });
(void)({ const Value t169489 = get(st6_71642, NM(1136), SITE(106383)); set(self, NM(1136), t169489, SITE(106384)); t169489; });
(void)({ const Value t169491 = ({ const Value t169490 = get(st6_71642, NM(219), SITE(106385)); truthy(t169490) ? t169490 : get(self, NM(219), SITE(106386)); }); set(self, NM(219), t169491, SITE(106387)); t169491; });
if (truthy(({ const Value t169493 = get(st6_71642, NM(1136), SITE(106388)); !truthy(t169493) ? t169493 : Value(({ Value t169492 = get(get(st6_71642, NM(1136), SITE(106389)), NM(103), SITE(106390)); !equal(t169492, get(self, NM(81), SITE(106391))); })); }))) {
{
(void)({ const Value t169494 = get(get(st6_71642, NM(1136), SITE(106392)), NM(103), SITE(106393)); set(self, NM(81), t169494, SITE(106394)); t169494; });
(void)({ const Value t169496 = ({ const Value t169495[] = {get(self, NM(4), SITE(106395)), get(get(st6_71642, NM(1136), SITE(106396)), NM(103), SITE(106397))}; call(G.wearAt_1013, undefined, t169495, uint32_t(2)); }); set(self, NM(504), t169496, SITE(106398)); t169496; });
(void)({ const Value t169498 = (truthy(get(get(self, NM(4), SITE(106402)), NM(480), SITE(106403))) ? ({ const Value t169497[] = {get(self, NM(4), SITE(106399)), get(get(st6_71642, NM(1136), SITE(106400)), NM(103), SITE(106401))}; call(G.peopleAt_991, undefined, t169497, uint32_t(2)); }) : TX(2)); set(self, NM(200), t169498, SITE(106404)); t169498; });
}
}
Value far8_71644 = ({ const Value t169499 = get(st6_71642, NM(603), SITE(106405)); !truthy(t169499) ? t169499 : Value((less(element(get(st6_71642, NM(603), SITE(106406)), 0.0), Value(45.0), 1) || less(element(get(st6_71642, NM(603), SITE(106407)), 1.0), Value((-45.0)), 0))); });
if (truthy(get(st6_71642, NM(603), SITE(106408)))) {
(void)({ const Value t169502 = (truthy(({ const bool t169501 = ({ Value t169500 = get(st6_71642, NM(287), SITE(106411)); equal(t169500, ({ 0.0; undefined; })); }); t169501 ? Value(t169501) : far8_71644; })) ? null : made(SHAPE(1792), {get(st6_71642, NM(287), SITE(106409)), get(st6_71642, NM(587), SITE(106410))})); set(self, NM(287), t169502, SITE(106412)); t169502; });
}
(void)({ const Value t169503 = (truthy(far8_71644) ? listed({Value((-14.0)), Value(15.0)}) : get(st6_71642, NM(603), SITE(106413))); set(self, NM(603), t169503, SITE(106414)); t169503; });
(void)({ const Value t169506 = (truthy(({ const Value t169505 = get(st6_71642, NM(1062), SITE(106416)); !truthy(t169505) ? t169505 : Value(less(({ const Value t169504[] = {get(get(st6_71642, NM(1062), SITE(106417)), NM(7), SITE(106418))}; call(G.abs8_2190, undefined, t169504, uint32_t(1)); }), Value(32.0), 0)); })) ? get(st6_71642, NM(1062), SITE(106415)) : null); set(self, NM(1062), t169506, SITE(106419)); t169506; });
(void)({ const Value t169509 = (truthy(({ const Value t169508 = get(st6_71642, NM(1062), SITE(106421)); !truthy(t169508) ? t169508 : Value(less(({ const Value t169507[] = {get(get(st6_71642, NM(1062), SITE(106422)), NM(7), SITE(106423))}; call(G.abs8_2190, undefined, t169507, uint32_t(1)); }), Value(150.0), 0)); })) ? get(st6_71642, NM(1062), SITE(106420)) : null); set(self, NM(2665), t169509, SITE(106424)); t169509; });
(void)({ const Value t169513 = (truthy(({ const Value t169512 = get(self, NM(2665), SITE(106426)); !truthy(t169512) ? t169512 : Value(less(({ const Value t169510[] = {({ const Value t169511 = get(st6_71642, NM(296), SITE(106427)); truthy(t169511) ? t169511 : Value(0.0); })}; call(G.abs8_2190, undefined, t169510, uint32_t(1)); }), Value(0.1), 1)); })) ? get(st6_71642, NM(296), SITE(106425)) : Value(0.0)); set(self, NM(374), t169513, SITE(106428)); t169513; });
if (!truthy(get(st6_71642, NM(1136), SITE(106429)))) {
{
if (truthy(({ const Value t169514 = lengthOf(get(self, NM(3145), SITE(106430)), SITE(106431)); truthy(t169514) ? t169514 : lengthOf(get(self, NM(12), SITE(106432)), SITE(106433)); }))) {
(void)({ const Value t169515 = self; invoke(t169515, NM(530), SITE(106434), nullptr, uint32_t(0)); });
}
(void)({ const Value t169516 = null; set(self, NM(1305), t169516, SITE(106435)); t169516; });
return undefined;
}
}
if (({ Value t169517 = get(self, NM(1305), SITE(106436)); !equal(t169517, get(get(st6_71642, NM(1136), SITE(106437)), NM(103), SITE(106438))); })) {
{
(void)({ const Value t169518 = self; invoke(t169518, NM(530), SITE(106439), nullptr, uint32_t(0)); });
(void)({ const Value t169519 = get(get(st6_71642, NM(1136), SITE(106440)), NM(103), SITE(106441)); set(self, NM(1305), t169519, SITE(106442)); t169519; });
(void)({ const double t169520 = 0.0; set(self, NM(1290), Value(t169520), SITE(106443)); t169520; });
(void)({ const Value t169521 = self; invoke(t169521, NM(1139), SITE(106444), nullptr, uint32_t(0)); });
}
}
if (!truthy(dt_71643)) {
return undefined;
}
(void)({ const Value t169522 = self; const Value t169524 = get(t169522, NM(174), SITE(106445)); const Value t169525 = add(t169524, dt_71643); set(t169522, NM(174), t169525, SITE(106446)); t169525; });
if (truthy(get(st6_71642, NM(501), SITE(106447)))) {
(void)({ const Value t169526 = self; const Value t169528 = get(t169526, NM(1290), SITE(106448)); const Value t169529 = add(t169528, dt_71643); set(t169526, NM(1290), t169529, SITE(106449)); t169529; });
} else {
if (less(({ const Value t169530[] = {get(st6_71642, NM(296), SITE(106450))}; call(G.abs8_2190, undefined, t169530, uint32_t(1)); }), Value(2.0), 1)) {
(void)({ const Value t169532 = ({ const Value t169531[] = {Value(0.0), Value((num(get(self, NM(1290), SITE(106451))) - num(dt_71643)))}; call(G.max9_2189, undefined, t169531, uint32_t(2)); }); set(self, NM(1290), t169532, SITE(106452)); t169532; });
}
}
for (Walk t169533(get(get(self, NM(1516), SITE(106453)), NM(117), SITE(106454))); t169533.next();) { Value g_71645 = t169533.now();
if (truthy(({ const Value t169534 = get(g_71645, NM(1390), SITE(106455)); !truthy(t169534) ? t169534 : Value(less(get(g_71645, NM(174), SITE(106456)), Value(0.8), 3)); }))) {
{
(void)({ const bool t169535 = false; set(g_71645, NM(1390), Value(t169535), SITE(106457)); t169535; });
(void)({ const Value t169539 = ({ const Value t169536[] = {({ const Value t169537 = get(self, NM(359), SITE(106458)); truthy(t169537) ? t169537 : Value(0.0); }), Value((9.0 + (10.0 * num(({ const Value t169538 = self; invoke(t169538, NM(1383), SITE(106459), nullptr, uint32_t(0)); })))))}; call(G.max9_2189, undefined, t169536, uint32_t(2)); }); set(self, NM(359), t169539, SITE(106460)); t169539; });
Value S44_71646 = ({ const Value t169540[] = {self, made(SHAPE(1793), {TX(11957), Value(0.0), Value(true)}), made(SHAPE(287), {Value(({ Value t169541 = get(g_71645, NM(103), SITE(106461)); (num(t169541) - num(get(get(st6_71642, NM(1136), SITE(106462)), NM(103), SITE(106463)))); })), Value((30.0 - num(get(g_71645, NM(442), SITE(106464)))))})}; construct(G.Scene_2204, t169540, uint32_t(3)); });
(void)({ const Value t169542 = get(S44_71646, NM(1508), SITE(106465)); ({ const Value t169543[] = {g_71645}; invoke(t169542, NM(2), SITE(106466), t169543, uint32_t(1)); }); });
(void)({ const Value t169544 = S44_71646; set(g_71645, NM(2201), t169544, SITE(106467)); t169544; });
(void)({ const Value t169545 = self; ({ const Value t169546[] = {S44_71646, ({ const Value t169547[] = {S44_71646, ({ const Value t169548 = S44_71646; ({ const Value t169549[] = {g_71645}; invoke(t169548, NM(3141), SITE(106468), t169549, uint32_t(1)); }); })}; call(G.visit_7499, undefined, t169547, uint32_t(2)); })}; invoke(t169545, NM(617), SITE(106469), t169546, uint32_t(2)); }); });
}
}
}
{ Value i_71647 = lengthOf(get(self, NM(3145), SITE(106470)), SITE(106471));
for (; truthy(({ const double t169551 = num(i_71647); i_71647 = Value((t169551 - 1.0)); t169551; })); ) {
{
Value S44_71648 = ({ Value t169552 = get(self, NM(3145), SITE(106472)); element(t169552, i_71647); });
Value on14_71649 = undefined;
{ try {
(void)(on14_71649 = ({ const Value t169554 = S44_71648; ({ const Value t169555[] = {dt_71643}; invoke(t169554, NM(681), SITE(106473), t169555, uint32_t(1)); }); }));
}
 catch (Thrown& t169553) { (void)t169553; Value e_71650 = t169553.v;
(void)(on14_71649 = Value(false));
if (truthy(get(self, NM(3146), SITE(106474)))) {
throw Thrown{({ const Value t169556 = global(NM(50), SITE(106475)); ({ const Value t169557[] = {e_71650, made(SHAPE(1794), {get(get(S44_71648, NM(1103), SITE(106476)), NM(80), SITE(106477))})}; invoke(t169556, NM(55), SITE(106478), t169557, uint32_t(2)); }); })};
}
(void)({ const Value t169558 = global(NM(2497), SITE(106479)); ({ const Value t169559[] = {TX(11958), get(get(S44_71648, NM(1103), SITE(106480)), NM(80), SITE(106481)), e_71650}; invoke(t169558, NM(32), SITE(106482), t169559, uint32_t(3)); }); });
} }
if (!truthy(on14_71649)) {
(void)({ const Value t169560 = self; ({ const Value t169561[] = {S44_71648}; invoke(t169560, NM(101), SITE(106483), t169561, uint32_t(1)); }); });
}
}
} }
if (truthy(get(self, NM(673), SITE(106484)))) {
{
(void)({ const Value t169562 = get(self, NM(673), SITE(106485)); ({ const Value t169563[] = {dt_71643}; invoke(t169562, NM(681), SITE(106486), t169563, uint32_t(1)); }); });
{ try {
(void)({ const Value t169565 = get(self, NM(3147), SITE(106487)); ({ const Value t169566[] = {dt_71643}; invoke(t169565, NM(681), SITE(106488), t169566, uint32_t(1)); }); });
}
 catch (Thrown& t169564) { (void)t169564; Value e_71651 = t169564.v;
if (truthy(get(self, NM(3146), SITE(106489)))) {
throw Thrown{({ const Value t169567 = global(NM(50), SITE(106490)); ({ const Value t169568[] = {e_71651, made(SHAPE(1794), {TX(1589)})}; invoke(t169567, NM(55), SITE(106491), t169568, uint32_t(2)); }); })};
}
(void)({ const Value t169569 = global(NM(2497), SITE(106492)); ({ const Value t169570[] = {TX(1589), e_71651}; invoke(t169569, NM(32), SITE(106493), t169570, uint32_t(2)); }); });
(void)({ const Value t169572 = ({ const Value t169571 = null; set(self, NM(673), t169571, SITE(106494)); t169571; }); set(self, NM(3147), t169572, SITE(106495)); t169572; });
} }
}
}
if (truthy(get(self, NM(374), SITE(106496)))) {
{
for (Walk t169573(get(self, NM(3145), SITE(106497))); t169573.next();) { Value S44_71652 = t169573.now();
for (Walk t169574(get(S44_71652, NM(117), SITE(106498))); t169574.next();) { Value a2_71653 = t169574.now();
if (truthy(({ const bool t169577 = ((((!truthy(get(a2_71653, NM(1143), SITE(106499))) && !truthy(get(a2_71653, NM(664), SITE(106500)))) && !truthy(get(a2_71653, NM(1158), SITE(106501)))) && !less(get(a2_71653, NM(145), SITE(106502)), Value(0.3), 1)) && !equal(get(a2_71653, NM(83), SITE(106503)), TX(1083))); !t169577 ? Value(t169577) : ({ const Value t169575 = self; ({ const Value t169576[] = {get(a2_71653, NM(7), SITE(106504)), get(a2_71653, NM(493), SITE(106505))}; invoke(t169575, NM(3144), SITE(106506), t169576, uint32_t(2)); }); }); }))) {
{
double u_71654 = ({ Value t169580 = get(a2_71653, NM(493), SITE(106507)); (num(t169580) - num(({ const Value t169578 = self; ({ const Value t169579[] = {get(a2_71653, NM(7), SITE(106508))}; invoke(t169578, NM(776), SITE(106509), t169579, uint32_t(1)); }); }))); }); Value e_71655 = ({ const Value t169581[] = {Value(0.0), Value((({ Value t169584 = ({ const Value t169582[] = {Value(({ Value t169583 = get(a2_71653, NM(7), SITE(106510)); (num(t169583) - num(get(get(self, NM(2665), SITE(106511)), NM(7), SITE(106512)))); }))}; call(G.abs8_2190, undefined, t169582, uint32_t(1)); }); (num(t169584) - (num(get(get(self, NM(2665), SITE(106513)), NM(85), SITE(106514))) / 2.0)); }) - 0.6))}; call(G.max9_2189, undefined, t169581, uint32_t(2)); }); Value v_71656 = ({ const Value t169585[] = {Value(({ double t169589 = (1.45 - num(({ const Value t169586[] = {Value(u_71654)}; call(G.abs8_2190, undefined, t169586, uint32_t(1)); }))); (t169589 / num(({ const Value t169587[] = {Value(0.25), Value(((num(e_71655) / num(({ const Value t169588[] = {get(self, NM(374), SITE(106515))}; call(G.abs8_2190, undefined, t169588, uint32_t(1)); }))) - 0.3))}; call(G.max9_2189, undefined, t169587, uint32_t(2)); }))); })), Value(2.2), Value(4.5)}; call(G.clamp7_2194, undefined, t169585, uint32_t(3)); }); double q2_71657 = (num(v_71656) * num(dt_71643));
(void)({ const Value t169590 = a2_71653; const Value t169592 = get(t169590, NM(493), SITE(106516)); const Value t169593 = add(t169592, Value((((u_71654 < 0.0) ? (-1.0) : 1.0) * q2_71657))); set(t169590, NM(493), t169593, SITE(106517)); t169593; });
(void)({ const Value t169596 = ({ const Value t169594[] = {({ const Value t169595 = get(a2_71653, NM(2957), SITE(106518)); truthy(t169595) ? t169595 : Value(0.0); }), Value((num(dt_71643) * 1.5))}; call(G.max9_2189, undefined, t169594, uint32_t(2)); }); set(a2_71653, NM(2957), t169596, SITE(106519)); t169596; });
if (({ Value t169597 = get(a2_71653, NM(496), SITE(106520)); !equal(t169597, ({ 0.0; undefined; })); })) {
(void)({ const Value t169598 = a2_71653; ({ const Value t169599[] = {Value(q2_71657), v_71656}; invoke(t169598, NM(1877), SITE(106521), t169599, uint32_t(2)); }); });
}
}
}
}
}
}
}
(void)({ const Value t169602 = ({ const Value t169600 = get(self, NM(12), SITE(106522)); ({ const Value t169601[] = {Value(function(w11541, "", 1, {self}, 2))}; invoke(t169600, NM(70), SITE(106523), t169601, uint32_t(1)); }); }); set(self, NM(12), t169602, SITE(106524)); t169602; });
(void)({ const bool t169603 = false; set(get(self, NM(1516), SITE(106525)), NM(735), Value(t169603), SITE(106526)); t169603; });
if (truthy(({ const Value t169604 = get(st6_71642, NM(501), SITE(106527)); !truthy(t169604) ? t169604 : Value(less(get(self, NM(1290), SITE(106528)), Value(1.5), 1)); }))) {
(void)({ const Value t169605 = self; ({ const Value t169606[] = {dt_71643}; invoke(t169605, NM(1440), SITE(106529), t169606, uint32_t(1)); }); });
}
for (Walk t169607(get(self, NM(3145), SITE(106530))); t169607.next();) { Value S44_71659 = t169607.now();
for (Walk t169608(get(S44_71659, NM(117), SITE(106531))); t169608.next();) { Value a2_71660 = t169608.now();
if (!truthy(get(a2_71660, NM(3148), SITE(106532)))) {
{
(void)({ const double t169609 = 1.0; set(a2_71660, NM(3148), Value(t169609), SITE(106533)); t169609; });
if (truthy(({ const Value t169611 = ({ const Value t169610 = get(a2_71660, NM(1143), SITE(106534)); truthy(t169610) ? t169610 : get(a2_71660, NM(664), SITE(106535)); }); truthy(t169611) ? t169611 : get(a2_71660, NM(1158), SITE(106536)); }))) {
continue;
}
double sg_71661 = (({ Value t169613 = get(a2_71660, NM(7), SITE(106537)); less(t169613, Value((num(({ Value t169612 = element(get(self, NM(603), SITE(106538)), 0.0); add(t169612, element(get(self, NM(603), SITE(106539)), 1.0)); })) / 2.0)), 0); }) ? (-1.0) : 1.0);
{ double n3_71662 = 0.0;
for (; truthy(({ const bool t169617 = (n3_71662 < 20.0); !t169617 ? Value(t169617) : ({ const Value t169615 = get(get(self, NM(1516), SITE(106540)), NM(117), SITE(106541)); ({ const Value t169616[] = {Value(function(w11542, "", 1, {a2_71660, self}, 2))}; invoke(t169615, NM(73), SITE(106542), t169616, uint32_t(1)); }); }); })); (n3_71662 = (n3_71662 + 1.0))) {
(void)({ const Value t169618 = a2_71660; const Value t169620 = get(t169618, NM(7), SITE(106543)); const Value t169621 = add(t169620, Value((sg_71661 * 0.5))); set(t169618, NM(7), t169621, SITE(106544)); t169621; });
} }
}
}
}
}
return undefined;
}
// inside 70387
Value w11602(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_71846 = c[0]; Value z_71847 = c[1]; 
Value P15_71848 = get(get(self, NM(1136), SITE(107032)), NM(103), SITE(107033));
return ({ const Value t170091 = ({ const Value t170089 = get(get(self, NM(1516), SITE(107034)), NM(117), SITE(107035)); ({ const Value t170090[] = {Value(function(w11603, "", 1, {x_71846, P15_71848, z_71847}, 2))}; invoke(t170089, NM(208), SITE(107036), t170090, uint32_t(1)); }); }); truthy(t170091) ? t170091 : null; });
}
// fight 70894
Value w11690(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72381 = c[0]; Value a2_72382 = c[1]; Value x_72383 = c[2]; Value y_72384 = c[3]; Value m3_72385 = c[4]; Value t_72386 = c[5]; 
Value P15_72387 = ({ const Value t170937[] = {K2_72381, a2_72382, x_72383, y_72384, m3_72385}; call(G.pen2_2212, undefined, t170937, uint32_t(5)); });
(void)({ const Value t170938 = get(K2_72381, NM(186), SITE(107503)); invoke(t170938, NM(35), SITE(107504), nullptr, uint32_t(0)); });
{ double i_72388 = 0.0;
for (; (i_72388 < 6.0); (i_72388 = (i_72388 + 1.0))) {
{
(void)({ const double t170940 = 0.3; set(get(K2_72381, NM(186), SITE(107505)), NM(30), Value(t170940), SITE(107506)); t170940; });
(void)({ const Value t170941 = P15_72387; ({ const Value t170942[] = {Value((0.5 * std::sin(({ double t170943 = (num(get(K2_72381, NM(502), SITE(107507))) * 6.0); (t170943 + (i_72388 * 2.1)); })))), Value((0.25 + (0.2 * std::cos(({ double t170944 = (num(get(K2_72381, NM(502), SITE(107508))) * 7.0); (t170944 + i_72388); }))))), Value(0.16), ({ const Value t170945[] = {TX(12002)}; call(t_72386, undefined, t170945, uint32_t(1)); }), Value(false)}; invoke(t170941, NM(349), SITE(107509), t170942, uint32_t(5)); }); });
}
} }
(void)({ const Value t170946 = get(K2_72381, NM(186), SITE(107510)); invoke(t170946, NM(40), SITE(107511), nullptr, uint32_t(0)); });
return undefined;
}
// function 72351
Value w11758(const Call& c) { (void)c;   const Value K2_72779 = c.fn->held_()[0]; const Value p_72786 = c.fn->held_()[1]; const Value q2_72785 = c.fn->held_()[2];   
return ({ const Value t172050 = K2_72779; ({ const Value t172051[] = {get(p_72786, NM(152), SITE(108429)), get(q2_72785, NM(477), SITE(108430)), get(q2_72785, NM(493), SITE(108431)), get(p_72786, NM(171), SITE(108432))}; invoke(t172050, NM(1152), SITE(108433), t172051, uint32_t(4)); }); });
}
// plane 72556
Value w11769(const Call& c) { Globals& G = *now_; (void)c;      
return G.plane_7562;
}
// cells 72652
Value w11838(const Call& c) { Globals& G = *now_; (void)c;     Value P15_72810 = c[0]; Value seed2_72811 = c[1]; 
Value g_72812 = ({ const Value t172074[] = {Value(((num(P15_72810) * num(P15_72810)) * 2.0))}; construct(global(NM(205), SITE(108448)), t172074, uint32_t(1)); });
{ double i_72813 = 0.0;
for (; ({ double t172076 = i_72813; (t172076 < ((num(P15_72810) * num(P15_72810)) * 2.0)); }); (i_72813 = (i_72813 + 1.0))) {
(void)({ double t172079 = i_72813; ({ const Value t172078 = ({ const Value t172077[] = {seed2_72811, P15_72810, Value(i_72813)}; call(G.hash_268, undefined, t172077, uint32_t(3)); }); put(g_72812, Value(t172079), t172078); t172078; }); });
} }
return Value(function(w11839, "", 2, {P15_72810, g_72812}, 2));
}
// pick 74927
Value w11959(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_73708 = c[0]; 
double r4_73709 = ({ Value t173787 = ({ const Value t173784 = self; invoke(t173784, NM(1383), SITE(109421), nullptr, uint32_t(0)); }); (num(t173787) * num(({ const Value t173785 = l_73708; ({ const Value t173786[] = {Value(function(w11960, "", 2, {}, 2)), Value(0.0)}; invoke(t173785, NM(132), SITE(109422), t173786, uint32_t(2)); }); }))); });
for (Walk t173788(l_73708); t173788.next();) { Value e_73712 = t173788.now();
if (((r4_73709 = ({ double t173789 = r4_73709; (t173789 - num(element(e_73712, 1.0))); })) <= 0.0)) {
return element(e_73712, 0.0);
}
}
return ({ Value t173791; t173791 = ({ const Value t173792 = element(l_73708, 0.0); if (t173792.none()) goto L173790; element(t173792, 0.0); }); L173790: t173791; });
}
// tell 75415
Value w11996(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value send2_73931 = c[0]; Value t174655 = c[1]; if (t174655.undef()) t174655 = Value(object()); const Value t174656 = t174655; needObject(t174656); Value t174657 = get(t174656, NM(565), SITE(110185)); if (t174657.undef()) t174657 = Value(0.0); Value roof6_73932 = t174657; Value t174658 = get(t174656, NM(3045), SITE(110186)); if (t174658.undef()) t174658 = Value(false); Value easy2_73933 = t174658; Value volume_73934 = get(t174656, NM(2538), SITE(110187)); Value t174659 = get(t174656, NM(2393), SITE(110188)); if (t174659.undef()) t174659 = null; Value as_73935 = t174659; 
Value o_73936 = ({ const Value t174660 = as_73935; truthy(t174660) ? t174660 : get(self, NM(1286), SITE(110189)); });
if (!truthy(o_73936)) {
return undefined;
}
Value g_73937 = (truthy(as_73935) ? Value(0.0) : ({ const Value t174661 = self; invoke(t174661, NM(3204), SITE(110190), nullptr, uint32_t(0)); })); Value L5_73938 = listed({listed({Value(90.0), Value(({ Value t174663 = ({ const Value t174662 = get(o_73936, NM(1385), SITE(110191)); truthy(t174662) ? t174662 : Value(0.0); }); (num(t174663) * (1.0 - (0.45 * num(g_73937)))); })), Value(0.01)}), listed({Value(91.0), Value(({ Value t174665 = ({ const Value t174664 = get(o_73936, NM(3170), SITE(110192)); truthy(t174664) ? t174664 : Value(0.0); }); (num(t174665) * (1.0 - (0.8 * num(g_73937)))); })), Value(0.01)}), listed({Value(92.0), ({ const Value t174666 = (truthy(as_73935) ? get(as_73935, NM(2017), SITE(110193)) : get(self, NM(3200), SITE(110194))); truthy(t174666) ? t174666 : Value(0.0); }), Value(0.04)}), listed({Value(93.0), Value(({ Value t174669 = ({ const Value t174667 = get(o_73936, NM(489), SITE(110195)); truthy(t174667) ? t174667 : Value(0.0); }); (num(t174669) * (1.0 - num(({ const Value t174668 = get(o_73936, NM(1102), SITE(110196)); truthy(t174668) ? t174668 : Value(0.0); })))); })), Value(0.01)}), listed({Value(94.0), ({ const Value t174670 = get(o_73936, NM(1368), SITE(110197)); truthy(t174670) ? t174670 : Value(0.0); }), Value(0.01)}), listed({Value(95.0), ({ const Value t174671 = get(o_73936, NM(534), SITE(110198)); truthy(t174671) ? t174671 : Value(0.0); }), Value(0.01)}), listed({Value(96.0), ({ const Value t174672 = get(o_73936, NM(271), SITE(110199)); truthy(t174672) ? t174672 : Value(0.0); }), Value(0.3)}), listed({Value(97.0), ({ const Value t174673[] = {Value(({ Value t174677 = ({ const Value t174674 = get(o_73936, NM(1369), SITE(110200)); truthy(t174674) ? t174674 : Value(0.0); }); (num(t174677) * num(({ const Value t174675[] = {Value((num(({ const Value t174676 = get(o_73936, NM(600), SITE(110201)); truthy(t174676) ? t174676 : Value(0.0); })) / 12.0)), Value(0.0), Value(1.6)}; call(G.clamp4_264, undefined, t174675, uint32_t(3)); }))); }))}; call(G.clamp4_264, undefined, t174673, uint32_t(1)); }), Value(0.02)}), listed({Value(99.0), (truthy(get(o_73936, NM(720), SITE(110202))) ? Value(1.0) : roof6_73932), Value(0.02)}), listed({Value(100.0), Value((truthy(easy2_73933) ? 0.5 : 1.0)), Value(0.01)}), listed({Value(101.0), (truthy(as_73935) ? Value(0.0) : ({ const Value t174678 = self; invoke(t174678, NM(3203), SITE(110203), nullptr, uint32_t(0)); })), Value(0.01)}), listed({Value(104.0), Value(({ Value t174681 = ({ const Value t174679 = get(o_73936, NM(489), SITE(110204)); truthy(t174679) ? t174679 : Value(0.0); }); (num(t174681) * num(({ const Value t174680 = get(o_73936, NM(1102), SITE(110205)); truthy(t174680) ? t174680 : Value(0.0); }))); })), Value(0.01)}), listed({Value(105.0), (truthy(get(self, NM(294), SITE(110207))) ? Value(0.0) : ({ const Value t174682 = get(o_73936, NM(600), SITE(110206)); truthy(t174682) ? t174682 : Value(0.0); })), Value(0.3)}), listed({Value(106.0), (truthy(as_73935) ? Value(0.0) : ({ const Value t174683 = get(self, NM(432), SITE(110208)); truthy(t174683) ? t174683 : Value(0.0); })), Value(0.01)}), listed({Value(107.0), (truthy(as_73935) ? Value(0.0) : ({ const Value t174684 = get(self, NM(3202), SITE(110209)); truthy(t174684) ? t174684 : Value(0.0); })), Value(0.04)})});
if (truthy(as_73935)) {
(void)({ const Value t174685 = L5_73938; ({ const Value t174686[] = {listed({Value(102.0), ({ const Value t174687 = get(as_73935, NM(255), SITE(110210)); truthy(t174687) ? t174687 : Value(0.0); }), Value(0.3)}), listed({Value(103.0), ({ const Value t174688 = get(as_73935, NM(756), SITE(110211)); !t174688.none() ? t174688 : Value(20.0); }), Value(0.5)})}; invoke(t174685, NM(2), SITE(110212), t174686, uint32_t(2)); }); });
}
if (!equal(volume_73934, ({ 0.0; undefined; }))) {
(void)({ const Value t174689 = L5_73938; ({ const Value t174690[] = {listed({Value(98.0), volume_73934, Value(0.01)})}; invoke(t174689, NM(2), SITE(110213), t174690, uint32_t(1)); }); });
}
for (Walk t174691(L5_73938); t174691.next();) { const Value t174692 = listOf(t174691.now()); Value k_73939 = element(t174692, 0.0); Value v_73940 = element(t174692, 1.0); Value e_73941 = element(t174692, 2.0);
if (((({ Value t174693 = element(G.TOLD2_2364, k_73939); equal(t174693, ({ 0.0; undefined; })); }) || less(Value(std::fabs((num(element(G.TOLD2_2364, k_73939)) - num(v_73940)))), e_73941, 3)) || (equal(v_73940, Value(0.0)) && !equal(element(G.TOLD2_2364, k_73939), Value(0.0))))) {
{
(void)({ const Value t174694 = v_73940; put(G.TOLD2_2364, k_73939, t174694); t174694; });
(void)({ const Value t174695[] = {k_73939, Value(num(({ const Value t174696 = v_73940; ({ const Value t174697[] = {Value(3.0)}; invoke(t174696, NM(437), SITE(110214), t174697, uint32_t(1)); }); })))}; call(send2_73931, undefined, t174695, uint32_t(2)); });
}
}
}
return undefined;
}
// at19 75981
Value w12045(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K2_74133 = c.fn->held_()[0]; const Value y_74134 = c.fn->held_()[1];  Value X_74158 = c[0]; 
return add(({ const Value t175360 = K2_74133; ({ const Value t175361[] = {({ const Value t175362 = self; ({ const Value t175363[] = {K2_74133, add(get(y_74134, NM(477), SITE(110742)), X_74158), get(y_74134, NM(493), SITE(110743))}; invoke(t175362, NM(640), SITE(110744), t175363, uint32_t(3)); }); }), get(y_74134, NM(493), SITE(110745))}; invoke(t175360, NM(593), SITE(110746), t175361, uint32_t(2)); }); }), Value(1.0));
}
// stand2 77768
Value w12190(const Call& c) { Globals& G = *now_; (void)c;     Value p_75444 = c[0]; Value t178007 = c[1]; if (t178007.undef()) t178007 = Value(0.36); Value h4_75445 = t178007; 
(void)({ const Value t178008 = p_75444; ({ const Value t178009[] = {listed({listed({Value((-0.135)), Value(0.0)}), listed({Value(0.135), Value(0.0)}), listed({Value(0.045), Value(0.2)}), listed({Value((-0.045)), Value(0.2)})}), TX(12072)}; invoke(t178008, NM(124), SITE(112911), t178009, uint32_t(2)); }); });
(void)({ const Value t178010 = p_75444; ({ const Value t178011[] = {listed({listed({Value((-0.075)), Value(0.03)}), listed({Value(0.075), Value(0.03)}), listed({Value(0.02), Value(0.17)}), listed({Value((-0.02)), Value(0.17)})}), TX(12073), Value(0.0)}; invoke(t178010, NM(124), SITE(112912), t178011, uint32_t(3)); }); });
(void)({ const Value t178012 = p_75444; ({ const Value t178013[] = {Value((-0.022)), Value(0.18), Value(0.044), Value(Jmax(0.02, (num(h4_75445) - 0.2))), G.STEEL4_2406}; invoke(t178012, NM(61), SITE(112913), t178013, uint32_t(5)); }); });
(void)({ const Value t178014 = p_75444; ({ const Value t178015[] = {glue({TX(12084), h4_75445, TX(12085), Value((num(h4_75445) - 0.035)), TX(12086), h4_75445, TX(12087), Value((num(h4_75445) - 0.012)), TX(12088)}), TX(1840)}; invoke(t178014, NM(550), SITE(112914), t178015, uint32_t(2)); }); });
return undefined;
}
// pegboard 78033
Value w12211(const Call& c) { Globals& G = *now_; (void)c;     Value p_75519 = c[0]; Value t178281 = c[1]; if (t178281.undef()) t178281 = Value(object()); Value s2_75520 = t178281; 
(void)({ const Value t178282 = p_75519; ({ const Value t178283[] = {Value(0.0), Value(0.0), Value(1.25), Value(0.78), TX(12116)}; invoke(t178282, NM(61), SITE(113042), t178283, uint32_t(5)); }); });
if (less(get(p_75519, NM(152), SITE(113043)), Value(40.0), 1)) {
{ double a2_75521 = 0.06;
for (; (a2_75521 < 1.24); (void)(a2_75521 = (a2_75521 + 0.08))) {
{ double b_75522 = 0.06;
for (; (b_75522 < 0.76); (void)(b_75522 = (b_75522 + 0.08))) {
(void)({ const Value t178286 = p_75519; ({ const Value t178287[] = {Value(a2_75521), Value(b_75522), Value(0.012), Value(0.012), TX(12117), Value(0.0)}; invoke(t178286, NM(61), SITE(113044), t178287, uint32_t(6)); }); });
} }
} }
}
(void)({ const Value t178288 = G.SPAN_2438; ({ const Value t178289[] = {Value(function(w12212, "", 2, {s2_75520, p_75519}, 2))}; invoke(t178288, NM(21), SITE(113045), t178289, uint32_t(1)); }); });
(void)({ const Value t178290 = p_75519; ({ const Value t178291[] = {TX(12118), TX(12119), TX(1840), Value(0.02)}; invoke(t178290, NM(550), SITE(113046), t178291, uint32_t(4)); }); });
(void)({ const Value t178292 = p_75519; ({ const Value t178293[] = {listed({listed({Value(0.93), Value(0.66)}), listed({Value(0.93), Value(0.42)})}), G.WOOD3_2408, Value(0.03)}; invoke(t178292, NM(117), SITE(113047), t178293, uint32_t(3)); }); });
(void)({ const Value t178294 = p_75519; ({ const Value t178295[] = {listed({listed({Value(1.1), Value(0.7)}), listed({Value(1.1), Value(0.44)})}), TX(4380), Value(0.035)}; invoke(t178294, NM(117), SITE(113048), t178295, uint32_t(3)); }); });
(void)({ const Value t178296 = p_75519; ({ const Value t178297[] = {listed({listed({Value(1.1), Value(0.44)}), listed({Value(1.1), Value(0.36)})}), G.STEEL4_2406, Value(0.014)}; invoke(t178296, NM(117), SITE(113049), t178297, uint32_t(3)); }); });
(void)({ const Value t178298 = p_75519; ({ const Value t178299[] = {listed({listed({Value(1.18), Value(0.7)}), listed({Value(1.18), Value(0.46)})}), TX(4283), Value(0.035)}; invoke(t178298, NM(117), SITE(113050), t178299, uint32_t(3)); }); });
(void)({ const Value t178300 = p_75519; ({ const Value t178301[] = {listed({listed({Value(1.18), Value(0.46)}), listed({Value(1.18), Value(0.4)})}), G.STEEL4_2406, Value(0.014)}; invoke(t178300, NM(117), SITE(113051), t178301, uint32_t(3)); }); });
(void)({ const Value t178302 = p_75519; ({ const Value t178303[] = {TX(12120), Value(0.0), G.BLACK6_2411, Value(0.02)}; invoke(t178302, NM(550), SITE(113052), t178303, uint32_t(4)); }); });
(void)({ const Value t178304 = p_75519; ({ const Value t178305[] = {TX(12121), Value(0.0), G.STEEL4_2406, Value(0.018)}; invoke(t178304, NM(550), SITE(113053), t178305, uint32_t(4)); }); });
return undefined;
}
// box9 78189
Value w12229(const Call& c) { Globals& G = *now_; (void)c;     Value p_75585 = c[0]; Value t_75586 = c[1]; Value t178535 = c[2]; if (t178535.undef()) t178535 = Value(object()); Value s2_75587 = t178535; 
(void)({ const Value t178536 = p_75585; ({ const Value t178537[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.27), ({ const Value t178538 = p_75585; ({ const Value t178539[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.27), listed({Value(0.0), TX(12175)}), listed({Value(1.0), G.CARD_2410})}; invoke(t178538, NM(127), SITE(113184), t178539, uint32_t(6)); }); })}; invoke(t178536, NM(61), SITE(113185), t178537, uint32_t(5)); }); });
(void)({ const Value t178540 = p_75585; ({ const Value t178541[] = {listed({listed({Value(0.0), Value(0.27)}), listed({Value((-0.05)), Value(0.31)})}), G.CARD_2410, Value(0.018)}; invoke(t178540, NM(117), SITE(113186), t178541, uint32_t(3)); }); });
(void)({ const Value t178542 = p_75585; ({ const Value t178543[] = {listed({listed({Value(0.42), Value(0.27)}), listed({Value(0.47), Value(0.31)})}), G.CARD_2410, Value(0.018)}; invoke(t178542, NM(117), SITE(113187), t178543, uint32_t(3)); }); });
(void)({ const Value t178544 = p_75585; ({ const Value t178545[] = {Value(0.17), Value(0.2), Value(0.08), Value(0.07), TX(12176), Value(0.0)}; invoke(t178544, NM(61), SITE(113188), t178545, uint32_t(6)); }); });
Value l_75588 = ({ const Value t178546 = t_75586; ({ const Value t178547[] = {TX(254)}; invoke(t178546, NM(20), SITE(113189), t178547, uint32_t(1)); }); });
(void)({ const Value t178548 = l_75588; ({ const Value t178549[] = {Value(function(w12230, "", 2, {p_75585, l_75588}, 2))}; invoke(t178548, NM(21), SITE(113190), t178549, uint32_t(1)); }); });
return undefined;
}
// function 78261
Value w12241(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_75614 = c.fn->held_()[0]; const Value f3_75615 = c.fn->held_()[1]; const Value d_75616 = c.fn->held_()[2]; const Value w_75617 = c.fn->held_()[3];  Value p2_75629 = c[0]; 
return ({ const Value t178658[] = {p2_75629, s2_75614, f3_75615, d_75616, w_75617}; call(G.head3_2456, undefined, t178658, uint32_t(5)); });
}
// ready4 78753
Value w12319(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!!truthy(G.W3_2494));
}
// function 79455
Value w12362(const Call& c) { (void)c;     Value v_76042 = c[0]; 
return Value((num(v_76042) * 0.8));
}
// street 80729
Value w12417(const Call& c) { Globals& G = *now_; (void)c;     Value L5_76381 = c[0]; Value r4_76382 = c[1]; 
return ({ const Value t180070[] = {({ const Value t180071[] = {get(L5_76381, NM(630), SITE(114083)), r4_76382, Value((-0.4)), Value((-3.2)), Value(0.34)}; call(G.lampAt_2590, undefined, t180071, uint32_t(5)); })}; call(G.stutter_2592, undefined, t180070, uint32_t(1)); });
}
// M7 81310
Value f12450(double k_76556, double sg_76549, Value e_76554) { 
return add(add(Value((1730.0 + sg_76549)), e_76554), Value(k_76556));
}
// spans 81323
Value w12451(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_76559 = c[0]; 
if ((({ Value t180514 = get(self, NM(1856), SITE(114368)); equal(t180514, ({ 0.0; undefined; })); }) || (std::fabs((num(s2_76559) - num(get(self, NM(1856), SITE(114369))))) > 1000.0))) {
{
(void)({ const Value t180515 = s2_76559; set(self, NM(1856), t180515, SITE(114370)); t180515; });
(void)({ const Value t180518 = ({ const Value t180516 = get(self, NM(4), SITE(114371)); ({ const Value t180517[] = {Value((num(s2_76559) - 6200.0)), add(s2_76559, Value(6200.0)), TX(495)}; invoke(t180516, NM(100), SITE(114372), t180517, uint32_t(3)); }); }); set(self, NM(1495), t180518, SITE(114373)); t180518; });
}
}
return undefined;
}
// function 87965
Value w12632(const Call& c) { (void)c;     Value __77742 = c[0]; Value e_77743 = c[1]; 
return listed({listed({Value(((-4.6) + (num(e_77743) * 0.24))), Value(0.0)}), listed({Value(((-4.4) + (num(e_77743) * 0.22))), Value(1.7)})});
}
// on14 88187
bool f12676(double i_77949, Value N8_77878, Value d_77932, Box* e_77945) { 
return (less(Value(i_77949), N8_77878, 0) && ({ Value t183822 = element(d_77932, i_77949); less(t183822, Value((0.03 + (0.05 * num(e_77945->v)))), 1); }));
}
// open4 89162
Value w12777(const Call& c) { Globals& G = *now_; (void)c;     Value e_78364 = c[0]; 
return ({ const Value t184660 = ({ const Value t184658[] = {e_78364}; call(G.warm7_2800, undefined, t184658, uint32_t(1)); }); !truthy(t184660) ? t184660 : ({ const Value t184659[] = {e_78364}; call(G.day3_2802, undefined, t184659, uint32_t(1)); }); });
}
// function 89436
Value w12793(const Call& c) { (void)c;   const Value h4_78400 = c.fn->held_()[0];  Value s2_78402 = c[0]; 
Value l_78403 = Value(array()); double n3_78404 = 9.0;
{ double e_78405 = 0.0;
for (; (e_78405 <= n3_78404); (e_78405 = (e_78405 + 1.0))) {
(void)({ const Value t184691 = l_78403; ({ const Value t184692[] = {listed({Value((-(0.03 + ({ double t184694 = (0.085 * std::sin((M_PI * (0.18 + ((0.8 * e_78405) / n3_78404))))); (t184694 * (0.85 + (0.3 * num(({ const Value t184693[] = {s2_78402, Value(e_78405)}; call(h4_78400, undefined, t184693, uint32_t(2)); }))))); })))), Value(((e_78405 / n3_78404) * 0.96))})}; invoke(t184691, NM(2), SITE(116958), t184692, uint32_t(1)); }); });
} }
(void)({ const Value t184695 = l_78403; ({ const Value t184696[] = {listed({Value(0.0), Value(1.0)})}; invoke(t184695, NM(2), SITE(116959), t184696, uint32_t(1)); }); });
{ double e_78406 = n3_78404;
for (; (e_78406 >= 0.0); (e_78406 = (e_78406 - 1.0))) {
(void)({ const Value t184698 = l_78403; ({ const Value t184699[] = {listed({Value((0.03 + ({ double t184701 = (0.085 * std::sin((M_PI * (0.18 + ((0.8 * e_78406) / n3_78404))))); (t184701 * (0.85 + (0.3 * num(({ const Value t184700[] = {s2_78402, Value(e_78406), Value(1.0)}; call(h4_78400, undefined, t184700, uint32_t(3)); }))))); }))), Value(((e_78406 / n3_78404) * 0.96))})}; invoke(t184698, NM(2), SITE(116960), t184699, uint32_t(1)); }); });
} }
(void)({ const Value t184704 = ({ const Value t184702 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t184703[] = {Value(function(w12794, "", 1, {h4_78400, s2_78402}, 2))}; invoke(t184702, NM(16), SITE(116961), t184703, uint32_t(1)); }); }); set(l_78403, NM(561), t184704, SITE(116962)); t184704; });
return l_78403;
}
// wood5 90360
Value f12875(Value q2_78777, Value T6_78770) { 
return ({ const Value t185567 = T6_78770; ({ const Value t185568[] = {({ Value t185569 = listed({listed({Value(150.0), Value(132.0), Value(112.0)}), listed({Value(128.0), Value(112.0), Value(98.0)}), listed({Value(166.0), Value(146.0), Value(120.0)}), listed({Value(140.0), Value(104.0), Value(82.0)})}); element(t185569, double(i32((num(q2_78777) * 4.0)) | i32(0.0))); })}; invoke(t185567, NM(559), SITE(117415), t185568, uint32_t(1)); }); });
}
// d 90836
Value f12913(Value q2_79073, Value K2_79057, Value z_79059) { Globals& G = *now_; 
return ({ const Value t186651 = K2_79057; ({ const Value t186652[] = {({ const Value t186653 = K2_79057; ({ const Value t186654[] = {({ const Value t186655 = K2_79057; ({ const Value t186656[] = {({ const Value t186657 = K2_79057; ({ const Value t186658[] = {z_79059, ({ const Value t186659 = get(K2_79057, NM(207), SITE(118116)); ({ const Value t186660[] = {({ const Value t186661 = K2_79057; ({ const Value t186662[] = {q2_79073}; invoke(t186661, NM(1594), SITE(118117), t186662, uint32_t(1)); }); })}; invoke(t186659, NM(193), SITE(118118), t186660, uint32_t(1)); }); })}; invoke(t186657, NM(372), SITE(118119), t186658, uint32_t(2)); }); }), get(get(K2_79057, NM(207), SITE(118120)), NM(104), SITE(118121)), Value((0.3 * num(get(get(K2_79057, NM(207), SITE(118122)), NM(65), SITE(118123)))))}; invoke(t186655, NM(556), SITE(118124), t186656, uint32_t(3)); }); }), G.BLACK9_2820, Value(0.02)}; invoke(t186653, NM(556), SITE(118125), t186654, uint32_t(3)); }); })}; invoke(t186651, NM(555), SITE(118126), t186652, uint32_t(1)); }); });
}
// thick 90850
Value f12917(Value l_79089, Value col_79090, double t_79091, Value c2_79079, Value P15_79075, Value w_79082) { 
(void)({ const Value t186697 = ({ const Value t186696 = TX(225); set(c2_79079, NM(303), t186696, SITE(118153)); t186696; }); set(c2_79079, NM(325), t186697, SITE(118154)); t186697; });
(void)({ const Value t186698 = P15_79075; ({ const Value t186699[] = {listed({l_79089}), get(P15_79075, NM(190), SITE(118155)), Value(((t_79091 * num(w_79082)) + 1.2))}; invoke(t186698, NM(210), SITE(118156), t186699, uint32_t(3)); }); });
(void)({ const Value t186700 = P15_79075; ({ const Value t186701[] = {listed({l_79089}), col_79090, Value((t_79091 * num(w_79082)))}; invoke(t186700, NM(210), SITE(118157), t186701, uint32_t(3)); }); });
return undefined;
}
// r4 92120
Value f13042(Value n3_79686, Value sd_79673, Value key7_79670, Box* i_79678) { Globals& G = *now_; 
return ({ const Value t187980[] = {sd_79673, add(key7_79670, n3_79686), i_79678->v}; call(G.hash_268, undefined, t187980, uint32_t(3)); });
}
Value w13042(const Call& c) { (void)c; const Value sd_79673 = c.fn->held_()[0]; const Value key7_79670 = c.fn->held_()[1]; Box* i_79678 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f13042(c[0], sd_79673, key7_79670, i_79678)); }
// dry 92322
Value w13054(const Call& c) { Globals& G = *now_; (void)c;     Value e_79707 = c[0]; 
return ({ const Value t188021 = ({ const Value t188020[] = {e_79707}; call(G.day4_2936, undefined, t188020, uint32_t(1)); }); !truthy(t188021) ? t188021 : Value(less(get(get(e_79707, NM(501), SITE(118986)), NM(489), SITE(118987)), Value(0.1), 0)); });
}
// loghill 94657
Value w13235(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80677 = c[0]; Value i_80678 = c[1]; Value T6_80679 = c[2]; 
Value P15_80680 = ({ const Value t190503[] = {K2_80677, T6_80679, made(SHAPE(272), {Value((less(({ const Value t190504 = T6_80679; ({ const Value t190505[] = {Value(1.0)}; invoke(t190504, NM(61), SITE(120434), t190505, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2978, undefined, t190503, uint32_t(3)); }); Value s2_80681 = get(i_80678, NM(492), SITE(120435));
(void)({ const Value t190506 = P15_80680; ({ const Value t190507[] = {listed({listed({Value((-40.0)), Value((-3.0))}), listed({Value((-28.0)), Value(4.0)}), listed({Value((-10.0)), Value(9.0)}), listed({Value(12.0), Value(8.0)}), listed({Value(30.0), Value(3.0)}), listed({Value(42.0), Value((-3.0))})}), ({ const Value t190508 = K2_80677; ({ const Value t190509[] = {listed({Value(186.0), Value(160.0), Value(148.0)}), Value(0.6)}; invoke(t190508, NM(584), SITE(120436), t190509, uint32_t(2)); }); })}; invoke(t190506, NM(562), SITE(120437), t190507, uint32_t(2)); }); });
(void)({ const Value t190510 = P15_80680; ({ const Value t190511[] = {listed({listed({Value((-34.0)), Value(0.0)}), listed({Value((-28.0)), Value(4.0)}), listed({Value((-10.0)), Value(9.0)}), listed({Value(12.0), Value(8.0)}), listed({Value(30.0), Value(3.0)}), listed({Value(34.0), Value(1.0)}), listed({Value(12.0), Value(5.0)}), listed({Value((-10.0)), Value(6.0)})}), listed({Value(158.0), Value(126.0), Value(130.0)}), Value(false)}; invoke(t190510, NM(562), SITE(120438), t190511, uint32_t(3)); }); });
{ double e_80682 = 0.0;
for (; (e_80682 < 13.0); (e_80682 = (e_80682 + 1.0))) {
{
double a2_80683 = ({ double t190514 = ((-26.0) + (e_80682 * 4.4)); (t190514 + (2.0 * num(({ const Value t190513[] = {s2_80681, Value(e_80682)}; call(G.hash_268, undefined, t190513, uint32_t(2)); })))); }); double b_80684 = ((6.4 - (std::fabs(a2_80683) * 0.19)) * num(({ const Value t190515[] = {s2_80681, Value(e_80682), Value(1.0)}; call(G.hash_268, undefined, t190515, uint32_t(3)); }))); double len3_80685 = (2.0 + (5.0 * num(({ const Value t190516[] = {s2_80681, Value(e_80682), Value(2.0)}; call(G.hash_268, undefined, t190516, uint32_t(3)); })))); double t_80686 = (0.7 + (0.5 * num(({ const Value t190517[] = {s2_80681, Value(e_80682), Value(3.0)}; call(G.hash_268, undefined, t190517, uint32_t(3)); })))); double u_80687 = (0.3 * (num(({ const Value t190518[] = {s2_80681, Value(e_80682), Value(4.0)}; call(G.hash_268, undefined, t190518, uint32_t(3)); })) - 0.5));
(void)({ const Value t190519 = P15_80680; ({ const Value t190520[] = {Value(a2_80683), Value((b_80684 + (t_80686 / 2.0))), Value((a2_80683 + len3_80685)), Value(((b_80684 + (t_80686 / 2.0)) + (u_80687 * len3_80685))), Value(t_80686), ({ Value t190521 = listed({listed({Value(164.0), Value(108.0), Value(84.0)}), listed({Value(146.0), Value(92.0), Value(78.0)}), listed({Value(186.0), Value(138.0), Value(102.0)})}); element(t190521, Jmod(e_80682, 3.0)); })}; invoke(t190519, NM(563), SITE(120439), t190520, uint32_t(6)); }); });
(void)({ const Value t190522 = P15_80680; ({ const Value t190523[] = {Value(a2_80683), Value((b_80684 + (t_80686 / 2.0))), Value((t_80686 * 0.52)), listed({Value(214.0), Value(164.0), Value(110.0)})}; invoke(t190522, NM(349), SITE(120440), t190523, uint32_t(4)); }); });
(void)({ const Value t190524 = P15_80680; ({ const Value t190525[] = {Value(a2_80683), Value((b_80684 + (t_80686 / 2.0))), Value((t_80686 * 0.28)), listed({Value(180.0), Value(76.0), Value(62.0)}), Value(false)}; invoke(t190524, NM(349), SITE(120441), t190525, uint32_t(5)); }); });
}
} }
(void)({ const Value t190526[] = {K2_80677, i_80678, Value((num(get(i_80678, NM(493), SITE(120442))) - 1.0)), listed({listed({Value((-10.0)), made(SHAPE(298), {TX(1075), Value(1.0)})})})}; call(G.people3_2984, undefined, t190526, uint32_t(4)); });
return undefined;
}
// function 94796
Value w13251(const Call& c) { (void)c;   const Value a2_80769 = c.fn->held_()[0];  Value __80770 = c[0]; Value e_80771 = c[1]; 
return listed({Value(({ Value t190782 = add(a2_80769, Value(3.0)); (num(t190782) - (3.05 * std::cos(((M_PI * num(e_80771)) / 8.0)))); })), Value((16.4 + (2.1 * std::sin(((M_PI * num(e_80771)) / 8.0)))))});
}
// snowy6 94869
Value w13259(const Call& c) { (void)c;     Value K2_80808 = c[0]; 
return Value(less(get(K2_80808, NM(613), SITE(120677)), Value(0.4), 1));
}
// one7 94871
Value w13261(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80810 = c[0]; Value q2_80811 = c[1]; Value d_80812 = c[2]; Value o_80813 = c[3]; Value t190881 = c[4]; if (t190881.undef()) t190881 = Value(0.0); Value i_80814 = t190881; 
if (equal(get(o_80813, NM(361), SITE(120680)), TX(1320))) {
(void)({ const Value t190882[] = {K2_80810, add(get(q2_80811, NM(103), SITE(120681)), d_80812), get(q2_80811, NM(493), SITE(120682)), ({ const Value t190883 = get(o_80813, NM(370), SITE(120683)); truthy(t190883) ? t190883 : Value(1.0); }), add(get(q2_80811, NM(495), SITE(120684)), i_80814)}; call(G.chair_2998, undefined, t190882, uint32_t(5)); });
}
(void)({ const Value t190884 = K2_80810; ({ const Value t190885[] = {add(get(q2_80811, NM(103), SITE(120685)), d_80812), get(q2_80811, NM(493), SITE(120686)), ({ Obj* t190886 = object(2); copyInto(t190886, ({ const Value t190887 = K2_80810; ({ const Value t190888[] = {add(Value((num(get(q2_80811, NM(495), SITE(120687))) * 3.0)), i_80814)}; invoke(t190887, NM(631), SITE(120688), t190888, uint32_t(1)); }); })); copyInto(t190886, o_80813); Value{t190886}; })}; invoke(t190884, NM(505), SITE(120689), t190885, uint32_t(3)); }); });
return undefined;
}
// h4 96671
Value f13459(double q2_82003, Value i_81984, Box* e_81995, Value z_81990) { Globals& G = *now_; 
return ({ const Value t193913[] = {get(i_81984, NM(492), SITE(122566)), e_81995->v, add(Value(q2_82003), z_81990)}; call(G.hash_268, undefined, t193913, uint32_t(3)); });
}
// goats 97858
Value w13565(const Call& c) { (void)c;     Value c2_82432 = c[0]; Value a2_82433 = c[1]; Value b_82434 = c[2]; Value y_82435 = c[3]; 
{ double i_82436 = 0.0;
for (; (i_82436 < 4.0); (i_82436 = (i_82436 + 1.0))) {
{
Value x_82437 = ({ Value t194469 = add(a2_82433, Value(0.25)); add(t194469, Value((({ double t194468 = ((num(b_82434) - num(a2_82433)) - 0.5); (t194468 * i_82436); }) / 3.0))); }); double d_82438 = (truthy(double(i32(i_82436) & i32(1.0))) ? (-1.0) : 1.0); Value h4_82439 = ({ Value t194470 = add(y_82435, Value(0.3)); add(t194470, Value((0.06 * Jmod(i_82436, 3.0)))); });
(void)({ const Value t194471 = c2_82432; ({ const Value t194472[] = {Value((num(x_82437) - (0.2 * d_82438))), y_82435}; invoke(t194471, NM(326), SITE(122784), t194472, uint32_t(2)); }); });
(void)({ const Value t194473 = c2_82432; ({ const Value t194474[] = {Value((num(x_82437) - (0.2 * d_82438))), Value((num(h4_82439) - 0.06))}; invoke(t194473, NM(276), SITE(122785), t194474, uint32_t(2)); }); });
(void)({ const Value t194475 = c2_82432; ({ const Value t194476[] = {add(x_82437, Value((0.1 * d_82438))), h4_82439}; invoke(t194475, NM(276), SITE(122786), t194476, uint32_t(2)); }); });
(void)({ const Value t194477 = c2_82432; ({ const Value t194478[] = {add(x_82437, Value((0.16 * d_82438))), add(h4_82439, Value(0.22))}; invoke(t194477, NM(276), SITE(122787), t194478, uint32_t(2)); }); });
(void)({ const Value t194479 = c2_82432; ({ const Value t194480[] = {add(x_82437, Value((0.1 * d_82438))), add(h4_82439, Value(0.42))}; invoke(t194479, NM(276), SITE(122788), t194480, uint32_t(2)); }); });
(void)({ const Value t194481 = c2_82432; ({ const Value t194482[] = {add(x_82437, Value((0.2 * d_82438))), add(h4_82439, Value(0.26))}; invoke(t194481, NM(276), SITE(122789), t194482, uint32_t(2)); }); });
(void)({ const Value t194483 = c2_82432; ({ const Value t194484[] = {add(x_82437, Value((0.38 * d_82438))), add(h4_82439, Value(0.14))}; invoke(t194483, NM(276), SITE(122790), t194484, uint32_t(2)); }); });
(void)({ const Value t194485 = c2_82432; ({ const Value t194486[] = {add(x_82437, Value((0.36 * d_82438))), add(h4_82439, Value(0.06))}; invoke(t194485, NM(276), SITE(122791), t194486, uint32_t(2)); }); });
(void)({ const Value t194487 = c2_82432; ({ const Value t194488[] = {add(x_82437, Value((0.24 * d_82438))), add(h4_82439, Value(0.06))}; invoke(t194487, NM(276), SITE(122792), t194488, uint32_t(2)); }); });
(void)({ const Value t194489 = c2_82432; ({ const Value t194490[] = {add(x_82437, Value((0.2 * d_82438))), y_82435}; invoke(t194489, NM(276), SITE(122793), t194490, uint32_t(2)); }); });
(void)({ const Value t194491 = c2_82432; invoke(t194491, NM(277), SITE(122794), nullptr, uint32_t(0)); });
}
} }
return Value(true);
}
// P26 100490
Value w13872(const Call& c) { (void)c;     Value t_83854 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(274)))), TX(0)) ? t_83854 : ({ const Value t198596[] = {t_83854}; construct(global(NM(274), SITE(125442)), t198596, uint32_t(1)); }));
}
// function 100494
Value w13874(const Call& c) { (void)c;   const Value K2_83855 = c.fn->held_()[0];  Value q2_83856 = c[0]; 
return ({ const Value t198597 = K2_83855; ({ const Value t198598[] = {({ const Value t198599 = K2_83855; ({ const Value t198600[] = {({ const Value t198601 = get(K2_83855, NM(207), SITE(125443)); ({ const Value t198602[] = {q2_83856}; invoke(t198601, NM(193), SITE(125444), t198602, uint32_t(1)); }); }), get(get(K2_83855, NM(207), SITE(125445)), NM(104), SITE(125446)), Value(0.14)}; invoke(t198599, NM(556), SITE(125447), t198600, uint32_t(3)); }); })}; invoke(t198597, NM(555), SITE(125448), t198598, uint32_t(1)); }); });
}
// function 100869
Value w13943(const Call& c) { Globals& G = *now_; (void)c;     Value s2_84184 = c[0]; 
return ({ const Value t199134[] = {add(s2_84184, Value(17.0))}; call(G.thicket_3201, undefined, t199134, uint32_t(1)); });
}
// palmmill 104420
Value w14142(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85777 = c[0]; Value i_85778 = c[1]; Value T6_85779 = c[2]; 
Value P15_85780 = ({ const Value t203770[] = {K2_85777, T6_85779, Value((less(({ const Value t203771 = T6_85779; ({ const Value t203772[] = {Value(1.0)}; invoke(t203771, NM(61), SITE(128648), t203772, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.P0_3254, undefined, t203770, uint32_t(3)); }); const Value t203773 = K2_85777; needObject(t203773); Value c2_85781 = get(t203773, NM(186), SITE(128649)); Value L5_85782 = get(t203773, NM(207), SITE(128650)); Value time_85783 = get(t203773, NM(502), SITE(128651)); const Value t203774 = T6_85779; needObject(t203774); Value r4_85784 = get(t203774, NM(61), SITE(128652)); Value tin_85785 = ({ const Value t203775 = T6_85779; ({ const Value t203776[] = {listed({Value(166.0), Value(172.0), Value(170.0)})}; invoke(t203775, NM(559), SITE(128653), t203776, uint32_t(1)); }); }); Value blue2_85786 = ({ const Value t203777 = T6_85779; ({ const Value t203778[] = {listed({Value(92.0), Value(126.0), Value(150.0)})}; invoke(t203777, NM(559), SITE(128654), t203778, uint32_t(1)); }); });
(void)({ const Value t203779 = P15_85780; ({ const Value t203780[] = {Value((-26.0)), Value(0.0), Value(24.0), Value(11.0), tin_85785}; invoke(t203779, NM(476), SITE(128655), t203780, uint32_t(5)); }); });
(void)({ const Value t203781 = P15_85780; ({ const Value t203782[] = {listed({listed({Value((-27.0)), Value(10.8)}), listed({Value((-14.0)), Value(15.4)}), listed({Value((-1.0)), Value(10.8)})}), blue2_85786}; invoke(t203781, NM(562), SITE(128656), t203782, uint32_t(2)); }); });
(void)({ const Value t203783 = P15_85780; ({ const Value t203784[] = {({ const Value t203785 = global(NM(122), SITE(128657)); ({ const Value t203786[] = {made(SHAPE(6), {Value(11.0)}), Value(function(w14143, "", 2, {}, 2))}; invoke(t203785, NM(123), SITE(128658), t203786, uint32_t(2)); }); }), ({ const Value t203787[] = {K2_85777, Value(0.13)}; call(G.shade7_3255, undefined, t203787, uint32_t(2)); }), Value(0.6)}; invoke(t203783, NM(210), SITE(128659), t203784, uint32_t(3)); }); });
(void)({ const Value t203788 = P15_85780; ({ const Value t203789[] = {Value((-22.0)), Value(0.0), Value(7.0), Value(6.0), ({ const Value t203790[] = {K2_85777, Value(0.55)}; call(G.shade7_3255, undefined, t203790, uint32_t(2)); })}; invoke(t203788, NM(476), SITE(128660), t203789, uint32_t(5)); }); });
(void)({ const Value t203791 = P15_85780; ({ const Value t203792[] = {Value((-1.0)), Value(0.0), Value(14.0), Value(8.0), tin_85785}; invoke(t203791, NM(476), SITE(128661), t203792, uint32_t(5)); }); });
(void)({ const Value t203793 = P15_85780; ({ const Value t203794[] = {listed({listed({Value((-1.0)), Value(8.0)}), listed({Value((-1.0)), Value(10.4)}), listed({Value(13.0), Value(8.0)})}), blue2_85786}; invoke(t203793, NM(562), SITE(128662), t203794, uint32_t(2)); }); });
{ double e_85789 = 0.0;
for (; (e_85789 < 3.0); (e_85789 = (e_85789 + 1.0))) {
{
double a2_85790 = (17.0 + (e_85789 * 7.0));
(void)({ const Value t203796 = P15_85780; ({ const Value t203797[] = {Value(a2_85790), Value(0.0), Value(5.8), Value(8.4), ({ const Value t203798 = T6_85779; ({ const Value t203799[] = {listed({Value(204.0), Value(208.0), Value(206.0)})}; invoke(t203798, NM(559), SITE(128663), t203799, uint32_t(1)); }); })}; invoke(t203796, NM(476), SITE(128664), t203797, uint32_t(5)); }); });
(void)({ const Value t203800 = P15_85780; ({ const Value t203801[] = {listed({listed({Value(a2_85790), Value(8.4)}), listed({Value((a2_85790 + 0.4)), Value(9.7), Value((a2_85790 + 2.9)), Value(9.8)}), listed({Value((a2_85790 + 5.4)), Value(9.7), Value((a2_85790 + 5.8)), Value(8.4)})}), ({ const Value t203802 = T6_85779; ({ const Value t203803[] = {listed({Value(204.0), Value(208.0), Value(206.0)})}; invoke(t203802, NM(559), SITE(128665), t203803, uint32_t(1)); }); })}; invoke(t203800, NM(747), SITE(128666), t203801, uint32_t(2)); }); });
(void)({ const Value t203804 = P15_85780; ({ const Value t203805[] = {listed({listed({listed({Value((a2_85790 + 1.0)), Value(0.0)}), listed({Value((a2_85790 + 1.0)), Value(8.4)})}), listed({listed({Value((a2_85790 + 1.6)), Value(0.0)}), listed({Value((a2_85790 + 1.6)), Value(8.4)})})}), ({ const Value t203806[] = {K2_85777, Value(0.25)}; call(G.shade7_3255, undefined, t203806, uint32_t(2)); }), Value(0.7)}; invoke(t203804, NM(210), SITE(128667), t203805, uint32_t(3)); }); });
}
} }
for (Walk t203807(listed({listed({Value(2.0), Value(24.0)}), listed({Value(7.0), Value(19.0)})})); t203807.next();) { const Value t203808 = listOf(t203807.now()); Value a2_85791 = element(t203808, 0.0); Value h4_85792 = element(t203808, 1.0);
{
(void)({ const Value t203809 = P15_85780; ({ const Value t203810[] = {a2_85791, Value(8.0), Value(1.4), Value((num(h4_85792) - 8.0)), ({ const Value t203811 = T6_85779; ({ const Value t203812[] = {listed({Value(150.0), Value(146.0), Value(140.0)})}; invoke(t203811, NM(559), SITE(128668), t203812, uint32_t(1)); }); })}; invoke(t203809, NM(476), SITE(128669), t203810, uint32_t(5)); }); });
{ double e_85793 = 0.0;
for (; (e_85793 < 8.0); (e_85793 = (e_85793 + 1.0))) {
{
Value u_85794 = f417(time_85783, 0.07, e_85793, Value(8.0), a2_85791);
(void)({ Value t203823 = ({ const Value t203814 = P15_85780; ({ const Value t203815[] = {({ Value t203816 = add(a2_85791, Value(0.7)); add(t203816, Value(((16.0 * num(u_85794)) * num(u_85794)))); })}; invoke(t203814, NM(477), SITE(128670), t203815, uint32_t(1)); }); }); Value t203824 = ({ const Value t203817 = P15_85780; ({ const Value t203818[] = {({ Value t203819 = add(h4_85792, Value(0.6)); add(t203819, Value((13.0 * num(u_85794)))); })}; invoke(t203817, NM(560), SITE(128671), t203818, uint32_t(1)); }); }); double t203825 = ({ double t203820 = (1.0 + (4.4 * num(u_85794))); (t203820 * num(get(T6_85779, NM(302), SITE(128672)))); }); Value t203826 = ({ const Value t203821 = K2_85777; ({ const Value t203822[] = {get(L5_85782, NM(579), SITE(128673)), (less(a2_85791, Value(5.0), 0) ? listed({Value(120.0), Value(116.0), Value(112.0)}) : G.WHITE15_3250), Value(0.4)}; invoke(t203821, NM(556), SITE(128674), t203822, uint32_t(3)); }); }); double t203827 = (0.5 * (1.0 - num(u_85794))); f425(c2_85781, t203823, t203824, t203825, t203826, Value(t203827), Value(e_85793)); });
}
} }
}
}
(void)({ const Value t203828 = P15_85780; ({ const Value t203829[] = {listed({listed({Value((-43.0)), Value(0.0)}), listed({Value((-40.0)), Value(1.6)}), listed({Value((-37.0)), Value(2.9)}), listed({Value((-34.0)), Value(3.5)}), listed({Value((-31.0)), Value(2.6)}), listed({Value((-28.6)), Value(1.2)}), listed({Value((-27.6)), Value(0.0)})}), ({ const Value t203830 = T6_85779; ({ const Value t203831[] = {listed({Value(150.0), Value(66.0), Value(44.0)})}; invoke(t203830, NM(559), SITE(128675), t203831, uint32_t(1)); }); }), Value(false)}; invoke(t203828, NM(562), SITE(128676), t203829, uint32_t(3)); }); });
{ double e_85795 = 0.0;
for (; (e_85795 < 26.0); (e_85795 = (e_85795 + 1.0))) {
(void)({ const Value t203833 = P15_85780; ({ const Value t203834[] = {Value(((-42.0) + (e_85795 * 0.55))), Value(({ double t203837 = (0.4 + ({ double t203835 = (Jmod(e_85795, 3.0) * 1.05); (t203835 * std::sin((((e_85795 + 0.5) / 26.0) * M_PI))); })); (t203837 + (0.3 * num(({ const Value t203836[] = {Value((20.0 + e_85795))}; call(r4_85784, undefined, t203836, uint32_t(1)); })))); })), Value(0.55), ({ const Value t203838 = T6_85779; ({ const Value t203839[] = {({ Value t203840 = listed({listed({Value(176.0), Value(82.0), Value(48.0)}), listed({Value(128.0), Value(52.0), Value(42.0)}), listed({Value(204.0), Value(112.0), Value(56.0)})}); element(t203840, Jmod(e_85795, 3.0)); })}; invoke(t203838, NM(559), SITE(128677), t203839, uint32_t(1)); }); }), Value(less(get(T6_85779, NM(302), SITE(128678)), Value(3.0), 1))}; invoke(t203833, NM(349), SITE(128679), t203834, uint32_t(5)); }); });
} }
(void)({ const Value t203841 = K2_85777; ({ const Value t203842[] = {made(SHAPE(2078), {TX(2194), get(i_85778, NM(492), SITE(128680)), ({ Value t203843 = get(i_85778, NM(103), SITE(128681)); add(t203843, Value((num(get(P15_85780, NM(370), SITE(128682))) * (-50.0)))); }), get(P15_85780, NM(370), SITE(128683)), Value(0.0), Value(8.3), TX(13130), TX(13131), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_85778, NM(493), SITE(128684))) - 2.0)), Value(function(w14144, "", 1, {K2_85777, i_85778}, 2))}; invoke(t203841, NM(1596), SITE(128685), t203842, uint32_t(3)); }); });
if (less(get(L5_85782, NM(65), SITE(128686)), Value(0.01), 1)) {
(void)({ const Value t203844[] = {K2_85777, P15_85780, listed({listed({Value((-24.0)), Value(9.0)}), listed({Value((-4.0)), Value(9.0)}), listed({Value(12.0), Value(7.4)}), listed({Value(30.0), Value(8.0)})}), listed({Value(236.0), Value(238.0), Value(224.0)}), Value(1.0), Value(4.4)}; call(G.lampRow_3234, undefined, t203844, uint32_t(6)); });
}
return undefined;
}
// hotsprings 105697
Value w14232(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86443 = c[0]; Value i_86444 = c[1]; Value T6_86445 = c[2]; 
Value P15_86446 = ({ const Value t205524[] = {K2_86443, T6_86445, Value(1.0), Value(2.0)}; call(G.P02_3290, undefined, t205524, uint32_t(4)); }); const Value t205525 = K2_86443; needObject(t205525); Value c2_86447 = get(t205525, NM(186), SITE(129693)); Value L5_86448 = get(t205525, NM(207), SITE(129694)); Value time_86449 = get(t205525, NM(502), SITE(129695)); const Value t205526 = T6_86445; needObject(t205526); Value r4_86450 = get(t205526, NM(61), SITE(129696));
(void)({ const Value t205527 = P15_86446; ({ const Value t205528[] = {listed({listed({Value((-34.0)), Value(0.0)}), listed({Value((-24.0)), Value(0.9)}), listed({Value((-8.0)), Value(1.3)}), listed({Value(10.0), Value(1.1)}), listed({Value(26.0), Value(0.8)}), listed({Value(36.0), Value(0.0)})}), ({ const Value t205529 = T6_86445; ({ const Value t205530[] = {listed({Value(216.0), Value(206.0), Value(182.0)})}; invoke(t205529, NM(559), SITE(129697), t205530, uint32_t(1)); }); })}; invoke(t205527, NM(562), SITE(129698), t205528, uint32_t(2)); }); });
{ double e_86451 = 0.0;
for (; (e_86451 < 5.0); (e_86451 = (e_86451 + 1.0))) {
(void)({ const Value t205532 = P15_86446; ({ const Value t205533[] = {listed({listed({Value(((-26.0) + (e_86451 * 12.0))), Value(0.5)}), listed({Value(((-22.0) + (e_86451 * 12.0))), Value(1.0), Value(((-18.0) + (e_86451 * 12.0))), Value(0.5)}), listed({Value(((-22.0) + (e_86451 * 12.0))), Value(0.3), Value(((-26.0) + (e_86451 * 12.0))), Value(0.5)})}), ({ const Value t205534 = K2_86443; ({ const Value t205535[] = {({ const Value t205536 = K2_86443; ({ const Value t205537[] = {get(L5_86448, NM(579), SITE(129699)), ({ const Value t205538 = L5_86448; ({ const Value t205539[] = {listed({Value(96.0), Value(156.0), Value(160.0)})}; invoke(t205538, NM(193), SITE(129700), t205539, uint32_t(1)); }); }), Value(0.6)}; invoke(t205536, NM(556), SITE(129701), t205537, uint32_t(3)); }); })}; invoke(t205534, NM(555), SITE(129702), t205535, uint32_t(1)); }); })}; invoke(t205532, NM(747), SITE(129703), t205533, uint32_t(2)); }); });
} }
{ double j_86452 = 0.0;
for (; (j_86452 < 3.0); (j_86452 = (j_86452 + 1.0))) {
{
double x_86453 = ({ double t205542 = ((-20.0) + (j_86452 * 19.0)); (t205542 + (5.0 * num(({ const Value t205541[] = {Value(j_86452)}; call(r4_86450, undefined, t205541, uint32_t(1)); })))); }); double p_86454 = (0.55 + (0.45 * std::sin(({ double t205543 = (num(time_86449) * (0.5 + (0.1 * j_86452))); (t205543 + (j_86452 * 2.0)); })))); double h4_86455 = ((2.4 + (3.4 * num(({ const Value t205544[] = {Value((j_86452 + 5.0))}; call(r4_86450, undefined, t205544, uint32_t(1)); })))) * (0.5 + p_86454));
{ double e_86456 = 0.0;
for (; (e_86456 < 7.0); (e_86456 = (e_86456 + 1.0))) {
(void)({ const Value t205546 = P15_86446; ({ const Value t205547[] = {listed({listed({listed({Value(x_86453), Value(1.0)}), listed({Value((x_86453 + ((e_86456 - 3.0) * 0.22))), Value((h4_86455 * (1.0 - (std::fabs((e_86456 - 3.0)) * 0.13))))}), listed({Value((x_86453 + ((e_86456 - 3.0) * 0.42))), Value((h4_86455 * 0.5))})})}), ({ const Value t205548 = K2_86443; ({ const Value t205549[] = {G.WHITE16_3285, Value(((0.5 * num(get(L5_86448, NM(576), SITE(129704)))) + 0.16))}; invoke(t205548, NM(555), SITE(129705), t205549, uint32_t(2)); }); }), Value(1.1)}; invoke(t205546, NM(210), SITE(129706), t205547, uint32_t(3)); }); });
} }
{ double e_86457 = 0.0;
for (; (e_86457 < 8.0); (e_86457 = (e_86457 + 1.0))) {
{
Value u_86458 = ({ double t205551 = e_86457; f417(time_86449, 0.11, t205551, Value(8.0), Value((j_86452 * 0.2))); });
(void)({ Value t205561 = ({ const Value t205552 = P15_86446; ({ const Value t205553[] = {Value((x_86453 + ((11.0 * num(u_86458)) * num(u_86458))))}; invoke(t205552, NM(477), SITE(129707), t205553, uint32_t(1)); }); }); Value t205562 = ({ const Value t205554 = P15_86446; ({ const Value t205555[] = {Value(((h4_86455 * 0.7) + (13.0 * num(u_86458))))}; invoke(t205554, NM(560), SITE(129708), t205555, uint32_t(1)); }); }); double t205563 = ({ double t205556 = (1.0 + (4.6 * num(u_86458))); (t205556 * num(get(T6_86445, NM(302), SITE(129709)))); }); Value t205564 = ({ const Value t205557 = K2_86443; ({ const Value t205558[] = {get(L5_86448, NM(579), SITE(129710)), G.WHITE16_3285, Value((0.3 + (0.4 * num(get(L5_86448, NM(576), SITE(129711))))))}; invoke(t205557, NM(556), SITE(129712), t205558, uint32_t(3)); }); }); double t205565 = ({ double t205560 = (0.6 * (1.0 - num(u_86458))); (t205560 * num(({ const Value t205559[] = {u_86458, Value(0.0), Value(0.08)}; call(G.ease_267, undefined, t205559, uint32_t(3)); }))); }); f425(c2_86447, t205561, t205562, t205563, t205564, Value(t205565), Value(e_86457)); });
}
} }
}
} }
if ((less(({ const Value t205566[] = {K2_86443, get(i_86444, NM(492), SITE(129713))}; call(G.day10_3080, undefined, t205566, uint32_t(2)); }), Value(0.4), 1) && less(get(T6_86445, NM(302), SITE(129714)), Value(2.0), 1))) {
{
(void)({ const Value t205567 = K2_86443; ({ const Value t205568[] = {Value((num(get(i_86444, NM(103), SITE(129715))) - 29.0)), Value((num(get(i_86444, NM(493), SITE(129716))) - 1.5)), ({ Obj* t205569 = object(3); copyInto(t205569, ({ const Value t205570 = K2_86443; ({ const Value t205571[] = {get(i_86444, NM(492), SITE(129717))}; invoke(t205570, NM(631), SITE(129718), t205571, uint32_t(1)); }); })); t205569->put(NM(84), TX(1075)); t205569->put(NM(370), Value(1.0)); Value{t205569}; })}; invoke(t205567, NM(505), SITE(129719), t205568, uint32_t(3)); }); });
(void)({ const Value t205572 = K2_86443; ({ const Value t205573[] = {Value((num(get(i_86444, NM(103), SITE(129720))) - 30.6)), Value((num(get(i_86444, NM(493), SITE(129721))) - 1.5)), ({ Obj* t205574 = object(2); copyInto(t205574, ({ const Value t205575 = K2_86443; ({ const Value t205576[] = {add(get(i_86444, NM(492), SITE(129722)), Value(3.0))}; invoke(t205575, NM(631), SITE(129723), t205576, uint32_t(1)); }); })); t205574->put(NM(370), Value(1.0)); Value{t205574}; })}; invoke(t205572, NM(505), SITE(129724), t205573, uint32_t(3)); }); });
}
}
return undefined;
}
// function 106098
Value w14271(const Call& c) { (void)c;     Value a2_86748 = c[0]; 
return listed({a2_86748, Value(4.0)});
}
// species 107385
Value w14367(const Call& c) { (void)c;     Value r4_87171 = c[0]; Value d_87172 = c[1]; 
return (less(d_87172, Value(5.0), 0) ? (less(r4_87171, Value(0.66), 0) ? listed({TX(13186), Value(7.0), Value(14.0)}) : (less(r4_87171, Value(0.82), 0) ? listed({TX(13072), Value(3.0), Value(6.0)}) : listed({TX(24), Value(1.0), Value(2.4)}))) : (less(r4_87171, Value(0.3), 0) ? listed({TX(2014), Value(0.6), Value(1.4)}) : (less(r4_87171, Value(0.5), 0) ? listed({TX(13186), Value(6.0), Value(12.0)}) : (less(r4_87171, Value(0.8), 0) ? listed({TX(542), Value(0.5), Value(2.0)}) : listed({TX(13072), Value(3.0), Value(5.0)})))));
}
// N32 108280
Value w14458(const Call& c) { Globals& G = *now_; (void)c;     Value sd_87456 = c[0]; Value k_87457 = c[1]; Value X_87458 = c[2]; Value a2_87459 = c[3]; Value b_87460 = c[4]; Value c2_87461 = c[5]; 
return Value(({ double t208271 = ({ double t208269 = (num(({ const Value t208267[] = {sd_87456, k_87457, Value((num(X_87458) / num(a2_87459)))}; call(G.noise_269, undefined, t208267, uint32_t(3)); })) * 0.6); (t208269 + (num(({ const Value t208268[] = {sd_87456, add(k_87457, Value(40.0)), Value((num(X_87458) / num(b_87460)))}; call(G.noise_269, undefined, t208268, uint32_t(3)); })) * 0.27)); }); (t208271 + (num(({ const Value t208270[] = {sd_87456, add(k_87457, Value(80.0)), Value((num(X_87458) / num(c2_87461)))}; call(G.noise_269, undefined, t208270, uint32_t(3)); })) * 0.13)); }));
}
// parrothead 110780
Value w14638(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88523 = c[0]; Value q2_88524 = c[1]; Value T6_88525 = c[2]; 
Value P15_88526 = ({ const Value t211196[] = {K2_88523, T6_88525}; call(G.small6_3422, undefined, t211196, uint32_t(2)); }); Value s2_88527 = get(q2_88524, NM(495), SITE(132999)); const Value t211197 = listOf(listed({Value(0.0), Value(0.0)})); Value x_88528 = element(t211197, 0.0); Value y_88529 = element(t211197, 1.0);
(void)({ x_88528; undefined; });
(void)({ y_88529; undefined; });
(void)({ const Value t211198[] = {K2_88523, P15_88526, Value(1.4), Value(2.4), ({ const Value t211199 = T6_88525; ({ const Value t211200[] = {listed({Value(112.0), Value(158.0), Value(122.0)})}; invoke(t211199, NM(204), SITE(133000), t211200, uint32_t(1)); }); }), Value(0.05)}; call(G.parasol2_3457, undefined, t211198, uint32_t(6)); });
(void)({ const Value t211201 = K2_88523; ({ const Value t211202[] = {get(q2_88524, NM(103), SITE(133001)), get(q2_88524, NM(493), SITE(133002)), ({ Obj* t211203 = object(6); copyInto(t211203, ({ const Value t211204 = K2_88523; ({ const Value t211205[] = {s2_88527}; invoke(t211204, NM(631), SITE(133003), t211205, uint32_t(1)); }); })); t211203->put(NM(361), TX(1320)); t211203->put(NM(84), TX(1074)); t211203->put(NM(460), TX(13404)); t211203->put(NM(297), Value(2.0)); t211203->put(NM(469), TX(13200)); Value{t211203}; })}; invoke(t211201, NM(505), SITE(133004), t211202, uint32_t(3)); }); });
(void)({ const Value t211206 = P15_88526; ({ const Value t211207[] = {Value((-0.5)), Value(0.2), Value(0.9), Value(0.3), ({ const Value t211208 = T6_88525; ({ const Value t211209[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; invoke(t211208, NM(204), SITE(133005), t211209, uint32_t(1)); }); })}; invoke(t211206, NM(476), SITE(133006), t211207, uint32_t(5)); }); });
double a2_88530 = (-0.3); double h4_88531 = 1.2;
(void)({ const Value t211210 = P15_88526; ({ const Value t211211[] = {listed({listed({Value((a2_88530 - 0.1)), Value(h4_88531)}), listed({Value((a2_88530 - 0.34)), Value((h4_88531 - 0.34))}), listed({Value(a2_88530), Value((h4_88531 + 0.06))}), listed({Value((a2_88530 + 0.06)), Value((h4_88531 + 0.26))}), listed({Value((a2_88530 + 0.16)), Value((h4_88531 + 0.16))}), listed({Value((a2_88530 + 0.08)), Value((h4_88531 - 0.02))})}), ({ const Value t211212 = T6_88525; ({ const Value t211213[] = {listed({Value(206.0), Value(60.0), Value(52.0)})}; invoke(t211212, NM(204), SITE(133007), t211213, uint32_t(1)); }); })}; invoke(t211210, NM(562), SITE(133008), t211211, uint32_t(2)); }); });
(void)({ const Value t211214 = P15_88526; ({ const Value t211215[] = {listed({listed({Value((a2_88530 - 0.14)), Value((h4_88531 - 0.02))}), listed({Value((a2_88530 - 0.4)), Value((h4_88531 - 0.4))}), listed({Value((a2_88530 - 0.02)), Value(h4_88531)})}), ({ const Value t211216 = T6_88525; ({ const Value t211217[] = {listed({Value(64.0), Value(120.0), Value(176.0)})}; invoke(t211216, NM(204), SITE(133009), t211217, uint32_t(1)); }); }), Value(false)}; invoke(t211214, NM(562), SITE(133010), t211215, uint32_t(3)); }); });
return undefined;
}
// lagoon 111618
Value w14719(const Call& c) { Globals& G = *now_; (void)c;     Value X_88974 = c[0]; Value z_88975 = c[1]; Value base11_88976 = c[2]; Value k_88977 = c[3]; Value sd_88978 = c[4]; 
Value n3_88979 = ({ const Value t212458[] = {sd_88978, k_88977, X_88974, z_88975}; call(G.roll4_3495, undefined, t212458, uint32_t(4)); }); double end2_88980 = (72.0 + (16.0 * num(({ const Value t212459[] = {sd_88978, Value(1627.0), Value((num(X_88974) / 420.0))}; call(G.noise_269, undefined, t212459, uint32_t(3)); }))));
if (less(z_88975, Value((end2_88980 + 16.0)), 0)) {
return ({ const Value t212460[] = {({ Value t212463 = ({ const Value t212461[] = {Value((num(base11_88976) - 0.6)), Value(Jmax(1.4, (num(base11_88976) - 3.0))), ({ const Value t212462[] = {z_88975, Value(40.0), Value(60.0)}; call(G.ease_267, undefined, t212462, uint32_t(3)); })}; call(G.mix3_265, undefined, t212461, uint32_t(3)); }); add(t212463, Value((0.2 * num(n3_88979)))); }), Value((-5.0)), ({ const Value t212464[] = {z_88975, Value((end2_88980 - 6.0)), Value((end2_88980 + 16.0))}; call(G.ease_267, undefined, t212464, uint32_t(3)); })}; call(G.mix3_265, undefined, t212460, uint32_t(3)); });
}
if (less(z_88975, Value(640.0), 0)) {
return Value(((less(z_88975, Value(200.0), 1) && less(({ const Value t212465[] = {sd_88978, add(k_88977, Value(220.0)), Value((num(X_88974) / ((num(z_88975) * 0.5) + 60.0)))}; call(G.noise_269, undefined, t212465, uint32_t(3)); }), Value(0.3), 1)) ? (1.0 + (0.3 * num(n3_88979))) : (-8.0)));
}
return Value(({ double t212466 = (2.2 + (0.0006 * num(z_88975))); (t212466 + (0.5 * num(n3_88979))); }));
}
// pirateship 112940
Value w14806(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89577 = c[0]; Value i_89578 = c[1]; Value T6_89579 = c[2]; 
const Value t214310 = T6_89579; needObject(t214310); Value mat5_89580 = get(t214310, NM(559), SITE(134830)); Value r4_89581 = get(t214310, NM(61), SITE(134831)); const Value t214314 = listOf(({ const Value t214311[] = {({ Value t214313 = get(K2_89577, NM(502), SITE(134832)); add(t214313, Value((num(({ const Value t214312[] = {Value(1.0)}; call(r4_89581, undefined, t214312, uint32_t(1)); })) * 200.0))); }), Value(1.0), Value(90.0)}; call(G.turn_3453, undefined, t214311, uint32_t(3)); })); Value u_89582 = element(t214314, 0.0); Value dir_89583 = element(t214314, 1.0); Value P15_89584 = ({ const Value t214315[] = {K2_89577, ({ const Value t214316 = K2_89577; ({ const Value t214317[] = {add(get(i_89578, NM(103), SITE(134833)), u_89582), get(i_89578, NM(493), SITE(134834))}; invoke(t214316, NM(592), SITE(134835), t214317, uint32_t(2)); }); }), ({ const Value t214318 = K2_89577; ({ const Value t214319[] = {Value((0.15 * std::sin((num(get(K2_89577, NM(502), SITE(134836))) * 0.6)))), get(i_89578, NM(493), SITE(134837))}; invoke(t214318, NM(593), SITE(134838), t214319, uint32_t(2)); }); }), get(T6_89579, NM(302), SITE(134839)), get(T6_89579, NM(49), SITE(134840)), dir_89583}; call(G.pen5_3174, undefined, t214315, uint32_t(6)); }); Value h4_89585 = ({ const Value t214320[] = {listed({Value(96.0), Value(66.0), Value(50.0)})}; call(mat5_89580, undefined, t214320, uint32_t(1)); }); Value g_89586 = ({ const Value t214321[] = {listed({Value(206.0), Value(160.0), Value(76.0)})}; call(mat5_89580, undefined, t214321, uint32_t(1)); });
(void)({ const Value t214322 = P15_89584; ({ const Value t214323[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-21.0)), Value(9.0)}), listed({Value((-13.0)), Value(8.4)}), listed({Value((-12.0)), Value(5.4)}), listed({Value(10.0), Value(5.4)}), listed({Value(11.0), Value(7.4)}), listed({Value(18.0), Value(7.8)}), listed({Value(14.0), Value(3.0), Value(13.0), Value(0.0)})}), h4_89585}; invoke(t214322, NM(747), SITE(134841), t214323, uint32_t(2)); }); });
(void)({ const Value t214324 = P15_89584; ({ const Value t214325[] = {listed({listed({listed({Value((-19.0)), Value(6.6)}), listed({Value((-12.0)), Value(6.0)})}), listed({listed({Value((-15.0)), Value(3.4)}), listed({Value(14.0), Value(3.4)})}), listed({listed({Value(17.0), Value(7.4)}), listed({Value(27.0), Value(11.0)})})}), g_89586, Value(Jmax(1.2, (0.5 * num(get(P15_89584, NM(302), SITE(134842))))))}; invoke(t214324, NM(210), SITE(134843), t214325, uint32_t(3)); }); });
{ double e_89587 = 0.0;
for (; (e_89587 < 7.0); (e_89587 = (e_89587 + 1.0))) {
(void)({ const Value t214327 = P15_89584; ({ const Value t214328[] = {Value(((-10.0) + (e_89587 * 3.1))), Value(3.9), Value(1.1), Value(1.0), ({ const Value t214329[] = {listed({Value(52.0), Value(44.0), Value(40.0)})}; call(mat5_89580, undefined, t214329, uint32_t(1)); })}; invoke(t214327, NM(476), SITE(134844), t214328, uint32_t(5)); }); });
} }
for (Walk t214330(listed({listed({Value((-11.0)), Value(21.0)}), listed({Value((-1.0)), Value(27.0)}), listed({Value(9.0), Value(23.0)})})); t214330.next();) { const Value t214331 = listOf(t214330.now()); Value x_89588 = element(t214331, 0.0); Value H7_89589 = element(t214331, 1.0);
{
(void)({ const Value t214332 = P15_89584; ({ const Value t214333[] = {listed({listed({listed({x_89588, Value(5.0)}), listed({x_89588, H7_89589})})}), h4_89585, Value(Jmax(1.4, (0.5 * num(get(P15_89584, NM(302), SITE(134845))))))}; invoke(t214332, NM(210), SITE(134846), t214333, uint32_t(3)); }); });
for (Walk t214334(listed({Value(0.42), Value(0.7)})); t214334.next();) { Value y_89591 = t214334.now();
{
double w_89592 = (less(y_89591, Value(0.5), 0) ? 5.6 : 4.0);
(void)({ const Value t214335 = P15_89584; ({ const Value t214336[] = {listed({listed({Value((num(x_89588) - w_89592)), Value((num(H7_89589) * num(y_89591)))}), listed({Value((num(x_89588) - (w_89592 * 0.8))), Value((num(H7_89589) * num(add(y_89591, Value(0.22)))))}), listed({add(x_89588, Value((w_89592 * 0.8))), Value((num(H7_89589) * num(add(y_89591, Value(0.22)))))}), listed({add(x_89588, Value(w_89592)), Value((num(H7_89589) * num(y_89591)))}), listed({add(x_89588, Value(0.8)), Value(((num(H7_89589) * num(y_89591)) - 1.4)), Value((num(x_89588) - w_89592)), Value((num(H7_89589) * num(y_89591)))})}), ({ const Value t214337[] = {listed({Value(232.0), Value(222.0), Value(198.0)})}; call(mat5_89580, undefined, t214337, uint32_t(1)); })}; invoke(t214335, NM(747), SITE(134847), t214336, uint32_t(2)); }); });
}
}
double s2_89590 = (0.5 * std::sin(num(add(Value((num(get(K2_89577, NM(502), SITE(134848))) * 2.0)), x_89588))));
(void)({ const Value t214338 = P15_89584; ({ const Value t214339[] = {listed({listed({x_89588, add(H7_89589, Value(2.0))}), listed({Value((num(x_89588) - 3.6)), add(add(H7_89589, Value(1.6)), Value(s2_89590))}), listed({Value((num(x_89588) - 3.6)), add(add(H7_89589, Value(0.2)), Value(s2_89590))}), listed({x_89588, H7_89589})}), ({ const Value t214340[] = {(less(x_89588, Value((-5.0)), 0) ? listed({Value(186.0), Value(58.0), Value(52.0)}) : listed({Value(40.0), Value(38.0), Value(42.0)}))}; call(mat5_89580, undefined, t214340, uint32_t(1)); })}; invoke(t214338, NM(562), SITE(134849), t214339, uint32_t(2)); }); });
}
}
(void)({ const Value t214341 = P15_89584; ({ const Value t214342[] = {listed({listed({listed({Value((-11.0)), Value(21.0)}), listed({Value((-1.0)), Value(27.0)})}), listed({listed({Value((-1.0)), Value(27.0)}), listed({Value(9.0), Value(23.0)})}), listed({listed({Value(9.0), Value(23.0)}), listed({Value(27.0), Value(11.0)})}), listed({listed({Value((-11.0)), Value(21.0)}), listed({Value((-20.0)), Value(9.0)})})}), ({ const Value t214343[] = {listed({Value(140.0), Value(122.0), Value(98.0)})}; call(mat5_89580, undefined, t214343, uint32_t(1)); }), Value(0.9)}; invoke(t214341, NM(210), SITE(134850), t214342, uint32_t(3)); }); });
{ double e_89593 = 0.0;
for (; (e_89593 < 30.0); (e_89593 = (e_89593 + 1.0))) {
{
double x_89594 = ((-9.0) + (e_89593 * 0.9)); double y_89595 = (23.6 - (Jmod(e_89593, 9.0) * 0.3));
(void)({ const Value t214345 = P15_89584; ({ const Value t214346[] = {listed({listed({Value(x_89594), Value(y_89595)}), listed({Value((x_89594 + 0.3)), Value((y_89595 - 0.9))}), listed({Value((x_89594 + 0.6)), Value(y_89595)})}), ({ const Value t214347[] = {({ Value t214348 = G.LOUD_3518; element(t214348, Jmod(e_89593, 8.0)); })}; call(mat5_89580, undefined, t214347, uint32_t(1)); }), Value(false)}; invoke(t214345, NM(562), SITE(134851), t214346, uint32_t(3)); }); });
}
} }
{ double e_89596 = 0.0;
for (; (e_89596 < 6.0); (e_89596 = (e_89596 + 1.0))) {
(void)({ const Value t214350[] = {K2_89577, P15_89584, Value(((-9.0) + (e_89596 * 3.4))), Value(5.4), ({ const Value t214351[] = {({ Value t214353 = G.LOUD_3518; element(t214353, Jmod(num(({ double t214352 = e_89596; add(Value(t214352), get(i_89578, NM(492), SITE(134852))); })), 8.0)); })}; call(mat5_89580, undefined, t214351, uint32_t(1)); }), ({ const Value t214354[] = {listed({Value(176.0), Value(130.0), Value(100.0)})}; call(mat5_89580, undefined, t214354, uint32_t(1)); }), Value(0.0)}; call(G.body_3494, undefined, t214350, uint32_t(7)); });
} }
{ double e_89597 = 0.0;
for (; (e_89597 < 5.0); (e_89597 = (e_89597 + 1.0))) {
{
double z_89598 = ({ Value t214356 = add(get(i_89578, NM(493), SITE(134853)), Value(20.0)); (num(t214356) - (e_89597 * 12.0)); }); double X_89599 = ({ double t214358 = (num(({ Value t214357 = get(i_89578, NM(103), SITE(134854)); add(t214357, Value((num(u_89582) * 0.8))); })) - 50.0); (t214358 + (e_89597 * 26.0)); }); Value Q6_89600 = ({ const Value t214359[] = {K2_89577, ({ const Value t214360 = K2_89577; ({ const Value t214361[] = {Value(X_89599), Value(z_89598)}; invoke(t214360, NM(592), SITE(134855), t214361, uint32_t(2)); }); }), ({ const Value t214362 = K2_89577; ({ const Value t214363[] = {Value(0.0), Value(z_89598)}; invoke(t214362, NM(593), SITE(134856), t214363, uint32_t(2)); }); }), Value(({ Value t214364 = get(K2_89577, NM(116), SITE(134857)); (num(t214364) / num(add(Value(z_89598), get(K2_89577, NM(587), SITE(134858))))); })), get(T6_89579, NM(49), SITE(134859)), dir_89583}; call(G.pen5_3174, undefined, t214359, uint32_t(6)); });
(void)({ const Value t214365[] = {K2_89577, Q6_89600, Value(0.0), Value(6.4), ({ const Value t214366[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; call(mat5_89580, undefined, t214366, uint32_t(1)); }), made(SHAPE(574), {Value(0.9)})}; call(G.boat2_3408, undefined, t214365, uint32_t(6)); });
(void)({ const Value t214367[] = {K2_89577, Q6_89600, Value((-0.6)), Value(0.9), ({ const Value t214368[] = {({ Value t214369 = G.SHADE_3417; element(t214369, e_89597); })}; call(mat5_89580, undefined, t214368, uint32_t(1)); }), ({ const Value t214370[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_89580, undefined, t214370, uint32_t(1)); })}; call(G.body_3494, undefined, t214367, uint32_t(6)); });
(void)({ const Value t214371 = Q6_89600; ({ const Value t214372[] = {listed({listed({listed({Value((-2.0)), Value(1.0)}), listed({Value((-2.0)), Value(3.4)})})}), ({ const Value t214373[] = {listed({Value(200.0), Value(200.0), Value(196.0)})}; call(mat5_89580, undefined, t214373, uint32_t(1)); }), Value(0.9)}; invoke(t214371, NM(210), SITE(134860), t214372, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t214374[] = {K2_89577}; call(G.day13_3489, undefined, t214374, uint32_t(1)); }))) {
{
double t_89601 = Jmod(num(({ Value t214375 = get(K2_89577, NM(502), SITE(134861)); add(t214375, Value(Jmod(num(get(i_89578, NM(492), SITE(134862))), 13.0))); })), 13.0);
if ((t_89601 < 3.0)) {
{ double e_89602 = 0.0;
for (; (e_89602 < 4.0); (e_89602 = (e_89602 + 1.0))) {
(void)({ Value t214383 = get(K2_89577, NM(186), SITE(134863)); Value t214384 = ({ const Value t214377 = P15_89584; ({ const Value t214378[] = {Value(((-9.0) + (Jmod(e_89602, 2.0) * 12.0)))}; invoke(t214377, NM(477), SITE(134864), t214378, uint32_t(1)); }); }); Value t214385 = ({ const Value t214379 = P15_89584; ({ const Value t214380[] = {Value(((4.0 + (t_89601 * 1.6)) + e_89602))}; invoke(t214379, NM(560), SITE(134865), t214380, uint32_t(1)); }); }); double t214386 = ((1.6 + (t_89601 * 1.8)) * num(get(P15_89584, NM(302), SITE(134866)))); Value t214387 = ({ const Value t214381 = K2_89577; ({ const Value t214382[] = {get(get(K2_89577, NM(207), SITE(134867)), NM(579), SITE(134868)), G.WHITE18_3476, Value((0.6 * num(get(get(K2_89577, NM(207), SITE(134869)), NM(576), SITE(134870)))))}; invoke(t214381, NM(556), SITE(134871), t214382, uint32_t(3)); }); }); f425(t214383, t214384, t214385, t214386, t214387, Value((0.5 * (1.0 - (t_89601 / 3.0)))), Value(e_89602)); });
} }
}
}
}
(void)({ const Value t214388[] = {K2_89577, P15_89584, listed({listed({Value((-19.0)), Value(10.0)}), listed({Value((-1.0)), Value(27.6)}), listed({Value(26.0), Value(11.0)})}), G.WARM19_3477, Value(1.0), Value(3.0)}; call(G.lampRow_3234, undefined, t214388, uint32_t(6)); });
return undefined;
}
// minigolf 113246
Value w14837(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89797 = c[0]; Value i_89798 = c[1]; Value T6_89799 = c[2]; 
Value P15_89800 = ({ const Value t215063[] = {K2_89797, T6_89799}; call(G.P04_3484, undefined, t215063, uint32_t(2)); }); const Value t215064 = T6_89799; needObject(t215064); Value mat5_89801 = get(t215064, NM(559), SITE(135219)); Value r4_89802 = get(t215064, NM(61), SITE(135220)); Value rock3_89803 = ({ const Value t215065[] = {listed({Value(156.0), Value(124.0), Value(102.0)})}; call(mat5_89801, undefined, t215065, uint32_t(1)); }); double up6_89804 = Jmod(num(({ Value t215066 = get(K2_89797, NM(502), SITE(135221)); add(t215066, Value(Jmod(num(get(i_89798, NM(492), SITE(135222))), 20.0))); })), 20.0);
(void)({ const Value t215067 = P15_89800; ({ const Value t215068[] = {listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-15.0)), Value(5.0)}), listed({Value((-12.0)), Value(5.6)}), listed({Value((-9.0)), Value(10.4)}), listed({Value((-6.4)), Value(13.0)}), listed({Value((-3.0)), Value(13.0)}), listed({Value(0.0), Value(9.6)}), listed({Value(3.0), Value(8.8)}), listed({Value(6.0), Value(4.0)}), listed({Value(11.0), Value(0.0)})}), rock3_89803}; invoke(t215067, NM(562), SITE(135223), t215068, uint32_t(2)); }); });
(void)({ const Value t215069 = P15_89800; ({ const Value t215070[] = {listed({listed({Value((-3.0)), Value(13.0)}), listed({Value(0.0), Value(9.6)}), listed({Value(3.0), Value(8.8)}), listed({Value(6.0), Value(4.0)}), listed({Value(11.0), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value((-1.0)), Value(6.0)})}), ({ const Value t215071[] = {K2_89797, Value(0.12)}; call(G.dark3_3486, undefined, t215071, uint32_t(2)); }), Value(false)}; invoke(t215069, NM(562), SITE(135224), t215070, uint32_t(3)); }); });
Value wtr_89805 = ({ const Value t215072[] = {listed({Value(72.0), Value(172.0), Value(198.0)})}; call(mat5_89801, undefined, t215072, uint32_t(1)); });
(void)({ const Value t215073 = P15_89800; ({ const Value t215074[] = {listed({listed({Value((-5.8)), Value(13.0)}), listed({Value((-4.0)), Value(13.0)}), listed({Value((-4.6)), Value(8.4)}), listed({Value((-2.6)), Value(5.0)}), listed({Value((-3.4)), Value(0.0)}), listed({Value((-7.6)), Value(0.0)}), listed({Value((-6.8)), Value(5.0)}), listed({Value((-7.0)), Value(8.6)})}), wtr_89805, Value(false)}; invoke(t215073, NM(562), SITE(135225), t215074, uint32_t(3)); }); });
(void)({ const Value t215075 = P15_89800; ({ const Value t215076[] = {listed({listed({listed({Value((-5.2)), Value(12.4)}), listed({Value((-5.8)), Value(8.0)}), listed({Value((-4.6)), Value(4.0)}), listed({Value((-5.2)), Value(0.4)})}), listed({listed({Value((-4.4)), Value(12.0)}), listed({Value((-5.0)), Value(8.6)}), listed({Value((-3.8)), Value(4.4)}), listed({Value((-4.4)), Value(0.4)})})}), ({ const Value t215077 = K2_89797; ({ const Value t215078[] = {({ const Value t215079 = K2_89797; ({ const Value t215080[] = {get(get(K2_89797, NM(207), SITE(135226)), NM(579), SITE(135227)), G.WHITE18_3476, Value(0.6)}; invoke(t215079, NM(556), SITE(135228), t215080, uint32_t(3)); }); }), Value(0.7)}; invoke(t215077, NM(555), SITE(135229), t215078, uint32_t(2)); }); }), Value(1.0)}; invoke(t215075, NM(210), SITE(135230), t215076, uint32_t(3)); }); });
if ((up6_89804 < 4.0)) {
{
{ double e_89808 = 0.0;
for (; (e_89808 < 7.0); (e_89808 = (e_89808 + 1.0))) {
{
Value u_89809 = ({ Value t215082 = get(K2_89797, NM(502), SITE(135231)); f417(t215082, 1.2, e_89808, Value(7.0), undefined); });
(void)({ Value t215093 = get(K2_89797, NM(186), SITE(135232)); Value t215094 = ({ const Value t215083 = P15_89800; ({ const Value t215084[] = {Value(((-4.7) + (((e_89808 - 3.0) * num(u_89809)) * 1.2)))}; invoke(t215083, NM(477), SITE(135233), t215084, uint32_t(1)); }); }); Value t215095 = ({ const Value t215085 = P15_89800; ({ const Value t215086[] = {Value(({ double t215087 = (13.0 + (7.0 * num(u_89809))); (t215087 - ((5.0 * num(u_89809)) * num(u_89809))); }))}; invoke(t215085, NM(560), SITE(135234), t215086, uint32_t(1)); }); }); double t215096 = ({ double t215088 = (0.5 + (1.3 * num(u_89809))); (t215088 * num(get(P15_89800, NM(302), SITE(135235)))); }); Value t215097 = ({ const Value t215089 = K2_89797; ({ const Value t215090[] = {get(get(K2_89797, NM(207), SITE(135236)), NM(579), SITE(135237)), G.WHITE18_3476, Value(0.7)}; invoke(t215089, NM(556), SITE(135238), t215090, uint32_t(3)); }); }); double t215098 = ({ double t215092 = (0.5 * (1.0 - num(u_89809))); (t215092 * num(({ const Value t215091[] = {Value(Jmin(up6_89804, (4.0 - up6_89804))), Value(0.0), Value(0.8)}; call(G.ease_267, undefined, t215091, uint32_t(3)); }))); }); f425(t215093, t215094, t215095, t215096, t215097, Value(t215098), Value(e_89808)); });
}
} }
}
}
(void)({ const Value t215099 = P15_89800; ({ const Value t215100[] = {Value((-26.0)), Value(0.0), Value(52.0), Value(0.5), ({ const Value t215101[] = {listed({Value(121.0), Value(150.0), Value(94.0)})}; call(mat5_89801, undefined, t215101, uint32_t(1)); })}; invoke(t215099, NM(476), SITE(135239), t215100, uint32_t(5)); }); });
for (Walk t215102(listed({listed({Value((-22.0)), listed({Value(206.0), Value(62.0), Value(56.0)})}), listed({Value(13.0), listed({Value(240.0), Value(200.0), Value(80.0)})}), listed({Value(23.0), listed({Value(72.0), Value(140.0), Value(158.0)})})})); t215102.next();) { const Value t215103 = listOf(t215102.now()); Value x_89810 = element(t215103, 0.0); Value q2_89811 = element(t215103, 1.0);
{
(void)({ const Value t215104 = P15_89800; ({ const Value t215105[] = {listed({listed({listed({x_89810, Value(0.4)}), listed({x_89810, Value(2.6)})})}), ({ const Value t215106[] = {G.CREAM5_3483}; call(mat5_89801, undefined, t215106, uint32_t(1)); }), Value(1.2)}; invoke(t215104, NM(210), SITE(135240), t215105, uint32_t(3)); }); });
(void)({ const Value t215107 = P15_89800; ({ const Value t215108[] = {listed({listed({x_89810, Value(2.6)}), listed({add(x_89810, Value(1.1)), Value(2.2)}), listed({x_89810, Value(1.8)})}), ({ const Value t215109[] = {q2_89811}; call(mat5_89801, undefined, t215109, uint32_t(1)); })}; invoke(t215107, NM(562), SITE(135241), t215108, uint32_t(2)); }); });
}
}
Value h4_89806 = ({ const Value t215110[] = {listed({Value(112.0), Value(76.0), Value(56.0)})}; call(mat5_89801, undefined, t215110, uint32_t(1)); });
(void)({ const Value t215111 = P15_89800; ({ const Value t215112[] = {listed({listed({Value(12.0), Value(0.5)}), listed({Value(10.6), Value(4.4), Value(13.0), Value(3.8)}), listed({Value(19.0), Value(3.2)}), listed({Value(23.0), Value(4.0), Value(22.0), Value(0.5)})}), h4_89806}; invoke(t215111, NM(747), SITE(135242), t215112, uint32_t(2)); }); });
(void)({ const Value t215113 = P15_89800; ({ const Value t215114[] = {listed({listed({listed({Value(16.0), Value(3.0)}), listed({Value(17.4), Value(9.6)})}), listed({listed({Value(14.0), Value(7.0)}), listed({Value(19.6), Value(6.2)})})}), h4_89806, Value(Jmax(1.4, (0.34 * num(get(P15_89800, NM(302), SITE(135243))))))}; invoke(t215113, NM(210), SITE(135244), t215114, uint32_t(3)); }); });
(void)({ const Value t215115 = P15_89800; ({ const Value t215116[] = {listed({listed({Value(14.2), Value(6.8)}), listed({Value(19.4), Value(6.0)}), listed({Value(19.0), Value(3.6)}), listed({Value(16.0), Value(4.6)}), listed({Value(14.8), Value(3.8)})}), ({ const Value t215117[] = {listed({Value(222.0), Value(212.0), Value(188.0)})}; call(mat5_89801, undefined, t215117, uint32_t(1)); })}; invoke(t215115, NM(562), SITE(135245), t215116, uint32_t(2)); }); });
Value b_89807 = ({ const Value t215118[] = {listed({Value(72.0), Value(62.0), Value(58.0)})}; call(mat5_89801, undefined, t215118, uint32_t(1)); });
(void)({ const Value t215119 = P15_89800; ({ const Value t215120[] = {listed({listed({Value((-13.6)), Value(0.5)}), listed({Value((-14.4)), Value(3.0), Value((-13.0)), Value(3.6)}), listed({Value((-12.0)), Value(4.4), Value((-11.0)), Value(3.6)}), listed({Value((-9.8)), Value(3.0), Value((-10.4)), Value(0.5)})}), b_89807}; invoke(t215119, NM(747), SITE(135246), t215120, uint32_t(2)); }); });
(void)({ const Value t215121 = P15_89800; ({ const Value t215122[] = {Value((-12.0)), Value(4.4), Value(0.8), b_89807}; invoke(t215121, NM(349), SITE(135247), t215122, uint32_t(4)); }); });
(void)({ const Value t215123 = P15_89800; ({ const Value t215124[] = {listed({listed({Value((-12.4)), Value(4.1)}), listed({Value((-12.0)), Value(3.7), Value((-11.6)), Value(4.1)})}), ({ const Value t215125[] = {listed({Value(196.0), Value(160.0), Value(130.0)})}; call(mat5_89801, undefined, t215125, uint32_t(1)); }), Value(false)}; invoke(t215123, NM(747), SITE(135248), t215124, uint32_t(3)); }); });
(void)({ const Value t215126 = P15_89800; ({ const Value t215127[] = {listed({listed({listed({Value((-10.6)), Value(3.4)}), listed({Value((-9.4)), Value(5.2)})})}), b_89807, Value(Jmax(1.8, (0.5 * num(get(P15_89800, NM(302), SITE(135249))))))}; invoke(t215126, NM(210), SITE(135250), t215127, uint32_t(3)); }); });
(void)({ const Value t215128 = P15_89800; ({ const Value t215129[] = {listed({listed({listed({Value((-22.0)), Value(0.0)}), listed({Value((-22.0)), Value(7.0)})}), listed({listed({Value((-12.4)), Value(0.0)}), listed({Value((-12.4)), Value(7.0)})})}), ({ const Value t215130[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; call(mat5_89801, undefined, t215130, uint32_t(1)); }), Value(1.5)}; invoke(t215128, NM(210), SITE(135251), t215129, uint32_t(3)); }); });
(void)({ const Value t215131 = P15_89800; ({ const Value t215132[] = {Value((-23.4)), Value(5.4), Value(12.4), Value(2.1), ({ const Value t215133[] = {listed({Value(240.0), Value(232.0), Value(206.0)})}; call(mat5_89801, undefined, t215133, uint32_t(1)); })}; invoke(t215131, NM(476), SITE(135252), t215132, uint32_t(5)); }); });
(void)({ const Value t215134 = P15_89800; ({ const Value t215135[] = {({ Value t215136 = listed({TX(13475), TX(13476), TX(13477)}); element(t215136, Jmod(num(get(i_89798, NM(492), SITE(135253))), 3.0)); }), Value((-17.2)), Value(6.0), Value(1.02), ({ const Value t215137[] = {listed({Value(200.0), Value(66.0), Value(56.0)})}; call(mat5_89801, undefined, t215137, uint32_t(1)); })}; invoke(t215134, NM(39), SITE(135254), t215135, uint32_t(5)); }); });
(void)({ const Value t215138[] = {K2_89797, P15_89800, ({ Value t215139 = listed({TX(13475), TX(13476), TX(13477)}); element(t215139, Jmod(num(get(i_89798, NM(492), SITE(135255))), 3.0)); }), Value((-17.2)), Value(6.0), Value(1.02), get(G.NEON3_3169, NM(24), SITE(135256)), Value((less(get(get(K2_89797, NM(207), SITE(135257)), NM(65), SITE(135258)), Value(0.02), 1) ? 1.0 : 0.0))}; call(G.neonText2_3177, undefined, t215138, uint32_t(8)); });
if (less(get(get(K2_89797, NM(268), SITE(135259)), NM(174), SITE(135260)), Value(9.0), 1)) {
{ double e_89812 = 0.0;
for (; (e_89812 < 4.0); (e_89812 = (e_89812 + 1.0))) {
(void)({ const Value t215141 = K2_89797; ({ const Value t215142[] = {Value(({ double t215143 = (num(get(i_89798, NM(103), SITE(135261))) - 24.0); (t215143 + (e_89812 * 13.0)); })), Value((num(get(i_89798, NM(493), SITE(135262))) - 1.0)), ({ Obj* t215144 = object(4); copyInto(t215144, ({ const Value t215145 = K2_89797; ({ const Value t215146[] = {({ Value t215147 = get(i_89798, NM(492), SITE(135263)); add(t215147, Value(e_89812)); })}; invoke(t215145, NM(631), SITE(135264), t215146, uint32_t(1)); }); })); t215144->put(NM(361), (truthy(double(i32(e_89812) & i32(1.0))) ? TX(1076) : TX(500))); t215144->put(NM(370), Value((truthy(double(i32(e_89812) & i32(1.0))) ? 1.0 : (-1.0)))); t215144->put(NM(152), Value(((e_89812 == 2.0) ? 0.7 : 1.0))); Value{t215144}; })}; invoke(t215141, NM(505), SITE(135265), t215142, uint32_t(3)); }); });
} }
}
for (Walk t215148(listed({Value((-24.0)), Value(8.6), Value(25.0)})); t215148.next();) { Value x_89813 = t215148.now();
(void)({ double t215151 = (7.0 + (3.0 * num(({ const Value t215149[] = {add(x_89813, Value(30.0))}; call(r4_89802, undefined, t215149, uint32_t(1)); })))); double t215152 = double(i32(num(add(get(i_89798, NM(492), SITE(135266)), x_89813))) & i32(1023.0)); f3283(K2_89797, P15_89800, x_89813, Value(t215151), Value(t215152), ({ const Value t215150[] = {G.LEAF2_3480}; call(mat5_89801, undefined, t215150, uint32_t(1)); }), undefined); });
}
(void)({ const Value t215153[] = {K2_89797, P15_89800, listed({listed({Value((-20.0)), Value(3.0)}), listed({Value((-8.0)), Value(3.0)}), listed({Value(6.0), Value(3.0)}), listed({Value(18.0), Value(3.0)})}), G.WARM19_3477, Value(1.0), Value(3.0)}; call(G.lampRow_3234, undefined, t215153, uint32_t(6)); });
if (less(get(get(K2_89797, NM(207), SITE(135267)), NM(65), SITE(135268)), Value(0.01), 1)) {
(void)({ const Value t215154[] = {K2_89797, ({ const Value t215155 = P15_89800; ({ const Value t215156[] = {Value((-5.0))}; invoke(t215155, NM(477), SITE(135269), t215156, uint32_t(1)); }); }), ({ const Value t215157 = P15_89800; ({ const Value t215158[] = {Value(7.0)}; invoke(t215157, NM(560), SITE(135270), t215158, uint32_t(1)); }); }), Value((11.0 * num(get(P15_89800, NM(302), SITE(135271))))), listed({Value(70.0), Value(190.0), Value(230.0)}), Value((0.4 * num(get(get(K2_89797, NM(207), SITE(135272)), NM(65), SITE(135273)))))}; call(G.glow3_3175, undefined, t215154, uint32_t(6)); });
}
return undefined;
}
// castnet 113464
Value w14857(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89949 = c[0]; Value q2_89950 = c[1]; Value T6_89951 = c[2]; 
Value f3_89952 = get(T6_89951, NM(204), SITE(135474)); double t_89953 = Jmod(num(({ double t215531 = (num(get(K2_89949, NM(502), SITE(135475))) * 0.16); add(Value(t215531), ({ const Value t215529 = T6_89951; ({ const Value t215530[] = {Value(1.0)}; invoke(t215529, NM(61), SITE(135476), t215530, uint32_t(1)); }); })); })), 1.0); Value P15_89954 = ({ const Value t215532[] = {K2_89949, T6_89951}; call(G.S02_3526, undefined, t215532, uint32_t(2)); }); double d_89955 = (less(({ const Value t215533 = T6_89951; ({ const Value t215534[] = {Value(2.0)}; invoke(t215533, NM(61), SITE(135477), t215534, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double far8_89957 = (less(get(q2_89950, NM(493), SITE(135478)), Value(50.0), 1) ? 122.0 : 92.0); bool wet7_89958 = less(({ const Value t215535 = get(K2_89949, NM(104), SITE(135479)); ({ const Value t215536[] = {add(get(q2_89950, NM(103), SITE(135480)), Value((5.0 * d_89955))), Value(far8_89957)}; invoke(t215535, NM(81), SITE(135481), t215536, uint32_t(2)); }); }), Value(0.0), 0);
(void)({ const Value t215537 = K2_89949; ({ const Value t215538[] = {get(q2_89950, NM(103), SITE(135482)), get(q2_89950, NM(493), SITE(135483)), ({ Obj* t215539 = object(4); copyInto(t215539, ({ const Value t215540 = K2_89949; ({ const Value t215541[] = {get(q2_89950, NM(495), SITE(135484))}; invoke(t215540, NM(631), SITE(135485), t215541, uint32_t(1)); }); })); t215539->put(NM(361), ((t_89953 < 0.2) ? TX(1076) : ((t_89953 < 0.34) ? TX(1413) : TX(500)))); t215539->put(NM(370), Value(d_89955)); t215539->put(NM(297), Value(1.0)); Value{t215539}; })}; invoke(t215537, NM(505), SITE(135486), t215538, uint32_t(3)); }); });
Value u_89959 = ({ const Value t215542[] = {Value(t_89953), Value(0.14), Value(0.34)}; call(G.ease_267, undefined, t215542, uint32_t(3)); });
if (((wet7_89958 && (t_89953 > 0.14)) && (t_89953 < 0.5))) {
{
Value zz_89961 = ({ const Value t215543[] = {get(q2_89950, NM(493), SITE(135487)), Value(far8_89957), u_89959}; call(G.mix3_265, undefined, t215543, uint32_t(3)); }); Value Q6_89962 = ({ const Value t215544[] = {K2_89949, ({ const Value t215545 = K2_89949; ({ const Value t215546[] = {get(q2_89950, NM(103), SITE(135488)), zz_89961}; invoke(t215545, NM(592), SITE(135489), t215546, uint32_t(2)); }); }), ({ const Value t215547[] = {get(T6_89951, NM(8), SITE(135490)), ({ const Value t215548 = K2_89949; ({ const Value t215549[] = {Value(0.0), Value(far8_89957)}; invoke(t215548, NM(593), SITE(135491), t215549, uint32_t(2)); }); }), u_89959}; call(G.mix3_265, undefined, t215547, uint32_t(3)); }), Value(({ Value t215550 = get(K2_89949, NM(116), SITE(135492)); (num(t215550) / num(add(zz_89961, get(K2_89949, NM(587), SITE(135493))))); })), get(T6_89951, NM(190), SITE(135494))}; call(G.pen5_3174, undefined, t215544, uint32_t(5)); }); double r4_89963 = (0.3 + (1.7 * num(u_89959))); double h4_89964 = (({ double t215551 = (1.6 * (1.0 - num(u_89959))); (t215551 + (2.4 * std::sin((M_PI * num(u_89959))))); }) + 0.1); double g_89965 = (1.0 - num(({ const Value t215552[] = {Value(t_89953), Value(0.4), Value(0.5)}; call(G.ease_267, undefined, t215552, uint32_t(3)); }))); double cx_89966 = (1.0 + (4.0 * num(u_89959))); Value l_89967 = ({ const Value t215553 = global(NM(122), SITE(135495)); ({ const Value t215554[] = {made(SHAPE(6), {Value(19.0)}), Value(function(w14859, "", 2, {Value(cx_89966), Value(r4_89963), Value(h4_89964), Value(d_89955)}, 2))}; invoke(t215553, NM(123), SITE(135496), t215554, uint32_t(2)); }); });
(void)({ const Value t215555 = Q6_89962; ({ const Value t215556[] = {({ Arr* t215557 = array(2); t215557->push(l_89967); spread(t215557, ({ const Value t215558 = global(NM(122), SITE(135497)); ({ const Value t215559[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w14860, "", 2, {Value(cx_89966), Value(h4_89964), Value(r4_89963), Value(d_89955)}, 2))}; invoke(t215558, NM(123), SITE(135498), t215559, uint32_t(2)); }); })); Value{t215557}; }), ({ const Value t215560 = K2_89949; ({ const Value t215561[] = {({ const Value t215562 = K2_89949; ({ const Value t215563[] = {({ const Value t215564 = get(K2_89949, NM(207), SITE(135499)); ({ const Value t215565[] = {listed({Value(236.0), Value(236.0), Value(226.0)})}; invoke(t215564, NM(193), SITE(135500), t215565, uint32_t(1)); }); }), get(get(K2_89949, NM(207), SITE(135501)), NM(104), SITE(135502)), Value((0.2 * num(get(get(K2_89949, NM(207), SITE(135503)), NM(65), SITE(135504)))))}; invoke(t215562, NM(556), SITE(135505), t215563, uint32_t(3)); }); }), Value((0.8 * g_89965))}; invoke(t215560, NM(555), SITE(135506), t215561, uint32_t(2)); }); }), Value(0.9)}; invoke(t215555, NM(210), SITE(135507), t215556, uint32_t(3)); }); });
}
}
(void)({ const Value t215566 = P15_89954; ({ const Value t215567[] = {listed({listed({Value(f14858((-1.3), d_89955)), Value(0.0)}), listed({Value(f14858((-1.38), d_89955)), Value(0.42)}), listed({Value(f14858((-0.9), d_89955)), Value(0.42)}), listed({Value(f14858((-0.98), d_89955)), Value(0.0)})}), ({ const Value t215568[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; call(f3_89952, undefined, t215568, uint32_t(1)); })}; invoke(t215566, NM(562), SITE(135508), t215567, uint32_t(2)); }); });
return undefined;
}
// launchcrowd 113591
Value w14873(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90048 = c[0]; Value q2_90049 = c[1]; Value T6_90050 = c[2]; 
Value P15_90051 = ({ const Value t215831[] = {K2_90048, T6_90050}; call(G.S02_3526, undefined, t215831, uint32_t(2)); }); Value f3_90052 = get(T6_90050, NM(204), SITE(135652));
{ double e_90054 = 0.0;
for (; (e_90054 < 5.0); (e_90054 = (e_90054 + 1.0))) {
{
double a2_90055 = ((-4.5) + (e_90054 * 2.1));
(void)({ const Value t215833 = P15_90051; ({ const Value t215834[] = {listed({listed({listed({Value((a2_90055 - 0.3)), Value(0.0)}), listed({Value((a2_90055 + 0.2)), Value(0.5)}), listed({Value((a2_90055 - 0.3)), Value(0.5)}), listed({Value((a2_90055 + 0.2)), Value(0.0)})}), listed({listed({Value((a2_90055 - 0.3)), Value(0.5)}), listed({Value((a2_90055 - 0.42)), Value(1.05)})})}), ({ const Value t215835[] = {({ Value t215837 = G.SHADE_3417; element(t215837, Jmod(double(i32(num(({ double t215836 = e_90054; add(Value(t215836), get(q2_90049, NM(495), SITE(135653))); }))) & i32(1023.0)), 6.0)); })}; call(f3_90052, undefined, t215835, uint32_t(1)); }), Value(Jmax(1.2, (0.07 * num(get(T6_90050, NM(302), SITE(135654))))))}; invoke(t215833, NM(210), SITE(135655), t215834, uint32_t(3)); }); });
(void)({ const Value t215838 = K2_90048; ({ const Value t215839[] = {add(get(q2_90049, NM(103), SITE(135656)), Value(a2_90055)), get(q2_90049, NM(493), SITE(135657)), ({ Obj* t215840 = object(6); copyInto(t215840, ({ const Value t215841 = K2_90048; ({ const Value t215842[] = {({ Value t215843 = get(q2_90049, NM(495), SITE(135658)); add(t215843, Value(e_90054)); })}; invoke(t215841, NM(631), SITE(135659), t215842, uint32_t(1)); }); })); t215840->put(NM(361), ((e_90054 == 2.0) ? TX(500) : TX(1320))); t215840->put(NM(801), TX(1497)); t215840->put(NM(370), Value(1.0)); t215840->put(NM(84), ((e_90054 == 2.0) ? TX(1075) : ((e_90054 == 3.0) ? TX(1074) : ({ 0.0; undefined; })))); t215840->put(NM(152), Value(((e_90054 == 4.0) ? 0.7 : 1.0))); Value{t215840}; })}; invoke(t215838, NM(505), SITE(135660), t215839, uint32_t(3)); }); });
}
} }
(void)({ const Value t215844 = P15_90051; ({ const Value t215845[] = {Value(6.4), Value(0.0), Value(0.6), Value(0.42), ({ const Value t215846[] = {listed({Value(206.0), Value(62.0), Value(56.0)})}; call(f3_90052, undefined, t215846, uint32_t(1)); })}; invoke(t215844, NM(476), SITE(135661), t215845, uint32_t(5)); }); });
(void)({ const Value t215847 = P15_90051; ({ const Value t215848[] = {listed({listed({listed({Value(7.6), Value(0.0)}), listed({Value(8.0), Value(1.3)})}), listed({listed({Value(8.4), Value(0.0)}), listed({Value(8.0), Value(1.3)})}), listed({listed({Value(8.0), Value(0.0)}), listed({Value(8.0), Value(1.3)})})}), ({ const Value t215849[] = {listed({Value(72.0), Value(74.0), Value(74.0)})}; call(f3_90052, undefined, t215849, uint32_t(1)); }), Value(1.2)}; invoke(t215847, NM(210), SITE(135662), t215848, uint32_t(3)); }); });
(void)({ const Value t215850 = P15_90051; ({ const Value t215851[] = {listed({listed({listed({Value(7.6), Value(1.2)}), listed({Value(8.6), Value(1.66)})})}), ({ const Value t215852[] = {listed({Value(236.0), Value(236.0), Value(230.0)})}; call(f3_90052, undefined, t215852, uint32_t(1)); }), Value(Jmax(2.0, (0.18 * num(get(T6_90050, NM(302), SITE(135663))))))}; invoke(t215850, NM(210), SITE(135664), t215851, uint32_t(3)); }); });
(void)({ const Value t215853 = P15_90051; ({ const Value t215854[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(2.6)})})}), ({ const Value t215855[] = {listed({Value(200.0), Value(200.0), Value(196.0)})}; call(f3_90052, undefined, t215855, uint32_t(1)); }), Value(1.3)}; invoke(t215853, NM(210), SITE(135665), t215854, uint32_t(3)); }); });
double s2_90053 = (0.1 * std::sin((num(get(K2_90048, NM(502), SITE(135666))) * 2.6)));
(void)({ const Value t215856 = P15_90051; ({ const Value t215857[] = {listed({listed({Value((-6.0)), Value(2.6)}), listed({Value((-5.0)), Value((2.5 + s2_90053))}), listed({Value((-5.0)), Value((2.0 + s2_90053))}), listed({Value((-6.0)), Value(2.0)})}), ({ const Value t215858[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(f3_90052, undefined, t215858, uint32_t(1)); })}; invoke(t215856, NM(562), SITE(135667), t215857, uint32_t(2)); }); });
return undefined;
}
// poolhotel 113953
Value w14909(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90205 = c[0]; Value i_90206 = c[1]; Value T6_90207 = c[2]; 
Value P15_90208 = ({ const Value t216220[] = {K2_90205, get(T6_90207, NM(477), SITE(135877)), add(({ const Value t216221 = K2_90205; ({ const Value t216222[] = {({ const Value t216223 = get(K2_90205, NM(500), SITE(135878)); ({ const Value t216224[] = {get(i_90206, NM(103), SITE(135879))}; invoke(t216223, NM(42), SITE(135880), t216224, uint32_t(1)); }); }), get(i_90206, NM(493), SITE(135881))}; invoke(t216221, NM(593), SITE(135882), t216222, uint32_t(2)); }); }), Value(1.0)), get(T6_90207, NM(302), SITE(135883)), get(T6_90207, NM(49), SITE(135884))}; call(G.pen5_3174, undefined, t216220, uint32_t(5)); }); Value mat5_90209 = ({ const Value t216225[] = {K2_90205}; call(G.near6_3171, undefined, t216225, uint32_t(1)); }); const Value t216226 = K2_90205; needObject(t216226); Value L5_90210 = get(t216226, NM(207), SITE(135885)); double w_90211 = 52.0; double a2_90212 = (-26.0); Value wall6_90213 = ({ const Value t216227[] = {listed({Value(240.0), Value(236.0), Value(226.0)})}; call(mat5_90209, undefined, t216227, uint32_t(1)); });
(void)({ const double t216228 = 0.9; set(get(K2_90205, NM(186), SITE(135886)), NM(290), Value(t216228), SITE(135887)); t216228; });
(void)({ const Value t216229 = P15_90208; ({ const Value t216230[] = {listed({listed({Value(a2_90212), Value(0.0)}), listed({Value(a2_90212), Value(30.0)}), listed({Value(0.0), Value(34.0), Value((a2_90212 + w_90211)), Value(30.0)}), listed({Value((a2_90212 + w_90211)), Value(0.0)})}), wall6_90213}; invoke(t216229, NM(747), SITE(135888), t216230, uint32_t(2)); }); });
{ double f3_90214 = 0.0;
for (; (f3_90214 < 8.0); (f3_90214 = (f3_90214 + 1.0))) {
{
double y_90215 = (5.0 + (f3_90214 * 3.2));
(void)({ const Value t216232 = P15_90208; ({ const Value t216233[] = {listed({listed({Value((a2_90212 + 1.0)), Value(y_90215)}), listed({Value((a2_90212 + 1.0)), Value((y_90215 + 1.7))}), listed({Value(0.0), Value(((y_90215 + 1.7) + ((0.4 * f3_90214) / 2.0))), Value(((a2_90212 + w_90211) - 1.0)), Value((y_90215 + 1.7))}), listed({Value(((a2_90212 + w_90211) - 1.0)), Value(y_90215)}), listed({Value(0.0), Value((y_90215 + ((0.4 * f3_90214) / 2.0))), Value((a2_90212 + 1.0)), Value(y_90215)})}), ({ const Value t216234 = K2_90205; ({ const Value t216235[] = {({ const Value t216236 = K2_90205; ({ const Value t216237[] = {({ const Value t216238 = L5_90210; ({ const Value t216239[] = {listed({Value(84.0), Value(132.0), Value(146.0)})}; invoke(t216238, NM(193), SITE(135889), t216239, uint32_t(1)); }); }), get(L5_90210, NM(579), SITE(135890)), Value(0.2)}; invoke(t216236, NM(556), SITE(135891), t216237, uint32_t(3)); }); })}; invoke(t216234, NM(555), SITE(135892), t216235, uint32_t(1)); }); }), Value(false)}; invoke(t216232, NM(747), SITE(135893), t216233, uint32_t(3)); }); });
if (less(get(L5_90210, NM(65), SITE(135894)), Value(0.01), 1)) {
{ double e_90216 = 0.0;
for (; (e_90216 < 16.0); (e_90216 = (e_90216 + 1.0))) {
{
Value on14_90217 = ({ const Value t216241 = L5_90210; ({ const Value t216242[] = {({ const Value t216243[] = {get(i_90206, NM(492), SITE(135895)), Value(f3_90214), Value(e_90216)}; call(G.hash_268, undefined, t216243, uint32_t(3)); }), ({ const Value t216244[] = {get(i_90206, NM(492), SITE(135896)), Value(e_90216), Value((f3_90214 + 9.0))}; call(G.hash_268, undefined, t216244, uint32_t(3)); })}; invoke(t216241, NM(154), SITE(135897), t216242, uint32_t(2)); }); });
if (less(on14_90217, Value(0.03), 1)) {
(void)({ const Value t216245 = P15_90208; ({ const Value t216246[] = {Value(((a2_90212 + 2.0) + (e_90216 * 3.1))), Value(((y_90215 + 0.1) + ({ double t216247 = (0.2 * f3_90214); (t216247 * (1.0 - (std::fabs((e_90216 - 7.5)) / 8.0))); }))), Value(2.0), Value(1.6), ({ const Value t216248 = K2_90205; ({ const Value t216249[] = {G.WARM20_3535, Value((0.84 * num(on14_90217)))}; invoke(t216248, NM(555), SITE(135898), t216249, uint32_t(2)); }); }), Value(false)}; invoke(t216245, NM(476), SITE(135899), t216246, uint32_t(6)); }); });
}
}
} }
}
}
} }
(void)({ const Value t216250 = P15_90208; ({ const Value t216251[] = {({ const Value t216252 = global(NM(122), SITE(135900)); ({ const Value t216253[] = {made(SHAPE(6), {Value(7.0)}), Value(function(w14910, "", 2, {Value(a2_90212)}, 2))}; invoke(t216252, NM(123), SITE(135901), t216253, uint32_t(2)); }); }), wall6_90213, Value(1.4)}; invoke(t216250, NM(210), SITE(135902), t216251, uint32_t(3)); }); });
(void)({ const Value t216254 = P15_90208; ({ const Value t216255[] = {Value((a2_90212 - 2.0)), Value(0.0), Value((w_90211 + 4.0)), Value(3.6), ({ const Value t216256[] = {listed({Value(226.0), Value(218.0), Value(202.0)})}; call(mat5_90209, undefined, t216256, uint32_t(1)); })}; invoke(t216254, NM(476), SITE(135903), t216255, uint32_t(5)); }); });
(void)({ const Value t216257 = P15_90208; ({ const Value t216258[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(3.2), ({ const Value t216259 = K2_90205; ({ const Value t216260[] = {({ const Value t216261 = K2_90205; ({ const Value t216262[] = {({ const Value t216263 = L5_90210; ({ const Value t216264[] = {listed({Value(90.0), Value(124.0), Value(132.0)})}; invoke(t216263, NM(193), SITE(135904), t216264, uint32_t(1)); }); }), listed({Value(255.0), Value(220.0), Value(168.0)}), Value((0.8 * num(({ const Value t216265 = L5_90210; ({ const Value t216266[] = {Value(0.35), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t216265, NM(220), SITE(135905), t216266, uint32_t(4)); }); }))))}; invoke(t216261, NM(556), SITE(135906), t216262, uint32_t(3)); }); })}; invoke(t216259, NM(555), SITE(135907), t216260, uint32_t(1)); }); })}; invoke(t216257, NM(476), SITE(135908), t216258, uint32_t(5)); }); });
(void)({ Value t216269 = get(i_90206, NM(492), SITE(135909)); f615(K2_90205, P15_90208, Value((-9.0)), 0.0, 18.0, 3.2, t216269, ({ const Value t216267 = L5_90210; ({ const Value t216268[] = {Value(0.35), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t216267, NM(220), SITE(135910), t216268, uint32_t(4)); }); })); });
(void)({ const Value t216270 = P15_90208; ({ const Value t216271[] = {({ Arr* t216272 = array(2); t216272->push(listed({listed({Value((-9.6)), Value(32.5)}), listed({Value(9.6), Value(32.5)})})); spread(t216272, ({ const Value t216273 = listed({Value((-9.0)), Value((-4.5)), Value(0.0), Value(4.5), Value(9.0)}); ({ const Value t216274[] = {Value(function(w14911, "", 1, {}, 2))}; invoke(t216273, NM(16), SITE(135911), t216274, uint32_t(1)); }); })); Value{t216272}; }), ({ const Value t216275[] = {listed({Value(120.0), Value(124.0), Value(128.0)})}; call(mat5_90209, undefined, t216275, uint32_t(1)); }), Value(1.4)}; invoke(t216270, NM(210), SITE(135912), t216271, uint32_t(3)); }); });
(void)({ const Value t216276[] = {K2_90205, P15_90208, TX(13489), Value(0.0), Value(32.65), Value(3.0), get(G.NEON3_3169, NM(1027), SITE(135913)), Value(1.0)}; call(G.neonText2_3177, undefined, t216276, uint32_t(8)); });
for (Walk t216277(listed({Value((-30.0)), Value((-23.0)), Value(23.0), Value(30.0)})); t216277.next();) { Value x_90221 = t216277.now();
(void)({ double t216279 = (10.0 + double(i32(num(x_90221)) & i32(3.0))); Value t216280 = add(x_90221, Value(40.0)); f3283(K2_90205, P15_90208, x_90221, Value(t216279), t216280, ({ const Value t216278[] = {G.LEAF3_3536}; call(mat5_90209, undefined, t216278, uint32_t(1)); }), TX(2240)); });
}
(void)({ const Value t216281 = P15_90208; ({ const Value t216282[] = {Value(12.0), Value(0.0), Value(15.0), Value(0.5), ({ const Value t216283[] = {listed({Value(214.0), Value(232.0), Value(232.0)})}; call(mat5_90209, undefined, t216283, uint32_t(1)); })}; invoke(t216281, NM(476), SITE(135914), t216282, uint32_t(5)); }); });
(void)({ const Value t216284 = P15_90208; ({ const Value t216285[] = {Value(12.4), Value(0.5), Value(14.2), Value(0.16), ({ const Value t216286[] = {listed({Value(72.0), Value(176.0), Value(190.0)})}; call(mat5_90209, undefined, t216286, uint32_t(1)); }), Value(false)}; invoke(t216284, NM(476), SITE(135915), t216285, uint32_t(6)); }); });
(void)({ const Value t216287 = P15_90208; ({ const Value t216288[] = {listed({listed({listed({Value(13.0), Value(0.5)}), listed({Value(13.0), Value(5.0)}), listed({Value(15.4), Value(5.0)})}), listed({listed({Value(13.8), Value(0.5)}), listed({Value(13.8), Value(5.0)})})}), ({ const Value t216289[] = {G.CREAM6_3537}; call(mat5_90209, undefined, t216289, uint32_t(1)); }), Value(1.6)}; invoke(t216287, NM(210), SITE(135916), t216288, uint32_t(3)); }); });
if (truthy(({ const Value t216290[] = {K2_90205}; call(G.fair2_3549, undefined, t216290, uint32_t(1)); }))) {
{ double e_90222 = 0.0;
for (; (e_90222 < 4.0); (e_90222 = (e_90222 + 1.0))) {
{
(void)({ const Value t216292[] = {P15_90208, Value((13.0 + (e_90222 * 3.4))), ({ const Value t216293[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(mat5_90209, undefined, t216293, uint32_t(1)); }), Value(double(i32(e_90222) & i32(1.0)))}; call(G.lounger_3456, undefined, t216292, uint32_t(4)); });
(void)({ const Value t216294[] = {K2_90205, P15_90208, Value((14.4 + (e_90222 * 3.4))), Value(2.3), ({ const Value t216295[] = {({ Value t216296 = G.SHADE_3417; element(t216296, e_90222); })}; call(mat5_90209, undefined, t216295, uint32_t(1)); }), Value(0.0)}; call(G.parasol2_3457, undefined, t216294, uint32_t(6)); });
}
} }
}
return undefined;
}
// function 114287
Value w14941(const Call& c) { Globals& G = *now_; (void)c;     Value e_90288 = c[0]; 
return ({ const Value t216352 = ({ const Value t216351 = ({ const Value t216350[] = {e_90288}; call(G.night6_3560, undefined, t216350, uint32_t(1)); }); !truthy(t216351) ? t216351 : Value(less(get(e_90288, NM(614), SITE(135948)), Value(80.0), 1)); }); !truthy(t216352) ? t216352 : Value(less(get(e_90288, NM(614), SITE(135949)), Value(170.0), 0)); });
}
// function 114737
Value w14968(const Call& c) { (void)c;     Value e_90315 = c[0]; 
return Value(less(get(get(e_90315, NM(501), SITE(135977)), NM(489), SITE(135978)), Value(0.3), 0));
}
// q 115393
Value w15026(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_90509 = c[0]; Value a2_90510 = c[1]; 
return ({ const Value t216652[] = {(truthy(get(self, NM(126), SITE(136216))) ? listed({Value(((num(element(v_90509, 0.0)) * 0.2) + 7.0)), Value(((num(element(v_90509, 1.0)) * 0.21) + 10.0)), Value(((num(element(v_90509, 2.0)) * 0.25) + 17.0))}) : v_90509), a2_90510}; call(G.css3_3622, undefined, t216652, uint32_t(2)); });
}
// sail 115638
Value w15052(const Call& c) { Globals& G = *now_; (void)c;     Value B14_90646 = c[0]; Value w_90647 = c[1]; Value h4_90648 = c[2]; Value sd_90649 = c[3]; 
double s2_90650 = (truthy(double(i32(num(sd_90649)) & i32(1.0))) ? 1.0 : (-1.0)); Value l_90653 = Value(array()); double n3_90654 = 14.0;
{ double i_90658 = 0.0;
for (; (i_90658 <= n3_90654); (i_90658 = (i_90658 + 1.0))) {
(void)({ const Value t216902 = l_90653; ({ const Value t216903[] = {listed({Value((s2_90650 * f15053((i_90658 / n3_90654), w_90647))), Value(((num(h4_90648) * i_90658) / n3_90654))})}; invoke(t216902, NM(2), SITE(136352), t216903, uint32_t(1)); }); });
} }
{ double i_90659 = n3_90654;
for (; (i_90659 >= 0.0); (i_90659 = (i_90659 - 1.0))) {
(void)({ const Value t216905 = l_90653; ({ const Value t216906[] = {listed({Value((s2_90650 * f15054((i_90659 / n3_90654), w_90647))), Value(((num(h4_90648) * i_90659) / n3_90654))})}; invoke(t216905, NM(2), SITE(136353), t216906, uint32_t(1)); }); });
} }
(void)({ const Value t216907 = B14_90646; ({ const Value t216908[] = {l_90653, listed({Value(86.0), Value(108.0), Value(122.0)})}; invoke(t216907, NM(562), SITE(136354), t216908, uint32_t(2)); }); });
Value c2_90655 = get(B14_90646, NM(186), SITE(136355));
(void)({ const Value t216909 = c2_90655; invoke(t216909, NM(35), SITE(136356), nullptr, uint32_t(0)); });
(void)({ const Value t216910 = B14_90646; ({ const Value t216911[] = {l_90653}; invoke(t216910, NM(314), SITE(136357), t216911, uint32_t(1)); }); });
(void)({ const Value t216912 = c2_90655; invoke(t216912, NM(277), SITE(136358), nullptr, uint32_t(0)); });
(void)({ const Value t216913 = c2_90655; invoke(t216913, NM(121), SITE(136359), nullptr, uint32_t(0)); });
(void)({ const Value t216914 = B14_90646; ({ const Value t216915[] = {Value(((-num(w_90647)) / 2.0)), Value((num(w_90647) / 2.0)), Value(3.0), Value((num(h4_90648) - 3.0)), Value(2.5), Value(3.8), Value(0.86), Value(0.5), sd_90649, Value(0.56), (truthy(Jmod(num(sd_90649), 3.0)) ? G.WARM21_3624 : G.TEAL_3627)}; invoke(t216914, NM(1730), SITE(136360), t216915, uint32_t(11)); }); });
{ double y_90660 = (-num(w_90647));
for (; ({ double t216918 = y_90660; less(Value(t216918), add(h4_90648, w_90647), 0); }); (void)(y_90660 = ({ double t216916 = y_90660; (t216916 + (num(w_90647) * 0.62)); }))) {
{
(void)({ const Value t216919 = B14_90646; ({ const Value t216920[] = {listed({listed({Value(((-num(w_90647)) / 2.0)), Value(y_90660)}), listed({Value((num(w_90647) / 2.0)), Value(({ double t216921 = y_90660; (t216921 + (num(w_90647) * 0.8)); }))})}), element(G.STONE3_3631, 2.0), Value(0.8), Value(0.9)}; invoke(t216919, NM(49), SITE(136361), t216920, uint32_t(4)); }); });
(void)({ const Value t216922 = B14_90646; ({ const Value t216923[] = {listed({listed({Value((num(w_90647) / 2.0)), Value(y_90660)}), listed({Value(((-num(w_90647)) / 2.0)), Value(({ double t216924 = y_90660; (t216924 + (num(w_90647) * 0.8)); }))})}), element(G.STONE3_3631, 2.0), Value(0.8), Value(0.9)}; invoke(t216922, NM(49), SITE(136362), t216923, uint32_t(4)); }); });
}
} }
(void)({ const Value t216925 = c2_90655; invoke(t216925, NM(40), SITE(136363), nullptr, uint32_t(0)); });
(void)({ const Value t216926 = B14_90646; ({ const Value t216927[] = {({ const Value t216928 = l_90653; ({ const Value t216929[] = {Value(0.0), Value((n3_90654 + 1.0))}; invoke(t216928, NM(74), SITE(136364), t216929, uint32_t(2)); }); }), element(G.STONE3_3631, 2.0), Value(1.1)}; invoke(t216926, NM(49), SITE(136365), t216927, uint32_t(3)); }); });
(void)({ const Value t216930 = B14_90646; ({ const Value t216931[] = {({ const Value t216932 = l_90653; ({ const Value t216933[] = {Value((n3_90654 + 1.0))}; invoke(t216932, NM(74), SITE(136366), t216933, uint32_t(1)); }); }), element(G.STONE3_3631, 2.0), Value(1.1)}; invoke(t216930, NM(49), SITE(136367), t216931, uint32_t(3)); }); });
return undefined;
}
// may 116735
Value w15194(const Call& c) { (void)c;   const Value d_91294 = c.fn->held_()[0];  Value X_91300 = c[0]; Value z_91301 = c[1]; 
return Value(({ double t218343 = (num(get(d_91294, NM(227), SITE(137106))) * 0.8); (t218343 * std::sqrt(Jmax(0.0, (1.0 - ({ double t218342 = ({ double t218341 = Jpow((num(X_91300) - num(get(d_91294, NM(331), SITE(137107)))), 2.0); (t218341 + Jpow((num(z_91301) - num(get(d_91294, NM(1745), SITE(137108)))), 2.0)); }); (t218342 / Jpow(num(get(d_91294, NM(329), SITE(137109))), 2.0)); }))))); }));
}
// bigdig 120986
Value w15402(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92261 = c[0]; Value i_92262 = c[1]; Value T6_92263 = c[2]; 
Value P15_92264 = ({ const Value t220894[] = {K2_92261, i_92262, T6_92263}; call(G.begin2_3838, undefined, t220894, uint32_t(3)); }); Value mat5_92265 = ({ const Value t220895[] = {K2_92261, T6_92263}; call(G.matOf_3855, undefined, t220895, uint32_t(2)); }); const Value t220896 = K2_92261; needObject(t220896); Value c2_92266 = get(t220896, NM(186), SITE(138611)); Value time_92267 = get(t220896, NM(502), SITE(138612)); Value body3_92268 = ({ const Value t220897[] = {listed({Value(206.0), Value(160.0), Value(62.0)})}; call(mat5_92265, undefined, t220897, uint32_t(1)); });
(void)({ const Value t220898 = P15_92264; ({ const Value t220899[] = {listed({listed({Value((-70.0)), Value(0.0)}), listed({Value((-46.0)), Value(22.0), Value((-30.0)), Value(0.0)})}), ({ const Value t220900[] = {listed({Value(150.0), Value(148.0), Value(143.0)})}; call(mat5_92265, undefined, t220900, uint32_t(1)); })}; invoke(t220898, NM(747), SITE(138613), t220899, uint32_t(2)); }); });
(void)({ const Value t220901 = P15_92264; ({ const Value t220902[] = {listed({listed({listed({Value((-46.0)), Value(13.0)}), listed({Value(8.0), Value(18.0)})}), listed({listed({Value((-45.0)), Value(11.6)}), listed({Value(8.0), Value(16.4)})})}), null, Value(1.2)}; invoke(t220901, NM(210), SITE(138614), t220902, uint32_t(3)); }); });
(void)({ const Value t220903 = P15_92264; ({ const Value t220904[] = {listed({listed({listed({Value(8.0), Value(18.0)}), listed({Value(16.0), Value(34.0)}), listed({Value(44.0), Value(16.0)})}), listed({listed({Value(16.0), Value(34.0)}), listed({Value((-14.0)), Value(22.0)})}), listed({listed({Value(16.0), Value(34.0)}), listed({Value(16.0), Value(12.0)})})}), null, Value(1.0)}; invoke(t220903, NM(210), SITE(138615), t220904, uint32_t(3)); }); });
(void)({ const Value t220905 = P15_92264; ({ const Value t220906[] = {listed({listed({Value(4.0), Value(6.0)}), listed({Value(2.0), Value(18.0)}), listed({Value(24.0), Value(18.0)}), listed({Value(26.0), Value(6.0)})}), body3_92268}; invoke(t220905, NM(562), SITE(138616), t220906, uint32_t(2)); }); });
(void)({ const Value t220907 = P15_92264; ({ const Value t220908[] = {Value(8.0), Value(12.0), Value(5.0), Value(3.6), ({ const Value t220909[] = {K2_92261, Value(0.4)}; call(G.pane7_3173, undefined, t220909, uint32_t(2)); })}; invoke(t220907, NM(476), SITE(138617), t220908, uint32_t(5)); }); });
(void)({ const Value t220910 = P15_92264; ({ const Value t220911[] = {Value((-2.0)), Value(0.0), Value(32.0), Value(5.0), ({ const Value t220912[] = {listed({Value(92.0), Value(94.0), Value(98.0)})}; call(mat5_92265, undefined, t220912, uint32_t(1)); })}; invoke(t220910, NM(476), SITE(138618), t220911, uint32_t(5)); }); });
{ double e_92273 = 0.0;
for (; (e_92273 < 6.0); (e_92273 = (e_92273 + 1.0))) {
(void)({ const Value t220914 = P15_92264; ({ const Value t220915[] = {Value((1.0 + (e_92273 * 5.2))), Value(2.4), Value(1.8), ({ const Value t220916[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; call(mat5_92265, undefined, t220916, uint32_t(1)); }), Value(true)}; invoke(t220914, NM(349), SITE(138619), t220915, uint32_t(5)); }); });
} }
(void)({ const Value t220917 = P15_92264; ({ const Value t220918[] = {listed({listed({Value(24.0), Value(14.0)}), listed({Value(44.0), Value(14.6)}), listed({Value(44.0), Value(17.0)}), listed({Value(24.0), Value(18.0)})}), body3_92268}; invoke(t220917, NM(562), SITE(138620), t220918, uint32_t(2)); }); });
double cx_92269 = 48.0; double cy_92270 = 14.0; double R6_92271 = 10.0;
(void)({ const Value t220919 = P15_92264; ({ const Value t220920[] = {Value(cx_92269), Value(cy_92270), Value(R6_92271), null, Value(true)}; invoke(t220919, NM(349), SITE(138621), t220920, uint32_t(5)); }); });
(void)({ const Value t220921 = P15_92264; ({ const Value t220922[] = {Value(cx_92269), Value(cy_92270), Value((R6_92271 * 0.72)), null, Value(true)}; invoke(t220921, NM(349), SITE(138622), t220922, uint32_t(5)); }); });
double a0_92272 = (num(time_92267) * 0.22);
(void)({ const Value t220923 = P15_92264; ({ const Value t220924[] = {({ const Value t220925 = global(NM(122), SITE(138623)); ({ const Value t220926[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w15403, "", 2, {Value(a0_92272), Value(cx_92269), Value(cy_92270), Value(R6_92271)}, 2))}; invoke(t220925, NM(123), SITE(138624), t220926, uint32_t(2)); }); }), null, Value(1.0)}; invoke(t220923, NM(210), SITE(138625), t220924, uint32_t(3)); }); });
(void)({ const Value t220927 = body3_92268; set(c2_92266, NM(27), t220927, SITE(138626)); t220927; });
{ double e_92277 = 0.0;
for (; (e_92277 < 12.0); (e_92277 = (e_92277 + 1.0))) {
{
double a2_92278 = (a0_92272 + (({ double t220929 = e_92277; (t220929 * G.TAU53_3826); }) / 12.0)); Value x_92279 = ({ const Value t220930 = P15_92264; ({ const Value t220931[] = {Value((cx_92269 + ((std::cos(a2_92278) * R6_92271) * 1.06)))}; invoke(t220930, NM(477), SITE(138627), t220931, uint32_t(1)); }); }); Value y_92280 = ({ const Value t220932 = P15_92264; ({ const Value t220933[] = {Value((cy_92270 + ((std::sin(a2_92278) * R6_92271) * 1.06)))}; invoke(t220932, NM(560), SITE(138628), t220933, uint32_t(1)); }); });
(void)({ const Value t220934 = c2_92266; ({ const Value t220935[] = {Value((num(x_92279) - (1.1 * num(get(P15_92264, NM(302), SITE(138629)))))), Value((num(y_92280) - (1.1 * num(get(P15_92264, NM(302), SITE(138630)))))), Value((2.2 * num(get(P15_92264, NM(302), SITE(138631))))), Value((2.2 * num(get(P15_92264, NM(302), SITE(138632)))))}; invoke(t220934, NM(46), SITE(138633), t220935, uint32_t(4)); }); });
}
} }
(void)({ const Value t220936[] = {K2_92261, P15_92264, Value(16.0), Value(35.0)}; call(G.blinker_3856, undefined, t220936, uint32_t(4)); });
(void)({ const Value t220937 = P15_92264; ({ const Value t220938[] = {listed({listed({Value(52.0), Value(0.0)}), listed({Value(60.0), Value(6.0), Value(78.0), Value(0.0)})}), ({ const Value t220939[] = {listed({Value(128.0), Value(126.0), Value(122.0)})}; call(mat5_92265, undefined, t220939, uint32_t(1)); })}; invoke(t220937, NM(747), SITE(138634), t220938, uint32_t(2)); }); });
return undefined;
}
// function 121194
Value w15423(const Call& c) { (void)c;   const Value q2_92423 = c.fn->held_()[0]; const Value K2_92422 = c.fn->held_()[1];  Value X_92424 = c[0]; 
return (less(get(q2_92423, NM(493), SITE(138835)), Value(52.0), 0) ? ({ const Value t221268 = get(K2_92422, NM(500), SITE(138830)); ({ const Value t221269[] = {X_92424}; invoke(t221268, NM(42), SITE(138831), t221269, uint32_t(1)); }); }) : ({ const Value t221270 = get(K2_92422, NM(104), SITE(138832)); ({ const Value t221271[] = {X_92424, get(q2_92423, NM(493), SITE(138833))}; invoke(t221270, NM(81), SITE(138834), t221271, uint32_t(2)); }); }));
}
// halo4 121822
Value w15491(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92675 = c[0]; Value P15_92676 = c[1]; Value a2_92677 = c[2]; Value b_92678 = c[3]; Value w_92679 = c[4]; Value h4_92680 = c[5]; Value q2_92681 = c[6]; Value al_92682 = c[7]; 
double n3_92683 = (num(({ const Value t221775[] = {K2_92675}; call(G.eve3_3904, undefined, t221775, uint32_t(1)); })) * num(al_92682));
if ((n3_92683 < 0.03)) {
return undefined;
}
const Value t221776 = K2_92675; needObject(t221776); Value c2_92684 = get(t221776, NM(186), SITE(139126)); double r4_92685 = (Jmax(num(w_92679), num(h4_92680)) * num(get(P15_92676, NM(302), SITE(139127))));
if ((r4_92685 < 7.0)) {
return undefined;
}
(void)({ const Value t221777 = c2_92684; invoke(t221777, NM(35), SITE(139128), nullptr, uint32_t(0)); });
(void)({ const Value t221778 = c2_92684; ({ const Value t221779[] = {({ const Value t221780 = P15_92676; ({ const Value t221781[] = {add(a2_92677, Value((num(w_92679) / 2.0)))}; invoke(t221780, NM(477), SITE(139129), t221781, uint32_t(1)); }); }), ({ const Value t221782 = P15_92676; ({ const Value t221783[] = {add(b_92678, Value((num(h4_92680) / 2.0)))}; invoke(t221782, NM(560), SITE(139130), t221783, uint32_t(1)); }); })}; invoke(t221778, NM(187), SITE(139131), t221779, uint32_t(2)); }); });
(void)({ const Value t221784 = c2_92684; ({ const Value t221785[] = {Value((less(w_92679, h4_92680, 3) ? 1.0 : Jmax(0.35, ((num(w_92679) / num(h4_92680)) * 1.6)))), Value((less(w_92679, h4_92680, 3) ? Jmax(0.35, ((num(h4_92680) / num(w_92679)) * 1.6)) : 1.0))}; invoke(t221784, NM(188), SITE(139132), t221785, uint32_t(2)); }); });
(void)({ const Value t221786[] = {K2_92675, Value((r4_92685 * 0.85)), q2_92681, Value(n3_92683)}; call(G.soft6_3908, undefined, t221786, uint32_t(4)); });
(void)({ const Value t221787 = c2_92684; invoke(t221787, NM(40), SITE(139133), nullptr, uint32_t(0)); });
return undefined;
}
// curtain 121949
Value w15509(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92827 = c[0]; Value P15_92828 = c[1]; Value a2_92829 = c[2]; Value y_92830 = c[3]; Value w_92831 = c[4]; Value h4_92832 = c[5]; Value q2_92833 = c[6]; Value t_92834 = c[7]; 
Value f3_92835 = ({ const Value t222050[] = {K2_92827}; call(G.near6_3171, undefined, t222050, uint32_t(1)); }); double n3_92836 = Jmax(2.0, Jround((num(w_92831) / 0.5)));
(void)({ const Value t222051 = P15_92828; ({ const Value t222052[] = {listed({listed({listed({Value((num(a2_92829) - 0.1)), y_92830}), listed({add(add(a2_92829, w_92831), Value(0.1)), y_92830})})}), ({ const Value t222053[] = {listed({Value(112.0), Value(88.0), Value(66.0)})}; call(f3_92835, undefined, t222053, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(get(P15_92828, NM(302), SITE(139263))))))}; invoke(t222051, NM(210), SITE(139264), t222052, uint32_t(3)); }); });
{ double i_92839 = 0.0;
for (; (i_92839 < n3_92836); (i_92839 = (i_92839 + 1.0))) {
(void)({ const Value t222055 = P15_92828; ({ const Value t222056[] = {listed({listed({add(add(a2_92829, Value(((num(w_92831) * i_92839) / n3_92836))), Value(0.02)), y_92830}), listed({Value((num(add(a2_92829, Value(((num(w_92831) * (i_92839 + 1.0)) / n3_92836)))) - 0.02)), y_92830}), listed({Value(({ double t222057 = (num(add(a2_92829, Value(((num(w_92831) * (i_92839 + 1.0)) / n3_92836)))) - 0.03); (t222057 + f15510(i_92839, K2_92827, a2_92829)); })), Value((num(y_92830) - num(h4_92832)))}), listed({({ Value t222058 = add(add(a2_92829, Value(((num(w_92831) * i_92839) / n3_92836))), Value(0.03)); add(t222058, Value(f15510(i_92839, K2_92827, a2_92829))); }), Value((num(y_92830) - num(h4_92832)))})}), ({ const Value t222059[] = {q2_92833}; call(f3_92835, undefined, t222059, uint32_t(1)); }), Value(false)}; invoke(t222055, NM(562), SITE(139265), t222056, uint32_t(3)); }); });
} }
if (truthy(({ const Value t222060 = t_92834; !truthy(t222060) ? t222060 : Value(((num(h4_92832) * num(get(P15_92828, NM(302), SITE(139266)))) > 5.0)); }))) {
(void)({ const Value t222061 = P15_92828; ({ const Value t222062[] = {t_92834, add(a2_92829, Value((num(w_92831) / 2.0))), Value((num(y_92830) - (num(h4_92832) * 0.82))), Value(({ double t222065 = (num(h4_92832) * 0.72); Jmin(t222065, ({ double t222064 = (num(w_92831) * 0.9); (t222064 / num(lengthOf(({ Arr* t222063 = array(1); spread(t222063, t_92834); Value{t222063}; }), SITE(139267)))); })); })), ({ const Value t222066 = K2_92827; ({ const Value t222067[] = {({ const Value t222068 = get(K2_92827, NM(207), SITE(139268)); ({ const Value t222069[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; invoke(t222068, NM(193), SITE(139269), t222069, uint32_t(1)); }); })}; invoke(t222066, NM(555), SITE(139270), t222067, uint32_t(1)); }); })}; invoke(t222061, NM(39), SITE(139271), t222062, uint32_t(5)); }); });
}
return undefined;
}
// function 122093
Value w15530(const Call& c) { (void)c;     const Value t222232 = listOf(c[0]); Value k_92963 = element(t222232, 0.0); const Value t222233 = listOf(element(t222232, 1.0)); Value a2_92964 = element(t222233, 0.0); Value b_92965 = element(t222233, 1.0); 
return listed({k_92963, Value(function(w15531, "", 3, {a2_92964, b_92965, k_92963}, 2))});
}
// sawmill 125145
Value w15660(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93712 = c[0]; Value i_93713 = c[1]; Value T6_93714 = c[2]; 
Value P15_93715 = ({ const Value t223782[] = {K2_93712, T6_93714}; call(G.at10_4012, undefined, t223782, uint32_t(2)); }); Value f3_93716 = ({ const Value t223783[] = {K2_93712}; call(G.near6_3171, undefined, t223783, uint32_t(1)); }); Value s2_93717 = get(i_93713, NM(492), SITE(140090));
(void)({ const Value t223784 = P15_93715; ({ const Value t223785[] = {Value((-10.0)), Value(0.0), Value(22.0), Value(5.0), ({ const Value t223786[] = {listed({Value(140.0), Value(122.0), Value(100.0)})}; call(f3_93716, undefined, t223786, uint32_t(1)); })}; invoke(t223784, NM(476), SITE(140091), t223785, uint32_t(5)); }); });
(void)({ const Value t223787 = P15_93715; ({ const Value t223788[] = {Value((-9.0)), Value(0.0), Value(20.0), Value(3.8), ({ const Value t223789[] = {listed({Value(60.0), Value(56.0), Value(52.0)})}; call(f3_93716, undefined, t223789, uint32_t(1)); })}; invoke(t223787, NM(476), SITE(140092), t223788, uint32_t(5)); }); });
(void)({ const Value t223790 = P15_93715; ({ const Value t223791[] = {listed({listed({Value((-11.0)), Value(4.8)}), listed({Value((-10.0)), Value(7.4)}), listed({Value(12.0), Value(7.4)}), listed({Value(13.0), Value(4.8)})}), ({ const Value t223792[] = {listed({Value(110.0), Value(126.0), Value(130.0)})}; call(f3_93716, undefined, t223792, uint32_t(1)); })}; invoke(t223790, NM(562), SITE(140093), t223791, uint32_t(2)); }); });
{ double j_93718 = 0.0;
for (; (j_93718 < 3.0); (j_93718 = (j_93718 + 1.0))) {
{
double a2_93719 = ((-26.0) + (j_93718 * 5.2));
{ double y_93720 = 0.0;
for (; (y_93720 < 4.0); (y_93720 = (y_93720 + 1.0))) {
{ double e_93721 = 0.0;
for (; ({ double t223796 = e_93721; (t223796 < (5.0 - y_93720)); }); (e_93721 = (e_93721 + 1.0))) {
(void)({ const Value t223797 = P15_93715; ({ const Value t223798[] = {Value(({ double t223799 = (a2_93719 + (e_93721 * 0.92)); (t223799 + (y_93720 * 0.46)); })), Value((0.46 + (y_93720 * 0.8))), Value(0.45), ({ const Value t223800[] = {({ const Value t223801 = K2_93712; ({ const Value t223802[] = {listed({Value(196.0), Value(154.0), Value(106.0)}), listed({Value(170.0), Value(126.0), Value(84.0)}), ({ const Value t223803[] = {s2_93717, Value(j_93718), Value(({ double t223804 = (y_93720 * 5.0); (t223804 + e_93721); }))}; call(G.hash_268, undefined, t223803, uint32_t(3)); })}; invoke(t223801, NM(556), SITE(140094), t223802, uint32_t(3)); }); })}; call(f3_93716, undefined, t223800, uint32_t(1)); })}; invoke(t223797, NM(349), SITE(140095), t223798, uint32_t(4)); }); });
} }
} }
}
} }
{ double e_93722 = 0.0;
for (; (e_93722 < 4.0); (e_93722 = (e_93722 + 1.0))) {
{
double a2_93723 = (14.5 + (e_93722 * 3.4));
(void)({ const Value t223806 = P15_93715; ({ const Value t223807[] = {Value(a2_93723), Value(0.0), Value(2.8), add(Value(2.0), ({ const Value t223808 = T6_93714; ({ const Value t223809[] = {Value(e_93722)}; invoke(t223808, NM(61), SITE(140096), t223809, uint32_t(1)); }); })), ({ const Value t223810[] = {listed({Value(214.0), Value(178.0), Value(126.0)})}; call(f3_93716, undefined, t223810, uint32_t(1)); })}; invoke(t223806, NM(476), SITE(140097), t223807, uint32_t(5)); }); });
(void)({ const Value t223811 = P15_93715; ({ const Value t223812[] = {({ const Value t223813 = global(NM(122), SITE(140098)); ({ const Value t223814[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w15661, "", 2, {Value(a2_93723)}, 2))}; invoke(t223813, NM(123), SITE(140099), t223814, uint32_t(2)); }); }), ({ const Value t223815[] = {listed({Value(166.0), Value(128.0), Value(86.0)})}; call(f3_93716, undefined, t223815, uint32_t(1)); }), Value(0.8)}; invoke(t223811, NM(210), SITE(140100), t223812, uint32_t(3)); }); });
}
} }
(void)({ const Value t223816[] = {K2_93712, add(get(i_93713, NM(103), SITE(140101)), Value(4.0)), Value((num(get(i_93713, NM(493), SITE(140102))) - 3.0)), TX(2528), Value(1.0), s2_93717}; call(G.park3_4015, undefined, t223816, uint32_t(6)); });
(void)({ const Value t223817[] = {K2_93712, P15_93715, Value(9.0), Value(7.4), Value(0.8), Value(6.0), Value(0.3), s2_93717}; call(G.steam_3953, undefined, t223817, uint32_t(8)); });
return undefined;
}
// snowpoles 127002
Value w15845(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94973 = c[0]; Value q2_94974 = c[1]; Value T6_94975 = c[2]; 
Value P15_94976 = ({ const Value t227455[] = {K2_94973, T6_94975}; call(G.at11_4051, undefined, t227455, uint32_t(2)); }); Value f3_94977 = ({ const Value t227456[] = {K2_94973}; call(G.near6_3171, undefined, t227456, uint32_t(1)); });
for (Walk t227457(listed({Value((-9.0)), Value(0.0), Value(9.0)})); t227457.next();) { Value a2_94978 = t227457.now();
{
(void)({ const Value t227458 = P15_94976; ({ const Value t227459[] = {listed({listed({listed({a2_94978, Value(0.0)}), listed({a2_94978, Value(4.6)})}), listed({listed({a2_94978, Value(4.5)}), listed({add(a2_94978, Value(0.7)), Value(4.5)})})}), ({ const Value t227460[] = {listed({Value(226.0), Value(90.0), Value(44.0)})}; call(f3_94977, undefined, t227460, uint32_t(1)); }), Value(Jmax(1.3, (0.09 * num(get(P15_94976, NM(302), SITE(142094))))))}; invoke(t227458, NM(210), SITE(142095), t227459, uint32_t(3)); }); });
for (Walk t227461(listed({Value(0.8), Value(2.0), Value(3.2)})); t227461.next();) { Value y_94979 = t227461.now();
(void)({ const Value t227462 = P15_94976; ({ const Value t227463[] = {Value((num(a2_94978) - 0.06)), y_94979, Value(0.12), Value(0.6), ({ const Value t227464[] = {listed({Value(244.0), Value(244.0), Value(240.0)})}; call(f3_94977, undefined, t227464, uint32_t(1)); }), Value(false)}; invoke(t227462, NM(476), SITE(142096), t227463, uint32_t(6)); }); });
}
(void)({ const Value t227465 = P15_94976; ({ const Value t227466[] = {listed({listed({add(a2_94978, Value(0.42)), Value(4.5)}), listed({add(a2_94978, Value(1.0)), Value(4.5)}), listed({add(a2_94978, Value(0.71)), Value(3.9)})}), ({ const Value t227467[] = {listed({Value(226.0), Value(60.0), Value(44.0)})}; call(f3_94977, undefined, t227467, uint32_t(1)); })}; invoke(t227465, NM(562), SITE(142097), t227466, uint32_t(2)); }); });
}
}
return undefined;
}
// function 127270
Value w15870(const Call& c) { (void)c;   const Value P15_95106 = c.fn->held_()[0]; const Value K2_95101 = c.fn->held_()[1]; const Value T6_95104 = c.fn->held_()[2];  const Value t227840 = listOf(c[0]); Value t_95112 = element(t227840, 0.0); Value p_95113 = element(t227840, 1.0); Value q2_95114 = element(t227840, 2.0); Value lit8_95115 = element(t227840, 3.0); Value e_95116 = c[1]; 
double y_95117 = (4.9 - (num(e_95116) * 1.14));
(void)({ const Value t227841 = P15_95106; ({ const Value t227842[] = {Value((-1.7)), Value(y_95117), Value(3.4), Value(1.06), f15868(listed({Value(24.0), Value(26.0), Value(30.0)}), K2_95101, T6_95104)}; invoke(t227841, NM(476), SITE(142306), t227842, uint32_t(5)); }); });
(void)({ const Value t227843 = P15_95106; ({ const Value t227844[] = {t_95112, Value((-1.55)), Value((y_95117 + 0.34)), Value(0.32), ({ const Value t227845 = K2_95101; ({ const Value t227846[] = {q2_95114, Value(1.0)}; invoke(t227845, NM(555), SITE(142307), t227846, uint32_t(2)); }); }), TX(13)}; invoke(t227843, NM(39), SITE(142308), t227844, uint32_t(6)); }); });
(void)({ const Value t227847 = P15_95106; ({ const Value t227848[] = {f15869(p_95113), Value(1.55), Value((y_95117 + 0.18)), Value(0.78), ({ const Value t227849 = K2_95101; ({ const Value t227850[] = {lit8_95115, Value(0.98)}; invoke(t227849, NM(555), SITE(142309), t227850, uint32_t(2)); }); }), TX(9)}; invoke(t227847, NM(39), SITE(142310), t227848, uint32_t(6)); }); });
return undefined;
}
// steer2 128241
Value w15932(const Call& c) { Globals& G = *now_; (void)c;     Value a0_95298 = c[0]; Value want_95299 = c[1]; Value was_95300 = c[2]; 
return ({ const Value t228012[] = {({ double t228015 = ({ double t228013 = (num(want_95299) - num(was_95300)); (t228013 / G.STEP9_4130); }); add(Value(t228015), ({ const Value t228014[] = {Value(((num(was_95300) - num(a0_95298)) * 0.004)), Value((-0.002)), Value(0.002)}; call(G.clamp4_264, undefined, t228014, uint32_t(3)); })); }), Value((-G.SHARP3_4137)), Value(G.SHARP3_4137)}; call(G.clamp4_264, undefined, t228012, uint32_t(3)); });
}
// room 128352
Value w15940(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value before2_95349 = c[0]; Value after_95350 = c[1]; 
for (Walk t228244((truthy(get(self, NM(1746), SITE(142495))) ? listed({TX(11907), TX(4006), TX(11858), TX(13819), TX(304), TX(393), TX(13818), TX(1826)}) : listed({TX(11907), TX(4006), TX(11858), TX(13819)}))); t228244.next();) { Value k_95351 = t228244.now();
{
Value b_95352 = ({ const Value t228245[] = {add(add(lengthOf(element(self, k_95351), SITE(142496)), before2_95349), after_95350)}; construct(global(NM(213), SITE(142497)), t228245, uint32_t(1)); });
(void)({ const Value t228246 = b_95352; ({ const Value t228247[] = {element(self, k_95351), before2_95349}; invoke(t228246, NM(76), SITE(142498), t228247, uint32_t(2)); }); });
(void)({ const Value t228248 = b_95352; put(self, k_95351, t228248); t228248; });
}
}
(void)({ const Value t228249 = self; const Value t228251 = get(t228249, NM(171), SITE(142499)); const Value t228252 = add(t228251, before2_95349); set(t228249, NM(171), t228252, SITE(142500)); t228252; });
return undefined;
}
// beside 128469
Value w15953(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_95415 = c[0]; Value z_95416 = c[1]; Value s2_95417 = c[2]; 
if (truthy(get(self, NM(1746), SITE(142620)))) {
return ({ const Value t228408 = self; ({ const Value t228409[] = {x_95415, z_95416, s2_95417}; invoke(t228408, NM(3376), SITE(142621), t228409, uint32_t(3)); }); });
}
double l_95418 = 0.0;
{ double e_95419 = 0.0;
for (; (e_95419 < 7.0); (e_95419 = (e_95419 + 1.0))) {
{
Value p_95420 = ({ const Value t228411 = self; ({ const Value t228412[] = {s2_95417, G.P11_4144}; invoke(t228411, NM(81), SITE(142622), t228412, uint32_t(2)); }); }); double c2_95421 = std::cos(num(get(p_95420, NM(60), SITE(142623)))); double n3_95422 = std::sin(num(get(p_95420, NM(60), SITE(142624)))); double dx_95423 = (num(x_95415) - num(get(p_95420, NM(7), SITE(142625)))); double dz_95424 = (num(z_95416) - num(get(p_95420, NM(493), SITE(142626)))); double d_95425 = ((dx_95423 * n3_95422) - (dz_95424 * c2_95421));
(void)(l_95418 = ((dx_95423 * c2_95421) + (dz_95424 * n3_95422)));
if ((std::fabs(d_95425) < 0.01)) {
break;
}
(void)(s2_95417 = ({ Value t228415 = s2_95417; add(t228415, ({ const Value t228413[] = {Value((d_95425 / Jmax(0.12, (1.0 - ({ Value t228414 = get(p_95420, NM(152), SITE(142627)); (num(t228414) * l_95418); }))))), Value((-60.0)), Value(60.0)}; call(G.clamp4_264, undefined, t228413, uint32_t(3)); })); }));
}
} }
return listed({s2_95417, Value(l_95418)});
}
// with 128594
Value w15970(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_95501 = c[0]; Value w_95502 = c[1]; Value h4_95503 = c[2]; Value st6_95504 = c[3]; Value f3_95505 = c[4]; 
return ({ Value t228522 = made(SHAPE(2233), {Value(0.0), Value(0.0), w_95502, h4_95503}); Value t228523 = get(self, NM(4), SITE(142707)); f2261(c2_95501, t228522, t228523, ({ Obj* t228520 = object(9); t228520->put(NM(81), Value(0.5)); t228520->put(NM(296), Value(0.0)); t228520->put(NM(827), Value(0.0)); t228520->put(NM(98), Value(0.0)); t228520->put(NM(502), get(self, NM(502), SITE(142708))); t228520->put(NM(174), ({ const Value t228521 = get(self, NM(488), SITE(142709)); !t228521.none() ? t228521 : Value(13.0); })); t228520->put(NM(433), Value(0.8)); copyInto(t228520, st6_95504); t228520->put(NM(1455), f3_95505); Value{t228520}; })); });
}
// function 128876
Value w16013(const Call& c) { (void)c;   const Value S44_95689 = c.fn->held_()[0]; const Value W9_95690 = c.fn->held_()[1];  Value o_95700 = c[0]; 
return f16009(({ const Value t228867[] = {o_95700}; call(S44_95689, undefined, t228867, uint32_t(1)); }), W9_95690);
}
// function 128989
Value w16017(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value Z7_95712 = c.fn->held_()[0];  Value K2_95714 = c[0]; 
(void)({ const Value t228876 = get(K2_95714, NM(104), SITE(143032)); set(self, NM(104), t228876, SITE(143033)); t228876; });
{ double i_95715 = 6.0;
for (; (i_95715 < 12.0); (i_95715 = (i_95715 + 1.0))) {
(void)({ Value t228881 = get(self, NM(3387), SITE(143035)); double t228882 = i_95715; ({ const Value t228880 = ({ const Value t228878 = K2_95714; ({ const Value t228879[] = {Value(i_95715), element(Z7_95712, i_95715)}; invoke(t228878, NM(552), SITE(143034), t228879, uint32_t(2)); }); }); put(t228881, Value(t228882), t228880); t228880; }); });
} }
return Value(1.0);
}
// steps 133304
Value w16290(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97335 = c[0]; Value w_97336 = c[1]; Value d_97337 = c[2]; Value rows6_97338 = c[3]; Value t231384 = c[4]; if (t231384.undef()) t231384 = listed({Value(112.0), Value(116.0), Value(118.0)}); Value c2_97339 = t231384; 
(void)({ const Value t231385 = self; ({ const Value t231386[] = {add(X_97335, Value((num(w_97336) / 2.0))), d_97337}; invoke(t231385, NM(81), SITE(144411), t231386, uint32_t(2)); }); });
{ double r4_97342 = 0.0;
for (; less(Value(r4_97342), rows6_97338, 0); (r4_97342 = (r4_97342 + 1.0))) {
{
double y2_97343 = (0.55 + (r4_97342 * 0.42)); Value e2_97344 = add(d_97337, Value((r4_97342 * 0.8)));
(void)({ const Value t231388 = self; ({ const Value t231389[] = {X_97335, add(X_97335, w_97336), Value((y2_97343 - 0.09)), Value(y2_97343), e2_97344, c2_97339}; invoke(t231388, NM(621), SITE(144412), t231389, uint32_t(6)); }); });
(void)({ const Value t231390 = self; ({ const Value t231391[] = {X_97335, add(X_97335, w_97336), e2_97344, add(e2_97344, Value(0.34)), Value(y2_97343), Value(y2_97343), ({ const Value t231392[] = {c2_97339, Value(1.08)}; call(G.dim10_4378, undefined, t231392, uint32_t(2)); })}; invoke(t231390, NM(700), SITE(144413), t231391, uint32_t(7)); }); });
(void)({ const Value t231393 = self; ({ const Value t231394[] = {X_97335, add(X_97335, w_97336), Value((y2_97343 - 0.42)), Value((y2_97343 - 0.09)), add(e2_97344, Value(0.3)), ({ const Value t231395[] = {get(G.C2_4379, NM(65), SITE(144414)), Value(1.15)}; call(G.dim10_4378, undefined, t231395, uint32_t(2)); })}; invoke(t231393, NM(621), SITE(144415), t231394, uint32_t(6)); }); });
(void)({ const Value t231396 = self; ({ const Value t231397[] = {add(X_97335, Value(0.2)), Value((num(add(X_97335, w_97336)) - 0.2)), add(e2_97344, Value(0.16)), Value(y2_97343)}; invoke(t231396, NM(3395), SITE(144416), t231397, uint32_t(4)); }); });
}
} }
double y_97340 = (0.55 + ((num(rows6_97338) - 1.0) * 0.42)); Value e_97341 = add(d_97337, Value((num(rows6_97338) * 0.8)));
{ double i_97345 = 0.0;
for (; (i_97345 <= 3.0); (i_97345 = (i_97345 + 1.0))) {
{
Value q2_97346 = add(X_97335, Value(((num(w_97336) * i_97345) / 3.0)));
(void)({ const Value t231399 = self; ({ const Value t231400[] = {Value((num(q2_97346) - 0.03)), Value(0.0), d_97337, add(q2_97346, Value(0.03)), Value(y_97340), e_97341, Value(0.05), get(G.C2_4379, NM(1847), SITE(144417))}; invoke(t231399, NM(146), SITE(144418), t231400, uint32_t(8)); }); });
(void)({ const Value t231401 = self; ({ const Value t231402[] = {q2_97346, e_97341, Value(0.0), Value((y_97340 + 1.0)), Value(0.06), get(G.C2_4379, NM(1847), SITE(144419))}; invoke(t231401, NM(725), SITE(144420), t231402, uint32_t(6)); }); });
}
} }
(void)({ const Value t231403 = self; ({ const Value t231404[] = {X_97335, add(X_97335, w_97336), Value((y_97340 + 0.95)), Value((y_97340 + 1.0)), e_97341, get(G.C2_4379, NM(1847), SITE(144421))}; invoke(t231403, NM(621), SITE(144422), t231404, uint32_t(6)); }); });
(void)({ const Value t231405 = self; ({ const Value t231406[] = {X_97335, add(X_97335, w_97336), Value((y_97340 + 0.5)), Value((y_97340 + 0.54)), e_97341, get(G.C2_4379, NM(1847), SITE(144423))}; invoke(t231405, NM(621), SITE(144424), t231406, uint32_t(6)); }); });
return undefined;
}
// zone 134227
Value f16371(Value q2_97800, Value ZONES_97796) { 
return element(ZONES_97796, std::floor(Jmod((Jmod((num(q2_97800) / 64.0), 4.0) + 4.0), 4.0)));
}
// zed 135923
Value w16477(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side8_98275 = c[0]; Value f3_98276 = c[1]; Value lat2_98277 = c[2]; 
return Value((less(side8_98275, Value(0.0), 0) ? (30.0 - num(lat2_98277)) : ((num(lat2_98277) - num(get(f3_98276, NM(1788), SITE(145814)))) + 35.6)));
}
// function 136067
Value w16509(const Call& c) { (void)c;   const Value fine2_98421 = c.fn->held_()[0];  Value f3_98451 = c[0]; 
return f16506(f3_98451, listed({Value(66.0), Value(66.0), Value(66.0)}), fine2_98421);
}
// function 136517
Value w16630(const Call& c) { (void)c;   const Value o_99086 = c.fn->held_()[0];  Value f3_99093 = c[0]; 
return Value((num(({ const Value t234983[] = {f3_99093}; call(o_99086, undefined, t234983, uint32_t(1)); })) - 0.7));
}
// function 136525
Value w16636(const Call& c) { (void)c;   const Value h4_99104 = c.fn->held_()[0];  Value s2_99114 = c[0]; 
return Value((less(s2_99114, add(get(h4_99104, NM(60), SITE(146472)), Value(12.0)), 1) && less(s2_99114, Value((num(get(h4_99104, NM(129), SITE(146473))) - 12.0)), 0)));
}
// function 136558
Value w16653(const Call& c) { (void)c;   const Value o_99162 = c.fn->held_()[0];  Value f3_99165 = c[0]; 
return add(({ const Value t235047[] = {f3_99165}; call(o_99162, undefined, t235047, uint32_t(1)); }), Value(0.8));
}
// helper 138476
Value w16797(const Call& c) { Globals& G = *now_; (void)c;      
return G.helper_8111;
}
// function 138642
Value w16815(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_99811 = c.fn->held_()[0]; const Value Q6_99810 = c.fn->held_()[1]; const Value dt_99805 = c.fn->held_()[2];  Value i_99818 = c[0]; 
return ({ const Value t236059[] = {element(get(P15_99811, NM(549), SITE(147408)), i_99818), element(get(Q6_99810, NM(549), SITE(147409)), i_99818), Value(f16814(11.0, dt_99805))}; call(G.mix9_4541, undefined, t236059, uint32_t(3)); });
}
// levelAt 140709
Value w16883(const Call& c) { Globals& G = *now_; (void)c;     Value d_100075 = c[0]; 
return Value((less(d_100075, element(element(G.LEVELS2_4691, 1.0), 0.0), 1) ? 0.0 : (less(d_100075, element(element(G.LEVELS2_4691, 2.0), 0.0), 1) ? 1.0 : (less(d_100075, element(element(G.LEVELS2_4691, 3.0), 0.0), 1) ? 2.0 : 3.0))));
}
// calm_ 141096
Value w16934(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_100314 = c[0]; Value side8_100315 = c[1]; Value o_100316 = c[2]; Value z_100317 = c[3]; 
Value f0_100318 = Value(function(w16935, "f0", 1, {side8_100315, z_100317, self}, 2)); Value k_100319 = (less(side8_100315, Value(0.0), 0) ? get(p_100314, NM(1858), SITE(148276)) : get(p_100314, NM(1495), SITE(148277)));
if ((!less(k_100319, Value(0.00002), 1) || less(o_100316, Value(80.0), 0))) {
return ({ const Value t237277[] = {get(p_100314, NM(103), SITE(148278))}; call(f0_100318, undefined, t237277, uint32_t(1)); });
}
double b0_100320 = std::fabs(num(({ const Value t237278[] = {p_100314, Value((num(side8_100315) * num(o_100316)))}; call(G.bow2_4151, undefined, t237278, uint32_t(2)); }))); double r0_100321 = ((b0_100320 * num(k_100319)) / 0.9); double out10_100322 = (truthy(get(self, NM(606), SITE(148279))) ? 0.0 : ({ Value t237281 = ({ const Value t237279[] = {Value(r0_100321), Value(0.5), Value(0.85)}; call(G.ease_267, undefined, t237279, uint32_t(3)); }); Jmax(num(t237281), num(({ const Value t237280[] = {Value((num(o_100316) - b0_100320)), Value(120.0), Value(480.0)}; call(G.ease_267, undefined, t237280, uint32_t(3)); }))); })); Value H8_100323 = ((out10_100322 > 0.0) ? ({ const Value t237282[] = {Value((num(({ const Value t237283 = get(self, NM(4), SITE(148280)); ({ const Value t237284[] = {get(p_100314, NM(103), SITE(148281))}; invoke(t237283, NM(42), SITE(148282), t237284, uint32_t(1)); }); })) - 8.0)), ({ const Value t237285 = self; ({ const Value t237286[] = {get(p_100314, NM(103), SITE(148283)), o_100316}; invoke(t237285, NM(3472), SITE(148284), t237286, uint32_t(2)); }); }), Value(({ Value t237289 = ({ const Value t237287[] = {Value(r0_100321), Value(0.55), Value(0.98)}; call(G.ease_267, undefined, t237287, uint32_t(3)); }); Jmax(num(t237289), num(({ const Value t237288[] = {Value((num(o_100316) - b0_100320)), Value(200.0), Value(800.0)}; call(G.ease_267, undefined, t237288, uint32_t(3)); }))); }))}; call(G.mix3_265, undefined, t237282, uint32_t(3)); }) : Value(0.0));
Value u_100325 = ({ const Value t237290[] = {Value((num(k_100319) * std::fabs(num(({ const Value t237291[] = {p_100314, o_100316}; call(G.bow2_4151, undefined, t237291, uint32_t(2)); }))))), Value(0.35), Value(0.86)}; call(G.ease_267, undefined, t237290, uint32_t(3)); });
if (less(u_100325, Value(0.02), 0)) {
return f16936(get(p_100314, NM(103), SITE(148285)), f0_100318, out10_100322, H8_100323);
}
double W9_100326 = (num(u_100325) * Jmin(620.0, (0.8 / num(k_100319))));
Value at__100327 = ({ Value t237296 = get(p_100314, NM(103), SITE(148286)); add(t237296, Value((truthy(get(self, NM(606), SITE(148289))) ? 0.0 : ({ double t237295 = ((num(u_100325) * num(({ const Value t237292[] = {o_100316, Value(400.0), Value(1300.0)}; call(G.ease_267, undefined, t237292, uint32_t(3)); }))) * 0.7); (t237295 * num(({ const Value t237293 = self; ({ const Value t237294[] = {get(p_100314, NM(103), SITE(148287)), o_100316}; invoke(t237293, NM(2634), SITE(148288), t237294, uint32_t(2)); }); }))); })))); });
double a2_100328 = 0.0; double n3_100329 = 0.0;
{ double e_100334 = (-3.0);
for (; (e_100334 <= 3.0); (e_100334 = (e_100334 + 1.0))) {
{
double g_100335 = (1.0 - (std::fabs(e_100334) / 4.5));
(void)(a2_100328 = ({ double t237298 = a2_100328; (t237298 + (g_100335 * num(f16936(add(at__100327, Value(((e_100334 * W9_100326) / 3.0))), f0_100318, out10_100322, H8_100323)))); }));
(void)(n3_100329 = (n3_100329 + g_100335));
}
} }
(void)(a2_100328 = ({ double t237299 = a2_100328; (t237299 / n3_100329); }));
double v_100330 = (truthy(get(self, NM(606), SITE(148290))) ? 0.0 : (num(u_100325) * num(({ const Value t237300[] = {o_100316, Value(480.0), Value(1250.0)}; call(G.ease_267, undefined, t237300, uint32_t(3)); }))));
if ((v_100330 > 0.0)) {
{
Value sd_100336 = get(get(self, NM(4), SITE(148291)), NM(492), SITE(148292)); double q2_100337 = ({ double t237303 = (26.0 * num(({ const Value t237301[] = {sd_100336, Value(633.0), Value((num(o_100316) / 830.0)), Value((num(get(p_100314, NM(103), SITE(148293))) / 210.0))}; call(G.noise2_270, undefined, t237301, uint32_t(4)); }))); (t237303 + (13.0 * num(({ const Value t237302[] = {sd_100336, Value(634.0), Value((num(o_100316) / 390.0)), Value((num(get(p_100314, NM(103), SITE(148294))) / 90.0))}; call(G.noise2_270, undefined, t237302, uint32_t(4)); })))); });
(void)(a2_100328 = ({ double t237306 = a2_100328; (t237306 + (v_100330 * ((q2_100337 > 0.0) ? q2_100337 : (q2_100337 * num(({ const Value t237304 = get(self, NM(104), SITE(148295)); ({ const Value t237305[] = {get(p_100314, NM(103), SITE(148296)), Value(100.0)}; invoke(t237304, NM(3256), SITE(148297), t237305, uint32_t(2)); }); })))))); }));
}
}
return Value(a2_100328);
}
// one11 141408
Value f16972(Value R6_100605, Value m3_100606, Value side8_100596, Value w_100597, Value X_100593, Value z_100594, Value h4_100595, Box* k_100603) { Globals& G = *now_; 
Value F6_100607 = get(R6_100605, NM(138), SITE(148715));
if ((!truthy(F6_100607) || less(m3_100606, Value(0.01), 0))) {
return undefined;
}
double S44_100608 = ((num(side8_100596) * 40.0) + 760.0); Value g_100609 = ({ const Value t237844[] = {get(w_100597, NM(492), SITE(148716)), Value((S44_100608 + 10.0)), Value(({ double t237845 = (num(X_100593) / (90.0 + (num(z_100594) * 0.22))); (t237845 + (num(z_100594) / 700.0)); }))}; call(G.noise_269, undefined, t237844, uint32_t(3)); }); double more8_100610 = (Jmax(0.0, (num(({ const Value t237846 = get(R6_100605, NM(1109), SITE(148717)); truthy(t237846) ? t237846 : Value(0.0); })) - 0.5)) * 1.2); double lo_100611 = ({ Value t237853 = ({ Value t237849 = element(F6_100607, 0.0); add(t237849, Value((46.0 * num(({ const Value t237847[] = {get(w_100597, NM(492), SITE(148718)), Value((S44_100608 + 14.0)), Value(({ double t237848 = (num(X_100593) / 90.0); (t237848 + (num(z_100594) / 160.0)); }))}; call(G.noise_269, undefined, t237847, uint32_t(3)); }))))); }); Jmax(num(t237853), num(({ Value t237852 = add(({ const Value t237850 = w_100597; ({ const Value t237851[] = {X_100593}; invoke(t237850, NM(42), SITE(148719), t237851, uint32_t(1)); }); }), Value(10.0)); add(t237852, Value((50.0 * num(g_100609)))); }))); }); Value hi_100612 = ({ Value t237855 = element(F6_100607, 1.0); add(t237855, Value((110.0 * num(({ const Value t237854[] = {get(w_100597, NM(492), SITE(148720)), Value(S44_100608), Value((num(X_100593) / 220.0))}; call(G.noise_269, undefined, t237854, uint32_t(3)); }))))); });
(void)(k_100603->v = ({ Value t237861 = k_100603->v; add(t237861, Value(({ double t237860 = ({ double t237858 = (num(m3_100606) * num(({ const Value t237856[] = {h4_100595, Value(lo_100611), Value((lo_100611 + 9.0))}; call(G.ease_267, undefined, t237856, uint32_t(3)); }))); (t237858 * (1.0 - num(({ const Value t237857[] = {h4_100595, Value((num(hi_100612) - 30.0)), add(hi_100612, Value(10.0))}; call(G.ease_267, undefined, t237857, uint32_t(3)); })))); }); (t237860 * (1.0 - num(({ const Value t237859[] = {g_100609, Value((0.1 + more8_100610)), Value((0.4 + more8_100610))}; call(G.ease_267, undefined, t237859, uint32_t(3)); })))); }))); }));
return undefined;
}
// inBri 141477
Value f16988(double s2_100705, Value bri_100679) { 
return ({ const Value t238372 = bri_100679; ({ const Value t238373[] = {Value(function(w16989, "", 1, {Value(s2_100705)}, 2))}; invoke(t238372, NM(208), SITE(149201), t238373, uint32_t(1)); }); });
}
// span7 141500
Value w16999(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const Value M7_100675 = c.fn->held_()[0]; const Value w_100662 = c.fn->held_()[1]; const Value fine2_100660 = c.fn->held_()[2]; const Value D11_100659 = c.fn->held_()[3]; const Value side8_100728 = c.fn->held_()[4]; const Value lines7_100690 = c.fn->held_()[5]; const Value at19_100689 = c.fn->held_()[6]; const Value k_100656 = c.fn->held_()[7]; const Value seen4_100691 = c.fn->held_()[8]; const Value oy_100667 = c.fn->held_()[9];  Value p_100736 = c[0]; 
Value l_100737 = Value(array()); Value cut3_100738 = (truthy(M7_100675) ? null : ({ const Value t238404[] = {w_100662, get(p_100736, NM(103), SITE(149228))}; call(G.front5_4344, undefined, t238404, uint32_t(2)); })); Value dale_100739 = ({ const Value t238405[] = {w_100662, get(p_100736, NM(103), SITE(149229))}; call(G.at12_4188, undefined, t238405, uint32_t(2)); }); Value Q6_100740 = (truthy(fine2_100660) ? ({ const Value t238406 = self; ({ const Value t238407[] = {get(p_100736, NM(103), SITE(149230)), D11_100659}; invoke(t238406, NM(3492), SITE(149231), t238407, uint32_t(2)); }); }) : null);
double j__100741 = 0.0;
for (Walk t238408(D11_100659); t238408.next();) { Value d0_100743 = t238408.now();
{
Value d_100744 = ((equal(d0_100743, Value(1.7)) && !equal(cut3_100738, null)) ? ({ const Value t238409[] = {cut3_100738}; call(G.wing3_4343, undefined, t238409, uint32_t(1)); }) : d0_100743);
Value e_100745 = (less(side8_100728, Value(0.0), 0) ? get(p_100736, NM(1784), SITE(149232)) : get(p_100736, NM(1785), SITE(149233))); Value z_100746 = ({ const Value t238410 = self; ({ const Value t238411[] = {p_100736, Value((num(side8_100728) * num(add(e_100745, d_100744))))}; invoke(t238410, NM(1807), SITE(149234), t238411, uint32_t(2)); }); });
Value h4_100747 = (truthy(({ const bool t238415 = (less(d_100744, Value(0.6), 0) && !truthy(dale_100739)); !t238415 ? Value(t238415) : ({ const Value t238414 = M7_100675; truthy(t238414) ? t238414 : Value(!truthy(get(p_100736, NM(1793), SITE(149237)))); }); })) ? Value((num(get(p_100736, NM(542), SITE(149235))) - 0.02)) : ({ const Value t238412 = self; ({ const Value t238413[] = {Q6_100740, side8_100728, Value(j__100741), p_100736, add(e_100745, d_100744), z_100746}; invoke(t238412, NM(423), SITE(149236), t238413, uint32_t(6)); }); })); Value wet7_100748 = null;
(j__100741 = (j__100741 + 1.0));
if (({ Value t238416 = h4_100747; less(t238416, Value((num(get(p_100736, NM(542), SITE(149238))) - 890.0)), 0); })) {
(void)(h4_100747 = Value((num(get(p_100736, NM(542), SITE(149239))) - 890.0)));
}
if (less(side8_100728, Value(0.0), 0)) {
{
(void)(wet7_100748 = ({ const Value t238417 = self; ({ const Value t238418[] = {get(p_100736, NM(103), SITE(149240)), z_100746, h4_100747, Value(true)}; invoke(t238417, NM(1592), SITE(149241), t238418, uint32_t(4)); }); }));
if (truthy(({ const bool t238420 = (!equal(wet7_100748, null) && less(z_100746, Value(90.0), 0)); !t238420 ? Value(t238420) : ({ const Value t238419[] = {w_100662, get(p_100736, NM(103), SITE(149242))}; call(G.ditch_4677, undefined, t238419, uint32_t(2)); }); }))) {
(void)(wet7_100748 = null);
}
if (!equal(wet7_100748, null)) {
(void)(h4_100747 = wet7_100748);
}
}
} else {
if ((!truthy(M7_100675) && less(({ const Value t238421 = get(self, NM(104), SITE(149243)); ({ const Value t238422[] = {get(p_100736, NM(103), SITE(149244)), z_100746, Value(1.0)}; invoke(t238421, NM(599), SITE(149245), t238422, uint32_t(3)); }); }), Value(1.0), 1))) {
{
(void)(wet7_100748 = ({ const Value t238423 = self; ({ const Value t238424[] = {get(p_100736, NM(103), SITE(149246)), z_100746, h4_100747, Value(true)}; invoke(t238423, NM(1592), SITE(149247), t238424, uint32_t(4)); }); }));
if (!equal(wet7_100748, null)) {
(void)(h4_100747 = wet7_100748);
}
}
}
}
if (truthy(({ const Value t238425 = get(p_100736, NM(1793), SITE(149248)); !truthy(t238425) ? t238425 : M7_100675; }))) {
{
(void)(h4_100747 = ({ const Value t238426 = get(self, NM(606), SITE(149249)); ({ const Value t238427[] = {M7_100675, p_100736, z_100746, d_100744, h4_100747}; invoke(t238426, NM(1461), SITE(149250), t238427, uint32_t(5)); }); }));
(void)(wet7_100748 = null);
}
} else {
if (truthy(({ const Value t238428 = get(p_100736, NM(1793), SITE(149251)); !truthy(t238428) ? t238428 : Value(less(d_100744, Value(60.0), 0)); }))) {
(void)(wet7_100748 = null);
} else {
if (truthy(({ const Value t238429 = M7_100675; !truthy(t238429) ? t238429 : Value(less(d_100744, Value(0.4), 1)); }))) {
{
(void)(h4_100747 = ({ const Value t238430 = get(self, NM(606), SITE(149252)); ({ const Value t238431[] = {M7_100675, p_100736, d_100744, h4_100747}; invoke(t238430, NM(654), SITE(149253), t238431, uint32_t(4)); }); }));
for (Walk t238432(get(M7_100675, NM(3422), SITE(149254))); t238432.next();) { Value q2_100752 = t238432.now();
if (({ double t238436 = ({ double t238435 = ({ Value t238433 = get(p_100736, NM(103), SITE(149255)); (num(t238433) - num(get(q2_100752, NM(331), SITE(149256)))); }); Jhypot(t238435, ({ Value t238434 = (less(side8_100728, Value(0.0), 0) ? z_100746 : Value((63.7 - num(z_100746)))); (num(t238434) - num(get(q2_100752, NM(1745), SITE(149257)))); })); }); (t238436 < (num(get(q2_100752, NM(329), SITE(149258))) - 5.0)); })) {
(void)(h4_100747 = Value((({ Value t238437 = h4_100747; Jmin(num(t238437), num(get(p_100736, NM(542), SITE(149259)))); }) - 1.7)));
}
}
}
}
}
}
double wo2_100749 = ((((equal(wet7_100748, null) && !truthy(get(w_100662, NM(482), SITE(149267)))) && less(z_100746, Value(78.0), 1)) && !(less(side8_100728, Value(0.0), 0) && !equal(({ const Value t238444 = self; ({ const Value t238445[] = {get(p_100736, NM(103), SITE(149268)), z_100746, h4_100747}; invoke(t238444, NM(1592), SITE(149269), t238445, uint32_t(3)); }); }), null))) ? ({ Value t238443 = ({ const Value t238438 = self; ({ const Value t238439[] = {get(p_100736, NM(103), SITE(149260)), z_100746, h4_100747, side8_100728}; invoke(t238438, NM(1109), SITE(149261), t238439, uint32_t(4)); }); }); (num(t238443) * (less(side8_100728, Value(0.0), 0) ? ({ double t238442 = f16998(get(p_100736, NM(103), SITE(149262)), z_100746, seen4_100691); (t238442 * num((truthy(lengthOf(lines7_100690, SITE(149266))) ? ({ const Value t238440 = get(self, NM(342), SITE(149263)); ({ const Value t238441[] = {lines7_100690, get(p_100736, NM(103), SITE(149264)), z_100746}; invoke(t238440, NM(294), SITE(149265), t238441, uint32_t(3)); }); }) : Value(1.0)))); }) : 1.0)); }) : 0.0);
if (((wo2_100749 > 0.0) && !truthy(M7_100675))) {
(void)(wo2_100749 = ({ double t238452 = wo2_100749; (t238452 * (1.0 - num(({ const Value t238446[] = {Value(({ Value t238451 = ({ const Value t238447 = get(self, NM(104), SITE(149270)); ({ const Value t238448[] = {Value((num(get(p_100736, NM(103), SITE(149271))) - 9.0)), z_100746, side8_100728}; invoke(t238447, NM(599), SITE(149272), t238448, uint32_t(3)); }); }); Jmax(num(t238451), num(({ const Value t238449 = get(self, NM(104), SITE(149273)); ({ const Value t238450[] = {add(get(p_100736, NM(103), SITE(149274)), Value(9.0)), z_100746, side8_100728}; invoke(t238449, NM(599), SITE(149275), t238450, uint32_t(3)); }); }))); })), Value(0.5), Value(4.0)}; call(G.ease_267, undefined, t238446, uint32_t(3)); })))); }));
}
if ((wo2_100749 > 0.0)) {
(void)(h4_100747 = ({ Value t238455 = h4_100747; add(t238455, Value(({ double t238454 = wo2_100749; (t238454 * (6.5 + (7.0 * num(({ const Value t238453[] = {get(w_100662, NM(492), SITE(149276)), Value(78.0), Value(Jround(num(get(p_100736, NM(103), SITE(149277))))), Value(double(i32(num(z_100746)) | i32(0.0)))}; call(G.hash_268, undefined, t238453, uint32_t(4)); }))))); }))); }));
}
Value G22_100750 = ((equal(D11_100659, G.DALED_4696) && less(d_100744, Value(420.0), 0)) ? ({ const Value t238456 = self; ({ const Value t238457[] = {Q6_100740, side8_100728, Value((j__100741 - 1.0)), get(p_100736, NM(103), SITE(149278)), z_100746, d_100744}; invoke(t238456, NM(1058), SITE(149279), t238457, uint32_t(6)); }); }) : null); Value v_100751 = (truthy(G22_100750) ? element(G22_100750, 0.0) : (equal(D11_100659, G.DALED_4696) ? ({ const Value t238458 = get(self, NM(104), SITE(149280)); ({ const Value t238459[] = {get(p_100736, NM(103), SITE(149281)), z_100746, side8_100728}; invoke(t238458, NM(599), SITE(149282), t238459, uint32_t(3)); }); }) : Value(0.0)));
(void)({ const Value t238460 = l_100737; ({ const Value t238461[] = {made(SHAPE(2320), {({ double t238462 = (num(side8_100728) * num(add(e_100745, d_100744))); f16994(p_100736, Value(t238462), h4_100747, oy_100667); }), h4_100747, wet7_100748, z_100746, d_100744, get(p_100736, NM(103), SITE(149283)), Value(wo2_100749), v_100751, (truthy(G22_100750) ? element(G22_100750, 5.0) : Value(0.0)), G22_100750})}; invoke(t238460, NM(2), SITE(149284), t238461, uint32_t(1)); }); });
if ((equal(d0_100743, Value(1.7)) && !equal(cut3_100738, null))) {
{
Value q2_100753 = element(l_100737, (num(lengthOf(l_100737, SITE(149285))) - 1.0));
(void)({ const Value t238465 = ({ Obj* t238463 = object(3); copyInto(t238463, q2_100753); t238463->put(NM(140), Value((num(get(p_100736, NM(542), SITE(149286))) - 0.04))); t238463->put(NM(124), ({ double t238464 = (num(side8_100728) * num(add(e_100745, d_100744))); f16994(p_100736, Value(t238464), Value((num(get(p_100736, NM(542), SITE(149287))) - 0.04)), oy_100667); })); Value{t238463}; }); set(q2_100753, NM(433), t238465, SITE(149288)); t238465; });
}
}
}
}
Value m__100742 = (equal(D11_100659, G.DALED_4696) ? ({ const Value t238466 = self; ({ const Value t238467[] = {get(p_100736, NM(103), SITE(149289)), k_100656}; invoke(t238466, NM(1990), SITE(149290), t238467, uint32_t(2)); }); }) : Value(0.0));
if (less(m__100742, Value(0.0), 1)) {
{
{ double j_100754 = 0.0;
for (; ({ double t238469 = j_100754; less(Value(t238469), lengthOf(D11_100659, SITE(149291)), 0); }); (j_100754 = (j_100754 + 1.0))) {
if (truthy(({ Value t238470 = G.MORE_4697; element(t238470, j_100754); }))) {
{
const Value t238472 = listOf(({ Value t238471 = G.MORE_4697; element(t238471, j_100754); })); Value i0_100755 = element(t238472, 0.0); Value i1_100756 = element(t238472, 1.0); Value u_100757 = element(t238472, 2.0); Value a2_100758 = element(l_100737, i0_100755); Value b_100759 = element(l_100737, i1_100756); Value q2_100760 = element(l_100737, j_100754);
if ((less(m__100742, Value(1.0), 0) && ((!equal(get(q2_100760, NM(754), SITE(149292)), null) || !equal(get(a2_100758, NM(754), SITE(149293)), null)) || !equal(get(b_100759, NM(754), SITE(149294)), null)))) {
continue;
}
(void)({ const Value t238475 = ({ const Value t238473[] = {get(q2_100760, NM(140), SITE(149295)), ({ const Value t238474[] = {get(a2_100758, NM(140), SITE(149296)), get(b_100759, NM(140), SITE(149297)), u_100757}; call(G.mix3_265, undefined, t238474, uint32_t(3)); }), m__100742}; call(G.mix3_265, undefined, t238473, uint32_t(3)); }); set(q2_100760, NM(140), t238475, SITE(149298)); t238475; });
(void)({ const Value t238478 = ({ const Value t238476 = get(q2_100760, NM(124), SITE(149299)); ({ const Value t238477[] = {Value(function(w17000, "", 2, {a2_100758, b_100759, u_100757, m__100742}, 2))}; invoke(t238476, NM(16), SITE(149300), t238477, uint32_t(1)); }); }); set(q2_100760, NM(124), t238478, SITE(149301)); t238478; });
(void)({ const Value t238481 = ({ const Value t238479[] = {get(q2_100760, NM(334), SITE(149302)), ({ const Value t238480[] = {get(a2_100758, NM(334), SITE(149303)), get(b_100759, NM(334), SITE(149304)), u_100757}; call(G.mix3_265, undefined, t238480, uint32_t(3)); }), m__100742}; call(G.mix3_265, undefined, t238479, uint32_t(3)); }); set(q2_100760, NM(334), t238481, SITE(149305)); t238481; });
if (equal(m__100742, Value(1.0))) {
(void)({ const Value t238482 = ((equal(get(a2_100758, NM(754), SITE(149307)), null) || equal(get(b_100759, NM(754), SITE(149308)), null)) ? null : get(a2_100758, NM(754), SITE(149306))); set(q2_100760, NM(754), t238482, SITE(149309)); t238482; });
}
}
}
} }
}
}
(void)({ Value t238484 = (less(side8_100728, Value(0.0), 0) ? TX(11860) : TX(13912)); ({ const Value t238483 = get(element(l_100737, 0.0), NM(140), SITE(149310)); put(p_100736, t238484, t238483); t238483; }); });
(void)({ Value t238486 = (less(side8_100728, Value(0.0), 0) ? TX(13913) : TX(13914)); ({ const bool t238485 = !equal(get(element(l_100737, 0.0), NM(754), SITE(149311)), null); put(p_100736, t238486, Value(t238485)); t238485; }); });
return l_100737;
}
// key7 141597
Value f17009(Value s2_100805, Value fine2_100660, Value D11_100659, Value side8_100728) { 
return ({ Value t238542 = add(add(add((truthy(fine2_100660) ? lengthOf(D11_100659, SITE(149377)) : TX(2288)), TX(1)), side8_100728), TX(115)); add(t238542, Value(Jround((num(s2_100805) * 10.0)))); });
}
// stand 142792
Value w17199(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_101830 = c[0]; Value out10_101831 = c[1]; Value p_101832 = c[2]; Value o_101833 = c[3]; Value H7_101834 = c[4]; Value flip4_101835 = c[5]; Value t240500 = c[6]; if (t240500.undef()) t240500 = Value(0.0); Value down5_101836 = t240500; 
Value far0_101837 = o_101833;
(void)(p_101832 = ({ const Value t240501[] = {p_101832, o_101833}; call(G.square_4149, undefined, t240501, uint32_t(2)); }));
(void)(o_101833 = ({ const Value t240502[] = {p_101832, o_101833}; call(G.bow2_4151, undefined, t240502, uint32_t(2)); }));
Value c2_101838 = get(i_101830, NM(1820), SITE(151397)); Value y02_101839 = ({ double t240503 = (num(H7_101834) - num(get(out10_101831, NM(8), SITE(151398)))); add(Value(t240503), get(c2_101838, NM(368), SITE(151399))); }); Value y12_101840 = ({ double t240504 = (num(H7_101834) - num(get(out10_101831, NM(8), SITE(151400)))); add(Value(t240504), get(c2_101838, NM(369), SITE(151401))); }); Value a2_101841 = listed({({ Value t240507 = get(p_101832, NM(7), SITE(151402)); add(t240507, Value(({ Value t240506 = get(p_101832, NM(186), SITE(151403)); (num(t240506) * num(({ Value t240505 = o_101833; add(t240505, get(c2_101838, NM(321), SITE(151404))); }))); }))); }), ({ Value t240510 = get(p_101832, NM(493), SITE(151405)); add(t240510, Value(({ Value t240509 = get(p_101832, NM(126), SITE(151406)); (num(t240509) * num(({ Value t240508 = o_101833; add(t240508, get(c2_101838, NM(321), SITE(151407))); }))); }))); })}); Value b_101842 = listed({({ Value t240513 = get(p_101832, NM(7), SITE(151408)); add(t240513, Value(({ Value t240512 = get(p_101832, NM(186), SITE(151409)); (num(t240512) * num(({ Value t240511 = o_101833; add(t240511, get(c2_101838, NM(322), SITE(151410))); }))); }))); }), ({ Value t240516 = get(p_101832, NM(493), SITE(151411)); add(t240516, Value(({ Value t240515 = get(p_101832, NM(126), SITE(151412)); (num(t240515) * num(({ Value t240514 = o_101833; add(t240514, get(c2_101838, NM(322), SITE(151413))); }))); }))); })}); double u0_101843 = (truthy(flip4_101835) ? 1.0 : 0.0); double u1_101844 = (1.0 - u0_101843);
(void)({ const Value t240517 = self; ({ const Value t240518[] = {i_101830, out10_101831, p_101832, far0_101837, H7_101834, a2_101841, b_101842, y02_101839, Value(u0_101843), Value(u1_101844)}; invoke(t240517, NM(3510), SITE(151414), t240518, uint32_t(10)); }); });
Value V5_101845 = listed({element(a2_101841, 0.0), y02_101839, element(a2_101841, 1.0), Value(u0_101843), Value(1.0), element(b_101842, 0.0), y02_101839, element(b_101842, 1.0), Value(u1_101844), Value(1.0), element(b_101842, 0.0), y12_101840, element(b_101842, 1.0), Value(u1_101844), Value(0.0), element(a2_101841, 0.0), y02_101839, element(a2_101841, 1.0), Value(u0_101843), Value(1.0), element(b_101842, 0.0), y12_101840, element(b_101842, 1.0), Value(u1_101844), Value(0.0), element(a2_101841, 0.0), y12_101840, element(a2_101841, 1.0), Value(u0_101843), Value(0.0)});
if ((less(down5_101836, Value((-0.04)), 0) || (equal(get(i_101830, NM(83), SITE(151415)), TX(1679)) && less(get(c2_101838, NM(368), SITE(151416)), Value(0.04), 1)))) {
(void)({ const Value t240519 = self; ({ const Value t240520[] = {V5_101845, element(a2_101841, 0.0), element(a2_101841, 1.0), Value(u0_101843), element(b_101842, 0.0), element(b_101842, 1.0), Value(u1_101844), Value((num(H7_101834) - num(get(out10_101831, NM(8), SITE(151417))))), y02_101839, Value((num(down5_101836) - 0.2)), c2_101838}; invoke(t240519, NM(258), SITE(151418), t240520, uint32_t(11)); }); });
}
(void)({ const Value t240524 = ({ const Value t240521 = get(self, NM(522), SITE(151419)); ({ const Value t240522[] = {TX(2617), ({ const Value t240523[] = {V5_101845}; construct(global(NM(205), SITE(151420)), t240523, uint32_t(1)); })}; invoke(t240521, NM(1889), SITE(151421), t240522, uint32_t(2)); }); }); set(i_101830, NM(302), t240524, SITE(151422)); t240524; });
return undefined;
}
// row 142951
Value w17224(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_102092 = c[0]; Value out10_102093 = c[1]; Value solid3_102094 = c[2]; 
Value c2_102095 = get(i_102092, NM(1820), SITE(151708)); Value V5_102096 = Value(array()); double n3_102097 = 5.0; double W9_102098 = 50.0; Value off3_102099 = ({ const Value t240854 = get(i_102092, NM(442), SITE(151709)); truthy(t240854) ? t240854 : Value(11.0); }); Value kw_102100 = ({ const Value t240855 = get(i_102092, NM(176), SITE(151710)); truthy(t240855) ? t240855 : Value(3.0); }); Value bodies8_102101 = solid3_102094;
Value u_102103 = Value(function(w17226, "u", 1, {c2_102095}, 2)); Value L5_102104 = ({ const Value t240856[] = {Value(120.0)}; construct(G.Heap_4714, t240856, uint32_t(1)); });
if (!truthy(bodies8_102101)) {
{ double j_102107 = 0.0;
for (; (j_102107 < n3_102097); (j_102107 = (j_102107 + 1.0))) {
{
Value a2_102108 = ({ const Value t240858 = self; ({ const Value t240859[] = {({ Value t240860 = get(i_102092, NM(477), SITE(151711)); add(t240860, Value(((W9_102098 * j_102107) / n3_102097))); }), out10_102093}; invoke(t240858, NM(178), SITE(151712), t240859, uint32_t(2)); }); }); Value b_102109 = ({ const Value t240861 = self; ({ const Value t240862[] = {({ Value t240863 = get(i_102092, NM(477), SITE(151713)); add(t240863, Value(((W9_102098 * (j_102107 + 1.0)) / n3_102097))); }), out10_102093}; invoke(t240861, NM(178), SITE(151714), t240862, uint32_t(2)); }); }); double ma_102110 = ((-25.0) + ((W9_102098 * j_102107) / n3_102097)); double mb_102111 = ((-25.0) + ((W9_102098 * (j_102107 + 1.0)) / n3_102097)); double ua_102112 = (less(get(i_102092, NM(271), SITE(151715)), Value(0.0), 0) ? f17226(Value(ma_102110), c2_102095) : f17226(Value((-ma_102110)), c2_102095)); double ub_102113 = (less(get(i_102092, NM(271), SITE(151716)), Value(0.0), 0) ? f17226(Value(mb_102111), c2_102095) : f17226(Value((-mb_102111)), c2_102095));
if (truthy(({ const bool t240869 = ((Jmax(ua_102112, ub_102113) < 0.0) || (Jmin(ua_102112, ub_102113) > 1.0)); t240869 ? Value(t240869) : ({ const Value t240868 = get(i_102092, NM(485), SITE(151717)); !truthy(t240868) ? t240868 : Value(({ double t240867 = std::fabs((less(get(i_102092, NM(271), SITE(151722)), Value(0.0), 0) ? (((ma_102110 + mb_102111) / 2.0) - (num(({ Value t240864 = element(get(i_102092, NM(485), SITE(151718)), 0.0); add(t240864, element(get(i_102092, NM(485), SITE(151719)), 1.0)); })) / 2.0)) : (((ma_102110 + mb_102111) / 2.0) + (num(({ Value t240865 = element(get(i_102092, NM(485), SITE(151720)), 0.0); add(t240865, element(get(i_102092, NM(485), SITE(151721)), 1.0)); })) / 2.0)))); (t240867 > (({ Value t240866 = element(get(i_102092, NM(485), SITE(151723)), 1.0); (num(t240866) - num(element(get(i_102092, NM(485), SITE(151724)), 0.0))); }) / 2.0)); })); }); }))) {
continue;
}
(void)({ const Value t240870 = V5_102096; ({ Arr* t240871 = array(18); spread(t240871, f17227(a2_102108, get(c2_102095, NM(368), SITE(151725)), out10_102093, i_102092, off3_102099)); t240871->push(Value(ua_102112)); t240871->push(Value(1.0)); spread(t240871, f17227(b_102109, get(c2_102095, NM(368), SITE(151726)), out10_102093, i_102092, off3_102099)); t240871->push(Value(ub_102113)); t240871->push(Value(1.0)); spread(t240871, f17227(b_102109, get(c2_102095, NM(369), SITE(151727)), out10_102093, i_102092, off3_102099)); t240871->push(Value(ub_102113)); t240871->push(Value(0.0)); spread(t240871, f17227(a2_102108, get(c2_102095, NM(368), SITE(151728)), out10_102093, i_102092, off3_102099)); t240871->push(Value(ua_102112)); t240871->push(Value(1.0)); spread(t240871, f17227(b_102109, get(c2_102095, NM(369), SITE(151729)), out10_102093, i_102092, off3_102099)); t240871->push(Value(ub_102113)); t240871->push(Value(0.0)); spread(t240871, f17227(a2_102108, get(c2_102095, NM(369), SITE(151730)), out10_102093, i_102092, off3_102099)); t240871->push(Value(ua_102112)); t240871->push(Value(0.0)); const Value t240871r = invoke(t240870, NM(2), SITE(151731), t240871->a, uint32_t(t240871->n)); keep(t240871); t240871r; }); });
double w_102115 = ({ Value t240876 = ({ const Value t240872 = self; ({ const Value t240873[] = {a2_102108, f17225(a2_102108, i_102092, off3_102099)}; invoke(t240872, NM(1933), SITE(151732), t240873, uint32_t(2)); }); }); Jmin(num(t240876), num(({ const Value t240874 = self; ({ const Value t240875[] = {b_102109, f17225(b_102109, i_102092, off3_102099)}; invoke(t240874, NM(1933), SITE(151733), t240875, uint32_t(2)); }); }))); });
if ((w_102115 < (-0.04))) {
{
Value A3_102119 = f17227(a2_102108, Value(0.0), out10_102093, i_102092, off3_102099); Value B14_102120 = f17227(b_102109, Value(0.0), out10_102093, i_102092, off3_102099);
(void)({ const Value t240877 = self; ({ const Value t240878[] = {V5_102096, element(A3_102119, 0.0), element(A3_102119, 2.0), Value(ua_102112), element(B14_102120, 0.0), element(B14_102120, 2.0), Value(ub_102113), element(A3_102119, 1.0), ({ Value t240879 = element(A3_102119, 1.0); add(t240879, get(c2_102095, NM(368), SITE(151734))); }), Value((w_102115 - 0.2)), c2_102095}; invoke(t240877, NM(258), SITE(151735), t240878, uint32_t(11)); }); });
}
}
}
} }
}
if (!truthy(bodies8_102101)) {
{
Value sg_102121 = get(i_102092, NM(271), SITE(151736)); Value q2_102122 = ({ const Value t240880 = self; ({ const Value t240881[] = {add(get(i_102092, NM(477), SITE(151737)), Value(25.0)), out10_102093}; invoke(t240880, NM(178), SITE(151738), t240881, uint32_t(2)); }); }); Value g_102123 = ({ const Value t240882[] = {Value((({ Value t240887 = ({ const Value t240883 = get(self, NM(4), SITE(151739)); ({ const Value t240884[] = {add(get(i_102092, NM(477), SITE(151740)), Value(31.0))}; invoke(t240883, NM(42), SITE(151741), t240884, uint32_t(1)); }); }); (num(t240887) - num(({ const Value t240885 = get(self, NM(4), SITE(151742)); ({ const Value t240886[] = {add(get(i_102092, NM(477), SITE(151743)), Value(19.0))}; invoke(t240885, NM(42), SITE(151744), t240886, uint32_t(1)); }); }))); }) / 12.0)), Value((-0.2)), Value(0.2)}; call(G.clamp4_264, undefined, t240882, uint32_t(3)); });
(void)({ const Value t240888 = self; ({ const Value t240889[] = {i_102092, Value(function(w17228, "", 2, {i_102092, sg_102121, out10_102093, off3_102099, self}, 2)), Value(25.0), listed({Value((num(get(q2_102122, NM(126), SITE(151745))) * num(g_102123))), Value(((-num(get(q2_102122, NM(186), SITE(151746)))) * num(g_102123)))}), Value(10.0), u_102103}; invoke(t240888, NM(3512), SITE(151747), t240889, uint32_t(6)); }); });
}
}
if (truthy(bodies8_102101)) {
return undefined;
}
if (truthy(lengthOf(V5_102096, SITE(151748)))) {
(void)({ const Value t240893 = ({ const Value t240890 = get(self, NM(522), SITE(151749)); ({ const Value t240891[] = {TX(2617), ({ const Value t240892[] = {V5_102096}; construct(global(NM(205), SITE(151750)), t240892, uint32_t(1)); })}; invoke(t240890, NM(1889), SITE(151751), t240891, uint32_t(2)); }); }); set(i_102092, NM(302), t240893, SITE(151752)); t240893; });
}
if (truthy(get(i_102092, NM(169), SITE(151753)))) {
return undefined;
}
for (Walk t240894(({ const Value t240896 = get(c2_102095, NM(621), SITE(151754)); truthy(t240896) ? t240896 : Value(array()); })); t240894.next();) { const Value t240895 = listOf(t240894.now()); Value m3_102128 = element(t240895, 0.0); Value h4_102129 = element(t240895, 1.0); Value q2_102130 = element(t240895, 2.0); Value s2_102131 = element(t240895, 3.0); Value q0_102132 = element(t240895, 4.0);
{
bool face7_102133 = (less(get(i_102092, NM(271), SITE(151755)), Value(0.0), 0) ? less(s2_102131, Value(0.0), 1) : less(s2_102131, Value(0.0), 0)); Value X_102134 = ({ Value t240897 = add(get(i_102092, NM(477), SITE(151756)), Value(25.0)); add(t240897, (less(get(i_102092, NM(271), SITE(151757)), Value(0.0), 0) ? m3_102128 : Value((-num(m3_102128))))); });
if (((!face7_102133 || less(X_102134, get(i_102092, NM(477), SITE(151758)), 0)) || less(X_102134, add(get(i_102092, NM(477), SITE(151759)), Value(50.0)), 1))) {
continue;
}
Value p_102135 = ({ const Value t240898 = self; ({ const Value t240899[] = {X_102134, out10_102093}; invoke(t240898, NM(178), SITE(151760), t240899, uint32_t(2)); }); }); Value o_102136 = f17225(p_102135, i_102092, off3_102099); Value o2_102137 = add(o_102136, Value((num(get(i_102092, NM(271), SITE(151761))) * 10.0))); Value eave_102141 = (less(h4_102129, Value(4.0), 1) ? Value((num(h4_102129) - 0.35)) : h4_102129);
if (less(h4_102129, Value(4.0), 1)) {
{
(void)f17231(Value((-0.5)), Value(2.9), f17230(({ const Value t240900 = q0_102132; truthy(t240900) ? t240900 : q2_102130; }), 0.82), i_102092, L5_102104, o2_102137, o_102136, kw_102100, p_102135, out10_102093);
(void)f17231(Value(2.9), eave_102141, f17230(q2_102130, 0.82), i_102092, L5_102104, o2_102137, o_102136, kw_102100, p_102135, out10_102093);
(void)f17231(eave_102141, h4_102129, f17230(q2_102130, 0.5), i_102092, L5_102104, o2_102137, o_102136, kw_102100, p_102135, out10_102093);
}
} else {
(void)f17231(Value((-0.5)), h4_102129, f17230(q2_102130, 0.82), i_102092, L5_102104, o2_102137, o_102136, kw_102100, p_102135, out10_102093);
}
if (less(h4_102129, Value(5.0), 1)) {
{
Value P15_102150 = ({ const Value t240901 = self; ({ const Value t240902[] = {Value((num(X_102134) - 0.05)), out10_102093}; invoke(t240901, NM(178), SITE(151762), t240902, uint32_t(2)); }); }); Value O2_102151 = f17225(P15_102150, i_102092, off3_102099); Value W22_102152 = listed({Value(58.0), Value(68.0), Value(76.0)});
{ double f3_102157 = 1.0;
for (; less(Value(((f3_102157 * 3.0) + 2.4)), h4_102129, 0); (f3_102157 = (f3_102157 + 1.0))) {
for (Walk t240904(listed({Value(2.2), Value(6.2)})); t240904.next();) { Value v_102158 = t240904.now();
if (less(({ const Value t240905[] = {Value(double(i32(num(X_102134)) | i32(0.0))), Value(f3_102157), v_102158}; call(G.hash_268, undefined, t240905, uint32_t(3)); }), Value(0.8), 0)) {
if (less(get(i_102092, NM(271), SITE(151763)), Value(0.0), 0)) { (void)({ const Value t240906 = L5_102104; ({ const Value t240907[] = {({ Value t240908 = add(v_102158, Value(1.3)); f17232(t240908, ((f3_102157 * 3.0) + 0.6), P15_102150, O2_102151, i_102092, out10_102093); }), f17232(v_102158, ((f3_102157 * 3.0) + 0.6), P15_102150, O2_102151, i_102092, out10_102093), f17232(v_102158, ((f3_102157 * 3.0) + 2.0), P15_102150, O2_102151, i_102092, out10_102093), ({ Value t240909 = add(v_102158, Value(1.3)); f17232(t240909, ((f3_102157 * 3.0) + 2.0), P15_102150, O2_102151, i_102092, out10_102093); }), W22_102152, kw_102100}; invoke(t240906, NM(1749), SITE(151764), t240907, uint32_t(6)); }); });
 } else { (void)({ const Value t240910 = L5_102104; ({ const Value t240911[] = {f17232(v_102158, ((f3_102157 * 3.0) + 0.6), P15_102150, O2_102151, i_102092, out10_102093), ({ Value t240912 = add(v_102158, Value(1.3)); f17232(t240912, ((f3_102157 * 3.0) + 0.6), P15_102150, O2_102151, i_102092, out10_102093); }), ({ Value t240913 = add(v_102158, Value(1.3)); f17232(t240913, ((f3_102157 * 3.0) + 2.0), P15_102150, O2_102151, i_102092, out10_102093); }), f17232(v_102158, ((f3_102157 * 3.0) + 2.0), P15_102150, O2_102151, i_102092, out10_102093), W22_102152, kw_102100}; invoke(t240910, NM(1749), SITE(151765), t240911, uint32_t(6)); }); });
 }
}
}
} }
}
}
}
}
if (truthy(get(L5_102104, NM(126), SITE(151766)))) {
(void)({ const Value t240917 = ({ const Value t240914 = get(self, NM(522), SITE(151767)); ({ const Value t240915[] = {TX(1968), ({ const Value t240916 = L5_102104; invoke(t240916, NM(235), SITE(151768), nullptr, uint32_t(0)); })}; invoke(t240914, NM(1889), SITE(151769), t240915, uint32_t(2)); }); }); set(i_102092, NM(568), t240917, SITE(151770)); t240917; });
}
return undefined;
}
// line 143613
Value w17289(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_102426 = c[0]; Value w_102427 = c[1]; Value col_102428 = c[2]; Value a2_102429 = c[3]; 
Value c2_102430 = get(self, NM(186), SITE(152780));
(void)({ const Value t241865 = w_102427; set(c2_102430, NM(290), t241865, SITE(152781)); t241865; });
(void)({ const Value t241868 = ({ const Value t241866 = self; ({ const Value t241867[] = {col_102428, a2_102429}; invoke(t241866, NM(555), SITE(152782), t241867, uint32_t(2)); }); }); set(c2_102430, NM(289), t241868, SITE(152783)); t241868; });
(void)({ const Value t241869 = c2_102430; ({ const Value t241870[] = {p_102426}; invoke(t241869, NM(291), SITE(152784), t241870, uint32_t(1)); }); });
return undefined;
}
// key7 145060
Value f17342(Value p_102627) { 
return ({ const Value t242224 = ({ const Value t242222 = p_102627; ({ const Value t242223[] = {Value(function(w17343, "", 1, {}, 2))}; invoke(t242222, NM(16), SITE(153017), t242223, uint32_t(1)); }); }); invoke(t242224, NM(17), SITE(153018), nullptr, uint32_t(0)); });
}
// paintSky 145642
Value w17436(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_102952 = c[0]; 
Value k_102953 = ({ const Value t242914 = get(self, NM(145), SITE(153659)); truthy(t242914) ? t242914 : get(self, NM(152), SITE(153660)); });
if (truthy(k_102953)) {
(void)({ const Value t242915 = k_102953; ({ const Value t242916[] = {made(SHAPE(585), {q2_102952})}; invoke(t242915, NM(2804), SITE(153661), t242916, uint32_t(1)); }); });
} else {
(void)({ const Value t242917 = get(self, NM(302), SITE(153662)); ({ const Value t242918[] = {q2_102952}; invoke(t242917, NM(3565), SITE(153663), t242918, uint32_t(1)); }); });
}
return undefined;
}
// function 145666
Value w17440(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ Value t242934; t242934 = ({ const Value t242935 = G.spare2_4779; if (t242935.none()) goto L242933; invoke(t242935, NM(3561), SITE(153680), nullptr, uint32_t(0)); }); L242933: t242934; });
(void)({ Value t242937; t242937 = ({ const Value t242938 = G.spare22_4780; if (t242938.none()) goto L242936; invoke(t242938, NM(3561), SITE(153681), nullptr, uint32_t(0)); }); L242936: t242937; });
(void)(G.spare2_4779 = (G.spare22_4780 = null));
return undefined;
}
// function 147164
Value w17562(const Call& c) { (void)c;   const Value e_103740 = c.fn->held_()[0];  Value v_103752 = c[0]; Value i_103753 = c[1]; 
return Value((num(v_103752) - num(element(e_103740, i_103753))));
}
// trail 148020
Value w17624(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_104125 = c[0]; Value p_104126 = c[1]; Value v_104127 = c[2]; const Value t245937 = c[3]; needObject(t245937); Value len3_104128 = get(t245937, NM(85), SITE(156269)); Value w_104129 = get(t245937, NM(4), SITE(156270)); Value much2_104130 = get(t245937, NM(551), SITE(156271)); Value col_104131 = get(t245937, NM(178), SITE(156272)); Value time_104132 = get(t245937, NM(502), SITE(156273)); Value wind_104133 = get(t245937, NM(578), SITE(156274)); Value t245938 = get(t245937, NM(227), SITE(156275)); if (t245938.undef()) t245938 = Value(1.0); Value high4_104134 = t245938; Value t245939 = get(t245937, NM(492), SITE(156276)); if (t245939.undef()) t245939 = Value(0.0); Value seed2_104135 = t245939; 
double speed_104136 = ({ Value t245940 = element(v_104127, 0.0); Jhypot(num(t245940), num(element(v_104127, 2.0))); });
if ((less(much2_104130, Value(0.02), 0) || (speed_104136 < 5.0))) {
return undefined;
}
double N8_104137 = 11.0; double life_104138 = (0.95 + (0.35 * num(high4_104134))); double dx_104139 = (num(element(v_104127, 0.0)) / speed_104136); double dz_104140 = (num(element(v_104127, 2.0)) / speed_104136);
{ Box* i_104141 = box(Value(0.0));
for (bool t245941 = false;; t245941 = true) { if (t245941) { i_104141 = box(i_104141->v); (i_104141->v = Value((num(i_104141->v) + 1.0)));
 } if (!less(i_104141->v, Value(N8_104137), 0)) break;
{
double u_104143 = ({ double t245943 = ({ double t245942 = (num(time_104132) / life_104138); (t245942 * (0.85 + (0.3 * f17625(1.0, i_104141, seed2_104135)))); }); (t245943 + f17625(2.0, i_104141, seed2_104135)); }); double k_104144 = std::floor(u_104143); double q2_104145 = (u_104143 - k_104144); Value h22_104146 = ({ const Value t245944 = Value(function(w17626, "", 1, {}, 2)); ({ const Value t245945[] = {Value((std::sin(num(add(Value(((k_104144 * 7.13) + (num(i_104141->v) * 3.1))), seed2_104135))) * 9137.3))}; call(t245944, undefined, t245945, uint32_t(1)); }); }); double age2_104147 = (q2_104145 * life_104138); double back6_104148 = (({ double t245946 = (num(len3_104128) * 0.5); (t245946 * (truthy(Jmod(num(i_104141->v), 3.0)) ? 0.9 : 0.1)); }) + ((speed_104136 * age2_104147) * (1.0 - (0.32 * std::exp(((-age2_104147) * 3.0)))))); double side8_104149 = ({ double t245948 = ({ double t245947 = ((truthy(double(i32(num(i_104141->v)) & i32(1.0))) ? 1.0 : (-1.0)) * num(w_104129)); (t245947 * (0.32 + (0.25 * num(h22_104146)))); }); (t245948 + (((num(h22_104146) - 0.5) * age2_104147) * 2.2)); }); double up6_104150 = (0.12 + ((num(high4_104134) * (0.35 + (0.75 * num(h22_104146)))) * (1.0 - std::exp(((-age2_104147) * 3.2))))); double r4_104151 = ((0.3 + (1.5 * Jpow(age2_104147, 0.75))) * (0.65 + (0.35 * num(high4_104134))));
(void)({ const Value t245949 = self; ({ const Value t245950[] = {Value(({ double t245951 = ((num(element(p_104126, 0.0)) - (dx_104139 * back6_104148)) - (dz_104140 * side8_104149)); (t245951 + ((num(element(wind_104133, 0.0)) * age2_104147) * 0.55)); })), add(element(p_104126, 1.0), Value(Jmax(up6_104150, (r4_104151 * 0.85)))), Value(({ double t245952 = ((num(element(p_104126, 2.0)) - (dz_104140 * back6_104148)) + (dx_104139 * side8_104149)); (t245952 + ((num(element(wind_104133, 2.0)) * age2_104147) * 0.55)); })), Value(r4_104151), col_104131, Value((((num(much2_104130) * 0.3) * Jpow((1.0 - q2_104145), 1.4)) * Jmin(1.0, (q2_104145 * 9.0))))}; invoke(t245949, NM(261), SITE(156277), t245950, uint32_t(6)); }); });
}
} }
(void)({ id_104125; undefined; });
return undefined;
}
// function 148998
Value w17704(const Call& c) { (void)c;   const Value s2_104421 = c.fn->held_()[0];  Value q3_104543 = c[0]; 
return ({ const Value t247381 = ({ const bool t247380 = less((truthy(get(q3_104543, NM(212), SITE(157523))) ? ({ Value t247379 = get(q3_104543, NM(477), SITE(157520)); add(t247379, get(q3_104543, NM(322), SITE(157521))); }) : get(q3_104543, NM(477), SITE(157522))), s2_104421, 1); !t247380 ? Value(t247380) : get(q3_104543, NM(174), SITE(157524)); }); !truthy(t247381) ? t247381 : get(q3_104543, NM(302), SITE(157525)); });
}
// function 149048
Value w17709(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K2_104452 = c.fn->held_()[0]; const Value st6_104417 = c.fn->held_()[1]; const Value s2_104421 = c.fn->held_()[2];   
return ({ const Value t247411 = get(self, NM(2333), SITE(157551)); ({ const Value t247412[] = {self, K2_104452, st6_104417, s2_104421}; invoke(t247411, NM(100), SITE(157552), t247412, uint32_t(4)); }); });
}
// body 149440
Value w17746(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sh4_104817 = c[0]; Value p_104818 = c[1]; Value a2_104819 = c[2]; Value pitch_104820 = c[3]; Value roll5_104821 = c[4]; Value lamps4_104822 = c[5]; Value K2_104823 = c[6]; Value L5_104824 = c[7]; Value cheap_104825 = c[8]; Value bent2_104826 = c[9]; Value who3_104827 = c[10]; 
Value gl_104828 = get(self, NM(522), SITE(158069)); Value g_104829 = get(gl_104828, NM(127), SITE(158070)); Value e_104830 = get(self, NM(287), SITE(158071)); Value at19_104831 = listed({Value(({ Value t248001 = element(p_104818, 0.0); (num(t248001) - num(element(e_104830, 0.0))); })), Value(({ Value t248002 = element(p_104818, 1.0); (num(t248002) - num(element(e_104830, 1.0))); })), Value(({ Value t248003 = element(p_104818, 2.0); (num(t248003) - num(element(e_104830, 2.0))); }))}); Value turn8_104832 = ({ const Value t248004[] = {a2_104819, pitch_104820, roll5_104821}; call(G.turnOf3_4755, undefined, t248004, uint32_t(3)); }); Value sun_104833 = get(get(K2_104823, NM(602), SITE(158072)), NM(575), SITE(158073));
if (truthy(get(self, NM(12), SITE(158074)))) {
{ double i_104836 = 0.0;
for (; (i_104836 < 3.0); (i_104836 = (i_104836 + 1.0))) {
(void)({ const Value t248006 = turn8_104832; const Value t248007 = Value(i_104836); const Value t248008 = element(t248006, t248007); const double t248009 = (num(t248008) * (-1.0)); put(t248006, t248007, Value(t248009)); t248009; });
} }
}
if (!equal(cheap_104825, Value(2.0))) {
{
(void)({ const Value t248010 = self; ({ const Value t248011[] = {at19_104831, turn8_104832, sh4_104817, Value((0.34 + (0.3 * num(get(L5_104824, NM(575), SITE(158075))))))}; invoke(t248010, NM(239), SITE(158076), t248011, uint32_t(4)); }); });
}
}
if (equal(cheap_104825, Value(3.0))) {
return undefined;
}
Value po_104834 = ({ const Value t248013 = self; Value t248012 = get(t248013, NM(3414), SITE(158077)); if (!truthy(t248012)) { t248012 = ({ const Value t248014[] = {Value(16.0)}; construct(global(NM(205), SITE(158079)), t248014, uint32_t(1)); }); set(t248013, NM(3414), t248012, SITE(158078)); } t248012; });
Value pc_104835 = ({ const Value t248016 = self; Value t248015 = get(t248016, NM(3667), SITE(158080)); if (!truthy(t248015)) { t248015 = listed({Value(1.0), Value(1.0), Value(1.0)}); set(t248016, NM(3667), t248015, SITE(158081)); } t248015; });
(void)({ const Value t248017 = po_104834; ({ const Value t248018[] = {Value(0.0)}; invoke(t248017, NM(204), SITE(158082), t248018, uint32_t(1)); }); });
(void)({ const Value t248019 = self; ({ const Value t248020[] = {at19_104831, po_104834, pc_104835, L5_104824, cheap_104825, Value(equal(sh4_104817, ({ Value t248022; t248022 = ({ const Value t248023 = get(get(self, NM(1186), SITE(158083)), NM(1062), SITE(158084)); if (t248023.none()) goto L248021; get(t248023, NM(124), SITE(158085)); }); L248021: t248022; }))), (truthy(({ const Value t248026 = get(sh4_104817, NM(212), SITE(158087)); !truthy(t248026) ? t248026 : Value(!truthy(cheap_104825)); })) ? ({ const Value t248024 = self; ({ const Value t248025[] = {at19_104831}; invoke(t248024, NM(3668), SITE(158086), t248025, uint32_t(1)); }); }) : Value(0.0))}; invoke(t248019, NM(3669), SITE(158088), t248020, uint32_t(7)); }); });
(void)({ const Value t248027 = gl_104828; ({ const Value t248028[] = {get(sh4_104817, NM(1434), SITE(158089))}; invoke(t248027, NM(1128), SITE(158090), t248028, uint32_t(1)); }); });
(void)({ const Value t248029 = gl_104828; ({ const Value t248030[] = {TX(2743), made(SHAPE(2433), {Value(0.0), turn8_104832, ({ const Value t248034 = ({ Value t248032; t248032 = ({ const Value t248033 = bent2_104826; if (t248033.none()) goto L248031; get(t248033, NM(60), SITE(158091)); }); L248031: t248032; }); truthy(t248034) ? t248034 : G.NONE9_4957; }), ({ const Value t248038 = ({ Value t248036; t248036 = ({ const Value t248037 = bent2_104826; if (t248037.none()) goto L248035; get(t248037, NM(129), SITE(158092)); }); L248035: t248036; }); truthy(t248038) ? t248038 : G.NONE9_4957; }), po_104834, pc_104835, Value(1.0), Value(1.0), get(sh4_104817, NM(6), SITE(158093)), get(sh4_104817, NM(328), SITE(158094)), lamps4_104822, get(sh4_104817, NM(1771), SITE(158095)), listed({Value(({ double t248039 = std::sin(num(get(sun_104833, NM(608), SITE(158096)))); (t248039 * std::cos(num(get(sun_104833, NM(605), SITE(158097))))); })), Value(Jmax(0.05, std::sin(num(get(sun_104833, NM(605), SITE(158098)))))), Value(({ double t248040 = (-std::cos(num(get(sun_104833, NM(608), SITE(158099))))); (t248040 * std::cos(num(get(sun_104833, NM(605), SITE(158100))))); }))}), get(L5_104824, NM(575), SITE(158101)), Value((equal(cheap_104825, Value(2.0)) ? 0.0 : 1.0)), get(sh4_104817, NM(140), SITE(158102)), Value(5.0), G.NONE9_4957, get(self, NM(2422), SITE(158103)), get(self, NM(882), SITE(158104)), (truthy(get(sh4_104817, NM(212), SITE(158107))) ? ({ const Value t248041 = self; ({ const Value t248042[] = {at19_104831, turn8_104832, who3_104827, get(sh4_104817, NM(1943), SITE(158105))}; invoke(t248041, NM(3673), SITE(158106), t248042, uint32_t(4)); }); }) : Value(0.0))})}; invoke(t248029, NM(839), SITE(158108), t248030, uint32_t(2)); }); });
if (truthy(({ const Value t248047 = ({ const Value t248043 = get(sh4_104817, NM(160), SITE(158109)); !truthy(t248043) ? t248043 : element(get(self, NM(3644), SITE(158110)), 0.0); }); !truthy(t248047) ? t248047 : Value(equal(sh4_104817, ({ Value t248045; t248045 = ({ const Value t248046 = get(get(self, NM(1186), SITE(158111)), NM(1062), SITE(158112)); if (t248046.none()) goto L248044; get(t248046, NM(124), SITE(158113)); }); L248044: t248045; }))); }))) {
{
(void)({ const Value t248048 = gl_104828; ({ const Value t248049[] = {TX(14010), get(self, NM(3644), SITE(158114))}; invoke(t248048, NM(76), SITE(158115), t248049, uint32_t(2)); }); });
(void)({ const Value t248050 = gl_104828; ({ const Value t248051[] = {TX(4897), get(sh4_104817, NM(160), SITE(158116))}; invoke(t248050, NM(76), SITE(158117), t248051, uint32_t(2)); }); });
(void)({ const Value t248052 = gl_104828; ({ const Value t248053[] = {TX(14011), get(get(gl_104828, NM(3643), SITE(158118)), NM(603), SITE(158119))}; invoke(t248052, NM(76), SITE(158120), t248053, uint32_t(2)); }); });
}
}
(void)({ const Value t248054 = gl_104828; ({ const Value t248055[] = {TX(759), at19_104831}; invoke(t248054, NM(76), SITE(158121), t248055, uint32_t(2)); }); });
if ((!truthy(get(sh4_104817, NM(212), SITE(158122))) && !truthy(cheap_104825))) {
{
(void)({ const Value t248056 = g_104829; ({ const Value t248057[] = {get(g_104829, NM(3577), SITE(158123))}; invoke(t248056, NM(1826), SITE(158124), t248057, uint32_t(1)); }); });
(void)({ const Value t248058 = g_104829; ({ const Value t248059[] = {(truthy(get(self, NM(12), SITE(158127))) ? get(g_104829, NM(3674), SITE(158125)) : get(g_104829, NM(3675), SITE(158126)))}; invoke(t248058, NM(3676), SITE(158128), t248059, uint32_t(1)); }); });
(void)({ const Value t248060 = gl_104828; ({ const Value t248061[] = {get(sh4_104817, NM(1889), SITE(158129))}; invoke(t248060, NM(451), SITE(158130), t248061, uint32_t(1)); }); });
(void)({ const Value t248062 = g_104829; ({ const Value t248063[] = {get(g_104829, NM(3577), SITE(158131))}; invoke(t248062, NM(1983), SITE(158132), t248063, uint32_t(1)); }); });
}
}
(void)({ const Value t248064 = gl_104828; ({ const Value t248065[] = {TX(965), Value(0.0)}; invoke(t248064, NM(76), SITE(158133), t248065, uint32_t(2)); }); });
(void)({ const Value t248066 = gl_104828; ({ const Value t248067[] = {get(sh4_104817, NM(1889), SITE(158134))}; invoke(t248066, NM(451), SITE(158135), t248067, uint32_t(1)); }); });
return undefined;
}
// grain 150929
Value w17869(const Call& c) { (void)c;     Value n3_105659 = c[0]; 
(void)(n3_105659 = Value(Jimul(({ Value t249897 = n3_105659; double(i32(num(t249897)) ^ i32(double(u32(num(n3_105659)) >> (u32(15.0) & 31)))); }), 739982445.0)));
(void)(n3_105659 = Value(Jimul(({ Value t249898 = n3_105659; double(i32(num(t249898)) ^ i32(double(u32(num(n3_105659)) >> (u32(12.0) & 31)))); }), 695872825.0)));
return Value(((double(u32(({ Value t249899 = n3_105659; double(i32(num(t249899)) ^ i32(double(u32(num(n3_105659)) >> (u32(15.0) & 31)))); })) >> (u32(0.0) & 31)) / 2147483648.0) - 1.0));
}
// rest 152481
Value w17993(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_106233 = c[0]; 
bool fun_106234 = less(get(self, NM(702), SITE(161005)), Value(1.0), 1);
if ((less(get(t_106233, NM(2000), SITE(161006)), Value(0.0), 2) || less(get(t_106233, NM(1318), SITE(161007)), Value(0.03), 1))) {
return ({ const Value t251654 = self; ({ const Value t251655[] = {TX(1563), t_106233}; invoke(t251654, NM(3222), SITE(161008), t251655, uint32_t(2)); }); });
}
if (less(get(t_106233, NM(2007), SITE(161009)), Value(0.0), 2)) {
return ({ const Value t251656 = self; ({ const Value t251657[] = {TX(178), t_106233}; invoke(t251656, NM(3222), SITE(161010), t251657, uint32_t(2)); }); });
}
if (less(get(t_106233, NM(2244), SITE(161011)), Value(0.0), 1)) {
return ({ const Value t251658 = self; ({ const Value t251659[] = {TX(11930), t_106233}; invoke(t251658, NM(3222), SITE(161012), t251659, uint32_t(2)); }); });
}
if (truthy(({ const Value t251660 = get(self, NM(628), SITE(161013)); truthy(t251660) ? t251660 : Value(less(get(t_106233, NM(2584), SITE(161014)), Value(0.0), 2)); }))) {
return ({ const Value t251661 = self; ({ const Value t251662[] = {TX(14041), t_106233}; invoke(t251661, NM(3222), SITE(161015), t251662, uint32_t(2)); }); });
}
if (truthy(get(self, NM(2070), SITE(161016)))) {
(void)({ const Value t251663 = made(SHAPE(2459), {Value(0.0), TX(14029)}); set(self, NM(404), t251663, SITE(161017)); t251663; });
} else {
if (((less(get(self, NM(3753), SITE(161018)), Value(2.5), 0) && fun_106234) && less(call(G.rnd2_4563, undefined, nullptr, uint32_t(0)), Value(0.75), 0))) {
(void)({ const Value t251664 = self; ({ const Value t251665[] = {TX(5326), t_106233}; invoke(t251664, NM(3222), SITE(161019), t251665, uint32_t(2)); }); });
} else {
if (truthy(({ const bool t251667 = fun_106234; !t251667 ? Value(t251667) : ({ const Value t251666 = get(self, NM(2219), SITE(161020)); truthy(t251666) ? t251666 : Value(less(call(G.rnd2_4563, undefined, nullptr, uint32_t(0)), Value(0.25), 0)); }); }))) {
(void)({ const Value t251668 = made(SHAPE(2459), {Value(0.0), TX(1413)}); set(self, NM(404), t251668, SITE(161021)); t251668; });
}
}
}
return undefined;
}
// up 154501
Value w18115(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_107318 = c[0]; Value box11_107319 = c[1]; 
Value cv_107320 = get(get(self, NM(1502), SITE(163671)), NM(872), SITE(163672)); Value key7_107321 = glue({get(box11_107319, NM(7), SITE(163673)), TX(1), get(box11_107319, NM(8), SITE(163674)), TX(1), get(box11_107319, NM(4), SITE(163675)), TX(1), get(box11_107319, NM(140), SITE(163676)), TX(1), ({ const Value t254593 = get(box11_107319, NM(394), SITE(163677)); truthy(t254593) ? t254593 : Value(0.0); }), TX(1), global(NM(9), SITE(163678)), TX(1), global(NM(10), SITE(163679)), TX(1), get(get(self, NM(1502), SITE(163680)), NM(12), SITE(163681))});
if (!equal(get(cv_107320, NM(3829), SITE(163682)), el2_107318)) {
{
(void)({ const Value t254594 = el2_107318; ({ const Value t254595[] = {cv_107320}; invoke(t254594, NM(1291), SITE(163683), t254595, uint32_t(1)); }); });
(void)({ const Value t254596 = cv_107320; set(self, NM(2501), t254596, SITE(163684)); t254596; });
(void)({ const Value t254597 = TX(2); set(self, NM(2909), t254597, SITE(163685)); t254597; });
}
}
if (truthy(({ const bool t254602 = equal(key7_107321, get(self, NM(2909), SITE(163686))); !t254602 ? Value(t254602) : Value(Jmod(({ const Value t254598 = self; const Value t254600 = get(t254598, NM(3830), SITE(163687)); const double t254601 = (num(t254600) + 1.0); set(t254598, NM(3830), Value(t254601), SITE(163688)); t254601; }), 15.0)); }))) {
return undefined;
}
(void)({ const Value t254603 = key7_107321; set(self, NM(2909), t254603, SITE(163689)); t254603; });
(void)({ const double t254604 = 0.0; set(self, NM(3830), Value(t254604), SITE(163690)); t254604; });
Value S44_107322 = get(cv_107320, NM(22), SITE(163691)); Value set8_107323 = Value(function(w18116, "set8", 2, {S44_107322, self}, 2)); Value c2_107324 = ({ const Value t254605[] = {el2_107318}; call(global(NM(2643), SITE(163692)), undefined, t254605, uint32_t(1)); }); bool stay_107325 = equal(get(c2_107324, NM(3831), SITE(163693)), TX(14073)); Value r4_107326 = ({ const bool t254607 = stay_107325; !t254607 ? Value(t254607) : ({ const Value t254606 = el2_107318; invoke(t254606, NM(11), SITE(163694), nullptr, uint32_t(0)); }); });
if (!equal(({ Value t254609; t254609 = ({ const Value t254610 = get(self, NM(3320), SITE(163695)); if (t254610.none()) goto L254608; get(t254610, NM(872), SITE(163696)); }); L254608: t254609; }), cv_107320)) {
(void)({ const Value t254611 = made(SHAPE(2486), {cv_107320}); set(self, NM(3320), t254611, SITE(163697)); t254611; });
}
(void)({ Value t254613 = get(cv_107320, NM(105), SITE(163699)); ({ const Value t254612 = get(el2_107318, NM(80), SITE(163698)); set(t254613, NM(220), t254612, SITE(163700)); t254612; }); });
if ((equal(get(c2_107324, NM(3831), SITE(163701)), TX(14074)) && !equal(get(get(el2_107318, NM(22), SITE(163702)), NM(3832), SITE(163703)), TX(10)))) {
{
(void)({ const Value t254614 = TX(10); set(get(el2_107318, NM(22), SITE(163704)), NM(3832), t254614, SITE(163705)); t254614; });
(void)({ const Value t254615 = el2_107318; set(self, NM(159), t254615, SITE(163706)); t254615; });
}
}
(void)({ const Value t254616[] = {TX(14075), (stay_107325 ? TX(14073) : TX(14076))}; call(set8_107323, undefined, t254616, uint32_t(2)); });
(void)({ const Value t254617[] = {TX(14077), get(c2_107324, NM(3832), SITE(163707))}; call(set8_107323, undefined, t254617, uint32_t(2)); });
(void)({ const Value t254618[] = {TX(14078), TX(305)}; call(set8_107323, undefined, t254618, uint32_t(2)); });
(void)({ const Value t254619[] = {TX(13), add(({ Value t254620 = (stay_107325 ? get(r4_107326, NM(12), SITE(163708)) : get(el2_107318, NM(3833), SITE(163709))); add(t254620, get(box11_107319, NM(7), SITE(163710))); }), TX(8))}; call(set8_107323, undefined, t254619, uint32_t(2)); });
(void)({ const Value t254621[] = {TX(80), add(({ Value t254622 = (stay_107325 ? get(r4_107326, NM(13), SITE(163711)) : get(el2_107318, NM(3834), SITE(163712))); add(t254622, get(box11_107319, NM(8), SITE(163713))); }), TX(8))}; call(set8_107323, undefined, t254621, uint32_t(2)); });
(void)({ const Value t254623[] = {TX(5381), add(get(box11_107319, NM(4), SITE(163714)), TX(8))}; call(set8_107323, undefined, t254623, uint32_t(2)); });
(void)({ const Value t254624[] = {TX(5382), add(({ Value t254626 = get(box11_107319, NM(140), SITE(163715)); add(t254626, ({ const Value t254625 = get(box11_107319, NM(394), SITE(163716)); truthy(t254625) ? t254625 : Value(0.0); })); }), TX(8))}; call(set8_107323, undefined, t254624, uint32_t(2)); });
(void)({ const Value t254627[] = {TX(14079), (truthy(get(get(self, NM(1502), SITE(163717)), NM(12), SITE(163718))) ? TX(14080) : TX(305))}; call(set8_107323, undefined, t254627, uint32_t(2)); });
return undefined;
}
// X 154772
Value w18149(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value m3_107480 = c[0]; 
return Value(({ double t255086 = (num(m3_107480) - num(get(self, NM(287), SITE(164194)))); (t255086 * num(get(get(self, NM(603), SITE(164195)), NM(152), SITE(164196)))); }));
}
// function 155906
Value w18267(const Call& c) { Globals& G = *now_; (void)c;   const Value i_107934 = c.fn->held_()[0];  Value b2_107951 = c[0]; 
return ({ Value t256828 = get(b2_107951, NM(2605), SITE(165964)); double t256829 = num(get(get(b2_107951, NM(105), SITE(165965)), NM(495), SITE(165966))); f5402(t256828, Value(t256829), made(SHAPE(807), {Value(17.0), (equal(Value(num(get(get(b2_107951, NM(105), SITE(165968)), NM(495), SITE(165969)))), i_107934) ? get(G.C_30, NM(39), SITE(165967)) : TX(14106))})); });
}
// function 155953
Value w18279(const Call& c) { (void)c;   const Value u_107974 = c.fn->held_()[0];  Value b2_107978 = c[0]; 
bool on14_107979 = equal(b2_107978, u_107974);
(void)({ const Value t256916 = get(b2_107978, NM(18), SITE(166048)); ({ const Value t256917[] = {TX(2612), Value(on14_107979)}; invoke(t256916, NM(19), SITE(166049), t256917, uint32_t(2)); }); });
(void)({ const Value t256918 = b2_107978; ({ const Value t256919[] = {TX(5168), Value(on14_107979)}; invoke(t256918, NM(106), SITE(166050), t256919, uint32_t(2)); }); });
return undefined;
}
// save 156059
Value w18289(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(get(get(get(self, NM(3849), SITE(166144)), NM(3869), SITE(166145)), NM(2536), SITE(166146)), NM(2345), SITE(166147)))) {
(void)({ const Value t257008 = get(get(self, NM(3849), SITE(166148)), NM(1637), SITE(166149)); ({ const Value t257009[] = {add(TX(14243), get(self, NM(495), SITE(166150))), (truthy(get(get(get(get(self, NM(3849), SITE(166159)), NM(3869), SITE(166160)), NM(2536), SITE(166161)), NM(710), SITE(166162))) ? get(self, NM(174), SITE(166151)) : ({ Obj* t257010 = object(2); copyInto(t257010, get(self, NM(174), SITE(166152))); t257010->put(NM(710), ({ const Value t257013 = get(({ const Value t257011 = get(self, NM(3849), SITE(166153)); ({ const Value t257012[] = {get(self, NM(495), SITE(166154))}; invoke(t257011, NM(3891), SITE(166155), t257012, uint32_t(1)); }); }), NM(710), SITE(166156)); !t257013.none() ? t257013 : get(get(self, NM(174), SITE(166157)), NM(710), SITE(166158)); })); Value{t257010}; }))}; invoke(t257008, NM(76), SITE(166163), t257009, uint32_t(2)); }); });
} else {
(void)({ const Value t257014 = get(get(self, NM(3849), SITE(166164)), NM(1637), SITE(166165)); ({ const Value t257015[] = {add(TX(14243), get(self, NM(495), SITE(166166))), ({ Obj* t257016 = object(2); copyInto(t257016, ({ const Value t257017 = get(self, NM(3849), SITE(166167)); ({ const Value t257018[] = {get(self, NM(495), SITE(166168))}; invoke(t257017, NM(3891), SITE(166169), t257018, uint32_t(1)); }); })); t257016->put(NM(710), get(get(self, NM(174), SITE(166170)), NM(710), SITE(166171))); Value{t257016}; })}; invoke(t257014, NM(76), SITE(166172), t257015, uint32_t(2)); }); });
}
(void)({ const Value t257019 = get(self, NM(3849), SITE(166173)); invoke(t257019, NM(3871), SITE(166174), nullptr, uint32_t(0)); });
(void)({ const Value t257020 = self; invoke(t257020, NM(3870), SITE(166175), nullptr, uint32_t(0)); });
(void)({ const Value t257021[] = {get(self, NM(3892), SITE(166177))}; call(global(NM(1327), SITE(166176)), undefined, t257021, uint32_t(1)); });
(void)({ const Value t257023 = ({ const Value t257022[] = {Value(function(w18290, "", 0, {self}, 2)), Value(220.0)}; call(global(NM(223), SITE(166178)), undefined, t257022, uint32_t(2)); }); set(self, NM(3892), t257023, SITE(166179)); t257023; });
return undefined;
}
// lossOf 156348
Value w18319(const Call& c) { Globals& G = *now_; (void)c;     Value u_108088 = c[0]; 
double q2_108089 = (num(u_108088) * 3.6);
if (less(Value(q2_108089), element(G.KMH_5187, 0.0), 2)) {
return Value(0.0);
}
{ double i_108090 = 1.0;
for (; ({ double t257163 = i_108090; less(Value(t257163), lengthOf(G.KMH_5187, SITE(166299)), 0); }); (i_108090 = (i_108090 + 1.0))) {
if (less(Value(q2_108089), ({ Value t257164 = G.KMH_5187; element(t257164, i_108090); }), 0)) {
return ({ Value t257175 = ({ Value t257165 = G.COST_5188; element(t257165, (i_108090 - 1.0)); }); add(t257175, Value(({ double t257174 = ({ double t257170 = ({ Value t257168 = ({ Value t257166 = G.COST_5188; element(t257166, i_108090); }); (num(t257168) - num(({ Value t257167 = G.COST_5188; element(t257167, (i_108090 - 1.0)); }))); }); (t257170 * (q2_108089 - num(({ Value t257169 = G.KMH_5187; element(t257169, (i_108090 - 1.0)); })))); }); (t257174 / ({ Value t257173 = ({ Value t257171 = G.KMH_5187; element(t257171, i_108090); }); (num(t257173) - num(({ Value t257172 = G.KMH_5187; element(t257172, (i_108090 - 1.0)); }))); })); }))); });
}
} }
return Value(G.MOST18_5189);
}
// mayRace 157331
Value w18387(const Call& c) { Globals& G = *now_; (void)c;     Value i_108378 = c[0]; 
return (equal(i_108378, Value(18.0)) ? TX(14274) : (truthy(({ const Value t258095 = G.UNDRAWN_5260; ({ const Value t258096[] = {i_108378}; invoke(t258095, NM(84), SITE(167124), t258096, uint32_t(1)); }); })) ? TX(14275) : (truthy(f5439(i_108378)) ? TX(2) : TX(14276))));
}
// at 157812
Value w18416(const Call& c) { Globals& G = *now_; (void)c;   const Value w_108642 = c.fn->held_()[0]; const Value c2_108641 = c.fn->held_()[1];  Value s2_108645 = c[0]; 
Value q2_108646 = ({ const Value t258667 = w_108642; ({ const Value t258668[] = {s2_108645}; invoke(t258667, NM(497), SITE(167715), t258668, uint32_t(1)); }); }); Value k_108647 = ({ const Value t258669 = w_108642; ({ const Value t258670[] = {s2_108645}; invoke(t258669, NM(480), SITE(167716), t258670, uint32_t(1)); }); }); double x_108648 = (num(s2_108645) - num(get(k_108647, NM(486), SITE(167717)))); Value curve9_108649 = element(({ const Value t258671 = k_108647; ({ const Value t258672[] = {Value(x_108648)}; invoke(t258671, NM(708), SITE(167718), t258672, uint32_t(1)); }); }), 0.0);
return made(SHAPE(2540), {Value((num(get(c2_108641, NM(101), SITE(167719))) - num(s2_108645))), curve9_108649, element(({ const Value t258673 = k_108647; ({ const Value t258674[] = {Value(x_108648)}; invoke(t258673, NM(227), SITE(167720), t258674, uint32_t(1)); }); }), 1.0), ({ const Value t258675[] = {curve9_108649}; call(G.safeAt_5278, undefined, t258675, uint32_t(1)); }), ({ Value t258678 = ({ const Value t258676[] = {q2_108646, Value(1.0)}; call(G.lanesOf_300, undefined, t258676, uint32_t(2)); }); add(t258678, (truthy(get(c2_108641, NM(656), SITE(167721))) ? ({ const Value t258677[] = {q2_108646, Value((-1.0))}; call(G.lanesOf_300, undefined, t258677, uint32_t(2)); }) : Value(0.0))); }), listed({({ double t258679 = G.HALF_290; add(Value(t258679), get(q2_108646, NM(203), SITE(167722))); }), Value((truthy(({ const Value t258684 = get(c2_108641, NM(656), SITE(167724)); !truthy(t258684) ? t258684 : Value(less(get(q2_108646, NM(763), SITE(167725)), Value(0.5), 0)); })) ? ({ Value t258681 = ({ const Value t258680[] = {q2_108646}; call(G.farOf_299, undefined, t258680, uint32_t(1)); }); (num(t258681) - G.OURS_289); }) : ({ double t258683 = G.HALF_290; (t258683 + ({ double t258682 = G.LANE_288; (t258682 * (num(get(q2_108646, NM(126), SITE(167723))) - 1.0)); })); })))})});
}
// slip 158368
Value w18483(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_108843 = c[0]; Value more8_108844 = c[1]; 
Value r4_108845 = get(get(get(self, NM(60), SITE(168577)), NM(846), SITE(168578)), NM(617), SITE(168579));
(void)({ const Value t259372 = made(SHAPE(2555), {made(SHAPE(2556), {get(t_108843, NM(1591), SITE(168580)), Value(less(get(t_108843, NM(1910), SITE(168581)), Value(0.0), 1))}), r4_108845, more8_108844, Value(false)}); set(self, NM(1820), t259372, SITE(168582)); t259372; });
if (equal(({ Value t259374; t259374 = ({ const Value t259375 = get(self, NM(2557), SITE(168583)); if (t259375.none()) goto L259373; get(t259375, NM(61), SITE(168584)); }); L259373: t259374; }), r4_108845)) {
(void)({ const Value t259376 = global(NM(50), SITE(168585)); ({ const Value t259377[] = {get(self, NM(1820), SITE(168586)), get(get(self, NM(2557), SITE(168587)), NM(186), SITE(168588))}; invoke(t259376, NM(55), SITE(168589), t259377, uint32_t(2)); }); });
}
(void)({ const Value t259378 = null; set(self, NM(2557), t259378, SITE(168590)); t259378; });
(void)({ const Value t259379 = self; invoke(t259379, NM(233), SITE(168591), nullptr, uint32_t(0)); });
return undefined;
}
// function 159595
Value w18713(const Call& c) { Globals& G = *now_; (void)c;     Value e_109316 = c[0]; 
return Value(({ double t261759 = ({ double t261757 = ({ Value t261754 = ({ const Value t261751 = e_109316; ({ const Value t261752[] = {Value(232.0), Value(300.0), Value(8.0)}; invoke(t261751, NM(678), SITE(170518), t261752, uint32_t(3)); }); }); (num(t261754) * num(({ Value t261753 = get(e_109316, NM(607), SITE(170519)); add(t261753, Value((0.5 * num(get(e_109316, NM(426), SITE(170520)))))); }))); }); (t261757 * num(({ const Value t261755 = e_109316; ({ const Value t261756[] = {TX(3652), TX(646), TX(628)}; invoke(t261755, NM(81), SITE(170521), t261756, uint32_t(3)); }); }))); }); (t261759 * num(({ const Value t261758[] = {get(e_109316, NM(490), SITE(170522)), Value(11.0), Value(16.0)}; call(G.up3_5320, undefined, t261758, uint32_t(3)); }))); }));
}
// function 159670
Value w18784(const Call& c) { Globals& G = *now_; (void)c;     Value e_109387 = c[0]; 
return Value(({ double t262313 = ({ double t262310 = ({ double t262309 = ({ double t262306 = ({ Value t262304 = ({ const Value t262300 = e_109387; ({ const Value t262301[] = {Value(195.0), Value(272.0)}; invoke(t262300, NM(678), SITE(170763), t262301, uint32_t(2)); }); }); (num(t262304) * num(({ const Value t262302 = e_109387; ({ const Value t262303[] = {Value(16.0), Value(30.0)}; invoke(t262302, NM(651), SITE(170764), t262303, uint32_t(2)); }); }))); }); (t262306 * num(({ const Value t262305[] = {get(e_109387, NM(490), SITE(170765)), Value(14.0), Value(19.0)}; call(G.up3_5320, undefined, t262305, uint32_t(3)); }))); }); (t262309 * num(({ const Value t262307 = e_109387; ({ const Value t262308[] = {TX(179), TX(14435)}; invoke(t262307, NM(81), SITE(170766), t262308, uint32_t(2)); }); }))); }); (t262310 * double(less(get(e_109387, NM(140), SITE(170767)), Value(2200.0), 0))); }); (t262313 * (0.4 + (0.6 * num(({ const Value t262311 = e_109387; ({ const Value t262312[] = {Value(37.0)}; invoke(t262311, NM(96), SITE(170768), t262312, uint32_t(1)); }); }))))); }));
}
// up4 159727
Value w18823(const Call& c) { Globals& G = *now_; (void)c;     Value x_109431 = c[0]; Value a2_109432 = c[1]; Value b_109433 = c[2]; 
Value t_109434 = ({ const Value t262402[] = {Value(({ double t262403 = (num(x_109431) - num(a2_109432)); (t262403 / (num(b_109433) - num(a2_109432))); }))}; call(G.lim4_5341, undefined, t262402, uint32_t(1)); });
return Value(({ double t262404 = (num(t_109434) * num(t_109434)); (t262404 * (3.0 - (2.0 * num(t_109434)))); }));
}
// function 159773
Value w18828(const Call& c) { (void)c;     Value e_109439 = c[0]; 
return Value(({ double t262448 = ({ Value t262445 = ({ const Value t262439 = e_109439; ({ const Value t262440[] = {TX(2054), TX(179), TX(492), TX(14430)}; invoke(t262439, NM(81), SITE(170823), t262440, uint32_t(4)); }); }); (num(t262445) * ({ double t262444 = ({ double t262442 = ({ double t262441 = (num(get(e_109439, NM(426), SITE(170824))) * 2.6); (t262441 + (num(get(e_109439, NM(4061), SITE(170825))) * 2.2)); }); (t262442 + (0.25 * num(get(e_109439, NM(576), SITE(170826))))); }); (t262444 + ({ double t262443 = (truthy(get(e_109439, NM(1441), SITE(170827))) ? 0.9 : 0.0); (t262443 * num(get(e_109439, NM(576), SITE(170828)))); })); })); }); (t262448 * num(({ const Value t262446 = e_109439; ({ const Value t262447[] = {Value(60.0), Value(200.0)}; invoke(t262446, NM(678), SITE(170829), t262447, uint32_t(2)); }); }))); }));
}
// function 159777
Value w18832(const Call& c) { (void)c;     Value e_109443 = c[0]; 
return Value(({ double t262485 = ({ double t262484 = ({ double t262481 = ({ double t262478 = (truthy(({ const Value t262474 = e_109443; ({ const Value t262475[] = {TX(600)}; invoke(t262474, NM(81), SITE(170840), t262475, uint32_t(1)); }); })) ? 0.15 : 1.0); (t262478 * num(({ const Value t262476 = e_109443; ({ const Value t262477[] = {TX(265), TX(14434)}; invoke(t262476, NM(81), SITE(170841), t262477, uint32_t(2)); }); }))); }); (t262481 * num(({ const Value t262479 = e_109443; ({ const Value t262480[] = {Value((-2.0)), Value(4.0)}; invoke(t262479, NM(651), SITE(170842), t262480, uint32_t(2)); }); }))); }); (t262484 * num(({ const Value t262482 = e_109443; ({ const Value t262483[] = {Value(70.0), Value(225.0)}; invoke(t262482, NM(678), SITE(170843), t262483, uint32_t(2)); }); }))); }); (t262485 * (truthy(get(e_109443, NM(1885), SITE(170844))) ? 1.1 : 0.8)); }));
}
// function 159867
Value w18916(const Call& c) { (void)c;     Value e_109527 = c[0]; 
return Value((({ Value t263052 = ({ Value t263049 = ({ const Value t263045 = e_109527; ({ const Value t263046[] = {TX(646), TX(496)}; invoke(t263045, NM(81), SITE(171158), t263046, uint32_t(2)); }); }); add(t263049, Value((0.45 * num(({ const Value t263047 = e_109527; ({ const Value t263048[] = {TX(1966), TX(3652)}; invoke(t263047, NM(81), SITE(171159), t263048, uint32_t(2)); }); }))))); }); (num(t263052) * num(({ const Value t263050 = e_109527; ({ const Value t263051[] = {Value(6.0), Value(14.0)}; invoke(t263050, NM(651), SITE(171160), t263051, uint32_t(2)); }); }))); }) * 1.1));
}
// function 159901
Value w18963(const Call& c) { Globals& G = *now_; (void)c;     Value e_109574 = c[0]; 
return Value(({ double t263408 = ({ double t263405 = ({ Value t263402 = ({ const Value t263399 = e_109574; ({ const Value t263400[] = {Value(140.0), Value(280.0)}; invoke(t263399, NM(678), SITE(171350), t263400, uint32_t(2)); }); }); (num(t263402) * num(({ const Value t263401[] = {get(e_109574, NM(490), SITE(171351)), Value(24.0), Value(30.0)}; call(G.up4_5342, undefined, t263401, uint32_t(3)); }))); }); (t263405 * num(({ const Value t263403 = e_109574; ({ const Value t263404[] = {Value(6.0), Value(20.0)}; invoke(t263403, NM(651), SITE(171352), t263404, uint32_t(2)); }); }))); }); (t263408 * num(({ const Value t263406 = e_109574; ({ const Value t263407[] = {TX(2238), TX(14442), TX(492)}; invoke(t263406, NM(81), SITE(171353), t263407, uint32_t(3)); }); }))); }));
}
// function 160152
Value w19000(const Call& c) { (void)c;   const Value g_109694 = c.fn->held_()[0];  Value r5_109695 = c[0]; 
return Value(equal(get(r5_109695, NM(425), SITE(171814)), g_109694));
}
// takes 160634
Value w19050(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_109909 = c[0]; 
return ({ const Value t264676 = self; ({ const Value t264677[] = {k_109909}; invoke(t264676, NM(3101), SITE(172556), t264677, uint32_t(1)); }); });
}
// function 161154
Value w19119(const Call& c) { (void)c;   const Value c2_110135 = c.fn->held_()[0]; const Value b_110136 = c.fn->held_()[1];  Value ok2_110137 = c[0]; Value no_110138 = c[1]; 
Value p_110139 = ({ const Value t265556 = c2_110135; ({ const Value t265557[] = {({ const Value t265558 = b_110136; ({ const Value t265559[] = {Value(0.0)}; invoke(t265558, NM(74), SITE(173375), t265559, uint32_t(1)); }); }), ok2_110137, no_110138}; invoke(t265556, NM(4044), SITE(173376), t265557, uint32_t(3)); }); });
(void)({ Value t265561; t265561 = ({ const Value t265562 = p_110139; if (t265562.none()) goto L265560; const Value t265563 = get(t265562, NM(1332), SITE(173377)); if (t265563.none()) goto L265560; ({ const Value t265564[] = {ok2_110137, no_110138}; call(t265563, t265562, t265564, uint32_t(2)); }); }); L265560: t265561; });
return undefined;
}
// ring 161368
Value w19134(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_110208 = c[0]; Value E2_110209 = c[1]; 
Value R6_110210 = get(c2_110208, NM(4137), SITE(173752)); double n3_110211 = std::ceil((num(R6_110210) * Jmin(3.4, num(({ Value t265894 = get(E2_110209, NM(394), SITE(173753)); add(t265894, Value((num(({ const Value t265893 = ({ Value t265889; t265889 = ({ const Value t265892 = ({ const Value t265890 = get(E2_110209, NM(158), SITE(173754)); ({ const Value t265891[] = {Value((-1.0))}; invoke(t265890, NM(81), SITE(173755), t265891, uint32_t(1)); }); }); if (t265892.none()) goto L265888; element(t265892, 0.0); }); L265888: t265889; }); truthy(t265893) ? t265893 : Value(0.0); })) * 0.55))); }))))); Value G22_110212 = ({ const Value t265895[] = {Value(n3_110211)}; construct(global(NM(205), SITE(173756)), t265895, uint32_t(1)); }); Value A3_110213 = ({ const Value t265896[] = {Value((double(i32(n3_110211) >> (u32(6.0) & 31)) + 1.0))}; construct(global(NM(205), SITE(173757)), t265896, uint32_t(1)); }); Value b_110214 = ({ const Value t265897 = c2_110208; ({ const Value t265898[] = {Value(2.0), Value(n3_110211), R6_110210}; invoke(t265897, NM(4138), SITE(173758), t265898, uint32_t(3)); }); });
double sum5_110215 = 0.0;

(void)({ double t265900 = ({ double t265899 = (truthy(lengthOf(get(E2_110209, NM(158), SITE(173759)), SITE(173760))) ? 0.28 : 1.0); (t265899 * std::exp((((-6.9) * 0.012) / num(get(E2_110209, NM(394), SITE(173761)))))); }); f19135(Value(0.012), n3_110211, Value(t265900), (num(get(E2_110209, NM(394), SITE(173762))) / 6.9), 0.0, R6_110210, n3_110211, G22_110212); });
for (Walk t265901(get(E2_110209, NM(158), SITE(173763))); t265901.next();) { const Value t265902 = listOf(t265901.now()); Value at19_110228 = element(t265902, 0.0); Value k2_110229 = element(t265902, 1.0);
(void)({ double t265903 = (0.6 * num(R6_110210)); f19135(at19_110228, t265903, k2_110229, 0.05, (0.012 * num(R6_110210)), R6_110210, n3_110211, G22_110212); });
}
{ double i_110230 = 0.0;
for (; ({ double t265905 = i_110230; less(Value(t265905), lengthOf(A3_110213, SITE(173764)), 0); }); (i_110230 = (i_110230 + 1.0))) {
(void)({ double t265908 = i_110230; ({ const double t265907 = (1.0 - std::exp((({ double t265906 = ((-6.283) * num(get(E2_110209, NM(1623), SITE(173765)))); (t265906 * (1.0 - (((0.55 * i_110230) * 64.0) / n3_110211))); }) / num(R6_110210)))); put(A3_110213, Value(t265908), Value(t265907)); t265907; }); });
} }
{ double ch2_110231 = 0.0;
for (; (ch2_110231 < 2.0); (ch2_110231 = (ch2_110231 + 1.0))) {
{
Value x_110232 = ({ const Value t265910 = b_110214; ({ const Value t265911[] = {Value(ch2_110231)}; invoke(t265910, NM(4139), SITE(173766), t265911, uint32_t(1)); }); });
double y_110233 = 0.0; double z_110234 = 0.0; double r4_110235 = double(i32((7919.0 * (ch2_110231 + 1.0))) | i32(0.0));
{ double i_110236 = 0.0;
for (; (i_110236 < n3_110211); (i_110236 = (i_110236 + 1.0))) {
{
(void)(r4_110235 = double(i32((Jimul(r4_110235, 1664525.0) + 1013904223.0)) | i32(0.0)));
Value a2_110237 = element(A3_110213, double(i32(i_110236) >> (u32(6.0) & 31)));
(void)(y_110233 = ({ double t265914 = y_110233; (t265914 + (num(a2_110237) * ({ double t265913 = (r4_110235 / 2147483648.0); (t265913 - y_110233); }))); }));
(void)(z_110234 = ({ double t265916 = z_110234; (t265916 + (num(a2_110237) * ({ double t265915 = y_110233; (t265915 - z_110234); }))); }));
double v_110238 = ({ double t265917 = z_110234; (t265917 * num(element(G22_110212, i_110236))); });
(void)({ const double t265918 = v_110238; put(x_110232, Value(i_110236), Value(t265918)); t265918; });
(void)(sum5_110215 = (sum5_110215 + (v_110238 * v_110238)));
}
} }
}
} }
double k_110217 = (1.0 / std::sqrt((sum5_110215 / 2.0)));
{ double ch2_110239 = 0.0;
for (; (ch2_110239 < 2.0); (ch2_110239 = (ch2_110239 + 1.0))) {
{
Value x_110240 = ({ const Value t265920 = b_110214; ({ const Value t265921[] = {Value(ch2_110239)}; invoke(t265920, NM(4139), SITE(173767), t265921, uint32_t(1)); }); });
{ double i_110241 = 0.0;
for (; (i_110241 < n3_110211); (i_110241 = (i_110241 + 1.0))) {
(void)({ const Value t265923 = x_110240; const Value t265924 = Value(i_110241); const Value t265925 = element(t265923, t265924); const double t265926 = (num(t265925) * k_110217); put(t265923, t265924, Value(t265926)); t265926; });
} }
}
} }
return b_110214;
}
// hall 161403
Value w19136(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value kind3_110242 = ({ const Value t265936 = ({ Value t265934; t265934 = ({ const Value t265935 = get(get(self, NM(4103), SITE(173768)), NM(549), SITE(173769)); if (t265935.none()) goto L265933; get(t265935, NM(4073), SITE(173770)); }); L265933: t265934; }); truthy(t265936) ? t265936 : TX(265); }); Value H7_110243 = ({ const Value t265938 = self; Value t265937 = get(t265938, NM(102), SITE(173771)); if (!truthy(t265937)) { t265937 = Value(object()); set(t265938, NM(102), t265937, SITE(173772)); } t265937; });
if ((({ Value t265939 = get(H7_110243, NM(267), SITE(173773)); equal(t265939, get(self, NM(2204), SITE(173774))); }) && equal(get(H7_110243, NM(83), SITE(173775)), kind3_110242))) {
return get(H7_110243, NM(664), SITE(173776));
}
Value c2_110244 = get(self, NM(2204), SITE(173777));
if (truthy(({ const bool t265941 = ({ Value t265940 = get(H7_110243, NM(267), SITE(173778)); equal(t265940, get(self, NM(2204), SITE(173779))); }); !t265941 ? Value(t265941) : get(H7_110243, NM(143), SITE(173780)); }))) {
{
Value old3_110249 = get(H7_110243, NM(143), SITE(173781)); Value o2_110250 = get(H7_110243, NM(664), SITE(173782));
(void)({ const Value t265942 = get(old3_110249, NM(870), SITE(173783)); ({ const Value t265943[] = {Value(0.0), get(c2_110244, NM(4023), SITE(173784)), Value(0.8)}; invoke(t265942, NM(4025), SITE(173785), t265943, uint32_t(3)); }); });
if (!truthy(get(get(self, NM(140), SITE(173786)), NM(4118), SITE(173787)))) {
(void)({ const Value t265944[] = {Value(function(w19137, "", 0, {old3_110249, o2_110250}, 2)), Value(5000.0)}; call(global(NM(223), SITE(173788)), undefined, t265944, uint32_t(2)); });
}
}
}
Value b_110245 = ({ const Value t265946 = ({ const Value t265949 = H7_110243; Value t265948 = get(t265949, NM(93), SITE(173789)); if (!truthy(t265948)) { t265948 = Value(object()); set(t265949, NM(93), t265948, SITE(173790)); } t265948; }); const Value t265947 = add(kind3_110242, get(c2_110244, NM(4137), SITE(173791))); Value t265945 = element(t265946, t265947); if (!truthy(t265945)) { t265945 = ({ const Value t265950 = self; ({ const Value t265951[] = {c2_110244, element(G.ECHO_5346, kind3_110242)}; invoke(t265950, NM(48), SITE(173792), t265951, uint32_t(2)); }); }); put(t265946, t265947, t265945); } t265945; });
Value v_110246 = ({ const Value t265952 = c2_110244; invoke(t265952, NM(4140), SITE(173793), nullptr, uint32_t(0)); }); Value low9_110247 = ({ const Value t265953 = c2_110244; invoke(t265953, NM(4042), SITE(173794), nullptr, uint32_t(0)); }); Value out10_110248 = ({ const Value t265954 = c2_110244; invoke(t265954, NM(4041), SITE(173795), nullptr, uint32_t(0)); });
(void)({ const bool t265955 = false; set(v_110246, NM(4141), Value(t265955), SITE(173796)); t265955; });
(void)({ const Value t265956 = b_110245; set(v_110246, NM(1781), t265956, SITE(173797)); t265956; });
(void)({ const Value t265957 = TX(14427); set(low9_110247, NM(199), t265957, SITE(173798)); t265957; });
(void)({ const double t265958 = 180.0; set(get(low9_110247, NM(4043), SITE(173799)), NM(114), Value(t265958), SITE(173800)); t265958; });
(void)({ const Value t265959 = low9_110247; ({ const Value t265960[] = {v_110246}; invoke(t265959, NM(4033), SITE(173801), t265960, uint32_t(1)); }); });
(void)({ const Value t265961 = v_110246; ({ const Value t265962[] = {out10_110248}; invoke(t265961, NM(4033), SITE(173802), t265962, uint32_t(1)); }); });
(void)({ const Value t265963 = out10_110248; ({ const Value t265964[] = {get(self, NM(2379), SITE(173803))}; invoke(t265963, NM(4033), SITE(173804), t265964, uint32_t(1)); }); });
(void)({ const Value t265965 = c2_110244; set(H7_110243, NM(267), t265965, SITE(173805)); t265965; });
(void)({ const Value t265966 = kind3_110242; set(H7_110243, NM(83), t265966, SITE(173806)); t265966; });
(void)({ const Value t265967 = low9_110247; set(H7_110243, NM(664), t265967, SITE(173807)); t265967; });
(void)({ const Value t265968 = out10_110248; set(H7_110243, NM(143), t265968, SITE(173808)); t265968; });
return low9_110247;
}
// function 161449
Value w19140(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_110268 = c[0]; 
return Value(({ Value t266034 = get(element(get(self, NM(4100), SITE(173876)), q2_110268), NM(104), SITE(173877)); equal(t266034, get(self, NM(104), SITE(173878))); }));
}
// mix14 161697
Value w19164(const Call& c) { (void)c;     Value l_110396 = c[0]; Value rnd5_110397 = c[1]; 
(void)(l_110396 = ({ Arr* t266391 = array(1); spread(t266391, l_110396); Value{t266391}; }));
{ Value i_110398 = lengthOf(l_110396, SITE(174197));
for (; less(i_110398, Value(1.0), 1); ) {
{
double j_110399 = double(i32(({ Value t266394 = call(rnd5_110397, undefined, nullptr, uint32_t(0)); (num(t266394) * ({ const double t266393 = num(i_110398); i_110398 = Value((t266393 - 1.0)); t266393; })); })) | i32(0.0));
(void)({ const Value t266395 = listed({element(l_110396, j_110399), ({ Value t266400 = l_110396; element(t266400, i_110398); })}); const Value t266396 = listOf(t266395); ({ Value t266398 = l_110396; ({ const Value t266397 = element(t266396, 0.0); put(t266398, i_110398, t266397); t266397; }); }); ({ const Value t266399 = element(t266396, 1.0); put(l_110396, Value(j_110399), t266399); t266399; }); t266395; });
}
} }
return l_110396;
}
// function 162015
Value w19206(const Call& c) { (void)c;   const Value m3_110515 = c.fn->held_()[0];  Value c3_110521 = c[0]; 
return Value(!truthy(({ const Value t266796 = ({ const bool t266793 = equal(get(c3_110521, NM(1117), SITE(174578)), TX(3237)); !t266793 ? Value(t266793) : ({ Value t266791; t266791 = ({ const Value t266792 = m3_110515; if (t266792.none()) goto L266790; get(t266792, NM(576), SITE(174579)); }); L266790: t266791; }); }); truthy(t266796) ? t266796 : ({ const Value t266795 = ({ const bool t266794 = equal(get(c3_110521, NM(1117), SITE(174580)), TX(7016)); !t266794 ? Value(t266794) : m3_110515; }); !truthy(t266795) ? t266795 : Value(!truthy(get(m3_110515, NM(576), SITE(174581)))); }); })));
}
// function 162015
Value w19207(const Call& c) { Globals& G = *now_; (void)c;   const Value t_110513 = c.fn->held_()[0]; const Value H7_110514 = c.fn->held_()[1];  Value c3_110522 = c[0]; 
return Value(!({ double t266797 = (num(t_110513) - num(element(H7_110514, get(c3_110522, NM(80), SITE(174582))))); (t266797 < G.EVENING_5392); }));
}
// function 162225
Value w19269(const Call& c) { (void)c;     Value a2_110692 = c[0]; Value c2_110693 = c[1]; 
return add(a2_110692, get(c2_110693, NM(85), SITE(174922)));
}
// clamp26 162317
Value w19300(const Call& c) { (void)c;     Value x_110766 = c[0]; Value t267463 = c[1]; if (t267463.undef()) t267463 = Value(0.0); Value a2_110767 = t267463; Value t267464 = c[2]; if (t267464.undef()) t267464 = Value(1.0); Value b_110768 = t267464; 
return (less(x_110766, a2_110767, 0) ? a2_110767 : (less(x_110766, b_110768, 1) ? b_110768 : x_110766));
}
// act5 162503
Value f19314(Value pose4_110819, double s3_110820, Value has10_110821) { if (missing(has10_110821)) has10_110821 = TX(2); 
return made(SHAPE(2669), {pose4_110819, Value(s3_110820), has10_110821});
}
// onto 163811
Value w19414(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_111394 = c[0]; 
const Value t269502 = get(self, NM(1195), SITE(176827)); needObject(t269502); Value L5_111395 = get(t269502, NM(207), SITE(176828)); Value site_111396 = get(t269502, NM(1902), SITE(176829)); double g_111397 = (0.3 * num(({ const Value t269503 = get(L5_111395, NM(863), SITE(176830)); truthy(t269503) ? t269503 : Value(0.0); }))); double e_111398 = ({ double t269511 = ({ double t269508 = (truthy(({ Value t269505; t269505 = ({ const Value t269506 = site_111396; if (t269506.none()) goto L269504; get(t269506, NM(565), SITE(176831)); }); L269504: t269505; })) ? 0.3 : 1.05); (t269508 * num(({ const Value t269507[] = {get(L5_111395, NM(65), SITE(176832)), Value(0.15), Value(0.7)}; call(G.ease_267, undefined, t269507, uint32_t(3)); }))); }); (t269511 * (1.4 - (num(({ Value t269510 = ({ Value t269509 = element(q2_111394, 0.0); add(t269509, element(q2_111394, 1.0)); }); add(t269510, element(q2_111394, 2.0)); })) / 765.0))); }); Value day17_111399 = ({ const Value t269514 = ({ const Value t269512 = L5_111395; ({ const Value t269513[] = {q2_111394}; invoke(t269512, NM(193), SITE(176833), t269513, uint32_t(1)); }); }); ({ const Value t269515[] = {Value(function(w19415, "", 2, {Value(g_111397), L5_111395, q2_111394}, 2))}; invoke(t269514, NM(16), SITE(176834), t269515, uint32_t(1)); }); });
return ({ const Value t269516 = day17_111399; ({ const Value t269517[] = {Value(function(w19416, "", 2, {q2_111394, Value(e_111398)}, 2))}; invoke(t269516, NM(16), SITE(176835), t269517, uint32_t(1)); }); });
}
// constructor 165225
Value w19565(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t271129 = self; invoke(t271129, NM(530), SITE(178300), nullptr, uint32_t(0)); });
return self;
}
// constructor 165670
Value w19590(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T6_112356 = c[0]; 
(void)({ const Value t271750 = T6_112356; set(self, NM(790), t271750, SITE(178873)); t271750; });
(void)({ const Value t271751 = Value(array()); set(self, NM(1508), t271751, SITE(178874)); t271751; });
(void)({ const Value t271752 = Value(array()); set(self, NM(117), t271752, SITE(178875)); t271752; });
(void)({ const Value t271753 = get(T6_112356, NM(117), SITE(178876)); set(self, NM(456), t271753, SITE(178877)); t271753; });
Value C7_112357 = ({ const Value t271754 = get(get(T6_112356, NM(4), SITE(178878)), NM(1507), SITE(178879)); set(self, NM(794), t271754, SITE(178880)); t271754; });
if (truthy(C7_112357)) {
{
(void)({ const Value t271755 = Value(function(w19591, "", 0, {}, 2)); set(C7_112357, NM(1044), t271755, SITE(178881)); t271755; });
(void)({ Value t271757; t271757 = ({ const Value t271758 = get(C7_112357, NM(1022), SITE(178882)); if (t271758.none()) goto L271756; invoke(t271758, NM(530), SITE(178883), nullptr, uint32_t(0)); }); L271756: t271757; });
(void)({ Value t271760; t271760 = ({ const Value t271761 = get(C7_112357, NM(1015), SITE(178884)); if (t271761.none()) goto L271759; invoke(t271761, NM(530), SITE(178885), nullptr, uint32_t(0)); }); L271759: t271760; });
}
}
(void)({ const Value t271762 = get(self, NM(117), SITE(178886)); set(T6_112356, NM(117), t271762, SITE(178887)); t271762; });
(void)({ const Value t271763 = get(T6_112356, NM(845), SITE(178888)); invoke(t271763, NM(1390), SITE(178889), nullptr, uint32_t(0)); });
(void)({ const Value t271764 = get(T6_112356, NM(1049), SITE(178890)); invoke(t271764, NM(1390), SITE(178891), nullptr, uint32_t(0)); });
(void)({ const Value t271765 = get(T6_112356, NM(1185), SITE(178892)); invoke(t271765, NM(1390), SITE(178893), nullptr, uint32_t(0)); });
(void)({ const Value t271766 = get(T6_112356, NM(817), SITE(178894)); invoke(t271766, NM(1390), SITE(178895), nullptr, uint32_t(0)); });
(void)({ const double t271767 = 0.0; set(get(T6_112356, NM(1449), SITE(178896)), NM(82), Value(t271767), SITE(178897)); t271767; });
return self;
}
// out 166927
Value w19706(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t273458 = ({ Value t273456; t273456 = ({ const Value t273457 = get(self, NM(1083), SITE(180638)); if (t273457.none()) goto L273455; get(t273457, NM(1891), SITE(180639)); }); L273455: t273456; }); truthy(t273458) ? t273458 : null; });
}
// shade10 167600
Value f19764(double y02_113162, Value y12_113163, double a0_113164, Value a1_113165, Value x_113044, Value w_113045) { 
Value q2_113166 = ({ const Value t275187 = x_113044; ({ const Value t275188[] = {Value(0.0), Value(y02_113162), Value(0.0), y12_113163}; invoke(t275187, NM(301), SITE(182828), t275188, uint32_t(4)); }); });
(void)({ const Value t275189 = q2_113166; ({ const Value t275190[] = {Value(0.0), glue({TX(21), Value(a0_113164), TX(22)})}; invoke(t275189, NM(45), SITE(182829), t275190, uint32_t(2)); }); });
(void)({ const Value t275191 = q2_113166; ({ const Value t275192[] = {Value(1.0), glue({TX(21), a1_113165, TX(22)})}; invoke(t275191, NM(45), SITE(182830), t275192, uint32_t(2)); }); });
(void)({ const Value t275193 = q2_113166; set(x_113044, NM(27), t275193, SITE(182831)); t275193; });
(void)({ const Value t275194 = x_113044; ({ const Value t275195[] = {Value(0.0), Value(Jmin(y02_113162, num(y12_113163))), w_113045, Value(std::fabs((num(y12_113163) - y02_113162)))}; invoke(t275194, NM(46), SITE(182832), t275195, uint32_t(4)); }); });
return undefined;
}
// function 167660
Value w19772(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[15];  Box* X0_113185 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double n3_113183 = num(c.fn->held_()[1]); const Value on14_113184 = c.fn->held_()[2]; const Value W9_113181 = c.fn->held_()[3]; Box* done2_113186 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* wedge2_113079 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value inside13_113073 = c.fn->held_()[6]; const Value y2_113177 = c.fn->held_()[7]; const Value soft9_113069 = c.fn->held_()[8]; const Value x_113044 = c.fn->held_()[9]; const double e_113071 = num(c.fn->held_()[10]); Box* pour_113086 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* fuel2_113087 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* level2_113089 = reinterpret_cast<Box*>(c.fn->held_()[13].b); const double free4_113182 = num(c.fn->held_()[14]);  const Value t275220 = listOf(c[0]); Value s2_113197 = element(t275220, 0.0); Value bright3_113198 = element(t275220, 2.0); Value sign4_113199 = element(t275220, 3.0); Value k_113200 = c[1]; 
Value X_113201 = X0_113185->v;
if (truthy(({ const Value t275227 = ({ const Value t275224 = ({ const bool t275221 = (less(k_113200, Value(0.0), 1) && less(k_113200, Value(n3_113183), 0)); !t275221 ? Value(t275221) : s2_113197; }); !truthy(t275224) ? t275224 : ({ const Value t275222[] = {listed({X_113201, ({ Value t275223 = X_113201; add(t275223, element(W9_113181, k_113200)); })})}; call(on14_113184, undefined, t275222, uint32_t(1)); }); }); !truthy(t275227) ? t275227 : Value(!truthy(({ const Value t275225[] = {listed({done2_113186->v, ({ Value t275226 = done2_113186->v; add(t275226, element(W9_113181, k_113200)); })})}; call(on14_113184, undefined, t275225, uint32_t(1)); }))); }))) {
(void)(X_113201 = done2_113186->v);
}
if (truthy(s2_113197)) {
(void)(done2_113186->v = add(({ Value t275228 = X_113201; add(t275228, element(W9_113181, k_113200)); }), Value(12.0)));
}
if (truthy(({ const Value t275233 = ({ const bool t275229 = equal(sign4_113199, wedge2_113079->v); !t275229 ? Value(t275229) : inside13_113073; }); !truthy(t275233) ? t275233 : ({ const Value t275230 = get(self, NM(1595), SITE(182847)); ({ const Value t275231[] = {X_113201, Value((num(y2_113177) - 10.0)), ({ Value t275232 = X_113201; add(t275232, element(W9_113181, k_113200)); }), add(y2_113177, Value(1.0))}; invoke(t275230, NM(176), SITE(182848), t275231, uint32_t(4)); }); }); }))) {
(void)(s2_113197 = TX(2));
}
(void)({ const Value t275234 = (equal(Value(kindOf(bright3_113198)), TX(523)) ? bright3_113198 : (truthy(bright3_113198) ? get(G.C_30, NM(39), SITE(182849)) : soft9_113069)); set(x_113044, NM(27), t275234, SITE(182850)); t275234; });
if (equal(k_113200, Value(n3_113183))) {
{
(void)({ const Value t275235 = TX(9); set(x_113044, NM(31), t275235, SITE(182851)); t275235; });
(void)({ const Value t275236[] = {x_113044, s2_113197, Value(e_113071), y2_113177}; call(G.ink_55, undefined, t275236, uint32_t(4)); });
(void)({ const Value t275237 = TX(13); set(x_113044, NM(31), t275237, SITE(182852)); t275237; });
}
} else {
{
if (truthy(({ const Value t275238 = sign4_113199; !truthy(t275238) ? t275238 : s2_113197; }))) {
(void)({ const Value t275239[] = {X_113201, y2_113177}; call(sign4_113199, undefined, t275239, uint32_t(2)); });
}
if (truthy(({ const Value t275240 = pour_113086->v; !truthy(t275240) ? t275240 : Value(equal(s2_113197, fuel2_113087->v)); }))) {
{
(void)({ const Value t275241[] = {X_113201, y2_113177}; call(level2_113089->v, undefined, t275241, uint32_t(2)); });
(void)({ const Value t275242 = TX(12); set(x_113044, NM(27), t275242, SITE(182853)); t275242; });
}
}
(void)({ const Value t275243[] = {x_113044, s2_113197, ({ Value t275244 = X_113201; add(t275244, Value((truthy(sign4_113199) ? 16.0 : 0.0))); }), y2_113177}; call(G.ink_55, undefined, t275243, uint32_t(4)); });
}
}
(void)(X0_113185->v = ({ Value t275245 = X0_113185->v; add(t275245, add(element(W9_113181, k_113200), Value((free4_113182 / n3_113183)))); }));
return undefined;
}
// function 167753
Value w19781(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[8];  const Value f3_113050 = c.fn->held_()[0]; const Value seen4_113100 = c.fn->held_()[1]; const Value x_113044 = c.fn->held_()[2]; const Value t_113043 = c.fn->held_()[3]; const double e_113071 = num(c.fn->held_()[4]); const Value l_113070 = c.fn->held_()[5]; const double y_113066 = num(c.fn->held_()[6]); const double over__113098 = num(c.fn->held_()[7]);   
if (truthy(call(G.few_83, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
Value at19_113227 = ({ const Value t275292 = self; ({ const Value t275293[] = {f3_113050}; invoke(t275292, NM(432), SITE(182891), t275293, uint32_t(1)); }); });
if (!truthy(seen4_113100)) {
(void)({ double t275296 = Jround(({ double t275295 = std::fabs(num(({ const Value t275294 = get(t_113043, NM(1991), SITE(182892)); truthy(t275294) ? t275294 : Value(0.0); }))); (t275295 * num(get(G.U_21, NM(152), SITE(182893)))); })); Value t275297 = get(G.U_21, NM(126), SITE(182894)); Value t275298 = (truthy(at19_113227) ? Value((e_113071 - (truthy(get(self, NM(2528), SITE(182895))) ? 166.0 : G.BIG_65))) : l_113070); f6(x_113044, t_113043, t275296, t275297, t275298, (truthy(at19_113227) ? (y_113066 - (truthy(get(self, NM(2528), SITE(182896))) ? 88.0 : 68.0)) : (y_113066 + 16.0)), Value(0.0), over__113098); });
}
if (truthy(({ const Value t275301 = call(G.eights_108, undefined, nullptr, uint32_t(0)); !truthy(t275301) ? t275301 : Value(!truthy(({ const Value t275299 = get(get(global(NM(5), SITE(182897)), NM(6), SITE(182898)), NM(18), SITE(182899)); ({ const Value t275300[] = {TX(2903)}; invoke(t275299, NM(2081), SITE(182900), t275300, uint32_t(1)); }); }))); }))) {
{
(void)({ const Value t275302 = x_113044; invoke(t275302, NM(35), SITE(182901), nullptr, uint32_t(0)); });
(void)({ const Value t275303 = TX(2070); set(x_113044, NM(37), t275303, SITE(182902)); t275303; });
(void)({ const double t275304 = 4.0; set(x_113044, NM(25), Value(t275304), SITE(182903)); t275304; });
if (less(get(t_113043, NM(2000), SITE(182904)), Value(99.5), 0)) {
(void)({ const Value t275305 = self; ({ const Value t275306[] = {x_113044, TX(5450), add(l_113070, Value(2.0)), Value((y_113066 - 20.0)), Value(28.0), get(t_113043, NM(2000), SITE(182905))}; invoke(t275305, NM(504), SITE(182906), t275306, uint32_t(6)); }); });
}
if (less(get(t_113043, NM(2007), SITE(182907)), Value(99.5), 0)) {
(void)({ const Value t275307 = self; ({ const Value t275308[] = {x_113044, TX(5451), add(l_113070, Value(38.0)), Value((y_113066 - 20.0)), Value(28.0), get(t_113043, NM(2007), SITE(182908))}; invoke(t275307, NM(504), SITE(182909), t275308, uint32_t(6)); }); });
}
(void)({ const Value t275309 = x_113044; invoke(t275309, NM(40), SITE(182910), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 167809
Value w19793(const Call& c) { Globals& G = *now_; (void)c;   const Value soft9_113069 = c.fn->held_()[0]; const Value x_113044 = c.fn->held_()[1]; const double n3_113255 = num(c.fn->held_()[2]); const double x12_113251 = num(c.fn->held_()[3]); const double y2_113252 = num(c.fn->held_()[4]); Box* X_113257 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* pour_113086 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* fuel2_113087 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* level2_113089 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* L5_113253 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const double gap3_113256 = num(c.fn->held_()[10]);  const Value t275337 = listOf(c[0]); Value s2_113266 = element(t275337, 0.0); Value c2_113267 = element(t275337, 3.0); Value sign4_113268 = element(t275337, 4.0); Value k_113269 = c[1]; 
(void)({ const Value t275339 = ({ const Value t275338 = c2_113267; truthy(t275338) ? t275338 : soft9_113069; }); set(x_113044, NM(27), t275339, SITE(182923)); t275339; });
if (equal(k_113269, Value(n3_113255))) {
{
(void)({ const Value t275340 = TX(9); set(x_113044, NM(31), t275340, SITE(182924)); t275340; });
(void)({ const Value t275341[] = {x_113044, s2_113266, Value(x12_113251), Value(y2_113252), Value((equal(c2_113267, get(G.C_30, NM(32), SITE(182925))) ? 4.0 : 1.0))}; call(G.ink_55, undefined, t275341, uint32_t(5)); });
if (truthy(({ const Value t275342 = sign4_113268; !truthy(t275342) ? t275342 : s2_113266; }))) {
(void)({ const Value t275343[] = {Value(((x12_113251 - num(get(({ const Value t275344 = x_113044; ({ const Value t275345[] = {s2_113266}; invoke(t275344, NM(28), SITE(182926), t275345, uint32_t(1)); }); }), NM(29), SITE(182927)))) - 15.0)), Value(y2_113252)}; call(sign4_113268, undefined, t275343, uint32_t(2)); });
}
(void)({ const Value t275346 = TX(13); set(x_113044, NM(31), t275346, SITE(182928)); t275346; });
}
} else {
{
if (truthy(({ const Value t275347 = sign4_113268; !truthy(t275347) ? t275347 : s2_113266; }))) {
(void)({ const Value t275348[] = {X_113257->v, Value(y2_113252)}; call(sign4_113268, undefined, t275348, uint32_t(2)); });
}
if (truthy(({ const Value t275349 = pour_113086->v; !truthy(t275349) ? t275349 : Value(equal(s2_113266, fuel2_113087->v)); }))) {
{
(void)({ const Value t275350[] = {X_113257->v, Value(y2_113252)}; call(level2_113089->v, undefined, t275350, uint32_t(2)); });
(void)({ const Value t275351 = TX(12); set(x_113044, NM(27), t275351, SITE(182929)); t275351; });
}
}
(void)({ const Value t275352[] = {x_113044, s2_113266, ({ Value t275353 = X_113257->v; add(t275353, Value((truthy(sign4_113268) ? 15.0 : 0.0))); }), Value(y2_113252), Value((equal(c2_113267, get(G.C_30, NM(32), SITE(182930))) ? 4.0 : 1.0))}; call(G.ink_55, undefined, t275352, uint32_t(5)); });
}
}
(void)(X_113257->v = ({ Value t275354 = X_113257->v; add(t275354, add(f19786(element(L5_113253->v, k_113269), x_113044), Value(gap3_113256))); }));
return undefined;
}
// function 168316
Value w19833(const Call& c) { (void)c;   const Value n3_113480 = c.fn->held_()[0];  Value k_113481 = c[0]; 
return glue({TX(2998), Value(((num(k_113481) * 6.0) + 1.0)), TX(2986), Value((15.0 - (3.4 * num(k_113481)))), TX(14774), Value((6.0 + (3.4 * num(k_113481)))), TX(14775), (less(k_113481, n3_113480, 2) ? TX(6165) : TX(14776)), TX(3000)});
}
// fetch 168509
static Sleeper g19868(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value n3_113542 = c[0]; 
{ bool t275961 = false; Value t275960; try {
Value r4_113543 = (co_await Wait{({ const Value t275962[] = {({ const Value t275963[] = {glue({TX(14825), n3_113542, TX(14826)}), TX(13943)}; construct(global(NM(3558), SITE(183453)), t275963, uint32_t(2)); })}; call(global(NM(1321), SITE(183452)), undefined, t275962, uint32_t(1)); })});
if (!truthy(get(r4_113543, NM(1328), SITE(183454)))) {
throw Thrown{({ const Value t275964[] = {get(r4_113543, NM(2850), SITE(183455))}; construct(global(NM(1611), SITE(183456)), t275964, uint32_t(1)); })};
}
Value b_113544 = (co_await Wait{({ const Value t275965 = r4_113543; invoke(t275965, NM(4028), SITE(183457), nullptr, uint32_t(0)); })});
if (!truthy(get(self, NM(159), SITE(183458)))) {
(void)({ const Value t275966 = get(self, NM(3377), SITE(183459)); ({ const Value t275967[] = {listed({n3_113542, ({ const Value t275968[] = {({ const Value t275969[] = {b_113544}; construct(global(NM(77), SITE(183460)), t275969, uint32_t(1)); })}; construct(G.Jpg_5562, t275968, uint32_t(1)); })})}; invoke(t275966, NM(2), SITE(183461), t275967, uint32_t(1)); }); });
}
}
 catch (Thrown& t275959) { t275961 = true; t275960 = t275959.v; } if (t275961) { Value e_113545 = t275960;
(void)({ const Value t275970 = global(NM(2497), SITE(183462)); ({ const Value t275971[] = {TX(14827), n3_113542, get(e_113545, NM(2816), SITE(183463))}; invoke(t275970, NM(32), SITE(183464), t275971, uint32_t(3)); }); });
} }
co_return undefined;
}
Value w19868(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19868(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 168524
Value w19871(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_113552 = c[0]; 
return ({ const Value t275986 = ({ Value t275985 = get(self, NM(4255), SITE(183474)); element(t275985, get(self, NM(2124), SITE(183475))); }); ({ const Value t275987[] = {glue({TX(14828), element(q2_113552, 0.0), TX(14268)})}; invoke(t275986, NM(2574), SITE(183476), t275987, uint32_t(1)); }); });
}
// app 169179
Value w19934(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Value t276779; t276779 = ({ const Value t276781 = ({ const Value t276780 = get(global(NM(421), SITE(184173)), NM(2797), SITE(184174)); if (t276780.none()) goto L276778; get(t276780, NM(2798), SITE(184175)); }); if (t276781.none()) goto L276778; get(t276781, NM(4283), SITE(184176)); }); L276778: t276779; });
}
// function 170035
Value w19990(const Call& c) { (void)c;     Value p2_114121 = c[0]; 
return get(p2_114121, NM(1223), SITE(185183));
}
// none 171022
Value w20040(const Call& c) { (void)c;     Value x_114291 = c[0]; 
(void)({ const double t278290 = 1.0; set(get(x_114291, NM(116), SITE(185864)), NM(845), Value(t278290), SITE(185865)); t278290; });
return TX(14941);
}
// log 171519
Value w20195(const Call& c) { (void)c;     Value x_114428 = c[0]; Value k_114429 = c[1]; 
return element(made(SHAPE(2798), {TX(15553), TX(15554), TX(15555), TX(15556)}), k_114429);
}
// then 171548
Value w20201(const Call& c) { (void)c;     Value x_114434 = c[0]; Value k_114435 = c[1]; 
return (equal(k_114435, TX(265)) ? listed({listed({TX(248), TX(15581)}), listed({TX(2), TX(15582)}), listed({TX(2649), TX(15583), TX(15584)})}) : (equal(k_114435, TX(3141)) ? listed({listed({TX(2), TX(15585)})}) : listed({listed({TX(2), TX(15586)})})));
}
// then 171663
Value w20226(const Call& c) { (void)c;     Value x_114462 = c[0]; Value k_114463 = c[1]; 
return (equal(k_114463, TX(2328)) ? listed({listed({TX(2), TX(15678)}), listed({TX(248), TX(15679)}), listed({TX(2), TX(15680)})}) : listed({listed({TX(2), TX(15681)})}));
}
// function 171893
Value w20310(const Call& c) { Globals& G = *now_; (void)c;     Value x_114546 = c[0]; 
return Value(!truthy(({ const Value t278479[] = {x_114546}; call(G.open8_5676, undefined, t278479, uint32_t(1)); })));
}
// function 172776
Value w20422(const Call& c) { Globals& G = *now_; (void)c;     Value k_114763 = c[0]; 
return glue({({ const Value t278806 = get(element(G.GEAR_5821, k_114763), NM(91), SITE(186445)); invoke(t278806, NM(2192), SITE(186446), nullptr, uint32_t(0)); }), TX(67), ({ const Value t278807[] = {get(element(G.GEAR_5821, k_114763), NM(743), SITE(186447))}; call(G.money_5705, undefined, t278807, uint32_t(1)); })});
}
// function 172869
Value w20439(const Call& c) { Globals& G = *now_; (void)c;   const Value i_114795 = c.fn->held_()[0];  Value h4_114796 = c[0]; 
return ({ const bool t278862 = (!equal(get(h4_114796, NM(4310), SITE(186474)), Value(false)) && less(get(h4_114796, NM(743), SITE(186475)), Value(0.0), 1)); !t278862 ? Value(t278862) : ({ const Value t278858 = get(h4_114796, NM(3005), SITE(186476)); ({ const Value t278859[] = {({ const Value t278861 = ({ Value t278860 = made(SHAPE(930), {TX(15926), TX(766)}); element(t278860, get(element(G.CARS6_5716, i_114795), NM(83), SITE(186477))); }); truthy(t278861) ? t278861 : TX(2743); })}; invoke(t278858, NM(443), SITE(186478), t278859, uint32_t(1)); }); }); });
}
// ok 173316
Value w20522(const Call& c) { (void)c;     Value s2_114907 = c[0]; 
return ({ const Value t279080 = get(s2_114907, NM(1508), SITE(186647)); ({ const Value t279081[] = {Value(function(w20523, "", 1, {s2_114907}, 2))}; invoke(t279080, NM(73), SITE(186648), t279081, uint32_t(1)); }); });
}
// function 173325
Value w20544(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_114918 = c.fn->held_()[0];  Value c2_114919 = c[0]; 
return ({ const Value t279103[] = {s2_114918, c2_114919}; call(G.fit2_5884, undefined, t279103, uint32_t(2)); });
}
// ok 173331
Value w20572(const Call& c) { (void)c;     Value s2_114937 = c[0]; 
return Value(less(get(s2_114937, NM(2105), SITE(186704)), Value(900.0), 1));
}
// text 173331
Value w20574(const Call& c) { (void)c;      
return TX(15994);
}
// cash 173452
Value w20588(const Call& c) { Globals& G = *now_; (void)c;     Value s2_114955 = c[0]; Value v_114956 = c[1]; 
return ({ const Value t279171[] = {Value((less(v_114956, Value(0.0), 2) || less(get(s2_114955, NM(2105), SITE(186725)), v_114956, 3))), TX(3525)}; call(G.need2_5892, undefined, t279171, uint32_t(2)); });
}
// inspect 173485
Value w20599(const Call& c) { Globals& G = *now_; (void)c;     Value s2_114974 = c[0]; Value id_114975 = c[1]; Value who3_114976 = c[2]; 
(void)({ const Value t279221[] = {s2_114974}; call(G.free2_5893, undefined, t279221, uint32_t(1)); });
Value l_114977 = ({ const Value t279222 = get(s2_114974, NM(1310), SITE(186763)); ({ const Value t279223[] = {Value(function(w20600, "", 1, {id_114975}, 2))}; invoke(t279222, NM(208), SITE(186764), t279223, uint32_t(1)); }); }); double p_114978 = (equal(who3_114976, TX(3157)) ? 50.0 : 140.0);
(void)({ const Value t279224[] = {({ const Value t279225 = l_114977; !truthy(t279225) ? t279225 : Value(!truthy(get(l_114977, NM(2315), SITE(186765)))); }), TX(15999)}; call(G.need2_5892, undefined, t279224, uint32_t(2)); });
(void)({ const Value t279226[] = {s2_114974, Value(p_114978)}; call(G.cash_5895, undefined, t279226, uint32_t(2)); });
(void)f5762(s2_114974, Value((-p_114978)), TX(3204));
Value found2_114979 = Value(array()); Value wrong_114980 = get(element(G.HANDS_5750, who3_114976), NM(3017), SITE(186766));
for (Walk t279227(get(get(l_114977, NM(1137), SITE(186767)), NM(2131), SITE(186768))); t279227.next();) { Value x_114982 = t279227.now();
if (!truthy(({ const Value t279228[] = {s2_114974, wrong_114980}; call(G.hit_5712, undefined, t279228, uint32_t(2)); }))) {
{
(void)({ const bool t279229 = true; set(x_114982, NM(817), Value(t279229), SITE(186769)); t279229; });
(void)({ const Value t279230 = found2_114979; ({ const Value t279231[] = {get(x_114982, NM(116), SITE(186770))}; invoke(t279230, NM(2), SITE(186771), t279231, uint32_t(1)); }); });
}
}
}
if (truthy(({ const bool t279233 = equal(who3_114976, TX(3157)); !t279233 ? Value(t279233) : ({ const Value t279232[] = {s2_114974, Value(0.15)}; call(G.hit_5712, undefined, t279232, uint32_t(2)); }); }))) {
(void)({ const Value t279235 = ({ const Value t279234[] = {s2_114974, listed({TX(3355), TX(3052), TX(3030)})}; call(G.pick4_5710, undefined, t279234, uint32_t(2)); }); set(l_114977, NM(1189), t279235, SITE(186772)); t279235; });
}
(void)({ const Value t279248 = made(SHAPE(2823), {who3_114976, found2_114979, Value(Jround(num(({ const Value t279236[] = {({ Value t279239 = get(get(l_114977, NM(1137), SITE(186773)), NM(2000), SITE(186774)); add(t279239, Value(({ double t279238 = (equal(who3_114976, TX(3157)) ? 10.0 : 2.0); (t279238 * num(({ const Value t279237[] = {s2_114974}; call(G.bell4_5709, undefined, t279237, uint32_t(1)); }))); }))); }), Value(5.0), Value(99.0)}; call(G.clamp40_5701, undefined, t279236, uint32_t(3)); })))), Value(Jround(num(({ const Value t279240[] = {({ Value t279243 = get(get(l_114977, NM(1137), SITE(186775)), NM(2007), SITE(186776)); add(t279243, Value(({ double t279242 = (equal(who3_114976, TX(3157)) ? 10.0 : 2.0); (t279242 * num(({ const Value t279241[] = {s2_114974}; call(G.bell4_5709, undefined, t279241, uint32_t(1)); }))); }))); }), Value(5.0), Value(99.0)}; call(G.clamp40_5701, undefined, t279240, uint32_t(3)); })))), Value(Jround(num(({ const Value t279244[] = {({ Value t279247 = get(get(l_114977, NM(1137), SITE(186777)), NM(2136), SITE(186778)); add(t279247, Value(({ double t279246 = (equal(who3_114976, TX(3157)) ? 8.0 : 2.0); (t279246 * num(({ const Value t279245[] = {s2_114974}; call(G.bell4_5709, undefined, t279245, uint32_t(1)); }))); }))); }), Value(5.0), Value(99.0)}; call(G.clamp40_5701, undefined, t279244, uint32_t(3)); }))))}); set(l_114977, NM(2315), t279248, SITE(186779)); t279248; });
return undefined;
}
// swap 173742
Value w20630(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115083 = c[0]; Value id_115084 = c[1]; Value k_115085 = c[2]; 
(void)({ const Value t279675[] = {s2_115083}; call(G.free2_5893, undefined, t279675, uint32_t(1)); });
Value c2_115086 = ({ const Value t279676[] = {s2_115083, id_115084}; call(G.own8_5820, undefined, t279676, uint32_t(2)); }); Value n3_115087 = ({ Value t279678; t279678 = ({ Value t279680 = ({ const Value t279679 = c2_115086; if (t279679.none()) goto L279677; get(t279679, NM(1080), SITE(187100)); }); element(t279680, num(k_115085)); }); L279677: t279678; });
(void)({ const Value t279681[] = {n3_115087, TX(3197)}; call(G.need2_5892, undefined, t279681, uint32_t(2)); });
(void)({ Value t279683 = get(c2_115086, NM(1080), SITE(187102)); double t279684 = num(k_115085); ({ const Value t279682 = get(c2_115086, NM(1844), SITE(187101)); put(t279683, Value(t279684), t279682); t279682; }); });
(void)({ const Value t279685 = n3_115087; set(c2_115086, NM(1844), t279685, SITE(187103)); t279685; });
return undefined;
}
// winter 174244
Value w20681(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115233 = c[0]; Value k_115234 = c[1]; 
(void)({ const Value t280354[] = {({ const Value t280355 = get(s2_115233, NM(159), SITE(187617)); !truthy(t280355) ? t280355 : Value(!truthy(get(s2_115233, NM(2206), SITE(187618)))); }), TX(16205)}; call(G.need2_5892, undefined, t280354, uint32_t(2)); });
(void)f5941(s2_115233, k_115234);
return undefined;
}
// pumping 176713
Value w21051(const Call& c) { (void)c;     Value t_116000 = c[0]; Value s2_116001 = c[1]; 
return (({ Value t282917 = get(s2_116001, NM(804), SITE(190455)); !equal(t282917, ({ 0.0; undefined; })); }) ? get(s2_116001, NM(804), SITE(190454)) : Value((Jmod(num(t_116000), 53.0) > 43.0)));
}
// coated 176787
Value w21064(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_116020 = c[0]; Value V5_116021 = c[1]; Value s2_116022 = c[2]; 
Value q2_116023 = get(s2_116022, NM(1800), SITE(190565)); Value to2_116024 = get(self, NM(1223), SITE(190566)); Value rest5_116025 = ({ Obj* t283016 = object(2); copyInto(t283016, s2_116022); t283016->put(NM(1800), null); Value{t283016}; }); Value M7_116026 = ({ const Value t283021 = get(q2_116023, NM(1054), SITE(190567)); !truthy(t283021) ? t283021 : ({ Value t283018; t283018 = ({ const Value t283019 = x_116020; const Value t283020 = get(t283019, NM(548), SITE(190568)); if (t283020.none()) goto L283017; call(t283020, t283019, nullptr, uint32_t(0)); }); L283017: t283018; }); }); Value k_116027 = get(V5_116021, NM(152), SITE(190569)); Value X_116028 = ({ const Value t283022 = V5_116021; ({ const Value t283023[] = {get(get(self, NM(1245), SITE(190570)), NM(321), SITE(190571))}; invoke(t283022, NM(477), SITE(190572), t283023, uint32_t(1)); }); });
if (truthy(get(q2_116023, NM(1054), SITE(190573)))) {
{
(void)({ const Value t283024 = get(q2_116023, NM(123), SITE(190574)); set(self, NM(1223), t283024, SITE(190575)); t283024; });
(void)({ const Value t283025 = self; ({ const Value t283026[] = {x_116020, V5_116021, rest5_116025}; invoke(t283025, NM(451), SITE(190576), t283026, uint32_t(3)); }); });
(void)({ const Value t283027 = to2_116024; set(self, NM(1223), t283027, SITE(190577)); t283027; });
}
} else {
(void)({ const Value t283028 = self; ({ const Value t283029[] = {x_116020, V5_116021, rest5_116025}; invoke(t283028, NM(451), SITE(190578), t283029, uint32_t(3)); }); });
}
if (truthy(({ const Value t283030 = M7_116026; !truthy(t283030) ? t283030 : lengthOf(get(q2_116023, NM(1054), SITE(190579)), SITE(190580)); }))) {
{
Value W9_116029 = get(get(x_116020, NM(1618), SITE(190581)), NM(29), SITE(190582)); Value H7_116030 = get(get(x_116020, NM(1618), SITE(190583)), NM(42), SITE(190584)); Value page4_116031 = Value(function(w21065, "page4", 1, {W9_116029, H7_116030, M7_116026, self}, 2)); Value a2_116032 = ({ const Value t283031[] = {Value(0.0)}; call(page4_116031, undefined, t283031, uint32_t(1)); }); Value b_116033 = ({ const Value t283032[] = {Value(1.0)}; call(page4_116031, undefined, t283032, uint32_t(1)); });
(void)({ const Value t283033 = self; ({ const Value t283034[] = {a2_116032, V5_116021, rest5_116025}; invoke(t283033, NM(451), SITE(190585), t283034, uint32_t(3)); }); });
(void)({ const Value t283035 = TX(15); set(b_116033, NM(27), t283035, SITE(190586)); t283035; });
(void)({ const double t283036 = 0.34; set(b_116033, NM(30), Value(t283036), SITE(190587)); t283036; });
for (Walk t283037(get(q2_116023, NM(1054), SITE(190588))); t283037.next();) { const Value t283038 = listOf(t283037.now()); Value x02_116036 = element(t283038, 0.0); Value x12_116037 = element(t283038, 1.0); Value y02_116038 = element(t283038, 2.0); Value y12_116039 = element(t283038, 3.0);
{ double n3_116040 = 0.0;
for (; (n3_116040 < 8.0); (n3_116040 = (n3_116040 + 1.0))) {
{
double e_116041 = (((n3_116040 - 5.0) * 0.022) * num(k_116027));
(void)({ const Value t283040 = b_116033; ({ const Value t283041[] = {Value((num(add(X_116028, Value((num(x02_116036) * num(k_116027))))) - e_116041)), Value((({ Value t283042 = get(V5_116021, NM(8), SITE(190589)); (num(t283042) - (num(y12_116039) * num(k_116027))); }) - e_116041)), Value((((num(x12_116037) - num(x02_116036)) * num(k_116027)) + (2.0 * e_116041))), Value((((num(y12_116039) - num(y02_116038)) * num(k_116027)) + (2.0 * e_116041)))}; invoke(t283040, NM(46), SITE(190590), t283041, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t283043 = a2_116032; ({ const Value t283044[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t283043, NM(118), SITE(190591), t283044, uint32_t(6)); }); });
(void)({ const Value t283045 = TX(2068); set(a2_116032, NM(517), t283045, SITE(190592)); t283045; });
(void)({ const Value t283046 = a2_116032; ({ const Value t283047[] = {get(b_116033, NM(1618), SITE(190593)), Value(0.0), Value(0.0)}; invoke(t283046, NM(47), SITE(190594), t283047, uint32_t(3)); }); });
(void)({ const Value t283048 = x_116020; invoke(t283048, NM(35), SITE(190595), nullptr, uint32_t(0)); });
(void)({ const Value t283049 = x_116020; ({ const Value t283050[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t283049, NM(118), SITE(190596), t283050, uint32_t(6)); }); });
(void)({ const Value t283051 = x_116020; ({ const Value t283052[] = {get(a2_116032, NM(1618), SITE(190597)), Value(0.0), Value(0.0)}; invoke(t283051, NM(47), SITE(190598), t283052, uint32_t(3)); }); });
(void)({ const Value t283053 = x_116020; invoke(t283053, NM(40), SITE(190599), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_116023, NM(1063), SITE(190600)))) {
(void)({ const Value t283054 = self; ({ const Value t283055[] = {x_116020, V5_116021, get(q2_116023, NM(1063), SITE(190601))}; invoke(t283054, NM(1063), SITE(190602), t283055, uint32_t(3)); }); });
}
return undefined;
}
// function 178312
Value w21273(const Call& c) { (void)c;     Value q2_116571 = c[0]; 
return listed({q2_116571, TX(4814), Value((-4.0)), Value(0.5), add(q2_116571, Value(0.6))});
}
// function 178942
Value w21384(const Call& c) { (void)c;     Value c2_116709 = c[0]; 
return ({ const Value t284726 = c2_116709; ({ const Value t284727[] = {TX(4394), Value(function(w21385, "", 1, {c2_116709}, 2))}; invoke(t284726, NM(2431), SITE(191876), t284727, uint32_t(2)); }); });
}
// function 179035
Value w21402(const Call& c) { Globals& G = *now_; (void)c;     Value c2_116767 = c[0]; 
const Value t284878 = c2_116767; needObject(t284878); Value P15_116768 = get(t284878, NM(876), SITE(192032)); Value V5_116769 = get(t284878, NM(789), SITE(192033)); Value s2_116770 = get(c2_116767, NM(103), SITE(192034));
if (equal(get(s2_116770, NM(1460), SITE(192035)), TX(4368))) {
{ Box* n3_116771 = box(Value(0.0));
for (bool t284879 = false;; t284879 = true) { if (t284879) { n3_116771 = box(n3_116771->v); (n3_116771->v = Value((num(n3_116771->v) + 1.0)));
 } if (!less(n3_116771->v, Value(5.0), 0)) break;
{
const Value t284881 = listOf(({ Value t284880 = get(c2_116767, NM(174), SITE(192036)); f418(t284880, Value(0.09), n3_116771->v, Value(7.0)); })); Value u_116772 = element(t284881, 0.0); Value r4_116773 = element(t284881, 1.0); Value a2_116774 = ({ Value t284886 = ({ const Value t284882[] = {get(P15_116768, NM(12), SITE(192037)), get(P15_116768, NM(595), SITE(192038)), Value(({ double t284884 = (num(({ const Value t284883[] = {Value(1.0)}; call(r4_116773, undefined, t284883, uint32_t(1)); })) * 0.8); (t284884 + (num(u_116772) * 0.2)); }))}; call(G.mix22_6119, undefined, t284882, uint32_t(3)); }); add(t284886, Value((0.2 * std::sin(num(({ Value t284885 = get(c2_116767, NM(174), SITE(192039)); add(t284885, n3_116771->v); })))))); }); double y_116775 = (3.4 * (1.0 - num(u_116772)));
(void)({ const Value t284887 = get(c2_116767, NM(124), SITE(192040)); ({ const Value t284888[] = {({ const Value t284889 = c2_116767; ({ const Value t284890[] = {a2_116774}; invoke(t284889, NM(477), SITE(192041), t284890, uint32_t(1)); }); }), Value(({ Value t284891 = get(V5_116769, NM(8), SITE(192042)); (num(t284891) - (y_116775 * num(get(V5_116769, NM(152), SITE(192043))))); })), Value(function(w21403, "", 1, {r4_116773, c2_116767, Value(reinterpret_cast<uint64_t>(n3_116771), 0)}, 2))}; invoke(t284887, NM(81), SITE(192044), t284888, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// things18 179077
Value w21408(const Call& c) { (void)c;      
return Value(array());
}
// at 179948
Value w21509(const Call& c) { Globals& G = *now_; (void)c;   const Value w_117041 = c.fn->held_()[0]; const Value t0_117043 = c.fn->held_()[1];  Value t_117044 = c[0]; 
return made(SHAPE(2951), {({ const Value t285707 = w_117041; ({ const Value t285708[] = {t_117044}; invoke(t285707, NM(81), SITE(192611), t285708, uint32_t(1)); }); }), made(SHAPE(2952), {Value(less(t_117044, add(t0_117043, Value(0.4)), 3))}), made(SHAPE(2953), {Value((less(t_117044, add(t0_117043, Value(2.4)), 0) ? 1.0 : 0.0)), Value((less(t_117044, add(t0_117043, Value(0.4)), 0) ? ({ double t285710 = ((-0.24) * num(({ const Value t285709[] = {Value((num(t_117044) / num(t0_117043)))}; call(G.clamp48_6138, undefined, t285709, uint32_t(1)); }))); (t285710 + (0.012 * std::sin((num(t_117044) * 50.0)))); }) : ((-0.24) * (1.0 - num(({ const Value t285711[] = {t_117044, add(t0_117043, Value(0.4)), add(t0_117043, Value(2.0))}; call(G.S36_6143, undefined, t285711, uint32_t(3)); }))))))})});
}
// at 180012
Value w21532(const Call& c) { (void)c;   const Value h4_117098 = c.fn->held_()[0]; const Value g_117097 = c.fn->held_()[1];  Value t_117100 = c[0]; 
return made(SHAPE(2941), {({ const Value t285899 = h4_117098; ({ const Value t285900[] = {t_117100}; invoke(t285899, NM(81), SITE(192742), t285900, uint32_t(1)); }); }), listed({({ const Value t285901 = g_117097; ({ const Value t285902[] = {t_117100}; invoke(t285901, NM(81), SITE(192743), t285902, uint32_t(1)); }); })})});
}
// function 180470
Value w21605(const Call& c) { (void)c;     Value p3_117291 = c[0]; 
(void)({ const Value t286471 = p3_117291; ({ const Value t286472[] = {TX(17181), TX(4543)}; invoke(t286471, NM(550), SITE(193083), t286472, uint32_t(2)); }); });
(void)({ const Value t286473 = p3_117291; ({ const Value t286474[] = {Value((-0.16)), Value(0.4), Value(0.13), Value(0.07), TX(17182), Value(0.0)}; invoke(t286473, NM(549), SITE(193084), t286474, uint32_t(6)); }); });
(void)({ const Value t286475 = p3_117291; ({ const Value t286476[] = {TX(17183), TX(4543)}; invoke(t286475, NM(550), SITE(193085), t286476, uint32_t(2)); }); });
(void)({ const Value t286477 = p3_117291; ({ const Value t286478[] = {Value(0.5), Value(0.53), Value(0.012), TX(1913), Value(0.0)}; invoke(t286477, NM(171), SITE(193086), t286478, uint32_t(5)); }); });
return undefined;
}
// at 182194
Value w21754(const Call& c) { (void)c;   const double stop2_117684 = num(c.fn->held_()[0]); const Value P15_117678 = c.fn->held_()[1]; const Value w_117683 = c.fn->held_()[2]; const Value r4_117680 = c.fn->held_()[3]; const Value G22_117679 = c.fn->held_()[4]; const Value a2_117681 = c.fn->held_()[5]; const Value c2_117677 = c.fn->held_()[6]; const double v_117682 = num(c.fn->held_()[7]);  Value t_117688 = c[0]; 
double back6_117689 = ((({ double t287222 = Jmin((stop2_117684 - 0.5), (num(get(P15_117678, NM(595), SITE(193567))) - 0.9)); (t287222 - num(get(P15_117678, NM(715), SITE(193568)))); }) / 1.9) + 1.9); Value m3_117690 = ({ const Value t287223 = w_117683; ({ const Value t287224[] = {t_117688}; invoke(t287223, NM(81), SITE(193569), t287224, uint32_t(1)); }); }); double x_117691 = (less(t_117688, Value(back6_117689), 0) ? Jmin(num(f21753(t_117688, a2_117681, v_117682)), stop2_117684) : Jmin(stop2_117684, ((num(get(m3_117690, NM(7), SITE(193570))) - 0.1) - num(r4_117680)))); bool gone2_117692 = less(t_117688, Value((num(get(w_117683, NM(174), SITE(193571))) - 0.1)), 1);
if ((({ Value t287225 = get(m3_117690, NM(496), SITE(193572)); !equal(t287225, ({ 0.0; undefined; })); }) && less(t_117688, Value(back6_117689), 1))) {
{
(void)({ const double t287226 = (-1.0); set(m3_117690, NM(370), Value(t287226), SITE(193573)); t287226; });
(void)({ const double t287227 = 1.0; set(m3_117690, NM(400), Value(t287227), SITE(193574)); t287227; });
(void)({ const Value t287228 = made(SHAPE(714), {listed({Value(0.42), Value((-0.55))}), listed({Value(0.36), Value((-0.6))}), Value(0.4)}); set(m3_117690, NM(876), t287228, SITE(193575)); t287228; });
}
}
return made(SHAPE(2940), {m3_117690, (gone2_117692 ? Value(array()) : listed({Value(function(w21755, "", 1, {Value(x_117691), r4_117680, G22_117679, a2_117681, c2_117677}, 2))}))});
}
// function 182224
Value w21767(const Call& c) { Globals& G = *now_; (void)c;   const Value t_117718 = c.fn->held_()[0]; const Value a2_117714 = c.fn->held_()[1]; const Value P15_117713 = c.fn->held_()[2];  Value p_117719 = c[0]; 
Value u_117720 = ({ const Value t287296[] = {t_117718, Value(0.6), Value(4.8)}; call(G.S40_6276, undefined, t287296, uint32_t(3)); }); Value x_117721 = ({ const Value t287297[] = {add(a2_117714, Value(0.3)), Value((num(get(P15_117713, NM(117), SITE(193639))) - 1.3)), u_117720}; call(G.mix27_6273, undefined, t287297, uint32_t(3)); });
{ double n3_117722 = 0.0;
for (; (n3_117722 < 9.0); (n3_117722 = (n3_117722 + 1.0))) {
(void)({ const Value t287299 = p_117719; ({ const Value t287300[] = {Value((num(add(x_117721, Value((Jmod(n3_117722, 5.0) * 0.035)))) - 0.07)), Value((0.012 + (Jmod((n3_117722 * 7.0), 3.0) * 0.008))), Value(0.012), (truthy(double(i32(n3_117722) & i32(1.0))) ? TX(4183) : TX(17240)), Value(0.0)}; invoke(t287299, NM(171), SITE(193640), t287300, uint32_t(5)); }); });
} }
return undefined;
}
// function 182234
Value w21769(const Call& c) { (void)c;   const Value t0_117727 = c.fn->held_()[0];  Value q2_117728 = c[0]; 
return listed({add(t0_117727, q2_117728), TX(4245), Value((-9.0)), Value(0.3)});
}
// constructor 182869
Value w21881(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value station5_118014 = c[0]; Value t288106 = c[1]; if (t288106.undef()) t288106 = TX(17271); Value folder_118015 = t288106; 
(void)({ const Value t288107 = station5_118014; set(self, NM(268), t288107, SITE(194309)); t288107; });
(void)({ const Value t288108 = folder_118015; set(self, NM(4393), t288108, SITE(194310)); t288108; });
(void)({ const Value t288109 = null; set(self, NM(4394), t288109, SITE(194311)); t288109; });
(void)({ const Value t288110 = construct(global(NM(679), SITE(194312)), nullptr, uint32_t(0)); set(self, NM(4395), t288110, SITE(194313)); t288110; });
(void)({ const Value t288111 = construct(global(NM(306), SITE(194314)), nullptr, uint32_t(0)); set(self, NM(1474), t288111, SITE(194315)); t288111; });
(void)({ const Value t288112 = Value(object()); set(self, NM(1567), t288112, SITE(194316)); t288112; });
(void)({ const Value t288113 = TX(3157); set(self, NM(673), t288113, SITE(194317)); t288113; });
(void)({ const Value t288114 = Value(object()); set(self, NM(1286), t288114, SITE(194318)); t288114; });
(void)({ const Value t288115 = construct(global(NM(306), SITE(194319)), nullptr, uint32_t(0)); set(self, NM(280), t288115, SITE(194320)); t288115; });
(void)({ const Value t288116 = Value(array()); set(self, NM(2267), t288116, SITE(194321)); t288116; });
(void)({ const double t288117 = 0.0; set(self, NM(1134), Value(t288117), SITE(194322)); t288117; });
(void)({ const double t288118 = 0.0; set(self, NM(1683), Value(t288118), SITE(194323)); t288118; });
(void)({ const Value t288119 = get(global(NM(14), SITE(194324)), NM(1384), SITE(194325)); set(self, NM(1383), t288119, SITE(194326)); t288119; });
(void)({ Value t288121; t288121 = ({ const Value t288122 = get(global(NM(421), SITE(194327)), NM(5), SITE(194328)); if (t288122.none()) goto L288120; const Value t288123 = get(t288122, NM(2560), SITE(194329)); if (t288123.none()) goto L288120; ({ const Value t288124[] = {TX(6802), Value(function(w21882, "", 0, {self}, 2))}; call(t288123, t288122, t288124, uint32_t(2)); }); }); L288120: t288121; });
return self;
}
// function 183185
Value w21924(const Call& c) { (void)c;   const Value x_118143 = c.fn->held_()[0]; const Value f3_118144 = c.fn->held_()[1];  Value text2_118145 = c[0]; Value X_118146 = c[1]; Value Y_118147 = c[2]; Value max13_118148 = c[3]; 
Value w_118149 = ({ const Value t288555 = get(({ const Value t288553 = x_118143; ({ const Value t288554[] = {text2_118145}; invoke(t288553, NM(28), SITE(194733), t288554, uint32_t(1)); }); }), NM(29), SITE(194734)); truthy(t288555) ? t288555 : Value(0.0); }); Value a2_118150 = get(x_118143, NM(31), SITE(194735)); Value c2_118151 = add(X_118146, Value((equal(a2_118150, TX(11)) ? 0.0 : ((equal(a2_118150, TX(9)) || equal(a2_118150, TX(83))) ? ((-num(w_118149)) / 2.0) : (num(w_118149) / 2.0)))));
(void)({ const Value t288556 = x_118143; invoke(t288556, NM(35), SITE(194736), nullptr, uint32_t(0)); });
(void)({ const Value t288557 = x_118143; ({ const Value t288558[] = {Value((2.0 * num(c2_118151))), Value(0.0)}; invoke(t288557, NM(187), SITE(194737), t288558, uint32_t(2)); }); });
(void)({ const Value t288559 = x_118143; ({ const Value t288560[] = {Value((-1.0)), Value(1.0)}; invoke(t288559, NM(188), SITE(194738), t288560, uint32_t(2)); }); });
(void)({ const Value t288561 = f3_118144; ({ const Value t288562[] = {x_118143, text2_118145, X_118146, Y_118147}; invoke(t288561, NM(516), SITE(194739), t288562, uint32_t(4)); }); });
(void)({ const Value t288563 = x_118143; invoke(t288563, NM(40), SITE(194740), nullptr, uint32_t(0)); });
return undefined;
}
// settle 183405
Value w21954(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value g_118219 = ({ const Value t288960 = get(self, NM(428), SITE(195151)); truthy(t288960) ? t288960 : made(SHAPE(3007), {Value(1.0), Value(({ const double t288958 = (num(get(get(self, NM(1456), SITE(195152)), NM(4), SITE(195153))) / 2.0); truthy(t288958) ? t288958 : 0.0; })), Value(({ const double t288959 = (num(get(get(self, NM(1456), SITE(195154)), NM(140), SITE(195155))) / 2.0); truthy(t288959) ? t288959 : 0.0; }))}); });
if (truthy(get(get(self, NM(1456), SITE(195156)), NM(4), SITE(195157)))) {
(void)({ const Value t288961 = global(NM(50), SITE(195158)); ({ const Value t288962[] = {get(self, NM(1456), SITE(195159)), made(SHAPE(3013), {get(g_118219, NM(493), SITE(195160)), get(g_118219, NM(7), SITE(195161)), get(g_118219, NM(8), SITE(195162)), Value(true)})}; invoke(t288961, NM(55), SITE(195163), t288962, uint32_t(2)); }); });
}
return undefined;
}
// function 183681
Value w22004(const Call& c) { (void)c;   const Value f3_118382 = c.fn->held_()[0];  Value p2_118383 = c[0]; 
return ({ const Value t289582 = p2_118383; ({ const Value t289583[] = {TX(247), Value(0.0), Value(0.0), Value((0.13 + (0.07 * num(f3_118382)))), glue({TX(17069), Value((1.0 - num(f3_118382))), TX(22)})}; invoke(t289582, NM(174), SITE(195764), t289583, uint32_t(5)); }); });
}
// see2 184184
Value w22111(const Call& c) { (void)c;     Value G22_118672 = c[0]; Value m3_118673 = c[1]; Value t_118674 = c[2]; Value u_118675 = c[3]; 
return made(SHAPE(3037), {listed({Value(function(w22112, "", 1, {G22_118672, m3_118673, u_118675}, 2))}), listed({Value(function(w22113, "", 1, {G22_118672, m3_118673, t_118674}, 2))})});
}
// function 184299
Value w22126(const Call& c) { (void)c;   const Value d_118697 = c.fn->held_()[0];  Value c2_118698 = c[0]; 
return f6684(c2_118698, d_118697);
}
// px2 184754
Value w22194(const Call& c) { (void)c;     Value p_118849 = c[0]; Value a2_118850 = c[1]; Value b_118851 = c[2]; Value f3_118852 = c[3]; 
Value x_118853 = get(p_118849, NM(7), SITE(196867));
(void)({ const Value t290801 = x_118853; invoke(t290801, NM(35), SITE(196868), nullptr, uint32_t(0)); });
(void)({ const Value t290802 = x_118853; ({ const Value t290803[] = {a2_118850, b_118851}; invoke(t290802, NM(187), SITE(196869), t290803, uint32_t(2)); }); });
(void)({ const Value t290804 = x_118853; ({ const Value t290805[] = {Value((1.0 / num(get(p_118849, NM(152), SITE(196870))))), Value(((-1.0) / num(get(p_118849, NM(152), SITE(196871)))))}; invoke(t290804, NM(188), SITE(196872), t290805, uint32_t(2)); }); });
(void)({ const Value t290806[] = {x_118853, get(p_118849, NM(152), SITE(196873))}; call(f3_118852, undefined, t290806, uint32_t(2)); });
(void)({ const Value t290807 = x_118853; invoke(t290807, NM(40), SITE(196874), nullptr, uint32_t(0)); });
return undefined;
}
// who2 184763
Value w22197(const Call& c) { Globals& G = *now_; (void)c;     Value p_118860 = c[0]; Value m3_118861 = c[1]; Value look7_118862 = c[2]; Value T6_118863 = c[3]; 
return ({ const Value t290810[] = {p_118860, get(m3_118861, NM(7), SITE(196875)), ({ const Value t290811 = get(m3_118861, NM(8), SITE(196876)); truthy(t290811) ? t290811 : Value(0.0); }), Value(function(w22198, "", 2, {look7_118862, m3_118861, T6_118863}, 2))}; call(G.px2_6398, undefined, t290810, uint32_t(4)); });
}
// hem 184888
double f22218(Value a2_118961, Value u_118954) { 
return ({ double t291030 = ({ double t291027 = (0.2 + (0.035 * std::sin((num(a2_118961) * 5.1)))); (t291027 + (0.02 * std::sin(((num(a2_118961) * 11.0) + 1.0)))); }); (t291030 + ({ double t291029 = (0.05 * std::sin(({ double t291028 = (num(u_118954) * 9.0); (t291028 + (num(a2_118961) * 2.0)); }))); (t291029 * Jmin(1.0, (num(u_118954) * 6.0))); })); });
}
// function 185158
Value w22249(const Call& c) { Globals& G = *now_; (void)c;   const Value l_119141 = c.fn->held_()[0]; const Value c2_119140 = c.fn->held_()[1];  Value a2_119147 = c[0]; Value n3_119148 = c[1]; 
return add(a2_119147, (truthy(n3_119148) ? Value(({ double t291370 = ({ Value t291368 = get(element(l_119141, n3_119148), NM(302), SITE(197125)); (num(t291368) - num(get(element(l_119141, (num(n3_119148) - 1.0)), NM(302), SITE(197126)))); }); (t291370 * num(({ const Value t291369[] = {get(c2_119140, NM(174), SITE(197127)), Value((num(element(G.LOTS3_6425, n3_119148)) - 0.75)), add(element(G.LOTS3_6425, n3_119148), Value(0.35))}; call(G.st3_6391, undefined, t291369, uint32_t(3)); }))); })) : get(element(l_119141, 0.0), NM(302), SITE(197128))));
}
// hand7 186144
Value f22355(double u_119631, double l_119632, double w_119633, Value c2_119634, double b_119635, Value p2_119623) { Globals& G = *now_; if (missing(b_119635)) b_119635 = 0.0; 
return ({ const Value t292870 = p2_119623; ({ const Value t292871[] = {listed({listed({Value(((-std::sin((u_119631 * num(G.TAU84_6442)))) * b_119635)), Value(((-std::cos((u_119631 * num(G.TAU84_6442)))) * b_119635))}), listed({Value((std::sin((u_119631 * num(G.TAU84_6442))) * l_119632)), Value((std::cos((u_119631 * num(G.TAU84_6442))) * l_119632))})}), c2_119634, Value(w_119633)}; invoke(t292870, NM(117), SITE(198433), t292871, uint32_t(3)); }); });
}
// constructor 186671
Value w22439(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value app_119941 = c[0]; 
(void)({ const Value t293544[] = {app_119941, TX(17726), listed({TX(1139), TX(1405), TX(1120), TX(4712), TX(4707)})}; superCall(self, c.fn, t293544, uint32_t(3), fresh); });
return self;
}
// function 187271
Value w22518(const Call& c) { (void)c;   const Value q2_120273 = c.fn->held_()[0];  Value x_120274 = c[0]; Value k_120275 = c[1]; 
return f931(x_120274, Value(0.0), Value(0.0), k_120275, q2_120273);
}
// live 187628
Value w22567(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_120505 = c.fn->held_()[0];  Value p_120506 = c[0]; Value t_120507 = c[1]; 
(void)({ const Value t294970[] = {p_120506, get(q2_120505, NM(2959), SITE(199701)), Value(7.7), Value((-1.0))}; call(G.auto_6530, undefined, t294970, uint32_t(4)); });
(void)({ const Value t294971[] = {p_120506, Value(4.6), TX(3153), made(SHAPE(3082), {t_120507, TX(1121), TX(1074), TX(1941)})}; call(G.man2_6526, undefined, t294971, uint32_t(4)); });
Value u_120508 = ({ const Value t294972[] = {t_120507, Value(3.2), Value(4.2)}; call(G.st5_6473, undefined, t294972, uint32_t(3)); });
(void)({ const Value t294973[] = {p_120506, Value(5.75), TX(3641), made(SHAPE(3083), {t_120507, Value((-1.0)), Value(0.0), TX(500), Value(0.0), made(SHAPE(1708), {(truthy(u_120508) ? listed({({ const Value t294974[] = {Value(0.12), Value(0.4), u_120508}; call(G.mix37_6518, undefined, t294974, uint32_t(3)); }), ({ const Value t294975[] = {Value((-0.2)), Value((-0.12)), u_120508}; call(G.mix37_6518, undefined, t294975, uint32_t(3)); })}) : listed({Value(0.27), Value(((-0.24) + (0.02 * num(({ const Value t294976[] = {t_120507}; call(G.sin10_6521, undefined, t294976, uint32_t(1)); })))))})), (less(t_120507, Value(3.2), 0) ? listed({Value(0.05), Value((-0.5))}) : listed({Value(0.22), Value((-0.3))})), Value((0.03 + (0.05 * num(u_120508)))), Value((0.05 * num(({ const Value t294977[] = {Value((num(t_120507) * 2.1))}; call(G.sin10_6521, undefined, t294977, uint32_t(1)); }))))})})}; call(G.man2_6526, undefined, t294973, uint32_t(4)); });
if (less(t_120507, Value(3.2), 0)) {
(void)({ const Value t294978[] = {p_120506, Value(5.46), Value(1.16), TX(4381)}; call(G.cup3_6536, undefined, t294978, uint32_t(4)); });
} else {
(void)({ const Value t294979 = p_120506; ({ const Value t294980[] = {Value((5.75 - num(({ const Value t294981[] = {Value(0.14), Value(0.47), u_120508}; call(G.mix37_6518, undefined, t294981, uint32_t(3)); })))), Value((1.2 + (0.07 * num(u_120508)))), Value(function(w22568, "", 1, {}, 2)), Value(0.12)}; invoke(t294979, NM(664), SITE(199702), t294980, uint32_t(4)); }); });
}
(void)({ const Value t294982[] = {p_120506, t_120507, Value(4.9), Value(1.26)}; call(G.steam3_6534, undefined, t294982, uint32_t(4)); });
return undefined;
}
// function 188154
Value w22659(const Call& c) { (void)c;      
return Value(0.0);
}
// photo 188504
Value w22717(const Call& c) { (void)c;     Value q2_120882 = c[0]; 
return made(SHAPE(3113), {Value(1.5), Value(0.0), Value(7.0), listed({Value(240.0), Value(228.0), Value(204.0)}), listed({listed({Value(0.4), Value(1.8), Value(0.3), Value(0.0)}), listed({Value(1.1), Value(1.24), Value(0.19), Value(0.0)}), listed({Value(2.3), Value(0.28), Value(0.2), Value(0.0)}), listed({Value(2.7), Value(0.3), Value(0.24), Value(0.0)}), listed({Value(3.6), Value(0.9), Value(0.3), TX(18038)}), listed({Value(4.1), Value(1.115), Value(0.27), TX(18038)}), listed({Value(4.35), Value(1.115), Value(0.13), TX(18038)}), listed({Value(4.65), Value(0.87), Value(0.12), TX(18038)}), listed({Value(4.95), Value(0.865), Value(0.265), TX(18038)}), listed({Value(5.2), Value(1.11), Value(0.28), TX(18038)}), listed({Value(6.2), Value(1.8), Value(0.32), TX(18038)})}), listed({listed({Value(1.1), TX(1139), Value(2.0), Value(0.7)}), listed({Value(1.7), TX(1139), Value(0.0), Value(0.4)}), listed({Value(4.1), TX(4823), Value((-1.0)), Value(0.7), Value(0.0), Value(5.2)}), listed({Value(0.3), TX(4707), Value((-11.0)), Value(0.1)})}), Value(function(w22718, "back", 1, {}, 2)), Value(function(w22720, "live", 2, {}, 2))});
}
// back 189125
Value w22789(const Call& c) { Globals& G = *now_; (void)c;   const Value morning_121185 = c.fn->held_()[0]; const Value stop2_121184 = c.fn->held_()[1];  Value p_121186 = c[0]; Value w_121187 = c[1]; Value h4_121188 = c[2]; 
(void)({ const Value t296619[] = {p_121186, w_121187, h4_121188, listed({TX(18131), TX(18132)}), made(SHAPE(1420), {TX(18133)})}; call(G.room7_6600, undefined, t296619, uint32_t(5)); });
(void)({ const Value t296620[] = {p_121186, Value(0.42), Value(1.12), Value(1.05), Value(1.15), (truthy(morning_121185) ? TX(18134) : TX(18135)), (truthy(morning_121185) ? TX(18136) : TX(17868))}; call(G.window_2_6598, undefined, t296620, uint32_t(7)); });
if (!truthy(morning_121185)) {
{ double i_121189 = 0.0;
for (; (i_121189 < 5.0); (i_121189 = (i_121189 + 1.0))) {
(void)({ const Value t296622 = p_121186; ({ const Value t296623[] = {Value((0.5 + (num(({ const Value t296624[] = {Value(i_121189), Value(1.0)}; call(G.hash_268, undefined, t296624, uint32_t(2)); })) * 0.9))), Value((1.2 + (0.3 * num(({ const Value t296625[] = {Value(i_121189), Value(2.0)}; call(G.hash_268, undefined, t296625, uint32_t(2)); }))))), Value(0.03), Value(0.03), TX(4417), Value(0.0)}; invoke(t296622, NM(61), SITE(200456), t296623, uint32_t(6)); }); });
} }
}
(void)({ const Value t296626 = p_121186; ({ const Value t296627[] = {Value(3.62), Value(0.0), Value(0.82), Value(1.78), ({ const Value t296628 = p_121186; ({ const Value t296629[] = {Value(3.62), Value(0.0), Value(4.44), Value(0.0), listed({Value(0.0), TX(18137)}), listed({Value(0.3), TX(18138)}), listed({Value(1.0), TX(18139)})}; invoke(t296628, NM(127), SITE(200457), t296629, uint32_t(7)); }); }), G.INK22_6571, Value(0.05)}; invoke(t296626, NM(61), SITE(200458), t296627, uint32_t(7)); }); });
(void)({ const Value t296630 = p_121186; ({ const Value t296631[] = {Value(3.62), Value(1.16), Value(0.82), Value(0.02), TX(4419), Value(0.0)}; invoke(t296630, NM(61), SITE(200459), t296631, uint32_t(6)); }); });
for (Walk t296632(listed({Value(0.8), Value(1.26)})); t296632.next();) { Value y_121190 = t296632.now();
(void)({ const Value t296633 = p_121186; ({ const Value t296634[] = {Value(3.7), y_121190, Value(0.035), Value(0.26), TX(4469)}; invoke(t296633, NM(61), SITE(200460), t296634, uint32_t(5)); }); });
}
(void)({ const Value t296635 = p_121186; ({ const Value t296636[] = {Value(3.92), Value(1.32), Value(0.28), Value(0.34), TX(18140), G.INK22_6571, Value(0.003), Value(0.006)}; invoke(t296635, NM(61), SITE(200461), t296636, uint32_t(8)); }); });
{ double i_121191 = 0.0;
for (; (i_121191 < 4.0); (i_121191 = (i_121191 + 1.0))) {
(void)({ const Value t296638 = p_121186; ({ const Value t296639[] = {Value(3.96), Value((1.58 - (i_121191 * 0.065))), ({ Value t296640 = listed({Value(0.13), Value(0.15), Value(0.2), Value(0.16)}); element(t296640, i_121191); }), Value(0.014), TX(1840), Value(0.0)}; invoke(t296638, NM(61), SITE(200462), t296639, uint32_t(6)); }); });
} }
(void)({ const Value t296641 = p_121186; ({ const Value t296642[] = {Value(4.06), Value(1.645), Value(0.018), TX(796)}; invoke(t296641, NM(171), SITE(200463), t296642, uint32_t(4)); }); });
(void)({ const Value t296643[] = {p_121186, Value(1.25), Value(1.9)}; call(G.table9_6597, undefined, t296643, uint32_t(3)); });
(void)({ const Value t296644 = p_121186; ({ const Value t296645[] = {Value(1.5), Value(0.74), Value(function(w22790, "", 1, {}, 2))}; invoke(t296644, NM(664), SITE(200464), t296645, uint32_t(3)); }); });
(void)({ const Value t296646 = p_121186; ({ const Value t296647[] = {TX(18141), Value(1.71), Value(0.84), Value(0.085), TX(6649)}; invoke(t296646, NM(174), SITE(200465), t296647, uint32_t(5)); }); });
(void)({ const Value t296648 = p_121186; ({ const Value t296649[] = {TX(18142), TX(18143)}; invoke(t296648, NM(550), SITE(200466), t296649, uint32_t(2)); }); });
(void)({ const Value t296650 = p_121186; ({ const Value t296651[] = {listed({listed({Value(2.08), Value(0.8)}), listed({Value(2.46), Value(0.8)})}), TX(18144), Value(0.02)}; invoke(t296650, NM(117), SITE(200467), t296651, uint32_t(3)); }); });
(void)({ const Value t296652 = p_121186; ({ const Value t296653[] = {Value(2.95), Value(1.25), Value(0.2), Value(0.3), TX(18145), G.INK22_6571, Value(0.02)}; invoke(t296652, NM(61), SITE(200468), t296653, uint32_t(7)); }); });
(void)({ const Value t296654 = p_121186; ({ const Value t296655[] = {Value(3.05), Value(1.37), Value(0.062), TX(18037)}; invoke(t296654, NM(171), SITE(200469), t296655, uint32_t(4)); }); });
{ double i_121193 = 0.0;
for (; (i_121193 < 8.0); (i_121193 = (i_121193 + 1.0))) {
(void)({ const Value t296657 = p_121186; ({ const Value t296658[] = {Value((3.05 + (num(({ const Value t296659[] = {Value((i_121193 * 0.7))}; call(G.cos11_6575, undefined, t296659, uint32_t(1)); })) * 0.04))), Value((1.37 + (num(({ const Value t296660[] = {Value((i_121193 * 0.7))}; call(G.sin12_6574, undefined, t296660, uint32_t(1)); })) * 0.04))), Value(0.008), TX(4031), Value(0.0)}; invoke(t296657, NM(171), SITE(200470), t296658, uint32_t(5)); }); });
} }
(void)({ const Value t296661 = p_121186; ({ const Value t296662[] = {Value(2.93), Value(1.53), Value(0.24), Value(0.04), TX(18146)}; invoke(t296661, NM(61), SITE(200471), t296662, uint32_t(5)); }); });
if (!truthy(stop2_121184)) {
{
(void)({ const Value t296663 = p_121186; ({ const Value t296664[] = {({ const Value t296665 = global(NM(122), SITE(200472)); ({ const Value t296666[] = {made(SHAPE(6), {Value(60.0)}), Value(function(w22791, "", 2, {}, 2))}; invoke(t296665, NM(123), SITE(200473), t296666, uint32_t(2)); }); }), TX(18146), Value(0.012)}; invoke(t296663, NM(117), SITE(200474), t296664, uint32_t(3)); }); });
}
} else {
(void)({ const Value t296667 = p_121186; ({ const Value t296668[] = {listed({listed({Value(2.94), Value(1.6)}), listed({Value(3.16), Value(1.6)})}), TX(18146), Value(0.05)}; invoke(t296667, NM(570), SITE(200475), t296668, uint32_t(3)); }); });
}
return undefined;
}
// function 189443
Value w22847(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121326 = c[0]; 
{ double i_121327 = 0.0;
for (; (i_121327 < 30.0); (i_121327 = (i_121327 + 1.0))) {
{
(void)({ const Value t297100 = p2_121326; ({ const Value t297101[] = {listed({listed({Value((i_121327 * 0.075)), Value(0.025)}), listed({Value(((i_121327 * 0.075) + 0.055)), Value(0.025)})}), TX(4352), Value(0.009)}; invoke(t297100, NM(570), SITE(200696), t297101, uint32_t(3)); }); });
(void)({ const Value t297102 = p2_121326; ({ const Value t297103[] = {Value(((i_121327 * 0.075) + 0.065)), Value(0.025), Value(0.011), Value(0.0), TX(1840), Value(0.005)}; invoke(t297102, NM(171), SITE(200697), t297103, uint32_t(6)); }); });
}
} }
for (Walk t297104(listed({Value(0.42), Value(1.17), Value(1.92)})); t297104.next();) { Value x_121328 = t297104.now();
(void)({ const Value t297105 = p2_121326; ({ const Value t297106[] = {listed({listed({x_121328, Value(0.02)}), listed({add(x_121328, Value(0.03)), Value((-0.03))}), listed({x_121328, Value((-0.045))}), listed({Value((num(x_121328) - 0.03)), Value((-0.03))})}), TX(18147), G.INK22_6571, Value(0.002)}; invoke(t297105, NM(124), SITE(200698), t297106, uint32_t(4)); }); });
}
return undefined;
}
// tapetwo 189466
Value w22850(const Call& c) { (void)c;      
return made(SHAPE(1197), {Value(5.4), Value(0.55), listed({Value(168.0), Value(152.0), Value(160.0)}), listed({listed({Value(4.4), Value(1.2), Value(3.0), Value(2.0), listed({Value(255.0), Value(214.0), Value(170.0)}), Value(0.3)})}), listed({listed({Value(1.0), TX(5030), Value((-16.0)), Value(0.3), Value(0.8)})}), Value(function(w22851, "back", 3, {}, 2)), Value(function(w22852, "live", 3, {}, 2))});
}
// function 189493
Value w22855(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121347 = c[0]; 
(void)({ const Value t297150 = p2_121347; ({ const Value t297151[] = {Value(1.15), Value(1.3), Value(0.5), Value(0.07)}; invoke(t297150, NM(239), SITE(200713), t297151, uint32_t(4)); }); });
(void)({ const Value t297152[] = {p2_121347, Value(0.0), Value(2.3), Value(1.0), TX(18232), Value(0.23)}; call(G.planks3_6547, undefined, t297152, uint32_t(6)); });
(void)({ const Value t297153 = p2_121347; ({ const Value t297154[] = {Value(0.06), Value(1.0), Value(2.18), Value(1.05), TX(17052)}; invoke(t297153, NM(61), SITE(200714), t297154, uint32_t(5)); }); });
for (Walk t297155(listed({Value(1.45), Value(1.78)})); t297155.next();) { Value y_121348 = t297155.now();
{
(void)({ const Value t297156 = p2_121347; ({ const Value t297157[] = {Value(0.1), y_121348, Value(2.1), Value(0.03), TX(4041)}; invoke(t297156, NM(61), SITE(200715), t297157, uint32_t(5)); }); });
{ double i_121349 = 0.0;
for (; (i_121349 < 15.0); (i_121349 = (i_121349 + 1.0))) {
{
(void)({ const Value t297159 = p2_121347; ({ const Value t297160[] = {Value((0.15 + (i_121349 * 0.135))), add(y_121348, Value(0.03)), Value(0.095), Value(0.12), ((Jmod(i_121349, 4.0) == 3.0) ? TX(1864) : TX(18233)), G.INK22_6571, Value(0.008)}; invoke(t297159, NM(61), SITE(200716), t297160, uint32_t(7)); }); });
(void)({ const Value t297161 = p2_121347; ({ const Value t297162[] = {Value((0.15 + (i_121349 * 0.135))), add(y_121348, Value(0.06)), Value(0.095), Value(0.05), TX(18234), Value(0.0)}; invoke(t297161, NM(61), SITE(200717), t297162, uint32_t(6)); }); });
}
} }
}
}
(void)({ const Value t297163 = p2_121347; ({ const Value t297164[] = {Value((-0.1)), Value(0.98), Value(2.5), Value(0.07), TX(18235)}; invoke(t297163, NM(61), SITE(200718), t297164, uint32_t(5)); }); });
for (Walk t297165(listed({Value(0.0), Value(2.23)})); t297165.next();) { Value a2_121350 = t297165.now();
(void)({ const Value t297166 = p2_121347; ({ const Value t297167[] = {a2_121350, Value(1.0), Value(0.07), Value(1.1), TX(18236)}; invoke(t297166, NM(61), SITE(200719), t297167, uint32_t(5)); }); });
}
(void)({ const Value t297168 = p2_121347; ({ const Value t297169[] = {listed({listed({Value((-0.2)), Value(2.08)}), listed({Value(2.5), Value(2.08)}), listed({Value(2.4), Value(2.36)}), listed({Value((-0.1)), Value(2.36)})}), TX(17408)}; invoke(t297168, NM(124), SITE(200720), t297169, uint32_t(2)); }); });
{ double i_121351 = 0.0;
for (; (i_121351 < 9.0); (void)(i_121351 = (i_121351 + 2.0))) {
(void)({ const Value t297171 = p2_121347; ({ const Value t297172[] = {listed({listed({Value(((-0.2) + (i_121351 * 0.3))), Value(2.08)}), listed({Value((0.1 + (i_121351 * 0.3))), Value(2.08)}), listed({Value((0.11 + (i_121351 * 0.29))), Value(2.36)}), listed({Value(((-0.1) + (i_121351 * 0.29))), Value(2.36)})}), TX(18237), Value(0.0)}; invoke(t297171, NM(124), SITE(200721), t297172, uint32_t(3)); }); });
} }
(void)({ const Value t297173 = p2_121347; ({ const Value t297174[] = {Value(0.35), Value(2.4), Value(1.6), Value(0.34), TX(18237)}; invoke(t297173, NM(61), SITE(200722), t297174, uint32_t(5)); }); });
(void)({ const Value t297175 = p2_121347; ({ const Value t297176[] = {TX(18238), Value(1.15), Value(2.47), Value(0.24), TX(4131)}; invoke(t297175, NM(174), SITE(200723), t297176, uint32_t(5)); }); });
(void)({ const Value t297177 = p2_121347; ({ const Value t297178[] = {Value(0.18), Value(0.42), Value(0.92), Value(0.42), TX(18116)}; invoke(t297177, NM(61), SITE(200724), t297178, uint32_t(5)); }); });
(void)({ const Value t297179 = p2_121347; ({ const Value t297180[] = {TX(18239), Value(0.64), Value(0.66), Value(0.115), TX(18234)}; invoke(t297179, NM(174), SITE(200725), t297180, uint32_t(5)); }); });
(void)({ const Value t297181 = p2_121347; ({ const Value t297182[] = {TX(18240), Value(0.64), Value(0.51), Value(0.09), TX(17725)}; invoke(t297181, NM(174), SITE(200726), t297182, uint32_t(5)); }); });
(void)({ const Value t297183 = p2_121347; ({ const Value t297184[] = {Value(1.45), Value(0.42), Value(0.62), Value(0.42), TX(18116)}; invoke(t297183, NM(61), SITE(200727), t297184, uint32_t(5)); }); });
(void)({ const Value t297185 = p2_121347; ({ const Value t297186[] = {TX(2655), Value(1.76), Value(0.66), Value(0.115), TX(4131)}; invoke(t297185, NM(174), SITE(200728), t297186, uint32_t(5)); }); });
(void)({ const Value t297187 = p2_121347; ({ const Value t297188[] = {TX(18241), Value(1.76), Value(0.51), Value(0.09), TX(17725)}; invoke(t297187, NM(174), SITE(200729), t297188, uint32_t(5)); }); });
return undefined;
}
// mickrain 189582
Value w22873(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t297270[] = {Value(true)}; call(G.SHED_6603, undefined, t297270, uint32_t(1)); });
}
// back 189762
Value w22902(const Call& c) { Globals& G = *now_; (void)c;     Value p_121447 = c[0]; Value w_121448 = c[1]; Value h4_121449 = c[2]; 
(void)({ const Value t297534[] = {p_121447, w_121448, h4_121449, ({ Obj* t297535 = object(4); copyInto(t297535, G.NIGHTFIELD_6613); t297535->put(NM(2513), Value(4.4)); t297535->put(NM(2514), Value(0.5)); t297535->put(NM(502), listed({Value(10.0), Value(0.0)})); Value{t297535}; })}; call(G.strip3_6608, undefined, t297534, uint32_t(4)); });
(void)({ const Value t297536[] = {p_121447, Value(0.9), Value(0.1), Value(2.5)}; call(G.lamppost_6589, undefined, t297536, uint32_t(4)); });
return undefined;
}
// live 189936
Value w22933(const Call& c) { Globals& G = *now_; (void)c;     Value p_121522 = c[0]; Value t_121523 = c[1]; Value q2_121524 = c[2]; 
(void)({ const Value t297745 = p_121522; ({ const Value t297746[] = {Value(4.1), Value((-0.05)), Value(function(w22934, "", 1, {}, 2))}; invoke(t297745, NM(664), SITE(200953), t297746, uint32_t(3)); }); });
(void)({ const Value t297747 = q2_121524; ({ const Value t297748[] = {p_121522, t_121523, TX(2649), Value(4.1), made(SHAPE(3161), {TX(1381), TX(1139), Value(1.0), Value(0.0)}), Value(0.37)}; invoke(t297747, NM(2189), SITE(200954), t297748, uint32_t(6)); }); });
(void)({ const Value t297749 = q2_121524; ({ const Value t297750[] = {p_121522, t_121523, TX(14944), Value(2.0), made(SHAPE(3162), {TX(1396), Value((truthy(get(q2_121524, NM(1128), SITE(200955))) ? (-1.0) : 1.0)), Value(1.0)}), Value((-0.12))}; invoke(t297749, NM(2189), SITE(200956), t297750, uint32_t(6)); }); });
(void)({ const Value t297751 = q2_121524; ({ const Value t297752[] = {p_121522, t_121523, TX(15599), Value(0.65), made(SHAPE(635), {TX(1209)}), Value((-0.1))}; invoke(t297751, NM(2189), SITE(200957), t297752, uint32_t(6)); }); });
(void)({ const Value t297753 = q2_121524; ({ const Value t297754[] = {p_121522, t_121523, TX(3641), Value(1.3), made(SHAPE(635), {TX(1396)}), Value((-0.14))}; invoke(t297753, NM(2189), SITE(200958), t297754, uint32_t(6)); }); });
(void)({ const Value t297755 = q2_121524; ({ const Value t297756[] = {p_121522, t_121523, TX(15108), Value(2.8), made(SHAPE(1194), {TX(1396), Value(1.0)}), Value((-0.08))}; invoke(t297755, NM(2189), SITE(200959), t297756, uint32_t(6)); }); });
(void)({ const Value t297757 = q2_121524; ({ const Value t297758[] = {p_121522, t_121523, TX(15112), Value(3.35), (truthy(({ const Value t297759 = get(q2_121524, NM(501), SITE(200960)); ({ const Value t297760[] = {TX(3248)}; invoke(t297759, NM(84), SITE(200961), t297760, uint32_t(1)); }); })) ? made(SHAPE(1912), {Value((-1.0)), TX(1381), TX(1139)}) : made(SHAPE(1579), {Value(1.0), TX(499)})), Value((-0.14))}; invoke(t297757, NM(2189), SITE(200962), t297758, uint32_t(6)); }); });
Value held6_121525 = ({ const Value t297761 = get(q2_121524, NM(501), SITE(200963)); ({ const Value t297762[] = {TX(15157)}; invoke(t297761, NM(84), SITE(200964), t297762, uint32_t(1)); }); });
(void)({ const Value t297763 = q2_121524; ({ const Value t297764[] = {p_121522, t_121523, TX(2651), Value(6.25), made(SHAPE(1204), {Value((truthy(({ const bool t297769 = ({ Value t297768 = ({ Value t297766; t297766 = ({ const Value t297767 = get(q2_121524, NM(177), SITE(200965)); if (t297767.none()) goto L297765; get(t297767, NM(2198), SITE(200966)); }); L297765: t297766; }); !equal(t297768, ({ 0.0; undefined; })); }); t297769 ? Value(t297769) : held6_121525; })) ? 1.0 : (-1.0))), (truthy(held6_121525) ? TX(1375) : TX(1396)), Value(1.0)}), Value((-0.1))}; invoke(t297763, NM(2189), SITE(200967), t297764, uint32_t(6)); }); });
(void)({ const Value t297770 = q2_121524; ({ const Value t297771[] = {p_121522, t_121523, TX(2650), Value((truthy(held6_121525) ? 7.15 : 7.35)), made(SHAPE(3163), {Value((-1.0)), (truthy(held6_121525) ? TX(1375) : TX(499)), Value(9.2)}), Value((-0.12))}; invoke(t297770, NM(2189), SITE(200968), t297771, uint32_t(6)); }); });
if (truthy(held6_121525)) {
{
(void)({ const Value t297772 = p_121522; ({ const Value t297773[] = {Value(6.56), Value(0.96), Value(0.3), Value(0.06), TX(1864), G.INK22_6571, Value(0.01)}; invoke(t297772, NM(61), SITE(200969), t297773, uint32_t(7)); }); });
(void)({ const Value t297774 = p_121522; ({ const Value t297775[] = {Value(6.8), Value(0.96), Value(0.05), Value(0.2), TX(1864), G.INK22_6571, Value(0.01)}; invoke(t297774, NM(61), SITE(200970), t297775, uint32_t(7)); }); });
}
}
return undefined;
}
// function 190551
Value w23043(const Call& c) { Globals& G = *now_; (void)c;     Value p_121858 = c[0]; Value w_121859 = c[1]; Value h4_121860 = c[2]; 
(void)({ const Value t298640 = p_121858; ({ const Value t298641[] = {Value((-0.1)), Value((-0.1)), add(w_121859, Value(0.2)), add(h4_121860, Value(0.2)), TX(18290), Value(0.0)}; invoke(t298640, NM(61), SITE(201372), t298641, uint32_t(6)); }); });
(void)({ const Value t298642 = p_121858; ({ const Value t298643[] = {Value((-0.1)), Value((-0.1)), Value(0.4), add(h4_121860, Value(0.2)), ({ const Value t298644 = p_121858; ({ const Value t298645[] = {Value((-0.1)), Value(0.0), Value(0.3), Value(0.0), listed({Value(0.0), TX(18299)}), listed({Value(1.0), TX(18300)})}; invoke(t298644, NM(127), SITE(201373), t298645, uint32_t(6)); }); }), G.INK22_6571, Value(0.0), Value(0.003)}; invoke(t298642, NM(61), SITE(201374), t298643, uint32_t(8)); }); });
{ double i_121861 = 0.0;
for (; (i_121861 < 5.0); (i_121861 = (i_121861 + 1.0))) {
(void)({ const Value t298647 = p_121858; ({ const Value t298648[] = {listed({listed({Value((-0.1)), Value(((i_121861 * 0.16) - 0.1))}), listed({Value(0.3), Value(((i_121861 * 0.16) + 0.02))}), listed({Value(0.3), Value(((i_121861 * 0.16) + 0.1))}), listed({Value((-0.1)), Value(((i_121861 * 0.16) - 0.02))})}), (truthy(Jmod(i_121861, 2.0)) ? TX(4784) : TX(4540)), Value(0.0)}; invoke(t298647, NM(124), SITE(201375), t298648, uint32_t(3)); }); });
} }
return undefined;
}
// live 190720
Value w23083(const Call& c) { Globals& G = *now_; (void)c;     Value p_121982 = c[0]; Value t_121983 = c[1]; Value q3_121984 = c[2]; 
double y_121985 = (num(get(q3_121984, NM(542), SITE(201505))) / 2.0);
{ double i_121986 = 0.0;
for (; (i_121986 < 16.0); (i_121986 = (i_121986 + 1.0))) {
{
double a2_121987 = ((-0.04) + (i_121986 * 0.062)); double b_121988 = (((y_121985 + 0.22) + (0.012 * num(({ const Value t298917[] = {Value((i_121986 * 1.7))}; call(G.sin12_6574, undefined, t298917, uint32_t(1)); })))) - (((a2_121987 > 0.4) && (a2_121987 < 0.56)) ? 0.0 : 0.0));
(void)({ const Value t298918 = p_121982; ({ const Value t298919[] = {Value(a2_121987), Value(b_121988), Value(0.036), Value((truthy(Jmod(i_121986, 2.0)) ? 0.008 : 0.015)), Value(0.0), G.INK22_6571, Value(0.013)}; invoke(t298918, NM(549), SITE(201506), t298919, uint32_t(7)); }); });
(void)({ const Value t298920 = p_121982; ({ const Value t298921[] = {Value(a2_121987), Value(b_121988), Value(0.036), Value((truthy(Jmod(i_121986, 2.0)) ? 0.008 : 0.015)), Value(0.0), TX(4352), Value(0.008)}; invoke(t298920, NM(549), SITE(201507), t298921, uint32_t(7)); }); });
}
} }
(void)({ double t298924 = (0.72 - (0.02 * num(({ const Value t298922[] = {q3_121984, t_121983, Value(0.4), Value(1.2)}; call(G.since_6620, undefined, t298922, uint32_t(4)); })))); f6774(p_121982, TX(925), Value(t298924), Value((y_121985 - 0.09)), Value((-0.42)), 1.0, ({ Obj* t298923 = object(2); copyInto(t298923, get(G.CUFF_6624, NM(4302), SITE(201508))); t298923->put(NM(370), Value((-1.0))); Value{t298923}; })); });
(void)({ const Value t298925 = p_121982; ({ const Value t298926[] = {Value((0.18 + (0.02 * num(({ const Value t298927[] = {Value((num(t_121983) * 0.4))}; call(G.sin12_6574, undefined, t298927, uint32_t(1)); }))))), Value((y_121985 - 0.2)), Value(0.008), Value(0.005), TX(5696), Value(0.0)}; invoke(t298925, NM(549), SITE(201509), t298926, uint32_t(6)); }); });
return undefined;
}
// live 191050
Value w23154(const Call& c) { Globals& G = *now_; (void)c;     Value p_122202 = c[0]; Value t_122203 = c[1]; Value q3_122204 = c[2]; 
double y_122205 = ((num(get(q3_122204, NM(542), SITE(201735))) / 2.0) + 0.05); Value d_122206 = (equal(get(q3_122204, NM(1128), SITE(201736)), TX(2576)) ? ({ const Value t299402[] = {({ const Value t299403[] = {q3_122204, t_122203}; call(G.now3_6621, undefined, t299403, uint32_t(2)); }), Value(0.5), Value(0.9)}; call(G.st5_6473, undefined, t299402, uint32_t(3)); }) : Value(0.0)); double s2_122207 = ({ double t299405 = (0.16 * num(({ const Value t299404[] = {Value((num(t_122203) * 1.9))}; call(G.sin12_6574, undefined, t299404, uint32_t(1)); }))); (t299405 * (truthy(get(q3_122204, NM(780), SITE(201737))) ? 0.0 : 1.0)); });
(void)f6774(p_122202, TX(5015), Value(0.14), Value((y_122205 + 0.02)), Value((-0.05)), 1.05, get(G.CUFF_6624, NM(2214), SITE(201738)));
(void)({ const Value t299406 = p_122202; ({ const Value t299407[] = {Value(0.31), Value(((y_122205 + 0.01) - (0.06 * num(d_122206)))), Value(function(w23155, "", 1, {}, 2)), Value(s2_122207)}; invoke(t299406, NM(664), SITE(201739), t299407, uint32_t(4)); }); });
(void)({ double t299409 = (0.6 - (0.08 * num(d_122206))); double t299410 = ((y_122205 - 0.19) + (0.05 * num(d_122206))); f6774(p_122202, TX(265), Value(t299409), Value(t299410), Value(0.16), 0.95, ({ Obj* t299408 = object(2); copyInto(t299408, get(G.CUFF_6624, NM(2295), SITE(201740))); t299408->put(NM(370), Value((-1.0))); Value{t299408}; })); });
return undefined;
}
// prices 191541
Value w23224(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value o_122385 = Value(object());
for (Walk t300079(get(get(get(self, NM(296), SITE(202402)), NM(3849), SITE(202403)), NM(1508), SITE(202404))); t300079.next();) { Value c2_122386 = t300079.now();
if (truthy(({ const Value t300083 = ({ const Value t300080[] = {get(c2_122386, NM(495), SITE(202405))}; call(G.roadable_5792, undefined, t300080, uint32_t(1)); }); !truthy(t300083) ? t300083 : Value(!truthy(({ const Value t300081 = listed({Value(16.0), Value(17.0), Value(18.0)}); ({ const Value t300082[] = {get(c2_122386, NM(495), SITE(202406))}; invoke(t300081, NM(443), SITE(202407), t300082, uint32_t(1)); }); }))); }))) {
(void)({ Value t300086 = get(c2_122386, NM(495), SITE(202410)); ({ const Value t300085 = get(({ Value t300084 = G.CARS6_5716; element(t300084, get(c2_122386, NM(495), SITE(202408))); }), NM(2245), SITE(202409)); put(o_122385, t300086, t300085); t300085; }); });
}
}
return o_122385;
}
// pic 191574
Value w23241(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_122437 = c[0]; Value kind3_122438 = c[1]; Value t300205 = c[2]; if (t300205.undef()) t300205 = Value(object()); Value more8_122439 = t300205; 
return (truthy(get(get(self, NM(296), SITE(202517)), NM(4450), SITE(202518))) ? ({ const Value t300206 = get(self, NM(296), SITE(202515)); ({ const Value t300207[] = {kind3_122438, v_122437, more8_122439}; invoke(t300206, NM(4450), SITE(202516), t300207, uint32_t(3)); }); }) : TX(2));
}
// unsaid 192469
Value w23412(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value e_122961 = get(get(self, NM(103), SITE(203312)), NM(2239), SITE(203313));
if (truthy(get(e_122961, NM(1567), SITE(203314)))) {
(void)({ const Value t301491 = ({ const Value t301489 = G.way2_5973; ({ const Value t301490[] = {get(self, NM(103), SITE(203315)), get(e_122961, NM(1567), SITE(203316))}; invoke(t301489, NM(2229), SITE(203317), t301490, uint32_t(2)); }); }); set(self, NM(103), t301491, SITE(203318)); t301491; });
} else {
if (truthy(get(e_122961, NM(176), SITE(203319)))) {
{
const Value t301494 = listOf(({ const Value t301492 = G.way2_5973; ({ const Value t301493[] = {get(self, NM(103), SITE(203320))}; invoke(t301492, NM(2228), SITE(203321), t301493, uint32_t(1)); }); })); Value s2_122962 = element(t301494, 0.0); Value again4_122963 = element(t301494, 1.0);
(void)({ const Value t301495 = s2_122962; set(self, NM(103), t301495, SITE(203322)); t301495; });
(void)({ const Value t301496 = (truthy(again4_122963) ? TX(18883) : TX(18884)); set(self, NM(1634), t301496, SITE(203323)); t301496; });
}
} else {
return undefined;
}
}
(void)({ const Value t301497 = self; invoke(t301497, NM(35), SITE(203324), nullptr, uint32_t(0)); });
return undefined;
}
// function 192910
Value w23505(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value g_123155 = c.fn->held_()[0];   
return ({ const Value t302390 = ({ const Value t302388 = get(g_123155, NM(2167), SITE(204340)); ({ const Value t302389[] = {Value(function(w23506, "", 1, {self}, 2))}; invoke(t302388, NM(16), SITE(204341), t302389, uint32_t(1)); }); }); ({ const Value t302391[] = {TX(2)}; invoke(t302390, NM(17), SITE(204342), t302391, uint32_t(1)); }); });
}
// function 192944
Value w23524(const Call& c) { (void)c;     Value g_123195 = c[0]; 
return get(g_123195, NM(2167), SITE(204493));
}
// feel 193012
Value w23550(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_123263 = c[0]; 
Value n3_123264 = ({ const Value t302680[] = {made(SHAPE(932), {get(f3_123263, NM(296), SITE(204594))})}; call(G.feelAt_5837, undefined, t302680, uint32_t(1)); }); Value l_123265 = element(G.FEEL2_5836, n3_123264); Value x_123266 = ({ Value t302681 = G.FEEL2_5836; element(t302681, add(n3_123264, Value(1.0))); }); double up6_123267 = (looseEqual(get(f3_123263, NM(1305), SITE(204597)), null) ? 0.0 : ({ double t302682 = std::floor(num(get(f3_123263, NM(296), SITE(204595)))); (t302682 - std::floor(num(get(f3_123263, NM(1305), SITE(204596))))); }));
return glue({TX(19063), ((up6_123267 > 0.0) ? glue({TX(19064), Value(up6_123267), TX(2963)}) : TX(2)), TX(19065), Value(std::floor(num(get(f3_123263, NM(296), SITE(204598))))), TX(19066), ({ const Value t302683[] = {get(l_123265, NM(681), SITE(204599))}; call(G.h3_6718, undefined, t302683, uint32_t(1)); }), TX(19067), (looseEqual(get(f3_123263, NM(1305), SITE(204600)), null) ? TX(2) : TX(3120)), TX(19068), get(f3_123263, NM(296), SITE(204601)), TX(19069), (looseEqual(get(f3_123263, NM(1305), SITE(204603)), null) ? TX(2) : glue({TX(19070), get(f3_123263, NM(1305), SITE(204602)), TX(19069)})), ({ const Value t302688 = ({ const Value t302686 = ({ const Value t302684 = G.FEEL2_5836; ({ const Value t302685[] = {Value(1.0)}; invoke(t302684, NM(74), SITE(204604), t302685, uint32_t(1)); }); }); ({ const Value t302687[] = {Value(function(w23551, "", 1, {}, 2))}; invoke(t302686, NM(16), SITE(204605), t302687, uint32_t(1)); }); }); ({ const Value t302689[] = {TX(2)}; invoke(t302688, NM(17), SITE(204606), t302689, uint32_t(1)); }); }), TX(19071), ({ const Value t302690[] = {get(l_123265, NM(2193), SITE(204607))}; call(G.h3_6718, undefined, t302690, uint32_t(1)); }), TX(2803), (truthy(x_123266) ? glue({TX(19072), get(x_123266, NM(81), SITE(204608)), TX(19073), ({ const Value t302691[] = {({ Value t302695 = ({ const Value t302692 = element(get(x_123266, NM(2193), SITE(204609)), 0.0); invoke(t302692, NM(2192), SITE(204610), nullptr, uint32_t(0)); }); add(t302695, ({ const Value t302693 = get(x_123266, NM(2193), SITE(204611)); ({ const Value t302694[] = {Value(1.0)}; invoke(t302693, NM(74), SITE(204612), t302694, uint32_t(1)); }); })); })}; call(G.h3_6718, undefined, t302691, uint32_t(1)); }), TX(2803)}) : TX(2)), TX(2848)});
}
// hand6 194330
Value w23722(const Call& c) { Globals& G = *now_; (void)c;     Value v_123550 = c[0]; 
if (equal(v_123550, G.handOn_6858)) {
return undefined;
}
(void)(G.handOn_6858 = v_123550);
(void)({ const Value t303933 = G.host4_6740; ({ const Value t303934[] = {TX(3008), made(SHAPE(1209), {Value(70.0), Value(num(v_123550))})}; invoke(t303933, NM(2527), SITE(205850), t303934, uint32_t(2)); }); });
(void)({ const Value t303935[] = {Value(10.0)}; call(G.buzz_6798, undefined, t303935, uint32_t(1)); });
return undefined;
}
// function 194956
Value w23818(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.nextMuch_6958, undefined, nullptr, uint32_t(0));
(void)call(G.peek_6943, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 195177
Value w23868(const Call& c) { (void)c;     Value v_123706 = c[0]; 
return (truthy(({ const Value t304627 = global(NM(122), SITE(206462)); ({ const Value t304628[] = {v_123706}; invoke(t304627, NM(785), SITE(206463), t304628, uint32_t(1)); }); })) ? element(v_123706, 1.0) : listed({v_123706}));
}
// sky 195431
Value w23977(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t305298 = G.SKYPAGE_7053; ({ const Value t305299[] = {Value(function(w23978, "", 1, {}, 2))}; invoke(t305298, NM(597), SITE(207028), t305299, uint32_t(1)); }); });
}
// keepPick 196085
Value w24084(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t305875 = G.store4_5144; ({ const Value t305876[] = {TX(5972), G.pick6_7087}; invoke(t305875, NM(76), SITE(207536), t305876, uint32_t(2)); }); });
}
// litNow 196326
Value w24115(const Call& c) { Globals& G = *now_; (void)c;      
Value k_124012 = call(G.lit7_7112, undefined, nullptr, uint32_t(0));
(void)({ const Value t306029 = ({ const Value t306027 = global(NM(5), SITE(207688)); ({ const Value t306028[] = {TX(19744)}; invoke(t306027, NM(2578), SITE(207689), t306028, uint32_t(1)); }); }); ({ const Value t306030[] = {Value(function(w24116, "", 1, {k_124012}, 2))}; invoke(t306029, NM(21), SITE(207690), t306030, uint32_t(1)); }); });
return undefined;
}
// state 197516
Value w24230(const Call& c) { Globals& G = *now_; (void)c;      
Value w_124143 = (equal(get(G.S43_6759, NM(1221), SITE(208168)), TX(52)) ? get(G.strip5_6751, NM(500), SITE(208166)) : get(G.tour_7077, NM(500), SITE(208167))); Value x_124144 = get(G.tour_7077, NM(2461), SITE(208169));
return made(SHAPE(3295), {get(G.S43_6759, NM(603), SITE(208170)), (equal(get(G.S43_6759, NM(1221), SITE(208176)), TX(3061)) ? (truthy(({ const Value t306659 = get(G.tour_7077, NM(1849), SITE(208171)); !truthy(t306659) ? t306659 : ({ Value t306657; t306657 = ({ const Value t306658 = get(G.tour_7077, NM(1595), SITE(208172)); if (t306658.none()) goto L306656; get(t306658, NM(2629), SITE(208173)); }); L306656: t306657; }); })) ? TX(19813) : TX(19814)) : (truthy(({ Value t306661; t306661 = ({ const Value t306662 = get(G.strip5_6751, NM(1595), SITE(208174)); if (t306662.none()) goto L306660; get(t306662, NM(2629), SITE(208175)); }); L306660: t306661; })) ? TX(19813) : TX(19814))), get(G.S43_6759, NM(956), SITE(208177)), ({ Value t306664; t306664 = ({ const Value t306666 = ({ const Value t306665 = w_124143; if (t306665.none()) goto L306663; get(t306665, NM(104), SITE(208178)); }); if (t306666.none()) goto L306663; get(t306666, NM(80), SITE(208179)); }); L306663: t306664; }), ({ Value t306668; t306668 = ({ const Value t306669 = get(G.tour_7077, NM(500), SITE(208180)); if (t306669.none()) goto L306667; get(t306669, NM(492), SITE(208181)); }); L306667: t306668; }), Value(Jround(num(get(G.tour_7077, NM(1911), SITE(208182))))), Value((Jround((num(({ const Value t306670 = get(G.tour_7077, NM(488), SITE(208183)); truthy(t306670) ? t306670 : Value(0.0); })) * 10.0)) / 10.0)), ({ Value t306672; t306672 = ({ const Value t306673 = x_124144; if (t306673.none()) goto L306671; get(t306673, NM(219), SITE(208184)); }); L306671: t306672; }), Value(Jround(num(({ const Value t306674 = get(get(G.host4_6740, NM(219), SITE(208185)), NM(1991), SITE(208186)); truthy(t306674) ? t306674 : Value(0.0); })))), get(G.S43_6759, NM(495), SITE(208187)), get(G.HUD_71, NM(551), SITE(208188)), Value((truthy(get(G.pad2_7148, NM(220), SITE(208189))) ? 1.0 : 0.0)), Value((truthy(({ const Value t306675 = get(G.body2_6733, NM(18), SITE(208190)); ({ const Value t306676[] = {TX(5194)}; invoke(t306675, NM(2081), SITE(208191), t306676, uint32_t(1)); }); })) ? 1.0 : 0.0)), Value(Jround((num(({ const Value t306677 = get(G.host4_6740, NM(2647), SITE(208192)); truthy(t306677) ? t306677 : Value(0.0); })) * 100.0))), get(G.host4_6740, NM(176), SITE(208193)), get(get(G.S43_6759, NM(2502), SITE(208194)), NM(2502), SITE(208195))});
}
void endOf14() {}
extern const Place PLACES14[] = {{(const void*)f9, "leafwork.js:17 fanPalm"},
{(const void*)f35, "leafwork.js:79 plainOf"},
{(const void*)f40, "leafwork.js:88 on14"},
{(const void*)w99, "traffic.js:42 plate"},
{(const void*)f141, "traffic.js:566 bikehat"},
{(const void*)w164, "carforms.js:384 function"},
{(const void*)w226, "carpipes.js:24 function"},
{(const void*)f255, "carart.js:1380 bend4"},
{(const void*)f321, "carart.js:1544 seam"},
{(const void*)f524, "waterface.js:25 ruffle"},
{(const void*)w666, "road.js:10 function"},
{(const void*)w708, "road.js:143 function"},
{(const void*)f768, "road.js:48 code"},
{(const void*)f793, "road.js:192 put7"},
{(const void*)f794, "road.js:193 regionOf"}, {(const void*)w794, "road.js:193 regionOf"},
{(const void*)w801, "road.js:201 function"},
{(const void*)w829, "road.js:241 function"},
{(const void*)w868, "roadcars.js:121 function"},
{(const void*)f903, "massif.js:7 peak2"},
{(const void*)w938, "figure.js:156 function"},
{(const void*)f1100, "fauna.js:273 fowl"},
{(const void*)w1216, "stationkinds.js:146 rect"},
{(const void*)w1344, "stationlocal.js:61 function"},
{(const void*)w1363, "stationlocal.js:70 function"},
{(const void*)g1413, "stationlocal.js:109 roll5"}, {(const void*)w1413, "stationlocal.js:109 roll5"},
{(const void*)g1429, "stationlocal.js:116 function"}, {(const void*)w1429, "stationlocal.js:116 function"},
{(const void*)g1562, "stationwild.js:29 function"}, {(const void*)w1562, "stationwild.js:29 function"},
{(const void*)g1617, "stationwild.js:55 function"}, {(const void*)w1617, "stationwild.js:55 function"},
{(const void*)g1657, "stationwild.js:63 function"}, {(const void*)w1657, "stationwild.js:63 function"},
{(const void*)w1697, "stationrest.js:54 function"},
{(const void*)w1737, "stationrest.js:71 function"},
{(const void*)w1771, "stationmoonrest.js:32 function"},
{(const void*)f1820, "stationmoon.js:11 A3"},
{(const void*)w1935, "africabeasts.js:102 function"},
{(const void*)w1947, "roadherd.js:76 tone"},
{(const void*)f2219, "roadpaint.js:118 laneSign"},
{(const void*)f2266, "roadview.js:254 top3"},
{(const void*)f2290, "roadview.js:379 low9"},
{(const void*)f2312, "roadview.js:408 glareLow"},
{(const void*)w2367, "roadview.js:505 function"},
{(const void*)f2591, "roadview.js:208 fade"},
{(const void*)w2601, "roadview.js:218 function"},
{(const void*)w2635, "roadview.js:320 function"},
{(const void*)f2808, "nevadaview.js:320 r4"},
{(const void*)f2857, "nevadaland.js:89 Yb"},
{(const void*)f3046, "stalls.js:41 basket2"},
{(const void*)f3057, "africamarket.js:63 hall5"},
{(const void*)f3095, "asiaview.js:135 isTea"},
{(const void*)f3178, "asiaplaces.js:84 tiled"},
{(const void*)f3256, "asiabazaar.js:43 shophouse"},
{(const void*)f3264, "floridaview.js:75 coastline"},
{(const void*)w3460, "mooncity.js:95 function"},
{(const void*)w3565, "mooncity.js:199 function"},
{(const void*)f3593, "mooncity.js:234 streetPieces"},
{(const void*)f3679, "mooncars.js:27 extra"},
{(const void*)f3770, "japankit.js:170 wood5"},
{(const void*)w3775, "japankit.js:170 function"},
{(const void*)w3776, "japankit.js:170 function"},
{(const void*)w3815, "japantokyo.js:85 function"},
{(const void*)f3991, "japanplaces.js:11 X"},
{(const void*)w4231, "gorge.js:74 function"},
{(const void*)w4255, "stand.js:31 function"},
{(const void*)f4264, "sown.js:18 m3"},
{(const void*)w4288, "sown.js:49 function"},
{(const void*)f4315, "shuto.js:7 col"},
{(const void*)f4361, "gallery.js:19 W9"},
{(const void*)w4456, "sites.js:315 function"},
{(const void*)f4565, "backs.js:17 paintBack"},
{(const void*)w4574, "form3.js:26 function"},
{(const void*)f4583, "form3.js:60 steps2"},
{(const void*)f4624, "form3.js:144 uv"}, {(const void*)w4624, "form3.js:144 uv"},
{(const void*)w4636, "form3.js:153 function"},
{(const void*)f4745, "houses.js:34 deep4"},
{(const void*)w4839, "meet.js:50 function"},
{(const void*)f4914, "gate.js:47 floodOf"},
{(const void*)w5000, "skin.js:11 function"},
{(const void*)f5053, "solid.js:10 dim15"},
{(const void*)f5064, "solid.js:20 deep4"},
{(const void*)f5308, "pools.js:19 splashes"},
{(const void*)w5309, "pools.js:20 function"},
{(const void*)f5385, "carbook.js:18 at19"},
{(const void*)f5449, "radio.js:21 programme"},
{(const void*)f5546, "builder.js:30 on14"},
{(const void*)w5571, "builder.js:111 function"},
{(const void*)f5651, "builder.js:99 safety"},
{(const void*)w5744, "careerroad.js:67 function"},
{(const void*)w5747, "careerroad.js:70 grid"},
{(const void*)w5839, "career.js:468 function"},
{(const void*)w5846, "career.js:508 function"},
{(const void*)f5894, "career.js:746 go4"},
{(const void*)f5973, "career.js:930 row9"}, {(const void*)w5973, "career.js:930 row9"},
{(const void*)w5991, "career.js:944 hint"},
{(const void*)w6043, "shoprudy.js:34 function"},
{(const void*)w6052, "shoprudy.js:39 function"},
{(const void*)w6099, "shopmarta.js:23 function"},
{(const void*)w6153, "shopollie.js:62 function"},
{(const void*)w6169, "shopollie.js:70 function"},
{(const void*)w6235, "shopdrive.js:37 function"},
{(const void*)f6335, "shopshed.js:10 v10"}, {(const void*)w6335, "shopshed.js:10 v10"},
{(const void*)w6372, "shopshed.js:141 shedBlown"},
{(const void*)w6383, "shopshed.js:164 view"},
{(const void*)f6408, "shopshed.js:198 sink"},
{(const void*)w6425, "shopshed.js:219 function"},
{(const void*)w6467, "shopshed.js:263 function"},
{(const void*)w6468, "shopshed.js:263 function"},
{(const void*)w6580, "shopacts.js:62 function"},
{(const void*)f6624, "shopacts.js:145 swap3"}, {(const void*)w6624, "shopacts.js:145 swap3"},
{(const void*)w6887, "main.js:617 function"},
{(const void*)f6896, "main.js:671 clock7"},
{(const void*)f6903, "main.js:783 frame4"}, {(const void*)w6903, "main.js:783 frame4"},
{(const void*)w6926, "shim.js:2 getElementById"},
{(const void*)w7025, "draw.js:195 function"},
{(const void*)w7042, "draw.js:221 function"},
{(const void*)w7076, "draw.js:261 few"},
{(const void*)w7080, "draw.js:265 function"},
{(const void*)w7096, "draw.js:292 function"},
{(const void*)w7231, "dials2.js:212 back"},
{(const void*)w7334, "dials2.js:464 max"},
{(const void*)w7425, "dials.js:146 disc"},
{(const void*)w7457, "dials.js:204 max"},
{(const void*)w7542, "dials.js:396 function"},
{(const void*)w7794, "report.js:7 function"},
{(const void*)w7955, "paint.js:81 draw"},
{(const void*)w7994, "loads.js:24 function"},
{(const void*)w8088, "traffic.js:60 slats"},
{(const void*)w8090, "traffic.js:65 put"},
{(const void*)w8296, "traffic.js:465 face"},
{(const void*)w8316, "traffic.js:487 vannose"},
{(const void*)w8577, "bones.js:60 function"},
{(const void*)w8594, "dusk.js:26 function"},
{(const void*)w8631, "carart.js:1429 lineTo"},
{(const void*)w8659, "carart.js:1486 function"},
{(const void*)w8741, "young.js:301 front"},
{(const void*)w8748, "young.js:369 dash"},
{(const void*)w8765, "young.js:530 bonnet"},
{(const void*)w8783, "young.js:650 draw"},
{(const void*)w8826, "bikes.js:436 front"},
{(const void*)w8886, "street.js:367 draw"},
{(const void*)w8942, "icons.js:228 dash"},
{(const void*)w8959, "icons.js:426 bonnet"},
{(const void*)w9178, "hoods.js:87 function"},
{(const void*)w9217, "room.js:26 d"},
{(const void*)w9372, "peoples.js:21 id"},
{(const void*)w9379, "peoples.js:21 ch"},
{(const void*)w9403, "townfolk.js:29 placeNear"},
{(const void*)w9416, "form.js:39 bezierCurveTo"},
{(const void*)w9457, "townside.js:34 on"},
{(const void*)w9459, "townside.js:38 plot"},
{(const void*)w9583, "germanyview.js:6 function"},
{(const void*)w9636, "germanchurches.js:7 clock"},
{(const void*)w9759, "pumproofs.js:40 function"},
{(const void*)w9841, "alpsview.js:37 function"},
{(const void*)w9869, "alpsview.js:67 function"},
{(const void*)w9887, "alpsview.js:86 function"},
{(const void*)w9973, "germanysights.js:66 tallship"},
{(const void*)f9991, "germanysights.js:97 top3"},
{(const void*)w10010, "germanysights.js:126 tollcastle"},
{(const void*)w10037, "germanyland.js:6 sandstone"},
{(const void*)w10070, "germanyland.js:52 court"},
{(const void*)w10170, "germanylittles.js:45 whitegate"},
{(const void*)w10172, "germanylittles.js:50 beergarden"},
{(const void*)w10174, "germanylittles.js:54 hayracks"},
{(const void*)w10388, "roadfast.js:12 in"},
{(const void*)w10640, "traffic.js:14 slimmer"},
{(const void*)w10744, "roadage.js:47 sanded"},
{(const void*)w10796, "roadage.js:99 function"},
{(const void*)w10931, "figure.js:84 head"},
{(const void*)w10940, "figure.js:93 binoc"},
{(const void*)w11018, "wildkin.js:25 function"},
{(const void*)w11057, "roadside.js:31 ground"},
{(const void*)w11061, "roadside.js:42 far8"},
{(const void*)w11311, "stationlocal.js:20 stall"},
{(const void*)w11327, "stationlocal.js:37 function"},
{(const void*)w11468, "stationlife.js:26 life"},
{(const void*)w11473, "stationlife.js:45 function"},
{(const void*)w11527, "stationlife.js:110 loop"},
{(const void*)w11530, "stationlife.js:112 function"},
{(const void*)w11540, "stationlife.js:129 step"},
{(const void*)w11602, "stationlife.js:205 inside"},
{(const void*)w11690, "stationlife.js:267 fight"},
{(const void*)w11758, "roadherd.js:64 function"},
{(const void*)w11769, "shopwrecks.js:1 plane"},
{(const void*)w11838, "cloudpaint.js:11 cells"},
{(const void*)w11959, "weather.js:84 pick"},
{(const void*)w11996, "weather.js:221 tell"},
{(const void*)w12045, "wild.js:83 at19"},
{(const void*)w12190, "shopthings.js:58 stand2"},
{(const void*)w12211, "shopthings.js:103 pegboard"},
{(const void*)w12229, "shopthings.js:118 box9"},
{(const void*)w12241, "shopthings.js:128 function"},
{(const void*)w12319, "outside.js:13 ready4"},
{(const void*)w12362, "roaddust.js:49 function"},
{(const void*)w12417, "light.js:151 street"},
{(const void*)f12450, "roadview.js:61 M7"},
{(const void*)w12451, "roadview.js:64 spans"},
{(const void*)w12632, "alpsvillage.js:75 function"},
{(const void*)f12676, "alpsland.js:42 on14"},
{(const void*)w12777, "alps.js:4 open4"},
{(const void*)w12793, "alps.js:65 function"},
{(const void*)f12875, "nevadaview.js:182 wood5"},
{(const void*)f12913, "nevadaview.js:257 d"},
{(const void*)f12917, "nevadaview.js:260 thick"},
{(const void*)f13042, "nevadaland.js:147 r4"}, {(const void*)w13042, "nevadaland.js:147 r4"},
{(const void*)w13054, "nevadaregions.js:6 dry"},
{(const void*)w13235, "nevadasights.js:150 loghill"},
{(const void*)w13251, "nevadasights.js:163 function"},
{(const void*)w13259, "nevadalittles.js:12 snowy6"},
{(const void*)w13261, "nevadalittles.js:12 one7"},
{(const void*)f13459, "nevadacity.js:110 h4"},
{(const void*)w13565, "africahouses.js:57 goats"},
{(const void*)w13872, "asiaview.js:7 P26"},
{(const void*)w13874, "asiaview.js:9 function"},
{(const void*)w13943, "asiaview.js:65 function"},
{(const void*)w14142, "asiaplaces.js:199 palmmill"},
{(const void*)w14232, "africaplaces.js:140 hotsprings"},
{(const void*)w14271, "africaplaces.js:182 function"},
{(const void*)w14367, "africa.js:137 species"},
{(const void*)w14458, "asia.js:7 N32"},
{(const void*)w14638, "floridaview.js:244 parrothead"},
{(const void*)w14719, "floridaplaces.js:32 lagoon"},
{(const void*)w14806, "floridaplaces.js:215 pirateship"},
{(const void*)w14837, "floridaplaces.js:242 minigolf"},
{(const void*)w14857, "floridaplaces.js:272 castnet"},
{(const void*)w14873, "floridaplaces.js:288 launchcrowd"},
{(const void*)w14909, "floridacity.js:52 poolhotel"},
{(const void*)w14941, "florida.js:51 function"},
{(const void*)w14968, "florida.js:99 function"},
{(const void*)w15026, "moonstamp.js:11 q"},
{(const void*)w15052, "moonstamp.js:60 sail"},
{(const void*)w15194, "mooncity.js:16 may"},
{(const void*)w15402, "dreamview.js:118 bigdig"},
{(const void*)w15423, "dreamview.js:146 function"},
{(const void*)w15491, "japankit.js:48 halo4"},
{(const void*)w15509, "japankit.js:85 curtain"},
{(const void*)w15530, "japankit.js:105 function"},
{(const void*)w15660, "japanplaces.js:42 sawmill"},
{(const void*)w15845, "japanlittles.js:146 snowpoles"},
{(const void*)w15870, "japancars.js:44 function"},
{(const void*)w15932, "track.js:10 steer2"},
{(const void*)w15940, "track.js:31 room"},
{(const void*)w15953, "track.js:54 beside"},
{(const void*)w15970, "stamps.js:13 with"},
{(const void*)w16013, "stamps.js:57 function"},
{(const void*)w16017, "stamps.js:75 function"},
{(const void*)w16290, "sites.js:118 steps"},
{(const void*)f16371, "sites.js:252 zone"},
{(const void*)w16477, "moon.js:36 zed"},
{(const void*)w16509, "moon.js:74 function"},
{(const void*)w16630, "moon.js:157 function"},
{(const void*)w16636, "moon.js:158 function"},
{(const void*)w16653, "moon.js:161 function"},
{(const void*)w16797, "meet.js:1 helper"},
{(const void*)w16815, "lineup.js:35 function"},
{(const void*)w16883, "scene.js:12 levelAt"},
{(const void*)w16934, "scene.js:98 calm_"},
{(const void*)f16972, "scene.js:167 one11"},
{(const void*)f16988, "scene.js:186 inBri"},
{(const void*)w16999, "scene.js:193 span7"},
{(const void*)f17009, "scene.js:202 key7"},
{(const void*)w17199, "scene.js:403 stand"},
{(const void*)w17224, "scene.js:447 row"},
{(const void*)w17289, "pen.js:26 line"},
{(const void*)f17342, "out.js:17 key7"},
{(const void*)w17436, "mirror.js:22 paintSky"},
{(const void*)w17440, "mirror.js:24 function"},
{(const void*)w17562, "sunmap.js:23 function"},
{(const void*)w17624, "fall.js:37 trail"},
{(const void*)w17704, "view.js:77 function"},
{(const void*)w17709, "view.js:80 function"},
{(const void*)w17746, "view.js:156 body"},
{(const void*)w17869, "heat.js:4 grain"},
{(const void*)w17993, "scene.js:424 rest"},
{(const void*)w18115, "ride.js:21 up"},
{(const void*)w18149, "strip.js:13 X"},
{(const void*)w18267, "garage.js:47 function"},
{(const void*)w18279, "garage.js:66 function"},
{(const void*)w18289, "garage.js:81 save"},
{(const void*)w18319, "body.js:7 lossOf"},
{(const void*)w18387, "rivals.js:39 mayRace"},
{(const void*)w18416, "courses.js:43 at"},
{(const void*)w18483, "evening.js:115 slip"},
{(const void*)w18713, "surroundlife.js:128 function"},
{(const void*)w18784, "surroundlife.js:200 function"},
{(const void*)w18823, "surround.js:6 up4"},
{(const void*)w18828, "surround.js:39 function"},
{(const void*)w18832, "surround.js:43 function"},
{(const void*)w18916, "surround.js:131 function"},
{(const void*)w18963, "surround.js:166 function"},
{(const void*)w19000, "surround.js:222 function"},
{(const void*)w19050, "station.js:37 takes"},
{(const void*)w19119, "station.js:155 function"},
{(const void*)w19134, "station.js:191 ring"},
{(const void*)w19136, "station.js:199 hall"},
{(const void*)w19140, "station.js:206 function"},
{(const void*)w19164, "radio.js:19 mix14"},
{(const void*)w19206, "announcer.js:47 function"},
{(const void*)w19207, "announcer.js:47 function"},
{(const void*)w19269, "announcer.js:103 function"},
{(const void*)w19300, "stage.js:4 clamp26"},
{(const void*)f19314, "stage.js:45 act5"},
{(const void*)w19414, "venue.js:87 onto"},
{(const void*)w19565, "roadaid.js:10 constructor"},
{(const void*)w19590, "cast.js:7 constructor"},
{(const void*)w19706, "tour.js:89 out"},
{(const void*)f19764, "tour.js:245 shade10"},
{(const void*)w19772, "tour.js:255 function"},
{(const void*)w19781, "tour.js:277 function"},
{(const void*)w19793, "tour.js:292 function"},
{(const void*)w19833, "hello.js:19 function"},
{(const void*)g19868, "hello.js:52 fetch"}, {(const void*)w19868, "hello.js:52 fetch"},
{(const void*)w19871, "hello.js:54 function"},
{(const void*)w19934, "rumble.js:8 app"},
{(const void*)w19990, "heat.js:39 function"},
{(const void*)w20040, "story.js:41 none"},
{(const void*)w20195, "story.js:321 log"},
{(const void*)w20201, "story.js:333 then"},
{(const void*)w20226, "story.js:369 then"},
{(const void*)w20310, "story.js:517 function"},
{(const void*)w20422, "career.js:256 function"},
{(const void*)w20439, "career.js:302 function"},
{(const void*)w20522, "career.js:492 ok"},
{(const void*)w20544, "career.js:498 function"},
{(const void*)w20572, "career.js:504 ok"},
{(const void*)w20574, "career.js:504 text"},
{(const void*)w20588, "career.js:548 cash"},
{(const void*)w20599, "career.js:556 inspect"},
{(const void*)w20630, "career.js:579 swap"},
{(const void*)w20681, "career.js:640 winter"},
{(const void*)w21051, "shoprudy.js:76 pumping"},
{(const void*)w21064, "shopcar.js:16 coated"},
{(const void*)w21273, "shopollie.js:150 function"},
{(const void*)w21384, "shopdrive.js:60 function"},
{(const void*)w21402, "shopdrive.js:67 function"},
{(const void*)w21408, "shopdrive.js:70 things18"},
{(const void*)w21509, "shophome.js:132 at"},
{(const void*)w21532, "shophome.js:139 at"},
{(const void*)w21605, "shopshed.js:83 function"},
{(const void*)w21754, "shoplife.js:28 at"},
{(const void*)w21767, "shoplife.js:31 function"},
{(const void*)w21769, "shoplife.js:32 function"},
{(const void*)w21881, "shopsound.js:20 constructor"},
{(const void*)w21924, "shop.js:14 function"},
{(const void*)w21954, "shop.js:52 settle"},
{(const void*)w22004, "shop.js:96 function"},
{(const void*)w22111, "shopdeal.js:60 see2"},
{(const void*)w22126, "shopdeal.js:106 function"},
{(const void*)w22194, "firstplaces.js:11 px2"},
{(const void*)w22197, "firstplaces.js:12 who2"},
{(const void*)f22218, "firstplaces.js:48 hem"},
{(const void*)w22249, "firstplaces.js:106 function"},
{(const void*)f22355, "firstevening.js:145 hand7"},
{(const void*)w22439, "tin.js:69 constructor"},
{(const void*)w22518, "weekcard.js:24 function"},
{(const void*)w22567, "weekcard.js:88 live"},
{(const void*)w22659, "weekcard.js:147 function"},
{(const void*)w22717, "weekcard.js:188 photo"},
{(const void*)w22789, "storyart.js:52 back"},
{(const void*)w22847, "storyart.js:95 function"},
{(const void*)w22850, "storyart.js:96 tapetwo"},
{(const void*)w22855, "storyart.js:99 function"},
{(const void*)w22873, "storyart.js:106 mickrain"},
{(const void*)w22902, "storyart.js:122 back"},
{(const void*)w22933, "storyart.js:136 live"},
{(const void*)w23043, "storyart.js:193 function"},
{(const void*)w23083, "storyart.js:207 live"},
{(const void*)w23154, "storyart.js:231 live"},
{(const void*)w23224, "roadpages.js:25 prices"},
{(const void*)w23241, "roadpages.js:37 pic"},
{(const void*)w23412, "careerview.js:78 unsaid"},
{(const void*)w23505, "careerview.js:193 function"},
{(const void*)w23524, "careerview.js:210 function"},
{(const void*)w23550, "careerview.js:245 feel"},
{(const void*)w23722, "main.js:271 hand6"},
{(const void*)w23818, "main.js:345 function"},
{(const void*)w23868, "main.js:397 function"},
{(const void*)w23977, "main.js:477 sky"},
{(const void*)w24084, "main.js:561 keepPick"},
{(const void*)w24115, "main.js:593 litNow"},
{(const void*)w24230, "main.js:810 state"},
{(const void*)endOf14, nullptr}};
extern const size_t PLACED14 = sizeof PLACES14 / sizeof(Place);
