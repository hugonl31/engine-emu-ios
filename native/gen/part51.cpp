#include "game.hpp"
// fanPalm 9110
Value f9(Value s2_8588, double R6_8589, double w_8590, double old3_8591, Value rough_8592) { if (missing(old3_8591)) old3_8591 = 5.0; if (missing(rough_8592)) rough_8592 = Value(false); 
double lean6_8594 = ((num(f10(1.0, 1.0, s2_8588)) - 0.5) * 0.06); double hy2_8595 = (1.0 - (R6_8589 * 0.97)); Value parts5_8596 = Value(array()); Value fans_8597 = Value(array());

{ double i_8623 = 0.0;
for (; (i_8623 < 5.0); (i_8623 = (i_8623 + 1.0))) {
{
double a2_8624 = ((-0.35) + (((M_PI + 0.7) * ({ double t124 = (i_8623 + 0.2); (t124 + (0.6 * num(f10(i_8623, 3.0, s2_8588)))); })) / 5.0));
(void)({ double t125 = (R6_8589 * (0.4 + (0.14 * num(f10(i_8623, 7.0, s2_8588))))); f12(a2_8624, (R6_8589 * 0.16), t125, 2.2, (truthy(rough_8592) ? 3.0 : 5.0), 1.0, lean6_8594, hy2_8595, R6_8589, parts5_8596, fans_8597, s2_8588); });
}
} }
{ double i_8625 = 0.0;
for (; (i_8625 < 11.0); (i_8625 = (i_8625 + 1.0))) {
{
double a2_8626 = ((-0.62) + (((M_PI + 1.24) * ({ double t127 = i_8625; (t127 + (0.8 * (num(f10(i_8625, 4.0, s2_8588)) - 0.5))); })) / 10.0)); bool broad2_8627 = !(Jmod(i_8625, 3.0) == 1.0); Value far_2_8628 = f10(i_8625, 5.0, s2_8588);
(void)({ double t128 = (R6_8589 * (0.38 + (0.22 * num(far_2_8628)))); double t129 = (R6_8589 * (broad2_8627 ? (0.36 + (0.14 * num(f10(i_8625, 8.0, s2_8588)))) : 0.46)); double t130 = (broad2_8627 ? (1.5 + (0.5 * num(f10(i_8625, 9.0, s2_8588)))) : 0.5); f12(a2_8626, t128, t129, t130, (broad2_8627 ? (truthy(rough_8592) ? 2.0 : 5.0) : 2.0), 0.0, lean6_8594, hy2_8595, R6_8589, parts5_8596, fans_8597, s2_8588); });
}
} }
double foot8_8600 = (hy2_8595 - (R6_8589 * 0.1)); Value trunk3_8601 = listed({listed({Value(((-w_8590) * 1.35)), Value(0.0)}), listed({Value(((-w_8590) * 0.95)), Value(0.05)}), listed({Value(((lean6_8594 * 0.4) - (w_8590 * 0.8))), Value(0.5)}), listed({Value((lean6_8594 - (w_8590 * 0.75))), Value(foot8_8600)}), listed({Value((lean6_8594 + (w_8590 * 0.75))), Value(foot8_8600)}), listed({Value(((lean6_8594 * 0.4) + (w_8590 * 0.8))), Value(0.5)}), listed({Value((w_8590 * 0.95)), Value(0.05)}), listed({Value((w_8590 * 1.35)), Value(0.0)})}); Value wood5_8602 = listed({f11(trunk3_8601)});
(void)({ const Value t131 = parts5_8596; ({ const Value t132[] = {f11(({ const Value t133 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t134[] = {Value(function(w13, "", 1, {Value(lean6_8594), Value(R6_8589), Value(hy2_8595)}, 2))}; invoke(t133, NM(16), SITE(86), t134, uint32_t(1)); }); }))}; invoke(t131, NM(2), SITE(87), t132, uint32_t(1)); }); });
{ double i_8630 = 0.0;
for (; (i_8630 < old3_8591); (i_8630 = (i_8630 + 1.0))) {
{
double d_8631 = ((old3_8591 > 1.0) ? (((i_8630 / (old3_8591 - 1.0)) * 2.0) - 1.0) : 0.0); double L5_8632 = (R6_8589 * (0.62 + (0.22 * num(f10(i_8630, 6.0, s2_8588))))); double x_8633 = (lean6_8594 + ((d_8631 * R6_8589) * 0.4)); double k_8634 = (R6_8589 * 0.07);
(void)({ const Value t136 = wood5_8602; ({ const Value t137[] = {f11(listed({listed({Value((lean6_8594 + (d_8631 * w_8590))), Value((hy2_8595 + (R6_8589 * 0.04)))}), listed({Value((x_8633 - k_8634)), Value((hy2_8595 - (L5_8632 * 0.7)))}), listed({Value((x_8633 - (k_8634 * 0.2))), Value((hy2_8595 - L5_8632))}), listed({Value((x_8633 + (k_8634 * 0.5))), Value((hy2_8595 - (L5_8632 * 0.86)))}), listed({Value((x_8633 + k_8634)), Value((hy2_8595 - (L5_8632 * 0.62)))})}))}; invoke(t136, NM(2), SITE(88), t137, uint32_t(1)); }); });
}
} }
Value g_8603 = ({ const Value t138 = global(NM(50), SITE(89)); ({ const Value t139[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(0), {({ Arr* t140 = array(2); t140->push(trunk3_8601); spread(t140, parts5_8596); Value{t140}; }), trunk3_8601, wood5_8602, fans_8597})}; invoke(t138, NM(55), SITE(90), t139, uint32_t(2)); }); });
(void)({ const double t141 = 13.0; set(g_8603, NM(56), Value(t141), SITE(91)); t141; });
(void)({ const Value t142 = listed({listed({Value((-w_8590)), Value(0.0)}), listed({Value((lean6_8594 - (w_8590 * 0.8))), Value((hy2_8595 - (R6_8589 * 0.5)))}), listed({Value((lean6_8594 - (R6_8589 * 0.7))), Value((hy2_8595 - (R6_8589 * 0.5)))}), listed({Value((lean6_8594 - R6_8589)), Value((hy2_8595 + (R6_8589 * 0.1)))}), listed({Value((lean6_8594 - (R6_8589 * 0.62))), Value((hy2_8595 + (R6_8589 * 0.72)))}), listed({Value(lean6_8594), Value(1.0)}), listed({Value((lean6_8594 + (R6_8589 * 0.62))), Value((hy2_8595 + (R6_8589 * 0.72)))}), listed({Value((lean6_8594 + R6_8589)), Value((hy2_8595 + (R6_8589 * 0.1)))}), listed({Value((lean6_8594 + (R6_8589 * 0.7))), Value((hy2_8595 - (R6_8589 * 0.5)))}), listed({Value((lean6_8594 + (w_8590 * 0.8))), Value((hy2_8595 - (R6_8589 * 0.5)))}), listed({Value(w_8590), Value(0.0)})}); set(g_8603, NM(57), t142, SITE(92)); t142; });
if (!truthy(rough_8592)) {
(void)({ const Value t143 = f9(s2_8588, R6_8589, w_8590, Jmin(old3_8591, 3.0), Value(true)); set(g_8603, NM(58), t143, SITE(93)); t143; });
}
return g_8603;
}
// plainOf 9408
Value f35(Value sh4_8869, Value far8_8870) { Globals& G = *now_; if (missing(far8_8870)) far8_8870 = Value(false); 
Value kept17_8871 = (truthy(far8_8870) ? G.roughs_286 : G.plains_285);
Value p_8872 = ({ const Value t475 = kept17_8871; ({ const Value t476[] = {sh4_8869}; invoke(t475, NM(75), SITE(241), t476, uint32_t(1)); }); });
if (({ Value t477 = p_8872; !equal(t477, ({ 0.0; undefined; })); })) {
return p_8872;
}
(void)({ const Value t478 = kept17_8871; ({ const Value t479[] = {sh4_8869, (p_8872 = sh4_8869)}; invoke(t478, NM(76), SITE(242), t479, uint32_t(2)); }); });
Value all6_8873 = get(sh4_8869, NM(51), SITE(243));
if ((!truthy(all6_8873) || less(lengthOf(all6_8873, SITE(244)), Value(4.0), 0))) {
return p_8872;
}
const Value t481 = listOf(({ const Value t480[] = {all6_8873}; call(G.box_278, undefined, t480, uint32_t(1)); })); Value x02_8874 = element(t481, 0.0); Value x12_8875 = element(t481, 1.0); Value y02_8876 = element(t481, 2.0); Value y12_8877 = element(t481, 3.0); double G22_8878 = ({ double t483 = ({ double t482 = (num(y12_8877) - num(y02_8876)); Jmax(t482, ((num(x12_8875) - num(x02_8874)) * 0.7)); }); (t483 / (truthy(far8_8870) ? 40.0 : G.FINE__287)); });
if (!(G22_8878 > 0.0)) {
return p_8872;
}
double W9_8879 = (std::ceil(((num(x12_8875) - num(x02_8874)) / G22_8878)) + 2.0); double H7_8880 = (std::ceil(((num(y12_8877) - num(y02_8876)) / G22_8878)) + 2.0); Value M7_8881 = ({ const Value t484[] = {Value((W9_8879 * H7_8880))}; construct(global(NM(77), SITE(245)), t484, uint32_t(1)); });
for (Walk t485(all6_8873); t485.next();) { Value l_8885 = t485.now();
{ double j_8886 = 1.0;
for (; (j_8886 < (H7_8880 - 1.0)); (j_8886 = (j_8886 + 1.0))) {
{
Value y_8887 = add(y02_8876, Value(((j_8886 - 0.5) * G22_8878))); Value c2_8888 = Value(array());
{ double i_8889 = 0.0; double k_8890 = (num(lengthOf(l_8885, SITE(246))) - 1.0);
for (; ({ double t489 = i_8889; less(Value(t489), lengthOf(l_8885, SITE(247)), 0); }); (void)(k_8890 = ({ const double t487 = i_8889; i_8889 = (t487 + 1.0); t487; }))) {
{
Value a2_8891 = element(l_8885, k_8890); Value b_8892 = element(l_8885, i_8889);
if (({ bool t490 = less(element(a2_8891, 1.0), y_8887, 1); !(t490 == less(element(b_8892, 1.0), y_8887, 1)); })) {
(void)({ const Value t491 = c2_8888; ({ const Value t492[] = {({ Value t497 = element(a2_8891, 0.0); add(t497, Value(({ double t496 = ({ double t494 = ({ Value t493 = element(b_8892, 0.0); (num(t493) - num(element(a2_8891, 0.0))); }); (t494 * (num(y_8887) - num(element(a2_8891, 1.0)))); }); (t496 / ({ Value t495 = element(b_8892, 1.0); (num(t495) - num(element(a2_8891, 1.0))); })); }))); })}; invoke(t491, NM(2), SITE(248), t492, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t498 = c2_8888; ({ const Value t499[] = {Value(function(w36, "", 2, {}, 2))}; invoke(t498, NM(78), SITE(249), t499, uint32_t(1)); }); });
{ double e_8895 = 0.0;
for (; ({ double t501 = (e_8895 + 1.0); less(Value(t501), lengthOf(c2_8888, SITE(250)), 0); }); (void)(e_8895 = (e_8895 + 2.0))) {
{
double a2_8896 = (((num(element(c2_8888, e_8895)) - num(x02_8874)) / G22_8878) + 0.5); double b_8897 = (((num(element(c2_8888, (e_8895 + 1.0))) - num(x02_8874)) / G22_8878) + 0.5);
double m3_8898 = std::ceil(a2_8896); double n4_8899 = (std::ceil(b_8897) - 1.0);
if (({ double t502 = n4_8899; (t502 < m3_8898); })) {
(void)(m3_8898 = (n4_8899 = Jround(((a2_8896 + b_8897) / 2.0))));
}
{ double i_8900 = Jmax(1.0, m3_8898);
for (; ({ double t504 = i_8900; (t504 <= Jmin((W9_8879 - 2.0), n4_8899)); }); (i_8900 = (i_8900 + 1.0))) {
(void)({ const double t506 = 1.0; put(M7_8881, Value(({ double t505 = (j_8886 * W9_8879); (t505 + i_8900); })), Value(t506)); t506; });
} }
}
} }
}
} }
}
Value out10_8882 = Value(array());
if (!f39(M7_8881, W9_8879, H7_8880, 1.0, (W9_8879 - 1.0), out10_8882, 0.0)) {
return p_8872;
}
Value n3_8883 = Value(0.0); Value was_8884 = Value(0.0);
for (Walk t507(out10_8882); t507.next();) { Value l_8901 = t507.now();
(void)(n3_8883 = ({ Value t508 = n3_8883; add(t508, add(lengthOf(l_8901, SITE(251)), Value(8.0))); }));
}
for (Walk t509(all6_8873); t509.next();) { Value l_8902 = t509.now();
(void)(was_8884 = ({ Value t510 = was_8884; add(t510, add(lengthOf(l_8902, SITE(252)), Value(8.0))); }));
}
if (({ Value t511 = n3_8883; less(t511, Value((num(was_8884) * 0.8)), 1); })) {
return p_8872;
}
(void)(p_8872 = made(SHAPE(3), {({ const Value t512 = out10_8882; ({ const Value t513[] = {Value(function(w37, "", 1, {x02_8874, Value(G22_8878), y02_8876}, 2))}; invoke(t512, NM(16), SITE(253), t513, uint32_t(1)); }); })}));
for (Walk t514(get(p_8872, NM(51), SITE(254))); t514.next();) { Value l_8906 = t514.now();
{
double a2_8907 = 0.0;
{ double i_8908 = 0.0; double j_8909 = (num(lengthOf(l_8906, SITE(255))) - 1.0);
for (; ({ double t517 = i_8908; less(Value(t517), lengthOf(l_8906, SITE(256)), 0); }); (void)(j_8909 = ({ const double t515 = i_8908; i_8908 = (t515 + 1.0); t515; }))) {
(void)(a2_8907 = ({ double t521 = a2_8907; (t521 + ({ double t520 = ({ Value t518 = element(element(l_8906, j_8909), 0.0); (num(t518) * num(element(element(l_8906, i_8908), 1.0))); }); (t520 - ({ Value t519 = element(element(l_8906, i_8908), 0.0); (num(t519) * num(element(element(l_8906, j_8909), 1.0))); })); })); }));
} }
if ((a2_8907 > 0.0)) {
(void)({ const Value t522 = l_8906; invoke(t522, NM(59), SITE(257), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t523 = kept17_8871; ({ const Value t524[] = {sh4_8869, p_8872}; invoke(t523, NM(76), SITE(258), t524, uint32_t(2)); }); });
return p_8872;
}
// function 11386
Value w88(const Call& c) { (void)c;   const Value r4_9264 = c.fn->held_()[0];  Value q2_9270 = c[0]; 
return ({ Arr* t983 = array(2); spread(t983, q2_9270); t983->push(add(r4_9264, Value(1.5))); Value{t983}; });
}
// function 12098
Value w112(const Call& c) { (void)c;   const Value q2_9357 = c.fn->held_()[0]; const Value P15_9363 = c.fn->held_()[1];   
return ({ Value t1295; t1295 = ({ const Value t1296 = q2_9357; const Value t1297 = get(t1296, NM(160), SITE(615)); if (t1297.none()) goto L1294; ({ const Value t1298[] = {P15_9363}; call(t1297, t1296, t1298, uint32_t(1)); }); }); L1294: t1295; });
}
// P15 19921
Value f212(double e_10138, double g_10139, Value E2_10133, Value A4_10134, Value o_10121, Value M7_10125, Value m3_10132, Value R6_10131, Value J4_10119, double ca_10123, double sa_10124) { Globals& G = *now_; 
double v_10140 = ({ Value t2919 = element(E2_10133, e_10138); (num(t2919) * G.rad2_625); }); double h4_10141 = ({ Value t2920 = element(A4_10134, Jmod(g_10139, num(lengthOf(A4_10134, SITE(1375))))); (num(t2920) * G.rad2_625); }); Value n3_10142 = listed({Value((std::cos(v_10140) * std::cos(h4_10141))), Value(std::sin(v_10140)), Value((std::cos(v_10140) * std::sin(h4_10141)))}); Value w_10143 = ((((e_10138 / (num(lengthOf(E2_10133, SITE(1377))) - 1.0)) < 0.4) && less(element(n3_10142, 0.0), Value(0.0), 1)) ? ({ const Value t2921 = get(o_10121, NM(299), SITE(1376)); truthy(t2921) ? t2921 : Value(1.0); }) : Value(1.0));
return listed({f209(listed({({ Value t2923 = element(m3_10132, 0.0); add(t2923, Value((({ Value t2922 = element(n3_10142, 0.0); (num(t2922) * num(element(R6_10131, 0.0))); }) * num(w_10143)))); }), ({ Value t2925 = element(m3_10132, 1.0); add(t2925, Value(({ Value t2924 = element(n3_10142, 1.0); (num(t2924) * num(element(R6_10131, 1.0))); }))); }), ({ Value t2927 = element(m3_10132, 2.0); add(t2927, Value((({ Value t2926 = element(n3_10142, 2.0); (num(t2926) * num(element(R6_10131, 2.0))); }) * num(w_10143)))); })}), J4_10119, ca_10123, sa_10124), f210(({ const Value t2928[] = {listed({Value(({ Value t2929 = element(n3_10142, 0.0); (num(t2929) / num(element(R6_10131, 0.0))); })), Value(({ Value t2930 = element(n3_10142, 1.0); (num(t2930) / num(element(R6_10131, 1.0))); })), Value(({ Value t2931 = element(n3_10142, 2.0); (num(t2931) / num(element(R6_10131, 2.0))); }))})}; call(G.unit2_630, undefined, t2928, uint32_t(1)); }), ca_10123, sa_10124)});
}
// function 23550
Value w251(const Call& c) { (void)c;     Value t_10441 = c[0]; 
return ({ const Value t3509 = t_10441; invoke(t3509, NM(328), SITE(1811), nullptr, uint32_t(0)); });
}
// pen7 24069
Value f303(Value w_10792, Value al_10793, double u_10745, Value ctx_10719, Value base11_10747) { if (missing(al_10793)) al_10793 = Value(1.0); 
(void)({ const double t4322 = (num(w_10792) / u_10745); set(ctx_10719, NM(290), Value(t4322), SITE(2408)); t4322; });
(void)({ const double t4323 = (num(base11_10747) * num(al_10793)); set(ctx_10719, NM(30), Value(t4323), SITE(2409)); t4323; });
return undefined;
}
// function 25252
Value w360(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_10736 = c.fn->held_()[0];  Value c2_11114 = c[0]; 
return ({ const Value t5706[] = {c2_11114, get(P15_10736, NM(186), SITE(3441))}; call(G.rubyOf_714, undefined, t5706, uint32_t(2)); });
}
// half6 39272
Value f442(Value l_11689) { 
Value r4_11690 = Value(array());
for (Walk t6480(l_11689); t6480.next();) { Value q2_11691 = t6480.now();
{
while ((less(lengthOf(r4_11690, SITE(4065)), Value(1.0), 1) && (({ Value t6481 = element(r4_11690, (num(lengthOf(r4_11690, SITE(4066))) - 2.0)); f441(t6481, element(r4_11690, (num(lengthOf(r4_11690, SITE(4067))) - 1.0)), q2_11691); }) <= 0.0))) {
(void)({ const Value t6482 = r4_11690; invoke(t6482, NM(79), SITE(4068), nullptr, uint32_t(0)); });
}
(void)({ const Value t6483 = r4_11690; ({ const Value t6484[] = {q2_11691}; invoke(t6483, NM(2), SITE(4069), t6484, uint32_t(1)); }); });
}
}
(void)({ const Value t6485 = r4_11690; invoke(t6485, NM(79), SITE(4070), nullptr, uint32_t(0)); });
return r4_11690;
}
// function 42621
Value w581(const Call& c) { (void)c;     Value x_12774 = c[0]; 
double y_12775 = (less(x_12774, Value((-1.2)), 0) ? (num(add(x_12774, Value(4.5))) * 0.636) : (less(x_12774, Value(1.2), 1) ? ((4.5 - num(x_12774)) * 0.636) : 2.1));
return listed({listed({x_12774, Value(y_12775)}), listed({x_12774, Value((y_12775 + 0.95))})});
}
// box11 44509
Value f613(double x_13076, double y_13077, Value u_13078, double v_13079, Value q2_13080, double up6_13081, Value P15_13047, Value a2_13048, Value b_13049, Value K2_13046, Value L5_13055, double on14_13057) { 
if ((less(u_13078, Value(0.02), 1) && (v_13079 > 0.02))) {
(void)({ const Value t9250 = P15_13047; ({ const Value t9251[] = {add(a2_13048, Value(x_13076)), add(b_13049, Value(y_13077)), u_13078, Value(v_13079), f610(q2_13080, up6_13081, K2_13046, L5_13055, on14_13057), Value(false)}; invoke(t9250, NM(476), SITE(5756), t9251, uint32_t(6)); }); });
}
return undefined;
}
// long4 46333
Value f630(double a2_13184, double w2_13185, double H7_13186, double R6_13187, Value wall6_13188, Value roof6_13189, double hip_13190, Value walls2_13169, Value dim15_13163, Value css12_13156, Value mixc18_13157, Value K2_13150, Value o_13154, Value L5_13158, Value c2_13155, Value X_13165, Value Yb_13166, Value x_13151, Value m3_13153, Value y_13152) { if (missing(hip_13190)) hip_13190 = 0.0; 
(void)({ const Value t9441 = walls2_13169; ({ const Value t9442[] = {listed({Value(a2_13184), Value(w2_13185), Value(H7_13186), Value(0.0)})}; invoke(t9441, NM(2), SITE(5878), t9442, uint32_t(1)); }); });
(void)({ Value t9443 = listed({listed({Value(a2_13184), Value(0.0)}), listed({Value(a2_13184), Value(H7_13186)}), listed({Value((a2_13184 + w2_13185)), Value(H7_13186)}), listed({Value((a2_13184 + w2_13185)), Value(0.0)})}); f629(t9443, f625(wall6_13188, css12_13156, mixc18_13157, K2_13150, o_13154, L5_13158), c2_13155, X_13165, Yb_13166, x_13151, m3_13153, y_13152); });
(void)({ Value t9444 = listed({listed({Value((a2_13184 - 0.5)), Value((H7_13186 - 0.2))}), listed({Value((a2_13184 + hip_13190)), Value((H7_13186 + R6_13187))}), listed({Value(((a2_13184 + w2_13185) - hip_13190)), Value((H7_13186 + R6_13187))}), listed({Value(((a2_13184 + w2_13185) + 0.5)), Value((H7_13186 - 0.2))})}); f629(t9444, f626(roof6_13189, K2_13150, dim15_13163, css12_13156, mixc18_13157, o_13154, L5_13158), c2_13155, X_13165, Yb_13166, x_13151, m3_13153, y_13152); });
return undefined;
}
// wheel 49618
Value f842(Value c2_14310, Value o_14311, Value q2_14312, Value x_14313, Value r4_14314, Value m3_14315, Value w_14316, Value T6_14317, Value metal_14318, Value roll5_14319) { Globals& G = *now_; 
Value al_14320 = get(c2_14310, NM(30), SITE(7195)); double turn8_14321 = ((-num(roll5_14319)) / num(r4_14314)); Value sp_14322 = ({ const Value t11353[] = {Value(1.0), Value(((num(({ const Value t11354 = get(o_14311, NM(412), SITE(7196)); truthy(t11354) ? t11354 : Value(0.0); })) / num(r4_14314)) / 0.75))}; call(G.min_1535, undefined, t11353, uint32_t(2)); });
if (truthy(get(q2_14312, NM(162), SITE(7197)))) {
{
(void)({ const Value t11356 = ({ const Value t11355[] = {TX(652)}; call(T6_14317, undefined, t11355, uint32_t(1)); }); set(c2_14310, NM(289), t11356, SITE(7198)); t11356; });
(void)({ const Value t11358 = ({ const Value t11357[] = {Value(0.035), w_14316}; call(G.max_1536, undefined, t11357, uint32_t(2)); }); set(c2_14310, NM(290), t11358, SITE(7199)); t11358; });
(void)({ const Value t11359 = c2_14310; invoke(t11359, NM(119), SITE(7200), nullptr, uint32_t(0)); });
(void)({ const Value t11360 = c2_14310; ({ const Value t11361[] = {x_14313, r4_14314, Value((num(r4_14314) - 0.018)), Value(0.0), Value(G.TAU13_1534)}; invoke(t11360, NM(275), SITE(7201), t11361, uint32_t(5)); }); });
(void)({ const Value t11362 = c2_14310; invoke(t11362, NM(291), SITE(7202), nullptr, uint32_t(0)); });
if ((less(m3_14315, Value(7.0), 1) && less(sp_14322, Value(1.0), 0))) {
{
(void)({ const Value t11363 = metal_14318; set(c2_14310, NM(289), t11363, SITE(7203)); t11363; });
(void)({ const double t11364 = (num(w_14316) * 0.6); set(c2_14310, NM(290), Value(t11364), SITE(7204)); t11364; });
(void)({ const double t11366 = ({ double t11365 = (num(al_14320) * 0.5); (t11365 * (1.0 - num(sp_14322))); }); set(c2_14310, NM(30), Value(t11366), SITE(7205)); t11366; });
(void)({ const Value t11367 = c2_14310; invoke(t11367, NM(119), SITE(7206), nullptr, uint32_t(0)); });
{ double e_14329 = 0.0;
for (; (e_14329 < 9.0); (e_14329 = (e_14329 + 1.0))) {
{
double t_14330 = ((({ double t11369 = e_14329; (t11369 * G.TAU13_1534); }) / 9.0) + turn8_14321);
(void)({ const Value t11370 = c2_14310; ({ const Value t11371[] = {x_14313, r4_14314}; invoke(t11370, NM(326), SITE(7207), t11371, uint32_t(2)); }); });
(void)({ const Value t11372 = c2_14310; ({ const Value t11373[] = {add(x_14313, Value(((num(({ const Value t11374[] = {Value(t_14330)}; call(G.cos_1540, undefined, t11374, uint32_t(1)); })) * num(r4_14314)) * 0.95))), add(r4_14314, Value(((num(({ const Value t11375[] = {Value(t_14330)}; call(G.sin_1539, undefined, t11375, uint32_t(1)); })) * num(r4_14314)) * 0.95)))}; invoke(t11372, NM(276), SITE(7208), t11373, uint32_t(2)); }); });
}
} }
(void)({ const Value t11376 = c2_14310; invoke(t11376, NM(291), SITE(7209), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t11377 = al_14320; set(c2_14310, NM(30), t11377, SITE(7210)); t11377; });
return undefined;
}
}
(void)f843(r4_14314, ({ const Value t11378[] = {TX(413)}; call(T6_14317, undefined, t11378, uint32_t(1)); }), c2_14310, x_14313, r4_14314);
if (less(m3_14315, Value(7.0), 2)) {
return undefined;
}
(void)({ double t11380 = (num(r4_14314) * 0.93); f843(Value(t11380), ({ const Value t11379[] = {TX(653)}; call(T6_14317, undefined, t11379, uint32_t(1)); }), c2_14310, x_14313, r4_14314); });
Value deep4_14324 = ({ const Value t11386 = ({ const Value t11384 = ({ const Value t11383 = ({ const Value t11381 = get(q2_14312, NM(795), SITE(7211)); truthy(t11381) ? t11381 : get(q2_14312, NM(798), SITE(7212)); }); truthy(t11383) ? t11383 : Value((less(lengthOf(get(q2_14312, NM(4), SITE(7213)), SITE(7214)), Value(2.0), 1) && !({ Value t11382 = get(o_14311, NM(152), SITE(7215)); isIn(t11382, G.RIDER_1570); }))); }); truthy(t11384) ? t11384 : Value((less(get(q2_14312, NM(227), SITE(7216)), Value(2.9), 1) && less(r4_14314, Value(0.36), 1))); }); truthy(t11386) ? t11386 : Value((less(r4_14314, Value(0.44), 3) && (({ Value t11385 = get(q2_14312, NM(166), SITE(7217)); (num(t11385) - num(get(q2_14312, NM(158), SITE(7218)))); }) > 5.8))); }); Value steel_14325 = ({ const Value t11387 = G.STEEL3_1553; ({ const Value t11388[] = {get(o_14311, NM(152), SITE(7219))}; invoke(t11387, NM(84), SITE(7220), t11388, uint32_t(1)); }); }); Value moto2_14326 = get(q2_14312, NM(294), SITE(7221));
if (truthy(deep4_14324)) {
{
double R6_14331 = (num(r4_14314) * (truthy(get(q2_14312, NM(795), SITE(7222))) ? 0.56 : 0.6));
(void)f843(Value(R6_14331), ({ const Value t11389[] = {(truthy(get(q2_14312, NM(795), SITE(7223))) ? TX(654) : TX(655))}; call(T6_14317, undefined, t11389, uint32_t(1)); }), c2_14310, x_14313, r4_14314);
(void)f843(Value((R6_14331 * 0.8)), ({ const Value t11390[] = {TX(656)}; call(T6_14317, undefined, t11390, uint32_t(1)); }), c2_14310, x_14313, r4_14314);
(void)f843(Value((R6_14331 * 0.52)), ({ const Value t11391[] = {TX(657)}; call(T6_14317, undefined, t11391, uint32_t(1)); }), c2_14310, x_14313, r4_14314);
if (less(sp_14322, Value(1.0), 0)) {
{
(void)({ const double t11392 = (num(al_14320) * (1.0 - num(sp_14322))); set(c2_14310, NM(30), Value(t11392), SITE(7224)); t11392; });
(void)({ const Value t11394 = ({ const Value t11393[] = {TX(395)}; call(T6_14317, undefined, t11393, uint32_t(1)); }); set(c2_14310, NM(27), t11394, SITE(7225)); t11394; });
(void)({ const Value t11395 = c2_14310; invoke(t11395, NM(119), SITE(7226), nullptr, uint32_t(0)); });
{ double e_14332 = 0.0;
for (; (e_14332 < 8.0); (e_14332 = (e_14332 + 1.0))) {
{
double t_14333 = ((({ double t11397 = e_14332; (t11397 * G.TAU13_1534); }) / 8.0) + turn8_14321); Value a2_14334 = add(x_14313, Value(((num(({ const Value t11398[] = {Value(t_14333)}; call(G.cos_1540, undefined, t11398, uint32_t(1)); })) * R6_14331) * 0.4))); Value b_14335 = add(r4_14314, Value(((num(({ const Value t11399[] = {Value(t_14333)}; call(G.sin_1539, undefined, t11399, uint32_t(1)); })) * R6_14331) * 0.4)));
(void)({ const Value t11400 = c2_14310; ({ const Value t11401[] = {add(a2_14334, Value((R6_14331 * 0.07))), b_14335}; invoke(t11400, NM(326), SITE(7227), t11401, uint32_t(2)); }); });
(void)({ const Value t11402 = c2_14310; ({ const Value t11403[] = {a2_14334, b_14335, Value((R6_14331 * 0.07)), Value(0.0), Value(G.TAU13_1534)}; invoke(t11402, NM(275), SITE(7228), t11403, uint32_t(5)); }); });
}
} }
(void)({ const Value t11404 = c2_14310; invoke(t11404, NM(204), SITE(7229), nullptr, uint32_t(0)); });
(void)({ const Value t11405 = al_14320; set(c2_14310, NM(30), t11405, SITE(7230)); t11405; });
}
}
(void)f843(Value((R6_14331 * 0.2)), ({ const Value t11406[] = {TX(658)}; call(T6_14317, undefined, t11406, uint32_t(1)); }), c2_14310, x_14313, r4_14314);
}
} else {
if (truthy(steel_14325)) {
{
double R6_14336 = (num(r4_14314) * 0.64);
(void)f843(Value(R6_14336), ({ const Value t11407[] = {TX(659)}; call(T6_14317, undefined, t11407, uint32_t(1)); }), c2_14310, x_14313, r4_14314);
(void)f843(Value((R6_14336 * 0.86)), ({ const Value t11408[] = {TX(660)}; call(T6_14317, undefined, t11408, uint32_t(1)); }), c2_14310, x_14313, r4_14314);
if (less(sp_14322, Value(1.0), 0)) {
{
(void)({ const double t11409 = (num(al_14320) * (1.0 - num(sp_14322))); set(c2_14310, NM(30), Value(t11409), SITE(7231)); t11409; });
(void)({ const Value t11411 = ({ const Value t11410[] = {TX(395)}; call(T6_14317, undefined, t11410, uint32_t(1)); }); set(c2_14310, NM(27), t11411, SITE(7232)); t11411; });
(void)({ const Value t11412 = c2_14310; invoke(t11412, NM(119), SITE(7233), nullptr, uint32_t(0)); });
{ double e_14337 = 0.0;
for (; (e_14337 < 10.0); (e_14337 = (e_14337 + 1.0))) {
{
double t_14338 = ((({ double t11414 = e_14337; (t11414 * G.TAU13_1534); }) / 10.0) + turn8_14321); Value a2_14339 = add(x_14313, Value(((num(({ const Value t11415[] = {Value(t_14338)}; call(G.cos_1540, undefined, t11415, uint32_t(1)); })) * R6_14336) * 0.68))); Value b_14340 = add(r4_14314, Value(((num(({ const Value t11416[] = {Value(t_14338)}; call(G.sin_1539, undefined, t11416, uint32_t(1)); })) * R6_14336) * 0.68)));
(void)({ const Value t11417 = c2_14310; ({ const Value t11418[] = {add(a2_14339, Value((R6_14336 * 0.1))), b_14340}; invoke(t11417, NM(326), SITE(7234), t11418, uint32_t(2)); }); });
(void)({ const Value t11419 = c2_14310; ({ const Value t11420[] = {a2_14339, b_14340, Value((R6_14336 * 0.1)), Value(0.0), Value(G.TAU13_1534)}; invoke(t11419, NM(275), SITE(7235), t11420, uint32_t(5)); }); });
}
} }
(void)({ const Value t11421 = c2_14310; invoke(t11421, NM(204), SITE(7236), nullptr, uint32_t(0)); });
(void)({ const Value t11422 = al_14320; set(c2_14310, NM(30), t11422, SITE(7237)); t11422; });
}
}
(void)f843(Value((R6_14336 * 0.36)), ({ const Value t11423[] = {TX(661)}; call(T6_14317, undefined, t11423, uint32_t(1)); }), c2_14310, x_14313, r4_14314);
}
} else {
{
double R6_14341 = (num(r4_14314) * (truthy(moto2_14326) ? 0.7 : 0.68)); double n3_14342 = (truthy(moto2_14326) ? 6.0 : (less(({ const Value t11424[] = {Value(double(i32(num(get(o_14311, NM(80), SITE(7238)))) | i32(0.0))), Value(54.0)}; call(G.hash_268, undefined, t11424, uint32_t(2)); }), Value(0.4), 0) ? 10.0 : 5.0));
(void)f843(Value(R6_14341), ({ const Value t11425[] = {TX(662)}; call(T6_14317, undefined, t11425, uint32_t(1)); }), c2_14310, x_14313, r4_14314);
if (less(sp_14322, Value(0.0), 1)) {
{
(void)({ const double t11426 = (num(al_14320) * num(sp_14322)); set(c2_14310, NM(30), Value(t11426), SITE(7239)); t11426; });
(void)f843(Value(R6_14341), ({ const Value t11427[] = {TX(663)}; call(T6_14317, undefined, t11427, uint32_t(1)); }), c2_14310, x_14313, r4_14314);
}
}
(void)({ const double t11428 = (num(al_14320) * (1.0 - num(sp_14322))); set(c2_14310, NM(30), Value(t11428), SITE(7240)); t11428; });
(void)({ const Value t11430 = ({ const Value t11429[] = {TX(664)}; call(T6_14317, undefined, t11429, uint32_t(1)); }); set(c2_14310, NM(289), t11430, SITE(7241)); t11430; });
(void)({ const double t11431 = (R6_14341 * ((n3_14342 > 6.0) ? 0.13 : 0.24)); set(c2_14310, NM(290), Value(t11431), SITE(7242)); t11431; });
(void)({ const Value t11432 = c2_14310; invoke(t11432, NM(119), SITE(7243), nullptr, uint32_t(0)); });
if (less(sp_14322, Value(1.0), 0)) {
{ double e_14343 = 0.0;
for (; (e_14343 < n3_14342); (e_14343 = (e_14343 + 1.0))) {
{
double t_14344 = ((({ double t11434 = e_14343; (t11434 * G.TAU13_1534); }) / n3_14342) + turn8_14321);
(void)({ const Value t11435 = c2_14310; ({ const Value t11436[] = {add(x_14313, Value(((num(({ const Value t11437[] = {Value(t_14344)}; call(G.cos_1540, undefined, t11437, uint32_t(1)); })) * R6_14341) * 0.15))), add(r4_14314, Value(((num(({ const Value t11438[] = {Value(t_14344)}; call(G.sin_1539, undefined, t11438, uint32_t(1)); })) * R6_14341) * 0.15)))}; invoke(t11435, NM(326), SITE(7244), t11436, uint32_t(2)); }); });
(void)({ const Value t11439 = c2_14310; ({ const Value t11440[] = {add(x_14313, Value(((num(({ const Value t11441[] = {Value(t_14344)}; call(G.cos_1540, undefined, t11441, uint32_t(1)); })) * R6_14341) * 0.92))), add(r4_14314, Value(((num(({ const Value t11442[] = {Value(t_14344)}; call(G.sin_1539, undefined, t11442, uint32_t(1)); })) * R6_14341) * 0.92)))}; invoke(t11439, NM(276), SITE(7245), t11440, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t11443 = c2_14310; invoke(t11443, NM(291), SITE(7246), nullptr, uint32_t(0)); });
(void)({ const Value t11444 = al_14320; set(c2_14310, NM(30), t11444, SITE(7247)); t11444; });
(void)({ const double t11445 = (R6_14341 * 0.11); set(c2_14310, NM(290), Value(t11445), SITE(7248)); t11445; });
(void)({ const Value t11446 = c2_14310; invoke(t11446, NM(119), SITE(7249), nullptr, uint32_t(0)); });
(void)({ const Value t11447 = c2_14310; ({ const Value t11448[] = {x_14313, r4_14314, Value((R6_14341 * 0.95)), Value(0.0), Value(G.TAU13_1534)}; invoke(t11447, NM(275), SITE(7250), t11448, uint32_t(5)); }); });
(void)({ const Value t11449 = c2_14310; invoke(t11449, NM(291), SITE(7251), nullptr, uint32_t(0)); });
(void)f843(Value((R6_14341 * 0.2)), ({ const Value t11450[] = {TX(665)}; call(T6_14317, undefined, t11450, uint32_t(1)); }), c2_14310, x_14313, r4_14314);
}
}
}
return undefined;
}
// limb4 50548
Value f877(Value l_14666, double t_14667, Value col_14668, Value c2_14651, Value line10_14655, double w_14654, Value tone3_14656) { 
(void)({ const Value t12290 = TX(225); set(c2_14651, NM(325), t12290, SITE(7955)); t12290; });
(void)({ const Value t12291 = c2_14651; invoke(t12291, NM(119), SITE(7956), nullptr, uint32_t(0)); });
(void)({ const Value t12292 = l_14666; ({ const Value t12293[] = {Value(function(w878, "", 2, {c2_14651}, 2))}; invoke(t12292, NM(21), SITE(7957), t12293, uint32_t(1)); }); });
(void)({ const Value t12294 = line10_14655; set(c2_14651, NM(289), t12294, SITE(7958)); t12294; });
(void)({ const double t12295 = (t_14667 + (1.6 * w_14654)); set(c2_14651, NM(290), Value(t12295), SITE(7959)); t12295; });
(void)({ const Value t12296 = c2_14651; invoke(t12296, NM(291), SITE(7960), nullptr, uint32_t(0)); });
(void)({ const Value t12298 = ({ const Value t12297[] = {col_14668}; call(tone3_14656, undefined, t12297, uint32_t(1)); }); set(c2_14651, NM(289), t12298, SITE(7961)); t12298; });
(void)({ const double t12299 = t_14667; set(c2_14651, NM(290), Value(t12299), SITE(7962)); t12299; });
(void)({ const Value t12300 = c2_14651; invoke(t12300, NM(291), SITE(7963), nullptr, uint32_t(0)); });
return undefined;
}
// bone2 56868
Value f942(Value p_15240, Value T6_15241, Value col_15242, Box* few2_15185, Value got_15186, Value c2_15159, bool big4_15172, Value line10_15169, double w_15166) { Globals& G = *now_; 
if (truthy(few2_15185->v)) {
return ({ ({ const Value t13446 = got_15186; ({ const Value t13447[] = {listed({p_15240, T6_15241, col_15242, Value(true)})}; invoke(t13446, NM(2), SITE(8772), t13447, uint32_t(1)); }); }); undefined; });
}
(void)({ const Value t13448 = c2_15159; invoke(t13448, NM(119), SITE(8773), nullptr, uint32_t(0)); });
(void)({ const Value t13449 = p_15240; ({ const Value t13450[] = {Value(function(w943, "", 2, {c2_15159}, 2))}; invoke(t13449, NM(21), SITE(8774), t13450, uint32_t(1)); }); });
if (big4_15172) {
{
(void)({ const Value t13451 = line10_15169; set(c2_15159, NM(289), t13451, SITE(8775)); t13451; });
(void)({ const Value t13452 = add(T6_15241, Value((1.3 * w_15166))); set(c2_15159, NM(290), t13452, SITE(8776)); t13452; });
(void)({ const Value t13453 = c2_15159; invoke(t13453, NM(291), SITE(8777), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t13454 = col_15242; set(c2_15159, NM(289), t13454, SITE(8778)); t13454; });
(void)({ const Value t13456 = ({ const Value t13455[] = {T6_15241, Value((1.1 * w_15166))}; call(G.max3_1845, undefined, t13455, uint32_t(2)); }); set(c2_15159, NM(290), t13456, SITE(8779)); t13456; });
(void)({ const Value t13457 = c2_15159; invoke(t13457, NM(291), SITE(8780), nullptr, uint32_t(0)); });
return undefined;
}
Value w942(const Call& c) { (void)c; Box* few2_15185 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value got_15186 = c.fn->held_()[1]; const Value c2_15159 = c.fn->held_()[2]; const bool big4_15172 = truthy(c.fn->held_()[3]); const Value line10_15169 = c.fn->held_()[4]; const double w_15166 = num(c.fn->held_()[5]); return Value(f942(c[0], c[1], c[2], few2_15185, got_15186, c2_15159, big4_15172, line10_15169, w_15166)); }
// function 57017
Value w957(const Call& c) { (void)c;   const Value kit5_15193 = c.fn->held_()[0]; const Value o_15163 = c.fn->held_()[1]; const Value R6_15198 = c.fn->held_()[2]; const Value L5_15199 = c.fn->held_()[3];   
return f962(kit5_15193, get(o_15163, NM(84), SITE(8838)), R6_15198, false, L5_15199);
}
// book 57456
Value w1002(const Call& c) { (void)c;   const Value x_15335 = c.fn->held_()[0]; const Value y_15336 = c.fn->held_()[1]; const Value it_15337 = c.fn->held_()[2]; const Value area6_15330 = c.fn->held_()[3];   
return ({ double t14039 = (num(x_15335) - 0.02); f963(Value(t14039), Value((num(y_15336) - 0.04)), 0.14, 0.18, it_15337, undefined, area6_15330); });
}
// pad 57607
Value w1042(const Call& c) { (void)c;   const Value x_15335 = c.fn->held_()[0]; const Value y_15336 = c.fn->held_()[1]; const Value tint4_15327 = c.fn->held_()[2]; const Value area6_15330 = c.fn->held_()[3];   
(void)({ double t14219 = (num(x_15335) - 0.02); double t14220 = (num(y_15336) - 0.06); f963(Value(t14219), Value(t14220), 0.24, 0.17, ({ const Value t14218[] = {TX(877)}; call(tint4_15327, undefined, t14218, uint32_t(1)); }), undefined, area6_15330); });
(void)({ double t14222 = (num(y_15336) - 0.04); f963(x_15335, Value(t14222), 0.2, 0.13, ({ const Value t14221[] = {TX(878)}; call(tint4_15327, undefined, t14221, uint32_t(1)); }), Value(false), area6_15330); });
return undefined;
}
// limb2 57843
Value f1060(Value c2_15399, Value p_15400, Value w_15401) { Globals& G = *now_; 
Value n3_15402 = lengthOf(p_15400, SITE(9160)); Value L5_15403 = Value(array()); Value R6_15404 = Value(array());
{ double i_15407 = 0.0;
for (; less(Value(i_15407), n3_15402, 0); (i_15407 = (i_15407 + 1.0))) {
{
Value a2_15408 = element(p_15400, ({ const Value t14312[] = {Value(0.0), Value((i_15407 - 1.0))}; call(G.max4_1867, undefined, t14312, uint32_t(2)); })); Value b_15409 = element(p_15400, ({ const Value t14313[] = {Value((num(n3_15402) - 1.0)), Value((i_15407 + 1.0))}; call(G.min4_1866, undefined, t14313, uint32_t(2)); })); Value d_15410 = ({ const Value t14317 = ({ const Value t14314[] = {Value(({ Value t14315 = element(b_15409, 0.0); (num(t14315) - num(element(a2_15408, 0.0))); })), Value(({ Value t14316 = element(b_15409, 1.0); (num(t14316) - num(element(a2_15408, 1.0))); }))}; call(G.hypot3_1871, undefined, t14314, uint32_t(2)); }); truthy(t14317) ? t14317 : Value(0.000001); }); double u_15411 = ({ double t14319 = ((-({ Value t14318 = element(b_15409, 1.0); (num(t14318) - num(element(a2_15408, 1.0))); })) / num(d_15410)); (t14319 * num(element(w_15401, i_15407))); }); double v_15412 = ({ double t14321 = (({ Value t14320 = element(b_15409, 0.0); (num(t14320) - num(element(a2_15408, 0.0))); }) / num(d_15410)); (t14321 * num(element(w_15401, i_15407))); });
(void)({ const Value t14322 = L5_15403; ({ const Value t14323[] = {listed({add(element(element(p_15400, i_15407), 0.0), Value(u_15411)), add(element(element(p_15400, i_15407), 1.0), Value(v_15412))})}; invoke(t14322, NM(2), SITE(9161), t14323, uint32_t(1)); }); });
(void)({ const Value t14324 = R6_15404; ({ const Value t14325[] = {listed({Value((num(element(element(p_15400, i_15407), 0.0)) - u_15411)), Value((num(element(element(p_15400, i_15407), 1.0)) - v_15412))})}; invoke(t14324, NM(2), SITE(9162), t14325, uint32_t(1)); }); });
}
} }
Value q2_15405 = ({ Arr* t14326 = array(2); spread(t14326, L5_15403); spread(t14326, ({ const Value t14327 = R6_15404; invoke(t14327, NM(59), SITE(9163), nullptr, uint32_t(0)); })); Value{t14326}; }); Value k_15406 = lengthOf(q2_15405, SITE(9164));
(void)({ const Value t14328 = c2_15399; ({ const Value t14329[] = {Value((num(({ Value t14330 = element(element(q2_15405, 0.0), 0.0); add(t14330, element(element(q2_15405, (num(k_15406) - 1.0)), 0.0)); })) / 2.0)), Value((num(({ Value t14331 = element(element(q2_15405, 0.0), 1.0); add(t14331, element(element(q2_15405, (num(k_15406) - 1.0)), 1.0)); })) / 2.0))}; invoke(t14328, NM(326), SITE(9165), t14329, uint32_t(2)); }); });
{ double i_15413 = 0.0;
for (; less(Value(i_15413), k_15406, 0); (i_15413 = (i_15413 + 1.0))) {
{
Value a2_15414 = element(q2_15405, i_15413); Value b_15415 = element(q2_15405, Jmod((i_15413 + 1.0), num(k_15406)));
(void)({ const Value t14333 = c2_15399; ({ const Value t14334[] = {element(a2_15414, 0.0), element(a2_15414, 1.0), Value((num(({ Value t14335 = element(a2_15414, 0.0); add(t14335, element(b_15415, 0.0)); })) / 2.0)), Value((num(({ Value t14336 = element(a2_15414, 1.0); add(t14336, element(b_15415, 1.0)); })) / 2.0))}; invoke(t14333, NM(327), SITE(9166), t14334, uint32_t(4)); }); });
}
} }
(void)({ const Value t14337 = c2_15399; invoke(t14337, NM(277), SITE(9167), nullptr, uint32_t(0)); });
return undefined;
}
// gravel 61094
Value f1160(Value K2_16380, Value i_16381, Value XS_16382) { Globals& G = *now_; 
const Value t17966 = K2_16380; needObject(t17966); Value c2_16383 = get(t17966, NM(186), SITE(11379)); Value world_16384 = get(t17966, NM(500), SITE(11380)); Value css12_16385 = get(t17966, NM(555), SITE(11381)); Value mixc18_16386 = get(t17966, NM(556), SITE(11382)); Value L5_16387 = get(t17966, NM(207), SITE(11383)); Value PX_16388 = get(t17966, NM(592), SITE(11384)); Value PY_16389 = get(t17966, NM(593), SITE(11385)); Value g_16390 = ({ const Value t17970 = ({ Value t17968; t17968 = ({ const Value t17969 = get(get(world_16384, NM(104), SITE(11386)), NM(779), SITE(11387)); if (t17969.none()) goto L17967; get(t17969, NM(731), SITE(11388)); }); L17967: t17968; }); truthy(t17970) ? t17970 : listed({Value(146.0), Value(138.0), Value(122.0)}); }); Value q2_16391 = ({ const Value t17971[] = {({ const Value t17972 = L5_16387; ({ const Value t17973[] = {g_16390}; invoke(t17972, NM(193), SITE(11389), t17973, uint32_t(1)); }); }), get(L5_16387, NM(104), SITE(11390)), Value(0.35)}; call(mixc18_16386, undefined, t17971, uint32_t(3)); });
for (Walk t17974(listed({Value((-1.0)), Value(1.0)})); t17974.next();) { Value side8_16392 = t17974.now();
{
Value l_16393 = ({ const Value t17975 = XS_16382; ({ const Value t17976[] = {Value(function(w1161, "", 1, {i_16381, side8_16392}, 2))}; invoke(t17975, NM(70), SITE(11391), t17976, uint32_t(1)); }); });
if (less(lengthOf(l_16393, SITE(11392)), Value(2.0), 0)) {
continue;
}
(void)({ const Value t17977 = c2_16383; invoke(t17977, NM(119), SITE(11393), nullptr, uint32_t(0)); });
for (Walk t17978(l_16393); t17978.next();) { Value X_16395 = t17978.now();
(void)({ const Value t17979 = c2_16383; ({ const Value t17980[] = {({ const Value t17981[] = {X_16395, add(({ const Value t17982[] = {Value((num(X_16395) - num(get(i_16381, NM(103), SITE(11394)))))}; call(G.tarmac_2010, undefined, t17982, uint32_t(1)); }), Value(0.4))}; call(PX_16388, undefined, t17981, uint32_t(2)); }), ({ const Value t17983[] = {({ const Value t17984 = world_16384; ({ const Value t17985[] = {X_16395}; invoke(t17984, NM(42), SITE(11395), t17985, uint32_t(1)); }); }), add(({ const Value t17986[] = {Value((num(X_16395) - num(get(i_16381, NM(103), SITE(11396)))))}; call(G.tarmac_2010, undefined, t17986, uint32_t(1)); }), Value(0.4))}; call(PY_16389, undefined, t17983, uint32_t(2)); })}; invoke(t17979, NM(276), SITE(11397), t17980, uint32_t(2)); }); });
}
for (Walk t17987(({ const Value t17988 = l_16393; invoke(t17988, NM(59), SITE(11398), nullptr, uint32_t(0)); })); t17987.next();) { Value X_16396 = t17987.now();
(void)({ const Value t17989 = c2_16383; ({ const Value t17990[] = {({ const Value t17991[] = {X_16396, ({ const Value t17992[] = {Value((num(X_16396) - num(get(i_16381, NM(103), SITE(11399)))))}; call(G.verge_2011, undefined, t17992, uint32_t(1)); })}; call(PX_16388, undefined, t17991, uint32_t(2)); }), ({ const Value t17993[] = {({ const Value t17994 = world_16384; ({ const Value t17995[] = {X_16396}; invoke(t17994, NM(42), SITE(11400), t17995, uint32_t(1)); }); }), ({ const Value t17996[] = {Value((num(X_16396) - num(get(i_16381, NM(103), SITE(11401)))))}; call(G.verge_2011, undefined, t17996, uint32_t(1)); })}; call(PY_16389, undefined, t17993, uint32_t(2)); })}; invoke(t17989, NM(276), SITE(11402), t17990, uint32_t(2)); }); });
}
(void)({ const Value t17997 = c2_16383; invoke(t17997, NM(277), SITE(11403), nullptr, uint32_t(0)); });
(void)({ const Value t18002 = ({ const Value t17998[] = {(less(get(K2_16380, NM(613), SITE(11406)), Value(0.3), 1) ? ({ const Value t17999[] = {q2_16391, ({ const Value t18000 = L5_16387; ({ const Value t18001[] = {listed({Value(214.0), Value(220.0), Value(226.0)})}; invoke(t18000, NM(193), SITE(11404), t18001, uint32_t(1)); }); }), Value((0.8 * num(get(K2_16380, NM(613), SITE(11405)))))}; call(mixc18_16386, undefined, t17999, uint32_t(3)); }) : q2_16391)}; call(css12_16385, undefined, t17998, uint32_t(1)); }); set(c2_16383, NM(27), t18002, SITE(11407)); t18002; });
(void)({ const Value t18003[] = {Value(function(w1162, "", 0, {c2_16383}, 2))}; call(G.plain2_1087, undefined, t18003, uint32_t(1)); });
}
}
return undefined;
}
// function 61812
Value w1200(const Call& c) { Globals& G = *now_; (void)c;   const Value box11_16507 = c.fn->held_()[0]; const Value p_16512 = c.fn->held_()[1]; const Value css12_16509 = c.fn->held_()[2]; const Value I2_16524 = c.fn->held_()[3]; const Value T6_16502 = c.fn->held_()[4]; const Value n3_16514 = c.fn->held_()[5];   
Value V5_16648 = ({ const Value t18748[] = {add(get(G.IN_2056, NM(149), SITE(11855)), Value(0.3))}; call(box11_16507, undefined, t18748, uint32_t(1)); });
for (Walk t18749(listed({Value((-0.62)), Value(0.62)})); t18749.next();) { Value e_16649 = t18749.now();
{
(void)({ const Value t18750 = V5_16648; ({ const Value t18751[] = {Value((num(add(get(p_16512, NM(790), SITE(11856)), e_16649)) - 0.17)), Value(0.42), Value(0.34), Value(0.06), f1180(listed({Value(170.0), Value(74.0), Value(58.0)}), undefined, css12_16509, I2_16524, T6_16502, n3_16514)}; invoke(t18750, NM(120), SITE(11857), t18751, uint32_t(5)); }); });
(void)({ const Value t18752 = V5_16648; ({ const Value t18753[] = {Value((num(add(get(p_16512, NM(790), SITE(11858)), e_16649)) - 0.03)), Value(0.0), Value(0.06), Value(0.42), f1180(listed({Value(110.0), Value(112.0), Value(114.0)}), undefined, css12_16509, I2_16524, T6_16502, n3_16514), Value(false)}; invoke(t18752, NM(120), SITE(11859), t18753, uint32_t(6)); }); });
}
}
return undefined;
}
// n 64314
Value w1410(const Call& c) { (void)c;     Value S44_17507 = c[0]; 
return ({ const Value t21411 = S44_17507; ({ const Value t21412[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t21411, NM(1128), SITE(13543), t21412, uint32_t(3)); }); });
}
// function 64525
Value w1446(const Call& c) { (void)c;     Value a2_17584 = c[0]; 
return ({ const Value t21850 = a2_17584; ({ const Value t21851[] = {TX(1236), Value(2.0)}; invoke(t21850, NM(1131), SITE(13863), t21851, uint32_t(2)); }); });
}
// n 64744
Value w1484(const Call& c) { (void)c;     Value S44_17662 = c[0]; 
return ({ const Value t22312 = S44_17662; ({ const Value t22313[] = {Value(3.0), Value(4.0)}; invoke(t22312, NM(1128), SITE(14201), t22313, uint32_t(2)); }); });
}
// wild 65014
Value f1528(Value P15_17756) { Globals& G = *now_; 
(void)({ const Value t22889[] = {TX(1521), Value(2.0), made(SHAPE(305), {G.NM_2134, TX(1125), Value(1.0), TX(54)}), Value(function(w1529, "", 1, {}, 0))}; call(P15_17756, undefined, t22889, uint32_t(4)); });
(void)({ const Value t22890[] = {TX(1522), Value(2.0), made(SHAPE(306), {G.NM_2134, listed({TX(501), TX(1116), TX(1125)}), Value(5.0)}), Value(function(w1530, "", 1, {}, 0))}; call(P15_17756, undefined, t22890, uint32_t(4)); });
(void)({ const Value t22891[] = {TX(1523), Value(2.0), made(SHAPE(306), {G.NM_2134, listed({TX(501), TX(1116), TX(1125)}), Value(4.0)}), Value(function(w1537, "", 1, {}, 0))}; call(P15_17756, undefined, t22891, uint32_t(4)); });
(void)({ const Value t22892[] = {TX(1524), Value(2.0), made(SHAPE(306), {G.NM_2134, listed({TX(501), TX(1125), TX(1116)}), Value(4.0)}), Value(function(w1539, "", 1, {}, 0))}; call(P15_17756, undefined, t22892, uint32_t(4)); });
(void)({ const Value t22893[] = {TX(1525), Value(2.0), made(SHAPE(307), {G.NM_2134, listed({TX(501), TX(1116), TX(1125)}), Value(5.0), Value(function(w1547, "when", 1, {}, 2))}), Value(function(w1548, "", 1, {}, 0))}; call(P15_17756, undefined, t22893, uint32_t(4)); });
(void)({ const Value t22894[] = {TX(1526), Value(2.0), made(SHAPE(306), {G.NM_2134, listed({TX(1125), TX(501), TX(1116)}), Value(6.0)}), Value(function(w1549, "", 1, {}, 0))}; call(P15_17756, undefined, t22894, uint32_t(4)); });
(void)({ const Value t22895[] = {TX(1527), Value(2.0), made(SHAPE(306), {G.NM_2134, listed({TX(501), TX(1116)}), Value(4.0)}), Value(function(w1551, "", 1, {}, 0))}; call(P15_17756, undefined, t22895, uint32_t(4)); });
(void)({ const Value t22896[] = {TX(1528), Value(2.0), made(SHAPE(306), {G.NM_2134, listed({TX(501), TX(1125)}), Value(3.0)}), Value(function(w1552, "", 1, {}, 0))}; call(P15_17756, undefined, t22896, uint32_t(4)); });
(void)({ const Value t22897[] = {TX(1529), Value(2.0), made(SHAPE(306), {G.NM_2134, listed({TX(501), TX(1125), TX(1116)}), Value(7.0)}), Value(function(w1553, "", 1, {}, 0))}; call(P15_17756, undefined, t22897, uint32_t(4)); });
(void)({ const Value t22898[] = {TX(1530), Value(2.0), made(SHAPE(308), {G.NM_2134, TX(1531), Value(4.0), TX(54)}), Value(function(w1557, "", 1, {}, 0))}; call(P15_17756, undefined, t22898, uint32_t(4)); });
(void)({ const Value t22899[] = {TX(1532), Value(2.0), made(SHAPE(309), {G.NM_2134, listed({TX(1125), TX(1116), TX(501)}), Value(6.0), Value(false)}), Value(function(w1558, "", 1, {}, 0))}; call(P15_17756, undefined, t22899, uint32_t(4)); });
(void)({ const Value t22900[] = {TX(1533), Value(2.0), made(SHAPE(305), {G.NM_2134, TX(1125), Value(1.0), TX(54)}), Value(function(w1559, "", 1, {}, 0))}; call(P15_17756, undefined, t22900, uint32_t(4)); });
(void)({ const Value t22901[] = {TX(1534), Value(2.0), made(SHAPE(310), {G.NM_2134, TX(1125), Value(1.0), TX(54), Value(true)}), Value(function(w1560, "", 1, {}, 0))}; call(P15_17756, undefined, t22901, uint32_t(4)); });
(void)({ const Value t22902[] = {TX(1535), Value(2.0), made(SHAPE(305), {G.NM_2134, TX(1125), Value(1.0), TX(54)}), Value(function(w1562, "", 1, {}, 0))}; call(P15_17756, undefined, t22902, uint32_t(4)); });
(void)({ const Value t22903[] = {TX(1536), Value(2.0), made(SHAPE(263), {listed({TX(48), TX(47)}), listed({TX(1116), TX(1125), TX(501)}), Value(5.0), Value(true)}), Value(function(w1563, "", 1, {}, 0))}; call(P15_17756, undefined, t22903, uint32_t(4)); });
(void)({ const Value t22904[] = {TX(1537), Value(2.0), made(SHAPE(311), {G.NM_2134, listed({TX(272), TX(501), TX(1116)}), Value(4.0), Value(true)}), Value(function(w1569, "", 1, {}, 0))}; call(P15_17756, undefined, t22904, uint32_t(4)); });
(void)({ const Value t22905[] = {TX(1538), Value(2.0), made(SHAPE(306), {G.NM_2134, listed({TX(1125), TX(501)}), Value(4.0)}), Value(function(w1572, "", 1, {}, 0))}; call(P15_17756, undefined, t22905, uint32_t(4)); });
(void)({ const Value t22906[] = {TX(1539), Value(2.0), made(SHAPE(312), {listed({TX(47), TX(49)}), listed({TX(501), TX(272), TX(1116)}), Value(4.0), Value(true), Value(true)}), Value(function(w1573, "", 1, {}, 0))}; call(P15_17756, undefined, t22906, uint32_t(4)); });
(void)({ const Value t22907[] = {TX(1540), Value(3.0), made(SHAPE(313), {G.NM_2134, TX(501), Value(1.0), TX(54), TX(1541), Value(true)}), Value(function(w1581, "", 1, {}, 0))}; call(P15_17756, undefined, t22907, uint32_t(4)); });
(void)({ const Value t22908[] = {TX(1542), Value(3.0), made(SHAPE(313), {G.NM_2134, TX(1125), Value(1.0), TX(54), TX(1541), Value(true)}), Value(function(w1601, "", 1, {}, 0))}; call(P15_17756, undefined, t22908, uint32_t(4)); });
(void)({ const Value t22909[] = {TX(1543), Value(3.0), made(SHAPE(314), {G.NM_2134, listed({TX(1116), TX(1125), TX(501)}), Value(6.0), TX(1544)}), Value(function(w1604, "", 1, {}, 0))}; call(P15_17756, undefined, t22909, uint32_t(4)); });
(void)({ const Value t22910[] = {TX(1545), Value(3.0), made(SHAPE(315), {G.NM_2134, TX(1125), Value(1.0), TX(54), TX(1541)}), Value(function(w1605, "", 1, {}, 0))}; call(P15_17756, undefined, t22910, uint32_t(4)); });
(void)({ const Value t22911[] = {TX(1546), Value(3.0), made(SHAPE(315), {G.NM_2134, TX(501), Value(1.0), TX(54), TX(1541)}), Value(function(w1606, "", 1, {}, 0))}; call(P15_17756, undefined, t22911, uint32_t(4)); });
(void)({ const Value t22912[] = {TX(1547), Value(3.0), made(SHAPE(314), {G.NM_2134, listed({TX(1125), TX(501), TX(1116)}), Value(5.0), TX(1541)}), Value(function(w1608, "", 1, {}, 0))}; call(P15_17756, undefined, t22912, uint32_t(4)); });
(void)({ const Value t22913[] = {TX(1548), Value(3.0), made(SHAPE(314), {G.NM_2134, listed({TX(501), TX(1125)}), Value(5.0), TX(1541)}), Value(function(w1609, "", 1, {}, 0))}; call(P15_17756, undefined, t22913, uint32_t(4)); });
(void)({ const Value t22914[] = {TX(1549), Value(3.0), made(SHAPE(315), {G.NM_2134, TX(1145), Value(1.0), TX(54), TX(1541)}), Value(function(w1610, "", 1, {}, 0))}; call(P15_17756, undefined, t22914, uint32_t(4)); });
(void)({ const Value t22915[] = {TX(1550), Value(3.0), made(SHAPE(179), {listed({TX(493)}), listed({TX(501), TX(1125)}), Value(6.0)}), Value(function(w1612, "", 1, {}, 0))}; call(P15_17756, undefined, t22915, uint32_t(4)); });
(void)({ const Value t22916[] = {TX(1551), Value(3.0), made(SHAPE(263), {listed({TX(493)}), listed({TX(1125), TX(501)}), Value(7.0), Value(false)}), Value(function(w1617, "", 1, {}, 0))}; call(P15_17756, undefined, t22916, uint32_t(4)); });
(void)({ const Value t22917[] = {TX(1552), Value(3.0), made(SHAPE(200), {listed({TX(493)}), TX(1145), Value(1.0)}), Value(function(w1625, "", 1, {}, 0))}; call(P15_17756, undefined, t22917, uint32_t(4)); });
(void)({ const Value t22918[] = {TX(1553), Value(3.0), made(SHAPE(316), {listed({TX(47)}), TX(501), Value(1.0), TX(54), Value(12.0)}), Value(function(w1632, "", 1, {}, 0))}; call(P15_17756, undefined, t22918, uint32_t(4)); });
(void)({ const Value t22919[] = {TX(1554), Value(3.0), made(SHAPE(179), {listed({TX(47)}), listed({TX(1125), TX(501)}), Value(6.0)}), Value(function(w1636, "", 1, {}, 0))}; call(P15_17756, undefined, t22919, uint32_t(4)); });
(void)({ const Value t22920[] = {TX(1555), Value(3.0), made(SHAPE(179), {listed({TX(56), TX(48)}), listed({TX(272), TX(501), TX(1116)}), Value(6.0)}), Value(function(w1638, "", 1, {}, 0))}; call(P15_17756, undefined, t22920, uint32_t(4)); });
(void)({ const Value t22921[] = {TX(1556), Value(3.0), made(SHAPE(179), {listed({TX(48), TX(49), TX(56), TX(493)}), listed({TX(1125), TX(501)}), Value(7.0)}), Value(function(w1641, "", 1, {}, 0))}; call(P15_17756, undefined, t22921, uint32_t(4)); });
(void)({ const Value t22922[] = {TX(1557), Value(3.0), made(SHAPE(263), {listed({TX(509), TX(560)}), listed({TX(501), TX(1125)}), Value(7.0), Value(false)}), Value(function(w1644, "", 1, {}, 0))}; call(P15_17756, undefined, t22922, uint32_t(4)); });
(void)({ const Value t22923[] = {TX(1558), Value(3.0), made(SHAPE(228), {listed({TX(509)}), TX(1125), Value(1.0), TX(54)}), Value(function(w1650, "", 1, {}, 0))}; call(P15_17756, undefined, t22923, uint32_t(4)); });
(void)({ const Value t22924[] = {TX(1559), Value(3.0), made(SHAPE(200), {listed({TX(509)}), listed({TX(1125), TX(272), TX(1116)}), Value(1.0)}), Value(function(w1655, "", 1, {}, 0))}; call(P15_17756, undefined, t22924, uint32_t(4)); });
(void)({ const Value t22925[] = {TX(756), Value(3.0), made(SHAPE(317), {G.NM_2134, TX(1125), Value(1.0), TX(1541), Value(true)}), Value(function(w1658, "", 1, {}, 0))}; call(P15_17756, undefined, t22925, uint32_t(4)); });
(void)({ const Value t22926[] = {TX(1560), Value(3.0), made(SHAPE(268), {listed({TX(191)}), listed({TX(1125), TX(501)}), Value(5.0), Value(1.0), Value(1.0), Value(true)}), Value(function(w1664, "", 1, {}, 0))}; call(P15_17756, undefined, t22926, uint32_t(4)); });
return undefined;
}
// function 65306
static Sleeper g1562(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17842 = c[0]; 
Value v_17843 = (co_await Each{({ const Value t23636 = S44_17842; ({ const Value t23637[] = {made(SHAPE(318), {TX(1561)})}; invoke(t23636, NM(1137), SITE(15029), t23637, uint32_t(1)); }); })});
if (!truthy(v_17843)) {
co_return undefined;
}
Value a2_17844 = ({ const Value t23638 = v_17843; ({ const Value t23639[] = {TX(1131)}; invoke(t23638, NM(143), SITE(15030), t23639, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23640 = a2_17844; ({ const Value t23641[] = {add(get(v_17843, NM(158), SITE(15031)), Value(0.5)), get(v_17843, NM(271), SITE(15032))}; invoke(t23640, NM(1127), SITE(15033), t23641, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23642 = a2_17844; ({ const Value t23643[] = {TX(530), Value(14.0), made(SHAPE(298), {TX(1535), Value((-1.0))})}; invoke(t23642, NM(1131), SITE(15034), t23643, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t23644 = a2_17844; ({ const Value t23645[] = {Value(8.0)}; invoke(t23644, NM(636), SITE(15035), t23645, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t23646 = v_17843; ({ const Value t23647[] = {a2_17844}; invoke(t23646, NM(1138), SITE(15036), t23647, uint32_t(1)); }); })});
(void)({ const Value t23648 = v_17843; invoke(t23648, NM(1139), SITE(15037), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t23649 = S44_17842; ({ const Value t23650[] = {Value(1.0)}; invoke(t23649, NM(1069), SITE(15038), t23650, uint32_t(1)); }); })});
Value b_17845 = ({ const Value t23651 = S44_17842; ({ const Value t23652[] = {TX(1363), TX(78)}; invoke(t23651, NM(1129), SITE(15039), t23652, uint32_t(2)); }); });
(void)({ const Value t23653 = S44_17842; ({ const Value t23654[] = {TX(1506), Value((-10.0)), b_17845}; invoke(t23653, NM(1113), SITE(15040), t23654, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23655 = b_17845; ({ const Value t23656[] = {add(get(v_17843, NM(149), SITE(15041)), Value(1.4)), get(v_17843, NM(271), SITE(15042)), made(SHAPE(281), {Value(true)})}; invoke(t23655, NM(1127), SITE(15043), t23656, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t23657 = b_17845; ({ const Value t23658[] = {TX(286), Value(3.0), made(SHAPE(272), {Value((-1.0))})}; invoke(t23657, NM(1131), SITE(15044), t23658, uint32_t(3)); }); })});
Value c2_17846 = ({ const Value t23659 = v_17843; ({ const Value t23660[] = {get(a2_17844, NM(83), SITE(15045))}; invoke(t23659, NM(143), SITE(15046), t23660, uint32_t(1)); }); });
(void)({ const Value t23661 = global(NM(50), SITE(15047)); ({ const Value t23662[] = {c2_17846, made(SHAPE(325), {get(a2_17844, NM(460), SITE(15048)), get(a2_17844, NM(258), SITE(15049)), get(a2_17844, NM(283), SITE(15050)), get(a2_17844, NM(284), SITE(15051)), get(a2_17844, NM(152), SITE(15052)), get(a2_17844, NM(297), SITE(15053)), get(a2_17844, NM(469), SITE(15054)), get(a2_17844, NM(282), SITE(15055)), get(a2_17844, NM(151), SITE(15056))})}; invoke(t23661, NM(55), SITE(15057), t23662, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t23663 = c2_17846; ({ const Value t23664[] = {add(get(v_17843, NM(158), SITE(15058)), Value(0.5)), get(v_17843, NM(271), SITE(15059))}; invoke(t23663, NM(1127), SITE(15060), t23664, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23665 = c2_17846; ({ const Value t23666[] = {TX(1382), Value(2.0)}; invoke(t23665, NM(1131), SITE(15061), t23666, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23667 = c2_17846; ({ const Value t23668[] = {TX(530), Value(2.0), made(SHAPE(298), {TX(1535), Value((-1.0))})}; invoke(t23667, NM(1131), SITE(15062), t23668, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t23669 = S44_17842; ({ const Value t23670[] = {({ const Value t23671 = c2_17846; ({ const Value t23672[] = {TX(1179), Value(2.0)}; invoke(t23671, NM(1131), SITE(15063), t23672, uint32_t(2)); }); }), ({ const Value t23673 = b_17845; ({ const Value t23674[] = {TX(1129), Value(3.0)}; invoke(t23673, NM(1131), SITE(15064), t23674, uint32_t(2)); }); })}; invoke(t23669, NM(292), SITE(15065), t23670, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23675 = S44_17842; ({ const Value t23676[] = {({ const Value t23677 = v_17843; ({ const Value t23678[] = {c2_17846}; invoke(t23677, NM(1138), SITE(15066), t23678, uint32_t(1)); }); }), ({ const Value t23679 = b_17845; invoke(t23679, NM(715), SITE(15067), nullptr, uint32_t(0)); })}; invoke(t23675, NM(292), SITE(15068), t23676, uint32_t(2)); }); })});
(void)({ const Value t23680 = v_17843; invoke(t23680, NM(1139), SITE(15069), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t23681 = S44_17842; ({ const Value t23682[] = {Value(1.2)}; invoke(t23681, NM(1069), SITE(15070), t23682, uint32_t(1)); }); })});
(void)({ const Value t23683 = v_17843; invoke(t23683, NM(1140), SITE(15071), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1562(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1562(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66757
static Sleeper g1731(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18248 = c[0]; 
Value a2_18249 = ({ const Value t26584 = S44_18248; ({ const Value t26585[] = {({ const Value t26586 = S44_18248; ({ const Value t26587[] = {TX(1119), TX(53)}; invoke(t26586, NM(1128), SITE(17026), t26587, uint32_t(2)); }); }), TX(13)}; invoke(t26584, NM(1129), SITE(17027), t26585, uint32_t(2)); }); }); Value b_18250 = ({ const Value t26588 = S44_18248; ({ const Value t26589[] = {TX(1255), get(S44_18248, NM(7), SITE(17028)), get(S44_18248, NM(493), SITE(17029)), made(SHAPE(286), {Value(1.1)})}; invoke(t26588, NM(411), SITE(17030), t26589, uint32_t(4)); }); });
(void)({ const bool t26590 = true; set(b_18250, NM(1158), Value(t26590), SITE(17031)); t26590; });
(void)({ const double t26591 = 0.8; set(a2_18249, NM(507), Value(t26591), SITE(17032)); t26591; });
(void)(co_await Each{({ const Value t26592 = a2_18249; ({ const Value t26593[] = {Value((num(get(S44_18248, NM(7), SITE(17033))) - 0.8)), get(S44_18248, NM(493), SITE(17034))}; invoke(t26592, NM(1127), SITE(17035), t26593, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26594 = a2_18249; ({ const Value t26595[] = {TX(117), Value(2.0)}; invoke(t26594, NM(1131), SITE(17036), t26595, uint32_t(2)); }); })});
(void)({ const bool t26596 = false; set(b_18250, NM(1158), Value(t26596), SITE(17037)); t26596; });
(void)({ const Value t26597 = S44_18248; ({ const Value t26598[] = {TX(1437), Value((-20.0)), b_18250}; invoke(t26597, NM(1113), SITE(17038), t26598, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t26599 = a2_18249; ({ const Value t26600[] = {TX(804), Value(3.0)}; invoke(t26599, NM(1131), SITE(17039), t26600, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26601 = a2_18249; ({ const Value t26602[] = {get(S44_18248, NM(7), SITE(17040)), get(S44_18248, NM(493), SITE(17041))}; invoke(t26601, NM(1127), SITE(17042), t26602, uint32_t(2)); }); })});
(void)({ const double t26604 = ({ const double t26603 = 1.0; set(a2_18249, NM(462), Value(t26603), SITE(17043)); t26603; }); set(a2_18249, NM(466), Value(t26604), SITE(17044)); t26604; });
(void)(co_await Each{({ const Value t26605 = a2_18249; ({ const Value t26606[] = {TX(1079), ({ const Value t26607 = S44_18248; ({ const Value t26608[] = {Value(16.0), Value(28.0)}; invoke(t26607, NM(126), SITE(17045), t26608, uint32_t(2)); }); }), made(SHAPE(346), {Value(1.0)})}; invoke(t26605, NM(1131), SITE(17046), t26606, uint32_t(3)); }); })});
(void)({ const Value t26609 = a2_18249; ({ const Value t26610[] = {TX(1659), Value((-20.0))}; invoke(t26609, NM(1173), SITE(17047), t26610, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t26611 = a2_18249; ({ const Value t26612[] = {TX(1079), Value(8.0)}; invoke(t26611, NM(1131), SITE(17048), t26612, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26613 = a2_18249; ({ const Value t26614[] = {TX(1154), Value(1.4)}; invoke(t26613, NM(1131), SITE(17049), t26614, uint32_t(2)); }); })});
(void)({ const bool t26615 = true; set(b_18250, NM(1135), Value(t26615), SITE(17050)); t26615; });
(void)(co_await Each{({ const Value t26616 = a2_18249; ({ const Value t26617[] = {Value((-1.0))}; invoke(t26616, NM(143), SITE(17051), t26617, uint32_t(1)); }); })});
co_return undefined;
}
Value w1731(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1731(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// lob 66941
static Sleeper g1750(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_18299 = c[0]; Value p_18300 = c[1]; Value x12_18301 = c[2]; Value up1_18302 = c[3]; Value high4_18303 = c[4]; 
Value x02_18304 = get(p_18300, NM(7), SITE(17275)); Value u0_18305 = ({ const Value t26951 = get(p_18300, NM(145), SITE(17276)); truthy(t26951) ? t26951 : Value(0.0); }); double g_18306 = 1.62; double T1_18307 = std::sqrt(((2.0 * num(high4_18303)) / g_18306)); double T22_18308 = std::sqrt(((2.0 * (num(add(high4_18303, u0_18305)) - num(up1_18302))) / g_18306)); double T6_18309 = (T1_18307 + T22_18308); double v_18310 = (g_18306 * T1_18307);
double t_18311 = 0.0;
while ((t_18311 < T6_18309)) {
{
(void)(t_18311 = Jmin(T6_18309, num(({ double t26952 = t_18311; add(Value(t26952), (co_await Rest{undefined})); }))));
(void)({ const Value t26954 = add(x02_18304, Value((({ double t26953 = (num(x12_18301) - num(x02_18304)); (t26953 * t_18311); }) / T6_18309))); set(p_18300, NM(7), t26954, SITE(17277)); t26954; });
(void)({ const double t26958 = ({ Value t26957 = (less(up1_18302, u0_18305, 0) ? up1_18302 : Value(0.0)); Jmax(num(t26957), ({ Value t26956 = add(u0_18305, Value((v_18310 * t_18311))); (num(t26956) - ({ double t26955 = ((g_18306 / 2.0) * t_18311); (t26955 * t_18311); })); })); }); set(p_18300, NM(145), Value(t26958), SITE(17278)); t26958; });
}
}
(void)({ const Value t26959 = up1_18302; set(p_18300, NM(145), t26959, SITE(17279)); t26959; });
co_return Value(T6_18309);
}
Value w1750(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1750(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67133
static Sleeper g1764(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18379 = c[0]; 
Value a2_18380 = ({ const Value t27363 = S44_18379; ({ const Value t27364[] = {TX(1131), ({ const Value t27365 = S44_18379; ({ const Value t27366[] = {TX(13), TX(9)}; invoke(t27365, NM(1128), SITE(17539), t27366, uint32_t(2)); }); })}; invoke(t27363, NM(1129), SITE(17540), t27364, uint32_t(2)); }); });
(void)({ const Value t27367 = ({ 0.0; undefined; }); set(a2_18380, NM(84), t27367, SITE(17541)); t27367; });
(void)(co_await Each{({ const Value t27368 = a2_18380; ({ const Value t27369[] = {({ Value t27372 = get(G.WC_2107, NM(1073), SITE(17542)); add(t27372, Value((num(({ const Value t27370 = S44_18379; ({ const Value t27371[] = {Value((-1.0)), Value(1.0)}; invoke(t27370, NM(1128), SITE(17543), t27371, uint32_t(2)); }); })) * 2.0))); }), Value(24.2), G.slow2_2145}; invoke(t27368, NM(1127), SITE(17544), t27369, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t27373[] = {S44_18379, a2_18380}; call(G.toilet_7492, undefined, t27373, uint32_t(2)); })});
if (truthy(({ const Value t27374 = S44_18379; ({ const Value t27375[] = {Value(0.4)}; invoke(t27374, NM(124), SITE(17545), t27375, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t27376 = a2_18380; ({ const Value t27377[] = {TX(1178), Value(3.0)}; invoke(t27376, NM(1131), SITE(17546), t27377, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t27378 = a2_18380; ({ const Value t27379[] = {Value(0.0), G.slow2_2145}; invoke(t27378, NM(143), SITE(17547), t27379, uint32_t(2)); }); })});
co_return undefined;
}
Value w1764(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1764(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 78405
Value w2040(const Call& c) { (void)c;     const Value t32926 = listOf(c[0]); Value a2_20414 = element(t32926, 0.0); Value b_20415 = element(t32926, 1.0); 
return listed({Value((num(a2_20414) * 1.04)), Value((num(b_20415) * 1.04))});
}
// function 79002
Value w2081(const Call& c) { (void)c;   const double w_20635 = num(c.fn->held_()[0]); const Value c2_20539 = c.fn->held_()[1]; const Value PX_20543 = c.fn->held_()[2]; const Value z_20549 = c.fn->held_()[3]; const Value m3_20550 = c.fn->held_()[4]; const Value PY_20544 = c.fn->held_()[5]; const Value world_20545 = c.fn->held_()[6];  const Value t33539 = listOf(c[0]); Value x_20639 = element(t33539, 0.0); Value v_20640 = element(t33539, 1.0); Value e_20641 = c[1]; 
Value g_20642 = f2074(Value((num(x_20639) - ((w_20635 * num(e_20641)) / 4.0))), v_20640, PX_20543, z_20549, m3_20550, PY_20544, world_20545);
(void)({ const Value t33540 = c2_20539; const Value t33541 = element(t33540, (truthy(e_20641) ? TX(257) : TX(258))); ({ const Value t33542[] = {element(g_20642, 0.0), element(g_20642, 1.0)}; call(t33541, t33540, t33542, uint32_t(2)); }); });
return undefined;
}
// function 79040
Value w2082(const Call& c) { Globals& G = *now_; (void)c;   const double side8_20571 = num(c.fn->held_()[0]); const double see3_20572 = num(c.fn->held_()[1]); const Value c2_20539 = c.fn->held_()[2]; const Value css12_20540 = c.fn->held_()[3]; const Value mixc18_20541 = c.fn->held_()[4]; const Value col_20554 = c.fn->held_()[5];  Value l_20659 = c[0]; Value o2_20660 = c[1]; 
double lit8_20661 = ({ double t33543 = ((side8_20571 * (truthy(o2_20660) ? 1.0 : (-1.0))) * 0.7); (t33543 + (truthy(o2_20660) ? (-0.55) : 0.45)); }); double al_20662 = ((std::fabs(lit8_20661) * 0.19) * see3_20572);
if (((al_20662 < 0.01) || !truthy(lengthOf(l_20659, SITE(21552))))) {
return undefined;
}
(void)({ const Value t33544 = c2_20539; invoke(t33544, NM(119), SITE(21553), nullptr, uint32_t(0)); });
for (Walk t33545(l_20659); t33545.next();) { Value p_20663 = t33545.now();
{
(void)f2075(p_20663, c2_20539);
(void)({ const Value t33546 = c2_20539; invoke(t33546, NM(277), SITE(21554), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t33550 = ({ const Value t33547[] = {((lit8_20661 > 0.0) ? ({ const Value t33548[] = {col_20554, listed({Value(240.0), Value(222.0), Value(190.0)}), Value(0.55)}; call(mixc18_20541, undefined, t33548, uint32_t(3)); }) : ({ const Value t33549[] = {col_20554, G.BLACK7_2516, Value(0.5)}; call(mixc18_20541, undefined, t33549, uint32_t(3)); })), Value(Jmin(0.5, (al_20662 * 1.5)))}; call(css12_20540, undefined, t33547, uint32_t(2)); }); set(c2_20539, NM(27), t33550, SITE(21555)); t33550; });
(void)({ const Value t33551 = c2_20539; invoke(t33551, NM(204), SITE(21556), nullptr, uint32_t(0)); });
return undefined;
}
// function 79998
Value w2168(const Call& c) { (void)c;     Value q2_21261 = c[0]; 
return Value(less(get(q2_21261, NM(452), SITE(22193)), Value(0.5), 2));
}
// function 80028
Value w2187(const Call& c) { (void)c;   const Value blind_21187 = c.fn->held_()[0];  Value q2_21294 = c[0]; Value i_21295 = c[1]; 
return ({ const bool t34498 = (f2182(q2_21294) && !f2180(q2_21294)); !t34498 ? Value(t34498) : element(blind_21187, i_21295); });
}
// on14 80119
bool f2207(Value i_21354, Value R6_21347) { 
return (less(get(element(get(R6_21347, NM(1253), SITE(22242)), i_21354), NM(452), SITE(22243)), Value(0.5), 2) && less(get(element(get(R6_21347, NM(1253), SITE(22244)), i_21354), NM(203), SITE(22245)), Value(0.4), 1));
}
Value w2207(const Call& c) { (void)c; const Value R6_21347 = c.fn->held_()[0]; return Value(f2207(c[0], R6_21347)); }
// mul3 80672
Value f2234(Value k_21724, double s2_21725, Value b__21584, Value bare6_21592) { 
return listed({Value(({ double t35346 = ({ double t35345 = (num(b__21584) * s2_21725); (t35345 * num(element(bare6_21592, 0.0))); }); (t35346 * num(element(k_21724, 0.0))); })), Value(({ double t35348 = ({ double t35347 = (num(b__21584) * s2_21725); (t35347 * num(element(bare6_21592, 1.0))); }); (t35348 * num(element(k_21724, 1.0))); })), Value(({ double t35350 = ({ double t35349 = (num(b__21584) * s2_21725); (t35349 * num(element(bare6_21592, 2.0))); }); (t35350 * num(element(k_21724, 2.0))); }))});
}
// flat12 83953
Value f2385(Value sh4_23331, Value T7_23332, Value whole3_23328) { 
return (truthy(({ const Value t39531 = whole3_23328; !truthy(t39531) ? t39531 : Value(less(T7_23332, Value(80.0), 0)); })) ? ({ const Value t39530 = sh4_23331; Value t39529 = get(t39530, NM(424), SITE(25134)); if (!truthy(t39529)) { t39529 = f35(sh4_23331, undefined); set(t39530, NM(424), t39529, SITE(25135)); } t39529; }) : sh4_23331);
}
// still_2 81958
Value f2595(Value X_24683, Value paint4_24684, Box* c2_22019, Box* time_22034, Value st6_22022, Box* keep4_22131, Box* big4_22124, Box* turn8_22036, Box* sunX_22061, Box* view10_22057, Box* along4_22251, Box* inTunnel_22137, Value box11_22020, Box* right2_22054, Value world_22021, Box* land2_22037, Box* s2_22042, Box* v_22029, Box* vel_22028, Box* f3_22040, Box* k_22039, Box* dz_22032, Box* PX_22055, Box* PY_22056, Box* H0_22049, Box* yh_22052, Box* bot_22053, Box* X0_22155, Box* X1_22156, Box* L5_22077, Box* line10_22116, Box* pale2_22115, Box* white2_22071, Box* here3_22047, Box* here__22075, Box* sky3_22058, Box* lamps4_22090, Box* lampK_22087, Box* glare2_22094, Box* thick_22096, Box* win3_22099, Box* hour_22095, Box* dew_22123, Box* doy_22066, Box* sunEl_22059, Box* bare6_22068, Box* autumn2_22067, Box* snow2_22069, Box* ra_22072, Box* rb_22073, Box* rt_22074, Box* RG_22033, Box* now4_22102, Box* own9_22027, Box* len3_22038, Box* water5_22136, Box* seaNow_22145, Box* FARS2_22150, Box* motor_22151, Box* tone3_22120, Box* across4_22203, Box* airy2_22118, Box* frost_22110, Box* dry6_22111, Box* ground8_22113, Box* rock3_22114, Box* smear_22121, Box* ride6_22288, Box* veh_22290, Box* folk4_22244, Box* lives_22240, Box* herd_22248, Box* animal_22246, Box* stroll2_22245, Box* looks_22243, Box* dust2_22249, Box* blinkOn_22250, Box* headlamp_22292, Box* near15_22171, Box* clearOf_22178, Box* kit__22127) { 
Box* K2_24690 = box();
Value was_24685 = c2_22019->v; Value K0_24686 = f2594(st6_22022, keep4_22131, big4_22124, turn8_22036, sunX_22061, view10_22057, along4_22251, inTunnel_22137, c2_22019, box11_22020, right2_22054, world_22021, land2_22037, s2_22042, v_22029, vel_22028, f3_22040, k_22039, dz_22032, PX_22055, PY_22056, H0_22049, yh_22052, bot_22053, X0_22155, X1_22156, L5_22077, line10_22116, pale2_22115, white2_22071, here3_22047, here__22075, time_22034, sky3_22058, lamps4_22090, lampK_22087, glare2_22094, thick_22096, win3_22099, hour_22095, dew_22123, doy_22066, sunEl_22059, bare6_22068, autumn2_22067, snow2_22069, ra_22072, rb_22073, rt_22074, RG_22033, now4_22102, own9_22027, len3_22038, water5_22136, seaNow_22145, FARS2_22150, motor_22151, tone3_22120, across4_22203, airy2_22118, frost_22110, dry6_22111, ground8_22113, rock3_22114, smear_22121, ride6_22288, veh_22290, folk4_22244, lives_22240, herd_22248, animal_22246, stroll2_22245, looks_22243, dust2_22249, blinkOn_22250, headlamp_22292, near15_22171, clearOf_22178, kit__22127);
Box* moves_24687 = box(Value(false));
Value hold4_24688 = ({ const Value t43112 = global(NM(50), SITE(27231)); ({ const Value t43113[] = {Value(array()), made(SHAPE(493), {Value(array())})}; invoke(t43112, NM(55), SITE(27232), t43113, uint32_t(2)); }); }); K2_24690->v = ({ Obj* t43114 = object(6); copyInto(t43114, K0_24686); t43114->put(NM(186), X_24683); t43114->put(NM(761), hold4_24688); t43114->put(NM(400), Value(function(w2598, "keep", 7, {Value(reinterpret_cast<uint64_t>(K2_24690), 0)}, 2))); accessor(t43114, NM(502), Value(function(w2599, "time", 0, {Value(reinterpret_cast<uint64_t>(moves_24687), 0), Value(reinterpret_cast<uint64_t>(time_22034), 0)}, 0)), false); t43114->put(NM(268), ({ const Value t43115 = global(NM(50), SITE(27233)); ({ const Value t43116[] = {st6_22022, made(SHAPE(424), {made(SHAPE(494), {Value(function(w2600, "get", 0, {Value(reinterpret_cast<uint64_t>(moves_24687), 0), Value(reinterpret_cast<uint64_t>(time_22034), 0)}, 0))})})}; invoke(t43115, NM(1608), SITE(27234), t43116, uint32_t(2)); }); })); Value{t43114}; });
for (Walk t43117(listed({TX(2052), TX(2020)})); t43117.next();) { Value q2_24700 = t43117.now();
(void)({ const Value t43118 = Value(function(w2601, "", 0, {hold4_24688, q2_24700}, 2)); put(K2_24690->v, q2_24700, t43118); t43118; });
}
if (truthy(get(global(NM(421), SITE(27235)), NM(1609), SITE(27236)))) {
for (Walk t43119(listed({TX(295), TX(9), TX(178), TX(2055), TX(2056)})); t43119.next();) { Value q2_24703 = t43119.now();
{
Value v2_24704 = element(K2_24690->v, q2_24703);
(void)({ const Value t43120 = global(NM(50), SITE(27237)); ({ const Value t43121[] = {K2_24690->v, q2_24703, made(SHAPE(494), {Value(function(w2603, "get", 0, {q2_24703, v2_24704}, 0))})}; invoke(t43120, NM(1610), SITE(27238), t43121, uint32_t(3)); }); });
}
}
}
for (Walk t43122(listed({TX(143), TX(2057), TX(2058), TX(2059), TX(2060), TX(2061), TX(1821), TX(2062)})); t43122.next();) { Value q2_24707 = t43122.now();
(void)({ const Value t43123 = f2596(element(K0_24686, q2_24707), moves_24687); put(K2_24690->v, q2_24707, t43123); t43123; });
}
(void)(c2_22019->v = X_24683);
{ Finally fin_43124([&] {
(void)(c2_22019->v = was_24685);
});
{
(void)({ const Value t43125[] = {K2_24690->v}; call(paint4_24684, undefined, t43125, uint32_t(1)); });
}
}
return (truthy(moves_24687->v) ? null : hold4_24688);
}
Value w2595(const Call& c) { (void)c; Box* c2_22019 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* time_22034 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value st6_22022 = c.fn->held_()[2]; Box* keep4_22131 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* big4_22124 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* turn8_22036 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* sunX_22061 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* view10_22057 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* along4_22251 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* inTunnel_22137 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box11_22020 = c.fn->held_()[10]; Box* right2_22054 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_22021 = c.fn->held_()[12]; Box* land2_22037 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_22042 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_22029 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_22028 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_22040 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_22039 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_22032 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_22055 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_22056 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_22049 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_22052 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_22053 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X0_22155 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X1_22156 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L5_22077 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line10_22116 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_22115 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_22071 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_22047 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__22075 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* sky3_22058 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* lamps4_22090 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lampK_22087 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* glare2_22094 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* thick_22096 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* win3_22099 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* hour_22095 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* dew_22123 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* doy_22066 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* sunEl_22059 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* bare6_22068 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* autumn2_22067 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* snow2_22069 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* ra_22072 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* rb_22073 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rt_22074 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* RG_22033 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* now4_22102 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* own9_22027 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* len3_22038 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* water5_22136 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* seaNow_22145 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* FARS2_22150 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* motor_22151 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* tone3_22120 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* across4_22203 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* airy2_22118 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* frost_22110 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* dry6_22111 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* ground8_22113 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rock3_22114 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* smear_22121 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* ride6_22288 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* veh_22290 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* folk4_22244 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* lives_22240 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* herd_22248 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* animal_22246 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* stroll2_22245 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* looks_22243 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* dust2_22249 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* blinkOn_22250 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* headlamp_22292 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* near15_22171 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* clearOf_22178 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* kit__22127 = reinterpret_cast<Box*>(c.fn->held_()[78].b); return Value(f2595(c[0], c[1], c2_22019, time_22034, st6_22022, keep4_22131, big4_22124, turn8_22036, sunX_22061, view10_22057, along4_22251, inTunnel_22137, box11_22020, right2_22054, world_22021, land2_22037, s2_22042, v_22029, vel_22028, f3_22040, k_22039, dz_22032, PX_22055, PY_22056, H0_22049, yh_22052, bot_22053, X0_22155, X1_22156, L5_22077, line10_22116, pale2_22115, white2_22071, here3_22047, here__22075, sky3_22058, lamps4_22090, lampK_22087, glare2_22094, thick_22096, win3_22099, hour_22095, dew_22123, doy_22066, sunEl_22059, bare6_22068, autumn2_22067, snow2_22069, ra_22072, rb_22073, rt_22074, RG_22033, now4_22102, own9_22027, len3_22038, water5_22136, seaNow_22145, FARS2_22150, motor_22151, tone3_22120, across4_22203, airy2_22118, frost_22110, dry6_22111, ground8_22113, rock3_22114, smear_22121, ride6_22288, veh_22290, folk4_22244, lives_22240, herd_22248, animal_22246, stroll2_22245, looks_22243, dust2_22249, blinkOn_22250, headlamp_22292, near15_22171, clearOf_22178, kit__22127)); }
// camping 98541
Value f2992(Value K2_27153, Value X_27154, Value z_27155, Value i_27156, Value T6_27157) { Globals& G = *now_; 
Value P15_27158 = ({ const Value t47925[] = {K2_27153, X_27154, z_27155}; call(G.spot_3091, undefined, t47925, uint32_t(3)); }); Value Q6_27159 = Value(function(w2993, "Q6", 1, {K2_27153, X_27154, z_27155}, 2)); Value wood5_27160 = ({ const Value t47926 = T6_27157; ({ const Value t47927[] = {listed({Value(120.0), Value(98.0), Value(80.0)})}; invoke(t47926, NM(204), SITE(30273), t47927, uint32_t(1)); }); }); bool big4_27161 = less(({ const Value t47928[] = {i_27156, Value(5.0)}; call(G.hash_268, undefined, t47928, uint32_t(2)); }), Value(0.4), 0);
(void)({ Value t47929 = add(X_27154, Value(9.0)); Value t47930 = add(z_27155, Value(1.5)); f2980(K2_27153, TX(2167), t47929, t47930, Value(7.0), i_27156, Value(function(w2994, "", 1, {T6_27157}, 2)), undefined, undefined); });
(void)({ const Value t47931 = K2_27153; ({ const Value t47932[] = {made(SHAPE(520), {(big4_27161 ? TX(2168) : TX(2169)), X_27154, Value(1.0), Value(0.0), Value(5.2), (big4_27161 ? TX(820) : TX(2170)), Value(0.0), Value(1.0), Value(true)}), z_27155, Value(function(w2995, "", 1, {z_27155, K2_27153}, 2))}; invoke(t47931, NM(1596), SITE(30274), t47932, uint32_t(3)); }); });
(void)({ const Value t47933 = P15_27158; ({ const Value t47934[] = {listed({listed({Value((-4.6)), Value(1.9)}), listed({Value((-1.4)), Value(2.25)}), listed({Value((-1.2)), Value(2.12)}), listed({Value((-4.5)), Value(1.76)})}), ({ const Value t47935 = T6_27157; ({ const Value t47936[] = {listed({Value(206.0), Value(186.0), Value(140.0)})}; invoke(t47935, NM(204), SITE(30275), t47936, uint32_t(1)); }); })}; invoke(t47933, NM(562), SITE(30276), t47934, uint32_t(2)); }); });
(void)({ const Value t47937 = P15_27158; ({ const Value t47938[] = {listed({listed({listed({Value((-4.5)), Value(0.0)}), listed({Value((-4.5)), Value(1.84)})})}), wood5_27160, Value(1.3)}; invoke(t47937, NM(210), SITE(30277), t47938, uint32_t(3)); }); });
for (Walk t47939(listed({Value((-3.9)), Value((-2.9))})); t47939.next();) { Value a2_27166 = t47939.now();
(void)({ const Value t47940 = P15_27158; ({ const Value t47941[] = {listed({listed({listed({Value((num(a2_27166) - 0.25)), Value(0.0)}), listed({add(a2_27166, Value(0.2)), Value(0.46)}), listed({Value((num(a2_27166) - 0.3)), Value(0.5)}), listed({Value((num(a2_27166) - 0.42)), Value(1.0)})}), listed({listed({add(a2_27166, Value(0.22)), Value(0.0)}), listed({Value((num(a2_27166) - 0.22)), Value(0.46)})})}), get(T6_27157, NM(190), SITE(30278)), Value(1.1)}; invoke(t47940, NM(210), SITE(30279), t47941, uint32_t(3)); }); });
}
Value nite_27162 = ({ const Value t47942[] = {K2_27153, i_27156}; call(G.lamp4_3081, undefined, t47942, uint32_t(2)); });
(void)({ const Value t47943[] = {K2_27153, nite_27162, Value(function(w2996, "", 0, {K2_27153, P15_27158, X_27154, z_27155, i_27156}, 2))}; call(G.show_3082, undefined, t47943, uint32_t(3)); });
(void)({ const Value t47944[] = {K2_27153, Value((1.0 - num(nite_27162))), Value(function(w2997, "", 0, {K2_27153, X_27154, z_27155, i_27156}, 2))}; call(G.show_3082, undefined, t47944, uint32_t(3)); });
(void)({ Q6_27159; undefined; });
return undefined;
}
// function 99556
Value w3026(const Call& c) { (void)c;     Value R6_27396 = c[0]; 
return ({ const Value t48538 = get(R6_27396, NM(298), SITE(30638)); truthy(t48538) ? t48538 : Value(0.0); });
}
// lo 100936
Value f3076(double X_27752, Value PY_27736, Value n3_27721, Value land2_27734, Value K2_27720, double dx2_27742, Value z2_27739) { 
return ({ const Value t49208[] = {(less(n3_27721, Value(11.0), 0) ? ({ Value t49212 = get(({ Value t49209 = get(land2_27734, NM(855), SITE(31067)); element(t49209, add(n3_27721, Value(1.0))); }), NM(140), SITE(31068)); element(t49212, ({ const Value t49210 = land2_27734; ({ const Value t49211[] = {add(n3_27721, Value(1.0)), get(K2_27720, NM(116), SITE(31069)), Value(Jround((X_27752 / dx2_27742)))}; invoke(t49210, NM(1494), SITE(31070), t49211, uint32_t(3)); }); })); }) : ({ const Value t49213 = land2_27734; ({ const Value t49214[] = {Value(X_27752), z2_27739}; invoke(t49213, NM(81), SITE(31071), t49214, uint32_t(2)); }); })), z2_27739}; call(PY_27736, undefined, t49208, uint32_t(2)); });
}
// function 103915
Value w3206(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_28941 = c.fn->held_()[0]; Box* i_28939 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double G22_28932 = num(c.fn->held_()[2]); const double X_28940 = num(c.fn->held_()[3]);  Value K3_28947 = c[0]; Value P15_28948 = c[1]; 
(void)({ const double t51785 = 0.9; set(get(K3_28947, NM(186), SITE(32493)), NM(290), Value(t51785), SITE(32494)); t51785; });
(void)({ Value t51787 = ({ const Value t51786[] = {K3_28947}; call(G.near6_3171, undefined, t51786, uint32_t(1)); }); f3189(K3_28947, P15_28948, r4_28941, t51787, num(i_28939->v), G22_28932, X_28940); });
return undefined;
}
// y 116834
Value f3427(double X_30901, Value K2_30888, Value Q6_30889, double drop4_30892, Value z_30890) { 
return ({ const Value t56066 = K2_30888; ({ const Value t56067[] = {Value((num(({ const Value t56068 = Q6_30889; ({ const Value t56069[] = {Value(X_30901)}; invoke(t56068, NM(640), SITE(34985), t56069, uint32_t(1)); }); })) - drop4_30892)), z_30890}; invoke(t56066, NM(593), SITE(34986), t56067, uint32_t(2)); }); });
}
// walkers2 117066
Value f3448(Value K2_31078, Value Q6_31079, double z_31080, double v_31081, double G22_31082, double share9_31083, double key7_31084, Value o_31085) { Globals& G = *now_; if (missing(o_31085)) o_31085 = Value(object()); 
if (truthy(get(K2_31078, NM(1720), SITE(35273)))) {
return undefined;
}
const Value t56465 = K2_31078; needObject(t56465); Value time_31086 = get(t56465, NM(502), SITE(35274)); const Value t56467 = listOf(({ const Value t56466[] = {K2_31078, Value(z_31080), Value(3.0)}; call(G.span3_3681, undefined, t56466, uint32_t(3)); })); Value x02_31087 = element(t56467, 0.0); Value x12_31088 = element(t56467, 1.0); double off3_31089 = (v_31081 * num(time_31086)); double dir_31090 = Jsign(v_31081);
{ Box* i_31091 = box(Value((std::floor(((num(x02_31087) - off3_31089) / G22_31082)) - 1.0)));
for (bool t56468 = false;; t56468 = true) { if (t56468) { i_31091 = box(i_31091->v); (i_31091->v = Value((num(i_31091->v) + 1.0)));
 } if (!({ Value t56469 = i_31091->v; less(t56469, Value((std::ceil(((num(x12_31088) - off3_31089) / G22_31082)) + 1.0)), 2); })) break;
{
Value r4_31092 = Value(function(w3449, "r4", 1, {Q6_31079, Value(key7_31084), Value(reinterpret_cast<uint64_t>(i_31091), 0)}, 2));
if (less(f3449(Value(0.0), Q6_31079, key7_31084, i_31091), Value(share9_31083), 1)) {
continue;
}
double X_31093 = ((num(({ Value t56470 = i_31091->v; add(t56470, Value((0.8 * num(f3449(Value(1.0), Q6_31079, key7_31084, i_31091))))); })) * G22_31082) + off3_31089); double end2_31094 = ({ double t56475 = (X_31093 - num(({ const Value t56471 = Q6_31079; ({ const Value t56472[] = {Value(z_31080)}; invoke(t56471, NM(60), SITE(35275), t56472, uint32_t(1)); }); }))); Jmin(t56475, (num(({ const Value t56473 = Q6_31079; ({ const Value t56474[] = {Value(z_31080)}; invoke(t56473, NM(129), SITE(35276), t56474, uint32_t(1)); }); })) - X_31093)); }); Value a2_31095 = ({ const Value t56476[] = {Value(end2_31094), Value(8.0), Value(18.0)}; call(G.ease_267, undefined, t56476, uint32_t(3)); });
if (less(a2_31095, Value(0.0), 2)) {
continue;
}
double id_31096 = std::floor((num(f3449(Value(2.0), Q6_31079, key7_31084, i_31091)) * 1000000.0)); Value L5_31097 = (truthy(get(o_31085, NM(256), SITE(35278))) ? ({ const Value t56477 = o_31085; ({ const Value t56478[] = {Value(id_31096), r4_31092}; invoke(t56477, NM(256), SITE(35277), t56478, uint32_t(2)); }); }) : f3439(Value(id_31096))); double w_31098 = ({ double t56481 = ((({ double t56479 = (num(time_31086) * std::fabs(v_31081)); (t56479 + (40.0 * num(f3449(Value(3.0), Q6_31079, key7_31084, i_31091)))); }) / 0.72) * M_PI); (t56481 / num(({ const Value t56480 = get(L5_31097, NM(152), SITE(35279)); truthy(t56480) ? t56480 : Value(1.0); }))); }); Value was_31099 = get(get(K2_31078, NM(186), SITE(35280)), NM(30), SITE(35281));
(void)({ Value t56483 = get(K2_31078, NM(186), SITE(35282)); ({ const double t56482 = (num(was_31099) * num(a2_31095)); set(t56483, NM(30), Value(t56482), SITE(35283)); t56482; }); });
if (({ Value t56485 = f3449(Value(4.0), Q6_31079, key7_31084, i_31091); less(t56485, ({ const Value t56484 = get(o_31085, NM(1728), SITE(35284)); !t56484.none() ? t56484 : Value(0.3); }), 0); })) {
{
Value M7_31101 = (truthy(get(o_31085, NM(256), SITE(35286))) ? ({ const Value t56486 = o_31085; ({ const Value t56487[] = {Value((id_31096 + 7.0)), r4_31092}; invoke(t56486, NM(256), SITE(35285), t56487, uint32_t(2)); }); }) : f3439(Value((id_31096 + 7.0))));
(void)({ double t56489 = (X_31093 - (dir_31090 * (0.8 + (0.3 * num(f3449(Value(5.0), Q6_31079, key7_31084, i_31091)))))); f3442(K2_31078, Value(t56489), Value((z_31080 + 0.35)), ({ Obj* t56488 = object(4); copyInto(t56488, M7_31101); t56488->put(NM(496), Value(((w_31098 / 0.97) + 1.0))); t56488->put(NM(370), Value(dir_31090)); t56488->put(NM(80), Value(id_31096)); Value{t56488}; }), MISSING); });
}
}
(void)f3442(K2_31078, Value(X_31093), Value(z_31080), ({ Obj* t56490 = object(5); copyInto(t56490, L5_31097); t56490->put(NM(496), Value(w_31098)); t56490->put(NM(370), Value(dir_31090)); t56490->put(NM(80), Value(id_31096)); t56490->put(NM(617), get(o_31085, NM(617), SITE(35287))); Value{t56490}; }), MISSING);
if (({ Value t56492 = f3449(Value(6.0), Q6_31079, key7_31084, i_31091); less(t56492, ({ const Value t56491 = get(o_31085, NM(1729), SITE(35288)); !t56491.none() ? t56491 : Value(0.12); }), 0); })) {
(void)f3444(K2_31078, (X_31093 + (dir_31090 * 1.3)), (z_31080 - 0.1), dir_31090, w_31098, f3449(Value(7.0), Q6_31079, key7_31084, i_31091));
}
(void)({ const Value t56493 = was_31099; set(get(K2_31078, NM(186), SITE(35289)), NM(30), t56493, SITE(35290)); t56493; });
}
} }
return undefined;
}
// function 117328
Value w3474(const Call& c) { (void)c;   const double X_31226 = num(c.fn->held_()[0]); const Value K2_31138 = c.fn->held_()[1]; const Value Q6_31139 = c.fn->held_()[2]; const double z_31228 = num(c.fn->held_()[3]); const Value r4_31225 = c.fn->held_()[4]; const Value busy3_31145 = c.fn->held_()[5];   
{ double e_31236 = 0.0;
for (; (e_31236 < 2.0); (e_31236 = (e_31236 + 1.0))) {
{
double x_31237 = ((X_31226 + (e_31236 * 3.0)) - 1.5);
(void)f3493(K2_31138, Q6_31139, x_31237, z_31228, less(({ const Value t56857[] = {Value((5.0 + e_31236))}; call(r4_31225, undefined, t56857, uint32_t(1)); }), busy3_31145, 0));
}
} }
return undefined;
}
// strip6 119361
Value f3657(Value a2_32474, Value b_32475, double d0_32476, double d1_32477, Value col_32478, Value c2_32471, Value p_32472) { 
(void)({ const Value t59714 = c2_32471; invoke(t59714, NM(119), SITE(37209), nullptr, uint32_t(0)); });
(void)({ const Value t59715 = c2_32471; ({ Arr* t59716 = array(1); spread(t59716, ({ const Value t59717[] = {a2_32474, Value(0.02), Value(d0_32476)}; call(p_32472, undefined, t59717, uint32_t(3)); })); const Value t59716r = invoke(t59715, NM(326), SITE(37210), t59716->a, uint32_t(t59716->n)); keep(t59716); t59716r; }); });
(void)({ const Value t59718 = c2_32471; ({ Arr* t59719 = array(1); spread(t59719, ({ const Value t59720[] = {b_32475, Value(0.02), Value(d0_32476)}; call(p_32472, undefined, t59720, uint32_t(3)); })); const Value t59719r = invoke(t59718, NM(276), SITE(37211), t59719->a, uint32_t(t59719->n)); keep(t59719); t59719r; }); });
(void)({ const Value t59721 = c2_32471; ({ Arr* t59722 = array(1); spread(t59722, ({ const Value t59723[] = {b_32475, Value(0.02), Value(d1_32477)}; call(p_32472, undefined, t59723, uint32_t(3)); })); const Value t59722r = invoke(t59721, NM(276), SITE(37212), t59722->a, uint32_t(t59722->n)); keep(t59722); t59722r; }); });
(void)({ const Value t59724 = c2_32471; ({ Arr* t59725 = array(1); spread(t59725, ({ const Value t59726[] = {a2_32474, Value(0.02), Value(d1_32477)}; call(p_32472, undefined, t59726, uint32_t(3)); })); const Value t59725r = invoke(t59724, NM(276), SITE(37213), t59725->a, uint32_t(t59725->n)); keep(t59725); t59725r; }); });
(void)({ const Value t59727 = c2_32471; invoke(t59727, NM(277), SITE(37214), nullptr, uint32_t(0)); });
(void)({ const Value t59728 = col_32478; set(c2_32471, NM(27), t59728, SITE(37215)); t59728; });
(void)({ const Value t59729 = c2_32471; invoke(t59729, NM(204), SITE(37216), nullptr, uint32_t(0)); });
return undefined;
}
// G22 119380
Value f3659(double X_32493, Value K2_32480) { 
return ({ const Value t59783 = get(K2_32480, NM(500), SITE(37243)); ({ const Value t59784[] = {Value(X_32493)}; invoke(t59783, NM(42), SITE(37244), t59784, uint32_t(1)); }); });
}
// ok2 123667
Value f3890(double X_34218, Value K2_34203) { Globals& G = *now_; 
Value q2_34219 = ({ const Value t63722[] = {K2_34203, Value(X_34218)}; call(G.lookAt2_3961, undefined, t63722, uint32_t(2)); });
return ({ const Value t63728 = ({ const Value t63725 = q2_34219; !truthy(t63725) ? t63725 : ({ const Value t63723 = listed({TX(2394), TX(2103), TX(2393)}); ({ const Value t63724[] = {get(q2_34219, NM(256), SITE(39390))}; invoke(t63723, NM(443), SITE(39391), t63724, uint32_t(1)); }); }); }); !truthy(t63728) ? t63728 : ({ const Value t63726 = K2_34203; ({ const Value t63727[] = {Value(X_34218), Value(14.0)}; invoke(t63726, NM(598), SITE(39392), t63727, uint32_t(2)); }); }); });
}
// e 129186
Value f4057(Value y_35556, Value d_35557, Value p_35551, double q2_35554, Value out10_35541) { Globals& G = *now_; 
Value v_35558 = ({ const Value t67016[] = {p_35551, add(Value(q2_35554), d_35557)}; call(G.lay3_4147, undefined, t67016, uint32_t(2)); });
return listed({({ Value t67017 = get(p_35551, NM(7), SITE(41112)); add(t67017, element(v_35558, 0.0)); }), Value((num(y_35556) - num(get(out10_35541, NM(8), SITE(41113))))), ({ Value t67018 = get(p_35551, NM(493), SITE(41114)); add(t67018, element(v_35558, 1.0)); })});
}
Value w4057(const Call& c) { (void)c; const Value p_35551 = c.fn->held_()[0]; const double q2_35554 = num(c.fn->held_()[1]); const Value out10_35541 = c.fn->held_()[2]; return Value(f4057(c[0], c[1], p_35551, q2_35554, out10_35541)); }
// mid6 129445
Value f4089(Value z_35844, Value side8_35845, double c0_35837, Value sc_35827, Value b_35833, Value bend4_35838) { 
return ({ Value t67383 = add(Value(c0_35837), ({ const Value t67380 = get(sc_35827, NM(104), SITE(41304)); ({ const Value t67381[] = {b_35833, z_35844, side8_35845}; invoke(t67380, NM(245), SITE(41305), t67381, uint32_t(3)); }); })); add(t67383, ({ const Value t67382[] = {z_35844}; call(bend4_35838, undefined, t67382, uint32_t(1)); })); });
}
// function 129675
Value w4117(const Call& c) { (void)c;     Value l_36055 = c[0]; 
return ({ const Value t67830 = l_36055; ({ const Value t67831[] = {Value(function(w4118, "", 1, {}, 2))}; invoke(t67830, NM(16), SITE(41634), t67831, uint32_t(1)); }); });
}
// function 129718
Value w4126(const Call& c) { (void)c;     Value n3_36106 = c[0]; Value e_36107 = c[1]; 
return add(n3_36106, Value((!equal(get(e_36107, NM(754), SITE(41675)), null) ? 1.0 : 0.0)));
}
// function 129744
Value w4134(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36108 = c.fn->held_()[0]; const Value tiled2_36129 = c.fn->held_()[1]; const double j_36114 = num(c.fn->held_()[2]); const Value c2_36127 = c.fn->held_()[3];  Value e_36132 = c[0]; 
return ({ const Value t67994[] = {({ const Value t67995 = sc_36108; ({ const Value t67996[] = {f4133(e_36132, tiled2_36129, j_36114, c2_36127), Value(0.6)}; invoke(t67995, NM(584), SITE(41816), t67996, uint32_t(2)); }); }), get(get(e_36132, NM(1195), SITE(41817)), NM(259), SITE(41818))}; call(G.dim5_4191, undefined, t67994, uint32_t(2)); });
}
// sown 130326
Value f4261(Value sc_36920, Value L5_36921, Value out10_36922, double S03_36923, Value len3_36924, Value free4_36925) { Globals& G = *now_; 
Value w_36926 = get(sc_36920, NM(4), SITE(42726)); Value sd_36927 = get(w_36926, NM(492), SITE(42727)); Value doy_36928 = get(sc_36920, NM(614), SITE(42728)); Value keep4_36929 = f4222(sc_36920, Value(S03_36923), add(Value(S03_36923), len3_36924));
for (Walk t69212(listed({Value((-1.0)), Value(1.0)})); t69212.next();) { Value side8_36930 = t69212.now();
{ Value s2_36931 = Value(S03_36923);
for (; ({ Value t69214 = s2_36931; less(t69214, add(Value(S03_36923), len3_36924), 0); }); ) {
{
Value P15_36932 = f2057(w_36926, s2_36931, side8_36930);
if (!truthy(P15_36932)) {
{
(void)(s2_36931 = add(s2_36931, Value(4.0)));
continue;
}
}
double end2_36933 = ({ Value t69215 = add(Value(S03_36923), len3_36924); Jmin(num(t69215), num(get(P15_36932, NM(61), SITE(42729)))); }); const Value t69216 = P15_36932; needObject(t69216); Value kind3_36934 = get(t69216, NM(83), SITE(42730)); Value K2_36935 = get(t69216, NM(1195), SITE(42731)); Value F6_36936 = f2061(kind3_36934, doy_36928); Value c2_36937 = ({ const Value t69217 = sc_36920; ({ const Value t69218[] = {get(F6_36936, NM(186), SITE(42732)), Value(0.6)}; invoke(t69217, NM(584), SITE(42733), t69218, uint32_t(2)); }); });
if (equal(kind3_36934, TX(2561))) {
{
(void)({ Value t69220 = s2_36931; f4272(sc_36920, L5_36921, out10_36922, P15_36932, t69220, end2_36933, side8_36930, c2_36937, F6_36936, ({ const Value t69219[] = {P15_36932, doy_36928}; call(G.cutNow_2507, undefined, t69219, uint32_t(2)); }), free4_36925, keep4_36929); });
(void)(s2_36931 = add(get(P15_36932, NM(61), SITE(42734)), Value(0.1)));
continue;
}
}
Value T6_36938 = element(G.STEPS5_4251, kind3_36934);
if (!truthy(T6_36938)) {
{
(void)(s2_36931 = add(get(P15_36932, NM(61), SITE(42735)), Value(0.1)));
continue;
}
}
{ Box* i_36939 = box(Value(std::ceil(({ double t69223 = ({ Value t69222 = s2_36931; (num(t69222) - num(get(P15_36932, NM(117), SITE(42736)))); }); (t69223 / num(get(K2_36935, NM(1494), SITE(42737)))); }))));
for (bool t69221 = false;; t69221 = true) { if (t69221) { i_36939 = box(i_36939->v); (i_36939->v = Value((num(i_36939->v) + 1.0)));
 } if (!less(({ Value t69225 = get(P15_36932, NM(117), SITE(42738)); add(t69225, Value(({ Value t69224 = i_36939->v; (num(t69224) * num(get(K2_36935, NM(1494), SITE(42739)))); }))); }), Value(end2_36933), 0)) break;
{
Value X_36940 = ({ Value t69227 = get(P15_36932, NM(117), SITE(42740)); add(t69227, Value(({ Value t69226 = i_36939->v; (num(t69226) * num(get(K2_36935, NM(1494), SITE(42741)))); }))); }); double H7_36942 = ({ double t69229 = ({ Value t69228 = get(K2_36935, NM(227), SITE(42742)); (num(t69228) * num(get(F6_36936, NM(145), SITE(42743)))); }); (t69229 * (0.94 + (0.12 * num(f4262(0.0, sd_36927, P15_36932, i_36939))))); }); Value tone_2_36943 = ({ const Value t69230 = c2_36937; ({ const Value t69231[] = {Value(function(w4263, "", 1, {sd_36927, P15_36932, Value(reinterpret_cast<uint64_t>(i_36939), 0)}, 2))}; invoke(t69230, NM(16), SITE(42744), t69231, uint32_t(1)); }); });
if (!truthy(({ const Value t69232[] = {X_36940, Value(5.0)}; call(free4_36925, undefined, t69232, uint32_t(2)); }))) {
continue;
}
Box* a2_36944 = box(null);
{ double j_36947 = 0.0;
for (; ({ double t69234 = j_36947; less(Value(t69234), lengthOf(T6_36938, SITE(42745)), 0); }); (j_36947 = (j_36947 + 1.0))) {
{
Value d_36948 = (truthy(j_36947) ? element(T6_36938, j_36947) : Value(({ Value t69236 = element(T6_36938, 0.0); Jmax(num(t69236), num(({ Value t69235 = get(K2_36935, NM(123), SITE(42746)); add(t69235, Value((1.4 * num(f4262(2.0, sd_36927, P15_36932, i_36939))))); }))); }))); Value b_36949 = ({ const Value t69237[] = {sc_36920, out10_36922, X_36940, d_36948, side8_36930}; call(G.spot4_4252, undefined, t69237, uint32_t(5)); });
if (truthy(({ const Value t69238[] = {keep4_36929, X_36940, d_36948, side8_36930}; call(G.held3_4242, undefined, t69238, uint32_t(4)); }))) {
{
(void)(a2_36944->v = null);
continue;
}
}
if (!truthy(a2_36944->v)) {
{
(void)(a2_36944->v = b_36949);
(void)({ Value t69241 = a2_36944->v; ({ const Value t69240 = ({ const Value t69239 = d_36948; set(a2_36944->v, NM(1814), t69239, SITE(42747)); t69239; }); set(t69241, NM(550), t69240, SITE(42748)); t69240; }); });
(void)({ const double t69242 = 1.0; set(a2_36944->v, NM(177), Value(t69242), SITE(42749)); t69242; });
continue;
}
}
(void)({ const Value t69243 = d_36948; set(b_36949, NM(1814), t69243, SITE(42750)); t69243; });
if (!truthy(({ const Value t69244[] = {sc_36920, a2_36944->v, b_36949, X_36940, side8_36930}; call(G.good_4253, undefined, t69244, uint32_t(5)); }))) {
break;
}
bool core2_36950 = ((equal(kind3_36934, TX(1945)) && less(d_36948, Value(G.T_VINES_4249), 2)) && less(get(F6_36936, NM(280), SITE(42751)), Value(0.5), 3));
if (equal(kind3_36934, TX(1947))) {
{
}
} else {
if (less(get(F6_36936, NM(280), SITE(42752)), Value(0.05), 1)) {
{
double wild3_36951 = (equal(kind3_36934, TX(1945)) ? 0.34 : 0.16); double wa_36952 = (0.82 + (0.36 * num(f4262((30.0 + j_36947), sd_36927, P15_36932, i_36939)))); double wb_36953 = (0.82 + (0.36 * num(f4262((31.0 + j_36947), sd_36927, P15_36932, i_36939)))); double W9_36954 = (({ Value t69245 = get(K2_36935, NM(295), SITE(42753)); (num(t69245) * (0.4 + (0.6 * num(get(F6_36936, NM(280), SITE(42754)))))); }) * (core2_36950 ? 0.5 : 1.0)); double n3_36955 = (W9_36954 * 0.62); double ha_36956 = ((H7_36942 * ((1.0 - (wild3_36951 / 2.0)) + (wild3_36951 * num(f4262((5.0 + j_36947), sd_36927, P15_36932, i_36939))))) * (core2_36950 ? 0.8 : 1.0)); double hb_36957 = ((H7_36942 * ((1.0 - (wild3_36951 / 2.0)) + (wild3_36951 * num(f4262((6.0 + j_36947), sd_36927, P15_36932, i_36939))))) * (core2_36950 ? 0.8 : 1.0)); double g_36958 = 5.0; double u0_36959 = (num(get(a2_36944->v, NM(550), SITE(42755))) * g_36958); double u1_36960 = (num(d_36948) * g_36958); double k_36961 = (num(i_36939->v) * 3.7); double foot8_36962 = (equal(kind3_36934, TX(1945)) ? (core2_36950 ? 0.72 : 0.55) : 0.1); Value tone3_36963 = (core2_36950 ? ({ const Value t69246[] = {tone_2_36943, Value(0.62)}; call(G.mul_4250, undefined, t69246, uint32_t(2)); }) : tone_2_36943);
(void)({ const Value t69247 = L5_36921; ({ const Value t69248[] = {({ const Value t69249 = a2_36944->v; ({ const Value t69250[] = {Value(((-W9_36954) * wa_36952)), Value(foot8_36962)}; invoke(t69249, NM(81), SITE(42756), t69250, uint32_t(2)); }); }), ({ const Value t69251 = b_36949; ({ const Value t69252[] = {Value(((-W9_36954) * wb_36953)), Value(foot8_36962)}; invoke(t69251, NM(81), SITE(42757), t69252, uint32_t(2)); }); }), ({ const Value t69253 = b_36949; ({ const Value t69254[] = {Value(((-n3_36955) * wb_36953)), Value(hb_36957)}; invoke(t69253, NM(81), SITE(42758), t69254, uint32_t(2)); }); }), ({ const Value t69255 = a2_36944->v; ({ const Value t69256[] = {Value(((-n3_36955) * wa_36952)), Value(ha_36956)}; invoke(t69255, NM(81), SITE(42759), t69256, uint32_t(2)); }); }), ({ const Value t69257[] = {tone3_36963, Value(0.76)}; call(G.mul_4250, undefined, t69257, uint32_t(2)); }), Value(4.0), f4264(0.0, u0_36959, k_36961, g_36958), f4264(0.0, u1_36960, k_36961, g_36958), f4264(H7_36942, u1_36960, k_36961, g_36958), f4264(H7_36942, u0_36959, k_36961, g_36958)}; invoke(t69247, NM(1749), SITE(42760), t69248, uint32_t(10)); }); });
(void)({ const Value t69258 = L5_36921; ({ const Value t69259[] = {({ const Value t69260 = a2_36944->v; ({ const Value t69261[] = {Value(((-n3_36955) * wa_36952)), Value(ha_36956)}; invoke(t69260, NM(81), SITE(42761), t69261, uint32_t(2)); }); }), ({ const Value t69262 = b_36949; ({ const Value t69263[] = {Value(((-n3_36955) * wb_36953)), Value(hb_36957)}; invoke(t69262, NM(81), SITE(42762), t69263, uint32_t(2)); }); }), ({ const Value t69264 = b_36949; ({ const Value t69265[] = {Value((n3_36955 * wb_36953)), Value(hb_36957)}; invoke(t69264, NM(81), SITE(42763), t69265, uint32_t(2)); }); }), ({ const Value t69266 = a2_36944->v; ({ const Value t69267[] = {Value((n3_36955 * wa_36952)), Value(ha_36956)}; invoke(t69266, NM(81), SITE(42764), t69267, uint32_t(2)); }); }), ({ const Value t69268[] = {tone3_36963, Value(1.08)}; call(G.mul_4250, undefined, t69268, uint32_t(2)); }), Value(4.0), f4264(H7_36942, u0_36959, k_36961, g_36958), f4264(H7_36942, u1_36960, k_36961, g_36958), f4264((H7_36942 + (2.0 * n3_36955)), u1_36960, k_36961, g_36958), f4264((H7_36942 + (2.0 * n3_36955)), u0_36959, k_36961, g_36958)}; invoke(t69258, NM(1749), SITE(42765), t69259, uint32_t(10)); }); });
(void)({ const Value t69269 = L5_36921; ({ const Value t69270[] = {({ const Value t69271 = a2_36944->v; ({ const Value t69272[] = {Value((n3_36955 * wa_36952)), Value(ha_36956)}; invoke(t69271, NM(81), SITE(42766), t69272, uint32_t(2)); }); }), ({ const Value t69273 = b_36949; ({ const Value t69274[] = {Value((n3_36955 * wb_36953)), Value(hb_36957)}; invoke(t69273, NM(81), SITE(42767), t69274, uint32_t(2)); }); }), ({ const Value t69275 = b_36949; ({ const Value t69276[] = {Value((W9_36954 * wb_36953)), Value(foot8_36962)}; invoke(t69275, NM(81), SITE(42768), t69276, uint32_t(2)); }); }), ({ const Value t69277 = a2_36944->v; ({ const Value t69278[] = {Value((W9_36954 * wa_36952)), Value(foot8_36962)}; invoke(t69277, NM(81), SITE(42769), t69278, uint32_t(2)); }); }), ({ const Value t69279[] = {tone3_36963, Value(0.9)}; call(G.mul_4250, undefined, t69279, uint32_t(2)); }), Value(4.0), f4264(H7_36942, u0_36959, k_36961, g_36958), f4264(H7_36942, u1_36960, k_36961, g_36958), f4264(0.0, u1_36960, k_36961, g_36958), f4264(0.0, u0_36959, k_36961, g_36958)}; invoke(t69269, NM(1749), SITE(42770), t69270, uint32_t(10)); }); });
if (truthy(get(a2_36944->v, NM(177), SITE(42771)))) {
{
(void)({ const Value t69280 = L5_36921; ({ const Value t69281[] = {({ const Value t69282 = a2_36944->v; ({ const Value t69283[] = {Value(((-W9_36954) * wa_36952)), Value(foot8_36962)}; invoke(t69282, NM(81), SITE(42772), t69283, uint32_t(2)); }); }), ({ const Value t69284 = a2_36944->v; ({ const Value t69285[] = {Value(((-n3_36955) * wa_36952)), Value(ha_36956)}; invoke(t69284, NM(81), SITE(42773), t69285, uint32_t(2)); }); }), ({ const Value t69286 = a2_36944->v; ({ const Value t69287[] = {Value((n3_36955 * wa_36952)), Value(ha_36956)}; invoke(t69286, NM(81), SITE(42774), t69287, uint32_t(2)); }); }), ({ const Value t69288 = a2_36944->v; ({ const Value t69289[] = {Value((W9_36954 * wa_36952)), Value(foot8_36962)}; invoke(t69288, NM(81), SITE(42775), t69289, uint32_t(2)); }); }), ({ const Value t69290[] = {tone3_36963, Value(0.84)}; call(G.mul_4250, undefined, t69290, uint32_t(2)); }), Value(4.0), f4264(0.0, 0.0, k_36961, g_36958), f4264(H7_36942, 0.0, k_36961, g_36958), f4264(H7_36942, ((2.0 * W9_36954) * g_36958), k_36961, g_36958), f4264(0.0, ((2.0 * W9_36954) * g_36958), k_36961, g_36958)}; invoke(t69280, NM(1749), SITE(42776), t69281, uint32_t(10)); }); });
(void)({ const double t69291 = 0.0; set(a2_36944->v, NM(177), Value(t69291), SITE(42777)); t69291; });
}
}
}
}
}
if ((equal(kind3_36934, TX(1947)) || equal(kind3_36934, TX(1945)))) {
{
double tall2_36967 = (equal(kind3_36934, TX(1947)) ? 7.0 : 1.75); Value wood5_36968 = ({ const Value t69292 = sc_36920; ({ const Value t69293[] = {listed({Value(126.0), Value(104.0), Value(82.0)}), Value(0.2)}; invoke(t69292, NM(584), SITE(42778), t69293, uint32_t(2)); }); }); double t_36969 = (equal(kind3_36934, TX(1947)) ? 0.1 : 0.05);
for (Walk t69294((truthy(get(a2_36944->v, NM(1097), SITE(42779))) ? listed({b_36949}) : listed({a2_36944->v, b_36949}))); t69294.next();) { Value e_36970 = t69294.now();
{
if (less(get(e_36970, NM(1814), SITE(42780)), Value(34.0), 1)) {
continue;
}
(void)({ const Value t69295 = L5_36921; ({ const Value t69296[] = {({ const Value t69297 = e_36970; ({ const Value t69298[] = {Value((-t_36969)), Value(0.0)}; invoke(t69297, NM(81), SITE(42781), t69298, uint32_t(2)); }); }), ({ const Value t69299 = e_36970; ({ const Value t69300[] = {Value(t_36969), Value(0.0)}; invoke(t69299, NM(81), SITE(42782), t69300, uint32_t(2)); }); }), ({ const Value t69301 = e_36970; ({ const Value t69302[] = {Value(t_36969), Value(tall2_36967)}; invoke(t69301, NM(81), SITE(42783), t69302, uint32_t(2)); }); }), ({ const Value t69303 = e_36970; ({ const Value t69304[] = {Value((-t_36969)), Value(tall2_36967)}; invoke(t69303, NM(81), SITE(42784), t69304, uint32_t(2)); }); }), wood5_36968, Value(3.0)}; invoke(t69295, NM(1749), SITE(42785), t69296, uint32_t(6)); }); });
(void)({ const double t69305 = 1.0; set(e_36970, NM(1097), Value(t69305), SITE(42786)); t69305; });
}
}
for (Walk t69306((equal(kind3_36934, TX(1947)) ? listed({Value(6.9)}) : (less(get(F6_36936, NM(280), SITE(42787)), Value(0.5), 0) ? (less(d_36948, Value(17.0), 0) ? listed({Value(0.85), Value(1.45)}) : listed({Value(1.45)})) : Value(array())))); t69306.next();) { Value y_36971 = t69306.now();
(void)({ const Value t69307 = L5_36921; ({ const Value t69308[] = {({ const Value t69309 = a2_36944->v; ({ const Value t69310[] = {Value(0.0), y_36971}; invoke(t69309, NM(81), SITE(42788), t69310, uint32_t(2)); }); }), ({ const Value t69311 = b_36949; ({ const Value t69312[] = {Value(0.0), y_36971}; invoke(t69311, NM(81), SITE(42789), t69312, uint32_t(2)); }); }), ({ const Value t69313 = b_36949; ({ const Value t69314[] = {Value(0.0), add(y_36971, Value(0.05))}; invoke(t69313, NM(81), SITE(42790), t69314, uint32_t(2)); }); }), ({ const Value t69315 = a2_36944->v; ({ const Value t69316[] = {Value(0.0), add(y_36971, Value(0.05))}; invoke(t69315, NM(81), SITE(42791), t69316, uint32_t(2)); }); }), listed({Value(134.0), Value(128.0), Value(120.0)}), Value(3.0)}; invoke(t69307, NM(1749), SITE(42792), t69308, uint32_t(6)); }); });
}
if (((equal(kind3_36934, TX(1945)) && less(get(F6_36936, NM(280), SITE(42793)), Value(0.5), 0)) && less(d_36948, Value(17.0), 0))) {
{ Value x_36972 = add(get(a2_36944->v, NM(550), SITE(42794)), Value(0.7)); double e_36973 = 0.0;
for (; less(x_36972, d_36948, 0); (void)(x_36972 = add(x_36972, Value(1.5))), (e_36973 = (e_36973 + 1.0))) {
{
double u_36974 = ({ double t69319 = ({ Value t69318 = x_36972; (num(t69318) - num(get(a2_36944->v, NM(550), SITE(42795)))); }); (t69319 / (num(d_36948) - num(get(a2_36944->v, NM(550), SITE(42796))))); }); double n3_36976 = (0.12 * (num(f4262(({ double t69320 = (70.0 + e_36973); (t69320 + (9.0 * j_36947)); }), sd_36927, P15_36932, i_36939)) - 0.5));
(void)({ const Value t69321 = L5_36921; ({ const Value t69322[] = {f4265((-0.045), 0.0, a2_36944, b_36949, u_36974), f4265(0.045, 0.0, a2_36944, b_36949, u_36974), f4265((n3_36976 + 0.07), 0.85, a2_36944, b_36949, u_36974), f4265((n3_36976 - 0.07), 0.85, a2_36944, b_36949, u_36974), ({ const Value t69323 = sc_36920; ({ const Value t69324[] = {listed({Value(96.0), Value(76.0), Value(60.0)}), Value(0.1)}; invoke(t69323, NM(584), SITE(42797), t69324, uint32_t(2)); }); }), Value(3.0)}; invoke(t69321, NM(1749), SITE(42798), t69322, uint32_t(6)); }); });
}
} }
}
}
}
(void)({ const Value t69325 = d_36948; set(b_36949, NM(550), t69325, SITE(42799)); t69325; });
(void)(a2_36944->v = b_36949);
}
} }
}
} }
(void)(s2_36931 = add(get(P15_36932, NM(61), SITE(42800)), Value(0.1)));
}
} }
}
return undefined;
}
// function 132233
Value w4415(const Call& c) { (void)c;     Value v_38175 = c[0]; 
return Value((num(v_38175) / 255.0));
}
// function 134575
Value w4454(const Call& c) { (void)c;   const Value q2_38461 = c.fn->held_()[0]; const Value L5_38459 = c.fn->held_()[1]; const Value out10_38458 = c.fn->held_()[2]; const Value R6_38460 = c.fn->held_()[3];  Value i_38492 = c[0]; Value X_38493 = c[1]; Value h4_38494 = c[2]; 
if (({ Value t71796 = ({ const Value t71795[] = {Value(0.0)}; call(h4_38494, undefined, t71795, uint32_t(1)); }); less(t71796, Value((equal(q2_38461, TX(53)) ? 0.75 : 0.2)), 0); })) {
{
Value o_38495 = ({ Value t71798 = add(L5_38459, Value(1.0)); add(t71798, Value((7.0 * num(({ const Value t71797[] = {Value(1.0)}; call(h4_38494, undefined, t71797, uint32_t(1)); }))))); }); Value l_38496 = Value(array());
{ double k_38497 = 0.0;
for (; (k_38497 < 4.0); (k_38497 = (k_38497 + 1.0))) {
(void)({ const Value t71800 = l_38496; ({ const Value t71801[] = {listed({add(X_38493, Value(({ double t71803 = k_38497; (t71803 * (1.0 + (2.0 * num(({ const Value t71802[] = {Value(2.0)}; call(h4_38494, undefined, t71802, uint32_t(1)); }))))); }))), add(o_38495, Value(((num(({ const Value t71804[] = {Value(3.0), Value(k_38497)}; call(h4_38494, undefined, t71804, uint32_t(2)); })) - 0.5) * 1.6)))})}; invoke(t71800, NM(2), SITE(44152), t71801, uint32_t(1)); }); });
} }
(void)({ const Value t71805 = out10_38458; ({ const Value t71806[] = {made(SHAPE(684), {l_38496, Value(0.06), listed({Value(0.56), Value(0.56), Value(0.57)})})}; invoke(t71805, NM(2), SITE(44153), t71806, uint32_t(1)); }); });
}
}
if (({ Value t71808 = ({ const Value t71807[] = {Value(4.0)}; call(h4_38494, undefined, t71807, uint32_t(1)); }); less(t71808, Value((equal(q2_38461, TX(53)) ? 0.22 : 0.3)), 0); })) {
{
double w_38498 = (1.1 + (1.5 * num(({ const Value t71809[] = {Value(7.0)}; call(h4_38494, undefined, t71809, uint32_t(1)); })))); double k_38499 = (3.5 + (6.0 * num(({ const Value t71810[] = {Value(8.0)}; call(h4_38494, undefined, t71810, uint32_t(1)); })))); bool far8_38500 = less(({ const Value t71811[] = {Value(5.0)}; call(h4_38494, undefined, t71811, uint32_t(1)); }), Value(0.5), 0); Value o_38501 = ({ Value t71814 = (far8_38500 ? add(L5_38459, Value(0.45)) : Value((-1.45))); add(t71814, Value(({ double t71813 = ((num((far8_38500 ? Value(((-2.25) - num(L5_38459))) : add(R6_38460, Value(1.0)))) - 0.45) - w_38498); (t71813 * num(({ const Value t71812[] = {Value(9.0)}; call(h4_38494, undefined, t71812, uint32_t(1)); }))); }))); }); double v_38502 = (less(({ const Value t71815[] = {Value(6.0)}; call(h4_38494, undefined, t71815, uint32_t(1)); }), Value(0.6), 0) ? 0.84 : 1.09); Value p_38504 = listed({listed({add(X_38493, Value(f4455(0.0, h4_38494))), add(o_38501, Value(f4455(1.0, h4_38494)))}), listed({add(X_38493, Value((k_38499 * 0.46))), add(o_38501, Value((f4455(2.0, h4_38494) * 0.6)))}), listed({({ Value t71816 = add(X_38493, Value(k_38499)); add(t71816, Value(f4455(3.0, h4_38494))); }), add(o_38501, Value(f4455(4.0, h4_38494)))}), listed({({ Value t71817 = add(add(X_38493, Value(k_38499)), Value(0.3)); add(t71817, Value(f4455(5.0, h4_38494))); }), ({ Value t71818 = add(o_38501, Value(w_38498)); add(t71818, Value(f4455(6.0, h4_38494))); })}), listed({add(X_38493, Value((k_38499 * 0.6))), ({ Value t71819 = add(o_38501, Value(w_38498)); add(t71819, Value((f4455(7.0, h4_38494) * 0.6))); })}), listed({({ Value t71820 = add(X_38493, Value(0.25)); add(t71820, Value(f4455(8.0, h4_38494))); }), ({ Value t71821 = add(o_38501, Value(w_38498)); add(t71821, Value(f4455(9.0, h4_38494))); })})});
(void)({ const Value t71822 = out10_38458; ({ const Value t71823[] = {made(SHAPE(683), {p_38504, listed({Value(v_38502), Value(v_38502), Value(v_38502)})}), made(SHAPE(684), {({ Arr* t71824 = array(2); spread(t71824, p_38504); t71824->push(element(p_38504, 0.0)); Value{t71824}; }), Value(0.05), listed({Value(0.66), Value(0.66), Value(0.67)})})}; invoke(t71822, NM(2), SITE(44154), t71823, uint32_t(2)); }); });
}
}
return undefined;
}
// P15 135148
Value f4536(double x_39093, Value y_39094, Value at19_39080, Value f3_39090, Value p_39079) { 
return ({ const Value t72535[] = {f3_39090, Value(x_39093), add(get(p_39079, NM(542), SITE(44460)), y_39094)}; call(at19_39080, undefined, t72535, uint32_t(3)); });
}
// function 137176
Value w4574(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_39485 = c.fn->held_()[0];  Value s2_39492 = c[0]; 
return Value((((!truthy(get(s2_39492, NM(136), SITE(45103))) && ({ Value t73423 = ({ const Value t73422[] = {get(s2_39492, NM(321), SITE(45104)), get(s2_39492, NM(322), SITE(45105)), get(q2_39485, NM(321), SITE(45106)), get(q2_39485, NM(322), SITE(45107))}; call(G.cross4_4505, undefined, t73422, uint32_t(4)); }); less(t73423, Value((0.3 * num(get(q2_39485, NM(4), SITE(45108))))), 1); })) && ({ Value t73424 = get(s2_39492, NM(368), SITE(45109)); less(t73424, Value((num(get(q2_39485, NM(368), SITE(45110))) - 0.3)), 0); })) && ({ Value t73425 = get(s2_39492, NM(369), SITE(45111)); less(t73425, Value((num(get(q2_39485, NM(368), SITE(45112))) - 0.5)), 1); })));
}
// function 137600
Value w4612(const Call& c) { (void)c;     Value a2_39646 = c[0]; Value b_39647 = c[1]; 
return Value((num(a2_39646) - num(b_39647)));
}
// U2 137643
Value f4621(Value x_39673, Value y_39674, Value card5_39654, double W9_39663, double T6_39664) { 
return listed({Value(((num(x_39673) - num(get(card5_39654, NM(321), SITE(45734)))) / W9_39663)), Value(((num(get(card5_39654, NM(369), SITE(45735))) - num(y_39674)) / T6_39664))});
}
Value w4621(const Call& c) { (void)c; const Value card5_39654 = c.fn->held_()[0]; const double W9_39663 = num(c.fn->held_()[1]); const double T6_39664 = num(c.fn->held_()[2]); return Value(f4621(c[0], c[1], card5_39654, W9_39663, T6_39664)); }
// hold2 137925
Value f4686(Value f3_40041, Value lumps_40042, double near15_40043, double near24_40044) { Globals& G = *now_; 

Value all6_40048 = ({ Arr* t74308 = array(2); spread(t74308, ({ const Value t74309 = get(f3_40041, NM(117), SITE(45946)); ({ const Value t74310[] = {Value(function(w4691, "", 1, {}, 2))}; invoke(t74309, NM(16), SITE(45947), t74310, uint32_t(1)); }); })); spread(t74308, ({ const Value t74311 = lumps_40042; ({ const Value t74312[] = {Value(function(w4692, "", 1, {}, 2))}; invoke(t74311, NM(16), SITE(45948), t74312, uint32_t(1)); }); })); Value{t74308}; });



Value free4_40056 = ({ const Value t74313 = all6_40048; ({ const Value t74314[] = {Value(function(w4700, "", 1, {}, 2))}; invoke(t74313, NM(70), SITE(45949), t74314, uint32_t(1)); }); }); Value T6_40057 = construct(global(NM(679), SITE(45950)), nullptr, uint32_t(0));
for (Walk t74315(free4_40056); t74315.next();) { Value p_40084 = t74315.now();
(void)({ const Value t74316 = T6_40057; ({ const Value t74317[] = {p_40084, Value(array())}; invoke(t74316, NM(76), SITE(45951), t74317, uint32_t(2)); }); });
}
for (Walk t74318(free4_40056); t74318.next();) { Value p_40085 = t74318.now();
for (Walk t74319(all6_40048); t74319.next();) { Value q2_40086 = t74319.now();
if ((!equal(p_40085, q2_40086) && !truthy(({ const Value t74326 = ({ const Value t74320 = T6_40057; ({ const Value t74321[] = {q2_40086}; invoke(t74320, NM(84), SITE(45952), t74321, uint32_t(1)); }); }); !truthy(t74326) ? t74326 : ({ const Value t74324 = ({ const Value t74322 = T6_40057; ({ const Value t74323[] = {q2_40086}; invoke(t74322, NM(75), SITE(45953), t74323, uint32_t(1)); }); }); ({ const Value t74325[] = {Value(function(w4701, "", 1, {p_40085}, 2))}; invoke(t74324, NM(73), SITE(45954), t74325, uint32_t(1)); }); }); })))) {
{
double g_40088 = f4696(p_40085, q2_40086, near24_40044, near15_40043);
if ((g_40088 < 1000000000.0)) {
{
(void)({ const Value t74329 = ({ const Value t74327 = T6_40057; ({ const Value t74328[] = {p_40085}; invoke(t74327, NM(75), SITE(45955), t74328, uint32_t(1)); }); }); ({ const Value t74330[] = {listed({q2_40086, Value(g_40088)})}; invoke(t74329, NM(2), SITE(45956), t74330, uint32_t(1)); }); });
(void)({ Value t74332; t74332 = ({ const Value t74335 = ({ const Value t74333 = T6_40057; ({ const Value t74334[] = {q2_40086}; invoke(t74333, NM(75), SITE(45957), t74334, uint32_t(1)); }); }); if (t74335.none()) goto L74331; ({ const Value t74336[] = {listed({p_40085, Value(g_40088)})}; invoke(t74335, NM(2), SITE(45958), t74336, uint32_t(1)); }); }); L74331: t74332; });
}
}
}
}
}
}
for (Walk t74337(({ const Value t74338 = T6_40057; invoke(t74338, NM(1411), SITE(45959), nullptr, uint32_t(0)); })); t74337.next();) { Value l_40089 = t74337.now();
{
double g_40090 = num(add(({ const Value t74339 = global(NM(14), SITE(45960)); ({ Arr* t74340 = array(1); spread(t74340, ({ const Value t74341 = l_40089; ({ const Value t74342[] = {Value(function(w4702, "", 1, {}, 2))}; invoke(t74341, NM(16), SITE(45961), t74342, uint32_t(1)); }); })); const Value t74340r = invoke(t74339, NM(134), SITE(45962), t74340->a, uint32_t(t74340->n)); keep(t74340); t74340r; }); }), Value(0.8)));
for (Walk t74343(l_40089); t74343.next();) { Value e_40092 = t74343.now();
(void)({ const bool t74344 = less(element(e_40092, 1.0), Value(g_40090), 2); put(e_40092, Value(2.0), Value(t74344)); t74344; });
}
}
}

{ (void)f4703(free4_40056, T6_40057);
for (; ; ) {
{
Value best2_40097 = null;
for (Walk t74346(free4_40056); t74346.next();) { Value p2_40106 = t74346.now();
if (!truthy(get(p2_40106, NM(1328), SITE(45963)))) {
{
for (Walk t74347(({ const Value t74349 = T6_40057; ({ const Value t74350[] = {p2_40106}; invoke(t74349, NM(75), SITE(45964), t74350, uint32_t(1)); }); })); t74347.next();) { const Value t74348 = listOf(t74347.now()); Value q3_40107 = element(t74348, 0.0); Value g_40108 = element(t74348, 1.0);
if (truthy(get(q3_40107, NM(1328), SITE(45965)))) {
{
double k_40109 = ({ Value t74352 = add(g_40108, Value((f4699(p2_40106, q3_40107) * 0.002))); (num(t74352) - Jmin(0.05, (({ Value t74351 = element(get(q3_40107, NM(7), SITE(45966)), 2.0); (num(t74351) - num(element(get(q3_40107, NM(7), SITE(45967)), 0.0))); }) * 0.001))); });
if ((!truthy(best2_40097) || less(Value(k_40109), element(best2_40097, 0.0), 0))) {
(void)(best2_40097 = listed({Value(k_40109), p2_40106, q3_40107}));
}
}
}
}
}
}
}
if (!truthy(best2_40097)) {
break;
}
const Value t74353 = listOf(best2_40097); Value p_40098 = element(t74353, 1.0); Value q2_40099 = element(t74353, 2.0); Value D11_40100 = (truthy(get(p_40098, NM(103), SITE(45970))) ? get(get(p_40098, NM(103), SITE(45968)), NM(1074), SITE(45969)) : Value(0.0)); double y_40101 = (num(({ Value t74354 = element(get(p_40098, NM(7), SITE(45971)), 1.0); add(t74354, element(get(p_40098, NM(7), SITE(45972)), 3.0)); })) / 2.0); Value s2_40102 = get(q2_40099, NM(103), SITE(45973));
Value to2_40103 = undefined;
if (!truthy(s2_40102)) {
(void)(to2_40103 = Value(({ Value t74355 = get(get(q2_40099, NM(302), SITE(45974)), NM(129), SITE(45975)); (num(t74355) - (num(D11_40100) / 2.0)); })));
} else {
if (((equal(get(s2_40102, NM(83), SITE(45976)), TX(143)) || equal(get(s2_40102, NM(83), SITE(45977)), TX(2614))) || ({ Value t74356 = element(get(p_40098, NM(7), SITE(45978)), 1.0); less(t74356, Value((num(element(get(q2_40099, NM(7), SITE(45979)), 3.0)) - near15_40043)), 1); }))) {
(void)(to2_40103 = ({ Value t74357 = get(s2_40102, NM(129), SITE(45980)); add(t74357, Value(((num(get(s2_40102, NM(1074), SITE(45981))) - num(D11_40100)) / 2.0))); }));
} else {
{
Value face7_40110 = ({ const Value t74358[] = {s2_40102, ({ const Value t74359[] = {Value(y_40101), element(get(q2_40099, NM(7), SITE(45982)), 1.0), element(get(q2_40099, NM(7), SITE(45983)), 3.0)}; call(G.clamp4_264, undefined, t74359, uint32_t(3)); })}; call(G.lean2_4511, undefined, t74358, uint32_t(2)); });
(void)(to2_40103 = (truthy(({ const Value t74363 = D11_40100; !truthy(t74363) ? t74363 : Value(({ Value t74362 = ({ const Value t74360[] = {element(get(p_40098, NM(7), SITE(45984)), 0.0), element(get(p_40098, NM(7), SITE(45985)), 2.0), get(s2_40102, NM(321), SITE(45986)), get(s2_40102, NM(322), SITE(45987))}; call(G.cross4_4505, undefined, t74360, uint32_t(4)); }); less(t74362, Value((0.5 * ({ Value t74361 = element(get(p_40098, NM(7), SITE(45988)), 2.0); (num(t74361) - num(element(get(p_40098, NM(7), SITE(45989)), 0.0))); }))), 0); })); })) ? add(face7_40110, Value(0.07)) : Value((num(face7_40110) - (truthy(D11_40100) ? (num(D11_40100) - 0.02) : 0.1)))));
}
}
}
double by3_40104 = ({ Value t74364 = to2_40103; (num(t74364) - num(f4694(p_40098))); }); Value group8_40105 = ({ const Value t74365[] = {listed({p_40098})}; construct(global(NM(306), SITE(45990)), t74365, uint32_t(1)); });
for (Walk t74366(group8_40105); t74366.next();) { Value e_40111 = t74366.now();
for (Walk t74367(({ const Value t74369 = T6_40057; ({ const Value t74370[] = {e_40111}; invoke(t74369, NM(75), SITE(45991), t74370, uint32_t(1)); }); })); t74367.next();) { const Value t74368 = listOf(t74367.now()); Value o_40112 = element(t74368, 0.0);
if ((!truthy(get(o_40112, NM(1328), SITE(45992))) && (f4699(e_40111, o_40112) < 0.7))) {
(void)({ const Value t74371 = group8_40105; ({ const Value t74372[] = {o_40112}; invoke(t74371, NM(307), SITE(45993), t74372, uint32_t(1)); }); });
}
}
}
for (Walk t74373(group8_40105); t74373.next();) { Value e_40113 = t74373.now();
{
(void)({ const bool t74374 = true; set(e_40113, NM(1328), Value(t74374), SITE(45994)); t74374; });
if (truthy(get(e_40113, NM(103), SITE(45995)))) {
{
(void)({ const Value t74375 = get(e_40113, NM(103), SITE(45996)); const Value t74377 = get(t74375, NM(129), SITE(45997)); const Value t74378 = add(t74377, Value(by3_40104)); set(t74375, NM(129), t74378, SITE(45998)); t74378; });
}
} else {
{
(void)({ const Value t74379 = get(e_40113, NM(302), SITE(45999)); const Value t74381 = get(t74379, NM(129), SITE(46000)); const Value t74382 = add(t74381, Value(by3_40104)); set(t74379, NM(129), t74382, SITE(46001)); t74382; });
for (Walk t74383(get(get(e_40113, NM(302), SITE(46002)), NM(117), SITE(46003))); t74383.next();) { Value l_40114 = t74383.now();
(void)({ const Value t74384 = l_40114; const Value t74385 = Value(4.0); const Value t74386 = element(t74384, t74385); const Value t74387 = add(t74386, Value(by3_40104)); put(t74384, t74385, t74387); t74387; });
}
}
}
}
}
(void)f4703(free4_40056, T6_40057);
}
} }
for (Walk t74388(free4_40056); t74388.next();) { Value p_40115 = t74388.now();
if (truthy(({ const Value t74390 = ({ const bool t74389 = !truthy(get(p_40115, NM(1328), SITE(46004))); !t74389 ? Value(t74389) : get(p_40115, NM(103), SITE(46005)); }); !truthy(t74390) ? t74390 : Value(less(get(get(p_40115, NM(103), SITE(46006)), NM(368), SITE(46007)), Value(4.0), 1)); }))) {
(void)({ const bool t74391 = true; set(get(p_40115, NM(103), SITE(46008)), NM(1882), Value(t74391), SITE(46009)); t74391; });
}
}
for (Walk t74392(all6_40048); t74392.next();) { Value p_40116 = t74392.now();
if (truthy(get(p_40116, NM(302), SITE(46010)))) {
{
for (Walk t74393(all6_40048); t74393.next();) { Value q2_40117 = t74393.now();
if (truthy(({ const Value t74396 = ({ const Value t74395 = get(q2_40117, NM(103), SITE(46011)); !truthy(t74395) ? t74395 : Value(less(({ const Value t74394[] = {get(p_40116, NM(7), SITE(46012)), get(q2_40117, NM(7), SITE(46013))}; call(G.apartX_4532, undefined, t74394, uint32_t(2)); }), Value(near15_40043), 0)); }); !truthy(t74396) ? t74396 : Value((f4699(p_40116, q2_40117) < 1.0)); }))) {
for (Walk t74397(get(get(p_40116, NM(302), SITE(46014)), NM(117), SITE(46015))); t74397.next();) { Value l_40118 = t74397.now();
for (Walk t74398(listed({get(get(q2_40117, NM(103), SITE(46016)), NM(124), SITE(46017)), ({ Value t74400; t74400 = ({ const Value t74401 = get(get(q2_40117, NM(103), SITE(46018)), NM(565), SITE(46019)); if (t74401.none()) goto L74399; get(t74401, NM(124), SITE(46020)); }); L74399: t74400; })})); t74398.next();) { Value e_40119 = t74398.now();
{
if (!truthy(e_40119)) {
continue;
}
Value g_40120 = ({ const bool t74404 = equal(element(l_40118, 5.0), null); !t74404 ? Value(t74404) : ({ const Value t74402[] = {e_40119, Value((num(({ Value t74403 = element(l_40118, 1.0); add(t74403, element(l_40118, 3.0)); })) / 2.0))}; call(G.span5_4498, undefined, t74402, uint32_t(2)); }); });
if (truthy(g_40120)) {
{
if ((({ Value t74405 = element(l_40118, 0.0); less(t74405, element(g_40120, 1.0), 3); }) && (({ Value t74406 = element(l_40118, 0.0); (num(t74406) - num(element(g_40120, 1.0))); }) < near15_40043))) {
(void)({ const double t74407 = (num(element(g_40120, 1.0)) - 0.03); put(l_40118, Value(0.0), Value(t74407)); t74407; });
} else {
if ((({ Value t74408 = element(l_40118, 2.0); less(t74408, element(g_40120, 0.0), 2); }) && (({ Value t74409 = element(g_40120, 0.0); (num(t74409) - num(element(l_40118, 2.0))); }) < near15_40043))) {
(void)({ const Value t74410 = add(element(g_40120, 0.0), Value(0.03)); put(l_40118, Value(2.0), t74410); t74410; });
}
}
}
}
Value h4_40121 = ({ const Value t74411[] = {e_40119, ({ const Value t74412[] = {Value((num(({ Value t74413 = element(l_40118, 0.0); add(t74413, element(l_40118, 2.0)); })) / 2.0)), add(element(get(q2_40117, NM(7), SITE(46021)), 0.0), Value(0.02)), Value((num(element(get(q2_40117, NM(7), SITE(46022)), 2.0)) - 0.02))}; call(G.clamp4_264, undefined, t74412, uint32_t(3)); })}; call(G.span22_4499, undefined, t74411, uint32_t(2)); });
if (truthy(h4_40121)) {
{
if ((({ Value t74414 = element(l_40118, 1.0); less(t74414, element(h4_40121, 1.0), 3); }) && (({ Value t74415 = element(l_40118, 1.0); (num(t74415) - num(element(h4_40121, 1.0))); }) < near15_40043))) {
(void)({ const double t74416 = (num(element(h4_40121, 1.0)) - 0.05); put(l_40118, Value(1.0), Value(t74416)); t74416; });
} else {
if ((({ Value t74417 = element(l_40118, 3.0); less(t74417, element(h4_40121, 0.0), 2); }) && (({ Value t74418 = element(h4_40121, 0.0); (num(t74418) - num(element(l_40118, 3.0))); }) < near15_40043))) {
(void)({ const Value t74419 = add(element(h4_40121, 0.0), Value(0.05)); put(l_40118, Value(3.0), t74419); t74419; });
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
(void)({ const Value t74424 = ({ const Value t74420 = global(NM(14), SITE(46023)); ({ Arr* t74421 = array(2); t74421->push(Value(0.0)); spread(t74421, ({ const Value t74422 = get(f3_40041, NM(117), SITE(46024)); ({ const Value t74423[] = {Value(function(w4705, "", 1, {}, 2))}; invoke(t74422, NM(16), SITE(46025), t74423, uint32_t(1)); }); })); const Value t74421r = invoke(t74420, NM(134), SITE(46026), t74421->a, uint32_t(t74421->n)); keep(t74421); t74421r; }); }); set(f3_40041, NM(1871), t74424, SITE(46027)); t74424; });
(void)({ const Value t74429 = ({ const Value t74425 = global(NM(14), SITE(46028)); ({ Arr* t74426 = array(2); t74426->push(Value(0.0)); spread(t74426, ({ const Value t74427 = get(f3_40041, NM(117), SITE(46029)); ({ const Value t74428[] = {Value(function(w4706, "", 1, {}, 2))}; invoke(t74427, NM(16), SITE(46030), t74428, uint32_t(1)); }); })); const Value t74426r = invoke(t74425, NM(130), SITE(46031), t74426->a, uint32_t(t74426->n)); keep(t74426); t74426r; }); }); set(f3_40041, NM(1872), t74429, SITE(46032)); t74429; });
return undefined;
}
// function 138008
Value w4705(const Call& c) { (void)c;     Value s2_40122 = c[0]; 
return get(s2_40122, NM(129), SITE(46128));
}
// p 139746
Value f4842(double q2_40966, double k_40967, double X_40957, Value o_40958, double r4_40960, Value y_40959, Value out10_40876, Value cache2_40881, Value sc_40874, Value S03_40878) { 
return ({ Value t76238 = add(o_40958, Value(((std::cos(q2_40966) * r4_40960) * k_40967))); f4848(Value(X_40957), t76238, add(y_40959, Value(((std::sin(q2_40966) * r4_40960) * k_40967))), out10_40876, cache2_40881, sc_40874, S03_40878); });
}
// spot7 140351
Value f4930(double i_41601, Value w_41592, double gap3_41598, Value pole3_41597, Value sc_41588, Value land2_41593, double z_41599, Value out10_41591) { Globals& G = *now_; 
double X_41602 = ((i_41601 + (0.15 * num(({ const Value t77130[] = {get(w_41592, NM(492), SITE(47966)), Value(640.0), Value(i_41601)}; call(G.hash_268, undefined, t77130, uint32_t(3)); })))) * gap3_41598); Value q2_41603 = ({ const Value t77131 = w_41592; ({ const Value t77132[] = {Value(X_41602)}; invoke(t77131, NM(156), SITE(47967), t77132, uint32_t(1)); }); });
if ((!truthy(q2_41603) || !equal(get(q2_41603, NM(725), SITE(47968)), pole3_41597))) {
return null;
}
Value R6_41604 = ({ const Value t77136 = ({ Value t77135 = get(get(sc_41588, NM(104), SITE(47969)), NM(646), SITE(47970)); element(t77135, get(({ const Value t77133 = w_41592; ({ const Value t77134[] = {Value(X_41602), Value(12.0)}; invoke(t77133, NM(81), SITE(47971), t77134, uint32_t(2)); }); }), NM(650), SITE(47972))); }); truthy(t77136) ? t77136 : Value(object()); }); Value h4_41605 = ({ const Value t77137 = land2_41593; ({ const Value t77138[] = {Value(X_41602), Value(z_41599)}; invoke(t77137, NM(81), SITE(47973), t77138, uint32_t(2)); }); });
if (truthy(({ const Value t77151 = ({ const Value t77146 = get(({ const Value t77139 = w_41592; ({ const Value t77140[] = {Value(X_41602), Value(12.0)}; invoke(t77139, NM(81), SITE(47974), t77140, uint32_t(2)); }); }), NM(720), SITE(47975)); truthy(t77146) ? t77146 : ({ Value t77142; t77142 = ({ const Value t77143 = get(land2_41593, NM(615), SITE(47976)); const Value t77144 = get(t77143, NM(754), SITE(47977)); if (t77144.none()) goto L77141; ({ const Value t77145[] = {Value(X_41602), Value(z_41599)}; call(t77144, t77143, t77145, uint32_t(2)); }); }); L77141: t77142; }); }); truthy(t77151) ? t77151 : Value(!less(h4_41605, (truthy(get(R6_41604, NM(724), SITE(47983))) ? Value((Jmax(0.0, num(({ const Value t77150 = ({ Value t77148; t77148 = ({ const Value t77149 = get(R6_41604, NM(701), SITE(47978)); if (t77149.none()) goto L77147; get(t77149, NM(702), SITE(47979)); }); L77147: t77148; }); truthy(t77150) ? t77150 : Value(0.0); }))) + 0.5)) : (truthy(get(R6_41604, NM(701), SITE(47982))) ? add(get(get(R6_41604, NM(701), SITE(47980)), NM(702), SITE(47981)), Value(0.4)) : Value((-1000000000.0)))), 1)); }))) {
return null;
}
Value p_41606 = ({ const Value t77152 = sc_41588; ({ const Value t77153[] = {Value(X_41602), out10_41591}; invoke(t77152, NM(178), SITE(47984), t77153, uint32_t(2)); }); }); double o_41607 = (30.0 - z_41599);
return made(SHAPE(730), {Value(X_41602), p_41606, Value(o_41607), ({ const Value t77154 = sc_41588; ({ const Value t77155[] = {p_41606, Value((-1.0)), Value((-o_41607)), Value(X_41602)}; invoke(t77154, NM(1264), SITE(47985), t77155, uint32_t(4)); }); })});
}
// inside 144115
Value w5070(const Call& c) { Globals& G = *now_; (void)c;   const double H7_42385 = num(c.fn->held_()[0]); const double k_42383 = num(c.fn->held_()[1]); const double W9_42384 = num(c.fn->held_()[2]); const Value d_42386 = c.fn->held_()[3];  Value y_42417 = c[0]; Value x_42418 = c[1]; Value dir_42419 = c[2]; 
double r4_42420 = Jround(((H7_42385 - 2.0) - (num(y_42417) * k_42383)));
if (((r4_42420 < 0.0) || (r4_42420 >= H7_42385))) {
return x_42418;
}
{ double q2_42421 = 0.0;
for (; (q2_42421 < 18.0); (void)(q2_42421 = (q2_42421 + (1.0 / k_42383)))) {
{
Value i_42422 = ({ const Value t78170[] = {Value(Jround(((num(add(x_42418, Value((num(dir_42419) * q2_42421)))) * k_42383) + 4.0))), Value(0.0), Value((W9_42384 - 1.0))}; call(G.clamp4_264, undefined, t78170, uint32_t(3)); });
if (less(element(d_42386, add(Value((r4_42420 * W9_42384)), i_42422)), Value(150.0), 1)) {
return add(x_42418, Value((num(dir_42419) * q2_42421)));
}
}
} }
return x_42418;
}
// wide 144630
Value w5172(const Call& c) { (void)c;   const Value X__42724 = c.fn->held_()[0]; const Value skin4_42725 = c.fn->held_()[1]; const Value W9_42698 = c.fn->held_()[2]; const Value E2_42441 = c.fn->held_()[3]; const Value len3_42456 = c.fn->held_()[4];  Value y_42936 = c[0]; 
return f5143(y_42936, ({ const Value t79590 = skin4_42725; ({ const Value t79591[] = {y_42936}; invoke(t79590, NM(149), SITE(49381), t79591, uint32_t(1)); }); }), W9_42698, E2_42441, len3_42456);
}
// longer 156192
Value w5415(const Call& c) { Globals& G = *now_; (void)c;     Value g_44641 = c[0]; Value name_44642 = c[1]; Value metres_44643 = c[2]; Value t82229 = c[3]; if (t82229.undef()) t82229 = Value(object()); const Value t82230 = t82229; needObject(t82230); Value t82231 = get(t82230, NM(495), SITE(51131)); if (t82231.undef()) t82231 = Value((-1.0)); Value i_44644 = t82231; Value t82232 = get(t82230, NM(754), SITE(51132)); if (t82232.undef()) t82232 = Value(false); Value wet7_44645 = t82232; 
Value G22_44646 = ({ const Value t82233 = element(G.GROUNDS_5157, name_44642); truthy(t82233) ? t82233 : get(G.GROUNDS_5157, NM(1266), SITE(51133)); });
if ((!truthy(g_44641) || ((!truthy(get(G22_44646, NM(2019), SITE(51134))) && equal(get(G22_44646, NM(183), SITE(51135)), Value(1.0))) && !truthy(wet7_44645)))) {
return Value(1.0);
}
Value m3_44647 = ({ const Value t82234 = G.kept15_5167; ({ const Value t82235[] = {g_44641}; invoke(t82234, NM(75), SITE(51136), t82235, uint32_t(1)); }); });
if (!truthy(m3_44647)) {
(void)({ const Value t82236 = G.kept15_5167; ({ const Value t82237[] = {g_44641, (m3_44647 = Value(object()))}; invoke(t82236, NM(76), SITE(51137), t82237, uint32_t(2)); }); });
}
Value id_44648 = add(add(name_44642, metres_44643), wet7_44645);
if (truthy(element(m3_44647, id_44648))) {
return element(m3_44647, id_44648);
}
Value s2_44649 = ({ const Value t82238[] = {g_44641, G22_44646, made(SHAPE(798), {i_44644, (truthy(wet7_44645) ? Value(function(w5416, "", 1, {}, 2)) : null)})}; call(G.slowed_8181, undefined, t82238, uint32_t(3)); }); Value z_44650 = ({ const Value t82240 = m3_44647; Value t82239 = get(t82240, NM(493), SITE(51138)); if (!truthy(t82239)) { t82239 = ({ const Value t82241[] = {g_44641, get(G.GROUNDS_5157, NM(1266), SITE(51140)), made(SHAPE(799), {Value(true)})}; call(G.slowed_8181, undefined, t82241, uint32_t(3)); }); set(t82240, NM(493), t82239, SITE(51139)); } t82239; }); Value t0_44651 = ({ const Value t82243 = ({ const Value t82242[] = {g_44641, Value(0.3)}; call(G.at14_5166, undefined, t82242, uint32_t(2)); }); !t82243.none() ? t82243 : Value(0.0); }); Value a2_44652 = ({ const Value t82244[] = {z_44650, metres_44643}; call(G.at14_5166, undefined, t82244, uint32_t(2)); }); Value b_44653 = ({ const Value t82245[] = {s2_44649, metres_44643}; call(G.at14_5166, undefined, t82245, uint32_t(2)); });
return Value(({ Value t82249 = m3_44647; ({ const double t82248 = (truthy(({ const Value t82247 = a2_44652; !truthy(t82247) ? t82247 : b_44653; })) ? Jmax(1.0, ({ double t82246 = (num(b_44653) - num(t0_44651)); (t82246 / (num(a2_44652) - num(t0_44651))); })) : 1.0); put(t82249, id_44648, Value(t82248)); t82248; }); }));
}
// listen 156350
Value w5428(const Call& c) { Globals& G = *now_; (void)c;     const Value t82361 = c[0]; needObject(t82361); Value restage2_44725 = get(t82361, NM(2030), SITE(51185)); Value news2_44726 = get(t82361, NM(1331), SITE(51186)); 
if (!truthy(G.N7_5172)) {
return undefined;
}
(void)({ Value t82363 = G.N7_5172; ({ const Value t82362 = Value(function(w5429, "", 0, {restage2_44725}, 2)); set(t82363, NM(2031), t82362, SITE(51187)); t82362; }); });
(void)({ const Value t82364 = news2_44726; set(G.N7_5172, NM(2032), t82364, SITE(51188)); t82364; });
return undefined;
}
// function 162395
Value w5463(const Call& c) { (void)c;   const Value x_45002 = c.fn->held_()[0]; const Value l_45013 = c.fn->held_()[1]; const double W9_45011 = num(c.fn->held_()[2]); const double y_45014 = num(c.fn->held_()[3]);  Value s2_45019 = c[0]; Value n3_45020 = c[1]; 
return ({ const Value t82847 = x_45002; ({ const Value t82848[] = {s2_45019, add(l_45013, Value((W9_45011 / 2.0))), Value(((y_45014 + 15.0) + (num(n3_45020) * 14.0)))}; invoke(t82847, NM(33), SITE(51571), t82848, uint32_t(3)); }); });
}
// gap3 164491
Value f5473(Value q2_45064, bool rolls_45053) { Globals& G = *now_; 
return ((!truthy(q2_45064) || (!rolls_45053 && !(std::fabs(num(get(q2_45064, NM(302), SITE(51706)))) < 999.0))) ? TX(2920) : (f5472(q2_45064, rolls_45053) ? ({ const Value t82987 = ({ const Value t82986[] = {Value(std::fabs(num(get(q2_45064, NM(302), SITE(51701)))))}; call(G.far6_5433, undefined, t82986, uint32_t(1)); }); ({ const Value t82988[] = {Value(1.0)}; invoke(t82987, NM(437), SITE(51702), t82988, uint32_t(1)); }); }) : (rolls_45053 ? ({ const Value t82989 = Value(std::fabs(num(get(q2_45064, NM(359), SITE(51703))))); ({ const Value t82990[] = {Value(1.0)}; invoke(t82989, NM(437), SITE(51704), t82990, uint32_t(1)); }); }) : Value(toStr(Value(Jround(({ double t82991 = std::fabs(num(get(q2_45064, NM(302), SITE(51705)))); (t82991 * (truthy(call(G.mile_5432, undefined, nullptr, uint32_t(0))) ? 1.0936 : 1.0)); }))))))));
}
// real2 169486
Value w5527(const Call& c) { Globals& G = *now_; (void)c;     Value lists_45406 = restArgs(c, 0); 
if (G.REAL2_5601) {
{
for (Walk t83568(({ const Value t83569 = lists_45406; invoke(t83569, NM(212), SITE(52186), nullptr, uint32_t(0)); })); t83568.next();) { Value c2_45407 = t83568.now();
if (truthy(({ Value t83570 = G.NAMES12_5602; element(t83570, get(c2_45407, NM(495), SITE(52187))); }))) {
{
for (Walk t83571(listed({get(c2_45407, NM(735), SITE(52188)), get(c2_45407, NM(1266), SITE(52189))})); t83571.next();) { Value v_45408 = t83571.now();
if (truthy(v_45408)) {
(void)({ const Value t83573 = ({ Value t83572 = G.NAMES12_5602; element(t83572, get(c2_45407, NM(495), SITE(52190))); }); set(v_45408, NM(91), t83573, SITE(52191)); t83573; });
}
}
}
}
}
}
}
return undefined;
}
// function 170647
Value w5551(const Call& c) { (void)c;     Value f3_45579 = c[0]; 
return made(SHAPE(836), {f3_45579, Value(false)});
}
// function 171003
Value w5576(const Call& c) { (void)c;   const Value k_45661 = c.fn->held_()[0];  Value e_45668 = c[0]; 
return Value(equal(get(e_45668, NM(152), SITE(52801)), k_45661));
}
// shelf 170586
Value f5587(Value s2_45703) { 
return ({ const Value t84212 = ({ Value t84210; t84210 = ({ const Value t84211 = get(s2_45703, NM(364), SITE(52942)); if (t84211.none()) goto L84209; get(t84211, NM(2184), SITE(52943)); }); L84209: t84210; }); truthy(t84212) ? t84212 : Value(array()); });
}
// function 170716
Value w5622(const Call& c) { (void)c;   const Value eid_45780 = c.fn->held_()[0];  Value x_45784 = c[0]; 
return Value(({ Value t84426 = get(x_45784, NM(80), SITE(53129)); equal(t84426, Value(num(eid_45780))); }));
}
// dream 170820
Value w5636(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_45498 = c.fn->held_()[0]; Box* own9_45473 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_45469 = c.fn->held_()[2]; Box* stamp3_45472 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* between6_45476 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* note2_45465 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* die2_45478 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value s2_45822 = c[0]; Value id_45823 = c[1]; Value who3_45824 = c[2]; 
(void)({ const Value t84559[] = {s2_45822}; call(free4_45498, undefined, t84559, uint32_t(1)); });
Value c2_45825 = ({ const Value t84560[] = {s2_45822, id_45823}; call(own9_45473->v, undefined, t84560, uint32_t(2)); }); Value k_45826 = ({ const Value t84561 = c2_45825; !truthy(t84561) ? t84561 : f5602(s2_45822, c2_45825, die2_45478); });
(void)({ const Value t84562[] = {({ const Value t84563 = k_45826; !truthy(t84563) ? t84563 : f5591(s2_45822, c2_45825, stamp3_45472); }), TX(3184)}; call(need3_45469, undefined, t84562, uint32_t(2)); });
(void)({ const Value t84564[] = {element(get(element(G.DOOMED_131, k_45826), NM(1283), SITE(53239)), who3_45824), TX(3215)}; call(need3_45469, undefined, t84564, uint32_t(2)); });
Value d_45827 = ({ const Value t84566 = get(s2_45822, NM(2143), SITE(53242)); Value t84565 = get(t84566, NM(2146), SITE(53240)); if (!truthy(t84565)) { t84565 = made(SHAPE(869), {k_45826, get(c2_45825, NM(80), SITE(53243)), TX(191), Value(array()), Value(0.0)}); set(t84566, NM(2146), t84565, SITE(53241)); } t84565; });
(void)({ const Value t84567[] = {Value((equal(get(d_45827, NM(1613), SITE(53244)), TX(191)) && !truthy(({ const Value t84568 = get(d_45827, NM(2178), SITE(53245)); ({ const Value t84569[] = {who3_45824}; invoke(t84568, NM(443), SITE(53246), t84569, uint32_t(1)); }); })))), TX(3216)}; call(need3_45469, undefined, t84567, uint32_t(2)); });
(void)({ const Value t84570 = get(d_45827, NM(2178), SITE(53247)); ({ const Value t84571[] = {who3_45824}; invoke(t84570, NM(2), SITE(53248), t84571, uint32_t(1)); }); });
if (less(lengthOf(get(d_45827, NM(2178), SITE(53249)), SITE(53250)), Value(3.0), 0)) {
return undefined;
}
(void)({ const Value t84572 = TX(3067); set(d_45827, NM(1613), t84572, SITE(53251)); t84572; });
(void)({ const Value t84576 = ({ Value t84575 = add(({ const Value t84573[] = {s2_45822}; call(stamp3_45472->v, undefined, t84573, uint32_t(1)); }), Value(3.0)); add(t84575, Value(std::floor(num(({ const Value t84574[] = {s2_45822, Value(0.0), Value(4.0)}; call(between6_45476->v, undefined, t84574, uint32_t(3)); }))))); }); set(d_45827, NM(81), t84576, SITE(53252)); t84576; });
(void)({ const Value t84577[] = {s2_45822, glue({TX(3217), get(element(G.DOOMED_131, k_45826), NM(466), SITE(53253)), TX(3218)})}; call(note2_45465->v, undefined, t84577, uint32_t(2)); });
return undefined;
}
// ok 170877
Value w5644(const Call& c) { Globals& G = *now_; (void)c;   Box* own9_45473 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* stamp3_45472 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value s2_45839 = c[0]; 
return ({ const Value t84601 = f5646(s2_45839, own9_45473, stamp3_45472); !truthy(t84601) ? t84601 : Value(({ Value t84600 = get(s2_45839, NM(2106), SITE(53270)); less(t84600, get(({ Value t84599 = G.DOOMED_131; element(t84599, get(get(get(s2_45839, NM(2143), SITE(53271)), NM(2146), SITE(53272)), NM(152), SITE(53273))); }), NM(743), SITE(53274)), 3); })); });
}
// function 172004
Value w5666(const Call& c) { (void)c;     Value q2_45910 = c[0]; 
return (equal(q2_45910, TX(3246)) ? listed({TX(3246), TX(769)}) : listed({q2_45910}));
}
// function 172428
Value w5747(const Call& c) { (void)c;   const Value D11_46020 = c.fn->held_()[0]; const Value the2_46038 = c.fn->held_()[1];  Value x_46193 = c[0]; 
return ({ const Value t85367 = D11_46020; ({ const Value t85368[] = {glue({TX(3332), ({ const Value t85369[] = {get(x_46193, NM(495), SITE(54039))}; call(the2_46038, undefined, t85369, uint32_t(1)); })}), listed({TX(3297), get(x_46193, NM(80), SITE(54040))})}; invoke(t85367, NM(1127), SITE(54041), t85368, uint32_t(2)); }); });
}
// function 172542
Value w5754(const Call& c) { (void)c;     Value d_46209 = c[0]; 
return get(d_46209, NM(2021), SITE(54158));
}
// function 173033
Value w5794(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_46364 = c.fn->held_()[0]; const Value now4_46366 = c.fn->held_()[1]; const Value car3_46365 = c.fn->held_()[2];  Value id2_46373 = c[0]; 
return Value((((!truthy(({ const Value t85932 = get(s2_46364, NM(2151), SITE(54496)); ({ const Value t85933[] = {Value(function(w5795, "", 1, {id2_46373}, 2))}; invoke(t85932, NM(73), SITE(54497), t85933, uint32_t(1)); }); })) && less(get(element(get(s2_46364, NM(2166), SITE(54498)), id2_46373), NM(2284), SITE(54499)), now4_46366, 2)) && less(get(element(get(s2_46364, NM(2166), SITE(54500)), id2_46373), NM(2233), SITE(54501)), Value(50.0), 3)) && (std::fabs(({ double t85936 = ({ Value t85935 = element(get(({ Value t85934 = G.T5_5723; element(t85934, get(element(G.RIVALS_5771, id2_46373), NM(495), SITE(54502))); }), NM(2021), SITE(54503)), 0.0); (num(t85935) * num(get(element(G.RIVALS_5771, id2_46373), NM(442), SITE(54504)))); }); (t85936 - f5768(car3_46365, Value(0.0), undefined)); })) < 1.6)));
}
// function 173033
Value w5795(const Call& c) { (void)c;   const Value id2_46373 = c.fn->held_()[0];  Value g_46374 = c[0]; 
return Value(equal(get(g_46374, NM(1913), SITE(54505)), id2_46373));
}
// function 174563
Value w5881(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_46646 = c.fn->held_()[0]; const Value s2_46641 = c.fn->held_()[1];  Value id_46670 = c[0]; 
return ({ const Value t87045 = ({ const Value t87041 = get(q2_46646, NM(1508), SITE(55527)); ({ const Value t87042[] = {get(element(G.RIVALS_5771, id_46670), NM(495), SITE(55528))}; invoke(t87041, NM(443), SITE(55529), t87042, uint32_t(1)); }); }); !truthy(t87045) ? t87045 : Value(({ Value t87044 = get(element(get(s2_46641, NM(2166), SITE(55530)), id_46670), NM(143), SITE(55531)); less(t87044, ({ const Value t87043[] = {s2_46641}; call(G.stamp2_5821, undefined, t87043, uint32_t(1)); }), 2); })); });
}
// othersRun 174614
Value f5890(Value s2_46686, Value e_46687, Value mine7_46688) { Globals& G = *now_; 
Value l_46689 = get(e_46687, NM(2334), SITE(55581)); Value next3_46690 = Value(array());
{ double k_46691 = 0.0;
for (; ({ double t87093 = k_46691; less(Value(t87093), lengthOf(l_46689, SITE(55582)), 0); }); (void)(k_46691 = (k_46691 + 2.0))) {
{
Value x_46692 = element(l_46689, k_46691); Value y_46693 = element(l_46689, (k_46691 + 1.0));
if ((equal(x_46692, TX(3154)) || equal(y_46693, TX(3154)))) {
{
(void)({ const Value t87094 = next3_46690; ({ const Value t87095[] = {mine7_46688}; invoke(t87094, NM(2), SITE(55583), t87095, uint32_t(1)); }); });
continue;
}
}
Value w_46694 = (truthy(y_46693) ? f5894(s2_46686, e_46687, x_46692, y_46693) : x_46692);
if (equal(get(e_46687, NM(83), SITE(55584)), TX(981))) {
(void)({ const Value t87096[] = {s2_46686, e_46687, w_46694, Value(10.0)}; call(G.gain_5931, undefined, t87096, uint32_t(4)); });
}
(void)({ const Value t87097 = next3_46690; ({ const Value t87098[] = {w_46694}; invoke(t87097, NM(2), SITE(55585), t87098, uint32_t(1)); }); });
}
} }
return next3_46690;
}
// function 175426
Value w5980(const Call& c) { (void)c;   const Value sat_46968 = c.fn->held_()[0];  Value r4_47010 = c[0]; 
return Value(({ Value t88588 = get(get(r4_47010, NM(806), SITE(57145)), NM(221), SITE(57146)); equal(t88588, element(get(get(sat_46968, NM(2071), SITE(57147)), NM(428), SITE(57148)), 1.0)); }));
}
// function 177868
Value w6159(const Call& c) { Globals& G = *now_; (void)c;     Value __47673 = c[0]; Value n3_47674 = c[1]; 
return listed({Value((0.21 + (std::cos((({ Value t90050 = add(n3_47674, Value(0.5)); (num(t90050) * num(G.TAU73_6050)); }) / 8.0)) * 0.225))), Value((0.51 + (std::sin((({ Value t90051 = add(n3_47674, Value(0.5)); (num(t90051) * num(G.TAU73_6050)); }) / 8.0)) * 0.225)))});
}
// function 177914
Value w6164(const Call& c) { (void)c;     Value p2_47693 = c[0]; 
return ({ const Value t90120 = p2_47693; ({ const Value t90121[] = {Value(0.2), Value(0.28), Value(function(w6165, "", 1, {}, 2)), Value((-0.03))}; invoke(t90120, NM(664), SITE(58127), t90121, uint32_t(4)); }); });
}
// dim15 178078
Value f6179(Value c2_47730, Value d_47724) { Globals& G = *now_; 
return ({ const Value t90242[] = {({ const Value t90243 = c2_47730; ({ const Value t90244[] = {Value(function(w6180, "", 1, {d_47724}, 2))}; invoke(t90243, NM(16), SITE(58179), t90244, uint32_t(1)); }); })}; call(G.css10_6095, undefined, t90242, uint32_t(1)); });
}
// function 178719
Value w6225(const Call& c) { (void)c;     Value q2_47925 = c[0]; 
return Value((num(q2_47925) * 0.8));
}
// function 178864
Value w6250(const Call& c) { (void)c;   const double L5_47902 = num(c.fn->held_()[0]); const Value dim15_47899 = c.fn->held_()[1]; const Value R6_47896 = c.fn->held_()[2]; const Value d_47898 = c.fn->held_()[3];  Value p2_47989 = c[0]; 
double S03_47990 = (L5_47902 * 0.1);
(void)({ const Value t90944 = p2_47989; ({ const Value t90945[] = {listed({listed({Value(S03_47990), Value(0.82)}), listed({Value((S03_47990 + 3.1)), Value(0.82)}), listed({Value((S03_47990 + 3.1)), Value(2.15)}), listed({Value((S03_47990 + 2.7)), Value(2.15)})}), ({ const Value t90946[] = {TX(4446)}; call(dim15_47899, undefined, t90946, uint32_t(1)); })}; invoke(t90944, NM(124), SITE(58556), t90945, uint32_t(2)); }); });
{ double r4_47992 = 0.0;
for (; (r4_47992 < 6.0); (r4_47992 = (r4_47992 + 1.0))) {
{
double y_47993 = (0.95 + (r4_47992 * 0.2)); double a2_47994 = ((S03_47990 + 0.4) + (r4_47992 * 0.42));
{ double q2_47995 = a2_47994;
for (; (q2_47995 < (S03_47990 + 3.0)); (void)(q2_47995 = (q2_47995 + 0.13))) {
if (less(call(R6_47896, undefined, nullptr, uint32_t(0)), Value(0.8), 0)) {
{
(void)({ const Value t90949 = p2_47989; ({ const Value t90950[] = {Value(q2_47995), Value((y_47993 + 0.1)), Value(0.05), ({ const Value t90951[] = {({ Value t90952 = listed({TX(4447), TX(1834), TX(4161), TX(1941), TX(4448), TX(652)}); element(t90952, double(i32((num(call(R6_47896, undefined, nullptr, uint32_t(0))) * 6.0)) | i32(0.0))); })}; call(dim15_47899, undefined, t90951, uint32_t(1)); }), Value(0.0)}; invoke(t90949, NM(171), SITE(58557), t90950, uint32_t(5)); }); });
(void)({ const Value t90953 = p2_47989; ({ const Value t90954[] = {Value(q2_47995), Value((y_47993 + 0.19)), Value(0.034), ({ const Value t90955[] = {({ Value t90956 = listed({TX(4449), TX(4450), TX(4143)}); element(t90956, double(i32((num(call(R6_47896, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0))); })}; call(dim15_47899, undefined, t90955, uint32_t(1)); }), Value(0.0)}; invoke(t90953, NM(171), SITE(58558), t90954, uint32_t(5)); }); });
}
}
} }
}
} }
(void)({ const Value t90957 = p2_47989; ({ const Value t90958[] = {listed({listed({Value((S03_47990 + 2.2)), Value(2.55)}), listed({Value((S03_47990 + 3.35)), Value(2.75)}), listed({Value((S03_47990 + 3.35)), Value(2.68)}), listed({Value((S03_47990 + 2.2)), Value(2.47)})}), ({ const Value t90959[] = {TX(4132)}; call(dim15_47899, undefined, t90959, uint32_t(1)); })}; invoke(t90957, NM(124), SITE(58559), t90958, uint32_t(2)); }); });
(void)({ const Value t90960 = p2_47989; ({ const Value t90961[] = {Value((S03_47990 + 3.12)), Value(0.8), Value(0.07), Value(1.95), ({ const Value t90962[] = {TX(1882)}; call(dim15_47899, undefined, t90962, uint32_t(1)); }), Value(0.0)}; invoke(t90960, NM(61), SITE(58560), t90961, uint32_t(6)); }); });
double T03_47991 = (L5_47902 * 0.56);
(void)({ const Value t90963 = p2_47989; ({ const Value t90964[] = {Value(T03_47991), Value(0.8), Value(0.9), Value(2.5), ({ const Value t90965[] = {TX(1835)}; call(dim15_47899, undefined, t90965, uint32_t(1)); })}; invoke(t90963, NM(61), SITE(58561), t90964, uint32_t(5)); }); });
(void)({ const Value t90966 = p2_47989; ({ const Value t90967[] = {Value((T03_47991 - 0.12)), Value(3.2), Value(1.14), Value(0.62), ({ const Value t90968[] = {TX(1866)}; call(dim15_47899, undefined, t90968, uint32_t(1)); })}; invoke(t90966, NM(61), SITE(58562), t90967, uint32_t(5)); }); });
(void)({ const Value t90969 = p2_47989; ({ const Value t90970[] = {Value((T03_47991 - 0.05)), Value(3.32), Value(1.0), Value(0.36), (less(d_47898, Value(0.5), 0) ? TX(4418) : ({ const Value t90971[] = {listed({Value(110.0), Value(140.0), Value(152.0)})}; call(dim15_47899, undefined, t90971, uint32_t(1)); }))}; invoke(t90969, NM(61), SITE(58563), t90970, uint32_t(5)); }); });
(void)({ const Value t90972 = p2_47989; ({ const Value t90973[] = {Value((T03_47991 + 0.1)), Value(2.4), Value(0.7), Value(0.36), TX(315)}; invoke(t90972, NM(61), SITE(58564), t90973, uint32_t(5)); }); });
(void)({ const Value t90974 = p2_47989; ({ const Value t90975[] = {TX(4451), Value((T03_47991 + 0.45)), Value(2.5), Value(0.2), TX(4452), TX(11), Value(600.0)}; invoke(t90974, NM(174), SITE(58565), t90975, uint32_t(7)); }); });
(void)({ const Value t90976 = p2_47989; ({ const Value t90977[] = {TX(4453), Value((T03_47991 + 0.45)), Value(2.12), Value(0.085), ({ const Value t90978[] = {TX(4454)}; call(dim15_47899, undefined, t90978, uint32_t(1)); })}; invoke(t90976, NM(174), SITE(58566), t90977, uint32_t(5)); }); });
(void)({ const Value t90979 = p2_47989; ({ const Value t90980[] = {TX(4455), Value((T03_47991 + 0.45)), Value(2.0), Value(0.085), ({ const Value t90981[] = {TX(4454)}; call(dim15_47899, undefined, t90981, uint32_t(1)); })}; invoke(t90979, NM(174), SITE(58567), t90980, uint32_t(5)); }); });
for (Walk t90982(listed({Value((L5_47902 * 0.04)), Value((L5_47902 * 0.5)), Value((L5_47902 * 0.97))})); t90982.next();) { Value a2_47996 = t90982.now();
{
(void)({ const Value t90983 = p2_47989; ({ const Value t90984[] = {a2_47996, Value(0.8), Value(0.07), Value(3.3), ({ const Value t90985[] = {TX(1840)}; call(dim15_47899, undefined, t90985, uint32_t(1)); }), Value(0.0)}; invoke(t90983, NM(61), SITE(58568), t90984, uint32_t(6)); }); });
(void)({ const Value t90986 = p2_47989; ({ const Value t90987[] = {Value((num(a2_47996) - 0.22)), Value(4.0), Value(0.5), Value(0.2), ({ const Value t90988[] = {TX(4456)}; call(dim15_47899, undefined, t90988, uint32_t(1)); })}; invoke(t90986, NM(61), SITE(58569), t90987, uint32_t(5)); }); });
for (Walk t90989(listed({Value((-0.1)), Value(0.14)})); t90989.next();) { Value q2_47997 = t90989.now();
{
(void)({ const Value t90990 = p2_47989; ({ const Value t90991[] = {add(a2_47996, q2_47997), Value(4.1), Value(0.07), (less(d_47898, Value(0.5), 0) ? TX(4457) : ({ const Value t90992[] = {TX(4458)}; call(dim15_47899, undefined, t90992, uint32_t(1)); })), Value(0.0)}; invoke(t90990, NM(171), SITE(58570), t90991, uint32_t(5)); }); });
if (less(d_47898, Value(0.5), 0)) {
(void)({ const Value t90993 = p2_47989; ({ const Value t90994[] = {add(a2_47996, q2_47997), Value(4.05), Value(1.2), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.35)}; invoke(t90993, NM(524), SITE(58571), t90994, uint32_t(5)); }); });
}
}
}
}
}
(void)({ const Value t90995 = p2_47989; ({ const Value t90996[] = {Value(0.0), Value(0.0), Value(L5_47902), Value(0.86), ({ const Value t90997[] = {TX(4459)}; call(dim15_47899, undefined, t90997, uint32_t(1)); })}; invoke(t90995, NM(61), SITE(58572), t90996, uint32_t(5)); }); });
{ double a2_47998 = 0.0;
for (; (a2_47998 < L5_47902); (void)(a2_47998 = (a2_47998 + 1.2))) {
(void)({ const Value t90999 = p2_47989; ({ const Value t91000[] = {listed({listed({Value(a2_47998), Value(0.0)}), listed({Value(a2_47998), Value(0.86)})}), TX(4460), Value(0.012)}; invoke(t90999, NM(117), SITE(58573), t91000, uint32_t(3)); }); });
} }
(void)({ const Value t91001 = p2_47989; ({ const Value t91002[] = {Value(0.0), Value(0.8), Value(L5_47902), Value(0.07), ({ const Value t91003[] = {TX(4377)}; call(dim15_47899, undefined, t91003, uint32_t(1)); }), Value(0.0)}; invoke(t91001, NM(61), SITE(58574), t91002, uint32_t(6)); }); });
(void)({ const Value t91004 = p2_47989; ({ const Value t91005[] = {TX(4461), Value((L5_47902 * 0.3)), Value(0.36), Value(0.22), ({ const Value t91006[] = {TX(4462)}; call(dim15_47899, undefined, t91006, uint32_t(1)); }), TX(11), Value(600.0)}; invoke(t91004, NM(174), SITE(58575), t91005, uint32_t(7)); }); });
return undefined;
}
// function 179452
Value w6270(const Call& c) { (void)c;     Value p3_48083 = c[0]; 
(void)({ const Value t91368 = p3_48083; ({ const Value t91369[] = {Value(0.0), Value(0.0), Value(0.5), Value(0.36), TX(1873), Value(1.0), Value(0.03)}; invoke(t91368, NM(61), SITE(58776), t91369, uint32_t(7)); }); });
for (Walk t91370(listed({Value(0.1), Value(0.36)})); t91370.next();) { Value a2_48084 = t91370.now();
(void)({ const Value t91371 = p3_48083; ({ const Value t91372[] = {a2_48084, Value(0.0), Value(0.04), Value(0.36), TX(4531), Value(0.0)}; invoke(t91371, NM(61), SITE(58777), t91372, uint32_t(6)); }); });
}
(void)({ const Value t91373 = p3_48083; ({ const Value t91374[] = {Value(0.25), Value(0.36), Value(0.06), Value(0.0), Value(M_PI), TX(4531), Value(0.02)}; invoke(t91373, NM(275), SITE(58778), t91374, uint32_t(7)); }); });
(void)({ const Value t91375 = p3_48083; ({ const Value t91376[] = {TX(4532), Value(0.25), Value(0.2), Value(0.05), TX(4533)}; invoke(t91375, NM(174), SITE(58779), t91376, uint32_t(5)); }); });
(void)({ const Value t91377 = p3_48083; ({ const Value t91378[] = {TX(4534), Value(0.25), Value(0.13), Value(0.038), TX(4533)}; invoke(t91377, NM(174), SITE(58780), t91378, uint32_t(5)); }); });
return undefined;
}
// view 181004
Value w6437(const Call& c) { (void)c;   const double mid6_48528 = num(c.fn->held_()[0]); const Value G22_48522 = c.fn->held_()[1];  Value t_48529 = c[0]; 
return ((less(t_48529, Value(4.2), 0) || less(t_48529, Value(8.4), 1)) ? listed({Value(mid6_48528), Value(1.2), Value(1.0)}) : listed({Value((num(get(G22_48522, NM(394), SITE(59384))) - 0.1)), Value(0.8), Value(2.6)}));
}
// function 181089
Value w6474(const Call& c) { Globals& G = *now_; (void)c;     Value p2_48632 = c[0]; 
return ({ const Value t92623[] = {p2_48632, Value(0.44)}; call(G.sack_2488, undefined, t92623, uint32_t(2)); });
}
// paint3 181305
Value f6521(Value c2_48786) { 
Value old3_48787 = ({ const Value t92943 = get(c2_48786, NM(123), SITE(59744)); !t92943.none() ? t92943 : Value(0.0); }); Value wild3_48788 = ({ const bool t92946 = equal(Value(kindOf(get(c2_48786, NM(1223), SITE(59745)))), TX(523)); !t92946 ? Value(t92946) : ({ const Value t92944 = get(c2_48786, NM(1223), SITE(59746)); ({ const Value t92945[] = {TX(4767)}; invoke(t92944, NM(201), SITE(59747), t92945, uint32_t(1)); }); }); });
return ((equal(get(c2_48786, NM(425), SITE(59748)), TX(3158)) && !truthy(wild3_48788)) ? f6522(c2_48786, old3_48787) : f6530(c2_48786, old3_48787, wild3_48788));
}
// function 181329
Value w6527(const Call& c) { (void)c;     Value v_48823 = c[0]; 
return Value(double(i32((num(v_48823) * 0.52)) | i32(0.0)));
}
// function 181540
Value w6566(const Call& c) { Globals& G = *now_; (void)c;   const Value ex_48994 = c.fn->held_()[0]; const double F6_48997 = num(c.fn->held_()[1]); const bool lift6_48995 = truthy(c.fn->held_()[2]); const Value t_49004 = c.fn->held_()[3]; const double run9_49010 = num(c.fn->held_()[4]); const double y02_49001 = num(c.fn->held_()[5]); const double mouth2_49002 = num(c.fn->held_()[6]);  Value p_49012 = c[0]; 
(void)({ const Value t93341 = p_49012; ({ const Value t93342[] = {ex_48994, Value(F6_48997), Value(function(w6567, "", 1, {Value(lift6_48995), t_49004}, 2))}; invoke(t93341, NM(664), SITE(59977), t93342, uint32_t(3)); }); });
if ((run9_49010 > 0.03)) {
{
double w_49015 = (0.008 + (0.016 * run9_49010));
(void)({ const Value t93343 = p_49012; ({ const Value t93344[] = {listed({listed({ex_48994, Value(y02_49001)}), listed({add(ex_48994, Value((0.006 * std::sin((num(t_49004) * 23.0))))), ({ const Value t93345[] = {Value(y02_49001), Value(mouth2_49002), ({ const Value t93346[] = {t_49004, Value(0.6), Value(0.8)}; call(G.S39_6251, undefined, t93346, uint32_t(3)); })}; call(G.mix26_6247, undefined, t93345, uint32_t(3)); })})}), TX(4244), Value(w_49015)}; invoke(t93343, NM(117), SITE(59978), t93344, uint32_t(3)); }); });
(void)({ const Value t93347 = p_49012; ({ const Value t93348[] = {listed({listed({Value((num(ex_48994) - (w_49015 * 0.25))), Value((y02_49001 - 0.05))}), listed({Value((num(ex_48994) - (w_49015 * 0.25))), ({ const Value t93349[] = {Value(y02_49001), Value(mouth2_49002), Value((num(({ const Value t93350[] = {t_49004, Value(0.6), Value(0.8)}; call(G.S39_6251, undefined, t93350, uint32_t(3)); })) * 0.8))}; call(G.mix26_6247, undefined, t93349, uint32_t(3)); })})}), TX(4812), Value(0.004)}; invoke(t93347, NM(117), SITE(59979), t93348, uint32_t(3)); }); });
}
}
return undefined;
}
// function 181665
Value w6601(const Call& c) { (void)c;   const Value t_49120 = c.fn->held_()[0];  Value q2_49127 = c[0]; 
return Value((less(t_49120, q2_49127, 0) ? 0.0 : std::exp(((-(num(t_49120) - num(q2_49127))) * 14.0))));
}
// at 184447
Value w6719(const Call& c) { (void)c;   const Value G22_49616 = c.fn->held_()[0]; const Value small11_49622 = c.fn->held_()[1]; const Value who3_49623 = c.fn->held_()[2]; const Value a2_49618 = c.fn->held_()[3]; const Value d_49614 = c.fn->held_()[4]; const bool first4_49617 = truthy(c.fn->held_()[5]); const double stop2_49619 = num(c.fn->held_()[6]);  Value t_49626 = c[0]; 
double g_49627 = f6717(t_49626, stop2_49619); Value y_49628 = (less(t_49626, Value(5.0), 1) ? made(SHAPE(1172), {TX(3154), ({ Value t94437 = get(G22_49616, NM(186), SITE(60735)); add(t94437, Value((truthy(small11_49622) ? 0.1 : 0.0))); }), Value(1.0), TX(1236), TX(4898), Value((num(t_49626) - 5.0)), Value(1.0)}) : null);
return made(SHAPE(1173), {made(SHAPE(1174), {Value(g_49627), Value((g_49627 / num(get(get(G22_49616, NM(149), SITE(60736)), NM(61), SITE(60737))))), Value((g_49627 / num(get(get(G22_49616, NM(149), SITE(60738)), NM(61), SITE(60739))))), Value(0.0), Value(true), Value((less(t_49626, Value(4.8), 0) ? 2.0 : 0.0)), Value((less(t_49626, Value(4.1), 0) ? (0.003 * std::sin((num(t_49626) * 90.0))) : 0.0))}), ({ Arr* t94438 = array(2); spread(t94438, (truthy(y_49628) ? listed({y_49628}) : Value(array()))); spread(t94438, ({ const Value t94439 = who3_49623; ({ const Value t94440[] = {Value(function(w6720, "", 2, {a2_49618, t_49626}, 2))}; invoke(t94439, NM(16), SITE(60740), t94440, uint32_t(1)); }); })); Value{t94438}; }), made(SHAPE(1175), {get(d_49614, NM(2090), SITE(60741)), Value((first4_49617 ? 0.06 : (less(t_49626, Value(5.6), 0) ? 1.0 : 0.6)))})});
}
// function 190254
Value w6783(const Call& c) { (void)c;     Value p2_49926 = c[0]; 
return ({ const Value t95051 = p2_49926; ({ const Value t95052[] = {Value((-0.7)), Value(0.0), Value(0.7), Value(0.3), ({ const Value t95053 = p2_49926; ({ const Value t95054[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.3), listed({Value(0.0), TX(5027)}), listed({Value(0.45), TX(5028)}), listed({Value(1.0), TX(5029)})}; invoke(t95053, NM(127), SITE(61208), t95054, uint32_t(7)); }); })}; invoke(t95051, NM(61), SITE(61209), t95052, uint32_t(5)); }); });
}
// tryOut 193609
Value f6825() { Globals& G = *now_; 
(void)f6824(undefined);
if (truthy(({ const bool t95413 = (!truthy(get(G.S43_6761, NM(2546), SITE(61597))) || !truthy(get(G.S43_6761, NM(2547), SITE(61598)))); t95413 ? Value(t95413) : get(G.S43_6761, NM(680), SITE(61599)); }))) {
return undefined;
}
Value t0_50030 = ({ const Value t95414 = global(NM(218), SITE(61600)); invoke(t95414, NM(219), SITE(61601), nullptr, uint32_t(0)); });
Box* ran3_50031 = box(Value(0.0)); Box* key7_50032 = box(Value(false));
(void)({ const Value t95415 = G.host4_6742; ({ const Value t95416[] = {TX(2823), made(SHAPE(119), {Value(true)})}; invoke(t95415, NM(2528), SITE(61602), t95416, uint32_t(2)); }); });
(void)({ const Value t95417 = G.host4_6742; ({ const Value t95418[] = {TX(3009), made(SHAPE(1209), {Value(72.0), Value(0.0)})}; invoke(t95417, NM(2528), SITE(61603), t95418, uint32_t(2)); }); });
(void)(G.trial_6791 = ({ const Value t95419[] = {Value(function(w6826, "", 0, {t0_50030, Value(reinterpret_cast<uint64_t>(ran3_50031), 0), Value(reinterpret_cast<uint64_t>(key7_50032), 0)}, 2)), Value(60.0)}; call(global(NM(2548), SITE(61604)), undefined, t95419, uint32_t(2)); }));
return undefined;
}
// __export 2
Value w6920(const Call& c) { Globals& G = *now_; (void)c;     Value target_50383 = c[0]; Value all6_50384 = c[1]; Value name_50385{};
for (Keys t97628(all6_50384); t97628.next();) { name_50385 = t97628.now();
(void)({ const Value t97629[] = {target_50383, name_50385, made(SHAPE(1251), {element(all6_50384, name_50385), Value(true)})}; call(G.__defProp_1, undefined, t97629, uint32_t(3)); });
}
return undefined;
}
// PANELS 23
Value w6933(const Call& c) { Globals& G = *now_; (void)c;      
return G.PANELS_224;
}
// a2 496
double f6987(Value hz_50527, double dt_50521) { 
return (1.0 - std::exp((((-6.2832) * num(hz_50527)) * dt_50521)));
}
// function 1281
Value w7115(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const double L5_51057 = num(c.fn->held_()[0]); const double lh_51056 = num(c.fn->held_()[1]); const Value w_51054 = c.fn->held_()[2]; const double R6_51058 = num(c.fn->held_()[3]); const double W9_51059 = num(c.fn->held_()[4]); const Value h4_51055 = c.fn->held_()[5];  Value b_51062 = c[0]; 
(void)({ const Value t99231 = get(self, NM(685), SITE(65549)); ({ const Value t99232[] = {Value(function(w7116, "", 2, {b_51062, Value(L5_51057), Value(lh_51056), w_51054, Value(R6_51058)}, 2))}; invoke(t99231, NM(21), SITE(65550), t99232, uint32_t(1)); }); });
(void)({ const Value t99233 = TX(5471); set(b_51062, NM(27), t99233, SITE(65551)); t99233; });
{ double s2_51065 = 1.0;
for (; (s2_51065 < 11.0); (s2_51065 = (s2_51065 + 1.0))) {
(void)({ const Value t99235 = b_51062; ({ const Value t99236[] = {Value((W9_51059 - ((W9_51059 * s2_51065) / 11.7))), Value(0.0), Value(1.0), h4_51055}; invoke(t99235, NM(46), SITE(65552), t99236, uint32_t(4)); }); });
} }
return undefined;
}
// back 2447
Value w7227(const Call& c) { (void)c;   const Value DIN3_51212 = c.fn->held_()[0]; const Value clk2_51199 = c.fn->held_()[1];  Value p_51745 = c[0]; Value S44_51746 = c[1]; Value D11_51747 = c[2]; 
Value W9_51748 = TX(5846); Value x_51749 = get(p_51745, NM(7), SITE(66592));
(void)({ const Value t100895 = p_51745; ({ const Value t100896[] = {row({-138.0, -6.0, -134.0, -52.0, -60.0, -58.0, -28.0, -92.0, 38.0, -100.0, 112.0, -86.0, 142.0, -20.0, 142.0, 40.0, 118.0, 86.0, 38.0, 100.0, -40.0, 86.0, -70.0, 40.0, -130.0, 36.0}), row({16.0, 24.0, 10.0, 30.0, 60.0, 50.0, 60.0, 50.0, 50.0, 60.0, 50.0, 14.0, 24.0}), ({ const Value t100897 = p_51745; ({ const Value t100898[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(5724), TX(5835), TX(5847)}; invoke(t100897, NM(335), SITE(66593), t100898, uint32_t(7)); }); }), TX(5848), Value(1.3)}; invoke(t100895, NM(581), SITE(66594), t100896, uint32_t(5)); }); });
(void)({ const Value t100899 = p_51745; ({ const Value t100900[] = {Value(38.0), Value(0.0), Value(95.6), TX(5849)}; invoke(t100899, NM(349), SITE(66595), t100900, uint32_t(4)); }); });
(void)({ const Value t100901 = p_51745; ({ const Value t100902[] = {Value(38.0), Value(0.0), Value(93.6), Value(2.6), ({ const Value t100903 = p_51745; ({ const Value t100904[] = {Value(38.0), Value(0.0), Value(94.0)}; invoke(t100903, NM(312), SITE(66596), t100904, uint32_t(3)); }); })}; invoke(t100901, NM(48), SITE(66597), t100902, uint32_t(5)); }); });
(void)({ const Value t100905 = p_51745; ({ const Value t100906[] = {Value(38.0), Value(0.0), Value(91.0), TX(5850)}; invoke(t100905, NM(349), SITE(66598), t100906, uint32_t(4)); }); });
(void)({ const Value t100907 = p_51745; ({ const Value t100908[] = {Value(38.0), Value(0.0), Value(56.0), ({ const Value t100909 = p_51745; ({ const Value t100910[] = {Value(38.0), Value((-56.0)), Value(38.0), Value(56.0), TX(375), TX(5851)}; invoke(t100909, NM(335), SITE(66599), t100910, uint32_t(6)); }); })}; invoke(t100907, NM(349), SITE(66600), t100908, uint32_t(4)); }); });
(void)({ const Value t100911 = p_51745; ({ const Value t100912[] = {Value(38.0), Value(0.0), Value(56.0), Value(1.2), TX(5852)}; invoke(t100911, NM(48), SITE(66601), t100912, uint32_t(5)); }); });
(void)({ const Value t100913 = p_51745; ({ const Value t100914[] = {Value(38.0), Value(0.0), Value(84.0), Value(7.0), TX(5853), ({ const Value t100915 = p_51745; ({ const Value t100916[] = {S44_51746, Value(0.0)}; invoke(t100915, NM(1502), SITE(66602), t100916, uint32_t(2)); }); }), ({ const Value t100917 = p_51745; ({ const Value t100918[] = {S44_51746, get(S44_51746, NM(130), SITE(66603))}; invoke(t100917, NM(1502), SITE(66604), t100918, uint32_t(2)); }); })}; invoke(t100913, NM(48), SITE(66605), t100914, uint32_t(7)); }); });
(void)({ const Value t100919 = p_51745; ({ const Value t100920[] = {S44_51746, get(S44_51746, NM(24), SITE(66606)), get(S44_51746, NM(130), SITE(66607)), Value(84.0), Value(7.0), TX(5854)}; invoke(t100919, NM(1112), SITE(66608), t100920, uint32_t(6)); }); });
(void)({ const Value t100921 = p_51745; ({ const Value t100922[] = {S44_51746, Value(88.0), made(SHAPE(1295), {listed({Value(9.0), Value(5.0), Value(0.0)}), listed({Value(2.4), Value(1.3), Value(0.0)}), listed({W9_51748, TX(5855), Value(0.0)}), TX(5856)})}; invoke(t100921, NM(2733), SITE(66609), t100922, uint32_t(3)); }); });
(void)({ const Value t100923 = p_51745; ({ const Value t100924[] = {S44_51746, Value(67.6), Value(12.6), W9_51748, made(SHAPE(1296), {({ Obj* t100925 = object(2); copyInto(t100925, DIN3_51212); t100925->put(NM(174), Value(0.15)); Value{t100925}; }), TX(5547)})}; invoke(t100923, NM(2734), SITE(66610), t100924, uint32_t(5)); }); });
(void)({ const Value t100926 = p_51745; ({ const Value t100927[] = {add(TX(5796), get(S44_51746, NM(2735), SITE(66611))), Value(38.0), Value((-41.0)), Value(6.6), TX(5857), made(SHAPE(1299), {Value(60.0)})}; invoke(t100926, NM(440), SITE(66612), t100927, uint32_t(6)); }); });
for (Walk t100928(listed({Value(4.0), Value(72.0)})); t100928.next();) { Value X_51753 = t100928.now();
(void)({ const Value t100929 = p_51745; ({ const Value t100930[] = {Value((num(X_51753) - 15.0)), Value(70.0), Value(30.0), Value(5.0), Value(1.4), TX(5853)}; invoke(t100929, NM(476), SITE(66613), t100930, uint32_t(6)); }); });
}
Value c0_51750 = TX(5858); double w0_51751 = Jmax(1.5, (0.8 / num(get(p_51745, NM(152), SITE(66614)))));
(void)({ const Value t100931 = p_51745; ({ const Value t100932[] = {Value((-3.0)), Value(51.0), Value(9.0), Value(14.0), Value(1.2), TX(2), c0_51750, Value(w0_51751)}; invoke(t100931, NM(476), SITE(66615), t100932, uint32_t(8)); }); });
(void)({ const Value t100933 = p_51745; ({ const Value t100934[] = {c0_51750, Value(w0_51751), Value((-0.6)), Value(55.6), Value(3.6), Value(55.6)}; invoke(t100933, NM(49), SITE(66616), t100934, uint32_t(6)); }); });
(void)({ const Value t100935 = p_51745; ({ const Value t100936[] = {c0_51750, Value(w0_51751), Value((-5.0)), Value(65.6), Value(8.0), Value(65.6)}; invoke(t100935, NM(49), SITE(66617), t100936, uint32_t(6)); }); });
(void)({ const Value t100937 = p_51745; ({ const Value t100938[] = {c0_51750, Value(w0_51751), Value(6.0), Value(58.0), Value(9.4), Value(59.4)}; invoke(t100937, NM(49), SITE(66618), t100938, uint32_t(6)); }); });
(void)({ const Value t100939 = p_51745; ({ const Value t100940[] = {c0_51750, Value(w0_51751), Value(9.4), Value(53.6), Value(9.4), Value(62.6)}; invoke(t100939, NM(49), SITE(66619), t100940, uint32_t(6)); }); });
(void)({ const Value t100941 = p_51745; ({ const Value t100942[] = {Value(70.0), Value(63.4), Value(3.2), c0_51750}; invoke(t100941, NM(349), SITE(66620), t100942, uint32_t(4)); }); });
(void)({ const Value t100943 = p_51745; ({ const Value t100944[] = {c0_51750, Value((w0_51751 * 1.5)), Value(70.0), Value(50.4), Value(70.0), Value(63.0)}; invoke(t100943, NM(49), SITE(66621), t100944, uint32_t(6)); }); });
for (Walk t100945(listed({Value(52.0), Value(55.6), Value(59.2)})); t100945.next();) { Value Y_51754 = t100945.now();
(void)({ const Value t100946 = p_51745; ({ const Value t100947[] = {c0_51750, Value(w0_51751), Value(72.6), Y_51754, Value(76.4), Y_51754}; invoke(t100946, NM(49), SITE(66622), t100947, uint32_t(6)); }); });
}
(void)({ const Value t100948 = p_51745; ({ const Value t100949[] = {Value((-100.0)), Value((-8.0)), Value(36.5), TX(5544)}; invoke(t100948, NM(349), SITE(66623), t100949, uint32_t(4)); }); });
(void)({ const Value t100950 = p_51745; ({ const Value t100951[] = {Value((-100.0)), Value((-8.0)), Value(35.0), Value(1.8), ({ const Value t100952 = p_51745; ({ const Value t100953[] = {Value((-100.0)), Value((-8.0)), Value(35.0)}; invoke(t100952, NM(312), SITE(66624), t100953, uint32_t(3)); }); })}; invoke(t100950, NM(48), SITE(66625), t100951, uint32_t(5)); }); });
(void)({ const Value t100954 = p_51745; ({ const Value t100955[] = {Value((-100.0)), Value((-8.0)), Value(33.4), TX(5835), TX(5623)}; invoke(t100954, NM(914), SITE(66626), t100955, uint32_t(5)); }); });

(void)({ const Value t100956 = p_51745; ({ const Value t100957[] = {Value((-100.0)), Value((-8.0)), Value(29.0), Value(2.6), TX(5859), f7228(1.4, clk2_51199), f7228(2.0, clk2_51199)}; invoke(t100956, NM(48), SITE(66627), t100957, uint32_t(7)); }); });
{ double i_51756 = 0.0;
for (; (i_51756 <= 15.0); (i_51756 = (i_51756 + 1.0))) {
{
double v_51757 = ((-1.0) + (i_51756 * 0.2)); Value w_51758 = f7228(v_51757, clk2_51199); double c2_51759 = std::cos(num(w_51758)); double s2_51760 = std::sin(num(w_51758)); bool b_51761 = (Jmod(i_51756, 5.0) == 0.0);
(void)({ const Value t100959 = p_51745; ({ const Value t100960[] = {W9_51748, Value((b_51761 ? 1.9 : 0.9)), Value(((-100.0) + (c2_51759 * 31.0))), Value(((-8.0) + (s2_51760 * 31.0))), Value(((-100.0) + (c2_51759 * (b_51761 ? 25.0 : 28.0)))), Value(((-8.0) + (s2_51760 * (b_51761 ? 25.0 : 28.0))))}; invoke(t100959, NM(49), SITE(66628), t100960, uint32_t(6)); }); });
if (b_51761) {
(void)({ const Value t100961 = p_51745; ({ const Value t100962[] = {Value(toStr(Value(std::fabs(Jround(v_51757))))), Value(((-100.0) + (c2_51759 * 18.6))), Value(((-8.0) + (s2_51760 * 18.6))), Value(7.4), W9_51748, DIN3_51212}; invoke(t100961, NM(2732), SITE(66629), t100962, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t100963 = p_51745; ({ const Value t100964[] = {TX(3364), Value((-100.0)), Value(14.0), Value(6.2), TX(5857), made(SHAPE(185), {Value(5.4)})}; invoke(t100963, NM(440), SITE(66630), t100964, uint32_t(6)); }); });
(void)({ x_51749; undefined; });
(void)({ D11_51747; undefined; });
return undefined;
}
// max 3072
Value w7278(const Call& c) { (void)c;     Value r4_52135 = c[0]; 
return Value((std::ceil(((num(r4_52135) * 1.1) / 1000.0)) * 1000.0));
}
// Y 4488
double f7364(double i_52688, double T6_52676, Value q2_52683, double ih_52675, Value jit_52666, Value py2_52653, Box* h4_52654) { 
return ({ double t103100 = (T6_52676 + (num(element(q2_52683, ((i_52688 * 2.0) + 1.0))) * ih_52675)); (t103100 + (truthy(jit_52666) ? ({ double t103099 = (std::cos(num(add(Value((i_52688 * 5.1)), py2_52653))) * num(jit_52666)); (t103099 * num(h4_52654->v)); }) : 0.0)); });
}
// live 5648
Value w7483(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53337 = c[0]; Value S44_53338 = c[1]; Value D11_53339 = c[2]; Value v_53340 = c[3]; 
Value f3_53341 = ({ const Value t104773[] = {Value(({ Value t104774 = get(v_53340, NM(0), SITE(68973)); (num(t104774) / num(get(S44_53338, NM(130), SITE(68974)))); }))}; call(G.clamp2_136, undefined, t104773, uint32_t(1)); }); double R6_53342 = ({ Value t104775 = get(S44_53338, NM(24), SITE(68975)); (num(t104775) / num(get(S44_53338, NM(130), SITE(68976)))); }); Value t_53343 = get(v_53340, NM(174), SITE(68977));
(void)({ const Value t104776 = self; ({ const Value t104777[] = {p_53337, Value(0.0), Value(Jmin(num(f3_53341), R6_53342)), (truthy(get(v_53340, NM(457), SITE(68978))) ? TX(6366) : TX(309))}; invoke(t104776, NM(417), SITE(68979), t104777, uint32_t(4)); }); });
if (less(f3_53341, Value(R6_53342), 1)) {
(void)({ const Value t104778 = self; ({ const Value t104779[] = {p_53337, Value(R6_53342), f3_53341, TX(6367)}; invoke(t104778, NM(417), SITE(68980), t104779, uint32_t(4)); }); });
}
(void)({ const Value t104780[] = {p_53337, get(v_53340, NM(1110), SITE(68981)), Value(17.0), Value(14.0), Value(50.0), TX(309), Value(74.0), made(SHAPE(1358), {TX(9), Value(700.0), Value(1.0)})}; call(G.num2_173, undefined, t104780, uint32_t(8)); });
(void)({ const Value t104781 = p_53337; ({ const Value t104782[] = {get(v_53340, NM(2740), SITE(68982)), Value(27.0), Value(28.0), Value(9.5), TX(6363), made(SHAPE(1359), {TX(13), Value(1.0), Value(27.0)})}; invoke(t104781, NM(39), SITE(68983), t104782, uint32_t(6)); }); });
if (!truthy(get(p_53337, NM(1890), SITE(68984)))) {
(void)({ const Value t104783 = p_53337; ({ const Value t104784[] = {Value(58.0), Value((-11.0)), Value(44.0), Value(47.0), Value(4.0), ({ const Value t104785 = v_53340; ({ const Value t104786[] = {TX(6368), TX(6369)}; invoke(t104785, NM(190), SITE(68985), t104786, uint32_t(2)); }); })}; invoke(t104783, NM(476), SITE(68986), t104784, uint32_t(6)); }); });
}
(void)({ const Value t104787 = p_53337; ({ const Value t104788[] = {get(v_53340, NM(38), SITE(68987)), Value(80.0), Value(13.5), Value(42.0), TX(309), made(SHAPE(1360), {Value(700.0), Value(1.0), Value(38.0)})}; invoke(t104787, NM(39), SITE(68988), t104788, uint32_t(6)); }); });
Value s2_53344 = ({ const Value t104789[] = {Value((std::fabs(num(({ const Value t104790 = get(t_53343, NM(2207), SITE(68989)); truthy(t104790) ? t104790 : Value(0.0); }))) / 0.3))}; call(G.clamp2_136, undefined, t104789, uint32_t(1)); });
(void)({ const Value t104791 = p_53337; ({ const Value t104792[] = {Value((-74.0)), Value(49.0), Value((68.0 * (1.0 - num(s2_53344)))), Value(7.0), (less(s2_53344, Value(0.66), 1) ? TX(6367) : (less(s2_53344, Value(0.4), 1) ? TX(6370) : TX(6371)))}; invoke(t104791, NM(120), SITE(68990), t104792, uint32_t(5)); }); });
(void)({ const Value t104793 = p_53337; ({ const Value t104794[] = {Value(32.0), Value(49.0), Value((72.0 * num(({ const Value t104795[] = {({ const Value t104796 = get(t_53343, NM(803), SITE(68991)); truthy(t104796) ? t104796 : Value(0.0); })}; call(G.clamp2_136, undefined, t104795, uint32_t(1)); })))), Value(7.0), TX(6372)}; invoke(t104793, NM(120), SITE(68992), t104794, uint32_t(5)); }); });
(void)({ const Value t104797 = p_53337; ({ const Value t104798[] = {Value(0.0), Value((-77.5)), Value(4.6), TX(309), get(v_53340, NM(224), SITE(68993)), TX(6221)}; invoke(t104797, NM(133), SITE(68994), t104798, uint32_t(6)); }); });
for (Walk t104799(listed({listed({Value((-129.0)), Value((-34.0)), TX(6131), Value(equal(get(v_53340, NM(38), SITE(68995)), TX(18)))}), listed({Value((-129.0)), Value((-8.0)), TX(6370), get(t_53343, NM(2761), SITE(68996))}), listed({Value((-129.0)), Value(18.0), TX(6370), get(t_53343, NM(1799), SITE(68997))}), listed({Value(129.0), Value((-34.0)), TX(6130), Value(less(get(t_53343, NM(2695), SITE(68998)), Value(0.7), 0))}), listed({Value(129.0), Value((-8.0)), TX(6130), Value(less(get(t_53343, NM(2694), SITE(68999)), Value(108.0), 1))}), listed({Value(129.0), Value(18.0), TX(6370), Value(less(get(t_53343, NM(2585), SITE(69000)), Value(1.5), 0))})})); t104799.next();) { const Value t104800 = listOf(t104799.now()); Value px3_53345 = element(t104800, 0.0); Value py2_53346 = element(t104800, 1.0); Value c2_53347 = element(t104800, 2.0); Value on14_53348 = element(t104800, 3.0);
(void)({ const Value t104801 = p_53337; ({ const Value t104802[] = {px3_53345, py2_53346, Value(5.0), (truthy(({ const Value t104804 = get(v_53340, NM(220), SITE(69001)); !truthy(t104804) ? t104804 : ({ const Value t104803 = on14_53348; truthy(t104803) ? t104803 : get(v_53340, NM(72), SITE(69002)); }); })) ? c2_53347 : TX(6373))}; invoke(t104801, NM(349), SITE(69003), t104802, uint32_t(4)); }); });
}
return undefined;
}
// function 6500
Value w7564(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value b_53736 = c.fn->held_()[0]; const Value p_53731 = c.fn->held_()[1];  Value i_53744 = c[0]; Value f3_53745 = c[1]; 
if (less(f3_53745, b_53736, 2)) {
(void)({ const Value t106031 = self; ({ const Value t106032[] = {p_53731, Value(1.0), f3_53745, TX(6587), Value(14.0)}; invoke(t106031, NM(1726), SITE(69785), t106032, uint32_t(5)); }); });
}
return undefined;
}
// function 6884
Value w7607(const Call& c) { (void)c;   const Value S44_53913 = c.fn->held_()[0];  Value f3_53914 = c[0]; 
return (less(f3_53914, get(S44_53913, NM(24), SITE(70163)), 3) ? TX(6685) : TX(6686));
}
// draw 7052
Value w7625(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_54018 = c[0]; Value o_54019 = c[1]; Value dt_54020 = c[2]; 
if (truthy(({ const Value t106778 = get(self, NM(1137), SITE(70366)); !truthy(t106778) ? t106778 : Value((({ Value t106776 = get(self, NM(610), SITE(70367)); !equal(t106776, get(self, NM(814), SITE(70368))); }) || ({ Value t106777 = get(self, NM(2766), SITE(70369)); !equal(t106777, get(self, NM(424), SITE(70370))); }))); }))) {
(void)({ const Value t106779 = self; ({ const Value t106780[] = {get(self, NM(1137), SITE(70371)), get(self, NM(2765), SITE(70372))}; invoke(t106779, NM(2527), SITE(70373), t106780, uint32_t(2)); }); });
}
Value x_54021 = ({ const Value t106781 = get(self, NM(103), SITE(70374)); invoke(t106781, NM(1285), SITE(70375), nullptr, uint32_t(0)); });
{
bool on15_54059 = !!truthy(get(t_54018, NM(449), SITE(70376)));
if ((on15_54059 && !truthy(get(self, NM(220), SITE(70377))))) {
(void)({ const double t106782 = 1.5; set(self, NM(665), Value(t106782), SITE(70378)); t106782; });
}
(void)({ const bool t106783 = on15_54059; set(self, NM(220), Value(t106783), SITE(70379)); t106783; });
if (less(get(self, NM(665), SITE(70380)), Value(0.0), 1)) {
(void)({ const Value t106784 = self; const Value t106786 = get(t106784, NM(665), SITE(70381)); const double t106787 = (num(t106786) - num(dt_54020)); set(t106784, NM(665), Value(t106787), SITE(70382)); t106787; });
}
}
if ((!truthy(x_54021) || !truthy(get(self, NM(1137), SITE(70383))))) {
return undefined;
}
Value D11_54022 = get(self, NM(550), SITE(70384)); Value S44_54023 = get(self, NM(846), SITE(70385)); Value red_54024 = get(S44_54023, NM(24), SITE(70386)); Value want_54025 = ({ const Value t106788 = get(o_54019, NM(22), SITE(70387)); truthy(t106788) ? t106788 : TX(195); }); bool help_54026 = (!equal(get(o_54019, NM(189), SITE(70388)), Value(false)) && !equal(want_54025, TX(3560))); Value kind3_54027 = (!help_54026 ? TX(3560) : (equal(want_54025, TX(195)) ? get(D11_54022, NM(484), SITE(70389)) : want_54025)); bool row9_54028 = (!equal(kind3_54027, TX(3560)) && !equal(kind3_54027, TX(1293))); Value best2_54029 = (less(get(t_54018, NM(2620), SITE(70391)), Value(0.0), 1) ? get(t_54018, NM(2620), SITE(70390)) : Value((num(red_54024) * 0.985)));
(void)({ Value t106792 = G.HUD_71; ({ const bool t106791 = !!truthy(({ const Value t106790 = ({ const Value t106789 = get(D11_54022, NM(1911), SITE(70392)); truthy(t106789) ? t106789 : get(D11_54022, NM(2170), SITE(70393)); }); truthy(t106790) ? t106790 : get(D11_54022, NM(80), SITE(70394)); })); set(t106792, NM(136), Value(t106791), SITE(70395)); t106791; }); });
Value quiet4_54030 = get(self, NM(2335), SITE(70396)); Value less2_54031 = ({ const bool t106793 = !truthy(get(self, NM(34), SITE(70397))); !t106793 ? Value(t106793) : call(G.few_83, undefined, nullptr, uint32_t(0)); }); Value none2_54032 = ({ const Value t106796 = quiet4_54030; !truthy(t106796) ? t106796 : Value(!truthy(({ const Value t106795 = ({ const Value t106794 = get(G.HUD_71, NM(136), SITE(70398)); !truthy(t106794) ? t106794 : less2_54031; }); !truthy(t106795) ? t106795 : Value(!truthy(get(G.upright_67, NM(2568), SITE(70399)))); }))); }); Value size2_54033 = (truthy(less2_54031) ? add(Value(1.0), get(G.HUD_71, NM(673), SITE(70400))) : (truthy(get(G.EYE_113, NM(680), SITE(70402))) ? get(G.HUD_71, NM(452), SITE(70401)) : call(G.eights_108, undefined, nullptr, uint32_t(0))));
if (((((!equal(get(self, NM(1494), SITE(70403)), Value(row9_54028)) || ({ Value t106797 = get(self, NM(1305), SITE(70404)); !equal(t106797, get(self, NM(34), SITE(70405))); })) || !equal(get(self, NM(2584), SITE(70406)), quiet4_54030)) || !equal(get(self, NM(452), SITE(70407)), size2_54033)) || ({ Value t106799 = get(self, NM(2236), SITE(70408)); !equal(t106799, ({ Value t106798 = get(G.U_21, NM(1221), SITE(70409)); add(t106798, get(G.U_21, NM(126), SITE(70410))); })); }))) {
{
(void)({ const Value t106801 = ({ Value t106800 = get(G.U_21, NM(1221), SITE(70411)); add(t106800, get(G.U_21, NM(126), SITE(70412))); }); set(self, NM(2236), t106801, SITE(70413)); t106801; });
(void)({ const bool t106802 = row9_54028; set(self, NM(1494), Value(t106802), SITE(70414)); t106802; });
(void)({ const Value t106803 = get(self, NM(34), SITE(70415)); set(self, NM(1305), t106803, SITE(70416)); t106803; });
(void)({ const Value t106804 = quiet4_54030; set(self, NM(2584), t106804, SITE(70417)); t106804; });
(void)({ const Value t106805 = size2_54033; set(self, NM(452), t106805, SITE(70418)); t106805; });
(void)({ const bool t106806 = true; set(get(self, NM(103), SITE(70419)), NM(2569), Value(t106806), SITE(70420)); t106806; });
}
}
Value L5_54034 = ({ const Value t106807 = self; ({ const Value t106808[] = {Value(row9_54028)}; invoke(t106807, NM(1136), SITE(70421), t106808, uint32_t(1)); }); }); bool on14_54035 = !!truthy(get(t_54018, NM(449), SITE(70422)));
Value A3_54036 = get(o_54019, NM(133), SITE(70423)); double dusk5_54037 = (truthy(A3_54036) ? (1.0 - num(({ const Value t106809 = global(NM(14), SITE(70424)); ({ Arr* t106810 = array(1); spread(t106810, get(A3_54036, NM(756), SITE(70425))); const Value t106810r = invoke(t106809, NM(130), SITE(70426), t106810->a, uint32_t(t106810->n)); keep(t106810); t106810r; }); }))) : 0.0); bool night11_54038 = (dusk5_54037 > 0.02); double shine5_54039 = (night11_54038 ? ({ Value t106813 = ({ const Value t106811[] = {get(A3_54036, NM(220), SITE(70427))}; call(G.clamp2_136, undefined, t106811, uint32_t(1)); }); (num(t106813) * num(({ const Value t106812[] = {Value(((dusk5_54037 - 0.12) / 0.4))}; call(G.clamp2_136, undefined, t106812, uint32_t(1)); }))); }) : 0.0);
if (truthy(({ const Value t106822 = get(get(self, NM(103), SITE(70428)), NM(2569), SITE(70429)); truthy(t106822) ? t106822 : Value(({ Value t106821 = get(self, NM(2768), SITE(70430)); !equal(t106821, ({ Value t106820 = add(({ Value t106815; t106815 = ({ const Value t106816 = A3_54036; if (t106816.none()) goto L106814; get(t106816, NM(126), SITE(70431)); }); L106814: t106815; }), TX(254)); add(t106820, ({ Value t106818; t106818 = ({ const Value t106819 = A3_54036; if (t106819.none()) goto L106817; get(t106819, NM(116), SITE(70432)); }); L106817: t106818; })); })); })); }))) {
{
(void)({ const bool t106823 = false; set(self, NM(2769), Value(t106823), SITE(70433)); t106823; });
(void)({ const Value t106831 = ({ Value t106830 = add(({ Value t106825; t106825 = ({ const Value t106826 = A3_54036; if (t106826.none()) goto L106824; get(t106826, NM(126), SITE(70434)); }); L106824: t106825; }), TX(254)); add(t106830, ({ Value t106828; t106828 = ({ const Value t106829 = A3_54036; if (t106829.none()) goto L106827; get(t106829, NM(116), SITE(70435)); }); L106827: t106828; })); }); set(self, NM(2768), t106831, SITE(70436)); t106831; });
}
}
(void)({ const Value t106832 = get(self, NM(103), SITE(70437)); ({ const Value t106833[] = {Value(function(w7626, "", 1, {L5_54034, quiet4_54030, none2_54032, D11_54022, S44_54023, self}, 2))}; invoke(t106832, NM(1963), SITE(70438), t106833, uint32_t(1)); }); });
double air_54040 = num((night11_54038 ? ({ const Value t106834 = global(NM(14), SITE(70439)); ({ Arr* t106835 = array(1); spread(t106835, get(A3_54036, NM(756), SITE(70440))); const Value t106835r = invoke(t106834, NM(130), SITE(70441), t106835->a, uint32_t(t106835->n)); keep(t106835); t106835r; }); }) : Value(1.0))); Value self2_54041 = (truthy(({ const bool t106838 = on14_54035; !t106838 ? Value(t106838) : ({ const Value t106837 = get(D11_54022, NM(2170), SITE(70443)); truthy(t106837) ? t106837 : get(D11_54022, NM(2757), SITE(70444)); }); })) ? (truthy(get(D11_54022, NM(2170), SITE(70442))) ? ({ const Value t106836[] = {Value(0.5), Value(0.9), Value(shine5_54039)}; call(G.mix_138, undefined, t106836, uint32_t(3)); }) : Value(0.42)) : Value(0.0)); double unlit2_54042 = Jmax(air_54040, num(self2_54041)); Value last4_54043 = (night11_54038 ? ({ const Value t106839[] = {Value(unlit2_54042), Value(1.0), Value((truthy(get(D11_54022, NM(2170), SITE(70445))) ? 0.0 : shine5_54039))}; call(G.mix_138, undefined, t106839, uint32_t(3)); }) : Value(1.0)); double first4_54044 = ((night11_54038 && !truthy(get(D11_54022, NM(2170), SITE(70446)))) ? Jmin(1.0, (num(({ const Value t106840[] = {Value(unlit2_54042), Value(Jmax(air_54040, 0.02)), Value(shine5_54039)}; call(G.mix_138, undefined, t106840, uint32_t(3)); })) / num(last4_54043))) : 1.0);
Value dim15_54045 = Value(function(w7628, "dim15", 1, {A3_54036, x_54021, self}, 2));
if (night11_54038) {
{
(void)({ const Value t106841[] = {Value(first4_54044)}; call(dim15_54045, undefined, t106841, uint32_t(1)); });
if (((shine5_54039 > 0.01) && !truthy(get(D11_54022, NM(2170), SITE(70447))))) {
(void)({ const Value t106842 = self; ({ const Value t106843[] = {x_54021, D11_54022, S44_54023, L5_54034, get(A3_54036, NM(126), SITE(70448)), Value(shine5_54039), get(A3_54036, NM(116), SITE(70449))}; invoke(t106842, NM(190), SITE(70450), t106843, uint32_t(7)); }); });
}
}
}
double sw_54046 = (less(get(self, NM(665), SITE(70452)), Value(0.3), 1) ? std::sin(({ Value t106845 = ({ const Value t106844[] = {Value(((1.5 - num(get(self, NM(665), SITE(70451)))) / 1.2))}; call(G.clamp2_136, undefined, t106844, uint32_t(1)); }); (num(t106845) * G.PI_134); })) : 0.0); double aim3_54047 = ({ Value t106847 = ({ const Value t106846 = get(t_54018, NM(0), SITE(70453)); truthy(t106846) ? t106846 : Value(0.0); }); Jmax(num(t106847), (sw_54046 * num(get(S44_54023, NM(130), SITE(70454))))); }); bool test_54048 = (on14_54035 && less(get(self, NM(665), SITE(70455)), Value(0.55), 1));
if (equal(Value(kindOf(get(D11_54022, NM(2729), SITE(70456)))), TX(1960))) {
{
if (({ Value t106852 = ({ const Value t106848 = self; const Value t106850 = get(t106848, NM(2212), SITE(70457)); const Value t106851 = add(t106850, dt_54020); set(t106848, NM(2212), t106851, SITE(70458)); t106851; }); less(t106852, Value(((1.0 / num(get(D11_54022, NM(2729), SITE(70459)))) - 0.002)), 3); })) {
{
(void)({ const double t106853 = 0.0; set(self, NM(2212), Value(t106853), SITE(70460)); t106853; });
(void)({ const double t106854 = aim3_54047; set(self, NM(1567), Value(t106854), SITE(70461)); t106854; });
}
}
(void)({ const Value t106855 = get(self, NM(1567), SITE(70462)); set(self, NM(126), t106855, SITE(70463)); t106855; });
}
} else {
if (less(dt_54020, Value(0.12), 1)) {
{
(void)({ const double t106856 = aim3_54047; set(self, NM(126), Value(t106856), SITE(70464)); t106856; });
(void)({ const double t106857 = 0.0; set(self, NM(2764), Value(t106857), SITE(70465)); t106857; });
}
} else {
{
const Value t106860 = listOf(({ const Value t106859 = ({ Value t106858 = G.MOVE_177; element(t106858, get(D11_54022, NM(2729), SITE(70466))); }); truthy(t106859) ? t106859 : get(G.MOVE_177, NM(366), SITE(70467)); })); Value q2_54067 = element(t106860, 0.0); Value z_54068 = element(t106860, 1.0); Value wob_54069 = element(t106860, 2.0); double m3_54070 = std::ceil((num(dt_54020) / 0.006)); double e_54071 = (num(dt_54020) / m3_54070);
{ double i_54072 = 0.0;
for (; (i_54072 < m3_54070); (i_54072 = (i_54072 + 1.0))) {
{
(void)({ const Value t106862 = self; const Value t106864 = get(t106862, NM(2764), SITE(70468)); const Value t106865 = add(t106864, Value((({ double t106868 = ({ double t106866 = (num(q2_54067) * num(q2_54067)); (t106866 * (aim3_54047 - num(get(self, NM(126), SITE(70469))))); }); (t106868 - ({ double t106867 = ((2.0 * num(z_54068)) * num(q2_54067)); (t106867 * num(get(self, NM(2764), SITE(70470)))); })); }) * e_54071))); set(t106862, NM(2764), t106865, SITE(70471)); t106865; });
(void)({ const Value t106869 = self; const Value t106871 = get(t106869, NM(126), SITE(70472)); const Value t106872 = add(t106871, Value((num(get(self, NM(2764), SITE(70473))) * e_54071))); set(t106869, NM(126), t106872, SITE(70474)); t106872; });
}
} }
if (!(std::fabs(num(get(self, NM(126), SITE(70475)))) < 1000000.0)) {
{
(void)({ const double t106873 = aim3_54047; set(self, NM(126), Value(t106873), SITE(70476)); t106873; });
(void)({ const double t106874 = 0.0; set(self, NM(2764), Value(t106874), SITE(70477)); t106874; });
}
}
(void)({ const Value t106876 = add(({ const Value t106875 = get(self, NM(1236), SITE(70478)); truthy(t106875) ? t106875 : Value(0.0); }), dt_54020); set(self, NM(1236), t106876, SITE(70479)); t106876; });
(void)({ const double t106882 = (truthy(({ const Value t106881 = wob_54069; !truthy(t106881) ? t106881 : get(t_54018, NM(2532), SITE(70484)); })) ? ({ double t106880 = ({ double t106878 = ((num(wob_54069) * num(get(S44_54023, NM(130), SITE(70480)))) * 0.0028); (t106878 * ({ double t106877 = std::sin((num(get(self, NM(1236), SITE(70481))) * 41.0)); (t106877 + std::sin((num(get(self, NM(1236), SITE(70482))) * 67.0))); })); }); (t106880 * num(({ const Value t106879[] = {Value((1.4 - ((aim3_54047 / num(get(S44_54023, NM(24), SITE(70483)))) * 1.6)))}; call(G.clamp2_136, undefined, t106879, uint32_t(1)); }))); }) : 0.0); set(self, NM(2770), Value(t106882), SITE(70485)); t106882; });
}
}
}
double rpm_54049 = Jmax(0.0, num(({ Value t106884 = get(self, NM(126), SITE(70486)); add(t106884, ({ const Value t106883 = get(self, NM(2770), SITE(70487)); truthy(t106883) ? t106883 : Value(0.0); })); })));
if (less(Value(rpm_54049), get(self, NM(298), SITE(70488)), 1)) {
{
(void)({ const double t106885 = rpm_54049; set(self, NM(298), Value(t106885), SITE(70489)); t106885; });
(void)({ const double t106886 = 1.4; set(self, NM(2763), Value(t106886), SITE(70490)); t106886; });
}
} else {
if ((({ const Value t106887 = self; const Value t106889 = get(t106887, NM(2763), SITE(70491)); const double t106890 = (num(t106889) - num(dt_54020)); set(t106887, NM(2763), Value(t106890), SITE(70492)); t106890; }) < 0.0)) {
(void)({ const Value t106891 = self; const Value t106893 = get(t106891, NM(298), SITE(70493)); const Value t106894 = add(t106893, Value(({ double t106895 = (rpm_54049 - num(get(self, NM(298), SITE(70494)))); (t106895 * Jmin(1.0, (num(dt_54020) * 3.0))); }))); set(t106891, NM(298), t106894, SITE(70495)); t106894; });
}
}
(void)({ const Value t106896 = self; const Value t106898 = get(t106896, NM(639), SITE(70496)); const Value t106899 = add(t106898, Value(((({ double t106901 = Jmin(((num(({ const Value t106900 = get(t_54018, NM(0), SITE(70497)); truthy(t106900) ? t106900 : Value(0.0); })) / 60.0) * num(dt_54020)), 0.4); (t106901 * G.TAU2_135); }) / 40.0) * 6.0))); set(t106896, NM(639), t106899, SITE(70498)); t106899; });
(void)({ const Value t106902 = self; const Value t106904 = get(t106902, NM(1051), SITE(70499)); const Value t106905 = add(t106904, dt_54020); set(t106902, NM(1051), t106905, SITE(70500)); t106905; });
bool flash4_54050 = (Jmod(double(i32((num(get(self, NM(1051), SITE(70501))) * 13.0)) | i32(0.0)), 2.0) == 0.0); Value prop2_54051 = ({ const Value t106906 = get(get(self, NM(1137), SITE(70502)), NM(411), SITE(70503)); !truthy(t106906) ? t106906 : Value(equal(get(t_54018, NM(38), SITE(70504)), Value((-1.0)))); }); Value dark5_54052 = ({ const bool t106908 = !on14_54035; !t106908 ? Value(t106908) : ({ const Value t106907 = get(D11_54022, NM(2757), SITE(70505)); truthy(t106907) ? t106907 : get(D11_54022, NM(2170), SITE(70506)); }); });
Value gear_54053 = (equal(get(t_54018, NM(38), SITE(70511)), Value((-1.0))) ? (truthy(get(get(self, NM(1137), SITE(70507)), NM(411), SITE(70508))) ? TX(304) : TX(17)) : (!truthy(get(t_54018, NM(38), SITE(70510))) ? TX(18) : Value(toStr(get(t_54018, NM(38), SITE(70509)))))); double speed_54054 = (truthy(prop2_54051) ? (Jround((num(({ const Value t106909 = get(self, NM(989), SITE(70512)); ({ const Value t106910[] = {TX(1958), ({ const Value t106911 = get(t_54018, NM(0), SITE(70513)); truthy(t106911) ? t106911 : Value(0.0); }), get(S44_54023, NM(130), SITE(70514)), Value(0.0)}; invoke(t106909, NM(81), SITE(70515), t106910, uint32_t(4)); }); })) / 10.0)) * 10.0) : std::fabs(Jround(num(({ const Value t106912 = get(self, NM(989), SITE(70516)); ({ const Value t106913[] = {TX(1811), Value(({ Value t106915 = ({ const Value t106914 = get(t_54018, NM(1991), SITE(70517)); truthy(t106914) ? t106914 : Value(0.0); }); (num(t106915) * num(get(G.U_21, NM(152), SITE(70518)))); })), Value(300.0), Value(0.0)}; invoke(t106912, NM(81), SITE(70519), t106913, uint32_t(4)); }); })))));
Value Q6_54055 = ({ const Value t106917 = self; Value t106916 = get(t106917, NM(806), SITE(70520)); if (!truthy(t106916)) { t106916 = Value(object()); set(t106917, NM(806), t106916, SITE(70521)); } t106916; });
for (Walk t106918(listed({listed({TX(5417), Value(0.0), Value(9.0)}), listed({TX(5415), Value(20.0), Value(5.0)}), listed({TX(5419), Value(20.0), Value(5.0)}), listed({TX(5410), Value(0.0), Value(4.0)}), listed({TX(1663), Value(0.0), Value(22.0)}), listed({TX(5227), Value((-1.0)), Value(22.0)})})); t106918.next();) { const Value t106919 = listOf(t106918.now()); Value k0_54073 = element(t106919, 0.0); Value rest5_54074 = element(t106919, 1.0); Value q2_54075 = element(t106919, 2.0);
{
Value to2_54076 = (on14_54035 ? ({ const Value t106920 = element(t_54018, k0_54073); !t106920.none() ? t106920 : rest5_54074; }) : rest5_54074);
(void)({ const Value t106924 = (({ Value t106923 = element(Q6_54055, k0_54073); equal(t106923, ({ 0.0; undefined; })); }) ? to2_54076 : ({ Value t106922 = element(Q6_54055, k0_54073); add(t106922, Value(({ double t106921 = (num(to2_54076) - num(element(Q6_54055, k0_54073))); (t106921 * Jmin(1.0, (num(dt_54020) * num(q2_54075)))); }))); })); put(Q6_54055, k0_54073, t106924); t106924; });
}
}
Value v_54056 = made(SHAPE(1382), {({ Obj* t106925 = object(3); copyInto(t106925, t_54018); copyInto(t106925, Q6_54055); t106925->put(NM(803), (on14_54035 ? ({ const Value t106926 = get(t_54018, NM(803), SITE(70522)); truthy(t106926) ? t106926 : Value(0.0); }) : Value(0.0))); Value{t106925}; }), dt_54020, Value(on14_54035), Value((test_54048 && !!truthy(get(D11_54022, NM(2757), SITE(70523))))), Value(rpm_54049), Value((rpm_54049 > (num(red_54024) * 1.005))), Value(std::fabs(num(({ const Value t106927 = get(t_54018, NM(1991), SITE(70524)); truthy(t106927) ? t106927 : Value(0.0); })))), (truthy(({ const Value t106929 = dark5_54052; truthy(t106929) ? t106929 : none2_54032; })) ? TX(2) : (truthy(({ const bool t106928 = test_54048; !t106928 ? Value(t106928) : get(D11_54022, NM(2757), SITE(70525)); })) ? TX(5504) : gear_54053)), (truthy(({ const Value t106931 = dark5_54052; truthy(t106931) ? t106931 : quiet4_54030; })) ? TX(2) : (truthy(({ const bool t106930 = test_54048; !t106930 ? Value(t106930) : get(D11_54022, NM(2757), SITE(70526)); })) ? TX(2914) : Value(speed_54054))), (truthy(quiet4_54030) ? TX(2) : (truthy(prop2_54051) ? TX(5429) : get(G.U_21, NM(126), SITE(70527)))), (truthy(dark5_54052) ? TX(2) : (truthy(({ const bool t106934 = test_54048; !t106934 ? Value(t106934) : get(D11_54022, NM(2757), SITE(70531)); })) ? TX(5451) : Value((Jround((num(({ const Value t106932 = get(self, NM(989), SITE(70528)); ({ const Value t106933[] = {TX(5464), Value(rpm_54049), get(S44_54023, NM(130), SITE(70529)), Value(0.0)}; invoke(t106932, NM(81), SITE(70530), t106933, uint32_t(4)); }); })) / 10.0)) * 10.0)))), Value(function(w7630, "ink", 2, {t_54018}, 2)), Value(function(w7631, "lit", 1, {Value(on14_54035), Value(test_54048), Value(rpm_54049)}, 2)), Value(less(lengthOf(get(L5_54034, NM(2767), SITE(70532)), SITE(70533)), Value(1.0), 1)), Value((equal(kind3_54027, TX(1293)) && (test_54048 || (on14_54035 && ({ Value t106935 = get(t_54018, NM(0), SITE(70534)); less(t106935, Value((num(best2_54029) * 0.985)), 1); }))))), (equal(kind3_54027, TX(1293)) ? (test_54048 ? Value(1.0) : ({ const Value t106936[] = {Value((((num(get(t_54018, NM(0), SITE(70535))) / num(best2_54029)) - 0.8) / 0.185))}; call(G.clamp2_136, undefined, t106936, uint32_t(1)); })) : Value(0.0))});
(void)({ const Value t106937 = get(v_54056, NM(224), SITE(70536)); set(self, NM(224), t106937, SITE(70537)); t106937; });
Value lit8_54057 = ({ const Value t106938 = get(L5_54034, NM(2767), SITE(70538)); ({ const Value t106939[] = {Value(function(w7632, "", 0, {}, 2))}; invoke(t106938, NM(16), SITE(70539), t106939, uint32_t(1)); }); }); Value said2_54058 = (((!truthy(quiet4_54030) && !equal(get(v_54056, NM(38), SITE(70542)), TX(2))) && ({ Value t106940 = Value(toStr(get(v_54056, NM(1110), SITE(70543)))); !equal(t106940, Value(toStr(get(v_54056, NM(38), SITE(70544))))); })) ? made(SHAPE(1383), {Value(toStr(get(v_54056, NM(1110), SITE(70540)))), Value(toStr(get(v_54056, NM(38), SITE(70541)))), Value(0.0), Value(0.0)}) : null);
(void)({ const Value t106941 = self; ({ const Value t106942[] = {x_54021, L5_54034, Value(function(w7633, "", 2, {x_54021, quiet4_54030, none2_54032, D11_54022, S44_54023, t_54018, o_54019, Value(rpm_54049), Value(on14_54035), L5_54034, v_54056, Value(first4_54044), last4_54043, said2_54058, lit8_54057, self}, 2))}; invoke(t106941, NM(1170), SITE(70545), t106942, uint32_t(3)); }); });
if (truthy(said2_54058)) {
(void)({ const Value t106943 = listed({Value(!truthy(get(said2_54058, NM(2750), SITE(70546)))), Value(!truthy(get(said2_54058, NM(2749), SITE(70547))))}); set(self, NM(2753), t106943, SITE(70548)); t106943; });
}
if (less(last4_54043, Value(0.995), 0)) {
{
(void)({ const Value t106944[] = {last4_54043}; call(dim15_54045, undefined, t106944, uint32_t(1)); });
if (truthy(({ const Value t106945 = lit8_54057; ({ const Value t106946[] = {Value(function(w7634, "", 1, {}, 2))}; invoke(t106945, NM(73), SITE(70549), t106946, uint32_t(1)); }); }))) {
(void)({ const Value t106947 = self; ({ const Value t106948[] = {x_54021, L5_54034, Value(function(w7635, "", 2, {last4_54043, x_54021, lit8_54057}, 2))}; invoke(t106947, NM(1170), SITE(70550), t106948, uint32_t(3)); }); });
}
}
}
if (truthy(({ const Value t106953 = ({ const Value t106952 = ({ const Value t106951 = ({ const Value t106950 = ({ const Value t106949 = get(element(get(L5_54034, NM(2767), SITE(70551)), 0.0), NM(61), SITE(70552)); !truthy(t106949) ? t106949 : Value(!truthy(quiet4_54030)); }); !truthy(t106950) ? t106950 : Value(!equal(get(v_54056, NM(38), SITE(70553)), TX(2))); }); !truthy(t106951) ? t106951 : get(self, NM(2753), SITE(70554)); }); !truthy(t106952) ? t106952 : Value(!truthy(less2_54031)); }); !truthy(t106953) ? t106953 : Value(!truthy(get(G.low_68, NM(2568), SITE(70555)))); }))) {
(void)({ const Value t106954 = self; ({ const Value t106955[] = {x_54021, L5_54034, v_54056}; invoke(t106954, NM(2771), SITE(70556), t106955, uint32_t(3)); }); });
}
if (truthy(({ const bool t106957 = row9_54028; t106957 ? Value(t106957) : ({ const bool t106956 = equal(kind3_54027, TX(1293)); !t106956 ? Value(t106956) : get(element(get(L5_54034, NM(2767), SITE(70557)), 0.0), NM(61), SITE(70558)); }); }))) {
(void)({ const Value t106958 = self; ({ const Value t106959[] = {x_54021, L5_54034, (row9_54028 ? kind3_54027 : TX(1781)), D11_54022, (test_54048 ? Value(1.0) : ({ const Value t106960[] = {Value((((num(get(t_54018, NM(0), SITE(70559))) / num(best2_54029)) - 0.74) / 0.245))}; call(G.clamp2_136, undefined, t106960, uint32_t(1)); })), Value((!test_54048 && ({ Value t106961 = get(t_54018, NM(0), SITE(70560)); less(t106961, Value((num(best2_54029) * 0.985)), 1); }))), Value(flash4_54050), Value(on14_54035)}; invoke(t106958, NM(98), SITE(70561), t106959, uint32_t(8)); }); });
}
if (truthy(get(L5_54034, NM(802), SITE(70562)))) {
{
const Value t106962 = get(self, NM(103), SITE(70563)); needObject(t106962); Value w_54088 = get(t106962, NM(4), SITE(70564)); Value h4_54089 = get(t106962, NM(140), SITE(70565)); Value G22_54090 = get(L5_54034, NM(802), SITE(70566)); Value right2_54091 = (truthy(get(G22_54090, NM(145), SITE(70568))) ? w_54088 : Value(Jmin(num(w_54088), num(get(G22_54090, NM(101), SITE(70567))))));
if (truthy(({ const bool t106967 = ((on14_54035 && !truthy(get(G22_54090, NM(145), SITE(70569)))) && !truthy(get(G.HUD_71, NM(136), SITE(70570)))); !t106967 ? Value(t106967) : ({ const Value t106966 = get(self, NM(2335), SITE(70571)); truthy(t106966) ? t106966 : ({ Value t106964; t106964 = ({ const Value t106965 = get(self, NM(2753), SITE(70572)); if (t106965.none()) goto L106963; element(t106965, 0.0); }); L106963: t106964; }); }); }))) {
{
bool near15_54093 = (({ Value t106968 = get(S44_54023, NM(2730), SITE(70573)); !equal(t106968, ({ 0.0; undefined; })); }) && (({ Value t106969 = add(get(S44_54023, NM(2730), SITE(70574)), Value(360.0)); (num(t106969) - num(get(S44_54023, NM(2731), SITE(70575)))); }) < 76.0)); double mid6_54094 = (({ Value t106971 = get(S44_54023, NM(2730), SITE(70578)); equal(t106971, ({ 0.0; undefined; })); }) ? 180.0 : Jmod((num(add(({ Value t106970 = get(S44_54023, NM(2730), SITE(70576)); add(t106970, get(S44_54023, NM(2731), SITE(70577))); }), Value(360.0))) / 2.0), 360.0)); double a2_54095 = ((near15_54093 && (std::fabs((mid6_54094 - 180.0)) < 40.0)) ? 180.0 : mid6_54094); double q2_54096 = ((a2_54095 * G.TAU2_135) / 360.0); double R6_54097 = (num(get(L5_54034, NM(542), SITE(70579))) * (near15_54093 ? ((a2_54095 == 180.0) ? 0.24 : 0.18) : 0.3));
(void)({ const Value t106972 = self; ({ const Value t106973[] = {x_54021, gear_54053, add(get(L5_54034, NM(331), SITE(70580)), Value((std::sin(q2_54096) * R6_54097))), Value((num(get(L5_54034, NM(330), SITE(70581))) - (std::cos(q2_54096) * R6_54097))), (truthy(get(t_54018, NM(2596), SITE(70584))) ? get(G.C_30, NM(32), SITE(70582)) : get(G.C_30, NM(39), SITE(70583))), Value((near15_54093 ? 10.0 : 13.0))}; invoke(t106972, NM(2772), SITE(70585), t106973, uint32_t(6)); }); });
}
}
(void)({ const bool t106974 = true; set(self, NM(1539), Value(t106974), SITE(70586)); t106974; });
(void)({ const Value t106975 = TX(2070); set(x_54021, NM(37), t106975, SITE(70587)); t106975; });
(void)({ const double t106977 = (truthy(({ const Value t106976 = get(G22_54090, NM(145), SITE(70590)); !truthy(t106976) ? t106976 : Value(!truthy(get(G.HUD_71, NM(539), SITE(70591)))); })) ? 0.0 : (4.0 * num(get(get(self, NM(103), SITE(70588)), NM(550), SITE(70589))))); set(x_54021, NM(25), Value(t106977), SITE(70592)); t106977; });
Value n3_54092 = element(({ const Value t106978[] = {get(get(self, NM(103), SITE(70593)), NM(605), SITE(70594)), Value((num(h4_54089) - 6.0))}; call(G.nook_73, undefined, t106978, uint32_t(2)); }), 0.0);
(void)({ const Value t106979 = self; ({ const Value t106980[] = {x_54021, t_54018, n3_54092, Value((num(h4_54089) - 3.5)), Value((num((truthy(get(G22_54090, NM(145), SITE(70596))) ? add(get(G22_54090, NM(271), SITE(70595)), Value(4.0)) : right2_54091)) - num(n3_54092)))}; invoke(t106979, NM(2773), SITE(70597), t106980, uint32_t(5)); }); });
(void)({ const double t106981 = (truthy(get(G22_54090, NM(145), SITE(70599))) ? (-6.0) : (num(get(G22_54090, NM(7), SITE(70598))) - 6.0)); set(self, NM(1419), Value(t106981), SITE(70600)); t106981; });
(void)({ const Value t106982 = (truthy(get(G22_54090, NM(145), SITE(70602))) ? add(get(G22_54090, NM(271), SITE(70601)), Value(6.0)) : add(right2_54091, Value(6.0))); set(self, NM(2702), t106982, SITE(70603)); t106982; });
(void)({ const Value t106983 = self; ({ const Value t106984[] = {x_54021, t_54018, made(SHAPE(1384), {Value((truthy(get(G22_54090, NM(145), SITE(70606))) ? 14.0 : ({ double t106985 = (num(h4_54089) - (truthy(get(G22_54090, NM(2697), SITE(70604))) ? 122.0 : 110.0)); (t106985 - num(get(G.HUD_71, NM(1870), SITE(70605)))); })))}), Value(1.0)}; invoke(t106983, NM(777), SITE(70607), t106984, uint32_t(4)); }); });
(void)({ const Value t106986 = TX(534); set(x_54021, NM(37), t106986, SITE(70608)); t106986; });
(void)({ const double t106987 = 0.0; set(x_54021, NM(25), Value(t106987), SITE(70609)); t106987; });
return undefined;
}
}
(void)({ const Value t106990 = ({ const Value t106989 = ({ const Value t106988 = get(self, NM(991), SITE(70610)); truthy(t106988) ? t106988 : Value(less(get(G.EYE_113, NM(220), SITE(70611)), Value(0.5), 1)); }); truthy(t106989) ? t106989 : Value(less(get(G.HUD_71, NM(551), SITE(70612)), Value(0.0), 1)); }); set(self, NM(1539), t106990, SITE(70613)); t106990; });
if (truthy(get(self, NM(991), SITE(70614)))) {
(void)({ const Value t106991 = self; ({ const Value t106992[] = {x_54021, t_54018}; invoke(t106991, NM(729), SITE(70615), t106992, uint32_t(2)); }); });
} else {
if (!truthy(get(self, NM(294), SITE(70616)))) {
{
if ((!truthy(get(self, NM(1539), SITE(70617))) || less(get(t_54018, NM(2000), SITE(70618)), Value(99.5), 0))) {
(void)({ const Value t106993 = self; ({ const Value t106994[] = {x_54021, Value(({ Value t106995 = get(L5_54034, NM(331), SITE(70619)); (num(t106995) - num(get(L5_54034, NM(295), SITE(70620)))); })), get(L5_54034, NM(13), SITE(70621)), TX(5454), ({ const Value t106996 = get(t_54018, NM(2000), SITE(70622)); !t106996.none() ? t106996 : Value(100.0); }), Value(0.0)}; invoke(t106993, NM(2033), SITE(70623), t106994, uint32_t(6)); }); });
}
if ((!truthy(get(self, NM(1539), SITE(70624))) || less(get(t_54018, NM(2007), SITE(70625)), Value(99.5), 0))) {
(void)({ const Value t106997 = self; ({ const Value t106998[] = {x_54021, ({ Value t106999 = get(L5_54034, NM(331), SITE(70626)); add(t106999, get(L5_54034, NM(295), SITE(70627))); }), get(L5_54034, NM(13), SITE(70628)), TX(5455), ({ const Value t107000 = get(t_54018, NM(2007), SITE(70629)); !t107000.none() ? t107000 : Value(100.0); }), Value(1.0)}; invoke(t106997, NM(2033), SITE(70630), t106998, uint32_t(6)); }); });
}
}
}
}
(void)({ const Value t107001 = self; ({ const Value t107002[] = {x_54021, t_54018, L5_54034, Value(less(get(self, NM(665), SITE(70631)), Value(0.0), 1))}; invoke(t107001, NM(197), SITE(70632), t107002, uint32_t(4)); }); });
(void)({ const Value t107003 = self; ({ const Value t107004[] = {x_54021, t_54018, L5_54034}; invoke(t107003, NM(777), SITE(70633), t107004, uint32_t(3)); }); });
return undefined;
}
// function 7190
Value w7635(const Call& c) { Globals& G = *now_; (void)c;   const Value last4_54043 = c.fn->held_()[0]; const Value x_54021 = c.fn->held_()[1]; const Value lit8_54057 = c.fn->held_()[2];  Value k_54085 = c[0]; Value i_54086 = c[1]; 
(void)({ const double t107060 = (0.62 * num(({ const Value t107059[] = {Value(((1.0 - num(last4_54043)) * 1.6))}; call(G.clamp2_136, undefined, t107059, uint32_t(1)); }))); set(x_54021, NM(30), Value(t107060), SITE(70702)); t107060; });
for (Walk t107061(({ const Value t107062 = element(lit8_54057, i_54086); truthy(t107062) ? t107062 : Value(array()); })); t107061.next();) { Value f3_54087 = t107061.now();
(void)call(f3_54087, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// function 7374
Value w7649(const Call& c) { (void)c;     Value c2_54191 = c[0]; 
return element(c2_54191, 0.0);
}
// on 7645
Value w7692(const Call& c) { Globals& G = *now_; (void)c;     Value p_54362 = c[0]; Value v_54363 = c[1]; 
(void)({ const Value t107543[] = {p_54362, v_54363, Value((-5.4)), Value((-2.9)), Value(10.8), TX(6242), TX(6239), Value(2.9)}; call(G.TEMPS_216, undefined, t107543, uint32_t(8)); });
return undefined;
}
// hills 10398
Value w7949(const Call& c) { (void)c;     Value x_55605 = c[0]; Value w_55606 = c[1]; Value h4_55607 = c[2]; Value y_55608 = c[3]; Value a2_55609 = c[4]; Value col_55610 = c[5]; Value r4_55611 = c[6]; 
(void)({ const Value t110377 = col_55610; set(x_55605, NM(27), t110377, SITE(73653)); t110377; });
(void)({ const Value t110378 = x_55605; invoke(t110378, NM(119), SITE(73654), nullptr, uint32_t(0)); });
(void)({ const Value t110379 = x_55605; ({ const Value t110380[] = {Value(0.0), h4_55607}; invoke(t110379, NM(326), SITE(73655), t110380, uint32_t(2)); }); });
{ double i_55612 = 0.0;
for (; (i_55612 <= 24.0); (i_55612 = (i_55612 + 1.0))) {
(void)({ const Value t110382 = x_55605; ({ const Value t110383[] = {Value(((num(w_55606) * i_55612) / 24.0)), Value(({ double t110385 = (num(h4_55607) * num(y_55608)); (t110385 + ({ double t110384 = (num(a2_55609) * num(h4_55607)); (t110384 * (num(call(r4_55611, undefined, nullptr, uint32_t(0))) - 0.5)); })); }))}; invoke(t110382, NM(276), SITE(73656), t110383, uint32_t(2)); }); });
} }
(void)({ const Value t110386 = x_55605; ({ const Value t110387[] = {w_55606, h4_55607}; invoke(t110386, NM(276), SITE(73657), t110387, uint32_t(2)); }); });
(void)({ const Value t110388 = x_55605; invoke(t110388, NM(204), SITE(73658), nullptr, uint32_t(0)); });
return undefined;
}
// unit 11030
Value w8021(const Call& c) { (void)c;     Value v_55933 = c[0]; 
double g_55934 = ({ const double t110858 = ({ Value t110856 = element(v_55933, 0.0); Value t110857 = element(v_55933, 1.0); Jhypot({num(t110856), num(t110857), num(element(v_55933, 2.0))}); }); truthy(t110858) ? t110858 : 1.0; });
return listed({Value((num(element(v_55933, 0.0)) / g_55934)), Value((num(element(v_55933, 1.0)) / g_55934)), Value((num(element(v_55933, 2.0)) / g_55934))});
}
// c2 11332
Value f8073(Value a2_56127, Value b_56128, double t_56129) { Globals& G = *now_; 
return ({ const Value t111254[] = {({ const Value t111255[] = {a2_56127, b_56128, Value(t_56129)}; call(G.I_443, undefined, t111255, uint32_t(3)); })}; call(G.N2_442, undefined, t111254, uint32_t(1)); });
}
// function 11357
Value w8078(const Call& c) { (void)c;     const Value t111326 = listOf(c[0]); Value x_56148 = element(t111326, 0.0); Value y_56149 = element(t111326, 1.0); 
return listed({Value((-num(x_56148))), y_56149});
}
// inside3 11361
Value w8080(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56151 = c[0]; Value d_56152 = c[1]; Value draw5_56153 = c[2]; 
Value p_56154 = ({ const Value t111329 = G.clips_451; ({ const Value t111330[] = {d_56152}; invoke(t111329, NM(75), SITE(73974), t111330, uint32_t(1)); }); });
if (!truthy(p_56154)) {
(void)({ const Value t111331 = G.clips_451; ({ const Value t111332[] = {d_56152, (p_56154 = ({ const Value t111333[] = {d_56152}; construct(global(NM(274), SITE(73975)), t111333, uint32_t(1)); }))}; invoke(t111331, NM(76), SITE(73976), t111332, uint32_t(2)); }); });
}
(void)({ const Value t111334 = get(P15_56151, NM(186), SITE(73977)); invoke(t111334, NM(35), SITE(73978), nullptr, uint32_t(0)); });
(void)({ const Value t111335 = get(P15_56151, NM(186), SITE(73979)); ({ const Value t111336[] = {p_56154}; invoke(t111335, NM(121), SITE(73980), t111336, uint32_t(1)); }); });
(void)call(draw5_56153, undefined, nullptr, uint32_t(0));
(void)({ const Value t111337 = get(P15_56151, NM(186), SITE(73981)); invoke(t111337, NM(40), SITE(73982), nullptr, uint32_t(0)); });
return undefined;
}
// over 12020
Value w8127(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56269 = c[0]; 
(void)({ Arr* t111826 = array(5); t111826->push(P15_56269); t111826->push(Value(56.0)); t111826->push(Value(151.0)); t111826->push(Value(160.0)); spread(t111826, get(G.LTS_482, NM(2874), SITE(74134))); const Value t111826r = call(G.beam_479, undefined, t111826->a, uint32_t(t111826->n)); keep(t111826); t111826r; });
return undefined;
}
// nose 14406
Value w8298(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56692 = c[0]; 
(void)({ const Value t114272 = P15_56692; ({ const Value t114273[] = {({ const Value t114274[] = {Value(306.0), Value(104.0), Value(398.0), Value(88.0), Value(24.0), Value(0.0), Value(3.0)}; call(G.pan_447, undefined, t114274, uint32_t(7)); }), Value(304.0), Value(404.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.3), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.22)})})}; invoke(t114272, NM(127), SITE(74849), t114273, uint32_t(4)); }); });
(void)({ const Value t114275 = P15_56692; ({ const Value t114276[] = {({ const Value t114277[] = {Value(306.0), Value(104.0), Value(398.0), Value(88.0), Value(24.0), Value(0.0), Value(3.0)}; call(G.pan_447, undefined, t114277, uint32_t(7)); }), Value(0.6), TX(123), Value(0.5)}; invoke(t114275, NM(117), SITE(74850), t114276, uint32_t(4)); }); });
for (Walk t114278(listed({Value(36.0)})); t114278.next();) { Value x_56693 = t114278.now();
(void)({ const Value t114279[] = {P15_56692, ({ const Value t114280[] = {Value((-20.0)), Value(340.0), Value(20.0), Value(356.0), Value(5.0)}; call(G.bx3_445, undefined, t114280, uint32_t(5)); }), Value(340.0), Value(356.0), Value(1.6)}; call(G.one_488, undefined, t114279, uint32_t(5)); });
}
(void)f135(P15_56692, TX(120), undefined);
return undefined;
}
// vanback 14524
Value w8315(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56723 = c[0]; 
(void)({ const Value t114415 = P15_56723; ({ const Value t114416[] = {({ const Value t114417[] = {Value((-114.0)), Value(100.0), Value(114.0), Value(107.0)}; call(G.bx3_445, undefined, t114417, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t114415, NM(116), SITE(74890), t114416, uint32_t(3)); }); });
(void)({ const Value t114418 = P15_56723; ({ const Value t114419[] = {({ const Value t114420[] = {Value((-114.0)), Value(95.0), Value(114.0), Value(97.0)}; call(G.bx3_445, undefined, t114420, uint32_t(4)); }), TX(165), Value(0.6)}; invoke(t114418, NM(116), SITE(74891), t114419, uint32_t(3)); }); });
(void)({ const Value t114421[] = {P15_56723, ({ const Value t114422[] = {Value(146.0), Value(78.0), Value(212.0), Value(74.0), Value(12.0), Value(0.0), Value(1.4)}; call(G.pan_447, undefined, t114422, uint32_t(7)); }), Value(146.0), Value(212.0), Value(2.4)}; call(G.one_488, undefined, t114421, uint32_t(5)); });
(void)({ const Value t114423[] = {P15_56723, ({ const Value t114424[] = {Value(146.0), Value(78.0), Value(212.0), Value(74.0), Value(12.0)}; call(G.pan_447, undefined, t114424, uint32_t(5)); }), Value(function(w8316, "", 0, {P15_56723}, 2))}; call(G.inside3_452, undefined, t114423, uint32_t(3)); });
(void)({ const Value t114425 = P15_56723; ({ const Value t114426[] = {({ const Value t114427[] = {Value((-88.0)), Value(126.0), Value(88.0), Value(232.0), Value(14.0)}; call(G.bx3_445, undefined, t114427, uint32_t(5)); }), Value(0.7), TX(123), Value(0.5)}; invoke(t114425, NM(117), SITE(74892), t114426, uint32_t(4)); }); });
Value d_56724 = ({ const Value t114428[] = {Value(48.0), Value(104.0), Value(78.0), Value(112.0), Value(7.0)}; call(G.pan_447, undefined, t114428, uint32_t(5)); });
(void)({ const Value t114429 = P15_56723; ({ const Value t114430[] = {d_56724, TX(281), Value(0.5)}; invoke(t114429, NM(116), SITE(74893), t114430, uint32_t(3)); }); });
(void)({ const Value t114431 = P15_56723; ({ const Value t114432[] = {d_56724, Value(48.0), Value(78.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t114431, NM(127), SITE(74894), t114432, uint32_t(4)); }); });
(void)({ const Value t114433 = P15_56723; ({ const Value t114434[] = {d_56724, Value(0.5), TX(123), Value(0.6)}; invoke(t114433, NM(117), SITE(74895), t114434, uint32_t(4)); }); });
(void)({ const Value t114435[] = {P15_56723, listed({listed({Value(82.0), Value(60.0)}), listed({Value(109.0), Value(60.0)}), listed({Value(110.0), Value(74.0)}), listed({Value(82.0), Value(74.0)})}), TX(7069), Value(false), Value(2.4)}; call(G.lam_7230, undefined, t114435, uint32_t(5)); });
(void)({ const Value t114436 = P15_56723; ({ const Value t114437[] = {({ const Value t114438[] = {listed({Value(64.0), Value(60.0), Value(1.0)}), listed({Value(76.0), Value(60.0), Value(1.0)}), listed({Value(70.0), Value(71.0), Value(1.0)})}; call(G.pp_444, undefined, t114438, uint32_t(3)); }), TX(59)}; invoke(t114436, NM(129), SITE(74896), t114437, uint32_t(2)); }); });
(void)({ const Value t114439[] = {P15_56723, Value(67.0)}; call(G.plate_7234, undefined, t114439, uint32_t(2)); });
(void)({ const Value t114440 = P15_56723; ({ const Value t114441[] = {TX(287), ({ const Value t114442[] = {Value((-14.0)), Value(236.0), Value(14.0), Value(239.0), Value(1.0)}; call(G.bx3_445, undefined, t114442, uint32_t(5)); })}; invoke(t114440, NM(133), SITE(74897), t114441, uint32_t(2)); }); });
(void)({ const Value t114443[] = {P15_56723, Value(98.0), Value(238.0)}; call(G.tops_524, undefined, t114443, uint32_t(3)); });
(void)({ const Value t114444 = P15_56723; ({ const Value t114445[] = {TX(7130), Value(3.0), TX(92), Value(1.0)}; invoke(t114444, NM(128), SITE(74898), t114445, uint32_t(4)); }); });
(void)({ const Value t114446 = P15_56723; ({ const Value t114447[] = {TX(7131), Value(0.7), TX(70), Value(0.5)}; invoke(t114446, NM(128), SITE(74899), t114447, uint32_t(4)); }); });
return undefined;
}
// back 14604
Value w8322(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56743 = c[0]; 
(void)({ const Value t114526[] = {P15_56743, TX(7135)}; call(G.line_468, undefined, t114526, uint32_t(2)); });
(void)({ const Value t114527 = P15_56743; ({ const Value t114528[] = {({ const Value t114529[] = {Value(61.0), Value(24.0), Value(80.0), Value(25.0), Value(2.5)}; call(G.pan_447, undefined, t114529, uint32_t(5)); }), TX(281), Value(0.75)}; invoke(t114527, NM(116), SITE(74924), t114528, uint32_t(3)); }); });
(void)({ const Value t114530[] = {P15_56743, listed({listed({Value(62.0), Value(70.0)}), listed({Value(77.4), Value(70.0)}), listed({Value(76.0), Value(95.0)}), listed({Value(65.0), Value(97.0)})}), TX(6948), Value(true), Value(2.4)}; call(G.lam_7230, undefined, t114530, uint32_t(5)); });
(void)({ const Value t114531 = P15_56743; ({ const Value t114532[] = {TX(287), ({ const Value t114533[] = {Value((-9.0)), Value(141.0), Value(9.0), Value(143.0), Value(0.8)}; call(G.bx3_445, undefined, t114533, uint32_t(5)); })}; invoke(t114531, NM(133), SITE(74925), t114532, uint32_t(2)); }); });
(void)({ const Value t114534 = P15_56743; ({ const Value t114535[] = {({ const Value t114536[] = {Value((-8.0)), Value(82.6), Value(8.0), Value(84.4), Value(0.8)}; call(G.bx3_445, undefined, t114536, uint32_t(5)); }), TX(70), Value(0.7)}; invoke(t114534, NM(116), SITE(74926), t114535, uint32_t(3)); }); });
return undefined;
}
// function 14772
Value w8335(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_56767 = c.fn->held_()[0];   
return ({ const Value t114746 = P15_56767; ({ const Value t114747[] = {({ const Value t114748[] = {listed({Value(46.0), Value(230.0)}), listed({Value(80.0), Value(230.0)}), listed({Value(80.0), Value(296.0)}), listed({Value(60.0), Value(296.0)})}; call(G.pp_444, undefined, t114748, uint32_t(4)); }), listed({Value(160.0), Value(154.0), Value(142.0)}), Value(0.3)}; invoke(t114746, NM(129), SITE(74992), t114747, uint32_t(3)); }); });
}
// face 14846
Value w8339(const Call& c) { (void)c;     Value P15_56779 = c[0]; 
(void)({ const Value t114834 = P15_56779; ({ const Value t114835[] = {TX(7156), TX(165), Value(0.9)}; invoke(t114834, NM(116), SITE(75022), t114835, uint32_t(3)); }); });
return undefined;
}
// front 17085
Value w8483(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57264 = c[0]; 
Value B14_57265 = ({ const Value t118173[] = {G.S46_591, TX(7669)}; call(G.hull_578, undefined, t118173, uint32_t(2)); });
(void)({ const Value t118174 = P15_57264; ({ const Value t118175[] = {Value(80.6), Value(34.4), Value(23.5)}; invoke(t118174, NM(150), SITE(76183), t118175, uint32_t(3)); }); });
(void)({ const Value t118176 = P15_57264; ({ const Value t118177[] = {({ const Value t118178[] = {TX(7670)}; call(G.m_577, undefined, t118178, uint32_t(1)); }), TX(70)}; invoke(t118176, NM(116), SITE(76184), t118177, uint32_t(2)); }); });
(void)({ const Value t118179 = P15_57264; ({ const Value t118180[] = {B14_57265}; invoke(t118179, NM(116), SITE(76185), t118180, uint32_t(1)); }); });
(void)({ const Value t118181[] = {P15_57264, B14_57265, Value(190.4), Value(125.2), Value(14.0), Value(58.0)}; call(G.round3_581, undefined, t118181, uint32_t(6)); });
(void)({ const Value t118182[] = {P15_57264, B14_57265, Value(115.0), Value(126.0), TX(113), Value(0.16)}; call(G.band2_582, undefined, t118182, uint32_t(6)); });
(void)({ const Value t118183 = P15_57264; ({ const Value t118184[] = {({ const Value t118185[] = {TX(7671)}; call(G.m_577, undefined, t118185, uint32_t(1)); }), TX(70)}; invoke(t118183, NM(116), SITE(76186), t118184, uint32_t(2)); }); });
(void)({ const Value t118186 = P15_57264; ({ const Value t118187[] = {({ const Value t118188[] = {TX(7672)}; call(G.m_577, undefined, t118188, uint32_t(1)); }), Value(85.0), Value(120.0), listed({listed({Value(0.0), TX(273)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t118186, NM(127), SITE(76187), t118187, uint32_t(4)); }); });
(void)({ const Value t118189 = P15_57264; ({ const Value t118190[] = {({ const Value t118191[] = {TX(7673)}; call(G.s_576, undefined, t118191, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t118189, NM(128), SITE(76188), t118190, uint32_t(4)); }); });
(void)({ const Value t118192 = P15_57264; ({ const Value t118193[] = {({ const Value t118194[] = {TX(7674)}; call(G.s_576, undefined, t118194, uint32_t(1)); }), Value(0.8), TX(70), Value(0.9)}; invoke(t118192, NM(117), SITE(76189), t118193, uint32_t(4)); }); });
(void)({ const Value t118195 = P15_57264; ({ const Value t118196[] = {({ const Value t118197[] = {TX(7675)}; call(G.s_576, undefined, t118197, uint32_t(1)); }), Value(0.8), TX(70), Value(0.9)}; invoke(t118195, NM(117), SITE(76190), t118196, uint32_t(4)); }); });
Value K2_57266 = ({ const Value t118198[] = {TX(7676)}; call(G.m_577, undefined, t118198, uint32_t(1)); });
(void)({ const Value t118199 = P15_57264; ({ const Value t118200[] = {K2_57266, Value(57.0), Value(85.0), listed({listed({Value(0.0), TX(281), Value(0.08)}), listed({Value(0.35), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.46)})})}; invoke(t118199, NM(127), SITE(76191), t118200, uint32_t(4)); }); });
(void)({ const Value t118201 = P15_57264; ({ const Value t118202[] = {({ const Value t118203[] = {TX(7677)}; call(G.s_576, undefined, t118203, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t118201, NM(117), SITE(76192), t118202, uint32_t(4)); }); });
(void)({ const Value t118204 = P15_57264; ({ const Value t118205[] = {({ const Value t118206[] = {TX(7678)}; call(G.s_576, undefined, t118206, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t118204, NM(117), SITE(76193), t118205, uint32_t(4)); }); });
(void)({ const Value t118207 = P15_57264; ({ const Value t118208[] = {({ const Value t118209[] = {TX(7679)}; call(G.s_576, undefined, t118209, uint32_t(1)); }), Value(58.0), Value(85.0), listed({listed({Value(0.0), TX(281), Value(0.32)}), listed({Value(1.0), TX(281), Value(0.12)})})}; invoke(t118207, NM(135), SITE(76194), t118208, uint32_t(4)); }); });
(void)({ const Value t118210 = P15_57264; ({ const Value t118211[] = {({ const Value t118212[] = {TX(7680)}; call(G.s_576, undefined, t118212, uint32_t(1)); }), Value(0.5), TX(113), Value(0.45)}; invoke(t118210, NM(128), SITE(76195), t118211, uint32_t(4)); }); });
(void)({ const Value t118213 = P15_57264; ({ const Value t118214[] = {({ const Value t118215[] = {TX(7681)}; call(G.s_576, undefined, t118215, uint32_t(1)); }), Value(62.0), Value(85.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.5), TX(113), Value(0.14)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t118213, NM(135), SITE(76196), t118214, uint32_t(4)); }); });
Value L5_57267 = TX(7682);
(void)({ const Value t118216 = P15_57264; ({ const Value t118217[] = {({ const Value t118218[] = {L5_57267}; call(G.s_576, undefined, t118218, uint32_t(1)); }), TX(70)}; invoke(t118216, NM(129), SITE(76197), t118217, uint32_t(2)); }); });
(void)({ const Value t118219 = P15_57264; ({ const Value t118220[] = {({ const Value t118221[] = {TX(7683)}; call(G.s_576, undefined, t118221, uint32_t(1)); }), listed({Value(134.0), Value(142.0), Value(147.0)})}; invoke(t118219, NM(129), SITE(76198), t118220, uint32_t(2)); }); });
(void)({ const Value t118222 = P15_57264; ({ const Value t118223[] = {({ const Value t118224[] = {TX(7683)}; call(G.s_576, undefined, t118224, uint32_t(1)); }), Value(49.0), Value(61.0), listed({listed({Value(0.0), listed({Value(70.0), Value(77.0), Value(82.0)}), Value(0.7)}), listed({Value(0.5), listed({Value(70.0), Value(77.0), Value(82.0)}), Value(0.2)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t118222, NM(135), SITE(76199), t118223, uint32_t(4)); }); });
(void)({ const Value t118225 = P15_57264; ({ const Value t118226[] = {({ const Value t118227[] = {Value(79.6), Value(56.0), Value(5.0), Value(4.0)}; call(G.ring_579, undefined, t118227, uint32_t(4)); }), listed({Value(20.0), Value(23.0), Value(26.0)})}; invoke(t118225, NM(129), SITE(76200), t118226, uint32_t(2)); }); });
(void)({ const Value t118228 = P15_57264; ({ const Value t118229[] = {({ const Value t118230[] = {Value(79.6), Value(56.0), Value(4.7), Value(3.7)}; call(G.ring_579, undefined, t118230, uint32_t(4)); }), Value(0.5), listed({Value(146.0), Value(154.0), Value(159.0)}), Value(0.85)}; invoke(t118228, NM(128), SITE(76201), t118229, uint32_t(4)); }); });
(void)({ const Value t118231 = P15_57264; ({ const Value t118232[] = {TX(117), ({ const Value t118233[] = {Value(79.6), Value(56.0), Value(3.5), Value(2.8)}; call(G.ring_579, undefined, t118233, uint32_t(4)); }), listed({Value(130.0), Value(141.0), Value(149.0)})}; invoke(t118231, NM(133), SITE(76202), t118232, uint32_t(3)); }); });
(void)({ const Value t118234 = P15_57264; ({ const Value t118235[] = {({ const Value t118236[] = {Value(79.6), Value(56.0), Value(3.5), Value(2.8)}; call(G.ring_579, undefined, t118236, uint32_t(4)); }), Value(53.0), Value(59.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.4)})})}; invoke(t118234, NM(135), SITE(76203), t118235, uint32_t(4)); }); });
for (Walk t118237(listed({listed({Value(69.8), Value(54.2), Value(3.5)}), listed({Value(62.8), Value(52.4), Value(2.8)})})); t118237.next();) { const Value t118238 = listOf(t118237.now()); Value x_57272 = element(t118238, 0.0); Value y_57273 = element(t118238, 1.0); Value r4_57274 = element(t118238, 2.0);
{
(void)({ const Value t118239 = P15_57264; ({ const Value t118240[] = {({ const Value t118241[] = {glue({Value((num(x_57272) - num(r4_57274))), TX(1), Value((num(y_57273) - 2.6)), TX(7305), add(x_57272, r4_57274), TX(1), Value((num(y_57273) - 2.0)), TX(7305), Value((num(add(x_57272, r4_57274)) - 0.3)), TX(1), add(y_57273, Value(1.6)), TX(67), x_57272, TX(1), Value((num(add(y_57273, r4_57274)) - 0.4)), TX(67), Value(((num(x_57272) - num(r4_57274)) + 0.4)), TX(1), add(y_57273, Value(0.8)), TX(7611)})}; call(G.s_576, undefined, t118241, uint32_t(1)); }), listed({Value(116.0), Value(124.0), Value(130.0)})}; invoke(t118239, NM(129), SITE(76204), t118240, uint32_t(2)); }); });
(void)({ const Value t118242 = P15_57264; ({ const Value t118243[] = {TX(117), ({ const Value t118244[] = {glue({Value(((num(x_57272) - num(r4_57274)) + 1.2)), TX(1), Value((num(y_57273) - 1.8)), TX(7305), Value((num(add(x_57272, r4_57274)) - 1.2)), TX(1), Value((num(y_57273) - 1.4)), TX(7305), Value((num(add(x_57272, r4_57274)) - 1.4)), TX(1), add(y_57273, Value(1.0)), TX(67), x_57272, TX(1), Value((num(add(y_57273, r4_57274)) - 1.5)), TX(67), Value(((num(x_57272) - num(r4_57274)) + 1.5)), TX(1), add(y_57273, Value(0.4)), TX(7611)})}; call(G.s_576, undefined, t118244, uint32_t(1)); }), listed({Value(176.0), Value(184.0), Value(189.0)})}; invoke(t118242, NM(133), SITE(76205), t118243, uint32_t(3)); }); });
(void)({ const Value t118245 = P15_57264; ({ const Value t118246[] = {glue({TX(89), x_57272, TX(1), Value((num(y_57273) - 2.0)), TX(7684), add(y_57273, Value(1.6))}), Value(0.3), listed({Value(70.0), Value(77.0), Value(82.0)}), Value(0.7)}; invoke(t118245, NM(128), SITE(76206), t118246, uint32_t(4)); }); });
}
}
(void)({ const Value t118247 = P15_57264; ({ const Value t118248[] = {TX(143), ({ const Value t118249[] = {TX(7685)}; call(G.s_576, undefined, t118249, uint32_t(1)); }), listed({Value(196.0), Value(172.0), Value(146.0)})}; invoke(t118247, NM(133), SITE(76207), t118248, uint32_t(3)); }); });
(void)({ const Value t118250 = P15_57264; ({ const Value t118251[] = {TX(7020), ({ const Value t118252[] = {TX(7686)}; call(G.s_576, undefined, t118252, uint32_t(1)); }), listed({Value(232.0), Value(237.0), Value(239.0)})}; invoke(t118250, NM(133), SITE(76208), t118251, uint32_t(3)); }); });
(void)({ const Value t118253 = P15_57264; ({ const Value t118254[] = {({ const Value t118255[] = {L5_57267}; call(G.s_576, undefined, t118255, uint32_t(1)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t118253, NM(128), SITE(76209), t118254, uint32_t(4)); }); });
Value M7_57268 = TX(7687);
(void)({ const Value t118256 = P15_57264; ({ const Value t118257[] = {({ const Value t118258[] = {M7_57268}; call(G.s_576, undefined, t118258, uint32_t(1)); }), TX(70)}; invoke(t118256, NM(129), SITE(76210), t118257, uint32_t(2)); }); });
(void)({ const Value t118259 = P15_57264; ({ const Value t118260[] = {({ const Value t118261[] = {M7_57268}; call(G.s_576, undefined, t118261, uint32_t(1)); }), Value(23.0), Value(52.0), listed({listed({Value(0.0), listed({Value(36.0), Value(40.0), Value(43.0)}), Value(0.8)}), listed({Value(0.3), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(46.0), Value(51.0), Value(55.0)}), Value(0.6)})})}; invoke(t118259, NM(135), SITE(76211), t118260, uint32_t(4)); }); });
(void)({ const Value t118262 = P15_57264; ({ const Value t118263[] = {({ const Value t118264[] = {M7_57268}; call(G.s_576, undefined, t118264, uint32_t(1)); }), Value(0.5), TX(113), Value(0.4)}; invoke(t118262, NM(128), SITE(76212), t118263, uint32_t(4)); }); });
(void)({ const Value t118265 = P15_57264; ({ const Value t118266[] = {({ const Value t118267[] = {TX(7688)}; call(G.s_576, undefined, t118267, uint32_t(1)); }), Value(1.1), TX(281), Value(0.8)}; invoke(t118265, NM(128), SITE(76213), t118266, uint32_t(4)); }); });
{ double y_57275 = 26.0;
for (; (y_57275 < 46.0); (void)(y_57275 = (y_57275 + 2.0))) {
(void)({ const Value t118269 = P15_57264; ({ const Value t118270[] = {glue({TX(89), ({ const Value t118271[] = {Value((46.0 + ((y_57275 - 26.0) * 0.36)))}; call(G.n2_574, undefined, t118271, uint32_t(1)); }), TX(1), Value(y_57275), TX(69), ({ const Value t118272[] = {Value((80.0 + Jmin(7.0, ((y_57275 - 26.0) * 0.5))))}; call(G.n2_574, undefined, t118272, uint32_t(1)); }), TX(1), ({ const Value t118273[] = {Value((y_57275 + 2.2))}; call(G.n2_574, undefined, t118273, uint32_t(1)); })}), Value(0.25), listed({Value(62.0), Value(68.0), Value(72.0)}), Value(0.45)}; invoke(t118269, NM(128), SITE(76214), t118270, uint32_t(4)); }); });
} }
{ double x_57276 = 48.0;
for (; (x_57276 < 84.0); (void)(x_57276 = (x_57276 + 2.6))) {
(void)({ const Value t118275 = P15_57264; ({ const Value t118276[] = {glue({TX(89), Value(x_57276), TX(1), ({ const Value t118277[] = {Value((26.0 + (Jmax(0.0, (52.0 - x_57276)) * 0.9)))}; call(G.n2_574, undefined, t118277, uint32_t(1)); }), TX(69), ({ const Value t118278[] = {Value((x_57276 + 1.0))}; call(G.n2_574, undefined, t118278, uint32_t(1)); }), TX(1), ({ const Value t118279[] = {Value((46.0 - (Jmax(0.0, (53.0 - x_57276)) * 2.0)))}; call(G.n2_574, undefined, t118279, uint32_t(1)); })}), Value(0.2), listed({Value(62.0), Value(68.0), Value(72.0)}), Value(0.35)}; invoke(t118275, NM(128), SITE(76215), t118276, uint32_t(4)); }); });
} }
for (Walk t118280(listed({listed({Value(48.8), Value(39.4), Value(88.0), Value(46.4)}), listed({Value(45.6), Value(32.8), Value(87.0), Value(39.2)}), listed({Value(43.2), Value(26.4), Value(84.0), Value(31.8)})})); t118280.next();) { const Value t118281 = listOf(t118280.now()); Value a2_57277 = element(t118281, 0.0); Value b_57278 = element(t118281, 1.0); Value c2_57279 = element(t118281, 2.0); Value d_57280 = element(t118281, 3.0);
{
(void)({ const Value t118282 = P15_57264; ({ const Value t118283[] = {({ const Value t118284[] = {glue({a2_57277, TX(1), b_57278, TX(7305), Value((num(add(a2_57277, c2_57279)) / 2.0)), TX(1), Value((({ double t118285 = (num(b_57278) * 0.25); (t118285 + (num(d_57280) * 0.75)); }) - 0.2)), TX(67), c2_57279, TX(1), d_57280, TX(7305), Value((num(c2_57279) - 0.3)), TX(1), Value((num(d_57280) - 2.4)), TX(7305), Value((num(add(a2_57277, c2_57279)) / 2.0)), TX(1), Value((({ double t118286 = (num(b_57278) * 0.25); (t118286 + (num(d_57280) * 0.75)); }) - 2.6)), TX(67), Value((num(a2_57277) - 0.9)), TX(1), Value((num(b_57278) - 2.2)), TX(7306)})}; call(G.s_576, undefined, t118284, uint32_t(1)); }), listed({Value(27.0), Value(30.0), Value(32.0)})}; invoke(t118282, NM(129), SITE(76216), t118283, uint32_t(2)); }); });
(void)({ const Value t118287 = P15_57264; ({ const Value t118288[] = {({ const Value t118289[] = {glue({a2_57277, TX(1), b_57278, TX(7305), Value((num(add(a2_57277, c2_57279)) / 2.0)), TX(1), Value((({ double t118290 = (num(b_57278) * 0.25); (t118290 + (num(d_57280) * 0.75)); }) - 0.2)), TX(67), c2_57279, TX(1), d_57280, TX(253)})}; call(G.s_576, undefined, t118289, uint32_t(1)); }), Value(0.55), TX(116), Value(0.85)}; invoke(t118287, NM(128), SITE(76217), t118288, uint32_t(4)); }); });
}
}
Value F6_57269 = ({ const Value t118291[] = {TX(7689)}; call(G.m_577, undefined, t118291, uint32_t(1)); }); Value I2_57270 = ({ const Value t118292[] = {TX(7690)}; call(G.m_577, undefined, t118292, uint32_t(1)); });
(void)({ const Value t118293 = P15_57264; ({ const Value t118294[] = {F6_57269, TX(116)}; invoke(t118293, NM(116), SITE(76218), t118294, uint32_t(2)); }); });
(void)({ const Value t118295 = P15_57264; ({ const Value t118296[] = {F6_57269, Value(20.0), Value(57.0), listed({listed({Value(0.0), listed({Value(110.0), Value(119.0), Value(125.0)}), Value(0.9)}), listed({Value(0.4), listed({Value(180.0), Value(188.0), Value(193.0)}), Value(0.3)}), listed({Value(0.9), TX(92), Value(0.3)}), listed({Value(1.0), listed({Value(96.0), Value(105.0), Value(111.0)}), Value(0.7)})})}; invoke(t118295, NM(127), SITE(76219), t118296, uint32_t(4)); }); });
(void)({ const Value t118297 = P15_57264; ({ const Value t118298[] = {F6_57269, Value(0.4), TX(123), Value(0.8)}; invoke(t118297, NM(117), SITE(76220), t118298, uint32_t(4)); }); });
(void)({ const Value t118299 = P15_57264; ({ const Value t118300[] = {I2_57270, TX(70)}; invoke(t118299, NM(116), SITE(76221), t118300, uint32_t(2)); }); });
(void)({ const Value t118301 = P15_57264; ({ const Value t118302[] = {I2_57270, Value(21.0), Value(56.0), listed({listed({Value(0.0), listed({Value(30.0), Value(33.0), Value(36.0)})}), listed({Value(0.5), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(0.8), TX(70)}), listed({Value(1.0), listed({Value(34.0), Value(38.0), Value(41.0)})})})}; invoke(t118301, NM(127), SITE(76222), t118302, uint32_t(4)); }); });
for (Walk t118303(row({22.4, 24.0, 25.6, 28.6, 30.2, 31.6, 34.4, 35.8, 51.8, 53.2, 54.8})); t118303.next();) { Value y_57281 = t118303.now();
(void)({ const Value t118304 = P15_57264; ({ const Value t118305[] = {glue({TX(89), ({ const Value t118306[] = {Value((-(38.0 + ((num(y_57281) - 22.0) * 0.23))))}; call(G.n2_574, undefined, t118306, uint32_t(1)); }), TX(1), y_57281, TX(7341), ({ const Value t118307[] = {Value((38.0 + ((num(y_57281) - 22.0) * 0.23)))}; call(G.n2_574, undefined, t118307, uint32_t(1)); })}), Value(0.25), listed({Value(54.0), Value(59.0), Value(63.0)}), Value(0.7)}; invoke(t118304, NM(117), SITE(76223), t118305, uint32_t(4)); }); });
}
(void)({ const Value t118308 = P15_57264; ({ const Value t118309[] = {({ const Value t118310[] = {TX(7691)}; call(G.m_577, undefined, t118310, uint32_t(1)); }), listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t118308, NM(116), SITE(76224), t118309, uint32_t(2)); }); });
(void)({ const Value t118311 = P15_57264; ({ const Value t118312[] = {({ const Value t118313[] = {TX(7691)}; call(G.m_577, undefined, t118313, uint32_t(1)); }), Value(38.0), Value(50.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), listed({Value(66.0), Value(72.0), Value(77.0)}), Value(0.35)})})}; invoke(t118311, NM(127), SITE(76225), t118312, uint32_t(4)); }); });
for (Walk t118314(listed({listed({Value(50.2), Value(45.4)}), listed({Value(37.6), Value(42.6)}), listed({Value(32.7), Value(41.4)}), listed({Value(27.1), Value(40.2)})})); t118314.next();) { const Value t118315 = listOf(t118314.now()); Value y_57282 = element(t118315, 0.0); Value w_57283 = element(t118315, 1.0);
{
(void)({ const Value t118316 = P15_57264; ({ const Value t118317[] = {glue({TX(89), Value((-num(w_57283))), TX(1), y_57282, TX(7341), w_57283}), Value(0.9), TX(116), Value(1.0)}; invoke(t118316, NM(117), SITE(76226), t118317, uint32_t(4)); }); });
(void)({ const Value t118318 = P15_57264; ({ const Value t118319[] = {glue({TX(89), Value((-num(w_57283))), TX(1), Value((num(y_57282) - 0.55)), TX(7341), w_57283}), Value(0.35), TX(70), Value(0.7)}; invoke(t118318, NM(117), SITE(76227), t118319, uint32_t(4)); }); });
}
}
for (Walk t118320(listed({listed({Value(21.4), Value(37.4)}), listed({Value(50.2), Value(55.8)})})); t118320.next();) { const Value t118321 = listOf(t118320.now()); Value a2_57284 = element(t118321, 0.0); Value b_57285 = element(t118321, 1.0);
for (Walk t118322(listed({Value(7.2), Value(21.8), Value(36.2)})); t118322.next();) { Value x_57286 = t118322.now();
{

(void)({ const Value t118323 = P15_57264; ({ const Value t118324[] = {glue({TX(89), f8484(a2_57284, x_57286), TX(1), a2_57284, TX(69), f8484(b_57285, x_57286), TX(1), b_57285}), Value(0.75), TX(116), Value(0.95)}; invoke(t118323, NM(128), SITE(76228), t118324, uint32_t(4)); }); });
(void)({ const Value t118325 = P15_57264; ({ const Value t118326[] = {glue({TX(89), add(f8484(a2_57284, x_57286), Value(0.5)), TX(1), a2_57284, TX(69), add(f8484(b_57285, x_57286), Value(0.5)), TX(1), b_57285}), Value(0.3), TX(70), Value(0.7)}; invoke(t118325, NM(128), SITE(76229), t118326, uint32_t(4)); }); });
}
}
}
(void)({ const Value t118327 = P15_57264; ({ const Value t118328[] = {Value(0.0), Value(43.9), Value(52.0), Value(11.0)}; invoke(t118327, NM(136), SITE(76230), t118328, uint32_t(4)); }); });
(void)({ const Value t118329[] = {P15_57264, B14_57265, Value(12.0), Value(24.0), TX(113), Value(0.16)}; call(G.band2_582, undefined, t118329, uint32_t(6)); });
Value U2_57271 = ({ const Value t118330[] = {TX(7692)}; call(G.m_577, undefined, t118330, uint32_t(1)); });
(void)({ const Value t118331 = P15_57264; ({ const Value t118332[] = {U2_57271, listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t118331, NM(116), SITE(76231), t118332, uint32_t(2)); }); });
(void)({ const Value t118333 = P15_57264; ({ const Value t118334[] = {U2_57271, Value(9.4), Value(17.6), listed({listed({Value(0.0), TX(70), Value(0.7)}), listed({Value(0.7), listed({Value(50.0), Value(55.0), Value(59.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(104.0), Value(111.0), Value(116.0)}), Value(0.7)})})}; invoke(t118333, NM(127), SITE(76232), t118334, uint32_t(4)); }); });
(void)({ const Value t118335 = P15_57264; ({ const Value t118336[] = {({ const Value t118337[] = {TX(7693)}; call(G.s_576, undefined, t118337, uint32_t(1)); }), Value(0.4), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.7)}; invoke(t118335, NM(117), SITE(76233), t118336, uint32_t(4)); }); });
for (Walk t118338(listed({listed({Value(37.0), Value(17.8)}), listed({Value(80.6), Value(21.6)})})); t118338.next();) { const Value t118339 = listOf(t118338.now()); Value x_57289 = element(t118339, 0.0); Value y_57290 = element(t118339, 1.0);
(void)({ const Value t118340 = P15_57264; ({ const Value t118341[] = {({ const Value t118342[] = {x_57289, y_57290, Value(0.9)}; call(G.ring_579, undefined, t118342, uint32_t(3)); }), Value(0.3), TX(123), Value(0.6)}; invoke(t118340, NM(128), SITE(76234), t118341, uint32_t(4)); }); });
}
return undefined;
}
// bonnet 17403
Value w8493(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57352 = c[0]; 
Value d_57353 = ({ const Value t118859[] = {TX(7800)}; call(G.s_576, undefined, t118859, uint32_t(1)); });
(void)({ const Value t118860 = P15_57352; ({ const Value t118861[] = {d_57353}; invoke(t118860, NM(116), SITE(76420), t118861, uint32_t(1)); }); });
(void)({ const Value t118862 = P15_57352; ({ const Value t118863[] = {d_57353, Value((-30.0)), Value((-12.6)), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.55), TX(113), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t118862, NM(127), SITE(76421), t118863, uint32_t(4)); }); });
(void)({ const Value t118864 = P15_57352; ({ const Value t118865[] = {({ const Value t118866[] = {TX(7801)}; call(G.s_576, undefined, t118866, uint32_t(1)); }), Value(0.4), TX(123), Value(0.6)}; invoke(t118864, NM(117), SITE(76422), t118865, uint32_t(4)); }); });
return undefined;
}
// seatOf 19994
Value w8581(const Call& c) { (void)c;     Value S44_57808 = c[0]; 
return made(SHAPE(1446), {listed({element(S44_57808, 0.0), element(S44_57808, 1.0)}), Value((-num(element(S44_57808, 2.0)))), Value(((-num(element(S44_57808, 2.0))) * 0.25)), (truthy(element(S44_57808, 3.0)) ? listed({Value((num(element(S44_57808, 3.0)) - 1.0)), add(element(S44_57808, 4.0), Value(9.0)), Value(16.0)}) : listed({add(element(S44_57808, 0.0), Value(42.0)), add(element(S44_57808, 1.0), Value(30.0)), Value(12.0)})), Value(0.35), Value(2.5)});
}
// function 20041
Value w8608(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_57869 = c.fn->held_()[0]; const Value bare6_57870 = c.fn->held_()[1];   
return ({ const Value t121337[] = {S44_57869, bare6_57870}; call(G.side2_661, undefined, t121337, uint32_t(2)); });
}
// make2 23543
Value w8627(const Call& c) { (void)c;     Value s2_57941 = c[0]; Value ax2_57942 = c[1]; Value voids_57943 = c[2]; 
if (!truthy(s2_57941)) {
return null;
}
Value p_57944 = construct(global(NM(274), SITE(77490)), nullptr, uint32_t(0));
for (Walk t121516((truthy(({ const Value t121517 = global(NM(122), SITE(77491)); ({ const Value t121518[] = {s2_57941}; invoke(t121517, NM(785), SITE(77492), t121518, uint32_t(1)); }); })) ? s2_57941 : listed({s2_57941}))); t121516.next();) { Value q2_57945 = t121516.now();
(void)f239(p_57944, q2_57945, ax2_57942, voids_57943);
}
return p_57944;
}
// arc 23792
Value w8635(const Call& c) { Globals& G = *now_; (void)c;   Box* ox_57955 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* oy_57956 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value p_57951 = c.fn->held_()[2]; const Value B14_57953 = c.fn->held_()[3]; const Value P15_57954 = c.fn->held_()[4];  Value x_57982 = c[0]; Value y_57983 = c[1]; Value r4_57984 = c[2]; Value a3_57985 = c[3]; Value b2_57986 = c[4]; Value cc_57987 = c[5]; 
double d_57988 = (num(b2_57986) - num(a3_57985));
if (truthy(({ const Value t121569 = cc_57987; !truthy(t121569) ? t121569 : Value((d_57988 > 0.0)); }))) {
(void)(d_57988 = ({ double t121570 = d_57988; (t121570 - G.TAU6_678); }));
}
if ((!truthy(cc_57987) && (d_57988 < 0.0))) {
(void)(d_57988 = ({ double t121571 = d_57988; (t121571 + G.TAU6_678); }));
}
{ double i_57989 = 0.0;
for (; (i_57989 <= 8.0); (i_57989 = (i_57989 + 1.0))) {
(void)({ Value t121577 = ({ Value t121574 = add(x_57982, ox_57955->v); add(t121574, Value((num(r4_57984) * std::cos(num(add(a3_57985, Value((({ double t121573 = d_57988; (t121573 * i_57989); }) / 8.0)))))))); }); f8630(t121577, ({ Value t121576 = add(y_57983, oy_57956->v); add(t121576, Value((num(r4_57984) * std::sin(num(add(a3_57985, Value((({ double t121575 = d_57988; (t121575 * i_57989); }) / 8.0)))))))); }), B14_57953, P15_57954); });
} }
(void)({ const Value t121578 = p_57951; ({ const Value t121579[] = {add(x_57982, ox_57955->v), add(y_57983, oy_57956->v), r4_57984, a3_57985, b2_57986, cc_57987}; invoke(t121578, NM(275), SITE(77513), t121579, uint32_t(6)); }); });
return undefined;
}
// function 24008
Value w8663(const Call& c) { (void)c;     Value h4_58044 = c[0]; 
return ({ const Value t121726 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t121727[] = {Value(function(w8664, "", 1, {h4_58044}, 2))}; invoke(t121726, NM(16), SITE(77635), t121727, uint32_t(1)); }); });
}
// lowOf 24028
Value w8670(const Call& c) { Globals& G = *now_; (void)c;     Value i_58060 = c[0]; 
return ({ const Value t121766 = G.LOW2_717; const Value t121767 = i_58060; Value t121765 = element(t121766, t121767); if (t121765.none()) { t121765 = ({ const Value t121768 = global(NM(14), SITE(77656)); ({ Arr* t121769 = array(1); spread(t121769, ({ const Value t121778 = ({ const Value t121776 = ({ const Value t121774 = ({ const Value t121772 = ({ const Value t121770 = Value(array()); ({ const Value t121771[] = {get(element(G.D_685, i_58060), NM(143), SITE(77657))}; invoke(t121770, NM(358), SITE(77658), t121771, uint32_t(1)); }); }); ({ const Value t121773[] = {TX(67)}; invoke(t121772, NM(17), SITE(77659), t121773, uint32_t(1)); }); }); ({ const Value t121775[] = {regex(TX(343), "")}; invoke(t121774, NM(20), SITE(77660), t121775, uint32_t(1)); }); }); ({ const Value t121777[] = {Value(function(w8671, "", 1, {}, 2))}; invoke(t121776, NM(70), SITE(77661), t121777, uint32_t(1)); }); }); ({ const Value t121779[] = {Value(function(w8672, "", 1, {}, 2))}; invoke(t121778, NM(16), SITE(77662), t121779, uint32_t(1)); }); })); const Value t121769r = invoke(t121768, NM(134), SITE(77663), t121769->a, uint32_t(t121769->n)); keep(t121769); t121769r; }); }); put(t121766, t121767, t121765); } t121765; });
}
// function 24030
Value w8674(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_58063 = c.fn->held_()[0];   
Value v_58064 = ({ const Value t121791 = ({ const Value t121789 = h4_58063; ({ const Value t121790[] = {regex(TX(310), "gi")}; invoke(t121789, NM(309), SITE(77667), t121790, uint32_t(1)); }); }); ({ const Value t121792[] = {Value(function(w8675, "", 1, {}, 2))}; invoke(t121791, NM(16), SITE(77668), t121792, uint32_t(1)); }); }); double t_58065 = num(({ const Value t121795 = ({ const Value t121793 = global(NM(14), SITE(77669)); ({ Arr* t121794 = array(1); spread(t121794, v_58064); const Value t121794r = invoke(t121793, NM(130), SITE(77670), t121794->a, uint32_t(t121794->n)); keep(t121794); t121794r; }); }); truthy(t121795) ? t121795 : Value(1.0); })); double sat_58066 = (1.0 - (num(({ const Value t121796 = global(NM(14), SITE(77671)); ({ Arr* t121797 = array(1); spread(t121797, v_58064); const Value t121797r = invoke(t121796, NM(134), SITE(77672), t121797->a, uint32_t(t121797->n)); keep(t121797); t121797r; }); })) / t_58065));
return ({ const Value t121798[] = {add(TX(1788), ({ const Value t121801 = ({ const Value t121799 = v_58064; ({ const Value t121800[] = {Value(function(w8676, "", 1, {Value(t_58065)}, 2))}; invoke(t121799, NM(16), SITE(77673), t121800, uint32_t(1)); }); }); ({ const Value t121802[] = {TX(2)}; invoke(t121801, NM(17), SITE(77674), t121802, uint32_t(1)); }); })), TX(309), Value((1.0 - (0.52 * sat_58066)))}; call(G.mix4_712, undefined, t121798, uint32_t(3)); });
}
// draw 25965
Value w8732(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58332 = c[0]; 
Value c2_58333 = listed({Value(38.0), Value(41.0), Value(43.0)});
(void)({ const Value t123063[] = {P15_58332, Value(6.0), Value(23.0)}; call(G.stalks_751, undefined, t123063, uint32_t(3)); });
for (Walk t123064(listed({Value((-1.0)), Value(1.0)})); t123064.next();) { Value k_58334 = t123064.now();
(void)({ const Value t123065[] = {P15_58332, listed({listed({Value((num(k_58334) * 5.0)), Value(0.6)}), listed({Value((num(k_58334) * 17.0)), Value(2.4)})}), Value(9.6), Value(6.0), c2_58333}; call(G.spoke2_749, undefined, t123065, uint32_t(5)); });
}
(void)({ const Value t123066[] = {P15_58332, listed({listed({Value(0.0), Value((-5.0))}), listed({Value(0.0), Value((-17.0))})}), Value(10.4), Value(6.4), c2_58333}; call(G.spoke2_749, undefined, t123066, uint32_t(5)); });
(void)({ const Value t123067[] = {P15_58332, Value(18.2), Value(3.5), c2_58333}; call(G.rim_748, undefined, t123067, uint32_t(4)); });
(void)({ const Value t123068 = P15_58332; ({ const Value t123069[] = {({ const Value t123070[] = {Value(0.0), Value(0.0), Value(16.4)}; call(G.ov4_741, undefined, t123070, uint32_t(3)); }), Value(0.3), listed({Value(222.0), Value(178.0), Value(44.0)}), Value(0.55)}; invoke(t123068, NM(117), SITE(78090), t123069, uint32_t(4)); }); });
(void)({ const Value t123071 = P15_58332; ({ const Value t123072[] = {({ const Value t123073[] = {Value(0.0), Value(0.4), Value(6.0)}; call(G.ov4_741, undefined, t123073, uint32_t(3)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t123071, NM(116), SITE(78091), t123072, uint32_t(2)); }); });
(void)({ const Value t123074 = P15_58332; ({ const Value t123075[] = {({ const Value t123076[] = {Value(0.0), Value(0.4), Value(6.0)}; call(G.ov4_741, undefined, t123076, uint32_t(3)); }), Value(0.5), TX(70), Value(0.8)}; invoke(t123074, NM(117), SITE(78092), t123075, uint32_t(4)); }); });
(void)({ const Value t123077 = P15_58332; ({ const Value t123078[] = {({ const Value t123079[] = {Value(0.0), Value(0.4), Value(5.2)}; call(G.ov4_741, undefined, t123079, uint32_t(3)); }), Value((-5.0)), Value(5.6), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t123077, NM(127), SITE(78093), t123078, uint32_t(4)); }); });
(void)({ const Value t123080 = P15_58332; ({ const Value t123081[] = {({ const Value t123082[] = {Value(0.0), Value(0.4), Value(2.6)}; call(G.ov4_741, undefined, t123082, uint32_t(3)); }), listed({Value(74.0), Value(80.0), Value(84.0)})}; invoke(t123080, NM(116), SITE(78094), t123081, uint32_t(2)); }); });
(void)({ const Value t123083 = P15_58332; ({ const Value t123084[] = {({ const Value t123085[] = {Value(0.0), Value(0.4), Value(2.6)}; call(G.ov4_741, undefined, t123085, uint32_t(3)); }), Value(0.3), TX(152), Value(0.8)}; invoke(t123083, NM(117), SITE(78095), t123084, uint32_t(4)); }); });
{ double i_58335 = 0.0;
for (; (i_58335 < 6.0); (i_58335 = (i_58335 + 1.0))) {
{
double a2_58336 = (((i_58335 * M_PI) / 3.0) + 0.5);
(void)({ const Value t123087 = P15_58332; ({ const Value t123088[] = {({ const Value t123089[] = {({ const Value t123090[] = {Value((std::cos(a2_58336) * 7.3))}; call(G.R_733, undefined, t123090, uint32_t(1)); }), ({ const Value t123091[] = {Value((0.4 + (std::sin(a2_58336) * 5.4)))}; call(G.R_733, undefined, t123091, uint32_t(1)); }), Value(0.45)}; call(G.ov4_741, undefined, t123089, uint32_t(3)); }), listed({Value(92.0), Value(97.0), Value(101.0)})}; invoke(t123087, NM(116), SITE(78096), t123088, uint32_t(2)); }); });
}
} }
return undefined;
}
// dash 26140
Value w8739(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58361 = c[0]; 
Value d_58362 = ({ const Value t123396[] = {TX(8432)}; call(G.shut_739, undefined, t123396, uint32_t(1)); });
(void)({ const Value t123397 = P15_58361; ({ const Value t123398[] = {d_58362, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t123397, NM(116), SITE(78200), t123398, uint32_t(2)); }); });
(void)({ const Value t123399 = P15_58361; ({ const Value t123400[] = {d_58362, Value((-31.0)), Value((-12.0)), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(58.0), Value(61.0), Value(64.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(92.0), Value(96.0), Value(99.0)}), Value(0.85)})})}; invoke(t123399, NM(127), SITE(78201), t123400, uint32_t(4)); }); });
(void)({ const Value t123401 = P15_58361; ({ const Value t123402[] = {({ const Value t123403[] = {TX(8433)}; call(G.run2_740, undefined, t123403, uint32_t(1)); }), Value(0.5), TX(70), Value(0.8)}; invoke(t123401, NM(117), SITE(78202), t123402, uint32_t(4)); }); });
(void)({ const Value t123404 = P15_58361; ({ const Value t123405[] = {({ const Value t123406[] = {TX(8434)}; call(G.shut_739, undefined, t123406, uint32_t(1)); }), Value((-46.0)), Value((-31.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(40.0), Value(43.0), Value(45.0)})})})}; invoke(t123404, NM(127), SITE(78203), t123405, uint32_t(4)); }); });
(void)({ const Value t123407 = P15_58361; ({ const Value t123408[] = {({ const Value t123409[] = {TX(8435)}; call(G.shut_739, undefined, t123409, uint32_t(1)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t123407, NM(116), SITE(78204), t123408, uint32_t(2)); }); });
(void)({ const Value t123410 = P15_58361; ({ const Value t123411[] = {({ const Value t123412[] = {TX(8436)}; call(G.run2_740, undefined, t123412, uint32_t(1)); }), Value(0.5), listed({Value(96.0), Value(100.0), Value(103.0)}), Value(0.7)}; invoke(t123410, NM(117), SITE(78205), t123411, uint32_t(4)); }); });
(void)({ const Value t123413 = P15_58361; ({ const Value t123414[] = {({ const Value t123415[] = {TX(8437)}; call(G.shut_739, undefined, t123415, uint32_t(1)); }), Value((-60.0)), Value((-22.0)), listed({listed({Value(0.0), listed({Value(16.0), Value(18.0), Value(19.0)})}), listed({Value(1.0), listed({Value(34.0), Value(37.0), Value(39.0)})})})}; invoke(t123413, NM(127), SITE(78206), t123414, uint32_t(4)); }); });
(void)({ const Value t123416 = P15_58361; ({ const Value t123417[] = {({ const Value t123418[] = {TX(8438)}; call(G.run2_740, undefined, t123418, uint32_t(1)); }), Value(0.4), listed({Value(98.0), Value(102.0), Value(105.0)}), Value(0.5)}; invoke(t123416, NM(117), SITE(78207), t123417, uint32_t(4)); }); });
for (Walk t123419(listed({Value((-45.6)), Value((-32.6))})); t123419.next();) { Value x_58363 = t123419.now();
{
(void)({ const Value t123420 = P15_58361; ({ const Value t123421[] = {({ const Value t123422[] = {x_58363, Value((-29.4)), Value(5.2)}; call(G.ov4_741, undefined, t123422, uint32_t(3)); }), TX(70)}; invoke(t123420, NM(116), SITE(78208), t123421, uint32_t(2)); }); });
(void)({ const Value t123423 = P15_58361; ({ const Value t123424[] = {({ const Value t123425[] = {x_58363, Value((-29.4)), Value(5.2)}; call(G.ov4_741, undefined, t123425, uint32_t(3)); }), Value(0.7), listed({Value(74.0), Value(78.0), Value(81.0)}), Value(0.9)}; invoke(t123423, NM(117), SITE(78209), t123424, uint32_t(4)); }); });
for (Walk t123426(listed({Value((-31.6)), Value((-29.4)), Value((-27.2))})); t123426.next();) { Value y_58364 = t123426.now();
(void)({ const Value t123427 = P15_58361; ({ const Value t123428[] = {glue({TX(89), Value((num(x_58363) - 4.0)), TX(1), y_58364, TX(8381)}), Value(0.7), listed({Value(58.0), Value(61.0), Value(64.0)}), Value(0.9)}; invoke(t123427, NM(117), SITE(78210), t123428, uint32_t(4)); }); });
}
(void)({ const Value t123429 = P15_58361; ({ const Value t123430[] = {glue({TX(89), x_58363, TX(8439)}), Value(0.6), listed({Value(58.0), Value(61.0), Value(64.0)}), Value(0.9)}; invoke(t123429, NM(117), SITE(78211), t123430, uint32_t(4)); }); });
}
}
(void)({ const Value t123431 = P15_58361; ({ const Value t123432[] = {({ const Value t123433[] = {Value((-39.1)), Value((-28.2)), Value(1.1)}; call(G.ov4_741, undefined, t123433, uint32_t(3)); }), TX(59)}; invoke(t123431, NM(116), SITE(78212), t123432, uint32_t(2)); }); });
(void)({ const Value t123434 = P15_58361; ({ const Value t123435[] = {({ const Value t123436[] = {Value((-52.0)), Value((-43.0)), Value(25.0), Value(6.6), Value(1.0)}; call(G.box4_742, undefined, t123436, uint32_t(5)); }), TX(70)}; invoke(t123434, NM(116), SITE(78213), t123435, uint32_t(2)); }); });
for (Walk t123437(listed({Value((-38.4)), Value((-41.0))})); t123437.next();) { Value y_58365 = t123437.now();
(void)({ const Value t123438 = P15_58361; ({ const Value t123439[] = {glue({TX(8440), y_58365, TX(8441)}), Value(0.4), TX(129), Value(0.8)}; invoke(t123438, NM(117), SITE(78214), t123439, uint32_t(4)); }); });
}
(void)({ const Value t123440 = P15_58361; ({ const Value t123441[] = {({ const Value t123442[] = {Value((-47.6)), Value((-39.8)), Value(2.2)}; call(G.ov4_741, undefined, t123442, uint32_t(3)); }), listed({Value(48.0), Value(51.0), Value(53.0)})}; invoke(t123440, NM(116), SITE(78215), t123441, uint32_t(2)); }); });
(void)({ const Value t123443 = P15_58361; ({ const Value t123444[] = {({ const Value t123445[] = {Value((-34.0)), Value((-39.2)), Value(1.6), Value(1.6)}; call(G.box4_742, undefined, t123445, uint32_t(4)); }), TX(152), Value(0.8)}; invoke(t123443, NM(116), SITE(78216), t123444, uint32_t(3)); }); });
(void)({ const Value t123446 = P15_58361; ({ const Value t123447[] = {({ const Value t123448[] = {Value((-39.0)), Value((-41.8)), Value(1.6), Value(1.6)}; call(G.box4_742, undefined, t123448, uint32_t(4)); }), TX(152), Value(0.8)}; invoke(t123446, NM(116), SITE(78217), t123447, uint32_t(3)); }); });
(void)({ const Value t123449 = P15_58361; ({ const Value t123450[] = {({ const Value t123451[] = {Value((-52.0)), Value((-50.6)), Value(25.0), Value(6.4), Value(0.6)}; call(G.box4_742, undefined, t123451, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t123449, NM(116), SITE(78218), t123450, uint32_t(2)); }); });
(void)({ const Value t123452 = P15_58361; ({ const Value t123453[] = {({ const Value t123454[] = {Value((-46.0)), Value((-48.0)), Value(12.0), Value(2.4)}; call(G.box4_742, undefined, t123454, uint32_t(4)); }), listed({Value(40.0), Value(60.0), Value(48.0)}), Value(0.7)}; invoke(t123452, NM(116), SITE(78219), t123453, uint32_t(3)); }); });
(void)({ const Value t123455 = P15_58361; ({ const Value t123456[] = {({ const Value t123457[] = {Value((-49.4)), Value((-47.4)), Value(1.2)}; call(G.ov4_741, undefined, t123457, uint32_t(3)); }), TX(129), Value(0.7)}; invoke(t123455, NM(116), SITE(78220), t123456, uint32_t(3)); }); });
(void)({ const Value t123458 = P15_58361; ({ const Value t123459[] = {({ const Value t123460[] = {Value((-29.8)), Value((-47.4)), Value(1.2)}; call(G.ov4_741, undefined, t123460, uint32_t(3)); }), TX(129), Value(0.7)}; invoke(t123458, NM(116), SITE(78221), t123459, uint32_t(3)); }); });
(void)({ const Value t123461 = P15_58361; ({ const Value t123462[] = {({ const Value t123463[] = {Value((-76.6)), Value((-27.4)), Value(3.6)}; call(G.ov4_741, undefined, t123463, uint32_t(3)); }), TX(70)}; invoke(t123461, NM(116), SITE(78222), t123462, uint32_t(2)); }); });
(void)({ const Value t123464 = P15_58361; ({ const Value t123465[] = {({ const Value t123466[] = {Value((-76.6)), Value((-27.4)), Value(3.6)}; call(G.ov4_741, undefined, t123466, uint32_t(3)); }), Value(0.6), listed({Value(74.0), Value(78.0), Value(81.0)}), Value(0.9)}; invoke(t123464, NM(117), SITE(78223), t123465, uint32_t(4)); }); });
for (Walk t123467(listed({Value((-28.8)), Value((-27.4)), Value((-26.0))})); t123467.next();) { Value y_58366 = t123467.now();
(void)({ const Value t123468 = P15_58361; ({ const Value t123469[] = {glue({TX(8442), y_58366, TX(8443)}), Value(0.5), listed({Value(58.0), Value(61.0), Value(64.0)}), Value(0.9)}; invoke(t123468, NM(117), SITE(78224), t123469, uint32_t(4)); }); });
}
(void)({ const Value t123470 = P15_58361; ({ const Value t123471[] = {({ const Value t123472[] = {Value(40.0), Value((-31.0)), Value(5.4)}; call(G.ov4_741, undefined, t123472, uint32_t(3)); }), TX(70)}; invoke(t123470, NM(116), SITE(78225), t123471, uint32_t(2)); }); });
(void)({ const Value t123473 = P15_58361; ({ const Value t123474[] = {({ const Value t123475[] = {Value(40.0), Value((-31.0)), Value(5.4)}; call(G.ov4_741, undefined, t123475, uint32_t(3)); }), Value(0.8), listed({Value(74.0), Value(78.0), Value(81.0)}), Value(0.9)}; invoke(t123473, NM(117), SITE(78226), t123474, uint32_t(4)); }); });
for (Walk t123476(listed({Value((-33.2)), Value((-31.0)), Value((-28.8))})); t123476.next();) { Value y_58367 = t123476.now();
(void)({ const Value t123477 = P15_58361; ({ const Value t123478[] = {glue({TX(8444), y_58367, TX(8381)}), Value(0.7), listed({Value(58.0), Value(61.0), Value(64.0)}), Value(0.9)}; invoke(t123477, NM(117), SITE(78227), t123478, uint32_t(4)); }); });
}
return undefined;
}
// dash 27313
Value w8786(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58554 = c[0]; 
(void)({ const Value t125754 = P15_58554; ({ const Value t125755[] = {({ const Value t125756[] = {TX(8878)}; call(G.run2_740, undefined, t125756, uint32_t(1)); }), Value(0.9), TX(70), Value(0.9)}; invoke(t125754, NM(128), SITE(78982), t125755, uint32_t(4)); }); });
Value h4_58555 = ({ const Value t125757[] = {TX(8879)}; call(G.shut_739, undefined, t125757, uint32_t(1)); });
(void)({ const Value t125758 = P15_58554; ({ const Value t125759[] = {h4_58555, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t125758, NM(116), SITE(78983), t125759, uint32_t(2)); }); });
(void)({ const Value t125760 = P15_58554; ({ const Value t125761[] = {h4_58555, Value((-37.0)), Value((-13.0)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.8), TX(92), Value(0.04)}), listed({Value(1.0), TX(92), Value(0.22)})})}; invoke(t125760, NM(127), SITE(78984), t125761, uint32_t(4)); }); });
(void)({ const Value t125762 = P15_58554; ({ const Value t125763[] = {h4_58555, Value(0.5), TX(70), Value(0.8)}; invoke(t125762, NM(117), SITE(78985), t125763, uint32_t(4)); }); });
(void)({ const Value t125764 = P15_58554; ({ const Value t125765[] = {({ const Value t125766[] = {TX(8880)}; call(G.shut_739, undefined, t125766, uint32_t(1)); }), listed({Value(11.0), Value(13.0), Value(15.0)})}; invoke(t125764, NM(116), SITE(78986), t125765, uint32_t(2)); }); });
Value y_58556 = ({ const Value t125767[] = {TX(8881)}; call(G.half_737, undefined, t125767, uint32_t(1)); });
(void)({ const Value t125768 = P15_58554; ({ const Value t125769[] = {y_58556, listed({Value(38.0), Value(42.0), Value(45.0)})}; invoke(t125768, NM(116), SITE(78987), t125769, uint32_t(2)); }); });
(void)({ const Value t125770 = P15_58554; ({ const Value t125771[] = {y_58556, Value((-48.0)), Value((-38.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t125770, NM(127), SITE(78988), t125771, uint32_t(4)); }); });
(void)({ const Value t125772 = P15_58554; ({ const Value t125773[] = {y_58556, Value(0.4), TX(70), Value(0.8)}; invoke(t125772, NM(117), SITE(78989), t125773, uint32_t(4)); }); });
(void)({ const Value t125774 = P15_58554; ({ const Value t125775[] = {({ const Value t125776[] = {Value(14.0), Value((-42.8)), Value(3.2)}; call(G.ov4_741, undefined, t125776, uint32_t(3)); }), listed({Value(131.0), Value(122.0), Value(114.0)})}; invoke(t125774, NM(129), SITE(78990), t125775, uint32_t(2)); }); });
(void)({ const Value t125777 = P15_58554; ({ const Value t125778[] = {({ const Value t125779[] = {Value(14.0), Value((-42.8)), Value(1.5)}; call(G.ov4_741, undefined, t125779, uint32_t(3)); }), TX(59)}; invoke(t125777, NM(129), SITE(78991), t125778, uint32_t(2)); }); });
(void)({ const Value t125780 = P15_58554; ({ const Value t125781[] = {({ const Value t125782[] = {Value(0.0), Value((-43.4)), Value(2.6)}; call(G.ov4_741, undefined, t125782, uint32_t(3)); }), TX(128)}; invoke(t125780, NM(116), SITE(78992), t125781, uint32_t(2)); }); });
(void)({ const Value t125783 = P15_58554; ({ const Value t125784[] = {({ const Value t125785[] = {Value(0.0), Value((-43.4)), Value(1.7)}; call(G.ov4_741, undefined, t125785, uint32_t(3)); }), TX(70)}; invoke(t125783, NM(116), SITE(78993), t125784, uint32_t(2)); }); });
(void)({ const Value t125786 = P15_58554; ({ const Value t125787[] = {({ const Value t125788[] = {Value(4.0), Value((-41.0)), Value(5.0), Value(6.0), Value(1.0)}; call(G.box4_742, undefined, t125788, uint32_t(5)); }), listed({Value(48.0), Value(52.0), Value(55.0)})}; invoke(t125786, NM(129), SITE(78994), t125787, uint32_t(2)); }); });
Value t_58557 = ({ const Value t125789[] = {TX(8882)}; call(G.half_737, undefined, t125789, uint32_t(1)); });
(void)({ const Value t125790 = P15_58554; ({ const Value t125791[] = {t_58557}; invoke(t125790, NM(116), SITE(78995), t125791, uint32_t(1)); }); });
(void)({ const Value t125792 = P15_58554; ({ const Value t125793[] = {t_58557, Value((-68.0)), Value((-48.4)), listed({listed({Value(0.0), TX(1971), Value(0.5)}), listed({Value(0.6), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.8)})})}; invoke(t125792, NM(127), SITE(78996), t125793, uint32_t(4)); }); });
(void)({ const Value t125794 = P15_58554; ({ const Value t125795[] = {t_58557, Value(0.45), TX(123), Value(0.7)}; invoke(t125794, NM(117), SITE(78997), t125795, uint32_t(4)); }); });
return undefined;
}
// bars3 28267
Value w8850(const Call& c) { (void)c;     Value P15_58815 = c[0]; Value y02_58816 = c[1]; Value y12_58817 = c[2]; Value n3_58818 = c[3]; Value x_58819 = c[4]; Value t126634 = c[5]; if (t126634.undef()) t126634 = TX(119); Value col_58820 = t126634; Value t126635 = c[6]; if (t126635.undef()) t126635 = Value(0.8); Value w_58821 = t126635; Value t126636 = c[7]; if (t126636.undef()) t126636 = Value(0.9); Value a2_58822 = t126636; 
{ double i_58823 = 0.0;
for (; less(Value(i_58823), n3_58818, 0); (i_58823 = (i_58823 + 1.0))) {
{
Value y_58824 = add(y02_58816, Value(({ double t126639 = ({ double t126638 = (num(y12_58817) - num(y02_58816)); (t126638 * i_58823); }); (t126639 / (num(n3_58818) - 1.0)); })));
(void)({ const Value t126640 = P15_58815; ({ const Value t126641[] = {glue({TX(89), Value((-num(x_58819))), TX(1), y_58824, TX(69), x_58819, TX(1), y_58824}), w_58821, col_58820, a2_58822}; invoke(t126640, NM(117), SITE(79316), t126641, uint32_t(4)); }); });
}
} }
return undefined;
}
// dash 29695
Value w8905(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59134 = c[0]; 
Value H7_59135 = TX(9528);
(void)({ const Value t128988 = P15_59134; ({ const Value t128989[] = {H7_59135, listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t128988, NM(116), SITE(80274), t128989, uint32_t(2)); }); });
(void)({ const Value t128990 = P15_59134; ({ const Value t128991[] = {H7_59135, Value((-26.0)), Value((-16.0)), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(116.0), Value(122.0), Value(128.0)}), Value(0.6)})})}; invoke(t128990, NM(127), SITE(80275), t128991, uint32_t(4)); }); });
(void)({ const Value t128992 = P15_59134; ({ const Value t128993[] = {TX(9529), Value(0.4), TX(70), Value(0.8)}; invoke(t128992, NM(117), SITE(80276), t128993, uint32_t(4)); }); });
Value F6_59136 = TX(9530);
(void)({ const Value t128994 = P15_59134; ({ const Value t128995[] = {F6_59136, TX(70)}; invoke(t128994, NM(116), SITE(80277), t128995, uint32_t(2)); }); });
(void)({ const Value t128996 = P15_59134; ({ const Value t128997[] = {F6_59136, Value(0.5), listed({Value(88.0), Value(94.0), Value(100.0)}), Value(0.8)}; invoke(t128996, NM(117), SITE(80278), t128997, uint32_t(4)); }); });
for (Walk t128998(listed({listed({Value((-21.6)), listed({Value(196.0), Value(176.0), Value(60.0)})}), listed({Value((-25.2)), listed({Value(196.0), Value(176.0), Value(60.0)})}), listed({Value((-28.8)), TX(59)})})); t128998.next();) { const Value t128999 = listOf(t128998.now()); Value y_59138 = element(t128999, 0.0); Value c2_59139 = element(t128999, 1.0);
{
(void)({ const Value t129000 = P15_59134; ({ const Value t129001[] = {({ const Value t129002[] = {Value((-14.0)), y_59138, Value(3.6), Value(2.0), Value(0.4)}; call(G.box5_806, undefined, t129002, uint32_t(5)); }), TX(119)}; invoke(t129000, NM(116), SITE(80279), t129001, uint32_t(2)); }); });
(void)({ const Value t129003 = P15_59134; ({ const Value t129004[] = {({ const Value t129005[] = {Value((-14.0)), y_59138, Value(0.8)}; call(G.ell_805, undefined, t129005, uint32_t(3)); }), c2_59139}; invoke(t129003, NM(116), SITE(80280), t129004, uint32_t(2)); }); });
}
}
for (Walk t129006(listed({Value((-22.0)), Value((-26.0))})); t129006.next();) { Value y_59140 = t129006.now();
{
(void)({ const Value t129007 = P15_59134; ({ const Value t129008[] = {({ const Value t129009[] = {Value(14.0), y_59140, Value(1.1)}; call(G.ell_805, undefined, t129009, uint32_t(3)); }), TX(59)}; invoke(t129007, NM(116), SITE(80281), t129008, uint32_t(2)); }); });
(void)({ const Value t129010 = P15_59134; ({ const Value t129011[] = {({ const Value t129012[] = {Value(14.0), y_59140, Value(1.1)}; call(G.ell_805, undefined, t129012, uint32_t(3)); }), Value(0.3), TX(152), Value(0.7)}; invoke(t129010, NM(117), SITE(80282), t129011, uint32_t(4)); }); });
}
}
Value Q6_59137 = TX(9531);
(void)({ const Value t129013 = P15_59134; ({ const Value t129014[] = {Q6_59137, listed({Value(47.0), Value(50.0), Value(54.0)})}; invoke(t129013, NM(116), SITE(80283), t129014, uint32_t(2)); }); });
(void)({ const Value t129015 = P15_59134; ({ const Value t129016[] = {Q6_59137, Value(0.6), TX(70), Value(0.8)}; invoke(t129015, NM(117), SITE(80284), t129016, uint32_t(4)); }); });
(void)({ const Value t129017 = P15_59134; ({ const Value t129018[] = {({ const Value t129019[] = {Value((-55.0)), Value((-30.6)), Value(5.6), Value(11.0), Value(0.5)}; call(G.box5_806, undefined, t129019, uint32_t(5)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t129017, NM(116), SITE(80285), t129018, uint32_t(2)); }); });
{ double i_59141 = 0.0;
for (; (i_59141 < 5.0); (i_59141 = (i_59141 + 1.0))) {
{
(void)({ const Value t129021 = P15_59134; ({ const Value t129022[] = {({ const Value t129023[] = {Value((-56.2)), Value(((-26.4) - (i_59141 * 2.1))), Value(2.0), Value(1.5), Value(0.2)}; call(G.box5_806, undefined, t129023, uint32_t(5)); }), listed({Value(58.0), Value(146.0), Value(84.0)})}; invoke(t129021, NM(116), SITE(80286), t129022, uint32_t(2)); }); });
(void)({ const Value t129024 = P15_59134; ({ const Value t129025[] = {({ const Value t129026[] = {Value((-53.8)), Value(((-26.4) - (i_59141 * 2.1))), Value(2.0), Value(1.5), Value(0.2)}; call(G.box5_806, undefined, t129026, uint32_t(5)); }), listed({Value(204.0), Value(176.0), Value(52.0)})}; invoke(t129024, NM(116), SITE(80287), t129025, uint32_t(2)); }); });
}
} }
for (Walk t129027(listed({Value((-47.6)), Value((-44.0)), Value((-40.4))})); t129027.next();) { Value x_59142 = t129027.now();
for (Walk t129028(listed({Value((-26.6)), Value((-30.6))})); t129028.next();) { Value y_59143 = t129028.now();
{
(void)({ const Value t129029 = P15_59134; ({ const Value t129030[] = {({ const Value t129031[] = {x_59142, y_59143, Value(1.0)}; call(G.ell_805, undefined, t129031, uint32_t(3)); }), TX(70)}; invoke(t129029, NM(116), SITE(80288), t129030, uint32_t(2)); }); });
(void)({ const Value t129032 = P15_59134; ({ const Value t129033[] = {glue({TX(89), x_59142, TX(1), y_59143, TX(9532)}), Value(0.6), TX(152), Value(0.9)}; invoke(t129032, NM(117), SITE(80289), t129033, uint32_t(4)); }); });
}
}
}
for (Walk t129034(listed({listed({Value((-34.6)), Value((-26.6))}), listed({Value((-28.6)), Value((-26.6))}), listed({Value((-34.6)), Value((-32.0))})})); t129034.next();) { const Value t129035 = listOf(t129034.now()); Value x_59144 = element(t129035, 0.0); Value y_59145 = element(t129035, 1.0);
{
(void)({ const Value t129036 = P15_59134; ({ const Value t129037[] = {({ const Value t129038[] = {x_59144, y_59145, Value(1.9)}; call(G.ell_805, undefined, t129038, uint32_t(3)); }), listed({Value(204.0), Value(176.0), Value(52.0)})}; invoke(t129036, NM(116), SITE(80290), t129037, uint32_t(2)); }); });
(void)({ const Value t129039 = P15_59134; ({ const Value t129040[] = {({ const Value t129041[] = {x_59144, y_59145, Value(1.2)}; call(G.ell_805, undefined, t129041, uint32_t(3)); }), TX(70)}; invoke(t129039, NM(116), SITE(80291), t129040, uint32_t(2)); }); });
}
}
(void)({ const Value t129042 = P15_59134; ({ const Value t129043[] = {({ const Value t129044[] = {Value((-28.6)), Value((-32.0)), Value(0.9)}; call(G.ell_805, undefined, t129044, uint32_t(3)); }), TX(59)}; invoke(t129042, NM(116), SITE(80292), t129043, uint32_t(2)); }); });
(void)({ const Value t129045 = P15_59134; ({ const Value t129046[] = {({ const Value t129047[] = {Value((-46.0)), Value((-37.0)), Value(6.0), Value(1.6), Value(0.7)}; call(G.box5_806, undefined, t129047, uint32_t(5)); }), TX(59)}; invoke(t129045, NM(116), SITE(80293), t129046, uint32_t(2)); }); });
(void)({ const Value t129048 = P15_59134; ({ const Value t129049[] = {({ const Value t129050[] = {Value((-30.0)), Value((-38.4)), Value(8.0), Value(1.8), Value(0.8)}; call(G.box5_806, undefined, t129050, uint32_t(5)); }), TX(59)}; invoke(t129048, NM(116), SITE(80294), t129049, uint32_t(2)); }); });
(void)({ const Value t129051 = P15_59134; ({ const Value t129052[] = {({ const Value t129053[] = {Value((-33.4)), Value((-38.4)), Value(1.5)}; call(G.ell_805, undefined, t129053, uint32_t(3)); }), TX(59)}; invoke(t129051, NM(116), SITE(80295), t129052, uint32_t(2)); }); });
(void)({ const Value t129054 = P15_59134; ({ const Value t129055[] = {TX(9533), listed({Value(20.0), Value(21.0), Value(23.0)})}; invoke(t129054, NM(116), SITE(80296), t129055, uint32_t(2)); }); });
(void)({ const Value t129056 = P15_59134; ({ const Value t129057[] = {TX(9534), Value(1.6), TX(152), Value(0.9)}; invoke(t129056, NM(117), SITE(80297), t129057, uint32_t(4)); }); });
(void)({ const Value t129058 = P15_59134; ({ const Value t129059[] = {({ const Value t129060[] = {Value(42.0), Value((-42.4)), Value(4.0), Value(8.0), Value(1.8)}; call(G.box5_806, undefined, t129060, uint32_t(5)); }), listed({Value(226.0), Value(222.0), Value(208.0)})}; invoke(t129058, NM(116), SITE(80298), t129059, uint32_t(2)); }); });
(void)({ const Value t129061[] = {P15_59134, Value((-44.0)), Value(24.0), Value(26.0), Value(6.0)}; call(G.mirror_811, undefined, t129061, uint32_t(5)); });
return undefined;
}
// t 29759
Value f8908(Value q2_59162, Value r4_59163, Value s3_59164, double z_59165) { 
if ((!truthy(q2_59162) || !truthy(s3_59164))) {
return listed({Value(0.0), Value(0.0)});
}
double l1_59166 = ({ const double t129105 = ({ double t129104 = ({ Value t129102 = element(r4_59163, 0.0); (num(t129102) - num(element(q2_59162, 0.0))); }); Jhypot(t129104, ({ Value t129103 = element(r4_59163, 1.0); (num(t129103) - num(element(q2_59162, 1.0))); })); }); truthy(t129105) ? t129105 : 1.0; }); double l2_59167 = ({ const double t129109 = ({ double t129108 = ({ Value t129106 = element(s3_59164, 0.0); (num(t129106) - num(element(r4_59163, 0.0))); }); Jhypot(t129108, ({ Value t129107 = element(s3_59164, 1.0); (num(t129107) - num(element(r4_59163, 1.0))); })); }); truthy(t129109) ? t129109 : 1.0; }); double k_59168 = ((z_59165 / 3.0) / (l1_59166 + l2_59167));
return listed({Value((({ Value t129110 = element(s3_59164, 0.0); (num(t129110) - num(element(q2_59162, 0.0))); }) * k_59168)), Value((({ Value t129111 = element(s3_59164, 1.0); (num(t129111) - num(element(q2_59162, 1.0))); }) * k_59168))});
}
// draw 30442
Value w8949(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59352 = c[0]; 

for (Walk t130332(listed({Value(14.0), Value(166.0), Value(270.0)})); t130332.next();) { Value a2_59363 = t130332.now();
(void)f8950(a2_59363, undefined, P15_59352);
}
(void)({ const Value t130333[] = {P15_59352, Value(19.8), Value(2.1), listed({Value(150.0), Value(92.0), Value(40.0)}), listed({Value(214.0), Value(160.0), Value(92.0)})}; call(G.rim2_848, undefined, t130333, uint32_t(5)); });
(void)({ const Value t130334 = P15_59352; ({ const Value t130335[] = {({ const Value t130336[] = {Value(0.0), Value(0.0), Value(19.8)}; call(G.el_838, undefined, t130336, uint32_t(3)); }), Value(0.3), listed({Value(60.0), Value(32.0), Value(14.0)}), Value(0.8)}; invoke(t130334, NM(117), SITE(80776), t130335, uint32_t(4)); }); });
(void)({ const Value t130337 = P15_59352; ({ const Value t130338[] = {({ const Value t130339[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.el_838, undefined, t130339, uint32_t(3)); }), TX(116)}; invoke(t130337, NM(116), SITE(80777), t130338, uint32_t(2)); }); });
(void)({ const Value t130340 = P15_59352; ({ const Value t130341[] = {({ const Value t130342[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.el_838, undefined, t130342, uint32_t(3)); }), Value((-5.4)), Value(5.4), listed({listed({Value(0.0), TX(128)}), listed({Value(1.0), TX(92), Value(0.4)})})}; invoke(t130340, NM(127), SITE(80778), t130341, uint32_t(4)); }); });
(void)({ const Value t130343 = P15_59352; ({ const Value t130344[] = {({ const Value t130345[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.el_838, undefined, t130345, uint32_t(3)); }), Value(0.35), TX(70), Value(0.7)}; invoke(t130343, NM(117), SITE(80779), t130344, uint32_t(4)); }); });
(void)({ const Value t130346 = P15_59352; ({ const Value t130347[] = {({ const Value t130348[] = {Value(0.0), Value(0.0), Value(3.4)}; call(G.el_838, undefined, t130348, uint32_t(3)); }), TX(70)}; invoke(t130346, NM(116), SITE(80780), t130347, uint32_t(2)); }); });
(void)({ const Value t130349 = P15_59352; ({ const Value t130350[] = {({ const Value t130351[] = {Value(0.0), Value(0.0), Value(2.9)}; call(G.el_838, undefined, t130351, uint32_t(3)); }), listed({Value(58.0), Value(54.0), Value(40.0)})}; invoke(t130349, NM(116), SITE(80781), t130350, uint32_t(2)); }); });
return undefined;
}
// sp 30443
Value f8950(Value a2_59354, Value w_59355, Value P15_59352) { 
double q2_59356 = ((num(a2_59354) * M_PI) / 180.0); double c2_59357 = std::cos(q2_59356); double s2_59358 = std::sin(q2_59356); Value d_59360 = glue({TX(89), f8951(4.0, 2.4, c2_59357, s2_59358), TX(69), f8951(15.0, 1.5, c2_59357, s2_59358), TX(90), f8951(18.0, 1.6, c2_59357, s2_59358), TX(67), f8951(19.4, 3.8, c2_59357, s2_59358), TX(69), f8951(19.4, (-3.8), c2_59357, s2_59358), TX(90), f8951(18.0, (-1.6), c2_59357, s2_59358), TX(67), f8951(15.0, (-1.5), c2_59357, s2_59358), TX(69), f8951(4.0, (-2.4), c2_59357, s2_59358), TX(91)});
(void)({ const Value t130352 = P15_59352; ({ const Value t130353[] = {d_59360, TX(128)}; invoke(t130352, NM(116), SITE(80782), t130353, uint32_t(2)); }); });
(void)({ const Value t130354 = P15_59352; ({ const Value t130355[] = {d_59360, Value((-19.0)), Value(12.0), listed({listed({Value(0.0), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(214.0), Value(218.0), Value(220.0)}), Value(0.7)})})}; invoke(t130354, NM(127), SITE(80783), t130355, uint32_t(4)); }); });
(void)({ const Value t130356 = P15_59352; ({ const Value t130357[] = {d_59360, Value(0.35), listed({Value(40.0), Value(43.0), Value(46.0)}), Value(0.8)}; invoke(t130356, NM(117), SITE(80784), t130357, uint32_t(4)); }); });
(void)({ const Value t130358 = P15_59352; ({ const Value t130359[] = {glue({TX(89), f8951(5.0, 0.0, c2_59357, s2_59358), TX(69), f8951(16.0, 0.0, c2_59357, s2_59358)}), Value(0.5), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.5)}; invoke(t130358, NM(117), SITE(80785), t130359, uint32_t(4)); }); });
return undefined;
}
// function 35721
Value w9233(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t139732 = listOf(c[0]); Value u_61116 = element(t139732, 0.0); Value v_61117 = element(t139732, 1.0); Value c2_61118 = element(t139732, 2.0); 
return listed({Value((num(u_61116) * num(get(self, NM(103), SITE(84116))))), v_61117, c2_61118});
}
// function 37862
Value w9401(const Call& c) { (void)c;   const Value X_61723 = c.fn->held_()[0]; const Value r4_61724 = c.fn->held_()[1];  Value i_61725 = c[0]; 
return Value(((({ Value t142121 = get(i_61725, NM(101), SITE(85368)); !equal(t142121, ({ 0.0; undefined; })); }) && !equal(get(i_61725, NM(83), SITE(85369)), TX(492))) ? (less(X_61723, Value((num(get(i_61725, NM(103), SITE(85360))) - num(r4_61724))), 1) && less(X_61723, add(get(i_61725, NM(101), SITE(85361)), r4_61724), 0)) : (((!equal(get(i_61725, NM(83), SITE(85362)), TX(492)) && !equal(get(i_61725, NM(83), SITE(85363)), TX(616))) || less(Value(std::fabs((num(X_61723) - num(get(i_61725, NM(103), SITE(85364)))))), r4_61724, 0)) && ({ double t142120 = std::fabs((num(X_61723) - num(get(i_61725, NM(103), SITE(85365))))); less(Value(t142120), ((equal(get(i_61725, NM(83), SITE(85366)), TX(54)) || equal(get(i_61725, NM(83), SITE(85367)), TX(55))) ? Value(90.0) : r4_61724), 0); }))));
}
// function 41340
Value w9657(const Call& c) { Globals& G = *now_; (void)c;   const Value kind3_62993 = c.fn->held_()[0]; const Value P15_62992 = c.fn->held_()[1]; const Value r4_62995 = c.fn->held_()[2]; const Value seed2_62996 = c.fn->held_()[3];   
return ({ const Value t144714 = element(G.CHURCH_1226, kind3_62993); ({ const Value t144715[] = {P15_62992, r4_62995, seed2_62996}; invoke(t144714, NM(451), SITE(87170), t144715, uint32_t(3)); }); });
}
// waterfall 43234
Value w9883(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64070 = c[0]; Value i_64071 = c[1]; Value T6_64072 = c[2]; 
const Value t147469 = K2_64070; needObject(t147469); Value c2_64073 = get(t147469, NM(186), SITE(88975)); Value css12_64074 = get(t147469, NM(555), SITE(88976)); Value L5_64075 = get(t147469, NM(207), SITE(88977)); const Value t147470 = T6_64072; needObject(t147470); Value m3_64076 = get(t147470, NM(302), SITE(88978)); Value X_64077 = get(t147470, NM(477), SITE(88979)); Value y_64078 = get(t147470, NM(8), SITE(88980)); Value r4_64079 = get(t147470, NM(61), SITE(88981)); double h4_64080 = (44.0 + (40.0 * num(({ const Value t147471[] = {Value(1.0)}; call(r4_64079, undefined, t147471, uint32_t(1)); })))); double w_64081 = (85.0 + (55.0 * num(({ const Value t147472[] = {Value(2.0)}; call(r4_64079, undefined, t147472, uint32_t(1)); })))); Value foot8_64084 = Value(function(w9886, "foot8", 1, {i_64071, K2_64070, Value(w_64081)}, 2)); double n3_64085 = 16.0;
Value wood5_64087 = ({ const Value t147473 = T6_64072; ({ const Value t147474[] = {(less(get(K2_64070, NM(613), SITE(88982)), Value(0.5), 1) ? listed({Value(150.0), Value(162.0), Value(164.0)}) : listed({Value(60.0), Value(74.0), Value(50.0)}))}; invoke(t147473, NM(559), SITE(88983), t147474, uint32_t(1)); }); });
(void)({ const Value t147475 = c2_64073; invoke(t147475, NM(119), SITE(88984), nullptr, uint32_t(0)); });
(void)f9887(Value(function(w9888, "", 1, {i_64071, K2_64070, Value(w_64081), Value(h4_64080)}, 2)), 1.0, n3_64085, c2_64073, X_64077, w_64081, m3_64076, y_64078);
(void)f9887(Value(function(w9889, "", 1, {K2_64070, i_64071, Value(w_64081)}, 2)), (-1.0), n3_64085, c2_64073, X_64077, w_64081, m3_64076, y_64078);
(void)({ const Value t147476 = c2_64073; invoke(t147476, NM(277), SITE(88985), nullptr, uint32_t(0)); });
(void)({ const Value t147477 = wood5_64087; set(c2_64073, NM(27), t147477, SITE(88986)); t147477; });
(void)({ const Value t147478 = c2_64073; invoke(t147478, NM(204), SITE(88987), nullptr, uint32_t(0)); });
(void)({ const Value t147479 = get(T6_64072, NM(49), SITE(88988)); set(c2_64073, NM(289), t147479, SITE(88989)); t147479; });
(void)({ const double t147480 = 0.7; set(c2_64073, NM(290), Value(t147480), SITE(88990)); t147480; });
(void)({ const Value t147481 = c2_64073; invoke(t147481, NM(35), SITE(88991), nullptr, uint32_t(0)); });
(void)({ const Value t147482 = c2_64073; const Value t147484 = get(t147482, NM(30), SITE(88992)); const double t147485 = (num(t147484) * 0.5); set(t147482, NM(30), Value(t147485), SITE(88993)); t147485; });
(void)({ const Value t147486 = c2_64073; invoke(t147486, NM(291), SITE(88994), nullptr, uint32_t(0)); });
(void)({ const Value t147487 = c2_64073; invoke(t147487, NM(40), SITE(88995), nullptr, uint32_t(0)); });
(void)({ const Value t147488 = c2_64073; invoke(t147488, NM(119), SITE(88996), nullptr, uint32_t(0)); });
(void)f9887(Value(function(w9890, "", 1, {foot8_64084, Value(h4_64080), i_64071, K2_64070, Value(w_64081)}, 2)), 1.0, n3_64085, c2_64073, X_64077, w_64081, m3_64076, y_64078);
(void)f9887(foot8_64084, (-1.0), n3_64085, c2_64073, X_64077, w_64081, m3_64076, y_64078);
(void)({ const Value t147489 = c2_64073; invoke(t147489, NM(277), SITE(88997), nullptr, uint32_t(0)); });
(void)({ const Value t147492 = ({ const Value t147490 = T6_64072; ({ const Value t147491[] = {listed({Value(124.0), Value(122.0), Value(118.0)})}; invoke(t147490, NM(559), SITE(88998), t147491, uint32_t(1)); }); }); set(c2_64073, NM(27), t147492, SITE(88999)); t147492; });
(void)({ const Value t147493 = c2_64073; invoke(t147493, NM(204), SITE(89000), nullptr, uint32_t(0)); });
(void)({ const Value t147494 = c2_64073; invoke(t147494, NM(35), SITE(89001), nullptr, uint32_t(0)); });
(void)({ const Value t147495 = c2_64073; invoke(t147495, NM(121), SITE(89002), nullptr, uint32_t(0)); });
(void)({ const Value t147501 = ({ const Value t147496[] = {({ const Value t147497 = K2_64070; ({ const Value t147498[] = {({ const Value t147499 = L5_64075; ({ const Value t147500[] = {listed({Value(84.0), Value(86.0), Value(86.0)})}; invoke(t147499, NM(193), SITE(89003), t147500, uint32_t(1)); }); }), listed({Value(10.0), Value(12.0), Value(14.0)}), Value(0.3)}; invoke(t147497, NM(556), SITE(89004), t147498, uint32_t(3)); }); }), Value(0.55)}; call(css12_64074, undefined, t147496, uint32_t(2)); }); set(c2_64073, NM(289), t147501, SITE(89005)); t147501; });
(void)({ const double t147502 = Jmax(0.6, (0.5 * num(m3_64076))); set(c2_64073, NM(290), Value(t147502), SITE(89006)); t147502; });
(void)({ const Value t147503 = TX(225); set(c2_64073, NM(303), t147503, SITE(89007)); t147503; });
(void)({ const Value t147504 = c2_64073; invoke(t147504, NM(119), SITE(89008), nullptr, uint32_t(0)); });
{ double e_64105 = 0.0;
for (; (e_64105 < 26.0); (e_64105 = (e_64105 + 1.0))) {
{
double a2_64106 = ((num(({ const Value t147506[] = {Value(3.0), Value(e_64105)}; call(r4_64079, undefined, t147506, uint32_t(2)); })) - 0.5) * 2.0); double b_64107 = ({ double t147508 = f9884(Value(a2_64106), h4_64080, i_64071); (t147508 * (0.3 + (0.7 * num(({ const Value t147507[] = {Value(4.0), Value(e_64105)}; call(r4_64079, undefined, t147507, uint32_t(2)); }))))); }); double d_64108 = (6.0 + (12.0 * num(({ const Value t147509[] = {Value(5.0), Value(e_64105)}; call(r4_64079, undefined, t147509, uint32_t(2)); }))));
double x_64109 = (a2_64106 * w_64081);
(void)({ const Value t147510 = c2_64073; ({ const Value t147511[] = {add(X_64077, Value((x_64109 * num(m3_64076)))), Value((num(y_64078) - (b_64107 * num(m3_64076))))}; invoke(t147510, NM(326), SITE(89009), t147511, uint32_t(2)); }); });
{ double k_64110 = 1.0;
for (; (k_64110 < 4.0); (k_64110 = (k_64110 + 1.0))) {
{
(void)(x_64109 = ({ double t147514 = x_64109; (t147514 + (2.2 * (num(({ const Value t147513[] = {Value((20.0 + k_64110)), Value(e_64105)}; call(r4_64079, undefined, t147513, uint32_t(2)); })) - 0.3))); }));
(void)({ const Value t147515 = c2_64073; ({ const Value t147516[] = {add(X_64077, Value((x_64109 * num(m3_64076)))), Value((num(y_64078) - ((b_64107 - ((d_64108 * k_64110) / 3.0)) * num(m3_64076))))}; invoke(t147515, NM(276), SITE(89010), t147516, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t147517 = c2_64073; invoke(t147517, NM(291), SITE(89011), nullptr, uint32_t(0)); });
(void)({ const Value t147519 = ({ const Value t147518[] = {listed({Value(14.0), Value(16.0), Value(18.0)}), Value(0.1)}; call(css12_64074, undefined, t147518, uint32_t(2)); }); set(c2_64073, NM(27), t147519, SITE(89012)); t147519; });
{ double e_64111 = 0.0;
for (; (e_64111 < 6.0); (e_64111 = (e_64111 + 1.0))) {
{
double a2_64112 = ({ double t147522 = ((-1.0) + (e_64111 / 3.0)); (t147522 + (0.1 * num(({ const Value t147521[] = {Value(30.0), Value(e_64111)}; call(r4_64079, undefined, t147521, uint32_t(2)); })))); }); double b_64113 = f9884(Value(a2_64112), h4_64080, i_64071);
(void)({ const Value t147523 = c2_64073; invoke(t147523, NM(119), SITE(89013), nullptr, uint32_t(0)); });
(void)({ const Value t147524 = c2_64073; ({ const Value t147525[] = {add(X_64077, Value(((a2_64112 * w_64081) * num(m3_64076)))), Value((num(y_64078) - (b_64113 * num(m3_64076))))}; invoke(t147524, NM(326), SITE(89014), t147525, uint32_t(2)); }); });
(void)({ const Value t147526 = c2_64073; ({ const Value t147527[] = {add(X_64077, Value((((a2_64112 * w_64081) + 9.0) * num(m3_64076)))), Value((num(y_64078) - ((b_64113 - 7.0) * num(m3_64076))))}; invoke(t147526, NM(276), SITE(89015), t147527, uint32_t(2)); }); });
(void)({ const Value t147528 = c2_64073; ({ const Value t147529[] = {add(X_64077, Value(((((a2_64112 * w_64081) + 6.0) + (8.0 * num(({ const Value t147530[] = {Value(31.0), Value(e_64111)}; call(r4_64079, undefined, t147530, uint32_t(2)); })))) * num(m3_64076)))), add(y_64078, Value((2.0 * num(m3_64076))))}; invoke(t147528, NM(276), SITE(89016), t147529, uint32_t(2)); }); });
(void)({ const Value t147531 = c2_64073; ({ const Value t147532[] = {add(X_64077, Value((((a2_64112 * w_64081) - 4.0) * num(m3_64076)))), add(y_64078, Value((2.0 * num(m3_64076))))}; invoke(t147531, NM(276), SITE(89017), t147532, uint32_t(2)); }); });
(void)({ const Value t147533 = c2_64073; invoke(t147533, NM(277), SITE(89018), nullptr, uint32_t(0)); });
(void)({ const Value t147534 = c2_64073; invoke(t147534, NM(204), SITE(89019), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t147535 = c2_64073; invoke(t147535, NM(40), SITE(89020), nullptr, uint32_t(0)); });
if (less(get(K2_64070, NM(613), SITE(89021)), Value(0.4), 1)) {
{
Value Q6_64114 = f477(K2_64070, T6_64072, undefined); Value l_64115 = Value(array());
{ double e_64116 = 1.0;
for (; (e_64116 < 20.0); (e_64116 = (e_64116 + 1.0))) {
{
double a2_64117 = ((e_64116 / 10.0) - 1.0);
if (({ double t147537 = f9884(Value(a2_64117), h4_64080, i_64071); (t147537 > (f9885(Value(a2_64117), K2_64070, i_64071, w_64081) + 9.0)); })) {
(void)({ const Value t147538 = l_64115; ({ const Value t147539[] = {listed({Value((a2_64117 * w_64081)), Value(({ double t147541 = f9884(Value(a2_64117), h4_64080, i_64071); (t147541 + ((11.0 + (7.0 * std::fabs(num(({ const Value t147540[] = {get(i_64071, NM(492), SITE(89022)), Value(9.0), Value((a2_64117 * 9.0))}; call(G.noise_269, undefined, t147540, uint32_t(3)); }))))) * (1.0 - (a2_64117 * a2_64117)))); }))})}; invoke(t147538, NM(2), SITE(89023), t147539, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t147542[] = {K2_64070, Q6_64114, l_64115, Value(function(w9891, "", 1, {r4_64079}, 2))}; call(G.cap_1353, undefined, t147542, uint32_t(4)); });
}
}
Value fir2_64088 = get(get(K2_64070, NM(580), SITE(89024)), NM(643), SITE(89025));
(void)({ const Value t147543 = c2_64073; invoke(t147543, NM(119), SITE(89026), nullptr, uint32_t(0)); });
{ double e_64119 = 0.0;
for (; (e_64119 < 15.0); (e_64119 = (e_64119 + 1.0))) {
{
double a2_64120 = ({ double t147546 = ((-1.02) + (e_64119 / 7.0)); (t147546 + (0.08 * num(({ const Value t147545[] = {Value(40.0), Value(e_64119)}; call(r4_64079, undefined, t147545, uint32_t(2)); })))); });
if ((std::fabs(((a2_64120 * w_64081) - 3.0)) > 11.0)) {
(void)({ const Value t147547 = K2_64070; ({ const Value t147548[] = {c2_64073, element(fir2_64088, Jmod(e_64119, 5.0)), add(X_64077, Value(((a2_64120 * w_64081) * num(m3_64076)))), Value((num(y_64078) - ((f9885(Value(a2_64120), K2_64070, i_64071, w_64081) - 0.5) * num(m3_64076)))), Value(((9.0 + (9.0 * num(({ const Value t147549[] = {Value(41.0), Value(e_64119)}; call(r4_64079, undefined, t147549, uint32_t(2)); })))) * num(m3_64076)))}; invoke(t147547, NM(581), SITE(89027), t147548, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t147550 = wood5_64087; set(c2_64073, NM(27), t147550, SITE(89028)); t147550; });
(void)({ const Value t147551 = c2_64073; invoke(t147551, NM(204), SITE(89029), nullptr, uint32_t(0)); });
(void)({ const Value t147552 = get(T6_64072, NM(49), SITE(89030)); set(c2_64073, NM(289), t147552, SITE(89031)); t147552; });
(void)({ const double t147553 = 0.6; set(c2_64073, NM(290), Value(t147553), SITE(89032)); t147553; });
(void)({ const Value t147554 = c2_64073; invoke(t147554, NM(35), SITE(89033), nullptr, uint32_t(0)); });
(void)({ const Value t147555 = c2_64073; const Value t147557 = get(t147555, NM(30), SITE(89034)); const double t147558 = (num(t147557) * 0.5); set(t147555, NM(30), Value(t147558), SITE(89035)); t147558; });
(void)({ const Value t147559 = c2_64073; invoke(t147559, NM(291), SITE(89036), nullptr, uint32_t(0)); });
(void)({ const Value t147560 = c2_64073; invoke(t147560, NM(40), SITE(89037), nullptr, uint32_t(0)); });
bool ice_64089 = less(get(K2_64070, NM(613), SITE(89038)), Value(0.6), 1); double W9_64090 = Jmax(1.6, (3.4 * num(m3_64076))); Value white2_64091 = ({ const Value t147561[] = {({ const Value t147562 = K2_64070; ({ const Value t147563[] = {get(L5_64075, NM(579), SITE(89039)), G.WHITE6_1339, Value((0.25 + (0.62 * num(get(L5_64075, NM(576), SITE(89040))))))}; invoke(t147562, NM(556), SITE(89041), t147563, uint32_t(3)); }); }), Value((ice_64089 ? 0.95 : 0.85))}; call(css12_64074, undefined, t147561, uint32_t(2)); }); double H7_64092 = f9884(Value(0.0), h4_64080, i_64071); double k__64093 = (W9_64090 / num(m3_64076));
(void)({ const Value t147564 = white2_64091; set(c2_64073, NM(27), t147564, SITE(89042)); t147564; });
(void)f9892((-1.0), (H7_64092 + 0.5), (H7_64092 * 0.5), (k__64093 * 0.4), (k__64093 * 0.9), c2_64073, X_64077, r4_64079, m3_64076, y_64078);
(void)({ const Value t147565 = c2_64073; invoke(t147565, NM(119), SITE(89043), nullptr, uint32_t(0)); });
(void)({ const Value t147566 = c2_64073; ({ const Value t147567[] = {add(X_64077, Value((((-1.0) - (k__64093 * 0.5)) * num(m3_64076)))), Value((num(y_64078) - ((H7_64092 * 0.51) * num(m3_64076))))}; invoke(t147566, NM(326), SITE(89044), t147567, uint32_t(2)); }); });
(void)({ const Value t147568 = c2_64073; ({ const Value t147569[] = {add(X_64077, Value((((-1.0) + (k__64093 * 0.5)) * num(m3_64076)))), Value((num(y_64078) - ((H7_64092 * 0.52) * num(m3_64076))))}; invoke(t147568, NM(276), SITE(89045), t147569, uint32_t(2)); }); });
(void)({ const Value t147570 = c2_64073; ({ const Value t147571[] = {add(X_64077, Value(((3.0 + (k__64093 * 0.4)) * num(m3_64076)))), Value((num(y_64078) - ((H7_64092 * 0.485) * num(m3_64076))))}; invoke(t147570, NM(276), SITE(89046), t147571, uint32_t(2)); }); });
(void)({ const Value t147572 = c2_64073; ({ const Value t147573[] = {add(X_64077, Value(((3.0 + (k__64093 * 0.4)) * num(m3_64076)))), Value((num(y_64078) - ((H7_64092 * 0.44) * num(m3_64076))))}; invoke(t147572, NM(276), SITE(89047), t147573, uint32_t(2)); }); });
(void)({ const Value t147574 = c2_64073; ({ const Value t147575[] = {add(X_64077, Value(((3.0 - (k__64093 * 0.4)) * num(m3_64076)))), Value((num(y_64078) - ((H7_64092 * 0.45) * num(m3_64076))))}; invoke(t147574, NM(276), SITE(89048), t147575, uint32_t(2)); }); });
(void)({ const Value t147576 = c2_64073; invoke(t147576, NM(277), SITE(89049), nullptr, uint32_t(0)); });
(void)({ const Value t147577 = c2_64073; invoke(t147577, NM(204), SITE(89050), nullptr, uint32_t(0)); });
(void)f9892(3.0, (H7_64092 * 0.49), 0.0, (k__64093 * 0.7), (k__64093 * 1.7), c2_64073, X_64077, r4_64079, m3_64076, y_64078);
if (!ice_64089) {
{
(void)({ const double t147578 = Jmax(0.6, (0.35 * num(m3_64076))); set(c2_64073, NM(290), Value(t147578), SITE(89051)); t147578; });
(void)({ const Value t147582 = ({ const Value t147579[] = {({ const Value t147580 = K2_64070; ({ const Value t147581[] = {get(L5_64075, NM(579), SITE(89052)), listed({Value(130.0), Value(158.0), Value(172.0)}), Value(0.7)}; invoke(t147580, NM(556), SITE(89053), t147581, uint32_t(3)); }); }), Value(0.5)}; call(css12_64074, undefined, t147579, uint32_t(2)); }); set(c2_64073, NM(289), t147582, SITE(89054)); t147582; });
(void)({ const Value t147583 = c2_64073; invoke(t147583, NM(119), SITE(89055), nullptr, uint32_t(0)); });
{ double e_64131 = 0.0;
for (; (e_64131 < 9.0); (e_64131 = (e_64131 + 1.0))) {
{
Value q2_64132 = ({ Value t147585 = get(K2_64070, NM(502), SITE(89056)); f417(t147585, 0.5, e_64131, Value(9.0), undefined); }); bool lo_64133 = (Jmod(e_64131, 3.0) == 0.0); double b_64134 = (lo_64133 ? (H7_64092 * (1.0 - (0.46 * num(q2_64132)))) : ((H7_64092 * 0.47) * (1.0 - num(q2_64132)))); double a2_64135 = (lo_64133 ? (-1.0) : (3.0 + ({ double t147587 = ((num(({ const Value t147586[] = {Value(52.0), Value(e_64131)}; call(r4_64079, undefined, t147586, uint32_t(2)); })) - 0.5) * k__64093); (t147587 * num(add(Value(0.6), q2_64132))); })));
(void)({ const Value t147588 = c2_64073; ({ const Value t147589[] = {add(X_64077, Value((a2_64135 * num(m3_64076)))), Value((num(y_64078) - (b_64134 * num(m3_64076))))}; invoke(t147588, NM(326), SITE(89057), t147589, uint32_t(2)); }); });
(void)({ const Value t147590 = c2_64073; ({ const Value t147591[] = {add(X_64077, Value((a2_64135 * num(m3_64076)))), Value((num(y_64078) - (Jmax(0.0, (b_64134 - (H7_64092 * 0.06))) * num(m3_64076))))}; invoke(t147590, NM(276), SITE(89058), t147591, uint32_t(2)); }); });
}
} }
(void)({ const Value t147592 = c2_64073; invoke(t147592, NM(291), SITE(89059), nullptr, uint32_t(0)); });
Value mist5_64130 = ({ const Value t147593 = K2_64070; ({ const Value t147594[] = {get(L5_64075, NM(579), SITE(89060)), G.WHITE6_1339, Value(0.6)}; invoke(t147593, NM(556), SITE(89061), t147594, uint32_t(3)); }); });
{ double e_64136 = 0.0;
for (; (e_64136 < 7.0); (e_64136 = (e_64136 + 1.0))) {
{
Value q2_64137 = ({ Value t147596 = get(K2_64070, NM(502), SITE(89062)); f417(t147596, 0.16, e_64136, Value(7.0), undefined); }); Value x_64138 = add(X_64077, Value(((3.0 + ((e_64136 - 3.0) * 2.4)) * num(m3_64076)))); double yy_64139 = (num(y_64078) - ((1.0 + (num(q2_64137) * 11.0)) * num(m3_64076))); double R6_64140 = ((3.0 + (num(q2_64137) * 7.0)) * num(m3_64076));
(void)({ double t147597 = (0.3 * std::sin((M_PI * num(q2_64137)))); f425(c2_64073, x_64138, Value(yy_64139), (R6_64140 * 1.4), mist5_64130, Value(t147597), Value(e_64136)); });
}
} }
}
}
return undefined;
}
// ibex 43576
Value w9904(const Call& c) { (void)c;     Value K2_64202 = c[0]; Value q2_64203 = c[1]; 
(void)({ const Value t147800 = K2_64202; ({ const Value t147801[] = {q2_64203, TX(934), made(SHAPE(324), {Value(10.0)})}; invoke(t147800, NM(1570), SITE(89205), t147801, uint32_t(3)); }); });
return undefined;
}
// tollcastle 45572
Value w10011(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65160 = c[0]; Value i_65161 = c[1]; Value T6_65162 = c[2]; 
Value R6_65163 = ({ const Value t150927[] = {K2_65160}; call(G.river2_1370, undefined, t150927, uint32_t(1)); });
if (!truthy(R6_65163)) {
return undefined;
}
Value P15_65164 = ({ Value t150933 = ({ Obj* t150928 = object(2); copyInto(t150928, T6_65162); t150928->put(NM(8), ({ const Value t150929 = K2_65160; ({ const Value t150930[] = {get(R6_65163, NM(702), SITE(91327)), get(i_65161, NM(493), SITE(91328))}; invoke(t150929, NM(593), SITE(91329), t150930, uint32_t(2)); }); })); Value{t150928}; }); f477(K2_65160, t150933, made(SHAPE(272), {Value((less(({ const Value t150931 = T6_65162; ({ const Value t150932[] = {Value(1.0)}; invoke(t150931, NM(61), SITE(91330), t150932, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); Value w_65165 = listed({Value(226.0), Value(222.0), Value(210.0)});
(void)({ const Value t150934 = P15_65164; ({ const Value t150935[] = {listed({listed({Value((-34.0)), Value((-0.6))}), listed({Value((-28.0)), Value(1.8)}), listed({Value(30.0), Value(1.8)}), listed({Value(40.0), Value((-0.6))})}), listed({Value(126.0), Value(120.0), Value(106.0)})}; invoke(t150934, NM(562), SITE(91331), t150935, uint32_t(2)); }); });
(void)({ const Value t150936 = P15_65164; ({ const Value t150937[] = {listed({listed({Value((-23.0)), Value(1.0)}), listed({Value((-23.0)), Value(12.0)}), listed({Value(20.0), Value(12.0)}), listed({Value(27.0), Value(9.0)}), listed({Value(27.0), Value(1.0)})}), w_65165}; invoke(t150936, NM(562), SITE(91332), t150937, uint32_t(2)); }); });
(void)({ const Value t150938 = P15_65164; ({ const Value t150939[] = {listed({listed({Value((-24.0)), Value(11.8)}), listed({Value((-21.0)), Value(16.4)}), listed({Value(18.0), Value(16.4)}), listed({Value(28.0), Value(10.0)}), listed({Value(27.0), Value(8.8)}), listed({Value(20.0), Value(11.8)})}), ({ const Value t150940 = P15_65164; ({ const Value t150941[] = {listed({Value(92.0), Value(90.0), Value(98.0)})}; invoke(t150940, NM(565), SITE(91333), t150941, uint32_t(1)); }); })}; invoke(t150938, NM(562), SITE(91334), t150939, uint32_t(2)); }); });
for (Walk t150942(listed({Value((-23.0)), Value((-11.0)), Value(1.0), Value(12.0)})); t150942.next();) { Value a2_65166 = t150942.now();
{
(void)({ const Value t150943 = P15_65164; ({ const Value t150944[] = {a2_65166, Value(11.0), Value(3.4), Value(5.0), w_65165}; invoke(t150943, NM(476), SITE(91335), t150944, uint32_t(5)); }); });
(void)({ const Value t150945 = P15_65164; ({ const Value t150946[] = {listed({listed({Value((num(a2_65166) - 0.4)), Value(16.0)}), listed({add(a2_65166, Value(1.7)), Value(20.4)}), listed({add(a2_65166, Value(3.8)), Value(16.0)})}), ({ const Value t150947 = P15_65164; ({ const Value t150948[] = {listed({Value(92.0), Value(90.0), Value(98.0)})}; invoke(t150947, NM(565), SITE(91336), t150948, uint32_t(1)); }); })}; invoke(t150945, NM(562), SITE(91337), t150946, uint32_t(2)); }); });
}
}
(void)({ const Value t150949 = P15_65164; ({ const Value t150950[] = {Value((-6.0)), Value(12.0), Value(9.0), Value(17.0), w_65165}; invoke(t150949, NM(476), SITE(91338), t150950, uint32_t(5)); }); });
(void)({ const Value t150951 = P15_65164; ({ const Value t150952[] = {listed({listed({Value((-7.0)), Value(29.0)}), listed({Value((-1.5)), Value(35.0)}), listed({Value(4.0), Value(29.0)})}), ({ const Value t150953 = P15_65164; ({ const Value t150954[] = {listed({Value(92.0), Value(90.0), Value(98.0)})}; invoke(t150953, NM(565), SITE(91339), t150954, uint32_t(1)); }); })}; invoke(t150951, NM(562), SITE(91340), t150952, uint32_t(2)); }); });
(void)({ const Value t150955 = P15_65164; ({ const Value t150956[] = {Value((-20.0)), Value(5.0), Value(9.0), Value(1.0), Value(4.6), Value(0.0), Value(1.0), Value(1.6), get(i_65161, NM(492), SITE(91341)), made(SHAPE(510), {Value(1.0), Value(0.7)})}; invoke(t150955, NM(569), SITE(91342), t150956, uint32_t(10)); }); });
(void)({ const Value t150957 = P15_65164; ({ const Value t150958[] = {Value((-4.0)), Value(16.0), Value(2.0), Value(3.0), Value(3.6), Value(4.0), Value(1.1), Value(1.6), add(get(i_65161, NM(492), SITE(91343)), Value(1.0))}; invoke(t150957, NM(569), SITE(91344), t150958, uint32_t(9)); }); });
(void)({ const Value t150959 = P15_65164; ({ const Value t150960[] = {listed({listed({Value((-23.0)), Value(1.0)}), listed({Value((-23.0)), Value(12.0)}), listed({Value(20.0), Value(12.0)}), listed({Value(27.0), Value(9.0)}), listed({Value(27.0), Value(1.0)})}), Value(0.4), Value(0.1)}; invoke(t150959, NM(567), SITE(91345), t150960, uint32_t(3)); }); });
(void)({ const Value t150961 = P15_65164; ({ const Value t150962[] = {listed({listed({Value((-6.0)), Value(12.0)}), listed({Value((-6.0)), Value(29.0)}), listed({Value(3.0), Value(29.0)}), listed({Value(3.0), Value(12.0)})}), Value(0.45), Value(0.1)}; invoke(t150961, NM(567), SITE(91346), t150962, uint32_t(3)); }); });
(void)({ const Value t150963 = P15_65164; ({ const Value t150964[] = {listed({listed({listed({Value(25.0), Value(9.0)}), listed({Value(25.0), Value(16.0)})})}), get(P15_65164, NM(190), SITE(91347)), Value(0.8)}; invoke(t150963, NM(210), SITE(91348), t150964, uint32_t(3)); }); });
(void)({ const Value t150965[] = {K2_65160, P15_65164, Value((-34.0)), Value(38.0), Value(4.0)}; call(G.mirror3_1168, undefined, t150965, uint32_t(5)); });
return undefined;
}
// viewtower 45660
Value w10017(const Call& c) { (void)c;     Value K2_65200 = c[0]; Value i_65201 = c[1]; Value T6_65202 = c[2]; 
Value P15_65203 = f477(K2_65200, T6_65202, made(SHAPE(1529), {Value(0.2)})); double h4_65204 = (30.0 + (12.0 * num(({ const Value t151081 = T6_65202; ({ const Value t151082[] = {Value(1.0)}; invoke(t151081, NM(61), SITE(91423), t151082, uint32_t(1)); }); })))); Value q2_65205 = listed({Value(150.0), Value(116.0), Value(78.0)});
(void)({ const Value t151083 = P15_65203; ({ const Value t151084[] = {listed({listed({Value((-4.6)), Value(0.0)}), listed({Value((-2.2)), Value(h4_65204)})}), listed({listed({Value(4.6), Value(0.0)}), listed({Value(2.2), Value(h4_65204)})}), Value(8.0), q2_65205, Value(Jmax(1.0, (0.3 * num(get(T6_65202, NM(302), SITE(91424))))))}; invoke(t151083, NM(571), SITE(91425), t151084, uint32_t(5)); }); });
(void)({ const Value t151085 = P15_65203; ({ const Value t151086[] = {listed({listed({listed({Value((-4.6)), Value(0.0)}), listed({Value((-2.2)), Value(h4_65204)})}), listed({listed({Value(4.6), Value(0.0)}), listed({Value(2.2), Value(h4_65204)})})}), q2_65205, Value(Jmax(1.2, (0.5 * num(get(T6_65202, NM(302), SITE(91426))))))}; invoke(t151085, NM(210), SITE(91427), t151086, uint32_t(3)); }); });
Value l_65206 = Value(array());
{ double e_65207 = 0.0;
for (; (e_65207 < 9.0); (e_65207 = (e_65207 + 1.0))) {
(void)({ const Value t151088 = l_65206; ({ const Value t151089[] = {listed({listed({Value(((-3.0) + (double(i32(e_65207) & i32(1.0)) * 6.0))), Value(((h4_65204 * e_65207) / 9.0))}), listed({Value((3.0 - (double(i32(e_65207) & i32(1.0)) * 6.0))), Value(((h4_65204 * (e_65207 + 1.0)) / 9.0))})})}; invoke(t151088, NM(2), SITE(91428), t151089, uint32_t(1)); }); });
} }
(void)({ const Value t151090 = P15_65203; ({ const Value t151091[] = {l_65206, listed({Value(120.0), Value(124.0), Value(126.0)}), Value(0.9)}; invoke(t151090, NM(210), SITE(91429), t151091, uint32_t(3)); }); });
(void)({ const Value t151092 = P15_65203; ({ const Value t151093[] = {Value((-3.6)), Value(h4_65204), Value(7.2), Value(1.2), q2_65205}; invoke(t151092, NM(476), SITE(91430), t151093, uint32_t(5)); }); });
(void)({ const Value t151094 = P15_65203; ({ const Value t151095[] = {listed({listed({Value((-4.4)), Value((h4_65204 + 3.8))}), listed({Value(0.0), Value((h4_65204 + 6.4))}), listed({Value(4.4), Value((h4_65204 + 3.8))})}), ({ const Value t151096 = P15_65203; ({ const Value t151097[] = {listed({Value(96.0), Value(88.0), Value(80.0)})}; invoke(t151096, NM(565), SITE(91431), t151097, uint32_t(1)); }); })}; invoke(t151094, NM(562), SITE(91432), t151095, uint32_t(2)); }); });
(void)({ const Value t151098 = P15_65203; ({ const Value t151099[] = {listed({listed({listed({Value((-3.2)), Value((h4_65204 + 1.0))}), listed({Value((-3.2)), Value((h4_65204 + 3.8))})}), listed({listed({Value(3.2), Value((h4_65204 + 1.0))}), listed({Value(3.2), Value((h4_65204 + 3.8))})})}), q2_65205, Value(1.0)}; invoke(t151098, NM(210), SITE(91433), t151099, uint32_t(3)); }); });
if (less(get(get(K2_65200, NM(207), SITE(91434)), NM(630), SITE(91435)), Value((-2.0)), 1)) {
for (Walk t151100(listed({Value((-1.6)), Value(0.8)})); t151100.next();) { Value a2_65208 = t151100.now();
(void)({ const Value t151101 = P15_65203; ({ const Value t151102[] = {a2_65208, Value((h4_65204 + 0.6)), Value(0.6), Value(1.5), ({ Value t151103 = listed({listed({Value(170.0), Value(66.0), Value(54.0)}), listed({Value(66.0), Value(94.0), Value(130.0)})}); element(t151103, (less(a2_65208, Value(0.0), 1) ? 1.0 : 0.0)); }), Value(false)}; invoke(t151101, NM(476), SITE(91436), t151102, uint32_t(6)); }); });
}
}
return undefined;
}
// wet2 46741
Value w10112(const Call& c) { (void)c;     Value K2_65767 = c[0]; Value i_65768 = c[1]; Value z_65769 = c[2]; 
Value R6_65770 = ({ const Value t152450 = get(({ Value t152448 = get(K2_65767, NM(646), SITE(92244)); element(t152448, get(K2_65767, NM(647), SITE(92245))); }), NM(701), SITE(92246)); truthy(t152450) ? t152450 : get(({ Value t152449 = get(K2_65767, NM(646), SITE(92247)); element(t152449, get(K2_65767, NM(649), SITE(92248))); }), NM(701), SITE(92249)); });
return ({ const Value t152454 = R6_65770; !truthy(t152454) ? t152454 : Value(({ Value t152453 = ({ const Value t152451 = get(K2_65767, NM(104), SITE(92250)); ({ const Value t152452[] = {get(i_65768, NM(103), SITE(92251)), z_65769}; invoke(t152451, NM(81), SITE(92252), t152452, uint32_t(2)); }); }); less(t152453, Value((num(get(R6_65770, NM(702), SITE(92253))) - 0.5)), 0); })); });
}
// function 46751
Value w10117(const Call& c) { Globals& G = *now_; (void)c;   const Value k_65779 = c.fn->held_()[0];  Value K2_65780 = c[0]; Value i_65781 = c[1]; Value T6_65782 = c[2]; 
if (truthy(({ const Value t152466[] = {K2_65780, i_65781, Value(200.0)}; call(G.wet2_1429, undefined, t152466, uint32_t(3)); }))) {
(void)({ const Value t152467 = G.sights3_1378; const Value t152468 = element(t152467, k_65779); ({ const Value t152469[] = {K2_65780, i_65781, T6_65782}; call(t152468, t152467, t152469, uint32_t(3)); }); });
}
return undefined;
}
// species 46871
Value w10133(const Call& c) { (void)c;     Value r4_65819 = c[0]; 
return (less(r4_65819, Value(0.5), 0) ? listed({TX(225), Value(6.0), Value(11.0)}) : (less(r4_65819, Value(0.7), 0) ? listed({TX(1979), Value(12.0), Value(18.0)}) : listed({TX(24), Value(1.5), Value(3.0)})));
}
// coaltub 47351
Value w10161(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65919 = c[0]; Value q2_65920 = c[1]; Value T6_65921 = c[2]; 
Value P15_65922 = f477(K2_65919, T6_65921, undefined);
(void)({ const Value t152701 = T6_65921; ({ const Value t152702[] = {get(T6_65921, NM(7), SITE(92423)), get(T6_65921, NM(8), SITE(92424)), Value(1.4)}; invoke(t152701, NM(239), SITE(92425), t152702, uint32_t(3)); }); });
(void)({ const Value t152703 = P15_65922; ({ const Value t152704[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(0.35), listed({Value(150.0), Value(146.0), Value(138.0)})}; invoke(t152703, NM(476), SITE(92426), t152704, uint32_t(5)); }); });
(void)({ const Value t152705 = P15_65922; ({ const Value t152706[] = {listed({listed({Value((-1.3)), Value(1.7)}), listed({Value((-1.0)), Value(0.7)}), listed({Value(1.0), Value(0.7)}), listed({Value(1.3), Value(1.7)})}), listed({Value(92.0), Value(74.0), Value(66.0)})}; invoke(t152705, NM(562), SITE(92427), t152706, uint32_t(2)); }); });
for (Walk t152707(listed({Value((-0.7)), Value(0.7)})); t152707.next();) { Value a2_65923 = t152707.now();
(void)({ const Value t152708 = P15_65922; ({ const Value t152709[] = {a2_65923, Value(0.6), Value(0.28), listed({Value(60.0), Value(60.0), Value(60.0)})}; invoke(t152708, NM(349), SITE(92428), t152709, uint32_t(4)); }); });
}
if (less(get(K2_65919, NM(294), SITE(92429)), Value(0.4), 0)) {
(void)({ const Value t152710[] = {P15_65922, Value((-1.2)), Value(2.4), Value(18.0), listed({listed({Value(206.0), Value(60.0), Value(60.0)}), listed({Value(226.0), Value(190.0), Value(70.0)}), listed({Value(226.0), Value(224.0), Value(216.0)}), listed({Value(150.0), Value(80.0), Value(150.0)})}), Value(1.62), Value(0.5)}; call(G.bed_1450, undefined, t152710, uint32_t(7)); });
}
(void)({ const Value t152711 = P15_65922; ({ const Value t152712[] = {listed({listed({listed({Value((-2.2)), Value(0.35)}), listed({Value(2.2), Value(0.35)})})}), listed({Value(110.0), Value(100.0), Value(92.0)}), Value(2.0)}; invoke(t152711, NM(210), SITE(92430), t152712, uint32_t(3)); }); });
return undefined;
}
// amber 47406
Value w10165(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65945 = c[0]; Value q2_65946 = c[1]; Value T6_65947 = c[2]; 
if (!truthy(({ const Value t152794[] = {K2_65945}; call(G.out_1443, undefined, t152794, uint32_t(1)); }))) {
return undefined;
}
{ double e_65948 = 0.0;
for (; (e_65948 < 3.0); (e_65948 = (e_65948 + 1.0))) {
{
Value g_65949 = ({ const Value t152796[] = {K2_65945, Value(14.0), Value(0.5), Value((num(({ const Value t152797 = T6_65947; ({ const Value t152798[] = {Value(e_65948)}; invoke(t152797, NM(61), SITE(92490), t152798, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t152796, uint32_t(4)); });
(void)({ const Value t152799 = K2_65945; ({ const Value t152800[] = {({ Value t152802 = ({ Value t152801 = get(q2_65946, NM(103), SITE(92491)); add(t152801, Value(((e_65948 - 1.0) * 7.0))); }); add(t152802, get(g_65949, NM(7), SITE(92492))); }), get(q2_65946, NM(493), SITE(92493)), ({ Obj* t152803 = object(6); copyInto(t152803, ({ const Value t152804 = K2_65945; ({ const Value t152805[] = {({ Value t152806 = get(q2_65946, NM(495), SITE(92494)); add(t152806, Value(e_65948)); })}; invoke(t152804, NM(631), SITE(92495), t152805, uint32_t(1)); }); })); t152803->put(NM(361), TX(1076)); t152803->put(NM(84), TX(1389)); t152803->put(NM(370), get(g_65949, NM(370), SITE(92496))); t152803->put(NM(297), Value(3.0)); t152803->put(NM(469), ({ Value t152807 = listed({TX(11699), TX(11752), TX(11753)}); element(t152807, e_65948); })); Value{t152803}; })}; invoke(t152799, NM(505), SITE(92497), t152800, uint32_t(3)); }); });
}
} }
(void)({ G.art_7336; undefined; });
return undefined;
}
// mast 48440
Value w10237(const Call& c) { Globals& G = *now_; (void)c;     Value i_66373 = c[0]; 
return Value(equal(({ const Value t153946[] = {TX(49), i_66373}; call(G.kindOf2_1303, undefined, t153946, uint32_t(2)); }), TX(176)));
}
// function 49777
Value w10294(const Call& c) { (void)c;     Value q2_66544 = c[0]; Value i_66545 = c[1]; 
return listed({get(q2_66544, NM(800), SITE(93275)), get(q2_66544, NM(493), SITE(93276)), add(i_66545, Value(2.0))});
}
// function 49932
Value w10317(const Call& c) { (void)c;     Value i_66595 = c[0]; 
return glue({TX(89), Value(((-10.8) + (num(i_66595) * 0.61))), TX(11805)});
}
// bell 51002
Value w10374(const Call& c) { (void)c;     Value r4_66772 = c[0]; 
Value q2_66773 = Value(0.0);
{ double i_66774 = 0.0;
for (; (i_66774 < 4.0); (i_66774 = (i_66774 + 1.0))) {
(void)(q2_66773 = ({ Value t154729 = q2_66773; add(t154729, call(r4_66772, undefined, nullptr, uint32_t(0))); }));
} }
return Value(((num(q2_66773) - 2.0) * 1.732));
}
// fresh 51267
Value w10387(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t154808 = null; set(self, NM(680), t154808, SITE(93834)); t154808; });
(void)({ const bool t154809 = false; set(self, NM(2972), Value(t154809), SITE(93835)); t154809; });
(void)({ const Value t154810 = null; set(self, NM(2971), t154810, SITE(93836)); t154810; });
(void)({ const Value t154811 = null; set(self, NM(2202), t154811, SITE(93837)); t154811; });
(void)({ const bool t154812 = false; set(self, NM(2973), Value(t154812), SITE(93838)); t154812; });
(void)({ const bool t154813 = false; set(self, NM(2584), Value(t154813), SITE(93839)); t154813; });
(void)({ const Value t154814 = null; set(self, NM(2974), t154814, SITE(93840)); t154814; });
(void)({ const double t154815 = 0.0; set(self, NM(791), Value(t154815), SITE(93841)); t154815; });
return undefined;
}
// ahead 51760
Value w10444(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_67085 = c[0]; Value s2_67086 = c[1]; Value v_67087 = c[2]; Value st6_67088 = c[3]; Value open11_67089 = c[4]; Value time_67090 = c[5]; 
Value T6_67091 = get(self, NM(790), SITE(94660)); Value l_67092 = get(T6_67091, NM(117), SITE(94661));
Value hit3_67093 = null; double gap3_67094 = 0.0; double half6_67095 = 0.0;
for (Walk t155588(l_67092); t155588.next();) { Value o_67099 = t155588.now();
if ((((less(get(o_67099, NM(370), SITE(94662)), Value(0.0), 1) && !truthy(get(o_67099, NM(780), SITE(94663)))) && less(get(o_67099, NM(81), SITE(94664)), Value(0.7), 0)) && less(v_67087, add(get(o_67099, NM(296), SITE(94665)), Value(0.6)), 1))) {
{
double h4_67100 = (num(({ Value t155589 = get(o_67099, NM(85), SITE(94666)); add(t155589, get(T6_67091, NM(85), SITE(94667))); })) / 2.0); double g_67101 = ((num(get(o_67099, NM(103), SITE(94668))) - num(s2_67086)) - h4_67100);
if ((((g_67101 > ((-2.0) * h4_67100)) && (g_67101 < Jmax(16.0, ((num(v_67087) - num(get(o_67099, NM(296), SITE(94669)))) * 4.0)))) && (!truthy(hit3_67093) || (g_67101 < gap3_67094)))) {
{
(void)(hit3_67093 = o_67099);
(void)(gap3_67094 = g_67101);
(void)(half6_67095 = h4_67100);
}
}
}
}
}
if (truthy(get(self, NM(1245), SITE(94670)))) {
{
Value c2_67102 = get(self, NM(1245), SITE(94671)); Value o_67103 = get(c2_67102, NM(171), SITE(94672));
if (truthy(({ const bool t155596 = ((!truthy(({ const Value t155590 = l_67092; ({ const Value t155591[] = {o_67103}; invoke(t155590, NM(443), SITE(94673), t155591, uint32_t(1)); }); })) || ({ Value t155592 = get(o_67103, NM(103), SITE(94674)); less(t155592, Value((num(s2_67086) - 25.0)), 0); })) || less(time_67090, add(get(c2_67102, NM(1237), SITE(94675)), Value(3.0)), 1)); t155596 ? Value(t155596) : ({ const Value t155595 = get(c2_67102, NM(1070), SITE(94676)); !truthy(t155595) ? t155595 : Value(!truthy(({ const Value t155593 = l_67092; ({ const Value t155594[] = {get(c2_67102, NM(1070), SITE(94677))}; invoke(t155593, NM(443), SITE(94678), t155594, uint32_t(1)); }); }))); }); }))) {
{
(void)({ const Value t155597 = null; set(self, NM(1245), t155597, SITE(94679)); t155597; });
(void)({ const Value t155598 = ({ 0.0; undefined; }); set(o_67103, NM(2993), t155598, SITE(94680)); t155598; });
if (truthy(get(c2_67102, NM(667), SITE(94681)))) {
(void)({ const double t155599 = 0.0; set(get(c2_67102, NM(667), SITE(94682)), NM(2994), Value(t155599), SITE(94683)); t155599; });
}
}
} else {
{
double r4_67104 = (num(get(c2_67102, NM(1237), SITE(94684))) - num(time_67090)); double d_67105 = ({ double t155601 = (num(get(o_67103, NM(103), SITE(94685))) - num(s2_67086)); (t155601 - (num(({ Value t155600 = get(o_67103, NM(85), SITE(94686)); add(t155600, get(T6_67091, NM(85), SITE(94687))); })) / 2.0)); });
if ((r4_67104 > 0.8)) {
{
(void)({ const Value t155604 = ({ const Value t155602[] = {Value(((d_67105 / r4_67104) - num(v_67087))), Value((num(get(c2_67102, NM(296), SITE(94688))) * 0.72)), Value(({ Value t155603 = get(c2_67102, NM(13), SITE(94689)); Jmin(num(t155603), (num(get(c2_67102, NM(296), SITE(94690))) * 1.25)); }))}; call(G.clamp4_264, undefined, t155602, uint32_t(3)); }); set(o_67103, NM(2993), t155604, SITE(94691)); t155604; });
if (truthy(get(c2_67102, NM(667), SITE(94692)))) {
(void)({ Value t155607 = get(c2_67102, NM(667), SITE(94695)); ({ const Value t155606 = ({ Value t155605 = get(o_67103, NM(2993), SITE(94693)); add(t155605, get(c2_67102, NM(2995), SITE(94694))); }); set(t155607, NM(2993), t155606, SITE(94696)); t155606; }); });
}
}
}
}
}
if (truthy(get(self, NM(1245), SITE(94697)))) {
return undefined;
}
}
}
double rel_67096 = (truthy(hit3_67093) ? (num(v_67087) - num(get(hit3_67093, NM(296), SITE(94698)))) : 0.0); Value tail4_67097 = (truthy(hit3_67093) ? ({ const Value t155608 = self; ({ const Value t155609[] = {Value(gap3_67094), Value(half6_67095), Value(rel_67096)}; invoke(t155608, NM(394), SITE(94699), t155609, uint32_t(3)); }); }) : Value(0.0)); Value busy3_67098 = ({ const Value t155610 = hit3_67093; !truthy(t155610) ? t155610 : Value(((gap3_67094 < (rel_67096 * 3.6)) || less(get(T6_67091, NM(143), SITE(94700)), Value(0.1), 1))); });
if (truthy(busy3_67098)) {
{
Value due2_67106 = ({ const Value t155616 = ({ const Value t155615 = ({ const Value t155614 = ({ const Value t155613 = ({ const Value t155612 = ({ const Value t155611 = open11_67089; !truthy(t155611) ? t155611 : Value(less(get(self, NM(113), SITE(94701)), Value(0.0), 0)); }); !truthy(t155612) ? t155612 : Value(equal(get(T6_67091, NM(792), SITE(94702)), Value(1.0))); }); !truthy(t155613) ? t155613 : Value(less(get(T6_67091, NM(143), SITE(94703)), Value(0.6), 0)); }); !truthy(t155614) ? t155614 : Value((rel_67096 > 2.5)); }); !truthy(t155615) ? t155615 : Value(less(tail4_67097, Value(9.0), 0)); }); !truthy(t155616) ? t155616 : Value(less(tail4_67097, Value(1.0), 1)); });
if (truthy(due2_67106)) {
{
Value p_67107 = ({ const Value t155617 = get(T6_67091, NM(474), SITE(94704)); ({ const Value t155618[] = {add(s2_67086, Value(60.0))}; invoke(t155617, NM(81), SITE(94705), t155618, uint32_t(1)); }); }); bool three3_67108 = less(({ const Value t155619 = self; invoke(t155619, NM(1383), SITE(94706), nullptr, uint32_t(0)); }), Value(0.4), 0);
if (truthy(({ const Value t155620 = self; ({ const Value t155621[] = {s2_67086, v_67087, st6_67088, hit3_67093, tail4_67097, Value(three3_67108)}; invoke(t155620, NM(1613), SITE(94707), t155621, uint32_t(6)); }); }))) {
return undefined;
}
(void)({ p_67107; undefined; });
}
}
{ double i_67109 = (num(lengthOf(l_67092, SITE(94708))) - 1.0);
for (; (i_67109 >= 0.0); (i_67109 = (i_67109 - 1.0))) {
{
Value o_67110 = element(l_67092, i_67109); double d_67111 = (num(get(o_67110, NM(103), SITE(94709))) - num(s2_67086));
if ((((((less(get(o_67110, NM(370), SITE(94710)), Value(0.0), 0) && !truthy(get(o_67110, NM(780), SITE(94711)))) && !truthy(get(o_67110, NM(510), SITE(94712)))) && !truthy(get(o_67110, NM(822), SITE(94713)))) && (d_67111 > ({ double t155623 = G.FAR_1677; (t155623 + (num(v_67087) * 0.3)); }))) && ({ double t155624 = (d_67111 / num(add(v_67087, get(o_67110, NM(296), SITE(94714))))); less(Value(t155624), add(tail4_67097, Value(1.6)), 0); }))) {
(void)({ const Value t155625 = l_67092; ({ const Value t155626[] = {Value(i_67109), Value(1.0)}; invoke(t155625, NM(526), SITE(94715), t155626, uint32_t(2)); }); });
}
}
} }
}
} else {
if (truthy(({ const Value t155632 = ({ const Value t155629 = ({ const Value t155628 = ({ const Value t155627 = open11_67089; !truthy(t155627) ? t155627 : Value(less(get(self, NM(1554), SITE(94716)), Value(0.0), 0)); }); !truthy(t155628) ? t155628 : Value(less(get(T6_67091, NM(143), SITE(94717)), Value(0.1), 0)); }); !truthy(t155629) ? t155629 : Value(less(get(T6_67091, NM(143), SITE(94718)), Value((-0.1)), 1)); }); !truthy(t155632) ? t155632 : Value(!truthy(({ const Value t155630 = l_67092; ({ const Value t155631[] = {Value(function(w10445, "", 1, {s2_67086, v_67087}, 2))}; invoke(t155630, NM(73), SITE(94719), t155631, uint32_t(1)); }); }))); }))) {
(void)({ const Value t155633 = self; ({ const Value t155634[] = {s2_67086, v_67087, st6_67088}; invoke(t155633, NM(2996), SITE(94720), t155634, uint32_t(3)); }); });
}
}
return undefined;
}
// alone 52634
Value w10525(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_67552 = c[0]; Value f3_67553 = c[1]; 
Value was_67554 = get(self, NM(382), SITE(95733));
(void)({ const Value t156651 = (less(get(q2_67552, NM(370), SITE(95734)), Value(0.0), 1) ? q2_67552 : was_67554); set(self, NM(382), t156651, SITE(95735)); t156651; });
Value r4_67555 = call(f3_67553, undefined, nullptr, uint32_t(0));
(void)({ const Value t156652 = was_67554; set(self, NM(382), t156652, SITE(95736)); t156652; });
return r4_67555;
}
// word 53015
Value w10558(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value far8_67720 = c[0]; Value t157094 = c[1]; if (t157094.undef()) t157094 = TX(9); Value right2_67721 = t157094; 
if (((({ Value t157095 = get(self, NM(1283), SITE(96171)); !equal(t157095, ({ 0.0; undefined; })); }) && (({ Value t157096 = get(get(self, NM(790), SITE(96172)), NM(502), SITE(96173)); (num(t157096) - num(get(self, NM(1283), SITE(96174)))); }) < 2.0)) && ({ Value t157097 = get(get(self, NM(790), SITE(96175)), NM(502), SITE(96176)); less(t157097, get(self, NM(1283), SITE(96177)), 3); }))) {
return listed({TX(11832), TX(2)});
}
if (((({ Value t157098 = get(get(self, NM(790), SITE(96178)), NM(502), SITE(96179)); (num(t157098) - num(get(self, NM(2697), SITE(96180)))); }) < 2.0) && ({ Value t157099 = get(get(self, NM(790), SITE(96181)), NM(502), SITE(96182)); less(t157099, get(self, NM(2697), SITE(96183)), 3); }))) {
return listed({TX(11833), TX(2)});
}
if (!truthy(get(self, NM(220), SITE(96184)))) {
return null;
}
{
Value T6_67722 = get(self, NM(790), SITE(96185)); Value E2_67723 = (truthy(({ const Value t157102 = get(self, NM(484), SITE(96189)); !truthy(t157102) ? t157102 : Value(!truthy(get(self, NM(2062), SITE(96190)))); })) ? ({ const Value t157100 = self; ({ const Value t157101[] = {get(T6_67722, NM(103), SITE(96186)), Value(Jmax(12.0, (Jmax(0.0, num(get(T6_67722, NM(296), SITE(96187)))) * 4.2)))}; invoke(t157100, NM(101), SITE(96188), t157101, uint32_t(2)); }); }) : null);
if (truthy(E2_67723)) {
return ((less(get(E2_67723, NM(550), SITE(96191)), Value(1.5), 0) && (std::fabs(num(get(T6_67722, NM(296), SITE(96192)))) < 1.5)) ? listed({TX(11834), TX(5301)}) : listed({TX(11835), TX(3030)}));
}
}
if (truthy(({ const Value t157104 = get(self, NM(3009), SITE(96193)); !truthy(t157104) ? t157104 : Value((({ Value t157103 = get(get(self, NM(790), SITE(96194)), NM(502), SITE(96195)); (num(t157103) - num(get(self, NM(2383), SITE(96196)))); }) < 0.5)); }))) {
return listed({glue({TX(11836), (truthy(right2_67721) ? glue({TX(3640), right2_67721}) : TX(11837))}), TX(5301)});
}
if (truthy(get(self, NM(656), SITE(96197)))) {
return listed({glue({TX(11838)}), TX(3030)});
}
if ((!equal(get(self, NM(146), SITE(96198)), null) && less(get(self, NM(146), SITE(96199)), Value(0.0), 1))) {
return listed({glue({TX(11839), ({ const Value t157105[] = {get(self, NM(146), SITE(96200))}; call(far8_67720, undefined, t157105, uint32_t(1)); }), TX(11840), (truthy(right2_67721) ? glue({TX(3640), right2_67721}) : TX(11837))}), (equal(get(self, NM(152), SITE(96201)), null) ? TX(5301) : TX(3030))});
}
return null;
}
// backs 53411
Value w10589(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67956 = c[0]; Value t_67957 = c[1]; Value me_67958 = c[2]; Value g_67959 = c[3]; Value rel_67960 = c[4]; 
Value T6_67961 = get(self, NM(790), SITE(96846));
if (({ Value t157749 = get(o_67956, NM(3040), SITE(96847)); less(t157749, get(T6_67961, NM(502), SITE(96848)), 1); })) {
return undefined;
}
Value r4_67962 = ({ const Value t157750 = self; ({ const Value t157751[] = {o_67956, t_67957, me_67958, Value(Jmin(9.0, num(add(add(t_67957, Value((num(add(({ Value t157752 = get(o_67956, NM(85), SITE(96849)); add(t157752, get(T6_67961, NM(85), SITE(96850))); }), Value(6.0))) / Jmax(2.0, num(rel_67960))))), Value(1.0)))))}; invoke(t157750, NM(474), SITE(96851), t157751, uint32_t(4)); }); });
if (((!truthy(r4_67962) || less(get(r4_67962, NM(1069), SITE(96852)), Value(0.0), 1)) || (({ Value t157755 = get(r4_67962, NM(3017), SITE(96853)); less(t157755, add(({ const Value t157753 = self; ({ const Value t157754[] = {o_67956}; invoke(t157753, NM(3038), SITE(96854), t157754, uint32_t(1)); }); }), Value(0.5)), 1); }) && less(g_67959, Value(4.0), 1)))) {
return undefined;
}
(void)({ const Value t157756 = add(get(T6_67961, NM(502), SITE(96855)), Value(1.6)); set(o_67956, NM(3040), t157756, SITE(96856)); t157756; });
Value why_67963 = (truthy(get(r4_67962, NM(442), SITE(96862))) ? TX(11844) : (truthy(get(r4_67962, NM(3018), SITE(96861))) ? TX(3050) : (truthy(({ const Value t157757[] = {get(r4_67962, NM(493), SITE(96857)), ({ const Value t157758 = get(T6_67961, NM(4), SITE(96858)); ({ const Value t157759[] = {get(o_67956, NM(103), SITE(96859))}; invoke(t157758, NM(497), SITE(96860), t157759, uint32_t(1)); }); })}; call(G.S__1717, undefined, t157757, uint32_t(2)); })) ? TX(2329) : TX(1404))));
(void)({ const Value t157760 = self; ({ const Value t157761[] = {o_67956, r4_67962, t_67957, why_67963, Value(G.LONG2_1620)}; invoke(t157760, NM(3041), SITE(96863), t157761, uint32_t(5)); }); });
return undefined;
}
// lets 53980
Value w10622(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_68198 = c[0]; 
Value l_68199 = get(x_68198, NM(3047), SITE(97783));
if (!truthy(l_68199)) {
return null;
}
if (((({ Value t158637 = get(get(self, NM(790), SITE(97784)), NM(502), SITE(97785)); less(t158637, get(l_68199, NM(1081), SITE(97786)), 1); }) || !less(get(get(l_68199, NM(171), SITE(97787)), NM(2986), SITE(97788)), Value(0.0), 1)) || !truthy(({ const Value t158638 = get(get(self, NM(790), SITE(97789)), NM(117), SITE(97790)); ({ const Value t158639[] = {get(l_68199, NM(171), SITE(97791))}; invoke(t158638, NM(443), SITE(97792), t158639, uint32_t(1)); }); })))) {
{
(void)({ const Value t158640 = ({ 0.0; undefined; }); set(x_68198, NM(3047), t158640, SITE(97793)); t158640; });
return null;
}
}
return get(l_68199, NM(704), SITE(97794));
}
// usual 54242
Value w10646(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_68275 = c[0]; 
Value R6_68276 = ({ Value t158848 = get(get(get(self, NM(4), SITE(98009)), NM(104), SITE(98010)), NM(675), SITE(98011)); element(t158848, get(p_68275, NM(650), SITE(98012))); }); Value v_68277 = (truthy(get(p_68275, NM(487), SITE(98022))) ? get(get(get(self, NM(790), SITE(98013)), NM(1110), SITE(98014)), NM(487), SITE(98015)) : (truthy(({ const Value t158851 = get(R6_68276, NM(746), SITE(98020)); !truthy(t158851) ? t158851 : Value(!equal(get(p_68275, NM(695), SITE(98021)), TX(621))); })) ? get(R6_68276, NM(746), SITE(98016)) : ({ const Value t158850 = ({ Value t158849 = get(get(self, NM(790), SITE(98017)), NM(1110), SITE(98018)); element(t158849, get(p_68275, NM(695), SITE(98019))); }); truthy(t158850) ? t158850 : Value(25.0); })));
return Value(({ double t158856 = (num(v_68277) * (truthy(get(p_68275, NM(733), SITE(98024))) ? Jmin(1.0, (((num(get(p_68275, NM(733), SITE(98023))) / 3.6) * 1.04) / num(v_68277))) : 1.0)); (t158856 * (1.0 - num(({ const Value t158855 = ({ Value t158853; t158853 = ({ const Value t158854 = get(get(self, NM(4), SITE(98025)), NM(693), SITE(98026)); if (t158854.none()) goto L158852; get(t158854, NM(746), SITE(98027)); }); L158852: t158853; }); truthy(t158855) ? t158855 : Value(0.0); })))); }));
}
// fits 54363
Value w10664(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68354 = c[0]; 
for (Walk t159116(get(self, NM(117), SITE(98251))); t159116.next();) { Value q2_68355 = t159116.now();
if ((((({ Value t159117 = get(q2_68355, NM(370), SITE(98252)); equal(t159117, get(o_68354, NM(370), SITE(98253))); }) && !truthy(get(q2_68355, NM(780), SITE(98254)))) && ((std::fabs(({ Value t159118 = get(q2_68355, NM(81), SITE(98255)); (num(t159118) - num(get(o_68354, NM(81), SITE(98256)))); })) < 0.7) || (std::fabs(({ Value t159120 = ({ const Value t159119 = get(q2_68355, NM(428), SITE(98257)); !t159119.none() ? t159119 : get(q2_68355, NM(81), SITE(98258)); }); (num(t159120) - num(get(o_68354, NM(81), SITE(98259)))); })) < 0.3))) && !truthy(({ const Value t159122 = get(q2_68355, NM(510), SITE(98260)); !truthy(t159122) ? t159122 : Value(({ Value t159121 = get(q2_68355, NM(510), SITE(98261)); equal(t159121, get(o_68354, NM(510), SITE(98262))); })); })))) {
{
double d_68356 = ({ double t159124 = ({ Value t159123 = get(q2_68355, NM(103), SITE(98263)); (num(t159123) - num(get(o_68354, NM(103), SITE(98264)))); }); (t159124 * num(get(o_68354, NM(370), SITE(98265)))); }); double g_68357 = (std::fabs(d_68356) - (num(({ Value t159125 = get(q2_68355, NM(85), SITE(98266)); add(t159125, get(o_68354, NM(85), SITE(98267))); })) / 2.0)); double dv3_68358 = ((d_68356 > 0.0) ? ({ Value t159126 = get(o_68354, NM(296), SITE(98268)); (num(t159126) - num(get(q2_68355, NM(296), SITE(98269)))); }) : ({ Value t159127 = get(q2_68355, NM(296), SITE(98270)); (num(t159127) - num(get(o_68354, NM(296), SITE(98271)))); }));
if ((g_68357 < ((9.0 + (0.5 * ({ Value t159128 = get(o_68354, NM(296), SITE(98272)); Jmin(num(t159128), num(get(q2_68355, NM(296), SITE(98273)))); }))) + ((dv3_68358 > 0.0) ? ((dv3_68358 * dv3_68358) / 3.0) : 0.0)))) {
return Value(false);
}
}
}
}
return Value(true);
}
// h4 56339
Value w10817(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value X_69207 = c.fn->held_()[0]; const Value i_69210 = c.fn->held_()[1];  Value q2_69213 = c[0]; 
return ({ const Value t161600 = self; ({ const Value t161601[] = {add(Value(230.0), q2_69213), ({ const Value t161602[] = {Value((num(X_69207) * 2.0))}; call(G.round7_1821, undefined, t161602, uint32_t(1)); }), i_69210}; invoke(t161600, NM(140), SITE(100894), t161601, uint32_t(3)); }); });
}
// hips 56554
Value w10864(const Call& c) { Globals& G = *now_; (void)c;     Value t_69448 = c[0]; 
return made(SHAPE(1696), {Value((-0.04)), listed({Value(0.02), Value((-0.4))}), listed({Value((-0.02)), Value((-0.4))}), Value(1.0), Value((0.05 * num(({ const Value t161973[] = {t_69448}; call(G.sin3_1842, undefined, t161973, uint32_t(1)); }))))});
}
// choice 61080
Value w11101(const Call& c) { (void)c;     Value kind3_70115 = c[0]; 
return (equal(kind3_70115, TX(55)) ? listed({TX(17), TX(11862), TX(392)}) : listed({TX(1387), TX(1561), TX(11862), TX(392)}));
}
// rows3 61920
Value w11179(const Call& c) { (void)c;     Value x02_70339 = c[0]; Value x12_70340 = c[1]; Value l_70341 = c[2]; 
return ({ const Value t163898 = l_70341; ({ const Value t163899[] = {Value(function(w11180, "", 1, {x02_70339, x12_70340}, 2))}; invoke(t163898, NM(16), SITE(102211), t163899, uint32_t(1)); }); });
}
// doorOf 62767
Value w11234(const Call& c) { Globals& G = *now_; (void)c;     Value world_70671 = c[0]; Value i_70672 = c[1]; 
Value R6_70673 = ({ const Value t164901[] = {world_70671, i_70672}; call(G.roomOf_2088, undefined, t164901, uint32_t(2)); });
return (truthy(R6_70673) ? ({ Value t164902 = element(get(R6_70673, NM(1073), SITE(102672)), 0.0); add(t164902, Value((num(element(get(R6_70673, NM(1073), SITE(102673)), 1.0)) / 2.0))); }) : ({ const Value t164906 = ({ Value t164904; t164904 = ({ const Value t164905 = get(get(world_70671, NM(104), SITE(102674)), NM(779), SITE(102675)); if (t164905.none()) goto L164903; get(t164905, NM(1073), SITE(102676)); }); L164903: t164904; }); !t164906.none() ? t164906 : Value(3.2); }));
}
// function 68096
static Sleeper g11391(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_71203 = c.fn->held_()[0]; const Value b_71204 = c.fn->held_()[1];  
while (!truthy(get(a2_71203, NM(1135), SITE(104702)))) {
{
(void)({ const Value t167296 = ({ Value t167295 = get(a2_71203, NM(7), SITE(104703)); add(t167295, Value((num(get(a2_71203, NM(370), SITE(104704))) * 0.6))); }); set(b_71204, NM(7), t167296, SITE(104705)); t167296; });
(void)({ const Value t167297 = get(a2_71203, NM(370), SITE(104706)); set(b_71204, NM(370), t167297, SITE(104707)); t167297; });
(void)(co_await Rest{undefined});
}
}
(void)({ const bool t167298 = true; set(b_71204, NM(1135), Value(t167298), SITE(104708)); t167298; });
co_return undefined;
}
Value w11391(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11391(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68222
static Sleeper g11401(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71230 = c[0]; 
Value a2_71231 = ({ const Value t167568 = S44_71230; ({ const Value t167569[] = {TX(1131), TX(78)}; invoke(t167568, NM(1129), SITE(104888), t167569, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t167570 = a2_71231; ({ const Value t167571[] = {get(S44_71230, NM(7), SITE(104889)), get(S44_71230, NM(493), SITE(104890))}; invoke(t167570, NM(1127), SITE(104891), t167571, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167572 = a2_71231; ({ const Value t167573[] = {TX(1376), ({ const Value t167574 = S44_71230; ({ const Value t167575[] = {Value(4.0), Value(7.0)}; invoke(t167574, NM(126), SITE(104892), t167575, uint32_t(2)); }); }), made(SHAPE(181), {TX(1496)})}; invoke(t167572, NM(1131), SITE(104893), t167573, uint32_t(3)); }); })});
if (truthy(({ const Value t167576 = S44_71230; ({ const Value t167577[] = {Value(0.12)}; invoke(t167576, NM(124), SITE(104894), t167577, uint32_t(1)); }); }))) {
{
(void)({ const Value t167578 = S44_71230; ({ const Value t167579[] = {TX(1236), Value((-18.0)), a2_71231}; invoke(t167578, NM(1113), SITE(104895), t167579, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t167580 = a2_71231; ({ const Value t167581[] = {TX(1236), Value(4.0)}; invoke(t167580, NM(1131), SITE(104896), t167581, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167582 = a2_71231; ({ const Value t167583[] = {TX(1427), Value(5.0)}; invoke(t167582, NM(1131), SITE(104897), t167583, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167584 = a2_71231; ({ const Value t167585[] = {TX(1183), Value(5.0), made(SHAPE(181), {TX(498)})}; invoke(t167584, NM(1131), SITE(104898), t167585, uint32_t(3)); }); })});
}
} else {
{
(void)(co_await Each{({ const Value t167586 = a2_71231; ({ const Value t167587[] = {TX(1237), Value(2.6)}; invoke(t167586, NM(1131), SITE(104899), t167587, uint32_t(2)); }); })});
(void)({ const Value t167588 = S44_71230; ({ const Value t167589[] = {TX(1140), get(a2_71231, NM(7), SITE(104900)), get(a2_71231, NM(493), SITE(104901)), Value(1.0)}; invoke(t167588, NM(1140), SITE(104902), t167589, uint32_t(4)); }); });
if (truthy(({ const Value t167590 = S44_71230; ({ const Value t167591[] = {Value(0.3)}; invoke(t167590, NM(124), SITE(104903), t167591, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t167592 = a2_71231; ({ const Value t167593[] = {Value(9.0)}; invoke(t167592, NM(636), SITE(104904), t167593, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t167594 = a2_71231; ({ const Value t167595[] = {get(S44_71230, NM(7), SITE(104905)), get(S44_71230, NM(493), SITE(104906))}; invoke(t167594, NM(1127), SITE(104907), t167595, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167596 = a2_71231; ({ const Value t167597[] = {TX(1376), Value(4.0), made(SHAPE(181), {TX(1496)})}; invoke(t167596, NM(1131), SITE(104908), t167597, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t167598 = a2_71231; ({ const Value t167599[] = {TX(1382), Value(2.0)}; invoke(t167598, NM(1131), SITE(104909), t167599, uint32_t(2)); }); })});
}
}
}
}
(void)(co_await Each{({ const Value t167600 = a2_71231; invoke(t167600, NM(143), SITE(104910), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11401(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11401(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68642
static Sleeper g11446(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71354 = c[0]; 
Value a2_71355 = ({ const Value t168431 = S44_71354; ({ const Value t168432[] = {TX(1131)}; invoke(t168431, NM(1129), SITE(105495), t168432, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t168433 = a2_71355; ({ const Value t168434[] = {get(S44_71354, NM(7), SITE(105496)), get(S44_71354, NM(493), SITE(105497))}; invoke(t168433, NM(1127), SITE(105498), t168434, uint32_t(2)); }); })});
(void)({ const Value t168435 = S44_71354; ({ const Value t168436[] = {TX(1405), Value((-22.0)), a2_71355}; invoke(t168435, NM(1113), SITE(105499), t168436, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t168437 = a2_71355; ({ const Value t168438[] = {TX(1382), Value(1.4)}; invoke(t168437, NM(1131), SITE(105500), t168438, uint32_t(2)); }); })});
{ double i_71356 = 0.0;
for (; (i_71356 < 4.0); (i_71356 = (i_71356 + 1.0))) {
{
(void)(co_await Each{({ const Value t168440 = a2_71355; ({ const Value t168441[] = {({ Value t168444 = get(S44_71354, NM(7), SITE(105501)); add(t168444, ({ const Value t168442 = S44_71354; ({ const Value t168443[] = {Value((-1.2)), Value(1.2)}; invoke(t168442, NM(126), SITE(105502), t168443, uint32_t(2)); }); })); }), get(S44_71354, NM(493), SITE(105503)), made(SHAPE(270), {Value(0.6)})}; invoke(t168440, NM(1127), SITE(105504), t168441, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t168445 = a2_71355; ({ const Value t168446[] = {TX(1234), ({ const Value t168447 = S44_71354; ({ const Value t168448[] = {Value(1.0), Value(2.4)}; invoke(t168447, NM(126), SITE(105505), t168448, uint32_t(2)); }); })}; invoke(t168445, NM(1131), SITE(105506), t168446, uint32_t(2)); }); })});
}
} }
if (truthy(({ const Value t168449 = S44_71354; ({ const Value t168450[] = {Value(0.4)}; invoke(t168449, NM(124), SITE(105507), t168450, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t168451 = a2_71355; ({ const Value t168452[] = {TX(1568), Value(3.0)}; invoke(t168451, NM(1131), SITE(105508), t168452, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t168453 = a2_71355; ({ const Value t168454[] = {(truthy(({ const Value t168455 = S44_71354; ({ const Value t168456[] = {Value(0.6)}; invoke(t168455, NM(124), SITE(105509), t168456, uint32_t(1)); }); })) ? TX(1261) : TX(1237)), Value(2.0)}; invoke(t168453, NM(1131), SITE(105510), t168454, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168457 = a2_71355; invoke(t168457, NM(143), SITE(105511), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11446(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11446(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// wait 69834
static Sleeper g11506(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value secs2_71583 = c[0]; 
Value t_71584 = Value(0.0);
while (less(t_71584, secs2_71583, 0)) {
(void)(t_71584 = ({ Value t169255 = t_71584; add(t169255, (co_await Rest{undefined})); }));
}
co_return undefined;
}
Value w11506(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11506(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// way 70392
Value w11605(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Box* x02_71881 = box(c[0]); Box* z0_71882 = box(c[1]); Value x12_71883 = c[2]; Value z1_71884 = c[3]; Value a2_71885 = c[4]; Value into2_71886 = c[5]; 
Value R6_71887 = get(self, NM(673), SITE(107082));
if (truthy(({ const Value t170175 = R6_71887; !truthy(t170175) ? t170175 : ({ const Value t170174 = ({ Value t170172; t170172 = ({ const Value t170173 = a2_71885; if (t170173.none()) goto L170171; get(t170173, NM(664), SITE(107083)); }); L170171: t170172; }); truthy(t170174) ? t170174 : into2_71886; }); }))) {
{
Value D11_71895 = get(get(self, NM(1136), SITE(107084)), NM(1073), SITE(107085));
if (truthy(({ const Value t170176 = get(a2_71885, NM(664), SITE(107086)); !truthy(t170176) ? t170176 : into2_71886; }))) {
return ({ const Value t170177 = R6_71887; ({ const Value t170178[] = {x02_71881->v, z0_71882->v, x12_71883, z1_71884}; invoke(t170177, NM(314), SITE(107087), t170178, uint32_t(4)); }); });
}
if (truthy(get(a2_71885, NM(664), SITE(107088)))) {
return ({ Arr* t170179 = array(3); spread(t170179, ({ const Value t170180 = R6_71887; ({ const Value t170181[] = {x02_71881->v, z0_71882->v, D11_71895, get(G.IN_2056, NM(149), SITE(107089))}; invoke(t170180, NM(314), SITE(107090), t170181, uint32_t(4)); }); })); t170179->push(listed({D11_71895, Value(24.35)})); spread(t170179, ({ const Value t170182 = self; ({ const Value t170183[] = {D11_71895, Value(24.35), x12_71883, z1_71884}; invoke(t170182, NM(474), SITE(107091), t170183, uint32_t(4)); }); })); Value{t170179}; });
}
return ({ Arr* t170184 = array(3); spread(t170184, ({ const Value t170185 = self; ({ const Value t170186[] = {x02_71881->v, z0_71882->v, D11_71895, Value(24.35)}; invoke(t170185, NM(474), SITE(107092), t170186, uint32_t(4)); }); })); t170184->push(listed({D11_71895, get(G.IN_2056, NM(149), SITE(107093)), Value(true)})); spread(t170184, ({ const Value t170187 = R6_71887; ({ const Value t170188[] = {D11_71895, get(G.IN_2056, NM(149), SITE(107094)), x12_71883, z1_71884}; invoke(t170187, NM(314), SITE(107095), t170188, uint32_t(4)); }); })); Value{t170184}; });
}
}
Value B14_71888 = Value(array());
if (truthy(get(self, NM(1062), SITE(107096)))) {
(void)({ const Value t170189 = B14_71888; ({ const Value t170190[] = {listed({get(get(self, NM(1062), SITE(107097)), NM(493), SITE(107098)), Value((({ Value t170191 = get(get(self, NM(1062), SITE(107099)), NM(7), SITE(107100)); (num(t170191) - (num(get(get(self, NM(1062), SITE(107101)), NM(85), SITE(107102))) / 2.0)); }) - 0.5)), add(({ Value t170192 = get(get(self, NM(1062), SITE(107103)), NM(7), SITE(107104)); add(t170192, Value((num(get(get(self, NM(1062), SITE(107105)), NM(85), SITE(107106))) / 2.0))); }), Value(0.5))})}; invoke(t170189, NM(2), SITE(107107), t170190, uint32_t(1)); }); });
}
for (Walk t170193(get(get(self, NM(1516), SITE(107108)), NM(117), SITE(107109))); t170193.next();) { Value g_71896 = t170193.now();
if (((less(get(g_71896, NM(174), SITE(107110)), Value(0.0), 3) && !truthy(get(g_71896, NM(1135), SITE(107111)))) || less(get(g_71896, NM(296), SITE(107112)), Value(0.1), 0))) {
(void)({ const Value t170194 = B14_71888; ({ const Value t170195[] = {listed({Value((30.0 - num(get(g_71896, NM(442), SITE(107113))))), Value((({ double t170197 = ({ Value t170196 = get(g_71896, NM(103), SITE(107114)); (num(t170196) - num(get(get(self, NM(1136), SITE(107115)), NM(103), SITE(107116)))); }); (t170197 - (num(get(g_71896, NM(85), SITE(107117))) / 2.0)); }) - 0.45)), Value((({ double t170199 = ({ Value t170198 = get(g_71896, NM(103), SITE(107118)); (num(t170198) - num(get(get(self, NM(1136), SITE(107119)), NM(103), SITE(107120)))); }); (t170199 + (num(get(g_71896, NM(85), SITE(107121))) / 2.0)); }) + 0.45)), ({ const Value t170200[] = {Value(1.28), Value(((num(({ const Value t170201[] = {g_71896}; call(G.width_2015, undefined, t170201, uint32_t(1)); })) / 2.0) + 0.42))}; call(G.max9_2189, undefined, t170200, uint32_t(2)); })})}; invoke(t170194, NM(2), SITE(107122), t170195, uint32_t(1)); }); });
}
}
if (truthy(get(get(self, NM(1136), SITE(107123)), NM(621), SITE(107124)))) {
(void)({ const Value t170202 = B14_71888; ({ const Value t170203[] = {get(get(self, NM(1136), SITE(107125)), NM(621), SITE(107126))}; invoke(t170202, NM(2), SITE(107127), t170203, uint32_t(1)); }); });
}
{ double i_71897 = 0.0;
for (; ({ double t170205 = i_71897; less(Value(t170205), lengthOf(B14_71888, SITE(107128)), 0); }); (i_71897 = (i_71897 + 1.0))) {
{ double j_71898 = 0.0;
for (; ({ double t170207 = j_71898; less(Value(t170207), lengthOf(B14_71888, SITE(107129)), 0); }); (j_71898 = (j_71898 + 1.0))) {
{
Value p_71899 = element(B14_71888, i_71897); Value q2_71900 = element(B14_71888, j_71898);
if (((((({ double t170208 = i_71897; !(t170208 == j_71898); }) && less(({ const Value t170209[] = {Value(({ Value t170210 = element(p_71899, 0.0); (num(t170210) - num(element(q2_71900, 0.0))); }))}; call(G.abs8_2190, undefined, t170209, uint32_t(1)); }), Value(1.2), 0)) && ({ Value t170211 = element(p_71899, 1.0); less(t170211, add(element(q2_71900, 2.0), Value(0.1)), 0); })) && ({ Value t170212 = element(q2_71900, 1.0); less(t170212, add(element(p_71899, 2.0), Value(0.1)), 0); })) && (({ Value t170213 = element(p_71899, 1.0); !equal(t170213, element(q2_71900, 1.0)); }) || ({ Value t170214 = element(p_71899, 2.0); !equal(t170214, element(q2_71900, 2.0)); })))) {
{
(void)({ double t170221 = i_71897; ({ const Value t170220 = listed({element(p_71899, 0.0), ({ const Value t170215[] = {element(p_71899, 1.0), element(q2_71900, 1.0)}; call(G.min9_2188, undefined, t170215, uint32_t(2)); }), ({ const Value t170216[] = {element(p_71899, 2.0), element(q2_71900, 2.0)}; call(G.max9_2189, undefined, t170216, uint32_t(2)); }), ({ const Value t170217[] = {({ const Value t170218 = element(p_71899, 3.0); truthy(t170218) ? t170218 : Value(1.28); }), ({ const Value t170219 = element(q2_71900, 3.0); truthy(t170219) ? t170219 : Value(1.28); })}; call(G.max9_2189, undefined, t170217, uint32_t(2)); })}); put(B14_71888, Value(t170221), t170220); t170220; }); });
(void)({ double t170223 = j_71898; ({ const Value t170222 = listed({element(q2_71900, 0.0), element(element(B14_71888, i_71897), 1.0), element(element(B14_71888, i_71897), 2.0), element(element(B14_71888, i_71897), 3.0)}); put(B14_71888, Value(t170223), t170222); t170222; }); });
(void)(i_71897 = (-1.0));
break;
}
}
}
} }
} }
Value out10_71889 = Value(array()); Value beside8_71890 = ({ const Value t170224 = B14_71888; ({ const Value t170225[] = {Value(function(w11606, "", 1, {Value(reinterpret_cast<uint64_t>(z0_71882), 0), Value(reinterpret_cast<uint64_t>(x02_71881), 0)}, 2))}; invoke(t170224, NM(208), SITE(107130), t170225, uint32_t(1)); }); }); Value nose2_71891 = (truthy(beside8_71890) ? null : ({ const Value t170226 = B14_71888; ({ const Value t170227[] = {Value(function(w11607, "", 1, {Value(reinterpret_cast<uint64_t>(z0_71882), 0), Value(reinterpret_cast<uint64_t>(x02_71881), 0), x12_71883}, 2))}; invoke(t170226, NM(208), SITE(107131), t170227, uint32_t(1)); }); }));
if (truthy(beside8_71890)) {
{
(void)(z0_71882->v = ({ Value t170232 = element(beside8_71890, 0.0); add(t170232, Value(({ double t170231 = ({ const double t170229 = Jsign(({ Value t170228 = z0_71882->v; (num(t170228) - num(element(beside8_71890, 0.0))); })); truthy(t170229) ? t170229 : 1.0; }); (t170231 * num(add(({ const Value t170230 = element(beside8_71890, 3.0); truthy(t170230) ? t170230 : Value(1.28); }), Value(0.02)))); }))); }));
(void)({ const Value t170233 = out10_71889; ({ const Value t170234[] = {listed({x02_71881->v, z0_71882->v})}; invoke(t170233, NM(2), SITE(107132), t170234, uint32_t(1)); }); });
}
}
if (truthy(nose2_71891)) {
{
const Value t170235 = listOf(nose2_71891); Value zb_71907 = element(t170235, 0.0); Value a3_71908 = element(t170235, 1.0); Value b_71909 = element(t170235, 2.0); Value t170236 = element(t170235, 3.0); if (t170236.undef()) t170236 = Value(1.28); Value h4_71910 = t170236; Value e_71911 = (less(x02_71881->v, a3_71908, 2) ? ({ const Value t170237[] = {x02_71881->v, a3_71908}; call(G.min9_2188, undefined, t170237, uint32_t(2)); }) : ({ const Value t170238[] = {x02_71881->v, b_71909}; call(G.max9_2189, undefined, t170238, uint32_t(2)); })); double sg_71912 = ({ const double t170239 = Jsign((num(z1_71884) - num(zb_71907))); truthy(t170239) ? t170239 : 1.0; });
(void)({ const Value t170240 = out10_71889; ({ const Value t170241[] = {listed({e_71911, add(zb_71907, Value((sg_71912 * num(h4_71910))))})}; invoke(t170240, NM(2), SITE(107133), t170241, uint32_t(1)); }); });
(void)(x02_71881->v = e_71911);
(void)(z0_71882->v = add(zb_71907, Value((sg_71912 * num(h4_71910)))));
}
}
Value cross6_71892 = ({ const Value t170244 = ({ const Value t170242 = B14_71888; ({ const Value t170243[] = {Value(function(w11608, "", 1, {Value(reinterpret_cast<uint64_t>(z0_71882), 0), z1_71884}, 2))}; invoke(t170242, NM(70), SITE(107134), t170243, uint32_t(1)); }); }); ({ const Value t170245[] = {Value(function(w11609, "", 2, {Value(reinterpret_cast<uint64_t>(z0_71882), 0)}, 2))}; invoke(t170244, NM(78), SITE(107135), t170245, uint32_t(1)); }); });
Box* x_71893 = box(x02_71881->v); Box* z_71894 = box(z0_71882->v);
for (Walk t170246(cross6_71892); t170246.next();) { const Value t170247 = listOf(t170246.now()); Value zb_71916 = element(t170247, 0.0); Value a3_71917 = element(t170247, 1.0); Value b_71918 = element(t170247, 2.0); Value t170248 = element(t170247, 3.0); if (t170248.undef()) t170248 = Value(1.28); Value h4_71919 = t170248;
{
Value U2_71921 = f11610(Value((num(zb_71916) - 0.65)), x_71893, x12_71883, z_71894, z1_71884); Value V5_71922 = f11610(add(zb_71916, Value(0.65)), x_71893, x12_71883, z_71894, z1_71884);
if ((less(({ const Value t170249[] = {U2_71921, V5_71922}; call(G.max9_2189, undefined, t170249, uint32_t(2)); }), a3_71917, 1) && less(({ const Value t170250[] = {U2_71921, V5_71922}; call(G.min9_2188, undefined, t170250, uint32_t(2)); }), b_71918, 0))) {
{
Value e_71924 = (({ Value t170257 = ({ Value t170253 = ({ const Value t170251[] = {Value((num(x_71893->v) - num(a3_71917)))}; call(G.abs8_2190, undefined, t170251, uint32_t(1)); }); add(t170253, ({ const Value t170252[] = {Value((num(x12_71883) - num(a3_71917)))}; call(G.abs8_2190, undefined, t170252, uint32_t(1)); })); }); less(t170257, ({ Value t170256 = ({ const Value t170254[] = {Value((num(x_71893->v) - num(b_71918)))}; call(G.abs8_2190, undefined, t170254, uint32_t(1)); }); add(t170256, ({ const Value t170255[] = {Value((num(x12_71883) - num(b_71918)))}; call(G.abs8_2190, undefined, t170255, uint32_t(1)); })); }), 0); }) ? a3_71917 : b_71918); double sg_71925 = Jsign((num(z1_71884) - num(z0_71882->v)));
(void)({ const Value t170258 = out10_71889; ({ const Value t170259[] = {listed({e_71924, Value((num(zb_71916) - (sg_71925 * num(h4_71919))))}), listed({e_71924, add(zb_71916, Value((sg_71925 * num(h4_71919))))})}; invoke(t170258, NM(2), SITE(107136), t170259, uint32_t(2)); }); });
(void)(x_71893->v = e_71924);
(void)(z_71894->v = add(zb_71916, Value((sg_71925 * num(h4_71919)))));
}
}
}
}
(void)({ const Value t170260 = out10_71889; ({ const Value t170261[] = {listed({x12_71883, z1_71884})}; invoke(t170260, NM(2), SITE(107137), t170261, uint32_t(1)); }); });
return ((equal(get(get(self, NM(1136), SITE(107138)), NM(83), SITE(107139)), TX(55)) && !truthy(get(self, NM(687), SITE(107140)))) ? ({ Value t170262 = x02_71881->v; f1896(t170262, z0_71882->v, out10_71889); }) : out10_71889);
}
// function 70520
Value w11631(const Call& c) { (void)c;     Value v_71962 = c[0]; 
return ({ const Value t170398 = ({ const Value t170396 = Value(Jround((num(v_71962) * 0.62))); ({ const Value t170397[] = {Value(16.0)}; invoke(t170396, NM(1193), SITE(107248), t170397, uint32_t(1)); }); }); ({ const Value t170399[] = {Value(2.0), TX(10)}; invoke(t170398, NM(1194), SITE(107249), t170399, uint32_t(2)); }); });
}
// oval 70581
Value w11641(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_71969 = c.fn->held_()[0]; const Value X_71971 = c.fn->held_()[1]; const Value Y_71972 = c.fn->held_()[2]; const Value m3_71967 = c.fn->held_()[3]; const Value x_71965 = c.fn->held_()[4]; const Value d_71970 = c.fn->held_()[5]; const Value y_71966 = c.fn->held_()[6];  Value u_71998 = c[0]; Value v_71999 = c[1]; Value w_72000 = c[2]; Value h4_72001 = c[3]; Value col_72002 = c[4]; 
(void)({ const Value t170448 = c2_71969; invoke(t170448, NM(119), SITE(107280), nullptr, uint32_t(0)); });
(void)({ const Value t170449 = c2_71969; ({ const Value t170450[] = {f11633(u_71998, x_71965, m3_71967, d_71970), Value(f11634(v_71999, y_71966, m3_71967)), Value((num(w_72000) * num(m3_71967))), Value((num(h4_72001) * num(m3_71967))), Value(0.0), Value(0.0), Value(G.TAU20_2193)}; invoke(t170449, NM(324), SITE(107281), t170450, uint32_t(7)); }); });
(void)({ const Value t170451 = col_72002; set(c2_71969, NM(27), t170451, SITE(107282)); t170451; });
(void)({ const Value t170452 = c2_71969; invoke(t170452, NM(204), SITE(107283), nullptr, uint32_t(0)); });
return undefined;
}
// a2 72118
Value f11733(Value v_72676, double s2_72677, Value f3_72671, Value n3_72673) { if (missing(s2_72677)) s2_72677 = 1.0; 
return ({ const Value t171827[] = {listed({Value(((num(element(v_72676, 0.0)) * num(n3_72673)) * s2_72677)), Value(((num(element(v_72676, 1.0)) * num(n3_72673)) * s2_72677)), Value(((num(element(v_72676, 2.0)) * num(n3_72673)) * s2_72677))})}; call(f3_72671, undefined, t171827, uint32_t(1)); });
}
// herd 72240
Value w11747(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_72748 = c[0]; Value dt_72749 = c[1]; Value s2_72750 = c[2]; Value v_72751 = c[3]; Value len3_72752 = c[4]; Value cars6_72753 = c[5]; Value honk_72754 = c[6]; 
(void)({ const Value t171960 = g_72748; const Value t171962 = get(t171960, NM(174), SITE(108280)); const Value t171963 = add(t171962, dt_72749); set(t171960, NM(174), t171963, SITE(108281)); t171963; });
const Value t171964 = g_72748; needObject(t171964); Value K2_72755 = get(t171964, NM(1195), SITE(108282)); double d_72756 = ({ double t171966 = ({ Value t171965 = get(g_72748, NM(103), SITE(108283)); (num(t171965) - num(get(g_72748, NM(295), SITE(108284)))); }); (t171966 - num(add(s2_72750, Value((num(len3_72752) / 2.0))))); });
if ((((std::fabs(d_72756) < 60.0) && (std::fabs(num(v_72751)) < 4.0)) || less(get(g_72748, NM(174), SITE(108285)), Value(150.0), 1))) {
(void)({ const bool t171967 = true; set(g_72748, NM(2211), Value(t171967), SITE(108286)); t171967; });
}
if (truthy(({ const Value t171968 = honk_72754; !truthy(t171968) ? t171968 : Value((std::fabs((num(get(g_72748, NM(103), SITE(108287))) - num(s2_72750))) < 160.0)); }))) {
(void)({ const bool t171970 = ({ const bool t171969 = true; set(g_72748, NM(1224), Value(t171969), SITE(108288)); t171969; }); set(g_72748, NM(2211), Value(t171970), SITE(108289)); t171970; });
}
if (truthy(get(g_72748, NM(2211), SITE(108290)))) {
(void)({ const Value t171971 = g_72748; const Value t171973 = get(t171971, NM(2212), SITE(108291)); const Value t171974 = add(t171973, Value((num(dt_72749) * (truthy(({ const Value t171975 = get(g_72748, NM(1224), SITE(108293)); !truthy(t171975) ? t171975 : honk_72754; })) ? 3.0 : (truthy(get(g_72748, NM(1224), SITE(108292))) ? 1.6 : 1.0))))); set(t171971, NM(2212), t171974, SITE(108294)); t171974; });
}
Value soon2_72757 = Value(function(w11748, "soon2", 2, {s2_72750, v_72751, len3_72752, cars6_72753, self}, 2));
double left_72758 = 0.0; bool ours3_72759 = false; bool other2_72760 = false;
Value all6_72761 = get(g_72748, NM(117), SITE(108295));
for (Walk t171976(all6_72761); t171976.next();) { Value q2_72771 = t171976.now();
{
Value want_72772 = (equal(get(q2_72771, NM(1221), SITE(108301)), TX(11844)) ? get(q2_72771, NM(493), SITE(108296)) : ((equal(get(q2_72771, NM(1221), SITE(108299)), TX(3020)) || equal(get(q2_72771, NM(1221), SITE(108300)), TX(3560))) ? get(q2_72771, NM(143), SITE(108297)) : get(q2_72771, NM(1097), SITE(108298)))); double lane3_72773 = (({ double t171980 = std::fabs(({ Value t171979 = get(q2_72771, NM(493), SITE(108303)); (num(t171979) - G.OURS2_2238); })); (t171980 < G.CLEAR3_2241); }) ? 1.0 : (({ double t171978 = std::fabs(({ Value t171977 = get(q2_72771, NM(493), SITE(108302)); (num(t171977) - G.THEIRS2_2239); })); (t171978 < G.CLEAR3_2241); }) ? 2.0 : 0.0));
Value fast_72774 = Value(({ Value t171982 = get(K2_72755, NM(496), SITE(108304)); (num(t171982) * (truthy(({ const bool t171981 = equal(get(q2_72771, NM(1221), SITE(108305)), TX(3020)); !t171981 ? Value(t171981) : get(g_72748, NM(1224), SITE(108306)); })) ? 2.1 : 1.0)); })); Value goal_72775 = want_72772;
if (((equal(get(q2_72771, NM(1221), SITE(108307)), TX(11844)) && ({ Value t171983 = get(g_72748, NM(174), SITE(108308)); less(t171983, get(q2_72771, NM(81), SITE(108309)), 1); })) && !truthy(get(g_72748, NM(2211), SITE(108310))))) {
(void)({ const Value t171984 = TX(1794); set(q2_72771, NM(1221), t171984, SITE(108311)); t171984; });
}
if ((equal(get(q2_72771, NM(1221), SITE(108312)), TX(1794)) && (std::fabs(({ Value t171985 = get(q2_72771, NM(493), SITE(108313)); (num(t171985) - num(get(q2_72771, NM(1097), SITE(108314)))); })) < 0.15))) {
(void)({ const Value t171986 = TX(500); set(q2_72771, NM(1221), t171986, SITE(108315)); t171986; });
}
if (((({ Value t171987 = get(g_72748, NM(2212), SITE(108316)); less(t171987, get(q2_72771, NM(1127), SITE(108317)), 1); }) && !equal(get(q2_72771, NM(1221), SITE(108318)), TX(3560))) && (!equal(get(q2_72771, NM(1221), SITE(108319)), TX(11844)) || less(get(g_72748, NM(123), SITE(108320)), Value(0.0), 0)))) {
(void)({ const Value t171988 = TX(3020); set(q2_72771, NM(1221), t171988, SITE(108321)); t171988; });
}
if ((equal(get(q2_72771, NM(1221), SITE(108322)), TX(3020)) && (std::fabs(({ Value t171989 = get(q2_72771, NM(493), SITE(108323)); (num(t171989) - num(get(q2_72771, NM(143), SITE(108324)))); })) < 0.2))) {
(void)({ const Value t171990 = TX(3560); set(q2_72771, NM(1221), t171990, SITE(108325)); t171990; });
}
Value a2_72776 = (({ double t171993 = std::fabs(({ Value t171992 = get(q2_72771, NM(493), SITE(108327)); (num(t171992) - G.OURS2_2238); })); (t171993 < (G.CLEAR3_2241 + 1.2)); }) ? ({ const Value t171991[] = {get(q2_72771, NM(477), SITE(108326)), Value(true)}; call(soon2_72757, undefined, t171991, uint32_t(2)); }) : Value(99.0)); Value b_72777 = (({ double t171996 = std::fabs(({ Value t171995 = get(q2_72771, NM(493), SITE(108329)); (num(t171995) - G.THEIRS2_2239); })); (t171996 < (G.CLEAR3_2241 + 1.2)); }) ? ({ const Value t171994[] = {get(q2_72771, NM(477), SITE(108328)), Value(false)}; call(soon2_72757, undefined, t171994, uint32_t(2)); }) : Value(99.0));
(void)({ const double t171997 = 0.0; set(q2_72771, NM(3041), Value(t171997), SITE(108330)); t171997; });
if (truthy(({ const bool t171999 = (Jmin(num(a2_72776), num(b_72777)) < 2.4); !t171999 ? Value(t171999) : ({ const double t171998 = lane3_72773; truthy(t171998) ? Value(t171998) : get(q2_72771, NM(1220), SITE(108331)); }); }))) {
{
(void)({ const double t172000 = 1.0; set(q2_72771, NM(3041), Value(t172000), SITE(108332)); t172000; });
(void)(fast_72774 = get(K2_72755, NM(617), SITE(108333)));
if (!truthy(get(q2_72771, NM(1220), SITE(108334)))) {
{
double T6_72782 = Jmin(num(a2_72776), num(b_72777));
(void)({ const Value t172005 = element(({ const Value t172003 = listed({Value((({ double t172001 = G.OURS2_2238; (t172001 - G.CLEAR3_2241); }) - 0.6)), Value(G.MID2_2242), Value((({ double t172002 = G.THEIRS2_2239; (t172002 + G.CLEAR3_2241); }) + 0.5))}); ({ const Value t172004[] = {Value(function(w11751, "", 2, {q2_72771, a2_72776, b_72777, K2_72755, Value(T6_72782)}, 2))}; invoke(t172003, NM(78), SITE(108335), t172004, uint32_t(1)); }); }), 0.0); set(q2_72771, NM(428), t172005, SITE(108336)); t172005; });
}
}
(void)(goal_72775 = get(q2_72771, NM(428), SITE(108337)));
(void)({ const double t172006 = 1.6; set(q2_72771, NM(1220), Value(t172006), SITE(108338)); t172006; });
}
} else {
if (truthy(get(q2_72771, NM(1220), SITE(108339)))) {
(void)(goal_72775 = get(q2_72771, NM(493), SITE(108340)));
} else {
if (({ Value t172007 = goal_72775; !equal(t172007, get(q2_72771, NM(493), SITE(108341))); })) {
{
double into2_72787 = (({ Value t172008 = goal_72775; less(t172008, get(q2_72771, NM(493), SITE(108342)), 1); }) ? 1.0 : (-1.0)); double stop1_72788 = ({ double t172009 = G.OURS2_2238; (t172009 - (into2_72787 * (G.CLEAR3_2241 + 0.4))); }); double stop2_72789 = ({ double t172010 = G.THEIRS2_2239; (t172010 - (into2_72787 * (G.CLEAR3_2241 + 0.1))); });
if (!truthy(lane3_72773)) {
{
if (((((((num(get(q2_72771, NM(493), SITE(108343))) - stop1_72788) * into2_72787) <= 0.05) && (((num(goal_72775) - stop1_72788) * into2_72787) > 0.0)) && (std::fabs((num(get(q2_72771, NM(493), SITE(108344))) - stop1_72788)) < 0.5)) && less(({ const Value t172011[] = {get(q2_72771, NM(477), SITE(108345)), Value(true)}; call(soon2_72757, undefined, t172011, uint32_t(2)); }), Value(6.0), 0))) {
(void)(goal_72775 = get(q2_72771, NM(493), SITE(108346)));
}
if ((((into2_72787 < 0.0) && (std::fabs((num(get(q2_72771, NM(493), SITE(108347))) - stop2_72789)) < 0.5)) && less(({ const Value t172012[] = {get(q2_72771, NM(477), SITE(108348)), Value(false)}; call(soon2_72757, undefined, t172012, uint32_t(2)); }), Value(6.0), 0))) {
(void)(goal_72775 = get(q2_72771, NM(493), SITE(108349)));
}
}
}
}
}
}
}
(void)({ const double t172014 = Jmax(0.0, (num(({ const Value t172013 = get(q2_72771, NM(1220), SITE(108350)); truthy(t172013) ? t172013 : Value(0.0); })) - num(dt_72749))); set(q2_72771, NM(1220), Value(t172014), SITE(108351)); t172014; });
double dz_72778 = ({ Value t172015 = goal_72775; (num(t172015) - num(get(q2_72771, NM(493), SITE(108352)))); }); double st6_72779 = Jmin(std::fabs(dz_72778), (({ Value t172016 = fast_72774; (num(t172016) * (truthy(get(q2_72771, NM(3041), SITE(108353))) ? 1.0 : 0.72)); }) * num(dt_72749)));
(void)({ const Value t172017 = q2_72771; const Value t172019 = get(t172017, NM(493), SITE(108354)); const Value t172020 = add(t172019, Value((Jsign(dz_72778) * st6_72779))); set(t172017, NM(493), t172020, SITE(108355)); t172020; });
bool on14_72780 = (st6_72779 > 0.00001);
if (on14_72780) {
{
double x_72790 = (truthy(get(q2_72771, NM(3041), SITE(108356))) ? (0.35 * st6_72779) : (0.9 * st6_72779));
(void)({ const Value t172021 = q2_72771; const Value t172023 = get(t172021, NM(477), SITE(108357)); const Value t172024 = add(t172023, Value((num(get(q2_72771, NM(370), SITE(108358))) * x_72790))); set(t172021, NM(477), t172024, SITE(108359)); t172024; });
(void)({ const Value t172025 = q2_72771; const Value t172027 = get(t172025, NM(302), SITE(108360)); const Value t172028 = add(t172027, Value((st6_72779 + x_72790))); set(t172025, NM(302), t172028, SITE(108361)); t172028; });
(void)({ const Value t172031 = ({ const Value t172030 = get(q2_72771, NM(3041), SITE(108362)); truthy(t172030) ? t172030 : ({ const Value t172029 = get(g_72748, NM(1224), SITE(108363)); !truthy(t172029) ? t172029 : get(K2_72755, NM(1222), SITE(108364)); }); }); set(q2_72771, NM(617), t172031, SITE(108365)); t172031; });
}
}
(void)({ const double t172033 = (truthy(({ const bool t172032 = on14_72780; !t172032 ? Value(t172032) : dt_72749; })) ? (st6_72779 / num(dt_72749)) : 0.0); set(q2_72771, NM(296), Value(t172033), SITE(108366)); t172033; });
(void)({ const bool t172034 = on14_72780; set(q2_72771, NM(220), Value(t172034), SITE(108367)); t172034; });
(void)({ const double t172037 = (truthy(get(q2_72771, NM(3041), SITE(108370))) ? Jmin(1.0, num(({ Value t172035 = get(q2_72771, NM(145), SITE(108368)); add(t172035, Value((num(dt_72749) * 7.0))); }))) : Jmax(0.0, ({ Value t172036 = get(q2_72771, NM(145), SITE(108369)); (num(t172036) - (num(dt_72749) * 4.0)); }))); set(q2_72771, NM(145), Value(t172037), SITE(108371)); t172037; });
if (!equal(get(q2_72771, NM(1221), SITE(108372)), TX(3560))) {
(left_72758 = (left_72758 + 1.0));
}

if (f11752(G.OURS2_2238, q2_72771)) {
(void)(ours3_72759 = true);
}
if (f11752(G.THEIRS2_2239, q2_72771)) {
(void)(other2_72760 = true);
}
}
}
if (truthy(get(g_72748, NM(1778), SITE(108373)))) {
{
Value m3_72792 = get(g_72748, NM(1778), SITE(108374)); double last4_72793 = (num(({ const Value t172038 = global(NM(14), SITE(108375)); ({ Arr* t172039 = array(1); spread(t172039, ({ const Value t172040 = all6_72761; ({ const Value t172041[] = {Value(function(w11753, "", 1, {}, 2))}; invoke(t172040, NM(16), SITE(108376), t172041, uint32_t(1)); }); })); const Value t172039r = invoke(t172038, NM(134), SITE(108377), t172039->a, uint32_t(t172039->n)); keep(t172039); t172039r; }); })) - 1.6); Value z_72794 = (truthy(get(g_72748, NM(2211), SITE(108382))) ? ({ const Value t172042[] = {Value((num(({ const Value t172043 = global(NM(14), SITE(108378)); ({ Arr* t172044 = array(1); spread(t172044, ({ const Value t172045 = all6_72761; ({ const Value t172046[] = {Value(function(w11754, "", 1, {}, 2))}; invoke(t172045, NM(16), SITE(108379), t172046, uint32_t(1)); }); })); const Value t172044r = invoke(t172043, NM(134), SITE(108380), t172044->a, uint32_t(t172044->n)); keep(t172044); t172044r; }); })) - 0.8)), Value(25.6), Value(40.0)}; call(G.clamp4_264, undefined, t172042, uint32_t(3)); }) : get(m3_72792, NM(493), SITE(108381))); Value zz_72795 = ((({ double t172047 = std::fabs((num(z_72794) - G.OURS2_2238)); (t172047 < G.CLEAR3_2241); }) && less(({ const Value t172048[] = {Value(last4_72793), Value(true)}; call(soon2_72757, undefined, t172048, uint32_t(2)); }), Value(6.0), 0)) ? Value(26.6) : z_72794); Value dz_72796 = ({ const Value t172049[] = {Value((num(zz_72795) - num(get(m3_72792, NM(493), SITE(108383))))), Value(((-3.0) * num(dt_72749))), Value((3.0 * num(dt_72749)))}; call(G.clamp4_264, undefined, t172049, uint32_t(3)); }); Value dx_72797 = ({ const Value t172050[] = {Value((last4_72793 - num(get(m3_72792, NM(477), SITE(108384))))), Value(((-1.4) * num(dt_72749))), Value((1.4 * num(dt_72749)))}; call(G.clamp4_264, undefined, t172050, uint32_t(3)); });
(void)({ const Value t172051 = m3_72792; const Value t172053 = get(t172051, NM(493), SITE(108385)); const Value t172054 = add(t172053, dz_72796); set(t172051, NM(493), t172054, SITE(108386)); t172054; });
(void)({ const Value t172055 = m3_72792; const Value t172057 = get(t172055, NM(477), SITE(108387)); const Value t172058 = add(t172057, dx_72797); set(t172055, NM(477), t172058, SITE(108388)); t172058; });
(void)({ const Value t172059 = m3_72792; const Value t172061 = get(t172059, NM(302), SITE(108389)); const Value t172062 = add(t172061, Value((std::fabs(num(dz_72796)) + std::fabs(num(dx_72797))))); set(t172059, NM(302), t172062, SITE(108390)); t172062; });
(void)({ const bool t172063 = ((std::fabs(num(dz_72796)) + std::fabs(num(dx_72797))) > (0.2 * num(dt_72749))); set(m3_72792, NM(220), Value(t172063), SITE(108391)); t172063; });
if ((std::fabs(({ Value t172064 = get(m3_72792, NM(493), SITE(108392)); (num(t172064) - G.OURS2_2238); })) < 1.8)) {
(void)(ours3_72759 = true);
}
}
}
(void)({ const double t172065 = left_72758; set(g_72748, NM(12), Value(t172065), SITE(108393)); t172065; });
(void)({ const bool t172066 = ours3_72759; set(g_72748, NM(491), Value(t172066), SITE(108394)); t172066; });
(void)({ const bool t172067 = other2_72760; set(g_72748, NM(1719), Value(t172067), SITE(108395)); t172067; });
if (!truthy(left_72758)) {
(void)({ const bool t172068 = true; set(g_72748, NM(735), Value(t172068), SITE(108396)); t172068; });
}
return undefined;
}
// med 72966
Value w11858(const Call& c) { Globals& G = *now_; (void)c;     Value W9_73000 = c[0]; Value seed2_73001 = c[1]; Value r4_73002 = c[2]; 
Value l_73003 = Value(array()); double foot8_73004 = 0.07; double n3_73005 = (2.0 + double(i32((num(call(r4_73002, undefined, nullptr, uint32_t(0))) * 2.6)) | i32(0.0))); double top3_73006 = double(i32((num(call(r4_73002, undefined, nullptr, uint32_t(0))) * n3_73005)) | i32(0.0));
(void)({ const Value t172411[] = {l_73003, r4_73002, Value((num(W9_73000) * 0.08)), Value((num(W9_73000) * 0.92)), Value(foot8_73004), ({ const Value t172412[] = {Value(0.12), Value(0.2)}; call(r4_73002, undefined, t172412, uint32_t(2)); }), Value((std::ceil((num(W9_73000) * 6.0)) + 3.0))}; call(G.bank2_2274, undefined, t172411, uint32_t(7)); });
{ double i_73007 = 0.0;
for (; (i_73007 < n3_73005); (i_73007 = (i_73007 + 1.0))) {
{
double at19_73008 = (num(W9_73000) * (0.17 + ((0.66 * num(({ double t172415 = i_73007; add(Value(t172415), ({ const Value t172414[] = {Value(0.15), Value(0.85)}; call(r4_73002, undefined, t172414, uint32_t(2)); })); }))) / n3_73005))); Value t_73009 = ((i_73007 == top3_73006) ? ({ const Value t172416[] = {Value(0.54), Value(0.69)}; call(r4_73002, undefined, t172416, uint32_t(2)); }) : ({ const Value t172417[] = {Value(0.25), Value(0.5)}; call(r4_73002, undefined, t172417, uint32_t(2)); })); double wa_73010 = ({ double t172419 = ((num(W9_73000) * num(({ const Value t172418[] = {Value(0.13), Value(0.24)}; call(r4_73002, undefined, t172418, uint32_t(2)); }))) * std::sqrt((2.6 / n3_73005))); double t172420 = (num(W9_73000) * 0.28); Jmin(Jmin(t172419, t172420), (num(t_73009) * 2.2)); });
(void)({ Value t172425 = ({ const Value t172421[] = {W9_73000, Value(at19_73008), Value(wa_73010)}; call(G.within3_2273, undefined, t172421, uint32_t(3)); }); Value t172426 = ({ const Value t172422[] = {Value(1.4), Value(2.3)}; call(r4_73002, undefined, t172422, uint32_t(2)); }); Value t172427 = ({ const Value t172423[] = {Value((-0.25)), Value(0.04)}; call(r4_73002, undefined, t172423, uint32_t(2)); }); f1962(l_73003, r4_73002, t172425, Value(foot8_73004), t_73009, Value(wa_73010), t172426, t172427, ({ const Value t172424[] = {Value((-0.05)), Value(0.08)}; call(r4_73002, undefined, t172424, uint32_t(2)); })); });
}
} }
return listed({l_73003, made(SHAPE(1827), {Value(3.0), Value(6.0), Value(foot8_73004), Value(1.15)}), made(SHAPE(1826), {Value(foot8_73004), Value(0.8), Value(0.42), Value(0.66), Value(0.6)})});
}
// function 73062
Value w11865(const Call& c) { Globals& G = *now_; (void)c;   const double mid6_73071 = num(c.fn->held_()[0]); const Value W9_73066 = c.fn->held_()[1]; const Value s2_73070 = c.fn->held_()[2]; const Value ph_73068 = c.fn->held_()[3]; const Value bow4_73072 = c.fn->held_()[4]; const Value tilt2_73073 = c.fn->held_()[5]; const Value steps3_73074 = c.fn->held_()[6];  Value x_73075 = c[0]; Value y_73076 = c[1]; 
double u_73077 = ({ double t172535 = (num(x_73075) - mid6_73071); (t172535 / (num(W9_73066) * 0.5)); }); Value m3_73078 = ({ const Value t172536[] = {add(Value((num(x_73075) * 0.22)), s2_73070), Value(({ double t172537 = (num(y_73076) * 0.3); (t172537 + (num(ph_73068) * 0.01)); }))}; call(G.fb_2264, undefined, t172536, uint32_t(2)); }); Value n3_73079 = ({ const Value t172538[] = {({ Value t172539 = add(Value((num(x_73075) * 0.9)), s2_73070); add(t172539, Value((0.2 * num(m3_73078)))); }), Value((num(y_73076) * 1.1))}; call(G.fb_2264, undefined, t172538, uint32_t(2)); }); Value f3_73080 = ({ const Value t172540[] = {Value(({ double t172541 = (num(x_73075) * 2.6); (t172541 + (0.3 * num(n3_73079))); })), add(Value((num(y_73076) * 2.2)), s2_73070)}; call(G.fb_2264, undefined, t172540, uint32_t(2)); }); Value e_73081 = ({ const Value t172542[] = {Value((num(x_73075) * 6.5)), add(Value((num(y_73076) * 4.0)), s2_73070)}; call(G.fb_2264, undefined, t172542, uint32_t(2)); }); double base11_73082 = ({ double t172544 = ({ double t172543 = (0.44 - (num(bow4_73072) * Jpow(std::fabs(u_73077), 1.7))); (t172543 + (num(tilt2_73073) * u_73077)); }); (t172544 + (0.05 * num(m3_73078))); }); double rag_73083 = ({ double t172549 = ({ double t172546 = ({ double t172545 = (0.044 * num(n3_73079)); (t172545 + (0.04 * num(f3_73080))); }); (t172546 + (0.008 * num(e_73081))); }); (t172549 * (1.0 + (1.1 * num(({ const Value t172547[] = {Value((0.5 + (1.6 * num(({ const Value t172548[] = {add(Value((num(x_73075) * 0.35)), s2_73070), Value(3.3)}; call(G.fb_2264, undefined, t172548, uint32_t(2)); })))))}; call(G.clamp4_264, undefined, t172547, uint32_t(1)); }))))); }); double d_73084 = ((num(y_73076) - base11_73082) - rag_73083); Value t_73085 = ({ const Value t172550[] = {Value(((num(y_73076) - base11_73082) / Jmax(0.1, (0.92 - base11_73082))))}; call(G.clamp4_264, undefined, t172550, uint32_t(1)); }); double w_73086 = ({ double t172552 = ({ double t172551 = (((num(steps3_73074) * M_PI) * 2.0) * Jpow(num(t_73085), 0.8)); (t172551 + (1.8 * num(m3_73078))); }); (t172552 + (0.8 * num(n3_73079))); }); double step5_73087 = (0.5 + (0.5 * std::sin(w_73086)));
(void)(G.A_2266 = Value((({ Value t172556 = ({ const Value t172553[] = {Value(d_73084), Value((-0.03)), Value(0.06)}; call(G.ease_267, undefined, t172553, uint32_t(3)); }); (num(t172556) * (1.0 - num(({ const Value t172554[] = {({ Value t172555 = add(y_73076, Value((0.1 * num(m3_73078)))); add(t172555, Value((0.05 * num(n3_73079)))); }), Value(0.62), Value(0.98)}; call(G.ease_267, undefined, t172554, uint32_t(3)); })))); }) * (0.8 + (0.2 * step5_73087)))));
(void)(G.A_2266 = Value(({ Value t172562 = G.A_2266; Jmax(num(t172562), ({ double t172561 = ({ double t172559 = (0.3 * num(({ const Value t172557[] = {Value(d_73084), Value((-0.16)), Value(0.02)}; call(G.ease_267, undefined, t172557, uint32_t(3)); }))); (t172559 * num(({ const Value t172558[] = {Value((0.4 + (1.6 * num(f3_73080))))}; call(G.clamp4_264, undefined, t172558, uint32_t(1)); }))); }); (t172561 * (1.0 - num(({ const Value t172560[] = {y_73076, Value(0.5), Value(0.9)}; call(G.ease_267, undefined, t172560, uint32_t(3)); })))); })); })));
(void)(G.H3_2267 = Value(({ double t172564 = ({ double t172563 = ((0.055 * step5_73087) * (1.0 - (0.5 * num(t_73085)))); (t172563 + (0.02 * num(n3_73079))); }); (t172564 + (0.012 * num(f3_73080))); })));
(void)(G.O_2268 = ({ const Value t172565[] = {Value(({ double t172569 = (({ double t172568 = (1.05 - (0.8 * num(({ const Value t172566[] = {t_73085, Value(0.06), Value(0.4)}; call(G.ease_267, undefined, t172566, uint32_t(3)); })))); (t172568 + (0.5 * num(({ const Value t172567[] = {t_73085, Value(0.5), Value(1.0)}; call(G.ease_267, undefined, t172567, uint32_t(3)); })))); }) + (0.2 * (0.5 - step5_73087))); (t172569 + (0.12 * num(n3_73079))); }))}; call(G.clamp4_264, undefined, t172565, uint32_t(1)); }));
return undefined;
}
// begin 74954
Value w11966(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value seconds_73753 = c[0]; 
Value k_73754 = ({ const Value t173892 = ({ const Value t173884 = self; ({ const Value t173885[] = {({ const Value t173890 = ({ const Value t173888 = ({ const Value t173886 = global(NM(50), SITE(109479)); ({ const Value t173887[] = {G.START3_2353}; invoke(t173886, NM(71), SITE(109480), t173887, uint32_t(1)); }); }); ({ const Value t173889[] = {Value(function(w11967, "", 1, {self}, 2))}; invoke(t173888, NM(16), SITE(109481), t173889, uint32_t(1)); }); }); ({ const Value t173891[] = {Value(function(w11968, "", 1, {}, 2))}; invoke(t173890, NM(70), SITE(109482), t173891, uint32_t(1)); }); })}; invoke(t173884, NM(1128), SITE(109483), t173885, uint32_t(1)); }); }); truthy(t173892) ? t173892 : TX(12031); }); Value c2_73755 = element(G.COURSE_2352, k_73754);
(void)({ const Value t173897 = ({ Value t173896 = get(c2_73755, NM(60), SITE(109484)); add(t173896, Value((({ double t173895 = ({ Value t173893 = get(c2_73755, NM(129), SITE(109485)); (num(t173893) - num(get(c2_73755, NM(60), SITE(109486)))); }); (t173895 * num(({ const Value t173894 = self; invoke(t173894, NM(1383), SITE(109487), nullptr, uint32_t(0)); }))); }) * 0.8))); }); set(self, NM(113), t173897, SITE(109488)); t173897; });
(void)({ const Value t173898 = self; ({ const Value t173899[] = {k_73754, seconds_73753}; invoke(t173898, NM(639), SITE(109489), t173899, uint32_t(2)); }); });
return undefined;
}
// when 75574
Value w12003(const Call& c) { Globals& G = *now_; (void)c;     Value q2_73983 = c[0]; 
return ({ const Value t174793[] = {get(q2_73983, NM(268), SITE(110275)), Value(0.45), Value(0.9)}; call(G.ease_267, undefined, t174793, uint32_t(3)); });
}
// when 75576
Value w12005(const Call& c) { Globals& G = *now_; (void)c;     Value q2_73985 = c[0]; 
return Value(({ Value t174796 = ({ const Value t174795[] = {get(q2_73985, NM(268), SITE(110277)), Value(0.2), Value(0.6)}; call(G.ease_267, undefined, t174795, uint32_t(3)); }); (num(t174796) * (1.0 - (0.7 * num(get(q2_73985, NM(489), SITE(110278)))))); }));
}
// all6 76950
Value f12127(Value l2_74746, Value plain12_74747, Value c2_74703) { Globals& G = *now_; 
(void)({ const Value t176890 = c2_74703; invoke(t176890, NM(119), SITE(111988), nullptr, uint32_t(0)); });
for (Walk t176891(l2_74746); t176891.next();) { const Value t176892 = listOf(t176891.now()); Value x_74748 = element(t176892, 0.0); Value y_74749 = element(t176892, 1.0); Value rx_74750 = element(t176892, 2.0); Value ry_74751 = element(t176892, 3.0); Value p_74752 = element(t176892, 4.0);
{
double u_74753 = (num(rx_74750) * 0.45); double d_74754 = (num(ry_74751) * 0.3);
(void)({ const Value t176893 = c2_74703; ({ const Value t176894[] = {add(x_74748, rx_74750), y_74749}; invoke(t176893, NM(326), SITE(111989), t176894, uint32_t(2)); }); });
(void)({ const Value t176895 = c2_74703; ({ const Value t176896[] = {x_74748, y_74749, rx_74750, ry_74751, Value((-num(p_74752))), Value(0.0), Value(G.TAU28_2389)}; invoke(t176895, NM(324), SITE(111990), t176896, uint32_t(7)); }); });
if (truthy(plain12_74747)) {
continue;
}
(void)({ const Value t176897 = c2_74703; ({ const Value t176898[] = {Value((num(x_74748) - (u_74753 * 0.2))), add(y_74749, Value(d_74754))}; invoke(t176897, NM(326), SITE(111991), t176898, uint32_t(2)); }); });
(void)({ const Value t176899 = c2_74703; ({ const Value t176900[] = {Value((num(x_74748) - (num(rx_74750) * 0.75))), add(y_74749, Value(d_74754)), Value(u_74753), Value((num(ry_74751) * 0.62)), Value((-num(p_74752))), Value(0.0), Value(G.TAU28_2389)}; invoke(t176899, NM(324), SITE(111992), t176900, uint32_t(7)); }); });
(void)({ const Value t176901 = c2_74703; ({ const Value t176902[] = {add(add(x_74748, Value((num(rx_74750) * 0.7))), Value(u_74753)), Value((num(y_74749) - d_74754))}; invoke(t176901, NM(326), SITE(111993), t176902, uint32_t(2)); }); });
(void)({ const Value t176903 = c2_74703; ({ const Value t176904[] = {add(x_74748, Value((num(rx_74750) * 0.7))), Value((num(y_74749) - d_74754)), Value(u_74753), Value((num(ry_74751) * 0.55)), Value((-num(p_74752))), Value(0.0), Value(G.TAU28_2389)}; invoke(t176903, NM(324), SITE(111994), t176904, uint32_t(7)); }); });
}
}
return undefined;
}
// function 77078
Value w12133(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K2_74821 = c.fn->held_()[0]; const Value q2_74856 = c.fn->held_()[1];   
return ({ const Value t177100 = get(self, NM(110), SITE(112176)); ({ const Value t177101[] = {K2_74821, q2_74856}; invoke(t177100, NM(3229), SITE(112177), t177101, uint32_t(2)); }); });
}
// seen 77173
Value w12139(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value own9_74945 = c[0]; 
return add(own9_74945, ({ const Value t177253 = get(self, NM(1134), SITE(112306)); truthy(t177253) ? t177253 : Value(0.0); }));
}
// laptop 78306
Value w12251(const Call& c) { (void)c;     Value p_75686 = c[0]; 
(void)({ const Value t178816 = p_75686; ({ const Value t178817[] = {Value((-0.17)), Value(0.0), Value(0.34), Value(0.018), TX(4223)}; invoke(t178816, NM(61), SITE(113348), t178817, uint32_t(5)); }); });
(void)({ const Value t178818 = p_75686; ({ const Value t178819[] = {Value(0.17), Value(0.018), Value(function(w12252, "", 1, {}, 2)), Value((-0.25))}; invoke(t178818, NM(664), SITE(113349), t178819, uint32_t(4)); }); });
return undefined;
}
// put7 79401
Value w12356(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value X_76002 = c.fn->held_()[0]; const Value dir_76008 = c.fn->held_()[1]; const Value rnd5_76011 = c.fn->held_()[2]; const Value ds_76005 = c.fn->held_()[3]; const Value col_76007 = c.fn->held_()[4];  Value o_76019 = c[0]; 
if (({ Value t179415 = lengthOf(get(self, NM(117), SITE(113627)), SITE(113628)); less(t179415, Value((G.MOST8_2527 + 190.0)), 0); })) {
(void)({ const Value t179416 = get(self, NM(117), SITE(113629)); ({ const Value t179417[] = {({ Obj* t179418 = object(10); t179418->put(NM(477), Value((num(X_76002) - ((num(dir_76008) * num(call(rnd5_76011, undefined, nullptr, uint32_t(0)))) * num(ds_76005))))); t179418->put(NM(140), Value((0.06 + (0.1 * num(call(rnd5_76011, undefined, nullptr, uint32_t(0))))))); t179418->put(NM(174), Value(0.0)); t179418->put(NM(203), Value(false)); t179418->put(NM(83), TX(2766)); t179418->put(NM(178), col_76007); t179418->put(NM(127), call(rnd5_76011, undefined, nullptr, uint32_t(0))); t179418->put(NM(126), Value(Jmod(({ const Value t179419 = self; const double t179421 = num(get(t179419, NM(126), SITE(113630))); const double t179422 = (t179421 + 1.0); set(t179419, NM(126), Value(t179422), SITE(113631)); t179421; }), 3.0))); t179418->put(NM(103), Value(1.0)); copyInto(t179418, o_76019); Value{t179418}; })}; invoke(t179416, NM(2), SITE(113632), t179417, uint32_t(1)); }); });
}
return undefined;
}
// sunFor 80371
Value w12407(const Call& c) { Globals& G = *now_; (void)c;     Value l_76386 = c[0]; 
if (less(l_76386, element(G.LX_2574, 0.0), 2)) {
return Value((-18.0));
}
double a2_76387 = 0.0; double b_76388 = (num(lengthOf(G.LX_2574, SITE(114121))) - 1.0);
if (less(l_76386, ({ Value t180103 = G.LX_2574; element(t180103, b_76388); }), 3)) {
return Value(66.0);
}
while ((({ double t180104 = b_76388; (t180104 - a2_76387); }) > 1.0)) {
{
double m3_76389 = double(i32(({ double t180105 = a2_76387; (t180105 + b_76388); })) >> (u32(1.0) & 31));
if (less(element(G.LX_2574, m3_76389), l_76386, 2)) { (void)(a2_76387 = m3_76389);
 } else { (void)(b_76388 = m3_76389);
 }
}
}
return Value(((-18.0) + (0.5 * ({ double t180111 = a2_76387; (t180111 + ({ double t180110 = (num(l_76386) - num(({ Value t180106 = G.LX_2574; element(t180106, a2_76387); }))); (t180110 / ({ Value t180109 = ({ Value t180107 = G.LX_2574; element(t180107, b_76388); }); (num(t180109) - num(({ Value t180108 = G.LX_2574; element(t180108, a2_76387); }))); })); })); }))));
}
// halfOf2 80889
Value w12432(const Call& c) { (void)c;     Value sky3_76455 = c[0]; 
return Value((-std::sin(num(get(get(sky3_76455, NM(575), SITE(114199)), NM(1746), SITE(114200))))));
}
// L5 81292
double f12449(double q2_76574, double T03_76568) { 
return ((T03_76568 + 1.0) + Jmin(5.0, Jmax(0.0, q2_76574)));
}
// cograil 87112
Value w12549(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77234 = c[0]; Value i_77235 = c[1]; Value T6_77236 = c[2]; 
Value R6_77237 = ({ const Value t182024[] = {K2_77234}; call(G.river3_2693, undefined, t182024, uint32_t(1)); }); Value z0_77238 = (truthy(R6_77237) ? Value(Jmax(300.0, num(add(({ const Value t182025[] = {get(K2_77234, NM(500), SITE(115281)), get(i_77235, NM(103), SITE(115282))}; call(G.far3_1205, undefined, t182025, uint32_t(2)); }), Value(26.0))))) : get(i_77235, NM(493), SITE(115283))); double d_77239 = (less(({ const Value t182026 = T6_77236; ({ const Value t182027[] = {Value(1.0)}; invoke(t182026, NM(61), SITE(115284), t182027, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double n3_77240 = 26.0; Value l_77242 = Value(array());
Value head6_77243 = null;
{ double e_77252 = 0.0;
for (; (e_77252 <= n3_77240); (e_77252 = (e_77252 + 1.0))) {
(void)({ const Value t182029 = l_77242; ({ const Value t182030[] = {f12550(Value((e_77252 / n3_77240)), z0_77238, i_77235, d_77239, K2_77234)}; invoke(t182029, NM(2), SITE(115285), t182030, uint32_t(1)); }); });
} }
const Value t182031 = K2_77234; needObject(t182031); Value c2_77244 = get(t182031, NM(186), SITE(115286));
double top3_77245 = 1000000000.0; bool on14_77246 = false;
(void)({ const Value t182032 = c2_77244; invoke(t182032, NM(119), SITE(115287), nullptr, uint32_t(0)); });
for (Walk t182033(l_77242); t182033.next();) { const Value t182034 = listOf(t182033.now()); Value x_77253 = element(t182034, 0.0); Value y_77254 = element(t182034, 1.0);
{
if (less(y_77254, Value((top3_77245 + 0.5)), 0)) {
{
(void)({ const Value t182035 = c2_77244; const Value t182036 = element(t182035, (on14_77246 ? TX(257) : TX(258))); ({ const Value t182037[] = {x_77253, y_77254}; call(t182036, t182035, t182037, uint32_t(2)); }); });
(void)(on14_77246 = true);
(void)(head6_77243 = ({ const Value t182038 = l_77242; ({ const Value t182039[] = {Value(function(w12551, "", 1, {x_77253}, 2))}; invoke(t182038, NM(208), SITE(115288), t182039, uint32_t(1)); }); }));
(void)(top3_77245 = Jmin(top3_77245, num(y_77254)));
}
} else {
(void)(on14_77246 = false);
}
}
}
if ((({ Value t182040 = element(element(l_77242, 0.0), 1.0); (num(t182040) - top3_77245); }) < 14.0)) {
return undefined;
}
(void)({ const Value t182043 = ({ const Value t182041 = T6_77236; ({ const Value t182042[] = {listed({Value(170.0), Value(158.0), Value(140.0)})}; invoke(t182041, NM(559), SITE(115289), t182042, uint32_t(1)); }); }); set(c2_77244, NM(289), t182043, SITE(115290)); t182043; });
(void)({ const double t182044 = 1.6; set(c2_77244, NM(290), Value(t182044), SITE(115291)); t182044; });
(void)({ const Value t182045 = c2_77244; invoke(t182045, NM(291), SITE(115292), nullptr, uint32_t(0)); });
if (truthy(head6_77243)) {
{
Value P15_77256 = ({ Value t182047 = ({ Obj* t182046 = object(4); copyInto(t182046, T6_77236); t182046->put(NM(477), element(head6_77243, 0.0)); t182046->put(NM(8), element(head6_77243, 1.0)); t182046->put(NM(302), Value(Jmax(num(element(head6_77243, 2.0)), 0.5))); Value{t182046}; }); f477(K2_77234, t182047, made(SHAPE(272), {Value(d_77239)})); });
(void)({ const Value t182048 = P15_77256; ({ const Value t182049[] = {Value((-4.0)), Value((-0.6)), Value(20.0), Value(5.0), Value(4.4), listed({Value(206.0), Value(196.0), Value(176.0)}), listed({Value(122.0), Value(84.0), Value(68.0)}), Value(0.0), Value(1.0)}; invoke(t182048, NM(282), SITE(115293), t182049, uint32_t(9)); }); });
(void)({ const Value t182050 = P15_77256; ({ const Value t182051[] = {Value((-1.0)), Value(1.2), Value(4.0), Value(1.0), Value(4.6), Value(0.0), Value(2.4), Value(2.0), get(i_77235, NM(492), SITE(115294))}; invoke(t182050, NM(569), SITE(115295), t182051, uint32_t(9)); }); });
}
}
double u_77247 = ((std::sin(num(({ double t182052 = (num(get(K2_77234, NM(502), SITE(115296))) * 0.035); add(Value(t182052), get(i_77235, NM(492), SITE(115297))); }))) + 1.0) / 2.0);
if ((less(get(K2_77234, NM(488), SITE(115298)), Value(7.0), 1) && less(get(K2_77234, NM(488), SITE(115299)), Value(21.0), 0))) {
for (Walk t182053(listed({Value((0.04 + (0.92 * u_77247))), Value((0.96 - (0.92 * u_77247)))})); t182053.next();) { Value v_77257 = t182053.now();
{
const Value t182054 = listOf(f12550(v_77257, z0_77238, i_77235, d_77239, K2_77234)); Value x_77258 = element(t182054, 0.0); Value y_77259 = element(t182054, 1.0); Value m3_77260 = element(t182054, 2.0); const Value t182055 = listOf(f12550(Value(Jmin(1.0, num(add(v_77257, Value(0.03))))), z0_77238, i_77235, d_77239, K2_77234)); Value x2_77261 = element(t182055, 0.0); Value y2_77262 = element(t182055, 1.0);
bool hid_77263 = false;
{ double q2_77267 = 0.0;
for (; ({ double t182057 = q2_77267; (t182057 < (num(v_77257) * n3_77240)); }); (q2_77267 = (q2_77267 + 1.0))) {
if (({ Value t182058 = element(element(l_77242, q2_77267), 1.0); less(t182058, Value((num(y_77259) - 1.0)), 0); })) {
(void)(hid_77263 = true);
}
} }
if (hid_77263) {
continue;
}
double a2_77264 = ({ double t182059 = (num(y2_77262) - num(y_77259)); std::atan2(t182059, (num(x2_77261) - num(x_77258))); }); double W9_77265 = Jmax(6.0, (17.0 * num(m3_77260))); double H7_77266 = Jmax(2.4, (4.0 * num(m3_77260)));
(void)({ const Value t182060 = c2_77244; invoke(t182060, NM(35), SITE(115300), nullptr, uint32_t(0)); });
(void)({ const Value t182061 = c2_77244; ({ const Value t182062[] = {x_77258, Value((num(y_77259) - 0.5))}; invoke(t182061, NM(187), SITE(115301), t182062, uint32_t(2)); }); });
(void)({ const Value t182063 = c2_77244; ({ const Value t182064[] = {Value(((std::fabs(a2_77264) > (M_PI / 2.0)) ? (a2_77264 + M_PI) : a2_77264))}; invoke(t182063, NM(279), SITE(115302), t182064, uint32_t(1)); }); });
(void)({ const Value t182067 = ({ const Value t182065 = T6_77236; ({ const Value t182066[] = {listed({Value(186.0), Value(54.0), Value(46.0)})}; invoke(t182065, NM(559), SITE(115303), t182066, uint32_t(1)); }); }); set(c2_77244, NM(27), t182067, SITE(115304)); t182067; });
(void)({ const Value t182068 = c2_77244; ({ const Value t182069[] = {Value(((-W9_77265) / 2.0)), Value((-H7_77266)), Value(W9_77265), Value(H7_77266)}; invoke(t182068, NM(46), SITE(115305), t182069, uint32_t(4)); }); });
(void)({ const Value t182078 = ({ const Value t182070 = K2_77234; ({ const Value t182071[] = {({ const Value t182072 = K2_77234; ({ const Value t182073[] = {({ const Value t182074 = get(K2_77234, NM(207), SITE(115306)); ({ const Value t182075[] = {listed({Value(84.0), Value(98.0), Value(108.0)})}; invoke(t182074, NM(193), SITE(115307), t182075, uint32_t(1)); }); }), G.WARM4_1157, Value((0.8 * num(({ const Value t182076 = get(K2_77234, NM(207), SITE(115308)); ({ const Value t182077[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t182076, NM(220), SITE(115309), t182077, uint32_t(4)); }); }))))}; invoke(t182072, NM(556), SITE(115310), t182073, uint32_t(3)); }); })}; invoke(t182070, NM(555), SITE(115311), t182071, uint32_t(1)); }); }); set(c2_77244, NM(27), t182078, SITE(115312)); t182078; });
{ double e_77268 = 0.0;
for (; (e_77268 < 7.0); (e_77268 = (e_77268 + 1.0))) {
(void)({ const Value t182080 = c2_77244; ({ const Value t182081[] = {Value((((-0.45) + (e_77268 * 0.13)) * W9_77265)), Value(((-H7_77266) * 0.8)), Value((W9_77265 * 0.1)), Value((H7_77266 * 0.38))}; invoke(t182080, NM(46), SITE(115313), t182081, uint32_t(4)); }); });
} }
(void)({ const Value t182082 = get(T6_77236, NM(49), SITE(115314)); set(c2_77244, NM(289), t182082, SITE(115315)); t182082; });
(void)({ const double t182083 = 0.7; set(c2_77244, NM(290), Value(t182083), SITE(115316)); t182083; });
(void)({ const Value t182084 = c2_77244; ({ const Value t182085[] = {Value(((-W9_77265) / 2.0)), Value((-H7_77266)), Value(W9_77265), Value(H7_77266)}; invoke(t182084, NM(637), SITE(115317), t182085, uint32_t(4)); }); });
(void)({ const Value t182086 = c2_77244; invoke(t182086, NM(40), SITE(115318), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// lago 88029
Value w12642(const Call& c) { Globals& G = *now_; (void)c;     Value sd_77801 = c[0]; Value X_77802 = c[1]; 
return Value((700.0 + (330.0 * num(({ const Value t183609[] = {sd_77801, Value(1421.0), Value((num(X_77802) / 3400.0))}; call(G.noise_269, undefined, t183609, uint32_t(3)); })))));
}
// wrestling 88922
Value w12749(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78247 = c[0]; Value q2_78248 = c[1]; Value T6_78249 = c[2]; 
if (!truthy(({ const Value t184406[] = {K2_78247}; call(G.out4_2789, undefined, t184406, uint32_t(1)); }))) {
return undefined;
}
Value P15_78250 = f477(K2_78247, T6_78249, undefined);
(void)({ const Value t184407 = P15_78250; ({ const Value t184408[] = {Value(0.0), Value(0.02), Value(4.6), Value(0.4), listed({Value(206.0), Value(178.0), Value(128.0)})}; invoke(t184407, NM(564), SITE(116777), t184408, uint32_t(5)); }); });
{ double e_78252 = 0.0;
for (; (e_78252 < 9.0); (e_78252 = (e_78252 + 1.0))) {
(void)({ const Value t184410[] = {K2_78247, q2_78248, Value(({ double t184411 = ((-8.0) + (e_78252 * 0.8)); (t184411 + ((e_78252 > 3.0) ? 7.4 : 0.0)); })), made(SHAPE(1579), {Value(((e_78252 < 4.0) ? 1.0 : (-1.0))), ((Jmod(num(get(K2_78247, NM(502), SITE(116778))), 9.0) > 7.4) ? TX(1413) : ((Jmod(e_78252, 3.0) == 0.0) ? TX(1320) : TX(500)))}), Value(e_78252)}; call(G.one6_2792, undefined, t184410, uint32_t(5)); });
} }
double u_78251 = (std::sin((num(get(K2_78247, NM(502), SITE(116779))) * 1.1)) * 0.25);
(void)({ const Value t184412 = K2_78247; ({ const Value t184413[] = {Value(((num(get(q2_78248, NM(103), SITE(116780))) - 0.42) + u_78251)), get(q2_78248, NM(493), SITE(116781)), ({ Obj* t184414 = object(5); copyInto(t184414, ({ const Value t184415 = K2_78247; ({ const Value t184416[] = {get(q2_78248, NM(495), SITE(116782))}; invoke(t184415, NM(631), SITE(116783), t184416, uint32_t(1)); }); })); t184414->put(NM(460), TX(12468)); t184414->put(NM(258), TX(12469)); t184414->put(NM(370), Value(1.0)); t184414->put(NM(361), TX(1076)); Value{t184414}; })}; invoke(t184412, NM(505), SITE(116784), t184413, uint32_t(3)); }); });
(void)({ const Value t184417 = K2_78247; ({ const Value t184418[] = {add(add(get(q2_78248, NM(103), SITE(116785)), Value(0.5)), Value(u_78251)), get(q2_78248, NM(493), SITE(116786)), ({ Obj* t184419 = object(5); copyInto(t184419, ({ const Value t184420 = K2_78247; ({ const Value t184421[] = {add(get(q2_78248, NM(495), SITE(116787)), Value(4.0))}; invoke(t184420, NM(631), SITE(116788), t184421, uint32_t(1)); }); })); t184419->put(NM(460), TX(12470)); t184419->put(NM(258), TX(12469)); t184419->put(NM(370), Value((-1.0))); t184419->put(NM(361), TX(1076)); Value{t184419}; })}; invoke(t184417, NM(505), SITE(116789), t184418, uint32_t(3)); }); });
return undefined;
}
// function 88979
Value w12757(const Call& c) { (void)c;   const Value P15_78286 = c.fn->held_()[0];  const Value t184475 = listOf(c[0]); Value t_78287 = element(t184475, 0.0); Value a2_78288 = element(t184475, 1.0); 
(void)({ const Value t184476 = P15_78286; ({ const Value t184477[] = {Value((num(a2_78288) - 0.08)), Value(0.0), Value(0.16), Value(1.9), listed({Value(206.0), Value(120.0), Value(60.0)})}; invoke(t184476, NM(476), SITE(116820), t184477, uint32_t(5)); }); });
(void)({ const Value t184478 = P15_78286; ({ const Value t184479[] = {Value((num(a2_78288) - 0.75)), Value(1.35), Value(1.5), Value(0.6), listed({Value(226.0), Value(222.0), Value(208.0)})}; invoke(t184478, NM(476), SITE(116821), t184479, uint32_t(5)); }); });
(void)({ const Value t184480 = P15_78286; ({ const Value t184481[] = {t_78287, a2_78288, Value(1.48), Value(0.5), listed({Value(60.0), Value(80.0), Value(110.0)})}; invoke(t184480, NM(39), SITE(116822), t184481, uint32_t(5)); }); });
return undefined;
}
// larch 89446
Value w12796(const Call& c) { (void)c;     Value set8_78442 = c[0]; Value h4_78443 = c[1]; Value S44_78444 = c[2]; 
return get(S44_78444, NM(643), SITE(117007));
}
// stick 89693
Value w12831(const Call& c) { (void)c;     Value x02_78578 = c[0]; Value y02_78579 = c[1]; Value x12_78580 = c[2]; Value y12_78581 = c[3]; Value w0_78582 = c[4]; Value t185126 = c[5]; if (t185126.undef()) t185126 = w0_78582; Value w1_78583 = t185126; 
double d_78584 = ({ const double t185128 = ({ double t185127 = (num(x12_78580) - num(x02_78578)); Jhypot(t185127, (num(y12_78581) - num(y02_78579))); }); truthy(t185128) ? t185128 : 1.0; }); double a2_78585 = ((-(num(y12_78581) - num(y02_78579))) / d_78584); double b_78586 = ((num(x12_78580) - num(x02_78578)) / d_78584);
return listed({listed({add(x02_78578, Value((a2_78585 * num(w0_78582)))), add(y02_78579, Value((b_78586 * num(w0_78582))))}), listed({add(x12_78580, Value((a2_78585 * num(w1_78583)))), add(y12_78581, Value((b_78586 * num(w1_78583))))}), listed({Value((num(x12_78580) - (a2_78585 * num(w1_78583)))), Value((num(y12_78581) - (b_78586 * num(w1_78583))))}), listed({Value((num(x02_78578) - (a2_78585 * num(w0_78582)))), Value((num(y02_78579) - (b_78586 * num(w0_78582))))})});
}
// function 90300
Value w12871(const Call& c) { (void)c;     Value b_78781 = c[0]; 
return listed({listed({Value((-9.7)), b_78781}), listed({Value(9.7), b_78781})});
}
// function 92022
Value w13032(const Call& c) { (void)c;   const Value busy3_79668 = c.fn->held_()[0];  Value q2_79679 = c[0]; Value i_79680 = c[1]; Value a2_79681 = c[2]; 
return Value((!truthy(({ const Value t188000 = busy3_79668; ({ const Value t188001[] = {Value(function(w13033, "", 1, {q2_79679}, 2))}; invoke(t188000, NM(73), SITE(118935), t188001, uint32_t(1)); }); })) && (!truthy(i_79680) || (({ Value t188002 = get(q2_79679, NM(103), SITE(118936)); (num(t188002) - num(get(element(a2_79681, (num(i_79680) - 1.0)), NM(103), SITE(118937)))); }) > 200.0))));
}
// kindOf5 92133
Value w13047(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79722 = c[0]; Value i_79723 = c[1]; 
return (equal(i_79723, element(({ const Value t188068[] = {get(K2_79722, NM(500), SITE(119008)), ({ const Value t188069[] = {K2_79722, Value((num(i_79723) * 24.0))}; call(G.townAt_1136, undefined, t188069, uint32_t(2)); }), Value(24.0), Value(1.0), Value(2.0)}; call(G.once2_1135, undefined, t188068, uint32_t(5)); }), 0.0)) ? Value(0.5) : ({ Value t188067 = G.ROW__2929; element(t188067, Jmod((Jmod(num(add(i_79723, Value(double(i32((num(({ const Value t188066[] = {get(get(K2_79722, NM(500), SITE(119006)), NM(492), SITE(119007)), Value(1859.0), Value(std::floor((num(i_79723) / 13.0)))}; call(G.hash_268, undefined, t188066, uint32_t(3)); })) * 13.0)) | i32(0.0))))), 13.0) + 13.0), 13.0)); }));
}
// function 92328
Value w13062(const Call& c) { (void)c;   const Value k_79753 = c.fn->held_()[0];  Value q2_79754 = c[0]; 
return ({ const Value t188127 = k_79753; ({ const Value t188128[] = {element(q2_79754, 0.0)}; invoke(t188127, NM(443), SITE(119065), t188128, uint32_t(1)); }); });
}
// manAt 94896
Value w13263(const Call& c) { (void)c;     Value K2_80846 = c[0]; Value z_80847 = c[1]; Value x_80848 = c[2]; Value y_80849 = c[3]; Value seed2_80850 = c[4]; Value o_80851 = c[5]; 
Value l_80852 = ({ Obj* t190965 = object(2); copyInto(t190965, ({ const Value t190966 = K2_80846; ({ const Value t190967[] = {seed2_80850}; invoke(t190966, NM(631), SITE(120734), t190967, uint32_t(1)); }); })); copyInto(t190965, o_80851); Value{t190965}; });
(void)({ Value t190975 = get(K2_80846, NM(186), SITE(120735)); double t190976 = ({ Value t190968 = get(K2_80846, NM(116), SITE(120736)); (num(t190968) / num(add(z_80847, get(K2_80846, NM(587), SITE(120737))))); }); f931(t190975, x_80848, y_80849, Value(t190976), ({ Obj* t190969 = object(6); copyInto(t190969, l_80852); t190969->put(NM(502), get(K2_80846, NM(502), SITE(120738))); t190969->put(NM(284), ({ const Value t190970 = get(l_80852, NM(284), SITE(120739)); truthy(t190970) ? t190970 : TX(374); })); t190969->put(NM(510), get(o_80851, NM(510), SITE(120740))); t190969->put(NM(168), Value(function(w13264, "tint", 1, {K2_80846, z_80847}, 2))); t190969->put(NM(49), ({ const Value t190971 = K2_80846; ({ const Value t190972[] = {get(K2_80846, NM(49), SITE(120741)), Value((0.7 * (1.0 - num(({ const Value t190973 = K2_80846; ({ const Value t190974[] = {z_80847}; invoke(t190973, NM(589), SITE(120742), t190974, uint32_t(1)); }); })))))}; invoke(t190971, NM(555), SITE(120743), t190972, uint32_t(2)); }); })); Value{t190969}; })); });
return undefined;
}
// boattrailer 95508
Value w13335(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81256 = c[0]; Value q2_81257 = c[1]; Value T6_81258 = c[2]; 
Value P15_81259 = f477(K2_81256, T6_81258, undefined);
(void)({ const Value t191904[] = {K2_81256, q2_81257, Value(3.6), TX(186), Value(4.9), ({ Value t191905 = G.PAINT2_3008; element(t191905, Jmod((std::fabs(num(get(q2_81257, NM(495), SITE(121347)))) + 2.0), 7.0)); })}; call(G.lying2_3009, undefined, t191904, uint32_t(6)); });
(void)({ const Value t191906 = P15_81259; ({ const Value t191907[] = {listed({listed({listed({Value((-5.6)), Value(0.5)}), listed({Value(1.1), Value(0.5)})}), listed({listed({Value((-5.2)), Value(0.5)}), listed({Value((-5.2)), Value(0.85)})}), listed({listed({Value((-1.6)), Value(0.5)}), listed({Value((-1.6)), Value(0.85)})})}), get(P15_81259, NM(190), SITE(121348)), Value(1.6)}; invoke(t191906, NM(210), SITE(121349), t191907, uint32_t(3)); }); });
(void)({ const Value t191908 = P15_81259; ({ const Value t191909[] = {Value((-3.6)), Value(0.32), Value(0.32), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t191908, NM(349), SITE(121350), t191909, uint32_t(4)); }); });
(void)({ const Value t191910 = P15_81259; ({ const Value t191911[] = {listed({listed({Value((-6.0)), Value(0.7)}), listed({Value((-6.2)), Value(1.5)}), listed({Value((-1.8)), Value(1.5)}), listed({Value(0.0), Value(1.7)}), listed({Value((-1.0)), Value(0.8)})}), listed({Value(236.0), Value(236.0), Value(230.0)})}; invoke(t191910, NM(562), SITE(121351), t191911, uint32_t(2)); }); });
(void)({ const Value t191912 = P15_81259; ({ const Value t191913[] = {listed({listed({listed({Value((-6.1)), Value(1.1)}), listed({Value((-0.5)), Value(1.3)})})}), listed({Value(60.0), Value(120.0), Value(150.0)}), Value(Jmax(1.6, (0.22 * num(get(T6_81258, NM(302), SITE(121352))))))}; invoke(t191912, NM(210), SITE(121353), t191913, uint32_t(3)); }); });
(void)({ const Value t191914 = P15_81259; ({ const Value t191915[] = {listed({listed({Value((-3.8)), Value(1.5)}), listed({Value((-3.5)), Value(2.1)}), listed({Value((-2.6)), Value(1.55)})}), listed({Value(90.0), Value(110.0), Value(124.0)})}; invoke(t191914, NM(562), SITE(121354), t191915, uint32_t(2)); }); });
if (truthy(({ const Value t191916[] = {K2_81256}; call(G.out5_3001, undefined, t191916, uint32_t(1)); }))) {
(void)({ const Value t191917[] = {K2_81256, q2_81257, Value(6.8), made(SHAPE(276), {Value((-1.0)), TX(1074)})}; call(G.one7_3004, undefined, t191917, uint32_t(4)); });
}
return undefined;
}
// minerstatue 95782
Value w13370(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81426 = c[0]; Value q2_81427 = c[1]; Value T6_81428 = c[2]; 
Value P15_81429 = f477(K2_81426, T6_81428, undefined); Value c2_81430 = listed({Value(120.0), Value(134.0), Value(110.0)});
(void)({ const Value t192310 = P15_81429; ({ const Value t192311[] = {Value((-1.4)), Value(0.0), Value(2.8), Value(1.4), listed({Value(176.0), Value(164.0), Value(146.0)})}; invoke(t192310, NM(476), SITE(121588), t192311, uint32_t(5)); }); });
(void)({ const Value t192312 = P15_81429; ({ const Value t192313[] = {Value((-1.1)), Value(0.5), Value(2.2), Value(0.5), listed({Value(120.0), Value(92.0), Value(66.0)})}; invoke(t192312, NM(476), SITE(121589), t192313, uint32_t(5)); }); });
{
Value b_81431 = TX(12950);
(void)({ const Value t192314[] = {K2_81426, get(q2_81427, NM(493), SITE(121590)), ({ const Value t192315 = P15_81429; ({ const Value t192316[] = {Value((-0.2))}; invoke(t192315, NM(477), SITE(121591), t192316, uint32_t(1)); }); }), ({ const Value t192317 = P15_81429; ({ const Value t192318[] = {Value(1.4)}; invoke(t192317, NM(560), SITE(121592), t192318, uint32_t(1)); }); }), Value(1.0), made(SHAPE(2001), {Value(1.4), Value(1.0), Value(0.0), Value(0.0), b_81431, b_81431, b_81431, b_81431, Value(4.0), b_81431, made(SHAPE(1701), {listed({Value(0.34), Value((-0.3))}), listed({Value(0.24), Value((-0.14))}), listed({listed({Value(0.2), Value(0.0)}), listed({Value((-0.18)), Value(0.0)})}), Value(0.04)})})}; call(G.manAt_3005, undefined, t192314, uint32_t(6)); });
}
(void)({ const Value t192319 = P15_81429; ({ const Value t192320[] = {listed({listed({listed({Value((-0.1)), Value(3.7)}), listed({Value(1.0), Value(2.6)})})}), c2_81430, Value(Jmax(1.6, (0.11 * num(get(T6_81428, NM(302), SITE(121593))))))}; invoke(t192319, NM(210), SITE(121594), t192320, uint32_t(3)); }); });
(void)({ const Value t192321 = P15_81429; ({ const Value t192322[] = {listed({listed({listed({Value((-0.5)), Value(3.36)}), listed({Value((-0.1)), Value(3.7)}), listed({Value(0.34), Value(3.94)})})}), c2_81430, Value(Jmax(1.8, (0.13 * num(get(T6_81428, NM(302), SITE(121595))))))}; invoke(t192321, NM(210), SITE(121596), t192322, uint32_t(3)); }); });
return undefined;
}
// oldtower 96564
Value w13448(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81935 = c[0]; Value i_81936 = c[1]; Value T6_81937 = c[2]; 
Value P15_81938 = ({ const Value t193704[] = {K2_81935, T6_81937}; call(G.kit4_3020, undefined, t193704, uint32_t(2)); }); double H7_81939 = 92.0; Value d_81940 = get(get(K2_81935, NM(207), SITE(122443)), NM(65), SITE(122444)); Value C7_81941 = ({ Value t193706 = G.NEON2_2822; element(t193706, ({ Value t193705 = G.COLS2_2857; element(t193705, Jmod(num(get(i_81936, NM(492), SITE(122445))), 6.0)); })); });
(void)({ const Value t193707 = P15_81938; ({ const Value t193708[] = {Value((-15.0)), Value((-20.0)), Value(30.0), Value((H7_81939 + 20.0)), listed({Value(226.0), Value(216.0), Value(196.0)})}; invoke(t193707, NM(476), SITE(122446), t193708, uint32_t(5)); }); });
(void)({ const Value t193709 = P15_81938; ({ const Value t193710[] = {Value((-13.0)), Value(9.0), Value(7.0), Value(22.0), Value(3.9), Value(3.7), Value(2.3), Value(1.9), get(i_81936, NM(492), SITE(122447))}; invoke(t193709, NM(569), SITE(122448), t193710, uint32_t(9)); }); });
(void)({ const Value t193711 = P15_81938; ({ const Value t193712[] = {Value((-16.0)), Value((H7_81939 - 1.0)), Value(32.0), Value(9.0), listed({Value(96.0), Value(58.0), Value(62.0)})}; invoke(t193711, NM(476), SITE(122449), t193712, uint32_t(5)); }); });
(void)({ const Value t193713[] = {K2_81935, P15_81938, ({ Value t193714 = listed({TX(12983), TX(12984), TX(12985)}); element(t193714, Jmod(num(get(i_81936, NM(492), SITE(122450))), 3.0)); }), Value(0.0), Value((H7_81939 + 1.4)), Value(5.2), C7_81941}; call(G.word2_3027, undefined, t193713, uint32_t(7)); });
(void)({ const Value t193715[] = {K2_81935, P15_81938, listed({listed({listed({Value((-16.0)), Value((H7_81939 + 8.0))}), listed({Value(16.0), Value((H7_81939 + 8.0))})}), listed({listed({Value((-16.0)), Value((H7_81939 - 1.0))}), listed({Value(16.0), Value((H7_81939 - 1.0))})}), listed({listed({Value((-15.0)), Value(6.0)}), listed({Value((-15.0)), Value((H7_81939 - 1.0))})}), listed({listed({Value(15.0), Value(6.0)}), listed({Value(15.0), Value((H7_81939 - 1.0))})})}), C7_81941, Value(1.8)}; call(G.tube5_2827, undefined, t193715, uint32_t(5)); });
(void)({ const Value t193716[] = {K2_81935, P15_81938, listed({listed({Value((-15.0)), Value(0.0)}), listed({Value((-15.0)), Value(H7_81939)}), listed({Value(15.0), Value(H7_81939)}), listed({Value(15.0), Value(0.0)})}), listed({Value(255.0), Value(206.0), Value(146.0)}), Value(0.4)}; call(G.wash3_3025, undefined, t193716, uint32_t(5)); });
(void)({ const Value t193717 = P15_81938; ({ const Value t193718[] = {Value((-40.0)), Value((-20.0)), Value(80.0), Value(28.0), listed({Value(140.0), Value(88.0), Value(80.0)})}; invoke(t193717, NM(476), SITE(122451), t193718, uint32_t(5)); }); });
{ double e_81942 = 0.0;
for (; (e_81942 < 4.0); (e_81942 = (e_81942 + 1.0))) {
(void)({ const Value t193720[] = {K2_81935, P15_81938, Value((-39.0)), Value((1.6 + (e_81942 * 1.7))), Value(39.0), Value((1.6 + (e_81942 * 1.7))), Value(34.0), (truthy(double(i32(e_81942) & i32(1.0))) ? listed({Value(255.0), Value(140.0), Value(90.0)}) : listed({Value(255.0), Value(220.0), Value(140.0)})), Value(1.4)}; call(G.bulbs_3026, undefined, t193720, uint32_t(9)); });
} }
(void)({ const Value t193721 = P15_81938; ({ const Value t193722[] = {Value(0.0), Value((H7_81939 + 10.0)), Value(2.4), listed({Value(255.0), Value(60.0), Value(50.0)}), Value(0.9)}; invoke(t193721, NM(133), SITE(122452), t193722, uint32_t(5)); }); });
if (less(d_81940, Value(0.02), 1)) {
(void)({ const Value t193723 = P15_81938; ({ const Value t193724[] = {Value(0.0), Value(5.0), Value(34.0), G.WARM4_1157, Value(0.3)}; invoke(t193723, NM(572), SITE(122453), t193724, uint32_t(5)); }); });
}
return undefined;
}
// plantain 97654
Value w13545(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t194440[] = {Value(5.0), G.banana_3068}; call(G.set6_3053, undefined, t194440, uint32_t(2)); });
}
// walkOf 97963
Value w13576(const Call& c) { (void)c;     Value K2_82509 = c[0]; Value q2_82510 = c[1]; Value T6_82511 = c[2]; Value reach9_82512 = c[3]; Value v_82513 = c[4]; 
double F6_82514 = ((num(reach9_82512) * 2.0) / num(v_82513)); double u_82515 = Jmod(num(({ double t194612 = (num(get(K2_82509, NM(502), SITE(122861))) / F6_82514); add(Value(t194612), ({ const Value t194610 = T6_82511; ({ const Value t194611[] = {Value(1.0)}; invoke(t194610, NM(61), SITE(122862), t194611, uint32_t(1)); }); })); })), 2.0); double go4_82516 = ((u_82515 < 1.0) ? u_82515 : (2.0 - u_82515));
return listed({({ Value t194613 = get(q2_82510, NM(103), SITE(122863)); add(t194613, Value((((go4_82516 - 0.5) * 2.0) * num(reach9_82512)))); }), Value(((u_82515 < 1.0) ? 1.0 : (-1.0))), Value(((((go4_82516 * num(reach9_82512)) * 2.0) / 0.72) * M_PI))});
}
// function 98231
Value w13636(const Call& c) { (void)c;   const Value T6_82768 = c.fn->held_()[0];  Value o_82774 = c[0]; 
return ({ const Value t195128 = T6_82768; ({ const Value t195129[] = {o_82774}; invoke(t195128, NM(204), SITE(123180), t195129, uint32_t(1)); }); });
}
// function 98769
Value w13705(const Call& c) { (void)c;     Value a2_83140 = c[0]; 
return listed({listed({Value((num(a2_83140) * 0.6)), Value(8.0)}), listed({Value((num(a2_83140) * 1.15)), Value(3.2)})});
}
// ferry 98950
Value w13724(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83252 = c[0]; Value i_83253 = c[1]; Value T6_83254 = c[2]; 
if (!truthy(({ const Value t196683[] = {K2_83252, i_83253, Value((-230.0)), Value(230.0)}; call(G.wide2_3118, undefined, t196683, uint32_t(4)); }))) {
return undefined;
}
double t_83255 = Jmod(num(({ double t196686 = (num(get(K2_83252, NM(502), SITE(124229))) / 130.0); add(Value(t196686), ({ const Value t196684 = T6_83254; ({ const Value t196685[] = {Value(1.0)}; invoke(t196684, NM(61), SITE(124230), t196685, uint32_t(1)); }); })); })), 2.0); Value u_83256 = ({ const Value t196687[] = {Value(((t_83255 < 1.0) ? t_83255 : (2.0 - t_83255))), Value(0.06), Value(0.94)}; call(G.ease_267, undefined, t196687, uint32_t(3)); }); double a2_83257 = ((num(u_83256) - 0.5) * 380.0); Value y_83258 = ({ const Value t196688 = K2_83252; ({ const Value t196689[] = {Value(G.RIVER2_3126), get(i_83253, NM(493), SITE(124231))}; invoke(t196688, NM(593), SITE(124232), t196689, uint32_t(2)); }); }); Value P15_83259 = ({ const Value t196690[] = {K2_83252, ({ const Value t196691 = K2_83252; ({ const Value t196692[] = {add(get(i_83253, NM(103), SITE(124233)), Value(a2_83257)), get(i_83253, NM(493), SITE(124234))}; invoke(t196691, NM(592), SITE(124235), t196692, uint32_t(2)); }); }), y_83258, get(T6_83254, NM(302), SITE(124236)), get(T6_83254, NM(49), SITE(124237))}; call(G.pen4_2825, undefined, t196690, uint32_t(5)); });
(void)({ const Value t196693[] = {K2_83252, ({ const Value t196694 = P15_83259; ({ const Value t196695[] = {Value(0.0)}; invoke(t196694, NM(477), SITE(124238), t196695, uint32_t(1)); }); }), add(y_83258, Value(2.0)), Value((10.0 * num(get(T6_83254, NM(302), SITE(124239))))), Value(3.0)}; call(G.ripple_3124, undefined, t196693, uint32_t(5)); });
(void)({ const Value t196696 = P15_83259; ({ const Value t196697[] = {listed({listed({Value((-10.0)), Value(0.9)}), listed({Value((-12.4)), Value(1.8)}), listed({Value(12.4), Value(1.8)}), listed({Value(10.0), Value(0.9)}), listed({Value(9.4), Value((-0.1))}), listed({Value((-9.4)), Value((-0.1))})}), ({ const Value t196698 = T6_83254; ({ const Value t196699[] = {listed({Value(78.0), Value(104.0), Value(122.0)})}; invoke(t196698, NM(559), SITE(124240), t196699, uint32_t(1)); }); })}; invoke(t196696, NM(562), SITE(124241), t196697, uint32_t(2)); }); });
for (Walk t196700(listed({listed({TX(1504), Value((-4.6)), TX(12836)}), listed({TX(1737), Value(2.2), TX(13062)})})); t196700.next();) { const Value t196701 = listOf(t196700.now()); Value k_83260 = element(t196701, 0.0); Value x_83261 = element(t196701, 1.0); Value c2_83262 = element(t196701, 2.0);
(void)({ const Value t196702 = K2_83252; ({ const Value t196703[] = {made(SHAPE(2055), {k_83260, add(add(get(i_83253, NM(103), SITE(124242)), Value(a2_83257)), x_83261), Value(1.0), Value(0.0), Value(5.0), c2_83262, Value(0.0), Value(1.0), Value(true), (equal(k_83260, TX(1504)) ? TX(13066) : TX(13063))}), get(i_83253, NM(493), SITE(124243)), Value(function(w13725, "", 0, {}, 2))}; invoke(t196702, NM(1596), SITE(124244), t196703, uint32_t(3)); }); });
}
(void)({ const Value t196704 = P15_83259; ({ const Value t196705[] = {Value(6.4), Value(0.9), Value(2.6), Value(4.4), ({ const Value t196706 = T6_83254; ({ const Value t196707[] = {listed({Value(232.0), Value(228.0), Value(214.0)})}; invoke(t196706, NM(559), SITE(124245), t196707, uint32_t(1)); }); })}; invoke(t196704, NM(476), SITE(124246), t196705, uint32_t(5)); }); });
(void)({ const Value t196708 = P15_83259; ({ const Value t196709[] = {Value(6.7), Value(3.5), Value(2.0), Value(1.1), ({ const Value t196710 = T6_83254; ({ const Value t196711[] = {listed({Value(70.0), Value(92.0), Value(104.0)})}; invoke(t196710, NM(559), SITE(124247), t196711, uint32_t(1)); }); })}; invoke(t196708, NM(476), SITE(124248), t196709, uint32_t(5)); }); });
(void)({ const Value t196712 = P15_83259; ({ const Value t196713[] = {Value(6.7), Value(3.5), Value(2.0), Value(1.1), ({ const Value t196714 = K2_83252; ({ const Value t196715[] = {G.WARM13_3086, Value((0.85 * num(({ const Value t196716[] = {K2_83252, get(i_83253, NM(492), SITE(124249))}; call(G.lamp4_3081, undefined, t196716, uint32_t(2)); }))))}; invoke(t196714, NM(555), SITE(124250), t196715, uint32_t(2)); }); }), Value(false)}; invoke(t196712, NM(476), SITE(124251), t196713, uint32_t(6)); }); });
(void)({ const Value t196717 = P15_83259; ({ const Value t196718[] = {listed({listed({listed({Value((-10.0)), Value(1.9)}), listed({Value(6.4), Value(1.9)})}), listed({listed({Value((-10.0)), Value(0.9)}), listed({Value((-10.0)), Value(1.9)})}), listed({listed({Value((-2.0)), Value(0.9)}), listed({Value((-2.0)), Value(1.9)})})}), get(T6_83254, NM(49), SITE(124252)), Value(0.9)}; invoke(t196717, NM(210), SITE(124253), t196718, uint32_t(3)); }); });
return undefined;
}
// function 100464
Value w13869(const Call& c) { (void)c;   const Value K2_83853 = c.fn->held_()[0]; const Value z_83857 = c.fn->held_()[1];  Value X_83870 = c[0]; 
return ({ const Value t198616 = get(K2_83853, NM(104), SITE(125448)); ({ const Value t198617[] = {X_83870, Value((num(z_83857) - 1.4))}; invoke(t198616, NM(81), SITE(125449), t198617, uint32_t(2)); }); });
}
// street2 101640
Value w13965(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84315 = c[0]; Value i_84316 = c[1]; Value T6_84317 = c[2]; Value w_84318 = c[3]; Value t199389 = c[4]; if (t199389.undef()) t199389 = Value(1.0); Value dir_84319 = t199389; 
Value y_84320 = (truthy(({ const Value t199397 = get(({ const Value t199395 = get(K2_84315, NM(500), SITE(125829)); ({ const Value t199396[] = {get(i_84316, NM(103), SITE(125830)), Value(12.0)}; invoke(t199395, NM(81), SITE(125831), t199396, uint32_t(2)); }); }), NM(487), SITE(125832)); !truthy(t199397) ? t199397 : Value(less(get(i_84316, NM(493), SITE(125833)), Value(90.0), 0)); })) ? Value(({ Value t199394 = get(T6_84317, NM(8), SITE(125822)); Jmin(num(t199394), num(({ const Value t199390 = K2_84315; ({ const Value t199391[] = {({ const Value t199392 = get(K2_84315, NM(500), SITE(125823)); ({ const Value t199393[] = {get(i_84316, NM(103), SITE(125824))}; invoke(t199392, NM(42), SITE(125825), t199393, uint32_t(1)); }); }), get(i_84316, NM(493), SITE(125826))}; invoke(t199390, NM(593), SITE(125827), t199391, uint32_t(2)); }); }))); })) : get(T6_84317, NM(8), SITE(125828))); Value P15_84321 = ({ const Value t199398[] = {K2_84315, get(T6_84317, NM(477), SITE(125834)), add(y_84320, Value(1.0)), get(T6_84317, NM(302), SITE(125835)), get(T6_84317, NM(49), SITE(125836)), dir_84319}; call(G.pen5_3174, undefined, t199398, uint32_t(6)); });
if (less(y_84320, Value((num(get(T6_84317, NM(8), SITE(125837))) - 1.0)), 0)) {
(void)({ const Value t199399 = P15_84321; ({ const Value t199400[] = {Value((-num(w_84318))), Value((-7.0)), Value((num(w_84318) * 2.0)), Value(7.05), ({ const Value t199402 = ({ const Value t199401[] = {K2_84315}; call(G.near6_3171, undefined, t199401, uint32_t(1)); }); ({ const Value t199403[] = {listed({Value(142.0), Value(134.0), Value(122.0)})}; call(t199402, undefined, t199403, uint32_t(1)); }); }), Value(false)}; invoke(t199399, NM(476), SITE(125838), t199400, uint32_t(6)); }); });
}
return P15_84321;
}
// pagoda 101719
Value w13973(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84396 = c[0]; Value i_84397 = c[1]; Value T6_84398 = c[2]; 
const Value t199564 = T6_84398; needObject(t199564); Value r4_84399 = get(t199564, NM(61), SITE(125926)); double n3_84400 = (less(({ const Value t199565[] = {Value(1.0)}; call(r4_84399, undefined, t199565, uint32_t(1)); }), Value(0.4), 0) ? 7.0 : 5.0); double m3_84401 = ({ Value t199567 = get(T6_84398, NM(302), SITE(125927)); (num(t199567) * (1.0 + (0.4 * num(({ const Value t199566[] = {Value(2.0)}; call(r4_84399, undefined, t199566, uint32_t(1)); }))))); }); Value P15_84402 = ({ const Value t199568[] = {K2_84396, get(T6_84398, NM(477), SITE(125928)), add(get(T6_84398, NM(8), SITE(125929)), Value(1.0)), Value(m3_84401), get(T6_84398, NM(49), SITE(125930))}; call(G.pen5_3174, undefined, t199568, uint32_t(5)); }); Value wall6_84403 = ({ const Value t199569 = T6_84398; ({ const Value t199570[] = {listed({Value(206.0), Value(176.0), Value(122.0)})}; invoke(t199569, NM(559), SITE(125931), t199570, uint32_t(1)); }); }); Value roof6_84404 = ({ const Value t199571 = T6_84398; ({ const Value t199572[] = {listed({Value(152.0), Value(78.0), Value(54.0)})}; invoke(t199571, NM(559), SITE(125932), t199572, uint32_t(1)); }); }); Value red_84405 = ({ const Value t199573 = T6_84398; ({ const Value t199574[] = {listed({Value(138.0), Value(54.0), Value(44.0)})}; invoke(t199573, NM(559), SITE(125933), t199574, uint32_t(1)); }); }); const Value t199575 = K2_84396; needObject(t199575); Value c2_84406 = get(t199575, NM(186), SITE(125934));
(void)({ const double t199576 = 0.9; set(c2_84406, NM(290), Value(t199576), SITE(125935)); t199576; });
(void)({ const Value t199577 = P15_84402; ({ const Value t199578[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(1.2), ({ const Value t199579 = T6_84398; ({ const Value t199580[] = {listed({Value(160.0), Value(152.0), Value(136.0)})}; invoke(t199579, NM(559), SITE(125936), t199580, uint32_t(1)); }); })}; invoke(t199577, NM(476), SITE(125937), t199578, uint32_t(5)); }); });
for (Walk t199581(listed({Value((-1.0)), Value(1.0)})); t199581.next();) { Value d_84409 = t199581.now();
{
(void)({ const Value t199582 = P15_84402; ({ const Value t199583[] = {Value(((num(d_84409) * 15.0) - 5.0)), Value(0.0), Value(10.0), Value(3.0), wall6_84403}; invoke(t199582, NM(476), SITE(125938), t199583, uint32_t(5)); }); });
(void)({ const Value t199584 = P15_84402; ({ const Value t199585[] = {listed({listed({Value(((num(d_84409) * 15.0) - 6.6)), Value(3.4)}), listed({Value(((num(d_84409) * 15.0) - 5.0)), Value(3.1), Value(((num(d_84409) * 15.0) - 3.6)), Value(5.0)}), listed({Value(((num(d_84409) * 15.0) + 3.6)), Value(5.0)}), listed({Value(((num(d_84409) * 15.0) + 5.0)), Value(3.1), Value(((num(d_84409) * 15.0) + 6.6)), Value(3.4)}), listed({Value(((num(d_84409) * 15.0) + 5.4)), Value(2.7)}), listed({Value(((num(d_84409) * 15.0) - 5.4)), Value(2.7)})}), roof6_84404}; invoke(t199584, NM(747), SITE(125939), t199585, uint32_t(2)); }); });
}
}
Box* y_84407 = box(Value(1.2)); Box* w_84408 = box(Value(5.4));
{ double e_84410 = 0.0;
for (; (e_84410 < n3_84400); (e_84410 = (e_84410 + 1.0))) {
{
double h4_84411 = (3.0 - (e_84410 * 0.16));
(void)({ const Value t199587 = P15_84402; ({ const Value t199588[] = {Value((-num(w_84408->v))), y_84407->v, Value((num(w_84408->v) * 2.0)), Value(h4_84411), wall6_84403}; invoke(t199587, NM(476), SITE(125940), t199588, uint32_t(5)); }); });
(void)({ const Value t199589 = P15_84402; ({ const Value t199590[] = {Value(((-num(w_84408->v)) * 0.32)), add(y_84407->v, Value(0.2)), Value((num(w_84408->v) * 0.64)), Value((h4_84411 * 0.72)), ({ const Value t199591[] = {K2_84396, ({ const Value t199592[] = {Value((20.0 + e_84410))}; call(r4_84399, undefined, t199592, uint32_t(1)); }), G.KEROSENE_3219}; call(G.pane7_3173, undefined, t199591, uint32_t(3)); })}; invoke(t199589, NM(476), SITE(125941), t199590, uint32_t(5)); }); });
if ((m3_84401 > 2.0)) {
(void)({ const Value t199593 = P15_84402; ({ const Value t199594[] = {({ const Value t199595 = listed({Value((-0.66)), Value(0.66)}); ({ const Value t199596[] = {Value(function(w13974, "", 1, {Value(reinterpret_cast<uint64_t>(w_84408), 0), Value(reinterpret_cast<uint64_t>(y_84407), 0), Value(h4_84411)}, 2))}; invoke(t199595, NM(16), SITE(125942), t199596, uint32_t(1)); }); }), red_84405, Value(Jmax(1.0, (0.2 * m3_84401)))}; invoke(t199593, NM(210), SITE(125943), t199594, uint32_t(3)); }); });
}
(void)({ const Value t199597 = P15_84402; ({ const Value t199598[] = {listed({listed({Value(((-num(w_84408->v)) - 2.2)), add(add(y_84407->v, Value(h4_84411)), Value(0.9))}), listed({Value(((-num(w_84408->v)) - 0.6)), add(add(y_84407->v, Value(h4_84411)), Value(0.1)), Value(((-num(w_84408->v)) + 0.5)), add(add(y_84407->v, Value(h4_84411)), Value(1.5))}), listed({Value((num(w_84408->v) - 0.5)), add(add(y_84407->v, Value(h4_84411)), Value(1.5))}), listed({add(w_84408->v, Value(0.6)), add(add(y_84407->v, Value(h4_84411)), Value(0.1)), add(w_84408->v, Value(2.2)), add(add(y_84407->v, Value(h4_84411)), Value(0.9))}), listed({add(w_84408->v, Value(0.8)), Value((num(add(y_84407->v, Value(h4_84411))) - 0.3))}), listed({Value(((-num(w_84408->v)) - 0.8)), Value((num(add(y_84407->v, Value(h4_84411))) - 0.3))})}), roof6_84404}; invoke(t199597, NM(747), SITE(125944), t199598, uint32_t(2)); }); });
(void)(y_84407->v = add(y_84407->v, Value((h4_84411 + 1.3))));
(void)(w_84408->v = Value((num(w_84408->v) * 0.84)));
}
} }
(void)({ const Value t199599 = P15_84402; ({ const Value t199600[] = {listed({listed({listed({Value(0.0), y_84407->v}), listed({Value(0.0), add(y_84407->v, Value(4.0))})})}), ({ const Value t199601 = T6_84398; ({ const Value t199602[] = {listed({Value(206.0), Value(170.0), Value(88.0)})}; invoke(t199601, NM(559), SITE(125945), t199602, uint32_t(1)); }); }), Value(Jmax(1.2, (0.3 * m3_84401)))}; invoke(t199599, NM(210), SITE(125946), t199600, uint32_t(3)); }); });
(void)({ const Value t199603 = P15_84402; ({ const Value t199604[] = {Value(0.0), add(y_84407->v, Value(1.4)), Value(0.5), ({ const Value t199605 = T6_84398; ({ const Value t199606[] = {listed({Value(206.0), Value(170.0), Value(88.0)})}; invoke(t199605, NM(559), SITE(125947), t199606, uint32_t(1)); }); })}; invoke(t199603, NM(349), SITE(125948), t199604, uint32_t(4)); }); });
if (less(get(get(K2_84396, NM(207), SITE(125949)), NM(65), SITE(125950)), Value(0.01), 1)) {
{
(void)({ const Value t199607[] = {K2_84396, ({ const Value t199608 = P15_84402; ({ const Value t199609[] = {Value(0.0)}; invoke(t199608, NM(477), SITE(125951), t199609, uint32_t(1)); }); }), ({ const Value t199610 = P15_84402; ({ const Value t199611[] = {Value((num(y_84407->v) * 0.5))}; invoke(t199610, NM(560), SITE(125952), t199611, uint32_t(1)); }); }), Value(((num(y_84407->v) * 0.6) * m3_84401)), G.WARM15_3165, Value((0.14 * num(get(get(K2_84396, NM(207), SITE(125953)), NM(65), SITE(125954)))))}; call(G.glow3_3175, undefined, t199607, uint32_t(6)); });
}
}
return undefined;
}
// sampans 101994
Value w13990(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84581 = c[0]; Value i_84582 = c[1]; Value T6_84583 = c[2]; 
const Value t200222 = T6_84583; needObject(t200222); Value r4_84584 = get(t200222, NM(61), SITE(126348)); const Value t200223 = K2_84581; needObject(t200223); Value c2_84585 = get(t200223, NM(186), SITE(126349)); double end2_84586 = (less(({ Value t200226; t200226 = ({ const Value t200230 = get(({ Value t200229 = get(K2_84581, NM(646), SITE(126352)); element(t200229, get(({ const Value t200227 = get(K2_84581, NM(500), SITE(126353)); ({ const Value t200228[] = {get(i_84582, NM(103), SITE(126354)), Value(12.0)}; invoke(t200227, NM(81), SITE(126355), t200228, uint32_t(2)); }); }), NM(650), SITE(126356))); }), NM(701), SITE(126357)); if (t200230.none()) goto L200225; get(t200230, NM(702), SITE(126358)); }); L200225: t200226; }), Value(1.0), 1) ? (num(({ const Value t200224[] = {get(K2_84581, NM(500), SITE(126350)), get(i_84582, NM(103), SITE(126351))}; call(G.far3_1205, undefined, t200224, uint32_t(2)); })) - 16.0) : 214.0);
if ((end2_84586 < 130.0)) {
return undefined;
}
{ double j_84587 = 0.0;
for (; (j_84587 < 4.0); (j_84587 = (j_84587 + 1.0))) {
{
const Value t200236 = listOf((truthy(get(K2_84581, NM(780), SITE(126360))) ? listed({Value(((j_84587 * 34.0) - 51.0)), Value(0.0), Value((truthy(double(i32(j_84587) & i32(1.0))) ? (-1.0) : 1.0))}) : ({ const Value t200232[] = {({ Value t200234 = get(K2_84581, NM(502), SITE(126359)); add(t200234, Value((300.0 * num(({ const Value t200233[] = {Value((4.0 + j_84587))}; call(r4_84584, undefined, t200233, uint32_t(1)); }))))); }), add(Value(1.1), ({ const Value t200235[] = {Value(j_84587)}; call(r4_84584, undefined, t200235, uint32_t(1)); })), Value(125.0), Value(2.0)}; call(G.lap_2972, undefined, t200232, uint32_t(4)); }))); Value run9_84588 = element(t200236, 0.0); Value off3_84589 = element(t200236, 1.0); Value turned3_84590 = element(t200236, 2.0); Value z_84591 = (truthy(get(K2_84581, NM(780), SITE(126362))) ? get(i_84582, NM(493), SITE(126361)) : add(Value((104.0 + (((end2_84586 - 104.0) * j_84587) / 3.0))), off3_84589)); double m3_84592 = ({ Value t200237 = get(K2_84581, NM(116), SITE(126363)); (num(t200237) / num(add(z_84591, get(K2_84581, NM(587), SITE(126364))))); }); Value P15_84593 = ({ const Value t200238[] = {K2_84581, ({ const Value t200239 = K2_84581; ({ const Value t200240[] = {add(get(i_84582, NM(103), SITE(126365)), run9_84588), z_84591}; invoke(t200239, NM(592), SITE(126366), t200240, uint32_t(2)); }); }), ({ const Value t200241 = K2_84581; ({ const Value t200242[] = {({ const Value t200243[] = {K2_84581}; call(G.level_3233, undefined, t200243, uint32_t(1)); }), z_84591}; invoke(t200241, NM(593), SITE(126367), t200242, uint32_t(2)); }); }), Value(m3_84592), get(T6_84583, NM(49), SITE(126368)), ({ const Value t200244[] = {turned3_84590, Value(0.4)}; call(G.broad_2974, undefined, t200244, uint32_t(2)); })}; call(G.pen5_3174, undefined, t200238, uint32_t(6)); });
(void)({ const double t200245 = 0.9; set(c2_84585, NM(290), Value(t200245), SITE(126369)); t200245; });
bool barge_84594 = ((j_84587 == 3.0) && less(({ const Value t200246[] = {Value(9.0)}; call(r4_84584, undefined, t200246, uint32_t(1)); }), Value(0.7), 0));
if (barge_84594) {
{
(void)({ const Value t200247 = P15_84593; ({ const Value t200248[] = {listed({listed({Value((-13.0)), Value(1.8)}), listed({Value((-12.0)), Value((-0.1)), Value((-9.0)), Value((-0.1))}), listed({Value(11.0), Value((-0.1))}), listed({Value(13.0), Value(0.0), Value(14.4), Value(2.0)}), listed({Value(11.0), Value(1.1)}), listed({Value((-8.0)), Value(1.1)})}), ({ const Value t200249 = T6_84583; ({ const Value t200250[] = {listed({Value(112.0), Value(74.0), Value(56.0)})}; invoke(t200249, NM(559), SITE(126370), t200250, uint32_t(1)); }); })}; invoke(t200247, NM(747), SITE(126371), t200248, uint32_t(2)); }); });
(void)({ const Value t200251 = P15_84593; ({ const Value t200252[] = {Value((-12.0)), Value(1.6), Value(5.0), Value(2.4), ({ const Value t200253 = T6_84583; ({ const Value t200254[] = {listed({Value(84.0), Value(122.0), Value(132.0)})}; invoke(t200253, NM(559), SITE(126372), t200254, uint32_t(1)); }); })}; invoke(t200251, NM(476), SITE(126373), t200252, uint32_t(5)); }); });
(void)({ const Value t200255 = P15_84593; ({ const Value t200256[] = {listed({listed({Value((-7.0)), Value(1.1)}), listed({Value((-5.0)), Value(3.6)}), listed({Value((-1.0)), Value(2.6)}), listed({Value(2.0), Value(3.9)}), listed({Value(6.0), Value(2.7)}), listed({Value(9.6), Value(1.1)})}), ({ const Value t200257 = T6_84583; ({ const Value t200258[] = {listed({Value(196.0), Value(160.0), Value(96.0)})}; invoke(t200257, NM(559), SITE(126374), t200258, uint32_t(1)); }); })}; invoke(t200255, NM(562), SITE(126375), t200256, uint32_t(2)); }); });
(void)({ const Value t200259 = P15_84593; ({ const Value t200260[] = {Value((-11.2)), Value(2.4), Value(1.0), Value(0.9), ({ const Value t200261[] = {K2_84581, Value(0.1), G.KEROSENE_3219}; call(G.pane7_3173, undefined, t200261, uint32_t(3)); })}; invoke(t200259, NM(476), SITE(126376), t200260, uint32_t(5)); }); });
(void)({ const Value t200262 = P15_84593; ({ const Value t200263[] = {Value(12.4), Value(1.2), Value(0.22), ({ const Value t200264 = T6_84583; ({ const Value t200265[] = {listed({Value(200.0), Value(60.0), Value(50.0)})}; invoke(t200264, NM(559), SITE(126377), t200265, uint32_t(1)); }); })}; invoke(t200262, NM(349), SITE(126378), t200263, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t200266[] = {K2_84581, P15_84593, Value(0.0), Value(7.0), ({ const Value t200267 = T6_84583; ({ const Value t200268[] = {({ Value t200269 = G.TEAK_3221; element(t200269, j_84587); })}; invoke(t200267, NM(559), SITE(126379), t200268, uint32_t(1)); }); })}; call(G.boat_3230, undefined, t200266, uint32_t(5)); });
if ((m3_84592 > 1.6)) {
{
Value Q6_84595 = ({ const Value t200270[] = {K2_84581, ({ const Value t200271 = P15_84593; ({ const Value t200272[] = {Value((-2.4))}; invoke(t200271, NM(477), SITE(126380), t200272, uint32_t(1)); }); }), ({ const Value t200273 = P15_84593; ({ const Value t200274[] = {Value(0.6)}; invoke(t200273, NM(560), SITE(126381), t200274, uint32_t(1)); }); }), Value(m3_84592), get(T6_84583, NM(49), SITE(126382)), get(P15_84593, NM(370), SITE(126383))}; call(G.pen5_3174, undefined, t200270, uint32_t(6)); }); double w_84596 = (std::sin(({ double t200275 = (num(get(K2_84581, NM(502), SITE(126384))) * 1.6); (t200275 + j_84587); })) * 0.2);
(void)({ const Value t200276 = Q6_84595; ({ const Value t200277[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.1), Value(0.8)})}), listed({listed({Value((-0.14)), Value(0.0)}), listed({Value(0.06), Value(0.8)})})}), ({ const Value t200278 = T6_84583; ({ const Value t200279[] = {listed({Value(60.0), Value(60.0), Value(66.0)})}; invoke(t200278, NM(559), SITE(126385), t200279, uint32_t(1)); }); }), Value(Jmax(1.3, (0.16 * m3_84592)))}; invoke(t200276, NM(210), SITE(126386), t200277, uint32_t(3)); }); });
(void)({ const Value t200280 = Q6_84595; ({ const Value t200281[] = {listed({listed({Value((-0.12)), Value(0.7)}), listed({Value(((-0.06) + (w_84596 * 0.4))), Value(1.36)}), listed({Value((0.24 + (w_84596 * 0.4))), Value(1.36)}), listed({Value(0.24), Value(0.7)})}), ({ const Value t200282 = T6_84583; ({ const Value t200283[] = {listed({Value(120.0), Value(70.0), Value(84.0)})}; invoke(t200282, NM(559), SITE(126387), t200283, uint32_t(1)); }); })}; invoke(t200280, NM(562), SITE(126388), t200281, uint32_t(2)); }); });
(void)({ const Value t200284 = Q6_84595; ({ const Value t200285[] = {listed({listed({listed({Value((0.2 + (w_84596 * 0.4))), Value(1.2)}), listed({Value((0.9 + w_84596)), Value(1.1)})}), listed({listed({Value(((-0.4) + w_84596)), Value(1.9)}), listed({Value((1.8 - w_84596)), Value((-0.7))})})}), get(T6_84583, NM(49), SITE(126389)), Value(1.0)}; invoke(t200284, NM(210), SITE(126390), t200285, uint32_t(3)); }); });
(void)({ const Value t200286[] = {K2_84581, ({ const Value t200287 = Q6_84595; ({ const Value t200288[] = {Value((0.1 + (w_84596 * 0.4)))}; invoke(t200287, NM(477), SITE(126391), t200288, uint32_t(1)); }); }), ({ const Value t200289 = P15_84593; ({ const Value t200290[] = {Value(0.6)}; invoke(t200289, NM(560), SITE(126392), t200290, uint32_t(1)); }); }), Value(m3_84592), Value(1.62), Value(0.3), z_84591}; call(G.cone4_3223, undefined, t200286, uint32_t(7)); });
}
}
}
}
(void)({ const Value t200291 = P15_84593; ({ const Value t200292[] = {listed({listed({listed({Value((-9.0)), Value((-0.1))}), listed({Value((-16.0)), Value((-0.3))})}), listed({listed({Value((-7.0)), Value((-0.3))}), listed({Value((-12.0)), Value((-0.6))})})}), ({ const Value t200293 = K2_84581; ({ const Value t200294[] = {({ const Value t200295 = K2_84581; ({ const Value t200296[] = {get(get(K2_84581, NM(207), SITE(126393)), NM(49), SITE(126394)), G.WHITE14_3164, Value((0.4 * num(get(get(K2_84581, NM(207), SITE(126395)), NM(576), SITE(126396)))))}; invoke(t200295, NM(556), SITE(126397), t200296, uint32_t(3)); }); }), Value(0.35)}; invoke(t200293, NM(555), SITE(126398), t200294, uint32_t(2)); }); }), Value(0.8)}; invoke(t200291, NM(210), SITE(126399), t200292, uint32_t(3)); }); });
if (less(get(get(K2_84581, NM(207), SITE(126400)), NM(65), SITE(126401)), Value(0.01), 1)) {
(void)({ const Value t200297[] = {K2_84581, P15_84593, listed({listed({Value((-1.0)), Value(1.1)})}), G.KEROSENE_3219, Value(0.9), Value(2.0)}; call(G.lampRow_3234, undefined, t200297, uint32_t(6)); });
}
}
} }
return undefined;
}
// cranes 102268
Value w14008(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84783 = c[0]; Value i_84784 = c[1]; Value T6_84785 = c[2]; 
const Value t200899 = T6_84785; needObject(t200899); Value r4_84786 = get(t200899, NM(61), SITE(126782)); double m3_84787 = Jmax(num(get(T6_84785, NM(302), SITE(126783))), 0.3); Value P15_84788 = ({ const Value t200900[] = {K2_84783, get(T6_84785, NM(477), SITE(126784)), add(get(T6_84785, NM(8), SITE(126785)), Value(2.0)), Value(m3_84787), get(T6_84785, NM(49), SITE(126786))}; call(G.pen5_3174, undefined, t200900, uint32_t(5)); }); Value q2_84789 = ({ const Value t200901 = T6_84785; ({ const Value t200902[] = {listed({Value(176.0), Value(170.0), Value(158.0)})}; invoke(t200901, NM(559), SITE(126787), t200902, uint32_t(1)); }); });
(void)({ const double t200903 = 0.9; set(get(K2_84783, NM(186), SITE(126788)), NM(290), Value(t200903), SITE(126789)); t200903; });
{ double j_84790 = 0.0;
for (; (j_84790 < 4.0); (j_84790 = (j_84790 + 1.0))) {
{
double a2_84791 = ((j_84790 - 1.5) * 62.0); double h4_84792 = (34.0 + (46.0 * num(({ const Value t200905[] = {Value(j_84790)}; call(r4_84786, undefined, t200905, uint32_t(1)); })))); double turn8_84793 = ((std::sin(({ double t200906 = (num(get(K2_84783, NM(502), SITE(126790))) * 0.05); (t200906 + (j_84790 * 2.0)); })) * 0.8) + 0.3);
(void)({ const Value t200907 = P15_84788; ({ const Value t200908[] = {Value((a2_84791 - 12.0)), Value(0.0), Value(24.0), Value(h4_84792), q2_84789}; invoke(t200907, NM(476), SITE(126791), t200908, uint32_t(5)); }); });
if ((m3_84787 > 0.4)) {
(void)({ const Value t200909 = P15_84788; ({ const Value t200910[] = {({ const Value t200911 = global(NM(122), SITE(126792)); ({ const Value t200912[] = {made(SHAPE(6), {Value(7.0)}), Value(function(w14009, "", 2, {Value(a2_84791), Value(h4_84792)}, 2))}; invoke(t200911, NM(123), SITE(126793), t200912, uint32_t(2)); }); }), ({ const Value t200913 = K2_84783; ({ const Value t200914[] = {G.BLACK12_3166, Value(0.22)}; invoke(t200913, NM(555), SITE(126794), t200914, uint32_t(2)); }); }), Value(0.7)}; invoke(t200909, NM(210), SITE(126795), t200910, uint32_t(3)); }); });
}
(void)({ const Value t200915 = P15_84788; ({ const Value t200916[] = {listed({listed({listed({Value((a2_84791 + 15.0)), Value(0.0)}), listed({Value((a2_84791 + 15.0)), Value((h4_84792 + 24.0))})}), listed({listed({Value(((a2_84791 + 15.0) - (12.0 * turn8_84793))), Value((h4_84792 + 18.0))}), listed({Value(((a2_84791 + 15.0) + (40.0 * turn8_84793))), Value((h4_84792 + 18.0))})}), listed({listed({Value((a2_84791 + 15.0)), Value((h4_84792 + 24.0))}), listed({Value(((a2_84791 + 15.0) + (34.0 * turn8_84793))), Value((h4_84792 + 18.0))})}), listed({listed({Value((a2_84791 + 15.0)), Value((h4_84792 + 24.0))}), listed({Value(((a2_84791 + 15.0) - (10.0 * turn8_84793))), Value((h4_84792 + 18.0))})}), listed({listed({Value(((a2_84791 + 15.0) + (26.0 * turn8_84793))), Value((h4_84792 + 18.0))}), listed({Value(((a2_84791 + 15.0) + (26.0 * turn8_84793))), Value((h4_84792 + 4.0))})})}), ({ const Value t200917 = T6_84785; ({ const Value t200918[] = {listed({Value(214.0), Value(160.0), Value(62.0)})}; invoke(t200917, NM(559), SITE(126796), t200918, uint32_t(1)); }); }), Value(1.1)}; invoke(t200915, NM(210), SITE(126797), t200916, uint32_t(3)); }); });
if (less(get(get(K2_84783, NM(207), SITE(126798)), NM(65), SITE(126799)), Value(0.01), 1)) {
(void)({ const Value t200919 = T6_84785; ({ const Value t200920[] = {Value((((a2_84791 + 15.0) * m3_84787) / num(get(T6_84785, NM(302), SITE(126800))))), Value((((h4_84792 + 24.0) * m3_84787) / num(get(T6_84785, NM(302), SITE(126801)))))}; invoke(t200919, NM(24), SITE(126802), t200920, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// q2 104233
Value f14122(double e_85659, Value i_85644, Box* y_85652, Box* a2_85654) { Globals& G = *now_; 
return ({ const Value t203407[] = {get(i_85644, NM(492), SITE(128421)), Value(((num(y_85652->v) * 40.0) + e_85659)), Value(Jround((num(a2_85654->v) * 3.0)))}; call(G.hash_268, undefined, t203407, uint32_t(3)); });
}
// bunch 104869
Value f14176(double a2_86121, double b_86122, double e_86123, Value q2_86116, Value P15_86118, Value f3_86119, Value T6_86117) { Globals& G = *now_; 
Value l_86124 = Value(array());
{ double k_86125 = 0.0;
for (; (k_86125 < 11.0); (k_86125 = (k_86125 + 1.0))) {
{
double g_86126 = ({ double t204795 = (k_86125 / 11.0); (t204795 * G.TAU42_3249); }); double R6_86127 = ({ double t204797 = (truthy(double(i32(k_86125) & i32(1.0))) ? 0.25 : 0.2); (t204797 * (1.0 + (0.2 * num(({ const Value t204796[] = {get(q2_86116, NM(495), SITE(129284)), Value(e_86123), Value(k_86125)}; call(G.hash_268, undefined, t204796, uint32_t(3)); }))))); });
(void)({ const Value t204798 = l_86124; ({ const Value t204799[] = {listed({Value((a2_86121 + ((std::cos(g_86126) * R6_86127) * 1.1))), Value((b_86122 + (std::sin(g_86126) * R6_86127)))})}; invoke(t204798, NM(2), SITE(129285), t204799, uint32_t(1)); }); });
}
} }
(void)({ const Value t204800 = P15_86118; ({ const Value t204801[] = {l_86124, ({ const Value t204802[] = {element(listed({listed({Value(168.0), Value(72.0), Value(44.0)}), listed({Value(112.0), Value(42.0), Value(38.0)}), listed({Value(198.0), Value(108.0), Value(52.0)})}), Jmod(e_86123, 3.0))}; call(f3_86119, undefined, t204802, uint32_t(1)); }), Value(less(get(T6_86117, NM(302), SITE(129286)), Value(6.0), 1))}; invoke(t204800, NM(562), SITE(129287), t204801, uint32_t(3)); }); });
return undefined;
}
// seaweed 106030
Value w14264(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86713 = c[0]; Value i_86714 = c[1]; Value T6_86715 = c[2]; 
const Value t206402 = K2_86713; needObject(t206402); Value c2_86716 = get(t206402, NM(186), SITE(130198));
{ double j_86717 = 0.0;
for (; (j_86717 < 4.0); (j_86717 = (j_86717 + 1.0))) {
{
Value z_86718 = ({ Value t206404 = get(i_86714, NM(493), SITE(130199)); add(t206404, Value((j_86717 * 9.0))); }); double m3_86719 = ({ Value t206405 = get(K2_86713, NM(116), SITE(130200)); (num(t206405) / num(add(z_86718, get(K2_86713, NM(587), SITE(130201))))); }); Value y_86720 = ({ const Value t206406 = K2_86713; ({ const Value t206407[] = {Value(0.0), z_86718}; invoke(t206406, NM(593), SITE(130202), t206407, uint32_t(2)); }); });
(void)({ const Value t206408 = c2_86716; invoke(t206408, NM(119), SITE(130203), nullptr, uint32_t(0)); });
{ double e_86721 = (-14.0);
for (; (e_86721 <= 14.0); (e_86721 = (e_86721 + 1.0))) {
{
Value x_86722 = ({ const Value t206410 = K2_86713; ({ const Value t206411[] = {({ Value t206413 = ({ Value t206412 = get(i_86714, NM(103), SITE(130204)); add(t206412, Value((e_86721 * 3.0))); }); add(t206413, Value((double(i32(j_86717) & i32(1.0)) * 1.5))); }), z_86718}; invoke(t206410, NM(592), SITE(130205), t206411, uint32_t(2)); }); });
(void)({ const Value t206414 = c2_86716; ({ const Value t206415[] = {x_86722, y_86720}; invoke(t206414, NM(326), SITE(130206), t206415, uint32_t(2)); }); });
(void)({ const Value t206416 = c2_86716; ({ const Value t206417[] = {x_86722, Value((num(y_86720) - (0.7 * m3_86719)))}; invoke(t206416, NM(276), SITE(130207), t206417, uint32_t(2)); }); });
}
} }
(void)({ const Value t206420 = ({ const Value t206418 = T6_86715; ({ const Value t206419[] = {listed({Value(110.0), Value(88.0), Value(70.0)})}; invoke(t206418, NM(559), SITE(130208), t206419, uint32_t(1)); }); }); set(c2_86716, NM(289), t206420, SITE(130209)); t206420; });
(void)({ const double t206421 = Jmax(0.8, (0.08 * m3_86719)); set(c2_86716, NM(290), Value(t206421), SITE(130210)); t206421; });
(void)({ const Value t206422 = c2_86716; invoke(t206422, NM(291), SITE(130211), nullptr, uint32_t(0)); });
(void)({ const Value t206423 = c2_86716; invoke(t206423, NM(119), SITE(130212), nullptr, uint32_t(0)); });
(void)({ const Value t206424 = c2_86716; ({ const Value t206425[] = {({ const Value t206426 = K2_86713; ({ const Value t206427[] = {Value((num(get(i_86714, NM(103), SITE(130213))) - 42.0)), z_86718}; invoke(t206426, NM(592), SITE(130214), t206427, uint32_t(2)); }); }), Value((num(y_86720) - (0.3 * m3_86719)))}; invoke(t206424, NM(326), SITE(130215), t206425, uint32_t(2)); }); });
(void)({ const Value t206428 = c2_86716; ({ const Value t206429[] = {({ const Value t206430 = K2_86713; ({ const Value t206431[] = {add(get(i_86714, NM(103), SITE(130216)), Value(42.0)), z_86718}; invoke(t206430, NM(592), SITE(130217), t206431, uint32_t(2)); }); }), Value((num(y_86720) - (0.3 * m3_86719)))}; invoke(t206428, NM(276), SITE(130218), t206429, uint32_t(2)); }); });
(void)({ const Value t206434 = ({ const Value t206432 = T6_86715; ({ const Value t206433[] = {listed({Value(117.0), Value(127.0), Value(83.0)})}; invoke(t206432, NM(559), SITE(130219), t206433, uint32_t(1)); }); }); set(c2_86716, NM(289), t206434, SITE(130220)); t206434; });
(void)({ const double t206435 = Jmax(1.0, (0.24 * m3_86719)); set(c2_86716, NM(290), Value(t206435), SITE(130221)); t206435; });
(void)({ const Value t206436 = c2_86716; invoke(t206436, NM(291), SITE(130222), nullptr, uint32_t(0)); });
if ((less(({ const Value t206437[] = {K2_86713, ({ Value t206438 = get(i_86714, NM(492), SITE(130223)); add(t206438, Value(j_86717)); })}; call(G.day10_3080, undefined, t206437, uint32_t(2)); }), Value(0.4), 1) && (m3_86719 > 2.0))) {
{
double X_86723 = ({ double t206439 = (num(get(i_86714, NM(103), SITE(130224))) - 24.0); (t206439 + (j_86717 * 15.0)); }); Value q2_86724 = ({ const Value t206440 = T6_86715; ({ const Value t206441[] = {({ Value t206443 = G.STRONG_3088; element(t206443, Jmod(num(({ double t206442 = (j_86717 * 2.0); add(Value(t206442), get(i_86714, NM(492), SITE(130225))); })), 7.0)); })}; invoke(t206440, NM(559), SITE(130226), t206441, uint32_t(1)); }); }); Value P15_86725 = ({ const Value t206444[] = {K2_86713, ({ const Value t206445 = K2_86713; ({ const Value t206446[] = {Value(X_86723), z_86718}; invoke(t206445, NM(592), SITE(130227), t206446, uint32_t(2)); }); }), y_86720, Value(m3_86719), get(T6_86715, NM(49), SITE(130228)), Value((truthy(double(i32(j_86717) & i32(1.0))) ? (-1.0) : 1.0))}; call(G.pen5_3174, undefined, t206444, uint32_t(6)); });
(void)({ const Value t206447 = P15_86725; ({ const Value t206448[] = {listed({listed({Value((-0.34)), Value(0.0)}), listed({Value((-0.24)), Value(0.8)}), listed({Value(0.22), Value(0.84)}), listed({Value(0.4), Value(0.0)})}), q2_86724}; invoke(t206447, NM(562), SITE(130229), t206448, uint32_t(2)); }); });
(void)({ const Value t206449 = P15_86725; ({ const Value t206450[] = {listed({listed({Value((-0.24)), Value(0.8)}), listed({Value(0.2), Value(1.24)}), listed({Value(0.5), Value(1.1)}), listed({Value(0.24), Value(0.74)})}), ({ const Value t206451 = T6_86715; ({ const Value t206452[] = {({ Value t206454 = G.STRONG_3088; element(t206454, Jmod(num(({ double t206453 = ((j_86717 * 2.0) + 3.0); add(Value(t206453), get(i_86714, NM(492), SITE(130230))); })), 7.0)); })}; invoke(t206451, NM(559), SITE(130231), t206452, uint32_t(1)); }); })}; invoke(t206449, NM(562), SITE(130232), t206450, uint32_t(2)); }); });
(void)({ const Value t206455 = P15_86725; ({ const Value t206456[] = {Value(0.5), Value(1.24), Value(0.15), ({ const Value t206457 = T6_86715; ({ const Value t206458[] = {({ Value t206459 = G.STRONG_3088; element(t206459, Jmod((j_86717 + 5.0), 7.0)); })}; invoke(t206457, NM(559), SITE(130233), t206458, uint32_t(1)); }); })}; invoke(t206455, NM(349), SITE(130234), t206456, uint32_t(4)); }); });
(void)({ const Value t206460 = P15_86725; ({ const Value t206461[] = {listed({listed({listed({Value(0.36), Value(1.06)}), listed({Value(0.66), Value(0.4)})})}), ({ const Value t206462 = T6_86715; ({ const Value t206463[] = {listed({Value(96.0), Value(68.0), Value(52.0)})}; invoke(t206462, NM(559), SITE(130235), t206463, uint32_t(1)); }); }), Value(1.2)}; invoke(t206460, NM(210), SITE(130236), t206461, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// grapepickers 106266
Value w14287(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86876 = c[0]; Value q2_86877 = c[1]; Value T6_86878 = c[2]; 
Value f3_86879 = get(T6_86878, NM(204), SITE(130506));
{ double j_86881 = 0.0;
for (; (j_86881 < 4.0); (j_86881 = (j_86881 + 1.0))) {
(void)({ const Value t206919 = K2_86876; ({ const Value t206920[] = {Value(({ double t206921 = (num(get(q2_86877, NM(103), SITE(130507))) - 6.0); (t206921 + (j_86881 * 3.2)); })), ({ Value t206922 = get(q2_86877, NM(493), SITE(130508)); add(t206922, Value(double(i32(j_86881) & i32(1.0)))); }), ({ Obj* t206923 = object(5); copyInto(t206923, ({ const Value t206924 = K2_86876; ({ const Value t206925[] = {({ Value t206926 = get(q2_86877, NM(495), SITE(130509)); add(t206926, Value(j_86881)); })}; invoke(t206924, NM(631), SITE(130510), t206925, uint32_t(1)); }); })); t206923->put(NM(361), TX(1076)); t206923->put(NM(370), Value((truthy(double(i32(j_86881) & i32(1.0))) ? (-1.0) : 1.0))); t206923->put(NM(297), Value(1.0)); t206923->put(NM(469), ({ Value t206927 = listed({TX(13085), TX(13057), TX(13199)}); element(t206927, Jmod(j_86881, 3.0)); })); Value{t206923}; })}; invoke(t206919, NM(505), SITE(130511), t206920, uint32_t(3)); }); });
} }
Value P15_86880 = ({ const Value t206928[] = {K2_86876, get(T6_86878, NM(7), SITE(130512)), get(T6_86878, NM(8), SITE(130513)), get(T6_86878, NM(302), SITE(130514)), get(T6_86878, NM(190), SITE(130515))}; call(G.pen5_3174, undefined, t206928, uint32_t(5)); });
{ double e_86882 = 0.0;
for (; (e_86882 < 5.0); (e_86882 = (e_86882 + 1.0))) {
{
(void)({ const Value t206930 = P15_86880; ({ const Value t206931[] = {Value((4.6 + (Jmod(e_86882, 3.0) * 0.72))), Value((double(i32((e_86882 / 3.0)) | i32(0.0)) * 0.36)), Value(0.66), Value(0.34), ({ const Value t206932[] = {listed({Value(206.0), Value(96.0), Value(60.0)})}; call(f3_86879, undefined, t206932, uint32_t(1)); })}; invoke(t206930, NM(476), SITE(130516), t206931, uint32_t(5)); }); });
(void)({ const Value t206933 = P15_86880; ({ const Value t206934[] = {({ const Value t206935[] = {Value(double(i32(num(({ Value t206936 = get(q2_86877, NM(495), SITE(130517)); add(t206936, Value(e_86882)); }))) & i32(255.0))), Value((4.93 + (Jmod(e_86882, 3.0) * 0.72))), Value(((double(i32((e_86882 / 3.0)) | i32(0.0)) * 0.36) + 0.36)), Value(0.27), Value(0.1), Value(9.0), Value(0.3)}; call(G.blob2_3187, undefined, t206935, uint32_t(7)); }), ({ const Value t206937[] = {listed({Value(92.0), Value(60.0), Value(96.0)})}; call(f3_86879, undefined, t206937, uint32_t(1)); }), Value(false)}; invoke(t206933, NM(562), SITE(130518), t206934, uint32_t(3)); }); });
}
} }
(void)({ const Value t206938 = K2_86876; ({ const Value t206939[] = {made(SHAPE(520), {TX(180), add(get(q2_86877, NM(103), SITE(130519)), Value(10.6)), Value((-1.0)), Value(0.0), Value(3.6), TX(13200), Value(0.0), Value(1.0), Value(true)}), get(q2_86877, NM(493), SITE(130520)), Value(function(w14288, "", 1, {q2_86877, K2_86876}, 2))}; invoke(t206938, NM(1596), SITE(130521), t206939, uint32_t(3)); }); });
return undefined;
}
// function 106274
Value w14288(const Call& c) { (void)c;   const Value q2_86877 = c.fn->held_()[0]; const Value K2_86876 = c.fn->held_()[1];  Value X_86883 = c[0]; 
return (less(get(q2_86877, NM(493), SITE(130527)), Value(52.0), 0) ? ({ const Value t206940 = get(K2_86876, NM(500), SITE(130522)); ({ const Value t206941[] = {X_86883}; invoke(t206940, NM(42), SITE(130523), t206941, uint32_t(1)); }); }) : ({ const Value t206942 = get(K2_86876, NM(104), SITE(130524)); ({ const Value t206943[] = {X_86883, get(q2_86877, NM(493), SITE(130525))}; invoke(t206942, NM(81), SITE(130526), t206943, uint32_t(2)); }); }));
}
// bootdancers 106469
Value w14311(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87034 = c[0]; Value q2_87035 = c[1]; Value T6_87036 = c[2]; 
double w_87037 = (num(get(K2_87034, NM(502), SITE(130817))) * 5.0);
{ double j_87038 = 0.0;
for (; (j_87038 < 5.0); (j_87038 = (j_87038 + 1.0))) {
{
Value X_87039 = ({ Value t207347 = get(q2_87035, NM(103), SITE(130818)); add(t207347, Value(((j_87038 - 2.0) * 1.3))); }); double up6_87040 = (Jmax(0.0, std::sin((w_87037 + ((truthy(double(i32(j_87038) & i32(1.0))) ? M_PI : 0.0) * 0.0)))) * 0.12); const Value t207349 = listOf(({ const Value t207348[] = {K2_87034, X_87039, get(q2_87035, NM(493), SITE(130819))}; call(G.foot4_3225, undefined, t207348, uint32_t(3)); })); Value x_87041 = element(t207349, 0.0); Value y_87042 = element(t207349, 1.0); Value m3_87043 = element(t207349, 2.0); const Value t207350 = K2_87034; needObject(t207350); Value c2_87044 = get(t207350, NM(186), SITE(130820));
(void)({ const Value t207351 = c2_87044; invoke(t207351, NM(35), SITE(130821), nullptr, uint32_t(0)); });
(void)({ const Value t207352 = c2_87044; ({ const Value t207353[] = {Value(0.0), Value(((-up6_87040) * num(m3_87043)))}; invoke(t207352, NM(187), SITE(130822), t207353, uint32_t(2)); }); });
(void)({ const Value t207354 = K2_87034; ({ const Value t207355[] = {X_87039, get(q2_87035, NM(493), SITE(130823)), ({ Obj* t207356 = object(4); copyInto(t207356, ({ const Value t207357 = K2_87034; ({ const Value t207358[] = {({ Value t207359 = get(q2_87035, NM(495), SITE(130824)); add(t207359, Value(j_87038)); })}; invoke(t207357, NM(631), SITE(130825), t207358, uint32_t(1)); }); })); t207356->put(NM(460), ({ Value t207360 = listed({TX(13201), TX(13202)}); element(t207360, double(i32(num(get(q2_87035, NM(495), SITE(130826)))) & i32(1.0))); })); t207356->put(NM(361), ((std::sin((w_87037 * 0.5)) > 0.0) ? TX(1076) : TX(1413))); t207356->put(NM(370), Value(((std::sin((w_87037 * 0.125)) > 0.0) ? 1.0 : (-1.0)))); Value{t207356}; })}; invoke(t207354, NM(505), SITE(130827), t207355, uint32_t(3)); }); });
Value P15_87045 = ({ const Value t207361[] = {K2_87034, x_87041, y_87042, m3_87043, get(T6_87036, NM(190), SITE(130828))}; call(G.pen5_3174, undefined, t207361, uint32_t(5)); });
(void)({ const Value t207362 = P15_87045; ({ const Value t207363[] = {Value((-0.17)), Value(0.0), Value(0.14), Value(0.4), ({ const Value t207364 = T6_87036; ({ const Value t207365[] = {listed({Value(54.0), Value(56.0), Value(60.0)})}; invoke(t207364, NM(204), SITE(130829), t207365, uint32_t(1)); }); })}; invoke(t207362, NM(476), SITE(130830), t207363, uint32_t(5)); }); });
(void)({ const Value t207366 = P15_87045; ({ const Value t207367[] = {Value(0.04), Value(0.0), Value(0.14), Value(0.4), ({ const Value t207368 = T6_87036; ({ const Value t207369[] = {listed({Value(54.0), Value(56.0), Value(60.0)})}; invoke(t207368, NM(204), SITE(130831), t207369, uint32_t(1)); }); })}; invoke(t207366, NM(476), SITE(130832), t207367, uint32_t(5)); }); });
(void)({ const Value t207370 = c2_87044; invoke(t207370, NM(40), SITE(130833), nullptr, uint32_t(0)); });
}
} }
{ double j_87046 = 0.0;
for (; (j_87046 < 4.0); (j_87046 = (j_87046 + 1.0))) {
(void)({ const Value t207372 = K2_87034; ({ const Value t207373[] = {({ Value t207375 = get(q2_87035, NM(103), SITE(130834)); add(t207375, Value(({ double t207374 = (truthy(double(i32(j_87046) & i32(1.0))) ? 1.0 : (-1.0)); (t207374 * (4.4 + (j_87046 * 0.5))); }))); }), get(q2_87035, NM(493), SITE(130835)), ({ Obj* t207376 = object(3); copyInto(t207376, ({ const Value t207377 = K2_87034; ({ const Value t207378[] = {({ Value t207379 = add(get(q2_87035, NM(495), SITE(130836)), Value(9.0)); add(t207379, Value(j_87046)); })}; invoke(t207377, NM(631), SITE(130837), t207378, uint32_t(1)); }); })); t207376->put(NM(370), Value((truthy(double(i32(j_87046) & i32(1.0))) ? (-1.0) : 1.0))); t207376->put(NM(84), ((j_87046 == 2.0) ? TX(1075) : ({ 0.0; undefined; }))); Value{t207376}; })}; invoke(t207372, NM(505), SITE(130838), t207373, uint32_t(3)); }); });
} }
return undefined;
}
// function 107851
Value w14390(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_87247 = c.fn->held_()[0];   
(void)({ const Value t207642 = S44_87247; ({ const Value t207643[] = {Value((-2.5)), made(SHAPE(2069), {Value(0.1), TX(1076), Value(1.0), Value(1.0)})}; invoke(t207642, NM(505), SITE(130938), t207643, uint32_t(2)); }); });
(void)({ const Value t207644[] = {S44_87247, Value(0.9), Value(0.0)}; call(G.table7_3360, undefined, t207644, uint32_t(3)); });
(void)({ const Value t207645[] = {S44_87247, Value(2.6), Value(1.0)}; call(G.table7_3360, undefined, t207645, uint32_t(3)); });
return undefined;
}
// species 108421
Value w14482(const Call& c) { (void)c;     Value r4_87567 = c[0]; 
return (less(r4_87567, Value(0.34), 0) ? listed({TX(12610), Value(7.0), Value(13.0)}) : (less(r4_87567, Value(0.5), 0) ? listed({TX(13313), Value(7.0), Value(12.0)}) : (less(r4_87567, Value(0.72), 0) ? listed({TX(1490), Value(2.6), Value(4.6)}) : (less(r4_87567, Value(0.84), 0) ? listed({TX(2564), Value(6.0), Value(11.0)}) : listed({TX(34), Value(8.0), Value(14.0)})))));
}
// function 109995
Value w14570(const Call& c) { (void)c;     Value a2_87995 = c[0]; Value b_87996 = c[1]; 
return Value(({ Value t209395 = element(b_87996, 3.0); (num(t209395) - num(element(a2_87995, 3.0))); }));
}
// truckstop 110489
Value w14610(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88323 = c[0]; Value i_88324 = c[1]; Value T6_88325 = c[2]; 
Value P15_88326 = ({ const Value t210655[] = {K2_88323, i_88324, T6_88325}; call(G.begin_3421, undefined, t210655, uint32_t(3)); }); Value q2_88327 = ({ const Value t210656 = T6_88325; ({ const Value t210657[] = {listed({Value(226.0), Value(222.0), Value(210.0)})}; invoke(t210656, NM(559), SITE(132649), t210657, uint32_t(1)); }); }); const Value t210658 = K2_88323; needObject(t210658); Value L5_88328 = get(t210658, NM(207), SITE(132650));
(void)({ const Value t210659 = P15_88326; ({ const Value t210660[] = {Value((-10.0)), Value(0.0), Value(24.0), Value(4.6), q2_88327}; invoke(t210659, NM(476), SITE(132651), t210660, uint32_t(5)); }); });
(void)({ const Value t210661 = P15_88326; ({ const Value t210662[] = {Value((-10.0)), Value(3.4), Value(24.0), Value(1.2), ({ const Value t210663 = T6_88325; ({ const Value t210664[] = {listed({Value(188.0), Value(66.0), Value(58.0)})}; invoke(t210663, NM(559), SITE(132652), t210664, uint32_t(1)); }); })}; invoke(t210661, NM(476), SITE(132653), t210662, uint32_t(5)); }); });
(void)({ const Value t210665 = P15_88326; ({ const Value t210666[] = {TX(13390), Value(2.0), Value(3.66), Value(0.8), ({ const Value t210667 = K2_88323; ({ const Value t210668[] = {G.WHITE17_3410, Value(0.95)}; invoke(t210667, NM(555), SITE(132654), t210668, uint32_t(2)); }); })}; invoke(t210665, NM(39), SITE(132655), t210666, uint32_t(5)); }); });
(void)({ const Value t210669 = P15_88326; ({ const Value t210670[] = {Value((-8.0)), Value(0.8), Value(14.0), Value(2.0), ({ const Value t210671 = K2_88323; ({ const Value t210672[] = {({ const Value t210673 = K2_88323; ({ const Value t210674[] = {({ const Value t210675 = L5_88328; ({ const Value t210676[] = {listed({Value(88.0), Value(106.0), Value(112.0)})}; invoke(t210675, NM(193), SITE(132656), t210676, uint32_t(1)); }); }), G.WARM18_3411, Value((0.85 * num(get(L5_88328, NM(65), SITE(132657)))))}; invoke(t210673, NM(556), SITE(132658), t210674, uint32_t(3)); }); })}; invoke(t210671, NM(555), SITE(132659), t210672, uint32_t(1)); }); })}; invoke(t210669, NM(476), SITE(132660), t210670, uint32_t(5)); }); });
(void)({ const Value t210677 = P15_88326; ({ const Value t210678[] = {listed({listed({listed({Value(24.0), Value(0.0)}), listed({Value(24.0), Value(25.0)})}), listed({listed({Value(27.0), Value(0.0)}), listed({Value(27.0), Value(25.0)})})}), ({ const Value t210679 = T6_88325; ({ const Value t210680[] = {listed({Value(170.0), Value(174.0), Value(176.0)})}; invoke(t210679, NM(559), SITE(132661), t210680, uint32_t(1)); }); }), Value(1.4)}; invoke(t210677, NM(210), SITE(132662), t210678, uint32_t(3)); }); });
(void)({ const Value t210681 = P15_88326; ({ const Value t210682[] = {Value(19.0), Value(22.0), Value(13.0), Value(8.0), ({ const Value t210683 = T6_88325; ({ const Value t210684[] = {listed({Value(52.0), Value(92.0), Value(128.0)})}; invoke(t210683, NM(559), SITE(132663), t210684, uint32_t(1)); }); })}; invoke(t210681, NM(476), SITE(132664), t210682, uint32_t(5)); }); });
(void)({ const Value t210685[] = {K2_88323, P15_88326, TX(12525), Value(25.5), Value(26.4), Value(2.6), get(G.NEON3_3169, NM(1107), SITE(132665))}; call(G.neonText2_3177, undefined, t210685, uint32_t(7)); });
(void)({ const Value t210686[] = {K2_88323, P15_88326, TX(13391), Value(25.5), Value(23.4), Value(1.9), get(G.NEON3_3169, NM(613), SITE(132666))}; call(G.neonText2_3177, undefined, t210686, uint32_t(7)); });
(void)({ const Value t210687[] = {K2_88323, i_88324, Value((num(get(i_88324, NM(493), SITE(132667))) - 5.0)), listed({listed({Value((-32.0)), TX(12528), TX(13067), Value(1.0)}), listed({Value((-52.0)), TX(2243), TX(13392), Value(1.0)}), listed({Value(38.0), TX(12528), TX(11993), Value((-1.0))})})}; call(G.cars4_3424, undefined, t210687, uint32_t(4)); });
(void)({ const Value t210688[] = {K2_88323, P15_88326, listed({listed({Value((-10.0)), Value(5.0)}), listed({Value(2.0), Value(5.0)}), listed({Value(14.0), Value(5.0)})}), G.WHITE17_3410}; call(G.lampRow_3234, undefined, t210688, uint32_t(4)); });
return undefined;
}
// pinkbird 110828
Value w14644(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88577 = c[0]; Value q2_88578 = c[1]; Value T6_88579 = c[2]; 
Value P15_88580 = ({ const Value t211331[] = {K2_88577, T6_88579}; call(G.small6_3422, undefined, t211331, uint32_t(2)); });
for (Walk t211332(listed({listed({Value((-0.7)), Value(1.0)}), listed({Value(0.5), Value((-1.0))}), listed({Value(1.7), Value(1.0)})})); t211332.next();) { const Value t211333 = listOf(t211332.now()); Value a2_88581 = element(t211333, 0.0); Value d_88582 = element(t211333, 1.0);
{
(void)({ const Value t211334 = P15_88580; ({ const Value t211335[] = {listed({listed({listed({a2_88581, Value(0.0)}), listed({a2_88581, Value(0.55)})}), listed({listed({add(a2_88581, Value((0.08 * num(d_88582)))), Value(0.0)}), listed({add(a2_88581, Value((0.08 * num(d_88582)))), Value(0.55)})})}), get(T6_88579, NM(190), SITE(133093)), Value(0.9)}; invoke(t211334, NM(210), SITE(133094), t211335, uint32_t(3)); }); });
(void)({ const Value t211336 = P15_88580; ({ const Value t211337[] = {listed({listed({Value((num(a2_88581) - (0.36 * num(d_88582)))), Value(0.72)}), listed({Value((num(a2_88581) - (0.1 * num(d_88582)))), Value(0.45), add(a2_88581, Value((0.2 * num(d_88582)))), Value(0.58)}), listed({add(a2_88581, Value((0.32 * num(d_88582)))), Value(0.8), add(a2_88581, Value((0.16 * num(d_88582)))), Value(0.98)}), listed({add(a2_88581, Value((0.06 * num(d_88582)))), Value(1.14), add(a2_88581, Value((0.24 * num(d_88582)))), Value(1.16)}), listed({add(a2_88581, Value((0.4 * num(d_88582)))), Value(1.12), add(a2_88581, Value((0.36 * num(d_88582)))), Value(0.98)}), listed({add(a2_88581, Value((0.3 * num(d_88582)))), Value(1.28), add(a2_88581, Value((0.12 * num(d_88582)))), Value(1.24)}), listed({Value((num(a2_88581) - (0.04 * num(d_88582)))), Value(1.12), add(a2_88581, Value((0.1 * num(d_88582)))), Value(0.9)}), listed({a2_88581, Value(0.84), Value((num(a2_88581) - (0.36 * num(d_88582)))), Value(0.72)})}), ({ const Value t211338 = T6_88579; ({ const Value t211339[] = {listed({Value(232.0), Value(128.0), Value(146.0)})}; invoke(t211338, NM(204), SITE(133095), t211339, uint32_t(1)); }); })}; invoke(t211336, NM(747), SITE(133096), t211337, uint32_t(2)); }); });
}
}
return undefined;
}
// airboat 110980
Value w14661(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88687 = c[0]; Value q2_88688 = c[1]; Value T6_88689 = c[2]; 
const Value t211696 = listOf(({ const Value t211692[] = {({ Value t211695 = get(K2_88687, NM(502), SITE(133331)); add(t211695, Value((num(({ const Value t211693 = T6_88689; ({ const Value t211694[] = {Value(2.0)}; invoke(t211693, NM(61), SITE(133332), t211694, uint32_t(1)); }); })) * 90.0))); }), Value(13.0), Value(170.0), Value(9.0)}; call(G.lap_2972, undefined, t211692, uint32_t(4)); })); Value u_88690 = element(t211696, 0.0); Value off3_88691 = element(t211696, 1.0); Value h4_88692 = element(t211696, 2.0); Value z_88693 = add(get(q2_88688, NM(493), SITE(133333)), off3_88691); Value X_88694 = add(get(q2_88688, NM(103), SITE(133334)), u_88690); double m3_88695 = ({ Value t211697 = get(K2_88687, NM(116), SITE(133335)); (num(t211697) / num(add(z_88693, get(K2_88687, NM(587), SITE(133336))))); }); Value x_88696 = ({ const Value t211698 = K2_88687; ({ const Value t211699[] = {X_88694, z_88693}; invoke(t211698, NM(592), SITE(133337), t211699, uint32_t(2)); }); });
if ((less(x_88696, Value((num(get(get(K2_88687, NM(476), SITE(133338)), NM(7), SITE(133339))) - 60.0)), 0) || less(x_88696, add(get(K2_88687, NM(595), SITE(133340)), Value(60.0)), 1))) {
return undefined;
}
(void)({ const double t211700 = 0.9; set(get(K2_88687, NM(186), SITE(133341)), NM(290), Value(t211700), SITE(133342)); t211700; });
(void)({ Value t211707 = ({ const Value t211701[] = {K2_88687, x_88696, ({ const Value t211702 = K2_88687; ({ const Value t211703[] = {({ const Value t211704 = get(K2_88687, NM(104), SITE(133343)); ({ const Value t211705[] = {X_88694, z_88693}; invoke(t211704, NM(81), SITE(133344), t211705, uint32_t(2)); }); }), z_88693}; invoke(t211702, NM(593), SITE(133345), t211703, uint32_t(2)); }); }), Value(m3_88695), get(T6_88689, NM(190), SITE(133346)), ({ const Value t211706[] = {h4_88692, Value(0.4)}; call(G.broad_2974, undefined, t211706, uint32_t(2)); })}; call(G.pen5_3174, undefined, t211701, uint32_t(6)); }); Value t211708 = Value(function(w14662, "", 1, {T6_88689}, 2)); f3288(K2_88687, t211707, t211708, get(q2_88688, NM(495), SITE(133347)), u_88690, true); });
(void)({ const double t211709 = 1.0; set(get(K2_88687, NM(186), SITE(133348)), NM(30), Value(t211709), SITE(133349)); t211709; });
return undefined;
}
// castnet 113485
Value w14858(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89980 = c[0]; Value q2_89981 = c[1]; Value T6_89982 = c[2]; 
Value f3_89983 = get(T6_89982, NM(204), SITE(135518)); double t_89984 = Jmod(num(({ double t215607 = (num(get(K2_89980, NM(502), SITE(135519))) * 0.16); add(Value(t215607), ({ const Value t215605 = T6_89982; ({ const Value t215606[] = {Value(1.0)}; invoke(t215605, NM(61), SITE(135520), t215606, uint32_t(1)); }); })); })), 1.0); Value P15_89985 = ({ const Value t215608[] = {K2_89980, T6_89982}; call(G.S02_3526, undefined, t215608, uint32_t(2)); }); double d_89986 = (less(({ const Value t215609 = T6_89982; ({ const Value t215610[] = {Value(2.0)}; invoke(t215609, NM(61), SITE(135521), t215610, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double far8_89988 = (less(get(q2_89981, NM(493), SITE(135522)), Value(50.0), 1) ? 122.0 : 92.0); bool wet7_89989 = less(({ const Value t215611 = get(K2_89980, NM(104), SITE(135523)); ({ const Value t215612[] = {add(get(q2_89981, NM(103), SITE(135524)), Value((5.0 * d_89986))), Value(far8_89988)}; invoke(t215611, NM(81), SITE(135525), t215612, uint32_t(2)); }); }), Value(0.0), 0);
(void)({ const Value t215613 = K2_89980; ({ const Value t215614[] = {get(q2_89981, NM(103), SITE(135526)), get(q2_89981, NM(493), SITE(135527)), ({ Obj* t215615 = object(4); copyInto(t215615, ({ const Value t215616 = K2_89980; ({ const Value t215617[] = {get(q2_89981, NM(495), SITE(135528))}; invoke(t215616, NM(631), SITE(135529), t215617, uint32_t(1)); }); })); t215615->put(NM(361), ((t_89984 < 0.2) ? TX(1076) : ((t_89984 < 0.34) ? TX(1413) : TX(500)))); t215615->put(NM(370), Value(d_89986)); t215615->put(NM(297), Value(1.0)); Value{t215615}; })}; invoke(t215613, NM(505), SITE(135530), t215614, uint32_t(3)); }); });
Value u_89990 = ({ const Value t215618[] = {Value(t_89984), Value(0.14), Value(0.34)}; call(G.ease_267, undefined, t215618, uint32_t(3)); });
if (((wet7_89989 && (t_89984 > 0.14)) && (t_89984 < 0.5))) {
{
Value zz_89992 = ({ const Value t215619[] = {get(q2_89981, NM(493), SITE(135531)), Value(far8_89988), u_89990}; call(G.mix3_265, undefined, t215619, uint32_t(3)); }); Value Q6_89993 = ({ const Value t215620[] = {K2_89980, ({ const Value t215621 = K2_89980; ({ const Value t215622[] = {get(q2_89981, NM(103), SITE(135532)), zz_89992}; invoke(t215621, NM(592), SITE(135533), t215622, uint32_t(2)); }); }), ({ const Value t215623[] = {get(T6_89982, NM(8), SITE(135534)), ({ const Value t215624 = K2_89980; ({ const Value t215625[] = {Value(0.0), Value(far8_89988)}; invoke(t215624, NM(593), SITE(135535), t215625, uint32_t(2)); }); }), u_89990}; call(G.mix3_265, undefined, t215623, uint32_t(3)); }), Value(({ Value t215626 = get(K2_89980, NM(116), SITE(135536)); (num(t215626) / num(add(zz_89992, get(K2_89980, NM(587), SITE(135537))))); })), get(T6_89982, NM(190), SITE(135538))}; call(G.pen5_3174, undefined, t215620, uint32_t(5)); }); double r4_89994 = (0.3 + (1.7 * num(u_89990))); double h4_89995 = (({ double t215627 = (1.6 * (1.0 - num(u_89990))); (t215627 + (2.4 * std::sin((M_PI * num(u_89990))))); }) + 0.1); double g_89996 = (1.0 - num(({ const Value t215628[] = {Value(t_89984), Value(0.4), Value(0.5)}; call(G.ease_267, undefined, t215628, uint32_t(3)); }))); double cx_89997 = (1.0 + (4.0 * num(u_89990))); Value l_89998 = ({ const Value t215629 = global(NM(122), SITE(135539)); ({ const Value t215630[] = {made(SHAPE(6), {Value(19.0)}), Value(function(w14860, "", 2, {Value(cx_89997), Value(r4_89994), Value(h4_89995), Value(d_89986)}, 2))}; invoke(t215629, NM(123), SITE(135540), t215630, uint32_t(2)); }); });
(void)({ const Value t215631 = Q6_89993; ({ const Value t215632[] = {({ Arr* t215633 = array(2); t215633->push(l_89998); spread(t215633, ({ const Value t215634 = global(NM(122), SITE(135541)); ({ const Value t215635[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w14861, "", 2, {Value(cx_89997), Value(h4_89995), Value(r4_89994), Value(d_89986)}, 2))}; invoke(t215634, NM(123), SITE(135542), t215635, uint32_t(2)); }); })); Value{t215633}; }), ({ const Value t215636 = K2_89980; ({ const Value t215637[] = {({ const Value t215638 = K2_89980; ({ const Value t215639[] = {({ const Value t215640 = get(K2_89980, NM(207), SITE(135543)); ({ const Value t215641[] = {listed({Value(236.0), Value(236.0), Value(226.0)})}; invoke(t215640, NM(193), SITE(135544), t215641, uint32_t(1)); }); }), get(get(K2_89980, NM(207), SITE(135545)), NM(104), SITE(135546)), Value((0.2 * num(get(get(K2_89980, NM(207), SITE(135547)), NM(65), SITE(135548)))))}; invoke(t215638, NM(556), SITE(135549), t215639, uint32_t(3)); }); }), Value((0.8 * g_89996))}; invoke(t215636, NM(555), SITE(135550), t215637, uint32_t(2)); }); }), Value(0.9)}; invoke(t215631, NM(210), SITE(135551), t215632, uint32_t(3)); }); });
}
}
(void)({ const Value t215642 = P15_89985; ({ const Value t215643[] = {listed({listed({Value(f14859((-1.3), d_89986)), Value(0.0)}), listed({Value(f14859((-1.38), d_89986)), Value(0.42)}), listed({Value(f14859((-0.9), d_89986)), Value(0.42)}), listed({Value(f14859((-0.98), d_89986)), Value(0.0)})}), ({ const Value t215644[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; call(f3_89983, undefined, t215644, uint32_t(1)); })}; invoke(t215642, NM(562), SITE(135552), t215643, uint32_t(2)); }); });
return undefined;
}
// raccoons 113643
Value w14877(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90104 = c[0]; Value q2_90105 = c[1]; Value T6_90106 = c[2]; 
Value P15_90107 = ({ const Value t215960[] = {K2_90104, T6_90106}; call(G.S02_3526, undefined, t215960, uint32_t(2)); }); Value f3_90108 = get(T6_90106, NM(204), SITE(135724));
(void)({ const Value t215961 = P15_90107; ({ const Value t215962[] = {listed({listed({Value((-0.36)), Value(0.0)}), listed({Value((-0.42)), Value(0.9)}), listed({Value(0.42), Value(0.9)}), listed({Value(0.36), Value(0.0)})}), ({ const Value t215963[] = {listed({Value(92.0), Value(112.0), Value(96.0)})}; call(f3_90108, undefined, t215963, uint32_t(1)); })}; invoke(t215961, NM(562), SITE(135725), t215962, uint32_t(2)); }); });
(void)({ const Value t215964 = P15_90107; ({ const Value t215965[] = {listed({listed({Value((-0.5)), Value(0.9)}), listed({Value((-0.3)), Value(1.1)}), listed({Value(0.5), Value(1.3)}), listed({Value(0.56), Value(1.16)})}), ({ const Value t215966[] = {listed({Value(82.0), Value(100.0), Value(88.0)})}; call(f3_90108, undefined, t215966, uint32_t(1)); })}; invoke(t215964, NM(562), SITE(135726), t215965, uint32_t(2)); }); });
{ double e_90109 = 0.0;
for (; (e_90109 < 3.0); (e_90109 = (e_90109 + 1.0))) {
{
Value a2_90110 = ({ Value t215968 = listed({Value((-1.1)), Value(0.06), Value(1.2)}); element(t215968, e_90109); }); double b_90111 = ((e_90109 == 1.0) ? 0.92 : 0.0); double d_90112 = ((e_90109 == 2.0) ? (-1.0) : 1.0); Value g_90113 = ({ const Value t215969[] = {listed({Value(122.0), Value(120.0), Value(114.0)})}; call(f3_90108, undefined, t215969, uint32_t(1)); });
(void)({ const Value t215970 = P15_90107; ({ const Value t215971[] = {listed({listed({Value((num(a2_90110) - (0.3 * d_90112))), Value(b_90111)}), listed({Value((num(a2_90110) - (0.36 * d_90112))), Value((b_90111 + 0.36)), a2_90110, Value((b_90111 + 0.34))}), listed({add(a2_90110, Value((0.3 * d_90112))), Value((b_90111 + 0.3)), add(a2_90110, Value((0.28 * d_90112))), Value(b_90111)})}), g_90113}; invoke(t215970, NM(747), SITE(135727), t215971, uint32_t(2)); }); });
double h4_90114 = ((b_90111 + 0.34) + (0.03 * std::sin(({ double t215972 = (num(get(K2_90104, NM(502), SITE(135728))) * 2.0); (t215972 + e_90109); })))); double W9_90115 = Jmax(1.6, (0.12 * num(get(T6_90106, NM(302), SITE(135729)))));
(void)({ const Value t215973 = P15_90107; ({ const Value t215974[] = {listed({listed({add(a2_90110, Value((0.2 * d_90112))), Value((h4_90114 + 0.06))}), listed({add(a2_90110, Value((0.22 * d_90112))), Value((h4_90114 + 0.2))}), listed({add(a2_90110, Value((0.3 * d_90112))), Value((h4_90114 + 0.1))})}), g_90113}; invoke(t215973, NM(562), SITE(135730), t215974, uint32_t(2)); }); });
(void)({ const Value t215975 = P15_90107; ({ const Value t215976[] = {listed({listed({add(a2_90110, Value((0.32 * d_90112))), Value((h4_90114 + 0.1))}), listed({add(a2_90110, Value((0.38 * d_90112))), Value((h4_90114 + 0.19))}), listed({add(a2_90110, Value((0.4 * d_90112))), Value((h4_90114 + 0.06))})}), g_90113}; invoke(t215975, NM(562), SITE(135731), t215976, uint32_t(2)); }); });
(void)({ const Value t215977 = P15_90107; ({ const Value t215978[] = {listed({listed({add(a2_90110, Value((0.18 * d_90112))), Value((h4_90114 + 0.02))}), listed({add(a2_90110, Value((0.28 * d_90112))), Value((h4_90114 + 0.12))}), listed({add(a2_90110, Value((0.4 * d_90112))), Value((h4_90114 + 0.08))}), listed({add(a2_90110, Value((0.52 * d_90112))), Value((h4_90114 - 0.06))}), listed({add(a2_90110, Value((0.34 * d_90112))), Value((h4_90114 - 0.11))}), listed({add(a2_90110, Value((0.2 * d_90112))), Value((h4_90114 - 0.08))})}), g_90113}; invoke(t215977, NM(562), SITE(135732), t215978, uint32_t(2)); }); });
(void)({ const Value t215979 = P15_90107; ({ const Value t215980[] = {listed({listed({add(a2_90110, Value((0.26 * d_90112))), Value((h4_90114 + 0.05))}), listed({add(a2_90110, Value((0.42 * d_90112))), Value((h4_90114 + 0.04))}), listed({add(a2_90110, Value((0.44 * d_90112))), Value((h4_90114 - 0.02))}), listed({add(a2_90110, Value((0.28 * d_90112))), Value((h4_90114 - 0.02))})}), ({ const Value t215981[] = {listed({Value(46.0), Value(44.0), Value(44.0)})}; call(f3_90108, undefined, t215981, uint32_t(1)); }), Value(false)}; invoke(t215979, NM(562), SITE(135733), t215980, uint32_t(3)); }); });
(void)({ const Value t215982 = P15_90107; ({ const Value t215983[] = {listed({listed({listed({Value((num(a2_90110) - (0.3 * d_90112))), Value((b_90111 + 0.1))}), listed({Value((num(a2_90110) - (0.68 * d_90112))), Value((b_90111 + 0.16))})})}), g_90113, Value(W9_90115)}; invoke(t215982, NM(210), SITE(135734), t215983, uint32_t(3)); }); });
(void)({ const Value t215984 = P15_90107; ({ const Value t215985[] = {({ const Value t215986 = listed({Value(0.38), Value(0.5), Value(0.62)}); ({ const Value t215987[] = {Value(function(w14878, "", 1, {a2_90110, Value(d_90112), Value(b_90111)}, 2))}; invoke(t215986, NM(16), SITE(135735), t215987, uint32_t(1)); }); }), ({ const Value t215988[] = {listed({Value(58.0), Value(56.0), Value(54.0)})}; call(f3_90108, undefined, t215988, uint32_t(1)); }), Value(W9_90115)}; invoke(t215984, NM(210), SITE(135736), t215985, uint32_t(3)); }); });
if (less(get(K2_90104, NM(1428), SITE(135737)), Value(0.3), 1)) {
{
(void)({ Value t215992 = get(K2_90104, NM(186), SITE(135739)); ({ const Value t215991 = ({ const Value t215989 = K2_90104; ({ const Value t215990[] = {listed({Value(220.0), Value(255.0), Value(190.0)}), Value(0.8)}; invoke(t215989, NM(555), SITE(135738), t215990, uint32_t(2)); }); }); set(t215992, NM(27), t215991, SITE(135740)); t215991; }); });
(void)({ const Value t215993 = get(K2_90104, NM(186), SITE(135741)); ({ const Value t215994[] = {({ const Value t215995 = P15_90107; ({ const Value t215996[] = {add(a2_90110, Value((0.32 * d_90112)))}; invoke(t215995, NM(477), SITE(135742), t215996, uint32_t(1)); }); }), ({ const Value t215997 = P15_90107; ({ const Value t215998[] = {Value((b_90111 + 0.37))}; invoke(t215997, NM(560), SITE(135743), t215998, uint32_t(1)); }); }), Value(1.4), Value(1.2)}; invoke(t215993, NM(46), SITE(135744), t215994, uint32_t(4)); }); });
}
}
}
} }
{ double e_90117 = 0.0;
for (; (e_90117 < 4.0); (e_90117 = (e_90117 + 1.0))) {
(void)({ const Value t216000 = P15_90107; ({ const Value t216001[] = {Value(((-1.8) + (e_90117 * 1.1))), Value(0.0), Value(0.2), Value(0.12), ({ const Value t216002[] = {({ Value t216003 = G.LOUD_3518; element(t216003, e_90117); })}; call(f3_90108, undefined, t216002, uint32_t(1)); }), Value(false)}; invoke(t216000, NM(476), SITE(135745), t216001, uint32_t(6)); }); });
} }
return undefined;
}
// N33 114057
Value w14921(const Call& c) { Globals& G = *now_; (void)c;     Value sd_90263 = c[0]; Value k_90264 = c[1]; Value X_90265 = c[2]; Value a2_90266 = c[3]; Value b_90267 = c[4]; Value c2_90268 = c[5]; 
return Value(({ double t216385 = ({ double t216383 = (num(({ const Value t216381[] = {sd_90263, k_90264, Value((num(X_90265) / num(a2_90266)))}; call(G.noise_269, undefined, t216381, uint32_t(3)); })) * 0.6); (t216383 + (num(({ const Value t216382[] = {sd_90263, add(k_90264, Value(40.0)), Value((num(X_90265) / num(b_90267)))}; call(G.noise_269, undefined, t216382, uint32_t(3)); })) * 0.27)); }); (t216385 + (num(({ const Value t216384[] = {sd_90263, add(k_90264, Value(80.0)), Value((num(X_90265) / num(c2_90268)))}; call(G.noise_269, undefined, t216384, uint32_t(3)); })) * 0.13)); }));
}
// species 114306
Value w14940(const Call& c) { (void)c;     Value r4_90317 = c[0]; 
return (less(r4_90317, Value(0.4), 0) ? listed({TX(2241), Value(9.0), Value(15.0)}) : (less(r4_90317, Value(0.62), 0) ? listed({TX(13515), Value(13.0), Value(22.0)}) : (less(r4_90317, Value(0.9), 0) ? listed({TX(2247), Value(6.0), Value(11.0)}) : listed({TX(13512), Value(1.0), Value(2.0)}))));
}
// domeAt 115327
Value w15010(const Call& c) { Globals& G = *now_; (void)c;     Value w_90475 = c[0]; Value s2_90476 = c[1]; 
Value d_90477 = get(({ const Value t216636[] = {w_90475, s2_90476}; call(G.chapter_3605, undefined, t216636, uint32_t(2)); }), NM(1060), SITE(136198));
return (truthy(({ const Value t216638 = ({ const Value t216637 = d_90477; !truthy(t216637) ? t216637 : Value(less(s2_90476, get(d_90477, NM(103), SITE(136199)), 3)); }); !truthy(t216638) ? t216638 : Value(less(s2_90476, get(d_90477, NM(101), SITE(136200)), 2)); })) ? d_90477 : null);
}
// catch 116358
Value w15140(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91151 = c[0]; 
if ((!truthy(get(E2_91151, NM(576), SITE(136846))) || less(get(E2_91151, NM(1132), SITE(136847)), Value(0.3), 0))) {
return undefined;
}
double T6_91152 = 2.6; Value b_91153 = ({ const Value t218023[] = {({ Value t218026 = get(E2_91151, NM(174), SITE(136848)); add(t218026, Value((num(({ const Value t218024 = E2_91151; ({ const Value t218025[] = {Value(5.0)}; invoke(t218024, NM(61), SITE(136849), t218025, uint32_t(1)); }); })) * 9.0))); }), Value(T6_91152)}; call(G.flight2_3666, undefined, t218023, uint32_t(2)); }); double left_91154 = double(i32(num(get(b_91153, NM(126), SITE(136850)))) & i32(1.0)); Value u_91155 = (truthy(left_91154) ? Value((1.0 - num(get(b_91153, NM(125), SITE(136851))))) : get(b_91153, NM(125), SITE(136852)));
(void)({ const Value t218027[] = {E2_91151, Value(1.0), Value((-2.6)), made(SHAPE(56), {(truthy(left_91154) ? TX(286) : TX(1390)), Value(1.0)})}; call(G.kid2_3670, undefined, t218027, uint32_t(4)); });
(void)({ const Value t218028[] = {E2_91151, Value(2.0), Value(2.6), made(SHAPE(56), {(truthy(left_91154) ? TX(1390) : TX(286)), Value((-1.0))})}; call(G.kid2_3670, undefined, t218028, uint32_t(4)); });
(void)({ const Value t218029[] = {E2_91151, ({ const Value t218030[] = {Value((-2.3)), Value(2.3), u_91155}; call(G.mix3_265, undefined, t218030, uint32_t(3)); }), add(Value(1.2), get(b_91153, NM(140), SITE(136853))), listed({Value(230.0), Value(90.0), Value(60.0)}), Value(0.13)}; call(G.ball3_3669, undefined, t218029, uint32_t(5)); });
return undefined;
}
// angler 116536
Value w15160(const Call& c) { (void)c;     Value E2_91237 = c[0]; 
for (Walk t218256(listed({listed({Value(1.0), Value((-1.2))}), listed({Value(2.0), Value(1.6)})})); t218256.next();) { const Value t218257 = listOf(t218256.now()); Value k_91238 = element(t218257, 0.0); Value x_91239 = element(t218257, 1.0);
{
if ((less(({ const Value t218258 = E2_91237; ({ const Value t218259[] = {add(Value(5.0), k_91238)}; invoke(t218258, NM(61), SITE(137033), t218259, uint32_t(1)); }); }), Value(0.8), 1) || less(get(E2_91237, NM(1132), SITE(137034)), Value(0.15), 0))) {
continue;
}
(void)({ const Value t218260 = get(E2_91237, NM(876), SITE(137035)); ({ const Value t218261[] = {Value((num(x_91239) - 0.25)), Value(0.0), Value(0.5), Value(0.45), ({ const Value t218262 = E2_91237; ({ const Value t218263[] = {listed({Value(92.0), Value(128.0), Value(148.0)})}; invoke(t218262, NM(178), SITE(137036), t218263, uint32_t(1)); }); }), Value(true)}; invoke(t218260, NM(476), SITE(137037), t218261, uint32_t(6)); }); });
(void)({ const Value t218264 = E2_91237; ({ const Value t218265[] = {k_91238, x_91239, made(SHAPE(2167), {TX(1320), Value(1.0), Value(2.0), Value(0.0)})}; invoke(t218264, NM(425), SITE(137038), t218265, uint32_t(3)); }); });
(void)({ const Value t218266 = get(E2_91237, NM(876), SITE(137039)); ({ const Value t218267[] = {listed({listed({listed({add(x_91239, Value(0.35)), Value(1.0)}), listed({add(x_91239, Value(2.4)), Value(2.6)})})}), ({ const Value t218268 = E2_91237; ({ const Value t218269[] = {listed({Value(90.0), Value(70.0), Value(50.0)})}; invoke(t218268, NM(178), SITE(137040), t218269, uint32_t(1)); }); }), Value(1.2)}; invoke(t218266, NM(210), SITE(137041), t218267, uint32_t(3)); }); });
}
}
return undefined;
}
// shuttlepad 120948
Value w15401(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92261 = c[0]; Value i_92262 = c[1]; Value T6_92263 = c[2]; 
Value P15_92264 = ({ const Value t220830[] = {K2_92261, i_92262, T6_92263}; call(G.begin2_3838, undefined, t220830, uint32_t(3)); }); Value mat5_92265 = ({ const Value t220831[] = {K2_92261, T6_92263}; call(G.matOf_3855, undefined, t220831, uint32_t(2)); }); const Value t220832 = K2_92261; needObject(t220832); Value L5_92266 = get(t220832, NM(207), SITE(138574)); Value c2_92267 = get(t220832, NM(186), SITE(138575)); Value time_92268 = get(t220832, NM(502), SITE(138576)); double C7_92269 = 74.0; double u_92270 = Jmod(num(add(time_92268, Value(Jmod(num(get(i_92262, NM(492), SITE(138577))), C7_92269)))), C7_92269); double y_92271 = (truthy(get(K2_92261, NM(780), SITE(138578))) ? 0.0 : ((u_92270 < 14.0) ? (300.0 * Jpow((1.0 - (u_92270 / 14.0)), 2.0)) : ((u_92270 < 52.0) ? 0.0 : ((1.6 * Jpow((u_92270 - 52.0), 2.0)) * 0.6)))); double burn2_92272 = (truthy(get(K2_92261, NM(780), SITE(138579))) ? 0.0 : ((u_92270 < 14.0) ? 1.0 : ((u_92270 > 51.0) ? 1.0 : 0.0))); double a2_92273 = ((y_92271 > 0.0) ? (1.0 - num(({ const Value t220833[] = {Value(y_92271), Value(200.0), Value(330.0)}; call(G.ease_267, undefined, t220833, uint32_t(3)); }))) : 1.0);
(void)({ const Value t220834 = P15_92264; ({ const Value t220835[] = {Value((-24.0)), Value(0.0), Value(48.0), Value(2.0), ({ const Value t220836[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; call(mat5_92265, undefined, t220836, uint32_t(1)); })}; invoke(t220834, NM(476), SITE(138580), t220835, uint32_t(5)); }); });
{ double e_92274 = (-22.0);
for (; (e_92274 <= 22.0); (void)(e_92274 = (e_92274 + 11.0))) {
(void)({ const Value t220838[] = {K2_92261, P15_92264, Value(e_92274), Value(2.6), G.AMBER3_3832, Value(((Jmod(({ double t220839 = (num(time_92268) * 1.4); (t220839 + (e_92274 / 11.0)); }), 5.0) < 1.4) ? 0.95 : 0.3))}; call(G.c4_3857, undefined, t220838, uint32_t(6)); });
} }
(void)({ const Value t220840 = P15_92264; ({ const Value t220841[] = {f3724(P15_92264, Value(34.0), 2.6, 1.4, Value(34.0), 6.0), null, Value(0.8)}; invoke(t220840, NM(210), SITE(138581), t220841, uint32_t(3)); }); });
(void)({ const Value t220842[] = {K2_92261, P15_92264, Value(34.0), Value(35.0)}; call(G.blinker_3856, undefined, t220842, uint32_t(4)); });
(void)({ const Value t220843 = P15_92264; ({ const Value t220844[] = {Value((-52.0)), Value(0.0), Value(20.0), Value(7.0), ({ const Value t220845[] = {listed({Value(196.0), Value(196.0), Value(190.0)})}; call(mat5_92265, undefined, t220845, uint32_t(1)); })}; invoke(t220843, NM(476), SITE(138582), t220844, uint32_t(5)); }); });
{ double e_92275 = 0.0;
for (; (e_92275 < 4.0); (e_92275 = (e_92275 + 1.0))) {
{
(void)({ const Value t220849 = ({ const Value t220847[] = {K2_92261, ({ const Value t220848[] = {get(i_92262, NM(492), SITE(138583)), Value(e_92275)}; call(G.hash_268, undefined, t220848, uint32_t(2)); })}; call(G.pane7_3173, undefined, t220847, uint32_t(2)); }); set(c2_92267, NM(27), t220849, SITE(138584)); t220849; });
(void)({ const Value t220850 = c2_92267; ({ const Value t220851[] = {({ const Value t220852 = P15_92264; ({ const Value t220853[] = {Value(((-49.0) + (e_92275 * 4.4)))}; invoke(t220852, NM(477), SITE(138585), t220853, uint32_t(1)); }); }), ({ const Value t220854 = P15_92264; ({ const Value t220855[] = {Value(5.0)}; invoke(t220854, NM(560), SITE(138586), t220855, uint32_t(1)); }); }), Value((2.4 * num(get(P15_92264, NM(302), SITE(138587))))), Value((2.0 * num(get(P15_92264, NM(302), SITE(138588)))))}; invoke(t220850, NM(46), SITE(138589), t220851, uint32_t(4)); }); });
}
} }
if ((a2_92273 > 0.01)) {
{
Value o_92276 = get(c2_92267, NM(30), SITE(138590));
(void)({ const double t220856 = (num(o_92276) * a2_92273); set(c2_92267, NM(30), Value(t220856), SITE(138591)); t220856; });
(void)({ const Value t220857 = c2_92267; invoke(t220857, NM(35), SITE(138592), nullptr, uint32_t(0)); });
(void)({ const Value t220858 = c2_92267; ({ const Value t220859[] = {Value(0.0), Value(((-y_92271) * num(get(P15_92264, NM(302), SITE(138593)))))}; invoke(t220858, NM(187), SITE(138594), t220859, uint32_t(2)); }); });
if (truthy(burn2_92272)) {
{
double f3_92277 = (10.0 + (3.0 * std::sin((num(time_92268) * 37.0))));
Value g_92278 = ({ const Value t220860 = c2_92267; ({ const Value t220861[] = {Value(0.0), ({ const Value t220862 = P15_92264; ({ const Value t220863[] = {Value(3.0)}; invoke(t220862, NM(560), SITE(138595), t220863, uint32_t(1)); }); }), Value(0.0), ({ const Value t220864 = P15_92264; ({ const Value t220865[] = {Value((3.0 - f3_92277))}; invoke(t220864, NM(560), SITE(138596), t220865, uint32_t(1)); }); })}; invoke(t220860, NM(301), SITE(138597), t220861, uint32_t(4)); }); });
(void)({ const Value t220866 = g_92278; ({ const Value t220867[] = {Value(0.0), ({ const Value t220868 = K2_92261; ({ const Value t220869[] = {listed({Value(200.0), Value(224.0), Value(255.0)}), Value(0.9)}; invoke(t220868, NM(555), SITE(138598), t220869, uint32_t(2)); }); })}; invoke(t220866, NM(45), SITE(138599), t220867, uint32_t(2)); }); });
(void)({ const Value t220870 = g_92278; ({ const Value t220871[] = {Value(1.0), ({ const Value t220872 = K2_92261; ({ const Value t220873[] = {listed({Value(130.0), Value(170.0), Value(255.0)}), Value(0.0)}; invoke(t220872, NM(555), SITE(138600), t220873, uint32_t(2)); }); })}; invoke(t220870, NM(45), SITE(138601), t220871, uint32_t(2)); }); });
(void)({ const Value t220874 = g_92278; set(c2_92267, NM(27), t220874, SITE(138602)); t220874; });
(void)({ const Value t220875 = c2_92267; invoke(t220875, NM(119), SITE(138603), nullptr, uint32_t(0)); });
(void)({ const Value t220876 = c2_92267; ({ const Value t220877[] = {({ const Value t220878 = P15_92264; ({ const Value t220879[] = {Value((-2.0))}; invoke(t220878, NM(477), SITE(138604), t220879, uint32_t(1)); }); }), ({ const Value t220880 = P15_92264; ({ const Value t220881[] = {Value(4.0)}; invoke(t220880, NM(560), SITE(138605), t220881, uint32_t(1)); }); })}; invoke(t220876, NM(326), SITE(138606), t220877, uint32_t(2)); }); });
(void)({ const Value t220882 = c2_92267; ({ const Value t220883[] = {({ const Value t220884 = P15_92264; ({ const Value t220885[] = {Value(2.0)}; invoke(t220884, NM(477), SITE(138607), t220885, uint32_t(1)); }); }), ({ const Value t220886 = P15_92264; ({ const Value t220887[] = {Value(4.0)}; invoke(t220886, NM(560), SITE(138608), t220887, uint32_t(1)); }); })}; invoke(t220882, NM(276), SITE(138609), t220883, uint32_t(2)); }); });
(void)({ const Value t220888 = c2_92267; ({ const Value t220889[] = {({ const Value t220890 = P15_92264; ({ const Value t220891[] = {Value(0.5)}; invoke(t220890, NM(477), SITE(138610), t220891, uint32_t(1)); }); }), ({ const Value t220892 = P15_92264; ({ const Value t220893[] = {Value((3.0 - f3_92277))}; invoke(t220892, NM(560), SITE(138611), t220893, uint32_t(1)); }); })}; invoke(t220888, NM(276), SITE(138612), t220889, uint32_t(2)); }); });
(void)({ const Value t220894 = c2_92267; ({ const Value t220895[] = {({ const Value t220896 = P15_92264; ({ const Value t220897[] = {Value((-0.5))}; invoke(t220896, NM(477), SITE(138613), t220897, uint32_t(1)); }); }), ({ const Value t220898 = P15_92264; ({ const Value t220899[] = {Value((3.0 - f3_92277))}; invoke(t220898, NM(560), SITE(138614), t220899, uint32_t(1)); }); })}; invoke(t220894, NM(276), SITE(138615), t220895, uint32_t(2)); }); });
(void)({ const Value t220900 = c2_92267; invoke(t220900, NM(204), SITE(138616), nullptr, uint32_t(0)); });
(void)({ const Value t220901[] = {K2_92261, ({ const Value t220902 = P15_92264; ({ const Value t220903[] = {Value(0.0)}; invoke(t220902, NM(477), SITE(138617), t220903, uint32_t(1)); }); }), ({ const Value t220904 = P15_92264; ({ const Value t220905[] = {Value(2.0)}; invoke(t220904, NM(560), SITE(138618), t220905, uint32_t(1)); }); }), Value((15.0 * num(get(P15_92264, NM(302), SITE(138619))))), listed({Value(170.0), Value(200.0), Value(255.0)}), Value(0.5)}; call(G.glow3_3175, undefined, t220901, uint32_t(6)); });
}
}
(void)({ const Value t220906 = P15_92264; ({ const Value t220907[] = {listed({listed({listed({Value((-4.0)), Value(6.0)}), listed({Value((-7.0)), Value(2.0)})}), listed({listed({Value(4.0), Value(6.0)}), listed({Value(7.0), Value(2.0)})})}), null, Value(1.2)}; invoke(t220906, NM(210), SITE(138620), t220907, uint32_t(3)); }); });
(void)({ const Value t220908 = P15_92264; ({ const Value t220909[] = {listed({listed({Value((-6.0)), Value(5.0)}), listed({Value((-6.0)), Value(14.0)}), listed({Value((-5.0)), Value(19.0), Value(0.0), Value(20.0)}), listed({Value(5.0), Value(19.0), Value(6.0), Value(14.0)}), listed({Value(6.0), Value(5.0)})}), ({ const Value t220910[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(mat5_92265, undefined, t220910, uint32_t(1)); })}; invoke(t220908, NM(747), SITE(138621), t220909, uint32_t(2)); }); });
(void)({ const Value t220911 = P15_92264; ({ const Value t220912[] = {Value((-6.0)), Value(8.0), Value(12.0), Value(1.6), ({ const Value t220913[] = {listed({Value(196.0), Value(98.0), Value(62.0)})}; call(mat5_92265, undefined, t220913, uint32_t(1)); }), Value(false)}; invoke(t220911, NM(476), SITE(138622), t220912, uint32_t(6)); }); });
for (Walk t220914(listed({Value((-3.0)), Value(0.0), Value(3.0)})); t220914.next();) { Value x_92279 = t220914.now();
(void)({ const Value t220915 = P15_92264; ({ const Value t220916[] = {x_92279, Value(13.4), Value(0.8), ({ const Value t220917 = K2_92261; ({ const Value t220918[] = {({ const Value t220919 = K2_92261; ({ const Value t220920[] = {({ const Value t220921 = mat5_92265; ({ const Value t220922[] = {listed({Value(50.0), Value(60.0), Value(70.0)})}; invoke(t220921, NM(1750), SITE(138623), t220922, uint32_t(1)); }); }), G.WARM24_3827, Value((0.8 * num(get(L5_92266, NM(65), SITE(138624)))))}; invoke(t220919, NM(556), SITE(138625), t220920, uint32_t(3)); }); })}; invoke(t220917, NM(555), SITE(138626), t220918, uint32_t(1)); }); }), Value(true)}; invoke(t220915, NM(349), SITE(138627), t220916, uint32_t(5)); }); });
}
(void)({ const Value t220923 = c2_92267; invoke(t220923, NM(40), SITE(138628), nullptr, uint32_t(0)); });
(void)({ const Value t220924 = o_92276; set(c2_92267, NM(30), t220924, SITE(138629)); t220924; });
}
}
return undefined;
}
// rocketgarden 121097
Value w15413(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92377 = c[0]; Value i_92378 = c[1]; Value T6_92379 = c[2]; 
Value P15_92380 = ({ const Value t221146[] = {K2_92377, i_92378, T6_92379}; call(G.begin2_3838, undefined, t221146, uint32_t(3)); }); Value mat5_92381 = ({ const Value t221147[] = {K2_92377, T6_92379}; call(G.matOf_3855, undefined, t221147, uint32_t(2)); });
(void)({ const Value t221148 = P15_92380; ({ const Value t221149[] = {Value((-62.0)), Value(0.0), Value(124.0), Value(1.6), ({ const Value t221150[] = {listed({Value(164.0), Value(112.0), Value(84.0)})}; call(mat5_92381, undefined, t221150, uint32_t(1)); })}; invoke(t221148, NM(476), SITE(138739), t221149, uint32_t(5)); }); });
for (Walk t221151(listed({listed({Value((-44.0)), Value(46.0), listed({Value(206.0), Value(208.0), Value(206.0)}), listed({Value(176.0), Value(84.0), Value(62.0)})}), listed({Value((-16.0)), Value(60.0), listed({Value(222.0), Value(220.0), Value(212.0)}), listed({Value(72.0), Value(104.0), Value(128.0)})}), listed({Value(18.0), Value(38.0), listed({Value(212.0), Value(186.0), Value(140.0)}), listed({Value(120.0), Value(74.0), Value(60.0)})}), listed({Value(42.0), Value(52.0), listed({Value(196.0), Value(200.0), Value(204.0)}), listed({Value(176.0), Value(84.0), Value(62.0)})})})); t221151.next();) { const Value t221152 = listOf(t221151.now()); Value x_92382 = element(t221152, 0.0); Value h4_92383 = element(t221152, 1.0); Value b_92384 = element(t221152, 2.0); Value f3_92385 = element(t221152, 3.0);
{
(void)f3726(K2_92377, P15_92380, x_92382, h4_92383, mat5_92381, made(SHAPE(2197), {b_92384, f3_92385}));
(void)({ const Value t221153[] = {K2_92377, P15_92380, x_92382, add(h4_92383, Value(1.0)), ({ 0.0; undefined; }), Value(3.0), x_92382}; call(G.blinker_3856, undefined, t221153, uint32_t(7)); });
}
}
(void)({ const Value t221154 = P15_92380; ({ const Value t221155[] = {f3724(P15_92380, Value(2.0), 2.2, 1.6, Value(54.0), 9.0), null, Value(0.8)}; invoke(t221154, NM(210), SITE(138740), t221155, uint32_t(3)); }); });
(void)({ const Value t221156 = P15_92380; ({ const Value t221157[] = {listed({listed({listed({Value(2.0), Value(40.0)}), listed({Value((-10.0)), Value(40.0)})}), listed({listed({Value(2.0), Value(28.0)}), listed({Value((-10.0)), Value(28.0)})})}), null, Value(1.2)}; invoke(t221156, NM(210), SITE(138741), t221157, uint32_t(3)); }); });
if (less(get(get(K2_92377, NM(207), SITE(138742)), NM(65), SITE(138743)), Value(0.02), 1)) {
for (Walk t221158(listed({Value((-30.0)), Value(30.0)})); t221158.next();) { Value x_92386 = t221158.now();
(void)({ const Value t221159[] = {K2_92377, ({ const Value t221160 = P15_92380; ({ const Value t221161[] = {x_92386}; invoke(t221160, NM(477), SITE(138744), t221161, uint32_t(1)); }); }), ({ const Value t221162 = P15_92380; ({ const Value t221163[] = {Value(6.0)}; invoke(t221162, NM(560), SITE(138745), t221163, uint32_t(1)); }); }), Value((34.0 * num(get(P15_92380, NM(302), SITE(138746))))), G.WARM24_3827, Value((0.4 * num(get(get(K2_92377, NM(207), SITE(138747)), NM(65), SITE(138748)))))}; call(G.glow3_3175, undefined, t221159, uint32_t(6)); });
}
}
return undefined;
}
// cicada 121768
Value w15480(const Call& c) { (void)c;     Value d_92657 = c[0]; 
return Value((less(d_92657, Value(194.0), 1) && less(d_92657, Value(250.0), 0)));
}
// function 122114
Value w15532(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_92995 = c.fn->held_()[0]; const Value b_92996 = c.fn->held_()[1]; const Value k_92994 = c.fn->held_()[2];  Value set__92997 = c[0]; Value h4_92998 = c[1]; Value all6_92999 = c[2]; 
(void)(G.POOL3_3938 = all6_92999);
(void)({ Value t222314 = G.HELD_3937; ({ const Value t222313 = listed({({ const Value t222310[] = {Value(6.0), ({ const Value t222311[] = {a2_92995}; call(G.mid3_3204, undefined, t222311, uint32_t(1)); })}; call(set__92997, undefined, t222310, uint32_t(2)); }), ({ const Value t222312[] = {Value(6.0), b_92996}; call(set__92997, undefined, t222312, uint32_t(2)); })}); put(t222314, k_92994, t222313); t222313; }); });
return element(element(G.HELD_3937, k_92994), 0.0);
}
// crowd3 124167
Value w15618(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93416 = c[0]; Value X_93417 = c[1]; Value z_93418 = c[2]; Value n3_93419 = c[3]; Value seed2_93420 = c[4]; Value w_93421 = c[5]; Value t223004 = c[6]; if (t223004.undef()) t223004 = Value(object()); Value o_93422 = t223004; 
{ double j_93423 = 0.0;
for (; less(Value(j_93423), n3_93419, 0); (j_93423 = (j_93423 + 1.0))) {
(void)({ const Value t223006 = K2_93416; ({ const Value t223007[] = {add(X_93417, Value(((num(({ const Value t223008[] = {seed2_93420, Value(j_93423)}; call(G.hash_268, undefined, t223008, uint32_t(2)); })) - 0.5) * num(w_93421)))), add(z_93418, Value((0.6 * (num(({ const Value t223009[] = {seed2_93420, Value(j_93423), Value(2.0)}; call(G.hash_268, undefined, t223009, uint32_t(3)); })) - 0.5)))), ({ Obj* t223010 = object(4); copyInto(t223010, ({ const Value t223011 = K2_93416; ({ const Value t223012[] = {Value(({ double t223013 = (num(seed2_93420) * 7.0); (t223013 + j_93423); }))}; invoke(t223011, NM(631), SITE(139685), t223012, uint32_t(1)); }); })); t223010->put(NM(370), Value((less(({ const Value t223014[] = {seed2_93420, Value(j_93423), Value(3.0)}; call(G.hash_268, undefined, t223014, uint32_t(3)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); t223010->put(NM(361), ({ Value t223017 = listed({TX(500), TX(498), TX(500), TX(1320)}); element(t223017, double(i32(({ Value t223016 = ({ const Value t223015[] = {seed2_93420, Value(j_93423), Value(4.0)}; call(G.hash_268, undefined, t223015, uint32_t(3)); }); (num(t223016) * (truthy(get(o_93422, NM(244), SITE(139686))) ? 4.0 : 3.0)); })) | i32(0.0))); })); copyInto(t223010, o_93422); Value{t223010}; })}; invoke(t223006, NM(505), SITE(139687), t223007, uint32_t(3)); }); });
} }
return undefined;
}
// farmhouse 124915
Value w15633(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93550 = c[0]; Value i_93551 = c[1]; Value T6_93552 = c[2]; 
(void)({ Value t223293 = ({ const Value t223292[] = {K2_93550, T6_93552}; call(G.at10_4012, undefined, t223292, uint32_t(2)); }); f3986(K2_93550, t223293, 0.0, get(i_93551, NM(492), SITE(139828)), undefined); });
if (less(({ const Value t223294 = T6_93552; ({ const Value t223295[] = {Value(1.0)}; invoke(t223294, NM(61), SITE(139829), t223295, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t223296[] = {K2_93550, Value((num(get(i_93551, NM(103), SITE(139830))) - 9.0)), Value((num(get(i_93551, NM(493), SITE(139831))) - 3.0)), (less(({ const Value t223297 = T6_93552; ({ const Value t223298[] = {Value(2.0)}; invoke(t223297, NM(61), SITE(139832), t223298, uint32_t(1)); }); }), Value(0.6), 0) ? TX(2528) : TX(2437)), Value(1.0), get(i_93551, NM(492), SITE(139833))}; call(G.park3_4015, undefined, t223296, uint32_t(6)); });
}
return undefined;
}
// hill2 125135
double f15660(double x_93732, double H7_93726, Value i_93720) { 
return ((((H7_93726 * 1.08) * std::exp((-Jpow((x_93732 / 43.0), 2.0)))) + (2.2 * std::sin(num(add(Value((x_93732 * 0.31)), get(i_93720, NM(492), SITE(140133))))))) + (1.3 * std::sin((x_93732 * 0.83))));
}
// trawlers 125442
Value w15683(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93943 = c[0]; Value i_93944 = c[1]; Value T6_93945 = c[2]; 
{ double e_93946 = 0.0;
for (; (e_93946 < 3.0); (e_93946 = (e_93946 + 1.0))) {
{
const Value t224502 = listOf((truthy(get(K2_93943, NM(780), SITE(140470))) ? listed({Value(((e_93946 * 46.0) - 46.0)), Value(((-60.0) * e_93946)), Value((truthy(double(i32(e_93946) & i32(1.0))) ? (-1.0) : 1.0))}) : ({ const Value t224497[] = {({ Value t224501 = ({ Value t224498 = get(K2_93943, NM(502), SITE(140468)); add(t224498, Value((260.0 * e_93946))); }); add(t224501, Value((300.0 * num(({ const Value t224499 = T6_93945; ({ const Value t224500[] = {Value(e_93946)}; invoke(t224499, NM(61), SITE(140469), t224500, uint32_t(1)); }); }))))); }), Value((3.0 + e_93946)), Value(600.0), Value(60.0)}; call(G.lap_2972, undefined, t224497, uint32_t(4)); }))); Value u_93947 = element(t224502, 0.0); Value off3_93948 = element(t224502, 1.0); Value h4_93949 = element(t224502, 2.0); Value z_93950 = add(({ Value t224503 = get(i_93944, NM(493), SITE(140471)); add(t224503, Value((60.0 * e_93946))); }), off3_93948); Value P15_93951 = ({ const Value t224504[] = {K2_93943, ({ const Value t224505 = K2_93943; ({ const Value t224506[] = {add(get(i_93944, NM(103), SITE(140472)), u_93947), z_93950}; invoke(t224505, NM(592), SITE(140473), t224506, uint32_t(2)); }); }), Value(({ Value t224511 = ({ const Value t224507 = K2_93943; ({ const Value t224508[] = {Value(0.0), z_93950}; invoke(t224507, NM(593), SITE(140474), t224508, uint32_t(2)); }); }); (num(t224511) - ({ double t224510 = (0.3 * std::sin(({ double t224509 = (num(get(K2_93943, NM(502), SITE(140475))) * 0.7); (t224509 + e_93946); }))); (t224510 * num(get(T6_93945, NM(302), SITE(140476)))); })); })), Value((({ Value t224512 = get(K2_93943, NM(116), SITE(140477)); (num(t224512) / num(add(z_93950, get(K2_93943, NM(587), SITE(140478))))); }) * 1.5)), get(T6_93945, NM(49), SITE(140479)), ({ const Value t224513[] = {h4_93949, Value(0.3)}; call(G.broad_2974, undefined, t224513, uint32_t(2)); })}; call(G.pen6_3895, undefined, t224504, uint32_t(6)); });
(void)({ const Value t224514[] = {K2_93943, P15_93951, ({ double t224515 = e_93946; add(Value(t224515), get(i_93944, NM(492), SITE(140480))); }), get(T6_93945, NM(559), SITE(140481))}; call(G.boat3_4032, undefined, t224514, uint32_t(4)); });
}
} }
return undefined;
}
// higanbana 126365
Value w15770(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94495 = c[0]; Value q2_94496 = c[1]; Value T6_94497 = c[2]; 
Value P15_94498 = ({ const Value t226064[] = {K2_94495, T6_94497}; call(G.at11_4051, undefined, t226064, uint32_t(2)); }); Value f3_94499 = ({ const Value t226065[] = {K2_94495}; call(G.near6_3171, undefined, t226065, uint32_t(1)); }); Value a2_94500 = ({ const Value t226066 = G.WHEN_3897; ({ const Value t226067[] = {({ const Value t226068[] = {K2_94495}; call(G.dayOf2_3892, undefined, t226068, uint32_t(1)); })}; invoke(t226066, NM(3354), SITE(141298), t226067, uint32_t(1)); }); }); Value red_94501 = ({ const Value t226069[] = {listed({Value(214.0), Value(44.0), Value(48.0)})}; call(f3_94499, undefined, t226069, uint32_t(1)); }); Value l_94502 = Value(array()); double n3_94503 = 46.0;
if (less(a2_94500, Value(0.05), 0)) {
return ({ const Value t226070 = P15_94498; ({ const Value t226071[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-5.8)), Value(0.3)})}), listed({listed({Value(5.0), Value(0.0)}), listed({Value(5.2), Value(0.3)})})}), ({ const Value t226072[] = {listed({Value(104.0), Value(124.0), Value(77.0)})}; call(f3_94499, undefined, t226072, uint32_t(1)); }), Value(1.0)}; invoke(t226070, NM(210), SITE(141299), t226071, uint32_t(3)); }); });
}
{ double e_94504 = 0.0;
for (; (e_94504 < n3_94503); (e_94504 = (e_94504 + 1.0))) {
(void)({ const Value t226074 = l_94502; ({ const Value t226075[] = {listed({listed({Value(((-9.0) + ((18.0 * num(({ double t226077 = e_94504; add(Value(t226077), ({ const Value t226076[] = {get(q2_94496, NM(495), SITE(141300)), Value(e_94504)}; call(G.hash_268, undefined, t226076, uint32_t(2)); })); }))) / n3_94503))), Value(0.0)}), listed({Value(((-9.0) + ((18.0 * num(({ double t226079 = e_94504; add(Value(t226079), ({ const Value t226078[] = {get(q2_94496, NM(495), SITE(141301)), Value(e_94504)}; call(G.hash_268, undefined, t226078, uint32_t(2)); })); }))) / n3_94503))), Value((0.4 + (0.12 * num(({ const Value t226080[] = {get(q2_94496, NM(495), SITE(141302)), Value(e_94504), Value(2.0)}; call(G.hash_268, undefined, t226080, uint32_t(3)); })))))})})}; invoke(t226074, NM(2), SITE(141303), t226075, uint32_t(1)); }); });
} }
(void)({ const Value t226081 = P15_94498; ({ const Value t226082[] = {l_94502, ({ const Value t226083[] = {listed({Value(104.0), Value(124.0), Value(77.0)})}; call(f3_94499, undefined, t226083, uint32_t(1)); }), Value(1.0)}; invoke(t226081, NM(210), SITE(141304), t226082, uint32_t(3)); }); });
for (Walk t226084(l_94502); t226084.next();) { const Value t226085 = listOf(t226084.now()); const Value t226086 = listOf(element(t226085, 0.0)); Value x_94505 = element(t226086, 0.0); const Value t226087 = listOf(element(t226085, 1.0)); Value y_94506 = element(t226087, 1.0);
{
(void)({ const Value t226088 = P15_94498; ({ const Value t226089[] = {listed({listed({Value((num(x_94505) - 0.15)), add(y_94506, Value(0.04))}), listed({Value((num(x_94505) - 0.1)), add(y_94506, Value(0.15))}), listed({x_94505, add(y_94506, Value(0.11))}), listed({add(x_94505, Value(0.1)), add(y_94506, Value(0.15))}), listed({add(x_94505, Value(0.15)), add(y_94506, Value(0.04))}), listed({x_94505, Value((num(y_94506) - 0.02))})}), red_94501, Value(false)}; invoke(t226088, NM(562), SITE(141305), t226089, uint32_t(3)); }); });
}
}
return undefined;
}
// function 126547
Value w15791(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_94651 = c.fn->held_()[0]; const Value q2_94652 = c.fn->held_()[1]; const Value T6_94653 = c.fn->held_()[2];  Value X_94655 = c[0]; Value j_94656 = c[1]; Value dir_94657 = c[2]; Value u_94658 = c[3]; 
(void)({ Value t226470 = get(q2_94652, NM(493), SITE(141537)); Value t226471 = add(Value((num(get(q2_94652, NM(495), SITE(141538))) * 3.0)), j_94656); f4010(K2_94651, X_94655, t226470, t226471, made(SHAPE(2226), {Value(1.0), Value(double(i32(num(j_94656)) & i32(1.0))), dir_94657, add(Value((num(({ const Value t226469[] = {u_94658}; call(G.step3_4056, undefined, t226469, uint32_t(1)); })) * 1.2)), j_94656)})); });
Value P15_94659 = ({ const Value t226472[] = {K2_94651, ({ const Value t226473 = K2_94651; ({ const Value t226474[] = {X_94655, get(q2_94652, NM(493), SITE(141539))}; invoke(t226473, NM(592), SITE(141540), t226474, uint32_t(2)); }); }), ({ const Value t226475 = K2_94651; ({ const Value t226476[] = {({ const Value t226477 = get(K2_94651, NM(500), SITE(141541)); ({ const Value t226478[] = {X_94655}; invoke(t226477, NM(42), SITE(141542), t226478, uint32_t(1)); }); }), get(q2_94652, NM(493), SITE(141543))}; invoke(t226475, NM(593), SITE(141544), t226476, uint32_t(2)); }); }), get(T6_94653, NM(302), SITE(141545)), get(T6_94653, NM(190), SITE(141546)), dir_94657}; call(G.pen6_3895, undefined, t226472, uint32_t(6)); });
if (less(get(get(K2_94651, NM(501), SITE(141547)), NM(490), SITE(141548)), Value(12.0), 0)) {
(void)({ const Value t226479 = P15_94659; ({ const Value t226480[] = {listed({listed({Value((-0.17)), Value(1.42)}), listed({Value((-0.19)), Value(0.92)}), listed({Value(0.17), Value(0.92)}), listed({Value(0.15), Value(1.42)})}), ({ const Value t226482 = ({ const Value t226481[] = {K2_94651}; call(G.near6_3171, undefined, t226481, uint32_t(1)); }); ({ const Value t226483[] = {listed({Value(70.0), Value(50.0), Value(60.0)})}; call(t226482, undefined, t226483, uint32_t(1)); }); }), Value(false)}; invoke(t226479, NM(562), SITE(141549), t226480, uint32_t(3)); }); });
}
if (!truthy(j_94656)) {
{
(void)({ const Value t226484 = P15_94659; ({ const Value t226485[] = {Value((-0.3)), Value(0.6), Value(0.2), Value(0.2), ({ const Value t226487 = ({ const Value t226486[] = {K2_94651}; call(G.near6_3171, undefined, t226486, uint32_t(1)); }); ({ const Value t226488[] = {listed({Value(190.0), Value(160.0), Value(110.0)})}; call(t226487, undefined, t226488, uint32_t(1)); }); })}; invoke(t226484, NM(476), SITE(141550), t226485, uint32_t(5)); }); });
}
}
return undefined;
}
// buskers 126671
Value w15804(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94735 = c[0]; Value q2_94736 = c[1]; Value T6_94737 = c[2]; 
Value P15_94738 = ({ const Value t226786[] = {K2_94735, T6_94737}; call(G.at11_4051, undefined, t226786, uint32_t(2)); }); Value f3_94739 = ({ const Value t226787[] = {K2_94735}; call(G.near6_3171, undefined, t226787, uint32_t(1)); });
(void)({ const Value t226788 = T6_94737; ({ const Value t226789[] = {get(T6_94737, NM(7), SITE(141716)), get(T6_94737, NM(8), SITE(141717)), Value(1.2)}; invoke(t226788, NM(239), SITE(141718), t226789, uint32_t(3)); }); });
(void)({ const Value t226790 = K2_94735; ({ const Value t226791[] = {get(q2_94736, NM(103), SITE(141719)), get(q2_94736, NM(493), SITE(141720)), ({ Obj* t226792 = object(3); copyInto(t226792, ({ const Value t226793 = K2_94735; ({ const Value t226794[] = {get(q2_94736, NM(495), SITE(141721))}; invoke(t226793, NM(631), SITE(141722), t226794, uint32_t(1)); }); })); t226792->put(NM(361), TX(530)); t226792->put(NM(370), Value(1.0)); Value{t226792}; })}; invoke(t226790, NM(505), SITE(141723), t226791, uint32_t(3)); }); });
(void)({ const Value t226795 = P15_94738; ({ const Value t226796[] = {listed({listed({Value(0.02), Value(1.0)}), listed({Value(0.2), Value(0.84), Value(0.4), Value(0.98)}), listed({Value(0.42), Value(1.16), Value(0.2), Value(1.18)})}), ({ const Value t226797[] = {listed({Value(190.0), Value(120.0), Value(60.0)})}; call(f3_94739, undefined, t226797, uint32_t(1)); })}; invoke(t226795, NM(747), SITE(141724), t226796, uint32_t(2)); }); });
(void)({ const Value t226798 = P15_94738; ({ const Value t226799[] = {listed({listed({listed({Value(0.38), Value(1.12)}), listed({Value(0.86), Value(1.4)})})}), ({ const Value t226800[] = {listed({Value(70.0), Value(50.0), Value(40.0)})}; call(f3_94739, undefined, t226800, uint32_t(1)); }), Value(1.4)}; invoke(t226798, NM(210), SITE(141725), t226799, uint32_t(3)); }); });
(void)({ const Value t226801 = P15_94738; ({ const Value t226802[] = {Value(0.9), Value(0.0), Value(0.5), Value(0.6), ({ const Value t226803[] = {listed({Value(40.0), Value(42.0), Value(46.0)})}; call(f3_94739, undefined, t226803, uint32_t(1)); })}; invoke(t226801, NM(476), SITE(141726), t226802, uint32_t(5)); }); });
(void)({ const Value t226804 = P15_94738; ({ const Value t226805[] = {listed({listed({listed({Value(0.5), Value(0.0)}), listed({Value(0.5), Value(1.5)})})}), ({ const Value t226806[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; call(f3_94739, undefined, t226806, uint32_t(1)); }), Value(0.9)}; invoke(t226804, NM(210), SITE(141727), t226805, uint32_t(3)); }); });
(void)({ const Value t226807[] = {K2_94735, Value((num(get(q2_94736, NM(103), SITE(141728))) - 2.4)), Value((num(get(q2_94736, NM(493), SITE(141729))) - 0.2)), Value(3.0), get(q2_94736, NM(495), SITE(141730)), Value(2.0), made(SHAPE(272), {Value(1.0)})}; call(G.crowd3_4014, undefined, t226807, uint32_t(7)); });
return undefined;
}
// r4 126776
Value f15816(double n4_94821, Value q2_94801, Box* j_94806, double k_94808) { Globals& G = *now_; 
return ({ const Value t227061[] = {({ double t227062 = (num(get(q2_94801, NM(495), SITE(141910))) * 13.0); add(Value(t227062), j_94806->v); }), Value(k_94808), Value(n4_94821)}; call(G.hash_268, undefined, t227061, uint32_t(3)); });
}
// tsunamisign 126853
Value w15824(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94872 = c[0]; Value q2_94873 = c[1]; Value T6_94874 = c[2]; 
Value P15_94875 = ({ const Value t227170[] = {K2_94872, T6_94874}; call(G.at11_4051, undefined, t227170, uint32_t(2)); }); Value f3_94876 = ({ const Value t227171[] = {K2_94872}; call(G.near6_3171, undefined, t227171, uint32_t(1)); });
(void)({ const Value t227172[] = {K2_94872, P15_94875, Value(0.0), Value(2.6)}; call(G.mast3_4060, undefined, t227172, uint32_t(4)); });
(void)({ const Value t227173 = P15_94875; ({ const Value t227174[] = {Value((-0.9)), Value(1.6), Value(1.8), Value(1.2), ({ const Value t227175[] = {listed({Value(40.0), Value(140.0), Value(96.0)})}; call(f3_94876, undefined, t227175, uint32_t(1)); })}; invoke(t227173, NM(476), SITE(141966), t227174, uint32_t(5)); }); });
(void)({ const Value t227176 = P15_94875; ({ const Value t227177[] = {listed({listed({Value((-0.7)), Value(1.72)}), listed({Value(0.1), Value(1.72)}), listed({Value(0.5), Value(2.3)}), listed({Value(0.7), Value(2.3)}), listed({Value(0.7), Value(1.72)})}), ({ const Value t227178[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_94876, undefined, t227178, uint32_t(1)); }), Value(false)}; invoke(t227176, NM(562), SITE(141967), t227177, uint32_t(3)); }); });
(void)({ const Value t227179 = P15_94875; ({ const Value t227180[] = {listed({listed({Value((-0.75)), Value(2.0)}), listed({Value((-0.6)), Value(2.5), Value((-0.3)), Value(2.4)}), listed({Value((-0.45)), Value(2.3), Value((-0.3)), Value(2.1)}), listed({Value((-0.2)), Value(1.9), Value((-0.05)), Value(1.9)}), listed({Value((-0.05)), Value(1.8)}), listed({Value((-0.75)), Value(1.8)})}), ({ const Value t227181[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_94876, undefined, t227181, uint32_t(1)); }), null}; invoke(t227179, NM(747), SITE(141968), t227180, uint32_t(3)); }); });
(void)({ const Value t227182 = P15_94875; ({ const Value t227183[] = {Value(0.3), Value(2.52), Value(0.08), ({ const Value t227184[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_94876, undefined, t227184, uint32_t(1)); }), Value(false)}; invoke(t227182, NM(349), SITE(141969), t227183, uint32_t(5)); }); });
(void)({ const Value t227185 = P15_94875; ({ const Value t227186[] = {TX(13794), Value(0.0), Value(2.62), Value(0.01), TX(2)}; invoke(t227185, NM(39), SITE(141970), t227186, uint32_t(5)); }); });
(void)({ const Value t227187 = P15_94875; ({ const Value t227188[] = {Value((-0.9)), Value(1.24), Value(1.8), Value(0.34), ({ const Value t227189[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_94876, undefined, t227189, uint32_t(1)); })}; invoke(t227187, NM(476), SITE(141971), t227188, uint32_t(5)); }); });
(void)({ const Value t227190 = P15_94875; ({ const Value t227191[] = {TX(13794), Value(0.0), Value(1.32), Value(0.22), ({ const Value t227192[] = {listed({Value(30.0), Value(100.0), Value(70.0)})}; call(f3_94876, undefined, t227192, uint32_t(1)); })}; invoke(t227190, NM(39), SITE(141972), t227191, uint32_t(5)); }); });
return undefined;
}
// species 127702
Value w15914(const Call& c) { (void)c;     Value r4_95301 = c[0]; 
return (less(r4_95301, Value(0.55), 0) ? listed({TX(2439), Value(5.0), Value(9.0)}) : (less(r4_95301, Value(0.8), 0) ? listed({TX(2445), Value(6.0), Value(10.0)}) : listed({TX(1820), Value(5.0), Value(7.0)})));
}
// function 128230
Value w15928(const Call& c) { (void)c;     Value r4_95315 = c[0]; 
return listed({r4_95315, ({ const Value t228073 = get(r4_95315, NM(1406), SITE(142393)); !t228073.none() ? t228073 : Value(1.0); })});
}
// ease_ 128552
double f15963(double v_95509, Value ramp_95504) { 
return (num(ramp_95504) * (((v_95509 * v_95509) * v_95509) - ((((v_95509 * v_95509) * v_95509) * v_95509) / 2.0)));
}
// function 128678
Value w15985(const Call& c) { (void)c;   Box* draw5_95546 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value K2_95618 = c.fn->held_()[1];   
return ({ const Value t228723[] = {K2_95618}; call(draw5_95546->v, undefined, t228723, uint32_t(1)); });
}
// function 128785
Value w15999(const Call& c) { (void)c;      
return undefined;
}
// plain_ 128894
Value f16010(Value o_95726, Value W9_95721) { 
return ({ const Value t228939 = o_95726; ({ const Value t228940[] = {Value(function(w16011, "", 2, {W9_95721}, 2))}; invoke(t228939, NM(16), SITE(143067), t228940, uint32_t(1)); }); });
}
// kindAt2 130091
Value w16065(const Call& c) { Globals& G = *now_; (void)c;     Value sc_95887 = c[0]; Value X_95888 = c[1]; Value z_95889 = c[2]; Value r4_95890 = c[3]; Value kinds4_95891 = c[4]; 
return element(kinds4_95891, std::floor(({ Value t229155 = lengthOf(kinds4_95891, SITE(143237)); (num(t229155) * num(({ const Value t229151[] = {Value(({ double t229154 = (0.5 + (0.75 * num(({ const Value t229152[] = {get(get(sc_95887, NM(4), SITE(143238)), NM(492), SITE(143239)), Value(1663.0), Value((num(X_95888) / 34.0)), Value((num(z_95889) / 29.0))}; call(G.noise2_270, undefined, t229152, uint32_t(4)); })))); (t229154 + ({ double t229153 = (equal(get(get(get(sc_95887, NM(4), SITE(143240)), NM(104), SITE(143241)), NM(80), SITE(143242)), TX(560)) ? 0.14 : 0.5); (t229153 * (num(r4_95890) - 0.5)); })); })), Value(0.0), Value(0.99)}; call(G.clamp4_264, undefined, t229151, uint32_t(3)); }))); })));
}
// tone3 130740
double f16089(double n3_96023) { 
return (0.9 + (0.2 * Jmod((n3_96023 * 0.618), 1.0)));
}
// clear 131578
Value w16177(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value lines7_96576 = c[0]; Value X_96577 = c[1]; Value z_96578 = c[2]; 
double k_96579 = 1.0;
for (Walk t230143(lines7_96576); t230143.next();) { Value l_96580 = t230143.now();
if (({ double t230144 = std::fabs((num(X_96577) - num(get(l_96580, NM(103), SITE(143762))))); (t230144 < (num(get(l_96580, NM(295), SITE(143763))) - 20.0)); })) {
(void)(k_96579 = ({ double t230146 = k_96579; Jmin(t230146, num(({ const Value t230145[] = {Value(std::fabs((num(z_96578) - num(get(l_96580, NM(493), SITE(143764)))))), add(get(l_96580, NM(62), SITE(143765)), Value(5.0)), add(get(l_96580, NM(62), SITE(143766)), Value(7.0))}; call(G.ease_267, undefined, t230145, uint32_t(3)); }))); }));
}
}
return Value(k_96579);
}
// man 132706
Value w16232(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_96885 = c[0]; Value d_96886 = c[1]; Value t230456 = c[2]; if (t230456.undef()) t230456 = Value(0.38); Value y_96887 = t230456; Value t230457 = c[3]; if (t230457.undef()) t230457 = Value(0.0); Value sit2_96888 = t230457; Value t230458 = c[4]; if (t230458.undef()) t230458 = Value((-1.0)); Value who3_96889 = t230458; 
double n3_96890 = double(i32(({ Value t230460 = ({ const Value t230459 = self; invoke(t230459, NM(61), SITE(143977), nullptr, uint32_t(0)); }); (num(t230460) * G.FANS_4357); })) | i32(0.0));
(void)({ const Value t230461 = get(self, NM(505), SITE(143978)); ({ const Value t230462[] = {listed({X_96885, d_96886, y_96887, (less(who3_96889, Value(0.0), 0) ? Value(n3_96890) : who3_96889), ({ const Value t230463 = self; invoke(t230463, NM(61), SITE(143979), nullptr, uint32_t(0)); }), ({ const Value t230464 = self; invoke(t230464, NM(61), SITE(143980), nullptr, uint32_t(0)); }), sit2_96888})}; invoke(t230461, NM(2), SITE(143981), t230462, uint32_t(1)); }); });
return undefined;
}
// chair 132876
Value w16248(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97011 = c[0]; Value d_97012 = c[1]; 
(void)({ const Value t230755 = self; ({ const Value t230756[] = {Value((num(X_97011) - 0.22)), d_97012, Value(0.0), Value(0.45), Value(0.04), get(G.C2_4379, NM(1847), SITE(144139))}; invoke(t230755, NM(725), SITE(144140), t230756, uint32_t(6)); }); });
(void)({ const Value t230757 = self; ({ const Value t230758[] = {add(X_97011, Value(0.22)), d_97012, Value(0.0), Value(0.45), Value(0.04), get(G.C2_4379, NM(1847), SITE(144141))}; invoke(t230757, NM(725), SITE(144142), t230758, uint32_t(6)); }); });
(void)({ const Value t230759 = self; ({ const Value t230760[] = {Value((num(X_97011) - 0.25)), add(X_97011, Value(0.25)), Value(0.4), Value(0.47), d_97012, get(G.C2_4379, NM(1656), SITE(144143))}; invoke(t230759, NM(621), SITE(144144), t230760, uint32_t(6)); }); });
(void)({ const Value t230761 = self; ({ const Value t230762[] = {X_97011, add(d_97012, Value(0.1)), Value(0.42), Value(1.0)}; invoke(t230761, NM(1778), SITE(144145), t230762, uint32_t(4)); }); });
return undefined;
}
// build 133713
Value w16340(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97659 = c[0]; Value X_97660 = c[1]; Value near15_97661 = c[2]; Value s2_97662 = c[3]; 
(void)({ const Value t232057 = K2_97659; ({ const Value t232058[] = {add(X_97660, Value(12.0)), Value(5.0)}; invoke(t232057, NM(81), SITE(144716), t232058, uint32_t(2)); }); });
if (less(near15_97661, Value(0.04), 1)) {
(void)({ const Value t232059[] = {K2_97659, Value((num(X_97660) - 4.0)), add(X_97660, Value(30.0)), Value(9.0)}; call(G.rope2_4391, undefined, t232059, uint32_t(4)); });
}
Value x_97663 = add(X_97660, Value(1.0));
if ((less(s2_97662, Value(0.0), 0) && equal(get(K2_97659, NM(126), SITE(144717)), Value(0.0)))) {
{
(void)({ const Value t232060 = K2_97659; ({ const Value t232061[] = {add(x_97663, Value(1.0)), Value(6.0), Value(6.0), get(G.C2_4379, NM(1618), SITE(144718)), Value(3.0)}; invoke(t232060, NM(1843), SITE(144719), t232061, uint32_t(5)); }); });
(void)({ const Value t232062 = K2_97659; ({ const Value t232063[] = {add(x_97663, Value(2.0)), add(x_97663, Value(6.0)), Value(6.6), Value(7.2), Value(0.0), Value(0.8), get(G.C2_4379, NM(613), SITE(144720))}; invoke(t232062, NM(476), SITE(144721), t232063, uint32_t(7)); }); });
(void)({ const Value t232064 = K2_97659; ({ const Value t232065[] = {add(x_97663, Value(3.0)), Value(7.6), Value(0.42), Value(1.0)}; invoke(t232064, NM(1778), SITE(144722), t232065, uint32_t(4)); }); });
(void)({ const Value t232066 = K2_97659; ({ const Value t232067[] = {add(x_97663, Value(4.6)), Value(7.6), Value(0.42), Value(1.0)}; invoke(t232066, NM(1778), SITE(144723), t232067, uint32_t(4)); }); });
(void)({ const Value t232068 = K2_97659; ({ const Value t232069[] = {add(x_97663, Value(8.4)), Value(6.4), Value(4.4)}; invoke(t232068, NM(1012), SITE(144724), t232069, uint32_t(3)); }); });
(void)({ const Value t232070 = K2_97659; ({ const Value t232071[] = {add(x_97663, Value(10.0)), Value(13.0)}; invoke(t232070, NM(1845), SITE(144725), t232071, uint32_t(2)); }); });
(void)(x_97663 = add(x_97663, Value(18.0)));
}
}
while (({ Value t232072 = x_97663; less(t232072, add(X_97660, Value(22.0)), 0); })) {
{
Value q2_97664 = ({ const Value t232073 = K2_97659; invoke(t232073, NM(61), SITE(144726), nullptr, uint32_t(0)); });
if (({ Value t232075 = ({ const Value t232074 = K2_97659; invoke(t232074, NM(61), SITE(144727), nullptr, uint32_t(0)); }); less(t232075, Value((0.25 + (0.75 * num(near15_97661)))), 1); })) {
{
(void)(x_97663 = add(x_97663, Value(6.0)));
continue;
}
}
if (less(q2_97664, Value(0.3), 0)) {
{
(void)({ const Value t232076 = K2_97659; ({ const Value t232077[] = {x_97663, Value((11.0 + (3.0 * num(({ const Value t232078 = K2_97659; invoke(t232078, NM(61), SITE(144728), nullptr, uint32_t(0)); }))))), ({ const Value t232079 = K2_97659; ({ const Value t232080[] = {G.CARS3_4382}; invoke(t232079, NM(1128), SITE(144729), t232080, uint32_t(1)); }); }), Value(3.0)}; invoke(t232076, NM(1846), SITE(144730), t232077, uint32_t(4)); }); });
(void)(x_97663 = add(x_97663, Value(6.4)));
}
} else {
if (less(q2_97664, Value(0.55), 0)) {
{
double d_97665 = (11.0 + (2.0 * num(({ const Value t232081 = K2_97659; invoke(t232081, NM(61), SITE(144731), nullptr, uint32_t(0)); }))));
(void)({ const Value t232082 = K2_97659; ({ const Value t232083[] = {x_97663, Value(d_97665), Value(3.4), ({ const Value t232084 = K2_97659; ({ const Value t232085[] = {G.TENTS_4380}; invoke(t232084, NM(1128), SITE(144732), t232085, uint32_t(1)); }); })}; invoke(t232082, NM(1843), SITE(144733), t232083, uint32_t(4)); }); });
{ double i_97666 = 0.0;
for (; (i_97666 < 3.0); (i_97666 = (i_97666 + 1.0))) {
(void)({ const Value t232087 = K2_97659; ({ const Value t232088[] = {({ Value t232089 = add(x_97663, Value(0.6)); add(t232089, Value(i_97666)); }), Value((d_97665 + 0.9))}; invoke(t232087, NM(3402), SITE(144734), t232088, uint32_t(2)); }); });
} }
(void)(x_97663 = add(x_97663, Value(4.6)));
}
} else {
if (less(q2_97664, Value(0.72), 0)) {
{
(void)({ const Value t232090 = K2_97659; ({ const Value t232091[] = {x_97663, Value((15.0 + (4.0 * num(({ const Value t232092 = K2_97659; invoke(t232092, NM(61), SITE(144735), nullptr, uint32_t(0)); })))))}; invoke(t232090, NM(1845), SITE(144736), t232091, uint32_t(2)); }); });
(void)({ const Value t232093 = K2_97659; ({ const Value t232094[] = {add(x_97663, Value(5.4)), Value(12.6), ({ const Value t232095 = K2_97659; ({ const Value t232096[] = {G.TENTS_4380}; invoke(t232095, NM(1128), SITE(144737), t232096, uint32_t(1)); }); })}; invoke(t232093, NM(1841), SITE(144738), t232094, uint32_t(3)); }); });
(void)({ const Value t232097 = K2_97659; ({ const Value t232098[] = {add(x_97663, Value(4.5)), Value(12.8)}; invoke(t232097, NM(3402), SITE(144739), t232098, uint32_t(2)); }); });
(void)(x_97663 = add(x_97663, Value(8.0)));
}
} else {
if (less(q2_97664, Value(0.86), 0)) {
{
(void)({ const Value t232099 = K2_97659; ({ const Value t232100[] = {x_97663, Value(14.0), ({ const Value t232101 = K2_97659; ({ const Value t232102[] = {G.CARS3_4382}; invoke(t232101, NM(1128), SITE(144740), t232102, uint32_t(1)); }); })}; invoke(t232099, NM(1842), SITE(144741), t232100, uint32_t(3)); }); });
(void)(x_97663 = add(x_97663, Value(6.6)));
}
} else {
{
(void)({ const Value t232103 = K2_97659; ({ const Value t232104[] = {x_97663, Value(12.0)}; invoke(t232103, NM(81), SITE(144742), t232104, uint32_t(2)); }); });
(void)({ const Value t232105 = K2_97659; ({ const Value t232106[] = {add(x_97663, Value(1.4)), Value(12.0), ({ const Value t232107 = K2_97659; ({ const Value t232108[] = {G.TENTS_4380}; invoke(t232107, NM(1128), SITE(144743), t232108, uint32_t(1)); }); })}; invoke(t232105, NM(1841), SITE(144744), t232106, uint32_t(3)); }); });
(void)({ const Value t232109 = K2_97659; ({ const Value t232110[] = {add(x_97663, Value(0.7)), Value(12.2)}; invoke(t232109, NM(3402), SITE(144745), t232110, uint32_t(2)); }); });
(void)({ const Value t232111 = K2_97659; ({ const Value t232112[] = {add(x_97663, Value(2.0)), Value(12.2)}; invoke(t232111, NM(3402), SITE(144746), t232112, uint32_t(2)); }); });
(void)(x_97663 = add(x_97663, Value(4.0)));
}
}
}
}
}
}
}
if (((Jmod(num(get(K2_97659, NM(126), SITE(144747))), 3.0) == 0.0) && less(X_97660, Value(420.0), 0))) {
(void)({ const Value t232113 = K2_97659; ({ const Value t232114[] = {Value((num(X_97660) - 2.6)), Value(3.4)}; invoke(t232113, NM(3400), SITE(144748), t232114, uint32_t(2)); }); });
}
if ((Jmod(num(get(K2_97659, NM(126), SITE(144749))), 3.0) == 1.0)) {
(void)({ const Value t232115 = K2_97659; ({ const Value t232116[] = {Value((num(X_97660) - 2.0)), Value(4.0), Value(4.2), listed({Value(196.0), Value(98.0), Value(50.0)})}; invoke(t232115, NM(3401), SITE(144750), t232116, uint32_t(4)); }); });
}
return undefined;
}
// hands 134537
Value w16379(const Call& c) { Globals& G = *now_; (void)c;     Value hour_97879 = c[0]; 
double min13_97880 = std::floor(((num(add(hour_97879, Value(G.FAST2_4397))) * 60.0) + 0.000001)); double h4_97881 = ((Jmod((Jmod((min13_97880 / 720.0), 1.0) + 1.0), 1.0) * 2.0) * M_PI); double m3_97882 = ((Jmod((Jmod((min13_97880 / 60.0), 1.0) + 1.0), 1.0) * 2.0) * M_PI);
return listed({f16380(h4_97881, 0.52, 0.085), f16380(m3_97882, 0.84, 0.055)});
}
// function 136096
Value w16518(const Call& c) { (void)c;     Value f3_98490 = c[0]; 
return add(get(f3_98490, NM(1788), SITE(146045)), Value(0.8));
}
// function 136384
Value w16581(const Call& c) { (void)c;   const double l_98884 = num(c.fn->held_()[0]);  Value v_98885 = c[0]; 
return Value((num(v_98885) / l_98884));
}
// function 136597
Value w16662(const Call& c) { (void)c;   const Value k_99202 = c.fn->held_()[0];  Value p_99216 = c[0]; Value o2_99217 = c[1]; Value y_99218 = c[2]; 
return ({ const Value t235150 = k_99202; ({ const Value t235151[] = {p_99216, o2_99217, Value((num(y_99218) - num(get(p_99216, NM(542), SITE(146562)))))}; invoke(t235150, NM(3428), SITE(146563), t235151, uint32_t(3)); }); });
}
// quad2 136984
Value f16715(Value p_99529, Value q2_99530, Value r4_99531, Value w_99532, Value F6_99514) { 
for (Walk t235666(listed({p_99529, q2_99530, r4_99531, p_99529, r4_99531, w_99532})); t235666.next();) { Value e2_99533 = t235666.now();
(void)({ Arr* t235667 = array(1); spread(t235667, e2_99533); const Value t235667r = call(F6_99514, undefined, t235667->a, uint32_t(t235667->n)); keep(t235667); t235667r; });
}
return undefined;
}
// BACK 138487
Value w16784(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.BACK4_4605);
}
// clear 138910
Value w16830(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t236186 = get(self, NM(846), SITE(147502)); ({ const Value t236187[] = {Value(0.0)}; invoke(t236186, NM(204), SITE(147503), t236187, uint32_t(1)); }); });
(void)({ const Value t236188 = get(self, NM(1195), SITE(147504)); ({ const Value t236189[] = {Value(0.0)}; invoke(t236188, NM(204), SITE(147505), t236189, uint32_t(1)); }); });
(void)({ const Value t236190 = get(self, NM(365), SITE(147506)); ({ const Value t236191[] = {Value(0.0)}; invoke(t236190, NM(204), SITE(147507), t236191, uint32_t(1)); }); });
(void)({ const double t236194 = ({ const double t236193 = ({ const double t236192 = 0.0; set(self, NM(3444), Value(t236192), SITE(147508)); t236192; }); set(self, NM(3445), Value(t236193), SITE(147509)); t236193; }); set(self, NM(2776), Value(t236194), SITE(147510)); t236194; });
(void)({ const Value t236195 = get(self, NM(791), SITE(147511)); ({ const Value t236196[] = {Value(0.0)}; invoke(t236195, NM(204), SITE(147512), t236196, uint32_t(1)); }); });
return undefined;
}
// function 141501
Value w16984(const Call& c) { (void)c;     Value i_100731 = c[0]; 
return Value(equal(get(i_100731, NM(83), SITE(149236)), TX(495)));
}
// function 141614
Value w17005(const Call& c) { Globals& G = *now_; (void)c;   const Value X2_100824 = c.fn->held_()[0];  Value q2_100826 = c[0]; 
return Value(({ double t238610 = std::fabs((num(X2_100824) - num(get(q2_100826, NM(103), SITE(149408))))); less(Value(t238610), add(get(G.STOP_1480, NM(123), SITE(149409)), Value(40.0)), 0); }));
}
// function 142504
Value w17171(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value i_101686 = c.fn->held_()[0];  Value x_101701 = c[0]; 
return Value(({ Value t240409 = ({ const Value t240405 = get(self, NM(3389), SITE(151191)); ({ const Value t240406[] = {add(get(i_101686, NM(1937), SITE(151192)), x_101701), get(i_101686, NM(493), SITE(151193))}; invoke(t240405, NM(81), SITE(151194), t240406, uint32_t(2)); }); }); (num(t240409) - num(({ const Value t240407 = get(self, NM(3389), SITE(151195)); ({ const Value t240408[] = {get(i_101686, NM(1937), SITE(151196)), get(i_101686, NM(493), SITE(151197))}; invoke(t240407, NM(81), SITE(151198), t240408, uint32_t(2)); }); }))); }));
}
// led 143361
Value w17261(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value goal_102324 = c[0]; 
return (truthy(element(get(self, NM(152), SITE(152365)), 1.0)) ? (equal(get(element(get(self, NM(152), SITE(152361)), 1.0), NM(792), SITE(152362)), goal_102324) ? get(self, NM(174), SITE(152360)) : Value(0.0)) : Value((equal(({ Value t241474; t241474 = ({ const Value t241475 = element(get(self, NM(152), SITE(152363)), 0.0); if (t241475.none()) goto L241473; get(t241475, NM(792), SITE(152364)); }); L241473: t241474; }), goal_102324) ? 1.0 : 0.0)));
}
// changed 145893
Value w17448(const Call& c) { Globals& G = *now_; (void)c;     Value level2_103033 = c[0]; Value r4_103034 = c[1]; 
Value l_103035 = element(G.LEVELS3_4795, level2_103033);
return ({ const Value t243226 = ({ const Value t243224 = G.RULES_4792; ({ const Value t243225[] = {Value(function(w17449, "", 1, {}, 2))}; invoke(t243224, NM(16), SITE(153906), t243225, uint32_t(1)); }); }); ({ const Value t243227[] = {Value(function(w17450, "", 1, {l_103035, r4_103034}, 2))}; invoke(t243226, NM(70), SITE(153907), t243227, uint32_t(1)); }); });
}
// glows 146431
Value w17526(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(3577), SITE(154581)))) {
for (Walk t244086(get(get(self, NM(3577), SITE(154582)), NM(197), SITE(154583))); t244086.next();) { const Value t244087 = listOf(t244086.now()); Value p_103465 = element(t244087, 0.0); Value c2_103466 = element(t244087, 1.0); Value r4_103467 = element(t244087, 2.0);
(void)({ const Value t244088 = get(self, NM(1502), SITE(154584)); ({ const Value t244089[] = {listed({({ Value t244090 = element(p_103465, 0.0); add(t244090, element(get(get(self, NM(1502), SITE(154585)), NM(287), SITE(154586)), 0.0)); }), ({ Value t244091 = element(p_103465, 1.0); add(t244091, element(get(get(self, NM(1502), SITE(154587)), NM(287), SITE(154588)), 1.0)); }), ({ Value t244092 = element(p_103465, 2.0); add(t244092, element(get(get(self, NM(1502), SITE(154589)), NM(287), SITE(154590)), 2.0)); })}), r4_103467, c2_103466, Value(0.5)}; invoke(t244088, NM(1044), SITE(154591), t244089, uint32_t(4)); }); });
}
}
Value A3_103459 = get(self, NM(1502), SITE(154592)); Value s2_103460 = get(A3_103459, NM(1305), SITE(154593)); Value w_103461 = get(self, NM(4), SITE(154594)); Value e_103462 = get(A3_103459, NM(287), SITE(154595)); Value time_103463 = get(A3_103459, NM(1286), SITE(154596)); Value spot7_103464 = Value(function(w17527, "spot7", 6, {A3_103459, e_103462, self}, 2));
for (Walk t244093(get(self, NM(100), SITE(154597))); t244093.next();) { Value q2_103475 = t244093.now();
{
Value S44_103476 = ({ const Value t244094[] = {w_103461, q2_103475}; call(G.lockState_3597, undefined, t244094, uint32_t(2)); }); double jr_103477 = ((30.0 - num(({ const Value t244095[] = {({ const Value t244096 = w_103461; ({ const Value t244097[] = {get(q2_103475, NM(60), SITE(154598))}; invoke(t244096, NM(497), SITE(154599), t244097, uint32_t(1)); }); })}; call(G.nearOf_298, undefined, t244095, uint32_t(1)); }))) + 0.7);
(void)({ const Value t244098 = get(q2_103475, NM(1710), SITE(154600)); ({ const Value t244099[] = {Value(function(w17528, "", 2, {s2_103460, S44_103476, time_103463, spot7_103464, Value(jr_103477)}, 2))}; invoke(t244098, NM(21), SITE(154601), t244099, uint32_t(1)); }); });
{ double i_103489 = 0.0;
for (; ({ double t244101 = i_103489; less(Value(t244101), get(q2_103475, NM(1711), SITE(154602)), 0); }); (i_103489 = (i_103489 + 1.0))) {
{
Value a2_103490 = ({ Value t244102 = get(q2_103475, NM(1710), SITE(154603)); element(t244102, i_103489); }); Value b_103491 = ({ Value t244103 = get(q2_103475, NM(1710), SITE(154604)); element(t244103, (i_103489 + 1.0)); });
if ((less(b_103491, s2_103460, 0) || less(a2_103490, add(s2_103460, Value(260.0)), 1))) {
continue;
}
Value T6_103492 = (truthy(get(q2_103475, NM(271), SITE(154606))) ? ({ const Value t244104[] = {({ Value t244105 = get(S44_103476, NM(124), SITE(154605)); element(t244105, i_103489); })}; call(G.tone_3758, undefined, t244104, uint32_t(1)); }) : listed({Value(255.0), Value(226.0), Value(180.0)}));
{ double x_103495 = (std::ceil((num(add(a2_103490, Value(3.0))) / 6.0)) * 6.0);
for (; ({ double t244107 = x_103495; (t244107 < (num(b_103491) - 3.0)); }); (void)(x_103495 = (x_103495 + 6.0))) {
if (less(Value(x_103495), s2_103460, 1)) {
(void)({ const Value t244108[] = {Value(x_103495), Value((-2.95)), Value(5.95), Value(1.9), T6_103492, Value(0.3)}; call(spot7_103464, undefined, t244108, uint32_t(6)); });
}
} }
if (((({ double t244109 = std::fabs((num(a2_103490) - num(s2_103460))); Jmin(t244109, std::fabs((num(b_103491) - num(s2_103460)))); }) > 90.0) && ({ Value t244111 = ({ const Value t244110[] = {q2_103475, s2_103460}; call(G.roomAt_3593, undefined, t244110, uint32_t(2)); }); !equal(t244111, Value(i_103489)); }))) {
continue;
}
double d_103493 = std::fabs(num(({ Value t244112 = get(S44_103476, NM(550), SITE(154607)); element(t244112, i_103489); }))); double m3_103494 = (truthy(get(q2_103475, NM(271), SITE(154610))) ? ({ double t244116 = (0.3 * num(({ const Value t244113[] = {Value((d_103493 / 0.12))}; call(G.clamp4_264, undefined, t244113, uint32_t(1)); }))); (t244116 * num(({ const Value t244114[] = {({ Value t244115 = get(S44_103476, NM(124), SITE(154608)); element(t244115, i_103489); }), Value(0.01), Value(0.12)}; call(G.ease_267, undefined, t244114, uint32_t(3)); }))); }) : (0.34 * num(({ Value t244117 = get(S44_103476, NM(1717), SITE(154609)); element(t244117, i_103489); }))));
if ((m3_103494 > 0.02)) {
{
{ double x_103496 = (std::ceil((num(add(a2_103490, Value(2.0))) / 6.0)) * 6.0);
for (; ({ double t244119 = x_103496; (t244119 < (num(b_103491) - 2.0)); }); (void)(x_103496 = (x_103496 + 6.0))) {
if ((({ double t244120 = x_103496; less(Value(t244120), add(s2_103460, Value(1.0)), 1); }) && ({ double t244121 = x_103496; less(Value(t244121), add(s2_103460, Value(90.0)), 0); }))) {
for (Walk t244122(listed({listed({Value((jr_103477 + 0.2)), Value(1.0)}), listed({Value((-7.6)), Value((-1.0))})})); t244122.next();) { const Value t244123 = listOf(t244122.now()); Value o_103497 = element(t244123, 0.0); Value z_103498 = element(t244123, 1.0);
{ double n3_103499 = 0.0;
for (; (n3_103499 < 2.0); (n3_103499 = (n3_103499 + 1.0))) {
{
double u_103500 = Jmod(({ double t244126 = ({ double t244125 = (num(time_103463) * (truthy(get(q2_103475, NM(271), SITE(154611))) ? 0.42 : 1.3)); (t244125 + (n3_103499 / 2.0)); }); (t244126 + std::fabs(std::sin(num(add(Value((x_103496 * 7.3)), z_103498))))); }), 1.0);
(void)({ const Value t244127[] = {Value((x_103496 + (u_103500 * 0.8))), Value((num(o_103497) - (num(z_103498) * (1.2 + (1.2 * u_103500))))), Value((truthy(n3_103499) ? (5.6 - (2.4 * u_103500)) : (0.3 + (1.8 * u_103500)))), Value((1.3 + (2.4 * u_103500))), (truthy(get(q2_103475, NM(271), SITE(154612))) ? listed({Value(214.0), Value(226.0), Value(236.0)}) : listed({Value(214.0), Value(196.0), Value(168.0)})), Value(((0.55 * m3_103494) * std::sin((M_PI * Jmin(1.0, ((u_103500 * 1.1) + 0.06))))))}; call(spot7_103464, undefined, t244127, uint32_t(6)); });
}
} }
}
}
} }
}
}
}
} }
}
}
return undefined;
}
// begin 148015
Value w17623(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_104140 = c[0]; 
(void)({ const double t245970 = 0.0; set(self, NM(126), Value(t245970), SITE(156301)); t245970; });
(void)({ const Value t245971 = A3_104140; set(self, NM(1502), t245971, SITE(156302)); t245971; });
return undefined;
}
// after 148540
Value w17645(const Call& c) { Globals& G = *now_; (void)c;     Value L5_104292 = c[0]; 
Value T6_104293 = get(L5_104292, NM(1434), SITE(156469));
{ double i_104294 = 0.0;
for (; ({ double t246255 = i_104294; less(Value(t246255), lengthOf(T6_104293, SITE(156470)), 0); }); (void)(i_104294 = (i_104294 + 4.0))) {
{
(void)({ double t246257 = i_104294; ({ const Value t246256 = element(G.DARK15_4939, 0.0); put(T6_104293, Value(t246257), t246256); t246256; }); });
(void)({ double t246259 = (i_104294 + 1.0); ({ const Value t246258 = element(G.DARK15_4939, 1.0); put(T6_104293, Value(t246259), t246258); t246258; }); });
(void)({ double t246261 = (i_104294 + 2.0); ({ const Value t246260 = element(G.DARK15_4939, 2.0); put(T6_104293, Value(t246261), t246260); t246260; }); });
}
} }
(void)({ const Value t246262 = G.FAR12_4940; set(L5_104292, NM(579), t246262, SITE(156471)); t246262; });
(void)({ const Value t246263 = G.DARK15_4939; set(L5_104292, NM(13), t246263, SITE(156472)); t246263; });
(void)({ const Value t246264 = G.DARK15_4939; set(L5_104292, NM(159), t246264, SITE(156473)); t246264; });
(void)({ const Value t246265 = G.FAR12_4940; set(L5_104292, NM(524), t246265, SITE(156474)); t246265; });
(void)({ const Value t246266 = listed({Value(22.0), Value(24.0), Value(24.0)}); set(L5_104292, NM(104), t246266, SITE(156475)); t246266; });
(void)({ const Value t246267 = listed({Value(150.0), Value(156.0), Value(154.0)}); set(L5_104292, NM(49), t246267, SITE(156476)); t246267; });
(void)({ const Value t246268 = G.FAR12_4940; set(L5_104292, NM(57), t246268, SITE(156477)); t246268; });
(void)({ const Value t246269 = Value(function(w17646, "", 0, {}, 2)); set(L5_104292, NM(626), t246269, SITE(156478)); t246269; });
(void)({ const Value t246270 = Value(function(w17647, "", 0, {}, 2)); set(L5_104292, NM(1438), t246270, SITE(156479)); t246270; });
(void)({ const Value t246271 = Value(function(w17648, "", 0, {}, 2)); set(L5_104292, NM(602), t246271, SITE(156480)); t246271; });
(void)({ const Value t246272 = Value(function(w17649, "", 0, {}, 2)); set(L5_104292, NM(533), t246272, SITE(156481)); t246272; });
(void)({ const Value t246273 = Value(function(w17650, "", 1, {}, 2)); set(L5_104292, NM(193), t246273, SITE(156482)); t246273; });
(void)({ const Value t246274 = Value(function(w17651, "", 1, {}, 2)); set(L5_104292, NM(66), t246274, SITE(156483)); t246274; });
(void)({ const Value t246275 = Value(function(w17652, "", 1, {}, 2)); set(L5_104292, NM(239), t246275, SITE(156484)); t246275; });
(void)({ const Value t246276 = get(L5_104292, NM(193), SITE(156485)); set(L5_104292, NM(651), t246276, SITE(156486)); t246276; });
(void)({ const double t246277 = 0.3; set(L5_104292, NM(576), Value(t246277), SITE(156487)); t246277; });
(void)({ const double t246278 = 0.7; set(L5_104292, NM(607), Value(t246278), SITE(156488)); t246278; });
(void)({ const double t246279 = 0.62; set(L5_104292, NM(65), Value(t246279), SITE(156489)); t246279; });
(void)({ const double t246280 = (-4.0); set(L5_104292, NM(630), Value(t246280), SITE(156490)); t246280; });
(void)({ const double t246281 = (-4.0); set(L5_104292, NM(605), Value(t246281), SITE(156491)); t246281; });
(void)({ const double t246295 = ({ const double t246294 = ({ const double t246293 = ({ const double t246292 = ({ const double t246291 = ({ const double t246290 = ({ const double t246289 = ({ const double t246288 = ({ const double t246287 = ({ const double t246286 = ({ const double t246285 = ({ const double t246284 = ({ const double t246283 = ({ const double t246282 = 0.0; set(L5_104292, NM(561), Value(t246282), SITE(156492)); t246282; }); set(L5_104292, NM(1432), Value(t246283), SITE(156493)); t246283; }); set(L5_104292, NM(1440), Value(t246284), SITE(156494)); t246284; }); set(L5_104292, NM(859), Value(t246285), SITE(156495)); t246285; }); set(L5_104292, NM(359), Value(t246286), SITE(156496)); t246286; }); set(L5_104292, NM(227), Value(t246287), SITE(156497)); t246287; }); set(L5_104292, NM(1246), Value(t246288), SITE(156498)); t246288; }); set(L5_104292, NM(68), Value(t246289), SITE(156499)); t246289; }); set(L5_104292, NM(1431), Value(t246290), SITE(156500)); t246290; }); set(L5_104292, NM(606), Value(t246291), SITE(156501)); t246291; }); set(L5_104292, NM(863), Value(t246292), SITE(156502)); t246292; }); set(L5_104292, NM(1439), Value(t246293), SITE(156503)); t246293; }); set(L5_104292, NM(585), Value(t246294), SITE(156504)); t246294; }); set(L5_104292, NM(575), Value(t246295), SITE(156505)); t246295; });
(void)({ const Value t246296 = listed({Value(0.0), Value(0.0)}); set(L5_104292, NM(1318), t246296, SITE(156506)); t246296; });
(void)({ const Value t246297 = listed({Value(244.0), Value(248.0), Value(242.0)}); set(L5_104292, NM(349), t246297, SITE(156507)); t246297; });
(void)({ const double t246298 = 0.55; set(L5_104292, NM(563), Value(t246298), SITE(156508)); t246298; });
(void)({ const Value t246299 = made(SHAPE(417), {Value(0.0), Value((-0.2)), Value(0.2), Value(0.0)}); set(L5_104292, NM(234), t246299, SITE(156509)); t246299; });
(void)({ G.mixc3_2555; undefined; });
return undefined;
}
// peek 148621
Value w17659(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st6_104305 = c[0]; Value a2_104306 = c[1]; 
(void)({ const Value t246369 = ({ Value t246366 = get(self, NM(3570), SITE(156586)); Value t246367 = made(SHAPE(2233), {Value(0.0), Value(0.0), Value(1200.0), Value(800.0)}); Value t246368 = get(self, NM(4), SITE(156587)); f2261(t246366, t246367, t246368, ({ Obj* t246365 = object(9); copyInto(t246365, st6_104305); t246365->put(NM(1452), null); t246365->put(NM(81), Value(0.5)); t246365->put(NM(603), a2_104306); t246365->put(NM(188), Value(14.0)); t246365->put(NM(1453), Value(1.0)); t246365->put(NM(450), Value(0.0)); t246365->put(NM(256), Value(0.0)); t246365->put(NM(1455), Value(function(w17660, "stamp", 1, {self}, 2))); Value{t246365}; })); }); set(self, NM(1195), t246369, SITE(156588)); t246369; });
return get(self, NM(1195), SITE(156589));
}
// P15 148652
Value f17670(Value o_104348, Value L5_104340, double k__104341, Value S44_104342) { 
return ({ const Value t246437 = ({ const Value t246435 = L5_104340; ({ const Value t246436[] = {o_104348}; invoke(t246435, NM(193), SITE(156645), t246436, uint32_t(1)); }); }); ({ const Value t246438[] = {Value(function(w17671, "", 2, {Value(k__104341), S44_104342, o_104348}, 2))}; invoke(t246437, NM(16), SITE(156646), t246438, uint32_t(1)); }); });
}
// function 155974
Value w18279(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value i_107965 = c.fn->held_()[0]; const Value t_107971 = c.fn->held_()[1];  Value e_108004 = c[0]; 
Value u_108005 = ({ const Value t256935 = get(e_108004, NM(3868), SITE(166037)); ({ const Value t256936[] = {TX(14235)}; invoke(t256935, NM(2603), SITE(166038), t256936, uint32_t(1)); }); });
if (truthy(u_108005)) {
{
(void)({ const Value t256937 = get(self, NM(3849), SITE(166039)); ({ const Value t256938[] = {i_107965, Value(num(get(get(u_108005, NM(105), SITE(166040)), NM(1197), SITE(166041))))}; invoke(t256937, NM(193), SITE(166042), t256938, uint32_t(2)); }); });
(void)({ const Value t256941 = ({ const Value t256939 = get(self, NM(476), SITE(166043)); ({ const Value t256940[] = {TX(14235)}; invoke(t256939, NM(2579), SITE(166044), t256940, uint32_t(1)); }); }); ({ const Value t256942[] = {Value(function(w18280, "", 1, {u_108005}, 2))}; invoke(t256941, NM(21), SITE(166045), t256942, uint32_t(1)); }); });
(void)({ Value t256947 = ({ const Value t256944 = get(self, NM(476), SITE(166047)); ({ const Value t256945[] = {TX(14236)}; invoke(t256944, NM(2575), SITE(166048), t256945, uint32_t(1)); }); }); ({ const Value t256946 = get(({ const Value t256943[] = {i_107965}; call(G.worn_383, undefined, t256943, uint32_t(1)); }), NM(126), SITE(166046)); set(t256947, NM(109), t256946, SITE(166049)); t256946; }); });
(void)({ const Value t256948 = self; invoke(t256948, NM(271), SITE(166050), nullptr, uint32_t(0)); });
Value c3_108008 = ({ const Value t256949 = get(self, NM(100), SITE(166051)); ({ const Value t256950[] = {glue({TX(14237), i_107965, TX(14238)})}; invoke(t256949, NM(2575), SITE(166052), t256950, uint32_t(1)); }); });
if (truthy(c3_108008)) {
(void)f5403(c3_108008, i_107965, made(SHAPE(807), {Value(17.0), get(G.C_30, NM(39), SITE(166053))}));
}
return undefined;
}
}
Value k_108006 = ({ Value t256952; t256952 = ({ const Value t256953 = get(get(e_108004, NM(3868), SITE(166054)), NM(105), SITE(166055)); if (t256953.none()) goto L256951; get(t256953, NM(174), SITE(166056)); }); L256951: t256952; });
if (!looseEqual(k_108006, null)) {
{
(void)({ const double t256954 = num(k_108006); set(t_107971, NM(979), Value(t256954), SITE(166057)); t256954; });
(void)({ const Value t256955 = self; invoke(t256955, NM(35), SITE(166058), nullptr, uint32_t(0)); });
(void)({ const Value t256958 = ({ const Value t256956 = get(self, NM(476), SITE(166059)); ({ const Value t256957[] = {TX(14239)}; invoke(t256956, NM(2579), SITE(166060), t256957, uint32_t(1)); }); }); ({ const Value t256959[] = {Value(function(w18281, "", 1, {k_108006}, 2))}; invoke(t256958, NM(21), SITE(166061), t256959, uint32_t(1)); }); });
(void)({ Value t256963 = ({ const Value t256960 = get(self, NM(476), SITE(166062)); ({ const Value t256961[] = {TX(14240)}; invoke(t256960, NM(2575), SITE(166063), t256961, uint32_t(1)); }); }); ({ const Value t256962 = element(element(G.TYRES_5153, k_108006), 1.0); set(t256963, NM(109), t256962, SITE(166064)); t256962; }); });
return undefined;
}
}
Value x_108007 = ({ Value t256965; t256965 = get(({ const Value t256969 = ({ const Value t256966 = get(e_108004, NM(3868), SITE(166065)); const Value t256967 = get(t256966, NM(2603), SITE(166066)); if (t256967.none()) goto L256964; ({ const Value t256968[] = {TX(14241)}; call(t256967, t256966, t256968, uint32_t(1)); }); }); if (t256969.none()) goto L256964; get(t256969, NM(105), SITE(166067)); }), NM(7), SITE(166068)); L256964: t256965; });
if (!truthy(x_108007)) {
return undefined;
}
if (equal(x_108007, TX(13891))) {
return ({ const Value t256970 = self; invoke(t256970, NM(3884), SITE(166069), nullptr, uint32_t(0)); });
}
if (equal(x_108007, TX(14242))) {
return ({ Value t256972; t256972 = ({ const Value t256975 = ({ const Value t256973 = get(self, NM(476), SITE(166070)); ({ const Value t256974[] = {TX(14243)}; invoke(t256973, NM(2575), SITE(166071), t256974, uint32_t(1)); }); }); if (t256975.none()) goto L256971; ({ const Value t256976[] = {made(SHAPE(2526), {TX(3026), TX(14244)})}; invoke(t256975, NM(3875), SITE(166072), t256976, uint32_t(1)); }); }); L256971: t256972; });
}
if (((equal(x_108007, TX(2385)) || equal(x_108007, TX(3062))) || equal(x_108007, TX(52)))) {
(void)({ const Value t256977 = get(self, NM(3849), SITE(166073)); ({ const Value t256978[] = {x_108007}; invoke(t256977, NM(1127), SITE(166074), t256978, uint32_t(1)); }); });
}
if (equal(x_108007, TX(3355))) {
(void)({ const Value t256979 = get(self, NM(3849), SITE(166075)); ({ const Value t256980[] = {TX(3026)}; invoke(t256979, NM(3886), SITE(166076), t256980, uint32_t(1)); }); });
}
if (equal(x_108007, TX(14245))) {
{
(void)({ const Value t256981 = get(self, NM(3849), SITE(166077)); invoke(t256981, NM(2470), SITE(166078), nullptr, uint32_t(0)); });
(void)({ const Value t256982 = TX(14246); set(get(e_108004, NM(3868), SITE(166079)), NM(109), t256982, SITE(166080)); t256982; });
}
}
if (equal(x_108007, TX(5101))) {
{
(void)({ const Value t256983 = get(get(self, NM(3849), SITE(166081)), NM(1637), SITE(166082)); ({ const Value t256984[] = {add(TX(14247), i_107965), null}; invoke(t256983, NM(76), SITE(166083), t256984, uint32_t(2)); }); });
(void)({ const Value t256985 = get(get(self, NM(3849), SITE(166084)), NM(1637), SITE(166085)); ({ const Value t256986[] = {add(TX(14145), i_107965), null}; invoke(t256985, NM(76), SITE(166086), t256986, uint32_t(2)); }); });
(void)({ const Value t256987 = get(self, NM(3849), SITE(166087)); invoke(t256987, NM(3871), SITE(166088), nullptr, uint32_t(0)); });
(void)({ const Value t256988 = self; ({ const Value t256989[] = {i_107965}; invoke(t256988, NM(137), SITE(166089), t256989, uint32_t(1)); }); });
}
}
if (equal(x_108007, TX(3248))) {
(void)({ const Value t256990 = get(self, NM(3849), SITE(166090)); ({ const Value t256991[] = {TX(3248)}; invoke(t256990, NM(3886), SITE(166091), t256991, uint32_t(1)); }); });
}
return undefined;
}
// function 156033
Value w18284(const Call& c) { (void)c;   const Value done2_108017 = c.fn->held_()[0];  Value e_108019 = c[0]; 
if ((equal(get(e_108019, NM(221), SITE(166119)), TX(3328)) && !truthy(get(e_108019, NM(3889), SITE(166120))))) {
{
(void)({ const Value t257016 = e_108019; invoke(t257016, NM(2563), SITE(166121), nullptr, uint32_t(0)); });
(void)({ const Value t257017[] = {Value(true)}; call(done2_108017, undefined, t257017, uint32_t(1)); });
}
} else {
if (equal(get(e_108019, NM(221), SITE(166122)), TX(14252))) {
{
(void)({ const Value t257018 = e_108019; invoke(t257018, NM(3890), SITE(166123), nullptr, uint32_t(0)); });
(void)({ const Value t257019[] = {Value(false)}; call(done2_108017, undefined, t257019, uint32_t(1)); });
}
}
}
return undefined;
}
// step4 156323
Value w18312(const Call& c) { Globals& G = *now_; (void)c;     Value at19_108102 = c[0]; 
if (truthy(({ const Value t257204 = G.N7_5172; !truthy(t257204) ? t257204 : get(G.N7_5172, NM(220), SITE(166328)); }))) {
(void)({ const Value t257205 = G.N7_5172; ({ const Value t257206[] = {at19_108102}; invoke(t257205, NM(681), SITE(166329), t257206, uint32_t(1)); }); });
}
return undefined;
}
// clear 157664
Value w18409(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_108561 = c[0]; Value y12_108562 = c[1]; Value v_108563 = c[2]; Value t258592 = c[3]; if (t258592.undef()) t258592 = get(self, NM(8), SITE(167600)); Value y02_108564 = t258592; Value t258593 = c[4]; if (t258593.undef()) t258593 = null; Value but_108565 = t258593; 
Value S44_108566 = get(self, NM(846), SITE(167601)); double D11_108567 = std::fabs((num(y12_108562) - num(y02_108564))); double ay2_108568 = 4.0; double T6_108569 = ((1.9 * std::sqrt((D11_108567 / ay2_108568))) + 0.15); double air_108570 = ({ Value t258594 = get(S44_108566, NM(756), SITE(167602)); (num(t258594) * (1.25 - (0.5 * num(get(get(self, NM(425), SITE(167603)), NM(2976), SITE(167604)))))); });
{ double i_108571 = 0.0;
for (; ({ double t258596 = i_108571; less(Value(t258596), get(H7_108561, NM(126), SITE(167605)), 0); }); (i_108571 = (i_108571 + 1.0))) {
{
Value b_108572 = ({ Value t258597 = get(H7_108561, NM(292), SITE(167606)); element(t258597, i_108571); });
if ((equal(b_108572, self) || equal(b_108572, but_108565))) {
continue;
}
double ds_108573 = ({ Value t258598 = get(b_108572, NM(103), SITE(167607)); (num(t258598) - num(get(self, NM(103), SITE(167608)))); }); double L5_108574 = (num(({ Value t258599 = get(b_108572, NM(85), SITE(167609)); add(t258599, get(self, NM(85), SITE(167610))); })) / 2.0);
if (((ds_108573 > 260.0) || (ds_108573 < (-160.0)))) {
continue;
}
double h4_108575 = ({ double t258602 = (num(({ Value t258600 = get(b_108572, NM(4), SITE(167611)); add(t258600, get(self, NM(4), SITE(167612))); })) / 2.0); (t258602 + (truthy(({ const Value t258601 = get(b_108572, NM(1062), SITE(167613)); truthy(t258601) ? t258601 : get(b_108572, NM(1606), SITE(167614)); })) ? 0.35 : 0.22)); }); double u_108576 = ({ double t258603 = (num(get(b_108572, NM(296), SITE(167615))) - num(v_108563)); (t258603 + ((((ds_108573 < 0.0) && less(v_108563, Value(6.0), 0)) && less(get(b_108572, NM(654), SITE(167617)), Value(1.0), 1)) ? ((num(get(b_108572, NM(654), SITE(167616))) * T6_108569) * 0.5) : 0.0)); }); Value by3_108577 = (truthy(get(b_108572, NM(3909), SITE(167625))) ? (truthy(({ const Value t258606 = get(b_108572, NM(1062), SITE(167621)); truthy(t258606) ? t258606 : get(b_108572, NM(1606), SITE(167622)); })) ? ({ Value t258605 = get(b_108572, NM(8), SITE(167618)); add(t258605, ({ const Value t258604[] = {Value((num(get(b_108572, NM(850), SITE(167619))) * 0.7)), Value((-3.0)), Value(3.0)}; call(G.clamp4_264, undefined, t258604, uint32_t(3)); })); }) : get(b_108572, NM(792), SITE(167620))) : ({ const Value t258607 = get(b_108572, NM(428), SITE(167623)); !t258607.none() ? t258607 : get(b_108572, NM(8), SITE(167624)); })); bool on0_108578 = (std::fabs((num(get(b_108572, NM(8), SITE(167626))) - num(y02_108564))) < h4_108575); bool on1_108579 = ((std::fabs((num(by3_108577) - num(y12_108562))) < h4_108575) || (std::fabs((num(get(b_108572, NM(8), SITE(167627))) - num(y12_108562))) < h4_108575)); bool mid6_108580 = (({ double t258608 = (num(get(b_108572, NM(8), SITE(167628))) - num(y02_108564)); (t258608 * (num(get(b_108572, NM(8), SITE(167629))) - num(y12_108562))); }) < 0.0);
if ((!on1_108579 && !mid6_108580)) {
{
if (((on0_108578 && (ds_108573 > 0.0)) && (u_108576 < 0.0))) {
{
double n3_108584 = (h4_108575 - std::fabs((num(get(b_108572, NM(8), SITE(167630))) - num(y02_108564)))); double t_108585 = std::sqrt(((2.0 * n3_108584) / ay2_108568));
if ((((ds_108573 - L5_108574) + (u_108576 * t_108585)) < 0.5)) {
return Value(false);
}
}
}
continue;
}
}
if ((on0_108578 && on1_108579)) {
continue;
}
double a2_108581 = (ds_108573 + ((u_108576 * T6_108569) * 0.3)); double e_108582 = (ds_108573 + (u_108576 * (T6_108569 + 0.5))); double m3_108583 = (truthy(({ const Value t258609 = get(b_108572, NM(1062), SITE(167631)); truthy(t258609) ? t258609 : get(b_108572, NM(1606), SITE(167632)); })) ? (air_108570 + 1.0) : air_108570);
if ((a2_108581 > 0.0)) {
{
if (((a2_108581 - L5_108574) < (m3_108583 * 0.6))) {
return Value(false);
}
double g_108586 = ((a2_108581 - L5_108574) - (m3_108583 * 0.5));
if (((u_108576 < 0.0) && ((((u_108576 * u_108576) / 2.0) / Jmax(0.5, g_108586)) > ({ double t258610 = (0.55 * num(get(get(self, NM(806), SITE(167633)), NM(392), SITE(167634)))); (t258610 * num(get(self, NM(1150), SITE(167635)))); })))) {
return Value(false);
}
}
} else {
if (((((-a2_108581) - L5_108574) < m3_108583) || (((-e_108582) - L5_108574) < (m3_108583 * 0.7)))) {
return Value(false);
}
}
}
} }
return Value(true);
}
// function 158853
Value w18517(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_108957 = c[0]; 
return ({ const Value t259939 = get(v_108957, NM(51), SITE(169098)); !truthy(t259939) ? t259939 : Value((({ Value t259938 = get(self, NM(174), SITE(169099)); (num(t259938) - num(get(v_108957, NM(123), SITE(169100)))); }) < 1.6)); });
}
// function 159519
Value w18618(const Call& c) { (void)c;     Value e_109254 = c[0]; 
return Value((({ Value t261164 = ({ const Value t261160 = get(e_109254, NM(1743), SITE(170231)); truthy(t261160) ? t261160 : ({ const Value t261158 = e_109254; ({ const Value t261159[] = {TX(496)}; invoke(t261158, NM(81), SITE(170232), t261159, uint32_t(1)); }); }); }); (num(t261164) * num(({ Value t261163 = ({ Value t261162 = ({ Value t261161 = get(e_109254, NM(426), SITE(170233)); add(t261161, get(e_109254, NM(4061), SITE(170234))); }); add(t261162, Value((0.3 * num(get(e_109254, NM(576), SITE(170235)))))); }); add(t261163, Value((0.3 * num(get(e_109254, NM(607), SITE(170236)))))); }))); }) * 0.35));
}
// function 159622
Value w18714(const Call& c) { Globals& G = *now_; (void)c;     Value e_109350 = c[0]; 
return Value((({ double t261833 = ({ double t261831 = ({ Value t261828 = ({ const Value t261825 = e_109350; ({ const Value t261826[] = {Value(228.0), Value(312.0), Value(8.0)}; invoke(t261825, NM(678), SITE(170560), t261826, uint32_t(3)); }); }); (num(t261828) * num(({ Value t261827 = get(e_109350, NM(607), SITE(170561)); add(t261827, Value((0.8 * num(get(e_109350, NM(426), SITE(170562)))))); }))); }); (t261831 * num(({ const Value t261829 = e_109350; ({ const Value t261830[] = {TX(3653), TX(628), TX(492)}; invoke(t261829, NM(81), SITE(170563), t261830, uint32_t(3)); }); }))); }); (t261833 * num(({ const Value t261832[] = {get(e_109350, NM(490), SITE(170564)), Value(9.0), Value(14.0)}; call(G.up3_5322, undefined, t261832, uint32_t(3)); }))); }) * 1.3));
}
// function 159637
Value w18727(const Call& c) { Globals& G = *now_; (void)c;     Value e_109363 = c[0]; 
return Value((({ Value t261942 = (equal(get(e_109363, NM(104), SITE(170611)), TX(49)) ? Value(({ Value t261933 = ({ const Value t261929 = e_109363; ({ const Value t261930[] = {TX(265), TX(179)}; invoke(t261929, NM(81), SITE(170605), t261930, uint32_t(2)); }); }); (num(t261933) * num(({ const Value t261931 = e_109363; ({ const Value t261932[] = {Value(140.0), Value(225.0)}; invoke(t261931, NM(678), SITE(170606), t261932, uint32_t(2)); }); }))); })) : (equal(get(e_109363, NM(104), SITE(170610)), TX(560)) ? Value(({ Value t261938 = ({ const Value t261934 = e_109363; ({ const Value t261935[] = {TX(3653)}; invoke(t261934, NM(81), SITE(170607), t261935, uint32_t(1)); }); }); (num(t261938) * num(({ const Value t261936 = e_109363; ({ const Value t261937[] = {Value(170.0), Value(280.0)}; invoke(t261936, NM(678), SITE(170608), t261937, uint32_t(2)); }); }))); })) : (equal(get(e_109363, NM(104), SITE(170609)), TX(493)) ? ({ const Value t261939[] = {e_109363, TX(14451), TX(14452), TX(14456)}; call(G.at16_5324, undefined, t261939, uint32_t(4)); }) : ({ const Value t261940[] = {e_109363, TX(1255), TX(2106), TX(12805), TX(2561)}; call(G.at16_5324, undefined, t261940, uint32_t(5)); })))); (num(t261942) * num(({ const Value t261941[] = {e_109363, Value(1.8), Value(4.0)}; call(G.airy_5329, undefined, t261941, uint32_t(3)); }))); }) * 0.7));
}
// function 159653
Value w18742(const Call& c) { Globals& G = *now_; (void)c;     Value e_109378 = c[0]; 
return Value((({ double t262091 = ({ double t262088 = ({ Value t262085 = ({ Value t262084 = ({ const Value t262081 = e_109378; ({ const Value t262082[] = {Value(2200.0)}; invoke(t262081, NM(450), SITE(170663), t262082, uint32_t(1)); }); }); add(t262084, Value((0.3 * num(({ const Value t262083[] = {e_109378, TX(2104), TX(2105)}; call(G.at16_5324, undefined, t262083, uint32_t(3)); }))))); }); (num(t262085) * ((!equal(get(e_109378, NM(104), SITE(170664)), TX(48)) && equal(get(e_109378, NM(2121), SITE(170665)), Value(0.0))) ? 0.0 : 1.0)); }); (t262088 * num(({ const Value t262086 = e_109378; ({ const Value t262087[] = {Value(4.0), Value(10.0)}; invoke(t262086, NM(651), SITE(170666), t262087, uint32_t(2)); }); }))); }); (t262091 * num(({ const Value t262089 = e_109378; ({ const Value t262090[] = {Value(265.0), Value(112.0)}; invoke(t262089, NM(678), SITE(170667), t262090, uint32_t(2)); }); }))); }) * 0.35));
}
// eve5 159709
Value w18797(const Call& c) { (void)c;     Value e_109435 = c[0]; 
return Value(({ Value t262446 = ({ Value t262445 = get(e_109435, NM(426), SITE(170843)); add(t262445, get(e_109435, NM(607), SITE(170844))); }); (num(t262446) * double((less(get(e_109435, NM(488), SITE(170845)), Value(4.0), 1) || less(get(e_109435, NM(488), SITE(170846)), Value(1.0), 0)))); }));
}
// function 159817
Value w18846(const Call& c) { (void)c;     Value e_109490 = c[0]; 
return Value((({ double t262649 = ({ Value t262646 = get(e_109490, NM(1743), SITE(170928)); (num(t262646) * num(({ Value t262645 = ({ Value t262644 = get(e_109490, NM(607), SITE(170929)); add(t262644, get(e_109490, NM(426), SITE(170930))); }); add(t262645, Value((0.3 * num(get(e_109490, NM(576), SITE(170931)))))); }))); }); (t262649 * num(({ const Value t262647 = e_109490; ({ const Value t262648[] = {Value(120.0), Value(190.0)}; invoke(t262647, NM(678), SITE(170932), t262648, uint32_t(2)); }); }))); }) * 1.6));
}
// function 159845
Value w18873(const Call& c) { (void)c;     Value e_109517 = c[0]; 
return Value((({ Value t262862 = ({ Value t262859 = get(e_109517, NM(607), SITE(171046)); add(t262859, Value((0.4 * num(get(e_109517, NM(426), SITE(171047)))))); }); (num(t262862) * num(add(Value(0.5), ({ const Value t262860 = e_109517; ({ const Value t262861[] = {Value(300.0), Value(70.0), Value(30.0)}; invoke(t262860, NM(678), SITE(171048), t262861, uint32_t(3)); }); })))); }) * 0.9));
}
// near 160029
Value w18980(const Call& c) { (void)c;   const Value S44_109635 = c.fn->held_()[0];  Value r4_109650 = c[0]; 
return Value((truthy(({ const Value t263685 = S44_109635; ({ const Value t263686[] = {r4_109650}; invoke(t263685, NM(715), SITE(171550), t263686, uint32_t(1)); }); })) ? 1.0 : 0.0));
}
// takes 160131
Value w18990(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_109681 = c[0]; 
return ({ const Value t263846 = get(self, NM(171), SITE(171708)); ({ const Value t263847[] = {({ const Value t263848 = get(element(element(G.VOX_5350, v_109681), 7.0), NM(304), SITE(171709)); truthy(t263848) ? t263848 : v_109681; })}; invoke(t263846, NM(3102), SITE(171710), t263847, uint32_t(1)); }); });
}
// function 161505
Value w19144(const Call& c) { (void)c;   const Value g_110299 = c.fn->held_()[0]; const Value s2_110298 = c.fn->held_()[1];   
{ try {
(void)({ const Value t266120 = g_110299; invoke(t266120, NM(3881), SITE(173927), nullptr, uint32_t(0)); });
(void)({ const Value t266121 = s2_110298; invoke(t266121, NM(3881), SITE(173928), nullptr, uint32_t(0)); });
}
 catch (Thrown& t266119) { (void)t266119; 
} }
return undefined;
}
// names 161989
Value w19198(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if ((equal(get(get(self, NM(76), SITE(174530)), NM(425), SITE(174531)), Value(1.0)) || !truthy(lengthOf(get(self, NM(1186), SITE(174532)), SITE(174533))))) {
return listed({TX(1971)});
}
if (!truthy(get(self, NM(4151), SITE(174534)))) {
{
double n3_110526 = ({ Value t266776 = ({ const Value t266773 = self; invoke(t266773, NM(1383), SITE(174535), nullptr, uint32_t(0)); }); (num(t266776) * num(({ const Value t266774 = get(self, NM(1186), SITE(174536)); ({ const Value t266775[] = {Value(function(w19199, "", 2, {}, 2)), Value(0.0)}; invoke(t266774, NM(132), SITE(174537), t266775, uint32_t(2)); }); }))); }); double k_110527 = 0.0;
while ((({ double t266777 = k_110527; (t266777 < (num(lengthOf(get(self, NM(1186), SITE(174538)), SITE(174539))) - 1.0)); }) && ((n3_110526 = ({ double t266779 = n3_110526; (t266779 - num(element(({ Value t266778 = get(self, NM(1186), SITE(174540)); element(t266778, k_110527); }), 1.0))); })) > 0.0))) {
(k_110527 = (k_110527 + 1.0));
}
(void)({ const Value t266781 = element(({ Value t266780 = get(self, NM(1186), SITE(174541)); element(t266780, k_110527); }), 0.0); set(self, NM(4151), t266781, SITE(174542)); t266781; });
}
}
return listed({TX(1971), get(self, NM(4151), SITE(174543))});
}
// function 162179
Value w19244(const Call& c) { (void)c;     Value c2_110669 = c[0]; 
return get(c2_110669, NM(110), SITE(174819));
}
// function 162923
Value w19338(const Call& c) { (void)c;   const Value l_111009 = c.fn->held_()[0]; const Value r4_111010 = c.fn->held_()[1];  Value c2_111014 = c[0]; 
return Value((less(c2_111014, l_111009, 1) && less(c2_111014, r4_111010, 0)));
}
// place 164042
Value w19442(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value foot8_111600 = c[0]; Value finish2_111601 = c[1]; Value m3_111602 = c[2]; 
Value K2_111603 = get(self, NM(1195), SITE(177151)); const Value t269933 = K2_111603; needObject(t269933); Value c2_111604 = get(t269933, NM(186), SITE(177152)); Value box11_111605 = get(t269933, NM(476), SITE(177153)); Value right2_111606 = get(t269933, NM(595), SITE(177154)); Value L5_111607 = get(t269933, NM(207), SITE(177155)); Value here3_111608 = get(t269933, NM(501), SITE(177156)); Value s2_111609 = get(t269933, NM(103), SITE(177157)); Value lit8_111610 = get(t269933, NM(66), SITE(177158)); Value yh_111611 = get(t269933, NM(856), SITE(177159)); Value S44_111612 = get(t269933, NM(1902), SITE(177160)); Value snow2_111613 = get(t269933, NM(561), SITE(177161)); double lift6_111614 = (num(foot8_111600) - num(yh_111611)); Value x02_111615 = ({ Value t269935 = get(box11_111605, NM(7), SITE(177162)); add(t269935, Value(({ Value t269934 = get(box11_111605, NM(4), SITE(177163)); (num(t269934) * num(get(K2_111603, NM(81), SITE(177164)))); }))); }); Value sc_111616 = Value(function(w19443, "sc", 1, {m3_111602}, 2)); Value PX_111617 = Value(function(w19444, "PX", 2, {x02_111615, s2_111609, sc_111616, m3_111602}, 2)); Value PY_111618 = Value(function(w19445, "PY", 2, {foot8_111600, Value(lift6_111614), sc_111616, m3_111602}, 2)); Value hz_111619 = Value(function(w19446, "hz", 1, {here3_111608}, 2)); Value cover3_111620 = get(K2_111603, NM(613), SITE(177165)); Value now4_111621 = get(self, NM(502), SITE(177166)); double warm16_111622 = (truthy(get(S44_111612, NM(607), SITE(177167))) ? 0.58 : 0.46);
Value q8_111623 = Value(function(w19447, "q8", 1, {}, 2)); Value key7_111624 = ({ Value t269945 = add(({ Value t269944 = add(({ Value t269943 = add(({ Value t269942 = add(({ const Value t269941 = ({ const Value t269939 = ({ Arr* t269936 = array(2); spread(t269936, ({ const Value t269937 = L5_111607; ({ const Value t269938[] = {listed({Value(140.0), Value(140.0), Value(140.0)})}; invoke(t269937, NM(193), SITE(177168), t269938, uint32_t(1)); }); })); spread(t269936, get(L5_111607, NM(579), SITE(177169))); Value{t269936}; }); ({ const Value t269940[] = {q8_111623}; invoke(t269939, NM(16), SITE(177170), t269940, uint32_t(1)); }); }); invoke(t269941, NM(17), SITE(177171), nullptr, uint32_t(0)); }), TX(254)); add(t269942, Value(Jround((num(lit8_111610) * 12.0)))); }), TX(254)); add(t269943, Value(Jround((num(cover3_111620) * 10.0)))); }), TX(254)); add(t269944, Value(Jround((num(f19446(Value(0.0), here3_111608)) * 30.0)))); }), TX(254)); add(t269945, Value(Jround((num(f19446(Value(60.0), here3_111608)) * 30.0)))); });
if ((!equal(get(self, NM(4168), SITE(177172)), key7_111624) || !equal(get(self, NM(4169), SITE(177173)), S44_111612))) {
{
(void)({ const Value t269946 = key7_111624; set(self, NM(4168), t269946, SITE(177174)); t269946; });
(void)({ const Value t269947 = S44_111612; set(self, NM(4169), t269947, SITE(177175)); t269947; });
(void)({ const Value t269948 = construct(global(NM(679), SITE(177176)), nullptr, uint32_t(0)); set(self, NM(4170), t269948, SITE(177177)); t269948; });
}
}
Value I2_111625 = get(self, NM(4170), SITE(177178));
(void)({ const Value t269949 = made(SHAPE(2689), {PX_111617, PY_111618, sc_111616, m3_111602, foot8_111600, hz_111619}); set(self, NM(876), t269949, SITE(177179)); t269949; });
if (truthy(get(S44_111612, NM(565), SITE(177180)))) {
(void)({ const Value t269950 = self; ({ const Value t269951[] = {PX_111617, PY_111618, m3_111602, foot8_111600}; invoke(t269950, NM(4171), SITE(177181), t269951, uint32_t(4)); }); });
}
{
Value wide4_111656 = ({ const Value t269952 = get(S44_111612, NM(62), SITE(177182)); truthy(t269952) ? t269952 : Value(12.1); }); double y12_111657 = f19445(Value(0.0), wide4_111656, foot8_111600, lift6_111614, sc_111616, m3_111602); Value g_111658 = ({ const Value t269953 = c2_111604; ({ const Value t269954[] = {Value(0.0), Value(y12_111657), Value(0.0), foot8_111600}; invoke(t269953, NM(301), SITE(177183), t269954, uint32_t(4)); }); });
(void)({ const Value t269955 = g_111658; ({ const Value t269956[] = {Value(0.0), f19450(wide4_111656, L5_111607, S44_111612, lit8_111610, cover3_111620, snow2_111613, hz_111619, here3_111608)}; invoke(t269955, NM(45), SITE(177184), t269956, uint32_t(2)); }); });
(void)({ const Value t269957 = g_111658; ({ const Value t269958[] = {Value(1.0), f19450(Value(0.0), L5_111607, S44_111612, lit8_111610, cover3_111620, snow2_111613, hz_111619, here3_111608)}; invoke(t269957, NM(45), SITE(177185), t269958, uint32_t(2)); }); });
(void)({ const Value t269959 = g_111658; set(c2_111604, NM(27), t269959, SITE(177186)); t269959; });
(void)({ const Value t269960 = c2_111604; ({ const Value t269961[] = {get(box11_111605, NM(7), SITE(177187)), Value(y12_111657), get(box11_111605, NM(4), SITE(177188)), Value(((num(foot8_111600) - y12_111657) + 1.0))}; invoke(t269960, NM(46), SITE(177189), t269961, uint32_t(4)); }); });
}
double far8_111628 = f19443(Value(60.0), m3_111602); double n0_111629 = (std::floor(({ double t269962 = (num(s2_111609) - ((num(x02_111615) - num(get(box11_111605, NM(7), SITE(177190)))) / far8_111628)); (t269962 / G.G13_4377); })) - 1.0); double n12_111630 = std::ceil(({ Value t269963 = add(s2_111609, Value(((num(right2_111606) - num(x02_111615)) / far8_111628))); (num(t269963) / G.G13_4377); })); Value P15_111631 = Value(array());
{ double n3_111662 = n0_111629;
for (; (n3_111662 <= n12_111630); (n3_111662 = (n3_111662 + 1.0))) {
{
Value q2_111663 = ({ const Value t269965 = self; ({ const Value t269966[] = {Value(n3_111662), finish2_111601}; invoke(t269965, NM(1945), SITE(177191), t269966, uint32_t(2)); }); });
if (truthy(lengthOf(get(q2_111663, NM(117), SITE(177192)), SITE(177193)))) {
(void)({ const Value t269967 = P15_111631; ({ const Value t269968[] = {q2_111663}; invoke(t269967, NM(2), SITE(177194), t269968, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t269971 = ({ const Value t269969 = P15_111631; ({ const Value t269970[] = {Value(function(w19451, "", 1, {}, 2))}; invoke(t269969, NM(206), SITE(177195), t269970, uint32_t(1)); }); }); set(self, NM(220), t269971, SITE(177196)); t269971; });
(void)({ const Value t269972 = Value(function(w19452, "", 3, {I2_111625, hz_111619, L5_111607, lit8_111610, Value(warm16_111622), cover3_111620, snow2_111613, here3_111608}, 2)); set(self, NM(372), t269972, SITE(177197)); t269972; });
double thin4_111632 = (0.65 + (0.4 * num(({ const Value t269973[] = {Value(((16.0 - num(m3_111602)) / 7.0))}; call(G.clamp4_264, undefined, t269973, uint32_t(1)); })))); Value at19_111633 = ({ const Value t269974 = P15_111631; ({ const Value t269975[] = {Value(function(w19453, "", 0, {}, 2))}; invoke(t269974, NM(16), SITE(177198), t269975, uint32_t(1)); }); }); Value fk_111634 = ({ const Value t269976 = P15_111631; ({ const Value t269977[] = {Value(function(w19454, "", 0, {}, 2))}; invoke(t269976, NM(16), SITE(177199), t269977, uint32_t(1)); }); }); double w_111635 = Jmin(64.0, Jmax(16.0, (std::ceil((({ double t269979 = (1.1 * num(m3_111602)); (t269979 * num(({ const Value t269978 = get(global(NM(2407), SITE(177200)), NM(422), SITE(177201)); truthy(t269978) ? t269978 : Value(1.0); }))); }) / 8.0)) * 8.0))); Value q__111636 = Value(function(w19455, "q_", 1, {}, 2)); double li_111637 = (Jround((num(lit8_111610) * 10.0)) / 10.0); Value sheet10_111638 = (truthy(({ const Value t269989 = P15_111631; ({ const Value t269990[] = {Value(function(w19456, "", 1, {}, 2))}; invoke(t269989, NM(73), SITE(177209), t269990, uint32_t(1)); }); })) ? ({ Value t269987 = Value(function(w19457, "", 1, {L5_111607, Value(warm16_111622), Value(li_111637), hz_111619, here3_111608}, 2)); Value t269988 = ({ const Value t269980 = global(NM(2604), SITE(177202)); ({ const Value t269981[] = {listed({Value(w_111635), ({ const Value t269982 = listed({listed({Value(255.0), Value(255.0), Value(255.0)}), listed({Value(60.0), Value(60.0), Value(60.0)})}); ({ const Value t269983[] = {Value(function(w19458, "", 1, {L5_111607, q__111636}, 2))}; invoke(t269982, NM(16), SITE(177203), t269983, uint32_t(1)); }); }), ({ const Value t269984 = get(L5_111607, NM(579), SITE(177204)); ({ const Value t269985[] = {q__111636}; invoke(t269984, NM(16), SITE(177205), t269985, uint32_t(1)); }); }), Value(li_111637), ({ const Value t269986 = get(S44_111612, NM(607), SITE(177206)); truthy(t269986) ? t269986 : Value(0.0); })})}; invoke(t269980, NM(2605), SITE(177207), t269981, uint32_t(1)); }); }); f4440(t269987, t269988, w_111635, get(S44_111612, NM(505), SITE(177208))); }) : null); Value hop2_111639 = ({ const Value t269991[] = {({ const Value t269992 = get(self, NM(403), SITE(177210)); truthy(t269992) ? t269992 : Value(0.0); }), Value(0.4), Value(1.0)}; call(G.ease_267, undefined, t269991, uint32_t(3)); });
for (Walk t269993(row({50.0, 40.0, 30.0, 22.0, 17.0, 13.0, 10.0, 8.0, 6.2, 5.0, 4.0, 3.0, 2.2, 1.5, 0.9, 0.3, -9.0})); t269993.next();) { Value to2_111672 = t269993.now();
{ double j_111673 = 0.0;
for (; ({ double t269995 = j_111673; less(Value(t269995), lengthOf(P15_111631, SITE(177211)), 0); }); (j_111673 = (j_111673 + 1.0))) {
{
Value l_111674 = get(element(P15_111631, j_111673), NM(117), SITE(177212)); Value F6_111675 = get(element(P15_111631, j_111673), NM(505), SITE(177213));
Value i_111676 = element(at19_111633, j_111673); Value e_111677 = element(fk_111634, j_111673); Value col_111678 = null; bool open11_111679 = false;
{ for (; ; ) {
{
Value f3_111680 = element(l_111674, i_111676); Value q2_111681 = element(F6_111675, e_111677); bool a1_111682 = (!equal(f3_111680, ({ 0.0; undefined; })) && less(get(f3_111680, NM(550), SITE(177214)), to2_111672, 3)); bool b1_111683 = (!equal(q2_111681, ({ 0.0; undefined; })) && less(element(q2_111681, 1.0), to2_111672, 3));
if ((!a1_111682 && !b1_111683)) {
break;
}
if ((a1_111682 && !(b1_111683 && ({ Value t269997 = element(q2_111681, 1.0); less(t269997, get(f3_111680, NM(550), SITE(177215)), 1); })))) {
{
(i_111676 = Value((num(i_111676) + 1.0)));
Value p_111698 = get(f3_111680, NM(124), SITE(177216)); double z_111699 = f19443(get(f3_111680, NM(550), SITE(177217)), m3_111602);
if ((({ Value t269998 = get(f3_111680, NM(322), SITE(177218)); !equal(t269998, ({ 0.0; undefined; })); }) && (({ Value t269999 = add(x02_111615, Value(((num(get(f3_111680, NM(322), SITE(177219))) - num(s2_111609)) * z_111699))); less(t269999, Value((num(get(box11_111605, NM(7), SITE(177220))) - 40.0)), 0); }) || ({ Value t270000 = add(x02_111615, Value(((num(get(f3_111680, NM(321), SITE(177221))) - num(s2_111609)) * z_111699))); less(t270000, add(right2_111606, Value(40.0)), 1); })))) {
continue;
}
if (({ Value t270001 = get(f3_111680, NM(2462), SITE(177222)); equal(t270001, ({ 0.0; undefined; })); })) {
{
const Value t270002 = listOf(p_111698); Value p0_111709 = element(t270002, 0.0); Value p1_111710 = element(t270002, 1.0); Value p2_111711 = element(t270002, 2.0); Value p3_111712 = element(t270002, 3.0);
(void)({ const double t270006 = (({ Value t270003 = element(p0_111709, 0.0); Value t270004 = element(p1_111710, 0.0); Value t270005 = element(p2_111711, 0.0); Jmax(Jmax(Jmax(num(t270003), num(t270004)), num(t270005)), num(element(p3_111712, 0.0))); }) + 1.0); set(f3_111680, NM(322), Value(t270006), SITE(177223)); t270006; });
(void)({ const double t270010 = (({ Value t270007 = element(p0_111709, 0.0); Value t270008 = element(p1_111710, 0.0); Value t270009 = element(p2_111711, 0.0); Jmin(Jmin(Jmin(num(t270007), num(t270008)), num(t270009)), num(element(p3_111712, 0.0))); }) - 1.0); set(f3_111680, NM(321), Value(t270010), SITE(177224)); t270010; });
(void)({ const double t270012 = (({ Value t270011 = get(f3_111680, NM(322), SITE(177225)); (num(t270011) - num(get(f3_111680, NM(321), SITE(177226)))); }) - 2.0); set(f3_111680, NM(2462), Value(t270012), SITE(177227)); t270012; });
(void)({ const double t270020 = ({ double t270019 = ({ Value t270013 = element(p0_111709, 1.0); Value t270014 = element(p1_111710, 1.0); Value t270015 = element(p2_111711, 1.0); Jmax(Jmax(Jmax(num(t270013), num(t270014)), num(t270015)), num(element(p3_111712, 1.0))); }); (t270019 - ({ Value t270016 = element(p0_111709, 1.0); Value t270017 = element(p1_111710, 1.0); Value t270018 = element(p2_111711, 1.0); Jmin(Jmin(Jmin(num(t270016), num(t270017)), num(t270018)), num(element(p3_111712, 1.0))); })); }); set(f3_111680, NM(4172), Value(t270020), SITE(177228)); t270020; });
(void)({ const bool t270024 = ((({ Value t270021 = element(p0_111709, 2.0); equal(t270021, element(p1_111710, 2.0)); }) && ({ Value t270022 = element(p1_111710, 2.0); equal(t270022, element(p2_111711, 2.0)); })) && ({ Value t270023 = element(p2_111711, 2.0); equal(t270023, element(p3_111712, 2.0)); })); set(f3_111680, NM(212), Value(t270024), SITE(177229)); t270024; });
}
}
if (truthy(({ const Value t270027 = ({ const Value t270025 = get(f3_111680, NM(212), SITE(177230)); !truthy(t270025) ? t270025 : Value((((num(get(f3_111680, NM(2462), SITE(177231))) * z_111699) < thin4_111632) || ((num(get(f3_111680, NM(4172), SITE(177232))) * z_111699) < thin4_111632))); }); truthy(t270027) ? t270027 : Value(((num(({ Value t270026 = get(f3_111680, NM(2462), SITE(177233)); add(t270026, get(f3_111680, NM(4172), SITE(177234))); })) * z_111699) < (1.85 * thin4_111632))); }))) {
continue;
}
Value a2_111700 = ({ Value t270028 = element(element(p_111698, 0.0), 0.0); f19444(t270028, element(element(p_111698, 0.0), 2.0), x02_111615, s2_111609, sc_111616, m3_111602); }); Value b_111701 = ({ Value t270029 = element(element(p_111698, 1.0), 0.0); f19444(t270029, element(element(p_111698, 1.0), 2.0), x02_111615, s2_111609, sc_111616, m3_111602); }); Value g_111702 = ({ Value t270030 = element(element(p_111698, 2.0), 0.0); f19444(t270030, element(element(p_111698, 2.0), 2.0), x02_111615, s2_111609, sc_111616, m3_111602); }); Value h5_111703 = ({ Value t270031 = element(element(p_111698, 3.0), 0.0); f19444(t270031, element(element(p_111698, 3.0), 2.0), x02_111615, s2_111609, sc_111616, m3_111602); });
if ((((((less(a2_111700, get(box11_111605, NM(7), SITE(177235)), 0) && less(b_111701, get(box11_111605, NM(7), SITE(177236)), 0)) && less(g_111702, get(box11_111605, NM(7), SITE(177237)), 0)) && less(h5_111703, get(box11_111605, NM(7), SITE(177238)), 0)) || (((less(a2_111700, right2_111606, 1) && less(b_111701, right2_111606, 1)) && less(g_111702, right2_111606, 1)) && less(h5_111703, right2_111606, 1))) || (({ double t270033 = ({ double t270032 = std::fabs((num(a2_111700) - num(b_111701))); (t270032 + std::fabs((num(b_111701) - num(g_111702)))); }); (t270033 + std::fabs((num(g_111702) - num(h5_111703)))); }) < 0.3))) {
continue;
}
Value k_111704 = ({ Value t270034 = get(f3_111680, NM(186), SITE(177239)); double t270035 = f19449(get(f3_111680, NM(550), SITE(177240))); Value t270036 = get(f3_111680, NM(152), SITE(177241)); f19448(t270034, t270035, t270036, get(f3_111680, NM(174), SITE(177242)), I2_111625, hz_111619, L5_111607, lit8_111610, warm16_111622, cover3_111620, snow2_111613, here3_111608); });
if (!equal(k_111704, col_111678)) {
{
if (open11_111679) {
(void)({ const Value t270037 = c2_111604; invoke(t270037, NM(204), SITE(177243), nullptr, uint32_t(0)); });
}
(void)({ const Value t270038 = (col_111678 = k_111704); set(c2_111604, NM(27), t270038, SITE(177244)); t270038; });
(void)({ const Value t270039 = c2_111604; invoke(t270039, NM(119), SITE(177245), nullptr, uint32_t(0)); });
(void)(open11_111679 = true);
}
}
if (truthy(get(f3_111680, NM(171), SITE(177246)))) {
{
double r4_111713 = ((num(b_111701) - num(a2_111700)) / 2.0); double y2_111714 = ({ double t270041 = (num(({ Value t270040 = element(element(p_111698, 0.0), 1.0); add(t270040, element(element(p_111698, 2.0), 1.0)); })) / 2.0); f19445(Value(t270041), get(f3_111680, NM(550), SITE(177247)), foot8_111600, lift6_111614, sc_111616, m3_111602); });
(void)({ const Value t270042 = c2_111604; ({ const Value t270043[] = {b_111701, Value(y2_111714)}; invoke(t270042, NM(326), SITE(177248), t270043, uint32_t(2)); }); });
(void)({ const Value t270044 = c2_111604; ({ const Value t270045[] = {add(a2_111700, Value(r4_111713)), Value(y2_111714), Value(Jmax(0.3, r4_111713)), Value(0.0), Value(G.TAU67_5413)}; invoke(t270044, NM(275), SITE(177249), t270045, uint32_t(5)); }); });
continue;
}
}
double ya_111705 = ({ Value t270046 = element(element(p_111698, 0.0), 1.0); f19445(t270046, element(element(p_111698, 0.0), 2.0), foot8_111600, lift6_111614, sc_111616, m3_111602); }); double yb_111706 = ({ Value t270047 = element(element(p_111698, 1.0), 1.0); f19445(t270047, element(element(p_111698, 1.0), 2.0), foot8_111600, lift6_111614, sc_111616, m3_111602); }); double yg_111707 = ({ Value t270048 = element(element(p_111698, 2.0), 1.0); f19445(t270048, element(element(p_111698, 2.0), 2.0), foot8_111600, lift6_111614, sc_111616, m3_111602); }); double yh2_111708 = ({ Value t270049 = element(element(p_111698, 3.0), 1.0); f19445(t270049, element(element(p_111698, 3.0), 2.0), foot8_111600, lift6_111614, sc_111616, m3_111602); });
(void)({ const Value t270050[] = {c2_111604, a2_111700, Value(ya_111705), b_111701, Value(yb_111706), g_111702, Value(yg_111707), h5_111703, Value(yh2_111708)}; call(G.four3_5424, undefined, t270050, uint32_t(9)); });
continue;
}
}
(e_111677 = Value((num(e_111677) + 1.0)));
const Value t270051 = listOf(q2_111681); Value X_111684 = element(t270051, 0.0); Value d_111685 = element(t270051, 1.0); Value y_111686 = element(t270051, 2.0); Value who3_111687 = element(t270051, 3.0); Value die2_111688 = element(t270051, 4.0); Value h4_111689 = element(t270051, 5.0); Value sit2_111690 = element(t270051, 6.0); Value a__111691 = ({ const Value t270052[] = {Value(({ Value t270053 = get(self, NM(3121), SITE(177250)); (num(t270053) - (num(h4_111689) * 0.98)); })), Value(0.0), Value(0.06)}; call(G.ease_267, undefined, t270052, uint32_t(3)); }); Value x_111692 = f19444(X_111684, d_111685, x02_111615, s2_111609, sc_111616, m3_111602);
if (((less(a__111691, Value(0.02), 2) || less(x_111692, Value((num(get(box11_111605, NM(7), SITE(177251))) - 20.0)), 0)) || less(x_111692, add(right2_111606, Value(20.0)), 1))) {
continue;
}
if (open11_111679) {
{
(void)({ const Value t270054 = c2_111604; invoke(t270054, NM(204), SITE(177252), nullptr, uint32_t(0)); });
(void)(open11_111679 = false);
(void)(col_111678 = null);
}
}
double fr_111693 = f4439(now4_111621, die2_111688, ({ const Value t270055 = get(self, NM(403), SITE(177253)); truthy(t270055) ? t270055 : Value(0.0); })); double u_111694 = f19443(d_111685, m3_111602); double up6_111695 = (truthy(fr_111693) ? ({ double t270056 = ((std::fabs(std::sin(num(add(Value((num(now4_111621) * (3.0 + (2.0 * num(h4_111689))))), X_111684)))) * 0.1) * num(hop2_111639)); (t270056 - (truthy(sit2_111690) ? 0.0 : (num(y_111686) * 0.8))); }) : 0.0); double W1_111696 = ((1.1 * u_111694) * num(a__111691)); double y12_111697 = f19445(add((truthy(sit2_111690) ? Value((num(y_111686) - 0.46)) : y_111686), Value(up6_111695)), d_111685, foot8_111600, lift6_111614, sc_111616, m3_111602);
(void)({ const Value t270057 = c2_111604; ({ const Value t270058[] = {sheet10_111638, Value((num(who3_111687) * w_111635)), Value(((fr_111693 * 2.0) * w_111635)), Value(w_111635), Value((2.0 * w_111635)), Value((num(x_111692) - (W1_111696 / 2.0))), Value((y12_111697 - (2.0 * W1_111696))), Value(W1_111696), Value((2.0 * W1_111696))}; invoke(t270057, NM(47), SITE(177254), t270058, uint32_t(9)); }); });
}
} }
if (open11_111679) {
(void)({ const Value t270059 = c2_111604; invoke(t270059, NM(204), SITE(177255), nullptr, uint32_t(0)); });
}
(void)({ double t270061 = j_111673; ({ const Value t270060 = i_111676; put(at19_111633, Value(t270061), t270060); t270060; }); });
(void)({ double t270063 = j_111673; ({ const Value t270062 = e_111677; put(fk_111634, Value(t270063), t270062); t270062; }); });
}
} }
}
if (truthy(({ Value t270065; t270065 = ({ const Value t270066 = get(self, NM(234), SITE(177256)); if (t270066.none()) goto L270064; get(t270066, NM(1914), SITE(177257)); }); L270064: t270065; }))) {
(void)({ const Value t270067 = self; ({ const Value t270068[] = {c2_111604, Value(1.0)}; invoke(t270067, NM(1614), SITE(177258), t270068, uint32_t(2)); }); });
}
for (Walk t270069(P15_111631); t270069.next();) { Value q2_111715 = t270069.now();
for (Walk t270070(get(q2_111715, NM(1919), SITE(177259))); t270070.next();) { Value e_111716 = t270070.now();
{
Value x_111717 = ({ Value t270071 = get(e_111716, NM(477), SITE(177260)); f19444(t270071, get(e_111716, NM(550), SITE(177261)), x02_111615, s2_111609, sc_111616, m3_111602); });
if ((less(x_111717, Value((num(get(box11_111605, NM(7), SITE(177262))) - 90.0)), 0) || less(x_111717, add(right2_111606, Value(90.0)), 1))) {
continue;
}
for (Walk t270072(({ const Value t270074[] = {e_111716, now4_111621, ({ const Value t270075 = get(here3_111608, NM(578), SITE(177263)); truthy(t270075) ? t270075 : Value(0.0); })}; call(G.puffs3_4400, undefined, t270074, uint32_t(3)); })); t270072.next();) { const Value t270073 = listOf(t270072.now()); Value dx_111718 = element(t270073, 0.0); Value y_111719 = element(t270073, 1.0); Value r4_111720 = element(t270073, 2.0); Value a2_111721 = element(t270073, 3.0);
(void)({ Value t270079 = add(x_111717, Value((num(dx_111718) * f19443(get(e_111716, NM(550), SITE(177264)), m3_111602)))); double t270080 = f19445(y_111719, get(e_111716, NM(550), SITE(177265)), foot8_111600, lift6_111614, sc_111616, m3_111602); double t270081 = (num(r4_111720) * f19443(get(e_111716, NM(550), SITE(177266)), m3_111602)); double t270082 = (num(r4_111720) * f19443(get(e_111716, NM(550), SITE(177267)), m3_111602)); f2028(c2_111604, t270079, Value(t270080), Value(t270081), Value(t270082), ({ const Value t270076[] = {({ const Value t270077 = L5_111607; ({ const Value t270078[] = {get(e_111716, NM(186), SITE(177268))}; invoke(t270077, NM(193), SITE(177269), t270078, uint32_t(1)); }); }), get(e_111716, NM(186), SITE(177270)), Value((0.1 * num(lit8_111610)))}; call(G.mixc3_2555, undefined, t270076, uint32_t(3)); }), a2_111721); });
}
}
}
}
(void)({ const Value t270083 = Value(array()); set(self, NM(1931), t270083, SITE(177271)); t270083; });
(void)({ const Value t270084 = Value(array()); set(self, NM(766), t270084, SITE(177272)); t270084; });
for (Walk t270085(P15_111631); t270085.next();) { Value q2_111722 = t270085.now();
for (Walk t270086(get(q2_111722, NM(197), SITE(177273))); t270086.next();) { Value e_111723 = t270086.now();
{
Value x_111724 = ({ Value t270087 = get(e_111723, NM(477), SITE(177274)); f19444(t270087, get(e_111723, NM(550), SITE(177275)), x02_111615, s2_111609, sc_111616, m3_111602); });
if ((less(x_111724, Value((num(get(box11_111605, NM(7), SITE(177276))) - 40.0)), 1) && less(x_111724, add(right2_111606, Value(40.0)), 0))) {
(void)({ const Value t270088 = (truthy(get(e_111723, NM(461), SITE(177279))) ? get(self, NM(766), SITE(177277)) : get(self, NM(1931), SITE(177278))); ({ const Value t270089[] = {listed({x_111724, Value(({ Value t270090 = get(e_111723, NM(8), SITE(177280)); f19445(t270090, get(e_111723, NM(550), SITE(177281)), foot8_111600, lift6_111614, sc_111616, m3_111602); })), e_111723})}; invoke(t270088, NM(2), SITE(177282), t270089, uint32_t(1)); }); });
}
}
}
}
if (truthy(get(S44_111612, NM(565), SITE(177283)))) {
{
for (Walk t270091(get(self, NM(1931), SITE(177284))); t270091.next();) { const Value t270092 = listOf(t270091.now()); Value x_111725 = element(t270092, 0.0); Value y_111726 = element(t270092, 1.0); Value e_111727 = element(t270092, 2.0);
if (truthy(({ Value t270094; t270094 = ({ const Value t270095 = get(e_111727, NM(147), SITE(177285)); if (t270095.none()) goto L270093; get(t270095, NM(228), SITE(177286)); }); L270093: t270094; }))) {
{
double d_111728 = (num(m3_111602) * 0.5);
(void)({ const Value t270097 = ({ const Value t270096[] = {listed({Value(238.0), Value(246.0), Value(240.0)})}; call(G.css2_2554, undefined, t270096, uint32_t(1)); }); set(c2_111604, NM(27), t270097, SITE(177287)); t270097; });
(void)({ const Value t270098 = c2_111604; ({ const Value t270099[] = {Value((num(x_111725) - (1.5 * num(m3_111602)))), Value((num(y_111726) - (0.06 * num(m3_111602)))), Value((3.0 * num(m3_111602))), Value(Jmax(1.2, (0.1 * num(m3_111602))))}; invoke(t270098, NM(46), SITE(177288), t270099, uint32_t(4)); }); });
(void)({ double t270102 = (2.4 * num(m3_111602)); f2028(c2_111604, x_111725, y_111726, Value(t270102), Value(d_111728), ({ const Value t270100 = get(e_111727, NM(186), SITE(177289)); ({ const Value t270101[] = {Value(function(w19459, "", 1, {}, 2))}; invoke(t270100, NM(16), SITE(177290), t270101, uint32_t(1)); }); }), Value(0.3)); });
}
}
}
}
}
if (less(lit8_111610, Value(0.04), 1)) {
for (Walk t270103(get(self, NM(766), SITE(177291))); t270103.next();) { const Value t270104 = listOf(t270103.now()); Value x_111730 = element(t270104, 0.0); Value y_111731 = element(t270104, 1.0); Value e_111732 = element(t270104, 2.0);
(void)({ double t270107 = ((num(get(e_111732, NM(61), SITE(177292))) * num(m3_111602)) * 1.1); double t270108 = ((num(get(e_111732, NM(61), SITE(177293))) * num(m3_111602)) * 0.7); Value t270109 = ({ const Value t270105 = get(e_111732, NM(186), SITE(177294)); ({ const Value t270106[] = {Value(function(w19460, "", 1, {}, 2))}; invoke(t270105, NM(16), SITE(177295), t270106, uint32_t(1)); }); }); f2028(c2_111604, x_111730, y_111731, Value(t270107), Value(t270108), t270109, Value((((0.34 * num(get(e_111732, NM(60), SITE(177296)))) * num(lit8_111610)) * 2.0))); });
}
}
return undefined;
}
// reach 167102
Value w19722(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_112868 = c[0]; Value q2_112869 = c[1]; 
Value T6_112870 = ({ const Value t273749 = get(self, NM(500), SITE(180885)); !truthy(t273749) ? t273749 : get(({ const Value t273748[] = {get(self, NM(500), SITE(180886))}; call(G.liveOf_2669, undefined, t273748, uint32_t(1)); }), NM(827), SITE(180887)); }); double ds_112871 = (num(v_112868) * num(q2_112869));
if (truthy(({ const Value t273751 = ({ const bool t273750 = !truthy(T6_112870); t273750 ? Value(t273750) : get(self, NM(143), SITE(180888)); }); truthy(t273751) ? t273751 : Value(!truthy(ds_112871)); }))) {
return Value(ds_112871);
}
Value S44_112872 = get(T6_112870, NM(1185), SITE(180889)); Value r4_112873 = ({ const Value t273752 = S44_112872; ({ const Value t273753[] = {get(self, NM(1911), SITE(180890)), Value(ds_112871), v_112868}; invoke(t273752, NM(1150), SITE(180891), t273753, uint32_t(3)); }); }); Value h4_112874 = get(S44_112872, NM(1070), SITE(180892));
if (truthy(h4_112874)) {
{
(void)({ const Value t273754 = null; set(S44_112872, NM(1070), t273754, SITE(180893)); t273754; });
(void)({ const Value t273755 = get(self, NM(3849), SITE(180894)); ({ const Value t273756[] = {TX(3009), made(SHAPE(1209), {Value(143.0), get(h4_112874, NM(296), SITE(180895))})}; invoke(t273755, NM(2528), SITE(180896), t273756, uint32_t(2)); }); });
(void)({ const Value t273757 = get(self, NM(1452), SITE(180897)); ({ const Value t273758[] = {Value((1.2 + Jmin(1.0, (num(get(h4_112874, NM(296), SITE(180898))) / 10.0))))}; invoke(t273757, NM(1070), SITE(180899), t273758, uint32_t(1)); }); });
if (truthy(get(self, NM(2186), SITE(180900)))) {
(void)({ const double t273759 = 0.5; set(get(self, NM(2186), SITE(180901)), NM(1851), Value(t273759), SITE(180902)); t273759; });
}
}
} else {
if (!equal(r4_112873, Value(ds_112871))) {
(void)({ const Value t273760 = get(self, NM(3849), SITE(180903)); ({ const Value t273761[] = {TX(3009), made(SHAPE(1209), {Value(143.0), Value(0.0)})}; invoke(t273760, NM(2528), SITE(180904), t273761, uint32_t(2)); }); });
}
}
return r4_112873;
}
// test 169277
Value w19944(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t276951 = Value(array()); set(self, NM(1984), t276951, SITE(184319)); t276951; });
(void)({ const Value t276952 = self; ({ const Value t276953[] = {Value(350.0), Value(0.8), Value(0.0)}; invoke(t276952, NM(1070), SITE(184320), t276953, uint32_t(3)); }); });
(void)({ const Value t276954 = self; ({ const Value t276955[] = {Value(350.0), Value(0.0), Value(0.8), Value(550.0)}; invoke(t276954, NM(1070), SITE(184321), t276955, uint32_t(4)); }); });
(void)({ const Value t276956 = self; ({ const Value t276957[] = {Value(80.0), Value(0.9), Value(0.5), Value(1100.0)}; invoke(t276956, NM(1070), SITE(184322), t276957, uint32_t(4)); }); });
(void)({ const Value t276958 = self; ({ const Value t276959[] = {Value(80.0), Value(0.9), Value(0.5), Value(1400.0)}; invoke(t276958, NM(1070), SITE(184323), t276959, uint32_t(4)); }); });
{ double i_113890 = 0.0;
for (; (i_113890 < 9.0); (i_113890 = (i_113890 + 1.0))) {
(void)({ const Value t276961 = self; ({ const Value t276962[] = {Value(45.0), Value(0.15), Value(0.7), Value((1750.0 + (i_113890 * 75.0)))}; invoke(t276961, NM(1070), SITE(184324), t276962, uint32_t(4)); }); });
} }
return undefined;
}
// weather 170234
Value w20008(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value mu_114213 = c[0]; Value t278066 = c[1]; if (t278066.undef()) t278066 = Value(0.0); Value mm_114214 = t278066; 
(void)({ const Value t278069 = ({ const Value t278067[] = {Value((num(mu_114213) / num(({ const Value t278068 = get(get(self, NM(1556), SITE(185516)), NM(2019), SITE(185517)); truthy(t278068) ? t278068 : Value(1.0); })))), Value(0.1), Value(1.5)}; call(G.clamp4_264, undefined, t278067, uint32_t(3)); }); set(self, NM(2348), t278069, SITE(185518)); t278069; });
(void)({ const Value t278070 = mm_114214; set(self, NM(1592), t278070, SITE(185519)); t278070; });
return undefined;
}
// log 171098
Value w20045(const Call& c) { (void)c;     Value x_114339 = c[0]; Value k_114340 = c[1]; 
return glue({TX(14945), (equal(k_114340, TX(9)) ? TX(14946) : TX(14947)), TX(14948)});
}
// none 171194
Value w20073(const Call& c) { (void)c;      
return TX(15061);
}
// only 171227
Value w20082(const Call& c) { (void)c;     Value x_114373 = c[0]; 
return get(x_114373, NM(154), SITE(186004));
}
// tease 171405
Value w20134(const Call& c) { (void)c;      
return TX(15339);
}
// then 171454
Value w20152(const Call& c) { (void)c;     Value x_114435 = c[0]; Value k_114436 = c[1]; 
return (equal(k_114436, TX(14030)) ? listed({listed({TX(2649), TX(15395), TX(117)})}) : listed({listed({TX(2649), TX(15396), TX(15397)})}));
}
// log 171566
Value w20193(const Call& c) { (void)c;     Value x_114470 = c[0]; Value k_114471 = c[1]; 
return glue({TX(15521), (equal(k_114471, TX(3231)) ? TX(15522) : TX(15523))});
}
// then 171591
Value w20199(const Call& c) { (void)c;     Value x_114474 = c[0]; Value k_114475 = c[1]; 
return (equal(k_114475, TX(3238)) ? listed({listed({TX(3159), TX(15552), TX(2579)})}) : (equal(k_114475, TX(3237)) ? listed({listed({TX(2649), TX(15553), TX(138)}), listed({TX(15116), TX(15554), TX(15555)})}) : (equal(k_114475, TX(2593)) ? listed({listed({TX(2649), TX(15556), TX(117)}), listed({TX(15116), TX(15557), TX(15558)})}) : listed({listed({TX(2649), TX(15559), TX(14307)}), listed({TX(2), TX(15560)})}))));
}
// log 171724
Value w20226(const Call& c) { (void)c;      
return TX(15675);
}
// only 171864
Value w20269(const Call& c) { (void)c;     Value x_114559 = c[0]; 
return get(get(x_114559, NM(116), SITE(186277)), NM(2218), SITE(186278));
}
// function 171944
Value w20297(const Call& c) { (void)c;     Value x_114576 = c[0]; 
return Value((equal(get(get(get(x_114576, NM(103), SITE(186306)), NM(2197), SITE(186307)), NM(101), SITE(186308)), TX(3237)) || equal(get(get(get(x_114576, NM(103), SITE(186309)), NM(2197), SITE(186310)), NM(101), SITE(186311)), TX(2593))));
}
// function 171969
Value w20315(const Call& c) { (void)c;     Value x_114595 = c[0]; 
return ({ const Value t278628 = ({ Value t278626; t278626 = ({ const Value t278627 = get(x_114595, NM(116), SITE(186346)); if (t278627.none()) goto L278625; get(t278627, NM(2215), SITE(186347)); }); L278625: t278626; }); !truthy(t278628) ? t278628 : Value(less(get(x_114595, NM(126), SITE(186348)), Value(13.0), 1)); });
}
// r2 172447
Value w20331(const Call& c) { (void)c;     Value x_114617 = c[0]; 
return Value((Jround((num(x_114617) * 100.0)) / 100.0));
}
// row7 172478
Value w20345(const Call& c) { (void)c;     Value good2_114644 = c[0]; Value tired2_114645 = c[1]; Value eng_114646 = c[2]; Value box11_114647 = c[3]; Value clu_114648 = c[4]; Value tur_114649 = c[5]; Value tyre3_114650 = c[6]; Value tier2_114651 = c[7]; Value year_114652 = c[8]; Value kind3_114653 = c[9]; Value own9_114654 = c[10]; Value wear5_114655 = c[11]; Value fd_114656 = c[12]; Value gain2_114657 = c[13]; 
return made(SHAPE(2806), {good2_114644, tired2_114645, eng_114646, box11_114647, clu_114648, tur_114649, tyre3_114650, tier2_114651, year_114652, kind3_114653, own9_114654, wear5_114655, fd_114656, gain2_114657});
}
// by2 172570
Value w20357(const Call& c) { Globals& G = *now_; (void)c;     Value i_114672 = c[0]; Value bike3_114673 = c[1]; Value other2_114674 = c[2]; 
return (truthy(({ const Value t278707[] = {i_114672}; call(G.bikey_5732, undefined, t278707, uint32_t(1)); })) ? bike3_114673 : other2_114674);
}
// sellerOf 173220
Value w20489(const Call& c) { Globals& G = *now_; (void)c;     Value line10_114905 = c[0]; 
return ({ const Value t279155 = ({ Value t279148; t279148 = ({ const Value t279154 = ({ const Value t279152 = ({ const Value t279151 = ({ const Value t279149 = global(NM(50), SITE(186695)); ({ const Value t279150[] = {G.SELLER_5874}; invoke(t279149, NM(1411), SITE(186696), t279150, uint32_t(1)); }); }); invoke(t279151, NM(212), SITE(186697), nullptr, uint32_t(0)); }); ({ const Value t279153[] = {Value(function(w20490, "", 1, {line10_114905}, 2))}; invoke(t279152, NM(208), SITE(186698), t279153, uint32_t(1)); }); }); if (t279154.none()) goto L279147; element(t279154, 1.0); }); L279147: t279148; }); !t279155.none() ? t279155 : Value(2.0); });
}
// function 173403
Value w20555(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_114972 = c.fn->held_()[0];  Value c2_114973 = c[0]; 
return ({ const Value t279264 = ({ const Value t279263[] = {s2_114972, c2_114973}; call(G.fit2_5886, undefined, t279263, uint32_t(2)); }); !truthy(t279264) ? t279264 : Value(!truthy(get(c2_114973, NM(2138), SITE(186792)))); });
}
// function 173578
Value w20608(const Call& c) { (void)c;   const Value id_115034 = c.fn->held_()[0];  Value x_115042 = c[0]; 
return Value(({ Value t279440 = get(x_115042, NM(80), SITE(186936)); equal(t279440, Value(num(id_115034))); }));
}
// horn 173796
Value w20634(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115124 = c[0]; Value id_115125 = c[1]; Value n3_115126 = c[2]; 
(void)({ const Value t279776[] = {s2_115124}; call(G.free2_5895, undefined, t279776, uint32_t(1)); });
Value c2_115127 = ({ const Value t279777[] = {s2_115124, id_115125}; call(G.own8_5822, undefined, t279777, uint32_t(2)); }); Value h4_115128 = ({ const Value t279778[] = {Value(num(n3_115126))}; call(G.hornAt_5834, undefined, t279778, uint32_t(1)); });
(void)({ const Value t279779[] = {({ const Value t279783 = ({ const Value t279780 = c2_115127; !truthy(t279780) ? t279780 : Value(!truthy(get(c2_115127, NM(2133), SITE(187185)))); }); !truthy(t279783) ? t279783 : Value(({ Value t279782 = get(c2_115127, NM(143), SITE(187186)); less(t279782, ({ const Value t279781[] = {s2_115124}; call(G.stamp2_5821, undefined, t279781, uint32_t(1)); }), 2); })); }), TX(3085)}; call(G.need2_5894, undefined, t279779, uint32_t(2)); });
(void)({ const Value t279784[] = {({ const Value t279788 = h4_115128; !truthy(t279788) ? t279788 : ({ const Value t279786 = ({ const Value t279785[] = {get(c2_115127, NM(495), SITE(187187))}; call(G.hornsFor_5836, undefined, t279785, uint32_t(1)); }); ({ const Value t279787[] = {h4_115128}; invoke(t279786, NM(443), SITE(187188), t279787, uint32_t(1)); }); }); }), TX(16070)}; call(G.need2_5894, undefined, t279784, uint32_t(2)); });
(void)({ const Value t279789[] = {Value(({ Value t279790 = get(c2_115127, NM(1012), SITE(187189)); !equal(t279790, get(h4_115128, NM(126), SITE(187190))); })), TX(16071)}; call(G.need2_5894, undefined, t279789, uint32_t(2)); });
(void)({ const Value t279792 = s2_115124; Value t279791 = get(t279792, NM(3407), SITE(187191)); if (!truthy(t279791)) { t279791 = Value(array()); set(t279792, NM(3407), t279791, SITE(187192)); } t279791; });
Value k_115129 = ({ const Value t279793 = get(s2_115124, NM(3407), SITE(187193)); ({ const Value t279794[] = {get(h4_115128, NM(126), SITE(187194))}; invoke(t279793, NM(229), SITE(187195), t279794, uint32_t(1)); }); });
if (less(k_115129, Value(0.0), 0)) {
{
(void)({ const Value t279795[] = {s2_115124, get(h4_115128, NM(743), SITE(187196))}; call(G.cash_5897, undefined, t279795, uint32_t(2)); });
(void)f5763(s2_115124, Value((-num(get(h4_115128, NM(743), SITE(187197))))), TX(3193));
}
} else {
(void)({ const Value t279796 = get(s2_115124, NM(3407), SITE(187198)); ({ const Value t279797[] = {k_115129, Value(1.0)}; invoke(t279796, NM(526), SITE(187199), t279797, uint32_t(2)); }); });
}
if (truthy(({ const Value t279798[] = {c2_115127}; call(G.hornOf_5835, undefined, t279798, uint32_t(1)); }))) {
(void)({ const Value t279799 = get(s2_115124, NM(3407), SITE(187200)); ({ const Value t279800[] = {get(c2_115127, NM(1012), SITE(187201))}; invoke(t279799, NM(2), SITE(187202), t279800, uint32_t(1)); }); });
}
(void)({ const Value t279801 = get(h4_115128, NM(126), SITE(187203)); set(c2_115127, NM(1012), t279801, SITE(187204)); t279801; });
if (less(k_115129, Value(0.0), 0)) {
(void)({ const Value t279802[] = {s2_115124, (truthy(get(h4_115128, NM(2305), SITE(187213))) ? ({ const Value t279803[] = {s2_115124, TX(16072), listed({glue({get(h4_115128, NM(91), SITE(187205)), TX(16073), ({ const Value t279804[] = {get(c2_115127, NM(495), SITE(187206))}; call(G.the_5728, undefined, t279804, uint32_t(1)); }), TX(3038), ({ const Value t279805[] = {get(h4_115128, NM(743), SITE(187207))}; call(G.money_5707, undefined, t279805, uint32_t(1)); }), TX(16074)}), glue({TX(16075), ({ const Value t279806[] = {get(h4_115128, NM(91), SITE(187208))}; call(G.low6_5782, undefined, t279806, uint32_t(1)); }), TX(16076)})})}; call(G.say3_5716, undefined, t279803, uint32_t(3)); }) : ({ const Value t279807[] = {s2_115124, TX(774), listed({glue({TX(16077), ({ const Value t279808[] = {get(c2_115127, NM(495), SITE(187209))}; call(G.the_5728, undefined, t279808, uint32_t(1)); }), TX(2953), ({ const Value t279809[] = {get(h4_115128, NM(91), SITE(187210))}; call(G.low6_5782, undefined, t279809, uint32_t(1)); }), TX(16078)}), glue({get(h4_115128, NM(91), SITE(187211)), TX(2834), ({ const Value t279810[] = {get(h4_115128, NM(743), SITE(187212))}; call(G.money_5707, undefined, t279810, uint32_t(1)); }), TX(16079)})})}; call(G.say3_5716, undefined, t279807, uint32_t(3)); }))}; call(G.note_5784, undefined, t279802, uint32_t(2)); });
}
return undefined;
}
// function 174178
Value w20669(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115200 = c.fn->held_()[0];  Value c3_115232 = c[0]; 
return ({ const bool t280339 = (!truthy(get(c3_115232, NM(2133), SITE(187577))) && ({ Value t280336 = get(c3_115232, NM(143), SITE(187578)); less(t280336, ({ const Value t280335[] = {s2_115200}; call(G.stamp2_5821, undefined, t280335, uint32_t(1)); }), 2); })); !t280339 ? Value(t280339) : ({ const Value t280337 = get(c3_115232, NM(2132), SITE(187579)); ({ const Value t280338[] = {Value(function(w20670, "", 1, {}, 2))}; invoke(t280337, NM(73), SITE(187580), t280338, uint32_t(1)); }); }); });
}
// base9 175485
Value w20770(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115449 = c[0]; 
return ({ Arr* t280817 = array(3); t280817->push(listed({TX(3964), ({ const Value t280818[] = {get(s2_115449, NM(2106), SITE(188047))}; call(G.money_5707, undefined, t280818, uint32_t(1)); })})); t280817->push(listed({TX(3124), Value(toStr(get(s2_115449, NM(2173), SITE(188048))))})); spread(t280817, (truthy(get(s2_115449, NM(2175), SITE(188051))) ? listed({listed({TX(16280), ({ const Value t280819[] = {get(get(s2_115449, NM(2175), SITE(188049)), NM(12), SITE(188050))}; call(G.money_5707, undefined, t280819, uint32_t(1)); })})}) : Value(array()))); Value{t280817}; });
}
// function 175631
Value w20866(const Call& c) { (void)c;   const Value c2_115594 = c.fn->held_()[0];  Value x_115642 = c[0]; 
return Value(!truthy(element(get(c2_115594, NM(2059), SITE(189124)), x_115642)));
}
// drive 175864
Value w20963(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_115823 = c[0]; const Value t282417 = c[1]; needObject(t282417); Value done2_115824 = get(t282417, NM(1072), SITE(189729)); Value home2_115825 = get(t282417, NM(715), SITE(189730)); Value t282418 = get(t282417, NM(147), SITE(189731)); if (t282418.undef()) t282418 = Value(object()); Value more8_115826 = t282418; 
const Value t282419 = get(self, NM(3849), SITE(189732)); needObject(t282419); Value S44_115827 = get(t282419, NM(846), SITE(189733)); Value go4_115828 = get(t282419, NM(1127), SITE(189734));
(void)({ const Value t282420 = self; ({ const Value t282421[] = {made(SHAPE(2909), {Value(true), car3_115823, done2_115824, home2_115825, more8_115826, construct(global(NM(306), SITE(189735)), nullptr, uint32_t(0)), Value(object()), Value(0.0)})}; invoke(t282420, NM(137), SITE(189736), t282421, uint32_t(1)); }); });
(void)({ const Value t282423 = ({ Obj* t282422 = object(3); copyInto(t282422, get(S44_115827, NM(2537), SITE(189737))); t282422->put(NM(2538), Value(2.0)); t282422->put(NM(710), Value(1.0)); Value{t282422}; }); set(S44_115827, NM(2537), t282423, SITE(189738)); t282423; });
(void)({ const Value t282424 = TX(2); set(S44_115827, NM(1221), t282424, SITE(189739)); t282424; });
Value t_115829 = ({ const Value t282425 = get(self, NM(3849), SITE(189740)); invoke(t282425, NM(3843), SITE(189741), nullptr, uint32_t(0)); });
Value y_115830 = ({ const Value t282426 = get(more8_115826, NM(602), SITE(189742)); truthy(t282426) ? t282426 : Value(object()); });
(void)({ const Value t282427 = t_115829; ({ const Value t282428[] = {({ Obj* t282429 = object(3); copyInto(t282429, y_115830); t282429->put(NM(4), (truthy(get(y_115830, NM(4), SITE(189745))) ? ({ const Value t282430 = G.WEATHERS_2337; ({ const Value t282431[] = {get(y_115830, NM(4), SITE(189743))}; invoke(t282430, NM(229), SITE(189744), t282431, uint32_t(1)); }); }) : ({ 0.0; undefined; }))); t282429->put(NM(104), ({ const Value t282432 = self; ({ const Value t282433[] = {get(more8_115826, NM(104), SITE(189746))}; invoke(t282432, NM(428), SITE(189747), t282433, uint32_t(1)); }); })); Value{t282429}; })}; invoke(t282427, NM(2588), SITE(189748), t282428, uint32_t(1)); }); });
(void)({ const Value t282434[] = {TX(3062)}; call(go4_115828, undefined, t282434, uint32_t(1)); });
(void)({ const Value t282435 = global(NM(50), SITE(189749)); ({ const Value t282436[] = {get(S44_115827, NM(680), SITE(189750)), made(SHAPE(2910), {get(t_115829, NM(2591), SITE(189751)), Value(true)})}; invoke(t282435, NM(55), SITE(189752), t282436, uint32_t(2)); }); });
(void)({ const Value t282438 = (truthy(get(more8_115826, NM(1620), SITE(189755))) ? ({ Value t282437 = get(t_115829, NM(2591), SITE(189753)); add(t282437, Value((num(get(more8_115826, NM(1620), SITE(189754))) * 1000.0))); }) : Value(0.0)); set(t_115829, NM(792), t282438, SITE(189756)); t282438; });
return undefined;
}
// asks 175897
Value w20965(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t282479 = get(self, NM(3849), SITE(189811)); needObject(t282479); Value S44_115837 = get(t282479, NM(846), SITE(189812)); Value r4_115838 = get(S44_115837, NM(680), SITE(189813));
if (truthy(({ Value t282481; t282481 = ({ const Value t282482 = r4_115838; if (t282482.none()) goto L282480; get(t282482, NM(474), SITE(189814)); }); L282480: t282481; }))) {
return ((!truthy(get(r4_115838, NM(2236), SITE(189815))) && equal(({ Value t282484; t282484 = get(({ const Value t282486 = get(({ const Value t282485 = get(self, NM(3849), SITE(189816)); invoke(t282485, NM(3843), SITE(189817), nullptr, uint32_t(0)); }), NM(2529), SITE(189818)); if (t282486.none()) goto L282483; get(t282486, NM(219), SITE(189819)); }), NM(1912), SITE(189820)); L282483: t282484; }), TX(2896))) ? TX(16720) : TX(2));
}
if (truthy(({ const Value t282495 = ({ const Value t282494 = ({ const bool t282490 = !truthy(({ Value t282488; t282488 = ({ const Value t282489 = r4_115838; if (t282489.none()) goto L282487; get(t282489, NM(695), SITE(189821)); }); L282487: t282488; })); t282490 ? Value(t282490) : get(r4_115838, NM(2179), SITE(189822)); }); truthy(t282494) ? t282494 : Value(!truthy(({ Value t282492; t282492 = ({ const Value t282493 = get(r4_115838, NM(147), SITE(189823)); if (t282493.none()) goto L282491; get(t282493, NM(1620), SITE(189824)); }); L282491: t282492; }))); }); truthy(t282495) ? t282495 : get(r4_115838, NM(2310), SITE(189825)); }))) {
return TX(2);
}
Value km_115839 = ({ const Value t282496 = self; ({ const Value t282497[] = {r4_115838}; invoke(t282496, NM(57), SITE(189826), t282497, uint32_t(1)); }); }); double left_115840 = (num(get(get(r4_115838, NM(147), SITE(189827)), NM(1620), SITE(189828))) - num(km_115839));
if ((less(km_115839, Value(0.3), 2) || (left_115840 <= 0.0))) {
return TX(2);
}
Value l_115841 = (truthy(get(get(r4_115838, NM(147), SITE(189831)), NM(104), SITE(189832))) ? listed({TX(16721)}) : listed({glue({TX(16722), get(get(r4_115838, NM(147), SITE(189829)), NM(1075), SITE(189830)), TX(16723)})}));
if (less(km_115839, Value(2.0), 3)) {
(void)({ const Value t282498 = l_115841; ({ const Value t282499[] = {TX(16724)}; invoke(t282498, NM(2), SITE(189833), t282499, uint32_t(1)); }); });
}
return glue({TX(2944), ({ const Value t282500 = G.U_21; ({ const Value t282501[] = {TX(3062), Value(left_115840), Value(1.0)}; invoke(t282500, NM(103), SITE(189834), t282501, uint32_t(3)); }); }), TX(16725), ({ const Value t282502 = l_115841; ({ const Value t282503[] = {TX(67)}; invoke(t282502, NM(17), SITE(189835), t282503, uint32_t(1)); }); }), TX(16726)});
}
// function 176859
Value w21069(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value w_116068 = c.fn->held_()[0]; const Value i_116061 = c.fn->held_()[1]; const Value s2_116057 = c.fn->held_()[2]; const Value n3_116067 = c.fn->held_()[3];  Value p2_116069 = c[0]; 
return ({ const Value t283159[] = {p2_116069, ({ Obj* t283160 = object(6); t283160->put(NM(61), Value((num(get(w_116068, NM(68), SITE(190679))) * 0.72))); t283160->put(NM(209), Value((num(get(w_116068, NM(61), SITE(190680))) * 0.98))); t283160->put(NM(392), get(({ const Value t283161[] = {i_116061, get(self, NM(1223), SITE(190681))}; call(G.paintOf_378, undefined, t283161, uint32_t(2)); }), NM(392), SITE(190682))); t283160->put(NM(438), Value(0.0)); t283160->put(NM(346), Value(equal(get(get(self, NM(127), SITE(190683)), NM(83), SITE(190684)), TX(772)))); copyInto(t283160, ({ const Value t283165 = ({ Value t283163; t283163 = ({ const Value t283164 = get(s2_116057, NM(2463), SITE(190685)); if (t283164.none()) goto L283162; element(t283164, n3_116067); }); L283162: t283163; }); truthy(t283165) ? t283165 : Value(0.0); })); Value{t283160}; })}; call(G.hub_2417, undefined, t283159, uint32_t(2)); });
}
// function 177214
Value w21100(const Call& c) { (void)c;   const Value c2_116202 = c.fn->held_()[0];  Value p_116203 = c[0]; 
if (({ double t283504 = (3.5 * num(get(get(c2_116202, NM(789), SITE(190980)), NM(152), SITE(190981)))); less(Value(t283504), get(get(c2_116202, NM(789), SITE(190982)), NM(481), SITE(190983)), 1); })) {
return undefined;
}
(void)({ const Value t283505 = p_116203; ({ const Value t283506[] = {Value(0.0), Value(0.0), Value(0.9), Value(0.28), TX(794), Value(1.0), Value(0.03)}; invoke(t283505, NM(61), SITE(190984), t283506, uint32_t(7)); }); });
(void)({ const Value t283507 = p_116203; ({ const Value t283508[] = {listed({listed({Value(0.05), Value(0.05)}), listed({Value(0.85), Value(0.05)})}), TX(1829), Value(0.012)}; invoke(t283507, NM(117), SITE(190985), t283508, uint32_t(3)); }); });
(void)({ const Value t283509 = p_116203; ({ const Value t283510[] = {Value(0.82), Value(0.2), Value(0.012), TX(12228), Value(0.0)}; invoke(t283509, NM(171), SITE(190986), t283510, uint32_t(5)); }); });
(void)({ const Value t283511 = get(p_116203, NM(7), SITE(190987)); invoke(t283511, NM(119), SITE(190988), nullptr, uint32_t(0)); });
(void)({ const Value t283512 = get(p_116203, NM(7), SITE(190989)); ({ const Value t283513[] = {Value(0.3), Value(0.02)}; invoke(t283512, NM(326), SITE(190990), t283513, uint32_t(2)); }); });
{ double n3_116204 = 1.0;
for (; (n3_116204 < 6.0); (n3_116204 = (n3_116204 + 1.0))) {
(void)({ const Value t283515 = get(p_116203, NM(7), SITE(190991)); ({ const Value t283516[] = {Value((0.3 + ({ double t283518 = (std::sin(({ double t283517 = (num(get(c2_116202, NM(174), SITE(190992))) * 6.0); (t283517 - n3_116204); })) * 0.012); (t283518 * n3_116204); }))), Value((0.02 - (n3_116204 * 0.045)))}; invoke(t283515, NM(276), SITE(190993), t283516, uint32_t(2)); }); });
} }
(void)({ const Value t283519 = p_116203; ({ const Value t283520[] = {TX(1938), Value(0.014)}; invoke(t283519, NM(190), SITE(190994), t283520, uint32_t(2)); }); });
return undefined;
}
// S23 177282
Value w21117(const Call& c) { Globals& G = *now_; (void)c;     Value t_116238 = c[0]; Value a2_116239 = c[1]; Value b_116240 = c[2]; 
return ({ const Value t283586[] = {Value(({ double t283587 = (num(t_116238) - num(a2_116239)); (t283587 / (num(b_116240) - num(a2_116239))); }))}; call(G.ease17_6025, undefined, t283586, uint32_t(1)); });
}
// STORIES 177382
Value w21145(const Call& c) { Globals& G = *now_; (void)c;      
return G.STORIES_6114;
}
// function 178042
Value w21214(const Call& c) { (void)c;   const Value c2_116430 = c.fn->held_()[0]; const Value near15_116426 = c.fn->held_()[1]; const Value R6_116431 = c.fn->held_()[2]; const double deck4_116429 = num(c.fn->held_()[3]);  Value p_116432 = c[0]; 
return ({ const Value t284061 = p_116432; ({ const Value t284062[] = {c2_116430, Value(0.0), Value(function(w21215, "", 1, {near15_116426, R6_116431, Value(deck4_116429)}, 2))}; invoke(t284061, NM(664), SITE(191351), t284062, uint32_t(3)); }); });
}
// mine4 178354
Value w21269(const Call& c) { (void)c;     Value a2_116592 = c[0]; Value more8_116593 = c[1]; 
return ({ Obj* t284432 = object(3); copyInto(t284432, a2_116592); t284432->put(NM(210), ({ const Value t284433 = get(a2_116592, NM(210), SITE(191677)); ({ const Value t284434[] = {Value(function(w21270, "", 1, {}, 2))}; invoke(t284433, NM(16), SITE(191678), t284434, uint32_t(1)); }); })); t284432->put(NM(81), Value(function(w21271, "at", 1, {a2_116592, more8_116593}, 2))); Value{t284432}; });
}
// idle 178610
Value w21352(const Call& c) { Globals& G = *now_; (void)c;      
return G.idle3_8348;
}
// weeks 178617
Value w21359(const Call& c) { Globals& G = *now_; (void)c;      
return G.weeks2_6177;
}
// function 179019
Value w21390(const Call& c) { (void)c;     Value c2_116759 = c[0]; 
return ({ const Value t284876 = c2_116759; ({ const Value t284877[] = {TX(4395), Value(function(w21391, "", 1, {c2_116759}, 2))}; invoke(t284876, NM(2432), SITE(191997), t284877, uint32_t(2)); }); });
}
// at 179962
Value w21502(const Call& c) { (void)c;   const Value a2_117049 = c.fn->held_()[0];  Value t_117053 = c[0]; 
Value q2_117054 = ({ const Value t285740 = a2_117049; ({ const Value t285741[] = {t_117053}; invoke(t285740, NM(81), SITE(192659), t285741, uint32_t(1)); }); });
for (Walk t285742(({ const Value t285743 = get(q2_117054, NM(2413), SITE(192660)); truthy(t285743) ? t285743 : Value(array()); })); t285742.next();) { Value m3_117055 = t285742.now();
{
if ((equal(get(m3_117055, NM(425), SITE(192661)), TX(3636)) || equal(get(m3_117055, NM(425), SITE(192662)), TX(1399)))) {
(void)({ const Value t285744 = TX(4644); set(m3_117055, NM(425), t285744, SITE(192663)); t285744; });
}
}
}
return q2_117054;
}
// at 180664
Value w21638(const Call& c) { (void)c;   const Value out10_117426 = c.fn->held_()[0]; const Value z_117424 = c.fn->held_()[1];  Value t_117431 = c[0]; 
return made(SHAPE(1184), {listed({({ const Value t286838 = out10_117426; ({ const Value t286839[] = {t_117431}; invoke(t286838, NM(81), SITE(193313), t286839, uint32_t(1)); }); }), ({ const Value t286840 = z_117424; ({ const Value t286841[] = {t_117431}; invoke(t286840, NM(81), SITE(193314), t286841, uint32_t(1)); }); })})});
}
// on8 181251
Value w21684(const Call& c) { (void)c;     Value t_117533 = c[0]; Value a2_117534 = c[1]; Value b_117535 = c[2]; 
return Value((less(t_117533, a2_117534, 3) && less(t_117533, b_117535, 0)));
}
// at 182238
Value w21751(const Call& c) { Globals& G = *now_; (void)c;   const Value w_117708 = c.fn->held_()[0]; const Value x02_117706 = c.fn->held_()[1]; const Value x12_117707 = c.fn->held_()[2];  Value t_117709 = c[0]; 
bool back6_117710 = less(t_117709, Value((num(get(w_117708, NM(174), SITE(193632))) - 3.4)), 1); Value u_117711 = (back6_117710 ? Value((1.0 - num(({ const Value t287303[] = {Value((((num(t_117709) - num(get(w_117708, NM(174), SITE(193633)))) + 3.4) / 1.2))}; call(G.clamp52_6274, undefined, t287303, uint32_t(1)); })))) : ({ const Value t287304[] = {Value(((num(t_117709) - 0.8) / 1.2))}; call(G.clamp52_6274, undefined, t287304, uint32_t(1)); })); Value x_117712 = ({ const Value t287305[] = {add(x02_117706, Value(0.2)), x12_117707, u_117711}; call(G.mix27_6275, undefined, t287305, uint32_t(3)); }); bool sit2_117713 = (!back6_117710 && less(t_117709, Value(2.0), 1));
return made(SHAPE(2980), {({ const Value t287306 = w_117708; ({ const Value t287307[] = {t_117709}; invoke(t287306, NM(81), SITE(193634), t287307, uint32_t(1)); }); }), made(SHAPE(2981), {Value(1.0)}), listed({Value(function(w21752, "", 1, {x_117712, t_117709, Value(sit2_117713), u_117711, Value(back6_117710)}, 2))})});
}
// at 182258
Value w21757(const Call& c) { (void)c;   const Value w_117724 = c.fn->held_()[0]; const Value c2_117723 = c.fn->held_()[1];  Value t_117725 = c[0]; 
Value m3_117726 = ({ const Value t287354 = w_117724; ({ const Value t287355[] = {t_117725}; invoke(t287354, NM(81), SITE(193667), t287355, uint32_t(1)); }); });
if (less(t_117725, Value(7.0), 0)) {
(void)({ Value t287357 = get(m3_117726, NM(876), SITE(193668)); ({ const double t287356 = (0.55 + (0.2 * std::sin((num(t_117725) * 1.6)))); set(t287357, NM(849), Value(t287356), SITE(193669)); t287356; }); });
}
return made(SHAPE(2984), {m3_117726, made(SHAPE(2985), {Value(less(t_117725, Value(6.6), 1))}), (less(t_117725, Value(6.6), 0) ? listed({add(get(get(c2_117723, NM(876), SITE(193670)), NM(715), SITE(193671)), Value(0.2)), Value(1.75)}) : null)});
}
// function 182520
Value w21840(const Call& c) { (void)c;     Value c2_117957 = c[0]; 
return Value(!looseEqual(get(c2_117957, NM(2400), SITE(194140)), null));
}
// takes 182944
Value w21884(const Call& c) { Globals& G = *now_; (void)c;     Value I2_118060 = c[0]; Value k_118061 = c[1]; 
return (truthy(element(G.NAMES13_6311, k_118061)) ? ({ const Value t288242 = element(G.NAMES13_6311, k_118061); ({ const Value t288243[] = {Value(function(w21885, "", 1, {I2_118060}, 2))}; invoke(t288242, NM(70), SITE(194422), t288243, uint32_t(1)); }); }) : ({ const Value t288246 = ({ const Value t288244 = global(NM(50), SITE(194423)); ({ const Value t288245[] = {I2_118060}; invoke(t288244, NM(112), SITE(194424), t288245, uint32_t(1)); }); }); ({ const Value t288247[] = {Value(function(w21886, "", 1, {k_118061}, 2))}; invoke(t288246, NM(70), SITE(194425), t288247, uint32_t(1)); }); }));
}
// touch3 183602
Value w21985(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_118331 = c.fn->held_()[0];  Value id_118334 = c[0]; 
Value u_118335 = element(get(self, NM(1439), SITE(195587)), id_118334);
return Value((truthy(u_118335) ? (num(t_118331) - num(get(u_118335, NM(81), SITE(195588)))) : 99.0));
}
// hold 183918
Value w22043(const Call& c) { (void)c;   const Value snd_118532 = c.fn->held_()[0];  Value q2_118536 = restArgs(c, 0); 
return ({ const Value t289990 = snd_118532; ({ Arr* t289991 = array(1); spread(t289991, q2_118536); const Value t289991r = invoke(t289990, NM(761), SITE(196151), t289991->a, uint32_t(t289991->n)); keep(t289991); t289991r; }); });
}
// hens 185003
Value w22225(const Call& c) { Globals& G = *now_; (void)c;     Value p_119031 = c[0]; Value c2_119032 = c[1]; Value front7_119033 = c[2]; 
const Value t291181 = c2_119032; needObject(t291181); Value t_119034 = get(t291181, NM(174), SITE(197082)); Value T6_119035 = get(t291181, NM(790), SITE(197083));
(void)({ const Value t291182 = G.HENS_6423; ({ const Value t291183[] = {Value(function(w22226, "", 2, {T6_119035, t_119034, front7_119033, p_119031, c2_119032}, 2))}; invoke(t291182, NM(21), SITE(197084), t291183, uint32_t(1)); }); });
return undefined;
}
// function 185005
Value w22226(const Call& c) { Globals& G = *now_; (void)c;   const Value T6_119035 = c.fn->held_()[0]; const Value t_119034 = c.fn->held_()[1]; const Value front7_119033 = c.fn->held_()[2]; const Value p_119031 = c.fn->held_()[3]; const Value c2_119032 = c.fn->held_()[4];  const Value t291184 = listOf(c[0]); Value x_119036 = element(t291184, 0.0); Value y_119037 = element(t291184, 1.0); Value when2_119038 = element(t291184, 2.0); Value d_119039 = element(t291184, 3.0); Value hop2_119040 = element(t291184, 4.0); Value col_119041 = element(t291184, 5.0); Value n3_119042 = c[1]; 
Value o_119043 = made(SHAPE(3051), {Value(((num(n3_119042) * 7.0) + 3.0)), T6_119035, null});
(void)({ const Value t291185 = element(element(G.COLS5_6424, col_119041), 0.0); set(o_119043, NM(204), t291185, SITE(197085)); t291185; });
(void)({ const Value t291186 = element(element(G.COLS5_6424, col_119041), 3.0); set(o_119043, NM(255), t291186, SITE(197086)); t291186; });
(void)({ const double t291187 = ((equal(n3_119042, Value(1.0)) || equal(n3_119042, Value(3.0))) ? (-1.0) : 1.0); set(o_119043, NM(370), Value(t291187), SITE(197087)); t291187; });
double u_119044 = (num(t_119034) - num(when2_119038));
if (((u_119044 < 0.0) || less(t_119034, Value(0.0), 2))) {
{
if (!equal(front7_119033, Value(less(y_119037, Value(0.0), 0)))) {
return undefined;
}
(void)({ const Value t291188[] = {p_119031, x_119036, y_119037, ({ Obj* t291189 = object(3); copyInto(t291189, o_119043); t291189->put(NM(877), Value((less(y_119037, Value(0.0), 1) ? 1.0 : 0.0))); copyInto(t291189, (less(y_119037, Value(0.0), 0) ? made(SHAPE(2032), {Value((((0.5 + (0.5 * std::sin((num(T6_119035) * 0.7)))) > 0.6) ? 1.0 : 0.0))}) : Value(0.0))); Value{t291189}; })}; call(G.hen_6401, undefined, t291188, uint32_t(4)); });
return undefined;
}
}
(void)({ const Value t291190 = d_119039; set(o_119043, NM(370), t291190, SITE(197088)); t291190; });
double air_119045 = (less(y_119037, Value(0.0), 1) ? (0.55 + (num(hop2_119040) * 0.5)) : 0.0); double land2_119046 = ((-0.55) - (0.24 * Jmod(num(n3_119042), 3.0))); double v_119047 = (2.3 + (0.35 * num(n3_119042)));
if ((u_119044 < air_119045)) {
{
double q2_119051 = (u_119044 / air_119045); Value Y_119052 = ({ Value t291192 = ({ const Value t291191[] = {y_119037, Value(land2_119046), Value((q2_119051 * q2_119051))}; call(G.mix31_6391, undefined, t291191, uint32_t(3)); }); add(t291192, Value(((((4.0 * num(hop2_119040)) * q2_119051) * (1.0 - q2_119051)) * 0.55))); });
if (!equal(front7_119033, Value((q2_119051 > 0.3)))) {
return undefined;
}
(void)({ const Value t291193[] = {p_119031, add(x_119036, Value(((num(d_119039) * u_119044) * 1.9))), Y_119052, ({ Obj* t291194 = object(4); copyInto(t291194, o_119043); t291194->put(NM(390), Value(0.95)); t291194->put(NM(1039), Value(((u_119044 * num(G.TAU83_6388)) * 6.5))); t291194->put(NM(258), Value((-0.6))); Value{t291194}; })}; call(G.hen_6401, undefined, t291193, uint32_t(4)); });
if (less(n3_119042, Value(3.0), 0)) {
{ double i_119053 = 0.0;
for (; (i_119053 < 3.0); (i_119053 = (i_119053 + 1.0))) {
{
double a2_119054 = (u_119044 - (0.05 * i_119053));
if ((a2_119054 > 0.0)) {
(void)({ const Value t291196 = p_119031; ({ const Value t291197[] = {({ Value t291198 = add(x_119036, Value(((num(d_119039) * a2_119054) * 1.2))); add(t291198, Value((0.1 * i_119053))); }), Value(({ Value t291199 = add(y_119037, Value(0.2)); (num(t291199) - ((a2_119054 * 0.25) * (1.0 + (i_119053 * 0.3)))); })), Value(function(w22227, "", 1, {col_119041}, 2)), Value((std::sin(((a2_119054 * 5.0) + i_119053)) * 0.9))}; invoke(t291196, NM(664), SITE(197089), t291197, uint32_t(4)); }); });
}
}
} }
}
return undefined;
}
}
double run9_119048 = (u_119044 - air_119045); Value X_119049 = add(x_119036, Value((num(d_119039) * ((air_119045 * 1.9) + (run9_119048 * v_119047))))); double back6_119050 = (5.2 + (num(n3_119042) * 1.7));
if (!truthy(front7_119033)) {
return undefined;
}
if (((less(t_119034, Value(((G.START5_6417 + back6_119050) - 3.0)), 1) && less(d_119039, Value(0.0), 1)) && !equal(n3_119042, Value(1.0)))) {
{
double w_119056 = (((num(t_119034) - G.START5_6417) - back6_119050) + 3.0); double to2_119057 = ({ double t291200 = (num(get(c2_119032, NM(452), SITE(197090))) - 0.75); (t291200 - (num(n3_119042) * 0.34)); }); Value from4_119058 = ({ Value t291201 = add(get(c2_119032, NM(452), SITE(197091)), Value(0.8)); add(t291201, Value((num(n3_119042) * 0.3))); }); double s2_119059 = Jmin((num(from4_119058) - to2_119057), (w_119056 * 0.55));
(void)({ const Value t291202[] = {p_119031, Value((num(from4_119058) - s2_119059)), Value(land2_119046), ({ Obj* t291203 = object(3); copyInto(t291203, o_119043); t291203->put(NM(370), Value((-1.0))); copyInto(t291203, ((s2_119059 < (num(from4_119058) - to2_119057)) ? made(SHAPE(2671), {Value((s2_119059 / 0.1))}) : made(SHAPE(2032), {Value(((std::sin(({ double t291204 = (num(T6_119035) * 0.8); (t291204 + (num(n3_119042) * 2.0)); })) > 0.1) ? 1.0 : 0.0))}))); Value{t291203}; })}; call(G.hen_6401, undefined, t291202, uint32_t(4)); });
return undefined;
}
}
if (({ double t291205 = std::fabs((num(X_119049) - 0.7)); (t291205 < ((num(get(c2_119032, NM(296), SITE(197092))) / 2.0) + 1.0)); })) {
(void)({ const Value t291206[] = {p_119031, X_119049, Value(land2_119046), ({ Obj* t291207 = object(4); copyInto(t291207, o_119043); t291207->put(NM(496), Value((num(X_119049) / 0.055))); t291207->put(NM(390), Value(Jmax(0.0, (0.5 - (run9_119048 * 0.6))))); t291207->put(NM(1039), Value(((run9_119048 * num(G.TAU83_6388)) * 6.0))); Value{t291207}; })}; call(G.hen_6401, undefined, t291206, uint32_t(4)); });
}
return undefined;
}
// posts 185282
Value w22259(const Call& c) { (void)c;     Value l_119222 = c[0]; 
return ({ const Value t291611 = l_119222; ({ const Value t291612[] = {Value(function(w22260, "", 1, {}, 2))}; invoke(t291611, NM(16), SITE(197300), t291612, uint32_t(1)); }); });
}
// on 185284
Value w22262(const Call& c) { Globals& G = *now_; (void)c;     Value c2_119225 = c[0]; Value n3_119226 = c[1]; 
return Value(({ Value t291617 = ({ const Value t291615[] = {get(c2_119225, NM(174), SITE(197306)), element(G.LOTS3_6427, n3_119226), add(element(G.LOTS3_6427, n3_119226), Value(0.16))}; call(G.st3_6393, undefined, t291615, uint32_t(3)); }); (num(t291617) * (0.8 + (0.2 * num(({ const Value t291616[] = {get(c2_119225, NM(174), SITE(197307)), add(element(G.LOTS3_6427, n3_119226), Value(0.1)), add(element(G.LOTS3_6427, n3_119226), Value(1.3))}; call(G.st3_6393, undefined, t291616, uint32_t(3)); }))))); }));
}
// wall 186681
Value w22439(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_119954 = c[0]; Value b_119955 = c[1]; Value d_119956 = c[2]; 
Value k_119957 = get(self, NM(152), SITE(198945));
(void)({ const Value t293600 = TX(17606); set(x_119954, NM(27), t293600, SITE(198946)); t293600; });
(void)({ const Value t293601 = x_119954; ({ const Value t293602[] = {Value(0.0), Value(0.0), get(b_119955, NM(29), SITE(198947)), get(b_119955, NM(42), SITE(198948))}; invoke(t293601, NM(46), SITE(198949), t293602, uint32_t(4)); }); });
{ double a2_119958 = 0.0;
for (; (a2_119958 < 1.0); (void)(a2_119958 = (a2_119958 + 0.06))) {
{
(void)({ const Value t293604 = TX(17718); set(x_119954, NM(27), t293604, SITE(198950)); t293604; });
(void)({ const Value t293605 = x_119954; ({ const Value t293606[] = {Value((a2_119958 * num(k_119957))), Value(0.0), Value((0.028 * num(k_119957))), get(b_119955, NM(42), SITE(198951))}; invoke(t293605, NM(46), SITE(198952), t293606, uint32_t(4)); }); });
}
} }
{ double i_119959 = 0.0;
for (; (i_119959 < 260.0); (i_119959 = (i_119959 + 1.0))) {
{
(void)({ const Value t293608 = (truthy(Jmod(i_119959, 2.0)) ? TX(17719) : TX(17720)); set(x_119954, NM(27), t293608, SITE(198953)); t293608; });
(void)({ const Value t293609 = x_119954; ({ const Value t293610[] = {Value(({ Value t293612 = ({ const Value t293611[] = {Value(1.0), Value(i_119959)}; call(G.hash_268, undefined, t293611, uint32_t(2)); }); (num(t293612) * num(get(b_119955, NM(29), SITE(198954)))); })), Value(({ Value t293614 = ({ const Value t293613[] = {Value(2.0), Value(i_119959)}; call(G.hash_268, undefined, t293613, uint32_t(2)); }); (num(t293614) * num(get(b_119955, NM(42), SITE(198955)))); })), Value(((2.0 + (4.0 * num(({ const Value t293615[] = {Value(3.0), Value(i_119959)}; call(G.hash_268, undefined, t293615, uint32_t(2)); })))) * num(d_119956))), Value((1.1 * num(d_119956)))}; invoke(t293609, NM(46), SITE(198956), t293610, uint32_t(4)); }); });
}
} }
return undefined;
}
// moth 186962
Value w22481(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_120106 = c[0]; 
double u_120107 = ({ Value t294072 = get(self, NM(174), SITE(199296)); (num(t294072) - num(get(get(self, NM(876), SITE(199297)), NM(2501), SITE(199298)))); });
if (((u_120107 < 0.0) || (u_120107 > 2.7))) {
return undefined;
}
double a2_120108 = ((((G.TIN6_6480 + 0.2) + (0.06 * std::sin((u_120107 * 3.1)))) - (0.13 * u_120107)) + (0.012 * std::sin((u_120107 * 11.0)))); double b_120109 = ((0.07 + (0.15 * u_120107)) + (0.022 * std::sin((u_120107 * 7.3)))); double f3_120110 = std::fabs(std::sin((u_120107 * 19.0)));
(void)({ const Value t294073 = p_120106; ({ const Value t294074[] = {Value(a2_120108), Value(b_120109), Value(function(w22482, "", 1, {Value(f3_120110)}, 2)), Value((0.3 * std::sin((u_120107 * 5.0))))}; invoke(t294073, NM(664), SITE(199299), t294074, uint32_t(4)); }); });
return undefined;
}
// function 187133
Value w22501(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_120169 = c.fn->held_()[0]; const Value b_120167 = c.fn->held_()[1];  Value p_120191 = c[0]; 
for (Walk t294277(listed({listed({Value((-5.4)), Value(3.4), Value(2.3), Value(1.7)}), listed({Value(2.2), Value(4.0), Value(2.6), Value(1.8)})})); t294277.next();) { const Value t294278 = listOf(t294277.now()); Value a2_120192 = element(t294278, 0.0); Value W0_120193 = element(t294278, 1.0); Value H0_120194 = element(t294278, 2.0); Value r4_120195 = element(t294278, 3.0);
{
Value m3_120196 = add(a2_120192, Value((num(W0_120193) / 2.0)));
(void)({ const Value t294279 = p_120191; ({ const Value t294280[] = {listed({listed({Value((num(a2_120192) - 0.3)), Value((num(H0_120194) - 0.08))}), listed({m3_120196, add(add(H0_120194, r4_120195), Value(0.08))}), listed({add(add(a2_120192, W0_120193), Value(0.3)), Value((num(H0_120194) - 0.08))}), listed({add(add(a2_120192, W0_120193), Value(0.1)), Value((num(H0_120194) - 0.05))}), listed({m3_120196, Value((num(add(H0_120194, r4_120195)) - 0.5))}), listed({Value((num(a2_120192) - 0.1)), Value((num(H0_120194) - 0.05))})}), W9_120169, Value(0.0)}; invoke(t294279, NM(124), SITE(199408), t294280, uint32_t(3)); }); });
(void)({ const Value t294281 = p_120191; ({ const Value t294282[] = {Value((num(add(a2_120192, Value((num(W0_120193) * 0.68)))) - 0.04)), Value((num(add(H0_120194, Value((num(r4_120195) * 1.1)))) - 0.02)), Value(0.42), Value(0.12), W9_120169, Value(0.0), Value(0.05)}; invoke(t294281, NM(61), SITE(199409), t294282, uint32_t(7)); }); });
}
}
(void)({ const Value t294283 = get(p_120191, NM(7), SITE(199410)); invoke(t294283, NM(119), SITE(199411), nullptr, uint32_t(0)); });
(void)({ const Value t294284 = get(p_120191, NM(7), SITE(199412)); ({ const Value t294285[] = {element(b_120167, 0.0), Value((-4.0))}; invoke(t294284, NM(326), SITE(199413), t294285, uint32_t(2)); }); });
{ Value a2_120197 = element(b_120167, 0.0);
for (; ({ Value t294287 = a2_120197; less(t294287, element(b_120167, 1.0), 2); }); (void)(a2_120197 = add(a2_120197, Value(0.15)))) {
(void)({ const Value t294288 = get(p_120191, NM(7), SITE(199414)); ({ const Value t294289[] = {a2_120197, Value(({ double t294290 = (0.2 + (0.05 * std::sin((num(a2_120197) * 1.7)))); (t294290 + (0.03 * std::sin((num(a2_120197) * 4.1)))); }))}; invoke(t294288, NM(276), SITE(199415), t294289, uint32_t(2)); }); });
} }
(void)({ const Value t294291 = get(p_120191, NM(7), SITE(199416)); ({ const Value t294292[] = {element(b_120167, 1.0), Value((-4.0))}; invoke(t294291, NM(276), SITE(199417), t294292, uint32_t(2)); }); });
(void)({ const Value t294293 = get(p_120191, NM(7), SITE(199418)); invoke(t294293, NM(277), SITE(199419), nullptr, uint32_t(0)); });
(void)({ Value t294297 = get(p_120191, NM(7), SITE(199421)); ({ const Value t294296 = ({ const Value t294294 = p_120191; ({ const Value t294295[] = {Value(0.0), Value(0.2), Value(0.0), Value((-1.5)), listed({Value(0.0), TX(17805)}), listed({Value(1.0), TX(17806)})}; invoke(t294294, NM(127), SITE(199420), t294295, uint32_t(6)); }); }); set(t294297, NM(27), t294296, SITE(199422)); t294296; }); });
(void)({ const Value t294298 = get(p_120191, NM(7), SITE(199423)); invoke(t294298, NM(204), SITE(199424), nullptr, uint32_t(0)); });
{ double i_120198 = 0.0;
for (; (i_120198 < 26.0); (i_120198 = (i_120198 + 1.0))) {
(void)({ const Value t294300 = p_120191; ({ const Value t294301[] = {({ const Value t294302[] = {element(b_120167, 0.0), element(b_120167, 1.0), ({ const Value t294303[] = {Value(41.0), Value(i_120198)}; call(G.hash_268, undefined, t294303, uint32_t(2)); })}; call(G.mix36_6498, undefined, t294302, uint32_t(3)); }), Value(((-0.1) - (1.2 * num(({ const Value t294304[] = {Value(42.0), Value(i_120198)}; call(G.hash_268, undefined, t294304, uint32_t(2)); }))))), Value((0.25 + (0.3 * num(({ const Value t294305[] = {Value(43.0), Value(i_120198)}; call(G.hash_268, undefined, t294305, uint32_t(2)); }))))), Value(0.025), TX(17807), Value(0.0)}; invoke(t294300, NM(549), SITE(199425), t294301, uint32_t(6)); }); });
} }
{ Value a2_120199 = element(b_120167, 0.0);
for (; ({ Value t294307 = a2_120199; less(t294307, element(b_120167, 1.0), 0); }); (void)(a2_120199 = add(a2_120199, Value(0.16)))) {
if (((std::fabs(num(add(a2_120199, Value(1.55)))) > 0.16) && (std::fabs((num(a2_120199) - 1.55)) > 0.12))) {
(void)({ const Value t294308 = p_120191; ({ const Value t294309[] = {a2_120199, Value(({ double t294311 = (1.14 + (0.06 * std::sin((num(a2_120199) * 3.0)))); (t294311 + (0.03 * num(({ const Value t294310[] = {Value(44.0), Value(Jround((num(a2_120199) * 9.0)))}; call(G.hash_268, undefined, t294310, uint32_t(2)); })))); })), Value(0.11), W9_120169, Value(0.0)}; invoke(t294308, NM(171), SITE(199426), t294309, uint32_t(5)); }); });
}
} }
{ double a2_120200 = std::ceil(num(element(b_120167, 0.0)));
for (; ({ double t294313 = a2_120200; less(Value(t294313), element(b_120167, 1.0), 0); }); (void)(a2_120200 = (a2_120200 + 1.5))) {
(void)({ const Value t294314 = p_120191; ({ const Value t294315[] = {Value((a2_120200 - 0.02)), Value(1.04), Value(0.14), Value(0.08), W9_120169, Value(0.0), Value(0.04)}; invoke(t294314, NM(61), SITE(199427), t294315, uint32_t(7)); }); });
} }
for (Walk t294316(listed({Value(0.42), Value(0.92)})); t294316.next();) { Value y_120201 = t294316.now();
(void)({ const Value t294317 = p_120191; ({ const Value t294318[] = {listed({listed({element(b_120167, 0.0), y_120201}), listed({element(b_120167, 1.0), y_120201})}), W9_120169, Value(0.045)}; invoke(t294317, NM(117), SITE(199428), t294318, uint32_t(3)); }); });
}
(void)({ const Value t294319 = p_120191; ({ const Value t294320[] = {Value((-1.8)), Value(0.1), Value(0.5), Value(0.16), W9_120169, Value(0.0), Value(0.07)}; invoke(t294319, NM(61), SITE(199429), t294320, uint32_t(7)); }); });
(void)({ const Value t294321 = p_120191; ({ const Value t294322[] = {Value(1.42), Value(0.12), Value(0.27), Value(0.1), W9_120169, Value(0.0), Value(0.05)}; invoke(t294321, NM(61), SITE(199430), t294322, uint32_t(7)); }); });
(void)({ const Value t294323 = p_120191; ({ const Value t294324[] = {TX(17808), W9_120169, Value(0.0)}; invoke(t294323, NM(550), SITE(199431), t294324, uint32_t(3)); }); });
return undefined;
}
// function 187407
Value w22540(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_120416 = c.fn->held_()[0];  Value p2_120418 = c[0]; 
(void)({ const Value t294676 = p2_120418; ({ const Value t294677[] = {Value((-0.62)), Value((-0.06)), Value(1.24), Value(0.12), TX(17820), G.INK21_6518, Value(0.03)}; invoke(t294676, NM(61), SITE(199645), t294677, uint32_t(7)); }); });
(void)({ const Value t294678 = p2_120418; ({ const Value t294679[] = {Value((-0.34)), Value(0.06), Value(0.68), Value(1.62), ({ const Value t294680 = p2_120418; ({ const Value t294681[] = {Value((-0.34)), Value(0.0), Value(0.34), Value(0.0), listed({Value(0.0), TX(5809)}), listed({Value(0.3), TX(17821)}), listed({Value(1.0), TX(17822)})}; invoke(t294680, NM(127), SITE(199646), t294681, uint32_t(7)); }); }), G.INK21_6518, Value(0.03)}; invoke(t294678, NM(61), SITE(199647), t294679, uint32_t(7)); }); });
(void)({ const Value t294682 = p2_120418; ({ const Value t294683[] = {Value((-0.34)), Value(0.06), Value(0.68), Value(0.3), TX(17415)}; invoke(t294682, NM(61), SITE(199648), t294683, uint32_t(5)); }); });
(void)({ const Value t294684 = p2_120418; ({ const Value t294685[] = {Value((-0.27)), Value(1.06), Value(0.54), Value(0.42), TX(17823), G.INK21_6518, Value(0.02)}; invoke(t294684, NM(61), SITE(199649), t294685, uint32_t(7)); }); });
for (Walk t294686(listed({listed({Value(1.3), TX(17824)}), listed({Value(1.12), TX(17825)})})); t294686.next();) { const Value t294687 = listOf(t294686.now()); Value y2_120419 = element(t294687, 0.0); Value s2_120420 = element(t294687, 1.0);
{
(void)({ const Value t294688 = p2_120418; ({ const Value t294689[] = {Value((-0.22)), y2_120419, Value(0.44), Value(0.13), TX(17826), Value(0.0)}; invoke(t294688, NM(61), SITE(199650), t294689, uint32_t(6)); }); });
(void)({ const Value t294690 = p2_120418; ({ const Value t294691[] = {s2_120420, Value(0.18), add(y2_120419, Value(0.025)), Value(0.1), TX(17827), TX(9), Value(600.0)}; invoke(t294690, NM(174), SITE(199651), t294691, uint32_t(7)); }); });
}
}
for (Walk t294692(listed({listed({Value((-0.16)), TX(17828)}), listed({Value(0.02), TX(4785)}), listed({Value(0.2), TX(17415)})})); t294692.next();) { const Value t294693 = listOf(t294692.now()); Value b_120421 = element(t294693, 0.0); Value c2_120422 = element(t294693, 1.0);
{
(void)({ const Value t294694 = p2_120418; ({ const Value t294695[] = {Value((num(b_120421) - 0.05)), Value(0.66), Value(0.1), Value(0.2), c2_120422, G.INK21_6518, Value(0.02)}; invoke(t294694, NM(61), SITE(199652), t294695, uint32_t(7)); }); });
(void)({ const Value t294696 = p2_120418; ({ const Value t294697[] = {listed({listed({b_120421, Value(0.68)}), listed({add(b_120421, Value(0.03)), Value(0.44)}), listed({add(b_120421, Value(0.12)), Value(0.4)})}), TX(5539), Value(0.022)}; invoke(t294696, NM(570), SITE(199653), t294697, uint32_t(3)); }); });
}
}
(void)({ const Value t294698 = p2_120418; ({ const Value t294699[] = {Value(0.0), Value(1.84), Value(0.16), TX(17829), G.INK21_6518}; invoke(t294698, NM(171), SITE(199654), t294699, uint32_t(5)); }); });
(void)({ const Value t294700 = p2_120418; ({ const Value t294701[] = {Value(toStr(n3_120416)), Value(0.0), Value(1.76), Value(0.2), TX(17415)}; invoke(t294700, NM(174), SITE(199655), t294701, uint32_t(5)); }); });
return undefined;
}
// function 187755
Value w22581(const Call& c) { Globals& G = *now_; (void)c;   const double f3_120578 = num(c.fn->held_()[0]);  Value p2_120579 = c[0]; 
(void)({ const Value t295168 = p2_120579; ({ const Value t295169[] = {Value(0.0), Value(0.0), Value(0.5), Value(0.5), TX(17918), G.INK21_6518, Value(0.004)}; invoke(t295168, NM(61), SITE(199842), t295169, uint32_t(7)); }); });
(void)({ const Value t295170 = p2_120579; ({ const Value t295171[] = {Value(0.25), Value(0.27), Value(function(w22582, "", 1, {}, 2))}; invoke(t295170, NM(664), SITE(199843), t295171, uint32_t(3)); }); });
(void)({ const Value t295172 = p2_120579; ({ const Value t295173[] = {Value(0.05), Value(0.2), Value(0.4), Value(0.22), TX(1840), G.INK21_6518}; invoke(t295172, NM(61), SITE(199844), t295173, uint32_t(6)); }); });
(void)({ const Value t295174 = p2_120579; ({ const Value t295175[] = {Value(0.25), Value(0.21), Value(function(w22584, "", 1, {}, 2)), Value(0.0), Value(0.3), Value(0.3)}; invoke(t295174, NM(664), SITE(199845), t295175, uint32_t(6)); }); });
(void)({ const Value t295176[] = {p2_120579, Value(0.05), Value(0.16), Value(0.4), Value(3.0)}; call(G.lines6_6552, undefined, t295176, uint32_t(5)); });
{ double i_120582 = 0.0;
for (; (i_120582 < 8.0); (i_120582 = (i_120582 + 1.0))) {
if ((!(i_120582 == 2.0) && !(i_120582 == 5.0))) {
(void)({ const Value t295178 = p2_120579; ({ const Value t295179[] = {Value((0.0 + (i_120582 * 0.0625))), Value(0.0), Value(function(w22585, "", 1, {}, 2)), Value((f3_120578 * num(add(Value(0.6), ({ const Value t295180[] = {Value(i_120582), Value(5.0)}; call(G.hash_268, undefined, t295180, uint32_t(2)); })))))}; invoke(t295178, NM(664), SITE(199846), t295179, uint32_t(4)); }); });
}
} }
(void)({ const Value t295181 = p2_120579; ({ const Value t295182[] = {Value(0.25), Value(0.485), Value(0.014), TX(17830), G.INK21_6518, Value(0.004)}; invoke(t295181, NM(171), SITE(199847), t295182, uint32_t(6)); }); });
return undefined;
}
// live 187982
Value w22623(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;  const Value q2_120671 = c.fn->held_()[0];  Value p_120679 = c[0]; Value t_120680 = c[1]; 
double a2_120681 = 4.9; double l_120682 = ((a2_120681 - (num(({ const Value t295406[] = {get(q2_120671, NM(2960), SITE(199943))}; call(G.long3_6530, undefined, t295406, uint32_t(1)); })) / 2.0)) - 0.25); double up6_120683 = (num(({ const Value t295407[] = {t_120680, Value(4.6), Value(5.4)}; call(G.st5_6475, undefined, t295407, uint32_t(3)); })) * 0.75); Value c2_120684 = ({ const Value t295408[] = {self, get(q2_120671, NM(2960), SITE(199944)), get(p_120679, NM(152), SITE(199945))}; call(G.sheeted_6553, undefined, t295408, uint32_t(3)); });
(void)({ const Value t295409 = p_120679; ({ const Value t295410[] = {Value(a2_120681), Value((num(({ const Value t295411[] = {get(q2_120671, NM(2960), SITE(199946))}; call(G.long3_6530, undefined, t295411, uint32_t(1)); })) * 0.56)), Value(0.55), Value(0.08)}; invoke(t295409, NM(239), SITE(199947), t295410, uint32_t(4)); }); });
if (truthy(up6_120683)) {
(void)({ const Value t295412[] = {p_120679, get(q2_120671, NM(2960), SITE(199948)), Value(a2_120681), Value(1.0)}; call(G.auto_6532, undefined, t295412, uint32_t(4)); });
}
double lift6_120685 = ((l_120682 + 0.1) + (0.9 * up6_120683));
if (truthy(up6_120683)) {
{
(void)({ const Value t295413 = get(p_120679, NM(7), SITE(199949)); invoke(t295413, NM(35), SITE(199950), nullptr, uint32_t(0)); });
(void)({ const Value t295414 = get(p_120679, NM(7), SITE(199951)); invoke(t295414, NM(119), SITE(199952), nullptr, uint32_t(0)); });
(void)({ const Value t295415 = get(p_120679, NM(7), SITE(199953)); ({ const Value t295416[] = {Value((lift6_120685 + (0.3 * up6_120683))), Value((-0.3))}; invoke(t295415, NM(326), SITE(199954), t295416, uint32_t(2)); }); });
(void)({ const Value t295417 = get(p_120679, NM(7), SITE(199955)); ({ const Value t295418[] = {Value((lift6_120685 + (0.75 * up6_120683))), Value(0.55)}; invoke(t295417, NM(276), SITE(199956), t295418, uint32_t(2)); }); });
(void)({ const Value t295419 = get(p_120679, NM(7), SITE(199957)); ({ const Value t295420[] = {Value((l_120682 + 0.2)), Value(1.05)}; invoke(t295419, NM(276), SITE(199958), t295420, uint32_t(2)); }); });
(void)({ const Value t295421 = get(p_120679, NM(7), SITE(199959)); ({ const Value t295422[] = {Value((l_120682 - 0.4)), Value(2.6)}; invoke(t295421, NM(276), SITE(199960), t295422, uint32_t(2)); }); });
(void)({ const Value t295423 = get(p_120679, NM(7), SITE(199961)); ({ const Value t295424[] = {Value(11.0), Value(2.6)}; invoke(t295423, NM(276), SITE(199962), t295424, uint32_t(2)); }); });
(void)({ const Value t295425 = get(p_120679, NM(7), SITE(199963)); ({ const Value t295426[] = {Value(11.0), Value((-0.3))}; invoke(t295425, NM(276), SITE(199964), t295426, uint32_t(2)); }); });
(void)({ const Value t295427 = get(p_120679, NM(7), SITE(199965)); invoke(t295427, NM(277), SITE(199966), nullptr, uint32_t(0)); });
(void)({ const Value t295428 = get(p_120679, NM(7), SITE(199967)); invoke(t295428, NM(121), SITE(199968), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t295429[] = {p_120679, Value(a2_120681), Value(0.0), Value(function(w22624, "", 2, {c2_120684}, 2))}; call(G.px2_6400, undefined, t295429, uint32_t(4)); });
if (truthy(up6_120683)) {
{
(void)({ const Value t295430 = get(p_120679, NM(7), SITE(199969)); invoke(t295430, NM(40), SITE(199970), nullptr, uint32_t(0)); });
(void)({ const Value t295431 = p_120679; ({ const Value t295432[] = {listed({listed({Value((lift6_120685 + (0.3 * up6_120683))), Value((-0.02))}), listed({Value((lift6_120685 + (0.75 * up6_120683))), Value(0.55)}), listed({Value((l_120682 + 0.25)), Value(1.05)}), listed({Value((l_120682 + 0.12)), Value(0.92)}), listed({Value((l_120682 + 0.3)), Value(0.62)})}), TX(17941), G.INK21_6518}; invoke(t295431, NM(124), SITE(199971), t295432, uint32_t(3)); }); });
}
}
double f3_120686 = ({ double t295434 = (0.05 * num(({ const Value t295433[] = {Value((num(t_120680) * 3.1))}; call(G.sin10_6523, undefined, t295433, uint32_t(1)); }))); (t295434 * (less(t_120680, Value(7.8), 0) ? 1.0 : 0.0)); });
(void)({ const Value t295435 = p_120679; ({ const Value t295436[] = {listed({listed({Value(((a2_120681 + (num(({ const Value t295437[] = {get(q2_120671, NM(2960), SITE(199972))}; call(G.long3_6530, undefined, t295437, uint32_t(1)); })) / 2.0)) - 0.5)), Value(0.1)}), listed({Value(((a2_120681 + (num(({ const Value t295438[] = {get(q2_120671, NM(2960), SITE(199973))}; call(G.long3_6530, undefined, t295438, uint32_t(1)); })) / 2.0)) + 0.28)), Value(0.02)}), listed({Value((((a2_120681 + (num(({ const Value t295439[] = {get(q2_120671, NM(2960), SITE(199974))}; call(G.long3_6530, undefined, t295439, uint32_t(1)); })) / 2.0)) + 0.42) + f3_120686)), Value((0.14 + f3_120686))}), listed({Value(((a2_120681 + (num(({ const Value t295440[] = {get(q2_120671, NM(2960), SITE(199975))}; call(G.long3_6530, undefined, t295440, uint32_t(1)); })) / 2.0)) - 0.05)), Value(0.4)})}), TX(17942), G.INK21_6518}; invoke(t295435, NM(124), SITE(199976), t295436, uint32_t(3)); }); });
(void)({ const Value t295441[] = {p_120679, t_120680, TX(3636), listed({listed({Value(0.0), Value(0.8)}), listed({Value(0.4), Value(0.8)}), listed({Value(2.0), Value((l_120682 - 0.32))}), listed({Value(9.0), Value((l_120682 - 0.32))})}), (less(t_120680, Value(4.4), 0) ? made(SHAPE(635), {TX(499)}) : made(SHAPE(1039), {made(SHAPE(1708), {listed({({ const Value t295442[] = {Value(0.2), Value(0.5), Value((up6_120683 / 0.75))}; call(G.mix37_6520, undefined, t295442, uint32_t(3)); }), ({ const Value t295443[] = {Value((-0.5)), Value((-0.36)), Value((up6_120683 / 0.75))}; call(G.mix37_6520, undefined, t295443, uint32_t(3)); })}), listed({Value(0.02), Value((-0.44))}), Value(0.16), Value(0.1)})}))}; call(G.walk4_6529, undefined, t295441, uint32_t(5)); });
return undefined;
}
// function 188297
Value w22679(const Call& c) { (void)c;     Value p2_120813 = c[0]; 
(void)({ const Value t295820 = p2_120813; ({ const Value t295821[] = {Value(0.0), Value(0.2), Value(0.4)}; invoke(t295820, NM(239), SITE(200099), t295821, uint32_t(3)); }); });
(void)({ const Value t295822 = p2_120813; ({ const Value t295823[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.0)})}), TX(5932), Value(0.035)}; invoke(t295822, NM(117), SITE(200100), t295823, uint32_t(3)); }); });
for (Walk t295824(listed({Value((-0.3)), Value(0.3)})); t295824.next();) { Value d_120814 = t295824.now();
(void)({ const Value t295825 = p2_120813; ({ const Value t295826[] = {listed({listed({Value(0.0), Value(0.35)}), listed({d_120814, Value(0.0)})}), TX(5932), Value(0.03)}; invoke(t295825, NM(117), SITE(200101), t295826, uint32_t(3)); }); });
}
(void)({ const Value t295827 = p2_120813; ({ const Value t295828[] = {Value(0.02), Value(2.02), Value(function(w22680, "", 1, {}, 2)), Value((-0.3))}; invoke(t295827, NM(664), SITE(200102), t295828, uint32_t(4)); }); });
return undefined;
}
// van 188375
Value w22688(const Call& c) { (void)c;     Value q2_120850 = c[0]; 
return made(SHAPE(3083), {Value(9.4), Value(8.6), listed({TX(179), Value(3.9), Value(17.8)}), listed({Value(244.0), Value(224.0), Value(204.0)}), listed({listed({Value(1.2), TX(1431), Value((-13.0)), Value(0.8)}), listed({Value(4.4), TX(1485), Value((-16.0)), Value(0.5), Value(0.3)}), listed({Value(6.2), TX(4721), Value((-11.0)), Value(0.3)})}), Value(function(w22689, "live", 2, {}, 2))});
}
// function 188569
Value w22721(const Call& c) { Globals& G = *now_; (void)c;   const Value t_120926 = c.fn->held_()[0];  Value p2_120929 = c[0]; 
double a2_120930 = ({ double t296189 = (0.16 * num(({ const Value t296188[] = {Value((num(t_120926) * 5.0))}; call(G.sin10_6523, undefined, t296188, uint32_t(1)); }))); (t296189 * (less(t_120926, Value(7.0), 0) ? std::exp(((-(num(t_120926) - 3.4)) * 0.5)) : 0.0)); });
(void)({ const Value t296190 = p2_120929; ({ const Value t296191[] = {Value(0.0), Value(0.0), Value(function(w22722, "", 1, {}, 2)), Value(a2_120930)}; invoke(t296190, NM(664), SITE(200228), t296191, uint32_t(4)); }); });
return undefined;
}
// put 188670
Value w22739(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_120968 = c[0]; 
(void)({ const Value t296303 = get(self, NM(476), SITE(200279)); ({ const Value t296304[] = {TX(64), get(d_120968, NM(39), SITE(200280))}; invoke(t296303, NM(106), SITE(200281), t296304, uint32_t(2)); }); });
if (({ Value t296308 = ({ Value t296306; t296306 = ({ const Value t296307 = get(self, NM(550), SITE(200282)); if (t296307.none()) goto L296305; get(t296307, NM(221), SITE(200283)); }); L296305: t296306; }); equal(t296308, get(d_120968, NM(221), SITE(200284))); })) {
return undefined;
}
Value E2_120969 = ({ const Value t296313 = ({ const Value t296309 = G.SHOW2_6554; const Value t296310 = element(t296309, ({ const Value t296311[] = {d_120968}; call(G.pick5_6555, undefined, t296311, uint32_t(1)); })); ({ const Value t296312[] = {d_120968}; call(t296310, t296309, t296312, uint32_t(1)); }); }); set(self, NM(704), t296313, SITE(200285)); t296313; }); Value P15_120970 = made(SHAPE(3116), {add(get(E2_120969, NM(101), SITE(200286)), Value(0.5)), ({ const Value t296315 = ({ const Value t296314 = get(E2_120969, NM(2345), SITE(200287)); truthy(t296314) ? t296314 : Value(array()); }); ({ const Value t296316[] = {Value(function(w22740, "", 1, {}, 2))}; invoke(t296315, NM(16), SITE(200288), t296316, uint32_t(1)); }); }), ({ const Value t296317 = get(E2_120969, NM(1512), SITE(200289)); truthy(t296317) ? t296317 : Value(array()); }), listed({listed({Value(0.0), ({ const Value t296318 = get(E2_120969, NM(425), SITE(200290)); truthy(t296318) ? t296318 : TX(3154); })})})});
(void)({ const Value t296323 = ({ Arr* t296319 = array(1); spread(t296319, ({ const Value t296320[] = {({ const Value t296321 = get(P15_120970, NM(2345), SITE(200291)); ({ const Value t296322[] = {Value(function(w22741, "", 1, {}, 2))}; invoke(t296321, NM(16), SITE(200292), t296322, uint32_t(1)); }); })}; construct(global(NM(306), SITE(200293)), t296320, uint32_t(1)); })); Value{t296319}; }); set(self, NM(2116), t296323, SITE(200294)); t296323; });
(void)({ const Value t296324 = self; ({ const Value t296325[] = {d_120968, P15_120970, Value(true)}; invoke(t296324, NM(1285), SITE(200295), t296325, uint32_t(3)); }); });
return undefined;
}
// X 188707
Value w22747(const Call& c) { (void)c;   const Value P15_120996 = c.fn->held_()[0]; const double M7_120985 = num(c.fn->held_()[1]);  Value a2_120997 = c[0]; 
return Value(((num(a2_120997) - num(get(P15_120996, NM(12), SITE(200376)))) * M7_120985));
}
// function 189515
Value w22852(const Call& c) { Globals& G = *now_; (void)c;     Value p_121370 = c[0]; Value w_121371 = c[1]; Value h4_121372 = c[2]; Value q2_121373 = c[3]; 
(void)({ const Value t297217 = p_121370; ({ const Value t297218[] = {Value((-0.1)), Value((-0.2)), add(w_121371, Value(0.2)), add(h4_121372, Value(0.3)), TX(6052), Value(0.0)}; invoke(t297217, NM(61), SITE(200806), t297218, uint32_t(6)); }); });
{ double i_121374 = 0.0;
for (; (i_121374 < 700.0); (i_121374 = (i_121374 + 1.0))) {
(void)({ const Value t297220 = p_121370; ({ const Value t297221[] = {Value((num(({ const Value t297222[] = {Value(1.0), Value(i_121374)}; call(G.hash_268, undefined, t297222, uint32_t(2)); })) * num(w_121371))), Value(((-0.1) + ({ Value t297224 = ({ const Value t297223[] = {Value(2.0), Value(i_121374)}; call(G.hash_268, undefined, t297223, uint32_t(2)); }); (num(t297224) * num(add(h4_121372, Value(0.1)))); }))), Value(0.008), Value(0.005), (truthy(Jmod(i_121374, 2.0)) ? TX(18221) : TX(18222)), Value(0.0)}; invoke(t297220, NM(61), SITE(200807), t297221, uint32_t(6)); }); });
} }
(void)({ const Value t297225 = p_121370; ({ const Value t297226[] = {Value((-0.1)), Value(0.41), add(w_121371, Value(0.2)), Value(0.1), TX(18223), Value(0.0)}; invoke(t297225, NM(61), SITE(200808), t297226, uint32_t(6)); }); });
{ double i_121375 = 0.0;
for (; (i_121375 < 30.0); (i_121375 = (i_121375 + 1.0))) {
(void)({ const Value t297228 = p_121370; ({ const Value t297229[] = {Value((num(({ const Value t297230[] = {Value(i_121375), Value(3.0)}; call(G.hash_268, undefined, t297230, uint32_t(2)); })) * num(w_121371))), Value((0.41 + (0.1 * num(({ const Value t297231[] = {Value(i_121375), Value(4.0)}; call(G.hash_268, undefined, t297231, uint32_t(2)); }))))), Value(0.02), Value(0.008), TX(6052), Value(0.0)}; invoke(t297228, NM(549), SITE(200809), t297229, uint32_t(6)); }); });
} }
if (truthy(({ const Value t297232 = q2_121373; ({ const Value t297233[] = {TX(3244), TX(628)}; invoke(t297232, NM(4443), SITE(200810), t297233, uint32_t(2)); }); }))) {
(void)({ const Value t297234 = p_121370; ({ const Value t297235[] = {Value((-0.1)), Value(0.13), Value(function(w22853, "", 1, {}, 2)), Value(0.012)}; invoke(t297234, NM(664), SITE(200811), t297235, uint32_t(4)); }); });
} else {
(void)({ const Value t297236 = p_121370; ({ const Value t297237[] = {Value((-0.1)), Value(0.13), Value(function(w22854, "", 1, {}, 2)), Value(0.012)}; invoke(t297236, NM(664), SITE(200812), t297237, uint32_t(4)); }); });
}
(void)({ const Value t297238 = p_121370; ({ const Value t297239[] = {listed({listed({Value(0.72), Value(0.05)}), listed({Value(0.735), Value(0.33)})}), TX(4332), Value(0.016)}; invoke(t297238, NM(117), SITE(200813), t297239, uint32_t(3)); }); });
(void)({ const Value t297240[] = {p_121370, TX(18224), Value(0.8), Value(0.25), Value(0.11), TX(4332), Value(0.06)}; call(G.hand5_6617, undefined, t297240, uint32_t(7)); });
for (Walk t297241(listed({listed({Value(1.12), Value(0.6)}), listed({Value(1.36), Value(0.6)}), listed({Value(1.12), Value(0.73)}), listed({Value(1.36), Value(0.73)})})); t297241.next();) { const Value t297242 = listOf(t297241.now()); Value a2_121383 = element(t297242, 0.0); Value b_121384 = element(t297242, 1.0);
{
(void)({ const Value t297243 = p_121370; ({ const Value t297244[] = {a2_121383, b_121384, Value(0.03), TX(18126), G.INK22_6573, Value(0.003)}; invoke(t297243, NM(171), SITE(200814), t297244, uint32_t(6)); }); });
(void)({ const Value t297245 = p_121370; ({ const Value t297246[] = {a2_121383, b_121384, Value(0.02), TX(18127), Value(0.0)}; invoke(t297245, NM(171), SITE(200815), t297246, uint32_t(5)); }); });
}
}
(void)({ const Value t297247 = p_121370; ({ const Value t297248[] = {Value(1.36), Value(0.6), Value(function(w22855, "", 1, {}, 2))}; invoke(t297247, NM(664), SITE(200816), t297248, uint32_t(3)); }); });
return undefined;
}
// function 189750
Value w22893(const Call& c) { (void)c;     Value p2_121460 = c[0]; 
(void)({ const Value t297561 = p2_121460; ({ const Value t297562[] = {Value(0.0), Value(0.075), Value(0.1), Value(0.075), TX(18153)}; invoke(t297561, NM(549), SITE(200942), t297562, uint32_t(5)); }); });
(void)({ const Value t297563 = p2_121460; ({ const Value t297564[] = {listed({listed({Value(0.09), Value(0.08)}), listed({Value(0.18), Value(0.14)})}), TX(18153), Value(0.022)}; invoke(t297563, NM(570), SITE(200943), t297564, uint32_t(3)); }); });
(void)({ const Value t297565 = p2_121460; ({ const Value t297566[] = {Value((-0.1)), Value(0.08), Value(0.045), Value(1.2), Value(5.1), TX(18153), Value(0.018)}; invoke(t297565, NM(275), SITE(200944), t297566, uint32_t(7)); }); });
return undefined;
}
// function 190359
Value w22988(const Call& c) { Globals& G = *now_; (void)c;   const Value wet7_121718 = c.fn->held_()[0]; const Value t_121717 = c.fn->held_()[1];  Value p2_121719 = c[0]; 
(void)({ const Value t298310 = p2_121719; ({ const Value t298311[] = {TX(18400), TX(796), G.INK22_6573, Value(0.0042)}; invoke(t298310, NM(550), SITE(201273), t298311, uint32_t(4)); }); });
(void)({ const Value t298312 = p2_121719; ({ const Value t298313[] = {TX(18401), TX(5879), G.INK22_6573, Value(0.003)}; invoke(t298312, NM(550), SITE(201274), t298313, uint32_t(4)); }); });
(void)({ const Value t298314 = p2_121719; ({ const Value t298315[] = {listed({listed({Value(0.075), Value(0.06)}), listed({Value(0.13), Value(0.066)})}), TX(18402), Value(0.012)}; invoke(t298314, NM(117), SITE(201275), t298315, uint32_t(3)); }); });
(void)({ const Value t298316 = p2_121719; ({ const Value t298317[] = {TX(18403), TX(18146), Value(0.0)}; invoke(t298316, NM(550), SITE(201276), t298317, uint32_t(3)); }); });
if (truthy(wet7_121718)) {
{ double i_121720 = 0.0;
for (; (i_121720 < 9.0); (i_121720 = (i_121720 + 1.0))) {
{
double u_121721 = Jmod(num(({ double t298320 = (num(t_121717) * 0.35); add(Value(t298320), ({ const Value t298319[] = {Value(i_121720), Value(3.0)}; call(G.hash_268, undefined, t298319, uint32_t(2)); })); })), 1.0);
(void)({ const Value t298321 = p2_121719; ({ const Value t298322[] = {Value(((-0.12) + (0.27 * num(({ const Value t298323[] = {Value(i_121720), Value(1.0)}; call(G.hash_268, undefined, t298323, uint32_t(2)); }))))), Value((0.15 - (0.28 * u_121721))), Value(0.004), Value(0.009), TX(18404), Value(0.0)}; invoke(t298321, NM(549), SITE(201277), t298322, uint32_t(6)); }); });
}
} }
}
return undefined;
}
// live 190654
Value w23053(const Call& c) { Globals& G = *now_; (void)c;     Value p_121926 = c[0]; Value t_121927 = c[1]; Value q3_121928 = c[2]; 
bool off3_121929 = equal(get(q3_121928, NM(1128), SITE(201513)), TX(3231)); double b_121930 = (num(({ const Value t298838[] = {q3_121928, Value(1.3)}; call(G.pit2_6621, undefined, t298838, uint32_t(2)); })) - (off3_121929 ? 0.0 : 0.09));
(void)f6767(p_121926, TX(3234), 0.66, Value(b_121930), 1.3, made(SHAPE(3191), {t_121927, (off3_121929 ? TX(1375) : TX(2299)), listed({Value(0.16), Value((-0.36))}), (off3_121929 ? Value(function(w23054, "", 2, {t_121927}, 2)) : Value(0.0)), Value(1.0), ({ const Value t298839 = q3_121928; ({ const Value t298840[] = {TX(3234), t_121927}; invoke(t298839, NM(2503), SITE(201514), t298840, uint32_t(2)); }); }), (off3_121929 ? TX(2) : TX(3002)), Value((off3_121929 ? 1.0 : (-0.5))), TX(4956)}));
if (!off3_121929) {
(void)({ const Value t298841[] = {p_121926, Value(0.69), Value((b_121930 + 0.245)), Value(1.32), t_121927, Value(1.0)}; call(G.helmet2_6632, undefined, t298841, uint32_t(6)); });
}
(void)({ const Value t298842[] = {p_121926, t_121927, Value(1.7), get(q3_121928, NM(542), SITE(201515)), Value(40.0)}; call(G.drops2_6595, undefined, t298842, uint32_t(5)); });
return undefined;
}
// function 190660
Value w23057(const Call& c) { Globals& G = *now_; (void)c;     Value p_121937 = c[0]; Value w_121938 = c[1]; Value h4_121939 = c[2]; Value q3_121940 = c[3]; 
(void)({ const Value t298847[] = {p_121937, w_121938, h4_121939, ({ Obj* t298848 = object(4); copyInto(t298848, G.NIGHTFIELD_6615); t298848->put(NM(8), Value(0.62)); t298848->put(NM(152), Value(0.34)); t298848->put(NM(695), Value(0.0)); Value{t298848}; })}; call(G.FAR15_6625, undefined, t298847, uint32_t(4)); });
Value f3_121941 = ({ const Value t298852 = ({ Value t298850; t298850 = ({ const Value t298851 = get(q3_121940, NM(267), SITE(201518)); if (t298851.none()) goto L298849; get(t298851, NM(116), SITE(201519)); }); L298849: t298850; }); truthy(t298852) ? t298852 : Value(object()); });
(void)({ const Value t298853[] = {p_121937, w_121938, Value((num(h4_121939) * 0.5)), TX(18505), TX(18506), Value(110.0), Value(0.2)}; call(G.grass2_6581, undefined, t298853, uint32_t(7)); });
if (truthy(get(f3_121941, NM(100), SITE(201520)))) {
{
(void)({ const Value t298854[] = {p_121937, Value((-0.1)), Value(0.5), Value((num(h4_121939) * 0.34)), Value(object())}; call(G.rail2_6586, undefined, t298854, uint32_t(5)); });
(void)({ const Value t298855 = p_121937; ({ const Value t298856[] = {glue({TX(18507), Value(((num(h4_121939) * 0.34) + 0.34)), TX(18508), Value(((num(h4_121939) * 0.34) + 0.2)), TX(18509), Value(((num(h4_121939) * 0.34) + 0.34)), TX(1826), Value(((num(h4_121939) * 0.34) + 0.64)), TX(18508), Value(((num(h4_121939) * 0.34) + 0.5)), TX(4738), Value(((num(h4_121939) * 0.34) + 0.64)), TX(4007)}), ({ const Value t298857 = p_121937; ({ const Value t298858[] = {Value(0.0), Value(((num(h4_121939) * 0.34) + 0.2)), Value(0.0), Value(((num(h4_121939) * 0.34) + 0.64)), listed({Value(0.0), TX(5023)}), listed({Value(0.45), TX(5024)}), listed({Value(1.0), TX(1829)})}; invoke(t298857, NM(127), SITE(201521), t298858, uint32_t(7)); }); }), G.INK22_6573, Value(0.004)}; invoke(t298855, NM(550), SITE(201522), t298856, uint32_t(4)); }); });
(void)({ const Value t298859[] = {p_121937, Value(1.5), Value(2.1), Value((num(h4_121939) * 0.34)), Value(object())}; call(G.rail2_6586, undefined, t298859, uint32_t(5)); });
}
} else {
{
(void)({ const Value t298860[] = {p_121937, Value((-0.1)), Value(0.4), Value((num(h4_121939) * 0.34)), made(SHAPE(1193), {Value(1.0)})}; call(G.rail2_6586, undefined, t298860, uint32_t(5)); });
(void)({ const Value t298861 = p_121937; ({ const Value t298862[] = {Value(0.4), Value(((num(h4_121939) * 0.34) + 0.5)), Value(function(w23058, "", 1, {}, 2)), Value((-0.8))}; invoke(t298861, NM(664), SITE(201523), t298862, uint32_t(4)); }); });
(void)({ const Value t298863[] = {p_121937, Value(1.72), Value(2.1), Value((num(h4_121939) * 0.34)), made(SHAPE(1193), {Value(1.0)})}; call(G.rail2_6586, undefined, t298863, uint32_t(5)); });
}
}
return undefined;
}
// naninear 190807
Value w23090(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122039 = c[0]; 
return ({ const Value t299078[] = {Value(1.7), Value(0.0), Value(function(w23091, "", 3, {}, 2)), made(SHAPE(3176), {listed({Value(250.0), Value(240.0), Value(214.0)}), listed({listed({Value(1.4), Value(0.9), Value(0.9), Value(0.8), listed({Value(255.0), Value(240.0), Value(190.0)}), Value(0.2)})}), listed({listed({Value(0.6), TX(18322), Value((-18.0)), Value(0.7), Value(0.8)}), listed({Value(2.6), TX(18324), Value((-16.0)), Value(0.9), Value(0.6)})}), Value(function(w23092, "live", 3, {}, 2))})}; call(G.FLAT3_6616, undefined, t299078, uint32_t(4)); });
}
// tick 190959
Value w23118(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122133 = c[0]; 
return ({ const Value t299310[] = {Value(0.56), Value(0.0), Value(function(w23119, "", 3, {}, 2)), made(SHAPE(3177), {listed({Value(244.0), Value(236.0), Value(218.0)}), listed({listed({Value(0.5), TX(1139), Value((-6.0)), Value(0.5)})}), Value(function(w23121, "live", 3, {}, 2))})}; call(G.FLAT3_6616, undefined, t299310, uint32_t(4)); });
}
// function 190961
Value w23120(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122137 = c[0]; 
(void)({ const Value t299314[] = {p2_122137, Value(0.3), Value(0.3), Value(15.0)}; call(G.ruled_6627, undefined, t299314, uint32_t(4)); });
(void)({ const Value t299315[] = {p2_122137, TX(18200), Value(0.03), Value(0.265), Value(0.0165)}; call(G.hand5_6617, undefined, t299315, uint32_t(5)); });
(void)({ const Value t299316[] = {p2_122137, TX(18201), Value(0.03), Value(0.225), Value(0.019)}; call(G.hand5_6617, undefined, t299316, uint32_t(5)); });
(void)({ const Value t299317[] = {p2_122137, TX(18202), Value(0.03), Value(0.2), Value(0.019)}; call(G.hand5_6617, undefined, t299317, uint32_t(5)); });
(void)({ const Value t299318[] = {p2_122137, TX(18203), Value(0.03), Value(0.155), Value(0.0205)}; call(G.hand5_6617, undefined, t299318, uint32_t(5)); });
(void)({ const Value t299319 = p2_122137; ({ const Value t299320[] = {listed({listed({Value(0.235), Value(0.152)}), listed({Value(0.258), Value(0.177)})}), TX(18571), Value(0.003)}; invoke(t299319, NM(117), SITE(201745), t299320, uint32_t(3)); }); });
(void)({ const Value t299321 = p2_122137; ({ const Value t299322[] = {listed({listed({Value(0.258), Value(0.152)}), listed({Value(0.235), Value(0.177)})}), TX(18571), Value(0.003)}; invoke(t299321, NM(117), SITE(201746), t299322, uint32_t(3)); }); });
(void)({ const Value t299323[] = {p2_122137, TX(18204), Value(0.03), Value(0.115), Value(0.017)}; call(G.hand5_6617, undefined, t299323, uint32_t(5)); });
(void)({ const Value t299324[] = {p2_122137, TX(18205), Value(0.03), Value(0.092), Value(0.017)}; call(G.hand5_6617, undefined, t299324, uint32_t(5)); });
(void)({ const Value t299325 = p2_122137; ({ const Value t299326[] = {listed({listed({Value(0.03), Value(0.12)}), listed({Value(0.15), Value(0.124)})}), TX(17828), Value(0.002)}; invoke(t299325, NM(117), SITE(201747), t299326, uint32_t(3)); }); });
(void)({ const Value t299327 = p2_122137; ({ const Value t299328[] = {listed({listed({Value(0.03), Value(0.097)}), listed({Value(0.15), Value(0.101)})}), TX(17828), Value(0.002)}; invoke(t299327, NM(117), SITE(201748), t299328, uint32_t(3)); }); });
return undefined;
}
// function 191199
Value w23170(const Call& c) { (void)c;     Value a2_122281 = c[0]; Value b_122282 = c[1]; 
return Value(({ Value t299666 = element(a2_122281, 0.0); (num(t299666) - num(element(b_122282, 0.0))); }));
}
// shownCup 191933
Value w23290(const Call& c) { (void)c;     Value p_122694 = c[0]; Value land2_122695 = c[1]; Value a2_122696 = c[2]; Value y_122697 = c[3]; Value t300847 = c[4]; if (t300847.undef()) t300847 = Value(1.0); Value s2_122698 = t300847; 
return ({ const Value t300848 = p_122694; ({ const Value t300849[] = {a2_122696, y_122697, Value(function(w23291, "", 1, {land2_122695}, 2)), Value(0.0), s2_122698}; invoke(t300848, NM(664), SITE(202973), t300849, uint32_t(5)); }); });
}
// live 192256
Value w23357(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_122892 = c.fn->held_()[0]; const Value l_122893 = c.fn->held_()[1]; const Value q2_122891 = c.fn->held_()[2];  Value p_122895 = c[0]; Value t_122896 = c[1]; 
(void)({ const Value t301270[] = {p_122895, Value((num(W9_122892) - 1.5)), Value(1.35), Value(less(t_122896, Value(0.5), 1))}; call(G.timeboard_6710, undefined, t301270, uint32_t(4)); });
Value a2_122897 = ({ const Value t301271[] = {Value(((-num(l_122893)) * 0.6)), Value((num(W9_122892) * 0.46)), Value((1.0 - Jpow((1.0 - num(({ const Value t301272[] = {Value((num(t_122896) / 4.0))}; call(G.clamp63_6657, undefined, t301272, uint32_t(1)); }))), 2.0)))}; call(G.mix39_6658, undefined, t301271, uint32_t(3)); });
(void)({ const Value t301273[] = {p_122895, get(q2_122891, NM(1062), SITE(203152)), a2_122897, Value(1.0), made(SHAPE(3239), {Value(true), Value((num(a2_122897) * 3.0)), Value(1.0)})}; call(G.auto_6532, undefined, t301273, uint32_t(5)); });
(void)({ const Value t301274[] = {p_122895, Value((num(W9_122892) - 0.9)), TX(3159), made(SHAPE(3091), {t_122896, Value((-1.0)), (less(t_122896, Value(3.4), 0) ? TX(499) : TX(1261))})}; call(G.man2_6528, undefined, t301274, uint32_t(4)); });
return undefined;
}
// function 192390
Value w23385(const Call& c) { (void)c;   const Value E2_122962 = c.fn->held_()[0]; const Value t_122964 = c.fn->held_()[1];  Value p2_122969 = c[0]; 
return ({ const Value t301445 = E2_122962; ({ const Value t301446[] = {p2_122969, t_122964}; invoke(t301445, NM(159), SITE(203258), t301446, uint32_t(2)); }); });
}
// me 192496
Value w23409(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];     
Value c2_122999 = ({ const Value t301571 = get(f5959(get(self, NM(103), SITE(203361))), NM(1137), SITE(203362)); truthy(t301571) ? t301571 : element(get(get(self, NM(103), SITE(203363)), NM(1508), SITE(203364)), 0.0); });
return (truthy(c2_122999) ? made(SHAPE(1199), {get(c2_122999, NM(495), SITE(203365)), ({ const Value t301572[] = {c2_122999}; call(G.coatOf2_5797, undefined, t301572, uint32_t(1)); })}) : null);
}
// save 192564
Value w23421(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t301650 = get(get(self, NM(3849), SITE(203451)), NM(1637), SITE(203452)); ({ const Value t301651[] = {TX(5100), get(self, NM(103), SITE(203453))}; invoke(t301650, NM(76), SITE(203454), t301651, uint32_t(2)); }); });
return undefined;
}
// function 193047
Value w23541(const Call& c) { (void)c;   const Value main_123240 = c.fn->held_()[0]; const Value home2_123243 = c.fn->held_()[1];  Value c2_123264 = c[0]; 
return Value((!equal(c2_123264, main_123240) && !equal(c2_123264, home2_123243)));
}
// back_ 193100
Value w23561(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_123326 = c[0]; 
Value p_123327 = get(get(self, NM(103), SITE(204761)), NM(2207), SITE(204762)); const Value t302863 = listOf(({ const Value t302861 = self; ({ const Value t302862[] = {v_123326}; invoke(t302861, NM(4476), SITE(204763), t302862, uint32_t(1)); }); })); Value tin_123328 = element(t302863, 0.0); Value facts_123329 = element(t302863, 1.0);
return made(SHAPE(3223), {get(v_123326, NM(107), SITE(204764)), ({ const Value t302864[] = {get(p_123327, NM(495), SITE(204765))}; call(G.ours2_5727, undefined, t302864, uint32_t(1)); }), glue({(truthy(get(p_123327, NM(2314), SITE(204768))) ? glue({TX(18982), ({ const Value t302865[] = {get(get(p_123327, NM(2314), SITE(204766)), NM(174), SITE(204767))}; call(G.h3_6720, undefined, t302865, uint32_t(1)); }), TX(19084)}) : TX(2)), (truthy(get(v_123326, NM(2186), SITE(204771))) ? ({ const Value t302866 = self; ({ const Value t302867[] = {get(v_123326, NM(2186), SITE(204769))}; invoke(t302866, NM(2186), SITE(204770), t302867, uint32_t(1)); }); }) : TX(2)), ({ const Value t302870 = ({ const Value t302868 = get(p_123327, NM(1331), SITE(204772)); ({ const Value t302869[] = {Value(function(w23562, "", 1, {}, 2))}; invoke(t302868, NM(16), SITE(204773), t302869, uint32_t(1)); }); }); ({ const Value t302871[] = {TX(2)}; invoke(t302870, NM(17), SITE(204774), t302871, uint32_t(1)); }); }), tin_123328, ({ const Value t302874 = ({ const Value t302872 = get(p_123327, NM(210), SITE(204775)); ({ const Value t302873[] = {Value(function(w23563, "", 1, {}, 2))}; invoke(t302872, NM(16), SITE(204776), t302873, uint32_t(1)); }); }); ({ const Value t302875[] = {TX(2)}; invoke(t302874, NM(17), SITE(204777), t302875, uint32_t(1)); }); }), ({ const Value t302876 = self; ({ const Value t302877[] = {facts_123329}; invoke(t302876, NM(1997), SITE(204778), t302877, uint32_t(1)); }); }), (looseEqual(get(p_123327, NM(2186), SITE(204783)), null) ? TX(2) : glue({TX(19085), ({ const Value t302878 = self; ({ const Value t302879[] = {get(v_123326, NM(2123), SITE(204779))}; invoke(t302878, NM(2804), SITE(204780), t302879, uint32_t(1)); }); }), (less(lengthOf(get(p_123327, NM(2123), SITE(204781)), SITE(204782)), Value(6.0), 0) ? TX(19086) : TX(2))}))}), ({ const Value t302880 = self; ({ const Value t302881[] = {element(get(element(get(v_123326, NM(2171), SITE(204784)), 0.0), NM(2168), SITE(204785)), 0.0)}; invoke(t302880, NM(2176), SITE(204786), t302881, uint32_t(1)); }); })});
}
// function 193110
Value w23569(const Call& c) { (void)c;     Value l_123342 = c[0]; Value k_123343 = c[1]; 
return glue({TX(2854), add(k_123343, Value(1.0)), TX(2855), (equal(get(l_123342, NM(1221), SITE(204829)), TX(3656)) ? TX(16388) : TX(5139)), (truthy(get(l_123342, NM(2291), SITE(204832))) ? glue({TX(19096), ({ const Value t302912 = get(l_123342, NM(2291), SITE(204830)); ({ const Value t302913[] = {Value(2.0)}; invoke(t302912, NM(437), SITE(204831), t302913, uint32_t(1)); }); })}) : TX(2)), (less(get(l_123342, NM(1591), SITE(204833)), Value(0.0), 0) ? TX(19097) : TX(2)), TX(2855), (looseEqual(get(l_123342, NM(2090), SITE(204836)), null) ? TX(2920) : ({ const Value t302914 = get(l_123342, NM(2090), SITE(204834)); ({ const Value t302915[] = {Value(3.0)}; invoke(t302914, NM(437), SITE(204835), t302915, uint32_t(1)); }); })), TX(2856)});
}
// handName 194405
Value w23727(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t304086 = G.BIKE_6857; ({ const Value t304087[] = {get(G.S43_6761, NM(495), SITE(205970))}; invoke(t304086, NM(443), SITE(205971), t304087, uint32_t(1)); }); })) ? TX(19236) : (equal(get(G.S43_6761, NM(495), SITE(205969)), Value(1.0)) ? TX(19237) : (equal(get(G.S43_6761, NM(495), SITE(205968)), Value(15.0)) ? TX(19238) : TX(19239))));
}
// pull 194487
Value w23738(const Call& c) { Globals& G = *now_; (void)c;     Value v_123609 = c[0]; 
bool first4_123610 = (less(G.drawn_6882, Value(0.0), 2) && less(v_123609, Value(0.0), 1));
(void)(G.drawn_6882 = v_123609);
if (first4_123610) {
{
(void)(G.wasSet_6866 = G.handOn_6860);
(void)(G.most_6868 = 0.0);
if (!truthy(G.wasSet_6866)) {
(void)({ const Value t304131[] = {call(G.keeps2_6872, undefined, nullptr, uint32_t(0))}; call(G.takes2_6873, undefined, t304131, uint32_t(1)); });
}
}
}
(void)(G.most_6868 = Jmax(G.most_6868, num(v_123609)));
if (truthy(G.wasSet_6866)) {
{
(void)(G.pulled_6865 = false);
if (truthy(({ const bool t304132 = less(v_123609, Value(0.3), 1); !t304132 ? Value(t304132) : G.handOn_6860; }))) {
{
(void)(G.handSelf_6863 = false);
(void)({ const Value t304133[] = {Value(false)}; call(G.hand6_6864, undefined, t304133, uint32_t(1)); });
}
}
return undefined;
}
}
(void)(G.pulled_6865 = less(v_123609, Value(0.3), 1));
if (less(v_123609, Value(0.0), 1)) {
{
(void)(G.handOn_6860 = Value(true));
return ({ const Value t304134 = G.host4_6742; ({ const Value t304135[] = {TX(3009), made(SHAPE(1209), {Value(70.0), (truthy(G.latch_6867) ? Value(G.most_6868) : v_123609)})}; invoke(t304134, NM(2528), SITE(206027), t304135, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t304137 = ({ const Value t304136 = G.latch_6867; !truthy(t304136) ? t304136 : Value((G.most_6868 > 0.3)); }); !truthy(t304137) ? t304137 : call(G.keeps2_6872, undefined, nullptr, uint32_t(0)); }))) {
{
(void)(G.handOn_6860 = Value(false));
return call(G.setHand_6874, undefined, nullptr, uint32_t(0));
}
}
(void)(G.handOn_6860 = Value(false));
(void)(G.handSelf_6863 = false);
(void)({ const Value t304138 = G.host4_6742; ({ const Value t304139[] = {TX(3009), made(SHAPE(1209), {Value(70.0), Value(0.0)})}; invoke(t304138, NM(2528), SITE(206028), t304139, uint32_t(2)); }); });
return undefined;
}
// function 194853
Value w23817(const Call& c) { Globals& G = *now_; (void)c;   const Value e_123669 = c.fn->held_()[0]; const Value s2_123667 = c.fn->held_()[1];   
return ({ const bool t304501 = equal(get(e_123669, NM(109), SITE(206336)), s2_123667); !t304501 ? Value(t304501) : ({ const Value t304500[] = {e_123669}; call(G.atLine_6948, undefined, t304500, uint32_t(1)); }); });
}
// infoOf 195232
Value w23854(const Call& c) { Globals& G = *now_; (void)c;     Value k_123709 = c[0]; Value name_123710 = c[1]; 
return glue({TX(19294), k_123709, TX(19295), name_123710, TX(18956), ({ const Value t304709 = G.shown2_6989; ({ const Value t304710[] = {k_123709}; invoke(t304709, NM(84), SITE(206560), t304710, uint32_t(1)); }); }), TX(19296)});
}
// function 195256
Value w23871(const Call& c) { Globals& G = *now_; (void)c;   const Value on14_123751 = c.fn->held_()[0];  Value n3_123753 = c[0]; 
return ({ const Value t304775[] = {n3_123753, on14_123751}; call(G.isOn_7001, undefined, t304775, uint32_t(2)); });
}
// function 196389
Value w24116(const Call& c) { (void)c;   const Value id_124050 = c.fn->held_()[0];  Value c2_124055 = c[0]; 
return Value(equal(get(c2_124055, NM(80), SITE(207786)), id_124050));
}
// function 196662
Value w24188(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.togTc_6967, undefined, nullptr, uint32_t(0));
}
void endOf51() {}
extern const Place PLACES51[] = {{(const void*)f9, "leafwork.js:17 fanPalm"},
{(const void*)f35, "leafwork.js:79 plainOf"},
{(const void*)w88, "traffic.js:26 function"},
{(const void*)w112, "traffic.js:152 function"},
{(const void*)f212, "bones.js:87 P15"},
{(const void*)w251, "carart.js:1378 function"},
{(const void*)f303, "carart.js:1513 pen7"},
{(const void*)w360, "carart.js:1646 function"},
{(const void*)f442, "shadows.js:40 half6"},
{(const void*)w581, "germanystation.js:124 function"},
{(const void*)f613, "window.js:9 box11"},
{(const void*)f630, "germanyland.js:85 long4"},
{(const void*)f842, "roadfine.js:19 wheel"},
{(const void*)f877, "roadcars.js:173 limb4"},
{(const void*)f942, "figure.js:157 bone2"}, {(const void*)w942, "figure.js:157 bone2"},
{(const void*)w957, "figure.js:175 function"},
{(const void*)w1002, "figure.js:211 book"},
{(const void*)w1042, "figure.js:214 pad"},
{(const void*)f1060, "fauna.js:101 limb2"},
{(const void*)f1160, "roadyard.js:27 gravel"},
{(const void*)w1200, "stationroom.js:99 function"},
{(const void*)w1410, "stationlocal.js:105 n"},
{(const void*)w1446, "stationlocal.js:125 function"},
{(const void*)w1484, "stationlocal.js:148 n"},
{(const void*)f1528, "stationwild.js:14 wild"},
{(const void*)g1562, "stationwild.js:29 function"}, {(const void*)w1562, "stationwild.js:29 function"},
{(const void*)g1731, "stationrest.js:68 function"}, {(const void*)w1731, "stationrest.js:68 function"},
{(const void*)g1750, "stationmoonrest.js:9 lob"}, {(const void*)w1750, "stationmoonrest.js:9 lob"},
{(const void*)g1764, "stationmoonrest.js:29 function"}, {(const void*)w1764, "stationmoonrest.js:29 function"},
{(const void*)w2040, "shopwrecks.js:26 function"},
{(const void*)w2081, "roadcut.js:30 function"},
{(const void*)w2082, "roadcut.js:33 function"},
{(const void*)w2168, "roadpaint.js:70 function"},
{(const void*)w2187, "roadpaint.js:79 function"},
{(const void*)f2207, "roadpaint.js:95 on14"}, {(const void*)w2207, "roadpaint.js:95 on14"},
{(const void*)f2234, "light.js:125 mul3"},
{(const void*)f2385, "roadview.js:554 flat12"},
{(const void*)f2595, "roadview.js:218 still_2"}, {(const void*)w2595, "roadview.js:218 still_2"},
{(const void*)f2992, "africalittles.js:105 camping"},
{(const void*)w3026, "africaview.js:133 function"},
{(const void*)f3076, "asiaview.js:99 lo"},
{(const void*)w3206, "asiaplaces.js:137 function"},
{(const void*)f3427, "mooncity.js:42 y"},
{(const void*)f3448, "mooncity.js:70 walkers2"},
{(const void*)w3474, "mooncity.js:108 function"},
{(const void*)f3657, "moonlockview.js:93 strip6"},
{(const void*)f3659, "moonlockview.js:95 G22"},
{(const void*)f3890, "japantokyo.js:206 ok2"},
{(const void*)f4057, "coarse.js:76 e"}, {(const void*)w4057, "coarse.js:76 e"},
{(const void*)f4089, "bridges.js:43 mid6"},
{(const void*)w4117, "earth.js:47 function"},
{(const void*)w4126, "earth.js:65 function"},
{(const void*)w4134, "earth.js:73 function"},
{(const void*)f4261, "sown.js:7 sown"},
{(const void*)w4415, "borewall.js:52 function"},
{(const void*)w4454, "sites.js:315 function"},
{(const void*)f4536, "stakes.js:11 P15"},
{(const void*)w4574, "form3.js:24 function"},
{(const void*)w4612, "form3.js:102 function"},
{(const void*)f4621, "form3.js:114 U2"}, {(const void*)w4621, "form3.js:114 U2"},
{(const void*)f4686, "form3.js:171 hold2"},
{(const void*)w4705, "form3.js:190 function"},
{(const void*)f4842, "meet.js:61 p"},
{(const void*)f4930, "lines.js:23 spot7"},
{(const void*)w5070, "solid.js:21 inside"},
{(const void*)w5172, "solid.js:84 wide"},
{(const void*)w5415, "ground.js:39 longer"},
{(const void*)w5428, "together.js:19 listen"},
{(const void*)w5463, "stage.js:15 function"},
{(const void*)f5473, "board.js:27 gap3"},
{(const void*)w5527, "realnames.js:20 real2"},
{(const void*)w5551, "builder.js:31 function"},
{(const void*)w5576, "builder.js:117 function"},
{(const void*)f5587, "builder.js:14 shelf"},
{(const void*)w5622, "builder.js:45 function"},
{(const void*)w5636, "builder.js:56 dream"},
{(const void*)w5644, "builder.js:69 ok"},
{(const void*)w5666, "story.js:542 function"},
{(const void*)w5747, "careerroad.js:68 function"},
{(const void*)w5754, "career.js:75 function"},
{(const void*)w5794, "career.js:361 function"},
{(const void*)w5795, "career.js:361 function"},
{(const void*)w5881, "career.js:723 function"},
{(const void*)f5890, "career.js:739 othersRun"},
{(const void*)w5980, "career.js:933 function"},
{(const void*)w6159, "shopollie.js:65 function"},
{(const void*)w6164, "shopollie.js:68 function"},
{(const void*)f6179, "shopollie.js:89 dim15"},
{(const void*)w6225, "shopdrive.js:33 function"},
{(const void*)w6250, "shopdrive.js:44 function"},
{(const void*)w6270, "shophome.js:48 function"},
{(const void*)w6437, "shopshed.js:231 view"},
{(const void*)w6474, "shopshed.js:263 function"},
{(const void*)f6521, "shoppaint.js:25 paint3"},
{(const void*)w6527, "shoppaint.js:35 function"},
{(const void*)w6566, "shopacts.js:47 function"},
{(const void*)w6601, "shopacts.js:91 function"},
{(const void*)w6719, "shopbig.js:24 at"},
{(const void*)w6783, "storyart.js:153 function"},
{(const void*)f6825, "main.js:102 tryOut"},
{(const void*)w6920, "game:2 __export"},
{(const void*)w6933, "clocks.js:1 PANELS"},
{(const void*)f6987, "draw.js:99 a2"},
{(const void*)w7115, "draw.js:322 function"},
{(const void*)w7227, "dials2.js:198 back"},
{(const void*)w7278, "dials2.js:332 max"},
{(const void*)f7364, "dials.js:51 Y"},
{(const void*)w7483, "dials.js:278 live"},
{(const void*)w7564, "dials.js:416 function"},
{(const void*)w7607, "dials.js:462 function"},
{(const void*)w7625, "dials.js:528 draw"},
{(const void*)w7635, "dials.js:551 function"},
{(const void*)w7649, "dials.js:593 function"},
{(const void*)w7692, "clocks.js:70 on"},
{(const void*)w7949, "paint.js:75 hills"},
{(const void*)w8021, "threewheel.js:9 unit"},
{(const void*)f8073, "traffic.js:13 c2"},
{(const void*)w8078, "traffic.js:16 function"},
{(const void*)w8080, "traffic.js:17 inside3"},
{(const void*)w8127, "traffic.js:138 over"},
{(const void*)w8298, "traffic.js:465 nose"},
{(const void*)w8315, "traffic.js:483 vanback"},
{(const void*)w8322, "traffic.js:496 back"},
{(const void*)w8335, "traffic.js:511 function"},
{(const void*)w8339, "traffic.js:516 face"},
{(const void*)w8483, "eight.js:325 front"},
{(const void*)w8493, "eight.js:424 bonnet"},
{(const void*)w8581, "dusk.js:17 seatOf"},
{(const void*)w8608, "dusk.js:40 function"},
{(const void*)w8627, "carart.js:1373 make2"},
{(const void*)w8635, "carart.js:1430 arc"},
{(const void*)w8663, "carart.js:1494 function"},
{(const void*)w8670, "carart.js:1497 lowOf"},
{(const void*)w8674, "carart.js:1498 function"},
{(const void*)w8732, "young.js:190 draw"},
{(const void*)w8739, "young.js:262 dash"},
{(const void*)w8786, "young.js:659 dash"},
{(const void*)w8850, "street.js:18 bars3"},
{(const void*)w8905, "street.js:532 dash"},
{(const void*)f8908, "icons.js:3 t"},
{(const void*)w8949, "icons.js:306 draw"},
{(const void*)f8950, "icons.js:308 sp"},
{(const void*)w9233, "room.js:39 function"},
{(const void*)w9401, "built.js:32 function"},
{(const void*)w9657, "germanchurches.js:54 function"},
{(const void*)w9883, "alpsview.js:84 waterfall"},
{(const void*)w9904, "alpsview.js:131 ibex"},
{(const void*)w10011, "germanysights.js:126 tollcastle"},
{(const void*)w10017, "germanysights.js:135 viewtower"},
{(const void*)w10112, "germanyland.js:170 wet2"},
{(const void*)w10117, "germanyland.js:173 function"},
{(const void*)w10133, "germanyregions.js:18 species"},
{(const void*)w10161, "germanylittles.js:24 coaltub"},
{(const void*)w10165, "germanylittles.js:34 amber"},
{(const void*)w10237, "europe.js:97 mast"},
{(const void*)w10294, "roadfine.js:47 function"},
{(const void*)w10317, "roadcars.js:18 function"},
{(const void*)w10374, "roaddrivers.js:70 bell"},
{(const void*)w10387, "roadfast.js:10 fresh"},
{(const void*)w10444, "roadclose.js:34 ahead"},
{(const void*)w10525, "roadroom.js:66 alone"},
{(const void*)w10558, "roadhand.js:68 word"},
{(const void*)w10589, "roadhand.js:152 backs"},
{(const void*)w10622, "roadpast.js:60 lets"},
{(const void*)w10646, "traffic.js:22 usual"},
{(const void*)w10664, "traffic.js:53 fits"},
{(const void*)w10817, "roadage.js:132 h4"},
{(const void*)w10864, "figure.js:15 hips"},
{(const void*)w11101, "roadyard.js:9 choice"},
{(const void*)w11179, "stationkinds.js:21 rows3"},
{(const void*)w11234, "roadstop.js:94 doorOf"},
{(const void*)g11391, "stationplays.js:93 function"}, {(const void*)w11391, "stationplays.js:93 function"},
{(const void*)g11401, "stationplays.js:99 function"}, {(const void*)w11401, "stationplays.js:99 function"},
{(const void*)g11446, "stationplays.js:126 function"}, {(const void*)w11446, "stationplays.js:126 function"},
{(const void*)g11506, "stationlife.js:97 wait"}, {(const void*)w11506, "stationlife.js:97 wait"},
{(const void*)w11605, "stationlife.js:207 way"},
{(const void*)w11631, "stationlife.js:242 function"},
{(const void*)w11641, "stationlife.js:248 oval"},
{(const void*)f11733, "africabeasts.js:121 a2"},
{(const void*)w11747, "roadherd.js:37 herd"},
{(const void*)w11858, "cloudpaint.js:106 med"},
{(const void*)w11865, "cloudpaint.js:139 function"},
{(const void*)w11966, "weather.js:90 begin"},
{(const void*)w12003, "wild.js:11 when"},
{(const void*)w12005, "wild.js:13 when"},
{(const void*)f12127, "weatherview.js:101 all6"},
{(const void*)w12133, "weatherview.js:118 function"},
{(const void*)w12139, "weatherview.js:136 seen"},
{(const void*)w12251, "shopthings.js:135 laptop"},
{(const void*)w12356, "roaddust.js:30 put7"},
{(const void*)w12407, "light.js:32 sunFor"},
{(const void*)w12432, "light.js:196 halfOf2"},
{(const void*)f12449, "roadview.js:55 L5"},
{(const void*)w12549, "alpssights.js:46 cograil"},
{(const void*)w12642, "alpsland.js:5 lago"},
{(const void*)w12749, "alpslittles.js:45 wrestling"},
{(const void*)w12757, "alpslittles.js:56 function"},
{(const void*)w12796, "alps.js:65 larch"},
{(const void*)w12831, "nevadaview.js:28 stick"},
{(const void*)w12871, "nevadaview.js:169 function"},
{(const void*)w13032, "nevadaland.js:124 function"},
{(const void*)w13047, "nevadaland.js:152 kindOf5"},
{(const void*)w13062, "nevadaregions.js:8 function"},
{(const void*)w13263, "nevadalittles.js:14 manAt"},
{(const void*)w13335, "nevadalittles.js:106 boattrailer"},
{(const void*)w13370, "nevadalittles.js:144 minerstatue"},
{(const void*)w13448, "nevadacity.js:82 oldtower"},
{(const void*)w13545, "africaplants.js:35 plantain"},
{(const void*)w13576, "africalittles.js:19 walkOf"},
{(const void*)w13636, "africalittles.js:65 function"},
{(const void*)w13705, "africaview.js:33 function"},
{(const void*)w13724, "africaview.js:54 ferry"},
{(const void*)w13869, "africamarket.js:78 function"},
{(const void*)w13965, "asiaview.js:233 street2"},
{(const void*)w13973, "asiaview.js:253 pagoda"},
{(const void*)w13990, "asiaview.js:300 sampans"},
{(const void*)w14008, "asiaview.js:332 cranes"},
{(const void*)f14122, "asiaplaces.js:179 q2"},
{(const void*)f14176, "asiaplaces.js:241 bunch"},
{(const void*)w14264, "africaplaces.js:174 seaweed"},
{(const void*)w14287, "africaplaces.js:205 grapepickers"},
{(const void*)w14288, "africaplaces.js:205 function"},
{(const void*)w14311, "africaplaces.js:235 bootdancers"},
{(const void*)w14390, "asiabazaar.js:14 function"},
{(const void*)w14482, "asia.js:44 species"},
{(const void*)w14570, "floridaview.js:165 function"},
{(const void*)w14610, "floridaview.js:211 truckstop"},
{(const void*)w14644, "floridaview.js:248 pinkbird"},
{(const void*)w14661, "floridaview.js:267 airboat"},
{(const void*)w14858, "floridaplaces.js:272 castnet"},
{(const void*)w14877, "floridaplaces.js:292 raccoons"},
{(const void*)w14921, "florida.js:7 N33"},
{(const void*)w14940, "florida.js:50 species"},
{(const void*)w15010, "moonplace.js:27 domeAt"},
{(const void*)w15140, "moontown.js:87 catch"},
{(const void*)w15160, "moontown.js:112 angler"},
{(const void*)w15401, "dreamview.js:113 shuttlepad"},
{(const void*)w15413, "dreamview.js:126 rocketgarden"},
{(const void*)w15480, "japankit.js:17 cicada"},
{(const void*)w15532, "japankit.js:105 function"},
{(const void*)w15618, "japansights.js:8 crowd3"},
{(const void*)w15633, "japanplaces.js:17 farmhouse"},
{(const void*)f15660, "japanplaces.js:41 hill2"},
{(const void*)w15683, "japanplaces.js:66 trawlers"},
{(const void*)w15770, "japanlittles.js:71 higanbana"},
{(const void*)w15791, "japanlittles.js:90 function"},
{(const void*)w15804, "japanlittles.js:104 buskers"},
{(const void*)f15816, "japanlittles.js:116 r4"},
{(const void*)w15824, "japanlittles.js:124 tsunamisign"},
{(const void*)w15914, "japan.js:55 species"},
{(const void*)w15928, "japan.js:129 function"},
{(const void*)f15963, "track.js:69 ease_"},
{(const void*)w15985, "stamps.js:24 function"},
{(const void*)w15999, "stamps.js:39 function"},
{(const void*)f16010, "stamps.js:57 plain_"},
{(const void*)w16065, "gorge.js:36 kindAt2"},
{(const void*)f16089, "roofs.js:23 tone3"},
{(const void*)w16177, "rails.js:48 clear"},
{(const void*)w16232, "sites.js:35 man"},
{(const void*)w16248, "sites.js:58 chair"},
{(const void*)w16340, "sites.js:184 build"},
{(const void*)w16379, "sites.js:306 hands"},
{(const void*)w16518, "moon.js:74 function"},
{(const void*)w16581, "moon.js:130 function"},
{(const void*)w16662, "moon.js:162 function"},
{(const void*)f16715, "moon.js:224 quad2"},
{(const void*)w16784, "meet.js:1 BACK"},
{(const void*)w16830, "loose.js:41 clear"},
{(const void*)w16984, "scene.js:185 function"},
{(const void*)w17005, "scene.js:199 function"},
{(const void*)w17171, "scene.js:366 function"},
{(const void*)w17261, "sky.js:44 led"},
{(const void*)w17448, "rules.js:40 changed"},
{(const void*)w17526, "moonview.js:93 glows"},
{(const void*)w17623, "fall.js:33 begin"},
{(const void*)w17645, "hall.js:7 after"},
{(const void*)w17659, "view.js:9 peek"},
{(const void*)f17670, "view.js:20 P15"},
{(const void*)w18279, "garage.js:66 function"},
{(const void*)w18284, "garage.js:72 function"},
{(const void*)w18312, "together.js:6 step4"},
{(const void*)w18409, "rivals.js:124 clear"},
{(const void*)w18517, "crowd.js:140 function"},
{(const void*)w18618, "surroundlife.js:26 function"},
{(const void*)w18714, "surroundlife.js:127 function"},
{(const void*)w18727, "surroundlife.js:141 function"},
{(const void*)w18742, "surroundlife.js:157 function"},
{(const void*)w18797, "surroundlife.js:206 eve5"},
{(const void*)w18846, "surround.js:55 function"},
{(const void*)w18873, "surround.js:83 function"},
{(const void*)w18980, "surround.js:186 near"},
{(const void*)w18990, "surround.js:212 takes"},
{(const void*)w19144, "station.js:207 function"},
{(const void*)w19198, "announcer.js:29 names"},
{(const void*)w19244, "announcer.js:79 function"},
{(const void*)w19338, "stage.js:107 function"},
{(const void*)w19442, "venue.js:120 place"},
{(const void*)w19722, "tour.js:115 reach"},
{(const void*)w19944, "rumble.js:14 test"},
{(const void*)w20008, "heat.js:60 weather"},
{(const void*)w20045, "story.js:40 log"},
{(const void*)w20073, "story.js:96 none"},
{(const void*)w20082, "story.js:115 only"},
{(const void*)w20134, "story.js:216 tease"},
{(const void*)w20152, "story.js:246 then"},
{(const void*)w20193, "story.js:307 log"},
{(const void*)w20199, "story.js:319 then"},
{(const void*)w20226, "story.js:362 log"},
{(const void*)w20269, "story.js:435 only"},
{(const void*)w20297, "story.js:490 function"},
{(const void*)w20315, "story.js:516 function"},
{(const void*)w20331, "career.js:14 r2"},
{(const void*)w20345, "career.js:28 row7"},
{(const void*)w20357, "career.js:83 by2"},
{(const void*)w20489, "career.js:412 sellerOf"},
{(const void*)w20555, "career.js:499 function"},
{(const void*)w20608, "career.js:557 function"},
{(const void*)w20634, "career.js:576 horn"},
{(const void*)w20669, "career.js:620 function"},
{(const void*)w20770, "career.js:962 base9"},
{(const void*)w20866, "career.js:1031 function"},
{(const void*)w20963, "careerrun.js:53 drive"},
{(const void*)w20965, "careerrun.js:62 asks"},
{(const void*)w21069, "shopcar.js:13 function"},
{(const void*)w21100, "shopmarta.js:38 function"},
{(const void*)w21117, "shopway.js:3 S23"},
{(const void*)w21145, "shopollie.js:1 STORIES"},
{(const void*)w21214, "shopollie.js:84 function"},
{(const void*)w21269, "shopollie.js:137 mine4"},
{(const void*)w21352, "shophome.js:1 idle"},
{(const void*)w21359, "shophome.js:1 weeks"},
{(const void*)w21390, "shopdrive.js:60 function"},
{(const void*)w21502, "shophome.js:122 at"},
{(const void*)w21638, "shopshed.js:109 at"},
{(const void*)w21684, "shoppaint.js:5 on8"},
{(const void*)w21751, "shoplife.js:25 at"},
{(const void*)w21757, "shoplife.js:27 at"},
{(const void*)w21840, "shoplife.js:56 function"},
{(const void*)w21884, "shopsound.js:18 takes"},
{(const void*)w21985, "shop.js:72 touch3"},
{(const void*)w22043, "shopview.js:18 hold"},
{(const void*)w22225, "firstplaces.js:55 hens"},
{(const void*)w22226, "firstplaces.js:55 function"},
{(const void*)w22259, "firstplaces.js:117 posts"},
{(const void*)w22262, "firstplaces.js:118 on"},
{(const void*)w22439, "tin.js:55 wall"},
{(const void*)w22481, "tin.js:118 moth"},
{(const void*)w22501, "lastweek.js:55 function"},
{(const void*)w22540, "weekcard.js:37 function"},
{(const void*)w22581, "weekcard.js:95 function"},
{(const void*)w22623, "weekcard.js:123 live"},
{(const void*)w22679, "weekcard.js:157 function"},
{(const void*)w22688, "weekcard.js:169 van"},
{(const void*)w22721, "weekcard.js:186 function"},
{(const void*)w22739, "weekcard.js:200 put"},
{(const void*)w22747, "weekcard.js:209 X"},
{(const void*)w22852, "storyart.js:95 function"},
{(const void*)w22893, "storyart.js:116 function"},
{(const void*)w22988, "storyart.js:167 function"},
{(const void*)w23053, "storyart.js:195 live"},
{(const void*)w23057, "storyart.js:196 function"},
{(const void*)w23090, "storyart.js:208 naninear"},
{(const void*)w23118, "storyart.js:217 tick"},
{(const void*)w23120, "storyart.js:217 function"},
{(const void*)w23170, "storyart.js:247 function"},
{(const void*)w23290, "roadcards.js:48 shownCup"},
{(const void*)w23357, "roadcards.js:99 live"},
{(const void*)w23385, "roadcards.js:119 function"},
{(const void*)w23409, "careerview.js:72 me"},
{(const void*)w23421, "careerview.js:81 save"},
{(const void*)w23541, "careerview.js:216 function"},
{(const void*)w23561, "careerview.js:251 back_"},
{(const void*)w23569, "careerview.js:256 function"},
{(const void*)w23727, "main.js:270 handName"},
{(const void*)w23738, "main.js:279 pull"},
{(const void*)w23817, "main.js:320 function"},
{(const void*)w23854, "main.js:384 infoOf"},
{(const void*)w23871, "main.js:397 function"},
{(const void*)w24116, "main.js:591 function"},
{(const void*)w24188, "main.js:638 function"},
{(const void*)endOf51, nullptr}};
extern const size_t PLACED51 = sizeof PLACES51 / sizeof(Place);
